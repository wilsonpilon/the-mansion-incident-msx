// ============================================================================
// src/audio/sound_sfx.h
// Efeitos sonoros curtos (PSG)
// ============================================================================
#pragma once

#include "msxgl.h"

typedef enum
{
	SFX_NONE = 0,
	SFX_CURSOR,
	SFX_CONFIRM,
	SFX_DICE_ROLL,
	SFX_CARD_FLIP,
	SFX_DOOR_OPEN,
	SFX_ATTACK,
	SFX_DAMAGE,
	SFX_HEAL,
	SFX_NEMESIS_STEP,
} SfxId;

void SoundSFX_Init(void);
void SoundSFX_Play(SfxId sfx);
void SoundSFX_StopAll(void);
void SoundSFX_Update(void);
