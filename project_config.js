// ============================================================================
// The Mansion Incident — MSX 2+ Edition
// Configuracao de build do MSXgl (SDCC + MSX-DOS 2)
// ============================================================================

//-- Etapas de build
DoClean   = false;
DoCompile = true;
DoMake    = true;
DoPackage = true;
DoDeploy  = true;
DoRun     = false;

//-- Nome do executavel final (.COM para MSX-DOS 2)
ProjName = "mansion";

//-- Modulos do projeto organizados por dominio/camada em src/
//   (Nota: MSXgl gera um .rel por nome de arquivo em out/, entao todos os
//    nomes base de .c devem ser unicos.)
ProjModules = [
	// Ponto de entrada
	"src/main",

	// Core (estado global, maquina de estados, RNG/dados)
	"src/core/game_state",
	"src/core/rng",

	// Platform (MSX 2+, Memory Mapper 2048 KB, MSX-DOS 2 / SD, Input)
	"src/platform/hw_system",
	"src/platform/hw_storage",
	"src/platform/hw_input",

	// Video (V9958 SCREEN 7 / SCREEN 12, paleta gotica, motor de texto 80/64 col)
	"src/video/vdp_screen",
	"src/video/text_engine",
	"src/video/gfx_loader",

	// Audio (PSG + SCC + FM / MSX-MUSIC)
	"src/audio/audio_mgr",
	"src/audio/music_bgm",
	"src/audio/sound_sfx",

	// Rules (regras puras do RPG The Mansion Incident)
	"src/rules/deck",
	"src/rules/board",
	"src/rules/player",
	"src/rules/encounter",
	"src/rules/nemesis",
	"src/rules/memories",

	// UI (HUD, telas e visualizador de mapa)
	"src/ui/ui_hud",
	"src/ui/ui_screens",
	"src/ui/ui_map",

	// Data (acesso ao Codex e catalogo de textos/cartas)
	"src/data/codex_db",
];

//-- Modulos da biblioteca MSXgl
LibModules = [
	"system",
	"bios",
	"vdp",
	"print",
	"input",
	"memory",
	"string",
	"math",
	"dos",
	"dos_mapper",
	"psg",
	"scc",
	"msx-music",
];

//-- Maquina e formato alvo
Machine = "2P";       // MSX 2+ (V9958)
Target  = "DOS2";     // Executavel MSX-DOS 2 (.COM)
DOSParseArg = true;

//-- Include da pasta src/ para headers modulares (#include "core/types.h")
CompileOpt = "-Isrc";

//-- Otimizacao e compilacao
Optim = "Size";
CompileComplexity = "Default";
CompileSkipOld = false;
Verbose = true;

//-- Incrementa Y em VERSION e gera src/version.h automaticamente a cada build
PreBuildScripts = [
	"MSXgl\\tools\\build\\Node\\node.exe tools\\bump_version.js",
];

//-- Assinatura do aplicativo
AppSignature = true;
AppCompany = "MI";
AppID = "2P";

//-- Extensoes de emulador (para uso futuro com openMSX)
EmulMachine  = true;
EmulSCC      = true;
EmulMSXMusic = true;
EmulRAM      = true;
