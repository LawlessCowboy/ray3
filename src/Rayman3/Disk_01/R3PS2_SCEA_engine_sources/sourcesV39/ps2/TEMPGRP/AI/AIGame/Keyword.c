/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Keyword.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>
#include "r3/AI.h"
#include "r3/CINE.h"
#include "r3/COL.h"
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
typedef struct tdst_WhileInfo_ tdst_WhileInfo_;
typedef union anon_1 anon_1;
typedef struct tdstNodeInterpret_ tdstNodeInterpret_;
typedef struct anon_0 anon_0;
typedef struct tdstGetSetParam_ tdstGetSetParam_;

struct tdst_WhileInfo_ {
    tdstNodeInterpret_* Tree; /* +0x0 */
    tdstNodeInterpret_* TreeInit; /* +0x4 */
    tdstNodeInterpret_* TreeCondition; /* +0x8 */
};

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

char gcSimulateRelease = 1;
char gcSimulateNotU64 = 1;
int iNumWhile;
tdst_WhileInfo_ a_stWhileInfo[50];
unsigned char g_ucAIModuleId;
unsigned char g_ucNRule;
tdstIntelligence_* g_p_stIntelligence;
char gcGlobAleat;

/* Implemented by AIBase/Intell.c; keep the cross-TU return type visible. */
tdstNodeInterpret_* fn_p_stIntelligenceEvalTreeEngine(
    HIE_tdstSuperObject_* p_SuperObjPerso,
    tdstNodeInterpret_* p_stTree,
    tdstGetSetParam_* p_stValue);

