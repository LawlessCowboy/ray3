/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIBase\AI_Proto.c */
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
typedef struct tdstArray_ tdstArray_;
typedef union anon_0 anon_0;
typedef struct tdstNodeInterpret_ tdstNodeInterpret_;
typedef struct tdstSuperObjectLinks_ tdstSuperObjectLinks_;

struct tdstArray_ {
    tdeDsgVarTypeId_ eType; /* +0x0 */
    unsigned char ucMaxSize; /* +0x4 */
    tduGetSetParamForNode_ d_ArrayElement[255]; /* +0x8 */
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

struct tdstSuperObjectLinks_ {
    HIE_tdstSuperObject_* h_SPORef; /* +0x0 */
    unsigned char _extractor_padding_00[12]; /* implicitly added by extractor; +0x4..0xf */
    MAT_tdstTransformation_ POS_SPO_Init; /* +0x10 */
    unsigned int ulNbLinkedObjects; /* +0x70 */
    unsigned int ulNbLinksAllocated; /* +0x74 */
    int LinkedObj; /* +0x78 */
    tdeSOL_ObjType_* eTypeOfLinkedObj; /* +0x7c */
    MAT_tdstTransformation_* POS_InitOfLinkedObj; /* +0x80 */
    tdeSOL_ObjPersistence_* ePersistenceOfLinkedObj; /* +0x84 */
};

/* External helpers used by the DsgVar reinitialisation code. */
extern int fn_GetDsgVarType(tdeDsgVarTypeId_ eDsgVarTypeId);
extern unsigned int fn_ulSizeOfDsgVar(tdeDsgVarTypeId_ eDsgVarTypeId, unsigned char ucNbElt);

unsigned char g_ucNewActionReturn;
unsigned char g_ucUseDefaultActionReturn;
unsigned char g_ucAIModuleId;

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
unsigned char fn_ucIsRuleInActionTable(tdstIntelligence_* p_stIntelligence, unsigned char ucNumRule);
void fn_vSimulateMindAllocationFromAnotherMind(AI_tdstMind_* p_stMindSrc, AI_tdstMind_* p_stMindDst);
tdstActionTable_* fn_p_stSimulateAllocActionTable(char** p_ptr, unsigned char ucActionTableNbEntry);
void fn_vReinitAIWithFlags(AI_tdstMind_* p_stMind, tdeObjectTreeInit_ eObjIniType);
void fn_vReinitAI(AI_tdstMind_* p_stMind);
void fn_vSecondPassOfMindLoading(void);
void AI_fn_vInsertDsgVarInSAI(AI_tdstMind_* p_stMind);
void ReinitDesignerVariables(AI_tdstMind_* p_stMind);
void fn_vReinitDesignerVariablesWithFlags(AI_tdstMind_* p_stMind, tdeObjectTreeInit_ eObjIniType);
unsigned char fn_bDoReflexPerso(HIE_tdstSuperObject_* p_SuperObjPerso);
unsigned char fn_bDoIntelligencePerso(HIE_tdstSuperObject_* p_SuperObjPerso);
void AI_fn_vFirstInit(void);
AI_tdstMind_* fn_pstAllocMind(void);

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIBase\AI_Proto.c lines 1539–1668 */
tdstActionTable_* fn_p_stSimulateAllocActionTable(char** p_ptr, unsigned char ucActionTableNbEntry);

/* Not original source, needs cleaning up: the retail has no out-of-line copy
 * of these simulated allocations; each is one source line in its caller, so
 * they were macros or inline functions. */
inline tdstIntelligence_* fn_p_stSimulateAllocIntelligence(char** p_ptr, tdstScriptAI_** p_p_stScriptAI)
{
    tdstIntelligence_* p_stIntelligence;
    unsigned char ucActionTableNbEntry;

    ucActionTableNbEntry = (*p_p_stScriptAI)->ucActionTableNbEntry;
    p_stIntelligence = NULL;
    if ((*p_p_stScriptAI)->ulNbComport != 0)
    {
        p_stIntelligence = (tdstIntelligence_*)*p_ptr;
        memset(*p_ptr, 0, sizeof(tdstIntelligence_));
        *p_ptr += sizeof(tdstIntelligence_);
        p_stIntelligence->p_p_stScriptAI = p_p_stScriptAI;
        p_stIntelligence->ulNoComportInit = (*p_p_stScriptAI)->ulNoComportInitDefault;
        p_stIntelligence->p_stActionTable = fn_p_stSimulateAllocActionTable(p_ptr, ucActionTableNbEntry);
    }
    return p_stIntelligence;
}

inline char* fn_p_cSimulateAllocBuffer(char** p_ptr, unsigned int ulSize)
{
    char* p_cBuffer;

    p_cBuffer = *p_ptr;
    *p_ptr += ulSize;
    memset(p_cBuffer, 0, ulSize);
    return p_cBuffer;
}

inline tdstDsgMem_* fn_p_stSimulateAllocDsgMem(char** p_ptr, tdstDsgVar_** p_p_stDsgVar, unsigned int ulSize)
{
    tdstDsgMem_* p_stDsgMem;

    p_stDsgMem = (tdstDsgMem_*)*p_ptr;
    memset(*p_ptr, 0, sizeof(tdstDsgMem_));
    *p_ptr += sizeof(tdstDsgMem_);
    p_stDsgMem->p_p_stDsgVar = p_p_stDsgVar;
    p_stDsgMem->p_cDsgMemBufferInit = 0;
    p_stDsgMem->p_cDsgMemBuffer = (int)fn_p_cSimulateAllocBuffer(p_ptr, ulSize);
    return p_stDsgMem;
}

void fn_vSetUltraOperatorPerso(HIE_tdstSuperObject_* hCurrentSuperObjPerso, HIE_tdstSuperObject_* hNewCurrentSuperObjPerso);
void fn_vReinitComport(tdstIntelligence_* p_stIntelligence);
void ReinitDesignerVariables(AI_tdstMind_* p_stMind);
void fn_vReinitDesignerVariablesWithFlags(AI_tdstMind_* p_stMind, tdeObjectTreeInit_ eObjIniType);

/* Inlined into fn_vReinitAIWithFlags and fn_vReinitAI: each call site
 * attributes the whole block to one line (1421 and 1390). */
static inline void fn_vReinitComports(AI_tdstMind_* p_stMind)
{
    fn_vSetUltraOperatorPerso(NULL, NULL);
    if (p_stMind)
    {
        if (p_stMind->p_stIntelligence)
            fn_vReinitComport(p_stMind->p_stIntelligence);
        if (p_stMind->p_stReflex)
            fn_vReinitComport(p_stMind->p_stReflex);
    }
}

int SAI_fn_bInsertPointerInTable(void* _p_vValue, int _eFlags);
int SAI_fn_bInsertArrayInTable(void* param0, unsigned int _ulSize, int _eFlags);

/* Not original source, needs cleaning up: the retail emits this switch as
 * one source line at each use, so it was a macro or an inline function. */
inline void fn_vInsertOneDsgVarInSAI(void* p_vAddr, tdeDsgVarTypeId_ eDsgVarType, int eFlags)
{
    switch (eDsgVarType)
    {
    case eDsgVarType_WayPoint:
    case eDsgVarType_Comport:
    case eDsgVarType_Action:
    case eDsgVarType_Perso:
    case eDsgVarType_GameMaterial:
    case eDsgVarType_VisualMaterial:
        SAI_fn_bInsertPointerInTable(p_vAddr, eFlags);
        break;
    case eDsgVarType_List:
    case eDsgVarType_PersoArray:
    case eDsgVarType_VectorArray:
    case eDsgVarType_FloatArray:
    case eDsgVarType_IntegerArray:
    case eDsgVarType_WayPointArray:
    case eDsgVarType_GraphArray:
    case eDsgVarType_TextArray:
    case eDsgVarType_SoundEventArray:
        break;
    default:
        SAI_fn_bInsertArrayInTable(p_vAddr, fn_ulSizeOfDsgVar(eDsgVarType, 0), eFlags);
        break;
    }
}

unsigned char fn_bIntelligenceEngine(HIE_tdstSuperObject_* p_SuperObjPerso, tdstIntelligence_* p_stIntelligence);

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIBase\AI_Proto.c lines 193–229 */

AI_tdstMind_* fn_pstAllocMind(void)
{
    extern void* HMU_fn_p_vMalloc(unsigned int u32Size,
                                  unsigned char bTempMalloc);
    AI_tdstMind_* p_stMind;

    p_stMind = HMU_fn_p_vMalloc(sizeof(AI_tdstMind_), 0);
    p_stMind->p_stAIModel = NULL;
    p_stMind->p_stIntelligence = NULL;
    p_stMind->p_stReflex = NULL;
    p_stMind->p_stDsgMem = NULL;
    p_stMind->bDoingIntel = 0;

    return p_stMind;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIBase\AI_Proto.c lines 232–241 */
void AI_fn_vFirstInit(void)
{
    if (g_ucAIModuleId == 255)
        g_ucAIModuleId = Erm_fn_ucInitErrMsg(g_ucAIModuleId);
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIBase\AI_Proto.c lines 480–498 */
unsigned char fn_bDoIntelligencePerso(HIE_tdstSuperObject_* p_SuperObjPerso)
{
    AI_tdstMind_* p_stPerso;
    p_stPerso = p_SuperObjPerso->hLinkedObject.p_stCharacter->h_Brain->p_stMind;
    p_stPerso->bDoingIntel = 1;

    if (p_stPerso->p_stIntelligence != NULL)
        return fn_bIntelligenceEngine(p_SuperObjPerso, p_stPerso->p_stIntelligence);

    return 0;
}

/* The debug record decodes as int, but the result is returned unmasked from
 * the unsigned char fn_bIntelligenceEngine, like fn_bDoIntelligencePerso. */

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIBase\AI_Proto.c lines 504–520 */
unsigned char fn_bDoReflexPerso(HIE_tdstSuperObject_* p_SuperObjPerso)
{
    AI_tdstMind_* p_stPerso;

    p_stPerso = p_SuperObjPerso->hLinkedObject.p_stCharacter->h_Brain->p_stMind;
    p_stPerso->bDoingIntel = 0;
    if (p_stPerso->p_stReflex != NULL) {
        return fn_bIntelligenceEngine(p_SuperObjPerso, p_stPerso->p_stReflex);
    }
    return 0;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIBase\AI_Proto.c lines 698–758 */
void fn_vReinitDesignerVariablesWithFlags(AI_tdstMind_* p_stMind, tdeObjectTreeInit_ eObjIniType)
{
    if (p_stMind != NULL)
    {
        if (p_stMind->p_stDsgMem != NULL)
        {
            char* ptrSrc = NULL;
            char* ptrDst = (char*)p_stMind->p_stDsgMem->p_cDsgMemBuffer;
            unsigned char ucVarId;

            if (p_stMind->p_stDsgMem->p_cDsgMemBufferInit == NULL)
            {
                ptrSrc = (char*)p_stMind->p_stAIModel->p_stDsgVar->p_cDsgMemDefaultInit;
            }
            else
            {
                ptrSrc = (char*)p_stMind->p_stDsgMem->p_cDsgMemBufferInit;
            }

            for (ucVarId = 0; ucVarId < p_stMind->p_stAIModel->p_stDsgVar->ucNbDsgVar; ucVarId++)
            {
                tdeDsgVarTypeId_ eDsgVarType = (*p_stMind->p_stDsgMem->p_p_stDsgVar)->p_stDsgVarInfo[ucVarId].eDsgVarTypeId;

                if (eDsgVarType == eDsgVarType_List)
                {
                    tdstList_* p_stDstList = (tdstList_*)(ptrDst + (*p_stMind->p_stDsgMem->p_p_stDsgVar)->p_stDsgVarInfo[ucVarId].ulOffsetInDsgMem);
                    tdstList_* p_stSrcList = (tdstList_*)(ptrSrc + (*p_stMind->p_stDsgMem->p_p_stDsgVar)->p_stDsgVarInfo[ucVarId].ulOffsetInDsgMem);

                    p_stDstList->p_hTabElt = p_stSrcList->p_hTabElt;
                    p_stDstList->ucNbElt = 0;
                    p_stDstList->ucMaxSize = p_stSrcList->ucMaxSize;
                }
                else
                {
                    tdeObjectTreeInit_ eFlags = (*p_stMind->p_stDsgMem->p_p_stDsgVar)->p_stDsgVarInfo[ucVarId].eInitType;

                    if (eObjIniType <= eFlags)
                    {
                        unsigned int ulMyVarOffset = (*p_stMind->p_stDsgMem->p_p_stDsgVar)->p_stDsgVarInfo[ucVarId].ulOffsetInDsgMem;
                        unsigned int ulMyVarSize;

                        if (fn_GetDsgVarType(eDsgVarType) == 42)
                        {
                            tdstArray_* p_stArray = (tdstArray_*)((char*)p_stMind->p_stAIModel->p_stDsgVar->p_cDsgMemDefaultInit + (*p_stMind->p_stDsgMem->p_p_stDsgVar)->p_stDsgVarInfo[ucVarId].ulOffsetInDsgMem);
                            ulMyVarSize = fn_ulSizeOfDsgVar(eDsgVarType, p_stArray->ucMaxSize);
                        }
                        else
                            ulMyVarSize = fn_ulSizeOfDsgVar(eDsgVarType, 0);
                        memcpy(ptrDst + ulMyVarOffset, ptrSrc + ulMyVarOffset, ulMyVarSize);
                    }
                }
            }
        }
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIBase\AI_Proto.c lines 785–831 */
void ReinitDesignerVariables(AI_tdstMind_* p_stMind)
{
    char* ptrDst;
    unsigned char ucVarId;
    tdeDsgVarTypeId_ eDsgVarType;
    unsigned int ulMyVarOffset;
    tdstDsgVarInfo_* p_stDsgVarInfo;
    char* ptrSrc;
    unsigned int ulMyVarSize;
    tdeObjectTreeInit_ eFlags;
    if (p_stMind != NULL)
    {
        if (p_stMind->p_stDsgMem != NULL)
        {
            ptrSrc = (char*)p_stMind->p_stDsgMem->p_cDsgMemBufferInit;
            ptrDst = (char*)p_stMind->p_stDsgMem->p_cDsgMemBuffer;
            if (p_stMind->p_stDsgMem->p_cDsgMemBufferInit == 0)
                ptrSrc = (char*)p_stMind->p_stAIModel->p_stDsgVar->p_cDsgMemDefaultInit;
            for (ucVarId = 0; ucVarId < p_stMind->p_stAIModel->p_stDsgVar->ucNbDsgVar; ucVarId++)
            {
                p_stDsgVarInfo = (*p_stMind->p_stDsgMem->p_p_stDsgVar)->p_stDsgVarInfo + ucVarId;
                eDsgVarType = p_stDsgVarInfo->eDsgVarTypeId;
                if (p_stDsgVarInfo->eInitType == 0)
                    continue;
                ulMyVarOffset = p_stDsgVarInfo->ulOffsetInDsgMem;
                if (fn_GetDsgVarType(eDsgVarType) == 42)
                {
                    ulMyVarSize = fn_ulSizeOfDsgVar(eDsgVarType, *(unsigned char*)((char*)p_stMind->p_stAIModel->p_stDsgVar->p_cDsgMemDefaultInit + (*p_stMind->p_stDsgMem->p_p_stDsgVar)->p_stDsgVarInfo[ucVarId].ulOffsetInDsgMem + 4));
                }
                else
                {
                    ulMyVarSize = fn_ulSizeOfDsgVar(eDsgVarType, 0);
                }
                memcpy(ptrDst + ulMyVarOffset, ptrSrc + ulMyVarOffset, ulMyVarSize);
            }
        }
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIBase\AI_Proto.c lines 870–921 */
void AI_fn_vInsertDsgVarInSAI(AI_tdstMind_* p_stMind)
{
    if (p_stMind != NULL)
    {
        if ((p_stMind->p_stDsgMem != NULL) && (p_stMind->p_stAIModel->p_stDsgVar != NULL))
        {
            unsigned char ucVarId;
            for (ucVarId = 0; ucVarId < p_stMind->p_stAIModel->p_stDsgVar->ucNbDsgVar; ucVarId++)
            {
                int eFlags = (*p_stMind->p_stDsgMem->p_p_stDsgVar)->p_stDsgVarInfo[ucVarId].eSaveType;
                if (eFlags != 0)
                {
                    char* p_MyVarAddr = (char*)p_stMind->p_stDsgMem->p_cDsgMemBuffer + (*p_stMind->p_stDsgMem->p_p_stDsgVar)->p_stDsgVarInfo[ucVarId].ulOffsetInDsgMem;
                    tdeDsgVarTypeId_ eDsgVarType = (*p_stMind->p_stDsgMem->p_p_stDsgVar)->p_stDsgVarInfo[ucVarId].eDsgVarTypeId;
                    if (fn_GetDsgVarType(eDsgVarType) == 42)
                    {
                        unsigned char ucIndex = 0;
                        tdstArray_* p_stArray = (tdstArray_*)p_MyVarAddr;
                        tdeDsgVarTypeId_ eDsgVarTypeId = p_stArray->eType;
                        for (ucIndex = 0; ucIndex < p_stArray->ucMaxSize; ucIndex++)
                        {
                            p_MyVarAddr = (char*)&p_stArray->d_ArrayElement[(p_stArray->eType == eDsgVarType_Vector) ? ucIndex * 3 : ucIndex];
                            fn_vInsertOneDsgVarInSAI(p_MyVarAddr, eDsgVarTypeId, eFlags);
                        }
                    }
                    else
                    {
                        fn_vInsertOneDsgVarInSAI(p_MyVarAddr, eDsgVarType, eFlags);
                    }
                }
            }
        }
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIBase\AI_Proto.c lines 1342–1342 */
void fn_vSecondPassOfMindLoading(void)
{
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIBase\AI_Proto.c lines 1386–1395 */
void fn_vReinitAI(AI_tdstMind_* p_stMind)
{
    if (p_stMind)
    {
        fn_vReinitComports(p_stMind);
        ReinitDesignerVariables(p_stMind);
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIBase\AI_Proto.c lines 1417–1426 */
void fn_vReinitAIWithFlags(AI_tdstMind_* p_stMind, tdeObjectTreeInit_ eObjIniType)
{
    if (p_stMind)
    {
        fn_vReinitComports(p_stMind);
        fn_vReinitDesignerVariablesWithFlags(p_stMind, eObjIniType);
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIBase\AI_Proto.c lines 1473–1514 */
tdstActionTable_* fn_p_stSimulateAllocActionTable(char** p_ptr, unsigned char ucActionTableNbEntry)
{
    tdstActionTable_* p_stActionTable;
    tdstActionTableEntry_* p_stEntry;
    /* The retail walks the entry array with a second pointer local; using the
     * same variable for the allocation and the walk swaps a0/a1 in the loop. */
    tdstActionTableEntry_* p_stCurEntry;
    unsigned char ucNEntry;

    if (ucActionTableNbEntry != 0)
    {
        p_stActionTable = (tdstActionTable_*)*p_ptr;
        memset(*p_ptr, 0, sizeof(tdstActionTable_));
        *p_ptr += sizeof(tdstActionTable_);
    }
    else
    {
        return NULL;
    }
    p_stActionTable->ucNbEntries = ucActionTableNbEntry;
    /* One retail source line: the entry area is cleared and the table filled in
     * the same statement group. */
    p_stEntry = (tdstActionTableEntry_*)*p_ptr; memset(*p_ptr, 0, ucActionTableNbEntry * sizeof(tdstActionTableEntry_)); *p_ptr += ucActionTableNbEntry * sizeof(tdstActionTableEntry_); p_stActionTable->p_stEntry = p_stEntry;
    p_stActionTable->ucNbEntriesUsed = 0;
    p_stActionTable->ucCurrentEntry = 0;
    for (p_stCurEntry = p_stActionTable->p_stEntry, ucNEntry = 0; ucNEntry < ucActionTableNbEntry; ucNEntry++, p_stCurEntry++)
    {
        p_stCurEntry->bUseDefaultActionReturn = g_ucUseDefaultActionReturn;
        p_stCurEntry->ucNewActionReturn = g_ucNewActionReturn;
    }
    return p_stActionTable;
}

void fn_vSimulateMindAllocationFromAnotherMind(AI_tdstMind_* p_stMindSrc, AI_tdstMind_* p_stMindDst)
{
    char* ptr;
    tdstIntelligence_* p_stIntelligenceOrReflex;
    AI_tdstAIModel_* p_stLoadedAIModel;
    tdstDsgMem_* p_stDsgMem;
    char* p_cBuffer;
    tdstScriptAI_** p_p_stScriptAI;

    if (p_stMindSrc == NULL)
        return;
    if (p_stMindDst == NULL)
        return;

    ptr = (char*)p_stMindDst + sizeof(AI_tdstMind_);

    p_stLoadedAIModel = p_stMindSrc->p_stAIModel;
    p_stMindDst->p_stAIModel = p_stLoadedAIModel;

    p_p_stScriptAI = &p_stLoadedAIModel->p_stScriptAIIntell;
    if (*p_p_stScriptAI != NULL)
    {
        p_stMindDst->p_stIntelligence = fn_p_stSimulateAllocIntelligence(&ptr, p_p_stScriptAI);
        if (p_stMindSrc->p_stIntelligence != NULL)
            p_stMindDst->p_stIntelligence->ulNoComportInit = p_stMindSrc->p_stIntelligence->ulNoComportInit;
    }
    else
    {
        p_stMindDst->p_stIntelligence = NULL;
    }
    if (p_stMindSrc->p_stIntelligence != NULL)
        p_stMindDst->p_stIntelligence->ulNoComportInit = p_stMindSrc->p_stIntelligence->ulNoComportInit;

    p_p_stScriptAI = &p_stLoadedAIModel->p_stScriptAIReflex;
    if (*p_p_stScriptAI != NULL)
    {
        p_stMindDst->p_stReflex = fn_p_stSimulateAllocIntelligence(&ptr, p_p_stScriptAI);
        if (p_stMindSrc->p_stReflex != NULL)
            p_stMindDst->p_stReflex->ulNoComportInit = p_stMindSrc->p_stReflex->ulNoComportInit;
    }
    else
    {
        p_stMindDst->p_stReflex = NULL;
    }

    p_stMindDst->p_stDsgMem = NULL;
    if (p_stMindDst->p_stAIModel->p_stDsgVar != NULL)
    {
        if (p_stMindDst->p_stAIModel->p_stDsgVar->ulSize != 0)
        {
            p_stMindDst->p_stDsgMem = fn_p_stSimulateAllocDsgMem(&ptr, &p_stMindDst->p_stAIModel->p_stDsgVar, p_stMindDst->p_stAIModel->p_stDsgVar->ulSize);
            *p_stMindDst->p_stDsgMem->p_p_stDsgVar = *p_stMindSrc->p_stDsgMem->p_p_stDsgVar;
            if (p_stMindSrc->p_stDsgMem->p_cDsgMemBufferInit != 0)
            {
                p_cBuffer = fn_p_cSimulateAllocBuffer(&ptr, p_stMindDst->p_stAIModel->p_stDsgVar->ulSize);
                p_stMindDst->p_stDsgMem->p_cDsgMemBufferInit = (int)p_cBuffer;
                memcpy((char*)p_stMindDst->p_stDsgMem->p_cDsgMemBufferInit, (char*)p_stMindSrc->p_stDsgMem->p_cDsgMemBufferInit, p_stMindDst->p_stAIModel->p_stDsgVar->ulSize);
            }
        }
    }

    p_stIntelligenceOrReflex = p_stMindDst->p_stIntelligence;
    if (p_stIntelligenceOrReflex != NULL)
    {
        p_stIntelligenceOrReflex->p_stCurrentComport = (tdstComport_*)p_stIntelligenceOrReflex->ulNoComportInit;
        p_stIntelligenceOrReflex->p_stPrevComport = p_stIntelligenceOrReflex->p_stCurrentComport;
    }
    p_stIntelligenceOrReflex = p_stMindDst->p_stReflex;
    if (p_stIntelligenceOrReflex != NULL)
    {
        p_stIntelligenceOrReflex->p_stCurrentComport = (tdstComport_*)p_stIntelligenceOrReflex->ulNoComportInit;
        p_stIntelligenceOrReflex->p_stPrevComport = p_stIntelligenceOrReflex->p_stCurrentComport;
    }

    p_stDsgMem = p_stMindDst->p_stDsgMem;
    if (p_stDsgMem != NULL)
    {
        if (p_stDsgMem->p_cDsgMemBufferInit == 0)
            memcpy((char*)p_stDsgMem->p_cDsgMemBuffer, (char*)p_stMindDst->p_stAIModel->p_stDsgVar->p_cDsgMemDefaultInit, p_stMindDst->p_stAIModel->p_stDsgVar->ulSize);
        else
            memcpy((char*)p_stDsgMem->p_cDsgMemBuffer, (char*)p_stDsgMem->p_cDsgMemBufferInit, p_stMindDst->p_stAIModel->p_stDsgVar->ulSize);
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIBase\AI_Proto.c lines 32–52 */
unsigned char fn_ucIsRuleInActionTable(tdstIntelligence_* p_stIntelligence, unsigned char ucNumRule)
{
    /* The debug local list is (p_stEntry, ucCurrentEntry, ucNbEntries); the retail
     * register allocation (ucNbEntries in a2, p_stEntry in a3) needs the reverse
     * declaration order. */
    unsigned char ucNbEntries;
    unsigned char ucCurrentEntry;
    tdstActionTableEntry_* p_stEntry;

    ucNbEntries = p_stIntelligence->p_stActionTable->ucNbEntries;
    /* 'x ? 1 : 0' is what produces the retail's li v0,1 / movz v0,zero,v1 pair. */
    if (p_stIntelligence->p_stActionTable->ucNbEntriesUsed ? 1 : 0)
    {
        p_stEntry = p_stIntelligence->p_stActionTable->p_stEntry;
        for (ucCurrentEntry = 0; ucCurrentEntry < ucNbEntries; ucCurrentEntry++, p_stEntry++)
        {
            if (p_stEntry->bUsed)
            {
                if (p_stEntry->ucNumRule == ucNumRule)
                {
                    return ucCurrentEntry;
                }
            }
        }
    }
    return ucNbEntries;
}
