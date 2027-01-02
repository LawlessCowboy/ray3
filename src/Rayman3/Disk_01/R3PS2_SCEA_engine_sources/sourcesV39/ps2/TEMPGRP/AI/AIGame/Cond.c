/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Cond.c */

#include "r3/SECT.h"
#include "r3/SAI.h"
#include "r3/CINE.h"
#include <stddef.h>
#include "r3/Version.h"
#include "r3/AI.h"
#include "r3/COL.h"
#include "r3/DNM.h"
#include "r3/GMT.h"
#include "r3/HIE.h"
#include "r3/MOR.h"
#include "r3/WP.h"
#include "r3/Flags.h"
#include "r3/MTH3DVec.h"
#include "r3/HIEMacros.h"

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
int GLI_g_bWideScreenMode;
extern char IPO_fn_bRLITransitionInProgress(void);
extern tdstNodeInterpret_* fn_p_stEvalTree(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
char* fn_szGetStringFromTextOrStringParam(tdstGetSetParam_* p_stValue);
unsigned char SAV2_fn_bIsExist(char* szName);
unsigned char fn_ucGetConditionUltraOperator(tdeCondId_ eCondId);
void fn_vGetUltraOperatorPerso(unsigned char bYouHaveRightToUseThisFunction, HIE_tdstSuperObject_* hCurrentSuperObjPerso, HIE_tdstSuperObject_** hNewSuperObjPerso);
unsigned char fn_bGetIfCharacterIsInAlwaysActiveCharacterList(HIE_tdstSuperObject_* hCharacter);
unsigned char fn_bGetIfCharacterIsInAlwaysActiveCharacterListAndDynamicallyActived(HIE_tdstSuperObject_* hCharacter);
HIE_tdstSuperObject_* fn_h_StandardGameGetSuperObject(tdstStandardGame_* h_StdGame);
unsigned char fn_ucMSLightGetOnOff(tdstMSLight_* h_MSLight);
unsigned char fn_bMSLightGetPulse(tdstMSLight_* h_MSLight);
unsigned char fn_bMSLightGetGiroPhare(tdstMSLight_* h_MSLight);
void fn_vGetCenterOfBoundingVolume(HIE_tdstSuperObject_* hPerso, MTH3D_tdstVector_* p_stVertex);
unsigned char fn_bPerso1Point1IntersectPerso2Point2(HIE_tdstSuperObject_* hPerso1, MTH3D_tdstVector_* p_stVertex1, HIE_tdstSuperObject_* hPerso2, MTH3D_tdstVector_* p_stVertex2);
HIE_tdstSuperObject_* GAM_fn_hGetCurrentSector(HIE_tdstSuperObject_* _hCharacter);
int HIE_bDetectIntersectSegmentWithSuperObject(MTH3D_tdstVector_* p_stVertexA, MTH3D_tdstVector_* p_stVectAB, HIE_tdstSuperObject_* _hSprObj);
DNM_stReport* fn_pstGetDNMReport(HIE_tdstSuperObject_* p_SuperObjPerso);
HIE_tdstSuperObject_* MEC_fn_hGetFatherActor(HIE_tdstSuperObject_* hSupObj);

char fn_bFindFamilyInList(tdstList_* p_List, tdstFamilyList_* hFamily);
char fn_bFindModelInList(tdstList_* p_List, AI_tdstAIModel_* _p_stModel);
char fn_bFindPersoInList(tdstList_* p_List, HIE_tdstSuperObject_* p_Perso);
tdstNodeInterpret_* fn_p_stSwapNextParameter(tdstNodeInterpret_* p_stTree);
unsigned char fn_bIsCharacterTWODetectedByCharacterOne(HIE_tdstSuperObject_* _hCharacterONE, HIE_tdstSuperObject_* _hCharacterTWO);
unsigned char fn_bIsCharacterTWODetectedByThisZddOfCharacterOne(HIE_tdstSuperObject_* _hCharacterONE, unsigned char _ucModuleOrCharacter, unsigned char _ucChannelNumber, HIE_tdstSuperObject_* _hCharacterTWO);
unsigned char fn_ucAtLeastOnePersoInZdd(HIE_tdstSuperObject_* p_stPerso, unsigned char ucModulOrCharact, short xZoneId);
void GMT_fn_vResetEntireMask(unsigned short* p_xMask);
unsigned char fn_ucAtLeastOnePersoInZde(HIE_tdstSuperObject_* p_stPerso, unsigned char ucModulOrCharact, short xZoneId, unsigned short xMask);
unsigned char fn_bThisZdeFromOneVsThisZdeFromTwo(HIE_tdstSuperObject_* _hCharacterONE, unsigned char _ucModuleOrCharacterForONE, unsigned char _ucChannelNumberForONE, HIE_tdstSuperObject_* _hCharacterTWO, unsigned char _ucModuleOrCharacterForTWO, unsigned char _ucChannelNumberForTWO);
unsigned char fn_bThisZdeFromOneVsAllZdeFromTwo(HIE_tdstSuperObject_* _hCharacterONE, unsigned char _ucModuleOrCharacter, unsigned char _ucChannelNumber, HIE_tdstSuperObject_* _hCharacterTWO, unsigned short _wMaterialMask);
unsigned char fn_bThisTypeFromOneVsThisTypeFromTwo(HIE_tdstSuperObject_* _hCharacterONE, unsigned short _wMaterialMaskOfONE, HIE_tdstSuperObject_* _hCharacterTWO, unsigned short _wMaterialMaskOfTWO);
unsigned char IPT_fn_bIsValidated(IPT_tdstEntryElement_* _hEntryElement);
unsigned char IPT_fn_bIsJustValidated(IPT_tdstEntryElement_* _hEntryElement);
unsigned char IPT_fn_bIsInvalidated(IPT_tdstEntryElement_* _hEntryElement);
unsigned char IPT_fn_bIsJustInvalidated(IPT_tdstEntryElement_* _hEntryElement);
unsigned char IPT_fn_bIsValidatedPadButton(unsigned char ucPadNumber, unsigned char ucButtonNumber);
unsigned char IPT_fn_bIsJustValidatedPadButton(unsigned char ucPadNumber, unsigned char ucButtonNumber);
unsigned char IPT_fn_bIsInvalidatedPadButton(unsigned char ucPadNumber, unsigned char ucButtonNumber);
unsigned char IPT_fn_bIsJustInvalidatedPadButton(unsigned char ucPadNumber, unsigned char ucButtonNumber);
unsigned char fn_ucIsAlwaysGeneratedByMe(HIE_tdstSuperObject_* hAlways, HIE_tdstSuperObject_* hGenerator);
int INO_fn_wIsJoyConnected(int JoyNb);
CINE_tdstCine_* CINE_fn_pFindCine(char* szName);
unsigned char CINE_fn_bIsCinePlaying(CINE_tdstCine_* hCine);
int fn_b3dDataGetUserEventFlag(tdst3dData_* h_3dData, unsigned char _ucFlagIndex, MAT_tdstTransformation_* _p_stPosition);
unsigned char fn_ucSetDsgVar(unsigned char ucVarId, unsigned char ucValue, AI_tdstMind_* p_stMind, tdstGetSetParam_* p_stValue);
void MAT_fn_vApplyOnVector(MTH3D_tdstVector_* _p_stDest, MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* _p_stSource);

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
tdstNodeInterpret_* fn_p_stDummyCondition(int lUnused, tdstNodeInterpret_* p_stTree, int* p_lValue);
tdstNodeInterpret_* fn_p_stCineIsPlaying(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue);
tdstNodeInterpret_* fn_p_stComparisonOfObjectsCondition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue);
tdstNodeInterpret_* fn_p_stSAV2Condition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue);
tdstNodeInterpret_* fn_p_stScreenCondition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue);
tdstNodeInterpret_* fn_p_stInputCondition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue);
tdstNodeInterpret_* fn_p_stAlwaysActiveCond(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue);
tdstNodeInterpret_* fn_p_stRLITransitionCondition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue);
tdstNodeInterpret_* fn_p_stAlw_IsMine(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue);
tdstNodeInterpret_* fn_p_st_UserEvent_IsSet(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* _p_lValue);
tdstNodeInterpret_* fn_p_st_HandledCondition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue);
tdstNodeInterpret_* fn_p_st_ActivationCondition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue);
tdstNodeInterpret_* fn_p_stLightCondition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue);
tdstNodeInterpret_* fn_p_stSectorCondition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue);
tdstNodeInterpret_* fn_p_stMiscCondition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue);
tdstNodeInterpret_* fn_p_stValidityCondition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue);
tdstNodeInterpret_* fn_p_stTimeCondition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue);
tdstNodeInterpret_* fn_p_stListCondition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue);
tdstNodeInterpret_* fn_p_stReportOnZDMSurfaceCondition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue);
tdstNodeInterpret_* fn_p_stReportThisPerso(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue);
tdstNodeInterpret_* fn_p_stReportOnSurfaceCondition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue);
tdstNodeInterpret_* fn_p_stZDECondition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue);
tdstNodeInterpret_* fn_p_stZDDCondition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue);
tdstNodeInterpret_* fn_p_stButtonCondition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue);
tdstNodeInterpret_* fn_p_stBooleanCondition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue);
tdstNodeInterpret_* fn_p_stComparisonCondition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue);

