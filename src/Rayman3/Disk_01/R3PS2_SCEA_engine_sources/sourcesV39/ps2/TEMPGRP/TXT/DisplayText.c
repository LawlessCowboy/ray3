/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\TXT\DisplayText.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct _SND_tdstBlockEvent _SND_tdstBlockEvent;
typedef struct tdstLipsSynchroTable_ tdstLipsSynchroTable_;
typedef struct tdstParticleGenerator_ tdstParticleGenerator_;
typedef struct tdstComport_ tdstComport_;
typedef struct GLD_tdstViewportAttributes_ GLD_tdstViewportAttributes_;
typedef struct tdstMSWay_ tdstMSWay_;
typedef struct LST2_tdstAnchorToZDX_tdxHandleToZdxIndexListOpt LST2_tdstAnchorToZDX_tdxHandleToZdxIndexListOpt;
typedef struct tdstZoneSetList_ tdstZoneSetList_;
typedef struct LST2_tdstAnchorTotdxHandleToTransitionOpt LST2_tdstAnchorTotdxHandleToTransitionOpt;
typedef struct LST2_tdstAnchorTotdxHandleToProhibitOpt LST2_tdstAnchorTotdxHandleToProhibitOpt;
typedef struct tdstState_ tdstState_;
typedef struct tdstPhysicalCollSet_ tdstPhysicalCollSet_;
typedef union HIE_tduLinkedObject_ HIE_tduLinkedObject_;
typedef struct MTH3D_tdstVector_ MTH3D_tdstVector_;
typedef struct HIE_tdstSuperObject_ HIE_tdstSuperObject_;
typedef struct MTH4D_tdstVector_ MTH4D_tdstVector_;
typedef struct MTH4D_tdstMatrix_ MTH4D_tdstMatrix_;
typedef struct MAT_tdstTransformation_ MAT_tdstTransformation_;
typedef struct GEO_tdstColor_ GEO_tdstColor_;
typedef struct GLI_tdstZBufferForLight_ GLI_tdstZBufferForLight_;
typedef struct GLI_tdstLight_ GLI_tdstLight_;
typedef union tduIdInterpret_ tduIdInterpret_;
typedef struct RGBAComponent_ RGBAComponent_;
typedef union RGBAStruct_ RGBAStruct_;
typedef union tduGetSetParamForNode_ tduGetSetParamForNode_;
typedef union anon_0 anon_0;
typedef struct tdstMSLight_ tdstMSLight_;
typedef struct _JFFTXT_ _JFFTXT_;
typedef struct LST2_tdstAnchorToFIL_tdxHandleToFileNameListElementDyn LST2_tdstAnchorToFIL_tdxHandleToFileNameListElementDyn;
typedef struct FIL_tdstFileNameList_ FIL_tdstFileNameList_;
typedef struct tdstSectInfo_ tdstSectInfo_;
typedef struct SECT_tdstListOfDNMLights_ SECT_tdstListOfDNMLights_;
typedef struct COL_tdstBoundingSphere_ COL_tdstBoundingSphere_;
typedef struct GLI_tdst2DVertex_ GLI_tdst2DVertex_;
typedef struct GLI_tdstCamera_ GLI_tdstCamera_;
typedef struct _tdstDefCharacter _tdstDefCharacter;
typedef struct tdstMicro_ tdstMicro_;
typedef struct WP_tdstArc_ WP_tdstArc_;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstDNMLightsDyn LST2_tdstAnchorToSECT_tdxHandleOfElementLstDNMLightsDyn;
typedef struct _RollOffParam _RollOffParam;
typedef struct tdstMSSound_ tdstMSSound_;
typedef struct COL_tdstParallelBox_ COL_tdstParallelBox_;
typedef struct tdstObjectsTablesList_ tdstObjectsTablesList_;
typedef struct MTH_stRotation MTH_stRotation;
typedef struct MTH_stMove MTH_stMove;
typedef struct anon_1 anon_1;
typedef struct anon_2 anon_2;
typedef struct stMACDPID stMACDPID;
typedef struct DNM_stDynamicsComplexBlock DNM_stDynamicsComplexBlock;
typedef union tdu_KeyWordElementUnion_ tdu_KeyWordElementUnion_;
typedef struct IPT_tdstKeyWordElement_ IPT_tdstKeyWordElement_;
typedef struct tdstBrain_ tdstBrain_;
typedef struct COL_tdstCollideObject_ COL_tdstCollideObject_;
typedef struct tdstTransparentSuperObjectForCamera_ tdstTransparentSuperObjectForCamera_;
typedef struct LST2_tdstAnchorToWP_tdHandleOfArcDyn LST2_tdstAnchorToWP_tdHandleOfArcDyn;
typedef struct WP_tdstListOfArc_ WP_tdstListOfArc_;
typedef struct tdstTreeInterpret_ tdstTreeInterpret_;
typedef struct AI_tdstMind_ AI_tdstMind_;
typedef struct tdstNodeInterpret_ tdstNodeInterpret_;
typedef struct GMT_tdstGameMaterial_ GMT_tdstGameMaterial_;
typedef struct LST2_tdstAnchorTotdxHandleToStateOpt LST2_tdstAnchorTotdxHandleToStateOpt;
typedef struct LST2_tdstAnchorTotdxHandleToSubAnimOpt LST2_tdstAnchorTotdxHandleToSubAnimOpt;
typedef struct LST2_tdstAnchorTotdxHandleToObjectsTablesListOpt LST2_tdstAnchorTotdxHandleToObjectsTablesListOpt;
typedef struct tdstFamilyList_ tdstFamilyList_;
typedef struct LST2_tdstAnchorToWP_tdhGraphNodeDyn LST2_tdstAnchorToWP_tdhGraphNodeDyn;
typedef struct IPO_tdstInstanciatedPhysicalObject_ IPO_tdstInstanciatedPhysicalObject_;
typedef struct WP_tdstGraph_ WP_tdstGraph_;
typedef struct stInterpolatedPosition stInterpolatedPosition;
typedef struct tdstAChannel_ tdstAChannel_;
typedef struct WP_tdstGraphNode_ WP_tdstGraphNode_;
typedef struct tdstViewportManagement_ tdstViewportManagement_;
typedef struct LST2_tdstAnchorTotdxHandleToFamilyListDyn LST2_tdstAnchorTotdxHandleToFamilyListDyn;
typedef union tduGetSetParam_ tduGetSetParam_;
typedef struct tdstMacro_ tdstMacro_;
typedef struct tdstInternalStructurCineinfo_ tdstInternalStructurCineinfo_;
typedef struct _stTimerCount _stTimerCount;
typedef struct stColliderInfo_ stColliderInfo_;
typedef struct tdstCollSet_ tdstCollSet_;
typedef struct tdstCouple_ tdstCouple_;
typedef struct LST2_tdstAnchorToZDX_tdxHandleToGeoZdxListOpt LST2_tdstAnchorToZDX_tdxHandleToGeoZdxListOpt;
typedef struct tdstZdxList_ tdstZdxList_;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstCharacterDyn LST2_tdstAnchorToSECT_tdxHandleOfElementLstCharacterDyn;
typedef struct WP_tdstWayPoint_ WP_tdstWayPoint_;
typedef struct tdstPLA_Hierarchy_ tdstPLA_Hierarchy_;
typedef struct tdstPLA_Deformation_ tdstPLA_Deformation_;
typedef struct tdstFrame3d_ tdstFrame3d_;
typedef struct LST2_tdstAnchorTotdxHandleToSubAnimInUseDyn LST2_tdstAnchorTotdxHandleToSubAnimInUseDyn;
typedef struct tdst3dData_ tdst3dData_;
typedef struct CINE_tdstChannelLink_ CINE_tdstChannelLink_;
typedef struct SECT_tdstListOfSOCharacters_ SECT_tdstListOfSOCharacters_;
typedef struct PO_tdstPhysicalObject_ PO_tdstPhysicalObject_;
typedef struct GLI_tdstTexture_ GLI_tdstTexture_;
typedef struct GMT_tdstCollideMaterial_ GMT_tdstCollideMaterial_;
typedef struct tdstMorphChannelList_ tdstMorphChannelList_;
typedef struct FIL_tdstFileNameListElement_ FIL_tdstFileNameListElement_;
typedef struct LST2_tdstAnchorToZDX_tdxHandleToZoneSetEncapsulationOpt LST2_tdstAnchorToZDX_tdxHandleToZoneSetEncapsulationOpt;
typedef struct tdstCsaList_ tdstCsaList_;
typedef struct LST2_tdstAnchorToCINE_tdxHandleToChannelLinkDyn LST2_tdstAnchorToCINE_tdxHandleToChannelLinkDyn;
typedef struct tdstTransition_ tdstTransition_;
typedef struct COL_tdstOctreeNode_ COL_tdstOctreeNode_;
typedef struct tdstLanguageStructure_ tdstLanguageStructure_;
typedef struct tdstScriptAI_ tdstScriptAI_;
typedef struct tdstNodeMainCharacter_ tdstNodeMainCharacter_;
typedef struct SECT_tdstListOfSOSectorsInGraphicInteraction_ SECT_tdstListOfSOSectorsInGraphicInteraction_;
typedef struct tdstEngineTimerStructure_ tdstEngineTimerStructure_;
typedef struct tdstPLA_DeformationLink_ tdstPLA_DeformationLink_;
typedef struct tdstProhibit_ tdstProhibit_;
typedef struct LST2_tdstAnchorToMC_tdxHandleToMainCharacterNodeDyn LST2_tdstAnchorToMC_tdxHandleToMainCharacterNodeDyn;
typedef struct LST2_tdstAnchorToCINE_tdxHandleToCineActorDyn LST2_tdstAnchorToCINE_tdxHandleToCineActorDyn;
typedef struct CINE_tdstCine_ CINE_tdstCine_;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstStaticLightsOpt LST2_tdstAnchorToSECT_tdxHandleOfElementLstStaticLightsOpt;
typedef struct tdstEngineObject_ tdstEngineObject_;
typedef struct AI_tdstAIModel_ AI_tdstAIModel_;
typedef struct tdstActionTable_ tdstActionTable_;
typedef struct SECT_tdstListOfStaticLights_ SECT_tdstListOfStaticLights_;
typedef struct anon_3 anon_3;
typedef struct tdstIntelligence_ tdstIntelligence_;
typedef struct tdstKerningPair tdstKerningPair;
typedef struct tdstSubAnim_ tdstSubAnim_;
typedef struct CINE_tdstCineActor_ CINE_tdstCineActor_;
typedef struct SECT_tdstListOfSOSectorsInCollisionInteraction_ SECT_tdstListOfSOSectorsInCollisionInteraction_;
typedef struct GEO_tdstParallelBox_ GEO_tdstParallelBox_;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstSoundInteractionOpt LST2_tdstAnchorToSECT_tdxHandleOfElementLstSoundInteractionOpt;
typedef struct tdstDsgMem_ tdstDsgMem_;
typedef struct LST2_tdstAnchorToCHN_tdxHandleToMorphElementDyn LST2_tdstAnchorToCHN_tdxHandleToMorphElementDyn;
typedef struct SECT_tdstListOfSOSectorsInSoundInteraction_ SECT_tdstListOfSOSectorsInSoundInteraction_;
typedef struct anon_4 anon_4;
typedef struct HIE_tdstModifierObject_ HIE_tdstModifierObject_;
typedef struct GEO_tdstGeometricObject_ GEO_tdstGeometricObject_;
typedef struct tdstSuperObjectLinks_ tdstSuperObjectLinks_;
typedef struct tdstLipsSynchValue_ tdstLipsSynchValue_;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstActivityInteractionOpt LST2_tdstAnchorToSECT_tdxHandleOfElementLstActivityInteractionOpt;
typedef union GEO_tduVSObject_ GEO_tduVSObject_;
typedef struct SECT_tdstListOfSOSectorsInActivityInteraction_ SECT_tdstListOfSOSectorsInActivityInteraction_;
typedef struct MTH3D_tdstMatrix_ MTH3D_tdstMatrix_;
typedef struct DNM_stDynamicsBaseBlock DNM_stDynamicsBaseBlock;
typedef struct DNM_stDynamicsAdvancedBlock DNM_stDynamicsAdvancedBlock;
typedef struct DNM_stDynamics DNM_stDynamics;
typedef struct _tdstFont _tdstFont;
typedef struct MOR_stMorphObject_ MOR_stMorphObject_;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstCollisionInteractionOpt LST2_tdstAnchorToSECT_tdxHandleOfElementLstCollisionInteractionOpt;
typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct DNM_stObstacle DNM_stObstacle;
typedef struct IPT_tdstEntryElement_ IPT_tdstEntryElement_;
typedef struct tdstAnim3d_ tdstAnim3d_;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstGraphicInteractionOpt LST2_tdstAnchorToSECT_tdxHandleOfElementLstGraphicInteractionOpt;
typedef struct GEO_tdstVisualSet_ GEO_tdstVisualSet_;
typedef struct LST2_tdstAnchorTotdxHandleToNodeCameraDyn LST2_tdstAnchorTotdxHandleToNodeCameraDyn;
typedef struct tdstCollideZdxList_ tdstCollideZdxList_;
typedef struct tdstNodeCamera_ tdstNodeCamera_;
typedef struct GEO_tdstEdge_ GEO_tdstEdge_;
typedef struct tdstGraphChainedListNode_ tdstGraphChainedListNode_;
typedef struct LST2_tdstAnchorToSCT_tdxHandleOfLstSoundEventOpt LST2_tdstAnchorToSCT_tdxHandleOfLstSoundEventOpt;
typedef union _SND_tduRefEvt _SND_tduRefEvt;
typedef struct SCT_tdstListOfSoundEvent_ SCT_tdstListOfSoundEvent_;
typedef struct tdstZdxIndexList_ tdstZdxIndexList_;
typedef struct SECT_tdstSector_ SECT_tdstSector_;
typedef struct tdstAlwaysActiveCharacter_ tdstAlwaysActiveCharacter_;
typedef struct tdstActionParam_ tdstActionParam_;
typedef struct tdstActionTableEntry_ tdstActionTableEntry_;
typedef struct GLI_tdstAnimatedTextureNode_ GLI_tdstAnimatedTextureNode_;
typedef struct stMorphData stMorphData;
typedef struct LST2_tdstAnchorTotdxHandleToAlwaysActiveCharacterNodeDyn LST2_tdstAnchorTotdxHandleToAlwaysActiveCharacterNodeDyn;
typedef struct tdstZoneSetEncapsulation_ tdstZoneSetEncapsulation_;
typedef struct tdstSubAnimInUse_ tdstSubAnimInUse_;
typedef struct tdstStandardGame_ tdstStandardGame_;
typedef struct GEO_tdstDoubledIndex_ GEO_tdstDoubledIndex_;
typedef struct tdstElement3d_ tdstElement3d_;
typedef struct DNM_stParsingDatas DNM_stParsingDatas;
typedef struct tdstObjectsTableElement_ tdstObjectsTableElement_;
typedef struct LST2_tdstAnchorToCINE_tdxHandleToCineDyn LST2_tdstAnchorToCINE_tdxHandleToCineDyn;
typedef struct CINE_Manager_ CINE_Manager_;
typedef struct tdstEventInTable_ tdstEventInTable_;
typedef struct GLI_tdstSpecificAttributesFor3D_ GLI_tdstSpecificAttributesFor3D_;
typedef struct tdstDynam_ tdstDynam_;
typedef struct tdstEvent_ tdstEvent_;
typedef struct DNM_stReport DNM_stReport;
typedef struct tdstEngineStructure_ tdstEngineStructure_;
typedef struct tdstDsgVarInfo_ tdstDsgVarInfo_;
typedef struct _tdstBitmapFont _tdstBitmapFont;
typedef struct tdstDsgVar_ tdstDsgVar_;
typedef struct MOR_stMorphVector_ MOR_stMorphVector_;
typedef struct COL_tdstOctree_ COL_tdstOctree_;
typedef struct tdstListOfMacro_ tdstListOfMacro_;
typedef struct tdstAveragePosition_ tdstAveragePosition_;
typedef struct tdstSightAxisSystem_ tdstSightAxisSystem_;
typedef struct tdstCineinfo_ tdstCineinfo_;

