// ============================================================================
// src/data/codex_db.h
// Indice e carregamento dos textos do Codex (SD Disk -> Memory Mapper 2048 KB)
// ============================================================================
#pragma once

#include "core/types.h"

typedef struct
{
	u8        cardId;
	const c8* shortTitle;
	u8        mapperSegment;
	u16       offset;
	u16       length;
} CodexEntryMeta;

bool        CodexDB_Init(void);
const c8*   CodexDB_GetCardTitle(u8 cardId);
u16         CodexDB_LoadCardText(u8 cardId, c8* dstBuf, u16 maxLen);
