modded class SCR_EditorManagerEntity
{
    protected int m_iHAM_EditorLog;
    protected string m_sHAM_LastEditorLog;
    protected SCR_VoNComponent m_SNK_CharacterVONBeforeOpen;

    override bool HasMode(EEditorMode mode)
    {
        if (HAM_IsPhotoModeDenied(mode))
            return false;

        return super.HasMode(mode);
    }

    override void Open(bool showErrorNotification = true)
    {
        if (HAM_IsPhotoModeDenied(GetCurrentMode()))
        {
            if (IsAuthority())
                HAM_LogEditor(string.Format("[13RDPA H&M] Éditeur PHOTO refusé, joueur %1", HAM_Util.PlayerTag(GetPlayerID())));

            return;
        }

        if (IsAuthority() && !m_bIsOpened && !FindComponent(BaseRadioComponent))
            SNK_SkipVanillaEditorRadioBlock();

        if (!m_bIsOpened && IsOwner())
            m_SNK_CharacterVONBeforeOpen = SNK_FindCharacterVONComponent();

        if (IsAuthority() && !IsOpened())
            HAM_LogEditor(string.Format("[13RDPA H&M] Éditeur ouverture, joueur %1, mode %2", HAM_Util.PlayerTag(GetPlayerID()), typename.EnumToString(EEditorMode, GetCurrentMode())));

        super.Open(showErrorNotification);
        HAM_WatchEditorClose();

        if (!IsOwner())
            return;

        GetGame().GetCallqueue().Remove(SNK_BindCharacterVON);
        GetGame().GetCallqueue().CallLater(SNK_BindCharacterVON, 300, false);
    }

    //! Le jeu du 26 novembre ne laisse plus remplacer Close(bool). On écoute la fermeture serveur.
    protected void HAM_WatchEditorClose()
    {
        if (!IsAuthority())
            return;

        ScriptInvoker closed = GetOnClosedServer();
        if (!closed)
            return;

        closed.Remove(HAM_OnEditorClosed);
        closed.Insert(HAM_OnEditorClosed);
    }

    protected void HAM_OnEditorClosed()
    {
        HAM_LogEditor(string.Format("[13RDPA H&M] Éditeur fermeture, joueur %1, mode %2", HAM_Util.PlayerTag(GetPlayerID()), typename.EnumToString(EEditorMode, GetCurrentMode())));
    }

    override void SetCurrentMode(EEditorMode mode)
    {
        EEditorMode previous = GetCurrentMode();
        super.SetCurrentMode(mode);
        if (previous == mode)
            return;

        HAM_LogEditor(string.Format("[13RDPA H&M] Éditeur mode, joueur %1, %2 -> %3", HAM_Util.PlayerTag(GetPlayerID()), typename.EnumToString(EEditorMode, previous), typename.EnumToString(EEditorMode, mode)));
    }

    //! Même texte ignoré pendant 3 s : Open peut être redemandé tant que le RPC n'a pas basculé l'état.
    protected void HAM_LogEditor(string text)
    {
        int now = System.GetTickCount();
        if (text == m_sHAM_LastEditorLog)
        {
            int since = now - m_iHAM_EditorLog;
            if (m_iHAM_EditorLog != 0 && since >= 0 && since < 3000)
                return;
        }

        m_sHAM_LastEditorLog = text;
        m_iHAM_EditorLog = now;
        Print(text, LogLevel.NORMAL);
    }

    protected bool HAM_IsPhotoModeDenied(EEditorMode mode)
    {
        return mode == EEditorMode.PHOTO && IsLimited() && HAM_MilsimSettingsComponent.HAM_BlockPhotoMode();
    }

    // Méthodes SNK dans ce fichier : Enforce ne fusionne pas les protected entre deux modded class.
    protected void SNK_SkipVanillaEditorRadioBlock()
    {
        PlayerController playerController = GetGame().GetPlayerManager().GetPlayerController(GetPlayerID());
        if (!playerController)
            return;

        SCR_VONController vonController = SCR_VONController.Cast(playerController.FindComponent(SCR_VONController));
        if (!vonController)
            return;

        vonController.m_bIsEditorRadioAdded = true;
    }

    protected SCR_VoNComponent SNK_FindCharacterVONComponent()
    {
        PlayerController playerController = GetGame().GetPlayerController();
        if (!playerController)
            return null;

        SCR_VONController vonController = SCR_VONController.Cast(playerController.FindComponent(SCR_VONController));
        if (vonController)
        {
            SCR_VoNComponent activeVON = vonController.GetVONComponent();
            if (activeVON && activeVON != FindComponent(SCR_VoNComponent))
                return activeVON;
        }

        IEntity character = playerController.GetControlledEntity();
        if (!character)
            return null;

        return SCR_VoNComponent.Cast(character.FindComponent(SCR_VoNComponent));
    }

    protected void SNK_BindCharacterVON()
    {
        PlayerController playerController = GetGame().GetPlayerController();
        if (!playerController)
            return;

        SCR_VONController vonController = SCR_VONController.Cast(playerController.FindComponent(SCR_VONController));
        if (!vonController)
            return;

        SCR_VoNComponent characterVON = m_SNK_CharacterVONBeforeOpen;
        m_SNK_CharacterVONBeforeOpen = null;

        if (!characterVON)
            characterVON = SNK_FindCharacterVONComponent();

        if (!characterVON)
            return;

        vonController.SetVONComponent(characterVON);
    }
}