int GMT_fn_b_ulIsValid(GMT_tdstGameMaterial_* hGameMat);
GMT_tdstCollideMaterial_* GMT_fn_hGetCollideMaterial(GMT_tdstGameMaterial_* hGameMat);
unsigned short GMT_fn_hGetCollideMaterialIdentifier(GMT_tdstCollideMaterial_* hCollideMaterial);
static inline unsigned char fn_bZDMMaterialMatch(GMT_tdstGameMaterial_* hGameMat, unsigned short xTestMask)
{
    GMT_tdstCollideMaterial_* hCollideMat;
    unsigned short xId;
    if (!GMT_fn_b_ulIsValid(hGameMat))
        return 0;
    hCollideMat = GMT_fn_hGetCollideMaterial(hGameMat);
    if (hCollideMat == (GMT_tdstCollideMaterial_*)-1)
        return 0;
    xId = GMT_fn_hGetCollideMaterialIdentifier(hCollideMat);
    return (xTestMask & xId) == xTestMask;
}
unsigned char fn_ucCollSetGetColliderPriority(tdstCollSet_* _hCollSet);
void fn_vCollSetSetColliderPriority(tdstCollSet_* _hCollSet, unsigned char _ucPri);
int PLA_fn_bTestNewState(HIE_tdstSuperObject_* p_stSuperObject, tdstState_* h_WantedState);
unsigned short fn_uwGetNbEngineFrameSinceLastMechEvent(HIE_tdstSuperObject_* p_stSuperObject);
static inline unsigned char fn_bIsTypeOfGMTCollide(HIE_tdstSuperObject_* p_SuperObjPerso, unsigned short xTestMask)
{
    DNM_stReport* p_stDynamReport;
    p_stDynamReport = fn_pstGetDNMReport(p_SuperObjPerso);
    if (p_stDynamReport == NULL)
        return 0;
    return fn_bZDMMaterialMatch(p_stDynamReport->m_stGround.hCollidedMaterial, xTestMask);
}

tdstNodeInterpret_* fn_p_stComparisonCondition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    float xParam2;
    float xParam1;
    int lIsFloat;
    tdeCondId_ eCondId;
    tdstGetSetParam_ stParam1 = {0};
    tdstGetSetParam_ stParam2 = {0};

    eCondId = p_stTree[-1].uDummy.uId.eCondId;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam1);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam2);

    if (stParam1.eType == stParam2.eType) {
        if (stParam1.eType == E_vt_Float) {
            xParam1 = stParam1.uDummy.uParam.xValue;
            xParam2 = stParam2.uDummy.uParam.xValue;
        } else if (stParam1.eType == E_vt_Vector) {
            switch (eCondId) {
            case eCond_Equal:
                *p_lValue = stParam1.uDummy.uParam.stVectorValue.xX == stParam2.uDummy.uParam.stVectorValue.xX && stParam1.uDummy.uParam.stVectorValue.xY == stParam2.uDummy.uParam.stVectorValue.xY && stParam1.uDummy.uParam.stVectorValue.xZ == stParam2.uDummy.uParam.stVectorValue.xZ;
                break;
            case eCond_Different:
                *p_lValue = !(stParam1.uDummy.uParam.stVectorValue.xX == stParam2.uDummy.uParam.stVectorValue.xX && stParam1.uDummy.uParam.stVectorValue.xY == stParam2.uDummy.uParam.stVectorValue.xY && stParam1.uDummy.uParam.stVectorValue.xZ == stParam2.uDummy.uParam.stVectorValue.xZ);
                break;
            default:
                *p_lValue = 0;
                break;
            }
            return p_stTree;
        } else {
            switch (eCondId) {
            case eCond_Equal:
                *p_lValue = stParam1.uDummy.uParam.lValue == stParam2.uDummy.uParam.lValue;
                break;
            case eCond_Different:
                *p_lValue = stParam1.uDummy.uParam.lValue != stParam2.uDummy.uParam.lValue;
                break;
            case eCond_Lesser:
                *p_lValue = stParam1.uDummy.uParam.lValue < stParam2.uDummy.uParam.lValue;
                break;
            case eCond_Greater:
                *p_lValue = stParam1.uDummy.uParam.lValue > stParam2.uDummy.uParam.lValue;
                break;
            case eCond_LesserOrEqual:
                *p_lValue = stParam1.uDummy.uParam.lValue <= stParam2.uDummy.uParam.lValue;
                break;
            case eCond_GreaterOrEqual:
                *p_lValue = stParam1.uDummy.uParam.lValue >= stParam2.uDummy.uParam.lValue;
                break;
            default:
                *p_lValue = 0;
                break;
            }
            return p_stTree;
        }
    } else {
        if (stParam1.eType == E_vt_Float) {
            xParam1 = (stParam1.eType == E_vt_Float) ? stParam1.uDummy.uParam.xValue : (float)stParam1.uDummy.uParam.lValue;
            xParam2 = (float)stParam2.uDummy.uParam.lValue;
        } else {
            xParam1 = (float)stParam1.uDummy.uParam.lValue;
            xParam2 = (stParam2.eType == E_vt_Float) ? stParam2.uDummy.uParam.xValue : (float)stParam2.uDummy.uParam.lValue;
        }
    }

    switch (eCondId) {
    case eCond_Equal:
        *p_lValue = xParam1 == xParam2;
        break;
    case eCond_Different:
        *p_lValue = xParam1 != xParam2;
        break;
    case eCond_Lesser:
        *p_lValue = xParam1 < xParam2;
        break;
    case eCond_Greater:
        *p_lValue = xParam1 > xParam2;
        break;
    case eCond_LesserOrEqual:
        *p_lValue = xParam1 <= xParam2;
        break;
    case eCond_GreaterOrEqual:
        *p_lValue = xParam1 >= xParam2;
        break;
    default:
        *p_lValue = 0;
        break;
    }
    return p_stTree;
}

