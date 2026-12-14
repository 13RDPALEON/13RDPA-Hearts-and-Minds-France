// ====================================================================================
// HAM_SCR_CatalogEntitySpawnerComponent.c — 13RDPA
//
// Générateurs du Conflit (petit et grand garage, hélipad) en H&M :
// - toutes les factions et le catalogue sans faction, comme le tableau de tri véhicules,
//   filtrés par les étiquettes du générateur et sans doublon ;
// - casernes FR : AMF n'expose pas de GROUP SpawnerData → on fusionne aussi US / catalogues
//   partagés pour remplir « Demander un groupe » (actions vanilla, une entrée par groupe) ;
// - le prefab garage n'a que quelques actions « Demander » : une seule reste, « Véhicules disponibles »,
//   qui ouvre la liste complète (HAM_VehicleSpawnMenu.c) ; la demande reste celle du Conflit ;
// - un véhicule masqué au tableau disparaît de la liste, donc aussi de la demande côté serveur ;
// - prix et grade du tableau : SCR_EntityCatalogSpawnerData ci-dessous ;
// - « Supprimer le rang minimum » retire le grade vanilla, mais un grade réglé au tableau reste exigé ;
// - aucun délai entre deux demandes ; plafonds d'IA et de recrues : HAM_NoLimits.c.
// ====================================================================================

//! Resource.Load une fois par prefab. Le tri véhicules ne relit plus tout le disque à chaque case.
class HAM_PrefabCache
{
	protected static ref map<string, bool> s_mValid;

	static bool Valid(ResourceName prefab)
	{
		if (!prefab)
			return false;

		if (!s_mValid)
			s_mValid = new map<string, bool>();

		string key = prefab;
		bool known;
		if (s_mValid.Find(key, known))
			return known;

		Resource loaded = Resource.Load(prefab);
		known = loaded && loaded.IsValid();
		s_mValid.Set(key, known);
		return known;
	}
}

