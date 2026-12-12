/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\ProcOptim.cxx */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct HIE_tdstSuperObject_ HIE_tdstSuperObject_;
typedef struct MTH3D_tdstVector_ MTH3D_tdstVector_;
typedef struct _tdstCheapCharacterList _tdstCheapCharacterList;
typedef struct tdstGetSetParam_ tdstGetSetParam_;
typedef struct tdstNodeInterpret_ tdstNodeInterpret_;

/* These declarations are used by the recovered local-variable records below.
 * The extractor retained the names but this TU did not receive the shared
 * engine header definitions.  Keep the records complete so MWCC can compile
 * the translation unit; their members will be recovered from the owning
 * shared types before these functions are decompiled. */
typedef int tdeProcedureId_;
typedef int tdeFuncId_;
struct MTH3D_tdstVector_ {
    float x;
    float y;
    float z;
};
typedef enum tdeVariableType_ { eVariableType_Dummy = 0 } tdeVariableType_;
typedef struct MTH4D_tdstVector_ { float x; float y; float z; float w; } MTH4D_tdstVector_;
typedef struct MTH4D_tdstMatrix_ MTH4D_tdstMatrix_;
typedef struct tdstStandardGame_ tdstStandardGame_;
typedef struct tdstEngineObject_ {
    void* h3dData; /* +0x0 */
    tdstStandardGame_* hStandardGame; /* +0x4 */
} tdstEngineObject_;
typedef union tduGetSetParam_ {
    float xValue;
    int lValue;
    unsigned int ulValue;
    char cValue;
    unsigned char ucValue;
    HIE_tdstSuperObject_* hSuperObject;
    tdstEngineObject_* p_stEngObjValue;
    GLI_tdstMaterial_* hVisualMaterial;
    MTH3D_tdstVector_ stVectorValue;
    void* pValue;
} tduGetSetParam_;
struct tdstGetSetParam_ {
    tduGetSetParam_ uParam; /* +0x0 */
    tdeVariableType_ eType; /* +0xc */
};
struct tdstNodeInterpret_ {
    unsigned int uDummy; /* +0x0 */
    unsigned char _raw[4];
};

typedef struct _tdstCheapCharacter {
    MTH4D_tdstVector_ stPosition; /* +0x0 */
    MTH4D_tdstVector_ stDirection; /* +0x10 */
    unsigned int lTakenTime; /* +0x20 */
    char cActivity; /* +0x24 */
    unsigned char _extractor_padding_25[11]; /* +0x25..0x2f */
} _tdstCheapCharacter;

struct _tdstCheapCharacterList {
    HIE_tdstSuperObject_* pReferenceObject; /* +0x0 */
    unsigned char _extractor_padding_00[12]; /* implicitly added by extractor; +0x4..0xf */
    _tdstCheapCharacter List[40]; /* +0x10 */
    unsigned int NumberOfCheapCharacter; /* +0x790 */
    unsigned int MaxNumberOfCheapCharacter; /* +0x794 */
    unsigned int lIndOfFurthestDesactivateCharacter; /* +0x798 */
    unsigned int lIndOfClosestDesactivateCharacter; /* +0x79c */
    unsigned int lIndOfReactivateCharacter; /* +0x7a0 */
    unsigned int lTimer; /* +0x7a4 */
    float fSquaredMinDistance; /* +0x7a8 */
    float fSquaredMaxDistance; /* +0x7ac */
    unsigned int ulOptionFlags; /* +0x7b0 */
    GLI_tdstMaterial_* hAuraVisualMaterial; /* +0x7b4 */
    float p_fAuraSizes[2]; /* +0x7b8 */
    float fAuraSizeBlinkRange; /* +0x7c0 */
    float fAuraTransparencyMidLevel; /* +0x7c4 */
    float fAuraTransparencyBlinkRange; /* +0x7c8 */
    unsigned int bAurasNeedToBeDrawn; /* +0x7cc */
    unsigned int SDL; /* +0x7d0 */
    MTH4D_tdstMatrix_* pMatrixList; /* +0x7d4 */
    unsigned int NbMatrices; /* +0x7d8 */
    char cTestMode; /* +0x7dc */
};

