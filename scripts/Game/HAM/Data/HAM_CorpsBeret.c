//------------------------------------------------------------------------------------------------
// Pose le béret du corps. L'héritage du slot chapeau du parent gardait le marron.
//------------------------------------------------------------------------------------------------

class HAM_CorpsBeretComponentClass : ScriptComponentClass
{
}

class HAM_CorpsBeretComponent : ScriptComponent
{
	[Attribute("", UIWidgets.ResourcePickerThumbnail, params: "et")]
	protected ResourceName m_sBeret;

	protected static IEntity s_Preview;
	protected static ItemPreviewManagerEntity s_PreviewManager;
	protected static ItemPreviewWidget s_PreviewWidget;
	protected static ResourceName s_PreviewBeret;

	static void RememberPreview(IEntity preview, ItemPreviewManagerEntity manager, ItemPreviewWidget widget, ResourceName beret = ResourceName.Empty)
	{
		s_Preview = preview;
		s_PreviewManager = manager;
		s_PreviewWidget = widget;
		if (beret)
			s_PreviewBeret = beret;
	}

	//! Le lobby montre les groupes (Bravo, India…). Le mannequin suit le groupe survolé.
	static void RecolorPreview(string groupName)
	{
		if (!s_Preview)
			return;

		s_PreviewBeret = ForLoadout(groupName, string.Empty);
		ApplyPreview(s_Preview, s_PreviewBeret);
		RefreshPreview();
		GetGame().GetCallqueue().CallLater(RefreshPreview, 120, false);
		GetGame().GetCallqueue().CallLater(RefreshPreview, 400, false);
	}

	static void RefreshPreview()
	{
		if (!s_Preview)
			return;

		if (s_PreviewBeret)
			ApplyPreview(s_Preview, s_PreviewBeret);

		if (s_PreviewManager && s_PreviewWidget)
			s_PreviewManager.SetPreviewItem(s_PreviewWidget, s_Preview, null, true);
	}

	override void OnPostInit(IEntity owner)
	{
		super.OnPostInit(owner);
		if (!owner || !GetGame() || !GetGame().InPlayMode())
			return;

		GetGame().GetCallqueue().CallLater(EquipLater, 400, false);
		GetGame().GetCallqueue().CallLater(EquipLater, 1600, false);
	}

	protected void EquipLater()
	{
		EquipIfBare(GetOwner(), m_sBeret);
	}

	//! Béret selon le groupe lobby, sinon le loadout / prefab.
	static ResourceName ForPlayer(int playerId, IEntity body)
	{
		string loadoutName = string.Empty;
		SCR_PlayerControllerGroupComponent groups = SCR_PlayerControllerGroupComponent.GetPlayerControllerComponent(playerId);
		if (groups && groups.GetPlayersGroup())
		{
			HAM_13RDPALobbyGroupDef def = HAM_GroupAccessHelper.GetLobbyGroupDefForGroup(groups.GetPlayersGroup());
			if (def)
				loadoutName = def.m_sName;
		}

		ResourceName prefabName = ResourceName.Empty;
		if (body && body.GetPrefabData())
			prefabName = body.GetPrefabData().GetPrefabName();

		if (loadoutName.IsEmpty())
		{
			SCR_LoadoutManager loadouts = GetGame().GetLoadoutManager();
			if (loadouts)
			{
				SCR_BasePlayerLoadout selected = loadouts.GetPlayerLoadout(playerId);
				if (selected)
					loadoutName = selected.GetLoadoutName();
			}
		}

		return ForLoadout(loadoutName, prefabName);
	}

	//! Ne pose le béret de groupe que si la tête est nue (ne pas écraser un stuff Bacon).
	static void ScheduleEquipIfBare(int playerId, IEntity body)
	{
		if (!Replication.IsServer() || !body || playerId <= 0)
			return;

		ResourceName beret = ForPlayer(playerId, body);
		ScriptCallQueue queue = GetGame().GetCallqueue();
		if (!queue)
			return;

		queue.CallLater(EquipIfBare, 700, false, body, beret);
		queue.CallLater(EquipIfBare, 1500, false, body, beret);
		queue.CallLater(EquipIfBare, 2800, false, body, beret);
	}