typedef enum tdeProcedureId_ {
    eProc_SetHitPoints = 0,
    eProc_SetHitPointsInit = 1,
    eProc_SetHitPointsToInitValue = 2,
    eProc_SetHitPointsToMaxValue = 3,
    eProc_AddHitPoints = 4,
    eProc_SubHitPoints = 5,
    eProc_SetHitPointsMax = 6,
    eProc_SetHitPointsMaxToInitValue = 7,
    eProc_SetHitPointsMaxToMaxValue = 8,
    eProc_AddHitPointsMax = 9,
    eProc_SubHitPointsMax = 10,
    eProc_TransparentDisplay = 11,
    eProc_SetTransparency = 12,
    eProc_ACT_SetDrawFlag = 13,
    eProc_SkinMaterial = 14,
    eProc_SkinIndex = 15,
    eProc_ModuleTransparentDisplay = 16,
    eProc_ModuleTransparentDisplay2 = 17,
    eProc_SetModuleTransparency = 18,
    eProc_SetModuleTransparency2 = 19,
    eProc_ListAffectPersoZDD = 20,
    eProc_ListAffectModuleZDD = 21,
    eProc_ListAffectPersoZDE = 22,
    eProc_ListAffectModuleZDE = 23,
    eProc_ListAffectPersoTypeZDE = 24,
    eProc_ListAffectModuleTypeZDE = 25,
    eProc_ListAffectTypeZDEWithTypeZDE = 26,
    eProc_AddPersoInList = 27,
    eProc_AddPersoInListAt = 28,
    eProc_DeletePersoAtInList = 29,
    eProc_FindPersoAndDeleteInList = 30,
    eProc_ListSelect = 31,
    eProc_ListUnSelect = 32,
    eProc_ListSort = 33,
    eProc_ListSortByFamily = 34,
    eProc_ListSortByModel = 35,
    eProc_FillListWithAllPersoOfAFamily = 36,
    eProc_FillListWithAllPersoOfAModel = 37,
    eProc_DeleteFamilyInList = 38,
    eProc_DeleteModelInList = 39,
    eProc_ListUnion = 40,
    eProc_ListInter = 41,
    eProc_ListDiff = 42,
    eProc_ListAdd = 43,
    eProc_FogActivate = 44,
    eProc_SetFogColor = 45,
    eProc_SetFogNearFarInf = 46,
    eProc_SetFogBlend = 47,
    eProc_RestoreFog = 48,
    eProc_SaveFog = 49,
    eProc_Magnet_ActiveMagnet = 50,
    eProc_Magnet_DeactiveMagnet = 51,
    eProc_Magnet_SetStrength = 52,
    eProc_Magnet_SetFar = 53,
    eProc_Magnet_SetNear = 54,
    eProc_Magnet_SetDuration = 55,
    eProc_FootPath_AddFootPrint = 56,
    eProc_FootPath_Clear = 57,
    eProc_SinEffect_SetFreq = 58,
    eProc_SinEffect_SetAmplitude = 59,
    eProc_SinEffect_SetState = 60,
    eProc_SinEffect_SetFreq3D = 61,
    eProc_SinEffect_SetFreq3DMesh = 62,
    eProc_SinEffect_SetFreq3DRLI = 63,
    eProc_SinEffect_SetRLIAmplitude = 64,
    eProc_SinEffect_SetRLIBase = 65,
    eProc_SPO_SetDrawFlag = 66,
    eProc_SPO_SetEngineDisplayModeFlag = 67,
    eProc_DeactivateBut = 68,
    eProc_ActivateBut = 69,
    eProc_None = 70,
    eProc_Trace = 71,
    eProc_ChangeComport = 72,
    eProc_ChangeComportReflex = 73,
    eProc_ChangeMyComport = 74,
    eProc_ChangeMyComportReflex = 75,
    eProc_ChangeMyComportAndMyReflex = 76,
    eProc_ChangeAction = 77,
    eProc_ChangeActionForce = 78,
    eProc_ChangeActionRandom = 79,
    eProc_ChangeActionWithEvents = 80,
    eProc_ChangeActionSmooth = 81,
    eProc_ChangeActionForceSmooth = 82,
    eProc_ChangeActionRandomSmooth = 83,
    eProc_ChangeActionWithEventsSmooth = 84,
    eProc_ChangeActionSmoothNL = 85,
    eProc_ChangeActionForceSmoothNL = 86,
    eProc_ChangeActionRandomSmoothNL = 87,
    eProc_ChangeActionWithEventsSmoothNL = 88,
    eKeyWord_Boucle = 89,
    eKeyWord_FinBoucle = 90,
    eKeyWord_Break = 91,
    eProc_PlayerIsDead = 92,
    eProc_ResetDynamicsWithCard = 93,
    eProc_BreakAI = 94,
    eProc_IgnoreTraceFlagForNextPicking = 95,
    eProc_SetMainActor = 96,
    eProc_ActivateObject = 97,
    eProc_DesactivateObject = 98,
    eProc_ChangeMap = 99,
    eProc_ChangeMapWithTransition = 100,
    eProc_ChangeMapNoAutosave = 101,
    eProc_SetActionReturn = 102,
    eProc_FactorAnimationFrameRate = 103,
    eProc_SetCharacterPriority = 104,
    eProc_ForcePersoHandling = 105,
    eProc_SetDynamicAlwaysActive = 106,
    eProc_PlayerIsDeadWithPlacement = 107,
    eProc_SwapLinkTableObjects = 108,
    eProc_ReinitTableObjects = 109,
    eProc_ChangeCurrentObjectTable = 110,
    eProc_BuildObjectTableFromTableAndString = 111,
    eProc_BuildObjectTableFromFormattedString = 112,
    eProc_TakeModuleControl = 113,
    eProc_TakeManyModulesControl = 114,
    eProc_ReleaseModuleControl = 115,
    eProc_QuitGame = 116,
    eProc_ActivateChannel = 117,
    eProc_DeactivateChannel = 118,
    eProc_PersoLightOn = 119,
    eProc_PersoLightOff = 120,
    eProc_SetPersoLightColor = 121,
    eProc_SetPersoLightNearFar = 122,
    eProc_SetPersoLightLittleBigAlpha = 123,
    eProc_SetPersoLightGyrophare = 124,
    eProc_SetPersoLightPulse = 125,
    eProc_SetPersoLightParalleleType = 126,
    eProc_SetPersoLightSphericalType = 127,
    eProc_SetPersoLightHotSpotType = 128,
    eProc_SetPersoLightAmbientType = 129,
    eProc_DefaultDisplay = 130,
    eProc_DisplayVignette = 131,
    eProc_DeleteVignette = 132,
    eProc_PRT_SetGeneratorOn = 133,
    eProc_PRT_SetGeneratorOff = 134,
    eProc_PRT_SetGenerator = 135,
    eProc_PRT_SetModeNone = 136,
    eProc_PRT_SetModeContinuous = 137,
    eProc_PRT_SetModeCrenel = 138,
    eProc_PRT_SetModeProbability = 139,
    eProc_PRT_SetNumberConstant = 140,
    eProc_PRT_SetNumberProbabilist = 141,
    eProc_PRT_SetInfiniteLifeTime = 142,
    eProc_PRT_SetConstantLifeTime = 143,
    eProc_PRT_SetPobabilistLifeTime = 144,
    eProc_Turn = 145,
    eProc_Turn2 = 146,
    eProc_DeltaTurnPerso = 147,
    eProc_TurnPerso = 148,
    eProc_KillPerso = 149,
    eProc_KillPersoAndClearVariable = 150,
    eProc_DeletePersoFromGame = 151,
    eProc_SetVMTColor = 152,
    eProc_SetVMTSpecularExponent = 153,
    eProc_SetVMTSpecularCoef = 154,
    eProc_SetVMTDiffuseCoef = 155,
    eProc_SetVMTAmbientCoef = 156,
    eProc_SetVMTAsChromed = 157,
    eProc_SetVMTTextureScrollingCoef = 158,
    eProc_LockVMT = 159,
    eProc_UnlockVMT = 160,
    eProc_SetVMTFrame = 161,
    eProc_OptionChangeDetailsValue = 162,
    eProc_OptionChangeActionKey = 163,
    eProc_OptionConfigureKey = 164,
    eProc_OptionGetCurrentKeyValue = 165,
    eProc_OptionChangeKeyValue = 166,
    eProc_OptionResetKeyValueToDefault = 167,
    eProc_BatchSetPersoAtModulePosition = 168,
    eProc_BatchSetPersoOrientation = 169,
    eProc_BatchSetPersoAtPerso = 170,
    eProc_SetPersoAbsolutePosition = 171,
    eProc_SetPersoAtModulePosition = 172,
    eProc_ForcePersoAveragePosition = 173,
    eProc_RelativeMovePerso = 174,
    eProc_ChangePersoAnySighting = 175,
    eProc_ChangePersoSightingWithOffset = 176,
    eProc_RotatePersoAroundX = 177,
    eProc_RotatePersoAroundY = 178,
    eProc_RotatePersoAroundZ = 179,
    eProc_RotatePersoAroundVector = 180,
    eProc_RotatePersoAroundVectorWithOffset = 181,
    eProc_RotatePersoAroundXwithOffset = 182,
    eProc_RotatePersoAroundYwithOffset = 183,
    eProc_RotatePersoAroundZwithOffset = 184,
    eProc_SetFullPersoOrientation = 185,
    eProc_SetFullPersoOrientationWithOffset = 186,
    eProc_ZoomPerso = 187,
    eProc_ChangeOneCustomBit = 188,
    eProc_ChangeManyCustomBits = 189,
    eProc_ChangeManyCustomBitsExtended = 190,
    eProc_ChangeOneCustomFloat = 191,
    eProc_ChangeOneCustomLong = 192,
    eProc_ChangeOneCustomVector = 193,
    eProc_ImposeSpeed = 194,
    eProc_ImposeSpeedX = 195,
    eProc_ImposeSpeedY = 196,
    eProc_ImposeSpeedZ = 197,
    eProc_ImposeSpeedXY = 198,
    eProc_ImposeSpeedXYZ = 199,
    eProc_ImposeAbsoluteSpeed = 200,
    eProc_ImposeAbsoluteSpeedX = 201,
    eProc_ImposeAbsoluteSpeedY = 202,
    eProc_ImposeAbsoluteSpeedZ = 203,
    eProc_ImposeAbsoluteSpeedXY = 204,
    eProc_ImposeAbsoluteSpeedXYZ = 205,
    eProc_ProposeSpeed = 206,
    eProc_ProposeSpeedX = 207,
    eProc_ProposeSpeedY = 208,
    eProc_ProposeSpeedZ = 209,
    eProc_ProposeSpeedXY = 210,
    eProc_ProposeSpeedXYZ = 211,
    eProc_ProposeAbsoluteSpeed = 212,
    eProc_ProposeAbsoluteSpeedX = 213,
    eProc_ProposeAbsoluteSpeedY = 214,
    eProc_ProposeAbsoluteSpeedZ = 215,
    eProc_ProposeAbsoluteSpeedXY = 216,
    eProc_ProposeAbsoluteSpeedXYZ = 217,
    eProc_FixePositionPerso = 218,
    eProc_FixePositionPersoWithInterpol = 219,
    eProc_AddSpeed = 220,
    eProc_AddSpeedX = 221,
    eProc_AddSpeedY = 222,
    eProc_AddSpeedZ = 223,
    eProc_AddSpeedXY = 224,
    eProc_AddSpeedXYZ = 225,
    eProc_AddAbsoluteSpeed = 226,
    eProc_AddAbsoluteSpeedX = 227,
    eProc_AddAbsoluteSpeedY = 228,
    eProc_AddAbsoluteSpeedZ = 229,
    eProc_AddAbsoluteSpeedXY = 230,
    eProc_AddAbsoluteSpeedXYZ = 231,
    eProc_PrepareMorph = 232,
    eProc_PrepareMorphMT = 233,
    eProc_StopMorph = 234,
    eProc_StopAllMorph = 235,
    eProc_Morphing = 236,
    eProc_MorphingMT = 237,
    eProc_ReleaseAllModulesControl = 238,
    eProc_ChangeModuleSighting = 239,
    eProc_SetModuleAbsolutePosition = 240,
    eProc_RelativeMoveModule = 241,
    eProc_ChangeModuleSightingWithOffset = 242,
    eProc_RotateModuleAroundX = 243,
    eProc_RotateModuleAroundY = 244,
    eProc_RotateModuleAroundZ = 245,
    eProc_RotateModuleAroundVector = 246,
    eProc_RotateModuleAroundVectorWithOffset = 247,
    eProc_RotateModuleAroundXwithOffset = 248,
    eProc_RotateModuleAroundYwithOffset = 249,
    eProc_RotateModuleAroundZwithOffset = 250,
    eProc_SetFullModuleOrientation = 251,
    eProc_SetFullModuleOrientationWithOffset = 252,
    eProc_ZoomModule = 253,
    eProc_SetColliderType = 254,
    eProc_SetColliderActor = 255,
    eProc_SetColliderVector = 256,
    eProc_SetColliderReal = 257,
    eProc_ReinitCollider = 258,
    eProc_ResetLastCollisionActor = 259,
    eProc_ClearCollisionReport = 260,
    eProc_SetGoThroughMechanicsHandling = 261,
    eProc_EraseLastGoThroughMaterial = 262,
    eProc_ChangeTextDefaultColor = 263,
    eProc_CreateTextWithParamFormat = 264,
    eProc_CreateTextWith2ParamsFormat = 265,
    eProc_StringAddChar = 266,
    eProc_StringReplaceChar = 267,
    eProc_StringRemoveChar = 268,
    eProc_ChangeLanguage = 269,
    eProc_IntToText = 270,
    eProc_FloatToText = 271,
    eProc_SetMechanicAnimation = 272,
    eProc_SetMechanicCollide = 273,
    eProc_SetMechanicGravity = 274,
    eProc_SetMechanicTilt = 275,
    eProc_SetMechanicGi = 276,
    eProc_SetMechanicClimb = 277,
    eProc_SetMechanicOnGround = 278,
    eProc_SetMechanicSpider = 279,
    eProc_SetMechanicShoot = 280,
    eProc_SetMechanicSwim = 281,
    eProc_SetMechanicNeverFall = 282,
    eProc_SetMechanicNewMechanic = 283,
    eProc_SetMechanicCollisionControl = 284,
    eProc_SetMechanicKeepSpeedZ = 285,
    eProc_SetMechanicSpeedLimit = 286,
    eProc_SetMechanicInertia = 287,
    eProc_SetMechanicStream = 288,
    eProc_SetMechanicStickOnPlatform = 289,
    eProc_SetMechanicScale = 290,
    eProc_SetMechanicGravityFactor = 291,
    eProc_SetMechanicSlide = 292,
    eProc_SetMechanicRebound = 293,
    eProc_SetMechanicSlopeLimit = 294,
    eProc_SetMechanicInertiaX = 295,
    eProc_SetMechanicInertiaY = 296,
    eProc_SetMechanicInertiaZ = 297,
    eProc_SetMechanicInertiaXYZ = 298,
    eProc_SetMechanicTiltIntensity = 299,
    eProc_SetMechanicTiltInertia = 300,
    eProc_SetMechanicTiltOrigin = 301,
    eProc_SetMechanicSpeedMax = 302,
    eProc_SetMechanicStreamPriority = 303,
    eProc_SetMechanicStreamSpeed = 304,
    eProc_SetMechanicStreamFactor = 305,
    eProc_AddMechanicStreamSpeed = 306,
    eProc_AddMechanicStreamSpeedList = 307,
    eProc_MoveLimit = 308,
    eProc_MoveLimitX = 309,
    eProc_MoveLimitY = 310,
    eProc_MoveLimitZ = 311,
    eProc_MoveLimitXYZ = 312,
    eProc_StopMoveLimitX = 313,
    eProc_StopMoveLimitY = 314,
    eProc_StopMoveLimitZ = 315,
    eProc_StopMoveLimitXYZ = 316,
    eProc_SetPlatformLink = 317,
    eProc_FreePlatformLink = 318,
    eProc_MecSetScale = 319,
    eProc_MecSetSlideFactorXYZ = 320,
    eProc_MecSetSlideFactorX = 321,
    eProc_MecSetSlideFactorY = 322,
    eProc_MecSetSlideFactorZ = 323,
    eProc_MecSetClimbSpeedLimit = 324,
    eProc_MecSetHangingLimit = 325,
    eProc_MecSetHangingOff = 326,
    eProc_MecSetBaseCoeff = 327,
    eProc_MecSetWalkCoeff = 328,
    eProc_HierSetFather = 329,
    eProc_HierFreeFather = 330,
    eProc_HierListOfSon = 331,
    eProc_HierSetPlatformType = 332,
    eProc_HierControlLink = 333,
    eProc_HierFreezeEngine = 334,
    eProc_FixePositionZDM = 335,
    eProc_FixePositionZDD = 336,
    eProc_FixePositionZDE = 337,
    eProc_ChangeGameMaterialZDE = 338,
    eProc_ChangeLightIntensity = 339,
    eProc_SPO_ChangeFlag = 340,
    eProc_SPO_ChangeFlagRecursively = 341,
    eProc_ActChangeSpoFlag = 342,
    eProc_ChangeScreenSize = 343,
    eProc_ChangeScreenClip = 344,
    eProc_ChangeScreenPos = 345,
    eProc_ChangeScreenPosPercent = 346,
    eProc_ChangeScreenPosPerThousand = 347,
    eProc_ChangeScreenRatio = 348,
    eProc_DisplayShadow = 349,
    eProc_ChangeShadowHeight = 350,
    eProc_ChangeShadowVector = 351,
    eProc_ForceActivationZDD = 352,
    eProc_ForceActivationZDM = 353,
    eProc_ForceActivationZDE = 354,
    eProc_ForceActivationZDR = 355,
    eProc_ForceDesactivationZDD = 356,
    eProc_ForceDesactivationZDM = 357,
    eProc_ForceDesactivationZDE = 358,
    eProc_ForceDesactivationZDR = 359,
    eProc_LibereActivationZDD = 360,
    eProc_LibereActivationZDM = 361,
    eProc_LibereActivationZDE = 362,
    eProc_LibereActivationZDR = 363,
    eProc_ActiveZDR = 364,
    eProc_SetNoCollisionWithMap = 365,
    eProc_SetNoCollisionWithProjectile = 366,
    eProc_SetNoCollisionWithSecondCharact = 367,
    eProc_SetNoCollisionWithMainCharact = 368,
    eProc_SetNoCollisionWithOtherSectors = 369,
    eProc_SetNoCollisionZdeWithProjectile = 370,
    eProc_SetCollComputeFrequency = 371,
    eProc_SetBrainComputeFrequency = 372,
    eProc_SetLightComputeFrequency = 373,
    eProc_SetUsedExitIdentifier = 374,
    eProc_GetUsedExitIdentifier = 375,
    eProc_SetGlobalCounter = 376,
    eProc_ReadAnalogJoystick = 377,
    eProc_SetAnalogJoystickAxes = 378,
    eProc_GetPadCalibration = 379,
    eProc_SetPadCalibration = 380,
    eProc_CancelKeyboardInertia = 381,
    eProc_SetAnalogJoystickAxes2 = 382,
    eProc_ReleaseAnalogJoystick = 383,
    eProc_SetBooleanInArray = 384,
    eProc_SetDefaultFormatCharacter = 385,
    eProc_SelectDriver = 386,
    eProc_SelectShapnessMax = 387,
    eProc_CenterScreen = 388,
    eProc_SelectResolution = 389,
    eProc_ChangeBrightness = 390,
    eProc_TexteEntier = 391,
    eProc_TexteReel = 392,
    eProc_SetTextureFiltering = 393,
    eProc_SetAntiAliasing = 394,
    eProc_DrawSegment = 395,
    eProc_UpdateChecksum = 396,
    eProc_ShellExecute = 397,
    eProc_ChangeSightingAccordingTime = 398,
    eProc_PAD2_SetGlobalVector = 399,
    eProc_PAD2_SetHorizontalAxis = 400,
    eProc_PAD2_SetVerticalAxis = 401,
    eProc_PAD2_SetAnalogForce = 402,
    eProc_PAD2_SetTrueAnalogForce = 403,
    eProc_PAD2_SetRotationAngle = 404,
    eProc_PAD2_SetPadSector = 405,
    eProc_PAD2_SetLongDescValue = 406,
    eProc_SetModifierModeNormal = 407,
    eProc_SetModifierModeLight = 408,
    eProc_SetModifierModeRGB = 409,
    eProc_ValidateMemoryCard = 410,
    eProc_AddMemoryCardString = 411,
    eProc_SetGlobalAccelerationFactorForAnims = 412,
    eProc_FixePointsDeMagie = 413,
    eProc_FixePointsDeMagieMax = 414,
    eProc_InitPointsDeMagie = 415,
    eProc_InitPointsDeMagieMax = 416,
    eProc_AjoutePointsDeMagie = 417,
    eProc_AjoutePointsDeMagieMax = 418,
    eProc_EnlevePointsDeMagie = 419,
    eProc_EnlevePointsDeMagieMax = 420,
    eProc_FixePointsDair = 421,
    eProc_FixePointsDairMax = 422,
    eProc_InitPointsDair = 423,
    eProc_InitPointsDairMax = 424,
    eProc_AjoutePointsDair = 425,
    eProc_AjoutePointsDairMax = 426,
    eProc_EnlevePointsDair = 427,
    eProc_EnlevePointsDairMax = 428,
    eProc_FixePositionFade = 429,
    eProc_FixeLumierePersoLocal = 430,
    eProc_FixeLumierePersoOnOff = 431,
    eProc_FixeLumiereStaticOnOff = 432,
    eProc_FixeLumiereStaticNearFar = 433,
    eProc_FixeLumiereStaticColor = 434,
    eProc_CalculeLumiere = 435,
    eProc_CalculeLumiereAvecOmbres = 436,
    eProc_NoRLI = 437,
    eProc_FixeRLI = 438,
    eProc_BlendRLI = 439,
    eProc_SetRadiusWP = 440,
    eProc_SetPositionAbsWP = 441,
    eProc_SetPositionRelWP = 442,
    eProc_ChangeTypeOfWP = 443,
    eProc_SetCapabilities = 444,
    eProc_AddCapabilities = 445,
    eProc_SubCapabilities = 446,
    eProc_ChangeCapabilities = 447,
    eProc_WPIndiquePlageValeur = 448,
    eProc_ReinitGraph = 449,
    eProc_FixeVitesseTexture = 450,
    eProc_ScrollingOnOff = 451,
    eProc_FixeDecalageTexture = 452,
    eProc_ScrollingPause = 453,
    eProc_ChangeCurrFrame = 454,
    eProc_ChangeRandomFrame = 455,
    eProc_FreezeAnim = 456,
    eProc_UnFreezeAnim = 457,
    eProc_SetDiscreetSpeed = 458,
    eProc_SetSuperimposed = 459,
    eProc_MJ_SetSuperimposed = 460,
    eProc_SetSuperimposed2 = 461,
    eProc_ReleaseSuperimposed = 462,
    eProc_SetSuperimposedClipping = 463,
    eProc_ResetSuperimposedClipping = 464,
    eProc_SetOutlineMode = 465,
    eProc_SetOutlineModeSPO = 466,
    eProc_SetSPOCoordinates = 467,
    eProc_SetSPOCoordinatesAndMoveType1 = 468,
    eProc_SetSPOCoordinatesAndMoveType2 = 469,
    eProc_SetSPOCoordinatesAndMoveType3 = 470,
    eProc_SetSPOCoordinatesAndMoveType4 = 471,
    eProc_SetSPOCoordsNoInt = 472,
    eProc_SetSPOCoordsAndMoveType1NoInt = 473,
    eProc_SetSPOCoordsAndMoveType2NoInt = 474,
    eProc_SetSPOCoordsAndMoveType3NoInt = 475,
    eProc_SetSPOCoordsAndMoveType4NoInt = 476,
    eProc_SetSOLFromWorldOrigin_SPOParam = 477,
    eProc_SetSOLFromInit_SPOParam = 478,
    eProc_SetSOLFromHere_SPOParam = 479,
    eProc_SetSOLToInit_SPOParam = 480,
    eProc_ReinitSOL_SPOParam = 481,
    eProc_SetSOLFromWorldOrigin_SOLParam = 482,
    eProc_SetSOLFromInit_SOLParam = 483,
    eProc_SetSOLFromHere_SOLParam = 484,
    eProc_SetSOLToInit_SOLParam = 485,
    eProc_ReinitSOL_SOLParam = 486,
    eProc_SOLAddCharacter = 487,
    eProc_SOLAddWaypoint = 488,
    eProc_SOLAddObject = 489,
    eProc_SOLDeleteCharacter = 490,
    eProc_SOLDeleteWaypoint = 491,
    eProc_SOLDeleteObject = 492,
    eProc_SwitchSuperimposedTab = 493,
    eProc_RotateSPOAroundX = 494,
    eProc_RotateSPOAroundXType1 = 495,
    eProc_RotateSPOAroundXType2 = 496,
    eProc_RotateSPOAroundXType3 = 497,
    eProc_RotateSPOAroundXType4 = 498,
    eProc_RotateSPOAroundY = 499,
    eProc_RotateSPOAroundYType1 = 500,
    eProc_RotateSPOAroundYType2 = 501,
    eProc_RotateSPOAroundYType3 = 502,
    eProc_RotateSPOAroundYType4 = 503,
    eProc_RotateSPOAroundZ = 504,
    eProc_RotateSPOAroundZType1 = 505,
    eProc_RotateSPOAroundZType2 = 506,
    eProc_RotateSPOAroundZType3 = 507,
    eProc_RotateSPOAroundZType4 = 508,
    eProc_RotateSPOAroundAxis = 509,
    eProc_RotateSPOAroundAxisType1 = 510,
    eProc_RotateSPOAroundAxisType2 = 511,
    eProc_RotateSPOAroundAxisType3 = 512,
    eProc_RotateSPOAroundAxisType4 = 513,
    eProc_RotateSPOToIdentity = 514,
    eProc_ChangeSPOSighting = 515,
    eProc_ChangeSPOSightingType1 = 516,
    eProc_ChangeSPOSightingType2 = 517,
    eProc_ChangeSPOSightingType3 = 518,
    eProc_ChangeSPOSightingType4 = 519,
    eProc_ChangeSPOAnySighting = 520,
    eProc_ChangeSPOAnySightingType1 = 521,
    eProc_ChangeSPOAnySightingType2 = 522,
    eProc_ChangeSPOAnySightingType3 = 523,
    eProc_ChangeSPOAnySightingType4 = 524,
    eProc_SetTractionFactor = 525,
    eProc_TurnToPositionAngle = 526,
    eProc_TurnToPositionSpeed = 527,
    eProc_SortArray = 528,
    eProc_ActiveJoystickAnal = 529,
    eProc_UnActiveJoystickAnal = 530,
    eProc_SetZDMSizeSphere = 531,
    eProc_SetZDDSizeCone = 532,
    eProc_ChangeCaractere = 533,
    eProc_FormateTexte = 534,
    eProc_FormateTexteTime = 535,
    eProc_ChangePersoSighting = 536,
    eProc_PlayDemo = 537,
    eProc_PlayAutoDemo = 538,
    eProc_SetCharacterNotResearched = 539,
    eProc_InitKeyBoardDirections = 540,
    eProc_InitKeyBoardBouton = 541,
    eProc_PadSetCenterposition = 542,
    eProc_PadSetMaximalValues = 543,
    eProc_ChangeTooFarLimit = 544,
    eProc_ChangeTransparencyZone = 545,
    eProc_SetBaseFrequenceForMenu = 546,
    eProc_SaveSinusContext = 547,
    eProc_RestoreSinusContext = 548,
    eProc_TextSuperImposed = 549,
    eProc_StartSubAnim = 550,
    eProc_StartSubAnimWithFrame = 551,
    eProc_StartSubAnimSmooth = 552,
    eProc_StartSubAnimSmoothWithFrame = 553,
    eProc_StopSubAnim = 554,
    eProc_WriteCBSubAnim = 555,
    eProc_EndSubAnim = 556,
    eProc_SetDynShadowLevel = 557,
    eProc_SetDynShadowClosed = 558,
    eProc_SetDynShadowSensitive = 559,
    eProc_SetCurrentLanguage = 560,
    eProc_CallSubRoutine = 561,
    eProc_ACTIndiquePlageValeur = 562,
    eProc_ActivateInternalLight = 563,
    eProc_SetInternalLightParams = 564,
    eProc_ToggleCinemascopeOn = 565,
    eProc_ToggleCinemascopeOff = 566,
    eProc_SetCinemascopeRatio = 567,
    eProc_Cam_UpdatePosition = 568,
    eProc_Cam_UpdatePositionLight = 569,
    eProc_Cam_ChangeShiftTarget = 570,
    eProc_Cam_ChangeShiftPos = 571,
    eProc_Cam_ChangeDistMin = 572,
    eProc_Cam_ChangeDistMax = 573,
    eProc_Cam_ChangeBoundDistMin = 574,
    eProc_Cam_ChangeBoundDistMax = 575,
    eProc_Cam_ChangeAngleAlpha = 576,
    eProc_Cam_ChangeAngleShiftAlpha = 577,
    eProc_Cam_ChangeAngleTheta = 578,
    eProc_Cam_ChangeAngleShiftTheta = 579,
    eProc_Cam_ChangeLinearSpeed = 580,
    eProc_Cam_ChangeLinearIncreaseSpeed = 581,
    eProc_Cam_ChangeLinearDecreaseSpeed = 582,
    eProc_Cam_ChangeAngularSpeed = 583,
    eProc_Cam_ChangeAngularIncreaseSpeed = 584,
    eProc_Cam_ChangeAngularDecreaseSpeed = 585,
    eProc_Cam_ChangeTargetSpeed = 586,
    eProc_Cam_ChangeTargetIncreaseSpeed = 587,
    eProc_Cam_ChangeTargetDecreaseSpeed = 588,
    eProc_Cam_ChangeFocal = 589,
    eProc_Cam_ChangeZMin = 590,
    eProc_Cam_ChangeZMax = 591,
    eProc_Cam_ChangeTgtPerso = 592,
    eProc_Cam_ChangeSecondTgtPerso = 593,
    eProc_Cam_ChangeChannel = 594,
    eProc_Cam_Activate = 595,
    eProc_Cam_AssociateViewport = 596,
    eProc_Cam_ResetIAFlags = 597,
    eProc_Cam_SetFlagNoDynamicTarget = 598,
    eProc_Cam_SetFlagNoAverageMoveTgtPerso = 599,
    eProc_Cam_SetFlagNoParseCutAngle = 600,
    eProc_Cam_SetFlagNoVisibility = 601,
    eProc_Cam_SetFlagNoVisibilityWithDynHie = 602,
    eProc_Cam_SetFlagNoDynChangeTheta = 603,
    eProc_Cam_SetFlagNoShiftUntilPosReached = 604,
    eProc_Cam_SetFlagNoDynSpeed = 605,
    eProc_Cam_ResetDNMFlags = 606,
    eProc_Cam_SetFlagNoLinearParsing = 607,
    eProc_Cam_SetFlagNoLinearInertia = 608,
    eProc_Cam_SetFlagNoAngularParsing = 609,
    eProc_Cam_SetFlagNoAngularInertia = 610,
    eProc_Cam_SetFlagNoTargetParsing = 611,
    eProc_Cam_SetFlagNoTargetInertia = 612,
    eProc_Cam_SetFlagFixedOrientation = 613,
    eProc_Cam_SetFlagNoObstacle = 614,
    eProc_Cam_SetFlagNoCollisionWhenNotMoving = 615,
    eProc_Cam_ChangeConstants = 616,
    eProc_Cam_SaveConstants = 617,
    eProc_Cam_RestoreConstants = 618,
    eProc_Cam_ShowInfo = 619,
    eProc_Cam_ForceTarget = 620,
    eProc_Cam_ForcePosition = 621,
    eProc_Cam_ForceRefAxis = 622,
    eProc_Cam_Reset = 623,
    eProc_Cam_ForceBestPos = 624,
    eProc_Cam_ForceNormalState = 625,
    eProc_Cam_ForceMovingOnRail = 626,
    eProc_Cam_SetCameraModeForEngine = 627,
    eProc_Cam_SetCameraTransparencyFlag = 628,
    eProc_InitCamShooter = 629,
    eProc_CSHRegisterIntegerVar = 630,
    eProc_CSHRegisterFloatVar = 631,
    eProc_CSHRegisterVectorVar = 632,
    eProc_CSHRegisterPersoVar = 633,
    eProc_CSHRegisterBooleanVar = 634,
    eProc_CSHGetViewFinderVMT = 635,
    eProc_CSHGetMAComports = 636,
    eProc_CSHInitBackMode = 637,
    eProc_CSHInitMarioMode = 638,
    eProc_CSHInitStrafeLockMode = 639,
    eProc_AddMainActor = 640,
    eProc_RemoveMainActor = 641,
    eProc_SetSkin = 642,
    eProc_SetGCubeVersion = 643,
    eProc_LinkInitAll = 644,
    eProc_SetAgoLink = 645,
    eProc_SetLag = 646,
    eProc_SetGaugeSpeed = 647,
    eProc_SetSendDataRate = 648,
    eProc_SetSendStatusPeriod = 649,
    eProc_SetLaunchSpeed = 650,
    eProc_SetFlagStraight = 651,
    eProc_SetUnlaunch = 652,
    eProc_LaunchAGO = 653,
    eProc_SetAGOClipping = 654,
    eProc_SetInGameMenu = 655,
    eProc_JffTxt_Affiche = 656,
    eProc_JffTxt_AfficheVmsInitPause = 657,
    eProc_JffTxt_AffichePadInitPause = 658,
    eProc_JffTxt_AfficheMultitapInitPause = 659,
    eProc_JffTxt_DemoPressStart = 660,
    eProc_JffTxt_Extend = 661,
    eProc_JffTxt_Modify = 662,
    eProc_JffTxt_PauseDrawStringGame = 663,
    eProc_JffTxt_PauseDrawStringInv = 664,
    eProc_JffTxt_PauseEnable = 665,
    eProc_JffTxt_IAmInTheInventory = 666,
    eProc_JffTxt_PauseInitVars = 667,
    eProc_JffTxt_SetColor = 668,
    eProc_JffTxt_SetTransp = 669,
    eProc_JffTxt_DoFadeIn = 670,
    eProc_JffTxt_DoFadeOut = 671,
    eProc_JffTxt_SetFrameMode = 672,
    eProc_JffTxt_GetBdBox = 673,
    eProc_FadeIn = 674,
    eProc_FadeOut = 675,
    eProc_CheatDoubleSpeed = 676,
    eProc_CheatInvertPad = 677,
    eProc_CheatRandomPad = 678,
    eProc_CheatRandomVignette = 679,
    eProc_MultiPlayer_SetAspectRatio = 680,
    eProc_MultiPlayer_SetNumberOfPlayers = 681,
    eProc_MultiPlayer_SetPlayerForViewport = 682,
    eProc_MultiPlayer_InvertViewports = 683,
    eProc_MultiPlayer_LanceIcone = 684,
    eProc_MultiPlayer_LanceGauge = 685,
    eProc_MultiPlayer_LanceBitmapFile = 686,
    eProc_MultiPlayer_LanceBitmapMemory = 687,
    eProc_MultiPlayer_JFFTXT_Affiche = 688,
    eProc_MultiPlayer_JFFTXT_AfficheOver3D = 689,
    eProc_MultiPlayer_JFFTXT_AfficheOver3DAttenuated = 690,
    eProc_MultiPlayer_SetViewportSizeAndPos = 691,
    eProc_MultiPlayer_SetViewportDisplayOrder = 692,
    eProc_SinEffect_SetSinusPreMultiplier = 693,
    eProc_MultiPlayer_LanceMask = 694,
    eProc_MultiPlayer_LanceBlur = 695,
    eProc_MultiPlayer_Prepare2DSprite = 696,
    eProc_PrintInLogWindow = 697,
    eProc_TransitionDeRLI = 698,
    eProc_AjoutDeRLI = 699,
    eProc_BlockingRLITransitions = 700,
    eProc_EnqueueVideo = 701,
    eProc_PlayVideo = 702,
    eProc_PlayVideoAfterLevel = 703,
    eProc_VideoQuality = 704,
    eProc_SetVsyncWait = 705,
    eProc_ActiveBrainDuringTransitions = 706,
    eProc_DeactiveBrainDuringTransitions = 707,
    eProc_DisplaySegment = 708,
    eProc_EndTransition = 709,
    eProc_StartCine = 710,
    eProc_EndCine = 711,
    eProc_SkipLoading_SetLoadingLevel = 712,
    eProc_SetDataPath = 713,
    eProc_SAV2_DeclareField = 714,
    eProc_SAV2_DeleteField = 715,
    eProc_SAV2_DeleteAllPipeline = 716,
    eProc_SAV2_DeleteAll = 717,
    eProc_SAV2_SetValue = 718,
    eProc_SAV2_SetValueIndex = 719,
    eProc_SAV2_AddSingleValueInPipeline = 720,
    eProc_SAV2_AddSingleValueForSave = 721,
    eProc_SAV2_GetValueString = 722,
    eProc_SAV2_GetValueStringIndex = 723,
    eProc_SAV2_AddArrayInPipeline = 724,
    eProc_SAV2_AddArrayForSave = 725,
    eProc_SAV2_GetArray = 726,
    eProc_SAV2_AutoSaveOnDisk = 727,
    eProc_SAV2_SaveOnDisk = 728,
    eProc_SAV2_LoadOnDisk = 729,
    eProc_SAV2_RemoveSaveOnDisk = 730,
    eProc_SAV2_ActualizeExistingSave = 731,
    eProc_SAV2_GetSaveNameFromSaveNumber = 732,
    eProc_SCT_EnableSectorSynchro = 733,
    eProc_SCT_DisableSectorSynchro = 734,
    eProc_ActivePortal = 735,
    eProc_DeactivePortal = 736,
    eProc_LogFileCreate = 737,
    eProc_LogFileAdd = 738,
    eProc_LogFileSeparator = 739,
    eProc_FFBStartPreCreatedEffect = 740,
    eProc_FFBStopPreCreatedEffect = 741,
    eProc_FFBStopAllEffectForAPad = 742,
    eProc_FFBStopAllEffectForAllPad = 743,
    eProc_FFBPauseAllEffectForAllPad = 744,
    eProc_FFBResumeAllEffectForAllPad = 745,
    eProc_FFBDeletePreCreatedEffect = 746,
    eProc_FFBDeleteAllPreCreatedEffectForAPad = 747,
    eProc_FFBDeleteAllPreCreatedEffectForAllPad = 748,
    eProc_FFBStopEffect = 749,
    eProc_SND_SetMechaSoundCharacter = 750,
    eProc_SND_SetMicroActivation = 751,
    eProc_SND_SaveCurrentTheme = 752,
    eProc_SND_RestoreLastTheme = 753,
    eProc_SND_SendSoundRequest = 754,
    eProc_SND_SendVoiceRequest = 755,
    eProc_SND_SendVoiceRequestWithLipsChannel = 756,
    eProc_SND_SendVoiceRequestWithLipsAuto = 757,
    eProc_SND_SendMusicRequest = 758,
    eProc_SND_SendMusicRequestWithMarkers = 759,
    eProc_SND_SendAmbianceRequest = 760,
    eProc_SND_SendMenuSndRequest = 761,
    eProc_SND_SendSoundRequestSemaphore = 762,
    eProc_SND_SendVoiceRequestSemaphore = 763,
    eProc_SND_SendVoiceRequestWithLipsChannelSemaphore = 764,
    eProc_SND_SendMusicRequestSemaphore = 765,
    eProc_SND_SendAmbianceRequestSemaphore = 766,
    eProc_SND_SendMenuSndRequestSemaphore = 767,
    eProc_SND_ChangeVolumeIdAmbiance = 768,
    eProc_SND_ChangeVolumeIdVoice = 769,
    eProc_SND_ChangeVolumeIdMusic = 770,
    eProc_SND_StopSound = 771,
    eProc_SND_StopVoice = 772,
    eProc_SND_StopMusic = 773,
    eProc_SND_StopAmbiance = 774,
    eProc_SND_StopMenuSnd = 775,
    eProc_SND_StopAllRequests = 776,
    eProc_SND_StopLipsChannel = 777,
    eProc_SND_StopLipsChannelAuto = 778,
    eProc_SND_SetSemaphoreCapacity = 779,
    eProc_SND_KillSemaphore = 780,
    eProc_SND_LoadBank = 781,
    eProc_SND_UnloadBank = 782,
    eProc_SND_SetVolumeSound = 783,
    eProc_SND_SetVolumeVoice = 784,
    eProc_SND_SetVolumeMusic = 785,
    eProc_SND_SetVolumeAmbiance = 786,
    eProc_SND_SetVolumeMenuSnd = 787,
    eProc_SND_ChangeVolumeSound = 788,
    eProc_SND_ChangeVolumeVoice = 789,
    eProc_SND_ChangeVolumeMusic = 790,
    eProc_SND_ChangeVolumeAmbiance = 791,
    eProc_SND_ChangeVolumeMenuSnd = 792,
    eProc_SND_PauseSound = 793,
    eProc_SND_PauseVoice = 794,
    eProc_SND_PauseMusic = 795,
    eProc_SND_PauseAmbiance = 796,
    eProc_SND_PauseMenuSound = 797,
    eProc_SND_PauseAllRequests = 798,
    eProc_SND_ResumeSound = 799,
    eProc_SND_ResumeVoice = 800,
    eProc_SND_ResumeMusic = 801,
    eProc_SND_ResumeAmbiance = 802,
    eProc_SND_ResumeMenuSound = 803,
    eProc_SND_ResumeAllRequests = 804,
    eProc_SND_SetDopplerEffect = 805,
    eProc_SND_SetInStereoMode = 806,
    eProc_SND_SetPrevMusicFadeOut = 807,
    eProc_SND_SetRollOffDistances = 808,
    eProc_SND_SetDefaultRollOffDistances = 809,
    eProc_SND_SaveSoundEventInSlotMemory = 810,
    eProc_SND_RestoreSoundEventInSlotMemory = 811,
    eProc_SND_ResetMusicMarkerSlot = 812,
    eProc_SND_PS2ChangeReverb = 813,
    eProc_SND_PS2SetReverbOn = 814,
    eProc_SND_SendJingleRequest = 815,
    eProc_SetSingleplayerMode = 816,
    eProc_SetMultiplayerMode = 817,
    eProc_DoNotLoadTextures = 818,
    eProc_DoNotLoadMaterialTextures = 819,
    eProc_SetFamilyToLoad = 820,
    eProc_SetActorToLoad = 821,
    eProc_MonitoringStart = 822,
    eProc_MonitoringStop = 823,
    eProc_TobyCreate = 824,
    eProc_TobyAddSegment = 825,
    eProc_TobySetTransparency = 826,
    eProc_TobyDestroy = 827,
    eProc_TobySetMaterial = 828,
    eProc_EnableWidescreen = 829,
    eProc_DisableWidescreen = 830,
    eProc_SetDisplayFrequency = 831,
    eProc_SetSaveGameAccessType = 832,
    eProc_SetFakeSpeedPercentage = 833,
    eProc_ExitFromDemo = 834,
    eProc_SetCurrentValueAsInit = 835,
    eProc_SetCheapCharacterListMinDistance = 836,
    eProc_SetCheapCharacterListMaxDistance = 837,
    eProc_SetCheapCharacterListTimer = 838,
    eProc_SetCheapCharacterListRefObj = 839,
    eProc_SetCheapCharacterListMode = 840,
    eProc_SetCheapCharacterListAura = 841,
    eProc_SetCheapCharacterNewPos = 842,
    eProc_SetCheapCharacterNewDir = 843,
    eProc_AddCheapCharacter = 844,
    eProc_ResetCheapCharacterList = 845,
    eProc_ActivateCheapCharacter = 846,
    eProc_DesactivateCheapCharacter = 847,
    eProc_SetCheapCharacterOptions = 848,
    eProc_R3SetScore = 849,
    eProc_R3SetNbCage = 850,
    eProc_R3SetCurrentEnvNumber = 851,
    eProc_R3SetNbCineOpen = 852,
    eProc_R3SetNbBonusOpen = 853,
    eProc_R3SetAutoSave = 854,
    eProc_R3SetEndOfGame = 855,
    eProc_WaterEffect_SetRandomPerturbationGeneration = 856,
    eProc_WaterEffect_GenerateImpulse = 857,
    eProc_WaterEffect_GenerateSplash = 858,
    eProc_AGO_Kill = 859,
    eProc_AGO_ReInit = 860,
    eProc_TakePicture = 861,
    eProc_ReleasePicture = 862,
    eProc_SFX_ActivateLightReflection = 863,
    eProc_SFX_ActivateWaterCircles = 864,
    eProc_SetActiveMcSlot = 865,
    eProc_GcResetToIpl = 866,
    eProc_ChangeActionSmoothProportional = 867,
    eProc_ChangeActionSmoothSymetric = 868,
    eProc_ChangeActionSmoothNoSpeed = 869,
    eProc_Begin2DMenu = 870,
    eProc_Begin2DMenuStart = 871,
    eProc_Begin2DMenuPhoto = 872,
    eProc_Begin2DMenuBonus = 873,
    eProc_Begin2DMenuBonusExit = 874,
    eProc_AllowNormalsRecomputing = 875,
    eNbProcedure = 876,
} tdeProcedureId_;

typedef enum tdeOperatorId_ {
    eOperator_ScalarPlusScalar = 0,
    eOperator_ScalarMinusScalar = 1,
    eOperator_ScalarMulScalar = 2,
    eOperator_ScalarDivScalar = 3,
    eOperator_ScalarUnaryMinus = 4,
    eOperator_ScalarModulo = 5,
    eOperator_PlusAffect = 6,
    eOperator_MinusAffect = 7,
    eOperator_MulAffect = 8,
    eOperator_DivAffect = 9,
    eOperator_PlusPlusAffect = 10,
    eOperator_MinusMinusAffect = 11,
    eOperator_Affect = 12,
    eOperator_Dot = 13,
    eOperator_GetVectorX = 14,
    eOperator_GetVectorY = 15,
    eOperator_GetVectorZ = 16,
    eOperator_VectorPlusVector = 17,
    eOperator_VectorMinusVector = 18,
    eOperator_VectorUnaryMinus = 19,
    eOperator_VectorMulScalar = 20,
    eOperator_VectorDivScalar = 21,
    eOperator_SetVectorX = 22,
    eOperator_SetVectorY = 23,
    eOperator_SetVectorZ = 24,
    eOperator_Ultra = 25,
    eOperator_ModelCast = 26,
    eOperator_Array = 27,
    eOperator_AffectArray = 28,
    eNbOperator = 29,
} tdeOperatorId_;

typedef enum tdeFieldId_ {
    eField_Position = 0,
    eField_Orientation = 1,
    eField_Speed = 2,
    eField_NormSpeed = 3,
    eField_AbsoluteAxisX = 4,
    eField_AbsoluteAxisY = 5,
    eField_AbsoluteAxisZ = 6,
    eField_PrevComportIntell = 7,
    eField_PrevComportReflex = 8,
    eField_ShadowScaleX = 9,
    eField_ShadowScaleY = 10,
    eField_PadGlobalVector = 11,
    eField_PadHorizontalAxis = 12,
    eField_PadVerticalAxis = 13,
    eField_PadAnalogForce = 14,
    eField_PadTrueAnalogForce = 15,
    eField_PadRotationAngle = 16,
    eField_PadSector = 17,
    eField_SystemData = 18,
    eField_SystemTime = 19,
    eNbField = 20,
} tdeFieldId_;

typedef enum tdeSOL_ObjType_ {
    eSOL_Error = 0,
    eSOL_SPO = 1,
    eSOL_Character = 2,
    eSOL_Waypoint = 3,
} tdeSOL_ObjType_;

typedef enum tdeMetaActionId_ {
    eMetaAction_FrozenWait = 0,
    eMetaAction_ExecuteAction = 1,
    eMetaAction_ExecuteActionSmooth = 2,
    eMetaAction_WaitEndOfAction = 3,
    eMetaAction_WaitEndOfAnim = 4,
    eMetaAction_CamCineMoveAToBTgtC = 5,
    eMetaAction_CamCineMoveAToBTgtAC = 6,
    eMetaAction_CamCinePosATgtB = 7,
    eMetaAction_CamCinePosAMoveTgtBToC = 8,
    eMetaAction_CamCinePosATgtBTurnPosH = 9,
    eMetaAction_CamCinePosATgtBTurnTgtH = 10,
    eMetaAction_CamCinePosATgtBTurnPosV = 11,
    eMetaAction_CamCinePosATgtBTurnTgtV = 12,
    eNbMetaAction = 13,
} tdeMetaActionId_;

typedef enum tdeSOL_ObjPersistence_ {
    eSOL_UnknownPersistence = 0,
    eSOL_Persistent = 1,
    eSOL_NonPersistent = 2,
} tdeSOL_ObjPersistence_;

