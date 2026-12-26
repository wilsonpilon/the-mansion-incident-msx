// ============================================================================
// src/platform/hw_input.c
// Leitura unificada de teclado e joystick
// ============================================================================
#include "platform/hw_input.h"
#include "input.h"

static u8 s_CurrState = 0;
static u8 s_PrevState = 0;

void HW_InputInit(void)
{
	s_CurrState = 0;
	s_PrevState = 0;
}

void HW_InputUpdate(void)
{
	u8 state = 0;
	u8 row7  = Keyboard_Read(7);
	u8 row8  = Keyboard_Read(8);

	s_PrevState = s_CurrState;

	if ((row8 & KEY_FLAG(KEY_UP)) == 0)    state |= INPUT_ACT_UP;
	if ((row8 & KEY_FLAG(KEY_DOWN)) == 0)  state |= INPUT_ACT_DOWN;
	if ((row8 & KEY_FLAG(KEY_LEFT)) == 0)  state |= INPUT_ACT_LEFT;
	if ((row8 & KEY_FLAG(KEY_RIGHT)) == 0) state |= INPUT_ACT_RIGHT;
	if ((row8 & KEY_FLAG(KEY_SPACE)) == 0) state |= INPUT_ACT_CONFIRM;
	if ((row7 & KEY_FLAG(KEY_RET)) == 0)   state |= INPUT_ACT_CONFIRM;
	if ((row7 & KEY_FLAG(KEY_ESC)) == 0)   state |= INPUT_ACT_CANCEL;

	s_CurrState = state;
}

u8 HW_InputGetPressed(void)
{
	return s_CurrState;
}

u8 HW_InputGetJustPressed(void)
{
	return (u8)(s_CurrState & (u8)(~s_PrevState));
}

bool HW_InputIsKeyEsc(void)
{
	return (HW_InputGetJustPressed() & INPUT_ACT_CANCEL) != 0;
}
