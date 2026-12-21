/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\AITools.c */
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

#define MTH_SQRT_TO(_result, _value) \
    asm { sqrt.s _result, _value }  \
    asm { nop }
#define MTH_VECTOR_NORM_TO(_result, _vector)           \
    do {                                                   \
        float _mthX = (_vector).xX;                        \
        float _mthY = (_vector).xY;                        \
        float _mthZ = (_vector).xZ;                        \
        float _mthSquared;                                 \
        MTH_SQR3_TO(_mthSquared, _mthX, _mthY, _mthZ);    \
        MTH_SQRT_TO(_result, _mthSquared);                 \
    } while (0)
#define MTH_SQR2_TO(_result, _x, _y) \
    asm { mula.s _x, _x }             \
    asm { madd.s _result, _y, _y }
#define MTH_SQR3_TO(_result, _x, _y, _z) \
    asm { mula.s _x, _x }                       \
    asm { madda.s _y, _y }                      \
    asm { madd.s _result, _z, _z }

void WP_fnv_WayPoint_ComputeLocation(void* _hWayPoint, void* _p_stVertex);
float atanf(float);
extern char* FON_fn_szGetTextPointerForHandle(int hString);

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct IPT_tdstEntryElement_ IPT_tdstEntryElement_;
typedef struct WP_tdstListOfArc_ WP_tdstListOfArc_;
typedef struct _SND_tdstBlockEvent _SND_tdstBlockEvent;
typedef struct tdstDynam_ tdstDynam_;
typedef struct tdstLipsSynchroTable_ tdstLipsSynchroTable_;
typedef struct tdstParticleGenerator_ tdstParticleGenerator_;
typedef struct tdstSuperObjectLinks_ tdstSuperObjectLinks_;
typedef struct anon_3 anon_3;
typedef struct tdstGetSetParam_ tdstGetSetParam_;
typedef union anon_0 anon_0;
typedef struct tdstNodeInterpret_ tdstNodeInterpret_;
typedef struct anon_1 anon_1;
typedef struct anon_2 anon_2;
typedef struct stMACDPID stMACDPID;
typedef struct DNM_stDynamicsComplexBlock DNM_stDynamicsComplexBlock;
typedef struct DNM_stDynamics DNM_stDynamics;

struct anon_3 {
    tduGetSetParam_ uParam; /* +0x0 */
};

struct tdstGetSetParam_ {
    anon_3 uDummy; /* +0x0 */
    tdeVariableType_ eType; /* +0xc */
};

union anon_0 {
    tduIdInterpret_ uId; /* +0x0 */
    tduGetSetParamForNode_ uParam; /* +0x0 */
};

struct tdstNodeInterpret_ {
    anon_0 uDummy; /* +0x0 */
    unsigned short uwNodeToSkip; /* +0x4 */
    unsigned char ucDepth; /* +0x6 */
    unsigned char eType; /* +0x7 */
};

struct anon_1 {
    float m_xAngle; /* +0x0 */
    MTH3D_tdstVector_ m_stAxis; /* +0x4 */
};

