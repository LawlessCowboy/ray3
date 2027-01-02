/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Cond1.cxx */

#include "r3/SECT.h"
#include "r3/SAI.h"
#include "r3/CINE.h"
#include "r3/DNM.h"
#include "r3/HIE.h"
#include "r3/COL.h"
#include <stddef.h>
#include "r3/AI.h"
#include "r3/GMT.h"
#include "r3/IPT.h"
#include "r3/MOR.h"
#include "r3/WP.h"
#include "r3/Flags.h"
#include "r3/MTH3DVec.h"
#include "r3/DNMFlags.h"
#include "r3/HIEMacros.h"

/* The retail null-vector test uses abs.s for each component. */
inline float MTH_xAbs(float xValue)
{
    float xResult;
    asm { abs.s xResult, xValue }
    return xResult;
}

typedef struct DNM_stDynamics DNM_stDynamics;
typedef struct tdstDynam_ tdstDynam_;
typedef struct tdstNodeInterpret_ tdstNodeInterpret_;

union tduNodeDummy_ { tduIdInterpret_ uId; tduGetSetParamForNode_ uParam; };
struct tdstNodeInterpret_ {
    tduNodeDummy_ uDummy;
    unsigned short uwNodeToSkip;
    unsigned char ucDepth;
    unsigned char eType;
};
extern tdstEngineStructure_ g_stEngineStructure;
extern "C" void WP_fnv_WayPoint_ComputeLocation(WP_tdstWayPoint_*, MTH3D_tdstVector_*);
struct GMT_tdstGameMaterial_;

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
    unsigned char _extractor_padding_complex_align[8]; /* +0x1f8..0x1ff */
    DNM_stDynamicsComplexBlock m_tdstDynamicsComplexBlock; /* +0x200 */
};
/* Shared AI parameter layout recovered in the adjacent interpreter sources. */
/* Recovered HIE layout, shared with Functio1.cxx and MECTools.c. */
struct GEO_tdstGeometricObject_;

