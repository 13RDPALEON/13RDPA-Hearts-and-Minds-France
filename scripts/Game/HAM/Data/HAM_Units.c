//------------------------------------------------------------------------------------------------
// Pools d'unités, comme btc_type_units dans Hearts and Minds.
// On écrit ici chaque prefab qui peut apparaître. Rien n'est deviné dans les mods.
// Une liste spéciale vide retombe sur la liste générale du même camp ; si elle est vide aussi, rien ne naît.
//------------------------------------------------------------------------------------------------

class HAM_Units
{
	// Clés de faction : camp Conflit et catalogue d'arsenal.
	static const string PLAYER_FACTION = "FR";
	static const string ENEMY_FACTION = "MEI";
	static const string CIVILIAN_FACTION = "CIV";

	static const ResourceName GROUP_LIGHT = "{DFC9AD6C43E608A7}Prefabs/Groups/MEI/Group_MEI_LightFireTeam.et";
	static const ResourceName GROUP_MEDICAL = "{2419190B7861CBD9}Prefabs/Groups/MEI/Group_MEI_MedicalSection.et";
	static const ResourceName GROUP_GL = "{081D451BF3C817D0}Prefabs/Groups/MEI/Group_MEI_Team_GL.et";
	static const ResourceName GROUP_RIFLE = "{C289D03E4F13A740}Prefabs/Groups/MEI/Group_MEI_RifleSquad.et";
	static const ResourceName GROUP_LAT = "{E4160FF3ED018519}Prefabs/Groups/MEI/Group_MEI_Team_LAT.et";
	static const ResourceName GROUP_FIRE = "{BDBE43FE17B323D7}Prefabs/Groups/MEI/Group_MEI_FireTeam.et";
	static const ResourceName GROUP_SAPPER = "{04ED87FFCC68373D}Prefabs/Groups/MEI/Group_MEI_SapperTeam.et";
	static const ResourceName GROUP_SUPPRESS = "{2F91C1FC6ADAB3D9}Prefabs/Groups/MEI/Group_MEI_Team_Suppress.et";
	static const ResourceName GROUP_AT = "{4AAF649CEA888EC6}Prefabs/Groups/MEI/Group_MEI_Team_AT.et";
	static const ResourceName GROUP_PLATOON = "{E30B7B9AC1E82157}Prefabs/Groups/MEI/Group_MEI_PlatoonHQ.et";
	static const ResourceName GROUP_SENTRY = "{9BB41B28EB97A926}Prefabs/Groups/MEI/Group_MEI_SentryTeam.et";
	static const ResourceName GROUP_TRANSPORT = "{DFC9AD6C43E608A7}Prefabs/Groups/MEI/Group_MEI_LightFireTeam.et";
	static const ResourceName GROUP_PLAYER_CONVOY = "{6A7AC766240F0A82}Prefabs/Groups/BLUFOR/DA/Group_FR_DA_300.et";
	//! REAPER Mi24 : équipage complet (pilotes + mitrailleurs), pas les pilotes seuls.
	static const ResourceName GROUP_HELI_PILOTS = "{B10210712040A7C9}Prefabs/Groups/OPFOR/REAPER_USSR_HelicopterCrew.et";

	static const ResourceName VEHICLE_UAZ = "{0B4DEA8078B78A9B}Prefabs/Vehicles/Wheeled/UAZ469/UAZ469_PKM.et";
	static const ResourceName VEHICLE_BTR = "{C012BB3488BEA0C2}Prefabs/Vehicles/Wheeled/BTR70/BTR70.et";
	static const ResourceName VEHICLE_BMP = "{1BE270891F0F3772}Prefabs/Vehicles/Tracked/BMP3/BMP3_Base.et";
	static const ResourceName VEHICLE_T72 = "{0154275FD6AE2370}Prefabs/Vehicles/Tracked/T72B/T72B_Desert.et";
	static const ResourceName VEHICLE_MI24 = "{CABC7E8496E298F2}Prefabs/Vehicles/Helicopters/Mi24/Mi24V_Armed_R60_X2.et";
	static const ResourceName VEHICLE_MI24P = "{38DE44985B0AD338}Prefabs/Vehicles/Helicopters/Mi24/Mi24P_Base.et";
	static const ResourceName VEHICLE_PLAYER_TRUCK = "{04BDACC0BB83284E}Prefabs/Vehicles/Wheeled/M923A1/M923A1_transport_covered_MERDC.et";