struct anon_2 {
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
    anon_1 m_stData6; /* +0x34 */
    anon_2 m_stData7; /* +0x44 */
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

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void fn_vConvertColorToParam(GEO_tdstColor_* p_stColor, tdstGetSetParam_* p_stParam);
void fn_vConvertParamToColor(tdstGetSetParam_* p_stParam, GEO_tdstColor_* p_stColor);
unsigned char fn_ucInternalTurn(HIE_tdstSuperObject_* p_SuperObjPerso, float xAngle);
unsigned char fn_ucAreThereFloatIfYesConvertThem(tdstGetSetParam_* p_stParam1, tdstGetSetParam_* p_stParam2);
unsigned char fn_ucIsThereFloatIfYesConvertItToInteger(tdstGetSetParam_* p_stParam);
float fn_xRealModuloAround(float xFrom, float xModulus, float xValue);
DNM_stReport* fn_pstGetDNMReport(HIE_tdstSuperObject_* p_SuperObjPerso);
float fn_xComputeBestEcartDirectionAngle(float xAngleFollowed, float xAngleToFollow);
float fn_xComputeDirectionAngle(MTH3D_tdstVector_* p_stVector);
float fn_xExtendedDistanceBetweenPerso(HIE_tdstSuperObject_* param0, HIE_tdstSuperObject_* p_SuperObjPerso2, unsigned char ucFlags);
float fn_xDistanceBetweenPersoAndWP(HIE_tdstSuperObject_* p_SuperObjPerso, WP_tdstWayPoint_* hWP);
void fn_vGetCenterOfBoundingVolume(HIE_tdstSuperObject_* hPerso, MTH3D_tdstVector_* p_stVertex);
char* fn_szGetStringFromTextOrStringParam(tdstGetSetParam_* p_stValue);

void MEC_vTurnAroundZAxis(DNM_stDynamics* p_stDynamic, float xAngle);
DNM_stDynamics* fn_p_stDynamGetDynamics(tdstDynam_* h_Dynam);

/* Engine float-to-int conversion: retail converts through $f30 at 164 sites
 * in 77 game functions ("cvt.w.s $f30, x; mfc1 r, $f30"), a register MWCC
 * never picks for its own conversions. */
inline long MTH_M_xRealToLong(float _xValue)
{
    long _lResult;
    asm
    {
        cvt.w.s f30, _xValue
        mfc1 _lResult, f30
    }
    return _lResult;
}

DNM_stDynamics* fn_p_stDynamGetDynamics(tdstDynam_* h_Dynam);

static void MAT_fn_vApplyOnVertex(MTH3D_tdstVector_* VectDest, MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* VectA);
void MAT_fn_vInvertRotation(MAT_tdstTransformation_* _hDest, MAT_tdstTransformation_* _hSource);
void MAT_fn_vApplyOnVector(MTH3D_tdstVector_* _p_stDest, MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* _p_stSource);

/* MatSp.h inline: the VU0 macro-mode instructions have no C form.
 * The retail object calls this helper out of line from
 * fn_xExtendedDistanceBetweenPerso but inlines it into
 * fn_vGetCenterOfBoundingVolume, and MWCC's inline keyword cannot express
 * both at once: a file-scope '#pragma dont_inline on' suppresses every
 * inline in the unit.  Keep a static out-of-line copy, defined after
 * fn_xExtendedDistanceBetweenPerso (retail places it just below that function)
 * so MWCC compiles it first and knows it leaves t2/v0 alone, and the inline
 * copy for the one caller retail expanded. */

static inline void MAT_fn_vApplyOnVertexInlined(MTH3D_tdstVector_* VectDest, MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* VectA)
{
    MTH4D_tdstVector_ Vtmp;
    MTH4D_tdstMatrix_* p_stMatrix;
    MTH4D_tdstVector_* p_stVtmp;

    p_stMatrix = &_hTransform->stTransformMatrix; p_stVtmp = &Vtmp;
    *(unsigned int*)&Vtmp.xX = ((unsigned int*)VectA)[0]; *(unsigned int*)&Vtmp.xY = ((unsigned int*)VectA)[1]; *(unsigned int*)&Vtmp.xZ = ((unsigned int*)VectA)[2];
    asm {
        lqc2 vf1, 0x0(p_stVtmp)
        lqc2 vf2, 0x0(p_stMatrix)
        lqc2 vf3, 0x10(p_stMatrix)
        lqc2 vf4, 0x20(p_stMatrix)
        lqc2 vf5, 0x30(p_stMatrix)
        vmulax.xyzw ACC, vf2, vf1x
        vmadday.xyzw ACC, vf3, vf1y
        vmaddaz.xyzw ACC, vf4, vf1z
        vmaddw.xyzw vf6, vf5, vf0w
        nop
        nop
        sqc2 vf6, 0x0(p_stVtmp)
    }
    *(unsigned int*)&VectDest->xX = *(unsigned int*)&Vtmp.xX; *(unsigned int*)&VectDest->xY = *(unsigned int*)&Vtmp.xY; *(unsigned int*)&VectDest->xZ = *(unsigned int*)&Vtmp.xZ;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\AITools.c lines 133–145 */

char* fn_szGetStringFromTextOrStringParam(tdstGetSetParam_* p_stValue)
{
    char* pszString;
    pszString = 0;
    if (p_stValue->eType == E_vt_String) {
        pszString = (char*)p_stValue->uDummy.uParam.szString;
    } else if (p_stValue->eType == E_vt_Text) {
        pszString = FON_fn_szGetTextPointerForHandle(p_stValue->uDummy.uParam.hText);
    }
    return pszString;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\AITools.c lines 168–181 */
void fn_vGetCenterOfBoundingVolume(HIE_tdstSuperObject_* hPerso, MTH3D_tdstVector_* p_stVertex)
{
    COL_tdstBoundingSphere_* hBoundingSphere;
    hBoundingSphere = (COL_tdstBoundingSphere_*)hPerso->hCollideBoundingVolume;
    if (hBoundingSphere) {
        MAT_fn_vApplyOnVertexInlined(p_stVertex, hPerso->hGlobalMatrix, (MTH3D_tdstVector_*)&hBoundingSphere->stCenterPoint);
    } else {
        unsigned int* p_ulPos = (unsigned int*)&hPerso->hGlobalMatrix->stTransformMatrix.stCol_3;
        ((unsigned int*)p_stVertex)[0] = p_ulPos[0];
        ((unsigned int*)p_stVertex)[1] = p_ulPos[1];
        ((unsigned int*)p_stVertex)[2] = p_ulPos[2];
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\AITools.c lines 184–191 */
float fn_xDistanceBetweenPersoAndWP(HIE_tdstSuperObject_* p_SuperObjPerso, WP_tdstWayPoint_* hWP)
{
    MTH3D_tdstVector_ stVertex1;
    MTH3D_tdstVector_ stVertex2;
    float xX, xY, xZ, xSqr;
    float xDist;
    unsigned int* p_ulPos = (unsigned int*)&p_SuperObjPerso->hGlobalMatrix->stTransformMatrix.stCol_3; ((unsigned int*)&stVertex1)[0] = p_ulPos[0]; ((unsigned int*)&stVertex1)[1] = p_ulPos[1]; ((unsigned int*)&stVertex1)[2] = p_ulPos[2];
    WP_fnv_WayPoint_ComputeLocation(hWP, &stVertex2);
    xX = stVertex1.xX - stVertex2.xX; stVertex1.xX = xX; xY = stVertex1.xY - stVertex2.xY; stVertex1.xY = xY; xZ = stVertex1.xZ - stVertex2.xZ; stVertex1.xZ = xZ;
    xZ = stVertex1.xZ; xX = stVertex1.xX; xY = stVertex1.xY; MTH_SQR3_TO(xSqr, xX, xY, xZ); MTH_SQRT_TO(xDist, xSqr);
    return xDist;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\AITools.c lines 229–255 */
/* The squared-norm inline below ends each 2D case with sqrt.s followed by two
 * hazard nops, while the 3D case falls straight into the epilogue: retail
 * schedules nothing into either, so both are written as noreorder asm. */
#define MTH_SQRT_NOREORDER_TO(_result, _value) asm { .set noreorder; sqrt.s _result, _value; .set reorder }
#define MTH_SQRT_NOREORDER_NOP2_TO(_result, _value) asm { .set noreorder; sqrt.s _result, _value; nop; nop; .set reorder }
static inline float fn_xSpecificNorm(MTH3D_tdstVector_* p_stVector, unsigned char ucFlags)
{
    float xX, xY, xZ;
    xX = p_stVector->xX; xY = p_stVector->xY; xZ = p_stVector->xZ;
    switch (ucFlags) {
    case 1:
        return xX;
    case 2:
        return xY;
    case 4:
        return xZ;
    case 3:
        MTH_SQR2_TO(xX, xX, xY);
        MTH_SQRT_NOREORDER_NOP2_TO(xX, xX);
        return xX;
    case 5:
        MTH_SQR2_TO(xX, xX, xZ);
        MTH_SQRT_NOREORDER_NOP2_TO(xX, xX);
        return xX;
    case 6:
        MTH_SQR2_TO(xX, xY, xZ);
        MTH_SQRT_NOREORDER_NOP2_TO(xX, xX);
        return xX;
    case 0:
    default:
        return 0.0f;
    case 7:
        MTH_SQR3_TO(xX, xX, xY, xZ);
        MTH_SQRT_NOREORDER_TO(xX, xX);
        return xX;
    }
}
float fn_xExtendedDistanceBetweenPerso(HIE_tdstSuperObject_* param0, HIE_tdstSuperObject_* p_SuperObjPerso2, unsigned char ucFlags)
{
    MAT_tdstTransformation_ stMatrix;
    MTH3D_tdstVector_ stVertex1;
    MTH3D_tdstVector_ stVertex2;
    COL_tdstBoundingSphere_* hBoundingSphere;
    float xX, xY, xZ;
    if (ucFlags & 0x80) {
        hBoundingSphere = (COL_tdstBoundingSphere_*)param0->hCollideBoundingVolume;
        if (hBoundingSphere) {
            MAT_fn_vApplyOnVertex(&stVertex1, param0->hGlobalMatrix, (MTH3D_tdstVector_*)&hBoundingSphere->stCenterPoint);
        } else {
            unsigned int* p_ulPos = (unsigned int*)&param0->hGlobalMatrix->stTransformMatrix.stCol_3;
            ((unsigned int*)&stVertex1)[0] = p_ulPos[0];
            ((unsigned int*)&stVertex1)[1] = p_ulPos[1];
            ((unsigned int*)&stVertex1)[2] = p_ulPos[2];
        }
        hBoundingSphere = (COL_tdstBoundingSphere_*)p_SuperObjPerso2->hCollideBoundingVolume;
        if (hBoundingSphere) {
            MAT_fn_vApplyOnVertex(&stVertex2, p_SuperObjPerso2->hGlobalMatrix, (MTH3D_tdstVector_*)&hBoundingSphere->stCenterPoint);
        } else {
            unsigned int* p_ulPos = (unsigned int*)&p_SuperObjPerso2->hGlobalMatrix->stTransformMatrix.stCol_3;
            ((unsigned int*)&stVertex2)[0] = p_ulPos[0];
            ((unsigned int*)&stVertex2)[1] = p_ulPos[1];
            ((unsigned int*)&stVertex2)[2] = p_ulPos[2];
        }
    } else {
        unsigned int* p_ulPos;
        p_ulPos = (unsigned int*)&param0->hGlobalMatrix->stTransformMatrix.stCol_3;
        ((unsigned int*)&stVertex1)[0] = p_ulPos[0];
        ((unsigned int*)&stVertex1)[1] = p_ulPos[1];
        ((unsigned int*)&stVertex1)[2] = p_ulPos[2];
        p_ulPos = (unsigned int*)&p_SuperObjPerso2->hGlobalMatrix->stTransformMatrix.stCol_3;
        ((unsigned int*)&stVertex2)[0] = p_ulPos[0];
        ((unsigned int*)&stVertex2)[1] = p_ulPos[1];
        ((unsigned int*)&stVertex2)[2] = p_ulPos[2];
    }
    xX = stVertex1.xX - stVertex2.xX; stVertex1.xX = xX; xY = stVertex1.xY - stVertex2.xY; stVertex1.xY = xY; xZ = stVertex1.xZ - stVertex2.xZ; stVertex1.xZ = xZ;
    ucFlags &= 7;
    if (ucFlags != 7) {
        MAT_fn_vInvertRotation(&stMatrix, p_SuperObjPerso2->hGlobalMatrix);
        MAT_fn_vApplyOnVector(&stVertex1, &stMatrix, &stVertex1);
    }
    return fn_xSpecificNorm(&stVertex1, ucFlags);
}

static void MAT_fn_vApplyOnVertex(MTH3D_tdstVector_* VectDest, MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* VectA)
{
    MTH4D_tdstVector_ Vtmp;
    MTH4D_tdstMatrix_* p_stMatrix;
    MTH4D_tdstVector_* p_stVtmp;

    p_stMatrix = &_hTransform->stTransformMatrix; p_stVtmp = &Vtmp;
    *(unsigned int*)&Vtmp.xX = ((unsigned int*)VectA)[0]; *(unsigned int*)&Vtmp.xY = ((unsigned int*)VectA)[1]; *(unsigned int*)&Vtmp.xZ = ((unsigned int*)VectA)[2];
    asm {
        lqc2 vf1, 0x0(p_stVtmp)
        lqc2 vf2, 0x0(p_stMatrix)
        lqc2 vf3, 0x10(p_stMatrix)
        lqc2 vf4, 0x20(p_stMatrix)
        lqc2 vf5, 0x30(p_stMatrix)
        vmulax.xyzw ACC, vf2, vf1x
        vmadday.xyzw ACC, vf3, vf1y
        vmaddaz.xyzw ACC, vf4, vf1z
        vmaddw.xyzw vf6, vf5, vf0w
        nop
        nop
        sqc2 vf6, 0x0(p_stVtmp)
    }
    *(unsigned int*)&VectDest->xX = *(unsigned int*)&Vtmp.xX; *(unsigned int*)&VectDest->xY = *(unsigned int*)&Vtmp.xY; *(unsigned int*)&VectDest->xZ = *(unsigned int*)&Vtmp.xZ;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\AITools.c lines 291–311 */
float fn_xComputeDirectionAngle(MTH3D_tdstVector_* p_stVector)
{
    float xAngle;
    float xRealY;
    float xRealX;
    float xHalfPi = 1.57079632679489661923f;
    xRealX = p_stVector->xX;
    xRealY = p_stVector->xY;
    if (xRealX) {
        xAngle = atanf(xRealY / xRealX);
    } else if (xRealY < 0.0f) {
        xAngle = -xHalfPi;
    } else {
        xAngle = xHalfPi;
    }
    if (xRealX < 0.0f) {
        xAngle = 3.14159265358979323846f + xAngle;
    }
    if (xAngle < 0.0f) {
        xAngle = 6.28318530717958647692f + xAngle;
    }
    xAngle = xHalfPi + xAngle;
    if (xAngle > 6.28318530717958647692f) {
        xAngle -= 6.28318530717958647692f;
    }
    return xAngle;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\AITools.c lines 317–333 */
float fn_xComputeBestEcartDirectionAngle(float xAngleFollowed, float xAngleToFollow)
{
    float xDeltaAngle;
    float xPi = 3.14159265358979323846f;
    xDeltaAngle = xAngleToFollow - xAngleFollowed;
    if (xDeltaAngle > 0.0f) {
        if (xDeltaAngle > xPi) {
            xDeltaAngle -= (float)6.28318530717958647692;
        }
    } else if (xDeltaAngle < -xPi) {
        xDeltaAngle = (float)6.28318530717958647692 + xDeltaAngle;
    }
    return xDeltaAngle;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\AITools.c lines 362–371 */
DNM_stReport* fn_pstGetDNMReport(HIE_tdstSuperObject_* p_SuperObjPerso)
{
    DNM_stDynamics* p_stDynamics;
    tdstDynam_* h_Dynam;

    if (!(h_Dynam = p_SuperObjPerso->hLinkedObject.p_stCharacter->h_Dynam))
        return NULL;

    p_stDynamics = fn_p_stDynamGetDynamics(h_Dynam); return (p_stDynamics == NULL) ? NULL : p_stDynamics->m_tdstDynamicsBaseBlock.m_pstReport;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\AITools.c lines 380–396 */
float fn_xRealModuloAround(float xFrom, float xModulus, float xValue)
{
    xValue -= xFrom;
    while (xValue < 0.0f) {
        xValue += xModulus;
    }
    while (xValue >= xModulus) {
        xValue -= xModulus;
    }
    xValue += xFrom;
    return xValue;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\AITools.c lines 413–430 */
unsigned char fn_ucIsThereFloatIfYesConvertItToInteger(tdstGetSetParam_* p_stParam)
{
    int lValue;
    unsigned char ucIsThereFloat;
    ucIsThereFloat = (p_stParam->eType == E_vt_Float);
    if (ucIsThereFloat)
    {

        if ((p_stParam->uDummy.uParam.xValue < 2147483648.0f) && (p_stParam->uDummy.uParam.xValue > -2147483648.0f))

            lValue = MTH_M_xRealToLong(p_stParam->uDummy.uParam.xValue);
        else if (p_stParam->uDummy.uParam.xValue > 0.0f)
            lValue = 0x7FFFFFFF;

        else
            lValue = 0x80000001;

        p_stParam->uDummy.uParam.lValue = lValue;
        p_stParam->eType = E_vt_Integer;
    }

    return ucIsThereFloat;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\AITools.c lines 434–451 */
unsigned char fn_ucAreThereFloatIfYesConvertThem(tdstGetSetParam_* p_stParam1, tdstGetSetParam_* p_stParam2)
{
    unsigned char ucIsThereFloat;

    ucIsThereFloat = (p_stParam1->eType == 8);
    if (ucIsThereFloat)
    {
        if (p_stParam2->eType != 8)
            p_stParam2->uDummy.uParam.xValue = (float)p_stParam2->uDummy.uParam.lValue;
    }
    else
    {
        ucIsThereFloat = (p_stParam2->eType == 8);
        if (ucIsThereFloat)
            p_stParam1->uDummy.uParam.xValue = (float)p_stParam1->uDummy.uParam.lValue;
    }
    return ucIsThereFloat;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\AITools.c lines 500–518 */
unsigned char fn_ucInternalTurn(HIE_tdstSuperObject_* p_SuperObjPerso, float xAngle)
{
    tdstDynam_* h_Dynam;
    DNM_stDynamics* pstDynamic;

    h_Dynam = p_SuperObjPerso->hLinkedObject.p_stCharacter->h_Dynam;
    if (h_Dynam && (pstDynamic = fn_p_stDynamGetDynamics(h_Dynam)))
    {
        MEC_vTurnAroundZAxis(pstDynamic, xAngle);
        return 1;
    }
    return 0;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\AITools.c lines 527–542 */
void fn_vConvertParamToColor(tdstGetSetParam_* p_stParam, GEO_tdstColor_* p_stColor)
{
    float fValue;
    float lValue;
    float fScale = 0.01f;
    lValue = (float)p_stParam->uDummy.uParam.ColorValue.Component.Red;
    if (lValue < 0.0f) {
        fValue = 0.0f;
    } else if (lValue > 100.0f) {
        fValue = 1.0f;
    } else {
        fValue = lValue * fScale;
    }
    p_stColor->xR = fValue;
    lValue = (float)p_stParam->uDummy.uParam.ColorValue.Component.Green;
    if (lValue < 0.0f) {
        fValue = 0.0f;
    } else if (lValue > 100.0f) {
        fValue = 1.0f;
    } else {
        fValue = lValue * fScale;
    }
    p_stColor->xG = fValue;
    lValue = (float)p_stParam->uDummy.uParam.ColorValue.Component.Blue;
    if (lValue < 0.0f) {
        fValue = 0.0f;
    } else if (lValue > 100.0f) {
        fValue = 1.0f;
    } else {
        fValue = lValue * fScale;
    }
    p_stColor->xB = fValue;
    lValue = (float)p_stParam->uDummy.uParam.ColorValue.Component.Alpha;
    if (lValue < 0.0f) {
        fValue = 0.0f;
    } else if (lValue > 100.0f) {
        fValue = 1.0f;
    } else {
        fValue = lValue * fScale;
    }
    p_stColor->xA = fValue;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\AITools.c lines 546–551 */
void fn_vConvertColorToParam(GEO_tdstColor_* p_stColor, tdstGetSetParam_* p_stParam)
{
    p_stParam->uDummy.uParam.ColorValue.Component.Red = (unsigned int)(100.0f * p_stColor->xR);
    p_stParam->uDummy.uParam.ColorValue.Component.Green = (unsigned int)(100.0f * p_stColor->xG);
    p_stParam->uDummy.uParam.ColorValue.Component.Blue = (unsigned int)(100.0f * p_stColor->xB);
    p_stParam->uDummy.uParam.ColorValue.Component.Alpha = (unsigned int)(100.0f * p_stColor->xA);
    p_stParam->eType = E_vt_Color;
}
