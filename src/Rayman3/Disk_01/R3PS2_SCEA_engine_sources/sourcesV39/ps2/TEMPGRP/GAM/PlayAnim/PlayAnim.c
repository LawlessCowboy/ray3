/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\PlayAnim\PlayAnim.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct GLI_tdstLight_ GLI_tdstLight_;
typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct GLI_tdstTexture_ GLI_tdstTexture_;
typedef struct IPO_tdstInstanciatedPhysicalObject_ IPO_tdstInstanciatedPhysicalObject_;
typedef struct WP_tdstListOfArc_ WP_tdstListOfArc_;
typedef struct _SND_tdstBlockEvent _SND_tdstBlockEvent;
typedef struct tdstAlwaysActiveCharacter_ tdstAlwaysActiveCharacter_;
typedef struct tdstComport_ tdstComport_;
typedef struct tdstDsgMem_ tdstDsgMem_;
typedef struct tdstDsgVar_ tdstDsgVar_;
typedef struct tdstIntelligence_ tdstIntelligence_;
typedef struct tdstListOfMacro_ tdstListOfMacro_;
typedef struct tdstNodeMainCharacter_ tdstNodeMainCharacter_;
typedef struct tdstPhysicalCollSet_ tdstPhysicalCollSet_;
typedef struct tdstScriptAI_ tdstScriptAI_;
typedef struct tdstSuperObjectLinks_ tdstSuperObjectLinks_;
typedef struct type_0x38 type_0x38;
typedef struct MTH4D_tdstVector_ MTH4D_tdstVector_;
typedef struct GEO_tdstGeometricObject_ GEO_tdstGeometricObject_;
typedef struct PO_tdstPhysicalObject_ PO_tdstPhysicalObject_;
typedef struct GEO_tdstVisualSet_ GEO_tdstVisualSet_;
typedef struct stSwapInfo_ stSwapInfo_;
typedef struct LST2_tdstAnchorTotdxHandleToStateOpt LST2_tdstAnchorTotdxHandleToStateOpt;
typedef struct LST2_tdstAnchorTotdxHandleToSubAnimOpt LST2_tdstAnchorTotdxHandleToSubAnimOpt;
typedef struct LST2_tdstAnchorTotdxHandleToObjectsTablesListOpt LST2_tdstAnchorTotdxHandleToObjectsTablesListOpt;
typedef struct tdstFamilyList_ tdstFamilyList_;
typedef struct tdstPLA_Deformation_ tdstPLA_Deformation_;
typedef struct tdstAnim3d_ tdstAnim3d_;
typedef struct MTH4D_tdstMatrix_ MTH4D_tdstMatrix_;
typedef struct MAT_tdstTransformation_ MAT_tdstTransformation_;
typedef struct tdstPLA_Hierarchy_ tdstPLA_Hierarchy_;
typedef struct tdstFrame3d_ tdstFrame3d_;
typedef struct MTH3D_tdstVector_ MTH3D_tdstVector_;
typedef struct LST2_tdstAnchorTotdxHandleToSubAnimInUseDyn LST2_tdstAnchorTotdxHandleToSubAnimInUseDyn;
typedef struct tdst3dData_ tdst3dData_;
typedef struct tdstA3dGENERAL_ tdstA3dGENERAL_;
typedef union HIE_tduLinkedObject_ HIE_tduLinkedObject_;
typedef struct HIE_tdstSuperObject_ HIE_tdstSuperObject_;
typedef struct tdstSubAnim_ tdstSubAnim_;
typedef struct GEO_tdstElementDeformationSetInfo_ GEO_tdstElementDeformationSetInfo_;
typedef struct AI_tdstAIModel_ AI_tdstAIModel_;
typedef struct tdstEngineObject_ tdstEngineObject_;
typedef struct GEO_tdstEdge_ GEO_tdstEdge_;
typedef struct LST2_tdstAnchorTotdxHandleToTransitionOpt LST2_tdstAnchorTotdxHandleToTransitionOpt;
typedef struct LST2_tdstAnchorTotdxHandleToProhibitOpt LST2_tdstAnchorTotdxHandleToProhibitOpt;
typedef struct tdstState_ tdstState_;
typedef struct LST2_tdstAnchorToZDX_tdxHandleToZdxIndexListOpt LST2_tdstAnchorToZDX_tdxHandleToZdxIndexListOpt;
typedef struct tdstZoneSetList_ tdstZoneSetList_;
typedef struct tdstSubAnimInUse_ tdstSubAnimInUse_;
typedef struct GEO_tdstParallelBox_ GEO_tdstParallelBox_;
typedef struct tdstElement3d_ tdstElement3d_;
typedef struct MTH_stRotation MTH_stRotation;
typedef struct MTH_stMove MTH_stMove;
typedef struct COL_tdstBoundingSphere_ COL_tdstBoundingSphere_;
typedef struct tdstCouple_ tdstCouple_;
typedef struct tdstAveragePosition_ tdstAveragePosition_;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstCharacterDyn LST2_tdstAnchorToSECT_tdxHandleOfElementLstCharacterDyn;
typedef struct CINE_tdstChannelLink_ CINE_tdstChannelLink_;
typedef struct tdstTransition_ tdstTransition_;
typedef struct SECT_tdstListOfSOCharacters_ SECT_tdstListOfSOCharacters_;
typedef struct stInterpolatedPosition stInterpolatedPosition;
typedef struct tdstAChannel_ tdstAChannel_;
typedef struct LST2_tdstAnchorToCINE_tdxHandleToChannelLinkDyn LST2_tdstAnchorToCINE_tdxHandleToChannelLinkDyn;
typedef struct tdstProhibit_ tdstProhibit_;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstDNMLightsDyn LST2_tdstAnchorToSECT_tdxHandleOfElementLstDNMLightsDyn;
typedef struct SECT_tdstListOfDNMLights_ SECT_tdstListOfDNMLights_;
typedef struct GEO_tdstDoubledIndex_ GEO_tdstDoubledIndex_;
typedef struct stDeformationMatricesInfo_ stDeformationMatricesInfo_;
typedef struct tdstSightAxisSystem_ tdstSightAxisSystem_;
typedef struct _RollOffParam _RollOffParam;
typedef struct tdstMSSound_ tdstMSSound_;
typedef struct stMorphData stMorphData;
typedef struct anon_0 anon_0;
typedef struct anon_1 anon_1;
typedef struct stMACDPID stMACDPID;
typedef struct DNM_stDynamicsComplexBlock DNM_stDynamicsComplexBlock;
typedef struct tdstObjectsTableElement_ tdstObjectsTableElement_;
typedef struct LST2_tdstAnchorToCINE_tdxHandleToCineActorDyn LST2_tdstAnchorToCINE_tdxHandleToCineActorDyn;
typedef struct CINE_tdstCine_ CINE_tdstCine_;
typedef struct SECT_tdstListOfSOSectorsInGraphicInteraction_ SECT_tdstListOfSOSectorsInGraphicInteraction_;
typedef struct GLI_tdst2DVertex_ GLI_tdst2DVertex_;
typedef struct GLI_tdstCamera_ GLI_tdstCamera_;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstStaticLightsOpt LST2_tdstAnchorToSECT_tdxHandleOfElementLstStaticLightsOpt;
typedef struct SECT_tdstListOfStaticLights_ SECT_tdstListOfStaticLights_;
typedef struct LST2_tdstAnchorTotdxHandleToFamilyListDyn LST2_tdstAnchorTotdxHandleToFamilyListDyn;
typedef struct tdstObjectsTablesList_ tdstObjectsTablesList_;
typedef struct CINE_tdstCineActor_ CINE_tdstCineActor_;
typedef struct LST2_tdstAnchorToCHN_tdxHandleToMorphElementDyn LST2_tdstAnchorToCHN_tdxHandleToMorphElementDyn;
typedef struct SECT_tdstListOfSOSectorsInCollisionInteraction_ SECT_tdstListOfSOSectorsInCollisionInteraction_;
typedef struct tdstTransparentSuperObjectForCamera_ tdstTransparentSuperObjectForCamera_;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstSoundInteractionOpt LST2_tdstAnchorToSECT_tdxHandleOfElementLstSoundInteractionOpt;
typedef struct tdstEvent_ tdstEvent_;
typedef struct tdstPLA_DeformationLink_ tdstPLA_DeformationLink_;
typedef struct tdstBrain_ tdstBrain_;
typedef struct SECT_tdstListOfSOSectorsInSoundInteraction_ SECT_tdstListOfSOSectorsInSoundInteraction_;
typedef struct _stTimerCount _stTimerCount;
typedef struct tdstA3dGENERAL_ForTransitions_ tdstA3dGENERAL_ForTransitions_;
typedef struct tdstNodeCamera_ tdstNodeCamera_;
typedef struct AI_tdstMind_ AI_tdstMind_;
typedef struct GMT_tdstGameMaterial_ GMT_tdstGameMaterial_;
typedef struct tdstViewportManagement_ tdstViewportManagement_;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstActivityInteractionOpt LST2_tdstAnchorToSECT_tdxHandleOfElementLstActivityInteractionOpt;
typedef struct SECT_tdstListOfSOSectorsInActivityInteraction_ SECT_tdstListOfSOSectorsInActivityInteraction_;
typedef struct GEO_tdstDeformationVertex_ GEO_tdstDeformationVertex_;
typedef struct GMT_tdstCollideMaterial_ GMT_tdstCollideMaterial_;
typedef struct LST2_tdstAnchorToWP_tdhGraphNodeDyn LST2_tdstAnchorToWP_tdhGraphNodeDyn;
typedef struct WP_tdstGraphNode_ WP_tdstGraphNode_;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstCollisionInteractionOpt LST2_tdstAnchorToSECT_tdxHandleOfElementLstCollisionInteractionOpt;
typedef struct tdstCineinfo_ tdstCineinfo_;
typedef struct tdstSectInfo_ tdstSectInfo_;
typedef struct tdstInternalStructurCineinfo_ tdstInternalStructurCineinfo_;
typedef struct WP_tdstWayPoint_ WP_tdstWayPoint_;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstGraphicInteractionOpt LST2_tdstAnchorToSECT_tdxHandleOfElementLstGraphicInteractionOpt;
typedef struct FIL_tdstFileNameListElement_ FIL_tdstFileNameListElement_;
typedef struct stColliderInfo_ stColliderInfo_;
typedef struct tdstCollSet_ tdstCollSet_;
typedef struct LST2_tdstAnchorToZDX_tdxHandleToZoneSetEncapsulationOpt LST2_tdstAnchorToZDX_tdxHandleToZoneSetEncapsulationOpt;
typedef struct tdstCsaList_ tdstCsaList_;
typedef struct COL_tdstCollideObject_ COL_tdstCollideObject_;
typedef struct GLD_tdstViewportAttributes_ GLD_tdstViewportAttributes_;
typedef struct LST2_tdstAnchorToZDX_tdxHandleToGeoZdxListOpt LST2_tdstAnchorToZDX_tdxHandleToGeoZdxListOpt;
typedef struct tdstZdxList_ tdstZdxList_;
typedef struct tdstLanguageStructure_ tdstLanguageStructure_;
typedef struct tdstLipsSynchValue_ tdstLipsSynchValue_;
typedef struct LST2_tdstAnchorToSCT_tdxHandleOfLstSoundEventOpt LST2_tdstAnchorToSCT_tdxHandleOfLstSoundEventOpt;
typedef struct LST2_tdstAnchorToFIL_tdxHandleToFileNameListElementDyn LST2_tdstAnchorToFIL_tdxHandleToFileNameListElementDyn;
typedef struct FIL_tdstFileNameList_ FIL_tdstFileNameList_;
typedef struct tdstStandardGame_ tdstStandardGame_;
typedef struct tdstMSLight_ tdstMSLight_;
typedef union _SND_tduRefEvt _SND_tduRefEvt;
typedef struct SCT_tdstListOfSoundEvent_ SCT_tdstListOfSoundEvent_;
typedef struct tdstEngineTimerStructure_ tdstEngineTimerStructure_;
typedef struct tdstMorphChannelList_ tdstMorphChannelList_;
typedef struct COL_tdstOctree_ COL_tdstOctree_;
typedef union GEO_tduVSObject_ GEO_tduVSObject_;
typedef struct COL_tdstParallelBox_ COL_tdstParallelBox_;
typedef struct MTH3D_tdstMatrix_ MTH3D_tdstMatrix_;
typedef struct DNM_stDynamicsBaseBlock DNM_stDynamicsBaseBlock;
typedef struct DNM_stDynamicsAdvancedBlock DNM_stDynamicsAdvancedBlock;
typedef struct DNM_stDynamics DNM_stDynamics;
typedef struct tdstMicro_ tdstMicro_;
typedef struct tdstMSWay_ tdstMSWay_;
typedef struct WP_tdstGraph_ WP_tdstGraph_;
typedef struct MOR_stMorphObject_ MOR_stMorphObject_;
typedef struct tdstCollideZdxList_ tdstCollideZdxList_;
typedef struct GEO_tdstDeformationInfluence_ GEO_tdstDeformationInfluence_;
typedef struct LST2_tdstAnchorTotdxHandleToNodeCameraDyn LST2_tdstAnchorTotdxHandleToNodeCameraDyn;
typedef struct LST2_tdstAnchorToCINE_tdxHandleToCineDyn LST2_tdstAnchorToCINE_tdxHandleToCineDyn;
typedef struct DNM_stObstacle DNM_stObstacle;
typedef struct tdstZdxIndexList_ tdstZdxIndexList_;
typedef struct DNM_stParsingDatas DNM_stParsingDatas;
typedef struct LST2_tdstAnchorToMC_tdxHandleToMainCharacterNodeDyn LST2_tdstAnchorToMC_tdxHandleToMainCharacterNodeDyn;
typedef struct COL_tdstOctreeNode_ COL_tdstOctreeNode_;
typedef struct HIE_tdstModifierObject_ HIE_tdstModifierObject_;
typedef struct tdstZoneSetEncapsulation_ tdstZoneSetEncapsulation_;
typedef struct GEO_tdstDeformationBorder_ GEO_tdstDeformationBorder_;
typedef struct tdstGraphChainedListNode_ tdstGraphChainedListNode_;
typedef struct tdstEventInTable_ tdstEventInTable_;
typedef struct CINE_Manager_ CINE_Manager_;
typedef struct MOR_stMorphVector_ MOR_stMorphVector_;
typedef struct tdstDynam_ tdstDynam_;
typedef struct SECT_tdstSector_ SECT_tdstSector_;
typedef struct GLI_tdstSpecificAttributesFor3D_ GLI_tdstSpecificAttributesFor3D_;
typedef struct DNM_stReport DNM_stReport;
typedef struct LST2_tdstAnchorTotdxHandleToAlwaysActiveCharacterNodeDyn LST2_tdstAnchorTotdxHandleToAlwaysActiveCharacterNodeDyn;
typedef struct tdstEngineStructure_ tdstEngineStructure_;

typedef enum anon_enum_00886545 {
    DNM_eMIC_Error = -1,
    DNM_eCamera = 0,
    DNM_eBase = 1,
} anon_enum_00886545;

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

struct MTH4D_tdstVector_ {
    float xX; /* +0x0 */
    float xY; /* +0x4 */
    float xZ; /* +0x8 */
    float xW; /* +0xc */
} __attribute__((aligned(16)));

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

