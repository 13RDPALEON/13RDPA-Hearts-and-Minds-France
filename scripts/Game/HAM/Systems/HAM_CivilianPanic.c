//------------------------------------------------------------------------------------------------
//! Réaction des civils au combat : une partie fuit en courant, une autre se fige avec une
//! animation Bon (prière, accroupi, allongé, blessé). PerceptionFactor reste à 0 : c'est ce
//! système qui décide, pas l'IA combat vanilla.
//------------------------------------------------------------------------------------------------

enum HAM_ECivilianPanic
{
	NONE,
	FLEE,
	FREEZE
}

class HAM_CivilianPanicRow
{
	IEntity m_Body;
	SCR_AIGroup m_Group;
	HAM_ECivilianPanic m_eMode;
	float m_fUntil;
	float m_fCooldownUntil;
	IEntity m_AnimItem;
	vector m_vThreat;
}

class HAM_CivilianPanic
{
	protected static const float HEAR_RADIUS = 85;
	protected static const float THREAT_SCAN = 110;
	protected static const float FLEE_DISTANCE = 90;
	protected static const float PULSE_SEC = 1.2;
	protected static const float REACT_CHANCE = 0.72;
	protected static const float FLEE_CHANCE = 0.55;
	protected static const float FLEE_MIN = 12;
	protected static const float FLEE_MAX = 22;
	protected static const float FREEZE_MIN = 8;
	protected static const float FREEZE_MAX = 16;
	protected static const float COOLDOWN_MIN = 25;
	protected static const float COOLDOWN_MAX = 55;

	protected static const ResourceName ANIM_PRAY = "{999D7D282D9A2796}Prefabs/AnimatorItems/Misc/AnimationPlayerItem_Pray.et";
	protected static const ResourceName ANIM_SQUAT = "{821ED5B8F38251B2}Prefabs/AnimatorItems/Idle/AnimationPlayerItem_Squatting.et";
	protected static const ResourceName ANIM_LAY = "{C903811772002C56}Prefabs/AnimatorItems/Idle/AnimationPlayerItem_LayIdle1.et";
	protected static const ResourceName ANIM_INJURE = "{96664606A18708B0}Prefabs/AnimatorItems/Idle/AnimationPlayerItem_Injure.et";
	protected static const ResourceName ANIM_HANDSUP = "{0A2585493FEF007D}Prefabs/AnimatorItems/Military/AnimationPlayerItem_Handsup.et";

	protected static ref array<ref HAM_CivilianPanicRow> s_aRows;
	protected static ref array<vector> s_aThreats;
	protected static ref array<IEntity> s_aThreatHits;
	protected static float s_fNextPulse;

	//------------------------------------------------------------------------------------------------
	static void ResetSession()
	{
		if (s_aRows)
		{
			foreach (HAM_CivilianPanicRow row : s_aRows)
				StopRow(row, false);

			s_aRows.Clear();
		}

		s_aThreats = null;
		s_aThreatHits = null;
		s_fNextPulse = 0;
	}

	//------------------------------------------------------------------------------------------------
	static bool IsBusy(IEntity body)
	{
		HAM_CivilianPanicRow row = RowOf(body);
		return row && row.m_eMode != HAM_ECivilianPanic.NONE;
	}

	//------------------------------------------------------------------------------------------------
	//! Dialogue joueur : on coupe fuite / anim pour laisser parler.
	static void ReleaseForTalk(IEntity body)
	{
		HAM_CivilianPanicRow row = RowOf(body);
		if (!row || row.m_eMode == HAM_ECivilianPanic.NONE)
			return;

		StopRow(row, false);
		row.m_fCooldownUntil = HAM_Util.Now() + 8;
	}

	//------------------------------------------------------------------------------------------------
	static bool IsBusyGroup(SCR_AIGroup group)
	{
		if (!group || !s_aRows)
			return false;

		array<AIAgent> agents = {};
		group.GetAgents(agents);
		foreach (AIAgent agent : agents)
		{
			if (!agent)
				continue;

			if (IsBusy(agent.GetControlledEntity()))
				return true;
		}

		return false;
	}

	//------------------------------------------------------------------------------------------------
	static void Tick()
	{
		if (!Replication.IsServer())
			return;

		float now = HAM_Util.Now();
		UpdateRows(now);
		if (now < s_fNextPulse)
			return;

		s_fNextPulse = now + PULSE_SEC;
		ScanThreats();
		if (!s_aThreats || s_aThreats.IsEmpty())
			return;

		array<IEntity> civilians = {};
		HAM_Intel.GatherCivilians(civilians);
		foreach (IEntity body : civilians)
			TryReact(body, now);
	}

