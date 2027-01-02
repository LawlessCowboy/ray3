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
#include "r3/HIEMacros.h"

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

typedef enum anon_enum_007e2dfc {
    DNM_eMIC_Error = -1,
    DNM_eCamera = 0,
    DNM_eBase = 1,
} anon_enum_007e2dfc;

struct tdstDynam_ {
    DNM_stDynamics* p_stDynamics; /* +0x0 */
    DNM_stParsingDatas* p_stParsingDatas; /* +0x4 */
    anon_enum_007e2dfc eUsedMechanics; /* +0x8 */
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

tdstEngineStructure_ g_stEngineStructure;
unsigned short g_DEMO_KeybTest;

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
unsigned char fn_ucToTableElement(int _n);
void CAM_vDisplayInfo(void);
void CAM_fn_vCameraManagement(void);
HIE_tdstSuperObject_* fn_hGetDebugCamera(int index);
void CAM_fn_vActualizeAViewport(int _lViewport);
void CAM_fn_vInvalidateViewports(void);
int CAM_fn_bSuperObjectIsACamera(HIE_tdstSuperObject_* _h_SprObj);
void CAM_fn_vInitCameras(void);
void CAM_fn_vReInitCameras(void);
void CAM_fn_vAssignCameraToAViewport(int _lViewportNumber, HIE_tdstSuperObject_* _hCamera);

void fn_vTreatCameraHierarchy(HIE_tdstSuperObject_* hSuperObj, unsigned char bForcedActivity, tdstInternalStructurCineinfo_* hIntCineinfo);

unsigned char CAM_fn_bCineInfoGetIsDebugCamera(tdstInternalStructurCineinfo_* _hIntCineinfo);

void MAT_fn_vGetRotationVectors(MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* _p_stVecI, MTH3D_tdstVector_* _p_stVecJ, MTH3D_tdstVector_* _p_stVecK);
void MAT_fn_vSetRotationVectors(MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* _p_stVecI, MTH3D_tdstVector_* _p_stVecJ, MTH3D_tdstVector_* _p_stVecK);
void MAT_fn_vInvertRotation(MAT_tdstTransformation_* _hDest, MAT_tdstTransformation_* _hSource);
void GLI_xSetCameraMatrix(GLI_tdstCamera_* p_stCam, MAT_tdstTransformation_* p_stMatrix);
void GLI_xGetCameraAspectAndRatio(GLI_tdstCamera_* p_stCam, float* p_xAlphaX, float* p_xRatio);
void GLI_xSetCameraAspectAndRatio(GLI_tdstCamera_* p_stCam, float xAlphaX, float xRatio);
void GLI_xSetViewportCamera(short hDevice, short hViewport, GLI_tdstCamera_* p_stCam);
void GLI_xCreateCamera(GLI_tdstCamera_** p_stCam, int lCameraMode);
void GLI_fn_vSetCameraMirrorMode(GLI_tdstCamera_* p_stCam, unsigned char _bMirrorMode);
void GLI_xAdjustCameraToViewport(short hDevice, short hViewport, GLI_tdstCamera_* p_stCam);
void GEO_fn_vComputeCameraParametersForCulling(GLD_tdstViewportAttributes_* p_stVpt, float _xZFar);
unsigned char CAM_fn_bGetMirrorFlag(tdstCineinfo_* _hCineinfo);

unsigned char fn_bIsInFix(tdstEngineObject_* p_stObject);

unsigned char fn_bLevelHasTransitionMemory(void);
int fn_lGetTransitionBloc(void);
void HMU_fn_vSetMemoriesInTransition2Mode(void);
void HMU_fn_vSetMemoriesInTransition1Mode(void);
void HMU_fn_vSetMemoriesInLevelMode(void);
void CAM_fn_vLoadCameraConstants(void);
void GAM_fn_vSetEngineInLevelMode(void);

static inline tdstViewportManagement_* CAM_fn_p_stGetViewportManagement(int _lViewportNumber)
{
    if ((_lViewportNumber >= 5) || (_lViewportNumber < 0))
        return NULL;
    return &g_stEngineStructure.a_hViewportArray[_lViewportNumber];
}

HIE_tdstSuperObject_* CAM_fn_hGetActiveCamera(int _lViewportNumber)
{
    tdstViewportManagement_* p_stViewport;
    p_stViewport = CAM_fn_p_stGetViewportManagement(_lViewportNumber);
    return p_stViewport->hCamera;
}

void CAM_fn_vAssignCameraToAViewport(int _lViewportNumber, HIE_tdstSuperObject_* _hCamera)
{
    tdstViewportManagement_* hViewport;

    hViewport = CAM_fn_p_stGetViewportManagement(_lViewportNumber);
    hViewport->hCamera = _hCamera;
    hViewport->bValid = 1;
}

void CAM_fn_vReInitCameras(void)
{
    int i;
    int lViewport;
    tdstViewportManagement_* p_stViewport;
    tdstNodeCamera_* p_stNodeCamera;
    tdstNodeCamera_* p_stNextNodeCamera;
    HIE_tdstSuperObject_* hCamera;
    tdstInternalStructurCineinfo_* hIntCineinfo;

    for (i = 0; i <= 4; i++)
    {
        p_stViewport = CAM_fn_p_stGetViewportManagement(i);
        p_stViewport->hTempCamera = NULL;
        p_stViewport->bValid = 0;
    }

    p_stNodeCamera = g_stEngineStructure.hCameraList.hFirstElementDyn;
    i = 0;
    p_stNextNodeCamera = p_stNodeCamera ? p_stNodeCamera->hNextBrotherDyn : NULL;
    if (p_stNodeCamera)
    {
        do
        {
            if (p_stNodeCamera)
            {
                hCamera = p_stNodeCamera->p_stSuperObjectCamera;
                hIntCineinfo = hCamera->hLinkedObject.p_stCharacter->h_Cineinfo->hInit;
                if (hIntCineinfo->bIsActive && hIntCineinfo->eTypeOfViewport != CAM_e_NoViewport)
                {
                    lViewport = hIntCineinfo->eTypeOfViewport;
                    p_stViewport = CAM_fn_p_stGetViewportManagement(lViewport);
                    p_stViewport->hCamera = hCamera;
                    p_stViewport->bValid = 1;
                }
            }
            i++;
            p_stNodeCamera = p_stNextNodeCamera;
            p_stNextNodeCamera = p_stNodeCamera ? p_stNodeCamera->hNextBrotherDyn : NULL;
        } while (p_stNodeCamera);
    }
}

void CAM_fn_vInitCameras(void)
{
    int i;
    float xAlphaX;
    float xRatio;
    tdstViewportManagement_* p_stViewport;

    CAM_fn_vReInitCameras();
    if (fn_bLevelHasTransitionMemory())
    {
        if (fn_lGetTransitionBloc() == 1)
        {
            HMU_fn_vSetMemoriesInTransition2Mode();
        }
        else
        {
            HMU_fn_vSetMemoriesInTransition1Mode();
        }
    }
    for (i = 0; i <= 4; i++)
    {
        p_stViewport = CAM_fn_p_stGetViewportManagement(i);
        GLI_xCreateCamera(&p_stViewport->p_stCamera, 0x67);
        xAlphaX = 1.5f;
        xRatio = 0.75f;
        GLI_xSetCameraAspectAndRatio(p_stViewport->p_stCamera, xAlphaX, xRatio);
        g_stEngineStructure.a_p_stGameViewportCamera[i] = p_stViewport->p_stCamera;
        GLI_xSetViewportCamera(g_stEngineStructure.hGLDDevice, g_stEngineStructure.a_hGLDViewport[i], p_stViewport->p_stCamera);
    }
    HMU_fn_vSetMemoriesInLevelMode();
    CAM_fn_vLoadCameraConstants();
    CAM_fn_vReInitCameras();
    if (fn_bLevelHasTransitionMemory())
        GAM_fn_vSetEngineInLevelMode();
}

int CAM_fn_bSuperObjectIsACamera(HIE_tdstSuperObject_* _h_SprObj)
{
    if (_h_SprObj->ulTypeOfLinkedObject != 2)
        return 0;
    {
        int lNumberOfElementsDyn;
        lNumberOfElementsDyn = _h_SprObj->hLinkedObject.p_stSuperObject->lNumberOfElementsDyn;
        return (lNumberOfElementsDyn == 0) ^ 1;
    }
}

void CAM_fn_vInvalidateViewports(void)
{
    int i;
    tdstViewportManagement_* p_stViewport;

    for (i = 3; i >= 0; i--)
    {
        p_stViewport = CAM_fn_p_stGetViewportManagement(i);
        if (p_stViewport->hCamera
            && !fn_bIsInFix(M_GetEngineObject(p_stViewport->hCamera)))
            p_stViewport->bValid = 0;
    }
}

void CAM_fn_vActualizeAViewport(int _lViewport)
{
    tdstViewportManagement_* p_stViewport;
    HIE_tdstSuperObject_* hCamera;
    MTH3D_tdstVector_ K;
    MTH3D_tdstVector_ J;
    MTH3D_tdstVector_ I;
    float xFocal;
    float xAngle;
    float xRatio;
    MAT_tdstTransformation_ stMatrix;
    GLI_tdstCamera_* p_Camera;
    MAT_tdstTransformation_* p_stGlobalMatrix;

    if ((_lViewport >= 5) || (_lViewport < 0))
        p_stViewport = NULL;
    else
        p_stViewport = &g_stEngineStructure.a_hViewportArray[_lViewport];
    hCamera = p_stViewport->hCamera;
    if (hCamera)
    {
        p_stGlobalMatrix = hCamera->hGlobalMatrix;
        MAT_fn_vGetRotationVectors(p_stGlobalMatrix, &K, &J, &I);
        stMatrix = *p_stGlobalMatrix;
        MTH3D_M_vNegVector(&J, &J);
        MAT_fn_vSetRotationVectors(&stMatrix, &K, &I, &J);
        MAT_fn_vInvertRotation(&stMatrix, &stMatrix);
        p_Camera = p_stViewport->p_stCamera;
        GLI_xSetCameraMatrix(p_Camera, &stMatrix);
        GLI_xGetCameraAspectAndRatio(p_Camera, &xAngle, &xRatio);
        GLI_fn_vSetCameraMirrorMode(p_Camera, CAM_fn_bGetMirrorFlag(hCamera->hLinkedObject.p_stCharacter->h_Cineinfo));
        xFocal = hCamera->hLinkedObject.p_stCharacter->h_Cineinfo->hWork->xFocal;
        if (xFocal == 0.0f)
            xFocal = hCamera->hLinkedObject.p_stCharacter->h_Cineinfo->hCurrent->xFocal;
        if (xFocal != xAngle)
        {
            GLI_xSetCameraAspectAndRatio(p_Camera, xFocal, xRatio);
            GLI_xSetViewportCamera(g_stEngineStructure.hGLDDevice, g_stEngineStructure.a_hGLDViewport[_lViewport], p_Camera);
            GLI_xAdjustCameraToViewport(g_stEngineStructure.hGLDDevice, g_stEngineStructure.a_hGLDViewport[_lViewport], p_Camera);
        }
        else
        {
            GLI_xSetViewportCamera(g_stEngineStructure.hGLDDevice, g_stEngineStructure.a_hGLDViewport[_lViewport], p_Camera);
            GEO_fn_vComputeCameraParametersForCulling(&g_stEngineStructure.a_stViewportAttr[_lViewport], 10000.0f);
        }
    }
}

HIE_tdstSuperObject_* fn_hGetDebugCamera(int index)
{
    tdstNodeCamera_* p_stNodeCamera;
    int j;

    j = 0;
    for (p_stNodeCamera = g_stEngineStructure.hCameraList.hFirstElementDyn; p_stNodeCamera; p_stNodeCamera = p_stNodeCamera->hNextBrotherDyn)
    {
        if (CAM_fn_bCineInfoGetIsDebugCamera(p_stNodeCamera->p_stSuperObjectCamera->hLinkedObject.p_stCharacter->h_Cineinfo->hCurrent))
            j++;
        if (j == index)
            return p_stNodeCamera ? p_stNodeCamera->p_stSuperObjectCamera : NULL;
    }

    return NULL;
}

void CAM_fn_vCameraManagement(void)
{
    tdstInternalStructurCineinfo_* hIntCineinfo;
    HIE_tdstSuperObject_* hCamera;
    tdstNodeCamera_* p_stNodeCamera;
    int i;
    tdstViewportManagement_* p_stViewport;

    if (g_DEMO_KeybTest != 2)
    {
        p_stNodeCamera = g_stEngineStructure.hCameraList.hFirstElementDyn;
        i = 0;
        if (p_stNodeCamera)
        {
            do
            {
                if (p_stNodeCamera)
                {
                    hCamera = p_stNodeCamera->p_stSuperObjectCamera;
                    if (hCamera->hLinkedObject.p_stCharacter->h_Cineinfo->ucVolIAFlags & 1)
                        hIntCineinfo = hCamera->hLinkedObject.p_stCharacter->h_Cineinfo->hWork;
                    else
                        hIntCineinfo = hCamera->hLinkedObject.p_stCharacter->h_Cineinfo->hCurrent;
                    if (hIntCineinfo->bIsActive || hIntCineinfo->eTypeOfViewport != CAM_e_NoViewport)
                    {
                        if (hIntCineinfo->eTypeOfViewport != CAM_e_NoViewport)
                            fn_vTreatCameraHierarchy(hCamera, 1, hIntCineinfo);
                        else
                            fn_vTreatCameraHierarchy(hCamera, 0, hIntCineinfo);
                    }
                }
                p_stNodeCamera = p_stNodeCamera->hNextBrotherDyn; i++; } while (p_stNodeCamera);
        }
    }

    for (i = 3; i >= 0; i--)
    {
        p_stViewport = CAM_fn_p_stGetViewportManagement(i);
        if (p_stViewport->bValid)
            CAM_fn_vActualizeAViewport(i);
    }
}

void CAM_vDisplayInfo(void)
{
}

unsigned char fn_ucToTableElement(int _n)
{
    if (_n < 0x20)
        _n = 0;
    else if (_n >= 0x61 && _n < 0x7b)
        _n -= 0x40;
    else if (_n >= 0x41 && _n < 0x5b)
        _n -= 0x20;
    else if (_n >= 0xa0)
        _n -= 0x40;
    else
        _n -= 0x20;

    return (unsigned char)_n;
}
