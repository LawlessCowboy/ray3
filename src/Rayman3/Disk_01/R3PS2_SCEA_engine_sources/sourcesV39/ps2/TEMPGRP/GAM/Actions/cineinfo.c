/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\Actions\cineinfo.c */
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
typedef struct anon_0 anon_0;
typedef struct anon_1 anon_1;
typedef struct stMACDPID stMACDPID;
typedef struct DNM_stDynamicsComplexBlock DNM_stDynamicsComplexBlock;
typedef struct DNM_stDynamics DNM_stDynamics;
typedef struct CAM_tdstCameraConstants_ CAM_tdstCameraConstants_;
typedef struct tdstDynam_ tdstDynam_;

typedef enum anon_enum_008081b9 {
    DNM_eMIC_Error = -1,
    DNM_eCamera = 0,
    DNM_eBase = 1,
} anon_enum_008081b9;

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

struct CAM_tdstCameraConstants_ {
    float xRayCameraSphereToGo1; /* +0x0 */
    float xRayCameraSphereToGo2; /* +0x4 */
    float xRayCameraSphereToSee1; /* +0x8 */
    float xRayCameraSphereToSee2; /* +0xc */
    float xBaseAngleComputePosNormal; /* +0x10 */
    float xBaseAngleComputePosFailure; /* +0x14 */
    float xAverageForComputePos; /* +0x18 */
    float xAverageForComputeLinearSpeed; /* +0x1c */
    float xMinLinearSpeedCamera; /* +0x20 */
    float xMinLinearSpeedTgtPerso; /* +0x24 */
    float xMinAngularSpeedTgtPerso; /* +0x28 */
    float xEpsilonDynTgtAngle; /* +0x2c */
    float xEpsilonDynTgtFocalAngle; /* +0x30 */
    float xEpsilonForEqualVectors; /* +0x34 */
    float xOffsetMinDistPerso; /* +0x38 */
    float xDistanceForNoCut; /* +0x3c */
    short xNumRayCameraCanGo; /* +0x40 */
    short xNumRayCameraCanSee; /* +0x42 */
    short xTickTestVisibility; /* +0x44 */
    short xTickFindBetterPos; /* +0x46 */
    short xTickFindBetterPosIfNoMove; /* +0x48 */
    short xTickFailureCantSee; /* +0x4a */
    float xDynSpeed_LinearFactNorm; /* +0x4c */
    float xDynSpeed_LinearMax; /* +0x50 */
    float xDynSpeed_LinearMulPerso; /* +0x54 */
    float xDynSpeed_AngularFactNorm; /* +0x58 */
    float xDynSpeed_AngularMax; /* +0x5c */
    float xDynSpeed_AngularMulPerso; /* +0x60 */
    float xDynSpeed_TargetFactNorm; /* +0x64 */
    float xDynSpeed_TargetMax; /* +0x68 */
    float xDynSpeed_TargetMulPerso; /* +0x6c */
    float xBaseCutAngle; /* +0x70 */
    float xCutAngleFactorPos; /* +0x74 */
    float xCutAngleFactorTgt; /* +0x78 */
    short wFlags; /* +0x7c */
    short wAlign; /* +0x7e */
};

struct tdstDynam_ {
    DNM_stDynamics* p_stDynamics; /* +0x0 */
    DNM_stParsingDatas* p_stParsingDatas; /* +0x4 */
    anon_enum_008081b9 eUsedMechanics; /* +0x8 */
};

CAM_tdstCameraConstants_ CAM_g_stCopyCameraConstants;
CAM_tdstCameraConstants_ CAM_g_stCameraConstants;
tdstEngineStructure_ g_stEngineStructure;
unsigned char g_ucIsEdInGhostMode;
unsigned char g_ucGameModuleId;

