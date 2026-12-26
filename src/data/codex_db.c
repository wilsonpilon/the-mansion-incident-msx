// ============================================================================
// src/data/codex_db.c
// Acesso ao banco de textos do Codex (stub para Kit 3.x)
// ============================================================================
#include "data/codex_db.h"

bool CodexDB_Init(void)
{
	return TRUE;
}

const c8* CodexDB_GetCardTitle(u8 cardId)
{
	(void)cardId;
	return "Unknown Room";
}

u16 CodexDB_LoadCardText(u8 cardId, c8* dstBuf, u16 maxLen)
{
	(void)cardId;
	if (dstBuf && maxLen > 0)
		dstBuf[0] = '\0';
	return 0;
}
