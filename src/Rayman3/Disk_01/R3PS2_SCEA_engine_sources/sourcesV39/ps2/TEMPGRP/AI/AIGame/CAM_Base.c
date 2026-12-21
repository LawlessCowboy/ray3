/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Base.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>
#include "r3/AI.h"
#include "r3/CINE.h"
#include "r3/COL.h"
#include "r3/DNM.h"
#include "r3/GMT.h"
#include "r3/HIE.h"
#include "r3/MOR.h"
#include "r3/SECT.h"
#include "r3/WP.h"

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct FIL_tdstFileNameList_ FIL_tdstFileNameList_;
typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct IPT_tdstEntryElement_ IPT_tdstEntryElement_;
typedef struct WP_tdstListOfArc_ WP_tdstListOfArc_;
typedef struct _SND_tdstBlockEvent _SND_tdstBlockEvent;
typedef struct tdstDynam_ tdstDynam_;
typedef struct tdstLipsSynchroTable_ tdstLipsSynchroTable_;
typedef struct tdstParticleGenerator_ tdstParticleGenerator_;
typedef struct tdstSuperObjectLinks_ tdstSuperObjectLinks_;
typedef union anon_2 anon_2;
typedef struct tdstNodeInterpret_ tdstNodeInterpret_;
typedef struct CAM_tdstCameraConstants_ CAM_tdstCameraConstants_;
typedef struct anon_0 anon_0;
typedef struct anon_1 anon_1;
typedef struct stMACDPID stMACDPID;
typedef struct DNM_stDynamicsComplexBlock DNM_stDynamicsComplexBlock;
typedef struct DNM_stDynamics DNM_stDynamics;

union anon_2 {
    tduIdInterpret_ uId; /* +0x0 */
    tduGetSetParamForNode_ uParam; /* +0x0 */
};

