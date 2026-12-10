//------------------------------------------------------------------------------------------------
// Tenue de depart du lobby, prise du dump joueur.
//------------------------------------------------------------------------------------------------
modded class SCR_PlayerLoadout
{
	override ResourceName GetLoadoutResource()
	{
		string resource = m_sLoadoutResource;
		if (resource.Contains("Character_13RDPA_Rifleman"))
			return m_sLoadoutResource;

		return super.GetLoadoutResource();
	}
}

class HAM_StartingLoadout
{
	protected static const string LOADOUT = "{\"arsenalLoadout\":{\"prefab\":\"{B7E4C19A2D80F361}Prefabs/Characters/HAM/Character_13RDPA_Rifleman.et\",\"storages\":[{\"id\":\"EquipedWeaponStorageComponent:520EA1D2DB118C70\",\"slots\":{}},{\"id\":\"SCR_CharacterInventoryStorageComponent:520EA1D2DB118DAC\",\"slots\":{\"0\":{\"prefab\":\"{5D7ED3A5CDA44FDE}Prefabs/Characters/HeadGear/BERET/beret_marron.et\",\"storages\":[{\"id\":\"SCR_EquipmentStorageComponent:6A1E9978BFD64FDF\",\"slots\":{}}]},\"1\":{\"prefab\":\"{CC317B6A2DA32016}Prefabs/Characters/Uniforms/T-Shirt/Shirt_ADT_tan_logo.et\",\"storages\":[{\"id\":\"SCR_EquipmentStorageComponent:65A318D331DF8405\",\"slots\":{}},{\"id\":\"SCR_UniversalInventoryStorageComponent:5222CB01D5B9A306\",\"slots\":{\"0\":{\"prefab\":\"{973618F440464008}Prefabs/Items/Equipment/Maps/Map_Paper_01/PaperMap_01_folded_FR.et\"}}}]},\"3\":{\"prefab\":\"{B68982BCEE2AEAE6}Prefabs/Characters/Uniforms/F3_Pantalon/F3_Pantalon_BME.et\",\"storages\":[{\"id\":\"SCR_UniversalInventoryStorageComponent:5222CB01D5B9A306\",\"slots\":{\"2\":{\"prefab\":\"{B7E4C19A2D80F360}Prefabs/Items/Equipment/Radios/HAM_Radio_FR.et\"}}}]},\"4\":{\"prefab\":\"{253C75176D3BF9A4}Prefabs/Characters/Footwear/Haix_Sable_Base.et\"},\"6\":{\"prefab\":\"{ABAC4A7351DCC4FA}Prefabs/Characters/Vests/Ceinture_De_Combat/Ceinture_SMB.et\",\"storages\":[{\"id\":\"ClothNodeStorageComponent:B37DF7141AFBC9C5\",\"slots\":{\"1\":{\"prefab\":\"{9E1528087D5C3435}Prefabs/Items/Equipment/Accessories/PouchSystem/Grenade/Pouch_Grenade_Base.et\",\"storages\":[{\"id\":\"SCR_UniversalInventoryStorageComponent:621F0C541C891205\",\"slots\":{\"0\":{\"prefab\":\"{61D4F80E49BF9B12}Prefabs/Items/Equipment/Compass/Compass_SY183.et\"}}}]},\"2\":{\"prefab\":\"{9E1528087D5C3435}Prefabs/Items/Equipment/Accessories/PouchSystem/Grenade/Pouch_Grenade_Base.et\",\"storages\":[{\"id\":\"SCR_UniversalInventoryStorageComponent:621F0C541C891205\",\"slots\":{}}]},\"3\":{\"prefab\":\"{9E1528087D5C3432}Prefabs/Items/Equipment/Accessories/PouchSystem/Utility/Pouch_admin.et\",\"storages\":[{\"id\":\"SCR_UniversalInventoryStorageComponent:62113D97B6A4CB76\",\"slots\":{}}]},\"4\":{\"prefab\":\"{9E1528087D5C3434}Prefabs/Items/Equipment/Accessories/PouchSystem/Utility/Pouch_Field.et\",\"storages\":[{\"id\":\"SCR_UniversalInventoryStorageComponent:621F0C5580A384A0\",\"slots\":{}}]},\"5\":{\"prefab\":\"{13F073B7C57290C7}Prefabs/Items/Equipment/Accessories/PouchSystem/Ammo_9mm/Pouch_9mm_SMB.et\",\"storages\":[{\"id\":\"SCR_EquipmentStorageComponent:69DAB931479AD2A8\",\"slots\":{}},{\"id\":\"SCR_UniversalInventoryStorageComponent:69DAB931479AD2BC\",\"slots\":{}}]},\"6\":{\"prefab\":\"{9E1528087D5C3435}Prefabs/Items/Equipment/Accessories/PouchSystem/Grenade/Pouch_Grenade_Base.et\",\"storages\":[{\"id\":\"SCR_UniversalInventoryStorageComponent:621F0C541C891205\",\"slots\":{}}]},\"7\":{\"prefab\":\"{9E1528087D5C3435}Prefabs/Items/Equipment/Accessories/PouchSystem/Grenade/Pouch_Grenade_Base.et\",\"storages\":[{\"id\":\"SCR_UniversalInventoryStorageComponent:621F0C541C891205\",\"slots\":{}}]},\"8\":{\"prefab\":\"{9E1528087D5C3439}Prefabs/Items/Equipment/Accessories/PouchSystem/Ammo_556/Pouch_Chargeur_STANAG.et\",\"storages\":[{\"id\":\"SCR_EquipmentStorageComponent:621F0C6AD4EBE794\",\"slots\":{}},{\"id\":\"SCR_UniversalInventoryStorageComponent:621F0C6A732B8369\",\"slots\":{}}]}}}]},\"7\":{\"prefab\":\"{10F3F4B0F182F139}Prefabs/Characters/Handwear/gants_coyote_v2/gloves_coyote_v2_base.et\"}}},{\"id\":\"SCR_EquipmentStorageComponent:56B49DA9722B635D\",\"slots\":{\"1\":{\"prefab\":\"{9C8E52A8BCA628A0}Prefabs/Items/Equipment/Watches/Watch_SandY184A_French.et\"}}}],\"loadoutLabels\":[122,-721016365,70,2,-1573699487,46,-336362915,669158332]}}";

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
		if (!prefabName.Contains("Character_13RDPA_Rifleman") && !prefabName.Contains("Character_FR_BME_GV"))
		{
			Print("[HAM] Tenue de depart ignoree, prefab " + prefabName, LogLevel.WARNING);
			return;
		}

		if (HasOwnSave(playerId))
			return;

		GameEntity ent = GameEntity.Cast(body);
		if (!ent)
			return;

		JsonLoadContext ctx = new JsonLoadContext();
		if (!ctx.LoadFromString(LOADOUT))
		{
			Print("[HAM] Tenue de depart illisible", LogLevel.ERROR);
			return;
		}

		if (!SCR_PlayerArsenalLoadout.ApplyLoadoutString(ent, ctx))
		{
			Print("[HAM] Tenue de depart non appliquee", LogLevel.WARNING);
			return;
		}

		Print("[HAM] Tenue de depart appliquee", LogLevel.NORMAL);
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
}
