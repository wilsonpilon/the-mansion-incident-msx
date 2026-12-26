// ============================================================================
// src/rules/board.c
// Tabuleiro dinamico da mansao (stub estruturado para Kit 4.x)
// ============================================================================
#include "rules/board.h"

static BoardCell s_Grid[BOARD_GRID_H][BOARD_GRID_W];
static u8 s_PlayerX = BOARD_GRID_W / 2;
static u8 s_PlayerY = BOARD_GRID_H / 2;

void Board_Init(void)
{
	u8 x, y;
	for (y = 0; y < BOARD_GRID_H; ++y)
	{
		for (x = 0; x < BOARD_GRID_W; ++x)
		{
			s_Grid[y][x].cardId     = 0xFF;
			s_Grid[y][x].flags      = 0;
			s_Grid[y][x].doorsMask  = 0;
			s_Grid[y][x].leftItemId = ITEM_NONE;
		}
	}
	s_PlayerX = BOARD_GRID_W / 2;
	s_PlayerY = BOARD_GRID_H / 2;
}

BoardCell* Board_GetCell(u8 x, u8 y)
{
	if (x >= BOARD_GRID_W || y >= BOARD_GRID_H)
		return NULL;
	return &s_Grid[y][x];
}

void Board_GetPlayerPos(u8* outX, u8* outY)
{
	if (outX) *outX = s_PlayerX;
	if (outY) *outY = s_PlayerY;
}

bool Board_PlaceCard(u8 x, u8 y, u8 cardId, bool revealed)
{
	BoardCell* cell = Board_GetCell(x, y);
	if (!cell || (cell->flags & ROOM_FLAG_OCCUPIED))
		return FALSE;

	cell->cardId = cardId;
	cell->flags  = (u8)(ROOM_FLAG_OCCUPIED | (revealed ? ROOM_FLAG_REVEALED : 0));
	return TRUE;
}

u8 Board_CalcDistance(u8 fromX, u8 fromY, u8 toX, u8 toY)
{
	(void)fromX;
	(void)fromY;
	(void)toX;
	(void)toY;
	// Stub: BFS sobre conexoes reais do tabuleiro no Kit 4.x
	return 1;
}

void Board_ApplyDarknessRadius(u8 centerX, u8 centerY)
{
	(void)centerX;
	(void)centerY;
	// Stub: marca raio de 2 cartas para 6 de Espadas (Lights Go Out) no Kit 5.x
}
