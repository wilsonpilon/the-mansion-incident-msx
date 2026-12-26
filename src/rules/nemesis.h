// ============================================================================
// src/rules/nemesis.h
// Rastreador e combate/fuga de The Nemesis (Black Joker)
// ============================================================================
#pragma once

#include "core/types.h"

void Nemesis_Init(void);
void Nemesis_SetActive(bool active);
bool Nemesis_IsActive(void);
void Nemesis_AdvanceBehindPlayer(u8 prevPlayerX, u8 prevPlayerY);
void Nemesis_BarDoorWithBoard(void);
u8   Nemesis_GetTimesDefeated(void);
