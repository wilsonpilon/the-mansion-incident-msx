// ============================================================================
// src/audio/audio_mgr.h
// Gerenciador unificado de audio (PSG + SCC + FM / MSX-MUSIC)
// ============================================================================
#pragma once

#include "core/types.h"

void AudioMgr_Init(HardwareInfo* hwInfo);
void AudioMgr_Update(void);
void AudioMgr_MuteAll(void);
