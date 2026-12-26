// ============================================================================
// src/rules/board.h
// Tabuleiro dinamico da mansao (grade, Check for Doors, Dead Ends, Backtracking)
// ============================================================================
#pragma once

#include "core/types.h"

void       Board_Init(void);
BoardCell* Board_GetCell(u8 x, u8 y);
void       Board_GetPlayerPos(u8* outX, u8* outY);
bool       Board_PlaceCard(u8 x, u8 y, u8 cardId, bool revealed);
u8         Board_CalcDistance(u8 fromX, u8 fromY, u8 toX, u8 toY);
void       Board_ApplyDarknessRadius(u8 centerX, u8 centerY); // 6 de Espadas
