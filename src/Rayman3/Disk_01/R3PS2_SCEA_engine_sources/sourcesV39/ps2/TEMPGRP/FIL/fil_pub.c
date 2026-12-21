/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\FIL\fil_pub.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>
#include "r3/FIL.h"

unsigned char g_ucFILModuleId = 0xFF;
FIL_tdstInternalGeneral_ g_stInternalGeneral;

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
int Erm_fn_iMessageBox(char* _szText, char* _szTitle);
unsigned int FIL_fn_ulGetNumberOfFiles(FIL_tdstFileNameList_* hHandleToFileNameList);

extern unsigned char Erm_fn_ucInitErrMsg(unsigned char);

/* addr: 0x00258490  size: 56 bytes */
void FIL_fn_vFirstInit(void)
{
    if (g_ucFILModuleId == 255)
        g_ucFILModuleId = Erm_fn_ucInitErrMsg(g_ucFILModuleId);
    g_stInternalGeneral.ucDisplayInformation = 255;
}

unsigned int FIL_fn_ulGetNumberOfFiles(FIL_tdstFileNameList_* hHandleToFileNameList)
{
    return hHandleToFileNameList->hFileNameListAnchor.lNumberOfElementsDyn;
}
