/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\MEC\MECBase.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>
#include "r3/CINE.h"
#include "r3/COL.h"
#include "r3/DNM.h"
#include "r3/GMT.h"
#include "r3/HIE.h"
#include "r3/SECT.h"
#include "r3/WP.h"

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct AI_tdstMind_ AI_tdstMind_;
typedef struct FIL_tdstFileNameList_ FIL_tdstFileNameList_;
typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct WP_tdstListOfArc_ WP_tdstListOfArc_;
typedef struct _SND_tdstBlockEvent _SND_tdstBlockEvent;
typedef struct tdstDynam_ tdstDynam_;
typedef struct tdstSuperObjectLinks_ tdstSuperObjectLinks_;
typedef struct DNM_stMecObstacle DNM_stMecObstacle;
typedef struct anon_0 anon_0;
typedef struct anon_1 anon_1;
typedef struct stMACDPID stMACDPID;
typedef struct DNM_stDynamicsComplexBlock DNM_stDynamicsComplexBlock;
typedef struct DNM_stDynamics DNM_stDynamics;
typedef struct DNM_stMecReport DNM_stMecReport;

typedef enum anon_enum_00bbbb12 {
    DNM_ObsType_Nothing = 0,
    DNM_ObsType_Scenery = 1,
    DNM_ObsType_Mobile = 2,
    DNM_ObsType_DoubleEdge = 4,
    DNM_ObsType_MobileWall = 9,
    DNM_Dummy_For_Align = 2147483647,
} anon_enum_00bbbb12;