#pragma opt_lifetimes off
tdstNodeInterpret_* fn_p_stBooleanCondition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    int l1;
    tdstNodeInterpret_* p_stTreeInit;
    tdeCondId_ eCondId;
    tdstGetSetParam_ stValue;

    eCondId = p_stTree[-1].uDummy.uId.eCondId;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    *p_lValue = stValue.uDummy.uParam.lValue;
    switch (eCondId) {
    case eCond_Et:
        if (*p_lValue == 0) {
            if (p_stTree->uwNodeToSkip) {
                p_stTreeInit = p_stTree;
                p_stTree = (tdstNodeInterpret_*)(p_stTree->uwNodeToSkip * sizeof(tdstNodeInterpret_) + (char*)p_stTree);
            } else {
                p_stTreeInit = p_stTree;
                p_stTree = fn_p_stSwapNextParameter(p_stTree);
                p_stTreeInit->uwNodeToSkip = (unsigned short)(p_stTree - p_stTreeInit);
            }
        } else {
            p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
            *p_lValue = stValue.uDummy.uParam.lValue;
        }
        return p_stTree;
    case eCond_Ou:
        if (*p_lValue != 0) {
            if (p_stTree->uwNodeToSkip) {
                p_stTreeInit = p_stTree;
                p_stTree = (tdstNodeInterpret_*)(p_stTree->uwNodeToSkip * sizeof(tdstNodeInterpret_) + (char*)p_stTree);
            } else {
                p_stTreeInit = p_stTree;
                p_stTree = fn_p_stSwapNextParameter(p_stTree);
                p_stTreeInit->uwNodeToSkip = (unsigned short)(p_stTree - p_stTreeInit);
            }
        } else {
            p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
            *p_lValue = stValue.uDummy.uParam.lValue;
        }
        return p_stTree;
    case eCond_Not:
        *p_lValue = (*p_lValue == 0) ? 1 : 0;
        return p_stTree;
    case eCond_XOr:
        l1 = *p_lValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        *p_lValue = (l1 ^ *p_lValue) ? 1 : 0;
        return p_stTree;
    default:
        *p_lValue = 0;
        return p_stTree;
    }
}
#pragma opt_lifetimes reset

tdstNodeInterpret_* fn_p_stButtonCondition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    unsigned char ucButtonNumber;
    unsigned char ucPadNumber;
    tdeCondId_ eCondId;
    tdstGetSetParam_ stValue;

    eCondId = p_stTree[-1].uDummy.uId.eCondId;
    switch (eCondId) {
    case eCond_PressedBut:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        *p_lValue = IPT_fn_bIsValidated((IPT_tdstEntryElement_*)stValue.uDummy.uParam.lValue);
        return p_stTree;
    case eCond_JustPressedBut:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        *p_lValue = IPT_fn_bIsJustValidated((IPT_tdstEntryElement_*)stValue.uDummy.uParam.lValue);
        return p_stTree;
    case eCond_ReleasedBut:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        *p_lValue = IPT_fn_bIsInvalidated((IPT_tdstEntryElement_*)stValue.uDummy.uParam.lValue);
        return p_stTree;
    case eCond_JustReleasedBut:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        *p_lValue = IPT_fn_bIsJustInvalidated((IPT_tdstEntryElement_*)stValue.uDummy.uParam.lValue);
        return p_stTree;
    case eCond_PressedPadBut:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        ucPadNumber = stValue.uDummy.uParam.ucValue;
        if (ucPadNumber > 15)
            ucPadNumber = 0;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        ucButtonNumber = stValue.uDummy.uParam.ucValue;
        if (ucButtonNumber > 15)
            ucButtonNumber = 0;
        *p_lValue = IPT_fn_bIsValidatedPadButton(ucPadNumber, ucButtonNumber);
        return p_stTree;
    case eCond_JustPressedPadBut:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        ucPadNumber = stValue.uDummy.uParam.ucValue;
        if (ucPadNumber > 15)
            ucPadNumber = 0;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        ucButtonNumber = stValue.uDummy.uParam.ucValue;
        if (ucButtonNumber > 15)
            ucButtonNumber = 0;
        *p_lValue = IPT_fn_bIsJustValidatedPadButton(ucPadNumber, ucButtonNumber);
        return p_stTree;
    case eCond_ReleasedPadBut:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        ucPadNumber = stValue.uDummy.uParam.ucValue;
        if (ucPadNumber > 15)
            ucPadNumber = 0;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        ucButtonNumber = stValue.uDummy.uParam.ucValue;
        if (ucButtonNumber > 15)
            ucButtonNumber = 0;
        *p_lValue = IPT_fn_bIsInvalidatedPadButton(ucPadNumber, ucButtonNumber);
        return p_stTree;
    case eCond_JustReleasedPadBut:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        ucPadNumber = stValue.uDummy.uParam.ucValue;
        if (ucPadNumber > 15)
            ucPadNumber = 0;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        ucButtonNumber = stValue.uDummy.uParam.ucValue;
        if (ucButtonNumber > 15)
            ucButtonNumber = 0;
        *p_lValue = IPT_fn_bIsJustInvalidatedPadButton(ucPadNumber, ucButtonNumber);
        return p_stTree;
    default:
        *p_lValue = 0;
        return p_stTree;
    }
}