	//------------------------------------------------------------------------------------------------
	protected static void UpdateRows(float now)
	{
		if (!s_aRows)
			return;

		for (int i = s_aRows.Count() - 1; i >= 0; i--)
		{
			HAM_CivilianPanicRow row = s_aRows[i];
			if (!row || !row.m_Body || HAM_Util.IsDead(row.m_Body))
			{
				StopRow(row, false);
				s_aRows.Remove(i);
				continue;
			}

			if (row.m_eMode == HAM_ECivilianPanic.NONE)
				continue;

			if (now < row.m_fUntil)
				continue;

			StopRow(row, true);
		}
	}

	//------------------------------------------------------------------------------------------------
	protected static void TryReact(IEntity body, float now)
	{
		if (!body || HAM_Util.IsDead(body))
			return;

		if (HAM_Intel.IsCivilianHeld(body))
			return;

		HAM_CivilianPanicRow row = RowOf(body);
		if (row)
		{
			if (row.m_eMode != HAM_ECivilianPanic.NONE)
				return;

			if (now < row.m_fCooldownUntil)
				return;
		}

		vector threat;
		if (!NearestThreat(body.GetOrigin(), threat))
			return;

		if (Math.RandomFloat01() > REACT_CHANCE)
		{
			EnsureRow(body).m_fCooldownUntil = now + Math.RandomFloat(8, 16);
			return;
		}

		if (!row)
			row = EnsureRow(body);

		row.m_vThreat = threat;
		row.m_Group = GroupOf(body);
		if (Math.RandomFloat01() < FLEE_CHANCE)
			StartFlee(row, now);
		else
			StartFreeze(row, now);
	}

	//------------------------------------------------------------------------------------------------
	protected static void StartFlee(HAM_CivilianPanicRow row, float now)
	{
		if (!row || !row.m_Body)
			return;

		ClearAnim(row);
		CharacterControllerComponent controller = CharacterControllerComponent.Cast(row.m_Body.FindComponent(CharacterControllerComponent));
		if (controller)
		{
			controller.SetCanMove(true);
			controller.SetDisableMovementControls(false);
			controller.RemoveGadgetFromHand(true);
		}

		vector here = row.m_Body.GetOrigin();
		vector away = here - row.m_vThreat;
		away[1] = 0;
		if (away.LengthSq() < 1)
			away = Vector(Math.RandomFloat(-1, 1), 0, Math.RandomFloat(-1, 1));

		away.Normalize();
		vector dest = HAM_Util.DryAround(here + away * FLEE_DISTANCE, 8, 35);
		if (HAM_Util.IsWater(dest) || HAM_Util.IsNearWater(dest))
			dest = HAM_Util.DryAround(here, 40, FLEE_DISTANCE);

		SCR_AIGroup group = row.m_Group;
		if (!group)
			group = GroupOf(row.m_Body);

		row.m_Group = group;
		if (group)
		{
			AIGroupMovementComponent movement = AIGroupMovementComponent.Cast(group.FindComponent(AIGroupMovementComponent));
			if (movement)
				movement.SetGroupCharactersWantedMovementType(EMovementType.SPRINT);

			SCR_AIGroupSettingsComponent settings = SCR_AIGroupSettingsComponent.Cast(group.FindComponent(SCR_AIGroupSettingsComponent));
			if (settings)
				settings.AddSetting(SCR_AIGroupCharactersMovementSpeedSetting.Create(SCR_EAISettingOrigin.SCENARIO, EMovementType.SPRINT), false, true);

			HAM_Util.ClearWaypoints(group);
			HAM_Util.Order(group, HAM_Units.WP_MOVE, dest, 12);
			HAM_Util.KeepAwake(group);
		}

		row.m_eMode = HAM_ECivilianPanic.FLEE;
		row.m_fUntil = now + Math.RandomFloat(FLEE_MIN, FLEE_MAX);
		row.m_fCooldownUntil = row.m_fUntil + Math.RandomFloat(COOLDOWN_MIN, COOLDOWN_MAX);
	}