struct PO_tdstPhysicalObject_ {
    GEO_tdstVisualSet_* _hVisualSet; /* +0x0 */
    tdstPhysicalCollSet_* _hCollideSet; /* +0x4 */
    COL_tdstBoundingSphere_* _hVisualBoundingVolume; /* +0x8 */
    COL_tdstBoundingSphere_* _hCollideBoundingVolume; /* +0xc */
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

struct stSwapInfo_ {
    GEO_tdstGeometricObject_ stGeoObjTemp; /* +0x0 */
    GEO_tdstGeometricObject_ stGeoObjTempSHW; /* +0x60 */
    int ax_pstGeoObjTemp[2]; /* +0xc0 */
    PO_tdstPhysicalObject_** pp_stPhysicalObject; /* +0xc8 */
    PO_tdstPhysicalObject_* p_stPhysicalObject; /* +0xcc */
    PO_tdstPhysicalObject_ stPhysicalObject; /* +0xd0 */
    GEO_tdstVisualSet_ stVisualSet; /* +0xe0 */
    HIE_tdstSuperObject_* p_stSuperObject; /* +0xf8 */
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

struct tdstPLA_Deformation_ {
    unsigned int ulNbOfDeformationLinks; /* +0x0 */
    tdstPLA_DeformationLink_* d_stDeformationLinks; /* +0x4 */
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

struct MTH3D_tdstVector_ {
    float xX; /* +0x0 */
    float xY; /* +0x4 */
    float xZ; /* +0x8 */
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
    unsigned char* d_ucEventActivation; /* +0x8c */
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

struct tdstA3dGENERAL_ {
    unsigned short uwAnimationSpeed; /* +0x0 */
    unsigned short uwNumberOfVectors; /* +0x2 */
    unsigned short uwNumberOfQuaternions; /* +0x4 */
    unsigned short uwNumberOfHierarchies; /* +0x6 */
    unsigned short uwNumberOfNTTO; /* +0x8 */
    unsigned short uwNumberOfSavedFrames; /* +0xa */
    unsigned short uwNumberOfDeformations; /* +0xc */
    unsigned short uwNumberOfChannels; /* +0xe */
    unsigned short uwNumberOfFrames; /* +0x10 */
    unsigned int ulNumberOfKeyFrames; /* +0x14 */
    unsigned short uwNumberOfEvents; /* +0x18 */
    unsigned short uwNumOfFirstPosition; /* +0x1a */
    unsigned short uwStartFrame; /* +0x1c */
    unsigned short uwEndFrame; /* +0x1e */
    unsigned short uwFakeAnimSpeed; /* +0x20 */
    unsigned short uwFlags; /* +0x22 */
    unsigned short uwNumOfAnimationTranslationOffset; /* +0x24 */
    unsigned short uwNumOfAnimationRotationOffset; /* +0x26 */
    unsigned short uwNumberOfMorphData; /* +0x28 */
    unsigned short uwNumOfFirstVector; /* +0x2a */
    unsigned short uwNumOfFirstQuaternion; /* +0x2c */
    unsigned short uwNumOfFirstHierarchy; /* +0x2e */
    unsigned short uwNumOfFirstNTTO; /* +0x30 */
    unsigned short uwNumOfFirstDeformation; /* +0x32 */
    unsigned short uwNumOfFirstOnlyFrame; /* +0x34 */
    unsigned short uwNumOfFirstChannel; /* +0x36 */
    unsigned short uwNumOfFirstEvent; /* +0x38 */
    unsigned short uwNumOfFirstMorphData; /* +0x3a */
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

struct GEO_tdstElementDeformationSetInfo_ {
    GEO_tdstDeformationVertex_* p_stDeformationVertexTable; /* +0x0 */
    GEO_tdstDeformationBorder_* p_stBorderTable; /* +0x4 */
    short xNumberOfDeformationVertex; /* +0x8 */
    unsigned char ucNumberOfLinks; /* +0xa */
    unsigned char Align; /* +0xb */
};

struct AI_tdstAIModel_ {
    tdstScriptAI_* p_stScriptAIIntell; /* +0x0 */
    tdstScriptAI_* p_stScriptAIReflex; /* +0x4 */
    tdstDsgVar_* p_stDsgVar; /* +0x8 */
    tdstListOfMacro_* p_stListOfMacro; /* +0xc */
    unsigned char ucSecondPassDone; /* +0x10 */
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

struct GEO_tdstEdge_ {
    short xPoints[2]; /* +0x0 */
    MTH3D_tdstVector_ st_VectorPoints[2]; /* +0x4 */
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

struct LST2_tdstAnchorToZDX_tdxHandleToZdxIndexListOpt {
    tdstZdxIndexList_* hFirstElementOpt; /* +0x0 */
    int lNumberOfElementsOpt; /* +0x4 */
};

struct tdstZoneSetList_ {
    LST2_tdstAnchorToZDX_tdxHandleToZdxIndexListOpt hZdxIndexList; /* +0x0 */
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

struct GEO_tdstParallelBox_ {
    MTH4D_tdstVector_ stMinPoint; /* +0x0 */
    MTH4D_tdstVector_ stMaxPoint; /* +0x10 */
};

struct tdstElement3d_ {
    unsigned short wElement : 15; /* bit 0, byte +0x0 */
    unsigned short bf1ActiveStatus : 1; /* bit 15, byte +0x0 */
    unsigned char ucChannelNumber; /* +0x2 */
    unsigned char eTypeOfElement; /* +0x3 */
    unsigned char ucTransparency; /* +0x4 */
    unsigned char ucAnimLevel; /* +0x5 */
};

struct MTH_stRotation {
    float m_xAngle; /* +0x0 */
    MTH3D_tdstVector_ m_stAxis; /* +0x4 */
};

struct MTH_stMove {
    MTH3D_tdstVector_ m_stLinear; /* +0x0 */
    MTH_stRotation m_stAngular; /* +0xc */
};

struct COL_tdstBoundingSphere_ {
    MTH4D_tdstVector_ stCenterPoint; /* +0x0 */
    float xRadius; /* +0x10 */
};

struct tdstCouple_ {
    unsigned short wChild; /* +0x0 */
    unsigned short wFather; /* +0x2 */
};

struct tdstAveragePosition_ {
    MTH3D_tdstVector_ a_CheckedSpeed[8]; /* +0x0 */
    MTH3D_tdstVector_ a_CheckedPos[8]; /* +0x60 */
    float a_CheckedTime[8]; /* +0xc0 */
};

struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstCharacterDyn {
    SECT_tdstListOfSOCharacters_* hFirstElementDyn; /* +0x0 */
    SECT_tdstListOfSOCharacters_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
};

struct CINE_tdstChannelLink_ {
    HIE_tdstSuperObject_* hSPOLinked; /* +0x0 */
    int lIndexOfChannel; /* +0x4 */
    CINE_tdstChannelLink_* hNextBrotherDyn; /* +0x8 */
    CINE_tdstChannelLink_* hPrevBrotherDyn; /* +0xc */
    LST2_tdstAnchorToCINE_tdxHandleToChannelLinkDyn* hFatherDyn; /* +0x10 */
};

struct tdstTransition_ {
    tdstState_* h_TargetState; /* +0x0 */
    tdstState_* h_StateToGo; /* +0x4 */
    unsigned char ucLinkingType; /* +0x8 */
};

struct SECT_tdstListOfSOCharacters_ {
    HIE_tdstSuperObject_* hPointerOfCharacter; /* +0x0 */
    SECT_tdstListOfSOCharacters_* hNextBrotherDyn; /* +0x4 */
    SECT_tdstListOfSOCharacters_* hPrevBrotherDyn; /* +0x8 */
    LST2_tdstAnchorToSECT_tdxHandleOfElementLstCharacterDyn* hFatherDyn; /* +0xc */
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

struct LST2_tdstAnchorToCINE_tdxHandleToChannelLinkDyn {
    CINE_tdstChannelLink_* hFirstElementDyn; /* +0x0 */
    CINE_tdstChannelLink_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
};

struct tdstProhibit_ {
    tdstState_* h_ProhibitedState; /* +0x0 */
};

struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstDNMLightsDyn {
    SECT_tdstListOfDNMLights_* hFirstElementDyn; /* +0x0 */
    SECT_tdstListOfDNMLights_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
};

struct SECT_tdstListOfDNMLights_ {
    GLI_tdstLight_* hDNMLights; /* +0x0 */
    SECT_tdstListOfDNMLights_* hNextBrotherDyn; /* +0x4 */
    SECT_tdstListOfDNMLights_* hPrevBrotherDyn; /* +0x8 */
    LST2_tdstAnchorToSECT_tdxHandleOfElementLstDNMLightsDyn* hFatherDyn; /* +0xc */
};

struct GEO_tdstDoubledIndex_ {
    short a2_xIndex[2]; /* +0x0 */
};

struct stDeformationMatricesInfo_ {
    unsigned char bUsed; /* +0x0 */
    MAT_tdstTransformation_ stMatrix; /* +0x10 */
    MAT_tdstTransformation_ stMatrixForNormalsInverted; /* +0x70 */
    MAT_tdstTransformation_ stMatrixForNormals; /* +0xd0 */
};

struct tdstSightAxisSystem_ {
    MTH3D_tdstVector_ SightAxis; /* +0x0 */
    MTH3D_tdstVector_ FirstComplementaryAxis; /* +0xc */
    MTH3D_tdstVector_ SecondComplementaryAxis; /* +0x18 */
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

struct stMorphData {
    unsigned short uwChannelNumber; /* +0x0 */
    unsigned short uwFrameNumber; /* +0x2 */
    unsigned char ucNbTarget; /* +0x4 */
    unsigned char ucAlign[3]; /* +0x5 */
    short a_xIndexTargetMT[10]; /* +0x8 */
    unsigned char a_ucMorphingAmountMT[10]; /* +0x1c */
};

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

struct tdstObjectsTableElement_ {
    MTH3D_tdstVector_* p_stCustomZoom; /* +0x0 */
    int h_Target; /* +0x4 */
    unsigned int uwChannelNumber; /* +0x8 */
    unsigned short wTypeOfTarget; /* +0xc */
    unsigned char ucPhoneme; /* +0xe */
    unsigned char ucIntensity; /* +0xf */
    unsigned char ucExpression; /* +0x10 */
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

struct SECT_tdstListOfSOSectorsInGraphicInteraction_ {
    short wLevelOfDetail; /* +0x0 */
    char cDisplayMode; /* +0x2 */
    HIE_tdstSuperObject_* hPointerOfSectorSO; /* +0x4 */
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

struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstStaticLightsOpt {
    SECT_tdstListOfStaticLights_* hFirstElementOpt; /* +0x0 */
    int lNumberOfElementsOpt; /* +0x4 */
};

struct SECT_tdstListOfStaticLights_ {
    GLI_tdstLight_* hStaticLights; /* +0x0 */
};

struct LST2_tdstAnchorTotdxHandleToFamilyListDyn {
    tdstFamilyList_* hFirstElementDyn; /* +0x0 */
    tdstFamilyList_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
};

struct tdstObjectsTablesList_ {
    tdstObjectsTableElement_* d_stObjectsTable; /* +0x0 */
    tdstObjectsTableElement_* d_stInitObjectsTable; /* +0x4 */
    unsigned short wNumberOfElement; /* +0x8 */
    unsigned short wZDxUsed; /* +0xa */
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

struct LST2_tdstAnchorToCHN_tdxHandleToMorphElementDyn {
    tdstMorphChannelList_* hFirstElementDyn; /* +0x0 */
    tdstMorphChannelList_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
};

struct SECT_tdstListOfSOSectorsInCollisionInteraction_ {
    HIE_tdstSuperObject_* hPointerOfSectorSO; /* +0x0 */
};

struct tdstTransparentSuperObjectForCamera_ {
    HIE_tdstSuperObject_* hSuperObject; /* +0x0 */
    int lInitialDrawMask; /* +0x4 */
    float fInitialTransparenceLevel; /* +0x8 */
    float fCurrentTransparencyLevel; /* +0xc */
    unsigned char bIncrease; /* +0x10 */
};

struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstSoundInteractionOpt {
    SECT_tdstListOfSOSectorsInSoundInteraction_* hFirstElementOpt; /* +0x0 */
    int lNumberOfElementsOpt; /* +0x4 */
};

struct tdstEvent_ {
    tdstEventInTable_* p_stfEventInTBL; /* +0x0 */
    unsigned short usEventNumberInTBL; /* +0x4 */
    unsigned short uwFrameNumber; /* +0x6 */
    unsigned short uwChannelNumber; /* +0x8 */
    unsigned short uwIsLocalized; /* +0xa */
};

struct tdstPLA_DeformationLink_ {
    unsigned short wChannel1; /* +0x0 */
    unsigned short wBorder1; /* +0x2 */
    unsigned short wChannel2; /* +0x4 */
    unsigned short wBorder2; /* +0x6 */
};

struct tdstBrain_ {
    AI_tdstMind_* p_stMind; /* +0x0 */
    GMT_tdstGameMaterial_* hLastCollidedGoThroughMaterial; /* +0x4 */
    unsigned char bWarnMechanicsFlag; /* +0x8 */
    unsigned char bActiveDuringTransition; /* +0x9 */
};

struct SECT_tdstListOfSOSectorsInSoundInteraction_ {
    HIE_tdstSuperObject_* hPointerOfSectorSO; /* +0x0 */
    int lVolume; /* +0x4 */
};

struct _stTimerCount {
    unsigned long m_ulLowPart; /* +0x0 */
    unsigned long m_ulHighPart; /* +0x8 */
};

struct tdstA3dGENERAL_ForTransitions_ {
    unsigned short uwPrevious; /* +0x0 */
    unsigned short uwNext; /* +0x2 */
    unsigned short uwPreviousFrame; /* +0x4 */
    unsigned short uwNextFrame; /* +0x6 */
    unsigned short uwNumberOfMorphData; /* +0x8 */
    unsigned short uwNoSpeed; /* +0xa */
    float xNLParameter; /* +0xc */
};

struct tdstNodeCamera_ {
    HIE_tdstSuperObject_* p_stSuperObjectCamera; /* +0x0 */
    tdstNodeCamera_* hNextBrotherDyn; /* +0x4 */
    tdstNodeCamera_* hPrevBrotherDyn; /* +0x8 */
    LST2_tdstAnchorTotdxHandleToNodeCameraDyn* hFatherDyn; /* +0xc */
};

struct AI_tdstMind_ {
    AI_tdstAIModel_* p_stAIModel; /* +0x0 */
    tdstIntelligence_* p_stIntelligence; /* +0x4 */
    tdstIntelligence_* p_stReflex; /* +0x8 */
    tdstDsgMem_* p_stDsgMem; /* +0xc */
    unsigned char bDoingIntel; /* +0x10 */
};

struct GMT_tdstGameMaterial_ {
    int hSoundMaterial; /* +0x0 */
    GMT_tdstCollideMaterial_* hCollideMaterial; /* +0x4 */
};

struct tdstViewportManagement_ {
    HIE_tdstSuperObject_* hCamera; /* +0x0 */
    HIE_tdstSuperObject_* hTempCamera; /* +0x4 */
    GLI_tdstCamera_* p_stCamera; /* +0x8 */
    unsigned char bValid; /* +0xc */
};

struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstActivityInteractionOpt {
    SECT_tdstListOfSOSectorsInActivityInteraction_* hFirstElementOpt; /* +0x0 */
    int lNumberOfElementsOpt; /* +0x4 */
};

struct SECT_tdstListOfSOSectorsInActivityInteraction_ {
    HIE_tdstSuperObject_* hPointerOfSectorSO; /* +0x0 */
};

struct GEO_tdstDeformationVertex_ {
    GEO_tdstDeformationInfluence_* p_stInfluenceTable; /* +0x0 */
    short xVertexIndex; /* +0x4 */
    unsigned char ucNumberOfInfluences; /* +0x6 */
    unsigned char Align; /* +0x7 */
};

struct GMT_tdstCollideMaterial_ {
    short wTypeOfZone; /* +0x0 */
    unsigned short xIdentifier; /* +0x2 */
    MTH3D_tdstVector_ stDirection; /* +0x4 */
    float xCoeff; /* +0x10 */
    unsigned short wTypeForAi; /* +0x14 */
};

struct LST2_tdstAnchorToWP_tdhGraphNodeDyn {
    WP_tdstGraphNode_* hFirstElementDyn; /* +0x0 */
    WP_tdstGraphNode_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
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

struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstCollisionInteractionOpt {
    SECT_tdstListOfSOSectorsInCollisionInteraction_* hFirstElementOpt; /* +0x0 */
    int lNumberOfElementsOpt; /* +0x4 */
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

struct tdstSectInfo_ {
    HIE_tdstSuperObject_* hCurrentSector; /* +0x0 */
    SECT_tdstListOfSOCharacters_* hNodeInSector; /* +0x4 */
    MTH3D_tdstVector_ stPreviousPosition; /* +0x8 */
    HIE_tdstSuperObject_* hSectorSynchroCharacter; /* +0x14 */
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

struct WP_tdstWayPoint_ {
    MTH3D_tdstVector_ m_stVertex; /* +0x0 */
    float m_xRadius; /* +0xc */
    HIE_tdstSuperObject_* m_hSuperObject; /* +0x10 */
};

struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstGraphicInteractionOpt {
    SECT_tdstListOfSOSectorsInGraphicInteraction_* hFirstElementOpt; /* +0x0 */
    int lNumberOfElementsOpt; /* +0x4 */
};

struct FIL_tdstFileNameListElement_ {
    FIL_tdstFileNameListElement_* hNextBrotherDyn; /* +0x0 */
    FIL_tdstFileNameListElement_* hPrevBrotherDyn; /* +0x4 */
    LST2_tdstAnchorToFIL_tdxHandleToFileNameListElementDyn* hFatherDyn; /* +0x8 */
    int szFileName; /* +0xc */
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

struct LST2_tdstAnchorToZDX_tdxHandleToZoneSetEncapsulationOpt {
    tdstZoneSetEncapsulation_* hFirstElementOpt; /* +0x0 */
    int lNumberOfElementsOpt; /* +0x4 */
};

struct tdstCsaList_ {
    LST2_tdstAnchorToZDX_tdxHandleToZoneSetEncapsulationOpt hZoneSetEncapsulationList; /* +0x0 */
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

struct LST2_tdstAnchorToZDX_tdxHandleToGeoZdxListOpt {
    tdstCollideZdxList_* hFirstElementOpt; /* +0x0 */
    int lNumberOfElementsOpt; /* +0x4 */
};

struct tdstZdxList_ {
    LST2_tdstAnchorToZDX_tdxHandleToGeoZdxListOpt hGeoZdxList; /* +0x0 */
    unsigned short uwNumberOfZdx; /* +0x8 */
};

struct tdstLanguageStructure_ {
    char szLanguageCode[20]; /* +0x0 */
    char szLanguageText[20]; /* +0x14 */
};

struct tdstLipsSynchValue_ {
    char cCode; /* +0x0 */
    float xX; /* +0x4 */
    float xY; /* +0x8 */
    float xZ; /* +0xc */
};

struct LST2_tdstAnchorToSCT_tdxHandleOfLstSoundEventOpt {
    SCT_tdstListOfSoundEvent_* hFirstElementOpt; /* +0x0 */
    int lNumberOfElementsOpt; /* +0x4 */
};

struct LST2_tdstAnchorToFIL_tdxHandleToFileNameListElementDyn {
    FIL_tdstFileNameListElement_* hFirstElementDyn; /* +0x0 */
    FIL_tdstFileNameListElement_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
};

struct FIL_tdstFileNameList_ {
    LST2_tdstAnchorToFIL_tdxHandleToFileNameListElementDyn hFileNameListAnchor; /* +0x0 */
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

union _SND_tduRefEvt {
    unsigned int Id; /* +0x0 */
    _SND_tdstBlockEvent* pstPtr; /* +0x0 */
};

struct SCT_tdstListOfSoundEvent_ {
    HIE_tdstSuperObject_* hPointerOfSectorSO; /* +0x0 */
    _SND_tduRefEvt uSoundEvent; /* +0x4 */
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

struct tdstMorphChannelList_ {
    tdstMorphChannelList_* hNextBrotherDyn; /* +0x0 */
    tdstMorphChannelList_* hPrevBrotherDyn; /* +0x4 */
    LST2_tdstAnchorToCHN_tdxHandleToMorphElementDyn* hFatherDyn; /* +0x8 */
    unsigned short uwChannelNumber; /* +0xc */
    short MorphListIndex; /* +0xe */
};

struct COL_tdstOctree_ {
    COL_tdstOctreeNode_* p_stOctreeRoot; /* +0x0 */
    short xNbFaces; /* +0x4 */
    int d_xElementBasesTable; /* +0x8 */
    MTH3D_tdstVector_ stMinBoundingBox; /* +0xc */
    MTH3D_tdstVector_ stMaxBoundingBox; /* +0x18 */
};

union GEO_tduVSObject_ {
    GEO_tdstGeometricObject_* p_stGeometricObject; /* +0x0 */
    MOR_stMorphObject_* p_stMorphObject; /* +0x0 */
};

struct COL_tdstParallelBox_ {
    MTH4D_tdstVector_ stMinPoint; /* +0x0 */
    MTH4D_tdstVector_ stMaxPoint; /* +0x10 */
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

struct tdstMicro_ {
    MAT_tdstTransformation_* hMicroMatrix; /* +0x0 */
    unsigned char bIsActive; /* +0x4 */
};

struct tdstMSWay_ {
    WP_tdstGraph_* m_hPath; /* +0x0 */
    int m_lIndex; /* +0x4 */
    char m_bIsCircular; /* +0x8 */
};

struct WP_tdstGraph_ {
    LST2_tdstAnchorToWP_tdhGraphNodeDyn m_hListOfNode; /* +0x0 */
};

struct MOR_stMorphObject_ {
    GEO_tdstGeometricObject_* hBaseObject; /* +0x0 */
    unsigned int ulNbVectors; /* +0x4 */
    MOR_stMorphVector_* d_stMorphVector; /* +0x8 */
};

struct tdstCollideZdxList_ {
    COL_tdstCollideObject_* hGeoObj; /* +0x0 */
};

struct GEO_tdstDeformationInfluence_ {
    unsigned short uwInfluence; /* +0x0 */
    unsigned char ucLinkNumber; /* +0x2 */
    unsigned char Align; /* +0x3 */
};

struct LST2_tdstAnchorTotdxHandleToNodeCameraDyn {
    tdstNodeCamera_* hFirstElementDyn; /* +0x0 */
    tdstNodeCamera_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
};

struct LST2_tdstAnchorToCINE_tdxHandleToCineDyn {
    CINE_tdstCine_* hFirstElementDyn; /* +0x0 */
    CINE_tdstCine_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
};

struct DNM_stObstacle {
    float m_xRate; /* +0x0 */
    MTH3D_tdstVector_ m_stNorm; /* +0x4 */
    MTH3D_tdstVector_ m_stContact; /* +0x10 */
    GMT_tdstGameMaterial_* hMyMaterial; /* +0x1c */
    GMT_tdstGameMaterial_* hCollidedMaterial; /* +0x20 */
    HIE_tdstSuperObject_* mp_stSupObj; /* +0x24 */
};

struct tdstZdxIndexList_ {
    unsigned short uwZdxIndex; /* +0x0 */
};

struct DNM_stParsingDatas {
    MTH3D_tdstVector_ stPosition; /* +0x0 */
    float xOutAlpha; /* +0xc */
    MTH3D_tdstVector_ stVector; /* +0x10 */
};

struct LST2_tdstAnchorToMC_tdxHandleToMainCharacterNodeDyn {
    tdstNodeMainCharacter_* hFirstElementDyn; /* +0x0 */
    tdstNodeMainCharacter_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
};

struct COL_tdstOctreeNode_ {
    MTH3D_tdstVector_ stMinPart; /* +0x0 */
    MTH3D_tdstVector_ stMaxPart; /* +0xc */
    COL_tdstOctreeNode_** p_pstChildList; /* +0x18 */
    int d_xFaceIndexList; /* +0x1c */
};

struct HIE_tdstModifierObject_ {
    GEO_tdstGeometricObject_* p_stGeometricObject; /* +0x0 */
    int lMulIntensity; /* +0x4 */
    int lAddIntensity; /* +0x8 */
};

struct tdstZoneSetEncapsulation_ {
    tdstZoneSetList_* p_stZoneSetList; /* +0x0 */
    unsigned short uwIndex; /* +0x4 */
};

struct GEO_tdstDeformationBorder_ {
    MTH3D_tdstVector_ stLinkNeutralPosition; /* +0x0 */
    MTH3D_tdstMatrix_ stLinkNeutralOrientation; /* +0xc */
    int p_xVertexTable; /* +0x30 */
    unsigned short uwNumberOfVertices; /* +0x34 */
    unsigned char ucLinkIndex; /* +0x36 */
    unsigned char Align; /* +0x37 */
};

struct tdstGraphChainedListNode_ {
    WP_tdstGraph_* GraphChainedListNodeInfo; /* +0x0 */
    tdstGraphChainedListNode_* p_NextGraphChainedListNode; /* +0x4 */
};

struct tdstEventInTable_ {
    int p_xEvent; /* +0x0 */
    unsigned char ucTypeOfEvent; /* +0x4 */
    unsigned char ucPriority; /* +0x5 */
    unsigned char ucFirstCall; /* +0x6 */
    unsigned char ucPeriod; /* +0x7 */
    unsigned int u32SemaphoreId; /* +0x8 */
};

struct CINE_Manager_ {
    LST2_tdstAnchorToCINE_tdxHandleToCineDyn hCineList; /* +0x0 */
    MAT_tdstTransformation_ gp_stFixedCameraMatrix; /* +0x10 */
    HIE_tdstSuperObject_* gp_stSPOHandleCamera; /* +0x70 */
};

struct MOR_stMorphVector_ {
    short xVertexIndex; /* +0x0 */
    MTH3D_tdstVector_ stDeformationVector; /* +0x4 */
};

struct tdstDynam_ {
    DNM_stDynamics* p_stDynamics; /* +0x0 */
    DNM_stParsingDatas* p_stParsingDatas; /* +0x4 */
    anon_enum_00886545 eUsedMechanics; /* +0x8 */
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

struct GLI_tdstSpecificAttributesFor3D_ {
    GLI_tdstCamera_* p_stCam; /* +0x0 */
    float xNear; /* +0x4 */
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

int g_bAnimConstantSpeed;
unsigned char gbUseDeformation;
static HIE_tdstSuperObject_* gp_stActorSO;
static unsigned int gulNumberOfChannels;
tdst3dData_* gh_st3dData;
static unsigned int gulSwapAllocationIndex;
static unsigned int gulVectorAllocationIndex;
static stSwapInfo_ gax_stSwapInfo[256];
MTH3D_tdstVector_ stVectorStack[11000];
static int PLA_g_d_stMatrixHeap;
static unsigned int PLA_g_ulNbAllocInSupObjHeap;
static unsigned int PLA_g_ulCurrentPosInSupObjHeap;
static unsigned short PLA_g_a_wStateOfSupObjHeap[1024];
static int PLA_g_d_stSupObjHeap;
unsigned int PLA_g_ulMaxOccupationOfChannels;
unsigned int PLA_g_ulMaxOccupationOfSupObjHeap;
unsigned int g_Randomhandle;
tdstEngineStructure_ g_stEngineStructure;
unsigned int GLI_g_ForceDestructAllSDLs;
float g_fGlobalAccelerationFactorForAnims;
int gp_stMorphData;
int HIE_gs_lCurrentFrame;
void fn_v3dDataSetFrameRate(tdst3dData_* h_3dData, unsigned char ucFrameRate);
void GLI_vCleanDispTemporaryDataSPO(HIE_tdstSuperObject_* h_SuperObject);
unsigned short fn_uwGetObjectTableNumberOfelements(tdstObjectsTablesList_* hTargetTable);
void GLI_PS2GL_CleanSpecifForPO(PO_tdstPhysicalObject_* PO);
void* HMU_fn_p_vMalloc(unsigned int u32Size, unsigned char bTempMalloc);
HIE_tdstSuperObject_* HIE_fn_p_stCreateSuperObjectTab(int lSize);
void MAT_fn_vSetIdentity(MAT_tdstTransformation_* p_stMatrix);
void MAT_fn_vCompose(MAT_tdstTransformation_* _hDest, MAT_tdstTransformation_* _hA, MAT_tdstTransformation_* _hB);
void fn_vChangeStorageBank(unsigned char ucStorageBank);
MTH3D_tdstVector_* fn_p_stGetLinearSpeedVector(tdstAnim3d_* p_stAnim3d, unsigned short uwFrame);
void fn_vTransferSpeedInformationPLA_DNM(HIE_tdstSuperObject_* p_SuperObjPerso, float xLastFrame);
tdstTransition_* fn_hIfExistTransitionalWithTargetState(tdstState_* h_State);
void PLA_fn_vRefreshGlobalMatrixOfAnimsHierarchy(HIE_tdstSuperObject_* hSprObj);
int fn_hIfExistProhibitedState(tdstState_* h_State, tdstState_* h_TargetState);
unsigned int RND_fn_ulGetUnsignedLongRandomValue(unsigned int lIndexNumber, unsigned int ulMin, unsigned int ulMax);
unsigned char PLA_fn_bDoAnimPlayerForCharacter(HIE_tdstSuperObject_* p_stSuperObject, unsigned char bNoDisplay, unsigned char bHandleSkippedEventsIfRelevant);
unsigned char fn_bIsInFix(tdstEngineObject_* p_stObject);
unsigned char GAM_fn_bIsEngineInFixMode(void);
void GAM_fn_vSetEngineInFixMode(void);
void GAM_fn_vSetEngineInLevelMode(void);
void fn_vAllocArrayOfElts3d(tdst3dData_* h_3dData, unsigned char ucNbElts);
void fn_vFreeArrayOfElts3d(tdst3dData_* h_3dData);
void fn_vUpdateCurrentActivationForCharacter(HIE_tdstSuperObject_* p_stSuperObject);
signed char fn_scGetSpeedInState(tdstState_* h_State);
void fn_vInitAllEvents(HIE_tdstSuperObject_* p_stSuperObject, int lParam);

/* Engine float-to-int helper: the retail code converts through the callee-saved
   $f30 register, which MWCC never picks on its own. */
inline int MTH_M_xRealToLong(float _xValue)
{
    int _lResult;
    asm
    {
        cvt.w.s f30, _xValue
        mfc1 _lResult, f30
    }
    return _lResult;
}
/* fn_iCompareMorphData is declared by its recovered definition below. */

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void ANI_fn_vFreeze(HIE_tdstSuperObject_* hSuperObjPerso);
tdstState_* fn_hMergeAnimForInterpolation(tdstAnim3d_* p_stPreviousAnim, unsigned short uwPreviousFrame, tdstState_* h_WantedState, unsigned short uwFirstFrameInWantedState, HIE_tdstSuperObject_* p_stSuperObject, unsigned int ulNbFramesForIntermAnim, float xNLParameter);
void fn_vComputeGeometricJobs(HIE_tdstSuperObject_* p_stActorSO);
void fn_vGetDeformationInfoForChannel(unsigned int ulChannelNumber, tdstPLA_Deformation_* p_stDeformation);
void fn_vClearPlayanimTempGeometricObjects(void);
void fn_vPutBackOldGeometricObjectsBeforeAnimPlayer(void);
int PLA_fn_bTestIfActorIsInSmoothAnim(HIE_tdstSuperObject_* p_stSuperObject);
int PLA_fn_bTestIfEndOfAnim(HIE_tdstSuperObject_* p_stSuperObject);
int PLA_fn_bTestIfEndOfAction(HIE_tdstSuperObject_* p_stSuperObject);
MTH3D_tdstMatrix_* PLA_fn_stGetAngularSpeedMatrix(HIE_tdstSuperObject_* p_stSuperObject, float xLastFrame);
MTH3D_tdstVector_* PLA_fn_stGetLinearSpeedVector(HIE_tdstSuperObject_* p_stSuperObject, float xLastFrame);
int PLA_fn_bTestCurrentAction(HIE_tdstSuperObject_* p_stSuperObject, tdstState_* h_FirstStateOfAction);
int PLA_fn_bTestNewState(HIE_tdstSuperObject_* p_stSuperObject, tdstState_* h_WantedState);
int PLA_fn_vInitNewState(HIE_tdstSuperObject_* p_stSuperObject, tdstState_* h_State);
unsigned short PLA_fn_uwGetNbFrameInCurrAnim(HIE_tdstSuperObject_* p_stSuperObject);
void PLA_fn_vSetCurrFrame(HIE_tdstSuperObject_* p_stSuperObject, short _wFrame);
unsigned char PLA_fn_bSetNewStateWithRandom(HIE_tdstSuperObject_* p_stSuperObject, tdstState_* h_WantedState);
unsigned char PLA_fn_bSetNewState(HIE_tdstSuperObject_* p_stSuperObject, tdstState_* h_WantedState, unsigned char _bForce, unsigned char _bHandleSkippedEventsIfRelevant, unsigned char _bIgnoreTransitions, unsigned int ulNbFrameForIntermAnim, float xNLParameter, unsigned char bProportionnal);
void PLA_fn_vRefreshGlobalMatrixUnderCharacter(HIE_tdstSuperObject_* _hSprObj);
void PLA_fn_vRefreshGlobalMatrixOfAnimsHierarchy(HIE_tdstSuperObject_* _hSprObj);
void PLA_fn_vDesInitAllChildOfCharacter(HIE_tdstSuperObject_* p_stSuperObject, tdstEngineObject_* p_stObject);
void PLA_fn_vInitAllChildInHeapNewAnim(HIE_tdstSuperObject_* p_stSuperObject, tdstAnim3d_* p_stCurrentAnim, unsigned short _uwFrameNumber);
void PLA_fn_vUpdateTransparencyForModules(HIE_tdstSuperObject_* p_stSuperObject);
void PLA_fn_vCleanMorphTargets(tdstEngineObject_* p_stObject);
void PLA_fn_vReleaseAllObjectsInHeap(void);
HIE_tdstSuperObject_* PLA_fn_hFindNextFreeSupObj(void);
void PLA_fn_vCreateAndInitHeaps(void);
void PLA_fn_vInitHeaps(void);
void PLA_fn_vComputeNextFrame(HIE_tdstSuperObject_* p_stSuperObject);
unsigned char PLA_fn_bDoAnimPlayerForCharacter(HIE_tdstSuperObject_* p_stSuperObject, unsigned char bNoDisplay, unsigned char _bHandleSkippedEventsIfRelevant);
void PLA_fn_vRefreshFrameNumber(HIE_tdstSuperObject_* p_stSuperObject);
unsigned char PLA_fn_bSkipCurrentFrame(HIE_tdstSuperObject_* p_stSuperObject);
void PLA_fn_vDoFrame(tdstAnim3d_* p_stCurrentAnim, float xCurrentFrame, HIE_tdstSuperObject_* p_stSuperObject);
void PLA_fn_vStopCurrentMorphAnim(HIE_tdstSuperObject_* p_stSuperObject);
int fn_iCompareMorphData(stMorphData* p_stFirstElement, stMorphData* p_stSecondElement);
unsigned char PLA_bCheckDistForInterpol(HIE_tdstSuperObject_* p_stActorSO);

tdstCouple_* fn_p_stGetHierarchy(tdstAnim3d_* _p_stAnim3d, unsigned short _uwFrame, unsigned int* p_ulNewNbCouples);
int fn_bTestSamePosition(tdstAnim3d_* p_stPreviousAnim, tdstAnim3d_* p_stNextAnim, unsigned short uwPreviousFrame, unsigned short uwNextFrame);
tdstAnim3d_* fn_p_stCreateIntermediateAnimation(tdstAnim3d_* p_stPreviousAnim, tdstAnim3d_* p_stNextAnim, unsigned short uwPreviousFrame, unsigned short uwNextFrame, unsigned int ulNumberOfFramesForIntermAnim, float xNLParameter);
tdstState_* fn_h_TmpStateAlloc(void);
void fn_vDeleteIntermediateAnimation(tdstAnim3d_* p_stTempoAnim);
int memcmp(const void* s1, const void* s2, unsigned int n);

void fn_vDesInitAllEvents(HIE_tdstSuperObject_* p_stSuperObject, tdstState_* hNextState, int bStopEvents);
void fn_vFreeCSOList(tdstAChannel_** p_hChannelArray);
void HMU_fn_vFree(void** p_vPointer, unsigned char bTempMalloc);
void fn_vRemoveAllSubAnimations(HIE_tdstSuperObject_* _hCharacter);

/* Not original source, needs cleaning up: returns a channel super object to
   the PlayAnim heap; retail expands it inline (one source line per call). */
#define PLA_M_vIsolateSupObj(_hSO) if ((_hSO)->hNextBrotherDyn) (_hSO)->hNextBrotherDyn->hPrevBrotherDyn = (_hSO)->hPrevBrotherDyn; if ((_hSO)->hPrevBrotherDyn) (_hSO)->hPrevBrotherDyn->hNextBrotherDyn = (_hSO)->hNextBrotherDyn; if ((_hSO)->hFatherDyn) { (_hSO)->hFatherDyn->lNumberOfElementsDyn--; if ((_hSO)->hFatherDyn->hFirstElementDyn == (_hSO)) (_hSO)->hFatherDyn->hFirstElementDyn = (_hSO)->hNextBrotherDyn; if ((_hSO)->hFatherDyn->hLastElementDyn == (_hSO)) (_hSO)->hFatherDyn->hLastElementDyn = (_hSO)->hPrevBrotherDyn; } (_hSO)->hNextBrotherDyn = NULL; (_hSO)->hPrevBrotherDyn = NULL; (_hSO)->hFatherDyn = NULL;
static inline void PLA_fn_vReleaseSupObjInHeap(HIE_tdstSuperObject_* p_stSO)
{
    GLI_vCleanDispTemporaryDataSPO(p_stSO);
    if (p_stSO != (HIE_tdstSuperObject_*)PLA_g_d_stSupObjHeap + 1024)
        PLA_g_a_wStateOfSupObjHeap[p_stSO - (HIE_tdstSuperObject_*)PLA_g_d_stSupObjHeap] = 0;
    PLA_g_ulNbAllocInSupObjHeap--;
}

tdstState_* fn_hGetNextStateInState(tdstState_* h_State);

/* Recovered PS2 MTH scalar helpers used by the original vector macros (as in playevts.c). */
#define MTH_SQR3_TO(_result, _x, _y, _z) \
    asm { mula.s _x, _x }                  \
    asm { madda.s _y, _y }                 \
    asm { madd.s _result, _z, _z }
#define MTH_SQRT_TO(_result, _value) \
    asm { sqrt.s _result, _value }
typedef union { MTH3D_tdstVector_ v; int i[3]; } UV3;
HIE_tdstSuperObject_* CAM_fn_hGetActiveCamera();

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\PlayAnim\PlayAnim.c lines 226–238 */
/* addr: 0x0027abf0  size: 320 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 226
 *   +0x0004 -> line 228
 *   +0x0008 -> line 226
 *   +0x000c -> line 228
 *   +0x0010 -> line 226
 *   +0x0024 -> line 229
 *   +0x0028 -> line 228
 *   +0x002c -> line 229
 *   +0x0030 -> line 231
 *   +0x0038 -> line 233
 *   +0x00d0 -> line 234
 *   +0x00e0 -> line 235
 *   +0x00e8 -> line 236
 *   +0x0108 -> line 237
 *   +0x0120 -> line 238
 *   +0x012c -> line 237
 *   +0x0130 -> line 238
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
unsigned char PLA_bCheckDistForInterpol(HIE_tdstSuperObject_* p_stActorSO)
{
    unsigned char i;
    float xResult;
    tdst3dData_* h_Current3dData;
    float xX, xY, xZ;
    float xSqrNorm, xNorm;
    UV3 stCamPos;
    UV3 stDiff;
    HIE_tdstSuperObject_* hCam;

    xResult = 3.402822e38f;
    h_Current3dData = p_stActorSO->hLinkedObject.p_stCharacter->h_3dData;
    for (i = 0; i < g_stEngineStructure.ucNumberOfPlayersInMultiMode; i++)
    {
        float *pY;
        float *pZ;
        hCam = CAM_fn_hGetActiveCamera(i);
        {
            int *pPos = (int *)&p_stActorSO->hGlobalMatrix->stTransformMatrix.stCol_3;
            stDiff.i[0] = pPos[0];
            stDiff.i[1] = pPos[1];
            stDiff.i[2] = pPos[2];
        }
        {
            int *pPos = (int *)&hCam->hGlobalMatrix->stTransformMatrix.stCol_3;
            stCamPos.i[0] = pPos[0];
            stCamPos.i[1] = pPos[1];
            stCamPos.i[2] = pPos[2];
        }
        pY = &stDiff.v.xY;
        pZ = &stDiff.v.xZ;
        stDiff.v.xX -= stCamPos.v.xX;
        *pY -= stCamPos.v.xY;
        *pZ -= stCamPos.v.xZ;
        xZ = *pZ; xY = *pY; xX = stDiff.v.xX;
        MTH_SQR3_TO(xSqrNorm, xX, xY, xZ) MTH_SQRT_TO(xNorm, xSqrNorm)
        if (xNorm < xResult)
            xResult = xNorm;
    }
    return (xResult < h_Current3dData->xDistNoInterpol);
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\PlayAnim\PlayAnim.c lines 242–255 */
/* addr: 0x0027ab90  size: 84 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 242
 *   +0x0014 -> line 243
 *   +0x001c -> line 244
 *   +0x0024 -> line 245
 *   +0x002c -> line 248
 *   +0x0040 -> line 249
 *   +0x0048 -> line 251
 *   +0x004c -> line 255
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
int fn_iCompareMorphData(stMorphData* p_stFirstElement, stMorphData* p_stSecondElement)
{
    if (p_stFirstElement->uwChannelNumber < p_stSecondElement->uwChannelNumber)
        return -1;
    if (p_stFirstElement->uwChannelNumber > p_stSecondElement->uwChannelNumber)
        return 1;

    if (p_stFirstElement->uwFrameNumber < p_stSecondElement->uwFrameNumber)
        return -1;

    return p_stFirstElement->uwFrameNumber > p_stSecondElement->uwFrameNumber;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\PlayAnim\PlayAnim.c lines 313–328 */
/* addr: 0x0027aaf0  size: 160 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 313
 *   +0x001c -> line 314
 *   +0x0024 -> line 315
 *   +0x002c -> line 319
 *   +0x004c -> line 322
 *   +0x0054 -> line 325
 *   +0x006c -> line 326
 *   +0x0080 -> line 328
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void PLA_fn_vStopCurrentMorphAnim(HIE_tdstSuperObject_* p_stSuperObject)
{
    tdst3dData_* h_Current3dData;
    tdstAnim3d_* p_stCurrentAnim;
    int i;

    h_Current3dData = p_stSuperObject->hLinkedObject.p_stCharacter->h_3dData;
    p_stCurrentAnim = h_Current3dData->h_CurrentState->p_stAnim;

    if (p_stCurrentAnim && p_stCurrentAnim->d_stMorphDataArray && h_Current3dData->stFrame3d.p_stArrayOfElts3d)
    {
        for (i = 0; i < p_stCurrentAnim->ucMaxNumberOfElements; i++)
        {
            MOR_fn_xStopMorph(p_stSuperObject, h_Current3dData->stFrame3d.p_stArrayOfElts3d[i].ucChannelNumber);
        }
    }
}

void* bsearch(const void* key, const void* base, unsigned int num, unsigned int width, int (*compare)(const void*, const void*));
tdstA3dGENERAL_* fn_p_GetA3dGENERAL(unsigned short uwNum, unsigned int ulFrame);
tdstA3dGENERAL_ForTransitions_* fn_p_GetA3dGENERALForTransitions(unsigned short uwIndex);
void fn_vUpdateFrame(void* _p_stSuperObject, tdstFrame3d_* _p_stFrame, tdstAnim3d_* _p_stAnim3d, unsigned short _uwFrame);
void fn_vUpdateFrameForSubAnim(void* _p_stSuperObject, tdstFrame3d_* _p_stFrame, tdstAnim3d_* _p_stAnim3d, unsigned short _uwFrame, unsigned char _ucAnimLevel);
void fn_vUpdateFrameMatrix(void* _p_stSuperObject, tdstFrame3d_* _p_stFrame, tdstAnim3d_* _p_stAnim3d, float _xFrame, unsigned char ucForceUpdate, tdstAChannel_* d_stChannelArray);
void fn_vUpdateFrameMatrixForSubAnim(void* _p_stSuperObject, tdstFrame3d_* _p_stFrame, tdstAnim3d_* _p_stAnim3d, float _xFrame, tdstAChannel_* d_stChannelArray, unsigned char _ucAnimLevel, unsigned char bMergeWithMainAnim);
void fn_vComputeFinalFrameMatrix(HIE_tdstSuperObject_* p_stSuperObject, tdstAnim3d_* _p_stAnim3d, float _xFrame);
void fn_vPlayNewLipsSynchro(tdstAChannel_* p_stChannel, tdstFamilyList_* p_stFamily);
void fn_vUpdateSPOFlagsOfChannelForActivation(HIE_tdstSuperObject_* _hSOChannel, unsigned char _bActivate);
PO_tdstPhysicalObject_* fn_hGetMorphedObjectInChannel(LST2_tdstAnchorToCHN_tdxHandleToMorphElementDyn* hMorphList, unsigned short uwChannel);
short MOR_fn_xMorphing(HIE_tdstSuperObject_* _hActorSuperObject, short _xStartIndexInObjectTable, short* _xEndIndexInObjectTable, unsigned char _ucNbTargets, float* _xRatio, short _xChannelIndex, unsigned char _ucMorphType);
short MOR_fn_xMorphing2(HIE_tdstSuperObject_* _hActorSuperObject, short _xStartIndexInObjectTable, short* _xEndIndexInObjectTable, unsigned char _ucNbTargets, float* _xRatio, short _xChannelIndex, unsigned char _ucMorphType);
PO_tdstPhysicalObject_* MOR_fn_hGetMorphedObject(short _xIndex);
void MAT_fn_vSetScale(MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* _p_stScale);
void HIE_fn_vUpdateGlobalMatrix(HIE_tdstSuperObject_* hSuperObject);
void HIE_fn_vComputeNewRelativeMatrix(HIE_tdstSuperObject_* hSuperObject);
unsigned int fn_ulStandardGameGetCustomBitsSO(HIE_tdstSuperObject_* hSupObj);

/* Not original source: accessors for PLA_fn_vDoFrame. Retail has no debug
   record for its frame and channel pointers and spills the frame pointer after
   the inline helpers' locals, as an inline accessor's result does. */
inline tdstFrame3d_* PLA_fn_p_stGetFrame3d(tdst3dData_* h_3dData)
{
    return &h_3dData->stFrame3d;
}

inline tdstAChannel_* PLA_fn_p_stGetChannel(tdst3dData_* h_3dData, unsigned char ucChannel)
{
    return &h_3dData->hArrayOfChannels[ucChannel];
}

/* Rayman 2 3dData.h accessor: returns BOOL, which the caller narrows back to
   unsigned char for fn_vUpdateFrameMatrix. */
inline int fn_b3dDataHasAnimMatrixChanged(tdst3dData_* h_3dData)
{
    return h_3dData->bAnimMatrixChanged;
}

/* Rayman 2 HIE accessor, used for PLA_fn_vDoFrame's transparency local. */
inline float HIE_fn_fGetSuperObjectTransparenceLevel(HIE_tdstSuperObject_* hSO)
{
    return hSO->fTransparenceLevel;
}

/* Not original source: retail expands these helpers inline in PLA_fn_vDoFrame
   (each on one source line). */
inline stMorphData* PLA_fn_p_stGetMorphData(tdstAnim3d_* p_stAnim, int uwChannel, unsigned short uwFrame)
{
    stMorphData stKey;
    tdstA3dGENERAL_ForTransitions_* p_stA3d;
    int i;

    if (!p_stAnim->ucFlagMergeAnim)
    {
        stKey.uwChannelNumber = uwChannel;
        stKey.uwFrameNumber = uwFrame;
        return (stMorphData*)bsearch(&stKey, p_stAnim->d_stMorphDataArray, fn_p_GetA3dGENERAL(p_stAnim->uwNumOfA3dGENERAL, uwFrame)->uwNumberOfMorphData, sizeof(stMorphData), (int (*)(const void*, const void*))fn_iCompareMorphData);
    }
    p_stA3d = fn_p_GetA3dGENERALForTransitions(p_stAnim->uwNumOfA3dGENERAL);
    for (i = 0; i < p_stA3d->uwNumberOfMorphData; i++)
    {
        if (p_stAnim->d_stMorphDataArray[i].uwChannelNumber == uwChannel && p_stAnim->d_stMorphDataArray[i].uwFrameNumber == uwFrame)
            return &p_stAnim->d_stMorphDataArray[i];
    }
    return NULL;
}

inline unsigned char PLA_bCheckDistForMorph(HIE_tdstSuperObject_* p_stActorSO)
{
    unsigned char i;
    float xResult;
    tdst3dData_* h_Current3dData;
    float xZ, xY, xX;
    float xSqrNorm, xNorm;
    UV3 stDiff;
    UV3 stCamPos;
    HIE_tdstSuperObject_* hCam;

    xResult = 3.402822e38f;
    h_Current3dData = p_stActorSO->hLinkedObject.p_stCharacter->h_3dData;
    for (i = 0; i < g_stEngineStructure.ucNumberOfPlayersInMultiMode; i++)
    {
        float *pZ;
        float *pY;
        hCam = CAM_fn_hGetActiveCamera(i);
        {
            int *pPos = (int *)&p_stActorSO->hGlobalMatrix->stTransformMatrix.stCol_3;
            stDiff.i[0] = pPos[0];
            stDiff.i[1] = pPos[1];
            stDiff.i[2] = pPos[2];
        }
        {
            int *pPos = (int *)&hCam->hGlobalMatrix->stTransformMatrix.stCol_3;
            stCamPos.i[0] = pPos[0];
            stCamPos.i[1] = pPos[1];
            stCamPos.i[2] = pPos[2];
        }
        pY = &stDiff.v.xY;
        pZ = &stDiff.v.xZ;
        stDiff.v.xX -= stCamPos.v.xX;
        *pY -= stCamPos.v.xY;
        *pZ -= stCamPos.v.xZ;
        xZ = *pZ; xY = *pY; xX = stDiff.v.xX;
        MTH_SQR3_TO(xSqrNorm, xX, xY, xZ) MTH_SQRT_TO(xNorm, xSqrNorm)
        if (xNorm < xResult)
            xResult = xNorm;
    }
    return (xResult < h_Current3dData->xDistNoMorphing);
}

static inline unsigned char PLA_fn_uDeformHelperForDoFrame(HIE_tdstSuperObject_* _hSprObj)
{
    if (_hSprObj->ulTypeOfLinkedObject == 2) {
        if (_hSprObj->hLinkedObject.p_stCharacter->h_3dData->stFrame3d.stDeformation.ulNbOfDeformationLinks != 0) { return 1; } else { return 0; }
    }
    return 0;
}

inline void PLA_fn_vRefreshGlobalMatrixUnderCharacterInline(HIE_tdstSuperObject_* _hSprObj)
{
    unsigned int lResult;
    HIE_tdstSuperObject_* hChild;
    if ((lResult = fn_ulStandardGameGetCustomBitsSO(_hSprObj) & 2) || PLA_fn_uDeformHelperForDoFrame(_hSprObj)) {
        hChild = _hSprObj->hFirstElementDyn;
        while (hChild != NULL) {
            hChild->hFatherDyn = _hSprObj;
            PLA_fn_vRefreshGlobalMatrixOfAnimsHierarchy(hChild);
            hChild = hChild->hNextBrotherDyn;
        }
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\PlayAnim\PlayAnim.c lines 366–862 */
/* addr: 0x00279690  size: 5212 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 366
 *   +0x0004 -> line 381
 *   +0x0008 -> line 366
 *   +0x0050 -> line 388
 *   +0x0054 -> line 382
 *   +0x0058 -> line 381
 *   +0x005c -> line 388
 *   +0x0064 -> line 391
 *   +0x0068 -> line 393
 *   +0x006c -> line 391
 *   +0x0070 -> line 394
 *   +0x0074 -> line 397
 *   +0x007c -> line 394
 *   +0x0084 -> line 398
 *   +0x00a0 -> line 401
 *   +0x00ac -> line 403
 *   +0x00d8 -> line 404
 *   +0x00e8 -> line 406
 *   +0x00f0 -> line 407
 *   +0x010c -> line 409
 *   +0x0118 -> line 411
 *   +0x0128 -> line 414
 *   +0x0130 -> line 418
 *   +0x013c -> line 420
 *   +0x0168 -> line 421
 *   +0x0170 -> line 423
 *   +0x0174 -> line 424
 *   +0x0178 -> line 425
 *   +0x0180 -> line 426
 *   +0x0188 -> line 429
 *   +0x018c -> line 430
 *   +0x0190 -> line 429
 *   +0x0194 -> line 430
 *   +0x019c -> line 433
 *   +0x01a8 -> line 436
 *   +0x01ac -> line 437
 *   +0x01bc -> line 438
 *   +0x01c0 -> line 441
 *   +0x01e0 -> line 444
 *   +0x01ec -> line 445
 *   +0x01f0 -> line 454
 *   +0x0210 -> line 462
 *   +0x0214 -> line 468
 *   +0x0218 -> line 462
 *   +0x0220 -> line 465
 *   +0x0238 -> line 468
 *   +0x0244 -> line 470
 *   +0x0250 -> line 476
 *   +0x025c -> line 484
 *   +0x0260 -> line 486
 *   +0x0268 -> line 488
 *   +0x0338 -> line 494
 *   +0x0340 -> line 502
 *   +0x0348 -> line 503
 *   +0x0354 -> line 507
 *   +0x0380 -> line 509
 *   +0x0394 -> line 510
 *   +0x0398 -> line 513
 *   +0x03a0 -> line 518
 *   +0x03ac -> line 523
 *   +0x0460 -> line 526
 *   +0x04b4 -> line 527
 *   +0x04b8 -> line 532
 *   +0x04c4 -> line 535
 *   +0x04d0 -> line 536
 *   +0x04e0 -> line 539
 *   +0x04ec -> line 542
 *   +0x04f8 -> line 544
 *   +0x0500 -> line 545
 *   +0x0508 -> line 548
 *   +0x0518 -> line 549
 *   +0x0520 -> line 552
 *   +0x052c -> line 553
 *   +0x0544 -> line 555
 *   +0x0550 -> line 560
 *   +0x055c -> line 566
 *   +0x0618 -> line 567
 *   +0x063c -> line 568
 *   +0x0700 -> line 570
 *   +0x07d0 -> line 574
 *   +0x08f0 -> line 576
 *   +0x08fc -> line 577
 *   +0x0914 -> line 578
 *   +0x0920 -> line 585
 *   +0x094c -> line 588
 *   +0x0990 -> line 597
 *   +0x09c4 -> line 599
 *   +0x09f0 -> line 603
 *   +0x09f4 -> line 605
 *   +0x0a08 -> line 607
 *   +0x0a1c -> line 610
 *   +0x0a24 -> line 611
 *   +0x0a28 -> line 612
 *   +0x0a2c -> line 610
 *   +0x0a30 -> line 612
 *   +0x0a58 -> line 617
 *   +0x0a70 -> line 619
 *   +0x0a80 -> line 620
 *   +0x0a90 -> line 622
 *   +0x0a98 -> line 624
 *   +0x0ad8 -> line 625
 *   +0x0b14 -> line 626
 *   +0x0b18 -> line 625
 *   +0x0b20 -> line 626
 *   +0x0b24 -> line 625
 *   +0x0b34 -> line 626
 *   +0x0b4c -> line 628
 *   +0x0b70 -> line 635
 *   +0x0b7c -> line 638
 *   +0x0b84 -> line 639
 *   +0x0b94 -> line 640
 *   +0x0ba0 -> line 643
 *   +0x0bb8 -> line 645
 *   +0x0bc0 -> line 649
 *   +0x0bcc -> line 651
 *   +0x0bd0 -> line 652
 *   +0x0bd8 -> line 651
 *   +0x0bf0 -> line 652
 *   +0x0bf8 -> line 654
 *   +0x0c00 -> line 663
 *   +0x0c34 -> line 665
 *   +0x0c60 -> line 669
 *   +0x0c64 -> line 671
 *   +0x0c78 -> line 673
 *   +0x0c8c -> line 676
 *   +0x0c94 -> line 677
 *   +0x0c98 -> line 678
 *   +0x0c9c -> line 676
 *   +0x0ca0 -> line 678
 *   +0x0cc8 -> line 683
 *   +0x0ce0 -> line 685
 *   +0x0cf0 -> line 686
 *   +0x0d00 -> line 688
 *   +0x0d08 -> line 690
 *   +0x0d48 -> line 691
 *   +0x0d84 -> line 692
 *   +0x0d88 -> line 691
 *   +0x0d90 -> line 692
 *   +0x0d94 -> line 691
 *   +0x0da4 -> line 692
 *   +0x0dbc -> line 694
 *   +0x0dd8 -> line 701
 *   +0x0df0 -> line 704
 *   +0x0df8 -> line 707
 *   +0x0e04 -> line 708
 *   +0x0e20 -> line 712
 *   +0x0e24 -> line 715
 *   +0x0e30 -> line 725
 *   +0x0e38 -> line 727
 *   +0x0e40 -> line 729
 *   +0x0e4c -> line 731
 *   +0x0e54 -> line 732
 *   +0x0e5c -> line 733
 *   +0x0e60 -> line 737
 *   +0x0e98 -> line 743
 *   +0x0ea4 -> line 748
 *   +0x0f58 -> line 750
 *   +0x0fac -> line 751
 *   +0x0fb0 -> line 753
 *   +0x0fb8 -> line 754
 *   +0x0fc0 -> line 758
 *   +0x0fd4 -> line 761
 *   +0x0fe8 -> line 764
 *   +0x0ff8 -> line 765
 *   +0x0ffc -> line 766
 *   +0x1004 -> line 767
 *   +0x1010 -> line 770
 *   +0x1040 -> line 771
 *   +0x104c -> line 773
 *   +0x1058 -> line 776
 *   +0x105c -> line 778
 *   +0x1060 -> line 779
 *   +0x1088 -> line 784
 *   +0x108c -> line 785
 *   +0x10a0 -> line 787
 *   +0x10e4 -> line 788
 *   +0x1124 -> line 790
 *   +0x1140 -> line 793
 *   +0x114c -> line 795
 *   +0x1174 -> line 796
 *   +0x1180 -> line 799
 *   +0x1190 -> line 801
 *   +0x1194 -> line 804
 *   +0x11a0 -> line 806
 *   +0x11a8 -> line 807
 *   +0x11c0 -> line 809
 *   +0x11c8 -> line 813
 *   +0x11d0 -> line 814
 *   +0x11d8 -> line 816
 *   +0x11f4 -> line 819
 *   +0x1210 -> line 820
 *   +0x1218 -> line 821
 *   +0x1220 -> line 822
 *   +0x125c -> line 823
 *   +0x1264 -> line 824
 *   +0x1268 -> line 825
 *   +0x126c -> line 826
 *   +0x1278 -> line 828
 *   +0x127c -> line 829
 *   +0x1284 -> line 830
 *   +0x1288 -> line 834
 *   +0x1294 -> line 835
 *   +0x12a0 -> line 838
 *   +0x12ac -> line 843
 *   +0x12b8 -> line 848
 *   +0x12c4 -> line 849
 *   +0x12d8 -> line 852
 *   +0x12f4 -> line 853
 *   +0x12f8 -> line 852
 *   +0x12fc -> line 856
 *   +0x1300 -> line 852
 *   +0x1344 -> line 853
 *   +0x134c -> line 854
 *   +0x1350 -> line 853
 *   +0x135c -> line 854
 *   +0x1364 -> line 855
 *   +0x1368 -> line 854
 *   +0x1374 -> line 855
 *   +0x137c -> line 856
 *   +0x1380 -> line 855
 *   +0x138c -> line 856
 *   +0x1394 -> line 857
 *   +0x139c -> line 858
 *   +0x13a4 -> line 861
 *   +0x1418 -> line 862
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void PLA_fn_vDoFrame(tdstAnim3d_* p_stCurrentAnim, float xCurrentFrame, HIE_tdstSuperObject_* p_stSuperObject)
{
    tdstElement3d_* p_stElt3d;
    tdstElement3d_* p_stElt3dStop;
    tdst3dData_* h_Current3dData;
    HIE_tdstSuperObject_* p_stTargetSO;
    tdstObjectsTableElement_* d_stCurrentObjectsTable;
    tdstObjectsTableElement_* p_stCurrentObjectsTableElement;
    short wElement;
    PO_tdstPhysicalObject_* hPhysicalObject;
    int i;
    tdstSubAnimInUse_* hSubAnimInUse;
    tdstAnim3d_* p_stActualAnim;
    unsigned short uwActualFrame;
    int iCameraChannel;
    float xCurrentFrameForMorph;
    tdstAChannel_* p_stLipsChannel;
    HIE_tdstSuperObject_* p_stSO_Child;
    short xMorphTaskIndex;
    stMorphData* p_stMorphDataKF2;
    CINE_tdstChannelLink_* hElement;
    HIE_tdstSuperObject_* hChild;
    /* Not in the recovered debug list. */
    tdstAChannel_* p_stChannel;
    stMorphData* p_stMorphDataKF1;
    float xTransparency;
    tdstFrame3d_* p_stFrame3d;

    iCameraChannel = -1;
    xCurrentFrameForMorph = xCurrentFrame;
    p_stLipsChannel = NULL;

    if (!p_stCurrentAnim->uwNumberOfFrames)
        return;

    h_Current3dData = p_stSuperObject->hLinkedObject.p_stCharacter->h_3dData;
    xTransparency = HIE_fn_fGetSuperObjectTransparenceLevel(p_stSuperObject);
    d_stCurrentObjectsTable = h_Current3dData->h_CurrentObjectsTable->d_stObjectsTable;
    p_stFrame3d = PLA_fn_p_stGetFrame3d(h_Current3dData);

    fn_vUpdateFrame(p_stSuperObject, p_stFrame3d, p_stCurrentAnim, (unsigned short)MTH_M_xRealToLong(xCurrentFrame));

    hSubAnimInUse = h_Current3dData->hForSubAnimInUseArray.hFirstElementDyn;
    i = 0;
    while (hSubAnimInUse)
    {
        fn_vUpdateFrameForSubAnim(p_stSuperObject, p_stFrame3d, hSubAnimInUse->p_stTheSubAnim->p_stSubAnim, (unsigned short)MTH_M_xRealToLong(hSubAnimInUse->xFrameNumber), (unsigned char)(i + 1));
        hSubAnimInUse = hSubAnimInUse->hNextBrotherDyn; i++;
    }

    p_stElt3d = p_stFrame3d->p_stArrayOfElts3d;
    p_stElt3dStop = p_stElt3d + p_stCurrentAnim->ucMaxNumberOfElements;

    while (p_stElt3d != p_stElt3dStop)
    {
        if (p_stElt3d->ucChannelNumber == 0xFF)
        {
            p_stElt3d++; continue;
        }

        if (p_stElt3d->ucAnimLevel != 0)
        {
            {
                /* block-scoped counter: retail allocates it apart from the function-level i */
                int i;

                for (i = 0, hSubAnimInUse = h_Current3dData->hForSubAnimInUseArray.hFirstElementDyn; i < p_stElt3d->ucAnimLevel - 1; i++, hSubAnimInUse = hSubAnimInUse->hNextBrotherDyn);
            }
            if (!hSubAnimInUse)
            {
                p_stElt3d->ucAnimLevel = 0;
                p_stActualAnim = p_stCurrentAnim;
                uwActualFrame = (unsigned short)MTH_M_xRealToLong(xCurrentFrame);
            }
            else
            {
                p_stActualAnim = hSubAnimInUse->p_stTheSubAnim->p_stSubAnim;
                xCurrentFrameForMorph = hSubAnimInUse->xFrameNumber; uwActualFrame = (unsigned short)MTH_M_xRealToLong(hSubAnimInUse->xFrameNumber);
            }
        }
        else
        {
            p_stActualAnim = p_stCurrentAnim;
            uwActualFrame = (unsigned short)MTH_M_xRealToLong(xCurrentFrame);
        }

        p_stChannel = PLA_fn_p_stGetChannel(h_Current3dData, p_stElt3d->ucChannelNumber);

        if (p_stChannel->bLipsChannel)
            p_stLipsChannel = p_stChannel;

        p_stTargetSO = p_stChannel->hSupObject;

        if (p_stElt3d->eTypeOfElement == 0 && p_stElt3d->bf1ActiveStatus)
        {
            wElement = p_stElt3d->wElement;
            p_stCurrentObjectsTableElement = d_stCurrentObjectsTable + wElement;
            if (p_stCurrentObjectsTableElement->wTypeOfTarget != 0xFFFF)
            {
                if (p_stCurrentObjectsTableElement->p_stCustomZoom)
                {
                    if (!p_stChannel->hZoomSupObject)
                    {
                        p_stTargetSO->ulTypeOfLinkedObject = 1; p_stTargetSO->hLinkedObject.p_stSuperObject = NULL;
                        p_stSO_Child = PLA_fn_hFindNextFreeSupObj();
                        PLA_M_vIsolateSupObj(p_stSO_Child) p_stSO_Child->hNextBrotherDyn = NULL; p_stSO_Child->hPrevBrotherDyn = p_stTargetSO->hLastElementDyn; p_stSO_Child->hFatherDyn = p_stTargetSO; if (p_stTargetSO->hFirstElementDyn == NULL) p_stTargetSO->hFirstElementDyn = p_stSO_Child; else p_stTargetSO->hLastElementDyn->hNextBrotherDyn = p_stSO_Child; p_stTargetSO->hLastElementDyn = p_stSO_Child; p_stTargetSO->lNumberOfElementsDyn++;
                        p_stChannel->hZoomSupObject = p_stSO_Child;
                    }
                    else
                        p_stSO_Child = p_stChannel->hZoomSupObject;
                    MAT_fn_vSetIdentity(p_stSO_Child->hLocalMatrix);
                    MAT_fn_vSetScale(p_stSO_Child->hLocalMatrix, p_stCurrentObjectsTableElement->p_stCustomZoom);
                    if (p_stCurrentObjectsTableElement->p_stCustomZoom->xX * (p_stCurrentObjectsTableElement->p_stCustomZoom->xY * p_stCurrentObjectsTableElement->p_stCustomZoom->xZ) < 0.0f)
                    {
                        p_stSO_Child->lDrawModeMask &= ~0x80000;
                    }
                    p_stTargetSO = p_stSO_Child;
                }
                else if (p_stChannel->hZoomSupObject)
                {
                    PLA_M_vIsolateSupObj(p_stChannel->hZoomSupObject)
                    PLA_fn_vReleaseSupObjInHeap(p_stChannel->hZoomSupObject);
                    p_stChannel->hZoomSupObject = NULL;
                }

                if (!p_stActualAnim->d_stMorphDataArray)
                {
                    if (p_stElt3d->ucAnimLevel)
                        MOR_fn_xStopMorph(p_stSuperObject, p_stElt3d->ucChannelNumber);
                    if (p_stCurrentObjectsTableElement->wTypeOfTarget == 0)
                    {
                        hPhysicalObject = fn_hGetMorphedObjectInChannel(h_Current3dData->hMorphChannelList, p_stElt3d->ucChannelNumber);
                        if (!hPhysicalObject)
                            hPhysicalObject = (PO_tdstPhysicalObject_*)p_stCurrentObjectsTableElement->h_Target;
                        p_stTargetSO->ulTypeOfLinkedObject = hPhysicalObject ? 8 : 1;
                        p_stTargetSO->hLinkedObject.p_stPhysicalObject = hPhysicalObject;
                    }
                    else if (p_stCurrentObjectsTableElement->wTypeOfTarget == 4)
                    {
                        p_stTargetSO->ulTypeOfLinkedObject = p_stCurrentObjectsTableElement->h_Target ? 0x10 : 1;
                        p_stTargetSO->hLinkedObject.p_Void = p_stCurrentObjectsTableElement->h_Target;
                    }
                }
                else
                {
                    if (p_stCurrentObjectsTableElement->wTypeOfTarget == 0)
                    {
                        p_stMorphDataKF1 = PLA_fn_p_stGetMorphData(p_stActualAnim, p_stElt3d->ucChannelNumber, uwActualFrame);
                        if (uwActualFrame + 1 < p_stActualAnim->uwNumberOfFrames)
                            p_stMorphDataKF2 = PLA_fn_p_stGetMorphData(p_stActualAnim, p_stElt3d->ucChannelNumber, uwActualFrame + 1);
                        else
                            p_stMorphDataKF2 = PLA_fn_p_stGetMorphData(p_stActualAnim, p_stElt3d->ucChannelNumber, uwActualFrame);

                        if (!p_stMorphDataKF1 || !PLA_bCheckDistForMorph(p_stSuperObject))
                        {
                            MOR_fn_xStopMorph(p_stSuperObject, p_stElt3d->ucChannelNumber);
                            p_stTargetSO->ulTypeOfLinkedObject = p_stCurrentObjectsTableElement->h_Target ? 8 : 1;
                            p_stTargetSO->hLinkedObject.p_Void = p_stCurrentObjectsTableElement->h_Target;
                        }
                        else if (((PO_tdstPhysicalObject_*)d_stCurrentObjectsTable[p_stMorphDataKF1->a_xIndexTargetMT[0]].h_Target)->_hVisualSet->xType == 0)
                        {
                            if ((p_stMorphDataKF1 && p_stMorphDataKF1->a_ucMorphingAmountMT[0] < 100) || (p_stMorphDataKF2 && p_stMorphDataKF2->a_ucMorphingAmountMT[0] < 100) || p_stMorphDataKF1->ucNbTarget > 1)
                            {
                                unsigned char uc;
                                float axRatio[10];
                                float xMorphingInterpolationRatio;
                                unsigned char ucAmount1;
                                unsigned char ucAmount2;
                                unsigned char uc2;
                                int bFound;

                                xMorphingInterpolationRatio = xCurrentFrameForMorph - (float)uwActualFrame;
                                /* int round-trip keeps retail's hoisted, unfolded axRatio base */
                                for (uc = 0; uc < p_stMorphDataKF1->ucNbTarget; uc++)
                                {
                                    bFound = 0;
                                    for (uc2 = 0; p_stMorphDataKF2 && uc2 < p_stMorphDataKF2->ucNbTarget; uc2++)
                                    {
                                        if (p_stMorphDataKF1->a_xIndexTargetMT[uc] == p_stMorphDataKF2->a_xIndexTargetMT[uc2])
                                        {
                                            bFound = 1;
                                            break;
                                        }
                                    }
                                    ucAmount1 = p_stMorphDataKF1 ? p_stMorphDataKF1->a_ucMorphingAmountMT[uc] : 0;
                                    if (bFound && p_stMorphDataKF2)
                                        ucAmount2 = p_stMorphDataKF2->a_ucMorphingAmountMT[uc2];
                                    else
                                        ucAmount2 = 0;
                                    axRatio[uc] = ((float)ucAmount1 / 100.0f) * (1.0f - xMorphingInterpolationRatio);
                                    axRatio[uc] += ((float)ucAmount2 / 100.0f) * xMorphingInterpolationRatio;
                                }
                                xMorphTaskIndex = MOR_fn_xMorphing(p_stSuperObject, wElement, p_stMorphDataKF1->a_xIndexTargetMT, p_stMorphDataKF1->ucNbTarget, axRatio, p_stElt3d->ucChannelNumber, 4);
                                if (xMorphTaskIndex != -1)
                                {
                                    hPhysicalObject = MOR_fn_hGetMorphedObject(xMorphTaskIndex);
                                    p_stTargetSO->ulTypeOfLinkedObject = hPhysicalObject ? 8 : 1;
                                    p_stTargetSO->hLinkedObject.p_stPhysicalObject = hPhysicalObject;
                                }
                                else
                                {
                                    p_stTargetSO->ulTypeOfLinkedObject = d_stCurrentObjectsTable[wElement].h_Target ? 8 : 1;
                                    p_stTargetSO->hLinkedObject.p_Void = d_stCurrentObjectsTable[wElement].h_Target;
                                }
                            }
                            else
                            {
                                MOR_fn_xStopMorph(p_stSuperObject, p_stElt3d->ucChannelNumber);
                                hPhysicalObject = (PO_tdstPhysicalObject_*)d_stCurrentObjectsTable[p_stMorphDataKF1->a_xIndexTargetMT[0]].h_Target;
                                p_stTargetSO->ulTypeOfLinkedObject = hPhysicalObject ? 8 : 1;
                                p_stTargetSO->hLinkedObject.p_stPhysicalObject = hPhysicalObject;
                            }
                        }
                        else
                        {
                            unsigned char uc;
                            float axRatio[10];
                            float xMorphingInterpolationRatio;
                            unsigned char ucAmount1;
                            unsigned char ucAmount2;
                            unsigned char uc2;
                            int bFound;

                            xMorphingInterpolationRatio = xCurrentFrameForMorph - (float)uwActualFrame;
                            for (uc = 0; uc < p_stMorphDataKF1->ucNbTarget; uc++)
                            {
                                bFound = 0;
                                for (uc2 = 0; p_stMorphDataKF2 && uc2 < p_stMorphDataKF2->ucNbTarget; uc2++)
                                {
                                    if (p_stMorphDataKF1->a_xIndexTargetMT[uc] == p_stMorphDataKF2->a_xIndexTargetMT[uc2])
                                    {
                                        bFound = 1;
                                        break;
                                    }
                                }
                                ucAmount1 = p_stMorphDataKF1 ? p_stMorphDataKF1->a_ucMorphingAmountMT[uc] : 0;
                                if (bFound && p_stMorphDataKF2)
                                    ucAmount2 = p_stMorphDataKF2->a_ucMorphingAmountMT[uc2];
                                else
                                    ucAmount2 = 0;
                                axRatio[uc] = ((float)ucAmount1 / 100.0f) * (1.0f - xMorphingInterpolationRatio);
                                axRatio[uc] += ((float)ucAmount2 / 100.0f) * xMorphingInterpolationRatio;
                            }
                            MOR_fn_xMorphing2(p_stSuperObject, wElement, p_stMorphDataKF1->a_xIndexTargetMT, p_stMorphDataKF1->ucNbTarget, axRatio, p_stElt3d->ucChannelNumber, 5);
                            p_stTargetSO->ulTypeOfLinkedObject = d_stCurrentObjectsTable[wElement].h_Target ? 8 : 1;
                            p_stTargetSO->hLinkedObject.p_Void = d_stCurrentObjectsTable[wElement].h_Target;
                        }
                    }
                    else if (p_stCurrentObjectsTableElement->wTypeOfTarget == 4)
                    {
                        p_stTargetSO->ulTypeOfLinkedObject = p_stCurrentObjectsTableElement->h_Target ? 0x10 : 1;
                        p_stTargetSO->hLinkedObject.p_Void = p_stCurrentObjectsTableElement->h_Target;
                    }
                }
                p_stTargetSO->hVisualBoundingVolume = 0;
                p_stTargetSO->hCollideBoundingVolume = 0;
            }
            else
            {
                p_stTargetSO->ulTypeOfLinkedObject = 1;
                p_stTargetSO->hLinkedObject.p_stSuperObject = NULL;
            }
        }
        else if (p_stElt3d->eTypeOfElement == 6)
        {
            p_stTargetSO->ulTypeOfLinkedObject = 1;
            p_stTargetSO->hLinkedObject.p_stSuperObject = NULL;
            iCameraChannel = p_stElt3d->ucChannelNumber;
        }

        if (p_stElt3d->eTypeOfElement == 2 || p_stElt3d->eTypeOfElement == 3 || p_stElt3d->eTypeOfElement == 5 || !p_stElt3d->bf1ActiveStatus)
        {
            if (p_stChannel->hZoomSupObject)
            {
                PLA_M_vIsolateSupObj(p_stChannel->hZoomSupObject)
                PLA_fn_vReleaseSupObjInHeap(p_stChannel->hZoomSupObject);
                p_stChannel->hZoomSupObject = NULL;
            }
            p_stTargetSO->ulTypeOfLinkedObject = 1;
            p_stTargetSO->hLinkedObject.p_stSuperObject = NULL;
        }
        else if ((p_stTargetSO->ulFlags & 0x10000) != 0x10000)
        {
            if ((p_stSuperObject->lDrawModeMask & 8) == 8)
            {
                if (p_stElt3d->ucTransparency == 0xFF)
                {
                    p_stTargetSO->fTransparenceLevel = xTransparency;
                    p_stTargetSO->lDrawModeMask |= 8;
                }
                else
                {
                    p_stTargetSO->fTransparenceLevel = (float)p_stElt3d->ucTransparency;
                    p_stTargetSO->lDrawModeMask &= ~8;
                }
            }
            else
            {
                p_stTargetSO->fTransparenceLevel = xTransparency;
            }
        }

        fn_vUpdateSPOFlagsOfChannelForActivation(p_stChannel->hZoomSupObject ? p_stChannel->hZoomSupObject : p_stChannel->hSupObject, p_stChannel->bActiveChannel);
        p_stElt3d++;
    }

    if (xCurrentFrame >= (float)p_stCurrentAnim->uwNumberOfFrames)
        xCurrentFrame = (float)p_stCurrentAnim->uwNumberOfFrames - 0.00001f;

    fn_vUpdateFrameMatrix(p_stSuperObject, p_stFrame3d, p_stCurrentAnim, xCurrentFrame, (unsigned char)fn_b3dDataHasAnimMatrixChanged(h_Current3dData), h_Current3dData->hArrayOfChannels);

    {
        int i;

        hSubAnimInUse = h_Current3dData->hForSubAnimInUseArray.hFirstElementDyn;
        i = 0;
        while (hSubAnimInUse)
        {
            fn_vUpdateFrameMatrixForSubAnim(p_stSuperObject, p_stFrame3d, hSubAnimInUse->p_stTheSubAnim->p_stSubAnim, hSubAnimInUse->xFrameNumber, h_Current3dData->hArrayOfChannels, (unsigned char)(i + 1), hSubAnimInUse->bMerge);
            hSubAnimInUse = hSubAnimInUse->hNextBrotherDyn; i++;
        }
    }

    fn_vComputeFinalFrameMatrix(p_stSuperObject, p_stCurrentAnim, xCurrentFrame);

    h_Current3dData->bAnimMatrixChanged = 0;

    if (h_Current3dData->h_CurrentCineActor)
    {
        p_stElt3d = p_stFrame3d->p_stArrayOfElts3d;
        p_stElt3dStop = p_stElt3d + p_stCurrentAnim->ucMaxNumberOfElements;
        while (p_stElt3d != p_stElt3dStop)
        {
            hElement = h_Current3dData->h_CurrentCineActor->hChannelLink.hFirstElementDyn;
            while (hElement)
            {
                if (hElement->lIndexOfChannel == p_stElt3d->ucChannelNumber && hElement->hSPOLinked)
                {
                    hChild = h_Current3dData->hArrayOfChannels[p_stElt3d->ucChannelNumber].hSupObject;
                    HIE_fn_vUpdateGlobalMatrix(hElement->hSPOLinked);
                    HIE_fn_vUpdateGlobalMatrix(hChild);
                    *hElement->hSPOLinked->hGlobalMatrix = *hChild->hGlobalMatrix;
                    HIE_fn_vComputeNewRelativeMatrix(hElement->hSPOLinked);
                }
                hElement = hElement->hNextBrotherDyn;
            }
            p_stElt3d++;
        }
    }

    if (p_stLipsChannel)
        fn_vPlayNewLipsSynchro(p_stLipsChannel, h_Current3dData->h_Family);

    if (iCameraChannel >= 0)
    {
        hChild = p_stSuperObject->hFirstElementDyn;
        while (hChild)
        {
            hChild->hFatherDyn = p_stSuperObject; PLA_fn_vRefreshGlobalMatrixOfAnimsHierarchy(hChild);
            hChild = hChild->hNextBrotherDyn;
        }
        g_stEngineStructure.stCineManager->gp_stFixedCameraMatrix = *h_Current3dData->hArrayOfChannels[(unsigned short)iCameraChannel].hSupObject->hGlobalMatrix;
        g_stEngineStructure.stCineManager->gp_stFixedCameraMatrix.stTransformMatrix.stCol_0.xX /= g_stEngineStructure.stCineManager->gp_stFixedCameraMatrix.stScaleVector.xX;
        g_stEngineStructure.stCineManager->gp_stFixedCameraMatrix.stTransformMatrix.stCol_0.xY /= g_stEngineStructure.stCineManager->gp_stFixedCameraMatrix.stScaleVector.xX;
        g_stEngineStructure.stCineManager->gp_stFixedCameraMatrix.stTransformMatrix.stCol_0.xZ /= g_stEngineStructure.stCineManager->gp_stFixedCameraMatrix.stScaleVector.xX;
        g_stEngineStructure.stCineManager->gp_stFixedCameraMatrix.eType = 5;
        g_stEngineStructure.stCineManager->gp_stSPOHandleCamera = p_stSuperObject;
    }
    else
    {
        PLA_fn_vRefreshGlobalMatrixUnderCharacterInline(p_stSuperObject);
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\PlayAnim\PlayAnim.c lines 872–942 */
/* addr: 0x00279560  size: 304 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 872
 *   +0x0018 -> line 878
 *   +0x0020 -> line 879
 *   +0x0024 -> line 881
 *   +0x002c -> line 886
 *   +0x0034 -> line 888
 *   +0x0038 -> line 891
 *   +0x0040 -> line 892
 *   +0x0048 -> line 895
 *   +0x0054 -> line 896
 *   +0x005c -> line 898
 *   +0x0068 -> line 901
 *   +0x006c -> line 903
 *   +0x0078 -> line 907
 *   +0x0090 -> line 908
 *   +0x0098 -> line 909
 *   +0x009c -> line 910
 *   +0x00a0 -> line 911
 *   +0x00ac -> line 914
 *   +0x00b0 -> line 918
 *   +0x00b4 -> line 914
 *   +0x00b8 -> line 917
 *   +0x00bc -> line 918
 *   +0x00c4 -> line 921
 *   +0x00c8 -> line 925
 *   +0x00d4 -> line 927
 *   +0x00e0 -> line 929
 *   +0x0100 -> line 931
 *   +0x010c -> line 935
 *   +0x0110 -> line 937
 *   +0x0114 -> line 942
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
unsigned char PLA_fn_bSkipCurrentFrame(HIE_tdstSuperObject_* p_stSuperObject)
{
    int lValue;
    tdst3dData_* h_Current3dData;
    tdstAnim3d_* p_stCurrentAnim;
    tdstState_* p_stState;
    unsigned short uwFrame;

    h_Current3dData = p_stSuperObject->hLinkedObject.p_stCharacter->h_3dData;
    p_stState = h_Current3dData->h_CurrentState;
    if (p_stState == NULL)
    {
        return 1;
    }
    p_stCurrentAnim = p_stState->p_stAnim;
    if (p_stCurrentAnim == NULL)
    {
        return 0;
    }
    if (h_Current3dData->ucFrameRate == 0)
    {
        return 1;
    }
    fn_vChangeStorageBank(h_Current3dData->h_Family->ucStorageBank);
    h_Current3dData->ucUserEventFlags = 0;
    if (h_Current3dData->lLastComputeFrame == 0)
    {
        lValue = g_stEngineStructure.stEngineTimer.ulCurrentTimerCount - g_stEngineStructure.stEngineTimer.ulPauseTime; lValue = lValue + h_Current3dData->ulStartTime;
        if (lValue < 0)
        {
            lValue = 1;
        }
        h_Current3dData->ulStartTime = lValue;
        h_Current3dData->ulTimePreviousFrame = g_stEngineStructure.stEngineTimer.ulCurrentTimerCount;
    }
    h_Current3dData->lLastComputeFrame = HIE_gs_lCurrentFrame;
    uwFrame = h_Current3dData->uwNbEngineFrameSinceLastMechEvent;
    if (uwFrame != 0xFFFF)
    {
        h_Current3dData->uwNbEngineFrameSinceLastMechEvent = uwFrame + 1;
    }
    if (h_Current3dData->bSkipCurrentFrame != 0)
    {
        if (h_Current3dData->bDiscreetSpeed == 0)
        {
            if (fn_p_stGetLinearSpeedVector(p_stCurrentAnim, (unsigned short)MTH_M_xRealToLong(h_Current3dData->xCurrentFrame)) != NULL)
            {
                fn_vTransferSpeedInformationPLA_DNM(p_stSuperObject, h_Current3dData->xLastFrame);
            }
        }
        h_Current3dData->bSkipCurrentFrame = 0;
        return 1;
    }
    return 0;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\PlayAnim\PlayAnim.c lines 948–1016 */
/* addr: 0x00279280  size: 732 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 948
 *   +0x001c -> line 957
 *   +0x0024 -> line 959
 *   +0x0028 -> line 960
 *   +0x0030 -> line 963
 *   +0x0034 -> line 964
 *   +0x003c -> line 968
 *   +0x0048 -> line 975
 *   +0x00e0 -> line 983
 *   +0x0120 -> line 985
 *   +0x020c -> line 986
 *   +0x0218 -> line 987
 *   +0x0220 -> line 990
 *   +0x0224 -> line 995
 *   +0x0250 -> line 999
 *   +0x0254 -> line 1001
 *   +0x025c -> line 1003
 *   +0x0260 -> line 1006
 *   +0x027c -> line 1007
 *   +0x0280 -> line 1010
 *   +0x02b8 -> line 1014
 *   +0x02bc -> line 1016
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void PLA_fn_vRefreshFrameNumber(HIE_tdstSuperObject_* p_stSuperObject)
{
    tdst3dData_* h_Current3dData;
    tdstAnim3d_* p_stCurrentAnim;
    float xNbFrames;

    h_Current3dData = p_stSuperObject->hLinkedObject.p_stCharacter->h_3dData;
    {
        /* Not original source, needs cleaning up: retail keeps the current
           state in a callee-saved register across the fn_hGetNextStateInState
           calls; a block-scoped local (absent from the debug list) reproduces it. */
        tdstState_* h_CurrentState = h_Current3dData->h_CurrentState;

        if (!h_CurrentState)
            return;
        p_stCurrentAnim = h_CurrentState->p_stAnim;
        if (!p_stCurrentAnim)
            return;
        if (!h_Current3dData->ucFrameRate)
            return;

        if (g_bAnimConstantSpeed)
            xNbFrames = h_Current3dData->xCurrentFrame + 1.0f;
        else
            xNbFrames = (float)h_Current3dData->ucFrameRate * (float)(unsigned int)(g_stEngineStructure.stEngineTimer.ulCurrentTimerCount - h_Current3dData->ulStartTime) / 1000.0f;

        if (xNbFrames >= (float)p_stCurrentAnim->uwNumberOfFrames)
        {
            h_Current3dData->ulTimeDelay = MTH_M_xRealToLong((float)(unsigned int)g_stEngineStructure.stEngineTimer.ulCurrentTimerCount - 1000.0f * ((float)p_stCurrentAnim->uwNumberOfFrames / (float)h_Current3dData->ucFrameRate) - (float)(unsigned int)h_Current3dData->ulStartTime);
            xNbFrames = (float)(p_stCurrentAnim->uwNumberOfFrames - 1);
        }
        else
        {
            h_Current3dData->ulTimeDelay = 0;
        }

        if (p_stCurrentAnim->uwNumberOfFrames == 1 && !h_Current3dData->bStateJustModified && fn_hGetNextStateInState(h_CurrentState) == h_CurrentState)
        {
            h_Current3dData->bSkipCurrentFrame = 1;
            h_Current3dData->xCurrentFrame = 0.0f;
        }
        else
        {
            h_Current3dData->xCurrentFrame = xNbFrames;
        }

        if ((unsigned short)MTH_M_xRealToLong(h_Current3dData->xCurrentFrame) == p_stCurrentAnim->uwNumberOfFrames)
            h_Current3dData->ucFlagEndOfAnim = 1;

        if (!h_Current3dData->ucRepeatAnimation && (unsigned short)MTH_M_xRealToLong(h_Current3dData->xCurrentFrame) == p_stCurrentAnim->uwNumberOfFrames && !fn_hGetNextStateInState(h_CurrentState))
            h_Current3dData->ucFlagEndState = 1;
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\PlayAnim\PlayAnim.c lines 1031–1512 */
/* addr: 0x002782b0  size: 4048 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 1031
 *   +0x0040 -> line 1040
 *   +0x0044 -> line 1032
 *   +0x004c -> line 1033
 *   +0x0050 -> line 1051
 *   +0x0058 -> line 1056
 *   +0x0060 -> line 1062
 *   +0x006c -> line 1064
 *   +0x0070 -> line 1067
 *   +0x0078 -> line 1069
 *   +0x0080 -> line 1071
 *   +0x0084 -> line 1072
 *   +0x0090 -> line 1074
 *   +0x0094 -> line 1075
 *   +0x009c -> line 1078
 *   +0x00a8 -> line 1081
 *   +0x00b4 -> line 1084
 *   +0x00c0 -> line 1085
 *   +0x00cc -> line 1086
 *   +0x00f4 -> line 1088
 *   +0x00f8 -> line 1092
 *   +0x0124 -> line 1099
 *   +0x0130 -> line 1104
 *   +0x0138 -> line 1105
 *   +0x0140 -> line 1110
 *   +0x0150 -> line 1115
 *   +0x0168 -> line 1126
 *   +0x01d4 -> line 1135
 *   +0x0218 -> line 1137
 *   +0x0288 -> line 1141
 *   +0x02e4 -> line 1143
 *   +0x02ec -> line 1144
 *   +0x02f0 -> line 1145
 *   +0x02f4 -> line 1151
 *   +0x02f8 -> line 1149
 *   +0x02fc -> line 1151
 *   +0x0300 -> line 1153
 *   +0x0308 -> line 1154
 *   +0x0310 -> line 1161
 *   +0x031c -> line 1165
 *   +0x0328 -> line 1173
 *   +0x032c -> line 1189
 *   +0x0344 -> line 1193
 *   +0x0354 -> line 1197
 *   +0x0370 -> line 1198
 *   +0x0374 -> line 1201
 *   +0x0380 -> line 1203
 *   +0x03a4 -> line 1205
 *   +0x03b0 -> line 1212
 *   +0x03bc -> line 1213
 *   +0x045c -> line 1215
 *   +0x0464 -> line 1213
 *   +0x0474 -> line 1215
 *   +0x047c -> line 1216
 *   +0x0480 -> line 1217
 *   +0x04a4 -> line 1218
 *   +0x04a8 -> line 1221
 *   +0x04c8 -> line 1223
 *   +0x04d0 -> line 1230
 *   +0x04fc -> line 1237
 *   +0x053c -> line 1238
 *   +0x0544 -> line 1239
 *   +0x0548 -> line 1242
 *   +0x0558 -> line 1244
 *   +0x0560 -> line 1245
 *   +0x0568 -> line 1249
 *   +0x056c -> line 1253
 *   +0x0588 -> line 1259
 *   +0x05c8 -> line 1260
 *   +0x05d0 -> line 1261
 *   +0x05d4 -> line 1265
 *   +0x0608 -> line 1267
 *   +0x0610 -> line 1268
 *   +0x0618 -> line 1270
 *   +0x0620 -> line 1271
 *   +0x0628 -> line 1278
 *   +0x0634 -> line 1282
 *   +0x0640 -> line 1284
 *   +0x0644 -> line 1286
 *   +0x0648 -> line 1288
 *   +0x0650 -> line 1290
 *   +0x0658 -> line 1297
 *   +0x0664 -> line 1299
 *   +0x0678 -> line 1300
 *   +0x0680 -> line 1301
 *   +0x0688 -> line 1308
 *   +0x069c -> line 1310
 *   +0x06a8 -> line 1311
 *   +0x06c8 -> line 1312
 *   +0x06fc -> line 1313
 *   +0x0704 -> line 1316
 *   +0x071c -> line 1319
 *   +0x0728 -> line 1320
 *   +0x0730 -> line 1324
 *   +0x0738 -> line 1331
 *   +0x07a8 -> line 1334
 *   +0x07b4 -> line 1339
 *   +0x07cc -> line 1341
 *   +0x080c -> line 1344
 *   +0x0880 -> line 1346
 *   +0x08c0 -> line 1347
 *   +0x08c8 -> line 1348
 *   +0x08d0 -> line 1351
 *   +0x0910 -> line 1352
 *   +0x0920 -> line 1358
 *   +0x0928 -> line 1359
 *   +0x092c -> line 1362
 *   +0x0948 -> line 1367
 *   +0x094c -> line 1369
 *   +0x0954 -> line 1376
 *   +0x09c8 -> line 1377
 *   +0x09d0 -> line 1378
 *   +0x09d4 -> line 1379
 *   +0x09d8 -> line 1385
 *   +0x09dc -> line 1383
 *   +0x09e0 -> line 1385
 *   +0x09e4 -> line 1389
 *   +0x09ec -> line 1391
 *   +0x09f0 -> line 1393
 *   +0x09f4 -> line 1395
 *   +0x09f8 -> line 1400
 *   +0x0a1c -> line 1403
 *   +0x0ab0 -> line 1404
 *   +0x0b0c -> line 1406
 *   +0x0b18 -> line 1408
 *   +0x0b20 -> line 1409
 *   +0x0b2c -> line 1410
 *   +0x0b3c -> line 1413
 *   +0x0bd4 -> line 1418
 *   +0x0bd8 -> line 1413
 *   +0x0bec -> line 1418
 *   +0x0c28 -> line 1420
 *   +0x0c38 -> line 1421
 *   +0x0c40 -> line 1423
 *   +0x0c48 -> line 1424
 *   +0x0c50 -> line 1427
 *   +0x0c5c -> line 1429
 *   +0x0c6c -> line 1430
 *   +0x0c80 -> line 1432
 *   +0x0c8c -> line 1433
 *   +0x0c94 -> line 1436
 *   +0x0ca0 -> line 1441
 *   +0x0ce8 -> line 1443
 *   +0x0d80 -> line 1444
 *   +0x0d88 -> line 1445
 *   +0x0dbc -> line 1447
 *   +0x0dc8 -> line 1452
 *   +0x0e04 -> line 1454
 *   +0x0e9c -> line 1455
 *   +0x0ea8 -> line 1456
 *   +0x0edc -> line 1458
 *   +0x0ee0 -> line 1459
 *   +0x0f04 -> line 1462
 *   +0x0f10 -> line 1467
 *   +0x0f2c -> line 1472
 *   +0x0f3c -> line 1488
 *   +0x0f44 -> line 1494
 *   +0x0f4c -> line 1501
 *   +0x0f58 -> line 1503
 *   +0x0f60 -> line 1504
 *   +0x0f7c -> line 1507
 *   +0x0f88 -> line 1509
 *   +0x0f90 -> line 1511
 *   +0x0f94 -> line 1512
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
tdstA3dGENERAL_* fn_p_GetA3dGENERAL(unsigned short uwNum, unsigned int ulFrame);
void fn_vPlayLastEventsBeforeRestart(HIE_tdstSuperObject_* p_stSuperObject);
void fn_vPlayLastSubEventsBeforeRestart(HIE_tdstSuperObject_* _hCharacter, tdstSubAnimInUse_* hNewSubAnimInUse);
void fn_vPlaySubEventsSinceLastOneNoLoop(HIE_tdstSuperObject_* _hCharacter, tdstSubAnimInUse_* hNewSubAnimInUse);
void fn_vPlayEventsSinceLastOneNoLoop(HIE_tdstSuperObject_* p_stSuperObject);
unsigned short fn_uwGetFrameInNextAnimForIntermAnim(tdstAnim3d_* p_stTempoAnim);
void fn_h_TmpStateFree(tdstState_* h_State);
void MOR_fn_vRemoveMorph2(HIE_tdstSuperObject_* hSuperObject);
tdstEvent_* fn_p_GetEventsAddress(tdstAnim3d_* _p_stAnim3d, int lParam1, tdstObjectsTablesList_* p_stObjectsTable);
unsigned char GAM_fn_ucGetTypeOfEvent(tdstEvent_* _p_stEvent);
unsigned char GAM_fn_ucGetFirstCallOfEvent(tdstEvent_* _p_stEvent);
float fn_xRModulus(float xValue, float xModulus);
unsigned char GAM_fn_bIsEngineInTransitionMode(void);
void GAM_fn_vSetEngineInTransitionMode(void);

/* Identity helper: keeps the frame accumulator as the second operand of the
   addition below (retail add.s order); a plain variable is swapped to the front. */
/* Rayman 2 3dData.h INLINE accessors. Code-neutral here, but they make the
   candidate's .debug local list match retail: p_stNextState assigned from a
   getter is omitted, p_stCurrentState is listed in v0 and ucEventCount in v1. */
inline tdstState_* fn_h3dDataGetCurrentState(tdst3dData_* h)
{
    return h->h_CurrentState;
}

inline tdstState_* fn_h3dDataGetWantedState(tdst3dData_* h)
{
    return h->h_WantedState;
}

inline void fn_v3dDataSetEventActivationByIndex(tdst3dData_* h, int i, unsigned char uc)
{
    h->d_ucEventActivation[i] = uc;
}

inline float PLA_fn_xGetFrame(float _xFrame)
{
    return _xFrame;
}

unsigned char PLA_fn_bDoAnimPlayerForCharacter(HIE_tdstSuperObject_* p_stSuperObject, unsigned char bNoDisplay, unsigned char _bHandleSkippedEventsIfRelevant)
{
    tdst3dData_* h_Current3dData = p_stSuperObject->hLinkedObject.p_stCharacter->h_3dData;
    tdstState_* p_stCurrentState = fn_h3dDataGetCurrentState(h_Current3dData);
    tdstAnim3d_* p_stCurrentAnim;
    unsigned char bDidChangeState;
    float xAddFrames;
    float xAddFrames2 = 0.0f;
    tdstSubAnimInUse_* hSubAnimInUse;
    tdstSubAnimInUse_* hNextSubAnim;
    tdstA3dGENERAL_* p_stCurrentA3dGENERAL;
    unsigned char ucStateSpeed;

    /* no current state: nothing to play */
    if (p_stCurrentState == NULL)
        return 0;

    fn_vChangeStorageBank(h_Current3dData->h_Family->ucStorageBank);

    p_stCurrentAnim = p_stCurrentState->p_stAnim;
    if (p_stCurrentAnim == NULL)
    {
        PLA_fn_vComputeNextFrame(p_stSuperObject);
        p_stCurrentState = fn_h3dDataGetWantedState(h_Current3dData);
        if (h_Current3dData->h_CurrentState != p_stCurrentState)
        {
            h_Current3dData->h_CurrentState = p_stCurrentState;
            fn_vUpdateCurrentActivationForCharacter(p_stSuperObject);
        }
        return 1;
    }

    /* morph data of the current animation */
    if (p_stCurrentAnim->ucFlagMergeAnim == 0)
    {
        p_stCurrentA3dGENERAL = fn_p_GetA3dGENERAL(p_stCurrentAnim->uwNumOfA3dGENERAL, 0);
        if (p_stCurrentA3dGENERAL->uwNumberOfMorphData > 0)
            p_stCurrentAnim->d_stMorphDataArray = (stMorphData*)gp_stMorphData + p_stCurrentA3dGENERAL->uwNumOfFirstMorphData;
        else
            p_stCurrentAnim->d_stMorphDataArray = NULL;
    }

    /* end of the animation, or state change requested */
    if ((unsigned short)MTH_M_xRealToLong(h_Current3dData->xCurrentFrame) == p_stCurrentAnim->uwNumberOfFrames || h_Current3dData->ucFlagModifState == 1)
    {
        if (h_Current3dData->ucFlagModifState == 0)
            fn_vPlayLastEventsBeforeRestart(p_stSuperObject);
        else
            fn_vDesInitAllEvents(p_stSuperObject, h_Current3dData->h_WantedState, 1);

        if (h_Current3dData->ucRepeatAnimation > 0 && h_Current3dData->ucFlagModifState == 0)
        {
            /* repeat the same animation */
            int lValue;
            unsigned int ulAddFrame;

            if (g_bAnimConstantSpeed)
                xAddFrames = h_Current3dData->xCurrentFrame + 1.0f;
            else
                xAddFrames = 0.001f * (float)(h_Current3dData->ucFrameRate * h_Current3dData->ulTimeDelay);

            ulAddFrame = (unsigned int)xAddFrames;
            xAddFrames = (float)(ulAddFrame % p_stCurrentAnim->uwNumberOfFrames) + PLA_fn_xGetFrame(xAddFrames) - (float)ulAddFrame;

            lValue = g_stEngineStructure.stEngineTimer.ulCurrentTimerCount - (int)(1000.0f * xAddFrames / (float)h_Current3dData->ucFrameRate);
            if (lValue < 0)
                lValue = 0;
            h_Current3dData->ulStartTime = lValue;
            h_Current3dData->xCurrentFrame = xAddFrames;
            h_Current3dData->xLastFrame = -1.0f;
            h_Current3dData->ucRepeatAnimation--;
        }
        else
        {
            tdstState_* p_stNextState;

            if (h_Current3dData->ucFlagModifState == 0)
                h_Current3dData->h_WantedState = fn_hGetNextStateInState(h_Current3dData->h_CurrentState);

            p_stNextState = fn_h3dDataGetWantedState(h_Current3dData);

            if (h_Current3dData->h_CurrentState != p_stNextState && h_Current3dData->ucFlagModifState == 0)
                fn_vDesInitAllEvents(p_stSuperObject, NULL, 0);

            if (g_stEngineStructure.stCineManager != NULL && g_stEngineStructure.stCineManager->gp_stSPOHandleCamera == p_stSuperObject)
                g_stEngineStructure.stCineManager->gp_stSPOHandleCamera = NULL;

            /* forced state change: drop the stopped sub-animations */
            if (h_Current3dData->ucFlagModifState)
            {
                for (hSubAnimInUse = h_Current3dData->hForSubAnimInUseArray.hFirstElementDyn, hNextSubAnim = hSubAnimInUse ? hSubAnimInUse->hNextBrotherDyn : NULL;
                     hSubAnimInUse != NULL;
                     hSubAnimInUse = hNextSubAnim, hNextSubAnim = hSubAnimInUse ? hSubAnimInUse->hNextBrotherDyn : NULL)
                {
                    if (hSubAnimInUse->bStop)
                    {
                        fn_vPlayLastSubEventsBeforeRestart(p_stSuperObject, hSubAnimInUse);
                        PLA_M_vIsolateSupObj(hSubAnimInUse)
                        HMU_fn_vFree((void**)&hSubAnimInUse, 1);
                    }
                }
            }

            bDidChangeState = p_stCurrentState != p_stNextState || h_Current3dData->ucFlagModifState == 1;

            if (bDidChangeState)
            {
                if (p_stCurrentAnim->ucMaxNumberOfElements != p_stNextState->p_stAnim->ucMaxNumberOfElements
                    || h_Current3dData->stFrame3d.p_stArrayOfElts3d == NULL
                    || p_stNextState->p_stAnim->ucMaxNumberOfElements != h_Current3dData->wSizeOfArrayOfElts3d)
                {
                    unsigned char bBTLevel = 0;

                    if (fn_bIsInFix(p_stSuperObject->ulTypeOfLinkedObject != 2 ? NULL : p_stSuperObject->hLinkedObject.p_stCharacter) && !GAM_fn_bIsEngineInFixMode())
                    {
                        GAM_fn_vSetEngineInFixMode();
                        bBTLevel = 1;
                    }
                    fn_vAllocArrayOfElts3d(h_Current3dData, p_stNextState->p_stAnim->ucMaxNumberOfElements);
                    if (bBTLevel)
                        GAM_fn_vSetEngineInLevelMode();
                }

                h_Current3dData->stFrame3d.p_stAnim = NULL;

                /* leaving an intermediate animation */
                if (p_stCurrentState->p_stAnim->ucFlagMergeAnim == 1 && p_stNextState != p_stCurrentState)
                {
                    unsigned char bBTLevel = 0;

                    if (fn_bIsInFix(p_stSuperObject->ulTypeOfLinkedObject != 2 ? NULL : p_stSuperObject->hLinkedObject.p_stCharacter) && !GAM_fn_bIsEngineInFixMode())
                    {
                        GAM_fn_vSetEngineInFixMode();
                        bBTLevel = 1;
                    }
                    xAddFrames2 = (float)fn_uwGetFrameInNextAnimForIntermAnim(p_stCurrentState->p_stAnim);
                    fn_vDeleteIntermediateAnimation(p_stCurrentState->p_stAnim);
                    fn_h_TmpStateFree(p_stCurrentState);
                    if (bBTLevel)
                        GAM_fn_vSetEngineInLevelMode();
                }

                MOR_fn_vRemoveMorph2(p_stSuperObject);

                h_Current3dData->h_CurrentState = p_stNextState;
                fn_vUpdateCurrentActivationForCharacter(p_stSuperObject);

                p_stCurrentState = h_Current3dData->h_CurrentState;
                p_stCurrentAnim = h_Current3dData->h_CurrentState->p_stAnim;
                ucStateSpeed = fn_scGetSpeedInState(h_Current3dData->h_CurrentState);

                if (_bHandleSkippedEventsIfRelevant)
                {
                    tdstEvent_* p_stEvent;
                    int i;
                    unsigned char ucEventCount;

                    fn_vInitAllEvents(p_stSuperObject, 0);
                    p_stEvent = fn_p_GetEventsAddress(p_stCurrentAnim, 0, h_Current3dData->h_CurrentObjectsTable);
                    if (p_stEvent != NULL)
                    {
                        for (i = 0; i < p_stCurrentAnim->ucNumberOfEvents && p_stEvent->uwFrameNumber <= MTH_M_xRealToLong(h_Current3dData->xForcedFrame); i++, p_stEvent++)
                        {
                            if (GAM_fn_ucGetTypeOfEvent(p_stEvent) == 0)
                            {
                                ucEventCount = GAM_fn_ucGetFirstCallOfEvent(p_stEvent);
                                fn_v3dDataSetEventActivationByIndex(h_Current3dData, i, (unsigned char)(ucEventCount ? ucEventCount : (unsigned char)1));
                            }
                        }
                    }
                }
                else
                {
                    fn_vInitAllEvents(p_stSuperObject, (unsigned short)MTH_M_xRealToLong(h_Current3dData->xForcedFrame));
                }

                fn_v3dDataSetFrameRate(h_Current3dData, ucStateSpeed);
            }
            else
            {
                ucStateSpeed = h_Current3dData->ucFrameRate;
            }

            if (g_bAnimConstantSpeed)
                xAddFrames = h_Current3dData->xCurrentFrame + 1.0f;
            else
                xAddFrames = xAddFrames2 + 0.001f * (float)(ucStateSpeed * h_Current3dData->ulTimeDelay);

            if (p_stCurrentState->h_NextState != NULL)
            {
                if (xAddFrames > 0.0f)
                {
                    unsigned int ulAddFrame = (unsigned int)xAddFrames;

                    xAddFrames = (float)(ulAddFrame % p_stCurrentAnim->uwNumberOfFrames) + PLA_fn_xGetFrame(xAddFrames) - (float)ulAddFrame;
                }
                if (xAddFrames >= (float)p_stCurrentAnim->uwNumberOfFrames)
                    xAddFrames = (float)(p_stCurrentAnim->uwNumberOfFrames - 1);
            }
            else if (xAddFrames >= (float)p_stCurrentAnim->uwNumberOfFrames)
            {
                xAddFrames = (float)(p_stCurrentAnim->uwNumberOfFrames - 1);
            }

            if (bDidChangeState)
                h_Current3dData->bStateJustModified = 1;

            if (h_Current3dData->xForcedFrame != 0.0f)
            {
                h_Current3dData->xCurrentFrame = h_Current3dData->xForcedFrame;
                h_Current3dData->xForcedFrame = 0.0f;
            }
            else
            {
                int lValue = h_Current3dData->ulTimePreviousFrame - h_Current3dData->ulTimeDelay - (unsigned long long)(1000.0f * xAddFrames2 / (float)h_Current3dData->ucFrameRate);

                if (lValue <= 0)
                    lValue = 0;
                h_Current3dData->ulStartTime = lValue;
                h_Current3dData->xCurrentFrame = xAddFrames;
                h_Current3dData->xLastFrame = -1.0f;
            }

            h_Current3dData->ucRepeatAnimation = p_stCurrentState->ucRepeatAnimation;
            h_Current3dData->ucFlagEndState = 0;
            h_Current3dData->ucFlagModifState = 0;
            h_Current3dData->h_WantedState = p_stCurrentState;
        }
    }

    /* sub-animations */
    for (hSubAnimInUse = h_Current3dData->hForSubAnimInUseArray.hFirstElementDyn, hNextSubAnim = hSubAnimInUse ? hSubAnimInUse->hNextBrotherDyn : NULL;
         hSubAnimInUse != NULL;
         hSubAnimInUse = hNextSubAnim, hNextSubAnim = hSubAnimInUse ? hSubAnimInUse->hNextBrotherDyn : NULL)
    {
        hSubAnimInUse->xFrameNumber = (float)(g_stEngineStructure.stEngineTimer.ulCurrentTimerCount - hSubAnimInUse->ulStartFrame) / 1000.0f * ((float)hSubAnimInUse->p_stTheSubAnim->p_stSubAnim->ucFrameRate * g_fGlobalAccelerationFactorForAnims);
        if (hSubAnimInUse->xFrameNumber >= (float)hSubAnimInUse->p_stTheSubAnim->p_stSubAnim->uwNumberOfFrames)
        {
            if (hSubAnimInUse->ulLoop)
            {
                hSubAnimInUse->ulLoop--;
                fn_vPlayLastSubEventsBeforeRestart(p_stSuperObject, hSubAnimInUse);
                if (hSubAnimInUse->ulLoop == 0)
                {
                    unsigned char bBTLevel;

                    PLA_M_vIsolateSupObj(hSubAnimInUse)
                    bBTLevel = 0;
                    if (fn_bIsInFix(p_stSuperObject->ulTypeOfLinkedObject != 2 ? NULL : p_stSuperObject->hLinkedObject.p_stCharacter) && !GAM_fn_bIsEngineInFixMode())
                    {
                        if (GAM_fn_bIsEngineInTransitionMode())
                            bBTLevel = 2;
                        else
                            bBTLevel = 1;
                        GAM_fn_vSetEngineInFixMode();
                    }
                    HMU_fn_vFree((void**)&hSubAnimInUse, 1);
                    if (bBTLevel == 1)
                        GAM_fn_vSetEngineInLevelMode();
                    else if (bBTLevel == 2)
                        GAM_fn_vSetEngineInTransitionMode();
                }
                else
                {
                    unsigned int ulAnimLength;

                    hSubAnimInUse->xFrameNumber = fn_xRModulus(hSubAnimInUse->xFrameNumber, (float)hSubAnimInUse->p_stTheSubAnim->p_stSubAnim->uwNumberOfFrames);
                    ulAnimLength = MTH_M_xRealToLong(1000.0f * ((float)hSubAnimInUse->p_stTheSubAnim->p_stSubAnim->uwNumberOfFrames / ((float)hSubAnimInUse->p_stTheSubAnim->p_stSubAnim->ucFrameRate * g_fGlobalAccelerationFactorForAnims)));
                    while (hSubAnimInUse->ulStartFrame + ulAnimLength <= g_stEngineStructure.stEngineTimer.ulCurrentTimerCount)
                        hSubAnimInUse->ulStartFrame += ulAnimLength;
                }
            }
            else
            {
                unsigned int ulAnimLength;

                hSubAnimInUse->xFrameNumber = fn_xRModulus(hSubAnimInUse->xFrameNumber, (float)hSubAnimInUse->p_stTheSubAnim->p_stSubAnim->uwNumberOfFrames);
                ulAnimLength = MTH_M_xRealToLong(1000.0f * ((float)hSubAnimInUse->p_stTheSubAnim->p_stSubAnim->uwNumberOfFrames / ((float)hSubAnimInUse->p_stTheSubAnim->p_stSubAnim->ucFrameRate * g_fGlobalAccelerationFactorForAnims)));
                while (hSubAnimInUse->ulStartFrame + ulAnimLength <= g_stEngineStructure.stEngineTimer.ulCurrentTimerCount)
                    hSubAnimInUse->ulStartFrame += ulAnimLength;
            }
        }
    }

    if (!bNoDisplay)
    {
        PLA_fn_vInitAllChildInHeapNewAnim(p_stSuperObject, p_stCurrentAnim, (unsigned short)MTH_M_xRealToLong(h_Current3dData->xCurrentFrame));
        PLA_fn_vDoFrame(p_stCurrentAnim, h_Current3dData->xCurrentFrame, p_stSuperObject);
    }

    if (!_bHandleSkippedEventsIfRelevant)
        fn_vPlayEventsSinceLastOneNoLoop(p_stSuperObject);

    for (hSubAnimInUse = h_Current3dData->hForSubAnimInUseArray.hFirstElementDyn; hSubAnimInUse != NULL; hSubAnimInUse = hSubAnimInUse->hNextBrotherDyn)
        fn_vPlaySubEventsSinceLastOneNoLoop(p_stSuperObject, hSubAnimInUse);

    fn_vTransferSpeedInformationPLA_DNM(p_stSuperObject, h_Current3dData->xLastFrame);
    PLA_fn_vComputeNextFrame(p_stSuperObject);
    return 1;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\PlayAnim\PlayAnim.c lines 1519–1618 */
/* addr: 0x00277f70  size: 824 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 1519
 *   +0x001c -> line 1520
 *   +0x0024 -> line 1521
 *   +0x0028 -> line 1528
 *   +0x0030 -> line 1531
 *   +0x0034 -> line 1534
 *   +0x003c -> line 1537
 *   +0x0044 -> line 1549
 *   +0x00b8 -> line 1559
 *   +0x00f8 -> line 1562
 *   +0x0104 -> line 1568
 *   +0x01f4 -> line 1570
 *   +0x0224 -> line 1571
 *   +0x022c -> line 1576
 *   +0x0230 -> line 1577
 *   +0x0238 -> line 1578
 *   +0x023c -> line 1580
 *   +0x0244 -> line 1585
 *   +0x0248 -> line 1591
 *   +0x0274 -> line 1595
 *   +0x0278 -> line 1597
 *   +0x0280 -> line 1601
 *   +0x0284 -> line 1605
 *   +0x02cc -> line 1608
 *   +0x0304 -> line 1612
 *   +0x0308 -> line 1615
 *   +0x030c -> line 1617
 *   +0x0318 -> line 1618
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void PLA_fn_vComputeNextFrame(HIE_tdstSuperObject_* p_stSuperObject)
{
    tdst3dData_* h_Current3dData;
    tdstAnim3d_* p_stCurrentAnim;
    float xNextFrameNumber;

    h_Current3dData = p_stSuperObject->hLinkedObject.p_stCharacter->h_3dData;
    {
        /* Not original source, needs cleaning up: as in
           PLA_fn_vRefreshFrameNumber, a block-scoped state local (absent from
           the debug list) keeps the state in a callee-saved register. */
        tdstState_* h_CurrentState = h_Current3dData->h_CurrentState;

        if (!h_CurrentState)
            return;
        p_stCurrentAnim = h_CurrentState->p_stAnim;
        if (!p_stCurrentAnim)
            return;

        h_Current3dData->xLastFrame = h_Current3dData->xCurrentFrame;

        if (g_bAnimConstantSpeed)
            xNextFrameNumber = h_Current3dData->xCurrentFrame + 1.0f;
        else
            xNextFrameNumber = 0.001f * (float)(h_Current3dData->ucFrameRate * (g_stEngineStructure.stEngineTimer.ulCurrentTimerCount - h_Current3dData->ulStartTime));

        if (xNextFrameNumber >= (float)p_stCurrentAnim->uwNumberOfFrames)
        {
            if (!h_Current3dData->ucFlagEndOfAnim)
            {
                h_Current3dData->ulTimeDelay = MTH_M_xRealToLong((float)g_stEngineStructure.stEngineTimer.ulCurrentTimerCount - (float)h_Current3dData->ulStartTime - 1000.0f * (float)p_stCurrentAnim->uwNumberOfFrames / (float)h_Current3dData->ucFrameRate);
                xNextFrameNumber = (float)p_stCurrentAnim->uwNumberOfFrames;
            }
            else
            {
                h_Current3dData->ulTimeDelay = 0;
                xNextFrameNumber = 0.0f;
                h_Current3dData->ulStartTime = g_stEngineStructure.stEngineTimer.ulCurrentTimerCount;
            }
        }
        else
        {
            h_Current3dData->ulTimeDelay = 0;
        }

        if (p_stCurrentAnim->uwNumberOfFrames == 1 && !h_Current3dData->bStateJustModified && fn_hGetNextStateInState(h_CurrentState) == h_CurrentState)
        {
            h_Current3dData->bSkipCurrentFrame = 1;
            h_Current3dData->xCurrentFrame = 0.0f;
        }
        else
        {
            h_Current3dData->xCurrentFrame = xNextFrameNumber;
        }

        h_Current3dData->ucFlagEndOfAnim = xNextFrameNumber >= (float)p_stCurrentAnim->uwNumberOfFrames;

        if (!h_Current3dData->ucRepeatAnimation && (unsigned short)MTH_M_xRealToLong(h_Current3dData->xCurrentFrame) == p_stCurrentAnim->uwNumberOfFrames && !fn_hGetNextStateInState(h_CurrentState))
            h_Current3dData->ucFlagEndState = 1;

        h_Current3dData->bStateJustModified = 0;
        h_Current3dData->ulTimePreviousFrame = g_stEngineStructure.stEngineTimer.ulCurrentTimerCount;
    }
}

/* Not original source: stand-in for code the linker stripped.  Retail
 * PlayAnim.c lines 1619-1734 (between PLA_fn_vComputeNextFrame and
 * PLA_fn_vInitHeaps) emit no code in the ELF, like several larger gaps
 * further down the file.  Something in the stripped code called a runtime
 * helper that takes two GPR arguments (soft-double arithmetic/compare or
 * 64-bit multiply/divide).  MWCC never resets the argument-register list it
 * attaches to runtime-helper calls, and under -inline deferred this code is
 * compiled before PLA_fn_bDoAnimPlayerForCharacter, so that function's
 * '__fixunssfdi' call is recorded as using a0/a1 as well as $f12.  That keeps
 * a0/a1 busy from the previous call up to it, as retail shows (loop variable
 * kept in v1 and copied to a1; ulAddFrame and its neighbours in a2).  The body
 * below is a guess; only its dpdiv call matters. */
static float PLA_fn_xGetSupObjHeapUsage(void)
{
    return (float)((double)PLA_g_ulNbAllocInSupObjHeap / 1024.0);
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\PlayAnim\PlayAnim.c lines 1735–1738 */
/* addr: 0x00277ed0  size: 156 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 1735
 *   +0x0014 -> line 1736
 *   +0x0044 -> line 1737
 *   +0x0088 -> line 1738
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void PLA_fn_vInitHeaps(void)
{
    HIE_tdstSuperObject_* p_stSO;
    HIE_tdstSuperObject_* p_stEnd;
    MAT_tdstTransformation_* p_stMatrix;
    unsigned int i;

    for (i = 0; i < (long)0x401; i++) MAT_fn_vSetIdentity((MAT_tdstTransformation_*)PLA_g_d_stMatrixHeap + i);
    p_stSO = (HIE_tdstSuperObject_*)PLA_g_d_stSupObjHeap; p_stEnd = (HIE_tdstSuperObject_*)PLA_g_d_stSupObjHeap + 0x401; p_stMatrix = (MAT_tdstTransformation_*)PLA_g_d_stMatrixHeap; while (p_stSO != p_stEnd) { p_stSO->hFatherDyn = NULL; p_stSO->hLocalMatrix = p_stMatrix; p_stSO++; p_stMatrix++; } PLA_g_ulCurrentPosInSupObjHeap = 0; PLA_g_ulNbAllocInSupObjHeap = 0;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\PlayAnim\PlayAnim.c lines 1747–1761 */
/* addr: 0x00277e00  size: 204 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 1747
 *   +0x0004 -> line 1749
 *   +0x0008 -> line 1747
 *   +0x000c -> line 1749
 *   +0x0010 -> line 1747
 *   +0x0014 -> line 1749
 *   +0x0024 -> line 1750
 *   +0x0030 -> line 1751
 *   +0x0034 -> line 1750
 *   +0x0038 -> line 1751
 *   +0x006c -> line 1752
 *   +0x00b0 -> line 1753
 *   +0x00b4 -> line 1754
 *   +0x00b8 -> line 1761
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void PLA_fn_vCreateAndInitHeaps(void)
{
    HIE_tdstSuperObject_* p_stSO;
    HIE_tdstSuperObject_* p_stEnd;
    MAT_tdstTransformation_* p_stMatrix;
    unsigned int i;

    PLA_g_d_stMatrixHeap = (int)HMU_fn_p_vMalloc(0x18060, 0);
    PLA_g_d_stSupObjHeap = (int)HIE_fn_p_stCreateSuperObjectTab(0x401); g_Randomhandle = 0;
    for (i = 0; i < (long)0x401; i++) MAT_fn_vSetIdentity((MAT_tdstTransformation_*)PLA_g_d_stMatrixHeap + i);
    p_stSO = (HIE_tdstSuperObject_*)PLA_g_d_stSupObjHeap; p_stEnd = (HIE_tdstSuperObject_*)PLA_g_d_stSupObjHeap + 0x401; p_stMatrix = (MAT_tdstTransformation_*)PLA_g_d_stMatrixHeap; while (p_stSO != p_stEnd) { p_stSO->hFatherDyn = NULL; p_stSO->hLocalMatrix = p_stMatrix; p_stSO++; p_stMatrix++; } PLA_g_ulCurrentPosInSupObjHeap = 0; PLA_g_ulNbAllocInSupObjHeap = 0;
    PLA_g_ulMaxOccupationOfSupObjHeap = 0;
    PLA_g_ulMaxOccupationOfChannels = 0;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\PlayAnim\PlayAnim.c lines 1778–1840 */
/* addr: 0x00277cc0  size: 312 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 1778
 *   +0x000c -> line 1800
 *   +0x001c -> line 1803
 *   +0x0024 -> line 1804
 *   +0x002c -> line 1809
 *   +0x0030 -> line 1810
 *   +0x0034 -> line 1809
 *   +0x003c -> line 1810
 *   +0x0048 -> line 1811
 *   +0x004c -> line 1812
 *   +0x0070 -> line 1819
 *   +0x0074 -> line 1817
 *   +0x0078 -> line 1819
 *   +0x0080 -> line 1823
 *   +0x0088 -> line 1824
 *   +0x008c -> line 1827
 *   +0x00a0 -> line 1828
 *   +0x00a4 -> line 1835
 *   +0x0120 -> line 1836
 *   +0x0124 -> line 1835
 *   +0x012c -> line 1836
 *   +0x0130 -> line 1840
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
HIE_tdstSuperObject_* PLA_fn_hFindNextFreeSupObj(void)
{
    HIE_tdstSuperObject_* p_stSO_Child;

    PLA_g_ulNbAllocInSupObjHeap++;

    if (PLA_g_ulNbAllocInSupObjHeap >= 1024L)
    {
        p_stSO_Child = (HIE_tdstSuperObject_*)PLA_g_d_stSupObjHeap + 1024;
    }
    else
    {
        while (PLA_g_a_wStateOfSupObjHeap[PLA_g_ulCurrentPosInSupObjHeap] != 0)
        {
            PLA_g_ulCurrentPosInSupObjHeap++;
            if (PLA_g_ulCurrentPosInSupObjHeap == 1024L)
                PLA_g_ulCurrentPosInSupObjHeap = 0;
        }
        PLA_g_a_wStateOfSupObjHeap[PLA_g_ulCurrentPosInSupObjHeap] = 1;
        p_stSO_Child = (HIE_tdstSuperObject_*)PLA_g_d_stSupObjHeap; p_stSO_Child += PLA_g_ulCurrentPosInSupObjHeap;
    }

    p_stSO_Child->lDrawModeMask = -1;
    p_stSO_Child->ulFlags = 0;

    if (PLA_g_ulMaxOccupationOfSupObjHeap < PLA_g_ulNbAllocInSupObjHeap)
        PLA_g_ulMaxOccupationOfSupObjHeap++;

    if (p_stSO_Child->hNextBrotherDyn) p_stSO_Child->hNextBrotherDyn->hPrevBrotherDyn = p_stSO_Child->hPrevBrotherDyn; if (p_stSO_Child->hPrevBrotherDyn) p_stSO_Child->hPrevBrotherDyn->hNextBrotherDyn = p_stSO_Child->hNextBrotherDyn; if (p_stSO_Child->hFatherDyn) { p_stSO_Child->hFatherDyn->lNumberOfElementsDyn--; if (p_stSO_Child->hFatherDyn->hFirstElementDyn == p_stSO_Child) p_stSO_Child->hFatherDyn->hFirstElementDyn = p_stSO_Child->hNextBrotherDyn; if (p_stSO_Child->hFatherDyn->hLastElementDyn == p_stSO_Child) p_stSO_Child->hFatherDyn->hLastElementDyn = p_stSO_Child->hPrevBrotherDyn; } p_stSO_Child->hNextBrotherDyn = NULL; p_stSO_Child->hPrevBrotherDyn = NULL; p_stSO_Child->hFatherDyn = NULL;
    p_stSO_Child->ulTypeOfLinkedObject = 1; p_stSO_Child->hLinkedObject.p_stSuperObject = NULL;

    return p_stSO_Child;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\PlayAnim\PlayAnim.c lines 1848–1863 */
/* addr: 0x00277c50  size: 100 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 1848
 *   +0x0010 -> line 1856
 *   +0x0014 -> line 1848
 *   +0x0018 -> line 1856
 *   +0x001c -> line 1855
 *   +0x0020 -> line 1858
 *   +0x0024 -> line 1859
 *   +0x0030 -> line 1860
 *   +0x004c -> line 1863
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void PLA_fn_vReleaseAllObjectsInHeap(void)
{
    unsigned int i;
    HIE_tdstSuperObject_* p_stSO;
    unsigned short* p_uwStateOfSupObj;

    p_uwStateOfSupObj = PLA_g_a_wStateOfSupObjHeap;
    p_stSO = (HIE_tdstSuperObject_*)PLA_g_d_stSupObjHeap;
    i = 0;
    do {
        if (*p_uwStateOfSupObj != 0) {
            GLI_vCleanDispTemporaryDataSPO(p_stSO);
        }
        i++;
        p_uwStateOfSupObj++;
        p_stSO = (HIE_tdstSuperObject_*)((char*)p_stSO + 0x80);
    } while (i < 1024);
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\PlayAnim\PlayAnim.c lines 1910–1935 */
/* addr: 0x00277ba0  size: 172 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 1910
 *   +0x0018 -> line 1915
 *   +0x0020 -> line 1916
 *   +0x002c -> line 1920
 *   +0x0040 -> line 1921
 *   +0x004c -> line 1923
 *   +0x0060 -> line 1924
 *   +0x0064 -> line 1925
 *   +0x006c -> line 1927
 *   +0x0070 -> line 1928
 *   +0x0078 -> line 1929
 *   +0x007c -> line 1932
 *   +0x0080 -> line 1933
 *   +0x0090 -> line 1935
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void PLA_fn_vCleanMorphTargets(tdstEngineObject_* p_stObject)
{
    PO_tdstPhysicalObject_* pPO;
    unsigned int iNumOfElts;
    unsigned int i;
    tdstObjectsTablesList_* pTable;

    pTable = p_stObject->h_3dData->h_CurrentObjectsTable;
    iNumOfElts = fn_uwGetObjectTableNumberOfelements(pTable);
    if (iNumOfElts != 0 && pTable->d_stObjectsTable != NULL)
    {
        for (i = 0; i < iNumOfElts; i++)
        {
            if (pTable->d_stObjectsTable[i].wTypeOfTarget == 0) {
                pPO = (PO_tdstPhysicalObject_*)pTable->d_stObjectsTable[i].h_Target;
                if (pPO != NULL)
                {
                    GLI_g_ForceDestructAllSDLs = 1;
                    GLI_PS2GL_CleanSpecifForPO(pPO);
                    GLI_g_ForceDestructAllSDLs = 0;
                }
            }
        }
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\PlayAnim\PlayAnim.c lines 1960–1983 */
/* addr: 0x00277b30  size: 104 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 1964
 *   +0x0004 -> line 1960
 *   +0x0008 -> line 1961
 *   +0x000c -> line 1964
 *   +0x0010 -> line 1961
 *   +0x0018 -> line 1964
 *   +0x001c -> line 1965
 *   +0x0024 -> line 1971
 *   +0x0028 -> line 1968
 *   +0x002c -> line 1971
 *   +0x003c -> line 1975
 *   +0x0044 -> line 1978
 *   +0x0050 -> line 1981
 *   +0x0054 -> line 1982
 *   +0x0060 -> line 1983
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void PLA_fn_vUpdateTransparencyForModules(HIE_tdstSuperObject_* p_stSuperObject)
{
    float fTransparenceLevel;
    tdstAChannel_* p_stChannel;
    HIE_tdstSuperObject_* p_stTargetSO;
    unsigned char bPersoTransparencyActive;

    fTransparenceLevel = p_stSuperObject->fTransparenceLevel;
    bPersoTransparencyActive = (p_stSuperObject->lDrawModeMask & 8) == 8;

    for (p_stChannel = p_stSuperObject->hLinkedObject.p_stCharacter->h_3dData->hFirstActiveChannel; p_stChannel; p_stChannel = p_stChannel->p_stNextActiveChannel)
    {
        p_stTargetSO = p_stChannel->hSupObject;
        if ((p_stTargetSO->ulFlags & 0x10000) != 0x10000)
        {
            p_stTargetSO->fTransparenceLevel = fTransparenceLevel;
            if (bPersoTransparencyActive)
                p_stTargetSO->lDrawModeMask |= 8;
        }
    }
}

void fn_vInitCSOList(tdstAChannel_** p_hChannelArray, unsigned int ulNbChannels);

/* Not original source: the hierarchy add-tail retail expands inline here. */
static inline void PLA_fn_vSuperObjectAddTail(HIE_tdstSuperObject_* _hNewFather, HIE_tdstSuperObject_* _hSprObj)
{
    PLA_M_vIsolateSupObj(_hSprObj) _hSprObj->hNextBrotherDyn = NULL; _hSprObj->hPrevBrotherDyn = _hNewFather->hLastElementDyn; _hSprObj->hFatherDyn = _hNewFather; if (_hNewFather->hFirstElementDyn == NULL) _hNewFather->hFirstElementDyn = _hSprObj; else _hNewFather->hLastElementDyn->hNextBrotherDyn = _hSprObj; _hNewFather->hLastElementDyn = _hSprObj; _hNewFather->lNumberOfElementsDyn++;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\PlayAnim\PlayAnim.c lines 1997–2285 */
/* addr: 0x00277150  size: 2520 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 1997
 *   +0x0034 -> line 2012
 *   +0x0040 -> line 2017
 *   +0x0044 -> line 2026
 *   +0x0048 -> line 2017
 *   +0x004c -> line 2018
 *   +0x0050 -> line 2019
 *   +0x0054 -> line 2018
 *   +0x0058 -> line 2023
 *   +0x005c -> line 2026
 *   +0x0064 -> line 2031
 *   +0x0068 -> line 2029
 *   +0x006c -> line 2031
 *   +0x0074 -> line 2034
 *   +0x00a4 -> line 2035
 *   +0x00ac -> line 2038
 *   +0x00b8 -> line 2041
 *   +0x00e8 -> line 2042
 *   +0x00f0 -> line 2045
 *   +0x00f8 -> line 2047
 *   +0x00fc -> line 2052
 *   +0x0104 -> line 2060
 *   +0x010c -> line 2063
 *   +0x0110 -> line 2064
 *   +0x0118 -> line 2067
 *   +0x011c -> line 2070
 *   +0x0120 -> line 2067
 *   +0x0124 -> line 2070
 *   +0x0128 -> line 2067
 *   +0x012c -> line 2069
 *   +0x0130 -> line 2067
 *   +0x0144 -> line 2070
 *   +0x014c -> line 2071
 *   +0x0150 -> line 2074
 *   +0x0154 -> line 2076
 *   +0x0158 -> line 2078
 *   +0x015c -> line 2077
 *   +0x0160 -> line 2078
 *   +0x0168 -> line 2081
 *   +0x016c -> line 2084
 *   +0x0170 -> line 2081
 *   +0x0174 -> line 2084
 *   +0x0178 -> line 2081
 *   +0x0184 -> line 2083
 *   +0x0188 -> line 2081
 *   +0x01b0 -> line 2084
 *   +0x01b8 -> line 2085
 *   +0x01c0 -> line 2088
 *   +0x01c4 -> line 2092
 *   +0x01dc -> line 2094
 *   +0x01e4 -> line 2098
 *   +0x01ec -> line 2101
 *   +0x01f0 -> line 2102
 *   +0x0220 -> line 2106
 *   +0x0224 -> line 2111
 *   +0x022c -> line 2113
 *   +0x0234 -> line 2119
 *   +0x0240 -> line 2122
 *   +0x024c -> line 2126
 *   +0x0258 -> line 2132
 *   +0x0268 -> line 2134
 *   +0x033c -> line 2135
 *   +0x0348 -> line 2138
 *   +0x0418 -> line 2144
 *   +0x041c -> line 2152
 *   +0x0420 -> line 2154
 *   +0x0428 -> line 2158
 *   +0x0430 -> line 2165
 *   +0x0434 -> line 2166
 *   +0x0464 -> line 2168
 *   +0x0470 -> line 2169
 *   +0x0488 -> line 2175
 *   +0x0494 -> line 2177
 *   +0x04a0 -> line 2180
 *   +0x04ac -> line 2183
 *   +0x04b8 -> line 2189
 *   +0x04c8 -> line 2191
 *   +0x059c -> line 2192
 *   +0x05a8 -> line 2195
 *   +0x0678 -> line 2198
 *   +0x0680 -> line 2203
 *   +0x0688 -> line 2206
 *   +0x0690 -> line 2211
 *   +0x0698 -> line 2213
 *   +0x069c -> line 2214
 *   +0x06a0 -> line 2219
 *   +0x06a4 -> line 2221
 *   +0x06ac -> line 2225
 *   +0x06b8 -> line 2232
 *   +0x06bc -> line 2233
 *   +0x06ec -> line 2235
 *   +0x06f8 -> line 2238
 *   +0x0708 -> line 2244
 *   +0x0714 -> line 2247
 *   +0x07c8 -> line 2248
 *   +0x081c -> line 2249
 *   +0x0820 -> line 2252
 *   +0x08d8 -> line 2253
 *   +0x092c -> line 2256
 *   +0x0934 -> line 2260
 *   +0x0938 -> line 2261
 *   +0x0940 -> line 2265
 *   +0x0948 -> line 2272
 *   +0x0950 -> line 2274
 *   +0x0960 -> line 2278
 *   +0x0964 -> line 2277
 *   +0x0968 -> line 2278
 *   +0x097c -> line 2280
 *   +0x0984 -> line 2282
 *   +0x0988 -> line 2283
 *   +0x098c -> line 2284
 *   +0x09a8 -> line 2285
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void PLA_fn_vInitAllChildInHeapNewAnim(HIE_tdstSuperObject_* p_stSuperObject, tdstAnim3d_* p_stCurrentAnim, unsigned short _uwFrameNumber)
{
    tdst3dData_* h_Current3dData;
    tdstFrame3d_* p_stCurrentFrame3d;
    tdstElement3d_* p_stElt3d;
    tdstElement3d_* p_stStopElt3d;
    tdstAChannel_* p_stNewChannel;
    unsigned int ulNextChannelNumber;
    tdstCouple_* p_stNewCouples;
    tdstCouple_* p_stOldCouples;
    tdstAChannel_* hChannelArray;
    tdstAChannel_* p_stLastFrameChannel;
    tdstAChannel_* p_stLastFrameChannelForLink;
    int bHieChanged;

    if (p_stCurrentAnim->uwNumberOfFrames == 0)
        return;

    h_Current3dData = p_stSuperObject->hLinkedObject.p_stCharacter->h_3dData;
    hChannelArray = h_Current3dData->hArrayOfChannels;
    p_stCurrentFrame3d = &h_Current3dData->stFrame3d;

    /* get the old hierarchy couples */
    p_stOldCouples = h_Current3dData->p_stCurrentHieCouples;

    fn_vUpdateFrame(p_stSuperObject, p_stCurrentFrame3d, p_stCurrentAnim, _uwFrameNumber);

    p_stElt3d = p_stCurrentFrame3d->p_stArrayOfElts3d;
    p_stNewCouples = p_stCurrentFrame3d->stHierarchy.d_stCouples;

    if (hChannelArray == NULL)
    {
        if (fn_bIsInFix(p_stSuperObject->ulTypeOfLinkedObject != 2 ? NULL : p_stSuperObject->hLinkedObject.p_stCharacter))
            GAM_fn_vSetEngineInFixMode();
        fn_vInitCSOList(&hChannelArray, h_Current3dData->ulNumberOfChannels);
        if (fn_bIsInFix(p_stSuperObject->ulTypeOfLinkedObject != 2 ? NULL : p_stSuperObject->hLinkedObject.p_stCharacter))
            GAM_fn_vSetEngineInLevelMode();
        h_Current3dData->hArrayOfChannels = hChannelArray;
        h_Current3dData->hFirstActiveChannel = NULL;
    }

    if (p_stOldCouples != p_stNewCouples)
    {
        unsigned int i;

        bHieChanged = 1;
        if (p_stOldCouples)
        {
            i = h_Current3dData->wCurrentHieNbCouples;
            while (i--)
            {
                hChannelArray[p_stOldCouples->wChild].p_stFatherChannel = NULL;
                p_stOldCouples++;
            }
        }

        i = p_stCurrentFrame3d->stHierarchy.ulNbOfCouples;
        h_Current3dData->p_stCurrentHieCouples = p_stNewCouples;
        h_Current3dData->wCurrentHieNbCouples = (unsigned short)i;
        while (i--)
        {
            hChannelArray[p_stNewCouples->wChild].p_stFatherChannel = hChannelArray + p_stNewCouples->wFather;
            p_stNewCouples++;
        }
    }
    else
    {
        bHieChanged = 0;
    }

    p_stStopElt3d = p_stElt3d + p_stCurrentAnim->ucMaxNumberOfElements;
    if (p_stElt3d == p_stStopElt3d)
    {
        p_stNewChannel = NULL;
    }
    else
    {
        ulNextChannelNumber = p_stElt3d->ucChannelNumber;
        p_stNewChannel = (ulNextChannelNumber == 0xFF) ? NULL : hChannelArray + ulNextChannelNumber;
    }

    p_stLastFrameChannel = h_Current3dData->hFirstActiveChannel;
    p_stLastFrameChannelForLink = NULL;

    while (p_stNewChannel || p_stLastFrameChannel)
    {
        if (p_stNewChannel == p_stLastFrameChannel)
        {
            if (bHieChanged)
            {
                if (p_stLastFrameChannel->p_stFatherChannel)
                {
                    if (p_stLastFrameChannel->p_stFatherChannel->hSupObject == NULL)
                    {
                        p_stLastFrameChannel->p_stFatherChannel->hSupObject = PLA_fn_hFindNextFreeSupObj();
                    }
                    PLA_fn_vSuperObjectAddTail(p_stLastFrameChannel->p_stFatherChannel->hSupObject, p_stLastFrameChannel->hSupObject);
                }
                else
                {
                    PLA_fn_vSuperObjectAddTail(p_stSuperObject, p_stLastFrameChannel->hSupObject);
                }
            }
            p_stLastFrameChannelForLink = p_stLastFrameChannel;
            p_stLastFrameChannel = p_stLastFrameChannel->p_stNextActiveChannel;
            p_stElt3d++;
            if (p_stElt3d == p_stStopElt3d)
            {
                p_stNewChannel = NULL;
            }
            else
            {
                ulNextChannelNumber = p_stElt3d->ucChannelNumber;
                p_stNewChannel = (ulNextChannelNumber == 0xFF) ? NULL : hChannelArray + ulNextChannelNumber;
            }
        }
        else if (p_stLastFrameChannel == NULL || (p_stNewChannel != NULL && p_stLastFrameChannel > p_stNewChannel))
        {
            if (p_stNewChannel->hSupObject == NULL)
            {
                p_stNewChannel->hSupObject = PLA_fn_hFindNextFreeSupObj();
            }
            if (p_stNewChannel->p_stFatherChannel)
            {
                if (p_stNewChannel->p_stFatherChannel->hSupObject == NULL)
                {
                    p_stNewChannel->p_stFatherChannel->hSupObject = PLA_fn_hFindNextFreeSupObj();
                }
                PLA_fn_vSuperObjectAddTail(p_stNewChannel->p_stFatherChannel->hSupObject, p_stNewChannel->hSupObject);
            }
            else
            {
                PLA_fn_vSuperObjectAddTail(p_stSuperObject, p_stNewChannel->hSupObject);
            }
            if (p_stLastFrameChannelForLink)
            {
                p_stNewChannel->p_stNextActiveChannel = p_stLastFrameChannelForLink->p_stNextActiveChannel;
                p_stLastFrameChannelForLink->p_stNextActiveChannel = p_stNewChannel;
            }
            else
            {
                p_stNewChannel->p_stNextActiveChannel = h_Current3dData->hFirstActiveChannel;
                h_Current3dData->hFirstActiveChannel = p_stNewChannel;
            }
            p_stLastFrameChannelForLink = p_stNewChannel;
            p_stElt3d++;
            if (p_stElt3d == p_stStopElt3d)
            {
                p_stNewChannel = NULL;
            }
            else
            {
                ulNextChannelNumber = p_stElt3d->ucChannelNumber;
                p_stNewChannel = (ulNextChannelNumber == 0xFF) ? NULL : hChannelArray + ulNextChannelNumber;
            }
        }
        else if (p_stNewChannel == NULL || p_stLastFrameChannel < p_stNewChannel)
        {
            if (p_stLastFrameChannel->hZoomSupObject)
            {
                PLA_M_vIsolateSupObj(p_stLastFrameChannel->hZoomSupObject)
                PLA_fn_vReleaseSupObjInHeap(p_stLastFrameChannel->hZoomSupObject);
                p_stLastFrameChannel->hZoomSupObject = NULL;
            }
            PLA_M_vIsolateSupObj(p_stLastFrameChannel->hSupObject)
            PLA_fn_vReleaseSupObjInHeap(p_stLastFrameChannel->hSupObject);
            p_stLastFrameChannel->hSupObject = NULL;
            if (p_stLastFrameChannelForLink)
            {
                p_stLastFrameChannelForLink->p_stNextActiveChannel = p_stLastFrameChannel->p_stNextActiveChannel;
            }
            else
            {
                h_Current3dData->hFirstActiveChannel = p_stLastFrameChannel->p_stNextActiveChannel;
            }
            p_stLastFrameChannel = p_stLastFrameChannel->p_stNextActiveChannel;
        }
    }

    p_stElt3d = p_stCurrentFrame3d->p_stArrayOfElts3d;
    p_stStopElt3d = p_stElt3d + p_stCurrentAnim->ucMaxNumberOfElements;
    for (; p_stElt3d != p_stStopElt3d; p_stElt3d++)
    {
        p_stElt3d->ucAnimLevel = 0;
    }
}

/* Rayman 2 HieSpObj.h inline accessors and PLA_fn_vReleaseSuperObjectInHeap
   (inlined in retail): the extra inline layer gives retail's saved-register
   order (p_stSuperObject in s3 after the locals). */
inline HIE_tdstSuperObject_* HIE_fn_hGetElementFromSuperObjectTab(HIE_tdstSuperObject_* _hTab, long _lIndex)
{
    return _hTab+_lIndex;
}

inline void PLA_fn_vReleaseSuperObjectInHeap(HIE_tdstSuperObject_* _hSupObj)
{
    GLI_vCleanDispTemporaryDataSPO(_hSupObj);
    if (_hSupObj != HIE_fn_hGetElementFromSuperObjectTab((HIE_tdstSuperObject_*)PLA_g_d_stSupObjHeap, 1024))
        PLA_g_a_wStateOfSupObjHeap[_hSupObj - (HIE_tdstSuperObject_*)PLA_g_d_stSupObjHeap] = 0;
    PLA_g_ulNbAllocInSupObjHeap--;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\PlayAnim\PlayAnim.c lines 2291–2361 */
/* addr: 0x00276dd0  size: 892 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 2291
 *   +0x001c -> line 2294
 *   +0x0020 -> line 2297
 *   +0x0028 -> line 2300
 *   +0x002c -> line 2302
 *   +0x0038 -> line 2303
 *   +0x0040 -> line 2305
 *   +0x0044 -> line 2306
 *   +0x0048 -> line 2307
 *   +0x0050 -> line 2309
 *   +0x0058 -> line 2312
 *   +0x0074 -> line 2313
 *   +0x00b0 -> line 2316
 *   +0x00bc -> line 2319
 *   +0x0170 -> line 2321
 *   +0x01c4 -> line 2322
 *   +0x01c8 -> line 2325
 *   +0x01d4 -> line 2327
 *   +0x0288 -> line 2328
 *   +0x02dc -> line 2329
 *   +0x02e0 -> line 2331
 *   +0x02e4 -> line 2332
 *   +0x02ec -> line 2333
 *   +0x02f0 -> line 2336
 *   +0x02f8 -> line 2337
 *   +0x0308 -> line 2340
 *   +0x0310 -> line 2341
 *   +0x0314 -> line 2344
 *   +0x0320 -> line 2346
 *   +0x0324 -> line 2348
 *   +0x0330 -> line 2351
 *   +0x0338 -> line 2352
 *   +0x033c -> line 2355
 *   +0x0340 -> line 2357
 *   +0x0344 -> line 2356
 *   +0x0348 -> line 2357
 *   +0x034c -> line 2359
 *   +0x0354 -> line 2360
 *   +0x035c -> line 2361
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void PLA_fn_vDesInitAllChildOfCharacter(HIE_tdstSuperObject_* p_stSuperObject, tdstEngineObject_* p_stObject)
{
    tdst3dData_* h_Current3dData;
    tdstAChannel_* p_stChannel;
    tdstAnim3d_* p_stCurrentAnim = NULL;
    tdstAChannel_* hArray;

    if (p_stObject == NULL)
        return;

    h_Current3dData = p_stObject->h_3dData;

    if (h_Current3dData->h_CurrentState)
        p_stCurrentAnim = h_Current3dData->h_CurrentState->p_stAnim;

    p_stChannel = h_Current3dData->hFirstActiveChannel;
    if ((hArray = h_Current3dData->hArrayOfChannels) != NULL)
    {
        while (p_stChannel)
        {
            if (p_stSuperObject && p_stCurrentAnim && p_stCurrentAnim->d_stMorphDataArray)
                MOR_fn_xStopMorph(p_stSuperObject, (short)(p_stChannel - hArray));

            if (p_stChannel->hZoomSupObject)
            {
                PLA_M_vIsolateSupObj(p_stChannel->hZoomSupObject)
                PLA_fn_vReleaseSuperObjectInHeap(p_stChannel->hZoomSupObject);
                p_stChannel->hZoomSupObject = NULL;
            }
            if (p_stChannel->hSupObject)
            {
                PLA_M_vIsolateSupObj(p_stChannel->hSupObject)
                PLA_fn_vReleaseSuperObjectInHeap(p_stChannel->hSupObject);
                p_stChannel->hSupObject = NULL;
            }
            p_stChannel = p_stChannel->p_stNextActiveChannel;
        }
    }
    h_Current3dData->bSkipCurrentFrame = 0;
    if (p_stSuperObject)
        fn_vDesInitAllEvents(p_stSuperObject, NULL, 1);

    fn_vFreeCSOList(&hArray);
    h_Current3dData->hArrayOfChannels = NULL;
    h_Current3dData->hFirstActiveChannel = NULL;

    fn_vFreeArrayOfElts3d(h_Current3dData);

    h_Current3dData->stFrame3d.p_stAnim = NULL;
    if (h_Current3dData->stFrame3d.p_stAngularSpeedMatrix)
    {
        HMU_fn_vFree((void**)&h_Current3dData->stFrame3d.p_stAngularSpeedMatrix, 1);
        h_Current3dData->stFrame3d.p_stAngularSpeedMatrix = NULL;
    }
    h_Current3dData->p_stCurrentHieCouples = NULL;
    h_Current3dData->wCurrentHieNbCouples = 0;
    h_Current3dData->ucFlagModifState = 1;
    h_Current3dData->bSkipCurrentFrame = 0;
    if (p_stSuperObject)
        fn_vRemoveAllSubAnimations(p_stSuperObject);
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\PlayAnim\PlayAnim.c lines 2372–2401 */
/* addr: 0x00276d30  size: 148 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 2372
 *   +0x0010 -> line 2379
 *   +0x0020 -> line 2381
 *   +0x0034 -> line 2388
 *   +0x0040 -> line 2393
 *   +0x0044 -> line 2394
 *   +0x005c -> line 2395
 *   +0x0060 -> line 2396
 *   +0x0064 -> line 2397
 *   +0x0068 -> line 2399
 *   +0x0070 -> line 2400
 *   +0x0080 -> line 2401
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void PLA_fn_vRefreshGlobalMatrixOfAnimsHierarchy(HIE_tdstSuperObject_* _hSprObj)
{
    HIE_tdstSuperObject_* hChild;

    if ((_hSprObj->ulTypeOfLinkedObject & 0x19) == 0) { return; }
    MAT_fn_vCompose(_hSprObj->hGlobalMatrix, _hSprObj->hFatherDyn->hGlobalMatrix, _hSprObj->hLocalMatrix);
    for (hChild = _hSprObj->hFirstElementDyn; hChild != NULL; hChild = hChild->hNextBrotherDyn) {
        hChild->hFatherDyn = _hSprObj;
        if (hChild->hNextBrotherDyn && hChild->hNextBrotherDyn == hChild->hPrevBrotherDyn) {
            hChild->hNextBrotherDyn = NULL;
            hChild->hPrevBrotherDyn = NULL;
        }
        PLA_fn_vRefreshGlobalMatrixOfAnimsHierarchy(hChild);
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\PlayAnim\PlayAnim.c lines 2412–2429 */
/* addr: 0x00276c90  size: 156 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 2412
 *   +0x0010 -> line 2416
 *   +0x0058 -> line 2419
 *   +0x0064 -> line 2426
 *   +0x0070 -> line 2427
 *   +0x0084 -> line 2428
 *   +0x0088 -> line 2429
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
static inline unsigned char PLA_fn_uDeformHelper(HIE_tdstSuperObject_* _hSprObj)
{
    if (_hSprObj->ulTypeOfLinkedObject == 2) {
        if (_hSprObj->hLinkedObject.p_stCharacter->h_3dData->stFrame3d.stDeformation.ulNbOfDeformationLinks != 0) { return 1; } else { return 0; }
    }
    return 0;
}

void PLA_fn_vRefreshGlobalMatrixUnderCharacter(HIE_tdstSuperObject_* _hSprObj)
{
    unsigned int lResult;
    HIE_tdstSuperObject_* hChild;
    if ((lResult = fn_ulStandardGameGetCustomBitsSO(_hSprObj) & 2) || PLA_fn_uDeformHelper(_hSprObj)) {
        hChild = _hSprObj->hFirstElementDyn;
        while (hChild != NULL) {
            hChild->hFatherDyn = _hSprObj;
            PLA_fn_vRefreshGlobalMatrixOfAnimsHierarchy(hChild);
            hChild = hChild->hNextBrotherDyn;
        }
    }
}

/* Not original source: retail expands PLA_bCheckDistForInterpol and
   PLA_fn_vStopCurrentMorphAnim inline here (each on one source line) while
   also emitting them out of line; these copies give the inlined forms. */
inline unsigned char PLA_bCheckDistForInterpolInline(HIE_tdstSuperObject_* p_stActorSO)
{
    unsigned char i;
    float xResult;
    tdst3dData_* h_Current3dData;
    float xZ, xY, xX;
    float xSqrNorm, xNorm;
    UV3 stDiff;
    UV3 stCamPos;
    HIE_tdstSuperObject_* hCam;

    xResult = 3.402822e38f;
    h_Current3dData = p_stActorSO->hLinkedObject.p_stCharacter->h_3dData;
    for (i = 0; i < g_stEngineStructure.ucNumberOfPlayersInMultiMode; i++)
    {
        float *pZ;
        float *pY;
        hCam = CAM_fn_hGetActiveCamera(i);
        {
            int *pPos = (int *)&p_stActorSO->hGlobalMatrix->stTransformMatrix.stCol_3;
            stDiff.i[0] = pPos[0];
            stDiff.i[1] = pPos[1];
            stDiff.i[2] = pPos[2];
        }
        {
            int *pPos = (int *)&hCam->hGlobalMatrix->stTransformMatrix.stCol_3;
            stCamPos.i[0] = pPos[0];
            stCamPos.i[1] = pPos[1];
            stCamPos.i[2] = pPos[2];
        }
        pY = &stDiff.v.xY;
        pZ = &stDiff.v.xZ;
        stDiff.v.xX -= stCamPos.v.xX;
        *pY -= stCamPos.v.xY;
        *pZ -= stCamPos.v.xZ;
        xZ = *pZ; xY = *pY; xX = stDiff.v.xX;
        MTH_SQR3_TO(xSqrNorm, xX, xY, xZ) MTH_SQRT_TO(xNorm, xSqrNorm)
        if (xNorm < xResult)
            xResult = xNorm;
    }
    return (xResult < h_Current3dData->xDistNoInterpol);
}

inline unsigned int PLA_fn_ulFrameTime(unsigned int ulStartTime, float xFrame, tdstState_* h_State)
{
    return (unsigned int)((float)ulStartTime + 1000.0f * xFrame / (float)fn_scGetSpeedInState(h_State));
}

inline void PLA_fn_vStopCurrentMorphAnimInline(HIE_tdstSuperObject_* p_stSuperObject)
{
    tdst3dData_* h_Current3dData;
    tdstAnim3d_* p_stCurrentAnim;
    int i;

    h_Current3dData = p_stSuperObject->hLinkedObject.p_stCharacter->h_3dData;
    p_stCurrentAnim = h_Current3dData->h_CurrentState->p_stAnim;

    if (p_stCurrentAnim && p_stCurrentAnim->d_stMorphDataArray && h_Current3dData->stFrame3d.p_stArrayOfElts3d)
    {
        for (i = 0; i < p_stCurrentAnim->ucMaxNumberOfElements; i++)
        {
            MOR_fn_xStopMorph(p_stSuperObject, h_Current3dData->stFrame3d.p_stArrayOfElts3d[i].ucChannelNumber);
        }
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\PlayAnim\PlayAnim.c lines 2467–2648 */
/* addr: 0x00276460  size: 2088 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 2467
 *   +0x004c -> line 2468
 *   +0x0054 -> line 2475
 *   +0x0068 -> line 2476
 *   +0x0070 -> line 2478
 *   +0x0078 -> line 2480
 *   +0x0088 -> line 2492
 *   +0x0090 -> line 2499
 *   +0x01bc -> line 2508
 *   +0x01c0 -> line 2505
 *   +0x01c4 -> line 2508
 *   +0x01d8 -> line 2509
 *   +0x01e0 -> line 2510
 *   +0x01f4 -> line 2511
 *   +0x01fc -> line 2513
 *   +0x0204 -> line 2519
 *   +0x023c -> line 2520
 *   +0x0280 -> line 2521
 *   +0x0288 -> line 2522
 *   +0x028c -> line 2521
 *   +0x0298 -> line 2522
 *   +0x02a4 -> line 2523
 *   +0x02b4 -> line 2524
 *   +0x02bc -> line 2525
 *   +0x02c8 -> line 2530
 *   +0x030c -> line 2531
 *   +0x0310 -> line 2530
 *   +0x0314 -> line 2531
 *   +0x0318 -> line 2530
 *   +0x031c -> line 2531
 *   +0x0350 -> line 2532
 *   +0x0358 -> line 2533
 *   +0x035c -> line 2532
 *   +0x0368 -> line 2533
 *   +0x0374 -> line 2534
 *   +0x0388 -> line 2538
 *   +0x03b8 -> line 2540
 *   +0x03c0 -> line 2542
 *   +0x03c8 -> line 2546
 *   +0x03f0 -> line 2547
 *   +0x03f4 -> line 2548
 *   +0x03f8 -> line 2551
 *   +0x03fc -> line 2553
 *   +0x0400 -> line 2552
 *   +0x0404 -> line 2551
 *   +0x040c -> line 2553
 *   +0x0410 -> line 2552
 *   +0x0414 -> line 2551
 *   +0x0418 -> line 2553
 *   +0x041c -> line 2552
 *   +0x0420 -> line 2553
 *   +0x0430 -> line 2554
 *   +0x0434 -> line 2555
 *   +0x043c -> line 2556
 *   +0x0440 -> line 2557
 *   +0x0444 -> line 2559
 *   +0x0448 -> line 2561
 *   +0x04f4 -> line 2564
 *   +0x04f8 -> line 2566
 *   +0x0500 -> line 2570
 *   +0x0514 -> line 2571
 *   +0x051c -> line 2572
 *   +0x0530 -> line 2573
 *   +0x0538 -> line 2579
 *   +0x0540 -> line 2582
 *   +0x0548 -> line 2584
 *   +0x0550 -> line 2588
 *   +0x0554 -> line 2592
 *   +0x05b8 -> line 2594
 *   +0x05d8 -> line 2601
 *   +0x0610 -> line 2602
 *   +0x0658 -> line 2603
 *   +0x0670 -> line 2604
 *   +0x0680 -> line 2609
 *   +0x0684 -> line 2607
 *   +0x0694 -> line 2608
 *   +0x0698 -> line 2609
 *   +0x06a8 -> line 2610
 *   +0x06ac -> line 2611
 *   +0x06b4 -> line 2612
 *   +0x06b8 -> line 2613
 *   +0x06bc -> line 2615
 *   +0x06c0 -> line 2616
 *   +0x06c4 -> line 2618
 *   +0x0770 -> line 2620
 *   +0x0778 -> line 2623
 *   +0x077c -> line 2625
 *   +0x0780 -> line 2624
 *   +0x0784 -> line 2625
 *   +0x078c -> line 2629
 *   +0x0790 -> line 2631
 *   +0x0798 -> line 2633
 *   +0x079c -> line 2636
 *   +0x07a0 -> line 2633
 *   +0x07a4 -> line 2634
 *   +0x07a8 -> line 2635
 *   +0x07ac -> line 2636
 *   +0x07b0 -> line 2639
 *   +0x07bc -> line 2641
 *   +0x07d8 -> line 2645
 *   +0x07e8 -> line 2647
 *   +0x07ec -> line 2648
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
unsigned char PLA_fn_bSetNewState(HIE_tdstSuperObject_* p_stSuperObject, tdstState_* h_WantedState, unsigned char _bForce, unsigned char _bHandleSkippedEventsIfRelevant, unsigned char _bIgnoreTransitions, unsigned int ulNbFrameForIntermAnim, float xNLParameter, unsigned char bProportionnal)
{
    tdstState_* h_CurrentState;
    tdst3dData_* h_Current3dData;
    tdstState_* h_ResultState;
    tdstTransition_* h_Transition;
    unsigned short uwFirstFrameInTargetState;
    float xFirstFrameInTargetState;
    int lNewStartTime;
    float xForcedFrame;
    /* State.c prototypes; the file-scope fn_hIfExistTransitionalWithTargetState
       declaration lacks the target-state parameter retail passes in a1. */
    tdstState_* fn_hGetStateToGoInTransition(tdstTransition_* h_Transition);
    unsigned char fn_ucGetLinkingTypeInTransition(tdstTransition_* h_Transition);
    tdstTransition_* fn_hIfExistTransitionalWithTargetState(tdstState_* h_State, tdstState_* h_TargetState);

    h_Current3dData = p_stSuperObject->hLinkedObject.p_stCharacter->h_3dData;

    if (h_WantedState == h_Current3dData->h_FirstStateOfAction && !_bForce)
        return 1;

    if (!_bIgnoreTransitions)
    {
        h_Transition = fn_hIfExistTransitionalWithTargetState(h_Current3dData->h_WantedState, h_WantedState);

        if (!h_Transition)
        {
            h_CurrentState = h_Current3dData->h_CurrentState;
            if (ulNbFrameForIntermAnim && h_CurrentState != h_WantedState && PLA_bCheckDistForInterpolInline(p_stSuperObject) && !h_CurrentState->p_stAnim->ucFlagMergeAnim)
            {
                xFirstFrameInTargetState = 0.0f;
                uwFirstFrameInTargetState = 0;
                if (fn_hIfExistProhibitedState(h_Current3dData->h_WantedState, h_WantedState))
                    return 0;
                if (h_Current3dData->h_WantedState->ucTransitionStatusFlag == 1)
                    return 0;

                if (bProportionnal == 1)
                {
                    xFirstFrameInTargetState = h_Current3dData->xCurrentFrame;
                    xFirstFrameInTargetState *= (float)h_WantedState->p_stAnim->uwNumberOfFrames;
                    xFirstFrameInTargetState /= (float)h_CurrentState->p_stAnim->uwNumberOfFrames;
                    uwFirstFrameInTargetState = MTH_M_xRealToLong(xFirstFrameInTargetState) + ulNbFrameForIntermAnim;
                    if (uwFirstFrameInTargetState >= h_WantedState->p_stAnim->uwNumberOfFrames)
                        uwFirstFrameInTargetState = uwFirstFrameInTargetState % h_WantedState->p_stAnim->uwNumberOfFrames;
                }
                else if (bProportionnal == 2)
                {
                    float xCurrentFrame = h_Current3dData->xCurrentFrame;
                    xFirstFrameInTargetState = 1.0f - xCurrentFrame / (float)h_CurrentState->p_stAnim->uwNumberOfFrames;
                    xFirstFrameInTargetState *= (float)h_WantedState->p_stAnim->uwNumberOfFrames;
                    uwFirstFrameInTargetState = MTH_M_xRealToLong(xFirstFrameInTargetState) + ulNbFrameForIntermAnim;
                    if (uwFirstFrameInTargetState >= h_WantedState->p_stAnim->uwNumberOfFrames)
                        uwFirstFrameInTargetState = uwFirstFrameInTargetState % h_WantedState->p_stAnim->uwNumberOfFrames;
                }

                h_ResultState = fn_hMergeAnimForInterpolation(h_CurrentState->p_stAnim, (unsigned short)MTH_M_xRealToLong(h_Current3dData->xCurrentFrame), h_WantedState, uwFirstFrameInTargetState, p_stSuperObject, ulNbFrameForIntermAnim, xNLParameter);

                if (!h_ResultState)
                {
                    if (bProportionnal)
                    {
                        if (xFirstFrameInTargetState > (float)(h_WantedState->p_stAnim->uwNumberOfFrames - 1))
                            xFirstFrameInTargetState = (float)(h_WantedState->p_stAnim->uwNumberOfFrames - 1);
                        h_Current3dData->xForcedFrame = xFirstFrameInTargetState;

                        lNewStartTime = g_stEngineStructure.stEngineTimer.ulCurrentTimerCount - h_Current3dData->ulStartTime;
                        lNewStartTime *= h_WantedState->p_stAnim->uwNumberOfFrames;
                        lNewStartTime /= h_Current3dData->h_CurrentState->p_stAnim->uwNumberOfFrames;
                        lNewStartTime = g_stEngineStructure.stEngineTimer.ulCurrentTimerCount - lNewStartTime;
                        if (lNewStartTime < 0)
                            lNewStartTime = 0;
                        h_Current3dData->ulStartTime = lNewStartTime;

                        h_Current3dData->xLastFrame = xFirstFrameInTargetState;

                        h_Current3dData->ulTimePreviousFrame = PLA_fn_ulFrameTime(h_Current3dData->ulStartTime, xFirstFrameInTargetState, h_WantedState);
                    }
                    h_ResultState = h_WantedState;
                }
            }
            else
            {
                if (fn_hIfExistProhibitedState(h_Current3dData->h_WantedState, h_WantedState))
                    return 0;
                if (h_Current3dData->h_WantedState->ucTransitionStatusFlag == 1)
                    return 0;
                h_ResultState = h_WantedState;
            }
        }
        else
        {
            h_ResultState = fn_hGetStateToGoInTransition(h_Transition);
        }
    }
    else
    {
        h_ResultState = h_WantedState;
        h_Transition = NULL;
    }

    PLA_fn_vStopCurrentMorphAnimInline(p_stSuperObject);

    if (h_Transition && fn_ucGetLinkingTypeInTransition(h_Transition) == 1)
    {
        xForcedFrame = h_Current3dData->xCurrentFrame;
        xForcedFrame *= (float)h_ResultState->p_stAnim->uwNumberOfFrames;
        xForcedFrame /= (float)h_Current3dData->h_CurrentState->p_stAnim->uwNumberOfFrames;
        if (MTH_M_xRealToLong(xForcedFrame) >= h_ResultState->p_stAnim->uwNumberOfFrames)
            xForcedFrame = (float)(h_ResultState->p_stAnim->uwNumberOfFrames - 1);

        lNewStartTime = g_stEngineStructure.stEngineTimer.ulCurrentTimerCount - h_Current3dData->ulStartTime;
        lNewStartTime *= h_ResultState->p_stAnim->uwNumberOfFrames;
        lNewStartTime /= h_Current3dData->h_CurrentState->p_stAnim->uwNumberOfFrames;
        lNewStartTime = g_stEngineStructure.stEngineTimer.ulCurrentTimerCount - lNewStartTime;
        if (lNewStartTime < 0)
            lNewStartTime = 0;
        h_Current3dData->ulStartTime = lNewStartTime;

        h_Current3dData->xForcedFrame = xForcedFrame;
        h_Current3dData->xLastFrame = xForcedFrame;

        h_Current3dData->ulTimePreviousFrame = PLA_fn_ulFrameTime(h_Current3dData->ulStartTime, xForcedFrame, h_ResultState);
    }
    else
    {
        h_Current3dData->ulTimeDelay = 0;
        h_Current3dData->xCurrentFrame = 0.0f;
        h_Current3dData->ulTimePreviousFrame = g_stEngineStructure.stEngineTimer.ulCurrentTimerCount;
    }

    h_Current3dData->bSkipCurrentFrame = 0;
    h_Current3dData->uwNbEngineFrameSinceLastMechEvent = 0xFFFF;
    h_Current3dData->h_StateInLastFrame = h_Current3dData->h_CurrentState;
    h_Current3dData->h_WantedState = h_ResultState;
    h_Current3dData->h_FirstStateOfAction = h_WantedState;
    h_Current3dData->ucFlagModifState = 1;

    if (h_ResultState->p_stAnim)
        h_Current3dData->ucFlagEndOfAnim = (h_ResultState->p_stAnim->uwNumberOfFrames == MTH_M_xRealToLong(h_Current3dData->xForcedFrame));

    PLA_fn_bDoAnimPlayerForCharacter(p_stSuperObject, 0, _bHandleSkippedEventsIfRelevant);

    return 1;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\PlayAnim\PlayAnim.c lines 2658–2695 */
/* addr: 0x00276320  size: 312 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 2658
 *   +0x0018 -> line 2659
 *   +0x0020 -> line 2665
 *   +0x0034 -> line 2667
 *   +0x003c -> line 2670
 *   +0x0058 -> line 2671
 *   +0x0074 -> line 2686
 *   +0x0078 -> line 2676
 *   +0x007c -> line 2677
 *   +0x0080 -> line 2679
 *   +0x0088 -> line 2680
 *   +0x0090 -> line 2681
 *   +0x0094 -> line 2682
 *   +0x0098 -> line 2683
 *   +0x009c -> line 2686
 *   +0x00b8 -> line 2687
 *   +0x00e4 -> line 2688
 *   +0x00e8 -> line 2690
 *   +0x00ec -> line 2687
 *   +0x00f0 -> line 2688
 *   +0x00f8 -> line 2692
 *   +0x0104 -> line 2688
 *   +0x010c -> line 2689
 *   +0x0110 -> line 2690
 *   +0x0114 -> line 2692
 *   +0x011c -> line 2694
 *   +0x0120 -> line 2695
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
unsigned char PLA_fn_bSetNewStateWithRandom(HIE_tdstSuperObject_* p_stSuperObject, tdstState_* h_WantedState)
{
    unsigned short uwFrameNumber;
    unsigned char ucFrameNumber;
    tdst3dData_* h_Current3dData;

    h_Current3dData = p_stSuperObject->hLinkedObject.p_stCharacter->h_3dData;
    if (h_WantedState == h_Current3dData->h_FirstStateOfAction)
    {
        return 1;
    }
    fn_hIfExistTransitionalWithTargetState(h_Current3dData->h_WantedState);
    if (fn_hIfExistProhibitedState(h_Current3dData->h_WantedState, h_WantedState))
    {
        return 0;
    }
    if (h_Current3dData->h_WantedState->ucTransitionStatusFlag == 1)
    {
        return 0;
    }
    h_Current3dData->uwNbEngineFrameSinceLastMechEvent = 0xFFFF;
    h_Current3dData->ulStartTime = 0;
    h_Current3dData->h_StateInLastFrame = h_Current3dData->h_CurrentState;
    h_WantedState->p_stAnim->ucFlagMergeAnim = 0;
    h_Current3dData->h_WantedState = h_WantedState;
    h_Current3dData->h_FirstStateOfAction = h_WantedState;
    h_Current3dData->ucFlagModifState = 1;
    ucFrameNumber = (unsigned char)RND_fn_ulGetUnsignedLongRandomValue(g_Randomhandle, 0, h_Current3dData->h_WantedState->p_stAnim->uwNumberOfFrames - 1);
    uwFrameNumber = (unsigned short)(unsigned int)ucFrameNumber;
    h_Current3dData->xForcedFrame = (float)(unsigned int)ucFrameNumber;
    h_Current3dData->xLastFrame = (float)(uwFrameNumber - 1);
    h_Current3dData->ulTimeDelay = 0;
    h_Current3dData->ulTimePreviousFrame = g_stEngineStructure.stEngineTimer.ulCurrentTimerCount;
    PLA_fn_bDoAnimPlayerForCharacter(p_stSuperObject, 0, 0);
    return 1;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\PlayAnim\PlayAnim.c lines 2704–2759 */
/* addr: 0x00276190  size: 392 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 2704
 *   +0x0004 -> line 2711
 *   +0x0008 -> line 2704
 *   +0x0024 -> line 2705
 *   +0x002c -> line 2711
 *   +0x0034 -> line 2706
 *   +0x0038 -> line 2707
 *   +0x003c -> line 2706
 *   +0x0044 -> line 2711
 *   +0x004c -> line 2713
 *   +0x0064 -> line 2714
 *   +0x006c -> line 2718
 *   +0x0074 -> line 2721
 *   +0x007c -> line 2722
 *   +0x008c -> line 2724
 *   +0x0094 -> line 2729
 *   +0x0098 -> line 2730
 *   +0x00a0 -> line 2732
 *   +0x00a4 -> line 2729
 *   +0x00a8 -> line 2730
 *   +0x00ac -> line 2729
 *   +0x00b0 -> line 2730
 *   +0x00c0 -> line 2732
 *   +0x00c4 -> line 2733
 *   +0x00cc -> line 2735
 *   +0x00d0 -> line 2738
 *   +0x00d8 -> line 2741
 *   +0x00e4 -> line 2742
 *   +0x00f0 -> line 2746
 *   +0x0124 -> line 2747
 *   +0x012c -> line 2748
 *   +0x0130 -> line 2749
 *   +0x0134 -> line 2750
 *   +0x0140 -> line 2755
 *   +0x0148 -> line 2750
 *   +0x014c -> line 2755
 *   +0x0150 -> line 2750
 *   +0x0154 -> line 2755
 *   +0x015c -> line 2758
 *   +0x0168 -> line 2759
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void PLA_fn_vSetCurrFrame(HIE_tdstSuperObject_* p_stSuperObject, short _wFrame)
{
    int lValue;
    unsigned short uwMaxFrame;
    tdst3dData_* h_Current3dData;
    unsigned char ucFrameRate;
    unsigned char ucFrameRate2;

    h_Current3dData = p_stSuperObject->hLinkedObject.p_stCharacter->h_3dData;
    uwMaxFrame = h_Current3dData->h_CurrentState->p_stAnim->uwNumberOfFrames;
    ucFrameRate2 = h_Current3dData->ucFrameRate;
    ucFrameRate = ucFrameRate2;

    if (_wFrame == -32768)
    {
        _wFrame = (short)RND_fn_ulGetUnsignedLongRandomValue(g_Randomhandle, 0, uwMaxFrame - 1);
    }
    else if (_wFrame < 0)
    {
        _wFrame = 0;
    }
    else if (_wFrame >= uwMaxFrame)
    {
        _wFrame = uwMaxFrame - 1;
    }

    h_Current3dData->xForcedFrame = (float)_wFrame;
    h_Current3dData->xLastFrame = (float)(_wFrame - 1);
    h_Current3dData->ucFlagModifState = 1;
    h_Current3dData->h_WantedState = h_Current3dData->h_CurrentState;
    h_Current3dData->ucFlagEndOfAnim = 0;
    h_Current3dData->ucFlagEndState = 0;

    if (!ucFrameRate2)
    {
        ucFrameRate = (unsigned char)fn_scGetSpeedInState(h_Current3dData->h_CurrentState);
        fn_v3dDataSetFrameRate(h_Current3dData, ucFrameRate);
    }

    lValue = g_stEngineStructure.stEngineTimer.ulCurrentTimerCount - (_wFrame * 1000) / ucFrameRate;
    if (lValue < 0)
        lValue = 0;
    h_Current3dData->ulStartTime = lValue;
    h_Current3dData->ulTimePreviousFrame = g_stEngineStructure.stEngineTimer.ulCurrentTimerCount - 1000 / ucFrameRate;

    PLA_fn_bDoAnimPlayerForCharacter(p_stSuperObject, 0, 0);

    fn_v3dDataSetFrameRate(h_Current3dData, ucFrameRate2);
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\PlayAnim\PlayAnim.c lines 2771–2772 */
/* addr: 0x00276170  size: 24 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 2771
 *   +0x0010 -> line 2772
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
unsigned short PLA_fn_uwGetNbFrameInCurrAnim(HIE_tdstSuperObject_* p_stSuperObject)
{
    return p_stSuperObject->hLinkedObject.p_stCharacter->h_3dData->h_CurrentState->p_stAnim->uwNumberOfFrames;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\PlayAnim\PlayAnim.c lines 2784–2827 */
/* addr: 0x00276030  size: 316 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 2784
 *   +0x001c -> line 2785
 *   +0x0024 -> line 2787
 *   +0x0034 -> line 2788
 *   +0x003c -> line 2790
 *   +0x0040 -> line 2791
 *   +0x0048 -> line 2795
 *   +0x004c -> line 2794
 *   +0x0050 -> line 2795
 *   +0x0054 -> line 2797
 *   +0x0058 -> line 2799
 *   +0x0064 -> line 2804
 *   +0x00a4 -> line 2805
 *   +0x00ac -> line 2806
 *   +0x00b0 -> line 2809
 *   +0x00c0 -> line 2811
 *   +0x00c8 -> line 2812
 *   +0x00d0 -> line 2814
 *   +0x00d8 -> line 2817
 *   +0x00e0 -> line 2821
 *   +0x00ec -> line 2823
 *   +0x0104 -> line 2824
 *   +0x0110 -> line 2825
 *   +0x011c -> line 2826
 *   +0x0120 -> line 2827
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
int PLA_fn_vInitNewState(HIE_tdstSuperObject_* p_stSuperObject, tdstState_* h_State)
{
    unsigned char bBTLevel;
    tdst3dData_* h_Current3dData;

    h_Current3dData = p_stSuperObject->hLinkedObject.p_stCharacter->h_3dData;
    if (h_Current3dData->h_Family->hForStateArray.hFirstElementOpt == NULL)
    {
        return 0;
    }
    h_Current3dData->ucFlagEndState = 0;
    h_Current3dData->ucFlagModifState = 1;
    h_Current3dData->xCurrentFrame = 0.0f;
    h_Current3dData->xLastFrame = -1.0f;
    h_Current3dData->h_WantedState = h_State;
    if (h_State->p_stAnim != NULL)
    {
        bBTLevel = 0;
        if (fn_bIsInFix(p_stSuperObject->ulTypeOfLinkedObject != 2 ? NULL : p_stSuperObject->hLinkedObject.p_stCharacter) && !GAM_fn_bIsEngineInFixMode())
        {
            GAM_fn_vSetEngineInFixMode();
            bBTLevel = 1;
        }
        fn_vAllocArrayOfElts3d(h_Current3dData, h_State->p_stAnim->ucMaxNumberOfElements);
        if (bBTLevel)
        {
            GAM_fn_vSetEngineInLevelMode();
        }
    }
    else
    {
        fn_vFreeArrayOfElts3d(h_Current3dData);
    }
    h_Current3dData->h_CurrentState = h_State;
    fn_vUpdateCurrentActivationForCharacter(p_stSuperObject);
    h_Current3dData->h_FirstStateOfAction = h_State;
    fn_v3dDataSetFrameRate(h_Current3dData, (unsigned char)fn_scGetSpeedInState(h_State));
    if (h_State->p_stAnim != NULL)
    {
        fn_vInitAllEvents(p_stSuperObject, 0);
    }
    return 1;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\PlayAnim\PlayAnim.c lines 2838–2854 */
/* addr: 0x00275fa0  size: 144 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 2838
 *   +0x0014 -> line 2839
 *   +0x001c -> line 2842
 *   +0x0030 -> line 2845
 *   +0x0038 -> line 2847
 *   +0x0040 -> line 2849
 *   +0x005c -> line 2850
 *   +0x0078 -> line 2853
 *   +0x007c -> line 2854
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
int PLA_fn_bTestNewState(HIE_tdstSuperObject_* p_stSuperObject, tdstState_* h_WantedState)
{
    tdst3dData_* h_Current3dData;

    h_Current3dData = p_stSuperObject->hLinkedObject.p_stCharacter->h_3dData;
    if (h_WantedState == h_Current3dData->h_FirstStateOfAction)
    {
        return 1;
    }
    else
    {
        if (!fn_hIfExistTransitionalWithTargetState(h_Current3dData->h_WantedState))
        {
            if (fn_hIfExistProhibitedState(h_Current3dData->h_WantedState, h_WantedState))
            {
                return 0;
            }
            if (h_Current3dData->h_WantedState->ucTransitionStatusFlag == 1)
            {
                return 0;
            }
        }
        return 1;
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\PlayAnim\PlayAnim.c lines 2867–2870 */
/* addr: 0x00275f80  size: 24 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 2867
 *   +0x0010 -> line 2870
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
int PLA_fn_bTestCurrentAction(HIE_tdstSuperObject_* p_stSuperObject, tdstState_* h_FirstStateOfAction)
{
    return h_FirstStateOfAction == p_stSuperObject->hLinkedObject.p_stCharacter->h_3dData->h_FirstStateOfAction;
}

#define MTH3D_M_vCopyVector(_VDst, _VSrc) \
    { ((int*)(_VDst))[0] = ((int*)(_VSrc))[0]; ((int*)(_VDst))[1] = ((int*)(_VSrc))[1]; ((int*)(_VDst))[2] = ((int*)(_VSrc))[2]; }

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\PlayAnim\PlayAnim.c lines 2896–2985 */
/* addr: 0x002759d0  size: 1452 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 2896
 *   +0x0024 -> line 2905
 *   +0x002c -> line 2902
 *   +0x0030 -> line 2905
 *   +0x0034 -> line 2902
 *   +0x0040 -> line 2907
 *   +0x0048 -> line 2909
 *   +0x0050 -> line 2912
 *   +0x005c -> line 2917
 *   +0x0060 -> line 2914
 *   +0x0064 -> line 2917
 *   +0x0068 -> line 2914
 *   +0x006c -> line 2917
 *   +0x0070 -> line 2914
 *   +0x0078 -> line 2917
 *   +0x0080 -> line 2919
 *   +0x0088 -> line 2920
 *   +0x0090 -> line 2922
 *   +0x00d4 -> line 2923
 *   +0x00d8 -> line 2924
 *   +0x0100 -> line 2926
 *   +0x0110 -> line 2927
 *   +0x0128 -> line 2928
 *   +0x0148 -> line 2931
 *   +0x014c -> line 2932
 *   +0x0154 -> line 2933
 *   +0x0158 -> line 2931
 *   +0x0160 -> line 2932
 *   +0x0164 -> line 2931
 *   +0x0168 -> line 2932
 *   +0x016c -> line 2931
 *   +0x0174 -> line 2932
 *   +0x0190 -> line 2933
 *   +0x01d4 -> line 2936
 *   +0x01f4 -> line 2937
 *   +0x0234 -> line 2938
 *   +0x0254 -> line 2941
 *   +0x0258 -> line 2942
 *   +0x0260 -> line 2943
 *   +0x0264 -> line 2941
 *   +0x026c -> line 2942
 *   +0x0270 -> line 2941
 *   +0x0274 -> line 2942
 *   +0x0278 -> line 2941
 *   +0x0280 -> line 2942
 *   +0x029c -> line 2943
 *   +0x02e0 -> line 2947
 *   +0x0364 -> line 2948
 *   +0x036c -> line 2956
 *   +0x0370 -> line 2954
 *   +0x0374 -> line 2956
 *   +0x0388 -> line 2957
 *   +0x0390 -> line 2959
 *   +0x03b0 -> line 2960
 *   +0x03b8 -> line 2963
 *   +0x03cc -> line 2967
 *   +0x03dc -> line 2969
 *   +0x03e4 -> line 2970
 *   +0x03ec -> line 2972
 *   +0x0430 -> line 2974
 *   +0x0458 -> line 2975
 *   +0x0460 -> line 2977
 *   +0x0464 -> line 2975
 *   +0x046c -> line 2977
 *   +0x0470 -> line 2975
 *   +0x0474 -> line 2977
 *   +0x04a8 -> line 2979
 *   +0x0574 -> line 2981
 *   +0x0580 -> line 2984
 *   +0x0584 -> line 2985
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
MTH3D_tdstVector_* PLA_fn_stGetLinearSpeedVector(HIE_tdstSuperObject_* p_stSuperObject, float xLastFrame)
{
    int i;
    tdst3dData_* h_Current3dData;
    tdstAnim3d_* p_stCurrentAnim;
    short wLastFrame;
    int iFramePassed;
    static MTH3D_tdstVector_ stSpeedVector;
    MTH3D_tdstVector_* p_stVector;
    float xRatio;
    float xInvFramePassed;

    wLastFrame = (short)xLastFrame;

    h_Current3dData = p_stSuperObject->hLinkedObject.p_stCharacter->h_3dData;

    p_stCurrentAnim = h_Current3dData->h_CurrentState->p_stAnim;

    if (p_stCurrentAnim != NULL)
    {
        if (h_Current3dData->bDiscreetSpeed)
        {
            stSpeedVector.xX = 0.0f; stSpeedVector.xY = 0.0f; stSpeedVector.xZ = 0.0f;

            for (i = wLastFrame + 2; i <= (unsigned short)MTH_M_xRealToLong(h_Current3dData->xCurrentFrame); i++)
            {
                p_stVector = fn_p_stGetLinearSpeedVector(p_stCurrentAnim, (unsigned short)i);
                if (p_stVector != NULL)
                {
                    stSpeedVector.xX = stSpeedVector.xX + p_stVector->xX; stSpeedVector.xY = stSpeedVector.xY + p_stVector->xY; stSpeedVector.xZ = stSpeedVector.xZ + p_stVector->xZ;
                }
            }

            p_stVector = fn_p_stGetLinearSpeedVector(p_stCurrentAnim, (unsigned short)(wLastFrame + 1));
            xRatio = 1.0f - (xLastFrame - (float)wLastFrame);
            if (p_stVector != NULL && xRatio > 0.0f)
            {
                MTH3D_tdstVector_ stCopy;
                MTH3D_M_vCopyVector(&stCopy, p_stVector);
                stCopy.xX = xRatio * stCopy.xX; stCopy.xY = xRatio * stCopy.xY; stCopy.xZ = xRatio * stCopy.xZ;
                stSpeedVector.xX = stSpeedVector.xX + stCopy.xX; stSpeedVector.xY = stSpeedVector.xY + stCopy.xY; stSpeedVector.xZ = stSpeedVector.xZ + stCopy.xZ;
            }

            p_stVector = fn_p_stGetLinearSpeedVector(p_stCurrentAnim, (unsigned short)((unsigned short)MTH_M_xRealToLong(h_Current3dData->xCurrentFrame) + 1));
            xRatio = h_Current3dData->xCurrentFrame - (float)(unsigned short)MTH_M_xRealToLong(h_Current3dData->xCurrentFrame);
            if (p_stVector != NULL && xRatio > 0.0f)
            {
                MTH3D_tdstVector_ stCopy;
                MTH3D_M_vCopyVector(&stCopy, p_stVector);
                stCopy.xX = xRatio * stCopy.xX; stCopy.xY = xRatio * stCopy.xY; stCopy.xZ = xRatio * stCopy.xZ;
                stSpeedVector.xX = stSpeedVector.xX + stCopy.xX; stSpeedVector.xY = stSpeedVector.xY + stCopy.xY; stSpeedVector.xZ = stSpeedVector.xZ + stCopy.xZ;
            }

            xInvFramePassed = 1.0f / ((float)g_stEngineStructure.stEngineTimer.ulUsefulDeltaTime / 1000.0f);
            stSpeedVector.xX = xInvFramePassed * stSpeedVector.xX; stSpeedVector.xY = xInvFramePassed * stSpeedVector.xY; stSpeedVector.xZ = xInvFramePassed * stSpeedVector.xZ;
        }
        else
        {
            iFramePassed = 1;
            p_stVector = fn_p_stGetLinearSpeedVector(p_stCurrentAnim, (unsigned short)MTH_M_xRealToLong(h_Current3dData->xCurrentFrame));
            if (p_stVector != NULL)
            {
                MTH3D_M_vCopyVector(&stSpeedVector, p_stVector);
            }
            else
            {
                stSpeedVector.xX = 0.0f; stSpeedVector.xY = 0.0f; stSpeedVector.xZ = 0.0f;
            }

            for (i = wLastFrame + 1; i < (unsigned short)MTH_M_xRealToLong(h_Current3dData->xCurrentFrame); i++, iFramePassed++)
            {
                p_stVector = fn_p_stGetLinearSpeedVector(p_stCurrentAnim, (unsigned short)i);
                if (p_stVector != NULL)
                {
                    stSpeedVector.xX = stSpeedVector.xX + p_stVector->xX; stSpeedVector.xY = stSpeedVector.xY + p_stVector->xY; stSpeedVector.xZ = stSpeedVector.xZ + p_stVector->xZ;
                }
            }

            xInvFramePassed = 1.0f / (float)iFramePassed;
            stSpeedVector.xX = xInvFramePassed * stSpeedVector.xX; stSpeedVector.xY = xInvFramePassed * stSpeedVector.xY; stSpeedVector.xZ = xInvFramePassed * stSpeedVector.xZ;

            stSpeedVector.xX = stSpeedVector.xX * (float)h_Current3dData->ucFrameRate; stSpeedVector.xY = stSpeedVector.xY * (float)h_Current3dData->ucFrameRate; stSpeedVector.xZ = stSpeedVector.xZ * (float)h_Current3dData->ucFrameRate;
        }
        return &stSpeedVector;
    }

    return NULL;
}

/* PS2 MTH matrix helpers: the dot products use the R5900 accumulator ops
   (mula.s/madda.s/madd.s), which MWCC cannot emit from C. */
inline float MTH3D_M_xDotRow(float _xA0, float _xB0, float _xA1, float _xB1, float _xA2, float _xB2)
{
    float _xResult;
    asm { mula.s _xA0, _xB0 }
    asm { madda.s _xA1, _xB1 }
    asm { madd.s _xResult, _xA2, _xB2 }
    return _xResult;
}
#define MTH3D_M_vSetIdentityMatrix(_M) \
    { (_M)->stCol_0.xX = 1.0f; (_M)->stCol_0.xY = 0.0f; (_M)->stCol_0.xZ = 0.0f; \
      (_M)->stCol_1.xX = 0.0f; (_M)->stCol_1.xY = 1.0f; (_M)->stCol_1.xZ = 0.0f; \
      (_M)->stCol_2.xX = 0.0f; (_M)->stCol_2.xY = 0.0f; (_M)->stCol_2.xZ = 1.0f; }
#define MTH3D_M_vMulMatrixVectorWithoutBuffer(_VDst, _M, _VSrc) \
    { (_VDst)->xX = MTH3D_M_xDotRow((_M)->stCol_0.xX, (_VSrc)->xX, (_M)->stCol_1.xX, (_VSrc)->xY, (_M)->stCol_2.xX, (_VSrc)->xZ); \
      (_VDst)->xY = MTH3D_M_xDotRow((_M)->stCol_0.xY, (_VSrc)->xX, (_M)->stCol_1.xY, (_VSrc)->xY, (_M)->stCol_2.xY, (_VSrc)->xZ); \
      (_VDst)->xZ = MTH3D_M_xDotRow((_M)->stCol_0.xZ, (_VSrc)->xX, (_M)->stCol_1.xZ, (_VSrc)->xY, (_M)->stCol_2.xZ, (_VSrc)->xZ); }
#define MTH3D_M_vCopyMatrix(_MDst, _MSrc) \
    { MTH3D_M_vCopyVector(&(_MDst)->stCol_0, &(_MSrc)->stCol_0); \
      MTH3D_M_vCopyVector(&(_MDst)->stCol_1, &(_MSrc)->stCol_1); \
      MTH3D_M_vCopyVector(&(_MDst)->stCol_2, &(_MSrc)->stCol_2); }
#define MTH3D_M_vMulMatrixMatrix(_MDst, _MA, _MB) \
    { MTH3D_M_vMulMatrixVectorWithoutBuffer(&Mtemp.stCol_0, _MA, &(_MB)->stCol_0); \
      MTH3D_M_vMulMatrixVectorWithoutBuffer(&Mtemp.stCol_1, _MA, &(_MB)->stCol_1); \
      MTH3D_M_vMulMatrixVectorWithoutBuffer(&Mtemp.stCol_2, _MA, &(_MB)->stCol_2); \
      MTH3D_M_vCopyMatrix(_MDst, &Mtemp); }

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\PlayAnim\PlayAnim.c lines 2991–3019 */
/* addr: 0x00275720  size: 688 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 2991
 *   +0x0004 -> line 2998
 *   +0x0008 -> line 2991
 *   +0x000c -> line 2998
 *   +0x0010 -> line 2991
 *   +0x0018 -> line 2998
 *   +0x001c -> line 2991
 *   +0x0020 -> line 2997
 *   +0x0024 -> line 2991
 *   +0x0028 -> line 2998
 *   +0x0058 -> line 3000
 *   +0x0060 -> line 3002
 *   +0x0068 -> line 3004
 *   +0x0080 -> line 3008
 *   +0x0088 -> line 3009
 *   +0x008c -> line 3008
 *   +0x00c8 -> line 3009
 *   +0x00d0 -> line 3011
 *   +0x00e4 -> line 3013
 *   +0x01f4 -> line 3014
 *   +0x01f8 -> line 3013
 *   +0x0254 -> line 3015
 *   +0x0258 -> line 3016
 *   +0x0280 -> line 3018
 *   +0x0290 -> line 3019
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
MTH3D_tdstMatrix_* PLA_fn_stGetAngularSpeedMatrix(HIE_tdstSuperObject_* p_stSuperObject, float xLastFrame)
{
    static MTH3D_tdstMatrix_ stSpeedMatrix;
    tdst3dData_* h_Current3dData;
    tdstAnim3d_* p_stCurrentAnim;
    int i;
    unsigned char bSpeedMatrix;
    unsigned short uwLastFrame;
    MTH3D_tdstMatrix_ stMatrix;
    MTH3D_tdstMatrix_ Mtemp;

    bSpeedMatrix = 0;
    uwLastFrame = (unsigned short)xLastFrame;

    h_Current3dData = p_stSuperObject->hLinkedObject.p_stCharacter->h_3dData;

    p_stCurrentAnim = h_Current3dData->h_CurrentState->p_stAnim;

    if (p_stCurrentAnim != NULL && uwLastFrame != 0xFFFF)
    {
        MTH3D_M_vSetIdentityMatrix(&stSpeedMatrix);
        for (i = uwLastFrame + 1; i <= (unsigned short)MTH_M_xRealToLong(h_Current3dData->xCurrentFrame); i++)
        {
            if (fn_p_stGetAngularSpeedMatrix(p_stCurrentAnim, (unsigned short)i, &stMatrix))
            {
                MTH3D_M_vMulMatrixMatrix(&stSpeedMatrix, &stSpeedMatrix, &stMatrix);
                bSpeedMatrix = 1;
            }
        }
    }

    if (bSpeedMatrix)
        return &stSpeedMatrix;
    return NULL;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\PlayAnim\PlayAnim.c lines 3023–3031 */
/* addr: 0x002756e0  size: 56 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 3023
 *   +0x0008 -> line 3025
 *   +0x0024 -> line 3028
 *   +0x002c -> line 3030
 *   +0x0030 -> line 3031
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
int PLA_fn_bTestIfEndOfAction(HIE_tdstSuperObject_* p_stSuperObject)
{
    tdst3dData_* param0;
    param0 = p_stSuperObject->hLinkedObject.p_stCharacter->h_3dData;
    if (param0->ucFlagEndState != 0) {
        if (param0->h_CurrentState == param0->h_WantedState)
            return 1;
    }
    return 0;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\PlayAnim\PlayAnim.c lines 3035–3037 */
/* addr: 0x002756c0  size: 20 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 3035
 *   +0x000c -> line 3037
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
int PLA_fn_bTestIfEndOfAnim(HIE_tdstSuperObject_* p_stSuperObject)
{
    return p_stSuperObject->hLinkedObject.p_stCharacter->h_3dData->ucFlagEndOfAnim != 0;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\PlayAnim\PlayAnim.c lines 3043–3051 */
/* addr: 0x00275690  size: 48 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 3043
 *   +0x000c -> line 3047
 *   +0x0028 -> line 3051
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
int PLA_fn_bTestIfActorIsInSmoothAnim(HIE_tdstSuperObject_* p_stSuperObject)
{
    tdstState_* pState;
    pState = p_stSuperObject->hLinkedObject.p_stCharacter->h_3dData->h_CurrentState;
    if (pState == 0)
        return 0;
    return pState->p_stAnim->ucFlagMergeAnim;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\PlayAnim\PlayAnim.c lines 3574–3585 */
/* addr: 0x00275610  size: 128 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 3574
 *   +0x0014 -> line 3584
 *   +0x0018 -> line 3577
 *   +0x001c -> line 3583
 *   +0x0020 -> line 3577
 *   +0x003c -> line 3579
 *   +0x005c -> line 3583
 *   +0x0068 -> line 3584
 *   +0x0078 -> line 3585
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void fn_vPutBackOldGeometricObjectsBeforeAnimPlayer(void)
{
    unsigned int ulCount;
    unsigned int ulOffset;
    stSwapInfo_* p_stSwapInfo;

    for (ulCount = 0, ulOffset = 0; ulCount < gulSwapAllocationIndex; ulCount++, ulOffset += 0x100) {
        p_stSwapInfo = (stSwapInfo_*)((char*)gax_stSwapInfo + ulOffset);
        p_stSwapInfo->p_stPhysicalObject->_hVisualSet->d_p_stLodDefinitions->p_stGeometricObject->d_stListOfEdgesDI =
            p_stSwapInfo->stVisualSet.d_p_stLodDefinitions->p_stGeometricObject->d_stListOfEdgesDI;
        p_stSwapInfo->p_stPhysicalObject->_hVisualSet->d_p_stLodDefinitions->p_stGeometricObject->xNbEdgesDI =
            p_stSwapInfo->stVisualSet.d_p_stLodDefinitions->p_stGeometricObject->xNbEdgesDI;
        *p_stSwapInfo->pp_stPhysicalObject = p_stSwapInfo->p_stPhysicalObject;
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\PlayAnim\PlayAnim.c lines 3595–3597 */
/* addr: 0x00275600  size: 12 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 3595
 *   +0x0004 -> line 3597
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void fn_vClearPlayanimTempGeometricObjects(void)
{
    gulSwapAllocationIndex = 0;
    gulVectorAllocationIndex = 0;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\PlayAnim\PlayAnim.c lines 3627–3648 */
/* addr: 0x00275540  size: 188 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 3627
 *   +0x0004 -> line 3631
 *   +0x0010 -> line 3633
 *   +0x0028 -> line 3637
 *   +0x0030 -> line 3639
 *   +0x0044 -> line 3640
 *   +0x0058 -> line 3642
 *   +0x0064 -> line 3643
 *   +0x007c -> line 3644
 *   +0x0088 -> line 3645
 *   +0x0094 -> line 3646
 *   +0x0098 -> line 3647
 *   +0x00b4 -> line 3648
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void fn_vGetDeformationInfoForChannel(unsigned int ulChannelNumber, tdstPLA_Deformation_* p_stDeformation)
{
    unsigned int ulIndex;
    tdstPLA_DeformationLink_* p_stLink;

    p_stDeformation->d_stDeformationLinks = NULL;
    p_stDeformation->ulNbOfDeformationLinks = 0;

    for (ulIndex = 0; ulIndex < gh_st3dData->stFrame3d.stDeformation.ulNbOfDeformationLinks; ulIndex++)
    {
        p_stLink = &gh_st3dData->stFrame3d.stDeformation.d_stDeformationLinks[ulIndex];
        if (ulChannelNumber == p_stLink->wChannel1)
        {
            p_stDeformation->d_stDeformationLinks = p_stLink;
            for (; ulIndex < gh_st3dData->stFrame3d.stDeformation.ulNbOfDeformationLinks; ulIndex++)
            {
                if (ulChannelNumber == gh_st3dData->stFrame3d.stDeformation.d_stDeformationLinks[ulIndex].wChannel1)
                    p_stDeformation->ulNbOfDeformationLinks++;
                else
                    return;
            }
            continue;
        }
        if (p_stLink->wChannel1 > ulChannelNumber)
            return;
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\PlayAnim\PlayAnim.c lines 4008–4220 */
/* addr: 0x00275000  size: 1336 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 4008
 *   +0x0004 -> line 4023
 *   +0x0008 -> line 4008
 *   +0x000c -> line 4023
 *   +0x0010 -> line 4008
 *   +0x0038 -> line 4023
 *   +0x0040 -> line 4029
 *   +0x0044 -> line 4023
 *   +0x0048 -> line 4030
 *   +0x004c -> line 4023
 *   +0x0050 -> line 4030
 *   +0x0058 -> line 4031
 *   +0x0064 -> line 4034
 *   +0x017c -> line 4035
 *   +0x0184 -> line 4037
 *   +0x0188 -> line 4048
 *   +0x01a0 -> line 4059
 *   +0x01b4 -> line 4066
 *   +0x01d4 -> line 4071
 *   +0x01e0 -> line 4072
 *   +0x01e8 -> line 4073
 *   +0x01f4 -> line 4074
 *   +0x0200 -> line 4077
 *   +0x0204 -> line 4078
 *   +0x020c -> line 4079
 *   +0x0210 -> line 4082
 *   +0x0234 -> line 4086
 *   +0x023c -> line 4087
 *   +0x0244 -> line 4088
 *   +0x0258 -> line 4089
 *   +0x0268 -> line 4093
 *   +0x0278 -> line 4096
 *   +0x0280 -> line 4114
 *   +0x0288 -> line 4102
 *   +0x028c -> line 4112
 *   +0x0290 -> line 4113
 *   +0x0298 -> line 4114
 *   +0x02a0 -> line 4116
 *   +0x02bc -> line 4120
 *   +0x02cc -> line 4121
 *   +0x02d0 -> line 4122
 *   +0x02e0 -> line 4126
 *   +0x02e8 -> line 4136
 *   +0x0300 -> line 4140
 *   +0x0304 -> line 4141
 *   +0x030c -> line 4142
 *   +0x0310 -> line 4160
 *   +0x0314 -> line 4164
 *   +0x031c -> line 4160
 *   +0x032c -> line 4164
 *   +0x0388 -> line 4165
 *   +0x0390 -> line 4168
 *   +0x0398 -> line 4169
 *   +0x03a4 -> line 4173
 *   +0x03b0 -> line 4174
 *   +0x03b4 -> line 4173
 *   +0x03c4 -> line 4174
 *   +0x0434 -> line 4175
 *   +0x0438 -> line 4174
 *   +0x043c -> line 4175
 *   +0x04a0 -> line 4179
 *   +0x04c8 -> line 4191
 *   +0x04e0 -> line 4198
 *   +0x04e8 -> line 4207
 *   +0x04f0 -> line 4209
 *   +0x04f8 -> line 4215
 *   +0x04fc -> line 4216
 *   +0x0508 -> line 4220
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void* memcpy(void* dst, const void* src, unsigned int n);
void FastPS2Copy(void* pDest_, void* pSrc_, unsigned int NbChars);
unsigned char MOR_fn_bIsCharacterMorphed(HIE_tdstSuperObject_* _hActorSuperObject);
short MOR_fn_xGetMorphTaskIndex(HIE_tdstSuperObject_* _hActorSuperObject, short _xChannelIndex);
void MOR_fn_vDoMorph(short _xIndex);
PO_tdstPhysicalObject_* MOR_fn_hGetMorphedObject(short _xIndex);
void GLI_vApplyChangesToObjectVertices(GEO_tdstGeometricObject_* p_stObject, unsigned char bWithShadow);
void GLI_vSetObjectDeformed(GEO_tdstGeometricObject_* pObj);
void fn_vComputeDeformationPS2(GEO_tdstGeometricObject_* p_stGeoObj, unsigned int ulNbVertices, unsigned int ulChannelNumber, tdstPLA_Deformation_* p_stDeformation, GEO_tdstElementDeformationSetInfo_* p_stDeformationSetInfo);

/* Not original source: retail inlines this distance test on one line, in the
   same form as PLA_bCheckDistForInterpol but against xDistNoDEnv. */
inline unsigned char PLA_bCheckDistForDEnv(HIE_tdstSuperObject_* p_stActorSO)
{
    unsigned char i;
    float xResult;
    tdst3dData_* h_Current3dData;
    float xZ, xY, xX;
    float xSqrNorm, xNorm;
    UV3 stDiff;
    UV3 stCamPos;
    HIE_tdstSuperObject_* hCam;

    xResult = 3.402822e38f;
    h_Current3dData = p_stActorSO->hLinkedObject.p_stCharacter->h_3dData;
    for (i = 0; i < g_stEngineStructure.ucNumberOfPlayersInMultiMode; i++)
    {
        float *pZ;
        float *pY;
        hCam = CAM_fn_hGetActiveCamera(i);
        {
            int *pPos = (int *)&p_stActorSO->hGlobalMatrix->stTransformMatrix.stCol_3;
            stDiff.i[0] = pPos[0];
            stDiff.i[1] = pPos[1];
            stDiff.i[2] = pPos[2];
        }
        {
            int *pPos = (int *)&hCam->hGlobalMatrix->stTransformMatrix.stCol_3;
            stCamPos.i[0] = pPos[0];
            stCamPos.i[1] = pPos[1];
            stCamPos.i[2] = pPos[2];
        }
        pY = &stDiff.v.xY;
        pZ = &stDiff.v.xZ;
        stDiff.v.xX -= stCamPos.v.xX;
        *pY -= stCamPos.v.xY;
        *pZ -= stCamPos.v.xZ;
        xZ = *pZ; xY = *pY; xX = stDiff.v.xX;
        MTH_SQR3_TO(xSqrNorm, xX, xY, xZ) MTH_SQRT_TO(xNorm, xSqrNorm)
        if (xNorm < xResult)
            xResult = xNorm;
    }
    return (xResult < h_Current3dData->xDistNoDEnv);
}

/* Not original source: retail inlines this element search on one line. */
inline GEO_tdstElementDeformationSetInfo_* PLA_fn_hGetDeformationSetInfo(GEO_tdstGeometricObject_* p_stGeoObj)
{
    short xIndex;

    for (xIndex = 0; xIndex < p_stGeoObj->xNbElements; xIndex++)
    {
        if (((short*)p_stGeoObj->d_xListOfElementsTypes)[xIndex] == 13)
            return ((GEO_tdstElementDeformationSetInfo_**)p_stGeoObj->d_stListOfElements)[xIndex];
    }
    return NULL;
}

/* Not original source: retail inlines the temporary vertex allocation on one line. */
inline void PLA_fn_vAllocTempVertices(GEO_tdstGeometricObject_* p_stGeoObj, unsigned int ulNbVertices, int bWithShadow)
{
    unsigned int ulSize = (ulNbVertices + 3) & ~3;

    p_stGeoObj->d_stListOfPoints = &stVectorStack[gulVectorAllocationIndex];
    gulVectorAllocationIndex += ulSize;
    if (bWithShadow)
    {
        p_stGeoObj->d_stListOfPointsNormals = &stVectorStack[gulVectorAllocationIndex];
        gulVectorAllocationIndex += ulSize;
    }
}

void fn_vComputeGeometricJobs(HIE_tdstSuperObject_* p_stActorSO)
{
    GEO_tdstElementDeformationSetInfo_* p_stDeformationSetInfo;
    unsigned char bWithShadow;
    HIE_tdstSuperObject_* p_stWorkSO;
    PO_tdstPhysicalObject_** pp_stPhysicalObject;
    unsigned int ulNbVertices;
    unsigned short uwCurrentChannel;
    unsigned char bDeformationInAnim;
    short xMorphTask;
    GEO_tdstGeometricObject_* p_GeoObjToChange;
    PO_tdstPhysicalObject_* hPhysicalObject;
    unsigned int index;
    unsigned int Found;
    tdstPLA_Deformation_ stDeformation;

    bWithShadow = (p_stActorSO->ulFlags & 0x200000) ? 1 : 0;
    gp_stActorSO = p_stActorSO;
    gh_st3dData = p_stActorSO->hLinkedObject.p_stCharacter->h_3dData;
    gulNumberOfChannels = gh_st3dData->ulNumberOfChannels;
    uwCurrentChannel = 0;

    if (gh_st3dData->stFrame3d.stDeformation.ulNbOfDeformationLinks && PLA_bCheckDistForDEnv(p_stActorSO))
        bDeformationInAnim = 1;
    else
        bDeformationInAnim = 0;

    if (MOR_fn_bIsCharacterMorphed(p_stActorSO) || bDeformationInAnim)
    {
    while (1)
    {
        p_GeoObjToChange = NULL;
        if (uwCurrentChannel >= gulNumberOfChannels)
            break;
        if (gh_st3dData->hArrayOfChannels[uwCurrentChannel].hZoomSupObject)
            p_stWorkSO = gh_st3dData->hArrayOfChannels[uwCurrentChannel].hZoomSupObject;
        else if (gh_st3dData->hArrayOfChannels[uwCurrentChannel].hSupObject)
            p_stWorkSO = gh_st3dData->hArrayOfChannels[uwCurrentChannel].hSupObject;
        else
        {
            uwCurrentChannel++;
            continue;
        }

        xMorphTask = MOR_fn_xGetMorphTaskIndex(p_stActorSO, uwCurrentChannel);
        if (xMorphTask != -1)
        {
            MOR_fn_vDoMorph(xMorphTask);
            hPhysicalObject = MOR_fn_hGetMorphedObject(xMorphTask);
            p_stWorkSO->ulTypeOfLinkedObject = hPhysicalObject ? 8 : 1;
            p_stWorkSO->hLinkedObject.p_stPhysicalObject = hPhysicalObject;
            p_GeoObjToChange = hPhysicalObject->_hVisualSet->d_p_stLodDefinitions->p_stGeometricObject;
        }

        if (p_stWorkSO->ulTypeOfLinkedObject != 8)
        {
            uwCurrentChannel++;
            continue;
        }

        pp_stPhysicalObject = &p_stWorkSO->hLinkedObject.p_stPhysicalObject;
        Found = 0;
        index = 0;
        while (!Found && index < gulSwapAllocationIndex)
        {
            if (gax_stSwapInfo[index].p_stSuperObject == p_stActorSO && gax_stSwapInfo[index].pp_stPhysicalObject == pp_stPhysicalObject)
                Found++;
            else
                index++;
        }

        if (Found)
        {
            GLI_vApplyChangesToObjectVertices(&gax_stSwapInfo[index].stGeoObjTemp, bWithShadow);
            uwCurrentChannel++;
            continue;
        }

        ulNbVertices = p_stWorkSO->hLinkedObject.p_stPhysicalObject->_hVisualSet->d_p_stLodDefinitions->p_stGeometricObject->xNbPoints;
        p_stDeformationSetInfo = PLA_fn_hGetDeformationSetInfo(p_stWorkSO->hLinkedObject.p_stPhysicalObject->_hVisualSet->d_p_stLodDefinitions->p_stGeometricObject);

        if (p_stDeformationSetInfo)
        {
            fn_vGetDeformationInfoForChannel(uwCurrentChannel, &stDeformation);
            if (stDeformation.ulNbOfDeformationLinks)
            {
                stSwapInfo_* p_stSwapInfo = &gax_stSwapInfo[gulSwapAllocationIndex++];
                p_GeoObjToChange = &p_stSwapInfo->stGeoObjTemp;
                p_stSwapInfo->pp_stPhysicalObject = pp_stPhysicalObject;
                p_stSwapInfo->p_stPhysicalObject = *pp_stPhysicalObject;
                p_stSwapInfo->p_stSuperObject = p_stActorSO;
                memcpy(&p_stSwapInfo->stPhysicalObject, *pp_stPhysicalObject, sizeof(PO_tdstPhysicalObject_));
                p_stSwapInfo->stPhysicalObject._hVisualSet = &p_stSwapInfo->stVisualSet;
                memcpy(&p_stSwapInfo->stVisualSet, (*pp_stPhysicalObject)->_hVisualSet, 0x18);
                p_stSwapInfo->stVisualSet.xNbLodDefinitions = 1;
                p_stSwapInfo->ax_pstGeoObjTemp[0] = (int)&p_stSwapInfo->stGeoObjTemp;
                p_stSwapInfo->ax_pstGeoObjTemp[1] = (int)&p_stSwapInfo->stGeoObjTempSHW;
                p_stSwapInfo->stVisualSet.d_p_stLodDefinitions = (GEO_tduVSObject_*)p_stSwapInfo->ax_pstGeoObjTemp;
                memcpy(&p_stSwapInfo->stGeoObjTemp, (*pp_stPhysicalObject)->_hVisualSet->d_p_stLodDefinitions->p_stGeometricObject, sizeof(GEO_tdstGeometricObject_));
                *pp_stPhysicalObject = &p_stSwapInfo->stPhysicalObject;
                PLA_fn_vAllocTempVertices(p_GeoObjToChange, ulNbVertices, bWithShadow);
                FastPS2Copy(p_GeoObjToChange->d_stListOfPoints, p_stSwapInfo->p_stPhysicalObject->_hVisualSet->d_p_stLodDefinitions->p_stGeometricObject->d_stListOfPoints, ulNbVertices * sizeof(MTH3D_tdstVector_));
                fn_vComputeDeformationPS2(p_GeoObjToChange, ulNbVertices, uwCurrentChannel, &stDeformation, p_stDeformationSetInfo);
                GLI_vSetObjectDeformed(p_GeoObjToChange);
            }
        }

        if (p_GeoObjToChange)
            GLI_vApplyChangesToObjectVertices(p_GeoObjToChange, bWithShadow);
        uwCurrentChannel++;
    }
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\PlayAnim\PlayAnim.c lines 4450–4597 */
/* addr: 0x00274d40  size: 700 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 4450
 *   +0x0048 -> line 4452
 *   +0x004c -> line 4457
 *   +0x0068 -> line 4464
 *   +0x0070 -> line 4469
 *   +0x0074 -> line 4475
 *   +0x007c -> line 4469
 *   +0x0080 -> line 4474
 *   +0x0084 -> line 4475
 *   +0x008c -> line 4477
 *   +0x009c -> line 4484
 *   +0x00a4 -> line 4487
 *   +0x00b4 -> line 4494
 *   +0x00bc -> line 4497
 *   +0x00cc -> line 4504
 *   +0x00d4 -> line 4507
 *   +0x00e4 -> line 4508
 *   +0x00f8 -> line 4515
 *   +0x0100 -> line 4519
 *   +0x0114 -> line 4520
 *   +0x011c -> line 4521
 *   +0x0134 -> line 4528
 *   +0x013c -> line 4538
 *   +0x017c -> line 4539
 *   +0x0184 -> line 4540
 *   +0x0188 -> line 4543
 *   +0x01a4 -> line 4546
 *   +0x01ac -> line 4547
 *   +0x01b4 -> line 4550
 *   +0x01bc -> line 4551
 *   +0x01c4 -> line 4558
 *   +0x0204 -> line 4559
 *   +0x020c -> line 4560
 *   +0x0210 -> line 4564
 *   +0x021c -> line 4565
 *   +0x0224 -> line 4572
 *   +0x022c -> line 4574
 *   +0x0234 -> line 4575
 *   +0x023c -> line 4577
 *   +0x0248 -> line 4580
 *   +0x0250 -> line 4581
 *   +0x0258 -> line 4588
 *   +0x025c -> line 4592
 *   +0x0260 -> line 4589
 *   +0x0264 -> line 4594
 *   +0x0268 -> line 4590
 *   +0x0274 -> line 4591
 *   +0x0280 -> line 4592
 *   +0x0288 -> line 4597
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
tdstState_* fn_hMergeAnimForInterpolation(tdstAnim3d_* p_stPreviousAnim, unsigned short uwPreviousFrame, tdstState_* h_WantedState, unsigned short uwFirstFrameInWantedState, HIE_tdstSuperObject_* p_stSuperObject, unsigned int ulNbFramesForIntermAnim, float xNLParameter)
{
    tdstState_* h_Result;
    unsigned char bBTLevel;
    tdstAnim3d_* p_stNextAnim;
    tdstAnim3d_* p_stIntermediateAnim;
    unsigned int ulNewNbCouples;
    tdst3dData_* h_Current3dData;
    tdstCouple_* p_stNewCouples;

    p_stNextAnim = h_WantedState->p_stAnim;

    if (p_stPreviousAnim->ucMaxNumberOfElements != p_stNextAnim->ucMaxNumberOfElements || p_stNextAnim->ucMaxNumberOfElements < 2)
    {
        return NULL;
    }

    h_Current3dData = p_stSuperObject->hLinkedObject.p_stCharacter->h_3dData;
    {
        /* Not original source, needs cleaning up: retail keeps the current
           couples in their own register from before fn_p_stGetHierarchy; a
           block-scoped local (absent from the debug list) reproduces it. */
        tdstCouple_* p_stCurrentCouples = h_Current3dData->p_stCurrentHieCouples;

        p_stNewCouples = fn_p_stGetHierarchy(p_stNextAnim, 0, &ulNewNbCouples);

        if (p_stCurrentCouples && !p_stNewCouples)
        {
            return NULL;
        }
        if (!p_stCurrentCouples && p_stNewCouples)
        {
            return NULL;
        }
        if (ulNewNbCouples != h_Current3dData->wCurrentHieNbCouples)
        {
            return NULL;
        }
        if (p_stCurrentCouples && p_stNewCouples)
        {
            if (memcmp(p_stCurrentCouples, p_stNewCouples, h_Current3dData->wCurrentHieNbCouples * sizeof(tdstCouple_)))
            {
                return NULL;
            }
        }
    }

    if (uwPreviousFrame >= p_stPreviousAnim->uwNumberOfFrames)
        uwPreviousFrame = p_stPreviousAnim->uwNumberOfFrames - 1;
    if (fn_bTestSamePosition(p_stPreviousAnim, p_stNextAnim, uwPreviousFrame, uwFirstFrameInWantedState))
    {
        return NULL;
    }

    bBTLevel = 0;
    if (fn_bIsInFix(p_stSuperObject->ulTypeOfLinkedObject != 2 ? NULL : p_stSuperObject->hLinkedObject.p_stCharacter) && !GAM_fn_bIsEngineInFixMode())
    {
        GAM_fn_vSetEngineInFixMode();
        bBTLevel = 1;
    }
    p_stIntermediateAnim = fn_p_stCreateIntermediateAnimation(p_stPreviousAnim, p_stNextAnim, uwPreviousFrame, uwFirstFrameInWantedState, ulNbFramesForIntermAnim, xNLParameter);
    if (bBTLevel)
    {
        GAM_fn_vSetEngineInLevelMode();
    }
    if (!p_stIntermediateAnim)
    {
        return NULL;
    }

    bBTLevel = 0;
    if (fn_bIsInFix(p_stSuperObject->ulTypeOfLinkedObject != 2 ? NULL : p_stSuperObject->hLinkedObject.p_stCharacter) && !GAM_fn_bIsEngineInFixMode())
    {
        GAM_fn_vSetEngineInFixMode();
        bBTLevel = 1;
    }
    h_Result = fn_h_TmpStateAlloc();
    if (!h_Result)
    {
        fn_vDeleteIntermediateAnimation(p_stIntermediateAnim);
        if (bBTLevel)
        {
            GAM_fn_vSetEngineInLevelMode();
        }
        return NULL;
    }
    if (bBTLevel)
    {
        GAM_fn_vSetEngineInLevelMode();
    }

    h_Result->p_stAnim = p_stIntermediateAnim;
    h_Result->h_NextState = h_WantedState;
    h_Result->scSpeedAnim = h_Result->p_stAnim->ucFrameRate;
    h_Result->h_LinkedMechanicsIdCard = h_Current3dData->h_CurrentState->h_LinkedMechanicsIdCard;
    h_Result->p_stAnim->ucFlagMergeAnim = 1;

    return h_Result;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\PlayAnim\PlayAnim.c lines 25–31 */
/* addr: 0x00274d10  size: 48 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 25
 *   +0x0008 -> line 26
 *   +0x0010 -> line 29
 *   +0x001c -> line 30
 *   +0x0024 -> line 31
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void ANI_fn_vFreeze(HIE_tdstSuperObject_* hSuperObjPerso)
{
    tdst3dData_* h_Current3dData;

    h_Current3dData = hSuperObjPerso->hLinkedObject.p_stCharacter->h_3dData;
    if (h_Current3dData->ucFrameRate != 0) {
        fn_v3dDataSetFrameRate(h_Current3dData, 0);
    }
}
