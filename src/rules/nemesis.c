// ============================================================================
// src/rules/nemesis.c
// Rastreador e combate/fuga de The Nemesis (stub para Kits 4.x e 6.x)
// ============================================================================
#include "rules/nemesis.h"

static bool s_Active        = FALSE;
static bool s_BarredOnce    = FALSE;
static u8   s_PosX          = 0xFF;
static u8   s_PosY          = 0xFF;
static u8   s_TimesDefeated = 0;

void Nemesis_Init(void)
{
	s_Active        = FALSE;
	s_BarredOnce    = FALSE;
	s_PosX          = 0xFF;
	s_PosY          = 0xFF;
	s_TimesDefeated = 0;
}

void Nemesis_SetActive(bool active)
{
	s_Active = active;
}

bool Nemesis_IsActive(void)
{
	return s_Active;
}

void Nemesis_AdvanceBehindPlayer(u8 prevPlayerX, u8 prevPlayerY)
{
	if (!s_Active)
		return;

	if (s_BarredOnce)
	{
		s_BarredOnce = FALSE;
		return;
	}

	s_PosX = prevPlayerX;
	s_PosY = prevPlayerY;
}

void Nemesis_BarDoorWithBoard(void)
{
	s_BarredOnce = TRUE;
}

u8 Nemesis_GetTimesDefeated(void)
{
	return s_TimesDefeated;
}