typedef struct tdstGetSetParam_ {
    tduGetSetParam_ uParam;
    tdeVariableType_ eType;
} tdstGetSetParam_;
extern "C" tdstNodeInterpret_* fn_p_stEvalTree(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
extern "C" int INO_fn_wIsJoyConnected(int JoyNb);
extern "C" unsigned char fn_bIsLoadInProgress(void);
extern "C" unsigned char IPT_fn_bAButtonPadJustPressed(void);
extern "C" unsigned char IPT_fn_bAKeyJustPressed(void);
extern "C" int SAV2_LastError(void);
struct GMT_tdstCollideMaterial_;
extern "C" int GMT_fn_b_ulIsValid(GMT_tdstGameMaterial_*);
extern "C" GMT_tdstCollideMaterial_* GMT_fn_hGetCollideMaterial(GMT_tdstGameMaterial_*);
extern "C" unsigned short GMT_fn_hGetCollideMaterialIdentifier(GMT_tdstCollideMaterial_*);
extern "C" DNM_stReport* fn_pstGetDNMReport(HIE_tdstSuperObject_*);
extern "C" unsigned int fn_ulGetCapabilities(tdstEngineObject_*);
extern "C" int fn_bTestSubAnim(HIE_tdstSuperObject_*, unsigned int);
extern "C" int fn_bTestSubAnimNearEnd(HIE_tdstSuperObject_*, unsigned int);
extern "C" DNM_stDynamics* fn_p_stDynamGetDynamics(tdstDynam_*);
extern "C" unsigned char fn_bCollSetGetCharacterNoCollisionWithMap(tdstCollSet_*);
extern "C" unsigned char fn_bCollSetGetCharacterNoCollisionWithProjectile(tdstCollSet_*);
extern "C" unsigned char fn_bCollSetGetCharacterNoCollisionWithSecondaryCharacter(tdstCollSet_*);
extern "C" unsigned char fn_bCollSetGetCharacterNoCollisionWithMainCharacter(tdstCollSet_*);
extern "C" unsigned char fn_bCollSetGetCharacterNoCollisionWithOtherSectors(tdstCollSet_*);
extern "C" int PLA_fn_bTestIfEndOfAnim(HIE_tdstSuperObject_*);
extern "C" int PLA_fn_bTestIfEndOfAction(HIE_tdstSuperObject_*);
extern "C" unsigned char fn_ucGetStateCustomBits(tdstState_*);
struct AI_tdstAIModel_;
extern "C" unsigned char fn_ucSetDsgVar(unsigned char, unsigned char, AI_tdstMind_*, tdstGetSetParam_*);
extern "C" tdstNodeInterpret_* fn_p_stOperatorGetPerso(HIE_tdstSuperObject_*, tdstNodeInterpret_*, HIE_tdstSuperObject_**);
extern "C" tdstNodeInterpret_* fn_p_stSkipThisArgument(tdstNodeInterpret_*);

extern "C" int PLA_fn_bTestCurrentAction(HIE_tdstSuperObject_*, tdstState_*);
extern "C" int SAV2_CheckMCStatus(int port);
extern "C" void fn_vOnAIErm_M_UpdateLastError(int FatalErrorNum, char* szMsg);
extern "C" HIE_tdstSuperObject_* fn_h_StandardGameGetSuperObject(tdstStandardGame_*);
extern "C" unsigned char GAM_fn_bIsCharacterActive(HIE_tdstSuperObject_*);
extern "C" int fn_ucGetConditionUltraOperator(tdeCondId_);
extern "C" void fn_vGetUltraOperatorPerso(int, HIE_tdstSuperObject_*, HIE_tdstSuperObject_**);
extern "C" int PLA_fn_bTestIfActorIsInSmoothAnim(HIE_tdstSuperObject_*);
extern "C" tdstNodeMainCharacter_* MC_fn_hGetFirstMainCharNode(void);
extern "C" HIE_tdstSuperObject_* MC_fn_hGetCharacterInMainCharacterNode(tdstNodeMainCharacter_*);
extern "C" int fn_bTestCustomBitSubAnim(HIE_tdstSuperObject_*, unsigned int, unsigned int);

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
extern "C" tdstNodeInterpret_* fn_p_stCheckMCStatus(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue);
extern "C" tdstNodeInterpret_* fn_p_stCheckSAV2LastError(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue);
extern "C" tdstNodeInterpret_* fn_p_stLoadInProgress(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue);
extern "C" tdstNodeInterpret_* fn_p_stCheckCustomBitSubAnim(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue);
extern "C" tdstNodeInterpret_* fn_p_stCheckSubAnim(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue);
extern "C" tdstNodeInterpret_* fn_p_stTooFarCondition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue);
extern "C" tdstNodeInterpret_* fn_p_stDemoCondition(void* p_unknown, tdstNodeInterpret_* p_stTree, int* p_lValue);
extern "C" tdstNodeInterpret_* fn_p_stAButtonPadJustPressed(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue);
extern "C" tdstNodeInterpret_* fn_p_stAKeyJustPressed(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue);
extern "C" tdstNodeInterpret_* fn_p_stAJoypadIsConnected(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue);
extern "C" tdstNodeInterpret_* fn_p_stIsOf(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue);
extern "C" tdstNodeInterpret_* fn_p_stIsCollisionFlag(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue);
extern "C" tdstNodeInterpret_* fn_p_stIsPersoActive(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue);
extern "C" tdstNodeInterpret_* fn_p_stCheckCapabilities(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue);
extern "C" tdstNodeInterpret_* fn_p_stHierarchySon(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue);
extern "C" tdstNodeInterpret_* fn_p_stCheckAnimSmooth(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue);
extern "C" tdstNodeInterpret_* fn_p_stCheckAnimEnd(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue);
extern "C" tdstNodeInterpret_* fn_p_stMechanicOption(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue);
extern "C" tdstNodeInterpret_* fn_p_stNullVector(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue);
extern "C" tdstNodeInterpret_* fn_p_stCollisionWP(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue);
extern "C" tdstNodeInterpret_* fn_p_stCustomBitsCond(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue);
extern "C" tdstNodeInterpret_* fn_p_stZDMCollideWithObstacle(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue);

/* Target callback uses a1/a2 for tree/result; debug omitted unused a0. */

