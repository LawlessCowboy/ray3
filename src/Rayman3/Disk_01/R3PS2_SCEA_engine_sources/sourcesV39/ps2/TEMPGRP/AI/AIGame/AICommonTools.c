/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\AICommonTools.c */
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
typedef struct _SND_tdstBlockEvent _SND_tdstBlockEvent;
typedef struct tdstDynam_ tdstDynam_;
typedef struct tdstLipsSynchroTable_ tdstLipsSynchroTable_;
typedef struct tdstParticleGenerator_ tdstParticleGenerator_;
typedef struct tdstSuperObjectLinks_ tdstSuperObjectLinks_;
typedef struct WP_tdstArc_ WP_tdstArc_;
typedef union anon_2 anon_2;
typedef struct tdstNodeInterpret_ tdstNodeInterpret_;
typedef struct LST2_tdstAnchorToWP_tdHandleOfArcDyn LST2_tdstAnchorToWP_tdHandleOfArcDyn;
typedef struct anon_0 anon_0;
typedef struct anon_1 anon_1;
typedef struct stMACDPID stMACDPID;
typedef struct DNM_stDynamicsComplexBlock DNM_stDynamicsComplexBlock;
typedef struct DNM_stDynamics DNM_stDynamics;
typedef struct WP_tdstListOfArc_ WP_tdstListOfArc_;

struct WP_tdstArc_ {
    WP_tdstArc_* hNextBrotherDyn; /* +0x0 */
    WP_tdstArc_* hPrevBrotherDyn; /* +0x4 */
    LST2_tdstAnchorToWP_tdHandleOfArcDyn* hFatherDyn; /* +0x8 */
    WP_tdstGraphNode_* m_hNode; /* +0xc */
    unsigned int m_ulCapability; /* +0x10 */
    unsigned int m_ulCapabilityInit; /* +0x14 */
    int m_lWeight; /* +0x18 */
    int m_lWeightInit; /* +0x1c */
};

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

