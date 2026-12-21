/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\Fon\fonmem.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>

typedef struct stLanguage_ stLanguage_;
typedef struct FON_tdstGeneral_ {
    unsigned int ulElapsedTime; /* +0x0 */
    unsigned int hRandomHandle; /* +0x4 */
    unsigned short uwNumberOfLanguages; /* +0x8 */
    stLanguage_* d_sLanguageArray; /* +0xc */
    stLanguage_* p_stCommonLanguage; /* +0x10 */
} FON_tdstGeneral_;
extern FON_tdstGeneral_ FON_g_stGeneral;
extern unsigned int RND_fn_hReserveANewHandleIndex(void);
unsigned char g_ucFONModuleId;

extern unsigned char Erm_fn_ucInitErrMsg(unsigned char);

/* addr: 0x00274be0  size: 48 bytes */
void FON_fn_vFirstInit(void)
{
    if (g_ucFONModuleId == 255)
        g_ucFONModuleId = Erm_fn_ucInitErrMsg(g_ucFONModuleId);
}
