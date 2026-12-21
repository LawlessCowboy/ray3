/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\TXT\StructForFonts.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>
#include "r3/ENG.h"
#include "r3/GLI.h"

unsigned char g_NbFont;
unsigned char g_ucNbFontBitmap;
_tdstBitmapFont g_TabBitmapFont[50];
_tdstFont g_ListOfFonts[2];

void TXT_fn_vLoadInit(void)
{
    fn_vInitFont();
}