	static const ResourceName CQB_MG = "{8A6672A86B068679}Prefabs/Characters/Factions/IND/MEI/Character_MEI_MG.et";
	static const ResourceName CQB_RIFLEMAN = "{F95AEA26749B12EC}Prefabs/Characters/Factions/IND/MEI/Character_MEI_Rifleman1.et";
	static const ResourceName CQB_SNIPER = "{95F67CCC15CAB4CE}Prefabs/Characters/Factions/IND/MEI/Character_MEI_Sniper.et";

	static ref array<ResourceName> s_aAreaGroups;
	static ref array<ResourceName> s_aSupplyGroups;
	static ref array<ResourceName> s_aCqbMen;

	// Ennemi : listes générales
	static ref array<ResourceName> s_aEnemyInfantry;
	static ref array<ResourceName> s_aEnemyMotorized;
	static ref array<ResourceName> s_aEnemyArmed;
	static ref array<ResourceName> s_aEnemyCrew;

	// Ennemi : listes spéciales
	static ref array<ResourceName> s_aEnemyGarrison;
	static ref array<ResourceName> s_aEnemyPatrol;
	static ref array<ResourceName> s_aEnemyPatrolVehicles;
	static ref array<ResourceName> s_aEnemyCqb;

	// Ennemi : véhicules autour des zones, tirés selon les pourcentages du bloc vehicles du JSON
	static ref array<ResourceName> s_aEnemyZoneArmor;
	static ref array<ResourceName> s_aEnemyZoneTank;
	static ref array<ResourceName> s_aEnemyHelicopters;
	static ref array<ResourceName> s_aEnemyZoneBtr;
	static ref array<ResourceName> s_aEnemyZoneTruck;
	static ref array<ResourceName> s_aEnemyZoneCar;
	static ref array<ResourceName> s_aEnemyCounterInfantry;
	static ref array<ResourceName> s_aEnemyCounterVehicles;
	static ref array<ResourceName> s_aEnemyMission;
	static ref array<ResourceName> s_aEnemyOfficer;

	// Joueur
	static ref array<ResourceName> s_aPlayerInfantry;
	static ref array<ResourceName> s_aPlayerMotorized;
	static ref array<ResourceName> s_aPlayerArmed;
	static ref array<ResourceName> s_aPlayerCrew;
	static ref array<ResourceName> s_aPlayerGarrison;
	static ref array<ResourceName> s_aPlayerConvoyVehicles;
	static ref array<ResourceName> s_aBarracksUnits;

	// Morceaux de chemin des loadouts proposés au déploiement. Vide = tous ceux de la faction.
	static ref array<string> s_aPlayerSpawnSlots;

	// Civils
	static ref array<ResourceName> s_aCivilians;

	// Engins
	static const ResourceName MINE_AT = "{49FFE8F373F55960}Prefabs/Weapons/Explosives/Mine_M15AT/Mine_M15AT.et";
	static const ResourceName IED_ZONE = "{0B342F48EDE81A44}Prefabs/Ied_Zone.et";
	static const ResourceName MINE_AP = "{E4C9F0A4090CFE4D}Prefabs/Weapons/Explosives/Mine_M14/Mine_M14.et";
	static const ResourceName MINE_FLAG = "{EC13D4E934B2ADD8}Prefabs/Items/Demining/MineFlags/MineFlag_US.et";
	static const ResourceName IED_COVER = "{C915675AA727A922}Prefabs/HAM/Props/IED/HAM_IED_TirePile_01_medium.et";
	// Accessoires d'IED du Conflit 13RDPA, posés à tour de rôle ; la mine M15 est à côté.
	static ref array<ResourceName> s_aIedProps;

	// Objets des missions secondaires
	// Tour de mission. Le prefab éditeur vanilla n'a pas de zone de dégâts, et la base
	// de jeu cherche des colliders FireGeo absents du mesh : une charge ne la touche pas.
	static const ResourceName MISSION_TOWER = "{A651D9004CC1D401}Prefabs/HAM/Missions/HAM_MissionTower.et";
	static const ResourceName MISSION_CACHE = "{29F2FAA1F49B7E20}Prefabs/HAM/Missions/HAM_Cache.et";
	static const ResourceName MISSION_CHECKPOINT = "{BCC530FBA5CEAFE4}PrefabsEditable/Auto/Props/Military/Compositions/MEI/E_BuildingService_MEI.et";
	static const ResourceName MISSION_HOSTAGE = "{C1A10001A11C0005}Prefabs/Characters/Factions/CIV/HAM/HAM_CIV_Hostage.et";
	static const ResourceName MISSION_HOSTAGE_ACTION = "{A651D9004CC1D3EB}Prefabs/HAM/Missions/HAM_HostageAction.et";

