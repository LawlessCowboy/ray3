/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\MultiDRV\Src\Fog.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>
#include "r3/ENG.h"

char GLI_cGlobalFogIsOn;
tdstFogParams_ GLI_ga_stFogTable[16];
tdstFogParams_* GLI_gp_stCurrentFog = GLI_ga_stFogTable;
tdstFogParams_* GLI_gp_stLastFog = GLI_ga_stFogTable + 16;
GEO_tdstColor_ GLI_stFogColor;
float GLI_xFogBlendFar;
float GLI_xFogBlendNear;
float GLI_xFogInfinite;
float GLI_xFogFar;
float GLI_xFogNear;
unsigned char GLI_g_bSaveFog;
tdstFogParams_ GLI_g_stSaveFog;
int GLI_BIG_GLOBALS_xFogIsOn;
int GLI_BIG_GLOBALS_p_stActiveFog;
float Fog_RandomValue;
char g_bForceWhiteFog;
extern float GLI_g_xBrightness;

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void GLI_fn_vSetBrightness(int _lValue);
void GLI_vFogOff(void);
void GLI_vFogOn(void);

void GLI_vSetFogParameters(float start, float end, float* color);

/* addr: 0x002a85d0  size: 728 bytes */
void GLI_vSetFog2(float xBlendStart, float xDepthStart, float xBlendEnd, float xDepthEnd, float xInfinite, GEO_tdstColor_* p_stFogColor)
{
    float A;
    float B;
    float xZDepthStart2;
    float xZDepthEnd;
    float xZDepthConstant;
    float xFogIntensityStart;
    float xFogIntensityEnd;

    if (g_bForceWhiteFog)
    {
        GLI_gp_stCurrentFog->stColor.xR = 1.0f;
        GLI_gp_stCurrentFog->stColor.xG = 1.0f;
        GLI_gp_stCurrentFog->stColor.xB = 1.0f;
        GLI_gp_stCurrentFog->stColor.xA = 1.0f;
        xDepthEnd = 60.0f + 40.0f * Fog_RandomValue;
        xDepthStart = 0.0f;
        xBlendStart = 10.0f;
        xBlendEnd = 150.0f + 55.0f * Fog_RandomValue;
    }

    if (xDepthEnd < xDepthStart)
    {
        GLI_gp_stCurrentFog->xDepthStart = xDepthEnd;
        GLI_gp_stCurrentFog->xDepthEnd = xDepthStart;
    }
    else
    {
        GLI_gp_stCurrentFog->xDepthStart = xDepthStart;
        GLI_gp_stCurrentFog->xDepthEnd = xDepthEnd;
    }

    if (xInfinite < GLI_gp_stCurrentFog->xDepthEnd)
        GLI_gp_stCurrentFog->xInfinite = xDepthEnd;
    else
        GLI_gp_stCurrentFog->xInfinite = xInfinite;

    if (xBlendStart < 0.0f)
        xBlendStart = 0.0f;
    else if (xBlendStart > 255.0f)
        xBlendStart = 255.0f;

    if (xBlendEnd < 0.0f)
        xBlendEnd = 0.0f;
    else if (xBlendEnd > 255.0f)
        xBlendEnd = 255.0f;

    GLI_gp_stCurrentFog->xBlendStart = xBlendStart;
    GLI_gp_stCurrentFog->xBlendEnd = xBlendEnd;
    GLI_gp_stCurrentFog->stColor = *p_stFogColor;

    xFogIntensityStart = (1.0f / 255.0f) * xBlendStart;
    xFogIntensityEnd = (1.0f / 255.0f) * xBlendEnd;

    xZDepthConstant = xDepthEnd - xDepthStart;
    if (xZDepthConstant)
    {
        A = (xFogIntensityEnd - xFogIntensityStart) / xZDepthConstant;
        B = xFogIntensityStart - A * xDepthStart;
        xZDepthStart2 = -B / A;
        xZDepthEnd = (1.0f - B) / A;
    }
    else
    {
        xZDepthStart2 = 0.0f;
        xZDepthEnd = xDepthEnd;
    }

    if (p_stFogColor->xR < 0.0f) p_stFogColor->xR = 0.0f; else if (p_stFogColor->xR > 1.0f) p_stFogColor->xR = 1.0f;
    if (p_stFogColor->xG < 0.0f) p_stFogColor->xG = 0.0f; else if (p_stFogColor->xG > 1.0f) p_stFogColor->xG = 1.0f;
    if (p_stFogColor->xB < 0.0f) p_stFogColor->xB = 0.0f; else if (p_stFogColor->xB > 1.0f) p_stFogColor->xB = 1.0f;

    GLI_vSetFogParameters(xZDepthStart2, xZDepthEnd, (float*)p_stFogColor);

    GLI_BIG_GLOBALS_p_stActiveFog = (int)GLI_gp_stCurrentFog;
    GLI_gp_stCurrentFog++;
    if (GLI_gp_stCurrentFog == GLI_gp_stLastFog)
        GLI_gp_stCurrentFog = GLI_ga_stFogTable;
}

void GLI_vFogOn(void)
{
    GLI_BIG_GLOBALS_xFogIsOn = 1;
}

void GLI_vFogOff(void)
{
    GLI_BIG_GLOBALS_p_stActiveFog = 0;
    GLI_BIG_GLOBALS_xFogIsOn = 0;
}
