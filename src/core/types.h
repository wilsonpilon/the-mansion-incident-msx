// ============================================================================
// src/core/types.h
// Tipos, enumeracoes e estruturas centrais de The Mansion Incident (MSX 2+)
// ============================================================================
#pragma once

#include "msxgl.h"

//-----------------------------------------------------------------------------
// Constantes gerais do jogo
//-----------------------------------------------------------------------------
#define DECK_TOTAL_CARDS        54  // 52 cartas + Red Joker + Black Joker
#define MAX_INVENTORY_SLOTS     8   // 4 iniciais + expansoes por colegas
#define MAX_ITEM_STACK          3   // Limite de empilhamento por slot
#define MAX_HEALTH_TOKENS       4   // Fine, Caution, Warning, Danger
#define MAX_TEAMMATES           6   // 6 Figuras Vermelhas
#define MAX_MEMORIES            24  // Registros de memorias da partida
#define BOARD_GRID_W            13  // Largura logica da grade do tabuleiro
#define BOARD_GRID_H            13  // Altura logica da grade do tabuleiro

//-----------------------------------------------------------------------------
// Maquina de estados principal
//-----------------------------------------------------------------------------
typedef enum
{
	STATE_BOOT = 0,
	STATE_TITLE,
	STATE_SELECT_HERO,
	STATE_FOYER,
	STATE_EXPLORE_ROOM,
	STATE_CHECK_DOORS,
	STATE_MAP_VIEW,
	STATE_INVENTORY,
	STATE_MEMORIES,
	STATE_DEATH_SAVE,
	STATE_GAME_OVER,
	STATE_VICTORY,
	STATE_EXIT_DOS,
} GameScreenState;

//-----------------------------------------------------------------------------
// Protagonistas (4 personagens jogaveis)
//-----------------------------------------------------------------------------
typedef enum
{
	HERO_JACK_SEASONED = 0, // Jack Greenvalley — Knife (1), Pugilist
	HERO_JANE_PRODIGY,      // Jane Easter      — Lockpick (1), Rulebreaker
	HERO_LIAM_HOTSHOT,      // Liam Roosevelt   — Ammunition (2), Taking On Goliath
	HERO_RACHEL_BRAINIAC,   // Rachel Hall      — Red Herb (1), Transmute
	HERO_COUNT,
} HeroId;

//-----------------------------------------------------------------------------
// Dificuldade (1 ou 2 pontos de dano por token de vida)
//-----------------------------------------------------------------------------
typedef enum
{
	DIFF_HARD_1DMG = 1,     // 4 HP totais (1 dano por token)
	DIFF_NORMAL_2DMG = 2,   // 8 HP totais (2 danos por token)
} GameDifficulty;

//-----------------------------------------------------------------------------
// Naipes e valores das 54 cartas
//-----------------------------------------------------------------------------
typedef enum
{
	SUIT_CLUBS = 0,         // Paus    — Monstros / Big Bads
	SUIT_SPADES,            // Espadas — Armadilhas / Big Bads
	SUIT_DIAMONDS,          // Ouros   — Puzzles / Colegas
	SUIT_HEARTS,            // Copas   — Segredos / Colegas
	SUIT_JOKER,             // Coringas (Red = Resgate, Black = The Nemesis)
} CardSuit;

typedef enum
{
	RANK_ACE = 1,
	RANK_2, RANK_3, RANK_4, RANK_5, RANK_6, RANK_7, RANK_8, RANK_9, RANK_10,
	RANK_JACK = 11,
	RANK_QUEEN = 12,
	RANK_KING = 13,
	RANK_RED_JOKER = 14,
	RANK_BLACK_JOKER = 15,
} CardRank;

typedef struct
{
	u8 suit;                // CardSuit
	u8 rank;                // CardRank
	u8 id;                  // 0..53
} Card;

//-----------------------------------------------------------------------------
// Itens (recorrentes e unicos)
//-----------------------------------------------------------------------------
typedef enum
{
	ITEM_NONE = 0,
	// Recorrentes (empilham ate 3)
	ITEM_GREEN_HERB,
	ITEM_RED_HERB,
	ITEM_KNIFE,
	ITEM_AMMUNITION,
	ITEM_WOODEN_BOARDS,
	// Especiais / Unicos / Drops
	ITEM_LOCKPICK,
	ITEM_CRANK_HANDLE,
	ITEM_STONE_EMBLEM,
	ITEM_FLASHLIGHT,
	ITEM_FLAME_ROUNDS,
	ITEM_ANTIVIRUS,
	ITEM_CHAINSAW,
	ITEM_LOCKET_KEY,
	ITEM_BONE_SWORD,
	ITEM_FLAMMABLE_VIAL,
	ITEM_BLOODIED_FANG,
	ITEM_KEYCARD,
	ITEM_COUNT,
} ItemId;

typedef struct
{
	u8 itemId;              // ItemId
	u8 count;               // 0..3
} InventorySlot;

//-----------------------------------------------------------------------------
// Flags de estado de uma celula no tabuleiro da mansao
//-----------------------------------------------------------------------------
#define ROOM_FLAG_OCCUPIED      0x01
#define ROOM_FLAG_REVEALED      0x02
#define ROOM_FLAG_CLEARED       0x04
#define ROOM_FLAG_DEAD_END      0x08
#define ROOM_FLAG_DARK          0x10    // Raio de 2 cartas da 6 de Espadas
#define ROOM_FLAG_BROKEN_WINDOW 0x20    // Janela quebrada (Espadas rolagem 1)
#define ROOM_FLAG_LEFT_ITEM     0x40    // Crank Handle ou Stone Emblem deixado

typedef struct
{
	u8 cardId;              // 0..53 ou 0xFF se vazio
	u8 flags;               // Bitmask ROOM_FLAG_*
	u8 doorsMask;           // Bitmask N/E/S/W de conexoes abertas
	u8 leftItemId;          // Item deixado para tras (se ROOM_FLAG_LEFT_ITEM)
} BoardCell;

//-----------------------------------------------------------------------------
// Estado de hardware detectado na inicializacao
//-----------------------------------------------------------------------------
typedef struct
{
	u8   msxVersion;        // Versao detectada (MSX 2+)
	u16  mapperTotalKB;     // Total de RAM no Memory Mapper (alvo: 2048 KB)
	u8   mapperFreeSegs;    // Segmentos livres de 16 KB
	bool hasSCC;            // Cartucho SCC detectado
	bool hasFM;             // MSX-MUSIC (OPLL) detectado
	bool hasDOS2;           // MSX-DOS 2 ativo
} HardwareInfo;
