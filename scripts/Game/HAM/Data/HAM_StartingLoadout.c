//------------------------------------------------------------------------------------------------
// Tenue de depart du lobby, prise du dump joueur.
//------------------------------------------------------------------------------------------------
modded class SCR_PlayerLoadout
{
	override ResourceName GetLoadoutResource()
	{
		string resource = m_sLoadoutResource;
		if (resource.Contains("Character_13RDPA"))
			return m_sLoadoutResource;

		return super.GetLoadoutResource();
	}
}

class HAM_StartingLoadout
{
	protected static bool s_bApplying;
	protected static ref array<IEntity> s_aForeignBodies;
	protected static ref array<int> s_aDressedPlayers;

		protected static const string LOADOUT = "{\"arsenalLoadout\":{\"prefab\":\"{B7E4C19A2D80F361}Prefabs/Characters/HAM/Character_13RDPA_Rifleman.et\",\"storages\":[{\"id\":\"SCR_CharacterInventoryStorageComponent:520EA1D2DB118DAC\",\"slots\":{\"0\":{\"prefab\":\"{5D7ED3A5CDA44FDE}Prefabs/Characters/HeadGear/BERET/beret_marron.et\",\"storages\":[{\"id\":\"SCR_EquipmentStorageComponent:6A1E9978BFD64FDF\",\"slots\":{}}]},\"1\":{\"prefab\":\"{89CA23B61048FC7B}Prefabs/Characters/Uniforms/F3_Vest/F3_Vest_Rolled_DA.et\",\"storages\":[{\"id\":\"SCR_UniversalInventoryStorageComponent:5222CB01D5B9A306\",\"slots\":{\"0\":{\"prefab\":\"{3A421547BC29F679}Prefabs/Items/Equipment/Flashlights/Flashlight_MX991/Flashlight_MX991.et\"},\"1\":{\"prefab\":\"{61D4F80E49BF9B12}Prefabs/Items/Equipment/Compass/Compass_SY183.et\"},\"2\":{\"prefab\":\"{78ED4FEF62BBA728}Prefabs/Items/Equipment/Watches/Watch_SandY184A.et\"}}},{\"id\":\"SCR_EquipmentStorageComponent:662E7CE3F2501F28\",\"slots\":{}}]},\"3\":{\"prefab\":\"{F277891AB79F482D}Prefabs/Characters/Uniforms/F3_Pantalon/F3_Pantalon_DA.et\",\"storages\":[{\"id\":\"SCR_UniversalInventoryStorageComponent:5222CB01D5B9A306\",\"slots\":{\"0\":{\"prefab\":\"{B9441B4DFD925DAB}Prefabs/Items/Equipment/Radios/Radio_ANPRC68.et\"},\"3\":{\"prefab\":\"{922F95F91943F69A}Prefabs/Items/Equipment/Maps/Map_Paper_01/PaperMap_01_folded_US.et\"},\"5\":{\"prefab\":\"{6E35D94130954509}Prefabs/Items/Equipment/Accessories/ETool_ALICE/ETool_ALICE_FreeRoamBuilding_Gadget.et\"}}}]},\"4\":{\"prefab\":\"{253C75176D3BF9A4}Prefabs/Characters/Footwear/Haix_Sable_Base.et\"}}},{\"id\":\"SCR_EquipmentStorageComponent:56B49DA9722B635D\",\"slots\":{\"1\":{\"prefab\":\"{9C8E52A8BCA628A0}Prefabs/Items/Equipment/Watches/Watch_SandY184A_French.et\"}}},{\"id\":\"EquipedWeaponStorageComponent:520EA1D2DB118C70\",\"slots\":{}}],\"loadoutLabels\":[122,-721016365,70,2,-1573699487,46,-336362915,669158332]}}";

	static void Schedule(int playerId, IEntity body)
	{
		if (!Replication.IsServer() || !body)
			return;

		if (!GetGame() || !GetGame().GetCallqueue())
			return;

		GetGame().GetCallqueue().CallLater(Apply, 600, false, playerId, body);
	}

