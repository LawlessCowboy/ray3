/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\procMorf.c */

#include <stddef.h>
#include "r3/AI.h"
#include "r3/CINE.h"
#include "r3/COL.h"
#include "r3/GMT.h"
#include "r3/HIE.h"
#include "r3/MOR.h"
#include "r3/SECT.h"
#include "r3/WP.h"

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
typedef struct tdstArray_ tdstArray_;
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

struct tdstArray_ {
    tdeDsgVarTypeId_ eType; /* +0x0 */
    unsigned char ucMaxSize; /* +0x4 */
    tduGetSetParamForNode_ d_ArrayElement[255]; /* +0x8 */
};

struct anon_1 {
    tduGetSetParam_ uParam; /* +0x0 */
};

struct tdstGetSetParam_ {
    anon_1 uDummy; /* +0x0 */
    tdeVariableType_ eType; /* +0xc */
};

unsigned char g_ucAIModuleId;

short MOR_fn_xMorphing(HIE_tdstSuperObject_* _hActorSuperObject, short _xStartIndexInObjectTable, short* _xEndIndexInObjectTable, unsigned char _ucNbTargets, float* _xRatio, short _xChannelIndex, unsigned char _ucMorphType);
short MOR_fn_xStopMorph(HIE_tdstSuperObject_* _hActorSuperObject, short _xChannelIndex);
short MOR_fn_xPrepareMorph(HIE_tdstSuperObject_* _hActorSuperObject, short _xStartIndexInObjectTable, short* _axEndIndexInObjectTable, unsigned char _ucNbTarget, int _iNbMillisecond, float* _axStart, float* _axEnd, unsigned char _ucMorphType, short _xChannelIndex);
int PLA_bCheckDistForMorph(HIE_tdstSuperObject_* p_stActorSO);
void Erm_fn_v_UpdateLastError(unsigned short uwStartOfWarningsId, unsigned char ucModuleId, unsigned int ulChannelId, unsigned short uwErrNum, int lDebugInfo, unsigned char ucOpenInfoWindow, unsigned char ucStopForDebug, char* szPersonalMsg);
void Erm_fn_ClearLastError(unsigned int ulChannelId);
/* Declared without a narrow return type here: retail passes the result on without an andi. */
int fn_ucGetProcedureUltraOperator(tdeProcedureId_ eProcId);
void fn_vGetUltraOperatorPerso(int bYouHaveRightToUseThisFunction, HIE_tdstSuperObject_* hCurrentSuperObjPerso, HIE_tdstSuperObject_** hNewSuperObjPerso);
tdstNodeInterpret_* fn_p_stEvalTree(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
tdstNodeInterpret_* fn_p_stOperatorGetPerso(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, HIE_tdstSuperObject_** hSuperObjPersoFound);
unsigned char fn_ucGetDsgVar(unsigned char ucId, unsigned char ucIndex, AI_tdstMind_* p_stPerso, tdstGetSetParam_* p_stGetSetParam);

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
tdstNodeInterpret_* fn_p_stMorphingMT(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stMorphing(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stIsMorphing(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue);
tdstNodeInterpret_* fn_p_stStopMorph(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stPrepareMorphMT(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stPrepareMorph(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);

/* Declared without a narrow return type here: retail passes the result on without an andi. */
int fn_ucGetConditionUltraOperator(tdeCondId_ eCondId);
unsigned char MOR_fn_bIsChannelMorphed(HIE_tdstSuperObject_* _hActorSuperObject, short _xChannelIndex);


tdstNodeInterpret_* fn_p_stPrepareMorph(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stValue[5];
    float xStart;
    float xEnd;
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    short xEndIndexInObjectTable;

    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator((p_stTree - 1)->uDummy.uId.eProcedureId), p_SuperObjPerso, &hNewSuperObjPerso);

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue[0]);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue[1]);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue[2]);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue[3]);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue[4]);

    xEndIndexInObjectTable = stValue[1].uDummy.uParam.wValue;

    xStart = 0.0f;
    xEnd = 1.0f;

    if (MOR_fn_xPrepareMorph(p_SuperObjPerso, stValue[0].uDummy.uParam.wValue, &xEndIndexInObjectTable, 1,
            stValue[2].uDummy.uParam.lValue, &xStart, &xEnd, stValue[3].uDummy.uParam.cValue,
            stValue[4].uDummy.uParam.wValue) == -1)
    {
        Erm_fn_v_UpdateLastError(0x43, g_ucAIModuleId, 0, 0x4D, -1, 0xFF, 0, "Morphing requires two objects with the same number of points");
        Erm_fn_ClearLastError(0);
    }

    return p_stTree;
}