struct tdstNodeInterpret_ {
    anon_2 uDummy; /* +0x0 */
    unsigned short uwNodeToSkip; /* +0x4 */
    unsigned char ucDepth; /* +0x6 */
    unsigned char eType; /* +0x7 */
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

char cJustBetterPos;
char cNoDynChangeTheta;
char cRefAxisIsAlreadyComputed;
CAM_tdstCameraConstants_ CAM_g_stCameraConstants;
tdstInternalStructurCineinfo_ gst_Ideal;
unsigned char g_ucIsEdInGhostMode;
tdstEngineStructure_ g_stEngineStructure;
char cCanTestStatic;

/* Recovered MTH-style scalar helpers. The retail camera code computes the
   squared norm of a vector with the R5900 accumulator instructions
   (mula.s/madda.s/madd.s) and takes its square root with sqrt.s; MWCC
   3.0.1-020123 lowers the plain C forms to mul.s/adda.s/madd.s and a call to
   sqrtf, so the original source used these macros. */
#define CAM_MTH_SQR3_TO(_result, _x, _y, _z) \
    asm { mula.s _x, _x } \
    asm { madda.s _y, _y } \
    asm { madd.s _result, _z, _z }
#define CAM_MTH_SQRT_TO(_result, _value) \
    asm { sqrt.s _result, _value }
#define CAM_MTH_NORM3_TO(_result, _vector) \
    do { \
        float _mthX = (_vector)->xX; \
        float _mthY = (_vector)->xY; \
        float _mthZ = (_vector)->xZ; \
        float _mthSqr; \
        CAM_MTH_SQR3_TO(_mthSqr, _mthX, _mthY, _mthZ); \
        CAM_MTH_SQRT_TO(_result, _mthSqr); \
    } while (0)
#define CAM_MTH_COPY3_TO(_destination, _source) \
    do { \
        MTH3D_tdstVector_* _mthSource = (_source); \
        *(_destination) = *_mthSource; \
    } while (0)
#define CAM_MTH_NORM3X_TO(_result, _x, _y, _z) \
    do { \
        float _mthX = (_x); \
        float _mthY = (_y); \
        float _mthZ = (_z); \
        float _mthSqr; \
        CAM_MTH_SQR3_TO(_mthSqr, _mthX, _mthY, _mthZ); \
        CAM_MTH_SQRT_TO(_result, _mthSqr); \
    } while (0)
#define CAM_MTH_DOT3_TO(_result, _a, _b) \
    do { \
        float _mthAX, _mthBX, _mthAY, _mthBY, _mthAZ, _mthBZ; \
        _mthBX = (_b)->xX; _mthAX = (_a)->xX; \
        _mthBY = (_b)->xY; _mthAY = (_a)->xY; \
        _mthBZ = (_b)->xZ; _mthAZ = (_a)->xZ; \
        asm { mula.s _mthAX, _mthBX } \
        asm { madda.s _mthAY, _mthBY } \
        asm { madd.s _mthAX, _mthAZ, _mthBZ } \
        (_result) = _mthAX; \
    } while (0)

inline float MTH_xAbs(float _xValue)
{
    float _xResult;
    asm { abs.s _xResult, _xValue }
    return _xResult;
}

/* Retail copies these vectors word by word with lw/sw. */
#define CAM_MTH_WORDCOPY3(_d, _s) \
    ((int*)(_d))[0] = ((int*)(_s))[0]; \
    ((int*)(_d))[1] = ((int*)(_s))[1]; \
    ((int*)(_d))[2] = ((int*)(_s))[2]

typedef union { MTH3D_tdstVector_ v; int i[3]; } tduCamWordVector;

inline void CAM_vWordCopy3(MTH3D_tdstVector_* _d, MTH3D_tdstVector_* _s)
{
    ((int*)_d)[0] = ((int*)_s)[0];
    ((int*)_d)[1] = ((int*)_s)[1];
    ((int*)_d)[2] = ((int*)_s)[2];
}

inline float CAM_xCrossComponent(float _xA, float _xB, float _xC, float _xD)
{
    float _xResult;
    asm { mula.s _xA, _xB }
    asm { msub.s _xResult, _xC, _xD }
    return _xResult;
}

inline float CAM_xNorm3(float _x, float _y, float _z)
{
    float _s, _r;
    CAM_MTH_SQR3_TO(_s, _x, _y, _z);
    CAM_MTH_SQRT_TO(_r, _s);
    return _r;
}

void* memcpy(void* _dst, const void* _src, unsigned int _n);
inline float CAM_xSqr3(float _x, float _y, float _z)
{
    float _s;
    CAM_MTH_SQR3_TO(_s, _x, _y, _z);
    return _s;
}

inline float CAM_xDot3(float _xAX, float _xBX, float _xAY, float _xBY, float _xAZ, float _xBZ)
{
    float _xResult;
    asm { mula.s _xAX, _xBX }
    asm { madda.s _xAY, _xBY }
    asm { madd.s _xResult, _xAZ, _xBZ }
    return _xResult;
}

unsigned char CAM_fn_bEqualVectorWithEpsilon(MTH3D_tdstVector_* _p_stVector1, MTH3D_tdstVector_* _p_stVector2, float _xEpsilon);
void CAM_fn_vGetPersoSightAxis(CAM_tdstUpdateCamera_* _p_stStruct, MTH3D_tdstVector_* _p_stAxis, MTH3D_tdstVector_* _p_stAxisZ);
/* The retail caller tests the result without re-extending it, so this unit
   declares the callee as returning int (the retail's CAM_Tool.c defines it
   as unsigned char). */
int CAM_fn_bPersoOnFace(HIE_tdstSuperObject_* _h_SuperObjPerso, MTH3D_tdstVector_* _p_stNormal);
void CAM_fn_vComputeProjection(MTH3D_tdstVector_* _p_sDestVector, MTH3D_tdstVector_* _p_sSrcVector, MTH3D_tdstVector_* _p_sNormVector);
float CAM_fn_xComputeRotation(MTH3D_tdstVector_* _p_stDestVector, MTH3D_tdstVector_* _p_stSrcVector, MTH3D_tdstVector_* _p_stAxisVector);
float CAM_fn_xSetAngleInInterval02Pi(float _xAngle);
char CAM_fn_cConstraintMoveCutTestAngle(CAM_tdstUpdateCamera_* _p_stStruct, float _xAngle);
void CAM_fn_vComputeCameraAxisAngles(CAM_tdstUpdateCamera_* _p_stStruct, MTH3D_tdstVector_* _p_stCameraAxis, MTH3D_tdstVector_* _p_stCamTargetAxis, float* _p_xHorAngle, float* _p_xVerAngle);
HIE_tdstSuperObject_* CAM_fn_hGetFather(HIE_tdstSuperObject_* _h_SuperObjPerso);
void CAM_fn_vComputeMovePos(CAM_tdstUpdateCamera_* _p_stStruct);
char CAM_fn_cDynChangeTheta(CAM_tdstUpdateCamera_* _p_stStruct, MTH3D_tdstVector_* _p_stTestedPos);
void CAM_fn_vInitCompleteCineinfo(tdstCineinfo_* _p_stCineinfo);
void CAM_fn_vInitCameraStructure(HIE_tdstSuperObject_* _h_SuperObjPerso, MTH3D_tdstVector_* _p_stVector);
char CAM_fn_cIsWantedPosIncorrect(CAM_tdstUpdateCamera_* _p_stStruct, MTH3D_tdstVector_* _p_stVector, char _cMode);
unsigned char CAM_fn_bPersoIsMoving(CAM_tdstUpdateCamera_* _p_stStruct, MTH3D_tdstVector_* _p_stMove);
unsigned char CAM_fn_bPersoIsTurning(HIE_tdstSuperObject_* _h_SuperObjPerso, float* _p_xAngularSpeed);
void* fn_p_stDynamGetParsingDatas(tdstDynam_* _hDynam);
void CAM_fn_vComputeTarget(CAM_tdstUpdateCamera_* _p_stStruct);
void CAM_fn_vSetCineinfoCurrentFromVisibility(tdstCineinfo_* _p_stCineinfo);
unsigned char CAM_fn_vTestBadVisibility(CAM_tdstUpdateCamera_* _p_stStruct);
unsigned char CAM_fn_vTestBadDistance(CAM_tdstUpdateCamera_* _p_stStruct);
unsigned char CAM_fn_vTestOppositeCollision(CAM_tdstUpdateCamera_* _p_stStruct);
void CAM_fn_vCheckForABetterPos(CAM_tdstUpdateCamera_* _p_stStruct);
void CAM_fn_vComputeFailureVisibility(CAM_tdstUpdateCamera_* _p_stStruct);
void CAM_fn_vComputeSpeed(CAM_tdstUpdateCamera_* _p_stStruct);
void CAM_fn_vConstraintMove(CAM_tdstUpdateCamera_* _p_stStruct);
void CAM_fn_vComputeTargetedPersoPos(CAM_tdstUpdateCamera_* _p_stStruct, HIE_tdstSuperObject_* _hPerso, MTH3D_tdstVector_* _p_stTargetedPersoPos, MTH3D_tdstVector_* _p_stTargetedPersoRealPos);
void CAM_fn_vRotateCameraAxis(MTH3D_tdstVector_* _p_stCameraAxis, float _xHorAngle, float _xVerAngle, MTH3D_tdstVector_* _p_stRefAxisZ);
void CAM_fn_vComputeRefAxis(CAM_tdstUpdateCamera_* _p_stStruct, MTH3D_tdstVector_* _p_stRefAxis);

void CAM_fn_vComputeRealWantedPos(CAM_tdstUpdateCamera_* _p_stStruct);
void CAM_fn_vComputeReferencePoint(CAM_tdstUpdateCamera_* _p_stStruct);

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void CAM_fn_vUpdateGeneralCamera(CAM_tdstUpdateCamera_* _p_stStruct);
void CAM_fn_vConstraintMove(CAM_tdstUpdateCamera_* _p_stStruct);
void CAM_fn_vConstraintMoveCutAngles(CAM_tdstUpdateCamera_* _p_stStruct);
char CAM_fn_cConstraintMoveCutTestAngle(CAM_tdstUpdateCamera_* _p_stStruct, float _xAngle);
void CAM_fn_vConstraintMoveAfterVisFailure(CAM_tdstUpdateCamera_* _p_stStruct);
void CAM_fn_vComputeSpeed(CAM_tdstUpdateCamera_* _p_stStruct);
void CAM_fn_vComputeMovePosWithDynTheta(CAM_tdstUpdateCamera_* _p_stStruct);
void CAM_fn_vComputeMovePos(CAM_tdstUpdateCamera_* _p_stStruct);
char CAM_fn_cDynChangeTheta(CAM_tdstUpdateCamera_* _p_stStruct, MTH3D_tdstVector_* _p_stTestedPos);
void CAM_fn_vComputeRealWantedPos(CAM_tdstUpdateCamera_* _p_stStruct);
void CAM_fn_vRotateCameraAxis(MTH3D_tdstVector_* _p_stCameraAxis, float _xHorAngle, float _xVerAngle, MTH3D_tdstVector_* _p_stRefAxisZ);
void CAM_fn_vComputeCameraAxisAngles(CAM_tdstUpdateCamera_* _p_stStruct, MTH3D_tdstVector_* _p_stCameraAxis, MTH3D_tdstVector_* _p_stCamTargetAxis, float* _p_xHorAngle, float* _p_xVerAngle);
void CAM_fn_vBoundAngleWithTolerance(CAM_tdstUpdateCamera_* _p_stStruct, float* _p_xAngleToBound, float* _p_xCutAngle, float* _p_xDeltaAngle, float _xRequestAngle, float _xTolerance);
void CAM_fn_vComputeTarget(CAM_tdstUpdateCamera_* _p_stStruct);
void CAM_fn_vComputeReferencePoint(CAM_tdstUpdateCamera_* _p_stStruct);
void CAM_fn_vComputeTargetedPersoPos(CAM_tdstUpdateCamera_* _p_stStruct, HIE_tdstSuperObject_* _hPerso, MTH3D_tdstVector_* _p_stTargetedPersoPos, MTH3D_tdstVector_* _p_stTargetedPersoRealPos);
void CAM_fn_vComputeRefAxis(CAM_tdstUpdateCamera_* _p_stStruct, MTH3D_tdstVector_* _p_stRefAxis);

char CAM_fn_cCanResetConstraintMoveVisFailure(CAM_tdstUpdateCamera_* _p_stStruct, MTH3D_tdstVector_* _p_stWanted);
void CAM_fn_vConstraintMoveAfterVisFailure(CAM_tdstUpdateCamera_* _p_stStruct);
void CAM_fn_vConstraintMoveCutAngles(CAM_tdstUpdateCamera_* _p_stStruct);

void CAM_fn_vComputeCineinfoCurrentForAPosition(CAM_tdstUpdateCamera_* _p_stStruct, MTH3D_tdstVector_* _p_stPos);

inline void CAM_vSubVector(MTH3D_tdstVector_* _d, MTH3D_tdstVector_* _a, MTH3D_tdstVector_* _b)
{
    _d->xX = _a->xX - _b->xX;
    _d->xY = _a->xY - _b->xY;
    _d->xZ = _a->xZ - _b->xZ;
}

void CAM_fn_vComputeMovePos(CAM_tdstUpdateCamera_* _p_stStruct);
char CAM_fn_cDynChangeTheta(CAM_tdstUpdateCamera_* _p_stStruct, MTH3D_tdstVector_* _p_stTestedPos);

void CAM_fn_vComputeAnglesBetweenTwoVectors(tdstInternalStructurCineinfo_* _hCineinfo, MTH3D_tdstVector_* _p_stSourceVector, MTH3D_tdstVector_* _p_stTargetVector, float* _p_xHorizontalAngle, float* _p_xVerticalAngle, MTH3D_tdstVector_* _p_stRefAxisZ);
void CAM_fn_vBoundAngleWithTolerance(CAM_tdstUpdateCamera_* _p_stStruct, float* _p_xAngleToBound, float* _p_xCutAngle, float* _p_xDeltaAngle, float _xRequestAngle, float _xTolerance);

/* The recovered debug lists five parameters, but the target ignores a0 and reads the three pointers from a1-a3;
 * CAM_fn_vComputeCameraAxisAngles passes the camera structure in a0. */
float CAM_fn_xSetAngleInIntervalPiPi(float _xAngle);

char CAM_fn_cCineInfoGetChannel(tdstInternalStructurCineinfo_* _hIntCineinfo);
void MAT_fn_vRotateVector(MTH3D_tdstVector_* _p_stDst, MAT_tdstTransformation_* _hMatrix, MTH3D_tdstVector_* _p_stSrc);

void CAM_fn_vAveragePosition(tdstCineinfo_* _hCineinfo, float xTimeWindow, MTH3D_tdstVector_* p_result);


void CAM_fn_vComputeRefAxis(CAM_tdstUpdateCamera_* _p_stStruct, MTH3D_tdstVector_* _p_stRefAxis)
{
    MTH3D_tdstVector_ stVectorNull;
    float xEpsilon = 0.0001f;

    if (cRefAxisIsAlreadyComputed)
    {
        stVectorNull.xX = 0.0f; stVectorNull.xY = 0.0f; stVectorNull.xZ = 0.0f;
        if (CAM_fn_bEqualVectorWithEpsilon(&_p_stStruct->hCineinfo->stForceRefAxisY, &stVectorNull, xEpsilon))
        {
            _p_stStruct->hCineinfo->stForceRefAxisY.xX = 0.0f; _p_stStruct->hCineinfo->stForceRefAxisY.xY = -1.0f; _p_stStruct->hCineinfo->stForceRefAxisY.xZ = 0.0f;
            *(int*)&_p_stRefAxis->xX = *(int*)&_p_stStruct->hCineinfo->stForceRefAxisY.xX; *(int*)&_p_stRefAxis->xY = *(int*)&_p_stStruct->hCineinfo->stForceRefAxisY.xY; *(int*)&_p_stRefAxis->xZ = *(int*)&_p_stStruct->hCineinfo->stForceRefAxisY.xZ;
        }
        else
        {
            float xNorm;
            CAM_MTH_NORM3_TO(xNorm, &_p_stStruct->hCineinfo->stForceRefAxisY); if (xNorm != 0.0f) { xNorm = 1.0f / xNorm; _p_stRefAxis->xX = xNorm * _p_stStruct->hCineinfo->stForceRefAxisY.xX; _p_stRefAxis->xY = xNorm * _p_stStruct->hCineinfo->stForceRefAxisY.xY; _p_stRefAxis->xZ = xNorm * _p_stStruct->hCineinfo->stForceRefAxisY.xZ; } else { CAM_MTH_COPY3_TO(_p_stRefAxis, &_p_stStruct->hCineinfo->stForceRefAxisY); }
        }
        if (CAM_fn_bEqualVectorWithEpsilon(&_p_stStruct->hCineinfo->stForceRefAxisZ, &stVectorNull, xEpsilon))
        {
            _p_stStruct->hCineinfo->stForceRefAxisZ.xX = 0.0f; _p_stStruct->hCineinfo->stForceRefAxisZ.xY = 0.0f; _p_stStruct->hCineinfo->stForceRefAxisZ.xZ = 1.0f;
        }
        else
        {
            float xNorm;
            CAM_MTH_NORM3_TO(xNorm, &_p_stStruct->hCineinfo->stForceRefAxisZ); if (xNorm != 0.0f) { xNorm = 1.0f / xNorm; _p_stStruct->stCptPos.stRefAxisZ.xX = xNorm * _p_stStruct->hCineinfo->stForceRefAxisZ.xX; _p_stStruct->stCptPos.stRefAxisZ.xY = xNorm * _p_stStruct->hCineinfo->stForceRefAxisZ.xY; _p_stStruct->stCptPos.stRefAxisZ.xZ = xNorm * _p_stStruct->hCineinfo->stForceRefAxisZ.xZ; } else { CAM_MTH_COPY3_TO(&_p_stStruct->stCptPos.stRefAxisZ, &_p_stStruct->hCineinfo->stForceRefAxisZ); }
        }
    }
    else
    {
        if (_p_stStruct->hCineinfoWork->hSecondSuperObjectTargeted != NULL)
        {
            float xNorm;
            float xDiffZ;
            _p_stRefAxis->xX = _p_stStruct->stSecondTargetedPersoPos.xX - _p_stStruct->stTargetedPersoPos.xX; _p_stRefAxis->xY = _p_stStruct->stSecondTargetedPersoPos.xY - _p_stStruct->stTargetedPersoPos.xY; xDiffZ = _p_stStruct->stSecondTargetedPersoPos.xZ - _p_stStruct->stTargetedPersoPos.xZ; _p_stRefAxis->xZ = xDiffZ;
            CAM_MTH_NORM3X_TO(xNorm, _p_stRefAxis->xX, _p_stRefAxis->xY, xDiffZ); if (xNorm != 0.0f) { xNorm = 1.0f / xNorm; _p_stRefAxis->xX = xNorm * _p_stRefAxis->xX; _p_stRefAxis->xY = xNorm * _p_stRefAxis->xY; _p_stRefAxis->xZ = xNorm * _p_stRefAxis->xZ; }
            _p_stStruct->stCptPos.stRefAxisZ.xX = 0.0f; _p_stStruct->stCptPos.stRefAxisZ.xY = 0.0f; _p_stStruct->stCptPos.stRefAxisZ.xZ = 1.0f;
        }
        else
        {
            CAM_fn_vGetPersoSightAxis(_p_stStruct, _p_stRefAxis, &_p_stStruct->stCptPos.stRefAxisZ);
            _p_stStruct->stCptPos.stRefAxisZ.xX = 0.0f; _p_stStruct->stCptPos.stRefAxisZ.xY = 0.0f; _p_stStruct->stCptPos.stRefAxisZ.xZ = 1.0f;
            _p_stRefAxis->xX = -_p_stRefAxis->xX; _p_stRefAxis->xY = -_p_stRefAxis->xY; _p_stRefAxis->xZ = -_p_stRefAxis->xZ;
        }
    }
}

void CAM_fn_vComputeTargetedPersoPos(CAM_tdstUpdateCamera_* _p_stStruct, HIE_tdstSuperObject_* _hPerso, MTH3D_tdstVector_* _p_stTargetedPersoPos, MTH3D_tdstVector_* _p_stTargetedPersoRealPos)
{
    unsigned char ucChannel;
    tduCamWordVector stTempVector;

    if (_hPerso == NULL)
    {
        _p_stTargetedPersoPos->xX = 0.0f;
        _p_stTargetedPersoPos->xY = 0.0f;
        _p_stTargetedPersoPos->xZ = 0.0f;
        _p_stTargetedPersoRealPos->xX = 0.0f;
        _p_stTargetedPersoRealPos->xY = 0.0f;
        _p_stTargetedPersoRealPos->xZ = 0.0f;
        return;
    }

    ucChannel = CAM_fn_cCineInfoGetChannel(_p_stStruct->hCineinfoWork);
    if (ucChannel != 0xFF)
    {
        _hPerso = _hPerso->hLinkedObject.p_stCharacter->h_3dData->hArrayOfChannels != NULL
            ? _hPerso->hLinkedObject.p_stCharacter->h_3dData->hArrayOfChannels[(unsigned short)ucChannel].hSupObject
            : NULL;
    }

    CAM_vWordCopy3(_p_stTargetedPersoRealPos, (MTH3D_tdstVector_*)&_hPerso->hGlobalMatrix->stTransformMatrix.stCol_3);

    if ((_p_stStruct->hCineinfo->ucVolIAFlags & 2) || (_p_stStruct->hCineinfoWork->uwIAFlags & 2) ||
        (ucChannel == 0xFF && _hPerso->hLinkedObject.p_stCharacter->h_Dynam == NULL) || ucChannel != 0xFF)
    {
        CAM_MTH_WORDCOPY3(_p_stTargetedPersoPos, _p_stTargetedPersoRealPos);
    }
    else
    {
        CAM_fn_vAveragePosition(_p_stStruct->hCineinfo, CAM_g_stCameraConstants.xAverageForComputePos, _p_stTargetedPersoPos);
    }

    stTempVector.i[0] = ((int*)&_p_stStruct->hCineinfoWork->stShiftPos)[0];
    stTempVector.i[1] = ((int*)&_p_stStruct->hCineinfoWork->stShiftPos)[1];
    stTempVector.i[2] = ((int*)&_p_stStruct->hCineinfoWork->stShiftPos)[2];
    MAT_fn_vRotateVector(&stTempVector.v, _hPerso->hGlobalMatrix, &stTempVector.v);
    _p_stTargetedPersoPos->xX = _p_stTargetedPersoPos->xX + stTempVector.v.xX;
    _p_stTargetedPersoPos->xY = _p_stTargetedPersoPos->xY + stTempVector.v.xY;
    _p_stTargetedPersoPos->xZ = _p_stTargetedPersoPos->xZ + stTempVector.v.xZ;
    _p_stTargetedPersoRealPos->xX = _p_stTargetedPersoRealPos->xX + stTempVector.v.xX;
    _p_stTargetedPersoRealPos->xY = _p_stTargetedPersoRealPos->xY + stTempVector.v.xY;
    _p_stTargetedPersoRealPos->xZ = _p_stTargetedPersoRealPos->xZ + stTempVector.v.xZ;
}

void CAM_fn_vComputeReferencePoint(CAM_tdstUpdateCamera_* _p_stStruct)
{
    if (_p_stStruct->hCineinfoWork->hSecondSuperObjectTargeted != NULL)
    {
        _p_stStruct->hCineinfoWork->uwIAFlags |= 2;
    }

    CAM_fn_vComputeTargetedPersoPos(_p_stStruct, _p_stStruct->hCineinfoWork->hSuperObjectTargeted, &_p_stStruct->stTargetedPersoPos, &_p_stStruct->stTargetedPersoRealPos);

    if (_p_stStruct->hCineinfoWork->hSecondSuperObjectTargeted != NULL)
    {
        CAM_fn_vComputeTargetedPersoPos(_p_stStruct, _p_stStruct->hCineinfoWork->hSecondSuperObjectTargeted, &_p_stStruct->stSecondTargetedPersoPos, &_p_stStruct->stSecondTargetedPersoRealPos);

        _p_stStruct->stTargetedPersoPos.xX = _p_stStruct->stTargetedPersoPos.xX + _p_stStruct->hCineinfo->xApexRatio * (_p_stStruct->stSecondTargetedPersoPos.xX - _p_stStruct->stTargetedPersoPos.xX); _p_stStruct->stTargetedPersoPos.xY = _p_stStruct->stTargetedPersoPos.xY + _p_stStruct->hCineinfo->xApexRatio * (_p_stStruct->stSecondTargetedPersoPos.xY - _p_stStruct->stTargetedPersoPos.xY); _p_stStruct->stTargetedPersoPos.xZ = _p_stStruct->stTargetedPersoPos.xZ + _p_stStruct->hCineinfo->xApexRatio * (_p_stStruct->stSecondTargetedPersoPos.xZ - _p_stStruct->stTargetedPersoPos.xZ);

        _p_stStruct->stTargetedPersoRealPos.xX = _p_stStruct->stTargetedPersoRealPos.xX + _p_stStruct->hCineinfo->xApexRatio * (_p_stStruct->stSecondTargetedPersoRealPos.xX - _p_stStruct->stTargetedPersoRealPos.xX); _p_stStruct->stTargetedPersoRealPos.xY = _p_stStruct->stTargetedPersoRealPos.xY + _p_stStruct->hCineinfo->xApexRatio * (_p_stStruct->stSecondTargetedPersoRealPos.xY - _p_stStruct->stTargetedPersoRealPos.xY); _p_stStruct->stTargetedPersoRealPos.xZ = _p_stStruct->stTargetedPersoRealPos.xZ + _p_stStruct->hCineinfo->xApexRatio * (_p_stStruct->stSecondTargetedPersoRealPos.xZ - _p_stStruct->stTargetedPersoRealPos.xZ);
    }
}

void CAM_fn_vComputeTarget(CAM_tdstUpdateCamera_* _p_stStruct)
{
    unsigned char ucChannel;
    HIE_tdstSuperObject_* h_Perso;
    tduCamWordVector stTempLook;

    if (_p_stStruct->hCineinfoWork->uwIAFlags & 0x1000)
    {
        CAM_MTH_WORDCOPY3(&_p_stStruct->stCptPos.stTarget, &_p_stStruct->hCineinfo->stForceTarget);
        return;
    }

    h_Perso = _p_stStruct->hCineinfoWork->hSuperObjectTargeted;
    if (h_Perso == NULL)
    {
        _p_stStruct->stCptPos.stTarget.xX = 0.0f;
        _p_stStruct->stCptPos.stTarget.xY = 0.0f;
        _p_stStruct->stCptPos.stTarget.xZ = 0.0f;
        return;
    }

    if (_p_stStruct->hCineinfoWork->hSecondSuperObjectTargeted != NULL)
    {
        CAM_MTH_WORDCOPY3(&_p_stStruct->stCptPos.stTarget, &_p_stStruct->stTargetedPersoPos);
        return;
    }

    ucChannel = CAM_fn_cCineInfoGetChannel(_p_stStruct->hCineinfoWork);
    if (ucChannel != 0xFF)
    {
        h_Perso = h_Perso->hLinkedObject.p_stCharacter->h_3dData->hArrayOfChannels != NULL
            ? h_Perso->hLinkedObject.p_stCharacter->h_3dData->hArrayOfChannels[(unsigned short)ucChannel].hSupObject
            : NULL;
    }

    stTempLook.i[0] = ((int*)&_p_stStruct->hCineinfoWork->stShiftTarget)[0];
    stTempLook.i[1] = ((int*)&_p_stStruct->hCineinfoWork->stShiftTarget)[1];
    stTempLook.i[2] = ((int*)&_p_stStruct->hCineinfoWork->stShiftTarget)[2];
    MAT_fn_vRotateVector(&stTempLook.v, h_Perso->hGlobalMatrix, &stTempLook.v);
    _p_stStruct->stCptPos.stTarget.xX = _p_stStruct->stTargetedPersoPos.xX + stTempLook.v.xX;
    _p_stStruct->stCptPos.stTarget.xY = _p_stStruct->stTargetedPersoPos.xY + stTempLook.v.xY;
    _p_stStruct->stCptPos.stTarget.xZ = _p_stStruct->stTargetedPersoPos.xZ + stTempLook.v.xZ;
    _p_stStruct->stCptPos.stTarget.xX = _p_stStruct->stTargetedPersoPos.xX + stTempLook.v.xX;
    _p_stStruct->stCptPos.stTarget.xY = _p_stStruct->stTargetedPersoPos.xY + stTempLook.v.xY;
    _p_stStruct->stCptPos.stTarget.xZ = _p_stStruct->stTargetedPersoPos.xZ + stTempLook.v.xZ;
}

void CAM_fn_vBoundAngleWithTolerance(CAM_tdstUpdateCamera_* _p_stStruct, float* _p_xAngleToBound, float* _p_xCutAngle, float* _p_xDeltaAngle, float _xRequestAngle, float _xTolerance)
{
    int bInTolerance;
    float xNewAngle;
    float xDelta;
    float xAngleMin;
    float xAngleMax;

    if (_xTolerance >= 3.1415927f)
    {
        *_p_xCutAngle = *_p_xAngleToBound;
        return;
    }

    xNewAngle = _xRequestAngle;
    if (_xTolerance > 0.0f)
    {
        _xTolerance = 0.0001f + _xTolerance;
        xAngleMin = _xRequestAngle - _xTolerance;
        if (xAngleMin < 0.0f)
            xAngleMin = xAngleMin + 6.2831855f;
        xAngleMax = _xRequestAngle + _xTolerance;
        if (xAngleMax > 6.2831855f)
            xAngleMax = xAngleMax - 6.2831855f;

        bInTolerance = (xAngleMax > xAngleMin) ? (*_p_xAngleToBound >= xAngleMin && *_p_xAngleToBound <= xAngleMax) : !(*_p_xAngleToBound > xAngleMax && *_p_xAngleToBound < xAngleMin);

        if (!bInTolerance)
        {
            _xRequestAngle = CAM_fn_xSetAngleInIntervalPiPi(*_p_xAngleToBound - _xRequestAngle);
            if (_xRequestAngle > 0.0f)
            {
                xNewAngle = xAngleMax;
            }
            else
            {
                xNewAngle = xAngleMin;
            }
        }
        else
        {
            xNewAngle = *_p_xAngleToBound;
        }
    }

    _xRequestAngle = CAM_fn_xSetAngleInIntervalPiPi(xNewAngle - *_p_xAngleToBound);
    *_p_xDeltaAngle = _xRequestAngle;
    if (MTH_xAbs(_xRequestAngle) >= CAM_g_stCameraConstants.xBaseCutAngle)
    {
        if (_xRequestAngle > 0.0f)
            *_p_xCutAngle = *_p_xAngleToBound + CAM_g_stCameraConstants.xBaseCutAngle;
        else
            *_p_xCutAngle = *_p_xAngleToBound - CAM_g_stCameraConstants.xBaseCutAngle;
        *_p_xCutAngle = CAM_fn_xSetAngleInInterval02Pi(*_p_xCutAngle);
    }
    else
    {
        *_p_xCutAngle = xNewAngle;
    }
    *_p_xAngleToBound = xNewAngle;
}

void CAM_fn_vComputeCameraAxisAngles(CAM_tdstUpdateCamera_* _p_stStruct, MTH3D_tdstVector_* _p_stCameraAxis, MTH3D_tdstVector_* _p_stCamTargetAxis, float* _p_xHorAngle, float* _p_xVerAngle)
{
    float xShiftTheta;
    float xShiftAlpha;
    float xTemp;

    CAM_fn_vComputeAnglesBetweenTwoVectors(_p_stStruct->hCineinfoWork, _p_stCameraAxis, _p_stCamTargetAxis, _p_xHorAngle, _p_xVerAngle, &_p_stStruct->stCptPos.stRefAxisZ);

    if ((_p_stStruct->hCineinfo->ucPerIAFlags & 4) || (_p_stStruct->hCineinfoWork->uwIAFlags & 0x40))
    {
        xShiftAlpha = 0.0f;
        xShiftTheta = xShiftAlpha;
    }
    else
    {
        xShiftAlpha = _p_stStruct->hCineinfoWork->xAngleShiftAlpha;
        xShiftTheta = _p_stStruct->hCineinfoWork->xAngleShiftTheta;
    }

    _p_stStruct->cHasCutAlpha = 0;
    CAM_fn_vBoundAngleWithTolerance(_p_stStruct, _p_xHorAngle, &_p_stStruct->xAngleAlphaCut, &_p_stStruct->xAngleDeltaAlphaCut, _p_stStruct->hCineinfoWork->xAngleAlpha, xShiftAlpha);
    if (*_p_xHorAngle != _p_stStruct->xAngleAlphaCut)
        _p_stStruct->cHasCutAlpha = 1;

    CAM_fn_vBoundAngleWithTolerance(_p_stStruct, _p_xVerAngle, &xTemp, &xTemp, (_p_stStruct->hCineinfo->eState == 1) ? _p_stStruct->hCineinfoCurrent->xAngleTheta : _p_stStruct->hCineinfoWork->xAngleTheta, xShiftTheta);
}

void CAM_fn_vRotateCameraAxis(MTH3D_tdstVector_* _p_stCameraAxis, float _xHorAngle, float _xVerAngle, MTH3D_tdstVector_* _p_stRefAxisZ)
{
    float xNorm;
    MTH_stRotation stRotation;

    stRotation.m_xAngle = _xHorAngle;
    ((int*)&stRotation.m_stAxis)[0] = ((int*)_p_stRefAxisZ)[0];
    ((int*)&stRotation.m_stAxis)[1] = ((int*)_p_stRefAxisZ)[1];
    ((int*)&stRotation.m_stAxis)[2] = ((int*)_p_stRefAxisZ)[2];
    MTH_p_stRotationMulVector(&stRotation, _p_stCameraAxis, _p_stCameraAxis);

    stRotation.m_stAxis.xX = CAM_xCrossComponent(_p_stCameraAxis->xY, _p_stRefAxisZ->xZ, _p_stCameraAxis->xZ, _p_stRefAxisZ->xY);
    stRotation.m_stAxis.xY = CAM_xCrossComponent(_p_stCameraAxis->xZ, _p_stRefAxisZ->xX, _p_stCameraAxis->xX, _p_stRefAxisZ->xZ);
    stRotation.m_stAxis.xZ = CAM_xCrossComponent(_p_stCameraAxis->xX, _p_stRefAxisZ->xY, _p_stCameraAxis->xY, _p_stRefAxisZ->xX);

    xNorm = CAM_xNorm3(stRotation.m_stAxis.xX, stRotation.m_stAxis.xY, stRotation.m_stAxis.xZ); if (xNorm != 0.0f) { xNorm = 1.0f / xNorm; stRotation.m_stAxis.xX = xNorm * stRotation.m_stAxis.xX; stRotation.m_stAxis.xY = xNorm * stRotation.m_stAxis.xY; stRotation.m_stAxis.xZ = xNorm * stRotation.m_stAxis.xZ; }

    stRotation.m_xAngle = _xVerAngle;
    MTH_p_stRotationMulVector(&stRotation, _p_stCameraAxis, _p_stCameraAxis);
}

void CAM_fn_vComputeRealWantedPos(CAM_tdstUpdateCamera_* _p_stStruct)
{
    int* p_lWantedCameraPos;
    CAM_tdstUpdateCamera_ stTempStruct;

    memcpy(&stTempStruct, _p_stStruct, sizeof(CAM_tdstUpdateCamera_));
    if (_p_stStruct->hCineinfo->ucPerIAFlags & 2) {
        memcpy(&gst_Ideal, _p_stStruct->hCineinfoVisibility, sizeof(tdstInternalStructurCineinfo_));
        gst_Ideal.xDistMin = _p_stStruct->hCineinfoWork->xDistMin;
        gst_Ideal.xDistMax = _p_stStruct->hCineinfoWork->xDistMax;
    } else {
        memcpy(&gst_Ideal, _p_stStruct->hCineinfoWork, sizeof(tdstInternalStructurCineinfo_));
    }
    gst_Ideal.uwIAFlags |= 0x40;
    stTempStruct.hCineinfoWork = &gst_Ideal;
    CAM_fn_vComputeMovePos(&stTempStruct);
    if (((stTempStruct.hCineinfo->ucVolIAFlags & 2) == 0) &&
        (stTempStruct.hCineinfoWork->hSuperObjectTargeted != NULL) &&
        (cNoDynChangeTheta == 0) &&
        CAM_fn_cDynChangeTheta(&stTempStruct, &stTempStruct.stWantedCameraPos)) {
        CAM_fn_vComputeMovePos(&stTempStruct);
    }
    p_lWantedCameraPos = (int*)&stTempStruct.stWantedCameraPos;
    *(int*)&_p_stStruct->stRealWantedCameraPos.xX = p_lWantedCameraPos[0];
    *(int*)&_p_stStruct->stRealWantedCameraPos.xY = p_lWantedCameraPos[1];
    *(int*)&_p_stStruct->stRealWantedCameraPos.xZ = p_lWantedCameraPos[2];
}

char CAM_fn_cDynChangeTheta(CAM_tdstUpdateCamera_* _p_stStruct, MTH3D_tdstVector_* _p_stTestedPos)
{
    float xNorm;
    float xNorm2;
    float xThetaAngle;
    float xAngle;
    float xDiffZ;
    MTH3D_tdstVector_ stMove;
    MTH3D_tdstVector_ stRef;
    MTH3D_tdstVector_ stSightAxis;
    MTH3D_tdstVector_ stNormal;

    if (CAM_fn_bPersoOnFace(_p_stStruct->hCineinfoWork->hSuperObjectTargeted, &stNormal) == 0)
    {
        return 0;
    }
    else
    {
        CAM_fn_vComputeRefAxis(_p_stStruct, &stSightAxis);
        CAM_fn_vComputeProjection(&stMove, &stSightAxis, &stNormal);
        CAM_MTH_NORM3_TO(xNorm, &stMove); if (xNorm != 0.0f) { xNorm = 1.0f / xNorm; stMove.xX = xNorm * stMove.xX; stMove.xY = xNorm * stMove.xY; stMove.xZ = xNorm * stMove.xZ; }
        stRef.xX = 0.0f; stRef.xY = 0.0f; stRef.xZ = 1.0f;
        xAngle = CAM_fn_xComputeRotation(&stRef, &stMove, NULL);
        xThetaAngle = 1.5707964f;
        xAngle = xAngle - xThetaAngle;
        stRef.xX = _p_stStruct->stTargetedPersoPos.xX - _p_stTestedPos->xX;
        stRef.xY = _p_stStruct->stTargetedPersoPos.xY - _p_stTestedPos->xY;
        xDiffZ = _p_stStruct->stTargetedPersoPos.xZ - _p_stTestedPos->xZ;
        stRef.xZ = xDiffZ;
        CAM_MTH_NORM3X_TO(xNorm2, stRef.xX, stRef.xY, xDiffZ); if (xNorm2 != 0.0f) { xNorm2 = 1.0f / xNorm2; stRef.xX = xNorm2 * stRef.xX; stRef.xY = xNorm2 * stRef.xY; stRef.xZ = xNorm2 * stRef.xZ; }
        CAM_MTH_DOT3_TO(xNorm, &stRef, &stMove);
        xAngle = xAngle * xNorm;
        if (_p_stStruct->hCineinfo->ucPerIAFlags & 2)
        {
            xThetaAngle = _p_stStruct->hCineinfoVisibility->xAngleTheta;
        }
        else
        {
            xThetaAngle = _p_stStruct->hCineinfoWork->xAngleTheta;
        }
        if (xThetaAngle * xAngle < 0.0f)
        {
            xAngle = xAngle;
        }
        else if (MTH_xAbs(xThetaAngle) <= MTH_xAbs(xAngle))
        {
            xAngle = xAngle - xThetaAngle;
        }
        else
        {
            return 0;
        }
        _p_stStruct->hCineinfoWork->xAngleTheta = xThetaAngle + xAngle;
        return 1;
    }
}

inline float CAM_xSqrt(float _xValue)
{
    float xResult;
    asm { sqrt.s xResult, _xValue }
    return xResult;
}

void CAM_fn_vComputeMovePos(CAM_tdstUpdateCamera_* _p_stStruct)
{
    float xNorm;
    float xThetaAngle;
    float xAlphaAngle;
    float xDistMin;
    float xDistMax;
    MTH3D_tdstVector_ stCamTargetVector;
    MTH3D_tdstVector_ stDir;

    if ((_p_stStruct->hCineinfoWork->uwIAFlags & 0x2000) != 0)
    {
        if (cRefAxisIsAlreadyComputed)
        {
            float xNorm;
            CAM_MTH_NORM3_TO(xNorm, &_p_stStruct->hCineinfo->stForceRefAxisZ);
            if (xNorm != 0.0f)
            {
                xNorm = 1.0f / xNorm;
                _p_stStruct->stCptPos.stRefAxisZ.xX = xNorm * _p_stStruct->hCineinfo->stForceRefAxisZ.xX;
                _p_stStruct->stCptPos.stRefAxisZ.xY = xNorm * _p_stStruct->hCineinfo->stForceRefAxisZ.xY;
                _p_stStruct->stCptPos.stRefAxisZ.xZ = xNorm * _p_stStruct->hCineinfo->stForceRefAxisZ.xZ;
            }
            else
            {
                CAM_MTH_COPY3_TO(&_p_stStruct->stCptPos.stRefAxisZ, &_p_stStruct->hCineinfo->stForceRefAxisZ);
            }
        }
        else
        {
            _p_stStruct->stCptPos.stRefAxisZ.xX = 0.0f; _p_stStruct->stCptPos.stRefAxisZ.xY = 0.0f; _p_stStruct->stCptPos.stRefAxisZ.xZ = 1.0f;
        }
        cNoDynChangeTheta = 1;
        CAM_MTH_WORDCOPY3(&_p_stStruct->stWantedCameraPos, &_p_stStruct->hCineinfo->stForcePosition);
        _p_stStruct->stCptPos.stMovePos.xX = _p_stStruct->stWantedCameraPos.xX - _p_stStruct->stCurrentCameraPos.xX;
        _p_stStruct->stCptPos.stMovePos.xY = _p_stStruct->stWantedCameraPos.xY - _p_stStruct->stCurrentCameraPos.xY;
        _p_stStruct->stCptPos.stMovePos.xZ = _p_stStruct->stWantedCameraPos.xZ - _p_stStruct->stCurrentCameraPos.xZ;
        return;
    }

    if (_p_stStruct->hCineinfoWork->hSuperObjectTargeted == NULL)
    {
        if (cRefAxisIsAlreadyComputed)
        {
            float xNorm;
            CAM_MTH_NORM3_TO(xNorm, &_p_stStruct->hCineinfo->stForceRefAxisZ);
            if (xNorm != 0.0f)
            {
                xNorm = 1.0f / xNorm;
                _p_stStruct->stCptPos.stRefAxisZ.xX = xNorm * _p_stStruct->hCineinfo->stForceRefAxisZ.xX;
                _p_stStruct->stCptPos.stRefAxisZ.xY = xNorm * _p_stStruct->hCineinfo->stForceRefAxisZ.xY;
                _p_stStruct->stCptPos.stRefAxisZ.xZ = xNorm * _p_stStruct->hCineinfo->stForceRefAxisZ.xZ;
            }
            else
            {
                CAM_MTH_COPY3_TO(&_p_stStruct->stCptPos.stRefAxisZ, &_p_stStruct->hCineinfo->stForceRefAxisZ);
            }
        }
        else
        {
            _p_stStruct->stCptPos.stRefAxisZ.xX = 0.0f; _p_stStruct->stCptPos.stRefAxisZ.xY = 0.0f; _p_stStruct->stCptPos.stRefAxisZ.xZ = 1.0f;
        }
        CAM_fn_vComputeRefAxis(_p_stStruct, &stCamTargetVector);
        CAM_MTH_WORDCOPY3(&_p_stStruct->stWantedCameraPos, &_p_stStruct->stCurrentCameraPos);
        _p_stStruct->stCptPos.stMovePos.xX = 0.0f; _p_stStruct->stCptPos.stMovePos.xY = 0.0f; _p_stStruct->stCptPos.stMovePos.xZ = 0.0f;
        return;
    }

    stDir.xX = _p_stStruct->stCurrentCameraPos.xX - _p_stStruct->stTargetedPersoPos.xX;
    stDir.xY = _p_stStruct->stCurrentCameraPos.xY - _p_stStruct->stTargetedPersoPos.xY;
    stDir.xZ = _p_stStruct->stCurrentCameraPos.xZ - _p_stStruct->stTargetedPersoPos.xZ;
    if ((stDir.xX == _p_stStruct->stCptPos.stRefAxisZ.xX) && (stDir.xY == _p_stStruct->stCptPos.stRefAxisZ.xY))
        stDir.xX += 0.5;
    CAM_fn_vComputeRefAxis(_p_stStruct, &stCamTargetVector);
    CAM_fn_vComputeCameraAxisAngles(_p_stStruct, &stCamTargetVector, &stDir, &xThetaAngle, &xAlphaAngle);
    CAM_fn_vRotateCameraAxis(&stCamTargetVector, xThetaAngle, xAlphaAngle, &_p_stStruct->stCptPos.stRefAxisZ);

    xNorm = CAM_xSqr3(stDir.xX, stDir.xY, stDir.xZ);
    xDistMin = _p_stStruct->hCineinfoWork->xDistMin;
    xDistMax = _p_stStruct->hCineinfoWork->xDistMax;
    if (xNorm < xDistMin * xDistMin)
        xNorm = xDistMin;
    else if (xNorm > xDistMax * xDistMax)
        xNorm = xDistMax;
    else
        xNorm = CAM_xSqrt(xNorm);
    if (xNorm <= 0.01f)
        xNorm = 0.01f;

    stCamTargetVector.xX = xNorm * stCamTargetVector.xX;
    stCamTargetVector.xY = xNorm * stCamTargetVector.xY;
    stCamTargetVector.xZ = xNorm * stCamTargetVector.xZ;
    _p_stStruct->stWantedCameraPos.xX = _p_stStruct->stTargetedPersoPos.xX + stCamTargetVector.xX;
    _p_stStruct->stWantedCameraPos.xY = _p_stStruct->stTargetedPersoPos.xY + stCamTargetVector.xY;
    _p_stStruct->stWantedCameraPos.xZ = _p_stStruct->stTargetedPersoPos.xZ + stCamTargetVector.xZ;
    {
        tdstCineinfo_* hCineinfo = _p_stStruct->hCineinfo;
        float xZ = _p_stStruct->stWantedCameraPos.xZ;
        if (xZ > hCineinfo->hWork->xZMax)
            _p_stStruct->stWantedCameraPos.xZ = hCineinfo->hWork->xZMax;
        if (xZ < hCineinfo->hWork->xZMin)
            _p_stStruct->stWantedCameraPos.xZ = hCineinfo->hWork->xZMin;
    }
    _p_stStruct->stCptPos.stMovePos.xX = _p_stStruct->stWantedCameraPos.xX - _p_stStruct->stCurrentCameraPos.xX;
    _p_stStruct->stCptPos.stMovePos.xY = _p_stStruct->stWantedCameraPos.xY - _p_stStruct->stCurrentCameraPos.xY;
    _p_stStruct->stCptPos.stMovePos.xZ = _p_stStruct->stWantedCameraPos.xZ - _p_stStruct->stCurrentCameraPos.xZ;
}

void CAM_fn_vComputeMovePosWithDynTheta(CAM_tdstUpdateCamera_* _p_stStruct)
{
    CAM_fn_vComputeMovePos(_p_stStruct);
    if (((_p_stStruct->hCineinfo->ucVolIAFlags & 2) == 0) &&
        (_p_stStruct->hCineinfoWork->hSuperObjectTargeted != NULL) &&
        (cNoDynChangeTheta == 0) &&
        CAM_fn_cDynChangeTheta(_p_stStruct, &_p_stStruct->stWantedCameraPos)) {
        CAM_fn_vComputeMovePos(_p_stStruct);
    }
}

#define CAM_SPD_SUB(_d, _a, _b) \
    { (_d)->xX = (_a)->xX - (_b)->xX; (_d)->xY = (_a)->xY - (_b)->xY; (_d)->xZ = (_a)->xZ - (_b)->xZ; }
#define CAM_SPD_NORM(_v) CAM_xSqrt(CAM_xSqr3((_v)->xX, (_v)->xY, (_v)->xZ))
#define CAM_SPD_ISNULL(_v) (0.0f == (_v)->xX && 0.0f == (_v)->xY && 0.0f == (_v)->xZ)
#define CAM_SPD_NORMALIZE(_d, _a) \
    { \
        register float xNorm = CAM_SPD_NORM(_a); \
        if (xNorm != 0.0f) \
        { \
            xNorm = 1.0f / xNorm; \
            (_d)->xX = xNorm * (_a)->xX; (_d)->xY = xNorm * (_a)->xY; (_d)->xZ = xNorm * (_a)->xZ; \
        } \
    }
#define CAM_SPD_COPY(_d, _a) \
    { ((unsigned int*)(_d))[0] = ((unsigned int*)(_a))[0]; \
      ((unsigned int*)(_d))[1] = ((unsigned int*)(_a))[1]; \
      ((unsigned int*)(_d))[2] = ((unsigned int*)(_a))[2]; }
#define CAM_SPD_DOT(_a, _b) CAM_xDot3((_a)->xX, (_b)->xX, (_a)->xY, (_b)->xY, (_a)->xZ, (_b)->xZ)

void CAM_fn_vComputeSpeed(CAM_tdstUpdateCamera_* _p_stStruct)
{
    MTH3D_tdstVector_ stTempVector, stTempVector1, stMoveTgt;
    float xNorm, xAngle;

    if (_p_stStruct->hCineinfoWork->uwIAFlags & 0x80)
    {
        _p_stStruct->stCptPos.xLinearSpeed = _p_stStruct->hCineinfoWork->xLinearSpeed;
        _p_stStruct->stCptPos.xAngularSpeed = _p_stStruct->hCineinfoWork->xAngularSpeed;
        _p_stStruct->stCptPos.xTargetSpeed = _p_stStruct->hCineinfoWork->xTargetSpeed;
        return;
    }

    if ((_p_stStruct->hCineinfoWork->uwIAFlags & 0x2000) || (_p_stStruct->hCineinfoWork->hSuperObjectTargeted == NULL))
    {
        _p_stStruct->stCptPos.xLinearSpeed = _p_stStruct->hCineinfoWork->xLinearSpeed;
        _p_stStruct->stCptPos.xAngularSpeed = _p_stStruct->hCineinfoWork->xAngularSpeed;
    }
    else
    {
        xNorm = 0.0f;
        if (!(_p_stStruct->hCineinfoWork->uwDNMFlags & 1))
        {
            CAM_SPD_SUB(&stTempVector, &_p_stStruct->stWantedCameraPos, &_p_stStruct->stCurrentCameraPos);
            xNorm = CAM_SPD_NORM(&stTempVector);

            xNorm = xNorm * CAM_g_stCameraConstants.xDynSpeed_LinearFactNorm;
            if (xNorm > CAM_g_stCameraConstants.xDynSpeed_LinearMax)
                xNorm = CAM_g_stCameraConstants.xDynSpeed_LinearMax;

            CAM_fn_bPersoIsMoving(_p_stStruct, &stTempVector);
            {
                float xNorm2 = CAM_SPD_NORM(&stTempVector);
                if (xNorm < xNorm2 * CAM_g_stCameraConstants.xDynSpeed_LinearMulPerso)
                    xNorm = xNorm2 * CAM_g_stCameraConstants.xDynSpeed_LinearMulPerso;
            }
        }
        _p_stStruct->stCptPos.xLinearSpeed = xNorm;

        if (!(_p_stStruct->hCineinfoWork->uwDNMFlags & 4))
        {
            xNorm = 0.0f;
            CAM_SPD_SUB(&stTempVector, &_p_stStruct->stTargetedPersoPos, &_p_stStruct->stCurrentCameraPos);
            if (!CAM_SPD_ISNULL(&stTempVector))
            {
                if (!CAM_SPD_ISNULL(&stTempVector))
                    CAM_SPD_NORMALIZE(&stTempVector, &stTempVector);
                CAM_SPD_SUB(&stTempVector1, &_p_stStruct->stTargetedPersoPos, &_p_stStruct->stWantedCameraPos);
                if (!CAM_SPD_ISNULL(&stTempVector1))
                    CAM_SPD_NORMALIZE(&stTempVector1, &stTempVector1);
                xNorm = CAM_fn_xComputeRotation(&stTempVector, &stTempVector1, NULL);
            }

            xNorm = xNorm * CAM_g_stCameraConstants.xDynSpeed_AngularFactNorm;
            if (xNorm > CAM_g_stCameraConstants.xDynSpeed_AngularMax)
                xNorm = CAM_g_stCameraConstants.xDynSpeed_AngularMax;

            CAM_fn_bPersoIsTurning(_p_stStruct->hCineinfoWork->hSuperObjectTargeted, &xAngle);
            if (xNorm < xAngle * CAM_g_stCameraConstants.xDynSpeed_AngularMulPerso)
                xNorm = xAngle;

            xAngle = _p_stStruct->hCineinfoWork->xDistMin;
            CAM_SPD_SUB(&stTempVector, &_p_stStruct->stTargetedPersoPos, &_p_stStruct->stCurrentCameraPos);
            xAngle = xAngle - CAM_SPD_NORM(&stTempVector);
            {
                float xOne = 1.0f;
                if (xAngle > xOne)
                    xNorm = xNorm / xAngle;
                else if (xAngle < (xOne = -xOne))
                    xNorm = xNorm * MTH_xAbs(xAngle);
            }
        }
        _p_stStruct->stCptPos.xAngularSpeed = xNorm;
    }

    if ((_p_stStruct->hCineinfo->ucPerIAFlags & 0x1000) || (_p_stStruct->hCineinfoWork->hSuperObjectTargeted == NULL))
    {
        _p_stStruct->stCptPos.xTargetSpeed = _p_stStruct->hCineinfoWork->xTargetSpeed;
    }
    else
    {
        xNorm = 0.0f;
        stMoveTgt.xX = 0.0f;
        stMoveTgt.xY = 0.0f;
        stMoveTgt.xZ = 0.0f;
        if (!(_p_stStruct->hCineinfoWork->uwDNMFlags & 0x10))
        {
            CAM_SPD_COPY(&stTempVector, (MTH3D_tdstVector_*)((char*)fn_p_stDynamGetParsingDatas(_p_stStruct->hSuperObjCamera->hLinkedObject.p_stCharacter->h_Dynam) + 0x10));
            CAM_SPD_SUB(&stTempVector, &_p_stStruct->stCptPos.stTarget, &stTempVector);
            xNorm = CAM_SPD_NORM(&stTempVector);
            CAM_SPD_COPY(&stMoveTgt, &stTempVector);
        }

        xNorm = xNorm * CAM_g_stCameraConstants.xDynSpeed_TargetFactNorm;
        if (xNorm > CAM_g_stCameraConstants.xDynSpeed_TargetMax)
            xNorm = CAM_g_stCameraConstants.xDynSpeed_TargetMax;

        CAM_fn_bPersoIsMoving(_p_stStruct, &stTempVector);
        if (xNorm < CAM_SPD_NORM(&stTempVector) * CAM_g_stCameraConstants.xDynSpeed_TargetMulPerso)
            xNorm = CAM_SPD_NORM(&stTempVector) * CAM_g_stCameraConstants.xDynSpeed_TargetMulPerso;

        _p_stStruct->stCptPos.xTargetSpeed = xNorm;

        if ((!CAM_SPD_ISNULL(&stMoveTgt)) && (!CAM_SPD_ISNULL(&_p_stStruct->p_stReport->m_stAbsolutePrevPosition.m_stLinear)))
        {
            if (CAM_SPD_DOT(&stMoveTgt, &_p_stStruct->p_stReport->m_stAbsolutePrevPosition.m_stLinear) < -0.9f)
            {
                _p_stStruct->hCineinfoWork->xTargetDecreaseSpeed = 40.0f;
                _p_stStruct->hCineinfoWork->xTargetIncreaseSpeed = 40.0f;
            }
        }
    }
}

/* Rayman 2's U64 MTH3D_M_vNormalizeVector, with a copy for a null vector. */
#define CAM_MTH_NORMALIZE(_d, _s) \
    { \
        register float xNorm = CAM_xNorm3((_s)->xX, (_s)->xY, (_s)->xZ); \
        if (xNorm != 0.0f) { xNorm = 1.0f / xNorm; (_d)->xX = xNorm * (_s)->xX; (_d)->xY = xNorm * (_s)->xY; (_d)->xZ = xNorm * (_s)->xZ; } \
        else { *(_d) = *(_s); } \
    }

#pragma push
#pragma optimization_level 4
void CAM_fn_vConstraintMoveAfterVisFailure(CAM_tdstUpdateCamera_* _p_stStruct)
{
    tduCamWordVector stTempVector1;
    tduCamWordVector stTempVector;

    if (_p_stStruct->cTgtPersoIsMovingRelative && !(CAM_g_stCameraConstants.wFlags & 8))
    {
        stTempVector1.v.xX = _p_stStruct->stWantedCameraPos.xX - _p_stStruct->hCineinfo->stLastFailedWanted.xX;
        stTempVector1.v.xY = _p_stStruct->stWantedCameraPos.xY - _p_stStruct->hCineinfo->stLastFailedWanted.xY;
        stTempVector1.v.xZ = _p_stStruct->stWantedCameraPos.xZ - _p_stStruct->hCineinfo->stLastFailedWanted.xZ;
        stTempVector.v.xX = _p_stStruct->stTargetedPersoPos.xX - _p_stStruct->hCineinfo->stLastFailedWanted.xX;
        stTempVector.v.xY = _p_stStruct->stTargetedPersoPos.xY - _p_stStruct->hCineinfo->stLastFailedWanted.xY;
        stTempVector.v.xZ = _p_stStruct->stTargetedPersoPos.xZ - _p_stStruct->hCineinfo->stLastFailedWanted.xZ;

        if (!(0.0f == stTempVector1.v.xX && 0.0f == stTempVector1.v.xY && 0.0f == stTempVector1.v.xZ) &&
            !(0.0f == stTempVector.v.xX && 0.0f == stTempVector.v.xY && 0.0f == stTempVector.v.xZ))
        {
            CAM_MTH_NORMALIZE(&stTempVector.v, &stTempVector.v);
            stTempVector1.v.xX = stTempVector.v.xX * CAM_xDot3(stTempVector1.v.xX, stTempVector.v.xX, stTempVector1.v.xY, stTempVector.v.xY, stTempVector1.v.xZ, stTempVector.v.xZ);
            stTempVector1.v.xY = stTempVector.v.xY * CAM_xDot3(stTempVector1.v.xX, stTempVector.v.xX, stTempVector1.v.xY, stTempVector.v.xY, stTempVector1.v.xZ, stTempVector.v.xZ);
            stTempVector1.v.xZ = stTempVector.v.xZ * CAM_xDot3(stTempVector1.v.xX, stTempVector.v.xX, stTempVector1.v.xY, stTempVector.v.xY, stTempVector1.v.xZ, stTempVector.v.xZ);
            stTempVector1.v.xX = stTempVector1.v.xX + _p_stStruct->hCineinfo->stLastFailedWanted.xX;
            stTempVector1.v.xY = stTempVector1.v.xY + _p_stStruct->hCineinfo->stLastFailedWanted.xY;
            stTempVector1.v.xZ = stTempVector1.v.xZ + _p_stStruct->hCineinfo->stLastFailedWanted.xZ;
        }
        else
        {
            stTempVector1.i[0] = ((int*)&_p_stStruct->hCineinfo->stLastFailedWanted)[0];
            stTempVector1.i[1] = ((int*)&_p_stStruct->hCineinfo->stLastFailedWanted)[1];
            stTempVector1.i[2] = ((int*)&_p_stStruct->hCineinfo->stLastFailedWanted)[2];
        }
    }
    else
    {
        stTempVector1.i[0] = ((int*)&_p_stStruct->hCineinfo->stLastFailedWanted)[0];
        stTempVector1.i[1] = ((int*)&_p_stStruct->hCineinfo->stLastFailedWanted)[1];
        stTempVector1.i[2] = ((int*)&_p_stStruct->hCineinfo->stLastFailedWanted)[2];
    }

    _p_stStruct->stCptPos.stMovePos.xX = stTempVector1.v.xX - _p_stStruct->stCurrentCameraPos.xX;
    _p_stStruct->stCptPos.stMovePos.xY = stTempVector1.v.xY - _p_stStruct->stCurrentCameraPos.xY;
    _p_stStruct->stCptPos.stMovePos.xZ = stTempVector1.v.xZ - _p_stStruct->stCurrentCameraPos.xZ;
    *(int*)&_p_stStruct->stWantedCameraPos.xX = stTempVector1.i[0];
    *(int*)(int)&_p_stStruct->stWantedCameraPos.xY = stTempVector1.i[1];
    *(int*)(int)&_p_stStruct->stWantedCameraPos.xZ = stTempVector1.i[2];
    CAM_fn_vComputeCineinfoCurrentForAPosition(_p_stStruct, &stTempVector1.v);
    ((tduCamWordVector*)&_p_stStruct->hCineinfo->stLastFailedWanted)->i[0] = *(int*)&_p_stStruct->stWantedCameraPos.xX;
    ((tduCamWordVector*)&_p_stStruct->hCineinfo->stLastFailedWanted)->i[1] = *(int*)(int)&_p_stStruct->stWantedCameraPos.xY;
    ((tduCamWordVector*)&_p_stStruct->hCineinfo->stLastFailedWanted)->i[2] = *(int*)(int)&_p_stStruct->stWantedCameraPos.xZ;
}
#pragma pop

char CAM_fn_cConstraintMoveCutTestAngle(CAM_tdstUpdateCamera_* _p_stStruct, float _xAngle)
{
    char cMode;
    tdstInternalStructurCineinfo_ stTemp;
    CAM_tdstUpdateCamera_ stStruct;
    MTH3D_tdstVector_ stA, stB;
    float xNorm1, xNorm2;

    memcpy(&stTemp, _p_stStruct->hCineinfoWork, sizeof(tdstInternalStructurCineinfo_));
    stTemp.xAngleAlpha = _xAngle;
    CAM_fn_vInitCameraStructure(_p_stStruct->hSuperObjCamera, (MTH3D_tdstVector_*)&stStruct);
    stStruct.hCineinfoWork = &stTemp;
    if (stStruct.hCineinfoWork->hSecondSuperObjectTargeted != NULL)
        stStruct.hCineinfoWork->uwIAFlags |= 2;
    CAM_fn_vComputeTargetedPersoPos(&stStruct, stStruct.hCineinfoWork->hSuperObjectTargeted, &stStruct.stTargetedPersoPos, &stStruct.stTargetedPersoRealPos);
    if (stStruct.hCineinfoWork->hSecondSuperObjectTargeted != NULL)
    {
        CAM_fn_vComputeTargetedPersoPos(&stStruct, stStruct.hCineinfoWork->hSecondSuperObjectTargeted, &stStruct.stSecondTargetedPersoPos, &stStruct.stSecondTargetedPersoRealPos);
        stStruct.stTargetedPersoPos.xX = stStruct.stTargetedPersoPos.xX + stStruct.hCineinfo->xApexRatio * (stStruct.stSecondTargetedPersoPos.xX - stStruct.stTargetedPersoPos.xX); stStruct.stTargetedPersoPos.xY = stStruct.stTargetedPersoPos.xY + stStruct.hCineinfo->xApexRatio * (stStruct.stSecondTargetedPersoPos.xY - stStruct.stTargetedPersoPos.xY); stStruct.stTargetedPersoPos.xZ = stStruct.stTargetedPersoPos.xZ + stStruct.hCineinfo->xApexRatio * (stStruct.stSecondTargetedPersoPos.xZ - stStruct.stTargetedPersoPos.xZ);
        stStruct.stTargetedPersoRealPos.xX = stStruct.stTargetedPersoRealPos.xX + stStruct.hCineinfo->xApexRatio * (stStruct.stSecondTargetedPersoRealPos.xX - stStruct.stTargetedPersoRealPos.xX); stStruct.stTargetedPersoRealPos.xY = stStruct.stTargetedPersoRealPos.xY + stStruct.hCineinfo->xApexRatio * (stStruct.stSecondTargetedPersoRealPos.xY - stStruct.stTargetedPersoRealPos.xY); stStruct.stTargetedPersoRealPos.xZ = stStruct.stTargetedPersoRealPos.xZ + stStruct.hCineinfo->xApexRatio * (stStruct.stSecondTargetedPersoRealPos.xZ - stStruct.stTargetedPersoRealPos.xZ);
    }
    CAM_fn_vComputeMovePos(&stStruct);
    if (((stStruct.hCineinfo->ucVolIAFlags & 2) == 0) && (stStruct.hCineinfoWork->hSuperObjectTargeted != NULL) && (cNoDynChangeTheta == 0) &&
        CAM_fn_cDynChangeTheta(&stStruct, &stStruct.stWantedCameraPos))
        CAM_fn_vComputeMovePos(&stStruct);

    if (cJustBetterPos)
    {
        stA.xX = _p_stStruct->hCineinfo->stLastFailedOrigin.xX - _p_stStruct->stCurrentCameraPos.xX;
        stA.xY = _p_stStruct->hCineinfo->stLastFailedOrigin.xY - _p_stStruct->stCurrentCameraPos.xY;
        stA.xZ = _p_stStruct->hCineinfo->stLastFailedOrigin.xZ - _p_stStruct->stCurrentCameraPos.xZ;
        stB.xX = _p_stStruct->hCineinfo->stLastFailedOrigin.xX - stStruct.stWantedCameraPos.xX;
        stB.xY = _p_stStruct->hCineinfo->stLastFailedOrigin.xY - stStruct.stWantedCameraPos.xY;
        stB.xZ = _p_stStruct->hCineinfo->stLastFailedOrigin.xZ - stStruct.stWantedCameraPos.xZ;
        CAM_MTH_NORM3_TO(xNorm1, &stA);
        CAM_MTH_NORM3_TO(xNorm2, &stB);
        if (xNorm1 > xNorm2)
            return 0;
    }

    cMode = 0;
    if ((_p_stStruct->hCineinfo->ucPerIAFlags & 4) && _p_stStruct->hCineinfo->eState == 1)
    {
        cMode = 3;
        if (_p_stStruct->hCineinfoWork->uwIAFlags & 8)
            cMode &= ~1;
    }

    if (CAM_fn_cIsWantedPosIncorrect(&stStruct, &stStruct.stWantedCameraPos, cMode))
        return 0;

    CAM_vWordCopy3(&_p_stStruct->stWantedCameraPos, &stStruct.stWantedCameraPos);
    CAM_vWordCopy3(&_p_stStruct->stCptPos.stMovePos, &stStruct.stCptPos.stMovePos);
    return 1;
}

inline float CAM_fn_xOppositeAngle(CAM_tdstUpdateCamera_* _p_stStruct)
{
    float xNewAngle;

    xNewAngle = CAM_g_stCameraConstants.xBaseCutAngle * 2.0f;
    if (_p_stStruct->xAngleDeltaAlphaCut > 0.0f)
        xNewAngle = -xNewAngle;
    xNewAngle = _p_stStruct->xAngleAlphaCut + xNewAngle;
    xNewAngle = CAM_fn_xSetAngleInInterval02Pi(xNewAngle);
    return xNewAngle;
}

#pragma opt_lifetimes off
void CAM_fn_vConstraintMoveCutAngles(CAM_tdstUpdateCamera_* _p_stStruct)
{
    float xNewAngle;

    if (_p_stStruct->hCineinfo->cLastCutAngleSens == -2)
        return;

    if (((_p_stStruct->p_stReport->m_cBitField & 1) ? 1 : 0) && !(CAM_g_stCameraConstants.wFlags & 1))
    {
        _p_stStruct->hCineinfo->cLastCutAngleSens = -2;
        return;
    }

    if ((_p_stStruct->hCineinfo->xLastDeltaCut * _p_stStruct->xAngleDeltaAlphaCut) < 0.0f
        && MTH_xAbs(_p_stStruct->xAngleDeltaAlphaCut) < (3.1415927f - CAM_g_stCameraConstants.xBaseCutAngle))
    {
        _p_stStruct->hCineinfo->cLastCutAngleSens = 0;
    }

    if (_p_stStruct->hCineinfo->cLastCutAngleSens == 0)
        _p_stStruct->hCineinfo->xLastDeltaCut = _p_stStruct->xAngleDeltaAlphaCut;

    xNewAngle = _p_stStruct->xAngleAlphaCut;
    if (_p_stStruct->hCineinfo->cLastCutAngleSens == -1 && _p_stStruct->xAngleDeltaAlphaCut > 0.0f)
        xNewAngle = CAM_fn_xOppositeAngle(_p_stStruct);
    if (_p_stStruct->hCineinfo->cLastCutAngleSens == 1 && _p_stStruct->xAngleDeltaAlphaCut < 0.0f)
        xNewAngle = CAM_fn_xOppositeAngle(_p_stStruct);

    if (CAM_fn_cConstraintMoveCutTestAngle(_p_stStruct, xNewAngle))
    {
        if (_p_stStruct->hCineinfo->cLastCutAngleSens == 0)
        {
            if (_p_stStruct->xAngleDeltaAlphaCut > 0.0f)
                _p_stStruct->hCineinfo->cLastCutAngleSens = 1;
            else
                _p_stStruct->hCineinfo->cLastCutAngleSens = -1;
        }
        return;
    }

    if (_p_stStruct->hCineinfo->cLastCutAngleSens == 0)
    {
        if (MTH_xAbs(_p_stStruct->xAngleDeltaAlphaCut) >= (3.1415927f - CAM_g_stCameraConstants.xBaseCutAngle))
        {
            xNewAngle = CAM_fn_xOppositeAngle(_p_stStruct);
            if (CAM_fn_cConstraintMoveCutTestAngle(_p_stStruct, xNewAngle))
            {
                if (_p_stStruct->xAngleDeltaAlphaCut > 0.0f)
                    _p_stStruct->hCineinfo->cLastCutAngleSens = -1;
                else
                    _p_stStruct->hCineinfo->cLastCutAngleSens = 1;
                return;
            }
        }
    }

    _p_stStruct->hCineinfo->cLastCutAngleSens = -2;
}
#pragma opt_lifetimes reset

void CAM_fn_vConstraintMove(CAM_tdstUpdateCamera_* _p_stStruct)
{
    if ((_p_stStruct->hCineinfo->ucVolIAFlags & 2) || (_p_stStruct->hCineinfoWork->uwIAFlags & 0x2000) || _p_stStruct->hCineinfoWork->hSuperObjectTargeted == NULL)
        return;

    if (CAM_fn_cCanResetConstraintMoveVisFailure(_p_stStruct, &_p_stStruct->stWantedCameraPos))
        _p_stStruct->hCineinfo->ucPerIAFlags &= ~8;

    if (_p_stStruct->hCineinfo->ucPerIAFlags & 8)
        CAM_fn_vConstraintMoveAfterVisFailure(_p_stStruct);
    else if (_p_stStruct->cHasCutAlpha && !(_p_stStruct->hCineinfoWork->uwIAFlags & 4))
        CAM_fn_vConstraintMoveCutAngles(_p_stStruct);
    else
        _p_stStruct->hCineinfo->cLastCutAngleSens = 0;
}

void CAM_fn_vUpdateGeneralCamera(CAM_tdstUpdateCamera_* _p_stStruct)
{
    tduCamWordVector stMoveVector;
    float xNorm;
    int* p_lWantedCameraPos;
    CAM_tdstUpdateCamera_ stTempStruct;

restart:
    cCanTestStatic = 1;
    CAM_fn_hGetFather(_p_stStruct->hCineinfoWork->hSuperObjectTargeted);
    stMoveVector.i[0] = ((int*)&(*(DNM_stReport* volatile*)&_p_stStruct->p_stReport)->m_stAbsolutePrevSpeed.m_stLinear)[0];
    stMoveVector.i[1] = ((int*)&(*(DNM_stReport* volatile*)&_p_stStruct->p_stReport)->m_stAbsolutePrevSpeed.m_stLinear)[1];
    stMoveVector.i[2] = ((int*)&(*(DNM_stReport* volatile*)&_p_stStruct->p_stReport)->m_stAbsolutePrevSpeed.m_stLinear)[2];
    xNorm = CAM_xNorm3(stMoveVector.v.xX, stMoveVector.v.xY, stMoveVector.v.xZ);
    if (xNorm < CAM_g_stCameraConstants.xMinLinearSpeedCamera)
    {
        _p_stStruct->hCineinfo->ucVolIAFlags |= 4;
        if (_p_stStruct->hCineinfo->xCounter4 < 1000.0f * (float)CAM_g_stCameraConstants.xTickFindBetterPosIfNoMove * g_stEngineStructure.stEngineTimer.xFrameLength)
            _p_stStruct->hCineinfo->xCounter4 = _p_stStruct->hCineinfo->xCounter4 + (float)g_stEngineStructure.stEngineTimer.ulUsefulDeltaTime;
    }
    else
    {
        _p_stStruct->hCineinfo->xCounter4 = 0.0f;
    }

    if (g_ucIsEdInGhostMode)
    {
        CAM_fn_vInitCompleteCineinfo(_p_stStruct->hCineinfo);
        memcpy(_p_stStruct->hCineinfo->hWork, _p_stStruct->hCineinfo->hCurrent, sizeof(tdstInternalStructurCineinfo_));
        _p_stStruct->hCineinfoWork->xDistMin = 2.0f;
        _p_stStruct->hCineinfoWork->xDistMax = 2.0f;
        _p_stStruct->hCineinfoWork->xAngleAlpha = 0.0f;
        _p_stStruct->hCineinfoWork->xAngleShiftAlpha = 0.0f;
        _p_stStruct->hCineinfoWork->xAngleTheta = 0.0f;
        _p_stStruct->hCineinfoWork->xAngleShiftTheta = 0.0f;
        _p_stStruct->hCineinfoWork->uwDNMFlags = 0x55;
        _p_stStruct->hCineinfoWork->uwIAFlags = 0xA;
        _p_stStruct->hCineinfo->ucPerIAFlags = 0;
        _p_stStruct->hCineinfo->ucVolIAFlags = 0;
        _p_stStruct->hCineinfo->eState = 4;
    }

    if (_p_stStruct->hCineinfoWork->hSuperObjectTargeted != NULL && _p_stStruct->hCineinfoWork->hSecondSuperObjectTargeted != NULL)
    {
        _p_stStruct->hCineinfo->ucPerIAFlags &= ~8;
        _p_stStruct->hCineinfoWork->uwIAFlags |= 8;
        _p_stStruct->hCineinfo->eState = 5;
    }

    cRefAxisIsAlreadyComputed = (_p_stStruct->hCineinfoWork->uwIAFlags & 0x4000) ? 1 : 0;
    cNoDynChangeTheta = (_p_stStruct->hCineinfoWork->uwIAFlags & 0x20) ? 1 : 0;

    if (_p_stStruct->hCineinfoWork->hSecondSuperObjectTargeted != NULL)
        _p_stStruct->hCineinfoWork->uwIAFlags |= 2;
    CAM_fn_vComputeTargetedPersoPos(_p_stStruct, _p_stStruct->hCineinfoWork->hSuperObjectTargeted, &_p_stStruct->stTargetedPersoPos, &_p_stStruct->stTargetedPersoRealPos);
    if (_p_stStruct->hCineinfoWork->hSecondSuperObjectTargeted != NULL)
    {
        CAM_fn_vComputeTargetedPersoPos(_p_stStruct, _p_stStruct->hCineinfoWork->hSecondSuperObjectTargeted, &_p_stStruct->stSecondTargetedPersoPos, &_p_stStruct->stSecondTargetedPersoRealPos);
        _p_stStruct->stTargetedPersoPos.xX = _p_stStruct->stTargetedPersoPos.xX + _p_stStruct->hCineinfo->xApexRatio * (_p_stStruct->stSecondTargetedPersoPos.xX - _p_stStruct->stTargetedPersoPos.xX); _p_stStruct->stTargetedPersoPos.xY = _p_stStruct->stTargetedPersoPos.xY + _p_stStruct->hCineinfo->xApexRatio * (_p_stStruct->stSecondTargetedPersoPos.xY - _p_stStruct->stTargetedPersoPos.xY); _p_stStruct->stTargetedPersoPos.xZ = _p_stStruct->stTargetedPersoPos.xZ + _p_stStruct->hCineinfo->xApexRatio * (_p_stStruct->stSecondTargetedPersoPos.xZ - _p_stStruct->stTargetedPersoPos.xZ);
        _p_stStruct->stTargetedPersoRealPos.xX = _p_stStruct->stTargetedPersoRealPos.xX + _p_stStruct->hCineinfo->xApexRatio * (_p_stStruct->stSecondTargetedPersoRealPos.xX - _p_stStruct->stTargetedPersoRealPos.xX); _p_stStruct->stTargetedPersoRealPos.xY = _p_stStruct->stTargetedPersoRealPos.xY + _p_stStruct->hCineinfo->xApexRatio * (_p_stStruct->stSecondTargetedPersoRealPos.xY - _p_stStruct->stTargetedPersoRealPos.xY); _p_stStruct->stTargetedPersoRealPos.xZ = _p_stStruct->stTargetedPersoRealPos.xZ + _p_stStruct->hCineinfo->xApexRatio * (_p_stStruct->stSecondTargetedPersoRealPos.xZ - _p_stStruct->stTargetedPersoRealPos.xZ);
    }
    CAM_fn_vComputeTarget(_p_stStruct);
    memcpy(&stTempStruct, _p_stStruct, sizeof(CAM_tdstUpdateCamera_));
    if (_p_stStruct->hCineinfo->ucPerIAFlags & 2) {
        memcpy(&gst_Ideal, _p_stStruct->hCineinfoVisibility, sizeof(tdstInternalStructurCineinfo_));
        gst_Ideal.xDistMin = _p_stStruct->hCineinfoWork->xDistMin;
        gst_Ideal.xDistMax = _p_stStruct->hCineinfoWork->xDistMax;
    } else {
        memcpy(&gst_Ideal, _p_stStruct->hCineinfoWork, sizeof(tdstInternalStructurCineinfo_));
    }
    gst_Ideal.uwIAFlags |= 0x40;
    stTempStruct.hCineinfoWork = &gst_Ideal;
    CAM_fn_vComputeMovePos(&stTempStruct);
    if (((stTempStruct.hCineinfo->ucVolIAFlags & 2) == 0) &&
        (stTempStruct.hCineinfoWork->hSuperObjectTargeted != NULL) &&
        (cNoDynChangeTheta == 0) &&
        CAM_fn_cDynChangeTheta(&stTempStruct, &stTempStruct.stWantedCameraPos)) {
        CAM_fn_vComputeMovePos(&stTempStruct);
    }
    p_lWantedCameraPos = (int*)&stTempStruct.stWantedCameraPos;
    *(int*)&_p_stStruct->stRealWantedCameraPos.xX = p_lWantedCameraPos[0];
    *(int*)&_p_stStruct->stRealWantedCameraPos.xY = p_lWantedCameraPos[1];
    *(int*)&_p_stStruct->stRealWantedCameraPos.xZ = p_lWantedCameraPos[2];
    CAM_fn_vComputeMovePos(_p_stStruct);

    if (!(_p_stStruct->hCineinfo->ucVolIAFlags & 2) && _p_stStruct->hCineinfoWork->hSuperObjectTargeted != NULL && !cNoDynChangeTheta &&
        !(_p_stStruct->hCineinfo->ucPerIAFlags & 8) && !(_p_stStruct->hCineinfoWork->uwIAFlags & 0x2000))
    {
        if (CAM_fn_cDynChangeTheta(_p_stStruct, &_p_stStruct->stWantedCameraPos))
            CAM_fn_vComputeMovePos(_p_stStruct);
    }

    if ((_p_stStruct->hCineinfo->ucPerIAFlags & 4) || (_p_stStruct->hCineinfoWork->uwIAFlags & 0x40))
    {
        if ((_p_stStruct->hCineinfoWork->uwIAFlags & 0x1000) || (_p_stStruct->hCineinfoWork->uwIAFlags & 0x2000) || (_p_stStruct->hCineinfo->ucVolIAFlags & 2) ||
            CAM_fn_bEqualVectorWithEpsilon(&_p_stStruct->stCurrentCameraPos, &_p_stStruct->stWantedCameraPos, CAM_g_stCameraConstants.xEpsilonForEqualVectors))
        {
            _p_stStruct->hCineinfoCurrent->uwIAFlags &= (unsigned short)~0x40;
            _p_stStruct->hCineinfoWork->uwIAFlags &= ~0x40;
            _p_stStruct->hCineinfo->ucPerIAFlags &= ~4;
            _p_stStruct->hCineinfo->cLastCutAngleSens = 0;
        }
    }

    if ((CAM_g_stCameraConstants.wFlags & 0x10) && _p_stStruct->hCineinfo->eState == 1 && _p_stStruct->cTgtPersoIsMovingRelative &&
        CAM_fn_bEqualVectorWithEpsilon(&_p_stStruct->stCurrentCameraPos, &_p_stStruct->stWantedCameraPos, CAM_g_stCameraConstants.xEpsilonForEqualVectors))
    {
        if (_p_stStruct->hCineinfo->ucPerIAFlags & 2)
            CAM_fn_vSetCineinfoCurrentFromVisibility(_p_stStruct->hCineinfo);
        _p_stStruct->hCineinfo->ucPerIAFlags &= ~8;
        _p_stStruct->hCineinfo->ucVolIAFlags &= ~1;
        _p_stStruct->hCineinfo->eState = 0;
        goto restart;
    }

    switch (_p_stStruct->hCineinfo->eState)
    {
    case 0:
    case 1:
        CAM_fn_vTestBadVisibility(_p_stStruct);
        CAM_fn_vTestBadDistance(_p_stStruct);
        CAM_fn_vTestOppositeCollision(_p_stStruct);
        break;
    }

    switch (_p_stStruct->hCineinfo->eState)
    {
    case 0:
        CAM_fn_vConstraintMove(_p_stStruct);
        break;
    case 1:
        CAM_fn_vCheckForABetterPos(_p_stStruct);
        CAM_fn_vConstraintMove(_p_stStruct);
        break;
    case 2:
        CAM_fn_vComputeFailureVisibility(_p_stStruct);
        break;
    case 5:
        _p_stStruct->hCineinfo->eState = 0;
        break;
    case 4:
        _p_stStruct->hCineinfo->eState = 0;
        break;
    }

    CAM_fn_vComputeSpeed(_p_stStruct);

    if ((_p_stStruct->hCineinfoWork->uwIAFlags & 0x1000) || (_p_stStruct->hCineinfoWork->uwIAFlags & 0x2000) || (_p_stStruct->hCineinfo->ucVolIAFlags & 2) || _p_stStruct->hCineinfo->eState == 0)
    {
        _p_stStruct->hCineinfo->stLastFailedOrigin.xX = 0.0f;
        _p_stStruct->hCineinfo->stLastFailedOrigin.xY = 0.0f;
        _p_stStruct->hCineinfo->stLastFailedOrigin.xZ = 0.0f;
        _p_stStruct->hCineinfo->stLastFailedWanted.xX = 0.0f;
        _p_stStruct->hCineinfo->stLastFailedWanted.xY = 0.0f;
        _p_stStruct->hCineinfo->stLastFailedWanted.xZ = 0.0f;
        _p_stStruct->hCineinfo->xCounter1 = 0.0f;
        _p_stStruct->hCineinfo->xCounter3 = 0.0f;
        _p_stStruct->hCineinfo->ucPerIAFlags &= ~8;
    }
    cJustBetterPos = 0;
}
