/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\MultiVP.c */

#include "r3/SECT.h"
#include "r3/SAI.h"
#include "r3/CINE.h"
#include <stddef.h>
#include "r3/AI.h"
#include "r3/COL.h"
#include "r3/DNM.h"
#include "r3/FIL.h"
#include "r3/GMT.h"
#include "r3/HIE.h"
#include "r3/MOR.h"
#include "r3/WP.h"
#include "r3/MTH3DVec.h"

typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct WP_tdstListOfArc_ WP_tdstListOfArc_;
typedef struct _SND_tdstBlockEvent _SND_tdstBlockEvent;
typedef struct tdstSuperObjectLinks_ tdstSuperObjectLinks_;
typedef struct stPOINT stPOINT;
typedef struct stRECT stRECT;
typedef struct GLD_tdstDeviceAttributes_ GLD_tdstDeviceAttributes_;
typedef struct anon_0 anon_0;
typedef struct anon_1 anon_1;
typedef struct stMACDPID stMACDPID;
typedef struct DNM_stDynamicsComplexBlock DNM_stDynamicsComplexBlock;
typedef struct tdstDynam_ tdstDynam_;
typedef struct DNM_stDynamics DNM_stDynamics;

typedef enum anon_enum_007b1739 {
    DNM_eMIC_Error = -1,
    DNM_eCamera = 0,
    DNM_eBase = 1,
} anon_enum_007b1739;

struct stPOINT {
    int x; /* +0x0 */
    int y; /* +0x4 */
};

struct stRECT {
    int left; /* +0x0 */
    int top; /* +0x4 */
    int right; /* +0x8 */
    int bottom; /* +0xc */
};