typedef enum tdeFuncId_ {
    eFunc_GetPersoAbsolutePosition = 0,
    eFunc_GetMyAbsolutePosition = 1,
    eFunc_GetAngleAroundZToPerso = 2,
    eFunc_DistanceToPerso = 3,
    eFunc_DistanceXToPerso = 4,
    eFunc_DistanceYToPerso = 5,
    eFunc_DistanceZToPerso = 6,
    eFunc_DistanceXYToPerso = 7,
    eFunc_DistanceXZToPerso = 8,
    eFunc_DistanceYZToPerso = 9,
    eFunc_DistanceToPersoCenter = 10,
    eFunc_DistanceXToPersoCenter = 11,
    eFunc_DistanceYToPersoCenter = 12,
    eFunc_DistanceZToPersoCenter = 13,
    eFunc_DistanceXYToPersoCenter = 14,
    eFunc_DistanceXZToPersoCenter = 15,
    eFunc_DistanceYZToPersoCenter = 16,
    eCond_GetRadiusWP = 17,
    eCond_CircularInterpolationBetween3WP = 18,
    eCond_BezierBetween3WP = 19,
    eFunc_DistanceToWP = 20,
    eFunc_GetWPAbsolutePosition = 21,
    eFunc_Int = 22,
    eFunc_RandomInt = 23,
    eFunc_Real = 24,
    eFunc_Sinus = 25,
    eFunc_Cosinus = 26,
    eFunc_Square = 27,
    eFunc_SquareRoot = 28,
    eFunc_RandomReal = 29,
    eFunc_MinimumReal = 30,
    eFunc_MaximumReal = 31,
    eFunc_DegreeToRadian = 32,
    eFunc_RadianToDegree = 33,
    eFunc_AbsoluteValue = 34,
    eFunc_LimitRealInRange = 35,
    eFunc_Sign = 36,
    eFunc_Cube = 37,
    eFunc_Modulo = 38,
    eFunc_TernInf = 39,
    eFunc_TernSup = 40,
    eFunc_TernEq = 41,
    eFunc_TernInfEq = 42,
    eFunc_TernSupEq = 43,
    eFunc_TernOp = 44,
    eFunc_TemporalRealCombination = 45,
    eFunc_GetHitPoints = 46,
    eFunc_AddAndGetHitPoints = 47,
    eFunc_SubAndGetHitPoints = 48,
    eFunc_GetHitPointsMax = 49,
    eFunc_AddAndGetHitPointsMax = 50,
    eFunc_SubAndGetHitPointsMax = 51,
    eFunc_ListSize = 52,
    eFunc_GivePersoInList = 53,
    eFunc_AbsoluteVector = 54,
    eFunc_RelativeVector = 55,
    eFunc_VecteurLocalToGlobal = 56,
    eFunc_VecteurGlobalToLocal = 57,
    eFunc_GetMagnetStrength = 58,
    eFunc_GetMagnetFar = 59,
    eFunc_GetMagnetNear = 60,
    eFunc_GetMagnetDuration = 61,
    eFunc_SPO_GetDrawFlag = 62,
    eFunc_GetSPO_GetCollidedSPO = 63,
    eFunc_GetSPO_GetCollidedWallSPO = 64,
    eFunc_GetSPO_GetCollidedCeilingSPO = 65,
    eFunc_GetTime = 66,
    eFunc_GetElapsedTime = 67,
    eFunc_GetDeltaT = 68,
    eFunc_GetFrameLength = 69,
    eFunc_GetFirstActivePad = 70,
    eFunc_InputAnalogicValueX = 71,
    eFunc_InputRealAnalogicValueX = 72,
    eFunc_InputAnalogicValueY = 73,
    eFunc_InputRealAnalogicValueY = 74,
    eFunc_InputAnalogicValue = 75,
    eFunc_InputRealAnalogicValue = 76,
    eFunc_VitessePadAnalogique = 77,
    eFunc_GenerateObject = 78,
    eFunc_CountGeneratedObjects = 79,
    eFunc_GetGlobalCounter = 80,
    eFunc_GetSubMapId = 81,
    eFunc_AddColor = 82,
    eFunc_AddRed = 83,
    eFunc_AddGreen = 84,
    eFunc_AddBlue = 85,
    eFunc_AddAlpha = 86,
    eFunc_ColorRedGreenBlueAlpha = 87,
    eFunc_ColorRedGreenBlue = 88,
    eFunc_ColorRed = 89,
    eFunc_ColorGreen = 90,
    eFunc_ColorBlue = 91,
    eFunc_ColorAlpha = 92,
    eFunc_GetVMTColor = 93,
    eFunc_GetVMTSpecularCoef = 94,
    eFunc_GetVMTSpecularExponent = 95,
    eFunc_GetVMTDiffuseCoef = 96,
    eFunc_GetVMTAmbientCoef = 97,
    eFunc_GetVMTTextureScrollingCoefU = 98,
    eFunc_GetVMTTextureScrollingCoefV = 99,
    eFunc_GetVMTFrame = 100,
    eFunc_GetVMTNumberOfFrames = 101,
    eFunc_MP_GetNumberOfPlayers = 102,
    eFunc_MP_GetMaxNumberOfPlayers = 103,
    eFunc_MP_GetViewPortOfPlayer = 104,
    eFunc_MP_GetActiveMainActors = 105,
    eFunc_PAD_GetHorizontalInvertion = 106,
    eFunc_PAD_GetVerticalInvertion = 107,
    eFunc_GetRLITableIndex = 108,
    eFunc_PAD2_GetGlobalVector = 109,
    eFunc_PAD2_GetHorizontalAxis = 110,
    eFunc_PAD2_GetVerticalAxis = 111,
    eFunc_PAD2_GetAnalogForce = 112,
    eFunc_PAD2_GetTrueAnalogForce = 113,
    eFunc_PAD2_GetRotationAngle = 114,
    eFunc_PAD2_GetPadSector = 115,
    eFunc_PAD2_GetLongDescValue = 116,
    eFunc_TXT_GetNumberOfLines = 117,
    eFunc_InputAnalogicValue2 = 118,
    eFunc_InputAnalogicValueV = 119,
    eFunc_InputRealAnalogicValueV = 120,
    eFunc_InputAnalogicValueZ = 121,
    eFunc_InputRealAnalogicValueZ = 122,
    eProc_SAV2_GetValue = 123,
    eProc_SAV2_GetValueIndex = 124,
    eProc_SAV2_GetNumberOfExistingSave = 125,
    eProc_SAV2_GetTimeSaveGame = 126,
    eProc_SAV2_GetDateSaveGame = 127,
    eFunc_GetTransitionSectorID = 128,
    eFunc_FFBPreCreateConstantEffect = 129,
    eFunc_FFBCreateAndLaunchConstantEffect = 130,
    eFunc_FFBStopEffectWithFade = 131,
    eFunc_CreateCheapCharacterList = 132,
    eFunc_TestCheapCharacterList = 133,
    eFunc_GetClosestCheapCharacter = 134,
    eFunc_GetFurthestCheapCharacter = 135,
    eFunc_GetReactivateCheapCharacter = 136,
    eFunc_LitPointsDeMagie = 137,
    eFunc_LitPointsDeMagieMax = 138,
    eFunc_AjouteEtLitPointsDeMagie = 139,
    eFunc_AjouteEtLitPointsDeMagieMax = 140,
    eFunc_EnleveEtLitPointsDeMagie = 141,
    eFunc_EnleveEtLitPointsDeMagieMax = 142,
    eFunc_LitPointsDair = 143,
    eFunc_LitPointsDairMax = 144,
    eFunc_AjouteEtLitPointsDair = 145,
    eFunc_AjouteEtLitPointsDairMax = 146,
    eFunc_EnleveEtLitPointsDair = 147,
    eFunc_EnleveEtLitPointsDairMax = 148,
    eFunc_PersoLePlusProche = 149,
    eFunc_PersoLePlusProcheExtended = 150,
    eFunc_PersoLePlusProcheDansSecteurCourant = 151,
    eFunc_PersoLePlusProcheDansSecteurCourantExtended = 152,
    eFunc_NearerActorInFieldOfVision = 153,
    eFunc_NearerActorInFieldOfVisionExtended = 154,
    eFunc_NearerActorOfFamilyInFieldOfVision = 155,
    eFunc_NearerActorOfFamilyInFieldOfVisionExtended = 156,
    eFunc_NearerActorInFieldOfVisionWithOffset = 157,
    eFunc_NearerActorInFieldOfVisionWithOffsetExtended = 158,
    eFunc_NearerActorOfFamilyInFOVWithOffset = 159,
    eFunc_NearerActorOfFamilyInFOVWithOffsetExtended = 160,
    eFunc_GetNbActivePerso = 161,
    eFunc_CibleLaPlusProche = 162,
    eFunc_CibleLaPlusProcheExtended = 163,
    eFunc_CibleLaPlusProcheAvecAngles = 164,
    eFunc_CibleLaPlusProcheAvecAnglesExtended = 165,
    eFunc_GetCloserNetwork = 166,
    eFunc_NetWorkCloserCollisionWP = 167,
    eFunc_ReseauWPLePlusProche = 168,
    eFunc_ReseauWPLePlusProcheZPoids = 169,
    eFunc_NetworkCloserWPOfType = 170,
    eFunc_NetworkCloserCollisionWPOfType = 171,
    eFunc_NetworkCloserWPOfExactType = 172,
    eFunc_ReseauWPLePlusDansLAxe = 173,
    eFunc_ReseauWPLePlusDansLAxe2 = 174,
    eFunc_ReseauWPLePlusProcheAvecAngle = 175,
    eFunc_NetworkNextWPWithCapa = 176,
    eFunc_NetworkNextWPWithExactCapa = 177,
    eFunc_NetworkNextWPWithCapaOptimalWeight = 178,
    eFunc_NetworkNextWPOfType = 179,
    eFunc_NetworkNextWPOfExactType = 180,
    eFunc_NetworkAffectTypeOfConnectedWP = 181,
    eFunc_NetworkAffectTypeOfConnectedWPWithCapa = 182,
    eFunc_ReseauCheminLePlusCourt = 183,
    eFunc_NetworkBuildOrderedPath = 184,
    eFunc_NetworkBuildOrderedPathCircular = 185,
    eFunc_NetworkAllocateGraphToMSWay = 186,
    eFunc_NetworkAllocateGraphToMSWayCircular = 187,
    eFunc_NetworkBuildRandomPath = 188,
    eFunc_NetworkBuildRandomCircularPath = 189,
    eFunc_ReseauLitIndexCourant = 190,
    eFunc_ReseauForceIndexCourant = 191,
    eFunc_ReseauLitPremierIndex = 192,
    eFunc_ReseauLitDernierIndex = 193,
    eFunc_ReseauIncrementIndex = 194,
    eFunc_ReseauDecrementIndex = 195,
    eFunc_ReseauLitWPAIndex = 196,
    eFunc_ReseauLitCapaciteLiaisonAIndex = 197,
    eFunc_ReseauChangeCapaciteLiaisonAIndex = 198,
    eFunc_ReseauLitPoidsLiaisonAIndex = 199,
    eFunc_ReseauChangePoidsLiaisonAIndex = 200,
    eFunc_NetworkGetIndexOfWPInMSWay = 201,
    eFunc_NetworkForceWPToCurrent = 202,
    eFunc_NetworkTestTheEnds = 203,
    eFunc_ReseauLitCapaciteLiaisonDansGraph = 204,
    eFunc_ReseauChangeCapaciteLiaisonDansGraph = 205,
    eFunc_ReseauLitPoidsLiaisonDansGraph = 206,
    eFunc_ReseauChangePoidsLiaisonDansGraph = 207,
    eFunc_NetworkGetTypeOfWP = 208,
    eFunc_GetCapabilities = 209,
    eFunc_CapabilityAtBitNumber = 210,
    eFunc_GetScrollSpeed = 211,
    eFunc_MTGetScrollSpeed = 212,
    eFunc_GetNbFrame = 213,
    eFunc_DotProduct = 214,
    eFunc_CrossProduct = 215,
    eFunc_Normalize = 216,
    eFunc_GetSPOCoordinates = 217,
    eFunc_GetSPOSighting = 218,
    eFunc_GetSPOHorizon = 219,
    eFunc_GetSPOBanking = 220,
    eFunc_GetTractionFactor = 221,
    eFunc_GetCenterZDEType = 222,
    eFunc_GetCenterZDMType = 223,
    eFunc_GetCenterZDRType = 224,
    eFunc_GetCenterZDDType = 225,
    eFunc_TextAffiche = 226,
    eFunc_MJTextAffiche = 227,
    eFunc_GetCPUCounter = 228,
    eFunc_TurnToPosition = 229,
    eFunc_FormatMemCard = 230,
    eFunc_GetDefaultLanguage = 231,
    eFunc_PS2_MagicBox = 232,
    eFunc_SAV2_DoVarsNeedToBeSet = 233,
    eFunc_CINEGetGenerateEvent = 234,
    eFunc_StringCompare = 235,
    eFunc_EmptyString = 236,
    eFunc_VitesseHorizontaleDuPerso = 237,
    eFunc_VitesseVerticaleDuPerso = 238,
    eFunc_GetPersoZoomFactor = 239,
    eFunc_GetPersoSighting = 240,
    eFunc_GetPersoHorizon = 241,
    eFunc_GetPersoBanking = 242,
    eFunc_LitPositionZDM = 243,
    eFunc_LitPositionZDE = 244,
    eFunc_LitPositionZDD = 245,
    eFunc_LitCentreZDM = 246,
    eFunc_LitCentreZDE = 247,
    eFunc_LitCentreZDD = 248,
    eFunc_LitAxeZDM = 249,
    eFunc_LitAxeZDE = 250,
    eFunc_LitAxeZDD = 251,
    eFunc_LitDimensionZDM = 252,
    eFunc_LitDimensionZDE = 253,
    eFunc_LitDimensionZDD = 254,
    eFunc_VecteurPointAxe = 255,
    eFunc_VecteurPointSegment = 256,
    eFunc_VectorContribution = 257,
    eFunc_VectorCombination = 258,
    eFunc_TemporalVectorCombination = 259,
    eFunc_ScaledVector = 260,
    eFunc_GetVectorNorm = 261,
    eFunc_RotateVector = 262,
    eFunc_VectorAngle = 263,
    eFunc_VectorCos = 264,
    eFunc_VectorSin = 265,
    eFunc_GetNormalCollideVector = 266,
    eFunc_GetNormalSlopeVector = 267,
    eFunc_GetNormalSlopeVectorAndAngle = 268,
    eFunc_GetNormalCollideVector2 = 269,
    eFunc_GetCollidePoint = 270,
    eFunc_GetCollidePoint2 = 271,
    eFunc_GetHandsCollidePoint = 272,
    eFunc_GetCollideRate = 273,
    eFunc_GetCollideRate2 = 274,
    eFunc_GetCollideMaterialType = 275,
    eFunc_GetCollideMaterialType2 = 276,
    eFunc_GetCollideMaterialDirection = 277,
    eFunc_GetCollideMaterialCoeff = 278,
    eFunc_GetCollideMaterialTypeForAi = 279,
    eFunc_GetCollisionPoint = 280,
    eFunc_GetCollisionVector = 281,
    eFunc_GetCollisionPerso = 282,
    eFunc_GetCollisionPointMaterial = 283,
    eFunc_GetFirstCollisionInfo = 284,
    eFunc_GetLastTraversedMaterialType = 285,
    eFunc_GetLastTraversedMaterial = 286,
    eFunc_GetCurrentCollidedGMT = 287,
    eFunc_GetColliderType = 288,
    eFunc_GetColliderActor = 289,
    eFunc_GetColliderVector = 290,
    eFunc_GetColliderReal = 291,
    eFunc_GetLastCollisionActor = 292,
    eFunc_ComputeRebondVector = 293,
    eFunc_GetModuleAbsolutePosition = 294,
    eFunc_GetModuleRelativePosition = 295,
    eFunc_GetModuleZoomFactor = 296,
    eFunc_GetModuleSighting = 297,
    eFunc_GetModuleHorizon = 298,
    eFunc_GetModuleBanking = 299,
    eFunc_CastIntegerToChannel = 300,
    eFunc_GetSlotDate = 301,
    eFunc_GetSlotName = 302,
    eFunc_GetSlotScore = 303,
    eFunc_GetStringCharAt = 304,
    eFunc_ScanAsciiKey = 305,
    eFunc_GetFormattedTextInfo = 306,
    eFunc_GetInputEntryName = 307,
    eFunc_GetMechanicGravityFactor = 308,
    eFunc_GetMechanicSlide = 309,
    eFunc_GetMechanicRebound = 310,
    eFunc_GetMechanicSlopeLimit = 311,
    eFunc_GetMechanicInertiaX = 312,
    eFunc_GetMechanicInertiaY = 313,
    eFunc_GetMechanicInertiaZ = 314,
    eFunc_GetMechanicTiltIntensity = 315,
    eFunc_GetMechanicTiltInertia = 316,
    eFunc_GetMechanicTiltOrigin = 317,
    eFunc_GetMechanicMaxSpeed = 318,
    eFunc_GetMechanicStreamPriority = 319,
    eFunc_GetMechanicStreamSpeed = 320,
    eFunc_GetMechanicStreamFactor = 321,
    eFunc_GetSlideFactorX = 322,
    eFunc_GetSlideFactorY = 323,
    eFunc_GetSlideFactorZ = 324,
    eFunc_JumpImpulsion = 325,
    eFunc_GetSpeedAnim = 326,
    eFunc_HierGetFather = 327,
    eFunc_GetActivationZDD = 328,
    eFunc_GetActivationZDM = 329,
    eFunc_GetActivationZDE = 330,
    eFunc_GetActivationZDR = 331,
    eFunc_GetCollisionFrequency = 332,
    eFunc_GetBrainFrequency = 333,
    eFunc_GetLightFrequency = 334,
    eFunc_GetBooleanInArray = 335,
    eFunc_GetNumberOfBooleanInArray = 336,
    eFunc_GetButtonName = 337,
    eFunc_GetOneCustomFloat = 338,
    eFunc_GetOneCustomLong = 339,
    eFunc_GetOneCustomVector = 340,
    eFunc_GetDriversAvailable = 341,
    eFunc_GetCurrentLanguageId = 342,
    eFunc_GetNbLanguages = 343,
    eFunc_GetLanguageText = 344,
    eFunc_TextToInt = 345,
    eFunc_NbAvailableResolution = 346,
    eFunc_CurrentResolution = 347,
    eFunc_SaveResolution = 348,
    eFunc_IsResolutionAvailable = 349,
    eFunc_GetBrightness = 350,
    eFunc_NameResolution = 351,
    eFunc_GetTextureFiltering = 352,
    eFunc_GetAntiAliasing = 353,
    eFunc_GetSaturationDistance = 354,
    eFunc_GetBackgroundDistance = 355,
    eFunc_GetTooFarLimit = 356,
    eFunc_GetTransparencyZoneMin = 357,
    eFunc_GetTransparencyZoneMax = 358,
    eFunc_GetCurrentFrame = 359,
    eFunc_ExecuteVariable = 360,
    eFunc_ComputeProtectKey = 361,
    eFunc_Xor = 362,
    eFunc_And = 363,
    eFunc_Or = 364,
    eFunc_Not = 365,
    eFunc_DivUnsigned = 366,
    eFunc_MulUnsigned = 367,
    eFunc_AddUnsigned = 368,
    eFunc_SubUnsigned = 369,
    eFunc_GetMemoryValue = 370,
    eFunc_GetXBoxRegion = 371,
    eFunc_CreditsBegin = 372,
    eFunc_CreditsGetChapter = 373,
    eFunc_CreditsGetPageFromCurrentChapter = 374,
    eFct_Cam_GetShiftTarget = 375,
    eFct_Cam_GetShiftPos = 376,
    eFct_Cam_GetDistMin = 377,
    eFct_Cam_GetDistMax = 378,
    eFct_Cam_GetBoundDistMin = 379,
    eFct_Cam_GetBoundDistMax = 380,
    eFct_Cam_GetAngleAlpha = 381,
    eFct_Cam_GetAngleShiftAlpha = 382,
    eFct_Cam_GetAngleTheta = 383,
    eFct_Cam_GetAngleShiftTheta = 384,
    eFct_Cam_GetLinearSpeed = 385,
    eFct_Cam_GetLinearIncreaseSpeed = 386,
    eFct_Cam_GetLinearDecreaseSpeed = 387,
    eFct_Cam_GetAngularSpeed = 388,
    eFct_Cam_GetAngularIncreaseSpeed = 389,
    eFct_Cam_GetAngularDecreaseSpeed = 390,
    eFct_Cam_GetTargetSpeed = 391,
    eFct_Cam_GetTargetIncreaseSpeed = 392,
    eFct_Cam_GetTargetDecreaseSpeed = 393,
    eFct_Cam_GetFocal = 394,
    eFct_Cam_GetZMin = 395,
    eFct_Cam_GetZMax = 396,
    eFct_Cam_GetTargetedSuperObject = 397,
    eFct_Cam_GetTypeOfViewport = 398,
    eFct_Cam_GetCameraOfViewport = 399,
    eFct_Cam_GetMainCamera = 400,
    eFct_Cam_ComputeTargetWithTgtPerso = 401,
    eFct_Cam_GetCurrentTargetPosition = 402,
    eFct_Cam_GetSectorCameraType = 403,
    eFct_Cam_GetBestPos = 404,
    eFct_Cam_GetTransparencyFlag = 405,
    eFct_Cam_SetMirrorFlag = 406,
    eFct_Cam_GetMirrorFlag = 407,
    eFunc_CAM_GetViewportCoordinates = 408,
    eFunc_CSHBackMode = 409,
    eFunc_CSHMarioMode = 410,
    eFunc_CSHStrafeLockMode = 411,
    eProc_GetViewFinderDistance = 412,
    eFunc_LinkInit = 413,
    eFunc_LinkDoBehaviour = 414,
    eFunc_LinkKill = 415,
    eFunc_LinkGetNoCutpoints = 416,
    eFunc_LinkGetCutPoint = 417,
    eFunc_FollowLinkDirection = 418,
    eFunc_SND_GetSoundHandle = 419,
    eFunc_SND_GetSendSoundRequestHandleState = 420,
    eFunc_SND_GetSendVoiceRequestHandleState = 421,
    eFunc_SND_GetSendMusicRequestHandleState = 422,
    eFunc_SND_GetSendAmbianceRequestHandleState = 423,
    eFunc_SND_GetSendMenuSndRequestHandleState = 424,
    eFunc_SND_GetSoundVolume = 425,
    eFunc_SND_GetVoiceVolume = 426,
    eFunc_SND_GetMusicVolume = 427,
    eFunc_SND_GetAmbianceVolume = 428,
    eFunc_SND_GetMenuSndVolume = 429,
    eFunc_IsSoundPlaying = 430,
    eProc_SND_GetMusicMarker = 431,
    eFunc_MonitoringSetVariable = 432,
    eFunc_R3GetScore = 433,
    eFunc_R3GetNbCage = 434,
    eFunc_PS2DemoGetParameter = 435,
    eFunc_GetScreenDisplayFrequency = 436,
    eFunc_GetLastSaveGameOperationResult = 437,
    eFunc_SinEffect_GetSinusPosition = 438,
    eFunc_SFX_GetLightReflectionStatus = 439,
    eFunc_SFX_GetWaterCirclesStatus = 440,
    eFunc_SFX_IsLightReflectionPossible = 441,
    eFunc_SFX_IsWaterCirclesPossible = 442,
    eFunc_AGO_GetHandle = 443,
    eFunc_IsMcValid = 444,
    eFunc_FormatMc = 445,
    eNbFunc = 446,
} tdeFuncId_;

typedef enum e_ucListViewport_ {
    CAM_e_NoViewport = -1,
} e_ucListViewport_;

typedef enum tdeKeyWordId_ {
    eKeyWord_If = 0,
    eKeyWord_IfNot = 1,
    eKeyWord_If2 = 2,
    eKeyWord_If4 = 3,
    eKeyWord_If8 = 4,
    eKeyWord_If16 = 5,
    eKeyWord_If32 = 6,
    eKeyWord_If64 = 7,
    eKeyWord_IfNot2 = 8,
    eKeyWord_IfNot4 = 9,
    eKeyWord_IfNot8 = 10,
    eKeyWord_IfNot16 = 11,
    eKeyWord_IfNot32 = 12,
    eKeyWord_IfNot64 = 13,
    eKeyWord_IfDebug = 14,
    eKeyWord_IfNotU64 = 15,
    eKeyWord_Then = 16,
    eKeyWord_Else = 17,
    eKeyWord_EngineGoto = 18,
    eKeyWord_Me = 19,
    eKeyWord_MainActor = 20,
    eKeyWord_Nobody = 21,
    eKeyWord_NoInput = 22,
    eKeyWord_NoSoundEvent = 23,
    eKeyWord_NoLight = 24,
    eKeyWord_NoSuperObject = 25,
    eKeyWord_Nowhere = 26,
    eKeyWord_NoSOL = 27,
    eKeyWord_EmptyText = 28,
    eKeyWord_CapsNull = 29,
    eKeyWord_NoGraph = 30,
    eKeyWord_NoAction = 31,
    eKeyWord_NoGameMaterial = 32,
    eKeyWord_NoVisualMaterial = 33,
    eKeyWord_While = 34,
    eKeyWord_BeginWhile = 35,
    eKeyWord_EndWhile = 36,
    eNbKeyWord = 37,
} tdeKeyWordId_;

typedef enum e_ucCameraStates_ {
    CAM_e_State_GoToOptimal = 0,
    CAM_e_State_GoToComputedOptimal = 1,
    CAM_e_State_FailureVisibility = 2,
    CAM_e_State_FailureVisibilityWithoutCut = 3,
    CAM_e_TempState_GhostMode = 4,
    CAM_e_TempState_ApexMode = 5,
} e_ucCameraStates_;

typedef enum tdeCondId_ {
    eCond_Et = 0,
    eCond_Ou = 1,
    eCond_Not = 2,
    eCond_XOr = 3,
    eCond_Equal = 4,
    eCond_Different = 5,
    eCond_Lesser = 6,
    eCond_Greater = 7,
    eCond_LesserOrEqual = 8,
    eCond_GreaterOrEqual = 9,
    eCond_CollidePersoZDDNoWithPerso = 10,
    eCond_CollideModuleZDDNoWithPerso = 11,
    eCond_CollidePersoAllZDDWithPerso = 12,
    eCond_CollidePersoZDDWithAnyPerso = 13,
    eCond_CollideModuleZDDWithAnyPerso = 14,
    eCond_CollidePersoZDENoWithPersoZDENo = 15,
    eCond_CollideModuleZDENoWithPersoZDENo = 16,
    eCond_CollidePersoZDENoWithModuleZDENo = 17,
    eCond_CollideModuleZDENoWithModuleZDENo = 18,
    eCond_CollidePersoZDENoWithPersoTypeZDE = 19,
    eCond_CollideModuleZDENoWithPersoTypeZDE = 20,
    eCond_CollidePersoTypeZDEWithPersoTypeZDE = 21,
    eCond_CollidePersoAllZDEWithPersoAllZDE = 22,
    eCond_CollidePersoTypeZDEWithPersoAllZDE = 23,
    eCond_CollidePersoAllZDEWithPersoTypeZDE = 24,
    eCond_CollidePersoZDENoWithTypeZDE = 25,
    eCond_CollideModuleZDENoWithTypeZDE = 26,
    eCond_CollideWithGround = 27,
    eCond_CollideWithWall = 28,
    eCond_CollideWithNothing = 29,
    eCond_CollideWithCeiling = 30,
    eCond_CollideWithPerso = 31,
    eCond_CollideWithWater = 32,
    eCond_CollideWithThisPerso = 33,
    eCond_ZDMCollideWithGround = 34,
    eCond_ZDMCollideWithWall = 35,
    eCond_ZDMCollideWithNothing = 36,
    eCond_ZDMCollideWithCeiling = 37,
    eCond_IsPersoInList = 38,
    eCond_IsModelInList = 39,
    eCond_IsFamilyInList = 40,
    eCond_ListEmptyTest = 41,
    eCond_UserEvent_IsSet = 42,
    eCond_UserEvent_IsSet2 = 43,
    eCond_UserEvent_IsSet3 = 44,
    eCond_PressedBut = 45,
    eCond_JustPressedBut = 46,
    eCond_ReleasedBut = 47,
    eCond_JustReleasedBut = 48,
    eCond_IsTimeElapsed = 49,
    eCond_IsValidObject = 50,
    eCond_IsValidWayPoint = 51,
    eCond_IsValidGMT = 52,
    eCond_IsValidVMT = 53,
    eCond_IsValidAction = 54,
    eCond_IsValidText = 55,
    eCond_IsValidSPO = 56,
    eCond_IsValidGraph = 57,
    eCond_SeePerso = 58,
    eCond_IsActivable = 59,
    eCond_IsAlreadyHandled = 60,
    eCond_Alw_IsMine = 61,
    eCond_IsPersoLightOn = 62,
    eCond_IsPersoLightPulseOn = 63,
    eCond_IsPersoLightGyroPhareOn = 64,
    eCond_IsRLITransitionInProgress = 65,
    eCond_IsInAlwaysActiveList = 66,
    eCond_IsAlwaysActive = 67,
    eCond_IsAnActivePad = 68,
    eCond_IsMultitap = 69,
    eCond_SAV2_IsValid = 70,
    eCond_IsWidescreen = 71,
    eCond_EngineIsInPAL = 72,
    eCond_IsZDMCollideWithObstacle = 73,
    eCond_IsZDMCollideWithWall = 74,
    eCond_IsZDMCollideWithGround = 75,
    eCond_IsZDMCollideWithCeiling = 76,
    eCond_CmtIdentifierContainsMask = 77,
    eCond_HitByCollider = 78,
    eCond_IsTypeOfGMTCollide = 79,
    eCond_IsInComport = 80,
    eCond_IsInReflexComport = 81,
    eCond_IsInAction = 82,
    eCond_ChangeActionEnable = 83,
    eCond_EngineReinitRequested = 84,
    eCond_IsThereMechEvent = 85,
    eCond_CollisionWP = 86,
    eCond_IsCustomBitSet = 87,
    eCond_IsPersoActive = 88,
    eCond_CheckActionEnd = 89,
    eCond_IsCurrentStateCustomBitSet = 90,
    eCond_IsGiBlock = 91,
    eCond_IsMechanicBlock = 92,
    eCond_IsMechanicAnimation = 93,
    eCond_IsMechanicCollide = 94,
    eCond_IsMechanicGravity = 95,
    eCond_IsMechanicTilt = 96,
    eCond_IsMechanicGi = 97,
    eCond_IsMechanicClimb = 98,
    eCond_IsMechanicOnGround = 99,
    eCond_IsMechanicSpider = 100,
    eCond_IsMechanicShoot = 101,
    eCond_IsMechanicSwim = 102,
    eCond_IsMechanicNeverFall = 103,
    eCond_IsMechanicCollisionControl = 104,
    eCond_IsMechanicKeepSpeedZ = 105,
    eCond_IsMechanicSpeedLimit = 106,
    eCond_IsMechanicInertia = 107,
    eCond_IsMechanicStream = 108,
    eCond_IsMechanicStickOnPlatform = 109,
    eCond_IsMechanicPatformCrash = 110,
    eCond_IsMechanicScale = 111,
    eCond_IsMechanicExec = 112,
    eCond_CanFall = 113,
    eCond_IsMechanicCrash = 114,
    eCond_IsNullVector = 115,
    eCond_HierIsSonOfActor = 116,
    eCond_IsMorphing = 117,
    eCond_CheckAnimEnd = 118,
    eCond_CheckAnimSmooth = 119,
    eCond_HasTheCapability = 120,
    eCond_HasOneOfTheCapabilities = 121,
    eCond_HasTheCapabilityNumber = 122,
    eCond_PersoHasTheCapability = 123,
    eCond_PersoHasOneOfTheCapabilities = 124,
    eCond_PersoHasTheCapabilityNumber = 125,
    eCond_MagnetIsActivated = 126,
    eCond_NEstPasEnCollisionAvecMap = 127,
    eCond_NEstPasEnCollisionAvecProjectile = 128,
    eCond_NEstPasEnCollisionAvecSecondCharact = 129,
    eCond_NEstPasEnCollisionAvecMainCharact = 130,
    eCond_NEstPasEnCollisionAvecAutresSecteurs = 131,
    eCond_IsInFamily = 132,
    eCond_IsInModel = 133,
    eCond_AJoypadIsConnected = 134,
    eCond_AKeyJustPressed = 135,
    eCond_AButtonPadJustPressed = 136,
    eCond_IsInDemoMode = 137,
    eCond_IsShapnessMax = 138,
    eCond_IsTooFar = 139,
    eCond_IsSubAnimPlaying = 140,
    eCond_TestCBSubAnim = 141,
    eCond_IsInSubAnim = 142,
    eCond_IsSubAnimNearEnd = 143,
    eCond_IsSameSPO = 144,
    eCond_PressedPadBut = 145,
    eCond_JustPressedPadBut = 146,
    eCond_ReleasedPadBut = 147,
    eCond_JustReleasedPadBut = 148,
    eCond_IsCinePlaying = 149,
    eCond_LoadInProgress = 150,
    eCond_SAV2LastError = 151,
    eCond_CheckMCStatus = 152,
    eCond_Cam_IsActive = 153,
    eCond_Cam_IsViewportOwner = 154,
    eCond_Cam_IsFlagNoDynamicTarget = 155,
    eCond_Cam_IsFlagNoAverageMoveTgtPerso = 156,
    eCond_Cam_IsFlagNoParseCutAngle = 157,
    eCond_Cam_IsFlagNoVisibility = 158,
    eCond_Cam_IsFlagNoVisibilityWithDynHie = 159,
    eCond_Cam_IsFlagNoDynChangeTheta = 160,
    eCond_Cam_IsFlagNoShiftUntilPosReached = 161,
    eCond_Cam_IsFlagNoDynSpeed = 162,
    eCond_Cam_IsFlagNoLinearParsing = 163,
    eCond_Cam_IsFlagNoLinearInertia = 164,
    eCond_Cam_IsFlagNoAngularParsing = 165,
    eCond_Cam_IsFlagNoAngularInertia = 166,
    eCond_Cam_IsFlagNoTargetParsing = 167,
    eCond_Cam_IsFlagNoTargetInertia = 168,
    eCond_Cam_IsFlagNoObstacle = 169,
    eCond_Cam_IsFlagFixedOrientation = 170,
    eCond_Cam_IsFlagForcedPosition = 171,
    eCond_Cam_IsFlagForcedTarget = 172,
    eCond_Cam_IsFlagForcedAxis = 173,
    eCond_SND_IsInStereoMode = 174,
    eCond_SND_IsMusicPlaying = 175,
    eCond_SND_IsVoicePlaying = 176,
    eCond_SND_IsEventValid = 177,
    eNbCond = 178,
} tdeCondId_;

typedef enum tdeObjectTreeInit_ {
    OTI_WhenGameStart = 0,
    OTI_MapLoaded = 1,
    OTI_ReinitTheMap = 2,
    OTI_LoadSavedGame = 3,
    OTI_PlayerDead = 4,
    OTI_WhenGoOutOfZone = 4,
    OTI_Always = 4,
    OTI_AlwaysCreated = 5,
} tdeObjectTreeInit_;

typedef enum tdeDsgVarTypeId_ {
    eDsgVarType_Boolean = 0,
    eDsgVarType__128To127 = 1,
    eDsgVarType_0To255 = 2,
    eDsgVarType__32768To32767 = 3,
    eDsgVarType_0To65535 = 4,
    eDsgVarType_Integer = 5,
    eDsgVarType_PositiveInteger = 6,
    eDsgVarType_Float = 7,
    eDsgVarType_Vector = 8,
    eDsgVarType_List = 9,
    eDsgVarType_Comport = 10,
    eDsgVarType_Action = 11,
    eDsgVarType_Caps = 12,
    eDsgVarType_Input = 13,
    eDsgVarType_SoundEvent = 14,
    eDsgVarType_Light = 15,
    eDsgVarType_GameMaterial = 16,
    eDsgVarType_VisualMaterial = 17,
    eDsgVarType_Perso = 18,
    eDsgVarType_WayPoint = 19,
    eDsgVarType_Graph = 20,
    eDsgVarType_Text = 21,
    eDsgVarType_SuperObject = 22,
    eDsgVarType_SOLinks = 23,
    eDsgVarType_IntegerArray = 24,
    eDsgVarType_FloatArray = 25,
    eDsgVarType_VectorArray = 26,
    eDsgVarType_PersoArray = 27,
    eDsgVarType_WayPointArray = 28,
    eDsgVarType_GraphArray = 29,
    eDsgVarType_TextArray = 30,
    eDsgVarType_SuperObjectArray = 31,
    eDsgVarType_SOLinksArray = 32,
    eDsgVarType_SoundEventArray = 33,
    eDsgVarType_VisualMatArray = 34,
    eNbDsgVarType = 35,
} tdeDsgVarTypeId_;

typedef enum anon_enum_00c67f96 {
    DNM_eMIC_Error = -1,
    DNM_eCamera = 0,
    DNM_eBase = 1,
} anon_enum_00c67f96;

typedef enum MAT_tdeTranformationType_ {
    MAT_eTransform_Uninitialized = 0,
    MAT_eTransform_Identity = 1,
    MAT_eTransform_Translation = 2,
    MAT_eTransform_Zoom = 3,
    MAT_eTransform_Scale = 4,
    MAT_eTransform_Rotation = 5,
    MAT_eTransform_RotationZoom = 6,
    MAT_eTransform_RotationScale = 7,
    MAT_eTransform_ComplexRotationScale = 8,
    MAT_eTransform_Undefined = 9,
} MAT_tdeTranformationType_;

struct tdstComport_ {
    tdstTreeInterpret_* p_stRules; /* +0x0 */
    tdstTreeInterpret_* p_stSchedule; /* +0x4 */
    unsigned char ucNbRules; /* +0x8 */
};

struct GLD_tdstViewportAttributes_ {
    unsigned int dwInitialHeight; /* +0x0 */
    unsigned int dwInitialWidth; /* +0x4 */
    unsigned int dwHeight; /* +0x8 */
    unsigned int dwWidth; /* +0xc */
    unsigned int dwTopInPix; /* +0x10 */
    unsigned int dwBottomInPix; /* +0x14 */
    unsigned int dwLeftInPix; /* +0x18 */
    unsigned int dwRightInPix; /* +0x1c */
    unsigned int dwTopInPixForClip; /* +0x20 */
    unsigned int dwBottomInPixForClip; /* +0x24 */
    unsigned int dwLeftInPixForClip; /* +0x28 */
    unsigned int dwRightInPixForClip; /* +0x2c */
    unsigned int dwWidthInPercent; /* +0x30 */
    unsigned int dwHeightInPercent; /* +0x34 */
    unsigned int dwClipTopInPix; /* +0x38 */
    unsigned int dwClipBottomInPix; /* +0x3c */
    unsigned int dwClipLeftInPix; /* +0x40 */
    unsigned int dwClipRightInPix; /* +0x44 */
    unsigned int dwClipTopInPerMille; /* +0x48 */
    unsigned int dwClipBottomInPerMille; /* +0x4c */
    unsigned int dwClipLeftInPerMille; /* +0x50 */
    unsigned int dwClipRightInPerMille; /* +0x54 */
    int iOffsetPosX; /* +0x58 */
    int iOffsetPosY; /* +0x5c */
    int p_cVirtualScreen; /* +0x60 */
    int lPitch; /* +0x64 */
    int p_vSpecificToXD; /* +0x68 */
    short hDevice; /* +0x6c */
    short hViewport; /* +0x6e */
};

struct tdstMSWay_ {
    WP_tdstGraph_* m_hPath; /* +0x0 */
    int m_lIndex; /* +0x4 */
    char m_bIsCircular; /* +0x8 */
};

struct LST2_tdstAnchorToZDX_tdxHandleToZdxIndexListOpt {
    tdstZdxIndexList_* hFirstElementOpt; /* +0x0 */
    int lNumberOfElementsOpt; /* +0x4 */
};

struct tdstZoneSetList_ {
    LST2_tdstAnchorToZDX_tdxHandleToZdxIndexListOpt hZdxIndexList; /* +0x0 */
};

struct LST2_tdstAnchorTotdxHandleToTransitionOpt {
    tdstTransition_* hFirstElementOpt; /* +0x0 */
    int lNumberOfElementsOpt; /* +0x4 */
};

struct LST2_tdstAnchorTotdxHandleToProhibitOpt {
    tdstProhibit_* hFirstElementOpt; /* +0x0 */
    int lNumberOfElementsOpt; /* +0x4 */
};

struct tdstState_ {
    tdstAnim3d_* p_stAnim; /* +0x0 */
    LST2_tdstAnchorTotdxHandleToTransitionOpt hForTransitionArray; /* +0x4 */
    LST2_tdstAnchorTotdxHandleToProhibitOpt hForProhibitArray; /* +0xc */
    tdstState_* h_NextState; /* +0x14 */
    int h_LinkedMechanicsIdCard; /* +0x18 */
    int szLevelList; /* +0x1c */
    int szAnimationSectionName; /* +0x20 */
    unsigned char ucRepeatAnimation; /* +0x24 */
    signed char scSpeedAnim; /* +0x25 */
    unsigned char ucTransitionStatusFlag; /* +0x26 */
    unsigned char ucCustomBits; /* +0x27 */
};

struct tdstPhysicalCollSet_ {
    COL_tdstCollideObject_* hZdm; /* +0x0 */
    COL_tdstCollideObject_* hZdd; /* +0x4 */
    COL_tdstCollideObject_* hZde; /* +0x8 */
    COL_tdstCollideObject_* hZdr; /* +0xc */
};

union HIE_tduLinkedObject_ {
    HIE_tdstSuperObject_* p_stSuperObject; /* +0x0 */
    GEO_tdstGeometricObject_* p_stGeometricObject; /* +0x0 */
    PO_tdstPhysicalObject_* p_stPhysicalObject; /* +0x0 */
    IPO_tdstInstanciatedPhysicalObject_* p_stInstanciatedPhysicalObject; /* +0x0 */
    SECT_tdstSector_* p_stSector; /* +0x0 */
    tdstEngineObject_* p_stCharacter; /* +0x0 */
    GLI_tdstLight_* p_stLight; /* +0x0 */
    HIE_tdstModifierObject_* p_stModifierObject; /* +0x0 */
    int p_Void; /* +0x0 */
};

struct MTH3D_tdstVector_ {
    float xX; /* +0x0 */
    float xY; /* +0x4 */
    float xZ; /* +0x8 */
};

