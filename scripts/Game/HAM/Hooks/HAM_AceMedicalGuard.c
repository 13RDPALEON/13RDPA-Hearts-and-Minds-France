//------------------------------------------------------------------------------------------------
// ACE Circulation : OnExit d'un arrêt cardiaque déréférence m_pDamageManager alors que
// l'entité est déjà détruite / désinscrite (VME → pic serveur, kick replication).
// Même garde que Training (TRN_MedicalAce).
//------------------------------------------------------------------------------------------------

modded class ACE_Medical_CharacterContext
{
	bool HAM_HasDamageManager()
	{
		return m_pDamageManager != null;
	}

	override bool IsValid()
	{
		return super.IsValid() && m_pDamageManager != null;
	}
}

modded class ACE_Medical_IVitalState
{
	override void OnEnter(ACE_Medical_CharacterContext context)
	{
		if (!context || !context.HAM_HasDamageManager())
			return;

		super.OnEnter(context);
	}
}

modded class ACE_Medical_CardiacArrestState
{
	override void OnEnter(ACE_Medical_CharacterContext context)
	{
		if (!context || !context.HAM_HasDamageManager())
			return;

		super.OnEnter(context);
	}

	override void OnExit(ACE_Medical_CharacterContext context)
	{
		if (!context || !context.HAM_HasDamageManager())
			return;

		super.OnExit(context);
	}
}
