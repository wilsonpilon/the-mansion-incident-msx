// ============================================================================
// The Mansion Incident — MSX 2+ Edition
// Configuracao da biblioteca MSXgl
// ============================================================================
#pragma once

//-----------------------------------------------------------------------------
// BIOS MODULE
//-----------------------------------------------------------------------------
#define BIOS_CALL_MAINROM			BIOS_CALL_INTERSLOT
#define BIOS_CALL_SUBROM			BIOS_CALL_INTERSLOT
#define BIOS_CALL_DISKROM			BIOS_CALL_INTERSLOT

#define BIOS_USE_MAINROM			TRUE
#define BIOS_USE_VDP				TRUE
#define BIOS_USE_PSG				TRUE
#define BIOS_USE_SUBROM				TRUE
#define BIOS_USE_DISKROM			TRUE

//-----------------------------------------------------------------------------
// VDP MODULE (V9958 — MSX 2+)
//-----------------------------------------------------------------------------
#define VDP_VRAM_ADDR				VDP_VRAM_ADDR_17
#define VDP_UNIT					VDP_UNIT_X16

#define VDP_USE_MODE_T1				FALSE
#define VDP_USE_MODE_G1				FALSE
#define VDP_USE_MODE_G2				FALSE
#define VDP_USE_MODE_MC				FALSE
#define VDP_USE_MODE_T2				TRUE	// Screen 0 Width 80 (fallback/DOS)
#define VDP_USE_MODE_G3				FALSE
#define VDP_USE_MODE_G4				FALSE
#define VDP_USE_MODE_G5				FALSE
#define VDP_USE_MODE_G6				TRUE	// Screen 7 (512x212, 16 cores) -> Modo principal
#define VDP_USE_MODE_G7				TRUE	// Screen 8 / 11 / 12 (YJK)     -> Telas especiais

#define VDP_USE_VRAM16K				FALSE
#define VDP_USE_SPRITE				TRUE
#define VDP_USE_COMMAND				TRUE
#define VDP_USE_CUSTOM_CMD			FALSE
#define VDP_AUTO_INIT				TRUE
#define VDP_USE_UNDOCUMENTED		FALSE
#define VDP_USE_VALIDATOR			TRUE
#define VDP_USE_DEFAULT_PALETTE		FALSE
#define VDP_USE_MSX1_PALETTE		FALSE
#define VDP_USE_DEFAULT_SETTINGS	TRUE
#define VDP_USE_16X16_SPRITE		TRUE
#define VDP_USE_RESTORE_S0			TRUE
#define VDP_USE_PALETTE16			TRUE	// Paleta completa de 16 cores (0..15)
#define VDP_ISR_SAFE_MODE			VDP_ISR_SAFE_DEFAULT
#define VDP_INIT_50HZ				VDP_INIT_DEFAULT

//-----------------------------------------------------------------------------
// INPUT MODULE
//-----------------------------------------------------------------------------
#define INPUT_USE_JOYSTICK			TRUE
#define INPUT_USE_KEYBOARD			TRUE
#define INPUT_USE_MOUSE				FALSE
#define INPUT_USE_DETECT			FALSE
#define INPUT_USE_ISR_PROTECTION	TRUE
#define INPUT_JOY_UPDATE			FALSE
#define INPUT_HOLD_SIGNAL			FALSE
#define INPUT_KB_AS_JOYSTICK		FALSE
#define INPUT_KB_UPDATE				FALSE
#define INPUT_KB_UPDATE_MIN			0
#define INPUT_KB_UPDATE_MAX			8

//-----------------------------------------------------------------------------
// MEMORY MODULE
//-----------------------------------------------------------------------------
#define MEM_USE_VALIDATOR			FALSE
#define MEM_USE_FASTCOPY			FALSE
#define MEM_USE_FASTSET				FALSE
#define MEM_USE_DYNAMIC				FALSE
#define MEM_USE_BUILTIN				TRUE

//-----------------------------------------------------------------------------
// MSX-DOS 2 MODULE
//-----------------------------------------------------------------------------
#define DOS_USE_FCB					FALSE
#define DOS_USE_HANDLE				TRUE
#define DOS_USE_UTILITIES			TRUE
#define DOS_USE_VALIDATOR			TRUE
#define DOS_USE_ERROR_HANDLER		FALSE
#define DOS_USE_BIOSCALL			TRUE

//-----------------------------------------------------------------------------
// PRINT MODULE (Suporte a fontes 6x8 -> 80+ col e 8x8 -> 64 col em SCREEN 7)
//-----------------------------------------------------------------------------
#define PRINT_USE_TEXT				FALSE
#define PRINT_USE_BITMAP			TRUE
#define PRINT_USE_VRAM				TRUE
#define PRINT_USE_SPRITE			FALSE
#define PRINT_USE_FX_SHADOW			FALSE
#define PRINT_USE_FX_OUTLINE		FALSE
#define PRINT_USE_2_PASS_FX			FALSE
#define PRINT_USE_GRAPH				TRUE
#define PRINT_USE_VALIDATOR			TRUE
#define PRINT_USE_UNIT				FALSE
#define PRINT_USE_FORMAT			TRUE
#define PRINT_USE_32B				FALSE
#define PRINT_USE_MULTIFONT			FALSE
#define PRINT_SKIP_SPACE			FALSE
#define PRINT_COLOR_NUM				1
#define PRINT_WIDTH					PRINT_WIDTH_X
#define PRINT_HEIGHT				PRINT_HEIGHT_8

//-----------------------------------------------------------------------------
// STRING & MATH MODULES
//-----------------------------------------------------------------------------
#define STRING_USE_FROM_INT8		TRUE
#define STRING_USE_FROM_UINT8		TRUE
#define STRING_USE_FROM_INT16		TRUE
#define STRING_USE_FROM_UINT16		TRUE
#define STRING_USE_FORMAT			TRUE
#define STRING_USE_INT32			FALSE

#define RANDOM_8_METHOD				RANDOM_8_ION
#define RANDOM_16_METHOD			RANDOM_16_XORSHIFT

//-----------------------------------------------------------------------------
// AUDIO MODULES (PSG + SCC + FM / MSX-MUSIC)
//-----------------------------------------------------------------------------
#define PSG_DEVICE					PSG_DEVICE_INTERN
#define PSG_ACCESS					PSG_INDIRECT
#define PSG_USE_NOTES				FALSE
#define PSG_USE_EXTRA				TRUE
#define PSG_USE_PAUSE				TRUE
#define PSG_USE_CHANNEL				TRUE
#define PSG_USE_DETECTION			FALSE

#define MSXMUSIC_USE_PAUSE			TRUE
#define MSXMUSIC_USE_CHANNEL		TRUE

#define SCC_USE_EXTA				TRUE
#define SCC_USE_PAUSE				TRUE
#define SCC_USE_CHANNEL				TRUE
#define SCC_SLOT_MODE				SCC_SLOT_AUTO

//-----------------------------------------------------------------------------
// DEBUG & PROFILE
//-----------------------------------------------------------------------------
#define DEBUG_TOOL					DEBUG_DISABLE
#define PROFILE_TOOL				PROFILE_DISABLE
#define PROFILE_LEVEL				10