struct HIE_tdstSuperObject_ {
    unsigned int ulTypeOfLinkedObject; /* +0x0 */
    HIE_tduLinkedObject_ hLinkedObject; /* +0x4 */
    HIE_tdstSuperObject_* hFirstElementDyn; /* +0x8 */
    HIE_tdstSuperObject_* hLastElementDyn; /* +0xc */
    int lNumberOfElementsDyn; /* +0x10 */
    HIE_tdstSuperObject_* hNextBrotherDyn; /* +0x14 */
    HIE_tdstSuperObject_* hPrevBrotherDyn; /* +0x18 */
    HIE_tdstSuperObject_* hFatherDyn; /* +0x1c */
    MAT_tdstTransformation_* hLocalMatrix; /* +0x20 */
    MAT_tdstTransformation_* hGlobalMatrix; /* +0x24 */
    int lLastComputeFrame; /* +0x28 */
    int lDrawModeMask; /* +0x2c */
    unsigned int ulFlags; /* +0x30 */
    int hVisualBoundingVolume; /* +0x34 */
    int hCollideBoundingVolume; /* +0x38 */
    MTH3D_tdstVector_ stSemiLookAtVector; /* +0x3c */
    float fTransparenceLevel; /* +0x48 */
    unsigned int ulOutlineColor; /* +0x4c */
    int lDisplayPrioriry; /* +0x50 */
    int lIL_Status; /* +0x54 */
    MTH3D_tdstVector_ stIL_AmbientColor; /* +0x58 */
    MTH3D_tdstVector_ stIL_ParallelDirection; /* +0x64 */
    MTH3D_tdstVector_ stIL_ParallelColor; /* +0x70 */
    unsigned char ucSuperImposedOnWhichViewport; /* +0x7c */
    unsigned char bIsSPO; /* +0x7d */
    unsigned char xTransition; /* +0x7e */
};

struct MTH4D_tdstVector_ {
    float xX; /* +0x0 */
    float xY; /* +0x4 */
    float xZ; /* +0x8 */
    float xW; /* +0xc */
} __attribute__((aligned(16)));

struct MTH4D_tdstMatrix_ {
    MTH4D_tdstVector_ stCol_0; /* +0x0 */
    MTH4D_tdstVector_ stCol_1; /* +0x10 */
    MTH4D_tdstVector_ stCol_2; /* +0x20 */
    MTH4D_tdstVector_ stCol_3; /* +0x30 */
};

struct MAT_tdstTransformation_ {
    MAT_tdeTranformationType_ eType; /* +0x0 */
    unsigned char _extractor_padding_00[12]; /* implicitly added by extractor; +0x4..0xf */
    MTH4D_tdstMatrix_ stTransformMatrix; /* +0x10 */
    MTH4D_tdstVector_ stScaleVector; /* +0x50 */
};

struct GEO_tdstColor_ {
    float xR; /* +0x0 */
    float xG; /* +0x4 */
    float xB; /* +0x8 */
    float xA; /* +0xc */
};

struct GLI_tdstZBufferForLight_ {
    int lSizeX; /* +0x0 */
    int lSizeY; /* +0x4 */
    float fCoefX; /* +0x8 */
    float fCoefY; /* +0xc */
    int p_stZBufferMap; /* +0x10 */
    int p_stMiddleZBufferMap; /* +0x14 */
};

struct GLI_tdstLight_ {
    int b_lOnOff; /* +0x0 */
    int bThisLightIsZBuffered; /* +0x4 */
    int lTypeOfLight; /* +0x8 */
    float xFar; /* +0xc */
    float xNear; /* +0x10 */
    float xLittleAlpha; /* +0x14 */
    float xBigAlpha; /* +0x18 */
    float xLittleTangent; /* +0x1c */
    float xBigTangent; /* +0x20 */
    unsigned char _extractor_padding_00[12]; /* implicitly added by extractor; +0x24..0x2f */
    MAT_tdstTransformation_ stMatrix; /* +0x30 */
    GEO_tdstColor_ stColor; /* +0x90 */
    float SqNear; /* +0xa0 */
    float SqFar; /* +0xa4 */
    float OOSqDiv; /* +0xa8 */
    GLI_tdstZBufferForLight_ stZBuffer; /* +0xac */
    unsigned char bValid; /* +0xc4 */
    unsigned char ucObjectLighted; /* +0xc5 */
    unsigned char bIsPainting; /* +0xc6 */
    unsigned char ucIsAlpha; /* +0xc7 */
    MTH3D_tdstVector_ xInter_Min_Pos; /* +0xc8 */
    MTH3D_tdstVector_ xExter_Min_Pos; /* +0xd4 */
    MTH3D_tdstVector_ xInter_Max_Pos; /* +0xe0 */
    MTH3D_tdstVector_ xExter_Max_Pos; /* +0xec */
    MTH3D_tdstVector_ xCenterBox; /* +0xf8 */
    float xRadius; /* +0x104 */
    float xIntensity_Min; /* +0x108 */
    float xIntensity_Max; /* +0x10c */
    GEO_tdstColor_ stBackgroundColor; /* +0x110 */
    int bCreatesShadows; /* +0x120 */
};

union tduIdInterpret_ {
    tdeCondId_ eCondId; /* +0x0 */
    tdeKeyWordId_ eKeyWordId; /* +0x0 */
    tdeOperatorId_ eOperatorId; /* +0x0 */
    tdeFuncId_ eFuncId; /* +0x0 */
    tdeProcedureId_ eProcedureId; /* +0x0 */
    tdeFieldId_ eFieldId; /* +0x0 */
    tdeMetaActionId_ eMetaActionId; /* +0x0 */
    IPT_tdstEntryElement_* hInputAction; /* +0x0 */
};

struct RGBAComponent_ {
    unsigned char Red; /* +0x0 */
    unsigned char Green; /* +0x1 */
    unsigned char Blue; /* +0x2 */
    unsigned char Alpha; /* +0x3 */
};

union RGBAStruct_ {
    int Color; /* +0x0 */
    RGBAComponent_ Component; /* +0x0 */
};

union tduGetSetParamForNode_ {
    float xValue; /* +0x0 */
    int lValue; /* +0x0 */
    unsigned int ulValue; /* +0x0 */
    short wValue; /* +0x0 */
    unsigned short uwValue; /* +0x0 */
    char cValue; /* +0x0 */
    unsigned char ucValue; /* +0x0 */
    RGBAStruct_ ColorValue; /* +0x0 */
    int szString; /* +0x0 */
    tdstEngineObject_* p_stEngObjValue; /* +0x0 */
    tdstState_* tdxstHandleToState; /* +0x0 */
    HIE_tdstSuperObject_* hSuperObject; /* +0x0 */
    tdstSuperObjectLinks_* hSOLinks; /* +0x0 */
    WP_tdstWayPoint_* m_hWayPoint; /* +0x0 */
    unsigned short xMask; /* +0x0 */
    tdstLipsSynchroTable_* hLipsSynchro; /* +0x0 */
    tdstObjectsTablesList_* hObjectTable; /* +0x0 */
    tdstFamilyList_* hFamily; /* +0x0 */
    _SND_tdstBlockEvent* pSoundEvent; /* +0x0 */
    tdstComport_* pComport; /* +0x0 */
    int hText; /* +0x0 */
    tdstParticleGenerator_* hParticleGenerator; /* +0x0 */
    GMT_tdstGameMaterial_* hGameMaterial; /* +0x0 */
    GLI_tdstMaterial_* hVisualMaterial; /* +0x0 */
    AI_tdstAIModel_* p_stModel; /* +0x0 */
    MTH3D_tdstVector_* p_stVectorValue; /* +0x0 */
    GLI_tdstLight_* p_stLight; /* +0x0 */
    WP_tdstGraph_* hGraph; /* +0x0 */
    tdstMacro_* p_stMacro; /* +0x0 */
    CINE_tdstCine_* p_stCine; /* +0x0 */
};

union anon_0 {
    tduIdInterpret_ uId; /* +0x0 */
    tduGetSetParamForNode_ uParam; /* +0x0 */
};

struct tdstMSLight_ {
    unsigned char bLocalLight; /* +0x0 */
    unsigned char bOnlyLocalLight; /* +0x1 */
    unsigned char bGiroPhare; /* +0x2 */
    unsigned char bPulsing; /* +0x3 */
    MTH3D_tdstVector_ stOffsetVect; /* +0x4 */
    MTH3D_tdstVector_ stAngle; /* +0x10 */
    float xStepGiro; /* +0x1c */
    float xStepPulse; /* +0x20 */
    float xMaxRangePulse; /* +0x24 */
    float xGiroAngle; /* +0x28 */
    GLI_tdstLight_* p_stLight; /* +0x2c */
    GEO_tdstGeometricObject_* p_stVisuLight; /* +0x30 */
    SECT_tdstListOfDNMLights_* hLightInSector; /* +0x34 */
    unsigned char ucNbRLIUse; /* +0x38 */
    unsigned char ucFirstRLI; /* +0x39 */
    unsigned char ucSecondRLI; /* +0x3a */
    float ucBlendPercent; /* +0x3c */
};

struct _JFFTXT_ {
    int pString; /* +0x0 */
    float a3_Pos[3]; /* +0x4 */
    float xTempSize; /* +0x10 */
    unsigned int ulColor; /* +0x14 */
    unsigned char ucTransparency; /* +0x18 */
    unsigned char bFrozenDisplay; /* +0x19 */
    unsigned char bOther; /* +0x1a */
    int EffectParameter; /* +0x1c */
    unsigned char ucForcedColor; /* +0x20 */
    unsigned char DestinationViewport; /* +0x21 */
    unsigned char ucDrawThisStringDuringPauseGame; /* +0x22 */
    unsigned char ucDrawThisStringDuringPauseInventory; /* +0x23 */
    unsigned char ucDrawThisStringDuringSaveGame; /* +0x24 */
};

struct LST2_tdstAnchorToFIL_tdxHandleToFileNameListElementDyn {
    FIL_tdstFileNameListElement_* hFirstElementDyn; /* +0x0 */
    FIL_tdstFileNameListElement_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
};

struct FIL_tdstFileNameList_ {
    LST2_tdstAnchorToFIL_tdxHandleToFileNameListElementDyn hFileNameListAnchor; /* +0x0 */
};

struct tdstSectInfo_ {
    HIE_tdstSuperObject_* hCurrentSector; /* +0x0 */
    SECT_tdstListOfSOCharacters_* hNodeInSector; /* +0x4 */
    MTH3D_tdstVector_ stPreviousPosition; /* +0x8 */
    HIE_tdstSuperObject_* hSectorSynchroCharacter; /* +0x14 */
};

struct SECT_tdstListOfDNMLights_ {
    GLI_tdstLight_* hDNMLights; /* +0x0 */
    SECT_tdstListOfDNMLights_* hNextBrotherDyn; /* +0x4 */
    SECT_tdstListOfDNMLights_* hPrevBrotherDyn; /* +0x8 */
    LST2_tdstAnchorToSECT_tdxHandleOfElementLstDNMLightsDyn* hFatherDyn; /* +0xc */
};

struct COL_tdstBoundingSphere_ {
    MTH4D_tdstVector_ stCenterPoint; /* +0x0 */
    float xRadius; /* +0x10 */
};

struct GLI_tdst2DVertex_ {
    float xX; /* +0x0 */
    float xY; /* +0x4 */
    float xOoZ; /* +0x8 */
};

struct GLI_tdstCamera_ {
    int lCameraMode; /* +0x0 */
    unsigned char _extractor_padding_00[12]; /* implicitly added by extractor; +0x4..0xf */
    MAT_tdstTransformation_ stMatrix; /* +0x10 */
    float xAlphaX; /* +0x70 */
    float xAlphaY; /* +0x74 */
    float xNear; /* +0x78 */
    float xFar; /* +0x7c */
    float xScreen; /* +0x80 */
    GLI_tdst2DVertex_ stScale; /* +0x84 */
    GLI_tdst2DVertex_ stTrans; /* +0x90 */
    float xXProjectionRatio; /* +0x9c */
    float xYProjectionRatio; /* +0xa0 */
    MTH3D_tdstVector_ stNormPlaneLeft; /* +0xa4 */
    float xDistPlaneLeft; /* +0xb0 */
    MTH3D_tdstVector_ stNormPlaneRight; /* +0xb4 */
    float xDistPlaneRight; /* +0xc0 */
    MTH3D_tdstVector_ stNormPlaneUp; /* +0xc4 */
    float xDistPlaneUp; /* +0xd0 */
    MTH3D_tdstVector_ stNormPlaneDown; /* +0xd4 */
    float xDistPlaneDown; /* +0xe0 */
    float xRatio; /* +0xe4 */
    unsigned char ucCameraTransparency; /* +0xe8 */
    float xTranspDist; /* +0xec */
    unsigned char bCameraIsMirrored; /* +0xf0 */
};

struct _tdstDefCharacter {
    unsigned short uwX; /* +0x0 */
    unsigned short uwY; /* +0x2 */
    unsigned short uwH; /* +0x4 */
    unsigned short uwW; /* +0x6 */
    unsigned short uwXBlackBox; /* +0x8 */
    short wYBaseLine; /* +0xa */
    unsigned char ucRefToFontBitmap; /* +0xc */
    unsigned char ucDef; /* +0xd */
};

struct tdstMicro_ {
    MAT_tdstTransformation_* hMicroMatrix; /* +0x0 */
    unsigned char bIsActive; /* +0x4 */
};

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

struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstDNMLightsDyn {
    SECT_tdstListOfDNMLights_* hFirstElementDyn; /* +0x0 */
    SECT_tdstListOfDNMLights_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
};

struct _RollOffParam {
    int rDistSatur; /* +0x0 */
    int rDistBackGround; /* +0x4 */
    unsigned char ucBackgroundVol; /* +0x8 */
};

struct tdstMSSound_ {
    _RollOffParam stRollOff; /* +0x0 */
    HIE_tdstSuperObject_* hMechaCharacter; /* +0xc */
};

struct COL_tdstParallelBox_ {
    MTH4D_tdstVector_ stMinPoint; /* +0x0 */
    MTH4D_tdstVector_ stMaxPoint; /* +0x10 */
};

struct tdstObjectsTablesList_ {
    tdstObjectsTableElement_* d_stObjectsTable; /* +0x0 */
    tdstObjectsTableElement_* d_stInitObjectsTable; /* +0x4 */
    unsigned short wNumberOfElement; /* +0x8 */
    unsigned short wZDxUsed; /* +0xa */
};

struct MTH_stRotation {
    float m_xAngle; /* +0x0 */
    MTH3D_tdstVector_ m_stAxis; /* +0x4 */
};

struct MTH_stMove {
    MTH3D_tdstVector_ m_stLinear; /* +0x0 */
    MTH_stRotation m_stAngular; /* +0xc */
};

struct anon_1 {
    float m_xAngle; /* +0x0 */
    MTH3D_tdstVector_ m_stAxis; /* +0x4 */
};

