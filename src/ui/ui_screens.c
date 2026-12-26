// ============================================================================
// src/ui/ui_screens.c
// Telas principais do jogo (stub funcional em SCREEN 7 — 80 colunas)
// ============================================================================
#include "ui/ui_screens.h"
#include "ui/ui_hud.h"
#include "core/game_state.h"
#include "platform/hw_input.h"
#include "video/vdp_screen.h"
#include "video/text_engine.h"
#include "version.h"

static bool s_TitleDrawn = FALSE;

void UIScreens_UpdateTitle(void)
{
	if (!s_TitleDrawn)
	{
		VDP_ScreenClear(COL_BLACK);
		UIHud_DrawTopBar();
		UIHud_DrawBottomBar();

		TextEngine_DrawBox(16, 28, 480, 156, COL_BLOOD_DEEP, COL_BLACK);

		TextEngine_SetColor(COL_CRIMSON, COL_BLACK);
		TextEngine_DrawLine(140, 44, "THE MANSION INCIDENT - MSX 2+ EDITION");

		TextEngine_SetColor(COL_PARCHMENT, COL_BLACK);
		TextEngine_DrawLine(40, 68, "A Solo Survival Horror RPG (baseado na obra de Travis Brightfield)");
		TextEngine_DrawLine(40, 82, "Projeto pessoal de aprendizado em C (SDCC + MSXgl) - MSX-DOS 2");

		TextEngine_SetColor(COL_GOLD_CAUTION, COL_BLACK);
		TextEngine_DrawLine(40, 108, "Build: v" APP_VERSION_STR " (" APP_VERSION_CODENAME " / " APP_VERSION_AUTHOR ") - " APP_BUILD_DATE);

		TextEngine_SetColor(COL_GREEN_FINE, COL_BLACK);
		TextEngine_DrawLine(40, 128, "Modo Video: SCREEN 7 (512x212, 16 cores, 80+ colunas) + SCREEN 12");

		TextEngine_SetColor(COL_MOON_BLUE, COL_BLACK);
		TextEngine_DrawLine(40, 148, "Stub inicial compilado com sucesso. Pressione ESC para sair.");

		s_TitleDrawn = TRUE;
	}

	if (HW_InputIsKeyEsc())
	{
		s_TitleDrawn = FALSE;
		GameState_SetScreen(STATE_EXIT_DOS);
	}
}

void UIScreens_UpdateHeroSelect(void)
{
	if (HW_InputIsKeyEsc())
		GameState_SetScreen(STATE_TITLE);
}

void UIScreens_UpdateFoyer(void)
{
	if (HW_InputIsKeyEsc())
		GameState_SetScreen(STATE_TITLE);
}

void UIScreens_UpdateRoom(void)
{
	if (HW_InputIsKeyEsc())
		GameState_SetScreen(STATE_TITLE);
}
