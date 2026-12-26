// ============================================================================
// src/rules/encounter.h
// Resolucao de encontros (Paus, Espadas, Ouros, Copas, Figuras e Big Bads)
// ============================================================================
#pragma once

#include "core/types.h"

void Encounter_StartCard(u8 cardId);
bool Encounter_IsResolved(void);
