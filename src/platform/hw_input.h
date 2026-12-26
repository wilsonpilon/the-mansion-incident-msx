// ============================================================================
// src/platform/hw_input.h
// Leitura unificada de teclado e joystick com deteccao de borda (just pressed)
// ============================================================================
#pragma once

#include "msxgl.h"

#define INPUT_ACT_UP        0x01
#define INPUT_ACT_DOWN      0x02
#define INPUT_ACT_LEFT      0x04
#define INPUT_ACT_RIGHT     0x08
#define INPUT_ACT_CONFIRM   0x10    // SPACE / ENTER / Trigger A
#define INPUT_ACT_CANCEL    0x20    // ESC / Trigger B
#define INPUT_ACT_MAP       0x40    // M
#define INPUT_ACT_INVENTORY 0x80    // I

void HW_InputInit(void);
void HW_InputUpdate(void);
u8   HW_InputGetPressed(void);
u8   HW_InputGetJustPressed(void);
bool HW_InputIsKeyEsc(void);
