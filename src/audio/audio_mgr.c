// ============================================================================
// src/audio/audio_mgr.c
// Gerenciador unificado de audio (PSG + SCC + FM / MSX-MUSIC)
// ============================================================================
#include "audio/audio_mgr.h"
#include "audio/music_bgm.h"
#include "audio/sound_sfx.h"
#include "psg.h"
#include "scc.h"
#include "msx-music.h"

void AudioMgr_Init(HardwareInfo* hwInfo)
{
	PSG_Mute();

	if (hwInfo)
	{
		hwInfo->hasSCC = SCC_Initialize();
		hwInfo->hasFM  = MSXMusic_Initialize();
	}

	MusicBGM_Init();
	SoundSFX_Init();
}

void AudioMgr_Update(void)
{
	MusicBGM_Update();
	SoundSFX_Update();
	PSG_Apply();
}

void AudioMgr_MuteAll(void)
{
	MusicBGM_Stop();
	SoundSFX_StopAll();
	PSG_Mute();
	PSG_Apply();
}