	protected static void Apply(int playerId, IEntity body)
	{
		if (!Replication.IsServer() || !body)
			return;

		EntityPrefabData prefab = body.GetPrefabData();
		if (!prefab)
			return;

		string prefabName = prefab.GetPrefabName();
		if (!prefabName.Contains("Character_13RDPA"))
		{
			Print("[HAM] Tenue de depart ignoree, prefab " + prefabName, LogLevel.WARNING);
			return;
		}

		if (!HasOwnSave(playerId))
		{
			string loadoutName = string.Empty;
			SCR_PlayerControllerGroupComponent groups = SCR_PlayerControllerGroupComponent.GetPlayerControllerComponent(playerId);
			if (groups && groups.GetPlayersGroup())
			{
				HAM_13RDPALobbyGroupDef def = HAM_GroupAccessHelper.GetLobbyGroupDefForGroup(groups.GetPlayersGroup());
				if (def)
					loadoutName = def.m_sName;
			}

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

			ResourceName beret = HAM_CorpsBeretComponent.ForLoadout(loadoutName, prefabName);
			GetGame().GetCallqueue().CallLater(HAM_CorpsBeretComponent.Equip, 900, false, body, beret);
		}

		if (HasOwnSave(playerId) || IsPlayerDressed(playerId) || HadForeignLoadout(body) || AlreadyDressed(body))
			return;

		GameEntity ent = GameEntity.Cast(body);
		if (!ent)
			return;

		JsonLoadContext ctx = new JsonLoadContext();
		if (!ctx.LoadFromString(LoadoutFor(prefabName)))
		{
			Print("[HAM] Tenue de depart illisible", LogLevel.ERROR);
			return;
		}

		s_bApplying = true;
		bool applied = SCR_PlayerArsenalLoadout.ApplyLoadoutString(ent, ctx);
		s_bApplying = false;
		if (!applied)
		{
			Print("[HAM] Tenue de depart non appliquee", LogLevel.WARNING);
			return;
		}

		StripDocuments(ent);
		NotePlayerDressed(playerId);
		Print("[HAM] Tenue de depart appliquee", LogLevel.NORMAL);
	}

	//! Même tenue pour tous les corps. Seuls le béret et le prefab changent.
	protected static string LoadoutFor(string prefabName)
	{
		string beret = "{5D7ED3A5CDA44FDE}Prefabs/Characters/HeadGear/BERET/beret_marron.et";
		string storage = "6A1E9978BFD64FDF";

		if (prefabName.Contains("Character_13RDPA_Bravo"))
		{
			beret = "{AC171CFCE1720F9C}Prefabs/Characters/HeadGear/BERET/beret_noir.et";
			storage = "6242F82D069D7E6D";
		}
		else if (prefabName.Contains("Character_13RDPA_ET"))
		{
			beret = "{7CA1DA7716161954}Prefabs/Characters/HeadGear/BERET/beret_Rouge.et";
			storage = "623D14098D3D9823";
		}
		else if (prefabName.Contains("Character_13RDPA_GM"))
		{
			beret = "{9C6F08D4C1D9486A}Prefabs/Characters/HeadGear/BERET/beret_ONU.et";
			storage = "623D140941F2B3C9";
		}
		else if (prefabName.Contains("Character_13RDPA_India"))
		{
			beret = "{77003EA07FD55AB8}Prefabs/Characters/HeadGear/BERET/beret_Bleu_Roi.et";
			storage = "623D1409C9FD103B";
		}
		else if (prefabName.Contains("Character_13RDPA_Sierra"))
		{
			beret = "{BDCDF226FC27CE86}Prefabs/Characters/HeadGear/BERET/beret_Vert.et";
			storage = "623D140926C07421";
		}

		string json = LOADOUT;
		json.Replace("{5D7ED3A5CDA44FDE}Prefabs/Characters/HeadGear/BERET/beret_marron.et", beret);
		json.Replace("6A1E9978BFD64FDF", storage);
		json.Replace("{B7E4C19A2D80F361}Prefabs/Characters/HAM/Character_13RDPA_Rifleman.et", prefabName);
		return json;
	}

