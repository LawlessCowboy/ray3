/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\GameMenu2D\DefineMenu2D.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct GLI_tdstLight_ GLI_tdstLight_;
typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct GLI_tdstTexture_ GLI_tdstTexture_;
typedef struct IPO_tdstInstanciatedPhysicalObject_ IPO_tdstInstanciatedPhysicalObject_;
typedef struct IPT_tdstEntryElement_ IPT_tdstEntryElement_;
typedef struct WP_tdstListOfArc_ WP_tdstListOfArc_;
typedef struct _SND_tdstBlockEvent _SND_tdstBlockEvent;
typedef struct tdstAChannel_ tdstAChannel_;
typedef struct tdstAlwaysActiveCharacter_ tdstAlwaysActiveCharacter_;
typedef struct tdstComport_ tdstComport_;
typedef struct tdstCsaList_ tdstCsaList_;
typedef struct tdstDsgMem_ tdstDsgMem_;
typedef struct tdstDsgVar_ tdstDsgVar_;
typedef struct tdstFamilyList_ tdstFamilyList_;
typedef struct tdstIntelligence_ tdstIntelligence_;
typedef struct tdstListOfMacro_ tdstListOfMacro_;
typedef struct tdstMorphChannelList_ tdstMorphChannelList_;
typedef struct tdstNodeCamera_ tdstNodeCamera_;
typedef struct tdstNodeMainCharacter_ tdstNodeMainCharacter_;
typedef struct tdstObjectsTablesList_ tdstObjectsTablesList_;
typedef struct tdstPhysicalCollSet_ tdstPhysicalCollSet_;
typedef struct tdstScriptAI_ tdstScriptAI_;
typedef struct tdstState_ tdstState_;
typedef struct tdstSuperObjectLinks_ tdstSuperObjectLinks_;
typedef struct tdstViewportManagement_ tdstViewportManagement_;
typedef struct tdstZdxList_ tdstZdxList_;
typedef struct tdstZoneSetList_ tdstZoneSetList_;
typedef struct LST2_tdstAnchorToCINE_tdxHandleToCineDyn LST2_tdstAnchorToCINE_tdxHandleToCineDyn;
typedef struct MTH4D_tdstVector_ MTH4D_tdstVector_;
typedef struct MTH4D_tdstMatrix_ MTH4D_tdstMatrix_;
typedef struct MAT_tdstTransformation_ MAT_tdstTransformation_;
typedef struct CINE_Manager_ CINE_Manager_;
typedef union SAV2_tduData_ SAV2_tduData_;
typedef struct SAV2_tdstElement_ SAV2_tdstElement_;
typedef struct LST2_tdstAnchorToSCT_tdxHandleOfLstSoundEventOpt LST2_tdstAnchorToSCT_tdxHandleOfLstSoundEventOpt;
typedef union HIE_tduLinkedObject_ HIE_tduLinkedObject_;
typedef struct MTH3D_tdstVector_ MTH3D_tdstVector_;
typedef struct HIE_tdstSuperObject_ HIE_tdstSuperObject_;
typedef struct anon_0 anon_0;
typedef union _SND_tduRefEvt _SND_tduRefEvt;
typedef struct SCT_tdstListOfSoundEvent_ SCT_tdstListOfSoundEvent_;
typedef struct LST2_tdstAnchorToMC_tdxHandleToMainCharacterNodeDyn LST2_tdstAnchorToMC_tdxHandleToMainCharacterNodeDyn;
typedef struct LST2_tdstAnchorToFIL_tdxHandleToFileNameListElementDyn LST2_tdstAnchorToFIL_tdxHandleToFileNameListElementDyn;
typedef struct tdstMicro_ tdstMicro_;
typedef struct tdstPLA_Hierarchy_ tdstPLA_Hierarchy_;
typedef struct tdstPLA_Deformation_ tdstPLA_Deformation_;
typedef struct tdstFrame3d_ tdstFrame3d_;
typedef struct LST2_tdstAnchorTotdxHandleToSubAnimInUseDyn LST2_tdstAnchorTotdxHandleToSubAnimInUseDyn;
typedef struct tdst3dData_ tdst3dData_;
typedef struct tdstLanguageStructure_ tdstLanguageStructure_;
typedef struct tdstMSWay_ tdstMSWay_;
typedef struct FIL_tdstFileNameListElement_ FIL_tdstFileNameListElement_;
typedef struct tdstStandardGame_ tdstStandardGame_;
typedef struct LST2_tdstAnchorToWP_tdhGraphNodeDyn LST2_tdstAnchorToWP_tdhGraphNodeDyn;
typedef struct WP_tdstGraph_ WP_tdstGraph_;
typedef struct GEO_tdstEdge_ GEO_tdstEdge_;
typedef struct tdstDynam_ tdstDynam_;
typedef struct SECT_tdstListOfDNMLights_ SECT_tdstListOfDNMLights_;
typedef struct MTH_stRotation MTH_stRotation;
typedef struct tdstTransparentSuperObjectForCamera_ tdstTransparentSuperObjectForCamera_;
typedef struct tdstBrain_ tdstBrain_;
typedef struct GEO_tdstParallelBox_ GEO_tdstParallelBox_;
typedef struct tdstAveragePosition_ tdstAveragePosition_;
typedef struct tdstSightAxisSystem_ tdstSightAxisSystem_;
typedef struct tdstCineinfo_ tdstCineinfo_;
typedef struct tdstElement3d_ tdstElement3d_;
typedef struct stColliderInfo_ stColliderInfo_;
typedef struct tdstCollSet_ tdstCollSet_;
typedef struct tdstEvent_ tdstEvent_;
typedef struct SECT_tdstListOfSOCharacters_ SECT_tdstListOfSOCharacters_;
typedef struct SECT_tdstListOfStaticLights_ SECT_tdstListOfStaticLights_;
typedef struct GEO_tdstGeometricObject_ GEO_tdstGeometricObject_;
typedef struct AI_tdstMind_ AI_tdstMind_;
typedef struct tdstGraphChainedListNode_ tdstGraphChainedListNode_;
typedef struct tdstMSLight_ tdstMSLight_;
typedef struct stMorphData stMorphData;
typedef struct GMT_tdstGameMaterial_ GMT_tdstGameMaterial_;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstCharacterDyn LST2_tdstAnchorToSECT_tdxHandleOfElementLstCharacterDyn;
typedef struct tdstSectInfo_ tdstSectInfo_;
typedef struct MTH3D_tdstMatrix_ MTH3D_tdstMatrix_;
typedef struct tdstSubAnim_ tdstSubAnim_;
typedef struct LST2_tdstAnchorToCINE_tdxHandleToChannelLinkDyn LST2_tdstAnchorToCINE_tdxHandleToChannelLinkDyn;
typedef struct CINE_tdstCineActor_ CINE_tdstCineActor_;
typedef struct _RollOffParam _RollOffParam;
typedef struct tdstMSSound_ tdstMSSound_;
typedef struct tdstEventInTable_ tdstEventInTable_;
typedef struct DNM_stDynamicsBaseBlock DNM_stDynamicsBaseBlock;
typedef struct DNM_stDynamicsAdvancedBlock DNM_stDynamicsAdvancedBlock;
typedef struct anon_3 anon_3;
typedef struct stMACDPID stMACDPID;
typedef struct DNM_stDynamicsComplexBlock DNM_stDynamicsComplexBlock;
typedef struct DNM_stDynamics DNM_stDynamics;
typedef struct tdst_EntryActions_ tdst_EntryActions_;
typedef struct GEO_tdstVisualSet_ GEO_tdstVisualSet_;
typedef struct GEO_tdstDoubledIndex_ GEO_tdstDoubledIndex_;
typedef struct LST2_tdstAnchorToCHN_tdxHandleToMorphElementDyn LST2_tdstAnchorToCHN_tdxHandleToMorphElementDyn;
typedef struct tdstAnim3d_ tdstAnim3d_;
typedef struct tdstInternalStructurCineinfo_ tdstInternalStructurCineinfo_;
typedef struct GLI_tdst2DVertex_ GLI_tdst2DVertex_;
typedef struct tdst_Album_ tdst_Album_;
typedef struct COL_tdstBoundingSphere_ COL_tdstBoundingSphere_;
typedef struct MOR_stMorphVector_ MOR_stMorphVector_;
typedef struct tdstSubAnimInUse_ tdstSubAnimInUse_;
typedef struct DNM_stObstacle DNM_stObstacle;
typedef struct LST2_tdstAnchorTotdxHandleToAlwaysActiveCharacterNodeDyn LST2_tdstAnchorTotdxHandleToAlwaysActiveCharacterNodeDyn;
typedef struct DNM_stParsingDatas DNM_stParsingDatas;
typedef struct CINE_tdstChannelLink_ CINE_tdstChannelLink_;
typedef struct _stTimerCount _stTimerCount;
typedef struct tdstEngineTimerStructure_ tdstEngineTimerStructure_;
typedef struct GLD_tdstViewportAttributes_ GLD_tdstViewportAttributes_;
typedef struct GLI_tdstSpecificAttributesFor3D_ GLI_tdstSpecificAttributesFor3D_;
typedef struct LST2_tdstAnchorTotdxHandleToNodeCameraDyn LST2_tdstAnchorTotdxHandleToNodeCameraDyn;
typedef struct LST2_tdstAnchorTotdxHandleToFamilyListDyn LST2_tdstAnchorTotdxHandleToFamilyListDyn;
typedef struct tdstEngineStructure_ tdstEngineStructure_;
typedef struct GMT_tdstCollideMaterial_ GMT_tdstCollideMaterial_;
typedef struct anon_1 anon_1;
typedef struct _tdstBinarizedDataForMenu _tdstBinarizedDataForMenu;
typedef struct MTH_stMove MTH_stMove;
typedef union GEO_tduVSObject_ GEO_tduVSObject_;
typedef struct AI_tdstAIModel_ AI_tdstAIModel_;
typedef struct LST2_tdstAnchorToSAV2_tdxHandleToElementDyn LST2_tdstAnchorToSAV2_tdxHandleToElementDyn;
typedef struct tdstSaveGameSlot_ tdstSaveGameSlot_;
typedef struct MOR_stMorphObject_ MOR_stMorphObject_;
typedef struct LST2_tdstAnchorToCINE_tdxHandleToCineActorDyn LST2_tdstAnchorToCINE_tdxHandleToCineActorDyn;
typedef struct CINE_tdstCine_ CINE_tdstCine_;
typedef struct tdstEngineObject_ tdstEngineObject_;
typedef struct tdstCouple_ tdstCouple_;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstDNMLightsDyn LST2_tdstAnchorToSECT_tdxHandleOfElementLstDNMLightsDyn;
typedef struct HIE_tdstModifierObject_ HIE_tdstModifierObject_;
typedef struct DNM_stReport DNM_stReport;
typedef struct tdstGameOptions_ tdstGameOptions_;
typedef struct anon_2 anon_2;
typedef struct GLI_tdstCamera_ GLI_tdstCamera_;
typedef struct PO_tdstPhysicalObject_ PO_tdstPhysicalObject_;
typedef struct SAV2_MenuOptionHeader_ SAV2_MenuOptionHeader_;
typedef struct tdstMenu2DPages_ tdstMenu2DPages_;
typedef struct WP_tdstGraphNode_ WP_tdstGraphNode_;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstStaticLightsOpt LST2_tdstAnchorToSECT_tdxHandleOfElementLstStaticLightsOpt;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstGraphicInteractionOpt LST2_tdstAnchorToSECT_tdxHandleOfElementLstGraphicInteractionOpt;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstCollisionInteractionOpt LST2_tdstAnchorToSECT_tdxHandleOfElementLstCollisionInteractionOpt;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstActivityInteractionOpt LST2_tdstAnchorToSECT_tdxHandleOfElementLstActivityInteractionOpt;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstSoundInteractionOpt LST2_tdstAnchorToSECT_tdxHandleOfElementLstSoundInteractionOpt;
typedef struct SECT_tdstSector_ SECT_tdstSector_;
typedef struct WP_tdstWayPoint_ WP_tdstWayPoint_;
typedef struct tdstPLA_DeformationLink_ tdstPLA_DeformationLink_;
typedef struct SAV2_tdstHeader_ SAV2_tdstHeader_;
typedef struct SECT_tdstListOfSOSectorsInGraphicInteraction_ SECT_tdstListOfSOSectorsInGraphicInteraction_;
typedef struct SECT_tdstListOfSOSectorsInCollisionInteraction_ SECT_tdstListOfSOSectorsInCollisionInteraction_;
typedef struct SECT_tdstListOfSOSectorsInSoundInteraction_ SECT_tdstListOfSOSectorsInSoundInteraction_;
typedef struct FIL_tdstFileNameList_ FIL_tdstFileNameList_;
typedef struct SECT_tdstListOfSOSectorsInActivityInteraction_ SECT_tdstListOfSOSectorsInActivityInteraction_;
typedef struct GEO_tdstColor_ GEO_tdstColor_;
typedef struct SAV2_tdstList_ SAV2_tdstList_;

typedef enum anon_enum_0094d4e0 {
    eSaveFileTypePage = 0,
    eLoadFileTypePage = 1,
    eLevelTypePage = 2,
    eGameTypePage = 3,
    eOptionsTypePage = 4,
    eControlOptionTypePage = 5,
    eAudioOptionTypePage = 6,
    eVideoOptionTypePage = 7,
    eBonusTypePage = 8,
    eArcadeTypePage = 9,
    eCinematicTypePage = 10,
    eXTraTypePage = 11,
    eAlbumTypePage = 12,
    eHallOfFameTypePage = 13,
    eStartMenuTypePage = 14,
    eCenterScreenTypePage = 15,
    ePal60_1_TypePage = 16,
    ePal60_2_TypePage = 17,
    ePal60_3_TypePage = 18,
    eProgressive_1_TypePage = 19,
    eProgressive_2_TypePage = 20,
    eProgressive_3_TypePage = 21,
    eEndOfGamePage = 22,
} anon_enum_0094d4e0;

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

typedef enum anon_enum_00956429 {
    eActionNothing = 0,
    eActionWait = 1,
    eActionEndOfPage = 2,
    eActionBeginOfPage = 3,
    eActionAnimeStamp = 4,
    eActionShakeCamera = 5,
    eActionValidateSelection = 6,
    eActionAreYouSure = 7,
    eActionHelp = 8,
} anon_enum_00956429;

typedef enum anon_enum_00958841 {
    DNM_eMIC_Error = -1,
    DNM_eCamera = 0,
    DNM_eBase = 1,
} anon_enum_00958841;

