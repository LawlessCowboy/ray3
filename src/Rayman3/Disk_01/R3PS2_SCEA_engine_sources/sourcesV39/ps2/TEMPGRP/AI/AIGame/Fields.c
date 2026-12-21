/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Fields.c */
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
typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct IPT_tdstEntryElement_ IPT_tdstEntryElement_;
typedef struct WP_tdstListOfArc_ WP_tdstListOfArc_;
typedef struct _SND_tdstBlockEvent _SND_tdstBlockEvent;
typedef struct tdstDynam_ tdstDynam_;
typedef struct tdstLipsSynchroTable_ tdstLipsSynchroTable_;
typedef struct tdstParticleGenerator_ tdstParticleGenerator_;
typedef struct tdstSuperObjectLinks_ tdstSuperObjectLinks_;
typedef union anon_1 anon_1;
typedef struct tdstNodeInterpret_ tdstNodeInterpret_;
typedef struct anon_0 anon_0;
typedef struct tdstGetSetParam_ tdstGetSetParam_;
typedef struct anon_2 anon_2;
typedef struct anon_3 anon_3;
typedef struct stMACDPID stMACDPID;
typedef struct DNM_stDynamicsComplexBlock DNM_stDynamicsComplexBlock;
typedef struct DNM_stDynamics DNM_stDynamics;

union anon_1 {
    tduIdInterpret_ uId; /* +0x0 */
    tduGetSetParamForNode_ uParam; /* +0x0 */
};

struct tdstNodeInterpret_ {
    anon_1 uDummy; /* +0x0 */
    unsigned short uwNodeToSkip; /* +0x4 */
    unsigned char ucDepth; /* +0x6 */
    unsigned char eType; /* +0x7 */
};

struct anon_0 {
    tduGetSetParam_ uParam; /* +0x0 */
};

struct tdstGetSetParam_ {
    anon_0 uDummy; /* +0x0 */
    tdeVariableType_ eType; /* +0xc */
};

struct anon_2 {
    float m_xAngle; /* +0x0 */
    MTH3D_tdstVector_ m_stAxis; /* +0x4 */
};

