// ============================================================================
// src/platform/hw_storage.h
// Acesso a arquivos no SD Disk via MSX-DOS 2 (assets, Save/Load, Diario)
// ============================================================================
#pragma once

#include "msxgl.h"

bool HW_StorageInit(void);
u16  HW_StorageLoadFile(const c8* path, u8* dstBuffer, u16 maxBytes);
bool HW_StorageSaveFile(const c8* path, const u8* srcBuffer, u16 sizeBytes);
bool HW_StorageFileExists(const c8* path);
