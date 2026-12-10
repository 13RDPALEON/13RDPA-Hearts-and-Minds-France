//------------------------------------------------------------------------------------------------
// Dialogue d'un civil. Chaque question est un bouton : le menu de dialogue avalait haut / bas,
// donc la confirmation envoyait toujours la même question.
//------------------------------------------------------------------------------------------------

class HAM_CivilianDialog : SCR_ConfigurableDialogUi
{
	protected bool m_bAnswered;
	protected bool m_bPay;

	override protected void OnMenuOpen(SCR_ConfigurableDialogUiPreset preset)
	{
		SetTitle("Civil");
		m_OnClose.Insert(OnDialogClosed);
		if (HAM_CivilianTalkUI.PayOnly())
		{
			m_bAnswered = true;
			m_bPay = true;
			ShowQuestions(false);
			SetMessage("« Je n'ai rien vu, mais je peux vous aider si vous payez. »");
			SetConfirm("Payer", true);
			return;
		}

		SetConfirm(string.Empty, false);
		ShowQuestions(true);
		SCR_InputButtonComponent seen = FindButton("seen");
		SCR_InputButtonComponent need = FindButton("need");
		SCR_InputButtonComponent help = FindButton("help");
		if (seen)
			seen.m_OnActivated.Insert(OnSeen);
		if (need)
			need.m_OnActivated.Insert(OnNeed);
		if (help)
			help.m_OnActivated.Insert(OnHelp);

		SetMessage("Le civil vous regarde. Une seule question.");
	}

	//------------------------------------------------------------------------------------------------
	protected void OnSeen()
	{
		Ask(1);
	}

	//------------------------------------------------------------------------------------------------
	protected void OnNeed()
	{
		Ask(2);
	}

	//------------------------------------------------------------------------------------------------
	protected void OnHelp()
	{
		Ask(3);
	}

	//------------------------------------------------------------------------------------------------
	protected void Ask(int question)
	{
		if (m_bAnswered || m_bPay)
			return;

		SCR_PlayerController player = SCR_PlayerController.Cast(GetGame().GetPlayerController());
		if (!player)
			return;

		m_bAnswered = true;
		ShowQuestions(false);
		player.HAM_CivilianAsk(HAM_CivilianTalkUI.Civilian(), question);
	}

	override void OnMenuClose()
	{
	}

	override protected void OnConfirm()
	{
		SCR_PlayerController player = SCR_PlayerController.Cast(GetGame().GetPlayerController());
		if (!player)
			return;

		if (m_bPay)
		{
			player.HAM_CivilianPay(HAM_CivilianTalkUI.Civilian());
			return;
		}

		if (m_bAnswered)
			Close();
	}

	void ShowAnswer(string text, bool canPay, string confirm)
	{
		m_bAnswered = true;
		m_bPay = canPay;
		ShowQuestions(false);
		SetMessage(text);
		if (canPay)
		{
			if (confirm.IsEmpty())
				confirm = "Payer";

			SetConfirm(confirm, true);
		}
		else if (!confirm.IsEmpty())
		{
			SetConfirm(confirm, true);
		}
		else
		{
			SetConfirm(string.Empty, false);
		}
	}

	protected void OnDialogClosed(SCR_ConfigurableDialogUi dialog)
	{
		SCR_PlayerController player = SCR_PlayerController.Cast(GetGame().GetPlayerController());
		if (player)
			player.HAM_CivilianTalkClosed(HAM_CivilianTalkUI.Civilian());

		HAM_CivilianTalkUI.Forget(this);
	}

	protected void SetConfirm(string label, bool visible)
	{
		SetButton("confirm", label, visible);
	}

	//------------------------------------------------------------------------------------------------
	protected void ShowQuestions(bool visible)
	{
		SetButton("seen", string.Empty, visible);
		SetButton("need", string.Empty, visible);
		SetButton("help", string.Empty, visible);
	}

	//------------------------------------------------------------------------------------------------
	protected void SetButton(string tag, string label, bool visible)
	{
		SCR_InputButtonComponent button = FindButton(tag);
		if (!button)
			return;

		if (!label.IsEmpty())
			button.SetLabel(label);

		button.SetVisible(visible, false);
		button.SetEnabled(visible);
	}
}

class HAM_CivilianTalkUI
{
	protected static const ResourceName DIALOG_PRESET = "{E4C8A17B0BC59050}Configs/UI/HAM_CivilianDialogs.conf";
	protected static HAM_CivilianDialog s_Dialog;
	protected static RplId s_Civilian;
	protected static bool s_bPayOnly;

	static void Open(RplId civilianId, bool payOnly)
	{
		s_Civilian = civilianId;
		s_bPayOnly = payOnly;
		if (s_Dialog)
			s_Dialog.Close();

		HAM_CivilianDialog dialog = new HAM_CivilianDialog();
		s_Dialog = dialog;
		if (!SCR_ConfigurableDialogUi.CreateFromPreset(DIALOG_PRESET, "talk", dialog))
		{
			s_Dialog = null;
			Print("[13RDPA H&M] Dialogue du civil introuvable", LogLevel.ERROR);
		}
	}

	static void Forget(HAM_CivilianDialog dialog)
	{
		if (s_Dialog == dialog)
			s_Dialog = null;
	}

	static RplId Civilian()
	{
		return s_Civilian;
	}

	static bool PayOnly()
	{
		return s_bPayOnly;
	}

	static void ShowAnswer(string text, bool canPay, string confirm)
	{
		if (s_Dialog)
			s_Dialog.ShowAnswer(text, canPay, confirm);
	}
}
