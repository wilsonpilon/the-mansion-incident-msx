// ============================================================================
// src/rules/deck.c
// Baralho de 54 cartas (inicializacao, embaralhamento e saque)
// ============================================================================
#include "rules/deck.h"
#include "core/rng.h"

static u8 s_Deck[DECK_TOTAL_CARDS];
static u8 s_DeckCount = 0;

void Deck_InitAndShuffle(void)
{
	u8 i;
	for (i = 0; i < DECK_TOTAL_CARDS; ++i)
		s_Deck[i] = i;

	s_DeckCount = DECK_TOTAL_CARDS;

	// Embaralhamento Fisher-Yates
	for (i = DECK_TOTAL_CARDS - 1; i > 0; --i)
	{
		u8 j   = RNG_Range((u8)(i + 1));
		u8 tmp = s_Deck[i];
		s_Deck[i] = s_Deck[j];
		s_Deck[j] = tmp;
	}
}

bool Deck_Draw(u8* outCardId)
{
	if (s_DeckCount == 0 || !outCardId)
		return FALSE;

	s_DeckCount--;
	*outCardId = s_Deck[s_DeckCount];
	return TRUE;
}

bool Deck_PeekTop(u8* outCardId)
{
	if (s_DeckCount == 0 || !outCardId)
		return FALSE;

	*outCardId = s_Deck[s_DeckCount - 1];
	return TRUE;
}

void Deck_ShuffleCardBack(u8 cardId)
{
	u8 pos;
	if (s_DeckCount >= DECK_TOTAL_CARDS)
		return;

	s_Deck[s_DeckCount] = cardId;
	s_DeckCount++;

	pos = RNG_Range(s_DeckCount);
	s_Deck[s_DeckCount - 1] = s_Deck[pos];
	s_Deck[pos] = cardId;
}

u8 Deck_RemainingCount(void)
{
	return s_DeckCount;
}

Card Deck_DecodeCard(u8 cardId)
{
	Card c;
	c.id = cardId;
	if (cardId == 52)
	{
		c.suit = SUIT_JOKER;
		c.rank = RANK_RED_JOKER;
	}
	else if (cardId == 53)
	{
		c.suit = SUIT_JOKER;
		c.rank = RANK_BLACK_JOKER;
	}
	else
	{
		c.suit = (u8)(cardId / 13);
		c.rank = (u8)((cardId % 13) + 1);
	}
	return c;
}