struct LST2_tdstAnchorToCINE_tdxHandleToCineDyn {
    CINE_tdstCine_* hFirstElementDyn; /* +0x0 */
    CINE_tdstCine_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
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

struct CINE_Manager_ {
    LST2_tdstAnchorToCINE_tdxHandleToCineDyn hCineList; /* +0x0 */
    MAT_tdstTransformation_ gp_stFixedCameraMatrix; /* +0x10 */
    HIE_tdstSuperObject_* gp_stSPOHandleCamera; /* +0x70 */
};

union SAV2_tduData_ {
    unsigned char u8Data; /* +0x0 */
    unsigned short u16Data; /* +0x0 */
    unsigned int u32Data; /* +0x0 */
    float fFloat; /* +0x0 */
    MTH3D_tdstVector_* p_stVector; /* +0x0 */
    int p_szString; /* +0x0 */
    int p_vArray; /* +0x0 */
};

struct SAV2_tdstElement_ {
    SAV2_tdstElement_* hNextBrotherDyn; /* +0x0 */
    SAV2_tdstElement_* hPrevBrotherDyn; /* +0x4 */
    LST2_tdstAnchorToSAV2_tdxHandleToElementDyn* hFatherDyn; /* +0x8 */
    int p_szElementName; /* +0xc */
    unsigned char ucDataInformation; /* +0x10 */
    unsigned char ucNumberOfData; /* +0x11 */
    SAV2_tduData_ uData; /* +0x14 */
};

struct LST2_tdstAnchorToSCT_tdxHandleOfLstSoundEventOpt {
    SCT_tdstListOfSoundEvent_* hFirstElementOpt; /* +0x0 */
    int lNumberOfElementsOpt; /* +0x4 */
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

struct anon_0 {
    float m_xAngle; /* +0x0 */
    MTH3D_tdstVector_ m_stAxis; /* +0x4 */
};

union _SND_tduRefEvt {
    unsigned int Id; /* +0x0 */
    _SND_tdstBlockEvent* pstPtr; /* +0x0 */
};

struct SCT_tdstListOfSoundEvent_ {
    HIE_tdstSuperObject_* hPointerOfSectorSO; /* +0x0 */
    _SND_tduRefEvt uSoundEvent; /* +0x4 */
};

struct LST2_tdstAnchorToMC_tdxHandleToMainCharacterNodeDyn {
    tdstNodeMainCharacter_* hFirstElementDyn; /* +0x0 */
    tdstNodeMainCharacter_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
};

struct LST2_tdstAnchorToFIL_tdxHandleToFileNameListElementDyn {
    FIL_tdstFileNameListElement_* hFirstElementDyn; /* +0x0 */
    FIL_tdstFileNameListElement_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
};

struct tdstMicro_ {
    MAT_tdstTransformation_* hMicroMatrix; /* +0x0 */
    unsigned char bIsActive; /* +0x4 */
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

struct tdstLanguageStructure_ {
    char szLanguageCode[20]; /* +0x0 */
    char szLanguageText[20]; /* +0x14 */
};

struct tdstMSWay_ {
    WP_tdstGraph_* m_hPath; /* +0x0 */
    int m_lIndex; /* +0x4 */
    char m_bIsCircular; /* +0x8 */
};

struct FIL_tdstFileNameListElement_ {
    FIL_tdstFileNameListElement_* hNextBrotherDyn; /* +0x0 */
    FIL_tdstFileNameListElement_* hPrevBrotherDyn; /* +0x4 */
    LST2_tdstAnchorToFIL_tdxHandleToFileNameListElementDyn* hFatherDyn; /* +0x8 */
    int szFileName; /* +0xc */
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

struct LST2_tdstAnchorToWP_tdhGraphNodeDyn {
    WP_tdstGraphNode_* hFirstElementDyn; /* +0x0 */
    WP_tdstGraphNode_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
};

struct WP_tdstGraph_ {
    LST2_tdstAnchorToWP_tdhGraphNodeDyn m_hListOfNode; /* +0x0 */
};

struct GEO_tdstEdge_ {
    short xPoints[2]; /* +0x0 */
    MTH3D_tdstVector_ st_VectorPoints[2]; /* +0x4 */
};

struct tdstDynam_ {
    DNM_stDynamics* p_stDynamics; /* +0x0 */
    DNM_stParsingDatas* p_stParsingDatas; /* +0x4 */
    anon_enum_00958841 eUsedMechanics; /* +0x8 */
};

struct SECT_tdstListOfDNMLights_ {
    GLI_tdstLight_* hDNMLights; /* +0x0 */
    SECT_tdstListOfDNMLights_* hNextBrotherDyn; /* +0x4 */
    SECT_tdstListOfDNMLights_* hPrevBrotherDyn; /* +0x8 */
    LST2_tdstAnchorToSECT_tdxHandleOfElementLstDNMLightsDyn* hFatherDyn; /* +0xc */
};

struct MTH_stRotation {
    float m_xAngle; /* +0x0 */
    MTH3D_tdstVector_ m_stAxis; /* +0x4 */
};

struct tdstTransparentSuperObjectForCamera_ {
    HIE_tdstSuperObject_* hSuperObject; /* +0x0 */
    int lInitialDrawMask; /* +0x4 */
    float fInitialTransparenceLevel; /* +0x8 */
    float fCurrentTransparencyLevel; /* +0xc */
    unsigned char bIncrease; /* +0x10 */
};

struct tdstBrain_ {
    AI_tdstMind_* p_stMind; /* +0x0 */
    GMT_tdstGameMaterial_* hLastCollidedGoThroughMaterial; /* +0x4 */
    unsigned char bWarnMechanicsFlag; /* +0x8 */
    unsigned char bActiveDuringTransition; /* +0x9 */
};

struct GEO_tdstParallelBox_ {
    MTH4D_tdstVector_ stMinPoint; /* +0x0 */
    MTH4D_tdstVector_ stMaxPoint; /* +0x10 */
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

struct tdstElement3d_ {
    unsigned short wElement : 15; /* bit 0, byte +0x0 */
    unsigned short bf1ActiveStatus : 1; /* bit 15, byte +0x0 */
    unsigned char ucChannelNumber; /* +0x2 */
    unsigned char eTypeOfElement; /* +0x3 */
    unsigned char ucTransparency; /* +0x4 */
    unsigned char ucAnimLevel; /* +0x5 */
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

struct tdstEvent_ {
    tdstEventInTable_* p_stfEventInTBL; /* +0x0 */
    unsigned short usEventNumberInTBL; /* +0x4 */
    unsigned short uwFrameNumber; /* +0x6 */
    unsigned short uwChannelNumber; /* +0x8 */
    unsigned short uwIsLocalized; /* +0xa */
};

struct SECT_tdstListOfSOCharacters_ {
    HIE_tdstSuperObject_* hPointerOfCharacter; /* +0x0 */
    SECT_tdstListOfSOCharacters_* hNextBrotherDyn; /* +0x4 */
    SECT_tdstListOfSOCharacters_* hPrevBrotherDyn; /* +0x8 */
    LST2_tdstAnchorToSECT_tdxHandleOfElementLstCharacterDyn* hFatherDyn; /* +0xc */
};

struct SECT_tdstListOfStaticLights_ {
    GLI_tdstLight_* hStaticLights; /* +0x0 */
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

struct AI_tdstMind_ {
    AI_tdstAIModel_* p_stAIModel; /* +0x0 */
    tdstIntelligence_* p_stIntelligence; /* +0x4 */
    tdstIntelligence_* p_stReflex; /* +0x8 */
    tdstDsgMem_* p_stDsgMem; /* +0xc */
    unsigned char bDoingIntel; /* +0x10 */
};

struct tdstGraphChainedListNode_ {
    WP_tdstGraph_* GraphChainedListNodeInfo; /* +0x0 */
    tdstGraphChainedListNode_* p_NextGraphChainedListNode; /* +0x4 */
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

struct stMorphData {
    unsigned short uwChannelNumber; /* +0x0 */
    unsigned short uwFrameNumber; /* +0x2 */
    unsigned char ucNbTarget; /* +0x4 */
    unsigned char ucAlign[3]; /* +0x5 */
    short a_xIndexTargetMT[10]; /* +0x8 */
    unsigned char a_ucMorphingAmountMT[10]; /* +0x1c */
};

struct GMT_tdstGameMaterial_ {
    int hSoundMaterial; /* +0x0 */
    GMT_tdstCollideMaterial_* hCollideMaterial; /* +0x4 */
};

struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstCharacterDyn {
    SECT_tdstListOfSOCharacters_* hFirstElementDyn; /* +0x0 */
    SECT_tdstListOfSOCharacters_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
};

struct tdstSectInfo_ {
    HIE_tdstSuperObject_* hCurrentSector; /* +0x0 */
    SECT_tdstListOfSOCharacters_* hNodeInSector; /* +0x4 */
    MTH3D_tdstVector_ stPreviousPosition; /* +0x8 */
    HIE_tdstSuperObject_* hSectorSynchroCharacter; /* +0x14 */
};

struct MTH3D_tdstMatrix_ {
    MTH3D_tdstVector_ stCol_0; /* +0x0 */
    MTH3D_tdstVector_ stCol_1; /* +0xc */
    MTH3D_tdstVector_ stCol_2; /* +0x18 */
};

struct tdstSubAnim_ {
    tdstAnim3d_* p_stSubAnim; /* +0x0 */
};

struct LST2_tdstAnchorToCINE_tdxHandleToChannelLinkDyn {
    CINE_tdstChannelLink_* hFirstElementDyn; /* +0x0 */
    CINE_tdstChannelLink_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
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

struct _RollOffParam {
    int rDistSatur; /* +0x0 */
    int rDistBackGround; /* +0x4 */
    unsigned char ucBackgroundVol; /* +0x8 */
};

struct tdstMSSound_ {
    _RollOffParam stRollOff; /* +0x0 */
    HIE_tdstSuperObject_* hMechaCharacter; /* +0xc */
};

struct tdstEventInTable_ {
    int p_xEvent; /* +0x0 */
    unsigned char ucTypeOfEvent; /* +0x4 */
    unsigned char ucPriority; /* +0x5 */
    unsigned char ucFirstCall; /* +0x6 */
    unsigned char ucPeriod; /* +0x7 */
    unsigned int u32SemaphoreId; /* +0x8 */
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

struct anon_3 {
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
    anon_3 m_stData6; /* +0x34 */
    anon_0 m_stData7; /* +0x44 */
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

struct tdst_EntryActions_ {
    IPT_tdstEntryElement_* hScreenSnapShot; /* +0x0 */
    IPT_tdstEntryElement_* hDisplayModeToggle; /* +0x4 */
    IPT_tdstEntryElement_* hDisplayRaster; /* +0x8 */
    IPT_tdstEntryElement_* hDisplayRasterMode; /* +0xc */
    IPT_tdstEntryElement_* hDisplayRasterPCU64; /* +0x10 */
    IPT_tdstEntryElement_* hReinitTheMap; /* +0x14 */
    IPT_tdstEntryElement_* hDisplayOnlyStatic; /* +0x18 */
    IPT_tdstEntryElement_* hDisplayLight; /* +0x1c */
    IPT_tdstEntryElement_* hDisplayZDC; /* +0x20 */
    IPT_tdstEntryElement_* hDisplaySectorInfos; /* +0x24 */
    IPT_tdstEntryElement_* hDisplayWaypoints; /* +0x28 */
    IPT_tdstEntryElement_* hDisplayBoundingVolumes; /* +0x2c */
    IPT_tdstEntryElement_* hDisplayRayTraceSegments; /* +0x30 */
    IPT_tdstEntryElement_* hDisplayActivatedGendoors; /* +0x34 */
    IPT_tdstEntryElement_* hClearOptionsDisplayed; /* +0x38 */
    IPT_tdstEntryElement_* hChooseLevel; /* +0x3c */
    IPT_tdstEntryElement_* hChooseLevelUp; /* +0x40 */
    IPT_tdstEntryElement_* hChooseLevelDown; /* +0x44 */
    IPT_tdstEntryElement_* hChooseLevelValidate; /* +0x48 */
    IPT_tdstEntryElement_* hChooseLevelInvalidate; /* +0x4c */
    IPT_tdstEntryElement_* hFlyingMode; /* +0x50 */
    IPT_tdstEntryElement_* hFlyingModeForward; /* +0x54 */
    IPT_tdstEntryElement_* hFlyingModeBackward; /* +0x58 */
    IPT_tdstEntryElement_* hFlyingModeUp; /* +0x5c */
    IPT_tdstEntryElement_* hFlyingModeDown; /* +0x60 */
    IPT_tdstEntryElement_* hFlyingModeLeft; /* +0x64 */
    IPT_tdstEntryElement_* hFlyingModeRight; /* +0x68 */
    IPT_tdstEntryElement_* hFlyingModeLookUp; /* +0x6c */
    IPT_tdstEntryElement_* hFlyingModeLookDown; /* +0x70 */
    IPT_tdstEntryElement_* hFlyingModeStrafeLeft; /* +0x74 */
    IPT_tdstEntryElement_* hFlyingModeStrafeRight; /* +0x78 */
    IPT_tdstEntryElement_* hFlyingModeDoubleSpeed; /* +0x7c */
    IPT_tdstEntryElement_* hFlyingModeHalfSpeed; /* +0x80 */
    IPT_tdstEntryElement_* hMemoryStackLog; /* +0x84 */
    IPT_tdstEntryElement_* hDisplayTextOverScanLimit; /* +0x88 */
    IPT_tdstEntryElement_* hAltDisplayTextOverScanLimit; /* +0x8c */
    IPT_tdstEntryElement_* hEngineMenu_Display; /* +0x90 */
    IPT_tdstEntryElement_* hEngineMenu_Enter; /* +0x94 */
    IPT_tdstEntryElement_* hEngineMenu_Up; /* +0x98 */
    IPT_tdstEntryElement_* hEngineMenu_Down; /* +0x9c */
    IPT_tdstEntryElement_* hEngineMenu_Left; /* +0xa0 */
    IPT_tdstEntryElement_* hEngineMenu_Right; /* +0xa4 */
    IPT_tdstEntryElement_* hEngineMenu_NextPage; /* +0xa8 */
    IPT_tdstEntryElement_* hEngineMenu_PrevPage; /* +0xac */
    IPT_tdstEntryElement_* hEngineMenu_Shortcut1; /* +0xb0 */
    IPT_tdstEntryElement_* hEngineMenu_Shortcut2; /* +0xb4 */
    IPT_tdstEntryElement_* hEngineMenu_CloseSubMenu; /* +0xb8 */
    IPT_tdstEntryElement_* hEngineMenu_Plus; /* +0xbc */
    IPT_tdstEntryElement_* hEngineMenu_Less; /* +0xc0 */
    IPT_tdstEntryElement_* hEngineMenu_Help; /* +0xc4 */
    IPT_tdstEntryElement_* hStartStopStep; /* +0xc8 */
    IPT_tdstEntryElement_* hPulseStep; /* +0xcc */
    IPT_tdstEntryElement_* hDebugCamera; /* +0xd0 */
    IPT_tdstEntryElement_* hPS2EnterSelectMode; /* +0xd4 */
    IPT_tdstEntryElement_* hPS2ChangeMap; /* +0xd8 */
    IPT_tdstEntryElement_* hPS2CaptureScreen; /* +0xdc */
    IPT_tdstEntryElement_* hDemoRecord; /* +0xe0 */
    IPT_tdstEntryElement_* hDemoInitRecord; /* +0xe4 */
    IPT_tdstEntryElement_* hDemoSave; /* +0xe8 */
    IPT_tdstEntryElement_* hDemoLoad; /* +0xec */
    IPT_tdstEntryElement_* hDemoLaunch; /* +0xf0 */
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

struct GEO_tdstDoubledIndex_ {
    short a2_xIndex[2]; /* +0x0 */
};

struct LST2_tdstAnchorToCHN_tdxHandleToMorphElementDyn {
    tdstMorphChannelList_* hFirstElementDyn; /* +0x0 */
    tdstMorphChannelList_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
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

struct GLI_tdst2DVertex_ {
    float xX; /* +0x0 */
    float xY; /* +0x4 */
    float xOoZ; /* +0x8 */
};

struct tdst_Album_ {
    float fPicturePercentage; /* +0x0 */
    int bMoveForward; /* +0x4 */
    int bMoveBackward; /* +0x8 */
    char szFileName[256]; /* +0xc */
    int lPreviousNextInc; /* +0x10c */
    int lSnapID; /* +0x110 */
    int lSnapID2; /* +0x114 */
};

struct COL_tdstBoundingSphere_ {
    MTH4D_tdstVector_ stCenterPoint; /* +0x0 */
    float xRadius; /* +0x10 */
};

struct MOR_stMorphVector_ {
    short xVertexIndex; /* +0x0 */
    MTH3D_tdstVector_ stDeformationVector; /* +0x4 */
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

struct DNM_stObstacle {
    float m_xRate; /* +0x0 */
    MTH3D_tdstVector_ m_stNorm; /* +0x4 */
    MTH3D_tdstVector_ m_stContact; /* +0x10 */
    GMT_tdstGameMaterial_* hMyMaterial; /* +0x1c */
    GMT_tdstGameMaterial_* hCollidedMaterial; /* +0x20 */
    HIE_tdstSuperObject_* mp_stSupObj; /* +0x24 */
};

struct LST2_tdstAnchorTotdxHandleToAlwaysActiveCharacterNodeDyn {
    tdstAlwaysActiveCharacter_* hFirstElementDyn; /* +0x0 */
    tdstAlwaysActiveCharacter_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
};

struct DNM_stParsingDatas {
    MTH3D_tdstVector_ stPosition; /* +0x0 */
    float xOutAlpha; /* +0xc */
    MTH3D_tdstVector_ stVector; /* +0x10 */
};

struct CINE_tdstChannelLink_ {
    HIE_tdstSuperObject_* hSPOLinked; /* +0x0 */
    int lIndexOfChannel; /* +0x4 */
    CINE_tdstChannelLink_* hNextBrotherDyn; /* +0x8 */
    CINE_tdstChannelLink_* hPrevBrotherDyn; /* +0xc */
    LST2_tdstAnchorToCINE_tdxHandleToChannelLinkDyn* hFatherDyn; /* +0x10 */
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

struct LST2_tdstAnchorTotdxHandleToNodeCameraDyn {
    tdstNodeCamera_* hFirstElementDyn; /* +0x0 */
    tdstNodeCamera_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
};

struct LST2_tdstAnchorTotdxHandleToFamilyListDyn {
    tdstFamilyList_* hFirstElementDyn; /* +0x0 */
    tdstFamilyList_* hLastElementDyn; /* +0x4 */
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

struct GMT_tdstCollideMaterial_ {
    short wTypeOfZone; /* +0x0 */
    unsigned short xIdentifier; /* +0x2 */
    MTH3D_tdstVector_ stDirection; /* +0x4 */
    float xCoeff; /* +0x10 */
    unsigned short wTypeForAi; /* +0x14 */
};

struct anon_1 {
    unsigned int Reserved_Key; /* +0x0 */
    unsigned int Reserved_Key2; /* +0x4 */
    char Name[8]; /* +0x8 */
    char DateTime[26]; /* +0x10 */
    unsigned int ulScore; /* +0x2c */
    unsigned int ulNbCage; /* +0x30 */
};

struct _tdstBinarizedDataForMenu {
    int hText; /* +0x0 */
};

struct MTH_stMove {
    MTH3D_tdstVector_ m_stLinear; /* +0x0 */
    MTH_stRotation m_stAngular; /* +0xc */
};

union GEO_tduVSObject_ {
    GEO_tdstGeometricObject_* p_stGeometricObject; /* +0x0 */
    MOR_stMorphObject_* p_stMorphObject; /* +0x0 */
};

struct AI_tdstAIModel_ {
    tdstScriptAI_* p_stScriptAIIntell; /* +0x0 */
    tdstScriptAI_* p_stScriptAIReflex; /* +0x4 */
    tdstDsgVar_* p_stDsgVar; /* +0x8 */
    tdstListOfMacro_* p_stListOfMacro; /* +0xc */
    unsigned char ucSecondPassDone; /* +0x10 */
};

struct LST2_tdstAnchorToSAV2_tdxHandleToElementDyn {
    SAV2_tdstElement_* hFirstElementDyn; /* +0x0 */
    SAV2_tdstElement_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
};

struct tdstSaveGameSlot_ {
    unsigned int ulDate; /* +0x0 */
    char szNewSlotName[2]; /* +0x4 */
    char szOldSlotName[2]; /* +0x6 */
};

struct MOR_stMorphObject_ {
    GEO_tdstGeometricObject_* hBaseObject; /* +0x0 */
    unsigned int ulNbVectors; /* +0x4 */
    MOR_stMorphVector_* d_stMorphVector; /* +0x8 */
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

struct tdstCouple_ {
    unsigned short wChild; /* +0x0 */
    unsigned short wFather; /* +0x2 */
};

struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstDNMLightsDyn {
    SECT_tdstListOfDNMLights_* hFirstElementDyn; /* +0x0 */
    SECT_tdstListOfDNMLights_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
};

struct HIE_tdstModifierObject_ {
    GEO_tdstGeometricObject_* p_stGeometricObject; /* +0x0 */
    int lMulIntensity; /* +0x4 */
    int lAddIntensity; /* +0x8 */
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

struct tdstGameOptions_ {
    char szDefaultFileName[256]; /* +0x0 */
    char szCurrentFileName[256]; /* +0x100 */
    tdstSaveGameSlot_ a_stSaveGameSlots[1]; /* +0x200 */
    unsigned int ulNbOfSlots; /* +0x208 */
    unsigned int ulCurrentSlot; /* +0x20c */
    unsigned int ulDetails; /* +0x210 */
    unsigned int ulScreenSize; /* +0x214 */
    unsigned int ulPal60; /* +0x218 */
    unsigned int ulScreenSizeLoad; /* +0x21c */
    int s32VolumeSound; /* +0x220 */
    int s32VolumeVoice; /* +0x224 */
    int s32VolumeMusic; /* +0x228 */
    int s32VolumeAmbiance; /* +0x22c */
    int s32VolumeMenu; /* +0x230 */
};

struct anon_2 {
    unsigned int ulNbCage; /* +0x0 */
    unsigned int ulScore; /* +0x4 */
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

struct PO_tdstPhysicalObject_ {
    GEO_tdstVisualSet_* _hVisualSet; /* +0x0 */
    tdstPhysicalCollSet_* _hCollideSet; /* +0x4 */
    COL_tdstBoundingSphere_* _hVisualBoundingVolume; /* +0x8 */
    COL_tdstBoundingSphere_* _hCollideBoundingVolume; /* +0xc */
};

struct SAV2_MenuOptionHeader_ {
    float fCenteringX; /* +0x0 */
    float fCenteringY; /* +0x4 */
    char bWideScreen; /* +0x8 */
    char bVibration; /* +0x9 */
    char bInversionHor; /* +0xa */
    char bInversionVert; /* +0xb */
};

struct tdstMenu2DPages_ {
    GLI_tdstMaterial_* hMaterial; /* +0x0 */
    anon_enum_0094d4e0 eTypePage; /* +0x4 */
    char Title[50]; /* +0x8 */
    char aText[10][50]; /* +0x3a */
    char abGrayed[10]; /* +0x22e */
    char aValue[10]; /* +0x238 */
    unsigned int NbSelection; /* +0x244 */
    unsigned int NbEntry; /* +0x248 */
    unsigned int CurrentFirstEntry; /* +0x24c */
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

struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstStaticLightsOpt {
    SECT_tdstListOfStaticLights_* hFirstElementOpt; /* +0x0 */
    int lNumberOfElementsOpt; /* +0x4 */
};

struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstGraphicInteractionOpt {
    SECT_tdstListOfSOSectorsInGraphicInteraction_* hFirstElementOpt; /* +0x0 */
    int lNumberOfElementsOpt; /* +0x4 */
};

struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstCollisionInteractionOpt {
    SECT_tdstListOfSOSectorsInCollisionInteraction_* hFirstElementOpt; /* +0x0 */
    int lNumberOfElementsOpt; /* +0x4 */
};

struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstActivityInteractionOpt {
    SECT_tdstListOfSOSectorsInActivityInteraction_* hFirstElementOpt; /* +0x0 */
    int lNumberOfElementsOpt; /* +0x4 */
};

struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstSoundInteractionOpt {
    SECT_tdstListOfSOSectorsInSoundInteraction_* hFirstElementOpt; /* +0x0 */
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

struct WP_tdstWayPoint_ {
    MTH3D_tdstVector_ m_stVertex; /* +0x0 */
    float m_xRadius; /* +0xc */
    HIE_tdstSuperObject_* m_hSuperObject; /* +0x10 */
};

struct tdstPLA_DeformationLink_ {
    unsigned short wChannel1; /* +0x0 */
    unsigned short wBorder1; /* +0x2 */
    unsigned short wChannel2; /* +0x4 */
    unsigned short wBorder2; /* +0x6 */
};

struct SAV2_tdstHeader_ {
    anon_2 aEnvValue[10]; /* +0x0 */
    unsigned int aForKeyAlgo[4]; /* +0x50 */
    int EndOfGameIsDone; /* +0x60 */
    int MaxIndCurrentEnv; /* +0x64 */
    SAV2_MenuOptionHeader_ stMenuOptions; /* +0x68 */
    unsigned int ulWarnedUserAboutAutoSave; /* +0x74 */
    int RevisitMode; /* +0x78 */
    int RevisitEnvScore; /* +0x7c */
    int RevisitGlobalScore; /* +0x80 */
    int RevisitEnvironment; /* +0x84 */
    int RevisitOriginEnvironment; /* +0x88 */
    char szLevelName[20]; /* +0x8c */
    char szLevelNameAfterRevisit[20]; /* +0xa0 */
};

struct SECT_tdstListOfSOSectorsInGraphicInteraction_ {
    short wLevelOfDetail; /* +0x0 */
    char cDisplayMode; /* +0x2 */
    HIE_tdstSuperObject_* hPointerOfSectorSO; /* +0x4 */
};

struct SECT_tdstListOfSOSectorsInCollisionInteraction_ {
    HIE_tdstSuperObject_* hPointerOfSectorSO; /* +0x0 */
};

struct SECT_tdstListOfSOSectorsInSoundInteraction_ {
    HIE_tdstSuperObject_* hPointerOfSectorSO; /* +0x0 */
    int lVolume; /* +0x4 */
};

struct FIL_tdstFileNameList_ {
    LST2_tdstAnchorToFIL_tdxHandleToFileNameListElementDyn hFileNameListAnchor; /* +0x0 */
};

struct SECT_tdstListOfSOSectorsInActivityInteraction_ {
    HIE_tdstSuperObject_* hPointerOfSectorSO; /* +0x0 */
};

struct GEO_tdstColor_ {
    float xR; /* +0x0 */
    float xG; /* +0x4 */
    float xB; /* +0x8 */
    float xA; /* +0xc */
};

struct SAV2_tdstList_ {
    SAV2_tdstHeader_ stListHeader; /* +0x0 */
    LST2_tdstAnchorToSAV2_tdxHandleToElementDyn SAV2_ListAnchor; /* +0xb4 */
};

int g_InGameMenu2DActivated;
int g_GotoRight;
int g_LoadingGame;
int g_CurrentIndSubMenu;
int g_NbColForSelection;
int g_NbLineForSelection;
int g_FirstCineNameText;
int g_FirstArcadeNameText;
unsigned char g_NbCharForSaveName;
int g_IsSaveOK;
int g_2DMenuID;
int g_MenuVibrationEffect = -1;
int g_PreviousVideoMode = 50;
int g_MustCheckMC = 1;
int MNU_g_SavingScreenshot;
int g_AlbumHadMemoryCardAtInit;
int GLI_g_PerformAutosaveAfterVideo;
int g_hBGMaterialForMenu2D;
int g_hFixMaterialForMenu2D;
int g_hSelectedFrameMaterialForMenu2D;
int g_hFixMaterialForSelectedFilms;
int g_hFixMaterialForArcadeAndFilms;
int g_hFixMaterialForAlbum[2] = { 0, 0 };
int g_NbMenu2DPages;
int g_CurrentMenu2DPage;
int g_NextPage;
int g_IndCurrentEnv = 1;
int g_MaxIndCurrentEnv = 1;
int g_EndRevisit;
anon_enum_00956429 g_CurrentActionMenu2D;
unsigned int g_CurrentSelection;
int g_RevisitMode;
int g_RevisitEnvScoreAtBeginingOfLevel;
int g_RevisitCurrentEnvScore;
int g_RevisitGlobalScoreAtBeginingOfLevel;
int g_RevisitCurrentGlobalScore;
int g_RevisitIndCurrentEnv;
int g_RevisitIndEnvironementFromWhereWeCome;
int g_GlobalScoreAtBeginingOfLevel;
int g_CurrentEnvScoreAtBeginingOfLevel;
int g_CurrentEnvInit = 1;
int g_ExitForbidden;
int g_EndOfGameIsDone;
int g_NotRight;
int g_NotLeft;
int g_NoBonusShortcut;
int g_NoGameShortcut;
int g_NoValidate;
int g_BonusWithExit = 1;
int MENU_g_bVibration = 1;
int MENU_g_bInversionHor;
int MENU_g_bInversionVert;
char* g_aCinematicName[9] = { "Video1", "Video3", "Video7", "Video4", "Video8", "Video5", "Video2", "Video9", "Video10" };
char* g_aXtraVideoName[9] = { "Video12", "Video13", "Video14", "Video15", "Video16", "Video17", "Video18", "Video19", "Video20" };
char* g_aBonusMapName[11] = { "toudi_00", "ten_map", "crush", "raz_map", "sentinel", "snipe_00", "ballmap", "ship_map", "commando", "toudi_10", "Wood_30" };
char g_szLevelForBonusMenu[9] = "BonusTXT";
char* g_aMapName[10] = { "MenuMap", "Intro_10", "Wood_11", "Swamp_60", "Moor_00", "Knaar_10", "Flash_20", "Sea_10", "Fact_40", "Tower_10" };
int g_Menu2D_IsInterrupted;
int MENU_g_bVibrationSaved;
int MENU_g_bInversionHorSaved;
int MENU_g_bInversionVertSaved;
unsigned int g_aForKeyAlgo[4];
_tdstBinarizedDataForMenu g_aBinDataForMenu[105];
int gStereoMode_Saved;
unsigned char g_aNbGradOnSaved[3];
anon_2 g_aEnvValue[10];
unsigned int PS2MC_g_NbFilesFound;
anon_1 g_aFileEntryArray[100];
unsigned int g_NbSaveFile;
unsigned int g_SelectedTime;
float GLI_g_ScreenPos_DY_Saved;
float GLI_g_ScreenPos_DX_Saved;
int g_aSubMenuReturn[4];
int g_RecapMenuPage;
int g_PhotoMenuPage;
int g_StartMenuPage;
int g_VideoOptionPage;
int g_AudioOptionPage;
int g_ControlOptionPage;
int g_HallOfFamePage;
int g_AlbumPage;
int g_XTraPage;
int g_CinematicPage;
int g_BonusPage;
int g_PScanPage3;
int g_PScanPage2;
int g_PScanPage1;
int g_PAL60Page3;
int g_PAL60Page2;
int g_PAL60Page1;
int g_ArcadePage;
int g_GamePage;
int g_OptionsPage;
int g_CenterScreenPage;
int g_SavePage;
int g_LoadPage;
tdstMenu2DPages_ aMenu2DPages[35];
float GLI_g_ScreenPos_DY;
float GLI_g_ScreenPos_DX;
unsigned char g_aNbGradOn[3];
tdstEngineStructure_ g_stEngineStructure;
tdst_EntryActions_ g_st_3DOS_EntryActions;
int g_bAlbumInitialized;
tdst_Album_ g_stAlbum;
int g_CurrentLanguage;
int g_CurrentSelectedCharNumber;
char g_CurrentNameForSavePage[10];
int g_CurrentLineForSelection;
int g_CurrentColForSelection;
int GLI_g_50_or_60_HzMode;
extern char g_CurrentSaveName[];
char SAV2_g_LevelNameToSave[20];
int GLI_g_bWideScreenMode;
tdstGameOptions_ g_stGameOptions;
int g_szAreYouSureQuestion;
unsigned char g_NbArcadeOpen;
unsigned char g_NbCinematicOpen;
int g_szHelp;
char SAV2_g_LevelNameAfterReinitToSave[20];
int g_bAlbumLoadInProgress;
int g_bAlbumIsWorking;
float g_XTextLeft;
float g_XText;
int g_bAlbumLoadSucess;
int g_bCurrentMaterialBuffer;
SAV2_tdstList_ SAV2_g_stList;

extern GLD_tdstViewportAttributes_* g_p_stVpt;
extern unsigned int g_NumFirstCharForScroll;
extern float g_OffsetXForScroll;
extern float g_OffsetStepForScroll;
extern unsigned int strlen(const char* s);
extern char* strncpy(char* dst, const char* src, unsigned int n);
extern void TXT_vAfficheSimpleWithColor(GLD_tdstViewportAttributes_* stVpt, char* String, float x, float y, float z, unsigned int ulTextColor);
extern void TXT_fn_fComputePixelLengthOfString(char* _szText, float* W, float* H);

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void fn_vDisplayScrollTextMenu2D(float X, float Y, float W, char* szText, unsigned int ulTextColor);
void fn_vManageMenu2D(void);
void fn_vChangeCurrentValue(char Value);
void fn_vInterruptMenu2D(int bPauseMenu);
void ReturnFromSubMenu(void);
void fn_vGotoSubMenu(int SubPage);
void fn_vPreviousSelection(void);
void fn_vNextSelection(void);
void fn_vPreviousSelectionNoWrap(void);
void fn_vNextSelectionNoWrap(void);
void fn_vReinitGrayedEntries(int PageNumber);
void fn_vInitInGameMenu2D(void);
void fn_vInitMenuPages(void);
void fn_vInitMaterialForMenu(void);
void DesinitGameMenu2D(void);
void CloseInGameMenu2D(void);
void ActivateInGameMenu2D(void);
void ActivateInGameMenu2DStart(void);
void ActivateInGameMenu2DPhoto(void);
void M2D_fn_vDisplayEndOfGameRecapPage(void);
void ActivateInGameMenu2DBonus(int WithExit);
void fn_vR3SetNbCineOpen(unsigned int ulNum);
void fn_vR3SetNbBonusOpen(unsigned int ulNum);
void fn_vR3SetCurrentEnvNumber(unsigned int ulNum);
void fn_vUpdatePlayerGameName(void);
void fn_vR3ReInitScore(void);
void fn_vR3StoreInitScore(void);
unsigned int fn_ulR3GetEnvNbCage(unsigned int ulIndE);
unsigned int fn_ulR3GetEnvScoreWithRevisit(unsigned int ulIndE);
unsigned int fn_ulR3GetEnvScore(unsigned int ulIndE);
void fn_vR3SetEnvNbCage(unsigned int ulIndE, unsigned int ulNbCage);
void fn_vR3SetEnvScoreWithRevisit(unsigned int ulIndE, unsigned int ulScore);
void fn_vR3RecomputeGlobalScore(void);
unsigned int M2D_fn_ulGetRevisitEnvironmentNumber(void);
void M2D_fn_vForbidExitFromMenu(void);
void fn_vR3SetEndOfGame(unsigned int ulValue);

extern int fn_vSpecificManageMenu2D(void);

static inline void fn_vR3InlineRecomputeGlobalScore(void)
{
    int i;

    g_aEnvValue[0].ulScore = 0;
    for (i = 1; i < 10; i++)
    {
        g_aEnvValue[0].ulScore += g_aEnvValue[i].ulScore;
    }
    g_RevisitCurrentGlobalScore = g_aEnvValue[0].ulScore;
}

static inline unsigned int fn_ulR3InlineGetEnvScore(unsigned int ulIndE)
{
    fn_vR3InlineRecomputeGlobalScore();
    if (ulIndE < 10)
        return g_aEnvValue[ulIndE].ulScore;
    return 0;
}

static inline void fn_vR3InlineSetEnvScore(unsigned int ulIndE, unsigned int ulScore)
{
    if (ulIndE < 10)
        g_aEnvValue[ulIndE].ulScore = ulScore;
    fn_vR3InlineRecomputeGlobalScore();
}

extern void PS2MC_vClearFlag(int FlagID);
extern void VID_fn_vNextVideoToPlay(char* p_szVideoName, unsigned char bCanBeInterrupt, unsigned char bLoop);
extern void VID_fn_vPlayVideoAfterLevel(void);
extern void GAM_fn_vAskToChangeLevel(char* szNewLevelName, int lParameter);
extern void DesinitGameMenu2D(void);
extern void CloseInGameMenu2D(void);
extern void fn_vLoadEngineClock(void);
extern char* FON_fn_szGetTextPointerForHandle(int hString);
extern unsigned char IPT_fn_bIsJustValidated(IPT_tdstEntryElement_* hEntry);
extern int fn_vSpecificManageMenu2D(void);
extern int fn_GetAreYouSureValue(void);
extern void SetAreYouSureValue(int Value);
extern void fn_vChangeAreYouSureValue(void);
extern void fn_vManagePalAndProgressiveVideoPage(void);
extern void fn_vManageValidatePalAndProgressiveVideoPage(void);
extern void fn_vR3RecomputeGlobalScore(void);
extern void PS2MC_DisableAutoSave(void);
extern unsigned char SAV2_fn_bReadAllFromDisk(char* szName, int bSomething);
extern unsigned char SAV2_fn_bSaveAllOnDisk(char* szName);
extern void PS2MC_fn_vGetMemoryCardFileHeaders(anon_1* pEntries, int lMax, unsigned int* pNbFound, int lFlag);
extern void PS2MC_fn_vGetMemoryCardScreenShotsHeaders(anon_1* pEntries, int lMax, unsigned int* pNbFound);
extern int PS2MC_GetCurrentMemoryCardStatus(void);
extern int SND_fn_bGetStereoSound(void);
extern void GLI_vSavePicture(char* szName);
extern void GLI_fn_vSwitchTo60Hz(void);
extern void fn_vChangeCurrentSelectedChar(void);
extern void fn_vDecreaseGrad(void);
extern void fn_vIncreaseGrad(void);
extern void fn_vPreviousSnapShot(void);
extern void fn_vNextSnapShot(void);
extern void fn_vReinitSpriteScale(void);
extern unsigned int fn_uiGetSomeBytes(unsigned int* pBuffer, int lNb, int lFlag);
extern void ReturnFromSubMenu(void);
extern void fn_vGotoSubMenu(int SubPage);
extern void fn_vReinitGrayedEntries(int PageNumber);
extern void fn_vPreviousSelection(void);
extern void fn_vNextSelection(void);
extern void fn_vPreviousSelectionNoWrap(void);
extern void fn_vNextSelectionNoWrap(void);
extern void fn_vChangeCurrentValue(char Value);
extern void fn_vSetStereoGameMenu2D(unsigned int uiSet);
extern void GAM_fn_vSetVolumeMusic(int s32_Value);
extern void GAM_fn_vSetVolumeSound(int s32_Value);
extern void GAM_fn_vSetVolumeMenu(int s32_Value);
extern void GAM_fn_vSetVolumeAmbiance(int s32_Value);
extern void GAM_fn_vSetVolumeVoice(int s32_Value);
extern void IPT_fn_vStopFFBEffect(unsigned int ulCurrentTime, unsigned char ucPadNumber, signed char cEffectNumber);
extern void IPT_fn_vResumeAllConstantFFBEffectForAllDevices(unsigned int ulTime);
extern void IPT_fn_vPauseAllConstantFFBEffectForAllDevices(unsigned int ulTime);

static inline unsigned int M2D_fn_ulGetEnvScore(unsigned int ulIndE)
{
    fn_vR3RecomputeGlobalScore();
    if (ulIndE < 10)
        return g_aEnvValue[ulIndE].ulScore;
    return 0;
}

static inline void M2D_fn_vSetEnvScore(unsigned int ulIndE, unsigned int ulScore)
{
    if (ulIndE < 10)
        g_aEnvValue[ulIndE].ulScore = ulScore;
    fn_vR3RecomputeGlobalScore();
}

static inline void M2D_fn_vGotoShortcutPage(int Page)
{
    if (g_CurrentMenu2DPage != Page)
    {
        fn_vPlaySoundInGameMenu2D(4);
        g_CurrentActionMenu2D = 2;
        g_GotoRight = 1;
        g_CurrentIndSubMenu = -1;
        g_MustCheckMC = 1;
        g_NextPage = Page;
        g_NotRight = 0;
        g_NotLeft = 0;
        g_NoBonusShortcut = 0;
        g_NoGameShortcut = 0;
        fn_vReinitGrayedEntries(Page);
    }
    else
    {
        fn_vPlaySoundInGameMenu2D(10);
    }
}

extern void fn_vSetStereoGameMenu2D(unsigned int uiSet);
extern void IPT_fn_vStopFFBEffect(unsigned int ulCurrentTime, unsigned char ucPadNumber, signed char cEffectNumber);
extern void IPT_fn_vResumeAllConstantFFBEffectForAllDevices(unsigned int ulTime);
extern void IPT_fn_vPauseAllConstantFFBEffectForAllDevices(unsigned int ulTime);
extern signed char IPT_fn_cCreateAndLaunchConstantFFBEffect(unsigned int ulCurrentTime, unsigned char ucPadNumber, float xFadeInStartValue, float xFadeInTime, float xConstantValue, float xConstantTime, float xFadeOutStopValue, float xFadeOutTime);

extern void GAM_fn_vSetVolumeMusic(int s32_Value);
extern void GAM_fn_vSetVolumeSound(int s32_Value);
extern void GAM_fn_vSetVolumeMenu(int s32_Value);
extern void GAM_fn_vSetVolumeAmbiance(int s32_Value);
extern void GAM_fn_vSetVolumeVoice(int s32_Value);
extern unsigned int PS2MC_fn_iGetFunctionResult(int FlagID);
extern void PS2MC_vClearFlag(int FlagID);
extern void VID_fn_vNextVideoToPlay(char* p_szVideoName, unsigned char bCanBeInterrupt, unsigned char bLoop);
extern void VID_fn_vPlayVideoAfterLevel(void);
extern void GAM_fn_vAskToChangeLevel(char* szNewLevelName, int lParameter);
extern void DesinitGameMenu2D(void);
extern void CloseInGameMenu2D(void);
extern void fn_vLoadEngineClock(void);
extern void IPT_fn_vResumeAllConstantFFBEffectForAllDevices(unsigned int ulTime);
extern void IPT_fn_vPauseAllConstantFFBEffectForAllDevices(unsigned int ulTime);
extern void GLI_vFreeTempMaterial(int* ppMaterial);

static inline unsigned char fn_bIsSaveOK(void)
{
    switch (PS2MC_fn_iGetFunctionResult(0))
    {
    case 1:
        PS2MC_vClearFlag(0);
        return 1;
    case 2:
        PS2MC_vClearFlag(0);
        return 0;
    default:
        printf("ERROR ! fn_bIsSaveOK called when save still in progress \n");
        return 0;
    }
}

void fn_vInitMaterialForMenu(void);
void fn_vInitMenuPages(void);
void GLI_vProcessRegisteredTextures(void);

extern char* FON_fn_szGetTextPointerForHandle(int hString);
extern int fn_vDefinePalVideoPages(int IndSubMenuPage);
extern int fn_vDefineProgressiveScanPages(int IndSubMenuPage);

extern void fn_vDeinitSoundInGameMenu2D(unsigned int uiResume);
extern void GAM_fn_vSetVolumeMusic(int s32_Value);
extern void GAM_fn_vSetVolumeSound(int s32_Value);
extern void GAM_fn_vSetVolumeMenu(int s32_Value);
extern void GAM_fn_vSetVolumeAmbiance(int s32_Value);
extern void GAM_fn_vSetVolumeVoice(int s32_Value);
extern void PS2M2D_vReinitMenuTextures(void);
extern void GLI_vFreeTempMaterial(int* ppMaterial);
extern void fn_vLoadEngineClock(void);
extern void IPT_fn_vStopFFBEffect(unsigned int ulCurrentTime, unsigned char ucPadNumber, signed char cEffectNumber);

extern void fn_vLoadEngineClock(void);
extern void IPT_fn_vResumeAllConstantFFBEffectForAllDevices(unsigned int ulTime);
extern void IPT_fn_vPauseAllConstantFFBEffectForAllDevices(unsigned int ulTime);

int PS2MC_fn_bHasBootCheckBeenDoneYet(void);

void fn_vR3SetEndOfGame(unsigned int ulValue)
{
    g_EndOfGameIsDone = ulValue;
}

void M2D_fn_vForbidExitFromMenu(void)
{
    g_ExitForbidden = 1;
}

unsigned int M2D_fn_ulGetRevisitEnvironmentNumber(void)
{
    if (g_RevisitMode != 0) {
    } else {
        return 0;
    }
    return g_RevisitIndCurrentEnv;
}

void fn_vR3RecomputeGlobalScore(void)
{
    int i;
    int offset;
    anon_2 *p;

    g_aEnvValue[0].ulScore = 0;

    i = 1;
    offset = 8;
    do
    {
        p = (anon_2 *)((char *)g_aEnvValue + offset);
        g_aEnvValue[0].ulScore += p[0].ulScore;
        g_aEnvValue[0].ulScore += p[1].ulScore;
        g_aEnvValue[0].ulScore += p[2].ulScore;
        g_aEnvValue[0].ulScore += p[3].ulScore;
        g_aEnvValue[0].ulScore += p[4].ulScore;
        g_aEnvValue[0].ulScore += p[5].ulScore;
        g_aEnvValue[0].ulScore += p[6].ulScore;
        g_aEnvValue[0].ulScore += p[7].ulScore;
        i += 8;
        offset += 64;
    } while (i < 2);

    offset = i * 8;
    if (i < 10)
    {
        do
        {
            p = (anon_2 *)((char *)g_aEnvValue + offset);
            g_aEnvValue[0].ulScore += p->ulScore;
            i++;
            offset += 8;
        } while (i < 10);
    }

    g_RevisitCurrentGlobalScore = g_aEnvValue[0].ulScore;
}

void fn_vR3SetEnvScoreWithRevisit(unsigned int ulIndE, unsigned int ulScore)
{
    int i;
    int offset;
    anon_2 *p;

    if (ulIndE < 10)
    {
        if (g_RevisitMode != 0)
        {
            if (ulIndE == 0)
            {
                g_RevisitCurrentGlobalScore = ulScore;
            }
            else
            {
                g_RevisitCurrentEnvScore = ulScore;
            }

            if (g_aEnvValue[ulIndE].ulScore < ulScore)
            {
                g_aEnvValue[ulIndE].ulScore = ulScore;
            }
        }
        else
        {
            if (ulIndE < 10)
            {
                g_aEnvValue[ulIndE].ulScore = ulScore;
            }

            g_aEnvValue[0].ulScore = 0;

            i = 1;
            offset = 8;
            do
            {
                p = (anon_2 *)((char *)g_aEnvValue + offset);
                g_aEnvValue[0].ulScore += p[0].ulScore;
                g_aEnvValue[0].ulScore += p[1].ulScore;
                g_aEnvValue[0].ulScore += p[2].ulScore;
                g_aEnvValue[0].ulScore += p[3].ulScore;
                g_aEnvValue[0].ulScore += p[4].ulScore;
                g_aEnvValue[0].ulScore += p[5].ulScore;
                g_aEnvValue[0].ulScore += p[6].ulScore;
                g_aEnvValue[0].ulScore += p[7].ulScore;
                i += 8;
                offset += 64;
            } while (i < 2);

            offset = i * 8;
            if (i < 10)
            {
                do
                {
                    p = (anon_2 *)((char *)g_aEnvValue + offset);
                    g_aEnvValue[0].ulScore += p->ulScore;
                    i++;
                    offset += 8;
                } while (i < 10);
            }

            g_RevisitCurrentGlobalScore = g_aEnvValue[0].ulScore;
        }
    }

    g_aEnvValue[0].ulScore = 0;

    i = 1;
    offset = 8;
    do
    {
        p = (anon_2 *)((char *)g_aEnvValue + offset);
        g_aEnvValue[0].ulScore += p[0].ulScore;
        g_aEnvValue[0].ulScore += p[1].ulScore;
        g_aEnvValue[0].ulScore += p[2].ulScore;
        g_aEnvValue[0].ulScore += p[3].ulScore;
        g_aEnvValue[0].ulScore += p[4].ulScore;
        g_aEnvValue[0].ulScore += p[5].ulScore;
        g_aEnvValue[0].ulScore += p[6].ulScore;
        g_aEnvValue[0].ulScore += p[7].ulScore;
        i += 8;
        offset += 64;
    } while (i < 2);

    offset = i * 8;
    if (i < 10)
    {
        do
        {
            p = (anon_2 *)((char *)g_aEnvValue + offset);
            g_aEnvValue[0].ulScore += p->ulScore;
            i++;
            offset += 8;
        } while (i < 10);
    }

    g_RevisitCurrentGlobalScore = g_aEnvValue[0].ulScore;
}

void fn_vR3SetEnvNbCage(unsigned int ulIndE, unsigned int ulNbCage)
{
    if (ulIndE < 10)
        g_aEnvValue[ulIndE].ulNbCage = ulNbCage;
}

unsigned int fn_ulR3GetEnvScore(unsigned int ulIndE)
{
    int i;
    int offset;
    anon_2 *p;

    g_aEnvValue[0].ulScore = 0;

    i = 1;
    offset = 8;
    do
    {
        p = (anon_2 *)((char *)g_aEnvValue + offset);
        g_aEnvValue[0].ulScore += p[0].ulScore;
        g_aEnvValue[0].ulScore += p[1].ulScore;
        g_aEnvValue[0].ulScore += p[2].ulScore;
        g_aEnvValue[0].ulScore += p[3].ulScore;
        g_aEnvValue[0].ulScore += p[4].ulScore;
        g_aEnvValue[0].ulScore += p[5].ulScore;
        g_aEnvValue[0].ulScore += p[6].ulScore;
        g_aEnvValue[0].ulScore += p[7].ulScore;
        i += 8;
        offset += 64;
    } while (i < 2);

    offset = i * 8;
    if (i < 10)
    {
        do
        {
            p = (anon_2 *)((char *)g_aEnvValue + offset);
            g_aEnvValue[0].ulScore += p->ulScore;
            i++;
            offset += 8;
        } while (i < 10);
    }

    g_RevisitCurrentGlobalScore = g_aEnvValue[0].ulScore;

    if (ulIndE < 10)
    {
        return g_aEnvValue[ulIndE].ulScore;
    }

    return 0;
}

unsigned int fn_ulR3GetEnvScoreWithRevisit(unsigned int ulIndE)
{
    int i;
    int offset;
    anon_2 *p;

    g_aEnvValue[0].ulScore = 0;

    i = 1;
    offset = 8;
    do
    {
        p = (anon_2 *)((char *)g_aEnvValue + offset);
        g_aEnvValue[0].ulScore += p[0].ulScore;
        g_aEnvValue[0].ulScore += p[1].ulScore;
        g_aEnvValue[0].ulScore += p[2].ulScore;
        g_aEnvValue[0].ulScore += p[3].ulScore;
        g_aEnvValue[0].ulScore += p[4].ulScore;
        g_aEnvValue[0].ulScore += p[5].ulScore;
        g_aEnvValue[0].ulScore += p[6].ulScore;
        g_aEnvValue[0].ulScore += p[7].ulScore;
        i += 8;
        offset += 64;
    } while (i < 2);

    offset = i * 8;
    if (i < 10)
    {
        do
        {
            p = (anon_2 *)((char *)g_aEnvValue + offset);
            g_aEnvValue[0].ulScore += p->ulScore;
            i++;
            offset += 8;
        } while (i < 10);
    }

    g_RevisitCurrentGlobalScore = g_aEnvValue[0].ulScore;

    if (g_RevisitMode != 0)
    {
        if (ulIndE == 0)
        {
            return g_RevisitCurrentGlobalScore;
        }

        return g_RevisitCurrentEnvScore;
    }
    else
    {
        g_aEnvValue[0].ulScore = 0;

        i = 1;
        offset = 8;
        do
        {
            p = (anon_2 *)((char *)g_aEnvValue + offset);
            g_aEnvValue[0].ulScore += p[0].ulScore;
            g_aEnvValue[0].ulScore += p[1].ulScore;
            g_aEnvValue[0].ulScore += p[2].ulScore;
            g_aEnvValue[0].ulScore += p[3].ulScore;
            g_aEnvValue[0].ulScore += p[4].ulScore;
            g_aEnvValue[0].ulScore += p[5].ulScore;
            g_aEnvValue[0].ulScore += p[6].ulScore;
            g_aEnvValue[0].ulScore += p[7].ulScore;
            i += 8;
            offset += 64;
        } while (i < 2);

        offset = i * 8;
        if (i < 10)
        {
            do
            {
                p = (anon_2 *)((char *)g_aEnvValue + offset);
                g_aEnvValue[0].ulScore += p->ulScore;
                i++;
                offset += 8;
            } while (i < 10);
        }

        g_RevisitCurrentGlobalScore = g_aEnvValue[0].ulScore;

        if (ulIndE < 10)
        {
            return g_aEnvValue[ulIndE].ulScore;
        }

        return 0;
    }
}

unsigned int fn_ulR3GetEnvNbCage(unsigned int ulIndE)
{
    return g_aEnvValue[ulIndE].ulNbCage;
}

void fn_vR3StoreInitScore(void)
{
    fn_vR3InlineRecomputeGlobalScore();
    if (g_RevisitMode != 0)
    {
        g_RevisitEnvScoreAtBeginingOfLevel = g_RevisitCurrentEnvScore;
        g_RevisitGlobalScoreAtBeginingOfLevel = g_RevisitCurrentGlobalScore;
        if (g_RevisitEnvScoreAtBeginingOfLevel > fn_ulR3InlineGetEnvScore(g_IndCurrentEnv))
            fn_vR3InlineSetEnvScore(g_IndCurrentEnv, g_RevisitEnvScoreAtBeginingOfLevel);
        if (fn_ulR3InlineGetEnvScore(0) < g_RevisitGlobalScoreAtBeginingOfLevel)
            fn_vR3InlineSetEnvScore(0, g_RevisitGlobalScoreAtBeginingOfLevel);
    }
    g_GlobalScoreAtBeginingOfLevel = fn_ulR3InlineGetEnvScore(0);
    g_CurrentEnvScoreAtBeginingOfLevel = fn_ulR3InlineGetEnvScore(g_IndCurrentEnv);
    g_CurrentEnvInit = g_IndCurrentEnv;
}

void fn_vR3ReInitScore(void)
{
    if (g_RevisitMode != 0)
    {
        g_RevisitCurrentEnvScore = g_RevisitEnvScoreAtBeginingOfLevel;
        g_RevisitCurrentGlobalScore = g_RevisitGlobalScoreAtBeginingOfLevel;
    }

    fn_vR3InlineRecomputeGlobalScore();
    fn_vR3InlineSetEnvScore(g_IndCurrentEnv, g_CurrentEnvScoreAtBeginingOfLevel);
    g_IndCurrentEnv = g_CurrentEnvInit;
    fn_vR3InlineRecomputeGlobalScore();
}

void fn_vUpdatePlayerGameName(void)
{
    strcpy(g_CurrentSaveName, g_aFileEntryArray[g_CurrentSelection + aMenu2DPages[g_CurrentMenu2DPage].CurrentFirstEntry].Name);
}

void fn_vR3SetCurrentEnvNumber(unsigned int ulNum)
{
    g_IndCurrentEnv = ulNum;
    if (g_IndCurrentEnv > g_MaxIndCurrentEnv)
        g_MaxIndCurrentEnv = g_IndCurrentEnv;
    if (g_IndCurrentEnv != g_CurrentEnvInit)
    {

        g_CurrentEnvScoreAtBeginingOfLevel = g_aEnvValue[g_IndCurrentEnv].ulScore;
        g_CurrentEnvInit = g_IndCurrentEnv;
    }
}

void fn_vR3SetNbBonusOpen(unsigned int ulNum)
{
    g_NbArcadeOpen = ulNum;
}

void fn_vR3SetNbCineOpen(unsigned int ulNum)
{
    g_NbCinematicOpen = ulNum;
}

void ActivateInGameMenu2DBonus(int WithExit)
{
    g_NotRight = 0;
    g_NotLeft = 0;
    g_NoBonusShortcut = 0;
    g_NoGameShortcut = 0;
    g_CurrentMenu2DPage = g_BonusPage;
    g_IsSaveOK = 0;
    aMenu2DPages[g_GamePage].abGrayed[2] = 0;
    fn_vSaveEngineClock();
    g_CurrentActionMenu2D = eActionBeginOfPage;
    g_stEngineStructure.bEngineFrozen = 1;
    g_CurrentIndSubMenu = -1;
    g_stEngineStructure.stEngineTimer.ulCurrentTimerCount++;
    g_InGameMenu2DActivated = 1;
    IPT_fn_vReadInput(g_stEngineStructure.stEngineTimer.ulCurrentTimerCount);
    g_stEngineStructure.stEngineTimer.ulCurrentTimerCount++;
    IPT_fn_vReadInput(g_stEngineStructure.stEngineTimer.ulCurrentTimerCount);
    g_CurrentSelection = 0;
    PS2M2D_vReinitMenuTextures();
    fn_vInitSoundInGameMenu2D(1);
    g_2DMenuID = 3;
    g_BonusWithExit = WithExit;
    g_XTextLeft = 39.0f;
    g_MaxIndCurrentEnv = 1;
    g_IndCurrentEnv = -1;
    g_ExitForbidden = WithExit ? 0 : 1;
    aMenu2DPages[g_GamePage].abGrayed[2] = 1;
}

void M2D_fn_vDisplayEndOfGameRecapPage(void)
{
    g_NotRight = 1;
    g_NotLeft = 1;
    g_NoBonusShortcut = 1;
    g_NoGameShortcut = 1;
    g_CurrentMenu2DPage = g_RecapMenuPage;
    g_2DMenuID = 4;
    aMenu2DPages[g_GamePage].abGrayed[2] = 0;
    fn_vSaveEngineClock();
    g_CurrentActionMenu2D = eActionBeginOfPage;
    g_stEngineStructure.bEngineFrozen = 1;
    g_CurrentIndSubMenu = -1;
    g_stEngineStructure.stEngineTimer.ulCurrentTimerCount++;
    g_InGameMenu2DActivated = 1;
    IPT_fn_vReadInput(g_stEngineStructure.stEngineTimer.ulCurrentTimerCount);
    g_stEngineStructure.stEngineTimer.ulCurrentTimerCount++;
    IPT_fn_vReadInput(g_stEngineStructure.stEngineTimer.ulCurrentTimerCount);
    g_CurrentSelection = 0;
    PS2M2D_vReinitMenuTextures();
    fn_vInitSoundInGameMenu2D(0);
    g_CurrentSelectedCharNumber = 0;
    g_XTextLeft = 39.0f;
    g_XText = 39.0f;
}

void ActivateInGameMenu2DPhoto(void)
{
    unsigned int i;
    char* p;

    g_NotRight = 1;
    g_NotLeft = 1;
    g_NoBonusShortcut = 1;
    g_NoGameShortcut = 1;
    g_CurrentMenu2DPage = g_PhotoMenuPage;
    g_2DMenuID = 2;
    aMenu2DPages[g_GamePage].abGrayed[2] = 0;
    fn_vSaveEngineClock();
    g_CurrentActionMenu2D = eActionBeginOfPage;
    g_stEngineStructure.bEngineFrozen = 1;
    g_CurrentIndSubMenu = -1;
    g_stEngineStructure.stEngineTimer.ulCurrentTimerCount++;
    g_InGameMenu2DActivated = 1;
    IPT_fn_vReadInput(g_stEngineStructure.stEngineTimer.ulCurrentTimerCount);
    g_stEngineStructure.stEngineTimer.ulCurrentTimerCount++;
    IPT_fn_vReadInput(g_stEngineStructure.stEngineTimer.ulCurrentTimerCount);
    g_CurrentSelection = 0;
    PS2M2D_vReinitMenuTextures();
    fn_vInitSoundInGameMenu2D(0);
    g_CurrentSelectedCharNumber = 0;
    g_NbColForSelection = 10;
    g_NbLineForSelection = 5;
    g_CurrentColForSelection = 6;
    g_CurrentLineForSelection = 4;
    g_NbCharForSaveName = 7;
    g_XTextLeft = 18.0f;
    g_XText = 18.0f;

    i = 0;
    do
    {
        p = g_CurrentNameForSavePage;
        p[i] = 0;
        p[i + 1] = 0;
        p[i + 2] = 0;
        p[i + 3] = 0;
        p[i + 4] = 0;
        p[i + 5] = 0;
        p[i + 6] = 0;
        p[i + 7] = 0;
        i += 8;
    } while (i < 2);

    if (i < 10)
    {
        do
        {
            p = g_CurrentNameForSavePage;
            p[i] = 0;
            i++;
        } while (i < 10);
    }

    PS2MC_vClearFlag(0);
    PS2MC_vClearFlag(5);
    g_CurrentNameForSavePage[0] = 0;
    PS2MC_g_NbFilesFound = 0;
    PS2MC_fn_vGetMemoryCardScreenShotsHeaders(g_aFileEntryArray, 100, &PS2MC_g_NbFilesFound);
    MNU_g_SavingScreenshot = 1;
    g_CurrentSelectedCharNumber = strlen(g_CurrentNameForSavePage);
}

void ActivateInGameMenu2DStart(void)
{
    g_NotRight = 1;
    g_NotLeft = 1;
    g_NoBonusShortcut = 1;
    g_NoGameShortcut = 1;
    g_CurrentMenu2DPage = g_StartMenuPage;
    g_IsSaveOK = 0;
    aMenu2DPages[g_GamePage].abGrayed[2] = 0;
    fn_vSaveEngineClock();
    g_CurrentActionMenu2D = eActionBeginOfPage;
    g_stEngineStructure.bEngineFrozen = 1;
    g_CurrentIndSubMenu = -1;
    g_stEngineStructure.stEngineTimer.ulCurrentTimerCount++;
    g_InGameMenu2DActivated = 1;
    IPT_fn_vReadInput(g_stEngineStructure.stEngineTimer.ulCurrentTimerCount);
    g_stEngineStructure.stEngineTimer.ulCurrentTimerCount++;
    IPT_fn_vReadInput(g_stEngineStructure.stEngineTimer.ulCurrentTimerCount);
    g_CurrentSelection = 0;
    PS2M2D_vReinitMenuTextures();
    fn_vInitSoundInGameMenu2D(1);
    g_XTextLeft = 39.0f;
    g_2DMenuID = 1;
    aMenu2DPages[g_StartMenuPage].abGrayed[1] = 1;
    if (g_CurrentSelection == 1)
        fn_vPreviousSelection();
    PS2MC_fn_bHasBootCheckBeenDoneYet();
}

void ActivateInGameMenu2D(void)
{
    g_NotRight = 0;
    g_NotLeft = 0;
    g_NoBonusShortcut = 0;
    g_NoGameShortcut = 0;
    g_2DMenuID = 0;
    aMenu2DPages[g_GamePage].abGrayed[2] = 0;
    fn_vSaveEngineClock();
    g_CurrentActionMenu2D = eActionBeginOfPage;
    g_stEngineStructure.bEngineFrozen = 1;
    g_CurrentIndSubMenu = -1;
    g_stEngineStructure.stEngineTimer.ulCurrentTimerCount++;
    g_InGameMenu2DActivated = 1;
    IPT_fn_vReadInput(g_stEngineStructure.stEngineTimer.ulCurrentTimerCount);
    g_stEngineStructure.stEngineTimer.ulCurrentTimerCount++;
    IPT_fn_vReadInput(g_stEngineStructure.stEngineTimer.ulCurrentTimerCount);
    g_CurrentSelection = 0;
    PS2M2D_vReinitMenuTextures();
    if (g_IndCurrentEnv > 0)
    {
        g_CurrentMenu2DPage = g_IndCurrentEnv - 1;
    }
    else
    {
        g_CurrentMenu2DPage = 0;
    }
    fn_vInitSoundInGameMenu2D(1);
    g_XTextLeft = 39.0f;
}

void CloseInGameMenu2D(void)
{
    unsigned int ulCurrentTime;

    DesinitGameMenu2D();

    if (g_stEngineStructure.bEngineFrozen)
        fn_vLoadEngineClock();
    g_stEngineStructure.bEngineFrozen = 0;

    ulCurrentTime = g_stEngineStructure.stEngineTimer.ulCurrentTimerCount;
    g_InGameMenu2DActivated = 0;

    if (MENU_g_bVibration)
    {
        IPT_fn_vResumeAllConstantFFBEffectForAllDevices(ulCurrentTime);
    }
    else
    {
        IPT_fn_vPauseAllConstantFFBEffectForAllDevices(ulCurrentTime);
    }
}

void DesinitGameMenu2D(void)
{
    g_CurrentSelection = 0;
    g_EndRevisit = 0;
    g_ExitForbidden = 0;

    fn_vDeinitSoundInGameMenu2D((g_2DMenuID != 2) ? 1 : 0);

    if (g_CurrentMenu2DPage == g_AudioOptionPage)
    {
        GAM_fn_vSetVolumeMusic(g_aNbGradOn[0] * 127 / 10); GAM_fn_vSetVolumeSound(g_aNbGradOn[1] * 127 / 10); GAM_fn_vSetVolumeMenu(g_aNbGradOn[1] * 127 / 10); GAM_fn_vSetVolumeAmbiance(g_aNbGradOn[1] * 127 / 10); GAM_fn_vSetVolumeVoice(g_aNbGradOn[2] * 127 / 10);
    }

    PS2M2D_vReinitMenuTextures();
    GLI_vFreeTempMaterial(&g_hFixMaterialForAlbum[0]);
    GLI_vFreeTempMaterial(&g_hFixMaterialForAlbum[1]);
    g_bAlbumInitialized = 0;
    g_bAlbumIsWorking = 0;
    g_bAlbumLoadInProgress = 0;

    if (g_stEngineStructure.bEngineFrozen)
        fn_vLoadEngineClock();

    if (g_MenuVibrationEffect != -1)
    {
        IPT_fn_vStopFFBEffect(g_stEngineStructure.stEngineTimer.ulCurrentTimerCount, 0, (signed char)g_MenuVibrationEffect);

        g_MenuVibrationEffect = -1;
    }
}

void fn_vInitMaterialForMenu(void)
{
    InitPS2Menu2DTextures();
    M2D_StartBGLoading();
    {
        GLI_tdstTexture_* hTex;
        GLI_tdstMaterial_* hMat;

        GLI_xCreateMaterial(&hMat);
        GLI_xSetMaterialType(hMat, -9);
        M2D_iLoadMenuTexture(&hTex, "Menu\\mnu_gen.tga");
        GLI_xSetMaterialTexture(hMat, hTex);
        GLI_Material_fn_lSetTextureOp(hMat, 0, 2);
        EnableAlphaTest(hMat);
        g_hBGMaterialForMenu2D = (int)hMat;
        M2D_StartFixLoading();
    }

    {
        GLI_tdstTexture_* hTex;
        GLI_tdstMaterial_* hMat;

        GLI_xCreateMaterial(&hMat);
        GLI_xSetMaterialType(hMat, -9);
        M2D_iLoadMenuTexture(&hTex, "Menu\\mnu_fix.tga");
        GLI_xSetMaterialTexture(hMat, hTex);
        GLI_Material_fn_lSetTextureOp(hMat, 0, 3);
        EnableAlpha(hMat);
        g_hFixMaterialForMenu2D = (int)hMat;
        M2D_StartTitlesLoading();
    }

    {
        GLI_tdstTexture_* hTex;
        GLI_tdstMaterial_* hMat;

        GLI_xCreateMaterial(&hMat);
        GLI_xSetMaterialType(hMat, -9);
        M2D_iLoadMenuTexture(&hTex, "Menu\\mnu_jard.tga");
        GLI_xSetMaterialTexture(hMat, hTex);
        GLI_Material_fn_lSetTextureOp(hMat, 0, 3);
        EnableAlpha(hMat);
        aMenu2DPages[0].hMaterial = hMat;
    }

    {
        GLI_tdstTexture_* hTex;
        GLI_tdstMaterial_* hMat;

        GLI_xCreateMaterial(&hMat);
        GLI_xSetMaterialType(hMat, -9);
        M2D_iLoadMenuTexture(&hTex, "Menu\\mnu_fore.tga");
        GLI_xSetMaterialTexture(hMat, hTex);
        GLI_Material_fn_lSetTextureOp(hMat, 0, 3);
        EnableAlpha(hMat);
        aMenu2DPages[1].hMaterial = hMat;
    }

    {
        GLI_tdstTexture_* hTex;
        GLI_tdstMaterial_* hMat;

        GLI_xCreateMaterial(&hMat);
        GLI_xSetMaterialType(hMat, -9);
        M2D_iLoadMenuTexture(&hTex, "Menu\\mnu_mara.tga");
        GLI_xSetMaterialTexture(hMat, hTex);
        GLI_Material_fn_lSetTextureOp(hMat, 0, 3);
        EnableAlpha(hMat);
        aMenu2DPages[2].hMaterial = hMat;
    }

    {
        GLI_tdstTexture_* hTex;
        GLI_tdstMaterial_* hMat;

        GLI_xCreateMaterial(&hMat);
        GLI_xSetMaterialType(hMat, -9);
        M2D_iLoadMenuTexture(&hTex, "Menu\\mnu_land.tga");
        GLI_xSetMaterialTexture(hMat, hTex);
        GLI_Material_fn_lSetTextureOp(hMat, 0, 3);
        EnableAlpha(hMat);
        aMenu2DPages[3].hMaterial = hMat;
    }

    {
        GLI_tdstTexture_* hTex;
        GLI_tdstMaterial_* hMat;

        GLI_xCreateMaterial(&hMat);
        GLI_xSetMaterialType(hMat, -9);
        M2D_iLoadMenuTexture(&hTex, "Menu\\mnu_dese.tga");
        GLI_xSetMaterialTexture(hMat, hTex);
        GLI_Material_fn_lSetTextureOp(hMat, 0, 3);
        EnableAlpha(hMat);
        aMenu2DPages[4].hMaterial = hMat;
    }

    {
        GLI_tdstTexture_* hTex;
        GLI_tdstMaterial_* hMat;

        GLI_xCreateMaterial(&hMat);
        GLI_xSetMaterialType(hMat, -9);
        M2D_iLoadMenuTexture(&hTex, "Menu\\mnu_abra.tga");
        GLI_xSetMaterialTexture(hMat, hTex);
        GLI_Material_fn_lSetTextureOp(hMat, 0, 3);
        EnableAlpha(hMat);
        aMenu2DPages[5].hMaterial = hMat;
    }

    {
        GLI_tdstTexture_* hTex;
        GLI_tdstMaterial_* hMat;

        GLI_xCreateMaterial(&hMat);
        GLI_xSetMaterialType(hMat, -9);
        M2D_iLoadMenuTexture(&hTex, "Menu\\mnu_mont.tga");
        GLI_xSetMaterialTexture(hMat, hTex);
        GLI_Material_fn_lSetTextureOp(hMat, 0, 3);
        EnableAlpha(hMat);
        aMenu2DPages[6].hMaterial = hMat;
    }

    {
        GLI_tdstTexture_* hTex;
        GLI_tdstMaterial_* hMat;

        GLI_xCreateMaterial(&hMat);
        GLI_xSetMaterialType(hMat, -9);
        M2D_iLoadMenuTexture(&hTex, "Menu\\mnu_blac.tga");
        GLI_xSetMaterialTexture(hMat, hTex);
        GLI_Material_fn_lSetTextureOp(hMat, 0, 3);
        EnableAlpha(hMat);
        aMenu2DPages[7].hMaterial = hMat;
    }

    {
        GLI_tdstTexture_* hTex;
        GLI_tdstMaterial_* hMat;

        GLI_xCreateMaterial(&hMat);
        GLI_xSetMaterialType(hMat, -9);
        M2D_iLoadMenuTexture(&hTex, "Menu\\mnu_donj.tga");
        GLI_xSetMaterialTexture(hMat, hTex);
        GLI_Material_fn_lSetTextureOp(hMat, 0, 3);
        EnableAlpha(hMat);
        aMenu2DPages[8].hMaterial = hMat;
    }

    {
        GLI_tdstTexture_* hTex;
        GLI_tdstMaterial_* hMat;

        GLI_xCreateMaterial(&hMat);
        GLI_xSetMaterialType(hMat, -9);
        M2D_iLoadMenuTexture(&hTex, "Menu\\mnu_bonu.tga");
        GLI_xSetMaterialTexture(hMat, hTex);
        GLI_Material_fn_lSetTextureOp(hMat, 0, 3);
        EnableAlpha(hMat);
        aMenu2DPages[9].hMaterial = hMat;
    }

    {
        GLI_tdstTexture_* hTex;
        GLI_tdstMaterial_* hMat;

        GLI_xCreateMaterial(&hMat);
        GLI_xSetMaterialType(hMat, -9);
        M2D_iLoadMenuTexture(&hTex, "Menu\\mnu_game.tga");
        GLI_xSetMaterialTexture(hMat, hTex);
        GLI_Material_fn_lSetTextureOp(hMat, 0, 3);
        EnableAlpha(hMat);
        aMenu2DPages[10].hMaterial = hMat;
    }

    {
        GLI_tdstTexture_* hTex;
        GLI_tdstMaterial_* hMat;

        GLI_xCreateMaterial(&hMat);
        GLI_xSetMaterialType(hMat, -9);
        M2D_iLoadMenuTexture(&hTex, "Menu\\mnu_opti.tga");
        GLI_xSetMaterialTexture(hMat, hTex);
        GLI_Material_fn_lSetTextureOp(hMat, 0, 3);
        EnableAlpha(hMat);
        aMenu2DPages[11].hMaterial = hMat;
    }

    {
        GLI_tdstTexture_* hTex;
        GLI_tdstMaterial_* hMat;

        GLI_xCreateMaterial(&hMat);
        GLI_xSetMaterialType(hMat, -9);
        M2D_iLoadMenuTexture(&hTex, "Menu\\mnu_sav.tga");
        GLI_xSetMaterialTexture(hMat, hTex);
        GLI_Material_fn_lSetTextureOp(hMat, 0, 3);
        EnableAlpha(hMat);
        aMenu2DPages[13].hMaterial = 0;
        aMenu2DPages[12].hMaterial = hMat;
        aMenu2DPages[14].hMaterial = aMenu2DPages[11].hMaterial;
        aMenu2DPages[15].hMaterial = aMenu2DPages[14].hMaterial;
        aMenu2DPages[16].hMaterial = aMenu2DPages[15].hMaterial;
    }

    {
        GLI_tdstTexture_* hTex;
        GLI_tdstMaterial_* hMat;

        GLI_xCreateMaterial(&hMat);
        GLI_xSetMaterialType(hMat, -9);
        M2D_iLoadMenuTexture(&hTex, "Menu\\mnu_arca.tga");
        GLI_xSetMaterialTexture(hMat, hTex);
        GLI_Material_fn_lSetTextureOp(hMat, 0, 3);
        EnableAlpha(hMat);
        aMenu2DPages[17].hMaterial = hMat;
    }

    {
        GLI_tdstTexture_* hTex;
        GLI_tdstMaterial_* hMat;

        GLI_xCreateMaterial(&hMat);
        GLI_xSetMaterialType(hMat, -9);
        M2D_iLoadMenuTexture(&hTex, "Menu\\mnu_flms.tga");
        GLI_xSetMaterialTexture(hMat, hTex);
        GLI_Material_fn_lSetTextureOp(hMat, 0, 3);
        EnableAlpha(hMat);
        aMenu2DPages[18].hMaterial = hMat;
    }

    {
        GLI_tdstTexture_* hTex;
        GLI_tdstMaterial_* hMat;

        GLI_xCreateMaterial(&hMat);
        GLI_xSetMaterialType(hMat, -9);
        M2D_iLoadMenuTexture(&hTex, "Menu\\mnu_phts.tga");
        GLI_xSetMaterialTexture(hMat, hTex);
        GLI_Material_fn_lSetTextureOp(hMat, 0, 3);
        EnableAlpha(hMat);
        aMenu2DPages[19].hMaterial = hMat;
        aMenu2DPages[20].hMaterial = aMenu2DPages[19].hMaterial;
    }

    {
        GLI_tdstTexture_* hTex;
        GLI_tdstMaterial_* hMat;

        GLI_xCreateMaterial(&hMat);
        GLI_xSetMaterialType(hMat, -9);
        M2D_iLoadMenuTexture(&hTex, "Menu\\mnu_film.tga");
        GLI_xSetMaterialTexture(hMat, hTex);
        GLI_Material_fn_lSetTextureOp(hMat, 0, 3);
        EnableAlpha(hMat);
        g_hFixMaterialForSelectedFilms = (int)hMat;
    }

    {
        GLI_tdstTexture_* hTex;
        GLI_tdstMaterial_* hMat;

        GLI_xCreateMaterial(&hMat);
        GLI_xSetMaterialType(hMat, -9);
        M2D_iLoadMenuTexture(&hTex, "Menu\\mnu_bouc.tga");
        GLI_xSetMaterialTexture(hMat, hTex);
        GLI_Material_fn_lSetTextureOp(hMat, 0, 3);
        EnableAlpha(hMat);
        g_hFixMaterialForArcadeAndFilms = (int)hMat;
    }

}

void fn_vInitMenuPages(void)
{
    GEO_tdstColor_ stColor;
    int IndSubMenuPage;
    int i;
    int j;

    g_FirstCineNameText = 9;
    g_FirstArcadeNameText = 18;

    stColor.xA = 0.5f;
    stColor.xR = 0.1f;
    stColor.xG = 0.7f;
    stColor.xB = 0.7f;

    GLI_xCreateMaterial(&g_hSelectedFrameMaterialForMenu2D);
    GLI_xSetMaterialAmbientCoef(g_hSelectedFrameMaterialForMenu2D, &stColor);
    GLI_xSetMaterialDiffuseCoef(g_hSelectedFrameMaterialForMenu2D, &stColor);
    GLI_Material_fn_lSetTextureOp(g_hSelectedFrameMaterialForMenu2D, 0, 3);

    for (i = 0; i < 10; i++)
    {
        g_aEnvValue[i].ulNbCage = 0;
        g_aEnvValue[i].ulScore = 0;
    }

    g_GlobalScoreAtBeginingOfLevel = 0;
    g_CurrentEnvScoreAtBeginingOfLevel = 0;
    g_RevisitGlobalScoreAtBeginingOfLevel = 0;
    g_RevisitEnvScoreAtBeginingOfLevel = 0;
    g_RevisitCurrentEnvScore = 0;
    g_EndOfGameIsDone = 0;
    g_CurrentEnvInit = 1;

    for (j = 1; j < 10; j++)
    {
        aMenu2DPages[j - 1].eTypePage = 2;
        strcpy(aMenu2DPages[j - 1].Title, FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[j - 1].hText));
        aMenu2DPages[j - 1].NbSelection = 0;
        aMenu2DPages[j - 1].NbEntry = 0;
    }

    g_BonusPage = 9;
    aMenu2DPages[g_BonusPage].eTypePage = 8;
    strcpy(aMenu2DPages[g_BonusPage].Title, FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[43].hText));
    aMenu2DPages[g_BonusPage].NbEntry = aMenu2DPages[g_BonusPage].NbSelection = 4;
    strcpy(aMenu2DPages[g_BonusPage].aText[0], FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[44].hText));
    strcpy(aMenu2DPages[g_BonusPage].aText[1], FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[45].hText));
    strcpy(aMenu2DPages[g_BonusPage].aText[2], FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[47].hText));
    strcpy(aMenu2DPages[g_BonusPage].aText[3], FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[49].hText));
    if (!g_EndOfGameIsDone)
    {
        aMenu2DPages[g_BonusPage].abGrayed[3] = 1;
    }

