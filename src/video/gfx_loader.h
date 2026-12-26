// ============================================================================
// src/video/gfx_loader.h
// Carregamento de ilustracoes (assets/images/sc7 e sc12) para VRAM / Mapper
// ============================================================================
#pragma once

#include "msxgl.h"

bool GfxLoader_Init(void);
bool GfxLoader_DrawSC7(const c8* assetPath, u16 dstX, u8 dstY);
bool GfxLoader_DrawSC12(const c8* assetPath);
