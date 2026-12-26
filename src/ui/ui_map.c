// ============================================================================
// src/ui/ui_map.c
// Visualizador interativo do tabuleiro de cartas (stub para Kit 4.x)
// ============================================================================
#include "ui/ui_map.h"
#include "core/game_state.h"
#include "platform/hw_input.h"

void UIMap_Draw(void)
{
}

void UIMap_Update(void)
{
	if (HW_InputIsKeyEsc())
		GameState_SetScreen(STATE_EXPLORE_ROOM);
}
