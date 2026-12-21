/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\MultiDRV\Src\Light.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>
#include "r3/ENG.h"
#include "r3/HIE.h"

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct SECT_tdstSector_ SECT_tdstSector_;

unsigned int GLI_g_ExcluLightIsOn;
static MTH3D_tdstVector_ stPositionOfTheLightInTheObjectMatrix;
static int gs_p_stColor;
static int gs_p_stLightColor;
static float gs_xCoef;
static int GLI_vAddColorFunction;
GLI_tdstLight_ GLI_g_IL_Parallel;
GLI_tdstLight_ GLI_g_IL_Ambient;
unsigned char g_ucTableOfActiveLightsForChar[300];
int gs_CurrentNumberOfLightInViewport;
int gs_aDEF_p_CurrentListOfLight[300];
int SECT_hFatherSector;
int GLI_BIG_GLOBALS_gs_st_CurrentMatrix;

void* HMU_fn_p_vMalloc(unsigned int u32Size, unsigned char bTempMalloc);
void MAT_fn_vSetIdentity(MAT_tdstTransformation_* p_stMatrix);
int SAI_fn_bRemoveValueFromTable(void* _p_vValue, int _eFlags);
int SAI_fn_bInsertLongInTable(void* _p_vValue, int _eFlags);
int SAI_fn_bInsertMTHRealInTable(void* _p_vValue, int _eFlags);
int SAI_fn_bInsertCharInTable(void* _p_vValue, int _eFlags);
void GLI_vAddLightToViewport(int lUnused, GLI_tdstLight_* p_stLight);

extern int gs_aDEFTableOfTextureMemoryChannels;
extern int gs_aDEFTableOfTextureAlreadyRead;
extern int GLI_BIG_GLOBALS_GLI_TurnedScaledDisplecedPoint;
extern int GLI_BIG_GLOBALS_GLI_aDEF_stEnvUV;
extern void* gs_hDefaultMaterial;
extern int GLI_BIG_GLOBALS_p_stActiveFog;
extern int GLI_BIG_GLOBALS_xFogIsOn;
extern int GLI_BIG_GLOBALS_xGlobalAlpha;
extern float g_xVideoFrameDurationInSeconds;
extern tdstGliCaps_ GLI_g_stCaps;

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
float GLI_fn_xFogGetBlendFar(GLI_tdstLight_* p_stLight);
float GLI_fn_xFogGetBlendNear(GLI_tdstLight_* p_stLight);
float GLI_fn_xFogGetInfinite(GLI_tdstLight_* p_stLight);
float GLI_fn_xFogGetFar(GLI_tdstLight_* p_stLight);
float GLI_fn_xFogGetNear(GLI_tdstLight_* p_stLight);
unsigned char GLI_ucGetObjectLighted(GLI_tdstLight_* p_stLight);
void GLI_xGetLightBackgroundColor(GLI_tdstLight_* p_stLight, GEO_tdstColor_* p_stColor);
void GLI_vSetLightType(GLI_tdstLight_* p_stLight, unsigned short lNewType);
unsigned short GLI_lGetLightType(GLI_tdstLight_* p_stLight);
void GLI_vGetLightAlphas(GLI_tdstLight_* p_stLight, float* p_xLittleAlpha, float* p_xBigAlpha);
void GLI_vSetLightAlphas(GLI_tdstLight_* p_stLight, float xLittleAlpha, float xBigAlpha);
void GLI_vGetLightNearFar(GLI_tdstLight_* p_stLight, float* p_xNear, float* p_xFar);
void GLI_vSetLightNearFar(GLI_tdstLight_* p_stLight, float xNear, float xFar);
void GLI_xSetLightMatrix(GLI_tdstLight_* p_stLight, MAT_tdstTransformation_* p_stMatrix);
void GLI_xGetLightColor(GLI_tdstLight_* p_stLight, GEO_tdstColor_* p_stColor);
void GLI_xSetLightColor(GLI_tdstLight_* p_stLight, GEO_tdstColor_* p_stColor);
void GLI_xGetLightState(GLI_tdstLight_* p_stLight, int* pb_lOnOff);
void GLI_xSetLightState(GLI_tdstLight_* p_stLight, int b_lOnOff);
void GLI_vRemoveLightForInit(GLI_tdstLight_* p_stLight, unsigned int eUserFlags);
void GLI_vStoreLightForInit(GLI_tdstLight_* p_stLight, unsigned int eUserFlags);
void GLI_vAddInternalLightToViewportGhost(void);
void GLI_vAddInternalLightToViewport(int lUnused, MTH3D_tdstVector_* pAmbientColor, MTH3D_tdstVector_* pParallelDirection, MTH3D_tdstVector_* pParallelColor);
void GLI_vCopyLight(GLI_tdstLight_* p_stLightDst, GLI_tdstLight_* p_stLightSrc);
void GLI_xCreateLight(GLI_tdstLight_** h_stLight, int lTypeOfLight);
void GLI_xSetViewportLightsOnOff(unsigned char bOnOff);
void GLI_vClearListOfLightInViewport(void);
void GLI_vPopLightsInViewport(int lUnused, unsigned int lNbLightsToPop);
void GLI_vAddLightToViewport(int lUnused, GLI_tdstLight_* p_stLight);