	protected static bool HasOwnSave(int playerId)
	{
		SCR_ArsenalManagerComponent manager;
		if (!SCR_ArsenalManagerComponent.GetArsenalManager(manager))
			return false;

		UUID uid = SCR_PlayerIdentityUtils.GetPlayerIdentityId(playerId);
		SCR_ArsenalPlayerLoadout saved;
		if (!manager.GetPlayerArsenalLoadout(uid, saved) || !saved)
			return false;

		if (saved.loadout.IsEmpty())
			return false;

		if (saved.loadout.Contains("MSA_F3_base") || saved.loadout.Contains("F3_Ubas") || saved.loadout.Contains("TECPACK45L") || saved.loadout.Contains("Structure_Modulaire_Balistique"))
			return false;

		return true;
	}

	static bool IsApplying()
	{
		return s_bApplying;
	}

	//! Un mannequin ou un slot Bacon vient d'habiller ce corps : la tenue de départ ne doit pas le remplacer.
	static void NoteForeignLoadout(IEntity body)
	{
		if (!body)
			return;

		if (!s_aForeignBodies)
			s_aForeignBodies = {};

		if (s_aForeignBodies.Find(body) < 0)
		{
			s_aForeignBodies.Insert(body);
			if (s_aForeignBodies.Count() > 48)
				s_aForeignBodies.RemoveOrdered(0);
		}

		PlayerManager players = GetGame().GetPlayerManager();
		if (!players)
			return;

		int playerId = players.GetPlayerIdFromControlledEntity(body);
		if (playerId > 0)
			NotePlayerDressed(playerId);
	}

	static bool HadForeignLoadout(IEntity body)
	{
		return body && s_aForeignBodies && s_aForeignBodies.Find(body) >= 0;
	}

	static void NotePlayerDressed(int playerId)
	{
		if (playerId <= 0)
			return;

		if (!s_aDressedPlayers)
			s_aDressedPlayers = {};

		if (s_aDressedPlayers.Find(playerId) >= 0)
			return;

		s_aDressedPlayers.Insert(playerId);
	}

	static bool IsPlayerDressed(int playerId)
	{
		return playerId > 0 && s_aDressedPlayers && s_aDressedPlayers.Find(playerId) >= 0;
	}

	//! Le corps porte déjà autre chose que le t-shirt du lobby, ou une arme.
	protected static bool AlreadyDressed(IEntity body)
	{
		if (!body)
			return false;

		BaseWeaponManagerComponent weapons = BaseWeaponManagerComponent.Cast(body.FindComponent(BaseWeaponManagerComponent));
		if (weapons && weapons.GetCurrentWeapon())
			return true;

		SCR_CharacterInventoryStorageComponent storage = SCR_CharacterInventoryStorageComponent.Cast(body.FindComponent(SCR_CharacterInventoryStorageComponent));
		if (!storage)
			return false;

		IEntity jacket = storage.GetClothFromArea(LoadoutJacketArea);
		if (!jacket || !jacket.GetPrefabData())
			return false;

		string prefab = jacket.GetPrefabData().GetPrefabName();
		return !prefab.Contains("Shirt_ADT");
	}

	//! Vide vêtements et poches avant d'appliquer un loadout (le prefab de départ ne reste pas en dessous).
	static void Strip(IEntity body)
	{
		SCR_InventoryStorageManagerComponent inventory = SCR_InventoryStorageManagerComponent.Cast(body.FindComponent(SCR_InventoryStorageManagerComponent));
		if (!inventory)
			return;

		for (int pass = 0; pass < 6; pass++)
		{
			array<IEntity> items = {};
			inventory.GetItems(items, EStoragePurpose.PURPOSE_ANY);
			if (items.IsEmpty())
				return;

			bool removed = false;
			foreach (IEntity item : items)
			{
				if (item && inventory.TryDeleteItem(item))
					removed = true;
			}

			if (!removed)
				return;
		}
	}

