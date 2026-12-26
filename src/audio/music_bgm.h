// ============================================================================
// src/audio/music_bgm.h
// Reproducao de trilha sonora de fundo (FM / SCC)
// ============================================================================
#pragma once

#include "msxgl.h"

typedef enum
{
	BGM_NONE = 0,
	BGM_TITLE,
	BGM_FOYER,
	BGM_EXPLORE,
	BGM_COMBAT,
	BGM_BIG_BAD,
	BGM_NEMESIS,
	BGM_MEMORY,
	BGM_ENDING,
} BgmTrackId;

void MusicBGM_Init(void);
void MusicBGM_Play(BgmTrackId track);
void MusicBGM_Stop(void);
void MusicBGM_Update(void);