tdstNodeInterpret_* fn_p_stZDDCondition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    tdstGetSetParam_ stParam;
    HIE_tdstSuperObject_* hCharacter1;
    HIE_tdstSuperObject_* hCharacter2;
    tdeCondId_ eCondId;
    unsigned char ucChannelNumber;
    unsigned char ucModuleOrCharacter;

    eCondId = p_stTree[-1].uDummy.uId.eCondId;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    hCharacter1 = fn_h_StandardGameGetSuperObject(stParam.uDummy.uParam.p_stEngObjValue->h_StandardGame);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    switch (eCondId) {
    case eCond_CollidePersoZDDNoWithPerso:
    case eCond_CollideModuleZDDNoWithPerso:
        ucModuleOrCharacter = (eCondId == eCond_CollidePersoZDDNoWithPerso) ? 0 : 1;
        ucChannelNumber = stParam.uDummy.uParam.ucValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        hCharacter2 = fn_h_StandardGameGetSuperObject(stParam.uDummy.uParam.p_stEngObjValue->h_StandardGame);
        if (hCharacter1 != NULL)
            *p_lValue = fn_bIsCharacterTWODetectedByThisZddOfCharacterOne(hCharacter1, ucModuleOrCharacter, ucChannelNumber, hCharacter2);
        else
            *p_lValue = 0;
        return p_stTree;
    case eCond_CollidePersoAllZDDWithPerso:
        hCharacter2 = fn_h_StandardGameGetSuperObject(stParam.uDummy.uParam.p_stEngObjValue->h_StandardGame);
        if (hCharacter1 != NULL && hCharacter2 != NULL)
            *p_lValue = fn_bIsCharacterTWODetectedByCharacterOne(hCharacter1, hCharacter2);
        else
            *p_lValue = 0;
        return p_stTree;
    case eCond_CollidePersoZDDWithAnyPerso:
    case eCond_CollideModuleZDDWithAnyPerso:
        ucModuleOrCharacter = (eCondId == eCond_CollidePersoZDDWithAnyPerso) ? 0 : 1;
        ucChannelNumber = stParam.uDummy.uParam.ucValue;
        if (hCharacter1 != NULL)
            *p_lValue = fn_ucAtLeastOnePersoInZdd(hCharacter1, ucModuleOrCharacter, ucChannelNumber);
        else
            *p_lValue = 0;
        return p_stTree;
    default:
        *p_lValue = 0;
        return p_stTree;
    }
}

tdstNodeInterpret_* fn_p_stZDECondition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    tdstGetSetParam_ stParam;
    HIE_tdstSuperObject_* hCharacter1 = NULL;
    HIE_tdstSuperObject_* hCharacter2 = NULL;
    tdeCondId_ eCondId = p_stTree[-1].uDummy.uId.eCondId;

    switch (eCondId) {
    case eCond_CollidePersoZDENoWithPersoZDENo:
    case eCond_CollideModuleZDENoWithPersoZDENo:
    case eCond_CollidePersoZDENoWithModuleZDENo:
    case eCond_CollideModuleZDENoWithModuleZDENo:
        {
            unsigned char ucChannelNumber1, ucChannelNumber2;
            unsigned char ucModuleOrCharacter1 = 0, ucModuleOrCharacter2 = 0;

            p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
            hCharacter1 = fn_h_StandardGameGetSuperObject(stParam.uDummy.uParam.p_stEngObjValue->h_StandardGame);
            p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
            ucChannelNumber1 = stParam.uDummy.uParam.ucValue;
            p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
            hCharacter2 = fn_h_StandardGameGetSuperObject(stParam.uDummy.uParam.p_stEngObjValue->h_StandardGame);
            p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
            ucChannelNumber2 = stParam.uDummy.uParam.ucValue;

            if (eCondId == eCond_CollidePersoZDENoWithPersoZDENo) {
                ucModuleOrCharacter1 = 0;
                ucModuleOrCharacter2 = 0;
            } else if (eCondId == eCond_CollideModuleZDENoWithPersoZDENo) {
                ucModuleOrCharacter1 = 1;
                ucModuleOrCharacter2 = 0;
            } else if (eCondId == eCond_CollidePersoZDENoWithModuleZDENo) {
                ucModuleOrCharacter1 = 0;
                ucModuleOrCharacter2 = 1;
            } else if (eCondId == eCond_CollideModuleZDENoWithModuleZDENo) {
                ucModuleOrCharacter1 = 1;
                ucModuleOrCharacter2 = 1;
            }

            if (hCharacter1 != NULL && hCharacter2 != NULL)
                *p_lValue = fn_bThisZdeFromOneVsThisZdeFromTwo(hCharacter1, ucModuleOrCharacter1, ucChannelNumber1, hCharacter2, ucModuleOrCharacter2, ucChannelNumber2);
            else
                *p_lValue = 0;
        }
        return p_stTree;
    case eCond_CollidePersoZDENoWithPersoTypeZDE:
    case eCond_CollideModuleZDENoWithPersoTypeZDE:
        {
            unsigned char ucChannelNumber;
            unsigned char ucModuleOrCharacter = 0;
            unsigned short xMask;

            p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
            hCharacter1 = fn_h_StandardGameGetSuperObject(stParam.uDummy.uParam.p_stEngObjValue->h_StandardGame);
            p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
            ucChannelNumber = stParam.uDummy.uParam.ucValue;
            p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
            hCharacter2 = fn_h_StandardGameGetSuperObject(stParam.uDummy.uParam.p_stEngObjValue->h_StandardGame);
            p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
            xMask = stParam.uDummy.uParam.xMask;

            if (eCondId == eCond_CollidePersoZDENoWithPersoTypeZDE) {
                ucModuleOrCharacter = 0;
            } else if (eCondId == eCond_CollideModuleZDENoWithPersoTypeZDE) {
                ucModuleOrCharacter = 1;
            }
            if (hCharacter1 != NULL && hCharacter2 != NULL)
                *p_lValue = fn_bThisZdeFromOneVsAllZdeFromTwo(hCharacter1, ucModuleOrCharacter, ucChannelNumber, hCharacter2, xMask);
            else
                *p_lValue = 0;
        }
        return p_stTree;
    case eCond_CollidePersoTypeZDEWithPersoTypeZDE:
    case eCond_CollidePersoTypeZDEWithPersoAllZDE:
    case eCond_CollidePersoAllZDEWithPersoAllZDE:
    case eCond_CollidePersoAllZDEWithPersoTypeZDE:
        {
            unsigned short xMask1;
            unsigned short xMask2;

            GMT_fn_vResetEntireMask(&xMask1);
            GMT_fn_vResetEntireMask(&xMask2);

            p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
            hCharacter1 = fn_h_StandardGameGetSuperObject(stParam.uDummy.uParam.p_stEngObjValue->h_StandardGame);

            p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
            if (eCondId == eCond_CollidePersoAllZDEWithPersoAllZDE) {
                hCharacter2 = fn_h_StandardGameGetSuperObject(stParam.uDummy.uParam.p_stEngObjValue->h_StandardGame);
            } else if (eCondId == eCond_CollidePersoAllZDEWithPersoTypeZDE) {
                hCharacter2 = fn_h_StandardGameGetSuperObject(stParam.uDummy.uParam.p_stEngObjValue->h_StandardGame);
                p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
                xMask2 = stParam.uDummy.uParam.xMask;
            } else if (eCondId == eCond_CollidePersoTypeZDEWithPersoAllZDE) {
                xMask1 = stParam.uDummy.uParam.xMask;
                p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
                hCharacter2 = fn_h_StandardGameGetSuperObject(stParam.uDummy.uParam.p_stEngObjValue->h_StandardGame);
            } else if (eCondId == eCond_CollidePersoTypeZDEWithPersoTypeZDE) {
                xMask1 = stParam.uDummy.uParam.xMask;
                p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
                hCharacter2 = fn_h_StandardGameGetSuperObject(stParam.uDummy.uParam.p_stEngObjValue->h_StandardGame);
                p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
                xMask2 = stParam.uDummy.uParam.xMask;
            }

            if (hCharacter1 != NULL && hCharacter2 != NULL)
                *p_lValue = fn_bThisTypeFromOneVsThisTypeFromTwo(hCharacter1, xMask1, hCharacter2, xMask2);
            else
                *p_lValue = 0;
        }
        return p_stTree;
    case eCond_CollidePersoZDENoWithTypeZDE:
    case eCond_CollideModuleZDENoWithTypeZDE:
        {
            unsigned char ucModuleOrCharacter = (eCondId == eCond_CollidePersoZDENoWithTypeZDE) ? 0 : 1;
            unsigned char ucChannelNumber;
            unsigned short xMask;

            p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
            hCharacter1 = fn_h_StandardGameGetSuperObject(stParam.uDummy.uParam.p_stEngObjValue->h_StandardGame);
            p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
            ucChannelNumber = stParam.uDummy.uParam.ucValue;
            p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
            xMask = stParam.uDummy.uParam.xMask;

            if (hCharacter1 != NULL)
                *p_lValue = fn_ucAtLeastOnePersoInZde(hCharacter1, ucModuleOrCharacter, ucChannelNumber, xMask);
            else
                *p_lValue = 0;
        }
        return p_stTree;
    default:
        break;
    }
    *p_lValue = 0;
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stReportOnSurfaceCondition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    unsigned int ulSurfState;
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    tdeCondId_ eCondId;
    DNM_stReport* p_stDynamReport;

    eCondId = p_stTree[-1].uDummy.uId.eCondId;
    fn_vGetUltraOperatorPerso(fn_ucGetConditionUltraOperator(eCondId), p_SuperObjPerso, &hNewSuperObjPerso);
    p_stDynamReport = fn_pstGetDNMReport(hNewSuperObjPerso);
    if (p_stDynamReport == NULL) {
        *p_lValue = 0;
        return p_stTree;
    }
    ulSurfState = p_stDynamReport->m_ulCurrSurfaceState;
    switch (eCondId) {
    case eCond_CollideWithGround:
        *p_lValue = (ulSurfState & 1) == 1;
        return p_stTree;
    case eCond_CollideWithWall:
        *p_lValue = (ulSurfState & 4) == 4;
        return p_stTree;
    case eCond_CollideWithNothing:
        *p_lValue = ulSurfState == 0;
        return p_stTree;
    case eCond_CollideWithCeiling:
        *p_lValue = (ulSurfState & 0x10) == 0x10;
        return p_stTree;
    case eCond_CollideWithPerso:
        *p_lValue = (ulSurfState & 0x10000) == 0x10000;
        return p_stTree;
    case eCond_CollideWithWater:
        *p_lValue = (ulSurfState & 0x40) == 0x40;
        return p_stTree;
    default:
        *p_lValue = 0;
        return p_stTree;
    }
}

