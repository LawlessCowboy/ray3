/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\GameDisp.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>
#include "r3/AI.h"
#include "r3/CINE.h"
#include "r3/COL.h"
#include "r3/DNM.h"
#include "r3/FIL.h"
#include "r3/GMT.h"
#include "r3/HIE.h"
#include "r3/MOR.h"
#include "r3/SECT.h"
#include "r3/WP.h"

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct WP_tdstListOfArc_ WP_tdstListOfArc_;
typedef struct _SND_tdstBlockEvent _SND_tdstBlockEvent;
typedef struct tdstSuperObjectLinks_ tdstSuperObjectLinks_;
typedef struct tdstDynam_ tdstDynam_;
typedef struct anon_0 anon_0;
typedef struct anon_1 anon_1;
typedef struct stMACDPID stMACDPID;
typedef struct DNM_stDynamicsComplexBlock DNM_stDynamicsComplexBlock;
typedef struct DNM_stDynamics DNM_stDynamics;

typedef enum anon_enum_0073670a {
    DNM_eMIC_Error = -1,
    DNM_eCamera = 0,
    DNM_eBase = 1,
} anon_enum_0073670a;

struct tdstDynam_ {
    DNM_stDynamics* p_stDynamics; /* +0x0 */
    DNM_stParsingDatas* p_stParsingDatas; /* +0x4 */
    anon_enum_0073670a eUsedMechanics; /* +0x8 */
};

struct anon_0 {
    float m_xAngle; /* +0x0 */
    MTH3D_tdstVector_ m_stAxis; /* +0x4 */
};

struct anon_1 {
    float m_xAngle; /* +0x0 */
    MTH3D_tdstVector_ m_stAxis; /* +0x4 */
};

struct stMACDPID {
    float m_xData0; /* +0x0 */
    MTH3D_tdstVector_ m_stData1; /* +0x4 */
    MTH3D_tdstVector_ m_stData2; /* +0x10 */
    MTH3D_tdstVector_ m_stData3; /* +0x1c */
    float m_xData3; /* +0x28 */
    float m_xData4; /* +0x2c */
    float m_xData5; /* +0x30 */
    anon_0 m_stData6; /* +0x34 */
    anon_1 m_stData7; /* +0x44 */
    char m_cData8; /* +0x54 */
    unsigned short m_uwData9; /* +0x56 */
    MTH3D_tdstVector_ m_stData10; /* +0x58 */
    float m_xData11; /* +0x64 */
    MTH3D_tdstVector_ m_stData12; /* +0x68 */
    float m_xData13; /* +0x74 */
    unsigned char m_bData14; /* +0x78 */
};

struct DNM_stDynamicsComplexBlock {
    float m_xTiltIntensity; /* +0x0 */
    float m_xTiltInertia; /* +0x4 */
    float m_xTiltOrigin; /* +0x8 */
    float m_xTiltAngle; /* +0xc */
    float m_xHangingLimit; /* +0x10 */
    MTH3D_tdstVector_ m_stContact; /* +0x14 */
    MTH3D_tdstVector_ m_stFallTranslation; /* +0x20 */
    stMACDPID m_stExternalDatas; /* +0x2c */
    HIE_tdstSuperObject_* m_hPlatform; /* +0xa8 */
    unsigned char _extractor_padding_00[4]; /* implicitly added by extractor; +0xac..0xaf */
    MAT_tdstTransformation_ m_stAbsolutePreviousMatrix; /* +0xb0 */
    MAT_tdstTransformation_ m_stPrevPreviousMatrix; /* +0x110 */
};

struct DNM_stDynamics {
    DNM_stDynamicsBaseBlock m_tdstDynamicsBaseBlock; /* +0x0 */
    DNM_stDynamicsAdvancedBlock m_tdstDynamicsAdvancedBlock; /* +0x170 */
    DNM_stDynamicsComplexBlock m_tdstDynamicsComplexBlock; /* +0x200 */
};