struct anon_2 {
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
    anon_1 m_stData6; /* +0x34 */
    anon_2 m_stData7; /* +0x44 */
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

union tdu_KeyWordElementUnion_ {
    short swJoyNumber; /* +0x0 */
    short swJoyAction; /* +0x0 */
    short swJoyValueMin; /* +0x0 */
    short swJoyValueMax; /* +0x0 */
    short swPadNumber; /* +0x0 */
    short swPadAction; /* +0x0 */
    short swKey; /* +0x0 */
    short swKeyWord; /* +0x0 */
    short swMouseAction; /* +0x0 */
    short swMouseValueMin; /* +0x0 */
    short swMouseValueMax; /* +0x0 */
    IPT_tdstEntryElement_* hEntryElement; /* +0x0 */
    unsigned int ulNumberOfSequence; /* +0x0 */
};

struct IPT_tdstKeyWordElement_ {
    tdu_KeyWordElementUnion_ u_ElementUnion; /* +0x0 */
    tdu_KeyWordElementUnion_ u_ElementUnionDefault; /* +0x4 */
    unsigned char ucResult; /* +0x8 */
    unsigned char ucMinCounterInput; /* +0x9 */
    unsigned char ucMaxCounterInput; /* +0xa */
};

struct tdstBrain_ {
    AI_tdstMind_* p_stMind; /* +0x0 */
    GMT_tdstGameMaterial_* hLastCollidedGoThroughMaterial; /* +0x4 */
    unsigned char bWarnMechanicsFlag; /* +0x8 */
    unsigned char bActiveDuringTransition; /* +0x9 */
};

struct COL_tdstCollideObject_ {
    short xNbPoints; /* +0x0 */
    short xNbElements; /* +0x2 */
    short xNbParallelBoxes; /* +0x4 */
    MTH3D_tdstVector_* d_stListOfPoints; /* +0x8 */
    int d_xListOfElementsTypes; /* +0xc */
    int d_stListOfElements; /* +0x10 */
    COL_tdstOctree_* p_stOctree; /* +0x14 */
    COL_tdstParallelBox_* d_stListOfParallelBoxes; /* +0x18 */
    float xBoudingSphereRadius; /* +0x1c */
    MTH4D_tdstVector_ xBoudingSphereCenter; /* +0x20 */
};

struct tdstTransparentSuperObjectForCamera_ {
    HIE_tdstSuperObject_* hSuperObject; /* +0x0 */
    int lInitialDrawMask; /* +0x4 */
    float fInitialTransparenceLevel; /* +0x8 */
    float fCurrentTransparencyLevel; /* +0xc */
    unsigned char bIncrease; /* +0x10 */
};

struct LST2_tdstAnchorToWP_tdHandleOfArcDyn {
    WP_tdstArc_* hFirstElementDyn; /* +0x0 */
    WP_tdstArc_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
};

struct WP_tdstListOfArc_ {
    LST2_tdstAnchorToWP_tdHandleOfArcDyn m_hArc; /* +0x0 */
};

struct tdstTreeInterpret_ {
    tdstNodeInterpret_* p_stNodeInterpret; /* +0x0 */
};

struct AI_tdstMind_ {
    AI_tdstAIModel_* p_stAIModel; /* +0x0 */
    tdstIntelligence_* p_stIntelligence; /* +0x4 */
    tdstIntelligence_* p_stReflex; /* +0x8 */
    tdstDsgMem_* p_stDsgMem; /* +0xc */
    unsigned char bDoingIntel; /* +0x10 */
};

struct tdstNodeInterpret_ {
    anon_0 uDummy; /* +0x0 */
    unsigned short uwNodeToSkip; /* +0x4 */
    unsigned char ucDepth; /* +0x6 */
    unsigned char eType; /* +0x7 */
};

struct GMT_tdstGameMaterial_ {
    int hSoundMaterial; /* +0x0 */
    GMT_tdstCollideMaterial_* hCollideMaterial; /* +0x4 */
};

struct LST2_tdstAnchorTotdxHandleToStateOpt {
    tdstState_* hFirstElementOpt; /* +0x0 */
    int lNumberOfElementsOpt; /* +0x4 */
};

struct LST2_tdstAnchorTotdxHandleToSubAnimOpt {
    tdstSubAnim_* hFirstElementOpt; /* +0x0 */
    int lNumberOfElementsOpt; /* +0x4 */
};

struct LST2_tdstAnchorTotdxHandleToObjectsTablesListOpt {
    tdstObjectsTablesList_* hFirstElementOpt; /* +0x0 */
    int lNumberOfElementsOpt; /* +0x4 */
};

struct tdstFamilyList_ {
    tdstFamilyList_* hNextBrotherDyn; /* +0x0 */
    tdstFamilyList_* hPrevBrotherDyn; /* +0x4 */
    LST2_tdstAnchorTotdxHandleToFamilyListDyn* hFatherDyn; /* +0x8 */
    int otObjectFamilyType; /* +0xc */
    LST2_tdstAnchorTotdxHandleToStateOpt hForStateArray; /* +0x10 */
    LST2_tdstAnchorTotdxHandleToSubAnimOpt hForSubAnimArray; /* +0x18 */
    tdstObjectsTablesList_* h_DefaultObjectsTable; /* +0x20 */
    LST2_tdstAnchorTotdxHandleToObjectsTablesListOpt hForObjectsTablesList; /* +0x24 */
    COL_tdstBoundingSphere_* hBoundingSphere; /* +0x2c */
    tdstLipsSynchValue_* ax_stLipsSynchValues; /* +0x30 */
    unsigned int ulNumberLipSynchValues; /* +0x34 */
    unsigned int ulLipsChannel; /* +0x38 */
    unsigned int ulNumberOfChannels; /* +0x3c */
    unsigned char ucPriority; /* +0x40 */
    unsigned char ucOptimized; /* +0x41 */
    unsigned char ucStorageBank; /* +0x42 */
    unsigned char ucProperties; /* +0x43 */
};

struct LST2_tdstAnchorToWP_tdhGraphNodeDyn {
    WP_tdstGraphNode_* hFirstElementDyn; /* +0x0 */
    WP_tdstGraphNode_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
};

struct IPO_tdstInstanciatedPhysicalObject_ {
    PO_tdstPhysicalObject_* _hPhysicalObject; /* +0x0 */
    int _hCurrentRadiosity; /* +0x4 */
    int a_hRadiosity; /* +0x8 */
    HIE_tdstSuperObject_* hPortalCamera; /* +0xc */
    unsigned int ulLastTransitionID; /* +0x10 */
    float fLastRatioUsed; /* +0x14 */
};

struct WP_tdstGraph_ {
    LST2_tdstAnchorToWP_tdhGraphNodeDyn m_hListOfNode; /* +0x0 */
};

struct stInterpolatedPosition {
    float stRot[4]; /* +0x0 */
    float stRotSca[4]; /* +0x10 */
    MTH3D_tdstVector_ stPos; /* +0x20 */
    MTH3D_tdstVector_ stVecSca; /* +0x2c */
    float xPercent; /* +0x38 */
};

struct tdstAChannel_ {
    HIE_tdstSuperObject_* hSupObject; /* +0x0 */
    HIE_tdstSuperObject_* hZoomSupObject; /* +0x4 */
    tdstAChannel_* p_stNextActiveChannel; /* +0x8 */
    tdstAChannel_* p_stFatherChannel; /* +0xc */
    stInterpolatedPosition ax_InterpolatedPositions[2]; /* +0x10 */
    unsigned char ucNbInterpolatedPositions; /* +0x88 */
    unsigned char bControlledChannel; /* +0x89 */
    unsigned char bLipsChannel; /* +0x8a */
    unsigned char bActiveChannel; /* +0x8b */
};

struct WP_tdstGraphNode_ {
    WP_tdstGraphNode_* hNextBrotherDyn; /* +0x0 */
    WP_tdstGraphNode_* hPrevBrotherDyn; /* +0x4 */
    LST2_tdstAnchorToWP_tdhGraphNodeDyn* hFatherDyn; /* +0x8 */
    WP_tdstWayPoint_* m_hWayPoint; /* +0xc */
    int m_lTypeOfWP; /* +0x10 */
    int m_lTypeOfWPInit; /* +0x14 */
    WP_tdstListOfArc_* m_hListOfArc; /* +0x18 */
};

struct tdstViewportManagement_ {
    HIE_tdstSuperObject_* hCamera; /* +0x0 */
    HIE_tdstSuperObject_* hTempCamera; /* +0x4 */
    GLI_tdstCamera_* p_stCamera; /* +0x8 */
    unsigned char bValid; /* +0xc */
};

struct LST2_tdstAnchorTotdxHandleToFamilyListDyn {
    tdstFamilyList_* hFirstElementDyn; /* +0x0 */
    tdstFamilyList_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
};

union tduGetSetParam_ {
    float xValue; /* +0x0 */
    int lValue; /* +0x0 */
    unsigned int ulValue; /* +0x0 */
    short wValue; /* +0x0 */
    unsigned short uwValue; /* +0x0 */
    char cValue; /* +0x0 */
    unsigned char ucValue; /* +0x0 */
    unsigned char bf7Value : 7; /* bit 0, byte +0x0 */
    unsigned char bf6Value : 6; /* bit 0, byte +0x0 */
    unsigned char bf5Value : 5; /* bit 0, byte +0x0 */
    unsigned char bf4Value : 4; /* bit 0, byte +0x0 */
    unsigned char bf3Value : 3; /* bit 0, byte +0x0 */
    unsigned char bf2Value : 2; /* bit 0, byte +0x0 */
    unsigned char bf1Value : 1; /* bit 0, byte +0x0 */
    RGBAStruct_ ColorValue; /* +0x0 */
    int szString; /* +0x0 */
    tdstEngineObject_* p_stEngObjValue; /* +0x0 */
    tdstState_* tdxstHandleToState; /* +0x0 */
    HIE_tdstSuperObject_* hSuperObject; /* +0x0 */
    tdstSuperObjectLinks_* hSOLinks; /* +0x0 */
    WP_tdstWayPoint_* m_hWayPoint; /* +0x0 */
    unsigned short xMask; /* +0x0 */
    tdstLipsSynchroTable_* hLipsSynchro; /* +0x0 */
    tdstObjectsTablesList_* hObjectTable; /* +0x0 */
    tdstFamilyList_* hFamily; /* +0x0 */
    _SND_tdstBlockEvent* pSoundEvent; /* +0x0 */
    tdstComport_* pComport; /* +0x0 */
    int hText; /* +0x0 */
    tdstParticleGenerator_* hParticleGenerator; /* +0x0 */
    GMT_tdstGameMaterial_* hGameMaterial; /* +0x0 */
    GLI_tdstMaterial_* hVisualMaterial; /* +0x0 */
    AI_tdstAIModel_* p_stModel; /* +0x0 */
    MTH3D_tdstVector_ stVectorValue; /* +0x0 */
    GLI_tdstLight_* p_stLight; /* +0x0 */
    WP_tdstGraph_* hGraph; /* +0x0 */
    tdstMacro_* p_stMacro; /* +0x0 */
    CINE_tdstCine_* p_stCine; /* +0x0 */
};

struct tdstMacro_ {
    tdstTreeInterpret_* p_stInitTree; /* +0x0 */
    tdstTreeInterpret_* p_stCurrentTree; /* +0x4 */
};

struct tdstInternalStructurCineinfo_ {
    MTH3D_tdstVector_ stShiftTarget; /* +0x0 */
    MTH3D_tdstVector_ stShiftPos; /* +0xc */
    float xDistMin; /* +0x18 */
    float xDistMax; /* +0x1c */
    float xBoundDistMin; /* +0x20 */
    float xBoundDistMax; /* +0x24 */
    float xAngleAlpha; /* +0x28 */
    float xAngleShiftAlpha; /* +0x2c */
    float xAngleTheta; /* +0x30 */
    float xAngleShiftTheta; /* +0x34 */
    float xLinearSpeed; /* +0x38 */
    float xLinearIncreaseSpeed; /* +0x3c */
    float xLinearDecreaseSpeed; /* +0x40 */
    float xAngularSpeed; /* +0x44 */
    float xAngularIncreaseSpeed; /* +0x48 */
    float xAngularDecreaseSpeed; /* +0x4c */
    float xTargetSpeed; /* +0x50 */
    float xTargetIncreaseSpeed; /* +0x54 */
    float xTargetDecreaseSpeed; /* +0x58 */
    float xFocal; /* +0x5c */
    float xZMin; /* +0x60 */
    float xZMax; /* +0x64 */
    HIE_tdstSuperObject_* hSuperObjectTargeted; /* +0x68 */
    HIE_tdstSuperObject_* hSecondSuperObjectTargeted; /* +0x6c */
    unsigned short uwDNMFlags; /* +0x70 */
    unsigned short uwIAFlags; /* +0x72 */
    e_ucListViewport_ eTypeOfViewport; /* +0x74 */
    char cChannel; /* +0x78 */
    unsigned char bIsActive; /* +0x79 */
    unsigned char bDebugCamera; /* +0x7a */
};

struct _stTimerCount {
    unsigned long m_ulLowPart; /* +0x0 */
    unsigned long m_ulHighPart; /* +0x8 */
};

struct stColliderInfo_ {
    int a_stColliderActors[2]; /* +0x0 */
    MTH3D_tdstVector_ a_stColliderVectors[2]; /* +0x8 */
    float a_xColliderReals[2]; /* +0x20 */
    unsigned char ucColliderType; /* +0x28 */
    unsigned char ucColliderPriority; /* +0x29 */
    unsigned char a2_ucUnused[2]; /* +0x2a */
};

struct tdstCollSet_ {
    tdstZdxList_* hZddList; /* +0x0 */
    tdstZdxList_* hZdeList; /* +0x4 */
    tdstZdxList_* hZdmList; /* +0x8 */
    tdstZdxList_* hZdrList; /* +0xc */
    tdstCsaList_* hZddActivationList; /* +0x10 */
    tdstCsaList_* hZdeActivationList; /* +0x14 */
    tdstCsaList_* hZdmActivationList; /* +0x18 */
    tdstCsaList_* hZdrActivationList; /* +0x1c */
    tdstZoneSetList_* hZddCurrentActivation; /* +0x20 */
    tdstZoneSetList_* hZdeCurrentActivation; /* +0x24 */
    tdstZoneSetList_* hZdrCurrentActivation; /* +0x28 */
    tdstZoneSetList_* hZdmCurrentActivation; /* +0x2c */
    unsigned int ulFBZddPriviligedZones; /* +0x30 */
    unsigned int ulFBZdePriviligedZones; /* +0x34 */
    unsigned int ulFBZdmPriviligedZones; /* +0x38 */
    unsigned int ulFBZdrPriviligedZones; /* +0x3c */
    unsigned char ucCollComputeFrequency; /* +0x40 */
    unsigned char ucCharacterPriority; /* +0x41 */
    unsigned char ucCollisionFlag; /* +0x42 */
    stColliderInfo_ stColliderInfo; /* +0x44 */
};

struct tdstCouple_ {
    unsigned short wChild; /* +0x0 */
    unsigned short wFather; /* +0x2 */
};

struct LST2_tdstAnchorToZDX_tdxHandleToGeoZdxListOpt {
    tdstCollideZdxList_* hFirstElementOpt; /* +0x0 */
    int lNumberOfElementsOpt; /* +0x4 */
};

struct tdstZdxList_ {
    LST2_tdstAnchorToZDX_tdxHandleToGeoZdxListOpt hGeoZdxList; /* +0x0 */
    unsigned short uwNumberOfZdx; /* +0x8 */
};

struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstCharacterDyn {
    SECT_tdstListOfSOCharacters_* hFirstElementDyn; /* +0x0 */
    SECT_tdstListOfSOCharacters_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
};

struct WP_tdstWayPoint_ {
    MTH3D_tdstVector_ m_stVertex; /* +0x0 */
    float m_xRadius; /* +0xc */
    HIE_tdstSuperObject_* m_hSuperObject; /* +0x10 */
};

struct tdstPLA_Hierarchy_ {
    unsigned int ulNbOfCouples; /* +0x0 */
    tdstCouple_* d_stCouples; /* +0x4 */
};

struct tdstPLA_Deformation_ {
    unsigned int ulNbOfDeformationLinks; /* +0x0 */
    tdstPLA_DeformationLink_* d_stDeformationLinks; /* +0x4 */
};

struct tdstFrame3d_ {
    tdstElement3d_* p_stArrayOfElts3d; /* +0x0 */
    MTH3D_tdstMatrix_* p_stAngularSpeedMatrix; /* +0x4 */
    MTH3D_tdstVector_* p_stLinearSpeedVector; /* +0x8 */
    tdstPLA_Hierarchy_ stHierarchy; /* +0xc */
    tdstPLA_Deformation_ stDeformation; /* +0x14 */
    tdstAnim3d_* p_stAnim; /* +0x1c */
    unsigned short uwFrameNumber; /* +0x20 */
    unsigned char ucMatrixUpdated; /* +0x22 */
    unsigned char ucCacheEntry; /* +0x23 */
};

struct LST2_tdstAnchorTotdxHandleToSubAnimInUseDyn {
    tdstSubAnimInUse_* hFirstElementDyn; /* +0x0 */
    tdstSubAnimInUse_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
};

struct tdst3dData_ {
    tdstState_* h_InitialState; /* +0x0 */
    tdstState_* h_CurrentState; /* +0x4 */
    tdstState_* h_FirstStateOfAction; /* +0x8 */
    tdstObjectsTablesList_* h_InitialObjectsTable; /* +0xc */
    tdstObjectsTablesList_* h_CurrentObjectsTable; /* +0x10 */
    tdstFamilyList_* h_Family; /* +0x14 */
    unsigned char _extractor_padding_00[8]; /* implicitly added by extractor; +0x18..0x1f */
    MAT_tdstTransformation_ stGLIObjectMatrix; /* +0x20 */
    MAT_tdstTransformation_* p_stGLIObjectAbsoluteMatrix; /* +0x80 */
    float xCurrentFrame; /* +0x84 */
    unsigned char ucRepeatAnimation; /* +0x88 */
    unsigned char ucNextEvent; /* +0x89 */
    int d_ucEventActivation; /* +0x8c */
    tdstCouple_* p_stCurrentHieCouples; /* +0x90 */
    unsigned short wCurrentHieNbCouples; /* +0x94 */
    unsigned short wSizeOfArrayOfElts3d; /* +0x96 */
    tdstState_* h_StateInLastFrame; /* +0x98 */
    tdstState_* h_WantedState; /* +0x9c */
    float xForcedFrame; /* +0xa0 */
    unsigned char ucFlagEndState; /* +0xa4 */
    unsigned char ucFlagEndOfAnim; /* +0xa5 */
    tdstAChannel_* hArrayOfChannels; /* +0xa8 */
    unsigned int ulNumberOfChannels; /* +0xac */
    tdstAChannel_* hFirstActiveChannel; /* +0xb0 */
    tdstFrame3d_ stFrame3d; /* +0xb4 */
    LST2_tdstAnchorToCHN_tdxHandleToMorphElementDyn* hMorphChannelList; /* +0xd8 */
    unsigned int ulStartTime; /* +0xdc */
    unsigned int ulTimeDelay; /* +0xe0 */
    unsigned int ulTimePreviousFrame; /* +0xe4 */
    float xLastFrame; /* +0xe8 */
    unsigned char bStateJustModified; /* +0xec */
    unsigned char bSkipCurrentFrame; /* +0xed */
    GLI_tdstMaterial_* p_stShadowVisualMaterial; /* +0xf0 */
    GLI_tdstTexture_* p_stShadowTexture; /* +0xf4 */
    float xShadowScaleX; /* +0xf8 */
    float xShadowScaleY; /* +0xfc */
    short xShadowQuality; /* +0x100 */
    unsigned short uwNbEngineFrameSinceLastMechEvent; /* +0x102 */
    unsigned char ucFrameRate; /* +0x104 */
    unsigned char ucFlagModifState; /* +0x105 */
    int lDrawMaskInit; /* +0x108 */
    int lDrawMask; /* +0x10c */
    int lLastComputeFrame; /* +0x110 */
    unsigned char _extractor_padding_01[12]; /* implicitly added by extractor; +0x114..0x11f */
    MAT_tdstTransformation_ stLastEventGlobalPosition; /* +0x120 */
    unsigned char bAnimMatrixChanged; /* +0x180 */
    unsigned char ucUserEventFlags; /* +0x181 */
    unsigned char ucBrainComputationFrequency; /* +0x182 */
    char cBrainCounter; /* +0x183 */
    unsigned short uwBrainMainCounter; /* +0x184 */
    unsigned char ucTransparency; /* +0x186 */
    unsigned char bDiscreetSpeed; /* +0x187 */
    MTH3D_tdstVector_ stLightDirForDynamicShadow; /* +0x188 */
    unsigned char ucIsShadowClosed; /* +0x194 */
    unsigned char ucShadowRecLevel; /* +0x195 */
    unsigned char ucLightComputationFrequency; /* +0x196 */
    char cLightCounter; /* +0x197 */
    MTH3D_tdstVector_ stSHWDeformationVector; /* +0x198 */
    float xSHWHeight; /* +0x1a4 */
    float xDistNoInterpol; /* +0x1a8 */
    float xDistNoMorphing; /* +0x1ac */
    float xDistNoDEnv; /* +0x1b0 */
    LST2_tdstAnchorTotdxHandleToSubAnimInUseDyn hForSubAnimInUseArray; /* +0x1b4 */
    CINE_tdstCineActor_* h_CurrentCineActor; /* +0x1c0 */
    int hSkinMaterial[4]; /* +0x1c4 */
    unsigned int NbSkinMaterials; /* +0x1d4 */
    short xSkinIndex[4]; /* +0x1d8 */
};

struct CINE_tdstChannelLink_ {
    HIE_tdstSuperObject_* hSPOLinked; /* +0x0 */
    int lIndexOfChannel; /* +0x4 */
    CINE_tdstChannelLink_* hNextBrotherDyn; /* +0x8 */
    CINE_tdstChannelLink_* hPrevBrotherDyn; /* +0xc */
    LST2_tdstAnchorToCINE_tdxHandleToChannelLinkDyn* hFatherDyn; /* +0x10 */
};

struct SECT_tdstListOfSOCharacters_ {
    HIE_tdstSuperObject_* hPointerOfCharacter; /* +0x0 */
    SECT_tdstListOfSOCharacters_* hNextBrotherDyn; /* +0x4 */
    SECT_tdstListOfSOCharacters_* hPrevBrotherDyn; /* +0x8 */
    LST2_tdstAnchorToSECT_tdxHandleOfElementLstCharacterDyn* hFatherDyn; /* +0xc */
};

struct PO_tdstPhysicalObject_ {
    GEO_tdstVisualSet_* _hVisualSet; /* +0x0 */
    tdstPhysicalCollSet_* _hCollideSet; /* +0x4 */
    COL_tdstBoundingSphere_* _hVisualBoundingVolume; /* +0x8 */
    COL_tdstBoundingSphere_* _hCollideBoundingVolume; /* +0xc */
};

struct GLI_tdstTexture_ {
    int bIsAvailable; /* +0x0 */
    int lTextureQuality; /* +0x4 */
    int p_vBitMap; /* +0x8 */
    int p_vColorTable; /* +0xc */
    int p_stSpecParam; /* +0x10 */
    int lTextureCaps; /* +0x14 */
    unsigned short lHeight; /* +0x18 */
    unsigned short lWidth; /* +0x1a */
    unsigned short lRealHeight; /* +0x1c */
    unsigned short lRealWidth; /* +0x1e */
    float fAddU; /* +0x20 */
    float fAddV; /* +0x24 */
    int lIncrementIsEnable; /* +0x28 */
    unsigned int lChromakeyColorRGBA; /* +0x2c */
    unsigned int ulBlendColorRGBA; /* +0x30 */
    int lNumberOfLod; /* +0x34 */
    unsigned int lCompressionCounter; /* +0x38 */
    unsigned int lTypeOfCompression; /* +0x3c */
    unsigned int lTypeOfMipMapping; /* +0x40 */
    GLI_tdstTexture_* p_TextureOfSubstitution; /* +0x44 */
    unsigned char ucBilinearMode; /* +0x48 */
    unsigned char ucCylingMode; /* +0x49 */
    char a255_cFileName[128]; /* +0x4a */
};

struct GMT_tdstCollideMaterial_ {
    short wTypeOfZone; /* +0x0 */
    unsigned short xIdentifier; /* +0x2 */
    MTH3D_tdstVector_ stDirection; /* +0x4 */
    float xCoeff; /* +0x10 */
    unsigned short wTypeForAi; /* +0x14 */
};

struct tdstMorphChannelList_ {
    tdstMorphChannelList_* hNextBrotherDyn; /* +0x0 */
    tdstMorphChannelList_* hPrevBrotherDyn; /* +0x4 */
    LST2_tdstAnchorToCHN_tdxHandleToMorphElementDyn* hFatherDyn; /* +0x8 */
    unsigned short uwChannelNumber; /* +0xc */
    short MorphListIndex; /* +0xe */
};

struct FIL_tdstFileNameListElement_ {
    FIL_tdstFileNameListElement_* hNextBrotherDyn; /* +0x0 */
    FIL_tdstFileNameListElement_* hPrevBrotherDyn; /* +0x4 */
    LST2_tdstAnchorToFIL_tdxHandleToFileNameListElementDyn* hFatherDyn; /* +0x8 */
    int szFileName; /* +0xc */
};

struct LST2_tdstAnchorToZDX_tdxHandleToZoneSetEncapsulationOpt {
    tdstZoneSetEncapsulation_* hFirstElementOpt; /* +0x0 */
    int lNumberOfElementsOpt; /* +0x4 */
};

struct tdstCsaList_ {
    LST2_tdstAnchorToZDX_tdxHandleToZoneSetEncapsulationOpt hZoneSetEncapsulationList; /* +0x0 */
};

struct LST2_tdstAnchorToCINE_tdxHandleToChannelLinkDyn {
    CINE_tdstChannelLink_* hFirstElementDyn; /* +0x0 */
    CINE_tdstChannelLink_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
};

struct tdstTransition_ {
    tdstState_* h_TargetState; /* +0x0 */
    tdstState_* h_StateToGo; /* +0x4 */
    unsigned char ucLinkingType; /* +0x8 */
};

struct COL_tdstOctreeNode_ {
    MTH3D_tdstVector_ stMinPart; /* +0x0 */
    MTH3D_tdstVector_ stMaxPart; /* +0xc */
    COL_tdstOctreeNode_** p_pstChildList; /* +0x18 */
    int d_xFaceIndexList; /* +0x1c */
};

struct tdstLanguageStructure_ {
    char szLanguageCode[20]; /* +0x0 */
    char szLanguageText[20]; /* +0x14 */
};

struct tdstScriptAI_ {
    tdstComport_* p_stComport; /* +0x0 */
    unsigned int ulNbComport; /* +0x4 */
    unsigned int ulNoComportInitDefault; /* +0x8 */
    unsigned char ucActionTableNbEntry; /* +0xc */
};

struct tdstNodeMainCharacter_ {
    HIE_tdstSuperObject_* hNewCharacterForTheNextFrame; /* +0x0 */
    HIE_tdstSuperObject_* hCharacter; /* +0x4 */
    tdstNodeMainCharacter_* hNextBrotherDyn; /* +0x8 */
    tdstNodeMainCharacter_* hPrevBrotherDyn; /* +0xc */
    LST2_tdstAnchorToMC_tdxHandleToMainCharacterNodeDyn* hFatherDyn; /* +0x10 */
};

struct SECT_tdstListOfSOSectorsInGraphicInteraction_ {
    short wLevelOfDetail; /* +0x0 */
    char cDisplayMode; /* +0x2 */
    HIE_tdstSuperObject_* hPointerOfSectorSO; /* +0x4 */
};

struct tdstEngineTimerStructure_ {
    unsigned int ulTrameNumber; /* +0x0 */
    short sTimerHandle; /* +0x4 */
    unsigned int ulCurrentTimerCount; /* +0x8 */
    unsigned int ulDeltaTimerCount; /* +0xc */
    unsigned int a_ulCounter[16]; /* +0x10 */
    unsigned int ulUsefulDeltaTime; /* +0x50 */
    unsigned int ulPauseTime; /* +0x54 */
    float xFrameLength; /* +0x58 */
    unsigned char _extractor_padding_00[4]; /* implicitly added by extractor; +0x5c..0x5f */
    _stTimerCount stRealTimeCount; /* +0x60 */
    _stTimerCount stPauseTime; /* +0x70 */
    unsigned int ulTickPerMS; /* +0x80 */
};

struct tdstPLA_DeformationLink_ {
    unsigned short wChannel1; /* +0x0 */
    unsigned short wBorder1; /* +0x2 */
    unsigned short wChannel2; /* +0x4 */
    unsigned short wBorder2; /* +0x6 */
};

struct tdstProhibit_ {
    tdstState_* h_ProhibitedState; /* +0x0 */
};

struct LST2_tdstAnchorToMC_tdxHandleToMainCharacterNodeDyn {
    tdstNodeMainCharacter_* hFirstElementDyn; /* +0x0 */
    tdstNodeMainCharacter_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
};

struct LST2_tdstAnchorToCINE_tdxHandleToCineActorDyn {
    CINE_tdstCineActor_* hFirstElementDyn; /* +0x0 */
    CINE_tdstCineActor_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
};

struct CINE_tdstCine_ {
    LST2_tdstAnchorToCINE_tdxHandleToCineActorDyn hActorList; /* +0x0 */
    CINE_tdstCine_* hNextBrotherDyn; /* +0xc */
    CINE_tdstCine_* hPrevBrotherDyn; /* +0x10 */
    LST2_tdstAnchorToCINE_tdxHandleToCineDyn* hFatherDyn; /* +0x14 */
    unsigned char bPlaying; /* +0x18 */
    int lGenerateEvent; /* +0x1c */
    char szName[255]; /* +0x20 */
};

struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstStaticLightsOpt {
    SECT_tdstListOfStaticLights_* hFirstElementOpt; /* +0x0 */
    int lNumberOfElementsOpt; /* +0x4 */
};

struct tdstEngineObject_ {
    tdst3dData_* h_3dData; /* +0x0 */
    tdstStandardGame_* h_StandardGame; /* +0x4 */
    tdstDynam_* h_Dynam; /* +0x8 */
    tdstBrain_* h_Brain; /* +0xc */
    tdstCineinfo_* h_Cineinfo; /* +0x10 */
    tdstCollSet_* h_CollSet; /* +0x14 */
    tdstMSWay_* h_MSWay; /* +0x18 */
    tdstMSLight_* h_MSLight; /* +0x1c */
    tdstSectInfo_* h_SectInfo; /* +0x20 */
    tdstMicro_* h_Micro; /* +0x24 */
    tdstMSSound_* h_MSSound; /* +0x28 */
};

struct AI_tdstAIModel_ {
    tdstScriptAI_* p_stScriptAIIntell; /* +0x0 */
    tdstScriptAI_* p_stScriptAIReflex; /* +0x4 */
    tdstDsgVar_* p_stDsgVar; /* +0x8 */
    tdstListOfMacro_* p_stListOfMacro; /* +0xc */
    unsigned char ucSecondPassDone; /* +0x10 */
};

struct tdstActionTable_ {
    tdstActionTableEntry_* p_stEntry; /* +0x0 */
    unsigned char ucNbEntries; /* +0x4 */
    unsigned char ucNbEntriesUsed; /* +0x5 */
    unsigned char ucCurrentEntry; /* +0x6 */
};

struct SECT_tdstListOfStaticLights_ {
    GLI_tdstLight_* hStaticLights; /* +0x0 */
};

struct anon_3 {
    float stMat[2][2]; /* +0x0 */
    float stTrans[2]; /* +0x10 */
};

struct tdstIntelligence_ {
    tdstScriptAI_** p_p_stScriptAI; /* +0x0 */
    tdstNodeInterpret_* p_stCurrentSchedule; /* +0x4 */
    tdstComport_* p_stCurrentComport; /* +0x8 */
    tdstComport_* p_stPrevComport; /* +0xc */
    tdstActionTable_* p_stActionTable; /* +0x10 */
    unsigned int ulNoComportInit; /* +0x14 */
};

struct tdstKerningPair {
    short wFirst; /* +0x0 */
    short wSecond; /* +0x2 */
    short wKernAmount; /* +0x4 */
};

struct tdstSubAnim_ {
    tdstAnim3d_* p_stSubAnim; /* +0x0 */
};

struct CINE_tdstCineActor_ {
    tdstSubAnim_ stSubAnim; /* +0x0 */
    tdstSubAnimInUse_* hSubAnimInUse; /* +0x4 */
    char szAnimation[255]; /* +0x8 */
    tdstEngineObject_* p_stActor; /* +0x108 */
    tdstState_* p_stStateAfterCine; /* +0x10c */
    tdstState_* p_stStateDuringCine; /* +0x110 */
    tdstState_* p_stTmpStateForActor; /* +0x114 */
    unsigned char bSkipIA; /* +0x118 */
    unsigned char bSkipMeca; /* +0x119 */
    unsigned char bPreviousIAState; /* +0x11a */
    unsigned char bPreviousMecaState; /* +0x11b */
    unsigned char ucRepeatAnimation; /* +0x11c */
    signed char scSpeedAnim; /* +0x11d */
    unsigned char bMoveActorAtTheBegin; /* +0x11e */
    HIE_tdstSuperObject_* hSPORef; /* +0x120 */
    unsigned char bMoveActorAtTheEnd; /* +0x124 */
    unsigned short usChannel; /* +0x126 */
    unsigned char bPlayingAnim; /* +0x128 */
    unsigned char bIsASubAnim; /* +0x129 */
    unsigned char bChangeComportBegin; /* +0x12a */
    tdstComport_* p_stIntelBegin; /* +0x12c */
    unsigned char bChangeReflexBegin; /* +0x130 */
    tdstComport_* p_stReflexBegin; /* +0x134 */
    unsigned char bChangeComportEnd; /* +0x138 */
    tdstComport_* p_stIntelEnd; /* +0x13c */
    unsigned char bChangeReflexEnd; /* +0x140 */
    tdstComport_* p_stReflexEnd; /* +0x144 */
    unsigned char bUseSoundRequestBegin; /* +0x148 */
    unsigned char bUseVoiceRequestBegin; /* +0x149 */
    unsigned char bUseMusicRequestBegin; /* +0x14a */
    unsigned char bUseAmbianceRequestBegin; /* +0x14b */
    _SND_tdstBlockEvent* pSoundRequestBegin; /* +0x14c */
    _SND_tdstBlockEvent* pVoiceRequestBegin; /* +0x150 */
    _SND_tdstBlockEvent* pMusicRequestBegin; /* +0x154 */
    _SND_tdstBlockEvent* pAmbianceRequestBegin; /* +0x158 */
    unsigned char bUseSoundRequestEnd; /* +0x15c */
    unsigned char bUseVoiceRequestEnd; /* +0x15d */
    unsigned char bUseMusicRequestEnd; /* +0x15e */
    unsigned char bUseAmbianceRequestEnd; /* +0x15f */
    _SND_tdstBlockEvent* pSoundRequestEnd; /* +0x160 */
    _SND_tdstBlockEvent* pVoiceRequestEnd; /* +0x164 */
    _SND_tdstBlockEvent* pMusicRequestEnd; /* +0x168 */
    _SND_tdstBlockEvent* pAmbianceRequestEnd; /* +0x16c */
    CINE_tdstCine_* pCine; /* +0x170 */
    LST2_tdstAnchorToCINE_tdxHandleToChannelLinkDyn hChannelLink; /* +0x174 */
    CINE_tdstCineActor_* hNextBrotherDyn; /* +0x180 */
    CINE_tdstCineActor_* hPrevBrotherDyn; /* +0x184 */
    LST2_tdstAnchorToCINE_tdxHandleToCineActorDyn* hFatherDyn; /* +0x188 */
};

struct SECT_tdstListOfSOSectorsInCollisionInteraction_ {
    HIE_tdstSuperObject_* hPointerOfSectorSO; /* +0x0 */
};

struct GEO_tdstParallelBox_ {
    MTH4D_tdstVector_ stMinPoint; /* +0x0 */
    MTH4D_tdstVector_ stMaxPoint; /* +0x10 */
};

struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstSoundInteractionOpt {
    SECT_tdstListOfSOSectorsInSoundInteraction_* hFirstElementOpt; /* +0x0 */
    int lNumberOfElementsOpt; /* +0x4 */
};

struct tdstDsgMem_ {
    tdstDsgVar_** p_p_stDsgVar; /* +0x0 */
    int p_cDsgMemBufferInit; /* +0x4 */
    int p_cDsgMemBuffer; /* +0x8 */
};

struct LST2_tdstAnchorToCHN_tdxHandleToMorphElementDyn {
    tdstMorphChannelList_* hFirstElementDyn; /* +0x0 */
    tdstMorphChannelList_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
};

struct SECT_tdstListOfSOSectorsInSoundInteraction_ {
    HIE_tdstSuperObject_* hPointerOfSectorSO; /* +0x0 */
    int lVolume; /* +0x4 */
};

struct anon_4 {
    GLI_tdstTexture_* pst_Texture; /* +0x0 */
    char c_Operator; /* +0x4 */
    char c_ColorOperator; /* +0x5 */
    char c_UVSource; /* +0x6 */
    char c_Flags; /* +0x7 */
    unsigned int ulTextureProperties; /* +0x8 */
    anon_3 st_UVStaticPos; /* +0xc */
    anon_3 st_UVDynamicPos; /* +0x24 */
    float fDynamicAngle; /* +0x3c */
    float fStaticAngle; /* +0x40 */
    unsigned int ulSetMaterialFunction; /* +0x44 */
    float fScaleU; /* +0x48 */
    float fScaleV; /* +0x4c */
};

struct HIE_tdstModifierObject_ {
    GEO_tdstGeometricObject_* p_stGeometricObject; /* +0x0 */
    int lMulIntensity; /* +0x4 */
    int lAddIntensity; /* +0x8 */
};

struct GEO_tdstGeometricObject_ {
    MTH3D_tdstVector_* d_stListOfPoints; /* +0x0 */
    MTH3D_tdstVector_* d_stListOfPointsNormals; /* +0x4 */
    int d_dfVertexTransparency; /* +0x8 */
    int d_xListOfElementsTypes; /* +0xc */
    int d_stListOfElements; /* +0x10 */
    GEO_tdstEdge_* d_stListOfEdges; /* +0x14 */
    GEO_tdstParallelBox_* d_stListOfParallelBoxes; /* +0x18 */
    unsigned int ulType; /* +0x1c */
    short xNbPoints; /* +0x20 */
    short xNbElements; /* +0x22 */
    short xNbEdges; /* +0x24 */
    short xNbParallelBoxes; /* +0x26 */
    float xBoudingSphereRadius; /* +0x28 */
    unsigned char _extractor_padding_00[4]; /* implicitly added by extractor; +0x2c..0x2f */
    MTH4D_tdstVector_ xBoudingSphereCenter; /* +0x30 */
    GEO_tdstDoubledIndex_* d_stListOfEdgesDI; /* +0x40 */
    short xNbEdgesDI; /* +0x44 */
    short xNbOctreeEdges; /* +0x46 */
    int bUsedForShadowDrawing; /* +0x48 */
    int bUsedForShadowCreating; /* +0x4c */
    int pSDC_Data; /* +0x50 */
    unsigned int bIsStatic; /* +0x54 */
    unsigned int glDisplayList; /* +0x58 */
    unsigned char bVTForSinus; /* +0x5c */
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

struct tdstLipsSynchValue_ {
    char cCode; /* +0x0 */
    float xX; /* +0x4 */
    float xY; /* +0x8 */
    float xZ; /* +0xc */
};

struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstActivityInteractionOpt {
    SECT_tdstListOfSOSectorsInActivityInteraction_* hFirstElementOpt; /* +0x0 */
    int lNumberOfElementsOpt; /* +0x4 */
};

union GEO_tduVSObject_ {
    GEO_tdstGeometricObject_* p_stGeometricObject; /* +0x0 */
    MOR_stMorphObject_* p_stMorphObject; /* +0x0 */
};

struct SECT_tdstListOfSOSectorsInActivityInteraction_ {
    HIE_tdstSuperObject_* hPointerOfSectorSO; /* +0x0 */
};

struct MTH3D_tdstMatrix_ {
    MTH3D_tdstVector_ stCol_0; /* +0x0 */
    MTH3D_tdstVector_ stCol_1; /* +0xc */
    MTH3D_tdstVector_ stCol_2; /* +0x18 */
};

struct DNM_stDynamicsBaseBlock {
    int m_lObjectType; /* +0x0 */
    int m_pCurrentIdCard; /* +0x4 */
    unsigned int ulFlags; /* +0x8 */
    unsigned int ulEndFlags; /* +0xc */
    float m_xGravity; /* +0x10 */
    float m_xSlopeLimit; /* +0x14 */
    float m_xCosSlope; /* +0x18 */
    float m_xSlide; /* +0x1c */
    float m_xRebound; /* +0x20 */
    MTH3D_tdstVector_ m_stImposeSpeed; /* +0x24 */
    MTH3D_tdstVector_ m_stProposeSpeed; /* +0x30 */
    MTH3D_tdstVector_ m_stPreviousSpeed; /* +0x3c */
    MTH3D_tdstVector_ m_stScale; /* +0x48 */
    MTH3D_tdstVector_ m_stSpeedAnim; /* +0x54 */
    MTH3D_tdstVector_ m_stSafeTranslation; /* +0x60 */
    MTH3D_tdstVector_ m_stAddTranslation; /* +0x6c */
    MAT_tdstTransformation_ m_stPreviousMatrix; /* +0x80 */
    MAT_tdstTransformation_ m_stCurrentMatrix; /* +0xe0 */
    MTH3D_tdstMatrix_ m_stImposeRotationMatrix; /* +0x140 */
    unsigned char m_ucNbFrame; /* +0x164 */
    DNM_stReport* m_pstReport; /* +0x168 */
};

struct DNM_stDynamicsAdvancedBlock {
    float m_xInertiaX; /* +0x0 */
    float m_xInertiaY; /* +0x4 */
    float m_xInertiaZ; /* +0x8 */
    float m_xStreamPrority; /* +0xc */
    float m_xStreamFactor; /* +0x10 */
    float m_xSlideFactorX; /* +0x14 */
    float m_xSlideFactorY; /* +0x18 */
    float m_xSlideFactorZ; /* +0x1c */
    float m_xPreviousSlide; /* +0x20 */
    MTH3D_tdstVector_ m_stMaxSpeed; /* +0x24 */
    MTH3D_tdstVector_ m_stStreamSpeed; /* +0x30 */
    MTH3D_tdstVector_ m_stAddSpeed; /* +0x3c */
    MTH3D_tdstVector_ m_stLimit; /* +0x48 */
    MTH3D_tdstVector_ m_stCollisionTranslation; /* +0x54 */
    MTH3D_tdstVector_ m_stInertiaTranslation; /* +0x60 */
    MTH3D_tdstVector_ m_stGroundNormal; /* +0x6c */
    MTH3D_tdstVector_ m_stWallNormal; /* +0x78 */
    char m_cCollideCounter; /* +0x84 */
};

struct DNM_stDynamics {
    DNM_stDynamicsBaseBlock m_tdstDynamicsBaseBlock; /* +0x0 */
    DNM_stDynamicsAdvancedBlock m_tdstDynamicsAdvancedBlock; /* +0x170 */
    DNM_stDynamicsComplexBlock m_tdstDynamicsComplexBlock; /* +0x200 */
};

struct _tdstFont {
    _tdstDefCharacter TabOfCharacter[256]; /* +0x0 */
    tdstKerningPair TabOfKerningPairsNotNull[200]; /* +0xe00 */
    unsigned short uwNbKerning; /* +0x12b0 */
};

struct MOR_stMorphObject_ {
    GEO_tdstGeometricObject_* hBaseObject; /* +0x0 */
    unsigned int ulNbVectors; /* +0x4 */
    MOR_stMorphVector_* d_stMorphVector; /* +0x8 */
};

struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstCollisionInteractionOpt {
    SECT_tdstListOfSOSectorsInCollisionInteraction_* hFirstElementOpt; /* +0x0 */
    int lNumberOfElementsOpt; /* +0x4 */
};

struct GLI_tdstMaterial_ {
    unsigned int xMaterialType; /* +0x0 */
    GEO_tdstColor_ stAmbient; /* +0x4 */
    GEO_tdstColor_ stDiffuse; /* +0x14 */
    GEO_tdstColor_ stSpecular; /* +0x24 */
    GEO_tdstColor_ stColor; /* +0x34 */
    unsigned int lMaterialAdditionnalType; /* +0x44 */
    int lSpecularExponent; /* +0x48 */
    GLI_tdstTexture_* p_stTexture; /* +0x4c */
    float fAddU; /* +0x50 */
    float fAddV; /* +0x54 */
    float fConstantAddU; /* +0x58 */
    float fConstantAddV; /* +0x5c */
    int lIncrementIsEnable; /* +0x60 */
    unsigned int lActualRefreshNumber; /* +0x64 */
    GLI_tdstAnimatedTextureNode_* p_stFistAnimatedTExtureNode; /* +0x68 */
    GLI_tdstAnimatedTextureNode_* p_stActualAnimatedTExtureNode; /* +0x6c */
    int lNumberOfDisplayNode; /* +0x70 */
    float xActualDisplayTimeSinceStartOfLastTexture; /* +0x74 */
    unsigned char xIsLocked; /* +0x78 */
    unsigned int uiFlags; /* +0x7c */
    unsigned int ulMultiTextureType; /* +0x80 */
    unsigned int ulNbTextureStages; /* +0x84 */
    anon_4 a_stMultiMaterial[4]; /* +0x88 */
};

struct DNM_stObstacle {
    float m_xRate; /* +0x0 */
    MTH3D_tdstVector_ m_stNorm; /* +0x4 */
    MTH3D_tdstVector_ m_stContact; /* +0x10 */
    GMT_tdstGameMaterial_* hMyMaterial; /* +0x1c */
    GMT_tdstGameMaterial_* hCollidedMaterial; /* +0x20 */
    HIE_tdstSuperObject_* mp_stSupObj; /* +0x24 */
};

struct IPT_tdstEntryElement_ {
    unsigned int ulNumberOfKeyWordElement; /* +0x0 */
    IPT_tdstKeyWordElement_* d_stKeyWordElementArray; /* +0x4 */
    int p_szActionName; /* +0x8 */
    int p_szEntryName; /* +0xc */
    int lState; /* +0x10 */
    float xAnalogicValue; /* +0x14 */
    unsigned char bIsActivate; /* +0x18 */
};

struct tdstAnim3d_ {
    unsigned short uwNumberOfFrames; /* +0x0 */
    unsigned char ucFrameRate; /* +0x2 */
    unsigned char ucMaxNumberOfElements; /* +0x3 */
    tdstEvent_* d_stAnimEvent; /* +0x4 */
    stMorphData* d_stMorphDataArray; /* +0x8 */
    unsigned short uwNumOfA3dGENERAL; /* +0xc */
    unsigned char ucNumberOfEvents; /* +0xe */
    unsigned char ucFlagMergeAnim; /* +0xf */
};

struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstGraphicInteractionOpt {
    SECT_tdstListOfSOSectorsInGraphicInteraction_* hFirstElementOpt; /* +0x0 */
    int lNumberOfElementsOpt; /* +0x4 */
};

struct GEO_tdstVisualSet_ {
    float xLastDistance; /* +0x0 */
    short xNbLodDefinitions; /* +0x4 */
    short xType; /* +0x6 */
    int d_xThresholdsTable; /* +0x8 */
    GEO_tduVSObject_* d_p_stLodDefinitions; /* +0xc */
    int d_hRLI; /* +0x10 */
    int lNumberOfRLI; /* +0x14 */
};

struct LST2_tdstAnchorTotdxHandleToNodeCameraDyn {
    tdstNodeCamera_* hFirstElementDyn; /* +0x0 */
    tdstNodeCamera_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
};

struct tdstCollideZdxList_ {
    COL_tdstCollideObject_* hGeoObj; /* +0x0 */
};

struct tdstNodeCamera_ {
    HIE_tdstSuperObject_* p_stSuperObjectCamera; /* +0x0 */
    tdstNodeCamera_* hNextBrotherDyn; /* +0x4 */
    tdstNodeCamera_* hPrevBrotherDyn; /* +0x8 */
    LST2_tdstAnchorTotdxHandleToNodeCameraDyn* hFatherDyn; /* +0xc */
};

struct GEO_tdstEdge_ {
    short xPoints[2]; /* +0x0 */
    MTH3D_tdstVector_ st_VectorPoints[2]; /* +0x4 */
};

struct tdstGraphChainedListNode_ {
    WP_tdstGraph_* GraphChainedListNodeInfo; /* +0x0 */
    tdstGraphChainedListNode_* p_NextGraphChainedListNode; /* +0x4 */
};

struct LST2_tdstAnchorToSCT_tdxHandleOfLstSoundEventOpt {
    SCT_tdstListOfSoundEvent_* hFirstElementOpt; /* +0x0 */
    int lNumberOfElementsOpt; /* +0x4 */
};

union _SND_tduRefEvt {
    unsigned int Id; /* +0x0 */
    _SND_tdstBlockEvent* pstPtr; /* +0x0 */
};

struct SCT_tdstListOfSoundEvent_ {
    HIE_tdstSuperObject_* hPointerOfSectorSO; /* +0x0 */
    _SND_tduRefEvt uSoundEvent; /* +0x4 */
};

struct tdstZdxIndexList_ {
    unsigned short uwZdxIndex; /* +0x0 */
};

struct SECT_tdstSector_ {
    LST2_tdstAnchorToSECT_tdxHandleOfElementLstCharacterDyn stListOfCharacters; /* +0x0 */
    LST2_tdstAnchorToSECT_tdxHandleOfElementLstStaticLightsOpt stListOfStaticLights; /* +0xc */
    LST2_tdstAnchorToSECT_tdxHandleOfElementLstDNMLightsDyn stListOfDNMLights; /* +0x14 */
    LST2_tdstAnchorToSECT_tdxHandleOfElementLstGraphicInteractionOpt stListOfSectorsInGraphicInteraction; /* +0x20 */
    LST2_tdstAnchorToSECT_tdxHandleOfElementLstCollisionInteractionOpt stListOfSectorsInCollisionInteraction; /* +0x28 */
    LST2_tdstAnchorToSECT_tdxHandleOfElementLstActivityInteractionOpt stListOfSectorsInActivityInteraction; /* +0x30 */
    LST2_tdstAnchorToSECT_tdxHandleOfElementLstSoundInteractionOpt stListOfSectorsInSoundInteraction; /* +0x38 */
    LST2_tdstAnchorToSCT_tdxHandleOfLstSoundEventOpt stListOfSoundEvent; /* +0x40 */
    MTH3D_tdstVector_ stMinMaxPoints[2]; /* +0x48 */
    float xZFar; /* +0x60 */
    unsigned char xVirtual; /* +0x64 */
    char cCameraType; /* +0x65 */
    char cCounter; /* +0x66 */
    char cPriority; /* +0x67 */
    int pSkyVisualMaterial; /* +0x68 */
    unsigned char FogIntensity; /* +0x6c */
    HIE_tdstSuperObject_* h_PreviousSectorInList; /* +0x70 */
    HIE_tdstSuperObject_* h_NextSectorInList; /* +0x74 */
    int lModifierMulIntensity; /* +0x78 */
    int lModifierAddIntensity; /* +0x7c */
    unsigned int glOpaqueDisplayList; /* +0x80 */
    unsigned int glTransparentDisplayList; /* +0x84 */
    char cCurrentActivity; /* +0x88 */
    char cWantedActivity; /* +0x89 */
    unsigned char ucInList; /* +0x8a */
    int xTransition; /* +0x8c */
    _SND_tduRefEvt hTransitionSoundEvent; /* +0x90 */
};

struct tdstAlwaysActiveCharacter_ {
    tdstAlwaysActiveCharacter_* hNextBrotherDyn; /* +0x0 */
    tdstAlwaysActiveCharacter_* hPrevBrotherDyn; /* +0x4 */
    LST2_tdstAnchorTotdxHandleToAlwaysActiveCharacterNodeDyn* hFatherDyn; /* +0x8 */
    HIE_tdstSuperObject_* hAlwActSuperObject; /* +0xc */
    unsigned char bDynamicAlwaysActive; /* +0x10 */
};

struct tdstActionParam_ {
    tduGetSetParam_ a_uParam[8]; /* +0x0 */
};

struct tdstActionTableEntry_ {
    tdstActionParam_ stActionParam; /* +0x0 */
    tdstNodeInterpret_* p_stNode; /* +0x60 */
    unsigned char bUsed; /* +0x64 */
    unsigned char ucNumRule; /* +0x65 */
    unsigned char bUseDefaultActionReturn; /* +0x66 */
    unsigned char ucNewActionReturn; /* +0x67 */
};

struct GLI_tdstAnimatedTextureNode_ {
    GLI_tdstTexture_* p_stTexture; /* +0x0 */
    float xDisplayTime; /* +0x4 */
    GLI_tdstAnimatedTextureNode_* p_stNextDisplayNode; /* +0x8 */
};

struct stMorphData {
    unsigned short uwChannelNumber; /* +0x0 */
    unsigned short uwFrameNumber; /* +0x2 */
    unsigned char ucNbTarget; /* +0x4 */
    unsigned char ucAlign[3]; /* +0x5 */
    short a_xIndexTargetMT[10]; /* +0x8 */
    unsigned char a_ucMorphingAmountMT[10]; /* +0x1c */
};

struct LST2_tdstAnchorTotdxHandleToAlwaysActiveCharacterNodeDyn {
    tdstAlwaysActiveCharacter_* hFirstElementDyn; /* +0x0 */
    tdstAlwaysActiveCharacter_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
};

struct tdstZoneSetEncapsulation_ {
    tdstZoneSetList_* p_stZoneSetList; /* +0x0 */
    unsigned short uwIndex; /* +0x4 */
};

struct tdstSubAnimInUse_ {
    tdstSubAnimInUse_* hNextBrotherDyn; /* +0x0 */
    tdstSubAnimInUse_* hPrevBrotherDyn; /* +0x4 */
    LST2_tdstAnchorTotdxHandleToSubAnimInUseDyn* hFatherDyn; /* +0x8 */
    tdstSubAnim_* p_stTheSubAnim; /* +0xc */
    int d_ucEventActivation; /* +0x10 */
    unsigned int ulStartFrame; /* +0x14 */
    unsigned int ulCustombit; /* +0x18 */
    unsigned int ulLoop; /* +0x1c */
    float xFrameNumber; /* +0x20 */
    unsigned char ucNextEvent; /* +0x24 */
    unsigned char bStop; /* +0x25 */
    unsigned char bMerge; /* +0x26 */
};

struct tdstStandardGame_ {
    int otObjectFamilyType; /* +0x0 */
    int otObjectModelType; /* +0x4 */
    int otObjectPersonalType; /* +0x8 */
    HIE_tdstSuperObject_* h_SuperObject; /* +0xc */
    unsigned char eInitFlagWhenOutOfZone; /* +0x10 */
    unsigned char eInitFlagWhenDeadOrTaken; /* +0x11 */
    unsigned int ulLastTrame; /* +0x14 */
    unsigned int ubf32Capabilities; /* +0x18 */
    unsigned char ucTractionFactor; /* +0x1c */
    unsigned char ucHitPoints; /* +0x1d */
    unsigned char ucHitPointsMax; /* +0x1e */
    unsigned char ucHitPointsMaxMax; /* +0x1f */
    unsigned int ulCustomBits; /* +0x20 */
    unsigned int ulAICustomBits; /* +0x24 */
    unsigned char ucPlatFormType; /* +0x28 */
    unsigned char ucMiscFlags; /* +0x29 */
    unsigned char ucTransparencyZoneMin; /* +0x2a */
    unsigned char ucTransparencyZoneMax; /* +0x2b */
    unsigned int ulSaveCustomBits; /* +0x2c */
    unsigned int ulSaveAICustomBits; /* +0x30 */
    unsigned char ucSaveHitPoints; /* +0x34 */
    unsigned char ucSaveHitPointsMax; /* +0x35 */
    unsigned char ucSaveMiscFlags; /* +0x36 */
    unsigned char ucTooFarLimit; /* +0x37 */
    unsigned char ucImportance; /* +0x38 */
    unsigned char ucOptional; /* +0x39 */
    float a_xCustomFloats[2]; /* +0x3c */
    int a_lCustomLongs[2]; /* +0x44 */
    MTH3D_tdstVector_ a_stCustomVectors[2]; /* +0x4c */
};

struct GEO_tdstDoubledIndex_ {
    short a2_xIndex[2]; /* +0x0 */
};

struct tdstElement3d_ {
    unsigned short wElement : 15; /* bit 0, byte +0x0 */
    unsigned short bf1ActiveStatus : 1; /* bit 15, byte +0x0 */
    unsigned char ucChannelNumber; /* +0x2 */
    unsigned char eTypeOfElement; /* +0x3 */
    unsigned char ucTransparency; /* +0x4 */
    unsigned char ucAnimLevel; /* +0x5 */
};

struct DNM_stParsingDatas {
    MTH3D_tdstVector_ stPosition; /* +0x0 */
    float xOutAlpha; /* +0xc */
    MTH3D_tdstVector_ stVector; /* +0x10 */
};

struct tdstObjectsTableElement_ {
    MTH3D_tdstVector_* p_stCustomZoom; /* +0x0 */
    int h_Target; /* +0x4 */
    unsigned int uwChannelNumber; /* +0x8 */
    unsigned short wTypeOfTarget; /* +0xc */
    unsigned char ucPhoneme; /* +0xe */
    unsigned char ucIntensity; /* +0xf */
    unsigned char ucExpression; /* +0x10 */
};

struct LST2_tdstAnchorToCINE_tdxHandleToCineDyn {
    CINE_tdstCine_* hFirstElementDyn; /* +0x0 */
    CINE_tdstCine_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
};

struct CINE_Manager_ {
    LST2_tdstAnchorToCINE_tdxHandleToCineDyn hCineList; /* +0x0 */
    MAT_tdstTransformation_ gp_stFixedCameraMatrix; /* +0x10 */
    HIE_tdstSuperObject_* gp_stSPOHandleCamera; /* +0x70 */
};

struct tdstEventInTable_ {
    int p_xEvent; /* +0x0 */
    unsigned char ucTypeOfEvent; /* +0x4 */
    unsigned char ucPriority; /* +0x5 */
    unsigned char ucFirstCall; /* +0x6 */
    unsigned char ucPeriod; /* +0x7 */
    unsigned int u32SemaphoreId; /* +0x8 */
};

struct GLI_tdstSpecificAttributesFor3D_ {
    GLI_tdstCamera_* p_stCam; /* +0x0 */
    float xNear; /* +0x4 */
};

struct tdstDynam_ {
    DNM_stDynamics* p_stDynamics; /* +0x0 */
    DNM_stParsingDatas* p_stParsingDatas; /* +0x4 */
    anon_enum_00c67f96 eUsedMechanics; /* +0x8 */
};

struct tdstEvent_ {
    tdstEventInTable_* p_stfEventInTBL; /* +0x0 */
    unsigned short usEventNumberInTBL; /* +0x4 */
    unsigned short uwFrameNumber; /* +0x6 */
    unsigned short uwChannelNumber; /* +0x8 */
    unsigned short uwIsLocalized; /* +0xa */
};

struct DNM_stReport {
    unsigned int m_ulPrevSurfaceState; /* +0x0 */
    unsigned int m_ulCurrSurfaceState; /* +0x4 */
    DNM_stObstacle m_stObstacle; /* +0x8 */
    DNM_stObstacle m_stGround; /* +0x30 */
    DNM_stObstacle m_stWall; /* +0x58 */
    DNM_stObstacle m_stCharacter; /* +0x80 */
    DNM_stObstacle m_stWater; /* +0xa8 */
    DNM_stObstacle m_stCeil; /* +0xd0 */
    MTH_stMove m_stAbsolutePrevSpeed; /* +0xf8 */
    MTH_stMove m_stAbsoluteCurrSpeed; /* +0x114 */
    MTH_stMove m_stAbsolutePrevPosition; /* +0x130 */
    MTH_stMove m_stAbsoluteCurrPosition; /* +0x14c */
    char m_cBitField; /* +0x168 */
};

struct tdstEngineStructure_ {
    unsigned char eEngineMode; /* +0x0 */
    char szLevelName[30]; /* +0x1 */
    char szNextLevelName[30]; /* +0x1f */
    char szFirstLevelName[30]; /* +0x3d */
    unsigned char eInputMode; /* +0x5b */
    unsigned char eDisplayFixMode; /* +0x5c */
    unsigned int ulDisplayMode; /* +0x60 */
    unsigned char _extractor_padding_00[4]; /* implicitly added by extractor; +0x64..0x67 */
    tdstEngineTimerStructure_ stEngineTimer; /* +0x68 */
    unsigned char ucNumberOfPlayersInMultiMode; /* +0xf0 */
    unsigned char ucNumberOfColumnsInMultiMode; /* +0xf1 */
    unsigned char ucMiniScreenRatioInMultiMode; /* +0xf2 */
    int a_hSO_CurrentMainPlayers[4]; /* +0xf4 */
    short hGLDDevice; /* +0x104 */
    short a_hGLDViewport[5]; /* +0x106 */
    GLD_tdstViewportAttributes_ a_stViewportAttr[5]; /* +0x110 */
    int a_p_stGameViewportCamera[5]; /* +0x340 */
    short a_hGLDFixViewport[5]; /* +0x354 */
    GLD_tdstViewportAttributes_ a_stFixViewportAttr[5]; /* +0x360 */
    GLI_tdstSpecificAttributesFor3D_ a_stFixAttributes3D[5]; /* +0x590 */
    int a_p_stFixCamera[5]; /* +0x5b8 */
    GLI_tdstSpecificAttributesFor3D_ a_stGameAttributes3D[5]; /* +0x5cc */
    tdstViewportManagement_* a_hViewportArray; /* +0x5f4 */
    LST2_tdstAnchorTotdxHandleToNodeCameraDyn hCameraList; /* +0x5f8 */
    int hDrawSem; /* +0x604 */
    LST2_tdstAnchorTotdxHandleToFamilyListDyn hFamilyList; /* +0x608 */
    LST2_tdstAnchorTotdxHandleToAlwaysActiveCharacterNodeDyn hAlwaysActiveCharactersList; /* +0x614 */
    LST2_tdstAnchorToMC_tdxHandleToMainCharacterNodeDyn hMainCharacterList; /* +0x620 */
    HIE_tdstSuperObject_* h_StdCamCaracter; /* +0x62c */
    HIE_tdstSuperObject_* h_DbgCamCharacter; /* +0x630 */
    tdstLanguageStructure_* p_stLanguageTable; /* +0x634 */
    FIL_tdstFileNameList_* hLevelNameList; /* +0x638 */
    unsigned char _extractor_padding_01[4]; /* implicitly added by extractor; +0x63c..0x63f */
    MAT_tdstTransformation_ stMainCharacterPosition; /* +0x640 */
    MAT_tdstTransformation_ stMainCameraPosition; /* +0x6a0 */
    int lSubMapNumber; /* +0x700 */
    unsigned char bEngineIsInPaused; /* +0x704 */
    unsigned char bEngineHasInPaused; /* +0x705 */
    unsigned char bEngineIsInSaveGamePart; /* +0x706 */
    char a_szLevelName[150][30]; /* +0x707 */
    char a_szDemoName[30][12]; /* +0x189b */
    char a_szDemoLevelName[30][12]; /* +0x1a03 */
    unsigned char ucNumberOfDemos; /* +0x1b6b */
    unsigned char ucNumberOfLevels; /* +0x1b6c */
    unsigned char ucCurrentLevel; /* +0x1b6d */
    unsigned char ucPreviousLevel; /* +0x1b6e */
    unsigned char ucExitIdToQuitPrevLevel; /* +0x1b6f */
    unsigned char ucLevelGlobalCounter; /* +0x1b70 */
    unsigned char xDemoMode; /* +0x1b71 */
    unsigned char ucCurrentLanguage; /* +0x1b72 */
    unsigned char ucNbLanguages; /* +0x1b73 */
    unsigned char bEngineFrozen; /* +0x1b74 */
    unsigned char bResurection; /* +0x1b75 */
    char cCameraMode; /* +0x1b76 */
    unsigned char ucCurrentImportance; /* +0x1b77 */
    unsigned int ulNumberOfSOLAllocated; /* +0x1b78 */
    unsigned int ulNumberOfSOLLoaded; /* +0x1b7c */
    unsigned int ulNumberOfNonPersitentLinksPerSOL; /* +0x1b80 */
    tdstSuperObjectLinks_** p_hSOL; /* +0x1b84 */
    tdstGraphChainedListNode_* p_GraphChainedList; /* +0x1b88 */
    CINE_Manager_* stCineManager; /* +0x1b8c */
};

struct tdstDsgVarInfo_ {
    unsigned int ulOffsetInDsgMem; /* +0x0 */
    tdeDsgVarTypeId_ eDsgVarTypeId; /* +0x4 */
    unsigned short eSaveType; /* +0x8 */
    tdeObjectTreeInit_ eInitType; /* +0xc */
};

struct _tdstBitmapFont {
    GLI_tdstTexture_* p_TextureData; /* +0x0 */
};

struct tdstDsgVar_ {
    int p_cDsgMemDefaultInit; /* +0x0 */
    tdstDsgVarInfo_* p_stDsgVarInfo; /* +0x4 */
    unsigned int ulSize; /* +0x8 */
    unsigned char ucNbDsgVar; /* +0xc */
};

struct MOR_stMorphVector_ {
    short xVertexIndex; /* +0x0 */
    MTH3D_tdstVector_ stDeformationVector; /* +0x4 */
};

struct COL_tdstOctree_ {
    COL_tdstOctreeNode_* p_stOctreeRoot; /* +0x0 */
    short xNbFaces; /* +0x4 */
    int d_xElementBasesTable; /* +0x8 */
    MTH3D_tdstVector_ stMinBoundingBox; /* +0xc */
    MTH3D_tdstVector_ stMaxBoundingBox; /* +0x18 */
};

struct tdstListOfMacro_ {
    tdstMacro_* p_stMacro; /* +0x0 */
    unsigned char ucNbMacro; /* +0x4 */
};

struct tdstAveragePosition_ {
    MTH3D_tdstVector_ a_CheckedSpeed[8]; /* +0x0 */
    MTH3D_tdstVector_ a_CheckedPos[8]; /* +0x60 */
    float a_CheckedTime[8]; /* +0xc0 */
};

struct tdstSightAxisSystem_ {
    MTH3D_tdstVector_ SightAxis; /* +0x0 */
    MTH3D_tdstVector_ FirstComplementaryAxis; /* +0xc */
    MTH3D_tdstVector_ SecondComplementaryAxis; /* +0x18 */
};

struct tdstCineinfo_ {
    tdstInternalStructurCineinfo_* hInit; /* +0x0 */
    tdstInternalStructurCineinfo_* hCurrent; /* +0x4 */
    tdstInternalStructurCineinfo_* hVisibility; /* +0x8 */
    tdstInternalStructurCineinfo_* hWork; /* +0xc */
    MTH3D_tdstVector_ stLastFailedOrigin; /* +0x10 */
    MTH3D_tdstVector_ stLastFailedWanted; /* +0x1c */
    MTH3D_tdstVector_ stForceTarget; /* +0x28 */
    MTH3D_tdstVector_ stForcePosition; /* +0x34 */
    MTH3D_tdstVector_ stForceRefAxisY; /* +0x40 */
    MTH3D_tdstVector_ stForceRefAxisZ; /* +0x4c */
    float xApexRatio; /* +0x58 */
    float xLastDeltaCut; /* +0x5c */
    e_ucCameraStates_ eState; /* +0x60 */
    float xCounter1; /* +0x64 */
    float xCounter2; /* +0x68 */
    float xCounter3; /* +0x6c */
    float xCounter4; /* +0x70 */
    unsigned char ucVolIAFlags; /* +0x74 */
    unsigned char ucPerIAFlags; /* +0x75 */
    char cLastCutAngleSens; /* +0x76 */
    tdstAveragePosition_ AveragePosition; /* +0x78 */
    tdstSightAxisSystem_ stSightAxisSystem; /* +0x158 */
    unsigned char bCanDoBestPos; /* +0x17c */
    tdstTransparentSuperObjectForCamera_ a10_stTransparentSuperObjectForCamera[10]; /* +0x180 */
    short xNumberOfTransparentSuperObjectForCamera; /* +0x248 */
    float fTransparency; /* +0x24c */
    float fTransparencySpeed; /* +0x250 */
    unsigned char ucTransparencyFlag; /* +0x254 */
    unsigned char bCameraIsMirrored; /* +0x255 */
    unsigned char bLightComputation; /* +0x256 */
};

unsigned char TXT_g_EndCode[2] = ":";
float TXT_g_CurrentHeightRatio = 1.0f;
float TXT_g_CurrentWidthRatio = 1.0f;
int TXT_g_GettingExtents;
float g_fInterLetterRatio = 1.0f;
float g_fOOTexWidth;
float g_fOOTexHeight;
int g_hMaterialForText;
int TXT_g_WeirdThing;
static int TXT_bFirstAlert = 1;
float TXT_Time;
unsigned char g_ucPreviousChar;
GEO_tdstColor_ g_stCurrentColor;
GEO_tdstColor_ g_stColor;
float g_fLetterHeightMax;
unsigned char g_szTmpStringToDisplay[300];
int g_p_stVpt;
int g_p_TextData;
float g_fCurrentSizeFontH;
float g_fCurrentSizeFontW;
unsigned char g_ucCurrentNumFont;
unsigned char g_ucCurrentNumTextureFont;
unsigned int TXT_g_ulDefaultColor;
_JFFTXT_ g_JFFTXT[200];
float TXT_g_StringExtents[4];
char g_GLI_bForceAAAColor;
char g_bCanResize2DSpriteWithPercentAccordingToViewportRatio;
tdstEngineStructure_ g_stEngineStructure;
_tdstFont g_ListOfFonts[2];
_tdstBitmapFont g_TabBitmapFont[50];
unsigned char g_ucCurrentViewport;

char* strstr(const char* _pszString, const char* _pszSubString);
unsigned int strlen(const char* _pszString);
void* memcpy(void* _pDst, const void* _pSrc, unsigned int _ulSize);
void GLI_xSetMaterialAmbientCoef(int hMaterial, GEO_tdstColor_* p_stColor);
void ComputePixelWidthAndHeightOfString(unsigned char* szText, float* W, float* H);
void TXT_vDrawAStringOnLine(float fX, float fY, unsigned char* szText, _JFFTXT_* p);
void TXT_vDrawString(GLD_tdstViewportAttributes_* p_stVpt, _JFFTXT_* p);
void GLI_vDisplayFrame(float* a3_fPosition, float* a3_fDirection, float fTransparency, GLD_tdstViewportAttributes_* p_stVpt);
void GLI_vSetGlobalAlpha(float fAlpha);
void GLI_vEnd2DSpritesWithUVs(void);
unsigned char fn_bIsEngineInPause(void);

extern unsigned char g_NbFont;
extern unsigned char g_ucNbFontBitmap;
void TXT_ChangeDefaultColor(float xR, float xG, float xB);
void TXT_vInit(void);

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void fn_vInitFont(void);
void TXT_vAfficheSpecialWithTransparency(char* String, float* a3_Pos, float f0_255Transparency);
void TXT_vRedrawStringByNumber(int Num);
void TXT_vAfficheSimple(GLD_tdstViewportAttributes_* stVpt, char* String, float x, float y, float z);
void TXT_vAfficheSimpleWithColor(GLD_tdstViewportAttributes_* stVpt, char* String, float x, float y, float z, unsigned int ulTextColor);
void TXT_vAfficheSimpleWithShadow(GLD_tdstViewportAttributes_* stVpt, char* String, float x, float y, float z, unsigned int ulTextColor);
void TXT_vAfficheSpecial(char* String, float* a3_Pos);
void TXT_vReinitStates(void);
void TXT_GetBoundingBox2(GLD_tdstViewportAttributes_* p_stVpt, unsigned char* String, int* x1, int* y1f, int* x2, int* y2, int XPosText, int YPosText);
void TXT_GetBoundingBox(int Index, int* x1, int* y1f, int* x2, int* y2);
void TXT_vDrawString(GLD_tdstViewportAttributes_* p_stVpt, _JFFTXT_* p);
void ComputePixelWidthAndHeightOfString(unsigned char* szText, float* W, float* H);
void TXT_vDrawAStringOnLine(float fX, float fY, unsigned char* szText, _JFFTXT_* p);
void TXT_fn_fComputePixelLengthOfString(char* _szText, float* W, float* H);
float fn_fDrawAChar(float fX, float fY, unsigned char cChar);
void TXT_ChangeDefaultColor(float xR, float xG, float xB);
void TXT_vInit(void);
void TXT_vAffiche(GLD_tdstViewportAttributes_* p_stVpt, float fFrameLenght);
void JFFTXT_vModifyCaracter(int StringNumber, int Position, int newcar);
void JFFTXT_vExtendText(int StringNumber, int ID, float xParameter);
void TXT_vSetFrameMode(int StringNumber, unsigned char bOnOff);
void TXT_vDoFadeOut(int StringNumber);
void TXT_vDoFadeIn(int StringNumber);
void TXT_vSetTransparence(int StringNumber, unsigned int ulTransparence);
void TXT_vSetColor(int StringNumber, unsigned int ulRed, unsigned int ulGreen, unsigned int ulBlue);
void JFFTXT_vAddText(int StringNumber, MTH3D_tdstVector_* p_stPosition, unsigned char* pszString, unsigned char ucParameter);
void MJ_JFFTXT_vAddText3D(int ViewportNumber, int StringNumber, MTH3D_tdstVector_* p_stPosition, float xSize, unsigned char* pszString, unsigned char ucParameter);
void MJ_JFFTXT_vAddText(int ViewportNumber, int StringNumber, MTH3D_tdstVector_* p_stPosition, unsigned char* pszString, unsigned char ucParameter);
void TXT_PauseInvIWantToDrawThisStringNumber(int _iStringNumber);

/* Statement-macro form of the TXT_vAfficheSimple drawing body: the retail
 * TXT_vAfficheSimpleWithColor variant expands the whole body on one source
 * line, while TXT_vAfficheSimpleWithShadow calls the real function. */
#define TXT_M_vAfficheSimple(_stVpt, _String, _x, _y, _z)   \
    {                                                        \
        _JFFTXT_* _p;                                        \
        _JFFTXT_ _DummyString;                               \
        _p = &_DummyString;                                  \
        if (_String) {                                      \
            _p->pString = (int)(_String);                    \
            _p->ucTransparency = 255;                        \
            _p->a3_Pos[0] = (_x);                            \
            _p->a3_Pos[1] = (_y);                            \
            _p->a3_Pos[2] = (_z);                            \
            _p->ulColor = TXT_g_ulDefaultColor;              \
            _p->bOther = 0;                                  \
            g_GLI_bForceAAAColor = 0;                        \
            TXT_g_GettingExtents = 0;                        \
            TXT_vDrawString((_stVpt), _p);                   \
            GLI_vEnd2DSpritesWithUVs();                      \
        }                                                    \
    }

inline float MTH_M_xMul(float _xA, float _xB)
{
    return _xA * _xB;
}

static inline unsigned int TXT_strlen(const char* s)
{
    unsigned int n = 0;
    while (*s++) n++;
    return n;
}

inline char* TXT_strchr(char* s, char c)
{
    while (*s && *s != c) s++;
    return *s ? s : NULL;
}

inline void TXT_memcpy(char* d, char* s, unsigned int n)
{
    while (n--) *d++ = *s++;
}

inline int TXT_atoi(char* s)
{
    int n = 0;
    while (*s) n = n * 10 + (*s++ - '0');
    return n;
}

inline float TXT_fn_fGetCharPixelWidth(unsigned char ucFont, unsigned char cChar, float fSizeW)
{
    _tdstDefCharacter* p_stDefC = &g_ListOfFonts[ucFont].TabOfCharacter[cChar];
    if (!p_stDefC->ucDef)
        return 16.0f;
    return fSizeW * (TXT_g_CurrentWidthRatio * ((float)p_stDefC->uwW * (0.0015625f * (float)((GLD_tdstViewportAttributes_*)g_p_stVpt)->dwWidth)));
}

inline float TXT_fn_fGetCharPixelHeight(unsigned char ucFont, unsigned char cChar, float fSizeH)
{
    _tdstFont* p_stFont = &g_ListOfFonts[ucFont];
    float f;
    if (p_stFont->TabOfCharacter[cChar].ucDef == 0)
        f = 66.0f;
    else
    {
        float x = (float)p_stFont->TabOfCharacter[cChar].uwH;
        x = TXT_g_CurrentHeightRatio * (x * (0.0020833f * (float)((GLD_tdstViewportAttributes_*)g_p_stVpt)->dwHeight));
        x += TXT_g_CurrentHeightRatio * (0.0020833f * ((float)((GLD_tdstViewportAttributes_*)g_p_stVpt)->dwHeight * (float)p_stFont->TabOfCharacter[cChar].wYBaseLine));
        f = fSizeH * x;
    }
    return f;
}

int sprintf(char* szBuffer, const char* szFormat, ...);
int Erm_fn_iMessageBox(char* _szText, char* _szTitle, int _iType);
float atoff(const char* _szString);
float sinf(float _xValue);
float fn_fDrawAChar(float fX, float fY, unsigned char cChar);

int rand(void);
#define RAND_MAX 0x7fffffff
int TEX_fn_lGetTextureCaps(int p_stTexture);
void TEX_fn_vSetTextureCaps(int p_stTexture, int _lTextureCaps);
int TEX_fn_lGetTextureRealWidth(int p_stTexture);
int TEX_fn_lGetTextureRealHeight(int p_stTexture);
void GLI_xSetMaterialTextureForTXT(int hMaterial, int p_stTexture);
float GLI_vGetGlobalAlpha(void);
void GLI_vDraw2DSpriteWithUVWithOptimization(GLD_tdstViewportAttributes_* p_stVpt, float xXMin, float xXMax, float xYMin, float xYMax, float xUMin, float xUMax, float xVMin, float xVMax, int hMaterial);

inline float TXT_fn_fGetKerning(unsigned char ucFirst, unsigned char ucSecond, _tdstDefCharacter* p_stDefC)
{
    unsigned short i;
    _tdstFont* p_stFont = &g_ListOfFonts[g_ucCurrentNumFont];

    for (i = 0; i < p_stFont->uwNbKerning; i++)
    {
        if (p_stFont->TabOfKerningPairsNotNull[i].wFirst == ucFirst && p_stFont->TabOfKerningPairsNotNull[i].wSecond == ucSecond)
        {
            if (p_stDefC->uwXBlackBox == 0)
                return 0.0f;
            {
                float fKern = (float)p_stDefC->uwW / (float)p_stDefC->uwXBlackBox;
                fKern *= p_stFont->TabOfKerningPairsNotNull[i].wKernAmount;
                return fKern;
            }
        }
    }
    return 0.0f;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\TXT\DisplayText.c lines 169–174 */
/* addr: 0x00327e20  size: 68 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 169
 *   +0x0014 -> line 170
 *   +0x001c -> line 173
 *   +0x003c -> line 174
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */

void TXT_PauseInvIWantToDrawThisStringNumber(int _iStringNumber)
{
    _JFFTXT_* p;
    if (_iStringNumber < 0 || _iStringNumber >= 200)
        return;
    p = &g_JFFTXT[_iStringNumber]; p->ucDrawThisStringDuringPauseInventory = 1;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\TXT\DisplayText.c lines 181–202 */
/* addr: 0x00327db0  size: 112 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 181
 *   +0x000c -> line 183
 *   +0x0020 -> line 184
 *   +0x0024 -> line 185
 *   +0x002c -> line 186
 *   +0x0030 -> line 187
 *   +0x0034 -> line 188
 *   +0x003c -> line 189
 *   +0x0044 -> line 190
 *   +0x004c -> line 192
 *   +0x0054 -> line 194
 *   +0x0058 -> line 195
 *   +0x0060 -> line 198
 *   +0x0068 -> line 202
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void MJ_JFFTXT_vAddText(int ViewportNumber, int StringNumber, MTH3D_tdstVector_* p_stPosition, unsigned char* pszString, unsigned char ucParameter)
{
    _JFFTXT_* p;
    if (StringNumber < 200)
    {

        p = &g_JFFTXT[StringNumber];
        p->pString = (int)pszString;
        p->ulColor = TXT_g_ulDefaultColor;
        p->ucTransparency = ucParameter;
        p->bFrozenDisplay = 0;
        p->a3_Pos[0] = p_stPosition->xX;
        p->a3_Pos[1] = p_stPosition->xY;
        p->a3_Pos[2] = p_stPosition->xZ;
        p->bOther = 0;
        if (ViewportNumber == 0)
        {
            p->DestinationViewport = 0xff;
        }
        else
        {
            p->DestinationViewport = ViewportNumber - 1;
        }
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\TXT\DisplayText.c lines 235–256 */
/* addr: 0x00327d30  size: 120 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 235
 *   +0x000c -> line 237
 *   +0x001c -> line 246
 *   +0x0020 -> line 237
 *   +0x0024 -> line 238
 *   +0x0028 -> line 239
 *   +0x0030 -> line 240
 *   +0x0034 -> line 241
 *   +0x0038 -> line 242
 *   +0x0040 -> line 243
 *   +0x0048 -> line 244
 *   +0x0050 -> line 245
 *   +0x0054 -> line 247
 *   +0x005c -> line 249
 *   +0x0060 -> line 250
 *   +0x0068 -> line 253
 *   +0x0070 -> line 256
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void MJ_JFFTXT_vAddText3D(int ViewportNumber, int StringNumber, MTH3D_tdstVector_* p_stPosition, float xSize, unsigned char* pszString, unsigned char ucParameter)
{
    _JFFTXT_* p;
    if (StringNumber < 200)
    {

        p = &g_JFFTXT[StringNumber];
        p->pString = (int)pszString;
        p->ulColor = TXT_g_ulDefaultColor;
        p->ucTransparency = ucParameter;
        p->bFrozenDisplay = 0;
        p->a3_Pos[0] = p_stPosition->xX;
        p->a3_Pos[1] = p_stPosition->xY;
        p->a3_Pos[2] = p_stPosition->xZ;
        p->xTempSize = xSize;
        p->bOther = 0x60;
        if (ViewportNumber == 0)
        {
            p->DestinationViewport = 0xff;
        }
        else
        {
            p->DestinationViewport = ViewportNumber - 1;
        }
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\TXT\DisplayText.c lines 263–277 */
/* addr: 0x00327cc0  size: 104 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 263
 *   +0x000c -> line 265
 *   +0x001c -> line 269
 *   +0x0020 -> line 265
 *   +0x0024 -> line 275
 *   +0x0028 -> line 266
 *   +0x002c -> line 267
 *   +0x0034 -> line 268
 *   +0x0038 -> line 269
 *   +0x003c -> line 270
 *   +0x0040 -> line 271
 *   +0x0048 -> line 272
 *   +0x0050 -> line 273
 *   +0x0058 -> line 274
 *   +0x005c -> line 275
 *   +0x0060 -> line 277
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void JFFTXT_vAddText(int StringNumber, MTH3D_tdstVector_* p_stPosition, unsigned char* pszString, unsigned char ucParameter)
{
    _JFFTXT_* p;
    if (StringNumber < 200) {
        p = &g_JFFTXT[StringNumber];
        p->pString = (int)pszString;
        p->ulColor = TXT_g_ulDefaultColor;
        p->ucTransparency = ucParameter;
        p->ucDrawThisStringDuringSaveGame = 1;
        p->bFrozenDisplay = 0;
        p->a3_Pos[0] = p_stPosition->xX;
        p->a3_Pos[1] = p_stPosition->xY;
        p->a3_Pos[2] = p_stPosition->xZ;
        p->bOther = 0;
        p->DestinationViewport = 255;
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\TXT\DisplayText.c lines 284–289 */
/* addr: 0x00327c80  size: 64 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 284
 *   +0x000c -> line 287
 *   +0x0038 -> line 289
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void TXT_vSetColor(int StringNumber, unsigned int ulRed, unsigned int ulGreen, unsigned int ulBlue)
{
    _JFFTXT_* param0;
    if (StringNumber < 200) {
        param0 = &g_JFFTXT[StringNumber];
        param0->ulColor = (ulRed << 16) | (ulGreen << 8) | ulBlue;
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\TXT\DisplayText.c lines 296–301 */
/* addr: 0x00327c50  size: 44 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 296
 *   +0x000c -> line 299
 *   +0x0024 -> line 301
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void TXT_vSetTransparence(int StringNumber, unsigned int ulTransparence)
{
    _JFFTXT_* param0;
    if (StringNumber < 200) {
        param0 = &g_JFFTXT[StringNumber];
        param0->ucTransparency = ulTransparence;
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\TXT\DisplayText.c lines 309–315 */
/* addr: 0x00327c10  size: 52 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 309
 *   +0x000c -> line 311
 *   +0x001c -> line 312
 *   +0x0020 -> line 311
 *   +0x0024 -> line 312
 *   +0x0028 -> line 313
 *   +0x002c -> line 315
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void TXT_vDoFadeIn(int StringNumber)
{
    _JFFTXT_* param0;
    if (StringNumber < 200) {
        param0 = &g_JFFTXT[StringNumber];
        param0->bOther = 1;
        param0->ucTransparency = 1;
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\TXT\DisplayText.c lines 322–327 */
/* addr: 0x00327be0  size: 48 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 322
 *   +0x000c -> line 325
 *   +0x0028 -> line 327
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void TXT_vDoFadeOut(int StringNumber)
{
    _JFFTXT_* param0;
    if (StringNumber < 200) {
        param0 = &g_JFFTXT[StringNumber];
        param0->bOther = 2;
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\TXT\DisplayText.c lines 334–342 */
/* addr: 0x00327b90  size: 72 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 334
 *   +0x000c -> line 336
 *   +0x001c -> line 337
 *   +0x0024 -> line 338
 *   +0x0034 -> line 340
 *   +0x0040 -> line 342
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void TXT_vSetFrameMode(int StringNumber, unsigned char bOnOff)
{
    _JFFTXT_* param0;
    if (StringNumber < 200) {
        param0 = &g_JFFTXT[StringNumber];
        if (bOnOff)
            param0->bOther |= 8;
        else
            param0->bOther &= ~8;
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\TXT\DisplayText.c lines 363–445 */
/* addr: 0x003279b0  size: 468 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 363
 *   +0x000c -> line 365
 *   +0x001c -> line 367
 *   +0x0044 -> line 371
 *   +0x004c -> line 372
 *   +0x0054 -> line 377
 *   +0x005c -> line 378
 *   +0x0068 -> line 379
 *   +0x0070 -> line 381
 *   +0x0074 -> line 382
 *   +0x007c -> line 385
 *   +0x0084 -> line 387
 *   +0x0098 -> line 389
 *   +0x00a0 -> line 390
 *   +0x00a8 -> line 393
 *   +0x00b4 -> line 396
 *   +0x00bc -> line 398
 *   +0x00d8 -> line 400
 *   +0x00e0 -> line 401
 *   +0x00e8 -> line 404
 *   +0x00f0 -> line 406
 *   +0x00f8 -> line 409
 *   +0x0138 -> line 412
 *   +0x0144 -> line 414
 *   +0x014c -> line 416
 *   +0x0158 -> line 418
 *   +0x0160 -> line 420
 *   +0x016c -> line 422
 *   +0x0174 -> line 424
 *   +0x0180 -> line 429
 *   +0x0188 -> line 432
 *   +0x01b0 -> line 435
 *   +0x01b8 -> line 436
 *   +0x01c0 -> line 438
 *   +0x01cc -> line 445
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void JFFTXT_vExtendText(int StringNumber, int ID, float xParameter)
{
    _JFFTXT_* p;
    if (StringNumber < 200) {
        p = &g_JFFTXT[StringNumber];
        switch (ID) {
        case 0:
            p->ucTransparency = (int)xParameter;
            break;
        case 2:
            p->bOther = 1;
            if (!p->ucTransparency) {
                p->ucTransparency = 1;
            }
            break;
        case 3:
            p->bOther = 2;
            break;
        case 4:
            p->a3_Pos[2] = xParameter;
            break;
        case 5:
            if ((int)xParameter == 0) {
                p->bOther &= ~4;
                break;
            }
            else {
                p->bOther |= 4;
                p->EffectParameter = (int)xParameter;
            }
            break;
        case 6:
            if (xParameter == 1.0f) {
                p->bOther |= 8;
            }
            else {
                p->bOther &= ~8;
            }
            break;
        case 7:
            switch ((int)xParameter) {
            case 0:
                p->bOther &= ~0x10;
                p->ucForcedColor = 0;
                break;
            case 1:
                p->bOther |= 0x10;
                p->ucForcedColor = 1;
                break;
            case 2:
                p->bOther |= 0x10;
                p->ucForcedColor = 2;
                break;
            case 3:
                p->bOther |= 0x10;
                p->ucForcedColor = 3;
                break;
            }
            break;
        case 8:
            switch ((int)xParameter) {
            case 0:
                p->bOther &= ~0x80;
                break;
            case 1:
                p->bOther |= 0x80;
            }
            break;
        }
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\TXT\DisplayText.c lines 451–460 */
/* addr: 0x00327970  size: 60 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 451
 *   +0x000c -> line 455
 *   +0x002c -> line 457
 *   +0x0034 -> line 460
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void JFFTXT_vModifyCaracter(int StringNumber, int Position, int newcar)
{
    _JFFTXT_* p;
    unsigned char* s;

    if (StringNumber < 200)
    {
        p = &g_JFFTXT[StringNumber];
        if (p->pString != 0)
        {
            s = (unsigned char*)p->pString;
            s += Position;
            *s = newcar;
        }
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\TXT\DisplayText.c lines 734–843 */
/* addr: 0x003274a0  size: 1232 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 734
 *   +0x0024 -> line 741
 *   +0x0028 -> line 734
 *   +0x0030 -> line 743
 *   +0x003c -> line 745
 *   +0x0064 -> line 755
 *   +0x0084 -> line 757
 *   +0x008c -> line 759
 *   +0x009c -> line 762
 *   +0x00a0 -> line 763
 *   +0x00bc -> line 764
 *   +0x00c8 -> line 767
 *   +0x00cc -> line 766
 *   +0x00d0 -> line 767
 *   +0x00d4 -> line 768
 *   +0x00d8 -> line 770
 *   +0x00e0 -> line 771
 *   +0x00ec -> line 774
 *   +0x00f0 -> line 775
 *   +0x010c -> line 776
 *   +0x0114 -> line 779
 *   +0x0118 -> line 778
 *   +0x011c -> line 779
 *   +0x0120 -> line 781
 *   +0x0124 -> line 782
 *   +0x0128 -> line 784
 *   +0x0138 -> line 790
 *   +0x013c -> line 792
 *   +0x014c -> line 795
 *   +0x0158 -> line 798
 *   +0x0160 -> line 801
 *   +0x01ac -> line 802
 *   +0x01f0 -> line 804
 *   +0x01f4 -> line 807
 *   +0x01fc -> line 809
 *   +0x0200 -> line 810
 *   +0x0208 -> line 802
 *   +0x0214 -> line 804
 *   +0x0224 -> line 805
 *   +0x0230 -> line 807
 *   +0x0234 -> line 805
 *   +0x0238 -> line 809
 *   +0x023c -> line 805
 *   +0x0240 -> line 807
 *   +0x024c -> line 810
 *   +0x0254 -> line 813
 *   +0x0258 -> line 815
 *   +0x025c -> line 813
 *   +0x0260 -> line 815
 *   +0x0268 -> line 813
 *   +0x026c -> line 815
 *   +0x0270 -> line 811
 *   +0x0274 -> line 813
 *   +0x0284 -> line 815
 *   +0x02d8 -> line 816
 *   +0x0334 -> line 817
 *   +0x0390 -> line 818
 *   +0x03ec -> line 820
 *   +0x043c -> line 825
 *   +0x0444 -> line 826
 *   +0x0448 -> line 830
 *   +0x0480 -> line 831
 *   +0x048c -> line 833
 *   +0x0490 -> line 834
 *   +0x04a0 -> line 840
 *   +0x04a8 -> line 842
 *   +0x04ac -> line 843
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void TXT_vAffiche(GLD_tdstViewportAttributes_* p_stVpt, float fFrameLenght)
{
    _JFFTXT_* p;
    int i;
    unsigned char ucDrawThisString;
    int trsp;
    float x1[3];
    float x2[3];

    for (i = 0; i < 200; i++)
    {
        p = &g_JFFTXT[i];
        if (p->ucTransparency && p->pString && (p->DestinationViewport == g_ucCurrentViewport))
        {
            ucDrawThisString = fn_bIsEngineInPause() ? p->ucDrawThisStringDuringPauseGame : 1;
            if (ucDrawThisString)
            {
                if (p->bOther & 1)
                {
                    trsp = p->ucTransparency + (int)(200.0f * fFrameLenght);
                    if (trsp >= 255) { trsp = 255; p->bOther &= 0xFE; }
                    p->ucTransparency = trsp;
                }
                else if (p->bOther & 2)
                {
                    trsp = p->ucTransparency - (int)(200.0f * fFrameLenght);
                    if (trsp <= 0) { trsp = 0; p->bOther &= 0xFD; }
                    p->ucTransparency = trsp;
                }

                if (p->bOther & 8)
                {
                    g_GLI_bForceAAAColor = 0;
                    if (p->bOther & 0x40)
                        g_bCanResize2DSpriteWithPercentAccordingToViewportRatio = 0;
                    else
                        g_bCanResize2DSpriteWithPercentAccordingToViewportRatio = 1;

                    x1[0] = p->a3_Pos[0] * (float)p_stVpt->dwWidth * 0.001f;
                    x1[1] = p->a3_Pos[1] * (float)p_stVpt->dwHeight * 0.001f;
                    TXT_g_StringExtents[2] = x1[0]; TXT_g_StringExtents[0] = x1[0];
                    TXT_g_StringExtents[3] = x1[1]; TXT_g_StringExtents[1] = x1[1];
                    g_ucCurrentNumTextureFont = 50; g_fCurrentSizeFontW = 1.0f; g_fCurrentSizeFontH = 1.0f; g_fInterLetterRatio = 1.0f; g_ucCurrentNumFont = 0;
                    TXT_g_GettingExtents = 1;
                    TXT_vDrawString(p_stVpt, p);

                    TXT_g_GettingExtents = 0;
                    g_ucCurrentNumTextureFont = 50; g_fCurrentSizeFontW = 1.0f; g_fCurrentSizeFontH = 1.0f; g_fInterLetterRatio = 1.0f; g_ucCurrentNumFont = 0;

                    x1[0] = TXT_g_StringExtents[0] * 100.0f / (float)p_stVpt->dwWidth - 1.0f;
                    x1[1] = TXT_g_StringExtents[1] * 100.0f / (float)p_stVpt->dwHeight - 1.0f;
                    x2[0] = TXT_g_StringExtents[2] * 100.0f / (float)p_stVpt->dwWidth + 1.0f;
                    x2[1] = TXT_g_StringExtents[3] * 100.0f / (float)p_stVpt->dwHeight + 1.0f;

                    GLI_vDisplayFrame(x1, x2, p->ucTransparency * 0.7f, p_stVpt);
                    g_GLI_bForceAAAColor = 1;
                    g_bCanResize2DSpriteWithPercentAccordingToViewportRatio = 1;
                }
                GLI_vSetGlobalAlpha((float)p->ucTransparency);
                TXT_vDrawString(p_stVpt, p);
            }
        }
    }
    GLI_vEnd2DSpritesWithUVs();
    g_GLI_bForceAAAColor = 0;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\TXT\DisplayText.c lines 850–868 */
/* addr: 0x00327430  size: 112 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 850
 *   +0x0008 -> line 852
 *   +0x0018 -> line 857
 *   +0x001c -> line 853
 *   +0x0020 -> line 858
 *   +0x0024 -> line 854
 *   +0x0028 -> line 855
 *   +0x002c -> line 856
 *   +0x0030 -> line 857
 *   +0x0034 -> line 858
 *   +0x0038 -> line 859
 *   +0x0044 -> line 861
 *   +0x0048 -> line 862
 *   +0x004c -> line 863
 *   +0x0050 -> line 864
 *   +0x0060 -> line 866
 *   +0x0064 -> line 867
 *   +0x0068 -> line 868
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void TXT_vInit(void)
{
    int i;
    static unsigned char ucInitOnlyOnce = 1;

    for (i = 0; i < 200; i++)
    {
        g_JFFTXT[i].pString = 0;
        g_JFFTXT[i].ucTransparency = 0;
        g_JFFTXT[i].bFrozenDisplay = 0;
        g_JFFTXT[i].bOther = 0;
        g_JFFTXT[i].EffectParameter = 0;
        g_JFFTXT[i].ucDrawThisStringDuringPauseGame = 0;
        g_JFFTXT[i].ucDrawThisStringDuringPauseInventory = 0;
        if (ucInitOnlyOnce)
        {
            g_JFFTXT[i].ucDrawThisStringDuringPauseGame = 0;
            g_JFFTXT[i].ucDrawThisStringDuringPauseInventory = 0;
        }
    }

    ucInitOnlyOnce = 0;
    TXT_g_ulDefaultColor = 0xffffffff;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\TXT\DisplayText.c lines 915–918 */
/* addr: 0x003273d0  size: 92 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 915
 *   +0x0018 -> line 916
 *   +0x001c -> line 915
 *   +0x0024 -> line 916
 *   +0x002c -> line 917
 *   +0x0030 -> line 916
 *   +0x0034 -> line 917
 *   +0x0038 -> line 916
 *   +0x0044 -> line 917
 *   +0x0054 -> line 918
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void TXT_ChangeDefaultColor(float xR, float xG, float xB)
{
    TXT_g_ulDefaultColor = (int)(xR * 255.0f) << 16;
    TXT_g_ulDefaultColor |= (int)(xG * 255.0f) << 8;
    TXT_g_ulDefaultColor |= (int)(xB * 255.0f);
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\TXT\DisplayText.c lines 962–1070 */
/* addr: 0x00326c10  size: 1972 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 962
 *   +0x0004 -> line 969
 *   +0x0008 -> line 962
 *   +0x000c -> line 969
 *   +0x0010 -> line 962
 *   +0x0014 -> line 969
 *   +0x0018 -> line 962
 *   +0x001c -> line 969
 *   +0x0020 -> line 962
 *   +0x002c -> line 969
 *   +0x0030 -> line 962
 *   +0x0034 -> line 969
 *   +0x0038 -> line 962
 *   +0x003c -> line 969
 *   +0x0040 -> line 962
 *   +0x0044 -> line 969
 *   +0x0048 -> line 962
 *   +0x004c -> line 969
 *   +0x0050 -> line 962
 *   +0x0064 -> line 969
 *   +0x00a0 -> line 971
 *   +0x00ac -> line 972
 *   +0x00b8 -> line 975
 *   +0x00c8 -> line 977
 *   +0x00cc -> line 978
 *   +0x00e8 -> line 980
 *   +0x00fc -> line 982
 *   +0x010c -> line 984
 *   +0x0118 -> line 988
 *   +0x0124 -> line 989
 *   +0x0128 -> line 988
 *   +0x0144 -> line 989
 *   +0x016c -> line 992
 *   +0x01a0 -> line 993
 *   +0x01d8 -> line 995
 *   +0x020c -> line 996
 *   +0x0244 -> line 998
 *   +0x0278 -> line 999
 *   +0x02a8 -> line 1002
 *   +0x02ec -> line 1003
 *   +0x02f0 -> line 1002
 *   +0x02fc -> line 1003
 *   +0x0338 -> line 1006
 *   +0x033c -> line 1003
 *   +0x0348 -> line 1006
 *   +0x0350 -> line 1007
 *   +0x035c -> line 1009
 *   +0x0474 -> line 1010
 *   +0x047c -> line 1016
 *   +0x04bc -> line 1019
 *   +0x04c0 -> line 1016
 *   +0x04dc -> line 1019
 *   +0x04e4 -> line 1022
 *   +0x04f0 -> line 1027
 *   +0x0534 -> line 1028
 *   +0x056c -> line 1029
 *   +0x05a4 -> line 1030
 *   +0x05e0 -> line 1032
 *   +0x05e8 -> line 1033
 *   +0x0630 -> line 1035
 *   +0x0678 -> line 1040
 *   +0x0680 -> line 1042
 *   +0x0688 -> line 1047
 *   +0x06b8 -> line 1052
 *   +0x06c0 -> line 1055
 *   +0x06e0 -> line 1056
 *   +0x0700 -> line 1058
 *   +0x0724 -> line 1059
 *   +0x0744 -> line 1065
 *   +0x0758 -> line 1066
 *   +0x075c -> line 1069
 *   +0x0760 -> line 1068
 *   +0x0764 -> line 1069
 *   +0x0774 -> line 1070
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
float fn_fDrawAChar(float fX, float fY, unsigned char cChar)
{
    float fUorigin;
    float fVorigin;
    float fU;
    float fV;
    float fHeight;
    float fWidth;
    _tdstDefCharacter stDefC;
    float fKerning;
    float dx1;
    float dx2;
    float dy1;
    float dy2;
    float alphaval;

    stDefC = g_ListOfFonts[g_ucCurrentNumFont].TabOfCharacter[cChar];

    if (!stDefC.ucDef)
        return 16.0f;

    if (stDefC.ucRefToFontBitmap != g_ucCurrentNumTextureFont)
    {
        g_ucCurrentNumTextureFont = stDefC.ucRefToFontBitmap;
        g_p_TextData = (int)g_TabBitmapFont[stDefC.ucRefToFontBitmap].p_TextureData;
        TEX_fn_vSetTextureCaps(g_p_TextData, TEX_fn_lGetTextureCaps(g_p_TextData) | 0x200);
        GLI_xSetMaterialAmbientCoef(g_hMaterialForText, &g_stColor);
        GLI_xSetMaterialTextureForTXT(g_hMaterialForText, g_p_TextData);
        g_fOOTexWidth = 1.0f / (float)TEX_fn_lGetTextureRealWidth(g_p_TextData);
        g_fOOTexHeight = 1.0f / (float)TEX_fn_lGetTextureRealHeight(g_p_TextData);
    }

    fUorigin = (float)stDefC.uwX * g_fOOTexWidth;
    fVorigin = (float)stDefC.uwY * g_fOOTexHeight;
    fU = (float)stDefC.uwW * g_fOOTexWidth;
    fV = (float)stDefC.uwH * g_fOOTexHeight;

    fWidth = g_fCurrentSizeFontW * (float)stDefC.uwW;
    fHeight = g_fCurrentSizeFontH * (float)stDefC.uwH;

    fWidth = TXT_g_CurrentWidthRatio * (fWidth * (0.0015625f * (float)((GLD_tdstViewportAttributes_*)g_p_stVpt)->dwWidth));
    fHeight = TXT_g_CurrentHeightRatio * (fHeight * (0.0020833f * (float)((GLD_tdstViewportAttributes_*)g_p_stVpt)->dwHeight));

    if (!g_ucPreviousChar)
        fKerning = 0.0f;
    else
        fKerning = TXT_fn_fGetKerning(g_ucPreviousChar, cChar, &stDefC);
    fX += g_fCurrentSizeFontW * fKerning;

    fY -= fHeight; fY += TXT_g_CurrentHeightRatio * (0.0020833f * ((float)((GLD_tdstViewportAttributes_*)g_p_stVpt)->dwHeight * (g_fCurrentSizeFontH * (float)stDefC.wYBaseLine)));

    if (!TXT_g_GettingExtents)
    {
        if (TXT_g_WeirdThing)
        {
            dx1 = 0.7f * -fWidth + (0.0f - 0.7f * -fWidth) * rand() / RAND_MAX;
            dx2 = 0.7f * fWidth * rand() / RAND_MAX;
            dy1 = 0.7f * -fHeight + (0.0f - 0.7f * -fHeight) * rand() / RAND_MAX;
            dy2 = 0.7f * fHeight * rand() / RAND_MAX;

            alphaval = GLI_vGetGlobalAlpha();
            GLI_vSetGlobalAlpha(80.0f + 120.0f * rand() / RAND_MAX);

            GLI_vDraw2DSpriteWithUVWithOptimization((GLD_tdstViewportAttributes_*)g_p_stVpt, fX + dx1, fX + fWidth + dx2, fY + dy1, fY + fHeight + dy2, fUorigin, fUorigin + fU, 1.0f - fVorigin, 1.0f - (fVorigin + fV), g_hMaterialForText);

            GLI_vSetGlobalAlpha(alphaval);
        }
        else
        {
            GLI_vDraw2DSpriteWithUVWithOptimization((GLD_tdstViewportAttributes_*)g_p_stVpt, fX, fX + fWidth, fY, fY + fHeight, fUorigin, fUorigin + fU, 1.0f - fVorigin, 1.0f - (fVorigin + fV), g_hMaterialForText);
        }
    }
    else
    {
        if (fX < TXT_g_StringExtents[0]) TXT_g_StringExtents[0] = fX;
        if (fY < TXT_g_StringExtents[1]) TXT_g_StringExtents[1] = fY;
        if (fX + fWidth > TXT_g_StringExtents[2]) TXT_g_StringExtents[2] = fX + fWidth;
        if (fY + fHeight > TXT_g_StringExtents[3]) TXT_g_StringExtents[3] = fY + fHeight;
    }

    if (fHeight > g_fLetterHeightMax)
        g_fLetterHeightMax = fHeight;

    g_ucPreviousChar = cChar;
    return g_fInterLetterRatio * (fWidth + g_fCurrentSizeFontW * fKerning);
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\TXT\DisplayText.c lines 1079–1079 */
/* addr: 0x00326c00  size: 8 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 1079
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void TXT_fn_fComputePixelLengthOfString(char* _szText, float* W, float* H)
{
    ComputePixelWidthAndHeightOfString((unsigned char*)_szText, W, H);
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\TXT\DisplayText.c lines 1111–1296 */
/* addr: 0x00325b70  size: 4240 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 1111
 *   +0x002c -> line 1117
 *   +0x0048 -> line 1119
 *   +0x0074 -> line 1120
 *   +0x007c -> line 1122
 *   +0x009c -> line 1123
 *   +0x00a0 -> line 1124
 *   +0x00a8 -> line 1125
 *   +0x010c -> line 1126
 *   +0x0110 -> line 1128
 *   +0x0114 -> line 1127
 *   +0x0118 -> line 1128
 *   +0x0154 -> line 1129
 *   +0x015c -> line 1131
 *   +0x0168 -> line 1135
 *   +0x016c -> line 1134
 *   +0x0170 -> line 1135
 *   +0x01b0 -> line 1136
 *   +0x01c4 -> line 1137
 *   +0x01c8 -> line 1138
 *   +0x0204 -> line 1139
 *   +0x0208 -> line 1140
 *   +0x0238 -> line 1141
 *   +0x0240 -> line 1142
 *   +0x0280 -> line 1143
 *   +0x02b4 -> line 1144
 *   +0x02bc -> line 1145
 *   +0x02c0 -> line 1147
 *   +0x02c4 -> line 1146
 *   +0x02c8 -> line 1147
 *   +0x0304 -> line 1148
 *   +0x030c -> line 1150
 *   +0x0318 -> line 1154
 *   +0x031c -> line 1153
 *   +0x0320 -> line 1154
 *   +0x0360 -> line 1155
 *   +0x0374 -> line 1156
 *   +0x0378 -> line 1157
 *   +0x03b4 -> line 1158
 *   +0x03b8 -> line 1159
 *   +0x03e8 -> line 1160
 *   +0x03f0 -> line 1161
 *   +0x0438 -> line 1162
 *   +0x043c -> line 1161
 *   +0x0440 -> line 1162
 *   +0x0444 -> line 1161
 *   +0x0450 -> line 1162
 *   +0x0490 -> line 1163
 *   +0x0494 -> line 1162
 *   +0x0498 -> line 1163
 *   +0x049c -> line 1162
 *   +0x04a8 -> line 1163
 *   +0x04d4 -> line 1164
 *   +0x04dc -> line 1165
 *   +0x04e0 -> line 1167
 *   +0x04e4 -> line 1166
 *   +0x04e8 -> line 1167
 *   +0x0524 -> line 1168
 *   +0x052c -> line 1170
 *   +0x0538 -> line 1174
 *   +0x053c -> line 1173
 *   +0x0540 -> line 1174
 *   +0x0580 -> line 1175
 *   +0x0594 -> line 1176
 *   +0x0598 -> line 1177
 *   +0x05d4 -> line 1178
 *   +0x05d8 -> line 1179
 *   +0x0608 -> line 1180
 *   +0x0610 -> line 1181
 *   +0x0658 -> line 1182
 *   +0x065c -> line 1181
 *   +0x0660 -> line 1182
 *   +0x0664 -> line 1181
 *   +0x0670 -> line 1182
 *   +0x069c -> line 1183
 *   +0x06a4 -> line 1184
 *   +0x06a8 -> line 1186
 *   +0x06ac -> line 1185
 *   +0x06b0 -> line 1186
 *   +0x06ec -> line 1187
 *   +0x06f4 -> line 1189
 *   +0x0700 -> line 1193
 *   +0x0704 -> line 1192
 *   +0x0708 -> line 1193
 *   +0x0748 -> line 1194
 *   +0x075c -> line 1195
 *   +0x0760 -> line 1196
 *   +0x079c -> line 1197
 *   +0x07a0 -> line 1198
 *   +0x07d0 -> line 1199
 *   +0x07d8 -> line 1200
 *   +0x0820 -> line 1201
 *   +0x0824 -> line 1200
 *   +0x0828 -> line 1201
 *   +0x082c -> line 1200
 *   +0x0838 -> line 1201
 *   +0x0864 -> line 1202
 *   +0x086c -> line 1203
 *   +0x0870 -> line 1205
 *   +0x0874 -> line 1204
 *   +0x0878 -> line 1205
 *   +0x08b4 -> line 1206
 *   +0x08bc -> line 1208
 *   +0x08c8 -> line 1212
 *   +0x08cc -> line 1211
 *   +0x08d0 -> line 1212
 *   +0x0910 -> line 1213
 *   +0x0924 -> line 1214
 *   +0x0928 -> line 1215
 *   +0x0964 -> line 1216
 *   +0x0968 -> line 1217
 *   +0x0998 -> line 1218
 *   +0x09a0 -> line 1219
 *   +0x09ac -> line 1220
 *   +0x09dc -> line 1221
 *   +0x09e4 -> line 1222
 *   +0x09e8 -> line 1224
 *   +0x09fc -> line 1226
 *   +0x0a00 -> line 1229
 *   +0x0a04 -> line 1226
 *   +0x0a18 -> line 1227
 *   +0x0a20 -> line 1229
 *   +0x0a24 -> line 1226
 *   +0x0a28 -> line 1227
 *   +0x0a2c -> line 1226
 *   +0x0a34 -> line 1227
 *   +0x0a38 -> line 1229
 *   +0x0a3c -> line 1226
 *   +0x0a44 -> line 1227
 *   +0x0a50 -> line 1228
 *   +0x0a54 -> line 1229
 *   +0x0a5c -> line 1231
 *   +0x0a64 -> line 1232
 *   +0x0a68 -> line 1235
 *   +0x0a6c -> line 1236
 *   +0x0aa4 -> line 1237
 *   +0x0ad8 -> line 1238
 *   +0x0ae0 -> line 1239
 *   +0x0b30 -> line 1240
 *   +0x0b38 -> line 1239
 *   +0x0b44 -> line 1240
 *   +0x0b70 -> line 1242
 *   +0x0b74 -> line 1240
 *   +0x0b78 -> line 1243
 *   +0x0b7c -> line 1240
 *   +0x0b80 -> line 1243
 *   +0x0bb4 -> line 1244
 *   +0x0be8 -> line 1245
 *   +0x0bf0 -> line 1246
 *   +0x0c40 -> line 1247
 *   +0x0c48 -> line 1246
 *   +0x0c54 -> line 1247
 *   +0x0c7c -> line 1249
 *   +0x0c80 -> line 1247
 *   +0x0c84 -> line 1250
 *   +0x0c88 -> line 1247
 *   +0x0c90 -> line 1250
 *   +0x0ccc -> line 1251
 *   +0x0cd4 -> line 1253
 *   +0x0ce0 -> line 1257
 *   +0x0ce4 -> line 1256
 *   +0x0ce8 -> line 1257
 *   +0x0d28 -> line 1258
 *   +0x0d3c -> line 1259
 *   +0x0d40 -> line 1260
 *   +0x0d7c -> line 1261
 *   +0x0d80 -> line 1262
 *   +0x0db0 -> line 1263
 *   +0x0db8 -> line 1264
 *   +0x0e08 -> line 1265
 *   +0x0e10 -> line 1264
 *   +0x0e1c -> line 1265
 *   +0x0e44 -> line 1266
 *   +0x0e48 -> line 1265
 *   +0x0e4c -> line 1266
 *   +0x0e50 -> line 1265
 *   +0x0e54 -> line 1266
 *   +0x0e9c -> line 1270
 *   +0x0ef4 -> line 1271
 *   +0x0f4c -> line 1272
 *   +0x0f9c -> line 1273
 *   +0x0fa0 -> line 1274
 *   +0x0fb0 -> line 1276
 *   +0x0fb8 -> line 1278
 *   +0x0fc8 -> line 1279
 *   +0x0fcc -> line 1278
 *   +0x0fd0 -> line 1279
 *   +0x0fdc -> line 1282
 *   +0x0fe4 -> line 1283
 *   +0x0fe8 -> line 1284
 *   +0x0ff8 -> line 1288
 *   +0x1004 -> line 1290
 *   +0x1028 -> line 1291
 *   +0x1048 -> line 1293
 *   +0x1064 -> line 1295
 *   +0x1068 -> line 1296
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void TXT_vDrawAStringOnLine(float fX, float fY, unsigned char* szText, _JFFTXT_* p)
{
    unsigned char* szTmp;
    unsigned char* szTmp2;
    unsigned char szNum[5];
    float fCurX;
    unsigned short L;
    unsigned short i;
    float sintime;
    char Str[100];

    fCurX = fX;

    if (p->bOther & 0x80)
        TXT_g_WeirdThing = 1;

    L = TXT_strlen((char*)szText);
    for (i = 0; i < L; i++)
    {
        switch (szText[i])
        {
        case '\\':
            i++;
            switch (szText[i])
            {
            case 'f':
                szTmp = szText + i + 1;
                szTmp2 = (unsigned char*)TXT_strchr((char*)szTmp, TXT_g_EndCode[0]);
                if (!szTmp2)
                {
                    if (TXT_bFirstAlert)
                    {
                        char Str[100];
                        TXT_bFirstAlert = 0;
                        sprintf(Str, "Num = %d, String = %s", p - g_JFFTXT, p->pString);
                        Erm_fn_iMessageBox(Str, "Bad Text", 0);
                    }
                    szTmp2 = (unsigned char*)TXT_strchr((char*)szTmp, '\\');
                }
                TXT_memcpy((char*)szNum, (char*)szTmp, szTmp2 - szTmp);
                ((char*)szNum)[szTmp2 - szTmp] = 0;
                g_ucCurrentNumFont = TXT_atoi((char*)szNum);
                i += TXT_strlen((char*)szNum) + 1;
                break;
            case 'z':
                szTmp = szText + i + 1;
                szTmp2 = (unsigned char*)TXT_strchr((char*)szTmp, TXT_g_EndCode[0]);
                if (!szTmp2)
                {
                    if (TXT_bFirstAlert)
                    {
                        char Str[100];
                        TXT_bFirstAlert = 0;
                        sprintf(Str, "Num = %d, String = %s", p - g_JFFTXT, p->pString);
                        Erm_fn_iMessageBox(Str, "Bad Text", 0);
                    }
                    szTmp2 = (unsigned char*)TXT_strchr((char*)szTmp, '\\');
                }
                TXT_memcpy((char*)szNum, (char*)szTmp, szTmp2 - szTmp);
                ((char*)szNum)[szTmp2 - szTmp] = 0;
                g_fCurrentSizeFontW = 0.004901961f * (float)TXT_atoi((char*)szNum);
                g_fCurrentSizeFontH = 0.004901961f * (float)TXT_atoi((char*)szNum);
                i += TXT_strlen((char*)szNum) + 1;
                break;
            case 'w':
                szTmp = szText + i + 1;
                szTmp2 = (unsigned char*)TXT_strchr((char*)szTmp, TXT_g_EndCode[0]);
                if (!szTmp2)
                {
                    if (TXT_bFirstAlert)
                    {
                        char Str[100];
                        TXT_bFirstAlert = 0;
                        sprintf(Str, "Num = %d, String = %s", p - g_JFFTXT, p->pString);
                        Erm_fn_iMessageBox(Str, "Bad Text", 0);
                    }
                    szTmp2 = (unsigned char*)TXT_strchr((char*)szTmp, '\\');
                }
                TXT_memcpy((char*)szNum, (char*)szTmp, szTmp2 - szTmp);
                ((char*)szNum)[szTmp2 - szTmp] = 0;
                g_fCurrentSizeFontW = 0.004901961f * (float)TXT_atoi((char*)szNum);
                i += TXT_strlen((char*)szNum) + 1;
                break;
            case 'h':
                szTmp = szText + i + 1;
                szTmp2 = (unsigned char*)TXT_strchr((char*)szTmp, TXT_g_EndCode[0]);
                if (!szTmp2)
                {
                    if (TXT_bFirstAlert)
                    {
                        char Str[100];
                        TXT_bFirstAlert = 0;
                        sprintf(Str, "Num = %d, String = %s", p - g_JFFTXT, p->pString);
                        Erm_fn_iMessageBox(Str, "Bad Text", 0);
                    }
                    szTmp2 = (unsigned char*)TXT_strchr((char*)szTmp, '\\');
                }
                TXT_memcpy((char*)szNum, (char*)szTmp, szTmp2 - szTmp);
                ((char*)szNum)[szTmp2 - szTmp] = 0;
                g_fCurrentSizeFontH = 0.004901961f * (float)TXT_atoi((char*)szNum);
                i += TXT_strlen((char*)szNum) + 1;
                break;
            case 's':
                szTmp = szText + i + 1;
                szTmp2 = (unsigned char*)TXT_strchr((char*)szTmp, TXT_g_EndCode[0]);
                if (!szTmp2)
                {
                    if (TXT_bFirstAlert)
                    {
                        char Str[100];
                        TXT_bFirstAlert = 0;
                        sprintf(Str, "Num = %d, String = %s", p - g_JFFTXT, p->pString);
                        Erm_fn_iMessageBox(Str, "Bad Text", 0);
                    }
                    szTmp2 = (unsigned char*)TXT_strchr((char*)szTmp, '\\');
                }
                TXT_memcpy((char*)szNum, (char*)szTmp, szTmp2 - szTmp);
                ((char*)szNum)[szTmp2 - szTmp] = 0;
                g_fInterLetterRatio = atoff((char*)szNum);
                i += TXT_strlen((char*)szNum) + 1;
                break;
            case 'b':
                sintime = sinf(5.0f * TXT_Time);
                g_stColor.xR = 0.65f + 0.35f * sintime;
                g_stColor.xG = 0.2f + 0.2f * sintime;
                g_stColor.xB = 0.2f + 0.2f * sintime;
                GLI_xSetMaterialAmbientCoef(g_hMaterialForText, &g_stColor);
                break;
            case 'c':
                szTmp = szText + i + 1;
                szTmp2 = (unsigned char*)TXT_strchr((char*)szTmp, ':');
                TXT_memcpy((char*)szNum, (char*)szTmp, szTmp2 - szTmp);
                ((char*)szNum)[szTmp2 - szTmp] = 0;
                g_stColor.xR = 0.003921569f * (float)TXT_atoi((char*)szNum);
                i += TXT_strlen((char*)szNum) + 1;
                szTmp = szTmp2 + 1;
                szTmp2 = (unsigned char*)TXT_strchr((char*)szTmp, ':');
                TXT_memcpy((char*)szNum, (char*)szTmp, szTmp2 - szTmp);
                ((char*)szNum)[szTmp2 - szTmp] = 0;
                g_stColor.xG = 0.003921569f * (float)TXT_atoi((char*)szNum);
                i += TXT_strlen((char*)szNum) + 1;
                szTmp = szTmp2 + 1;
                szTmp2 = (unsigned char*)TXT_strchr((char*)szTmp, TXT_g_EndCode[0]);
                if (!szTmp2)
                {
                    if (TXT_bFirstAlert)
                    {
                        char Str[100];
                        TXT_bFirstAlert = 0;
                        sprintf(Str, "Num = %d, String = %s", p - g_JFFTXT, p->pString);
                        Erm_fn_iMessageBox(Str, "Bad Text", 0);
                    }
                    szTmp2 = (unsigned char*)TXT_strchr((char*)szTmp, '\\');
                }
                TXT_memcpy((char*)szNum, (char*)szTmp, szTmp2 - szTmp);
                ((char*)szNum)[szTmp2 - szTmp] = 0;
                g_stColor.xB = 0.003921569f * (float)TXT_atoi((char*)szNum);
                i += TXT_strlen((char*)szNum) + 1;
                if (g_stColor.xR == 0.0f && g_stColor.xG == 0.0f && g_stColor.xB == 0.0f)
                {
                    g_stColor.xR = MTH_M_xMul((float)((p->ulColor >> 16) & 0xFF), 0.003921569f);
                    g_stColor.xG = MTH_M_xMul((float)((p->ulColor >> 8) & 0xFF), 0.003921569f);
                    g_stColor.xB = MTH_M_xMul((float)(p->ulColor & 0xFF), 0.003921569f);
                }
                GLI_xSetMaterialAmbientCoef(g_hMaterialForText, &g_stColor);
                break;
            default:
                fCurX += fn_fDrawAChar(fCurX, fY, szText[i - 1]);
                fCurX += fn_fDrawAChar(fCurX, fY, szText[i]);
                break;
            }
            break;
        default:
            fCurX += fn_fDrawAChar(fCurX, fY, szText[i]);
            break;
        }

        if (TXT_g_GettingExtents)
        {
            if (fCurX < TXT_g_StringExtents[0]) TXT_g_StringExtents[0] = fCurX;
            if (fCurX > TXT_g_StringExtents[2]) TXT_g_StringExtents[2] = fCurX;
        }
    }

    TXT_g_WeirdThing = 0;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\TXT\DisplayText.c lines 1327–1468 */
/* addr: 0x00324e90  size: 3292 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 1330
 *   +0x0004 -> line 1332
 *   +0x0008 -> line 1331
 *   +0x000c -> line 1327
 *   +0x0010 -> line 1328
 *   +0x0014 -> line 1335
 *   +0x001c -> line 1328
 *   +0x0020 -> line 1329
 *   +0x0024 -> line 1335
 *   +0x004c -> line 1337
 *   +0x0054 -> line 1339
 *   +0x0074 -> line 1340
 *   +0x0078 -> line 1341
 *   +0x0080 -> line 1342
 *   +0x00fc -> line 1343
 *   +0x0100 -> line 1344
 *   +0x0110 -> line 1345
 *   +0x0118 -> line 1347
 *   +0x0120 -> line 1346
 *   +0x0124 -> line 1347
 *   +0x0128 -> line 1348
 *   +0x0130 -> line 1352
 *   +0x0134 -> line 1351
 *   +0x0138 -> line 1352
 *   +0x0174 -> line 1353
 *   +0x017c -> line 1356
 *   +0x01b4 -> line 1357
 *   +0x01b8 -> line 1359
 *   +0x01e8 -> line 1360
 *   +0x01f0 -> line 1361
 *   +0x0230 -> line 1362
 *   +0x0264 -> line 1363
 *   +0x026c -> line 1364
 *   +0x0270 -> line 1367
 *   +0x0274 -> line 1366
 *   +0x0278 -> line 1367
 *   +0x02b4 -> line 1368
 *   +0x02bc -> line 1371
 *   +0x02f4 -> line 1372
 *   +0x02f8 -> line 1374
 *   +0x0328 -> line 1375
 *   +0x0330 -> line 1376
 *   +0x0378 -> line 1377
 *   +0x037c -> line 1376
 *   +0x0380 -> line 1377
 *   +0x0384 -> line 1376
 *   +0x0388 -> line 1377
 *   +0x03c8 -> line 1378
 *   +0x03cc -> line 1377
 *   +0x03d0 -> line 1378
 *   +0x03d4 -> line 1377
 *   +0x03d8 -> line 1378
 *   +0x0404 -> line 1379
 *   +0x040c -> line 1380
 *   +0x0410 -> line 1383
 *   +0x0414 -> line 1382
 *   +0x0418 -> line 1383
 *   +0x0454 -> line 1384
 *   +0x045c -> line 1387
 *   +0x0494 -> line 1388
 *   +0x0498 -> line 1390
 *   +0x04c8 -> line 1391
 *   +0x04d0 -> line 1392
 *   +0x0518 -> line 1393
 *   +0x051c -> line 1392
 *   +0x0520 -> line 1393
 *   +0x0524 -> line 1392
 *   +0x0528 -> line 1393
 *   +0x0554 -> line 1394
 *   +0x055c -> line 1395
 *   +0x0560 -> line 1398
 *   +0x0564 -> line 1397
 *   +0x0568 -> line 1398
 *   +0x05a4 -> line 1399
 *   +0x05ac -> line 1402
 *   +0x05e4 -> line 1403
 *   +0x05e8 -> line 1405
 *   +0x0618 -> line 1406
 *   +0x0620 -> line 1407
 *   +0x0668 -> line 1408
 *   +0x066c -> line 1407
 *   +0x0670 -> line 1408
 *   +0x0674 -> line 1407
 *   +0x0678 -> line 1408
 *   +0x06a4 -> line 1409
 *   +0x06ac -> line 1410
 *   +0x06b0 -> line 1413
 *   +0x06b4 -> line 1412
 *   +0x06b8 -> line 1413
 *   +0x06f4 -> line 1414
 *   +0x06fc -> line 1416
 *   +0x0734 -> line 1417
 *   +0x0738 -> line 1418
 *   +0x0768 -> line 1419
 *   +0x0770 -> line 1420
 *   +0x07a4 -> line 1421
 *   +0x07ac -> line 1424
 *   +0x07b0 -> line 1427
 *   +0x07b4 -> line 1428
 *   +0x07ec -> line 1429
 *   +0x07f4 -> line 1431
 *   +0x07f8 -> line 1429
 *   +0x07fc -> line 1432
 *   +0x0800 -> line 1429
 *   +0x0804 -> line 1432
 *   +0x083c -> line 1433
 *   +0x0844 -> line 1436
 *   +0x0848 -> line 1437
 *   +0x084c -> line 1433
 *   +0x0854 -> line 1437
 *   +0x0858 -> line 1433
 *   +0x085c -> line 1437
 *   +0x0894 -> line 1438
 *   +0x089c -> line 1441
 *   +0x08d4 -> line 1442
 *   +0x08d8 -> line 1443
 *   +0x08e8 -> line 1444
 *   +0x08f0 -> line 1447
 *   +0x08f4 -> line 1448
 *   +0x08fc -> line 1449
 *   +0x0900 -> line 1450
 *   +0x09d8 -> line 1451
 *   +0x0a98 -> line 1454
 *   +0x0aa0 -> line 1456
 *   +0x0b78 -> line 1457
 *   +0x0c80 -> line 1458
 *   +0x0c90 -> line 1459
 *   +0x0c94 -> line 1461
 *   +0x0c98 -> line 1462
 *   +0x0cb4 -> line 1463
 *   +0x0cc4 -> line 1464
 *   +0x0cc8 -> line 1465
 *   +0x0ccc -> line 1466
 *   +0x0cd0 -> line 1467
 *   +0x0cd4 -> line 1468
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
/* Function-scoped optimization_level 4: at the file's level the height
 * term and TXT_g_CurrentHeightRatio take f8/f9 swapped (EQUIVALENT). */
#pragma push
#pragma optimization_level 4
void ComputePixelWidthAndHeightOfString(unsigned char* szText, float* W, float* H)
{
    float fWidthMax = 0.0f, fPixelSize = 0.0f;
    float fHeightMax = 0.0f, fHeightMax2 = 0.0f;
    float fCurrentSizeFontW = g_fCurrentSizeFontW;
    float fCurrentSizeFontH = g_fCurrentSizeFontH;
    unsigned char ucCurrentNumFont = g_ucCurrentNumFont;
    unsigned char* szTmp;
    unsigned char* szTmp2;
    unsigned char szNum[5];
    unsigned short i;
    unsigned short L;

    L = TXT_strlen((char*)szText);
    for (i = 0; i < L; i++)
    {
        switch (szText[i])
        {
        case '\\':
            i++;
            switch (szText[i])
            {
            case 'l':
                if (fPixelSize > fWidthMax)
                    fWidthMax = fPixelSize;
                fPixelSize = 0.0f;
                fHeightMax += 4.0f + fHeightMax2;
                break;
            case 'f':
                szTmp = szText + i + 1;
                szTmp2 = (unsigned char*)TXT_strchr((char*)szTmp, TXT_g_EndCode[0]);
                if (!szTmp2)
                {
                    szTmp2 = (unsigned char*)TXT_strchr((char*)szTmp, '\\');
                }
                TXT_memcpy((char*)szNum, (char*)szTmp, szTmp2 - szTmp);
                ((char*)szNum)[szTmp2 - szTmp] = 0;
                ucCurrentNumFont = TXT_atoi((char*)szNum);
                i += TXT_strlen((char*)szNum) + 1;
                break;
            case 'z':
                szTmp = szText + i + 1;
                szTmp2 = (unsigned char*)TXT_strchr((char*)szTmp, TXT_g_EndCode[0]);
                if (!szTmp2)
                {
                    szTmp2 = (unsigned char*)TXT_strchr((char*)szTmp, '\\');
                }
                TXT_memcpy((char*)szNum, (char*)szTmp, szTmp2 - szTmp);
                ((char*)szNum)[szTmp2 - szTmp] = 0;
                fCurrentSizeFontW = 0.004901961f * (float)TXT_atoi((char*)szNum);
                fCurrentSizeFontH = 0.004901961f * (float)TXT_atoi((char*)szNum);
                i += TXT_strlen((char*)szNum) + 1;
                break;
            case 'w':
                szTmp = szText + i + 1;
                szTmp2 = (unsigned char*)TXT_strchr((char*)szTmp, TXT_g_EndCode[0]);
                if (!szTmp2)
                {
                    szTmp2 = (unsigned char*)TXT_strchr((char*)szTmp, '\\');
                }
                TXT_memcpy((char*)szNum, (char*)szTmp, szTmp2 - szTmp);
                ((char*)szNum)[szTmp2 - szTmp] = 0;
                fCurrentSizeFontW = 0.004901961f * (float)TXT_atoi((char*)szNum);
                i += TXT_strlen((char*)szNum) + 1;
                break;
            case 'h':
                szTmp = szText + i + 1;
                szTmp2 = (unsigned char*)TXT_strchr((char*)szTmp, TXT_g_EndCode[0]);
                if (!szTmp2)
                {
                    szTmp2 = (unsigned char*)TXT_strchr((char*)szTmp, '\\');
                }
                TXT_memcpy((char*)szNum, (char*)szTmp, szTmp2 - szTmp);
                ((char*)szNum)[szTmp2 - szTmp] = 0;
                fCurrentSizeFontH = 0.004901961f * (float)TXT_atoi((char*)szNum);
                i += TXT_strlen((char*)szNum) + 1;
                break;
            case 's':
                szTmp = szText + i + 1;
                szTmp2 = (unsigned char*)TXT_strchr((char*)szTmp, TXT_g_EndCode[0]);
                if (!szTmp2)
                {
                    szTmp2 = (unsigned char*)TXT_strchr((char*)szTmp, '\\');
                }
                TXT_memcpy((char*)szNum, (char*)szTmp, szTmp2 - szTmp);
                ((char*)szNum)[szTmp2 - szTmp] = 0;
                i += TXT_strlen((char*)szNum) + 1;
                break;
            case 'b':
                break;
            case 'c':
                szTmp = szText + i + 1;
                szTmp2 = (unsigned char*)TXT_strchr((char*)szTmp, ':');
                i += (unsigned short)(szTmp2 - szTmp + 1);
                szTmp = szTmp2 + 1;
                szTmp2 = (unsigned char*)TXT_strchr((char*)szTmp, ':');
                i += (unsigned short)(szTmp2 - szTmp + 1);
                szTmp = szTmp2 + 1;
                szTmp2 = (unsigned char*)TXT_strchr((char*)szTmp, TXT_g_EndCode[0]);
                if (!szTmp2)
                {
                    szTmp2 = (unsigned char*)TXT_strchr((char*)szTmp, '\\');
                }
                i += (unsigned short)(szTmp2 - szTmp + 1);
                break;
            case 'j':
                i++;
                break;
            default:
                fPixelSize += TXT_fn_fGetCharPixelWidth(ucCurrentNumFont, szText[i - 1], fCurrentSizeFontW);
                fPixelSize += TXT_fn_fGetCharPixelWidth(ucCurrentNumFont, szText[i], fCurrentSizeFontW);
                break;
            }
            break;
        default:
            {
                unsigned char c = szText[i];
                float fCharHeight;
                fPixelSize += TXT_fn_fGetCharPixelWidth(ucCurrentNumFont, c, fCurrentSizeFontW);
                fCharHeight = TXT_fn_fGetCharPixelHeight(ucCurrentNumFont, c, fCurrentSizeFontH);
                if (fCharHeight > fHeightMax2)
                    fHeightMax2 = fCharHeight;
            }
            break;
        }
    }

    if (fPixelSize > fWidthMax)
        fWidthMax = fPixelSize;
    fHeightMax += fHeightMax2;
    *W = fWidthMax;
    *H = fHeightMax;
}
#pragma pop

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\TXT\DisplayText.c lines 1477–1624 */
/* addr: 0x00324890  size: 1528 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 1477
 *   +0x0004 -> line 1484
 *   +0x0008 -> line 1477
 *   +0x000c -> line 1484
 *   +0x0010 -> line 1477
 *   +0x0014 -> line 1484
 *   +0x0018 -> line 1477
 *   +0x0028 -> line 1488
 *   +0x002c -> line 1477
 *   +0x003c -> line 1484
 *   +0x0040 -> line 1487
 *   +0x0044 -> line 1486
 *   +0x0048 -> line 1488
 *   +0x004c -> line 1489
 *   +0x0050 -> line 1490
 *   +0x0054 -> line 1494
 *   +0x0058 -> line 1484
 *   +0x005c -> line 1495
 *   +0x0060 -> line 1484
 *   +0x0064 -> line 1496
 *   +0x00d4 -> line 1497
 *   +0x00f0 -> line 1500
 *   +0x0104 -> line 1501
 *   +0x010c -> line 1503
 *   +0x011c -> line 1506
 *   +0x012c -> line 1509
 *   +0x0180 -> line 1510
 *   +0x01d4 -> line 1511
 *   +0x0204 -> line 1512
 *   +0x0210 -> line 1511
 *   +0x0218 -> line 1514
 *   +0x021c -> line 1511
 *   +0x0220 -> line 1514
 *   +0x0224 -> line 1511
 *   +0x0228 -> line 1514
 *   +0x022c -> line 1511
 *   +0x0230 -> line 1514
 *   +0x0238 -> line 1515
 *   +0x0270 -> line 1517
 *   +0x0274 -> line 1518
 *   +0x027c -> line 1524
 *   +0x02b8 -> line 1533
 *   +0x02bc -> line 1524
 *   +0x02cc -> line 1533
 *   +0x02d4 -> line 1535
 *   +0x02f4 -> line 1536
 *   +0x0314 -> line 1539
 *   +0x0318 -> line 1542
 *   +0x031c -> line 1539
 *   +0x0320 -> line 1549
 *   +0x0338 -> line 1550
 *   +0x0340 -> line 1552
 *   +0x0348 -> line 1554
 *   +0x0350 -> line 1556
 *   +0x0380 -> line 1558
 *   +0x03b8 -> line 1559
 *   +0x03c8 -> line 1564
 *   +0x0408 -> line 1572
 *   +0x0414 -> line 1564
 *   +0x0424 -> line 1572
 *   +0x042c -> line 1574
 *   +0x0448 -> line 1577
 *   +0x0478 -> line 1580
 *   +0x0480 -> line 1584
 *   +0x0488 -> line 1586
 *   +0x048c -> line 1588
 *   +0x0490 -> line 1589
 *   +0x0494 -> line 1592
 *   +0x0498 -> line 1593
 *   +0x04c4 -> line 1594
 *   +0x04c8 -> line 1596
 *   +0x04d8 -> line 1597
 *   +0x04ec -> line 1598
 *   +0x04f4 -> line 1601
 *   +0x04f8 -> line 1603
 *   +0x0508 -> line 1604
 *   +0x0510 -> line 1608
 *   +0x0524 -> line 1611
 *   +0x05b8 -> line 1619
 *   +0x05c0 -> line 1622
 *   +0x05c8 -> line 1623
 *   +0x05cc -> line 1624
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void TXT_vDrawString(GLD_tdstViewportAttributes_* p_stVpt, _JFFTXT_* p)
{
    float H;
    float Lp;
    unsigned short L;
    unsigned char* pDest;
    unsigned char* szDisplayString;
    unsigned char g_ucFormatCenter;
    float fRatioVpt;
    float fX;
    float fY;
    unsigned char* szString;

    TXT_Time += 0.016f;

    g_p_stVpt = (int)p_stVpt;
    g_ucCurrentNumFont = 0;
    g_fCurrentSizeFontW = 1.0f;
    g_fCurrentSizeFontH = 1.0f;
    g_fInterLetterRatio = 1.0f;

    TXT_g_CurrentWidthRatio = 1.0f;
    TXT_g_CurrentHeightRatio = 1.0f;
    fRatioVpt = (float)p_stVpt->dwHeight / (float)p_stVpt->dwWidth;
    if (fRatioVpt > 0.75f)
    {
        TXT_g_CurrentHeightRatio = 0.75f / fRatioVpt;
    }
    else if (fRatioVpt < 0.75f)
    {
        TXT_g_CurrentWidthRatio = fRatioVpt / 0.75f;
    }

    g_stColor.xR = MTH_M_xMul((float)((p->ulColor >> 16) & 0xFF), 0.003921569f);
    g_stColor.xG = MTH_M_xMul((float)((p->ulColor >> 8) & 0xFF), 0.003921569f);
    g_stColor.xB = MTH_M_xMul((float)(p->ulColor & 0xFF), 0.003921569f);
    g_stColor.xA = 1.0f;

    GLI_xSetMaterialAmbientCoef(g_hMaterialForText, &g_stColor);
    GLI_vSetGlobalAlpha((float)p->ucTransparency);

    szString = (unsigned char*)p->pString;
    if (szString)
    {
        fY = p->a3_Pos[1] * (float)p_stVpt->dwHeight / 1000.0f;

        if (TXT_g_GettingExtents)
        {
            if (fY < TXT_g_StringExtents[1]) TXT_g_StringExtents[1] = fY;
            if (fY > TXT_g_StringExtents[3]) TXT_g_StringExtents[3] = fY;
        }

        g_ucCurrentNumTextureFont = 50;

        g_ucFormatCenter = 1;

        do
        {
            g_fLetterHeightMax = 0.0f;
            pDest = (unsigned char*)strstr((char*)szString, "\\l");
            if (pDest)
            {
                L = pDest - szString;
                pDest += 2;
            }
            else
            {
                L = TXT_strlen((char*)szString);
            }
            {
                char* szDst = (char*)g_szTmpStringToDisplay;
                char* szSrc = (char*)szString;
                unsigned int n = L;
                while (n--) *szDst++ = *szSrc++;
            }
            szDisplayString = g_szTmpStringToDisplay;
            g_szTmpStringToDisplay[L] = 0;
            szString = pDest;

            fX = p->a3_Pos[0] * (float)p_stVpt->dwWidth / 1000.0f;

            if (g_szTmpStringToDisplay[0] == '\\')
            {
                switch (g_szTmpStringToDisplay[1])
                {
                case 'j':
                    switch (g_szTmpStringToDisplay[2])
                    {
                    case 'c':
                        g_ucFormatCenter = 3;
                        break;
                    case 'l':
                        g_ucFormatCenter = 1;
                        break;
                    case 'r':
                        g_ucFormatCenter = 2;
                        break;
                    }
                    szDisplayString += 3;
                    break;
                }
            }

            switch (g_ucFormatCenter)
            {
            case 3:
                ComputePixelWidthAndHeightOfString(szDisplayString, &Lp, &H);
                fX -= Lp * 0.5f;
                break;
            case 1:
                break;
            case 2:
                ComputePixelWidthAndHeightOfString(szDisplayString, &Lp, &H);
                fX -= Lp;
                break;
            }
            TXT_vDrawAStringOnLine(fX, fY, szDisplayString, p);

            fY += (4.0f + g_fCurrentSizeFontH * (float)g_ListOfFonts[g_ucCurrentNumFont].TabOfCharacter['a'].uwH > 4.0f + g_fLetterHeightMax) ? 4.0f + g_fCurrentSizeFontH * (float)g_ListOfFonts[g_ucCurrentNumFont].TabOfCharacter['a'].uwH : 4.0f + g_fLetterHeightMax;
        } while (pDest);
    }

    TXT_g_CurrentWidthRatio = 1.0f;
    TXT_g_CurrentHeightRatio = 1.0f;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\TXT\DisplayText.c lines 1632–1691 */
/* addr: 0x00324530  size: 852 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 1632
 *   +0x0044 -> line 1633
 *   +0x004c -> line 1640
 *   +0x0050 -> line 1642
 *   +0x0054 -> line 1640
 *   +0x0058 -> line 1641
 *   +0x005c -> line 1643
 *   +0x00c8 -> line 1644
 *   +0x00e4 -> line 1647
 *   +0x00f8 -> line 1648
 *   +0x0100 -> line 1651
 *   +0x0110 -> line 1654
 *   +0x0120 -> line 1658
 *   +0x0134 -> line 1659
 *   +0x0138 -> line 1661
 *   +0x0148 -> line 1663
 *   +0x0160 -> line 1668
 *   +0x018c -> line 1672
 *   +0x01e8 -> line 1673
 *   +0x01f0 -> line 1677
 *   +0x01f8 -> line 1680
 *   +0x025c -> line 1687
 *   +0x0260 -> line 1688
 *   +0x02c8 -> line 1689
 *   +0x0328 -> line 1691
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void TXT_GetBoundingBox2(GLD_tdstViewportAttributes_* p_stVpt, unsigned char* String, int* x1, int* y1f, int* x2, int* y2, int XPosText, int YPosText)
{
    float fRatioVpt;
    float W;
    float H;

    if (String)
    {
        g_p_stVpt = (int)p_stVpt;
        TXT_g_CurrentWidthRatio = 1.0f;
        TXT_g_CurrentHeightRatio = 1.0f;
        fRatioVpt = (float)p_stVpt->dwHeight / (float)p_stVpt->dwWidth;
        if (fRatioVpt > 0.75f)
        {
            TXT_g_CurrentHeightRatio = 0.75f / fRatioVpt;
        }
        else if (fRatioVpt < 0.75f)
        {
            TXT_g_CurrentWidthRatio = fRatioVpt / 0.75f;
        }

        g_ucCurrentNumFont = 0;
        ComputePixelWidthAndHeightOfString(String, &W, &H);
        *x1 = XPosText;
        if (String[0] == '\\')
        {
            switch (String[1])
            {
            case 'j':
                switch (String[2])
                {
                case 'c':
                    *x1 = (int)((float)XPosText - 50.0f * W / (float)p_stVpt->dwWidth);
                    break;
                case 'l':
                    *x1 = XPosText;
                    break;
                case 'r':
                    *x1 = (int)((float)XPosText - 100.0f * W / (float)p_stVpt->dwWidth);
                    break;
                }
                break;
            }
        }

        *y2 = YPosText;
        *y1f = (int)((float)*y2 - 100.0f * H / (float)p_stVpt->dwHeight);
        *x2 = (int)((float)*x1 + 100.0f * W / (float)p_stVpt->dwWidth);
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\TXT\DisplayText.c lines 1694–1709 */
/* addr: 0x00324470  size: 180 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 1697
 *   +0x0004 -> line 1694
 *   +0x0008 -> line 1697
 *   +0x001c -> line 1694
 *   +0x0024 -> line 1697
 *   +0x0028 -> line 1699
 *   +0x0038 -> line 1702
 *   +0x0048 -> line 1703
 *   +0x006c -> line 1705
 *   +0x0070 -> line 1707
 *   +0x00a8 -> line 1709
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void TXT_GetBoundingBox(int Index, int* x1, int* y1f, int* x2, int* y2)
{
    GLD_tdstViewportAttributes_* p_stVpt;
    _JFFTXT_* p;
    p = &g_JFFTXT[Index];
    if (p->pString) {
        if (p->DestinationViewport != 255)
            p_stVpt = &g_stEngineStructure.a_stViewportAttr[p->DestinationViewport];
        else
            p_stVpt = &g_stEngineStructure.a_stFixViewportAttr[0];
        TXT_GetBoundingBox2(p_stVpt, (unsigned char*)p->pString, x1, y1f, x2, y2, (int)(p->a3_Pos[0] / 10.0f), (int)(p->a3_Pos[1] / 10.0f));
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\TXT\DisplayText.c lines 1728–1733 */
/* addr: 0x00324450  size: 32 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 1729
 *   +0x0004 -> line 1728
 *   +0x0008 -> line 1732
 *   +0x000c -> line 1728
 *   +0x0010 -> line 1729
 *   +0x0014 -> line 1730
 *   +0x0018 -> line 1733
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void TXT_vReinitStates(void)
{
    g_ucCurrentNumFont = 0;
    g_ucCurrentNumTextureFont = 50;
    g_fCurrentSizeFontW = 1.0f;
    g_fCurrentSizeFontH = 1.0f;
    g_fInterLetterRatio = 1.0f;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\TXT\DisplayText.c lines 1736–1824 */
/* addr: 0x00324060  size: 1008 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 1736
 *   +0x0004 -> line 1740
 *   +0x0008 -> line 1736
 *   +0x0018 -> line 1738
 *   +0x001c -> line 1740
 *   +0x0020 -> line 1737
 *   +0x0024 -> line 1741
 *   +0x0028 -> line 1743
 *   +0x002c -> line 1744
 *   +0x0030 -> line 1746
 *   +0x0038 -> line 1748
 *   +0x003c -> line 1749
 *   +0x0044 -> line 1750
 *   +0x004c -> line 1752
 *   +0x0050 -> line 1758
 *   +0x0054 -> line 1752
 *   +0x0058 -> line 1753
 *   +0x0060 -> line 1754
 *   +0x0068 -> line 1756
 *   +0x0070 -> line 1758
 *   +0x0074 -> line 1759
 *   +0x0078 -> line 1760
 *   +0x007c -> line 1761
 *   +0x0080 -> line 1772
 *   +0x0084 -> line 1774
 *   +0x0094 -> line 1777
 *   +0x009c -> line 1780
 *   +0x00a0 -> line 1783
 *   +0x00bc -> line 1785
 *   +0x0108 -> line 1786
 *   +0x014c -> line 1788
 *   +0x0150 -> line 1792
 *   +0x0158 -> line 1791
 *   +0x015c -> line 1786
 *   +0x0168 -> line 1788
 *   +0x0178 -> line 1789
 *   +0x0184 -> line 1791
 *   +0x0188 -> line 1789
 *   +0x018c -> line 1792
 *   +0x0194 -> line 1795
 *   +0x0198 -> line 1797
 *   +0x019c -> line 1795
 *   +0x01a0 -> line 1797
 *   +0x01a8 -> line 1795
 *   +0x01ac -> line 1797
 *   +0x01b0 -> line 1793
 *   +0x01b4 -> line 1795
 *   +0x01c4 -> line 1797
 *   +0x0218 -> line 1798
 *   +0x0274 -> line 1799
 *   +0x02d0 -> line 1800
 *   +0x032c -> line 1802
 *   +0x037c -> line 1807
 *   +0x0384 -> line 1808
 *   +0x0388 -> line 1813
 *   +0x03c0 -> line 1815
 *   +0x03cc -> line 1819
 *   +0x03d4 -> line 1823
 *   +0x03d8 -> line 1824
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void TXT_vAfficheSpecial(char* String, float* a3_Pos)
{
    _JFFTXT_ DummyString;
    _JFFTXT_* p;
    GLD_tdstViewportAttributes_ stVpt;
    GLD_tdstViewportAttributes_* p_stVpt;
    float x1[3];
    float x2[3];

    p = &DummyString;
    p_stVpt = &stVpt;
    stVpt.dwWidth = 640;
    stVpt.dwHeight = 480;
    stVpt.iOffsetPosX = 0;
    stVpt.iOffsetPosY = 0;

    if (String)
    {
        p->pString = (int)String;
        p->ucTransparency = 255;
        p->bOther = 8;
        p->a3_Pos[0] = a3_Pos[0];
        p->a3_Pos[1] = a3_Pos[1];
        p->a3_Pos[2] = a3_Pos[2];
        p->ulColor = TXT_g_ulDefaultColor;

        g_fCurrentSizeFontW = 1.0f;
        g_fCurrentSizeFontH = 1.0f;
        g_fInterLetterRatio = 1.0f;
        g_ucCurrentNumFont = 0;
        g_GLI_bForceAAAColor = 0;

        if (p->bOther & 0x40)
            g_bCanResize2DSpriteWithPercentAccordingToViewportRatio = 0;
        else
            g_bCanResize2DSpriteWithPercentAccordingToViewportRatio = 1;

        g_ucCurrentNumFont = 0; g_ucCurrentNumTextureFont = 50; g_fCurrentSizeFontW = 1.0f; g_fCurrentSizeFontH = 1.0f; g_fInterLetterRatio = 1.0f;

        x1[0] = p->a3_Pos[0] * (float)p_stVpt->dwWidth * 0.001f;
        x1[1] = p->a3_Pos[1] * (float)p_stVpt->dwHeight * 0.001f;
        TXT_g_StringExtents[2] = x1[0]; TXT_g_StringExtents[0] = x1[0];
        TXT_g_StringExtents[3] = x1[1]; TXT_g_StringExtents[1] = x1[1];
        TXT_g_GettingExtents = 1;
        TXT_vDrawString(p_stVpt, p);

        TXT_g_GettingExtents = 0;
        g_ucCurrentNumTextureFont = 50; g_fCurrentSizeFontW = 1.0f; g_fCurrentSizeFontH = 1.0f; g_fInterLetterRatio = 1.0f; g_ucCurrentNumFont = 0;

        x1[0] = TXT_g_StringExtents[0] * 100.0f / (float)p_stVpt->dwWidth - 1.0f;
        x1[1] = TXT_g_StringExtents[1] * 100.0f / (float)p_stVpt->dwHeight - 1.0f;
        x2[0] = TXT_g_StringExtents[2] * 100.0f / (float)p_stVpt->dwWidth + 1.0f;
        x2[1] = TXT_g_StringExtents[3] * 100.0f / (float)p_stVpt->dwHeight + 1.0f;

        GLI_vDisplayFrame(x1, x2, p->ucTransparency * 0.7f, p_stVpt);
        g_GLI_bForceAAAColor = 1;
        g_bCanResize2DSpriteWithPercentAccordingToViewportRatio = 1;
        GLI_vSetGlobalAlpha((float)p->ucTransparency);
        TXT_vDrawString(p_stVpt, p);
        GLI_vEnd2DSpritesWithUVs();
        g_GLI_bForceAAAColor = 0;
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\TXT\DisplayText.c lines 1827–1851 */
/* addr: 0x00324000  size: 88 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 1827
 *   +0x0008 -> line 1830
 *   +0x0010 -> line 1832
 *   +0x0014 -> line 1833
 *   +0x001c -> line 1846
 *   +0x0020 -> line 1835
 *   +0x0024 -> line 1836
 *   +0x0028 -> line 1837
 *   +0x002c -> line 1839
 *   +0x0034 -> line 1840
 *   +0x0038 -> line 1843
 *   +0x003c -> line 1846
 *   +0x0044 -> line 1849
 *   +0x004c -> line 1851
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void TXT_vAfficheSimple(GLD_tdstViewportAttributes_* stVpt, char* String, float x, float y, float z)
{
    _JFFTXT_* p;
    _JFFTXT_ DummyString;
    p = &DummyString;
    if (String) {
        p->pString = (int)String;
        p->ucTransparency = 255;
        p->a3_Pos[0] = x;
        p->a3_Pos[1] = y;
        p->a3_Pos[2] = z;
        p->ulColor = TXT_g_ulDefaultColor;
        p->bOther = 0;
        g_GLI_bForceAAAColor = 0;
        TXT_g_GettingExtents = 0;
        TXT_vDrawString(stVpt, p);
        GLI_vEnd2DSpritesWithUVs();
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\TXT\DisplayText.c lines 1854–1861 */
/* addr: 0x00323f90  size: 108 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 1854
 *   +0x0008 -> line 1859
 *   +0x000c -> line 1854
 *   +0x0010 -> line 1856
 *   +0x0014 -> line 1859
 *   +0x0058 -> line 1860
 *   +0x005c -> line 1861
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void TXT_vAfficheSimpleWithColor(GLD_tdstViewportAttributes_* stVpt, char* String, float x, float y, float z, unsigned int ulTextColor)
{
    unsigned int ulOldDefaultColor;
    ulOldDefaultColor = TXT_g_ulDefaultColor;
    TXT_g_ulDefaultColor = ulTextColor;
    TXT_M_vAfficheSimple(stVpt, String, x, y, z);
    TXT_g_ulDefaultColor = ulOldDefaultColor;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\TXT\DisplayText.c lines 1864–1869 */
/* addr: 0x00323ee0  size: 168 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 1864
 *   +0x0004 -> line 1866
 *   +0x0008 -> line 1864
 *   +0x000c -> line 1866
 *   +0x0010 -> line 1864
 *   +0x0014 -> line 1866
 *   +0x0018 -> line 1864
 *   +0x001c -> line 1866
 *   +0x0020 -> line 1864
 *   +0x0040 -> line 1866
 *   +0x0060 -> line 1868
 *   +0x0080 -> line 1869
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void TXT_vAfficheSimpleWithShadow(GLD_tdstViewportAttributes_* stVpt, char* String, float x, float y, float z, unsigned int ulTextColor)
{
    unsigned int ulOldDefaultColor = TXT_g_ulDefaultColor; TXT_g_ulDefaultColor = 0xFF010101; TXT_vAfficheSimple(stVpt, String, x + 2.0f, y + 2.0f, z);
    TXT_g_ulDefaultColor = ulTextColor; TXT_vAfficheSimple(stVpt, String, x, y, z); TXT_g_ulDefaultColor = ulOldDefaultColor;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\TXT\DisplayText.c lines 1872–1950 */
/* addr: 0x00323b10  size: 972 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 1872
 *   +0x0004 -> line 1875
 *   +0x0008 -> line 1872
 *   +0x000c -> line 1875
 *   +0x0010 -> line 1872
 *   +0x0014 -> line 1875
 *   +0x0018 -> line 1872
 *   +0x001c -> line 1875
 *   +0x0020 -> line 1872
 *   +0x0024 -> line 1875
 *   +0x002c -> line 1880
 *   +0x0030 -> line 1877
 *   +0x0034 -> line 1881
 *   +0x0038 -> line 1877
 *   +0x003c -> line 1878
 *   +0x0040 -> line 1886
 *   +0x0044 -> line 1878
 *   +0x0048 -> line 1883
 *   +0x004c -> line 1897
 *   +0x0050 -> line 1883
 *   +0x0054 -> line 1884
 *   +0x0058 -> line 1885
 *   +0x005c -> line 1899
 *   +0x006c -> line 1902
 *   +0x0074 -> line 1905
 *   +0x007c -> line 1908
 *   +0x0098 -> line 1910
 *   +0x00e4 -> line 1911
 *   +0x0128 -> line 1913
 *   +0x012c -> line 1917
 *   +0x0134 -> line 1916
 *   +0x0138 -> line 1911
 *   +0x0144 -> line 1913
 *   +0x0154 -> line 1914
 *   +0x0160 -> line 1916
 *   +0x0164 -> line 1914
 *   +0x0168 -> line 1917
 *   +0x0170 -> line 1920
 *   +0x0174 -> line 1922
 *   +0x0178 -> line 1920
 *   +0x017c -> line 1922
 *   +0x0184 -> line 1920
 *   +0x0188 -> line 1922
 *   +0x018c -> line 1918
 *   +0x0190 -> line 1920
 *   +0x01a0 -> line 1922
 *   +0x01f4 -> line 1923
 *   +0x0250 -> line 1924
 *   +0x02ac -> line 1925
 *   +0x0308 -> line 1927
 *   +0x0358 -> line 1932
 *   +0x0360 -> line 1933
 *   +0x0364 -> line 1938
 *   +0x039c -> line 1940
 *   +0x03a8 -> line 1944
 *   +0x03b0 -> line 1948
 *   +0x03b4 -> line 1950
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void TXT_vRedrawStringByNumber(int Num)
{
    GLD_tdstViewportAttributes_ stVpt;
    _JFFTXT_* p;
    GLD_tdstViewportAttributes_* p_stVpt;
    float x1[3];
    float x2[3];

    p = &g_JFFTXT[Num];
    p_stVpt = &stVpt;
    stVpt.dwWidth = 640;
    stVpt.dwHeight = 480;
    stVpt.iOffsetPosX = 0;
    stVpt.iOffsetPosY = 0;

    g_fCurrentSizeFontW = 1.0f;
    g_fCurrentSizeFontH = 1.0f;
    g_fInterLetterRatio = 1.0f;
    g_ucCurrentNumFont = 0;
    g_GLI_bForceAAAColor = 0;

    if (p->bOther & 0x40)
        g_bCanResize2DSpriteWithPercentAccordingToViewportRatio = 0;
    else
        g_bCanResize2DSpriteWithPercentAccordingToViewportRatio = 1;

    g_ucCurrentNumFont = 0; g_ucCurrentNumTextureFont = 50; g_fCurrentSizeFontW = 1.0f; g_fCurrentSizeFontH = 1.0f; g_fInterLetterRatio = 1.0f;

    x1[0] = p->a3_Pos[0] * (float)p_stVpt->dwWidth * 0.001f;
    x1[1] = p->a3_Pos[1] * (float)p_stVpt->dwHeight * 0.001f;
    TXT_g_StringExtents[2] = x1[0]; TXT_g_StringExtents[0] = x1[0];
    TXT_g_StringExtents[3] = x1[1]; TXT_g_StringExtents[1] = x1[1];
    TXT_g_GettingExtents = 1;
    TXT_vDrawString(p_stVpt, p);

    TXT_g_GettingExtents = 0;
    g_ucCurrentNumTextureFont = 50; g_fCurrentSizeFontW = 1.0f; g_fCurrentSizeFontH = 1.0f; g_fInterLetterRatio = 1.0f; g_ucCurrentNumFont = 0;

    x1[0] = TXT_g_StringExtents[0] * 100.0f / (float)p_stVpt->dwWidth - 1.0f;
    x1[1] = TXT_g_StringExtents[1] * 100.0f / (float)p_stVpt->dwHeight - 1.0f;
    x2[0] = TXT_g_StringExtents[2] * 100.0f / (float)p_stVpt->dwWidth + 1.0f;
    x2[1] = TXT_g_StringExtents[3] * 100.0f / (float)p_stVpt->dwHeight + 1.0f;

    GLI_vDisplayFrame(x1, x2, p->ucTransparency * 0.7f, p_stVpt);
    g_GLI_bForceAAAColor = 1;
    g_bCanResize2DSpriteWithPercentAccordingToViewportRatio = 1;
    GLI_vSetGlobalAlpha((float)p->ucTransparency);
    TXT_vDrawString(p_stVpt, p);
    GLI_vEnd2DSpritesWithUVs();
    g_GLI_bForceAAAColor = 0;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\TXT\DisplayText.c lines 1955–2043 */
/* addr: 0x003236e0  size: 1068 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 1955
 *   +0x0004 -> line 1959
 *   +0x0008 -> line 1955
 *   +0x0018 -> line 1957
 *   +0x001c -> line 1959
 *   +0x0020 -> line 1956
 *   +0x0024 -> line 1960
 *   +0x0028 -> line 1962
 *   +0x002c -> line 1963
 *   +0x0030 -> line 1965
 *   +0x0038 -> line 1968
 *   +0x0080 -> line 1969
 *   +0x0088 -> line 1971
 *   +0x008c -> line 1977
 *   +0x0090 -> line 1971
 *   +0x0094 -> line 1972
 *   +0x009c -> line 1973
 *   +0x00a4 -> line 1975
 *   +0x00ac -> line 1977
 *   +0x00b0 -> line 1978
 *   +0x00b4 -> line 1979
 *   +0x00b8 -> line 1980
 *   +0x00bc -> line 1991
 *   +0x00c0 -> line 1993
 *   +0x00d0 -> line 1996
 *   +0x00d8 -> line 1999
 *   +0x00dc -> line 2002
 *   +0x00f8 -> line 2004
 *   +0x0144 -> line 2005
 *   +0x0188 -> line 2007
 *   +0x018c -> line 2011
 *   +0x0194 -> line 2010
 *   +0x0198 -> line 2005
 *   +0x01a4 -> line 2007
 *   +0x01b4 -> line 2008
 *   +0x01c0 -> line 2010
 *   +0x01c4 -> line 2008
 *   +0x01c8 -> line 2011
 *   +0x01d0 -> line 2014
 *   +0x01d4 -> line 2016
 *   +0x01d8 -> line 2014
 *   +0x01dc -> line 2016
 *   +0x01e4 -> line 2014
 *   +0x01e8 -> line 2016
 *   +0x01ec -> line 2012
 *   +0x01f0 -> line 2014
 *   +0x0200 -> line 2016
 *   +0x0254 -> line 2017
 *   +0x02b0 -> line 2018
 *   +0x030c -> line 2019
 *   +0x0368 -> line 2021
 *   +0x03b8 -> line 2026
 *   +0x03c0 -> line 2027
 *   +0x03c4 -> line 2032
 *   +0x03fc -> line 2034
 *   +0x0408 -> line 2038
 *   +0x0410 -> line 2042
 *   +0x0414 -> line 2043
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void TXT_vAfficheSpecialWithTransparency(char* String, float* a3_Pos, float f0_255Transparency)
{
    _JFFTXT_ DummyString;
    _JFFTXT_* p;
    GLD_tdstViewportAttributes_ stVpt;
    GLD_tdstViewportAttributes_* p_stVpt;
    float x1[3];
    float x2[3];

    p = &DummyString;
    p_stVpt = &stVpt;
    stVpt.dwWidth = 640;
    stVpt.dwHeight = 480;
    stVpt.iOffsetPosX = 0;
    stVpt.iOffsetPosY = 0;

    if (String)
    {
        p->pString = (int)String;
        p->ucTransparency = (unsigned int)f0_255Transparency;
        p->bOther = 8;
        p->a3_Pos[0] = a3_Pos[0];
        p->a3_Pos[1] = a3_Pos[1];
        p->a3_Pos[2] = a3_Pos[2];
        p->ulColor = TXT_g_ulDefaultColor;

        g_fCurrentSizeFontW = 1.0f;
        g_fCurrentSizeFontH = 1.0f;
        g_fInterLetterRatio = 1.0f;
        g_ucCurrentNumFont = 0;
        g_GLI_bForceAAAColor = 0;

        if (p->bOther & 0x40)
            g_bCanResize2DSpriteWithPercentAccordingToViewportRatio = 0;
        else
            g_bCanResize2DSpriteWithPercentAccordingToViewportRatio = 1;

        g_ucCurrentNumFont = 0; g_ucCurrentNumTextureFont = 50; g_fCurrentSizeFontW = 1.0f; g_fCurrentSizeFontH = 1.0f; g_fInterLetterRatio = 1.0f;

        x1[0] = p->a3_Pos[0] * (float)p_stVpt->dwWidth * 0.001f;
        x1[1] = p->a3_Pos[1] * (float)p_stVpt->dwHeight * 0.001f;
        TXT_g_StringExtents[2] = x1[0]; TXT_g_StringExtents[0] = x1[0];
        TXT_g_StringExtents[3] = x1[1]; TXT_g_StringExtents[1] = x1[1];
        TXT_g_GettingExtents = 1;
        TXT_vDrawString(p_stVpt, p);

        TXT_g_GettingExtents = 0;
        g_ucCurrentNumTextureFont = 50; g_fCurrentSizeFontW = 1.0f; g_fCurrentSizeFontH = 1.0f; g_fInterLetterRatio = 1.0f; g_ucCurrentNumFont = 0;

        x1[0] = TXT_g_StringExtents[0] * 100.0f / (float)p_stVpt->dwWidth - 1.0f;
        x1[1] = TXT_g_StringExtents[1] * 100.0f / (float)p_stVpt->dwHeight - 1.0f;
        x2[0] = TXT_g_StringExtents[2] * 100.0f / (float)p_stVpt->dwWidth + 1.0f;
        x2[1] = TXT_g_StringExtents[3] * 100.0f / (float)p_stVpt->dwHeight + 1.0f;

        GLI_vDisplayFrame(x1, x2, p->ucTransparency * 0.7f, p_stVpt);
        g_GLI_bForceAAAColor = 1;
        g_bCanResize2DSpriteWithPercentAccordingToViewportRatio = 1;
        GLI_vSetGlobalAlpha((float)p->ucTransparency);
        TXT_vDrawString(p_stVpt, p);
        GLI_vEnd2DSpritesWithUVs();
        g_GLI_bForceAAAColor = 0;
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\TXT\DisplayText.c lines 81–86 */
/* addr: 0x003236a0  size: 56 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 84
 *   +0x0004 -> line 81
 *   +0x0008 -> line 84
 *   +0x000c -> line 81
 *   +0x0010 -> line 82
 *   +0x0014 -> line 84
 *   +0x0018 -> line 83
 *   +0x001c -> line 84
 *   +0x0024 -> line 85
 *   +0x002c -> line 86
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void fn_vInitFont(void)
{
    g_NbFont = 0;
    g_ucNbFontBitmap = 0;
    TXT_ChangeDefaultColor(1.0f, 1.0f, 1.0f);
    TXT_vInit();
}
