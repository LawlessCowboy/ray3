/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\ERM\Specif\cpaerps2.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void Erm_fn_v_PrintErrMsgWithPersonalMsg(char* param0, char* p_cTxt2, char* p_cTxt3);
void Erm_fn_v_PrintErrMsg(char* p_cTxt1, char* p_cTxt2);

/* addr: 0x00258450  size: 40 bytes */
int Erm_fn_iMessageBox(char* _szText, char* _szTitle)
{
    printf("Erm_SCE_fn_iMessageBox(%s,%s)\n", _szTitle, _szText);
    return 0;
}

void Erm_fn_v_PrintErrMsg(char* p_cTxt1, char* p_cTxt2)
{
    printf("Erm_fn_v_PrintErrMsg(%s,%s)\n", p_cTxt1, p_cTxt2);
}

void Erm_fn_v_PrintErrMsgWithPersonalMsg(char* param0, char* p_cTxt2, char* p_cTxt3)
{
    printf("Erm_fn_v_PrintErrMsgWithPersonalMsg(%s,%s,%s)\n", param0, p_cTxt2, p_cTxt3);
}