/* Target callback uses a1/a2 for tree/result; debug omitted unused a0. */

/* Target callback uses a1/a2 for tree/result; debug omitted unused a0. */

/* Target callback uses a1/a2 for tree/result; debug omitted unused a0. */

inline int MTH_bIsNull(float xValue)
{
    int bResult = 1;
    if (!(MTH_xAbs(xValue) < 0.00001f))
        bResult = 0;
    return bResult;
}

inline int TestStateCustomBits(tdstState_* hState, unsigned int ulMask)
{
    int bResult;
    if (hState) {
        if (!(ulMask & fn_ucGetStateCustomBits(hState)))
            bResult = 0;
        else
            bResult = 1;
    } else {
        bResult = 0;
    }
    return bResult;
}

inline unsigned char TestCollidedMaterial(GMT_tdstGameMaterial_* hMaterial, unsigned short xTestMask)
{
    GMT_tdstCollideMaterial_* hCollideMaterial;
    unsigned short xIdentifier;
    if (!GMT_fn_b_ulIsValid(hMaterial))
        return 0;
    hCollideMaterial = GMT_fn_hGetCollideMaterial(hMaterial);
    if (hCollideMaterial == (GMT_tdstCollideMaterial_*)-1)
        return 0;
    xIdentifier = GMT_fn_hGetCollideMaterialIdentifier(hCollideMaterial);
    return xTestMask == (xTestMask & xIdentifier);
}