    g_GamePage = 10;
    aMenu2DPages[10].eTypePage = 3;
    strcpy(aMenu2DPages[10].Title, FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[55].hText));
    aMenu2DPages[10].NbEntry = aMenu2DPages[10].NbSelection = 4;
    strcpy(aMenu2DPages[10].aText[0], FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[51].hText));
    strcpy(aMenu2DPages[10].aText[1], FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[37].hText));
    strcpy(aMenu2DPages[10].aText[2], FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[30].hText));
    strcpy(aMenu2DPages[10].aText[3], FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[56].hText));

    g_CurrentActionMenu2D = 3;
    IndSubMenuPage = g_NbMenu2DPages = 11;

    g_OptionsPage = 11;
    aMenu2DPages[g_OptionsPage].eTypePage = 4;
    strcpy(aMenu2DPages[g_OptionsPage].Title, FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[51].hText));
    aMenu2DPages[g_OptionsPage].NbEntry = aMenu2DPages[g_OptionsPage].NbSelection = 3;
    i = 0;
    strcpy(aMenu2DPages[g_OptionsPage].aText[i++], FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[52].hText));
    strcpy(aMenu2DPages[g_OptionsPage].aText[i++], FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[53].hText));
    strcpy(aMenu2DPages[g_OptionsPage].aText[i++], FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[54].hText));

