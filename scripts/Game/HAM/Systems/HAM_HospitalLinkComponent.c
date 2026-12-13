//------------------------------------------------------------------------------------------------
// Posé sur l'hôpital de campagne : s'inscrit tout seul à la zone de soin,
// sans dépendre de RegisterComposition / EditorLink.
//------------------------------------------------------------------------------------------------

class HAM_HospitalLinkComponentClass : ScriptComponentClass
{
}

class HAM_HospitalLinkComponent : ScriptComponent
{
	//------------------------------------------------------------------------------------------------
	override void OnPostInit(IEntity owner)
	{
		super.OnPostInit(owner);
		if (!owner || !GetGame().InPlayMode() || !Replication.IsServer())
			return;

		SetEventMask(owner, EntityEvent.INIT);
		HAM_Hospital.NoteLater(owner);
	}

	//------------------------------------------------------------------------------------------------
	override void EOnInit(IEntity owner)
	{
		super.EOnInit(owner);
		if (!owner || !Replication.IsServer())
			return;

		HAM_Hospital.NoteLater(owner);
	}

	//------------------------------------------------------------------------------------------------
	override void OnDelete(IEntity owner)
	{
		if (Replication.IsServer())
			HAM_Hospital.Forget(owner);

		super.OnDelete(owner);
	}
}
