/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\LNK_Proc.c */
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
typedef struct FIL_tdstFileNameList_ FIL_tdstFileNameList_;
typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct IPT_tdstEntryElement_ IPT_tdstEntryElement_;
typedef struct _SND_tdstBlockEvent _SND_tdstBlockEvent;
typedef struct tdstDynam_ tdstDynam_;
typedef struct tdstLipsSynchroTable_ tdstLipsSynchroTable_;
typedef struct tdstParticleGenerator_ tdstParticleGenerator_;
typedef struct tdstSuperObjectLinks_ tdstSuperObjectLinks_;
typedef struct WP_tdstArc_ WP_tdstArc_;
typedef union anon_0 anon_0;
typedef struct tdstNodeInterpret_ tdstNodeInterpret_;
typedef struct LST2_tdstAnchorToWP_tdHandleOfArcDyn LST2_tdstAnchorToWP_tdHandleOfArcDyn;
typedef struct LNK_CutPoint_ LNK_CutPoint_;
typedef struct LinkActorType_ LinkActorType_;
typedef struct LNK_NetEvent_ LNK_NetEvent_;
typedef struct anon_1 anon_1;
typedef struct tdstGetSetParam_ tdstGetSetParam_;
typedef struct WP_tdstListOfArc_ WP_tdstListOfArc_;
typedef struct IntersectionPoint_ IntersectionPoint_;
typedef struct EnergyZone_ EnergyZone_;

typedef enum LinkState_ {
    LS_Launch = 0,
    LS_CheckCollision = 1,
    LS_Unlaunch = 2,
    LS_Destroying = 3,
    LS_Sleep = 4,
} LinkState_;

typedef enum LinkDisplayMode_ {
    DM_Launch = 0,
    DM_CheckCollision = 1,
    DM_Unlaunch = 2,
    DM_Destroying = 3,
} LinkDisplayMode_;

typedef enum LinkNetEventType_ {
    LNE_CreateCP = 100,
    LNE_SetCPNormal = 101,
    LNE_SetCPSpeed = 102,
    LNE_DeleteCP = 103,
    LNE_MoveCP = 104,
    LNE_SetEnergy = 105,
    LNE_Kill = 106,
    LNE_CPsStatus = 107,
} LinkNetEventType_;

