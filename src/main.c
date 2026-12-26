// ============================================================================
// src/main.c
// The Mansion Incident — MSX 2+ Edition
// Ponto de entrada (MSX-DOS 2 .COM) — SDCC + MSXgl
// ============================================================================
#include "msxgl.h"
#include "dos.h"
#include "version.h"

#include "core/game_state.h"
#include "core/rng.h"
#include "platform/hw_system.h"
#include "platform/hw_storage.h"
#include "platform/hw_input.h"
#include "video/vdp_screen.h"
#include "video/text_engine.h"
#include "video/gfx_loader.h"
#include "audio/audio_mgr.h"
#include "data/codex_db.h"
#include "rules/deck.h"
#include "rules/board.h"
#include "rules/nemesis.h"
#include "rules/memories.h"

//-----------------------------------------------------------------------------
// Ponto de entrada MSX-DOS 2
//-----------------------------------------------------------------------------
u8 main(u8 argc, const c8** argv)
{
	(void)argc;
	(void)argv;

	// 1. Inicializacao de estado e hardware MSX 2+
	GameState_Init();
	HW_SystemInit(&g_Game.hw);
	HW_StorageInit();
	HW_InputInit();
	RNG_Init(g_JIFFY);

	// 2. Subsistemas de video (SCREEN 7 512x212 + paleta gotica + texto 80 col)
	VDP_ScreenInit();
	TextEngine_Init(g_Game.use80Cols);
	GfxLoader_Init();

	// 3. Subsistemas de audio (PSG + SCC + FM)
	AudioMgr_Init(&g_Game.hw);

	// 4. Dados e motores de regra
	CodexDB_Init();
	Deck_InitAndShuffle();
	Board_Init();
	Nemesis_Init();
	Memories_Init();

	// 5. Loop principal sincronizado ao V-Blank
	while (g_Game.running)
	{
		Halt();
		HW_InputUpdate();
		GameState_Update();
		AudioMgr_Update();
	}

	// 6. Encerramento limpo e retorno ao MSX-DOS 2
	AudioMgr_MuteAll();
	VDP_ScreenRestoreDOS();
	HW_SystemShutdown();

	DOS_Exit(0);
	return 0;
}
