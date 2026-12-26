// ============================================================================
// src/rules/memories.h
// Sistema de Memorias, Grit (re-rolagem) e Death Saves
// ============================================================================
#pragma once

#include "core/types.h"

void Memories_Init(void);
void Memories_AddEntry(u8 promptId);
u8   Memories_GetAvailableCount(void);
bool Memories_HasGrit(void);
bool Memories_SpendGrit(void);
