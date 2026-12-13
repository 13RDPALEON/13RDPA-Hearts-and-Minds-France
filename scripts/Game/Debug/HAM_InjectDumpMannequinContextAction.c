//------------------------------------------------------------------------------------------------
// 13RDPA — menu clic-droit GM : dump, copier stuff, coller stuff.
//------------------------------------------------------------------------------------------------
modded class SCR_ContextActionsEditorComponent
{
	protected ref HAM_DumpMannequinContextAction m_HAM_DumpMannequinAction;
	protected ref HAM_CopyLoadoutContextAction m_HAM_CopyLoadoutAction;
	protected ref HAM_PasteLoadoutContextAction m_HAM_PasteLoadoutAction;
	protected ref HAM_AIGarrisonBuildingContextAction m_HAM_GarrisonBuildingAction;
	protected ref HAM_ShowTrackedUnitsContextAction m_HAM_ShowTrackedUnitsAction;

	//------------------------------------------------------------------------------------------------
	override int GetActions(out notnull array<SCR_BaseEditorAction> actions)
	{
		super.GetActions(actions);

		if (!m_HAM_DumpMannequinAction)
		{
			m_HAM_DumpMannequinAction = new HAM_DumpMannequinContextAction();

			SCR_UIInfo info = SCR_UIInfo.CreateInfo("Dump stuff", "Exporte la tenue Bacon + le détail des slots. Fichiers dans 13RDPA_HeartsAndMinds/Debug : HAM_MannequinDump.txt et HAM_LoadoutDump.json", "{A13D4A0200020003}UI/HAM/Icons/HAM_Action_Dump.edds");
			m_HAM_DumpMannequinAction.HAM_InitInfo(info);
		}

		if (!m_HAM_CopyLoadoutAction)
		{
			m_HAM_CopyLoadoutAction = new HAM_CopyLoadoutContextAction();

			SCR_UIInfo copyInfo = SCR_UIInfo.CreateInfo("Copier stuff", "Mémorise la tenue de ce personnage (même format que Bacon).", "{A13D4A0200020001}UI/HAM/Icons/HAM_Action_Copy.edds");
			m_HAM_CopyLoadoutAction.HAM_InitInfo(copyInfo);
		}

		if (!m_HAM_PasteLoadoutAction)
		{
			m_HAM_PasteLoadoutAction = new HAM_PasteLoadoutContextAction();

			SCR_UIInfo pasteInfo = SCR_UIInfo.CreateInfo("Coller stuff", "Applique la tenue copiée sur ce personnage.", "{A13D4A0200020002}UI/HAM/Icons/HAM_Action_Paste.edds");
			m_HAM_PasteLoadoutAction.HAM_InitInfo(pasteInfo);
		}

		if (!m_HAM_GarrisonBuildingAction)
		{
			m_HAM_GarrisonBuildingAction = new HAM_AIGarrisonBuildingContextAction();
			SCR_UIInfo garrisonInfo = SCR_UIInfo.CreateInfo("#HAM-Action_Garrison_Name", "#HAM-Action_Garrison_Desc", "{A13D4A0200020004}UI/HAM/Icons/HAM_Action_Garrison.edds");
			m_HAM_GarrisonBuildingAction.HAM_InitInfo(garrisonInfo);
		}

		if (!m_HAM_ShowTrackedUnitsAction)
		{
			m_HAM_ShowTrackedUnitsAction = new HAM_ShowTrackedUnitsContextAction();
			SCR_UIInfo unitsInfo = SCR_UIInfo.CreateInfo("Supprimer les fantômes ennemis", "Retire les unités US qui ne font pas partie des groupes de la mission. Les garnisons en cours restent.", "{A13D4A0200020005}UI/HAM/Icons/HAM_Action_Ghosts.edds");
			m_HAM_ShowTrackedUnitsAction.HAM_InitInfo(unitsInfo);
		}

		actions.Insert(m_HAM_DumpMannequinAction);
		actions.Insert(m_HAM_CopyLoadoutAction);
		actions.Insert(m_HAM_PasteLoadoutAction);
		actions.Insert(m_HAM_GarrisonBuildingAction);
		actions.Insert(m_HAM_ShowTrackedUnitsAction);
		return actions.Count();
	}
}
