// ============================================================================
// src/core/game_state.c
// Estado global da aplicacao e maquina de estados
// ============================================================================
#include "core/game_state.h"
#include "ui/ui_screens.h"
#include "ui/ui_map.h"

GameContext g_Game;

void GameState_Init(void)
{
	g_Game.screen     = STATE_BOOT;
	g_Game.prevScreen = STATE_BOOT;
	g_Game.difficulty = DIFF_NORMAL_2DMG;
	g_Game.turnCount  = 0;
	g_Game.running    = TRUE;
	g_Game.use80Cols  = TRUE; // Padrao: 80 colunas em SCREEN 7 (512x212)
}

void GameState_SetScreen(GameScreenState nextScreen)
{
	g_Game.prevScreen = g_Game.screen;
	g_Game.screen     = nextScreen;
}

void GameState_Update(void)
{
	switch (g_Game.screen)
	{
	case STATE_BOOT:
		GameState_SetScreen(STATE_TITLE);
		break;

	case STATE_TITLE:
		UIScreens_UpdateTitle();
		break;

	case STATE_SELECT_HERO:
		UIScreens_UpdateHeroSelect();
		break;

	case STATE_FOYER:
		UIScreens_UpdateFoyer();
		break;

	case STATE_EXPLORE_ROOM:
		UIScreens_UpdateRoom();
		break;

	case STATE_MAP_VIEW:
		UIMap_Update();
		break;

	case STATE_EXIT_DOS:
		g_Game.running = FALSE;
		break;

	default:
		GameState_SetScreen(STATE_TITLE);
		break;
	}
}