extern _tdstCheapCharacterList g_aListOfCheapCharacterList[10];

extern unsigned int g_lNbListOfCheapCharacterList;
typedef struct tdstEngineTimerStructure_ {
    unsigned char _pad[8];
    unsigned int ulCurrentTimerCount; /* +0x8 */
} tdstEngineTimerStructure_;
typedef struct tdstEngineStructure_ {
    unsigned char _pad[0x68];
    tdstEngineTimerStructure_ stEngineTimer; /* +0x68 */
} tdstEngineStructure_;
extern tdstEngineStructure_ g_stEngineStructure;
extern "C" float MTH_fn_xSqrAddSqrAddSqrOpt2(float a, float b, float c);
/* sqrt.s has no C form under the baseline. */
inline float MTH_xSqrt(float _x) { float _r; asm { sqrt.s _r, _x } return _r; }
typedef struct MAT_tdstTransformation_ {
    unsigned char _pad[0x40];
    MTH3D_tdstVector_ stPos; /* +0x40 */
} MAT_tdstTransformation_;
struct HIE_tdstSuperObject_ {
    unsigned char _pad[0x24];
    MAT_tdstTransformation_* hGlobalMatrix; /* +0x24 */
};
extern "C" unsigned int TestPositionOfCheapCharacter(unsigned int ulIndList, HIE_tdstSuperObject_* hCharacter);
extern "C" void HIE_fn_CleanAllListOfFakeInstanceToViewport(void);
extern "C" HIE_tdstSuperObject_* fn_h_StandardGameGetSuperObject(tdstStandardGame_* h_StdGame);
extern "C" unsigned char fn_ucGetFunctionUltraOperator(tdeFuncId_ eFuncId);
extern "C" void fn_vGetUltraOperatorPerso(unsigned char bYouHaveRightToUseThisFunction, HIE_tdstSuperObject_* hCurrentSuperObjPerso, HIE_tdstSuperObject_** hNewSuperObjPerso);
extern "C" int Erm_fn_iMessageBox(char* _szText, char* _szTitle, int _iType);
extern "C" int lCreateCheapCharacterList(unsigned int ulMax, HIE_tdstSuperObject_* pRefObj);
extern "C" void InitCheapCharacterList(unsigned int ulInd, unsigned int ulMax, HIE_tdstSuperObject_* pRefObj);
extern "C" tdstNodeInterpret_* fn_p_stEvalTree(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
extern "C" tdstNodeInterpret_* fn_p_stSetCheapCharacterOptions(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stSetCheapCharacterListAura(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stActivateCheapCharacter(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stResetCheapCharacterList(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" void AddCheapCharacter(unsigned int ulInd, MTH3D_tdstVector_* pPos);
extern "C" tdstNodeInterpret_* fn_p_stAddCheapCharacter(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stSetCheapCharacterPos(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stSetCheapCharacterMode(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stSetCheapCharacterRefObj(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stSetCheapCharacterTimer(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stSetCheapCharacterDistance(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stGetCheapCharacter(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
extern "C" tdstNodeInterpret_* fn_p_stTestCheapCharacterList(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
extern "C" tdstNodeInterpret_* fn_p_stCreateCheapCharacterList(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
extern "C" unsigned int TestPositionOfCheapCharacter(unsigned int ulIndList, HIE_tdstSuperObject_* hCharacter);
extern "C" void ActivateCheapCharacter(unsigned int ulInd, unsigned int ulIndChar, unsigned char bActivate);
extern "C" void AddCheapCharacterListAura(unsigned int ulInd, GLI_tdstMaterial_* hVisualMaterial, MTH3D_tdstVector_* pSizeParam, float fTransparencyParam, float fTransparencyBlinkParam);
extern "C" int lCreateCheapCharacterList(unsigned int ulMax, HIE_tdstSuperObject_* pRefObj);
extern "C" void InitCheapCharacterList(unsigned int ulInd, unsigned int ulMax, HIE_tdstSuperObject_* pRefObj);
extern "C" void InitListOfCheapCharacterList(void);

extern "C" void AddCheapCharacterListAura(unsigned int, GLI_tdstMaterial_*, MTH3D_tdstVector_*, float, float);

/* Not original source: the retail build leaves the "cActivity" member
 * address unfolded (list base + 0x34, then the scaled character index), which
 * the char* temp below reproduces.  Under MWCC 3.0 the body is register
 * equivalent to the retail one; 3.0.1 duplicates the index computation in the
 * else branch (4 bytes too long). */

/* Not original source, needs cleaning up: retail adds each member offset to
 * the list base before adding the scaled character index; only the char*
 * temp plus the dead iIndex assignment reproduces that. */
#pragma auto_inline on

#pragma auto_inline reset

#pragma auto_inline on

#pragma auto_inline reset

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\ProcOptim.cxx lines 28–34 */

void InitListOfCheapCharacterList(void)
{
    HIE_fn_CleanAllListOfFakeInstanceToViewport();
    g_lNbListOfCheapCharacterList = 0;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\ProcOptim.cxx lines 39–69 */
void InitCheapCharacterList(unsigned int ulInd, unsigned int ulMax, HIE_tdstSuperObject_* pRefObj)
{
    unsigned int i;
    _tdstCheapCharacterList* pCheapList;

    pCheapList = &g_aListOfCheapCharacterList[ulInd];
    pCheapList->NumberOfCheapCharacter = 0;
    if (ulMax > 40)
        ulMax = 40;
    pCheapList->MaxNumberOfCheapCharacter = ulMax;
    pCheapList->pReferenceObject = pRefObj;
    pCheapList->fSquaredMinDistance = 1.0f;
    pCheapList->fSquaredMaxDistance = 10.0f;
    pCheapList->lTimer = 0;
    pCheapList->cTestMode = 1;
    pCheapList->ulOptionFlags = 0;
    pCheapList->SDL = 0;
    pCheapList->pMatrixList = NULL;
    pCheapList->hAuraVisualMaterial = NULL;
    pCheapList->bAurasNeedToBeDrawn = 0;
    for (i = 0; i < ulMax; i++) {
        MTH3D_tdstVector_* p = (MTH3D_tdstVector_*)&pCheapList->List[i];
        asm { sqc2 vf0, 0(p) }
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\ProcOptim.cxx lines 73–84 */
#pragma auto_inline on
int lCreateCheapCharacterList(unsigned int ulMax, HIE_tdstSuperObject_* pRefObj)
{
    int lListIndex;

    if (g_lNbListOfCheapCharacterList < 10)
        lListIndex = g_lNbListOfCheapCharacterList++;
    else
        lListIndex = -1;
    if (lListIndex >= 0)
        InitCheapCharacterList(lListIndex, ulMax, pRefObj);
    return lListIndex;
}
#pragma auto_inline reset

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\ProcOptim.cxx lines 106–128 */
#pragma auto_inline on
extern "C" void AddCheapCharacter(unsigned int ulInd, MTH3D_tdstVector_* pPos)
{
    _tdstCheapCharacterList* pCheapList;
    char* pc;
    int iIndex;

    pCheapList = &g_aListOfCheapCharacterList[ulInd];
    if (pCheapList->NumberOfCheapCharacter < pCheapList->MaxNumberOfCheapCharacter) {
        if (pCheapList->NumberOfCheapCharacter < pCheapList->MaxNumberOfCheapCharacter) {
            pc = (char*)pCheapList;
            pc = pc + 0x10;
            ((float*)pc)[iIndex = (int)pCheapList->NumberOfCheapCharacter * 12] = pPos->x;
            pc = (char*)pCheapList;
            pc = pc + 0x14;
            ((float*)pc)[iIndex = (int)pCheapList->NumberOfCheapCharacter * 12] = pPos->y;
            pc = (char*)pCheapList;
            pc = pc + 0x18;
            ((float*)pc)[iIndex = (int)pCheapList->NumberOfCheapCharacter * 12] = pPos->z;
            pc = (char*)pCheapList;
            pc = pc + 0x20;
            ((float*)pc)[iIndex = (int)pCheapList->NumberOfCheapCharacter * 12] = 0.0f;
            pc = (char*)pCheapList;
            pc = pc + 0x24;
            ((float*)pc)[iIndex = (int)pCheapList->NumberOfCheapCharacter * 12] = 0.0f;
            pc = (char*)pCheapList;
            pc = pc + 0x28;
            ((float*)pc)[iIndex = (int)pCheapList->NumberOfCheapCharacter * 12] = 0.0f;
            pc = (char*)pCheapList;
            pc = pc + 0x34;
            ((char*)pc)[iIndex = (int)pCheapList->NumberOfCheapCharacter * 48] = 1;
            pc = (char*)pCheapList;
            pc = pc + 0x30;
            ((unsigned int*)pc)[iIndex = (int)pCheapList->NumberOfCheapCharacter * 12] = 0;
            pCheapList->NumberOfCheapCharacter++;
        }
    }
}
#pragma auto_inline reset

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\ProcOptim.cxx lines 137–152 */
void AddCheapCharacterListAura(unsigned int ulInd, GLI_tdstMaterial_* hVisualMaterial, MTH3D_tdstVector_* pSizeParam, float fTransparencyParam, float fTransparencyBlinkParam)
{
    _tdstCheapCharacterList* param0;
    param0 = &g_aListOfCheapCharacterList[ulInd];
    if (pSizeParam->x - pSizeParam->z < 0.0f)
        pSizeParam->z = pSizeParam->x;
    if (pSizeParam->y - pSizeParam->z < 0.0f)
        pSizeParam->z = pSizeParam->y;
    if (fTransparencyParam - fTransparencyBlinkParam < 0.0f)
        fTransparencyBlinkParam = fTransparencyParam;
    if (fTransparencyParam + fTransparencyBlinkParam > 255.0f)
        fTransparencyBlinkParam = 255.0f - fTransparencyParam;
    param0->hAuraVisualMaterial = hVisualMaterial;
    param0->p_fAuraSizes[0] = pSizeParam->x;
    param0->p_fAuraSizes[1] = pSizeParam->y;
    param0->fAuraSizeBlinkRange = pSizeParam->z;
    param0->fAuraTransparencyMidLevel = (1.0f / 255.0f) * fTransparencyParam;
    param0->fAuraTransparencyBlinkRange = (1.0f / 255.0f) * fTransparencyBlinkParam;
    param0->bAurasNeedToBeDrawn = 0;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\ProcOptim.cxx lines 156–157 */
void ActivateCheapCharacter(unsigned int ulInd, unsigned int ulIndChar, unsigned char bActivate)
{
    g_aListOfCheapCharacterList[ulInd].List[ulIndChar].cActivity = bActivate ? 1 : 0;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\ProcOptim.cxx lines 167–242 */
unsigned int TestPositionOfCheapCharacter(unsigned int ulIndList, HIE_tdstSuperObject_* hCharacter)
{
    _tdstCheapCharacterList* pCheapList;
    float x;
    float y;
    float z;
    float fSquaredDistance;
    float fMinSqDistance;
    float fMaxSqDistance;
    unsigned int i;
    MTH3D_tdstVector_* pPos;
    char* pc;
    int iIndex;

    fMinSqDistance = 1e9f;
    fMaxSqDistance = 0.0f;
    pCheapList = &g_aListOfCheapCharacterList[ulIndList];
    pCheapList->lIndOfFurthestDesactivateCharacter = 40;
    pCheapList->lIndOfClosestDesactivateCharacter = 40;
    pPos = &hCharacter->hGlobalMatrix->stPos;
    for (i = 0; i < pCheapList->NumberOfCheapCharacter; i++) {
        if (pCheapList->List[i].cActivity != 0) {
            x = pCheapList->List[i].stPosition.x - pPos->x;
            y = pCheapList->List[i].stPosition.y - pPos->y;
            z = pCheapList->List[i].stPosition.z - pPos->z;
            fSquaredDistance = x * x + y * y + z * z;
            if (fSquaredDistance < fMinSqDistance) {
                pCheapList->lIndOfClosestDesactivateCharacter = i;
                fMinSqDistance = fSquaredDistance;
            }
            if (!(fSquaredDistance < fMaxSqDistance)) {
                fMaxSqDistance = fSquaredDistance;
                pCheapList->lIndOfFurthestDesactivateCharacter = i;
            }
        }
    }
    if ((pCheapList->cTestMode & 1) && fMinSqDistance <= pCheapList->fSquaredMinDistance) {
        pc = (char*)pCheapList;
        pc = pc + 0x34;
        ((char*)pc)[iIndex = pCheapList->lIndOfClosestDesactivateCharacter * 48] = 0;
        pc = (char*)pCheapList;
        pc = pc + 0x30;
        ((unsigned int*)pc)[iIndex = pCheapList->lIndOfClosestDesactivateCharacter * 12] = g_stEngineStructure.stEngineTimer.ulCurrentTimerCount;
        return 2;
    }
    if (pCheapList->cTestMode & 2) {
        if (!(fMaxSqDistance < pCheapList->fSquaredMaxDistance)) {
            pc = (char*)pCheapList;
            pc = pc + 0x34;
            ((char*)pc)[iIndex = pCheapList->lIndOfFurthestDesactivateCharacter * 48] = 0;
            if (pCheapList->cTestMode == 3) {
                pc = (char*)pCheapList;
                pc = pc + 0x30;
                ((unsigned int*)pc)[iIndex = pCheapList->lIndOfFurthestDesactivateCharacter * 12] = 0;
            } else {
                pc = (char*)pCheapList;
                pc = pc + 0x30;
                ((unsigned int*)pc)[iIndex = pCheapList->lIndOfFurthestDesactivateCharacter * 12] = g_stEngineStructure.stEngineTimer.ulCurrentTimerCount;
            }
            return 2;
        }
    }
    return 0;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\ProcOptim.cxx lines 303–334 */
tdstNodeInterpret_* fn_p_stCreateCheapCharacterList(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    unsigned int ulMax;
    tdstGetSetParam_ stParam;
    int lListIndex;

    fn_vGetUltraOperatorPerso(fn_ucGetFunctionUltraOperator((p_stTree - 1)->uDummy), p_SuperObjPerso, &hNewSuperObjPerso);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    ulMax = stParam.uParam.ulValue;
    lListIndex = lCreateCheapCharacterList(ulMax, hNewSuperObjPerso);
    if (lListIndex >= 0) {
        p_stValue->uParam.lValue = lListIndex;
        p_stValue->eType = (tdeVariableType_)6;
    } else {
        Erm_fn_iMessageBox("too many cheap character lists", "ERROR", 0x10);
    }
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\ProcOptim.cxx lines 340–358 */
tdstNodeInterpret_* fn_p_stTestCheapCharacterList(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    HIE_tdstSuperObject_* hCharacter;
    unsigned int ulInd;
    unsigned int ulTestRes;
    tdstGetSetParam_ stParam;
    _tdstCheapCharacterList* pCheapList;
    unsigned int i;
    char* pcAlias; /* Not original source, needs cleaning up (permuter alias) */

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    ulInd = stParam.uParam.ulValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    hCharacter = fn_h_StandardGameGetSuperObject(stParam.uParam.p_stEngObjValue->hStandardGame);
    pCheapList = &g_aListOfCheapCharacterList[ulInd];
    pCheapList->lIndOfReactivateCharacter = 0;
    if (pCheapList->lTimer != 0) {
        for (i = 0; i < pCheapList->NumberOfCheapCharacter; i++) {
            if (pCheapList->List[i].cActivity == 0 && pCheapList->List[i].lTakenTime != 0
                && g_stEngineStructure.stEngineTimer.ulCurrentTimerCount - pCheapList->List[i].lTakenTime >= pCheapList->lTimer) {
                int iIndex = i * 48;
                char* pc;
                ulTestRes = 1;
                pc = (char*)pCheapList + 0x34;
                pc[iIndex] = 1;
                pCheapList->lIndOfReactivateCharacter = i;
                pc = (char*)pCheapList + 0x30;
                *(unsigned int*)((pcAlias = pc) + iIndex) = 0;
                goto done;
            }
        }
    }
    ulTestRes = 0;
done:
    ulTestRes += TestPositionOfCheapCharacter(ulInd, hCharacter);
    p_stValue->uParam.ulValue = ulTestRes;
    p_stValue->eType = (tdeVariableType_)6;
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\ProcOptim.cxx lines 362–391 */
tdstNodeInterpret_* fn_p_stGetCheapCharacter(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    tdeFuncId_ eFuncId;
    unsigned int ulRes;
    unsigned int ulIndList;
    tdstGetSetParam_ stParam;

    eFuncId = (p_stTree - 1)->uDummy;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    ulIndList = stParam.uParam.ulValue;
    switch (eFuncId) {
    case 134:
        ulRes = g_aListOfCheapCharacterList[ulIndList].lIndOfClosestDesactivateCharacter;
        break;
    case 135:
        ulRes = g_aListOfCheapCharacterList[ulIndList].lIndOfFurthestDesactivateCharacter;
        break;
    case 136:
        ulRes = g_aListOfCheapCharacterList[ulIndList].lIndOfReactivateCharacter;
        break;
    default:
        ulRes = 0;
        break;
    }
    p_stValue->uParam.ulValue = ulRes;
    p_stValue->eType = (tdeVariableType_)6;
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\ProcOptim.cxx lines 399–419 */
tdstNodeInterpret_* fn_p_stSetCheapCharacterDistance(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdeProcedureId_ eProcedureId;
    tdstGetSetParam_ stParam;
    float fDistance;
    unsigned int ulInd;

    eProcedureId = (p_stTree - 1)->uDummy;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    ulInd = stParam.uParam.ulValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    fDistance = stParam.uParam.xValue;
    if (eProcedureId == 836)
        g_aListOfCheapCharacterList[ulInd].fSquaredMinDistance = fDistance * fDistance;
    else
        g_aListOfCheapCharacterList[ulInd].fSquaredMaxDistance = fDistance * fDistance;
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\ProcOptim.cxx lines 423–438 */
tdstNodeInterpret_* fn_p_stSetCheapCharacterTimer(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    unsigned int ulInd;
    tdstGetSetParam_ stParam;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    ulInd = stParam.uParam.ulValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    g_aListOfCheapCharacterList[ulInd].lTimer = stParam.uParam.ulValue;
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\ProcOptim.cxx lines 442–457 */
tdstNodeInterpret_* fn_p_stSetCheapCharacterRefObj(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    unsigned int ulInd;
    HIE_tdstSuperObject_* hCharacter;
    tdstGetSetParam_ stParam;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    ulInd = stParam.uParam.ulValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    hCharacter = fn_h_StandardGameGetSuperObject(stParam.uParam.p_stEngObjValue->hStandardGame);
    g_aListOfCheapCharacterList[ulInd].pReferenceObject = hCharacter;
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\ProcOptim.cxx lines 461–475 */
tdstNodeInterpret_* fn_p_stSetCheapCharacterMode(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    unsigned int ulInd;
    tdstGetSetParam_ stParam;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    ulInd = stParam.uParam.ulValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    g_aListOfCheapCharacterList[ulInd].cTestMode = stParam.uParam.cValue;
    return p_stTree;
}

/* Not original source in two places: the retail branch layout needs the
 * guard written as an early return (it branches to the body on beqz and keeps
 * the skip as the fall-through), and the 843 branch needs the scaled index in
 * a local of its own (the retail keeps it in ulIndChar's callee-saved
 * register across the call) and the three pointer locals declared in reverse
 * order to land in s5/s4/s3. */

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\ProcOptim.cxx lines 479–526 */
tdstNodeInterpret_* fn_p_stSetCheapCharacterPos(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    unsigned int ulIndChar;
    _tdstCheapCharacterList* pCheapList;
    tdeProcedureId_ eProcedureId;
    unsigned int ulInd;
    tdstGetSetParam_ stParam;
    char* pc;
    int iIndex;

    eProcedureId = (p_stTree - 1)->uDummy;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    ulInd = stParam.uParam.ulValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    ulIndChar = stParam.uParam.ulValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    MTH3D_tdstVector_ stPosition = stParam.uParam.stVectorValue;
    pCheapList = &g_aListOfCheapCharacterList[ulInd];
    if (pCheapList->NumberOfCheapCharacter < ulIndChar)
        return p_stTree;
    if (eProcedureId == 842) {
        iIndex = (int)ulIndChar * 48;
        pc = (char*)pCheapList;
        pc = pc + 0x10;
        *(float*)((char*)pc + iIndex) = stPosition.x;
        pc = (char*)pCheapList;
        pc = pc + 0x14;
        *(float*)((char*)pc + iIndex) = stPosition.y;
        pc = (char*)pCheapList;
        pc = pc + 0x18;
        *(float*)((char*)pc + iIndex) = stPosition.z;
    } else if (eProcedureId == 843) {
        int iIdx;
        float fNorm;
        float* pfZ;
        float* pfY;
        float* pfX;

        iIdx = (int)ulIndChar * 48;
        pc = (char*)pCheapList;
        pc = pc + 0x20;
        pfX = (float*)((char*)pc + iIdx);
        *pfX = stPosition.x;
        pc = (char*)pCheapList;
        pc = pc + 0x24;
        pfY = (float*)((char*)pc + iIdx);
        *pfY = stPosition.y;
        pc = (char*)pCheapList;
        pc = pc + 0x28;
        pfZ = (float*)((char*)pc + iIdx);
        *pfZ = stPosition.z;
        fNorm = 1.0f / MTH_xSqrt(MTH_fn_xSqrAddSqrAddSqrOpt2(*pfX, *pfY, *pfZ));
        *pfX = fNorm * *pfX;
        *pfY = fNorm * *pfY;
        *pfZ = fNorm * *pfZ;
        pc = (char*)pCheapList;
        pc = pc + 0x2c;
        *(float*)((char*)pc + iIdx) = 1.0f;
    }
    return p_stTree;
}

/* Not original source: the retail build inlines AddCheapCharacter() here and
 * keeps the whole inlined body on the call statement's line (543), and it
 * keeps the stPosition copy in memory.  Writing the body out with the vector
 * copy at its point of use reproduces the retail bytes and line map. */

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\ProcOptim.cxx lines 530–550 */
tdstNodeInterpret_* fn_p_stAddCheapCharacter(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    unsigned int ulInd;
    tdstGetSetParam_ stParam;
    _tdstCheapCharacterList* pCheapList;
    char* pc;
    int iIndex;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    ulInd = stParam.uParam.ulValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    MTH3D_tdstVector_ stPosition = stParam.uParam.stVectorValue;
    pCheapList = &g_aListOfCheapCharacterList[ulInd]; if (pCheapList->NumberOfCheapCharacter < pCheapList->MaxNumberOfCheapCharacter) { if (pCheapList->NumberOfCheapCharacter < pCheapList->MaxNumberOfCheapCharacter) { pc = (char*)pCheapList; pc = pc + 0x10; ((float*)pc)[iIndex = (int)pCheapList->NumberOfCheapCharacter * 12] = stPosition.x; pc = (char*)pCheapList; pc = pc + 0x14; ((float*)pc)[iIndex = (int)pCheapList->NumberOfCheapCharacter * 12] = stPosition.y; pc = (char*)pCheapList; pc = pc + 0x18; ((float*)pc)[iIndex = (int)pCheapList->NumberOfCheapCharacter * 12] = stPosition.z; pc = (char*)pCheapList; pc = pc + 0x20; ((float*)pc)[iIndex = (int)pCheapList->NumberOfCheapCharacter * 12] = 0.0f; pc = (char*)pCheapList; pc = pc + 0x24; ((float*)pc)[iIndex = (int)pCheapList->NumberOfCheapCharacter * 12] = 0.0f; pc = (char*)pCheapList; pc = pc + 0x28; ((float*)pc)[iIndex = (int)pCheapList->NumberOfCheapCharacter * 12] = 0.0f; pc = (char*)pCheapList; pc = pc + 0x34; ((char*)pc)[iIndex = (int)pCheapList->NumberOfCheapCharacter * 48] = 1; pc = (char*)pCheapList; pc = pc + 0x30; ((unsigned int*)pc)[iIndex = (int)pCheapList->NumberOfCheapCharacter * 12] = 0; pCheapList->NumberOfCheapCharacter++; } }
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\ProcOptim.cxx lines 554–564 */
tdstNodeInterpret_* fn_p_stResetCheapCharacterList(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stParam;
    _tdstCheapCharacterList* pCheapList;
    unsigned int i;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    pCheapList = &g_aListOfCheapCharacterList[stParam.uParam.ulValue];
    pCheapList->NumberOfCheapCharacter = 0;
    pCheapList->pReferenceObject = NULL;
    pCheapList->ulOptionFlags = 0;
    for (i = 0; i < pCheapList->MaxNumberOfCheapCharacter; i++)
        pCheapList->List[i].cActivity = 0;
    pCheapList->hAuraVisualMaterial = NULL;
    pCheapList->bAurasNeedToBeDrawn = 0;
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\ProcOptim.cxx lines 568–603 */
tdstNodeInterpret_* fn_p_stActivateCheapCharacter(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stParam;
    unsigned int ulIndChar;
    tdeProcedureId_ eProcedureId;
    _tdstCheapCharacterList* pCheapList;
    char* pc;

    eProcedureId = (p_stTree - 1)->uDummy;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    pCheapList = &g_aListOfCheapCharacterList[stParam.uParam.ulValue];
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    ulIndChar = stParam.uParam.ulValue;
    if (ulIndChar < pCheapList->NumberOfCheapCharacter) {
        pc = (char*)pCheapList;
        pc = pc + 0x34;
        if (eProcedureId == 846)
            ((char*)pc)[ulIndChar * 48] = 1;
        else
            ((char*)pc)[ulIndChar * 48] = 0;
    }
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\ProcOptim.cxx lines 607–639 */
tdstNodeInterpret_* fn_p_stSetCheapCharacterListAura(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    float fTransparencyBlinkParam;
    float fTransparencyParam;
    unsigned int ulInd;
    GLI_tdstMaterial_* hVisualMaterial;
    MTH3D_tdstVector_ vSizeParam;
    tdstGetSetParam_ stParam;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    ulInd = stParam.uParam.ulValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    hVisualMaterial = stParam.uParam.hVisualMaterial;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    vSizeParam = stParam.uParam.stVectorValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    fTransparencyParam = (stParam.eType == 8) ? stParam.uParam.xValue : (float)stParam.uParam.lValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    fTransparencyBlinkParam = (stParam.eType == 8) ? stParam.uParam.xValue : (float)stParam.uParam.lValue;
    AddCheapCharacterListAura(ulInd, hVisualMaterial, &vSizeParam, fTransparencyParam, fTransparencyBlinkParam);
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\ProcOptim.cxx lines 643–677 */
tdstNodeInterpret_* fn_p_stSetCheapCharacterOptions(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stParam;
    unsigned int ulBit;
    unsigned int ulValue;
    tdeProcedureId_ eProcedureId;
    _tdstCheapCharacterList* pCheapList;

    eProcedureId = (p_stTree - 1)->uDummy;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    pCheapList = &g_aListOfCheapCharacterList[stParam.uParam.ulValue];
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    ulBit = stParam.uParam.ulValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    ulValue = stParam.uParam.ulValue;
    if (eProcedureId == 848) {
        if (ulValue == 1)
            pCheapList->ulOptionFlags |= 1 << (ulBit - 1);
        else
            pCheapList->ulOptionFlags &= ~(1 << (ulBit - 1));
    }
    return p_stTree;
}
