/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\SAI\Sai_main.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>
#include "r3/SAI.h"

/* Random module state is defined by RND_Main.c and shared by this init TU. */
extern unsigned char g_ucRNDModuleId;
extern RND_tdstRandom_ RND_g_stRandomStructure;

unsigned char g_ucSAIModuleId = 0xFF;
SAI_tdstInternalStructure_ SAI_g_stInternalStructure;

/* addr: 0x003191f0  size: 56 bytes */
void SAI_fn_vFirstInit(void)
{
    if (g_ucSAIModuleId == 255)
        g_ucSAIModuleId = Erm_fn_ucInitErrMsg(g_ucSAIModuleId);
    SAI_g_stInternalStructure.p_stFirstEntry = NULL;
    SAI_g_stInternalStructure.p_stLastEntry = NULL;
}
