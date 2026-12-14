//------------------------------------------------------------------------------------------------
// Hôpital de campagne déjà présent dans le menu de construction.
// À la pose, une zone de 25 m au sol suit l'origine. Un joueur humain allié
// qui y entre est soigné une fois. Il ressort, le prochain passage le soigne à nouveau.
//------------------------------------------------------------------------------------------------

class HAM_HospitalZone
{
	IEntity m_Entity;
	string m_sFaction;
	bool m_bPlayerSide;
	ref array<int> m_aInside;
}

class HAM_Hospital
{
	// Emprise AMF ~20×20 m, mais l'origine est au centre : 25 m laissait
	// souvent le joueur « dans » l'hôpital hors zone (typiquement 30–45 m du QG).
	protected static const float RADIUS = 45;

	protected static ref array<ref HAM_HospitalZone> s_aZones;

	//------------------------------------------------------------------------------------------------
	static void ResetSession()
	{
		s_aZones = null;
	}

	//------------------------------------------------------------------------------------------------
	static void Note(IEntity ent)
	{
		if (!Replication.IsServer() || !ent)
			return;

		string factionKey;
		bool playerSide;
		if (!IsFieldHospital(ent, factionKey, playerSide))
			return;

		HAM_HospitalZone existing = Find(ent);
		if (existing)
		{
			existing.m_sFaction = factionKey;
			existing.m_bPlayerSide = playerSide;
			return;
		}

		if (!s_aZones)
			s_aZones = {};

		HAM_HospitalZone zone = new HAM_HospitalZone();
		zone.m_Entity = ent;
		zone.m_sFaction = factionKey;
		zone.m_bPlayerSide = playerSide;
		zone.m_aInside = {};
		s_aZones.Insert(zone);
		Print(string.Format("[13RDPA H&M] Hôpital zone +1 (%1, camp %2, playerSide=%3) @ %4", PrefabOf(ent), factionKey, playerSide, ent.GetOrigin()), LogLevel.NORMAL);
	}

	//------------------------------------------------------------------------------------------------
	static void Forget(IEntity ent)
	{
		if (!s_aZones || !ent)
			return;

		for (int i = s_aZones.Count() - 1; i >= 0; i--)
		{
			HAM_HospitalZone zone = s_aZones[i];
			if (!zone || zone.m_Entity == ent)
				s_aZones.Remove(i);
		}
	}

	//------------------------------------------------------------------------------------------------
	static void Tick(array<int> ids, array<IEntity> bodies)
	{
		if (!Replication.IsServer() || !s_aZones)
			return;

		for (int i = s_aZones.Count() - 1; i >= 0; i--)
		{
			HAM_HospitalZone zone = s_aZones[i];
			if (!zone || !zone.m_Entity)
			{
				s_aZones.Remove(i);
				continue;
			}

			TickZone(zone, ids, bodies);
		}
	}

	//------------------------------------------------------------------------------------------------
	protected static void TickZone(HAM_HospitalZone zone, array<int> ids, array<IEntity> bodies)
	{
		array<int> still = {};
		float radiusSq = RADIUS * RADIUS;
		vector origin = zone.m_Entity.GetOrigin();
		int count = 0;
		if (ids && bodies)
		{
			count = ids.Count();
			if (bodies.Count() < count)
				count = bodies.Count();
		}

		for (int i = 0; i < count; i++)
		{
			int playerId = ids[i];
			IEntity body = bodies[i];
			if (!body || !SameSide(playerId, zone))
				continue;

			if (vector.DistanceSqXZ(body.GetOrigin(), origin) > radiusSq)
				continue;

			still.Insert(playerId);
			if (NeedsHeal(body))
				Heal(playerId, body);
		}

		zone.m_aInside = still;
	}

	//------------------------------------------------------------------------------------------------
	protected static ResourceName PrefabOf(IEntity ent)
	{
		if (!ent)
			return ResourceName.Empty;

		SCR_EditableEntityComponent editable = SCR_EditableEntityComponent.Cast(ent.FindComponent(SCR_EditableEntityComponent));
		if (editable)
		{
			ResourceName fromEditable = editable.GetPrefab();
			if (fromEditable)
				return fromEditable;
		}

		if (ent.GetPrefabData())
		{
			ResourceName named = ent.GetPrefabData().GetPrefabName();
			if (named)
				return named;
		}

		return SCR_ResourceNameUtils.GetPrefabName(ent);
	}

	//------------------------------------------------------------------------------------------------
	protected static string AffiliationOf(IEntity ent)
	{
		if (!ent)
			return string.Empty;

		FactionAffiliationComponent affiliation = FactionAffiliationComponent.Cast(ent.FindComponent(FactionAffiliationComponent));
		if (!affiliation)
			return string.Empty;

		FactionKey key = affiliation.GetAffiliatedFactionKey();
		if (key)
			return key;

		Faction faction = affiliation.GetAffiliatedFaction();
		if (faction)
			return faction.GetFactionKey();

		faction = affiliation.GetDefaultAffiliatedFaction();
		if (faction)
			return faction.GetFactionKey();

		return string.Empty;
	}

