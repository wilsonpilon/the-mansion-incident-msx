// ============================================================================
// src/video/gfx_loader.c
// Carregamento de ilustracoes para VRAM (stub para Kit 7.x)
// ============================================================================
#include "video/gfx_loader.h"

bool GfxLoader_Init(void)
{
	return TRUE;
}

bool GfxLoader_DrawSC7(const c8* assetPath, u16 dstX, u8 dstY)
{
	(void)assetPath;
	(void)dstX;
	(void)dstY;
	return FALSE;
}

bool GfxLoader_DrawSC12(const c8* assetPath)
{
	(void)assetPath;
	return FALSE;
}
