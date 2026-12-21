/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\MEC\MECTools.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>
#include "r3/CINE.h"
#include "r3/COL.h"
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
typedef struct DNM_stObstacle DNM_stObstacle;
typedef struct DNM_stReport DNM_stReport;
typedef struct DNM_stDynamicsBaseBlock DNM_stDynamicsBaseBlock;
typedef struct DNM_stDynamicsAdvancedBlock DNM_stDynamicsAdvancedBlock;
typedef struct anon_0 anon_0;
typedef struct anon_1 anon_1;
typedef struct stMACDPID stMACDPID;
typedef struct DNM_stDynamicsComplexBlock DNM_stDynamicsComplexBlock;
typedef struct DNM_stDynamics DNM_stDynamics;
typedef struct DNM_stMecMatCharacteristics DNM_stMecMatCharacteristics;
typedef struct DNM_stMecObstacle DNM_stMecObstacle;

typedef enum anon_enum_00be88f4 {
    DNM_ObsType_Nothing = 0,
    DNM_ObsType_Scenery = 1,
    DNM_ObsType_Mobile = 2,
    DNM_ObsType_DoubleEdge = 4,
    DNM_ObsType_MobileWall = 9,
    DNM_Dummy_For_Align = 2147483647,
} anon_enum_00be88f4;

struct DNM_stObstacle {
    float m_xRate; /* +0x0 */
    MTH3D_tdstVector_ m_stNorm; /* +0x4 */
    MTH3D_tdstVector_ m_stContact; /* +0x10 */
    GMT_tdstGameMaterial_* hMyMaterial; /* +0x1c */
    GMT_tdstGameMaterial_* hCollidedMaterial; /* +0x20 */
    HIE_tdstSuperObject_* mp_stSupObj; /* +0x24 */
};

struct DNM_stReport {
    unsigned int m_ulPrevSurfaceState; /* +0x0 */
    unsigned int m_ulCurrSurfaceState; /* +0x4 */
    DNM_stObstacle m_stObstacle; /* +0x8 */
    DNM_stObstacle m_stGround; /* +0x30 */
    DNM_stObstacle m_stWall; /* +0x58 */
    DNM_stObstacle m_stCharacter; /* +0x80 */
    DNM_stObstacle m_stWater; /* +0xa8 */
    DNM_stObstacle m_stCeil; /* +0xd0 */
    MTH_stMove m_stAbsolutePrevSpeed; /* +0xf8 */
    MTH_stMove m_stAbsoluteCurrSpeed; /* +0x114 */
    MTH_stMove m_stAbsolutePrevPosition; /* +0x130 */
    MTH_stMove m_stAbsoluteCurrPosition; /* +0x14c */
    char m_cBitField; /* +0x168 */
};

struct DNM_stDynamicsBaseBlock {
    int m_lObjectType; /* +0x0 */
    int m_pCurrentIdCard; /* +0x4 */
    unsigned int ulFlags; /* +0x8 */
    unsigned int ulEndFlags; /* +0xc */
    float m_xGravity; /* +0x10 */
    float m_xSlopeLimit; /* +0x14 */
    float m_xCosSlope; /* +0x18 */
    float m_xSlide; /* +0x1c */
    float m_xRebound; /* +0x20 */
    MTH3D_tdstVector_ m_stImposeSpeed; /* +0x24 */
    MTH3D_tdstVector_ m_stProposeSpeed; /* +0x30 */
    MTH3D_tdstVector_ m_stPreviousSpeed; /* +0x3c */
    MTH3D_tdstVector_ m_stScale; /* +0x48 */
    MTH3D_tdstVector_ m_stSpeedAnim; /* +0x54 */
    MTH3D_tdstVector_ m_stSafeTranslation; /* +0x60 */
    MTH3D_tdstVector_ m_stAddTranslation; /* +0x6c */
    unsigned char _extractor_padding_matrix_align[8]; /* implicitly added by extractor; +0x78..0x7f */
    MAT_tdstTransformation_ m_stPreviousMatrix; /* +0x80 */
    MAT_tdstTransformation_ m_stCurrentMatrix; /* +0xe0 */
    MTH3D_tdstMatrix_ m_stImposeRotationMatrix; /* +0x140 */
    unsigned char m_ucNbFrame; /* +0x164 */
    DNM_stReport* m_pstReport; /* +0x168 */
    unsigned char _extractor_padding_advanced_align[4]; /* implicitly added by extractor; +0x16c..0x16f */
};

