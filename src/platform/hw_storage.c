// ============================================================================
// src/platform/hw_storage.c
// Acesso a arquivos no SD Disk via MSX-DOS 2 (stub)
// ============================================================================
#include "platform/hw_storage.h"
#include "dos.h"

bool HW_StorageInit(void)
{
	return TRUE;
}

u16 HW_StorageLoadFile(const c8* path, u8* dstBuffer, u16 maxBytes)
{
	(void)path;
	(void)dstBuffer;
	(void)maxBytes;
	// Stub: abertura via DOS_FOpen / DOS_FRead / DOS_FClose no Kit 3.x
	return 0;
}

bool HW_StorageSaveFile(const c8* path, const u8* srcBuffer, u16 sizeBytes)
{
	(void)path;
	(void)srcBuffer;
	(void)sizeBytes;
	// Stub: gravacao de Save Game e Diario de Memorias no Kit 9.x
	return FALSE;
}

bool HW_StorageFileExists(const c8* path)
{
	(void)path;
	return FALSE;
}
