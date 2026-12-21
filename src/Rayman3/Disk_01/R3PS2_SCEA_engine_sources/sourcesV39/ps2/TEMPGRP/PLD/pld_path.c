/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\PLD\pld_path.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>
#include "r3/ENG.h"

extern int sprintf(char*, const char*, ...);
extern char* strcpy(char*, const char*);

extern unsigned char GAM_fn_vGetLoadingLevel(unsigned int _uiLevelTag);
extern char* Strcat(char*, const char*);
unsigned char bUseMultiPath;
char PLD_g_szAreaFileName[256];
tdstDataPath_ g_stDataPath;

#pragma auto_inline on

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
char* MNC_fn_pcGetCurrentDirectory(void);
char* PLD_szPrependGamedataName(char* szName);
char* PLD_szLocationFromAreaId(_tdeAreaName eAreaId, char* szName);
char* PLD_szLanguageName(char* szName);
char* PLD_szKeyFramesName(char* szName);
char* PLD_szLvlKeyFramesName(char* szName);
void PLD_szFixKeyFramesName(void);
char* PLD_szAnimationName(char* szName);
char* PLD_szVertexBufferName(char* szName);
char* PLD_szTransitionName(char* szName);
char* PLD_szLevelName(char* szName);
void PLD_szFixName(void);

#define PLD_M_10(f) f, f, f, f, f, f, f, f, f, f

char* (*a_p_fn_szNameFunction[217])(char*) =
{
    (char* (*)(char*))PLD_szFixName,            /* E_FixArea */
    PLD_szLevelName,                            /* E_LvlArea */
    PLD_szTransitionName,                       /* E_TransitionAreaOdd */
    PLD_szTransitionName,                       /* E_TransitionAreaEven */
    PLD_szVertexBufferName,                     /* E_VertexBufferArea */
    (char* (*)(char*))PLD_szFixKeyFramesName,   /* E_FixKeyFramesArea */
    PLD_szLvlKeyFramesName,                     /* E_LvlKeyFramesArea */
    /* E_KeyFramesArea0..99 */
    PLD_M_10(PLD_szKeyFramesName), PLD_M_10(PLD_szKeyFramesName),
    PLD_M_10(PLD_szKeyFramesName), PLD_M_10(PLD_szKeyFramesName),
    PLD_M_10(PLD_szKeyFramesName), PLD_M_10(PLD_szKeyFramesName),
    PLD_M_10(PLD_szKeyFramesName), PLD_M_10(PLD_szKeyFramesName),
    PLD_M_10(PLD_szKeyFramesName), PLD_M_10(PLD_szKeyFramesName),
    /* E_AnimationsArea0..99 */
    PLD_M_10(PLD_szAnimationName), PLD_M_10(PLD_szAnimationName),
    PLD_M_10(PLD_szAnimationName), PLD_M_10(PLD_szAnimationName),
    PLD_M_10(PLD_szAnimationName), PLD_M_10(PLD_szAnimationName),
    PLD_M_10(PLD_szAnimationName), PLD_M_10(PLD_szAnimationName),
    PLD_M_10(PLD_szAnimationName), PLD_M_10(PLD_szAnimationName),
    /* E_LanguageArea0..9 */
    PLD_M_10(PLD_szLanguageName)
};

#pragma auto_inline reset

#pragma auto_inline on
void PLD_szFixName(void)
{
    strcpy(PLD_g_szAreaFileName, "fix");
}

char* PLD_szLevelName(char* szName)
{
    sprintf(PLD_g_szAreaFileName, "%s\\%s", szName, szName);
    return PLD_g_szAreaFileName;
}

char* PLD_szTransitionName(char* szName)
{
    sprintf(PLD_g_szAreaFileName, "%s\\transit", szName);
    return PLD_g_szAreaFileName;
}

char* PLD_szVertexBufferName(char* szName)
{
    sprintf(PLD_g_szAreaFileName, "%s\\%s_vb", szName, szName);
    return PLD_g_szAreaFileName;
}

char* PLD_szAnimationName(char* szName)
{
    sprintf(PLD_g_szAreaFileName, "%s", szName);
    return PLD_g_szAreaFileName;
}

void PLD_szFixKeyFramesName(void)
{
    strcpy(PLD_g_szAreaFileName, "FixKf");
}

char* PLD_szLvlKeyFramesName(char* szName)
{
    sprintf(PLD_g_szAreaFileName, "%s/%sKf", szName, szName);
    return PLD_g_szAreaFileName;
}

char* PLD_szKeyFramesName(char* szName)
{
    sprintf(PLD_g_szAreaFileName, "%sKf", szName, szName);
    return PLD_g_szAreaFileName;
}

char* PLD_szLanguageName(char* szName)
{
    sprintf(PLD_g_szAreaFileName, "Texts/%s", szName);
    return PLD_g_szAreaFileName;
}

char* MNC_fn_pcGetCurrentDirectory(void)
{
    static char str[256];
    /* The PC build's directory lookup occupied these lines. */

    sprintf(str, "%s%s", bUseMultiPath ? g_stDataPath.szGameData : "DATA", "BIN");

    return str;
}

char* PLD_szPrependGamedataName(char* szName)
{
    char szTmpCopy[256];

    strcpy(szTmpCopy, szName);
    sprintf(PLD_g_szAreaFileName, "%s\\%s", MNC_fn_pcGetCurrentDirectory(), szTmpCopy);

    return PLD_g_szAreaFileName;
}

char* PLD_szLocationFromAreaId(_tdeAreaName eAreaId, char* szName)
{
    char* str = a_p_fn_szNameFunction[eAreaId](szName); if (GAM_fn_vGetLoadingLevel(2)) Strcat(str, "MP"); return PLD_szPrependGamedataName(str);
}
