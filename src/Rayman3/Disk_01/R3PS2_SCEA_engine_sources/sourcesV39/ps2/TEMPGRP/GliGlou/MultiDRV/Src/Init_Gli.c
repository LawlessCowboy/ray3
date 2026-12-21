/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\MultiDRV\Src\Init_Gli.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>
#include "r3/ENG.h"
#include "r3/HIE.h"

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct GLI_tdstElementInList_ GLI_tdstElementInList_;
typedef struct GLI_tdst_Z_List_ GLI_tdst_Z_List_;

struct GLI_tdst_Z_List_ {
    int g_d_ucFreeDisplayRooms; /* +0x0 */
    int g_lFreeDisplayRoomsCounter; /* +0x4 */
    int g_lFreeDisplayRoomsCounterMax; /* +0x8 */
    int g_lDisplayCounterMin; /* +0xc */
    int g_lDisplayCounterMax; /* +0x10 */
    GLI_tdstElementInList_* g_d_pstFreeElements; /* +0x14 */
    int g_aDEF_pstViewingList[1]; /* +0x18 */
};

static int GLI_gsIsInit;
int g_lNbMatrixInStack;
MAT_tdstTransformation_ g_aDEF_stMatrixStack[1];
int g_p_stCurrentMatrix;
int GLI_gp_CurrentZ_ListForBuild;
GLI_tdst_Z_List_ GLI_g_a2_stZ_List[1];
float g_xVideoFrameDurationInSeconds;
tdstGliCaps_ GLI_g_stCaps;
int gs_hDefaultMaterial;
float GLI_BIG_GLOBALS_xGlobalAlpha;
int GLI_BIG_GLOBALS_xFogIsOn;
int GLI_BIG_GLOBALS_p_stActiveFog;
int GLI_BIG_GLOBALS_GLI_aDEF_stEnvUV;
int GLI_BIG_GLOBALS_GLI_TurnedScaledDisplecedPoint;
int gs_aDEFTableOfTextureAlreadyRead;
int gs_aDEFTableOfTextureMemoryChannels;

extern char g_bForceWhiteFog;
extern float Fog_RandomValue;
extern tdstFogParams_* GLI_gp_stCurrentFog;
extern tdstFogParams_* GLI_gp_stLastFog;
extern tdstFogParams_ GLI_ga_stFogTable[16];
void GLI_vSetFogParameters(float start, float end, float* color);
void* HMU_fn_p_vMalloc(unsigned int u32Size, unsigned char bTempMalloc);
void GLI_xCreateMaterial(void** hMaterial);
void GLI_vIniTextRead(void);
void GLI_vCreateObjectsReference(void);
void GLI_vInitWaterplaneModule(void);
void GLI_vInitLensFlare(void);
void GLI_xInitMatrixStack(void);
void GLI_fn_vInitMenuBackground(void);
void GLI_DRV_xInitDriver(void* pUnused, int l1, int l2, int l3, int l4);
void GLI_vSetModifierIntensity(int lMul, int lAdd);

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void GLI_vSetFog2(float xBlendStart, float xDepthStart, float xBlendEnd, float xDepthEnd, float xInfinite, GEO_tdstColor_* p_stFogColor);
void GLI_vSignalCurrentMemoryChannel(int ucCurrentChannel);
void GLI_vEndofGeometricLoad(void);
int GLI_xIsGliInit(void);
void GLI_xInitGli(void);

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\MultiDRV\Src\Init_Gli.c lines 99–169 */
/* addr: 0x002a88e0  size: 316 bytes */
void GLI_xInitGli(void)
{
    static int lFirst = 1;
    if (lFirst)
    {
        lFirst = 0;
        gs_aDEFTableOfTextureMemoryChannels = (int)malloc(0x640);
        memset(gs_aDEFTableOfTextureMemoryChannels, 0, 0x640);
        gs_aDEFTableOfTextureAlreadyRead = (int)malloc(0x640);
        memset(gs_aDEFTableOfTextureAlreadyRead, 0, 0x640);
        GLI_BIG_GLOBALS_GLI_TurnedScaledDisplecedPoint = (int)HMU_fn_p_vMalloc(0x13890, 1);
        GLI_BIG_GLOBALS_GLI_TurnedScaledDisplecedPoint = (int)(((unsigned int)GLI_BIG_GLOBALS_GLI_TurnedScaledDisplecedPoint + 15) & 0xFFFFFFF0);
        GLI_BIG_GLOBALS_GLI_aDEF_stEnvUV = (int)HMU_fn_p_vMalloc(0x9C40, 1);
        GLI_BIG_GLOBALS_p_stActiveFog = 0;
        GLI_BIG_GLOBALS_xFogIsOn = 0;
        GLI_BIG_GLOBALS_xGlobalAlpha = 0;
        GLI_xCreateMaterial((void**)&gs_hDefaultMaterial);
        GLI_vIniTextRead();
        GLI_vCreateObjectsReference();
        GLI_vInitWaterplaneModule();
        GLI_vInitLensFlare();
        GLI_xInitMatrixStack();
        GLI_fn_vInitMenuBackground();
    }
    GLI_g_stCaps.fRefreshRate = 0.0f;
    GLI_DRV_xInitDriver(NULL, 1, 0x280, 0x1C0, 0x20);
    GLI_g_stCaps.fRefreshRate = 60.0f;
    g_xVideoFrameDurationInSeconds = 1.0f / GLI_g_stCaps.fRefreshRate;
    GLI_vSetModifierIntensity(100, 0);
    GLI_gsIsInit = 1;
}

int GLI_xIsGliInit(void)
{
    return GLI_gsIsInit;
}

void GLI_vEndofGeometricLoad(void)
{
    GLI_vComputeTextures();
}

void GLI_vSignalCurrentMemoryChannel(int ucCurrentChannel)
{
    GLI_TEX_vSignalCurrentMemoryChannel(ucCurrentChannel);
}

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