float tanf(float x);


/* addr: 0x002a92e0  size: 24 bytes */
void GLI_vResetTableOfActiveLightsForChar(char _cValue)
{
    memset(g_ucTableOfActiveLightsForChar, _cValue, 300);
}

void GLI_vAddLightToViewport(int lUnused, GLI_tdstLight_* p_stLight)
{
    if (gs_CurrentNumberOfLightInViewport != 300)
    {
        gs_aDEF_p_CurrentListOfLight[gs_CurrentNumberOfLightInViewport] = (int)p_stLight;
        gs_CurrentNumberOfLightInViewport++;
    }
}

void GLI_vPopLightsInViewport(int lUnused, unsigned int lNbLightsToPop)
{
    gs_CurrentNumberOfLightInViewport -= lNbLightsToPop;
    if (gs_CurrentNumberOfLightInViewport < 0)
        gs_CurrentNumberOfLightInViewport = 0;
}

void GLI_vClearListOfLightInViewport(void)
{
    gs_CurrentNumberOfLightInViewport = 0;
}

void GLI_xSetViewportLightsOnOff(unsigned char bOnOff)
{
    int i;
    GLI_g_ExcluLightIsOn = bOnOff ? 0 : 1;
    for (i = 0; i < gs_CurrentNumberOfLightInViewport; i++)
        ((GLI_tdstLight_*)gs_aDEF_p_CurrentListOfLight[i])->bValid = bOnOff;
}

void GLI_xCreateLight(GLI_tdstLight_** h_stLight, int lTypeOfLight)
{
    *h_stLight = (GLI_tdstLight_*)HMU_fn_p_vMalloc(0x130, 0);
    if (*h_stLight != NULL)
    {
        (*h_stLight)->lTypeOfLight = lTypeOfLight;
        MAT_fn_vSetIdentity(&(*h_stLight)->stMatrix);
        (*h_stLight)->b_lOnOff = 1;
        (*h_stLight)->stColor.xR = 0.8f;
        (*h_stLight)->stColor.xG = 0.8f;
        (*h_stLight)->stColor.xB = 0.8f;
        (*h_stLight)->stColor.xA = 0.8f;
        (*h_stLight)->stZBuffer.p_stZBufferMap = 0;
        (*h_stLight)->bValid = 1;
        (*h_stLight)->bIsPainting = 0;
        (*h_stLight)->bCreatesShadows = 0;
        (*h_stLight)->ucObjectLighted = 3;
        (*h_stLight)->stBackgroundColor.xR = 0.0f;
        (*h_stLight)->stBackgroundColor.xG = 0.0f;
        (*h_stLight)->stBackgroundColor.xB = 0.0f;
        (*h_stLight)->stBackgroundColor.xA = 0.0f;
    }
}

void GLI_vCopyLight(GLI_tdstLight_* p_stLightDst, GLI_tdstLight_* p_stLightSrc)
{
    memcpy(p_stLightDst, p_stLightSrc, 0x130);
}