    g_LoadPage = IndSubMenuPage + 1;
    aMenu2DPages[g_LoadPage].eTypePage = 1;
    strcpy(aMenu2DPages[g_LoadPage].Title, FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[37].hText));

    g_SavePage = IndSubMenuPage + 2;
    g_PhotoMenuPage = g_SavePage;
    aMenu2DPages[g_SavePage].eTypePage = 0;
    strcpy(aMenu2DPages[g_SavePage].Title, "");

    g_ControlOptionPage = IndSubMenuPage + 3;
    aMenu2DPages[g_ControlOptionPage].eTypePage = 5;
    strcpy(aMenu2DPages[g_ControlOptionPage].Title, FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[52].hText));
    aMenu2DPages[g_ControlOptionPage].NbEntry = aMenu2DPages[g_ControlOptionPage].NbSelection = 3;
    i = 0;
    strcpy(aMenu2DPages[g_ControlOptionPage].aText[i++], FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[65].hText));
    strcpy(aMenu2DPages[g_ControlOptionPage].aText[i++], FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[66].hText));
    strcpy(aMenu2DPages[g_ControlOptionPage].aText[i++], FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[67].hText));

    g_AudioOptionPage = IndSubMenuPage + 4;
    aMenu2DPages[g_AudioOptionPage].eTypePage = 6;
    strcpy(aMenu2DPages[g_AudioOptionPage].Title, FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[53].hText));
    aMenu2DPages[g_AudioOptionPage].NbEntry = aMenu2DPages[g_AudioOptionPage].NbSelection = 4;
    strcpy(aMenu2DPages[g_AudioOptionPage].aText[0], FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[62].hText));
    strcpy(aMenu2DPages[g_AudioOptionPage].aText[1], FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[63].hText));
    strcpy(aMenu2DPages[g_AudioOptionPage].aText[2], FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[64].hText));
    strcpy(aMenu2DPages[g_AudioOptionPage].aText[3], FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[70].hText));

    g_VideoOptionPage = IndSubMenuPage + 5;
    aMenu2DPages[g_VideoOptionPage].eTypePage = 7;
    strcpy(aMenu2DPages[g_VideoOptionPage].Title, FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[54].hText));
    aMenu2DPages[g_VideoOptionPage].NbEntry = aMenu2DPages[g_VideoOptionPage].NbSelection = 3;
    strcpy(aMenu2DPages[g_VideoOptionPage].aText[0], FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[87].hText));
    strcpy(aMenu2DPages[g_VideoOptionPage].aText[1], FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[86].hText));
    strcpy(aMenu2DPages[g_VideoOptionPage].aText[2], FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[97].hText));

    g_ArcadePage = IndSubMenuPage + 6;
    aMenu2DPages[g_ArcadePage].eTypePage = 9;
    strcpy(aMenu2DPages[g_ArcadePage].Title, FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[44].hText));
    aMenu2DPages[g_ArcadePage].NbSelection = 4;
    aMenu2DPages[g_ArcadePage].NbEntry = 9;

    g_CinematicPage = IndSubMenuPage + 7;
    aMenu2DPages[g_CinematicPage].eTypePage = 10;
    strcpy(aMenu2DPages[g_CinematicPage].Title, FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[45].hText));

    g_XTraPage = IndSubMenuPage + 8;
    aMenu2DPages[g_XTraPage].eTypePage = 11;
    strcpy(aMenu2DPages[g_XTraPage].Title, FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[47].hText));
    aMenu2DPages[g_XTraPage].NbSelection = 4;
    aMenu2DPages[g_XTraPage].NbEntry = 9;

    g_AlbumPage = IndSubMenuPage + 9;
    aMenu2DPages[g_AlbumPage].eTypePage = 12;
    strcpy(aMenu2DPages[g_AlbumPage].Title, FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[46].hText));

    g_HallOfFamePage = IndSubMenuPage + 10;
    aMenu2DPages[g_HallOfFamePage].eTypePage = 13;
    strcpy(aMenu2DPages[g_HallOfFamePage].Title, FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[49].hText));

    g_StartMenuPage = IndSubMenuPage + 11;
    aMenu2DPages[g_StartMenuPage].eTypePage = 14;
    strcpy(aMenu2DPages[g_StartMenuPage].Title, "");
    aMenu2DPages[g_StartMenuPage].NbEntry = aMenu2DPages[g_StartMenuPage].NbSelection = 4;
    strcpy(aMenu2DPages[g_StartMenuPage].aText[0], FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[71].hText));
    strcpy(aMenu2DPages[g_StartMenuPage].aText[1], FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[31].hText));
    strcpy(aMenu2DPages[g_StartMenuPage].aText[2], FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[51].hText));
    strcpy(aMenu2DPages[g_StartMenuPage].aText[3], FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[46].hText));

    g_CenterScreenPage = IndSubMenuPage + 12;
    aMenu2DPages[g_CenterScreenPage].eTypePage = 15;
    strcpy(aMenu2DPages[g_CenterScreenPage].Title, "");
    aMenu2DPages[g_CenterScreenPage].NbEntry = aMenu2DPages[g_CenterScreenPage].NbSelection = 0;
    strcpy(aMenu2DPages[g_CenterScreenPage].aText[0], FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[89].hText));

    IndSubMenuPage = fn_vDefinePalVideoPages(IndSubMenuPage + 13);
    IndSubMenuPage = fn_vDefineProgressiveScanPages(IndSubMenuPage);

    g_RecapMenuPage = IndSubMenuPage;
    strcpy(aMenu2DPages[g_RecapMenuPage].Title, "");
    aMenu2DPages[g_RecapMenuPage].eTypePage = 22;
    aMenu2DPages[g_CenterScreenPage].NbSelection = 0;
    aMenu2DPages[g_RecapMenuPage].NbEntry = 0;
}

