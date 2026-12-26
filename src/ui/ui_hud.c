// ============================================================================
// src/ui/ui_hud.c
// Barra de status superior e inferior em SCREEN 7 (80 colunas)
// ============================================================================
#include "ui/ui_hud.h"
#include "video/vdp_screen.h"
#include "video/text_engine.h"
#include "version.h"

void UIHud_DrawTopBar(void)
{
	TextEngine_DrawBox(0, 0, 512, 16, COL_BLOOD_DEEP, COL_CHARCOAL);
	TextEngine_SetColor(COL_CRIMSON, COL_CHARCOAL);
	TextEngine_DrawLine(8, 4, "THE MANSION INCIDENT");
	TextEngine_SetColor(COL_PARCHMENT_DK, COL_CHARCOAL);
	TextEngine_DrawLine(340, 4, "v" APP_VERSION_STR " - " APP_VERSION_CODENAME);
}

void UIHud_DrawBottomBar(void)
{
	TextEngine_DrawBox(0, 196, 512, 16, COL_BLOOD_DEEP, COL_CHARCOAL);
	TextEngine_SetColor(COL_GOLD_CAUTION, COL_CHARCOAL);
	TextEngine_DrawLine(8, 200, "[SPACE/ENTER] Continuar   [ESC] Voltar ao MSX-DOS 2");
}
