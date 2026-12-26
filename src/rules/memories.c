// ============================================================================
// src/rules/memories.c
// Sistema de Memorias e Grit (2 memorias = 1 re-rolagem preservando itens)
// ============================================================================
#include "rules/memories.h"

static u8 s_TotalMemories     = 0;
static u8 s_AvailableMemories = 0;

void Memories_Init(void)
{
	s_TotalMemories     = 0;
	s_AvailableMemories = 0;
}

void Memories_AddEntry(u8 promptId)
{
	(void)promptId;
	if (s_TotalMemories < MAX_MEMORIES)
	{
		s_TotalMemories++;
		s_AvailableMemories++;
	}
}

u8 Memories_GetAvailableCount(void)
{
	return s_AvailableMemories;
}

bool Memories_HasGrit(void)
{
	return (s_AvailableMemories >= 2);
}

bool Memories_SpendGrit(void)
{
	if (s_AvailableMemories < 2)
		return FALSE;

	s_AvailableMemories -= 2;
	return TRUE;
}