void fn_vInitAveragePositionDatasIfNecessary(tdstCineinfo_* _hCineinfo);

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
unsigned int fn_ulBrainSizeOf(void);
void CAM_fn_vSetLightComputation(tdstCineinfo_* _hCineinfo, unsigned char _bLightComputation);
unsigned char CAM_fn_bGetLightComputation(tdstCineinfo_* _hCineinfo);
unsigned char CAM_fn_bGetMirrorFlag(tdstCineinfo_* _hCineinfo);
void CAM_fn_vSetMirrorFlag(tdstCineinfo_* _hCineinfo, unsigned char _bFlag);
unsigned char CAM_fn_ucGetTransparencyFlag(tdstCineinfo_* _hCineinfo);
void CAM_fn_vSetTransparencyFlag(tdstCineinfo_* _hCineinfo, unsigned char _ucValue);
void CAM_fn_vRestoreTransparencyOnSuperObject(tdstCineinfo_* _hCineinfo);
void CAM_fn_vApplyTransparencyOnSuperObject(tdstCineinfo_* _hCineinfo);
void CAM_fn_vResetArrayOfTransparentSuperObject(tdstCineinfo_* _hCineinfo);
void CAM_fn_vCineInfoSetSuperObjectTargeted(tdstInternalStructurCineinfo_* _hIntCineinfo, HIE_tdstSuperObject_* _hSuperObject);
void CAM_fn_vAveragePosition(tdstCineinfo_* _hCineinfo, float xTimeWindow, MTH3D_tdstVector_* p_result);
void CAM_fn_vAverageSpeed(tdstCineinfo_* _hCineinfo, float xTimeWindow, MTH3D_tdstVector_* p_result);
void CAM_fn_vRemindTime(tdstCineinfo_* _hCineinfo, float _dt);
void CAM_fn_vRemindPos(tdstCineinfo_* _hCineinfo, MTH_stMove* _p_Pos);
void CAM_fn_vRemindSpeed(tdstCineinfo_* _hCineinfo, MTH_stMove* _p_Speed);
void fn_vInitAveragePositionDatasIfNecessary(tdstCineinfo_* _hCineinfo);
void fn_vGetPersoSightAxisSystem(tdstCineinfo_* _hCineinfo, MTH3D_tdstVector_* _p_stSightAxis, MTH3D_tdstVector_* _p_stFirstComplementaryAxis, MTH3D_tdstVector_* _p_stSecondComplementaryAxis);
void CAM_fn_vSetCameraInList(HIE_tdstSuperObject_* _hSupObjectCamera);
void CAM_fn_vSetCineinfoWorkFromVisibility(tdstCineinfo_* param0);
void CAM_fn_vSetCineinfoCurrentFromVisibility(tdstCineinfo_* _hCineinfo);
void CAM_fn_vSetCineinfoVisibilityFromCurrent(tdstCineinfo_* _hCineinfo);
void CAM_fn_vSetCineinfoWorkFromCurrent(tdstCineinfo_* _hCineinfo);
unsigned char CAM_fn_bCineInfoGetIsDebugCamera(tdstInternalStructurCineinfo_* _hIntCineinfo);
char CAM_fn_cCineInfoGetChannel(tdstInternalStructurCineinfo_* _hIntCineinfo);
HIE_tdstSuperObject_* CAM_fn_hCineInfoGetSuperObjectTargeted(tdstInternalStructurCineinfo_* _hIntCineinfo);
void CAM_fn_vCineinfoCopyClone(tdstEngineObject_* _p_stObjectDest, tdstEngineObject_* _p_stObjectSrc);
void CAM_fn_vCineinfoDesinit(tdstEngineObject_* _p_stObject);
void CAM_fn_vCineinfoInit(tdstEngineObject_* _p_stObject, tdeObjectTreeInit_ eObjectInit);
void CAM_fn_vUpdateTargetPosition(tdstCineinfo_* _hCineinfo);
void CAM_fn_vInitCompleteCineinfo(tdstCineinfo_* _hCineinfo);
void CAM_fn_vCineinfoFree(tdstEngineObject_* _p_stObject);
void CAM_fn_vCineinfoAlloc(tdstEngineObject_* _p_stObject);
unsigned int CAM_fn_ulCineinfoSizeOf(void);

/* Not original source, needs cleaning up: stand-ins for the engine min/max macros. */
#define MAXF(a, b) ((a) > (b) ? (a) : (b))
#define MINF(a, b) ((a) < (b) ? (a) : (b))

#define CAM_M_vCopyHistoryVector(dst, src) do { \
    *(unsigned int*)&(dst).xX = *(unsigned int*)&(src).xX; \
    *(unsigned int*)&(dst).xY = *(unsigned int*)&(src).xY; \
    *(unsigned int*)&(dst).xZ = *(unsigned int*)&(src).xZ; \
} while (0)

void* HMU_fn_p_vMalloc(unsigned int u32Size, unsigned char bTempMalloc);

void CAM_fn_vInitCompleteCineinfo(tdstCineinfo_* _hCineinfo);
HIE_tdstSuperObject_* fn_h_StandardGameGetSuperObject(tdstStandardGame_* _hStdGame);
void* MC_fn_hGetFirstMainCharNode(void);
HIE_tdstSuperObject_* MC_fn_hGetCharacterInMainCharacterNode(void* hMainCharNode);

#define MTH3D_M_vSetVectorElements(_p, _x, _y, _z) { (_p)->xX = (_x); (_p)->xY = (_y); (_p)->xZ = (_z); }
#define MTH3D_M_vCopyVector(_d, _s) { *(int*)&(_d)->xX = *(int*)&(_s)->xX; *(int*)&(_d)->xY = *(int*)&(_s)->xY; *(int*)&(_d)->xZ = *(int*)&(_s)->xZ; }
void* memset(void* dst, int c, unsigned int n);
void* HMU_fn_p_vMalloc(unsigned int u32Size, unsigned char bTempMalloc);