	// Waypoints
	static const ResourceName WP_DEFEND = "{93291E72AC23930F}Prefabs/AI/Waypoints/AIWaypoint_Defend.et";
	//! Groupe vide du jeu de base : chaque homme de CQB y est mis seul, comme dans le Conflit.
	static const ResourceName CQB_SOLO_GROUP = "{000CD338713F2B5A}Prefabs/AI/Groups/Group_Base.et";
	static const ResourceName WP_DEFEND_SMALL = "{2FCBE5C76E285A7B}Prefabs/AI/Waypoints/AIWaypoint_DefendSmall.et";
	static const ResourceName WP_PATROL = "{22A875E30470BD4F}Prefabs/AI/Waypoints/AIWaypoint_Patrol.et";
	static const ResourceName WP_MOVE = "{750A8D1695BD6998}Prefabs/AI/Waypoints/AIWaypoint_Move.et";
	//! REAPER AI Helicopters ignore un waypoint vanilla. Le move enchaîne le circuit.
	static const ResourceName WP_HELI_MOVE = "{F6FB686B76E77E7D}Prefabs/AI/Waypoints/REAPER_AiHelicopterMoveWaypoint.et";
	static const ResourceName WP_SEARCH_DESTROY = "{B3E7B8DC2BAB8ACC}Prefabs/AI/Waypoints/AIWaypoint_SearchAndDestroy.et";

	// Prefabs de zone H&M
	static const ResourceName ZONE_SLAVE = "{28B8CDE40D97C895}Prefabs/HAM/Zones/HAM_Slave.et";
	static const ResourceName ZONE_DEPOSIT = "{7178DA7410FD44E1}Prefabs/HAM/Zones/HAM_Deposit.et";
	static const ResourceName SUPPLY_CACHE_US = "{253C2F12F79B289D}Prefabs/HAM/Zones/HAM_SupplyCache.et";
	static const ResourceName INTEL_ITEM = "{BF2618D0E196028F}Prefabs/HAM/Items/HAM_Intel.et";
	static const ResourceName BODY_SEARCH_ACTION = "{5A78F81E0773ED93}Prefabs/HAM/Items/HAM_BodySearchAction.et";
	static const ResourceName CIVILIAN_TALK_ACTION = "{69F1B89B0BC59001}Prefabs/HAM/Items/HAM_CivilianTalkAction.et";
	static const ResourceName CIVILIAN_ASK_ACTION = "{69F1B89B0BC59011}Prefabs/HAM/Items/HAM_CivilianAskAction.et";
	static const ResourceName CIVILIAN_REPORT_ACTION = "{69F1B89B0BC59021}Prefabs/HAM/Items/HAM_CivilianReportAction.et";

	// QG déplacé : point d'apparition, construction, stock de fournitures
	static const ResourceName HQ_SPAWNPOINT = "{E7F4D5562F48DDE4}Prefabs/MP/Spawning/SpawnPoint_Base.et";
	static const ResourceName HQ_BUILDING = "{BCC530FBA5CEAFE4}PrefabsEditable/Auto/Props/Military/Compositions/MEI/E_BuildingService_MEI.et";
	static const ResourceName HQ_SUPPLY_STORAGE = "{98A34AE10104A932}Prefabs/Props/Military/SupplyBox/SupplyStack/SupplyStack_01/SupplyStack_01_V1_storage.et";
	static const ResourceName ARSENAL_BOARD = "{635F701501D22321}Prefabs/HAM/Props/HAM_ArsenalBoard.et";

	protected static bool s_bInit;

