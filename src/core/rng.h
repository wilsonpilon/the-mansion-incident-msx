// ============================================================================
// src/core/rng.h
// Gerador pseudo-aleatorio para dados d6/2d6 e embaralhamento do baralho
// ============================================================================
#pragma once

#include "msxgl.h"

void RNG_Init(u16 seed);
u8   RNG_NextByte(void);
u8   RNG_RollD6(void);
u8   RNG_Roll2D6(u8* outDie1, u8* outDie2);
u8   RNG_Range(u8 maxExclusive);