modded class SCR_CatalogEntitySpawnerComponent
{
    protected static const ResourceName HAM_GROUPS_CATALOG = "{B7E4C19A2D80F400}Configs/EntityCatalog/HAM/HAM_Groups.conf";
    protected static ref SCR_EntityCatalog s_HAMGroupsCatalog;
    protected static bool s_bHAMGroupsLoadFailed;
    protected static bool s_bHAMQuietCatalog;

    override bool RankCheck(notnull SCR_EntityCatalogEntry entityEntry, notnull IEntity user)
    {
        if (!HAM_MilsimSettingsComponent.HAM_NoMinimumRank())
            return super.RankCheck(entityEntry, user);

        string prefab = entityEntry.GetPrefab();
        if (!HAM_VehicleBoardStore.HasRankOverride(prefab))
            return true;

        SCR_ECharacterRank rank = SCR_CharacterRankComponent.GetCharacterRank(user);
        if (rank == SCR_ECharacterRank.INVALID)
            return false;

        return rank >= HAM_VehicleBoardStore.GetRankOverride(prefab, SCR_ECharacterRank.PRIVATE);
    }

    //------------------------------------------------------------------------------------------------
    //! Pas de délai entre deux demandes : autant de véhicules et d'unités que voulu.
    override protected bool CooldownCheck(notnull IEntity user)
    {
        if (HAM_Mission.IsActive())
            return true;

        return super.CooldownCheck(user);
    }

    //------------------------------------------------------------------------------------------------
    //! Garage ou hélipad en H&M.
    bool HAM_IsVehicleList()
    {
        if (SCR_Global.IsEditMode() || !HAM_Mission.IsActive() || !m_aCatalogTypes)
            return false;

        return m_aCatalogTypes.Contains(EEntityCatalogType.VEHICLE) && !m_aCatalogTypes.Contains(EEntityCatalogType.CHARACTER) && !m_aCatalogTypes.Contains(EEntityCatalogType.GROUP);
    }

    //------------------------------------------------------------------------------------------------
    //! Caserne L/S : le CatalogEntitySpawner est souvent sur un enfant, pas le LivingArea racine.
    bool HAM_IsBarracksList()
    {
        if (SCR_Global.IsEditMode() || !HAM_Mission.IsActive())
            return false;

        if (m_aCatalogTypes && m_aCatalogTypes.Contains(EEntityCatalogType.GROUP))
            return true;

        IEntity ent = GetOwner();
        while (ent)
        {
            if (ent.GetPrefabData())
            {
                string name = ent.GetPrefabData().GetPrefabName();
                if (name.Contains("LivingArea_L_Conflict") || name.Contains("LivingArea_S_Conflict") || name.Contains("LivingArea"))
                    return true;
            }

            SCR_ServicePointComponent service = SCR_ServicePointComponent.Cast(ent.FindComponent(SCR_ServicePointComponent));
            if (service && service.GetType() == SCR_EServicePointType.BARRACKS)
                return true;

            ent = ent.GetParent();
        }

        return false;
    }

    //------------------------------------------------------------------------------------------------
    //! Labels FACTION_FR du LivingArea AMF excluent nos groupes : on les retire pour la caserne.
    protected void HAM_ClearBarracksLabelFilter()
    {
        if (m_aAllowedLabels)
            m_aAllowedLabels.Clear();

        m_bNeedAllLabels = false;
    }

    //------------------------------------------------------------------------------------------------
    int HAM_AssetCount()
    {
        if (!m_aAssetList)
            return 0;

        return m_aAssetList.Count();
    }

    //------------------------------------------------------------------------------------------------
    override void InitiateSpawn(notnull SCR_EntityCatalogEntry entityEntry, int userId, SCR_EntitySpawnerSlotComponent slot)
    {
        SCR_EntityCatalogSpawnerData data = SCR_EntityCatalogSpawnerData.Cast(entityEntry.GetEntityDataOfType(SCR_EntityCatalogSpawnerData));
        if (data && HAM_IsVehicleList())
        {
            string prefab = entityEntry.GetPrefab();
            string source = "vanilla";
            if (HAM_VehicleBoardStore.HasCostOverride(prefab))
                source = "tableau de tri";

            HAM_Util.Info(string.Format("Demande au garage : %1, prix %2 (%3), grade %4, fournitures de la base %5", HAM_Util.PrefabFileName(prefab), data.GetSupplyCost(), source, typename.EnumToString(SCR_ECharacterRank, data.GetMinimumRequiredRank()), GetSpawnerResourceValue()));
        }

        super.InitiateSpawn(entityEntry, userId, slot);
        if (HAM_IsVehicleList() && slot && slot.GetOwner())
            HAM_VehiclePersist.WatchSpawn(entityEntry.GetPrefab(), slot.GetOwner().GetOrigin());
    }

    //------------------------------------------------------------------------------------------------
    //! Garage : une seule action « Véhicules disponibles ».
    //! Caserne : n'indexer que les SCR_CatalogSpawnerUserAction (le LivingArea FR a d'autres
    //! actions avant → l'index vanilla i de toute la liste laisse les 5 slots vides).
    override protected void AssignUserActions()
    {
        if (!HAM_IsVehicleList() && !HAM_IsBarracksList())
        {
            super.AssignUserActions();
            return;
        }

        if (!m_ActionManager)
            return;

        array<BaseUserAction> userActions = {};
        m_ActionManager.GetActionsList(userActions);

        if (HAM_IsVehicleList())
        {
            bool assigned = false;
            foreach (BaseUserAction userAction : userActions)
            {
                SCR_CatalogSpawnerUserAction spawnerAction = SCR_CatalogSpawnerUserAction.Cast(userAction);
                if (!spawnerAction)
                    continue;

                if (!assigned && m_aAssetList && !m_aAssetList.IsEmpty())
                {
                    spawnerAction.SetSpawnerData(m_aAssetList[0]);
                    assigned = true;
                    continue;
                }

                spawnerAction.SetSpawnerData(null);
            }

            return;
        }

        // PersonnelService_FR (table caserne) n'a PAS de SCR_CatalogSpawnerUserAction :
        // « Demander du personnel » = SCR_CampaignBuildingStartUserAction → mode construction
        // (traits corrigés dans HAM_FreeBuilding.GetAvailableTraits). Les slots Catalog
        // n'existent que sur d'anciennes RequestTable.
        array<SCR_CatalogSpawnerUserAction> spawnerActions = {};
        IEntity searchRoot = GetOwner();
        IEntity climb = searchRoot;
        while (climb)
        {
            searchRoot = climb;
            if (climb.GetPrefabData())
            {
                string n = climb.GetPrefabData().GetPrefabName();
                if (n.Contains("LivingArea") || n.Contains("PersonnelService"))
                    break;
            }

            climb = climb.GetParent();
        }

        HAM_CollectCatalogSpawnerActions(searchRoot, spawnerActions);

        int assetIndex = 0;
        foreach (SCR_CatalogSpawnerUserAction spawnerAction : spawnerActions)
        {
            if (!spawnerAction)
                continue;

            spawnerAction.HAM_BindSpawner(this);

            if (m_aAssetList && assetIndex < m_aAssetList.Count())
            {
                spawnerAction.SetSpawnerData(m_aAssetList[assetIndex]);
                assetIndex = assetIndex + 1;
            }
            else
            {
                spawnerAction.SetSpawnerData(null);
            }
        }

        if (spawnerActions.IsEmpty())
            HAM_Util.Info("Caserne : menu via mode construction (PersonnelService), pas de slots Catalog");
        else
            HAM_Util.Info(string.Format("Caserne actions : %1 slots, %2 groupes assignés", spawnerActions.Count(), assetIndex));
    }

    //------------------------------------------------------------------------------------------------
    //! Collecte récursive des actions « Demander un groupe » (entité + enfants).
    protected void HAM_CollectCatalogSpawnerActions(IEntity ent, notnull array<SCR_CatalogSpawnerUserAction> outActions)
    {
        if (!ent)
            return;

        ActionsManagerComponent actionsManager = ActionsManagerComponent.Cast(ent.FindComponent(ActionsManagerComponent));
        if (actionsManager)
        {
            array<BaseUserAction> list = {};
            actionsManager.GetActionsList(list);
            foreach (BaseUserAction userAction : list)
            {
                SCR_CatalogSpawnerUserAction spawnerAction = SCR_CatalogSpawnerUserAction.Cast(userAction);
                if (spawnerAction && outActions.Find(spawnerAction) < 0)
                    outActions.Insert(spawnerAction);
            }
        }

        IEntity child = ent.GetChildren();
        while (child)
        {
            HAM_CollectCatalogSpawnerActions(child, outActions);
            child = child.GetSibling();
        }
    }

    //------------------------------------------------------------------------------------------------
    override protected void SetCurrentFactionCatalog()
    {
        if (!HAM_IsVehicleList() && !HAM_IsBarracksList())
        {
            super.SetCurrentFactionCatalog();
            return;
        }

        m_aAssetList.Clear();
        if (m_aCatalogTypes.IsEmpty())
        {
            AssignUserActions();
            return;
        }

        // Garage : faction obligatoire. Caserne : on remplit même si l'affiliation arrive plus tard.
        if (!GetFaction() && !HAM_IsBarracksList())
        {
            AssignUserActions();
            return;
        }

        if (HAM_IsBarracksList())
            HAM_ClearBarracksLabelFilter();

        HAM_CollectMergedCatalogAssets();
        AssignUserActions();

        string ownerName = "?";
        IEntity root = GetOwner();
        while (root && root.GetParent())
            root = root.GetParent();
        if (root && root.GetPrefabData())
            ownerName = HAM_Util.PrefabFileName(root.GetPrefabData().GetPrefabName());
        else if (GetOwner() && GetOwner().GetPrefabData())
            ownerName = HAM_Util.PrefabFileName(GetOwner().GetPrefabData().GetPrefabName());

        if (!s_bHAMQuietCatalog)
        {
            if (HAM_IsVehicleList())
                HAM_Util.Info(string.Format("Garage %1 : %2 véhicules toutes factions, une action « Véhicules disponibles »", ownerName, m_aAssetList.Count()));
            else
                HAM_Util.Info(string.Format("Caserne %1 : %2 groupes FR, faction=%3", ownerName, m_aAssetList.Count(), GetFaction() != null));
        }
    }

    //------------------------------------------------------------------------------------------------
    //! Remplit m_aAssetList depuis le catalogue sans faction + toutes les factions (SpawnerData + labels).
    protected void HAM_CollectMergedCatalogAssets()
    {
        if (HAM_IsBarracksList())
        {
            HAM_CollectBarracksAssets();
            return;
        }

        SCR_EntityCatalogManagerComponent catalogManager = SCR_EntityCatalogManagerComponent.GetInstance();
        array<Faction> factions = {};
        FactionManager factionManager = GetGame().GetFactionManager();
        if (factionManager)
            factionManager.GetFactionsList(factions);

        SCR_Faction own = SCR_Faction.Cast(GetFaction());
        foreach (EEntityCatalogType catalogType : m_aCatalogTypes)
        {
            if (own)
            {
                SCR_EntityCatalog ownCatalog = own.GetFactionEntityCatalogOfType(catalogType, false);
                if (ownCatalog)
                    AddAssetsFromCatalog(ownCatalog);
            }

            if (catalogManager)
            {
                SCR_EntityCatalog sharedCatalog = catalogManager.GetEntityCatalogOfType(catalogType);
                if (sharedCatalog)
                    AddAssetsFromCatalog(sharedCatalog);
            }

            foreach (Faction faction : factions)
            {
                SCR_Faction scrFaction = SCR_Faction.Cast(faction);
                if (!scrFaction || scrFaction == own)
                    continue;

                SCR_EntityCatalog catalog = scrFaction.GetFactionEntityCatalogOfType(catalogType, false);
                if (catalog)
                    AddAssetsFromCatalog(catalog);
            }
        }
    }

    //------------------------------------------------------------------------------------------------
    //! Groupes FR uniquement : catalogue HAM (SpawnerData) + éventuels GROUP déjà sur la faction FR.
    //! Pas d'USSR / US : les prefabs héritent de Group_FR_DA_300.
    protected void HAM_CollectBarracksAssets()
    {
        if (!m_aAssetList)
            m_aAssetList = {};

        m_aAssetList.Clear();

        SCR_EntityCatalog hamGroups = HAM_LoadGroupsCatalog();
        if (hamGroups)
            HAM_AddSpawnerEntries(hamGroups);

        SCR_Faction own = SCR_Faction.Cast(GetFaction());
        if (own)
        {
            SCR_EntityCatalog ownGroups = own.GetFactionEntityCatalogOfType(EEntityCatalogType.GROUP, false);
            if (ownGroups)
                HAM_AddSpawnerEntries(ownGroups);
        }

        int i;
        for (i = 0; i < m_aAssetList.Count() && i < 8; i++)
        {
            SCR_EntityCatalogEntry entry = m_aAssetList[i];
            if (entry)
                HAM_Util.Info(string.Format("Caserne slot %1 = %2", i, HAM_Util.PrefabFileName(entry.GetPrefab())));
        }

        if (m_aAssetList.IsEmpty())
            HAM_Util.Info("Caserne : aucun groupe FR avec SpawnerData");
    }

    //------------------------------------------------------------------------------------------------
    protected void HAM_AddSpawnerEntries(notnull SCR_EntityCatalog catalog)
    {
        if (!m_aAssetList)
            m_aAssetList = {};

        array<SCR_EntityCatalogEntry> entries = {};
        catalog.GetEntityListWithData(SCR_EntityCatalogSpawnerData, entries);
        if (entries.IsEmpty())
        {
            array<SCR_EntityCatalogEntry> all = {};
            catalog.GetEntityList(all);
            foreach (SCR_EntityCatalogEntry entry : all)
            {
                if (!entry)
                    continue;

                SCR_EntityCatalogSpawnerData data = SCR_EntityCatalogSpawnerData.Cast(entry.GetEntityDataOfType(SCR_EntityCatalogSpawnerData));
                if (!data)
                    continue;

                data.SetEnabled(true);
                entries.Insert(entry);
            }
        }

        set<string> seen = new set<string>();
        foreach (SCR_EntityCatalogEntry existing : m_aAssetList)
        {
            if (!existing)
                continue;

            string key = existing.GetPrefab();
            int brace = key.IndexOf("}");
            if (brace >= 0 && brace + 1 < key.Length())
                key = key.Substring(brace + 1, key.Length() - brace - 1);

            if (!key.IsEmpty())
                seen.Insert(key);
        }

        foreach (SCR_EntityCatalogEntry entry : entries)
        {
            if (!entry)
                continue;

            string prefab = entry.GetPrefab();
            if (prefab.IsEmpty())
                continue;

            Resource loaded = Resource.Load(prefab);
            if (!loaded || !loaded.IsValid())
            {
                HAM_Util.Info("Caserne : prefab groupe invalide " + prefab);
                continue;
            }

            string key = prefab;
            int brace = key.IndexOf("}");
            if (brace >= 0 && brace + 1 < key.Length())
                key = key.Substring(brace + 1, key.Length() - brace - 1);

            if (key.IsEmpty() || seen.Contains(key))
                continue;

            seen.Insert(key);
            m_aAssetList.Insert(entry);
        }
    }

    //------------------------------------------------------------------------------------------------
    //! Construit le catalogue en script (pas de LoadContainer : SCR_EntityCatalog / SpawnerData
    //! moddés → Unknown class dans les .conf). Prefabs = overrides FR (Group_FR_DA_300).
    protected SCR_EntityCatalog HAM_LoadGroupsCatalog()
    {
        if (s_HAMGroupsCatalog)
            return s_HAMGroupsCatalog;

        HAM_BarracksGroupsCatalog catalog = new HAM_BarracksGroupsCatalog();
        catalog.HAM_PrepareGroupCatalog();
        s_HAMGroupsCatalog = catalog;

        HAM_AddRuntimeBarracksGroup(catalog, "{B7E4C19A2D80F410}Prefabs/Groups/HAM/Group_FR_FireTeam.et", 4);
        HAM_AddRuntimeBarracksGroup(catalog, "{B7E4C19A2D80F413}Prefabs/Groups/HAM/Group_FR_LightFireTeam.et", 4);
        HAM_AddRuntimeBarracksGroup(catalog, "{B7E4C19A2D80F416}Prefabs/Groups/HAM/Group_FR_RifleSquad.et", 9);
        HAM_AddRuntimeBarracksGroup(catalog, "{B7E4C19A2D80F419}Prefabs/Groups/HAM/Group_FR_SupportTeam.et", 4);
        HAM_AddRuntimeBarracksGroup(catalog, "{B7E4C19A2D80F41C}Prefabs/Groups/HAM/Group_FR_Patrol.et", 2);
        // Secours si les overrides HAM ne sont pas dans le ResourceDB packed.
        HAM_AddRuntimeBarracksGroup(catalog, "{6A7AC766240F0A82}Prefabs/Groups/BLUFOR/DA/Group_FR_DA_300.et", 6);

        catalog.InitCatalog();

        array<SCR_EntityCatalogEntry> entries = {};
        int count = catalog.GetEntityList(entries);
        HAM_Util.Info(string.Format("Catalogue groupes FR caserne runtime (%1 entrées)", count));
        if (count < 1)
            s_bHAMGroupsLoadFailed = true;

        return s_HAMGroupsCatalog;
    }

    //------------------------------------------------------------------------------------------------
    protected void HAM_AddRuntimeBarracksGroup(notnull HAM_BarracksGroupsCatalog catalog, ResourceName prefab, int entityCount)
    {
        if (prefab.IsEmpty())
            return;

        Resource loaded = Resource.Load(prefab);
        if (!loaded || !loaded.IsValid())
        {
            HAM_Util.Info("Caserne : prefab FR ignoré " + prefab);
            return;
        }

        SCR_EntityCatalogEntry entry = new SCR_EntityCatalogEntry();
        entry.HAM_SetupBarracksGroup(prefab, entityCount);
        catalog.HAM_AddBarracksEntry(entry);
    }

    //------------------------------------------------------------------------------------------------
    override protected void AddAssetsFromCatalog(notnull SCR_EntityCatalog entityCatalog, bool overwriteOld = false)
    {
        super.AddAssetsFromCatalog(entityCatalog, overwriteOld);

        if (SCR_Global.IsEditMode() || !m_aAssetList)
            return;

        // Déduplique toujours. Le masquage « tableau véhicules » ne s'applique qu'aux garages.
        bool hideVehicles = HAM_IsVehicleList();
        set<string> seen = new set<string>();
        int i = 0;
        while (i < m_aAssetList.Count())
        {
            SCR_EntityCatalogEntry entry = m_aAssetList[i];
            string prefab;
            if (entry)
                prefab = entry.GetPrefab();

            bool loaded = false;
            if (!prefab.IsEmpty())
                loaded = HAM_PrefabCache.Valid(prefab);

            if (!prefab.IsEmpty())
            {
                int brace = prefab.IndexOf("}");
                if (brace >= 0 && brace + 1 < prefab.Length())
                    prefab = prefab.Substring(brace + 1, prefab.Length() - brace - 1);
            }

            bool drop = !entry || seen.Contains(prefab) || !loaded;
            if (!drop && hideVehicles && HAM_VehicleBoardStore.IsHidden(prefab))
                drop = true;

            if (drop)
            {
                m_aAssetList.RemoveOrdered(i);
                continue;
            }

            seen.Insert(prefab);
            i++;
        }
    }

    //------------------------------------------------------------------------------------------------
    //! Reconstruit la liste après un changement du tri véhicules.
    void HAM_RefreshCatalog()
    {
        s_bHAMQuietCatalog = true;
        SetCurrentFactionCatalog();
        s_bHAMQuietCatalog = false;
    }

    //------------------------------------------------------------------------------------------------
    override protected void OnPostInit(IEntity owner)
    {
        super.OnPostInit(owner);
        HAM_VehicleBoardStore.RegisterSpawner(this);

        // Mode de jeu / catalogues de factions souvent prêts après le générateur.
        if (GetGame().InPlayMode())
        {
            GetGame().GetCallqueue().CallLater(HAM_RefreshCatalog, 1500, false);
            GetGame().GetCallqueue().CallLater(HAM_RefreshCatalog, 4000, false);
            GetGame().GetCallqueue().CallLater(HAM_RefreshCatalog, 8000, false);
        }
    }

    //------------------------------------------------------------------------------------------------
    override protected void OnDelete(IEntity owner)
    {
        GetGame().GetCallqueue().Remove(HAM_RefreshCatalog);
        HAM_VehicleBoardStore.UnregisterSpawner(this);
        super.OnDelete(owner);
    }
}

