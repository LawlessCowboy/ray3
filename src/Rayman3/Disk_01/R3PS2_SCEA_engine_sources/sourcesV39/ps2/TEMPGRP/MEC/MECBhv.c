/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\MEC\MECBhv.c */

#include "r3/SECT.h"
#include "r3/SAI.h"
#include "r3/CINE.h"
#include "r3/DNM.h"
#include "r3/WP.h"
#include "r3/HIE.h"
#include "r3/COL.h"
#include "r3/IPT.h"
#include "r3/MOR.h"
#include "r3/GLIMat.h"
#include "r3/GMT.h"
#include <stddef.h>
#include "r3/Flags.h"
#include "r3/MTH3DVec.h"
#include "r3/DNMFlags.h"

/* Recovered PS2 scalar/vector operations used by the original MTH macros. */
#define MTH_ABS_TO(_result, _value) \
    asm { abs.s _result, _value }
#define MTH_SQRT_TO(_result, _value) \
    asm { sqrt.s _result, _value }
#define MTH_SQR3_TO(_result, _x, _y, _z) \
    asm { mula.s _x, _x }                  \
    asm { madda.s _y, _y }                 \
    asm { madd.s _result, _z, _z }
#define MTH_SQR2_TO(_result, _x, _y) \
    asm { mula.s _x, _x }              \
    asm { madd.s _result, _y, _y }
#define MTH_DOT3_TO(_result, _x1, _x2, _y1, _y2, _z1, _z2) \
    asm { mula.s _x1, _x2 }                                  \
    asm { madda.s _y1, _y2 }                                 \
    asm { madd.s _result, _z1, _z2 }

/* Engine float-to-int conversion: the retail keeps the integer in $f30 and
 * converts it straight back ("cvt.w.s $f30, x; mfc1 r, $f30"), which MWCC
 * never selects on its own. */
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

typedef struct AI_tdstMind_ AI_tdstMind_;
typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct _SND_tdstBlockEvent _SND_tdstBlockEvent;
typedef struct tdstDynam_ tdstDynam_;
typedef struct DNM_stMecObstacle DNM_stMecObstacle;
typedef struct anon_0 anon_0;
typedef struct anon_1 anon_1;
typedef struct stMACDPID stMACDPID;
typedef struct DNM_stDynamicsComplexBlock DNM_stDynamicsComplexBlock;
typedef struct DNM_stDynamics DNM_stDynamics;
typedef struct DNM_stMecReport DNM_stMecReport;

typedef enum anon_enum_00bc525e {
    DNM_ObsType_Nothing = 0,
    DNM_ObsType_Scenery = 1,
    DNM_ObsType_Mobile = 2,
    DNM_ObsType_DoubleEdge = 4,
    DNM_ObsType_MobileWall = 9,
    DNM_Dummy_For_Align = 2147483647,
} anon_enum_00bc525e;