tdstNodeInterpret_* fn_p_stReportThisPerso(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    HIE_tdstSuperObject_* hSupObj;
    HIE_tdstSuperObject_* hPersoSupObj;
    tdstGetSetParam_ stParam;
    DNM_stReport* p_stDynamReport;

    fn_vGetUltraOperatorPerso(fn_ucGetConditionUltraOperator(p_stTree[-1].uDummy.uId.eCondId), p_SuperObjPerso, &hNewSuperObjPerso);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    hPersoSupObj = fn_h_StandardGameGetSuperObject(stParam.uDummy.uParam.p_stEngObjValue->h_StandardGame);
    p_stDynamReport = fn_pstGetDNMReport(hNewSuperObjPerso);
    if (p_stDynamReport == NULL) {
        *p_lValue = 0;
        return p_stTree;
    }
    if ((p_stDynamReport->m_ulCurrSurfaceState & 0x10000) == 0x10000
        && p_stDynamReport->m_stCharacter.mp_stSupObj != NULL) {
        hSupObj = MEC_fn_hGetFatherActor(p_stDynamReport->m_stCharacter.mp_stSupObj);
        *p_lValue = hSupObj == hPersoSupObj;
        return p_stTree;
    }
    *p_lValue = 0;
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stReportOnZDMSurfaceCondition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    tdstGetSetParam_ stParam;
    DNM_stReport* p_stDynamReport;
    unsigned int ulSurfState;
    unsigned short xTestMask;
    tdeCondId_ eCondId;
    HIE_tdstSuperObject_* hNewSuperObjPerso;

    eCondId = p_stTree[-1].uDummy.uId.eCondId;
    fn_vGetUltraOperatorPerso(fn_ucGetConditionUltraOperator(eCondId), p_SuperObjPerso, &hNewSuperObjPerso);
    if (!(p_stDynamReport = fn_pstGetDNMReport(hNewSuperObjPerso))) {
        *p_lValue = 0;
        return p_stTree;
    }
    ulSurfState = p_stDynamReport->m_ulCurrSurfaceState;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    xTestMask = stParam.uDummy.uParam.xMask;
    switch (eCondId) {
    case eCond_ZDMCollideWithGround:
        if ((ulSurfState & 1) == 1)
            *p_lValue = fn_bZDMMaterialMatch(p_stDynamReport->m_stGround.hMyMaterial, xTestMask);
        else
            *p_lValue = 0;
        return p_stTree;
    case eCond_ZDMCollideWithWall:
        if ((ulSurfState & 4) == 4)
            *p_lValue = fn_bZDMMaterialMatch(p_stDynamReport->m_stWall.hMyMaterial, xTestMask);
        else
            *p_lValue = 0;
        return p_stTree;
    case eCond_ZDMCollideWithNothing:
        if (ulSurfState != 0) {
            if ((ulSurfState & 1) == 1) {
                *p_lValue = !fn_bZDMMaterialMatch(p_stDynamReport->m_stGround.hMyMaterial, xTestMask);
            } else if ((ulSurfState & 4) == 4) {
                *p_lValue = !fn_bZDMMaterialMatch(p_stDynamReport->m_stWall.hMyMaterial, xTestMask);
            } else if ((ulSurfState & 0x10) == 0x10) {
                *p_lValue = !fn_bZDMMaterialMatch(p_stDynamReport->m_stCeil.hMyMaterial, xTestMask);
            } else {
                *p_lValue = 1;
            }
        } else {
            *p_lValue = 1;
        }
        return p_stTree;
    case eCond_ZDMCollideWithCeiling:
        if ((ulSurfState & 0x10) == 0x10)
            *p_lValue = fn_bZDMMaterialMatch(p_stDynamReport->m_stCeil.hMyMaterial, xTestMask);
        else
            *p_lValue = 0;
        return p_stTree;
    default:
        *p_lValue = 0;
        return p_stTree;
    }
}