void fn_vInitInGameMenu2D(void)
{
    fn_vInitMaterialForMenu();
    fn_vInitMenuPages();
    GLI_vProcessRegisteredTextures();
}

void fn_vReinitGrayedEntries(int PageNumber)
{
    int i;
    tdstMenu2DPages_* p;

    i = 0;
    do
    {
        p = &aMenu2DPages[PageNumber];
        p->abGrayed[i] = 0;
        p->abGrayed[i + 1] = 0;
        p->abGrayed[i + 2] = 0;
        p->abGrayed[i + 3] = 0;
        p->abGrayed[i + 4] = 0;
        p->abGrayed[i + 5] = 0;
        p->abGrayed[i + 6] = 0;
        p->abGrayed[i + 7] = 0;
        i += 8;
    } while (i < 2);

    if (i < 10)
    {
        do
        {
            p = &aMenu2DPages[PageNumber];
            p->abGrayed[i] = 0;
            i++;
        } while (i < 10);
    }

    if (g_2DMenuID == 3)
        aMenu2DPages[g_GamePage].abGrayed[2] = 1;

    if (!g_EndOfGameIsDone)
    {
        aMenu2DPages[g_BonusPage].abGrayed[3] = 1;
    }

    g_MustCheckMC = 1;
}

void fn_vNextSelectionNoWrap(void)
{
    unsigned int u32Sound2Play;

    u32Sound2Play = 2;

    if (g_CurrentSelection == aMenu2DPages[g_CurrentMenu2DPage].NbSelection - 1)
    {
        if (aMenu2DPages[g_CurrentMenu2DPage].NbSelection == aMenu2DPages[g_CurrentMenu2DPage].NbEntry)
        {
            u32Sound2Play = 10;
        }
        else
        {
            if (aMenu2DPages[g_CurrentMenu2DPage].CurrentFirstEntry !=
                aMenu2DPages[g_CurrentMenu2DPage].NbEntry - aMenu2DPages[g_CurrentMenu2DPage].NbSelection)
            {
                aMenu2DPages[g_CurrentMenu2DPage].CurrentFirstEntry++;
            }
            else
            {
                u32Sound2Play = 10;
            }
        }
    }
    else
    {
        g_CurrentSelection++;
    }

    fn_vPlaySoundInGameMenu2D(u32Sound2Play);

    if (aMenu2DPages[g_CurrentMenu2DPage].abGrayed[g_CurrentSelection] != 0)
    {
        u32Sound2Play = 2;

        if (g_CurrentSelection == aMenu2DPages[g_CurrentMenu2DPage].NbSelection - 1)
        {
            if (aMenu2DPages[g_CurrentMenu2DPage].NbSelection == aMenu2DPages[g_CurrentMenu2DPage].NbEntry)
            {
                u32Sound2Play = 10;
            }
            else
            {
                if (aMenu2DPages[g_CurrentMenu2DPage].CurrentFirstEntry !=
                    aMenu2DPages[g_CurrentMenu2DPage].NbEntry - aMenu2DPages[g_CurrentMenu2DPage].NbSelection)
                {
                    aMenu2DPages[g_CurrentMenu2DPage].CurrentFirstEntry++;
                }
                else
                {
                    u32Sound2Play = 10;
                }
            }
        }
        else
        {
            g_CurrentSelection++;
        }

        fn_vPlaySoundInGameMenu2D(u32Sound2Play);

        if (aMenu2DPages[g_CurrentMenu2DPage].abGrayed[g_CurrentSelection] != 0)
        {
            fn_vNextSelectionNoWrap();
        }
    }
}