	//------------------------------------------------------------------------------------------------
	static void Init()
	{
		if (s_bInit)
			return;

		s_bInit = true;

		s_aEnemyInfantry = {};
		s_aEnemyInfantry.Insert(GROUP_FIRE);
		s_aEnemyInfantry.Insert(GROUP_LAT);
		s_aEnemyInfantry.Insert(GROUP_SAPPER);

		s_aEnemyMotorized = {};
		s_aEnemyMotorized.Insert(VEHICLE_UAZ);
		s_aEnemyMotorized.Insert(VEHICLE_BTR);

		s_aEnemyArmed = {};
		s_aEnemyArmed.Insert(VEHICLE_UAZ);
		s_aEnemyArmed.Insert(VEHICLE_BTR);

		s_aEnemyCrew = {};
		s_aEnemyCrew.Insert(GROUP_PLATOON);

		s_aEnemyGarrison = {};
		s_aEnemyPatrol = {};
		s_aEnemyPatrol.Insert(GROUP_RIFLE);
		s_aEnemyPatrolVehicles = {};
		s_aEnemyPatrolVehicles.Insert(VEHICLE_BTR);
		s_aEnemyPatrolVehicles.Insert(VEHICLE_UAZ);
		s_aEnemyCqb = {};

		s_aIedProps = {};
		s_aIedProps.Insert("{C1FC248CC83CAA83}Prefabs/HAM/Props/IED/HAM_IED_BoatTrailer_01.et");
		s_aIedProps.Insert("{7643391820571D16}Prefabs/HAM/Props/IED/HAM_IED_CarrierFood_01.et");
		s_aIedProps.Insert("{2C9A91ACD09ACF81}Prefabs/HAM/Props/IED/HAM_IED_BrickPileOld_01_Medium.et");
		s_aIedProps.Insert("{81B4C9BD3376160A}Prefabs/HAM/Props/IED/HAM_IED_PlankPile_01_Medium.et");
		s_aIedProps.Insert("{9EE1CD5BD497E788}Prefabs/HAM/Props/IED/HAM_IED_BMP1_wreck.et");
		s_aIedProps.Insert("{B508DD6073D1283B}Prefabs/HAM/Props/IED/HAM_IED_BRDM2_wreck.et");

		s_aEnemyZoneArmor = {};
		s_aEnemyZoneArmor.Insert(VEHICLE_BMP);
		s_aEnemyZoneArmor.Insert(VEHICLE_BTR);
		s_aEnemyZoneTank = {};
		s_aEnemyZoneTank.Insert(VEHICLE_T72);
		s_aEnemyHelicopters = {};
		s_aEnemyHelicopters.Insert(VEHICLE_MI24);
		s_aEnemyHelicopters.Insert(VEHICLE_MI24P);
		s_aEnemyZoneBtr = {};
		s_aEnemyZoneTruck = {};
		s_aEnemyZoneCar = {};
		s_aEnemyZoneCar.Insert(VEHICLE_UAZ);
		s_aEnemyCounterInfantry = {};
		s_aEnemyCounterInfantry.Insert(GROUP_RIFLE);
		s_aEnemyCounterVehicles = {};
		s_aEnemyCounterVehicles.Insert(VEHICLE_BTR);

		s_aAreaGroups = {};
		s_aAreaGroups.Insert(GROUP_FIRE);
		s_aAreaGroups.Insert(GROUP_LAT);
		s_aAreaGroups.Insert(GROUP_SAPPER);

		s_aSupplyGroups = {};
		s_aSupplyGroups.Insert(GROUP_SUPPRESS);
		s_aSupplyGroups.Insert(GROUP_AT);
		s_aSupplyGroups.Insert(GROUP_LIGHT);

		s_aCqbMen = {};
		s_aCqbMen.Insert(CQB_MG);
		s_aCqbMen.Insert(CQB_RIFLEMAN);
		s_aEnemyMission = {};
		s_aEnemyMission.Insert(GROUP_SUPPRESS);
		s_aEnemyMission.Insert(GROUP_AT);
		s_aEnemyMission.Insert(GROUP_GL);
		s_aEnemyMission.Insert(GROUP_LIGHT);
		s_aEnemyOfficer = {};
		s_aEnemyOfficer.Insert("{15CD0954AEE19BF2}Prefabs/Characters/Factions/IND/MEI/Character_MEI_Leader.et");

		s_aPlayerInfantry = {};
		s_aPlayerInfantry.Insert(GROUP_PLAYER_CONVOY);

		s_aPlayerMotorized = {};
		s_aPlayerArmed = {};
		s_aPlayerCrew = {};

		s_aPlayerGarrison = {};
		s_aPlayerConvoyVehicles = {};
		s_aPlayerConvoyVehicles.Insert(VEHICLE_PLAYER_TRUCK);

		s_aBarracksUnits = {};

		// Lobby : un soldat par corps, pas les rôles de groupe AMF.
		s_aPlayerSpawnSlots = {};
		s_aPlayerSpawnSlots.Insert("Character_13RDPA");

		// Civils MEC overridés : les actions (nourriture, infos, question) sont sur le personnage.
		s_aCivilians = {};
		s_aCivilians.Insert("{C1A10001A12C0001}Prefabs/Characters/Factions/CIV/HAM/HAM_MEC_Randomized.et");
		s_aCivilians.Insert("{C1A10001A12C0002}Prefabs/Characters/Factions/CIV/HAM/HAM_MEC_Civil01.et");
		s_aCivilians.Insert("{C1A10001A12C0003}Prefabs/Characters/Factions/CIV/HAM/HAM_MEC_Civil02.et");
		s_aCivilians.Insert("{C1A10001A12C0004}Prefabs/Characters/Factions/CIV/HAM/HAM_MEC_Civil03.et");
		s_aCivilians.Insert("{C1A10001A12C0005}Prefabs/Characters/Factions/CIV/HAM/HAM_MEC_Civil04.et");
		s_aCivilians.Insert("{C1A10001A12C0006}Prefabs/Characters/Factions/CIV/HAM/HAM_MEC_Civil05.et");
		s_aCivilians.Insert("{C1A10001A12C0007}Prefabs/Characters/Factions/CIV/HAM/HAM_MEC_Civil06.et");
		s_aCivilians.Insert("{C1A10001A12C0008}Prefabs/Characters/Factions/CIV/HAM/HAM_MEC_Civil07.et");
		s_aCivilians.Insert("{C1A10001A12C0009}Prefabs/Characters/Factions/CIV/HAM/HAM_MEC_Civil08.et");
		s_aCivilians.Insert("{C1A10001A12C000A}Prefabs/Characters/Factions/CIV/HAM/HAM_MEC_Civil09.et");
		s_aCivilians.Insert("{C1A10001A12C000B}Prefabs/Characters/Factions/CIV/HAM/HAM_MEC_Civil10.et");
	}