tdstNodeInterpret_* fn_p_stListCondition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    tdeCondId_ eCondId;
    tdstGetSetParam_ stParam1;
    tdstGetSetParam_ stParam2;

    eCondId = p_stTree[-1].uDummy.uId.eCondId;
    switch (eCondId) {
    case eCond_IsPersoInList:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam1);
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam2);
        *p_lValue = fn_bFindPersoInList((tdstList_*)stParam1.uDummy.uParam.p_stEngObjValue, fn_h_StandardGameGetSuperObject(stParam2.uDummy.uParam.p_stEngObjValue->h_StandardGame));
        return p_stTree;
    case eCond_IsModelInList:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam1);
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam2);
        *p_lValue = fn_bFindModelInList((tdstList_*)stParam1.uDummy.uParam.p_stEngObjValue, stParam2.uDummy.uParam.p_stModel);
        return p_stTree;
    case eCond_IsFamilyInList:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam1);
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam2);
        *p_lValue = fn_bFindFamilyInList((tdstList_*)stParam1.uDummy.uParam.p_stEngObjValue, stParam2.uDummy.uParam.hFamily);
        return p_stTree;
    case eCond_ListEmptyTest:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam1);
        *p_lValue = ((tdstList_*)stParam1.uDummy.uParam.p_stEngObjValue)->ucNbElt == 0;
        return p_stTree;
    default:
        *p_lValue = 0;
        return p_stTree;
    }
}

tdstNodeInterpret_* fn_p_stTimeCondition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    tdstGetSetParam_ stParam;
    unsigned int ulCurrentTime;
    unsigned int ulSavedTime;
    unsigned int ulLimitDeltaTime;

    ulCurrentTime = g_stEngineStructure.stEngineTimer.ulCurrentTimerCount;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    ulSavedTime = stParam.uDummy.uParam.ulValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    ulLimitDeltaTime = stParam.uDummy.uParam.ulValue;
    *p_lValue = (ulCurrentTime >= ulSavedTime ? ulCurrentTime - ulSavedTime : -(ulCurrentTime - ulSavedTime)) >= ulLimitDeltaTime;
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stValidityCondition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    tdstEngineObject_* hObject;
    tdstStandardGame_* hStdGame;
    tdeCondId_ eCondId;
    tdstGetSetParam_ stParam;
    int lValue;
    int bValid;
    int bTmp;

    eCondId = p_stTree[-1].uDummy.uId.eCondId;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    switch (eCondId) {
    case eCond_IsValidGraph:
        *p_lValue = stParam.uDummy.uParam.hSuperObject != NULL;
        return p_stTree;
    case eCond_IsValidText:
        *p_lValue = stParam.uDummy.uParam.lValue != -1;
        return p_stTree;
    case eCond_IsValidObject:
        lValue = 0;
        bValid = 0;
        hObject = stParam.uDummy.uParam.p_stEngObjValue;
        bTmp = hObject != NULL && (hStdGame = hObject->h_StandardGame) != NULL;
        if (bTmp) {
            bTmp = !M_bGetFlag(hStdGame->ucMiscFlags, 1);
            if (bTmp)
                bValid = 1;
        }
        if (bValid) {
            if (hObject->h_StandardGame->otObjectFamilyType != -1)
                lValue = 1;
        }
        *p_lValue = lValue;
        return p_stTree;
    case eCond_IsValidWayPoint:
        *p_lValue = stParam.uDummy.uParam.hSuperObject != NULL;
        return p_stTree;
    case eCond_IsValidSPO:
        *p_lValue = stParam.uDummy.uParam.hSuperObject != NULL;
        return p_stTree;
    case eCond_IsValidGMT:
        *p_lValue = stParam.uDummy.uParam.hSuperObject != NULL;
        return p_stTree;
    case eCond_IsValidVMT:
        *p_lValue = stParam.uDummy.uParam.hSuperObject != NULL;
        return p_stTree;
    case eCond_IsValidAction:
        *p_lValue = stParam.uDummy.uParam.hSuperObject != NULL;
        return p_stTree;
    default:
        *p_lValue = 0;
        return p_stTree;
    }
}

tdstNodeInterpret_* fn_p_stMiscCondition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    unsigned short uwNbFrame;
    unsigned char ucVarId;
    HIE_tdstSuperObject_* hTempPerso;
    DNM_stReport* p_stDynamReport;
    unsigned short xTestMask;
    tdstCollSet_* hCollSet;
    unsigned short xTestedMask;
    tdeCondId_ eCondId;
    tdstGetSetParam_ stParam;

    eCondId = p_stTree[-1].uDummy.uId.eCondId;
    switch (eCondId) {
    case eCond_EngineReinitRequested:
        *p_lValue = g_stEngineStructure.eEngineMode != 9;
        return p_stTree;
    case eCond_CmtIdentifierContainsMask:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        xTestMask = stParam.uDummy.uParam.xMask;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        xTestedMask = stParam.uDummy.uParam.xMask;
        *p_lValue = (xTestMask & xTestedMask) ? 1 : 0;
        return p_stTree;
    case eCond_HitByCollider:
        hCollSet = p_SuperObjPerso->hLinkedObject.p_stCharacter->h_CollSet;
        if ((*p_lValue = (hCollSet && fn_ucCollSetGetColliderPriority(hCollSet)) ? 1 : 0))
            fn_vCollSetSetColliderPriority(hCollSet, 0);
        return p_stTree;
    case eCond_IsTypeOfGMTCollide:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        p_stDynamReport = fn_pstGetDNMReport(p_SuperObjPerso);
        if (p_stDynamReport == NULL) {
            *p_lValue = 0;
            return p_stTree;
        }
        if (p_stDynamReport->m_ulCurrSurfaceState) {
            *p_lValue = fn_bIsTypeOfGMTCollide(p_SuperObjPerso, stParam.uDummy.uParam.xMask);
        } else {
            *p_lValue = 0;
        }
        return p_stTree;
    case eCond_IsInComport:
    case eCond_IsInReflexComport: {
        tdstIntelligence_* p_stIntelligence;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        hTempPerso = fn_h_StandardGameGetSuperObject(stParam.uDummy.uParam.p_stEngObjValue->h_StandardGame);
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        p_stIntelligence = (eCondId == eCond_IsInComport) ? hTempPerso->hLinkedObject.p_stCharacter->h_Brain->p_stMind->p_stIntelligence : hTempPerso->hLinkedObject.p_stCharacter->h_Brain->p_stMind->p_stReflex;
        if (p_stIntelligence != NULL)
            *p_lValue = p_stIntelligence->p_stCurrentComport == stParam.uDummy.uParam.pComport;
        else
            *p_lValue = 0;
        return p_stTree;
    }
    case eCond_ChangeActionEnable:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        *p_lValue = PLA_fn_bTestNewState(p_SuperObjPerso, stParam.uDummy.uParam.tdxstHandleToState);
        return p_stTree;
    case eCond_IsThereMechEvent:
        ucVarId = p_stTree->uDummy.uParam.ucValue;
        uwNbFrame = fn_uwGetNbEngineFrameSinceLastMechEvent(p_SuperObjPerso);
        if (uwNbFrame != 0xFFFF) {
            stParam.uDummy.uParam.lValue = uwNbFrame;
            stParam.eType = E_vt_Integer;
            if (fn_ucSetDsgVar(ucVarId, 0, p_SuperObjPerso->hLinkedObject.p_stCharacter->h_Brain->p_stMind,
                    &stParam) == 0)
                *p_lValue = 0;
            else
                *p_lValue = 1;
        } else {
            *p_lValue = 0;
        }
        p_stTree++;
        return p_stTree;
    default:
        *p_lValue = 0;
        return p_stTree;
    }
}

