/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Act.c */

#include <stddef.h>
#include "r3/AI.h"
#include "r3/CINE.h"
#include "r3/COL.h"
#include "r3/GMT.h"
#include "r3/HIE.h"
#include "r3/MOR.h"
#include "r3/SECT.h"
#include "r3/WP.h"
#include "r3/MTH3DVec.h"

typedef struct FIL_tdstFileNameList_ FIL_tdstFileNameList_;
typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct IPT_tdstEntryElement_ IPT_tdstEntryElement_;
typedef struct WP_tdstListOfArc_ WP_tdstListOfArc_;
typedef struct _SND_tdstBlockEvent _SND_tdstBlockEvent;
typedef struct tdstDynam_ tdstDynam_;
typedef struct tdstLipsSynchroTable_ tdstLipsSynchroTable_;
typedef struct tdstParticleGenerator_ tdstParticleGenerator_;
typedef struct tdstSuperObjectLinks_ tdstSuperObjectLinks_;
typedef union anon_0 anon_0;
typedef struct tdstNodeInterpret_ tdstNodeInterpret_;
typedef struct anon_1 anon_1;
typedef struct tdstGetSetParam_ tdstGetSetParam_;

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
    tduGetSetParam_ uParam; /* +0x0 */
};

struct tdstGetSetParam_ {
    anon_1 uDummy; /* +0x0 */
    tdeVariableType_ eType; /* +0xc */
};

tdstEngineStructure_ g_stEngineStructure;


#define CAM_M_vSubVector(_d, _a, _b) { MTH3D_tdstVector_* _pd = (_d); MTH3D_tdstVector_* _pa = (_a); MTH3D_tdstVector_* _pb = (_b); _pd->xX = _pa->xX - _pb->xX; _pd->xY = _pa->xY - _pb->xY; _pd->xZ = _pa->xZ - _pb->xZ; }

#define MTH_SQR3_TO(_result, _x, _y, _z) \
    asm { mula.s _x, _x } \
    asm { madda.s _y, _y } \
    asm { madd.s _result, _z, _z }
#define MTH_VECTOR_NORM2_TO(_result, _vector) \
    do { \
        float _mthZ = (_vector).xZ; \
        float _mthX = (_vector).xX; \
        float _mthY = (_vector).xY; \
        float _mthSqr; \
        MTH_SQR3_TO(_mthSqr, _mthX, _mthY, _mthZ); \
        _result = _mthSqr; \
    } while (0)
#define MTH_VECTOR_NORM_TO(_result, _vector) \
    do { \
        float _mthZ = (_vector).xZ; \
        float _mthX = (_vector).xX; \
        float _mthY = (_vector).xY; \
        MTH_SQR3_TO(_result, _mthX, _mthY, _mthZ); \
        asm { sqrt.s _result, _result } \
    } while (0)
#define MTH_VECTOR_NORM_SYNC_TO(_result, _vector) \
    do { \
        float _mthZ = (_vector).xZ; \
        float _mthX = (_vector).xX; \
        float _mthY = (_vector).xY; \
        float _mthSqr; \
        MTH_SQR3_TO(_mthSqr, _mthX, _mthY, _mthZ); \
        asm { sqrt.s _result, _mthSqr } \
        asm { nop } \
    } while (0)

unsigned int fn_ulDetermineUsefulDT(void);

typedef struct { int x, y, z; } IV3;
typedef union { MTH3D_tdstVector_ v; int i[3]; } UV3;