void fn_vPreviousSelectionNoWrap(void)
{
    unsigned int u32Sound2Play;

    u32Sound2Play = 2;

    if (g_CurrentSelection == 0)
    {
        if (aMenu2DPages[g_CurrentMenu2DPage].NbSelection == aMenu2DPages[g_CurrentMenu2DPage].NbEntry)
        {
            u32Sound2Play = 10;
        }
        else
        {
            if (aMenu2DPages[g_CurrentMenu2DPage].CurrentFirstEntry == 0)
            {
                u32Sound2Play = 10;
            }
            else
            {
                aMenu2DPages[g_CurrentMenu2DPage].CurrentFirstEntry--;
            }
        }
    }
    else
    {
        g_CurrentSelection--;
    }

    fn_vPlaySoundInGameMenu2D(u32Sound2Play);

    if (aMenu2DPages[g_CurrentMenu2DPage].abGrayed[g_CurrentSelection] != 0)
    {
        u32Sound2Play = 2;

        if (g_CurrentSelection == 0)
        {
            if (aMenu2DPages[g_CurrentMenu2DPage].NbSelection == aMenu2DPages[g_CurrentMenu2DPage].NbEntry)
            {
                u32Sound2Play = 10;
            }
            else
            {
                if (aMenu2DPages[g_CurrentMenu2DPage].CurrentFirstEntry == 0)
                {
                    u32Sound2Play = 10;
                }
                else
                {
                    aMenu2DPages[g_CurrentMenu2DPage].CurrentFirstEntry--;
                }
            }
        }
        else
        {
            g_CurrentSelection--;
        }

        fn_vPlaySoundInGameMenu2D(u32Sound2Play);

        if (aMenu2DPages[g_CurrentMenu2DPage].abGrayed[g_CurrentSelection] != 0)
        {
            fn_vPreviousSelectionNoWrap();
        }
    }
}

void fn_vNextSelection(void)
{
    if (g_CurrentSelection == aMenu2DPages[g_CurrentMenu2DPage].NbSelection - 1)
    {
        if (aMenu2DPages[g_CurrentMenu2DPage].NbSelection == aMenu2DPages[g_CurrentMenu2DPage].NbEntry)
        {
            g_CurrentSelection = 0;
        }
        else
        {
            if (aMenu2DPages[g_CurrentMenu2DPage].CurrentFirstEntry == aMenu2DPages[g_CurrentMenu2DPage].NbEntry - aMenu2DPages[g_CurrentMenu2DPage].NbSelection)
            {
                aMenu2DPages[g_CurrentMenu2DPage].CurrentFirstEntry = 0;
                g_CurrentSelection = 0;
            }
            else
            {
                aMenu2DPages[g_CurrentMenu2DPage].CurrentFirstEntry++;
            }
        }
    }
    else
    {
        g_CurrentSelection++;
    }

    if (aMenu2DPages[g_CurrentMenu2DPage].NbSelection != 0)
    {
        fn_vPlaySoundInGameMenu2D(2);
    }

    if (aMenu2DPages[g_CurrentMenu2DPage].abGrayed[g_CurrentSelection] != 0)
    {
        fn_vNextSelection();
    }
}

void fn_vPreviousSelection(void)
{
    if (g_CurrentSelection == 0)
    {
        if (aMenu2DPages[g_CurrentMenu2DPage].NbSelection == aMenu2DPages[g_CurrentMenu2DPage].NbEntry)
        {
            g_CurrentSelection = aMenu2DPages[g_CurrentMenu2DPage].NbSelection - 1;
        }
        else
        {
            if (aMenu2DPages[g_CurrentMenu2DPage].CurrentFirstEntry == 0)
            {
                aMenu2DPages[g_CurrentMenu2DPage].CurrentFirstEntry = aMenu2DPages[g_CurrentMenu2DPage].NbEntry - aMenu2DPages[g_CurrentMenu2DPage].NbSelection;
                g_CurrentSelection = aMenu2DPages[g_CurrentMenu2DPage].NbSelection - 1;
            }
            else
            {
                aMenu2DPages[g_CurrentMenu2DPage].CurrentFirstEntry--;
            }
        }
    }
    else
    {
        g_CurrentSelection--;
    }

    if (aMenu2DPages[g_CurrentMenu2DPage].NbSelection != 0)
    {
        fn_vPlaySoundInGameMenu2D(2);
    }

    if (aMenu2DPages[g_CurrentMenu2DPage].abGrayed[g_CurrentSelection] != 0)
    {
        fn_vPreviousSelection();
    }
}

void fn_vGotoSubMenu(int SubPage)
{
    int i;
    tdstMenu2DPages_* p;

    fn_vPlaySoundInGameMenu2D(4);

    if (g_CurrentIndSubMenu < 4)
    {
        g_NextPage = SubPage;
        g_CurrentActionMenu2D = 2;
        g_GotoRight = 1;
        g_aSubMenuReturn[++g_CurrentIndSubMenu] = g_CurrentMenu2DPage;

        g_NotRight = 1;
        g_NotLeft = 1;
        g_NoBonusShortcut = 1;
        g_NoGameShortcut = 1;

        if (SubPage == g_VideoOptionPage ||
            SubPage == g_AlbumPage ||
            SubPage == g_HallOfFamePage ||
            (SubPage == g_CinematicPage && g_NbCinematicOpen == 0))
        {
            g_NoValidate = 1;
        }

        if (SubPage == g_VideoOptionPage)
        {
            if (g_2DMenuID == 1)
            {
                aMenu2DPages[g_VideoOptionPage].NbEntry = aMenu2DPages[g_VideoOptionPage].NbSelection = 3;
            }
            else
            {
                aMenu2DPages[g_VideoOptionPage].NbEntry = aMenu2DPages[g_VideoOptionPage].NbSelection = 2;
            }
        }

        i = 0;
        do
        {
            p = &aMenu2DPages[SubPage];
            p->abGrayed[i] = 0;
            p->abGrayed[i + 1] = 0;
            p->abGrayed[i + 2] = 0;
            p->abGrayed[i + 3] = 0;
            p->abGrayed[i + 4] = 0;
            p->abGrayed[i + 5] = 0;
            p->abGrayed[i + 6] = 0;
            p->abGrayed[i + 7] = 0;
            i += 8;
        } while (i < 2);

        if (i < 10)
        {
            do
            {
                p = &aMenu2DPages[SubPage];
                p->abGrayed[i] = 0;
                i++;
            } while (i < 10);
        }

        if (g_2DMenuID == 3)
            aMenu2DPages[g_GamePage].abGrayed[2] = 1;

        if (!g_EndOfGameIsDone)
        {
            aMenu2DPages[g_BonusPage].abGrayed[3] = 1;
        }

        g_MustCheckMC = 1;
    }
}

void ReturnFromSubMenu(void)
{
    int i;
    tdstMenu2DPages_* p;
    unsigned int ulResult;
    unsigned char bPlayVideo;
    char* szLevelName;

    fn_vPlaySoundInGameMenu2D(4);

    if (g_CurrentMenu2DPage == g_ControlOptionPage ||
        g_CurrentMenu2DPage == g_AudioOptionPage ||
        g_CurrentMenu2DPage == g_VideoOptionPage ||
        g_CurrentMenu2DPage == g_AlbumPage ||
        g_CurrentMenu2DPage == g_HallOfFamePage ||
        g_CurrentMenu2DPage == g_CinematicPage && g_NbCinematicOpen == 0)
    {
        g_NoValidate = 0;
    }

    if (g_CurrentMenu2DPage == g_AudioOptionPage)
    {
        GAM_fn_vSetVolumeMusic(g_aNbGradOn[0] * 127 / 10);
        GAM_fn_vSetVolumeSound(g_aNbGradOn[1] * 127 / 10);
        GAM_fn_vSetVolumeMenu(g_aNbGradOn[1] * 127 / 10);
        GAM_fn_vSetVolumeAmbiance(g_aNbGradOn[1] * 127 / 10);
        GAM_fn_vSetVolumeVoice(g_aNbGradOn[2] * 127 / 10);
    }

    if (g_2DMenuID == 1 && g_CurrentMenu2DPage == g_SavePage)
    {
        bPlayVideo = fn_bIsSaveOK();

        if (bPlayVideo)
        {
            g_IsSaveOK = 0;
            VID_fn_vNextVideoToPlay((char *)g_aCinematicName[0], 1, 0);
            VID_fn_vPlayVideoAfterLevel();
            szLevelName = (char *)g_aMapName[1];
            CloseInGameMenu2D();
            GAM_fn_vAskToChangeLevel(szLevelName, 0);
        }
    }

    if (g_CurrentIndSubMenu > -1)
    {
        g_NextPage = g_aSubMenuReturn[g_CurrentIndSubMenu];
        g_CurrentIndSubMenu--;
        g_GotoRight = 1;
        g_CurrentActionMenu2D = 2;

        if (g_CurrentIndSubMenu == -1)
        {
            if (g_2DMenuID == 0 || g_2DMenuID == 3)
            {
                g_NotRight = 0;
                g_NotLeft = 0;
                g_NoBonusShortcut = 0;
                g_NoGameShortcut = 0;
            }
        }

        g_MustCheckMC = 1;

        {
            int PageNumber = g_NextPage;
            i = 0;
            do
            {
                p = &aMenu2DPages[PageNumber];
                p->abGrayed[i] = 0;
                p->abGrayed[i + 1] = 0;
                p->abGrayed[i + 2] = 0;
                p->abGrayed[i + 3] = 0;
                p->abGrayed[i + 4] = 0;
                p->abGrayed[i + 5] = 0;
                p->abGrayed[i + 6] = 0;
                p->abGrayed[i + 7] = 0;
                i += 8;
            } while (i < 2);
            if (i < 10)
            {
                do
                {
                    p = &aMenu2DPages[PageNumber];
                    p->abGrayed[i] = 0;
                    i++;
                } while (i < 10);
            }
            if (g_2DMenuID == 3)
                aMenu2DPages[g_GamePage].abGrayed[2] = 1;
            if (!g_EndOfGameIsDone)
            {
                aMenu2DPages[g_BonusPage].abGrayed[3] = 1;
            }
            g_MustCheckMC = 1;
        }
    }
    else if (g_2DMenuID != 1 && !g_ExitForbidden)
    {
        if (g_2DMenuID != 3 || g_BonusWithExit == 1)
        {
            DesinitGameMenu2D();

            if (g_stEngineStructure.bEngineFrozen)
            {
                fn_vLoadEngineClock();
            }

            g_stEngineStructure.bEngineFrozen = 0;
            g_InGameMenu2DActivated = 0;

            ulResult = g_stEngineStructure.stEngineTimer.ulCurrentTimerCount;
            if (MENU_g_bVibration)
            {
                IPT_fn_vResumeAllConstantFFBEffectForAllDevices(ulResult);
            }
            else
            {
                IPT_fn_vPauseAllConstantFFBEffectForAllDevices(ulResult);
            }
        }
    }

    GLI_vFreeTempMaterial(&g_hFixMaterialForAlbum[0]);
    GLI_vFreeTempMaterial(&g_hFixMaterialForAlbum[1]);
    g_bAlbumInitialized = 0;
    g_bAlbumIsWorking = 0;
    g_bAlbumLoadInProgress = 0;
}

void fn_vInterruptMenu2D(int bPauseMenu)
{
    if (bPauseMenu)
    {
        g_Menu2D_IsInterrupted++;
    }
    else
    {
        g_Menu2D_IsInterrupted--;
    }
    if (g_Menu2D_IsInterrupted < 0) g_Menu2D_IsInterrupted = 0;
}

void fn_vChangeCurrentValue(char Value)
{
    if (aMenu2DPages[g_CurrentMenu2DPage].aValue[g_CurrentSelection] != Value)
    {
        fn_vPlaySoundInGameMenu2D(3);
        aMenu2DPages[g_CurrentMenu2DPage].aValue[g_CurrentSelection] = Value;
    }

    switch (aMenu2DPages[g_CurrentMenu2DPage].eTypePage)
    {
    case eVideoOptionTypePage:
        switch (g_CurrentSelection)
        {
        case 1:
            GLI_g_bWideScreenMode = Value;
            break;
        }
        break;

    case eControlOptionTypePage:
        switch (g_CurrentSelection)
        {
        case 0:
            MENU_g_bInversionVert = Value;
            break;
        case 1:
            MENU_g_bInversionHor = Value;
            break;
        case 2:
            if (MENU_g_bVibration != Value)
            {
                MENU_g_bVibration = Value;

                if (Value != 0)
                {
                    if (g_MenuVibrationEffect != -1)
                    {
                        IPT_fn_vStopFFBEffect(g_stEngineStructure.stEngineTimer.ulCurrentTimerCount, 0, g_MenuVibrationEffect);
                        g_MenuVibrationEffect = -1;
                    }

                    IPT_fn_vResumeAllConstantFFBEffectForAllDevices(g_stEngineStructure.stEngineTimer.ulCurrentTimerCount);
                    g_MenuVibrationEffect = IPT_fn_cCreateAndLaunchConstantFFBEffect(g_stEngineStructure.stEngineTimer.ulCurrentTimerCount, 0, 1.0f, 0.0f, 1.0f, 0.0f, 0.0f, 1.0f);
                }
                else
                {
                    IPT_fn_vPauseAllConstantFFBEffectForAllDevices(g_stEngineStructure.stEngineTimer.ulCurrentTimerCount);
                }
            }
            break;
        }
        break;

    case eAudioOptionTypePage:
        fn_vSetStereoGameMenu2D(Value);
        break;
    }
}

