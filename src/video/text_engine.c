// ============================================================================
// src/video/text_engine.c
// Motor de texto para SCREEN 7 (512x212): 80+ colunas (6x8) ou 64 colunas (8x8)
// ============================================================================
#include "video/text_engine.h"
#include "video/vdp_screen.h"
#include "print.h"
#include "vdp.h"

#include "font/font_mgl_sample6.h"

static u8 s_CharWidth = 6;

void TextEngine_Init(bool use80Cols)
{
	// Por enquanto utiliza fonte 6x8 nativa do MSXgl (85 colunas em 512px)
	// No Kit 2.x adicionaremos troca dinamica para fonte 8x8 (64 colunas) + acentos PT-BR
	s_CharWidth = use80Cols ? 6 : 8;
	Print_SetBitmapFont(g_Font_MGL_Sample6);
	Print_SetColor(COL_PARCHMENT, COL_BLACK);
}

void TextEngine_SetColor(u8 fgColor, u8 bgColor)
{
	Print_SetColor(fgColor, bgColor);
}

void TextEngine_DrawLine(u16 x, u8 y, const c8* text)
{
	Print_SetPosition(x, y);
	Print_DrawText(text);
}

void TextEngine_DrawWrapped(u16 x, u8 y, u16 maxWidthPx, u8 maxLines, const c8* text)
{
	(void)maxWidthPx;
	(void)maxLines;
	// Stub inicial: quebra de linha inteligente por palavras sera implementada no Kit 2.x
	TextEngine_DrawLine(x, y, text);
}

void TextEngine_DrawBox(u16 x, u8 y, u16 w, u8 h, u8 borderColor, u8 fillColor)
{
	u8 fillByte   = (u8)((fillColor << 4) | (fillColor & 0x0F));
	u8 borderByte = (u8)((borderColor << 4) | (borderColor & 0x0F));

	// Preenchimento interno
	VDP_CommandHMMV(x, y, w, h, fillByte);
	VDP_CommandWait();

	// Bordas horizontais e verticais
	VDP_CommandHMMV(x, y, w, 1, borderByte);
	VDP_CommandWait();
	VDP_CommandHMMV(x, (u8)(y + h - 1), w, 1, borderByte);
	VDP_CommandWait();
	VDP_CommandHMMV(x, y, 2, h, borderByte);
	VDP_CommandWait();
	VDP_CommandHMMV((u16)(x + w - 2), y, 2, h, borderByte);
	VDP_CommandWait();
}