void GLI_vAddInternalLightToViewport(int lUnused, MTH3D_tdstVector_* pAmbientColor, MTH3D_tdstVector_* pParallelDirection, MTH3D_tdstVector_* pParallelColor)
{
    GLI_tdstLight_* p_stAmbient;
    GLI_tdstLight_* p_stParallel;
    p_stAmbient = &GLI_g_IL_Ambient;
    GLI_g_IL_Ambient.lTypeOfLight = 4;
    MAT_fn_vSetIdentity(&GLI_g_IL_Ambient.stMatrix);
    GLI_g_IL_Ambient.b_lOnOff = 1;
    GLI_g_IL_Ambient.stColor.xR = pAmbientColor->xX;
    GLI_g_IL_Ambient.stColor.xG = pAmbientColor->xY;
    GLI_g_IL_Ambient.stColor.xB = pAmbientColor->xZ;
    GLI_g_IL_Ambient.stColor.xA = 0.5f;
    GLI_g_IL_Ambient.ucObjectLighted = 2;
    GLI_g_IL_Ambient.stZBuffer.p_stZBufferMap = 0;
    GLI_g_IL_Ambient.bValid = 1;
    GLI_g_IL_Ambient.bIsPainting = 0;
    GLI_g_IL_Ambient.bCreatesShadows = 0;
    if (gs_CurrentNumberOfLightInViewport != 300)
    {
        gs_aDEF_p_CurrentListOfLight[gs_CurrentNumberOfLightInViewport] = (int)p_stAmbient;
        gs_CurrentNumberOfLightInViewport++;
    p_stParallel = &GLI_g_IL_Parallel;
    GLI_g_IL_Parallel.lTypeOfLight = 1;
    MAT_fn_vSetIdentity(&GLI_g_IL_Parallel.stMatrix);
    GLI_g_IL_Parallel.stMatrix.stTransformMatrix.stCol_2.xX = pParallelDirection->xX;
    GLI_g_IL_Parallel.stMatrix.stTransformMatrix.stCol_2.xY = pParallelDirection->xY;
    GLI_g_IL_Parallel.stMatrix.stTransformMatrix.stCol_2.xZ = pParallelDirection->xZ;
    GLI_g_IL_Parallel.b_lOnOff = 1;
    GLI_g_IL_Parallel.stColor.xR = pParallelColor->xX;
    GLI_g_IL_Parallel.stColor.xG = pParallelColor->xY;
    GLI_g_IL_Parallel.stColor.xB = pParallelColor->xZ;
    GLI_g_IL_Parallel.stColor.xA = 0.0f;
    GLI_g_IL_Parallel.stZBuffer.p_stZBufferMap = 0;
    GLI_g_IL_Parallel.bValid = 1;
    GLI_g_IL_Parallel.bIsPainting = 0;
    GLI_g_IL_Parallel.bCreatesShadows = 0;
    GLI_g_IL_Parallel.ucObjectLighted = 2;
    if (gs_CurrentNumberOfLightInViewport != 300)
    {
        gs_aDEF_p_CurrentListOfLight[gs_CurrentNumberOfLightInViewport] = (int)p_stParallel;
        gs_CurrentNumberOfLightInViewport++;
    }
    }
}