/* Retail stores each ScreenPos clamp before its compare (mov.s in the mtc1 hazard slot) and leaves conditional delay slots empty; MWCC emits that only at optimization level 4 (as in fn_p_stCode4AirPointsProcedures). */
#pragma push
#pragma optimization_level 4
void fn_vManageMenu2D(void)
{
    if (fn_vSpecificManageMenu2D())
    {
        if ((g_CurrentActionMenu2D != 2 && g_CurrentActionMenu2D != 3) ||
            IPT_fn_bIsJustValidated(g_st_3DOS_EntryActions.hEngineMenu_NextPage) == 1 ||
            IPT_fn_bIsJustValidated(g_st_3DOS_EntryActions.hEngineMenu_PrevPage) == 1)
        {
            if (g_CurrentActionMenu2D == 8)
            {
                if (IPT_fn_bIsJustValidated(g_st_3DOS_EntryActions.hEngineMenu_CloseSubMenu) == 1)
                {
                    g_CurrentActionMenu2D = 0;
                }
                else if (IPT_fn_bIsJustValidated(g_st_3DOS_EntryActions.hEngineMenu_Enter) == 1)
                {
                    g_CurrentActionMenu2D = 0;
                }
                return;
            }
            else if (g_CurrentActionMenu2D == 7)
            {
                if (IPT_fn_bIsJustValidated(g_st_3DOS_EntryActions.hEngineMenu_CloseSubMenu) == 1)
                {
                    g_CurrentActionMenu2D = 0;
                }
                else if (IPT_fn_bIsJustValidated(g_st_3DOS_EntryActions.hEngineMenu_Left) == 1 ||
                         IPT_fn_bIsJustValidated(g_st_3DOS_EntryActions.hEngineMenu_Right) == 1)
                {
                    fn_vPlaySoundInGameMenu2D(2);
                    fn_vChangeAreYouSureValue();
                }
                else if (IPT_fn_bIsJustValidated(g_st_3DOS_EntryActions.hEngineMenu_Enter) == 1)
                {
                    g_CurrentActionMenu2D = 0;
                    if (fn_GetAreYouSureValue())
                    {
                        fn_vPlaySoundInGameMenu2D(3);
                        switch (aMenu2DPages[g_CurrentMenu2DPage].eTypePage)
                        {
                        case 9:
                            {
                                char* szLevelName = (char*)g_aBonusMapName[g_CurrentSelection + aMenu2DPages[g_CurrentMenu2DPage].CurrentFirstEntry];
                                CloseInGameMenu2D();
                                GAM_fn_vAskToChangeLevel(szLevelName, 0);
                            }
                            break;
                        case 10:
                            VID_fn_vNextVideoToPlay((char*)g_aCinematicName[g_CurrentColForSelection + g_NbColForSelection * g_CurrentLineForSelection], 1, 0);
                            VID_fn_vPlayVideoAfterLevel();
                            CloseInGameMenu2D();
                            GAM_fn_vAskToChangeLevel(g_szLevelForBonusMenu, 0);
                            break;
                        case 11:
                            VID_fn_vNextVideoToPlay((char*)g_aXtraVideoName[g_CurrentSelection + aMenu2DPages[g_CurrentMenu2DPage].CurrentFirstEntry], 1, 0);
                            VID_fn_vPlayVideoAfterLevel();
                            CloseInGameMenu2D();
                            GAM_fn_vAskToChangeLevel(g_szLevelForBonusMenu, 0);
                            break;
                        case 2:
                            if (g_EndRevisit)
                            {
                                g_RevisitMode = 0;

                                /* fn_vR3StoreInitScore */
                                fn_vR3InlineRecomputeGlobalScore();
                                if (g_RevisitMode != 0)
                                {
                                    g_RevisitEnvScoreAtBeginingOfLevel = g_RevisitCurrentEnvScore;
                                    g_RevisitGlobalScoreAtBeginingOfLevel = g_RevisitCurrentGlobalScore;
                                    if (g_RevisitEnvScoreAtBeginingOfLevel > M2D_fn_ulGetEnvScore(g_IndCurrentEnv))
                                        M2D_fn_vSetEnvScore(g_IndCurrentEnv, g_RevisitEnvScoreAtBeginingOfLevel);
                                    if (M2D_fn_ulGetEnvScore(0) < g_RevisitGlobalScoreAtBeginingOfLevel)
                                        M2D_fn_vSetEnvScore(0, g_RevisitGlobalScoreAtBeginingOfLevel);
                                }
                                g_GlobalScoreAtBeginingOfLevel = M2D_fn_ulGetEnvScore(0);
                                g_CurrentEnvScoreAtBeginingOfLevel = M2D_fn_ulGetEnvScore(g_IndCurrentEnv);
                                g_CurrentEnvInit = g_IndCurrentEnv;

                                g_CurrentEnvScoreAtBeginingOfLevel = g_RevisitCurrentEnvScore = g_RevisitEnvScoreAtBeginingOfLevel = g_aEnvValue[g_RevisitIndEnvironementFromWhereWeCome].ulScore;
                                g_CurrentEnvInit = g_RevisitIndEnvironementFromWhereWeCome;
                                g_RevisitIndCurrentEnv = 0;
                                CloseInGameMenu2D();
                                GAM_fn_vAskToChangeLevel(SAV2_g_LevelNameAfterReinitToSave, 0);
                            }
                            else
                            {
                                /* fn_vR3ReInitScore */
                                if (g_RevisitMode != 0)
                                {
                                    g_RevisitCurrentEnvScore = g_RevisitEnvScoreAtBeginingOfLevel;
                                    g_RevisitCurrentGlobalScore = g_RevisitGlobalScoreAtBeginingOfLevel;
                                }
                                M2D_fn_vSetEnvScore(0, g_GlobalScoreAtBeginingOfLevel);
                                M2D_fn_vSetEnvScore(g_IndCurrentEnv, g_CurrentEnvScoreAtBeginingOfLevel);
                                g_IndCurrentEnv = g_CurrentEnvInit;
                                fn_vR3InlineRecomputeGlobalScore();

                                if (g_RevisitMode == 0)
                                {
                                    strcpy(SAV2_g_LevelNameAfterReinitToSave, SAV2_g_LevelNameToSave);
                                    g_RevisitMode = 1;
                                    g_RevisitIndEnvironementFromWhereWeCome = g_IndCurrentEnv;
                                }
                                g_RevisitEnvScoreAtBeginingOfLevel = 0;
                                g_RevisitCurrentEnvScore = 0;
                                g_RevisitIndCurrentEnv = g_CurrentMenu2DPage + 1;
                                g_CurrentEnvScoreAtBeginingOfLevel = fn_ulR3InlineGetEnvScore(g_RevisitIndCurrentEnv);
                                {
                                    char* szLevelName = (char*)g_aMapName[g_CurrentMenu2DPage + 1];
                                    CloseInGameMenu2D();
                                    GAM_fn_vAskToChangeLevel(szLevelName, 0);
                                }
                            }
                            break;
                        case 1:
                            SAV2_fn_bReadAllFromDisk(g_aFileEntryArray[g_CurrentSelection + aMenu2DPages[g_CurrentMenu2DPage].CurrentFirstEntry].Name, 1);
                            g_LoadingGame = 1;
                            break;
                        case 3:
                            g_RevisitMode = 0;
                            g_RevisitEnvScoreAtBeginingOfLevel = 0;
                            g_RevisitCurrentEnvScore = 0;
                            PS2MC_DisableAutoSave();
                            {
                                int i;
                                for (i = 0; i < 10; i++)
                                {
                                    g_aEnvValue[i].ulNbCage = 0;
                                    g_aEnvValue[i].ulScore = 0;
                                }
                            }
                            g_CurrentEnvInit = 1;
                            g_MaxIndCurrentEnv = 1;
                            g_GlobalScoreAtBeginingOfLevel = 0;
                            g_CurrentEnvScoreAtBeginingOfLevel = 0;
                            g_RevisitGlobalScoreAtBeginingOfLevel = 0;
                            g_RevisitEnvScoreAtBeginingOfLevel = 0;
                            g_RevisitCurrentEnvScore = 0;
                            g_EndOfGameIsDone = 0;
                            {
                                char* szLevelName = (char*)g_aMapName[0];
                                CloseInGameMenu2D();
                                GAM_fn_vAskToChangeLevel(szLevelName, 0);
                            }
                            break;
                        }
                    }
                    else
                    {
                        fn_vPlaySoundInGameMenu2D(3);
                    }
                }
                return;
            }
            else
            {
                if (IPT_fn_bIsJustValidated(g_st_3DOS_EntryActions.hEngineMenu_Display) == 1)
                {
                    if (g_2DMenuID != 1 && !g_ExitForbidden)
                    {
                        unsigned int ulTime;

                        DesinitGameMenu2D();
                        if (g_stEngineStructure.bEngineFrozen)
                        {
                            fn_vLoadEngineClock();
                        }
                        g_stEngineStructure.bEngineFrozen = 0;
                        g_InGameMenu2DActivated = 0;
                        ulTime = g_stEngineStructure.stEngineTimer.ulCurrentTimerCount;
                        if (MENU_g_bVibration)
                        {
                            IPT_fn_vResumeAllConstantFFBEffectForAllDevices(ulTime);
                        }
                        else
                        {
                            IPT_fn_vPauseAllConstantFFBEffectForAllDevices(ulTime);
                        }
                    }
                }
                else if (IPT_fn_bIsJustValidated(g_st_3DOS_EntryActions.hEngineMenu_Help) == 1)
                {
                    g_CurrentActionMenu2D = 8;
                    g_szHelp = (int)FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[81].hText);
                }
                else if (IPT_fn_bIsJustValidated(g_st_3DOS_EntryActions.hEngineMenu_Shortcut1) == 1)
                {
                    if (!g_NoBonusShortcut)
                    {
                        M2D_fn_vGotoShortcutPage(g_BonusPage);
                    }
                }
                else if (IPT_fn_bIsJustValidated(g_st_3DOS_EntryActions.hEngineMenu_Shortcut2) == 1)
                {
                    if (!g_NoGameShortcut)
                    {
                        M2D_fn_vGotoShortcutPage(g_GamePage);
                    }
                }
                else if (IPT_fn_bIsJustValidated(g_st_3DOS_EntryActions.hEngineMenu_Left) == 1)
                {
                    if (g_CurrentMenu2DPage == g_SavePage || g_CurrentMenu2DPage == g_CinematicPage)
                    {
                        fn_vPlaySoundInGameMenu2D(2);
                        if (g_CurrentColForSelection > 0)
                            g_CurrentColForSelection = g_CurrentColForSelection - 1;
                        else
                            g_CurrentColForSelection = g_NbColForSelection - 1;
                        fn_vReinitSpriteScale();
                    }
                    else if (g_CurrentMenu2DPage == g_AudioOptionPage)
                    {
                        if (g_CurrentSelection == 3)
                            fn_vChangeCurrentValue(1);
                        else
                            fn_vDecreaseGrad();
                    }
                    else if (g_CurrentMenu2DPage == g_VideoOptionPage)
                    {
                        if (g_CurrentSelection == 1)
                            fn_vChangeCurrentValue(1);
                    }
                    else if (g_CurrentMenu2DPage == g_ControlOptionPage)
                    {
                        fn_vChangeCurrentValue(1);
                    }
                    else if (g_CurrentMenu2DPage == g_AlbumPage)
                    {
                        fn_vPreviousSnapShot();
                    }

                    switch (aMenu2DPages[g_CurrentMenu2DPage].eTypePage)
                    {
                    case 15:
                        GLI_g_ScreenPos_DX -= 10.0f;
                        if (GLI_g_ScreenPos_DX < -100.0f)
                            GLI_g_ScreenPos_DX = -100.0f;
                        break;
                    case 21:
                    case 18:
                        fn_vPlaySoundInGameMenu2D(2);
                        g_CurrentSelection = 1;
                        break;
                    }
                }
                else if (IPT_fn_bIsJustValidated(g_st_3DOS_EntryActions.hEngineMenu_Right) == 1)
                {
                    if (g_CurrentMenu2DPage == g_SavePage || g_CurrentMenu2DPage == g_CinematicPage)
                    {
                        fn_vPlaySoundInGameMenu2D(2);
                        if (g_CurrentColForSelection < g_NbColForSelection - 1)
                            g_CurrentColForSelection = g_CurrentColForSelection + 1;
                        else
                            g_CurrentColForSelection = 0;
                        fn_vReinitSpriteScale();
                    }
                    else if (g_CurrentMenu2DPage == g_AudioOptionPage)
                    {
                        if (g_CurrentSelection == 3)
                            fn_vChangeCurrentValue(0);
                        else
                            fn_vIncreaseGrad();
                    }
                    else if (g_CurrentMenu2DPage == g_VideoOptionPage)
                    {
                        if (g_CurrentSelection == 1)
                            fn_vChangeCurrentValue(0);
                    }
                    else if (g_CurrentMenu2DPage == g_ControlOptionPage)
                    {
                        fn_vChangeCurrentValue(0);
                    }
                    else if (g_CurrentMenu2DPage == g_AlbumPage)
                    {
                        fn_vNextSnapShot();
                    }

                    switch (aMenu2DPages[g_CurrentMenu2DPage].eTypePage)
                    {
                    case 15:
                        GLI_g_ScreenPos_DX += 10.0f;
                        if (GLI_g_ScreenPos_DX > 150.0f)
                            GLI_g_ScreenPos_DX = 150.0f;
                        break;
                    case 21:
                    case 18:
                        fn_vPlaySoundInGameMenu2D(2);
                        g_CurrentSelection = 2;
                        break;
                    }
                }
                else if (IPT_fn_bIsJustValidated(g_st_3DOS_EntryActions.hEngineMenu_NextPage) == 1)
                {
                    if (!g_NotLeft)
                    {
                        fn_vPlaySoundInGameMenu2D(4);
                        g_GotoRight = 1;
                        g_CurrentActionMenu2D = 2;
                        if (g_CurrentMenu2DPage == 0)
                            g_NextPage = g_NbMenu2DPages - 1;
                        else
                            g_NextPage = g_CurrentMenu2DPage - 1;
                        if (g_NextPage > g_MaxIndCurrentEnv - 1 && g_NextPage < 9)
                        {
                            if (g_2DMenuID == 3)
                                g_NextPage = g_GamePage;
                            else
                                g_NextPage = g_MaxIndCurrentEnv - 1;
                        }
                        fn_vReinitGrayedEntries(g_NextPage);
                    }
                }
                else if (IPT_fn_bIsJustValidated(g_st_3DOS_EntryActions.hEngineMenu_PrevPage) == 1)
                {
                    if (!g_NotRight)
                    {
                        fn_vPlaySoundInGameMenu2D(4);
                        g_CurrentActionMenu2D = 2;
                        g_GotoRight = 0;
                        if (g_CurrentMenu2DPage == g_NbMenu2DPages - 1)
                        {
                            if (g_2DMenuID == 3)
                                g_NextPage = g_BonusPage;
                            else
                                g_NextPage = 0;
                        }
                        else
                        {
                            g_NextPage = g_CurrentMenu2DPage + 1;
                        }
                        if (g_NextPage > g_MaxIndCurrentEnv - 1 && g_NextPage < 9)
                        {
                            g_NextPage = 9;
                        }
                        fn_vReinitGrayedEntries(g_NextPage);
                    }
                }
                else if (IPT_fn_bIsJustValidated(g_st_3DOS_EntryActions.hEngineMenu_Up) == 1)
                {
                    if (g_CurrentMenu2DPage == g_LoadPage || g_CurrentMenu2DPage == g_ArcadePage || g_CurrentMenu2DPage == g_XTraPage)
                    {
                        unsigned int u32Sound2Play;

                        u32Sound2Play = 2;
                        if (g_CurrentSelection == 0)
                        {
                            if (aMenu2DPages[g_CurrentMenu2DPage].NbSelection == aMenu2DPages[g_CurrentMenu2DPage].NbEntry)
                            {
                                u32Sound2Play = 10;
                            }
                            else
                            {
                                if (aMenu2DPages[g_CurrentMenu2DPage].CurrentFirstEntry == 0)
                                {
                                    u32Sound2Play = 10;
                                }
                                else
                                {
                                    aMenu2DPages[g_CurrentMenu2DPage].CurrentFirstEntry--;
                                }
                            }
                        }
                        else
                        {
                            g_CurrentSelection--;
                        }
                        fn_vPlaySoundInGameMenu2D(u32Sound2Play);
                        if (aMenu2DPages[g_CurrentMenu2DPage].abGrayed[g_CurrentSelection] != 0)
                        {
                            fn_vPreviousSelectionNoWrap();
                        }
                    }
                    else if (g_CurrentMenu2DPage != g_PAL60Page3 && g_CurrentMenu2DPage != g_PScanPage3)
                    {
                        fn_vPreviousSelection();
                        if (g_CurrentMenu2DPage == g_SavePage || g_CurrentMenu2DPage == g_CinematicPage)
                        {
                            fn_vPlaySoundInGameMenu2D(2);
                            if (g_CurrentLineForSelection > 0)
                                g_CurrentLineForSelection = g_CurrentLineForSelection - 1;
                            else
                                g_CurrentLineForSelection = g_NbLineForSelection - 1;
                        }
                    }

                    switch (aMenu2DPages[g_CurrentMenu2DPage].eTypePage)
                    {
                    case 15:
                        GLI_g_ScreenPos_DY -= 2.0f;
                        if (GLI_g_ScreenPos_DY < -25.0f)
                            GLI_g_ScreenPos_DY = -25.0f;
                        break;
                    }
                }
                else if (IPT_fn_bIsJustValidated(g_st_3DOS_EntryActions.hEngineMenu_Down) == 1)
                {
                    if (g_CurrentMenu2DPage == g_LoadPage || g_CurrentMenu2DPage == g_ArcadePage || g_CurrentMenu2DPage == g_XTraPage)
                    {
                        unsigned int u32Sound2Play;

                        u32Sound2Play = 2;
                        if (g_CurrentSelection == aMenu2DPages[g_CurrentMenu2DPage].NbSelection - 1)
                        {
                            if (aMenu2DPages[g_CurrentMenu2DPage].NbSelection == aMenu2DPages[g_CurrentMenu2DPage].NbEntry)
                            {
                                u32Sound2Play = 10;
                            }
                            else
                            {
                                if (aMenu2DPages[g_CurrentMenu2DPage].CurrentFirstEntry !=
                                    aMenu2DPages[g_CurrentMenu2DPage].NbEntry - aMenu2DPages[g_CurrentMenu2DPage].NbSelection)
                                {
                                    aMenu2DPages[g_CurrentMenu2DPage].CurrentFirstEntry++;
                                }
                                else
                                {
                                    u32Sound2Play = 10;
                                }
                            }
                        }
                        else
                        {
                            g_CurrentSelection++;
                        }
                        fn_vPlaySoundInGameMenu2D(u32Sound2Play);
                        if (aMenu2DPages[g_CurrentMenu2DPage].abGrayed[g_CurrentSelection] != 0)
                        {
                            fn_vNextSelectionNoWrap();
                        }
                    }
                    else if (g_CurrentMenu2DPage != g_PAL60Page3 && g_CurrentMenu2DPage != g_PScanPage3)
                    {
                        fn_vNextSelection();
                        if (g_CurrentMenu2DPage == g_SavePage || g_CurrentMenu2DPage == g_CinematicPage)
                        {
                            fn_vPlaySoundInGameMenu2D(2);
                            if (g_CurrentLineForSelection < g_NbLineForSelection - 1)
                                g_CurrentLineForSelection = g_CurrentLineForSelection + 1;
                            else
                                g_CurrentLineForSelection = 0;
                        }
                    }

                    switch (aMenu2DPages[g_CurrentMenu2DPage].eTypePage)
                    {
                    case 15:
                        GLI_g_ScreenPos_DY += 2.0f;
                        if (GLI_g_ScreenPos_DY > 25.0f)
                            GLI_g_ScreenPos_DY = 25.0f;
                        break;
                    }
                }
                else if (IPT_fn_bIsJustValidated(g_st_3DOS_EntryActions.hEngineMenu_Enter) == 1)
                {
                    switch (aMenu2DPages[g_CurrentMenu2DPage].eTypePage)
                    {
                    case 10:
                        {
                            int lIndex = g_CurrentColForSelection + g_NbColForSelection * g_CurrentLineForSelection;
                            if (lIndex < g_NbCinematicOpen)
                            {
                                if (!g_ExitForbidden)
                                {
                                    g_CurrentActionMenu2D = 7;
                                    g_szAreYouSureQuestion = (int)FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[75].hText);
                                    SetAreYouSureValue(0);
                                }
                                else
                                {
                                    VID_fn_vNextVideoToPlay((char*)g_aCinematicName[lIndex], 1, 0);
                                    VID_fn_vPlayVideoAfterLevel();
                                    CloseInGameMenu2D();
                                    GAM_fn_vAskToChangeLevel(g_szLevelForBonusMenu, 0);
                                }
                            }
                        }
                        break;
                    case 22:
                        ReturnFromSubMenu();
                        break;
                    case 9:
                        {
                            unsigned int lIndex = g_CurrentSelection + aMenu2DPages[g_CurrentMenu2DPage].CurrentFirstEntry;
                            if (lIndex < g_NbArcadeOpen)
                            {
                                if (!g_ExitForbidden)
                                {
                                    g_CurrentActionMenu2D = 7;
                                    g_szAreYouSureQuestion = (int)FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[74].hText);
                                    SetAreYouSureValue(0);
                                }
                                else
                                {
                                    char* szLevelName = (char*)g_aBonusMapName[lIndex];
                                    CloseInGameMenu2D();
                                    GAM_fn_vAskToChangeLevel(szLevelName, 0);
                                }
                            }
                        }
                        break;
                    case 11:
                        {
                            unsigned int lIndex = g_CurrentSelection + aMenu2DPages[g_CurrentMenu2DPage].CurrentFirstEntry;
                            if (lIndex < g_NbArcadeOpen)
                            {
                                if (!g_ExitForbidden)
                                {
                                    g_CurrentActionMenu2D = 7;
                                    g_szAreYouSureQuestion = (int)FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[76].hText);
                                    SetAreYouSureValue(0);
                                }
                                else
                                {
                                    VID_fn_vNextVideoToPlay((char*)g_aXtraVideoName[lIndex], 1, 0);
                                    VID_fn_vPlayVideoAfterLevel();
                                    CloseInGameMenu2D();
                                    GAM_fn_vAskToChangeLevel(g_szLevelForBonusMenu, 0);
                                }
                            }
                        }
                        break;
                    case 2:
                        g_EndRevisit = 0;
                        if (g_CurrentMenu2DPage == g_MaxIndCurrentEnv - 1)
                        {
                            if (g_EndOfGameIsDone)
                            {
                                g_szAreYouSureQuestion = (int)FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[78].hText);
                                g_CurrentActionMenu2D = 7;
                                SetAreYouSureValue(0);
                            }
                            else if (g_RevisitMode)
                            {
                                g_EndRevisit = 1;
                                g_szAreYouSureQuestion = (int)FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[79].hText);
                                g_CurrentActionMenu2D = 7;
                                SetAreYouSureValue(0);
                            }
                        }
                        else
                        {
                            g_szAreYouSureQuestion = (int)FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[78].hText);
                            g_CurrentActionMenu2D = 7;
                            SetAreYouSureValue(0);
                        }
                        break;
                    case 1:
                        if (g_2DMenuID == 1)
                        {
                            SAV2_fn_bReadAllFromDisk(g_aFileEntryArray[g_CurrentSelection + aMenu2DPages[g_CurrentMenu2DPage].CurrentFirstEntry].Name, 1);
                            g_LoadingGame = 1;
                        }
                        else
                        {
                            g_CurrentActionMenu2D = 7;
                            g_szAreYouSureQuestion = (int)FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[77].hText);
                            SetAreYouSureValue(0);
                        }
                        fn_vPlaySoundInGameMenu2D(3);
                        break;
                    case 3:
                        switch (g_CurrentSelection)
                        {
                        case 0:
                            if (g_CurrentLanguage == 2)
                            {
                                strcpy(aMenu2DPages[g_OptionsPage].aText[0], "Opciones del control");
                                strcpy(aMenu2DPages[g_ControlOptionPage].Title, "Opciones del control");
                            }
                            fn_vGotoSubMenu(g_OptionsPage);
                            break;
                        case 1:
                            PS2MC_vClearFlag(6);
                            PS2MC_g_NbFilesFound = 0;
                            PS2MC_fn_vGetMemoryCardFileHeaders(g_aFileEntryArray, 100, &PS2MC_g_NbFilesFound, 0);
                            aMenu2DPages[g_LoadPage].NbSelection = 0;
                            aMenu2DPages[g_LoadPage].NbEntry = 0;
                            aMenu2DPages[g_LoadPage].CurrentFirstEntry = 0;
                            fn_vGotoSubMenu(g_LoadPage);
                            break;
                        case 2:
                            g_CurrentColForSelection = 6;
                            g_CurrentLineForSelection = 4;
                            g_NbColForSelection = 10;
                            g_NbLineForSelection = 5;
                            g_NbCharForSaveName = 5;
                            g_CurrentSelectedCharNumber = 0;
                            PS2MC_vClearFlag(0);
                            PS2MC_vClearFlag(5);
                            fn_vGotoSubMenu(g_SavePage);
                            {
                                unsigned int i;
                                for (i = 0; i < 10; i++)
                                    g_CurrentNameForSavePage[i] = 0;
                            }
                            strcpy(g_CurrentNameForSavePage, g_CurrentSaveName);
                            g_CurrentSelectedCharNumber = strlen(g_CurrentNameForSavePage);
                            if (g_CurrentSelectedCharNumber == g_NbCharForSaveName)
                                g_CurrentSelectedCharNumber--;
                            break;
                        case 3:
                            g_CurrentActionMenu2D = 7;
                            g_szAreYouSureQuestion = (int)FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[80].hText);
                            SetAreYouSureValue(0);
                            break;
                        }
                        break;
                    case 4:
                        switch (g_CurrentSelection)
                        {
                        case 0:
                            aMenu2DPages[g_ControlOptionPage].aValue[0] = MENU_g_bInversionVert;
                            aMenu2DPages[g_ControlOptionPage].aValue[1] = MENU_g_bInversionHor;
                            aMenu2DPages[g_ControlOptionPage].aValue[2] = MENU_g_bVibration;
                            MENU_g_bInversionVertSaved = MENU_g_bInversionVert;
                            MENU_g_bInversionHorSaved = MENU_g_bInversionHor;
                            MENU_g_bVibrationSaved = MENU_g_bVibration;
                            fn_vGotoSubMenu(g_ControlOptionPage);
                            break;
                        case 1:
                            g_aNbGradOn[0] = (g_stGameOptions.s32VolumeMusic + 6) * 10 / 127;
                            g_aNbGradOn[1] = (g_stGameOptions.s32VolumeSound + 6) * 10 / 127;
                            g_aNbGradOn[2] = (g_stGameOptions.s32VolumeVoice + 6) * 10 / 127;
                            aMenu2DPages[g_AudioOptionPage].aValue[3] = SND_fn_bGetStereoSound();
                            g_aNbGradOnSaved[0] = g_aNbGradOn[0];
                            g_aNbGradOnSaved[1] = g_aNbGradOn[1];
                            g_aNbGradOnSaved[2] = g_aNbGradOn[2];
                            gStereoMode_Saved = SND_fn_bGetStereoSound();
                            fn_vGotoSubMenu(g_AudioOptionPage);
                            break;
                        case 2:
                            aMenu2DPages[g_VideoOptionPage].aValue[1] = GLI_g_bWideScreenMode;
                            fn_vGotoSubMenu(g_VideoOptionPage);
                            break;
                        }
                        break;
                    case 8:
                        switch (g_CurrentSelection)
                        {
                        case 0:
                            fn_vGotoSubMenu(g_ArcadePage);
                            aMenu2DPages[g_ArcadePage].CurrentFirstEntry = 0;
                            break;
                        case 1:
                            fn_vGotoSubMenu(g_CinematicPage);
                            g_CurrentColForSelection = 0;
                            g_CurrentLineForSelection = 0;
                            g_NbColForSelection = 3;
                            g_NbLineForSelection = 3;
                            break;
                        case 2:
                            fn_vGotoSubMenu(g_XTraPage);
                            aMenu2DPages[g_XTraPage].CurrentFirstEntry = 0;
                            break;
                        case 3:
                            fn_vGotoSubMenu(g_HallOfFamePage);
                            break;
                        }
                        break;
                    case 0:
                        if (g_CurrentLineForSelection < g_NbLineForSelection - 1)
                        {
                            fn_vPlaySoundInGameMenu2D(3);
                            fn_vChangeCurrentSelectedChar();
                        }
                        else
                        {
                            if (g_2DMenuID == 0 || g_2DMenuID == 1)
                            {
                                strcpy(g_CurrentSaveName, g_CurrentNameForSavePage);
                                if (strlen(g_CurrentSaveName) != 0)
                                {
                                    fn_vPlaySoundInGameMenu2D(3);
                                    if (g_2DMenuID == 1)
                                    {
                                        fn_uiGetSomeBytes(g_aForKeyAlgo, 4, 0);
                                        strcpy(g_stEngineStructure.szLevelName, (char*)g_aMapName[1]);
                                        strcpy(SAV2_g_LevelNameToSave, (char*)g_aMapName[1]);
                                        g_IsSaveOK = 1;
                                    }
                                    {
                                        unsigned int ulGlobalScore;
                                        unsigned int ulEnvScore;

                                        fn_vR3InlineRecomputeGlobalScore();
                                        ulGlobalScore = M2D_fn_ulGetEnvScore(0);
                                        ulEnvScore = M2D_fn_ulGetEnvScore(g_IndCurrentEnv);
                                        M2D_fn_vSetEnvScore(0, g_GlobalScoreAtBeginingOfLevel);
                                        M2D_fn_vSetEnvScore(g_IndCurrentEnv, g_CurrentEnvScoreAtBeginingOfLevel);
                                        fn_vR3InlineRecomputeGlobalScore();
                                        SAV2_fn_bSaveAllOnDisk(g_CurrentSaveName);
                                        M2D_fn_vSetEnvScore(0, ulGlobalScore);
                                        M2D_fn_vSetEnvScore(g_IndCurrentEnv, ulEnvScore);
                                        fn_vR3InlineRecomputeGlobalScore();
                                    }
                                    g_CurrentActionMenu2D = 1;
                                }
                                else
                                {
                                    fn_vPlaySoundInGameMenu2D(10);
                                }
                            }
                            else if (g_2DMenuID == 2)
                            {
                                if (strlen(g_CurrentNameForSavePage) != 0)
                                {
                                    fn_vPlaySoundInGameMenu2D(3);
                                    GLI_vSavePicture(g_CurrentNameForSavePage);
                                    g_CurrentActionMenu2D = 1;
                                }
                                else
                                {
                                    fn_vPlaySoundInGameMenu2D(10);
                                }
                            }
                        }
                        break;
                    case 5:
                    case 6:
                        ReturnFromSubMenu();
                        break;
                    case 7:
                        switch (g_CurrentSelection)
                        {
                        case 0:
                            GLI_g_ScreenPos_DX_Saved = GLI_g_ScreenPos_DX;
                            GLI_g_ScreenPos_DY_Saved = GLI_g_ScreenPos_DY;
                            fn_vGotoSubMenu(g_CenterScreenPage);
                            break;
                        case 1:
                            break;
                        case 2:
                            g_PreviousVideoMode = GLI_g_50_or_60_HzMode;
                            if (g_PreviousVideoMode == 70)
                            {
                                fn_vPlaySoundInGameMenu2D(3);
                                GLI_fn_vSwitchTo60Hz();
                                strcpy(aMenu2DPages[g_VideoOptionPage].aText[2], FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[97].hText));
                            }
                            else
                            {
                                fn_vGotoSubMenu(g_PScanPage1);
                            }
                            break;
                        }
                        break;
                    case 15:
                        ReturnFromSubMenu();
                        break;
                    case 14:
                        switch (g_CurrentSelection)
                        {
                        case 0:
                            PS2MC_vClearFlag(0);
                            PS2MC_vClearFlag(5);
                            g_CurrentColForSelection = 0;
                            g_NbColForSelection = 10;
                            g_CurrentLineForSelection = 0;
                            g_NbLineForSelection = 5;
                            g_CurrentSelectedCharNumber = 0;
                            {
                                unsigned int i;
                                for (i = 0; i < 10; i++)
                                    g_CurrentNameForSavePage[i] = 0;
                            }
                            g_CurrentSelectedCharNumber = 0;
                            PS2MC_vClearFlag(0);
                            PS2MC_vClearFlag(5);
                            fn_vGotoSubMenu(g_SavePage);
                            break;
                        case 1:
                            PS2MC_vClearFlag(6);
                            PS2MC_g_NbFilesFound = 0;
                            PS2MC_fn_vGetMemoryCardFileHeaders(g_aFileEntryArray, 100, &PS2MC_g_NbFilesFound, 0);
                            aMenu2DPages[g_LoadPage].NbSelection = 0;
                            aMenu2DPages[g_LoadPage].NbEntry = 0;
                            aMenu2DPages[g_LoadPage].CurrentFirstEntry = 0;
                            fn_vGotoSubMenu(g_LoadPage);
                            break;
                        case 2:
                            if (g_CurrentLanguage == 2)
                            {
                                strcpy(aMenu2DPages[g_OptionsPage].aText[0], "Opciones del control");
                                strcpy(aMenu2DPages[g_ControlOptionPage].Title, "Opciones del control");
                            }
                            fn_vGotoSubMenu(g_OptionsPage);
                            break;
                        case 3:
                            PS2MC_g_NbFilesFound = 0;
                            g_AlbumHadMemoryCardAtInit = PS2MC_GetCurrentMemoryCardStatus();
                            PS2MC_fn_vGetMemoryCardScreenShotsHeaders(g_aFileEntryArray, 100, &PS2MC_g_NbFilesFound);
                            aMenu2DPages[g_AlbumPage].NbSelection = 0;
                            aMenu2DPages[g_AlbumPage].NbEntry = 0;
                            aMenu2DPages[g_AlbumPage].CurrentFirstEntry = 0;
                            g_stAlbum.lSnapID = 0;
                            g_bAlbumInitialized = 0;
                            g_stAlbum.lSnapID2 = 0;
                            fn_vGotoSubMenu(g_AlbumPage);
                            break;
                        }
                        break;
                    default:
                        fn_vManageValidatePalAndProgressiveVideoPage();
                        break;
                    }
                }
                else if (IPT_fn_bIsJustValidated(g_st_3DOS_EntryActions.hEngineMenu_CloseSubMenu) == 1)
                {
                    if (g_CurrentMenu2DPage == g_ControlOptionPage)
                    {
                        MENU_g_bInversionVert = MENU_g_bInversionVertSaved;
                        MENU_g_bInversionHor = MENU_g_bInversionHorSaved;
                        MENU_g_bVibration = MENU_g_bVibrationSaved;
                        if (MENU_g_bVibration)
                        {
                            if (g_MenuVibrationEffect != -1)
                            {
                                IPT_fn_vStopFFBEffect(g_stEngineStructure.stEngineTimer.ulCurrentTimerCount, 0, g_MenuVibrationEffect);
                                g_MenuVibrationEffect = -1;
                            }
                            IPT_fn_vResumeAllConstantFFBEffectForAllDevices(g_stEngineStructure.stEngineTimer.ulCurrentTimerCount);
                        }
                        else
                        {
                            if (g_MenuVibrationEffect != -1)
                            {
                                IPT_fn_vStopFFBEffect(g_stEngineStructure.stEngineTimer.ulCurrentTimerCount, 0, g_MenuVibrationEffect);
                                g_MenuVibrationEffect = -1;
                            }
                            IPT_fn_vPauseAllConstantFFBEffectForAllDevices(g_stEngineStructure.stEngineTimer.ulCurrentTimerCount);
                        }
                    }
                    if (g_CurrentMenu2DPage == g_AudioOptionPage)
                    {
                        g_aNbGradOn[0] = g_aNbGradOnSaved[0];
                        g_aNbGradOn[1] = g_aNbGradOnSaved[1];
                        g_aNbGradOn[2] = g_aNbGradOnSaved[2];
                        aMenu2DPages[g_AudioOptionPage].aValue[3] = SND_fn_bGetStereoSound();
                        fn_vSetStereoGameMenu2D(gStereoMode_Saved);
                        GAM_fn_vSetVolumeMusic(g_aNbGradOn[0] * 127 / 10);
                        GAM_fn_vSetVolumeSound(g_aNbGradOn[1] * 127 / 10);
                        GAM_fn_vSetVolumeMenu(g_aNbGradOn[1] * 127 / 10);
                        GAM_fn_vSetVolumeAmbiance(g_aNbGradOn[1] * 127 / 10);
                        GAM_fn_vSetVolumeVoice(g_aNbGradOn[2] * 127 / 10);
                    }
                    switch (aMenu2DPages[g_CurrentMenu2DPage].eTypePage)
                    {
                    case 15:
                        GLI_g_ScreenPos_DX = GLI_g_ScreenPos_DX_Saved;
                        GLI_g_ScreenPos_DY = GLI_g_ScreenPos_DY_Saved;
                        break;
                    }
                    if (g_CurrentMenu2DPage != g_PAL60Page2 && g_CurrentMenu2DPage != g_PScanPage2)
                    {
                        ReturnFromSubMenu();
                    }
                }
                fn_vManagePalAndProgressiveVideoPage();
            }
        }
    }
}
#pragma pop

