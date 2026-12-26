// ============================================================================
// src/platform/hw_system.c
// Deteccao de hardware MSX 2+ e gerenciamento do Memory Mapper (2048 KB)
// ============================================================================
#include "platform/hw_system.h"
#include "dos.h"
#include "dos_mapper.h"

bool HW_SystemInit(HardwareInfo* outInfo)
{
	if (!outInfo)
		return FALSE;

	outInfo->msxVersion     = VDP_GetVersion();
	outInfo->hasDOS2        = TRUE;
	outInfo->hasSCC         = FALSE;
	outInfo->hasFM          = FALSE;
	outInfo->mapperTotalKB  = 64;
	outInfo->mapperFreeSegs = 0;

	if (DOSMapper_Init())
	{
		// Cada segmento no Memory Mapper do MSX tem 16 KB
		// (ex.: 128 segmentos = 2048 KB)
		DOS_VarTable* vt = DOSMapper_GetVarTable();
		if (vt)
		{
			outInfo->mapperFreeSegs = vt->FreeSeg;
			outInfo->mapperTotalKB  = (u16)vt->NumSeg * 16u;
		}
	}

	return TRUE;
}

void HW_SystemShutdown(void)
{
	// Stub: liberar segmentos alocados e restaurar tela MSX-DOS 2
}

u8 HW_MapperAllocSegment(void)
{
	// Stub: retornar segmento de 16 KB alocado pelo DOS2 Mapper
	return 0;
}

void HW_MapperFreeSegment(u8 segId)
{
	(void)segId;
}