//------------------------------------------------------------------------------------------------
//! En H&M, l'action restante d'un garage ou d'un hélipad ouvre la liste complète des véhicules.
modded class SCR_CatalogSpawnerUserAction
{
    //------------------------------------------------------------------------------------------------
    void HAM_BindSpawner(SCR_CatalogEntitySpawnerComponent spawner)
    {
        m_EntitySpawner = spawner;
        if (!spawner)
            return;

        m_ResourceComponent = spawner.GetSpawnerResourceComponent();
        if (!m_ResourceComponent)
            return;

        m_ResourceGenerator = m_ResourceComponent.GetGenerator(EResourceGeneratorID.DEFAULT, m_eResourceType);
        m_ResourceConsumer = m_ResourceComponent.GetConsumer(EResourceGeneratorID.DEFAULT, m_eResourceType);
    }

    //------------------------------------------------------------------------------------------------
    protected bool HAM_IsListAction()
    {
        return m_EntitySpawner && m_EntitySpawner.HAM_IsVehicleList();
    }

    //------------------------------------------------------------------------------------------------
    protected bool HAM_IsBarracksAction()
    {
        return m_EntitySpawner && m_EntitySpawner.HAM_IsBarracksList();
    }

    //------------------------------------------------------------------------------------------------
    override bool GetActionNameScript(out string outName)
    {
        if (!HAM_IsListAction())
            return super.GetActionNameScript(outName);

        outName = string.Format("Véhicules disponibles (%1)", m_EntitySpawner.HAM_AssetCount());
        return true;
    }

    //------------------------------------------------------------------------------------------------
    override bool CanBeShownScript(IEntity user)
    {
        if (HAM_IsListAction())
        {
            if (!m_EntityData)
                return false;

            SCR_ChimeraCharacter vehicleUser = SCR_ChimeraCharacter.Cast(user);
            return vehicleUser && vehicleUser.GetFaction() == m_EntitySpawner.GetFaction();
        }

        if (HAM_IsBarracksAction())
        {
            if (!m_EntityData || !m_EntitySpawnerData)
                return false;

            SCR_ChimeraCharacter character = SCR_ChimeraCharacter.Cast(user);
            if (!character)
                return false;

            Faction spawnerFaction = m_EntitySpawner.GetFaction();
            Faction userFaction = character.GetFaction();
            if (!userFaction)
                return false;

            if (!spawnerFaction)
                return userFaction.GetFactionKey() == HAM_Units.PLAYER_FACTION;

            return userFaction == spawnerFaction;
        }

        return super.CanBeShownScript(user);
    }

    //------------------------------------------------------------------------------------------------
    override bool CanBePerformedScript(IEntity user)
    {
        if (!HAM_IsListAction())
            return super.CanBePerformedScript(user);

        return true;
    }

    //------------------------------------------------------------------------------------------------
    override void OnActionSelected()
    {
        if (!HAM_IsListAction())
        {
            super.OnActionSelected();
            return;
        }

        m_bIsSelected = true;
    }

    //------------------------------------------------------------------------------------------------
    override void PerformAction(IEntity pOwnerEntity, IEntity pUserEntity)
    {
        if (!HAM_IsListAction())
        {
            super.PerformAction(pOwnerEntity, pUserEntity);
            return;
        }

        HAM_VehicleSpawnUI.OpenForSpawner(m_EntitySpawner);
    }
}

