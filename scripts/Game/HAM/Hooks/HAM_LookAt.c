//------------------------------------------------------------------------------------------------
// L'aperçu Bacon appelle LookAt chaque image. Une cible confondue avec la caméra
// (objet sans volume) donne une direction nulle, puis des angles NaN, et SetAngles plante en boucle.
//------------------------------------------------------------------------------------------------

modded class SCR_Math3D
{
	override static void LookAt(vector source, vector destination, vector up, out vector rotMat[4])
	{
		source = HAM_SaneVector(source, vector.Zero);
		destination = HAM_SaneVector(destination, source + vector.Forward);
		up = HAM_SaneVector(up, vector.Up);

		vector direction = destination - source;
		if (direction.LengthSq() < 0.000001)
			direction = vector.Forward;

		direction.Normalize();
		vector upAxis = up;
		if (upAxis.LengthSq() < 0.000001)
			upAxis = vector.Up;

		upAxis.Normalize();
		float align = vector.Dot(direction, upAxis);
		if (align > 0.95 || align < -0.95)
			upAxis = vector.Right;

		Math3D.DirectionAndUpMatrix(direction, upAxis, rotMat);
		rotMat[3] = source;

		if (!HAM_MatrixOk(rotMat))
		{
			Math3D.MatrixIdentity4(rotMat);
			rotMat[3] = source;
		}
	}

	//------------------------------------------------------------------------------------------------
	protected static vector HAM_SaneVector(vector value, vector fallback)
	{
		if (!HAM_VectorFinite(value))
			return fallback;

		return value;
	}

	//------------------------------------------------------------------------------------------------
	protected static bool HAM_VectorFinite(vector value)
	{
		float x = value[0];
		float y = value[1];
		float z = value[2];
		if (x != x || y != y || z != z)
			return false;

		if (x > 100000 || x < -100000)
			return false;

		if (y > 100000 || y < -100000)
			return false;

		if (z > 100000 || z < -100000)
			return false;

		return true;
	}

	//------------------------------------------------------------------------------------------------
	protected static bool HAM_MatrixOk(vector rotMat[4])
	{
		if (!HAM_VectorFinite(rotMat[0]) || !HAM_VectorFinite(rotMat[1]) || !HAM_VectorFinite(rotMat[2]) || !HAM_VectorFinite(rotMat[3]))
			return false;

		if (rotMat[0].LengthSq() < 0.25 || rotMat[1].LengthSq() < 0.25 || rotMat[2].LengthSq() < 0.25)
			return false;

		return true;
	}
}