void GLI_vAddInternalLightToViewportGhost(void)
{
    GLI_tdstLight_* p_stAmbient;
    GLI_tdstLight_* p_stParallel;
    p_stAmbient = &GLI_g_IL_Ambient;
    GLI_g_IL_Ambient.lTypeOfLight = 4;
    MAT_fn_vSetIdentity(&GLI_g_IL_Ambient.stMatrix);
    GLI_g_IL_Ambient.stColor.xA = 0.0f;
    GLI_g_IL_Ambient.b_lOnOff = 1;
    GLI_g_IL_Ambient.stColor.xR = 0.5f;
    GLI_g_IL_Ambient.ucObjectLighted = 2;
    GLI_g_IL_Ambient.stColor.xG = 0.5f;
    GLI_g_IL_Ambient.stColor.xB = 0.5f;
    GLI_g_IL_Ambient.stZBuffer.p_stZBufferMap = 0;
    GLI_g_IL_Ambient.bValid = 1;
    GLI_g_IL_Ambient.bIsPainting = 0;
    GLI_g_IL_Ambient.bCreatesShadows = 0;
    if (gs_CurrentNumberOfLightInViewport != 300)
    {
        gs_aDEF_p_CurrentListOfLight[gs_CurrentNumberOfLightInViewport] = (int)p_stAmbient;
        gs_CurrentNumberOfLightInViewport++;
    p_stParallel = &GLI_g_IL_Parallel;
    GLI_g_IL_Parallel.lTypeOfLight = 1;
    MAT_fn_vSetIdentity(&GLI_g_IL_Parallel.stMatrix);
    GLI_g_IL_Parallel.stMatrix.stTransformMatrix.stCol_2.xX = 0.0f;
    GLI_g_IL_Parallel.stMatrix.stTransformMatrix.stCol_2.xY = 0.0f;
    GLI_g_IL_Parallel.stMatrix.stTransformMatrix.stCol_2.xZ = -1.0f;
    GLI_g_IL_Parallel.b_lOnOff = 1;
    GLI_g_IL_Parallel.stColor.xR = 1.0f;
    GLI_g_IL_Parallel.stColor.xG = 1.0f;
    GLI_g_IL_Parallel.stColor.xB = 1.0f;
    GLI_g_IL_Parallel.stColor.xA = 1.0f;
    GLI_g_IL_Parallel.stZBuffer.p_stZBufferMap = 0;
    GLI_g_IL_Parallel.bValid = 1;
    GLI_g_IL_Parallel.bIsPainting = 0;
    GLI_g_IL_Parallel.bCreatesShadows = 0;
    GLI_g_IL_Parallel.ucObjectLighted = 2;
    if (gs_CurrentNumberOfLightInViewport != 300)
    {
        gs_aDEF_p_CurrentListOfLight[gs_CurrentNumberOfLightInViewport] = (int)p_stParallel;
        gs_CurrentNumberOfLightInViewport++;
    }
    }
}

void GLI_vStoreLightForInit(GLI_tdstLight_* p_stLight, unsigned int eUserFlags)
{
    SAI_fn_bInsertLongInTable(p_stLight, eUserFlags);
    SAI_fn_bInsertMTHRealInTable(&p_stLight->xFar, eUserFlags);
    SAI_fn_bInsertMTHRealInTable(&p_stLight->xNear, eUserFlags);
    SAI_fn_bInsertMTHRealInTable(&p_stLight->xLittleAlpha, eUserFlags);
    SAI_fn_bInsertMTHRealInTable(&p_stLight->xBigAlpha, eUserFlags);
    SAI_fn_bInsertMTHRealInTable(&p_stLight->xLittleTangent, eUserFlags);
    SAI_fn_bInsertMTHRealInTable(&p_stLight->xBigTangent, eUserFlags);
    SAI_fn_bInsertMTHRealInTable(&p_stLight->stColor.xR, eUserFlags);
    SAI_fn_bInsertMTHRealInTable(&p_stLight->stColor.xG, eUserFlags);
    SAI_fn_bInsertMTHRealInTable(&p_stLight->stColor.xB, eUserFlags);
    SAI_fn_bInsertMTHRealInTable(&p_stLight->stColor.xA, eUserFlags);
    SAI_fn_bInsertCharInTable(&p_stLight->ucObjectLighted, eUserFlags);
}

void GLI_vRemoveLightForInit(GLI_tdstLight_* p_stLight, unsigned int eUserFlags)
{
    SAI_fn_bRemoveValueFromTable(p_stLight, eUserFlags);
    SAI_fn_bRemoveValueFromTable(&p_stLight->xFar, eUserFlags);
    SAI_fn_bRemoveValueFromTable(&p_stLight->xNear, eUserFlags);
    SAI_fn_bRemoveValueFromTable(&p_stLight->xLittleAlpha, eUserFlags);
    SAI_fn_bRemoveValueFromTable(&p_stLight->xBigAlpha, eUserFlags);
    SAI_fn_bRemoveValueFromTable(&p_stLight->xLittleTangent, eUserFlags);
    SAI_fn_bRemoveValueFromTable(&p_stLight->xBigTangent, eUserFlags);
    SAI_fn_bRemoveValueFromTable(&p_stLight->stColor.xR, eUserFlags);
    SAI_fn_bRemoveValueFromTable(&p_stLight->stColor.xG, eUserFlags);
    SAI_fn_bRemoveValueFromTable(&p_stLight->stColor.xB, eUserFlags);
    SAI_fn_bRemoveValueFromTable(&p_stLight->stColor.xA, eUserFlags);
    SAI_fn_bRemoveValueFromTable(&p_stLight->ucObjectLighted, eUserFlags);
}