/* addr: 0x0026e610  size: 424 bytes */
void CAM_fn_vLoadCameraConstants(void)
{
    /* Matching idiom: taking the copy source through a char* base makes the
       global address a computed (non-rematerialisable) value, so MWCC keeps it
       in a1 and materialises it in the prologue exactly like retail.  The
       xDynSpeed_TargetMulPerso constant is 1.0f (retail stores the same
       register as the two xCutAngleFactor values). */
    CAM_tdstCameraConstants_ *pSrc = (CAM_tdstCameraConstants_*)((char*)&CAM_g_stCameraConstants + 0);
    CAM_g_stCameraConstants.xRayCameraSphereToGo1 = 0.35f;
    CAM_g_stCameraConstants.xRayCameraSphereToGo2 = 0.35f;
    CAM_g_stCameraConstants.xRayCameraSphereToSee1 = 0.1f;
    CAM_g_stCameraConstants.xRayCameraSphereToSee2 = 0.1f;
    CAM_g_stCameraConstants.xBaseAngleComputePosNormal = 0.7853982f;
    CAM_g_stCameraConstants.xBaseAngleComputePosFailure = 0.7853982f;
    CAM_g_stCameraConstants.xBaseCutAngle = 0.3926991f;
    CAM_g_stCameraConstants.xAverageForComputePos = 0.4f;
    CAM_g_stCameraConstants.xAverageForComputeLinearSpeed = 0.4f;
    CAM_g_stCameraConstants.xMinLinearSpeedCamera = 0.005f;
    CAM_g_stCameraConstants.xMinLinearSpeedTgtPerso = 0.01f;
    CAM_g_stCameraConstants.xMinAngularSpeedTgtPerso = 0.01f;
    CAM_g_stCameraConstants.xEpsilonDynTgtAngle = 0.7853982f;
    CAM_g_stCameraConstants.xEpsilonDynTgtFocalAngle = 0.19634954f;
    CAM_g_stCameraConstants.xEpsilonForEqualVectors = 0.5f;
    CAM_g_stCameraConstants.xOffsetMinDistPerso = 0.05f;
    CAM_g_stCameraConstants.xDistanceForNoCut = 5.0f;
    CAM_g_stCameraConstants.xNumRayCameraCanGo = 3;
    CAM_g_stCameraConstants.xNumRayCameraCanSee = 1;
    CAM_g_stCameraConstants.xTickTestVisibility = 4;
    CAM_g_stCameraConstants.xTickFindBetterPos = 20;
    CAM_g_stCameraConstants.xTickFindBetterPosIfNoMove = 60;
    CAM_g_stCameraConstants.xTickFailureCantSee = 60;
    CAM_g_stCameraConstants.xDynSpeed_LinearFactNorm = 3.0f;
    CAM_g_stCameraConstants.xDynSpeed_LinearMax = 10.0f;
    CAM_g_stCameraConstants.xDynSpeed_LinearMulPerso = 1.5f;
    CAM_g_stCameraConstants.xDynSpeed_AngularFactNorm = 3.0f;
    CAM_g_stCameraConstants.xDynSpeed_AngularMax = 3.0f;
    CAM_g_stCameraConstants.xDynSpeed_AngularMulPerso = 0.0f;
    CAM_g_stCameraConstants.xDynSpeed_TargetFactNorm = 4.0f;
    CAM_g_stCameraConstants.xDynSpeed_TargetMax = 10.0f;
    CAM_g_stCameraConstants.xDynSpeed_TargetMulPerso = 1.0f;
    CAM_g_stCameraConstants.xCutAngleFactorPos = 1.0f;
    CAM_g_stCameraConstants.xCutAngleFactorTgt = 1.0f;
    CAM_g_stCameraConstants.wFlags = 0;
    memcpy(&CAM_g_stCopyCameraConstants, pSrc, sizeof(CAM_tdstCameraConstants_));
}

unsigned int CAM_fn_ulCineinfoSizeOf(void)
{
    return 0x258;
}

/* The retail loop over a10_stTransparentSuperObjectForCamera is a rolled
 * pointer walk (sltu against base + 0xC8): an index loop is unrolled by the
 * -O3,p game baseline, so the source walks the array with p_stFirst/p_stEnd.
 * The local declaration order is part of the match: MWCC allocates a1/a2/a3
 * in that order, and retail keeps h_Cineinfo in a3 across the loop so that
 * xNumberOfTransparentSuperObjectForCamera is stored without a reload.
 */

