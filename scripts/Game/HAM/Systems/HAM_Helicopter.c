//------------------------------------------------------------------------------------------------
// Patrouille aérienne d'une zone ennemie du front.
// Quatre points REAPER autour de la zone, repris quand le circuit est fini.
// Launch ne pose rien tant que la liste d'hélicoptères est vide.
//------------------------------------------------------------------------------------------------

class HAM_Helicopter
{
	protected static ref map<string, Vehicle> s_mSpawned;

	//------------------------------------------------------------------------------------------------
	static void ResetSession()
	{
		s_mSpawned = null;
	}

	//------------------------------------------------------------------------------------------------
	static void Tick(array<IEntity> bodies)
	{
		HAM_Settings settings = HAM_Settings.Get();
		if (!settings.m_bHelicoptersEnabled || !HAM_Mission.s_aPoints)
			return;

		if (!s_mSpawned)
			s_mSpawned = new map<string, Vehicle>();

		foreach (HAM_Point point : HAM_Mission.s_aPoints)
		{
			if (!Wants(point))
				continue;

			string name = point.m_Def.m_sName;
			float nearest = HAM_Util.NearestDistance(bodies, point.Pos());
			float leave = settings.DespawnOf(point.m_Def);
			float activate = settings.ActivationOf(point.m_Def);
			if (leave < activate)
				leave = activate;

			if (s_mSpawned.Contains(name))
			{
				Vehicle live = s_mSpawned.Get(name);
				bool gone = !live || HAM_Util.IsDead(live);
				if (!gone && nearest <= leave)
					continue;

				// Détruit ou supprimé : pas d'autre hélico tant que la zone reste active.
				if (gone)
				{
					if (nearest > leave)
						s_mSpawned.Remove(name);

					continue;
				}

				Retire(live);
				s_mSpawned.Remove(name);
			}

			if (nearest > activate)
				continue;

			Vehicle helicopter = Launch(point, settings);
			if (helicopter)
				s_mSpawned.Set(name, helicopter);
		}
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