struct WP_tdstArc_ {
    WP_tdstArc_* hNextBrotherDyn; /* +0x0 */
    WP_tdstArc_* hPrevBrotherDyn; /* +0x4 */
    LST2_tdstAnchorToWP_tdHandleOfArcDyn* hFatherDyn; /* +0x8 */
    WP_tdstGraphNode_* m_hNode; /* +0xc */
    unsigned int m_ulCapability; /* +0x10 */
    unsigned int m_ulCapabilityInit; /* +0x14 */
    int m_lWeight; /* +0x18 */
    int m_lWeightInit; /* +0x1c */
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

struct LST2_tdstAnchorToWP_tdHandleOfArcDyn {
    WP_tdstArc_* hFirstElementDyn; /* +0x0 */
    WP_tdstArc_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
};

struct LNK_CutPoint_ {
    MTH3D_tdstVector_ Position; /* +0x0 */
    MTH3D_tdstVector_ Speed; /* +0xc */
    MTH3D_tdstVector_ Normal; /* +0x18 */
    MTH3D_tdstVector_ prevPosition; /* +0x24 */
    int isAgainstActor; /* +0x30 */
};

struct LinkActorType_ {
    signed char iLinkID; /* +0x0 */
    HIE_tdstSuperObject_* p_LinkSPO; /* +0x4 */
    HIE_tdstSuperObject_* p_GhostLinkSPO; /* +0x8 */
    HIE_tdstSuperObject_* p_RefFisher; /* +0xc */
    HIE_tdstSuperObject_* p_RefFish; /* +0x10 */
    int bIsGhost; /* +0x14 */
    LinkState_ State; /* +0x18 */
    unsigned char ui_CutPointNb; /* +0x1c */
    unsigned char ui_Material; /* +0x1d */
    float xLaunchSpeed; /* +0x20 */
    int bStraightLink; /* +0x24 */
    float xEnergy; /* +0x28 */
    float xRay; /* +0x2c */
    float xGaugeSpeedFactor; /* +0x30 */
    LNK_CutPoint_ a_Cutpoint[100]; /* +0x34 */
    unsigned char uiLag; /* +0x1484 */
    unsigned int ulSendDataPeriod; /* +0x1488 */
    unsigned int ulSendStatusPeriod; /* +0x148c */
    unsigned short ulAvailableBand; /* +0x1490 */
    int ui_BCPTimeRead; /* +0x1494 */
    int ui_BCPTimeWrite; /* +0x1498 */
    unsigned int ulInitTime; /* +0x149c */
    unsigned int ulPrevFrameTime; /* +0x14a0 */
    unsigned int ulCurrentTime; /* +0x14a4 */
    unsigned int ulLastFrameDuration; /* +0x14a8 */
    unsigned int ulLastSendDataTime; /* +0x14ac */
    unsigned int ulLastSendStatusTime; /* +0x14b0 */
    int bIsMessageSent; /* +0x14b4 */
};

struct LNK_NetEvent_ {
    signed char iLinkID; /* +0x0 */
    LinkNetEventType_ Event; /* +0x4 */
    int Time; /* +0x8 */
    unsigned char iValue; /* +0xc */
    union {
        MTH3D_tdstVector_ vValue; /* +0x10 */
        float fValue; /* +0x10 */
    };
};

struct anon_1 {
    tduGetSetParam_ uParam; /* +0x0 */
};

struct tdstGetSetParam_ {
    anon_1 uDummy; /* +0x0 */
    tdeVariableType_ eType; /* +0xc */
};

struct WP_tdstListOfArc_ {
    LST2_tdstAnchorToWP_tdHandleOfArcDyn m_hArc; /* +0x0 */
};

struct IntersectionPoint_ {
    float xDist; /* +0x0 */
    MTH3D_tdstVector_ Point; /* +0x4 */
};

struct EnergyZone_ {
    unsigned char ui_LowerBound; /* +0x0 */
    float ui_CollisionDecrease; /* +0x4 */
    float ui_StraightIncrease; /* +0x8 */
};

EnergyZone_ LinkEnergy_Zone[5];
float xLinkPosThr;
int bSendStatus;
int bSendData;
float agoXParam;
/* Not original source, needs cleaning up: volatile reproduces retail reloading agoType after storing it in LNK_fn_p_SetAgo. */
volatile int agoType;
unsigned short ui_BCPindexWrite;
unsigned short ui_BCPindexRead;
LNK_NetEvent_ a_NetBuffer[1000];
LinkActorType_ linkStructure[8];
GLI_tdstMaterial_* hVisualMaterial[3];
MTH3D_tdstVector_ vNullVector;
MTH3D_tdstVector_ g_stCollideResultPoint;
int g_hSuperObjectHit;
unsigned int g_ulCollideTimeCounter;
tdstEngineStructure_ g_stEngineStructure;
unsigned int g_ulMode;
MTH3D_tdstVector_ g_stCollideParameterVector;
MTH3D_tdstVector_ g_stCollideParameterPoint;
MTH3D_tdstVector_ g_stCollideResultVector;

typedef struct {
    unsigned int xX;
    unsigned int xY;
    unsigned int xZ;
} tdstRawVector;

void fn_vComputeCollideResult(HIE_tdstSuperObject_* hSender);
void fn_vGetUltraOperatorPerso(unsigned char bYouHaveRightToUseThisFunction, HIE_tdstSuperObject_* hCurrentSuperObjPerso, HIE_tdstSuperObject_** hNewSuperObjPerso);
unsigned char fn_ucGetProcedureUltraOperator(tdeProcedureId_ eProcId);
unsigned char fn_ucGetFunctionUltraOperator(tdeFuncId_ eFuncId);
void fn_StateConstructor(LinkActorType_* p_link);
void AGO_vAddParticle(unsigned int PartType, MTH3D_tdstVector_* p_stPosition, MTH3D_tdstVector_* p_stDirection, void* hVisualMaterial, float parameter);
tdstNodeInterpret_* fn_p_stEvalTree(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);

#pragma auto_inline on
static LinkActorType_* fn_p_SPO2Link(HIE_tdstSuperObject_* hSPO)
{
    unsigned char k;

    for (k = 0; k < 8; k++) {
        if (linkStructure[k].p_LinkSPO == hSPO) {
            return &linkStructure[k];
        }
    }
    return 0;
}
#pragma auto_inline reset

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void fn_DisplayLink(LinkActorType_* p_link, LinkDisplayMode_ displayMode);
HIE_tdstSuperObject_* fn_p_Fisher2Fish(HIE_tdstSuperObject_* p_Fisher);
void fn_NetSendEvent(LinkActorType_* p_link, LinkNetEventType_ LNEvent, unsigned char iV, MTH3D_tdstVector_* vV, float fV);
void fn_NetReceiveEvents(LinkActorType_* p_link);
tdstNodeInterpret_* LNK_fn_SetSendStatusPeriod(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* LNK_fn_SetSendDataRate(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* LNK_fn_p_SetLag(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
int fn_CrunchLink(LinkActorType_* p_link);
unsigned char fn_Launch(LinkActorType_* p_link);
int fn_DeleteLoops(LinkActorType_* p_link);
IntersectionPoint_* fn_stSegmentDistance(LinkActorType_* p_link, unsigned short k, unsigned short i);
void fn_Mechanics(LinkActorType_* p_link);
void fn_MoveCutPoint(LinkActorType_* p_link, unsigned short k);
int fn_CheckDeletedCutPoint(LinkActorType_* p_link, int k);
void fn_CheckNewCutPoint(LinkActorType_* p_link, unsigned short k);
void fn_DeleteCutPoint(LinkActorType_* p_link, unsigned char uiStart, unsigned char uiEnd);
void fn_InsertCutPoint(LinkActorType_* p_link, MTH3D_tdstVector_* p_vPosition, MTH3D_tdstVector_* p_vNormal, MTH3D_tdstVector_* p_vSpeed, int uc_index);
void fn_CollisionRayCastLnKProc(LinkActorType_* p_link, MTH3D_tdstVector_* p_vPoint, MTH3D_tdstVector_* p_vDirection, unsigned long ulMode);
void fn_StateConstructor(LinkActorType_* p_link);
tdstNodeInterpret_* LNK_fn_p_FollowLinkDirection(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
tdstNodeInterpret_* LNK_fn_SetUnlaunch(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* LNK_fn_SetFlagStraight(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* LNK_fn_SetLaunchSpeed(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* LNK_fn_p_SetGaugeSpeed(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* LNK_fn_p_GetCutPoint(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
tdstNodeInterpret_* LNK_fn_p_GetNoCutPoints(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
tdstNodeInterpret_* LNK_fn_p_Kill(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
tdstNodeInterpret_* LNK_fn_p_DoBehaviour(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
tdstNodeInterpret_* LNK_fn_p_SetAgo(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* LNK_fn_p_Init(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
tdstNodeInterpret_* LNK_fn_p_InitAll(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);

void fn_MoveCutPoint(LinkActorType_* p_link, unsigned short k);

/* Retail schedules the NetBuffer loop's registers (constant in t0, element
 * pointer in a3) only at optimization level 4. */
#pragma push
#pragma optimization_level 4
tdstNodeInterpret_* LNK_fn_p_InitAll(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    int k;

    for (k = 0; k < 8; k++) {
        linkStructure[k].p_GhostLinkSPO = 0;
        linkStructure[k].p_LinkSPO = 0;
        linkStructure[k].iLinkID = -1;
    }
    ui_BCPindexWrite = 0;
    ui_BCPindexRead = 0;
    for (k = 0; k < 1000; k++) {
        a_NetBuffer[k].Time = 30000000;
    }
    vNullVector.xX = 0; vNullVector.xY = 0; vNullVector.xZ = 0;
    agoType = 21;
    return p_stTree;
}
#pragma pop

HIE_tdstSuperObject_* fn_h_StandardGameGetSuperObject(tdstStandardGame_* h_StdGame);

#pragma auto_inline on
static LinkActorType_* fn_p_NewLink(HIE_tdstSuperObject_* hSPO)
{
    unsigned char k;

    for (k = 0; k < 8; k++) {
        if (linkStructure[k].p_LinkSPO == 0) {
            linkStructure[k].iLinkID = k;
            linkStructure[k].p_LinkSPO = hSPO;
            return &linkStructure[k];
        }
    }
    return 0;
}
#pragma auto_inline reset

tdstNodeInterpret_* LNK_fn_p_Init(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    unsigned short cp;
    HIE_tdstSuperObject_* pRemoteSPOLink;
    tdstGetSetParam_ stValue;
    unsigned char k;
    LinkActorType_* p_link;
    LinkActorType_* p_RemoteLink;

    p_link = fn_p_NewLink(p_SuperObjPerso);

    if (p_link) {

        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        p_link->p_RefFisher = fn_h_StandardGameGetSuperObject(stValue.uDummy.uParam.p_stEngObjValue->h_StandardGame);
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        p_link->p_RefFish = fn_h_StandardGameGetSuperObject(stValue.uDummy.uParam.p_stEngObjValue->h_StandardGame);

        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        pRemoteSPOLink = fn_h_StandardGameGetSuperObject(stValue.uDummy.uParam.p_stEngObjValue->h_StandardGame);
        if (pRemoteSPOLink && pRemoteSPOLink != p_SuperObjPerso) {
            p_link->bIsGhost = 1;
            p_RemoteLink = fn_p_SPO2Link(pRemoteSPOLink);
            if (p_RemoteLink) {
                p_link->iLinkID = p_RemoteLink->iLinkID;
                p_RemoteLink->p_GhostLinkSPO = p_SuperObjPerso;
            }
        } else {
            p_link->bIsGhost = 0;
        }

        for (k = 0; k < 3; k++) {
            p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
            hVisualMaterial[k] = stValue.uDummy.uParam.hVisualMaterial;
        }

        p_link->xRay = 0.7f;

        p_link->ui_CutPointNb = cp = 2;

        ((tdstRawVector*)&p_link->a_Cutpoint[0].Position)->xX = *(unsigned int*)&p_link->p_RefFisher->hGlobalMatrix->stTransformMatrix.stCol_3.xX; ((tdstRawVector*)&p_link->a_Cutpoint[0].Position)->xY = *(unsigned int*)&p_link->p_RefFisher->hGlobalMatrix->stTransformMatrix.stCol_3.xY; ((tdstRawVector*)&p_link->a_Cutpoint[0].Position)->xZ = *(unsigned int*)&p_link->p_RefFisher->hGlobalMatrix->stTransformMatrix.stCol_3.xZ; p_link->a_Cutpoint[0].Position.xZ += 1.2f; ((tdstRawVector*)&p_link->a_Cutpoint[cp - 1].Position)->xX = *(unsigned int*)&p_link->p_RefFish->hGlobalMatrix->stTransformMatrix.stCol_3.xX; ((tdstRawVector*)&p_link->a_Cutpoint[cp - 1].Position)->xY = *(unsigned int*)&p_link->p_RefFish->hGlobalMatrix->stTransformMatrix.stCol_3.xY; ((tdstRawVector*)&p_link->a_Cutpoint[cp - 1].Position)->xZ = *(unsigned int*)&p_link->p_RefFish->hGlobalMatrix->stTransformMatrix.stCol_3.xZ; p_link->a_Cutpoint[1].Position.xZ += 0.05f;

        p_link->bStraightLink = 0;

        p_link->xEnergy = 30.0f;

        p_link->xLaunchSpeed = 100.0f;

        p_link->xGaugeSpeedFactor = 1.0f;

        p_link->ui_Material = 1;

        p_link->ulSendDataPeriod = 166;

        p_link->ulSendStatusPeriod = 2000;

        p_link->ulLastSendDataTime = 0;

        p_link->ulAvailableBand = 0;

        p_link->ulInitTime = p_link->ulPrevFrameTime = g_stEngineStructure.stEngineTimer.ulCurrentTimerCount;

        p_link->State = LS_Launch;
        fn_StateConstructor(p_link);

        for (k = 0; k < 50; k++)
        {
            p_link->a_Cutpoint[k].prevPosition.xX = 0;
            p_link->a_Cutpoint[k].prevPosition.xY = 0;
            p_link->a_Cutpoint[k].prevPosition.xZ = 0;
        }

        ((tdstRawVector*)&p_link->a_Cutpoint[0].prevPosition)->xX = ((tdstRawVector*)&p_link->a_Cutpoint[0].Position)->xX; ((tdstRawVector*)&p_link->a_Cutpoint[0].prevPosition)->xY = ((tdstRawVector*)&p_link->a_Cutpoint[0].Position)->xY; ((tdstRawVector*)&p_link->a_Cutpoint[0].prevPosition)->xZ = ((tdstRawVector*)&p_link->a_Cutpoint[0].Position)->xZ;
        ((tdstRawVector*)&p_link->a_Cutpoint[cp - 1].prevPosition)->xX = ((tdstRawVector*)&p_link->a_Cutpoint[cp - 1].Position)->xX; ((tdstRawVector*)&p_link->a_Cutpoint[cp - 1].prevPosition)->xY = ((tdstRawVector*)&p_link->a_Cutpoint[cp - 1].Position)->xY; ((tdstRawVector*)&p_link->a_Cutpoint[cp - 1].prevPosition)->xZ = ((tdstRawVector*)&p_link->a_Cutpoint[cp - 1].Position)->xZ;

        p_link->ui_BCPTimeWrite = 0;
        p_link->ui_BCPTimeRead = p_link->bIsGhost ? 1 : 0;

        p_link->uiLag = 0;

        p_link->bIsMessageSent = 1;

        p_stValue->uDummy.uParam.lValue = 1;
        p_stValue->eType = E_vt_Integer;
        return p_stTree;
    } else {
        p_stValue->uDummy.uParam.lValue = 0;
        p_stValue->eType = E_vt_Integer;
        return p_stTree;
    }
}

tdstNodeInterpret_* LNK_fn_p_SetAgo(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stValue;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    agoType = stValue.uDummy.uParam.lValue;
    if (agoType < 0) agoType = 0;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    agoXParam = stValue.uDummy.uParam.xValue;

    return p_stTree;
}

int rand(void);

inline void LNK_vCheckStraightCollision(LinkActorType_* _p_link)
{
    MTH3D_tdstVector_ stDiff;
    LinkActorType_* p_link = _p_link; /* local copy: retail's AGO_vAddParticle argument order */

    stDiff.xX = p_link->a_Cutpoint[1].Position.xX - p_link->a_Cutpoint[0].Position.xX;
    stDiff.xY = p_link->a_Cutpoint[1].Position.xY - p_link->a_Cutpoint[0].Position.xY;
    stDiff.xZ = p_link->a_Cutpoint[1].Position.xZ - p_link->a_Cutpoint[0].Position.xZ;
    fn_CollisionRayCastLnKProc(p_link, &p_link->a_Cutpoint[0].Position, &stDiff, 0);
    if (g_stCollideResultPoint.xX == 0.0f && g_stCollideResultPoint.xY == 0.0f && g_stCollideResultPoint.xZ == 0.0f) {
    } else {
        AGO_vAddParticle(45, &g_stCollideResultPoint, &g_stCollideResultPoint, hVisualMaterial[p_link->ui_Material], 4.0f);
        p_link->State = LS_Destroying;
        fn_StateConstructor(p_link);
    }
}

inline void LNK_vCheckNewCutPoints(LinkActorType_* p_link)
{
    unsigned short n;
    unsigned short k;

    n = p_link->ui_CutPointNb;
    for (k = 0; k < n - 1; k++) fn_CheckNewCutPoint(p_link, k);
}

/* fn_Mechanics expanded in LNK_fn_p_DoBehaviour (retail line map keeps it
   on one caller line); the extern fn_Mechanics keeps its own body. */
static inline void LNK_vMechanicsInline(LinkActorType_* p_link)
{
    int n;
    unsigned short k;

    n = (unsigned short)(p_link->ui_CutPointNb - 2);
    if (n > 0) {
        for (k = 0; k < n; k++) {
            fn_MoveCutPoint(p_link, k);
        }
        if (bSendStatus) {
            fn_NetSendEvent(p_link, (LinkNetEventType_)0x6b, 0, &vNullVector, 0.0f);
        }
    }
}

inline HIE_tdstSuperObject_* LNK_hFindFisher(LinkActorType_* p_link)
{
    HIE_tdstSuperObject_* p_Fish;

    p_Fish = fn_p_Fisher2Fish(p_link->p_RefFisher);
    while (p_Fish && p_Fish != p_link->p_RefFisher) p_Fish = fn_p_Fisher2Fish(p_Fish);
    return p_Fish;
}

inline void LNK_vSavePrevPositions(LinkActorType_* p_link)
{
    unsigned short i;
    unsigned char n;

    n = p_link->ui_CutPointNb;
    for (i = 0; i < n - 1; i++) {
        ((tdstRawVector*)&p_link->a_Cutpoint[i].prevPosition)->xX = ((tdstRawVector*)&p_link->a_Cutpoint[i].Position)->xX; ((tdstRawVector*)&p_link->a_Cutpoint[i].prevPosition)->xY = ((tdstRawVector*)&p_link->a_Cutpoint[i].Position)->xY; ((tdstRawVector*)&p_link->a_Cutpoint[i].prevPosition)->xZ = ((tdstRawVector*)&p_link->a_Cutpoint[i].Position)->xZ;
    }
}

tdstNodeInterpret_* LNK_fn_p_DoBehaviour(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    LinkActorType_* p_link;
    LinkState_ OldState;
    unsigned short cp;
    unsigned char k;

    p_link = fn_p_SPO2Link(p_SuperObjPerso);
    if (p_link) {
        OldState = p_link->State;
        p_link->ulCurrentTime = g_stEngineStructure.stEngineTimer.ulCurrentTimerCount;
        if (!p_link->bIsGhost) {
            if (p_link->ulCurrentTime - p_link->ulLastSendDataTime > p_link->ulSendDataPeriod) {
                p_link->ulLastSendDataTime = p_link->ulCurrentTime;
                p_link->bIsMessageSent = (rand() % 10) < 9;
            } else {
                p_link->bIsMessageSent = 0;
            }
            if (p_link->ulCurrentTime - p_link->ulLastSendStatusTime > p_link->ulSendStatusPeriod) {
                p_link->ulLastSendStatusTime = p_link->ulCurrentTime;
                bSendStatus = (rand() % 10) < 9;
            } else {
                bSendStatus = 0;
            }
        } else {
            p_link->bIsMessageSent = 0;
            bSendStatus = 0;
        }
        bSendData = p_link->bIsMessageSent;
        p_link->ui_BCPTimeWrite++;

        cp = p_link->ui_CutPointNb;
        switch (p_link->State) {
        case LS_CheckCollision:
            ((tdstRawVector*)&p_link->a_Cutpoint[0].Position)->xX = *(unsigned int*)&p_link->p_RefFisher->hGlobalMatrix->stTransformMatrix.stCol_3.xX; ((tdstRawVector*)&p_link->a_Cutpoint[0].Position)->xY = *(unsigned int*)&p_link->p_RefFisher->hGlobalMatrix->stTransformMatrix.stCol_3.xY; ((tdstRawVector*)&p_link->a_Cutpoint[0].Position)->xZ = *(unsigned int*)&p_link->p_RefFisher->hGlobalMatrix->stTransformMatrix.stCol_3.xZ; p_link->a_Cutpoint[0].Position.xZ += 1.2f; ((tdstRawVector*)&p_link->a_Cutpoint[cp - 1].Position)->xX = *(unsigned int*)&p_link->p_RefFish->hGlobalMatrix->stTransformMatrix.stCol_3.xX; ((tdstRawVector*)&p_link->a_Cutpoint[cp - 1].Position)->xY = *(unsigned int*)&p_link->p_RefFish->hGlobalMatrix->stTransformMatrix.stCol_3.xY; ((tdstRawVector*)&p_link->a_Cutpoint[cp - 1].Position)->xZ = *(unsigned int*)&p_link->p_RefFish->hGlobalMatrix->stTransformMatrix.stCol_3.xZ; p_link->a_Cutpoint[cp - 1].Position.xZ += 0.05f;

            if (!p_link->bIsGhost) {

                if (p_link->bStraightLink) {
                    LNK_vCheckStraightCollision(p_link);
                } else {
                    fn_DeleteLoops(p_link);
                    LNK_vCheckNewCutPoints(p_link);
                    for (cp = 0; cp < p_link->ui_CutPointNb - 2; ) if (!fn_CheckDeletedCutPoint(p_link, cp)) cp++;
                    LNK_vMechanicsInline(p_link);
                }
            } else {
                fn_NetReceiveEvents(p_link);
            }

            LNK_vSavePrevPositions(p_link);
            fn_DisplayLink(p_link, DM_CheckCollision);
            break;

        case LS_Launch:
            ((tdstRawVector*)&p_link->a_Cutpoint[0].Position)->xX = *(unsigned int*)&p_link->p_RefFisher->hGlobalMatrix->stTransformMatrix.stCol_3.xX; ((tdstRawVector*)&p_link->a_Cutpoint[0].Position)->xY = *(unsigned int*)&p_link->p_RefFisher->hGlobalMatrix->stTransformMatrix.stCol_3.xY; ((tdstRawVector*)&p_link->a_Cutpoint[0].Position)->xZ = *(unsigned int*)&p_link->p_RefFisher->hGlobalMatrix->stTransformMatrix.stCol_3.xZ; p_link->a_Cutpoint[0].Position.xZ += 1.2f; ((tdstRawVector*)&p_link->a_Cutpoint[1].Position)->xX = *(unsigned int*)&p_link->p_RefFish->hGlobalMatrix->stTransformMatrix.stCol_3.xX; ((tdstRawVector*)&p_link->a_Cutpoint[1].Position)->xY = *(unsigned int*)&p_link->p_RefFish->hGlobalMatrix->stTransformMatrix.stCol_3.xY; ((tdstRawVector*)&p_link->a_Cutpoint[1].Position)->xZ = *(unsigned int*)&p_link->p_RefFish->hGlobalMatrix->stTransformMatrix.stCol_3.xZ; p_link->a_Cutpoint[1].Position.xZ += 0.05f;
            k = fn_Launch(p_link);
            switch (k) {
            case 0:
                fn_DisplayLink(p_link, DM_Launch);
                break;
            case 1:
                if (LNK_hFindFisher(p_link) == NULL) {
                    p_link->State = LS_CheckCollision;
                    fn_StateConstructor(p_link);
                } else {
                    p_link->State = LS_Destroying;
                    fn_StateConstructor(p_link);
                }
                break;
            case 2:
                p_link->State = LS_Destroying;
                fn_StateConstructor(p_link);
                break;
            }
            fn_DisplayLink(p_link, DM_Launch);
            break;

        case LS_Unlaunch:
            ((tdstRawVector*)&p_link->a_Cutpoint[0].Position)->xX = *(unsigned int*)&p_link->p_RefFisher->hGlobalMatrix->stTransformMatrix.stCol_3.xX; ((tdstRawVector*)&p_link->a_Cutpoint[0].Position)->xY = *(unsigned int*)&p_link->p_RefFisher->hGlobalMatrix->stTransformMatrix.stCol_3.xY; ((tdstRawVector*)&p_link->a_Cutpoint[0].Position)->xZ = *(unsigned int*)&p_link->p_RefFisher->hGlobalMatrix->stTransformMatrix.stCol_3.xZ; p_link->a_Cutpoint[0].Position.xZ += 1.2f;
            if (fn_CrunchLink(p_link)) {
                p_link->ui_CutPointNb = 0;
                p_link->State = LS_Sleep;
                fn_StateConstructor(p_link);
            } else {
                fn_DisplayLink(p_link, DM_Unlaunch);
            }
            break;

        case LS_Destroying:
            ((tdstRawVector*)&p_link->a_Cutpoint[0].Position)->xX = *(unsigned int*)&p_link->p_RefFish->hGlobalMatrix->stTransformMatrix.stCol_3.xX; ((tdstRawVector*)&p_link->a_Cutpoint[0].Position)->xY = *(unsigned int*)&p_link->p_RefFish->hGlobalMatrix->stTransformMatrix.stCol_3.xY; ((tdstRawVector*)&p_link->a_Cutpoint[0].Position)->xZ = *(unsigned int*)&p_link->p_RefFish->hGlobalMatrix->stTransformMatrix.stCol_3.xZ; p_link->a_Cutpoint[0].Position.xZ += 0.05f;
            if (fn_CrunchLink(p_link)) {
                p_link->ui_CutPointNb = 0;
                p_link->State = LS_Sleep;
                fn_StateConstructor(p_link);
            } else {
                fn_DisplayLink(p_link, DM_Destroying);
            }
            break;
        }

        p_link->ulLastFrameDuration = p_link->ulCurrentTime - p_link->ulPrevFrameTime;
        p_link->ulPrevFrameTime = p_link->ulCurrentTime;

        switch (p_link->State) {
        case LS_Sleep:
            if (OldState == LS_Unlaunch) {
                k = 3;
            } else if (OldState == LS_Destroying) {
                k = 4;
            } else {
                k = 0;
            }
            break;
        case LS_Launch:
            k = 2;
            break;
        default:
            if (p_link->bStraightLink && p_link->xEnergy >= 60.0f) {
                p_link->xEnergy = 0;
                k = 5;
            } else {
                k = 1;
            }
            break;
        }

        p_stValue->uDummy.uParam.lValue = k;
        p_stValue->eType = E_vt_Integer;
        return p_stTree;
    } else {
        p_stValue->uDummy.uParam.lValue = 0;
        p_stValue->eType = E_vt_Integer;
        return p_stTree;
    }
}

tdstNodeInterpret_* LNK_fn_p_Kill(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    LinkActorType_* p_link;
    HIE_tdstSuperObject_* hNewSuperObjPerso;

    fn_vGetUltraOperatorPerso(fn_ucGetFunctionUltraOperator(p_stTree[-1].uDummy.uId.eFuncId), p_SuperObjPerso, &hNewSuperObjPerso);
    p_link = fn_p_SPO2Link(hNewSuperObjPerso);
    if (p_link) {
        p_link->State = 4;
        fn_StateConstructor(p_link);
        p_stValue->uDummy.uParam.lValue = 1;
        p_stValue->eType = (tdeVariableType_)6;
        return p_stTree;
    } else {
        p_stValue->uDummy.uParam.lValue = 0;
        p_stValue->eType = (tdeVariableType_)6;
        return p_stTree;
    }
}

tdstNodeInterpret_* LNK_fn_p_GetNoCutPoints(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    LinkActorType_* p_link;

    fn_vGetUltraOperatorPerso(fn_ucGetFunctionUltraOperator(p_stTree[-1].uDummy.uId.eFuncId), p_SuperObjPerso, &hNewSuperObjPerso);
    p_link = fn_p_SPO2Link(hNewSuperObjPerso);
    p_stValue->uDummy.uParam.ulValue = (unsigned short)(p_link ? p_link->ui_CutPointNb : 0);
    p_stValue->eType = (tdeVariableType_)6;
    return p_stTree;
}

tdstNodeInterpret_* LNK_fn_p_GetCutPoint(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    tdstGetSetParam_ stValue;
    unsigned short i;
    LinkActorType_* p_link;

    fn_vGetUltraOperatorPerso(fn_ucGetFunctionUltraOperator(p_stTree[-1].uDummy.uId.eFuncId), p_SuperObjPerso, &hNewSuperObjPerso);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    i = stValue.uDummy.uParam.uwValue;
    p_link = fn_p_SPO2Link(hNewSuperObjPerso);
    if (p_link) {
        if (i < p_link->ui_CutPointNb && i >= 0) {
            ((tdstRawVector*)&p_stValue->uDummy.uParam.stVectorValue)->xX = ((tdstRawVector*)&p_link->a_Cutpoint[i].Position)->xX;
            ((tdstRawVector*)&p_stValue->uDummy.uParam.stVectorValue)->xY = ((tdstRawVector*)&p_link->a_Cutpoint[i].Position)->xY;
            ((tdstRawVector*)&p_stValue->uDummy.uParam.stVectorValue)->xZ = ((tdstRawVector*)&p_link->a_Cutpoint[i].Position)->xZ;
            p_stValue->eType = (tdeVariableType_)0x15;
        } else {
            ((tdstRawVector*)&p_stValue->uDummy.uParam.stVectorValue)->xX = ((tdstRawVector*)&vNullVector)->xX;
            ((tdstRawVector*)&p_stValue->uDummy.uParam.stVectorValue)->xY = ((tdstRawVector*)&vNullVector)->xY;
            ((tdstRawVector*)&p_stValue->uDummy.uParam.stVectorValue)->xZ = ((tdstRawVector*)&vNullVector)->xZ;
        }
        p_stValue->eType = (tdeVariableType_)0x15;
    } else {
        ((tdstRawVector*)&p_stValue->uDummy.uParam.stVectorValue)->xX = ((tdstRawVector*)&vNullVector)->xX;
        ((tdstRawVector*)&p_stValue->uDummy.uParam.stVectorValue)->xY = ((tdstRawVector*)&vNullVector)->xY;
        ((tdstRawVector*)&p_stValue->uDummy.uParam.stVectorValue)->xZ = ((tdstRawVector*)&vNullVector)->xZ;
    }
    p_stValue->eType = (tdeVariableType_)0x15;
    return p_stTree;
}

tdstNodeInterpret_* LNK_fn_p_SetGaugeSpeed(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    LinkActorType_* p_link;
    tdstGetSetParam_ stValue;
    HIE_tdstSuperObject_* hNewSuperObjPerso;

    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator(p_stTree[-1].uDummy.uId.eProcedureId), p_SuperObjPerso, &hNewSuperObjPerso);
    p_link = fn_p_SPO2Link(hNewSuperObjPerso);
    if (p_link) {
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        p_link->xGaugeSpeedFactor = (stValue.eType == 8) ? stValue.uDummy.uParam.xValue : (float)stValue.uDummy.uParam.lValue;
    }
    return p_stTree;
}

tdstNodeInterpret_* LNK_fn_SetLaunchSpeed(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    LinkActorType_* p_link;
    tdstGetSetParam_ stValue;
    HIE_tdstSuperObject_* hNewSuperObjPerso;

    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator(p_stTree[-1].uDummy.uId.eProcedureId), p_SuperObjPerso, &hNewSuperObjPerso);
    p_link = fn_p_SPO2Link(hNewSuperObjPerso);
    if (p_link) {
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        p_link->xLaunchSpeed = (float)stValue.uDummy.uParam.ulValue;
        if (p_link->xLaunchSpeed <= 0) p_link->xLaunchSpeed = 5.0f;
    }
    return p_stTree;
}

tdstNodeInterpret_* LNK_fn_SetFlagStraight(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    LinkActorType_* p_link;
    tdstGetSetParam_ stValue;
    HIE_tdstSuperObject_* hNewSuperObjPerso;

    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator(p_stTree[-1].uDummy.uId.eProcedureId), p_SuperObjPerso, &hNewSuperObjPerso);
    p_link = fn_p_SPO2Link(hNewSuperObjPerso);
    if (p_link) {
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        p_link->bStraightLink = stValue.uDummy.uParam.lValue;
        p_link->xEnergy = p_link->bStraightLink ? 0 : 30;
    }
    return p_stTree;
}

tdstNodeInterpret_* LNK_fn_SetUnlaunch(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    LinkActorType_* p_link;

    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator(p_stTree[-1].uDummy.uId.eProcedureId), p_SuperObjPerso, &hNewSuperObjPerso);
    p_link = fn_p_SPO2Link(hNewSuperObjPerso);
    if (p_link) {
        p_link->State = 2;
        fn_StateConstructor(p_link);
    }
    return p_stTree;
}

inline float LNK_xVectorGap(MTH3D_tdstVector_* _p_stA, MTH3D_tdstVector_* _p_stB)
{
    float xX, xY, xZ, xSq, xResult;
    xX = _p_stA->xX - _p_stB->xX; xY = _p_stA->xY - _p_stB->xY; xZ = _p_stA->xZ - _p_stB->xZ;
    asm { mula.s xX, xX }
    asm { madda.s xY, xY }
    asm { madd.s xSq, xZ, xZ }
    asm { sqrt.s xResult, xSq }
    return xResult;
}

/* MTH-style accumulator macros: mula.s/madda.s/madd.s and sqrt.s have no C
   form under MWCC; only those instructions are asm. */
#define LNK_M_vSubVector(_d, _a, _b) { MTH3D_tdstVector_* _pd = (_d); MTH3D_tdstVector_* _pa = (_a); MTH3D_tdstVector_* _pb = (_b); _pd->xX = _pa->xX - _pb->xX; _pd->xY = _pa->xY - _pb->xY; _pd->xZ = _pa->xZ - _pb->xZ; }
inline float LNK_xNorm3f(float _xX, float _xY, float _xZ)
{
    float _xSq;
    float _xR;
    asm { mula.s _xX, _xX }
    asm { madda.s _xY, _xY }
    asm { madd.s _xSq, _xZ, _xZ }
    asm { sqrt.s _xR, _xSq }
    return _xR;
}
#define LNK_M_VECTOR_NORM_TO(_result, _vector) ((_result) = LNK_xNorm3f((_vector).xX, (_vector).xY, (_vector).xZ))

tdstNodeInterpret_* LNK_fn_p_FollowLinkDirection(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    unsigned char cp;
    MTH3D_tdstVector_ vDirection;
    float xNorm;
    float xSpeed;
    tdstGetSetParam_ stValue;
    LinkActorType_* p_link;

    fn_vGetUltraOperatorPerso(fn_ucGetFunctionUltraOperator(p_stTree[-1].uDummy.uId.eFuncId), p_SuperObjPerso, &hNewSuperObjPerso);
    vDirection.xX = 0.0f;
    vDirection.xY = 0.0f;
    vDirection.xZ = 0.0f;
    p_link = fn_p_SPO2Link(p_SuperObjPerso);
    if (p_link) {
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xSpeed = (stValue.eType == 8) ? stValue.uDummy.uParam.xValue : (float)stValue.uDummy.uParam.lValue;
        if (xSpeed <= 0.0f)
            xSpeed = p_link->xLaunchSpeed;
        if (p_link->ui_CutPointNb > 1) {
            cp = p_link->ui_CutPointNb;
            vDirection.xX = p_link->a_Cutpoint[cp - 2].Position.xX - p_link->a_Cutpoint[cp - 1].Position.xX;
            vDirection.xY = p_link->a_Cutpoint[cp - 2].Position.xY - p_link->a_Cutpoint[cp - 1].Position.xY;
            vDirection.xZ = p_link->a_Cutpoint[cp - 2].Position.xZ - p_link->a_Cutpoint[cp - 1].Position.xZ;
            LNK_M_VECTOR_NORM_TO(xNorm, vDirection);
            xSpeed = p_link->ulLastFrameDuration ? xSpeed * p_link->ulLastFrameDuration / 1000.0f : 1.0f;
            if (xNorm > 0.0f) {
                if (cp == 2) {
                    xNorm = LNK_xVectorGap(&p_link->a_Cutpoint[0].Position, &p_link->a_Cutpoint[1].Position);
                    if (xNorm < 5.0f)
                        xNorm = xNorm * (3.5f - xNorm / 2.0f);
                }
                xNorm = xSpeed / xNorm;
                vDirection.xX = vDirection.xX * xNorm;
                vDirection.xY = vDirection.xY * xNorm;
                vDirection.xZ = vDirection.xZ * xNorm;
            } else {
                if (cp > 2)
                    fn_DeleteCutPoint(p_link, cp - 2, cp - 2);
                vDirection.xX = 0.0f;
                vDirection.xY = 0.0f;
                vDirection.xZ = 0.0f;
            }
        } else {
            p_link->State = 2;
            fn_StateConstructor(p_link);
        }
    }
    ((tdstRawVector*)&p_stValue->uDummy.uParam.stVectorValue)->xX = ((tdstRawVector*)&vDirection)->xX;
    ((tdstRawVector*)&p_stValue->uDummy.uParam.stVectorValue)->xY = ((tdstRawVector*)&vDirection)->xY;
    ((tdstRawVector*)&p_stValue->uDummy.uParam.stVectorValue)->xZ = ((tdstRawVector*)&vDirection)->xZ;
    p_stValue->eType = (tdeVariableType_)0x15;
    return p_stTree;
}

/* the cut-point copy and particle call are an inline helper: retail's argument setup order */
inline void LNK_vCheckCollisionParticle(LinkActorType_* p_link)
{
    *(int*)&p_link->a_Cutpoint[1].Position.xX = *(int*)&p_link->a_Cutpoint[2].Position.xX;
    *(int*)&p_link->a_Cutpoint[1].Position.xY = *(int*)&p_link->a_Cutpoint[2].Position.xY;
    *(int*)&p_link->a_Cutpoint[1].Position.xZ = *(int*)&p_link->a_Cutpoint[2].Position.xZ;
    AGO_vAddParticle(45, &p_link->a_Cutpoint[1].Position, &p_link->a_Cutpoint[1].Position, hVisualMaterial[p_link->ui_Material], 4.0f);
}

void fn_StateConstructor(LinkActorType_* p_link)
{
    float xTemp;
    MTH3D_tdstVector_* vPointCP_K;
    MTH3D_tdstVector_* vPointK;
    unsigned char cp_2;
    unsigned char k;

    switch (p_link->State) {
    case LS_CheckCollision:
        LNK_vCheckCollisionParticle(p_link);
        break;
    case LS_Launch:
        p_link->ulInitTime = p_link->ulPrevFrameTime = g_stEngineStructure.stEngineTimer.ulCurrentTimerCount;
        ((tdstRawVector*)&p_link->a_Cutpoint[2].Position)->xX = ((tdstRawVector*)&p_link->a_Cutpoint[0].Position)->xX;
        ((tdstRawVector*)&p_link->a_Cutpoint[2].Position)->xY = ((tdstRawVector*)&p_link->a_Cutpoint[0].Position)->xY;
        ((tdstRawVector*)&p_link->a_Cutpoint[2].Position)->xZ = ((tdstRawVector*)&p_link->a_Cutpoint[0].Position)->xZ;
        break;
    case LS_Unlaunch:
        p_link->ulInitTime = g_stEngineStructure.stEngineTimer.ulCurrentTimerCount;
        break;
    case LS_Destroying:
        p_link->ulInitTime = g_stEngineStructure.stEngineTimer.ulCurrentTimerCount;
        cp_2 = p_link->ui_CutPointNb / 2;
        for (k = 0; k < cp_2; k++) {
            vPointK = &p_link->a_Cutpoint[k].Position;
            vPointCP_K = &p_link->a_Cutpoint[p_link->ui_CutPointNb - 1 - k].Position;
            xTemp = vPointK->xX;
            vPointK->xX = vPointCP_K->xX;
            vPointCP_K->xX = xTemp;
            xTemp = vPointK->xY;
            vPointK->xY = vPointCP_K->xY;
            vPointCP_K->xY = xTemp;
            xTemp = vPointK->xZ;
            vPointK->xZ = vPointCP_K->xZ;
            vPointCP_K->xZ = xTemp;
        }
        break;
    case LS_Sleep:
        fn_NetSendEvent(p_link, (LinkNetEventType_)0x6a, 0, &vNullVector, 0.0f);
        p_link->iLinkID = -1;
        p_link->p_GhostLinkSPO = 0;
        p_link->p_LinkSPO = 0;
        break;
    }
}

void fn_CollisionRayCastLnKProc(LinkActorType_* p_link, MTH3D_tdstVector_* p_vPoint, MTH3D_tdstVector_* p_vDirection, unsigned long ulMode)
{
    *(int*)&g_stCollideParameterPoint.xX = *(int*)&p_vPoint->xX; *(int*)&g_stCollideParameterPoint.xY = *(int*)&p_vPoint->xY; *(int*)&g_stCollideParameterPoint.xZ = *(int*)&p_vPoint->xZ;
    ((int*)&g_stCollideParameterVector)[0] = ((int*)p_vDirection)[0]; ((int*)&g_stCollideParameterVector)[1] = ((int*)p_vDirection)[1]; ((int*)&g_stCollideParameterVector)[2] = ((int*)p_vDirection)[2];
    g_ulMode = ulMode;
    g_ulCollideTimeCounter = g_stEngineStructure.stEngineTimer.ulCurrentTimerCount;
    g_hSuperObjectHit = 0;
    fn_vComputeCollideResult(p_link->p_LinkSPO);
}

#define LNK_vCopyVector(_d, _s) (((int*)(_d))[0] = ((int*)(_s))[0], ((int*)(_d))[1] = ((int*)(_s))[1], ((int*)(_d))[2] = ((int*)(_s))[2])

void fn_InsertCutPoint(LinkActorType_* p_link, MTH3D_tdstVector_* p_vPosition, MTH3D_tdstVector_* p_vNormal, MTH3D_tdstVector_* p_vSpeed, int uc_index)
{
    unsigned char* uc_p_CutPointNb;
    unsigned char k;
    unsigned char bAddPoint;
    float xDx, xDy, xDz, xNorm;

    bAddPoint = 1;
    uc_p_CutPointNb = &p_link->ui_CutPointNb;

    if (*uc_p_CutPointNb < 100)
    {
        if (uc_index == *uc_p_CutPointNb)
        {
            LNK_vCopyVector(&p_link->a_Cutpoint[uc_index].Position, p_vPosition);
            LNK_vCopyVector(&p_link->a_Cutpoint[uc_index].Normal, p_vNormal);
            LNK_vCopyVector(&p_link->a_Cutpoint[uc_index].Speed, p_vSpeed);
            (*uc_p_CutPointNb)++;
        }
        else
        {
            if (uc_index > 0)
            {
                xDx = p_vPosition->xX - p_link->a_Cutpoint[uc_index - 1].Position.xX; xDy = p_vPosition->xY - p_link->a_Cutpoint[uc_index - 1].Position.xY; xDz = p_vPosition->xZ - p_link->a_Cutpoint[uc_index - 1].Position.xZ;
                xNorm = LNK_xNorm3f(xDx, xDy, xDz);
                bAddPoint = (xNorm > 0.001f);
            }

            if (bAddPoint)
            {
                xDx = p_vPosition->xX - p_link->a_Cutpoint[uc_index].Position.xX; xDy = p_vPosition->xY - p_link->a_Cutpoint[uc_index].Position.xY; xDz = p_vPosition->xZ - p_link->a_Cutpoint[uc_index].Position.xZ;
                xNorm = LNK_xNorm3f(xDx, xDy, xDz);
                bAddPoint = (xNorm > 0.001f);
            }

            if (bAddPoint)
            {
                for (k = *uc_p_CutPointNb - 1; k >= uc_index; k--)
                    memcpy(&p_link->a_Cutpoint[k + 1], &p_link->a_Cutpoint[k], sizeof(LNK_CutPoint_));

                LNK_vCopyVector(&p_link->a_Cutpoint[uc_index].Position, p_vPosition);
                LNK_vCopyVector(&p_link->a_Cutpoint[uc_index].Normal, p_vNormal);
                LNK_vCopyVector(&p_link->a_Cutpoint[uc_index].Speed, p_vSpeed);
                (*uc_p_CutPointNb)++;
            }
        }
    }

    if (bAddPoint)
    {
        fn_NetSendEvent(p_link, LNE_CreateCP, uc_index, p_vPosition, 0);
        fn_NetSendEvent(p_link, LNE_SetCPNormal, uc_index, p_vNormal, 0);
        fn_NetSendEvent(p_link, LNE_SetCPSpeed, uc_index, p_vSpeed, 0);
    }
}

void fn_DeleteCutPoint(LinkActorType_* p_link, unsigned char uiStart, unsigned char uiEnd)
{
    unsigned char* p_uiCutPointNb;
    int k;
    int nDeletedCutPoints;

    nDeletedCutPoints = uiEnd - uiStart + 1;

    if (uiStart <= uiEnd)
    {
        p_uiCutPointNb = &p_link->ui_CutPointNb;
        if (*p_uiCutPointNb > 0)
        {
            *p_uiCutPointNb -= nDeletedCutPoints;

            for (k = uiStart; k <= uiEnd; k++)
                fn_NetSendEvent(p_link, LNE_DeleteCP, k, &vNullVector, 0);

            if (uiStart != *p_uiCutPointNb)
            {
                for (k = uiStart; k < *p_uiCutPointNb; k++)
                    memcpy(&p_link->a_Cutpoint[k], &p_link->a_Cutpoint[nDeletedCutPoints + k], sizeof(LNK_CutPoint_));

                p_link->a_Cutpoint[*p_uiCutPointNb].Position.xX = 0; p_link->a_Cutpoint[*p_uiCutPointNb].Position.xY = 0; p_link->a_Cutpoint[*p_uiCutPointNb].Position.xZ = 0;
            }
        }
    }
}

#define LNK_M_vNormalizeVector(_p) \
    { \
        float _xN; \
        LNK_M_VECTOR_NORM_TO(_xN, *(_p)); \
        if (_xN != 0.0f) \
        { \
            _xN = 1.0f / _xN; \
            (_p)->xX = _xN * (_p)->xX; (_p)->xY = _xN * (_p)->xY; (_p)->xZ = _xN * (_p)->xZ; \
        } \
    }
inline float LNK_xMulSubMul(float _xA, float _xB, float _xC, float _xD)
{
    float _xR;
    asm { mula.s _xA, _xB }
    asm { msub.s _xR, _xC, _xD }
    return _xR;
}
#define LNK_M_vCopyWords(_d, _s) { ((int*)(_d))[0] = ((int*)(_s))[0]; ((int*)(_d))[1] = ((int*)(_s))[1]; ((int*)(_d))[2] = ((int*)(_s))[2]; }
#define LNK_M_vSubVect(_d, _a, _b) { (_d)->xX = (_a)->xX - (_b)->xX; (_d)->xY = (_a)->xY - (_b)->xY; (_d)->xZ = (_a)->xZ - (_b)->xZ; }
#define LNK_M_vAddVect(_d, _a, _b) { (_d)->xX = (_a)->xX + (_b)->xX; (_d)->xY = (_a)->xY + (_b)->xY; (_d)->xZ = (_a)->xZ + (_b)->xZ; }
#define LNK_M_vMulScalarVect(_d, _s, _v) { (_d)->xX = (_s) * (_v)->xX; (_d)->xY = (_s) * (_v)->xY; (_d)->xZ = (_s) * (_v)->xZ; }
/* MTH_M_xNeg-style inline: the negated z then colours after the norm (f3/f2)
   as in retail; a plain unary minus swaps them. */
inline float LNK_xNeg(float _xA) { return -_xA; }
#define LNK_M_vNegVect(_d, _v) { (_d)->xX = LNK_xNeg((_v)->xX); (_d)->xY = LNK_xNeg((_v)->xY); (_d)->xZ = LNK_xNeg((_v)->xZ); }
#define LNK_M_bIsNullVect(_v) ((_v)->xX == 0.0f && (_v)->xY == 0.0f && (_v)->xZ == 0.0f)
#define LNK_M_vMiddleVect(_d, _a, _b) \
    { \
        (_d)->xX = (_a)->xX + (_b)->xX; (_d)->xY = (_a)->xY + (_b)->xY; (_d)->xZ = (_a)->xZ + (_b)->xZ; \
        (_d)->xX = 0.5f * (_d)->xX; (_d)->xY = 0.5f * (_d)->xY; (_d)->xZ = 0.5f * (_d)->xZ; \
    }
#define LNK_M_vCrossProductVect(_d, _a, _b) \
    { \
        if ((_d) == (_a) || (_d) == (_b)) \
        { \
            VectTmp.xX = LNK_xMulSubMul((_a)->xY, (_b)->xZ, (_a)->xZ, (_b)->xY); \
            VectTmp.xY = LNK_xMulSubMul((_a)->xZ, (_b)->xX, (_a)->xX, (_b)->xZ); \
            VectTmp.xZ = LNK_xMulSubMul((_a)->xX, (_b)->xY, (_a)->xY, (_b)->xX); \
            LNK_M_vCopyWords(_d, &VectTmp); \
        } \
        else \
        { \
            (_d)->xX = LNK_xMulSubMul((_a)->xY, (_b)->xZ, (_a)->xZ, (_b)->xY); \
            (_d)->xY = LNK_xMulSubMul((_a)->xZ, (_b)->xX, (_a)->xX, (_b)->xZ); \
            (_d)->xZ = LNK_xMulSubMul((_a)->xX, (_b)->xY, (_a)->xY, (_b)->xX); \
        } \
    }
#define LNK_M_vNormalizeVect(_d, _s) \
    { \
        float xNorm; \
        xNorm = LNK_xNorm3f((_s)->xX, (_s)->xY, (_s)->xZ); \
        if (xNorm != 0.0f) \
        { \
            xNorm = 1.0f / xNorm; \
            LNK_M_vMulScalarVect(_d, xNorm, _s); \
        } \
        else \
            *(_d) = *(_s); \
    }

/* Retail inlines a copy of fn_CollisionRayCastLnKProc here (the extra
   inline parameters shift MWCC's register numbering at the particle call). */
static inline void LNK_vRayCastCutPoint(LinkActorType_* p_link, MTH3D_tdstVector_* p_vPoint, MTH3D_tdstVector_* p_vDirection, unsigned long ulMode)
{
    LNK_M_vCopyWords(&g_stCollideParameterPoint, p_vPoint);
    LNK_M_vCopyWords(&g_stCollideParameterVector, p_vDirection);
    g_ulMode = ulMode;
    g_ulCollideTimeCounter = g_stEngineStructure.stEngineTimer.ulCurrentTimerCount;
    g_hSuperObjectHit = 0;
    fn_vComputeCollideResult(p_link->p_LinkSPO);
}
void fn_CheckNewCutPoint(LinkActorType_* p_link, unsigned short k)
{
    MTH3D_tdstVector_* p_stPoint;
    MTH3D_tdstVector_ p_Direction;
    MTH3D_tdstVector_ p_stCollidedPoint1;
    MTH3D_tdstVector_ p_stCollidedPoint2;
    MTH3D_tdstVector_ p_stNormal1;
    MTH3D_tdstVector_ p_stNormal2;
    MTH3D_tdstVector_ p_stPointMid;
    MTH3D_tdstVector_ p_stNormalMid;
    MTH3D_tdstVector_ p_stMovePoint;
    MTH3D_tdstVector_ VectTmp;

    p_stPoint = &p_link->a_Cutpoint[k].Position;
    LNK_M_vSubVect(&p_Direction, &p_link->a_Cutpoint[k + 1].Position, p_stPoint);

    LNK_vRayCastCutPoint(p_link, p_stPoint, &p_Direction, 2);

    if (!LNK_M_bIsNullVect(&g_stCollideResultPoint) && g_hSuperObjectHit != (int)p_link->p_RefFish && g_hSuperObjectHit != (int)p_link->p_RefFisher)
    {
        if (p_link->bStraightLink)
        {
            AGO_vAddParticle(45, &g_stCollideResultPoint, &g_stCollideResultPoint, hVisualMaterial[p_link->ui_Material], 4.0f);
            p_link->State = LS_Destroying;
            fn_StateConstructor(p_link);

            return;
        }

        LNK_M_vCopyWords(&p_stCollidedPoint1, &g_stCollideResultPoint);
        LNK_M_vCopyWords(&p_stNormal1, &g_stCollideResultVector);

        p_stPoint = &p_link->a_Cutpoint[k + 1].Position;
        LNK_M_vSubVect(&p_Direction, &p_link->a_Cutpoint[k].Position, p_stPoint);

        LNK_vRayCastCutPoint(p_link, p_stPoint, &p_Direction, 2);

        if (LNK_M_bIsNullVect(&g_stCollideResultPoint))
        {
            LNK_M_vMulScalarVect(&p_stNormal1, p_link->xRay, &p_stNormal1);
            LNK_M_vAddVect(&p_stCollidedPoint1, &p_stCollidedPoint1, &p_stNormal1);

            fn_InsertCutPoint(p_link, &p_stCollidedPoint1, &p_stNormal1, &vNullVector, k + 1);
        }
        else
        {
            LNK_M_vCopyWords(&p_stCollidedPoint2, &g_stCollideResultPoint);
            LNK_M_vCopyWords(&p_stNormal2, &g_stCollideResultVector);

            LNK_M_vCrossProductVect(&p_stMovePoint, &p_stNormal1, &p_stNormal2);
            if (!LNK_M_bIsNullVect(&p_stMovePoint))
                LNK_M_vNormalizeVect(&p_stMovePoint, &p_stMovePoint);

            LNK_M_vMiddleVect(&p_stPointMid, &p_stCollidedPoint1, &p_stCollidedPoint2);
            LNK_M_vMiddleVect(&p_stNormalMid, &p_stNormal1, &p_stNormal2);

            if (LNK_M_bIsNullVect(&p_stNormalMid))
            {
                LNK_M_vSubVect(&p_stMovePoint, &p_link->a_Cutpoint[k + 1].prevPosition, &p_link->a_Cutpoint[k].Position);
                LNK_M_vAddVect(&p_stMovePoint, &p_stMovePoint, &p_link->a_Cutpoint[k].prevPosition);
                LNK_M_vSubVect(&p_stMovePoint, &p_stMovePoint, &p_link->a_Cutpoint[k].Position);

                LNK_M_vAddVect(&p_stPointMid, &p_stPointMid, &p_stMovePoint);
                LNK_M_vMulScalarVect(&p_Direction, -2.0f, &p_stMovePoint);

                LNK_vRayCastCutPoint(p_link, &p_stPointMid, &p_Direction, 2);

                if (!LNK_M_bIsNullVect(&g_stCollideResultPoint))
                {
                    LNK_M_vCopyWords(&p_stPointMid, &g_stCollideResultPoint);
                    LNK_M_vCopyWords(&p_stNormalMid, &g_stCollideResultVector);
                }
                else
                {
                    LNK_M_vNegVect(&p_Direction, &p_Direction);
                    LNK_M_vNormalizeVect(&p_stNormalMid, &p_Direction);
                }

                LNK_M_vCopyWords(&p_link->a_Cutpoint[k].Position, &p_link->a_Cutpoint[k].prevPosition);
                LNK_M_vCopyWords(&p_link->a_Cutpoint[k + 1].Position, &p_link->a_Cutpoint[k + 1].prevPosition);
                p_stMovePoint.xX = 0.0f; p_stMovePoint.xY = 0.0f; p_stMovePoint.xZ = 0.0f;
            }

            LNK_M_vMulScalarVect(&p_stNormalMid, p_link->xRay, &p_stNormalMid);
            LNK_M_vAddVect(&p_stPointMid, &p_stPointMid, &p_stNormalMid);

            fn_InsertCutPoint(p_link, &p_stPointMid, &p_stNormalMid, &p_stMovePoint, k + 1);
        }
    }
}

inline float LNK_xDotProduct3(float _x1, float _x2, float _y1, float _y2, float _z1, float _z2)
{
    float _r;
    asm { mula.s _x1, _x2 }
    asm { madda.s _y1, _y2 }
    asm { madd.s _r, _z1, _z2 }
    return _r;
}
#define LNK_M_xDotProductVector(_a, _b) LNK_xDotProduct3((_a)->xX, (_b)->xX, (_a)->xY, (_b)->xY, (_a)->xZ, (_b)->xZ)
#define LNK_M_vMiddleVector(_d, _a, _b) \
    { \
        (_d)->xX = (_a)->xX + (_b)->xX; (_d)->xY = (_a)->xY + (_b)->xY; (_d)->xZ = (_a)->xZ + (_b)->xZ; \
        (_d)->xX = 0.5f * (_d)->xX; (_d)->xY = 0.5f * (_d)->xY; (_d)->xZ = 0.5f * (_d)->xZ; \
    }

/* Level 4 gives retail's register choices here (it was a pure renaming at the default level). */
#pragma push
#pragma optimization_level 4
int fn_CheckDeletedCutPoint(LinkActorType_* p_link, int k)
{
    int bRemoved;
    MTH3D_tdstVector_* p_stPointA;
    MTH3D_tdstVector_* p_stPointB;
    MTH3D_tdstVector_* p_stPointC;
    MTH3D_tdstVector_* p_stNormalB;
    MTH3D_tdstVector_ p_tempVector;
    float xNorm;

    p_stPointA = &p_link->a_Cutpoint[k].Position;
    p_stPointB = &p_link->a_Cutpoint[k + 1].Position;
    p_stPointC = &p_link->a_Cutpoint[k + 2].Position;
    p_stNormalB = &p_link->a_Cutpoint[k + 1].Normal;

    LNK_M_vSubVector(&p_tempVector, p_stPointA, p_stPointB);
    LNK_M_VECTOR_NORM_TO(xNorm, p_tempVector);
    if (xNorm < 0.1f)
        bRemoved = 1;
    else
    {
        LNK_M_vNormalizeVector(&p_tempVector);
        xNorm = LNK_M_xDotProductVector(&p_tempVector, p_stNormalB);

        LNK_M_vSubVector(&p_tempVector, p_stPointC, p_stPointB);
        {
            float xNorm2;
            LNK_M_VECTOR_NORM_TO(xNorm2, p_tempVector);
            if (xNorm2 < 0.1f)
                bRemoved = 1;
            else
            {
                float xDot;
                LNK_M_vNormalizeVector(&p_tempVector);
                xDot = LNK_M_xDotProductVector(&p_tempVector, p_stNormalB);

                if (xNorm + xDot < 0.0f)
                    bRemoved = 0;
                else
                    bRemoved = 1;
            }
        }
    }

    if (bRemoved)
    {
        LNK_M_vMiddleVector(p_stPointA, p_stPointA, p_stPointB);
        LNK_M_vMiddleVector(&p_link->a_Cutpoint[k].Normal, &p_link->a_Cutpoint[k].Normal, &p_link->a_Cutpoint[k + 1].Normal);
        fn_DeleteCutPoint(p_link, k + 1, k + 1);
    }

    return bRemoved;
}
#pragma pop


#define LNK_M_vAddVector(_d, _a, _b) { MTH3D_tdstVector_* _pd = (_d); MTH3D_tdstVector_* _pa = (_a); MTH3D_tdstVector_* _pb = (_b); _pd->xX = _pa->xX + _pb->xX; _pd->xY = _pa->xY + _pb->xY; _pd->xZ = _pa->xZ + _pb->xZ; }

static inline void LNK_vMoveCutPointCopy(MTH3D_tdstVector_* _d, MTH3D_tdstVector_* _s)
{
    ((int*)_d)[0] = ((int*)_s)[0]; ((int*)_d)[1] = ((int*)_s)[1]; ((int*)_d)[2] = ((int*)_s)[2];
}

static inline void LNK_vMoveCutPointAdd(MTH3D_tdstVector_* _d, MTH3D_tdstVector_* _a, float _k, float _x, float _y, float _z)
{
    float _mx = _k * _x; float _my = _k * _y; float _mz = _k * _z;
    _d->xX = _a->xX + _mx; _d->xY = _a->xY + _my; _d->xZ = _a->xZ + _mz;
}

static inline void LNK_vMoveCutPointSub(MTH3D_tdstVector_* _d, MTH3D_tdstVector_* _a, float _k, float _x, float _y, float _z)
{
    float _mx = _k * _x; float _my = _k * _y; float _mz = _k * _z;
    _d->xX = _a->xX - _mx; _d->xY = _a->xY - _my; _d->xZ = _a->xZ - _mz;
}

static inline void LNK_vMoveCutPointSubSub(MTH3D_tdstVector_* _d, MTH3D_tdstVector_* _a, MTH3D_tdstVector_* _b, MTH3D_tdstVector_* _c)
{
    float _x = _a->xX - _b->xX;
    float _y = _a->xY - _b->xY;
    float _z = _a->xZ - _b->xZ;
    _d->xX = _x - _c->xX; _d->xY = _y - _c->xY; _d->xZ = _z - _c->xZ;
}

static inline void LNK_vMoveCutPointRayCast(LinkActorType_* p_link, MTH3D_tdstVector_* p_vPoint, MTH3D_tdstVector_* p_vDirection, unsigned long ulMode)
{
    ((int*)&g_stCollideParameterPoint)[0] = ((int*)p_vPoint)[0]; ((int*)&g_stCollideParameterPoint)[1] = ((int*)p_vPoint)[1]; ((int*)&g_stCollideParameterPoint)[2] = ((int*)p_vPoint)[2];
    ((int*)&g_stCollideParameterVector)[0] = ((int*)p_vDirection)[0]; ((int*)&g_stCollideParameterVector)[1] = ((int*)p_vDirection)[1]; ((int*)&g_stCollideParameterVector)[2] = ((int*)p_vDirection)[2];
    g_ulMode = ulMode;
    g_ulCollideTimeCounter = g_stEngineStructure.stEngineTimer.ulCurrentTimerCount;
    g_hSuperObjectHit = 0;
    fn_vComputeCollideResult(p_link->p_LinkSPO);
}

void fn_MoveCutPoint(LinkActorType_* p_link, unsigned short k)
{
    MTH3D_tdstVector_* p_stPointA;
    MTH3D_tdstVector_* p_stPointB;
    MTH3D_tdstVector_* p_stPointC;
    MTH3D_tdstVector_* p_stSpeedB;
    MTH3D_tdstVector_* p_stNormalB;
    MTH3D_tdstVector_ p_tempVector;
    MTH3D_tdstVector_ p_NewPointB;
    MTH3D_tdstVector_ p_stPointD;
    float sumAngle;
    int bMovePoint;
    float xNorm;
    MTH3D_tdstVector_ stSpeedB;

    bMovePoint = 0;

    p_stPointA = &p_link->a_Cutpoint[k].Position;
    p_stPointB = &p_link->a_Cutpoint[k + 1].Position;
    p_stPointC = &p_link->a_Cutpoint[k + 2].Position;
    p_stSpeedB = &p_link->a_Cutpoint[k + 1].Speed;
    p_stNormalB = &p_link->a_Cutpoint[k + 1].Normal;

    if (p_stSpeedB->xX != 0.0f || p_stSpeedB->xY != 0.0f || p_stSpeedB->xZ != 0.0f)
    {
        LNK_M_vSubVector(&p_tempVector, p_stPointA, p_stPointB);
        LNK_M_vNormalizeVector(&p_tempVector);
        xNorm = LNK_M_xDotProductVector(&p_tempVector, p_stSpeedB);

        LNK_M_vSubVector(&p_tempVector, p_stPointC, p_stPointB);
        LNK_M_vNormalizeVector(&p_tempVector);
        sumAngle = LNK_M_xDotProductVector(&p_tempVector, p_stSpeedB);

        sumAngle = xNorm + sumAngle;

        if (sumAngle > 0.125f)
        {
            stSpeedB.xX = p_stSpeedB->xX; stSpeedB.xY = p_stSpeedB->xY; stSpeedB.xZ = p_stSpeedB->xZ;
            LNK_vMoveCutPointAdd(&p_NewPointB, p_stPointB, 0.5f, stSpeedB.xX, stSpeedB.xY, stSpeedB.xZ);
            bMovePoint = 1;
        }
        else if (sumAngle < -0.125f)
        {
            stSpeedB.xX = p_stSpeedB->xX; stSpeedB.xY = p_stSpeedB->xY; stSpeedB.xZ = p_stSpeedB->xZ;
            LNK_vMoveCutPointSub(&p_NewPointB, p_stPointB, 0.5f, stSpeedB.xX, stSpeedB.xY, stSpeedB.xZ);
            bMovePoint = 1;
        }

        if (bMovePoint)
        {
            p_tempVector.xX = p_NewPointB.xX - p_stPointB->xX; p_tempVector.xY = p_NewPointB.xY - p_stPointB->xY; p_tempVector.xZ = p_NewPointB.xZ - p_stPointB->xZ;
            LNK_vMoveCutPointRayCast(p_link, p_stPointB, &p_tempVector, 0);
            if (g_stCollideResultPoint.xX == 0.0f && g_stCollideResultPoint.xY == 0.0f && g_stCollideResultPoint.xZ == 0.0f)
            {
                LNK_vMoveCutPointCopy(p_stPointB, &p_NewPointB);
            }
        }
    }

    LNK_M_vSubVector(&p_tempVector, p_stPointA, p_stPointC);
    LNK_vMoveCutPointRayCast(p_link, p_stPointC, &p_tempVector, 0);

    if (g_stCollideResultPoint.xX == 0.0f && g_stCollideResultPoint.xY == 0.0f && g_stCollideResultPoint.xZ == 0.0f)
    {
        LNK_M_vSubVector(&p_tempVector, p_stPointA, p_stPointB);
        LNK_M_vAddVector(&p_tempVector, &p_tempVector, p_stPointC);
        LNK_M_vSubVector(&p_tempVector, &p_tempVector, p_stPointB);
        p_tempVector.xX = 0.3333f * p_tempVector.xX; p_tempVector.xY = 0.3333f * p_tempVector.xY; p_tempVector.xZ = 0.3333f * p_tempVector.xZ;
        p_NewPointB.xX = p_stPointB->xX + p_tempVector.xX;
        p_NewPointB.xY = p_stPointB->xY + p_tempVector.xY;
        p_NewPointB.xZ = p_stPointB->xZ + p_tempVector.xZ;

        LNK_vMoveCutPointCopy(&p_tempVector, p_stNormalB);
        LNK_M_vAddVector(&p_stPointD, p_stPointB, &p_tempVector);
        LNK_vMoveCutPointSubSub(&p_tempVector, p_stPointB, &p_tempVector, &p_stPointD);

        LNK_vMoveCutPointRayCast(p_link, &p_stPointD, &p_tempVector, 0);
        if (g_stCollideResultPoint.xX == 0.0f && g_stCollideResultPoint.xY == 0.0f && g_stCollideResultPoint.xZ == 0.0f)
        {
            LNK_vMoveCutPointCopy(p_stPointB, &p_NewPointB);
        }
    }
}

void fn_Mechanics(LinkActorType_* p_link)
{
    unsigned short k;
    int n;

    n = (unsigned short)(p_link->ui_CutPointNb - 2);
    if (n > 0) {
        for (k = 0; k < n; k++) {
            fn_MoveCutPoint(p_link, k);
        }
        if (bSendStatus) {
            fn_NetSendEvent(p_link, (LinkNetEventType_)0x6b, 0, &vNullVector, 0.0f);
        }
    }
}

/* mula.s/madda.s/madd.s has no C form under MWCC; only those instructions
   are asm. */
inline float LNK_xDot3(float _x1, float _x2, float _y1, float _y2, float _z1, float _z2)
{
    float _r;
    asm { mula.s _x1, _x2 }
    asm { madda.s _y1, _y2 }
    asm { madd.s _r, _z1, _z2 }
    return _r;
}


IntersectionPoint_* fn_stSegmentDistance(LinkActorType_* p_link, unsigned short k, unsigned short i)
{
    static IntersectionPoint_ DP;
    MTH3D_tdstVector_* p0;
    MTH3D_tdstVector_* p1;
    MTH3D_tdstVector_* p2;
    MTH3D_tdstVector_* p3;
    float s;
    float t;
    float b;
    float e;
    float det;
    MTH3D_tdstVector_ u, v, w;
    float a, c, d, f;

    p0 = &p_link->a_Cutpoint[k].Position;
    p1 = &p_link->a_Cutpoint[k + 1].Position;
    p2 = &p_link->a_Cutpoint[i].Position;
    p3 = &p_link->a_Cutpoint[i + 1].Position;

    u.xX = p1->xX - p0->xX; u.xY = p1->xY - p0->xY; u.xZ = p1->xZ - p0->xZ;
    v.xX = p3->xX - p2->xX; v.xY = p3->xY - p2->xY; v.xZ = p3->xZ - p2->xZ;
    w.xX = p0->xX - p2->xX; w.xY = p0->xY - p2->xY; w.xZ = p0->xZ - p2->xZ;

    a = LNK_xDot3(u.xX, u.xX, u.xY, u.xY, u.xZ, u.xZ);
    b = -LNK_xDot3(u.xX, v.xX, u.xY, v.xY, u.xZ, v.xZ);
    c = LNK_xDot3(v.xX, v.xX, v.xY, v.xY, v.xZ, v.xZ);
    d = LNK_xDot3(u.xX, w.xX, u.xY, w.xY, u.xZ, w.xZ);
    e = -LNK_xDot3(v.xX, w.xX, v.xY, w.xY, v.xZ, w.xZ);
    f = LNK_xDot3(w.xX, w.xX, w.xY, w.xY, w.xZ, w.xZ);

    det = a * c - b * b;

    if (det > 0.0f)
    {
        s = (b * e - c * d) / det;
        t = (b * d - a * e) / det;
        if (s >= 0.0f && s <= 1.0f && t >= 0.0f && t <= 1.0f)
        {
            DP.xDist = a * s * s + 2.0f * (b * s * t + d * s + e * t) + c * t * t + f;

            u.xX = s * u.xX; u.xY = s * u.xY; u.xZ = s * u.xZ;
            v.xX = t * v.xX; v.xY = t * v.xY; v.xZ = t * v.xZ;
            u.xX = p0->xX + u.xX; u.xY = p0->xY + u.xY; u.xZ = p0->xZ + u.xZ;
            v.xX = p2->xX + v.xX; v.xY = p2->xY + v.xY; v.xZ = p2->xZ + v.xZ;

            DP.Point.xX = u.xX + v.xX; DP.Point.xY = u.xY + v.xY; DP.Point.xZ = u.xZ + v.xZ; DP.Point.xX = 0.5f * DP.Point.xX; DP.Point.xY = 0.5f * DP.Point.xY; DP.Point.xZ = 0.5f * DP.Point.xZ;
        }
        else
        {
            DP.xDist = -1.0f;
        }
    }
    else
    {
        DP.xDist = -1.0f;
    }

    return &DP;
}

int fn_DeleteLoops(LinkActorType_* p_link)
{
    static MTH3D_tdstVector_ stFirstSegment;
    static MTH3D_tdstVector_ stLastSegment;
    unsigned char nb;
    int bLoop;
    unsigned short i;
    unsigned short temp16;
    short k;
    IntersectionPoint_* Ipoint;

    Ipoint = NULL;
    i = 0;
    bLoop = 0;
    nb = p_link->ui_CutPointNb;
    if (nb > 3)
    {
        k = -1;
        while (!bLoop && k < nb - 2)
        {
            k++;
            for (i = 0; i < nb - 2; i++)
            {
                if (k != i && k != i - 1 && k != i + 1)
                {
                    Ipoint = fn_stSegmentDistance(p_link, k, i);
                    if (Ipoint->xDist >= 0.0f && Ipoint->xDist < p_link->xRay)
                    {
                        bLoop = 1;
                        break;
                    }
                }
            }
        }

        if (bLoop)
        {
            if (i < k)
            {
                temp16 = k;
                k = i;
                i = temp16;
            }

            stFirstSegment.xX = p_link->a_Cutpoint[k + 1].Position.xX - p_link->a_Cutpoint[k].Position.xX; stFirstSegment.xY = p_link->a_Cutpoint[k + 1].Position.xY - p_link->a_Cutpoint[k].Position.xY; stFirstSegment.xZ = p_link->a_Cutpoint[k + 1].Position.xZ - p_link->a_Cutpoint[k].Position.xZ;
            stLastSegment.xX = p_link->a_Cutpoint[i].Position.xX - p_link->a_Cutpoint[i + 1].Position.xX; stLastSegment.xY = p_link->a_Cutpoint[i].Position.xY - p_link->a_Cutpoint[i + 1].Position.xY; stLastSegment.xZ = p_link->a_Cutpoint[i].Position.xZ - p_link->a_Cutpoint[i + 1].Position.xZ;

            LNK_vCopyVector(&p_link->a_Cutpoint[k + 1].Position, &Ipoint->Point);
            p_link->a_Cutpoint[k + 1].Normal.xX = p_link->a_Cutpoint[k + 1].Normal.xX + p_link->a_Cutpoint[i].Normal.xX; p_link->a_Cutpoint[k + 1].Normal.xY = p_link->a_Cutpoint[k + 1].Normal.xY + p_link->a_Cutpoint[i].Normal.xY; p_link->a_Cutpoint[k + 1].Normal.xZ = p_link->a_Cutpoint[k + 1].Normal.xZ + p_link->a_Cutpoint[i].Normal.xZ;
            p_link->a_Cutpoint[k + 1].Normal.xX = 0.5f * p_link->a_Cutpoint[k + 1].Normal.xX; p_link->a_Cutpoint[k + 1].Normal.xY = 0.5f * p_link->a_Cutpoint[k + 1].Normal.xY; p_link->a_Cutpoint[k + 1].Normal.xZ = 0.5f * p_link->a_Cutpoint[k + 1].Normal.xZ;
            p_link->a_Cutpoint[k + 1].Speed.xX = 0.3f * p_link->a_Cutpoint[k + 1].Normal.xX; p_link->a_Cutpoint[k + 1].Speed.xY = 0.3f * p_link->a_Cutpoint[k + 1].Normal.xY; p_link->a_Cutpoint[k + 1].Speed.xZ = 0.3f * p_link->a_Cutpoint[k + 1].Normal.xZ;

            fn_DeleteCutPoint(p_link, k + 2, i);

            AGO_vAddParticle(45, &Ipoint->Point, &Ipoint->Point, hVisualMaterial[p_link->ui_Material], 4.0f);
        }
    }

    return bLoop;
}

inline float LNK_xSqrt(float _x)
{
    float _r;
    asm { sqrt.s _r, _x }
    return _r;
}

/* fn_Launch's expanded copy of fn_CollisionRayCastLnKProc: retail inlines
   it there but calls it out of line from LNK_fn_p_DoBehaviour, which MWCC
   -inline deferred cannot do for one function (see matching-insights). */
static inline void LNK_vCollisionRayCastInline(LinkActorType_* p_link, MTH3D_tdstVector_* p_vPoint, MTH3D_tdstVector_* p_vDirection, unsigned long ulMode)
{
    *(int*)&g_stCollideParameterPoint.xX = *(int*)&p_vPoint->xX; *(int*)&g_stCollideParameterPoint.xY = *(int*)&p_vPoint->xY; *(int*)&g_stCollideParameterPoint.xZ = *(int*)&p_vPoint->xZ;
    ((int*)&g_stCollideParameterVector)[0] = ((int*)p_vDirection)[0]; ((int*)&g_stCollideParameterVector)[1] = ((int*)p_vDirection)[1]; ((int*)&g_stCollideParameterVector)[2] = ((int*)p_vDirection)[2];
    g_ulMode = ulMode;
    g_ulCollideTimeCounter = g_stEngineStructure.stEngineTimer.ulCurrentTimerCount;
    g_hSuperObjectHit = 0;
    fn_vComputeCollideResult(p_link->p_LinkSPO);
}

inline float LNK_xNorm3(float _xX, float _xY, float _xZ)
{
    float _xSq;
    float _xResult;
    asm { mula.s _xX, _xX }
    asm { madda.s _xY, _xY }
    asm { madd.s _xSq, _xZ, _xZ }
    asm { sqrt.s _xResult, _xSq }
    return _xResult;
}

/* the particle call is an inline helper: retail's argument setup order */
inline void LNK_vLaunchParticle(LinkActorType_* p_link)
{
    AGO_vAddParticle(45, &g_stCollideResultPoint, &g_stCollideResultPoint, hVisualMaterial[p_link->ui_Material], 8.0f);
}

unsigned char fn_Launch(LinkActorType_* p_link)
{
    float xNorm;
    MTH3D_tdstVector_ stDiff;
    float xScale;

    xScale = (float)(p_link->ulCurrentTime - p_link->ulPrevFrameTime);

    if (xScale > 0.0f) xScale = p_link->xLaunchSpeed * xScale / 1000.0f; else xScale = 1.0f;

    stDiff.xX = p_link->a_Cutpoint[1].Position.xX - p_link->a_Cutpoint[2].Position.xX; stDiff.xY = p_link->a_Cutpoint[1].Position.xY - p_link->a_Cutpoint[2].Position.xY; stDiff.xZ = p_link->a_Cutpoint[1].Position.xZ - p_link->a_Cutpoint[2].Position.xZ;
    LNK_vCollisionRayCastInline(p_link, &p_link->a_Cutpoint[0].Position, &stDiff, 0);
    if (g_stCollideResultPoint.xX == 0.0f && g_stCollideResultPoint.xY == 0.0f && g_stCollideResultPoint.xZ == 0.0f)
    {
        if (stDiff.xX != 0.0f || stDiff.xY != 0.0f || stDiff.xZ != 0.0f)
        {
            xNorm = LNK_xNorm3(stDiff.xX, stDiff.xY, stDiff.xZ);
            if (xNorm != 0.0f) { xNorm = 1.0f / xNorm; stDiff.xX = xNorm * stDiff.xX; stDiff.xY = xNorm * stDiff.xY; stDiff.xZ = xNorm * stDiff.xZ; }
            stDiff.xX = xScale * stDiff.xX; stDiff.xY = xScale * stDiff.xY; stDiff.xZ = xScale * stDiff.xZ;

            p_link->a_Cutpoint[2].Position.xX += stDiff.xX; p_link->a_Cutpoint[2].Position.xY += stDiff.xY; p_link->a_Cutpoint[2].Position.xZ += stDiff.xZ;
            stDiff.xX = p_link->a_Cutpoint[1].Position.xX - p_link->a_Cutpoint[2].Position.xX; stDiff.xY = p_link->a_Cutpoint[1].Position.xY - p_link->a_Cutpoint[2].Position.xY; stDiff.xZ = p_link->a_Cutpoint[1].Position.xZ - p_link->a_Cutpoint[2].Position.xZ;
            xNorm = LNK_xNorm3(stDiff.xX, stDiff.xY, stDiff.xZ);
            return (xNorm < xScale) ? 1 : 0;
        }
        return 1;
    }
    else
    {
        LNK_vLaunchParticle(p_link);
        return 2;
    }
}

/* the length sum is an inline helper: retail runs it on one source line, and
   its own counter gives loop 2's counter retail's register */
inline float LNK_xLinkLength(LinkActorType_* p_link, unsigned char cp)
{
    unsigned char k;
    float xLength;

    for (xLength = 0.0f, k = 0; k < (unsigned char)(cp - 1); k++)
    {
        float x = p_link->a_Cutpoint[k + 1].Position.xX - p_link->a_Cutpoint[k].Position.xX;
        float y = p_link->a_Cutpoint[k + 1].Position.xY - p_link->a_Cutpoint[k].Position.xY;
        float z = p_link->a_Cutpoint[k + 1].Position.xZ - p_link->a_Cutpoint[k].Position.xZ;
        xLength += LNK_xSqrt(LNK_xDot3(x, x, y, y, z, z));
    }
    return xLength;
}

int fn_CrunchLink(LinkActorType_* p_link)
{
    float xScale;
    unsigned char cp;
    unsigned char k;
    float xTempLength;
    float xCurrentLength = 0.0f;
    MTH3D_tdstVector_ stSegment;

    cp = p_link->ui_CutPointNb;
    xScale = (float)(p_link->ulCurrentTime - p_link->ulPrevFrameTime);

    if (xScale > 0.0f) xScale = p_link->xLaunchSpeed * xScale / 1000.0f; else xScale = 1.0f;

    stSegment.xX = 0.0f; stSegment.xY = 0.0f; stSegment.xZ = 0.0f;
    if (cp > 1)
    {
        xTempLength = LNK_xLinkLength(p_link, cp) - xScale;
        for (k = 0; k < cp - 1 && xCurrentLength < xTempLength; k++)
        {
            stSegment.xX = p_link->a_Cutpoint[k + 1].Position.xX - p_link->a_Cutpoint[k].Position.xX; stSegment.xY = p_link->a_Cutpoint[k + 1].Position.xY - p_link->a_Cutpoint[k].Position.xY; stSegment.xZ = p_link->a_Cutpoint[k + 1].Position.xZ - p_link->a_Cutpoint[k].Position.xZ;
            xCurrentLength += LNK_xSqrt(LNK_xDot3(stSegment.xX, stSegment.xX, stSegment.xY, stSegment.xY, stSegment.xZ, stSegment.xZ));
        }

        cp = k + 1;
        p_link->ui_CutPointNb = cp;

        xScale = LNK_xSqrt(LNK_xDot3(stSegment.xX, stSegment.xX, stSegment.xY, stSegment.xY, stSegment.xZ, stSegment.xZ));

        if (xScale > 0.0f)
        {
            xScale = (xTempLength - (xCurrentLength - LNK_xSqrt(LNK_xDot3(stSegment.xX, stSegment.xX, stSegment.xY, stSegment.xY, stSegment.xZ, stSegment.xZ)))) / xScale;

            stSegment.xX *= xScale; p_link->a_Cutpoint[cp - 1].Position.xX = stSegment.xX + p_link->a_Cutpoint[cp - 2].Position.xX;
            stSegment.xY *= xScale; p_link->a_Cutpoint[cp - 1].Position.xY = stSegment.xY + p_link->a_Cutpoint[cp - 2].Position.xY;
            stSegment.xZ *= xScale; p_link->a_Cutpoint[cp - 1].Position.xZ = stSegment.xZ + p_link->a_Cutpoint[cp - 2].Position.xZ;
        }
    }
    else
    {
        return 1;
    }

    return 0;
}

tdstNodeInterpret_* LNK_fn_p_SetLag(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    return p_stTree;
}

tdstNodeInterpret_* LNK_fn_SetSendDataRate(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    LinkActorType_* p_link;
    tdstGetSetParam_ stValue;
    HIE_tdstSuperObject_* hNewSuperObjPerso;

    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator(p_stTree[-1].uDummy.uId.eProcedureId), p_SuperObjPerso, &hNewSuperObjPerso);
    p_link = fn_p_SPO2Link(hNewSuperObjPerso);
    if (p_link) {
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        if (stValue.uDummy.uParam.ucValue > 0) {
            p_link->ulSendDataPeriod = 1000 / stValue.uDummy.uParam.ucValue;
        } else {
            p_link->ulSendDataPeriod = 166;
        }
    }
    return p_stTree;
}

tdstNodeInterpret_* LNK_fn_SetSendStatusPeriod(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    LinkActorType_* p_link;
    tdstGetSetParam_ stValue;
    unsigned int k;
    HIE_tdstSuperObject_* hNewSuperObjPerso;

    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator(p_stTree[-1].uDummy.uId.eProcedureId), p_SuperObjPerso, &hNewSuperObjPerso);
    p_link = fn_p_SPO2Link(hNewSuperObjPerso);
    if (p_link) {
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        k = stValue.uDummy.uParam.ulValue;
        if (k) {
            p_link->ulSendStatusPeriod = k;
        } else {
            p_link->ulSendStatusPeriod = 2000;
        }
    }
    return p_stTree;
}

#pragma push
#pragma optimization_level 4
void fn_NetReceiveEvents(LinkActorType_* p_link)
{
    unsigned short cp;
    LinkNetEventType_ uiNetEvent;
    int i;
    int k;
    unsigned short iAnotherLinkEventIndex;

    iAnotherLinkEventIndex = 1000;

    p_link->ui_BCPTimeRead++;

    fn_Mechanics(p_link);

    if (!p_link->uiLag) {
        p_link->ulLastSendDataTime = p_link->ulCurrentTime;

        while (p_link->ui_BCPTimeRead >= a_NetBuffer[ui_BCPindexRead].Time) {
            if (a_NetBuffer[ui_BCPindexRead].iLinkID == p_link->iLinkID) {
                uiNetEvent = a_NetBuffer[ui_BCPindexRead].Event;
                switch (uiNetEvent) {
                case LNE_CreateCP:
                    k = a_NetBuffer[ui_BCPindexRead].iValue;
                    if (p_link->ui_CutPointNb > 0) {
                        for (i = p_link->ui_CutPointNb - 1; i >= k; i--)
                            memcpy(&p_link->a_Cutpoint[i + 1], &p_link->a_Cutpoint[i], sizeof(LNK_CutPoint_));
                    }
                    LNK_vCopyVector(&p_link->a_Cutpoint[k].Position, &a_NetBuffer[ui_BCPindexRead].vValue);
                    LNK_vCopyVector(&p_link->a_Cutpoint[k].prevPosition, &p_link->a_Cutpoint[k].Position);
                    p_link->ui_CutPointNb++;
                    break;

                case LNE_SetCPNormal:
                    k = a_NetBuffer[ui_BCPindexRead].iValue;
                    LNK_vCopyVector(&p_link->a_Cutpoint[k].Normal, &a_NetBuffer[ui_BCPindexRead].vValue);
                    break;

                case LNE_CPsStatus:
                    p_link->ui_CutPointNb = a_NetBuffer[ui_BCPindexRead].iValue;
                    p_link->xEnergy = a_NetBuffer[ui_BCPindexRead].fValue;
                    break;

                case LNE_SetCPSpeed:
                    k = a_NetBuffer[ui_BCPindexRead].iValue;
                    LNK_vCopyVector(&p_link->a_Cutpoint[k].Speed, &a_NetBuffer[ui_BCPindexRead].vValue);
                    break;

                case LNE_DeleteCP:
                    k = a_NetBuffer[ui_BCPindexRead].iValue;
                    p_link->ui_CutPointNb--;
                    cp = p_link->ui_CutPointNb;
                    for (; k < cp; k++)
                        memcpy(&p_link->a_Cutpoint[k], &p_link->a_Cutpoint[k + 1], sizeof(LNK_CutPoint_));
                    break;

                case LNE_MoveCP:
                    k = a_NetBuffer[ui_BCPindexRead].iValue;
                    LNK_vCopyVector(&p_link->a_Cutpoint[k].Position, &a_NetBuffer[ui_BCPindexRead].vValue);
                    break;

                case LNE_SetEnergy:
                    p_link->xEnergy = a_NetBuffer[ui_BCPindexRead].fValue;
                    break;

                case LNE_Kill:
                    p_link->State = LS_Sleep;
                    fn_StateConstructor(p_link);
                    break;
                }
                a_NetBuffer[ui_BCPindexRead].iLinkID = -1;
            } else {
                if (iAnotherLinkEventIndex == 1000 && a_NetBuffer[ui_BCPindexRead].iLinkID >= 0)
                    iAnotherLinkEventIndex = ui_BCPindexRead;
            }
            ui_BCPindexRead = (ui_BCPindexRead + 1) % 1000;
        }
        if (iAnotherLinkEventIndex != 1000)
            ui_BCPindexRead = iAnotherLinkEventIndex;
    }
}
#pragma pop


void fn_NetSendEvent(LinkActorType_* p_link, LinkNetEventType_ LNEvent, unsigned char iV, MTH3D_tdstVector_* vV, float fV)
{
    unsigned char k;

    if (p_link->bIsGhost) {
        return;
    }
    if (!bSendData) {
        if (!bSendStatus && LNEvent != LNE_Kill && LNEvent != LNE_CreateCP && LNEvent != LNE_DeleteCP) {
            return;
        }
    }
    bSendData = 1;
    if (LNEvent != LNE_CPsStatus) {
        a_NetBuffer[ui_BCPindexWrite].iLinkID = p_link->iLinkID;
        a_NetBuffer[ui_BCPindexWrite].Event = LNEvent;
        a_NetBuffer[ui_BCPindexWrite].Time = p_link->ui_BCPTimeWrite;
        a_NetBuffer[ui_BCPindexWrite].iValue = iV;
        if (LNEvent == LNE_SetEnergy) {
            a_NetBuffer[ui_BCPindexWrite].fValue = fV;
        } else {
            *(int*)&a_NetBuffer[ui_BCPindexWrite].vValue.xX = *(int*)&vV->xX;
            *(int*)&a_NetBuffer[ui_BCPindexWrite].vValue.xY = *(int*)&vV->xY;
            *(int*)&a_NetBuffer[ui_BCPindexWrite].vValue.xZ = *(int*)&vV->xZ;
        }
        ui_BCPindexWrite = (ui_BCPindexWrite + 1) % 1000;
        a_NetBuffer[ui_BCPindexWrite].Time = 30000000;
    } else {
        a_NetBuffer[ui_BCPindexWrite].iLinkID = p_link->iLinkID;
        a_NetBuffer[ui_BCPindexWrite].Event = LNE_CPsStatus;
        a_NetBuffer[ui_BCPindexWrite].Time = p_link->ui_BCPTimeWrite;
        a_NetBuffer[ui_BCPindexWrite].iValue = p_link->ui_CutPointNb;
        a_NetBuffer[ui_BCPindexWrite].fValue = p_link->xEnergy;
        ui_BCPindexWrite = (ui_BCPindexWrite + 1) % 1000;
        for (k = (unsigned char)bSendData; k < p_link->ui_CutPointNb - 1; k++) {
            a_NetBuffer[ui_BCPindexWrite].iLinkID = p_link->iLinkID;
            a_NetBuffer[ui_BCPindexWrite].Event = LNE_MoveCP;
            a_NetBuffer[ui_BCPindexWrite].Time = p_link->ui_BCPTimeWrite;
            a_NetBuffer[ui_BCPindexWrite].iValue = k;
            *(int*)&a_NetBuffer[ui_BCPindexWrite].vValue.xX = *(int*)&p_link->a_Cutpoint[k].Position.xX;
            *(int*)&a_NetBuffer[ui_BCPindexWrite].vValue.xY = *(int*)&p_link->a_Cutpoint[k].Position.xY;
            *(int*)&a_NetBuffer[ui_BCPindexWrite].vValue.xZ = *(int*)&p_link->a_Cutpoint[k].Position.xZ;
            ui_BCPindexWrite = (ui_BCPindexWrite + 1) % 1000;
            a_NetBuffer[ui_BCPindexWrite].iLinkID = p_link->iLinkID;
            a_NetBuffer[ui_BCPindexWrite].Event = LNE_SetCPNormal;
            a_NetBuffer[ui_BCPindexWrite].Time = p_link->ui_BCPTimeWrite;
            a_NetBuffer[ui_BCPindexWrite].iValue = k;
            *(int*)&a_NetBuffer[ui_BCPindexWrite].vValue.xX = *(int*)&p_link->a_Cutpoint[k].Normal.xX;
            *(int*)&a_NetBuffer[ui_BCPindexWrite].vValue.xY = *(int*)&p_link->a_Cutpoint[k].Normal.xY;
            *(int*)&a_NetBuffer[ui_BCPindexWrite].vValue.xZ = *(int*)&p_link->a_Cutpoint[k].Normal.xZ;
            ui_BCPindexWrite = (ui_BCPindexWrite + 1) % 1000;
            a_NetBuffer[ui_BCPindexWrite].iLinkID = p_link->iLinkID;
            a_NetBuffer[ui_BCPindexWrite].Event = LNE_SetCPSpeed;
            a_NetBuffer[ui_BCPindexWrite].Time = p_link->ui_BCPTimeWrite;
            a_NetBuffer[ui_BCPindexWrite].iValue = k;
            *(int*)&a_NetBuffer[ui_BCPindexWrite].vValue.xX = *(int*)&p_link->a_Cutpoint[k].Speed.xX;
            *(int*)&a_NetBuffer[ui_BCPindexWrite].vValue.xY = *(int*)&p_link->a_Cutpoint[k].Speed.xY;
            *(int*)&a_NetBuffer[ui_BCPindexWrite].vValue.xZ = *(int*)&p_link->a_Cutpoint[k].Speed.xZ;
            ui_BCPindexWrite = (ui_BCPindexWrite + 1) % 1000;
        }
        a_NetBuffer[ui_BCPindexWrite].Time = 30000000;
    }
}

HIE_tdstSuperObject_* fn_p_Fisher2Fish(HIE_tdstSuperObject_* p_Fisher)
{
    unsigned char k;

    if (p_Fisher) {
        for (k = 0; k < 8; k++) {
            if (linkStructure[k].p_RefFisher == p_Fisher && linkStructure[k].iLinkID >= 0) {
                return linkStructure[k].p_RefFish;
            }
        }
    }
    return 0;
}

float floorf(float);

inline void LNK_vDisplaySegment(LinkActorType_* p_link, unsigned char a, unsigned char b)
{
    float xParam;

    if (agoType == 21) xParam = floorf(0.1f + LNK_xVectorGap(&p_link->a_Cutpoint[b].Position, &p_link->a_Cutpoint[a].Position) / 1.5f);
    else xParam = agoXParam;
    if (p_link->bIsGhost || !p_link->p_GhostLinkSPO) AGO_vAddParticle(agoType, &p_link->a_Cutpoint[a].Position, &p_link->a_Cutpoint[b].Position, hVisualMaterial[p_link->bIsGhost ? 0 : 1], xParam);
    else AGO_vAddParticle(51, &p_link->a_Cutpoint[a].Position, &p_link->a_Cutpoint[b].Position, hVisualMaterial[p_link->bIsGhost ? 0 : 1], xParam);
}

void fn_DisplayLink(LinkActorType_* p_link, LinkDisplayMode_ displayMode)
{
    unsigned short k;
    unsigned short cp;

    cp = p_link->ui_CutPointNb;

    switch (displayMode) {
    case DM_CheckCollision:
        for (k = 0; k < cp - 1; k++)
            LNK_vDisplaySegment(p_link, k, k + 1);
        break;
    case DM_Launch:
        LNK_vDisplaySegment(p_link, 0, 2);
        break;
    case DM_Destroying:
    case DM_Unlaunch:
        for (k = 0; k < cp - 1; k++)
            LNK_vDisplaySegment(p_link, k, k + 1);
        break;
    }
}
