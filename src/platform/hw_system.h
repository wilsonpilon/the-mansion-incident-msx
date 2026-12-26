// ============================================================================
// src/platform/hw_system.h
// Deteccao de hardware MSX 2+ e gerenciamento do Memory Mapper (2048 KB)
// ============================================================================
#pragma once

#include "core/types.h"

bool HW_SystemInit(HardwareInfo* outInfo);
void HW_SystemShutdown(void);
u8   HW_MapperAllocSegment(void);
void HW_MapperFreeSegment(u8 segId);