	//------------------------------------------------------------------------------------------------
	protected static void StartFreeze(HAM_CivilianPanicRow row, float now)
	{
		if (!row || !row.m_Body)
			return;

		SCR_AIGroup group = row.m_Group;
		if (!group)
			group = GroupOf(row.m_Body);

		row.m_Group = group;
		if (group)
			HAM_Util.ClearWaypoints(group);

		CharacterControllerComponent controller = CharacterControllerComponent.Cast(row.m_Body.FindComponent(CharacterControllerComponent));
		if (controller)
		{
			controller.SetCanMove(false);
			controller.RemoveGadgetFromHand(true);
			controller.SelectWeapon(null);
			controller.SetWeaponRaised(false);
		}

		PlayFearAnim(row);
		row.m_eMode = HAM_ECivilianPanic.FREEZE;
		row.m_fUntil = now + Math.RandomFloat(FREEZE_MIN, FREEZE_MAX);
		row.m_fCooldownUntil = row.m_fUntil + Math.RandomFloat(COOLDOWN_MIN, COOLDOWN_MAX);
	}

	//------------------------------------------------------------------------------------------------
	protected static void PlayFearAnim(HAM_CivilianPanicRow row)
	{
		if (!row || !row.m_Body)
			return;

		ClearAnim(row);
		ResourceName prefab = FearAnim();
		Resource resource = Resource.Load(prefab);
		if (!resource || !resource.IsValid())
			return;

		EntitySpawnParams params = new EntitySpawnParams();
		params.TransformMode = ETransformMode.WORLD;
		row.m_Body.GetTransform(params.Transform);
		IEntity item = GetGame().SpawnEntityPrefab(resource, GetGame().GetWorld(), params);
		if (!item)
			return;

		row.m_AnimItem = item;
		CharacterControllerComponent controller = CharacterControllerComponent.Cast(row.m_Body.FindComponent(CharacterControllerComponent));
		if (!controller)
		{
			HAM_Util.Delete(item);
			row.m_AnimItem = null;
			return;
		}

		controller.TakeGadgetInLeftHand(item, EGadgetType.BON_ANIMATOR);
	}

	//------------------------------------------------------------------------------------------------
	protected static ResourceName FearAnim()
	{
		int roll = Math.RandomInt(0, 5);
		if (roll == 0)
			return ANIM_PRAY;
		if (roll == 1)
			return ANIM_SQUAT;
		if (roll == 2)
			return ANIM_LAY;
		if (roll == 3)
			return ANIM_INJURE;

		return ANIM_HANDSUP;
	}

	//------------------------------------------------------------------------------------------------
	protected static void StopRow(HAM_CivilianPanicRow row, bool resume)
	{
		if (!row)
			return;

		ClearAnim(row);
		if (row.m_Body && !HAM_Util.IsDead(row.m_Body))
		{
			CharacterControllerComponent controller = CharacterControllerComponent.Cast(row.m_Body.FindComponent(CharacterControllerComponent));
			if (controller && !HAM_Intel.IsCivilianHeld(row.m_Body))
			{
				controller.SetCanMove(true);
				controller.SetDisableMovementControls(false);
			}
		}

		if (resume && row.m_Group)
		{
			AIGroupMovementComponent movement = AIGroupMovementComponent.Cast(row.m_Group.FindComponent(AIGroupMovementComponent));
			if (movement)
				movement.SetGroupCharactersWantedMovementType(EMovementType.WALK);

			SCR_AIGroupSettingsComponent settings = SCR_AIGroupSettingsComponent.Cast(row.m_Group.FindComponent(SCR_AIGroupSettingsComponent));
			if (settings)
			{
				settings.AddSetting(SCR_AIGroupCharactersMovementSpeedSetting.Create(SCR_EAISettingOrigin.SCENARIO, EMovementType.WALK), false, true);
				settings.AddSetting(SCR_AIGroupCombatModeSetting.Create(SCR_EAISettingOrigin.SCENARIO, EAIGroupCombatMode.HOLD_FIRE), false, true);
			}
		}

		row.m_eMode = HAM_ECivilianPanic.NONE;
		row.m_AnimItem = null;
	}

	//------------------------------------------------------------------------------------------------
	protected static void ClearAnim(HAM_CivilianPanicRow row)
	{
		if (!row)
			return;

		if (row.m_Body)
		{
			CharacterControllerComponent controller = CharacterControllerComponent.Cast(row.m_Body.FindComponent(CharacterControllerComponent));
			if (controller)
				controller.RemoveGadgetFromHand(true);
		}

		if (row.m_AnimItem)
		{
			HAM_Util.Delete(row.m_AnimItem);
			row.m_AnimItem = null;
		}
	}