struct LST2_tdstAnchorToWP_tdHandleOfArcDyn {
    WP_tdstArc_* hFirstElementDyn; /* +0x0 */
    WP_tdstArc_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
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

struct WP_tdstListOfArc_ {
    LST2_tdstAnchorToWP_tdHandleOfArcDyn m_hArc; /* +0x0 */
};

MTH3D_tdstVector_ vVectorZ;
char AGO_bPrevAGOWasExtraParam;
float AGO_gExtraParameter2;
float AGO_gExtraParameter1;
int g_hColMatHit;
int g_hSuperObjectHit;
unsigned int g_ulCollideTimeCounter;
tdstEngineStructure_ g_stEngineStructure;
unsigned int g_ulMode;
MTH3D_tdstVector_ g_stCollideParameterVector;
MTH3D_tdstVector_ g_stCollideParameterPoint;

typedef struct {
    unsigned int xX;
    unsigned int xY;
    unsigned int xZ;
} tdstRawVector;

void fn_vComputeCollideResult(HIE_tdstSuperObject_* hSender);
DNM_stReport* fn_pstGetDNMReport(HIE_tdstSuperObject_* p_SuperObjPerso);
void HIE_fn_vUpdateGlobalMatrix(HIE_tdstSuperObject_* hSO);
void MAT_fn_vGetRotationVectorBaseI(MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* _p_stVecI);
void MAT_fn_vQuatToMatrix(MTH4D_tdstMatrix_* p_stMatrix, float xX, float xY, float xZ, float xW);
float sinf(float x);
float cosf(float x);
float acosf(float x);

/* Word-wise vector copy: the retail code moves the three components as
   32-bit words rather than as floats. */
#define MTH3D_M_vCopyVector(VectDest, VectA) \
    { ((unsigned int*)(VectDest))[0] = ((unsigned int*)(VectA))[0]; \
      ((unsigned int*)(VectDest))[1] = ((unsigned int*)(VectA))[1]; \
      ((unsigned int*)(VectDest))[2] = ((unsigned int*)(VectA))[2]; }

/* R5900 accumulator helpers (MWCC cannot contract these from plain C, and
   the inline-asm operands must be plain scalar float locals). */
#define MTH_SQRT_TO(_result, _value) \
    asm { sqrt.s _result, _value }
#define MTH_SQR3_TO(_result, _x, _y, _z) \
    asm { mula.s _x, _x } \
    asm { madda.s _y, _y } \
    asm { madd.s _result, _z, _z }
#define MTH_SQR3_OF(_result, _v) \
    do { \
        float _mthX = (_v).xX; \
        float _mthY = (_v).xY; \
        float _mthZ = (_v).xZ; \
        MTH_SQR3_TO(_result, _mthX, _mthY, _mthZ); \
    } while (0)
#define MTH_DOT3_OF(_result, _a, _b) \
    do { \
        float _mthBX = (_b).xX; \
        float _mthAX = (_a).xX; \
        float _mthBY = (_b).xY; \
        float _mthAY = (_a).xY; \
        float _mthBZ = (_b).xZ; \
        float _mthAZ = (_a).xZ; \
        asm { mula.s _mthAX, _mthBX } \
        asm { madda.s _mthAY, _mthBY } \
        asm { madd.s _result, _mthAZ, _mthBZ } \
    } while (0)
#define MTH_CROSS_COMPONENT_TO(_destination, _leftA, _rightB, _leftC, _rightD) \
    do { \
        float _mthLeftA; \
        float _mthRightB; \
        float _mthLeftC; \
        float _mthRightD; \
        float _mthResult; \
        _mthLeftA = (_leftA); \
        _mthRightB = (_rightB); \
        _mthLeftC = (_leftC); \
        _mthRightD = (_rightD); \
        asm { mula.s _mthLeftA, _mthRightB } \
        asm { msub.s _mthResult, _mthLeftC, _mthRightD } \
        (_destination) = _mthResult; \
    } while (0)
#define MTH_CROSS_Z_OF(_result, _a, _b) \
    do { \
        float _mthAX = (_a).xX; \
        float _mthBX = (_b).xX; \
        float _mthAY = (_a).xY; \
        float _mthBY = (_b).xY; \
        asm { mula.s _mthAX, _mthBY } \
        asm { msub.s _result, _mthAY, _mthBX } \
    } while (0)

/* The retail code moves the three vector components as 32-bit words, not as
   floats: the destinations are the engine's collision globals. */
#define MTH_COPY_VECTOR_WORDS(_dst, _src) \
    do { \
        *(int*)&(_dst).xX = *(int*)&(_src).xX; \
        *(int*)&(_dst).xY = *(int*)&(_src).xY; \
        *(int*)&(_dst).xZ = *(int*)&(_src).xZ; \
    } while (0)

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void fn_CollisionRayCast(HIE_tdstSuperObject_* hSender, MTH3D_tdstVector_* p_vPoint, MTH3D_tdstVector_* p_vDirection, unsigned long ulMode);
void fn_RotateVectorByAngle(MTH3D_tdstVector_* vector1, float xAngle, MTH3D_tdstVector_* vector2);
float fn_xAngleVectorVertical(MTH3D_tdstVector_* stVectorU, MTH3D_tdstVector_* stVectorV);
float fn_xAngleVectorXOY(MTH3D_tdstVector_* stVectorU, MTH3D_tdstVector_* stVectorV);
int fn_bCollideWithGround(HIE_tdstSuperObject_* hPerso);
void fn_GetPersoBanking(MTH3D_tdstVector_* p_stDest, HIE_tdstSuperObject_* hSuperObjPerso);
void fn_GetPersoHorizon(MTH3D_tdstVector_* p_stDest, HIE_tdstSuperObject_* hSuperObjPerso);
void fn_GetPersoNegativeSighting(MTH3D_tdstVector_* p_stDest, HIE_tdstSuperObject_* hSuperObjPerso);
void fn_GetPersoSighting(MTH3D_tdstVector_* p_stDest, HIE_tdstSuperObject_* hSuperObjPerso);
int fn_bIsValidObject(HIE_tdstSuperObject_* pPerso);

void HIE_fn_vUpdateGlobalMatrix(HIE_tdstSuperObject_* hSuperObj);
DNM_stDynamics* fn_p_stDynamGetDynamics(tdstDynam_* h_Dynam);
void MAT_fn_vGetRotationVectors(MAT_tdstTransformation_* _hMatrix, MTH3D_tdstVector_* _p_stI, MTH3D_tdstVector_* _p_stJ, MTH3D_tdstVector_* _p_stK);


int fn_bIsValidObject(HIE_tdstSuperObject_* pPerso)
{
    return pPerso != 0;
}

void fn_GetPersoSighting(MTH3D_tdstVector_* p_stDest, HIE_tdstSuperObject_* hSuperObjPerso)
{
    MAT_fn_vGetRotationVectorBaseJ(hSuperObjPerso->hGlobalMatrix, p_stDest);
    p_stDest->xX = -p_stDest->xX; p_stDest->xY = -p_stDest->xY; p_stDest->xZ = -p_stDest->xZ;
}

void fn_GetPersoNegativeSighting(MTH3D_tdstVector_* p_stDest, HIE_tdstSuperObject_* hSuperObjPerso)
{
    MAT_fn_vGetRotationVectorBaseJ(hSuperObjPerso->hGlobalMatrix, p_stDest);
}

void fn_GetPersoHorizon(MTH3D_tdstVector_* p_stDest, HIE_tdstSuperObject_* hSuperObjPerso)
{
    HIE_fn_vUpdateGlobalMatrix(hSuperObjPerso);
    MAT_fn_vGetRotationVectorBaseI(hSuperObjPerso->hGlobalMatrix, p_stDest);
}

void fn_GetPersoBanking(MTH3D_tdstVector_* p_stDest, HIE_tdstSuperObject_* hSuperObjPerso)
{
    tdstDynam_* h_Dynam;
    DNM_stDynamics* p_stDynamic;
    MAT_tdstTransformation_* hGlobalMatrix; /* Permuter-found match (register allocation): the debug record has no such local; reading the matrix early keeps it in s0 like retail. Not original source and needs cleaning up. */
    MTH3D_tdstVector_ stV1;
    MTH3D_tdstVector_ stV2;

    HIE_fn_vUpdateGlobalMatrix(hSuperObjPerso);
    hGlobalMatrix = hSuperObjPerso->hGlobalMatrix;

    h_Dynam = hSuperObjPerso->hLinkedObject.p_stCharacter->h_Dynam;
    if (h_Dynam)
    {
        p_stDynamic = fn_p_stDynamGetDynamics(h_Dynam);
        if (p_stDynamic && ((p_stDynamic->m_tdstDynamicsBaseBlock.ulFlags & 8) ? 1 : 0))
        {
            p_stDest->xX = 0.0f; p_stDest->xY = 0.0f; p_stDest->xZ = 1.0f;
        }
        else
        {
            p_stDest->xX = 0.0f; p_stDest->xY = 0.0f; p_stDest->xZ = 0.0f;
        }
    }

    MAT_fn_vGetRotationVectors(hGlobalMatrix, &stV1, &stV2, p_stDest);
}

int fn_bCollideWithGround(HIE_tdstSuperObject_* hPerso)
{
    DNM_stReport* p_stDynamReport;
    p_stDynamReport = fn_pstGetDNMReport(hPerso);
    if (p_stDynamReport == 0) {
        return 0;
    }
    return (p_stDynamReport->m_ulCurrSurfaceState & 1) == 1;
}

float fn_xAngleVectorXOY(MTH3D_tdstVector_* stVectorU, MTH3D_tdstVector_* stVectorV)
{
    float xNorm;
    float xNorm2;
    MTH3D_tdstVector_ vUtemp;
    MTH3D_tdstVector_ vUtemp2;
    float xAngle;
    float xCos;
    float xCross;
    vUtemp.xX = stVectorU->xX;
    vUtemp.xY = stVectorU->xY;
    *(int*)&vUtemp2.xZ = 0;
    *(int*)&vUtemp.xZ = 0;
    vUtemp2.xX = stVectorV->xX;
    vUtemp2.xY = stVectorV->xY;
    if (((vUtemp.xX == 0.0f) && (vUtemp.xY == 0.0f) && (vUtemp.xZ == 0.0f)) ||
        ((*(float*)&vUtemp2.xX == 0.0f) && (vUtemp2.xY == 0.0f) && (vUtemp2.xZ == 0.0f))) { return 0.0f; }
    MTH_SQR3_OF(xNorm, vUtemp);
    MTH_SQRT_TO(xNorm2, xNorm);
    if (xNorm2 != 0.0f)
    {
        xNorm2 = 1.0f / xNorm2;
        vUtemp.xX = xNorm2 * vUtemp.xX;
        vUtemp.xY = xNorm2 * vUtemp.xY;
        vUtemp.xZ = xNorm2 * vUtemp.xZ;
    }
    MTH_SQR3_OF(xNorm, vUtemp2);
    MTH_SQRT_TO(xNorm2, xNorm);
    if (xNorm2 != 0.0f)
    {
        xNorm2 = 1.0f / xNorm2;
        vUtemp2.xX = xNorm2 * vUtemp2.xX;
        vUtemp2.xY = xNorm2 * vUtemp2.xY;
        vUtemp2.xZ = xNorm2 * vUtemp2.xZ;
    }
    {
    float ax, bx, az, bz, ay, by;
    bx = vUtemp2.xX;
    ax = vUtemp.xX;
    by = vUtemp2.xY;
    ay = vUtemp.xY;
    bz = vUtemp2.xZ;
    az = vUtemp.xZ;
    asm { mula.s ax, bx }
    asm { madda.s ay, by }
    asm { madd.s xCos, az, bz }
    if (xCos > 1.0f) { xCos = 1.0f; }
    else if (xCos < -1.0f) { xCos = -1.0f; }
    xAngle = acosf(xCos);
    xCross = vUtemp.xX * by - ay * vUtemp2.xX;
    }
    if (xCross < 0.0f) { xAngle = -xAngle; }
    return xAngle;
}

/* MTH3D vector helpers for fn_xAngleVectorVertical. The R5900 accumulator
   ops (mula.s/madda.s/madd.s/msub.s, sqrt.s) have no C form. The normalise
   macro copies the source into the destination only when they differ; that
   (folded) copy takes the destination's address, which keeps vW on the
   stack like the retail. */
inline float MTH_M_xMulSubMul(float _xA, float _xB, float _xC, float _xD)
{
    float _xResult;
    asm { mula.s _xA, _xB }
    asm { msub.s _xResult, _xC, _xD }
    return _xResult;
}
inline float MTH3D_M_xDot3(float xAX, float xBX, float xAY, float xBY, float xAZ, float xBZ)
{
    float xDot;
    asm { mula.s xAX, xBX }
    asm { madda.s xAY, xBY }
    asm { madd.s xDot, xAZ, xBZ }
    return xDot;
}
inline float MTH3D_M_xNorm3(float xX, float xY, float xZ)
{
    float xSqr;
    float xNorm;
    asm { mula.s xX, xX }
    asm { madda.s xY, xY }
    asm { madd.s xSqr, xZ, xZ }
    asm { sqrt.s xNorm, xSqr }
    return xNorm;
}
#define MTH3D_M_xDotProductVector(VectA, VectB) MTH3D_M_xDot3((VectA)->xX, (VectB)->xX, (VectA)->xY, (VectB)->xY, (VectA)->xZ, (VectB)->xZ)
#define MTH3D_M_vNormalizeVector(VectDest, VectA) \
    { \
        register float xNorm; \
        if ((VectDest) != (VectA)) MTH3D_M_vCopyVector(VectDest, VectA); \
        xNorm = MTH3D_M_xNorm3((VectDest)->xX, (VectDest)->xY, (VectDest)->xZ); \
        if (xNorm != 0.0f) \
        { \
            xNorm = 1.0f / xNorm; \
            (VectDest)->xX = xNorm * (VectDest)->xX; \
            (VectDest)->xY = xNorm * (VectDest)->xY; \
            (VectDest)->xZ = xNorm * (VectDest)->xZ; \
        } \
    }
#define MTH3D_M_vCrossProductVectorWithoutBuffer(VectDest, VectA, VectB) \
    { (VectDest)->xX = MTH_M_xMulSubMul((VectA)->xY, (VectB)->xZ, (VectA)->xZ, (VectB)->xY); \
      (VectDest)->xY = MTH_M_xMulSubMul((VectA)->xZ, (VectB)->xX, (VectA)->xX, (VectB)->xZ); \
      (VectDest)->xZ = MTH_M_xMulSubMul((VectA)->xX, (VectB)->xY, (VectA)->xY, (VectB)->xX); }
#define MTH3D_M_vCrossProductVector(VectDest, VectA, VectB) \
    { if (((VectDest) == (VectA)) || ((VectDest) == (VectB))) \
      { MTH3D_tdstVector_ VectTmp; \
        MTH3D_M_vCrossProductVectorWithoutBuffer(&VectTmp, VectA, VectB); \
        MTH3D_M_vCopyVector(VectDest, &VectTmp); } \
      else \
      { MTH3D_M_vCrossProductVectorWithoutBuffer(VectDest, VectA, VectB); } }
#define MTH3D_M_vMulAddVector(VectDest, x, VectA, VectB) \
    { (VectDest)->xX = (VectB)->xX - (x) * (VectA)->xX; \
      (VectDest)->xY = (VectB)->xY - (x) * (VectA)->xY; \
      (VectDest)->xZ = (VectB)->xZ - (x) * (VectA)->xZ; }

float fn_xAngleVectorVertical(MTH3D_tdstVector_* stVectorU, MTH3D_tdstVector_* stVectorV)
{
    float xCos;
    float xAngle;
    MTH3D_tdstVector_ vU;
    MTH3D_tdstVector_ vV;
    MTH3D_tdstVector_ vN;
    MTH3D_tdstVector_ vW;

    if ((stVectorU->xX == 0.0f) && (stVectorU->xY == 0.0f))
    {
        if ((stVectorV->xX == 0.0f) && (stVectorV->xY == 0.0f))
        {
            return 0.0f;
        }
        MTH3D_M_vCopyVector(&vU, stVectorV);
        MTH3D_M_vCopyVector(&vV, stVectorU);
    }
    else
    {
        MTH3D_M_vCopyVector(&vU, stVectorU);
        MTH3D_M_vCopyVector(&vV, stVectorV);
    }

    MTH3D_M_vNormalizeVector(&vU, &vU);
    MTH3D_M_vNormalizeVector(&vV, &vV);

    MTH3D_M_vCrossProductVector(&vN, &vU, &vVectorZ);

    xCos = MTH3D_M_xDotProductVector(&vV, &vN);

    MTH3D_M_vMulAddVector(&vW, xCos, &vN, &vV);
    MTH3D_M_vNormalizeVector(&vW, &vW);

    xCos = MTH3D_M_xDotProductVector(&vU, &vW);

    if (xCos > 1.0f)
        xCos = 1.0f;
    else if (xCos < -1.0f)
        xCos = -1.0f;

    xAngle = acosf(xCos);

    if (stVectorU->xZ < stVectorV->xZ)
        xAngle = -xAngle;

    return xAngle;
}

/* MTH3D matrix/vector macros in their Rayman 2 ORG form: the aliasing
   test copies the source into a block-scoped temporary first. */
#define MTH3D_M_vMulScalarVector(VectDest, a, VectA) \
    { (VectDest)->xX = (VectA)->xX * (a); \
      (VectDest)->xY = (VectA)->xY * (a); \
      (VectDest)->xZ = (VectA)->xZ * (a); }
#define MTH3D_M_vMulMatrixVectorWithoutBuffer(VectDest, MatA, VectA) \
    { (VectDest)->xX = (MatA)->stCol_0.xX * (VectA)->xX + (MatA)->stCol_1.xX * (VectA)->xY + (MatA)->stCol_2.xX * (VectA)->xZ; \
      (VectDest)->xY = (MatA)->stCol_0.xY * (VectA)->xX + (MatA)->stCol_1.xY * (VectA)->xY + (MatA)->stCol_2.xY * (VectA)->xZ; \
      (VectDest)->xZ = (MatA)->stCol_0.xZ * (VectA)->xX + (MatA)->stCol_1.xZ * (VectA)->xY + (MatA)->stCol_2.xZ * (VectA)->xZ; }
#define MTH3D_M_vMulMatrixVector(VectDest, MatA, VectA) \
    { if ((VectA) == (VectDest)) \
      { \
          MTH3D_tdstVector_ Vtmp; \
          MTH3D_M_vCopyVector(&Vtmp, VectA); \
          MTH3D_M_vMulMatrixVectorWithoutBuffer(VectDest, MatA, &Vtmp); \
      } \
      else \
      { \
          MTH3D_M_vMulMatrixVectorWithoutBuffer(VectDest, MatA, VectA); \
      } }

void fn_RotateVectorByAngle(MTH3D_tdstVector_* vector1, float xAngle, MTH3D_tdstVector_* vector2)
{
    MTH3D_tdstVector_ vTemp;
    MTH4D_tdstMatrix_ stMatrix;

    MTH3D_M_vCopyVector(&vTemp, vector2);
    if (xAngle != 0.0f)
    {
        float xHalf = 0.5f;
        xAngle = xAngle * -xHalf;
        MTH3D_M_vMulScalarVector(&vTemp, sinf(xAngle), &vTemp);
        MAT_fn_vQuatToMatrix(&stMatrix, vTemp.xX, vTemp.xY, vTemp.xZ, cosf(xAngle));

        MTH3D_M_vMulMatrixVector(&vTemp, &stMatrix, vector1);
        MTH3D_M_vCopyVector(vector1, &vTemp);
    }
}

void fn_CollisionRayCast(HIE_tdstSuperObject_* hSender, MTH3D_tdstVector_* p_vPoint, MTH3D_tdstVector_* p_vDirection, unsigned long ulMode)
{
    MTH_COPY_VECTOR_WORDS(g_stCollideParameterPoint, *p_vPoint);
    MTH_COPY_VECTOR_WORDS(g_stCollideParameterVector, *p_vDirection);
    g_ulMode = ulMode;
    g_ulCollideTimeCounter = g_stEngineStructure.stEngineTimer.ulCurrentTimerCount;
    g_hSuperObjectHit = 0;
    g_hColMatHit = 0;
    fn_vComputeCollideResult(hSender);
}