void fn_vDisplayScrollTextMenu2D(float X, float Y, float W, char* szText, unsigned int ulTextColor)
{
    char szTmp[30];
    int N;
    float fL;
    float fH;

    TXT_vAfficheSimpleWithColor(g_p_stVpt, szText + g_NumFirstCharForScroll, X - g_OffsetXForScroll, Y, 0.0f, ulTextColor);

    g_OffsetXForScroll = g_OffsetXForScroll + g_OffsetStepForScroll;

    if (g_OffsetXForScroll <= 20.0f)
    {
        return;
    }

    N = 0;
    while (szText[g_NumFirstCharForScroll + N] == '\\')
    {
        N++;
        if (szText[g_NumFirstCharForScroll + N] == 'f')
        {
            N++;
            while (szText[g_NumFirstCharForScroll + N] != ':')
            {
                N++;
            }
            N++;
        }
        else if (szText[g_NumFirstCharForScroll + N] == 'c')
        {
            N++;
            while (szText[g_NumFirstCharForScroll + N] != ':')
            {
                N++;
            }
            N++;
            while (szText[g_NumFirstCharForScroll + N] != ':')
            {
                N++;
            }
            N++;
            while (szText[g_NumFirstCharForScroll + N] != ':')
            {
                N++;
            }
            N++;
        }
    }

    strncpy(szTmp, szText + g_NumFirstCharForScroll, N + 1);
    *(char*)((int)szTmp + (N + 1)) = 0;

    TXT_fn_fComputePixelLengthOfString(szTmp, &fL, &fH);

    fL = 100.0f * (fL / (float)g_p_stVpt->dwWidth);
    fH = 100.0f * (fH / (float)g_p_stVpt->dwHeight);

    g_OffsetXForScroll = g_OffsetXForScroll - 10.0f * fL;
    g_NumFirstCharForScroll += N + 1;

    if (g_NumFirstCharForScroll > strlen(szText))
    {
        g_NumFirstCharForScroll = 0;
        g_OffsetXForScroll = -W;
    }
}