tdstNodeInterpret_* fn_p_stPrepareMorphMT(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    short xStartIndexInObjectTable;
    int iNbMillisecond;
    unsigned char ucMorphType;
    short xChannelIndex;
    short axEndIndexInObjectTable[10];
    float axStart[10];
    float axEnd[10];
    tdstGetSetParam_ stValue[4];
    tdstGetSetParam_ stParam;
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    HIE_tdstSuperObject_* p_stResultOwnerPerso;
    HIE_tdstSuperObject_* p_stResultOwnerPerso2;
    unsigned char iMaxArraySize;
    short i;
    AI_tdstMind_* p_stMind;
    unsigned char ucArrayId_EndObject;
    unsigned char ucArrayId_Ratios;

    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator((p_stTree - 1)->uDummy.uId.eProcedureId), p_SuperObjPerso, &hNewSuperObjPerso);

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue[0]);

    if (p_stTree->eType == E_ti_Operator)
    {
        p_stTree = fn_p_stOperatorGetPerso(p_SuperObjPerso, p_stTree + 1, &p_stResultOwnerPerso);
    }
    else
    {
        p_stResultOwnerPerso = p_SuperObjPerso;
    }

    ucArrayId_EndObject = (unsigned char)p_stTree->uDummy.uId.eProcedureId;

    p_stTree++;

    if (p_stTree->eType == E_ti_Operator)
    {
        p_stTree = fn_p_stOperatorGetPerso(p_SuperObjPerso, p_stTree + 1, &p_stResultOwnerPerso2);
    }
    else
    {
        p_stResultOwnerPerso2 = p_SuperObjPerso;
    }

    ucArrayId_Ratios = (unsigned char)p_stTree->uDummy.uId.eProcedureId;

    p_stMind = p_stResultOwnerPerso2->hLinkedObject.p_stCharacter->h_Brain->p_stMind;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree + 1, &stValue[1]);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue[2]);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue[3]);

    iNbMillisecond = stValue[1].uDummy.uParam.lValue;
    ucMorphType = stValue[2].uDummy.uParam.ucValue;
    xChannelIndex = stValue[3].uDummy.uParam.wValue;
    xStartIndexInObjectTable = stValue[0].uDummy.uParam.wValue;

    iMaxArraySize = (unsigned char)(((tdstArray_ *)((char *)p_stMind->p_stDsgMem->p_cDsgMemBuffer
        + p_stMind->p_stDsgMem->p_p_stDsgVar[0]->p_stDsgVarInfo[ucArrayId_EndObject].ulOffsetInDsgMem))->ucMaxSize);

    if (iMaxArraySize > 10)
    {
        iMaxArraySize = 10;
    }

    for (i = 0; i < iMaxArraySize; i++)
    {
        ((float *)axStart)[i] = 0.0f;

        if (fn_ucGetDsgVar(ucArrayId_EndObject, i, p_stMind, &stParam) == 1)
        {
            ((short *)axEndIndexInObjectTable)[i] = stParam.uDummy.uParam.wValue;
        }

        if (fn_ucGetDsgVar(ucArrayId_Ratios, i, p_stMind, &stParam) == 1)
        {
            ((float *)axEnd)[i] = 0.01f * stParam.uDummy.uParam.lValue;
        }
    }

    if (MOR_fn_xPrepareMorph(p_SuperObjPerso, xStartIndexInObjectTable, &axEndIndexInObjectTable[0], iMaxArraySize,
        iNbMillisecond, &axStart[0], &axEnd[0], ucMorphType, xChannelIndex) == -1)
    {
        Erm_fn_v_UpdateLastError(0x43, g_ucAIModuleId, 0, 0x4D, -1, 0xFF, 0, "Multi target Morphing failed");
        Erm_fn_ClearLastError(0);
    }

    return p_stTree;
}

