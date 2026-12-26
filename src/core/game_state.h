// ============================================================================
// src/core/game_state.h
// Estado global da aplicacao e maquina de estados
// ============================================================================
#pragma once

#include "core/types.h"

typedef struct
{
	GameScreenState screen;
	GameScreenState prevScreen;
	GameDifficulty  difficulty;
	HardwareInfo    hw;
	u16             turnCount;
	bool            running;
	bool            use80Cols;  // TRUE = 80 col (6x8), FALSE = 64 col (8x8)
} GameContext;

extern GameContext g_Game;

void GameState_Init(void);
void GameState_SetScreen(GameScreenState nextScreen);
void GameState_Update(void);