void GLI_xSetLightState(GLI_tdstLight_* p_stLight, int b_lOnOff)
{
    p_stLight->b_lOnOff = b_lOnOff;
}

void GLI_xGetLightState(GLI_tdstLight_* p_stLight, int* pb_lOnOff)
{
    *pb_lOnOff = p_stLight->b_lOnOff;
}

void GLI_xSetLightColor(GLI_tdstLight_* p_stLight, GEO_tdstColor_* p_stColor)
{
    /* line map: */
    /*   line 687 @ +0x000 */
    *(GEO_tdstColor_* )((unsigned char*)p_stLight + 0x90) = *(GEO_tdstColor_*)p_stColor;
}

void GLI_xGetLightColor(GLI_tdstLight_* p_stLight, GEO_tdstColor_* p_stColor)
{
    /* line map: */
    /*   line 692 @ +0x000 */
    *(GEO_tdstColor_*)p_stColor = *(GEO_tdstColor_* )((unsigned char*)p_stLight + 0x90);
}

void GLI_xSetLightMatrix(GLI_tdstLight_* p_stLight, MAT_tdstTransformation_* p_stMatrix)
{
    p_stLight->stMatrix = *p_stMatrix;
}

void GLI_vSetLightNearFar(GLI_tdstLight_* p_stLight, float xNear, float xFar)
{
    p_stLight->xNear = xNear;
    p_stLight->xFar = xFar;
}

void GLI_vGetLightNearFar(GLI_tdstLight_* p_stLight, float* p_xNear, float* p_xFar)
{
    /* line map: */
    /*   line 734 @ +0x000 */
    *p_xNear = p_stLight->xNear;
    *p_xFar = p_stLight->xFar;
}

void GLI_vSetLightAlphas(GLI_tdstLight_* p_stLight, float xLittleAlpha, float xBigAlpha)
{
    p_stLight->xLittleAlpha = xLittleAlpha;
    p_stLight->xBigAlpha = xBigAlpha;
    p_stLight->xLittleTangent = tanf(0.5f * xLittleAlpha);
    p_stLight->xBigTangent = tanf(0.5f * xBigAlpha);
}

void GLI_vGetLightAlphas(GLI_tdstLight_* p_stLight, float* p_xLittleAlpha, float* p_xBigAlpha)
{
    /* line map: */
    /*   line 751 @ +0x000 */
    *p_xLittleAlpha = p_stLight->xLittleAlpha;
    *p_xBigAlpha = p_stLight->xBigAlpha;
}

unsigned short GLI_lGetLightType(GLI_tdstLight_* p_stLight)
{
    return p_stLight->lTypeOfLight;
}

void GLI_vSetLightType(GLI_tdstLight_* p_stLight, unsigned short lNewType)
{
    p_stLight->lTypeOfLight = lNewType;
}

void GLI_xGetLightBackgroundColor(GLI_tdstLight_* p_stLight, GEO_tdstColor_* p_stColor)
{
    /* line map: */
    /*   line 834 @ +0x000 */
    *(GEO_tdstColor_*)p_stColor = *(GEO_tdstColor_* )((unsigned char*)p_stLight + 0x110);
}

unsigned char GLI_ucGetObjectLighted(GLI_tdstLight_* p_stLight)
{
    return *(unsigned char*)((unsigned char*)p_stLight + 0xC5);
}

float GLI_fn_xFogGetNear(GLI_tdstLight_* p_stLight)
{
    return p_stLight->xNear;
}

float GLI_fn_xFogGetFar(GLI_tdstLight_* p_stLight)
{
    return p_stLight->xFar;
}

float GLI_fn_xFogGetInfinite(GLI_tdstLight_* p_stLight)
{
    return p_stLight->xLittleAlpha;
}

float GLI_fn_xFogGetBlendNear(GLI_tdstLight_* p_stLight)
{
    return p_stLight->xBigAlpha;
}

float GLI_fn_xFogGetBlendFar(GLI_tdstLight_* p_stLight)
{
    return *(float*)((unsigned char*)p_stLight + 0x108);
}