char gc_EraseBackground;
unsigned char ucIsInitDone4Gendoors;
int bDisplayCenterInitIsDone;
int g_bCinemascopeOn;
unsigned int g_ulMinSize = 76;
unsigned int g_a2_ulPos[2];
unsigned int g_a2_ulSize[2];
static int p_stGeoCurr4Gendoors;
static int p_stGeoModel4Gendoors;
unsigned long SCT_g_ulDisplayingAgos;
unsigned char g_ucGameModuleId;
tdstEngineStructure_ g_stEngineStructure;
unsigned char g_ucDebugCamera;
int g_InGameMenu2DActivated;

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void fn_vLastDesinitFamilyStructure(void);
void GAM_MultiVP_fn_vDisplayAllInOneViewPort(unsigned char _ucIndex);
void fn_vDisplayAll(unsigned char _ucViewPortIndex);
void GAM_fn_vCheckIfDebugCamera(HIE_tdstSuperObject_** hCamera);
void fn_vSetCinemascopeRatio(unsigned int ulRatio);

void GLI_xSendListToViewport(GLD_tdstViewportAttributes_* p_stVpt);
int GLD_bWriteToViewportFinished(int hDevice, short hVP);
void AGO_vProcessAllParts(GLD_tdstViewportAttributes_* _p_stViewport);
void AGO_vReDisplayAllParts(GLD_tdstViewportAttributes_* _p_stViewport);
void CAM_vDisplayInfo(void);
void Erm_fn_ClearLastError();
void Erm_fn_v_UpdateLastError();

void GLI_vUpdateEffectData(unsigned int _ulDeltaT);
void CAM_fn_vActualizeAViewport(int _lViewport);
unsigned char GAM_MultiVP_fn_bWriteFrameToViewPort(unsigned char _ucIndex);
void GAM_MultiVP_fn_vChangeOneVPSizeAndPositionPercent(unsigned char ucVpNum, unsigned int* a2_ulSize, unsigned int* a2_ulPos);
unsigned char CAM_fn_bCineInfoGetIsDebugCamera(tdstInternalStructurCineinfo_* _hIntCineinfo);

void fn_vSetCinemascopeRatio(unsigned int ulRatio)
{
    if (ulRatio != 0 && ulRatio < 101)
        g_ulMinSize = ulRatio;
}

void GAM_fn_vCheckIfDebugCamera(HIE_tdstSuperObject_** hCamera)
{
    if (g_ucDebugCamera != 0)
        *hCamera = g_stEngineStructure.h_StdCamCaracter;
}

/* The whole cinemascope block is one retail line (331): an inlined helper.
 * Retail re-reads g_bCinemascopeOn as a float (lwc1) instead of forwarding the
 * test load, and re-reads g_ulMinSize after the size stores; the volatile read
 * and the address-taken store reproduce both. The two clamp tests go through
 * int flag locals: that gives retail's v0/v1 colouring of the compared values. */
inline void fn_vManageCinemascope(void)
{
    int bTooSmall;
    int bTooLow;
    if (g_bCinemascopeOn)
    {
        g_a2_ulSize[1] = (unsigned int)((float)g_a2_ulSize[1] - 0.1f * (float)g_stEngineStructure.stEngineTimer.ulUsefulDeltaTime * (float)*(volatile int*)&g_bCinemascopeOn);
        bTooSmall = g_a2_ulSize[1] < g_ulMinSize;
        if (bTooSmall)
            *(unsigned int*)&g_a2_ulSize[1] = g_ulMinSize;
        if (g_a2_ulSize[1] > 100)
            g_a2_ulSize[1] = 100;
        g_a2_ulPos[1] = (100 - g_a2_ulSize[1]) / 2;
        bTooLow = g_a2_ulPos[1] > (100 - g_ulMinSize) / 2;
        if (bTooLow)
            g_a2_ulPos[1] = (100 - g_ulMinSize) / 2;
        GAM_MultiVP_fn_vChangeOneVPSizeAndPositionPercent(0, g_a2_ulSize, g_a2_ulPos);
        if (g_bCinemascopeOn == -1 && g_a2_ulSize[1] == 100)
            g_bCinemascopeOn = 0;
    }
}

/* The debug-camera loop: retail rotates it jump-to-test (spelled with goto),
 * keeps the never-read counter i, and keeps an empty-looking arm (bnez to the
 * step over a padded join). A dead copy into a local after the 'goto step'
 * survives with dead-assignment removal off: it keeps i alive and its block,
 * then coalesces to nothing. */