struct GLD_tdstDeviceAttributes_ {
    unsigned int dwHeight; /* +0x0 */
    unsigned int dwWidth; /* +0x4 */
    float xPixelDimensionX; /* +0x8 */
    float xPixelDimensionY; /* +0xc */
    int p_cVirtualScreen; /* +0x10 */
    int lPitch; /* +0x14 */
    int p_sZBuffer; /* +0x18 */
    unsigned int dwFullScreenModeX; /* +0x1c */
    unsigned int dwFullScreenModeY; /* +0x20 */
    unsigned int dwFullScreenModeBpp; /* +0x24 */
    int hFullScreenModeWnd; /* +0x28 */
    int hNormalModeWnd; /* +0x2c */
    int bFullScreen; /* +0x30 */
    unsigned int uiTypeDriver; /* +0x34 */
    stPOINT pClientOnPrimary; /* +0x38 */
    stRECT rtClientRect; /* +0x40 */
    stRECT rtWindowRect; /* +0x50 */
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

struct tdstDynam_ {
    DNM_stDynamics* p_stDynamics; /* +0x0 */
    DNM_stParsingDatas* p_stParsingDatas; /* +0x4 */
    anon_enum_007b1739 eUsedMechanics; /* +0x8 */
};

struct DNM_stDynamics {
    DNM_stDynamicsBaseBlock m_tdstDynamicsBaseBlock; /* +0x0 */
    DNM_stDynamicsAdvancedBlock m_tdstDynamicsAdvancedBlock; /* +0x170 */
    DNM_stDynamicsComplexBlock m_tdstDynamicsComplexBlock; /* +0x200 */
};

tdstEngineStructure_ g_stEngineStructure;
unsigned char g_ucGameModuleId;

int GLD_bDeleteViewport(short hDev, short hVP);
void GLI_xSetViewportCamera(short hDev, short hVP, GLI_tdstCamera_* p_stCamera);
int GLI_xGetViewportCamera(short hDev, short hVP, GLI_tdstCamera_** p_stCamera);
void GLI_xAdjustCameraToViewport(short hDev, short hVP, GLI_tdstCamera_* p_stCamera);
void GLI_xSetCameraRatio(GLI_tdstCamera_* p_stCamera, float fRatio);
int GLD_bCreateViewport();
int GLD_bGiveSpecificAttributesToViewport(short hDev, short hVP, GLI_tdstSpecificAttributesFor3D_* p_stAttrib);
int GLD_bGetViewportAttributes(short hDev, short hVP, GLD_tdstViewportAttributes_* p_stAttrib);
void GLD_bSetViewportPosition(short hDev, short hVP, GLD_tdstViewportAttributes_* p_stAttrib);
void GLD_bGetDeviceAttributes(short hDev, GLD_tdstDeviceAttributes_* p_stAttrib);
void Erm_fn_ClearLastError(int lError);
void Erm_fn_v_UpdateLastError(unsigned short uwStartOfWarningsId, unsigned char ucModuleId, unsigned int ulChannelId, unsigned short uwErrNum, int lDebugInfo, unsigned char ucOpenInfoWindow, unsigned char ucStopForDebug, char* szPersonalMsg);
void fn_vChangeViewPortPercent(unsigned char _ucVPIndex, unsigned int _ulMode, unsigned int _ulWhat, unsigned int _ulWidth, unsigned int _ulHeight, unsigned int _ulClipTop, unsigned int _ulClipLeft, unsigned int _ulClipBottom, unsigned int _ulClipRight, int _iPosX, int _iPosY);
tdstNodeMainCharacter_* MC_fn_hGetFirstMainCharNode(void);
tdstNodeMainCharacter_* MC_fn_hGetNextMainCharNode(tdstNodeMainCharacter_* hMCN);
HIE_tdstSuperObject_* MC_fn_hGetCharacterInMainCharacterNode(tdstNodeMainCharacter_* hMainCharNode);
HIE_tdstSuperObject_* CAM_fn_hGetActiveCamera(int lViewportNumber);
void CAM_fn_vCineInfoSetSuperObjectTargeted(tdstInternalStructurCineinfo_* hIntCineinfo, HIE_tdstSuperObject_* hSuperObject);
void GLI_xGetCameraMatrix(GLI_tdstCamera_* pCam, MAT_tdstTransformation_* pMat);
void GLI_xSetCameraMatrix(GLI_tdstCamera_* pCam, MAT_tdstTransformation_* pMat);
void MAT_fn_vSetIdentity(MAT_tdstTransformation_* pMat);
void MAT_fn_vSetXRotation(MAT_tdstTransformation_* pMat, float fAngle);
void MAT_fn_vSetZRotation(MAT_tdstTransformation_* pMat, float fAngle);
void MAT_fn_vCompose(MAT_tdstTransformation_* pMat1, MAT_tdstTransformation_* pMat2, MAT_tdstTransformation_* pOut);
void MAT_fn_vNormalize(MAT_tdstTransformation_* pMat);
void GLI_xCreateCamera(GLI_tdstCamera_** p_stCam, int lSize);
void GLI_xSetCameraAspectAndRatio(GLI_tdstCamera_* p_stCam, float fAspect, float fRatio);
void GLI_xSetCameraNearFar(GLI_tdstCamera_* p_stCam, float fNear, float fFar);
void GLI_fn_vSetCameraMirrorMode(GLI_tdstCamera_* p_stCam, int bMode);

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
int fn_s32RetObjectCoordinateNull(void);
void GAM_fn_vActualizeAllGameViewportSize(void);
void fn_vChangeViewportRatio(unsigned char _ucVPIndex, unsigned int ulMode, float xRatio);
void fn_vReputGameViewportCamera(void);
void GAM_fn_vDestroyGameDeviceAndViewPorts(void);
void fn_vInitCameraMatrix(GLI_tdstCamera_* _p_tdstCamera);
void fn_vCreateGameViewPort(unsigned char _ucIndex);
void fn_vCreateViewPort(unsigned char _ucIndex);
void GAM_fn_vCreateGameDeviceAndViewPorts(void);
void GAM_MultiVP_fn_vInvertOneVP(unsigned char _ucWhat, unsigned char _ucIndex1, unsigned char _ucIndex2);
void GAM_MultiVP_fn_vChangeOneVPSizeAndPositionPercent(unsigned char ucVpNum, unsigned int* a2_ulSize, unsigned int* a2_ulPos);
void GAM_MultiVP_fn_vAdjustViewPortSizeAndPosition(unsigned char _ucNumberOfPlayers, unsigned char _ucNumberOfColumns);
void GAM_MultiVP_fn_vInitMultiPlayerMode(void);
void GAM_MultiVP_fn_vAutoAssociateMainPlayersForViewPorts(void);
void GAM_MultiVP_fn_vInvertViewPorts(unsigned char _ucVPIndex1, unsigned char _ucVPIndex2);
void GAM_MultiVP_fn_vSetAspectRatio(unsigned char _ucRatio);
unsigned char GAM_MultiVP_fn_vGetViewPortFromPlayer(HIE_tdstSuperObject_* hCameraTargetSO);
void GAM_MultiVP_fn_vSetPlayerForViewPort(unsigned char _ucViewPortIndex, HIE_tdstSuperObject_* hCameraTargetSO);
void GAM_MultiVP_fn_vSetNumberOfPlayers(unsigned char _ucNumberOfPlayers, unsigned char _ucNumberOfColumns);
unsigned char GAM_MultiVP_fn_ucGetNumberOfColumns(void);
unsigned char GAM_MultiVP_fn_ucGetMaxNumberOfPlayers(void);

HIE_tdstSuperObject_* CAM_fn_hGetActiveCamera(int _lViewportNumber);
void CAM_fn_vCineInfoSetSuperObjectTargeted(tdstInternalStructurCineinfo_* _hIntCineinfo, HIE_tdstSuperObject_* _hSuperObject);

unsigned char GAM_MultiVP_fn_ucGetNumberOfPlayers(void)
{
    return g_stEngineStructure.ucNumberOfPlayersInMultiMode;
}

unsigned char GAM_MultiVP_fn_ucGetMaxNumberOfPlayers(void)
{
    return 4;
}

unsigned char GAM_MultiVP_fn_ucGetNumberOfColumns(void)
{
    return g_stEngineStructure.ucNumberOfColumnsInMultiMode;
}

#pragma auto_inline on
void GAM_MultiVP_fn_vSetNumberOfPlayers(unsigned char _ucNumberOfPlayers, unsigned char _ucNumberOfColumns)
{
    _ucNumberOfPlayers = (_ucNumberOfPlayers <= 0) ? 1 : _ucNumberOfPlayers;
    _ucNumberOfColumns = (_ucNumberOfColumns <= 0) ? 1 : _ucNumberOfColumns;
    if (_ucNumberOfPlayers < 5)
        g_stEngineStructure.ucNumberOfPlayersInMultiMode = _ucNumberOfPlayers;
    else
        g_stEngineStructure.ucNumberOfPlayersInMultiMode = 4;

    g_stEngineStructure.ucNumberOfColumnsInMultiMode = _ucNumberOfColumns;
    GAM_MultiVP_fn_vAdjustViewPortSizeAndPosition(g_stEngineStructure.ucNumberOfPlayersInMultiMode, g_stEngineStructure.ucNumberOfColumnsInMultiMode);
}
#pragma auto_inline reset

void GAM_MultiVP_fn_vSetPlayerForViewPort(unsigned char _ucViewPortIndex, HIE_tdstSuperObject_* hCameraTargetSO)
{
    HIE_tdstSuperObject_* hSprObjCamera;

    if (_ucViewPortIndex > g_stEngineStructure.ucNumberOfPlayersInMultiMode)
        return;

    hSprObjCamera = CAM_fn_hGetActiveCamera(_ucViewPortIndex);
    if (hSprObjCamera)
        CAM_fn_vCineInfoSetSuperObjectTargeted(hSprObjCamera->hLinkedObject.p_stCharacter->h_Cineinfo->hCurrent, hCameraTargetSO);

    g_stEngineStructure.a_hSO_CurrentMainPlayers[_ucViewPortIndex] = (int)hCameraTargetSO;
}

unsigned char GAM_MultiVP_fn_vGetViewPortFromPlayer(HIE_tdstSuperObject_* hCameraTargetSO)
{
    int i;
    int Found;

    i = 0;
    Found = 0;
    do
    {
        if (g_stEngineStructure.a_hSO_CurrentMainPlayers[i] == (int)hCameraTargetSO)
            Found = 1;
        else
            i++;
    } while (i < g_stEngineStructure.ucNumberOfPlayersInMultiMode && !Found);

    if (Found)
        return i + 1;
    return 0;
}

void GAM_MultiVP_fn_vSetAspectRatio(unsigned char _ucRatio)
{
    if (_ucRatio != g_stEngineStructure.ucMiniScreenRatioInMultiMode) {
        g_stEngineStructure.ucMiniScreenRatioInMultiMode = _ucRatio;
        GAM_MultiVP_fn_vAdjustViewPortSizeAndPosition(g_stEngineStructure.ucNumberOfPlayersInMultiMode,
            g_stEngineStructure.ucNumberOfColumnsInMultiMode);
    }
}

void GAM_MultiVP_fn_vInvertViewPorts(unsigned char _ucVPIndex1, unsigned char _ucVPIndex2)
{
    if ((_ucVPIndex1 >= g_stEngineStructure.ucNumberOfPlayersInMultiMode)
        || (_ucVPIndex2 >= g_stEngineStructure.ucNumberOfPlayersInMultiMode) || (_ucVPIndex1 == _ucVPIndex2))

        return;

    GAM_MultiVP_fn_vInvertOneVP(0, _ucVPIndex1, _ucVPIndex2);
    GAM_MultiVP_fn_vInvertOneVP(1, _ucVPIndex1, _ucVPIndex2);
}

void GAM_MultiVP_fn_vAutoAssociateMainPlayersForViewPorts(void)
{
    tdstNodeMainCharacter_* hMCN;
    unsigned char uc_ViewPortIndex;
    HIE_tdstSuperObject_* hCharacter;
    HIE_tdstSuperObject_* hCamera;

    hMCN = MC_fn_hGetFirstMainCharNode();
    for (uc_ViewPortIndex = 0; uc_ViewPortIndex < g_stEngineStructure.ucNumberOfPlayersInMultiMode; uc_ViewPortIndex++)
    {
        if (hMCN == NULL) { break; }
        hCharacter = MC_fn_hGetCharacterInMainCharacterNode(hMCN);
        if (uc_ViewPortIndex <= g_stEngineStructure.ucNumberOfPlayersInMultiMode)
        {
            hCamera = CAM_fn_hGetActiveCamera(uc_ViewPortIndex);
            if (hCamera)
            {
                CAM_fn_vCineInfoSetSuperObjectTargeted(hCamera->hLinkedObject.p_stCharacter->h_Cineinfo->hCurrent, hCharacter);
            }
            g_stEngineStructure.a_hSO_CurrentMainPlayers[uc_ViewPortIndex] = (int)hCharacter;
        }
        if (g_stEngineStructure.h_DbgCamCharacter == NULL)
        {
            hMCN = MC_fn_hGetNextMainCharNode(hMCN);
        }
    }
}

void GAM_MultiVP_fn_vInitMultiPlayerMode(void)
{
    int i;
    unsigned char uc_ViewPortIndex;
    tdstNodeMainCharacter_* hMCN;
    HIE_tdstSuperObject_* hCharacter;
    HIE_tdstSuperObject_* hCamera;

    for (i = 0; i < 4; i++)
    {
        g_stEngineStructure.a_hSO_CurrentMainPlayers[i] = 0;
    }
    if (g_stEngineStructure.h_DbgCamCharacter == NULL)
    {
        unsigned char ucNumberOfColumns = g_stEngineStructure.ucNumberOfColumnsInMultiMode;
        unsigned char ucNumberOfPlayers = g_stEngineStructure.ucNumberOfPlayersInMultiMode;
        GAM_MultiVP_fn_vSetNumberOfPlayers(ucNumberOfPlayers, ucNumberOfColumns);
    }
    else
    {
        GAM_MultiVP_fn_vSetNumberOfPlayers(2, 1);
    }
    hMCN = MC_fn_hGetFirstMainCharNode();
    for (uc_ViewPortIndex = 0; uc_ViewPortIndex < g_stEngineStructure.ucNumberOfPlayersInMultiMode; uc_ViewPortIndex++)
    {
        if (hMCN == NULL)
        {
            break;
        }
        hCharacter = MC_fn_hGetCharacterInMainCharacterNode(hMCN);
        if (uc_ViewPortIndex <= g_stEngineStructure.ucNumberOfPlayersInMultiMode)
        {
            hCamera = CAM_fn_hGetActiveCamera(uc_ViewPortIndex);
            if (hCamera)
            {
                CAM_fn_vCineInfoSetSuperObjectTargeted(hCamera->hLinkedObject.p_stCharacter->h_Cineinfo->hCurrent, hCharacter);
            }
            g_stEngineStructure.a_hSO_CurrentMainPlayers[uc_ViewPortIndex] = (int)hCharacter;
        }
        if (g_stEngineStructure.h_DbgCamCharacter == NULL)
        {
            hMCN = MC_fn_hGetNextMainCharNode(hMCN);
        }
    }
}

void GAM_MultiVP_fn_vAdjustViewPortSizeAndPosition(unsigned char _ucNumberOfPlayers, unsigned char _ucNumberOfColumns)
{
    unsigned char ucIndex;
    unsigned short uwLinePercent;
    unsigned short uwColumnPercent;
    unsigned short uwLinePercentInit = 0;
    unsigned short uwColumnPercentInit = 0;
    unsigned short uwColumnSizePercentage;
    unsigned short uwLineSizePercentage;
    unsigned char ucNumberOfLines;

    ucNumberOfLines = _ucNumberOfPlayers / _ucNumberOfColumns;
    if (_ucNumberOfPlayers % _ucNumberOfColumns)
        ucNumberOfLines++;

    if (g_stEngineStructure.ucMiniScreenRatioInMultiMode == 1)
    {
        uwColumnSizePercentage = (unsigned short)(100.0f / _ucNumberOfColumns);
        uwLineSizePercentage = (unsigned short)(100.0f / ucNumberOfLines);
    }
    else if (_ucNumberOfColumns < ucNumberOfLines)
    {
        uwLineSizePercentage = (unsigned short)(100.0f / ucNumberOfLines);
        uwColumnSizePercentage = uwLineSizePercentage;
        uwColumnPercentInit = (100 - uwLineSizePercentage * _ucNumberOfColumns) / 2;
    }
    else
    {
        uwColumnSizePercentage = (unsigned short)(100.0f / _ucNumberOfColumns);
        uwLineSizePercentage = uwColumnSizePercentage;
        uwLinePercentInit = (100 - uwColumnSizePercentage * ucNumberOfLines) / 2;
    }

    uwLinePercent = uwLinePercentInit;
    uwColumnPercent = uwColumnPercentInit;
    for (ucIndex = 0; ucIndex < _ucNumberOfPlayers; ucIndex++)
    {
        fn_vChangeViewPortPercent(ucIndex, 1, 1, uwColumnSizePercentage, uwLineSizePercentage, 0, 0, 0, 0, 0, 0);
        fn_vChangeViewPortPercent(ucIndex, 1, 5, 0, 0, 0, 0, 0, 0, uwColumnPercent, uwLinePercent);

        fn_vChangeViewPortPercent(ucIndex, 0, 1, uwColumnSizePercentage, uwLineSizePercentage, 0, 0, 0, 0, 0, 0);
        fn_vChangeViewPortPercent(ucIndex, 0, 5, 0, 0, 0, 0, 0, 0, uwColumnPercent, uwLinePercent);

        if ((ucIndex + 1) % _ucNumberOfColumns)
        {
            uwColumnPercent = uwColumnPercent + (short)uwColumnSizePercentage;
        }
        else
        {
            uwColumnPercent = uwColumnPercentInit;
            uwLinePercent = uwLinePercent + (short)uwLineSizePercentage;
        }
    }

    if (g_stEngineStructure.h_DbgCamCharacter)
    {
        fn_vChangeViewPortPercent(0, 1, 1, 100, 100, 0, 0, 0, 0, 0, 0);
        fn_vChangeViewPortPercent(0, 0, 1, 100, 100, 0, 0, 0, 0, 0, 0);
        fn_vChangeViewPortPercent(1, 1, 3, 0, 0, 0, 0, 0, 0, 0, 360);
        fn_vChangeViewPortPercent(1, 1, 1, 25, 25, 0, 0, 0, 0, 0, 0);
    }
}

void GAM_MultiVP_fn_vChangeOneVPSizeAndPositionPercent(unsigned char ucVpNum, unsigned int* a2_ulSize, unsigned int* a2_ulPos)
{
    int iGameOrFix;

    for (iGameOrFix = 0; iGameOrFix < 2; iGameOrFix++)
    {
        fn_vChangeViewPortPercent(ucVpNum, iGameOrFix, 1, a2_ulSize[0], a2_ulSize[1], 0, 0, 0, 0, 0, 0);
        fn_vChangeViewPortPercent(ucVpNum, iGameOrFix, 5, 0, 0, 0, 0, 0, 0, a2_ulPos[0], a2_ulPos[1]);
    }
}

void GAM_MultiVP_fn_vInvertOneVP(unsigned char _ucWhat, unsigned char _ucIndex1, unsigned char _ucIndex2)
{
    GLD_tdstViewportAttributes_ stViewAttrib1;
    GLD_tdstViewportAttributes_ stViewAttrib2;
    GLI_tdstCamera_* p_stCam1;
    GLI_tdstCamera_* p_stCam2;

    if (_ucWhat == 1)
    {
        GLI_xGetViewportCamera(g_stEngineStructure.hGLDDevice, g_stEngineStructure.a_hGLDViewport[_ucIndex1], &p_stCam1);
        GLI_xGetViewportCamera(g_stEngineStructure.hGLDDevice, g_stEngineStructure.a_hGLDViewport[_ucIndex2], &p_stCam2);
    }
    else
    {
        GLI_xGetViewportCamera(g_stEngineStructure.hGLDDevice, g_stEngineStructure.a_hGLDFixViewport[_ucIndex1], &p_stCam1);
        GLI_xGetViewportCamera(g_stEngineStructure.hGLDDevice, g_stEngineStructure.a_hGLDFixViewport[_ucIndex2], &p_stCam2);
    }
    if (p_stCam1 && p_stCam2)
    {
        if (_ucWhat == 1)
        {
            GLD_bGetViewportAttributes(g_stEngineStructure.hGLDDevice, g_stEngineStructure.a_hGLDViewport[_ucIndex1], &stViewAttrib1);
            GLD_bGetViewportAttributes(g_stEngineStructure.hGLDDevice, g_stEngineStructure.a_hGLDViewport[_ucIndex2], &stViewAttrib2);
            GLD_bSetViewportPosition(g_stEngineStructure.hGLDDevice, g_stEngineStructure.a_hGLDViewport[_ucIndex1], &stViewAttrib2);
            GLI_xAdjustCameraToViewport(g_stEngineStructure.hGLDDevice, g_stEngineStructure.a_hGLDViewport[_ucIndex1], p_stCam1);
            GLD_bSetViewportPosition(g_stEngineStructure.hGLDDevice, g_stEngineStructure.a_hGLDViewport[_ucIndex2], &stViewAttrib1);
            GLI_xAdjustCameraToViewport(g_stEngineStructure.hGLDDevice, g_stEngineStructure.a_hGLDViewport[_ucIndex2], p_stCam2);
        }
        else
        {
            GLD_bGetViewportAttributes(g_stEngineStructure.hGLDDevice, g_stEngineStructure.a_hGLDFixViewport[_ucIndex1], &stViewAttrib1);
            GLD_bGetViewportAttributes(g_stEngineStructure.hGLDDevice, g_stEngineStructure.a_hGLDFixViewport[_ucIndex2], &stViewAttrib2);
            GLD_bSetViewportPosition(g_stEngineStructure.hGLDDevice, g_stEngineStructure.a_hGLDFixViewport[_ucIndex1], &stViewAttrib2);
            GLI_xAdjustCameraToViewport(g_stEngineStructure.hGLDDevice, g_stEngineStructure.a_hGLDFixViewport[_ucIndex1], p_stCam1);
            GLD_bSetViewportPosition(g_stEngineStructure.hGLDDevice, g_stEngineStructure.a_hGLDFixViewport[_ucIndex2], &stViewAttrib1);
            GLI_xAdjustCameraToViewport(g_stEngineStructure.hGLDDevice, g_stEngineStructure.a_hGLDFixViewport[_ucIndex2], p_stCam2);
        }
    }
}

void GAM_fn_vCreateGameDeviceAndViewPorts(void)
{
    unsigned char ucIndex;

    for (ucIndex = 0; ucIndex < 4; ucIndex++)
    {
        g_stEngineStructure.a_p_stFixCamera[ucIndex] = 0;
        fn_vCreateViewPort(ucIndex);
    }
    g_stEngineStructure.a_p_stFixCamera[4] = 0;
    fn_vCreateViewPort(4);
}

void fn_vCreateViewPort(unsigned char _ucIndex)
{
    GLI_tdstCamera_* p_stCam[1];

    g_stEngineStructure.a_stFixViewportAttr[_ucIndex].dwWidthInPercent = 100;
    g_stEngineStructure.a_stFixViewportAttr[_ucIndex].dwHeightInPercent = 100;
    g_stEngineStructure.a_stFixViewportAttr[_ucIndex].dwClipTopInPerMille = 0;
    g_stEngineStructure.a_stFixViewportAttr[_ucIndex].dwClipBottomInPerMille = 1000;
    g_stEngineStructure.a_stFixViewportAttr[_ucIndex].dwClipLeftInPerMille = 0;
    g_stEngineStructure.a_stFixViewportAttr[_ucIndex].dwClipRightInPerMille = 1000;
    g_stEngineStructure.a_stFixViewportAttr[_ucIndex].iOffsetPosX = 0;
    g_stEngineStructure.a_stFixViewportAttr[_ucIndex].iOffsetPosY = 0;
    if (!GLD_bCreateViewport(g_stEngineStructure.hGLDDevice, &g_stEngineStructure.a_stFixViewportAttr[_ucIndex],
        &g_stEngineStructure.a_hGLDFixViewport[_ucIndex]))
    {
        Erm_fn_ClearLastError(0);
        Erm_fn_v_UpdateLastError(0x30, g_ucGameModuleId, 0, 0x28, -1, 255, 255, NULL);
    }
    if (!GLD_bGiveSpecificAttributesToViewport(g_stEngineStructure.hGLDDevice,
            g_stEngineStructure.a_hGLDFixViewport[_ucIndex], &g_stEngineStructure.a_stFixAttributes3D[_ucIndex]))
    {
        Erm_fn_ClearLastError(0);
        Erm_fn_v_UpdateLastError(0x30, g_ucGameModuleId, 0, 0x28, -1, 255, 255, NULL);
    }
    GLD_bGetViewportAttributes(g_stEngineStructure.hGLDDevice, g_stEngineStructure.a_hGLDFixViewport[_ucIndex],
        &g_stEngineStructure.a_stFixViewportAttr[_ucIndex]);
    if (g_stEngineStructure.a_p_stFixCamera[_ucIndex] == 0)
    {
        GLI_xCreateCamera(p_stCam, 0x67);
        g_stEngineStructure.a_p_stFixCamera[_ucIndex] = p_stCam[0];
        GLI_xSetCameraAspectAndRatio(p_stCam[0], 1.5f, 0.75f);
        GLI_xSetCameraNearFar(p_stCam[0], 0.1f, 1000.0f);
        fn_vInitCameraMatrix(p_stCam[0]);
        *(GLI_tdstCamera_**)g_stEngineStructure.a_stFixViewportAttr[_ucIndex].p_vSpecificToXD = p_stCam[0];
    }
    GLI_xAdjustCameraToViewport(g_stEngineStructure.hGLDDevice, g_stEngineStructure.a_hGLDFixViewport[_ucIndex],
        g_stEngineStructure.a_p_stFixCamera[_ucIndex]);
    GLI_xSetViewportCamera(g_stEngineStructure.hGLDDevice, g_stEngineStructure.a_hGLDFixViewport[_ucIndex],
        g_stEngineStructure.a_p_stFixCamera[_ucIndex]);
    GLI_fn_vSetCameraMirrorMode(g_stEngineStructure.a_p_stFixCamera[_ucIndex], 0);
    fn_vCreateGameViewPort(_ucIndex);
}

void fn_vCreateGameViewPort(unsigned char _ucIndex)
{
    g_stEngineStructure.a_stViewportAttr[_ucIndex].dwWidthInPercent = 100;
    g_stEngineStructure.a_stViewportAttr[_ucIndex].dwHeightInPercent = 100;
    g_stEngineStructure.a_stViewportAttr[_ucIndex].dwClipTopInPerMille = 0;
    g_stEngineStructure.a_stViewportAttr[_ucIndex].dwClipBottomInPerMille = 1000;
    g_stEngineStructure.a_stViewportAttr[_ucIndex].dwClipLeftInPerMille = 0;
    g_stEngineStructure.a_stViewportAttr[_ucIndex].dwClipRightInPerMille = 1000;
    g_stEngineStructure.a_stViewportAttr[_ucIndex].iOffsetPosX = 0;
    g_stEngineStructure.a_stViewportAttr[_ucIndex].iOffsetPosY = 0;
    if (!GLD_bCreateViewport(g_stEngineStructure.hGLDDevice, &g_stEngineStructure.a_stViewportAttr[_ucIndex],
        &g_stEngineStructure.a_hGLDViewport[_ucIndex], 100))
    {
        Erm_fn_ClearLastError(0);
        Erm_fn_v_UpdateLastError(0x30, g_ucGameModuleId, 0, 0x28, -1, 255, 255, NULL);
    }
    g_stEngineStructure.a_stGameAttributes3D[_ucIndex].p_stCam = 0;
    g_stEngineStructure.a_stGameAttributes3D[_ucIndex].xNear = 0;
    if (!GLD_bGiveSpecificAttributesToViewport(g_stEngineStructure.hGLDDevice,
            g_stEngineStructure.a_hGLDViewport[_ucIndex], &g_stEngineStructure.a_stGameAttributes3D[_ucIndex]))
    {
        Erm_fn_ClearLastError(0);
        Erm_fn_v_UpdateLastError(0x30, g_ucGameModuleId, 0, 0x28, -1, 255, 255, NULL);
    }
    GLD_bGetViewportAttributes(g_stEngineStructure.hGLDDevice, g_stEngineStructure.a_hGLDViewport[_ucIndex],
        &g_stEngineStructure.a_stViewportAttr[_ucIndex]);
}

void fn_vInitCameraMatrix(GLI_tdstCamera_* _p_tdstCamera)
{
    MAT_tdstTransformation_ stCameraMatrix;
    MAT_tdstTransformation_ stTransformMatrix;
    union { MTH3D_tdstVector_ v; int i[3]; } stTranslationVector;

    GLI_xGetCameraMatrix(_p_tdstCamera, &stCameraMatrix);
    stTranslationVector.v.xZ = 5.0f;
    stTranslationVector.v.xX = 0.0f;
    stTranslationVector.v.xY = 0.0f;
    MAT_fn_vSetIdentity(&stCameraMatrix);
    if (stCameraMatrix.eType == MAT_eTransform_Identity)
    {
        stCameraMatrix.eType = MAT_eTransform_Translation;
    }
    MTH3D_M_vCopyVectorIdx(&stCameraMatrix.stTransformMatrix.stCol_3, stTranslationVector.i);
    stCameraMatrix.stTransformMatrix.stCol_3.xW = 1.0f;
    MAT_fn_vSetXRotation(&stCameraMatrix, 1.5707964f);
    MAT_fn_vSetIdentity(&stTransformMatrix);
    MAT_fn_vSetZRotation(&stTransformMatrix, 3.1415927f);
    MAT_fn_vCompose(&stCameraMatrix, &stTransformMatrix, &stCameraMatrix);
    MAT_fn_vNormalize(&stCameraMatrix);
    GLI_xSetCameraMatrix(_p_tdstCamera, &stCameraMatrix);
}

void GAM_fn_vDestroyGameDeviceAndViewPorts(void)
{
    unsigned char uc_ViewPortIndex;

    for (uc_ViewPortIndex = 0; uc_ViewPortIndex < 4; uc_ViewPortIndex++) {
        GLD_bDeleteViewport(g_stEngineStructure.hGLDDevice, g_stEngineStructure.a_hGLDFixViewport[uc_ViewPortIndex]);
    }
}

void fn_vReputGameViewportCamera(void)
{
    unsigned char uc_ViewPortIndex;

    for (uc_ViewPortIndex = 0; uc_ViewPortIndex < g_stEngineStructure.ucNumberOfPlayersInMultiMode; uc_ViewPortIndex++)
        GLI_xSetViewportCamera(g_stEngineStructure.hGLDDevice, g_stEngineStructure.a_hGLDViewport[uc_ViewPortIndex],
            g_stEngineStructure.a_p_stGameViewportCamera[uc_ViewPortIndex]);
}

void fn_vChangeViewPortPercent(unsigned char _ucVPIndex, unsigned int _ulMode, unsigned int _ulWhat, unsigned int _ulWidth, unsigned int _ulHeight, unsigned int _ulClipTop, unsigned int _ulClipLeft, unsigned int _ulClipBottom, unsigned int _ulClipRight, int _iPosX, int _iPosY)
{
    GLD_tdstViewportAttributes_ stViewAttrib;
    GLI_tdstCamera_* p_stCam;
    GLD_tdstDeviceAttributes_ stDeviceAttr;

    if (_ulMode == 1) {
        GLI_xGetViewportCamera(g_stEngineStructure.hGLDDevice, g_stEngineStructure.a_hGLDViewport[_ucVPIndex], &p_stCam); }
    else
    {
        GLI_xGetViewportCamera(g_stEngineStructure.hGLDDevice, g_stEngineStructure.a_hGLDFixViewport[_ucVPIndex], &p_stCam);
    }
    if (!p_stCam) { return; }
    if (_ulMode == 1) {
        GLD_bGetViewportAttributes(g_stEngineStructure.hGLDDevice, g_stEngineStructure.a_hGLDViewport[_ucVPIndex], &stViewAttrib); }
    else
    {
        GLD_bGetViewportAttributes(g_stEngineStructure.hGLDDevice, g_stEngineStructure.a_hGLDFixViewport[_ucVPIndex], &stViewAttrib);
    }
    if (_ulWhat == 1)
    {
        stViewAttrib.dwWidthInPercent = _ulWidth;
        stViewAttrib.dwHeightInPercent = _ulHeight;
    }
    else if (_ulWhat == 2)
    {
        stViewAttrib.dwClipTopInPerMille = _ulClipTop;
        stViewAttrib.dwClipLeftInPerMille = _ulClipLeft;
        stViewAttrib.dwClipBottomInPerMille = _ulClipBottom;
        stViewAttrib.dwClipRightInPerMille = _ulClipRight;
    }
    else if (_ulWhat == 3)
    {
        stViewAttrib.iOffsetPosX = _iPosX;
        stViewAttrib.iOffsetPosY = _iPosY;
    }
    else if (_ulWhat == 4)
    {
        stViewAttrib.iOffsetPosX = (unsigned int)(_iPosX * (int)stViewAttrib.dwWidth / 1000);
        stViewAttrib.iOffsetPosY = (unsigned int)(_iPosY * (int)stViewAttrib.dwHeight / 1000);
    }
    else if (_ulWhat == 5)
    {
        GLD_bGetDeviceAttributes(g_stEngineStructure.hGLDDevice, &stDeviceAttr);
        stViewAttrib.iOffsetPosX = (unsigned int)(_iPosX * (int)stDeviceAttr.dwWidth / 100);
        stViewAttrib.iOffsetPosY = (unsigned int)(_iPosY * (int)stDeviceAttr.dwHeight / 100);
    }
    if (_ulMode == 1)
    {
        GLD_bSetViewportPosition(g_stEngineStructure.hGLDDevice, g_stEngineStructure.a_hGLDViewport[_ucVPIndex], &stViewAttrib);
        GLI_xAdjustCameraToViewport(g_stEngineStructure.hGLDDevice, g_stEngineStructure.a_hGLDViewport[_ucVPIndex], p_stCam);
    }
    else
    {
        GLD_bSetViewportPosition(g_stEngineStructure.hGLDDevice, g_stEngineStructure.a_hGLDFixViewport[_ucVPIndex], &stViewAttrib);
        GLI_xAdjustCameraToViewport(g_stEngineStructure.hGLDDevice, g_stEngineStructure.a_hGLDFixViewport[_ucVPIndex], p_stCam);
    }
}

void fn_vChangeViewportRatio(unsigned char _ucVPIndex, unsigned int ulMode, float xRatio)
{
    GLI_tdstCamera_* p_stCam;

    if (ulMode == 1)
    {
        GLI_xGetViewportCamera(g_stEngineStructure.hGLDDevice, g_stEngineStructure.a_hGLDViewport[_ucVPIndex], &p_stCam);
        if (p_stCam)
        {
            GLI_xSetCameraRatio(p_stCam, xRatio);
            GLI_xAdjustCameraToViewport(g_stEngineStructure.hGLDDevice, g_stEngineStructure.a_hGLDViewport[_ucVPIndex], p_stCam);
        }
    }
    else
    {
        GLI_xGetViewportCamera(g_stEngineStructure.hGLDDevice, g_stEngineStructure.a_hGLDFixViewport[_ucVPIndex], &p_stCam);
        if (p_stCam)
        {
            GLI_xSetCameraRatio(p_stCam, xRatio);
            GLI_xAdjustCameraToViewport(g_stEngineStructure.hGLDDevice, g_stEngineStructure.a_hGLDFixViewport[_ucVPIndex], p_stCam);
        }
    }
}

void GAM_fn_vActualizeAllGameViewportSize(void)
{
    unsigned char uc_ViewPortIndex;
    GLI_tdstCamera_* p_stCam;

    for (uc_ViewPortIndex = 0; uc_ViewPortIndex < g_stEngineStructure.ucNumberOfPlayersInMultiMode; uc_ViewPortIndex++)
    {
        GLI_xGetViewportCamera(g_stEngineStructure.hGLDDevice, g_stEngineStructure.a_hGLDViewport[uc_ViewPortIndex], &p_stCam);
        if (p_stCam)
        {
            GLI_xAdjustCameraToViewport(g_stEngineStructure.hGLDDevice, g_stEngineStructure.a_hGLDViewport[uc_ViewPortIndex], p_stCam);
        }
        GLI_xGetViewportCamera(g_stEngineStructure.hGLDDevice, g_stEngineStructure.a_hGLDFixViewport[uc_ViewPortIndex], &p_stCam);
        if (p_stCam)
        {
            GLI_xAdjustCameraToViewport(g_stEngineStructure.hGLDDevice, g_stEngineStructure.a_hGLDFixViewport[uc_ViewPortIndex], p_stCam);
        }
    }
}

int fn_s32RetObjectCoordinateNull(void)
{
    return 0;
}