tdstNodeInterpret_* fn_p_stStopMorph(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstMorphChannelList_* p_stMorph_Next;
    tdstMorphChannelList_* p_stMorph;
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    tdeProcedureId_ eProcId;
    tdstGetSetParam_ stValue;

    eProcId = (p_stTree - 1)->uDummy.uId.eProcedureId;

    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator(eProcId), p_SuperObjPerso, &hNewSuperObjPerso);

    switch (eProcId)
    {

    case eProc_StopMorph:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);

        MOR_fn_xStopMorph(p_SuperObjPerso, stValue.uDummy.uParam.wValue);

        break;

    case eProc_StopAllMorph:
        for (p_stMorph = p_SuperObjPerso->hLinkedObject.p_stCharacter->h_3dData->hMorphChannelList->hFirstElementDyn,
            p_stMorph_Next = p_stMorph ? p_stMorph->hNextBrotherDyn : NULL; p_stMorph; p_stMorph = p_stMorph_Next,
            p_stMorph_Next = p_stMorph ? p_stMorph->hNextBrotherDyn : NULL)
        {
            MOR_fn_xStopMorph(p_SuperObjPerso, p_stMorph->uwChannelNumber);
        }
        break;
    }

    return p_stTree;
}

tdstNodeInterpret_* fn_p_stIsMorphing(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    tdstGetSetParam_ stValue;

    fn_vGetUltraOperatorPerso(fn_ucGetConditionUltraOperator((p_stTree - 1)->uDummy.uId.eCondId), p_SuperObjPerso, &hNewSuperObjPerso);

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);

    *p_lValue = (long)MOR_fn_bIsChannelMorphed(p_SuperObjPerso, stValue.uDummy.uParam.wValue);

    return p_stTree;
}

tdstNodeInterpret_* fn_p_stMorphing(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    /* Block-scope redeclaration with an int start index: retail passes xStart - 1
       without narrowing it to short (as for short arguments elsewhere, the retail
       compiler omits the conversion our MWCC emits), while fn_p_stMorphingMT needs
       the true short parameter declared above. */
    short MOR_fn_xMorphing(HIE_tdstSuperObject_* _hActorSuperObject, int _xStartIndexInObjectTable,
        short* _xEndIndexInObjectTable, unsigned char _ucNbTargets, float* _xRatio, short _xChannelIndex,
        unsigned char _ucMorphType);
    tdstGetSetParam_ stValue[4];
    float xRatio;
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    short xEndIndexInObjectTable;
    short xChannelIndex;
    int xStartIndexInObjectTable;

    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator((p_stTree - 1)->uDummy.uId.eProcedureId), p_SuperObjPerso, &hNewSuperObjPerso);

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue[0]);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue[1]);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue[2]);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue[3]);

    xStartIndexInObjectTable = stValue[0].uDummy.uParam.wValue;
    xEndIndexInObjectTable = stValue[1].uDummy.uParam.wValue;
    xRatio = (float)stValue[2].uDummy.uParam.lValue;
    xChannelIndex = stValue[3].uDummy.uParam.wValue;

    xEndIndexInObjectTable = xEndIndexInObjectTable - 1;
    xRatio = xRatio / 100.0f;

    if (PLA_bCheckDistForMorph(p_SuperObjPerso) == 0)
    {
        MOR_fn_xStopMorph(p_SuperObjPerso, xChannelIndex);
    }

    if (MOR_fn_xMorphing(p_SuperObjPerso, xStartIndexInObjectTable - 1, &xEndIndexInObjectTable, 1, &xRatio,
            xChannelIndex, 2) == -1)
    {
        Erm_fn_v_UpdateLastError(0x43, g_ucAIModuleId, 0, 0x4D, -1, 0xFF, 0, "Morphing requires two objects with the same number of points");
        Erm_fn_ClearLastError(0);
    }

    return p_stTree;
}

