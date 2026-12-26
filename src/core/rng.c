// ============================================================================
// src/core/rng.c
// Gerador pseudo-aleatorio (Xorshift16 via MSXgl Math)
// ============================================================================
#include "core/rng.h"
#include "math.h"

void RNG_Init(u16 seed)
{
	if (seed == 0)
		seed = 0x5A3Cu;
	Math_SetRandomSeed16(seed);
}

u8 RNG_NextByte(void)
{
	return (u8)(Math_GetRandom16() & 0xFF);
}

u8 RNG_Range(u8 maxExclusive)
{
	if (maxExclusive == 0)
		return 0;
	return (u8)(Math_GetRandom16() % maxExclusive);
}

u8 RNG_RollD6(void)
{
	return (u8)(RNG_Range(6) + 1);
}

u8 RNG_Roll2D6(u8* outDie1, u8* outDie2)
{
	u8 d1 = RNG_RollD6();
	u8 d2 = RNG_RollD6();
	if (outDie1) *outDie1 = d1;
	if (outDie2) *outDie2 = d2;
	return (u8)(d1 + d2);
}