unsigned char fn_bPerso1Point1IntersectPerso2Point2(HIE_tdstSuperObject_* hPerso1, MTH3D_tdstVector_* p_stVertex1, HIE_tdstSuperObject_* hPerso2, MTH3D_tdstVector_* p_stVertex2)
{
    MTH3D_tdstVector_ stTempVector;
    HIE_tdstSuperObject_* hSector1;
    HIE_tdstSuperObject_* hSector2;
    int i;
    SECT_tdstListOfSOSectorsInGraphicInteraction_* hList;

    hSector1 = GAM_fn_hGetCurrentSector(hPerso1);
    if (hSector1 == NULL)
        return 0;
    hSector2 = GAM_fn_hGetCurrentSector(hPerso2);
    if (hSector2 == NULL)
        return 0;
    MTH3D_M_vSubVector(&stTempVector, p_stVertex2, p_stVertex1);
    if (HIE_bDetectIntersectSegmentWithSuperObject(p_stVertex1, &stTempVector, hSector1))
        return 1;
    if (hSector1 != hSector2 && HIE_bDetectIntersectSegmentWithSuperObject(p_stVertex1, &stTempVector, hSector2))
        return 1;
    i = hSector1->hLinkedObject.p_stSector->stListOfSectorsInGraphicInteraction.lNumberOfElementsOpt;
    hList = hSector1->hLinkedObject.p_stSector->stListOfSectorsInGraphicInteraction.hFirstElementOpt;
    for (; i > 0; i--, hList++) {
        if (hList->hPointerOfSectorSO != hSector2
            && HIE_bDetectIntersectSegmentWithSuperObject(p_stVertex1, &stTempVector, hList->hPointerOfSectorSO))
            return 1;
    }
    return 0;
}

tdstNodeInterpret_* fn_p_stSectorCondition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    tdstGetSetParam_ stParam;
    tdeCondId_ eCondId;
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    HIE_tdstSuperObject_* pPerso1;
    HIE_tdstSuperObject_* pPerso2;
    MTH3D_tdstVector_ stVertex1;
    MTH3D_tdstVector_ stVertex2;

    eCondId = p_stTree[-1].uDummy.uId.eCondId;
    fn_vGetUltraOperatorPerso(fn_ucGetConditionUltraOperator(eCondId), p_SuperObjPerso, &hNewSuperObjPerso);
    switch (eCondId) {
    case eCond_SeePerso:
        pPerso1 = hNewSuperObjPerso;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        pPerso2 = fn_h_StandardGameGetSuperObject(stParam.uDummy.uParam.p_stEngObjValue->h_StandardGame);
        fn_vGetCenterOfBoundingVolume(pPerso1, &stVertex1);
        fn_vGetCenterOfBoundingVolume(pPerso2, &stVertex2);
        *p_lValue = !fn_bPerso1Point1IntersectPerso2Point2(pPerso1, &stVertex1, pPerso2, &stVertex2);
        return p_stTree;
    default:
        *p_lValue = 0;
        return p_stTree;
    }
}

tdstNodeInterpret_* fn_p_stLightCondition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    tdeCondId_ eCondId;
    tdstMSLight_* h_MSLight;
    int lValue;

    lValue = 0;
    eCondId = p_stTree[-1].uDummy.uId.eCondId;
    fn_vGetUltraOperatorPerso(fn_ucGetConditionUltraOperator(eCondId), p_SuperObjPerso, &hNewSuperObjPerso);
    h_MSLight = M_GetEngineObject(hNewSuperObjPerso)->h_MSLight;
    if (h_MSLight != NULL) {
        switch (eCondId) {
        case eCond_IsPersoLightOn:
            lValue = fn_ucMSLightGetOnOff(h_MSLight);
            break;
        case eCond_IsPersoLightPulseOn:
            lValue = fn_bMSLightGetPulse(h_MSLight);
            break;
        case eCond_IsPersoLightGyroPhareOn:
            lValue = fn_bMSLightGetGiroPhare(h_MSLight);
            break;
        }
    }
    *p_lValue = lValue;
    return p_stTree;
}

tdstNodeInterpret_* fn_p_st_ActivationCondition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    HIE_tdstSuperObject_* hNewSuperObjPerso;

    fn_vGetUltraOperatorPerso(fn_ucGetConditionUltraOperator(p_stTree[-1].uDummy.uId.eCondId), p_SuperObjPerso, &hNewSuperObjPerso);
    *p_lValue = M_bGetFlag(M_GetEngineObject(hNewSuperObjPerso)->h_StandardGame->ucMiscFlags, 2) == 1;
    return p_stTree;
}

tdstNodeInterpret_* fn_p_st_HandledCondition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    struct { tdstEngineObject_* p_stEngObjValue; unsigned char pad[12]; } stParam;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, (tdstGetSetParam_ *)&stParam);
    *p_lValue = (g_stEngineStructure.stEngineTimer.ulTrameNumber ==
        stParam.p_stEngObjValue->h_StandardGame->ulLastTrame);
    return p_stTree;
}

