/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\MultiDRV\Src\Init_Gli.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>
#include "r3/ENG.h"
#include "r3/HIE.h"
#include "r3/Version.h"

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
#if R3_VERSION == R3_EU
    GLI_g_stCaps.fRefreshRate = 50.0f;
#else
    GLI_g_stCaps.fRefreshRate = 60.0f;
#endif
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