void CAM_fn_vCineinfoAlloc(tdstEngineObject_* _p_stObject)
{
    tdstTransparentSuperObjectForCamera_* p_stEnd;
    tdstTransparentSuperObjectForCamera_* p_stFirst;
    tdstCineinfo_* hCineinfo;
    if (!_p_stObject) {
        Erm_fn_ClearLastError(0); Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 14, -1, 255, 255, NULL);
    }
    if (_p_stObject->h_Cineinfo) {
        Erm_fn_ClearLastError(0); Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 13, -1, 255, 255, NULL);
    }
    _p_stObject->h_Cineinfo = (tdstCineinfo_*)HMU_fn_p_vMalloc(0x258, 0);
    _p_stObject->h_Cineinfo->hInit = (tdstInternalStructurCineinfo_*)HMU_fn_p_vMalloc(0x7c, 0);
    _p_stObject->h_Cineinfo->hCurrent = (tdstInternalStructurCineinfo_*)HMU_fn_p_vMalloc(0x7c, 0);
    _p_stObject->h_Cineinfo->hVisibility = (tdstInternalStructurCineinfo_*)HMU_fn_p_vMalloc(0x7c, 0);
    _p_stObject->h_Cineinfo->hWork = (tdstInternalStructurCineinfo_*)HMU_fn_p_vMalloc(0x7c, 0);
    _p_stObject->h_Cineinfo->hInit->stShiftTarget.xX = 0.0f; _p_stObject->h_Cineinfo->hInit->stShiftTarget.xY = 0.0f; _p_stObject->h_Cineinfo->hInit->stShiftTarget.xZ = 0.0f;
    _p_stObject->h_Cineinfo->hInit->stShiftPos.xX = 0.0f; _p_stObject->h_Cineinfo->hInit->stShiftPos.xY = 0.0f; _p_stObject->h_Cineinfo->hInit->stShiftPos.xZ = 0.0f;
    _p_stObject->h_Cineinfo->hInit->xDistMin = 6.0f;
    _p_stObject->h_Cineinfo->hInit->xDistMax = 6.0f;
    _p_stObject->h_Cineinfo->hInit->xBoundDistMin = 2.0f;
    _p_stObject->h_Cineinfo->hInit->xBoundDistMax = 10.0f;
    _p_stObject->h_Cineinfo->hInit->xAngleAlpha = 0.0f;
    _p_stObject->h_Cineinfo->hInit->xAngleShiftAlpha = 0.0f;
    _p_stObject->h_Cineinfo->hInit->xAngleTheta = 0.0f;
    _p_stObject->h_Cineinfo->hInit->xAngleShiftTheta = 0.0f;
    _p_stObject->h_Cineinfo->hInit->xLinearSpeed = 200.0f;
    _p_stObject->h_Cineinfo->hInit->xLinearIncreaseSpeed = 1.0f;
    _p_stObject->h_Cineinfo->hInit->xLinearDecreaseSpeed = 0.0f;
    _p_stObject->h_Cineinfo->hInit->xAngularSpeed = 3.14f;
    _p_stObject->h_Cineinfo->hInit->xAngularIncreaseSpeed = 1.0f;
    _p_stObject->h_Cineinfo->hInit->xAngularDecreaseSpeed = 0.0f;
    _p_stObject->h_Cineinfo->hInit->xTargetSpeed = 200.0f;
    _p_stObject->h_Cineinfo->hInit->xTargetIncreaseSpeed = 1.0f;
    _p_stObject->h_Cineinfo->hInit->xTargetDecreaseSpeed = 0.0f;
    _p_stObject->h_Cineinfo->hInit->xFocal = 1.5f;
    _p_stObject->h_Cineinfo->hInit->xZMin = -3.402822e+38f;
    _p_stObject->h_Cineinfo->hInit->xZMax = 3.402822e+38f;
    _p_stObject->h_Cineinfo->hInit->hSuperObjectTargeted = NULL;
    _p_stObject->h_Cineinfo->hInit->hSecondSuperObjectTargeted = NULL;
    _p_stObject->h_Cineinfo->hInit->uwDNMFlags = 0;
    _p_stObject->h_Cineinfo->hInit->uwIAFlags = 0;
    _p_stObject->h_Cineinfo->hInit->eTypeOfViewport = CAM_e_NoViewport;
    _p_stObject->h_Cineinfo->hInit->cChannel = -1;
    _p_stObject->h_Cineinfo->hInit->bIsActive = 0;
    hCineinfo = _p_stObject->h_Cineinfo; p_stFirst = &hCineinfo->a10_stTransparentSuperObjectForCamera[0]; p_stEnd = p_stFirst + 10; if (p_stFirst < p_stEnd) { do { p_stFirst->hSuperObject = NULL; p_stFirst->lInitialDrawMask = 0; p_stFirst->fInitialTransparenceLevel = 0.0f; p_stFirst->fCurrentTransparencyLevel = 255.0f; p_stFirst->bIncrease = 0; p_stFirst++; } while (p_stFirst < p_stEnd); } hCineinfo->xNumberOfTransparentSuperObjectForCamera = 0;
    _p_stObject->h_Cineinfo->fTransparency = 128.0f;
    _p_stObject->h_Cineinfo->fTransparencySpeed = 1.0f;
    _p_stObject->h_Cineinfo->bLightComputation = 0;
}

/* Only the null checks survive in retail: the function never frees anything,
 * it only reports the six error cases (14 for the missing object, 15 for a
 * missing cineinfo or one of its four internal structures).
 */

void CAM_fn_vCineinfoFree(tdstEngineObject_* _p_stObject)
{
    if (!_p_stObject) {
        Erm_fn_ClearLastError(0); Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 14, -1, 255, 255, NULL);
    }
    if (!_p_stObject->h_Cineinfo) {
        Erm_fn_ClearLastError(0); Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 15, -1, 255, 255, NULL);
    }
    if (!_p_stObject->h_Cineinfo->hInit) {
        Erm_fn_ClearLastError(0); Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 15, -1, 255, 255, NULL);
    }
    if (!_p_stObject->h_Cineinfo->hCurrent) {
        Erm_fn_ClearLastError(0); Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 15, -1, 255, 255, NULL);
    }
    if (!_p_stObject->h_Cineinfo->hVisibility) {
        Erm_fn_ClearLastError(0); Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 15, -1, 255, 255, NULL);
    }
    if (!_p_stObject->h_Cineinfo->hWork) {
        Erm_fn_ClearLastError(0); Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 15, -1, 255, 255, NULL);
    }
}

void CAM_fn_vInitCompleteCineinfo(tdstCineinfo_* _hCineinfo)
{
    if (g_ucIsEdInGhostMode)
        return;

    _hCineinfo->stLastFailedOrigin.xX = 0.0f; _hCineinfo->stLastFailedOrigin.xY = 0.0f; _hCineinfo->stLastFailedOrigin.xZ = 0.0f;
    _hCineinfo->stLastFailedWanted.xX = 0.0f; _hCineinfo->stLastFailedWanted.xY = 0.0f; _hCineinfo->stLastFailedWanted.xZ = 0.0f;

    _hCineinfo->stForceTarget.xX = 0.0f; _hCineinfo->stForceTarget.xY = 0.0f; _hCineinfo->stForceTarget.xZ = 0.0f;
    _hCineinfo->stForcePosition.xX = 0.0f; _hCineinfo->stForcePosition.xY = 0.0f; _hCineinfo->stForcePosition.xZ = 0.0f;
    _hCineinfo->stForceRefAxisY.xX = 0.0f; _hCineinfo->stForceRefAxisY.xY = 0.0f; _hCineinfo->stForceRefAxisY.xZ = 0.0f;
    _hCineinfo->stForceRefAxisZ.xX = 0.0f; _hCineinfo->stForceRefAxisZ.xY = 0.0f; _hCineinfo->stForceRefAxisZ.xZ = 0.0f;

    _hCineinfo->xApexRatio = 0.0f;
    _hCineinfo->xLastDeltaCut = 0.0f;

    _hCineinfo->eState = 0;

    _hCineinfo->xCounter1 = 0.0f;
    _hCineinfo->xCounter2 = 0.0f;
    _hCineinfo->xCounter3 = 0.0f;
    _hCineinfo->xCounter4 = 0.0f;

    _hCineinfo->ucVolIAFlags = 0;
    _hCineinfo->ucPerIAFlags = 0;

    _hCineinfo->cLastCutAngleSens = 0;

    _hCineinfo->bCanDoBestPos = 1;

    CAM_fn_vUpdateTargetPosition(_hCineinfo);

    { tdstTransparentSuperObjectForCamera_* pEnd; tdstTransparentSuperObjectForCamera_* p; p = _hCineinfo->a10_stTransparentSuperObjectForCamera; pEnd = p + 10; for (; p < pEnd; p++) { p->hSuperObject = NULL; p->lInitialDrawMask = 0; p->fInitialTransparenceLevel = 0.0f; p->fCurrentTransparencyLevel = 255.0f; p->bIncrease = 0; } _hCineinfo->xNumberOfTransparentSuperObjectForCamera = 0; }

    { HIE_tdstSuperObject_* hSave = NULL; if (g_ucIsEdInGhostMode) hSave = _hCineinfo->hCurrent->hSuperObjectTargeted; memcpy(_hCineinfo->hCurrent, _hCineinfo->hInit, sizeof(tdstInternalStructurCineinfo_)); _hCineinfo->ucVolIAFlags |= 2; if (g_ucIsEdInGhostMode) _hCineinfo->hCurrent->hSuperObjectTargeted = hSave; }
}