inline void MAT_M_vGetTranslation(MAT_tdstTransformation_* _hMatrix, MTH3D_tdstVector_* _p_stTrans)
{
    MTH3D_M_vCopyVector(_p_stTrans, (MTH3D_tdstVector_*)&_hMatrix->stTransformMatrix.stCol_3);
}
tdstNodeInterpret_* fn_p_st_UserEvent_IsSet(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* _p_lValue)
{
    tdstGetSetParam_ stParam;
    MAT_tdstTransformation_ stGlobalMatrix;
    MTH3D_tdstVector_ stPosition;
    MTH3D_tdstVector_ stSighting;
    unsigned char ucEventIndex;
    unsigned char ucVarId;
    unsigned char ucVarId2;
    tdeCondId_ eCondId;

    ucEventIndex = 0;
    ucVarId = 0;
    eCondId = p_stTree[-1].uDummy.uId.eCondId;

    switch (eCondId) {
    case eCond_UserEvent_IsSet:
    case eCond_UserEvent_IsSet2:
    case eCond_UserEvent_IsSet3:
        break;
    default:
        return p_stTree;
    }

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    ucVarId2 = stParam.uDummy.uParam.ucValue;
    if ((eCondId == eCond_UserEvent_IsSet2) || (eCondId == eCond_UserEvent_IsSet3)) {
        ucEventIndex = p_stTree->uDummy.uParam.ucValue;
        p_stTree++;
    }
    if (eCondId == eCond_UserEvent_IsSet3) {
        ucVarId = p_stTree->uDummy.uParam.ucValue;
        p_stTree++;
    }
    if ((ucVarId2 & 0xFF) <= 7) {
        *_p_lValue = fn_b3dDataGetUserEventFlag(p_SuperObjPerso->hLinkedObject.p_stCharacter->h_3dData, ucVarId2, &stGlobalMatrix);
        if ((*_p_lValue != 0) && ((eCondId == eCond_UserEvent_IsSet2) || (eCondId == eCond_UserEvent_IsSet3))) {
            MAT_M_vGetTranslation(&stGlobalMatrix, &stPosition);
            MTH3D_M_vCopyVector(&stParam.uDummy.uParam.stVectorValue, &stPosition);
            stParam.eType = E_vt_Vector;
            if (fn_ucSetDsgVar(ucEventIndex, 0, p_SuperObjPerso->hLinkedObject.p_stCharacter->h_Brain->p_stMind,
                    &stParam) == 0)
                *_p_lValue = 0;
        }
        if ((*_p_lValue != 0) && (eCondId == eCond_UserEvent_IsSet3)) {
            MTH3D_M_vSetVectorElements(&stSighting, 0.0f, -1.0f, 0.0f);
            MAT_fn_vApplyOnVector(&stSighting, &stGlobalMatrix, &stSighting);
            MTH3D_M_vCopyVectorIdx(&stParam.uDummy.uParam.stVectorValue, &stSighting);
            stParam.eType = E_vt_Vector;
            if (fn_ucSetDsgVar(ucVarId, 0, p_SuperObjPerso->hLinkedObject.p_stCharacter->h_Brain->p_stMind,
                    &stParam) == 0)
                *_p_lValue = 0;
        }
    } else {
        *_p_lValue = 0;
    }
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stAlw_IsMine(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    tdstGetSetParam_ stParam;
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    tdstEngineObject_* hAlwaysObject;
    int lValue;

    fn_vGetUltraOperatorPerso(fn_ucGetConditionUltraOperator(eCond_Alw_IsMine), p_SuperObjPerso, &hNewSuperObjPerso);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    hAlwaysObject = stParam.uDummy.uParam.p_stEngObjValue;
    /* The retail line table puts the whole conditional and the store on one
       source line (target line 1569), so the statement is kept on one line
       here to reproduce the statement boundaries. */
    if (hAlwaysObject) {
        if (hAlwaysObject->h_StandardGame == NULL)
            lValue = 0;
        else
            lValue = fn_ucIsAlwaysGeneratedByMe(fn_h_StandardGameGetSuperObject(hAlwaysObject->h_StandardGame), hNewSuperObjPerso);
    } else
        lValue = 0;
    *p_lValue = lValue;
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stRLITransitionCondition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    tdeCondId_ eCondId;
    int lValue;
    lValue = 0;
    eCondId = p_stTree[-1].uDummy.uId.eCondId;
    switch (eCondId) {
    case eCond_IsRLITransitionInProgress:
        lValue = IPO_fn_bRLITransitionInProgress();
        break;
    }
    *p_lValue = lValue;
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stAlwaysActiveCond(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    tdeCondId_ eCondId;
    int lValue;
    HIE_tdstSuperObject_* hNewSuperObjPerso;

    lValue = 0;
    eCondId = p_stTree[-1].uDummy.uId.eCondId;
    fn_vGetUltraOperatorPerso(fn_ucGetConditionUltraOperator(eCondId), p_SuperObjPerso, &hNewSuperObjPerso);
    switch (eCondId) {
    case eCond_IsInAlwaysActiveList:
        lValue = fn_bGetIfCharacterIsInAlwaysActiveCharacterList(hNewSuperObjPerso);
        break;
    case eCond_IsAlwaysActive:
        lValue = fn_bGetIfCharacterIsInAlwaysActiveCharacterListAndDynamicallyActived(hNewSuperObjPerso);
        break;
    }
    *p_lValue = lValue;
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stInputCondition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    tdeCondId_ eCondId;
    int lValue;
    tdstGetSetParam_ stParam;

    lValue = 0;
    eCondId = p_stTree[-1].uDummy.uId.eCondId;
    switch (eCondId) {
    case eCond_IsAnActivePad:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        lValue = INO_fn_wIsJoyConnected(stParam.uDummy.uParam.ucValue);
        break;
    case eCond_IsMultitap:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        lValue = 0;
        break;
    }
    *p_lValue = lValue;
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stScreenCondition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    tdeCondId_ eCondId;
    int lValue;
    eCondId = p_stTree[-1].uDummy.uId.eCondId;
    lValue = 0;
    switch (eCondId) {
    case eCond_IsWidescreen:
        lValue = GLI_g_bWideScreenMode;
        break;
    case eCond_EngineIsInPAL:
#if R3_VERSION == R3_EU
        lValue = 1;
#endif
        break;
    }
    *p_lValue = lValue;
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stSAV2Condition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    tdeCondId_ eCondId;
    int lValue;
    tdstGetSetParam_ stParam;
    char* p_szElementName;

    lValue = 0;
    eCondId = p_stTree[-1].uDummy.uId.eCondId;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    p_szElementName = fn_szGetStringFromTextOrStringParam(&stParam);
    switch (eCondId) {
    case eCond_SAV2_IsValid:
        lValue = SAV2_fn_bIsExist(p_szElementName);
        break;
    }
    *p_lValue = lValue;
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stComparisonOfObjectsCondition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    tdstGetSetParam_ stParam1 = {0};
    tdstGetSetParam_ stParam2 = {0};
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam1);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam2);
    *p_lValue = stParam1.uDummy.uParam.p_stEngObjValue == stParam2.uDummy.uParam.p_stEngObjValue;
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stCineIsPlaying(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    CINE_tdstCine_* hCine;
    tdstGetSetParam_ stParam;
    char* p_szString;
    tdeCondId_ eCondId;

    eCondId = p_stTree[-1].uDummy.uId.eCondId;
    switch (eCondId) {
    case eCond_IsCinePlaying:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        p_szString = fn_szGetStringFromTextOrStringParam(&stParam);
        hCine = CINE_fn_pFindCine(p_szString);
        if (hCine)
            *p_lValue = CINE_fn_bIsCinePlaying(hCine);
        else
            *p_lValue = 0;
        return p_stTree;
    default:
        *p_lValue = 0;
        return p_stTree;
    }
}

tdstNodeInterpret_* fn_p_stDummyCondition(int lUnused, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    *p_lValue = 1;
    return p_stTree;
}