tdstNodeInterpret_* fn_p_stZDMCollideWithObstacle(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    unsigned short xTestMask;
    unsigned int ulSurfState;
    DNM_stReport* p_stDynamReport;
    tdeCondId_ eCondId;
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    tdstGetSetParam_ stParam;
    eCondId = p_stTree[-1].uDummy.uId.eCondId;
    fn_vGetUltraOperatorPerso(fn_ucGetConditionUltraOperator(eCondId), p_SuperObjPerso, &hNewSuperObjPerso);
    if (!(p_stDynamReport = fn_pstGetDNMReport(hNewSuperObjPerso))) {
        *p_lValue = 0;
        return p_stTree;
    }
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    ulSurfState = p_stDynamReport->m_ulCurrSurfaceState;
    xTestMask = (unsigned short)stParam.uParam.lValue;
    *p_lValue = 0;
    switch (eCondId) {
    case eCond_IsZDMCollideWithObstacle:
        if (ulSurfState)
            *p_lValue = TestCollidedMaterial(p_stDynamReport->m_stObstacle.hCollidedMaterial, xTestMask);
        break;
    case eCond_IsZDMCollideWithWall:
        if (ulSurfState & 4)
            *p_lValue = TestCollidedMaterial(p_stDynamReport->m_stWall.hCollidedMaterial, xTestMask);
        break;
    case eCond_IsZDMCollideWithGround:
        if (ulSurfState & 1)
            *p_lValue = TestCollidedMaterial(p_stDynamReport->m_stGround.hCollidedMaterial, xTestMask);
        break;
    case eCond_IsZDMCollideWithCeiling:
        if (ulSurfState & 0x10)
            *p_lValue = TestCollidedMaterial(p_stDynamReport->m_stCeil.hCollidedMaterial, xTestMask);
        break;
    }
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stCustomBitsCond(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    unsigned int ulMask;
    tdeCondId_ eCondId;
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    tdstGetSetParam_ stParam;
    eCondId = p_stTree[-1].uDummy.uId.eCondId;
    fn_vGetUltraOperatorPerso(fn_ucGetConditionUltraOperator(eCondId), p_SuperObjPerso, &hNewSuperObjPerso);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    switch (eCondId) {
    default:
        *p_lValue = 0;
        break;
    case eCond_IsCustomBitSet:
        {
            int iBit = stParam.uParam.lValue - 1;
            iBit = (short)iBit;
            if (iBit < 32)
                *p_lValue = ((1 << iBit) & hNewSuperObjPerso->hLinkedObject.p_stCharacter->h_StandardGame->ulCustomBits) ? 1 : 0;
            else
                *p_lValue = ((1 << (iBit - 32)) & hNewSuperObjPerso->hLinkedObject.p_stCharacter->h_StandardGame->ulAICustomBits) ? 1 : 0;
        }
        break;
    case eCond_IsCurrentStateCustomBitSet:
        ulMask = stParam.uParam.ulValue;
        {
            tdstState_* hState = hNewSuperObjPerso->hLinkedObject.p_stCharacter->h_3dData->h_CurrentState;
            *p_lValue = TestStateCustomBits(hState, ulMask);
        }
        break;
    }
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stCollisionWP(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    MTH3D_tdstVector_ stPosWP;
    HIE_tdstSuperObject_* hPerso;
    WP_tdstWayPoint_* hWP;
    tdstGetSetParam_ stParam;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    hPerso = fn_h_StandardGameGetSuperObject(stParam.uParam.p_stEngObjValue->h_StandardGame);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    hWP = stParam.uParam.m_hWayPoint;
    if (!hPerso || !hWP) {
        *p_lValue = 0;
        return p_stTree;
    }
    if (hWP->m_hSuperObject) {
        WP_fnv_WayPoint_ComputeLocation(hWP, &stPosWP);
        MTH3D_M_vSubVector(&stPosWP, &stPosWP, &hPerso->hGlobalMatrix->stTransformMatrix.stCol_3);
    } else {
        MTH3D_M_vSubVector(&stPosWP, &hWP->m_stVertex, &hPerso->hGlobalMatrix->stTransformMatrix.stCol_3);
    }
    {
        float xResult;
        float xRadius;
        float xX = stPosWP.xX;
        float xY = stPosWP.xY;
        float xZ = stPosWP.xZ;
        xRadius = hWP->m_xRadius;
        /* Retail +0x114..0x120 uses this accumulator chain. */
        asm {
            mula.s xX, xX
            madda.s xY, xY
            madda.s xZ, xZ
            msub.s xResult, xRadius, xRadius
        }
        if (!(xResult <= 0.0f))
            *p_lValue = 0;
        else
            *p_lValue = 1;
    }
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stNullVector(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    MTH3D_tdstVector_* p_stVector;
    tdstGetSetParam_ stParam;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    p_stVector = &stParam.uParam.stVectorValue;
    {
        int bResult = MTH_bIsNull(p_stVector->xX);
        if (bResult)
            bResult = MTH_bIsNull(p_stVector->xY);
        bResult = bResult != 0;
        if (bResult)
            bResult = MTH_bIsNull(p_stVector->xZ);
        *p_lValue = bResult ? 1 : 0;
    }
    return p_stTree;
}

/* Word-copy of a vector through a union, as in Procedu1.cxx: MWCC loads all
 * three floats before storing them (a plain struct copy interleaves). */
union tduVector3Words { MTH3D_tdstVector_ v; unsigned int w[3]; };
inline void AI_vCopyVectorF(MTH3D_tdstVector_* _pDst, MTH3D_tdstVector_* _pSrc) {
    *(tduVector3Words*)_pDst = *(tduVector3Words*)_pSrc;
}

tdstNodeInterpret_* fn_p_stMechanicOption(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    DNM_stDynamics* pstDynamic;
    tdstDynam_* h_Dynam;
    int bOption;
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    tdeCondId_ eCondId = p_stTree[-1].uDummy.uId.eCondId;

    fn_vGetUltraOperatorPerso(fn_ucGetConditionUltraOperator(eCondId), p_SuperObjPerso, &hNewSuperObjPerso);

    h_Dynam = hNewSuperObjPerso->hLinkedObject.p_stCharacter->h_Dynam;
    if (!h_Dynam || !fn_p_stDynamGetDynamics(h_Dynam)) {
        *p_lValue = 0;
        return p_stTree;
    }
    pstDynamic = fn_p_stDynamGetDynamics(h_Dynam);

    switch (eCondId) {
    case eCond_IsMechanicAnimation:
        bOption = DNM_M_bDynamicsIsAnimation(pstDynamic);
        break;
    case eCond_IsMechanicCollide:
        bOption = DNM_M_bDynamicsIsCollide(pstDynamic);
        break;
    case eCond_IsMechanicGravity:
        bOption = DNM_M_bDynamicsIsGravity(pstDynamic);
        break;
    case eCond_IsMechanicTilt:
        bOption = DNM_M_bDynamicsIsTilt(pstDynamic);
        break;
    case eCond_IsMechanicGi:
        bOption = DNM_M_bDynamicsIsGi(pstDynamic);
        break;
    case eCond_IsMechanicClimb:
        bOption = DNM_M_bDynamicsIsClimb(pstDynamic);
        break;
    case eCond_IsMechanicOnGround:
        bOption = DNM_M_bDynamicsIsOnGround(pstDynamic);
        break;
    case eCond_IsMechanicSpider:
        bOption = DNM_M_bEndFlag(pstDynamic, 0x100);
        break;
    case eCond_IsMechanicShoot:
        bOption = DNM_M_bDynamicsIsShoot(pstDynamic);
        break;
    case eCond_IsMechanicSwim:
        bOption = DNM_M_bDynamicsIsShoot(pstDynamic);
        break;
    case eCond_IsMechanicNeverFall:
        bOption = DNM_M_bEndFlag(pstDynamic, 0x200000);
        break;
    case eCond_IsMechanicCollisionControl:
        bOption = DNM_M_bFlag(pstDynamic, 0x80);
        break;
    case eCond_IsMechanicKeepSpeedZ:
        bOption = DNM_M_bFlag(pstDynamic, 0x100);
        break;
    case eCond_IsMechanicSpeedLimit:
        bOption = DNM_M_bDynamicsIsSpeedLimit(pstDynamic);
        break;
    case eCond_IsMechanicInertia:
        bOption = DNM_M_bFlag(pstDynamic, 0x400);
        break;
    case eCond_IsMechanicStream:
        bOption = DNM_M_bDynamicsIsStream(pstDynamic);
        break;
    case eCond_IsMechanicStickOnPlatform:
        bOption = DNM_M_bFlag(pstDynamic, 0x1000);
        break;
    case eCond_IsMechanicPatformCrash:
        bOption = DNM_M_bEndFlag(pstDynamic, 0x20);
        break;
    case eCond_CanFall:
        if ((bOption = DNM_M_bEndFlag(pstDynamic, 0x40)) != 0) {
            tdstGetSetParam_ stParam;
            AI_tdstMind_* p_stMind;
            unsigned char ucVectorId;

            {
                HIE_tdstSuperObject_* p_stResultOwnerPerso;
                if (p_stTree->eType == E_ti_Operator) {
                    p_stTree++;
                    p_stTree = fn_p_stOperatorGetPerso(p_SuperObjPerso, p_stTree, &p_stResultOwnerPerso);
                } else
                    p_stResultOwnerPerso = p_SuperObjPerso;
                p_stMind = p_stResultOwnerPerso->hLinkedObject.p_stCharacter->h_Brain->p_stMind;
                ucVectorId = p_stTree->uDummy.uParam.ucValue;
                p_stTree++;
            }

            AI_vCopyVectorF(&stParam.uParam.stVectorValue, &pstDynamic->m_tdstDynamicsComplexBlock.m_stFallTranslation);
            stParam.eType = E_vt_Vector;
            ucVectorId = fn_ucSetDsgVar(ucVectorId, 0, p_stMind, &stParam);
        } else {
            p_stTree = fn_p_stSkipThisArgument(p_stTree);
        }
        break;
    case eCond_IsGiBlock:
    case eCond_IsMechanicBlock:
        bOption = DNM_M_bEndFlag(pstDynamic, 0x10000);
        M_vSetFlag(pstDynamic->m_tdstDynamicsBaseBlock.ulEndFlags, 0x10000, 0);
        break;
    case eCond_IsMechanicScale:
        bOption = DNM_M_bDynamicsIsScale(pstDynamic);
        break;
    case eCond_IsMechanicExec:
        bOption = DNM_M_bEndFlag(pstDynamic, 0x2000);
        M_vSetFlag(pstDynamic->m_tdstDynamicsBaseBlock.ulEndFlags, 0x2000, 0);
        break;
    case eCond_IsMechanicCrash:
        bOption = DNM_M_bEndFlag(pstDynamic, 0x80000);
        break;
    default:
        bOption = 0;
        break;
    }

    *p_lValue = bOption ? 1 : 0;

    return p_stTree;
}

tdstNodeInterpret_* fn_p_stCheckAnimEnd(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    tdeCondId_ eCondId;
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    tdstGetSetParam_ stParam;
    eCondId = p_stTree[-1].uDummy.uId.eCondId;
    fn_vGetUltraOperatorPerso(fn_ucGetConditionUltraOperator(eCondId), p_SuperObjPerso, &hNewSuperObjPerso);
    switch (eCondId) {
    case eCond_CheckAnimEnd:
        *p_lValue = PLA_fn_bTestIfEndOfAnim(hNewSuperObjPerso);
        return p_stTree;
    case eCond_CheckActionEnd:
        *p_lValue = PLA_fn_bTestIfEndOfAction(hNewSuperObjPerso);
        return p_stTree;
    case eCond_IsInAction:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        *p_lValue = PLA_fn_bTestCurrentAction(hNewSuperObjPerso, stParam.uParam.tdxstHandleToState);
        return p_stTree;
    default:
        fn_vOnAIErm_M_UpdateLastError(43, 0);
        return p_stTree;
    }
}

tdstNodeInterpret_* fn_p_stCheckAnimSmooth(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    tdeCondId_ eCondId;
    eCondId = (p_stTree - 1)->uDummy.uId.eCondId;
    fn_vGetUltraOperatorPerso(fn_ucGetConditionUltraOperator(eCondId), p_SuperObjPerso, &hNewSuperObjPerso);
    switch (eCondId) {
    case eCond_CheckAnimSmooth:
        *p_lValue = PLA_fn_bTestIfActorIsInSmoothAnim(hNewSuperObjPerso);
        return p_stTree;
    default:
        fn_vOnAIErm_M_UpdateLastError(43, 0);
        return p_stTree;
    }
}

tdstNodeInterpret_* fn_p_stHierarchySon(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    tdstDynam_* h_Dynam;
    DNM_stDynamics* pstDynamic;
    HIE_tdstSuperObject_* hChild;
    HIE_tdstSuperObject_* hFather;
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    tdstGetSetParam_ stParam;
    fn_vGetUltraOperatorPerso(fn_ucGetConditionUltraOperator(p_stTree[-1].uDummy.uId.eCondId), p_SuperObjPerso, &hNewSuperObjPerso);
    *p_lValue = 0;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    hFather = fn_h_StandardGameGetSuperObject(stParam.uParam.p_stEngObjValue->h_StandardGame);
    h_Dynam = hNewSuperObjPerso->hLinkedObject.p_stCharacter->h_Dynam;
    if (h_Dynam) {
        pstDynamic = fn_p_stDynamGetDynamics(h_Dynam);
        if (pstDynamic) {
            if (DNM_M_bDynamicsIsComplexSize(pstDynamic)) {
                if (pstDynamic->m_tdstDynamicsComplexBlock.m_hPlatform == hFather) {
                    *p_lValue = 1;
                }
                return p_stTree;
            }
        }
    }
    hChild = hFather->hFirstElementDyn;
    if (hChild) {
        do {
            if (hChild == hNewSuperObjPerso) {
                *p_lValue = 1;
                return p_stTree;
            }
            hChild = hChild->hNextBrotherDyn;
        } while (hChild);
    }
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stCheckCapabilities(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    tdeCondId_ eCondId;
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    tdstGetSetParam_ stParam;
    unsigned int ubf32CapabilityToTest = 0;
    unsigned int ubf32BitOfCapability = 0;
    eCondId = p_stTree[-1].uDummy.uId.eCondId;
    fn_vGetUltraOperatorPerso(fn_ucGetConditionUltraOperator(eCondId), p_SuperObjPerso, &hNewSuperObjPerso);
    *p_lValue = 0;
    switch (eCondId) {
    case eCond_HasTheCapability:
    case eCond_HasOneOfTheCapabilities:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        ubf32CapabilityToTest = stParam.uParam.ulValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        ubf32BitOfCapability = stParam.uParam.ulValue;
        break;
    case eCond_HasTheCapabilityNumber:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        ubf32CapabilityToTest = stParam.uParam.ulValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        if ((unsigned char)stParam.uParam.lValue >= 32)
            return p_stTree;
        ubf32BitOfCapability = 1 << (unsigned char)stParam.uParam.lValue;
        break;
    case eCond_PersoHasTheCapability:
    case eCond_PersoHasOneOfTheCapabilities:
        ubf32CapabilityToTest = fn_ulGetCapabilities(M_GetEngineObject(hNewSuperObjPerso));
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        ubf32BitOfCapability = stParam.uParam.ulValue;
        break;
    case eCond_PersoHasTheCapabilityNumber:
        ubf32CapabilityToTest = fn_ulGetCapabilities(M_GetEngineObject(hNewSuperObjPerso));
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        if ((unsigned char)stParam.uParam.lValue >= 32)
            return p_stTree;
        ubf32BitOfCapability = 1 << (unsigned char)stParam.uParam.lValue;
        break;
    }
    if (eCondId == eCond_HasOneOfTheCapabilities || eCondId == eCond_PersoHasOneOfTheCapabilities)
        *p_lValue = (ubf32CapabilityToTest & ubf32BitOfCapability) != 0;
    else
        *p_lValue = ubf32BitOfCapability == (ubf32BitOfCapability & ubf32CapabilityToTest);
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stIsPersoActive(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    tdstGetSetParam_ stParam;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    if (stParam.uParam.p_stEngObjValue->h_StandardGame)
        *p_lValue = GAM_fn_bIsCharacterActive(fn_h_StandardGameGetSuperObject(stParam.uParam.p_stEngObjValue->h_StandardGame));
    else
        *p_lValue = 0;
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stIsCollisionFlag(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    tdstCollSet_* hCollSet;
    tdeCondId_ eCondId;
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    eCondId = p_stTree[-1].uDummy.uId.eCondId;
    fn_vGetUltraOperatorPerso(fn_ucGetConditionUltraOperator(eCondId), p_SuperObjPerso, &hNewSuperObjPerso);
    hCollSet = hNewSuperObjPerso->hLinkedObject.p_stCharacter->h_CollSet;
    switch (eCondId) {
    case eCond_NEstPasEnCollisionAvecMap:
        *p_lValue = fn_bCollSetGetCharacterNoCollisionWithMap(hCollSet);
        break;
    case eCond_NEstPasEnCollisionAvecProjectile:
        *p_lValue = fn_bCollSetGetCharacterNoCollisionWithProjectile(hCollSet);
        break;
    case eCond_NEstPasEnCollisionAvecSecondCharact:
        *p_lValue = fn_bCollSetGetCharacterNoCollisionWithSecondaryCharacter(hCollSet);
        break;
    case eCond_NEstPasEnCollisionAvecMainCharact:
        *p_lValue = fn_bCollSetGetCharacterNoCollisionWithMainCharacter(hCollSet);
        break;
    case eCond_NEstPasEnCollisionAvecAutresSecteurs:
        *p_lValue = fn_bCollSetGetCharacterNoCollisionWithOtherSectors(hCollSet);
        break;
    }
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stIsOf(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    tdeCondId_ eCondId;
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    tdstGetSetParam_ stParam;
    int bResult;
    tdstBrain_* hBrain;
    eCondId = p_stTree[-1].uDummy.uId.eCondId;
    fn_vGetUltraOperatorPerso(fn_ucGetConditionUltraOperator(eCondId), p_SuperObjPerso, &hNewSuperObjPerso);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    switch (eCondId) {
    case eCond_IsInFamily:
        *p_lValue = hNewSuperObjPerso->hLinkedObject.p_stCharacter->h_3dData->h_Family == stParam.uParam.hFamily;
        return p_stTree;
    case eCond_IsInModel:
        hBrain = hNewSuperObjPerso->hLinkedObject.p_stCharacter->h_Brain;
        {
            bResult = hBrain != 0;
            if (bResult)
                bResult = hBrain->p_stMind->p_stAIModel == stParam.uParam.p_stModel;
            *p_lValue = bResult;
        }
        return p_stTree;
    default:
        fn_vOnAIErm_M_UpdateLastError(43, 0);
        return p_stTree;
    }
}

tdstNodeInterpret_* fn_p_stAJoypadIsConnected(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    tdstGetSetParam_ stParam;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    *p_lValue = INO_fn_wIsJoyConnected(stParam.uParam.lValue);
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stAKeyJustPressed(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    *p_lValue = IPT_fn_bAKeyJustPressed();
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stAButtonPadJustPressed(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    *p_lValue = IPT_fn_bAButtonPadJustPressed();
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stDemoCondition(void* p_unknown, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    *p_lValue = g_stEngineStructure.xDemoMode;
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stTooFarCondition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    tdstStandardGame_* param0;
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    fn_vGetUltraOperatorPerso(fn_ucGetConditionUltraOperator((p_stTree - 1)->uDummy.uId.eCondId), p_SuperObjPerso, &hNewSuperObjPerso);
    if (hNewSuperObjPerso == MC_fn_hGetCharacterInMainCharacterNode(MC_fn_hGetFirstMainCharNode()))
        *p_lValue = 0;
    else {
        param0 = hNewSuperObjPerso->hLinkedObject.p_stCharacter->h_StandardGame;
        if (param0) {
            if (param0->ulCustomBits & 0x4c0000)
                *p_lValue = M_bGetFlag(param0->ucMiscFlags, 0x80);
            else
                *p_lValue = 0;
        }
    }
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stCheckSubAnim(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    tdeCondId_ eCondId;
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    tdstGetSetParam_ stParam;
    eCondId = p_stTree[-1].uDummy.uId.eCondId;
    fn_vGetUltraOperatorPerso(fn_ucGetConditionUltraOperator(eCondId), p_SuperObjPerso, &hNewSuperObjPerso);
    switch (eCondId) {
    case eCond_IsSubAnimPlaying:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        *p_lValue = (fn_bTestSubAnim(hNewSuperObjPerso, stParam.uParam.lValue) != 0) ^ 1;
        return p_stTree;
    case eCond_IsInSubAnim:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        *p_lValue = fn_bTestSubAnim(hNewSuperObjPerso, stParam.uParam.lValue);
        return p_stTree;
    case eCond_IsSubAnimNearEnd:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        *p_lValue = fn_bTestSubAnimNearEnd(hNewSuperObjPerso, stParam.uParam.lValue);
        return p_stTree;
    default:
        fn_vOnAIErm_M_UpdateLastError(43, 0);
        return p_stTree;
    }
}

tdstNodeInterpret_* fn_p_stCheckCustomBitSubAnim(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    tdeCondId_ eCondId;
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    tdstGetSetParam_ stParam;
    unsigned int ulSubAnimNumber;
    eCondId = (p_stTree - 1)->uDummy.uId.eCondId;
    fn_vGetUltraOperatorPerso(fn_ucGetConditionUltraOperator(eCondId), p_SuperObjPerso, &hNewSuperObjPerso);
    switch (eCondId) {
    case eCond_TestCBSubAnim:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        ulSubAnimNumber = stParam.uParam.ulValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        *p_lValue = fn_bTestCustomBitSubAnim(hNewSuperObjPerso, ulSubAnimNumber, stParam.uParam.lValue);
        return p_stTree;
    default:
        fn_vOnAIErm_M_UpdateLastError(43, 0);
        return p_stTree;
    }
}

tdstNodeInterpret_* fn_p_stLoadInProgress(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    *p_lValue = fn_bIsLoadInProgress();
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stCheckSAV2LastError(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    tdeCondId_ eCondId;
    eCondId = (p_stTree - 1)->uDummy.uId.eCondId;
    switch (eCondId) {
    case eCond_SAV2LastError:
        *p_lValue = SAV2_LastError();
        return p_stTree;
    default:
        fn_vOnAIErm_M_UpdateLastError(43, 0);
        return p_stTree;
    }
}

tdstNodeInterpret_* fn_p_stCheckMCStatus(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    tdstGetSetParam_ stParam;
    tdeCondId_ eCondId;
    eCondId = (p_stTree - 1)->uDummy.uId.eCondId;
    switch (eCondId) {
    case eCond_CheckMCStatus:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        *p_lValue = SAV2_CheckMCStatus(stParam.uParam.lValue);
        return p_stTree;
    default:
        fn_vOnAIErm_M_UpdateLastError(43, 0);
        return p_stTree;
    }
}