	static void StripDocuments(IEntity body)
	{
		if (!body)
			return;

		SCR_InventoryStorageManagerComponent inventory = SCR_InventoryStorageManagerComponent.Cast(body.FindComponent(SCR_InventoryStorageManagerComponent));
		if (!inventory)
			return;

		array<IEntity> items = {};
		inventory.GetItems(items, EStoragePurpose.PURPOSE_ANY);
		foreach (IEntity item : items)
		{
			if (!item || !item.GetPrefabData())
				continue;

			string prefab = item.GetPrefabData().GetPrefabName();
			if (!HAM_StartingLoadout.IsPersonalDocument(prefab))
				continue;

			inventory.TryDeleteItem(item);
		}
	}

	static bool IsPersonalDocument(string prefab)
	{
		return prefab.Contains("PersonalBelongings")
			|| prefab.Contains("Papers_Personal")
			|| prefab.Contains("Pictures_Personal")
			|| prefab.Contains("Dogtags");
	}
}

//------------------------------------------------------------------------------------------------
//! Après le chargement, retire les objets que le prefab AMF a fait naître tout seul.
class HAM_LoadoutSlotSweep
{
	protected static ref array<ref HAM_LoadoutSlotSweep> s_aPending;

	BaseInventoryStorageComponent m_Storage;
	InventoryStorageManagerComponent m_Manager;
	ref map<int, ResourceName> m_mWanted;
	protected int m_iPasses;

	static void Schedule(BaseInventoryStorageComponent storage, InventoryStorageManagerComponent manager, map<int, ResourceName> wanted)
	{
		if (!storage || !manager || !wanted)
			return;

		if (!s_aPending)
			s_aPending = {};

		HAM_LoadoutSlotSweep sweep = new HAM_LoadoutSlotSweep();
		sweep.m_Storage = storage;
		sweep.m_Manager = manager;
		sweep.m_mWanted = wanted;
		s_aPending.Insert(sweep);
		sweep.Sweep();
		GetGame().GetCallqueue().CallLater(sweep.SweepLater, 300, false);
	}

	void SweepLater()
	{
		Sweep();
		m_iPasses++;
		if (m_iPasses < 2)
			GetGame().GetCallqueue().CallLater(SweepLater, 500, false);
	}

	void Sweep()
	{
		if (!m_Storage || !m_Manager || !m_mWanted)
			return;

		array<InventoryItemComponent> items = {};
		m_Storage.GetOwnedItems(items, false);

		ref set<int> kept = new set<int>();
		foreach (InventoryItemComponent item : items)
		{
			if (!item || !item.GetParentSlot() || !item.GetOwner())
				continue;

			int slotId = item.GetParentSlot().GetID();
			ResourceName want;
			if (!m_mWanted.Find(slotId, want))
			{
				HAM_Remove(item.GetOwner());
				continue;
			}

			ResourceName have = SCR_ResourceNameUtils.GetPrefabName(item.GetOwner());
			if (have == want && kept.Insert(slotId))
				continue;

			HAM_Remove(item.GetOwner());
		}
	}

	protected void HAM_Remove(IEntity item)
	{
		if (!item)
			return;

		if (!m_Manager.TryDeleteItem(item))
			SCR_EntityHelper.DeleteEntityAndChildren(item);
	}
}

