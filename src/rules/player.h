// ============================================================================
// src/rules/player.h
// Protagonista, vida (tokens), inventario, pesquisas, pericias e colegas
// ============================================================================
#pragma once

#include "core/types.h"

typedef struct
{
	HeroId        heroId;
	u8            hp;
	u8            maxHp;
	u8            slotCount;
	InventorySlot slots[MAX_INVENTORY_SLOTS];
	u8            teammatesMask;    // 6 bits: 1 por colega resgatado
	u8            researchMask;     // Pesquisas de Copas
	u8            skillsMask;       // Pericias ativas
	u8            nemesisTactics;   // 9 de Copas: ate 5 usos de +1 vs Nemesis
	bool          playingAsBeloved; // Apos Death Save com Q de Copas
} PlayerState;

extern PlayerState g_Player;

void Player_Init(HeroId hero, GameDifficulty diff);
bool Player_AddItem(ItemId item, u8 amount);
bool Player_ConsumeItem(ItemId item, u8 amount);
bool Player_HasItem(ItemId item);
void Player_TakeDamage(u8 dmg);
void Player_HealToken(void);
u8   Player_GetTeammateCount(void);
