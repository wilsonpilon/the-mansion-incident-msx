// ============================================================================
// src/rules/player.c
// Logica do protagonista, vida e inventario (base para Kit 3.x)
// ============================================================================
#include "rules/player.h"

PlayerState g_Player;

void Player_Init(HeroId hero, GameDifficulty diff)
{
	u8 i;
	g_Player.heroId           = hero;
	g_Player.maxHp            = (u8)(MAX_HEALTH_TOKENS * (u8)diff);
	g_Player.hp               = g_Player.maxHp;
	g_Player.slotCount        = 4;
	g_Player.teammatesMask    = 0;
	g_Player.researchMask     = 0;
	g_Player.skillsMask       = 0;
	g_Player.nemesisTactics   = 0;
	g_Player.playingAsBeloved = FALSE;

	for (i = 0; i < MAX_INVENTORY_SLOTS; ++i)
	{
		g_Player.slots[i].itemId = ITEM_NONE;
		g_Player.slots[i].count  = 0;
	}

	// Equipamento inicial conforme o Codex
	switch (hero)
	{
	case HERO_JACK_SEASONED:   Player_AddItem(ITEM_KNIFE, 1);      break;
	case HERO_JANE_PRODIGY:    Player_AddItem(ITEM_LOCKPICK, 1);   break;
	case HERO_LIAM_HOTSHOT:    Player_AddItem(ITEM_AMMUNITION, 2); break;
	case HERO_RACHEL_BRAINIAC: Player_AddItem(ITEM_RED_HERB, 1);   break;
	default: break;
	}
}

bool Player_AddItem(ItemId item, u8 amount)
{
	u8 i;
	if (item == ITEM_NONE || amount == 0)
		return FALSE;

	// Empilha em slot existente ate MAX_ITEM_STACK
	for (i = 0; i < g_Player.slotCount && amount > 0; ++i)
	{
		if (g_Player.slots[i].itemId == (u8)item && g_Player.slots[i].count < MAX_ITEM_STACK)
		{
			u8 space = (u8)(MAX_ITEM_STACK - g_Player.slots[i].count);
			u8 add   = (amount < space) ? amount : space;
			g_Player.slots[i].count += add;
			amount -= add;
		}
	}

	// Usa slots vazios restantes
	for (i = 0; i < g_Player.slotCount && amount > 0; ++i)
	{
		if (g_Player.slots[i].itemId == ITEM_NONE)
		{
			u8 add = (amount < MAX_ITEM_STACK) ? amount : MAX_ITEM_STACK;
			g_Player.slots[i].itemId = (u8)item;
			g_Player.slots[i].count  = add;
			amount -= add;
		}
	}

	return (amount == 0);
}

bool Player_ConsumeItem(ItemId item, u8 amount)
{
	u8 i;
	for (i = 0; i < g_Player.slotCount; ++i)
	{
		if (g_Player.slots[i].itemId == (u8)item && g_Player.slots[i].count >= amount)
		{
			g_Player.slots[i].count -= amount;
			if (g_Player.slots[i].count == 0)
				g_Player.slots[i].itemId = ITEM_NONE;
			return TRUE;
		}
	}
	return FALSE;
}

bool Player_HasItem(ItemId item)
{
	u8 i;
	for (i = 0; i < g_Player.slotCount; ++i)
	{
		if (g_Player.slots[i].itemId == (u8)item && g_Player.slots[i].count > 0)
			return TRUE;
	}
	return FALSE;
}

void Player_TakeDamage(u8 dmg)
{
	if (dmg >= g_Player.hp)
		g_Player.hp = 0;
	else
		g_Player.hp -= dmg;
}

void Player_HealToken(void)
{
	u8 perToken = (u8)(g_Player.maxHp / MAX_HEALTH_TOKENS);
	g_Player.hp = (u8)(g_Player.hp + perToken);
	if (g_Player.hp > g_Player.maxHp)
		g_Player.hp = g_Player.maxHp;
}

u8 Player_GetTeammateCount(void)
{
	u8 mask = g_Player.teammatesMask;
	u8 count = 0;
	while (mask)
	{
		count += (u8)(mask & 1);
		mask >>= 1;
	}
	return count;
}
