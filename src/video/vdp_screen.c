// ============================================================================
// src/video/vdp_screen.c
// Controle de modos de video V9958 e paleta gotica (16 cores RGB 3-3-3)
// ============================================================================
#include "video/vdp_screen.h"
#include "vdp.h"

// Paleta gotica de 16 cores (RGB 3-3-3, valores 0..7) inspirada em VeniceAI*.*
static const u16 s_GothicPalette[16] =
{
	RGB16(0, 0, 0), //  0: COL_BLACK
	RGB16(1, 1, 1), //  1: COL_CHARCOAL
	RGB16(2, 2, 2), //  2: COL_DARK_GRAY
	RGB16(4, 4, 3), //  3: COL_STONE_GRAY
	RGB16(5, 5, 4), //  4: COL_PARCHMENT_DK
	RGB16(6, 6, 5), //  5: COL_PARCHMENT
	RGB16(7, 7, 6), //  6: COL_IVORY
	RGB16(2, 0, 0), //  7: COL_BLOOD_DARK
	RGB16(4, 0, 0), //  8: COL_BLOOD_DEEP
	RGB16(6, 1, 1), //  9: COL_CRIMSON
	RGB16(7, 2, 2), // 10: COL_RED_ALERT
	RGB16(3, 2, 1), // 11: COL_WOOD_BROWN
	RGB16(6, 5, 2), // 12: COL_GOLD_CAUTION
	RGB16(7, 4, 1), // 13: COL_ORANGE_WARN
	RGB16(2, 5, 2), // 14: COL_GREEN_FINE
	RGB16(2, 3, 5), // 15: COL_MOON_BLUE
};

void VDP_ScreenInit(void)
{
	VDP_ScreenSetMode(VIDEO_MODE_SC7_MAIN);
}

void VDP_ScreenSetMode(VideoMode mode)
{
	if (mode == VIDEO_MODE_SC12_ART)
	{
		VDP_SetMode(VDP_MODE_SCREEN12);
		VDP_SetColor(0);
	}
	else
	{
		VDP_SetMode(VDP_MODE_SCREEN7);
		VDP_ScreenApplyGothicPalette();
		VDP_SetColor(COL_BLACK);
		VDP_ScreenClear(COL_BLACK);
	}
	VDP_EnableDisplay(TRUE);
}

void VDP_ScreenApplyGothicPalette(void)
{
	VDP_SetPalette(s_GothicPalette);
}

void VDP_ScreenClear(u8 colorIndex)
{
	u8 fillByte = (u8)((colorIndex << 4) | (colorIndex & 0x0F));
	VDP_CommandHMMV(0, 0, 512, 212, fillByte);
	VDP_CommandWait();
}

void VDP_ScreenRestoreDOS(void)
{
	VDP_SetMode(VDP_MODE_TEXT2);
}