struct DNM_stDynamicsAdvancedBlock {
    float m_xInertiaX; /* +0x0 */
    float m_xInertiaY; /* +0x4 */
    float m_xInertiaZ; /* +0x8 */
    float m_xStreamPrority; /* +0xc */
    float m_xStreamFactor; /* +0x10 */
    float m_xSlideFactorX; /* +0x14 */
    float m_xSlideFactorY; /* +0x18 */
    float m_xSlideFactorZ; /* +0x1c */
    float m_xPreviousSlide; /* +0x20 */
    MTH3D_tdstVector_ m_stMaxSpeed; /* +0x24 */
    MTH3D_tdstVector_ m_stStreamSpeed; /* +0x30 */
    MTH3D_tdstVector_ m_stAddSpeed; /* +0x3c */
    MTH3D_tdstVector_ m_stLimit; /* +0x48 */
    MTH3D_tdstVector_ m_stCollisionTranslation; /* +0x54 */
    MTH3D_tdstVector_ m_stInertiaTranslation; /* +0x60 */
    MTH3D_tdstVector_ m_stGroundNormal; /* +0x6c */
    MTH3D_tdstVector_ m_stWallNormal; /* +0x78 */
    char m_cCollideCounter; /* +0x84 */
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

struct DNM_stMecMatCharacteristics {
    float m_xSlide; /* +0x0 */
    float m_xRebound; /* +0x4 */
};

struct DNM_stMecObstacle {
    float m_xRate; /* +0x0 */
    MTH3D_tdstVector_ m_stNorm; /* +0x4 */
    MTH3D_tdstVector_ m_stContact; /* +0x10 */
    GMT_tdstGameMaterial_* hMyMaterial; /* +0x1c */
    GMT_tdstGameMaterial_* hCollidedMaterial; /* +0x20 */
    HIE_tdstSuperObject_* mp_stSupObj; /* +0x24 */
    anon_enum_00be88f4 m_eType; /* +0x28 */
    short m_xMyEntity; /* +0x2c */
    short m_xCollidedEntity; /* +0x2e */
    MTH3D_tdstVector_ m_stTranslation; /* +0x30 */
    MTH3D_tdstVector_ m_stZoneMove; /* +0x3c */
    MTH3D_tdstVector_ m_stZonePosition; /* +0x48 */
    float m_xZoneRadius; /* +0x54 */
    DNM_stMecMatCharacteristics m_stProperties; /* +0x58 */
    DNM_stMecMatCharacteristics m_stMyProperties; /* +0x60 */
};

tdstEngineStructure_ g_stEngineStructure;
int g_NbTrameSinceLastCanFall;
MTH3D_tdstVector_ g_stPersoMoveForCollision;
int COL_g_lMaxNumberOfCollisions;

typedef struct DNM_stMecReport DNM_stMecReport;
struct DNM_stMecReport {
    unsigned int m_ulCurrSurfaceState; /* +0x0 */
    DNM_stMecObstacle m_stObstacle; /* +0x4 */
    DNM_stMecObstacle m_stGround; /* +0x6c */
    DNM_stMecObstacle m_stWall; /* +0xd4 */
    DNM_stMecObstacle m_stCharacter; /* +0x13c */
    DNM_stMecObstacle m_stWater; /* +0x1a4 */
    DNM_stMecObstacle m_stCeil; /* +0x20c */
};
DNM_stMecReport g_stReport;

int DNM_fn_eIdentityCardGetType(void* _hCurrent);
int MEC_fn_bCeilObstacle(DNM_stDynamics* p_stDynamic, DNM_stMecObstacle* p_stObstacle);
int MEC_fn_bWallNormal(DNM_stDynamics* p_stDynamic, MTH3D_tdstVector_* p_stNormal);
int MEC_fn_bGroundNormal(DNM_stDynamics* p_stDynamic, MTH3D_tdstVector_* p_stNormal);
HIE_tdstSuperObject_* MEC_fn_hGetFatherActor(HIE_tdstSuperObject_* hSupObj);
unsigned char fn_bStandardGameIsAPlatform(HIE_tdstSuperObject_* _hSupObj);
void fn_vReputCharacterSuperObjectAtTheWorld(HIE_tdstSuperObject_* hSupObj);
void MEC_fn_vSetPlatformLink(DNM_stDynamics* p_stDynamic, HIE_tdstSuperObject_* hSupObj, HIE_tdstSuperObject_* hFatherSupObj);

inline unsigned char MEC_fn_bHasIdentityCardOfType1(DNM_stDynamics* p_stDynamic)
{
    register int hIdCard;
    return (unsigned char)((((hIdCard = p_stDynamic->m_tdstDynamicsBaseBlock.m_pCurrentIdCard) != 0) && hIdCard && (DNM_fn_eIdentityCardGetType((void*)hIdCard) == 1)));
}


/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
unsigned char MEC_fn_vBasePlatformManagement(DNM_stDynamics* p_stDynamic, HIE_tdstSuperObject_* hSupObj);
void MEC_fn_vUpdatePlatform(DNM_stDynamics* p_stDynamic, HIE_tdstSuperObject_* hSupObj, MAT_tdstTransformation_* hPreviousReferenceMatrix, MAT_tdstTransformation_* hInvPreviousReferenceMatrix);
void MEC_fn_vRepeatMove(DNM_stDynamics* p_stDynamic);
void MEC_fn_vNormalMode(DNM_stDynamics* p_stDynamic, int lMode);
void MEC_fn_vSlowMode(DNM_stDynamics* p_stDynamic, int lMode);
unsigned char MEC_fn_bNoMove(DNM_stDynamics* p_stDynamic);
unsigned char MEC_fn_bMainActor(HIE_tdstSuperObject_* hSupObj);
void MEC_fn_vComputeInertiaTranslation(DNM_stDynamics* p_stDynamic, float xDT);
void MEC_fn_vComputeStream(MTH3D_tdstVector_* p_stStream, DNM_stDynamics* p_stDynamic, float xDT, unsigned char bSlide);
void MEC_fn_vSetInitialFrameTranslation(DNM_stDynamics* p_stDynamic, MTH3D_tdstVector_* p_stVector);
HIE_tdstSuperObject_* MEC_fn_hGetFatherActor(HIE_tdstSuperObject_* hSupObj);
void MEC_fn_vDeleteNullTranslationObstacle(int lObstacle, DNM_stMecObstacle* a_stObstacle);
void MEC_fn_vDeleteHangingObstacle(int lObstacle, DNM_stMecObstacle* p_stObstacle, DNM_stDynamics* p_stDynamic);
void MEC_fn_vDeleteNoCollidedGroundFace(int lObstacle, DNM_stMecObstacle* p_stObstacle, DNM_stDynamics* p_stDynamic);
void MEC_fn_vDeleteBaseBackFace(int lObstacle, DNM_stMecObstacle* p_stObstacle, DNM_stDynamics* p_stDynamic);
void MEC_fn_vDeleteClimbBackFace(int lObstacle, DNM_stMecObstacle* p_stObstacle, DNM_stDynamics* p_stDynamic, MTH3D_tdstVector_* p_stVector);
void MEC_fn_vDeleteGiBackFace(int lObstacle, DNM_stMecObstacle* p_stObstacle, DNM_stDynamics* p_stDynamic, MTH3D_tdstVector_* p_stVector);
void MEC_fn_vDeleteOnGroundBackFace(int lObstacle, DNM_stMecObstacle* p_stObstacle, DNM_stDynamics* p_stDynamic, MTH3D_tdstVector_* p_stVector, DNM_stMecObstacle* p_stGroundObstacle);
float MEC_fn_xConvertScale(float xValue, unsigned char bAdjust);
void MEC_fn_vRoundVector(MTH3D_tdstVector_* p_stVector, float xEpsilon);
void MEC_fn_vAdjustSpeed(DNM_stDynamics* p_stDynamic, float xDT);
void MEC_fn_vAdjustScaleVector(DNM_stDynamics* p_stDynamic, MTH3D_tdstVector_* p_stVector);
void MEC_fn_vTranslateMatrixOff(DNM_stDynamics* p_stDynamic, MTH3D_tdstVector_* p_stMatrixTranslation);
void MEC_fn_vTranslateMatrixOn(DNM_stDynamics* p_stDynamic, MTH3D_tdstVector_* p_stMatrixTranslation);
void MEC_fn_vCorrectMatrix(DNM_stDynamics* p_stDynamic, MAT_tdstTransformation_* hMatrix);
void MEC_fn_vInitMatrix(DNM_stDynamics* p_stDynamic);
void MEC_fn_vComputeSpeed(DNM_stDynamics* p_stDynamic, float xDT);
unsigned char MEC_fn_bDetectStep(DNM_stDynamics* p_stDynamic, int lObstacle, DNM_stMecObstacle* p_stObstacle, DNM_stMecObstacle* p_stGroundObstacle, MTH3D_tdstVector_* p_stMoveDirection);
DNM_stMecObstacle* MEC_fn_pSelectGround(DNM_stDynamics* p_stDynamic, int lObstacle, DNM_stMecObstacle* p_stObstacle, MTH3D_tdstVector_* p_stTangentMove, unsigned char* bFirstGround);
unsigned char MEC_fn_EdgeAnalysisForCliff(DNM_stDynamics* p_stDynamic, int lObstacle, DNM_stMecObstacle* p_stObstacle);
unsigned char fn_bIsOneEdgeInCommon(int i1, int i2);
unsigned char fn_bIsTheSameCollidedEdge(int i, MTH3D_tdstVector_* pV1, MTH3D_tdstVector_* pV2, int* Ind);
void MEC_fn_vDeleteUnderGroundWall(int lObstacle, DNM_stMecObstacle* p_stObstacle, DNM_stDynamics* p_stDynamic, DNM_stMecObstacle* p_stGroundObstacle);
void MEC_fn_vDeleteWallEdge(int lObstacle, DNM_stMecObstacle* p_stObstacle, DNM_stDynamics* p_stDynamic);
void MEC_fn_vComputeCollisionTranslation(int lObstacle, DNM_stMecObstacle* p_stObstacle, MTH3D_tdstVector_* p_stMove);
float MEC_fn_xGetRebound(DNM_stDynamics* p_stDynamic, DNM_stMecObstacle* p_stObstacle);
float MEC_fn_xGetSlide(DNM_stDynamics* p_stDynamic, DNM_stMecObstacle* p_stObstacle);
int MEC_fn_bDynamicsNeedCollide(DNM_stDynamics* p_stDynamic);
unsigned char MEC_fn_bCanCrashActor(DNM_stMecObstacle* p_stCollideObstacle);
int MEC_fn_bCeilObstacle(DNM_stDynamics* p_stDynamic, DNM_stMecObstacle* p_stObstacle);
int MEC_fn_bGroundNormal(DNM_stDynamics* p_stDynamic, MTH3D_tdstVector_* p_stNormal);

DNM_stDynamics* fn_p_stDynamGetDynamicsSO(HIE_tdstSuperObject_* hSupObj);
int DNM_fn_eIdentityCardGetType(void* _hCurrent);
void MEC_fn_vDynamicComputeAbsoluteMatrix(DNM_stDynamics* p_stDynamic, HIE_tdstSuperObject_* hSupObj, MAT_tdstTransformation_* hPreviousMatrix, MAT_tdstTransformation_* hInvPreviousMatrix, MAT_tdstTransformation_* hCurrentMatrix);
float powf(float _xBase, float _xExponent);











/* abs.s has no C form under MWCC; only that instruction is asm. */
inline float MTH_xAbs(float xValue)
{
    float xResult;
    asm { abs.s xResult, xValue }
    return xResult;
}

inline unsigned char MTH3D_M_bIsNullVector(MTH3D_tdstVector_* p_stVector)
{
    return (MTH_xAbs(p_stVector->xX) < 0.001f) && (MTH_xAbs(p_stVector->xY) < 0.001f) && (MTH_xAbs(p_stVector->xZ) < 0.001f);
}

#define MTH3D_M_vCopyVector(p_stDst, p_stSrc) { (p_stDst)->xX = (p_stSrc)->xX; (p_stDst)->xY = (p_stSrc)->xY; (p_stDst)->xZ = (p_stSrc)->xZ; }
#define MTH3D_M_vMulScalarVector(p_stDst, xScalar, p_stSrc) { (p_stDst)->xX = (xScalar) * (p_stSrc)->xX; (p_stDst)->xY = (xScalar) * (p_stSrc)->xY; (p_stDst)->xZ = (xScalar) * (p_stSrc)->xZ; }
#define MTH3D_M_vAddVector(p_stDst, p_stA, p_stB) { (p_stDst)->xX = (p_stA)->xX + (p_stB)->xX; (p_stDst)->xY = (p_stA)->xY + (p_stB)->xY; (p_stDst)->xZ = (p_stA)->xZ + (p_stB)->xZ; }

/* sqrt.s has no C form under MWCC; only that instruction is asm. */
inline float MTH_xSqrt(float xValue) { float xResult; asm { sqrt.s xResult, xValue } return xResult; }

/* mula.s/madda.s/madd.s have no C form under MWCC; only those instructions are asm. */
inline float MTH_xDot3(float _x1, float _x2, float _y1, float _y2, float _z1, float _z2) { float _r; asm { mula.s _x1, _x2 } asm { madda.s _y1, _y2 } asm { madd.s _r, _z1, _z2 } return _r; }
inline float MTH_xSqr2(float _x, float _y) { float _r; asm { mula.s _x, _x } asm { madd.s _r, _y, _y } return _r; }
inline float MTH_xSqr3(float _x, float _y, float _z) { float _r; asm { mula.s _x, _x } asm { madda.s _y, _y } asm { madd.s _r, _z, _z } return _r; }

inline unsigned char MEC_fn_bIn(float x, float b) { unsigned char r; if (x > -b && x < b) r = 1; else r = 0; return r; }


inline unsigned char MEC_fn_bIsEntity7or8(short xEntity)
{
    int bResult = 1;
    if ((unsigned int)(xEntity - 7) > 1)
        bResult = 0;
    return bResult;
}

#define GMT_C_InvalidCollideMaterial ((GMT_tdstCollideMaterial_*)-1)

inline unsigned char MEC_fn_bMaterialHasType(GMT_tdstGameMaterial_* hMaterial, unsigned short uwType)
{
    GMT_tdstCollideMaterial_* hCollideMaterial = hMaterial->hCollideMaterial;
    return (hCollideMaterial != GMT_C_InvalidCollideMaterial) && ((hCollideMaterial->xIdentifier & uwType) == uwType);
}

/* Retail evaluates this test with its own collide-material temporary, as an
 * inlined helper (the original name is not in the debug data). */
inline unsigned char MEC_fn_bMaterialHasType4(GMT_tdstGameMaterial_* hMaterial)
{
    GMT_tdstCollideMaterial_* hCollideMaterial = hMaterial->hCollideMaterial;
    return (hCollideMaterial != GMT_C_InvalidCollideMaterial) && ((hCollideMaterial->xIdentifier & 0x10) == 0x10);
}


unsigned char GAM_fn_bIsMovedOne(HIE_tdstSuperObject_* hSupObj, MTH3D_tdstVector_* p_stMove);

inline unsigned char MEC_fn_bMaterialsHaveType(DNM_stMecObstacle* p_stObstacle, unsigned short uwType)
{
    int bResult = MEC_fn_bMaterialHasType(p_stObstacle->hCollidedMaterial, uwType) != 0;
    if (bResult)
        bResult = MEC_fn_bMaterialHasType(p_stObstacle->hMyMaterial, uwType) != 0;
    return bResult;
}

void MAT_fn_vGetRotationVectorBaseJ(MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* _p_stVector);




/* Truncation through the engine's $f30 conversion: retail keeps the integer
 * in $f30 and converts it straight back ("cvt.w.s $f30, x; mfc1 r, $f30;
 * cvt.s.w y, $f30"), which only hand-written asm produces. */
inline float MTH_M_xTruncate(float _xValue)
{
    long _lResult;
    float _xResult;
    asm
    {
        cvt.w.s f30, _xValue
        mfc1 _lResult, f30
        cvt.s.w _xResult, f30
    }
    return _xResult;
}





/* Engine float-to-int macro: retail converts through f30. */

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


void MAT_fn_vNormalize(MAT_tdstTransformation_* _hTransform);
void MAT_fn_vSetScale(MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* _p_stScale);






int printf(const char* _format, ...);
unsigned short GMT_fn_hGetCollideMaterialIdentifier(GMT_tdstCollideMaterial_* _hCollideMaterial);
int COL_fn_iNbCollidedEdges(void);
void COL_fn_vGetCollidedEgde(int Ind, MTH3D_tdstVector_* _pV1, MTH3D_tdstVector_* _pV2, int* i);
unsigned char fn_bIsOneEdgeInCommon(int i1, int i2);
unsigned char fn_bIsTheSameCollidedEdge(int i, MTH3D_tdstVector_* pV1, MTH3D_tdstVector_* pV2, int* Ind);









inline HIE_tdstSuperObject_* MEC_fn_hFA(HIE_tdstSuperObject_* h)
{
    if (h->ulTypeOfLinkedObject != 2)
    {
        do {
            h = h->hFatherDyn;
            if (h == NULL) return h;
        } while (h->ulTypeOfLinkedObject != 2);
    }
    return h;
}



int MEC_fn_bGroundNormal(DNM_stDynamics* p_stDynamic, MTH3D_tdstVector_* p_stNormal)
{
    return p_stNormal->xZ >= *(float*)((char*)p_stDynamic + 0x18);
}

int MEC_fn_bCeilObstacle(DNM_stDynamics* p_stDynamic, DNM_stMecObstacle* p_stObstacle)
{
    float xLimit;
    float xNegCos = -p_stDynamic->m_tdstDynamicsBaseBlock.m_xCosSlope;
    xLimit = xNegCos;
    if (p_stObstacle->m_stNorm.xZ < xLimit)
        return 1;
    return 0;
}

unsigned char MEC_fn_bCanCrashActor(DNM_stMecObstacle* p_stCollideObstacle)
{
    HIE_tdstSuperObject_* hSupObj;

    hSupObj = p_stCollideObstacle->mp_stSupObj;
    if (hSupObj == NULL) return 0;
    hSupObj = MEC_fn_hFA(hSupObj);
    return ((fn_ulStandardGameGetCustomBitsSO(hSupObj) & 0x40) ^ 0x40) != 0;
}

int MEC_fn_bDynamicsNeedCollide(DNM_stDynamics* p_stDynamic)
{
    return !MAT_fn_bAreEquivalent(&p_stDynamic->m_tdstDynamicsBaseBlock.m_stCurrentMatrix, &p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousMatrix);
}

float MEC_fn_xGetSlide(DNM_stDynamics* p_stDynamic, DNM_stMecObstacle* p_stObstacle)
{
    float xSlide;

    if (p_stObstacle == NULL)
        return 0.0f;

    xSlide = 0.0f;
    if ((p_stDynamic->m_tdstDynamicsBaseBlock.ulFlags & 0x80) ? 1 : 0)
        xSlide = p_stDynamic->m_tdstDynamicsBaseBlock.m_xSlide;
    return xSlide;
}

float MEC_fn_xGetRebound(DNM_stDynamics* p_stDynamic, DNM_stMecObstacle* p_stObstacle)
{
    float xRebound;

    if (p_stObstacle == NULL)
        return 0.0f;

    xRebound = 0.0f;
    if ((p_stDynamic->m_tdstDynamicsBaseBlock.ulFlags & 0x80) ? 1 : 0)
        xRebound = p_stDynamic->m_tdstDynamicsBaseBlock.m_xRebound;
    return xRebound;
}

void MEC_fn_vComputeCollisionTranslation(int lObstacle, DNM_stMecObstacle* p_stObstacle, MTH3D_tdstVector_* p_stMove)
{
    float xNorm;
    MTH3D_tdstVector_ stVector;
    int lCounter;
    float xRate;
    DNM_stMecObstacle* p_stTmpObstacle;

    for (lCounter = 0; lCounter < lObstacle; lCounter++)
    {
        p_stTmpObstacle = &p_stObstacle[lCounter];
        if ((unsigned char)(p_stTmpObstacle->m_xCollidedEntity != 99))
        {
            xRate = p_stTmpObstacle->m_xRate;
            if (xRate > 1.0f)
            {
                p_stTmpObstacle->m_xRate = 1.0f;
                xNorm = MTH_xSqrt(MTH_xSqr3(p_stTmpObstacle->m_stZoneMove.xX, p_stTmpObstacle->m_stZoneMove.xY, p_stTmpObstacle->m_stZoneMove.xZ));
                if (xNorm != 0.0f)
                {
                    MTH3D_M_vMulScalarVector(&stVector, 1.0f / xNorm, &p_stTmpObstacle->m_stZoneMove);
                }
                else
                {
                    stVector = p_stTmpObstacle->m_stZoneMove;
                }
                MTH3D_M_vMulScalarVector(&stVector, p_stTmpObstacle->m_xZoneRadius, &stVector);
                MTH3D_M_vAddVector(&stVector, &stVector, &p_stTmpObstacle->m_stZonePosition);
                ((unsigned int*)&p_stTmpObstacle->m_stContact)[0] = ((unsigned int*)&stVector)[0];
                ((unsigned int*)&p_stTmpObstacle->m_stContact)[1] = ((unsigned int*)&stVector)[1];
                ((unsigned int*)&p_stTmpObstacle->m_stContact)[2] = ((unsigned int*)&stVector)[2];
            }
            else if (xRate >= 0.0f)
            {
                MTH3D_M_vMulScalarVector(&p_stTmpObstacle->m_stTranslation, 1.0f - p_stTmpObstacle->m_xRate, p_stMove);
            }
        }
    }
}

void MEC_fn_vDeleteWallEdge(int lObstacle, DNM_stMecObstacle* p_stObstacle, DNM_stDynamics* p_stDynamic)
{
    int lCounter1;
    DNM_stMecObstacle* p_stTmpObstacle;
    DNM_stMecObstacle* p_stTmpObstacle1;
    int lCounter;
    unsigned char bRemoveEdge = 1;

    for (lCounter = 0; lCounter < lObstacle; lCounter++)
    {
        p_stTmpObstacle = &p_stObstacle[lCounter];
        if ((unsigned char)(p_stTmpObstacle->m_xCollidedEntity != 99)
            && MEC_fn_bIn(p_stTmpObstacle->m_stNorm.xZ, p_stDynamic->m_tdstDynamicsBaseBlock.m_xCosSlope)
            && p_stTmpObstacle->m_xCollidedEntity == 8
            && !(unsigned char)((p_stTmpObstacle->m_eType & 4) == 4))
        {
            for (lCounter1 = 0; lCounter1 < lObstacle; lCounter1++)
            {
                if (lCounter1 != lCounter)
                {
                    p_stTmpObstacle1 = &p_stObstacle[lCounter1];
                    if ((unsigned char)(p_stTmpObstacle1->m_xCollidedEntity != 99)
                        && MEC_fn_bIsEntity7or8(p_stTmpObstacle1->m_xCollidedEntity)
                        && MEC_fn_bIn(p_stTmpObstacle1->m_stNorm.xZ, p_stDynamic->m_tdstDynamicsBaseBlock.m_xCosSlope))
                    {
                        MTH3D_tdstVector_ stVector;
                        stVector.xX = p_stTmpObstacle->m_stContact.xX - p_stTmpObstacle1->m_stContact.xX;
                        stVector.xY = p_stTmpObstacle->m_stContact.xY - p_stTmpObstacle1->m_stContact.xY;
                        stVector.xZ = p_stTmpObstacle->m_stContact.xZ - p_stTmpObstacle1->m_stContact.xZ;
                        if (MTH3D_M_bIsNullVector(&stVector))
                            bRemoveEdge = 0;
                    }
                }
            }
            if (bRemoveEdge)
                p_stTmpObstacle->m_xCollidedEntity = 99;
        }
    }
}

/* Same range test as MEC_fn_bIn, operands read through pointers (keeps retail's FP register order). */
inline unsigned char MEC_fn_bInPtr(float* x, float* b) { unsigned char r; if (*x > -*b && *x < *b) r = 1; else r = 0; return r; }

void MEC_fn_vDeleteUnderGroundWall(int lObstacle, DNM_stMecObstacle* p_stObstacle, DNM_stDynamics* p_stDynamic, DNM_stMecObstacle* p_stGroundObstacle)
{
    union { MTH3D_tdstVector_ stVector; unsigned int a3_ulWord[3]; } stContact;
    MTH3D_tdstVector_* p_stNormal;
    int lCounter;
    DNM_stMecObstacle* p_stTmpObstacle;
    DNM_stMecObstacle* p_stGroundEdge;

    if (p_stGroundObstacle == NULL)
        return;

    p_stGroundEdge = NULL;
    for (lCounter = 0; lCounter < lObstacle && p_stGroundEdge == NULL; lCounter++)
    {
        p_stTmpObstacle = &p_stObstacle[lCounter];
        if ((unsigned char)(p_stTmpObstacle->m_xCollidedEntity != 99)
            && ((p_stTmpObstacle->m_stNorm.xZ >= p_stDynamic->m_tdstDynamicsBaseBlock.m_xCosSlope) ? 1 : 0)
            && MEC_fn_bIsEntity7or8(p_stTmpObstacle->m_xCollidedEntity)
            && p_stTmpObstacle->m_stContact.xZ <= p_stGroundObstacle->m_stContact.xZ)
            p_stGroundEdge = p_stTmpObstacle;
    }

    p_stNormal = &p_stGroundObstacle->m_stNorm;
    stContact.a3_ulWord[0] = ((unsigned int*)&(p_stGroundEdge ? p_stGroundEdge : p_stGroundObstacle)->m_stContact)[0];
    stContact.a3_ulWord[1] = ((unsigned int*)&(p_stGroundEdge ? p_stGroundEdge : p_stGroundObstacle)->m_stContact)[1];
    stContact.a3_ulWord[2] = ((unsigned int*)&(p_stGroundEdge ? p_stGroundEdge : p_stGroundObstacle)->m_stContact)[2];

    for (lCounter = 0; lCounter < lObstacle; lCounter++)
    {
        p_stTmpObstacle = &p_stObstacle[lCounter];
        if ((unsigned char)(p_stTmpObstacle->m_xCollidedEntity != 99) && MEC_fn_bInPtr(&p_stTmpObstacle->m_stNorm.xZ, &p_stDynamic->m_tdstDynamicsBaseBlock.m_xCosSlope))
        {
            MTH3D_tdstVector_ stVector;
            stVector.xX = p_stTmpObstacle->m_stContact.xX - stContact.stVector.xX;
            stVector.xY = p_stTmpObstacle->m_stContact.xY - stContact.stVector.xY;
            stVector.xZ = p_stTmpObstacle->m_stContact.xZ - stContact.stVector.xZ;
            if (MTH_xDot3(stVector.xX, p_stNormal->xX, stVector.xY, p_stNormal->xY, stVector.xZ, p_stNormal->xZ) <= 0.0f)
                p_stTmpObstacle->m_xCollidedEntity = 99;
        }
    }
}

unsigned char fn_bIsTheSameCollidedEdge(int i, MTH3D_tdstVector_* pV1, MTH3D_tdstVector_* pV2, int* Ind)
{
    MTH3D_tdstVector_ V2;
    MTH3D_tdstVector_ V1;

    COL_fn_vGetCollidedEgde(i, &V2, &V1, Ind);
    if ((MTH_xAbs(pV1->xX - V2.xX) < 0.001f && MTH_xAbs(pV1->xY - V2.xY) < 0.001f && MTH_xAbs(pV1->xZ - V2.xZ) < 0.001f
        && MTH_xAbs(pV2->xX - V1.xX) < 0.001f && MTH_xAbs(pV2->xY - V1.xY) < 0.001f && MTH_xAbs(pV2->xZ - V1.xZ) < 0.001f)
        || (MTH_xAbs(pV2->xX - V2.xX) < 0.001f && MTH_xAbs(pV2->xY - V2.xY) < 0.001f && MTH_xAbs(pV2->xZ - V2.xZ) < 0.001f
        && MTH_xAbs(pV1->xX - V1.xX) < 0.001f && MTH_xAbs(pV1->xY - V1.xY) < 0.001f && MTH_xAbs(pV1->xZ - V1.xZ) < 0.001f))
        return 1;
    return 0;
}

unsigned char fn_bIsOneEdgeInCommon(int i1, int i2)
{
    MTH3D_tdstVector_ V11;
    MTH3D_tdstVector_ V12;
    MTH3D_tdstVector_ V21;
    MTH3D_tdstVector_ V22;
    int Ind;

    COL_fn_vGetCollidedEgde(i1, &V11, &V12, &Ind);
    COL_fn_vGetCollidedEgde(i2, &V21, &V22, &Ind);
    if ((MTH_xAbs(V11.xX - V21.xX) < 0.001f && MTH_xAbs(V11.xY - V21.xY) < 0.001f && MTH_xAbs(V11.xZ - V21.xZ) < 0.001f)
        || (MTH_xAbs(V11.xX - V22.xX) < 0.001f && MTH_xAbs(V11.xY - V22.xY) < 0.001f && MTH_xAbs(V11.xZ - V22.xZ) < 0.001f)
        || (MTH_xAbs(V12.xX - V21.xX) < 0.001f && MTH_xAbs(V12.xY - V21.xY) < 0.001f && MTH_xAbs(V12.xZ - V21.xZ) < 0.001f)
        || (MTH_xAbs(V12.xX - V22.xX) < 0.001f && MTH_xAbs(V12.xY - V22.xY) < 0.001f && MTH_xAbs(V12.xZ - V22.xZ) < 0.001f))
        return 1;
    return 0;
}

unsigned char MEC_fn_EdgeAnalysisForCliff(DNM_stDynamics* p_stDynamic, int lObstacle, DNM_stMecObstacle* p_stObstacle)
{
    unsigned char bThereIsAWallGround;
    unsigned short xM;
    int j;
    int i;
    int Ind;
    DNM_stMecObstacle* param0;
    DNM_stMecObstacle* p_stTmpObstacle;
    MTH3D_tdstVector_ V1;
    union { MTH3D_tdstVector_ stVector; unsigned int a3_ulWord[3]; } uV2;
    int IndWallGround;
    int lCounter;

    bThereIsAWallGround = 0;
    IndWallGround = 0;
    g_NbTrameSinceLastCanFall++;
    if (lObstacle == 0)
        return 0;
    if ((lObstacle == 1) && (unsigned char)((p_stObstacle->m_xCollidedEntity == 7) || (p_stObstacle->m_xCollidedEntity == 8)) && ((p_stObstacle->m_stNorm.xZ >= p_stDynamic->m_tdstDynamicsBaseBlock.m_xCosSlope) ? 1 : 0))
    {
        g_NbTrameSinceLastCanFall = 0;
        return 0;
    }
    if ((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x100) ? 1 : 0)
    {
        for (lCounter = 0; lCounter < lObstacle; lCounter++)
        {
            p_stTmpObstacle = &p_stObstacle[lCounter];
            if (p_stTmpObstacle->hCollidedMaterial != NULL)
            {
                GMT_tdstCollideMaterial_* hCollideMaterial = p_stTmpObstacle->hCollidedMaterial->hCollideMaterial;
                if ((hCollideMaterial != GMT_C_InvalidCollideMaterial) && (hCollideMaterial != NULL))
                {
                    xM = GMT_fn_hGetCollideMaterialIdentifier(hCollideMaterial);
                    if ((xM & 0x10) && (xM & 8))
                        p_stTmpObstacle->m_xCollidedEntity = 99;
                }
            }
        }
    }
    if (lObstacle >= COL_g_lMaxNumberOfCollisions)
    {
        printf("***************************************************************\n");
        printf("WARNING COLLISION :\n");
        printf("Too much collision : %d; number of collided edges : %d\n", lObstacle, COL_fn_iNbCollidedEdges());
        printf("***************************************************************\n");
        return 0;
    }
    for (lCounter = 0; lCounter < lObstacle; lCounter++)
    {
        p_stTmpObstacle = &p_stObstacle[lCounter];
        if (!MEC_fn_bMaterialHasType(p_stTmpObstacle->hMyMaterial, 8)
            && !(unsigned char)((p_stTmpObstacle->m_xCollidedEntity == 7) || (p_stTmpObstacle->m_xCollidedEntity == 8))
            && ((p_stTmpObstacle->m_stNorm.xZ >= p_stDynamic->m_tdstDynamicsBaseBlock.m_xCosSlope) ? 1 : 0))
            return 0;
    }
    for (lCounter = 0; lCounter < COL_fn_iNbCollidedEdges(); lCounter++)
    {
        COL_fn_vGetCollidedEgde(lCounter, &V1, &uV2.stVector, &Ind);
        if (Ind < lObstacle)
        {
            p_stTmpObstacle = &p_stObstacle[Ind];
            if ((p_stTmpObstacle->m_eType != 0) && !MEC_fn_bMaterialHasType(p_stTmpObstacle->hMyMaterial, 8) && ((p_stTmpObstacle->m_stNorm.xZ >= p_stDynamic->m_tdstDynamicsBaseBlock.m_xCosSlope) ? 1 : 0))
            {
                for (i = 0; i < COL_fn_iNbCollidedEdges(); i++)
                {
                    if ((i != lCounter) && fn_bIsTheSameCollidedEdge(i, &V1, &uV2.stVector, &Ind))
                    {
                        param0 = &p_stObstacle[Ind];
                        if (!MEC_fn_bMaterialHasType(p_stTmpObstacle->hMyMaterial, 8)
                            && (MEC_fn_bIn(param0->m_stNorm.xZ, p_stDynamic->m_tdstDynamicsBaseBlock.m_xCosSlope) || (param0->m_stNorm.xZ < 0.0f))
                            && (param0->m_xCollidedEntity == 8))
                        {
                            V1.xX = param0->m_stZonePosition.xX - param0->m_stContact.xX;
                            V1.xY = param0->m_stZonePosition.xY - param0->m_stContact.xY;
                            V1.xZ = param0->m_stZonePosition.xZ - param0->m_stContact.xZ;
                            if ((param0->m_stNorm.xX != 0.0f) || (param0->m_stNorm.xY != 0.0f))
                            {
                                uV2.a3_ulWord[0] = *(unsigned int*)&param0->m_stNorm.xX;
                                uV2.a3_ulWord[1] = *(unsigned int*)&param0->m_stNorm.xY;
                                uV2.a3_ulWord[2] = *(unsigned int*)&param0->m_stNorm.xZ;
                                *(float*)(int)&uV2.stVector.xZ = 0.0f;
                                if (MTH_xDot3(V1.xX, uV2.stVector.xX, V1.xY, uV2.stVector.xY, V1.xZ, uV2.stVector.xZ) > 0.0f)
                                {
                                    if ((g_stPersoMoveForCollision.xX == 0.0f) && (g_stPersoMoveForCollision.xY == 0.0f) && (g_stPersoMoveForCollision.xZ == 0.0f))
                                    {
                                        IndWallGround = i;
                                        bThereIsAWallGround = 1;
                                        break;
                                    }
                                    if (MTH_xDot3(g_stPersoMoveForCollision.xX, uV2.stVector.xX, g_stPersoMoveForCollision.xY, uV2.stVector.xY, g_stPersoMoveForCollision.xZ, uV2.stVector.xZ) > -0.7f)
                                    {
                                        IndWallGround = i;
                                        bThereIsAWallGround = 1;
                                        break;
                                    }
                                    p_stTmpObstacle->m_stContact.xX = p_stTmpObstacle->m_stZonePosition.xX;
                                    p_stTmpObstacle->m_stContact.xY = p_stTmpObstacle->m_stZonePosition.xY;
                                    break;
                                }
                            }
                        }
                    }
                }
                if (bThereIsAWallGround)
                {
                    g_NbTrameSinceLastCanFall = 0;
                    for (j = 0; j < COL_fn_iNbCollidedEdges(); j++)
                    {
                        COL_fn_vGetCollidedEgde(j, &V1, &uV2.stVector, &Ind);
                        p_stTmpObstacle = &p_stObstacle[Ind];
                        if (((p_stTmpObstacle->m_stNorm.xZ >= p_stDynamic->m_tdstDynamicsBaseBlock.m_xCosSlope) ? 1 : 0) && fn_bIsOneEdgeInCommon(IndWallGround, j))
                            p_stTmpObstacle->m_xCollidedEntity = 99;
                    }
                    return 1;
                }
            }
        }
        else
        {
            printf("*****************************************************************\n");
            printf("WARNING COLLISION :\n");
            printf("Edge collide Index is too big : %d; number of collision : %d\n", Ind, lObstacle);
            printf("*****************************************************************\n");
        }
    }
    return 0;
}

#define MTH3D_M_vSubVector(VectDest, VectA, VectB) { (VectDest)->xX = (VectA)->xX - (VectB)->xX; (VectDest)->xY = (VectA)->xY - (VectB)->xY; (VectDest)->xZ = (VectA)->xZ - (VectB)->xZ; }

/* Division guarded against a zero divisor, inlined (retail keeps the quotient in the dividend's register). */
inline float MTH_xSafeDiv(float a, float b) { if (b == 0.0f) return 1.0f; return a / b; }

#pragma push
#pragma optimization_level 4
DNM_stMecObstacle* MEC_fn_pSelectGround(DNM_stDynamics* p_stDynamic, int lObstacle, DNM_stMecObstacle* p_stObstacle, MTH3D_tdstVector_* p_stTangentMove, unsigned char* bFirstGround)
{
    float xCos;
    float xDelta;
    float xGroundDeltaRate;
    DNM_stMecObstacle* p_stGroundObstacle;
    DNM_stMecObstacle* p_stTmpObstacle;
    int lCounter;

    xGroundDeltaRate = 0.0f;
    p_stGroundObstacle = NULL;
    *bFirstGround = 1;
    for (lCounter = 0; lCounter < lObstacle; lCounter++)
    {
        p_stTmpObstacle = &p_stObstacle[lCounter];
        if ((unsigned char)(p_stTmpObstacle->m_xCollidedEntity != 99) && (unsigned char)((p_stTmpObstacle->m_stNorm.xZ >= p_stDynamic->m_tdstDynamicsBaseBlock.m_xCosSlope) ? 1 : 0))
        {
            if (p_stGroundObstacle == NULL)
            {
                p_stGroundObstacle = p_stTmpObstacle;
                if ((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x10) ? 1 : 0)
                {
                    if (!(unsigned char)(p_stTmpObstacle->m_xRate < 0.0f))
                        return p_stTmpObstacle;
                }
                xGroundDeltaRate = MTH_xAbs(p_stTmpObstacle->m_xRate - 0.5f);
            }
            else
            {
                MTH3D_tdstVector_ stVector;
                MTH3D_M_vSubVector(&stVector, &p_stGroundObstacle->m_stContact, &p_stTmpObstacle->m_stContact);
                if (stVector.xZ > 0.3f)
                {
                    xCos = MTH_xDot3(p_stTangentMove->xX, p_stTmpObstacle->m_stNorm.xX, p_stTangentMove->xY, p_stTmpObstacle->m_stNorm.xY, p_stTangentMove->xZ, p_stTmpObstacle->m_stNorm.xZ);
                    if (xCos < 0.001f)
                    {
                        xCos = MTH_xSqrt(MTH_xSqr3(p_stTangentMove->xX, p_stTangentMove->xY, p_stTangentMove->xZ));
                        xDelta = MTH_xAbs(stVector.xZ);
                        xDelta = MTH_xSqrt(MTH_xSqr2(xCos, xDelta));
                        xCos = MTH_xSafeDiv(xCos, xDelta);
                        xDelta = MTH_xDot3(p_stGroundObstacle->m_stNorm.xX, p_stTmpObstacle->m_stNorm.xX, p_stGroundObstacle->m_stNorm.xY, p_stTmpObstacle->m_stNorm.xY, p_stGroundObstacle->m_stNorm.xZ, p_stTmpObstacle->m_stNorm.xZ);
                        if (xDelta > xCos)
                        {
                            xCos = MTH_xAbs(p_stTmpObstacle->m_xRate - 0.5f);
                            if (xCos < xGroundDeltaRate)
                            {
                                p_stGroundObstacle = p_stTmpObstacle;
                                *bFirstGround = 0;
                                xGroundDeltaRate = xCos;
                            }
                        }
                    }
                }
            }
        }
    }
    return p_stGroundObstacle;
}
#pragma pop

unsigned char MEC_fn_bDetectStep(DNM_stDynamics* p_stDynamic, int lObstacle, DNM_stMecObstacle* p_stObstacle, DNM_stMecObstacle* p_stGroundObstacle, MTH3D_tdstVector_* p_stMoveDirection)
{
    unsigned char bStepCandidate;
    unsigned char bFindGround;
    unsigned char bStep;
    int lCounter;
    DNM_stMecObstacle* p_stTmpObstacle;

    bStep = 0;
    bStepCandidate = 0;
    bFindGround = 0;
    if (!((unsigned char)((p_stGroundObstacle->m_xCollidedEntity == 7) || (p_stGroundObstacle->m_xCollidedEntity == 8))))
        return 0;
    for (lCounter = 0; lCounter < lObstacle; lCounter++)
    {
        p_stTmpObstacle = &p_stObstacle[lCounter];
        if ((unsigned char)(p_stTmpObstacle->m_xCollidedEntity != 99))
        {
            if (p_stTmpObstacle == p_stGroundObstacle)
            {
                bFindGround = 1;
            }
            else if (MEC_fn_bIn(p_stTmpObstacle->m_stNorm.xZ, p_stDynamic->m_tdstDynamicsBaseBlock.m_xCosSlope))
            {
                MTH3D_tdstVector_ stVector;
                stVector.xX = p_stGroundObstacle->m_stContact.xX - p_stTmpObstacle->m_stContact.xX;
                stVector.xY = p_stGroundObstacle->m_stContact.xY - p_stTmpObstacle->m_stContact.xY;
                stVector.xZ = p_stGroundObstacle->m_stContact.xZ - p_stTmpObstacle->m_stContact.xZ;
                if ((stVector.xX == 0.0f) && (stVector.xY == 0.0f) && (stVector.xZ == 0.0f))
                {
                    if (MTH_xDot3(p_stTmpObstacle->m_stNorm.xX, p_stMoveDirection->xX, p_stTmpObstacle->m_stNorm.xY, p_stMoveDirection->xY, p_stTmpObstacle->m_stNorm.xZ, p_stMoveDirection->xZ) < 0.0f)
                        bStepCandidate = 1;
                }
            }
            else if ((p_stTmpObstacle->m_stNorm.xZ >= p_stDynamic->m_tdstDynamicsBaseBlock.m_xCosSlope) ? 1 : 0)
            {
                MTH3D_tdstVector_ stVector;
                stVector.xX = p_stGroundObstacle->m_stContact.xX - p_stTmpObstacle->m_stContact.xX;
                stVector.xY = p_stGroundObstacle->m_stContact.xY - p_stTmpObstacle->m_stContact.xY;
                stVector.xZ = p_stGroundObstacle->m_stContact.xZ - p_stTmpObstacle->m_stContact.xZ;
                if (stVector.xZ < 0.3f)
                {
                    if (!((stVector.xX == 0.0f) && (stVector.xY == 0.0f) && (stVector.xZ == 0.0f)))
                    {
                        if (bStepCandidate && bFindGround)
                        {
                            bStep = 1;
                            bStepCandidate = 0;
                        }
                    }
                }
            }
        }
    }
    return bStep;
}

void MEC_fn_vComputeSpeed(DNM_stDynamics* p_stDynamic, float xDT)
{
    union { MTH3D_tdstVector_ stSpeed; unsigned int a3_ulWord[3]; } uSpeed;

    uSpeed.stSpeed.xX = p_stDynamic->m_tdstDynamicsBaseBlock.m_stCurrentMatrix.stTransformMatrix.stCol_3.xX - p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousMatrix.stTransformMatrix.stCol_3.xX;
    uSpeed.stSpeed.xY = p_stDynamic->m_tdstDynamicsBaseBlock.m_stCurrentMatrix.stTransformMatrix.stCol_3.xY - p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousMatrix.stTransformMatrix.stCol_3.xY;
    uSpeed.stSpeed.xZ = p_stDynamic->m_tdstDynamicsBaseBlock.m_stCurrentMatrix.stTransformMatrix.stCol_3.xZ - p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousMatrix.stTransformMatrix.stCol_3.xZ;
    uSpeed.stSpeed.xX /= xDT;
    uSpeed.stSpeed.xY /= xDT;
    uSpeed.stSpeed.xZ /= xDT;
    ((unsigned int*)&p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousSpeed)[0] = uSpeed.a3_ulWord[0];
    ((unsigned int*)&p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousSpeed)[1] = uSpeed.a3_ulWord[1];
    ((unsigned int*)&p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousSpeed)[2] = uSpeed.a3_ulWord[2];
}

void MEC_fn_vInitMatrix(DNM_stDynamics* p_stDynamic)
{
    MAT_tdstTransformation_* hCurrentMatrix;
    MAT_tdstTransformation_* hPreviousMatrix;

    hCurrentMatrix = &p_stDynamic->m_tdstDynamicsBaseBlock.m_stCurrentMatrix;
    hPreviousMatrix = &p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousMatrix;
    if ((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x4) ? 1 : 0)
    {
        p_stDynamic->m_tdstDynamicsComplexBlock.m_stPrevPreviousMatrix = *hPreviousMatrix;
        p_stDynamic->m_tdstDynamicsComplexBlock.m_stAbsolutePreviousMatrix = *hCurrentMatrix;
    }
    *hPreviousMatrix = *hCurrentMatrix;
}

void MEC_fn_vCorrectMatrix(DNM_stDynamics* p_stDynamic, MAT_tdstTransformation_* hMatrix)
{
    MAT_fn_vNormalize(hMatrix);
    MAT_fn_vSetScale(hMatrix, &p_stDynamic->m_tdstDynamicsBaseBlock.m_stScale);
}

inline MTH3D_tdstVector_* POS_fn_p_stGetTranslationVector(MAT_tdstTransformation_* hMatrix)
{
    return (MTH3D_tdstVector_*)&hMatrix->stTransformMatrix.stCol_3;
}

inline void POS_fn_vSetTranslationVectorSub(MAT_tdstTransformation_* hMatrix, MTH3D_tdstVector_* p_stA, MTH3D_tdstVector_* p_stB)
{
    union { MTH3D_tdstVector_ stVector; unsigned int a3_ulWord[3]; } uVector;
    uVector.stVector.xX = p_stA->xX - p_stB->xX;
    uVector.stVector.xY = p_stA->xY - p_stB->xY;
    uVector.stVector.xZ = p_stA->xZ - p_stB->xZ;
    if (hMatrix->eType == MAT_eTransform_Identity)
        hMatrix->eType = MAT_eTransform_Translation;
    ((unsigned int*)&hMatrix->stTransformMatrix.stCol_3)[0] = uVector.a3_ulWord[0];
    ((unsigned int*)&hMatrix->stTransformMatrix.stCol_3)[1] = uVector.a3_ulWord[1];
    ((unsigned int*)&hMatrix->stTransformMatrix.stCol_3)[2] = uVector.a3_ulWord[2];
    hMatrix->stTransformMatrix.stCol_3.xW = 1.0f;
}

void MEC_fn_vTranslateMatrixOn(DNM_stDynamics* p_stDynamic, MTH3D_tdstVector_* p_stMatrixTranslation)
{
    MAT_tdstTransformation_* hCurrentMatrix;
    MAT_tdstTransformation_* hPreviousMatrix;
    MTH3D_tdstVector_* p_stCurrentVector;
    MTH3D_tdstVector_* p_stPreviousVector;
    int lX, lY, lZ;

    hCurrentMatrix = &p_stDynamic->m_tdstDynamicsBaseBlock.m_stCurrentMatrix;
    hPreviousMatrix = &p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousMatrix;

    p_stCurrentVector = POS_fn_p_stGetTranslationVector(hCurrentMatrix);
    p_stPreviousVector = POS_fn_p_stGetTranslationVector(hPreviousMatrix);

    lX = MTH_M_xRealToLong(p_stPreviousVector->xX);
    lY = MTH_M_xRealToLong(p_stPreviousVector->xY);
    lZ = MTH_M_xRealToLong(p_stPreviousVector->xZ);

    p_stMatrixTranslation->xX = (float)lX;
    p_stMatrixTranslation->xY = (float)lY;
    p_stMatrixTranslation->xZ = (float)lZ;

    POS_fn_vSetTranslationVectorSub(hCurrentMatrix, p_stCurrentVector, p_stMatrixTranslation);
    POS_fn_vSetTranslationVectorSub(hPreviousMatrix, p_stPreviousVector, p_stMatrixTranslation);
}

void MEC_fn_vTranslateMatrixOff(DNM_stDynamics* p_stDynamic, MTH3D_tdstVector_* p_stMatrixTranslation)
{
    MAT_fn_vTranslate((MAT_tdstTransformation_*)((unsigned char*)p_stDynamic + 0xE0), p_stMatrixTranslation);
}

void MEC_fn_vAdjustScaleVector(DNM_stDynamics* p_stDynamic, MTH3D_tdstVector_* p_stVector)
{
    p_stVector->xX *= *(float*)((char*)p_stDynamic + 0x48);
    p_stVector->xY *= *(float*)((char*)p_stDynamic + 0x4C);
    p_stVector->xZ *= *(float*)((char*)p_stDynamic + 0x50);
}

inline unsigned char MEC_fn_bIsNullVector(MTH3D_tdstVector_* p_stVector)
{
    return (unsigned char)((MTH_xAbs(p_stVector->xX) < 0.001f) && (MTH_xAbs(p_stVector->xY) < 0.001f) && (MTH_xAbs(p_stVector->xZ) < 0.001f));
}

#pragma push
#pragma optimization_level 4
void MEC_fn_vAdjustSpeed(DNM_stDynamics* p_stDynamic, float xDT)
{
    MAT_tdstTransformation_* hPreviousMatrix;
    MAT_tdstTransformation_* hCurrentMatrix;
    MTH3D_tdstVector_* p_stPrevious;
    MTH3D_tdstVector_* p_stCurrent;
    union { MTH3D_tdstVector_ stVector; unsigned int a3_ulWord[3]; } uTranslation;
    float xNorm;
    union { MTH3D_tdstVector_ stVector; unsigned int a3_ulWord[3]; } uPosition;

    hCurrentMatrix = &p_stDynamic->m_tdstDynamicsBaseBlock.m_stCurrentMatrix;
    hPreviousMatrix = &p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousMatrix;

    p_stPrevious = POS_fn_p_stGetTranslationVector(hPreviousMatrix);
    p_stCurrent = POS_fn_p_stGetTranslationVector(hCurrentMatrix);
    MTH3D_M_vSubVector(&uTranslation.stVector, p_stCurrent, p_stPrevious);
    if (!MEC_fn_bIsNullVector(&uTranslation.stVector))
    {
        xNorm = MTH_xSqrt(MTH_xSqr3(uTranslation.stVector.xX, uTranslation.stVector.xY, uTranslation.stVector.xZ));
        if (xNorm != 0.0f)
        {
            xNorm = 1.0f / xNorm;
            uTranslation.stVector.xX = xNorm * uTranslation.stVector.xX;
            uTranslation.stVector.xY = xNorm * uTranslation.stVector.xY;
            uTranslation.stVector.xZ = xNorm * uTranslation.stVector.xZ;
        }
    }
    else
    {
        uTranslation.a3_ulWord[0] = 0;
        uTranslation.stVector.xY = 0.0f;
        uTranslation.stVector.xZ = 0.0f;
    }
    xNorm = MTH_xDot3(uTranslation.stVector.xX, p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousSpeed.xX, uTranslation.stVector.xY, p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousSpeed.xY, uTranslation.stVector.xZ, p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousSpeed.xZ);
    MTH3D_M_vMulScalarVector(&uTranslation.stVector, xNorm * xDT, &uTranslation.stVector);
    uPosition.stVector.xX = p_stPrevious->xX + uTranslation.stVector.xX;
    uPosition.stVector.xY = (*(float*)(int)&p_stPrevious->xY) + uTranslation.stVector.xY;
    uPosition.stVector.xZ = (*(float*)(int)&p_stPrevious->xZ) + uTranslation.stVector.xZ;
    if (hCurrentMatrix->eType == MAT_eTransform_Identity)
        hCurrentMatrix->eType = MAT_eTransform_Translation;
    ((unsigned int*)&hCurrentMatrix->stTransformMatrix.stCol_3)[0] = uPosition.a3_ulWord[0];
    ((unsigned int*)&hCurrentMatrix->stTransformMatrix.stCol_3)[1] = uPosition.a3_ulWord[1];
    ((unsigned int*)&hCurrentMatrix->stTransformMatrix.stCol_3)[2] = uPosition.a3_ulWord[2];
    hCurrentMatrix->stTransformMatrix.stCol_3.xW = 1.0f;
}
#pragma pop

void MEC_fn_vRoundVector(MTH3D_tdstVector_* p_stVector, float xEpsilon)
{
    float xTmp;
    xTmp = MTH_M_xTruncate(p_stVector->xX / xEpsilon); p_stVector->xX = xTmp * xEpsilon;
    xTmp = MTH_M_xTruncate(p_stVector->xY / xEpsilon); p_stVector->xY = xTmp * xEpsilon;
    xTmp = MTH_M_xTruncate(p_stVector->xZ / xEpsilon); p_stVector->xZ = xTmp * xEpsilon;
}

float MEC_fn_xConvertScale(float xValue, unsigned char bAdjust)
{
    float xTmpValue;
    float xFrameLength;

    float xResult;

    if (xValue >= 1.0f)
    {
        xResult = xValue;
    }
    else
    {
        if (xValue > 0.0f)
        {
            xTmpValue = 1.0f - xValue;
            xTmpValue = xTmpValue * xTmpValue;
            xTmpValue = xTmpValue * xTmpValue;
            xResult = 1.0f - xTmpValue;
        }
        else
        {
            xResult = 0.0f;
        }
    }
    if (bAdjust)
    {
        xFrameLength = g_stEngineStructure.stEngineTimer.xFrameLength;
        if (MTH_xAbs(xFrameLength - (1.0f / 60.0f)) > 0.001f)
            xResult = powf(xResult, 60.0f * xFrameLength);
    }
    return xResult;
}

void MEC_fn_vDeleteOnGroundBackFace(int lObstacle, DNM_stMecObstacle* p_stObstacle, DNM_stDynamics* p_stDynamic, MTH3D_tdstVector_* p_stVector, DNM_stMecObstacle* p_stGroundObstacle)
{
    int lCounter;
    DNM_stMecObstacle* p_stCurrentObstacle;
    MTH3D_tdstVector_ stVector;

    for (lCounter = 0; lCounter < lObstacle; lCounter++)
    {
        p_stCurrentObstacle = &p_stObstacle[lCounter];
        if ((unsigned char)(p_stCurrentObstacle->m_xCollidedEntity != 99))
        {
            if (MEC_fn_bIn(p_stCurrentObstacle->m_stNorm.xZ, p_stDynamic->m_tdstDynamicsBaseBlock.m_xCosSlope))
            {
                if (MTH_xDot3(p_stCurrentObstacle->m_stNorm.xX, p_stVector->xX, p_stCurrentObstacle->m_stNorm.xY, p_stVector->xY, p_stCurrentObstacle->m_stNorm.xZ, p_stVector->xZ) <= 0.0f)
                {
                    MTH3D_M_vSubVector(&stVector, &p_stCurrentObstacle->m_stContact, POS_fn_p_stGetTranslationVector(&p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousMatrix));
                    stVector.xX -= p_stCurrentObstacle->m_xZoneRadius * p_stDynamic->m_tdstDynamicsAdvancedBlock.m_stGroundNormal.xX; stVector.xY -= p_stCurrentObstacle->m_xZoneRadius * p_stDynamic->m_tdstDynamicsAdvancedBlock.m_stGroundNormal.xY; stVector.xZ -= p_stCurrentObstacle->m_xZoneRadius * p_stDynamic->m_tdstDynamicsAdvancedBlock.m_stGroundNormal.xZ;
                    if (MTH_xDot3(p_stCurrentObstacle->m_stNorm.xX, stVector.xX, p_stCurrentObstacle->m_stNorm.xY, stVector.xY, p_stCurrentObstacle->m_stNorm.xZ, stVector.xZ) > 0.0f)
                        p_stCurrentObstacle->m_xCollidedEntity = 99;
                }
                else
                    p_stCurrentObstacle->m_xCollidedEntity = 99;
            }
            else if (!((p_stCurrentObstacle->m_stNorm.xZ >= p_stDynamic->m_tdstDynamicsBaseBlock.m_xCosSlope) ? 1 : 0) && p_stGroundObstacle)
            {
                stVector.xX = p_stCurrentObstacle->m_stContact.xX - p_stGroundObstacle->m_stContact.xX; stVector.xY = p_stCurrentObstacle->m_stContact.xY - p_stGroundObstacle->m_stContact.xY; stVector.xZ = p_stCurrentObstacle->m_stContact.xZ - p_stGroundObstacle->m_stContact.xZ;
                if (MTH_xDot3(p_stGroundObstacle->m_stNorm.xX, stVector.xX, p_stGroundObstacle->m_stNorm.xY, stVector.xY, p_stGroundObstacle->m_stNorm.xZ, stVector.xZ) < 0.7f)
                    p_stCurrentObstacle->m_xCollidedEntity = 99;
            }
        }
    }
#pragma push
#pragma optimization_level 4
}

void MEC_fn_vDeleteGiBackFace(int lObstacle, DNM_stMecObstacle* p_stObstacle, DNM_stDynamics* p_stDynamic, MTH3D_tdstVector_* p_stVector)
{
    float xZero = 0.0f;
    int lCounter;
    DNM_stMecObstacle* p_stCurrentObstacle;

    for (lCounter = 0; lCounter < lObstacle; lCounter++)
    {
        p_stCurrentObstacle = &p_stObstacle[lCounter];
        if ((unsigned char)(p_stCurrentObstacle->m_xCollidedEntity != 99))
        {
            if (MEC_fn_bMaterialHasType(p_stCurrentObstacle->hCollidedMaterial, 0x20) && !MEC_fn_bMaterialHasType(p_stCurrentObstacle->hCollidedMaterial, 0x8000))
            {
                if (MTH_xDot3(p_stCurrentObstacle->m_stNorm.xX, xZero, p_stCurrentObstacle->m_stNorm.xY, xZero, p_stCurrentObstacle->m_stNorm.xZ, 1.0f) > xZero)
                    p_stCurrentObstacle->m_xCollidedEntity = 99;
            }
            else if ((unsigned char)((p_stCurrentObstacle->m_stNorm.xZ < -p_stDynamic->m_tdstDynamicsBaseBlock.m_xCosSlope) ? 1 : 0))
                p_stCurrentObstacle->m_xCollidedEntity = 99;
            else if (MEC_fn_bIn(p_stCurrentObstacle->m_stNorm.xZ, p_stDynamic->m_tdstDynamicsBaseBlock.m_xCosSlope)
                && MTH_xDot3(p_stCurrentObstacle->m_stNorm.xX, p_stVector->xX, p_stCurrentObstacle->m_stNorm.xY, p_stVector->xY, p_stCurrentObstacle->m_stNorm.xZ, p_stVector->xZ) > xZero)
                p_stCurrentObstacle->m_xCollidedEntity = 99;
        }
    }
}
#pragma pop


void MEC_fn_vDeleteClimbBackFace(int lObstacle, DNM_stMecObstacle* p_stObstacle, DNM_stDynamics* p_stDynamic, MTH3D_tdstVector_* p_stVector)
{
    MTH3D_tdstVector_ stY;
    int lCounter;
    DNM_stMecObstacle* p_stCurrentObstacle;
    float xDot;

    for (lCounter = 0; lCounter < lObstacle; lCounter++)
    {
        p_stCurrentObstacle = &p_stObstacle[lCounter];
        if ((unsigned char)(p_stCurrentObstacle->m_xCollidedEntity != 99))
        {
            MAT_fn_vGetRotationVectorBaseJ(&p_stDynamic->m_tdstDynamicsBaseBlock.m_stCurrentMatrix, &stY);
            xDot = MTH_xDot3(p_stCurrentObstacle->m_stNorm.xX, stY.xX, p_stCurrentObstacle->m_stNorm.xY, stY.xY, p_stCurrentObstacle->m_stNorm.xZ, stY.xZ);
            if (MEC_fn_bMaterialHasType(p_stCurrentObstacle->hCollidedMaterial, 0x40) && !MEC_fn_bMaterialHasType(p_stCurrentObstacle->hCollidedMaterial, 0x8000))
            {
                if (xDot < -0.707f)
                    p_stCurrentObstacle->m_xCollidedEntity = 99;
            }
            else if (xDot < -0.95f)
                p_stCurrentObstacle->m_xCollidedEntity = 99;
            else if (MTH_xDot3(p_stCurrentObstacle->m_stNorm.xX, p_stVector->xX, p_stCurrentObstacle->m_stNorm.xY, p_stVector->xY, p_stCurrentObstacle->m_stNorm.xZ, p_stVector->xZ) > 0.001f)
                p_stCurrentObstacle->m_xCollidedEntity = 99;
        }
    }
}

void MEC_fn_vDeleteBaseBackFace(int lObstacle, DNM_stMecObstacle* p_stObstacle, DNM_stDynamics* p_stDynamic)
{
    union { MTH3D_tdstVector_ stVector; unsigned int a3_ulWord[3]; } uVector;
    float xNorm;
    MTH3D_tdstVector_ stTmp;
    int lCounter;
    DNM_stMecObstacle* p_stCurrentObstacle;

    for (lCounter = 0; lCounter < lObstacle; lCounter++)
    {
        p_stCurrentObstacle = &p_stObstacle[lCounter];
        if ((unsigned char)(p_stCurrentObstacle->m_xCollidedEntity != 99))
        {
            if (!MEC_fn_bMaterialsHaveType(p_stCurrentObstacle, 0x4000))
            {
                if (GAM_fn_bIsMovedOne(p_stCurrentObstacle->mp_stSupObj, &stTmp))
                {
                    if (!((p_stCurrentObstacle->m_stNorm.xZ < 0.95f) && (p_stCurrentObstacle->m_stNorm.xZ > -0.95f)))
                        continue;
                }
                if (!MTH3D_M_bIsNullVector(&p_stCurrentObstacle->m_stZoneMove))
                {
                    xNorm = MTH_xSqrt(MTH_xSqr3(p_stCurrentObstacle->m_stZoneMove.xX, p_stCurrentObstacle->m_stZoneMove.xY, p_stCurrentObstacle->m_stZoneMove.xZ));
                    if (xNorm != 0.0f)
                    {
                        xNorm = 1.0f / xNorm;
                        uVector.stVector.xY = xNorm * p_stCurrentObstacle->m_stZoneMove.xY;
                        uVector.stVector.xZ = xNorm * p_stCurrentObstacle->m_stZoneMove.xZ;
                        uVector.stVector.xX = xNorm * p_stCurrentObstacle->m_stZoneMove.xX;
                    }
                    else
                    {
                        uVector.stVector = p_stCurrentObstacle->m_stZoneMove;
                    }
                }
                else
                {
                    uVector.a3_ulWord[0] = 0;
                    uVector.a3_ulWord[1] = 0;
                    uVector.a3_ulWord[2] = 0;
                }
                if (MTH_xDot3(p_stCurrentObstacle->m_stNorm.xX, uVector.stVector.xX, p_stCurrentObstacle->m_stNorm.xY, uVector.stVector.xY, p_stCurrentObstacle->m_stNorm.xZ, uVector.stVector.xZ) > 0.707f)
                {
                    p_stCurrentObstacle->m_xCollidedEntity = 99;
                }
                else if (!((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x400000) ? 1 : 0))
                {
                    if (p_stCurrentObstacle->m_xZoneRadius == 0.0f)
                    {
                        p_stCurrentObstacle->m_xCollidedEntity = 99;
                    }
                    else if (!(p_stCurrentObstacle->m_xRate == -1.0f) || (p_stCurrentObstacle->m_stNorm.xZ < -0.9848f))
                    {
                        uVector.stVector.xX = p_stCurrentObstacle->m_stContact.xX - p_stCurrentObstacle->m_stZonePosition.xX;
                        uVector.stVector.xY = p_stCurrentObstacle->m_stContact.xY - p_stCurrentObstacle->m_stZonePosition.xY;
                        uVector.stVector.xZ = p_stCurrentObstacle->m_stContact.xZ - p_stCurrentObstacle->m_stZonePosition.xZ;
                        uVector.stVector.xX += p_stCurrentObstacle->m_stZoneMove.xX;
                        uVector.stVector.xY = uVector.stVector.xY + p_stCurrentObstacle->m_stZoneMove.xY;
                        uVector.stVector.xZ = uVector.stVector.xZ + p_stCurrentObstacle->m_stZoneMove.xZ;
                        xNorm = MTH_xSqrt(MTH_xSqr3(uVector.stVector.xX, uVector.stVector.xY, uVector.stVector.xZ));
                        if (xNorm != 0.0f)
                        {
                            { float xI = 1.0f / xNorm;
                            uVector.stVector.xX = xI * uVector.stVector.xX;
                            uVector.stVector.xY = xI * uVector.stVector.xY;
                            uVector.stVector.xZ = xI * uVector.stVector.xZ; }
                        }
                        xNorm = MTH_xDot3(p_stCurrentObstacle->m_stNorm.xX, uVector.stVector.xX, p_stCurrentObstacle->m_stNorm.xY, uVector.stVector.xY, p_stCurrentObstacle->m_stNorm.xZ, uVector.stVector.xZ);
                        if ((xNorm > 0.9848f) || ((p_stCurrentObstacle->m_stNorm.xZ < -0.9848f) && (xNorm > 0.0f)))
                            p_stCurrentObstacle->m_xCollidedEntity = 99;
                    }
                }
            }
        }
    }
}

void MEC_fn_vDeleteNoCollidedGroundFace(int lObstacle, DNM_stMecObstacle* p_stObstacle, DNM_stDynamics* p_stDynamic)
{
    int lCounter;
    DNM_stMecObstacle* p_stCurrentObstacle;

    for (lCounter = 0; lCounter < lObstacle; lCounter++)
    {
        p_stCurrentObstacle = &p_stObstacle[lCounter];
        if ((unsigned char)(p_stCurrentObstacle->m_xCollidedEntity != 99) && ((p_stCurrentObstacle->m_stNorm.xZ >= p_stDynamic->m_tdstDynamicsBaseBlock.m_xCosSlope) ? 1 : 0) && MEC_fn_bMaterialHasType4(p_stCurrentObstacle->hMyMaterial))
            p_stCurrentObstacle->m_xCollidedEntity = 99;
    }
}

void MEC_fn_vDeleteHangingObstacle(int lObstacle, DNM_stMecObstacle* p_stObstacle, DNM_stDynamics* p_stDynamic)
{
    float xHandZPosition;
    float xZ;
    int lCounter;
    DNM_stMecObstacle* p_stTmpObstacle;
    DNM_stMecObstacle* p_stGroundObstacle;

    p_stGroundObstacle = NULL;
    xZ = 3.402822e+38f;
    for (lCounter = 0; lCounter < lObstacle; lCounter++)
    {
        p_stTmpObstacle = &p_stObstacle[lCounter];
        if ((unsigned char)(p_stTmpObstacle->m_xCollidedEntity != 99)
            && ((p_stTmpObstacle->m_stNorm.xZ >= p_stDynamic->m_tdstDynamicsBaseBlock.m_xCosSlope) ? 1 : 0)
            && p_stTmpObstacle->m_stContact.xZ < xZ)
        {
            p_stGroundObstacle = p_stTmpObstacle;
            xZ = p_stTmpObstacle->m_stContact.xZ;
        }
    }

    if ((unsigned char)(p_stDynamic->m_tdstDynamicsComplexBlock.m_hPlatform != NULL))
        xHandZPosition = p_stDynamic->m_tdstDynamicsComplexBlock.m_xHangingLimit + p_stDynamic->m_tdstDynamicsComplexBlock.m_hPlatform->hGlobalMatrix->stTransformMatrix.stCol_3.xZ;
    else
        xHandZPosition = p_stDynamic->m_tdstDynamicsComplexBlock.m_xHangingLimit;

    for (lCounter = 0; lCounter < lObstacle; lCounter++)
    {
        p_stTmpObstacle = &p_stObstacle[lCounter];
        if ((unsigned char)(p_stTmpObstacle->m_xCollidedEntity != 99))
        {
            if (!((p_stTmpObstacle->m_stNorm.xZ >= p_stDynamic->m_tdstDynamicsBaseBlock.m_xCosSlope) ? 1 : 0)
                && p_stTmpObstacle->m_xRate <= 1.0f
                && !MEC_fn_bIsEntity7or8(p_stTmpObstacle->m_xCollidedEntity))
            {
                if (p_stGroundObstacle != NULL)
                {
                    {
                        MTH3D_tdstVector_ stVector;
                        stVector.xX = p_stTmpObstacle->m_stContact.xX - p_stGroundObstacle->m_stContact.xX;
                        stVector.xY = p_stTmpObstacle->m_stContact.xY - p_stGroundObstacle->m_stContact.xY;
                        stVector.xZ = p_stTmpObstacle->m_stContact.xZ - p_stGroundObstacle->m_stContact.xZ;
                        if (MTH_xDot3(p_stGroundObstacle->m_stNorm.xX, stVector.xX, p_stGroundObstacle->m_stNorm.xY, stVector.xY, p_stGroundObstacle->m_stNorm.xZ, stVector.xZ) < 0.005f)
                            p_stTmpObstacle->m_xCollidedEntity = 99;
                    }
                }
                else if (p_stTmpObstacle->m_stContact.xZ <= xHandZPosition)
                    p_stTmpObstacle->m_xCollidedEntity = 99;
            }
            else
                p_stTmpObstacle->m_xCollidedEntity = 99;
        }
    }
}

void MEC_fn_vDeleteNullTranslationObstacle(int lObstacle, DNM_stMecObstacle* a_stObstacle)
{
    int lCounter;
    DNM_stMecObstacle* p_stTmpObstacle;

    for (lCounter = 0; lCounter < lObstacle; lCounter++)
    {
        p_stTmpObstacle = &a_stObstacle[lCounter];
        if ((unsigned char)(p_stTmpObstacle->m_xCollidedEntity != 99) && MTH3D_M_bIsNullVector(&p_stTmpObstacle->m_stTranslation))
            p_stTmpObstacle->m_xCollidedEntity = 99;
    }
}

HIE_tdstSuperObject_* MEC_fn_hGetFatherActor(HIE_tdstSuperObject_* hSupObj)
{
    HIE_tdstSuperObject_* hActor;

    for (hActor = hSupObj; hActor->ulTypeOfLinkedObject != 2; )
    {
        hActor = hActor->hFatherDyn;
        if (hActor == NULL)
            return hActor;
    }
    return hActor;
}

void MEC_fn_vSetInitialFrameTranslation(DNM_stDynamics* p_stDynamic, MTH3D_tdstVector_* p_stVector)
{
    MAT_fn_vTranslate((MAT_tdstTransformation_*)((unsigned char*)p_stDynamic + 0xE0), p_stVector);
}

void MEC_fn_vComputeStream(MTH3D_tdstVector_* p_stStream, DNM_stDynamics* p_stDynamic, float xDT, unsigned char bSlide)
{
    float xMultFactor;

    xMultFactor = xDT * p_stDynamic->m_tdstDynamicsAdvancedBlock.m_xStreamFactor;
    p_stStream->xX = xMultFactor * p_stDynamic->m_tdstDynamicsAdvancedBlock.m_stStreamSpeed.xX;
    p_stStream->xY = xMultFactor * p_stDynamic->m_tdstDynamicsAdvancedBlock.m_stStreamSpeed.xY;
    p_stStream->xZ = xMultFactor * p_stDynamic->m_tdstDynamicsAdvancedBlock.m_stStreamSpeed.xZ;
    if (bSlide)
    {
        p_stStream->xX = p_stDynamic->m_tdstDynamicsAdvancedBlock.m_xPreviousSlide * p_stStream->xX;
        p_stStream->xY = p_stDynamic->m_tdstDynamicsAdvancedBlock.m_xPreviousSlide * p_stStream->xY;
        p_stStream->xZ = p_stDynamic->m_tdstDynamicsAdvancedBlock.m_xPreviousSlide * p_stStream->xZ;
    }
}

void MEC_fn_vComputeInertiaTranslation(DNM_stDynamics* p_stDynamic, float xDT)
{
    unsigned char bSlide;
    MTH3D_tdstVector_ stVector;
    float xFactor;

    bSlide = p_stDynamic->m_tdstDynamicsAdvancedBlock.m_xStreamPrority != 1.0f;
    xFactor = xDT * p_stDynamic->m_tdstDynamicsAdvancedBlock.m_xStreamFactor; stVector.xX = xFactor * p_stDynamic->m_tdstDynamicsAdvancedBlock.m_stStreamSpeed.xX; stVector.xY = xFactor * p_stDynamic->m_tdstDynamicsAdvancedBlock.m_stStreamSpeed.xY; stVector.xZ = xFactor * p_stDynamic->m_tdstDynamicsAdvancedBlock.m_stStreamSpeed.xZ; if (bSlide) { stVector.xX = p_stDynamic->m_tdstDynamicsAdvancedBlock.m_xPreviousSlide * stVector.xX; stVector.xY = p_stDynamic->m_tdstDynamicsAdvancedBlock.m_xPreviousSlide * stVector.xY; stVector.xZ = p_stDynamic->m_tdstDynamicsAdvancedBlock.m_xPreviousSlide * stVector.xZ; }

    stVector.xX = stVector.xX + p_stDynamic->m_tdstDynamicsBaseBlock.m_stAddTranslation.xX; stVector.xY = stVector.xY + p_stDynamic->m_tdstDynamicsBaseBlock.m_stAddTranslation.xY; stVector.xZ = stVector.xZ + p_stDynamic->m_tdstDynamicsBaseBlock.m_stAddTranslation.xZ;

    ((unsigned int*)&p_stDynamic->m_tdstDynamicsAdvancedBlock.m_stInertiaTranslation)[0] = ((unsigned int*)&stVector)[0]; ((unsigned int*)&p_stDynamic->m_tdstDynamicsAdvancedBlock.m_stInertiaTranslation)[1] = ((unsigned int*)&stVector)[1]; ((unsigned int*)&p_stDynamic->m_tdstDynamicsAdvancedBlock.m_stInertiaTranslation)[2] = ((unsigned int*)&stVector)[2];
}

unsigned char MEC_fn_bMainActor(HIE_tdstSuperObject_* hSupObj)
{
    return (((fn_ulStandardGameGetCustomBitsSO(hSupObj) & 0x80000000) ^ 0x80000000) < 1);
}

unsigned char MEC_fn_bNoMove(DNM_stDynamics* p_stDynamic)
{
    if ((p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousSpeed.xX != 0.0f) || (p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousSpeed.xY != 0.0f) || (p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousSpeed.xZ != 0.0f)) return 0;
    if ((p_stDynamic->m_tdstDynamicsBaseBlock.ulFlags & 0x4) ? 1 : 0) return 0;
    if ((p_stDynamic->m_tdstDynamicsBaseBlock.ulFlags & 0x1) ? 1 : 0) return 0;
    if ((p_stDynamic->m_tdstDynamicsBaseBlock.ulFlags & 0xE0000) ? 1 : 0) return 0;
    if ((p_stDynamic->m_tdstDynamicsBaseBlock.ulFlags & 0x20000000) ? 1 : 0) return 0;
    if ((p_stDynamic->m_tdstDynamicsBaseBlock.ulFlags & 0x700000) ? 1 : 0) return 0;
    if ((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x2) ? 1 : 0)
    {
        if ((p_stDynamic->m_tdstDynamicsBaseBlock.ulFlags & 0x400) ? 1 : 0) return 0;
        if ((p_stDynamic->m_tdstDynamicsBaseBlock.ulFlags & 0x20000000) ? 1 : 0) return 0;
        if ((p_stDynamic->m_tdstDynamicsBaseBlock.ulFlags & 0x800) ? 1 : 0) return 0;
        if ((p_stDynamic->m_tdstDynamicsBaseBlock.ulFlags & 0x3800000) ? 1 : 0) return 0;
    }
    if ((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x4) ? 1 : 0)
    {
        if ((unsigned char)(p_stDynamic->m_tdstDynamicsComplexBlock.m_hPlatform != NULL)) return 0;
    }
    return 1;
}

void MEC_fn_vSlowMode(DNM_stDynamics* p_stDynamic, int lMode)
{
    float xInvMode;
    union { MTH3D_tdstVector_ stVector; unsigned int a3_ulWord[3]; } uVector;
    MTH3D_tdstVector_ stDelta;
    MAT_tdstTransformation_* hCurrentMatrix;
    MAT_tdstTransformation_* hPreviousMatrix;

    xInvMode = 1.0f / (float)lMode;
    hCurrentMatrix = &p_stDynamic->m_tdstDynamicsBaseBlock.m_stCurrentMatrix;
    hPreviousMatrix = &p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousMatrix;
    stDelta.xX = hCurrentMatrix->stTransformMatrix.stCol_3.xX - hPreviousMatrix->stTransformMatrix.stCol_3.xX;
    stDelta.xY = hCurrentMatrix->stTransformMatrix.stCol_3.xY - hPreviousMatrix->stTransformMatrix.stCol_3.xY;
    stDelta.xZ = hCurrentMatrix->stTransformMatrix.stCol_3.xZ - hPreviousMatrix->stTransformMatrix.stCol_3.xZ;
    stDelta.xX = xInvMode * stDelta.xX;
    stDelta.xY = xInvMode * stDelta.xY;
    stDelta.xZ = xInvMode * stDelta.xZ;
    uVector.stVector.xX = hPreviousMatrix->stTransformMatrix.stCol_3.xX + stDelta.xX;
    uVector.stVector.xY = (*(float*)(int)&hPreviousMatrix->stTransformMatrix.stCol_3.xY) + stDelta.xY;
    uVector.stVector.xZ = (*(float*)(int)&hPreviousMatrix->stTransformMatrix.stCol_3.xZ) + stDelta.xZ;
    if (hCurrentMatrix->eType == MAT_eTransform_Identity)
        hCurrentMatrix->eType = MAT_eTransform_Translation;
    ((unsigned int*)&hCurrentMatrix->stTransformMatrix.stCol_3)[0] = uVector.a3_ulWord[0];
    ((unsigned int*)&hCurrentMatrix->stTransformMatrix.stCol_3)[1] = uVector.a3_ulWord[1];
    ((unsigned int*)&hCurrentMatrix->stTransformMatrix.stCol_3)[2] = uVector.a3_ulWord[2];
    hCurrentMatrix->stTransformMatrix.stCol_3.xW = 1.0f;
    p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousSpeed.xX = xInvMode * p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousSpeed.xX;
    p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousSpeed.xY = xInvMode * p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousSpeed.xY;
    p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousSpeed.xZ = xInvMode * p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousSpeed.xZ;
}

void MEC_fn_vNormalMode(DNM_stDynamics* p_stDynamic, int lMode)
{
    union { MTH3D_tdstVector_ stVector; unsigned int a3_ulWord[3]; } uVector;
    MTH3D_tdstVector_ stDelta;
    MAT_tdstTransformation_* hCurrentMatrix;
    MAT_tdstTransformation_* hPreviousMatrix;

    hCurrentMatrix = &p_stDynamic->m_tdstDynamicsBaseBlock.m_stCurrentMatrix;
    hPreviousMatrix = &p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousMatrix;
    stDelta.xX = hCurrentMatrix->stTransformMatrix.stCol_3.xX - hPreviousMatrix->stTransformMatrix.stCol_3.xX;
    stDelta.xY = hCurrentMatrix->stTransformMatrix.stCol_3.xY - hPreviousMatrix->stTransformMatrix.stCol_3.xY;
    stDelta.xZ = hCurrentMatrix->stTransformMatrix.stCol_3.xZ - hPreviousMatrix->stTransformMatrix.stCol_3.xZ;
    stDelta.xX = (float)lMode * stDelta.xX;
    stDelta.xY = (float)lMode * stDelta.xY;
    stDelta.xZ = (float)lMode * stDelta.xZ;
    uVector.stVector.xX = hCurrentMatrix->stTransformMatrix.stCol_3.xX - stDelta.xX;
    uVector.stVector.xY = (*(float*)(int)&hCurrentMatrix->stTransformMatrix.stCol_3.xY) - stDelta.xY;
    uVector.stVector.xZ = (*(float*)(int)&hCurrentMatrix->stTransformMatrix.stCol_3.xZ) - stDelta.xZ;
    if (hPreviousMatrix->eType == MAT_eTransform_Identity)
        hPreviousMatrix->eType = MAT_eTransform_Translation;
    ((unsigned int*)&hPreviousMatrix->stTransformMatrix.stCol_3)[0] = uVector.a3_ulWord[0];
    ((unsigned int*)&hPreviousMatrix->stTransformMatrix.stCol_3)[1] = uVector.a3_ulWord[1];
    ((unsigned int*)&hPreviousMatrix->stTransformMatrix.stCol_3)[2] = uVector.a3_ulWord[2];
    hPreviousMatrix->stTransformMatrix.stCol_3.xW = 1.0f;
    p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousSpeed.xX = (float)lMode * p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousSpeed.xX;
    p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousSpeed.xY = (float)lMode * p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousSpeed.xY;
    p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousSpeed.xZ = (float)lMode * p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousSpeed.xZ;
}

void MEC_fn_vRepeatMove(DNM_stDynamics* p_stDynamic)
{
    MTH3D_tdstVector_ stVector;
    MAT_tdstTransformation_* hCurrentMatrix;
    MAT_tdstTransformation_* hPreviousMatrix;

    hCurrentMatrix = &p_stDynamic->m_tdstDynamicsBaseBlock.m_stCurrentMatrix;
    hPreviousMatrix = &p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousMatrix;
    stVector.xX = hCurrentMatrix->stTransformMatrix.stCol_3.xX - hPreviousMatrix->stTransformMatrix.stCol_3.xX;
    stVector.xY = hCurrentMatrix->stTransformMatrix.stCol_3.xY - hPreviousMatrix->stTransformMatrix.stCol_3.xY;
    stVector.xZ = hCurrentMatrix->stTransformMatrix.stCol_3.xZ - hPreviousMatrix->stTransformMatrix.stCol_3.xZ;
    {
        MTH3D_tdstVector_* p_stTranslation = (MTH3D_tdstVector_*)&hCurrentMatrix->stTransformMatrix.stCol_3;
        if (hPreviousMatrix->eType == MAT_eTransform_Identity)
            hPreviousMatrix->eType = MAT_eTransform_Translation;
        *(int*)&hPreviousMatrix->stTransformMatrix.stCol_3.xX = *(int*)&p_stTranslation->xX;
        *(int*)&hPreviousMatrix->stTransformMatrix.stCol_3.xY = *(int*)&p_stTranslation->xY;
        *(int*)&hPreviousMatrix->stTransformMatrix.stCol_3.xZ = *(int*)&p_stTranslation->xZ;
        hPreviousMatrix->stTransformMatrix.stCol_3.xW = 1.0f;
    }
    MAT_fn_vTranslate(hCurrentMatrix, &stVector);
}

void MEC_fn_vUpdatePlatform(DNM_stDynamics* p_stDynamic, HIE_tdstSuperObject_* hSupObj, MAT_tdstTransformation_* hPreviousReferenceMatrix, MAT_tdstTransformation_* hInvPreviousReferenceMatrix)
{
    void* hIdCard;
    MAT_tdstTransformation_* hCurrentMatrix;
    HIE_tdstSuperObject_* hChild;
    DNM_stDynamics* p_stChildDynamic;

    hCurrentMatrix = &p_stDynamic->m_tdstDynamicsBaseBlock.m_stCurrentMatrix;
    for (hChild = hSupObj->hFirstElementDyn; hChild != NULL; hChild = hChild->hNextBrotherDyn)
    {
        if (hChild->ulTypeOfLinkedObject == 2)
        {
            p_stChildDynamic = fn_p_stDynamGetDynamicsSO(hChild);
            if (p_stChildDynamic != NULL)
            {
                hIdCard = (void*)p_stChildDynamic->m_tdstDynamicsBaseBlock.m_pCurrentIdCard;
                if ((hIdCard != NULL) && (DNM_fn_eIdentityCardGetType(hIdCard) == 1))
                    MEC_fn_vDynamicComputeAbsoluteMatrix(p_stChildDynamic, hChild, hPreviousReferenceMatrix, hInvPreviousReferenceMatrix, hCurrentMatrix);
            }
        }
    }
}

unsigned char MEC_fn_vBasePlatformManagement(DNM_stDynamics* p_stDynamic, HIE_tdstSuperObject_* hSupObj)
{
    HIE_tdstSuperObject_* hObstacleSuperObject;
    HIE_tdstSuperObject_* hGeomSuperObject;
    DNM_stMecObstacle* p_stObstacle;

    if (!MEC_fn_bHasIdentityCardOfType1(p_stDynamic))
        return 0;
    if (g_stReport.m_ulCurrSurfaceState & 0x10000)
    {
        p_stObstacle = &g_stReport.m_stCharacter;
        hObstacleSuperObject = p_stObstacle->mp_stSupObj;
        if ((p_stDynamic->m_tdstDynamicsBaseBlock.ulFlags & 0x10) ? 1 : 0)
        {
            if (!MEC_fn_bCeilObstacle(p_stDynamic, p_stObstacle))
                return 0;
        }
        else if ((p_stDynamic->m_tdstDynamicsBaseBlock.ulFlags & 0x40) ? 1 : 0)
        {
            if (!MEC_fn_bWallNormal(p_stDynamic, &p_stObstacle->m_stNorm))
                return 0;
        }
        else if (!MEC_fn_bGroundNormal(p_stDynamic, &p_stObstacle->m_stNorm))
            return 0;
        if (hObstacleSuperObject != NULL)
        {
            hGeomSuperObject = MEC_fn_hGetFatherActor(hObstacleSuperObject);
            if ((hGeomSuperObject != NULL) && fn_bStandardGameIsAPlatform(hGeomSuperObject))
            {
                if (fn_bStandardGameIsAPlatform(hSupObj))
                    return 0;
                if ((unsigned char)(p_stDynamic->m_tdstDynamicsComplexBlock.m_hPlatform != NULL))
                {
                    if (p_stDynamic->m_tdstDynamicsComplexBlock.m_hPlatform == hGeomSuperObject)
                        return 0;
                    if (!((p_stDynamic->m_tdstDynamicsBaseBlock.ulFlags & 0x40000000) ? 1 : 0))
                    {
                        p_stDynamic->m_tdstDynamicsComplexBlock.m_hPlatform = NULL;
                        fn_vReputCharacterSuperObjectAtTheWorld(hSupObj);
                    }
                    MEC_fn_vSetPlatformLink(p_stDynamic, hSupObj, hGeomSuperObject);
                    return 1;
                }
                MEC_fn_vSetPlatformLink(p_stDynamic, hSupObj, hGeomSuperObject);
                return 1;
            }
        }
    }
    if ((unsigned char)(p_stDynamic->m_tdstDynamicsComplexBlock.m_hPlatform != NULL))
    {
        if (!((p_stDynamic->m_tdstDynamicsBaseBlock.ulFlags & 0x40000000) ? 1 : 0))
        {
            p_stDynamic->m_tdstDynamicsComplexBlock.m_hPlatform = NULL;
            fn_vReputCharacterSuperObjectAtTheWorld(hSupObj);
        }
        return 1;
    }
    return 0;
}
