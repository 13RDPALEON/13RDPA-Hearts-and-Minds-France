//------------------------------------------------------------------------------------------------
//! Kazzy (NWRUS) pose des LocationBase avec m_sIconBoneName = nom de lieu ("Old Soviet Base").
//! Au boot, SCR_EditableEntityComponent appelle GetAnimation().GetBoneIndex(...) → NULL → VM.
//------------------------------------------------------------------------------------------------
modded class SCR_EditableEntityComponentClass
{
	override string GetIconBoneName()
	{
		return string.Empty;
	}
}
