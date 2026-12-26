// ============================================================================
// src/rules/deck.h
// Baralho completo de 54 cartas (52 + Red Joker + Black Joker)
// ============================================================================
#pragma once

#include "core/types.h"

void Deck_InitAndShuffle(void);
bool Deck_Draw(u8* outCardId);
bool Deck_PeekTop(u8* outCardId); // Usado quando jogador possui Keycard
void Deck_ShuffleCardBack(u8 cardId);
u8   Deck_RemainingCount(void);
Card Deck_DecodeCard(u8 cardId);
