/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Operator.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>
#include "r3/AI.h"
#include "r3/CINE.h"
#include "r3/COL.h"
#include "r3/GMT.h"
#include "r3/HIE.h"
#include "r3/MOR.h"
#include "r3/MTH.h"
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

HIE_tdstSuperObject_ *g_hCurrentSuperObjPerso;

extern tdstNodeInterpret_* fn_p_stEvalTree(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
extern HIE_tdstSuperObject_* fn_h_StandardGameGetSuperObject(tdstStandardGame_*);
tdstNodeInterpret_* fn_p_stOperatorGetPerso(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, HIE_tdstSuperObject_** hSuperObjPersoFound);

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
tdstNodeInterpret_* fn_p_stModelCastOperator(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
tdstNodeInterpret_* fn_p_stUltraOperator(HIE_tdstSuperObject_* hCurrentSuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
void fn_vGetUltraOperatorPerso(int bYouHaveRightToUseThisFunction, HIE_tdstSuperObject_* hCurrentSuperObjPerso, HIE_tdstSuperObject_** hNewSuperObjPerso);
void fn_vSetUltraOperatorPerso(HIE_tdstSuperObject_* hCurrentSuperObjPerso, HIE_tdstSuperObject_* hNewCurrentSuperObjPerso);
tdstNodeInterpret_* fn_p_stAffectOperator(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
void fn_vSetVectorComponentForAffectOperator(unsigned char ucXYZflag, MTH3D_tdstVector_* p_stVector, float xReal);
tdstNodeInterpret_* fn_p_stVectorDotOperator(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
tdstNodeInterpret_* fn_p_stDotOperator(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
tdstNodeInterpret_* fn_p_stArrayOperator(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
tdstNodeInterpret_* fn_p_stOperatorGetPerso(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, HIE_tdstSuperObject_** hSuperObjPersoFound);
tdstNodeInterpret_* fn_p_stVectorOperator(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
tdstNodeInterpret_* fn_p_stVectorScalarOperator(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
tdstNodeInterpret_* fn_p_stScalarOperator(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
extern tdstNodeInterpret_* fn_p_stSkipThisArgument(tdstNodeInterpret_* p_stTree);

inline int MTH_M_xRealToLong(float xValue)
{
    int lResult;
    asm
    {
        cvt.w.s f30, xValue
        mfc1 lResult, f30
    }
    return lResult;
}

inline float MTH_xAbsInPlace(float xValue)
{
    asm { abs.s xValue, xValue }
    return xValue;
}

unsigned char fn_ucGetDsgVar(unsigned char ucId, unsigned char ucIndex, AI_tdstMind_* p_stPerso, tdstGetSetParam_* p_stGetSetParam);
unsigned char fn_ucGetFieldValue(tdeFieldId_ eFieldId, HIE_tdstSuperObject_* hSuperObjPerso, tdstGetSetParam_* p_stGetSetParam);
void fn_vOnAIErm_M_UpdateLastError(int FatalErrorNum, char* szMsg);
void fn_vSetVectorComponentForAffectOperator(unsigned char ucXYZflag, MTH3D_tdstVector_* p_stVector, float xReal);
unsigned char fn_ucSetDsgVar(unsigned char ucId, unsigned char ucIndex, AI_tdstMind_* p_stPerso, tdstGetSetParam_* p_stGetSetParam);
unsigned char fn_ucSetFieldValue(tdeFieldId_ eFieldId, HIE_tdstSuperObject_* hSuperObjPerso, tdstGetSetParam_* p_stGetSetParam);

tdstNodeInterpret_* fn_p_stOperatorGetPerso(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, HIE_tdstSuperObject_** hSuperObjPersoFound);
unsigned char fn_ucGetDsgVar(unsigned char ucId, unsigned char ucIndex, AI_tdstMind_* p_stPerso, tdstGetSetParam_* p_stGetSetParam);
unsigned char fn_ucGetFieldValue(tdeFieldId_ eFieldId, HIE_tdstSuperObject_* hSuperObjPerso, tdstGetSetParam_* p_stGetSetParam);
void fn_vOnAIErm_M_UpdateLastError(int FatalErrorNum, char* szMsg);

#pragma auto_inline on

#pragma auto_inline reset

/* abs.s has no C form under MWCC; only that instruction is asm. */
inline float MTH_xAbs(float xValue)
{
    float xResult;
    asm { abs.s xResult, xValue }
    return xResult;
}

/* abs.s in place: MWCC cannot emit abs.s from C; only that instruction is asm. */

tdstNodeInterpret_* fn_p_stScalarOperator(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    unsigned char ucIsThereFloat;
    float xReal;
    tdeOperatorId_ eOperatorId;
    tdstGetSetParam_ stParam2;

    eOperatorId = p_stTree[-1].uDummy.uId.eOperatorId;
    if (eOperatorId == eOperator_ScalarUnaryMinus)
    {
        p_stValue->uDummy.uParam.lValue = 0;
        p_stValue->eType = E_vt_Integer;
    }
    else
    {
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        if ((eOperatorId == eOperator_ScalarMulScalar) || (eOperatorId == eOperator_ScalarDivScalar))
        {
            if (p_stValue->eType == E_vt_Float)
            {
                xReal = p_stValue->uDummy.uParam.xValue;
            }
            else
            {
                xReal = (float)p_stValue->uDummy.uParam.lValue;
            }
            if (xReal == 0.0f)
            {
                return fn_p_stSkipThisArgument(p_stTree);
            }
        }
    }
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam2);
    ucIsThereFloat = fn_ucAreThereFloatIfYesConvertThem(p_stValue, &stParam2);
    switch (eOperatorId)
    {
    case eOperator_ScalarModulo:
        p_stValue->uDummy.uParam.lValue = p_stValue->uDummy.uParam.lValue % stParam2.uDummy.uParam.lValue;
        p_stValue->eType = E_vt_Integer;
        return p_stTree;
    case eOperator_ScalarPlusScalar:
        if (ucIsThereFloat)
        {
            p_stValue->uDummy.uParam.xValue = p_stValue->uDummy.uParam.xValue + stParam2.uDummy.uParam.xValue;
            p_stValue->eType = E_vt_Float;
        }
        else
        {
            p_stValue->uDummy.uParam.lValue = p_stValue->uDummy.uParam.lValue + stParam2.uDummy.uParam.lValue;
            p_stValue->eType = E_vt_Integer;
        }
        return p_stTree;
    case eOperator_ScalarMinusScalar:
    case eOperator_ScalarUnaryMinus:
        if (ucIsThereFloat)
        {
            p_stValue->uDummy.uParam.xValue = p_stValue->uDummy.uParam.xValue - stParam2.uDummy.uParam.xValue;
            p_stValue->eType = E_vt_Float;
        }
        else
        {
            p_stValue->uDummy.uParam.lValue = p_stValue->uDummy.uParam.lValue - stParam2.uDummy.uParam.lValue;
            p_stValue->eType = E_vt_Integer;
        }
        return p_stTree;
    case eOperator_ScalarMulScalar:
        if (ucIsThereFloat)
        {
            p_stValue->uDummy.uParam.xValue = p_stValue->uDummy.uParam.xValue * stParam2.uDummy.uParam.xValue;
            p_stValue->eType = E_vt_Float;
        }
        else
        {
            p_stValue->uDummy.uParam.lValue = p_stValue->uDummy.uParam.lValue * stParam2.uDummy.uParam.lValue;
            p_stValue->eType = E_vt_Integer;
        }
        return p_stTree;
    case eOperator_ScalarDivScalar:
        if ((ucIsThereFloat && MTH_xAbsInPlace(stParam2.uDummy.uParam.xValue) > 1.1754951e-38f) || (!ucIsThereFloat && stParam2.uDummy.uParam.lValue != 0))
        {
            if (ucIsThereFloat)
            {
                p_stValue->uDummy.uParam.xValue = p_stValue->uDummy.uParam.xValue / stParam2.uDummy.uParam.xValue;
                p_stValue->eType = E_vt_Float;
            }
            else
            {
                p_stValue->uDummy.uParam.lValue = p_stValue->uDummy.uParam.lValue / stParam2.uDummy.uParam.lValue;
                p_stValue->eType = E_vt_Integer;
            }
        }
        else
        {
            p_stValue->uDummy.uParam.lValue = 0;
            p_stValue->eType = E_vt_Integer;
        }
        return p_stTree;
    default:
        p_stValue->uDummy.uParam.lValue = 0;
        p_stValue->eType = E_vt_Integer;
        return p_stTree;
    }
}

tdstNodeInterpret_* fn_p_stVectorScalarOperator(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    tdstGetSetParam_ stParam1;
    tdstGetSetParam_ stParam2;
    tdeOperatorId_ eOperatorId;
    MTH3D_tdstVector_* p_stVector1;
    float xFactor;
    MTH3D_tdstVector_* p_stResult;

    eOperatorId = p_stTree[-1].uDummy.uId.eOperatorId;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam1);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam2);
    if (stParam1.eType != E_vt_Vector)
    {
        p_stVector1 = &stParam2.uDummy.uParam.stVectorValue;
        xFactor = (stParam1.eType == E_vt_Float) ? stParam1.uDummy.uParam.xValue : (float)stParam1.uDummy.uParam.lValue;
    }
    else
    {
        p_stVector1 = &stParam1.uDummy.uParam.stVectorValue;
        xFactor = (stParam2.eType == E_vt_Float) ? stParam2.uDummy.uParam.xValue : (float)stParam2.uDummy.uParam.lValue;
    }
    p_stResult = &p_stValue->uDummy.uParam.stVectorValue;
    p_stValue->eType = E_vt_Vector;
    switch (eOperatorId)
    {
    case eOperator_VectorMulScalar:
        p_stResult->xX = xFactor * p_stVector1->xX;
        p_stResult->xY = xFactor * p_stVector1->xY;
        p_stResult->xZ = xFactor * p_stVector1->xZ;
        return p_stTree;
    case eOperator_VectorDivScalar:
        if (MTH_xAbs(xFactor) > 1.1754951e-38f)
        {
            p_stResult->xX = p_stVector1->xX / xFactor;
            p_stResult->xY = p_stVector1->xY / xFactor;
            p_stResult->xZ = p_stVector1->xZ / xFactor;
        }
        else
        {
            p_stResult->xX = 0;
            p_stResult->xY = 0;
            p_stResult->xZ = 0;
        }
        return p_stTree;
    default:
        p_stResult->xX = 0;
        p_stResult->xY = 0;
        p_stResult->xZ = 0;
        return p_stTree;
    }
}

tdstNodeInterpret_* fn_p_stVectorOperator(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    tdstGetSetParam_ stParam1;
    tdstGetSetParam_ stParam2;
    tdeOperatorId_ eOperatorId;
    MTH3D_tdstVector_* p_stVector1;
    MTH3D_tdstVector_* p_stVector2;
    MTH3D_tdstVector_* p_stResult;

    eOperatorId = p_stTree[-1].uDummy.uId.eOperatorId;
    p_stVector2 = NULL;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam1);
    p_stVector1 = &stParam1.uDummy.uParam.stVectorValue;
    if (eOperatorId != eOperator_VectorUnaryMinus)
    {
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam2);
        p_stVector2 = &stParam2.uDummy.uParam.stVectorValue;
    }
    p_stResult = &p_stValue->uDummy.uParam.stVectorValue;
    p_stValue->eType = E_vt_Vector;
    switch (eOperatorId)
    {
    case eOperator_VectorPlusVector:
        p_stResult->xX = p_stVector1->xX + p_stVector2->xX;
        p_stResult->xY = p_stVector1->xY + p_stVector2->xY;
        p_stResult->xZ = p_stVector1->xZ + p_stVector2->xZ;
        return p_stTree;
    case eOperator_VectorMinusVector:
        p_stResult->xX = p_stVector1->xX - p_stVector2->xX;
        p_stResult->xY = p_stVector1->xY - p_stVector2->xY;
        p_stResult->xZ = p_stVector1->xZ - p_stVector2->xZ;
        return p_stTree;
    case eOperator_VectorUnaryMinus:
        p_stResult->xX = -p_stVector1->xX;
        p_stResult->xY = -p_stVector1->xY;
        p_stResult->xZ = -p_stVector1->xZ;
        return p_stTree;
    default:
        p_stResult->xX = 0;
        p_stResult->xY = 0;
        p_stResult->xZ = 0;
        return p_stTree;
    }
}

#pragma auto_inline on
tdstNodeInterpret_* fn_p_stOperatorGetPerso(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, HIE_tdstSuperObject_** hSuperObjPersoFound)
{
    struct { tdstEngineObject_* p_stEngObjValue; unsigned char pad[12]; } stValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, (tdstGetSetParam_ *)&stValue);
    *hSuperObjPersoFound = fn_h_StandardGameGetSuperObject(stValue.p_stEngObjValue->h_StandardGame);
    return p_stTree;
}
#pragma auto_inline reset

tdstNodeInterpret_* fn_p_stArrayOperator(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    unsigned char ucVarId;
    HIE_tdstSuperObject_* hSuperObjPerso;
    tdeTypeInterpret_ eTypeInterpret;

    hSuperObjPerso = p_SuperObjPerso;
    if (p_stTree->eType == 2)
    {
        p_stTree = fn_p_stOperatorGetPerso(p_SuperObjPerso, p_stTree + 1, &hSuperObjPerso);
    }
    ucVarId = p_stTree->uDummy.uParam.ucValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree + 1, p_stValue);
    fn_ucGetDsgVar(ucVarId, p_stValue->uDummy.uParam.ucValue, hSuperObjPerso->hLinkedObject.p_stCharacter->h_Brain->p_stMind, p_stValue);
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stDotOperator(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    unsigned char ucOk;
    HIE_tdstSuperObject_* hSuperObjPerso;
    tdeTypeInterpret_ eTypeInterpret;
    tdstNodeInterpret_* p_stNext;

    p_stNext = fn_p_stOperatorGetPerso(p_SuperObjPerso, p_stTree, &hSuperObjPerso);
    p_stTree = p_stNext;
    eTypeInterpret = (tdeTypeInterpret_)p_stNext->eType;
    if (eTypeInterpret == E_ti_DsgVarRef)
    {
        p_stTree = p_stNext + 1;
        fn_ucGetDsgVar(p_stNext->uDummy.uParam.ucValue, 0, hSuperObjPerso->hLinkedObject.p_stCharacter->h_Brain->p_stMind, p_stValue);
    }
    else if (eTypeInterpret == E_ti_Field)
    {
        p_stTree = p_stNext + 1;
        ucOk = fn_ucGetFieldValue(p_stNext->uDummy.uId.eFieldId, hSuperObjPerso, p_stValue);
        if (!ucOk)
        {
            fn_vOnAIErm_M_UpdateLastError(0x22, 0);
        }
    }
    else if (eTypeInterpret == E_ti_Operator)
    {
        if (p_stNext->uDummy.uId.eFuncId == eFunc_Cosinus)
        {
            p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stNext, p_stValue);
        }
    }
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stVectorDotOperator(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    tdeOperatorId_ eOperatorId;
    tdstNodeInterpret_* p_stNext;

    eOperatorId = p_stTree[-1].uDummy.uId.eOperatorId;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
    p_stNext = p_stTree;
    if (p_stValue->eType == E_vt_Vector)
    {
        switch (eOperatorId)
        {
        case eOperator_GetVectorX:
            p_stValue->uDummy.uParam.xValue = p_stValue->uDummy.uParam.stVectorValue.xX; p_stValue->eType = E_vt_Float;
            return p_stNext;
        case eOperator_GetVectorY:
            p_stValue->uDummy.uParam.xValue = p_stValue->uDummy.uParam.stVectorValue.xY; p_stValue->eType = E_vt_Float;
            return p_stNext;
        case eOperator_GetVectorZ:
            p_stValue->uDummy.uParam.xValue = p_stValue->uDummy.uParam.stVectorValue.xZ; p_stValue->eType = E_vt_Float;
            return p_stNext;
        default:
            break;
        }
    }
    return p_stNext;
}

void fn_vSetVectorComponentForAffectOperator(unsigned char ucXYZflag, MTH3D_tdstVector_* p_stVector, float xReal)
{
    switch (ucXYZflag)
    {
    case 1:
        p_stVector->xX = xReal;
        break;
    case 2:
        p_stVector->xY = xReal;
        break;
    case 3:
        p_stVector->xZ = xReal;
        break;
    default:
        break;
    }
}

tdstNodeInterpret_* fn_p_stAffectOperator(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    unsigned char ucOk;
    unsigned char ucIsThereFloat;
    float xReal;
    MTH3D_tdstVector_* p_stVector2;
    MTH3D_tdstVector_* p_stVector1;
    unsigned char ucIsVector;
    tdeTypeInterpret_ eTypeInterpret;
    unsigned char ucIndex;
    HIE_tdstSuperObject_* hSuperObjPerso;
    unsigned char ucNbParam;
    unsigned char ucXYZflag;
    tdeOperatorId_ eOperatorId;
    tdeFieldId_ eFieldId;
    unsigned char ucVarId;
    tdstGetSetParam_ stParam2;
    tdstGetSetParam_ stParam1;

    ucXYZflag = 0;
    hSuperObjPerso = p_SuperObjPerso;
    ucNbParam = 0;
    eFieldId = (tdeFieldId_)20;
    ucVarId = 255;
    eOperatorId = p_stTree[-1].uDummy.uId.eOperatorId;
    eTypeInterpret = (tdeTypeInterpret_)p_stTree->eType;
    ucIndex = 0;
    if (eOperatorId == eOperator_AffectArray)
        ucNbParam = (char)fn_ucGetTreeNbParam(p_stTree) - 1;

    if (eTypeInterpret == E_ti_Operator)
    {
        if (p_stTree->uDummy.uId.eOperatorId == eOperator_GetVectorX)
            ucXYZflag = 1;
        else if (p_stTree->uDummy.uId.eOperatorId == eOperator_GetVectorY)
            ucXYZflag = 2;
        else if (p_stTree->uDummy.uId.eOperatorId == eOperator_GetVectorZ)
            ucXYZflag = 3;
        if (ucXYZflag)
        {
            p_stTree++;
            eTypeInterpret = (tdeTypeInterpret_)p_stTree->eType;
        }
    }

    if (eTypeInterpret == E_ti_Operator)
    {
        if (p_stTree->uDummy.uId.eOperatorId == eOperator_Dot)
        {
            p_stTree = fn_p_stOperatorGetPerso(p_SuperObjPerso, p_stTree + 1, &hSuperObjPerso);
            eTypeInterpret = (tdeTypeInterpret_)p_stTree->eType;
        }
        else
        {
            p_stTree++;
            if (p_stTree->eType == E_ti_Operator && p_stTree->uDummy.uId.eOperatorId == eOperator_Dot)
                p_stTree = fn_p_stOperatorGetPerso(p_SuperObjPerso, p_stTree + 1, &hSuperObjPerso);
            ucVarId = p_stTree->uDummy.uParam.ucValue;
            eTypeInterpret = E_ti_Operator;
            p_stTree++;
        }
    }

    if (eTypeInterpret == E_ti_DsgVarRef)
    {
        ucVarId = p_stTree->uDummy.uParam.ucValue;
        p_stTree++;
    }
    else if (eTypeInterpret == E_ti_Field)
    {
        eFieldId = p_stTree->uDummy.uId.eFieldId;
        p_stTree++;
    }
    else if (eTypeInterpret == E_ti_Operator)
    {
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        ucIndex = (p_stValue->eType == E_vt_Float) ? MTH_M_xRealToLong(p_stValue->uDummy.uParam.xValue) : p_stValue->uDummy.uParam.lValue;
        eTypeInterpret = E_ti_DsgVarRef;
    }

    if (eOperatorId == eOperator_Affect)
    {
        if (ucXYZflag)
        {
            if (eTypeInterpret == E_ti_DsgVarRef)
                fn_ucGetDsgVar(ucVarId, ucIndex, hSuperObjPerso->hLinkedObject.p_stCharacter->h_Brain->p_stMind, p_stValue);
            else if (eTypeInterpret == E_ti_Field)
            {
                ucOk = fn_ucGetFieldValue(eFieldId, hSuperObjPerso, p_stValue);
                if (!ucOk)
                    fn_vOnAIErm_M_UpdateLastError(0x22, 0);
            }
            p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam2);
            if (stParam2.eType == E_vt_Float)
                xReal = stParam2.uDummy.uParam.xValue;
            else
                xReal = (float)stParam2.uDummy.uParam.lValue;
            switch (ucXYZflag)
            {
            case 1:
                p_stValue->uDummy.uParam.stVectorValue.xX = xReal;
                break;
            case 2:
                p_stValue->uDummy.uParam.stVectorValue.xY = xReal;
                break;
            case 3:
                p_stValue->uDummy.uParam.stVectorValue.xZ = xReal;
                break;
            }
        }
        else if (p_stTree->eType == E_ti_MacroRef)
        {
            p_stValue->eType = E_vt_Comport;
            p_stValue->uDummy.uParam.lValue = p_stTree->uDummy.uParam.lValue;
            p_stTree++;
        }
        else
        {
            p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        }
    }
    else if (eOperatorId == eOperator_AffectArray)
    {
        if (ucNbParam > 0)
        {
            do
            {
                p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
                fn_ucSetDsgVar(ucVarId, ucIndex, hSuperObjPerso->hLinkedObject.p_stCharacter->h_Brain->p_stMind, p_stValue);
                ucIndex++;
                ucNbParam--;
            } while (ucNbParam != 0);
        }
        p_stValue->uDummy.uParam.lValue = 0;
        p_stValue->eType = E_vt_MetaActionReturn;
        return p_stTree;
    }
    else
    {
        if (eTypeInterpret == E_ti_DsgVarRef)
            fn_ucGetDsgVar(ucVarId, ucIndex, hSuperObjPerso->hLinkedObject.p_stCharacter->h_Brain->p_stMind, &stParam1);
        else if (eTypeInterpret == E_ti_Field)
        {
            ucOk = fn_ucGetFieldValue(eFieldId, hSuperObjPerso, &stParam1);
            if (!ucOk)
                fn_vOnAIErm_M_UpdateLastError(0x22, 0);
        }

        if (eOperatorId == eOperator_MinusMinusAffect || eOperatorId == eOperator_PlusPlusAffect)
        {
            if (!ucXYZflag)
            {
                stParam2.uDummy.uParam.lValue = 1;
                stParam2.eType = E_vt_Integer;
            }
            else
            {
                stParam2.uDummy.uParam.stVectorValue.xX = 0.0f;
                stParam2.uDummy.uParam.stVectorValue.xY = 0.0f;
                stParam2.uDummy.uParam.stVectorValue.xZ = 0.0f;
                fn_vSetVectorComponentForAffectOperator(ucXYZflag, &stParam2.uDummy.uParam.stVectorValue, 1.0f);
                stParam2.eType = E_vt_Vector;
            }
        }
        else
        {
            p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam2);
            if (ucXYZflag)
            {
                if (stParam2.eType == E_vt_Float)
                    xReal = stParam2.uDummy.uParam.xValue;
                else
                    xReal = (float)stParam2.uDummy.uParam.lValue;
                stParam2.uDummy.uParam.stVectorValue.xX = 0.0f;
                stParam2.uDummy.uParam.stVectorValue.xY = 0.0f;
                stParam2.uDummy.uParam.stVectorValue.xZ = 0.0f;
                fn_vSetVectorComponentForAffectOperator(ucXYZflag, &stParam2.uDummy.uParam.stVectorValue, xReal);
                stParam2.eType = E_vt_Vector;
            }
        }

        ucIsVector = stParam1.eType == E_vt_Vector;
        if (ucIsVector)
        {
            ucIsVector = 2;
            if (stParam2.eType != E_vt_Vector)
            {
                if ((unsigned int)(eOperatorId - eOperator_SetVectorX) <= 2 || (unsigned int)(eOperatorId - eOperator_MulAffect) <= 1 || ucXYZflag)
                    ucIsVector = 1;
                else
                {
                    stParam2.uDummy.uParam.stVectorValue.xX = 0.0f;
                    stParam2.uDummy.uParam.stVectorValue.xY = 0.0f;
                    stParam2.uDummy.uParam.stVectorValue.xZ = 0.0f;
                }
            }
        }
        else if (stParam2.eType == E_vt_Vector)
        {
            stParam2.uDummy.uParam.xValue = 0.0f;
            stParam2.eType = E_vt_Float;
        }

        if (ucIsVector)
        {
            p_stVector2 = 0;
            xReal = 0.0f;
            p_stValue->eType = E_vt_Vector;
            p_stVector1 = &stParam1.uDummy.uParam.stVectorValue;
            if (ucIsVector == 1)
            {
                if (stParam2.eType == E_vt_Float)
                    xReal = stParam2.uDummy.uParam.xValue;
                else
                    xReal = (float)stParam2.uDummy.uParam.lValue;
                ((unsigned int*)&p_stValue->uDummy.uParam.stVectorValue)[0] = ((unsigned int*)p_stVector1)[0];
                ((unsigned int*)&p_stValue->uDummy.uParam.stVectorValue)[1] = ((unsigned int*)p_stVector1)[1];
                ((unsigned int*)&p_stValue->uDummy.uParam.stVectorValue)[2] = ((unsigned int*)p_stVector1)[2];
            }
            else
            {
                p_stVector2 = &stParam2.uDummy.uParam.stVectorValue;
            }
            switch (eOperatorId)
            {
            case eOperator_SetVectorX:
                p_stValue->uDummy.uParam.stVectorValue.xX = xReal;
                break;
            case eOperator_SetVectorY:
                p_stValue->uDummy.uParam.stVectorValue.xY = xReal;
                break;
            case eOperator_SetVectorZ:
                p_stValue->uDummy.uParam.stVectorValue.xZ = xReal;
                break;
            case eOperator_MulAffect:
                if (!ucXYZflag)
                {
                    p_stValue->uDummy.uParam.stVectorValue.xX = xReal * p_stVector1->xX;
                    p_stValue->uDummy.uParam.stVectorValue.xY = xReal * p_stVector1->xY;
                    p_stValue->uDummy.uParam.stVectorValue.xZ = xReal * p_stVector1->xZ;
                }
                else
                {
                    ((unsigned int*)&p_stValue->uDummy.uParam.stVectorValue)[0] = ((unsigned int*)p_stVector1)[0];
                    ((unsigned int*)&p_stValue->uDummy.uParam.stVectorValue)[1] = ((unsigned int*)p_stVector1)[1];
                    ((unsigned int*)&p_stValue->uDummy.uParam.stVectorValue)[2] = ((unsigned int*)p_stVector1)[2];
                    switch (ucXYZflag)
                    {
                    case 1:
                        xReal = p_stVector2->xX;
                        p_stValue->uDummy.uParam.stVectorValue.xX = p_stVector1->xX * xReal;
                        break;
                    case 2:
                        xReal = p_stVector2->xY;
                        p_stValue->uDummy.uParam.stVectorValue.xY = p_stVector1->xY * xReal;
                        break;
                    case 3:
                        xReal = p_stVector2->xZ;
                        p_stValue->uDummy.uParam.stVectorValue.xZ = p_stVector1->xZ * xReal;
                        break;
                    }
                }
                break;
            case eOperator_DivAffect:
                if (!ucXYZflag)
                {
                    p_stValue->uDummy.uParam.stVectorValue.xX = p_stVector1->xX / xReal;
                    p_stValue->uDummy.uParam.stVectorValue.xY = p_stVector1->xY / xReal;
                    p_stValue->uDummy.uParam.stVectorValue.xZ = p_stVector1->xZ / xReal;
                }
                else
                {
                    ((unsigned int*)&p_stValue->uDummy.uParam.stVectorValue)[0] = ((unsigned int*)p_stVector1)[0];
                    ((unsigned int*)&p_stValue->uDummy.uParam.stVectorValue)[1] = ((unsigned int*)p_stVector1)[1];
                    ((unsigned int*)&p_stValue->uDummy.uParam.stVectorValue)[2] = ((unsigned int*)p_stVector1)[2];
                    switch (ucXYZflag)
                    {
                    case 1:
                        xReal = p_stVector2->xX;
                        p_stValue->uDummy.uParam.stVectorValue.xX = p_stVector1->xX / xReal;
                        break;
                    case 2:
                        xReal = p_stVector2->xY;
                        p_stValue->uDummy.uParam.stVectorValue.xY = p_stVector1->xY / xReal;
                        break;
                    case 3:
                        xReal = p_stVector2->xZ;
                        p_stValue->uDummy.uParam.stVectorValue.xZ = p_stVector1->xZ / xReal;
                        break;
                    }
                }
                break;
            case eOperator_PlusAffect:
            case eOperator_PlusPlusAffect:
                p_stValue->uDummy.uParam.stVectorValue.xX = p_stVector1->xX + p_stVector2->xX;
                p_stValue->uDummy.uParam.stVectorValue.xY = p_stVector1->xY + p_stVector2->xY;
                p_stValue->uDummy.uParam.stVectorValue.xZ = p_stVector1->xZ + p_stVector2->xZ;
                break;
            case eOperator_MinusAffect:
            case eOperator_MinusMinusAffect:
                p_stValue->uDummy.uParam.stVectorValue.xX = p_stVector1->xX - p_stVector2->xX;
                p_stValue->uDummy.uParam.stVectorValue.xY = p_stVector1->xY - p_stVector2->xY;
                p_stValue->uDummy.uParam.stVectorValue.xZ = p_stVector1->xZ - p_stVector2->xZ;
                break;
            default:
                p_stValue->uDummy.uParam.stVectorValue.xX = 0.0f;
                p_stValue->uDummy.uParam.stVectorValue.xY = 0.0f;
                p_stValue->uDummy.uParam.stVectorValue.xZ = 0.0f;
                break;
            }
        }
        else
        {
            ucIsThereFloat = fn_ucAreThereFloatIfYesConvertThem(&stParam2, &stParam1);
            p_stValue->uDummy.uParam.lValue = 0;
            p_stValue->eType = E_vt_Integer;
            switch (eOperatorId)
            {
            case eOperator_PlusAffect:
            case eOperator_PlusPlusAffect:
                if (ucIsThereFloat)
                {
                    p_stValue->uDummy.uParam.xValue = stParam1.uDummy.uParam.xValue + stParam2.uDummy.uParam.xValue;
                    p_stValue->eType = E_vt_Float;
                }
                else
                {
                    p_stValue->uDummy.uParam.lValue = stParam1.uDummy.uParam.lValue + stParam2.uDummy.uParam.lValue;
                    p_stValue->eType = E_vt_Integer;
                }
                break;
            case eOperator_MinusAffect:
            case eOperator_MinusMinusAffect:
                if (ucIsThereFloat)
                {
                    p_stValue->uDummy.uParam.xValue = stParam1.uDummy.uParam.xValue - stParam2.uDummy.uParam.xValue;
                    p_stValue->eType = E_vt_Float;
                }
                else
                {
                    p_stValue->uDummy.uParam.lValue = stParam1.uDummy.uParam.lValue - stParam2.uDummy.uParam.lValue;
                    p_stValue->eType = E_vt_Integer;
                }
                break;
            case eOperator_MulAffect:
                if (ucIsThereFloat)
                {
                    p_stValue->uDummy.uParam.xValue = stParam1.uDummy.uParam.xValue * stParam2.uDummy.uParam.xValue;
                    p_stValue->eType = E_vt_Float;
                }
                else
                {
                    p_stValue->uDummy.uParam.lValue = stParam1.uDummy.uParam.lValue * stParam2.uDummy.uParam.lValue;
                    p_stValue->eType = E_vt_Integer;
                }
                break;
            case eOperator_DivAffect:
                if ((ucIsThereFloat && MTH_xAbsInPlace(stParam2.uDummy.uParam.xValue) > 1.1754951e-38f) || (!ucIsThereFloat && stParam2.uDummy.uParam.lValue != 0))
                {
                    if (ucIsThereFloat)
                    {
                        p_stValue->uDummy.uParam.xValue = stParam1.uDummy.uParam.xValue / stParam2.uDummy.uParam.xValue;
                        p_stValue->eType = E_vt_Float;
                    }
                    else
                    {
                        p_stValue->uDummy.uParam.lValue = stParam1.uDummy.uParam.lValue / stParam2.uDummy.uParam.lValue;
                        p_stValue->eType = E_vt_Integer;
                    }
                }
                break;
            }
        }
    }

    if (eTypeInterpret == E_ti_DsgVarRef)
        fn_ucSetDsgVar(ucVarId, ucIndex, hSuperObjPerso->hLinkedObject.p_stCharacter->h_Brain->p_stMind, p_stValue);
    else if (eTypeInterpret == E_ti_Field)
    {
        ucOk = fn_ucSetFieldValue(eFieldId, hSuperObjPerso, p_stValue);
        if (!ucOk)
            fn_vOnAIErm_M_UpdateLastError(0x22, 0);
    }
    p_stValue->uDummy.uParam.lValue = 0;
    p_stValue->eType = E_vt_MetaActionReturn;
    return p_stTree;
}

void fn_vSetUltraOperatorPerso(HIE_tdstSuperObject_* hCurrentSuperObjPerso, HIE_tdstSuperObject_* hNewCurrentSuperObjPerso)
{
    if (hCurrentSuperObjPerso == hNewCurrentSuperObjPerso)
        g_hCurrentSuperObjPerso = 0;
    else
        g_hCurrentSuperObjPerso = hNewCurrentSuperObjPerso;
}

void fn_vGetUltraOperatorPerso(int bYouHaveRightToUseThisFunction, HIE_tdstSuperObject_* hCurrentSuperObjPerso, HIE_tdstSuperObject_** hNewSuperObjPerso)
{
    if (g_hCurrentSuperObjPerso != 0)
    {
        if (bYouHaveRightToUseThisFunction != 0)
        {
            *hNewSuperObjPerso = g_hCurrentSuperObjPerso;
            g_hCurrentSuperObjPerso = 0;
        }
    }
    else
        *hNewSuperObjPerso = hCurrentSuperObjPerso;
}

tdstNodeInterpret_* fn_p_stUltraOperator(HIE_tdstSuperObject_* hCurrentSuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    HIE_tdstSuperObject_* hNewCurrentSuperObjPerso;
    struct { tdstEngineObject_* p_stEngObjValue; unsigned char pad[12]; } stValue;
    tdstNodeInterpret_* p_stNext;

    p_stNext = fn_p_stEvalTree(hCurrentSuperObjPerso, p_stTree, (tdstGetSetParam_ *)&stValue); hNewCurrentSuperObjPerso = fn_h_StandardGameGetSuperObject(stValue.p_stEngObjValue->h_StandardGame);

    if (hCurrentSuperObjPerso == hNewCurrentSuperObjPerso) g_hCurrentSuperObjPerso = NULL; else g_hCurrentSuperObjPerso = hNewCurrentSuperObjPerso;
    return fn_p_stEvalTree(hCurrentSuperObjPerso, p_stNext, p_stValue);

}

tdstNodeInterpret_* fn_p_stModelCastOperator(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    HIE_tdstSuperObject_* hSuperObjPersoToCast;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
    p_stTree = fn_p_stOperatorGetPerso(p_SuperObjPerso, p_stTree, &hSuperObjPersoToCast);

    p_stValue->uDummy.uParam.p_stEngObjValue = hSuperObjPersoToCast == 0 ? 0 : (hSuperObjPersoToCast->ulTypeOfLinkedObject != 2 ? 0 : hSuperObjPersoToCast->hLinkedObject.p_stCharacter); p_stValue->eType = E_vt_Perso;
    return p_stTree;
}