void fnv_TurnAWithB(HIE_tdstSuperObject_* p_SuperObjPerso, MTH3D_tdstVector_* _p_stSource, MTH3D_tdstVector_* _p_stPointAxis, MTH3D_tdstVector_* _p_stAxis, MTH3D_tdstVector_* _p_stCurrent, float _xAngle, int _iTime, int _iAccel);
void MAT_fn_vGetRotationVectors(MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* _p_stVecI, MTH3D_tdstVector_* _p_stVecJ, MTH3D_tdstVector_* _p_stVecK);
void CAM_fn_vForceCameraTgt(HIE_tdstSuperObject_*, MTH3D_tdstVector_*, MTH3D_tdstVector_*);
void fnv_MoveAToB(HIE_tdstSuperObject_* param0, MTH3D_tdstVector_* _p_stSource, MTH3D_tdstVector_* _p_stDest, MTH3D_tdstVector_* _p_stCurrent, int _iTime, int _iAccel);
tdstNodeInterpret_* fn_p_stEvalTree(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
void fn_vSetActionParamlValue(unsigned char ucN, HIE_tdstSuperObject_* p_SuperObjPerso, int lValue);
void fn_vSetActionParamxValue(unsigned char ucN, HIE_tdstSuperObject_* p_SuperObjPerso, float xValue);
void CAM_fn_vComputeProjection(MTH3D_tdstVector_* _p_sDestVector, MTH3D_tdstVector_* _p_sSrcVector, MTH3D_tdstVector_* _p_sNormVector);
float CAM_fn_xComputeRotation(MTH3D_tdstVector_* _p_stDestVector, MTH3D_tdstVector_* _p_stSrcVector, MTH3D_tdstVector_* _p_stAxisVector);
MTH3D_tdstVector_* MTH_p_stRotationMulVector(MTH_stRotation* _p_stRotation, MTH3D_tdstVector_* _p_stSource, MTH3D_tdstVector_* _p_stResult);
void CAM_fn_vForceCameraPos(HIE_tdstSuperObject_*, MTH3D_tdstVector_*);
MTH3D_tdstVector_* fn_p_stGetActionParamp_stVertex(unsigned char ucN, HIE_tdstSuperObject_* p_SuperObjPerso);
void fn_vSetActionParamp_stVertex(unsigned char ucN, HIE_tdstSuperObject_* p_SuperObjPerso, MTH3D_tdstVector_* p_stVertex);
float fn_xGetActionParamxValue(unsigned char ucN, HIE_tdstSuperObject_* p_SuperObjPerso);
int fn_lGetActionParamlValue(unsigned char ucN, HIE_tdstSuperObject_* p_SuperObjPerso);

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
unsigned char fn_ucCamCinePosATgtBTurnTgtV(HIE_tdstSuperObject_* p_SuperObjPerso);
unsigned char fn_ucCamCinePosATgtBTurnTgtH(HIE_tdstSuperObject_* p_SuperObjPerso);
unsigned char fn_ucCamCinePosATgtBTurnPosV(HIE_tdstSuperObject_* p_SuperObjPerso);
unsigned char fn_ucCamCinePosATgtBTurnPosH(HIE_tdstSuperObject_* p_SuperObjPerso);
unsigned char fn_ucCamCinePosAMoveTgtBToC(HIE_tdstSuperObject_* p_SuperObjPerso);
unsigned char fn_ucCamCinePosATgtB(HIE_tdstSuperObject_* p_SuperObjPerso);
unsigned char fn_ucCamCineMoveAToBTgtAC(HIE_tdstSuperObject_* p_SuperObjPerso);
unsigned char fn_ucCamCineMoveAToBTgtC(HIE_tdstSuperObject_* p_SuperObjPerso);
tdstNodeInterpret_* fn_p_stCamCineInit(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);


/* Engine float-to-int conversion: retail converts through $f30 ("cvt.w.s $f30,
 * x; mfc1 r, $f30"), a register MWCC never picks for its own conversions. */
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

void fnv_MoveAToB(HIE_tdstSuperObject_* param0, MTH3D_tdstVector_* _p_stSource, MTH3D_tdstVector_* _p_stDest, MTH3D_tdstVector_* _p_stCurrent, int _iTime, int _iAccel)
{
    float xNorm;
    MTH3D_tdstVector_ stTempVector;
    int lTime;
    float xSpeed;
    CAM_M_vSubVector(&stTempVector, _p_stDest, _p_stSource);
    MTH_VECTOR_NORM_TO(xNorm, stTempVector);
    CAM_M_vSubVector(&stTempVector, _p_stCurrent, _p_stSource);
    MTH_VECTOR_NORM2_TO(xSpeed, stTempVector);
    xSpeed = xNorm / (float)_iTime;
    lTime = g_stEngineStructure.stEngineTimer.ulCurrentTimerCount - fn_lGetActionParamlValue(5, param0);
    if (lTime < _iAccel)
    {
        xSpeed = (float)lTime * (xSpeed / (float)_iAccel);
    }
    if (_iTime - _iAccel < lTime)
    {
        xSpeed = (float)lTime * -(xSpeed / (float)_iAccel) + (float)_iTime * xSpeed / (float)_iAccel;
    }
    CAM_M_vSubVector(&stTempVector, _p_stDest, _p_stSource);
    MTH_VECTOR_NORM_SYNC_TO(xNorm, stTempVector);
    if (xNorm != 0.0f)
    {
        xNorm = 1.0f / xNorm;
        MTH3D_M_vMulScalarVector(&stTempVector, xNorm, &stTempVector);
    }
    xSpeed = xSpeed * (float)fn_ulDetermineUsefulDT();
    MTH3D_M_vMulScalarVector(&stTempVector, xSpeed, &stTempVector);
    MTH3D_M_vAddVector(_p_stDest, &stTempVector, _p_stCurrent);
}

void fnv_TurnAWithB(HIE_tdstSuperObject_* p_SuperObjPerso, MTH3D_tdstVector_* _p_stSource, MTH3D_tdstVector_* _p_stPointAxis, MTH3D_tdstVector_* _p_stAxis, MTH3D_tdstVector_* _p_stCurrent, float _xAngle, int _iTime, int _iAccel)
{
    MTH_stRotation stRotation;
    MTH3D_tdstVector_ stTempVector;
    MTH3D_tdstVector_ stTempVector1;
    int lTime;
    float xSpeed;
    CAM_M_vSubVector(&stTempVector, _p_stCurrent, _p_stPointAxis);
    CAM_fn_vComputeProjection(&stTempVector, &stTempVector, _p_stAxis);
    CAM_M_vSubVector(&stTempVector1, _p_stSource, _p_stPointAxis);
    CAM_fn_vComputeProjection(&stTempVector1, &stTempVector1, _p_stAxis);
    CAM_fn_xComputeRotation(&stTempVector1, &stTempVector, 0);
    xSpeed = _xAngle / (float)_iTime;
    lTime = g_stEngineStructure.stEngineTimer.ulCurrentTimerCount - fn_lGetActionParamlValue(5, p_SuperObjPerso);
    if (lTime < _iAccel)
    {
        xSpeed = (float)lTime * (xSpeed / (float)_iAccel);
    }
    if (_iTime - _iAccel < lTime)
    {
        xSpeed = (float)lTime * -(xSpeed / (float)_iAccel) + (float)_iTime * xSpeed / (float)_iAccel;
    }
    MTH3D_M_vCopyVectorIdx(&stRotation.m_stAxis, _p_stAxis);
    xSpeed *= (float)fn_ulDetermineUsefulDT();
    stRotation.m_xAngle = xSpeed;
    CAM_M_vSubVector(&stTempVector, _p_stCurrent, _p_stPointAxis);
    MTH_p_stRotationMulVector(&stRotation, &stTempVector, _p_stSource);
    MTH3D_M_vAddVector(_p_stSource, _p_stSource, _p_stPointAxis);
}

tdstNodeInterpret_* fn_p_stCamCineInit(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stParam;
    tdeMetaActionId_ eMetaActionId;
    MTH3D_tdstVector_ stTempVector;

    eMetaActionId = (p_stTree - 1)->uDummy.uId.eMetaActionId;
    p_SuperObjPerso->hLinkedObject.p_stCharacter->h_StandardGame->ulCustomBits |= 0x8000;
    MTH3D_M_vSetVectorElements(&stTempVector, 0.0f, 0.0f, 1.0f);
    switch (eMetaActionId)
    {
    case eMetaAction_CamCineMoveAToBTgtC:
    case eMetaAction_CamCineMoveAToBTgtAC:
    case eMetaAction_CamCinePosAMoveTgtBToC:
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    fn_vSetActionParamp_stVertex(0, p_SuperObjPerso, &stParam.uDummy.uParam.stVectorValue);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    fn_vSetActionParamp_stVertex(1, p_SuperObjPerso, &stParam.uDummy.uParam.stVectorValue);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    fn_vSetActionParamp_stVertex(2, p_SuperObjPerso, &stParam.uDummy.uParam.stVectorValue);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    fn_vSetActionParamlValue(3, p_SuperObjPerso,
        stParam.eType == E_vt_Float ? MTH_M_xRealToLong(stParam.uDummy.uParam.xValue) : stParam.uDummy.uParam.lValue);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    fn_vSetActionParamlValue(4, p_SuperObjPerso,
        stParam.eType == E_vt_Float ? MTH_M_xRealToLong(stParam.uDummy.uParam.xValue) : stParam.uDummy.uParam.lValue);
        fn_vSetActionParamlValue(5, p_SuperObjPerso, g_stEngineStructure.stEngineTimer.ulCurrentTimerCount);
        CAM_fn_vForceCameraPos(p_SuperObjPerso, fn_p_stGetActionParamp_stVertex(0, p_SuperObjPerso));
        if (eMetaActionId == eMetaAction_CamCinePosAMoveTgtBToC)
        {
            CAM_fn_vForceCameraTgt(p_SuperObjPerso, fn_p_stGetActionParamp_stVertex(1, p_SuperObjPerso), &stTempVector);
            fn_vSetActionParamp_stVertex(0, p_SuperObjPerso, fn_p_stGetActionParamp_stVertex(1, p_SuperObjPerso));
        }
        else
        {
            CAM_fn_vForceCameraTgt(p_SuperObjPerso, fn_p_stGetActionParamp_stVertex(2, p_SuperObjPerso), &stTempVector);
        }
        break;
    case eMetaAction_CamCinePosATgtB:
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    fn_vSetActionParamp_stVertex(0, p_SuperObjPerso, &stParam.uDummy.uParam.stVectorValue);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    fn_vSetActionParamp_stVertex(1, p_SuperObjPerso, &stParam.uDummy.uParam.stVectorValue);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    fn_vSetActionParamlValue(2, p_SuperObjPerso,
        stParam.eType == E_vt_Float ? MTH_M_xRealToLong(stParam.uDummy.uParam.xValue) : stParam.uDummy.uParam.lValue);
        fn_vSetActionParamlValue(3, p_SuperObjPerso, g_stEngineStructure.stEngineTimer.ulCurrentTimerCount);
        CAM_fn_vForceCameraPos(p_SuperObjPerso, fn_p_stGetActionParamp_stVertex(0, p_SuperObjPerso));
        CAM_fn_vForceCameraTgt(p_SuperObjPerso, fn_p_stGetActionParamp_stVertex(1, p_SuperObjPerso), &stTempVector);
        break;
    case eMetaAction_CamCinePosATgtBTurnPosH:
    case eMetaAction_CamCinePosATgtBTurnTgtH:
    case eMetaAction_CamCinePosATgtBTurnPosV:
    case eMetaAction_CamCinePosATgtBTurnTgtV:
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    fn_vSetActionParamp_stVertex(0, p_SuperObjPerso, &stParam.uDummy.uParam.stVectorValue);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    fn_vSetActionParamp_stVertex(1, p_SuperObjPerso, &stParam.uDummy.uParam.stVectorValue);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    fn_vSetActionParamxValue(2, p_SuperObjPerso, stParam.uDummy.uParam.xValue);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    fn_vSetActionParamlValue(3, p_SuperObjPerso,
        stParam.eType == E_vt_Float ? MTH_M_xRealToLong(stParam.uDummy.uParam.xValue) : stParam.uDummy.uParam.lValue);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    fn_vSetActionParamlValue(4, p_SuperObjPerso,
        stParam.eType == E_vt_Float ? MTH_M_xRealToLong(stParam.uDummy.uParam.xValue) : stParam.uDummy.uParam.lValue);
        fn_vSetActionParamlValue(5, p_SuperObjPerso, g_stEngineStructure.stEngineTimer.ulCurrentTimerCount);
        CAM_fn_vForceCameraPos(p_SuperObjPerso, fn_p_stGetActionParamp_stVertex(0, p_SuperObjPerso));
        CAM_fn_vForceCameraTgt(p_SuperObjPerso, fn_p_stGetActionParamp_stVertex(1, p_SuperObjPerso), &stTempVector);
        if (eMetaActionId == eMetaAction_CamCinePosATgtBTurnTgtH
            || eMetaActionId == eMetaAction_CamCinePosATgtBTurnTgtV)
        {
            fn_vSetActionParamp_stVertex(0, p_SuperObjPerso, fn_p_stGetActionParamp_stVertex(1, p_SuperObjPerso));
        }
        break;
    }
    return p_stTree;
}

unsigned char fn_ucCamCineMoveAToBTgtC(HIE_tdstSuperObject_* p_SuperObjPerso)
{
    UV3 stTempVector;
    UV3 stCurrentCameraPos;
    if (g_stEngineStructure.stEngineTimer.ulCurrentTimerCount >= (unsigned int)(fn_lGetActionParamlValue(5,
        p_SuperObjPerso) + fn_lGetActionParamlValue(3, p_SuperObjPerso)))
    {
        CAM_fn_vForceCameraPos(p_SuperObjPerso, fn_p_stGetActionParamp_stVertex(1, p_SuperObjPerso));
        MTH3D_M_vSetVectorElements(&stTempVector.v, 0.0f, 0.0f, 1.0f);
        CAM_fn_vForceCameraTgt(p_SuperObjPerso, fn_p_stGetActionParamp_stVertex(2, p_SuperObjPerso), &stTempVector.v);
        p_SuperObjPerso->hLinkedObject.p_stCharacter->h_StandardGame->ulCustomBits &= ~0x8000;
        return 4;
    }
    {
        int* pPos = (int*)&p_SuperObjPerso->hGlobalMatrix->stTransformMatrix.stCol_3;
        MTH3D_M_vCopyVectorIdx(stCurrentCameraPos.i, pPos);
    }
    MTH3D_M_vCopyVectorIdx(stTempVector.i, fn_p_stGetActionParamp_stVertex(1, p_SuperObjPerso));
    fnv_MoveAToB(p_SuperObjPerso, fn_p_stGetActionParamp_stVertex(0, p_SuperObjPerso), &stTempVector.v, &stCurrentCameraPos.v,
        fn_lGetActionParamlValue(3, p_SuperObjPerso), fn_lGetActionParamlValue(4, p_SuperObjPerso));
    CAM_fn_vForceCameraPos(p_SuperObjPerso, &stTempVector.v);
    MTH3D_M_vSetVectorElements(&stTempVector.v, 0.0f, 0.0f, 1.0f);
    CAM_fn_vForceCameraTgt(p_SuperObjPerso, fn_p_stGetActionParamp_stVertex(2, p_SuperObjPerso), &stTempVector.v);
    return 1;
}

unsigned char fn_ucCamCineMoveAToBTgtAC(HIE_tdstSuperObject_* p_SuperObjPerso)
{
    UV3 stTempVector1;
    MTH3D_tdstVector_ stTempVector;
    UV3 stCurrentCameraPos;
    if (g_stEngineStructure.stEngineTimer.ulCurrentTimerCount >= (unsigned int)(fn_lGetActionParamlValue(5,
        p_SuperObjPerso) + fn_lGetActionParamlValue(3, p_SuperObjPerso)))
    {
        CAM_fn_vForceCameraPos(p_SuperObjPerso, fn_p_stGetActionParamp_stVertex(1, p_SuperObjPerso));
        MTH3D_M_vSubVector(&stTempVector, fn_p_stGetActionParamp_stVertex(2, p_SuperObjPerso),
            fn_p_stGetActionParamp_stVertex(0, p_SuperObjPerso));
        MTH3D_M_vAddVector(&stTempVector, &stTempVector, fn_p_stGetActionParamp_stVertex(1, p_SuperObjPerso));
        MTH3D_M_vSetVectorElements(&stTempVector1.v, 0.0f, 0.0f, 1.0f);
        CAM_fn_vForceCameraTgt(p_SuperObjPerso, &stTempVector, &stTempVector1.v);
        p_SuperObjPerso->hLinkedObject.p_stCharacter->h_StandardGame->ulCustomBits &= ~0x8000;
        return 4;
    }
    {
        int* pPos = (int*)&p_SuperObjPerso->hGlobalMatrix->stTransformMatrix.stCol_3;
        MTH3D_M_vCopyVectorIdx(stCurrentCameraPos.i, pPos);
    }
    MTH3D_M_vCopyVectorIdx(stTempVector1.i, fn_p_stGetActionParamp_stVertex(1, p_SuperObjPerso));
    fnv_MoveAToB(p_SuperObjPerso, fn_p_stGetActionParamp_stVertex(0, p_SuperObjPerso), &stTempVector1.v, &stCurrentCameraPos.v,
        fn_lGetActionParamlValue(3, p_SuperObjPerso), fn_lGetActionParamlValue(4, p_SuperObjPerso));
    CAM_fn_vForceCameraPos(p_SuperObjPerso, &stTempVector1.v);
    MTH3D_M_vSubVector(&stTempVector, fn_p_stGetActionParamp_stVertex(2, p_SuperObjPerso), fn_p_stGetActionParamp_stVertex(0, p_SuperObjPerso));
    MTH3D_M_vAddVector(&stTempVector, &stTempVector, &stTempVector1.v);
    MTH3D_M_vSetVectorElements(&stTempVector1.v, 0.0f, 0.0f, 1.0f);
    CAM_fn_vForceCameraTgt(p_SuperObjPerso, &stTempVector, &stTempVector1.v);
    return 1;
}

unsigned char fn_ucCamCinePosATgtB(HIE_tdstSuperObject_* p_SuperObjPerso)
{
    if (g_stEngineStructure.stEngineTimer.ulCurrentTimerCount >= (unsigned int)(fn_lGetActionParamlValue(3,
        p_SuperObjPerso) + fn_lGetActionParamlValue(2, p_SuperObjPerso)))
    {
        p_SuperObjPerso->hLinkedObject.p_stCharacter->h_StandardGame->ulCustomBits &= ~0x8000;
        return 4;
    }
    return 1;
}

unsigned char fn_ucCamCinePosAMoveTgtBToC(HIE_tdstSuperObject_* p_SuperObjPerso)
{
    UV3 stCurrentTarget;
    MTH3D_tdstVector_ stTempVector1;
    UV3 stTempVector;
    if (g_stEngineStructure.stEngineTimer.ulCurrentTimerCount >= (unsigned int)(fn_lGetActionParamlValue(5,
        p_SuperObjPerso) + fn_lGetActionParamlValue(3, p_SuperObjPerso)))
    {
        MTH3D_M_vSetVectorElements(&stTempVector1, 0.0f, 0.0f, 1.0f);
        CAM_fn_vForceCameraTgt(p_SuperObjPerso, fn_p_stGetActionParamp_stVertex(2, p_SuperObjPerso), &stTempVector1);
        p_SuperObjPerso->hLinkedObject.p_stCharacter->h_StandardGame->ulCustomBits &= ~0x8000;
        return 4;
    }
    MTH3D_M_vCopyVectorIdx(stTempVector.i, fn_p_stGetActionParamp_stVertex(0, p_SuperObjPerso));
    MTH3D_M_vCopyVectorIdx(stCurrentTarget.i, fn_p_stGetActionParamp_stVertex(2, p_SuperObjPerso));
    fnv_MoveAToB(p_SuperObjPerso, fn_p_stGetActionParamp_stVertex(1, p_SuperObjPerso), &stCurrentTarget.v, &stTempVector.v,
        fn_lGetActionParamlValue(3, p_SuperObjPerso), fn_lGetActionParamlValue(4, p_SuperObjPerso));
    MTH3D_M_vSetVectorElements(&stTempVector1, 0.0f, 0.0f, 1.0f);
    CAM_fn_vForceCameraTgt(p_SuperObjPerso, &stCurrentTarget.v, &stTempVector1);
    fn_vSetActionParamp_stVertex(0, p_SuperObjPerso, &stCurrentTarget.v);
    return 1;
}

unsigned char fn_ucCamCinePosATgtBTurnPosH(HIE_tdstSuperObject_* p_SuperObjPerso)
{
    UV3 stTempVector;
    UV3 stCurrentCameraPos;
    MTH3D_tdstVector_ stAxis;
    if (g_stEngineStructure.stEngineTimer.ulCurrentTimerCount >= (unsigned int)(fn_lGetActionParamlValue(5,
        p_SuperObjPerso) + fn_lGetActionParamlValue(3, p_SuperObjPerso)))
    {
        p_SuperObjPerso->hLinkedObject.p_stCharacter->h_StandardGame->ulCustomBits &= ~0x8000;
        return 4;
    }
    {
        int* pPos = (int*)&p_SuperObjPerso->hGlobalMatrix->stTransformMatrix.stCol_3;
        MTH3D_M_vCopyVectorIdx(stCurrentCameraPos.i, pPos);
    }
    MAT_fn_vGetRotationVectors(p_SuperObjPerso->hGlobalMatrix, &stTempVector.v, &stTempVector.v, &stAxis);
    MTH3D_M_vCopyVectorIdx(stTempVector.i, fn_p_stGetActionParamp_stVertex(0, p_SuperObjPerso));
    fnv_TurnAWithB(p_SuperObjPerso, &stTempVector.v, fn_p_stGetActionParamp_stVertex(1, p_SuperObjPerso), &stAxis,
        &stCurrentCameraPos.v, fn_xGetActionParamxValue(2, p_SuperObjPerso), fn_lGetActionParamlValue(3, p_SuperObjPerso),
        fn_lGetActionParamlValue(4, p_SuperObjPerso));
    CAM_fn_vForceCameraPos(p_SuperObjPerso, &stTempVector.v);
    MTH3D_M_vSetVectorElements(&stTempVector.v, 0.0f, 0.0f, 1.0f);
    CAM_fn_vForceCameraTgt(p_SuperObjPerso, fn_p_stGetActionParamp_stVertex(1, p_SuperObjPerso), &stTempVector.v);
    return 1;
}

unsigned char fn_ucCamCinePosATgtBTurnPosV(HIE_tdstSuperObject_* p_SuperObjPerso)
{
    UV3 stTempVector;
    UV3 stCurrentCameraPos;
    MTH3D_tdstVector_ stAxis;
    if (g_stEngineStructure.stEngineTimer.ulCurrentTimerCount >= (unsigned int)(fn_lGetActionParamlValue(5,
        p_SuperObjPerso) + fn_lGetActionParamlValue(3, p_SuperObjPerso)))
    {
        p_SuperObjPerso->hLinkedObject.p_stCharacter->h_StandardGame->ulCustomBits &= ~0x8000;
        return 4;
    }
    {
        int* pPos = (int*)&p_SuperObjPerso->hGlobalMatrix->stTransformMatrix.stCol_3;
        MTH3D_M_vCopyVectorIdx(stCurrentCameraPos.i, pPos);
    }
    MAT_fn_vGetRotationVectors(p_SuperObjPerso->hGlobalMatrix, &stAxis, &stTempVector.v, &stTempVector.v);
    MTH3D_M_vCopyVectorIdx(stTempVector.i, fn_p_stGetActionParamp_stVertex(0, p_SuperObjPerso));
    fnv_TurnAWithB(p_SuperObjPerso, &stTempVector.v, fn_p_stGetActionParamp_stVertex(1, p_SuperObjPerso), &stAxis,
        &stCurrentCameraPos.v, fn_xGetActionParamxValue(2, p_SuperObjPerso), fn_lGetActionParamlValue(3, p_SuperObjPerso),
        fn_lGetActionParamlValue(4, p_SuperObjPerso));
    CAM_fn_vForceCameraPos(p_SuperObjPerso, &stTempVector.v);
    MTH3D_M_vSetVectorElements(&stTempVector.v, 0.0f, 0.0f, 1.0f);
    CAM_fn_vForceCameraTgt(p_SuperObjPerso, fn_p_stGetActionParamp_stVertex(1, p_SuperObjPerso), &stTempVector.v);
    return 1;
}

unsigned char fn_ucCamCinePosATgtBTurnTgtH(HIE_tdstSuperObject_* p_SuperObjPerso)
{
    UV3 stCurrentCameraPos;
    UV3 stTempVector;
    MTH3D_tdstVector_ stTempVector1;
    MTH3D_tdstVector_ stAxis;
    if (g_stEngineStructure.stEngineTimer.ulCurrentTimerCount >= (unsigned int)(fn_lGetActionParamlValue(5,
        p_SuperObjPerso) + fn_lGetActionParamlValue(3, p_SuperObjPerso)))
    {
        p_SuperObjPerso->hLinkedObject.p_stCharacter->h_StandardGame->ulCustomBits &= ~0x8000;
        return 4;
    }
    {
        int* pPos = (int*)&p_SuperObjPerso->hGlobalMatrix->stTransformMatrix.stCol_3;
        MTH3D_M_vCopyVectorIdx(stCurrentCameraPos.i, pPos);
    }
    MAT_fn_vGetRotationVectors(p_SuperObjPerso->hGlobalMatrix, &stTempVector.v, &stTempVector.v, &stAxis);
    MTH3D_M_vCopyVectorIdx(stTempVector.i, fn_p_stGetActionParamp_stVertex(1, p_SuperObjPerso));
    fnv_TurnAWithB(p_SuperObjPerso, &stTempVector.v, &stCurrentCameraPos.v, &stAxis,
        fn_p_stGetActionParamp_stVertex(0, p_SuperObjPerso), fn_xGetActionParamxValue(2, p_SuperObjPerso),
        fn_lGetActionParamlValue(3, p_SuperObjPerso), fn_lGetActionParamlValue(4, p_SuperObjPerso));
    MTH3D_M_vSetVectorElements(&stTempVector1, 0.0f, 0.0f, 1.0f);
    CAM_fn_vForceCameraTgt(p_SuperObjPerso, &stTempVector.v, &stTempVector1);
    fn_vSetActionParamp_stVertex(0, p_SuperObjPerso, &stTempVector.v);
    return 1;
}

unsigned char fn_ucCamCinePosATgtBTurnTgtV(HIE_tdstSuperObject_* p_SuperObjPerso)
{
    UV3 stCurrentCameraPos;
    UV3 stTempVector;
    MTH3D_tdstVector_ stTempVector1;
    MTH3D_tdstVector_ stAxis;
    if (g_stEngineStructure.stEngineTimer.ulCurrentTimerCount >= (unsigned int)(fn_lGetActionParamlValue(5,
        p_SuperObjPerso) + fn_lGetActionParamlValue(3, p_SuperObjPerso)))
    {
        p_SuperObjPerso->hLinkedObject.p_stCharacter->h_StandardGame->ulCustomBits &= ~0x8000;
        return 4;
    }
    {
        int* pPos = (int*)&p_SuperObjPerso->hGlobalMatrix->stTransformMatrix.stCol_3;
        MTH3D_M_vCopyVectorIdx(stCurrentCameraPos.i, pPos);
    }
    MAT_fn_vGetRotationVectors(p_SuperObjPerso->hGlobalMatrix, &stAxis, &stTempVector.v, &stTempVector.v);
    MTH3D_M_vCopyVectorIdx(stTempVector.i, fn_p_stGetActionParamp_stVertex(1, p_SuperObjPerso));
    fnv_TurnAWithB(p_SuperObjPerso, &stTempVector.v, &stCurrentCameraPos.v, &stAxis,
        fn_p_stGetActionParamp_stVertex(0, p_SuperObjPerso), fn_xGetActionParamxValue(2, p_SuperObjPerso),
        fn_lGetActionParamlValue(3, p_SuperObjPerso), fn_lGetActionParamlValue(4, p_SuperObjPerso));
    MTH3D_M_vSetVectorElements(&stTempVector1, 0.0f, 0.0f, 1.0f);
    CAM_fn_vForceCameraTgt(p_SuperObjPerso, &stTempVector.v, &stTempVector1);
    fn_vSetActionParamp_stVertex(0, p_SuperObjPerso, &stTempVector.v);
    return 1;
}
