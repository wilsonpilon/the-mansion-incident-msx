// ============================================================================
// src/video/vdp_screen.h
// Controle de modos de video V9958 (SCREEN 7 principal + SCREEN 12 especial)
// e paleta gotica de 16 cores baseada em images/VeniceAI*.*
// ============================================================================
#pragma once

#include "msxgl.h"

// Indices semanticos da paleta gotica padrao (SCREEN 7 — 16 cores)
enum GothicColor
{
	COL_BLACK         = 0,  // (0,0,0) Fundo / nanquim
	COL_CHARCOAL      = 1,  // (1,1,1) Sombra profunda / painel
	COL_DARK_GRAY     = 2,  // (2,2,2) Hachura densa
	COL_STONE_GRAY    = 3,  // (4,4,3) Hachura media / pedra
	COL_PARCHMENT_DK  = 4,  // (5,5,4) Pergaminho sombreado
	COL_PARCHMENT     = 5,  // (6,6,5) Texto principal (leitura confortavel)
	COL_IVORY         = 6,  // (7,7,6) Branco marfim / destaque / luar
	COL_BLOOD_DARK    = 7,  // (2,0,0) Sangue seco escuro
	COL_BLOOD_DEEP    = 8,  // (4,0,0) Sangue coagulado / bordas
	COL_CRIMSON       = 9,  // (6,1,1) Carmesim vivo (assinatura VeniceAI)
	COL_RED_ALERT     = 10, // (7,2,2) Danger / alerta / brilho sangue
	COL_WOOD_BROWN    = 11, // (3,2,1) Madeira / molduras / tabuas
	COL_GOLD_CAUTION  = 12, // (6,5,2) Caution / dourado / chaves
	COL_ORANGE_WARN   = 13, // (7,4,1) Warning / fogo
	COL_GREEN_FINE    = 14, // (2,5,2) Fine / Erva Verde
	COL_MOON_BLUE     = 15, // (2,3,5) Luar frio / cursor / destaque UI
};

typedef enum
{
	VIDEO_MODE_SC7_MAIN = 0, // SCREEN 7 (512x212, 16 cores) — jogo + 80/64 col
	VIDEO_MODE_SC12_ART,     // SCREEN 12 (256x212, YJK 19268 cores) — capas/chefes
} VideoMode;

void VDP_ScreenInit(void);
void VDP_ScreenSetMode(VideoMode mode);
void VDP_ScreenApplyGothicPalette(void);
void VDP_ScreenClear(u8 colorIndex);
void VDP_ScreenRestoreDOS(void);
