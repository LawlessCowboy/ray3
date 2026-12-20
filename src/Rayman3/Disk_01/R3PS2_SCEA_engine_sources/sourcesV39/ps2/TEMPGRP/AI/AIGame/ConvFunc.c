/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\ConvFunc.c */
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

typedef struct tdstNodeInterpret_ tdstNodeInterpret_;
typedef struct tdstGetSetParam_ tdstGetSetParam_;
typedef tdstNodeInterpret_* (*tdstFunctionPointer_)(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);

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
typedef struct tdstFunctionEntry_ tdstFunctionEntry_;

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

struct tdstFunctionEntry_ {
    tdstNodeInterpret_* (*p_fn_p_stFunctionFunction)(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*); /* +0x0 */
    unsigned char bUltraFunctionFlag; /* +0x4 */
};

/* Function prototypes (one per distinct table entry, in table order). */
tdstNodeInterpret_* fn_p_stGetPersoAbsolutePosition(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stGetMyAbsolutePosition(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stDistanceFunction(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stDistanceToPerso(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stDistanceToPersoCenter(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stGetRadiusWP(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stInterpolationBt3WP(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stBezierBt3WP(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stGetWpAbsolutePosition(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stMathFunctionInt(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stMathFunctionReal(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stMathAbsoluteValue(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stMathTernarReal(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stRealFunction(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stHitPointsAndHitPointsMaxFunction(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stListFunction(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stLocalToGlobal(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stGlobalToLocal(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stDummyFunction(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_st_SPO_GetDrawFlag(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_GetCollidedSPO(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stTimeFunction(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stGetDTFunction(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stGetFrameLength(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stInputFunction(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stCode4VitessePadAnalogique(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stMiscFunction(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stColorFunction(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stVisualMaterialFunction(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_st_MultiPlayerFunction(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_st_GetActiveMainActors(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_st_GetPadInversions(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_st_RLIFunction(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_st_PAD2_Function(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_st_TXT_Function(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stSAV2SaveFunction(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stGetTransitionSectorIDFunction(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stFFBFunctions(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stCreateCheapCharacterList(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stTestCheapCharacterList(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stGetCheapCharacter(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stCode4PointsDeMagie(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stCode4PointsDair(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stCode4PersoLePlusProche(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stGetNearestActorInCurrentSector(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stGetNbActivePerso(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stGetCloserNetwork(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stCloserAndCollisionWPInGraph(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stCloserWPInGraph(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stTravelOnAGraph(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stGraphToWayFunction(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stWayFunction(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stGetSituationOnRail(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stGraphFunction(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stMiscFuncOnTypeOfWP(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stPersoCapabilityFunction(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stCapabilityFunction(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stGetScrollSpeed(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stMTGetScrollSpeed(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stGetNbFrame(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stDotProduct(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stVectorOperations(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stGetSPOCoordinates(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stTractionFactorFunction(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stGetZDxCenter(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stCode4TextAffiche(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stGetCPUCounter(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stFunctTurnToPosition(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stFunctPS2(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stSAV2_DoVarsNeedToBeSet(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stCINEGetGenerateEvent(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stTextComparison(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stEmptyText(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stCode4VitesseHorizontaleDuPerso(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_st3DFunc(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stGetPersoSighting(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stCode4LitPositionZDx(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stCode4LitCentreZDx(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stCode4LitAxeZDx(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stCode4LitDimensionZDx(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stCode4VecteurPointAxe(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stVectorFunction(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stVectorAndAngle(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stGetNormalCollideVector(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stGetCollidePoint(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stGetCollision(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stGetCollisionWithCollideMaterial(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stGetFirstCollisionInfo(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stGameMaterialFunction(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stCollideCommunicationFunc(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stGetLastCollisionActor(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stComputeRebondVector(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stNamesFunc(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_GetMechanicParameter(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_ComputeJumpImpulsion(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_GetHierarchyLink(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_GetPriviligedActivationZdx(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_GetComputationFrequency(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_GetBooleanInArray(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stGetButtonName(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_GetCustomValuesFunc(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stGetDriversAvailable(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stGetCurrentLanguageId(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stGetNbLanguages(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stGetLanguageText(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stTextToInt(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stGetNbAvailableResolution(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stGetCurrentResolution(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stSaveCurrentResolution(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stIsDisplayModeAvailable(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stGetBrightness(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stGetNameResolution(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stGetVideoOptions(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stGetMSSoundValues(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stGetStdGameLimit(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stGetCurrentFrame(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stComputeXor(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stComputeNot(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stGetXBoxRegion(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stCreditsManagementFunctions(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* CAM_fn_p_stGetVectorParameter(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* CAM_fn_p_stGetRealParameter(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* CAM_fn_p_stGetTargetedSuperObject(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* CAM_fn_p_stGetTypeOfViewport(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* CAM_fn_p_stGetCameraOfViewport(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* CAM_fn_p_stComputeTargetWithTgtPerso(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* CAM_fn_p_stComputeCurrentTarget(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* CAM_fn_p_stGetSectorCameraType(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* CAM_fn_p_stGetBestPos(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* CAM_fn_p_stGetSetTransparencyFlag(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* CAM_fn_p_stGetSetMirrorFlag(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* CAM_fn_p_GetViewportCoordinates(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_BackMode(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_MarioMode(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_StrafeLockMode(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_GetViewFinderDistance(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* LNK_fn_p_Init(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* LNK_fn_p_DoBehaviour(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* LNK_fn_p_Kill(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* LNK_fn_p_GetNoCutPoints(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* LNK_fn_p_GetCutPoint(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* LNK_fn_p_FollowLinkDirection(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stOptionGetHandle(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stOptionGetHandleState(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stOptionGetTypeVolume(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stIsSoundPlaying(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stMusicMarkerSlotControlFunction(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stMonitoringSetVariable(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stR3GetValue(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stScreenFunctions(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stMCFunc(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_st_SinusEffect_GetPosition(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_st_SFX_GetLightReflectionStatus(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_st_SFX_GetWaterCirclesStatus(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_st_SFX_IsLightReflectionPossible(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_st_SFX_IsWaterCirclesPossible(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_st_AGO_GetHandle(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stIsMcValid(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_st_FormatMC(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);

#define NOT_ULTRA_ABLE 0
#define ULTRA_ABLE 1

tdstFunctionEntry_ a_stFunctionTable[446] = {
    { fn_p_stGetPersoAbsolutePosition, ULTRA_ABLE }, /* eFunc_GetPersoAbsolutePosition */
    { fn_p_stGetMyAbsolutePosition, NOT_ULTRA_ABLE }, /* eFunc_GetMyAbsolutePosition */
    { fn_p_stDistanceFunction, ULTRA_ABLE }, /* eFunc_GetAngleAroundZToPerso */
    { fn_p_stDistanceToPerso, ULTRA_ABLE }, /* eFunc_DistanceToPerso */
    { fn_p_stDistanceFunction, ULTRA_ABLE }, /* eFunc_DistanceXToPerso */
    { fn_p_stDistanceFunction, ULTRA_ABLE }, /* eFunc_DistanceYToPerso */
    { fn_p_stDistanceFunction, ULTRA_ABLE }, /* eFunc_DistanceZToPerso */
    { fn_p_stDistanceFunction, ULTRA_ABLE }, /* eFunc_DistanceXYToPerso */
    { fn_p_stDistanceFunction, ULTRA_ABLE }, /* eFunc_DistanceXZToPerso */
    { fn_p_stDistanceFunction, ULTRA_ABLE }, /* eFunc_DistanceYZToPerso */
    { fn_p_stDistanceToPersoCenter, ULTRA_ABLE }, /* eFunc_DistanceToPersoCenter */
    { fn_p_stDistanceFunction, ULTRA_ABLE }, /* eFunc_DistanceXToPersoCenter */
    { fn_p_stDistanceFunction, ULTRA_ABLE }, /* eFunc_DistanceYToPersoCenter */
    { fn_p_stDistanceFunction, ULTRA_ABLE }, /* eFunc_DistanceZToPersoCenter */
    { fn_p_stDistanceFunction, ULTRA_ABLE }, /* eFunc_DistanceXYToPersoCenter */
    { fn_p_stDistanceFunction, ULTRA_ABLE }, /* eFunc_DistanceXZToPersoCenter */
    { fn_p_stDistanceFunction, ULTRA_ABLE }, /* eFunc_DistanceYZToPersoCenter */
    { fn_p_stGetRadiusWP, NOT_ULTRA_ABLE }, /* eCond_GetRadiusWP */
    { fn_p_stInterpolationBt3WP, ULTRA_ABLE }, /* eCond_CircularInterpolationBetween3WP */
    { fn_p_stBezierBt3WP, ULTRA_ABLE }, /* eCond_BezierBetween3WP */
    { fn_p_stDistanceFunction, ULTRA_ABLE }, /* eFunc_DistanceToWP */
    { fn_p_stGetWpAbsolutePosition, NOT_ULTRA_ABLE }, /* eFunc_GetWPAbsolutePosition */
    { fn_p_stMathFunctionInt, NOT_ULTRA_ABLE }, /* eFunc_Int */
    { fn_p_stMathFunctionInt, NOT_ULTRA_ABLE }, /* eFunc_RandomInt */
    { fn_p_stMathFunctionReal, NOT_ULTRA_ABLE }, /* eFunc_Real */
    { fn_p_stMathFunctionReal, NOT_ULTRA_ABLE }, /* eFunc_Sinus */
    { fn_p_stMathFunctionReal, NOT_ULTRA_ABLE }, /* eFunc_Cosinus */
    { fn_p_stMathFunctionReal, NOT_ULTRA_ABLE }, /* eFunc_Square */
    { fn_p_stMathFunctionReal, NOT_ULTRA_ABLE }, /* eFunc_SquareRoot */
    { fn_p_stMathFunctionReal, NOT_ULTRA_ABLE }, /* eFunc_RandomReal */
    { fn_p_stMathFunctionReal, NOT_ULTRA_ABLE }, /* eFunc_MinimumReal */
    { fn_p_stMathFunctionReal, NOT_ULTRA_ABLE }, /* eFunc_MaximumReal */
    { fn_p_stMathFunctionReal, NOT_ULTRA_ABLE }, /* eFunc_DegreeToRadian */
    { fn_p_stMathFunctionReal, NOT_ULTRA_ABLE }, /* eFunc_RadianToDegree */
    { fn_p_stMathAbsoluteValue, NOT_ULTRA_ABLE }, /* eFunc_AbsoluteValue */
    { fn_p_stMathFunctionReal, NOT_ULTRA_ABLE }, /* eFunc_LimitRealInRange */
    { fn_p_stMathFunctionReal, NOT_ULTRA_ABLE }, /* eFunc_Sign */
    { fn_p_stMathFunctionReal, NOT_ULTRA_ABLE }, /* eFunc_Cube */
    { fn_p_stMathFunctionReal, NOT_ULTRA_ABLE }, /* eFunc_Modulo */
    { fn_p_stMathTernarReal, NOT_ULTRA_ABLE }, /* eFunc_TernInf */
    { fn_p_stMathTernarReal, NOT_ULTRA_ABLE }, /* eFunc_TernSup */
    { fn_p_stMathTernarReal, NOT_ULTRA_ABLE }, /* eFunc_TernEq */
    { fn_p_stMathTernarReal, NOT_ULTRA_ABLE }, /* eFunc_TernInfEq */
    { fn_p_stMathTernarReal, NOT_ULTRA_ABLE }, /* eFunc_TernSupEq */
    { fn_p_stMathTernarReal, NOT_ULTRA_ABLE }, /* eFunc_TernOp */
    { fn_p_stRealFunction, NOT_ULTRA_ABLE }, /* eFunc_TemporalRealCombination */
    { fn_p_stHitPointsAndHitPointsMaxFunction, NOT_ULTRA_ABLE }, /* eFunc_GetHitPoints */
    { fn_p_stHitPointsAndHitPointsMaxFunction, NOT_ULTRA_ABLE }, /* eFunc_AddAndGetHitPoints */
    { fn_p_stHitPointsAndHitPointsMaxFunction, NOT_ULTRA_ABLE }, /* eFunc_SubAndGetHitPoints */
    { fn_p_stHitPointsAndHitPointsMaxFunction, NOT_ULTRA_ABLE }, /* eFunc_GetHitPointsMax */
    { fn_p_stHitPointsAndHitPointsMaxFunction, NOT_ULTRA_ABLE }, /* eFunc_AddAndGetHitPointsMax */
    { fn_p_stHitPointsAndHitPointsMaxFunction, NOT_ULTRA_ABLE }, /* eFunc_SubAndGetHitPointsMax */
    { fn_p_stListFunction, NOT_ULTRA_ABLE }, /* eFunc_ListSize */
    { fn_p_stListFunction, NOT_ULTRA_ABLE }, /* eFunc_GivePersoInList */
    { fn_p_stLocalToGlobal, ULTRA_ABLE }, /* eFunc_AbsoluteVector */
    { fn_p_stGlobalToLocal, ULTRA_ABLE }, /* eFunc_RelativeVector */
    { fn_p_stLocalToGlobal, ULTRA_ABLE }, /* eFunc_VecteurLocalToGlobal */
    { fn_p_stGlobalToLocal, ULTRA_ABLE }, /* eFunc_VecteurGlobalToLocal */
    { fn_p_stDummyFunction, ULTRA_ABLE }, /* eFunc_GetMagnetStrength */
    { fn_p_stDummyFunction, ULTRA_ABLE }, /* eFunc_GetMagnetFar */
    { fn_p_stDummyFunction, ULTRA_ABLE }, /* eFunc_GetMagnetNear */
    { fn_p_stDummyFunction, ULTRA_ABLE }, /* eFunc_GetMagnetDuration */
    { fn_p_st_SPO_GetDrawFlag, NOT_ULTRA_ABLE }, /* eFunc_SPO_GetDrawFlag */
    { fn_p_GetCollidedSPO, ULTRA_ABLE }, /* eFunc_GetSPO_GetCollidedSPO */
    { fn_p_GetCollidedSPO, ULTRA_ABLE }, /* eFunc_GetSPO_GetCollidedWallSPO */
    { fn_p_GetCollidedSPO, ULTRA_ABLE }, /* eFunc_GetSPO_GetCollidedCeilingSPO */
    { fn_p_stTimeFunction, NOT_ULTRA_ABLE }, /* eFunc_GetTime */
    { fn_p_stTimeFunction, NOT_ULTRA_ABLE }, /* eFunc_GetElapsedTime */
    { fn_p_stGetDTFunction, NOT_ULTRA_ABLE }, /* eFunc_GetDeltaT */
    { fn_p_stGetFrameLength, NOT_ULTRA_ABLE }, /* eFunc_GetFrameLength */
    { fn_p_stInputFunction, NOT_ULTRA_ABLE }, /* eFunc_GetFirstActivePad */
    { fn_p_stInputFunction, NOT_ULTRA_ABLE }, /* eFunc_InputAnalogicValueX */
    { fn_p_stInputFunction, NOT_ULTRA_ABLE }, /* eFunc_InputRealAnalogicValueX */
    { fn_p_stInputFunction, NOT_ULTRA_ABLE }, /* eFunc_InputAnalogicValueY */
    { fn_p_stInputFunction, NOT_ULTRA_ABLE }, /* eFunc_InputRealAnalogicValueY */
    { fn_p_stInputFunction, NOT_ULTRA_ABLE }, /* eFunc_InputAnalogicValue */
    { fn_p_stInputFunction, NOT_ULTRA_ABLE }, /* eFunc_InputRealAnalogicValue */
    { fn_p_stCode4VitessePadAnalogique, ULTRA_ABLE }, /* eFunc_VitessePadAnalogique */
    { fn_p_stMiscFunction, NOT_ULTRA_ABLE }, /* eFunc_GenerateObject */
    { fn_p_stMiscFunction, NOT_ULTRA_ABLE }, /* eFunc_CountGeneratedObjects */
    { fn_p_stMiscFunction, NOT_ULTRA_ABLE }, /* eFunc_GetGlobalCounter */
    { fn_p_stMiscFunction, NOT_ULTRA_ABLE }, /* eFunc_GetSubMapId */
    { fn_p_stColorFunction, NOT_ULTRA_ABLE }, /* eFunc_AddColor */
    { fn_p_stColorFunction, NOT_ULTRA_ABLE }, /* eFunc_AddRed */
    { fn_p_stColorFunction, NOT_ULTRA_ABLE }, /* eFunc_AddGreen */
    { fn_p_stColorFunction, NOT_ULTRA_ABLE }, /* eFunc_AddBlue */
    { fn_p_stColorFunction, NOT_ULTRA_ABLE }, /* eFunc_AddAlpha */
    { fn_p_stColorFunction, NOT_ULTRA_ABLE }, /* eFunc_ColorRedGreenBlueAlpha */
    { fn_p_stColorFunction, NOT_ULTRA_ABLE }, /* eFunc_ColorRedGreenBlue */
    { fn_p_stColorFunction, NOT_ULTRA_ABLE }, /* eFunc_ColorRed */
    { fn_p_stColorFunction, NOT_ULTRA_ABLE }, /* eFunc_ColorGreen */
    { fn_p_stColorFunction, NOT_ULTRA_ABLE }, /* eFunc_ColorBlue */
    { fn_p_stColorFunction, NOT_ULTRA_ABLE }, /* eFunc_ColorAlpha */
    { fn_p_stVisualMaterialFunction, NOT_ULTRA_ABLE }, /* eFunc_GetVMTColor */
    { fn_p_stVisualMaterialFunction, NOT_ULTRA_ABLE }, /* eFunc_GetVMTSpecularCoef */
    { fn_p_stVisualMaterialFunction, NOT_ULTRA_ABLE }, /* eFunc_GetVMTSpecularExponent */
    { fn_p_stVisualMaterialFunction, NOT_ULTRA_ABLE }, /* eFunc_GetVMTDiffuseCoef */
    { fn_p_stVisualMaterialFunction, NOT_ULTRA_ABLE }, /* eFunc_GetVMTAmbientCoef */
    { fn_p_stVisualMaterialFunction, NOT_ULTRA_ABLE }, /* eFunc_GetVMTTextureScrollingCoefU */
    { fn_p_stVisualMaterialFunction, NOT_ULTRA_ABLE }, /* eFunc_GetVMTTextureScrollingCoefV */
    { fn_p_stVisualMaterialFunction, NOT_ULTRA_ABLE }, /* eFunc_GetVMTFrame */
    { fn_p_stVisualMaterialFunction, NOT_ULTRA_ABLE }, /* eFunc_GetVMTNumberOfFrames */
    { fn_p_st_MultiPlayerFunction, NOT_ULTRA_ABLE }, /* eFunc_MP_GetNumberOfPlayers */
    { fn_p_st_MultiPlayerFunction, NOT_ULTRA_ABLE }, /* eFunc_MP_GetMaxNumberOfPlayers */
    { fn_p_st_MultiPlayerFunction, NOT_ULTRA_ABLE }, /* eFunc_MP_GetViewPortOfPlayer */
    { fn_p_st_GetActiveMainActors, NOT_ULTRA_ABLE }, /* eFunc_MP_GetActiveMainActors */
    { fn_p_st_GetPadInversions, NOT_ULTRA_ABLE }, /* eFunc_PAD_GetHorizontalInvertion */
    { fn_p_st_GetPadInversions, NOT_ULTRA_ABLE }, /* eFunc_PAD_GetVerticalInvertion */
    { fn_p_st_RLIFunction, NOT_ULTRA_ABLE }, /* eFunc_GetRLITableIndex */
    { fn_p_st_PAD2_Function, NOT_ULTRA_ABLE }, /* eFunc_PAD2_GetGlobalVector */
    { fn_p_st_PAD2_Function, NOT_ULTRA_ABLE }, /* eFunc_PAD2_GetHorizontalAxis */
    { fn_p_st_PAD2_Function, NOT_ULTRA_ABLE }, /* eFunc_PAD2_GetVerticalAxis */
    { fn_p_st_PAD2_Function, NOT_ULTRA_ABLE }, /* eFunc_PAD2_GetAnalogForce */
    { fn_p_st_PAD2_Function, NOT_ULTRA_ABLE }, /* eFunc_PAD2_GetTrueAnalogForce */
    { fn_p_st_PAD2_Function, NOT_ULTRA_ABLE }, /* eFunc_PAD2_GetRotationAngle */
    { fn_p_st_PAD2_Function, NOT_ULTRA_ABLE }, /* eFunc_PAD2_GetPadSector */
    { fn_p_stInputFunction, NOT_ULTRA_ABLE }, /* eFunc_PAD2_GetLongDescValue */
    { fn_p_st_TXT_Function, NOT_ULTRA_ABLE }, /* eFunc_TXT_GetNumberOfLines */
    { fn_p_stInputFunction, NOT_ULTRA_ABLE }, /* eFunc_InputAnalogicValue2 */
    { fn_p_stInputFunction, NOT_ULTRA_ABLE }, /* eFunc_InputAnalogicValueV */
    { fn_p_stInputFunction, NOT_ULTRA_ABLE }, /* eFunc_InputRealAnalogicValueV */
    { fn_p_stInputFunction, NOT_ULTRA_ABLE }, /* eFunc_InputAnalogicValueZ */
    { fn_p_stInputFunction, NOT_ULTRA_ABLE }, /* eFunc_InputRealAnalogicValueZ */
    { fn_p_stSAV2SaveFunction, NOT_ULTRA_ABLE }, /* eProc_SAV2_GetValue */
    { fn_p_stSAV2SaveFunction, NOT_ULTRA_ABLE }, /* eProc_SAV2_GetValueIndex */
    { fn_p_stSAV2SaveFunction, NOT_ULTRA_ABLE }, /* eProc_SAV2_GetNumberOfExistingSave */
    { fn_p_stSAV2SaveFunction, NOT_ULTRA_ABLE }, /* eProc_SAV2_GetTimeSaveGame */
    { fn_p_stSAV2SaveFunction, NOT_ULTRA_ABLE }, /* eProc_SAV2_GetDateSaveGame */
    { fn_p_stGetTransitionSectorIDFunction, NOT_ULTRA_ABLE }, /* eFunc_GetTransitionSectorID */
    { fn_p_stFFBFunctions, NOT_ULTRA_ABLE }, /* eFunc_FFBPreCreateConstantEffect */
    { fn_p_stFFBFunctions, NOT_ULTRA_ABLE }, /* eFunc_FFBCreateAndLaunchConstantEffect */
    { fn_p_stFFBFunctions, NOT_ULTRA_ABLE }, /* eFunc_FFBStopEffectWithFade */
    { fn_p_stCreateCheapCharacterList, ULTRA_ABLE }, /* eFunc_CreateCheapCharacterList */
    { fn_p_stTestCheapCharacterList, NOT_ULTRA_ABLE }, /* eFunc_TestCheapCharacterList */
    { fn_p_stGetCheapCharacter, NOT_ULTRA_ABLE }, /* eFunc_GetClosestCheapCharacter */
    { fn_p_stGetCheapCharacter, NOT_ULTRA_ABLE }, /* eFunc_GetFurthestCheapCharacter */
    { fn_p_stGetCheapCharacter, NOT_ULTRA_ABLE }, /* eFunc_GetReactivateCheapCharacter */
    { fn_p_stCode4PointsDeMagie, NOT_ULTRA_ABLE }, /* eFunc_LitPointsDeMagie */
    { fn_p_stCode4PointsDeMagie, NOT_ULTRA_ABLE }, /* eFunc_LitPointsDeMagieMax */
    { fn_p_stCode4PointsDeMagie, NOT_ULTRA_ABLE }, /* eFunc_AjouteEtLitPointsDeMagie */
    { fn_p_stCode4PointsDeMagie, NOT_ULTRA_ABLE }, /* eFunc_AjouteEtLitPointsDeMagieMax */
    { fn_p_stCode4PointsDeMagie, NOT_ULTRA_ABLE }, /* eFunc_EnleveEtLitPointsDeMagie */
    { fn_p_stCode4PointsDeMagie, NOT_ULTRA_ABLE }, /* eFunc_EnleveEtLitPointsDeMagieMax */
    { fn_p_stCode4PointsDair, NOT_ULTRA_ABLE }, /* eFunc_LitPointsDair */
    { fn_p_stCode4PointsDair, NOT_ULTRA_ABLE }, /* eFunc_LitPointsDairMax */
    { fn_p_stCode4PointsDair, NOT_ULTRA_ABLE }, /* eFunc_AjouteEtLitPointsDair */
    { fn_p_stCode4PointsDair, NOT_ULTRA_ABLE }, /* eFunc_AjouteEtLitPointsDairMax */
    { fn_p_stCode4PointsDair, NOT_ULTRA_ABLE }, /* eFunc_EnleveEtLitPointsDair */
    { fn_p_stCode4PointsDair, NOT_ULTRA_ABLE }, /* eFunc_EnleveEtLitPointsDairMax */
    { fn_p_stCode4PersoLePlusProche, ULTRA_ABLE }, /* eFunc_PersoLePlusProche */
    { fn_p_stCode4PersoLePlusProche, ULTRA_ABLE }, /* eFunc_PersoLePlusProcheExtended */
    { fn_p_stGetNearestActorInCurrentSector, ULTRA_ABLE }, /* eFunc_PersoLePlusProcheDansSecteurCourant */
    { fn_p_stGetNearestActorInCurrentSector, ULTRA_ABLE }, /* eFunc_PersoLePlusProcheDansSecteurCourantExtended */
    { fn_p_stCode4PersoLePlusProche, ULTRA_ABLE }, /* eFunc_NearerActorInFieldOfVision */
    { fn_p_stCode4PersoLePlusProche, ULTRA_ABLE }, /* eFunc_NearerActorInFieldOfVisionExtended */
    { fn_p_stCode4PersoLePlusProche, ULTRA_ABLE }, /* eFunc_NearerActorOfFamilyInFieldOfVision */
    { fn_p_stCode4PersoLePlusProche, ULTRA_ABLE }, /* eFunc_NearerActorOfFamilyInFieldOfVisionExtended */
    { fn_p_stCode4PersoLePlusProche, ULTRA_ABLE }, /* eFunc_NearerActorInFieldOfVisionWithOffset */
    { fn_p_stCode4PersoLePlusProche, ULTRA_ABLE }, /* eFunc_NearerActorInFieldOfVisionWithOffsetExtended */
    { fn_p_stCode4PersoLePlusProche, ULTRA_ABLE }, /* eFunc_NearerActorOfFamilyInFOVWithOffset */
    { fn_p_stCode4PersoLePlusProche, ULTRA_ABLE }, /* eFunc_NearerActorOfFamilyInFOVWithOffsetExtended */
    { fn_p_stGetNbActivePerso, NOT_ULTRA_ABLE }, /* eFunc_GetNbActivePerso */
    { fn_p_stCode4PersoLePlusProche, ULTRA_ABLE }, /* eFunc_CibleLaPlusProche */
    { fn_p_stCode4PersoLePlusProche, ULTRA_ABLE }, /* eFunc_CibleLaPlusProcheExtended */
    { fn_p_stCode4PersoLePlusProche, ULTRA_ABLE }, /* eFunc_CibleLaPlusProcheAvecAngles */
    { fn_p_stCode4PersoLePlusProche, ULTRA_ABLE }, /* eFunc_CibleLaPlusProcheAvecAnglesExtended */
    { fn_p_stGetCloserNetwork, NOT_ULTRA_ABLE }, /* eFunc_GetCloserNetwork */
    { fn_p_stCloserAndCollisionWPInGraph, NOT_ULTRA_ABLE }, /* eFunc_NetWorkCloserCollisionWP */
    { fn_p_stCloserWPInGraph, ULTRA_ABLE }, /* eFunc_ReseauWPLePlusProche */
    { fn_p_stCloserWPInGraph, ULTRA_ABLE }, /* eFunc_ReseauWPLePlusProcheZPoids */
    { fn_p_stCloserWPInGraph, ULTRA_ABLE }, /* eFunc_NetworkCloserWPOfType */
    { fn_p_stCloserWPInGraph, ULTRA_ABLE }, /* eFunc_NetworkCloserCollisionWPOfType */
    { fn_p_stCloserWPInGraph, ULTRA_ABLE }, /* eFunc_NetworkCloserWPOfExactType */
    { fn_p_stCloserWPInGraph, ULTRA_ABLE }, /* eFunc_ReseauWPLePlusDansLAxe */
    { fn_p_stCloserWPInGraph, ULTRA_ABLE }, /* eFunc_ReseauWPLePlusDansLAxe2 */
    { fn_p_stCloserWPInGraph, ULTRA_ABLE }, /* eFunc_ReseauWPLePlusProcheAvecAngle */
    { fn_p_stTravelOnAGraph, NOT_ULTRA_ABLE }, /* eFunc_NetworkNextWPWithCapa */
    { fn_p_stTravelOnAGraph, NOT_ULTRA_ABLE }, /* eFunc_NetworkNextWPWithExactCapa */
    { fn_p_stTravelOnAGraph, NOT_ULTRA_ABLE }, /* eFunc_NetworkNextWPWithCapaOptimalWeight */
    { fn_p_stTravelOnAGraph, NOT_ULTRA_ABLE }, /* eFunc_NetworkNextWPOfType */
    { fn_p_stTravelOnAGraph, NOT_ULTRA_ABLE }, /* eFunc_NetworkNextWPOfExactType */
    { fn_p_stTravelOnAGraph, NOT_ULTRA_ABLE }, /* eFunc_NetworkAffectTypeOfConnectedWP */
    { fn_p_stTravelOnAGraph, NOT_ULTRA_ABLE }, /* eFunc_NetworkAffectTypeOfConnectedWPWithCapa */
    { fn_p_stGraphToWayFunction, ULTRA_ABLE }, /* eFunc_ReseauCheminLePlusCourt */
    { fn_p_stGraphToWayFunction, ULTRA_ABLE }, /* eFunc_NetworkBuildOrderedPath */
    { fn_p_stGraphToWayFunction, ULTRA_ABLE }, /* eFunc_NetworkBuildOrderedPathCircular */
    { fn_p_stGraphToWayFunction, ULTRA_ABLE }, /* eFunc_NetworkAllocateGraphToMSWay */
    { fn_p_stGraphToWayFunction, ULTRA_ABLE }, /* eFunc_NetworkAllocateGraphToMSWayCircular */
    { fn_p_stGraphToWayFunction, ULTRA_ABLE }, /* eFunc_NetworkBuildRandomPath */
    { fn_p_stGraphToWayFunction, ULTRA_ABLE }, /* eFunc_NetworkBuildRandomCircularPath */
    { fn_p_stWayFunction, ULTRA_ABLE }, /* eFunc_ReseauLitIndexCourant */
    { fn_p_stWayFunction, ULTRA_ABLE }, /* eFunc_ReseauForceIndexCourant */
    { fn_p_stWayFunction, ULTRA_ABLE }, /* eFunc_ReseauLitPremierIndex */
    { fn_p_stWayFunction, ULTRA_ABLE }, /* eFunc_ReseauLitDernierIndex */
    { fn_p_stWayFunction, ULTRA_ABLE }, /* eFunc_ReseauIncrementIndex */
    { fn_p_stWayFunction, ULTRA_ABLE }, /* eFunc_ReseauDecrementIndex */
    { fn_p_stWayFunction, ULTRA_ABLE }, /* eFunc_ReseauLitWPAIndex */
    { fn_p_stWayFunction, ULTRA_ABLE }, /* eFunc_ReseauLitCapaciteLiaisonAIndex */
    { fn_p_stWayFunction, ULTRA_ABLE }, /* eFunc_ReseauChangeCapaciteLiaisonAIndex */
    { fn_p_stWayFunction, ULTRA_ABLE }, /* eFunc_ReseauLitPoidsLiaisonAIndex */
    { fn_p_stWayFunction, ULTRA_ABLE }, /* eFunc_ReseauChangePoidsLiaisonAIndex */
    { fn_p_stWayFunction, ULTRA_ABLE }, /* eFunc_NetworkGetIndexOfWPInMSWay */
    { fn_p_stWayFunction, ULTRA_ABLE }, /* eFunc_NetworkForceWPToCurrent */
    { fn_p_stGetSituationOnRail, ULTRA_ABLE }, /* eFunc_NetworkTestTheEnds */
    { fn_p_stGraphFunction, NOT_ULTRA_ABLE }, /* eFunc_ReseauLitCapaciteLiaisonDansGraph */
    { fn_p_stGraphFunction, NOT_ULTRA_ABLE }, /* eFunc_ReseauChangeCapaciteLiaisonDansGraph */
    { fn_p_stGraphFunction, NOT_ULTRA_ABLE }, /* eFunc_ReseauLitPoidsLiaisonDansGraph */
    { fn_p_stGraphFunction, NOT_ULTRA_ABLE }, /* eFunc_ReseauChangePoidsLiaisonDansGraph */
    { fn_p_stMiscFuncOnTypeOfWP, NOT_ULTRA_ABLE }, /* eFunc_NetworkGetTypeOfWP */
    { fn_p_stPersoCapabilityFunction, ULTRA_ABLE }, /* eFunc_GetCapabilities */
    { fn_p_stCapabilityFunction, NOT_ULTRA_ABLE }, /* eFunc_CapabilityAtBitNumber */
    { fn_p_stGetScrollSpeed, ULTRA_ABLE }, /* eFunc_GetScrollSpeed */
    { fn_p_stMTGetScrollSpeed, NOT_ULTRA_ABLE }, /* eFunc_MTGetScrollSpeed */
    { fn_p_stGetNbFrame, ULTRA_ABLE }, /* eFunc_GetNbFrame */
    { fn_p_stDotProduct, NOT_ULTRA_ABLE }, /* eFunc_DotProduct */
    { fn_p_stVectorOperations, NOT_ULTRA_ABLE }, /* eFunc_CrossProduct */
    { fn_p_stVectorOperations, NOT_ULTRA_ABLE }, /* eFunc_Normalize */
    { fn_p_stGetSPOCoordinates, NOT_ULTRA_ABLE }, /* eFunc_GetSPOCoordinates */
    { fn_p_stGetSPOCoordinates, NOT_ULTRA_ABLE }, /* eFunc_GetSPOSighting */
    { fn_p_stGetSPOCoordinates, NOT_ULTRA_ABLE }, /* eFunc_GetSPOHorizon */
    { fn_p_stGetSPOCoordinates, NOT_ULTRA_ABLE }, /* eFunc_GetSPOBanking */
    { fn_p_stTractionFactorFunction, ULTRA_ABLE }, /* eFunc_GetTractionFactor */
    { fn_p_stGetZDxCenter, NOT_ULTRA_ABLE }, /* eFunc_GetCenterZDEType */
    { fn_p_stGetZDxCenter, NOT_ULTRA_ABLE }, /* eFunc_GetCenterZDMType */
    { fn_p_stGetZDxCenter, NOT_ULTRA_ABLE }, /* eFunc_GetCenterZDRType */
    { fn_p_stGetZDxCenter, NOT_ULTRA_ABLE }, /* eFunc_GetCenterZDDType */
    { fn_p_stCode4TextAffiche, NOT_ULTRA_ABLE }, /* eFunc_TextAffiche */
    { fn_p_stCode4TextAffiche, NOT_ULTRA_ABLE }, /* eFunc_MJTextAffiche */
    { fn_p_stGetCPUCounter, NOT_ULTRA_ABLE }, /* eFunc_GetCPUCounter */
    { fn_p_stFunctTurnToPosition, ULTRA_ABLE }, /* eFunc_TurnToPosition */
    { fn_p_stFunctPS2, NOT_ULTRA_ABLE }, /* eFunc_FormatMemCard */
    { fn_p_stFunctPS2, NOT_ULTRA_ABLE }, /* eFunc_GetDefaultLanguage */
    { fn_p_stFunctPS2, NOT_ULTRA_ABLE }, /* eFunc_PS2_MagicBox */
    { fn_p_stSAV2_DoVarsNeedToBeSet, NOT_ULTRA_ABLE }, /* eFunc_SAV2_DoVarsNeedToBeSet */
    { fn_p_stCINEGetGenerateEvent, NOT_ULTRA_ABLE }, /* eFunc_CINEGetGenerateEvent */
    { fn_p_stTextComparison, NOT_ULTRA_ABLE }, /* eFunc_StringCompare */
    { fn_p_stEmptyText, NOT_ULTRA_ABLE }, /* eFunc_EmptyString */
    { fn_p_stCode4VitesseHorizontaleDuPerso, ULTRA_ABLE }, /* eFunc_VitesseHorizontaleDuPerso */
    { fn_p_stCode4VitesseHorizontaleDuPerso, ULTRA_ABLE }, /* eFunc_VitesseVerticaleDuPerso */
    { fn_p_st3DFunc, ULTRA_ABLE }, /* eFunc_GetPersoZoomFactor */
    { fn_p_stGetPersoSighting, ULTRA_ABLE }, /* eFunc_GetPersoSighting */
    { fn_p_st3DFunc, ULTRA_ABLE }, /* eFunc_GetPersoHorizon */
    { fn_p_st3DFunc, ULTRA_ABLE }, /* eFunc_GetPersoBanking */
    { fn_p_stCode4LitPositionZDx, ULTRA_ABLE }, /* eFunc_LitPositionZDM */
    { fn_p_stCode4LitPositionZDx, ULTRA_ABLE }, /* eFunc_LitPositionZDE */
    { fn_p_stCode4LitPositionZDx, ULTRA_ABLE }, /* eFunc_LitPositionZDD */
    { fn_p_stCode4LitCentreZDx, ULTRA_ABLE }, /* eFunc_LitCentreZDM */
    { fn_p_stCode4LitCentreZDx, ULTRA_ABLE }, /* eFunc_LitCentreZDE */
    { fn_p_stCode4LitCentreZDx, ULTRA_ABLE }, /* eFunc_LitCentreZDD */
    { fn_p_stCode4LitAxeZDx, ULTRA_ABLE }, /* eFunc_LitAxeZDM */
    { fn_p_stCode4LitAxeZDx, ULTRA_ABLE }, /* eFunc_LitAxeZDE */
    { fn_p_stCode4LitAxeZDx, ULTRA_ABLE }, /* eFunc_LitAxeZDD */
    { fn_p_stCode4LitDimensionZDx, ULTRA_ABLE }, /* eFunc_LitDimensionZDM */
    { fn_p_stCode4LitDimensionZDx, ULTRA_ABLE }, /* eFunc_LitDimensionZDE */
    { fn_p_stCode4LitDimensionZDx, ULTRA_ABLE }, /* eFunc_LitDimensionZDD */
    { fn_p_stCode4VecteurPointAxe, NOT_ULTRA_ABLE }, /* eFunc_VecteurPointAxe */
    { fn_p_stCode4VecteurPointAxe, NOT_ULTRA_ABLE }, /* eFunc_VecteurPointSegment */
    { fn_p_stVectorFunction, NOT_ULTRA_ABLE }, /* eFunc_VectorContribution */
    { fn_p_stVectorFunction, NOT_ULTRA_ABLE }, /* eFunc_VectorCombination */
    { fn_p_stVectorFunction, NOT_ULTRA_ABLE }, /* eFunc_TemporalVectorCombination */
    { fn_p_stVectorFunction, NOT_ULTRA_ABLE }, /* eFunc_ScaledVector */
    { fn_p_stVectorFunction, NOT_ULTRA_ABLE }, /* eFunc_GetVectorNorm */
    { fn_p_stVectorFunction, NOT_ULTRA_ABLE }, /* eFunc_RotateVector */
    { fn_p_stVectorAndAngle, NOT_ULTRA_ABLE }, /* eFunc_VectorAngle */
    { fn_p_stVectorAndAngle, NOT_ULTRA_ABLE }, /* eFunc_VectorCos */
    { fn_p_stVectorAndAngle, NOT_ULTRA_ABLE }, /* eFunc_VectorSin */
    { fn_p_stGetNormalCollideVector, ULTRA_ABLE }, /* eFunc_GetNormalCollideVector */
    { fn_p_stGetNormalCollideVector, ULTRA_ABLE }, /* eFunc_GetNormalSlopeVector */
    { fn_p_stGetNormalCollideVector, ULTRA_ABLE }, /* eFunc_GetNormalSlopeVectorAndAngle */
    { fn_p_stGetNormalCollideVector, ULTRA_ABLE }, /* eFunc_GetNormalCollideVector2 */
    { fn_p_stGetCollidePoint, ULTRA_ABLE }, /* eFunc_GetCollidePoint */
    { fn_p_stGetCollidePoint, ULTRA_ABLE }, /* eFunc_GetCollidePoint2 */
    { fn_p_stGetCollidePoint, ULTRA_ABLE }, /* eFunc_GetHandsCollidePoint */
    { fn_p_stGetCollidePoint, ULTRA_ABLE }, /* eFunc_GetCollideRate */
    { fn_p_stGetCollidePoint, ULTRA_ABLE }, /* eFunc_GetCollideRate2 */
    { fn_p_stGetCollidePoint, ULTRA_ABLE }, /* eFunc_GetCollideMaterialType */
    { fn_p_stGetCollidePoint, ULTRA_ABLE }, /* eFunc_GetCollideMaterialType2 */
    { fn_p_stGetCollidePoint, ULTRA_ABLE }, /* eFunc_GetCollideMaterialDirection */
    { fn_p_stGetCollidePoint, ULTRA_ABLE }, /* eFunc_GetCollideMaterialCoeff */
    { fn_p_stGetCollidePoint, ULTRA_ABLE }, /* eFunc_GetCollideMaterialTypeForAi */
    { fn_p_stGetCollision, NOT_ULTRA_ABLE }, /* eFunc_GetCollisionPoint */
    { fn_p_stGetCollision, NOT_ULTRA_ABLE }, /* eFunc_GetCollisionVector */
    { fn_p_stGetCollision, NOT_ULTRA_ABLE }, /* eFunc_GetCollisionPerso */
    { fn_p_stGetCollisionWithCollideMaterial, NOT_ULTRA_ABLE }, /* eFunc_GetCollisionPointMaterial */
    { fn_p_stGetFirstCollisionInfo, NOT_ULTRA_ABLE }, /* eFunc_GetFirstCollisionInfo */
    { fn_p_stGameMaterialFunction, ULTRA_ABLE }, /* eFunc_GetLastTraversedMaterialType */
    { fn_p_stGameMaterialFunction, ULTRA_ABLE }, /* eFunc_GetLastTraversedMaterial */
    { fn_p_stGameMaterialFunction, ULTRA_ABLE }, /* eFunc_GetCurrentCollidedGMT */
    { fn_p_stCollideCommunicationFunc, ULTRA_ABLE }, /* eFunc_GetColliderType */
    { fn_p_stCollideCommunicationFunc, ULTRA_ABLE }, /* eFunc_GetColliderActor */
    { fn_p_stCollideCommunicationFunc, ULTRA_ABLE }, /* eFunc_GetColliderVector */
    { fn_p_stCollideCommunicationFunc, ULTRA_ABLE }, /* eFunc_GetColliderReal */
    { fn_p_stGetLastCollisionActor, NOT_ULTRA_ABLE }, /* eFunc_GetLastCollisionActor */
    { fn_p_stComputeRebondVector, NOT_ULTRA_ABLE }, /* eFunc_ComputeRebondVector */
    { fn_p_st3DFunc, ULTRA_ABLE }, /* eFunc_GetModuleAbsolutePosition */
    { fn_p_st3DFunc, ULTRA_ABLE }, /* eFunc_GetModuleRelativePosition */
    { fn_p_st3DFunc, ULTRA_ABLE }, /* eFunc_GetModuleZoomFactor */
    { fn_p_st3DFunc, ULTRA_ABLE }, /* eFunc_GetModuleSighting */
    { fn_p_st3DFunc, ULTRA_ABLE }, /* eFunc_GetModuleHorizon */
    { fn_p_st3DFunc, ULTRA_ABLE }, /* eFunc_GetModuleBanking */
    { fn_p_stMiscFunction, NOT_ULTRA_ABLE }, /* eFunc_CastIntegerToChannel */
    { fn_p_stNamesFunc, NOT_ULTRA_ABLE }, /* eFunc_GetSlotDate */
    { fn_p_stNamesFunc, NOT_ULTRA_ABLE }, /* eFunc_GetSlotName */
    { fn_p_stNamesFunc, NOT_ULTRA_ABLE }, /* eFunc_GetSlotScore */
    { fn_p_stNamesFunc, NOT_ULTRA_ABLE }, /* eFunc_GetStringCharAt */
    { fn_p_stNamesFunc, NOT_ULTRA_ABLE }, /* eFunc_ScanAsciiKey */
    { fn_p_stNamesFunc, NOT_ULTRA_ABLE }, /* eFunc_GetFormattedTextInfo */
    { fn_p_stNamesFunc, NOT_ULTRA_ABLE }, /* eFunc_GetInputEntryName */
    { fn_p_GetMechanicParameter, ULTRA_ABLE }, /* eFunc_GetMechanicGravityFactor */
    { fn_p_GetMechanicParameter, ULTRA_ABLE }, /* eFunc_GetMechanicSlide */
    { fn_p_GetMechanicParameter, ULTRA_ABLE }, /* eFunc_GetMechanicRebound */
    { fn_p_GetMechanicParameter, ULTRA_ABLE }, /* eFunc_GetMechanicSlopeLimit */
    { fn_p_GetMechanicParameter, ULTRA_ABLE }, /* eFunc_GetMechanicInertiaX */
    { fn_p_GetMechanicParameter, ULTRA_ABLE }, /* eFunc_GetMechanicInertiaY */
    { fn_p_GetMechanicParameter, ULTRA_ABLE }, /* eFunc_GetMechanicInertiaZ */
    { fn_p_GetMechanicParameter, ULTRA_ABLE }, /* eFunc_GetMechanicTiltIntensity */
    { fn_p_GetMechanicParameter, ULTRA_ABLE }, /* eFunc_GetMechanicTiltInertia */
    { fn_p_GetMechanicParameter, ULTRA_ABLE }, /* eFunc_GetMechanicTiltOrigin */
    { fn_p_GetMechanicParameter, ULTRA_ABLE }, /* eFunc_GetMechanicMaxSpeed */
    { fn_p_GetMechanicParameter, ULTRA_ABLE }, /* eFunc_GetMechanicStreamPriority */
    { fn_p_GetMechanicParameter, ULTRA_ABLE }, /* eFunc_GetMechanicStreamSpeed */
    { fn_p_GetMechanicParameter, ULTRA_ABLE }, /* eFunc_GetMechanicStreamFactor */
    { fn_p_GetMechanicParameter, ULTRA_ABLE }, /* eFunc_GetSlideFactorX */
    { fn_p_GetMechanicParameter, ULTRA_ABLE }, /* eFunc_GetSlideFactorY */
    { fn_p_GetMechanicParameter, ULTRA_ABLE }, /* eFunc_GetSlideFactorZ */
    { fn_p_ComputeJumpImpulsion, ULTRA_ABLE }, /* eFunc_JumpImpulsion */
    { fn_p_GetMechanicParameter, ULTRA_ABLE }, /* eFunc_GetSpeedAnim */
    { fn_p_GetHierarchyLink, ULTRA_ABLE }, /* eFunc_HierGetFather */
    { fn_p_GetPriviligedActivationZdx, ULTRA_ABLE }, /* eFunc_GetActivationZDD */
    { fn_p_GetPriviligedActivationZdx, ULTRA_ABLE }, /* eFunc_GetActivationZDM */
    { fn_p_GetPriviligedActivationZdx, ULTRA_ABLE }, /* eFunc_GetActivationZDE */
    { fn_p_GetPriviligedActivationZdx, ULTRA_ABLE }, /* eFunc_GetActivationZDR */
    { fn_p_GetComputationFrequency, ULTRA_ABLE }, /* eFunc_GetCollisionFrequency */
    { fn_p_GetComputationFrequency, ULTRA_ABLE }, /* eFunc_GetBrainFrequency */
    { fn_p_GetComputationFrequency, ULTRA_ABLE }, /* eFunc_GetLightFrequency */
    { fn_p_GetBooleanInArray, NOT_ULTRA_ABLE }, /* eFunc_GetBooleanInArray */
    { fn_p_GetBooleanInArray, NOT_ULTRA_ABLE }, /* eFunc_GetNumberOfBooleanInArray */
    { fn_p_stGetButtonName, NOT_ULTRA_ABLE }, /* eFunc_GetButtonName */
    { fn_p_GetCustomValuesFunc, ULTRA_ABLE }, /* eFunc_GetOneCustomFloat */
    { fn_p_GetCustomValuesFunc, ULTRA_ABLE }, /* eFunc_GetOneCustomLong */
    { fn_p_GetCustomValuesFunc, ULTRA_ABLE }, /* eFunc_GetOneCustomVector */
    { fn_p_stGetDriversAvailable, NOT_ULTRA_ABLE }, /* eFunc_GetDriversAvailable */
    { fn_p_stGetCurrentLanguageId, NOT_ULTRA_ABLE }, /* eFunc_GetCurrentLanguageId */
    { fn_p_stGetNbLanguages, NOT_ULTRA_ABLE }, /* eFunc_GetNbLanguages */
    { fn_p_stGetLanguageText, NOT_ULTRA_ABLE }, /* eFunc_GetLanguageText */
    { fn_p_stTextToInt, NOT_ULTRA_ABLE }, /* eFunc_TextToInt */
    { fn_p_stGetNbAvailableResolution, NOT_ULTRA_ABLE }, /* eFunc_NbAvailableResolution */
    { fn_p_stGetCurrentResolution, NOT_ULTRA_ABLE }, /* eFunc_CurrentResolution */
    { fn_p_stSaveCurrentResolution, NOT_ULTRA_ABLE }, /* eFunc_SaveResolution */
    { fn_p_stIsDisplayModeAvailable, NOT_ULTRA_ABLE }, /* eFunc_IsResolutionAvailable */
    { fn_p_stGetBrightness, NOT_ULTRA_ABLE }, /* eFunc_GetBrightness */
    { fn_p_stGetNameResolution, NOT_ULTRA_ABLE }, /* eFunc_NameResolution */
    { fn_p_stGetVideoOptions, NOT_ULTRA_ABLE }, /* eFunc_GetTextureFiltering */
    { fn_p_stGetVideoOptions, NOT_ULTRA_ABLE }, /* eFunc_GetAntiAliasing */
    { fn_p_stGetMSSoundValues, ULTRA_ABLE }, /* eFunc_GetSaturationDistance */
    { fn_p_stGetMSSoundValues, ULTRA_ABLE }, /* eFunc_GetBackgroundDistance */
    { fn_p_stGetStdGameLimit, ULTRA_ABLE }, /* eFunc_GetTooFarLimit */
    { fn_p_stGetStdGameLimit, ULTRA_ABLE }, /* eFunc_GetTransparencyZoneMin */
    { fn_p_stGetStdGameLimit, ULTRA_ABLE }, /* eFunc_GetTransparencyZoneMax */
    { fn_p_stGetCurrentFrame, ULTRA_ABLE }, /* eFunc_GetCurrentFrame */
    { fn_p_stDummyFunction, NOT_ULTRA_ABLE }, /* eFunc_ExecuteVariable */
    { fn_p_stDummyFunction, ULTRA_ABLE }, /* eFunc_ComputeProtectKey */
    { fn_p_stComputeXor, NOT_ULTRA_ABLE }, /* eFunc_Xor */
    { fn_p_stComputeXor, NOT_ULTRA_ABLE }, /* eFunc_And */
    { fn_p_stComputeXor, NOT_ULTRA_ABLE }, /* eFunc_Or */
    { fn_p_stComputeNot, NOT_ULTRA_ABLE }, /* eFunc_Not */
    { fn_p_stComputeXor, NOT_ULTRA_ABLE }, /* eFunc_DivUnsigned */
    { fn_p_stComputeXor, NOT_ULTRA_ABLE }, /* eFunc_MulUnsigned */
    { fn_p_stComputeXor, NOT_ULTRA_ABLE }, /* eFunc_AddUnsigned */
    { fn_p_stComputeXor, NOT_ULTRA_ABLE }, /* eFunc_SubUnsigned */
    { fn_p_stComputeXor, NOT_ULTRA_ABLE }, /* eFunc_GetMemoryValue */
    { fn_p_stGetXBoxRegion, ULTRA_ABLE }, /* eFunc_GetXBoxRegion */
    { fn_p_stCreditsManagementFunctions, NOT_ULTRA_ABLE }, /* eFunc_CreditsBegin */
    { fn_p_stCreditsManagementFunctions, NOT_ULTRA_ABLE }, /* eFunc_CreditsGetChapter */
    { fn_p_stCreditsManagementFunctions, NOT_ULTRA_ABLE }, /* eFunc_CreditsGetPageFromCurrentChapter */
    { CAM_fn_p_stGetVectorParameter, ULTRA_ABLE }, /* eFct_Cam_GetShiftTarget */
    { CAM_fn_p_stGetVectorParameter, ULTRA_ABLE }, /* eFct_Cam_GetShiftPos */
    { CAM_fn_p_stGetRealParameter, ULTRA_ABLE }, /* eFct_Cam_GetDistMin */
    { CAM_fn_p_stGetRealParameter, ULTRA_ABLE }, /* eFct_Cam_GetDistMax */
    { CAM_fn_p_stGetRealParameter, ULTRA_ABLE }, /* eFct_Cam_GetBoundDistMin */
    { CAM_fn_p_stGetRealParameter, ULTRA_ABLE }, /* eFct_Cam_GetBoundDistMax */
    { CAM_fn_p_stGetRealParameter, ULTRA_ABLE }, /* eFct_Cam_GetAngleAlpha */
    { CAM_fn_p_stGetRealParameter, ULTRA_ABLE }, /* eFct_Cam_GetAngleShiftAlpha */
    { CAM_fn_p_stGetRealParameter, ULTRA_ABLE }, /* eFct_Cam_GetAngleTheta */
    { CAM_fn_p_stGetRealParameter, ULTRA_ABLE }, /* eFct_Cam_GetAngleShiftTheta */
    { CAM_fn_p_stGetRealParameter, ULTRA_ABLE }, /* eFct_Cam_GetLinearSpeed */
    { CAM_fn_p_stGetRealParameter, ULTRA_ABLE }, /* eFct_Cam_GetLinearIncreaseSpeed */
    { CAM_fn_p_stGetRealParameter, ULTRA_ABLE }, /* eFct_Cam_GetLinearDecreaseSpeed */
    { CAM_fn_p_stGetRealParameter, ULTRA_ABLE }, /* eFct_Cam_GetAngularSpeed */
    { CAM_fn_p_stGetRealParameter, ULTRA_ABLE }, /* eFct_Cam_GetAngularIncreaseSpeed */
    { CAM_fn_p_stGetRealParameter, ULTRA_ABLE }, /* eFct_Cam_GetAngularDecreaseSpeed */
    { CAM_fn_p_stGetRealParameter, ULTRA_ABLE }, /* eFct_Cam_GetTargetSpeed */
    { CAM_fn_p_stGetRealParameter, ULTRA_ABLE }, /* eFct_Cam_GetTargetIncreaseSpeed */
    { CAM_fn_p_stGetRealParameter, ULTRA_ABLE }, /* eFct_Cam_GetTargetDecreaseSpeed */
    { CAM_fn_p_stGetRealParameter, ULTRA_ABLE }, /* eFct_Cam_GetFocal */
    { CAM_fn_p_stGetRealParameter, ULTRA_ABLE }, /* eFct_Cam_GetZMin */
    { CAM_fn_p_stGetRealParameter, ULTRA_ABLE }, /* eFct_Cam_GetZMax */
    { CAM_fn_p_stGetTargetedSuperObject, ULTRA_ABLE }, /* eFct_Cam_GetTargetedSuperObject */
    { CAM_fn_p_stGetTypeOfViewport, ULTRA_ABLE }, /* eFct_Cam_GetTypeOfViewport */
    { CAM_fn_p_stGetCameraOfViewport, NOT_ULTRA_ABLE }, /* eFct_Cam_GetCameraOfViewport */
    { CAM_fn_p_stGetCameraOfViewport, NOT_ULTRA_ABLE }, /* eFct_Cam_GetMainCamera */
    { CAM_fn_p_stComputeTargetWithTgtPerso, ULTRA_ABLE }, /* eFct_Cam_ComputeTargetWithTgtPerso */
    { CAM_fn_p_stComputeCurrentTarget, ULTRA_ABLE }, /* eFct_Cam_GetCurrentTargetPosition */
    { CAM_fn_p_stGetSectorCameraType, ULTRA_ABLE }, /* eFct_Cam_GetSectorCameraType */
    { CAM_fn_p_stGetBestPos, ULTRA_ABLE }, /* eFct_Cam_GetBestPos */
    { CAM_fn_p_stGetSetTransparencyFlag, ULTRA_ABLE }, /* eFct_Cam_GetTransparencyFlag */
    { CAM_fn_p_stGetSetMirrorFlag, ULTRA_ABLE }, /* eFct_Cam_SetMirrorFlag */
    { CAM_fn_p_stGetSetMirrorFlag, ULTRA_ABLE }, /* eFct_Cam_GetMirrorFlag */
    { CAM_fn_p_GetViewportCoordinates, ULTRA_ABLE }, /* eFunc_CAM_GetViewportCoordinates */
    { fn_p_BackMode, NOT_ULTRA_ABLE }, /* eFunc_CSHBackMode */
    { fn_p_MarioMode, NOT_ULTRA_ABLE }, /* eFunc_CSHMarioMode */
    { fn_p_StrafeLockMode, NOT_ULTRA_ABLE }, /* eFunc_CSHStrafeLockMode */
    { fn_p_GetViewFinderDistance, ULTRA_ABLE }, /* eProc_GetViewFinderDistance */
    { LNK_fn_p_Init, NOT_ULTRA_ABLE }, /* eFunc_LinkInit */
    { LNK_fn_p_DoBehaviour, NOT_ULTRA_ABLE }, /* eFunc_LinkDoBehaviour */
    { LNK_fn_p_Kill, ULTRA_ABLE }, /* eFunc_LinkKill */
    { LNK_fn_p_GetNoCutPoints, ULTRA_ABLE }, /* eFunc_LinkGetNoCutpoints */
    { LNK_fn_p_GetCutPoint, ULTRA_ABLE }, /* eFunc_LinkGetCutPoint */
    { LNK_fn_p_FollowLinkDirection, ULTRA_ABLE }, /* eFunc_FollowLinkDirection */
    { fn_p_stOptionGetHandle, NOT_ULTRA_ABLE }, /* eFunc_SND_GetSoundHandle */
    { fn_p_stOptionGetHandleState, NOT_ULTRA_ABLE }, /* eFunc_SND_GetSendSoundRequestHandleState */
    { fn_p_stOptionGetHandleState, NOT_ULTRA_ABLE }, /* eFunc_SND_GetSendVoiceRequestHandleState */
    { fn_p_stOptionGetHandleState, NOT_ULTRA_ABLE }, /* eFunc_SND_GetSendMusicRequestHandleState */
    { fn_p_stOptionGetHandleState, NOT_ULTRA_ABLE }, /* eFunc_SND_GetSendAmbianceRequestHandleState */
    { fn_p_stOptionGetHandleState, NOT_ULTRA_ABLE }, /* eFunc_SND_GetSendMenuSndRequestHandleState */
    { fn_p_stOptionGetTypeVolume, NOT_ULTRA_ABLE }, /* eFunc_SND_GetSoundVolume */
    { fn_p_stOptionGetTypeVolume, NOT_ULTRA_ABLE }, /* eFunc_SND_GetVoiceVolume */
    { fn_p_stOptionGetTypeVolume, NOT_ULTRA_ABLE }, /* eFunc_SND_GetMusicVolume */
    { fn_p_stOptionGetTypeVolume, NOT_ULTRA_ABLE }, /* eFunc_SND_GetAmbianceVolume */
    { fn_p_stOptionGetTypeVolume, NOT_ULTRA_ABLE }, /* eFunc_SND_GetMenuSndVolume */
    { fn_p_stIsSoundPlaying, NOT_ULTRA_ABLE }, /* eFunc_IsSoundPlaying */
    { fn_p_stMusicMarkerSlotControlFunction, NOT_ULTRA_ABLE }, /* eProc_SND_GetMusicMarker */
    { fn_p_stMonitoringSetVariable, NOT_ULTRA_ABLE }, /* eFunc_MonitoringSetVariable */
    { fn_p_stR3GetValue, NOT_ULTRA_ABLE }, /* eFunc_R3GetScore */
    { fn_p_stR3GetValue, NOT_ULTRA_ABLE }, /* eFunc_R3GetNbCage */
    { fn_p_stFunctPS2, NOT_ULTRA_ABLE }, /* eFunc_PS2DemoGetParameter */
    { fn_p_stScreenFunctions, NOT_ULTRA_ABLE }, /* eFunc_GetScreenDisplayFrequency */
    { fn_p_stMCFunc, NOT_ULTRA_ABLE }, /* eFunc_GetLastSaveGameOperationResult */
    { fn_p_st_SinusEffect_GetPosition, NOT_ULTRA_ABLE }, /* eFunc_SinEffect_GetSinusPosition */
    { fn_p_st_SFX_GetLightReflectionStatus, NOT_ULTRA_ABLE }, /* eFunc_SFX_GetLightReflectionStatus */
    { fn_p_st_SFX_GetWaterCirclesStatus, NOT_ULTRA_ABLE }, /* eFunc_SFX_GetWaterCirclesStatus */
    { fn_p_st_SFX_IsLightReflectionPossible, NOT_ULTRA_ABLE }, /* eFunc_SFX_IsLightReflectionPossible */
    { fn_p_st_SFX_IsWaterCirclesPossible, NOT_ULTRA_ABLE }, /* eFunc_SFX_IsWaterCirclesPossible */
    { fn_p_st_AGO_GetHandle, NOT_ULTRA_ABLE }, /* eFunc_AGO_GetHandle */
    { fn_p_stIsMcValid, NOT_ULTRA_ABLE }, /* eFunc_IsMcValid */
    { fn_p_st_FormatMC, NOT_ULTRA_ABLE }, /* eFunc_FormatMc */
};

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
tdstFunctionPointer_ fn_p_fn_pGetFunctionFunctionPtr(tdeFuncId_ eFuncId);
unsigned char fn_ucGetFunctionUltraOperator(tdeFuncId_ eFuncId);

unsigned char fn_ucGetFunctionUltraOperator(tdeFuncId_ eFuncId)
{
    return a_stFunctionTable[eFuncId].bUltraFunctionFlag;
}

tdstFunctionPointer_ fn_p_fn_pGetFunctionFunctionPtr(tdeFuncId_ eFuncId)
{
    return a_stFunctionTable[eFuncId].p_fn_p_stFunctionFunction;
}
