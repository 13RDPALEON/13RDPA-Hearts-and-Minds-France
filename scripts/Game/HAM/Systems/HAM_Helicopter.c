//------------------------------------------------------------------------------------------------
// Patrouille aérienne d'une zone ennemie du front.
// Quatre points REAPER autour de la zone, repris quand le circuit est fini.
// Launch ne pose rien tant que la liste d'hélicoptères est vide.
//
// Garde-fous crash (Mi-24 WCS + RPL) :
// - un seul hélico patrouille à la fois sur la carte
// - pas de respawn immédiat après AbandonCrew / liste joueurs vide
// - cooldown par zone avant un nouveau Launch
//------------------------------------------------------------------------------------------------

class HAM_Helicopter
{
	protected static const float RESPAWN_COOLDOWN = 180;
	protected static const int MAX_AIR_PATROLS = 1;

	protected static ref map<string, Vehicle> s_mSpawned;
	protected static ref map<string, float> s_mSpawnedAt;
	protected static ref map<string, float> s_mBlockedUntil;

	//------------------------------------------------------------------------------------------------
	static void ResetSession()
	{
		s_mSpawned = null;
		s_mSpawnedAt = null;
		s_mBlockedUntil = null;
	}

	//------------------------------------------------------------------------------------------------
	static void Tick(array<IEntity> bodies)
	{
		HAM_Settings settings = HAM_Settings.Get();
		if (!settings.m_bHelicoptersEnabled || !HAM_Mission.s_aPoints)
			return;

		if (!s_mSpawned)
			s_mSpawned = new map<string, Vehicle>();

		if (!s_mSpawnedAt)
			s_mSpawnedAt = new map<string, float>();

		if (!s_mBlockedUntil)
			s_mBlockedUntil = new map<string, float>();

		// Liste joueurs absente / vide : ne jamais Retire ni respawn (évite double Mi-24).
		bool havePlayers = bodies && !bodies.IsEmpty();
		float now = HAM_Util.Now();
		int liveCount = CountLive();

		foreach (HAM_Point point : HAM_Mission.s_aPoints)
		{
			if (!Wants(point))
				continue;

			string name = point.m_Def.m_sName;
			float leave = settings.DespawnOf(point.m_Def);
			float activate = settings.ActivationOf(point.m_Def);
			if (leave < activate)
				leave = activate;

			float nearest = float.MAX;
			if (havePlayers)
				nearest = HAM_Util.NearestDistance(bodies, point.Pos());

			Vehicle live;
			bool tracked = s_mSpawned.Find(name, live);
			bool gone = !tracked || !live || HAM_Util.IsDead(live);

			if (tracked && !gone)
			{
				if (!havePlayers || nearest <= leave)
					continue;

				Retire(live);
				Forget(name, now);
				continue;
			}

			if (tracked && gone)
			{
				// Slot réservé tant que la zone est chaude : pas de 2e Mi-24 pendant le cleanup RPL.
				if (!havePlayers || nearest <= leave)
				{
					Block(name, now + RESPAWN_COOLDOWN);
					continue;
				}

				Forget(name, now);
			}

			if (!havePlayers)
				continue;

			if (nearest > activate)
				continue;

			float blockedUntil;
			if (s_mBlockedUntil.Find(name, blockedUntil) && now < blockedUntil)
				continue;

			float lastSpawn;
			if (s_mSpawnedAt.Find(name, lastSpawn) && now - lastSpawn < RESPAWN_COOLDOWN)
				continue;

			if (liveCount >= MAX_AIR_PATROLS)
				continue;

			if (HAM_Garrison.HasPendingAirCrew())
				continue;

			Vehicle helicopter = Launch(point, settings);
			if (!helicopter)
				continue;

			s_mSpawned.Set(name, helicopter);
			s_mSpawnedAt.Set(name, now);
			liveCount = liveCount + 1;
		}
	}

	//------------------------------------------------------------------------------------------------
	protected static int CountLive()
	{
		if (!s_mSpawned)
			return 0;

		int count = 0;
		foreach (string name, Vehicle heli : s_mSpawned)
		{
			if (heli && !HAM_Util.IsDead(heli))
				count = count + 1;
		}

		return count;
	}

	//------------------------------------------------------------------------------------------------
	protected static void Block(string name, float until)
	{
		if (name.IsEmpty())
			return;

		float previous;
		if (s_mBlockedUntil.Find(name, previous) && previous > until)
			return;

		s_mBlockedUntil.Set(name, until);
	}

	//------------------------------------------------------------------------------------------------
	protected static void Forget(string name, float now)
	{
		if (s_mSpawned)
			s_mSpawned.Remove(name);

		Block(name, now + RESPAWN_COOLDOWN);
	}

	//------------------------------------------------------------------------------------------------
	protected static bool Wants(HAM_Point point)
	{
		if (!point || !point.m_Def || point.m_bPlayer)
			return false;

		if (!point.m_Cell || point.m_Cell.IsComplete() || !HAM_Mission.IsFront(point.m_Cell))
			return false;

		return true;
	}

	//------------------------------------------------------------------------------------------------
	protected static void Retire(Vehicle helicopter)
	{
		if (!helicopter)
			return;

		SCR_BaseCompartmentManagerComponent compartments = SCR_BaseCompartmentManagerComponent.Cast(helicopter.FindComponent(SCR_BaseCompartmentManagerComponent));
		SCR_AIGroup crew;
		if (compartments)
			crew = HAM_Garrison.CrewGroup(compartments);

		HAM_Util.Delete(helicopter);
		if (crew)
			HAM_Util.DeleteGroup(crew);
	}

	//------------------------------------------------------------------------------------------------
	protected static Vehicle Launch(HAM_Point point, HAM_Settings settings)
	{
		vector pad;
		if (!HAM_Util.FindHeliPad(point.Pos(), pad) || HAM_Util.WaterWithin(pad, 80))
			return null;

		vector origin = point.Pos();
		array<vector> route = {};
		float radius = settings.m_fHeliRadius;
		if (radius < 120)
			radius = 120;

		if (radius > 280)
			radius = 280;

		// Circuit autour de la zone. Un seul point au centre les laisse en surplace.
		for (int step = 0; step < 4; step++)
		{
			float angle = step * Math.PI2 / 4;
			route.Insert(origin + Vector(Math.Sin(angle) * radius, 0, Math.Cos(angle) * radius));
		}
		Vehicle helicopter = HAM_Garrison.SpawnAirPatrol(pad, route, radius);
		if (!helicopter)
			return null;

		HAM_Util.Info(string.Format("Patrouille hélicoptère : %1", point.m_Def.m_sName));
		return helicopter;
	}
}
