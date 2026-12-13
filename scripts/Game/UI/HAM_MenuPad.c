//------------------------------------------------------------------------------------------------
// Helpers manette / console pour les menus custom H&M (focus + fermeture B / Esc).
//------------------------------------------------------------------------------------------------

class HAM_MenuPad
{
	protected static const ResourceName CURSOR_LAYOUT = "{B7E4C19A2D80F4C2}UI/layouts/Menu/HAM_PadCursor.layout";
	protected static Widget s_wCursor;

	//------------------------------------------------------------------------------------------------
	static void Focus(Widget w)
	{
		if (!w)
			return;

		WorkspaceWidget workspace = GetGame().GetWorkspace();
		if (workspace)
			workspace.SetFocusedWidget(w);
	}

	//------------------------------------------------------------------------------------------------
	static void FocusNamed(Widget root, string name)
	{
		if (!root || name.IsEmpty())
			return;

		Focus(root.FindAnyWidget(name));
	}

	//------------------------------------------------------------------------------------------------
	//! Premier item de liste visible (Item* / Player*), sinon le bouton Close.
	static void FocusListOrClose(Widget root)
	{
		if (!root)
			return;

		for (int i = 0; i < 12; i++)
		{
			Widget item = root.FindAnyWidget("Item" + i.ToString());
			if (item && item.IsVisible())
			{
				Focus(item);
				return;
			}
		}

		for (int p = 0; p < 12; p++)
		{
			Widget player = root.FindAnyWidget("Player" + p.ToString());
			if (player && player.IsVisible())
			{
				Focus(player);
				return;
			}
		}

		// Dépôt : première ligne de cargo / véhicules.
		Widget hit = root.FindAnyWidget("Hit");
		if (hit && hit.IsVisible())
		{
			Focus(hit);
			return;
		}

		FocusNamed(root, "Close");
	}

	//! Curseur manette dessiné dans le menu, devant les panneaux. Le curseur moteur passe derrière.
	static void AttachCursor(Widget menuRoot)
	{
		if (!menuRoot)
			return;

		WorkspaceWidget workspace = GetGame().GetWorkspace();
		if (!workspace)
			return;

		if (s_wCursor)
			s_wCursor.RemoveFromHierarchy();

		s_wCursor = workspace.CreateWidgets(CURSOR_LAYOUT, menuRoot);
		if (!s_wCursor)
			return;

		s_wCursor.SetZOrder(10000);
		s_wCursor.SetFlags(WidgetFlags.IGNORE_CURSOR);
		TickCursor();
	}

	static void TickCursor()
	{
		if (!s_wCursor)
			return;

		InputManager input = GetGame().GetInputManager();
		bool pad = input && !input.IsUsingMouseAndKeyboard();
		s_wCursor.SetVisible(pad);
		if (!pad)
		{
			WidgetManager.SetCursor(0);
			return;
		}

		WidgetManager.SetCursor(12);
		int x;
		int y;
		WidgetManager.GetMousePos(x, y);
		WorkspaceWidget workspace = GetGame().GetWorkspace();
		float px = x;
		float py = y;
		if (workspace)
		{
			px = workspace.DPIUnscale(x);
			py = workspace.DPIUnscale(y);
		}

		FrameSlot.SetPos(s_wCursor, px - 14, py - 14);
	}

	static void DetachCursor()
	{
		WidgetManager.SetCursor(0);
		if (!s_wCursor)
			return;

		s_wCursor.RemoveFromHierarchy();
		s_wCursor = null;
	}
}