	//------------------------------------------------------------------------------------------------
	protected static bool IsFieldHospital(IEntity ent, out string factionKey, out bool playerSide)
	{
		factionKey = string.Empty;
		playerSide = true;
		if (!ent)
			return false;

		ResourceName prefab = PrefabOf(ent);
		string affiliation = AffiliationOf(ent);
		bool hasLink = HAM_HospitalLinkComponent.Cast(ent.FindComponent(HAM_HospitalLinkComponent)) != null;

		bool hamHospital = hasLink
			|| (prefab && (prefab.Contains("HAM_FieldHospital") || prefab.Contains("A13D4A0200040001")));
		bool enemyHospital = prefab && prefab.Contains("FieldHospital") && prefab.Contains("_MEI");
		bool playerHospital = hamHospital
			|| (prefab && prefab.Contains("FieldHospital") && prefab.Contains("_FR"))
			|| (prefab && prefab.Contains("FieldHospital") && affiliation == HAM_Units.PLAYER_FACTION);

		if (!enemyHospital && !playerHospital)
			return false;

		playerSide = !enemyHospital;
		if (!affiliation.IsEmpty())
			factionKey = affiliation;
		else if (playerSide)
			factionKey = HAM_Units.PLAYER_FACTION;
		else
			factionKey = HAM_Units.ENEMY_FACTION;

		return true;
	}

	//------------------------------------------------------------------------------------------------
	//! Pose en construction : n'attend pas RegisterComposition (parfois absent sans EditorLink).
	static void NoteLater(IEntity ent)
	{
		if (!ent || !Replication.IsServer())
			return;

		Note(ent);
		GetGame().GetCallqueue().CallLater(Note, 500, false, ent);
		GetGame().GetCallqueue().CallLater(Note, 2000, false, ent);
	}

	//------------------------------------------------------------------------------------------------
	protected static HAM_HospitalZone Find(IEntity ent)
	{
		if (!s_aZones || !ent)
			return null;

		foreach (HAM_HospitalZone zone : s_aZones)
		{
			if (zone && zone.m_Entity == ent)
				return zone;
		}

		return null;
	}

	//------------------------------------------------------------------------------------------------
	//! Hôpital joueur : tout joueur du camp joueur. Hôpital MEI : camp ennemi.
	protected static bool SameSide(int playerId, HAM_HospitalZone zone)
	{
		if (!zone)
			return false;

		Faction faction = SCR_FactionManager.SGetPlayerFaction(playerId);
		if (!faction)
			return false;

		string key = faction.GetFactionKey();
		if (zone.m_bPlayerSide)
			return HAM_Units.IsPlayerFaction(key) || key == zone.m_sFaction;

		return HAM_Units.IsEnemyFaction(key) || key == zone.m_sFaction;
	}

	//------------------------------------------------------------------------------------------------
	protected static bool NeedsHeal(IEntity body)
	{
		if (!body || HAM_Util.IsDead(body))
			return false;

		CharacterControllerComponent controller = CharacterControllerComponent.Cast(body.FindComponent(CharacterControllerComponent));
		if (!controller || controller.GetLifeState() == ECharacterLifeState.DEAD)
			return false;

		if (controller.IsUnconscious() || controller.GetLifeState() == ECharacterLifeState.INCAPACITATED)
			return true;

		SCR_CharacterDamageManagerComponent damage = SCR_CharacterDamageManagerComponent.Cast(body.FindComponent(SCR_CharacterDamageManagerComponent));
		if (!damage || damage.GetState() == EDamageState.DESTROYED)
			return false;

		if (damage.IsBleeding() || damage.GetState() != EDamageState.UNDAMAGED || damage.GetHealthScaled() < 0.99)
			return true;

		SCR_CharacterBloodHitZone blood = damage.GetBloodHitZone();
		if (blood && blood.GetHealthScaled() < 0.99)
			return true;

		// ACE : vitaux instables sans dégât vanilla visible.
		ACE_Medical_VitalsComponent vitals = ACE_Medical_VitalsComponent.Cast(body.FindComponent(ACE_Medical_VitalsComponent));
		if (vitals && vitals.GetVitalStateID() != ACE_Medical_EVitalStateID.STABLE)
			return true;

		return false;
	}

	protected static void Heal(int playerId, IEntity body)
	{
		if (!NeedsHeal(body))
			return;

		CharacterControllerComponent controller = CharacterControllerComponent.Cast(body.FindComponent(CharacterControllerComponent));
		SCR_CharacterDamageManagerComponent damage = SCR_CharacterDamageManagerComponent.Cast(body.FindComponent(SCR_CharacterDamageManagerComponent));
		if (!damage)
			return;

		// false : termine aussi les effets persistants (ACE), pas seulement les saignements.
		damage.FullHeal(false);
		SCR_CharacterBloodHitZone blood = damage.GetBloodHitZone();
		if (blood)
			blood.SetHealthScaled(1);

		ClearTourniquets(damage);
		damage.UpdateConsciousness();

		ACE_Medical_VitalsComponent vitals = ACE_Medical_VitalsComponent.Cast(body.FindComponent(ACE_Medical_VitalsComponent));
		if (vitals)
			vitals.Reset();

		if (controller)
			controller.SetUnconscious(false);

		Print(string.Format("[13RDPA H&M] Hôpital soigne joueur %1", playerId), LogLevel.NORMAL);
		HAM_Net.NotifyPlayer(playerId, "Hôpital", "Vous êtes soigné.", 6);
	}

	//------------------------------------------------------------------------------------------------
	protected static void ClearTourniquets(SCR_CharacterDamageManagerComponent damage)
	{
		damage.SetTourniquettedGroup(ECharacterHitZoneGroup.HEAD, false);
		damage.SetTourniquettedGroup(ECharacterHitZoneGroup.UPPERTORSO, false);
		damage.SetTourniquettedGroup(ECharacterHitZoneGroup.LOWERTORSO, false);
		damage.SetTourniquettedGroup(ECharacterHitZoneGroup.LEFTARM, false);
		damage.SetTourniquettedGroup(ECharacterHitZoneGroup.RIGHTARM, false);
		damage.SetTourniquettedGroup(ECharacterHitZoneGroup.LEFTLEG, false);
		damage.SetTourniquettedGroup(ECharacterHitZoneGroup.RIGHTLEG, false);
	}
}