	//------------------------------------------------------------------------------------------------
	protected static void ScanThreats()
	{
		s_aThreats = {};
		array<IEntity> bodies = HAM_Mission.s_aPlayerBodies;
		if (!bodies)
			return;

		BaseWorld world = GetGame().GetWorld();
		if (!world)
			return;

		foreach (IEntity body : bodies)
		{
			if (!body || HAM_Util.IsDead(body))
				continue;

			if (IsArmedThreat(body))
				RememberThreat(body.GetOrigin());

			s_aThreatHits = {};
			world.QueryEntitiesBySphere(body.GetOrigin(), THREAT_SCAN, SeeThreatHit, null, EQueryEntitiesFlags.DYNAMIC);
			foreach (IEntity hit : s_aThreatHits)
			{
				if (hit)
					RememberThreat(hit.GetOrigin());
			}
		}
	}

	//------------------------------------------------------------------------------------------------
	protected static bool SeeThreatHit(IEntity ent)
	{
		if (!ent || HAM_Util.IsDead(ent))
			return true;

		if (!IsArmedThreat(ent))
			return true;

		if (!s_aThreatHits)
			s_aThreatHits = {};

		s_aThreatHits.Insert(ent);
		return true;
	}

	//------------------------------------------------------------------------------------------------
	protected static bool IsArmedThreat(IEntity ent)
	{
		if (!ent)
			return false;

		FactionAffiliationComponent affiliation = FactionAffiliationComponent.Cast(ent.FindComponent(FactionAffiliationComponent));
		if (affiliation)
		{
			Faction faction = affiliation.GetAffiliatedFaction();
			if (faction && HAM_Units.IsCivilianFaction(faction.GetFactionKey()))
				return false;
		}

		CharacterControllerComponent controller = CharacterControllerComponent.Cast(ent.FindComponent(CharacterControllerComponent));
		if (controller && controller.IsWeaponRaised())
			return true;

		SCR_AICombatComponent combat = SCR_AICombatComponent.Cast(ent.FindComponent(SCR_AICombatComponent));
		if (combat && combat.HAM_HasWeaponAlert())
			return true;

		return false;
	}

	//------------------------------------------------------------------------------------------------
	protected static void RememberThreat(vector pos)
	{
		if (!s_aThreats)
			s_aThreats = {};

		foreach (vector known : s_aThreats)
		{
			if (vector.DistanceSqXZ(known, pos) < 100)
				return;
		}

		s_aThreats.Insert(pos);
	}

	//------------------------------------------------------------------------------------------------
	protected static bool NearestThreat(vector from, out vector threat)
	{
		threat = vector.Zero;
		if (!s_aThreats)
			return false;

		float bestSq = HEAR_RADIUS * HEAR_RADIUS;
		bool found = false;
		foreach (vector pos : s_aThreats)
		{
			float distSq = vector.DistanceSqXZ(from, pos);
			if (distSq > bestSq)
				continue;

			bestSq = distSq;
			threat = pos;
			found = true;
		}

		return found;
	}

	//------------------------------------------------------------------------------------------------
	protected static SCR_AIGroup GroupOf(IEntity body)
	{
		if (!body)
			return null;

		AIControlComponent control = AIControlComponent.Cast(body.FindComponent(AIControlComponent));
		if (!control)
			return null;

		AIAgent agent = control.GetControlAIAgent();
		if (!agent)
			agent = control.GetAIAgent();

		if (!agent)
			return null;

		return SCR_AIGroup.Cast(agent.GetParentGroup());
	}

	//------------------------------------------------------------------------------------------------
	protected static HAM_CivilianPanicRow EnsureRow(IEntity body)
	{
		HAM_CivilianPanicRow existing = RowOf(body);
		if (existing)
			return existing;

		if (!s_aRows)
			s_aRows = {};

		HAM_CivilianPanicRow row = new HAM_CivilianPanicRow();
		row.m_Body = body;
		row.m_eMode = HAM_ECivilianPanic.NONE;
		s_aRows.Insert(row);
		return row;
	}

	//------------------------------------------------------------------------------------------------
	protected static HAM_CivilianPanicRow RowOf(IEntity body)
	{
		if (!body || !s_aRows)
			return null;

		foreach (HAM_CivilianPanicRow row : s_aRows)
		{
			if (row && row.m_Body == body)
				return row;
		}

		return null;
	}
}
