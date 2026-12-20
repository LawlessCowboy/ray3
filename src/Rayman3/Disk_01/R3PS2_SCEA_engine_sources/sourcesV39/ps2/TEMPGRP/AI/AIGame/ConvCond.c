/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\ConvCond.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>
#include "r3/AI.h"
#include "r3/CINE.h"
#include "r3/COL.h"
#include "r3/GMT.h"
#include "r3/MOR.h"
#include "r3/SECT.h"
#include "r3/WP.h"
#include "r3/HIE.h"

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct GLI_tdstLight_ GLI_tdstLight_;
typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct IPT_tdstEntryElement_ IPT_tdstEntryElement_;
typedef struct WP_tdstListOfArc_ WP_tdstListOfArc_;
typedef struct _SND_tdstBlockEvent _SND_tdstBlockEvent;
typedef struct tdstDynam_ tdstDynam_;
typedef struct tdstLipsSynchroTable_ tdstLipsSynchroTable_;
typedef struct tdstParticleGenerator_ tdstParticleGenerator_;
typedef struct tdstPhysicalCollSet_ tdstPhysicalCollSet_;
typedef struct tdstSuperObjectLinks_ tdstSuperObjectLinks_;
typedef union anon_0 anon_0;
typedef struct tdstNodeInterpret_ tdstNodeInterpret_;
typedef struct anon_1 anon_1;
typedef struct tdstGetSetParam_ tdstGetSetParam_;
typedef struct tdstConditionEntry_ tdstConditionEntry_;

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

struct tdstConditionEntry_ {
    tdstNodeInterpret_* (*p_fn_p_stConditionFunction)(HIE_tdstSuperObject_*, tdstNodeInterpret_*, int*); /* +0x0 */
    unsigned char bUltraCondtionFlag; /* +0x4 */
};

