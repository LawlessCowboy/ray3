/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\Input.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>
#include "r3/AI.h"
#include "r3/CINE.h"
#include "r3/COL.h"
#include "r3/DNM.h"
#include "r3/FIL.h"
#include "r3/GMT.h"
#include "r3/MOR.h"
#include "r3/SECT.h"
#include "r3/WP.h"
#include "r3/HIE.h"

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct IPT_tdstEntryElement_ IPT_tdstEntryElement_;
typedef struct WP_tdstListOfArc_ WP_tdstListOfArc_;
typedef struct _SND_tdstBlockEvent _SND_tdstBlockEvent;
typedef struct tdstSuperObjectLinks_ tdstSuperObjectLinks_;
typedef struct anon_0 anon_0;
typedef struct anon_1 anon_1;
typedef struct stMACDPID stMACDPID;
typedef struct DNM_stDynamicsComplexBlock DNM_stDynamicsComplexBlock;
typedef struct DNM_stDynamics DNM_stDynamics;
typedef struct tdstDynam_ tdstDynam_;

typedef enum anon_enum_0077f3bd {
    DNM_eMIC_Error = -1,
    DNM_eCamera = 0,
    DNM_eBase = 1,
} anon_enum_0077f3bd;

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

struct tdstDynam_ {
    DNM_stDynamics* p_stDynamics; /* +0x0 */
    DNM_stParsingDatas* p_stParsingDatas; /* +0x4 */
    anon_enum_0077f3bd eUsedMechanics; /* +0x8 */
};

unsigned char g_ucDebugCamera;
unsigned char s_bSnapEachFrame;
unsigned char g_ucDisplayCenters;
unsigned char g_ucControlFrom2ndViewport;
unsigned char g_ucDisplayActivatedGendoors;
tdstEngineStructure_ g_stEngineStructure;
tdst_EntryActions_ g_st_3DOS_EntryActions;

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void fn_vLastDesinitEngine(void);
void fn_vEngineReadInput(void);

unsigned char IPT_fn_bIsJustValidated(IPT_tdstEntryElement_* _hEntryElement);
void fn_vSaveEngineClock(void);
void fn_vLoadEngineClock(void);
HIE_tdstSuperObject_* fn_hGetDebugCamera(int index);
void CAM_fn_vAssignCameraToAViewport(int _lViewportNumber, HIE_tdstSuperObject_* _hCamera);

/* addr: 0x002650e0  size: 304 bytes */
void fn_vAnalyse3DOSSpecialInputActions(void)
{
    HIE_tdstSuperObject_* hCamera;
    unsigned char bDoIt;

    bDoIt = IPT_fn_bIsJustValidated(g_st_3DOS_EntryActions.hScreenSnapShot) == 1;
    if (bDoIt)
    {
        fn_vSaveEngineClock();
        fn_vLoadEngineClock();
    }

    if (IPT_fn_bIsJustValidated(g_st_3DOS_EntryActions.hDebugCamera) == 1 && g_stEngineStructure.h_DbgCamCharacter)
    {
        if (g_ucDebugCamera && !g_ucControlFrom2ndViewport)
        {
            g_ucControlFrom2ndViewport = 1;
            g_stEngineStructure.h_StdCamCaracter = g_stEngineStructure.h_DbgCamCharacter;
        }
        else if (++g_ucDebugCamera < g_stEngineStructure.hCameraList.lNumberOfElementsDyn)
        {
            g_ucControlFrom2ndViewport = 0;
            hCamera = fn_hGetDebugCamera(g_ucDebugCamera);
            if (hCamera)
            {
                CAM_fn_vAssignCameraToAViewport(0, hCamera);
                if (g_ucDebugCamera == 1)
                {
                    CAM_fn_vAssignCameraToAViewport(1, g_stEngineStructure.h_StdCamCaracter);
                    g_stEngineStructure.h_DbgCamCharacter = g_stEngineStructure.h_StdCamCaracter;
                }
                g_stEngineStructure.h_StdCamCaracter = fn_hGetDebugCamera(g_ucDebugCamera);
            }
            else
                g_ucDebugCamera = 0;
        }
        else
        {
            g_stEngineStructure.h_StdCamCaracter = g_stEngineStructure.h_DbgCamCharacter;
            CAM_fn_vAssignCameraToAViewport(0, g_stEngineStructure.h_StdCamCaracter);
            g_ucDebugCamera = 0;
        }
    }
}

void fn_vEngineReadInput(void)
{
    fn_vManageControlerDisconnection();
    if (g_stEngineStructure.eInputMode == 0)
    {
        IPT_fn_vReadInput(g_stEngineStructure.stEngineTimer.ulCurrentTimerCount);
        fn_vAnalyse3DOSSpecialInputActions();
    }
}