	static ResourceName ForLoadout(string loadoutName, ResourceName prefab)
	{
		string name = loadoutName;
		name.ToLower();

		if (name.Contains("bravo"))
			return "{AC171CFCE1720F9C}Prefabs/Characters/HeadGear/BERET/beret_noir.et";
		if (name.Contains("sierra"))
			return "{BDCDF226FC27CE86}Prefabs/Characters/HeadGear/BERET/beret_Vert.et";
		if (name.Contains("india"))
			return "{77003EA07FD55AB8}Prefabs/Characters/HeadGear/BERET/beret_Bleu_Roi.et";
		if (name == "et" || name.Contains("etat"))
			return "{7CA1DA7716161954}Prefabs/Characters/HeadGear/BERET/beret_Rouge.et";
		if (name == "gm" || name.Contains("game master"))
			return "{9C6F08D4C1D9486A}Prefabs/Characters/HeadGear/BERET/beret_ONU.et";

		string prefabName = prefab;
		if (prefabName.Contains("Character_13RDPA_Bravo"))
			return "{AC171CFCE1720F9C}Prefabs/Characters/HeadGear/BERET/beret_noir.et";
		if (prefabName.Contains("Character_13RDPA_ET"))
			return "{7CA1DA7716161954}Prefabs/Characters/HeadGear/BERET/beret_Rouge.et";
		if (prefabName.Contains("Character_13RDPA_GM"))
			return "{9C6F08D4C1D9486A}Prefabs/Characters/HeadGear/BERET/beret_ONU.et";
		if (prefabName.Contains("Character_13RDPA_India"))
			return "{77003EA07FD55AB8}Prefabs/Characters/HeadGear/BERET/beret_Bleu_Roi.et";
		if (prefabName.Contains("Character_13RDPA_Sierra"))
			return "{BDCDF226FC27CE86}Prefabs/Characters/HeadGear/BERET/beret_Vert.et";

		return "{5D7ED3A5CDA44FDE}Prefabs/Characters/HeadGear/BERET/beret_marron.et";
	}

	//! Aperçu du lobby : le widget réutilise le prefab parent, le béret est posé sur le slot tête.
	static void ApplyPreview(IEntity body, ResourceName beret)
	{
		if (!body || !beret)
			return;

		EquipedLoadoutStorageComponent storage = EquipedLoadoutStorageComponent.Cast(body.FindComponent(EquipedLoadoutStorageComponent));
		if (!storage)
			return;

		LoadoutSlotInfo slot = storage.GetSlotFromArea(LoadoutHeadCoverArea);
		if (!slot)
			return;

		IEntity worn = slot.GetAttachedEntity();
		if (worn && worn.GetPrefabData() && worn.GetPrefabData().GetPrefabName() == beret)
			return;

		if (worn)
			delete worn;

		Resource resource = Resource.Load(beret);
		if (!resource || !resource.IsValid())
			return;

		IEntity hat = GetGame().SpawnEntityPrefabLocal(resource, body.GetWorld());
		if (hat)
			slot.AttachEntity(hat);
	}

	//! Si un casque / béret est déjà posé (stuff Bacon, arsenal…), on ne touche pas.
	static void EquipIfBare(IEntity body, ResourceName beret)
	{
		if (!body || !beret)
			return;

		SCR_CharacterInventoryStorageComponent storage = SCR_CharacterInventoryStorageComponent.Cast(body.FindComponent(SCR_CharacterInventoryStorageComponent));
		if (!storage)
			return;

		if (storage.GetClothFromArea(LoadoutHeadCoverArea))
			return;

		Equip(body, beret);
	}

	static void Equip(IEntity body, ResourceName beret)
	{
		if (!body || !beret)
			return;

		SCR_CharacterInventoryStorageComponent storage = SCR_CharacterInventoryStorageComponent.Cast(body.FindComponent(SCR_CharacterInventoryStorageComponent));
		SCR_InventoryStorageManagerComponent manager = SCR_InventoryStorageManagerComponent.Cast(body.FindComponent(SCR_InventoryStorageManagerComponent));
		if (!storage || !manager)
			return;

		IEntity worn = storage.GetClothFromArea(LoadoutHeadCoverArea);
		if (worn && worn.GetPrefabData() && worn.GetPrefabData().GetPrefabName() == beret)
			return;

		if (worn)
			SCR_EntityHelper.DeleteEntityAndChildren(worn);

		if (manager.TrySpawnPrefabToStorage(beret, storage, -1, EStoragePurpose.PURPOSE_LOADOUT_PROXY))
			return;

		Resource resource = Resource.Load(beret);
		if (!resource || !resource.IsValid())
			return;

		IEntity hat = GetGame().SpawnEntityPrefab(resource, body.GetWorld());
		if (!hat)
			return;

		manager.EquipCloth(hat);

		IEntity wornAfter = storage.GetClothFromArea(LoadoutHeadCoverArea);
		if (wornAfter && wornAfter.GetPrefabData() && wornAfter.GetPrefabData().GetPrefabName() == beret)
			return;

		SCR_EntityHelper.DeleteEntityAndChildren(hat);
	}
}