/* Condition prototypes (one per distinct table entry, in table order). */
tdstNodeInterpret_* fn_p_stBooleanCondition(HIE_tdstSuperObject_*, tdstNodeInterpret_*, int*);
tdstNodeInterpret_* fn_p_stComparisonCondition(HIE_tdstSuperObject_*, tdstNodeInterpret_*, int*);
tdstNodeInterpret_* fn_p_stZDDCondition(HIE_tdstSuperObject_*, tdstNodeInterpret_*, int*);
tdstNodeInterpret_* fn_p_stZDECondition(HIE_tdstSuperObject_*, tdstNodeInterpret_*, int*);
tdstNodeInterpret_* fn_p_stReportOnSurfaceCondition(HIE_tdstSuperObject_*, tdstNodeInterpret_*, int*);
tdstNodeInterpret_* fn_p_stReportThisPerso(HIE_tdstSuperObject_*, tdstNodeInterpret_*, int*);
tdstNodeInterpret_* fn_p_stReportOnZDMSurfaceCondition(HIE_tdstSuperObject_*, tdstNodeInterpret_*, int*);
tdstNodeInterpret_* fn_p_stListCondition(HIE_tdstSuperObject_*, tdstNodeInterpret_*, int*);
tdstNodeInterpret_* fn_p_st_UserEvent_IsSet(HIE_tdstSuperObject_*, tdstNodeInterpret_*, int*);
tdstNodeInterpret_* fn_p_stButtonCondition(HIE_tdstSuperObject_*, tdstNodeInterpret_*, int*);
tdstNodeInterpret_* fn_p_stTimeCondition(HIE_tdstSuperObject_*, tdstNodeInterpret_*, int*);
tdstNodeInterpret_* fn_p_stValidityCondition(HIE_tdstSuperObject_*, tdstNodeInterpret_*, int*);
tdstNodeInterpret_* fn_p_stSectorCondition(HIE_tdstSuperObject_*, tdstNodeInterpret_*, int*);
tdstNodeInterpret_* fn_p_st_ActivationCondition(HIE_tdstSuperObject_*, tdstNodeInterpret_*, int*);
tdstNodeInterpret_* fn_p_st_HandledCondition(HIE_tdstSuperObject_*, tdstNodeInterpret_*, int*);
tdstNodeInterpret_* fn_p_stAlw_IsMine(HIE_tdstSuperObject_*, tdstNodeInterpret_*, int*);
tdstNodeInterpret_* fn_p_stLightCondition(HIE_tdstSuperObject_*, tdstNodeInterpret_*, int*);
tdstNodeInterpret_* fn_p_stRLITransitionCondition(HIE_tdstSuperObject_*, tdstNodeInterpret_*, int*);
tdstNodeInterpret_* fn_p_stAlwaysActiveCond(HIE_tdstSuperObject_*, tdstNodeInterpret_*, int*);
tdstNodeInterpret_* fn_p_stInputCondition(HIE_tdstSuperObject_*, tdstNodeInterpret_*, int*);
tdstNodeInterpret_* fn_p_stSAV2Condition(HIE_tdstSuperObject_*, tdstNodeInterpret_*, int*);
tdstNodeInterpret_* fn_p_stScreenCondition(HIE_tdstSuperObject_*, tdstNodeInterpret_*, int*);
tdstNodeInterpret_* fn_p_stZDMCollideWithObstacle(HIE_tdstSuperObject_*, tdstNodeInterpret_*, int*);
tdstNodeInterpret_* fn_p_stMiscCondition(HIE_tdstSuperObject_*, tdstNodeInterpret_*, int*);
tdstNodeInterpret_* fn_p_stCheckAnimEnd(HIE_tdstSuperObject_*, tdstNodeInterpret_*, int*);
tdstNodeInterpret_* fn_p_stCollisionWP(HIE_tdstSuperObject_*, tdstNodeInterpret_*, int*);
tdstNodeInterpret_* fn_p_stCustomBitsCond(HIE_tdstSuperObject_*, tdstNodeInterpret_*, int*);
tdstNodeInterpret_* fn_p_stIsPersoActive(HIE_tdstSuperObject_*, tdstNodeInterpret_*, int*);
tdstNodeInterpret_* fn_p_stMechanicOption(HIE_tdstSuperObject_*, tdstNodeInterpret_*, int*);
tdstNodeInterpret_* fn_p_stNullVector(HIE_tdstSuperObject_*, tdstNodeInterpret_*, int*);
tdstNodeInterpret_* fn_p_stHierarchySon(HIE_tdstSuperObject_*, tdstNodeInterpret_*, int*);
tdstNodeInterpret_* fn_p_stIsMorphing(HIE_tdstSuperObject_*, tdstNodeInterpret_*, int*);
tdstNodeInterpret_* fn_p_stCheckAnimSmooth(HIE_tdstSuperObject_*, tdstNodeInterpret_*, int*);
tdstNodeInterpret_* fn_p_stCheckCapabilities(HIE_tdstSuperObject_*, tdstNodeInterpret_*, int*);
tdstNodeInterpret_* fn_p_stDummyCondition(HIE_tdstSuperObject_*, tdstNodeInterpret_*, int*);
tdstNodeInterpret_* fn_p_stIsCollisionFlag(HIE_tdstSuperObject_*, tdstNodeInterpret_*, int*);
tdstNodeInterpret_* fn_p_stIsOf(HIE_tdstSuperObject_*, tdstNodeInterpret_*, int*);
tdstNodeInterpret_* fn_p_stAJoypadIsConnected(HIE_tdstSuperObject_*, tdstNodeInterpret_*, int*);
tdstNodeInterpret_* fn_p_stAKeyJustPressed(HIE_tdstSuperObject_*, tdstNodeInterpret_*, int*);
tdstNodeInterpret_* fn_p_stAButtonPadJustPressed(HIE_tdstSuperObject_*, tdstNodeInterpret_*, int*);
tdstNodeInterpret_* fn_p_stDemoCondition(HIE_tdstSuperObject_*, tdstNodeInterpret_*, int*);
tdstNodeInterpret_* fn_p_stTooFarCondition(HIE_tdstSuperObject_*, tdstNodeInterpret_*, int*);
tdstNodeInterpret_* fn_p_stCheckSubAnim(HIE_tdstSuperObject_*, tdstNodeInterpret_*, int*);
tdstNodeInterpret_* fn_p_stCheckCustomBitSubAnim(HIE_tdstSuperObject_*, tdstNodeInterpret_*, int*);
tdstNodeInterpret_* fn_p_stComparisonOfObjectsCondition(HIE_tdstSuperObject_*, tdstNodeInterpret_*, int*);
tdstNodeInterpret_* fn_p_stCineIsPlaying(HIE_tdstSuperObject_*, tdstNodeInterpret_*, int*);
tdstNodeInterpret_* fn_p_stLoadInProgress(HIE_tdstSuperObject_*, tdstNodeInterpret_*, int*);
tdstNodeInterpret_* fn_p_stCheckSAV2LastError(HIE_tdstSuperObject_*, tdstNodeInterpret_*, int*);
tdstNodeInterpret_* fn_p_stCheckMCStatus(HIE_tdstSuperObject_*, tdstNodeInterpret_*, int*);
tdstNodeInterpret_* CAM_fn_p_stIs(HIE_tdstSuperObject_*, tdstNodeInterpret_*, int*);
tdstNodeInterpret_* fn_p_stIsInStereoMode(HIE_tdstSuperObject_*, tdstNodeInterpret_*, int*);
tdstNodeInterpret_* fn_p_stIsTypePlaying(HIE_tdstSuperObject_*, tdstNodeInterpret_*, int*);
tdstNodeInterpret_* fn_p_stIsEventValid(HIE_tdstSuperObject_*, tdstNodeInterpret_*, int*);