struct DNM_stMecObstacle {
    float m_xRate; /* +0x0 */
    MTH3D_tdstVector_ m_stNorm; /* +0x4 */
    MTH3D_tdstVector_ m_stContact; /* +0x10 */
    GMT_tdstGameMaterial_* hMyMaterial; /* +0x1c */
    GMT_tdstGameMaterial_* hCollidedMaterial; /* +0x20 */
    HIE_tdstSuperObject_* mp_stSupObj; /* +0x24 */
    anon_enum_00bc525e m_eType; /* +0x28 */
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
    unsigned char _extractor_padding_complex_align[8]; /* implicitly added by extractor; +0x1f8..0x1ff */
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

int g_lCallCounter;
unsigned char g_bHighSpeed;
int NoTest = 1;
int MEC_g_lCountObstacleForWallManagementForCorners;
float MEC_g_xRateForWallManagementForCorners;
MTH3D_tdstVector_ MEC_g_stTmpMov;
MTH3D_tdstVector_ g_stFirstMove;
float g_xZWater;
int lZWaterValidity;
DNM_stMecObstacle* g_a_stObstacle;
DNM_stMecReport g_stReport;
int COL_g_lMaxNumberOfCollisions;
int (*MEC_fn_iComp2ObstForCorners)(void*, void*);

extern tdstEngineStructure_ g_stEngineStructure;
extern unsigned int fn_ulStandardGameGetCustomBitsSO(HIE_tdstSuperObject_* hSupObj);
extern float ceilf(float xValue);
void MEC_fn_vComputeSpeed(DNM_stDynamics* p_stDynamic, float xDT);

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
int MEC_fn_lComputeCall(DNM_stDynamics* p_stDynamic, HIE_tdstSuperObject_* hSupObj, float xDT, float xCoef);
void MEC_fn_vSwimObstacleManagement(DNM_stDynamics* p_stDynamic, HIE_tdstSuperObject_* hSupObj, float xDT);
void MEC_fn_vGroundGuess(DNM_stDynamics* p_stDynamic, float xDT);
void MEC_fn_vGroundObstacleManagement(DNM_stDynamics* p_stDynamic, HIE_tdstSuperObject_* hSupObj, float xDT);
void MEC_fn_vClimbObstacleManagement(DNM_stDynamics* p_stDynamic, HIE_tdstSuperObject_* hSupObj, float xDT);
void MEC_fn_vGiObstacleManagement(DNM_stDynamics* p_stDynamic, HIE_tdstSuperObject_* hSupObj, float xDT);
void MEC_fn_vBaseObstacleManagement(DNM_stDynamics* p_stDynamic, HIE_tdstSuperObject_* hSupObj, float xDT);
void MEC_fn_vOrient(DNM_stDynamics* p_stDynamic, MTH3D_tdstVector_* p_stNormal);
void MEC_fn_vWallObstacleManagement(MTH3D_tdstVector_* pstResultMove, DNM_stDynamics* p_stDynamic, MTH3D_tdstVector_* pstMove, MTH3D_tdstVector_* pstGroundNormal, MTH3D_tdstVector_* pstWallNormal, float xDT, unsigned char bAngleLimit);
/* Retail debug omits the unused xDT, so its place comes from Rayman 2's
   (..., xDT, bAngleLimit) prototype; it decides the argument set-up order. */

void MEC_fn_vWallObstacleManagement(MTH3D_tdstVector_* pstResultMove,
                                    DNM_stDynamics* p_stDynamic,
                                    MTH3D_tdstVector_* pstMove,
                                    MTH3D_tdstVector_* pstGroundNormal,
                                    MTH3D_tdstVector_* pstWallNormal,
                                    float xDT,
                                    unsigned char bAngleLimit);
void MEC_fn_vCollideBaseMechanic(DNM_stDynamics* p_stDynamic,
                                 HIE_tdstSuperObject_* hSupObj,
                                 int lObstacle,
                                 DNM_stMecObstacle* a_stObstacle,
                                 float xDT);
void MTH4D_fn_vCopy3DTo4DVector(MTH4D_tdstVector_* p_stDestination,
                                MTH3D_tdstVector_* p_stSource);

inline float MTH_xDot3(float _x1, float _x2, float _y1, float _y2, float _z1, float _z2) { float _r; asm { mula.s _x1, _x2 } asm { madda.s _y1, _y2 } asm { madd.s _r, _z1, _z2 } return _r; }
inline float MTH_xSqr3(float _x, float _y, float _z) { float _r; asm { mula.s _x, _x } asm { madda.s _y, _y } asm { madd.s _r, _z, _z } return _r; }
inline float MTH_xSqrt(float _x) { float _r; asm { sqrt.s _r, _x } return _r; }
inline float MTH_xSqr2(float _x, float _y) { float _r; asm { mula.s _x, _x } asm { madd.s _r, _y, _y } return _r; }
inline float MTH_xAbs(float _x) { float _r; asm { abs.s _r, _x } return _r; }
#define MTH3D_M_bIsNullVectorWithEps(_p, _eps) ((MTH_xAbs((_p)->xX) < (_eps)) && (MTH_xAbs((_p)->xY) < (_eps)) && (MTH_xAbs((_p)->xZ) < (_eps)))
#define DNM_M_vSetEndFlags(_p, _ulValue) { unsigned int _ulFlags = (_ulValue); (_p)->m_tdstDynamicsBaseBlock.ulEndFlags = _ulFlags; (_p)->m_tdstDynamicsBaseBlock.ulEndFlags = _ulFlags; }
#define MAT_M_vSetTranslation(_hMatrix, _p_stTrans) { if (((volatile MAT_tdstTransformation_*)(_hMatrix))->eType == MAT_eTransform_Identity) ((volatile MAT_tdstTransformation_*)(_hMatrix))->eType = MAT_eTransform_Translation; MTH3D_M_vCopyVector(&((volatile MAT_tdstTransformation_*)(_hMatrix))->stTransformMatrix.stCol_3, (MTH3D_tdstVector_*)(_p_stTrans)); ((volatile MAT_tdstTransformation_*)(_hMatrix))->stTransformMatrix.stCol_3.xW = 1.0f; }
unsigned char fn_ucCollSetGetCollComputeFrequencySO(HIE_tdstSuperObject_* hSuperObj);
int MEC_fn_bCeilObstacle(DNM_stDynamics* p_stDynamic, DNM_stMecObstacle* p_stObstacle);
int MEC_fn_bGroundNormal(DNM_stDynamics* p_stDynamic, MTH3D_tdstVector_* p_stNormal);
unsigned char MEC_fn_bMainActor(HIE_tdstSuperObject_* hSupObj);
unsigned char MEC_fn_bWallNormal(DNM_stDynamics* p_stDynamic, MTH3D_tdstVector_* p_stNormal);
HIE_tdstSuperObject_* MEC_fn_hGetFatherActor(HIE_tdstSuperObject_* hSupObj);
void MEC_fn_vCrashAnalysis(DNM_stDynamics* p_stDynamic, int lObstacle, DNM_stMecObstacle* p_stObstacle);
void MEC_fn_vDeleteBaseBackFace(int lObstacle, DNM_stMecObstacle* p_stObstacle, DNM_stDynamics* p_stDynamic);
void MEC_fn_vDeleteNullTranslationObstacle(int lObstacle, DNM_stMecObstacle* a_stObstacle);
void MEC_fn_vDeleteUnderGroundWall(int lObstacle, DNM_stMecObstacle* p_stObstacle, DNM_stDynamics* p_stDynamic, DNM_stMecObstacle* p_stGroundObstacle);
void MEC_fn_vDeleteWallEdge(int lObstacle, DNM_stMecObstacle* p_stObstacle, DNM_stDynamics* p_stDynamic);
void MEC_fn_vEdgeAnalysis(DNM_stDynamics* p_stDynamic, int lObstacle, DNM_stMecObstacle* p_stObstacle, DNM_stMecObstacle* p_stGround);
void MEC_fn_vReportCollision(DNM_stDynamics* p_stDynamic, HIE_tdstSuperObject_* hSupObj, int lNbObstacle, DNM_stMecObstacle* a_stObstacle, int lObstacle);
unsigned char MEC_fn_bCollision(int* p_lObstacle, DNM_stMecObstacle* p_stObstacle, DNM_stDynamics* p_stDynamic, HIE_tdstSuperObject_* p_stSupObj, MAT_tdstTransformation_* p_stStartPosition, MAT_tdstTransformation_* p_stEndPosition, unsigned char bBackFace);
float MEC_fn_xGetSlide(DNM_stDynamics* p_stDynamic, DNM_stMecObstacle* p_stObstacle);

inline float MEC_M_xCrossComponent(float _xA, float _xB, float _xC, float _xD)
{
    float _xResult;
    asm { mula.s _xA, _xB }
    asm { msub.s _xResult, _xC, _xD }
    return _xResult;
}

inline unsigned char MEC_fn_bIsNullVectorWithEps(MTH3D_tdstVector_* p_stVector, float xEps)
{
    return (MTH_xAbs(p_stVector->xX) < xEps) && (MTH_xAbs(p_stVector->xY) < xEps) && (MTH_xAbs(p_stVector->xZ) < xEps);
}

inline void MEC_fn_vCrossProductVector(MTH3D_tdstVector_* p_stDest, MTH3D_tdstVector_* p_stA, MTH3D_tdstVector_* p_stB)
{
    p_stDest->xX = MEC_M_xCrossComponent(p_stA->xY, p_stB->xZ, p_stA->xZ, p_stB->xY);
    p_stDest->xY = MEC_M_xCrossComponent(p_stA->xZ, p_stB->xX, p_stA->xX, p_stB->xZ);
    p_stDest->xZ = MEC_M_xCrossComponent(p_stA->xX, p_stB->xY, p_stA->xY, p_stB->xX);
}

typedef union MEC_tduFloatBits
{
    float f;
    unsigned int u;
} MEC_tduFloatBits;

inline float MEC_M_xSign(float _xValue)
{
    MEC_tduFloatBits uValue;
    MEC_tduFloatBits uSign;

    uValue.f = _xValue;
    if ((uValue.u & 0x7FFFFFFF) == 0)
        return 0.0f;
    uSign.u = uValue.u;
    uSign.u &= 0x80000000;
    uSign.u |= 0x3F800000;
    return uSign.f;
}

#define MEC_M_vNormalizeVector(_d, _s) { float _xN = MTH_xSqrt(MTH_xSqr3((_s)->xX, (_s)->xY, (_s)->xZ)); if (_xN != 0.0f) { _xN = 1.0f / _xN; (_d)->xX = _xN * (_s)->xX; (_d)->xY = _xN * (_s)->xY; (_d)->xZ = _xN * (_s)->xZ; } else { *(_d) = *(_s); } }

#define GMT_C_InvalidCollideMaterial ((GMT_tdstCollideMaterial_*)-1)

inline unsigned char MEC_fn_bMaterialHasType(GMT_tdstGameMaterial_* hMaterial, unsigned short uwType)
{
    GMT_tdstCollideMaterial_* hCollideMaterial = hMaterial->hCollideMaterial;
    return (hCollideMaterial != GMT_C_InvalidCollideMaterial) && ((hCollideMaterial->xIdentifier & uwType) == uwType);
}

void MEC_fn_vDeleteGiBackFace(int lObstacle, DNM_stMecObstacle* p_stObstacle, DNM_stDynamics* p_stDynamic, MTH3D_tdstVector_* p_stVector);

/* Function-scoped optimization_level 4: at the file level MWCC reloads
 * stDirection.xX after the null test and after the angle-limit block, where
 * retail keeps it in $f6. */
#pragma push
#pragma optimization_level 4
void MEC_fn_vWallObstacleManagement(MTH3D_tdstVector_* pstResultMove, DNM_stDynamics* p_stDynamic, MTH3D_tdstVector_* pstMove, MTH3D_tdstVector_* pstGroundNormal, MTH3D_tdstVector_* pstWallNormal, float xDT, unsigned char bAngleLimit)
{
    float xNorm;
    float xFactor;
    MAT_tdstTransformation_* hCurrentMatrix;
    MTH3D_tdstVector_ stDirection;
    MTH3D_tdstVector_ stVector;

    if (MEC_fn_bIsNullVectorWithEps(pstMove, 0.001f))
    {
        MTH3D_M_vNullVector(pstResultMove);
        return;
    }

    hCurrentMatrix = &p_stDynamic->m_tdstDynamicsBaseBlock.m_stCurrentMatrix;
    MEC_fn_vCrossProductVector(&stDirection, pstGroundNormal, pstWallNormal);

    if (MEC_fn_bIsNullVectorWithEps(&stDirection, 0.001f))
    {
        MTH3D_M_vNullVector(pstResultMove);
        return;
    }

    MEC_M_vNormalizeVector(&stDirection, &stDirection);

    xNorm = MTH_xDot3(stDirection.xX, pstMove->xX, stDirection.xY, pstMove->xY, stDirection.xZ, pstMove->xZ);

    if (bAngleLimit && (g_lCallCounter == 1))
    {
        float xDotProd;

        if (!MEC_fn_bIsNullVectorWithEps(pstMove, 0.001f))
        {
            MEC_M_vNormalizeVector(&stVector, pstMove);
        }
        else
        {
            MTH3D_M_vNullVector(&stVector);
        }

        xDotProd = -MTH_xDot3(stVector.xX, pstWallNormal->xX, stVector.xY, pstWallNormal->xY, stVector.xZ, pstWallNormal->xZ);

        xFactor = MTH_xSqrt(MTH_xSqr3(pstMove->xX, pstMove->xY, pstMove->xZ)) * MEC_M_xSign(xNorm);
        if (xDotProd > 0.92718f)
            xFactor = xFactor * ((1.0f - xDotProd) / (1.0f - 0.92718f));
    }
    else
    {
        xFactor = xNorm;
    }

    MTH3D_M_vMulScalarVector(pstResultMove, xFactor, &stDirection);

    {
        MTH3D_tdstVector_ stTmp;
        MTH3D_M_vMulVectorScalar(&stTmp, pstWallNormal, (0.01f * MTH_xSqrt(MTH_xSqr3(pstResultMove->xX, pstResultMove->xY, pstResultMove->xZ))));
        MTH3D_M_vAddVector(pstResultMove, pstResultMove, &stTmp);
    }

    MAT_fn_vTranslate(hCurrentMatrix, pstResultMove);
}
#pragma pop

extern void MAT_fn_vGetRotationVectorBaseK(MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* _p_stVecK);
extern void MAT_fn_vInitTransformationAndType(MAT_tdstTransformation_* _hTransform, MAT_tdeTranformationType_ _eType, MTH3D_tdstVector_* _p_stI, MTH3D_tdstVector_* _p_stJ, MTH3D_tdstVector_* _p_stK, MTH3D_tdstVector_* _p_stTranslation);
extern void MAT_fn_vSetScale(MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* _p_stScale);

void MEC_fn_vOrient(DNM_stDynamics* p_stDynamic, MTH3D_tdstVector_* p_stNormal)
{
    MAT_tdstTransformation_* hCurrentMatrix;
    MTH3D_tdstVector_ stVector;
    MTH3D_tdstVector_ stX;
    MTH3D_tdstVector_ stY;
    MTH3D_tdstVector_ stZ;
    float xNorm;
    MTH3D_tdstVector_ stOldZ;
    MTH3D_tdstVector_ stVertical;

    stVertical.xX = 0.0f;
    stVertical.xY = 0.0f;
    hCurrentMatrix = &p_stDynamic->m_tdstDynamicsBaseBlock.m_stCurrentMatrix;
    MAT_fn_vGetRotationVectorBaseK(hCurrentMatrix, &stZ);
    MTH3D_M_vMulScalarVector(&stOldZ, 0.7f, &stZ);
    MTH3D_M_vCopyVectorIdx(&stY, p_stNormal);
    stVertical.xZ = 1.0f;
    stX.xX = MEC_M_xCrossComponent(stY.xY, stVertical.xZ, stY.xZ, stVertical.xY);
    stX.xY = MEC_M_xCrossComponent(stY.xZ, stVertical.xX, stY.xX, stVertical.xZ);
    stX.xZ = MEC_M_xCrossComponent(stY.xX, stVertical.xY, stY.xY, stVertical.xX);
    xNorm = MTH_xSqrt(MTH_xDot3(stX.xX, stX.xX, stX.xY, stX.xY, stX.xZ, stX.xZ));
    if (xNorm != 0.0f)
    {
        xNorm = 1.0f / xNorm;
        MTH3D_M_vMulScalarVector(&stX, xNorm, &stX);
    }
    stZ.xX = MEC_M_xCrossComponent(stX.xY, stY.xZ, stX.xZ, stY.xY);
    stZ.xY = MEC_M_xCrossComponent(stX.xZ, stY.xX, stX.xX, stY.xZ);
    stZ.xZ = MEC_M_xCrossComponent(stX.xX, stY.xY, stX.xY, stY.xX);
    MTH3D_M_vMulScalarVector(&stVector, 0.7f, &stZ);
    MTH3D_M_vSubVector(&stVector, &stOldZ, &stVector);
    MAT_fn_vTranslate(hCurrentMatrix, &stVector);
    MAT_fn_vInitTransformationAndType(hCurrentMatrix, MAT_eTransform_Rotation, &stX, &stY, &stZ,
        (MTH3D_tdstVector_*)&hCurrentMatrix->stTransformMatrix.stCol_3);
    MAT_fn_vSetScale(hCurrentMatrix, &p_stDynamic->m_tdstDynamicsBaseBlock.m_stScale);
}

void MEC_fn_vBaseObstacleManagement(DNM_stDynamics* p_stDynamic, HIE_tdstSuperObject_* hSupObj, float xDT)
{
    MAT_tdstTransformation_ stInitialMatrix;
    MAT_tdstTransformation_* hInitialMatrix;
    MAT_tdstTransformation_* hCurrentMatrix;
    int lObstacle;
    unsigned int ulFlags;

    hCurrentMatrix = &p_stDynamic->m_tdstDynamicsBaseBlock.m_stCurrentMatrix;
    ulFlags = p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags | 0x10;
    p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags = ulFlags;
    p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags = ulFlags;
    if (fn_ucCollSetGetCollComputeFrequencySO(hSupObj) > 1) {
        stInitialMatrix = p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousMatrix;
        hInitialMatrix = &stInitialMatrix;
        if (hInitialMatrix->eType == MAT_eTransform_Identity) {
            hInitialMatrix->eType = MAT_eTransform_Translation;
        }
        MTH3D_M_vCopyVector(&hInitialMatrix->stTransformMatrix.stCol_3, &p_stDynamic->m_tdstDynamicsAdvancedBlock.m_stCollisionTranslation);
        hInitialMatrix->stTransformMatrix.stCol_3.xW = 1.0f;
    } else {
        hInitialMatrix = &p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousMatrix;
    }
    if (MEC_fn_bCollision(&lObstacle,
                          g_a_stObstacle,
                          p_stDynamic,
                          hSupObj,
                          hInitialMatrix,
                          hCurrentMatrix,
                          M_bGetFlag(p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags, 0x00400000))) {
        MEC_fn_vEdgeAnalysis(p_stDynamic, lObstacle, g_a_stObstacle, NULL);
        MEC_fn_vCollideBaseMechanic(p_stDynamic, hSupObj, lObstacle, g_a_stObstacle, xDT);
    } else {
        ulFlags = p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0xFFFEFFFF;
        p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags = ulFlags;
        p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags = ulFlags;
    }
}

void MEC_fn_vGiObstacleManagement(DNM_stDynamics* p_stDynamic, HIE_tdstSuperObject_* hSupObj, float xDT)
{
    int lObstacle;
    int lCounter;
    int lCounter1;
    int lFace = 0;
    unsigned char bGiFace = 0;
    float xNormalMove;
    float xSlope;
    MTH3D_tdstVector_* p_stGiNormal;
    MTH3D_tdstVector_* p_stGiContact;
    MTH3D_tdstVector_ stVector;
    MTH3D_tdstVector_ stTmpVector;
    MTH3D_tdstVector_ stMove;
    MTH3D_tdstVector_ stSlideMove;
    MTH3D_tdstVector_ stVerticalVector;
    MTH3D_tdstVector_ stAdjustVector;
    DNM_stMecObstacle* p_stTmpObstacle;
    DNM_stMecObstacle* p_stGiObstacle;
    DNM_stMecObstacle* p_stSlideObstacle;
    DNM_stObstacle* p_stPreviousCeilObstacle;
    MAT_tdstTransformation_ a2_stPosition[2];
    MAT_tdstTransformation_* p_stPOS_DownPosition;
    MAT_tdstTransformation_* p_stPOS_UpPosition;
    MAT_tdstTransformation_* hCurrentMatrix;
    MAT_tdstTransformation_* hPreviousMatrix;
    MTH3D_tdstVector_* p_stCurrentPosition;
    MTH3D_tdstVector_* p_stPreviousPosition;
    MTH3D_tdstVector_* p_stDownPosition;
    MTH3D_tdstVector_ stTangentMove;

    p_stPOS_UpPosition = &a2_stPosition[0];
    p_stPOS_DownPosition = &a2_stPosition[1];
    xSlope = p_stDynamic->m_tdstDynamicsBaseBlock.m_xSlopeLimit;
    hCurrentMatrix = &p_stDynamic->m_tdstDynamicsBaseBlock.m_stCurrentMatrix;
    hPreviousMatrix = &p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousMatrix;
    MTH3D_M_vSetVectorElements(&stVerticalVector, 0.0f, 0.0f, 1.0f);

    *p_stPOS_DownPosition = *hCurrentMatrix;
    *p_stPOS_UpPosition = *hCurrentMatrix;

    p_stCurrentPosition = (MTH3D_tdstVector_*)&hCurrentMatrix->stTransformMatrix.stCol_3;
    p_stPreviousPosition = (MTH3D_tdstVector_*)&hPreviousMatrix->stTransformMatrix.stCol_3;
    MTH3D_M_vSubVector(&stMove, p_stCurrentPosition, p_stPreviousPosition);

    g_lCallCounter++;
    if (g_lCallCounter > 5)
    {
        MAT_M_vSetTranslation(hCurrentMatrix, p_stPreviousPosition);
        MTH3D_M_vNullVector(&p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousSpeed);
        return;
    }

    xNormalMove = xSlope * MTH_xSqrt(MTH_xSqr3(stMove.xX, stMove.xY, stMove.xZ));
    if (xNormalMove < 0.35f)
        xNormalMove = 0.35f;

    p_stGiContact = NULL;
    p_stPreviousCeilObstacle = &p_stDynamic->m_tdstDynamicsBaseBlock.m_pstReport->m_stCeil;
    if (p_stPreviousCeilObstacle != NULL)
    {
        p_stGiNormal = &p_stPreviousCeilObstacle->m_stNorm;
        p_stGiContact = &p_stPreviousCeilObstacle->m_stContact;
    }
    else
    {
        p_stGiNormal = &stVerticalVector;
    }

    stTangentMove.xX = MTH_xDot3(stMove.xX, p_stGiNormal->xX, stMove.xY, p_stGiNormal->xY, stMove.xZ, p_stGiNormal->xZ);
    stTangentMove.xY = MTH_xDot3(stMove.xX, p_stGiNormal->xX, stMove.xY, p_stGiNormal->xY, stMove.xZ, p_stGiNormal->xZ);
    stTangentMove.xZ = MTH_xDot3(stMove.xX, p_stGiNormal->xX, stMove.xY, p_stGiNormal->xY, stMove.xZ, p_stGiNormal->xZ);
    stTangentMove.xX = stMove.xX - p_stGiNormal->xX * stTangentMove.xX;
    stTangentMove.xY = stMove.xY - p_stGiNormal->xY * stTangentMove.xY;
    stTangentMove.xZ = stMove.xZ - p_stGiNormal->xZ * stTangentMove.xZ;
    MTH3D_M_vMulScalarVector(&stVector, xNormalMove, p_stGiNormal);

    MTH3D_M_vAddVector(&stTmpVector, p_stPreviousPosition, &stTangentMove);
    stTmpVector.xX += stVector.xX;
    stTmpVector.xY += stVector.xY;
    stTmpVector.xZ += stVector.xZ;
    MAT_M_vSetTranslation(p_stPOS_UpPosition, &stTmpVector);

    p_stDownPosition = (MTH3D_tdstVector_*)&p_stPOS_DownPosition->stTransformMatrix.stCol_3;
    MTH3D_M_vAddVector(&stTmpVector, p_stPreviousPosition, &stTangentMove);
    stTmpVector.xX -= stVector.xX;
    stTmpVector.xY -= stVector.xY;
    stTmpVector.xZ -= stVector.xZ;
    MAT_M_vSetTranslation(p_stPOS_DownPosition, &stTmpVector);

    p_stGiObstacle = NULL;
    p_stSlideObstacle = NULL;

    if (MEC_fn_bCollision(&lObstacle, g_a_stObstacle, p_stDynamic, hSupObj, p_stPOS_UpPosition, p_stPOS_DownPosition,
            1))
    {
        MEC_fn_vDeleteGiBackFace(lObstacle, g_a_stObstacle, p_stDynamic, &stMove);

        for (lCounter = 0; (lCounter < lObstacle) && ((p_stGiObstacle == NULL) || !bGiFace); lCounter++)
        {
            p_stTmpObstacle = &g_a_stObstacle[lCounter];
            if ((unsigned char)(p_stTmpObstacle->m_xCollidedEntity != 99))
            {
                if (MEC_fn_bMaterialHasType(p_stTmpObstacle->hCollidedMaterial, 0x20))
                {
                    if (!MEC_fn_bMaterialHasType(p_stTmpObstacle->hCollidedMaterial, 0x8000)
                        && MEC_fn_bCeilObstacle(p_stDynamic, p_stTmpObstacle))
                    {
                        if (p_stGiObstacle == NULL)
                            p_stGiObstacle = p_stTmpObstacle;
                        if (!(unsigned char)((p_stTmpObstacle->m_xCollidedEntity == 7)
                                || (p_stTmpObstacle->m_xCollidedEntity == 8)))
                            bGiFace = 1;
                    }
                }
            }
        }

        if (p_stGiObstacle != NULL)
        {
            p_stGiNormal = &p_stGiObstacle->m_stNorm;
            p_stGiContact = &p_stGiObstacle->m_stContact;
        }

        for (lCounter1 = 0; (lCounter1 < lObstacle) && (p_stSlideObstacle == NULL); lCounter1++)
        {
            p_stTmpObstacle = &g_a_stObstacle[lCounter1];
            if ((unsigned char)(p_stTmpObstacle->m_xCollidedEntity != 99))
            {
                if (!MEC_fn_bMaterialHasType(p_stTmpObstacle->hCollidedMaterial, 0x20)
                    || MEC_fn_bMaterialHasType(p_stTmpObstacle->hCollidedMaterial, 0x8000))
                {
                    if (MTH_xDot3(p_stTmpObstacle->m_stNorm.xX, p_stGiNormal->xX, p_stTmpObstacle->m_stNorm.xY,
                            p_stGiNormal->xY, p_stTmpObstacle->m_stNorm.xZ, p_stGiNormal->xZ) < 0.707f)
                    {
                        MTH3D_M_vSubVector(&stVector, &p_stTmpObstacle->m_stContact, p_stGiContact);
                        if (MTH_xDot3(stVector.xX, p_stGiNormal->xX, stVector.xY, p_stGiNormal->xY, stVector.xZ,
                                p_stGiNormal->xZ) > -0.01f)
                            p_stSlideObstacle = p_stTmpObstacle;
                    }
                }
            }
        }

        if ((p_stSlideObstacle != NULL) && (lCounter < lCounter1))
            lCounter = lCounter1;

        MEC_fn_vReportCollision(p_stDynamic, hSupObj, lObstacle, g_a_stObstacle, lCounter - 1);

        if ((p_stGiObstacle != NULL)
            && (unsigned char)((p_stGiObstacle->m_xCollidedEntity == 7) || (p_stGiObstacle->m_xCollidedEntity == 8))
            && (p_stSlideObstacle == NULL) && !bGiFace)
        {
            for (lCounter1 = 0; lCounter1 < lObstacle; lCounter1++)
            {
                p_stTmpObstacle = &g_a_stObstacle[lCounter1];
                if ((unsigned char)(p_stTmpObstacle->m_xCollidedEntity != 99))
                {
                    MTH3D_M_vSubVector(&stVector, p_stGiContact, &p_stTmpObstacle->m_stContact);
                    if (MEC_fn_bIsNullVectorWithEps(&stVector, 0.001f))
                        lFace++;
                }
            }
            if ((lFace == 1) && !(unsigned char)((p_stGiObstacle->m_eType & 4) == 4))
            {
                if (!DNM_M_bDynamicsIsMechanicChange(p_stDynamic))
                    M_vSetFlag(p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags, 0x10000, 1);
                MAT_M_vSetTranslation(hCurrentMatrix, p_stPreviousPosition);
                MTH3D_M_vNullVector(&p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousSpeed);
                if (DNM_M_bDynamicsIsCollisionReport(p_stDynamic))
                    p_stDynamic->m_tdstDynamicsBaseBlock.m_pstReport->m_ulCurrSurfaceState = p_stDynamic->m_tdstDynamicsBaseBlock.m_pstReport->m_ulPrevSurfaceState;
                return;
            }
        }

        if (p_stGiObstacle != NULL)
        {
            if (p_stSlideObstacle == NULL)
            {
                MTH3D_M_vAddVector(&stVector, p_stDownPosition, &p_stGiObstacle->m_stTranslation);
                MAT_M_vSetTranslation(hCurrentMatrix, &stVector);
            }
            else
            {
                if ((p_stSlideObstacle != NULL)
                    && (unsigned char)(p_stSlideObstacle->m_xRate < 0.0f)
                    && (g_lCallCounter > 2))
                {
                    MTH3D_tdstVector_ stResult0;
                    MEC_fn_vComputeAdjustVector(&stAdjustVector, p_stDynamic, lObstacle, g_a_stObstacle, lCounter);
                    MTH3D_M_vAddVector(&stResult0, p_stDownPosition, &stAdjustVector);
                    MAT_M_vSetTranslation(hCurrentMatrix, &stResult0);
                    MTH3D_M_vSubVector(&stVector, p_stCurrentPosition, p_stPreviousPosition);
                    stMove.xX -= stVector.xX;
                    stMove.xY -= stVector.xY;
                    stMove.xZ -= stVector.xZ;
                    MAT_M_vSetTranslation(hPreviousMatrix, p_stCurrentPosition);
                }
                else
                {
                    MAT_M_vSetTranslation(hCurrentMatrix, p_stPreviousPosition);
                }
                MEC_fn_vWallObstacleManagement(&stSlideMove, p_stDynamic, &stMove, &p_stGiObstacle->m_stNorm, &p_stSlideObstacle->m_stNorm, xDT, 0);
                if (!MEC_fn_bIsNullVectorWithEps(&stSlideMove, 0.001f))
                {
                    MEC_fn_vGiObstacleManagement(p_stDynamic, hSupObj, xDT);
                    MEC_fn_vComputeSpeed(p_stDynamic, xDT);
                    return;
                }
                MAT_M_vSetTranslation(hCurrentMatrix, p_stPreviousPosition);
            }
        }
        else if (p_stSlideObstacle != NULL)
        {
            if ((p_stSlideObstacle != NULL) && (unsigned char)(p_stSlideObstacle->m_xRate < 0.0f))
            {
                MTH3D_tdstVector_ stResult1;
                MEC_fn_vComputeAdjustVector(&stAdjustVector, p_stDynamic, lObstacle, g_a_stObstacle, lCounter);
                MTH3D_M_vAddVector(&stResult1, p_stDownPosition, &stAdjustVector);
                MAT_M_vSetTranslation(hCurrentMatrix, &stResult1);
                MTH3D_M_vSubVector(&stVector, p_stCurrentPosition, p_stPreviousPosition);
                stMove.xX -= stVector.xX;
                stMove.xY -= stVector.xY;
                stMove.xZ -= stVector.xZ;
                MAT_M_vSetTranslation(hPreviousMatrix, p_stCurrentPosition);
            }
            else
            {
                MAT_M_vSetTranslation(hCurrentMatrix, p_stPreviousPosition);
            }
            MEC_fn_vWallObstacleManagement(&stSlideMove, p_stDynamic, &stMove, p_stGiNormal, &p_stSlideObstacle->m_stNorm, xDT, 0);
            if (!MEC_fn_bIsNullVectorWithEps(&stSlideMove, 0.001f))
            {
                MEC_fn_vGiObstacleManagement(p_stDynamic, hSupObj, xDT);
                MEC_fn_vComputeSpeed(p_stDynamic, xDT);
                return;
            }
            MAT_M_vSetTranslation(hCurrentMatrix, p_stPreviousPosition);
        }
        else
        {
            *hCurrentMatrix = *hPreviousMatrix;
            MTH3D_M_vNullVector(&p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousSpeed);
            if (!DNM_M_bDynamicsIsMechanicChange(p_stDynamic))
                M_vSetFlag(p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags, 0x10000, 1);
            if (DNM_M_bDynamicsIsCollisionReport(p_stDynamic))
                p_stDynamic->m_tdstDynamicsBaseBlock.m_pstReport->m_ulCurrSurfaceState = p_stDynamic->m_tdstDynamicsBaseBlock.m_pstReport->m_ulPrevSurfaceState;
            return;
        }
        MEC_fn_vComputeSpeed(p_stDynamic, xDT);
    }
    else
    {
        *hCurrentMatrix = *hPreviousMatrix;
        MTH3D_M_vNullVector(&p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousSpeed);
        if (!DNM_M_bDynamicsIsMechanicChange(p_stDynamic))
            M_vSetFlag(p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags, 0x10000, 1);
        if (DNM_M_bDynamicsIsCollisionReport(p_stDynamic))
            p_stDynamic->m_tdstDynamicsBaseBlock.m_pstReport->m_ulCurrSurfaceState = p_stDynamic->m_tdstDynamicsBaseBlock.m_pstReport->m_ulPrevSurfaceState;
    }
}

extern float tanf(float xValue);
extern void MAT_fn_vGetRotationVectorBaseJ(MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* _p_stVecJ);
void MEC_fn_vDeleteClimbBackFace(int lObstacle, DNM_stMecObstacle* p_stObstacle, DNM_stDynamics* p_stDynamic, MTH3D_tdstVector_* p_stVector);

#define MEC_M_vSetTranslationWords(_h, _p) { if ((_h)->eType == MAT_eTransform_Identity) (_h)->eType = MAT_eTransform_Translation; ((int*)&(_h)->stTransformMatrix.stCol_3)[0] = ((int*)(_p))[0]; ((int*)&(_h)->stTransformMatrix.stCol_3)[1] = ((int*)(_p))[1]; ((int*)&(_h)->stTransformMatrix.stCol_3)[2] = ((int*)(_p))[2]; (_h)->stTransformMatrix.stCol_3.xW = 1.0f; }
#pragma push
#pragma optimization_level 4
void MEC_fn_vClimbObstacleManagement(DNM_stDynamics* p_stDynamic, HIE_tdstSuperObject_* hSupObj, float xDT)
{
    int lObstacle;
    int lCounter;
    int lCounter1 = 0;
    int lCounter2;
    unsigned char bStop;
    float xNormalMove;
    float xSlope;
    float xDotProdMin = 0.0f;
    MTH3D_tdstVector_ stY;
    MTH3D_tdstVector_* p_stNormal;
    MTH3D_tdstVector_ stVector;
    MTH3D_tdstVector_ stAdjustVector;
    MTH3D_tdstVector_ stMove;
    MTH3D_tdstVector_ stTangentMove;
    MTH3D_tdstVector_ stSlideMove;
    MTH3D_tdstVector_ stSafeTranslation;
    MTH3D_tdstVector_ stNormTangentMove;
    MTH3D_tdstVector_ stTmpVector;
    DNM_stMecObstacle* p_stTmpObstacle;
    DNM_stMecObstacle* p_stClimbObstacle;
    DNM_stMecObstacle* p_stSlideObstacle;
    DNM_stMecObstacle* p_stGroundObstacle;
    MAT_tdstTransformation_ a2_stPosition[2];
    MAT_tdstTransformation_* p_stPOS_BackPosition;
    MAT_tdstTransformation_* p_stPOS_FrontPosition;
    MAT_tdstTransformation_* hCurrentMatrix;
    MAT_tdstTransformation_* hPreviousMatrix;
    MTH3D_tdstVector_* p_stCurrentTranslation;
    MTH3D_tdstVector_* p_stPreviousTranslation;
    MTH3D_tdstVector_* p_stFrontTranslation;
    float xNorm;

    p_stPOS_BackPosition = &a2_stPosition[0];
    p_stPOS_FrontPosition = &a2_stPosition[1];
    xSlope = tanf(1.0471976f);
    hCurrentMatrix = &p_stDynamic->m_tdstDynamicsBaseBlock.m_stCurrentMatrix;
    hPreviousMatrix = &p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousMatrix;

    if (DNM_M_bDynamicsIsMechanicChange(p_stDynamic))
    {
        p_stNormal = &p_stDynamic->m_tdstDynamicsAdvancedBlock.m_stWallNormal;
        if (!((p_stNormal->xX == 0.0f) && (p_stNormal->xY == 0.0f) && (p_stNormal->xZ == 0.0f)))
            MEC_fn_vOrient(p_stDynamic, p_stNormal);
    }

    *p_stPOS_FrontPosition = *hCurrentMatrix;
    *p_stPOS_BackPosition = *hCurrentMatrix;

    p_stCurrentTranslation = (MTH3D_tdstVector_*)&hCurrentMatrix->stTransformMatrix.stCol_3;
    p_stPreviousTranslation = (MTH3D_tdstVector_*)&hPreviousMatrix->stTransformMatrix.stCol_3;
    MTH3D_M_vSubVector(&stMove, p_stCurrentTranslation, p_stPreviousTranslation);

    if (!MEC_fn_bIsNullVectorWithEps(&stMove, 0.001f))
        xNorm = MTH_xSqr3(stMove.xX, stMove.xY, stMove.xZ);

    g_lCallCounter++;
    if (g_lCallCounter > 3)
    {
        MEC_M_vSetTranslationWords(hCurrentMatrix, p_stPreviousTranslation);
        MTH3D_M_vNullVector(&p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousSpeed);
        return;
    }

    MAT_fn_vGetRotationVectorBaseJ(hCurrentMatrix, &stY);
    p_stNormal = &p_stDynamic->m_tdstDynamicsAdvancedBlock.m_stWallNormal;
    {
        MTH3D_tdstVector_ stNormalMove;
        MTH3D_M_vMulScalarVector(&stNormalMove, MTH_xDot3(stMove.xX, p_stNormal->xX, stMove.xY, p_stNormal->xY, stMove.xZ, p_stNormal->xZ), p_stNormal);
        MTH3D_M_vSubVector(&stTangentMove, &stMove, &stNormalMove);
    }

    if (g_lCallCounter == 1)
    {
        MTH3D_M_vCopyVectorIdx(&g_stFirstMove, &stTangentMove);
    }

    if (!MEC_fn_bIsNullVectorWithEps(&stTangentMove, 0.001f))
    {
        MEC_M_vNormalizeVector(&stNormTangentMove, &stTangentMove);
    }
    else
    {
        MTH3D_M_vNullVector(&stNormTangentMove);
    }

    if (DNM_M_bDynamicsIsMechanicChange(p_stDynamic))
        xNormalMove = 0.75f;
    else
        xNormalMove = xSlope * MTH_xSqrt(MTH_xSqr3(stTangentMove.xX, stTangentMove.xY, stTangentMove.xZ));

    if (xNormalMove < 0.35f)
        xNormalMove = 0.35f;

    MTH3D_M_vAddVector(&stTmpVector, p_stPreviousTranslation, &stTangentMove);
    MTH3D_M_vMulScalarVector(&stVector, xNormalMove, &p_stDynamic->m_tdstDynamicsAdvancedBlock.m_stWallNormal);
    stTmpVector.xX += stVector.xX;
    stTmpVector.xY += stVector.xY;
    stTmpVector.xZ += stVector.xZ;
    MEC_M_vSetTranslationWords(p_stPOS_BackPosition, &stTmpVector);

    p_stFrontTranslation = (MTH3D_tdstVector_*)&p_stPOS_FrontPosition->stTransformMatrix.stCol_3;
    MTH3D_M_vAddVector(&stTmpVector, p_stPreviousTranslation, &stTangentMove);
    stTmpVector.xX -= stVector.xX;
    stTmpVector.xY -= stVector.xY;
    stTmpVector.xZ -= stVector.xZ;
    MEC_M_vSetTranslationWords(p_stPOS_FrontPosition, &stTmpVector);

    p_stGroundObstacle = NULL;
    p_stClimbObstacle = NULL;
    p_stSlideObstacle = NULL;

    if (MEC_fn_bCollision(&lObstacle, g_a_stObstacle, p_stDynamic, hSupObj, p_stPOS_BackPosition, p_stPOS_FrontPosition,
            1))
    {
        MEC_fn_vDeleteClimbBackFace(lObstacle, g_a_stObstacle, p_stDynamic, &stNormTangentMove);

        for (lCounter = 0; (lCounter < lObstacle) && (p_stClimbObstacle == NULL); lCounter++)
        {
            p_stTmpObstacle = &g_a_stObstacle[lCounter];
            if ((unsigned char)(p_stTmpObstacle->m_xCollidedEntity != 99))
            {
                if (MEC_fn_bMaterialHasType(p_stTmpObstacle->hCollidedMaterial, 0x40)
                    && !MEC_fn_bMaterialHasType(p_stTmpObstacle->hCollidedMaterial, 0x8000)
                    && MEC_fn_bWallNormal(p_stDynamic, &p_stTmpObstacle->m_stNorm))
                    p_stClimbObstacle = p_stTmpObstacle;
            }
        }

        for (lCounter = 0; (lCounter < lObstacle) && (p_stGroundObstacle == NULL); lCounter++)
        {
            p_stTmpObstacle = &g_a_stObstacle[lCounter];
            if ((unsigned char)(p_stTmpObstacle->m_xCollidedEntity != 99))
            {
                if (MEC_fn_bGroundNormal(p_stDynamic, &p_stTmpObstacle->m_stNorm))
                {
                    p_stGroundObstacle = p_stTmpObstacle;
                    MEC_fn_vReportCollision(p_stDynamic, hSupObj, 1, p_stGroundObstacle, 0);
                }
            }
        }

        if (p_stClimbObstacle != NULL)
        {
            bStop = 0;
            for (lCounter1 = 0; (lCounter1 < lObstacle) && !bStop; lCounter1++)
            {
                p_stTmpObstacle = &g_a_stObstacle[lCounter1];
                if ((unsigned char)(p_stTmpObstacle->m_xCollidedEntity != 99))
                {
                    if (MTH_xDot3(p_stTmpObstacle->m_stNorm.xX, p_stClimbObstacle->m_stNorm.xX,
                            p_stTmpObstacle->m_stNorm.xY, p_stClimbObstacle->m_stNorm.xY, p_stTmpObstacle->m_stNorm.xZ,
                            p_stClimbObstacle->m_stNorm.xZ) < 0.707f)
                    {
                        MTH3D_M_vSubVector(&stVector, &p_stTmpObstacle->m_stContact, &p_stClimbObstacle->m_stContact);
                        if (MTH_xDot3(stVector.xX, p_stClimbObstacle->m_stNorm.xX, stVector.xY,
                                p_stClimbObstacle->m_stNorm.xY, stVector.xZ, p_stClimbObstacle->m_stNorm.xZ) > 0.1f)
                        {
                            xNorm = MTH_xDot3(stNormTangentMove.xX, p_stTmpObstacle->m_stNorm.xX, stNormTangentMove.xY,
                                p_stTmpObstacle->m_stNorm.xY, stNormTangentMove.xZ, p_stTmpObstacle->m_stNorm.xZ);
                            if (MEC_fn_bMaterialHasType(p_stTmpObstacle->hCollidedMaterial, 0x40)
                                && !MEC_fn_bMaterialHasType(p_stTmpObstacle->hCollidedMaterial, 0x8000))
                            {
                                p_stSlideObstacle = NULL;
                                bStop = 1;
                            }
                            else if (xNorm < xDotProdMin)
                            {
                                xDotProdMin = xNorm;
                                p_stSlideObstacle = p_stTmpObstacle;
                            }
                        }
                    }
                }
            }
        }

        if ((p_stSlideObstacle != NULL) && MEC_fn_bMaterialHasType(p_stSlideObstacle->hCollidedMaterial, 0x40)
            && !MEC_fn_bMaterialHasType(p_stSlideObstacle->hCollidedMaterial, 0x8000)
            && MEC_fn_bWallNormal(p_stDynamic, &p_stSlideObstacle->m_stNorm))
        {
            if (MTH_xDot3(p_stSlideObstacle->m_stNorm.xX, p_stClimbObstacle->m_stNorm.xX,
                    p_stSlideObstacle->m_stNorm.xY, p_stClimbObstacle->m_stNorm.xY, p_stSlideObstacle->m_stNorm.xZ,
                    p_stClimbObstacle->m_stNorm.xZ) != 0.0f)
                p_stSlideObstacle = NULL;
        }

        if (DNM_M_bDynamicsIsCollisionReport(p_stDynamic) &&
            ((p_stDynamic->m_tdstDynamicsBaseBlock.m_pstReport->m_ulPrevSurfaceState & 1) != 1) &&
            !DNM_M_bDynamicsIsMechanicChange(p_stDynamic) &&
            (stTangentMove.xZ < 0.0f))
        {
            for (lCounter2 = 0; lCounter2 < lObstacle; lCounter2++)
            {
                p_stTmpObstacle = &g_a_stObstacle[lCounter2];
                if ((unsigned char)(p_stTmpObstacle->m_xCollidedEntity != 99))
                {
                    if (!MEC_fn_bMaterialHasType(p_stTmpObstacle->hCollidedMaterial, 0x8000)
                        && MEC_fn_bGroundNormal(p_stDynamic, &p_stTmpObstacle->m_stNorm))
                    {
                        MEC_M_vSetTranslationWords(hCurrentMatrix, p_stPreviousTranslation);
                        MTH3D_M_vNullVector(&p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousSpeed);
                        DNM_M_vSetEndFlags(p_stDynamic, p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags | 0x10000);
                        MEC_fn_vReportCollision(p_stDynamic, hSupObj, lObstacle, g_a_stObstacle, lCounter1 - 1);
                        return;
                    }
                }
            }
        }

        if ((p_stSlideObstacle != NULL) && (lCounter < lCounter1))
            lCounter = lCounter1;

        MEC_fn_vReportCollision(p_stDynamic, hSupObj, lObstacle, g_a_stObstacle, lCounter - 1);

        if (p_stClimbObstacle != NULL)
        {
            MTH3D_M_vCopyVector(&p_stDynamic->m_tdstDynamicsAdvancedBlock.m_stWallNormal, &p_stClimbObstacle->m_stNorm);

            if (p_stSlideObstacle == NULL)
            {
                if (!(unsigned char)((p_stClimbObstacle->m_xCollidedEntity == 7)
                        || (p_stClimbObstacle->m_xCollidedEntity == 8)))
                {
                    MTH3D_M_vAddVector(&stVector, p_stFrontTranslation, &p_stClimbObstacle->m_stTranslation);
                    MEC_M_vSetTranslationWords(hCurrentMatrix, &stVector);
                }
                else
                {
                    for (lCounter = 0; (lCounter < lObstacle) && (p_stSlideObstacle == NULL); lCounter++)
                    {
                        p_stTmpObstacle = &g_a_stObstacle[lCounter];
                        if ((unsigned char)(p_stTmpObstacle->m_xCollidedEntity != 99))
                        {
                            if (MEC_fn_bWallNormal(p_stDynamic, &p_stTmpObstacle->m_stNorm)
                                && !(unsigned char)((p_stTmpObstacle->m_xCollidedEntity == 7)
                                    || (p_stTmpObstacle->m_xCollidedEntity == 8)))
                                p_stSlideObstacle = p_stTmpObstacle;
                        }
                    }

                    if (p_stSlideObstacle != NULL)
                    {
                        MTH3D_M_vAddVector(&stVector, p_stFrontTranslation, &p_stSlideObstacle->m_stTranslation);
                        MEC_M_vSetTranslationWords(hCurrentMatrix, &stVector);
                        p_stSlideObstacle = NULL;
                    }
                    else
                    {
                        MTH3D_M_vAddVector(&stVector, p_stFrontTranslation, &p_stClimbObstacle->m_stTranslation);
                        MEC_M_vSetTranslationWords(hCurrentMatrix, &stVector);
                    }
                }
            }
            else
            {
                if ((p_stSlideObstacle != NULL) && (unsigned char)(p_stSlideObstacle->m_xRate < 0.0f)
                    && ((g_lCallCounter > 2) || DNM_M_bDynamicsIsMechanicChange(p_stDynamic)))
                {
                    MEC_fn_vComputeAdjustVector(&stAdjustVector, p_stDynamic, lObstacle, g_a_stObstacle, lCounter - 1);
                    xNorm = MTH_xDot3(stAdjustVector.xX, p_stClimbObstacle->m_stNorm.xX, stAdjustVector.xY,
                        p_stClimbObstacle->m_stNorm.xY, stAdjustVector.xZ, p_stClimbObstacle->m_stNorm.xZ);
                    MTH3D_M_vMulScalarVector(&stVector, xNorm, &p_stClimbObstacle->m_stNorm);
                    stAdjustVector.xX -= stVector.xX;
                    stAdjustVector.xY -= stVector.xY;
                    stAdjustVector.xZ -= stVector.xZ;
                    MTH3D_M_vAddVector(&stAdjustVector, &stAdjustVector, &p_stClimbObstacle->m_stTranslation);
                    MTH3D_M_vAddVector(&stSafeTranslation, p_stFrontTranslation, &stAdjustVector);
                    MTH3D_M_vSubVector(&stVector, &stSafeTranslation, p_stPreviousTranslation);
                    stMove.xX -= stVector.xX;
                    stMove.xY -= stVector.xY;
                    stMove.xZ -= stVector.xZ;
                }
                else
                {
                    MTH3D_M_vCopyVector(&stSafeTranslation, p_stPreviousTranslation);
                }

                MEC_M_vSetTranslationWords(hCurrentMatrix, &stSafeTranslation);
                MEC_fn_vWallObstacleManagement(&stSlideMove, p_stDynamic, &stMove, &p_stClimbObstacle->m_stNorm,
                    &p_stSlideObstacle->m_stNorm, xDT, 1);
                xNorm = MTH_xDot3(g_stFirstMove.xX, stSlideMove.xX, g_stFirstMove.xY, stSlideMove.xY, g_stFirstMove.xZ, stSlideMove.xZ);
                if (!MEC_fn_bIsNullVectorWithEps(&stSlideMove, 0.001f) && (xNorm >= 0.0f))
                {
                    MEC_fn_vClimbObstacleManagement(p_stDynamic, hSupObj, xDT);
                    MEC_fn_vComputeSpeed(p_stDynamic, xDT);
                    return;
                }
                MEC_M_vSetTranslationWords(hCurrentMatrix, &stSafeTranslation);
            }
        }
        else if (p_stSlideObstacle != NULL)
        {
            MEC_fn_vComputeAdjustVector(&stAdjustVector, p_stDynamic, lObstacle, g_a_stObstacle, lCounter);
            MTH3D_M_vAddVector(&stSafeTranslation, p_stFrontTranslation, &stAdjustVector);
            MTH3D_M_vSubVector(&stVector, &stSafeTranslation, p_stPreviousTranslation);
            stMove.xX -= stVector.xX;
            stMove.xY -= stVector.xY;
            stMove.xZ -= stVector.xZ;

            MEC_M_vSetTranslationWords(hCurrentMatrix, &stSafeTranslation);
            MEC_fn_vWallObstacleManagement(&stSlideMove, p_stDynamic, &stMove, &stY, &p_stSlideObstacle->m_stNorm, xDT, 1);
            xNorm = MTH_xDot3(g_stFirstMove.xX, stSlideMove.xX, g_stFirstMove.xY, stSlideMove.xY, g_stFirstMove.xZ, stSlideMove.xZ);
            if (xNorm < 0.0f)
            {
                MEC_M_vSetTranslationWords(hCurrentMatrix, p_stPreviousTranslation);
                MTH3D_M_vNullVector(&p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousSpeed);
                return;
            }
            if (!MEC_fn_bIsNullVectorWithEps(&stSlideMove, 0.001f))
            {
                MEC_fn_vClimbObstacleManagement(p_stDynamic, hSupObj, xDT);
                MEC_fn_vComputeSpeed(p_stDynamic, xDT);
                return;
            }
            MEC_M_vSetTranslationWords(hCurrentMatrix, &stSafeTranslation);
        }
        else
        {
            *hCurrentMatrix = *hPreviousMatrix;
            MTH3D_M_vNullVector(&p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousSpeed);
            DNM_M_vSetEndFlags(p_stDynamic, p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags | 0x10000);
            if (DNM_M_bDynamicsIsCollisionReport(p_stDynamic))
                p_stDynamic->m_tdstDynamicsBaseBlock.m_pstReport->m_ulCurrSurfaceState = p_stDynamic->m_tdstDynamicsBaseBlock.m_pstReport->m_ulPrevSurfaceState;
            return;
        }

        if ((p_stClimbObstacle != NULL)
            && !(unsigned char)((p_stClimbObstacle->m_xCollidedEntity == 7)
                || (p_stClimbObstacle->m_xCollidedEntity == 8)))
        {
            p_stNormal = &p_stClimbObstacle->m_stNorm;
            MTH3D_M_vSubVector(&stVector, p_stNormal, &stY);
            if (!MEC_fn_bIsNullVectorWithEps(&stVector, 0.001f))
                MEC_fn_vOrient(p_stDynamic, p_stNormal);
        }

        MEC_fn_vComputeSpeed(p_stDynamic, xDT);
        return;
    }

    *hCurrentMatrix = *hPreviousMatrix;
    MTH3D_M_vNullVector(&p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousSpeed);
    DNM_M_vSetEndFlags(p_stDynamic, p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags | 0x10000);
    if (DNM_M_bDynamicsIsCollisionReport(p_stDynamic))
        p_stDynamic->m_tdstDynamicsBaseBlock.m_pstReport->m_ulCurrSurfaceState = p_stDynamic->m_tdstDynamicsBaseBlock.m_pstReport->m_ulPrevSurfaceState;
}
#pragma pop

inline void MEC_fn_vGroundBaseObstacle(DNM_stDynamics* p_stDynamic, HIE_tdstSuperObject_* hSupObj, float xDT)
{
    MAT_tdstTransformation_ stInitialMatrix;
    MAT_tdstTransformation_* hCurrentMatrix;
    MAT_tdstTransformation_* hInitialMatrix;
    int lObstacle;

    hCurrentMatrix = &p_stDynamic->m_tdstDynamicsBaseBlock.m_stCurrentMatrix;
    M_vSetFlag(p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags, 0x10, 1);
    if (fn_ucCollSetGetCollComputeFrequencySO(hSupObj) > 1) {
        stInitialMatrix = p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousMatrix;
        hInitialMatrix = &stInitialMatrix;
        if (hInitialMatrix->eType == MAT_eTransform_Identity) {
            hInitialMatrix->eType = MAT_eTransform_Translation;
        }
        MTH4D_fn_vCopy3DTo4DVector(&hInitialMatrix->stTransformMatrix.stCol_3, &p_stDynamic->m_tdstDynamicsAdvancedBlock.m_stCollisionTranslation);
    } else {
        hInitialMatrix = &p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousMatrix;
    }
    if (MEC_fn_bCollision(&lObstacle, g_a_stObstacle, p_stDynamic, hSupObj, hInitialMatrix, hCurrentMatrix,
                          M_bGetFlag(p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags, 0x00400000))) {
        MEC_fn_vEdgeAnalysis(p_stDynamic, lObstacle, g_a_stObstacle, 0);
        MEC_fn_vCollideBaseMechanic(p_stDynamic, hSupObj, lObstacle, g_a_stObstacle, xDT);
    } else {
        DNM_M_vSetEndFlags(p_stDynamic, p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0xFFFEFFFF);
    }
}

#define MEC_M_vGSetTrans(_h, _p) { if ((_h)->eType == MAT_eTransform_Identity) (_h)->eType = MAT_eTransform_Translation; ((int*)&(_h)->stTransformMatrix.stCol_3)[0] = ((int*)(_p))[0]; ((int*)&(_h)->stTransformMatrix.stCol_3)[1] = ((int*)(_p))[1]; ((int*)&(_h)->stTransformMatrix.stCol_3)[2] = ((int*)(_p))[2]; (_h)->stTransformMatrix.stCol_3.xW = 1.0f; }
#define MEC_M_vGCopy(_d, _s) { ((unsigned int*)(_d))[0] = ((unsigned int*)(_s))[0]; ((unsigned int*)(_d))[1] = ((unsigned int*)(_s))[1]; ((unsigned int*)(_d))[2] = ((unsigned int*)(_s))[2]; }
#define MEC_M_vGSub(_d,_a,_b) { (_d)->xX = (_a)->xX - (_b)->xX; (_d)->xY = (_a)->xY - (_b)->xY; (_d)->xZ = (_a)->xZ - (_b)->xZ; }
inline MTH4D_tdstVector_* MEC_fn_p_stGetTranslation(MAT_tdstTransformation_* hMatrix)
{
    return &hMatrix->stTransformMatrix.stCol_3;
}
inline float MEC_fn_xMinSlope(DNM_stDynamics* p_stDynamic)
{
    return -p_stDynamic->m_tdstDynamicsBaseBlock.m_xSlopeLimit;
}
inline float MEC_fn_xMaxSlope(DNM_stDynamics* p_stDynamic)
{
    return p_stDynamic->m_tdstDynamicsBaseBlock.m_xSlopeLimit;
}
inline void MEC_vGCopy4(MTH4D_tdstVector_* d, volatile MTH4D_tdstVector_* s)
{
    float x = s->xX;
    float y = s->xY;
    float z = s->xZ;
    float w = s->xW;
    MTH3D_M_vSetVectorElements(d, x, y, z);
    d->xW = w;
}
#define MEC_M_vGMulScalar(_d, _s, _v) { (_d)->xX = (_s) * (_v)->xX; (_d)->xY = (_s) * (_v)->xY; (_d)->xZ = (_s) * (_v)->xZ; }
/* Function-scoped optimization_level 4: at the file level the epsilon and
   stWallMove.xZ swap FPRs (f3/f4) after the first wall slide. */
#pragma push
#pragma optimization_level 4
void MEC_fn_vGroundObstacleManagement(DNM_stDynamics* p_stDynamic, HIE_tdstSuperObject_* hSupObj, float xDT)
{
    int lObstacle;
    int lObstacle2;
    int lCounter;
    int lObstacleCounter;
    float xSlide;
    float xFactor;
    float xSpeedZ;
    float xMinSlope;
    float xMaxSlope;
    MAT_tdstTransformation_ a2_stPosition[2];
    MAT_tdstTransformation_* p_stPOS_DownPosition = a2_stPosition;
    MAT_tdstTransformation_* p_stPOS_UpPosition = a2_stPosition + 1;
    MAT_tdstTransformation_ stPreviousMatrix;
    MAT_tdstTransformation_* hCurrentMatrix;
    MAT_tdstTransformation_* hPreviousMatrix;
    MTH3D_tdstVector_ stVector;
    MTH3D_tdstVector_ stUpVector;
    MTH3D_tdstVector_ stDownVector;
    MTH3D_tdstVector_ stMove;
    MTH3D_tdstVector_ stVertical;
    MTH3D_tdstVector_ stNormalMove;
    MTH3D_tdstVector_ stTangentMove;
    MTH3D_tdstVector_ stAbsoluteTangentMove;
    MTH3D_tdstVector_ stAdjustVector;
    MTH3D_tdstVector_ stAdjustVector1;
    MTH3D_tdstVector_ stWallMove;
    MTH3D_tdstVector_ stSafeTranslation;
    MTH3D_tdstVector_ stGroundNormal;
    MTH3D_tdstVector_* p_stNormal;
    unsigned char bStep;
    unsigned char bFirstGround;
    float xWallDistance = 3.402822e38f;
    float xTmpReal;
    DNM_stMecObstacle* p_stGroundObstacle;
    DNM_stMecObstacle* p_stWallObstacle;
    DNM_stMecObstacle* p_stTmpObstacle;
    DNM_stMecObstacle* p_stMobileObstacle;
    DNM_stObstacle* p_stObstacle;
    HIE_tdstSuperObject_* hSupObjCol;
    float xNorm;
    MTH4D_tdstVector_* p_stPreviousPosition;
    MTH4D_tdstVector_* p_stCurrentPosition;
    MTH3D_tdstVector_ stResult0;

    xMinSlope = MEC_fn_xMinSlope(p_stDynamic);
    xMaxSlope = MEC_fn_xMaxSlope(p_stDynamic);
    MTH3D_M_vSetVectorElements(&stVertical, 0.0f, 0.0f, 1.0f);
    MTH3D_M_vNullVector(&stAdjustVector);
    p_stGroundObstacle = 0;
    p_stObstacle = 0;
    hCurrentMatrix = &p_stDynamic->m_tdstDynamicsBaseBlock.m_stCurrentMatrix;
    hPreviousMatrix = &p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousMatrix;

    if (DNM_M_bDynamicsIsCollisionReport(p_stDynamic)) {
        p_stObstacle = &p_stDynamic->m_tdstDynamicsBaseBlock.m_pstReport->m_stGround;
    }

    *p_stPOS_DownPosition = *hCurrentMatrix;
    *p_stPOS_UpPosition = *hPreviousMatrix;
    if (fn_ucCollSetGetCollComputeFrequencySO(hSupObj) > 1) {
        hPreviousMatrix = &stPreviousMatrix;
        *hPreviousMatrix = p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousMatrix;
        MEC_M_vGSetTrans(hPreviousMatrix, &p_stDynamic->m_tdstDynamicsAdvancedBlock.m_stCollisionTranslation);
    }

    p_stCurrentPosition = &hCurrentMatrix->stTransformMatrix.stCol_3;
    stMove.xX = p_stCurrentPosition->xX -
                hPreviousMatrix->stTransformMatrix.stCol_3.xX;
    stMove.xY = p_stCurrentPosition->xY -
                hPreviousMatrix->stTransformMatrix.stCol_3.xY;
    stMove.xZ = p_stCurrentPosition->xZ -
                hPreviousMatrix->stTransformMatrix.stCol_3.xZ;
    p_stPreviousPosition = &hPreviousMatrix->stTransformMatrix.stCol_3;

    if (DNM_M_bDynamicsIsMechanicChange(p_stDynamic) &&
        (g_lCallCounter == 0) &&
        MEC_fn_bCollision(&lObstacle, g_a_stObstacle, p_stDynamic, hSupObj,
                          hPreviousMatrix, hPreviousMatrix, 1)) {
        MEC_fn_vDeleteBaseBackFace(lObstacle, g_a_stObstacle, p_stDynamic);
        MEC_fn_vDeleteNullTranslationObstacle(lObstacle, g_a_stObstacle);
        MEC_fn_vComputeAdjustVector(&stAdjustVector, p_stDynamic, lObstacle,
                                    g_a_stObstacle, lObstacle);
        MAT_fn_vTranslate(hPreviousMatrix, &stAdjustVector);
    }

    g_lCallCounter++;
    if (g_lCallCounter > 3) {
        M_vSetFlag(p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags, 0x02000000, 1);
        if (MEC_fn_bCollision(&lObstacle, g_a_stObstacle, p_stDynamic, hSupObj,
                              hPreviousMatrix, hPreviousMatrix, 1)) {
            MEC_fn_vDeleteBaseBackFace(lObstacle, g_a_stObstacle, p_stDynamic);
            MEC_fn_vDeleteNullTranslationObstacle(lObstacle, g_a_stObstacle);
            MEC_fn_vComputeAdjustVector(&stAdjustVector, p_stDynamic, lObstacle,
                                        g_a_stObstacle, lObstacle);
            MAT_fn_vTranslate(hPreviousMatrix, &stAdjustVector);
        }
        MEC_M_vGSetTrans(hCurrentMatrix, p_stPreviousPosition);
        MTH3D_M_vNullVector(&p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousSpeed);
        return;
    }

    p_stNormal = &stVertical;
    if ((p_stObstacle != 0) &&
        !DNM_M_bDynamicsIsMechanicChange(p_stDynamic)) {
        p_stNormal = &p_stObstacle->m_stNorm;
        if ((p_stNormal->xX == 0.0f) && (p_stNormal->xY == 0.0f) && (p_stNormal->xZ == 0.0f)) {
            p_stNormal = &stVertical;
        }
    }

    xSlide = MTH_xDot3(stMove.xX, p_stNormal->xX, stMove.xY, p_stNormal->xY, stMove.xZ, p_stNormal->xZ);
    MTH3D_M_vMulScalarVector(&stNormalMove, xSlide, p_stNormal);
    MTH3D_M_vSubVector(&stTangentMove, &stMove, &stNormalMove);
    xNorm = MTH_xSqrt(MTH_xSqr3(stTangentMove.xX, stTangentMove.xY, stTangentMove.xZ));

    if (g_lCallCounter == 1) {
        g_bHighSpeed = (xNorm > 0.7f) || DNM_M_bEndFlag(p_stDynamic, 0x02000000)
            || DNM_M_bDynamicsIsMechanicChange(p_stDynamic);
        M_vSetFlag(p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags, 0x2000000, 0);
    } else if (!g_bHighSpeed && DNM_M_bEndFlag(p_stDynamic, 0x02000000)) {
        g_bHighSpeed = 1;
    }

    if (DNM_M_bDynamicsIsComplexSize(p_stDynamic) &&
        ((unsigned char)(p_stDynamic->m_tdstDynamicsComplexBlock.m_hPlatform != 0))) {
        MEC_M_vGSub(&stAbsoluteTangentMove, p_stCurrentPosition,
            MEC_fn_p_stGetTranslation(&p_stDynamic->m_tdstDynamicsComplexBlock.m_stAbsolutePreviousMatrix));
        xSlide = MTH_xDot3(stAbsoluteTangentMove.xX, p_stNormal->xX, stAbsoluteTangentMove.xY, p_stNormal->xY,
            stAbsoluteTangentMove.xZ, p_stNormal->xZ);
        MTH3D_M_vMulScalarVector(&stVector, xSlide, p_stNormal);
        stAbsoluteTangentMove.xX -= stVector.xX;
        stAbsoluteTangentMove.xY -= stVector.xY;
        stAbsoluteTangentMove.xZ -= stVector.xZ;
    } else {
        MEC_M_vGCopy(&stAbsoluteTangentMove, &stTangentMove);
    }

    if ((xNorm < 1e-10f) && (MTH_xSqrt(MTH_xSqr3(stNormalMove.xX, stNormalMove.xY, stNormalMove.xZ)) > 1e-10f) &&
        (!DNM_M_bDynamicsIsComplexSize(p_stDynamic) ||
         (!(unsigned char)(p_stDynamic->m_tdstDynamicsComplexBlock.m_hPlatform != 0))) &&
        !DNM_M_bDynamicsIsMechanicChange(p_stDynamic)) {
        MEC_fn_vGroundBaseObstacle(p_stDynamic, hSupObj, xDT);
        M_vSetFlag(p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags, 0x10, 0);
        if ((g_stReport.m_ulCurrSurfaceState & 1) &&
            (MEC_fn_xGetSlide(p_stDynamic, &g_stReport.m_stGround) == 0.0f)) {
            M_vSetFlag(p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags, 0x8000, 1);
        }
        return;
    } else {
        MTH4D_tdstVector_* p_stSavedPosition;
        MTH3D_tdstVector_ stResult1;
        xSpeedZ = p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousSpeed.xZ * xDT;
        xFactor = xMinSlope * xNorm;
        xTmpReal = 0.35f;
        if (xFactor > -xTmpReal) {
            xFactor = -xTmpReal;
        }
        if (DNM_M_bDynamicsIsMechanicChange(p_stDynamic) &&
            (xFactor > xSpeedZ)) {
            xFactor = xSpeedZ;
        }

        p_stSavedPosition = &p_stPOS_DownPosition->stTransformMatrix.stCol_3;
        MEC_M_vGSetTrans(p_stPOS_DownPosition, p_stPreviousPosition);
        MTH3D_M_vAddVector(p_stSavedPosition, p_stSavedPosition, &stTangentMove);
        MTH3D_M_vMulScalarVector(&stDownVector, xFactor, p_stNormal);
        MAT_fn_vTranslate(p_stPOS_DownPosition, &stDownVector);

        lObstacle2 = 0;
        MTH3D_M_vAddVector(&stResult0, p_stPreviousPosition, &stTangentMove);
        MEC_M_vGSetTrans(p_stPOS_UpPosition, &stResult0);

        if (MEC_fn_bCollision(&lObstacle2, g_a_stObstacle, p_stDynamic, hSupObj,
                              hPreviousMatrix, p_stPOS_UpPosition, 1)) {
            for (lCounter = 0; lCounter < lObstacle2; lCounter++) {
                p_stTmpObstacle = &(g_a_stObstacle)[lCounter];
                if ((unsigned char)((p_stTmpObstacle->m_xCollidedEntity != 99)) &&
                    !MEC_fn_bWallNormal(p_stDynamic, &p_stTmpObstacle->m_stNorm)) {
                    p_stTmpObstacle->m_xCollidedEntity = 99;
                }
            }
            MEC_fn_vReportCollision(p_stDynamic, hSupObj, lObstacle2,
                                    g_a_stObstacle, lObstacle2);
        }

        xFactor = xMaxSlope * xNorm;
        if (xFactor < 0.35f) {
            xFactor = 0.35f;
        }
        MTH3D_M_vAddVector(&stResult1, p_stPreviousPosition, &stTangentMove);
        MEC_M_vGSetTrans(p_stPOS_UpPosition, &stResult1);
        MTH3D_M_vMulScalarVector(&stUpVector, xFactor, p_stNormal);
        MAT_fn_vTranslate(p_stPOS_UpPosition, &stUpVector);

        COL_g_lMaxNumberOfCollisions = 75 - lObstacle2;
        MEC_fn_bCollision(&lObstacle, (g_a_stObstacle) + lObstacle2,
                          p_stDynamic, hSupObj, p_stPOS_UpPosition,
                          p_stPOS_DownPosition, 1);
        COL_g_lMaxNumberOfCollisions = 75;
        lObstacle += lObstacle2;

        if (lObstacle != 0) {
            p_stGroundObstacle = (DNM_stMecObstacle*)MEC_fn_pSelectGround(
                p_stDynamic, lObstacle - lObstacle2,
                (g_a_stObstacle) + lObstacle2, &stTangentMove, &bFirstGround);
            bStep = (p_stGroundObstacle != 0) ? MEC_fn_bDetectStep(p_stDynamic, lObstacle - lObstacle2,
                (g_a_stObstacle) + lObstacle2, p_stGroundObstacle, &stAbsoluteTangentMove) : 0;
            if (!bStep && (g_lCallCounter == 1)) {
                MEC_fn_vEdgeAnalysis(
                    p_stDynamic, lObstacle - lObstacle2,
                    (g_a_stObstacle) + lObstacle2, p_stGroundObstacle);
            }
            if (bFirstGround) {
                MEC_fn_vDeleteWallEdge(lObstacle, g_a_stObstacle, p_stDynamic);
            }
            MEC_fn_vDeleteUnderGroundWall(lObstacle, g_a_stObstacle,
                                          p_stDynamic, p_stGroundObstacle);
            MEC_fn_vDeleteOnGroundBackFace(lObstacle, g_a_stObstacle,
                                           p_stDynamic, &stAbsoluteTangentMove,
                                           p_stGroundObstacle);
            if (MEC_fn_bMainActor(hSupObj) && (g_lCallCounter == 1)) {
                MEC_fn_vCrashAnalysis(p_stDynamic, lObstacle, g_a_stObstacle);
            }

            p_stWallObstacle = 0;
            p_stMobileObstacle = 0;
            lObstacleCounter = 0;
            if (lObstacle2 != 0) {
                for (lCounter = 0; lCounter < lObstacle2; lCounter++) {
                    p_stTmpObstacle = &(g_a_stObstacle)[lCounter];
                    if ((unsigned char)((p_stTmpObstacle->m_xCollidedEntity != 99)) &&
                        (unsigned char)(p_stTmpObstacle->m_xRate < 0.0f)) {
                        MEC_fn_bGroundNormal(p_stDynamic, &p_stTmpObstacle->m_stNorm);
                    }
                }
            }

            for (lCounter = 0; lCounter < lObstacle; lCounter++) {
                p_stTmpObstacle = &(g_a_stObstacle)[lCounter];
                if ((unsigned char)(p_stTmpObstacle->m_xCollidedEntity != 99)) {
                    if (MEC_fn_bGroundNormal(p_stDynamic,
                                             &p_stTmpObstacle->m_stNorm)) {
                        if (p_stGroundObstacle == p_stTmpObstacle) {
                            lObstacleCounter = lCounter;
                        }
                    } else {
                        if (((p_stTmpObstacle->m_eType & 2) == 2) &&
                            (p_stMobileObstacle == 0)) {
                            hSupObjCol = p_stTmpObstacle->mp_stSupObj;
                            if ((hSupObjCol != 0) && !MEC_fn_bMainActor(hSupObjCol) &&
                                ((fn_ulStandardGameGetCustomBitsSO(
                                      MEC_fn_hGetFatherActor(hSupObjCol)) &
                                  0x04000000) == 0x04000000)) {
                                if (!MEC_fn_bGroundNormal(
                                        p_stDynamic,
                                        &p_stTmpObstacle->m_stNorm)) {
                                    p_stMobileObstacle = p_stTmpObstacle;
                                }
                                if (MEC_fn_bCeilObstacle(
                                        p_stDynamic, p_stTmpObstacle) &&
                                    (g_lCallCounter == 1)) {
                                    p_stTmpObstacle->m_xCollidedEntity = 99;
                                }
                            }
                        }
                        if (MEC_fn_bWallNormal(
                                p_stDynamic,
                                &p_stTmpObstacle->m_stNorm)) {
                        stVector.xX = p_stTmpObstacle->m_stContact.xX -
                                      p_stPreviousPosition->xX;
                        stVector.xY = p_stTmpObstacle->m_stContact.xY -
                                      p_stPreviousPosition->xY;
                        stVector.xZ = p_stTmpObstacle->m_stContact.xZ -
                                      p_stPreviousPosition->xZ;
                        xTmpReal = MTH_xSqr2(stVector.xX, stVector.xY);
                        if (xTmpReal < xWallDistance) {
                            p_stWallObstacle = p_stTmpObstacle;
                            xWallDistance = xTmpReal;
                            lObstacleCounter = lCounter;
                        }
                        } else if (p_stWallObstacle == 0) {
                            p_stWallObstacle = p_stTmpObstacle;
                            lObstacleCounter = lCounter;
                        }
                    }
                }
            }

            MEC_fn_vReportCollision(
                p_stDynamic, hSupObj, lObstacle - lObstacle2,
                (g_a_stObstacle) + lObstacle2,
                lObstacleCounter);

            if (((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x40) ?
                     1 : 0) &&
                ((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x200000) ?
                     1 : 0) &&
                (p_stWallObstacle == 0)) {
                MTH3D_tdstVector_ stResult2;
                MTH3D_M_vAddVector(&stResult2, p_stPreviousPosition, &stTangentMove);
                MEC_M_vGSetTrans(hCurrentMatrix, &stResult2);
                MEC_fn_vComputeSpeed(p_stDynamic, xDT);
                return;
            }

            if (p_stGroundObstacle != 0) {
                if (MEC_fn_xGetSlide(p_stDynamic, p_stGroundObstacle) == 0.0f) {
                    M_vSetFlag(p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags, 0x8000, 1);
                }
                if (p_stWallObstacle == 0) {
                    MTH3D_M_vAddVector(&stVector, p_stSavedPosition, &p_stGroundObstacle->m_stTranslation);
                    MEC_M_vGSetTrans(hCurrentMatrix, &stVector);

                    MTH3D_M_vSubVector(&stVector, &hCurrentMatrix->stTransformMatrix.stCol_3, &stTangentMove);
                    MEC_M_vGSetTrans(hPreviousMatrix, &stVector);

                    if ((g_lCallCounter == 1) &&
                        ((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags &
                          0x4000) ? 1 : 0) &&
                        ((p_stDynamic->m_tdstDynamicsBaseBlock.m_pstReport
                              ->m_ulPrevSurfaceState & 4) != 4)) {
                        M_vSetFlag(p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags, 0x800000, 1);
                    }
                } else if ((p_stMobileObstacle != 0) &&
                           (g_lCallCounter == 1)) {
                    M_vSetFlag(p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags, 0x02000000, 1);
                    MEC_M_vGCopy(&stGroundNormal, (MTH3D_tdstVector_*)&p_stGroundObstacle->m_stNorm);
                    p_stWallObstacle = 0;
                    if (MEC_fn_bCollision(&lObstacle, g_a_stObstacle, p_stDynamic, hSupObj,
                                          hPreviousMatrix, hPreviousMatrix, 1)) {
                        MEC_fn_vDeleteBaseBackFace(lObstacle, g_a_stObstacle, p_stDynamic);
                        MEC_fn_vDeleteNullTranslationObstacle(lObstacle, g_a_stObstacle);
                        for (lCounter = 0; (lCounter < lObstacle) && (p_stWallObstacle == 0); lCounter++) {
                            p_stTmpObstacle = &(g_a_stObstacle)[lCounter];
                            if ((unsigned char)(p_stTmpObstacle->m_xCollidedEntity != 99)) {
                                if ((p_stTmpObstacle->m_eType & 2) == 2) {
                                    p_stWallObstacle = p_stTmpObstacle;
                                }
                            }
                        }
                        if (p_stWallObstacle != 0) {
                            MTH3D_tdstVector_ stResult3;
                            xFactor = MTH_xDot3(p_stWallObstacle->m_stTranslation.xX, stGroundNormal.xX,
                                p_stWallObstacle->m_stTranslation.xY, stGroundNormal.xY, p_stWallObstacle->m_stTranslation.xZ,
                                stGroundNormal.xZ);
                            MEC_M_vGMulScalar(&stVector, xFactor - 0.001f, &stGroundNormal);
                            MTH3D_M_vSubVector(&stVector, &p_stWallObstacle->m_stTranslation, &stVector);
                            MTH3D_M_vAddVector(&stResult3, p_stPreviousPosition, &stVector);
                            MEC_M_vGSetTrans(hCurrentMatrix, &stResult3);

                            if (MEC_fn_bCollision(&lObstacle, g_a_stObstacle, p_stDynamic, hSupObj,
                                                  hPreviousMatrix, hCurrentMatrix, 1)) {
                                MTH3D_tdstVector_ stResult4;
                                MTH3D_tdstVector_ stResult5;
                                MEC_fn_vDeleteBaseBackFace(lObstacle, g_a_stObstacle, p_stDynamic);
                                MEC_fn_vDeleteNullTranslationObstacle(lObstacle, g_a_stObstacle);
                                MEC_fn_vComputeAdjustVector(&stAdjustVector, p_stDynamic, lObstacle,
                                                            g_a_stObstacle, lObstacle);
                                MTH3D_M_vAddVector(&stResult4, p_stCurrentPosition, &stAdjustVector);
                                MEC_M_vGSetTrans(hPreviousMatrix, &stResult4);
                                MTH3D_M_vAddVector(&stResult5, p_stPreviousPosition, &stMove);
                                MEC_M_vGSetTrans(hCurrentMatrix, &stResult5);
                            }
                        }
                    }

                    if (!MEC_fn_bIsNullVectorWithEps(&stMove, 0.001f)) {
                        MEC_fn_vGroundObstacleManagement(
                            p_stDynamic, hSupObj, xDT);
                    }
                } else {
                    if ((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags &
                             0x800000) ? 1 : 0) {
                        if (((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags &
                             0x4000) ? 1 : 0) &&

                            ((p_stDynamic->m_tdstDynamicsBaseBlock.m_pstReport
                                  ->m_ulPrevSurfaceState & 4) != 4)) {
                            M_vSetFlag(p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags, 0x800000, 0);
                        }
                    }
                    M_vSetFlag(p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags, 0x02000000, 1);
                    MEC_M_vGCopy(&stSafeTranslation, (MTH3D_tdstVector_*)p_stPreviousPosition);
                    MEC_M_vGSetTrans(hCurrentMatrix, &stSafeTranslation);

                    MEC_fn_vWallObstacleManagement(
                        &stWallMove, p_stDynamic, &stMove,
                        &p_stGroundObstacle->m_stNorm,
                        &p_stWallObstacle->m_stNorm, xDT, 0);

                    if (!((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags &
                             4) ? 1 : 0) ||
                        (!(unsigned char)(p_stDynamic->m_tdstDynamicsComplexBlock.m_hPlatform != 0))) {
                        MTH3D_M_vSubVector(&stVector, &stMove, &stWallMove);
                        if (!MEC_fn_bIsNullVectorWithEps(&stWallMove, 0.001f)) {
                            MEC_fn_vGroundObstacleManagement(
                                p_stDynamic, hSupObj, xDT);
                        } else {
                            MEC_M_vGSetTrans(hCurrentMatrix, &stSafeTranslation);
                        }
                    } else {
                    if (MEC_fn_bCollision(&lObstacle, g_a_stObstacle,
                                          p_stDynamic, hSupObj,
                                          hCurrentMatrix, hCurrentMatrix, 1)) {
                        MEC_fn_vDeleteBaseBackFace(
                            lObstacle, g_a_stObstacle, p_stDynamic);
                        MEC_fn_vDeleteNullTranslationObstacle(
                            lObstacle, g_a_stObstacle);
                        for (lCounter = 0; lCounter < lObstacle; lCounter++) {
                            p_stTmpObstacle = &(g_a_stObstacle)[lCounter];
                            if ((unsigned char)((p_stTmpObstacle->m_xCollidedEntity != 99)) &&
                                ((p_stTmpObstacle->m_eType & 2) == 2) &&
                                (p_stMobileObstacle == 0)) {
                                hSupObjCol = p_stTmpObstacle->mp_stSupObj;
                                if ((hSupObjCol != 0) &&
                                    !MEC_fn_bMainActor(hSupObjCol) &&
                                    ((fn_ulStandardGameGetCustomBitsSO(
                                          MEC_fn_hGetFatherActor(hSupObjCol)) &
                                      0x04000000) == 0x04000000) &&
                                    MEC_fn_bCeilObstacle(
                                        p_stDynamic,
                                        p_stTmpObstacle)) {
                                    p_stTmpObstacle->m_xCollidedEntity = 99;
                                }
                            }
                        }
                        MEC_fn_vComputeAdjustVector(
                            &stAdjustVector, p_stDynamic, lObstacle,
                            g_a_stObstacle, lObstacle);
                        MAT_fn_vTranslate(hCurrentMatrix, &stAdjustVector);
                    }

                    MEC_fn_vComputeSpeed(p_stDynamic, xDT);
                    return;
                    }
                }
            } else if (p_stWallObstacle != 0) {
                MEC_fn_vComputeAdjustVector(
                    &stAdjustVector, p_stDynamic,
                    lObstacle - lObstacle2,
                    (g_a_stObstacle) + lObstacle2,
                    lObstacle - lObstacle2);
                if (lObstacle2 != 0) {
                    MEC_fn_vComputeAdjustVector(
                            &stAdjustVector1, p_stDynamic, lObstacle2,
                        g_a_stObstacle, lObstacle2);
                } else {
                    MTH3D_M_vNullVector(&stAdjustVector1);
                }

                if ((lObstacle2 == 0) || MEC_fn_bIsNullVectorWithEps(&stAdjustVector, 0.001f)
                    || MEC_fn_bIsNullVectorWithEps(&stAdjustVector1, 0.001f)) {
                    stAdjustVector.xX += stAdjustVector1.xX;
                    stAdjustVector.xY += stAdjustVector1.xY;
                    stAdjustVector.xZ += stAdjustVector1.xZ;
                } else {
                    MEC_M_vNormalizeVector(&stVector, &stAdjustVector1);
                    xFactor = MTH_xDot3(stAdjustVector.xX, stVector.xX, stAdjustVector.xY, stVector.xY, stAdjustVector.xZ, stVector.xZ);
                    if (xFactor < MTH_xSqrt(MTH_xSqr3(stAdjustVector1.xX, stAdjustVector1.xY, stAdjustVector1.xZ))) {
                        MTH3D_M_vMulScalarVector(&stVector, xFactor, &stVector);
                        stAdjustVector.xX -= stVector.xX;
                        stAdjustVector.xY -= stVector.xY;
                        stAdjustVector.xZ -= stVector.xZ;
                        stAdjustVector.xX += stAdjustVector1.xX;
                        stAdjustVector.xY += stAdjustVector1.xY;
                        stAdjustVector.xZ += stAdjustVector1.xZ;
                    }
                }

                MTH3D_M_vAddVector(&stSafeTranslation, p_stSavedPosition, &stAdjustVector);
                MTH3D_M_vSubVector(&stVector, &stSafeTranslation, p_stPreviousPosition);
                stMove.xX -= stVector.xX;
                stMove.xY -= stVector.xY;
                stMove.xZ -= stVector.xZ;
                M_vSetFlag(p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags, 0x02000000, 1);
                MEC_M_vGSetTrans(hCurrentMatrix, &stSafeTranslation);

                MEC_fn_vWallObstacleManagement(
                    &stWallMove, p_stDynamic, &stMove,
                    p_stNormal, &p_stWallObstacle->m_stNorm, xDT, 0);
                if (!MEC_fn_bIsNullVectorWithEps(&stWallMove, 0.001f)) {
                    MEC_fn_vGroundObstacleManagement(
                        p_stDynamic, hSupObj, xDT);
                } else {
                    MEC_M_vGSetTrans(hCurrentMatrix, &stSafeTranslation);
                }
            } else {
                M_vSetFlag(p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags, 0x02000000, 1);
                xNorm = MTH_xSqrt(MTH_xSqr3(stNormalMove.xX, stNormalMove.xY, stNormalMove.xZ));
                if ((xNorm > 0.7f) && (stNormalMove.xZ < 0.0f)) {
                    *hCurrentMatrix = *p_stPOS_DownPosition;
                }
                if ((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags &
                         0x200000) ? 1 : 0) {
                    MTH3D_tdstVector_ stResult6;
                    stResult6.xX = p_stPreviousPosition->xX +
                                   stTangentMove.xX;
                    stResult6.xY = p_stPreviousPosition->xY +
                                   stTangentMove.xY;
                    stResult6.xZ = p_stPreviousPosition->xZ +
                                   stTangentMove.xZ;
                    MEC_M_vGSetTrans(hCurrentMatrix, &stResult6);
                }
                if (g_lCallCounter > 1) {
                    MEC_vGCopy4(&hCurrentMatrix->stTransformMatrix.stCol_3, &hPreviousMatrix->stTransformMatrix.stCol_3);
                }
                M_vSetFlag(p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags, 0x10000, 0);
            }
            MEC_fn_vComputeSpeed(p_stDynamic, xDT);
            return;
        } else {
        M_vSetFlag(p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags, 0x02000000, 1);
        xNorm = MTH_xSqrt(MTH_xSqr3(stNormalMove.xX, stNormalMove.xY, stNormalMove.xZ));
        if ((xNorm > 0.7f) && (stNormalMove.xZ < 0.0f)) {
            *hCurrentMatrix = *p_stPOS_DownPosition;
        }
        if ((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags &
                 0x200000) ? 1 : 0) {
            MTH3D_tdstVector_ stResult7;
            stResult7.xX = p_stPreviousPosition->xX +
                           stTangentMove.xX;
            stResult7.xY = p_stPreviousPosition->xY +
                           stTangentMove.xY;
            stResult7.xZ = p_stPreviousPosition->xZ +
                           stTangentMove.xZ;
            MEC_M_vGSetTrans(hCurrentMatrix, &stResult7);
        }
        if (g_lCallCounter > 1) {
            MEC_vGCopy4(&hCurrentMatrix->stTransformMatrix.stCol_3, &hPreviousMatrix->stTransformMatrix.stCol_3);
        }
        M_vSetFlag(p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags, 0x10000, 0);
        MEC_fn_vComputeSpeed(p_stDynamic, xDT);
        }
    }
}
#pragma pop

void MEC_fn_vGroundGuess(DNM_stDynamics* p_stDynamic, float xDT)
{
    float xNorm;
    MTH3D_tdstVector_ stVector;
    MTH3D_tdstVector_ stResult;
    MTH3D_tdstVector_* p_stNormal;
    MAT_tdstTransformation_* hCurrentMatrix;
    MTH4D_tdstVector_* hPrev;
    float xPrevX;
    float xSq;
    float xDot;
    float xDeltaX;
    float xDeltaY;
    float xDeltaZ;
    float xNormalX;
    float xNormalZ;
    float xNormalY;
    float xInv;

    p_stNormal = &p_stDynamic->m_tdstDynamicsAdvancedBlock.m_stGroundNormal;
    xNormalX = p_stNormal->xX;
    if ((xNormalX == 0.0f) && (p_stNormal->xY == 0.0f) && (p_stNormal->xZ == 0.0f)) {
        return;
    }
    hCurrentMatrix = &p_stDynamic->m_tdstDynamicsBaseBlock.m_stCurrentMatrix;
    hPrev = &p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousMatrix.stTransformMatrix.stCol_3;
    xDeltaX = p_stDynamic->m_tdstDynamicsBaseBlock.m_stCurrentMatrix.stTransformMatrix.stCol_3.xX
        - p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousMatrix.stTransformMatrix.stCol_3.xX;
    xDeltaY = p_stDynamic->m_tdstDynamicsBaseBlock.m_stCurrentMatrix.stTransformMatrix.stCol_3.xY
        - p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousMatrix.stTransformMatrix.stCol_3.xY;
    xDeltaZ = p_stDynamic->m_tdstDynamicsBaseBlock.m_stCurrentMatrix.stTransformMatrix.stCol_3.xZ
        - p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousMatrix.stTransformMatrix.stCol_3.xZ;
    xNormalZ = p_stNormal->xZ;
    xNormalY = p_stNormal->xY;
    MTH_DOT3_TO(xDot, xDeltaX, xNormalX, xDeltaY, xNormalY, xDeltaZ, xNormalZ);
    MTH_SQR3_TO(xSq, xNormalX, xNormalY, xNormalZ);
    MTH_SQRT_TO(xNorm, xSq);
    if (xNorm != 0.0f) {
        xInv = 1.0f / xNorm;
        stVector.xX = xInv * xNormalX;
        stVector.xY = xInv * xNormalY;
        stVector.xZ = xInv * xNormalZ;
    } else {
        stVector = *p_stNormal;
    }
    MTH3D_M_vMulScalarVector(&stVector, xDot, &stVector);
    xDeltaX = xDeltaX - stVector.xX;
    xDeltaY = xDeltaY - stVector.xY;
    xDeltaZ = xDeltaZ - stVector.xZ;
    stResult.xX = p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousMatrix.stTransformMatrix.stCol_3.xX + xDeltaX;
    stResult.xY = hPrev->xY + xDeltaY;
    stResult.xZ = hPrev->xZ + xDeltaZ;
    if (hCurrentMatrix->eType == MAT_eTransform_Identity) {
        hCurrentMatrix->eType = MAT_eTransform_Translation;
    }
    MTH3D_M_vCopyVectorIdx(&hCurrentMatrix->stTransformMatrix.stCol_3, &stResult);
    hCurrentMatrix->stTransformMatrix.stCol_3.xW = 1.0f;
    MEC_fn_vComputeSpeed(p_stDynamic, xDT);
}

float MEC_fn_xGetRebound(DNM_stDynamics* p_stDynamic, DNM_stMecObstacle* p_stObstacle);

inline unsigned char MEC_fn_bSwimIsEntity7or8(short xEntity)
{
    int bResult = 1;
    if ((unsigned int)(xEntity - 7) > 1)
        bResult = 0;
    return bResult;
}

#define MEC_M_bSwimTypeOfGameMaterial(hGameMat, xTestMask) \
    ((unsigned char)((hGameMat)->hCollideMaterial != (GMT_tdstCollideMaterial_*)-1 && ((hGameMat)->hCollideMaterial->xIdentifier & (xTestMask)) == (xTestMask)))

inline unsigned char MEC_fn_bSwimIsWater(DNM_stMecObstacle* p_stObstacle)
{
    return MEC_M_bSwimTypeOfGameMaterial(p_stObstacle->hCollidedMaterial, 0x4000)
        && MEC_M_bSwimTypeOfGameMaterial(p_stObstacle->hMyMaterial, 0x4000);
}

inline void MEC_vSwimNormalizeVectorInPlace(MTH3D_tdstVector_* p_stVector)
{
    float xNorm = MTH_xSqrt(MTH_xSqr3(p_stVector->xX, p_stVector->xY, p_stVector->xZ));
    if (xNorm != 0.0f)
    {
        xNorm = 1.0f / xNorm;
        MTH3D_M_vMulScalarVector(p_stVector, xNorm, p_stVector);
    }
}

inline void MEC_vSwimSetTranslation(MAT_tdstTransformation_* hMatrix, MTH3D_tdstVector_* p_stTrans)
{
    if (hMatrix->eType == MAT_eTransform_Identity)
        hMatrix->eType = MAT_eTransform_Translation;
    MTH3D_M_vCopyVectorIdx(&hMatrix->stTransformMatrix.stCol_3, p_stTrans);
    hMatrix->stTransformMatrix.stCol_3.xW = 1.0f;
}

#define MEC_M_vSwimCopyArr(_d, _s) { ((int*)(_d))[0] = ((int*)(_s))[0]; ((int*)(_d))[1] = ((int*)(_s))[1]; ((int*)(_d))[2] = ((int*)(_s))[2]; }
inline void MEC_vSwimSetTranslationF(MAT_tdstTransformation_* hMatrix, MTH3D_tdstVector_* p_stTrans)
{
    if (hMatrix->eType == MAT_eTransform_Identity)
        hMatrix->eType = MAT_eTransform_Translation;
    ((int*)&hMatrix->stTransformMatrix.stCol_3)[0] = *(int*)&p_stTrans->xX;
    ((int*)&hMatrix->stTransformMatrix.stCol_3)[1] = *(int*)&p_stTrans->xY;
    ((int*)&hMatrix->stTransformMatrix.stCol_3)[2] = *(int*)&p_stTrans->xZ;
    hMatrix->stTransformMatrix.stCol_3.xW = 1.0f;
}
inline void MEC_vSwimSubScaled(MTH3D_tdstVector_* p_stV, float xS, float xX, float xY, float xZ)
{
    p_stV->xX = p_stV->xX - xS * xX;
    p_stV->xY = p_stV->xY - xS * xY;
    p_stV->xZ = p_stV->xZ - xS * xZ;
}
inline float MEC_xSwimNorm(MTH3D_tdstVector_* p) { return MTH_xSqrt(MTH_xSqr3(p->xX, p->xY, p->xZ)); }
#define MEC_M_vSwimNormalizeVectorInPlace(_p) \
    { \
        register float xNorm = MTH_xSqrt(MTH_xSqr3((_p)->xX, (_p)->xY, (_p)->xZ)); \
        if (xNorm != 0.0f) \
        { \
            xNorm = 1.0f / xNorm; \
            (_p)->xX = xNorm * (_p)->xX; (_p)->xY = xNorm * (_p)->xY; (_p)->xZ = xNorm * (_p)->xZ; \
        } \
    }
inline float MEC_xSwimGetZ(MTH3D_tdstVector_* p) { return p->xZ; }
inline MTH3D_tdstVector_* MEC_p_stSwimGetTranslation(MAT_tdstTransformation_* hMatrix)
{
    return (MTH3D_tdstVector_*)&hMatrix->stTransformMatrix.stCol_3;
}
#pragma push
#pragma optimization_level 4
void MEC_fn_vSwimObstacleManagement(DNM_stDynamics* p_stDynamic, HIE_tdstSuperObject_* hSupObj, float xDT)
{
    int lObstacle;
    MAT_tdstTransformation_* hCurrentMatrix;
    MAT_tdstTransformation_* hInitialMatrix;
    MAT_tdstTransformation_ stInitialMatrix;
    MAT_tdstTransformation_* hPreviousMatrix;
    MAT_tdstTransformation_* hAbsolutePreviousMatrix = NULL;
    MTH3D_tdstVector_ stPosition;
    MTH3D_tdstVector_ stVector;
    MTH3D_tdstVector_ stExtremPosition;
    MTH3D_tdstVector_ stAdjustVector;
    MTH3D_tdstVector_ stNormalVector;
    MTH3D_tdstVector_ stNormalObstacle;
    MTH3D_tdstVector_* p_stNormal;
    float xRate;
    float xZWater;
    float xOneMinusRate;
    unsigned char bOnlyEdge;
    unsigned char bEdge = 0;
    unsigned char bWaterSurface = 0;
    float xSlide;
    float xRebound;
    unsigned char bWaterBlock = 0;
    DNM_stMecObstacle* p_stObstacle;
    DNM_stMecObstacle* p_stTmpObstacle;
    DNM_stMecObstacle* p_stGroundObstacle;
    int lCounter;
    int lObstacleCounter = 0;
    int lGroundObstacle = 0;
    int lWaterObstacle;
    float xNorm;
    float xDotProd;
    MTH3D_tdstVector_* p_stCurrentPosition;
    MTH3D_tdstVector_* p_stPreviousPosition;
    MTH3D_tdstVector_ stIncidentVector;
    MTH3D_tdstVector_ stResultantVector;
    MTH3D_tdstVector_ stBaseSlide;
    MTH3D_tdstVector_ stBaseRebound;
    MTH3D_tdstVector_ stNormalizeIncidentVector;

    MTH3D_M_vNullVector(&stNormalizeIncidentVector);

    hCurrentMatrix = &p_stDynamic->m_tdstDynamicsBaseBlock.m_stCurrentMatrix;
    if (fn_ucCollSetGetCollComputeFrequencySO(hSupObj) > 1) {
        stInitialMatrix = p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousMatrix;
        hInitialMatrix = &stInitialMatrix;
        if (hInitialMatrix->eType == MAT_eTransform_Identity) {
            hInitialMatrix->eType = MAT_eTransform_Translation;
        }
        MTH3D_M_vCopyVector(&hInitialMatrix->stTransformMatrix.stCol_3, &p_stDynamic->m_tdstDynamicsAdvancedBlock.m_stCollisionTranslation);
        hInitialMatrix->stTransformMatrix.stCol_3.xW = 1.0f;
    } else {
        hInitialMatrix = &p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousMatrix;
    }

    if (MEC_fn_bCollision(&lObstacle, g_a_stObstacle, p_stDynamic, hSupObj, hInitialMatrix, hCurrentMatrix,
                          M_bGetFlag(p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags, 0x00400000)))
    {
        hPreviousMatrix = &p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousMatrix;
        hCurrentMatrix = &p_stDynamic->m_tdstDynamicsBaseBlock.m_stCurrentMatrix;
        if (DNM_M_bDynamicsIsComplexSize(p_stDynamic))
            hAbsolutePreviousMatrix = &p_stDynamic->m_tdstDynamicsComplexBlock.m_stAbsolutePreviousMatrix;
        p_stCurrentPosition = MEC_p_stSwimGetTranslation(hCurrentMatrix);
        p_stPreviousPosition = MEC_p_stSwimGetTranslation(hPreviousMatrix);

        p_stObstacle = NULL;
        p_stGroundObstacle = NULL;
        MTH3D_M_vNullVector(&stNormalVector);
        lWaterObstacle = 0;

        for (lCounter = 0; lCounter < lObstacle && !p_stGroundObstacle; lCounter++)
        {
            p_stTmpObstacle = g_a_stObstacle + lCounter;
            if ((unsigned char)(p_stTmpObstacle->m_xCollidedEntity != 99))
            {
                if (MEC_fn_bGroundNormal(p_stDynamic, &p_stTmpObstacle->m_stNorm))
                {
                    p_stGroundObstacle = p_stTmpObstacle;
                    lGroundObstacle = lCounter;
                }
            }
        }

        if (p_stGroundObstacle)
        {
            if (!(unsigned char)((g_stReport.m_ulCurrSurfaceState & 0x40) == 0x40))
            {
                MEC_fn_vGroundObstacleManagement(p_stDynamic, hSupObj, xDT);
                g_stReport.m_ulCurrSurfaceState &= ~0x40;
                return;
            }
        }

        bOnlyEdge = 1;
        for (lCounter = 0; lCounter < lObstacle && !p_stObstacle; lCounter++)
        {
            p_stTmpObstacle = g_a_stObstacle + lCounter;
            if ((unsigned char)(p_stTmpObstacle->m_xCollidedEntity != 99))
            {
                p_stObstacle = p_stTmpObstacle;
                lObstacleCounter = lCounter;
            }
        }

        for (lCounter = 0; lCounter < lObstacle; lCounter++)
        {
            p_stTmpObstacle = g_a_stObstacle + lCounter;

            if (MEC_M_bSwimTypeOfGameMaterial(p_stTmpObstacle->hCollidedMaterial, 0x4000))
                bWaterSurface = 1;

            if ((unsigned char)(p_stTmpObstacle->m_xCollidedEntity != 99))
            {
                if (MEC_fn_bSwimIsWater(p_stTmpObstacle))
                {
                    if (!lWaterObstacle)
                        lWaterObstacle = lCounter;
                }

                if (!MEC_fn_bSwimIsEntity7or8(p_stTmpObstacle->m_xCollidedEntity))
                    bOnlyEdge = 0;
                else
                    bEdge = 1;
            }
        }

        if (!p_stObstacle)
            return;

        if (p_stGroundObstacle && lGroundObstacle > lObstacleCounter)
            lObstacleCounter = lGroundObstacle;

        if (lWaterObstacle > lObstacleCounter)
            lObstacleCounter = lWaterObstacle;

        MEC_fn_vReportCollision(p_stDynamic, hSupObj, lObstacle, g_a_stObstacle, lObstacleCounter);

        if (!bOnlyEdge)
            p_stNormal = &p_stObstacle->m_stNorm;
        else
        {
            p_stNormal = &stNormalVector;
            for (lCounter = 0; lCounter < lObstacle; lCounter++)
            {
                p_stTmpObstacle = g_a_stObstacle + lCounter;
                if ((unsigned char)(p_stTmpObstacle->m_xCollidedEntity != 99))
                {
                    MTH3D_M_vAddVector(p_stNormal, p_stNormal, &p_stTmpObstacle->m_stNorm);
                }
            }

            if (!(p_stNormal->xX == 0.0f && p_stNormal->xY == 0.0f && p_stNormal->xZ == 0.0f))
            {
                MEC_vSwimNormalizeVectorInPlace(p_stNormal);
            }
            else
                p_stNormal = &p_stObstacle->m_stNorm;
        }

        xSlide = MEC_fn_xGetSlide(p_stDynamic, p_stObstacle);
        xRebound = MEC_fn_xGetRebound(p_stDynamic, p_stObstacle);

        MTH3D_M_vNullVector(&stAdjustVector);

        xDotProd = MEC_xSwimGetZ(p_stNormal);
        MTH3D_M_vSubVector(&stIncidentVector, p_stCurrentPosition, p_stPreviousPosition);
        xNorm = MTH_xSqrt(MTH_xSqr3(stIncidentVector.xX, stIncidentVector.xY, stIncidentVector.xZ));

        xDotProd = MTH_xDot3(stIncidentVector.xX, p_stNormal->xX, stIncidentVector.xY, p_stNormal->xY, stIncidentVector.xZ, xDotProd);
        MTH3D_M_vMulVectorScalar(&stVector, p_stNormal, -xDotProd);
        MTH3D_M_vAddVector(&stBaseSlide, &stIncidentVector, &stVector);
        MTH3D_M_vAddVector(&stBaseRebound, &stBaseSlide, &stVector);
        MTH3D_M_vMulScalarVector(&stResultantVector, xSlide, &stBaseSlide);
        MTH3D_M_vMulScalarVector(&stVector, xRebound, &stBaseRebound);
        stResultantVector.xX += stVector.xX;
        stResultantVector.xY += stVector.xY;
        stResultantVector.xZ += stVector.xZ;

        xDotProd = MTH_xSqr3(stResultantVector.xX, stResultantVector.xY, stResultantVector.xZ);
        if (MEC_fn_bIsNullVectorWithEps(&stResultantVector, 0.001f)) { }
        if (!MEC_fn_bIsNullVectorWithEps(&stIncidentVector, 0.001f))
        {
            MTH3D_M_vMulScalarVector(&stNormalizeIncidentVector, (1.0f / xNorm), &stIncidentVector);
        }

        if (bOnlyEdge)
        {
            xDotProd = MTH_xDot3(p_stNormal->xX, stNormalizeIncidentVector.xX, p_stNormal->xY, stNormalizeIncidentVector.xY,
                p_stNormal->xZ, stNormalizeIncidentVector.xZ);
            if (xDotProd < -0.866f)
            {
                MEC_vSwimSetTranslation(hCurrentMatrix, p_stPreviousPosition);
                MTH3D_M_vNullVector(&p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousSpeed);
                return;
            }
        }

        xRate = p_stObstacle->m_xRate;

        MEC_fn_vComputeAdjustVector(&stAdjustVector, p_stDynamic, lObstacle, g_a_stObstacle, lObstacleCounter);

        MTH3D_M_vAddVector(&stPosition, p_stCurrentPosition, &stAdjustVector);

        if (lZWaterValidity < 10)
        {
            xZWater = g_xZWater - 1.2f;
            if (stPosition.xZ > xZWater)
            {
                bWaterBlock = 1;
                if (!MEC_fn_bSwimIsWater(p_stObstacle))
                {
                    MTH3D_M_vSetVectorElements(&stVector, 0.0f, 0.0f, 1.0f);
                    xDotProd = MTH_xDot3(p_stObstacle->m_stNorm.xX, stVector.xX, p_stObstacle->m_stNorm.xY, stVector.xY,
                        p_stObstacle->m_stNorm.xZ, stVector.xZ);
                    MEC_vSwimSubScaled(&stVector, xDotProd, p_stObstacle->m_stNorm.xX, p_stObstacle->m_stNorm.xY, p_stObstacle->m_stNorm.xZ);
                    xNorm = MTH_xSqrt(MTH_xSqr3(stVector.xX, stVector.xY, stVector.xZ));
                    if (xNorm != 0.0f)
                    {
                        xNorm = (xZWater - stPosition.xZ) * ((1.0f / xNorm) * (1.0f / xNorm));
                        stVector.xX *= xNorm;
                        stVector.xY *= xNorm;
                        stVector.xZ *= xNorm;
                    }
                    else
                    {
                        stVector.xX = 0.0f;
                        stVector.xY = 0.0f;
                        stVector.xZ = xZWater - stPosition.xZ;
                    }
                }
                else
                {
                    stVector.xX = 0.0f;
                    stVector.xY = 0.0f;
                    stVector.xZ = xZWater - stPosition.xZ;
                }
                stPosition.xX += stVector.xX;
                stPosition.xY += stVector.xY;
                stPosition.xZ += stVector.xZ;
            }
        }

        /* if/else, not a ternary: retail debug keeps xOneMinusRate as its own
           local in f2, which the ternary's temporary coalesces away. */
        if (xRate >= 0.0f)
            xOneMinusRate = 1.0f - xRate;
        else
            xOneMinusRate = 0.0f;

        MTH3D_M_vMulScalarVector(&stVector, xOneMinusRate, &stResultantVector);

        if (bWaterBlock || bWaterSurface)
        {
            xDotProd = MEC_xSwimNorm(&stVector);
            stVector.xZ = 0.0f;
            if (!MEC_fn_bIsNullVectorWithEps(&stVector, 0.001f))
            {
                MEC_M_vSwimNormalizeVectorInPlace(&stVector)
                MTH3D_M_vMulScalarVector(&stVector, xDotProd, &stVector);
            }
        }

        MTH3D_M_vAddVector(&stExtremPosition, &stPosition, &stVector);

        MEC_M_vSwimCopyArr(&stPosition, p_stPreviousPosition);
        MTH3D_M_vCopyVector(p_stCurrentPosition, (MTH3D_tdstVector_*)&stExtremPosition);
        MEC_vSwimSetTranslationF(hCurrentMatrix, (MTH3D_tdstVector_*)&stExtremPosition);

        if (DNM_M_bDynamicsIsComplexSize(p_stDynamic))
            MEC_vSwimSetTranslation(hAbsolutePreviousMatrix, p_stPreviousPosition);

        MTH3D_M_vCopyVectorIdx(&stNormalObstacle, &p_stObstacle->m_stNorm);

        if (!bEdge
            && MEC_fn_bCollision(&lObstacle, g_a_stObstacle, p_stDynamic, hSupObj, hPreviousMatrix, hCurrentMatrix, 0))
        {
            for (lCounter = 0; lCounter < lObstacle; lCounter++)
            {
                p_stTmpObstacle = g_a_stObstacle + lCounter;
                if ((unsigned char)(p_stTmpObstacle->m_xCollidedEntity != 99) && !MEC_fn_bSwimIsWater(p_stTmpObstacle))
                {
                    MTH3D_M_vSubVector(&stVector, &stNormalObstacle, &p_stTmpObstacle->m_stNorm);
                    if (!MEC_fn_bIsNullVectorWithEps(&stVector, 0.001f))
                    {
                        MEC_vSwimSetTranslation(hCurrentMatrix, &stPosition);
                        MEC_M_vSwimCopyArr(p_stPreviousPosition, &stPosition);
                    }
                }
            }
        }

        MEC_fn_vComputeSpeed(p_stDynamic, xDT);
        return;
    }
    else
    {
        M_vSetFlag(p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags, 0x10000, 0);
        p_stCurrentPosition = MEC_p_stSwimGetTranslation(hCurrentMatrix);
        if (lZWaterValidity < 10)
        {
            xZWater = g_xZWater - 1.2f;
            if (p_stCurrentPosition->xZ > xZWater)
            {
                stVector.xX = 0.0f;
                stVector.xY = 0.0f;
                stVector.xZ = xZWater - p_stCurrentPosition->xZ;
                MAT_fn_vTranslate(hCurrentMatrix, &stVector);
            }
        }
    }
}
#pragma pop
