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

void TXT_ChangeDefaultColor(float xR, float xG, float xB);
void TXT_vInit(void);

/* addr: 0x003236a0  size: 56 bytes */
void fn_vInitFont(void)
{
    g_NbFont = 0;
    g_ucNbFontBitmap = 0;
    TXT_ChangeDefaultColor(1.0f, 1.0f, 1.0f);
    TXT_vInit();
}