#define NOT_ULTRA_ABLE 0
#define ULTRA_ABLE 1

tdstConditionEntry_ a_stConditionTable[178] = {
    { fn_p_stBooleanCondition, NOT_ULTRA_ABLE }, /* eCond_Et */
    { fn_p_stBooleanCondition, NOT_ULTRA_ABLE }, /* eCond_Ou */
    { fn_p_stBooleanCondition, NOT_ULTRA_ABLE }, /* eCond_Not */
    { fn_p_stBooleanCondition, NOT_ULTRA_ABLE }, /* eCond_XOr */
    { fn_p_stComparisonCondition, NOT_ULTRA_ABLE }, /* eCond_Equal */
    { fn_p_stComparisonCondition, NOT_ULTRA_ABLE }, /* eCond_Different */
    { fn_p_stComparisonCondition, NOT_ULTRA_ABLE }, /* eCond_Lesser */
    { fn_p_stComparisonCondition, NOT_ULTRA_ABLE }, /* eCond_Greater */
    { fn_p_stComparisonCondition, NOT_ULTRA_ABLE }, /* eCond_LesserOrEqual */
    { fn_p_stComparisonCondition, NOT_ULTRA_ABLE }, /* eCond_GreaterOrEqual */
    { fn_p_stZDDCondition, NOT_ULTRA_ABLE }, /* eCond_CollidePersoZDDNoWithPerso */
    { fn_p_stZDDCondition, NOT_ULTRA_ABLE }, /* eCond_CollideModuleZDDNoWithPerso */
    { fn_p_stZDDCondition, NOT_ULTRA_ABLE }, /* eCond_CollidePersoAllZDDWithPerso */
    { fn_p_stZDDCondition, NOT_ULTRA_ABLE }, /* eCond_CollidePersoZDDWithAnyPerso */
    { fn_p_stZDDCondition, NOT_ULTRA_ABLE }, /* eCond_CollideModuleZDDWithAnyPerso */
    { fn_p_stZDECondition, NOT_ULTRA_ABLE }, /* eCond_CollidePersoZDENoWithPersoZDENo */
    { fn_p_stZDECondition, NOT_ULTRA_ABLE }, /* eCond_CollideModuleZDENoWithPersoZDENo */
    { fn_p_stZDECondition, NOT_ULTRA_ABLE }, /* eCond_CollidePersoZDENoWithModuleZDENo */
    { fn_p_stZDECondition, NOT_ULTRA_ABLE }, /* eCond_CollideModuleZDENoWithModuleZDENo */
    { fn_p_stZDECondition, NOT_ULTRA_ABLE }, /* eCond_CollidePersoZDENoWithPersoTypeZDE */
    { fn_p_stZDECondition, NOT_ULTRA_ABLE }, /* eCond_CollideModuleZDENoWithPersoTypeZDE */
    { fn_p_stZDECondition, NOT_ULTRA_ABLE }, /* eCond_CollidePersoTypeZDEWithPersoTypeZDE */
    { fn_p_stZDECondition, NOT_ULTRA_ABLE }, /* eCond_CollidePersoAllZDEWithPersoAllZDE */
    { fn_p_stZDECondition, NOT_ULTRA_ABLE }, /* eCond_CollidePersoTypeZDEWithPersoAllZDE */
    { fn_p_stZDECondition, NOT_ULTRA_ABLE }, /* eCond_CollidePersoAllZDEWithPersoTypeZDE */
    { fn_p_stZDECondition, NOT_ULTRA_ABLE }, /* eCond_CollidePersoZDENoWithTypeZDE */
    { fn_p_stZDECondition, NOT_ULTRA_ABLE }, /* eCond_CollideModuleZDENoWithTypeZDE */
    { fn_p_stReportOnSurfaceCondition, ULTRA_ABLE }, /* eCond_CollideWithGround */
    { fn_p_stReportOnSurfaceCondition, ULTRA_ABLE }, /* eCond_CollideWithWall */
    { fn_p_stReportOnSurfaceCondition, ULTRA_ABLE }, /* eCond_CollideWithNothing */
    { fn_p_stReportOnSurfaceCondition, ULTRA_ABLE }, /* eCond_CollideWithCeiling */
    { fn_p_stReportOnSurfaceCondition, ULTRA_ABLE }, /* eCond_CollideWithPerso */
    { fn_p_stReportOnSurfaceCondition, ULTRA_ABLE }, /* eCond_CollideWithWater */
    { fn_p_stReportThisPerso, ULTRA_ABLE }, /* eCond_CollideWithThisPerso */
    { fn_p_stReportOnZDMSurfaceCondition, ULTRA_ABLE }, /* eCond_ZDMCollideWithGround */
    { fn_p_stReportOnZDMSurfaceCondition, ULTRA_ABLE }, /* eCond_ZDMCollideWithWall */
    { fn_p_stReportOnZDMSurfaceCondition, ULTRA_ABLE }, /* eCond_ZDMCollideWithNothing */
    { fn_p_stReportOnZDMSurfaceCondition, ULTRA_ABLE }, /* eCond_ZDMCollideWithCeiling */
    { fn_p_stListCondition, NOT_ULTRA_ABLE }, /* eCond_IsPersoInList */
    { fn_p_stListCondition, NOT_ULTRA_ABLE }, /* eCond_IsModelInList */
    { fn_p_stListCondition, NOT_ULTRA_ABLE }, /* eCond_IsFamilyInList */
    { fn_p_stListCondition, NOT_ULTRA_ABLE }, /* eCond_ListEmptyTest */
    { fn_p_st_UserEvent_IsSet, NOT_ULTRA_ABLE }, /* eCond_UserEvent_IsSet */
    { fn_p_st_UserEvent_IsSet, NOT_ULTRA_ABLE }, /* eCond_UserEvent_IsSet2 */
    { fn_p_st_UserEvent_IsSet, NOT_ULTRA_ABLE }, /* eCond_UserEvent_IsSet3 */
    { fn_p_stButtonCondition, NOT_ULTRA_ABLE }, /* eCond_PressedBut */
    { fn_p_stButtonCondition, NOT_ULTRA_ABLE }, /* eCond_JustPressedBut */
    { fn_p_stButtonCondition, NOT_ULTRA_ABLE }, /* eCond_ReleasedBut */
    { fn_p_stButtonCondition, NOT_ULTRA_ABLE }, /* eCond_JustReleasedBut */
    { fn_p_stTimeCondition, NOT_ULTRA_ABLE }, /* eCond_IsTimeElapsed */
    { fn_p_stValidityCondition, NOT_ULTRA_ABLE }, /* eCond_IsValidObject */
    { fn_p_stValidityCondition, NOT_ULTRA_ABLE }, /* eCond_IsValidWayPoint */
    { fn_p_stValidityCondition, NOT_ULTRA_ABLE }, /* eCond_IsValidGMT */
    { fn_p_stValidityCondition, NOT_ULTRA_ABLE }, /* eCond_IsValidVMT */
    { fn_p_stValidityCondition, NOT_ULTRA_ABLE }, /* eCond_IsValidAction */
    { fn_p_stValidityCondition, NOT_ULTRA_ABLE }, /* eCond_IsValidText */
    { fn_p_stValidityCondition, NOT_ULTRA_ABLE }, /* eCond_IsValidSPO */
    { fn_p_stValidityCondition, NOT_ULTRA_ABLE }, /* eCond_IsValidGraph */
    { fn_p_stSectorCondition, ULTRA_ABLE }, /* eCond_SeePerso */
    { fn_p_st_ActivationCondition, ULTRA_ABLE }, /* eCond_IsActivable */
    { fn_p_st_HandledCondition, NOT_ULTRA_ABLE }, /* eCond_IsAlreadyHandled */
    { fn_p_stAlw_IsMine, ULTRA_ABLE }, /* eCond_Alw_IsMine */
    { fn_p_stLightCondition, ULTRA_ABLE }, /* eCond_IsPersoLightOn */
    { fn_p_stLightCondition, ULTRA_ABLE }, /* eCond_IsPersoLightPulseOn */
    { fn_p_stLightCondition, ULTRA_ABLE }, /* eCond_IsPersoLightGyroPhareOn */
    { fn_p_stRLITransitionCondition, NOT_ULTRA_ABLE }, /* eCond_IsRLITransitionInProgress */
    { fn_p_stAlwaysActiveCond, ULTRA_ABLE }, /* eCond_IsInAlwaysActiveList */
    { fn_p_stAlwaysActiveCond, ULTRA_ABLE }, /* eCond_IsAlwaysActive */
    { fn_p_stInputCondition, NOT_ULTRA_ABLE }, /* eCond_IsAnActivePad */
    { fn_p_stInputCondition, NOT_ULTRA_ABLE }, /* eCond_IsMultitap */
    { fn_p_stSAV2Condition, NOT_ULTRA_ABLE }, /* eCond_SAV2_IsValid */
    { fn_p_stScreenCondition, NOT_ULTRA_ABLE }, /* eCond_IsWidescreen */
    { fn_p_stScreenCondition, NOT_ULTRA_ABLE }, /* eCond_EngineIsInPAL */
    { fn_p_stZDMCollideWithObstacle, ULTRA_ABLE }, /* eCond_IsZDMCollideWithObstacle */
    { fn_p_stZDMCollideWithObstacle, ULTRA_ABLE }, /* eCond_IsZDMCollideWithWall */
    { fn_p_stZDMCollideWithObstacle, ULTRA_ABLE }, /* eCond_IsZDMCollideWithGround */
    { fn_p_stZDMCollideWithObstacle, ULTRA_ABLE }, /* eCond_IsZDMCollideWithCeiling */
    { fn_p_stMiscCondition, NOT_ULTRA_ABLE }, /* eCond_CmtIdentifierContainsMask */
    { fn_p_stMiscCondition, NOT_ULTRA_ABLE }, /* eCond_HitByCollider */
    { fn_p_stMiscCondition, NOT_ULTRA_ABLE }, /* eCond_IsTypeOfGMTCollide */
    { fn_p_stMiscCondition, NOT_ULTRA_ABLE }, /* eCond_IsInComport */
    { fn_p_stMiscCondition, NOT_ULTRA_ABLE }, /* eCond_IsInReflexComport */
    { fn_p_stCheckAnimEnd, ULTRA_ABLE }, /* eCond_IsInAction */
    { fn_p_stMiscCondition, NOT_ULTRA_ABLE }, /* eCond_ChangeActionEnable */
    { fn_p_stMiscCondition, NOT_ULTRA_ABLE }, /* eCond_EngineReinitRequested */
    { fn_p_stMiscCondition, NOT_ULTRA_ABLE }, /* eCond_IsThereMechEvent */
    { fn_p_stCollisionWP, NOT_ULTRA_ABLE }, /* eCond_CollisionWP */
    { fn_p_stCustomBitsCond, ULTRA_ABLE }, /* eCond_IsCustomBitSet */
    { fn_p_stIsPersoActive, NOT_ULTRA_ABLE }, /* eCond_IsPersoActive */
    { fn_p_stCheckAnimEnd, ULTRA_ABLE }, /* eCond_CheckActionEnd */
    { fn_p_stCustomBitsCond, ULTRA_ABLE }, /* eCond_IsCurrentStateCustomBitSet */
    { fn_p_stMechanicOption, ULTRA_ABLE }, /* eCond_IsGiBlock */
    { fn_p_stMechanicOption, ULTRA_ABLE }, /* eCond_IsMechanicBlock */
    { fn_p_stMechanicOption, ULTRA_ABLE }, /* eCond_IsMechanicAnimation */
    { fn_p_stMechanicOption, ULTRA_ABLE }, /* eCond_IsMechanicCollide */
    { fn_p_stMechanicOption, ULTRA_ABLE }, /* eCond_IsMechanicGravity */
    { fn_p_stMechanicOption, ULTRA_ABLE }, /* eCond_IsMechanicTilt */
    { fn_p_stMechanicOption, ULTRA_ABLE }, /* eCond_IsMechanicGi */
    { fn_p_stMechanicOption, ULTRA_ABLE }, /* eCond_IsMechanicClimb */
    { fn_p_stMechanicOption, ULTRA_ABLE }, /* eCond_IsMechanicOnGround */
    { fn_p_stMechanicOption, ULTRA_ABLE }, /* eCond_IsMechanicSpider */
    { fn_p_stMechanicOption, ULTRA_ABLE }, /* eCond_IsMechanicShoot */
    { fn_p_stMechanicOption, ULTRA_ABLE }, /* eCond_IsMechanicSwim */
    { fn_p_stMechanicOption, ULTRA_ABLE }, /* eCond_IsMechanicNeverFall */
    { fn_p_stMechanicOption, ULTRA_ABLE }, /* eCond_IsMechanicCollisionControl */
    { fn_p_stMechanicOption, ULTRA_ABLE }, /* eCond_IsMechanicKeepSpeedZ */
    { fn_p_stMechanicOption, ULTRA_ABLE }, /* eCond_IsMechanicSpeedLimit */
    { fn_p_stMechanicOption, ULTRA_ABLE }, /* eCond_IsMechanicInertia */
    { fn_p_stMechanicOption, ULTRA_ABLE }, /* eCond_IsMechanicStream */
    { fn_p_stMechanicOption, ULTRA_ABLE }, /* eCond_IsMechanicStickOnPlatform */
    { fn_p_stMechanicOption, ULTRA_ABLE }, /* eCond_IsMechanicPatformCrash */
    { fn_p_stMechanicOption, ULTRA_ABLE }, /* eCond_IsMechanicScale */
    { fn_p_stMechanicOption, ULTRA_ABLE }, /* eCond_IsMechanicExec */
    { fn_p_stMechanicOption, ULTRA_ABLE }, /* eCond_CanFall */
    { fn_p_stMechanicOption, ULTRA_ABLE }, /* eCond_IsMechanicCrash */
    { fn_p_stNullVector, NOT_ULTRA_ABLE }, /* eCond_IsNullVector */
    { fn_p_stHierarchySon, ULTRA_ABLE }, /* eCond_HierIsSonOfActor */
    { fn_p_stIsMorphing, ULTRA_ABLE }, /* eCond_IsMorphing */
    { fn_p_stCheckAnimEnd, ULTRA_ABLE }, /* eCond_CheckAnimEnd */
    { fn_p_stCheckAnimSmooth, ULTRA_ABLE }, /* eCond_CheckAnimSmooth */
    { fn_p_stCheckCapabilities, ULTRA_ABLE }, /* eCond_HasTheCapability */
    { fn_p_stCheckCapabilities, ULTRA_ABLE }, /* eCond_HasOneOfTheCapabilities */
    { fn_p_stCheckCapabilities, ULTRA_ABLE }, /* eCond_HasTheCapabilityNumber */
    { fn_p_stCheckCapabilities, ULTRA_ABLE }, /* eCond_PersoHasTheCapability */
    { fn_p_stCheckCapabilities, ULTRA_ABLE }, /* eCond_PersoHasOneOfTheCapabilities */
    { fn_p_stCheckCapabilities, ULTRA_ABLE }, /* eCond_PersoHasTheCapabilityNumber */
    { fn_p_stDummyCondition, ULTRA_ABLE }, /* eCond_MagnetIsActivated */
    { fn_p_stIsCollisionFlag, ULTRA_ABLE }, /* eCond_NEstPasEnCollisionAvecMap */
    { fn_p_stIsCollisionFlag, ULTRA_ABLE }, /* eCond_NEstPasEnCollisionAvecProjectile */
    { fn_p_stIsCollisionFlag, ULTRA_ABLE }, /* eCond_NEstPasEnCollisionAvecSecondCharact */
    { fn_p_stIsCollisionFlag, ULTRA_ABLE }, /* eCond_NEstPasEnCollisionAvecMainCharact */
    { fn_p_stIsCollisionFlag, ULTRA_ABLE }, /* eCond_NEstPasEnCollisionAvecAutresSecteurs */
    { fn_p_stIsOf, ULTRA_ABLE }, /* eCond_IsInFamily */
    { fn_p_stIsOf, ULTRA_ABLE }, /* eCond_IsInModel */
    { fn_p_stAJoypadIsConnected, ULTRA_ABLE }, /* eCond_AJoypadIsConnected */
    { fn_p_stAKeyJustPressed, NOT_ULTRA_ABLE }, /* eCond_AKeyJustPressed */
    { fn_p_stAButtonPadJustPressed, NOT_ULTRA_ABLE }, /* eCond_AButtonPadJustPressed */
    { fn_p_stDemoCondition, ULTRA_ABLE }, /* eCond_IsInDemoMode */
    { fn_p_stDummyCondition, NOT_ULTRA_ABLE }, /* eCond_IsShapnessMax */
    { fn_p_stTooFarCondition, ULTRA_ABLE }, /* eCond_IsTooFar */
    { fn_p_stCheckSubAnim, ULTRA_ABLE }, /* eCond_IsSubAnimPlaying */
    { fn_p_stCheckCustomBitSubAnim, ULTRA_ABLE }, /* eCond_TestCBSubAnim */
    { fn_p_stCheckSubAnim, ULTRA_ABLE }, /* eCond_IsInSubAnim */
    { fn_p_stCheckSubAnim, ULTRA_ABLE }, /* eCond_IsSubAnimNearEnd */
    { fn_p_stComparisonOfObjectsCondition, NOT_ULTRA_ABLE }, /* eCond_IsSameSPO */
    { fn_p_stButtonCondition, NOT_ULTRA_ABLE }, /* eCond_PressedPadBut */
    { fn_p_stButtonCondition, NOT_ULTRA_ABLE }, /* eCond_JustPressedPadBut */
    { fn_p_stButtonCondition, NOT_ULTRA_ABLE }, /* eCond_ReleasedPadBut */
    { fn_p_stButtonCondition, NOT_ULTRA_ABLE }, /* eCond_JustReleasedPadBut */
    { fn_p_stCineIsPlaying, NOT_ULTRA_ABLE }, /* eCond_IsCinePlaying */
    { fn_p_stLoadInProgress, NOT_ULTRA_ABLE }, /* eCond_LoadInProgress */
    { fn_p_stCheckSAV2LastError, NOT_ULTRA_ABLE }, /* eCond_SAV2LastError */
    { fn_p_stCheckMCStatus, NOT_ULTRA_ABLE }, /* eCond_CheckMCStatus */
    { CAM_fn_p_stIs, ULTRA_ABLE }, /* eCond_Cam_IsActive */
    { CAM_fn_p_stIs, ULTRA_ABLE }, /* eCond_Cam_IsViewportOwner */
    { CAM_fn_p_stIs, ULTRA_ABLE }, /* eCond_Cam_IsFlagNoDynamicTarget */
    { CAM_fn_p_stIs, ULTRA_ABLE }, /* eCond_Cam_IsFlagNoAverageMoveTgtPerso */
    { CAM_fn_p_stIs, ULTRA_ABLE }, /* eCond_Cam_IsFlagNoParseCutAngle */
    { CAM_fn_p_stIs, ULTRA_ABLE }, /* eCond_Cam_IsFlagNoVisibility */
    { CAM_fn_p_stIs, ULTRA_ABLE }, /* eCond_Cam_IsFlagNoVisibilityWithDynHie */
    { CAM_fn_p_stIs, ULTRA_ABLE }, /* eCond_Cam_IsFlagNoDynChangeTheta */
    { CAM_fn_p_stIs, ULTRA_ABLE }, /* eCond_Cam_IsFlagNoShiftUntilPosReached */
    { CAM_fn_p_stIs, ULTRA_ABLE }, /* eCond_Cam_IsFlagNoDynSpeed */
    { CAM_fn_p_stIs, ULTRA_ABLE }, /* eCond_Cam_IsFlagNoLinearParsing */
    { CAM_fn_p_stIs, ULTRA_ABLE }, /* eCond_Cam_IsFlagNoLinearInertia */
    { CAM_fn_p_stIs, ULTRA_ABLE }, /* eCond_Cam_IsFlagNoAngularParsing */
    { CAM_fn_p_stIs, ULTRA_ABLE }, /* eCond_Cam_IsFlagNoAngularInertia */
    { CAM_fn_p_stIs, ULTRA_ABLE }, /* eCond_Cam_IsFlagNoTargetParsing */
    { CAM_fn_p_stIs, ULTRA_ABLE }, /* eCond_Cam_IsFlagNoTargetInertia */
    { CAM_fn_p_stIs, ULTRA_ABLE }, /* eCond_Cam_IsFlagNoObstacle */
    { CAM_fn_p_stIs, ULTRA_ABLE }, /* eCond_Cam_IsFlagFixedOrientation */
    { CAM_fn_p_stIs, ULTRA_ABLE }, /* eCond_Cam_IsFlagForcedPosition */
    { CAM_fn_p_stIs, ULTRA_ABLE }, /* eCond_Cam_IsFlagForcedTarget */
    { CAM_fn_p_stIs, ULTRA_ABLE }, /* eCond_Cam_IsFlagForcedAxis */
    { fn_p_stIsInStereoMode, NOT_ULTRA_ABLE }, /* eCond_SND_IsInStereoMode */
    { fn_p_stIsTypePlaying, NOT_ULTRA_ABLE }, /* eCond_SND_IsMusicPlaying */
    { fn_p_stIsTypePlaying, NOT_ULTRA_ABLE }, /* eCond_SND_IsVoicePlaying */
    { fn_p_stIsEventValid, NOT_ULTRA_ABLE }, /* eCond_SND_IsEventValid */
};

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
tdstNodeInterpret_* fn_p_stEvalCondition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
unsigned char fn_ucGetConditionUltraOperator(tdeCondId_ eCondId);

unsigned char fn_ucGetConditionUltraOperator(tdeCondId_ eCondId)
{
    return a_stConditionTable[eCondId].bUltraCondtionFlag;
}

tdstNodeInterpret_* fn_p_stEvalCondition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    int lValue = 0;
    int bValue;
    tdstNodeInterpret_* p_stNextTree;

    p_stNextTree = p_stTree + 1;
    a_stConditionTable[(unsigned int)p_stTree->uDummy.uId.eCondId].p_fn_p_stConditionFunction(p_SuperObjPerso, p_stNextTree, &lValue);
    bValue = lValue ? 1 : 0;
    *(int *)p_stValue = bValue;
    *(tdeVariableType_ *)((unsigned char *)p_stValue + 0xC) = E_vt_Integer;
}
