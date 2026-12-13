//------------------------------------------------------------------------------------------------
// Dialogue civil : questions en contenu vertical (clic), footer = Entrée (payer/OK) + Échap (partir).
// Avant, les questions étaient des boutons Input du footer : elles se superposaient et affichaient
// une icône Windows faute d'action valide.
//------------------------------------------------------------------------------------------------

class HAM_CivilianQuestionHandler : ScriptedWidgetEventHandler
{
	protected HAM_CivilianDialog m_Dialog;

	void HAM_CivilianQuestionHandler(HAM_CivilianDialog dialog)
	{
		m_Dialog = dialog;
	}

	//! Souris, Entrée clavier, ou A / croix manette (MenuSelect) sur le bouton focus.
	override bool OnClick(Widget w, int x, int y, int button)
	{
		if (!m_Dialog || !w)
			return false;

		string name = w.GetName();
		if (name == "SeenBtn")
			m_Dialog.AskFromUi(1);
		else if (name == "NeedBtn")
			m_Dialog.AskFromUi(2);
		else if (name == "HelpBtn")
			m_Dialog.AskFromUi(3);
		else
			return false;

		return true;
	}

	override bool OnFocus(Widget w, int x, int y)
	{
		if (w)
			w.SetColor(new Color(0.32, 0.24, 0.12, 1));
		return false;
	}

	override bool OnFocusLost(Widget w, int x, int y)
	{
		if (w)
			w.SetColor(new Color(0.16, 0.12, 0.08, 1));
		return false;
	}
}

class HAM_CivilianDialog : SCR_ConfigurableDialogUi
{
	protected bool m_bAnswered;
	protected bool m_bPay;
	protected ref HAM_CivilianQuestionHandler m_QuestionHandler;
	protected Widget m_wSeen;
	protected Widget m_wNeed;
	protected Widget m_wHelp;

	override protected void OnMenuOpen(SCR_ConfigurableDialogUiPreset preset)
	{
		SetTitle("Civil");
		m_OnClose.Insert(OnDialogClosed);
		BindQuestionButtons();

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
		SetMessage("Le civil vous regarde. Une seule question.");
	}

	//------------------------------------------------------------------------------------------------
	protected void BindQuestionButtons()
	{
		m_wSeen = GetRootWidget().FindAnyWidget("SeenBtn");
		m_wNeed = GetRootWidget().FindAnyWidget("NeedBtn");
		m_wHelp = GetRootWidget().FindAnyWidget("HelpBtn");
		if (!m_wSeen && !m_wNeed && !m_wHelp)
			return;

		m_QuestionHandler = new HAM_CivilianQuestionHandler(this);
		if (m_wSeen)
			m_wSeen.AddHandler(m_QuestionHandler);
		if (m_wNeed)
			m_wNeed.AddHandler(m_QuestionHandler);
		if (m_wHelp)
			m_wHelp.AddHandler(m_QuestionHandler);

		FocusFirstQuestion();
	}

	//------------------------------------------------------------------------------------------------
	//! Manette / clavier : stick / flèches entre les questions, A / Entrée pour valider.
	protected void FocusFirstQuestion()
	{
		WorkspaceWidget workspace = GetGame().GetWorkspace();
		if (!workspace)
			return;

		if (m_wSeen && m_wSeen.IsVisible())
			workspace.SetFocusedWidget(m_wSeen);
		else if (m_wNeed && m_wNeed.IsVisible())
			workspace.SetFocusedWidget(m_wNeed);
		else if (m_wHelp && m_wHelp.IsVisible())
			workspace.SetFocusedWidget(m_wHelp);
	}

	//------------------------------------------------------------------------------------------------
	void AskFromUi(int question)
	{
		Ask(question);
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
		SCR_InputButtonComponent button = FindButton("confirm");
		if (!button)
			return;

		if (!label.IsEmpty())
			button.SetLabel(label);

		button.SetVisible(visible, false);
		button.SetEnabled(visible);
	}

	//------------------------------------------------------------------------------------------------
	protected void ShowQuestions(bool visible)
	{
		if (m_wSeen)
			m_wSeen.SetVisible(visible);
		if (m_wNeed)
			m_wNeed.SetVisible(visible);
		if (m_wHelp)
			m_wHelp.SetVisible(visible);

		Widget questions = GetRootWidget().FindAnyWidget("Questions");
		if (questions)
			questions.SetVisible(visible);

		if (visible)
			FocusFirstQuestion();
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