int sprintf(char*, const char*, ...);
tdstNodeInterpret_* fn_p_stEvalTree(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
char* fn_szFindPersonalTypeNameOfPersonalType(int otType);
void Erm_fn_v_UpdateLastError(int, unsigned char, int, int, int, int, int, char*);
void Erm_fn_ClearLastError(int);
#ifndef M_GetEngineObject
#define M_GetEngineObject(h) ((h)->ulTypeOfLinkedObject != 2 ? (tdstEngineObject_*)0 : (h)->hLinkedObject.p_stCharacter)
#endif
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

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
tdstNodeInterpret_* fn_p_stEngineGotoKeyWord(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
tdstNodeInterpret_* fn_p_stEndWhileKeyWord(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stBeginWhileKeyWord(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
tdstNodeInterpret_* fn_p_stWhileKeyWord(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
tdstNodeInterpret_* fn_p_stSkipWhile(tdstNodeInterpret_* p_stTreeInit);
tdstNodeInterpret_* fn_p_stIfKeyWord(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
tdstNodeInterpret_* fn_p_stIfNotU64(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
tdstNodeInterpret_* fn_p_stIfDebug(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
tdstNodeInterpret_* fn_p_stElseKeyWord(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
tdstNodeInterpret_* fn_p_stThenKeyWord(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
tdstNodeInterpret_* fn_p_stNoVMTKeyWord(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
tdstNodeInterpret_* fn_p_stNoGMTKeyWord(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
tdstNodeInterpret_* fn_p_stNoGraphKeyWord(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
tdstNodeInterpret_* fn_p_stCapsNullKeyWord(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
tdstNodeInterpret_* fn_p_stEmptyTextKeyWord(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
tdstNodeInterpret_* fn_p_stNowhereKeyWord(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
tdstNodeInterpret_* fn_p_stNobodyKeyWord(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
tdstNodeInterpret_* fn_p_stNoSoundEventKeyWord(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
tdstNodeInterpret_* fn_p_stNoSOLinksWord(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
tdstNodeInterpret_* fn_p_stNoSuperObjectKeyWord(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
tdstNodeInterpret_* fn_p_stNoInputKeyWord(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
tdstNodeInterpret_* fn_p_stMainActorKeyWord(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
tdstNodeInterpret_* fn_p_stMeKeyWord(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
tdstNodeInterpret_* fn_p_stNoActionKeyWord(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);

tdstNodeInterpret_* fn_p_stSwapNextParameter(tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stEvalTree(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);

tdstNodeInterpret_* fn_p_stSkipWhile(tdstNodeInterpret_* p_stTreeInit);

inline tdstNodeInterpret_* fn_p_stSkipNode(tdstNodeInterpret_* p_stNode, tdstNodeInterpret_* p_stStart)
{
    tdstNodeInterpret_* p_stNext;
    if (p_stNode->uwNodeToSkip)
        return p_stNode + p_stNode->uwNodeToSkip;
    p_stNext = fn_p_stSwapNextParameter(p_stStart);
    p_stNode->uwNodeToSkip = (unsigned short)(p_stNext - p_stNode);
    return p_stNext;
}

/* Debug info lists only p_stTree, but the target reads it from $a1: keyword ABI. */
inline tdstNodeInterpret_* fn_p_stSkipElseNode(tdstNodeInterpret_* p_stNode)
{
    tdstNodeInterpret_* p_stNext;
    if (p_stNode->uwNodeToSkip)
    {
        p_stNext = p_stNode;
        p_stNext += p_stNode->uwNodeToSkip;
        return p_stNext;
    }
    p_stNext = fn_p_stSwapNextParameter(p_stNode + 1);
    p_stNode->uwNodeToSkip = (unsigned short)(p_stNext - p_stNode);
    return p_stNext;
}

void* MC_fn_hGetFirstMainCharNode(void);
HIE_tdstSuperObject_* MC_fn_hGetCharacterInMainCharacterNode(void* hMainCharNode);

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Keyword.c lines 74–76 */

tdstNodeInterpret_* fn_p_stNoActionKeyWord(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    p_stValue->uDummy.uParam.p_stMacro = NULL;
    p_stValue->eType = E_vt_Action;
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Keyword.c lines 80–83 */
tdstNodeInterpret_* fn_p_stMeKeyWord(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    p_stValue->uDummy.uParam.p_stEngObjValue = (p_SuperObjPerso->ulTypeOfLinkedObject != 2) ? NULL : p_SuperObjPerso->hLinkedObject.p_stCharacter;
    p_stValue->eType = E_vt_Perso;
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Keyword.c lines 86–90 */
tdstNodeInterpret_* fn_p_stMainActorKeyWord(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    p_stValue->uDummy.uParam.p_stEngObjValue = (MC_fn_hGetCharacterInMainCharacterNode(MC_fn_hGetFirstMainCharNode())->ulTypeOfLinkedObject != 2) ? NULL : MC_fn_hGetCharacterInMainCharacterNode(MC_fn_hGetFirstMainCharNode())->hLinkedObject.p_stCharacter;
    p_stValue->eType = E_vt_Perso;
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Keyword.c lines 95–98 */
tdstNodeInterpret_* fn_p_stNoInputKeyWord(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    *(unsigned int *)&p_stValue->uDummy.uParam.xMask = 0;
    p_stValue->eType = E_vt_Button;
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Keyword.c lines 103–106 */
tdstNodeInterpret_* fn_p_stNoSuperObjectKeyWord(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    p_stValue->uDummy.uParam.hSuperObject = NULL;
    p_stValue->eType = E_vt_SuperObject;
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Keyword.c lines 112–115 */
tdstNodeInterpret_* fn_p_stNoSOLinksWord(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    p_stValue->uDummy.uParam.hSOLinks = NULL;
    p_stValue->eType = E_vt_SOLinks;
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Keyword.c lines 119–122 */
tdstNodeInterpret_* fn_p_stNoSoundEventKeyWord(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    p_stValue->uDummy.uParam.pSoundEvent = NULL;
    p_stValue->eType = E_vt_SoundEvent;
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Keyword.c lines 125–128 */
tdstNodeInterpret_* fn_p_stNobodyKeyWord(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    p_stValue->uDummy.uParam.p_stEngObjValue = NULL;
    p_stValue->eType = E_vt_Perso;
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Keyword.c lines 132–134 */
tdstNodeInterpret_* fn_p_stNowhereKeyWord(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    p_stValue->uDummy.uParam.m_hWayPoint = NULL;
    p_stValue->eType = E_vt_WayPoint;
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Keyword.c lines 139–141 */
tdstNodeInterpret_* fn_p_stEmptyTextKeyWord(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    p_stValue->uDummy.uParam.hText = -1;
    p_stValue->eType = E_vt_Text;
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Keyword.c lines 145–147 */
tdstNodeInterpret_* fn_p_stCapsNullKeyWord(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    *(unsigned int *)&p_stValue->uDummy.uParam.xMask = 0;
    p_stValue->eType = E_vt_Caps;
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Keyword.c lines 151–153 */
tdstNodeInterpret_* fn_p_stNoGraphKeyWord(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    p_stValue->uDummy.uParam.hGraph = NULL;
    p_stValue->eType = E_vt_Graph;
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Keyword.c lines 157–159 */
tdstNodeInterpret_* fn_p_stNoGMTKeyWord(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    p_stValue->uDummy.uParam.hGameMaterial = NULL;
    p_stValue->eType = E_vt_GameMaterial;
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Keyword.c lines 163–165 */
tdstNodeInterpret_* fn_p_stNoVMTKeyWord(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    p_stValue->uDummy.uParam.hVisualMaterial = NULL;
    p_stValue->eType = E_vt_VisualMaterial;
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Keyword.c lines 188–188 */
tdstNodeInterpret_* fn_p_stThenKeyWord(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    return fn_p_stIntelligenceEvalTreeEngine(p_SuperObjPerso, p_stTree, p_stValue);
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Keyword.c lines 192–195 */
tdstNodeInterpret_* fn_p_stElseKeyWord(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    unsigned short uwSkip;
    tdstNodeInterpret_* p_stNext;

    uwSkip = p_stTree[-1].uwNodeToSkip;
    if (uwSkip)
        return (tdstNodeInterpret_*)((char*)(p_stTree - 1) + (uwSkip & 0xffff) * sizeof(tdstNodeInterpret_));
    p_stNext = fn_p_stSwapNextParameter(p_stTree);
    (p_stTree - 1)->uwNodeToSkip = (unsigned short)(p_stNext - (p_stTree - 1));
    return p_stNext;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Keyword.c lines 219–232 */
tdstNodeInterpret_* fn_p_stIfDebug(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    tdeKeyWordId_ eKeyId;

    eKeyId = (p_stTree - 1)->uDummy.uId.eKeyWordId;
    if (eKeyId == eKeyWord_IfDebug && gcSimulateRelease)
    {
        tdstNodeInterpret_* p_stNext;

        tdstNodeInterpret_* p_stPrev = p_stTree - 1;

        if (p_stPrev->uwNodeToSkip)
        {
            p_stNext = p_stPrev + p_stPrev->uwNodeToSkip;
        }
        else
        {
            p_stNext = fn_p_stSwapNextParameter(p_stPrev + 1);
            (p_stTree - 1)->uwNodeToSkip = (unsigned short)(p_stNext - (p_stTree - 1));
        }
        p_stTree = p_stNext;
    }
    p_stValue->uDummy.uParam.lValue = 0;
    p_stValue->eType = E_vt_MetaActionReturn;
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Keyword.c lines 236–249 */
tdstNodeInterpret_* fn_p_stIfNotU64(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    tdeKeyWordId_ eKeyId;

    eKeyId = (p_stTree - 1)->uDummy.uId.eKeyWordId;
    if (eKeyId == eKeyWord_IfNotU64 && gcSimulateNotU64)
    {
        tdstNodeInterpret_* p_stNext;

        tdstNodeInterpret_* p_stPrev = p_stTree - 1;

        if (p_stPrev->uwNodeToSkip)
        {
            p_stNext = p_stPrev + p_stPrev->uwNodeToSkip;
        }
        else
        {
            p_stNext = fn_p_stSwapNextParameter(p_stPrev + 1);
            (p_stTree - 1)->uwNodeToSkip = (unsigned short)(p_stNext - (p_stTree - 1));
        }
        p_stTree = p_stNext;
    }
    p_stValue->uDummy.uParam.lValue = 0;
    p_stValue->eType = E_vt_MetaActionReturn;
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Keyword.c lines 253–369 */
tdstNodeInterpret_* fn_p_stIfKeyWord(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    tdstNodeInterpret_* p_stTreeInit;
    char cMax;
    char cInvert;
    tdeKeyWordId_ eKeyId;

    cInvert = 0;
    p_stTreeInit = p_stTree - 1;
    eKeyId = p_stTreeInit->uDummy.uId.eKeyWordId;
    if (eKeyId == eKeyWord_If)
    {
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
    }
    else
    {
        switch (eKeyId)
        {
        case eKeyWord_IfNot2:
            cInvert = 1;
        case eKeyWord_If2:
            cMax = gcGlobAleat & 1;
            goto random;
        case eKeyWord_IfNot2 + 1:
            cInvert = 1;
        case eKeyWord_If2 + 1:
            cMax = gcGlobAleat & 3;
            goto random;
        case eKeyWord_IfNot2 + 2:
            cInvert = 1;
        case eKeyWord_If2 + 2:
            cMax = gcGlobAleat & 7;
            goto random;
        case eKeyWord_IfNot2 + 3:
            cInvert = 1;
        case eKeyWord_If2 + 3:
            cMax = gcGlobAleat & 15;
            goto random;
        case eKeyWord_IfNot2 + 4:
            cInvert = 1;
        case eKeyWord_If2 + 4:
            cMax = gcGlobAleat & 31;
            goto random;
        case eKeyWord_IfNot2 + 5:
            cInvert = 1;
        case eKeyWord_If64:
            cMax = gcGlobAleat & 63;
        random:
            if (cMax)
            {
                p_stValue->uDummy.uParam.lValue = 0;
                p_stTree = fn_p_stSkipNode(p_stTree, p_stTreeInit + 1);
            }
            else
            {
                p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
                if (cInvert)
                    p_stValue->uDummy.uParam.lValue = p_stValue->uDummy.uParam.lValue ? 0 : 1;
            }
            break;
        case eKeyWord_IfNot:
            p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
            p_stValue->uDummy.uParam.lValue = p_stValue->uDummy.uParam.lValue ? 0 : 1;
            break;
        }
    }

    if (p_stValue->uDummy.uParam.lValue)
    {
        p_stTree++;
    }
    else
    {
        if (p_stTree->eType != 8)
            p_stTree = fn_p_stSkipNode(p_stTreeInit, p_stTree + 1);
        if (p_stTree->ucDepth == p_stTreeInit->ucDepth && p_stTree->eType == 0 && p_stTree->uDummy.uId.eKeyWordId == eKeyWord_Else)
            p_stTree++;
    }
    p_stValue->uDummy.uParam.lValue = 0;
    p_stValue->eType = E_vt_MetaActionReturn;
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Keyword.c lines 394–430 */
tdstNodeInterpret_* fn_p_stSkipWhile(tdstNodeInterpret_* p_stTreeInit)
{
    tdstNodeInterpret_* p_stTree;
    int iLevel;

    iLevel = 0;
    p_stTree = p_stTreeInit;
    if (p_stTreeInit->uwNodeToSkip) return p_stTreeInit + p_stTreeInit->uwNodeToSkip;
    while (p_stTree->eType != 8)
    {
        if (p_stTree->eType == 0)
        {
            if (p_stTree->uDummy.uId.eKeyWordId == eKeyWord_While)
            {
                iLevel++;
            }
            else if (p_stTree->uDummy.uId.eKeyWordId == eKeyWord_EndWhile)
            {
                iLevel--;
                if (iLevel <= 0)
                {
                    p_stTree++;
                    break;
                }
            }
        }
        p_stTree++;
    }
    p_stTreeInit->uwNodeToSkip = p_stTree - p_stTreeInit;
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Keyword.c lines 434–455 */
tdstNodeInterpret_* fn_p_stWhileKeyWord(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    tdstGetSetParam_ stValue = { 0 };
    tdst_WhileInfo_* p_stWhileInfo;
    tdstNodeInterpret_* p_stTreeInit;

    p_stTreeInit = p_stTree - 1;
    p_stWhileInfo = &a_stWhileInfo[iNumWhile];
    p_stWhileInfo->TreeInit = p_stTreeInit;
    p_stWhileInfo->TreeCondition = p_stTree;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    if (!stValue.uDummy.uParam.lValue) return fn_p_stSkipWhile(p_stTreeInit);
    p_stWhileInfo->Tree = p_stTree;
    iNumWhile++;
    p_stValue->uDummy.uParam.lValue = 0;
    p_stValue->eType = E_vt_MetaActionReturn;
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Keyword.c lines 460–460 */
tdstNodeInterpret_* fn_p_stBeginWhileKeyWord(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    return fn_p_stIntelligenceEvalTreeEngine(p_SuperObjPerso, p_stTree, p_stValue);
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Keyword.c lines 465–484 */
tdstNodeInterpret_* fn_p_stEndWhileKeyWord(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stValue;
    tdst_WhileInfo_* p_stWhileInfo;

    if (iNumWhile == 0) return p_stTree;
    p_stWhileInfo = &a_stWhileInfo[iNumWhile - 1];
    fn_p_stEvalTree(p_SuperObjPerso, p_stWhileInfo->TreeCondition, &stValue);
    if (stValue.uDummy.uParam.lValue) return p_stWhileInfo->Tree;
    iNumWhile--;
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Keyword.c lines 488–536 */
tdstNodeInterpret_* fn_p_stEngineGotoKeyWord(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    int i;
    tdstNodeInterpret_* p_stTempTree;
    char szForErrorString[200];
    int lJump;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
    if (p_stValue->eType == E_vt_Float) { lJump = MTH_M_xRealToLong(p_stValue->uDummy.uParam.xValue); } else { lJump = p_stValue->uDummy.uParam.lValue; }

    p_stValue->uDummy.uParam.lValue = 0; p_stValue->eType = E_vt_MetaActionReturn;
    if (lJump == 0)
    {
        sprintf(szForErrorString, "parameter zero in %s", fn_szFindPersonalTypeNameOfPersonalType(M_GetEngineObject(p_SuperObjPerso)->h_StandardGame->otObjectPersonalType));
        Erm_fn_v_UpdateLastError(0x43, g_ucAIModuleId, 0, 0x4e, -1, 0xff, 0, szForErrorString); Erm_fn_ClearLastError(0);
    }
    else if (lJump < 0)
    {
        p_stTempTree = p_stTree + lJump;
        if (p_stTempTree < g_p_stIntelligence->p_stCurrentComport->p_stRules[g_ucNRule].p_stNodeInterpret)
        {
            sprintf(szForErrorString, "out of interpret tree (negative) in %s", fn_szFindPersonalTypeNameOfPersonalType(M_GetEngineObject(p_SuperObjPerso)->h_StandardGame->otObjectPersonalType));
            Erm_fn_v_UpdateLastError(0x43, g_ucAIModuleId, 0, 0x4e, -1, 0xff, 0, szForErrorString); Erm_fn_ClearLastError(0);
        }
        else
            return p_stTempTree;
    }
    else
    {
        p_stTempTree = p_stTree;
        for (i = 0; i < lJump; i++, p_stTempTree++)
        {
            if (p_stTempTree->eType == 8)
            {
                sprintf(szForErrorString, "out of interpret tree (positive) in %s", fn_szFindPersonalTypeNameOfPersonalType(M_GetEngineObject(p_SuperObjPerso)->h_StandardGame->otObjectPersonalType));
                Erm_fn_v_UpdateLastError(0x43, g_ucAIModuleId, 0, 0x4e, -1, 0xff, 0, szForErrorString); Erm_fn_ClearLastError(0);
                return p_stTree;
            }
        }
        return p_stTempTree;
    }
    return p_stTree;
}
