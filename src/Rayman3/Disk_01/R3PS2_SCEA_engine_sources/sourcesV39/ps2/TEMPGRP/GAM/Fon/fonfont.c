/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\Fon\fonfont.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>
#include "r3/ENG.h"

unsigned char g_ucFONModuleId = 0xFF;
int g_a_szFONInformationModule[3];
int g_szFONModuleName;
FON_tdstGeneral_ FON_g_stGeneral;

extern unsigned int RND_fn_hReserveANewHandleIndex(void);

/* addr: 0x00274ba0  size: 64 bytes */
void FON_fn_vInitFonts(void)
{
    FON_g_stGeneral.uwNumberOfLanguages = 0;
    FON_g_stGeneral.d_sLanguageArray = NULL;
    FON_g_stGeneral.p_stCommonLanguage = NULL;
    FON_g_stGeneral.ulElapsedTime = 0;
    FON_g_stGeneral.hRandomHandle = RND_fn_hReserveANewHandleIndex();
}