void CAM_fn_vUpdateTargetPosition(tdstCineinfo_* _hCineinfo)
{
    MTH3D_tdstVector_ Axis;

    if (_hCineinfo->hWork->hSuperObjectTargeted)
    {
        memset(_hCineinfo->AveragePosition.a_CheckedSpeed, 0, sizeof(_hCineinfo->AveragePosition.a_CheckedSpeed));
        memset(_hCineinfo->AveragePosition.a_CheckedPos, 0, sizeof(_hCineinfo->AveragePosition.a_CheckedPos));
        memset(_hCineinfo->AveragePosition.a_CheckedTime, 0, sizeof(_hCineinfo->AveragePosition.a_CheckedTime));

        MTH3D_M_vSetVectorElements(&Axis, 0.0f, -1.0f, 0.0f);
        MTH3D_M_vCopyVector(&_hCineinfo->stSightAxisSystem.SightAxis, &Axis);
        MTH3D_M_vSetVectorElements(&Axis, -1.0f, 0.0f, 0.0f);
        MTH3D_M_vCopyVector(&_hCineinfo->stSightAxisSystem.FirstComplementaryAxis, &Axis);
        MTH3D_M_vSetVectorElements(&Axis, 0.0f, 0.0f, -1.0f);
        MTH3D_M_vCopyVector(&_hCineinfo->stSightAxisSystem.SecondComplementaryAxis, &Axis);
    }
}

void CAM_fn_vCineinfoInit(tdstEngineObject_* _p_stObject, tdeObjectTreeInit_ eObjectInit)
{
    HIE_tdstSuperObject_* hSupObjectCamera;
    HIE_tdstSuperObject_* hTarget;
    tdstCineinfo_* hCineinfo;

    if (!_p_stObject)
    {
        Erm_fn_ClearLastError(0); Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 14, -1, 255, 255, NULL);
    }
    hCineinfo = _p_stObject->h_Cineinfo;
    if (!hCineinfo)
    {
        Erm_fn_ClearLastError(0); Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 15, -1, 255, 255, NULL);
    }

    switch (eObjectInit)
    {
    case OTI_WhenGameStart:
        break;

    case OTI_ReinitTheMap:
    case OTI_LoadSavedGame:
    case OTI_PlayerDead:
    case OTI_AlwaysCreated:
        hTarget = MC_fn_hGetCharacterInMainCharacterNode(MC_fn_hGetFirstMainCharNode());
        hCineinfo->hInit->hSuperObjectTargeted = hTarget;
        CAM_fn_vInitCompleteCineinfo(hCineinfo);
        break;

    case OTI_MapLoaded:
        hSupObjectCamera = fn_h_StandardGameGetSuperObject(_p_stObject->h_StandardGame);
        if (!hSupObjectCamera)
        {
            Erm_fn_ClearLastError(0); Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 16, -1, 255, 255, NULL);
        }
        CAM_fn_vSetCameraInList(hSupObjectCamera);

        hTarget = MC_fn_hGetCharacterInMainCharacterNode(MC_fn_hGetFirstMainCharNode());
        hCineinfo->hInit->hSuperObjectTargeted = hTarget;
        CAM_fn_vInitCompleteCineinfo(hCineinfo);
        break;
    }
}

void CAM_fn_vCineinfoDesinit(tdstEngineObject_* _p_stObject)
{
    if (!_p_stObject) {
        Erm_fn_ClearLastError(0); Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 14, -1, 255, 255, NULL);
    }
    if (!_p_stObject->h_Cineinfo) {
        Erm_fn_ClearLastError(0); Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 15, -1, 255, 255, NULL);
    }
}

void CAM_fn_vCineinfoCopyClone(tdstEngineObject_* _p_stObjectDest, tdstEngineObject_* _p_stObjectSrc)
{
    memcpy(_p_stObjectDest->h_Cineinfo->hInit, _p_stObjectSrc->h_Cineinfo->hInit, sizeof(tdstInternalStructurCineinfo_));
}

HIE_tdstSuperObject_* CAM_fn_hCineInfoGetSuperObjectTargeted(tdstInternalStructurCineinfo_* _hIntCineinfo)
{
    return _hIntCineinfo->hSuperObjectTargeted;
}

