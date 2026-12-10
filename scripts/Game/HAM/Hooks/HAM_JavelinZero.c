//------------------------------------------------------------------------------------------------
// Le Javelin n'a pas de vitesse initiale de balle. ACE divise par cette vitesse à la visée.
//------------------------------------------------------------------------------------------------
modded class ACE_BulletTools
{
	static override float ComputeElevationAngleForRange(IEntitySource bulletSource, float range, float initialSpeed, out float time)
	{
		time = -1;
		if (!bulletSource || range < 1 || initialSpeed < 1)
			return 0;

		return super.ComputeElevationAngleForRange(bulletSource, range, initialSpeed, time);
	}
}
