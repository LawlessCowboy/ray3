/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Proc.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct FIL_tdstFileNameList_ FIL_tdstFileNameList_;
typedef struct GLI_tdstLight_ GLI_tdstLight_;
typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct GLI_tdstTexture_ GLI_tdstTexture_;
typedef struct IPO_tdstInstanciatedPhysicalObject_ IPO_tdstInstanciatedPhysicalObject_;
typedef struct IPT_tdstEntryElement_ IPT_tdstEntryElement_;
typedef struct WP_tdstWayPoint_ WP_tdstWayPoint_;
typedef struct _SND_tdstBlockEvent _SND_tdstBlockEvent;
typedef struct tdstAlwaysActiveCharacter_ tdstAlwaysActiveCharacter_;
typedef struct tdstCollSet_ tdstCollSet_;
typedef struct tdstDynam_ tdstDynam_;
typedef struct tdstLipsSynchroTable_ tdstLipsSynchroTable_;
typedef struct tdstMSLight_ tdstMSLight_;
typedef struct tdstMSWay_ tdstMSWay_;
typedef struct tdstMicro_ tdstMicro_;
typedef struct tdstNodeMainCharacter_ tdstNodeMainCharacter_;
typedef struct tdstObjectsTablesList_ tdstObjectsTablesList_;
typedef struct tdstParticleGenerator_ tdstParticleGenerator_;
typedef struct tdstPhysicalCollSet_ tdstPhysicalCollSet_;
typedef struct tdstSectInfo_ tdstSectInfo_;
typedef struct tdstSuperObjectLinks_ tdstSuperObjectLinks_;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstGraphicInteractionOpt LST2_tdstAnchorToSECT_tdxHandleOfElementLstGraphicInteractionOpt;
typedef struct LST2_tdstAnchorTotdxHandleToTransitionOpt LST2_tdstAnchorTotdxHandleToTransitionOpt;
typedef struct LST2_tdstAnchorTotdxHandleToProhibitOpt LST2_tdstAnchorTotdxHandleToProhibitOpt;
typedef struct tdstState_ tdstState_;
typedef union HIE_tduLinkedObject_ HIE_tduLinkedObject_;
typedef struct MTH3D_tdstVector_ MTH3D_tdstVector_;
typedef struct HIE_tdstSuperObject_ HIE_tdstSuperObject_;
typedef struct tdstSubAnim_ tdstSubAnim_;
typedef struct SECT_tdstListOfSOSectorsInSoundInteraction_ SECT_tdstListOfSOSectorsInSoundInteraction_;
typedef struct SECT_tdstListOfSOSectorsInGraphicInteraction_ SECT_tdstListOfSOSectorsInGraphicInteraction_;
typedef struct MTH4D_tdstVector_ MTH4D_tdstVector_;
typedef struct MTH4D_tdstMatrix_ MTH4D_tdstMatrix_;
typedef struct GEO_tdstVisualSet_ GEO_tdstVisualSet_;
typedef struct tdstPLA_DeformationLink_ tdstPLA_DeformationLink_;
typedef struct LST2_tdstAnchorToCINE_tdxHandleToCineActorDyn LST2_tdstAnchorToCINE_tdxHandleToCineActorDyn;
typedef struct CINE_tdstCine_ CINE_tdstCine_;
typedef struct CINE_tdstChannelLink_ CINE_tdstChannelLink_;
typedef struct LST2_tdstAnchorToSCT_tdxHandleOfLstSoundEventOpt LST2_tdstAnchorToSCT_tdxHandleOfLstSoundEventOpt;
typedef struct tdstSubAnimInUse_ tdstSubAnimInUse_;
typedef struct LST2_tdstAnchorTotdxHandleToStateOpt LST2_tdstAnchorTotdxHandleToStateOpt;
typedef struct LST2_tdstAnchorTotdxHandleToSubAnimOpt LST2_tdstAnchorTotdxHandleToSubAnimOpt;
typedef struct LST2_tdstAnchorTotdxHandleToObjectsTablesListOpt LST2_tdstAnchorTotdxHandleToObjectsTablesListOpt;
typedef struct tdstFamilyList_ tdstFamilyList_;
typedef struct LST2_tdstAnchorToCINE_tdxHandleToChannelLinkDyn LST2_tdstAnchorToCINE_tdxHandleToChannelLinkDyn;
typedef struct LST2_tdstAnchorTotdxHandleToNodeCameraDyn LST2_tdstAnchorTotdxHandleToNodeCameraDyn;
typedef union _SND_tduRefEvt _SND_tduRefEvt;
typedef struct SCT_tdstListOfSoundEvent_ SCT_tdstListOfSoundEvent_;
typedef struct stInterpolatedPosition stInterpolatedPosition;
typedef struct tdstAChannel_ tdstAChannel_;
typedef union tduIdInterpret_ tduIdInterpret_;
typedef struct RGBAComponent_ RGBAComponent_;
typedef union RGBAStruct_ RGBAStruct_;
typedef union tduGetSetParamForNode_ tduGetSetParamForNode_;
typedef union anon_3 anon_3;
typedef struct tdstNodeInterpret_ tdstNodeInterpret_;
typedef struct tdstLanguageStructure_ tdstLanguageStructure_;
typedef struct tdstComport_ tdstComport_;
typedef struct tdstNodeCamera_ tdstNodeCamera_;
typedef struct CAM_tdstComputedPosition_ CAM_tdstComputedPosition_;
typedef struct CAM_tdstUpdateCamera_ CAM_tdstUpdateCamera_;
typedef struct CINE_tdstCineActor_ CINE_tdstCineActor_;
typedef struct tdstInternalStructurCineinfo_ tdstInternalStructurCineinfo_;
typedef struct MAT_tdstTransformation_ MAT_tdstTransformation_;
typedef struct tdstAveragePosition_ tdstAveragePosition_;
typedef struct tdstSightAxisSystem_ tdstSightAxisSystem_;
typedef struct tdstTransparentSuperObjectForCamera_ tdstTransparentSuperObjectForCamera_;
typedef struct tdstCineinfo_ tdstCineinfo_;
typedef struct DNM_stObstacle DNM_stObstacle;
typedef struct MTH_stRotation MTH_stRotation;
typedef struct MTH_stMove MTH_stMove;
typedef struct DNM_stReport DNM_stReport;
typedef struct GMT_tdstGameMaterial_ GMT_tdstGameMaterial_;
typedef struct AI_tdstAIModel_ AI_tdstAIModel_;
typedef struct tdstAnim3d_ tdstAnim3d_;
typedef struct COL_tdstBoundingSphere_ COL_tdstBoundingSphere_;
typedef union GEO_tduVSObject_ GEO_tduVSObject_;
typedef struct MTH3D_tdstMatrix_ MTH3D_tdstMatrix_;
typedef struct DNM_stDynamicsBaseBlock DNM_stDynamicsBaseBlock;
typedef struct DNM_stDynamicsAdvancedBlock DNM_stDynamicsAdvancedBlock;
typedef struct anon_0 anon_0;
typedef struct anon_2 anon_2;
typedef struct stMACDPID stMACDPID;
typedef struct DNM_stDynamicsComplexBlock DNM_stDynamicsComplexBlock;
typedef struct DNM_stDynamics DNM_stDynamics;
typedef struct tdstPLA_Deformation_ tdstPLA_Deformation_;
typedef struct LST2_tdstAnchorToMC_tdxHandleToMainCharacterNodeDyn LST2_tdstAnchorToMC_tdxHandleToMainCharacterNodeDyn;
typedef struct SECT_tdstListOfDNMLights_ SECT_tdstListOfDNMLights_;
typedef struct tdstScriptAI_ tdstScriptAI_;
typedef struct LST2_tdstAnchorToCHN_tdxHandleToMorphElementDyn LST2_tdstAnchorToCHN_tdxHandleToMorphElementDyn;
typedef struct GMT_tdstCollideMaterial_ GMT_tdstCollideMaterial_;
typedef struct tdstGraphChainedListNode_ tdstGraphChainedListNode_;
typedef struct GEO_tdstParallelBox_ GEO_tdstParallelBox_;
typedef struct LST2_tdstAnchorToWP_tdhGraphNodeDyn LST2_tdstAnchorToWP_tdhGraphNodeDyn;
typedef struct WP_tdstGraph_ WP_tdstGraph_;
typedef struct SECT_tdstListOfSOCharacters_ SECT_tdstListOfSOCharacters_;
typedef struct tdstMacro_ tdstMacro_;
typedef struct SECT_tdstListOfStaticLights_ SECT_tdstListOfStaticLights_;
typedef struct tdstDsgVar_ tdstDsgVar_;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstCharacterDyn LST2_tdstAnchorToSECT_tdxHandleOfElementLstCharacterDyn;
typedef struct tdstStandardGame_ tdstStandardGame_;
typedef struct tdstListOfMacro_ tdstListOfMacro_;
typedef struct WP_tdstGraphNode_ WP_tdstGraphNode_;
typedef struct GLD_tdstViewportAttributes_ GLD_tdstViewportAttributes_;
typedef struct GLI_tdstSpecificAttributesFor3D_ GLI_tdstSpecificAttributesFor3D_;
typedef struct GLI_tdst2DVertex_ GLI_tdst2DVertex_;
typedef struct GLI_tdstCamera_ GLI_tdstCamera_;
typedef struct tdstMorphChannelList_ tdstMorphChannelList_;
typedef struct tdstIntelligence_ tdstIntelligence_;
typedef struct LST2_tdstAnchorToCINE_tdxHandleToCineDyn LST2_tdstAnchorToCINE_tdxHandleToCineDyn;
typedef struct CINE_Manager_ CINE_Manager_;
typedef union tduGetSetParam_ tduGetSetParam_;
typedef struct anon_1 anon_1;
typedef struct LST2_tdstAnchorToWP_tdHandleOfArcDyn LST2_tdstAnchorToWP_tdHandleOfArcDyn;
typedef struct WP_tdstListOfArc_ WP_tdstListOfArc_;
typedef struct GEO_tdstEdge_ GEO_tdstEdge_;
typedef struct stMorphData stMorphData;
typedef struct WP_tdstArc_ WP_tdstArc_;
typedef struct tdstActionParam_ tdstActionParam_;
typedef struct tdstActionTableEntry_ tdstActionTableEntry_;
typedef struct _stTimerCount _stTimerCount;
typedef struct tdstEngineTimerStructure_ tdstEngineTimerStructure_;
typedef struct LST2_tdstAnchorTotdxHandleToFamilyListDyn LST2_tdstAnchorTotdxHandleToFamilyListDyn;
typedef struct LST2_tdstAnchorTotdxHandleToAlwaysActiveCharacterNodeDyn LST2_tdstAnchorTotdxHandleToAlwaysActiveCharacterNodeDyn;
typedef struct tdstEngineStructure_ tdstEngineStructure_;
typedef struct tdstElement3d_ tdstElement3d_;
typedef struct tdstEngineObject_ tdstEngineObject_;
typedef struct tdstPLA_Hierarchy_ tdstPLA_Hierarchy_;
typedef struct tdstFrame3d_ tdstFrame3d_;
typedef struct LST2_tdstAnchorTotdxHandleToSubAnimInUseDyn LST2_tdstAnchorTotdxHandleToSubAnimInUseDyn;
typedef struct tdst3dData_ tdst3dData_;
typedef struct tdstTreeInterpret_ tdstTreeInterpret_;
typedef struct tdstBrain_ tdstBrain_;
typedef struct tdstEventInTable_ tdstEventInTable_;
typedef struct tdstEvent_ tdstEvent_;
typedef struct _RollOffParam _RollOffParam;
typedef struct tdstMSSound_ tdstMSSound_;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstDNMLightsDyn LST2_tdstAnchorToSECT_tdxHandleOfElementLstDNMLightsDyn;
typedef struct MOR_stMorphVector_ MOR_stMorphVector_;
typedef struct GEO_tdstDoubledIndex_ GEO_tdstDoubledIndex_;
typedef struct GEO_tdstGeometricObject_ GEO_tdstGeometricObject_;
typedef struct tdstGetSetParam_ tdstGetSetParam_;
typedef struct tdstDsgMem_ tdstDsgMem_;
typedef struct tdstActionTable_ tdstActionTable_;
typedef struct tdstDsgVarInfo_ tdstDsgVarInfo_;
typedef struct tdstViewportManagement_ tdstViewportManagement_;
typedef struct tdstLipsSynchValue_ tdstLipsSynchValue_;
typedef struct HIE_tdstModifierObject_ HIE_tdstModifierObject_;
typedef struct AI_tdstMind_ AI_tdstMind_;
typedef struct CAM_tdstCameraConstants_ CAM_tdstCameraConstants_;
typedef struct tdstTransition_ tdstTransition_;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstStaticLightsOpt LST2_tdstAnchorToSECT_tdxHandleOfElementLstStaticLightsOpt;
typedef struct tdstProhibit_ tdstProhibit_;
typedef struct SECT_tdstListOfSOSectorsInCollisionInteraction_ SECT_tdstListOfSOSectorsInCollisionInteraction_;
typedef struct PO_tdstPhysicalObject_ PO_tdstPhysicalObject_;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstSoundInteractionOpt LST2_tdstAnchorToSECT_tdxHandleOfElementLstSoundInteractionOpt;
typedef struct tdstCouple_ tdstCouple_;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstActivityInteractionOpt LST2_tdstAnchorToSECT_tdxHandleOfElementLstActivityInteractionOpt;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstCollisionInteractionOpt LST2_tdstAnchorToSECT_tdxHandleOfElementLstCollisionInteractionOpt;
typedef struct SECT_tdstSector_ SECT_tdstSector_;
typedef struct SECT_tdstListOfSOSectorsInActivityInteraction_ SECT_tdstListOfSOSectorsInActivityInteraction_;
typedef struct MOR_stMorphObject_ MOR_stMorphObject_;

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

typedef enum e_ucListViewport_ {
    CAM_e_NoViewport = -1,
} e_ucListViewport_;

typedef enum e_ucCameraStates_ {
    CAM_e_State_GoToOptimal = 0,
    CAM_e_State_GoToComputedOptimal = 1,
    CAM_e_State_FailureVisibility = 2,
    CAM_e_State_FailureVisibilityWithoutCut = 3,
    CAM_e_TempState_GhostMode = 4,
    CAM_e_TempState_ApexMode = 5,
} e_ucCameraStates_;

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

typedef enum tdeVariableType_ {
    E_vt_None = 0,
    E_vt_Boolean = 1,
    E_vt__128To127 = 2,
    E_vt_0To255 = 3,
    E_vt__32768To32767 = 4,
    E_vt_0To65535 = 5,
    E_vt_Integer = 6,
    E_vt_PositiveInteger = 7,
    E_vt_Float = 8,
    E_vt_String = 9,
    E_vt_WayPoint = 10,
    E_vt_Perso = 11,
    E_vt_List = 12,
    E_vt_1bit = 13,
    E_vt_2bit = 14,
    E_vt_3bit = 15,
    E_vt_4bit = 16,
    E_vt_5bit = 17,
    E_vt_6bit = 18,
    E_vt_7bit = 19,
    E_vt_MetaActionReturn = 20,
    E_vt_Vector = 21,
    E_vt_Module = 22,
    E_vt_DsgVarId = 23,
    E_vt_Action = 24,
    E_vt_Button = 25,
    E_vt_Mask = 26,
    E_vt_Surface = 27,
    E_vt_LipsSynchro = 28,
    E_vt_ObjectTable = 29,
    E_vt_SuperObject = 30,
    E_vt_Environment = 31,
    E_vt_Family = 32,
    E_vt_SoundEvent = 33,
    E_vt_Comport = 34,
    E_vt_Font = 35,
    E_vt_Text = 36,
    E_vt_ParticleGenerator = 37,
    E_vt_GameMaterial = 38,
    E_vt_VisualMaterial = 39,
    E_vt_Color = 40,
    E_vt_Model = 41,
    E_vt_Array = 42,
    E_vt_Light = 43,
    E_vt_Caps = 44,
    E_vt_Graph = 45,
    E_vt_SOLinks = 46,
    E_vt_Cine = 47,
    E_Nb_vt = 48,
} tdeVariableType_;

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

struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstGraphicInteractionOpt {
    SECT_tdstListOfSOSectorsInGraphicInteraction_* hFirstElementOpt; /* +0x0 */
    int lNumberOfElementsOpt; /* +0x4 */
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

struct tdstSubAnim_ {
    tdstAnim3d_* p_stSubAnim; /* +0x0 */
};

struct SECT_tdstListOfSOSectorsInSoundInteraction_ {
    HIE_tdstSuperObject_* hPointerOfSectorSO; /* +0x0 */
    int lVolume; /* +0x4 */
};

struct SECT_tdstListOfSOSectorsInGraphicInteraction_ {
    short wLevelOfDetail; /* +0x0 */
    char cDisplayMode; /* +0x2 */
    HIE_tdstSuperObject_* hPointerOfSectorSO; /* +0x4 */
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

struct GEO_tdstVisualSet_ {
    float xLastDistance; /* +0x0 */
    short xNbLodDefinitions; /* +0x4 */
    short xType; /* +0x6 */
    int d_xThresholdsTable; /* +0x8 */
    GEO_tduVSObject_* d_p_stLodDefinitions; /* +0xc */
    int d_hRLI; /* +0x10 */
    int lNumberOfRLI; /* +0x14 */
};

struct tdstPLA_DeformationLink_ {
    unsigned short wChannel1; /* +0x0 */
    unsigned short wBorder1; /* +0x2 */
    unsigned short wChannel2; /* +0x4 */
    unsigned short wBorder2; /* +0x6 */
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

struct CINE_tdstChannelLink_ {
    HIE_tdstSuperObject_* hSPOLinked; /* +0x0 */
    int lIndexOfChannel; /* +0x4 */
    CINE_tdstChannelLink_* hNextBrotherDyn; /* +0x8 */
    CINE_tdstChannelLink_* hPrevBrotherDyn; /* +0xc */
    LST2_tdstAnchorToCINE_tdxHandleToChannelLinkDyn* hFatherDyn; /* +0x10 */
};

struct LST2_tdstAnchorToSCT_tdxHandleOfLstSoundEventOpt {
    SCT_tdstListOfSoundEvent_* hFirstElementOpt; /* +0x0 */
    int lNumberOfElementsOpt; /* +0x4 */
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

struct LST2_tdstAnchorToCINE_tdxHandleToChannelLinkDyn {
    CINE_tdstChannelLink_* hFirstElementDyn; /* +0x0 */
    CINE_tdstChannelLink_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
};

struct LST2_tdstAnchorTotdxHandleToNodeCameraDyn {
    tdstNodeCamera_* hFirstElementDyn; /* +0x0 */
    tdstNodeCamera_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
};

union _SND_tduRefEvt {
    unsigned int Id; /* +0x0 */
    _SND_tdstBlockEvent* pstPtr; /* +0x0 */
};

struct SCT_tdstListOfSoundEvent_ {
    HIE_tdstSuperObject_* hPointerOfSectorSO; /* +0x0 */
    _SND_tduRefEvt uSoundEvent; /* +0x4 */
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

union anon_3 {
    tduIdInterpret_ uId; /* +0x0 */
    tduGetSetParamForNode_ uParam; /* +0x0 */
};

struct tdstNodeInterpret_ {
    anon_3 uDummy; /* +0x0 */
    unsigned short uwNodeToSkip; /* +0x4 */
    unsigned char ucDepth; /* +0x6 */
    unsigned char eType; /* +0x7 */
};

struct tdstLanguageStructure_ {
    char szLanguageCode[20]; /* +0x0 */
    char szLanguageText[20]; /* +0x14 */
};

struct tdstComport_ {
    tdstTreeInterpret_* p_stRules; /* +0x0 */
    tdstTreeInterpret_* p_stSchedule; /* +0x4 */
    unsigned char ucNbRules; /* +0x8 */
};

struct tdstNodeCamera_ {
    HIE_tdstSuperObject_* p_stSuperObjectCamera; /* +0x0 */
    tdstNodeCamera_* hNextBrotherDyn; /* +0x4 */
    tdstNodeCamera_* hPrevBrotherDyn; /* +0x8 */
    LST2_tdstAnchorTotdxHandleToNodeCameraDyn* hFatherDyn; /* +0xc */
};

struct CAM_tdstComputedPosition_ {
    MTH3D_tdstVector_ stTarget; /* +0x0 */
    MTH3D_tdstVector_ stMovePos; /* +0xc */
    MTH3D_tdstVector_ stRefAxisZ; /* +0x18 */
    float xLinearSpeed; /* +0x24 */
    float xAngularSpeed; /* +0x28 */
    float xTargetSpeed; /* +0x2c */
};

struct CAM_tdstUpdateCamera_ {
    DNM_stReport* p_stReport; /* +0x0 */
    DNM_stDynamics* p_stDynamics; /* +0x4 */
    tdstCineinfo_* hCineinfo; /* +0x8 */
    tdstInternalStructurCineinfo_* hCineinfoWork; /* +0xc */
    tdstInternalStructurCineinfo_* hCineinfoCurrent; /* +0x10 */
    tdstInternalStructurCineinfo_* hCineinfoInit; /* +0x14 */
    tdstInternalStructurCineinfo_* hCineinfoVisibility; /* +0x18 */
    HIE_tdstSuperObject_* hSuperObjCamera; /* +0x1c */
    MTH3D_tdstVector_ stCurrentCameraPos; /* +0x20 */
    MTH3D_tdstVector_ stWantedCameraPos; /* +0x2c */
    MTH3D_tdstVector_ stRealWantedCameraPos; /* +0x38 */
    MTH3D_tdstVector_ stTargetedPersoRealPos; /* +0x44 */
    MTH3D_tdstVector_ stTargetedPersoPos; /* +0x50 */
    MTH3D_tdstVector_ stSecondTargetedPersoRealPos; /* +0x5c */
    MTH3D_tdstVector_ stSecondTargetedPersoPos; /* +0x68 */
    char cHasCutAlpha; /* +0x74 */
    float xAngleAlphaCut; /* +0x78 */
    float xAngleDeltaAlphaCut; /* +0x7c */
    char cTgtPersoIsMovingAbsolute; /* +0x80 */
    MTH3D_tdstVector_ stTgtPersoMoveAbsolute; /* +0x84 */
    char cTgtPersoIsMovingRelative; /* +0x90 */
    MTH3D_tdstVector_ stTgtPersoMoveRelative; /* +0x94 */
    CAM_tdstComputedPosition_ stCptPos; /* +0xa0 */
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

struct MAT_tdstTransformation_ {
    MAT_tdeTranformationType_ eType; /* +0x0 */
    unsigned char _extractor_padding_00[12]; /* implicitly added by extractor; +0x4..0xf */
    MTH4D_tdstMatrix_ stTransformMatrix; /* +0x10 */
    MTH4D_tdstVector_ stScaleVector; /* +0x50 */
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

struct tdstTransparentSuperObjectForCamera_ {
    HIE_tdstSuperObject_* hSuperObject; /* +0x0 */
    int lInitialDrawMask; /* +0x4 */
    float fInitialTransparenceLevel; /* +0x8 */
    float fCurrentTransparencyLevel; /* +0xc */
    unsigned char bIncrease; /* +0x10 */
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

struct DNM_stObstacle {
    float m_xRate; /* +0x0 */
    MTH3D_tdstVector_ m_stNorm; /* +0x4 */
    MTH3D_tdstVector_ m_stContact; /* +0x10 */
    GMT_tdstGameMaterial_* hMyMaterial; /* +0x1c */
    GMT_tdstGameMaterial_* hCollidedMaterial; /* +0x20 */
    HIE_tdstSuperObject_* mp_stSupObj; /* +0x24 */
};

struct MTH_stRotation {
    float m_xAngle; /* +0x0 */
    MTH3D_tdstVector_ m_stAxis; /* +0x4 */
};

struct MTH_stMove {
    MTH3D_tdstVector_ m_stLinear; /* +0x0 */
    MTH_stRotation m_stAngular; /* +0xc */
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

struct GMT_tdstGameMaterial_ {
    int hSoundMaterial; /* +0x0 */
    GMT_tdstCollideMaterial_* hCollideMaterial; /* +0x4 */
};

struct AI_tdstAIModel_ {
    tdstScriptAI_* p_stScriptAIIntell; /* +0x0 */
    tdstScriptAI_* p_stScriptAIReflex; /* +0x4 */
    tdstDsgVar_* p_stDsgVar; /* +0x8 */
    tdstListOfMacro_* p_stListOfMacro; /* +0xc */
    unsigned char ucSecondPassDone; /* +0x10 */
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

struct COL_tdstBoundingSphere_ {
    MTH4D_tdstVector_ stCenterPoint; /* +0x0 */
    float xRadius; /* +0x10 */
};

union GEO_tduVSObject_ {
    GEO_tdstGeometricObject_* p_stGeometricObject; /* +0x0 */
    MOR_stMorphObject_* p_stMorphObject; /* +0x0 */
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

struct anon_0 {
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
    anon_0 m_stData6; /* +0x34 */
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

struct DNM_stDynamics {
    DNM_stDynamicsBaseBlock m_tdstDynamicsBaseBlock; /* +0x0 */
    DNM_stDynamicsAdvancedBlock m_tdstDynamicsAdvancedBlock; /* +0x170 */
    DNM_stDynamicsComplexBlock m_tdstDynamicsComplexBlock; /* +0x200 */
};

struct tdstPLA_Deformation_ {
    unsigned int ulNbOfDeformationLinks; /* +0x0 */
    tdstPLA_DeformationLink_* d_stDeformationLinks; /* +0x4 */
};

struct LST2_tdstAnchorToMC_tdxHandleToMainCharacterNodeDyn {
    tdstNodeMainCharacter_* hFirstElementDyn; /* +0x0 */
    tdstNodeMainCharacter_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
};

struct SECT_tdstListOfDNMLights_ {
    GLI_tdstLight_* hDNMLights; /* +0x0 */
    SECT_tdstListOfDNMLights_* hNextBrotherDyn; /* +0x4 */
    SECT_tdstListOfDNMLights_* hPrevBrotherDyn; /* +0x8 */
    LST2_tdstAnchorToSECT_tdxHandleOfElementLstDNMLightsDyn* hFatherDyn; /* +0xc */
};

struct tdstScriptAI_ {
    tdstComport_* p_stComport; /* +0x0 */
    unsigned int ulNbComport; /* +0x4 */
    unsigned int ulNoComportInitDefault; /* +0x8 */
    unsigned char ucActionTableNbEntry; /* +0xc */
};

struct LST2_tdstAnchorToCHN_tdxHandleToMorphElementDyn {
    tdstMorphChannelList_* hFirstElementDyn; /* +0x0 */
    tdstMorphChannelList_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
};

struct GMT_tdstCollideMaterial_ {
    short wTypeOfZone; /* +0x0 */
    unsigned short xIdentifier; /* +0x2 */
    MTH3D_tdstVector_ stDirection; /* +0x4 */
    float xCoeff; /* +0x10 */
    unsigned short wTypeForAi; /* +0x14 */
};

struct tdstGraphChainedListNode_ {
    WP_tdstGraph_* GraphChainedListNodeInfo; /* +0x0 */
    tdstGraphChainedListNode_* p_NextGraphChainedListNode; /* +0x4 */
};

struct GEO_tdstParallelBox_ {
    MTH4D_tdstVector_ stMinPoint; /* +0x0 */
    MTH4D_tdstVector_ stMaxPoint; /* +0x10 */
};

struct LST2_tdstAnchorToWP_tdhGraphNodeDyn {
    WP_tdstGraphNode_* hFirstElementDyn; /* +0x0 */
    WP_tdstGraphNode_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
};

struct WP_tdstGraph_ {
    LST2_tdstAnchorToWP_tdhGraphNodeDyn m_hListOfNode; /* +0x0 */
};

struct SECT_tdstListOfSOCharacters_ {
    HIE_tdstSuperObject_* hPointerOfCharacter; /* +0x0 */
    SECT_tdstListOfSOCharacters_* hNextBrotherDyn; /* +0x4 */
    SECT_tdstListOfSOCharacters_* hPrevBrotherDyn; /* +0x8 */
    LST2_tdstAnchorToSECT_tdxHandleOfElementLstCharacterDyn* hFatherDyn; /* +0xc */
};

struct tdstMacro_ {
    tdstTreeInterpret_* p_stInitTree; /* +0x0 */
    tdstTreeInterpret_* p_stCurrentTree; /* +0x4 */
};

struct SECT_tdstListOfStaticLights_ {
    GLI_tdstLight_* hStaticLights; /* +0x0 */
};

struct tdstDsgVar_ {
    int p_cDsgMemDefaultInit; /* +0x0 */
    tdstDsgVarInfo_* p_stDsgVarInfo; /* +0x4 */
    unsigned int ulSize; /* +0x8 */
    unsigned char ucNbDsgVar; /* +0xc */
};

struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstCharacterDyn {
    SECT_tdstListOfSOCharacters_* hFirstElementDyn; /* +0x0 */
    SECT_tdstListOfSOCharacters_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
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

struct tdstListOfMacro_ {
    tdstMacro_* p_stMacro; /* +0x0 */
    unsigned char ucNbMacro; /* +0x4 */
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

struct GLI_tdstSpecificAttributesFor3D_ {
    GLI_tdstCamera_* p_stCam; /* +0x0 */
    float xNear; /* +0x4 */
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

struct tdstMorphChannelList_ {
    tdstMorphChannelList_* hNextBrotherDyn; /* +0x0 */
    tdstMorphChannelList_* hPrevBrotherDyn; /* +0x4 */
    LST2_tdstAnchorToCHN_tdxHandleToMorphElementDyn* hFatherDyn; /* +0x8 */
    unsigned short uwChannelNumber; /* +0xc */
    short MorphListIndex; /* +0xe */
};

struct tdstIntelligence_ {
    tdstScriptAI_** p_p_stScriptAI; /* +0x0 */
    tdstNodeInterpret_* p_stCurrentSchedule; /* +0x4 */
    tdstComport_* p_stCurrentComport; /* +0x8 */
    tdstComport_* p_stPrevComport; /* +0xc */
    tdstActionTable_* p_stActionTable; /* +0x10 */
    unsigned int ulNoComportInit; /* +0x14 */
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

struct anon_1 {
    tduGetSetParam_ uParam; /* +0x0 */
};

struct LST2_tdstAnchorToWP_tdHandleOfArcDyn {
    WP_tdstArc_* hFirstElementDyn; /* +0x0 */
    WP_tdstArc_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
};

struct WP_tdstListOfArc_ {
    LST2_tdstAnchorToWP_tdHandleOfArcDyn m_hArc; /* +0x0 */
};

struct GEO_tdstEdge_ {
    short xPoints[2]; /* +0x0 */
    MTH3D_tdstVector_ st_VectorPoints[2]; /* +0x4 */
};

struct stMorphData {
    unsigned short uwChannelNumber; /* +0x0 */
    unsigned short uwFrameNumber; /* +0x2 */
    unsigned char ucNbTarget; /* +0x4 */
    unsigned char ucAlign[3]; /* +0x5 */
    short a_xIndexTargetMT[10]; /* +0x8 */
    unsigned char a_ucMorphingAmountMT[10]; /* +0x1c */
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

struct _stTimerCount {
    unsigned long m_ulLowPart; /* +0x0 */
    unsigned long m_ulHighPart; /* +0x8 */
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

struct LST2_tdstAnchorTotdxHandleToFamilyListDyn {
    tdstFamilyList_* hFirstElementDyn; /* +0x0 */
    tdstFamilyList_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
};

struct LST2_tdstAnchorTotdxHandleToAlwaysActiveCharacterNodeDyn {
    tdstAlwaysActiveCharacter_* hFirstElementDyn; /* +0x0 */
    tdstAlwaysActiveCharacter_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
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

struct tdstElement3d_ {
    unsigned short wElement : 15; /* bit 0, byte +0x0 */
    unsigned short bf1ActiveStatus : 1; /* bit 15, byte +0x0 */
    unsigned char ucChannelNumber; /* +0x2 */
    unsigned char eTypeOfElement; /* +0x3 */
    unsigned char ucTransparency; /* +0x4 */
    unsigned char ucAnimLevel; /* +0x5 */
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

struct tdstPLA_Hierarchy_ {
    unsigned int ulNbOfCouples; /* +0x0 */
    tdstCouple_* d_stCouples; /* +0x4 */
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

struct tdstTreeInterpret_ {
    tdstNodeInterpret_* p_stNodeInterpret; /* +0x0 */
};

struct tdstBrain_ {
    AI_tdstMind_* p_stMind; /* +0x0 */
    GMT_tdstGameMaterial_* hLastCollidedGoThroughMaterial; /* +0x4 */
    unsigned char bWarnMechanicsFlag; /* +0x8 */
    unsigned char bActiveDuringTransition; /* +0x9 */
};

struct tdstEventInTable_ {
    int p_xEvent; /* +0x0 */
    unsigned char ucTypeOfEvent; /* +0x4 */
    unsigned char ucPriority; /* +0x5 */
    unsigned char ucFirstCall; /* +0x6 */
    unsigned char ucPeriod; /* +0x7 */
    unsigned int u32SemaphoreId; /* +0x8 */
};

struct tdstEvent_ {
    tdstEventInTable_* p_stfEventInTBL; /* +0x0 */
    unsigned short usEventNumberInTBL; /* +0x4 */
    unsigned short uwFrameNumber; /* +0x6 */
    unsigned short uwChannelNumber; /* +0x8 */
    unsigned short uwIsLocalized; /* +0xa */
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

struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstDNMLightsDyn {
    SECT_tdstListOfDNMLights_* hFirstElementDyn; /* +0x0 */
    SECT_tdstListOfDNMLights_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
};

struct MOR_stMorphVector_ {
    short xVertexIndex; /* +0x0 */
    MTH3D_tdstVector_ stDeformationVector; /* +0x4 */
};

struct GEO_tdstDoubledIndex_ {
    short a2_xIndex[2]; /* +0x0 */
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

struct tdstGetSetParam_ {
    anon_1 uDummy; /* +0x0 */
    tdeVariableType_ eType; /* +0xc */
};

struct tdstDsgMem_ {
    tdstDsgVar_** p_p_stDsgVar; /* +0x0 */
    int p_cDsgMemBufferInit; /* +0x4 */
    int p_cDsgMemBuffer; /* +0x8 */
};

struct tdstActionTable_ {
    tdstActionTableEntry_* p_stEntry; /* +0x0 */
    unsigned char ucNbEntries; /* +0x4 */
    unsigned char ucNbEntriesUsed; /* +0x5 */
    unsigned char ucCurrentEntry; /* +0x6 */
};

struct tdstDsgVarInfo_ {
    unsigned int ulOffsetInDsgMem; /* +0x0 */
    tdeDsgVarTypeId_ eDsgVarTypeId; /* +0x4 */
    unsigned short eSaveType; /* +0x8 */
    tdeObjectTreeInit_ eInitType; /* +0xc */
};

struct tdstViewportManagement_ {
    HIE_tdstSuperObject_* hCamera; /* +0x0 */
    HIE_tdstSuperObject_* hTempCamera; /* +0x4 */
    GLI_tdstCamera_* p_stCamera; /* +0x8 */
    unsigned char bValid; /* +0xc */
};

struct tdstLipsSynchValue_ {
    char cCode; /* +0x0 */
    float xX; /* +0x4 */
    float xY; /* +0x8 */
    float xZ; /* +0xc */
};

struct HIE_tdstModifierObject_ {
    GEO_tdstGeometricObject_* p_stGeometricObject; /* +0x0 */
    int lMulIntensity; /* +0x4 */
    int lAddIntensity; /* +0x8 */
};

struct AI_tdstMind_ {
    AI_tdstAIModel_* p_stAIModel; /* +0x0 */
    tdstIntelligence_* p_stIntelligence; /* +0x4 */
    tdstIntelligence_* p_stReflex; /* +0x8 */
    tdstDsgMem_* p_stDsgMem; /* +0xc */
    unsigned char bDoingIntel; /* +0x10 */
};

struct CAM_tdstCameraConstants_ {
    float xRayCameraSphereToGo1; /* +0x0 */
    float xRayCameraSphereToGo2; /* +0x4 */
    float xRayCameraSphereToSee1; /* +0x8 */
    float xRayCameraSphereToSee2; /* +0xc */
    float xBaseAngleComputePosNormal; /* +0x10 */
    float xBaseAngleComputePosFailure; /* +0x14 */
    float xAverageForComputePos; /* +0x18 */
    float xAverageForComputeLinearSpeed; /* +0x1c */
    float xMinLinearSpeedCamera; /* +0x20 */
    float xMinLinearSpeedTgtPerso; /* +0x24 */
    float xMinAngularSpeedTgtPerso; /* +0x28 */
    float xEpsilonDynTgtAngle; /* +0x2c */
    float xEpsilonDynTgtFocalAngle; /* +0x30 */
    float xEpsilonForEqualVectors; /* +0x34 */
    float xOffsetMinDistPerso; /* +0x38 */
    float xDistanceForNoCut; /* +0x3c */
    short xNumRayCameraCanGo; /* +0x40 */
    short xNumRayCameraCanSee; /* +0x42 */
    short xTickTestVisibility; /* +0x44 */
    short xTickFindBetterPos; /* +0x46 */
    short xTickFindBetterPosIfNoMove; /* +0x48 */
    short xTickFailureCantSee; /* +0x4a */
    float xDynSpeed_LinearFactNorm; /* +0x4c */
    float xDynSpeed_LinearMax; /* +0x50 */
    float xDynSpeed_LinearMulPerso; /* +0x54 */
    float xDynSpeed_AngularFactNorm; /* +0x58 */
    float xDynSpeed_AngularMax; /* +0x5c */
    float xDynSpeed_AngularMulPerso; /* +0x60 */
    float xDynSpeed_TargetFactNorm; /* +0x64 */
    float xDynSpeed_TargetMax; /* +0x68 */
    float xDynSpeed_TargetMulPerso; /* +0x6c */
    float xBaseCutAngle; /* +0x70 */
    float xCutAngleFactorPos; /* +0x74 */
    float xCutAngleFactorTgt; /* +0x78 */
    short wFlags; /* +0x7c */
    short wAlign; /* +0x7e */
};

struct tdstTransition_ {
    tdstState_* h_TargetState; /* +0x0 */
    tdstState_* h_StateToGo; /* +0x4 */
    unsigned char ucLinkingType; /* +0x8 */
};

struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstStaticLightsOpt {
    SECT_tdstListOfStaticLights_* hFirstElementOpt; /* +0x0 */
    int lNumberOfElementsOpt; /* +0x4 */
};

struct tdstProhibit_ {
    tdstState_* h_ProhibitedState; /* +0x0 */
};

struct SECT_tdstListOfSOSectorsInCollisionInteraction_ {
    HIE_tdstSuperObject_* hPointerOfSectorSO; /* +0x0 */
};

struct PO_tdstPhysicalObject_ {
    GEO_tdstVisualSet_* _hVisualSet; /* +0x0 */
    tdstPhysicalCollSet_* _hCollideSet; /* +0x4 */
    COL_tdstBoundingSphere_* _hVisualBoundingVolume; /* +0x8 */
    COL_tdstBoundingSphere_* _hCollideBoundingVolume; /* +0xc */
};

struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstSoundInteractionOpt {
    SECT_tdstListOfSOSectorsInSoundInteraction_* hFirstElementOpt; /* +0x0 */
    int lNumberOfElementsOpt; /* +0x4 */
};

struct tdstCouple_ {
    unsigned short wChild; /* +0x0 */
    unsigned short wFather; /* +0x2 */
};

struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstActivityInteractionOpt {
    SECT_tdstListOfSOSectorsInActivityInteraction_* hFirstElementOpt; /* +0x0 */
    int lNumberOfElementsOpt; /* +0x4 */
};

struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstCollisionInteractionOpt {
    SECT_tdstListOfSOSectorsInCollisionInteraction_* hFirstElementOpt; /* +0x0 */
    int lNumberOfElementsOpt; /* +0x4 */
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

struct SECT_tdstListOfSOSectorsInActivityInteraction_ {
    HIE_tdstSuperObject_* hPointerOfSectorSO; /* +0x0 */
};

struct MOR_stMorphObject_ {
    GEO_tdstGeometricObject_* hBaseObject; /* +0x0 */
    unsigned int ulNbVectors; /* +0x4 */
    MOR_stMorphVector_* d_stMorphVector; /* +0x8 */
};

tdstEngineStructure_ g_stEngineStructure;
char cCanTestStatic;
char cNoDynChangeTheta;
char cRefAxisIsAlreadyComputed;
CAM_tdstCameraConstants_ CAM_g_stCopyCameraConstants;
CAM_tdstCameraConstants_ CAM_g_stCameraConstants;

#ifndef CAM_PROC_FP_HELPERS
#define CAM_PROC_FP_HELPERS
inline float CAM_xNorm3(float _xX, float _xY, float _xZ)
{
    float _xSq;
    float _xResult;
    asm { mula.s _xX, _xX }
    asm { madda.s _xY, _xY }
    asm { madd.s _xSq, _xZ, _xZ }
    asm { sqrt.s _xResult, _xSq }
    return _xResult;
}

inline float CAM_xCrossComponent(float _xA, float _xB, float _xC, float _xD)
{
    float _xResult;
    asm { mula.s _xA, _xB }
    asm { msub.s _xResult, _xC, _xD }
    return _xResult;
}
#endif

inline void CAM_vSetTranslation(MAT_tdstTransformation_* _hMatrix, MTH3D_tdstVector_* _p_stVector)
{
    if (_hMatrix->eType == MAT_eTransform_Identity)
        _hMatrix->eType = MAT_eTransform_Translation;
    *(int*)&_hMatrix->stTransformMatrix.stCol_3.xX = ((int*)_p_stVector)[0];
    *(int*)&_hMatrix->stTransformMatrix.stCol_3.xY = ((int*)_p_stVector)[1];
    *(int*)&_hMatrix->stTransformMatrix.stCol_3.xZ = ((int*)_p_stVector)[2];
    _hMatrix->stTransformMatrix.stCol_3.xW = 1.0f;
}

extern void fn_vSectInfoInitForSingleCharacter(HIE_tdstSuperObject_*, MTH3D_tdstVector_*);
extern void MAT_fn_vRotateAroundAxisNoTranslation(MAT_tdstTransformation_*, MTH3D_tdstVector_*, float);
extern void MAT_fn_vSetRotationVectors(MAT_tdstTransformation_*, MTH3D_tdstVector_*, MTH3D_tdstVector_*, MTH3D_tdstVector_*);
void CAM_fn_vSetLightComputation(tdstCineinfo_* _hCineinfo, unsigned char _ucValue);
void CAM_fn_vSetCineinfoWorkFromCurrent(tdstCineinfo_* hCineinfo);
DNM_stDynamics* fn_p_stDynamGetDynamics(tdstDynam_* _h_Dynam);

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
tdstNodeInterpret_* CAM_fn_p_stUpdatePosition2(HIE_tdstSuperObject_* _hSuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* CAM_fn_p_stCameraSetTransparencyFlag(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* CAM_fn_p_stCameraMode(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* CAM_fn_p_stForceMovingOnRail(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* CAM_fn_p_stForceNormalState(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* CAM_fn_p_stForceBestPos(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* CAM_fn_p_stReset(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* CAM_fn_p_stSetForce(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* CAM_fn_p_stConstants(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* CAM_fn_p_stChangeConstants(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* CAM_fn_p_stShowInfo(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* CAM_fn_p_stSetDNMFlags(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* CAM_fn_p_stSetIAFlags(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* CAM_fn_p_stAssociateViewport(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* CAM_fn_p_stActivate(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* CAM_fn_p_stChangeChannel(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* CAM_fn_p_stChangeSecondTgtPerso(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* CAM_fn_p_stChangeTgtPerso(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* CAM_fn_p_stChangeRealParameter(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* CAM_fn_p_stChangeVectorParameter(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
void CAM_fn_vChangeAVectorParameter(tdstCineinfo_* _hCineInfo, MTH3D_tdstVector_* _p_stInitialValue, MTH3D_tdstVector_* _p_stCurrentValue, MTH3D_tdstVector_* _p_stVisibilityValue, MTH3D_tdstVector_* _p_stWorkValue, int _lTypeOfChange, int _lChangingMode, MTH3D_tdstVector_* _p_stValue);
void CAM_fn_vActivateCamera(tdstCineinfo_* _hCineInfo, int _lTypeOfChange, unsigned char _bActive);
void CAM_fn_vChangeARealParameter(tdstCineinfo_* _hCineInfo, float* _p_xInitialValue, float* _p_xCurrentValue, float* _p_xVisibilityValue, float* _p_xWorkValue, int _lTypeOfChange, int _lChangingMode, float _xValue);
tdstNodeInterpret_* CAM_fn_p_stUpdatePosition(HIE_tdstSuperObject_* _hSuperObjPerso, tdstNodeInterpret_* p_stTree);

unsigned char fn_ucGetProcedureUltraOperator(tdeProcedureId_ eProcedureId);
void fn_vGetUltraOperatorPerso(unsigned char bYouHaveRightToUseThisFunction, HIE_tdstSuperObject_* hCurrentSuperObjPerso, HIE_tdstSuperObject_** hNewSuperObjPerso);
tdstNodeInterpret_* fn_p_stEvalTree(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
void CAM_fn_vSetTransparencyFlag(tdstCineinfo_* hCineinfo, unsigned char ucFlag);
void CAM_fn_vSetCineinfoWorkFromCurrent(tdstCineinfo_* hCineinfo);

void CAM_fn_vSetResetInternalFlag(tdstCineinfo_* hCineInfo, unsigned short* p_uwCurrent, unsigned short* p_uwVisibility, unsigned short* p_uwWork, int lTypeOfChange, int lChangingMode, unsigned short uwFlag);

unsigned char CAM_fn_bEqualVectorWithEpsilon(MTH3D_tdstVector_* _p_stVector1, MTH3D_tdstVector_* _p_stVector2, float _xEpsilon);

inline float CAM_xAbs(float _xValue)
{
    float _xResult;
    asm { abs.s _xResult, _xValue }
    return _xResult;
}

extern int MSWay_fn_lGetCurrentIndexInPath(tdstMSWay_*);
extern WP_tdstWayPoint_* MSWay_fn_hGetWayPointOfPath(tdstMSWay_*, int);
extern int MSWay_fn_lGetNumberWayPointInPath(tdstMSWay_*);
extern int MSWay_fn_lIncrementCurrentIndexInPath(tdstMSWay_*, int);
extern void WP_fnv_WayPoint_GetVertex(WP_tdstWayPoint_*, MTH3D_tdstVector_*);
extern float WP_fnx_WayPoint_GetRadius(WP_tdstWayPoint_*);
extern float Cam_fn_xComputeProjectionRail(MTH3D_tdstVector_*, MTH3D_tdstVector_*, MTH3D_tdstVector_*);
extern void Cam_fn_vComputeMovingOnRail(CAM_tdstUpdateCamera_*, MTH3D_tdstVector_*, MTH3D_tdstVector_*, MTH3D_tdstVector_*, float);

#define CAM_M_vCopyWords(_d, _s) \
    { \
        int _iZ, _iY, _iX; \
        _iX = ((int*)(_s))[0]; \
        _iY = ((int*)(_s))[1]; \
        _iZ = ((int*)(_s))[2]; \
        ((int*)(_d))[2] = _iZ; \
        ((int*)(_d))[0] = _iX; \
        ((int*)(_d))[1] = _iY; \
    }

unsigned char fn_ucGetProcedureUltraOperator(tdeProcedureId_ eProcedureId);
void fn_vGetUltraOperatorPerso(unsigned char bYouHaveRightToUseThisFunction, HIE_tdstSuperObject_* hCurrentSuperObjPerso, HIE_tdstSuperObject_** hNewSuperObjPerso);
void CAM_fn_vSetCineinfoCurrentFromVisibility(tdstCineinfo_* hCineinfo);
void CAM_fn_vSetCineinfoWorkFromVisibility(tdstCineinfo_* hCineinfo);

void CAM_fn_vSetResetInternalFlag(tdstCineinfo_* hCineInfo, unsigned short* p_uwCurrent, unsigned short* p_uwVisibility, unsigned short* p_uwWork, int lTypeOfChange, int lChangingMode, unsigned short uwFlag);

unsigned char fn_ucGetProcedureUltraOperator(tdeProcedureId_ eProcedureId);
void fn_vGetUltraOperatorPerso(unsigned char bYouHaveRightToUseThisFunction, HIE_tdstSuperObject_* hCurrentSuperObjPerso, HIE_tdstSuperObject_** hNewSuperObjPerso);
void CAM_fn_vInitCompleteCineinfo(tdstCineinfo_* hCineinfo);

void CAM_fn_vSetResetInternalFlag(tdstCineinfo_* hCineInfo, unsigned short* p_uwCurrent, unsigned short* p_uwVisibility, unsigned short* p_uwWork, int lTypeOfChange, int lChangingMode, unsigned short uwFlag);

void CAM_memcpy(void* pDest, void* pSrc, int iSize);

void CAM_fn_vActivateCamera(tdstCineinfo_* _hCineInfo, int _lTypeOfChange, unsigned char _bActive);
void CAM_fn_vAssignCameraToAViewport(int lViewport, HIE_tdstSuperObject_* hCamera);
void GAM_fn_vChangeCharacterForMicro(HIE_tdstSuperObject_* hCharacter);
HIE_tdstSuperObject_* CAM_fn_hGetActiveCamera(int lViewport);
HIE_tdstSuperObject_* fn_h_StandardGameGetSuperObject(tdstStandardGame_* _hStdGame);

void CAM_fn_vActivateCamera(tdstCineinfo_* _hCineInfo, int _lTypeOfChange, unsigned char _bActive);

HIE_tdstSuperObject_* fn_h_StandardGameGetSuperObject(tdstStandardGame_* _hStdGame);

HIE_tdstSuperObject_* fn_h_StandardGameGetSuperObject(tdstStandardGame_* _hStdGame);
void CAM_fn_vUpdateTargetPosition(tdstCineinfo_* _hCineinfo);

void CAM_fn_vChangeARealParameter(tdstCineinfo_* _hCineInfo, float* _p_xInitialValue, float* _p_xCurrentValue, float* _p_xVisibilityValue, float* _p_xWorkValue, int _lTypeOfChange, int _lChangingMode, float _xValue);

void CAM_fn_vChangeAVectorParameter(tdstCineinfo_* _hCineInfo, MTH3D_tdstVector_* _p_stInitialValue, MTH3D_tdstVector_* _p_stCurrentValue, MTH3D_tdstVector_* _p_stVisibilityValue, MTH3D_tdstVector_* _p_stWorkValue, int _lTypeOfChange, int _lChangingMode, MTH3D_tdstVector_* _p_stValue);

void CAM_fn_vSetLightComputation(tdstCineinfo_* _hCineinfo, unsigned char _ucValue);
void CAM_fn_vUpdateTargetPosition(tdstCineinfo_* _hCineinfo);
void CAM_fn_vRemindSpeed(tdstCineinfo_* _hCineinfo, MTH_stMove* _p_stSpeed);
void CAM_fn_vRemindPos(tdstCineinfo_* _hCineinfo, MTH3D_tdstVector_* _p_stPos);
void CAM_fn_vRemindTime(tdstCineinfo_* _hCineinfo, float _xTime);
void CAM_fn_vUpdateGeneralCamera(CAM_tdstUpdateCamera_* _p_stStruct);
void CAM_fn_vSendParametersToParsing(CAM_tdstUpdateCamera_* _p_stStruct);
void MEC_fn_vUpdateSpeed(HIE_tdstSuperObject_* hSupObj);
DNM_stDynamics* fn_p_stDynamGetDynamics(tdstDynam_* _h_Dynam);

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Proc.c lines 75–158 */
/* addr: 0x00209800  size: 488 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 75
 *   +0x001c -> line 88
 *   +0x0038 -> line 91
 *   +0x003c -> line 93
 *   +0x0040 -> line 91
 *   +0x0048 -> line 93
 *   +0x0050 -> line 102
 *   +0x0058 -> line 103
 *   +0x0064 -> line 107
 *   +0x006c -> line 113
 *   +0x0098 -> line 116
 *   +0x00a4 -> line 122
 *   +0x00bc -> line 123
 *   +0x00c8 -> line 125
 *   +0x00f0 -> line 127
 *   +0x00f4 -> line 130
 *   +0x0138 -> line 132
 *   +0x0144 -> line 133
 *   +0x0158 -> line 134
 *   +0x01b0 -> line 140
 *   +0x01bc -> line 145
 *   +0x01c4 -> line 155
 *   +0x01c8 -> line 157
 *   +0x01cc -> line 158
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
tdstNodeInterpret_* CAM_fn_p_stUpdatePosition(HIE_tdstSuperObject_* _hSuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstCineinfo_* hCineinfo;
    CAM_tdstUpdateCamera_ stStruct;
    tdstDynam_* h_Dynam;
    DNM_stDynamics* p_stDynamics;
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    DNM_stReport* p_stReport;

    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator((p_stTree - 1)->uDummy.uId.eProcedureId), _hSuperObjPerso, &hNewSuperObjPerso);
    hCineinfo = hNewSuperObjPerso->hLinkedObject.p_stCharacter->h_Cineinfo;
    CAM_fn_vSetLightComputation(hCineinfo, 0);
    CAM_fn_vSetCineinfoWorkFromCurrent(hCineinfo);
    CAM_fn_vInitCameraStructure(hNewSuperObjPerso, &stStruct);
    CAM_fn_vUpdateTargetPosition(hCineinfo);
    h_Dynam = stStruct.hCineinfoWork->hSuperObjectTargeted->hLinkedObject.p_stCharacter->h_Dynam;
    if ((h_Dynam == NULL) || ((p_stDynamics = fn_p_stDynamGetDynamics(h_Dynam)) == NULL))
        return p_stTree;
    if (!((p_stDynamics->m_tdstDynamicsBaseBlock.ulEndFlags & 0x80) ? 1 : 0))
        MEC_fn_vUpdateSpeed(stStruct.hCineinfoWork->hSuperObjectTargeted);
    if (!hCineinfo->bCanDoBestPos && ((p_stDynamics->m_tdstDynamicsBaseBlock.ulEndFlags & 0x1000000) ? 1 : 0))
        hCineinfo->bCanDoBestPos = 1;
    p_stReport = p_stDynamics->m_tdstDynamicsBaseBlock.m_pstReport;
    if ((p_stReport->m_stAbsoluteCurrPosition.m_stLinear.xX != 0.0f) || (p_stReport->m_stAbsoluteCurrPosition.m_stLinear.xY != 0.0f) || (p_stReport->m_stAbsoluteCurrPosition.m_stLinear.xZ != 0.0f))
    {
        CAM_fn_vRemindSpeed(hCineinfo, &p_stReport->m_stAbsoluteCurrSpeed);
        CAM_fn_vRemindPos(stStruct.hCineinfo, &p_stDynamics->m_tdstDynamicsBaseBlock.m_pstReport->m_stAbsoluteCurrPosition.m_stLinear);
        CAM_fn_vRemindTime(stStruct.hCineinfo, (float)g_stEngineStructure.stEngineTimer.ulUsefulDeltaTime / 1000.0f);
    }
    CAM_fn_vUpdateGeneralCamera(&stStruct);
    CAM_fn_vSendParametersToParsing(&stStruct);
    hCineinfo->ucVolIAFlags = 0;
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Proc.c lines 190–224 */
/* addr: 0x00209700  size: 244 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 190
 *   +0x0004 -> line 195
 *   +0x0008 -> line 190
 *   +0x0044 -> line 192
 *   +0x0048 -> line 195
 *   +0x0050 -> line 197
 *   +0x0058 -> line 198
 *   +0x005c -> line 201
 *   +0x0080 -> line 205
 *   +0x0088 -> line 207
 *   +0x0098 -> line 208
 *   +0x00a4 -> line 210
 *   +0x00a8 -> line 211
 *   +0x00b0 -> line 213
 *   +0x00b4 -> line 219
 *   +0x00c0 -> line 221
 *   +0x00c4 -> line 222
 *   +0x00c8 -> line 224
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void CAM_fn_vChangeARealParameter(tdstCineinfo_* _hCineInfo, float* _p_xInitialValue, float* _p_xCurrentValue, float* _p_xVisibilityValue, float* _p_xWorkValue, int _lTypeOfChange, int _lChangingMode, float _xValue)
{
    float xActualValue = 0.0f;

    if (_lTypeOfChange == 1)
    {
        CAM_fn_vSetCineinfoWorkFromCurrent(_hCineInfo);
        _p_xCurrentValue = _p_xWorkValue;
    }
    switch (_lChangingMode)
    {
    case -1:
        xActualValue = *_p_xInitialValue;
        break;
    case 0:
        if (_hCineInfo->ucVolIAFlags & 1)
            xActualValue = *_p_xWorkValue + _xValue;
        else
            xActualValue = *_p_xCurrentValue + _xValue;
        break;
    case 1:
        xActualValue = _xValue;
        break;
    }
    *_p_xCurrentValue = xActualValue;
    if (_lTypeOfChange != 1)
    {
        *_p_xVisibilityValue = xActualValue;
        *_p_xWorkValue = xActualValue;
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Proc.c lines 237–282 */
/* addr: 0x00209630  size: 200 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 237
 *   +0x0004 -> line 243
 *   +0x0008 -> line 237
 *   +0x0020 -> line 243
 *   +0x0028 -> line 245
 *   +0x0030 -> line 246
 *   +0x0034 -> line 248
 *   +0x003c -> line 252
 *   +0x004c -> line 253
 *   +0x0054 -> line 255
 *   +0x0058 -> line 261
 *   +0x0068 -> line 269
 *   +0x0070 -> line 270
 *   +0x0078 -> line 272
 *   +0x0084 -> line 274
 *   +0x008c -> line 276
 *   +0x0098 -> line 277
 *   +0x00a0 -> line 279
 *   +0x00a8 -> line 280
 *   +0x00b0 -> line 282
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void CAM_fn_vActivateCamera(tdstCineinfo_* _hCineInfo, int _lTypeOfChange, unsigned char _bActive)
{
    tdstInternalStructurCineinfo_* hCineInfoTest;
    tdstInternalStructurCineinfo_* param0;

    if (_lTypeOfChange == 1)
    {
        CAM_fn_vSetCineinfoWorkFromCurrent(_hCineInfo);
        param0 = _hCineInfo->hWork;
        hCineInfoTest = param0;
    }
    else
    {
        param0 = _hCineInfo->hCurrent;
        if (_hCineInfo->ucVolIAFlags & 1)
            hCineInfoTest = _hCineInfo->hWork;
        else
            hCineInfoTest = param0;
    }

    if (hCineInfoTest->bIsActive != _bActive)
    {
        param0->bIsActive = _bActive;
        if (_bActive == 0)
            param0->eTypeOfViewport = CAM_e_NoViewport;

        if (_lTypeOfChange != 1)
        {
            if (_bActive == 0)
            {
                _hCineInfo->hVisibility->eTypeOfViewport = CAM_e_NoViewport;
                _hCineInfo->hWork->eTypeOfViewport = CAM_e_NoViewport;
            }
            _hCineInfo->hVisibility->bIsActive = _bActive;
            _hCineInfo->hWork->bIsActive = _bActive;
        }
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Proc.c lines 315–355 */
/* addr: 0x00209460  size: 456 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 315
 *   +0x0004 -> line 322
 *   +0x0008 -> line 315
 *   +0x0014 -> line 320
 *   +0x0018 -> line 315
 *   +0x001c -> line 320
 *   +0x0020 -> line 315
 *   +0x0050 -> line 320
 *   +0x005c -> line 322
 *   +0x0064 -> line 324
 *   +0x006c -> line 325
 *   +0x0070 -> line 328
 *   +0x0094 -> line 331
 *   +0x00a8 -> line 332
 *   +0x00b0 -> line 334
 *   +0x00c0 -> line 336
 *   +0x00ec -> line 337
 *   +0x00f4 -> line 340
 *   +0x0120 -> line 342
 *   +0x0128 -> line 344
 *   +0x0140 -> line 348
 *   +0x014c -> line 350
 *   +0x0150 -> line 348
 *   +0x0160 -> line 350
 *   +0x0168 -> line 352
 *   +0x0180 -> line 353
 *   +0x0198 -> line 355
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void CAM_fn_vChangeAVectorParameter(tdstCineinfo_* _hCineInfo, MTH3D_tdstVector_* _p_stInitialValue, MTH3D_tdstVector_* _p_stCurrentValue, MTH3D_tdstVector_* _p_stVisibilityValue, MTH3D_tdstVector_* _p_stWorkValue, int _lTypeOfChange, int _lChangingMode, MTH3D_tdstVector_* _p_stValue)
{
    union {
        struct { unsigned int uiX, uiY, uiZ; } stWords;
        struct { float fArray[3]; } stFloats;
        unsigned int uiArray[3];
    } stActualValue;

    stActualValue.stFloats.fArray[0] = 0.0f; stActualValue.stFloats.fArray[1] = 0.0f; stActualValue.stFloats.fArray[2] = 0.0f;

    if (_lTypeOfChange == 1)
    {
        CAM_fn_vSetCineinfoWorkFromCurrent(_hCineInfo);
        _p_stCurrentValue = _p_stWorkValue;
    }
    switch (_lChangingMode)
    {
    case -1:
        stActualValue.stWords.uiX = ((unsigned int*)_p_stInitialValue)[0]; stActualValue.stWords.uiY = ((unsigned int*)_p_stInitialValue)[1]; stActualValue.stWords.uiZ = ((unsigned int*)_p_stInitialValue)[2];
        break;
    case 0:
        if (_hCineInfo->ucVolIAFlags & 1)
        {
            stActualValue.stFloats.fArray[0] = _p_stWorkValue->xX + _p_stValue->xX; stActualValue.stFloats.fArray[1] = _p_stWorkValue->xY + _p_stValue->xY; stActualValue.stFloats.fArray[2] = _p_stWorkValue->xZ + _p_stValue->xZ;
        }
        else
        {
            stActualValue.stFloats.fArray[0] = _p_stCurrentValue->xX + _p_stValue->xX; stActualValue.stFloats.fArray[1] = _p_stCurrentValue->xY + _p_stValue->xY; stActualValue.stFloats.fArray[2] = _p_stCurrentValue->xZ + _p_stValue->xZ;
        }
        break;
    case 1:
        stActualValue.stWords.uiX = ((unsigned int*)_p_stValue)[0]; stActualValue.stWords.uiY = ((unsigned int*)_p_stValue)[1]; stActualValue.stWords.uiZ = ((unsigned int*)_p_stValue)[2];
        break;
    }
    ((unsigned int*)_p_stCurrentValue)[0] = stActualValue.uiArray[0];
    *(int*)&_p_stCurrentValue->xY = *(int*)&stActualValue.stWords.uiY; *(int*)&_p_stCurrentValue->xZ = *(int*)&stActualValue.stWords.uiZ;
    if (_lTypeOfChange != 1) {
        ((unsigned int*)_p_stVisibilityValue)[0] = stActualValue.uiArray[0]; *(int*)&_p_stVisibilityValue->xY = *(int*)&stActualValue.stWords.uiY; *(int*)&_p_stVisibilityValue->xZ = *(int*)&stActualValue.stWords.uiZ;
        ((unsigned int*)_p_stWorkValue)[0] = stActualValue.uiArray[0]; *(int*)&_p_stWorkValue->xY = *(int*)&stActualValue.stWords.uiY; *(int*)&_p_stWorkValue->xZ = *(int*)&stActualValue.stWords.uiZ; }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Proc.c lines 367–440 */
/* addr: 0x00209340  size: 288 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 367
 *   +0x0024 -> line 379
 *   +0x0028 -> line 385
 *   +0x0040 -> line 388
 *   +0x0044 -> line 397
 *   +0x004c -> line 388
 *   +0x0054 -> line 397
 *   +0x005c -> line 398
 *   +0x0060 -> line 397
 *   +0x0064 -> line 400
 *   +0x0074 -> line 403
 *   +0x007c -> line 401
 *   +0x0080 -> line 403
 *   +0x0088 -> line 406
 *   +0x008c -> line 403
 *   +0x0090 -> line 406
 *   +0x00ac -> line 411
 *   +0x00b0 -> line 412
 *   +0x00b4 -> line 413
 *   +0x00b8 -> line 414
 *   +0x00c0 -> line 417
 *   +0x00c4 -> line 418
 *   +0x00c8 -> line 419
 *   +0x00cc -> line 420
 *   +0x00d0 -> line 417
 *   +0x00d4 -> line 418
 *   +0x00d8 -> line 419
 *   +0x00dc -> line 421
 *   +0x00e4 -> line 424
 *   +0x00ec -> line 428
 *   +0x00fc -> line 439
 *   +0x0100 -> line 440
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
tdstNodeInterpret_* CAM_fn_p_stChangeVectorParameter(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstCineinfo_* hCineInfo;
    HIE_tdstSuperObject_* hCamera;
    int lChangingMode;
    int lTypeOfChange;
    tdstGetSetParam_ stValue;
    MTH3D_tdstVector_* p_stValue;
    MTH3D_tdstVector_* p_stInitialValue;
    MTH3D_tdstVector_* p_stCurrentValue;
    MTH3D_tdstVector_* p_stVisibilityValue;
    MTH3D_tdstVector_* p_stWorkValue;
    tdeProcedureId_ eProcedureId;

    eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;

    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator(eProcedureId), p_SuperObjPerso, &hCamera);

    hCineInfo = hCamera->hLinkedObject.p_stCharacter->h_Cineinfo;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    lTypeOfChange = stValue.uDummy.uParam.lValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    lChangingMode = stValue.uDummy.uParam.lValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);

    p_stValue = (MTH3D_tdstVector_*)&stValue;

    switch (eProcedureId)
    {
    case eProc_Cam_ChangeShiftTarget:
        p_stInitialValue = &hCineInfo->hInit->stShiftTarget;
        p_stCurrentValue = &hCineInfo->hCurrent->stShiftTarget;
        p_stVisibilityValue = &hCineInfo->hVisibility->stShiftTarget;
        p_stWorkValue = &hCineInfo->hWork->stShiftTarget;
        break;
    case eProc_Cam_ChangeShiftPos:
        p_stInitialValue = &hCineInfo->hInit->stShiftPos;
        p_stCurrentValue = &hCineInfo->hCurrent->stShiftPos;
        p_stVisibilityValue = &hCineInfo->hVisibility->stShiftPos;
        p_stWorkValue = &hCineInfo->hWork->stShiftPos;
        break;
    default:
        return p_stTree;
    }
    CAM_fn_vChangeAVectorParameter(hCineInfo, p_stInitialValue, p_stCurrentValue, p_stVisibilityValue, p_stWorkValue, lTypeOfChange, lChangingMode, p_stValue);

    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Proc.c lines 452–652 */
/* addr: 0x00208f40  size: 1016 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 452
 *   +0x0020 -> line 463
 *   +0x0024 -> line 452
 *   +0x0028 -> line 462
 *   +0x002c -> line 452
 *   +0x0030 -> line 461
 *   +0x0034 -> line 452
 *   +0x0038 -> line 460
 *   +0x003c -> line 452
 *   +0x0040 -> line 464
 *   +0x0048 -> line 470
 *   +0x0060 -> line 473
 *   +0x0064 -> line 482
 *   +0x006c -> line 473
 *   +0x0074 -> line 482
 *   +0x007c -> line 483
 *   +0x0080 -> line 482
 *   +0x0084 -> line 485
 *   +0x0094 -> line 486
 *   +0x0098 -> line 488
 *   +0x00ac -> line 491
 *   +0x00d8 -> line 495
 *   +0x00dc -> line 496
 *   +0x00e0 -> line 497
 *   +0x00e4 -> line 498
 *   +0x00e8 -> line 495
 *   +0x00ec -> line 496
 *   +0x00f0 -> line 497
 *   +0x00f4 -> line 499
 *   +0x00fc -> line 502
 *   +0x0100 -> line 503
 *   +0x0104 -> line 504
 *   +0x0108 -> line 505
 *   +0x010c -> line 502
 *   +0x0110 -> line 503
 *   +0x0114 -> line 504
 *   +0x0118 -> line 506
 *   +0x0120 -> line 509
 *   +0x0124 -> line 510
 *   +0x0128 -> line 511
 *   +0x012c -> line 512
 *   +0x0130 -> line 509
 *   +0x0134 -> line 510
 *   +0x0138 -> line 511
 *   +0x013c -> line 513
 *   +0x0144 -> line 517
 *   +0x0148 -> line 518
 *   +0x014c -> line 519
 *   +0x0150 -> line 520
 *   +0x0154 -> line 517
 *   +0x0158 -> line 518
 *   +0x015c -> line 519
 *   +0x0160 -> line 521
 *   +0x0168 -> line 525
 *   +0x016c -> line 526
 *   +0x0170 -> line 527
 *   +0x0174 -> line 528
 *   +0x0178 -> line 525
 *   +0x017c -> line 526
 *   +0x0180 -> line 527
 *   +0x0184 -> line 529
 *   +0x018c -> line 532
 *   +0x0190 -> line 533
 *   +0x0194 -> line 534
 *   +0x0198 -> line 535
 *   +0x019c -> line 532
 *   +0x01a0 -> line 533
 *   +0x01a4 -> line 534
 *   +0x01a8 -> line 536
 *   +0x01b0 -> line 539
 *   +0x01b4 -> line 540
 *   +0x01b8 -> line 541
 *   +0x01bc -> line 542
 *   +0x01c0 -> line 539
 *   +0x01c4 -> line 540
 *   +0x01c8 -> line 541
 *   +0x01cc -> line 543
 *   +0x01d4 -> line 546
 *   +0x01d8 -> line 547
 *   +0x01dc -> line 548
 *   +0x01e0 -> line 549
 *   +0x01e4 -> line 546
 *   +0x01e8 -> line 547
 *   +0x01ec -> line 548
 *   +0x01f0 -> line 550
 *   +0x01f8 -> line 553
 *   +0x01fc -> line 554
 *   +0x0200 -> line 555
 *   +0x0204 -> line 556
 *   +0x0208 -> line 553
 *   +0x020c -> line 554
 *   +0x0210 -> line 555
 *   +0x0214 -> line 557
 *   +0x021c -> line 560
 *   +0x0220 -> line 561
 *   +0x0224 -> line 562
 *   +0x0228 -> line 563
 *   +0x022c -> line 560
 *   +0x0230 -> line 561
 *   +0x0234 -> line 562
 *   +0x0238 -> line 564
 *   +0x0240 -> line 567
 *   +0x0244 -> line 568
 *   +0x0248 -> line 569
 *   +0x024c -> line 570
 *   +0x0250 -> line 567
 *   +0x0254 -> line 568
 *   +0x0258 -> line 569
 *   +0x025c -> line 571
 *   +0x0264 -> line 574
 *   +0x0268 -> line 575
 *   +0x026c -> line 576
 *   +0x0270 -> line 577
 *   +0x0274 -> line 574
 *   +0x0278 -> line 575
 *   +0x027c -> line 576
 *   +0x0280 -> line 578
 *   +0x0288 -> line 581
 *   +0x028c -> line 582
 *   +0x0290 -> line 583
 *   +0x0294 -> line 584
 *   +0x0298 -> line 581
 *   +0x029c -> line 582
 *   +0x02a0 -> line 583
 *   +0x02a4 -> line 585
 *   +0x02ac -> line 588
 *   +0x02b0 -> line 589
 *   +0x02b4 -> line 590
 *   +0x02b8 -> line 591
 *   +0x02bc -> line 588
 *   +0x02c0 -> line 589
 *   +0x02c4 -> line 590
 *   +0x02c8 -> line 592
 *   +0x02d0 -> line 595
 *   +0x02d4 -> line 596
 *   +0x02d8 -> line 597
 *   +0x02dc -> line 598
 *   +0x02e0 -> line 595
 *   +0x02e4 -> line 596
 *   +0x02e8 -> line 597
 *   +0x02ec -> line 599
 *   +0x02f4 -> line 602
 *   +0x02f8 -> line 603
 *   +0x02fc -> line 604
 *   +0x0300 -> line 605
 *   +0x0304 -> line 602
 *   +0x0308 -> line 603
 *   +0x030c -> line 604
 *   +0x0310 -> line 606
 *   +0x0318 -> line 609
 *   +0x031c -> line 610
 *   +0x0320 -> line 611
 *   +0x0324 -> line 612
 *   +0x0328 -> line 609
 *   +0x032c -> line 610
 *   +0x0330 -> line 611
 *   +0x0334 -> line 613
 *   +0x033c -> line 616
 *   +0x0340 -> line 617
 *   +0x0344 -> line 618
 *   +0x0348 -> line 619
 *   +0x034c -> line 616
 *   +0x0350 -> line 617
 *   +0x0354 -> line 618
 *   +0x0358 -> line 620
 *   +0x0360 -> line 623
 *   +0x0364 -> line 624
 *   +0x0368 -> line 625
 *   +0x036c -> line 626
 *   +0x0370 -> line 623
 *   +0x0374 -> line 624
 *   +0x0378 -> line 625
 *   +0x037c -> line 627
 *   +0x0384 -> line 630
 *   +0x0388 -> line 631
 *   +0x038c -> line 632
 *   +0x0390 -> line 633
 *   +0x0394 -> line 630
 *   +0x0398 -> line 631
 *   +0x039c -> line 632
 *   +0x03a0 -> line 633
 *   +0x03a4 -> line 640
 *   +0x03c4 -> line 651
 *   +0x03c8 -> line 652
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
tdstNodeInterpret_* CAM_fn_p_stChangeRealParameter(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstCineinfo_* hCineInfo;
    HIE_tdstSuperObject_* hCamera;
    float xValue;
    int lChangingMode;
    int lTypeOfChange;
    tdstGetSetParam_ stValue;
    float* p_xInitialValue;
    float* p_xCurrentValue;
    float* p_xVisibilityValue;
    float* p_xWorkValue;
    tdeProcedureId_ eProcedureId;

    p_xInitialValue = NULL;
    p_xCurrentValue = NULL;
    p_xVisibilityValue = NULL;
    p_xWorkValue = NULL;
    eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;
    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator(eProcedureId), p_SuperObjPerso, &hCamera);
    hCineInfo = hCamera->hLinkedObject.p_stCharacter->h_Cineinfo;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    lTypeOfChange = stValue.uDummy.uParam.lValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    lChangingMode = stValue.uDummy.uParam.lValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    xValue = stValue.uDummy.uParam.xValue;
    switch ((int)eProcedureId)
    {
    case 0x23c:
        p_xInitialValue = &hCineInfo->hInit->xDistMin;
        p_xCurrentValue = &hCineInfo->hCurrent->xDistMin;
        p_xVisibilityValue = &hCineInfo->hVisibility->xDistMin;
        p_xWorkValue = &hCineInfo->hWork->xDistMin;
        break;
    case 0x23d:
        p_xInitialValue = &hCineInfo->hInit->xDistMax;
        p_xCurrentValue = &hCineInfo->hCurrent->xDistMax;
        p_xVisibilityValue = &hCineInfo->hVisibility->xDistMax;
        p_xWorkValue = &hCineInfo->hWork->xDistMax;
        break;
    case 0x23e:
        p_xInitialValue = &hCineInfo->hInit->xBoundDistMin;
        p_xCurrentValue = &hCineInfo->hCurrent->xBoundDistMin;
        p_xVisibilityValue = &hCineInfo->hVisibility->xBoundDistMin;
        p_xWorkValue = &hCineInfo->hWork->xBoundDistMin;
        break;
    case 0x23f:
        p_xInitialValue = &hCineInfo->hInit->xBoundDistMax;
        p_xCurrentValue = &hCineInfo->hCurrent->xBoundDistMax;
        p_xVisibilityValue = &hCineInfo->hVisibility->xBoundDistMax;
        p_xWorkValue = &hCineInfo->hWork->xBoundDistMax;
        break;
    case 0x240:
        p_xInitialValue = &hCineInfo->hInit->xAngleAlpha;
        p_xCurrentValue = &hCineInfo->hCurrent->xAngleAlpha;
        p_xVisibilityValue = &hCineInfo->hVisibility->xAngleAlpha;
        p_xWorkValue = &hCineInfo->hWork->xAngleAlpha;
        break;
    case 0x241:
        p_xInitialValue = &hCineInfo->hInit->xAngleShiftAlpha;
        p_xCurrentValue = &hCineInfo->hCurrent->xAngleShiftAlpha;
        p_xVisibilityValue = &hCineInfo->hVisibility->xAngleShiftAlpha;
        p_xWorkValue = &hCineInfo->hWork->xAngleShiftAlpha;
        break;
    case 0x242:
        p_xInitialValue = &hCineInfo->hInit->xAngleTheta;
        p_xCurrentValue = &hCineInfo->hCurrent->xAngleTheta;
        p_xVisibilityValue = &hCineInfo->hVisibility->xAngleTheta;
        p_xWorkValue = &hCineInfo->hWork->xAngleTheta;
        break;
    case 0x243:
        p_xInitialValue = &hCineInfo->hInit->xAngleShiftTheta;
        p_xCurrentValue = &hCineInfo->hCurrent->xAngleShiftTheta;
        p_xVisibilityValue = &hCineInfo->hVisibility->xAngleShiftTheta;
        p_xWorkValue = &hCineInfo->hWork->xAngleShiftTheta;
        break;
    case 0x244:
        p_xInitialValue = &hCineInfo->hInit->xLinearSpeed;
        p_xCurrentValue = &hCineInfo->hCurrent->xLinearSpeed;
        p_xVisibilityValue = &hCineInfo->hVisibility->xLinearSpeed;
        p_xWorkValue = &hCineInfo->hWork->xLinearSpeed;
        break;
    case 0x245:
        p_xInitialValue = &hCineInfo->hInit->xLinearIncreaseSpeed;
        p_xCurrentValue = &hCineInfo->hCurrent->xLinearIncreaseSpeed;
        p_xVisibilityValue = &hCineInfo->hVisibility->xLinearIncreaseSpeed;
        p_xWorkValue = &hCineInfo->hWork->xLinearIncreaseSpeed;
        break;
    case 0x246:
        p_xInitialValue = &hCineInfo->hInit->xLinearDecreaseSpeed;
        p_xCurrentValue = &hCineInfo->hCurrent->xLinearDecreaseSpeed;
        p_xVisibilityValue = &hCineInfo->hVisibility->xLinearDecreaseSpeed;
        p_xWorkValue = &hCineInfo->hWork->xLinearDecreaseSpeed;
        break;
    case 0x247:
        p_xInitialValue = &hCineInfo->hInit->xAngularSpeed;
        p_xCurrentValue = &hCineInfo->hCurrent->xAngularSpeed;
        p_xVisibilityValue = &hCineInfo->hVisibility->xAngularSpeed;
        p_xWorkValue = &hCineInfo->hWork->xAngularSpeed;
        break;
    case 0x248:
        p_xInitialValue = &hCineInfo->hInit->xAngularIncreaseSpeed;
        p_xCurrentValue = &hCineInfo->hCurrent->xAngularIncreaseSpeed;
        p_xVisibilityValue = &hCineInfo->hVisibility->xAngularIncreaseSpeed;
        p_xWorkValue = &hCineInfo->hWork->xAngularIncreaseSpeed;
        break;
    case 0x249:
        p_xInitialValue = &hCineInfo->hInit->xAngularDecreaseSpeed;
        p_xCurrentValue = &hCineInfo->hCurrent->xAngularDecreaseSpeed;
        p_xVisibilityValue = &hCineInfo->hVisibility->xAngularDecreaseSpeed;
        p_xWorkValue = &hCineInfo->hWork->xAngularDecreaseSpeed;
        break;
    case 0x24a:
        p_xInitialValue = &hCineInfo->hInit->xTargetSpeed;
        p_xCurrentValue = &hCineInfo->hCurrent->xTargetSpeed;
        p_xVisibilityValue = &hCineInfo->hVisibility->xTargetSpeed;
        p_xWorkValue = &hCineInfo->hWork->xTargetSpeed;
        break;
    case 0x24b:
        p_xInitialValue = &hCineInfo->hInit->xTargetIncreaseSpeed;
        p_xCurrentValue = &hCineInfo->hCurrent->xTargetIncreaseSpeed;
        p_xVisibilityValue = &hCineInfo->hVisibility->xTargetIncreaseSpeed;
        p_xWorkValue = &hCineInfo->hWork->xTargetIncreaseSpeed;
        break;
    case 0x24c:
        p_xInitialValue = &hCineInfo->hInit->xTargetDecreaseSpeed;
        p_xCurrentValue = &hCineInfo->hCurrent->xTargetDecreaseSpeed;
        p_xVisibilityValue = &hCineInfo->hVisibility->xTargetDecreaseSpeed;
        p_xWorkValue = &hCineInfo->hWork->xTargetDecreaseSpeed;
        break;
    case 0x24d:
        p_xInitialValue = &hCineInfo->hInit->xFocal;
        p_xCurrentValue = &hCineInfo->hCurrent->xFocal;
        p_xVisibilityValue = &hCineInfo->hVisibility->xFocal;
        p_xWorkValue = &hCineInfo->hWork->xFocal;
        break;
    case 0x24e:
        p_xInitialValue = &hCineInfo->hInit->xZMin;
        p_xCurrentValue = &hCineInfo->hCurrent->xZMin;
        p_xVisibilityValue = &hCineInfo->hVisibility->xZMin;
        p_xWorkValue = &hCineInfo->hWork->xZMin;
        break;
    case 0x24f:
        p_xInitialValue = &hCineInfo->hInit->xZMax;
        p_xCurrentValue = &hCineInfo->hCurrent->xZMax;
        p_xVisibilityValue = &hCineInfo->hVisibility->xZMax;
        p_xWorkValue = &hCineInfo->hWork->xZMax;
        break;
    }
    CAM_fn_vChangeARealParameter(hCineInfo, p_xInitialValue, p_xCurrentValue, p_xVisibilityValue, p_xWorkValue, lTypeOfChange, lChangingMode, xValue);
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Proc.c lines 664–736 */
/* addr: 0x00208e00  size: 312 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 664
 *   +0x0020 -> line 682
 *   +0x003c -> line 685
 *   +0x0040 -> line 690
 *   +0x0048 -> line 685
 *   +0x0050 -> line 690
 *   +0x0058 -> line 691
 *   +0x005c -> line 690
 *   +0x0060 -> line 693
 *   +0x0070 -> line 696
 *   +0x0078 -> line 694
 *   +0x007c -> line 696
 *   +0x0088 -> line 697
 *   +0x0098 -> line 699
 *   +0x00a4 -> line 701
 *   +0x00ac -> line 703
 *   +0x00b4 -> line 706
 *   +0x00bc -> line 709
 *   +0x00e0 -> line 712
 *   +0x00e4 -> line 713
 *   +0x00ec -> line 715
 *   +0x00f0 -> line 724
 *   +0x00fc -> line 726
 *   +0x0104 -> line 727
 *   +0x010c -> line 732
 *   +0x0114 -> line 735
 *   +0x0118 -> line 736
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
tdstNodeInterpret_* CAM_fn_p_stChangeTgtPerso(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstCineinfo_* hCineInfo;
    tdstInternalStructurCineinfo_* hCineInfoCurrent;
    HIE_tdstSuperObject_* hCamera;
    HIE_tdstSuperObject_* hNewSuperObjectTargeted;
    int lChangingMode;
    int lTypeOfChange;
    tdstGetSetParam_ stValue;

    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator((p_stTree - 1)->uDummy.uId.eProcedureId), p_SuperObjPerso, &hCamera);

    hCineInfo = hCamera->hLinkedObject.p_stCharacter->h_Cineinfo;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    lTypeOfChange = stValue.uDummy.uParam.lValue;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    lChangingMode = stValue.uDummy.uParam.lValue;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    hNewSuperObjectTargeted = fn_h_StandardGameGetSuperObject(stValue.uDummy.uParam.p_stEngObjValue->h_StandardGame);

    if (lTypeOfChange == 1)
    {
        CAM_fn_vSetCineinfoWorkFromCurrent(hCineInfo);
        hCineInfoCurrent = hCineInfo->hWork;
    }
    else
    {
        hCineInfoCurrent = hCineInfo->hCurrent;
    }

    switch (lChangingMode)
    {
    case -1:
        hNewSuperObjectTargeted = hCineInfo->hInit->hSuperObjectTargeted;
        break;

    case 0:
        hNewSuperObjectTargeted = NULL;
        break;

    case 1:
        break;
    }

    hCineInfoCurrent->hSuperObjectTargeted = hNewSuperObjectTargeted;
    if (lTypeOfChange != 1)
    {
        hCineInfo->hVisibility->hSuperObjectTargeted = hNewSuperObjectTargeted;
        hCineInfo->hWork->hSuperObjectTargeted = hNewSuperObjectTargeted;
    }

    CAM_fn_vUpdateTargetPosition(hCineInfo);

    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Proc.c lines 750–827 */
/* addr: 0x00208c80  size: 384 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 750
 *   +0x0024 -> line 766
 *   +0x0040 -> line 769
 *   +0x0044 -> line 774
 *   +0x004c -> line 769
 *   +0x0054 -> line 774
 *   +0x005c -> line 775
 *   +0x0060 -> line 774
 *   +0x0064 -> line 777
 *   +0x0074 -> line 778
 *   +0x0078 -> line 780
 *   +0x008c -> line 781
 *   +0x0098 -> line 783
 *   +0x00a0 -> line 781
 *   +0x00a4 -> line 783
 *   +0x00b0 -> line 787
 *   +0x00c0 -> line 789
 *   +0x00c8 -> line 790
 *   +0x00d8 -> line 791
 *   +0x00e0 -> line 794
 *   +0x00ec -> line 796
 *   +0x00f4 -> line 798
 *   +0x00fc -> line 801
 *   +0x0104 -> line 804
 *   +0x0128 -> line 807
 *   +0x012c -> line 808
 *   +0x0134 -> line 810
 *   +0x0138 -> line 818
 *   +0x0144 -> line 820
 *   +0x014c -> line 821
 *   +0x0154 -> line 824
 *   +0x0158 -> line 826
 *   +0x015c -> line 827
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
tdstNodeInterpret_* CAM_fn_p_stChangeSecondTgtPerso(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstCineinfo_* hCineInfo;
    float xRatio;
    tdstInternalStructurCineinfo_* hCineInfoCurrent;
    HIE_tdstSuperObject_* hNewSuperObjectTargeted;
    HIE_tdstSuperObject_* hCamera;
    tdstGetSetParam_ stValue;
    int lChangingMode;
    int lTypeOfChange;

    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator((p_stTree - 1)->uDummy.uId.eProcedureId), p_SuperObjPerso, &hCamera);
    hCineInfo = hCamera->hLinkedObject.p_stCharacter->h_Cineinfo;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    lTypeOfChange = stValue.uDummy.uParam.lValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    lChangingMode = stValue.uDummy.uParam.lValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    hNewSuperObjectTargeted = fn_h_StandardGameGetSuperObject(stValue.uDummy.uParam.p_stEngObjValue->h_StandardGame);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    xRatio = stValue.uDummy.uParam.xValue;
    if (hCineInfo->ucPerIAFlags & 2)
    {
        CAM_fn_vSetCineinfoCurrentFromVisibility(hCineInfo);
        if (hCineInfo->ucVolIAFlags & 1)
            CAM_fn_vSetCineinfoWorkFromVisibility(hCineInfo);
    }
    if (lTypeOfChange == 1)
    {
        CAM_fn_vSetCineinfoWorkFromCurrent(hCineInfo);
        hCineInfoCurrent = hCineInfo->hWork;
    }
    else
    {
        hCineInfoCurrent = hCineInfo->hCurrent;
    }
    switch (lChangingMode)
    {
    case -1:
        hNewSuperObjectTargeted = hCineInfo->hInit->hSuperObjectTargeted;
        break;
    case 0:
        hNewSuperObjectTargeted = NULL;
        break;
    case 1:
        break;
    }
    hCineInfoCurrent->hSecondSuperObjectTargeted = hNewSuperObjectTargeted;
    if (lTypeOfChange != 1)
    {
        hCineInfo->hVisibility->hSecondSuperObjectTargeted = hNewSuperObjectTargeted;
        hCineInfo->hWork->hSecondSuperObjectTargeted = hNewSuperObjectTargeted;
    }
    hCineInfo->xApexRatio = xRatio;
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Proc.c lines 840–903 */
/* addr: 0x00208b60  size: 288 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 840
 *   +0x0020 -> line 855
 *   +0x003c -> line 858
 *   +0x0040 -> line 863
 *   +0x0048 -> line 858
 *   +0x0050 -> line 863
 *   +0x0058 -> line 864
 *   +0x005c -> line 863
 *   +0x0060 -> line 866
 *   +0x0070 -> line 867
 *   +0x0074 -> line 869
 *   +0x0088 -> line 872
 *   +0x0094 -> line 874
 *   +0x009c -> line 876
 *   +0x00a4 -> line 879
 *   +0x00ac -> line 882
 *   +0x00d0 -> line 885
 *   +0x00d4 -> line 886
 *   +0x00dc -> line 888
 *   +0x00e0 -> line 896
 *   +0x00ec -> line 898
 *   +0x00f4 -> line 899
 *   +0x00fc -> line 902
 *   +0x0100 -> line 903
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
tdstNodeInterpret_* CAM_fn_p_stChangeChannel(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstCineinfo_* hCineInfo;
    tdstInternalStructurCineinfo_* hCineInfoCurrent;
    int lChangingMode;
    int lTypeOfChange;
    char cChannelNumber;
    tdstGetSetParam_ stValue;
    HIE_tdstSuperObject_* hCamera;

    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator((p_stTree - 1)->uDummy.uId.eProcedureId), p_SuperObjPerso, &hCamera);
    hCineInfo = hCamera->hLinkedObject.p_stCharacter->h_Cineinfo;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    lTypeOfChange = stValue.uDummy.uParam.lValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    lChangingMode = stValue.uDummy.uParam.lValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    cChannelNumber = stValue.uDummy.uParam.cValue;
    if (lTypeOfChange == 1)
    {
        CAM_fn_vSetCineinfoWorkFromCurrent(hCineInfo);
        hCineInfoCurrent = hCineInfo->hWork;
    }
    else
    {
        hCineInfoCurrent = hCineInfo->hCurrent;
    }
    switch (lChangingMode)
    {
    case -1:
        cChannelNumber = hCineInfo->hInit->cChannel;
        break;
    case 0:
        cChannelNumber = -1;
        break;
    case 1:
        break;
    }
    hCineInfoCurrent->cChannel = cChannelNumber;
    if (lTypeOfChange != 1)
    {
        hCineInfo->hVisibility->cChannel = cChannelNumber;
        hCineInfo->hWork->cChannel = cChannelNumber;
    }
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Proc.c lines 917–952 */
/* addr: 0x00208ab0  size: 164 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 917
 *   +0x0018 -> line 931
 *   +0x0034 -> line 934
 *   +0x0038 -> line 939
 *   +0x0040 -> line 934
 *   +0x0048 -> line 939
 *   +0x0054 -> line 942
 *   +0x005c -> line 940
 *   +0x0060 -> line 942
 *   +0x0068 -> line 949
 *   +0x006c -> line 942
 *   +0x0070 -> line 949
 *   +0x0088 -> line 951
 *   +0x008c -> line 952
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
tdstNodeInterpret_* CAM_fn_p_stActivate(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstCineinfo_* hCineInfo;
    HIE_tdstSuperObject_* hCamera;
    tdstGetSetParam_ stValue;
    int lTypeOfChange;

    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator((p_stTree - 1)->uDummy.uId.eProcedureId), p_SuperObjPerso, &hCamera);
    hCineInfo = hCamera->hLinkedObject.p_stCharacter->h_Cineinfo;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    lTypeOfChange = stValue.uDummy.uParam.lValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    CAM_fn_vActivateCamera(hCineInfo, lTypeOfChange, (stValue.uDummy.uParam.lValue == 0) ? (unsigned char)0 : (unsigned char)1);
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Proc.c lines 971–1055 */
/* addr: 0x00208920  size: 396 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 971
 *   +0x0008 -> line 983
 *   +0x000c -> line 971
 *   +0x001c -> line 974
 *   +0x0020 -> line 971
 *   +0x0024 -> line 973
 *   +0x0028 -> line 971
 *   +0x0030 -> line 983
 *   +0x0038 -> line 984
 *   +0x003c -> line 983
 *   +0x0040 -> line 987
 *   +0x004c -> line 991
 *   +0x0054 -> line 988
 *   +0x0058 -> line 991
 *   +0x0064 -> line 992
 *   +0x0074 -> line 995
 *   +0x0080 -> line 1000
 *   +0x0088 -> line 1001
 *   +0x0090 -> line 1002
 *   +0x00a4 -> line 1003
 *   +0x00b0 -> line 1008
 *   +0x00b8 -> line 1009
 *   +0x00c4 -> line 1013
 *   +0x00cc -> line 1014
 *   +0x00d8 -> line 1020
 *   +0x00e0 -> line 1026
 *   +0x00ec -> line 1028
 *   +0x00f0 -> line 1029
 *   +0x0100 -> line 1030
 *   +0x0104 -> line 1034
 *   +0x0108 -> line 1030
 *   +0x010c -> line 1031
 *   +0x0110 -> line 1034
 *   +0x0118 -> line 1041
 *   +0x0130 -> line 1047
 *   +0x0138 -> line 1048
 *   +0x0144 -> line 1050
 *   +0x0150 -> line 1051
 *   +0x0158 -> line 1052
 *   +0x0160 -> line 1054
 *   +0x0164 -> line 1055
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
tdstNodeInterpret_* CAM_fn_p_stAssociateViewport(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstCineinfo_* hNewCineInfo = NULL;
    tdstCineinfo_* hOldCineInfo = NULL;
    HIE_tdstSuperObject_* hNewCamera;
    HIE_tdstSuperObject_* hOldCamera;
    int lDeactived;
    int lViewport;
    tdstGetSetParam_ stValue;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    lViewport = stValue.uDummy.uParam.lValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    lDeactived = stValue.uDummy.uParam.lValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    hNewCamera = fn_h_StandardGameGetSuperObject(stValue.uDummy.uParam.p_stEngObjValue->h_StandardGame);
    hOldCamera = CAM_fn_hGetActiveCamera(lViewport);
    if (hNewCamera == hOldCamera)
        return p_stTree;
    if ((lViewport >= 3) || (lViewport == -1))
        return p_stTree;
    {
        if (hNewCamera != NULL)
            hNewCineInfo = hNewCamera->hLinkedObject.p_stCharacter->h_Cineinfo;
        if (hOldCamera != NULL)
            hOldCineInfo = hOldCamera->hLinkedObject.p_stCharacter->h_Cineinfo;
        if (hNewCamera != NULL)
        {
            CAM_fn_vActivateCamera(hNewCineInfo, 0, 1);
            hNewCineInfo->hWork->eTypeOfViewport = lViewport;
            CAM_fn_vAssignCameraToAViewport(lViewport, hNewCamera);
            hNewCineInfo->hCurrent->eTypeOfViewport = lViewport;
            hNewCineInfo->hVisibility->eTypeOfViewport = lViewport;
            GAM_fn_vChangeCharacterForMicro(hNewCamera);
        }
        if (hOldCamera != NULL)
        {
            if (g_stEngineStructure.h_StdCamCaracter != hOldCamera)
            {
                if (lDeactived == 1)
                    CAM_fn_vActivateCamera(hOldCineInfo, 0, 0);
                hOldCineInfo->hCurrent->eTypeOfViewport = -1;
                hOldCineInfo->hVisibility->eTypeOfViewport = -1;
                hOldCineInfo->hWork->eTypeOfViewport = -1;
            }
        }
    }
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Proc.c lines 1067–1212 */
/* addr: 0x002086a0  size: 632 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 1067
 *   +0x001c -> line 1074
 *   +0x0020 -> line 1067
 *   +0x0028 -> line 1075
 *   +0x002c -> line 1081
 *   +0x0044 -> line 1084
 *   +0x0048 -> line 1089
 *   +0x0050 -> line 1084
 *   +0x0058 -> line 1089
 *   +0x0060 -> line 1092
 *   +0x0064 -> line 1089
 *   +0x0068 -> line 1090
 *   +0x006c -> line 1092
 *   +0x007c -> line 1095
 *   +0x00a8 -> line 1100
 *   +0x00ac -> line 1101
 *   +0x00b4 -> line 1106
 *   +0x00b8 -> line 1105
 *   +0x00bc -> line 1106
 *   +0x00c4 -> line 1108
 *   +0x00d8 -> line 1109
 *   +0x00e0 -> line 1113
 *   +0x00e8 -> line 1117
 *   +0x00f4 -> line 1119
 *   +0x0108 -> line 1120
 *   +0x0110 -> line 1124
 *   +0x0118 -> line 1128
 *   +0x0124 -> line 1130
 *   +0x0138 -> line 1131
 *   +0x0140 -> line 1135
 *   +0x0148 -> line 1139
 *   +0x0154 -> line 1141
 *   +0x0168 -> line 1142
 *   +0x0170 -> line 1146
 *   +0x0178 -> line 1151
 *   +0x0184 -> line 1153
 *   +0x0198 -> line 1154
 *   +0x01a0 -> line 1158
 *   +0x01a8 -> line 1163
 *   +0x01b4 -> line 1165
 *   +0x01c8 -> line 1166
 *   +0x01d0 -> line 1170
 *   +0x01d8 -> line 1175
 *   +0x01e4 -> line 1177
 *   +0x01f8 -> line 1178
 *   +0x0200 -> line 1182
 *   +0x0208 -> line 1187
 *   +0x0214 -> line 1189
 *   +0x0228 -> line 1190
 *   +0x022c -> line 1200
 *   +0x0254 -> line 1211
 *   +0x0258 -> line 1212
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
tdstNodeInterpret_* CAM_fn_p_stSetIAFlags(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstCineinfo_* hCineInfo;
    HIE_tdstSuperObject_* hCamera;
    int lTypeOfChange;
    int lChangingMode;
    unsigned short uwFlag;
    tdeProcedureId_ eProcedureId;
    tdstGetSetParam_ stValue;

    uwFlag = 0;
    eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;
    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator(eProcedureId), p_SuperObjPerso, &hCamera);
    hCineInfo = hCamera->hLinkedObject.p_stCharacter->h_Cineinfo;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    lTypeOfChange = stValue.uDummy.uParam.lValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    lChangingMode = stValue.uDummy.uParam.lValue;
    switch (eProcedureId)
    {
    case 0x255:
        uwFlag = hCineInfo->hInit->uwIAFlags;
        break;
    case 0x256:
        uwFlag = 0x1;
        if (lChangingMode == -1)
        {
            if (hCineInfo->hInit->uwIAFlags & 0x1)
                lChangingMode = 1;
            else
                lChangingMode = 0;
        }
        break;
    case 0x257:
        uwFlag = 0x2;
        if (lChangingMode == -1)
        {
            if (hCineInfo->hInit->uwIAFlags & 0x2)
                lChangingMode = 1;
            else
                lChangingMode = 0;
        }
        break;
    case 0x258:
        uwFlag = 0x4;
        if (lChangingMode == -1)
        {
            if (hCineInfo->hInit->uwIAFlags & 0x4)
                lChangingMode = 1;
            else
                lChangingMode = 0;
        }
        break;
    case 0x259:
        uwFlag = 0x8;
        if (lChangingMode == -1)
        {
            if (hCineInfo->hInit->uwIAFlags & 0x8)
                lChangingMode = 1;
            else
                lChangingMode = 0;
        }
        break;
    case 0x25a:
        uwFlag = 0x10;
        if (lChangingMode == -1)
        {
            if (hCineInfo->hInit->uwIAFlags & 0x10)
                lChangingMode = 1;
            else
                lChangingMode = 0;
        }
        break;
    case 0x25b:
        uwFlag = 0x20;
        if (lChangingMode == -1)
        {
            if (hCineInfo->hInit->uwIAFlags & 0x20)
                lChangingMode = 1;
            else
                lChangingMode = 0;
        }
        break;
    case 0x25c:
        uwFlag = 0x40;
        if (lChangingMode == -1)
        {
            if (hCineInfo->hInit->uwIAFlags & 0x40)
                lChangingMode = 1;
            else
                lChangingMode = 0;
        }
        break;
    case 0x25d:
        uwFlag = 0x80;
        if (lChangingMode == -1)
        {
            if (hCineInfo->hInit->uwIAFlags & 0x80)
                lChangingMode = 1;
            else
                lChangingMode = 0;
        }
        break;
    }
    CAM_fn_vSetResetInternalFlag(hCineInfo, &hCineInfo->hCurrent->uwIAFlags, &hCineInfo->hVisibility->uwIAFlags, &hCineInfo->hWork->uwIAFlags, lTypeOfChange, lChangingMode, uwFlag);
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Proc.c lines 1222–1374 */
/* addr: 0x002083f0  size: 680 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 1222
 *   +0x001c -> line 1229
 *   +0x0020 -> line 1222
 *   +0x0028 -> line 1230
 *   +0x002c -> line 1236
 *   +0x0044 -> line 1238
 *   +0x0048 -> line 1244
 *   +0x0050 -> line 1238
 *   +0x0058 -> line 1244
 *   +0x0060 -> line 1247
 *   +0x0064 -> line 1244
 *   +0x0068 -> line 1245
 *   +0x006c -> line 1247
 *   +0x007c -> line 1250
 *   +0x00a8 -> line 1255
 *   +0x00ac -> line 1256
 *   +0x00b4 -> line 1261
 *   +0x00b8 -> line 1260
 *   +0x00bc -> line 1261
 *   +0x00c4 -> line 1263
 *   +0x00d8 -> line 1264
 *   +0x00e0 -> line 1268
 *   +0x00e8 -> line 1272
 *   +0x00f4 -> line 1274
 *   +0x0108 -> line 1275
 *   +0x0110 -> line 1279
 *   +0x0118 -> line 1283
 *   +0x0124 -> line 1285
 *   +0x0138 -> line 1286
 *   +0x0140 -> line 1290
 *   +0x0148 -> line 1294
 *   +0x0154 -> line 1296
 *   +0x0168 -> line 1297
 *   +0x0170 -> line 1301
 *   +0x0178 -> line 1305
 *   +0x0184 -> line 1307
 *   +0x0198 -> line 1308
 *   +0x01a0 -> line 1312
 *   +0x01a8 -> line 1316
 *   +0x01b4 -> line 1318
 *   +0x01c8 -> line 1319
 *   +0x01d0 -> line 1323
 *   +0x01d8 -> line 1327
 *   +0x01e4 -> line 1329
 *   +0x01f8 -> line 1330
 *   +0x0200 -> line 1334
 *   +0x0208 -> line 1338
 *   +0x0214 -> line 1340
 *   +0x0228 -> line 1341
 *   +0x0230 -> line 1345
 *   +0x0238 -> line 1349
 *   +0x0244 -> line 1351
 *   +0x0258 -> line 1352
 *   +0x025c -> line 1362
 *   +0x0284 -> line 1373
 *   +0x0288 -> line 1374
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
tdstNodeInterpret_* CAM_fn_p_stSetDNMFlags(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstCineinfo_* hCineInfo;
    HIE_tdstSuperObject_* hCamera;
    int lTypeOfChange;
    int lChangingMode;
    unsigned short uwFlag;
    tdeProcedureId_ eProcedureId;
    tdstGetSetParam_ stValue;

    uwFlag = 0;
    eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;
    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator(eProcedureId), p_SuperObjPerso, &hCamera);
    hCineInfo = hCamera->hLinkedObject.p_stCharacter->h_Cineinfo;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    lTypeOfChange = stValue.uDummy.uParam.lValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    lChangingMode = stValue.uDummy.uParam.lValue;
    switch (eProcedureId)
    {
    case 0x25e:
        uwFlag = hCineInfo->hInit->uwDNMFlags;
        break;
    case 0x25f:
        uwFlag = 0x1;
        if (lChangingMode == -1)
        {
            if (hCineInfo->hInit->uwDNMFlags & 0x1)
                lChangingMode = 1;
            else
                lChangingMode = 0;
        }
        break;
    case 0x260:
        uwFlag = 0x2;
        if (lChangingMode == -1)
        {
            if (hCineInfo->hInit->uwDNMFlags & 0x2)
                lChangingMode = 1;
            else
                lChangingMode = 0;
        }
        break;
    case 0x261:
        uwFlag = 0x4;
        if (lChangingMode == -1)
        {
            if (hCineInfo->hInit->uwDNMFlags & 0x4)
                lChangingMode = 1;
            else
                lChangingMode = 0;
        }
        break;
    case 0x262:
        uwFlag = 0x8;
        if (lChangingMode == -1)
        {
            if (hCineInfo->hInit->uwDNMFlags & 0x8)
                lChangingMode = 1;
            else
                lChangingMode = 0;
        }
        break;
    case 0x263:
        uwFlag = 0x10;
        if (lChangingMode == -1)
        {
            if (hCineInfo->hInit->uwDNMFlags & 0x10)
                lChangingMode = 1;
            else
                lChangingMode = 0;
        }
        break;
    case 0x264:
        uwFlag = 0x20;
        if (lChangingMode == -1)
        {
            if (hCineInfo->hInit->uwDNMFlags & 0x20)
                lChangingMode = 1;
            else
                lChangingMode = 0;
        }
        break;
    case 0x265:
        uwFlag = 0x80;
        if (lChangingMode == -1)
        {
            if (hCineInfo->hInit->uwDNMFlags & 0x80)
                lChangingMode = 1;
            else
                lChangingMode = 0;
        }
        break;
    case 0x266:
        uwFlag = 0x40;
        if (lChangingMode == -1)
        {
            if (hCineInfo->hInit->uwDNMFlags & 0x40)
                lChangingMode = 1;
            else
                lChangingMode = 0;
        }
        break;
    case 0x267:
        uwFlag = 0x100;
        if (lChangingMode == -1)
        {
            if (hCineInfo->hInit->uwDNMFlags & 0x100)
                lChangingMode = 1;
            else
                lChangingMode = 0;
        }
        break;
    }
    CAM_fn_vSetResetInternalFlag(hCineInfo, &hCineInfo->hCurrent->uwDNMFlags, &hCineInfo->hVisibility->uwDNMFlags, &hCineInfo->hWork->uwDNMFlags, lTypeOfChange, lChangingMode, uwFlag);
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Proc.c lines 1397–1429 */
/* addr: 0x00208340  size: 164 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 1397
 *   +0x0014 -> line 1409
 *   +0x0030 -> line 1412
 *   +0x0034 -> line 1418
 *   +0x003c -> line 1412
 *   +0x0044 -> line 1418
 *   +0x004c -> line 1422
 *   +0x0050 -> line 1418
 *   +0x0054 -> line 1422
 *   +0x0070 -> line 1424
 *   +0x0080 -> line 1425
 *   +0x008c -> line 1428
 *   +0x0090 -> line 1429
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
tdstNodeInterpret_* CAM_fn_p_stShowInfo(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstCineinfo_* hCineInfo;
    HIE_tdstSuperObject_* hCamera;
    tdstGetSetParam_ stValue;

    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator((p_stTree - 1)->uDummy.uId.eProcedureId), p_SuperObjPerso, &hCamera);
    hCineInfo = hCamera->hLinkedObject.p_stCharacter->h_Cineinfo;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    switch (stValue.uDummy.uParam.lValue)
    {
    case 0: hCineInfo->ucPerIAFlags &= 0xFE; break;
    case 1: hCineInfo->ucPerIAFlags |= 1; break;
    }
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Proc.c lines 1441–1529 */
/* addr: 0x00208160  size: 476 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 1441
 *   +0x0014 -> line 1454
 *   +0x0030 -> line 1457
 *   +0x0044 -> line 1460
 *   +0x004c -> line 1458
 *   +0x0050 -> line 1460
 *   +0x0058 -> line 1465
 *   +0x0064 -> line 1467
 *   +0x0068 -> line 1468
 *   +0x006c -> line 1467
 *   +0x0070 -> line 1468
 *   +0x008c -> line 1473
 *   +0x0090 -> line 1474
 *   +0x0098 -> line 1473
 *   +0x00a0 -> line 1474
 *   +0x00ac -> line 1475
 *   +0x00b4 -> line 1479
 *   +0x00c4 -> line 1480
 *   +0x00cc -> line 1484
 *   +0x00d8 -> line 1487
 *   +0x00e8 -> line 1488
 *   +0x00f0 -> line 1490
 *   +0x00f8 -> line 1493
 *   +0x010c -> line 1494
 *   +0x0114 -> line 1496
 *   +0x0120 -> line 1499
 *   +0x0128 -> line 1501
 *   +0x0130 -> line 1504
 *   +0x0140 -> line 1505
 *   +0x0148 -> line 1507
 *   +0x0150 -> line 1510
 *   +0x016c -> line 1511
 *   +0x0174 -> line 1513
 *   +0x017c -> line 1516
 *   +0x018c -> line 1517
 *   +0x0194 -> line 1519
 *   +0x019c -> line 1521
 *   +0x01a0 -> line 1525
 *   +0x01ac -> line 1521
 *   +0x01b0 -> line 1525
 *   +0x01c8 -> line 1529
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
tdstNodeInterpret_* CAM_fn_p_stChangeConstants(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstCineinfo_* hCineInfo;
    HIE_tdstSuperObject_* hCamera;
    int lMode;
    float xVal;
    tdstGetSetParam_ stValue;
    int iValue;

    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator((p_stTree - 1)->uDummy.uId.eProcedureId), p_SuperObjPerso, &hCamera);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    lMode = stValue.uDummy.uParam.lValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    xVal = stValue.uDummy.uParam.xValue;
    if (lMode == 0x27)
    {
        hCineInfo = hCamera->hLinkedObject.p_stCharacter->h_Cineinfo;
        iValue = (int)xVal;
        if ((short)iValue & 2)
        {
            hCineInfo->ucVolIAFlags &= ~1;
            CAM_g_stCameraConstants.wFlags &= ~((short)iValue);
            return p_stTree;
        }
        else
        {
            CAM_g_stCameraConstants.wFlags |= iValue;
            return p_stTree;
        }
    }
    if (lMode < 0x11)
    {
        ((float*)&CAM_g_stCameraConstants)[lMode - 1] = xVal;
        return p_stTree;
    }
    if (lMode < 0x17)
    {
        iValue = (int)xVal;
        ((short*)&CAM_g_stCameraConstants.xNumRayCameraCanGo)[lMode - 0x11] = (short)iValue;
        return p_stTree;
    }
    if (lMode < 0x1e)
    {
        return p_stTree;
    }
    if (lMode < 0x27)
    {
        ((float*)&CAM_g_stCameraConstants.xDynSpeed_LinearFactNorm)[lMode - 0x1e] = xVal;
        return p_stTree;
    }
    if (lMode == 0x28)
    {
        iValue = (int)xVal;
        CAM_g_stCameraConstants.wFlags &= ~((short)iValue);
        return p_stTree;
    }
    if (lMode < 0x2c)
    {
        ((float*)&CAM_g_stCameraConstants.xBaseCutAngle)[lMode - 0x29] = xVal;
        return p_stTree;
    }
    if (lMode == 0x2c)
    {
        hCineInfo = hCamera->hLinkedObject.p_stCharacter->h_Cineinfo;
        hCineInfo->bCanDoBestPos = xVal ? 1 : 0;
        return p_stTree;
    }
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Proc.c lines 1537–1553 */
/* addr: 0x002080e0  size: 120 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 1537
 *   +0x0004 -> line 1539
 *   +0x0008 -> line 1537
 *   +0x0010 -> line 1538
 *   +0x0014 -> line 1539
 *   +0x0030 -> line 1542
 *   +0x0044 -> line 1543
 *   +0x004c -> line 1546
 *   +0x0064 -> line 1552
 *   +0x0068 -> line 1553
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
tdstNodeInterpret_* CAM_fn_p_stConstants(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdeProcedureId_ eProcedureId;

    eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;
    switch (eProcedureId)
    {
    case eProc_Cam_SaveConstants:
        CAM_memcpy(&CAM_g_stCopyCameraConstants, &CAM_g_stCameraConstants, sizeof(CAM_tdstCameraConstants_));
        break;
    case eProc_Cam_RestoreConstants:
        CAM_memcpy(&CAM_g_stCameraConstants, &CAM_g_stCopyCameraConstants, sizeof(CAM_tdstCameraConstants_));
        break;
    }

    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Proc.c lines 1565–1648 */
/* addr: 0x00207ef0  size: 492 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 1565
 *   +0x0018 -> line 1572
 *   +0x001c -> line 1565
 *   +0x0038 -> line 1573
 *   +0x003c -> line 1580
 *   +0x0054 -> line 1583
 *   +0x0058 -> line 1588
 *   +0x0060 -> line 1583
 *   +0x0068 -> line 1588
 *   +0x0070 -> line 1589
 *   +0x0074 -> line 1588
 *   +0x0078 -> line 1591
 *   +0x0088 -> line 1592
 *   +0x008c -> line 1594
 *   +0x009c -> line 1596
 *   +0x00a0 -> line 1594
 *   +0x00a4 -> line 1596
 *   +0x00b0 -> line 1598
 *   +0x00b4 -> line 1595
 *   +0x00b8 -> line 1596
 *   +0x00c4 -> line 1598
 *   +0x00ec -> line 1603
 *   +0x00f4 -> line 1605
 *   +0x010c -> line 1608
 *   +0x0114 -> line 1612
 *   +0x011c -> line 1614
 *   +0x0134 -> line 1617
 *   +0x013c -> line 1621
 *   +0x014c -> line 1624
 *   +0x0158 -> line 1626
 *   +0x0170 -> line 1627
 *   +0x0188 -> line 1629
 *   +0x018c -> line 1636
 *   +0x01b8 -> line 1647
 *   +0x01bc -> line 1648
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
tdstNodeInterpret_* CAM_fn_p_stSetForce(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstCineinfo_* hCineInfo;
    HIE_tdstSuperObject_* hCamera;
    int lChangingMode;
    int lTypeOfChange;
    tdstGetSetParam_ stValue;
    unsigned short uwFlag;
    tdeProcedureId_ eProcedureId;
    MTH3D_tdstVector_* p_stValue;
    MTH3D_tdstVector_ stTempVector;

    uwFlag = 0;
    eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;
    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator(eProcedureId), p_SuperObjPerso, &hCamera);
    hCineInfo = hCamera->hLinkedObject.p_stCharacter->h_Cineinfo;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    lTypeOfChange = stValue.uDummy.uParam.lValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    lChangingMode = stValue.uDummy.uParam.lValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    *(int*)&stTempVector.xX = *(int*)&stValue.uDummy.uParam.stVectorValue.xX;
    *(int*)&stTempVector.xY = *(int*)&stValue.uDummy.uParam.stVectorValue.xY;
    *(int*)&stTempVector.xZ = *(int*)&stValue.uDummy.uParam.stVectorValue.xZ;
    p_stValue = &stValue.uDummy.uParam.stVectorValue;
    switch (eProcedureId)
    {
    case 0x26c:
        uwFlag = 0x1000;
        if (lChangingMode == 1)
        {
            *(int*)&hCineInfo->stForceTarget.xX = *(int*)&(*p_stValue).xX;
            *(int*)&hCineInfo->stForceTarget.xY = *(int*)&(*p_stValue).xY;
            *(int*)&hCineInfo->stForceTarget.xZ = *(int*)&(*p_stValue).xZ;
        }
        break;
    case 0x26d:
        uwFlag = 0x2000;
        if (lChangingMode == 1)
        {
            *(int*)&hCineInfo->stForcePosition.xX = *(int*)&(*p_stValue).xX;
            *(int*)&hCineInfo->stForcePosition.xY = *(int*)&(*p_stValue).xY;
            *(int*)&hCineInfo->stForcePosition.xZ = *(int*)&(*p_stValue).xZ;
        }
        break;
    case 0x26e:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        if (lChangingMode == 1)
        {
            *(int*)&hCineInfo->stForceRefAxisY.xX = *(int*)&stTempVector.xX;
            *(int*)&hCineInfo->stForceRefAxisY.xY = *(int*)&stTempVector.xY;
            *(int*)&hCineInfo->stForceRefAxisY.xZ = *(int*)&stTempVector.xZ;
            *(int*)&hCineInfo->stForceRefAxisZ.xX = *(int*)&(*p_stValue).xX;
            *(int*)&hCineInfo->stForceRefAxisZ.xY = *(int*)&(*p_stValue).xY;
            *(int*)&hCineInfo->stForceRefAxisZ.xZ = *(int*)&(*p_stValue).xZ;
        }
        uwFlag = 0x4000;
        break;
    }
    CAM_fn_vSetResetInternalFlag(hCineInfo, &hCineInfo->hCurrent->uwIAFlags, &hCineInfo->hVisibility->uwIAFlags, &hCineInfo->hWork->uwIAFlags, lTypeOfChange, lChangingMode, uwFlag);
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Proc.c lines 1667–1689 */
/* addr: 0x00207e90  size: 88 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 1667
 *   +0x0014 -> line 1677
 *   +0x0030 -> line 1686
 *   +0x0040 -> line 1688
 *   +0x0044 -> line 1689
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
tdstNodeInterpret_* CAM_fn_p_stReset(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    HIE_tdstSuperObject_* hCamera;

    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator((p_stTree - 1)->uDummy.uId.eProcedureId), p_SuperObjPerso, &hCamera);

    CAM_fn_vInitCompleteCineinfo(hCamera->hLinkedObject.p_stCharacter->h_Cineinfo);

    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Proc.c lines 1702–1775 */
/* addr: 0x00207d10  size: 380 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 1702
 *   +0x0018 -> line 1713
 *   +0x0034 -> line 1716
 *   +0x0040 -> line 1721
 *   +0x004c -> line 1723
 *   +0x0050 -> line 1724
 *   +0x0060 -> line 1723
 *   +0x0088 -> line 1724
 *   +0x00a4 -> line 1734
 *   +0x00ac -> line 1740
 *   +0x00b4 -> line 1741
 *   +0x00c0 -> line 1743
 *   +0x00cc -> line 1744
 *   +0x00d0 -> line 1745
 *   +0x00d4 -> line 1751
 *   +0x00d8 -> line 1743
 *   +0x00e8 -> line 1744
 *   +0x00ec -> line 1745
 *   +0x00f0 -> line 1744
 *   +0x00f8 -> line 1751
 *   +0x0100 -> line 1752
 *   +0x0108 -> line 1753
 *   +0x0110 -> line 1754
 *   +0x0118 -> line 1759
 *   +0x0128 -> line 1760
 *   +0x0130 -> line 1765
 *   +0x0138 -> line 1766
 *   +0x0140 -> line 1767
 *   +0x014c -> line 1770
 *   +0x015c -> line 1772
 *   +0x0160 -> line 1774
 *   +0x0164 -> line 1775
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
tdstNodeInterpret_* CAM_fn_p_stForceBestPos(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    HIE_tdstSuperObject_* hCamera;
    tdstCineinfo_* hCineinfo;
    CAM_tdstUpdateCamera_ stStruct;

    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator((p_stTree - 1)->uDummy.uId.eProcedureId), p_SuperObjPerso, &hCamera);
    hCineinfo = hCamera->hLinkedObject.p_stCharacter->h_Cineinfo;
    if (!hCineinfo->bCanDoBestPos)
    {
        *(int*)&hCineinfo->stForcePosition.xX = *(int*)&hCamera->hGlobalMatrix->stTransformMatrix.stCol_3.xX;
        *(int*)&hCineinfo->stForcePosition.xY = *(int*)&hCamera->hGlobalMatrix->stTransformMatrix.stCol_3.xY;
        *(int*)&hCineinfo->stForcePosition.xZ = *(int*)&hCamera->hGlobalMatrix->stTransformMatrix.stCol_3.xZ;
        CAM_fn_vSetResetInternalFlag(hCineinfo, &hCineinfo->hCurrent->uwIAFlags, &hCineinfo->hVisibility->uwIAFlags, &hCineinfo->hWork->uwIAFlags, 1, 1, 0x2000);
        return p_stTree;
    }
    CAM_fn_vSetCineinfoWorkFromCurrent(hCineinfo);
    CAM_fn_vInitCameraStructure(hCamera, &stStruct);
    cRefAxisIsAlreadyComputed = (stStruct.hCineinfoWork->uwIAFlags & 0x4000) ? 1 : 0;
    cNoDynChangeTheta = (stStruct.hCineinfoWork->uwIAFlags & 0x20) ? 1 : 0;
    cCanTestStatic = 1;
    CAM_fn_vComputeReferencePoint(&stStruct);
    CAM_fn_vComputeTarget(&stStruct);
    CAM_fn_vComputeRealWantedPos(&stStruct);
    CAM_fn_vComputeMovePosWithDynTheta(&stStruct);
    if (stStruct.hCineinfoCurrent->hSuperObjectTargeted == NULL)
        return p_stTree;
    CAM_fn_vForceFailureVisibility(&stStruct);
    CAM_fn_vComputeFailureVisibility(&stStruct);
    stStruct.hCineinfoWork->uwDNMFlags |= 5;
    if (!fn_bIsTransitionInProgress())
        hCineinfo->bCanDoBestPos = 0;
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Proc.c lines 1784–1809 */
/* addr: 0x00207c90  size: 124 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 1784
 *   +0x0014 -> line 1794
 *   +0x0030 -> line 1797
 *   +0x003c -> line 1802
 *   +0x004c -> line 1803
 *   +0x0054 -> line 1805
 *   +0x0058 -> line 1808
 *   +0x005c -> line 1805
 *   +0x0064 -> line 1806
 *   +0x0068 -> line 1809
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
tdstNodeInterpret_* CAM_fn_p_stForceNormalState(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstCineinfo_* hCineinfo;
    HIE_tdstSuperObject_* hCamera;

    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator((p_stTree - 1)->uDummy.uId.eProcedureId), p_SuperObjPerso, &hCamera);

    hCineinfo = hCamera->hLinkedObject.p_stCharacter->h_Cineinfo;

    if (hCineinfo->ucPerIAFlags & 2)
        CAM_fn_vSetCineinfoCurrentFromVisibility(hCineinfo);

    hCineinfo->ucPerIAFlags &= ~8;
    hCineinfo->eState = 0;

    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Proc.c lines 1828–2081 */
/* addr: 0x00207650  size: 1600 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 1828
 *   +0x0024 -> line 1849
 *   +0x0028 -> line 1828
 *   +0x0044 -> line 1859
 *   +0x0048 -> line 1847
 *   +0x004c -> line 1859
 *   +0x0064 -> line 1862
 *   +0x006c -> line 1871
 *   +0x0070 -> line 1872
 *   +0x0078 -> line 1873
 *   +0x0080 -> line 1876
 *   +0x0088 -> line 1877
 *   +0x0094 -> line 1882
 *   +0x009c -> line 1883
 *   +0x00a0 -> line 1885
 *   +0x00b0 -> line 1886
 *   +0x00b4 -> line 1891
 *   +0x00b8 -> line 1896
 *   +0x00c4 -> line 1891
 *   +0x00d4 -> line 1896
 *   +0x00d8 -> line 1891
 *   +0x00dc -> line 1896
 *   +0x00e0 -> line 1891
 *   +0x00e4 -> line 1896
 *   +0x00e8 -> line 1891
 *   +0x00ec -> line 1896
 *   +0x0114 -> line 1901
 *   +0x011c -> line 1903
 *   +0x0144 -> line 1904
 *   +0x014c -> line 1906
 *   +0x0150 -> line 1907
 *   +0x0154 -> line 1906
 *   +0x0164 -> line 1909
 *   +0x016c -> line 1912
 *   +0x017c -> line 1913
 *   +0x0184 -> line 1916
 *   +0x0194 -> line 1917
 *   +0x019c -> line 1919
 *   +0x01a0 -> line 1920
 *   +0x01a4 -> line 1921
 *   +0x01a8 -> line 1919
 *   +0x01bc -> line 1926
 *   +0x01d8 -> line 1927
 *   +0x01e0 -> line 1929
 *   +0x01e8 -> line 1932
 *   +0x01f4 -> line 1933
 *   +0x0204 -> line 1936
 *   +0x020c -> line 1938
 *   +0x0218 -> line 1940
 *   +0x0238 -> line 1943
 *   +0x0240 -> line 1944
 *   +0x0248 -> line 1945
 *   +0x0258 -> line 1947
 *   +0x0270 -> line 1949
 *   +0x027c -> line 1950
 *   +0x0290 -> line 1952
 *   +0x0298 -> line 1953
 *   +0x02a4 -> line 1956
 *   +0x02b8 -> line 1959
 *   +0x02c0 -> line 1956
 *   +0x02c4 -> line 1959
 *   +0x02cc -> line 1961
 *   +0x02dc -> line 1963
 *   +0x02e0 -> line 1964
 *   +0x02ec -> line 1966
 *   +0x0304 -> line 1967
 *   +0x030c -> line 1972
 *   +0x0318 -> line 1973
 *   +0x0330 -> line 1975
 *   +0x0338 -> line 1980
 *   +0x034c -> line 1981
 *   +0x0354 -> line 1982
 *   +0x0364 -> line 1986
 *   +0x0368 -> line 1985
 *   +0x036c -> line 1986
 *   +0x0380 -> line 1989
 *   +0x0394 -> line 1991
 *   +0x0398 -> line 1989
 *   +0x039c -> line 1991
 *   +0x03ac -> line 1992
 *   +0x03b4 -> line 1993
 *   +0x03c4 -> line 1997
 *   +0x03dc -> line 2000
 *   +0x03ec -> line 2003
 *   +0x03f0 -> line 2000
 *   +0x03f4 -> line 2003
 *   +0x0400 -> line 2004
 *   +0x0408 -> line 2006
 *   +0x0410 -> line 2007
 *   +0x0418 -> line 2011
 *   +0x0430 -> line 2014
 *   +0x0440 -> line 2017
 *   +0x0450 -> line 2019
 *   +0x0460 -> line 2021
 *   +0x0474 -> line 2022
 *   +0x047c -> line 2025
 *   +0x048c -> line 2027
 *   +0x04a4 -> line 2028
 *   +0x04ac -> line 2031
 *   +0x04cc -> line 2033
 *   +0x04e0 -> line 2034
 *   +0x04ec -> line 2035
 *   +0x04f8 -> line 2036
 *   +0x0500 -> line 2039
 *   +0x0514 -> line 2043
 *   +0x051c -> line 2046
 *   +0x052c -> line 2048
 *   +0x0544 -> line 2049
 *   +0x054c -> line 2052
 *   +0x056c -> line 2054
 *   +0x0578 -> line 2055
 *   +0x0584 -> line 2056
 *   +0x059c -> line 2057
 *   +0x05a4 -> line 2060
 *   +0x05bc -> line 2068
 *   +0x05c0 -> line 2069
 *   +0x05d0 -> line 2068
 *   +0x05e4 -> line 2069
 *   +0x0600 -> line 2080
 *   +0x0604 -> line 2081
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
tdstNodeInterpret_* CAM_fn_p_stForceMovingOnRail(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    static int lSens;
    tdstCineinfo_* hCineinfo;
    CAM_tdstUpdateCamera_ stStruct;
    int lCurrentIndex;
    WP_tdstWayPoint_* hWayPoint;
    WP_tdstWayPoint_* hNextWayPoint;
    WP_tdstWayPoint_* hPreviousWayPoint;
    WP_tdstWayPoint_* hOldPreviousWayPoint;
    tdstMSWay_* h_MSWay;
    MTH3D_tdstVector_ stTargetPosition;
    MTH3D_tdstVector_ stWpPosition;
    MTH3D_tdstVector_ stPreviousWpPosition;
    MTH3D_tdstVector_ stOldPreviousWpPosition;
    MTH3D_tdstVector_ stNextWpPosition;
    MTH3D_tdstVector_ stWantedPosition;
    float xDistMin;
    float xDistMax;
    float xDistWanted;
    float xDist1;
    float xDist2;
    float xDist3;
    char cCas;
    unsigned char bWantedPositionIsAlreadyComputed;
    HIE_tdstSuperObject_* hCamera;

    xDistWanted = 0.0f;
    bWantedPositionIsAlreadyComputed = 0;
    cCas = 0;
    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator((p_stTree - 1)->uDummy.uId.eProcedureId), p_SuperObjPerso, &hCamera);
    h_MSWay = hCamera->hLinkedObject.p_stCharacter->h_MSWay;
    hCineinfo = hCamera->hLinkedObject.p_stCharacter->h_Cineinfo;
    if (h_MSWay == NULL)
        return p_stTree;
    CAM_fn_vSetCineinfoWorkFromCurrent(hCineinfo);
    CAM_fn_vInitCameraStructure(hCamera, &stStruct);
    xDistMin = hCineinfo->hWork->xDistMin;
    xDistMax = hCineinfo->hWork->xDistMax;
    if (xDistMin == xDistMax)
        cCas = 1;
    {
        MAT_tdstTransformation_* hMatrix = hCineinfo->hWork->hSuperObjectTargeted->hLocalMatrix;
        ((int*)&stTargetPosition)[0] = ((int*)&hMatrix->stTransformMatrix.stCol_3)[0];
        ((int*)&stTargetPosition)[1] = ((int*)&hMatrix->stTransformMatrix.stCol_3)[1];
        ((int*)&stTargetPosition)[2] = ((int*)&hMatrix->stTransformMatrix.stCol_3)[2];
    }
    {
        xDist1 = CAM_xNorm3(stStruct.stCurrentCameraPos.xX - stTargetPosition.xX, stStruct.stCurrentCameraPos.xY - stTargetPosition.xY, stStruct.stCurrentCameraPos.xZ - stTargetPosition.xZ);
    }
    if (cCas)
    {
        if (CAM_xAbs(xDistMin - xDist1) >= 0.1f)
            xDistWanted = xDistMin;
        else
        {
            bWantedPositionIsAlreadyComputed = 1;
            ((int*)&stWantedPosition)[0] = ((int*)&stStruct.stCurrentCameraPos)[0];
            ((int*)&stWantedPosition)[1] = ((int*)&stStruct.stCurrentCameraPos)[1];
            ((int*)&stWantedPosition)[2] = ((int*)&stStruct.stCurrentCameraPos)[2];
        }
    }
    else if (xDist1 < xDistMin)
        xDistWanted = xDistMin;
    else if (xDist1 > xDistMax)
        xDistWanted = xDistMax;
    else
    {
        xDistWanted = xDistMax;
        bWantedPositionIsAlreadyComputed = 1;
        ((int*)&stWantedPosition)[0] = ((int*)&stStruct.stCurrentCameraPos)[0];
        ((int*)&stWantedPosition)[1] = ((int*)&stStruct.stCurrentCameraPos)[1];
        ((int*)&stWantedPosition)[2] = ((int*)&stStruct.stCurrentCameraPos)[2];
    }
    *(int*)&stWantedPosition.xX = ((int*)&stStruct.stCurrentCameraPos)[0];
    *(int*)&stWantedPosition.xY = ((int*)&stStruct.stCurrentCameraPos)[1];
    *(int*)&stWantedPosition.xZ = ((int*)&stStruct.stCurrentCameraPos)[2];
    if (!bWantedPositionIsAlreadyComputed)
    {
        CAM_fn_vComputeReferencePoint(&stStruct);
        lCurrentIndex = MSWay_fn_lGetCurrentIndexInPath(h_MSWay);
        hWayPoint = MSWay_fn_hGetWayPointOfPath(h_MSWay, lCurrentIndex);
        MSWay_fn_lGetNumberWayPointInPath(h_MSWay);
        WP_fnv_WayPoint_GetVertex(hWayPoint, &stWpPosition);
        if (CAM_fn_bEqualVectorWithEpsilon(&stWpPosition, &stStruct.stCurrentCameraPos, WP_fnx_WayPoint_GetRadius(hWayPoint)))
        {
            hPreviousWayPoint = MSWay_fn_hGetWayPointOfPath(h_MSWay, lCurrentIndex - 1);
            if (hPreviousWayPoint)
                WP_fnv_WayPoint_GetVertex(hPreviousWayPoint, &stOldPreviousWpPosition);
            else
                CAM_M_vCopyWords(&stOldPreviousWpPosition, &stWpPosition);
            hNextWayPoint = MSWay_fn_hGetWayPointOfPath(h_MSWay, lCurrentIndex + 1);
            CAM_M_vCopyWords(&stPreviousWpPosition, &stWpPosition);
            if (hNextWayPoint)
                WP_fnv_WayPoint_GetVertex(hNextWayPoint, &stWpPosition);
            xDist1 = Cam_fn_xComputeProjectionRail(&stStruct.stTargetedPersoPos, &stPreviousWpPosition, &stOldPreviousWpPosition);
            xDist2 = Cam_fn_xComputeProjectionRail(&stStruct.stTargetedPersoPos, &stPreviousWpPosition, &stWpPosition);
            if (xDist1 <= xDist2)
            {
                lSens = -1;
                MSWay_fn_lIncrementCurrentIndexInPath(h_MSWay, lSens);
                Cam_fn_vComputeMovingOnRail(&stStruct, &stWantedPosition, &stPreviousWpPosition, &stOldPreviousWpPosition, xDistWanted);
            }
            else
            {
                lSens = 1;
                MSWay_fn_lIncrementCurrentIndexInPath(h_MSWay, lSens);
                Cam_fn_vComputeMovingOnRail(&stStruct, &stWantedPosition, &stWpPosition, &stPreviousWpPosition, xDistWanted);
            }
        }
        else
        {
            hPreviousWayPoint = MSWay_fn_hGetWayPointOfPath(h_MSWay, lCurrentIndex - lSens);
            if (hPreviousWayPoint)
                WP_fnv_WayPoint_GetVertex(hPreviousWayPoint, &stPreviousWpPosition);
            else
            {
                CAM_M_vCopyWords(&stPreviousWpPosition, &stWpPosition);
                hPreviousWayPoint = hWayPoint;
            }
            xDist1 = Cam_fn_xComputeProjectionRail(&stStruct.stTargetedPersoPos, &stPreviousWpPosition, &stWpPosition);
            hOldPreviousWayPoint = MSWay_fn_hGetWayPointOfPath(h_MSWay, lCurrentIndex - 2 * lSens);
            if (hOldPreviousWayPoint)
                WP_fnv_WayPoint_GetVertex(hOldPreviousWayPoint, &stOldPreviousWpPosition);
            else
                CAM_M_vCopyWords(&stOldPreviousWpPosition, &stPreviousWpPosition);
            xDist2 = Cam_fn_xComputeProjectionRail(&stStruct.stTargetedPersoPos, &stPreviousWpPosition, &stOldPreviousWpPosition);
            hNextWayPoint = MSWay_fn_hGetWayPointOfPath(h_MSWay, lCurrentIndex + lSens);
            if (hNextWayPoint)
                WP_fnv_WayPoint_GetVertex(hNextWayPoint, &stNextWpPosition);
            else
                CAM_M_vCopyWords(&stNextWpPosition, &stWpPosition);
            xDist3 = Cam_fn_xComputeProjectionRail(&stStruct.stTargetedPersoPos, &stNextWpPosition, &stWpPosition);
            if (xDist3 <= xDist1)
            {
                if (xDist3 <= xDist2)
                {
                    *(int*)&stWantedPosition.xX = ((int*)&stWpPosition)[0];
                    *(int*)&stWantedPosition.xY = ((int*)&stWpPosition)[1];
                    *(int*)&stWantedPosition.xZ = ((int*)&stWpPosition)[2];
                }
                else if (xDist1 <= xDist2)
                    Cam_fn_vComputeMovingOnRail(&stStruct, &stWantedPosition, &stWpPosition, &stPreviousWpPosition, xDistWanted);
                else if (CAM_fn_bEqualVectorWithEpsilon(&stPreviousWpPosition, &stStruct.stCurrentCameraPos, WP_fnx_WayPoint_GetRadius(hPreviousWayPoint)))
                {
                    Cam_fn_vComputeMovingOnRail(&stStruct, &stWantedPosition, &stPreviousWpPosition, &stOldPreviousWpPosition, xDistWanted);
                    lSens = -lSens;
                    MSWay_fn_lIncrementCurrentIndexInPath(h_MSWay, lSens);
                }
                else
                {
                    *(int*)&stWantedPosition.xX = ((int*)&stPreviousWpPosition)[0];
                    *(int*)&stWantedPosition.xY = ((int*)&stPreviousWpPosition)[1];
                    *(int*)&stWantedPosition.xZ = ((int*)&stPreviousWpPosition)[2];
                }
            }
            else if (xDist1 <= xDist2)
                Cam_fn_vComputeMovingOnRail(&stStruct, &stWantedPosition, &stWpPosition, &stPreviousWpPosition, xDistWanted);
            else if (CAM_fn_bEqualVectorWithEpsilon(&stPreviousWpPosition, &stStruct.stCurrentCameraPos, WP_fnx_WayPoint_GetRadius(hPreviousWayPoint)))
            {
                lSens = -lSens;
                MSWay_fn_lIncrementCurrentIndexInPath(h_MSWay, lSens);
                Cam_fn_vComputeMovingOnRail(&stStruct, &stWantedPosition, &stPreviousWpPosition, &stOldPreviousWpPosition, xDistWanted);
            }
            else
            {
                *(int*)&stWantedPosition.xX = ((int*)&stPreviousWpPosition)[0];
                *(int*)&stWantedPosition.xY = ((int*)&stPreviousWpPosition)[1];
                *(int*)&stWantedPosition.xZ = ((int*)&stPreviousWpPosition)[2];
            }
        }
    }
    *(int*)&hCineinfo->stForcePosition.xX = *(int*)&stWantedPosition.xX;
    *(int*)&hCineinfo->stForcePosition.xY = *(int*)&stWantedPosition.xY;
    *(int*)&hCineinfo->stForcePosition.xZ = *(int*)&stWantedPosition.xZ;
    CAM_fn_vSetResetInternalFlag(hCineinfo, &hCineinfo->hCurrent->uwIAFlags, &hCineinfo->hVisibility->uwIAFlags, &hCineinfo->hWork->uwIAFlags, 1, 1, 0x2000);
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Proc.c lines 2099–2106 */
/* addr: 0x00207620  size: 40 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 2099
 *   +0x0008 -> line 2102
 *   +0x0010 -> line 2103
 *   +0x001c -> line 2106
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
tdstNodeInterpret_* CAM_fn_p_stCameraMode(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    char stValue[16];
    fn_p_stEvalTree(p_SuperObjPerso, p_stTree, (tdstGetSetParam_*)stValue);
    g_stEngineStructure.cCameraMode = stValue[0];
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Proc.c lines 2115–2140 */
/* addr: 0x002075a0  size: 116 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 2115
 *   +0x0014 -> line 2127
 *   +0x0030 -> line 2130
 *   +0x0034 -> line 2136
 *   +0x003c -> line 2130
 *   +0x0044 -> line 2136
 *   +0x004c -> line 2138
 *   +0x0050 -> line 2136
 *   +0x0054 -> line 2138
 *   +0x005c -> line 2139
 *   +0x0060 -> line 2140
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
tdstNodeInterpret_* CAM_fn_p_stCameraSetTransparencyFlag(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stValue;
    tdstCineinfo_* hCineinfo;
    HIE_tdstSuperObject_* hCamera;

    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator((p_stTree - 1)->uDummy.uId.eProcedureId), p_SuperObjPerso, &hCamera);

    hCineinfo = hCamera->hLinkedObject.p_stCharacter->h_Cineinfo;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);

    CAM_fn_vSetTransparencyFlag(hCineinfo, stValue.uDummy.uParam.ucValue);

    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Proc.c lines 2146–2231 */
/* addr: 0x002071a0  size: 1024 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 2146
 *   +0x0020 -> line 2160
 *   +0x0024 -> line 2146
 *   +0x0030 -> line 2156
 *   +0x0034 -> line 2157
 *   +0x0038 -> line 2158
 *   +0x003c -> line 2156
 *   +0x0040 -> line 2160
 *   +0x0048 -> line 2169
 *   +0x0050 -> line 2173
 *   +0x006c -> line 2174
 *   +0x0070 -> line 2173
 *   +0x008c -> line 2174
 *   +0x00ac -> line 2181
 *   +0x00b0 -> line 2174
 *   +0x00c8 -> line 2180
 *   +0x00d4 -> line 2181
 *   +0x00d8 -> line 2180
 *   +0x00dc -> line 2181
 *   +0x00e0 -> line 2180
 *   +0x00e4 -> line 2181
 *   +0x0118 -> line 2183
 *   +0x0120 -> line 2184
 *   +0x0124 -> line 2186
 *   +0x0134 -> line 2187
 *   +0x013c -> line 2186
 *   +0x0164 -> line 2187
 *   +0x01a0 -> line 2189
 *   +0x0200 -> line 2190
 *   +0x0208 -> line 2196
 *   +0x020c -> line 2197
 *   +0x0214 -> line 2200
 *   +0x0260 -> line 2201
 *   +0x02c0 -> line 2202
 *   +0x02ec -> line 2207
 *   +0x02f0 -> line 2202
 *   +0x02f4 -> line 2207
 *   +0x02f8 -> line 2204
 *   +0x02fc -> line 2207
 *   +0x0300 -> line 2204
 *   +0x0304 -> line 2207
 *   +0x0308 -> line 2204
 *   +0x031c -> line 2207
 *   +0x0324 -> line 2210
 *   +0x0328 -> line 2211
 *   +0x0330 -> line 2213
 *   +0x0334 -> line 2212
 *   +0x0338 -> line 2213
 *   +0x0358 -> line 2217
 *   +0x0388 -> line 2221
 *   +0x0390 -> line 2223
 *   +0x03a8 -> line 2225
 *   +0x03c8 -> line 2228
 *   +0x03d4 -> line 2230
 *   +0x03d8 -> line 2231
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
tdstNodeInterpret_* CAM_fn_p_stUpdatePosition2(HIE_tdstSuperObject_* _hSuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstCineinfo_* hCineinfo;
    tdstDynam_* hDynam;
    MTH3D_tdstVector_ stVertical;
    MTH3D_tdstVector_ stHorizontal;
    MTH3D_tdstVector_ stSight;
    float xNorm;
    MAT_tdstTransformation_* hLocal;
    MAT_tdstTransformation_* hGlobal;

    hCineinfo = _hSuperObjPerso->hLinkedObject.p_stCharacter->h_Cineinfo;
    hLocal = _hSuperObjPerso->hLocalMatrix;
    hGlobal = _hSuperObjPerso->hGlobalMatrix;
    CAM_fn_vSetLightComputation(hCineinfo, 1);
    CAM_fn_vSetCineinfoWorkFromCurrent(hCineinfo);
    CAM_vSetTranslation(hLocal, &hCineinfo->stForcePosition);
    CAM_vSetTranslation(hGlobal, &hCineinfo->stForcePosition);
    ((int*)&stVertical)[0] = ((int*)&hCineinfo->stForceRefAxisZ)[0];
    ((int*)&stVertical)[1] = ((int*)&hCineinfo->stForceRefAxisZ)[1];
    ((int*)&stVertical)[2] = ((int*)&hCineinfo->stForceRefAxisZ)[2];
    if ((stVertical.xX == 0.0f) && (stVertical.xY == 0.0f) && (stVertical.xZ == 0.0f))
    {
        stVertical.xY = 0.0f;
        stVertical.xX = 0.0f;
        stVertical.xZ = 1.0f;
    }
    stSight.xX = hCineinfo->stForceTarget.xX - hCineinfo->stForcePosition.xX;
    stSight.xY = hCineinfo->stForceTarget.xY - hCineinfo->stForcePosition.xY;
    stSight.xZ = hCineinfo->stForceTarget.xZ - hCineinfo->stForcePosition.xZ;
    if ((stSight.xX != 0.0f) || (stSight.xY != 0.0f) || (stSight.xZ != 0.0f))
    {
        xNorm = CAM_xNorm3(stSight.xX, stSight.xY, stSight.xZ);
        if (xNorm != 0.0f)
        {
            xNorm = 1.0f / xNorm;
            stSight.xX = xNorm * stSight.xX;
            stSight.xY = xNorm * stSight.xY;
            stSight.xZ = xNorm * stSight.xZ;
        }
    }
    else
    {
        stSight.xX = 1.0f;
        stSight.xZ = 0.0f;
        stSight.xY = 0.0f;
    }
    stHorizontal.xX = CAM_xCrossComponent(stVertical.xY, stSight.xZ, stVertical.xZ, stSight.xY);
    stHorizontal.xY = CAM_xCrossComponent(stVertical.xZ, stSight.xX, stVertical.xX, stSight.xZ);
    stHorizontal.xZ = CAM_xCrossComponent(stVertical.xX, stSight.xY, stVertical.xY, stSight.xX);
    xNorm = CAM_xNorm3(stHorizontal.xX, stHorizontal.xY, stHorizontal.xZ);
    if (xNorm != 0.0f)
    {
        xNorm = 1.0f / xNorm;
        stHorizontal.xX = xNorm * stHorizontal.xX;
        stHorizontal.xY = xNorm * stHorizontal.xY;
        stHorizontal.xZ = xNorm * stHorizontal.xZ;
    }
    stVertical.xX = CAM_xCrossComponent(stSight.xY, stHorizontal.xZ, stSight.xZ, stHorizontal.xY);
    stVertical.xY = CAM_xCrossComponent(stSight.xZ, stHorizontal.xX, stSight.xX, stHorizontal.xZ);
    stVertical.xZ = CAM_xCrossComponent(stSight.xX, stHorizontal.xY, stSight.xY, stHorizontal.xX);
    stSight.xX = -stSight.xX;
    stSight.xY = -stSight.xY;
    stSight.xZ = -stSight.xZ;
    MAT_fn_vSetRotationVectors(hLocal, &stHorizontal, &stSight, &stVertical);
    stSight.xX = 0.0f;
    stSight.xY = -1.0f;
    stSight.xZ = 0.0f;
    MAT_fn_vRotateAroundAxisNoTranslation(hLocal, &stSight, 0.017453292f * hCineinfo->hCurrent->xAngleShiftAlpha);
    *hGlobal = *hLocal;
    hDynam = _hSuperObjPerso->hLinkedObject.p_stCharacter->h_Dynam;
    if ((hDynam != NULL) && (fn_p_stDynamGetDynamics(hDynam) != NULL))
    {
        DNM_stDynamics* p_stDynamics = fn_p_stDynamGetDynamics(hDynam);
        unsigned int ulFlags = p_stDynamics->m_tdstDynamicsBaseBlock.ulEndFlags | 0x80;
        p_stDynamics->m_tdstDynamicsBaseBlock.ulEndFlags = ulFlags;
        fn_p_stDynamGetDynamics(hDynam)->m_tdstDynamicsBaseBlock.ulEndFlags = ulFlags;
    }
    fn_vSectInfoInitForSingleCharacter(_hSuperObjPerso, (MTH3D_tdstVector_*)&hGlobal->stTransformMatrix.stCol_3);
    return p_stTree;
}
