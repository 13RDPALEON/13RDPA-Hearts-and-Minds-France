//------------------------------------------------------------------------------------------------
// Javelin / missiles guidés : InitSpeed trop bas (FGM-148 = 10 m/s) → Asin hors domaine,
// puis ACE Scopes cherche l'os barrel_muzzle (absent sur le lanceur) → crash natif à la prise en main.
//------------------------------------------------------------------------------------------------
modded class ACE_BulletTools
{
	protected static const float HAM_MIN_BALLISTIC_SPEED = 50;

	//------------------------------------------------------------------------------------------------
	protected static bool HAM_IsSafeBallisticInput(IEntitySource bulletSource, float initialSpeed)
	{
		if (!bulletSource)
			return false;

		if (initialSpeed < HAM_MIN_BALLISTIC_SPEED)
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

modded class SCR_2DOpticsComponent
{
	//------------------------------------------------------------------------------------------------
	protected override float ACE_ComputeCameraPitchAngleOffset(float zeroing)
	{
		float fallback = -Math.RAD2DEG * SCR_Math.ConvertToRadians(zeroing, SCR_EOpticsAngleUnits.MILLIRADIANS);

		BaseWeaponComponent weapon = ACE_GetWeaponComponent();
		if (weapon && weapon.GetWeaponType() == EWeaponType.WT_ROCKETLAUNCHER)
			return fallback;

		if (m_fACE_ProjectileInitSpeed < 50)
			return fallback;

		if (weapon)
		{
			IEntity weaponEntity = weapon.GetOwner();
			if (weaponEntity)
			{
				Animation anim = weaponEntity.GetAnimation();
				if (!anim)
					return fallback;

				if (anim.GetBoneIndex("barrel_muzzle") < 0)
					return fallback;
			}
		}

		return super.ACE_ComputeCameraPitchAngleOffset(zeroing);
	}
}