struct anon_3 {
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
    anon_2 m_stData6; /* +0x34 */
    anon_3 m_stData7; /* +0x44 */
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

unsigned char AI_g_ucLastMarioPadUsed;

extern void IPT_fn_vSetRotationAngleForPadNumber(unsigned char, float);
extern float IPT_fn_xGetRotationAngleForPadNumber(unsigned char);
extern void IPT_fn_vSetTrueAnalogForceForPadNumber(unsigned char, float);
extern float IPT_fn_xGetTrueAnalogForceForPadNumber(unsigned char);
extern void IPT_fn_vSetAnalogForceForPadNumber(unsigned char, float);
extern float IPT_fn_xGetAnalogForceForPadNumber(unsigned char);
extern void IPT_fn_vSetVAxisForPadNumber(unsigned char, short);
extern short IPT_fn_wGetVAxisForPadNumber(unsigned char);
extern void IPT_fn_vSetHAxisForPadNumber(unsigned char, short);
extern short IPT_fn_vGetHAxisForPadNumber(unsigned char);

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
unsigned char fn_ucSetFieldSystemTime(void);
unsigned char fn_ucGetFieldSystemTime(void* p_stContext, tdstGetSetParam_* p_stGetSetParam);
unsigned char fn_ucSetFieldSystemDate(void);
unsigned char fn_ucGetFieldSystemDate(void* p_stContext, tdstGetSetParam_* p_stGetSetParam);
unsigned char fn_ucSetFieldPadSector(void* p_stContext, tdstGetSetParam_* p_stGetSetParam);
unsigned char fn_ucGetFieldPadSector(void* p_stContext, tdstGetSetParam_* p_stGetSetParam);
unsigned char fn_ucSetFieldPadRotationAngle(void* p_stContext, tdstGetSetParam_* p_stGetSetParam);
unsigned char fn_ucGetFieldPadRotationAngle(void* p_stContext, tdstGetSetParam_* p_stGetSetParam);
unsigned char fn_ucSetFieldPadTrueAnalogForce(void* p_stContext, tdstGetSetParam_* p_stGetSetParam);
unsigned char fn_ucGetFieldPadTrueAnalogForce(void* p_stContext, tdstGetSetParam_* p_stGetSetParam);
unsigned char fn_ucSetFieldPadAnalogForce(void* p_stContext, tdstGetSetParam_* p_stGetSetParam);
unsigned char fn_ucGetFieldPadAnalogForce(void* p_stContext, tdstGetSetParam_* p_stGetSetParam);
unsigned char fn_ucSetFieldPadVerticalAxis(void* p_stContext, tdstGetSetParam_* p_stGetSetParam);
unsigned char fn_ucGetFieldPadVerticalAxis(void* p_stContext, tdstGetSetParam_* p_stGetSetParam);
unsigned char fn_ucSetFieldPadHorizontalAxis(void* p_stContext, tdstGetSetParam_* p_stGetSetParam);
unsigned char fn_ucGetFieldPadHorizontalAxis(void* p_stContext, tdstGetSetParam_* p_stGetSetParam);
unsigned char fn_ucSetFieldPadGlobalVector(void* p_stContext, tdstGetSetParam_* p_stGetSetParam);
unsigned char fn_ucGetFieldPadGlobalVector(void* p_stContext, tdstGetSetParam_* p_stGetSetParam);
unsigned char fn_ucGetFieldAbsoluteAxisZ(HIE_tdstSuperObject_* hSuperObjPerso, tdstGetSetParam_* p_stGetSetParam);
unsigned char fn_ucGetFieldAbsoluteAxisY(HIE_tdstSuperObject_* hSuperObjPerso, tdstGetSetParam_* p_stGetSetParam);
unsigned char fn_ucGetFieldAbsoluteAxisX(HIE_tdstSuperObject_* hSuperObjPerso, tdstGetSetParam_* p_stGetSetParam);
unsigned char fn_ucGetFieldNormSpeed(HIE_tdstSuperObject_* hSuperObjPerso, tdstGetSetParam_* p_stGetSetParam);
unsigned char fn_ucGetFieldSpeed(HIE_tdstSuperObject_* hSuperObjPerso, tdstGetSetParam_* p_stGetSetParam);
unsigned char fn_ucGetFieldOrientation(HIE_tdstSuperObject_* hSuperObjPerso, tdstGetSetParam_* p_stGetSetParam);
unsigned char fn_ucSetFieldOrientation(void);
unsigned char fn_ucGetFieldPosition(HIE_tdstSuperObject_* hSuperObjPerso, tdstGetSetParam_* p_stGetSetParam);
unsigned char fn_ucSetFieldShadowScaleY(HIE_tdstSuperObject_* hSuperObjPerso, tdstGetSetParam_* p_stGetSetParam);
unsigned char fn_ucGetFieldShadowScaleY(HIE_tdstSuperObject_* hSuperObjPerso, tdstGetSetParam_* p_stGetSetParam);
unsigned char fn_ucSetFieldShadowScaleX(HIE_tdstSuperObject_* hSuperObjPerso, tdstGetSetParam_* p_stGetSetParam);
unsigned char fn_ucGetFieldShadowScaleX(HIE_tdstSuperObject_* hSuperObjPerso, tdstGetSetParam_* p_stGetSetParam);
unsigned char fn_ucGetFieldPrevComportReflex(HIE_tdstSuperObject_* hSuperObjPerso, tdstGetSetParam_* p_stGetSetParam);
unsigned char fn_ucGetFieldPrevComportIntell(HIE_tdstSuperObject_* hSuperObjPerso, tdstGetSetParam_* p_stGetSetParam);
unsigned char fn_ucSetFieldDefaultFunction(void);

void MAT_fn_vGetRotationVectors(MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* _p_stVecI, MTH3D_tdstVector_* _p_stVecJ, MTH3D_tdstVector_* _p_stVecK);

extern DNM_stDynamics* fn_p_stDynamGetDynamics(tdstDynam_* h_Dynam);
inline float MTH_xSqr3(float _x, float _y, float _z) { float _r; asm { mula.s _x, _x } asm { madda.s _y, _y } asm { madd.s _r, _z, _z } return _r; }
inline float MTH_xSqrt(float _x) { float _r; asm { sqrt.s _r, _x } return _r; }

/* MatSp.h inline: the VU0 macro-mode instructions have no C form. */
inline void MAT_fn_vApplyOnVertex(MTH3D_tdstVector_* VectDest, MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* VectA)
{
    MTH4D_tdstVector_ Vtmp;
    MTH4D_tdstMatrix_* p_stMatrix;
    MTH4D_tdstVector_* p_stVtmp;

    p_stMatrix = &_hTransform->stTransformMatrix; p_stVtmp = &Vtmp;
    *(unsigned int*)&Vtmp.xX = ((unsigned int*)VectA)[0]; *(unsigned int*)&Vtmp.xY = ((unsigned int*)VectA)[1]; *(unsigned int*)&Vtmp.xZ = ((unsigned int*)VectA)[2];
    asm {
        .set noreorder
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
        .set reorder
    }
    *(unsigned int*)&VectDest->xX = *(unsigned int*)&Vtmp.xX; *(unsigned int*)&VectDest->xY = *(unsigned int*)&Vtmp.xY; *(unsigned int*)&VectDest->xZ = *(unsigned int*)&Vtmp.xZ;
}

inline void MTH3D_M_vSetVectorElements(MTH3D_tdstVector_* VectDest, float x, float y, float z)
{
    VectDest->xX = x; VectDest->xY = y; VectDest->xZ = z;
}

inline void MTH3D_M_vSubVector(MTH3D_tdstVector_* VectDest, MTH3D_tdstVector_* VectA, MTH3D_tdstVector_* VectB)
{
    VectDest->xX = VectA->xX - VectB->xX; VectDest->xY = VectA->xY - VectB->xY; VectDest->xZ = VectA->xZ - VectB->xZ;
}

inline void MTH3D_M_vMulScalarVector(MTH3D_tdstVector_* VectDest, float a, MTH3D_tdstVector_* VectA)
{
    VectDest->xX = a * VectA->xX; VectDest->xY = a * VectA->xY; VectDest->xZ = a * VectA->xZ;
}

inline void MTH3D_M_vCopyVector(MTH3D_tdstVector_* VectDest, MTH3D_tdstVector_* VectA)
{
    ((unsigned int*)VectDest)[0] = ((unsigned int*)VectA)[0]; ((unsigned int*)VectDest)[1] = ((unsigned int*)VectA)[1]; ((unsigned int*)VectDest)[2] = ((unsigned int*)VectA)[2];
}

inline void POS_fn_vGetTranslationVector(MAT_tdstTransformation_* hMatrix, MTH3D_tdstVector_* p_stTrans)
{
    MTH3D_M_vCopyVector(p_stTrans, (MTH3D_tdstVector_*)&hMatrix->stTransformMatrix.stCol_3);
}

inline MTH3D_tdstVector_* POS_fn_p_stGetTranslationVector(MAT_tdstTransformation_* hMatrix)
{
    return (MTH3D_tdstVector_*)&hMatrix->stTransformMatrix.stCol_3;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Fields.c lines 68–68 */

unsigned char fn_ucSetFieldDefaultFunction(void)
{
    return 0;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Fields.c lines 79–81 */
unsigned char fn_ucGetFieldPrevComportIntell(HIE_tdstSuperObject_* hSuperObjPerso, tdstGetSetParam_* p_stGetSetParam)
{
    p_stGetSetParam->uDummy.uParam.pComport = hSuperObjPerso->hLinkedObject.p_stCharacter->h_Brain->p_stMind->p_stIntelligence->p_stPrevComport; p_stGetSetParam->eType = E_vt_Comport;
    return 1;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Fields.c lines 88–90 */
unsigned char fn_ucGetFieldPrevComportReflex(HIE_tdstSuperObject_* hSuperObjPerso, tdstGetSetParam_* p_stGetSetParam)
{
    p_stGetSetParam->uDummy.uParam.pComport = hSuperObjPerso->hLinkedObject.p_stCharacter->h_Brain->p_stMind->p_stReflex->p_stPrevComport; p_stGetSetParam->eType = E_vt_Comport;
    return 1;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Fields.c lines 97–100 */
unsigned char fn_ucGetFieldShadowScaleX(HIE_tdstSuperObject_* hSuperObjPerso, tdstGetSetParam_* p_stGetSetParam)
{
    tdstEngineObject_* p_stObject;
    p_stObject = hSuperObjPerso->hLinkedObject.p_stCharacter;
    p_stGetSetParam->uDummy.uParam.xValue = *(float*)((char*)p_stObject->h_3dData + 0xF8);
    *((tdeVariableType_*)((char*)p_stGetSetParam + 12)) = E_vt_Float;
    return 1;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Fields.c lines 104–107 */
unsigned char fn_ucSetFieldShadowScaleX(HIE_tdstSuperObject_* hSuperObjPerso, tdstGetSetParam_* p_stGetSetParam)
{
    tdstEngineObject_* p_stObject;
    p_stObject = hSuperObjPerso->hLinkedObject.p_stCharacter;
    *(float*)((char*)p_stObject->h_3dData + 0xF8) = p_stGetSetParam->uDummy.uParam.xValue;
    return 1;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Fields.c lines 111–114 */
unsigned char fn_ucGetFieldShadowScaleY(HIE_tdstSuperObject_* hSuperObjPerso, tdstGetSetParam_* p_stGetSetParam)
{
    tdstEngineObject_* p_stObject;
    p_stObject = hSuperObjPerso->hLinkedObject.p_stCharacter;
    p_stGetSetParam->uDummy.uParam.xValue = *(float*)((char*)p_stObject->h_3dData + 0xFC);
    *((tdeVariableType_*)((char*)p_stGetSetParam + 12)) = E_vt_Float;
    return 1;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Fields.c lines 118–121 */
unsigned char fn_ucSetFieldShadowScaleY(HIE_tdstSuperObject_* hSuperObjPerso, tdstGetSetParam_* p_stGetSetParam)
{
    tdstEngineObject_* p_stObject;
    p_stObject = hSuperObjPerso->hLinkedObject.p_stCharacter;
    *(float*)((char*)p_stObject->h_3dData + 0xFC) = p_stGetSetParam->uDummy.uParam.xValue;
    return 1;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Fields.c lines 150–154 */
unsigned char fn_ucGetFieldPosition(HIE_tdstSuperObject_* hSuperObjPerso, tdstGetSetParam_* p_stGetSetParam)
{
    ((int*)p_stGetSetParam)[0] = ((int*)&hSuperObjPerso->hGlobalMatrix->stTransformMatrix.stCol_3)[0];
    ((int*)p_stGetSetParam)[1] = ((int*)&hSuperObjPerso->hGlobalMatrix->stTransformMatrix.stCol_3)[1];
    ((int*)p_stGetSetParam)[2] = ((int*)&hSuperObjPerso->hGlobalMatrix->stTransformMatrix.stCol_3)[2];
    *(tdeVariableType_*)((char*)p_stGetSetParam + 12) = E_vt_Vector;
    return 1;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Fields.c lines 169–169 */
unsigned char fn_ucSetFieldOrientation(void)
{
    return 0;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Fields.c lines 178–194 */
/* Level 4 gives retail's f2/f3 roles (-O3 swaps them); the VU0 block in
 * MAT_fn_vApplyOnVertex must be .set noreorder so the scheduler keeps the
 * mtc1 zero at retail's slot. */
#pragma optimization_level 4
unsigned char fn_ucGetFieldOrientation(HIE_tdstSuperObject_* hSuperObjPerso, tdstGetSetParam_* p_stGetSetParam)
{
    MTH3D_tdstVector_ stVertexDirection, stVertex;
    float xNorm;

    MTH3D_M_vSetVectorElements(&stVertexDirection, 0.0f, -1.0f, 0.0f);
    MAT_fn_vApplyOnVertex(&stVertexDirection, hSuperObjPerso->hGlobalMatrix, &stVertexDirection);

    POS_fn_vGetTranslationVector(hSuperObjPerso->hGlobalMatrix, &stVertex);

    MTH3D_M_vSubVector(&stVertexDirection, &stVertexDirection, &stVertex);
    xNorm = MTH_xSqrt(MTH_xSqr3(stVertexDirection.xX, stVertexDirection.xY, stVertexDirection.xZ)); if (xNorm != 0.0f) MTH3D_M_vMulScalarVector(&stVertexDirection, 1.0f / xNorm, &stVertexDirection);


    MTH3D_M_vCopyVector((MTH3D_tdstVector_*)p_stGetSetParam, &stVertexDirection); p_stGetSetParam->eType = E_vt_Vector;
    return 1;
}
#pragma optimization_level reset

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Fields.c lines 207–228 */
unsigned char fn_ucGetFieldSpeed(HIE_tdstSuperObject_* hSuperObjPerso, tdstGetSetParam_* p_stGetSetParam)
{
    DNM_stDynamics* p_stDynamic;
    tdstDynam_* h_Dynam;

    h_Dynam = hSuperObjPerso->hLinkedObject.p_stCharacter->h_Dynam;

    p_stGetSetParam->eType = E_vt_Vector;
    if (h_Dynam)
    {

        p_stDynamic = fn_p_stDynamGetDynamics(h_Dynam);
        if (p_stDynamic)
        {

            *(MTH3D_tdstVector_*)p_stGetSetParam = p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousSpeed;

            return 1;
        }
    }

    ((MTH3D_tdstVector_*)p_stGetSetParam)->xX = 0.0f; ((MTH3D_tdstVector_*)p_stGetSetParam)->xY = 0.0f; ((MTH3D_tdstVector_*)p_stGetSetParam)->xZ = 0.0f;
    return 1;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Fields.c lines 231–252 */
unsigned char fn_ucGetFieldNormSpeed(HIE_tdstSuperObject_* hSuperObjPerso, tdstGetSetParam_* p_stGetSetParam)
{
    MTH3D_tdstVector_* p_stCurrSpeed;
    DNM_stDynamics* pstDynamic;
    tdstDynam_* h_Dynam;

    h_Dynam = hSuperObjPerso->hLinkedObject.p_stCharacter->h_Dynam;

    p_stGetSetParam->eType = E_vt_Float;

    if (h_Dynam)
    {

        pstDynamic = fn_p_stDynamGetDynamics(h_Dynam);
        if (pstDynamic)
        {

            p_stCurrSpeed = &pstDynamic->m_tdstDynamicsBaseBlock.m_stPreviousSpeed; p_stGetSetParam->uDummy.uParam.xValue = MTH_xSqrt(MTH_xSqr3(p_stCurrSpeed->xX, p_stCurrSpeed->xY, p_stCurrSpeed->xZ));
            return 1;
        }
    }

    p_stGetSetParam->uDummy.uParam.xValue = 0.0f;
    return 1;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Fields.c lines 256–266 */
unsigned char fn_ucGetFieldAbsoluteAxisX(HIE_tdstSuperObject_* hSuperObjPerso, tdstGetSetParam_* p_stGetSetParam)
{
    /* The retail code passes null axis pointers and copies through them. */
    MTH3D_tdstVector_* p_stVecI = 0;
    MTH3D_tdstVector_* p_stVecJ = 0;
    MTH3D_tdstVector_* p_stVecK = 0;
    MAT_fn_vGetRotationVectors(hSuperObjPerso->hGlobalMatrix, p_stVecI, p_stVecJ, p_stVecK);
    ((unsigned int*)p_stGetSetParam)[0] = ((unsigned int*)p_stVecI)[0];
    ((unsigned int*)p_stGetSetParam)[1] = ((unsigned int*)p_stVecI)[1];
    ((unsigned int*)p_stGetSetParam)[2] = ((unsigned int*)p_stVecI)[2];
    p_stGetSetParam->eType = E_vt_Vector;
    return 1;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Fields.c lines 269–278 */
unsigned char fn_ucGetFieldAbsoluteAxisY(HIE_tdstSuperObject_* hSuperObjPerso, tdstGetSetParam_* p_stGetSetParam)
{
    /* The retail code passes null axis pointers and copies through them. */
    MTH3D_tdstVector_* p_stVecI = 0;
    MTH3D_tdstVector_* p_stVecJ = 0;
    MTH3D_tdstVector_* p_stVecK = 0;
    MAT_fn_vGetRotationVectors(hSuperObjPerso->hGlobalMatrix, p_stVecI, p_stVecJ, p_stVecK);
    ((unsigned int*)p_stGetSetParam)[0] = ((unsigned int*)p_stVecJ)[0];
    ((unsigned int*)p_stGetSetParam)[1] = ((unsigned int*)p_stVecJ)[1];
    ((unsigned int*)p_stGetSetParam)[2] = ((unsigned int*)p_stVecJ)[2];
    p_stGetSetParam->eType = E_vt_Vector;
    return 1;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Fields.c lines 281–290 */
unsigned char fn_ucGetFieldAbsoluteAxisZ(HIE_tdstSuperObject_* hSuperObjPerso, tdstGetSetParam_* p_stGetSetParam)
{
    /* The retail code passes null axis pointers and copies through them. */
    MTH3D_tdstVector_* p_stVecI = 0;
    MTH3D_tdstVector_* p_stVecJ = 0;
    MTH3D_tdstVector_* p_stVecK = 0;
    MAT_fn_vGetRotationVectors(hSuperObjPerso->hGlobalMatrix, p_stVecI, p_stVecJ, p_stVecK);
    ((unsigned int*)p_stGetSetParam)[0] = ((unsigned int*)p_stVecK)[0];
    ((unsigned int*)p_stGetSetParam)[1] = ((unsigned int*)p_stVecK)[1];
    ((unsigned int*)p_stGetSetParam)[2] = ((unsigned int*)p_stVecK)[2];
    p_stGetSetParam->eType = E_vt_Vector;
    return 1;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Fields.c lines 297–303 */
unsigned char fn_ucGetFieldPadGlobalVector(void* p_stContext, tdstGetSetParam_* p_stGetSetParam)
{
    union { MTH3D_tdstVector_ stVector; unsigned int a3_ulWord[3]; } uVector;

    IPT_fn_vGetGlobalVectorForPadNumber(AI_g_ucLastMarioPadUsed, &uVector.stVector);
    ((unsigned int*)p_stGetSetParam)[0] = uVector.a3_ulWord[0]; ((unsigned int*)p_stGetSetParam)[1] = uVector.a3_ulWord[1]; ((unsigned int*)p_stGetSetParam)[2] = uVector.a3_ulWord[2]; p_stGetSetParam->eType = E_vt_Vector;
    return 1;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Fields.c lines 306–310 */
unsigned char fn_ucSetFieldPadGlobalVector(void* p_stContext, tdstGetSetParam_* p_stGetSetParam)
{
    IPT_fn_vSetGlobalVectorForPadNumber(AI_g_ucLastMarioPadUsed, (MTH3D_tdstVector_*)p_stGetSetParam);
    return 1;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Fields.c lines 313–317 */
unsigned char fn_ucGetFieldPadHorizontalAxis(void* p_stContext, tdstGetSetParam_* p_stGetSetParam)
{
    p_stGetSetParam->uDummy.uParam.lValue = IPT_fn_vGetHAxisForPadNumber(AI_g_ucLastMarioPadUsed); p_stGetSetParam->eType = E_vt_Integer;
    return 1;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Fields.c lines 320–326 */
unsigned char fn_ucSetFieldPadHorizontalAxis(void* p_stContext, tdstGetSetParam_* p_stGetSetParam)
{
    IPT_fn_vSetHAxisForPadNumber(AI_g_ucLastMarioPadUsed, (short)p_stGetSetParam->uDummy.uParam.lValue);
    return 1;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Fields.c lines 329–333 */
unsigned char fn_ucGetFieldPadVerticalAxis(void* p_stContext, tdstGetSetParam_* p_stGetSetParam)
{
    p_stGetSetParam->uDummy.uParam.lValue = IPT_fn_wGetVAxisForPadNumber(AI_g_ucLastMarioPadUsed); p_stGetSetParam->eType = E_vt_Integer;
    return 1;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Fields.c lines 336–340 */
unsigned char fn_ucSetFieldPadVerticalAxis(void* p_stContext, tdstGetSetParam_* p_stGetSetParam)
{
    IPT_fn_vSetVAxisForPadNumber(AI_g_ucLastMarioPadUsed, (short)p_stGetSetParam->uDummy.uParam.lValue);
    return 1;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Fields.c lines 343–347 */
unsigned char fn_ucGetFieldPadAnalogForce(void* p_stContext, tdstGetSetParam_* p_stGetSetParam)
{
    *(float*)p_stGetSetParam = IPT_fn_xGetAnalogForceForPadNumber(AI_g_ucLastMarioPadUsed);
    *(tdeVariableType_*)((char*)p_stGetSetParam + 0xC) = E_vt_Float;
    return 1;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Fields.c lines 350–354 */
unsigned char fn_ucSetFieldPadAnalogForce(void* p_stContext, tdstGetSetParam_* p_stGetSetParam)
{
    IPT_fn_vSetAnalogForceForPadNumber(AI_g_ucLastMarioPadUsed, *(float*)p_stGetSetParam);
    return 1;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Fields.c lines 357–361 */
unsigned char fn_ucGetFieldPadTrueAnalogForce(void* p_stContext, tdstGetSetParam_* p_stGetSetParam)
{
    *(float*)p_stGetSetParam = IPT_fn_xGetTrueAnalogForceForPadNumber(AI_g_ucLastMarioPadUsed);
    *(tdeVariableType_*)((char*)p_stGetSetParam + 0xC) = E_vt_Float;
    return 1;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Fields.c lines 364–368 */
unsigned char fn_ucSetFieldPadTrueAnalogForce(void* p_stContext, tdstGetSetParam_* p_stGetSetParam)
{
    IPT_fn_vSetTrueAnalogForceForPadNumber(AI_g_ucLastMarioPadUsed, *(float*)p_stGetSetParam);
    return 1;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Fields.c lines 371–375 */
unsigned char fn_ucGetFieldPadRotationAngle(void* p_stContext, tdstGetSetParam_* p_stGetSetParam)
{
    *(float*)p_stGetSetParam = IPT_fn_xGetRotationAngleForPadNumber(AI_g_ucLastMarioPadUsed);
    *(tdeVariableType_*)((char*)p_stGetSetParam + 0xC) = E_vt_Float;
    return 1;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Fields.c lines 378–382 */
unsigned char fn_ucSetFieldPadRotationAngle(void* p_stContext, tdstGetSetParam_* p_stGetSetParam)
{
    IPT_fn_vSetRotationAngleForPadNumber(AI_g_ucLastMarioPadUsed, *(float*)p_stGetSetParam);
    return 1;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Fields.c lines 385–389 */
unsigned char fn_ucGetFieldPadSector(void* p_stContext, tdstGetSetParam_* p_stGetSetParam)
{
    *(int*)p_stGetSetParam = IPT_fn_xGetSectorForPadNumber(AI_g_ucLastMarioPadUsed);
    *(tdeVariableType_*)((char*)p_stGetSetParam + 0xC) = E_vt_Integer;
    return 1;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Fields.c lines 392–396 */
unsigned char fn_ucSetFieldPadSector(void* p_stContext, tdstGetSetParam_* p_stGetSetParam)
{
    IPT_fn_vSetSectorForPadNumber(AI_g_ucLastMarioPadUsed, *(int*)p_stGetSetParam);
    return 1;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Fields.c lines 409–411 */
unsigned char fn_ucGetFieldSystemDate(void* p_stContext, tdstGetSetParam_* p_stGetSetParam)
{
    *(int*)((char*)p_stGetSetParam + 0x0) = 0;
    *(tdeVariableType_*)((char*)p_stGetSetParam + 0xC) = E_vt_Integer;
    return 1;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Fields.c lines 418–418 */
unsigned char fn_ucSetFieldSystemDate(void)
{
    return 1;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Fields.c lines 430–432 */
unsigned char fn_ucGetFieldSystemTime(void* p_stContext, tdstGetSetParam_* p_stGetSetParam)
{
    *(int*)((char*)p_stGetSetParam + 0x0) = 0;
    *(tdeVariableType_*)((char*)p_stGetSetParam + 0xC) = E_vt_Integer;
    return 1;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Fields.c lines 439–439 */
unsigned char fn_ucSetFieldSystemTime(void)
{
    return 1;
}