tdstNodeInterpret_* fn_p_stMorphingMT(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    short xStartIndexInObjectTable;
    short axEndIndexInObjectTable[10];
    float axRatio[10];
    short xChannelIndex;
    tdstGetSetParam_ stValue[2];
    unsigned char ucArrayId1;
    unsigned char ucArrayId2;
    unsigned char iMaxArraySize;
    unsigned char i;
    unsigned char j;
    AI_tdstMind_* p_stMind1;
    AI_tdstMind_* p_stMind2;
    tdstGetSetParam_ stParam;
    tdstArray_* p_stArray;
    HIE_tdstSuperObject_* hNewSuperObjPerso;

    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator((p_stTree - 1)->uDummy.uId.eProcedureId), p_SuperObjPerso, &hNewSuperObjPerso);

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue[0]);

    {
        HIE_tdstSuperObject_* p_stResultOwnerPerso;
        if (p_stTree->eType == E_ti_Operator)
        {
            p_stTree = fn_p_stOperatorGetPerso(p_SuperObjPerso, p_stTree + 1, &p_stResultOwnerPerso);
        }
        else
        {
            p_stResultOwnerPerso = p_SuperObjPerso;
        }
        ucArrayId1 = (unsigned char)p_stTree->uDummy.uId.eProcedureId;
        p_stTree++;
        p_stMind1 = p_stResultOwnerPerso->hLinkedObject.p_stCharacter->h_Brain->p_stMind;
    }
    {
        HIE_tdstSuperObject_* p_stResultOwnerPerso;
        if (p_stTree->eType == E_ti_Operator)
        {
            p_stTree = fn_p_stOperatorGetPerso(p_SuperObjPerso, p_stTree + 1, &p_stResultOwnerPerso);
        }
        else
        {
            p_stResultOwnerPerso = p_SuperObjPerso;
        }
        p_stMind2 = p_stResultOwnerPerso->hLinkedObject.p_stCharacter->h_Brain->p_stMind;
        ucArrayId2 = (unsigned char)p_stTree->uDummy.uId.eProcedureId;
    }

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree + 1, &stValue[1]);

    p_stArray = (tdstArray_ *)((char *)p_stMind1->p_stDsgMem->p_cDsgMemBuffer
        + p_stMind1->p_stDsgMem->p_p_stDsgVar[0]->p_stDsgVarInfo[ucArrayId1].ulOffsetInDsgMem);
    xChannelIndex = stValue[1].uDummy.uParam.wValue;
    j = p_stArray->ucMaxSize;
    iMaxArraySize = j;
    xStartIndexInObjectTable = stValue[0].uDummy.uParam.wValue - 1;

    if (iMaxArraySize > 10)
    {
        iMaxArraySize = 10;
    }

    for (i = 0; i < iMaxArraySize; i++)
    {
        j = (unsigned int)i;
        if (fn_ucGetDsgVar(ucArrayId1, i, p_stMind1, &stParam) == 1)
        {
            ((short *)axEndIndexInObjectTable)[i] = stParam.uDummy.uParam.wValue - 1;
        }

        if (fn_ucGetDsgVar(ucArrayId2, j, p_stMind2, &stParam) == 1)
        {
            ((float *)axRatio)[i] = 0.01f * stParam.uDummy.uParam.lValue;
        }
    }

    if (MOR_fn_xMorphing(p_SuperObjPerso, xStartIndexInObjectTable, axEndIndexInObjectTable, iMaxArraySize, axRatio,
            xChannelIndex, 2) == -1)
    {
        Erm_fn_v_UpdateLastError(0x43, g_ucAIModuleId, 0, 0x4D, -1, 0xFF, 0, "Morphing requires objects with the same number of points");
        Erm_fn_ClearLastError(0);
    }

    return p_stTree;
}
