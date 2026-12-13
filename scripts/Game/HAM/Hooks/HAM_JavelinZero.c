//------------------------------------------------------------------------------------------------
// Javelin / missiles guidés : InitSpeed ou Mass à 0.
// ACE Ballistics divise par ces valeurs (Asin vacuum + dragCoef) → crash / NaN à la visée.
//------------------------------------------------------------------------------------------------
modded class ACE_BulletTools
{
	//------------------------------------------------------------------------------------------------
	protected static bool HAM_IsSafeBallisticInput(IEntitySource bulletSource, float initialSpeed)
	{
		if (!bulletSource)
			return false;

		if (initialSpeed < 1)
			return false;

		float mass = GetMass(bulletSource);
		if (mass < 0.0001)
			return false;

		return true;
	}

	//------------------------------------------------------------------------------------------------
	static override float ComputeElevationAngleForRange(IEntitySource bulletSource, float range, float initialSpeed, out float time)
	{
		time = -1;
		if (!HAM_IsSafeBallisticInput(bulletSource, initialSpeed) || range < 1)
			return 0;

		// Asin(g*r/v²) hors domaine si la portée dépasse le max balistique dans le vide.
		float vacuumArg = Physics.STANDARD_GRAVITY * range / (initialSpeed * initialSpeed);
		if (vacuumArg >= 1 || vacuumArg < 0)
			return 0;

		return super.ComputeElevationAngleForRange(bulletSource, range, initialSpeed, time);
	}

	//------------------------------------------------------------------------------------------------
	static override float ComputeRangeForElevationAngle(IEntitySource bulletSource, float elevationAngle, float initialSpeed, out float time)
	{
		time = -1;
		if (!HAM_IsSafeBallisticInput(bulletSource, initialSpeed))
			return 0;

		return super.ComputeRangeForElevationAngle(bulletSource, elevationAngle, initialSpeed, time);
	}

	//------------------------------------------------------------------------------------------------
	static override float ComputeLateralDrift(IEntitySource bulletSource, float initialSpeed, float windSpeed, float time)
	{
		if (!HAM_IsSafeBallisticInput(bulletSource, initialSpeed) || time <= 0)
			return 0;

		return super.ComputeLateralDrift(bulletSource, initialSpeed, windSpeed, time);
	}
}