	//------------------------------------------------------------------------------------------------
	//! Liste spéciale si elle contient quelque chose, sinon liste générale. Chaîne vide si les deux sont vides.
	static ResourceName Pick(array<ResourceName> special, array<ResourceName> general)
	{
		if (special && !special.IsEmpty())
			return special.GetRandomElement();

		if (general && !general.IsEmpty())
			return general.GetRandomElement();

		return ResourceName.Empty;
	}

	//------------------------------------------------------------------------------------------------
	static ResourceName EnemyGarrisonGroup()
	{
		return Pick(s_aEnemyGarrison, s_aEnemyInfantry);
	}

	static ResourceName EnemyPatrolGroup()
	{
		return Pick(s_aEnemyPatrol, s_aEnemyInfantry);
	}

	//! Équipe légère US. Le nombre réel est plafonné au nombre de places, au plus 3.
	static ResourceName EnemyVehicleCrewGroup()
	{
		return GROUP_LIGHT;
	}

	//------------------------------------------------------------------------------------------------
	static bool SupplyMen(HAM_MapPoint def)
	{
		if (!def)
			return false;

		if (def.m_eRole == HAM_ERole.DEPOSIT)
			return true;

		if (def.m_eType == HAM_EMasterType.SUPPLY_VANILLA)
			return true;

		if (def.m_eType == HAM_EMasterType.SUPPLY_PERSONAL)
			return true;

		return false;
	}

	//------------------------------------------------------------------------------------------------
	static ResourceName AreaGroup()
	{
		return Pick(s_aAreaGroups, null);
	}

	//------------------------------------------------------------------------------------------------
	static ResourceName SupplyGroup()
	{
		return Pick(s_aSupplyGroups, null);
	}

	//------------------------------------------------------------------------------------------------
	static ResourceName ZoneFootGroup(HAM_MapPoint def)
	{
		if (SupplyMen(def))
			return SupplyGroup();

		return AreaGroup();
	}

	//------------------------------------------------------------------------------------------------
	static ResourceName CqbMan()
	{
		return Pick(s_aCqbMen, null);
	}

	//------------------------------------------------------------------------------------------------
	//! -1 : ce préfab n'a pas de curseur à écrire.
	static float SkillOf(ResourceName prefab)
	{
		if (prefab == GROUP_LIGHT)
			return 0.85;

		if (prefab == GROUP_GL)
			return 0.65;

		if (prefab == GROUP_LAT)
			return 0.9;

		if (prefab == GROUP_RIFLE)
			return 0.55;

		if (prefab == GROUP_MEDICAL)
			return 0.65;

		if (prefab == GROUP_TRANSPORT)
			return 1;

		return -1;
	}

