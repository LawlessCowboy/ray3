/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\HMU\Scr\HMU_Sync.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>
#include "r3/ENG.h"

unsigned char HMU_g_bInitialized;
unsigned char HMU_g_bHMU_CS_Created;
_stCriticalSection g_stHMU_CS;

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
unsigned char HMU_fn_bIsInitialized(void);
void HMU_fn_vLeaveCriticalSection(void);
void HMU_fn_vEnterCriticalSection(void);

extern void PS2_fn_vCreateCriticalSection(_stCriticalSection* p_stCS);

/* addr: 0x002ee650  size: 48 bytes */
void HMU_fn_vCreateCriticalSection(void)
{
    if (HMU_g_bHMU_CS_Created == 0)
    {
        PS2_fn_vCreateCriticalSection(&g_stHMU_CS);
        HMU_g_bHMU_CS_Created = 1;
    }
}

void HMU_fn_vEnterCriticalSection(void)
{
    if (HMU_g_bHMU_CS_Created == 0)
    {
        if (HMU_g_bHMU_CS_Created == 0)
        {
            PS2_fn_vCreateCriticalSection(&g_stHMU_CS);
            HMU_g_bHMU_CS_Created = 1;
        }
    }
    PS2_fn_vEnterCriticalSection(&g_stHMU_CS);
}

void HMU_fn_vLeaveCriticalSection(void)
{
    PS2_fn_vLeaveCriticalSection(&g_stHMU_CS);
}
