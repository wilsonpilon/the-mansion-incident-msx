// ============================================================================
// src/video/text_engine.h
// Motor de texto para SCREEN 7 (80 colunas em 6x8 / 64 colunas em 8x8)
// com quebra automatica de linha (word-wrap) e caixas de dialogo
// ============================================================================
#pragma once

#include "msxgl.h"

void TextEngine_Init(bool use80Cols);
void TextEngine_SetColor(u8 fgColor, u8 bgColor);
void TextEngine_DrawLine(u16 x, u8 y, const c8* text);
void TextEngine_DrawWrapped(u16 x, u8 y, u16 maxWidthPx, u8 maxLines, const c8* text);
void TextEngine_DrawBox(u16 x, u8 y, u16 w, u8 h, u8 borderColor, u8 fillColor);