modded class SCR_PlayerArsenalLoadout
{
	override static bool ApplyLoadoutString(IEntity owner, LoadContext context)
	{
		// La tenue de lobby ne doit pas recouvrir un stuff déjà posé (Bacon ou mannequin).
		if (HAM_StartingLoadout.IsApplying())
		{
			if (HAM_StartingLoadout.HadForeignLoadout(owner))
				return true;

			return super.ApplyLoadoutString(owner, context);
		}

		// Bacon et le mannequin appellent ça pour de vrai : on applique, sans vider avant.
		// Vider avant faisait réapparaître les poches par défaut du gilet, en plus de celles du stuff.
		HAM_StartingLoadout.NoteForeignLoadout(owner);
		return super.ApplyLoadoutString(owner, context);
	}

	//------------------------------------------------------------------------------------------------
	//! Les holsters AMF dérivent du stockage d'équipement : le test vanilla (type exact) les oublie.
	override protected static bool ShouldSaveStorage(BaseInventoryStorageComponent candidate)
	{
		if (super.ShouldSaveStorage(candidate))
			return true;

		if (!candidate || !ARSENALLOADOUT_COMPONENTS_TO_CHECK)
			return false;

		typename kind = candidate.Type();
		foreach (typename toCheck : ARSENALLOADOUT_COMPONENTS_TO_CHECK)
		{
			if (kind.IsInherited(toCheck))
				return true;
		}

		return false;
	}

	//------------------------------------------------------------------------------------------------
	override protected static bool ApplyEntityLoadoutString(
		IEntity owner,
		LoadContext context,
		InventoryStorageManagerComponent manager,
		BaseInventoryStorageComponent parentStorage = null,
		int slotId = -1)
	{
		if (parentStorage && slotId != -1)
		{
			ResourceName prefab;
			if (!context.Read(prefab))
				return false;

			ResourceName currentPrefab;
			if (owner)
				currentPrefab = SCR_ResourceNameUtils.GetPrefabName(owner);

			if (prefab != currentPrefab)
			{
				if (owner && !manager.TryDeleteItem(owner))
					SCR_EntityHelper.DeleteEntityAndChildren(owner);

				if (!manager.TrySpawnPrefabToStorage(prefab, parentStorage, slotId))
				{
					HAM_DiscardStorages(context);
					return true;
				}

				owner = parentStorage.Get(slotId);
				if (!owner)
				{
					HAM_DiscardStorages(context);
					return true;
				}
			}
		}

		if (!ApplyEntityCustomDataString(owner, context))
			return false;

		return ApplyEntityStorageString(owner, context, manager, parentStorage, slotId);
	}

	//------------------------------------------------------------------------------------------------
	override protected static bool ApplyEntityStorageString(
		IEntity owner,
		LoadContext context,
		InventoryStorageManagerComponent manager,
		BaseInventoryStorageComponent parentStorage = null,
		int slotId = -1)
	{
		int storageCount;
		context.StartArray("storages", storageCount);
		if (storageCount == 0)
			return true;

		set<BaseInventoryStorageComponent> storageCandiates();
		if (owner)
			FindStorageComponents(owner, storageCandiates);

		for (int nStorage = 0; nStorage < storageCount; nStorage++)
		{
			if (!context.StartObject())
				return false;

			string id;
			if (!context.Read(id))
				return false;

			BaseInventoryStorageComponent storage = HAM_FindStorage(owner, storageCandiates, id);
			if (!storage)
			{
				if (!HAM_DiscardSlots(context))
					return false;

				if (!context.EndObject())
					return false;

				continue;
			}

			map<int, IEntity> slottetItems = new map<int, IEntity>();
			array<InventoryItemComponent> outItemsComponents = {};
			storage.GetOwnedItems(outItemsComponents, false);
			foreach (InventoryItemComponent item : outItemsComponents)
			{
				if (!item || !item.GetParentSlot())
					continue;

				slottetItems.Insert(item.GetParentSlot().GetID(), item.GetOwner());
			}

			int slotCount = 0;
			if (!context.StartMap("slots", slotCount))
				return false;

			ref map<int, ResourceName> wanted = new map<int, ResourceName>();
			for (int i = 0; i < slotCount; i++)
			{
				string idxStr;
				if (!context.ReadMapKey(i, idxStr))
					return false;

				const int childSlotId = idxStr.ToInt(-1);
				if (childSlotId == -1)
					return false;

				IEntity existing;
				slottetItems.Take(childSlotId, existing);

				if (!context.StartObject(idxStr))
					return false;

				if (!ApplyEntityLoadoutString(existing, context, manager, storage, childSlotId))
					return false;

				if (!context.EndObject())
					return false;

				IEntity placed = storage.Get(childSlotId);
				ResourceName placedPrefab;
				if (placed)
					placedPrefab = SCR_ResourceNameUtils.GetPrefabName(placed);

				wanted.Set(childSlotId, placedPrefab);
			}

			if (!context.EndMap())
				return false;

			foreach (int idx, IEntity entity : slottetItems)
			{
				if (entity && !manager.TryDeleteItem(entity))
					SCR_EntityHelper.DeleteEntityAndChildren(entity);
			}

			// Les gilets AMF font naître leurs pochettes et chargeurs par défaut après le chargement.
			HAM_LoadoutSlotSweep.Schedule(storage, manager, wanted);

			if (!context.EndObject())
				return false;
		}

		return context.EndArray();
	}

	//------------------------------------------------------------------------------------------------
	//! Le guid du composant change entre le prefab de base et la variante camo. On retombe sur la classe s'il n'y en a qu'une.
	protected static BaseInventoryStorageComponent HAM_FindStorage(IEntity owner, set<BaseInventoryStorageComponent> candidates, string id)
	{
		if (!candidates || id.IsEmpty())
			return null;

		string className = HAM_StorageClass(id);
		BaseInventoryStorageComponent fallback;
		int sameClass = 0;

		foreach (BaseInventoryStorageComponent candidate : candidates)
		{
			if (!candidate)
				continue;

			string componentId = GetComponentIdentifier(owner, candidate);
			if (componentId == id)
				return candidate;

			if (HAM_StorageClass(componentId) != className)
				continue;

			fallback = candidate;
			sameClass++;
		}

		if (sameClass == 1)
			return fallback;

		return null;
	}

	protected static string HAM_StorageClass(string id)
	{
		int colon = id.IndexOf(":");
		if (colon <= 0)
			return id;

		return id.Substring(0, colon);
	}

	//! Le stockage n'existe pas sur cette variante : on saute ses slots pour ne pas décaler le reste du stuff.
	protected static bool HAM_DiscardSlots(LoadContext context)
	{
		int slotCount;
		if (!context.StartMap("slots", slotCount))
			return false;

		for (int i = 0; i < slotCount; i++)
		{
			string idxStr;
			if (!context.ReadMapKey(i, idxStr))
				return false;

			if (!context.StartObject(idxStr))
				return false;

			if (!HAM_DiscardEntity(context))
				return false;

			if (!context.EndObject())
				return false;
		}

		return context.EndMap();
	}

	protected static bool HAM_DiscardEntity(LoadContext context)
	{
		ResourceName prefab;
		if (!context.Read(prefab))
			return false;

		return HAM_DiscardStorages(context);
	}

	protected static bool HAM_DiscardStorages(LoadContext context)
	{
		int storageCount;
		context.StartArray("storages", storageCount);
		if (storageCount == 0)
			return true;

		for (int n = 0; n < storageCount; n++)
		{
			if (!context.StartObject())
				return false;

			string id;
			if (!context.Read(id))
				return false;

			if (!HAM_DiscardSlots(context))
				return false;

			if (!context.EndObject())
				return false;
		}

		return context.EndArray();
	}

	override ResourceName GetDefaultLoadoutResource()
	{
		if (GetFactionKey() == "FR")
			return "{B7E4C19A2D80F361}Prefabs/Characters/HAM/Character_13RDPA_Rifleman.et";

		return super.GetDefaultLoadoutResource();
	}
}

modded class SCR_IdentityManagerComponent
{
	override bool HasIdentityItemGenerationType(SCR_EIdentityItemGenerationType type)
	{
		return false;
	}

	override bool IsIdentityItemSlotEnabled()
	{
		return false;
	}
}
