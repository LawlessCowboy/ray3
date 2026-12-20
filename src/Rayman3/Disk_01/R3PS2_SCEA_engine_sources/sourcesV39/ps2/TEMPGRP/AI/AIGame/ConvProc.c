/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\ConvProc.c */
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
typedef struct tdstProcedureEntry_ tdstProcedureEntry_;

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

struct tdstProcedureEntry_ {
    tdstNodeInterpret_* (*p_fn_p_stProcedureFunction)(HIE_tdstSuperObject_*, tdstNodeInterpret_*); /* +0x0 */
    unsigned char bUltraProcedureFlag; /* +0x4 */
};

/* Procedure prototypes (one per distinct table entry, in table order). */
tdstNodeInterpret_* fn_p_stHitPointsProcedure(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stHitPointsMaxProcedure(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stTransparenceProcedure(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_st_ACT_SetDrawFlag(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stSkinMaterialProcedure(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stListZDDZDEProcedure(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stListProcedure(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stListEnsembleProcedure(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stFogProcedure(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stDummy(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_st_SinusEffect_SetFreq(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_st_SinusEffect_SetAmplitude(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_st_SinusEffect_SetState(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_st_SinusEffect_SetRLIParams(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_st_SPO_SetDrawFlag(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_st_SPO_SetEngineDisplayModeFlag(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stKeyboardProcedure(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stNoneProcedure(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stTraceProcedure(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stChangeComportIntelligenceProcedure(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stChangeComportReflexProcedure(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stChangeMyComportIntelligenceProcedure(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stChangeMyComportReflexProcedure(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stChangeMyComportIntelligenceAndReflexProcedure(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stChangeActionProcedure(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stChangeActionRandomProcedure(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stLoopKeyWord(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stEndLoopKeyWord(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stBreakKeyword(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stMiscNoProcedure(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stMiscProcedure(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stMiscUltraProcedure(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stMiscMoreProcedure(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stLinkTableProcedure(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stBuildObjectTableFromTableAndStringProcedure(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stModuleControlProcedure(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stSaveGameProcedure(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stChangeActivationChannelProcedure(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stPersoLightProcedure(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stDisplayProcedure(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stMenuAndVignetteProcedure(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stTurnProcedure(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stTurnPersoProcedure(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stKillPersoAndClearVariableProcedure(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stDeletePersoFromGameProcedure(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stVisualMaterialProcedure(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stOptionChangerProc(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stBatchSetPersoAtModulePosition(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stBatchSetPersoOrientation(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stBatchSynchroPersoWithPerso(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_st3DProc(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stDynamProcedure(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_st3DProc_ForReorientation(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stCustomBitsProc(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stCustomValuesProc(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_SetMechanicSpeedVector(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_SetMechanicSpeedReal(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stFixePositionPerso(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stPrepareMorph(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stPrepareMorphMT(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stStopMorph(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stMorphing(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stMorphingMT(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stCollideCommunicationProc(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stCollideReinitCommunicationProc(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stResetLastCollisionActor(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stChangeTextDefaultColor(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stCreateTextWithFormat(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stStringProc(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stIntToText(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stRealToText(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_SetMechanicOption(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_SetMechanicRealParameter(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_SetMechanic3RealParameter(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_SetMechanicVectorParameter(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_SetMechanicListParameter(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_PlatformLink(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_SetMechanic3Real(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_SetMechanicClimbSpeedLimit(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_HierFatherLink(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_LinkControl(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stFixePositionZDx(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stChangeGameMaterialZDx(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stChangeLigthIntensity(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_SPO_p_stChangeFlag(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stChangeActorSpoFlag(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stChangeScreen(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stShadow(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stSetPrivilegeActivationZDx(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stActivationZDR(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stSetCollSetCollisionFlag(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stSetComputationFrequency(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stWorldMapProc(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stReadAnalogJoystickMario(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stSetAnalogJoystickAxes(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stSetAnalogJoystickAxes2(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stReleaseAnalogJoystick(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stSetBooleanInArray(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stSetDefaultFormatCharacter(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stSelectDriver(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stSelectResolution(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stChangeBrightness(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stTextIntegerParameter(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stTextRealParameter(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stSetVideoOptions(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stTemporalChangeSighting(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_st_PAD2_Procedure(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_st_InputProcedure(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stSHWSetShadowMode(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stValidateMemoryCard(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stAddMemoryCardString(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stCode4MagicPointsProcedures(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stCode4AirPointsProcedures(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stFixePositionFade(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stSetLocalLight(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stSetLocalLightOnOff(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stSetLight(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stRLIProcedure(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stSetRadiusWP(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stSetCoordWP(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stMiscProcOnTypeOfWP(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stCapabilityProcedure(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stWPSetRangeValue(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stReinitGraphProcedure(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stSetScrollSpeed(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stManageFrame(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stFreezeAnim(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stSetDiscreetSpeed(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stSPOSuperimpoed(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stSetOutlineMode(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stSetSPOCoordinates(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stSetSOLCoordinates_SPOParam(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stSetSOLCoordinates_SOLParam(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stSOLEdit(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stSPORotate(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stSPORotateToIdentity(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stSPOChangeSighting(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stTractionFactorProcedure(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stTurnToPosition(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stSortArray(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stActiveJoystickAnal(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stSetZDxSize(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stCode4ChangeCaractere(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stCode4FormateTexte(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stChangePersoHorizSighting(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stPlayDemo(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stPlayAutoDemo(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stSetCharacterMaskedForResearch(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stInitKeyBoardDirections(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stInitKeyBoardPadButton(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stSetCenterPosition(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stSetMaximalValues(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stSetTooFarLimit(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stSetTransparencyZone(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stBaseFrequenceForMenu(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stSaveSinusEffectContext(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stTextSuperImposed(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stSubAnimProc(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stSHWSetDynShadow(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stPS2SetLanguageProc(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stCallSubRoutine(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stACTSetRangeValue(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stCode4InternalLights(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stToggleCinemascope(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stSetCinemascopeRatio(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* CAM_fn_p_stUpdatePosition(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* CAM_fn_p_stUpdatePosition2(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* CAM_fn_p_stChangeVectorParameter(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* CAM_fn_p_stChangeRealParameter(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* CAM_fn_p_stChangeTgtPerso(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* CAM_fn_p_stChangeSecondTgtPerso(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* CAM_fn_p_stChangeChannel(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* CAM_fn_p_stActivate(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* CAM_fn_p_stAssociateViewport(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* CAM_fn_p_stSetIAFlags(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* CAM_fn_p_stSetDNMFlags(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* CAM_fn_p_stChangeConstants(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* CAM_fn_p_stConstants(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* CAM_fn_p_stShowInfo(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* CAM_fn_p_stSetForce(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* CAM_fn_p_stReset(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* CAM_fn_p_stForceBestPos(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* CAM_fn_p_stForceNormalState(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* CAM_fn_p_stForceMovingOnRail(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* CAM_fn_p_stCameraMode(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* CAM_fn_p_stCameraSetTransparencyFlag(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_InitCamShooter(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_RegisterDesignVar(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_GetViewFinderVMT(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_GetMainActorComports(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_InitBackMode(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_InitMarioMode(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_InitStrafeLockMode(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_AddMainActor(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_RemoveMainActor(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_SetSkin(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_SetGCubeVersion(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* LNK_fn_p_InitAll(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* LNK_fn_p_SetAgo(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* LNK_fn_p_SetLag(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* LNK_fn_p_SetGaugeSpeed(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* LNK_fn_SetSendDataRate(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* LNK_fn_SetSendStatusPeriod(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* LNK_fn_SetLaunchSpeed(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* LNK_fn_SetFlagStraight(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* LNK_fn_SetUnlaunch(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stAGOProcedure(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stInGameMenuProcedure(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stJFFTXTProcedure(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stJFFTXTSettings(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stJFFTXTGetBdBox(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stCheatCodeProcedure(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stMultiPlayerProcedure(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_st_SinusEffect_SetPreMultiplier(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stLogWindowProcedure(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stRLIProcedure2(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stVideoProcedure(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stSetVSyncWait(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stBrainActivationProcedure(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stDisplaySegment(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stEndTransitionProcedure(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stStartCine(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stLoadingLevel(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stDataPath(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stSAV2SaveProcedure(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stSCT_UltraProcedure(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stPortalActivationProcedure(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stLogFileProcedure(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stFFBProcedures(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stSoundProcedure(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stSoundProcedureSendRequest(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stSoundProcedureChangeVolumeId(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stSoundProcedureStopRequest(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stLipsChannelControl(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stSoundProcedureSetVolume(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stSoundProcedureChangeVolume(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stSoundProcedurePause(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stSoundProcedureResume(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stSetDopplerEffect(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stSetInStereoMode(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stSetPrevMusicFadeOut(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stSetRollOffDistances(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stSaveCurrentSoundRequest(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stMusicMarkerSlotControlProcedure(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stSoundProcedurePS2ChangeReverb(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stSoundProcedurePS2SetReverbOn(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stSetGameMode(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stDoNotLoadTextures(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stHandleFamilyDynamicLoad(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stHandleActorDynamicLoad(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stMonitoringStart(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stMonitoringStop(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stCreateToby(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stAddSegmentToToby(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stTobySetTransparency(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stTobyDestroy(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stTobySetMaterial(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stScreenProc(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stMCProc(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stBulletTimeProc(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stDemoProc(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stSetCurrentValueAsInit(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stSetCheapCharacterDistance(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stSetCheapCharacterTimer(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stSetCheapCharacterRefObj(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stSetCheapCharacterMode(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stSetCheapCharacterListAura(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stSetCheapCharacterPos(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stAddCheapCharacter(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stResetCheapCharacterList(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stActivateCheapCharacter(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stSetCheapCharacterOptions(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stR3SetValue(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stWaterEffect_SetRandomPerturbationGeneration(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stWaterEffect_GenerateImpulse(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stWaterEffect_GenerateSplash(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stTakePictureProcedure(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stSFX_ActivateLightReflection(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stSFX_ActivateWaterCircles(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stGcSetActiveMcSlot(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stGcResetToIpl(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_st2DMenuProcedure(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
tdstNodeInterpret_* fn_p_stAllowNormalsRecomputing(HIE_tdstSuperObject_*, tdstNodeInterpret_*);

#define NOT_ULTRA_ABLE 0
#define ULTRA_ABLE 1

tdstProcedureEntry_ a_stProcedureTable[876] = {
    { fn_p_stHitPointsProcedure, NOT_ULTRA_ABLE }, /* eProc_SetHitPoints */
    { fn_p_stHitPointsProcedure, NOT_ULTRA_ABLE }, /* eProc_SetHitPointsInit */
    { fn_p_stHitPointsProcedure, NOT_ULTRA_ABLE }, /* eProc_SetHitPointsToInitValue */
    { fn_p_stHitPointsProcedure, NOT_ULTRA_ABLE }, /* eProc_SetHitPointsToMaxValue */
    { fn_p_stHitPointsProcedure, NOT_ULTRA_ABLE }, /* eProc_AddHitPoints */
    { fn_p_stHitPointsProcedure, NOT_ULTRA_ABLE }, /* eProc_SubHitPoints */
    { fn_p_stHitPointsMaxProcedure, NOT_ULTRA_ABLE }, /* eProc_SetHitPointsMax */
    { fn_p_stHitPointsMaxProcedure, NOT_ULTRA_ABLE }, /* eProc_SetHitPointsMaxToInitValue */
    { fn_p_stHitPointsMaxProcedure, NOT_ULTRA_ABLE }, /* eProc_SetHitPointsMaxToMaxValue */
    { fn_p_stHitPointsMaxProcedure, NOT_ULTRA_ABLE }, /* eProc_AddHitPointsMax */
    { fn_p_stHitPointsMaxProcedure, NOT_ULTRA_ABLE }, /* eProc_SubHitPointsMax */
    { fn_p_stTransparenceProcedure, ULTRA_ABLE }, /* eProc_TransparentDisplay */
    { fn_p_stTransparenceProcedure, ULTRA_ABLE }, /* eProc_SetTransparency */
    { fn_p_st_ACT_SetDrawFlag, NOT_ULTRA_ABLE }, /* eProc_ACT_SetDrawFlag */
    { fn_p_stSkinMaterialProcedure, ULTRA_ABLE }, /* eProc_SkinMaterial */
    { fn_p_stSkinMaterialProcedure, ULTRA_ABLE }, /* eProc_SkinIndex */
    { fn_p_stTransparenceProcedure, ULTRA_ABLE }, /* eProc_ModuleTransparentDisplay */
    { fn_p_stTransparenceProcedure, ULTRA_ABLE }, /* eProc_ModuleTransparentDisplay2 */
    { fn_p_stTransparenceProcedure, ULTRA_ABLE }, /* eProc_SetModuleTransparency */
    { fn_p_stTransparenceProcedure, ULTRA_ABLE }, /* eProc_SetModuleTransparency2 */
    { fn_p_stListZDDZDEProcedure, NOT_ULTRA_ABLE }, /* eProc_ListAffectPersoZDD */
    { fn_p_stListZDDZDEProcedure, NOT_ULTRA_ABLE }, /* eProc_ListAffectModuleZDD */
    { fn_p_stListZDDZDEProcedure, NOT_ULTRA_ABLE }, /* eProc_ListAffectPersoZDE */
    { fn_p_stListZDDZDEProcedure, NOT_ULTRA_ABLE }, /* eProc_ListAffectModuleZDE */
    { fn_p_stListZDDZDEProcedure, NOT_ULTRA_ABLE }, /* eProc_ListAffectPersoTypeZDE */
    { fn_p_stListZDDZDEProcedure, NOT_ULTRA_ABLE }, /* eProc_ListAffectModuleTypeZDE */
    { fn_p_stListZDDZDEProcedure, NOT_ULTRA_ABLE }, /* eProc_ListAffectTypeZDEWithTypeZDE */
    { fn_p_stListProcedure, NOT_ULTRA_ABLE }, /* eProc_AddPersoInList */
    { fn_p_stListProcedure, NOT_ULTRA_ABLE }, /* eProc_AddPersoInListAt */
    { fn_p_stListProcedure, NOT_ULTRA_ABLE }, /* eProc_DeletePersoAtInList */
    { fn_p_stListProcedure, NOT_ULTRA_ABLE }, /* eProc_FindPersoAndDeleteInList */
    { fn_p_stListProcedure, NOT_ULTRA_ABLE }, /* eProc_ListSelect */
    { fn_p_stListProcedure, NOT_ULTRA_ABLE }, /* eProc_ListUnSelect */
    { fn_p_stListProcedure, NOT_ULTRA_ABLE }, /* eProc_ListSort */
    { fn_p_stListProcedure, NOT_ULTRA_ABLE }, /* eProc_ListSortByFamily */
    { fn_p_stListProcedure, NOT_ULTRA_ABLE }, /* eProc_ListSortByModel */
    { fn_p_stListProcedure, NOT_ULTRA_ABLE }, /* eProc_FillListWithAllPersoOfAFamily */
    { fn_p_stListProcedure, NOT_ULTRA_ABLE }, /* eProc_FillListWithAllPersoOfAModel */
    { fn_p_stListProcedure, NOT_ULTRA_ABLE }, /* eProc_DeleteFamilyInList */
    { fn_p_stListProcedure, NOT_ULTRA_ABLE }, /* eProc_DeleteModelInList */
    { fn_p_stListEnsembleProcedure, NOT_ULTRA_ABLE }, /* eProc_ListUnion */
    { fn_p_stListEnsembleProcedure, NOT_ULTRA_ABLE }, /* eProc_ListInter */
    { fn_p_stListEnsembleProcedure, NOT_ULTRA_ABLE }, /* eProc_ListDiff */
    { fn_p_stListEnsembleProcedure, NOT_ULTRA_ABLE }, /* eProc_ListAdd */
    { fn_p_stFogProcedure, NOT_ULTRA_ABLE }, /* eProc_FogActivate */
    { fn_p_stFogProcedure, NOT_ULTRA_ABLE }, /* eProc_SetFogColor */
    { fn_p_stFogProcedure, NOT_ULTRA_ABLE }, /* eProc_SetFogNearFarInf */
    { fn_p_stFogProcedure, NOT_ULTRA_ABLE }, /* eProc_SetFogBlend */
    { fn_p_stFogProcedure, NOT_ULTRA_ABLE }, /* eProc_RestoreFog */
    { fn_p_stFogProcedure, NOT_ULTRA_ABLE }, /* eProc_SaveFog */
    { fn_p_stDummy, ULTRA_ABLE }, /* eProc_Magnet_ActiveMagnet */
    { fn_p_stDummy, ULTRA_ABLE }, /* eProc_Magnet_DeactiveMagnet */
    { fn_p_stDummy, ULTRA_ABLE }, /* eProc_Magnet_SetStrength */
    { fn_p_stDummy, ULTRA_ABLE }, /* eProc_Magnet_SetFar */
    { fn_p_stDummy, ULTRA_ABLE }, /* eProc_Magnet_SetNear */
    { fn_p_stDummy, ULTRA_ABLE }, /* eProc_Magnet_SetDuration */
    { fn_p_stDummy, NOT_ULTRA_ABLE }, /* eProc_FootPath_AddFootPrint */
    { fn_p_stDummy, NOT_ULTRA_ABLE }, /* eProc_FootPath_Clear */
    { fn_p_st_SinusEffect_SetFreq, NOT_ULTRA_ABLE }, /* eProc_SinEffect_SetFreq */
    { fn_p_st_SinusEffect_SetAmplitude, NOT_ULTRA_ABLE }, /* eProc_SinEffect_SetAmplitude */
    { fn_p_st_SinusEffect_SetState, NOT_ULTRA_ABLE }, /* eProc_SinEffect_SetState */
    { fn_p_st_SinusEffect_SetFreq, NOT_ULTRA_ABLE }, /* eProc_SinEffect_SetFreq3D */
    { fn_p_st_SinusEffect_SetFreq, NOT_ULTRA_ABLE }, /* eProc_SinEffect_SetFreq3DMesh */
    { fn_p_st_SinusEffect_SetFreq, NOT_ULTRA_ABLE }, /* eProc_SinEffect_SetFreq3DRLI */
    { fn_p_st_SinusEffect_SetRLIParams, NOT_ULTRA_ABLE }, /* eProc_SinEffect_SetRLIAmplitude */
    { fn_p_st_SinusEffect_SetRLIParams, NOT_ULTRA_ABLE }, /* eProc_SinEffect_SetRLIBase */
    { fn_p_st_SPO_SetDrawFlag, NOT_ULTRA_ABLE }, /* eProc_SPO_SetDrawFlag */
    { fn_p_st_SPO_SetEngineDisplayModeFlag, NOT_ULTRA_ABLE }, /* eProc_SPO_SetEngineDisplayModeFlag */
    { fn_p_stKeyboardProcedure, NOT_ULTRA_ABLE }, /* eProc_DeactivateBut */
    { fn_p_stKeyboardProcedure, NOT_ULTRA_ABLE }, /* eProc_ActivateBut */
    { fn_p_stNoneProcedure, NOT_ULTRA_ABLE }, /* eProc_None */
    { fn_p_stTraceProcedure, NOT_ULTRA_ABLE }, /* eProc_Trace */
    { fn_p_stChangeComportIntelligenceProcedure, NOT_ULTRA_ABLE }, /* eProc_ChangeComport */
    { fn_p_stChangeComportReflexProcedure, NOT_ULTRA_ABLE }, /* eProc_ChangeComportReflex */
    { fn_p_stChangeMyComportIntelligenceProcedure, NOT_ULTRA_ABLE }, /* eProc_ChangeMyComport */
    { fn_p_stChangeMyComportReflexProcedure, NOT_ULTRA_ABLE }, /* eProc_ChangeMyComportReflex */
    { fn_p_stChangeMyComportIntelligenceAndReflexProcedure, NOT_ULTRA_ABLE }, /* eProc_ChangeMyComportAndMyReflex */
    { fn_p_stChangeActionProcedure, ULTRA_ABLE }, /* eProc_ChangeAction */
    { fn_p_stChangeActionProcedure, ULTRA_ABLE }, /* eProc_ChangeActionForce */
    { fn_p_stChangeActionRandomProcedure, NOT_ULTRA_ABLE }, /* eProc_ChangeActionRandom */
    { fn_p_stChangeActionProcedure, ULTRA_ABLE }, /* eProc_ChangeActionWithEvents */
    { fn_p_stChangeActionProcedure, ULTRA_ABLE }, /* eProc_ChangeActionSmooth */
    { fn_p_stChangeActionProcedure, ULTRA_ABLE }, /* eProc_ChangeActionForceSmooth */
    { fn_p_stChangeActionRandomProcedure, NOT_ULTRA_ABLE }, /* eProc_ChangeActionRandomSmooth */
    { fn_p_stChangeActionProcedure, ULTRA_ABLE }, /* eProc_ChangeActionWithEventsSmooth */
    { fn_p_stChangeActionProcedure, ULTRA_ABLE }, /* eProc_ChangeActionSmoothNL */
    { fn_p_stChangeActionProcedure, ULTRA_ABLE }, /* eProc_ChangeActionForceSmoothNL */
    { fn_p_stChangeActionRandomProcedure, NOT_ULTRA_ABLE }, /* eProc_ChangeActionRandomSmoothNL */
    { fn_p_stChangeActionProcedure, ULTRA_ABLE }, /* eProc_ChangeActionWithEventsSmoothNL */
    { fn_p_stLoopKeyWord, NOT_ULTRA_ABLE }, /* eKeyWord_Boucle */
    { fn_p_stEndLoopKeyWord, NOT_ULTRA_ABLE }, /* eKeyWord_FinBoucle */
    { fn_p_stBreakKeyword, NOT_ULTRA_ABLE }, /* eKeyWord_Break */
    { fn_p_stMiscNoProcedure, NOT_ULTRA_ABLE }, /* eProc_PlayerIsDead */
    { fn_p_stMiscNoProcedure, NOT_ULTRA_ABLE }, /* eProc_ResetDynamicsWithCard */
    { fn_p_stMiscNoProcedure, NOT_ULTRA_ABLE }, /* eProc_BreakAI */
    { fn_p_stMiscNoProcedure, NOT_ULTRA_ABLE }, /* eProc_IgnoreTraceFlagForNextPicking */
    { fn_p_stMiscProcedure, NOT_ULTRA_ABLE }, /* eProc_SetMainActor */
    { fn_p_stMiscProcedure, NOT_ULTRA_ABLE }, /* eProc_ActivateObject */
    { fn_p_stMiscProcedure, NOT_ULTRA_ABLE }, /* eProc_DesactivateObject */
    { fn_p_stMiscProcedure, NOT_ULTRA_ABLE }, /* eProc_ChangeMap */
    { fn_p_stMiscProcedure, NOT_ULTRA_ABLE }, /* eProc_ChangeMapWithTransition */
    { fn_p_stMiscProcedure, NOT_ULTRA_ABLE }, /* eProc_ChangeMapNoAutosave */
    { fn_p_stMiscProcedure, NOT_ULTRA_ABLE }, /* eProc_SetActionReturn */
    { fn_p_stMiscUltraProcedure, ULTRA_ABLE }, /* eProc_FactorAnimationFrameRate */
    { fn_p_stMiscUltraProcedure, ULTRA_ABLE }, /* eProc_SetCharacterPriority */
    { fn_p_stMiscProcedure, NOT_ULTRA_ABLE }, /* eProc_ForcePersoHandling */
    { fn_p_stMiscUltraProcedure, ULTRA_ABLE }, /* eProc_SetDynamicAlwaysActive */
    { fn_p_stMiscMoreProcedure, NOT_ULTRA_ABLE }, /* eProc_PlayerIsDeadWithPlacement */
    { fn_p_stLinkTableProcedure, NOT_ULTRA_ABLE }, /* eProc_SwapLinkTableObjects */
    { fn_p_stLinkTableProcedure, NOT_ULTRA_ABLE }, /* eProc_ReinitTableObjects */
    { fn_p_stLinkTableProcedure, NOT_ULTRA_ABLE }, /* eProc_ChangeCurrentObjectTable */
    { fn_p_stBuildObjectTableFromTableAndStringProcedure, NOT_ULTRA_ABLE }, /* eProc_BuildObjectTableFromTableAndString */
    { fn_p_stBuildObjectTableFromTableAndStringProcedure, NOT_ULTRA_ABLE }, /* eProc_BuildObjectTableFromFormattedString */
    { fn_p_stModuleControlProcedure, NOT_ULTRA_ABLE }, /* eProc_TakeModuleControl */
    { fn_p_stModuleControlProcedure, NOT_ULTRA_ABLE }, /* eProc_TakeManyModulesControl */
    { fn_p_stModuleControlProcedure, NOT_ULTRA_ABLE }, /* eProc_ReleaseModuleControl */
    { fn_p_stSaveGameProcedure, NOT_ULTRA_ABLE }, /* eProc_QuitGame */
    { fn_p_stChangeActivationChannelProcedure, ULTRA_ABLE }, /* eProc_ActivateChannel */
    { fn_p_stChangeActivationChannelProcedure, ULTRA_ABLE }, /* eProc_DeactivateChannel */
    { fn_p_stPersoLightProcedure, ULTRA_ABLE }, /* eProc_PersoLightOn */
    { fn_p_stPersoLightProcedure, ULTRA_ABLE }, /* eProc_PersoLightOff */
    { fn_p_stPersoLightProcedure, ULTRA_ABLE }, /* eProc_SetPersoLightColor */
    { fn_p_stPersoLightProcedure, ULTRA_ABLE }, /* eProc_SetPersoLightNearFar */
    { fn_p_stPersoLightProcedure, ULTRA_ABLE }, /* eProc_SetPersoLightLittleBigAlpha */
    { fn_p_stPersoLightProcedure, ULTRA_ABLE }, /* eProc_SetPersoLightGyrophare */
    { fn_p_stPersoLightProcedure, ULTRA_ABLE }, /* eProc_SetPersoLightPulse */
    { fn_p_stPersoLightProcedure, ULTRA_ABLE }, /* eProc_SetPersoLightParalleleType */
    { fn_p_stPersoLightProcedure, ULTRA_ABLE }, /* eProc_SetPersoLightSphericalType */
    { fn_p_stPersoLightProcedure, ULTRA_ABLE }, /* eProc_SetPersoLightHotSpotType */
    { fn_p_stPersoLightProcedure, ULTRA_ABLE }, /* eProc_SetPersoLightAmbientType */
    { fn_p_stDisplayProcedure, ULTRA_ABLE }, /* eProc_DefaultDisplay */
    { fn_p_stMenuAndVignetteProcedure, ULTRA_ABLE }, /* eProc_DisplayVignette */
    { fn_p_stMenuAndVignetteProcedure, ULTRA_ABLE }, /* eProc_DeleteVignette */
    { fn_p_stDummy, ULTRA_ABLE }, /* eProc_PRT_SetGeneratorOn */
    { fn_p_stDummy, ULTRA_ABLE }, /* eProc_PRT_SetGeneratorOff */
    { fn_p_stDummy, ULTRA_ABLE }, /* eProc_PRT_SetGenerator */
    { fn_p_stDummy, ULTRA_ABLE }, /* eProc_PRT_SetModeNone */
    { fn_p_stDummy, ULTRA_ABLE }, /* eProc_PRT_SetModeContinuous */
    { fn_p_stDummy, ULTRA_ABLE }, /* eProc_PRT_SetModeCrenel */
    { fn_p_stDummy, ULTRA_ABLE }, /* eProc_PRT_SetModeProbability */
    { fn_p_stDummy, ULTRA_ABLE }, /* eProc_PRT_SetNumberConstant */
    { fn_p_stDummy, ULTRA_ABLE }, /* eProc_PRT_SetNumberProbabilist */
    { fn_p_stDummy, ULTRA_ABLE }, /* eProc_PRT_SetInfiniteLifeTime */
    { fn_p_stDummy, ULTRA_ABLE }, /* eProc_PRT_SetConstantLifeTime */
    { fn_p_stDummy, ULTRA_ABLE }, /* eProc_PRT_SetPobabilistLifeTime */
    { fn_p_stTurnProcedure, ULTRA_ABLE }, /* eProc_Turn */
    { fn_p_stTurnProcedure, ULTRA_ABLE }, /* eProc_Turn2 */
    { fn_p_stTurnPersoProcedure, ULTRA_ABLE }, /* eProc_DeltaTurnPerso */
    { fn_p_stTurnPersoProcedure, ULTRA_ABLE }, /* eProc_TurnPerso */
    { fn_p_stKillPersoAndClearVariableProcedure, NOT_ULTRA_ABLE }, /* eProc_KillPerso */
    { fn_p_stKillPersoAndClearVariableProcedure, NOT_ULTRA_ABLE }, /* eProc_KillPersoAndClearVariable */
    { fn_p_stDeletePersoFromGameProcedure, NOT_ULTRA_ABLE }, /* eProc_DeletePersoFromGame */
    { fn_p_stVisualMaterialProcedure, NOT_ULTRA_ABLE }, /* eProc_SetVMTColor */
    { fn_p_stVisualMaterialProcedure, NOT_ULTRA_ABLE }, /* eProc_SetVMTSpecularExponent */
    { fn_p_stVisualMaterialProcedure, NOT_ULTRA_ABLE }, /* eProc_SetVMTSpecularCoef */
    { fn_p_stVisualMaterialProcedure, NOT_ULTRA_ABLE }, /* eProc_SetVMTDiffuseCoef */
    { fn_p_stVisualMaterialProcedure, NOT_ULTRA_ABLE }, /* eProc_SetVMTAmbientCoef */
    { fn_p_stVisualMaterialProcedure, NOT_ULTRA_ABLE }, /* eProc_SetVMTAsChromed */
    { fn_p_stVisualMaterialProcedure, NOT_ULTRA_ABLE }, /* eProc_SetVMTTextureScrollingCoef */
    { fn_p_stVisualMaterialProcedure, NOT_ULTRA_ABLE }, /* eProc_LockVMT */
    { fn_p_stVisualMaterialProcedure, NOT_ULTRA_ABLE }, /* eProc_UnlockVMT */
    { fn_p_stVisualMaterialProcedure, NOT_ULTRA_ABLE }, /* eProc_SetVMTFrame */
    { fn_p_stOptionChangerProc, NOT_ULTRA_ABLE }, /* eProc_OptionChangeDetailsValue */
    { fn_p_stOptionChangerProc, NOT_ULTRA_ABLE }, /* eProc_OptionChangeActionKey */
    { fn_p_stOptionChangerProc, NOT_ULTRA_ABLE }, /* eProc_OptionConfigureKey */
    { fn_p_stOptionChangerProc, NOT_ULTRA_ABLE }, /* eProc_OptionGetCurrentKeyValue */
    { fn_p_stOptionChangerProc, NOT_ULTRA_ABLE }, /* eProc_OptionChangeKeyValue */
    { fn_p_stOptionChangerProc, NOT_ULTRA_ABLE }, /* eProc_OptionResetKeyValueToDefault */
    { fn_p_stBatchSetPersoAtModulePosition, ULTRA_ABLE }, /* eProc_BatchSetPersoAtModulePosition */
    { fn_p_stBatchSetPersoOrientation, ULTRA_ABLE }, /* eProc_BatchSetPersoOrientation */
    { fn_p_stBatchSynchroPersoWithPerso, ULTRA_ABLE }, /* eProc_BatchSetPersoAtPerso */
    { fn_p_st3DProc, ULTRA_ABLE }, /* eProc_SetPersoAbsolutePosition */
    { fn_p_st3DProc, ULTRA_ABLE }, /* eProc_SetPersoAtModulePosition */
    { fn_p_stDynamProcedure, ULTRA_ABLE }, /* eProc_ForcePersoAveragePosition */
    { fn_p_st3DProc, ULTRA_ABLE }, /* eProc_RelativeMovePerso */
    { fn_p_st3DProc, ULTRA_ABLE }, /* eProc_ChangePersoAnySighting */
    { fn_p_st3DProc, ULTRA_ABLE }, /* eProc_ChangePersoSightingWithOffset */
    { fn_p_st3DProc, ULTRA_ABLE }, /* eProc_RotatePersoAroundX */
    { fn_p_st3DProc, ULTRA_ABLE }, /* eProc_RotatePersoAroundY */
    { fn_p_st3DProc, ULTRA_ABLE }, /* eProc_RotatePersoAroundZ */
    { fn_p_st3DProc, ULTRA_ABLE }, /* eProc_RotatePersoAroundVector */
    { fn_p_st3DProc, ULTRA_ABLE }, /* eProc_RotatePersoAroundVectorWithOffset */
    { fn_p_st3DProc, ULTRA_ABLE }, /* eProc_RotatePersoAroundXwithOffset */
    { fn_p_st3DProc, ULTRA_ABLE }, /* eProc_RotatePersoAroundYwithOffset */
    { fn_p_st3DProc, ULTRA_ABLE }, /* eProc_RotatePersoAroundZwithOffset */
    { fn_p_st3DProc_ForReorientation, ULTRA_ABLE }, /* eProc_SetFullPersoOrientation */
    { fn_p_st3DProc_ForReorientation, ULTRA_ABLE }, /* eProc_SetFullPersoOrientationWithOffset */
    { fn_p_st3DProc, ULTRA_ABLE }, /* eProc_ZoomPerso */
    { fn_p_stCustomBitsProc, ULTRA_ABLE }, /* eProc_ChangeOneCustomBit */
    { fn_p_stCustomBitsProc, ULTRA_ABLE }, /* eProc_ChangeManyCustomBits */
    { fn_p_stCustomBitsProc, ULTRA_ABLE }, /* eProc_ChangeManyCustomBitsExtended */
    { fn_p_stCustomValuesProc, ULTRA_ABLE }, /* eProc_ChangeOneCustomFloat */
    { fn_p_stCustomValuesProc, ULTRA_ABLE }, /* eProc_ChangeOneCustomLong */
    { fn_p_stCustomValuesProc, ULTRA_ABLE }, /* eProc_ChangeOneCustomVector */
    { fn_p_SetMechanicSpeedVector, ULTRA_ABLE }, /* eProc_ImposeSpeed */
    { fn_p_SetMechanicSpeedReal, ULTRA_ABLE }, /* eProc_ImposeSpeedX */
    { fn_p_SetMechanicSpeedReal, ULTRA_ABLE }, /* eProc_ImposeSpeedY */
    { fn_p_SetMechanicSpeedReal, ULTRA_ABLE }, /* eProc_ImposeSpeedZ */
    { fn_p_SetMechanicSpeedReal, ULTRA_ABLE }, /* eProc_ImposeSpeedXY */
    { fn_p_SetMechanicSpeedReal, ULTRA_ABLE }, /* eProc_ImposeSpeedXYZ */
    { fn_p_SetMechanicSpeedVector, ULTRA_ABLE }, /* eProc_ImposeAbsoluteSpeed */
    { fn_p_SetMechanicSpeedReal, ULTRA_ABLE }, /* eProc_ImposeAbsoluteSpeedX */
    { fn_p_SetMechanicSpeedReal, ULTRA_ABLE }, /* eProc_ImposeAbsoluteSpeedY */
    { fn_p_SetMechanicSpeedReal, ULTRA_ABLE }, /* eProc_ImposeAbsoluteSpeedZ */
    { fn_p_SetMechanicSpeedReal, ULTRA_ABLE }, /* eProc_ImposeAbsoluteSpeedXY */
    { fn_p_SetMechanicSpeedReal, ULTRA_ABLE }, /* eProc_ImposeAbsoluteSpeedXYZ */
    { fn_p_SetMechanicSpeedVector, ULTRA_ABLE }, /* eProc_ProposeSpeed */
    { fn_p_SetMechanicSpeedReal, ULTRA_ABLE }, /* eProc_ProposeSpeedX */
    { fn_p_SetMechanicSpeedReal, ULTRA_ABLE }, /* eProc_ProposeSpeedY */
    { fn_p_SetMechanicSpeedReal, ULTRA_ABLE }, /* eProc_ProposeSpeedZ */
    { fn_p_SetMechanicSpeedReal, ULTRA_ABLE }, /* eProc_ProposeSpeedXY */
    { fn_p_SetMechanicSpeedReal, ULTRA_ABLE }, /* eProc_ProposeSpeedXYZ */
    { fn_p_SetMechanicSpeedVector, ULTRA_ABLE }, /* eProc_ProposeAbsoluteSpeed */
    { fn_p_SetMechanicSpeedReal, ULTRA_ABLE }, /* eProc_ProposeAbsoluteSpeedX */
    { fn_p_SetMechanicSpeedReal, ULTRA_ABLE }, /* eProc_ProposeAbsoluteSpeedY */
    { fn_p_SetMechanicSpeedReal, ULTRA_ABLE }, /* eProc_ProposeAbsoluteSpeedZ */
    { fn_p_SetMechanicSpeedReal, ULTRA_ABLE }, /* eProc_ProposeAbsoluteSpeedXY */
    { fn_p_SetMechanicSpeedReal, ULTRA_ABLE }, /* eProc_ProposeAbsoluteSpeedXYZ */
    { fn_p_stFixePositionPerso, NOT_ULTRA_ABLE }, /* eProc_FixePositionPerso */
    { fn_p_stFixePositionPerso, NOT_ULTRA_ABLE }, /* eProc_FixePositionPersoWithInterpol */
    { fn_p_SetMechanicSpeedVector, ULTRA_ABLE }, /* eProc_AddSpeed */
    { fn_p_SetMechanicSpeedReal, ULTRA_ABLE }, /* eProc_AddSpeedX */
    { fn_p_SetMechanicSpeedReal, ULTRA_ABLE }, /* eProc_AddSpeedY */
    { fn_p_SetMechanicSpeedReal, ULTRA_ABLE }, /* eProc_AddSpeedZ */
    { fn_p_SetMechanicSpeedReal, ULTRA_ABLE }, /* eProc_AddSpeedXY */
    { fn_p_SetMechanicSpeedReal, ULTRA_ABLE }, /* eProc_AddSpeedXYZ */
    { fn_p_SetMechanicSpeedVector, ULTRA_ABLE }, /* eProc_AddAbsoluteSpeed */
    { fn_p_SetMechanicSpeedReal, ULTRA_ABLE }, /* eProc_AddAbsoluteSpeedX */
    { fn_p_SetMechanicSpeedReal, ULTRA_ABLE }, /* eProc_AddAbsoluteSpeedY */
    { fn_p_SetMechanicSpeedReal, ULTRA_ABLE }, /* eProc_AddAbsoluteSpeedZ */
    { fn_p_SetMechanicSpeedReal, ULTRA_ABLE }, /* eProc_AddAbsoluteSpeedXY */
    { fn_p_SetMechanicSpeedReal, ULTRA_ABLE }, /* eProc_AddAbsoluteSpeedXYZ */
    { fn_p_stPrepareMorph, ULTRA_ABLE }, /* eProc_PrepareMorph */
    { fn_p_stPrepareMorphMT, ULTRA_ABLE }, /* eProc_PrepareMorphMT */
    { fn_p_stStopMorph, ULTRA_ABLE }, /* eProc_StopMorph */
    { fn_p_stStopMorph, ULTRA_ABLE }, /* eProc_StopAllMorph */
    { fn_p_stMorphing, ULTRA_ABLE }, /* eProc_Morphing */
    { fn_p_stMorphingMT, ULTRA_ABLE }, /* eProc_MorphingMT */
    { fn_p_stModuleControlProcedure, NOT_ULTRA_ABLE }, /* eProc_ReleaseAllModulesControl */
    { fn_p_st3DProc, ULTRA_ABLE }, /* eProc_ChangeModuleSighting */
    { fn_p_st3DProc, ULTRA_ABLE }, /* eProc_SetModuleAbsolutePosition */
    { fn_p_st3DProc, ULTRA_ABLE }, /* eProc_RelativeMoveModule */
    { fn_p_st3DProc, ULTRA_ABLE }, /* eProc_ChangeModuleSightingWithOffset */
    { fn_p_st3DProc, ULTRA_ABLE }, /* eProc_RotateModuleAroundX */
    { fn_p_st3DProc, ULTRA_ABLE }, /* eProc_RotateModuleAroundY */
    { fn_p_st3DProc, ULTRA_ABLE }, /* eProc_RotateModuleAroundZ */
    { fn_p_st3DProc, ULTRA_ABLE }, /* eProc_RotateModuleAroundVector */
    { fn_p_st3DProc, ULTRA_ABLE }, /* eProc_RotateModuleAroundVectorWithOffset */
    { fn_p_st3DProc, ULTRA_ABLE }, /* eProc_RotateModuleAroundXwithOffset */
    { fn_p_st3DProc, ULTRA_ABLE }, /* eProc_RotateModuleAroundYwithOffset */
    { fn_p_st3DProc, ULTRA_ABLE }, /* eProc_RotateModuleAroundZwithOffset */
    { fn_p_st3DProc_ForReorientation, ULTRA_ABLE }, /* eProc_SetFullModuleOrientation */
    { fn_p_st3DProc_ForReorientation, ULTRA_ABLE }, /* eProc_SetFullModuleOrientationWithOffset */
    { fn_p_st3DProc, ULTRA_ABLE }, /* eProc_ZoomModule */
    { fn_p_stCollideCommunicationProc, ULTRA_ABLE }, /* eProc_SetColliderType */
    { fn_p_stCollideCommunicationProc, ULTRA_ABLE }, /* eProc_SetColliderActor */
    { fn_p_stCollideCommunicationProc, ULTRA_ABLE }, /* eProc_SetColliderVector */
    { fn_p_stCollideCommunicationProc, ULTRA_ABLE }, /* eProc_SetColliderReal */
    { fn_p_stCollideReinitCommunicationProc, ULTRA_ABLE }, /* eProc_ReinitCollider */
    { fn_p_stResetLastCollisionActor, ULTRA_ABLE }, /* eProc_ResetLastCollisionActor */
    { fn_p_stResetLastCollisionActor, ULTRA_ABLE }, /* eProc_ClearCollisionReport */
    { fn_p_stMiscUltraProcedure, ULTRA_ABLE }, /* eProc_SetGoThroughMechanicsHandling */
    { fn_p_stMiscUltraProcedure, ULTRA_ABLE }, /* eProc_EraseLastGoThroughMaterial */
    { fn_p_stChangeTextDefaultColor, NOT_ULTRA_ABLE }, /* eProc_ChangeTextDefaultColor */
    { fn_p_stCreateTextWithFormat, NOT_ULTRA_ABLE }, /* eProc_CreateTextWithParamFormat */
    { fn_p_stCreateTextWithFormat, NOT_ULTRA_ABLE }, /* eProc_CreateTextWith2ParamsFormat */
    { fn_p_stStringProc, NOT_ULTRA_ABLE }, /* eProc_StringAddChar */
    { fn_p_stStringProc, NOT_ULTRA_ABLE }, /* eProc_StringReplaceChar */
    { fn_p_stStringProc, NOT_ULTRA_ABLE }, /* eProc_StringRemoveChar */
    { fn_p_stStringProc, NOT_ULTRA_ABLE }, /* eProc_ChangeLanguage */
    { fn_p_stIntToText, NOT_ULTRA_ABLE }, /* eProc_IntToText */
    { fn_p_stRealToText, NOT_ULTRA_ABLE }, /* eProc_FloatToText */
    { fn_p_SetMechanicOption, ULTRA_ABLE }, /* eProc_SetMechanicAnimation */
    { fn_p_SetMechanicOption, ULTRA_ABLE }, /* eProc_SetMechanicCollide */
    { fn_p_SetMechanicOption, ULTRA_ABLE }, /* eProc_SetMechanicGravity */
    { fn_p_SetMechanicOption, ULTRA_ABLE }, /* eProc_SetMechanicTilt */
    { fn_p_SetMechanicOption, ULTRA_ABLE }, /* eProc_SetMechanicGi */
    { fn_p_SetMechanicOption, ULTRA_ABLE }, /* eProc_SetMechanicClimb */
    { fn_p_SetMechanicOption, ULTRA_ABLE }, /* eProc_SetMechanicOnGround */
    { fn_p_SetMechanicOption, ULTRA_ABLE }, /* eProc_SetMechanicSpider */
    { fn_p_SetMechanicOption, ULTRA_ABLE }, /* eProc_SetMechanicShoot */
    { fn_p_SetMechanicOption, ULTRA_ABLE }, /* eProc_SetMechanicSwim */
    { fn_p_SetMechanicOption, ULTRA_ABLE }, /* eProc_SetMechanicNeverFall */
    { fn_p_SetMechanicOption, ULTRA_ABLE }, /* eProc_SetMechanicNewMechanic */
    { fn_p_SetMechanicOption, ULTRA_ABLE }, /* eProc_SetMechanicCollisionControl */
    { fn_p_SetMechanicOption, ULTRA_ABLE }, /* eProc_SetMechanicKeepSpeedZ */
    { fn_p_SetMechanicOption, ULTRA_ABLE }, /* eProc_SetMechanicSpeedLimit */
    { fn_p_SetMechanicOption, ULTRA_ABLE }, /* eProc_SetMechanicInertia */
    { fn_p_SetMechanicOption, ULTRA_ABLE }, /* eProc_SetMechanicStream */
    { fn_p_SetMechanicOption, ULTRA_ABLE }, /* eProc_SetMechanicStickOnPlatform */
    { fn_p_SetMechanicOption, ULTRA_ABLE }, /* eProc_SetMechanicScale */
    { fn_p_SetMechanicRealParameter, ULTRA_ABLE }, /* eProc_SetMechanicGravityFactor */
    { fn_p_SetMechanicRealParameter, ULTRA_ABLE }, /* eProc_SetMechanicSlide */
    { fn_p_SetMechanicRealParameter, ULTRA_ABLE }, /* eProc_SetMechanicRebound */
    { fn_p_SetMechanicRealParameter, ULTRA_ABLE }, /* eProc_SetMechanicSlopeLimit */
    { fn_p_SetMechanicRealParameter, ULTRA_ABLE }, /* eProc_SetMechanicInertiaX */
    { fn_p_SetMechanicRealParameter, ULTRA_ABLE }, /* eProc_SetMechanicInertiaY */
    { fn_p_SetMechanicRealParameter, ULTRA_ABLE }, /* eProc_SetMechanicInertiaZ */
    { fn_p_SetMechanic3RealParameter, ULTRA_ABLE }, /* eProc_SetMechanicInertiaXYZ */
    { fn_p_SetMechanicRealParameter, ULTRA_ABLE }, /* eProc_SetMechanicTiltIntensity */
    { fn_p_SetMechanicRealParameter, ULTRA_ABLE }, /* eProc_SetMechanicTiltInertia */
    { fn_p_SetMechanicRealParameter, ULTRA_ABLE }, /* eProc_SetMechanicTiltOrigin */
    { fn_p_SetMechanicVectorParameter, ULTRA_ABLE }, /* eProc_SetMechanicSpeedMax */
    { fn_p_SetMechanicRealParameter, ULTRA_ABLE }, /* eProc_SetMechanicStreamPriority */
    { fn_p_SetMechanicVectorParameter, ULTRA_ABLE }, /* eProc_SetMechanicStreamSpeed */
    { fn_p_SetMechanicRealParameter, ULTRA_ABLE }, /* eProc_SetMechanicStreamFactor */
    { fn_p_SetMechanicVectorParameter, ULTRA_ABLE }, /* eProc_AddMechanicStreamSpeed */
    { fn_p_SetMechanicListParameter, NOT_ULTRA_ABLE }, /* eProc_AddMechanicStreamSpeedList */
    { fn_p_SetMechanicSpeedVector, ULTRA_ABLE }, /* eProc_MoveLimit */
    { fn_p_SetMechanicSpeedReal, ULTRA_ABLE }, /* eProc_MoveLimitX */
    { fn_p_SetMechanicSpeedReal, ULTRA_ABLE }, /* eProc_MoveLimitY */
    { fn_p_SetMechanicSpeedReal, ULTRA_ABLE }, /* eProc_MoveLimitZ */
    { fn_p_SetMechanicSpeedReal, ULTRA_ABLE }, /* eProc_MoveLimitXYZ */
    { fn_p_SetMechanicSpeedReal, ULTRA_ABLE }, /* eProc_StopMoveLimitX */
    { fn_p_SetMechanicSpeedReal, ULTRA_ABLE }, /* eProc_StopMoveLimitY */
    { fn_p_SetMechanicSpeedReal, ULTRA_ABLE }, /* eProc_StopMoveLimitZ */
    { fn_p_SetMechanicSpeedReal, ULTRA_ABLE }, /* eProc_StopMoveLimitXYZ */
    { fn_p_PlatformLink, ULTRA_ABLE }, /* eProc_SetPlatformLink */
    { fn_p_PlatformLink, ULTRA_ABLE }, /* eProc_FreePlatformLink */
    { fn_p_SetMechanic3Real, ULTRA_ABLE }, /* eProc_MecSetScale */
    { fn_p_SetMechanic3Real, ULTRA_ABLE }, /* eProc_MecSetSlideFactorXYZ */
    { fn_p_SetMechanicRealParameter, ULTRA_ABLE }, /* eProc_MecSetSlideFactorX */
    { fn_p_SetMechanicRealParameter, ULTRA_ABLE }, /* eProc_MecSetSlideFactorY */
    { fn_p_SetMechanicRealParameter, ULTRA_ABLE }, /* eProc_MecSetSlideFactorZ */
    { fn_p_SetMechanicClimbSpeedLimit, ULTRA_ABLE }, /* eProc_MecSetClimbSpeedLimit */
    { fn_p_SetMechanicRealParameter, ULTRA_ABLE }, /* eProc_MecSetHangingLimit */
    { fn_p_SetMechanicSpeedReal, ULTRA_ABLE }, /* eProc_MecSetHangingOff */
    { fn_p_SetMechanicRealParameter, ULTRA_ABLE }, /* eProc_MecSetBaseCoeff */
    { fn_p_SetMechanicRealParameter, ULTRA_ABLE }, /* eProc_MecSetWalkCoeff */
    { fn_p_HierFatherLink, ULTRA_ABLE }, /* eProc_HierSetFather */
    { fn_p_HierFatherLink, ULTRA_ABLE }, /* eProc_HierFreeFather */
    { fn_p_HierFatherLink, ULTRA_ABLE }, /* eProc_HierListOfSon */
    { fn_p_stMiscProcedure, NOT_ULTRA_ABLE }, /* eProc_HierSetPlatformType */
    { fn_p_LinkControl, ULTRA_ABLE }, /* eProc_HierControlLink */
    { fn_p_stMiscProcedure, NOT_ULTRA_ABLE }, /* eProc_HierFreezeEngine */
    { fn_p_stFixePositionZDx, NOT_ULTRA_ABLE }, /* eProc_FixePositionZDM */
    { fn_p_stFixePositionZDx, NOT_ULTRA_ABLE }, /* eProc_FixePositionZDD */
    { fn_p_stFixePositionZDx, NOT_ULTRA_ABLE }, /* eProc_FixePositionZDE */
    { fn_p_stChangeGameMaterialZDx, NOT_ULTRA_ABLE }, /* eProc_ChangeGameMaterialZDE */
    { fn_p_stChangeLigthIntensity, NOT_ULTRA_ABLE }, /* eProc_ChangeLightIntensity */
    { fn_SPO_p_stChangeFlag, NOT_ULTRA_ABLE }, /* eProc_SPO_ChangeFlag */
    { fn_SPO_p_stChangeFlag, NOT_ULTRA_ABLE }, /* eProc_SPO_ChangeFlagRecursively */
    { fn_p_stChangeActorSpoFlag, ULTRA_ABLE }, /* eProc_ActChangeSpoFlag */
    { fn_p_stChangeScreen, NOT_ULTRA_ABLE }, /* eProc_ChangeScreenSize */
    { fn_p_stChangeScreen, NOT_ULTRA_ABLE }, /* eProc_ChangeScreenClip */
    { fn_p_stChangeScreen, NOT_ULTRA_ABLE }, /* eProc_ChangeScreenPos */
    { fn_p_stChangeScreen, NOT_ULTRA_ABLE }, /* eProc_ChangeScreenPosPercent */
    { fn_p_stChangeScreen, NOT_ULTRA_ABLE }, /* eProc_ChangeScreenPosPerThousand */
    { fn_p_stChangeScreen, NOT_ULTRA_ABLE }, /* eProc_ChangeScreenRatio */
    { fn_p_stShadow, ULTRA_ABLE }, /* eProc_DisplayShadow */
    { fn_p_stShadow, ULTRA_ABLE }, /* eProc_ChangeShadowHeight */
    { fn_p_stShadow, ULTRA_ABLE }, /* eProc_ChangeShadowVector */
    { fn_p_stSetPrivilegeActivationZDx, ULTRA_ABLE }, /* eProc_ForceActivationZDD */
    { fn_p_stSetPrivilegeActivationZDx, ULTRA_ABLE }, /* eProc_ForceActivationZDM */
    { fn_p_stSetPrivilegeActivationZDx, ULTRA_ABLE }, /* eProc_ForceActivationZDE */
    { fn_p_stSetPrivilegeActivationZDx, ULTRA_ABLE }, /* eProc_ForceActivationZDR */
    { fn_p_stSetPrivilegeActivationZDx, ULTRA_ABLE }, /* eProc_ForceDesactivationZDD */
    { fn_p_stSetPrivilegeActivationZDx, ULTRA_ABLE }, /* eProc_ForceDesactivationZDM */
    { fn_p_stSetPrivilegeActivationZDx, ULTRA_ABLE }, /* eProc_ForceDesactivationZDE */
    { fn_p_stSetPrivilegeActivationZDx, ULTRA_ABLE }, /* eProc_ForceDesactivationZDR */
    { fn_p_stSetPrivilegeActivationZDx, ULTRA_ABLE }, /* eProc_LibereActivationZDD */
    { fn_p_stSetPrivilegeActivationZDx, ULTRA_ABLE }, /* eProc_LibereActivationZDM */
    { fn_p_stSetPrivilegeActivationZDx, ULTRA_ABLE }, /* eProc_LibereActivationZDE */
    { fn_p_stSetPrivilegeActivationZDx, ULTRA_ABLE }, /* eProc_LibereActivationZDR */
    { fn_p_stActivationZDR, ULTRA_ABLE }, /* eProc_ActiveZDR */
    { fn_p_stSetCollSetCollisionFlag, ULTRA_ABLE }, /* eProc_SetNoCollisionWithMap */
    { fn_p_stSetCollSetCollisionFlag, ULTRA_ABLE }, /* eProc_SetNoCollisionWithProjectile */
    { fn_p_stSetCollSetCollisionFlag, ULTRA_ABLE }, /* eProc_SetNoCollisionWithSecondCharact */
    { fn_p_stSetCollSetCollisionFlag, ULTRA_ABLE }, /* eProc_SetNoCollisionWithMainCharact */
    { fn_p_stSetCollSetCollisionFlag, ULTRA_ABLE }, /* eProc_SetNoCollisionWithOtherSectors */
    { fn_p_stSetCollSetCollisionFlag, ULTRA_ABLE }, /* eProc_SetNoCollisionZdeWithProjectile */
    { fn_p_stSetComputationFrequency, ULTRA_ABLE }, /* eProc_SetCollComputeFrequency */
    { fn_p_stSetComputationFrequency, ULTRA_ABLE }, /* eProc_SetBrainComputeFrequency */
    { fn_p_stSetComputationFrequency, ULTRA_ABLE }, /* eProc_SetLightComputeFrequency */
    { fn_p_stWorldMapProc, NOT_ULTRA_ABLE }, /* eProc_SetUsedExitIdentifier */
    { fn_p_stWorldMapProc, NOT_ULTRA_ABLE }, /* eProc_GetUsedExitIdentifier */
    { fn_p_stWorldMapProc, NOT_ULTRA_ABLE }, /* eProc_SetGlobalCounter */
    { fn_p_stReadAnalogJoystickMario, ULTRA_ABLE }, /* eProc_ReadAnalogJoystick */
    { fn_p_stSetAnalogJoystickAxes, NOT_ULTRA_ABLE }, /* eProc_SetAnalogJoystickAxes */
    { fn_p_stSetAnalogJoystickAxes, NOT_ULTRA_ABLE }, /* eProc_GetPadCalibration */
    { fn_p_stSetAnalogJoystickAxes, NOT_ULTRA_ABLE }, /* eProc_SetPadCalibration */
    { fn_p_stSetAnalogJoystickAxes, NOT_ULTRA_ABLE }, /* eProc_CancelKeyboardInertia */
    { fn_p_stSetAnalogJoystickAxes2, NOT_ULTRA_ABLE }, /* eProc_SetAnalogJoystickAxes2 */
    { fn_p_stReleaseAnalogJoystick, NOT_ULTRA_ABLE }, /* eProc_ReleaseAnalogJoystick */
    { fn_p_stSetBooleanInArray, NOT_ULTRA_ABLE }, /* eProc_SetBooleanInArray */
    { fn_p_stSetDefaultFormatCharacter, NOT_ULTRA_ABLE }, /* eProc_SetDefaultFormatCharacter */
    { fn_p_stSelectDriver, NOT_ULTRA_ABLE }, /* eProc_SelectDriver */
    { fn_p_stDummy, NOT_ULTRA_ABLE }, /* eProc_SelectShapnessMax */
    { fn_p_stDummy, NOT_ULTRA_ABLE }, /* eProc_CenterScreen */
    { fn_p_stSelectResolution, NOT_ULTRA_ABLE }, /* eProc_SelectResolution */
    { fn_p_stChangeBrightness, NOT_ULTRA_ABLE }, /* eProc_ChangeBrightness */
    { fn_p_stTextIntegerParameter, NOT_ULTRA_ABLE }, /* eProc_TexteEntier */
    { fn_p_stTextRealParameter, NOT_ULTRA_ABLE }, /* eProc_TexteReel */
    { fn_p_stSetVideoOptions, NOT_ULTRA_ABLE }, /* eProc_SetTextureFiltering */
    { fn_p_stSetVideoOptions, NOT_ULTRA_ABLE }, /* eProc_SetAntiAliasing */
    { fn_p_stDummy, NOT_ULTRA_ABLE }, /* eProc_DrawSegment */
    { fn_p_stDummy, ULTRA_ABLE }, /* eProc_UpdateChecksum */
    { fn_p_stDummy, NOT_ULTRA_ABLE }, /* eProc_ShellExecute */
    { fn_p_stTemporalChangeSighting, ULTRA_ABLE }, /* eProc_ChangeSightingAccordingTime */
    { fn_p_st_PAD2_Procedure, NOT_ULTRA_ABLE }, /* eProc_PAD2_SetGlobalVector */
    { fn_p_st_PAD2_Procedure, NOT_ULTRA_ABLE }, /* eProc_PAD2_SetHorizontalAxis */
    { fn_p_st_PAD2_Procedure, NOT_ULTRA_ABLE }, /* eProc_PAD2_SetVerticalAxis */
    { fn_p_st_PAD2_Procedure, NOT_ULTRA_ABLE }, /* eProc_PAD2_SetAnalogForce */
    { fn_p_st_PAD2_Procedure, NOT_ULTRA_ABLE }, /* eProc_PAD2_SetTrueAnalogForce */
    { fn_p_st_PAD2_Procedure, NOT_ULTRA_ABLE }, /* eProc_PAD2_SetRotationAngle */
    { fn_p_st_PAD2_Procedure, NOT_ULTRA_ABLE }, /* eProc_PAD2_SetPadSector */
    { fn_p_st_InputProcedure, NOT_ULTRA_ABLE }, /* eProc_PAD2_SetLongDescValue */
    { fn_p_stSHWSetShadowMode, NOT_ULTRA_ABLE }, /* eProc_SetModifierModeNormal */
    { fn_p_stSHWSetShadowMode, NOT_ULTRA_ABLE }, /* eProc_SetModifierModeLight */
    { fn_p_stSHWSetShadowMode, NOT_ULTRA_ABLE }, /* eProc_SetModifierModeRGB */
    { fn_p_stValidateMemoryCard, NOT_ULTRA_ABLE }, /* eProc_ValidateMemoryCard */
    { fn_p_stAddMemoryCardString, NOT_ULTRA_ABLE }, /* eProc_AddMemoryCardString */
    { fn_p_stMiscProcedure, NOT_ULTRA_ABLE }, /* eProc_SetGlobalAccelerationFactorForAnims */
    { fn_p_stCode4MagicPointsProcedures, NOT_ULTRA_ABLE }, /* eProc_FixePointsDeMagie */
    { fn_p_stCode4MagicPointsProcedures, NOT_ULTRA_ABLE }, /* eProc_FixePointsDeMagieMax */
    { fn_p_stCode4MagicPointsProcedures, NOT_ULTRA_ABLE }, /* eProc_InitPointsDeMagie */
    { fn_p_stCode4MagicPointsProcedures, NOT_ULTRA_ABLE }, /* eProc_InitPointsDeMagieMax */
    { fn_p_stCode4MagicPointsProcedures, NOT_ULTRA_ABLE }, /* eProc_AjoutePointsDeMagie */
    { fn_p_stCode4MagicPointsProcedures, NOT_ULTRA_ABLE }, /* eProc_AjoutePointsDeMagieMax */
    { fn_p_stCode4MagicPointsProcedures, NOT_ULTRA_ABLE }, /* eProc_EnlevePointsDeMagie */
    { fn_p_stCode4MagicPointsProcedures, NOT_ULTRA_ABLE }, /* eProc_EnlevePointsDeMagieMax */
    { fn_p_stCode4AirPointsProcedures, NOT_ULTRA_ABLE }, /* eProc_FixePointsDair */
    { fn_p_stCode4AirPointsProcedures, NOT_ULTRA_ABLE }, /* eProc_FixePointsDairMax */
    { fn_p_stCode4AirPointsProcedures, NOT_ULTRA_ABLE }, /* eProc_InitPointsDair */
    { fn_p_stCode4AirPointsProcedures, NOT_ULTRA_ABLE }, /* eProc_InitPointsDairMax */
    { fn_p_stCode4AirPointsProcedures, NOT_ULTRA_ABLE }, /* eProc_AjoutePointsDair */
    { fn_p_stCode4AirPointsProcedures, NOT_ULTRA_ABLE }, /* eProc_AjoutePointsDairMax */
    { fn_p_stCode4AirPointsProcedures, NOT_ULTRA_ABLE }, /* eProc_EnlevePointsDair */
    { fn_p_stCode4AirPointsProcedures, NOT_ULTRA_ABLE }, /* eProc_EnlevePointsDairMax */
    { fn_p_stFixePositionFade, NOT_ULTRA_ABLE }, /* eProc_FixePositionFade */
    { fn_p_stSetLocalLight, NOT_ULTRA_ABLE }, /* eProc_FixeLumierePersoLocal */
    { fn_p_stSetLocalLightOnOff, NOT_ULTRA_ABLE }, /* eProc_FixeLumierePersoOnOff */
    { fn_p_stSetLight, NOT_ULTRA_ABLE }, /* eProc_FixeLumiereStaticOnOff */
    { fn_p_stSetLight, NOT_ULTRA_ABLE }, /* eProc_FixeLumiereStaticNearFar */
    { fn_p_stSetLight, NOT_ULTRA_ABLE }, /* eProc_FixeLumiereStaticColor */
    { fn_p_stSetLight, NOT_ULTRA_ABLE }, /* eProc_CalculeLumiere */
    { fn_p_stSetLight, NOT_ULTRA_ABLE }, /* eProc_CalculeLumiereAvecOmbres */
    { fn_p_stRLIProcedure, ULTRA_ABLE }, /* eProc_NoRLI */
    { fn_p_stRLIProcedure, ULTRA_ABLE }, /* eProc_FixeRLI */
    { fn_p_stRLIProcedure, ULTRA_ABLE }, /* eProc_BlendRLI */
    { fn_p_stSetRadiusWP, NOT_ULTRA_ABLE }, /* eProc_SetRadiusWP */
    { fn_p_stSetCoordWP, NOT_ULTRA_ABLE }, /* eProc_SetPositionAbsWP */
    { fn_p_stSetCoordWP, NOT_ULTRA_ABLE }, /* eProc_SetPositionRelWP */
    { fn_p_stMiscProcOnTypeOfWP, NOT_ULTRA_ABLE }, /* eProc_ChangeTypeOfWP */
    { fn_p_stCapabilityProcedure, ULTRA_ABLE }, /* eProc_SetCapabilities */
    { fn_p_stCapabilityProcedure, ULTRA_ABLE }, /* eProc_AddCapabilities */
    { fn_p_stCapabilityProcedure, ULTRA_ABLE }, /* eProc_SubCapabilities */
    { fn_p_stCapabilityProcedure, ULTRA_ABLE }, /* eProc_ChangeCapabilities */
    { fn_p_stWPSetRangeValue, NOT_ULTRA_ABLE }, /* eProc_WPIndiquePlageValeur */
    { fn_p_stReinitGraphProcedure, NOT_ULTRA_ABLE }, /* eProc_ReinitGraph */
    { fn_p_stSetScrollSpeed, NOT_ULTRA_ABLE }, /* eProc_FixeVitesseTexture */
    { fn_p_stSetScrollSpeed, NOT_ULTRA_ABLE }, /* eProc_ScrollingOnOff */
    { fn_p_stSetScrollSpeed, NOT_ULTRA_ABLE }, /* eProc_FixeDecalageTexture */
    { fn_p_stSetScrollSpeed, NOT_ULTRA_ABLE }, /* eProc_ScrollingPause */
    { fn_p_stManageFrame, ULTRA_ABLE }, /* eProc_ChangeCurrFrame */
    { fn_p_stManageFrame, ULTRA_ABLE }, /* eProc_ChangeRandomFrame */
    { fn_p_stFreezeAnim, ULTRA_ABLE }, /* eProc_FreezeAnim */
    { fn_p_stFreezeAnim, ULTRA_ABLE }, /* eProc_UnFreezeAnim */
    { fn_p_stSetDiscreetSpeed, ULTRA_ABLE }, /* eProc_SetDiscreetSpeed */
    { fn_p_stSPOSuperimpoed, ULTRA_ABLE }, /* eProc_SetSuperimposed */
    { fn_p_stSPOSuperimpoed, ULTRA_ABLE }, /* eProc_MJ_SetSuperimposed */
    { fn_p_stSPOSuperimpoed, ULTRA_ABLE }, /* eProc_SetSuperimposed2 */
    { fn_p_stSPOSuperimpoed, ULTRA_ABLE }, /* eProc_ReleaseSuperimposed */
    { fn_p_stSPOSuperimpoed, ULTRA_ABLE }, /* eProc_SetSuperimposedClipping */
    { fn_p_stSPOSuperimpoed, ULTRA_ABLE }, /* eProc_ResetSuperimposedClipping */
    { fn_p_stSetOutlineMode, ULTRA_ABLE }, /* eProc_SetOutlineMode */
    { fn_p_stSetOutlineMode, NOT_ULTRA_ABLE }, /* eProc_SetOutlineModeSPO */
    { fn_p_stSetSPOCoordinates, NOT_ULTRA_ABLE }, /* eProc_SetSPOCoordinates */
    { fn_p_stSetSPOCoordinates, NOT_ULTRA_ABLE }, /* eProc_SetSPOCoordinatesAndMoveType1 */
    { fn_p_stSetSPOCoordinates, NOT_ULTRA_ABLE }, /* eProc_SetSPOCoordinatesAndMoveType2 */
    { fn_p_stSetSPOCoordinates, NOT_ULTRA_ABLE }, /* eProc_SetSPOCoordinatesAndMoveType3 */
    { fn_p_stSetSPOCoordinates, NOT_ULTRA_ABLE }, /* eProc_SetSPOCoordinatesAndMoveType4 */
    { fn_p_stSetSPOCoordinates, NOT_ULTRA_ABLE }, /* eProc_SetSPOCoordsNoInt */
    { fn_p_stSetSPOCoordinates, NOT_ULTRA_ABLE }, /* eProc_SetSPOCoordsAndMoveType1NoInt */
    { fn_p_stSetSPOCoordinates, NOT_ULTRA_ABLE }, /* eProc_SetSPOCoordsAndMoveType2NoInt */
    { fn_p_stSetSPOCoordinates, NOT_ULTRA_ABLE }, /* eProc_SetSPOCoordsAndMoveType3NoInt */
    { fn_p_stSetSPOCoordinates, NOT_ULTRA_ABLE }, /* eProc_SetSPOCoordsAndMoveType4NoInt */
    { fn_p_stSetSOLCoordinates_SPOParam, NOT_ULTRA_ABLE }, /* eProc_SetSOLFromWorldOrigin_SPOParam */
    { fn_p_stSetSOLCoordinates_SPOParam, NOT_ULTRA_ABLE }, /* eProc_SetSOLFromInit_SPOParam */
    { fn_p_stSetSOLCoordinates_SPOParam, NOT_ULTRA_ABLE }, /* eProc_SetSOLFromHere_SPOParam */
    { fn_p_stSetSOLCoordinates_SPOParam, NOT_ULTRA_ABLE }, /* eProc_SetSOLToInit_SPOParam */
    { fn_p_stSetSOLCoordinates_SPOParam, NOT_ULTRA_ABLE }, /* eProc_ReinitSOL_SPOParam */
    { fn_p_stSetSOLCoordinates_SOLParam, NOT_ULTRA_ABLE }, /* eProc_SetSOLFromWorldOrigin_SOLParam */
    { fn_p_stSetSOLCoordinates_SOLParam, NOT_ULTRA_ABLE }, /* eProc_SetSOLFromInit_SOLParam */
    { fn_p_stSetSOLCoordinates_SOLParam, NOT_ULTRA_ABLE }, /* eProc_SetSOLFromHere_SOLParam */
    { fn_p_stSetSOLCoordinates_SOLParam, NOT_ULTRA_ABLE }, /* eProc_SetSOLToInit_SOLParam */
    { fn_p_stSetSOLCoordinates_SOLParam, NOT_ULTRA_ABLE }, /* eProc_ReinitSOL_SOLParam */
    { fn_p_stSOLEdit, NOT_ULTRA_ABLE }, /* eProc_SOLAddCharacter */
    { fn_p_stSOLEdit, NOT_ULTRA_ABLE }, /* eProc_SOLAddWaypoint */
    { fn_p_stSOLEdit, NOT_ULTRA_ABLE }, /* eProc_SOLAddObject */
    { fn_p_stSOLEdit, NOT_ULTRA_ABLE }, /* eProc_SOLDeleteCharacter */
    { fn_p_stSOLEdit, NOT_ULTRA_ABLE }, /* eProc_SOLDeleteWaypoint */
    { fn_p_stSOLEdit, NOT_ULTRA_ABLE }, /* eProc_SOLDeleteObject */
    { fn_p_stSPOSuperimpoed, NOT_ULTRA_ABLE }, /* eProc_SwitchSuperimposedTab */
    { fn_p_stSPORotate, NOT_ULTRA_ABLE }, /* eProc_RotateSPOAroundX */
    { fn_p_stSPORotate, NOT_ULTRA_ABLE }, /* eProc_RotateSPOAroundXType1 */
    { fn_p_stSPORotate, NOT_ULTRA_ABLE }, /* eProc_RotateSPOAroundXType2 */
    { fn_p_stSPORotate, NOT_ULTRA_ABLE }, /* eProc_RotateSPOAroundXType3 */
    { fn_p_stSPORotate, NOT_ULTRA_ABLE }, /* eProc_RotateSPOAroundXType4 */
    { fn_p_stSPORotate, NOT_ULTRA_ABLE }, /* eProc_RotateSPOAroundY */
    { fn_p_stSPORotate, NOT_ULTRA_ABLE }, /* eProc_RotateSPOAroundYType1 */
    { fn_p_stSPORotate, NOT_ULTRA_ABLE }, /* eProc_RotateSPOAroundYType2 */
    { fn_p_stSPORotate, NOT_ULTRA_ABLE }, /* eProc_RotateSPOAroundYType3 */
    { fn_p_stSPORotate, NOT_ULTRA_ABLE }, /* eProc_RotateSPOAroundYType4 */
    { fn_p_stSPORotate, NOT_ULTRA_ABLE }, /* eProc_RotateSPOAroundZ */
    { fn_p_stSPORotate, NOT_ULTRA_ABLE }, /* eProc_RotateSPOAroundZType1 */
    { fn_p_stSPORotate, NOT_ULTRA_ABLE }, /* eProc_RotateSPOAroundZType2 */
    { fn_p_stSPORotate, NOT_ULTRA_ABLE }, /* eProc_RotateSPOAroundZType3 */
    { fn_p_stSPORotate, NOT_ULTRA_ABLE }, /* eProc_RotateSPOAroundZType4 */
    { fn_p_stSPORotate, NOT_ULTRA_ABLE }, /* eProc_RotateSPOAroundAxis */
    { fn_p_stSPORotate, NOT_ULTRA_ABLE }, /* eProc_RotateSPOAroundAxisType1 */
    { fn_p_stSPORotate, NOT_ULTRA_ABLE }, /* eProc_RotateSPOAroundAxisType2 */
    { fn_p_stSPORotate, NOT_ULTRA_ABLE }, /* eProc_RotateSPOAroundAxisType3 */
    { fn_p_stSPORotate, NOT_ULTRA_ABLE }, /* eProc_RotateSPOAroundAxisType4 */
    { fn_p_stSPORotateToIdentity, NOT_ULTRA_ABLE }, /* eProc_RotateSPOToIdentity */
    { fn_p_stSPOChangeSighting, NOT_ULTRA_ABLE }, /* eProc_ChangeSPOSighting */
    { fn_p_stSPOChangeSighting, NOT_ULTRA_ABLE }, /* eProc_ChangeSPOSightingType1 */
    { fn_p_stSPOChangeSighting, NOT_ULTRA_ABLE }, /* eProc_ChangeSPOSightingType2 */
    { fn_p_stSPOChangeSighting, NOT_ULTRA_ABLE }, /* eProc_ChangeSPOSightingType3 */
    { fn_p_stSPOChangeSighting, NOT_ULTRA_ABLE }, /* eProc_ChangeSPOSightingType4 */
    { fn_p_stSPOChangeSighting, NOT_ULTRA_ABLE }, /* eProc_ChangeSPOAnySighting */
    { fn_p_stSPOChangeSighting, NOT_ULTRA_ABLE }, /* eProc_ChangeSPOAnySightingType1 */
    { fn_p_stSPOChangeSighting, NOT_ULTRA_ABLE }, /* eProc_ChangeSPOAnySightingType2 */
    { fn_p_stSPOChangeSighting, NOT_ULTRA_ABLE }, /* eProc_ChangeSPOAnySightingType3 */
    { fn_p_stSPOChangeSighting, NOT_ULTRA_ABLE }, /* eProc_ChangeSPOAnySightingType4 */
    { fn_p_stTractionFactorProcedure, ULTRA_ABLE }, /* eProc_SetTractionFactor */
    { fn_p_stTurnToPosition, ULTRA_ABLE }, /* eProc_TurnToPositionAngle */
    { fn_p_stTurnToPosition, ULTRA_ABLE }, /* eProc_TurnToPositionSpeed */
    { fn_p_stSortArray, NOT_ULTRA_ABLE }, /* eProc_SortArray */
    { fn_p_stActiveJoystickAnal, NOT_ULTRA_ABLE }, /* eProc_ActiveJoystickAnal */
    { fn_p_stActiveJoystickAnal, NOT_ULTRA_ABLE }, /* eProc_UnActiveJoystickAnal */
    { fn_p_stSetZDxSize, ULTRA_ABLE }, /* eProc_SetZDMSizeSphere */
    { fn_p_stSetZDxSize, ULTRA_ABLE }, /* eProc_SetZDDSizeCone */
    { fn_p_stCode4ChangeCaractere, NOT_ULTRA_ABLE }, /* eProc_ChangeCaractere */
    { fn_p_stCode4FormateTexte, NOT_ULTRA_ABLE }, /* eProc_FormateTexte */
    { fn_p_stCode4FormateTexte, NOT_ULTRA_ABLE }, /* eProc_FormateTexteTime */
    { fn_p_stChangePersoHorizSighting, ULTRA_ABLE }, /* eProc_ChangePersoSighting */
    { fn_p_stPlayDemo, NOT_ULTRA_ABLE }, /* eProc_PlayDemo */
    { fn_p_stPlayAutoDemo, NOT_ULTRA_ABLE }, /* eProc_PlayAutoDemo */
    { fn_p_stSetCharacterMaskedForResearch, NOT_ULTRA_ABLE }, /* eProc_SetCharacterNotResearched */
    { fn_p_stInitKeyBoardDirections, NOT_ULTRA_ABLE }, /* eProc_InitKeyBoardDirections */
    { fn_p_stInitKeyBoardPadButton, NOT_ULTRA_ABLE }, /* eProc_InitKeyBoardBouton */
    { fn_p_stSetCenterPosition, NOT_ULTRA_ABLE }, /* eProc_PadSetCenterposition */
    { fn_p_stSetMaximalValues, NOT_ULTRA_ABLE }, /* eProc_PadSetMaximalValues */
    { fn_p_stSetTooFarLimit, ULTRA_ABLE }, /* eProc_ChangeTooFarLimit */
    { fn_p_stSetTransparencyZone, ULTRA_ABLE }, /* eProc_ChangeTransparencyZone */
    { fn_p_stBaseFrequenceForMenu, NOT_ULTRA_ABLE }, /* eProc_SetBaseFrequenceForMenu */
    { fn_p_stSaveSinusEffectContext, NOT_ULTRA_ABLE }, /* eProc_SaveSinusContext */
    { fn_p_stSaveSinusEffectContext, NOT_ULTRA_ABLE }, /* eProc_RestoreSinusContext */
    { fn_p_stTextSuperImposed, NOT_ULTRA_ABLE }, /* eProc_TextSuperImposed */
    { fn_p_stSubAnimProc, ULTRA_ABLE }, /* eProc_StartSubAnim */
    { fn_p_stSubAnimProc, ULTRA_ABLE }, /* eProc_StartSubAnimWithFrame */
    { fn_p_stSubAnimProc, ULTRA_ABLE }, /* eProc_StartSubAnimSmooth */
    { fn_p_stSubAnimProc, ULTRA_ABLE }, /* eProc_StartSubAnimSmoothWithFrame */
    { fn_p_stSubAnimProc, ULTRA_ABLE }, /* eProc_StopSubAnim */
    { fn_p_stSubAnimProc, ULTRA_ABLE }, /* eProc_WriteCBSubAnim */
    { fn_p_stSubAnimProc, ULTRA_ABLE }, /* eProc_EndSubAnim */
    { fn_p_stSHWSetDynShadow, ULTRA_ABLE }, /* eProc_SetDynShadowLevel */
    { fn_p_stSHWSetDynShadow, ULTRA_ABLE }, /* eProc_SetDynShadowClosed */
    { fn_p_stSHWSetDynShadow, ULTRA_ABLE }, /* eProc_SetDynShadowSensitive */
    { fn_p_stPS2SetLanguageProc, NOT_ULTRA_ABLE }, /* eProc_SetCurrentLanguage */
    { fn_p_stCallSubRoutine, NOT_ULTRA_ABLE }, /* eProc_CallSubRoutine */
    { fn_p_stACTSetRangeValue, NOT_ULTRA_ABLE }, /* eProc_ACTIndiquePlageValeur */
    { fn_p_stCode4InternalLights, ULTRA_ABLE }, /* eProc_ActivateInternalLight */
    { fn_p_stCode4InternalLights, ULTRA_ABLE }, /* eProc_SetInternalLightParams */
    { fn_p_stToggleCinemascope, NOT_ULTRA_ABLE }, /* eProc_ToggleCinemascopeOn */
    { fn_p_stToggleCinemascope, NOT_ULTRA_ABLE }, /* eProc_ToggleCinemascopeOff */
    { fn_p_stSetCinemascopeRatio, NOT_ULTRA_ABLE }, /* eProc_SetCinemascopeRatio */
    { CAM_fn_p_stUpdatePosition, ULTRA_ABLE }, /* eProc_Cam_UpdatePosition */
    { CAM_fn_p_stUpdatePosition2, NOT_ULTRA_ABLE }, /* eProc_Cam_UpdatePositionLight */
    { CAM_fn_p_stChangeVectorParameter, ULTRA_ABLE }, /* eProc_Cam_ChangeShiftTarget */
    { CAM_fn_p_stChangeVectorParameter, ULTRA_ABLE }, /* eProc_Cam_ChangeShiftPos */
    { CAM_fn_p_stChangeRealParameter, ULTRA_ABLE }, /* eProc_Cam_ChangeDistMin */
    { CAM_fn_p_stChangeRealParameter, ULTRA_ABLE }, /* eProc_Cam_ChangeDistMax */
    { CAM_fn_p_stChangeRealParameter, ULTRA_ABLE }, /* eProc_Cam_ChangeBoundDistMin */
    { CAM_fn_p_stChangeRealParameter, ULTRA_ABLE }, /* eProc_Cam_ChangeBoundDistMax */
    { CAM_fn_p_stChangeRealParameter, ULTRA_ABLE }, /* eProc_Cam_ChangeAngleAlpha */
    { CAM_fn_p_stChangeRealParameter, ULTRA_ABLE }, /* eProc_Cam_ChangeAngleShiftAlpha */
    { CAM_fn_p_stChangeRealParameter, ULTRA_ABLE }, /* eProc_Cam_ChangeAngleTheta */
    { CAM_fn_p_stChangeRealParameter, ULTRA_ABLE }, /* eProc_Cam_ChangeAngleShiftTheta */
    { CAM_fn_p_stChangeRealParameter, ULTRA_ABLE }, /* eProc_Cam_ChangeLinearSpeed */
    { CAM_fn_p_stChangeRealParameter, ULTRA_ABLE }, /* eProc_Cam_ChangeLinearIncreaseSpeed */
    { CAM_fn_p_stChangeRealParameter, ULTRA_ABLE }, /* eProc_Cam_ChangeLinearDecreaseSpeed */
    { CAM_fn_p_stChangeRealParameter, ULTRA_ABLE }, /* eProc_Cam_ChangeAngularSpeed */
    { CAM_fn_p_stChangeRealParameter, ULTRA_ABLE }, /* eProc_Cam_ChangeAngularIncreaseSpeed */
    { CAM_fn_p_stChangeRealParameter, ULTRA_ABLE }, /* eProc_Cam_ChangeAngularDecreaseSpeed */
    { CAM_fn_p_stChangeRealParameter, ULTRA_ABLE }, /* eProc_Cam_ChangeTargetSpeed */
    { CAM_fn_p_stChangeRealParameter, ULTRA_ABLE }, /* eProc_Cam_ChangeTargetIncreaseSpeed */
    { CAM_fn_p_stChangeRealParameter, ULTRA_ABLE }, /* eProc_Cam_ChangeTargetDecreaseSpeed */
    { CAM_fn_p_stChangeRealParameter, ULTRA_ABLE }, /* eProc_Cam_ChangeFocal */
    { CAM_fn_p_stChangeRealParameter, ULTRA_ABLE }, /* eProc_Cam_ChangeZMin */
    { CAM_fn_p_stChangeRealParameter, ULTRA_ABLE }, /* eProc_Cam_ChangeZMax */
    { CAM_fn_p_stChangeTgtPerso, ULTRA_ABLE }, /* eProc_Cam_ChangeTgtPerso */
    { CAM_fn_p_stChangeSecondTgtPerso, ULTRA_ABLE }, /* eProc_Cam_ChangeSecondTgtPerso */
    { CAM_fn_p_stChangeChannel, ULTRA_ABLE }, /* eProc_Cam_ChangeChannel */
    { CAM_fn_p_stActivate, ULTRA_ABLE }, /* eProc_Cam_Activate */
    { CAM_fn_p_stAssociateViewport, NOT_ULTRA_ABLE }, /* eProc_Cam_AssociateViewport */
    { CAM_fn_p_stSetIAFlags, ULTRA_ABLE }, /* eProc_Cam_ResetIAFlags */
    { CAM_fn_p_stSetIAFlags, ULTRA_ABLE }, /* eProc_Cam_SetFlagNoDynamicTarget */
    { CAM_fn_p_stSetIAFlags, ULTRA_ABLE }, /* eProc_Cam_SetFlagNoAverageMoveTgtPerso */
    { CAM_fn_p_stSetIAFlags, ULTRA_ABLE }, /* eProc_Cam_SetFlagNoParseCutAngle */
    { CAM_fn_p_stSetIAFlags, ULTRA_ABLE }, /* eProc_Cam_SetFlagNoVisibility */
    { CAM_fn_p_stSetIAFlags, ULTRA_ABLE }, /* eProc_Cam_SetFlagNoVisibilityWithDynHie */
    { CAM_fn_p_stSetIAFlags, ULTRA_ABLE }, /* eProc_Cam_SetFlagNoDynChangeTheta */
    { CAM_fn_p_stSetIAFlags, ULTRA_ABLE }, /* eProc_Cam_SetFlagNoShiftUntilPosReached */
    { CAM_fn_p_stSetIAFlags, ULTRA_ABLE }, /* eProc_Cam_SetFlagNoDynSpeed */
    { CAM_fn_p_stSetDNMFlags, ULTRA_ABLE }, /* eProc_Cam_ResetDNMFlags */
    { CAM_fn_p_stSetDNMFlags, ULTRA_ABLE }, /* eProc_Cam_SetFlagNoLinearParsing */
    { CAM_fn_p_stSetDNMFlags, ULTRA_ABLE }, /* eProc_Cam_SetFlagNoLinearInertia */
    { CAM_fn_p_stSetDNMFlags, ULTRA_ABLE }, /* eProc_Cam_SetFlagNoAngularParsing */
    { CAM_fn_p_stSetDNMFlags, ULTRA_ABLE }, /* eProc_Cam_SetFlagNoAngularInertia */
    { CAM_fn_p_stSetDNMFlags, ULTRA_ABLE }, /* eProc_Cam_SetFlagNoTargetParsing */
    { CAM_fn_p_stSetDNMFlags, ULTRA_ABLE }, /* eProc_Cam_SetFlagNoTargetInertia */
    { CAM_fn_p_stSetDNMFlags, ULTRA_ABLE }, /* eProc_Cam_SetFlagFixedOrientation */
    { CAM_fn_p_stSetDNMFlags, ULTRA_ABLE }, /* eProc_Cam_SetFlagNoObstacle */
    { CAM_fn_p_stSetDNMFlags, ULTRA_ABLE }, /* eProc_Cam_SetFlagNoCollisionWhenNotMoving */
    { CAM_fn_p_stChangeConstants, ULTRA_ABLE }, /* eProc_Cam_ChangeConstants */
    { CAM_fn_p_stConstants, NOT_ULTRA_ABLE }, /* eProc_Cam_SaveConstants */
    { CAM_fn_p_stConstants, NOT_ULTRA_ABLE }, /* eProc_Cam_RestoreConstants */
    { CAM_fn_p_stShowInfo, ULTRA_ABLE }, /* eProc_Cam_ShowInfo */
    { CAM_fn_p_stSetForce, ULTRA_ABLE }, /* eProc_Cam_ForceTarget */
    { CAM_fn_p_stSetForce, ULTRA_ABLE }, /* eProc_Cam_ForcePosition */
    { CAM_fn_p_stSetForce, ULTRA_ABLE }, /* eProc_Cam_ForceRefAxis */
    { CAM_fn_p_stReset, ULTRA_ABLE }, /* eProc_Cam_Reset */
    { CAM_fn_p_stForceBestPos, ULTRA_ABLE }, /* eProc_Cam_ForceBestPos */
    { CAM_fn_p_stForceNormalState, ULTRA_ABLE }, /* eProc_Cam_ForceNormalState */
    { CAM_fn_p_stForceMovingOnRail, ULTRA_ABLE }, /* eProc_Cam_ForceMovingOnRail */
    { CAM_fn_p_stCameraMode, NOT_ULTRA_ABLE }, /* eProc_Cam_SetCameraModeForEngine */
    { CAM_fn_p_stCameraSetTransparencyFlag, ULTRA_ABLE }, /* eProc_Cam_SetCameraTransparencyFlag */
    { fn_p_InitCamShooter, ULTRA_ABLE }, /* eProc_InitCamShooter */
    { fn_p_RegisterDesignVar, ULTRA_ABLE }, /* eProc_CSHRegisterIntegerVar */
    { fn_p_RegisterDesignVar, ULTRA_ABLE }, /* eProc_CSHRegisterFloatVar */
    { fn_p_RegisterDesignVar, ULTRA_ABLE }, /* eProc_CSHRegisterVectorVar */
    { fn_p_RegisterDesignVar, ULTRA_ABLE }, /* eProc_CSHRegisterPersoVar */
    { fn_p_RegisterDesignVar, ULTRA_ABLE }, /* eProc_CSHRegisterBooleanVar */
    { fn_p_GetViewFinderVMT, NOT_ULTRA_ABLE }, /* eProc_CSHGetViewFinderVMT */
    { fn_p_GetMainActorComports, ULTRA_ABLE }, /* eProc_CSHGetMAComports */
    { fn_p_InitBackMode, NOT_ULTRA_ABLE }, /* eProc_CSHInitBackMode */
    { fn_p_InitMarioMode, NOT_ULTRA_ABLE }, /* eProc_CSHInitMarioMode */
    { fn_p_InitStrafeLockMode, NOT_ULTRA_ABLE }, /* eProc_CSHInitStrafeLockMode */
    { fn_p_AddMainActor, NOT_ULTRA_ABLE }, /* eProc_AddMainActor */
    { fn_p_RemoveMainActor, NOT_ULTRA_ABLE }, /* eProc_RemoveMainActor */
    { fn_p_SetSkin, NOT_ULTRA_ABLE }, /* eProc_SetSkin */
    { fn_p_SetGCubeVersion, NOT_ULTRA_ABLE }, /* eProc_SetGCubeVersion */
    { LNK_fn_p_InitAll, NOT_ULTRA_ABLE }, /* eProc_LinkInitAll */
    { LNK_fn_p_SetAgo, NOT_ULTRA_ABLE }, /* eProc_SetAgoLink */
    { LNK_fn_p_SetLag, ULTRA_ABLE }, /* eProc_SetLag */
    { LNK_fn_p_SetGaugeSpeed, ULTRA_ABLE }, /* eProc_SetGaugeSpeed */
    { LNK_fn_SetSendDataRate, ULTRA_ABLE }, /* eProc_SetSendDataRate */
    { LNK_fn_SetSendStatusPeriod, ULTRA_ABLE }, /* eProc_SetSendStatusPeriod */
    { LNK_fn_SetLaunchSpeed, ULTRA_ABLE }, /* eProc_SetLaunchSpeed */
    { LNK_fn_SetFlagStraight, ULTRA_ABLE }, /* eProc_SetFlagStraight */
    { LNK_fn_SetUnlaunch, ULTRA_ABLE }, /* eProc_SetUnlaunch */
    { fn_p_stAGOProcedure, NOT_ULTRA_ABLE }, /* eProc_LaunchAGO */
    { fn_p_stAGOProcedure, NOT_ULTRA_ABLE }, /* eProc_SetAGOClipping */
    { fn_p_stInGameMenuProcedure, NOT_ULTRA_ABLE }, /* eProc_SetInGameMenu */
    { fn_p_stJFFTXTProcedure, NOT_ULTRA_ABLE }, /* eProc_JffTxt_Affiche */
    { fn_p_stJFFTXTProcedure, NOT_ULTRA_ABLE }, /* eProc_JffTxt_AfficheVmsInitPause */
    { fn_p_stJFFTXTProcedure, NOT_ULTRA_ABLE }, /* eProc_JffTxt_AffichePadInitPause */
    { fn_p_stJFFTXTProcedure, NOT_ULTRA_ABLE }, /* eProc_JffTxt_AfficheMultitapInitPause */
    { fn_p_stJFFTXTProcedure, NOT_ULTRA_ABLE }, /* eProc_JffTxt_DemoPressStart */
    { fn_p_stJFFTXTProcedure, NOT_ULTRA_ABLE }, /* eProc_JffTxt_Extend */
    { fn_p_stJFFTXTProcedure, NOT_ULTRA_ABLE }, /* eProc_JffTxt_Modify */
    { fn_p_stJFFTXTProcedure, NOT_ULTRA_ABLE }, /* eProc_JffTxt_PauseDrawStringGame */
    { fn_p_stJFFTXTProcedure, NOT_ULTRA_ABLE }, /* eProc_JffTxt_PauseDrawStringInv */
    { fn_p_stJFFTXTProcedure, NOT_ULTRA_ABLE }, /* eProc_JffTxt_PauseEnable */
    { fn_p_stJFFTXTProcedure, NOT_ULTRA_ABLE }, /* eProc_JffTxt_IAmInTheInventory */
    { fn_p_stJFFTXTProcedure, NOT_ULTRA_ABLE }, /* eProc_JffTxt_PauseInitVars */
    { fn_p_stJFFTXTSettings, NOT_ULTRA_ABLE }, /* eProc_JffTxt_SetColor */
    { fn_p_stJFFTXTSettings, NOT_ULTRA_ABLE }, /* eProc_JffTxt_SetTransp */
    { fn_p_stJFFTXTSettings, NOT_ULTRA_ABLE }, /* eProc_JffTxt_DoFadeIn */
    { fn_p_stJFFTXTSettings, NOT_ULTRA_ABLE }, /* eProc_JffTxt_DoFadeOut */
    { fn_p_stJFFTXTSettings, NOT_ULTRA_ABLE }, /* eProc_JffTxt_SetFrameMode */
    { fn_p_stJFFTXTGetBdBox, NOT_ULTRA_ABLE }, /* eProc_JffTxt_GetBdBox */
    { fn_p_stDummy, ULTRA_ABLE }, /* eProc_FadeIn */
    { fn_p_stDummy, ULTRA_ABLE }, /* eProc_FadeOut */
    { fn_p_stCheatCodeProcedure, NOT_ULTRA_ABLE }, /* eProc_CheatDoubleSpeed */
    { fn_p_stCheatCodeProcedure, NOT_ULTRA_ABLE }, /* eProc_CheatInvertPad */
    { fn_p_stCheatCodeProcedure, NOT_ULTRA_ABLE }, /* eProc_CheatRandomPad */
    { fn_p_stCheatCodeProcedure, NOT_ULTRA_ABLE }, /* eProc_CheatRandomVignette */
    { fn_p_stMultiPlayerProcedure, NOT_ULTRA_ABLE }, /* eProc_MultiPlayer_SetAspectRatio */
    { fn_p_stMultiPlayerProcedure, NOT_ULTRA_ABLE }, /* eProc_MultiPlayer_SetNumberOfPlayers */
    { fn_p_stMultiPlayerProcedure, NOT_ULTRA_ABLE }, /* eProc_MultiPlayer_SetPlayerForViewport */
    { fn_p_stMultiPlayerProcedure, NOT_ULTRA_ABLE }, /* eProc_MultiPlayer_InvertViewports */
    { fn_p_stAGOProcedure, NOT_ULTRA_ABLE }, /* eProc_MultiPlayer_LanceIcone */
    { fn_p_stAGOProcedure, NOT_ULTRA_ABLE }, /* eProc_MultiPlayer_LanceGauge */
    { fn_p_stAGOProcedure, NOT_ULTRA_ABLE }, /* eProc_MultiPlayer_LanceBitmapFile */
    { fn_p_stAGOProcedure, NOT_ULTRA_ABLE }, /* eProc_MultiPlayer_LanceBitmapMemory */
    { fn_p_stJFFTXTProcedure, NOT_ULTRA_ABLE }, /* eProc_MultiPlayer_JFFTXT_Affiche */
    { fn_p_stJFFTXTProcedure, NOT_ULTRA_ABLE }, /* eProc_MultiPlayer_JFFTXT_AfficheOver3D */
    { fn_p_stJFFTXTProcedure, NOT_ULTRA_ABLE }, /* eProc_MultiPlayer_JFFTXT_AfficheOver3DAttenuated */
    { fn_p_stMultiPlayerProcedure, NOT_ULTRA_ABLE }, /* eProc_MultiPlayer_SetViewportSizeAndPos */
    { fn_p_stMultiPlayerProcedure, NOT_ULTRA_ABLE }, /* eProc_MultiPlayer_SetViewportDisplayOrder */
    { fn_p_st_SinusEffect_SetPreMultiplier, NOT_ULTRA_ABLE }, /* eProc_SinEffect_SetSinusPreMultiplier */
    { fn_p_stAGOProcedure, NOT_ULTRA_ABLE }, /* eProc_MultiPlayer_LanceMask */
    { fn_p_stAGOProcedure, NOT_ULTRA_ABLE }, /* eProc_MultiPlayer_LanceBlur */
    { fn_p_stAGOProcedure, NOT_ULTRA_ABLE }, /* eProc_MultiPlayer_Prepare2DSprite */
    { fn_p_stLogWindowProcedure, NOT_ULTRA_ABLE }, /* eProc_PrintInLogWindow */
    { fn_p_stRLIProcedure2, NOT_ULTRA_ABLE }, /* eProc_TransitionDeRLI */
    { fn_p_stRLIProcedure2, NOT_ULTRA_ABLE }, /* eProc_AjoutDeRLI */
    { fn_p_stRLIProcedure2, NOT_ULTRA_ABLE }, /* eProc_BlockingRLITransitions */
    { fn_p_stVideoProcedure, NOT_ULTRA_ABLE }, /* eProc_EnqueueVideo */
    { fn_p_stVideoProcedure, NOT_ULTRA_ABLE }, /* eProc_PlayVideo */
    { fn_p_stVideoProcedure, NOT_ULTRA_ABLE }, /* eProc_PlayVideoAfterLevel */
    { fn_p_stVideoProcedure, NOT_ULTRA_ABLE }, /* eProc_VideoQuality */
    { fn_p_stSetVSyncWait, NOT_ULTRA_ABLE }, /* eProc_SetVsyncWait */
    { fn_p_stBrainActivationProcedure, NOT_ULTRA_ABLE }, /* eProc_ActiveBrainDuringTransitions */
    { fn_p_stBrainActivationProcedure, NOT_ULTRA_ABLE }, /* eProc_DeactiveBrainDuringTransitions */
    { fn_p_stDisplaySegment, NOT_ULTRA_ABLE }, /* eProc_DisplaySegment */
    { fn_p_stEndTransitionProcedure, NOT_ULTRA_ABLE }, /* eProc_EndTransition */
    { fn_p_stStartCine, NOT_ULTRA_ABLE }, /* eProc_StartCine */
    { fn_p_stStartCine, NOT_ULTRA_ABLE }, /* eProc_EndCine */
    { fn_p_stLoadingLevel, NOT_ULTRA_ABLE }, /* eProc_SkipLoading_SetLoadingLevel */
    { fn_p_stDataPath, NOT_ULTRA_ABLE }, /* eProc_SetDataPath */
    { fn_p_stSAV2SaveProcedure, NOT_ULTRA_ABLE }, /* eProc_SAV2_DeclareField */
    { fn_p_stSAV2SaveProcedure, NOT_ULTRA_ABLE }, /* eProc_SAV2_DeleteField */
    { fn_p_stSAV2SaveProcedure, NOT_ULTRA_ABLE }, /* eProc_SAV2_DeleteAllPipeline */
    { fn_p_stSAV2SaveProcedure, NOT_ULTRA_ABLE }, /* eProc_SAV2_DeleteAll */
    { fn_p_stSAV2SaveProcedure, NOT_ULTRA_ABLE }, /* eProc_SAV2_SetValue */
    { fn_p_stSAV2SaveProcedure, NOT_ULTRA_ABLE }, /* eProc_SAV2_SetValueIndex */
    { fn_p_stSAV2SaveProcedure, NOT_ULTRA_ABLE }, /* eProc_SAV2_AddSingleValueInPipeline */
    { fn_p_stSAV2SaveProcedure, NOT_ULTRA_ABLE }, /* eProc_SAV2_AddSingleValueForSave */
    { fn_p_stSAV2SaveProcedure, NOT_ULTRA_ABLE }, /* eProc_SAV2_GetValueString */
    { fn_p_stSAV2SaveProcedure, NOT_ULTRA_ABLE }, /* eProc_SAV2_GetValueStringIndex */
    { fn_p_stSAV2SaveProcedure, NOT_ULTRA_ABLE }, /* eProc_SAV2_AddArrayInPipeline */
    { fn_p_stSAV2SaveProcedure, NOT_ULTRA_ABLE }, /* eProc_SAV2_AddArrayForSave */
    { fn_p_stSAV2SaveProcedure, NOT_ULTRA_ABLE }, /* eProc_SAV2_GetArray */
    { fn_p_stSAV2SaveProcedure, NOT_ULTRA_ABLE }, /* eProc_SAV2_AutoSaveOnDisk */
    { fn_p_stSAV2SaveProcedure, NOT_ULTRA_ABLE }, /* eProc_SAV2_SaveOnDisk */
    { fn_p_stSAV2SaveProcedure, NOT_ULTRA_ABLE }, /* eProc_SAV2_LoadOnDisk */
    { fn_p_stSAV2SaveProcedure, NOT_ULTRA_ABLE }, /* eProc_SAV2_RemoveSaveOnDisk */
    { fn_p_stSAV2SaveProcedure, NOT_ULTRA_ABLE }, /* eProc_SAV2_ActualizeExistingSave */
    { fn_p_stSAV2SaveProcedure, NOT_ULTRA_ABLE }, /* eProc_SAV2_GetSaveNameFromSaveNumber */
    { fn_p_stSCT_UltraProcedure, ULTRA_ABLE }, /* eProc_SCT_EnableSectorSynchro */
    { fn_p_stSCT_UltraProcedure, ULTRA_ABLE }, /* eProc_SCT_DisableSectorSynchro */
    { fn_p_stPortalActivationProcedure, NOT_ULTRA_ABLE }, /* eProc_ActivePortal */
    { fn_p_stPortalActivationProcedure, NOT_ULTRA_ABLE }, /* eProc_DeactivePortal */
    { fn_p_stLogFileProcedure, NOT_ULTRA_ABLE }, /* eProc_LogFileCreate */
    { fn_p_stLogFileProcedure, NOT_ULTRA_ABLE }, /* eProc_LogFileAdd */
    { fn_p_stLogFileProcedure, NOT_ULTRA_ABLE }, /* eProc_LogFileSeparator */
    { fn_p_stFFBProcedures, NOT_ULTRA_ABLE }, /* eProc_FFBStartPreCreatedEffect */
    { fn_p_stFFBProcedures, NOT_ULTRA_ABLE }, /* eProc_FFBStopPreCreatedEffect */
    { fn_p_stFFBProcedures, NOT_ULTRA_ABLE }, /* eProc_FFBStopAllEffectForAPad */
    { fn_p_stFFBProcedures, NOT_ULTRA_ABLE }, /* eProc_FFBStopAllEffectForAllPad */
    { fn_p_stFFBProcedures, NOT_ULTRA_ABLE }, /* eProc_FFBPauseAllEffectForAllPad */
    { fn_p_stFFBProcedures, NOT_ULTRA_ABLE }, /* eProc_FFBResumeAllEffectForAllPad */
    { fn_p_stFFBProcedures, NOT_ULTRA_ABLE }, /* eProc_FFBDeletePreCreatedEffect */
    { fn_p_stFFBProcedures, NOT_ULTRA_ABLE }, /* eProc_FFBDeleteAllPreCreatedEffectForAPad */
    { fn_p_stFFBProcedures, NOT_ULTRA_ABLE }, /* eProc_FFBDeleteAllPreCreatedEffectForAllPad */
    { fn_p_stFFBProcedures, NOT_ULTRA_ABLE }, /* eProc_FFBStopEffect */
    { fn_p_stSoundProcedure, ULTRA_ABLE }, /* eProc_SND_SetMechaSoundCharacter */
    { fn_p_stSoundProcedure, ULTRA_ABLE }, /* eProc_SND_SetMicroActivation */
    { fn_p_stSoundProcedure, NOT_ULTRA_ABLE }, /* eProc_SND_SaveCurrentTheme */
    { fn_p_stSoundProcedure, NOT_ULTRA_ABLE }, /* eProc_SND_RestoreLastTheme */
    { fn_p_stSoundProcedureSendRequest, ULTRA_ABLE }, /* eProc_SND_SendSoundRequest */
    { fn_p_stSoundProcedureSendRequest, ULTRA_ABLE }, /* eProc_SND_SendVoiceRequest */
    { fn_p_stSoundProcedureSendRequest, ULTRA_ABLE }, /* eProc_SND_SendVoiceRequestWithLipsChannel */
    { fn_p_stSoundProcedureSendRequest, ULTRA_ABLE }, /* eProc_SND_SendVoiceRequestWithLipsAuto */
    { fn_p_stSoundProcedureSendRequest, NOT_ULTRA_ABLE }, /* eProc_SND_SendMusicRequest */
    { fn_p_stSoundProcedureSendRequest, NOT_ULTRA_ABLE }, /* eProc_SND_SendMusicRequestWithMarkers */
    { fn_p_stSoundProcedureSendRequest, NOT_ULTRA_ABLE }, /* eProc_SND_SendAmbianceRequest */
    { fn_p_stSoundProcedureSendRequest, NOT_ULTRA_ABLE }, /* eProc_SND_SendMenuSndRequest */
    { fn_p_stSoundProcedureSendRequest, ULTRA_ABLE }, /* eProc_SND_SendSoundRequestSemaphore */
    { fn_p_stSoundProcedureSendRequest, ULTRA_ABLE }, /* eProc_SND_SendVoiceRequestSemaphore */
    { fn_p_stSoundProcedureSendRequest, ULTRA_ABLE }, /* eProc_SND_SendVoiceRequestWithLipsChannelSemaphore */
    { fn_p_stSoundProcedureSendRequest, NOT_ULTRA_ABLE }, /* eProc_SND_SendMusicRequestSemaphore */
    { fn_p_stSoundProcedureSendRequest, NOT_ULTRA_ABLE }, /* eProc_SND_SendAmbianceRequestSemaphore */
    { fn_p_stSoundProcedureSendRequest, NOT_ULTRA_ABLE }, /* eProc_SND_SendMenuSndRequestSemaphore */
    { fn_p_stSoundProcedureChangeVolumeId, ULTRA_ABLE }, /* eProc_SND_ChangeVolumeIdAmbiance */
    { fn_p_stSoundProcedureChangeVolumeId, ULTRA_ABLE }, /* eProc_SND_ChangeVolumeIdVoice */
    { fn_p_stSoundProcedureChangeVolumeId, ULTRA_ABLE }, /* eProc_SND_ChangeVolumeIdMusic */
    { fn_p_stSoundProcedureStopRequest, NOT_ULTRA_ABLE }, /* eProc_SND_StopSound */
    { fn_p_stSoundProcedureStopRequest, NOT_ULTRA_ABLE }, /* eProc_SND_StopVoice */
    { fn_p_stSoundProcedureStopRequest, NOT_ULTRA_ABLE }, /* eProc_SND_StopMusic */
    { fn_p_stSoundProcedureStopRequest, NOT_ULTRA_ABLE }, /* eProc_SND_StopAmbiance */
    { fn_p_stSoundProcedureStopRequest, NOT_ULTRA_ABLE }, /* eProc_SND_StopMenuSnd */
    { fn_p_stSoundProcedureStopRequest, NOT_ULTRA_ABLE }, /* eProc_SND_StopAllRequests */
    { fn_p_stLipsChannelControl, ULTRA_ABLE }, /* eProc_SND_StopLipsChannel */
    { fn_p_stLipsChannelControl, ULTRA_ABLE }, /* eProc_SND_StopLipsChannelAuto */
    { fn_p_stSoundProcedure, NOT_ULTRA_ABLE }, /* eProc_SND_SetSemaphoreCapacity */
    { fn_p_stSoundProcedure, NOT_ULTRA_ABLE }, /* eProc_SND_KillSemaphore */
    { fn_p_stSoundProcedure, NOT_ULTRA_ABLE }, /* eProc_SND_LoadBank */
    { fn_p_stSoundProcedure, NOT_ULTRA_ABLE }, /* eProc_SND_UnloadBank */
    { fn_p_stSoundProcedureSetVolume, NOT_ULTRA_ABLE }, /* eProc_SND_SetVolumeSound */
    { fn_p_stSoundProcedureSetVolume, NOT_ULTRA_ABLE }, /* eProc_SND_SetVolumeVoice */
    { fn_p_stSoundProcedureSetVolume, NOT_ULTRA_ABLE }, /* eProc_SND_SetVolumeMusic */
    { fn_p_stSoundProcedureSetVolume, NOT_ULTRA_ABLE }, /* eProc_SND_SetVolumeAmbiance */
    { fn_p_stSoundProcedureSetVolume, NOT_ULTRA_ABLE }, /* eProc_SND_SetVolumeMenuSnd */
    { fn_p_stSoundProcedureChangeVolume, NOT_ULTRA_ABLE }, /* eProc_SND_ChangeVolumeSound */
    { fn_p_stSoundProcedureChangeVolume, NOT_ULTRA_ABLE }, /* eProc_SND_ChangeVolumeVoice */
    { fn_p_stSoundProcedureChangeVolume, NOT_ULTRA_ABLE }, /* eProc_SND_ChangeVolumeMusic */
    { fn_p_stSoundProcedureChangeVolume, NOT_ULTRA_ABLE }, /* eProc_SND_ChangeVolumeAmbiance */
    { fn_p_stSoundProcedureChangeVolume, NOT_ULTRA_ABLE }, /* eProc_SND_ChangeVolumeMenuSnd */
    { fn_p_stSoundProcedurePause, NOT_ULTRA_ABLE }, /* eProc_SND_PauseSound */
    { fn_p_stSoundProcedurePause, NOT_ULTRA_ABLE }, /* eProc_SND_PauseVoice */
    { fn_p_stSoundProcedurePause, NOT_ULTRA_ABLE }, /* eProc_SND_PauseMusic */
    { fn_p_stSoundProcedurePause, NOT_ULTRA_ABLE }, /* eProc_SND_PauseAmbiance */
    { fn_p_stSoundProcedurePause, NOT_ULTRA_ABLE }, /* eProc_SND_PauseMenuSound */
    { fn_p_stSoundProcedurePause, NOT_ULTRA_ABLE }, /* eProc_SND_PauseAllRequests */
    { fn_p_stSoundProcedureResume, NOT_ULTRA_ABLE }, /* eProc_SND_ResumeSound */
    { fn_p_stSoundProcedureResume, NOT_ULTRA_ABLE }, /* eProc_SND_ResumeVoice */
    { fn_p_stSoundProcedureResume, NOT_ULTRA_ABLE }, /* eProc_SND_ResumeMusic */
    { fn_p_stSoundProcedureResume, NOT_ULTRA_ABLE }, /* eProc_SND_ResumeAmbiance */
    { fn_p_stSoundProcedureResume, NOT_ULTRA_ABLE }, /* eProc_SND_ResumeMenuSound */
    { fn_p_stSoundProcedureResume, NOT_ULTRA_ABLE }, /* eProc_SND_ResumeAllRequests */
    { fn_p_stSetDopplerEffect, NOT_ULTRA_ABLE }, /* eProc_SND_SetDopplerEffect */
    { fn_p_stSetInStereoMode, NOT_ULTRA_ABLE }, /* eProc_SND_SetInStereoMode */
    { fn_p_stSetPrevMusicFadeOut, NOT_ULTRA_ABLE }, /* eProc_SND_SetPrevMusicFadeOut */
    { fn_p_stSetRollOffDistances, ULTRA_ABLE }, /* eProc_SND_SetRollOffDistances */
    { fn_p_stSetRollOffDistances, NOT_ULTRA_ABLE }, /* eProc_SND_SetDefaultRollOffDistances */
    { fn_p_stSaveCurrentSoundRequest, NOT_ULTRA_ABLE }, /* eProc_SND_SaveSoundEventInSlotMemory */
    { fn_p_stSaveCurrentSoundRequest, NOT_ULTRA_ABLE }, /* eProc_SND_RestoreSoundEventInSlotMemory */
    { fn_p_stMusicMarkerSlotControlProcedure, NOT_ULTRA_ABLE }, /* eProc_SND_ResetMusicMarkerSlot */
    { fn_p_stSoundProcedurePS2ChangeReverb, NOT_ULTRA_ABLE }, /* eProc_SND_PS2ChangeReverb */
    { fn_p_stSoundProcedurePS2SetReverbOn, NOT_ULTRA_ABLE }, /* eProc_SND_PS2SetReverbOn */
    { fn_p_stSoundProcedureSendRequest, NOT_ULTRA_ABLE }, /* eProc_SND_SendJingleRequest */
    { fn_p_stSetGameMode, NOT_ULTRA_ABLE }, /* eProc_SetSingleplayerMode */
    { fn_p_stSetGameMode, NOT_ULTRA_ABLE }, /* eProc_SetMultiplayerMode */
    { fn_p_stDoNotLoadTextures, NOT_ULTRA_ABLE }, /* eProc_DoNotLoadTextures */
    { fn_p_stVisualMaterialProcedure, NOT_ULTRA_ABLE }, /* eProc_DoNotLoadMaterialTextures */
    { fn_p_stHandleFamilyDynamicLoad, NOT_ULTRA_ABLE }, /* eProc_SetFamilyToLoad */
    { fn_p_stHandleActorDynamicLoad, NOT_ULTRA_ABLE }, /* eProc_SetActorToLoad */
    { fn_p_stMonitoringStart, NOT_ULTRA_ABLE }, /* eProc_MonitoringStart */
    { fn_p_stMonitoringStop, NOT_ULTRA_ABLE }, /* eProc_MonitoringStop */
    { fn_p_stCreateToby, NOT_ULTRA_ABLE }, /* eProc_TobyCreate */
    { fn_p_stAddSegmentToToby, NOT_ULTRA_ABLE }, /* eProc_TobyAddSegment */
    { fn_p_stTobySetTransparency, NOT_ULTRA_ABLE }, /* eProc_TobySetTransparency */
    { fn_p_stTobyDestroy, NOT_ULTRA_ABLE }, /* eProc_TobyDestroy */
    { fn_p_stTobySetMaterial, NOT_ULTRA_ABLE }, /* eProc_TobySetMaterial */
    { fn_p_stScreenProc, NOT_ULTRA_ABLE }, /* eProc_EnableWidescreen */
    { fn_p_stScreenProc, NOT_ULTRA_ABLE }, /* eProc_DisableWidescreen */
    { fn_p_stScreenProc, NOT_ULTRA_ABLE }, /* eProc_SetDisplayFrequency */
    { fn_p_stMCProc, NOT_ULTRA_ABLE }, /* eProc_SetSaveGameAccessType */
    { fn_p_stBulletTimeProc, NOT_ULTRA_ABLE }, /* eProc_SetFakeSpeedPercentage */
    { fn_p_stDemoProc, NOT_ULTRA_ABLE }, /* eProc_ExitFromDemo */
    { fn_p_stSetCurrentValueAsInit, ULTRA_ABLE }, /* eProc_SetCurrentValueAsInit */
    { fn_p_stSetCheapCharacterDistance, NOT_ULTRA_ABLE }, /* eProc_SetCheapCharacterListMinDistance */
    { fn_p_stSetCheapCharacterDistance, NOT_ULTRA_ABLE }, /* eProc_SetCheapCharacterListMaxDistance */
    { fn_p_stSetCheapCharacterTimer, NOT_ULTRA_ABLE }, /* eProc_SetCheapCharacterListTimer */
    { fn_p_stSetCheapCharacterRefObj, NOT_ULTRA_ABLE }, /* eProc_SetCheapCharacterListRefObj */
    { fn_p_stSetCheapCharacterMode, NOT_ULTRA_ABLE }, /* eProc_SetCheapCharacterListMode */
    { fn_p_stSetCheapCharacterListAura, NOT_ULTRA_ABLE }, /* eProc_SetCheapCharacterListAura */
    { fn_p_stSetCheapCharacterPos, NOT_ULTRA_ABLE }, /* eProc_SetCheapCharacterNewPos */
    { fn_p_stSetCheapCharacterPos, NOT_ULTRA_ABLE }, /* eProc_SetCheapCharacterNewDir */
    { fn_p_stAddCheapCharacter, NOT_ULTRA_ABLE }, /* eProc_AddCheapCharacter */
    { fn_p_stResetCheapCharacterList, NOT_ULTRA_ABLE }, /* eProc_ResetCheapCharacterList */
    { fn_p_stActivateCheapCharacter, NOT_ULTRA_ABLE }, /* eProc_ActivateCheapCharacter */
    { fn_p_stActivateCheapCharacter, NOT_ULTRA_ABLE }, /* eProc_DesactivateCheapCharacter */
    { fn_p_stSetCheapCharacterOptions, NOT_ULTRA_ABLE }, /* eProc_SetCheapCharacterOptions */
    { fn_p_stR3SetValue, NOT_ULTRA_ABLE }, /* eProc_R3SetScore */
    { fn_p_stR3SetValue, NOT_ULTRA_ABLE }, /* eProc_R3SetNbCage */
    { fn_p_stR3SetValue, NOT_ULTRA_ABLE }, /* eProc_R3SetCurrentEnvNumber */
    { fn_p_stR3SetValue, NOT_ULTRA_ABLE }, /* eProc_R3SetNbCineOpen */
    { fn_p_stR3SetValue, NOT_ULTRA_ABLE }, /* eProc_R3SetNbBonusOpen */
    { fn_p_stR3SetValue, NOT_ULTRA_ABLE }, /* eProc_R3SetAutoSave */
    { fn_p_stR3SetValue, NOT_ULTRA_ABLE }, /* eProc_R3SetEndOfGame */
    { fn_p_stWaterEffect_SetRandomPerturbationGeneration, NOT_ULTRA_ABLE }, /* eProc_WaterEffect_SetRandomPerturbationGeneration */
    { fn_p_stWaterEffect_GenerateImpulse, NOT_ULTRA_ABLE }, /* eProc_WaterEffect_GenerateImpulse */
    { fn_p_stWaterEffect_GenerateSplash, NOT_ULTRA_ABLE }, /* eProc_WaterEffect_GenerateSplash */
    { fn_p_stAGOProcedure, NOT_ULTRA_ABLE }, /* eProc_AGO_Kill */
    { fn_p_stAGOProcedure, NOT_ULTRA_ABLE }, /* eProc_AGO_ReInit */
    { fn_p_stTakePictureProcedure, NOT_ULTRA_ABLE }, /* eProc_TakePicture */
    { fn_p_stTakePictureProcedure, NOT_ULTRA_ABLE }, /* eProc_ReleasePicture */
    { fn_p_stSFX_ActivateLightReflection, NOT_ULTRA_ABLE }, /* eProc_SFX_ActivateLightReflection */
    { fn_p_stSFX_ActivateWaterCircles, NOT_ULTRA_ABLE }, /* eProc_SFX_ActivateWaterCircles */
    { fn_p_stGcSetActiveMcSlot, NOT_ULTRA_ABLE }, /* eProc_SetActiveMcSlot */
    { fn_p_stGcResetToIpl, NOT_ULTRA_ABLE }, /* eProc_GcResetToIpl */
    { fn_p_stChangeActionProcedure, ULTRA_ABLE }, /* eProc_ChangeActionSmoothProportional */
    { fn_p_stChangeActionProcedure, ULTRA_ABLE }, /* eProc_ChangeActionSmoothSymetric */
    { fn_p_stChangeActionProcedure, ULTRA_ABLE }, /* eProc_ChangeActionSmoothNoSpeed */
    { fn_p_st2DMenuProcedure, NOT_ULTRA_ABLE }, /* eProc_Begin2DMenu */
    { fn_p_st2DMenuProcedure, NOT_ULTRA_ABLE }, /* eProc_Begin2DMenuStart */
    { fn_p_st2DMenuProcedure, NOT_ULTRA_ABLE }, /* eProc_Begin2DMenuPhoto */
    { fn_p_st2DMenuProcedure, NOT_ULTRA_ABLE }, /* eProc_Begin2DMenuBonus */
    { fn_p_st2DMenuProcedure, NOT_ULTRA_ABLE }, /* eProc_Begin2DMenuBonusExit */
    { fn_p_stAllowNormalsRecomputing, ULTRA_ABLE }, /* eProc_AllowNormalsRecomputing */
};

/* MWCC does not accept the unnamed function-pointer declarator emitted by
 * the debug extractor.  Spell the recovered callback type explicitly. */
typedef tdstNodeInterpret_ *(*tdstProcedureFunction_)(HIE_tdstSuperObject_ *, tdstNodeInterpret_ *);

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
tdstProcedureFunction_ fn_p_fn_pGetProcedureFunctionPtr(tdeProcedureId_ eProcedureId);
unsigned char fn_ucGetProcedureUltraOperator(tdeProcedureId_ eProcId);

unsigned char fn_ucGetProcedureUltraOperator(tdeProcedureId_ eProcId)
{
    return a_stProcedureTable[eProcId].bUltraProcedureFlag;
}

tdstProcedureFunction_ fn_p_fn_pGetProcedureFunctionPtr(tdeProcedureId_ eProcedureId)
{
    return a_stProcedureTable[eProcedureId].p_fn_p_stProcedureFunction;
}