char CAM_fn_cCineInfoGetChannel(tdstInternalStructurCineinfo_* _hIntCineinfo)
{
    return _hIntCineinfo->cChannel;
}

unsigned char CAM_fn_bCineInfoGetIsDebugCamera(tdstInternalStructurCineinfo_* _hIntCineinfo)
{
    return _hIntCineinfo->bDebugCamera;
}

void CAM_fn_vSetCineinfoWorkFromCurrent(tdstCineinfo_* _hCineinfo)
{
    if (!(_hCineinfo->ucVolIAFlags & 1)) {
        _hCineinfo->ucVolIAFlags |= 1;
        memcpy(_hCineinfo->hWork, _hCineinfo->hCurrent, sizeof(tdstInternalStructurCineinfo_));
    }
}

void CAM_fn_vSetCineinfoVisibilityFromCurrent(tdstCineinfo_* _hCineinfo)
{
    if (!(_hCineinfo->ucPerIAFlags & 2)) {
        memcpy(_hCineinfo->hVisibility, _hCineinfo->hCurrent, sizeof(tdstInternalStructurCineinfo_));
        _hCineinfo->ucPerIAFlags |= 2;
    }
}

void CAM_fn_vSetCineinfoCurrentFromVisibility(tdstCineinfo_* _hCineinfo)
{
    memcpy(_hCineinfo->hCurrent, _hCineinfo->hVisibility, sizeof(tdstInternalStructurCineinfo_));
    _hCineinfo->ucPerIAFlags &= 0xfd;
}

void CAM_fn_vSetCineinfoWorkFromVisibility(tdstCineinfo_* param0)
{
    memcpy(param0->hWork, param0->hVisibility, sizeof(tdstInternalStructurCineinfo_));
}

void CAM_fn_vSetCameraInList(HIE_tdstSuperObject_* _hSupObjectCamera)
{
    tdstNodeCamera_* p_stTempNodeCamera;

    p_stTempNodeCamera = (tdstNodeCamera_*)HMU_fn_p_vMalloc(0x10, 0);
    p_stTempNodeCamera->p_stSuperObjectCamera = _hSupObjectCamera;
    p_stTempNodeCamera->hNextBrotherDyn = NULL; p_stTempNodeCamera->hPrevBrotherDyn = NULL; p_stTempNodeCamera->hFatherDyn = NULL;
    if (p_stTempNodeCamera->hNextBrotherDyn) p_stTempNodeCamera->hNextBrotherDyn->hPrevBrotherDyn = p_stTempNodeCamera->hPrevBrotherDyn; if (p_stTempNodeCamera->hPrevBrotherDyn) p_stTempNodeCamera->hPrevBrotherDyn->hNextBrotherDyn = p_stTempNodeCamera->hNextBrotherDyn; if (p_stTempNodeCamera->hFatherDyn) { p_stTempNodeCamera->hFatherDyn->lNumberOfElementsDyn--; if (p_stTempNodeCamera->hFatherDyn->hFirstElementDyn == p_stTempNodeCamera) p_stTempNodeCamera->hFatherDyn->hFirstElementDyn = p_stTempNodeCamera->hNextBrotherDyn; if (p_stTempNodeCamera->hFatherDyn->hLastElementDyn == p_stTempNodeCamera) p_stTempNodeCamera->hFatherDyn->hLastElementDyn = p_stTempNodeCamera->hPrevBrotherDyn; } p_stTempNodeCamera->hNextBrotherDyn = NULL; p_stTempNodeCamera->hPrevBrotherDyn = NULL; p_stTempNodeCamera->hFatherDyn = NULL; p_stTempNodeCamera->hNextBrotherDyn = NULL; p_stTempNodeCamera->hPrevBrotherDyn = g_stEngineStructure.hCameraList.hLastElementDyn; p_stTempNodeCamera->hFatherDyn = &g_stEngineStructure.hCameraList; if (g_stEngineStructure.hCameraList.hFirstElementDyn == NULL) g_stEngineStructure.hCameraList.hFirstElementDyn = p_stTempNodeCamera; else g_stEngineStructure.hCameraList.hLastElementDyn->hNextBrotherDyn = p_stTempNodeCamera; g_stEngineStructure.hCameraList.hLastElementDyn = p_stTempNodeCamera; g_stEngineStructure.hCameraList.lNumberOfElementsDyn++;
}

void fn_vGetPersoSightAxisSystem(tdstCineinfo_* _hCineinfo, MTH3D_tdstVector_* _p_stSightAxis, MTH3D_tdstVector_* _p_stFirstComplementaryAxis, MTH3D_tdstVector_* _p_stSecondComplementaryAxis)
{
    *(unsigned int*)&_p_stSightAxis->xX = *(unsigned int*)&_hCineinfo->stSightAxisSystem.SightAxis.xX;
    *(unsigned int*)&_p_stSightAxis->xY = *(unsigned int*)&_hCineinfo->stSightAxisSystem.SightAxis.xY;
    *(unsigned int*)&_p_stSightAxis->xZ = *(unsigned int*)&_hCineinfo->stSightAxisSystem.SightAxis.xZ;
    *(unsigned int*)&_p_stFirstComplementaryAxis->xX = *(unsigned int*)&_hCineinfo->stSightAxisSystem.FirstComplementaryAxis.xX;
    *(unsigned int*)&_p_stFirstComplementaryAxis->xY = *(unsigned int*)&_hCineinfo->stSightAxisSystem.FirstComplementaryAxis.xY;
    *(unsigned int*)&_p_stFirstComplementaryAxis->xZ = *(unsigned int*)&_hCineinfo->stSightAxisSystem.FirstComplementaryAxis.xZ;
    *(unsigned int*)&_p_stSecondComplementaryAxis->xX = *(unsigned int*)&_hCineinfo->stSightAxisSystem.SecondComplementaryAxis.xX;
    *(unsigned int*)&_p_stSecondComplementaryAxis->xY = *(unsigned int*)&_hCineinfo->stSightAxisSystem.SecondComplementaryAxis.xY;
    *(unsigned int*)&_p_stSecondComplementaryAxis->xZ = *(unsigned int*)&_hCineinfo->stSightAxisSystem.SecondComplementaryAxis.xZ;
}

