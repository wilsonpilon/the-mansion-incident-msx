// ============================================================================
// src/audio/music_bgm.c
// Reproducao de trilha sonora de fundo (stub para Kit 8.x)
// ============================================================================
#include "audio/music_bgm.h"

static BgmTrackId s_CurrentTrack = BGM_NONE;

void MusicBGM_Init(void)
{
	s_CurrentTrack = BGM_NONE;
}

void MusicBGM_Play(BgmTrackId track)
{
	s_CurrentTrack = track;
}

void MusicBGM_Stop(void)
{
	s_CurrentTrack = BGM_NONE;
}

void MusicBGM_Update(void)
{
	// Stub: atualizacao de frame do player FM/SCC no Kit 8.x
}