//------------------------------------------------------------------------------------------------
// Classe de config chargée depuis les catalogues : l'attribut vanilla doit être répété sur la version moddée.
[BaseContainerProps(configRoot: true), BaseContainerCustomCheckIntTitleField("m_bEnabled", "SpawnerData", "DISABLED - SpawnerData", 1)]
modded class SCR_EntityCatalogSpawnerData
{
    //------------------------------------------------------------------------------------------------
    void HAM_SetupForBarracks(int entityCount)
    {
        m_bEnabled = true;
        m_iEntityCount = entityCount;
        // SMALL | MEDIUM | LARGE (flags Conflict LivingArea).
        m_eSlotTypes = 7;
    }

    //------------------------------------------------------------------------------------------------
    //! Prix du tableau véhicules s'il en a un : affichage, demande et paiement aux générateurs du Conflit.
    override int GetSupplyCost()
    {
        if (HAM_VehicleBoardStore.HasCostOverride(m_sDefaultPrefab))
            return HAM_VehicleBoardStore.BoardPrice(m_sDefaultPrefab);

        return super.GetSupplyCost();
    }

    //------------------------------------------------------------------------------------------------
    override SCR_ECharacterRank GetMinimumRequiredRank()
    {
        if (HAM_VehicleBoardStore.HasRankOverride(m_sDefaultPrefab))
            return HAM_VehicleBoardStore.GetRankOverride(m_sDefaultPrefab, super.GetMinimumRequiredRank());

        return super.GetMinimumRequiredRank();
    }

    //------------------------------------------------------------------------------------------------
    int HAM_VanillaSupplyCost()
    {
        return m_iSupplyCost;
    }

    //------------------------------------------------------------------------------------------------
    SCR_ECharacterRank HAM_VanillaRank()
    {
        return m_eMinimumRequiredRank;
    }
}