#pragma push
#pragma opt_dead_assignments off
void fn_vDisplayAll(unsigned char _ucViewPortIndex)
{
    tdstNodeCamera_* p_stNodeCamera;
    int i;
    int j;
    tdstCineinfo_* h_CineInfo;
    tdstCineinfo_* h_Other;

    fn_vManageCinemascope();

    if (g_stEngineStructure.h_DbgCamCharacter && !g_ucDebugCamera && _ucViewPortIndex)
        return;
    if (g_InGameMenu2DActivated)
        return;

    GLI_vUpdateEffectData(g_stEngineStructure.stEngineTimer.ulUsefulDeltaTime);
    CAM_fn_vActualizeAViewport(_ucViewPortIndex);
    asm { mtbpc zero }
    GAM_MultiVP_fn_bWriteFrameToViewPort(_ucViewPortIndex);
    asm { mtbpc zero }
    GAM_MultiVP_fn_vDisplayAllInOneViewPort(_ucViewPortIndex);

    if (g_ucDebugCamera && !_ucViewPortIndex)
    {
        j = 0;
        p_stNodeCamera = g_stEngineStructure.hCameraList.hFirstElementDyn;
        i = 0;
        goto test;
    body:
        h_CineInfo = p_stNodeCamera->p_stSuperObjectCamera->hLinkedObject.p_stCharacter->h_Cineinfo;
        if (CAM_fn_bCineInfoGetIsDebugCamera(h_CineInfo->hCurrent))
            j++;
        if (j == g_ucDebugCamera && CAM_fn_bCineInfoGetIsDebugCamera(h_CineInfo->hCurrent)) goto step;
        h_Other = h_CineInfo;
    step:
        p_stNodeCamera = p_stNodeCamera->hNextBrotherDyn;
        i++;
    test:
        if (p_stNodeCamera) goto body;
    }
}
#pragma pop

void GAM_MultiVP_fn_vDisplayAllInOneViewPort(unsigned char _ucIndex)
{
    GLD_tdstViewportAttributes_* p_stVpt;

    p_stVpt = &g_stEngineStructure.a_stViewportAttr[_ucIndex];
    GLI_xSendListToViewport(p_stVpt);
    GLI_xSendListToViewport(p_stVpt);
    if (!GLD_bWriteToViewportFinished(g_stEngineStructure.hGLDDevice, g_stEngineStructure.a_hGLDViewport[_ucIndex]))
    {
        Erm_fn_ClearLastError(0); Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 43, -1, 255, 255, NULL);
    }
    SCT_g_ulDisplayingAgos = 1;
    if (_ucIndex == 0)
        AGO_vProcessAllParts(p_stVpt);
    else
        AGO_vReDisplayAllParts(p_stVpt);
    SCT_g_ulDisplayingAgos = 0;
    GLI_xSendListToViewport(p_stVpt);
    CAM_vDisplayInfo();
}

void fn_vLastDesinitFamilyStructure(void)
{
    tdstFamilyList_* param0;
    tdstFamilyList_* p_stNextFamily;

    for (param0 = g_stEngineStructure.hFamilyList.hFirstElementDyn, p_stNextFamily = param0 ? param0->hNextBrotherDyn : NULL; param0;
         param0 = p_stNextFamily, p_stNextFamily = param0 ? param0->hNextBrotherDyn : NULL)
    {
        if (param0->hNextBrotherDyn) param0->hNextBrotherDyn->hPrevBrotherDyn = param0->hPrevBrotherDyn; if (param0->hPrevBrotherDyn) param0->hPrevBrotherDyn->hNextBrotherDyn = param0->hNextBrotherDyn; if (param0->hFatherDyn) { param0->hFatherDyn->lNumberOfElementsDyn--; if (param0->hFatherDyn->hFirstElementDyn == param0) param0->hFatherDyn->hFirstElementDyn = param0->hNextBrotherDyn; if (param0->hFatherDyn->hLastElementDyn == param0) param0->hFatherDyn->hLastElementDyn = param0->hPrevBrotherDyn; } param0->hNextBrotherDyn = NULL; param0->hPrevBrotherDyn = NULL; param0->hFatherDyn = NULL;
    }
}