modded class SCR_LoadoutPreviewComponent
{
	override IEntity SetPreviewedLoadout(notnull SCR_BasePlayerLoadout loadout, PreviewRenderAttributes attributes = null)
	{
		IEntity preview = super.SetPreviewedLoadout(loadout, attributes);
		if (!preview || !loadout)
			return preview;

		ResourceName beret = HAM_CorpsBeretComponent.ForLoadout(loadout.GetLoadoutName(), loadout.GetLoadoutResource());

		// Le joueur choisit surtout un groupe : le béret suit le groupe local s'il existe.
		int localId = SCR_PlayerController.GetLocalPlayerId();
		if (localId > 0)
		{
			SCR_GroupsManagerComponent groups = SCR_GroupsManagerComponent.GetInstance();
			if (groups)
			{
				SCR_AIGroup group = groups.GetPlayerGroup(localId);
				if (group)
				{
					HAM_13RDPALobbyGroupDef def = HAM_GroupAccessHelper.GetLobbyGroupDefForGroup(group);
					if (def)
						beret = HAM_CorpsBeretComponent.ForLoadout(def.m_sName, loadout.GetLoadoutResource());
				}
			}
		}

		HAM_CorpsBeretComponent.ApplyPreview(preview, beret);
		HAM_CorpsBeretComponent.RememberPreview(preview, m_PreviewManager, m_wPreview, beret);

		if (m_PreviewManager && m_wPreview)
			m_PreviewManager.SetPreviewItem(m_wPreview, preview, attributes, true);

		GetGame().GetCallqueue().CallLater(HAM_CorpsBeretComponent.RefreshPreview, 120, false);
		GetGame().GetCallqueue().CallLater(HAM_CorpsBeretComponent.RefreshPreview, 400, false);

		return preview;
	}
}

modded class SCR_LoadoutRequestUIComponent
{
	override protected void SetLoadoutPreview(SCR_BasePlayerLoadout loadout)
	{
		if (m_PreviewComp && loadout)
		{
			if (m_wLoadoutName)
				m_wLoadoutName.SetText(loadout.GetLoadoutName());

			m_PreviewedEntity = m_PreviewComp.SetPreviewedLoadout(loadout);
			m_wLoadoutPreview.SetVisible(true);

			if (m_wSuppliesText)
			{
				int supplyCost = GetLoadoutCost(loadout);
				SCR_ArsenalManagerComponent arsenalManager;
				if (supplyCost < 0 || !SCR_DeployMenuMain.GetDeployMenu() || !SCR_ArsenalManagerComponent.GetArsenalManager(arsenalManager) || arsenalManager.GetLoadoutSpawnSupplyCostMultiplier() == 0 || !SCR_ResourceSystemHelper.IsGlobalResourceTypeEnabled())
				{
					m_wSupplies.SetVisible(false);
				}
				else
				{
					m_wSupplies.SetVisible(true);
					m_wSuppliesText.SetText(SCR_ResourceSystemHelper.SuppliesToString(supplyCost));
				}
			}

			if (m_wMSARSupplies && m_PlayerSupplyAllocationUI && SCR_ArsenalManagerComponent.IsMilitarySupplyAllocationEnabled())
				m_PlayerSupplyAllocationUI.OnLoadoutSelected(loadout);

			if (m_wLoadoutNameText && m_wSupplies.IsVisible())
				m_wLoadoutNameText.SetText(loadout.GetLoadoutName());

			if (m_wExpandButtonName)
				m_wExpandButtonName.SetText(loadout.GetLoadoutName());

			if (m_wExpandButtonIcon && loadout)
			{
				SCR_EditableEntityUIInfo entityUIInfo = GetUIInfo(loadout);
				entityUIInfo.SetIconTo(m_wExpandButtonIcon);
			}
		}
	}
}

modded class SCR_GroupRequestUIComponent
{
	override protected void OnButtonFocused(Widget w)
	{
		super.OnButtonFocused(w);

		SCR_GroupButton btn = SCR_GroupButton.Cast(w.FindHandler(SCR_GroupButton));
		if (!btn || !m_GroupManager)
			return;

		SCR_AIGroup group = m_GroupManager.FindGroup(btn.GetGroupId());
		if (!group)
			return;

		HAM_13RDPALobbyGroupDef def = HAM_GroupAccessHelper.GetLobbyGroupDefForGroup(group);
		if (!def)
			return;

		HAM_CorpsBeretComponent.RecolorPreview(def.m_sName);
	}
}