//------------------------------------------------------------------------------------------------
// Sans ces attributs BaseContainer, tout chargement de catalogue (armes, véhicules, groupes,
// personnages) échoue → GM / garage vides. Ne jamais modder cette classe sans les recopier.
[BaseContainerProps(), BaseContainerCustomDoubleCheckIntResourceNameTitleField("m_bEnabled", "m_sEntityPrefab", 1, "%1", "DISABLED - %1")]
modded class SCR_EntityCatalogEntry
{
	//------------------------------------------------------------------------------------------------
	//! Entrée caserne construite en runtime (évite LoadContainer sur SpawnerData moddé).
	void HAM_SetupBarracksGroup(ResourceName prefab, int entityCount)
	{
		m_sEntityPrefab = prefab;
		m_bEnabled = true;
		if (!m_aEntityDataList)
			m_aEntityDataList = {};

		SCR_EntityCatalogSpawnerData data = new SCR_EntityCatalogSpawnerData();
		data.HAM_SetupForBarracks(entityCount);
		m_aEntityDataList.Insert(data);
	}

	//------------------------------------------------------------------------------------------------
	//! Loadout joueur (CHARACTER) : sans entrée catalogue, le coût d'apparition reste à 0.
	void HAM_SetupPlayerCharacter(ResourceName prefab, float spawnSupplyCost)
	{
		m_sEntityPrefab = prefab;
		m_bEnabled = true;
		if (!m_aEntityDataList)
			m_aEntityDataList = {};

		SCR_EntityCatalogLoadoutData loadout = new SCR_EntityCatalogLoadoutData();
		loadout.HAM_SetSpawnSupplyCost(spawnSupplyCost);
		m_aEntityDataList.Insert(loadout);
	}
}

//------------------------------------------------------------------------------------------------
// Sans ces attributs BaseContainer, les catalogues CHARACTER avec LoadoutData deviennent illisibles.
[BaseContainerProps(configRoot: true), BaseContainerCustomCheckIntTitleField("m_bEnabled", "LoadoutData", "DISABLED - LoadoutData", 1)]
modded class SCR_EntityCatalogLoadoutData
{
	void HAM_SetSpawnSupplyCost(float cost)
	{
		// new() n'applique pas le défaut Attribute("1") → IsEnabled() restait false.
		m_bEnabled = true;
		m_fSpawnSupplyCost = cost;
	}
}
