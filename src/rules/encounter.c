// ============================================================================
// src/rules/encounter.c
// Resolucao de encontros (stub para Kits 5.x e 6.x)
// ============================================================================
#include "rules/encounter.h"

static bool s_Resolved = TRUE;

void Encounter_StartCard(u8 cardId)
{
	(void)cardId;
	s_Resolved = FALSE;
}

bool Encounter_IsResolved(void)
{
	return s_Resolved;
}