	static ResourceName EnemyPatrolVehicle()
	{
		return Pick(s_aEnemyPatrolVehicles, s_aEnemyArmed);
	}

	static ResourceName EnemyCqbGroup()
	{
		return Pick(s_aEnemyCqb, s_aEnemyInfantry);
	}

	//! Blindé, char ou voiture, au prorata des trois pourcentages de la zone.
	static ResourceName EnemyZoneVehicle(int armor, int tank, int car)
	{
		if (armor < 0)
			armor = 0;

		if (tank < 0)
			tank = 0;

		if (car < 0)
			car = 0;

		if (!s_aEnemyZoneArmor || s_aEnemyZoneArmor.IsEmpty())
			armor = 0;

		if (!s_aEnemyZoneTank || s_aEnemyZoneTank.IsEmpty())
			tank = 0;

		if (!s_aEnemyZoneCar || s_aEnemyZoneCar.IsEmpty())
			car = 0;

		int total = armor + tank + car;
		if (total < 1)
			return ResourceName.Empty;

		int roll = Math.RandomInt(0, total);
		if (roll < armor)
			return s_aEnemyZoneArmor.GetRandomElement();

		if (roll < armor + tank)
			return s_aEnemyZoneTank.GetRandomElement();

		return s_aEnemyZoneCar.GetRandomElement();
	}

	//------------------------------------------------------------------------------------------------
	//! Équipage selon l'engin. Le Mi-24 est posé à part, avec la sentinelle.
	static ResourceName CrewForVehicle(ResourceName prefab)
	{
		string name = prefab;
		if (name.Contains("T72") || name.Contains("BMP3"))
			return GROUP_PLATOON;

		if (name.Contains("BTR70"))
			return GROUP_SUPPRESS;

		if (name.Contains("UAZ469"))
			return GROUP_PLATOON;

		if (name.Contains("Mi24"))
			return GROUP_SENTRY;

		return GROUP_LIGHT;
	}

	//------------------------------------------------------------------------------------------------
	static ResourceName CheckpointVehicle()
	{
		if (Math.RandomInt(0, 2) == 0)
			return VEHICLE_BTR;

		return VEHICLE_UAZ;
	}

	//------------------------------------------------------------------------------------------------
	static ResourceName EnemyHelicopter()
	{
		if (!s_aEnemyHelicopters || s_aEnemyHelicopters.IsEmpty())
			return ResourceName.Empty;

		return s_aEnemyHelicopters.GetRandomElement();
	}

	static ResourceName EnemyCounterGroup()
	{
		return Pick(s_aEnemyCounterInfantry, s_aEnemyInfantry);
	}

	static ResourceName EnemyCounterVehicle()
	{
		return Pick(s_aEnemyCounterVehicles, s_aEnemyArmed);
	}

	static ResourceName EnemyMissionGroup()
	{
		return Pick(s_aEnemyMission, s_aEnemyInfantry);
	}

	static ResourceName EnemyOfficer()
	{
		return Pick(s_aEnemyOfficer, null);
	}

	static ResourceName PlayerGarrisonGroup()
	{
		return Pick(s_aPlayerGarrison, s_aPlayerInfantry);
	}

	static ResourceName PlayerConvoyVehicle()
	{
		return Pick(s_aPlayerConvoyVehicles, s_aPlayerMotorized);
	}

	static ResourceName Civilian()
	{
		return Pick(s_aCivilians, null);
	}

	//------------------------------------------------------------------------------------------------
	//! CIV, et les civils MEC du mod (ils naissent en faction CIV).
	static bool IsCivilianFaction(string factionKey)
	{
		return factionKey == CIVILIAN_FACTION || factionKey == "MEC";
	}

	static bool IsPlayerFaction(string factionKey)
	{
		return factionKey == PLAYER_FACTION;
	}

	static bool IsEnemyFaction(string factionKey)
	{
		return factionKey == ENEMY_FACTION;
	}

	//------------------------------------------------------------------------------------------------
	//! Le loadout est proposé si la liste est vide ou si son chemin contient un des morceaux.
	static bool IsSpawnSlotAllowed(ResourceName loadoutResource)
	{
		if (!s_aPlayerSpawnSlots || s_aPlayerSpawnSlots.IsEmpty())
			return true;

		foreach (string slot : s_aPlayerSpawnSlots)
		{
			if (!slot.IsEmpty() && loadoutResource.Contains(slot))
				return true;
		}

		return false;
	}
}