struct DNM_stMecObstacle {
    float m_xRate; /* +0x0 */
    MTH3D_tdstVector_ m_stNorm; /* +0x4 */
    MTH3D_tdstVector_ m_stContact; /* +0x10 */
    GMT_tdstGameMaterial_* hMyMaterial; /* +0x1c */
    GMT_tdstGameMaterial_* hCollidedMaterial; /* +0x20 */
    HIE_tdstSuperObject_* mp_stSupObj; /* +0x24 */
    anon_enum_00bbbb12 m_eType; /* +0x28 */
    short m_xMyEntity; /* +0x2c */
    short m_xCollidedEntity; /* +0x2e */
    MTH3D_tdstVector_ m_stTranslation; /* +0x30 */
    MTH3D_tdstVector_ m_stZoneMove; /* +0x3c */
    MTH3D_tdstVector_ m_stZonePosition; /* +0x48 */
    float m_xZoneRadius; /* +0x54 */
    DNM_stMecMatCharacteristics m_stProperties; /* +0x58 */
    DNM_stMecMatCharacteristics m_stMyProperties; /* +0x60 */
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

struct DNM_stMecReport {
    unsigned int m_ulCurrSurfaceState; /* +0x0 */
    DNM_stMecObstacle m_stObstacle; /* +0x4 */
    DNM_stMecObstacle m_stGround; /* +0x6c */
    DNM_stMecObstacle m_stWall; /* +0xd4 */
    DNM_stMecObstacle m_stCharacter; /* +0x13c */
    DNM_stMecObstacle m_stWater; /* +0x1a4 */
    DNM_stMecObstacle m_stCeil; /* +0x20c */
};

float MEC_g_xClimbSpeedLimit = 0.7f;
float MEC_g_xBaseCoeff = 1.0f;
float MEC_g_xWalkCoeff = 1.0f;
int g_iNewImpulseTribe;
int g_iNewMecaTribe;
DNM_stMecReport g_stReport;
int g_lCallCounter;
tdstEngineStructure_ g_stEngineStructure;
int lZWaterValidity;
unsigned char g_bHighSpeed;

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
int DNM_fn_eIdentityCardGetType(void* _hCurrent);
void MEC_fn_vUpdateSpeed(HIE_tdstSuperObject_* hSupObj);
void DNM_fn_vSetHangingLimit(DNM_stDynamics* p_stDynamic, float xValue);
void MEC_vTurnAbsolute(DNM_stDynamics* p_stDynamic, MTH3D_tdstVector_* p_stVector);
void MEC_vTurnAroundZAxis(DNM_stDynamics* p_stDynamic, float xAngle);
void MEC_fn_vImposeActorMatrix(HIE_tdstSuperObject_* hSupObj);
void MEC_vInitTranslation(DNM_stDynamics* p_stDynamic, HIE_tdstSuperObject_* hSupObj, MTH3D_tdstVector_* p_stVector);
void MEC_vImposeTranslation(DNM_stDynamics* p_stDynamic, MTH3D_tdstVector_* p_stVector);
void MEC_vImposeRelativeRotation(DNM_stDynamics* p_stDynamic, MTH3D_tdstMatrix_* p_stRotationMatrix);
void MEC_vImposeRotationVector(DNM_stDynamics* p_stDynamic, MTH3D_tdstVector_* p_stX, MTH3D_tdstVector_* p_stY, MTH3D_tdstVector_* p_stZ);
void MEC_vImposeRotationMatrix(DNM_stDynamics* p_stDynamic, MAT_tdstTransformation_* hRotationMatrix);
DNM_stDynamics* MEC_p_stDynamicsBaseMechanics(DNM_stDynamics* p_stDynamic, HIE_tdstSuperObject_* hSupObj, float xDT);

extern DNM_stDynamics* fn_p_stDynamGetDynamics(tdstDynam_* h_Dynam);
extern void MAT_fn_vGetRotationVectorBaseJ(MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* _p_stVecJ);
float acosf(float x);

#define MTH3D_M_vCopyVector(_d, _s) { *(int*)&(_d)->xX = *(int*)&(_s)->xX; *(int*)&(_d)->xY = *(int*)&(_s)->xY; *(int*)&(_d)->xZ = *(int*)&(_s)->xZ; }
#define MTH3D_M_vSetVectorElements(_d, _x, _y, _z) { (_d)->xX = (_x); (_d)->xY = (_y); (_d)->xZ = (_z); }

#define MTH_SQRT_TO(_result, _value) \
    asm { sqrt.s _result, _value }
#define MTH_SQR3_TO(_result, _x, _y, _z) \
    asm { mula.s _x, _x }                  \
    asm { madda.s _y, _y }                 \
    asm { madd.s _result, _z, _z }
extern unsigned int fn_ulStandardGameGetCustomBitsSO(HIE_tdstSuperObject_* hSupObj);
extern float ceilf(float xValue);
inline int MTH_M_xRealToLong(float _xValue)
{
    int _lResult;
    asm
    {
        cvt.w.s f30, _xValue
        mfc1 _lResult, f30
    }
    return _lResult;
}

/* addr: 0x003053d0  size: 312 bytes */
int MEC_fn_lComputeCall(DNM_stDynamics* p_stDynamic, HIE_tdstSuperObject_* hSupObj, float xDT, float xCoef)
{
    float xX;
    float xY;
    float xZ;
    float xSq;
    float xDist;
    float xSq2;
    float xDist2;
    int lCall;
    int lNbFrame;
    int bCustomBits;

    xX = p_stDynamic->m_tdstDynamicsBaseBlock.m_stCurrentMatrix.stTransformMatrix.stCol_3.xX - p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousMatrix.stTransformMatrix.stCol_3.xX; xY = p_stDynamic->m_tdstDynamicsBaseBlock.m_stCurrentMatrix.stTransformMatrix.stCol_3.xY - p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousMatrix.stTransformMatrix.stCol_3.xY; xZ = p_stDynamic->m_tdstDynamicsBaseBlock.m_stCurrentMatrix.stTransformMatrix.stCol_3.xZ - p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousMatrix.stTransformMatrix.stCol_3.xZ;
    bCustomBits = ((fn_ulStandardGameGetCustomBitsSO(hSupObj) & 0x80000000) ^ 0x80000000) < 1; if (bCustomBits) {
        MTH_SQR3_TO(xSq, xX, xY, xZ); MTH_SQRT_TO(xDist, xSq); return MTH_M_xRealToLong(1.0f + xCoef * (xDist / 0.7f));
    } else {
        lNbFrame = (int)ceilf(xDT / g_stEngineStructure.stEngineTimer.xFrameLength);
        lCall = 1;
        if (lNbFrame > 4) { MTH_SQR3_TO(xSq2, xX, xY, xZ); MTH_SQRT_TO(xDist2, xSq2); if (xDist2 <= 0.5f) { goto lEnd; }
            lCall = 2; }
    lEnd:
        return lCall;
    }
}

/* Retail copies these vectors word by word with the local's offset folded into
 * the access and the pointed-to member's address held in a register. */
inline void MEC_vCopyVectorWords(MTH3D_tdstVector_* _p_stDst, MTH3D_tdstVector_* _p_stSrc)
{
    ((int*)_p_stDst)[0] = ((int*)_p_stSrc)[0];
    ((int*)_p_stDst)[1] = ((int*)_p_stSrc)[1];
    ((int*)_p_stDst)[2] = ((int*)_p_stSrc)[2];
}

/* R5900 accumulator and min.s/max.s forms have no C equivalent under the
 * baseline (see MECOpt.c and DNMCame.c). */
inline float MTH3D_M_xDotProductVector(MTH3D_tdstVector_* _p_stA, MTH3D_tdstVector_* _p_stB)
{
    float _xAX, _xAY, _xAZ, _xBX, _xBY, _xBZ, _xResult;

    _xBX = _p_stB->xX; _xBY = _p_stB->xY; _xBZ = _p_stB->xZ;
    _xAX = _p_stA->xX; _xAY = _p_stA->xY; _xAZ = _p_stA->xZ;
    asm { mula.s _xAX, _xBX }
    asm { madda.s _xAY, _xBY }
    asm { madd.s _xResult, _xAZ, _xBZ }
    return _xResult;
}

inline float MEC_M_xCrossComponent(float _xA, float _xB, float _xC, float _xD)
{
    float _xResult;
    asm { mula.s _xA, _xB }
    asm { msub.s _xResult, _xC, _xD }
    return _xResult;
}

inline float MTH_M_xMin(float _xA, float _xB)
{
    float _xResult;
    asm { min.s _xResult, _xA, _xB }
    return _xResult;
}

inline float MTH_M_xMax(float _xA, float _xB)
{
    float _xResult;
    asm { max.s _xResult, _xA, _xB }
    return _xResult;
}

#define MTH_SQRT_TO(_result, _value) \
    asm { sqrt.s _result, _value }
#define MTH_SQR3_TO(_result, _x, _y, _z) \
    asm { mula.s _x, _x }                  \
    asm { madda.s _y, _y }                 \
    asm { madd.s _result, _z, _z }

extern void MAT_fn_vInitTransformationAndType(MAT_tdstTransformation_* _hTransform, MAT_tdeTranformationType_ _eType, MTH3D_tdstVector_* _p_stI, MTH3D_tdstVector_* _p_stJ, MTH3D_tdstVector_* _p_stK, MTH3D_tdstVector_* _p_stTranslation);
extern void MAT_fn_vGetRotationMatrix(MAT_tdstTransformation_* _hTransform, MTH3D_tdstMatrix_* _p_stRotationMatrix);
extern void MAT_fn_vSetScale(MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* _p_stScale);
extern void MEC_fn_vCancelTilt(DNM_stDynamics* p_stDynamic);

#define MEC_M_vCrossWithoutBuffer(_d, _a, _b)                                 \
    {                                                                          \
        (_d)->xX = MEC_M_xCrossComponent((_a)->xY, (_b)->xZ, (_a)->xZ, (_b)->xY); \
        (_d)->xY = MEC_M_xCrossComponent((_a)->xZ, (_b)->xX, (_a)->xX, (_b)->xZ); \
        (_d)->xZ = MEC_M_xCrossComponent((_a)->xX, (_b)->xY, (_a)->xY, (_b)->xX); \
    }

extern void MAT_fn_vSetIdentity(MAT_tdstTransformation_* _hTransform);
extern void MAT_fn_vSetRotationVectors(MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* _p_stVecI, MTH3D_tdstVector_* _p_stVecJ, MTH3D_tdstVector_* _p_stVecK);
extern void MAT_fn_vCompose(MAT_tdstTransformation_* _hDest, MAT_tdstTransformation_* _hA, MAT_tdstTransformation_* _hB);
extern void MAT_fn_vRotateAroundAxis(MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* _p_stAxisVector, float _xAngle);
extern float cosf(float _xValue);
extern float sinf(float _xValue);

#define MTH3D_M_vCopyVector(_d, _s) { *(int*)&(_d)->xX = *(int*)&(_s)->xX; *(int*)&(_d)->xY = *(int*)&(_s)->xY; *(int*)&(_d)->xZ = *(int*)&(_s)->xZ; }

/* An inline copy, so the address of each member stays in a register. */
inline void MEC_vCopyCol3ToVector(MTH3D_tdstVector_* _p_stDst, MTH4D_tdstVector_* _p_stSrc)
{
    *(int*)&_p_stDst->xX = *(int*)&_p_stSrc->xX;
    *(int*)&_p_stDst->xY = *(int*)&_p_stSrc->xY;
    *(int*)&_p_stDst->xZ = *(int*)&_p_stSrc->xZ;
}

inline void MEC_vCopyVectorToCol3(MTH4D_tdstVector_* _p_stDst, MTH3D_tdstVector_* _p_stSrc)
{
    *(int*)&_p_stDst->xX = *(int*)&_p_stSrc->xX;
    *(int*)&_p_stDst->xY = *(int*)&_p_stSrc->xY;
    *(int*)&_p_stDst->xZ = *(int*)&_p_stSrc->xZ;
}

extern DNM_stDynamics* fn_p_stDynamGetDynamicsSO(HIE_tdstSuperObject_* hSupObj);

extern void HIE_fn_vComputeNewRelativeMatrix(HIE_tdstSuperObject_* _hSprObj);

inline void MEC_vSetTranslation(MAT_tdstTransformation_* _hMatrix, MTH3D_tdstVector_* _p_stVector)
{
    if (_hMatrix->eType == MAT_eTransform_Identity)
        _hMatrix->eType = MAT_eTransform_Translation;
    *(int*)&_hMatrix->stTransformMatrix.stCol_3.xX = ((int*)_p_stVector)[0];
    *(int*)&_hMatrix->stTransformMatrix.stCol_3.xY = ((int*)_p_stVector)[1];
    *(int*)&_hMatrix->stTransformMatrix.stCol_3.xZ = ((int*)_p_stVector)[2];
    _hMatrix->stTransformMatrix.stCol_3.xW = 1.0f;
}

extern void MAT_fn_vInitTransformationAndType(MAT_tdstTransformation_* _hTransform, MAT_tdeTranformationType_ _eType, MTH3D_tdstVector_* _p_stI, MTH3D_tdstVector_* _p_stJ, MTH3D_tdstVector_* _p_stK, MTH3D_tdstVector_* _p_stTranslation);
extern void MAT_fn_vCompose(MAT_tdstTransformation_* _hDest, MAT_tdstTransformation_* _hA, MAT_tdstTransformation_* _hB);
extern void MAT_fn_vGetRotationMatrix(MAT_tdstTransformation_* _hTransform, MTH3D_tdstMatrix_* _p_stRotationMatrix);
extern void MEC_fn_vCancelTilt(DNM_stDynamics* p_stDynamic);

extern void MAT_fn_vSetIdentity(MAT_tdstTransformation_* _hTransform);
extern void MAT_fn_vSetRotationMatrix(MAT_tdstTransformation_* _hTransform, MTH3D_tdstMatrix_* _p_stRotationMatrix);
extern void MAT_fn_vGetScale(MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* _p_stScaleVector);
extern void MAT_fn_vGetRotationVectorBaseJ(MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* _p_stVecJ);
extern void MAT_fn_vInvert(MAT_tdstTransformation_* _hDest, MAT_tdstTransformation_* _hSource);
extern void MAT_fn_vRotateVector(MTH3D_tdstVector_* _p_stDest, MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* _p_stSource);
extern int MAT_fn_bAreEquivalent(MAT_tdstTransformation_* _hA, MAT_tdstTransformation_* _hB);
extern void HIE_fn_vComputeNewRelativeMatrix(HIE_tdstSuperObject_* _hSprObj);
extern void HIE_fn_vRefreshHierarchy(HIE_tdstSuperObject_* _hSprObj);
extern unsigned char fn_bGetCharacterForceCollisionWhenNotMoving(HIE_tdstSuperObject_* _hSuperObject);
extern unsigned char fn_bStandardGameIsAPlatform(HIE_tdstSuperObject_* _hSupObj);
extern unsigned char fn_ucCollSetGetCollComputeFrequencySO(HIE_tdstSuperObject_* _hSuperObj);
extern unsigned int fn_ulStandardGameGetCustomBitsSO(HIE_tdstSuperObject_* _hSupObj);
extern int MEC_fn_bDynamicsNeedCollide(DNM_stDynamics* p_stDynamic);
extern int MEC_fn_bNoMove(DNM_stDynamics* p_stDynamic);
extern int MEC_fn_lComputeCall(DNM_stDynamics* p_stDynamic, HIE_tdstSuperObject_* hSupObj, float xDT, float xCoef);
extern void MEC_fn_vAddSpeed(DNM_stDynamics* p_stDynamic, float xDT, MAT_tdstTransformation_* hMatrix, MAT_tdstTransformation_* hInvMatrix);
extern void MEC_fn_vAddStream(DNM_stDynamics* p_stDynamic, float xDT, unsigned char bSlide);
extern void MEC_fn_vAddTiltSpeed(DNM_stDynamics* p_stDynamic, float xDT);
extern void MEC_fn_vAdditionnalTranslation(DNM_stDynamics* p_stDynamic);
extern void MEC_fn_vAdjustScaleData(DNM_stDynamics* p_stDynamic, MAT_tdstTransformation_* hMatrix, MAT_tdstTransformation_* hInvMatrix);
extern void MEC_fn_vAdjustSpeed(DNM_stDynamics* p_stDynamic, float xDT);
extern void MEC_fn_vBaseObstacleManagement(DNM_stDynamics* p_stDynamic, HIE_tdstSuperObject_* hSupObj, float xDT);
extern unsigned char MEC_fn_vBasePlatformManagement(DNM_stDynamics* p_stDynamic, HIE_tdstSuperObject_* hSupObj);
extern void MEC_fn_vCancelTilt(DNM_stDynamics* p_stDynamic);
extern void MEC_fn_vClimbObstacleManagement(DNM_stDynamics* p_stDynamic, HIE_tdstSuperObject_* hSupObj, float xDT);
extern void MEC_fn_vComputeInertiaTranslation(DNM_stDynamics* p_stDynamic, float xDT);
extern void MEC_fn_vComputeSpeed(DNM_stDynamics* p_stDynamic, float xDT);
extern void MEC_fn_vCorrectMatrix(DNM_stDynamics* p_stDynamic, MAT_tdstTransformation_* hMatrix);
extern void MEC_fn_vFillCollisionReport(DNM_stDynamics* p_stDynamic);
extern void MEC_fn_vGiObstacleManagement(DNM_stDynamics* p_stDynamic, HIE_tdstSuperObject_* hSupObj, float xDT);
extern void MEC_fn_vGravitySpeed(DNM_stDynamics* p_stDynamic, float xDT);
extern void MEC_fn_vGroundGuess(DNM_stDynamics* p_stDynamic, float xDT);
extern void MEC_fn_vGroundObstacleManagement(DNM_stDynamics* p_stDynamic, HIE_tdstSuperObject_* hSupObj, float xDT);
extern void MEC_fn_vImposeRotation(DNM_stDynamics* p_stDynamic);
extern void MEC_fn_vImposeSpeed(DNM_stDynamics* p_stDynamic, float xDT, MAT_tdstTransformation_* hMatrix, MAT_tdstTransformation_* hInvMatrix);
extern void MEC_fn_vInitMatrix(DNM_stDynamics* p_stDynamic);
extern void MEC_fn_vNormalMode(DNM_stDynamics* p_stDynamic, int lMode);
extern void MEC_fn_vPositionLimit(DNM_stDynamics* p_stDynamic, MTH3D_tdstVector_* p_stSafePreviousPosition);
extern void MEC_fn_vProposeSpeed(DNM_stDynamics* p_stDynamic, float xDT, MAT_tdstTransformation_* hMatrix, MAT_tdstTransformation_* hInvMatrix);
extern void MEC_fn_vRepeatMove(DNM_stDynamics* p_stDynamic);
extern void MEC_fn_vSetInitialFrameTranslation(DNM_stDynamics* p_stDynamic, MTH3D_tdstVector_* p_stVector);
extern void MEC_fn_vSlowMode(DNM_stDynamics* p_stDynamic, int lMode);
extern void MEC_fn_vSpeedLimit(DNM_stDynamics* p_stDynamic, float xDT, MAT_tdstTransformation_* hMatrix, MAT_tdstTransformation_* hInvMatrix);
extern void MEC_fn_vSwimObstacleManagement(DNM_stDynamics* p_stDynamic, HIE_tdstSuperObject_* hSupObj, float xDT);
extern void MEC_fn_vTranslateMatrixOff(DNM_stDynamics* p_stDynamic, MTH3D_tdstVector_* p_stMatrixTranslation);
extern void MEC_fn_vTranslateMatrixOn(DNM_stDynamics* p_stDynamic, MTH3D_tdstVector_* p_stMatrixTranslation);
extern void MEC_fn_vUpdatePlatform(DNM_stDynamics* p_stDynamic, HIE_tdstSuperObject_* hSupObj, MAT_tdstTransformation_* hPreviousReferenceMatrix, MAT_tdstTransformation_* hInvPreviousReferenceMatrix);
extern float MEC_fn_xGetSlide(DNM_stDynamics* p_stDynamic, DNM_stMecObstacle* p_stObstacle);

#ifndef TRUE
#define TRUE 1
#define FALSE 0
#endif

extern void MEC_fn_vInertia(DNM_stDynamics* p_stDynamic, float xDT, MAT_tdstTransformation_* hMatrix, MAT_tdstTransformation_* hInvMatrix);

/* DNMDynam.h flag accessors (Rayman 2 spelling: the setters store the
 * compound assignment back into the field). */
#define DNM_M_bFlag(_p, _m) ((_p)->m_tdstDynamicsBaseBlock.ulFlags & (_m) ? TRUE : FALSE)
#define DNM_M_bEndFlag(_p, _m) ((_p)->m_tdstDynamicsBaseBlock.ulEndFlags & (_m) ? TRUE : FALSE)
#define DNM_M_vSetFlag(_p, _m, _b) ((_p)->m_tdstDynamicsBaseBlock.ulFlags = ((_b) ? ((_p)->m_tdstDynamicsBaseBlock.ulFlags |= (_m)) : ((_p)->m_tdstDynamicsBaseBlock.ulFlags &= ~(_m))))
#define DNM_M_vSetEndFlag(_p, _m, _b) ((_p)->m_tdstDynamicsBaseBlock.ulEndFlags = ((_b) ? ((_p)->m_tdstDynamicsBaseBlock.ulEndFlags |= (_m)) : ((_p)->m_tdstDynamicsBaseBlock.ulEndFlags &= ~(_m))))

#define DNM_M_bDynamicsIsAnimation(_p) DNM_M_bFlag(_p, 0x00000001)
#define DNM_M_bDynamicsIsCollide(_p) DNM_M_bFlag(_p, 0x00000002)
#define DNM_M_bDynamicsIsGravity(_p) DNM_M_bFlag(_p, 0x00000004)
#define DNM_M_bDynamicsIsTilt(_p) DNM_M_bFlag(_p, 0x00000008)
#define DNM_M_bDynamicsIsGi(_p) DNM_M_bFlag(_p, 0x00000010)
#define DNM_M_bDynamicsIsOnGround(_p) DNM_M_bFlag(_p, 0x00000020)
#define DNM_M_bDynamicsIsClimb(_p) DNM_M_bFlag(_p, 0x00000040)
#define DNM_M_bDynamicsIsSpeedLimit(_p) DNM_M_bFlag(_p, 0x00000200)
#define DNM_M_bDynamicsIsStream(_p) DNM_M_bFlag(_p, 0x00000800)
#define DNM_M_bDynamicsIsScale(_p) DNM_M_bFlag(_p, 0x00002000)
#define DNM_M_bDynamicsIsImposeSpeed(_p) DNM_M_bFlag(_p, 0x000E0000)
#define DNM_M_bDynamicsIsProposeSpeed(_p) DNM_M_bFlag(_p, 0x00700000)
#define DNM_M_bDynamicsIsAddSpeed(_p) DNM_M_bFlag(_p, 0x03800000)
#define DNM_M_bDynamicsIsImposeRotation(_p) DNM_M_bFlag(_p, 0x20000000)
#define DNM_M_bDynamicsIsImposeTranslation(_p) DNM_M_bFlag(_p, 0x80000000)

#define DNM_M_bDynamicsIsAdvancedSize(_p) DNM_M_bEndFlag(_p, 0x00000002)
#define DNM_M_bDynamicsIsComplexSize(_p) DNM_M_bEndFlag(_p, 0x00000004)
#define DNM_M_bDynamicsIsMechanicChange(_p) DNM_M_bEndFlag(_p, 0x00000010)
#define DNM_M_bDynamicsIsInit(_p) DNM_M_bEndFlag(_p, 0x00000080)
#define DNM_M_bDynamicsIsShoot(_p) DNM_M_bEndFlag(_p, 0x00000200)
#define DNM_M_bDynamicsIsChangeScale(_p) DNM_M_bEndFlag(_p, 0x00001000)
#define DNM_M_bDynamicsIsCollisionReport(_p) DNM_M_bEndFlag(_p, 0x00004000)
#define DNM_M_bDynamicsIsNoGravity(_p) DNM_M_bEndFlag(_p, 0x00008000)
#define DNM_M_bDynamicsIsSwim(_p) DNM_M_bEndFlag(_p, 0x00100000)

#define DNM_M_vDynamicsDecCollideCounter(_p) ((_p)->m_tdstDynamicsAdvancedBlock.m_cCollideCounter--)

#define MEC_C_lNbFrame 1

#define POS_fn_vCopyMatrix(_d, _s) (*(_d) = *(_s))
#define POS_fn_p_stGetTranslationVector(_h) ((MTH3D_tdstVector_*)&(_h)->stTransformMatrix.stCol_3)
#define MTH3D_M_vNullVector(_v) { (_v)->xX = 0.0f; (_v)->xY = 0.0f; (_v)->xZ = 0.0f; }
#define MTH3D_M_vMulScalarVector(_d, _s, _v) { (_d)->xX = (_s) * (_v)->xX; (_d)->xY = (_s) * (_v)->xY; (_d)->xZ = (_s) * (_v)->xZ; }
#define MTH3D_M_vDivScalarVector(_d, _v, _s) { (_d)->xX = (_v)->xX / (_s); (_d)->xY = (_v)->xY / (_s); (_d)->xZ = (_v)->xZ / (_s); }
#define MTH3D_M_vSubVector(_d, _a, _b) { (_d)->xX = (_a)->xX - (_b)->xX; (_d)->xY = (_a)->xY - (_b)->xY; (_d)->xZ = (_a)->xZ - (_b)->xZ; }
#define MTH3D_M_bIsNullVector(_v) ((_v)->xX == 0.0f && (_v)->xY == 0.0f && (_v)->xZ == 0.0f)
#define MTH_M_bEqualWithEpsilon(_a, _b, _e) (MTH_M_xAbs((_a) - (_b)) < (_e))

#define MTH_M_MoveSetNull(_m) { MTH3D_M_vNullVector(&(_m)->m_stLinear); (_m)->m_stAngular.m_xAngle = 0.0f; MTH3D_M_vNullVector(&(_m)->m_stAngular.m_stAxis); }
#define MTH_M_MoveSetAngularToNull(_m) { (_m)->m_stAngular.m_xAngle = 0.0f; MTH3D_M_vNullVector(&(_m)->m_stAngular.m_stAxis); }
#define MTH3D_M_vCopyVectorIdx(_d, _s) { ((int*)(_d))[0] = ((int*)(_s))[0]; ((int*)(_d))[1] = ((int*)(_s))[1]; ((int*)(_d))[2] = ((int*)(_s))[2]; }
#define MTH_M_MoveSetAngularPosition(_m, _a, _v) { (_m)->m_stAngular.m_xAngle = (_a); MTH3D_M_vCopyVectorIdx(&(_m)->m_stAngular.m_stAxis, (_v)); }
/* The speed and the position reach the report through two spellings: the
 * speed's components are read by index from the source vector, the position's
 * by member address (which retail shares with the preceding stVector copy). */
#define MTH_M_MoveSetLinear(_m, _v) { *(int*)&(_m)->m_stLinear.xX = ((int*)(_v))[0]; *(int*)&(_m)->m_stLinear.xY = ((int*)(_v))[1]; *(int*)&(_m)->m_stLinear.xZ = ((int*)(_v))[2]; }
#define MTH_M_MoveSetLinearVector(_m, _v) { MTH3D_M_vCopyVector(&(_m)->m_stLinear, (_v)); }
#define MTH_M_MoveCopy(_d, _s) { MTH3D_M_vCopyVector(&(_d)->m_stLinear, &(_s)->m_stLinear); (_d)->m_stAngular.m_xAngle = (_s)->m_stAngular.m_xAngle; MTH3D_M_vCopyVectorIdx(&(_d)->m_stAngular.m_stAxis, &(_s)->m_stAngular.m_stAxis); }
#define DNM_M_ReportSetAbsoluteCurrSpeed(_r, _m) MTH_M_MoveCopy(&(_r)->m_stAbsoluteCurrSpeed, (_m))
#define DNM_M_ReportSetAbsoluteCurrPosition(_r, _m) MTH_M_MoveCopy(&(_r)->m_stAbsoluteCurrPosition, (_m))

/* R5900 abs.s; MWCC cannot emit it from plain C (fabsf lowers to a call). */
inline float MTH_M_xAbs(float _xA)
{
    float _xResult;
    asm { abs.s _xResult, _xA }
    return _xResult;
}

inline float MEC_fn_xNormVector(MTH3D_tdstVector_* _p_stVector)
{
    float _xResult, _xZ, _xY, _xX;
    _xX = _p_stVector->xX; _xY = _p_stVector->xY; _xZ = _p_stVector->xZ;
    MTH_SQR3_TO(_xResult, _xX, _xY, _xZ);
    MTH_SQRT_TO(_xResult, _xResult);
    return _xResult;
}

inline unsigned char MEC_fn_bIsScale(DNM_stDynamics* p_stDynamic)
{
    return (unsigned char)(!MTH_M_bEqualWithEpsilon(p_stDynamic->m_tdstDynamicsBaseBlock.m_stScale.xX, 1.0f, 0.001f)
        || !MTH_M_bEqualWithEpsilon(p_stDynamic->m_tdstDynamicsBaseBlock.m_stScale.xY, 1.0f, 0.001f)
        || !MTH_M_bEqualWithEpsilon(p_stDynamic->m_tdstDynamicsBaseBlock.m_stScale.xZ, 1.0f, 0.001f));
}

inline unsigned char MEC_fn_bIsPlatform(DNM_stDynamics* p_stDynamic)
{
    return p_stDynamic->m_tdstDynamicsComplexBlock.m_hPlatform != NULL;
}

inline void MEC_fn_vRegisterCollisionTranslation(DNM_stDynamics* p_stDynamic, MAT_tdstTransformation_* hMatrix)
{
    MTH3D_M_vCopyVector(&p_stDynamic->m_tdstDynamicsAdvancedBlock.m_stCollisionTranslation, &hMatrix->stTransformMatrix.stCol_3);
}

inline void MEC_fn_vInvertMatrix(DNM_stDynamics* p_stDynamic, MAT_tdstTransformation_* hInvMatrix, MAT_tdstTransformation_* hMatrix)
{
    if (DNM_M_bEndFlag(p_stDynamic, 0x800))
    {
        MAT_fn_vInvert(hInvMatrix, hMatrix);
        DNM_M_vSetEndFlag(p_stDynamic, 0x800, FALSE);
    }
}

inline MTH3D_tdstVector_* POS_fn_p_stGetTranslation(MAT_tdstTransformation_* _h) { return (MTH3D_tdstVector_*)&_h->stTransformMatrix.stCol_3; }
inline float MTH_M_xAdd(float _xA, float _xB) { return _xA + _xB; }
inline float MTH_M_xMul(float _xA, float _xB) { return _xA * _xB; }
inline void MEC_vSetTranslationZ(MAT_tdstTransformation_* _hMatrix, float _xZ)
{
    if (_hMatrix->eType == MAT_eTransform_Identity)
        _hMatrix->eType = MAT_eTransform_Translation;
    _hMatrix->stTransformMatrix.stCol_3.xZ = _xZ;
}
inline MAT_tdstTransformation_* DNM_fn_hGetCurrentMatrix(DNM_stDynamics* _p) { return &_p->m_tdstDynamicsBaseBlock.m_stCurrentMatrix; }
inline MAT_tdstTransformation_* DNM_fn_hGetPreviousMatrix(DNM_stDynamics* _p) { return &_p->m_tdstDynamicsBaseBlock.m_stPreviousMatrix; }

inline void MEC_fn_vBaseManager(DNM_stDynamics* p_stDynamic, HIE_tdstSuperObject_* hSupObj, float xDT)
{
    int lCall, lCounter;

    lCall = MEC_fn_lComputeCall(p_stDynamic, hSupObj, xDT, MEC_g_xBaseCoeff);

    MEC_fn_vSlowMode(p_stDynamic, lCall);
    MEC_fn_vBaseObstacleManagement(p_stDynamic, hSupObj, xDT);
    for (lCounter = 1; lCounter < lCall; lCounter++)
    {
        MEC_fn_vRepeatMove(p_stDynamic);
        MEC_fn_vBaseObstacleManagement(p_stDynamic, hSupObj, xDT);
    }
    MEC_fn_vNormalMode(p_stDynamic, lCall);
}

inline void MEC_fn_vWalkManager(DNM_stDynamics* p_stDynamic, HIE_tdstSuperObject_* hSupObj, float xDT)
{
    int lCall, lCounter;

    lCall = MEC_fn_lComputeCall(p_stDynamic, hSupObj, xDT, MEC_g_xWalkCoeff);

    MEC_fn_vSlowMode(p_stDynamic, lCall);
    MEC_fn_vGroundObstacleManagement(p_stDynamic, hSupObj, xDT);
    for (lCounter = 1; lCounter < lCall; lCounter++)
    {
        g_lCallCounter = 0;
        MEC_fn_vRepeatMove(p_stDynamic);
        MEC_fn_vGroundObstacleManagement(p_stDynamic, hSupObj, xDT);
    }
    MEC_fn_vNormalMode(p_stDynamic, lCall);
}

DNM_stDynamics* MEC_p_stDynamicsBaseMechanics(DNM_stDynamics* p_stDynamic, HIE_tdstSuperObject_* hSupObj, float xDT)
{
    MAT_tdstTransformation_* hCurrentMatrix;
    MAT_tdstTransformation_* hPreviousMatrix;
    MAT_tdstTransformation_* hPrevPreviousMatrix = NULL;
    MAT_tdstTransformation_* hAbsolutePreviousMatrix = NULL;
    MAT_tdstTransformation_* hGlobalMatrix;
    MAT_tdstTransformation_* hInvPreviousReferenceMatrix;
    MAT_tdstTransformation_* hPreviousReferenceMatrix;
    MAT_tdstTransformation_* hPrevPreviousReferenceMatrix;
    MAT_tdstTransformation_* hRefMatrix;
    MAT_tdstTransformation_* hInvRefMatrix;
    MAT_tdstTransformation_ stPreviousReferenceMatrix;
    MAT_tdstTransformation_ stInvPreviousReferenceMatrix;
    MAT_tdstTransformation_ stPrevPreviousReferenceMatrix;
    MAT_tdstTransformation_ stInvMatrix;
    MAT_tdstTransformation_ stRefMatrix;
    MTH3D_tdstVector_ stSpeed;
    MTH3D_tdstVector_* p_stCurrentTranslation;
    MTH3D_tdstVector_* p_stAbsolutePreviousTranslation;
    MTH3D_tdstVector_ stStablePreviousPosition;
    DNM_stReport* p_stReport = NULL;
    unsigned char bNeedToCollide;
    unsigned char bPlatform = FALSE;
    unsigned char bPlatformChange = FALSE;
    unsigned char bImposeRotation;
    MTH3D_tdstVector_ stI;
    MTH3D_tdstVector_ stJ;
    int lFrame;
    MTH_stMove stMove;
    MTH3D_tdstVector_ stVector;
    MTH3D_tdstVector_ stMatrixTranslation;
    DNM_stMecObstacle* p_stObstacle;
    float xDelta;
    MTH3D_tdstVector_* p_stSpeedAnim;
    float xMul;
    int lNbFrame;

    if (DNM_M_bDynamicsIsComplexSize(p_stDynamic) && DNM_M_bDynamicsIsCollisionReport(p_stDynamic))
        MTH_M_MoveSetNull(&stMove);

    if (DNM_M_bDynamicsIsCollisionReport(p_stDynamic))
    {
        p_stReport = p_stDynamic->m_tdstDynamicsBaseBlock.m_pstReport;

        if (p_stReport->m_ulCurrSurfaceState & 0x80)
            p_stReport->m_ulCurrSurfaceState = 0x10000;
        else
            p_stReport->m_ulCurrSurfaceState = 0;
    }

    DNM_M_vSetEndFlag(p_stDynamic, 0x2000, TRUE);
    DNM_M_vSetEndFlag(p_stDynamic, 0x01000000, FALSE);
    DNM_M_vSetEndFlag(p_stDynamic, 0x08000000, FALSE);

    /* exit optimization */
    if (!fn_bGetCharacterForceCollisionWhenNotMoving(hSupObj) && MEC_fn_bNoMove(p_stDynamic) && !DNM_M_bDynamicsIsInit(p_stDynamic) && !DNM_M_bDynamicsIsChangeScale(p_stDynamic))
    {
        return p_stDynamic;
    }

    lNbFrame = MEC_C_lNbFrame;
    xMul = xDT / (float)lNbFrame;

    hCurrentMatrix = &p_stDynamic->m_tdstDynamicsBaseBlock.m_stCurrentMatrix;
    hPreviousMatrix = &p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousMatrix;

    if (DNM_M_bDynamicsIsComplexSize(p_stDynamic))
    {
        hPrevPreviousMatrix = &p_stDynamic->m_tdstDynamicsComplexBlock.m_stPrevPreviousMatrix;
        hAbsolutePreviousMatrix = &p_stDynamic->m_tdstDynamicsComplexBlock.m_stAbsolutePreviousMatrix;
    }

    MAT_fn_vSetIdentity(&stPreviousReferenceMatrix);
    hPreviousReferenceMatrix = &stPreviousReferenceMatrix;

    MAT_fn_vSetIdentity(&stPrevPreviousReferenceMatrix);
    hPrevPreviousReferenceMatrix = &stPrevPreviousReferenceMatrix;

    hGlobalMatrix = hSupObj->hGlobalMatrix;

    hRefMatrix = &stRefMatrix;
    MAT_fn_vSetIdentity(hRefMatrix);

    hInvRefMatrix = &stInvMatrix;
    DNM_M_vSetEndFlag(p_stDynamic, 0x800, TRUE);

    /* clear global report */
    g_stReport.m_ulCurrSurfaceState = 0;
    g_lCallCounter = 0;
    g_bHighSpeed = FALSE;
    if (lZWaterValidity < 10) lZWaterValidity++;

    if (DNM_M_bDynamicsIsInit(p_stDynamic))
    {
        POS_fn_vCopyMatrix(hCurrentMatrix, hGlobalMatrix);
        POS_fn_vCopyMatrix(hPreviousMatrix, hGlobalMatrix);

        if (DNM_M_bDynamicsIsComplexSize(p_stDynamic))
        {
            POS_fn_vCopyMatrix(hPrevPreviousMatrix, hGlobalMatrix);
            POS_fn_vCopyMatrix(hAbsolutePreviousMatrix, hGlobalMatrix);
        }

        if (DNM_M_bDynamicsIsAdvancedSize(p_stDynamic)) MEC_fn_vRegisterCollisionTranslation(p_stDynamic, hCurrentMatrix);

        if (!DNM_M_bDynamicsIsChangeScale(p_stDynamic))
        {
            MAT_fn_vGetScale(hGlobalMatrix, &stI);
            p_stDynamic->m_tdstDynamicsBaseBlock.m_stScale.xX = stI.xX;
            p_stDynamic->m_tdstDynamicsBaseBlock.m_stScale.xY = stI.xY;
            p_stDynamic->m_tdstDynamicsBaseBlock.m_stScale.xZ = stI.xZ;
        }
        MTH3D_M_vNullVector(&p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousSpeed);

        DNM_M_vSetEndFlag(p_stDynamic, 0x80, FALSE);
    }

    if (DNM_M_bDynamicsIsMechanicChange(p_stDynamic) && DNM_M_bDynamicsIsComplexSize(p_stDynamic))
        MEC_fn_vCancelTilt(p_stDynamic);

    POS_fn_vCopyMatrix(hRefMatrix, hPreviousMatrix);
    if (DNM_M_bDynamicsIsImposeRotation(p_stDynamic))
        MAT_fn_vSetRotationMatrix(hRefMatrix, &p_stDynamic->m_tdstDynamicsBaseBlock.m_stImposeRotationMatrix);

    /* init collision counter */
    if (DNM_M_bDynamicsIsAdvancedSize(p_stDynamic))
    {
        if (p_stDynamic->m_tdstDynamicsAdvancedBlock.m_cCollideCounter <= 0)
            p_stDynamic->m_tdstDynamicsAdvancedBlock.m_cCollideCounter = fn_ucCollSetGetCollComputeFrequencySO(hSupObj);
    }

    /* shoot mechanic */
    if (DNM_M_bDynamicsIsShoot(p_stDynamic))
    {
        bImposeRotation = DNM_M_bDynamicsIsImposeRotation(p_stDynamic);

        MTH3D_M_vMulScalarVector(&stVector, xDT, &p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousSpeed);
        MEC_fn_vSetInitialFrameTranslation(p_stDynamic, &stVector);

        POS_fn_vCopyMatrix(hPreviousReferenceMatrix, hPreviousMatrix);

        /* Impose speed ? */
        if (DNM_M_bDynamicsIsImposeSpeed(p_stDynamic))
        {
            MEC_fn_vImposeSpeed(p_stDynamic, xDT, hRefMatrix, hInvRefMatrix);
            DNM_M_vSetFlag(p_stDynamic, 0x20000, FALSE);
            DNM_M_vSetFlag(p_stDynamic, 0x40000, FALSE);
            DNM_M_vSetFlag(p_stDynamic, 0x80000, FALSE);
        }

        /* Impose rotation ? */
        if (bImposeRotation)
        {
            MEC_fn_vImposeRotation(p_stDynamic);
            DNM_M_vSetFlag(p_stDynamic, 0x20000000, FALSE);
        }

        if (DNM_M_bDynamicsIsCollide(p_stDynamic))
        {
            if (DNM_M_bDynamicsIsAdvancedSize(p_stDynamic))
            {
                DNM_M_vDynamicsDecCollideCounter(p_stDynamic);

                if (p_stDynamic->m_tdstDynamicsAdvancedBlock.m_cCollideCounter == 0)
                {
                    MEC_fn_vBaseManager(p_stDynamic, hSupObj, xDT);
                    if (fn_ucCollSetGetCollComputeFrequencySO(hSupObj) > 1) MEC_fn_vRegisterCollisionTranslation(p_stDynamic, hCurrentMatrix);
                }
            }
            else MEC_fn_vBaseManager(p_stDynamic, hSupObj, xDT);
        }

        MEC_fn_vComputeSpeed(p_stDynamic, xDT);

        /* adjust matrix to get scale */
        MEC_fn_vCorrectMatrix(p_stDynamic, hCurrentMatrix);

        if (!MAT_fn_bAreEquivalent(hGlobalMatrix, hCurrentMatrix))
        {
            POS_fn_vCopyMatrix(hGlobalMatrix, hCurrentMatrix);
            HIE_fn_vComputeNewRelativeMatrix(hSupObj);
        }

        /* platform and pushed objects update */
        if (fn_bStandardGameIsAPlatform(hSupObj))
        {
            if (!MAT_fn_bAreEquivalent(hPreviousMatrix, hCurrentMatrix))
            {
                HIE_fn_vRefreshHierarchy(hSupObj);

                /* invert matrix only if usefull */
                if (bImposeRotation)
                {
                    hInvPreviousReferenceMatrix = &stInvPreviousReferenceMatrix;
                    MAT_fn_vInvert(hInvPreviousReferenceMatrix, hPreviousReferenceMatrix);
                }
                else
                {
                    MEC_fn_vInvertMatrix(p_stDynamic, hInvRefMatrix, hRefMatrix);
                    hInvPreviousReferenceMatrix = hInvRefMatrix;
                }

                MEC_fn_vUpdatePlatform(p_stDynamic, hSupObj, hPreviousReferenceMatrix, hInvPreviousReferenceMatrix);
            }
        }
        else if ((fn_ulStandardGameGetCustomBitsSO(hSupObj) & 2) && !MAT_fn_bAreEquivalent(hPreviousMatrix, hCurrentMatrix))
        {
            HIE_fn_vRefreshHierarchy(hSupObj);
        }

        MEC_fn_vInitMatrix(p_stDynamic);
        MEC_fn_vFillCollisionReport(p_stDynamic);

        return p_stDynamic;
    }

    /* stable position */
    MTH3D_M_vCopyVector(&stStablePreviousPosition, &hPreviousMatrix->stTransformMatrix.stCol_3);

    /* copy previous reference */
    POS_fn_vCopyMatrix(hPreviousReferenceMatrix, hPreviousMatrix);
    if (DNM_M_bDynamicsIsComplexSize(p_stDynamic)) POS_fn_vCopyMatrix(hPrevPreviousReferenceMatrix, hPrevPreviousMatrix);

    /* reset platform crash */
    DNM_M_vSetEndFlag(p_stDynamic, 0x20, FALSE);
    DNM_M_vSetEndFlag(p_stDynamic, 0x40, FALSE);

    if (DNM_M_bDynamicsIsScale(p_stDynamic) && MEC_fn_bIsScale(p_stDynamic))
        MEC_fn_vAdjustScaleData(p_stDynamic, hRefMatrix, hInvRefMatrix);

    MTH3D_M_vMulScalarVector(&p_stDynamic->m_tdstDynamicsBaseBlock.m_stSpeedAnim, g_stEngineStructure.stEngineTimer.xFrameLength, &p_stDynamic->m_tdstDynamicsBaseBlock.m_stSpeedAnim);
    MAT_fn_vRotateVector(&p_stDynamic->m_tdstDynamicsBaseBlock.m_stSpeedAnim, hCurrentMatrix, &p_stDynamic->m_tdstDynamicsBaseBlock.m_stSpeedAnim);

    /* init frame */
    MTH3D_M_vDivScalarVector(&p_stDynamic->m_tdstDynamicsBaseBlock.m_stAddTranslation, &p_stDynamic->m_tdstDynamicsBaseBlock.m_stAddTranslation, (float)lNbFrame);

    /* translate matrix on */
    MEC_fn_vTranslateMatrixOn(p_stDynamic, &stMatrixTranslation);

    for (lFrame = 0; lFrame < lNbFrame; lFrame++)
    {
        if (DNM_M_bDynamicsIsAnimation(p_stDynamic))
        {
            p_stSpeedAnim = &p_stDynamic->m_tdstDynamicsBaseBlock.m_stSpeedAnim;
            xDelta = xMul / g_stEngineStructure.stEngineTimer.xFrameLength;
            MTH3D_M_vMulScalarVector(p_stSpeedAnim, xDelta, p_stSpeedAnim);
            MEC_fn_vSetInitialFrameTranslation(p_stDynamic, p_stSpeedAnim);
        }

        /* Propose speed */
        if (DNM_M_bDynamicsIsProposeSpeed(p_stDynamic)) MEC_fn_vProposeSpeed(p_stDynamic, xMul, hRefMatrix, hInvRefMatrix);

        /* stream priority 0 */
        if (DNM_M_bDynamicsIsStream(p_stDynamic))
        {
            if (p_stDynamic->m_tdstDynamicsAdvancedBlock.m_xStreamPrority == 0.0f)
                MEC_fn_vAddStream(p_stDynamic, xMul, TRUE);
        }

        /* inertia */
        MEC_fn_vInertia(p_stDynamic, xMul, hRefMatrix, hInvRefMatrix);

        /* Gravity */
        if (!g_iNewMecaTribe)
        {
            if (DNM_M_bDynamicsIsGravity(p_stDynamic)) MEC_fn_vGravitySpeed(p_stDynamic, xMul);
        }
        else if (DNM_M_bDynamicsIsGravity(p_stDynamic) && !DNM_M_bDynamicsIsNoGravity(p_stDynamic))
        {
            MEC_vSetTranslationZ(DNM_fn_hGetCurrentMatrix(p_stDynamic), MTH_M_xAdd(DNM_fn_hGetPreviousMatrix(p_stDynamic)->stTransformMatrix.stCol_3.xZ, MTH_M_xMul(p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousSpeed.xZ, xMul)));
        }

        /* Impose speed ? */
        if (DNM_M_bDynamicsIsImposeSpeed(p_stDynamic))
        {
            MEC_fn_vImposeSpeed(p_stDynamic, xMul, hRefMatrix, hInvRefMatrix);
            if (g_iNewMecaTribe && lFrame && !DNM_M_bDynamicsIsNoGravity(p_stDynamic))
            {
                MEC_vSetTranslationZ(DNM_fn_hGetCurrentMatrix(p_stDynamic), MTH_M_xAdd(DNM_fn_hGetPreviousMatrix(p_stDynamic)->stTransformMatrix.stCol_3.xZ, MTH_M_xMul(p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousSpeed.xZ, xMul)));
            }
        }

        if (g_iNewMecaTribe)
        {
            MEC_fn_vComputeSpeed(p_stDynamic, xMul);
            if (DNM_M_bDynamicsIsGravity(p_stDynamic)) MEC_fn_vGravitySpeed(p_stDynamic, xMul);
        }

        /* Add speed ? */
        if (DNM_M_bDynamicsIsAddSpeed(p_stDynamic)) MEC_fn_vAddSpeed(p_stDynamic, xMul, hRefMatrix, hInvRefMatrix);

        if (DNM_M_bDynamicsIsImposeRotation(p_stDynamic))
        {
            /* Impose rotation */
            MEC_fn_vImposeRotation(p_stDynamic);

            /* Add translation due to impose rotation */
            MEC_fn_vAdditionnalTranslation(p_stDynamic);
        }
        else if (DNM_M_bDynamicsIsImposeTranslation(p_stDynamic)) MEC_fn_vAdditionnalTranslation(p_stDynamic);

        /* stream priority 1 */
        if (DNM_M_bDynamicsIsStream(p_stDynamic))
        {
            if (p_stDynamic->m_tdstDynamicsAdvancedBlock.m_xStreamPrority == 1.0f)
                MEC_fn_vAddStream(p_stDynamic, xMul, FALSE);
        }

        /* Speed limit */
        if (DNM_M_bDynamicsIsSpeedLimit(p_stDynamic)) MEC_fn_vSpeedLimit(p_stDynamic, xMul, hRefMatrix, hInvRefMatrix);

        MEC_fn_vComputeSpeed(p_stDynamic, xMul);

        /* report additionnnal vector */
        if (DNM_M_bDynamicsIsAdvancedSize(p_stDynamic)) MEC_fn_vComputeInertiaTranslation(p_stDynamic, xMul);

        /* current -> previous */
        if (DNM_M_bDynamicsIsComplexSize(p_stDynamic)) POS_fn_vCopyMatrix(hPrevPreviousMatrix, hPreviousMatrix);
        POS_fn_vCopyMatrix(hPreviousMatrix, hCurrentMatrix);

        /* optimisation */
        if (MTH3D_M_bIsNullVector(&p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousSpeed)) lFrame = lNbFrame;
    }

    /* restore values */
    if (DNM_M_bDynamicsIsComplexSize(p_stDynamic)) POS_fn_vCopyMatrix(hPrevPreviousMatrix, hPrevPreviousReferenceMatrix);
    POS_fn_vCopyMatrix(hPreviousMatrix, hPreviousReferenceMatrix);

    /* translate matrix off */
    MEC_fn_vTranslateMatrixOff(p_stDynamic, &stMatrixTranslation);

    /* adjust speed */
    MEC_fn_vAdjustSpeed(p_stDynamic, xDT);

    /* Tilt */
    if (DNM_M_bDynamicsIsTilt(p_stDynamic)) MEC_fn_vAddTiltSpeed(p_stDynamic, xDT);

    /* need to collide ? */
    bNeedToCollide = MEC_fn_bDynamicsNeedCollide(p_stDynamic);

    /* platform ? */
    if (DNM_M_bDynamicsIsComplexSize(p_stDynamic)) bPlatform = MEC_fn_bIsPlatform(p_stDynamic);

    DNM_M_vSetEndFlag(p_stDynamic, 0x8000, FALSE);

    if (DNM_M_bDynamicsIsAdvancedSize(p_stDynamic))
    {
        /* dec collision counter */
        DNM_M_vDynamicsDecCollideCounter(p_stDynamic);

        /* Obstacle part */
        if (p_stDynamic->m_tdstDynamicsAdvancedBlock.m_cCollideCounter == 0)
        {
            if (bNeedToCollide || bPlatform || fn_bGetCharacterForceCollisionWhenNotMoving(hSupObj))
            {
                if (DNM_M_bDynamicsIsGi(p_stDynamic)) MEC_fn_vGiObstacleManagement(p_stDynamic, hSupObj, xDT);
                else if (DNM_M_bDynamicsIsClimb(p_stDynamic))
                {
                    MEC_fn_vClimbObstacleManagement(p_stDynamic, hSupObj, xDT);
                    /* if actor moves just a little, actor don't move at all.*/
                    if (MEC_fn_xNormVector(&p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousSpeed) < MEC_g_xClimbSpeedLimit)
                    {
                        MEC_vSetTranslation(hCurrentMatrix, POS_fn_p_stGetTranslation(hPreviousMatrix));
                        MTH3D_M_vNullVector(&p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousSpeed);
                    }
                }
                else if (DNM_M_bDynamicsIsOnGround(p_stDynamic)) MEC_fn_vWalkManager(p_stDynamic, hSupObj, xDT);
                else if (DNM_M_bDynamicsIsSwim(p_stDynamic)) MEC_fn_vSwimObstacleManagement(p_stDynamic, hSupObj, xDT);
                else if (DNM_M_bDynamicsIsCollide(p_stDynamic)) MEC_fn_vBaseManager(p_stDynamic, hSupObj, xDT);
            }

            /* register collision */
            if (fn_ucCollSetGetCollComputeFrequencySO(hSupObj) > 1) MEC_fn_vRegisterCollisionTranslation(p_stDynamic, hCurrentMatrix);
        }
        else
        {
            if (DNM_M_bDynamicsIsOnGround(p_stDynamic)) MEC_fn_vGroundGuess(p_stDynamic, xDT);

            if (DNM_M_bDynamicsIsCollisionReport(p_stDynamic))
                /* current collision state = previous one */
                p_stReport->m_ulCurrSurfaceState = p_stReport->m_ulPrevSurfaceState;
        }
    }
    else /* no advanced mechanic so collide every frame */
    {
        if (bNeedToCollide || fn_bGetCharacterForceCollisionWhenNotMoving(hSupObj))
        {
            if (DNM_M_bDynamicsIsGi(p_stDynamic)) MEC_fn_vGiObstacleManagement(p_stDynamic, hSupObj, xDT);
            else if (DNM_M_bDynamicsIsClimb(p_stDynamic))
            {
                MEC_fn_vClimbObstacleManagement(p_stDynamic, hSupObj, xDT);
                /* if actor moves just a little, actor don't move at all.*/
                if (MEC_fn_xNormVector(&p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousSpeed) < MEC_g_xClimbSpeedLimit)
                {
                    MEC_vSetTranslation(hCurrentMatrix, POS_fn_p_stGetTranslation(hPreviousMatrix));
                    MTH3D_M_vNullVector(&p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousSpeed);
                }
            }
            else if (DNM_M_bDynamicsIsOnGround(p_stDynamic)) MEC_fn_vWalkManager(p_stDynamic, hSupObj, xDT);
            else if (DNM_M_bDynamicsIsSwim(p_stDynamic)) MEC_fn_vSwimObstacleManagement(p_stDynamic, hSupObj, xDT);
            else if (DNM_M_bDynamicsIsCollide(p_stDynamic)) MEC_fn_vBaseManager(p_stDynamic, hSupObj, xDT);
        }
    }

    /* check position limit */
    MEC_fn_vPositionLimit(p_stDynamic, &stStablePreviousPosition);

    /* Platform Management */
    if (DNM_M_bDynamicsIsComplexSize(p_stDynamic)) bPlatformChange = MEC_fn_vBasePlatformManagement(p_stDynamic, hSupObj);

    /* correct scale */
    MEC_fn_vCorrectMatrix(p_stDynamic, hCurrentMatrix);

    p_stCurrentTranslation = POS_fn_p_stGetTranslationVector(hCurrentMatrix);

    if (DNM_M_bDynamicsIsComplexSize(p_stDynamic) && DNM_M_bDynamicsIsCollisionReport(p_stDynamic))
    {
        /* absolute speed */
        p_stAbsolutePreviousTranslation = POS_fn_p_stGetTranslationVector(hAbsolutePreviousMatrix);
        MTH3D_M_vSubVector(&stSpeed, p_stCurrentTranslation, p_stAbsolutePreviousTranslation);
        MTH3D_M_vDivScalarVector(&stSpeed, &stSpeed, xDT);

        MAT_fn_vGetRotationVectorBaseJ(hAbsolutePreviousMatrix, &stJ);

        MTH_M_MoveSetAngularPosition(&stMove, 1.0f, &stJ);
        MTH_M_MoveSetLinear(&stMove, &stSpeed);
        DNM_M_ReportSetAbsoluteCurrSpeed(p_stDynamic->m_tdstDynamicsBaseBlock.m_pstReport, &stMove);
    }

    /* Update Gli position */
    if (!MAT_fn_bAreEquivalent(hGlobalMatrix, hCurrentMatrix) || bPlatformChange)
    {
        POS_fn_vCopyMatrix(hGlobalMatrix, hCurrentMatrix);
        HIE_fn_vComputeNewRelativeMatrix(hSupObj);
        DNM_M_vSetEndFlag(p_stDynamic, 0x01000000, TRUE);
    }

    /* platform and pushed objects update */
    if (fn_bStandardGameIsAPlatform(hSupObj))
    {
        if (!MAT_fn_bAreEquivalent(hPreviousMatrix, hCurrentMatrix))
        {
            HIE_fn_vRefreshHierarchy(hSupObj);

            /* invert matrix only if usefull */
            if (DNM_M_bDynamicsIsImposeRotation(p_stDynamic))
            {
                hInvPreviousReferenceMatrix = &stInvPreviousReferenceMatrix;
                MAT_fn_vInvert(hInvPreviousReferenceMatrix, hPreviousReferenceMatrix);
            }
            else
            {
                MEC_fn_vInvertMatrix(p_stDynamic, hInvRefMatrix, hRefMatrix);
                hInvPreviousReferenceMatrix = hInvRefMatrix;
            }

            MEC_fn_vUpdatePlatform(p_stDynamic, hSupObj, hPreviousReferenceMatrix, hInvPreviousReferenceMatrix);
        }
    }
    else if ((fn_ulStandardGameGetCustomBitsSO(hSupObj) & 2) && !MAT_fn_bAreEquivalent(hPreviousMatrix, hCurrentMatrix))
    {
        HIE_fn_vRefreshHierarchy(hSupObj);
    }

    /* Update Matrix */
    MEC_fn_vInitMatrix(p_stDynamic);

    if (DNM_M_bDynamicsIsComplexSize(p_stDynamic) && DNM_M_bDynamicsIsCollisionReport(p_stDynamic))
    {
        MTH3D_M_vCopyVector(&stVector, p_stCurrentTranslation);
        MTH_M_MoveSetAngularToNull(&stMove);
        MTH_M_MoveSetLinearVector(&stMove, &stVector);
        DNM_M_ReportSetAbsoluteCurrPosition(p_stDynamic->m_tdstDynamicsBaseBlock.m_pstReport, &stMove);
    }

    MEC_fn_vFillCollisionReport(p_stDynamic);

    /* Update report state */
    if (DNM_M_bDynamicsIsCollisionReport(p_stDynamic)) p_stReport->m_ulPrevSurfaceState = p_stReport->m_ulCurrSurfaceState;

    /* update Nb Frame */
    p_stDynamic->m_tdstDynamicsBaseBlock.m_ucNbFrame = (unsigned char)lNbFrame;

    /* End */
    MTH3D_M_vNullVector(&p_stDynamic->m_tdstDynamicsBaseBlock.m_stImposeSpeed);
    MTH3D_M_vNullVector(&p_stDynamic->m_tdstDynamicsBaseBlock.m_stProposeSpeed);
    MTH3D_M_vNullVector(&p_stDynamic->m_tdstDynamicsBaseBlock.m_stSpeedAnim);
    MTH3D_M_vNullVector(&p_stDynamic->m_tdstDynamicsBaseBlock.m_stAddTranslation);
    DNM_M_vSetFlag(p_stDynamic, 0x4000, FALSE);
    DNM_M_vSetFlag(p_stDynamic, 0x8000, FALSE);
    DNM_M_vSetFlag(p_stDynamic, 0x10000, FALSE);
    DNM_M_vSetFlag(p_stDynamic, 0x20000, FALSE);
    DNM_M_vSetFlag(p_stDynamic, 0x40000, FALSE);
    DNM_M_vSetFlag(p_stDynamic, 0x80000, FALSE);
    DNM_M_vSetFlag(p_stDynamic, 0x100000, FALSE);
    DNM_M_vSetFlag(p_stDynamic, 0x200000, FALSE);
    DNM_M_vSetFlag(p_stDynamic, 0x400000, FALSE);
    DNM_M_vSetFlag(p_stDynamic, 0x800000, FALSE);
    DNM_M_vSetFlag(p_stDynamic, 0x1000000, FALSE);
    DNM_M_vSetFlag(p_stDynamic, 0x2000000, FALSE);
    DNM_M_vSetFlag(p_stDynamic, 0x20000000, FALSE);
    DNM_M_vSetFlag(p_stDynamic, 0x80000000, FALSE);
    DNM_M_vSetEndFlag(p_stDynamic, 0x10, FALSE);
    DNM_M_vSetEndFlag(p_stDynamic, 0x1000, FALSE);

    if (DNM_M_bDynamicsIsAdvancedSize(p_stDynamic))
    {
        p_stObstacle = &g_stReport.m_stObstacle;
        if (p_stObstacle && (g_stReport.m_ulCurrSurfaceState != 0))
            p_stDynamic->m_tdstDynamicsAdvancedBlock.m_xPreviousSlide = MEC_fn_xGetSlide(p_stDynamic, p_stObstacle);
        else
            p_stDynamic->m_tdstDynamicsAdvancedBlock.m_xPreviousSlide = 0.0f;
    }

    p_stObstacle = &g_stReport.m_stGround;
    if (p_stObstacle && ((g_stReport.m_ulCurrSurfaceState & 1) == 1) && (MEC_fn_xGetSlide(p_stDynamic, p_stObstacle) != 0.0f))
        DNM_M_vSetEndFlag(p_stDynamic, 0x20000, TRUE);
    else
        DNM_M_vSetEndFlag(p_stDynamic, 0x20000, FALSE);

    if (DNM_M_bDynamicsIsAdvancedSize(p_stDynamic))
    {
        MTH3D_M_vNullVector(&p_stDynamic->m_tdstDynamicsAdvancedBlock.m_stAddSpeed);
        MTH3D_M_vNullVector(&p_stDynamic->m_tdstDynamicsAdvancedBlock.m_stStreamSpeed);
    }

    return p_stDynamic;
}

void MEC_vImposeRotationMatrix(DNM_stDynamics* p_stDynamic, MAT_tdstTransformation_* hRotationMatrix)
{
    typedef union { MTH3D_tdstVector_ v; unsigned int auWords[3]; } UV3;
    UV3 stDelta;
    unsigned int ulFlags;
    if (p_stDynamic != NULL)
    {
        if (!((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x80) ? 1 : 0))
        {
            ulFlags = p_stDynamic->m_tdstDynamicsBaseBlock.ulFlags | 0x20000000; p_stDynamic->m_tdstDynamicsBaseBlock.ulFlags = ulFlags; p_stDynamic->m_tdstDynamicsBaseBlock.ulFlags = ulFlags;
            MAT_fn_vGetRotationMatrix(hRotationMatrix, &p_stDynamic->m_tdstDynamicsBaseBlock.m_stImposeRotationMatrix);
            stDelta.v.xX = hRotationMatrix->stTransformMatrix.stCol_3.xX - p_stDynamic->m_tdstDynamicsBaseBlock.m_stCurrentMatrix.stTransformMatrix.stCol_3.xX; stDelta.v.xY = hRotationMatrix->stTransformMatrix.stCol_3.xY - p_stDynamic->m_tdstDynamicsBaseBlock.m_stCurrentMatrix.stTransformMatrix.stCol_3.xY; stDelta.v.xZ = hRotationMatrix->stTransformMatrix.stCol_3.xZ - p_stDynamic->m_tdstDynamicsBaseBlock.m_stCurrentMatrix.stTransformMatrix.stCol_3.xZ;
            ((UV3*)&p_stDynamic->m_tdstDynamicsBaseBlock.m_stAddTranslation)->auWords[0] = stDelta.auWords[0]; ((UV3*)&p_stDynamic->m_tdstDynamicsBaseBlock.m_stAddTranslation)->auWords[1] = stDelta.auWords[1]; ((UV3*)&p_stDynamic->m_tdstDynamicsBaseBlock.m_stAddTranslation)->auWords[2] = stDelta.auWords[2];
            if ((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 4) ? 1 : 0) { MEC_fn_vCancelTilt(p_stDynamic); }
        }
    }
}

void MEC_vImposeRotationVector(DNM_stDynamics* p_stDynamic, MTH3D_tdstVector_* p_stX, MTH3D_tdstVector_* p_stY, MTH3D_tdstVector_* p_stZ)
{
    unsigned int ulFlags;
    if (!((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x80) ? 1 : 0))
    {
        p_stDynamic->m_tdstDynamicsBaseBlock.m_stImposeRotationMatrix.stCol_0.xX = p_stX->xX; p_stDynamic->m_tdstDynamicsBaseBlock.m_stImposeRotationMatrix.stCol_0.xY = p_stX->xY; p_stDynamic->m_tdstDynamicsBaseBlock.m_stImposeRotationMatrix.stCol_0.xZ = p_stX->xZ; p_stDynamic->m_tdstDynamicsBaseBlock.m_stImposeRotationMatrix.stCol_1.xX = p_stY->xX; p_stDynamic->m_tdstDynamicsBaseBlock.m_stImposeRotationMatrix.stCol_1.xY = p_stY->xY; p_stDynamic->m_tdstDynamicsBaseBlock.m_stImposeRotationMatrix.stCol_1.xZ = p_stY->xZ; p_stDynamic->m_tdstDynamicsBaseBlock.m_stImposeRotationMatrix.stCol_2.xX = p_stZ->xX; p_stDynamic->m_tdstDynamicsBaseBlock.m_stImposeRotationMatrix.stCol_2.xY = p_stZ->xY; p_stDynamic->m_tdstDynamicsBaseBlock.m_stImposeRotationMatrix.stCol_2.xZ = p_stZ->xZ;
        ulFlags = p_stDynamic->m_tdstDynamicsBaseBlock.ulFlags | 0x20000000; p_stDynamic->m_tdstDynamicsBaseBlock.ulFlags = ulFlags; p_stDynamic->m_tdstDynamicsBaseBlock.ulFlags = ulFlags;
    }
}

void MEC_vImposeRelativeRotation(DNM_stDynamics* p_stDynamic, MTH3D_tdstMatrix_* p_stRotationMatrix)
{
    MAT_tdstTransformation_ stTmp;
    MAT_tdstTransformation_* hCurrentMatrix;
    if (!((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x80) ? 1 : 0))
    {
        hCurrentMatrix = &p_stDynamic->m_tdstDynamicsBaseBlock.m_stCurrentMatrix;
        MAT_fn_vInitTransformationAndType(&stTmp, MAT_eTransform_Rotation, &p_stRotationMatrix->stCol_0, &p_stRotationMatrix->stCol_1, &p_stRotationMatrix->stCol_2, NULL);
        MAT_fn_vCompose(hCurrentMatrix, hCurrentMatrix, &stTmp);
        if ((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 4) ? 1 : 0) { MEC_fn_vCancelTilt(p_stDynamic); }
    }
}

void MEC_vImposeTranslation(DNM_stDynamics* p_stDynamic, MTH3D_tdstVector_* p_stVector)
{
    typedef union { MTH3D_tdstVector_ v; unsigned int auWords[3]; } UV3;
    UV3 stDelta;
    unsigned int ulFlags;
    if (!((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x80) ? 1 : 0))
    {
        ulFlags = p_stDynamic->m_tdstDynamicsBaseBlock.ulFlags | 0x80000000; p_stDynamic->m_tdstDynamicsBaseBlock.ulFlags = ulFlags; p_stDynamic->m_tdstDynamicsBaseBlock.ulFlags = ulFlags;
        stDelta.v.xX = p_stVector->xX - p_stDynamic->m_tdstDynamicsBaseBlock.m_stCurrentMatrix.stTransformMatrix.stCol_3.xX; stDelta.v.xY = p_stVector->xY - p_stDynamic->m_tdstDynamicsBaseBlock.m_stCurrentMatrix.stTransformMatrix.stCol_3.xY; stDelta.v.xZ = p_stVector->xZ - p_stDynamic->m_tdstDynamicsBaseBlock.m_stCurrentMatrix.stTransformMatrix.stCol_3.xZ;
        ((UV3*)&p_stDynamic->m_tdstDynamicsBaseBlock.m_stAddTranslation)->auWords[0] = stDelta.auWords[0]; ((UV3*)&p_stDynamic->m_tdstDynamicsBaseBlock.m_stAddTranslation)->auWords[1] = stDelta.auWords[1]; ((UV3*)&p_stDynamic->m_tdstDynamicsBaseBlock.m_stAddTranslation)->auWords[2] = stDelta.auWords[2];
        p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousSpeed.xX = 0.0f; p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousSpeed.xY = 0.0f; p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousSpeed.xZ = 0.0f;
    }
}

void MEC_vInitTranslation(DNM_stDynamics* p_stDynamic, HIE_tdstSuperObject_* hSupObj, MTH3D_tdstVector_* p_stVector)
{
    MAT_tdstTransformation_* hCurrentMatrix;
    MAT_tdstTransformation_* hPreviousMatrix;
    MAT_tdstTransformation_* hAbsolutePreviousMatrix;
    MAT_tdstTransformation_* hPrevPreviousMatrix;

    if ((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x80) ? 1 : 0)
    {
        MEC_vSetTranslation(hSupObj->hGlobalMatrix, p_stVector);
    }
    else
    {
        hCurrentMatrix = &p_stDynamic->m_tdstDynamicsBaseBlock.m_stCurrentMatrix;
        hPreviousMatrix = &p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousMatrix;
        hPrevPreviousMatrix = hSupObj->hGlobalMatrix;
        MEC_vSetTranslation(hCurrentMatrix, p_stVector);
        MEC_vSetTranslation(hPreviousMatrix, p_stVector);
        *hPrevPreviousMatrix = *hCurrentMatrix;
        if ((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 4) ? 1 : 0)
        {
            hAbsolutePreviousMatrix = &p_stDynamic->m_tdstDynamicsComplexBlock.m_stAbsolutePreviousMatrix;
            hPreviousMatrix = &p_stDynamic->m_tdstDynamicsComplexBlock.m_stPrevPreviousMatrix;
            MEC_vSetTranslation(hAbsolutePreviousMatrix, p_stVector);
            MEC_vSetTranslation(hPreviousMatrix, p_stVector);
        }
    }
    HIE_fn_vComputeNewRelativeMatrix(hSupObj);
    p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousSpeed.xX = 0.0f;
    p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousSpeed.xY = 0.0f;
    p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousSpeed.xZ = 0.0f;
    p_stDynamic->m_tdstDynamicsBaseBlock.m_stAddTranslation.xX = 0.0f;
    p_stDynamic->m_tdstDynamicsBaseBlock.m_stAddTranslation.xY = 0.0f;
    p_stDynamic->m_tdstDynamicsBaseBlock.m_stAddTranslation.xZ = 0.0f;
    if ((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 2) ? 1 : 0)
    {
        p_stDynamic->m_tdstDynamicsAdvancedBlock.m_stInertiaTranslation.xX = 0.0f;
        p_stDynamic->m_tdstDynamicsAdvancedBlock.m_stInertiaTranslation.xY = 0.0f;
        p_stDynamic->m_tdstDynamicsAdvancedBlock.m_stInertiaTranslation.xZ = 0.0f;
    }
}

void MEC_fn_vImposeActorMatrix(HIE_tdstSuperObject_* hSupObj)
{
    DNM_stDynamics* p_stDynamic;
    unsigned int ulFlags;
    p_stDynamic = fn_p_stDynamGetDynamicsSO(hSupObj);
    if (p_stDynamic != NULL)
    {
        MAT_tdstTransformation_* hMatrix = hSupObj->hGlobalMatrix;
        p_stDynamic->m_tdstDynamicsBaseBlock.m_stCurrentMatrix = *hMatrix;
        p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousMatrix = *hMatrix;
        p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousSpeed.xX = 0.0f; p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousSpeed.xY = 0.0f; p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousSpeed.xZ = 0.0f;
        ulFlags = p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags | 0x01000000; p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags = ulFlags; p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags = ulFlags;
        if ((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 4) ? 1 : 0)
        {
            p_stDynamic->m_tdstDynamicsComplexBlock.m_stAbsolutePreviousMatrix = *hMatrix;
            p_stDynamic->m_tdstDynamicsComplexBlock.m_stPrevPreviousMatrix = *hMatrix;
        }
    }
}

void MEC_vTurnAroundZAxis(DNM_stDynamics* p_stDynamic, float xAngle)
{
    MAT_tdstTransformation_ stMatrix;
    float xCos;
    float xSin;
    MTH3D_tdstVector_ stVectorZ;
    MTH3D_tdstVector_ stMove;
    MTH3D_tdstVector_ stI;
    MTH3D_tdstVector_ stJ;
    MTH3D_tdstVector_ stK;
    MAT_tdstTransformation_* hCurrentMatrix;

    if ((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x80) ? 1 : 0) { return; }
    if (xAngle != 0.0f)
    {
        hCurrentMatrix = &p_stDynamic->m_tdstDynamicsBaseBlock.m_stCurrentMatrix;
        if ((p_stDynamic->m_tdstDynamicsBaseBlock.ulFlags & 0x8) ? 1 : 0)
        {
            xCos = cosf(xAngle);
            xSin = sinf(xAngle);
            MEC_vCopyCol3ToVector(&stMove, &hCurrentMatrix->stTransformMatrix.stCol_3);
            MAT_fn_vSetIdentity(&stMatrix);
            stI.xX = xCos; stI.xY = xSin; stI.xZ = 0.0f;
            stJ.xX = -xSin; stJ.xY = xCos; stJ.xZ = 0.0f;
            stK.xX = 0.0f; stK.xY = 0.0f; stK.xZ = 1.0f;
            MAT_fn_vSetRotationVectors(&stMatrix, &stI, &stJ, &stK);
            MAT_fn_vCompose(hCurrentMatrix, &stMatrix, hCurrentMatrix);
            if (hCurrentMatrix->eType == MAT_eTransform_Identity) { hCurrentMatrix->eType = MAT_eTransform_Translation; }
            MEC_vCopyVectorToCol3(&hCurrentMatrix->stTransformMatrix.stCol_3, &stMove); hCurrentMatrix->stTransformMatrix.stCol_3.xW = 1.0f;
        }
        else
        {
            MEC_vCopyCol3ToVector(&stMove, &hCurrentMatrix->stTransformMatrix.stCol_3);
            stVectorZ.xX = 0.0f; stVectorZ.xY = 0.0f; stVectorZ.xZ = -1.0f;
            MAT_fn_vRotateAroundAxis(hCurrentMatrix, &stVectorZ, xAngle);
            if (hCurrentMatrix->eType == MAT_eTransform_Identity) { hCurrentMatrix->eType = MAT_eTransform_Translation; }
            MEC_vCopyVectorToCol3(&hCurrentMatrix->stTransformMatrix.stCol_3, &stMove); hCurrentMatrix->stTransformMatrix.stCol_3.xW = 1.0f;
        }
    }
}

void MEC_vTurnAbsolute(DNM_stDynamics* p_stDynamic, MTH3D_tdstVector_* p_stVector)
{
    MAT_tdstTransformation_* hCurrentMatrix;
    MTH3D_tdstMatrix_ stMatrix;
    float xNorm;
    MTH3D_tdstVector_ VectTmp;
    float xX, xY, xZ, xSquare;

    if ((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x80) ? 1 : 0)
        return;
    if ((p_stVector->xX == 0.0f) && (p_stVector->xY == 0.0f) && (p_stVector->xZ == 0.0f))
        return;

    hCurrentMatrix = &p_stDynamic->m_tdstDynamicsBaseBlock.m_stCurrentMatrix;
    MAT_fn_vGetRotationMatrix(hCurrentMatrix, &stMatrix);

    xX = p_stVector->xX;
    xY = p_stVector->xY;
    xZ = p_stVector->xZ;
    MTH_SQR3_TO(xSquare, xX, xY, xZ);
    MTH_SQRT_TO(xNorm, xSquare);
    if (xNorm != 0.0f)
    {
        xNorm = 1.0f / xNorm;
        stMatrix.stCol_1.xX = xNorm * xX;
        stMatrix.stCol_1.xY = xNorm * p_stVector->xY;
        stMatrix.stCol_1.xZ = xNorm * p_stVector->xZ;
    }
    else
    {
        stMatrix.stCol_1 = *p_stVector;
    }

    stMatrix.stCol_1.xX = -stMatrix.stCol_1.xX;
    stMatrix.stCol_1.xY = -stMatrix.stCol_1.xY;
    stMatrix.stCol_1.xZ = -stMatrix.stCol_1.xZ;

    MEC_M_vCrossWithoutBuffer(&stMatrix.stCol_0, &stMatrix.stCol_1, &stMatrix.stCol_2);
    if (&stMatrix.stCol_1 == &stMatrix.stCol_2)
    {
        MEC_M_vCrossWithoutBuffer(&VectTmp, &stMatrix.stCol_2, &stMatrix.stCol_0);
        ((int*)&stMatrix.stCol_1)[0] = ((int*)&VectTmp)[0];
        ((int*)&stMatrix.stCol_1)[1] = ((int*)&VectTmp)[1];
        ((int*)&stMatrix.stCol_1)[2] = ((int*)&VectTmp)[2];
    }
    else
    {
        MEC_M_vCrossWithoutBuffer(&stMatrix.stCol_1, &stMatrix.stCol_2, &stMatrix.stCol_0);
    }

    MAT_fn_vInitTransformationAndType(hCurrentMatrix, MAT_eTransform_Rotation, &stMatrix.stCol_0, &stMatrix.stCol_1, &stMatrix.stCol_2, (MTH3D_tdstVector_*)&hCurrentMatrix->stTransformMatrix.stCol_3);
    MAT_fn_vSetScale(hCurrentMatrix, &p_stDynamic->m_tdstDynamicsBaseBlock.m_stScale);
    if ((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 4) ? 1 : 0)
        MEC_fn_vCancelTilt(p_stDynamic);
}

void DNM_fn_vSetHangingLimit(DNM_stDynamics* p_stDynamic, float xValue)
{
    unsigned char bPlatform = (p_stDynamic->m_tdstDynamicsComplexBlock.m_hPlatform != NULL);
    if (bPlatform)
        p_stDynamic->m_tdstDynamicsComplexBlock.m_xHangingLimit = xValue - p_stDynamic->m_tdstDynamicsComplexBlock.m_hPlatform->hGlobalMatrix->stTransformMatrix.stCol_3.xZ;

    else
        p_stDynamic->m_tdstDynamicsComplexBlock.m_xHangingLimit = xValue;
}

void MEC_fn_vUpdateSpeed(HIE_tdstSuperObject_* hSupObj)
{
    float xAngle;
    MTH_stMove* p_stMove;
    MTH3D_tdstVector_ stCurrentY;
    MTH3D_tdstVector_ stPreviousY;
    MTH3D_tdstVector_ stAxis;
    MTH3D_tdstVector_ stCross;
    DNM_stDynamics* p_stDynamic;
    tdstDynam_* h_Dynam;

    h_Dynam = hSupObj->hLinkedObject.p_stCharacter->h_Dynam;
    if (h_Dynam == NULL)
        return;
    p_stDynamic = fn_p_stDynamGetDynamics(h_Dynam);
    if (!((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 4) ? 1 : 0) || !((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x4000) ? 1 : 0))
        return;
    {
        {
            MAT_fn_vGetRotationVectorBaseJ(&p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousMatrix, &stCurrentY);

            p_stMove = &p_stDynamic->m_tdstDynamicsBaseBlock.m_pstReport->m_stAbsoluteCurrSpeed;
            MEC_vCopyVectorWords(&stPreviousY, &p_stMove->m_stAngular.m_stAxis);

            xAngle = MTH3D_M_xDotProductVector(&stPreviousY, &stCurrentY);
            stCross.xX = MEC_M_xCrossComponent(stPreviousY.xY, stCurrentY.xZ, stPreviousY.xZ, stCurrentY.xY);
            stCross.xY = MEC_M_xCrossComponent(stPreviousY.xZ, stCurrentY.xX, stPreviousY.xX, stCurrentY.xZ);
            stCross.xZ = MEC_M_xCrossComponent(stPreviousY.xX, stCurrentY.xY, stPreviousY.xY, stCurrentY.xX);

            xAngle = MTH_M_xMin(MTH_M_xMax(xAngle, -1.0f), 1.0f);

            if (stCross.xZ > 0.0f)
                xAngle = acosf(xAngle);
            else
                xAngle = -acosf(xAngle);

            stAxis.xX = 0.0f;
            stAxis.xY = 0.0f;
            stAxis.xZ = 1.0f;
            p_stMove->m_stAngular.m_xAngle = xAngle;
            MEC_vCopyVectorWords(&p_stMove->m_stAngular.m_stAxis, &stAxis);
        }
    }
}

int DNM_fn_eIdentityCardGetType(void* _hCurrent)
{
    return ((DNM_stDynamicsBaseBlock*)_hCurrent)->m_lObjectType;
}