void fn_vInitAveragePositionDatasIfNecessary(tdstCineinfo_* _hCineinfo)
{
    unsigned int ulIndex;
    float xBaseTime;
    MTH4D_tdstVector_* p_stVectorPos;

    for (ulIndex = 0; ulIndex < 8; ulIndex++)
        if (_hCineinfo->AveragePosition.a_CheckedTime[ulIndex])
            break;

    if (ulIndex < 8)
        return;

    p_stVectorPos = &_hCineinfo->hWork->hSuperObjectTargeted->hGlobalMatrix->stTransformMatrix.stCol_3;
    xBaseTime = 0.03f;

    for (ulIndex = 0; ulIndex < 8; ulIndex++)
    {
        _hCineinfo->AveragePosition.a_CheckedTime[ulIndex] = xBaseTime;
        _hCineinfo->AveragePosition.a_CheckedSpeed[ulIndex].xX = 0.0f; _hCineinfo->AveragePosition.a_CheckedSpeed[ulIndex].xY = 0.0f; _hCineinfo->AveragePosition.a_CheckedSpeed[ulIndex].xZ = 0.0f;
        CAM_M_vCopyHistoryVector(_hCineinfo->AveragePosition.a_CheckedPos[ulIndex], *p_stVectorPos);
    }
}

void CAM_fn_vRemindSpeed(tdstCineinfo_* _hCineinfo, MTH_stMove* _p_Speed)
{
    memcpy(&_hCineinfo->AveragePosition.a_CheckedSpeed[0], &_hCineinfo->AveragePosition.a_CheckedSpeed[1], 7 * sizeof(MTH3D_tdstVector_));
    CAM_M_vCopyHistoryVector(_hCineinfo->AveragePosition.a_CheckedSpeed[7], _p_Speed->m_stLinear);
}

void CAM_fn_vRemindPos(tdstCineinfo_* _hCineinfo, MTH_stMove* _p_Pos)
{
    memcpy(&_hCineinfo->AveragePosition.a_CheckedPos[0], &_hCineinfo->AveragePosition.a_CheckedPos[1], 7 * sizeof(MTH3D_tdstVector_));
    CAM_M_vCopyHistoryVector(_hCineinfo->AveragePosition.a_CheckedPos[7], _p_Pos->m_stLinear);
}

void CAM_fn_vRemindTime(tdstCineinfo_* _hCineinfo, float _dt)
{
    memcpy(&_hCineinfo->AveragePosition.a_CheckedTime[0], &_hCineinfo->AveragePosition.a_CheckedTime[1], 7 * sizeof(float));
    _hCineinfo->AveragePosition.a_CheckedTime[7] = _dt;
}

#pragma push
#pragma optimization_level 4
void CAM_fn_vAverageSpeed(tdstCineinfo_* _hCineinfo, float xTimeWindow, MTH3D_tdstVector_* p_result)
{
    float xCurrentTime, tmpTime;
    unsigned int ulIndex;
    MTH3D_tdstVector_* p_stTmp;

    fn_vInitAveragePositionDatasIfNecessary(_hCineinfo);

    xCurrentTime = 0;
    p_result->xX = 0; p_result->xY = 0; p_result->xZ = 0;

    for (ulIndex = 0; ulIndex < 8; ulIndex++)
    {
        tmpTime = _hCineinfo->AveragePosition.a_CheckedTime[ulIndex];
        p_stTmp = &(_hCineinfo->AveragePosition.a_CheckedSpeed[ulIndex]);

        if (tmpTime && !((p_stTmp->xX == (float)0.0) && (p_stTmp->xY == (float)0.0) && (p_stTmp->xZ == (float)0.0)))
        {
            xCurrentTime += tmpTime;
            p_result->xX = tmpTime * p_stTmp->xX + p_result->xX;
            p_result->xY = tmpTime * p_stTmp->xY + p_result->xY;
            p_result->xZ = tmpTime * p_stTmp->xZ + p_result->xZ;

            if (xCurrentTime >= xTimeWindow)
                break;
        }
    }
    if (xCurrentTime)
    {
        p_result->xX = p_result->xX / xCurrentTime;
        p_result->xY = p_result->xY / xCurrentTime;
        p_result->xZ = p_result->xZ / xCurrentTime;
    }
}
#pragma pop

/* Retail register allocation needs optimization level 4 for this function. */
#pragma push
#pragma optimization_level 4
void CAM_fn_vAveragePosition(tdstCineinfo_* _hCineinfo, float xTimeWindow, MTH3D_tdstVector_* p_result)
{
    float xCurrentTime, tmpTime;
    unsigned int ulIndex;
    MTH3D_tdstVector_* p_stTmp;

    fn_vInitAveragePositionDatasIfNecessary(_hCineinfo);

    xCurrentTime = 0;
    p_result->xX = 0; p_result->xY = 0; p_result->xZ = 0;

    for (ulIndex = 0; ulIndex < 8; ulIndex++)
    {
        tmpTime = _hCineinfo->AveragePosition.a_CheckedTime[ulIndex];
        p_stTmp = &(_hCineinfo->AveragePosition.a_CheckedPos[ulIndex]);

        if (tmpTime && !((p_stTmp->xX == (float)0.0) && (p_stTmp->xY == (float)0.0) && (p_stTmp->xZ == (float)0.0)))
        {
            xCurrentTime += tmpTime;
            p_result->xX = tmpTime * p_stTmp->xX + p_result->xX;
            p_result->xY = tmpTime * p_stTmp->xY + p_result->xY;
            p_result->xZ = tmpTime * p_stTmp->xZ + p_result->xZ;

            if (xCurrentTime >= xTimeWindow)
                break;
        }
    }
    if (xCurrentTime)
    {
        p_result->xX = p_result->xX / xCurrentTime;
        p_result->xY = p_result->xY / xCurrentTime;
        p_result->xZ = p_result->xZ / xCurrentTime;
    }
}
#pragma pop

void CAM_fn_vCineInfoSetSuperObjectTargeted(tdstInternalStructurCineinfo_* _hIntCineinfo, HIE_tdstSuperObject_* _hSuperObject)
{
    _hIntCineinfo->hSuperObjectTargeted = _hSuperObject;
}

void CAM_fn_vResetArrayOfTransparentSuperObject(tdstCineinfo_* _hCineinfo)
{
    tdstTransparentSuperObjectForCamera_* param0;
    tdstTransparentSuperObjectForCamera_* p_stFirst;
    p_stFirst = _hCineinfo->a10_stTransparentSuperObjectForCamera;
    param0 = p_stFirst + _hCineinfo->xNumberOfTransparentSuperObjectForCamera;
    if (p_stFirst < param0) {
        do {
            p_stFirst->bIncrease = 0;
            p_stFirst++;
        } while (p_stFirst < param0);
    }
}

void CAM_fn_vApplyTransparencyOnSuperObject(tdstCineinfo_* _hCineinfo)
{
    float fDelta;
    tdstTransparentSuperObjectForCamera_* p_stFirst;
    tdstTransparentSuperObjectForCamera_* p_stEnd;

    p_stFirst = _hCineinfo->a10_stTransparentSuperObjectForCamera;
    p_stEnd = p_stFirst + _hCineinfo->xNumberOfTransparentSuperObjectForCamera;

    fDelta = (float)g_stEngineStructure.stEngineTimer.ulUsefulDeltaTime * _hCineinfo->fTransparencySpeed;

    while (p_stFirst < p_stEnd)
    {
        if (p_stFirst->hSuperObject)
        {
            if (p_stFirst->bIncrease)
            {
                p_stFirst->fCurrentTransparencyLevel = MAXF(p_stFirst->fCurrentTransparencyLevel - fDelta, _hCineinfo->fTransparency);
            }
            else
            {
                p_stFirst->fCurrentTransparencyLevel = MINF(p_stFirst->fCurrentTransparencyLevel + fDelta, 255.0f);
                if (!(p_stFirst->fCurrentTransparencyLevel < 255.0f))
                {
                    p_stFirst->hSuperObject = NULL;
                    break;
                }
            }
            p_stFirst->lInitialDrawMask = p_stFirst->hSuperObject->lDrawModeMask;
            p_stFirst->fInitialTransparenceLevel = p_stFirst->hSuperObject->fTransparenceLevel;
            p_stFirst->hSuperObject->lDrawModeMask &= ~8;
            p_stFirst->hSuperObject->fTransparenceLevel = p_stFirst->fCurrentTransparencyLevel;
        }
        p_stFirst++;
    }
}

void CAM_fn_vRestoreTransparencyOnSuperObject(tdstCineinfo_* _hCineinfo)
{
    tdstTransparentSuperObjectForCamera_* param0;
    tdstTransparentSuperObjectForCamera_* p_stFirst;
    p_stFirst = _hCineinfo->a10_stTransparentSuperObjectForCamera;
    param0 = p_stFirst + _hCineinfo->xNumberOfTransparentSuperObjectForCamera;
    if (p_stFirst < param0) {
        do {
            if (p_stFirst->hSuperObject) {
                p_stFirst->hSuperObject->lDrawModeMask = p_stFirst->lInitialDrawMask;
                p_stFirst->hSuperObject->fTransparenceLevel = p_stFirst->fInitialTransparenceLevel;
            }
            p_stFirst++;
        } while (p_stFirst < param0);
    }
}

void CAM_fn_vSetTransparencyFlag(tdstCineinfo_* _hCineinfo, unsigned char _ucValue)
{
    _hCineinfo->ucTransparencyFlag = _ucValue;
}

unsigned char CAM_fn_ucGetTransparencyFlag(tdstCineinfo_* _hCineinfo)
{
    return _hCineinfo->ucTransparencyFlag;
}

void CAM_fn_vSetMirrorFlag(tdstCineinfo_* _hCineinfo, unsigned char _bFlag)
{
    _hCineinfo->bCameraIsMirrored = _bFlag;
}

unsigned char CAM_fn_bGetMirrorFlag(tdstCineinfo_* _hCineinfo)
{
    return _hCineinfo->bCameraIsMirrored;
}

unsigned char CAM_fn_bGetLightComputation(tdstCineinfo_* _hCineinfo)
{
    return _hCineinfo->bLightComputation;
}

void CAM_fn_vSetLightComputation(tdstCineinfo_* _hCineinfo, unsigned char _bLightComputation)
{
    _hCineinfo->bLightComputation = _bLightComputation;
}
