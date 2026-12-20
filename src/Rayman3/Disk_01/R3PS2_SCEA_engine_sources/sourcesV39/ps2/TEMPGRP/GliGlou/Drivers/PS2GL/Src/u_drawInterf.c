/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\Drivers\PS2GL\Src\u_drawInterf.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct AI_tdstMind_ AI_tdstMind_;
typedef struct FIL_tdstFileNameList_ FIL_tdstFileNameList_;
typedef struct WP_tdstListOfArc_ WP_tdstListOfArc_;
typedef struct WP_tdstWayPoint_ WP_tdstWayPoint_;
typedef struct _SND_tdstBlockEvent _SND_tdstBlockEvent;
typedef struct tdstAlwaysActiveCharacter_ tdstAlwaysActiveCharacter_;
typedef struct tdstCineinfo_ tdstCineinfo_;
typedef struct tdstCollSet_ tdstCollSet_;
typedef struct tdstComport_ tdstComport_;
typedef struct tdstDynam_ tdstDynam_;
typedef struct tdstMSLight_ tdstMSLight_;
typedef struct tdstMSSound_ tdstMSSound_;
typedef struct tdstMSWay_ tdstMSWay_;
typedef struct tdstMicro_ tdstMicro_;
typedef struct tdstNodeMainCharacter_ tdstNodeMainCharacter_;
typedef struct tdstPhysicalCollSet_ tdstPhysicalCollSet_;
typedef struct tdstSectInfo_ tdstSectInfo_;
typedef struct tdstState_ tdstState_;
typedef struct tdstSuperObjectLinks_ tdstSuperObjectLinks_;
typedef struct GLI_tdst2DVertex_ GLI_tdst2DVertex_;
typedef struct LST2_tdstAnchorToCINE_tdxHandleToCineActorDyn LST2_tdstAnchorToCINE_tdxHandleToCineActorDyn;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstCharacterDyn LST2_tdstAnchorToSECT_tdxHandleOfElementLstCharacterDyn;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstStaticLightsOpt LST2_tdstAnchorToSECT_tdxHandleOfElementLstStaticLightsOpt;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstDNMLightsDyn LST2_tdstAnchorToSECT_tdxHandleOfElementLstDNMLightsDyn;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstGraphicInteractionOpt LST2_tdstAnchorToSECT_tdxHandleOfElementLstGraphicInteractionOpt;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstCollisionInteractionOpt LST2_tdstAnchorToSECT_tdxHandleOfElementLstCollisionInteractionOpt;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstActivityInteractionOpt LST2_tdstAnchorToSECT_tdxHandleOfElementLstActivityInteractionOpt;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstSoundInteractionOpt LST2_tdstAnchorToSECT_tdxHandleOfElementLstSoundInteractionOpt;
typedef struct LST2_tdstAnchorToSCT_tdxHandleOfLstSoundEventOpt LST2_tdstAnchorToSCT_tdxHandleOfLstSoundEventOpt;
typedef struct MTH3D_tdstVector_ MTH3D_tdstVector_;
typedef union _SND_tduRefEvt _SND_tduRefEvt;
typedef struct SECT_tdstSector_ SECT_tdstSector_;
typedef struct tagListNodeSingle tagListNodeSingle;
typedef union HIE_tduLinkedObject_ HIE_tduLinkedObject_;
typedef struct HIE_tdstSuperObject_ HIE_tdstSuperObject_;
typedef struct tdstBrain_ tdstBrain_;
typedef struct tdstSubAnim_ tdstSubAnim_;
typedef struct LST2_tdstAnchorToCINE_tdxHandleToChannelLinkDyn LST2_tdstAnchorToCINE_tdxHandleToChannelLinkDyn;
typedef struct CINE_tdstCineActor_ CINE_tdstCineActor_;
typedef struct stMorphData stMorphData;
typedef struct tagListData tagListData;
typedef struct IPO_tdstInstanciatedPhysicalObject_ IPO_tdstInstanciatedPhysicalObject_;
typedef union unFunction unFunction;
typedef struct tagGLlistnode tagGLlistnode;
typedef struct LST2_tdstAnchorTotdxHandleToAlwaysActiveCharacterNodeDyn LST2_tdstAnchorTotdxHandleToAlwaysActiveCharacterNodeDyn;
typedef struct MTH4D_tdstVector_ MTH4D_tdstVector_;
typedef struct MTH4D_tdstMatrix_ MTH4D_tdstMatrix_;
typedef struct GMT_tdstGameMaterial_ GMT_tdstGameMaterial_;
typedef struct anon_0 anon_0;
typedef struct COL_tdstBoundingSphere_ COL_tdstBoundingSphere_;
typedef struct anon_1 anon_1;
typedef struct tdstViewportManagement_ tdstViewportManagement_;
typedef struct tdstSubAnimInUse_ tdstSubAnimInUse_;
typedef struct SECT_tdstListOfSOSectorsInGraphicInteraction_ SECT_tdstListOfSOSectorsInGraphicInteraction_;
typedef struct anon_2 anon_2;
typedef struct tdstLipsSynchValue_ tdstLipsSynchValue_;
typedef struct MAT_tdstTransformation_ MAT_tdstTransformation_;
typedef struct GLI_tdstCamera_ GLI_tdstCamera_;
typedef struct GLI_tdstTexture_ GLI_tdstTexture_;
typedef struct tagListNode tagListNode;
typedef struct LST2_tdstAnchorTotdxHandleToSubAnimOpt LST2_tdstAnchorTotdxHandleToSubAnimOpt;
typedef struct tdstEngineObject_ tdstEngineObject_;
typedef struct SECT_tdstListOfSOSectorsInCollisionInteraction_ SECT_tdstListOfSOSectorsInCollisionInteraction_;
typedef struct LST2_tdstAnchorTotdxHandleToStateOpt LST2_tdstAnchorTotdxHandleToStateOpt;
typedef struct LST2_tdstAnchorTotdxHandleToObjectsTablesListOpt LST2_tdstAnchorTotdxHandleToObjectsTablesListOpt;
typedef struct tdstFamilyList_ tdstFamilyList_;
typedef struct GEO_tdstDoubledIndex_ GEO_tdstDoubledIndex_;
typedef struct LST2_tdstAnchorTotdxHandleToSubAnimInUseDyn LST2_tdstAnchorTotdxHandleToSubAnimInUseDyn;
typedef struct tag_GLtexture_image tag_GLtexture_image;
typedef struct LST2_tdstAnchorToCINE_tdxHandleToCineDyn LST2_tdstAnchorToCINE_tdxHandleToCineDyn;
typedef struct LST2_tdstAnchorTotdxHandleToFamilyListDyn LST2_tdstAnchorTotdxHandleToFamilyListDyn;
typedef struct tdstMorphChannelList_ tdstMorphChannelList_;
typedef struct anon_3 anon_3;
typedef struct CINE_tdstCine_ CINE_tdstCine_;
typedef struct GLI_tdstAnimatedTextureNode_ GLI_tdstAnimatedTextureNode_;
typedef struct tdstElement3d_ tdstElement3d_;
typedef struct LST2_tdstAnchorToCHN_tdxHandleToMorphElementDyn LST2_tdstAnchorToCHN_tdxHandleToMorphElementDyn;
typedef struct anon_4 anon_4;
typedef struct SECT_tdstListOfSOCharacters_ SECT_tdstListOfSOCharacters_;
typedef struct tdstEvent_ tdstEvent_;
typedef struct anon_5 anon_5;
typedef struct tdstObjectsTablesList_ tdstObjectsTablesList_;
typedef struct anon_6 anon_6;
typedef struct GLI_tdstZBufferForLight_ GLI_tdstZBufferForLight_;
typedef union GEO_tduVSObject_ GEO_tduVSObject_;
typedef struct GEO_tdstGeometricObject_ GEO_tdstGeometricObject_;
typedef struct anon_7 anon_7;
typedef union anon_8 anon_8;
typedef struct anon_9 anon_9;
typedef struct SECT_tdstListOfSOSectorsInActivityInteraction_ SECT_tdstListOfSOSectorsInActivityInteraction_;
typedef struct MOR_stMorphObject_ MOR_stMorphObject_;
typedef struct anon_10 anon_10;
typedef struct tdstLanguageStructure_ tdstLanguageStructure_;
typedef struct tdstEventInTable_ tdstEventInTable_;
typedef struct anon_11 anon_11;
typedef struct _stTimerCount _stTimerCount;
typedef struct tdstEngineTimerStructure_ tdstEngineTimerStructure_;
typedef struct tdstAnim3d_ tdstAnim3d_;
typedef struct GEO_tdstColor_ GEO_tdstColor_;
typedef struct GLI_tdstLight_ GLI_tdstLight_;
typedef struct _sceDmaTag _sceDmaTag;
typedef struct tagGLprimbuf tagGLprimbuf;
typedef struct CINE_Manager_ CINE_Manager_;
typedef struct SECT_tdstListOfSOSectorsInSoundInteraction_ SECT_tdstListOfSOSectorsInSoundInteraction_;
typedef struct MOR_stMorphVector_ MOR_stMorphVector_;
typedef struct anon_12 anon_12;
typedef struct GLI_tdstSpecificAttributesFor3D_ GLI_tdstSpecificAttributesFor3D_;
typedef struct GEO_tdstVisualSet_ GEO_tdstVisualSet_;
typedef struct HIE_tdstModifierObject_ HIE_tdstModifierObject_;
typedef struct MTH3D_tdstMatrix_ MTH3D_tdstMatrix_;
typedef struct anon_13 anon_13;
typedef struct tdstPLA_Hierarchy_ tdstPLA_Hierarchy_;
typedef struct tdstPLA_Deformation_ tdstPLA_Deformation_;
typedef struct tdstFrame3d_ tdstFrame3d_;
typedef struct tagGLlistpool tagGLlistpool;
typedef struct anon_14 anon_14;
typedef struct tag_GLtexture tag_GLtexture;
typedef struct anon_31 anon_31;
typedef struct anon_34 anon_34;
typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct anon_15 anon_15;
typedef struct SECT_tdstListOfDNMLights_ SECT_tdstListOfDNMLights_;
typedef struct anon_16 anon_16;
typedef struct SCT_tdstListOfSoundEvent_ SCT_tdstListOfSoundEvent_;
typedef struct anon_17 anon_17;
typedef struct anon_18 anon_18;
typedef struct tdstObjectsTableElement_ tdstObjectsTableElement_;
typedef struct tag_GLtexture_set tag_GLtexture_set;
typedef struct anon_19 anon_19;
typedef struct anon_25 anon_25;
typedef struct tagGsLoadImage tagGsLoadImage;
typedef struct anon_35 anon_35;
typedef struct anon_41 anon_41;
typedef struct anon_28 anon_28;
typedef struct anon_36 anon_36;
typedef struct anon_23 anon_23;
typedef struct tagGsSetTex tagGsSetTex;
typedef struct tagGLtexname tagGLtexname;
typedef struct tagGLtexblock tagGLtexblock;
typedef struct tagGLtexindex tagGLtexindex;
typedef struct tag_GLlight tag_GLlight;
typedef struct tag_GLmaterial tag_GLmaterial;
typedef struct tagGLArrayInfo tagGLArrayInfo;
typedef struct tagGLcontext tagGLcontext;
typedef struct tdst3dData_ tdst3dData_;
typedef struct stInterpolatedPosition stInterpolatedPosition;
typedef struct GEO_tdstParallelBox_ GEO_tdstParallelBox_;
typedef struct PO_tdstPhysicalObject_ PO_tdstPhysicalObject_;
typedef struct anon_20 anon_20;
typedef struct anon_21 anon_21;
typedef struct SECT_tdstListOfStaticLights_ SECT_tdstListOfStaticLights_;
typedef struct tdstNodeCamera_ tdstNodeCamera_;
typedef struct anon_22 anon_22;
typedef struct anon_24 anon_24;
typedef struct tdstGraphChainedListNode_ tdstGraphChainedListNode_;
typedef struct LST2_tdstAnchorTotdxHandleToNodeCameraDyn LST2_tdstAnchorTotdxHandleToNodeCameraDyn;
typedef struct LST2_tdstAnchorToWP_tdhGraphNodeDyn LST2_tdstAnchorToWP_tdhGraphNodeDyn;
typedef struct WP_tdstGraph_ WP_tdstGraph_;
typedef struct GMT_tdstCollideMaterial_ GMT_tdstCollideMaterial_;
typedef struct tdstAChannel_ tdstAChannel_;
typedef struct anon_26 anon_26;
typedef struct anon_27 anon_27;
typedef struct tagstVIFCode tagstVIFCode;
typedef struct tagsceGsReg tagsceGsReg;
typedef struct GEO_tdstEdge_ GEO_tdstEdge_;
typedef struct GLD_tdstViewportAttributes_ GLD_tdstViewportAttributes_;
typedef struct anon_29 anon_29;
typedef struct anon_42 anon_42;
typedef struct anon_38 anon_38;
typedef struct anon_37 anon_37;
typedef struct anon_32 anon_32;
typedef struct anon_33 anon_33;
typedef struct anon_30 anon_30;
typedef struct anon_40 anon_40;
typedef struct anon_39 anon_39;
typedef struct tagGScontext tagGScontext;
typedef struct tdstCouple_ tdstCouple_;
typedef struct CINE_tdstChannelLink_ CINE_tdstChannelLink_;
typedef struct tagGLlistcalls tagGLlistcalls;
typedef struct tagGLlistdatas tagGLlistdatas;
typedef struct LST2_tdstAnchorToMC_tdxHandleToMainCharacterNodeDyn LST2_tdstAnchorToMC_tdxHandleToMainCharacterNodeDyn;
typedef struct tdstEngineStructure_ tdstEngineStructure_;
typedef struct PS2ControllerData_ PS2ControllerData_;
typedef struct tdstPLA_DeformationLink_ tdstPLA_DeformationLink_;
typedef struct WP_tdstGraphNode_ WP_tdstGraphNode_;
typedef struct tdstStandardGame_ tdstStandardGame_;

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

struct GLI_tdst2DVertex_ {
    float xX; /* +0x0 */
    float xY; /* +0x4 */
    float xOoZ; /* +0x8 */
};

struct LST2_tdstAnchorToCINE_tdxHandleToCineActorDyn {
    CINE_tdstCineActor_* hFirstElementDyn; /* +0x0 */
    CINE_tdstCineActor_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
};

struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstCharacterDyn {
    SECT_tdstListOfSOCharacters_* hFirstElementDyn; /* +0x0 */
    SECT_tdstListOfSOCharacters_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
};

struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstStaticLightsOpt {
    SECT_tdstListOfStaticLights_* hFirstElementOpt; /* +0x0 */
    int lNumberOfElementsOpt; /* +0x4 */
};

struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstDNMLightsDyn {
    SECT_tdstListOfDNMLights_* hFirstElementDyn; /* +0x0 */
    SECT_tdstListOfDNMLights_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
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

struct LST2_tdstAnchorToSCT_tdxHandleOfLstSoundEventOpt {
    SCT_tdstListOfSoundEvent_* hFirstElementOpt; /* +0x0 */
    int lNumberOfElementsOpt; /* +0x4 */
};

struct MTH3D_tdstVector_ {
    float xX; /* +0x0 */
    float xY; /* +0x4 */
    float xZ; /* +0x8 */
};

union _SND_tduRefEvt {
    unsigned int Id; /* +0x0 */
    _SND_tdstBlockEvent* pstPtr; /* +0x0 */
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

struct tagListNodeSingle {
    unsigned int nIndex; /* +0x0 */
    tagListData* pData; /* +0x4 */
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

struct tdstBrain_ {
    AI_tdstMind_* p_stMind; /* +0x0 */
    GMT_tdstGameMaterial_* hLastCollidedGoThroughMaterial; /* +0x4 */
    unsigned char bWarnMechanicsFlag; /* +0x8 */
    unsigned char bActiveDuringTransition; /* +0x9 */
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

struct stMorphData {
    unsigned short uwChannelNumber; /* +0x0 */
    unsigned short uwFrameNumber; /* +0x2 */
    unsigned char ucNbTarget; /* +0x4 */
    unsigned char ucAlign[3]; /* +0x5 */
    short a_xIndexTargetMT[10]; /* +0x8 */
    unsigned char a_ucMorphingAmountMT[10]; /* +0x1c */
};

struct tagListData {
    unsigned int eMode; /* +0x0 */
    tagGLlistcalls* pCalls; /* +0x4 */
    tagGLlistdatas* pDatas; /* +0x8 */
    tagGLprimbuf* pPrimBufHead; /* +0xc */
    tagGLprimbuf* pPrimBufTail; /* +0x10 */
    float (*pDmaBuffer)[4]; /* +0x14 */
    unsigned int uiSDLSize; /* +0x18 */
    int pSDLIndices; /* +0x1c */
    unsigned int uiSDLIndicesSize; /* +0x20 */
    unsigned int uiSDLBits; /* +0x24 */
    unsigned long ModFlgs; /* +0x28 */
    float (*pLastExecDmaBuffer)[4]; /* +0x30 */
    signed char ucSDLObjectReserveSize; /* +0x34 */
};

struct IPO_tdstInstanciatedPhysicalObject_ {
    PO_tdstPhysicalObject_* _hPhysicalObject; /* +0x0 */
    int _hCurrentRadiosity; /* +0x4 */
    int a_hRadiosity; /* +0x8 */
    HIE_tdstSuperObject_* hPortalCamera; /* +0xc */
    unsigned int ulLastTransitionID; /* +0x10 */
    float fLastRatioUsed; /* +0x14 */
};

union unFunction {
    void (*pfnPlayVoid)(void); /* +0x0 */
    void (*pfnPlayParam)(void*); /* +0x0 */
};

struct tagGLlistnode {
    unFunction pfns; /* +0x0 */
    int cbParamCount; /* +0x4 */
    unsigned char aParams[4]; /* +0x8 */
};

struct LST2_tdstAnchorTotdxHandleToAlwaysActiveCharacterNodeDyn {
    tdstAlwaysActiveCharacter_* hFirstElementDyn; /* +0x0 */
    tdstAlwaysActiveCharacter_* hLastElementDyn; /* +0x4 */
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

struct GMT_tdstGameMaterial_ {
    int hSoundMaterial; /* +0x0 */
    GMT_tdstCollideMaterial_* hCollideMaterial; /* +0x4 */
};

struct anon_0 {
    unsigned long pad00 : 20; /* bit 0, byte +0x0 */
    unsigned long PSM : 6; /* bit 20, byte +0x0 */
    unsigned long pad26 : 11; /* bit 26, byte +0x0 */
    unsigned long CBP : 14; /* bit 37, byte +0x0 */
    unsigned long CPSM : 4; /* bit 51, byte +0x0 */
    unsigned long CSM : 1; /* bit 55, byte +0x0 */
    unsigned long CSA : 5; /* bit 56, byte +0x0 */
    unsigned long CLD : 3; /* bit 61, byte +0x0 */
};

struct COL_tdstBoundingSphere_ {
    MTH4D_tdstVector_ stCenterPoint; /* +0x0 */
    float xRadius; /* +0x10 */
};

struct anon_1 {
    unsigned char pad00 : 3; /* bit 0, byte +0x0 */
    unsigned char IIP : 1; /* bit 3, byte +0x0 */
    unsigned char TME : 1; /* bit 4, byte +0x0 */
    unsigned char FGE : 1; /* bit 5, byte +0x0 */
    unsigned char ABE : 1; /* bit 6, byte +0x0 */
    unsigned char AA1 : 1; /* bit 7, byte +0x0 */
    unsigned char FST : 1; /* bit 8, byte +0x1 */
    unsigned char CTXT : 1; /* bit 9, byte +0x1 */
    unsigned char FIX : 1; /* bit 10, byte +0x1 */
    unsigned char pad11 : 5; /* bit 11, byte +0x1 */
    unsigned char _extractor_padding_anon1[6]; /* +0x2..0x7 */
};

struct tdstViewportManagement_ {
    HIE_tdstSuperObject_* hCamera; /* +0x0 */
    HIE_tdstSuperObject_* hTempCamera; /* +0x4 */
    GLI_tdstCamera_* p_stCamera; /* +0x8 */
    unsigned char bValid; /* +0xc */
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

struct SECT_tdstListOfSOSectorsInGraphicInteraction_ {
    short wLevelOfDetail; /* +0x0 */
    char cDisplayMode; /* +0x2 */
    HIE_tdstSuperObject_* hPointerOfSectorSO; /* +0x4 */
};

struct anon_2 {
    unsigned long NLOOP : 15; /* bit 0, byte +0x0 */
    unsigned long EOP : 1; /* bit 15, byte +0x0 */
    unsigned long pad16 : 16; /* bit 16, byte +0x0 */
    unsigned long id : 14; /* bit 32, byte +0x0 */
    unsigned long PRE : 1; /* bit 46, byte +0x0 */
    unsigned long PRIM : 11; /* bit 47, byte +0x0 */
    unsigned long FLG : 2; /* bit 58, byte +0x0 */
    unsigned long NREG : 4; /* bit 60, byte +0x0 */
    unsigned long REGS0 : 4; /* bit 0, byte +0x8 */
    unsigned long REGS1 : 4; /* bit 4, byte +0x8 */
    unsigned long REGS2 : 4; /* bit 8, byte +0x8 */
    unsigned long REGS3 : 4; /* bit 12, byte +0x8 */
    unsigned long REGS4 : 4; /* bit 16, byte +0x8 */
    unsigned long REGS5 : 4; /* bit 20, byte +0x8 */
    unsigned long REGS6 : 4; /* bit 24, byte +0x8 */
    unsigned long REGS7 : 4; /* bit 28, byte +0x8 */
    unsigned long REGS8 : 4; /* bit 32, byte +0x8 */
    unsigned long REGS9 : 4; /* bit 36, byte +0x8 */
    unsigned long REGS10 : 4; /* bit 40, byte +0x8 */
    unsigned long REGS11 : 4; /* bit 44, byte +0x8 */
    unsigned long REGS12 : 4; /* bit 48, byte +0x8 */
    unsigned long REGS13 : 4; /* bit 52, byte +0x8 */
    unsigned long REGS14 : 4; /* bit 56, byte +0x8 */
    unsigned long REGS15 : 4; /* bit 60, byte +0x8 */
};

struct tdstLipsSynchValue_ {
    char cCode; /* +0x0 */
    float xX; /* +0x4 */
    float xY; /* +0x8 */
    float xZ; /* +0xc */
};

struct MAT_tdstTransformation_ {
    MAT_tdeTranformationType_ eType; /* +0x0 */
    unsigned char _extractor_padding_00[12]; /* implicitly added by extractor; +0x4..0xf */
    MTH4D_tdstMatrix_ stTransformMatrix; /* +0x10 */
    MTH4D_tdstVector_ stScaleVector; /* +0x50 */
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

struct tagListNode {
    tagListNode* pNext; /* +0x0 */
    unsigned int nIndex; /* +0x4 */
    int iSize; /* +0x8 */
    int apData[1]; /* +0xc */
};

struct LST2_tdstAnchorTotdxHandleToSubAnimOpt {
    tdstSubAnim_* hFirstElementOpt; /* +0x0 */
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

struct SECT_tdstListOfSOSectorsInCollisionInteraction_ {
    HIE_tdstSuperObject_* hPointerOfSectorSO; /* +0x0 */
};

struct LST2_tdstAnchorTotdxHandleToStateOpt {
    tdstState_* hFirstElementOpt; /* +0x0 */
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

struct GEO_tdstDoubledIndex_ {
    short a2_xIndex[2]; /* +0x0 */
};

struct LST2_tdstAnchorTotdxHandleToSubAnimInUseDyn {
    tdstSubAnimInUse_* hFirstElementDyn; /* +0x0 */
    tdstSubAnimInUse_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
};

struct tag_GLtexture_image {
    unsigned int target; /* +0x0 */
    int inputComponents; /* +0x4 */
    int width; /* +0x8 */
    int height; /* +0xc */
    unsigned int format; /* +0x10 */
    int pixels; /* +0x14 */
    int pixelsAux; /* +0x18 */
    int cbPixels; /* +0x1c */
    int cbPixelsAux; /* +0x20 */
    unsigned char pixelsChanged; /* +0x24 */
    unsigned char bConverted; /* +0x25 */
    unsigned char bUserMaintain; /* +0x26 */
    unsigned int uiSpan; /* +0x28 */
};

struct LST2_tdstAnchorToCINE_tdxHandleToCineDyn {
    CINE_tdstCine_* hFirstElementDyn; /* +0x0 */
    CINE_tdstCine_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
};

struct LST2_tdstAnchorTotdxHandleToFamilyListDyn {
    tdstFamilyList_* hFirstElementDyn; /* +0x0 */
    tdstFamilyList_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
};

struct tdstMorphChannelList_ {
    tdstMorphChannelList_* hNextBrotherDyn; /* +0x0 */
    tdstMorphChannelList_* hPrevBrotherDyn; /* +0x4 */
    LST2_tdstAnchorToCHN_tdxHandleToMorphElementDyn* hFatherDyn; /* +0x8 */
    unsigned short uwChannelNumber; /* +0xc */
    short MorphListIndex; /* +0xe */
};

struct anon_3 {
    unsigned long TA0 : 8; /* bit 0, byte +0x0 */
    unsigned long pad08 : 7; /* bit 8, byte +0x0 */
    unsigned long AEM : 1; /* bit 15, byte +0x0 */
    unsigned long pad16 : 16; /* bit 16, byte +0x0 */
    unsigned long TA1 : 8; /* bit 32, byte +0x0 */
    unsigned long pad40 : 24; /* bit 40, byte +0x0 */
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

struct GLI_tdstAnimatedTextureNode_ {
    GLI_tdstTexture_* p_stTexture; /* +0x0 */
    float xDisplayTime; /* +0x4 */
    GLI_tdstAnimatedTextureNode_* p_stNextDisplayNode; /* +0x8 */
};

struct tdstElement3d_ {
    unsigned short wElement : 15; /* bit 0, byte +0x0 */
    unsigned short bf1ActiveStatus : 1; /* bit 15, byte +0x0 */
    unsigned char ucChannelNumber; /* +0x2 */
    unsigned char eTypeOfElement; /* +0x3 */
    unsigned char ucTransparency; /* +0x4 */
    unsigned char ucAnimLevel; /* +0x5 */
};

struct LST2_tdstAnchorToCHN_tdxHandleToMorphElementDyn {
    tdstMorphChannelList_* hFirstElementDyn; /* +0x0 */
    tdstMorphChannelList_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
};

struct anon_4 {
    unsigned long AC : 1; /* bit 0, byte +0x0 */
    unsigned long pad01 : 63; /* bit 1, byte +0x0 */
};

struct SECT_tdstListOfSOCharacters_ {
    HIE_tdstSuperObject_* hPointerOfCharacter; /* +0x0 */
    SECT_tdstListOfSOCharacters_* hNextBrotherDyn; /* +0x4 */
    SECT_tdstListOfSOCharacters_* hPrevBrotherDyn; /* +0x8 */
    LST2_tdstAnchorToSECT_tdxHandleOfElementLstCharacterDyn* hFatherDyn; /* +0xc */
};

struct tdstEvent_ {
    tdstEventInTable_* p_stfEventInTBL; /* +0x0 */
    unsigned short usEventNumberInTBL; /* +0x4 */
    unsigned short uwFrameNumber; /* +0x6 */
    unsigned short uwChannelNumber; /* +0x8 */
    unsigned short uwIsLocalized; /* +0xa */
};

struct anon_5 {
    unsigned long A : 2; /* bit 0, byte +0x0 */
    unsigned long B : 2; /* bit 2, byte +0x0 */
    unsigned long C : 2; /* bit 4, byte +0x0 */
    unsigned long D : 2; /* bit 6, byte +0x0 */
    unsigned long pad8 : 24; /* bit 8, byte +0x0 */
    unsigned long FIX : 8; /* bit 32, byte +0x0 */
    unsigned long pad40 : 24; /* bit 40, byte +0x0 */
};

struct tdstObjectsTablesList_ {
    tdstObjectsTableElement_* d_stObjectsTable; /* +0x0 */
    tdstObjectsTableElement_* d_stInitObjectsTable; /* +0x4 */
    unsigned short wNumberOfElement; /* +0x8 */
    unsigned short wZDxUsed; /* +0xa */
};

struct anon_6 {
    unsigned long DTHE : 1; /* bit 0, byte +0x0 */
    unsigned long pad01 : 63; /* bit 1, byte +0x0 */
};

struct GLI_tdstZBufferForLight_ {
    int lSizeX; /* +0x0 */
    int lSizeY; /* +0x4 */
    float fCoefX; /* +0x8 */
    float fCoefY; /* +0xc */
    int p_stZBufferMap; /* +0x10 */
    int p_stMiddleZBufferMap; /* +0x14 */
};

union GEO_tduVSObject_ {
    GEO_tdstGeometricObject_* p_stGeometricObject; /* +0x0 */
    MOR_stMorphObject_* p_stMorphObject; /* +0x0 */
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

struct anon_7 {
    unsigned int R : 8; /* bit 0, byte +0x0 */
    unsigned int G : 8; /* bit 8, byte +0x0 */
    unsigned int B : 8; /* bit 16, byte +0x0 */
    unsigned int A : 8; /* bit 24, byte +0x0 */
    float Q; /* +0x4 */
};

union anon_8 {
    signed char bData[16]; /* +0x0 */
    unsigned char ubData[16]; /* +0x0 */
    short sData[8]; /* +0x0 */
    unsigned short usData[8]; /* +0x0 */
    int iData[4]; /* +0x0 */
    unsigned int uiData[4]; /* +0x0 */
    long i64Data[2]; /* +0x0 */
    unsigned long u64Data[2]; /* +0x0 */
    float fData[4]; /* +0x0 */
    double dData[2]; /* +0x0 */
};

struct anon_9 {
    unsigned char PRIM_Modified : 1; /* bit 0, byte +0x0 */
    unsigned char RGBAQ_Modified : 1; /* bit 1, byte +0x0 */
    unsigned char ST_Modified : 1; /* bit 2, byte +0x0 */
    unsigned char UV_Modified : 1; /* bit 3, byte +0x0 */
    unsigned char XYZF2_Modified : 1; /* bit 4, byte +0x0 */
    unsigned char XYZ2_Modified : 1; /* bit 5, byte +0x0 */
    unsigned char TEX0_1_Modified : 1; /* bit 6, byte +0x0 */
    unsigned char TEX0_2_Modified : 1; /* bit 7, byte +0x0 */
    unsigned char CLAMP_1_Modified : 1; /* bit 8, byte +0x0 */
    unsigned char CLAMP_2_Modified : 1; /* bit 9, byte +0x0 */
    unsigned char FOG_Modified : 1; /* bit 10, byte +0x0 */
    unsigned char XYZF3_Modified : 1; /* bit 11, byte +0x0 */
    unsigned char XYZ3_Modified : 1; /* bit 12, byte +0x0 */
    unsigned char TEX1_1_Modified : 1; /* bit 13, byte +0x0 */
    unsigned char TEX1_2_Modified : 1; /* bit 14, byte +0x0 */
    unsigned char TEX2_1_Modified : 1; /* bit 15, byte +0x0 */
    unsigned char TEX2_2_Modified : 1; /* bit 16, byte +0x0 */
    unsigned char XYOFFSET_1_Modified : 1; /* bit 17, byte +0x0 */
    unsigned char XYOFFSET_2_Modified : 1; /* bit 18, byte +0x0 */
    unsigned char PRMODECONT_Modified : 1; /* bit 19, byte +0x0 */
    unsigned char PRMODE_Modified : 1; /* bit 20, byte +0x0 */
    unsigned char TEXCLUT_Modified : 1; /* bit 21, byte +0x0 */
    unsigned char SCANMSK_Modified : 1; /* bit 22, byte +0x0 */
    unsigned char MIPTBP1_1_Modified : 1; /* bit 23, byte +0x0 */
    unsigned char MIPTBP1_2_Modified : 1; /* bit 24, byte +0x0 */
    unsigned char MIPTBP2_1_Modified : 1; /* bit 25, byte +0x0 */
    unsigned char MIPTBP2_2_Modified : 1; /* bit 26, byte +0x0 */
    unsigned char TEXA_Modified : 1; /* bit 27, byte +0x0 */
    unsigned char FOGCOL_Modified : 1; /* bit 28, byte +0x0 */
    unsigned char TEXFLUSH_Modified : 1; /* bit 29, byte +0x0 */
    unsigned char SCISSOR_1_Modified : 1; /* bit 30, byte +0x0 */
    unsigned char SCISSOR_2_Modified : 1; /* bit 31, byte +0x0 */
    unsigned char ALPHA_1_Modified : 1; /* bit 32, byte +0x0 */
    unsigned char ALPHA_2_Modified : 1; /* bit 33, byte +0x0 */
    unsigned char DIMX_Modified : 1; /* bit 34, byte +0x0 */
    unsigned char DTHE_Modified : 1; /* bit 35, byte +0x0 */
    unsigned char COLCLAMP_Modified : 1; /* bit 36, byte +0x0 */
    unsigned char TEST_1_Modified : 1; /* bit 37, byte +0x0 */
    unsigned char TEST_2_Modified : 1; /* bit 38, byte +0x0 */
    unsigned char PABE_Modified : 1; /* bit 39, byte +0x0 */
    unsigned char FBA_1_Modified : 1; /* bit 40, byte +0x0 */
    unsigned char FBA_2_Modified : 1; /* bit 41, byte +0x0 */
    unsigned char FRAME_1_Modified : 1; /* bit 42, byte +0x0 */
    unsigned char FRAME_2_Modified : 1; /* bit 43, byte +0x0 */
    unsigned char ZBUF_1_Modified : 1; /* bit 44, byte +0x0 */
    unsigned char ZBUF_2_Modified : 1; /* bit 45, byte +0x0 */
    unsigned char BITBLTBUF_Modified : 1; /* bit 46, byte +0x0 */
    unsigned char TRXPOS_Modified : 1; /* bit 47, byte +0x0 */
    unsigned char TRXREG_Modified : 1; /* bit 48, byte +0x0 */
    unsigned char TRXDIR_Modified : 1; /* bit 49, byte +0x0 */
    unsigned char HWREG_Modified : 1; /* bit 50, byte +0x0 */
    unsigned char SIGNAL_Modified : 1; /* bit 51, byte +0x0 */
    unsigned char FINISH_Modified : 1; /* bit 52, byte +0x0 */
    unsigned char LABEL_Modified : 1; /* bit 53, byte +0x6 */
    unsigned char _extractor_padding_00[1];
};

struct SECT_tdstListOfSOSectorsInActivityInteraction_ {
    HIE_tdstSuperObject_* hPointerOfSectorSO; /* +0x0 */
};

struct MOR_stMorphObject_ {
    GEO_tdstGeometricObject_* hBaseObject; /* +0x0 */
    unsigned int ulNbVectors; /* +0x4 */
    MOR_stMorphVector_* d_stMorphVector; /* +0x8 */
};

struct anon_10 {
    unsigned long FBA : 1; /* bit 0, byte +0x0 */
    unsigned long pad01 : 63; /* bit 1, byte +0x0 */
};

struct tdstLanguageStructure_ {
    char szLanguageCode[20]; /* +0x0 */
    char szLanguageText[20]; /* +0x14 */
};

struct tdstEventInTable_ {
    int p_xEvent; /* +0x0 */
    unsigned char ucTypeOfEvent; /* +0x4 */
    unsigned char ucPriority; /* +0x5 */
    unsigned char ucFirstCall; /* +0x6 */
    unsigned char ucPeriod; /* +0x7 */
    unsigned int u32SemaphoreId; /* +0x8 */
};

struct anon_11 {
    unsigned long CBW : 6; /* bit 0, byte +0x0 */
    unsigned long COU : 6; /* bit 6, byte +0x0 */
    unsigned long COV : 10; /* bit 12, byte +0x0 */
    unsigned long pad22 : 42; /* bit 22, byte +0x0 */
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

struct GEO_tdstColor_ {
    float xR; /* +0x0 */
    float xG; /* +0x4 */
    float xB; /* +0x8 */
    float xA; /* +0xc */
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

struct _sceDmaTag {
    unsigned short qwc; /* +0x0 */
    unsigned char mark; /* +0x2 */
    unsigned char id; /* +0x3 */
    _sceDmaTag* next; /* +0x4 */
    unsigned int p[2]; /* +0x8 */
};

struct tagGLprimbuf {
    tagGLprimbuf* pNext; /* +0x0 */
    unsigned int nCount; /* +0x4 */
    unsigned char bEOP; /* +0x8 */
    int pCode; /* +0xc */
    float (*pData)[4]; /* +0x10 */
    int pTexUnit; /* +0x14 */
    unsigned char _extractor_padding_00[8]; /* implicitly added by extractor; +0x18..0x1f */
    _sceDmaTag tagDma; /* +0x20 */
    anon_2 tagGif; /* +0x30 */
    int vData[4]; /* +0x40 */
};

struct CINE_Manager_ {
    LST2_tdstAnchorToCINE_tdxHandleToCineDyn hCineList; /* +0x0 */
    MAT_tdstTransformation_ gp_stFixedCameraMatrix; /* +0x10 */
    HIE_tdstSuperObject_* gp_stSPOHandleCamera; /* +0x70 */
};

struct SECT_tdstListOfSOSectorsInSoundInteraction_ {
    HIE_tdstSuperObject_* hPointerOfSectorSO; /* +0x0 */
    int lVolume; /* +0x4 */
};

struct MOR_stMorphVector_ {
    short xVertexIndex; /* +0x0 */
    MTH3D_tdstVector_ stDeformationVector; /* +0x4 */
};

struct anon_12 {
    unsigned long MSK : 2; /* bit 0, byte +0x0 */
    unsigned long pad02 : 62; /* bit 2, byte +0x0 */
};

struct GLI_tdstSpecificAttributesFor3D_ {
    GLI_tdstCamera_* p_stCam; /* +0x0 */
    float xNear; /* +0x4 */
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

struct HIE_tdstModifierObject_ {
    GEO_tdstGeometricObject_* p_stGeometricObject; /* +0x0 */
    int lMulIntensity; /* +0x4 */
    int lAddIntensity; /* +0x8 */
};

struct MTH3D_tdstMatrix_ {
    MTH3D_tdstVector_ stCol_0; /* +0x0 */
    MTH3D_tdstVector_ stCol_1; /* +0xc */
    MTH3D_tdstVector_ stCol_2; /* +0x18 */
};

struct anon_13 {
    unsigned long SBP : 14; /* bit 0, byte +0x0 */
    unsigned long pad14 : 2; /* bit 14, byte +0x0 */
    unsigned long SBW : 6; /* bit 16, byte +0x0 */
    unsigned long pad22 : 2; /* bit 22, byte +0x0 */
    unsigned long SPSM : 6; /* bit 24, byte +0x0 */
    unsigned long pad30 : 2; /* bit 30, byte +0x0 */
    unsigned long DBP : 14; /* bit 32, byte +0x0 */
    unsigned long pad46 : 2; /* bit 46, byte +0x0 */
    unsigned long DBW : 6; /* bit 48, byte +0x0 */
    unsigned long pad54 : 2; /* bit 54, byte +0x0 */
    unsigned long DPSM : 6; /* bit 56, byte +0x0 */
    unsigned long pad62 : 2; /* bit 62, byte +0x0 */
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

struct tagGLlistpool {
    unsigned int nFreeIndex; /* +0x0 */
    tagListNodeSingle aSingleIndex[64]; /* +0x4 */
    tagListNode* pFirstNode; /* +0x204 */
    tagListNode* pLastNode; /* +0x208 */
};

struct anon_14 {
    unsigned long pad00 : 56; /* bit 0, byte +0x0 */
    unsigned long F : 8; /* bit 56, byte +0x0 */
};

struct tag_GLtexture {
    float vTexBorderColor[4]; /* +0x0 */
    unsigned int eDimension; /* +0x10 */
    unsigned int eTexFilterMin; /* +0x14 */
    unsigned int eTexFilterMag; /* +0x18 */
    unsigned int eTexWrapS; /* +0x1c */
    unsigned int eTexWrapT; /* +0x20 */
    int Image[7]; /* +0x24 */
    int iClutOffset; /* +0x40 */
    int iClutSize; /* +0x44 */
    int clut; /* +0x48 */
    unsigned char bClutUserMaintain; /* +0x4c */
};

struct anon_31 {
    float stMat[2][2]; /* +0x0 */
    float stTrans[2]; /* +0x10 */
};

struct anon_34 {
    GLI_tdstTexture_* pst_Texture; /* +0x0 */
    char c_Operator; /* +0x4 */
    char c_ColorOperator; /* +0x5 */
    char c_UVSource; /* +0x6 */
    char c_Flags; /* +0x7 */
    unsigned int ulTextureProperties; /* +0x8 */
    anon_31 st_UVStaticPos; /* +0xc */
    anon_31 st_UVDynamicPos; /* +0x24 */
    float fDynamicAngle; /* +0x3c */
    float fStaticAngle; /* +0x40 */
    unsigned int ulSetMaterialFunction; /* +0x44 */
    float fScaleU; /* +0x48 */
    float fScaleV; /* +0x4c */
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
    anon_34 a_stMultiMaterial[4]; /* +0x88 */
};

struct anon_15 {
    unsigned long pad00; /* +0x0 */
};

struct SECT_tdstListOfDNMLights_ {
    GLI_tdstLight_* hDNMLights; /* +0x0 */
    SECT_tdstListOfDNMLights_* hNextBrotherDyn; /* +0x4 */
    SECT_tdstListOfDNMLights_* hPrevBrotherDyn; /* +0x8 */
    LST2_tdstAnchorToSECT_tdxHandleOfElementLstDNMLightsDyn* hFatherDyn; /* +0xc */
};

struct anon_16 {
    unsigned long SCAX0 : 11; /* bit 0, byte +0x0 */
    unsigned long pad11 : 5; /* bit 11, byte +0x0 */
    unsigned long SCAX1 : 11; /* bit 16, byte +0x0 */
    unsigned long pad27 : 5; /* bit 27, byte +0x0 */
    unsigned long SCAY0 : 11; /* bit 32, byte +0x0 */
    unsigned long pad43 : 5; /* bit 43, byte +0x0 */
    unsigned long SCAY1 : 11; /* bit 48, byte +0x0 */
    unsigned long pad59 : 5; /* bit 59, byte +0x0 */
};

struct SCT_tdstListOfSoundEvent_ {
    HIE_tdstSuperObject_* hPointerOfSectorSO; /* +0x0 */
    _SND_tduRefEvt uSoundEvent; /* +0x4 */
};

struct anon_17 {
    unsigned long XDR : 2; /* bit 0, byte +0x0 */
    unsigned long pad02 : 62; /* bit 2, byte +0x0 */
};

struct anon_18 {
    unsigned long FCR : 8; /* bit 0, byte +0x0 */
    unsigned long FCG : 8; /* bit 8, byte +0x0 */
    unsigned long FCB : 8; /* bit 16, byte +0x0 */
    unsigned long pad24 : 40; /* bit 24, byte +0x0 */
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

struct tag_GLtexture_set {
    float vTexEnvColor[4]; /* +0x0 */
    unsigned int eTexEnvMode; /* +0x10 */
    unsigned int nTexGenBits; /* +0x14 */
    unsigned short nTexGenModeS; /* +0x18 */
    unsigned short nTexGenModeT; /* +0x1a */
    unsigned short nTexGenModeR; /* +0x1c */
    unsigned short nTexGenModeQ; /* +0x1e */
    float vTexGenCoeffS[4]; /* +0x20 */
    float vTexGenCoeffT[4]; /* +0x30 */
    float vTexGenCoeffR[4]; /* +0x40 */
    float vTexGenCoeffQ[4]; /* +0x50 */
};

struct anon_19 {
    unsigned long SSAX : 11; /* bit 0, byte +0x0 */
    unsigned long pad11 : 5; /* bit 11, byte +0x0 */
    unsigned long SSAY : 11; /* bit 16, byte +0x0 */
    unsigned long pad27 : 5; /* bit 27, byte +0x0 */
    unsigned long DSAX : 11; /* bit 32, byte +0x0 */
    unsigned long pad43 : 5; /* bit 43, byte +0x0 */
    unsigned long DSAY : 11; /* bit 48, byte +0x0 */
    unsigned long DIR : 2; /* bit 59, byte +0x0 */
    unsigned long pad61 : 3; /* bit 61, byte +0x0 */
};

struct anon_25 {
    unsigned long RRW : 12; /* bit 0, byte +0x0 */
    unsigned long pad12 : 20; /* bit 12, byte +0x0 */
    unsigned long RRH : 12; /* bit 32, byte +0x0 */
    unsigned long pad44 : 20; /* bit 44, byte +0x0 */
};

struct tagGsLoadImage {
    anon_2 gifTag; /* +0x0 */
    anon_13 bitbltbuf; /* +0x10 */
    long bitbltbufaddr; /* +0x18 */
    anon_19 trxpos; /* +0x20 */
    long trxposaddr; /* +0x28 */
    anon_25 trxreg; /* +0x30 */
    long trxregaddr; /* +0x38 */
    anon_17 trxdir; /* +0x40 */
    long trxdiraddr; /* +0x48 */
};

struct anon_35 {
    unsigned long TBP0 : 14; /* bit 0, byte +0x0 */
    unsigned long TBW : 6; /* bit 14, byte +0x0 */
    unsigned long PSM : 6; /* bit 20, byte +0x0 */
    unsigned long TW : 4; /* bit 26, byte +0x0 */
    unsigned long TH : 4; /* bit 30, byte +0x0 */
    unsigned long TCC : 1; /* bit 34, byte +0x0 */
    unsigned long TFX : 2; /* bit 35, byte +0x0 */
    unsigned long CBP : 14; /* bit 37, byte +0x0 */
    unsigned long CPSM : 4; /* bit 51, byte +0x0 */
    unsigned long CSM : 1; /* bit 55, byte +0x0 */
    unsigned long CSA : 5; /* bit 56, byte +0x0 */
    unsigned long CLD : 3; /* bit 61, byte +0x0 */
};

struct anon_41 {
    unsigned long LCM : 1; /* bit 0, byte +0x0 */
    unsigned long pad01 : 1; /* bit 1, byte +0x0 */
    unsigned long MXL : 3; /* bit 2, byte +0x0 */
    unsigned long MMAG : 1; /* bit 5, byte +0x0 */
    unsigned long MMIN : 3; /* bit 6, byte +0x0 */
    unsigned long MTBA : 1; /* bit 9, byte +0x0 */
    unsigned long pad10 : 9; /* bit 10, byte +0x0 */
    unsigned long L : 2; /* bit 19, byte +0x0 */
    unsigned long pad21 : 11; /* bit 21, byte +0x0 */
    unsigned long K : 12; /* bit 32, byte +0x0 */
    unsigned long pad44 : 20; /* bit 44, byte +0x0 */
};

struct anon_28 {
    unsigned long TBP1 : 14; /* bit 0, byte +0x0 */
    unsigned long TBW1 : 6; /* bit 14, byte +0x0 */
    unsigned long TBP2 : 14; /* bit 20, byte +0x0 */
    unsigned long TBW2 : 6; /* bit 34, byte +0x0 */
    unsigned long TBP3 : 14; /* bit 40, byte +0x0 */
    unsigned long TBW3 : 6; /* bit 54, byte +0x0 */
    unsigned long pad60 : 4; /* bit 60, byte +0x0 */
};

struct anon_36 {
    unsigned long TBP4 : 14; /* bit 0, byte +0x0 */
    unsigned long TBW4 : 6; /* bit 14, byte +0x0 */
    unsigned long TBP5 : 14; /* bit 20, byte +0x0 */
    unsigned long TBW5 : 6; /* bit 34, byte +0x0 */
    unsigned long TBP6 : 14; /* bit 40, byte +0x0 */
    unsigned long TBW6 : 6; /* bit 54, byte +0x0 */
    unsigned long pad60 : 4; /* bit 60, byte +0x0 */
};

struct anon_23 {
    unsigned long WMS : 2; /* bit 0, byte +0x0 */
    unsigned long WMT : 2; /* bit 2, byte +0x0 */
    unsigned long MINU : 10; /* bit 4, byte +0x0 */
    unsigned long MAXU : 10; /* bit 14, byte +0x0 */
    unsigned long MINV : 10; /* bit 24, byte +0x0 */
    unsigned long MAXV : 10; /* bit 34, byte +0x0 */
    unsigned long pad44 : 20; /* bit 44, byte +0x0 */
};

struct tagGsSetTex {
    anon_2 gifTag; /* +0x0 */
    anon_15 texflush; /* +0x10 */
    long texflushaddr; /* +0x18 */
    anon_35 tex0; /* +0x20 */
    long tex0addr; /* +0x28 */
    anon_41 tex1; /* +0x30 */
    long tex1addr; /* +0x38 */
    anon_28 miptbp1; /* +0x40 */
    long miptbp1addr; /* +0x48 */
    anon_36 miptbp2; /* +0x50 */
    long miptbp2addr; /* +0x58 */
    anon_23 clamp; /* +0x60 */
    long clampaddr; /* +0x68 */
};

struct tagGLtexname {
    unsigned char bAllocated; /* +0x0 */
    unsigned char bResident; /* +0x1 */
    float fPrioritize; /* +0x4 */
    unsigned int eDimension; /* +0x8 */
    int iTexBlock; /* +0xc */
    tag_GLtexture* pTex1D; /* +0x10 */
    tag_GLtexture* pTex2D; /* +0x14 */
    tag_GLtexture* pTexCube; /* +0x18 */
};

struct tagGLtexblock {
    unsigned int nTexID : 10; /* bit 0, byte +0x0 */
    int nStart : 11; /* bit 10, byte +0x0 */
    int nLength : 11; /* bit 21, byte +0x0 */
};

struct tagGLtexindex {
    unsigned int nTexID : 10; /* bit 0, byte +0x0 */
    int nStart : 11; /* bit 10, byte +0x0 */
};

struct tag_GLlight {
    float vAmbient[4]; /* +0x0 */
    float vDiffuse[4]; /* +0x10 */
    float vSpecular[4]; /* +0x20 */
    float vPosition[4]; /* +0x30 */
    float vDirection[4]; /* +0x40 */
    float fSpotExponent; /* +0x50 */
    float fSpotCutoff; /* +0x54 */
    float fCosCutoff; /* +0x58 */
    float fConstantAttenuation; /* +0x5c */
    float fLinearAttenuation; /* +0x60 */
    float fQuadraticAttenuation; /* +0x64 */
} __attribute__((aligned(16)));

struct tag_GLmaterial {
    float vAmbient[4]; /* +0x0 */
    float vDiffuse[4]; /* +0x10 */
    float vSpecular[4]; /* +0x20 */
    float vEmission[4]; /* +0x30 */
    float fShininess; /* +0x40 */
    float fAmbientIndex; /* +0x44 */
    float fDiffuseIndex; /* +0x48 */
    float fSpecularIndex; /* +0x4c */
} __attribute__((aligned(16)));

struct tagGLArrayInfo {
    int size; /* +0x0 */
    unsigned int type; /* +0x4 */
    int stride; /* +0x8 */
    int pointer; /* +0xc */
};

struct tagGLcontext {
    unsigned int nEnableBits; /* +0x0 */
    float fPointSize; /* +0x4 */
    int iLineFactor; /* +0x8 */
    unsigned short nLineMask; /* +0xc */
    float fLineWidth; /* +0x10 */
    unsigned int eCullFaceMode; /* +0x14 */
    unsigned int eFrontFaceMode; /* +0x18 */
    unsigned int ePolygonMode[2]; /* +0x1c */
    unsigned char aPolygonMask[128]; /* +0x24 */
    unsigned int eClippingFunction; /* +0xa4 */
    unsigned int eSPRMode; /* +0xa8 */
    unsigned char bSPRSynchronization; /* +0xac */
    unsigned int eTexConvMode; /* +0xb0 */
    unsigned int eClutConvMode; /* +0xb4 */
    unsigned int eTexUserMaintainMode; /* +0xb8 */
    unsigned int uiMotionBlurIntensity; /* +0xbc */
    unsigned short iAccumDepth; /* +0xc0 */
    unsigned char bAlphaChannelReduce; /* +0xc2 */
    unsigned int uiCurrentDmaBuffer; /* +0xc4 */
    unsigned short usDontUpdateBits; /* +0xc8 */
    unsigned int uiFastPathBits; /* +0xcc */
    unsigned int uiDmaOmitDataBits; /* +0xd0 */
    unsigned int uiBoundingSphereBits; /* +0xd4 */
    unsigned int uiStaticDisplayListMaxSize; /* +0xd8 */
    unsigned int uiStaticDisplayListBits; /* +0xdc */
    signed char ucSDLObjectReserveSize; /* +0xe0 */
    unsigned char _extractor_padding_08[15]; /* explicit retail gap; +0xe1..0xef */
    float vScissorBox[4]; /* +0xf0 */
    float fIndexClearValue; /* +0x100 */
    unsigned int eAlphaTestFunc; /* +0x104 */
    float fAlphaTestRef; /* +0x108 */
    unsigned char _extractor_padding_00[4]; /* implicitly added by extractor; +0x10c..0x10f */
    float vAccumClearValue[4]; /* +0x110 */
    unsigned int eBlendSrcFactor; /* +0x120 */
    unsigned int eBlendDstFactor; /* +0x124 */
    unsigned int eDrawBuffer; /* +0x128 */
    unsigned int eBufferReadMode; /* +0x12c */
    float vColorClearValue[4]; /* +0x130 */
    unsigned char abColorMask[4]; /* +0x140 */
    unsigned int eDepthFunc; /* +0x144 */
    float fDepthClearValue; /* +0x148 */
    unsigned char eDepthWriteMask; /* +0x14c */
    unsigned int eStencilFunc; /* +0x150 */
    int iStencilRef; /* +0x154 */
    unsigned int nStencilValueMask; /* +0x158 */
    unsigned int nStencilWriteMask; /* +0x15c */
    unsigned int eOpFail; /* +0x160 */
    unsigned int eOpZFail; /* +0x164 */
    unsigned int eOpZPass; /* +0x168 */
    int iStencilClearValue; /* +0x16c */
    unsigned int eLogicOpCode; /* +0x170 */
    unsigned int nLightBits; /* +0x174 */
    unsigned int bPointLighting; /* +0x178 */
    unsigned int nTextureEnableBits; /* +0x17c */
    tag_GLtexture_set TextureSet[2]; /* +0x180 */
    tag_GLtexture_set* pCurTexture; /* +0x240 */
    unsigned char _extractor_padding_01[12]; /* implicitly added by extractor; +0x244..0x24f */
    tagGsLoadImage stGsLoadImage; /* +0x250 */
    tagGsSetTex astGsSetTex[2]; /* +0x2a0 */
    tagGsSetTex* pstCurGsSetTex; /* +0x380 */
    unsigned int anCurTexName1D[2]; /* +0x384 */
    unsigned int anCurTexName2D[2]; /* +0x38c */
    unsigned int nCurTexNameCube; /* +0x394 */
    tagGLtexname aTexName[512]; /* +0x398 */
    unsigned int eTexLastBindTarget; /* +0x3b98 */
    unsigned int nTexLastBindName; /* +0x3b9c */
    int iMaxTexBlockCount; /* +0x3ba0 */
    tagGLtexblock aBlockMap[604]; /* +0x3ba4 */
    unsigned int nTexMemBegin; /* +0x4514 */
    unsigned int nTexMemEnd; /* +0x4518 */
    int aTexLevelCount[10]; /* +0x451c */
    tagGLtexindex aTexLevelIndex[1203]; /* +0x4544 */
    int iClutSize; /* +0x5810 */
    unsigned char bClutResident; /* +0x5814 */
    int clut; /* +0x5818 */
    unsigned char bMatrixChanged; /* +0x581c */
    unsigned char bBSParamChanged; /* +0x581d */
    unsigned char bLightsChanged; /* +0x581e */
    unsigned char bMaterialChanged; /* +0x581f */
    unsigned char bFogChanged; /* +0x5820 */
    unsigned char bCullfaceChanged; /* +0x5821 */
    unsigned int eOldBeginMode; /* +0x5824 */
    unsigned char abTex1DChanged[2]; /* +0x5828 */
    unsigned char abTex2DChanged[2]; /* +0x582a */
    unsigned char bTexCubeChanged; /* +0x582c */
    int pfnLastCall; /* +0x5830 */
    unsigned int nEvaluatorBits; /* +0x5834 */
    unsigned char bNeedNormal; /* +0x5838 */
    tag_GLlight Lights[8]; /* +0x5840 */
    unsigned char bLocalViewer; /* +0x5bc0 */
    unsigned char bLightModelTwoSide; /* +0x5bc1 */
    unsigned char _extractor_padding_09[14]; /* explicit retail gap; +0x5bc2..0x5bcf */
    float vAmbient[4]; /* +0x5bd0 */
    unsigned int eColorControl; /* +0x5be0 */
    unsigned char bLightModelDiffuseOnly; /* +0x5be4 */
    tag_GLmaterial Materials[2]; /* +0x5bf0 */
    unsigned int eColorMaterialFace; /* +0x5c90 */
    unsigned int eColorMaterialMode; /* +0x5c94 */
    unsigned int eShadeModel; /* +0x5c98 */
    unsigned int eFogMode; /* +0x5c9c */
    int ivFogColor[4]; /* +0x5ca0 */
    float fFogDensity; /* +0x5cb0 */
    float fFogLinearStart; /* +0x5cb4 */
    float fFogLinearEnd; /* +0x5cb8 */
    float fFogIndex; /* +0x5cbc */
    unsigned int eHintPerspectiveCorrection; /* +0x5cc0 */
    unsigned int eHintSmoothPoint; /* +0x5cc4 */
    unsigned int eHintSmoothLine; /* +0x5cc8 */
    unsigned int eHintSmoothPolygon; /* +0x5ccc */
    unsigned int eHintFog; /* +0x5cd0 */
    unsigned int uiListBase; /* +0x5cd4 */
    tagListData* pCurListData; /* +0x5cd8 */
    tagGLlistcalls* pCurListCalls; /* +0x5cdc */
    tagGLlistcalls* pPreListCalls; /* +0x5ce0 */
    tagGLprimbuf* pCurPrimBuf; /* +0x5ce4 */
    anon_21* pCurParamBegin; /* +0x5ce8 */
    tagGLprimbuf** ppCurPrimBufHead; /* +0x5cec */
    float (*pCurListVData)[4]; /* +0x5cf0 */
    int pCurListVCode; /* +0x5cf4 */
    int pCurListTexUnit; /* +0x5cf8 */
    tagGLlistpool ListPool; /* +0x5cfc */
    unsigned int nClientEnableBits; /* +0x5f08 */
    tagGLArrayInfo VertexArray; /* +0x5f0c */
    tagGLArrayInfo ColorArray[2]; /* +0x5f1c */
    tagGLArrayInfo NormalArray; /* +0x5f3c */
    tagGLArrayInfo TexArray[2]; /* +0x5f4c */
    tagGLArrayInfo IndexArray; /* +0x5f6c */
    tagGLArrayInfo EdgeFlagArray; /* +0x5f7c */
    unsigned int iCurClientTextureSet; /* +0x5f8c */
    unsigned int iFrameCount; /* +0x5f90 */
    unsigned int iDepthBuffer; /* +0x5f94 */
    unsigned int iDepthBufferBitDepth; /* +0x5f98 */
    unsigned int iFrameBufferBitDepth; /* +0x5f9c */
    unsigned int iFrameBuffer0; /* +0x5fa0 */
    unsigned int iFrameBuffer1; /* +0x5fa4 */
    unsigned int iFrameBufferFront; /* +0x5fa8 */
    unsigned int iFrameBufferBack; /* +0x5fac */
    int iPackAlignment; /* +0x5fb0 */
    unsigned char bFrameMode; /* +0x5fb4 */
    int iMipMapCoeff; /* +0x5fb8 */
    int iAlignMask; /* +0x5fbc */
    unsigned char bMapColor; /* +0x5fc0 */
    unsigned char bMapStencil; /* +0x5fc1 */
    int iIndexShift; /* +0x5fc4 */
    int iIndexOffset; /* +0x5fc8 */
    float fRedBias; /* +0x5fcc */
    float fRedScale; /* +0x5fd0 */
    float fGreenBias; /* +0x5fd4 */
    float fGreenScale; /* +0x5fd8 */
    float fBlueBias; /* +0x5fdc */
    float fBlueScale; /* +0x5fe0 */
    float fAlphaBias; /* +0x5fe4 */
    float fAlphaScale; /* +0x5fe8 */
    float fDepthBias; /* +0x5fec */
    float fDepthScale; /* +0x5ff0 */
    float fPixelZoomX; /* +0x5ff4 */
    float fPixelZoomY; /* +0x5ff8 */
    unsigned int nClipBits; /* +0x5ffc */
    int iMaxClipPlanes; /* +0x6000 */
    unsigned char _extractor_padding_02[12]; /* implicitly added by extractor; +0x6004..0x600f */
    float avClipPlane[6][4]; /* +0x6010 */
    unsigned int eMatrixMode; /* +0x6070 */
    float (*pCurMatrix)[4][4]; /* +0x6074 */
    float (*pCurStack)[4][4]; /* +0x6078 */
    int piCurStackDepth; /* +0x607c */
    float ViewOrg[2]; /* +0x6080 */
    unsigned char _extractor_padding_10[8]; /* explicit retail gap; +0x6088..0x608f */
    float ViewPort[4]; /* +0x6090 */
    float DepthRange[2]; /* +0x60a0 */
    unsigned char _extractor_padding_11[8]; /* explicit retail gap; +0x60a8..0x60af */
    float vacurColor[2][4]; /* +0x60b0 */
    float (*pvcurColor)[4]; /* +0x60d0 */
    unsigned char _extractor_padding_03[12]; /* implicitly added by extractor; +0x60d4..0x60df */
    float vcurNormal[4]; /* +0x60e0 */
    float vacurTexCoords[2][4]; /* +0x60f0 */
    unsigned int iCurTextureSet; /* +0x6110 */
    float (*pvcurTextCoord)[4]; /* +0x6114 */
    unsigned char bFinalCompile; /* +0x6118 */
    unsigned char _extractor_padding_12[7]; /* explicit retail gap; +0x6119..0x611f */
    float valistColor[2][4]; /* +0x6120 */
    float (*pvlistColor)[4]; /* +0x6140 */
    unsigned char _extractor_padding_04[12]; /* implicitly added by extractor; +0x6144..0x614f */
    float vlistNormal[4]; /* +0x6150 */
    float valistTexCoords[2][4]; /* +0x6160 */
    unsigned int ilistTexSet; /* +0x6180 */
    float (*pvlistTexCoord)[4]; /* +0x6184 */
    unsigned char bRasterPosValid; /* +0x6188 */
    float fRasterPos[4]; /* +0x618c */
    float fRasterDistance; /* +0x619c */
    float fRasterColor[2][4]; /* +0x61a0 */
    float RasterMultiTexCoords[2][4]; /* +0x61c0 */
    float (*pvRasterTexCoord)[4]; /* +0x61e0 */
    unsigned char bEdgeFlag; /* +0x61e4 */
    unsigned char _extractor_padding_13[11]; /* explicit retail gap; +0x61e5..0x61ef */
    float mFrustumNormal[4][4]; /* +0x61f0 */
    float mGuardBandNormal[4][4]; /* +0x6230 */
    float vZNearFar[4]; /* +0x6270 */
    float vObjectBS[4]; /* +0x6280 */
    float (*pfvPackaeBSs)[4]; /* +0x6290 */
    int iPackageBSIndex; /* +0x6294 */
    float faObjectBoundingBox[6]; /* +0x6298 */
    float ModelViewMatrix[4][4]; /* +0x62b0 */
    float NormalMatrix[4][4]; /* +0x62f0 */
    unsigned int nModelViewStackDepth; /* +0x6330 */
    unsigned char _extractor_padding_05[12]; /* implicitly added by extractor; +0x6334..0x633f */
    float ModelViewStack[16][4][4]; /* +0x6340 */
    float ProjectionMatrix[4][4]; /* +0x6740 */
    float GuardBandProjectionMatrix[4][4]; /* +0x6780 */
    unsigned int nProjectionStackDepth; /* +0x67c0 */
    unsigned char _extractor_padding_06[12]; /* implicitly added by extractor; +0x67c4..0x67cf */
    float ProjectionStack[4][4][4]; /* +0x67d0 */
    float NearFarStack[4][2]; /* +0x68d0 */
    float TextureMatrix[2][4][4]; /* +0x68f0 */
    unsigned int nTextureStackDepths[2]; /* +0x6970 */
    unsigned char _extractor_padding_14[8]; /* explicit retail gap; +0x6978..0x697f */
    float TextureStacks[2][4][4][4]; /* +0x6980 */
    float (*pTextureMatrix)[4][4]; /* +0x6b80 */
    int pnTextureStackDepth; /* +0x6b84 */
    float (*pTextureStack)[4][4]; /* +0x6b88 */
    unsigned int eBeginMode; /* +0x6b8c */
    unsigned char bInBeginEndPair; /* +0x6b90 */
    unsigned char bInDisplayListExecution; /* +0x6b91 */
    int iBufLimit; /* +0x6b94 */
    int iBufCount; /* +0x6b98 */
    float (*pVBuf)[4]; /* +0x6b9c */
    float (*pCBuf)[4]; /* +0x6ba0 */
    float (*pNBuf)[4]; /* +0x6ba4 */
    float (*pTBuf)[4]; /* +0x6ba8 */
    float (*pCBuf_b)[4]; /* +0x6bac */
    float (*pTBuf_b)[4]; /* +0x6bb0 */
    float (*pVIFDMABuf)[4]; /* +0x6bb4 */
    float (*pVIFDMABufUnaligned)[4]; /* +0x6bb8 */
    float (*pVIFInBuf)[4]; /* +0x6bbc */
    float (*pVIFOutBuf)[4]; /* +0x6bc0 */
    float (*pVIFIBufTail)[4]; /* +0x6bc4 */
    float (*pVIFOBufTail)[4]; /* +0x6bc8 */
    int iLightModel; /* +0x6bcc */
    _sceDmaTag* pVU1_DMA_parameters; /* +0x6bd0 */
    _sceDmaTag* pVU1_DMA_buf0; /* +0x6bd4 */
    _sceDmaTag* pVU1_DMA_buf1; /* +0x6bd8 */
    float (*pmClipping)[4][4]; /* +0x6bdc */
    float (*pmNormal)[4][4]; /* +0x6be0 */
    float (*pmClippingScreen)[4][4]; /* +0x6be4 */
    float (*pmLocalScreen)[4][4]; /* +0x6be8 */
    float (*pmModelView)[4][4]; /* +0x6bec */
    float (*pvClampLimit)[4]; /* +0x6bf0 */
    int (*pClippingFlags)[4]; /* +0x6bf4 */
    anon_2* pGifTagFan; /* +0x6bf8 */
    float (*pmD)[4][4]; /* +0x6bfc */
    float (*pmVP)[4][4]; /* +0x6c00 */
    float (*pmS)[4][4]; /* +0x6c04 */
    float (*pmh)[4][4]; /* +0x6c08 */
    float (*pvAmbient)[4]; /* +0x6c0c */
    float (*pvEmission)[4]; /* +0x6c10 */
    float (*pvScreenScale)[4]; /* +0x6c14 */
    float (*pvColorRange)[4]; /* +0x6c18 */
    int pfAlpha; /* +0x6c1c */
    int pfShininess; /* +0x6c20 */
    int* pnColorMatMasks; /* +0x6c24 */
    char* pbFogging; /* +0x6c28 */
    int peFogMode; /* +0x6c2c */
    int pfFogDensity; /* +0x6c30 */
    int pfFogLinearStart; /* +0x6c34 */
    int pfFogLinearEnd; /* +0x6c38 */
    int pbTriangleFan; /* +0x6c3c */
    int pnClipMask; /* +0x6c40 */
    int piClipStep; /* +0x6c44 */
    int pbNormalize; /* +0x6c48 */
    int piReturnAddress; /* +0x6c4c */
    int piEntryAddress; /* +0x6c50 */
    int peClippingMode; /* +0x6c54 */
    int peUseClippingMode; /* +0x6c58 */
    anon_2* pGifTagBuf0; /* +0x6c5c */
    anon_2* pGifTagBuf1; /* +0x6c60 */
    int iCurBuf; /* +0x6c64 */
    float (*pVBuf0)[4]; /* +0x6c68 */
    float (*pNBuf0)[4]; /* +0x6c6c */
    float (*pCBuf0)[4]; /* +0x6c70 */
    float (*pTBuf0)[4]; /* +0x6c74 */
    float (*pCBuf0_b)[4]; /* +0x6c78 */
    float (*pTBuf0_b)[4]; /* +0x6c7c */
    float (*pVBuf1)[4]; /* +0x6c80 */
    float (*pNBuf1)[4]; /* +0x6c84 */
    float (*pCBuf1)[4]; /* +0x6c88 */
    float (*pTBuf1)[4]; /* +0x6c8c */
    float (*pCBuf1_b)[4]; /* +0x6c90 */
    float (*pTBuf1_b)[4]; /* +0x6c94 */
    tagstVIFCode* pMSCAL; /* +0x6c98 */
    unsigned char _extractor_padding_07[4]; /* implicitly added by extractor; +0x6c9c..0x6c9f */
    unsigned char VU1Package[10000]; /* +0x6ca0 */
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

struct stInterpolatedPosition {
    float stRot[4]; /* +0x0 */
    float stRotSca[4]; /* +0x10 */
    MTH3D_tdstVector_ stPos; /* +0x20 */
    MTH3D_tdstVector_ stVecSca; /* +0x2c */
    float xPercent; /* +0x38 */
};

struct GEO_tdstParallelBox_ {
    MTH4D_tdstVector_ stMinPoint; /* +0x0 */
    MTH4D_tdstVector_ stMaxPoint; /* +0x10 */
};

struct PO_tdstPhysicalObject_ {
    GEO_tdstVisualSet_* _hVisualSet; /* +0x0 */
    tdstPhysicalCollSet_* _hCollideSet; /* +0x4 */
    COL_tdstBoundingSphere_* _hVisualBoundingVolume; /* +0x8 */
    COL_tdstBoundingSphere_* _hCollideBoundingVolume; /* +0xc */
};

struct anon_20 {
    unsigned long FBP : 9; /* bit 0, byte +0x0 */
    unsigned long pad09 : 7; /* bit 9, byte +0x0 */
    unsigned long FBW : 6; /* bit 16, byte +0x0 */
    unsigned long pad22 : 2; /* bit 22, byte +0x0 */
    unsigned long PSM : 6; /* bit 24, byte +0x0 */
    unsigned long pad30 : 2; /* bit 30, byte +0x0 */
    unsigned long FBMSK : 32; /* bit 32, byte +0x0 */
};

struct anon_21 {
    float vObjectBS[4]; /* +0x0 */
    unsigned char bFinalCompile; /* +0x10 */
    unsigned int mode; /* +0x14 */
    tagGLprimbuf* pPrimBuf; /* +0x18 */
};

struct SECT_tdstListOfStaticLights_ {
    GLI_tdstLight_* hStaticLights; /* +0x0 */
};

struct tdstNodeCamera_ {
    HIE_tdstSuperObject_* p_stSuperObjectCamera; /* +0x0 */
    tdstNodeCamera_* hNextBrotherDyn; /* +0x4 */
    tdstNodeCamera_* hPrevBrotherDyn; /* +0x8 */
    LST2_tdstAnchorTotdxHandleToNodeCameraDyn* hFatherDyn; /* +0xc */
};

struct anon_22 {
    unsigned int ID; /* +0x0 */
    unsigned int IDMSK; /* +0x4 */
};

struct anon_24 {
    float S; /* +0x0 */
    float T; /* +0x4 */
};

struct tdstGraphChainedListNode_ {
    WP_tdstGraph_* GraphChainedListNodeInfo; /* +0x0 */
    tdstGraphChainedListNode_* p_NextGraphChainedListNode; /* +0x4 */
};

struct LST2_tdstAnchorTotdxHandleToNodeCameraDyn {
    tdstNodeCamera_* hFirstElementDyn; /* +0x0 */
    tdstNodeCamera_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
};

struct LST2_tdstAnchorToWP_tdhGraphNodeDyn {
    WP_tdstGraphNode_* hFirstElementDyn; /* +0x0 */
    WP_tdstGraphNode_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
};

struct WP_tdstGraph_ {
    LST2_tdstAnchorToWP_tdhGraphNodeDyn m_hListOfNode; /* +0x0 */
};

struct GMT_tdstCollideMaterial_ {
    short wTypeOfZone; /* +0x0 */
    unsigned short xIdentifier; /* +0x2 */
    MTH3D_tdstVector_ stDirection; /* +0x4 */
    float xCoeff; /* +0x10 */
    unsigned short wTypeForAi; /* +0x14 */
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

struct anon_26 {
    unsigned short ATE : 1; /* bit 0, byte +0x0 */
    unsigned short ATST : 3; /* bit 1, byte +0x0 */
    unsigned short AREF : 8; /* bit 4, byte +0x0 */
    unsigned short AFAIL : 2; /* bit 12, byte +0x0 */
    unsigned short DATE : 1; /* bit 14, byte +0x0 */
    unsigned short DATM : 1; /* bit 15, byte +0x0 */
    unsigned char ZTE : 1; /* bit 16, byte +0x2 */
    unsigned char ZTST : 2; /* bit 17, byte +0x2 */
    unsigned char pad19 : 5; /* bit 19, byte +0x2 */
    unsigned char _extractor_padding_00[4];
};

struct anon_27 {
    unsigned int ID; /* +0x0 */
    unsigned int IDMSK; /* +0x4 */
};

struct tagstVIFCode {
    unsigned short IMMEDIATE; /* +0x0 */
    unsigned char NUM; /* +0x2 */
    unsigned char CMD; /* +0x3 */
};

struct tagsceGsReg {
    unsigned long DATA; /* +0x0 */
};

struct GEO_tdstEdge_ {
    short xPoints[2]; /* +0x0 */
    MTH3D_tdstVector_ st_VectorPoints[2]; /* +0x4 */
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

struct anon_29 {
    unsigned long U : 14; /* bit 0, byte +0x0 */
    unsigned long pad14 : 2; /* bit 14, byte +0x0 */
    unsigned long V : 14; /* bit 16, byte +0x0 */
    unsigned long pad30 : 34; /* bit 30, byte +0x0 */
};

struct anon_42 {
    unsigned long PRIM : 3; /* bit 0, byte +0x0 */
    unsigned long IIP : 1; /* bit 3, byte +0x0 */
    unsigned long TME : 1; /* bit 4, byte +0x0 */
    unsigned long FGE : 1; /* bit 5, byte +0x0 */
    unsigned long ABE : 1; /* bit 6, byte +0x0 */
    unsigned long AA1 : 1; /* bit 7, byte +0x0 */
    unsigned long FST : 1; /* bit 8, byte +0x0 */
    unsigned long CTXT : 1; /* bit 9, byte +0x0 */
    unsigned long FIX : 1; /* bit 10, byte +0x0 */
    unsigned long pad11 : 53; /* bit 11, byte +0x0 */
};

struct anon_38 {
    unsigned long X : 16; /* bit 0, byte +0x0 */
    unsigned long Y : 16; /* bit 16, byte +0x0 */
    unsigned long Z : 24; /* bit 32, byte +0x0 */
    unsigned long F : 8; /* bit 56, byte +0x0 */
};

struct anon_37 {
    unsigned long X : 16; /* bit 0, byte +0x0 */
    unsigned long Y : 16; /* bit 16, byte +0x0 */
    unsigned long Z : 32; /* bit 32, byte +0x0 */
};

struct anon_32 {
    unsigned long OFX : 16; /* bit 0, byte +0x0 */
    unsigned long pad16 : 16; /* bit 16, byte +0x0 */
    unsigned long OFY : 16; /* bit 32, byte +0x0 */
    unsigned long pad48 : 16; /* bit 48, byte +0x0 */
};

struct anon_33 {
    unsigned long DIMX00 : 3; /* bit 0, byte +0x0 */
    unsigned long pad00 : 1; /* bit 3, byte +0x0 */
    unsigned long DIMX01 : 3; /* bit 4, byte +0x0 */
    unsigned long pad01 : 1; /* bit 7, byte +0x0 */
    unsigned long DIMX02 : 3; /* bit 8, byte +0x0 */
    unsigned long pad02 : 1; /* bit 11, byte +0x0 */
    unsigned long DIMX03 : 3; /* bit 12, byte +0x0 */
    unsigned long pad03 : 1; /* bit 15, byte +0x0 */
    unsigned long DIMX10 : 3; /* bit 16, byte +0x0 */
    unsigned long pad10 : 1; /* bit 19, byte +0x0 */
    unsigned long DIMX11 : 3; /* bit 20, byte +0x0 */
    unsigned long pad11 : 1; /* bit 23, byte +0x0 */
    unsigned long DIMX12 : 3; /* bit 24, byte +0x0 */
    unsigned long pad12 : 1; /* bit 27, byte +0x0 */
    unsigned long DIMX13 : 3; /* bit 28, byte +0x0 */
    unsigned long pad13 : 1; /* bit 31, byte +0x0 */
    unsigned long DIMX20 : 3; /* bit 32, byte +0x0 */
    unsigned long pad20 : 1; /* bit 35, byte +0x0 */
    unsigned long DIMX21 : 3; /* bit 36, byte +0x0 */
    unsigned long pad21 : 1; /* bit 39, byte +0x0 */
    unsigned long DIMX22 : 3; /* bit 40, byte +0x0 */
    unsigned long pad22 : 1; /* bit 43, byte +0x0 */
    unsigned long DIMX23 : 3; /* bit 44, byte +0x0 */
    unsigned long pad23 : 1; /* bit 47, byte +0x0 */
    unsigned long DIMX30 : 3; /* bit 48, byte +0x0 */
    unsigned long pad30 : 1; /* bit 51, byte +0x0 */
    unsigned long DIMX31 : 3; /* bit 52, byte +0x0 */
    unsigned long pad31 : 1; /* bit 55, byte +0x0 */
    unsigned long DIMX32 : 3; /* bit 56, byte +0x0 */
    unsigned long pad32 : 1; /* bit 59, byte +0x0 */
    unsigned long DIMX33 : 3; /* bit 60, byte +0x0 */
    unsigned long pad33 : 1; /* bit 63, byte +0x0 */
};

struct anon_30 {
    unsigned long CLAMP : 1; /* bit 0, byte +0x0 */
    unsigned long pad01 : 63; /* bit 1, byte +0x0 */
};

struct anon_40 {
    unsigned long PABE : 1; /* bit 0, byte +0x0 */
    unsigned long pad01 : 63; /* bit 1, byte +0x0 */
};

struct anon_39 {
    unsigned long ZBP : 9; /* bit 0, byte +0x0 */
    unsigned long pad09 : 15; /* bit 9, byte +0x0 */
    unsigned long PSM : 4; /* bit 24, byte +0x0 */
    unsigned long pad28 : 4; /* bit 28, byte +0x0 */
    unsigned long ZMSK : 1; /* bit 32, byte +0x0 */
    unsigned long pad33 : 31; /* bit 33, byte +0x0 */
};

struct tagGScontext {
    anon_42 PRIM; /* +0x0 */
    anon_7 RGBAQ; /* +0x8 */
    anon_24 ST; /* +0x10 */
    anon_29 UV; /* +0x18 */
    anon_38 XYZF2; /* +0x20 */
    anon_37 XYZ2; /* +0x28 */
    anon_35 TEX0_1; /* +0x30 */
    anon_35 TEX0_2; /* +0x38 */
    anon_23 CLAMP_1; /* +0x40 */
    anon_23 CLAMP_2; /* +0x48 */
    anon_14 FOG; /* +0x50 */
    anon_38 XYZF3; /* +0x58 */
    anon_37 XYZ3; /* +0x60 */
    anon_41 TEX1_1; /* +0x68 */
    anon_41 TEX1_2; /* +0x70 */
    anon_0 TEX2_1; /* +0x78 */
    anon_0 TEX2_2; /* +0x80 */
    anon_32 XYOFFSET_1; /* +0x88 */
    anon_32 XYOFFSET_2; /* +0x90 */
    anon_4 PRMODECONT; /* +0x98 */
    anon_1 PRMODE; /* +0xa0 */
    anon_11 TEXCLUT; /* +0xa8 */
    anon_12 SCANMSK; /* +0xb0 */
    anon_28 MIPTBP1_1; /* +0xb8 */
    anon_28 MIPTBP1_2; /* +0xc0 */
    anon_36 MIPTBP2_1; /* +0xc8 */
    anon_36 MIPTBP2_2; /* +0xd0 */
    anon_3 TEXA; /* +0xd8 */
    anon_18 FOGCOL; /* +0xe0 */
    tagsceGsReg TEXFLUSH; /* +0xe8 */
    anon_16 SCISSOR_1; /* +0xf0 */
    anon_16 SCISSOR_2; /* +0xf8 */
    anon_5 ALPHA_1; /* +0x100 */
    anon_5 ALPHA_2; /* +0x108 */
    anon_33 DIMX; /* +0x110 */
    anon_6 DTHE; /* +0x118 */
    anon_30 COLCLAMP; /* +0x120 */
    anon_26 TEST_1; /* +0x128 */
    anon_26 TEST_2; /* +0x130 */
    anon_40 PABE; /* +0x138 */
    anon_10 FBA_1; /* +0x140 */
    anon_10 FBA_2; /* +0x148 */
    anon_20 FRAME_1; /* +0x150 */
    anon_20 FRAME_2; /* +0x158 */
    anon_39 ZBUF_1; /* +0x160 */
    anon_39 ZBUF_2; /* +0x168 */
    anon_13 BITBLTBUF; /* +0x170 */
    anon_19 TRXPOS; /* +0x178 */
    anon_25 TRXREG; /* +0x180 */
    anon_17 TRXDIR; /* +0x188 */
    tagsceGsReg HWREG; /* +0x190 */
    anon_22 SIGNAL; /* +0x198 */
    tagsceGsReg FINISH; /* +0x1a0 */
    anon_27 LABEL; /* +0x1a8 */
    anon_9 ModFlgs; /* +0x1b0 */
    anon_9 GlobalModFlgs; /* +0x1b8 */
    anon_8 PackageBuffer[518]; /* +0x1c0 */
    int iBufCount; /* +0x2220 */
    anon_8* pqCurrent; /* +0x2224 */
    anon_2* pCurTag; /* +0x2228 */
    signed char iRegs; /* +0x222c */
};

struct tdstCouple_ {
    unsigned short wChild; /* +0x0 */
    unsigned short wFather; /* +0x2 */
};

struct CINE_tdstChannelLink_ {
    HIE_tdstSuperObject_* hSPOLinked; /* +0x0 */
    int lIndexOfChannel; /* +0x4 */
    CINE_tdstChannelLink_* hNextBrotherDyn; /* +0x8 */
    CINE_tdstChannelLink_* hPrevBrotherDyn; /* +0xc */
    LST2_tdstAnchorToCINE_tdxHandleToChannelLinkDyn* hFatherDyn; /* +0x10 */
};

struct tagGLlistcalls {
    tagGLlistcalls* pNext; /* +0x0 */
    unsigned int cbCalls; /* +0x4 */
    tagGLlistnode aNodes[1]; /* +0x8 */
};

struct tagGLlistdatas {
    tagGLlistdatas* pNext; /* +0x0 */
    int apData[3]; /* +0x4 */
};

struct LST2_tdstAnchorToMC_tdxHandleToMainCharacterNodeDyn {
    tdstNodeMainCharacter_* hFirstElementDyn; /* +0x0 */
    tdstNodeMainCharacter_* hLastElementDyn; /* +0x4 */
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

struct PS2ControllerData_ {
    unsigned char ucStatus; /* +0x0 */
    unsigned char ucControllerIDExt; /* +0x1 */
    unsigned short uwDigitalButtons; /* +0x2 */
    unsigned char a2_cAnalogStickRight[2]; /* +0x4 */
    unsigned char a2_cAnalogStickLeft[2]; /* +0x6 */
    unsigned char a12_cAnalogButtons[12]; /* +0x8 */
    unsigned char a12_ucReserved[12]; /* +0x14 */
};

struct tdstPLA_DeformationLink_ {
    unsigned short wChannel1; /* +0x0 */
    unsigned short wBorder1; /* +0x2 */
    unsigned short wChannel2; /* +0x4 */
    unsigned short wBorder2; /* +0x6 */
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

unsigned int g_ProgressSizeToRead;
unsigned int g_ProgressSizeHaveRead;
unsigned int g_ProgressTime;
unsigned char AllTheLevelNamesInit[100][30];
unsigned char AllTheLevelNames[100][30];
unsigned char GLI_Level_LevelChecked;
float FlagsPosition[20];
int GLI_g_CurrentLanguageSelectedFromFlags;
static int ax_iFlagsToLanguageMapping[5];
float Slips_Positions[5][4];
float BAR_POS[4] = { 30.0f, 70.0f, 70.0f, 72.0f };
unsigned int GLI_g_lCurrentVersion;
int g_pcFixTimeStamp;
tagGScontext g_gsContext;
tagGLcontext g_PS2glContext;
unsigned int paddata;
tdstEngineStructure_ g_stEngineStructure;
char* strcpy(char* _pszDst, const char* _pszSrc);
void AskForLevelStart(void);
unsigned char rdata[32];
void (*GLI_vProgressCallBackPtr)(unsigned int);
int CD_ProgressCallBack;

extern int rand(void);
extern int sprintf(char*, const char*, ...);
extern char* PLD_szPrependGamedataName(char*);
extern int CD_OpenFileWithNameConversion(char*);
extern char D_0035ADA0[];
void GLI_vShowVignetteFromHandle(int);
extern void PS2glDepthMask(unsigned char);
extern void PS2glColorMask(unsigned char, unsigned char, unsigned char, unsigned char);
extern void PS2glClearColor(float, float, float, float);
extern void PS2glClear(unsigned int);
extern void PS2glFlush(void);
extern void PS2glFinish(void);
extern void PS2auxSwapBuffers(void);
extern void GLI_vShowVignette(char*);
extern void PS2glBegin(unsigned int);
extern void PS2glBindTexture(unsigned int, unsigned int);
extern void PS2glColor4f(float, float, float, float);
extern void PS2glDeleteTextures(unsigned int, int*);
extern void PS2glEnd(void);
extern void PS2glGenTextures(unsigned int, int*);
extern void PS2glLoadIdentity(void);
extern void PS2glMatrixMode(unsigned int);
extern void PS2glOrtho(float, float, float, float, float, float);
extern void PS2glTexCoord2f(float, float);
extern void PS2glTexImage2D(unsigned int, int, unsigned int, unsigned int, unsigned int,
                             unsigned int, unsigned int, unsigned int, void*);
extern void PS2glTexParameteri(unsigned int, unsigned int, unsigned int);
extern void PS2glVertex2f(float, float);
extern void GLI_vReinitViewport(void);
extern int CD_Read(int, unsigned int, unsigned int);
extern void CD_Close(int);
extern void* malloc(unsigned int);
extern void free(void*);

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
float FRR(float a, float b);
void GLIPS2_vDisplayFirstLoadingBar(float Percent);
void GLI_vLoadCarton(char* levelname);
void GLI_vShowVignetteFromHandle(int FileHandle);
void ChangeClippingMode(void);
char* AskForLevelStartWithName(void);
void AskForLevelStart(void);
void GLI_PrintDebugString(void);
void ClearScreenAfterInit(void);
void GLI_vSetProgressCallBack(unsigned int SizeToRead);
void GLI_vProgressCallBack(unsigned int NbBytesReadThisTime);
void GLI_vShowVignette(char* FileName);

void CD_SetCallBack(void* FunctionPointer);
void GLI_vProgressCallBack(unsigned int NbBytesReadThisTime);

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\Drivers\PS2GL\Src\u_drawInterf.c lines 178–320 */
/* addr: 0x002b6720  size: 1648 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 178
 *   +0x000c -> line 188
 *   +0x0010 -> line 178
 *   +0x0014 -> line 188
 *   +0x0018 -> line 178
 *   +0x001c -> line 188
 *   +0x0020 -> line 178
 *   +0x002c -> line 188
 *   +0x0034 -> line 189
 *   +0x0048 -> line 205
 *   +0x0050 -> line 211
 *   +0x005c -> line 213
 *   +0x0064 -> line 214
 *   +0x006c -> line 217
 *   +0x0074 -> line 222
 *   +0x0080 -> line 223
 *   +0x008c -> line 227
 *   +0x0090 -> line 224
 *   +0x00ac -> line 227
 *   +0x00b0 -> line 224
 *   +0x00b4 -> line 223
 *   +0x00b8 -> line 224
 *   +0x00bc -> line 227
 *   +0x00c4 -> line 224
 *   +0x00e0 -> line 225
 *   +0x00e8 -> line 224
 *   +0x00ec -> line 225
 *   +0x00f0 -> line 224
 *   +0x00f4 -> line 223
 *   +0x00fc -> line 224
 *   +0x0108 -> line 225
 *   +0x010c -> line 224
 *   +0x0114 -> line 225
 *   +0x0118 -> line 224
 *   +0x0120 -> line 225
 *   +0x0124 -> line 224
 *   +0x0128 -> line 225
 *   +0x012c -> line 224
 *   +0x013c -> line 225
 *   +0x0140 -> line 224
 *   +0x0144 -> line 225
 *   +0x0148 -> line 224
 *   +0x014c -> line 225
 *   +0x0168 -> line 224
 *   +0x016c -> line 225
 *   +0x0170 -> line 224
 *   +0x0174 -> line 225
 *   +0x0178 -> line 224
 *   +0x0180 -> line 225
 *   +0x0194 -> line 227
 *   +0x019c -> line 228
 *   +0x01a4 -> line 229
 *   +0x01ac -> line 230
 *   +0x01b4 -> line 231
 *   +0x01bc -> line 232
 *   +0x01d4 -> line 233
 *   +0x01dc -> line 234
 *   +0x01e4 -> line 235
 *   +0x01ec -> line 236
 *   +0x01f4 -> line 237
 *   +0x020c -> line 238
 *   +0x0214 -> line 239
 *   +0x021c -> line 240
 *   +0x0224 -> line 241
 *   +0x022c -> line 243
 *   +0x0234 -> line 246
 *   +0x0250 -> line 248
 *   +0x0264 -> line 249
 *   +0x028c -> line 250
 *   +0x029c -> line 252
 *   +0x02a4 -> line 253
 *   +0x02ac -> line 254
 *   +0x02d4 -> line 255
 *   +0x02dc -> line 256
 *   +0x02e4 -> line 257
 *   +0x02ec -> line 258
 *   +0x02f4 -> line 262
 *   +0x02f8 -> line 264
 *   +0x02fc -> line 267
 *   +0x0308 -> line 269
 *   +0x0310 -> line 271
 *   +0x0314 -> line 269
 *   +0x0324 -> line 271
 *   +0x0328 -> line 269
 *   +0x0370 -> line 271
 *   +0x037c -> line 273
 *   +0x038c -> line 274
 *   +0x039c -> line 278
 *   +0x03a4 -> line 279
 *   +0x03c0 -> line 280
 *   +0x03cc -> line 281
 *   +0x03d8 -> line 283
 *   +0x03ec -> line 284
 *   +0x03fc -> line 286
 *   +0x040c -> line 287
 *   +0x0424 -> line 289
 *   +0x0430 -> line 290
 *   +0x043c -> line 292
 *   +0x044c -> line 293
 *   +0x0464 -> line 295
 *   +0x0478 -> line 296
 *   +0x048c -> line 298
 *   +0x0494 -> line 300
 *   +0x0498 -> line 302
 *   +0x049c -> line 300
 *   +0x04a4 -> line 302
 *   +0x04b0 -> line 304
 *   +0x04c0 -> line 305
 *   +0x04c4 -> line 304
 *   +0x04c8 -> line 305
 *   +0x04cc -> line 304
 *   +0x04e0 -> line 305
 *   +0x04e4 -> line 304
 *   +0x04f0 -> line 305
 *   +0x04f4 -> line 304
 *   +0x0500 -> line 305
 *   +0x0504 -> line 304
 *   +0x0508 -> line 305
 *   +0x050c -> line 304
 *   +0x0518 -> line 305
 *   +0x051c -> line 304
 *   +0x052c -> line 305
 *   +0x0530 -> line 304
 *   +0x0534 -> line 305
 *   +0x0538 -> line 304
 *   +0x053c -> line 305
 *   +0x0540 -> line 304
 *   +0x0544 -> line 305
 *   +0x0548 -> line 304
 *   +0x0554 -> line 305
 *   +0x0558 -> line 304
 *   +0x055c -> line 305
 *   +0x057c -> line 306
 *   +0x0584 -> line 307
 *   +0x058c -> line 308
 *   +0x0594 -> line 310
 *   +0x05a4 -> line 311
 *   +0x05ac -> line 313
 *   +0x05b4 -> line 314
 *   +0x05bc -> line 316
 *   +0x05c4 -> line 317
 *   +0x05d0 -> line 318
 *   +0x064c -> line 320
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */

/* PS2GL's inline state API (bodies as in PS2GL_EnableDisable.c). The two
 * vignette functions call it with constant caps; its presence in the unit
 * also decides their register and constant-load order. */
typedef struct _GL_BUFFERINFO _GL_BUFFERINFO;
struct _GL_BUFFERINFO {
    int iFrameBufferDepth; /* +0x0 */
    int iDepthBufferDepth; /* +0x4 */
    int iStencilBufferDepth; /* +0x8 */
    int iAccumBufferDepth; /* +0xc */
    int iAuxBufferBase; /* +0x10 */
    int iAuxBufferSize; /* +0x14 */
    int iAuxBufferPSM; /* +0x18 */
    int iAccumBufferBase; /* +0x1c */
    int iAccumBufferPSM; /* +0x20 */
    unsigned char bDoubleBufferMode; /* +0x24 */
    unsigned char bPlainBufferMode; /* +0x25 */
    int iScreenWidth; /* +0x28 */
    int iScreenHeight; /* +0x2c */
    int iSecondBufferWidth; /* +0x30 */
    int iSecondBufferHeight; /* +0x34 */
    int iSecondBufferWidthPower; /* +0x38 */
    int iSecondBufferHeightPower; /* +0x3c */
    int iSecondBufferBase; /* +0x40 */
    int iSecondBufferZBase; /* +0x44 */
    int iSecondBufferPSM; /* +0x48 */
    int iSecondBufferZPSM; /* +0x4c */
    int iSuperWidth; /* +0x50 */
    int iSuperHeight; /* +0x54 */
};


extern _GL_BUFFERINFO g_stBufferInfo;

static inline void PS2glDisable(unsigned int cap)
{
    switch (cap)
    {
    case 0xB50:
        g_PS2glContext.nLightBits &= ~0x400;
        break;
    case 0xDE1:
        g_PS2glContext.nTextureEnableBits &= (g_PS2glContext.iCurTextureSet == 0 ? ~2 : ~0x200);
        g_gsContext.PRMODE.TME = (g_PS2glContext.nTextureEnableBits & 0xF) ? 1 : 0;
        g_gsContext.ModFlgs.PRMODE_Modified = 1;
        break;
    case 0xBC0:
        g_PS2glContext.nEnableBits &= ~0x400;
        g_gsContext.TEST_1.ATE = 0;
        g_gsContext.ModFlgs.TEST_1_Modified = 1;
        break;
    case 0xD80:
        g_PS2glContext.nEvaluatorBits &= ~0x10000000;
        break;
    case 0xBE2:
        g_PS2glContext.nEnableBits &= ~0x100;
        g_gsContext.PRMODE.ABE = 0;
        g_gsContext.ModFlgs.PRMODE_Modified = 1;
        break;
    case 0xB57:
        g_PS2glContext.nLightBits &= ~0x200;
        g_PS2glContext.pnColorMatMasks[0] &= ~1;
        break;
    case 0xB44:
        g_PS2glContext.bCullfaceChanged = 1;
        g_PS2glContext.nEnableBits &= ~0x2000;
        break;
    case 0xB71:
        g_PS2glContext.nEnableBits &= ~0x800;
        g_gsContext.TEST_1.ZTE = 1;
        g_gsContext.ModFlgs.TEST_1_Modified = 1;
        g_gsContext.TEST_1.ZTST = 1;
        g_gsContext.ModFlgs.TEST_1_Modified = 1;
        break;
    case 0xB58:
        g_PS2glContext.bPointLighting = 0;
        break;
    case 0xBD0:
        g_PS2glContext.nEnableBits &= ~0x200;
        g_gsContext.DTHE.DTHE = 0;
        g_gsContext.ModFlgs.DTHE_Modified = 1;
        break;
    case 0xB60:
        g_PS2glContext.nEnableBits &= ~0x80;
        g_gsContext.PRMODE.FGE = 0;
        g_gsContext.ModFlgs.PRMODE_Modified = 1;
        g_PS2glContext.pbFogging[0] = 0;
        break;
    case 0xBA1:
        g_PS2glContext.nLightBits &= ~0x100;
        ((unsigned char*)g_PS2glContext.pbNormalize)[0] = 0;
        break;
    case 0x4000:
        g_PS2glContext.nLightBits &= ~0x1;
        g_PS2glContext.bLightsChanged = 1;
        break;
    case 0x4001:
        g_PS2glContext.nLightBits &= ~0x2;
        g_PS2glContext.bLightsChanged = 1;
        break;
    case 0x4002:
        g_PS2glContext.nLightBits &= ~0x4;
        g_PS2glContext.bLightsChanged = 1;
        break;
    case 0x4003:
        g_PS2glContext.nLightBits &= ~0x8;
        g_PS2glContext.bLightsChanged = 1;
        break;
    case 0x4004:
        g_PS2glContext.nLightBits &= ~0x10;
        g_PS2glContext.bLightsChanged = 1;
        break;
    case 0x4005:
        g_PS2glContext.nLightBits &= ~0x20;
        g_PS2glContext.bLightsChanged = 1;
        break;
    case 0x4006:
        g_PS2glContext.nLightBits &= ~0x40;
        g_PS2glContext.bLightsChanged = 1;
        break;
    case 0x4007:
        g_PS2glContext.nLightBits &= ~0x80;
        g_PS2glContext.bLightsChanged = 1;
        break;
    case 0xB20:
        g_PS2glContext.nEnableBits &= ~0x2;
        break;
    case 0xB24:
        g_PS2glContext.nEnableBits &= ~0x4;
        break;
    case 0xBF1:
        g_PS2glContext.nEnableBits &= ~0x1000;
        break;
    case 0xD90:
        g_PS2glContext.nEvaluatorBits &= ~0x400;
        break;
    case 0xD91:
        g_PS2glContext.nEvaluatorBits &= ~0x800;
        break;
    case 0xD92:
        g_PS2glContext.nEvaluatorBits &= ~0x1000;
        break;
    case 0xD93:
        g_PS2glContext.nEvaluatorBits &= ~0x10;
        break;
    case 0xD94:
        g_PS2glContext.nEvaluatorBits &= ~0x20;
        break;
    case 0xD95:
        g_PS2glContext.nEvaluatorBits &= ~0x40;
        break;
    case 0xD96:
        g_PS2glContext.nEvaluatorBits &= ~0x80;
        break;
    case 0xD97:
        g_PS2glContext.nEvaluatorBits &= ~0x100;
        break;
    case 0xD98:
        g_PS2glContext.nEvaluatorBits &= ~0x200;
        break;
    case 0xDB0:
        g_PS2glContext.nEvaluatorBits &= ~0x400000;
        break;
    case 0xDB1:
        g_PS2glContext.nEvaluatorBits &= ~0x800000;
        break;
    case 0xDB2:
        g_PS2glContext.nEvaluatorBits &= ~0x1000000;
        break;
    case 0xDB3:
        g_PS2glContext.nEvaluatorBits &= ~0x10000;
        break;
    case 0xDB4:
        g_PS2glContext.nEvaluatorBits &= ~0x20000;
        break;
    case 0xDB5:
        g_PS2glContext.nEvaluatorBits &= ~0x40000;
        break;
    case 0xDB6:
        g_PS2glContext.nEvaluatorBits &= ~0x80000;
        break;
    case 0xDB7:
        g_PS2glContext.nEvaluatorBits &= ~0x100000;
        break;
    case 0xDB8:
        g_PS2glContext.nEvaluatorBits &= ~0x200000;
        break;
    case 0xB10:
        g_PS2glContext.nEnableBits &= ~0x1;
        break;
    case 0xB41:
        g_PS2glContext.nEnableBits &= ~0x8;
        break;
    case 0xB42:
        g_PS2glContext.nEnableBits &= ~0x10;
        break;
    case 0xC11:
        g_PS2glContext.nEnableBits &= ~0x20;
        g_gsContext.SCISSOR_1.SCAX0 = 0;
        g_gsContext.ModFlgs.SCISSOR_1_Modified = 1;
        g_gsContext.SCISSOR_1.SCAX1 = g_stBufferInfo.iScreenWidth - 1;
        g_gsContext.ModFlgs.SCISSOR_1_Modified = 1;
        g_gsContext.SCISSOR_1.SCAY0 = 0;
        g_gsContext.ModFlgs.SCISSOR_1_Modified = 1;
        if (g_PS2glContext.bFrameMode == 1)
        {
            g_gsContext.SCISSOR_1.SCAY1 = (g_stBufferInfo.iScreenHeight >> 1) - 1;
            g_gsContext.ModFlgs.SCISSOR_1_Modified = 1;
        }
        else
        {
            g_gsContext.SCISSOR_1.SCAY1 = g_stBufferInfo.iScreenHeight - 1;
            g_gsContext.ModFlgs.SCISSOR_1_Modified = 1;
        }
        break;
    case 0xB90:
        g_PS2glContext.nEnableBits &= ~0x40;
        break;
    case 0xDE0:
        g_PS2glContext.nTextureEnableBits &= (g_PS2glContext.iCurTextureSet == 0 ? ~1 : ~1);
        g_gsContext.PRMODE.TME = (g_PS2glContext.nTextureEnableBits & 0xF) ? 1 : 0;
        g_gsContext.ModFlgs.PRMODE_Modified = 1;
        break;
    case 0x8513:
        g_PS2glContext.nTextureEnableBits &= ~0x8;
        g_gsContext.PRMODE.TME = (g_PS2glContext.nTextureEnableBits & 0xF) ? 1 : 0;
        g_gsContext.ModFlgs.PRMODE_Modified = 1;
        g_PS2glContext.eOldBeginMode = ~0;
        break;
    case 0x81FB:
        g_PS2glContext.nTextureEnableBits &= ~0x10;
        break;
    case 0xC63:
        g_PS2glContext.pCurTexture->nTexGenBits &= ~0x8;
        break;
    case 0xC62:
        g_PS2glContext.pCurTexture->nTexGenBits &= ~0x4;
        break;
    case 0xC60:
        g_PS2glContext.pCurTexture->nTexGenBits &= ~0x1;
        break;
    case 0xC61:
        g_PS2glContext.pCurTexture->nTexGenBits &= ~0x2;
        break;
    case 0xF01:
        g_PS2glContext.nEnableBits &= ~0x4000;
        break;
    case 0xF02:
        g_PS2glContext.nEnableBits &= ~0x8000;
        break;
    case 0xF03:
        g_PS2glContext.nEnableBits &= ~0x10000;
        break;
    case 0xF04:
        g_PS2glContext.nEnableBits &= ~0x20000;
        break;
    case 0x3000:
        g_PS2glContext.nClipBits &= ~0x1;
        break;
    case 0x3001:
        g_PS2glContext.nClipBits &= ~0x2;
        break;
    case 0x3002:
        g_PS2glContext.nClipBits &= ~0x4;
        break;
    case 0x3003:
        g_PS2glContext.nClipBits &= ~0x8;
        break;
    case 0x3004:
        g_PS2glContext.nClipBits &= ~0x10;
        break;
    case 0x3005:
        g_PS2glContext.nClipBits &= ~0x20;
        break;
    }
}

static inline void PS2glEnable(unsigned int cap)
{
    switch (cap)
    {
    case 0xB50:
        g_PS2glContext.nLightBits |= 0x400;
        break;
    case 0xDE1:
        g_PS2glContext.nTextureEnableBits |= (g_PS2glContext.iCurTextureSet == 0 ? 2 : 0x200);
        g_gsContext.PRMODE.TME = 1;
        g_gsContext.ModFlgs.PRMODE_Modified = 1;
        break;
    case 0xBC0:
        g_PS2glContext.nEnableBits |= 0x400;
        g_gsContext.TEST_1.ATE = 1;
        g_gsContext.ModFlgs.TEST_1_Modified = 1;
        break;
    case 0xD80:
        g_PS2glContext.nEvaluatorBits |= 0x10000000;
        break;
    case 0xBE2:
        g_PS2glContext.nEnableBits |= 0x100;
        g_gsContext.PRMODE.ABE = 1;
        g_gsContext.ModFlgs.PRMODE_Modified = 1;
        break;
    case 0xB57:
        g_PS2glContext.nLightBits |= 0x200;
        g_PS2glContext.pnColorMatMasks[0] |= 1;
        break;
    case 0xB58:
        g_PS2glContext.nLightBits &= ~0x400;
        g_PS2glContext.bPointLighting = 1;
        break;
    case 0xB44:
        g_PS2glContext.bCullfaceChanged = 1;
        g_PS2glContext.nEnableBits |= 0x2000;
        break;
    case 0xB71:
        g_PS2glContext.nEnableBits |= 0x800;
        {
            unsigned char uiZTST = 1;
            g_gsContext.TEST_1.ZTE = 1;
            g_gsContext.ModFlgs.TEST_1_Modified = 1;
            switch (g_PS2glContext.eDepthFunc)
            {
            case 0x200: uiZTST = 0; break;
            case 0x202: case 0x204: case 0x205: case 0x206: break;
            case 0x207: uiZTST = 1; break;
            case 0x203: uiZTST = 2; break;
            case 0x201: uiZTST = 3; break;
            }
            g_gsContext.TEST_1.ZTST = uiZTST;
            g_gsContext.ModFlgs.TEST_1_Modified = 1;
        }
        break;
    case 0xBD0:
        g_PS2glContext.nEnableBits |= 0x200;
        g_gsContext.DTHE.DTHE = 1;
        g_gsContext.ModFlgs.DTHE_Modified = 1;
        break;
    case 0xB60:
        g_PS2glContext.nEnableBits |= 0x80;
        g_gsContext.PRMODE.FGE = 1;
        g_gsContext.ModFlgs.PRMODE_Modified = 1;
        g_PS2glContext.pbFogging[0] = 1;
        break;
    case 0xBA1:
        g_PS2glContext.nLightBits |= 0x100;
        ((unsigned char*)g_PS2glContext.pbNormalize)[0] = 1;
        break;
    case 0x4000:
        g_PS2glContext.nLightBits |= 0x1;
        g_PS2glContext.bLightsChanged = 1;
        break;
    case 0x4001:
        g_PS2glContext.nLightBits |= 0x2;
        g_PS2glContext.bLightsChanged = 1;
        break;
    case 0x4002:
        g_PS2glContext.nLightBits |= 0x4;
        g_PS2glContext.bLightsChanged = 1;
        break;
    case 0x4003:
        g_PS2glContext.nLightBits |= 0x8;
        g_PS2glContext.bLightsChanged = 1;
        break;
    case 0x4004:
        g_PS2glContext.nLightBits |= 0x10;
        g_PS2glContext.bLightsChanged = 1;
        break;
    case 0x4005:
        g_PS2glContext.nLightBits |= 0x20;
        g_PS2glContext.bLightsChanged = 1;
        break;
    case 0x4006:
        g_PS2glContext.nLightBits |= 0x40;
        g_PS2glContext.bLightsChanged = 1;
        break;
    case 0x4007:
        g_PS2glContext.nLightBits |= 0x80;
        g_PS2glContext.bLightsChanged = 1;
        break;
    case 0xB20:
        g_PS2glContext.nEnableBits |= 0x2;
        break;
    case 0xB24:
        g_PS2glContext.nEnableBits |= 0x4;
        break;
    case 0xBF1:
        g_PS2glContext.nEnableBits |= 0x1000;
        break;
    case 0xD90:
        g_PS2glContext.nEvaluatorBits |= 0x400;
        break;
    case 0xD91:
        g_PS2glContext.nEvaluatorBits |= 0x800;
        break;
    case 0xD92:
        g_PS2glContext.nEvaluatorBits |= 0x1000;
        break;
    case 0xD93:
        g_PS2glContext.nEvaluatorBits |= 0x10;
        break;
    case 0xD94:
        g_PS2glContext.nEvaluatorBits |= 0x20;
        break;
    case 0xD95:
        g_PS2glContext.nEvaluatorBits |= 0x40;
        break;
    case 0xD96:
        g_PS2glContext.nEvaluatorBits |= 0x80;
        break;
    case 0xD97:
        g_PS2glContext.nEvaluatorBits |= 0x100;
        break;
    case 0xD98:
        g_PS2glContext.nEvaluatorBits |= 0x200;
        break;
    case 0xDB0:
        g_PS2glContext.nEvaluatorBits |= 0x400000;
        break;
    case 0xDB1:
        g_PS2glContext.nEvaluatorBits |= 0x800000;
        break;
    case 0xDB2:
        g_PS2glContext.nEvaluatorBits |= 0x1000000;
        break;
    case 0xDB3:
        g_PS2glContext.nEvaluatorBits |= 0x10000;
        break;
    case 0xDB4:
        g_PS2glContext.nEvaluatorBits |= 0x20000;
        break;
    case 0xDB5:
        g_PS2glContext.nEvaluatorBits |= 0x40000;
        break;
    case 0xDB6:
        g_PS2glContext.nEvaluatorBits |= 0x80000;
        break;
    case 0xDB7:
        g_PS2glContext.nEvaluatorBits |= 0x100000;
        break;
    case 0xDB8:
        g_PS2glContext.nEvaluatorBits |= 0x200000;
        break;
    case 0xB10:
        g_PS2glContext.nEnableBits |= 0x1;
        break;
    case 0xB41:
        g_PS2glContext.nEnableBits |= 0x8;
        break;
    case 0xB42:
        g_PS2glContext.nEnableBits |= 0x10;
        break;
    case 0xC11:
        g_PS2glContext.nEnableBits |= 0x20;
        impPS2glScissor((int)g_PS2glContext.vScissorBox[0], (int)g_PS2glContext.vScissorBox[1], (int)g_PS2glContext.vScissorBox[2], (int)g_PS2glContext.vScissorBox[3]);
        break;
    case 0xB90:
        g_PS2glContext.nEnableBits |= 0x40;
        break;
    case 0xDE0:
        g_PS2glContext.nTextureEnableBits |= (g_PS2glContext.iCurTextureSet == 0 ? 1 : 0x100);
        g_gsContext.PRMODE.TME = 1;
        g_gsContext.ModFlgs.PRMODE_Modified = 1;
        break;
    case 0x8513:
        g_PS2glContext.nTextureEnableBits |= 0x8;
        g_gsContext.PRMODE.TME = 1;
        g_gsContext.ModFlgs.PRMODE_Modified = 1;
        g_PS2glContext.eOldBeginMode = ~0;
        break;
    case 0x81FB:
        g_PS2glContext.nTextureEnableBits |= 0x10;
        break;
    case 0xC63:
        g_PS2glContext.pCurTexture->nTexGenBits |= 0x8;
        break;
    case 0xC62:
        g_PS2glContext.pCurTexture->nTexGenBits |= 0x4;
        break;
    case 0xC60:
        g_PS2glContext.pCurTexture->nTexGenBits |= 0x1;
        break;
    case 0xC61:
        g_PS2glContext.pCurTexture->nTexGenBits |= 0x2;
        break;
    case 0xF01:
        g_PS2glContext.nEnableBits |= 0x4000;
        break;
    case 0xF02:
        g_PS2glContext.nEnableBits |= 0x8000;
        break;
    case 0xF03:
        g_PS2glContext.nEnableBits |= 0x10000;
        break;
    case 0xF04:
        g_PS2glContext.nEnableBits |= 0x20000;
        break;
    case 0xF05:
        g_PS2glContext.nEnableBits |= 0x40000;
        break;
    case 0x3000:
        g_PS2glContext.nClipBits |= 0x1;
        break;
    case 0x3001:
        g_PS2glContext.nClipBits |= 0x2;
        break;
    case 0x3002:
        g_PS2glContext.nClipBits |= 0x4;
        break;
    case 0x3003:
        g_PS2glContext.nClipBits |= 0x8;
        break;
    case 0x3004:
        g_PS2glContext.nClipBits |= 0x10;
        break;
    case 0x3005:
        g_PS2glContext.nClipBits |= 0x20;
        break;
    }
}

static inline unsigned char PS2glIsEnabled(unsigned int cap)
{
    switch (cap)
    {
    case 0xB50:
        if (g_PS2glContext.nLightBits & 0x400)
            return 1;
        break;
    case 0xDE1:
        if (g_PS2glContext.nTextureEnableBits & (g_PS2glContext.iCurTextureSet == 0 ? 0x2 : 0x200))
            return 1;
        break;
    case 0xBC0:
        if (g_PS2glContext.nEnableBits & 0x400)
            return 1;
        break;
    case 0xD80:
        if (g_PS2glContext.nEvaluatorBits & 0x10000000)
            return 1;
        break;
    case 0xBE2:
        if (g_PS2glContext.nEnableBits & 0x100)
            return 1;
        break;
    case 0xB57:
        if (g_PS2glContext.nLightBits & 0x200)
            return 1;
        break;
    case 0xB44:
        if (g_PS2glContext.nEnableBits & 0x2000)
            return 1;
        break;
    case 0xB71:
        if (g_PS2glContext.nEnableBits & 0x800)
            return 1;
        break;
    case 0xBD0:
        if (g_PS2glContext.nEnableBits & 0x200)
            return 1;
        break;
    case 0xB60:
        if (g_PS2glContext.nEnableBits & 0x80)
            return 1;
        break;
    case 0x4000:
        if (g_PS2glContext.nLightBits & 0x1)
            return 1;
        break;
    case 0x4001:
        if (g_PS2glContext.nLightBits & 0x2)
            return 1;
        break;
    case 0x4002:
        if (g_PS2glContext.nLightBits & 0x4)
            return 1;
        break;
    case 0x4003:
        if (g_PS2glContext.nLightBits & 0x8)
            return 1;
        break;
    case 0x4004:
        if (g_PS2glContext.nLightBits & 0x10)
            return 1;
        break;
    case 0x4005:
        if (g_PS2glContext.nLightBits & 0x20)
            return 1;
        break;
    case 0x4006:
        if (g_PS2glContext.nLightBits & 0x40)
            return 1;
        break;
    case 0x4007:
        if (g_PS2glContext.nLightBits & 0x80)
            return 1;
        break;
    case 0xB20:
        if (g_PS2glContext.nEnableBits & 0x2)
            return 1;
        break;
    case 0xB24:
        if (g_PS2glContext.nEnableBits & 0x4)
            return 1;
        break;
    case 0xBF1:
        if (g_PS2glContext.nEnableBits & 0x1000)
            return 1;
        break;
    case 0xD90:
        if (g_PS2glContext.nEvaluatorBits & 0x400)
            return 1;
        break;
    case 0xD91:
        if (g_PS2glContext.nEvaluatorBits & 0x800)
            return 1;
        break;
    case 0xD92:
        if (g_PS2glContext.nEvaluatorBits & 0x1000)
            return 1;
        break;
    case 0xD93:
        if (g_PS2glContext.nEvaluatorBits & 0x10)
            return 1;
        break;
    case 0xD94:
        if (g_PS2glContext.nEvaluatorBits & 0x20)
            return 1;
        break;
    case 0xD95:
        if (g_PS2glContext.nEvaluatorBits & 0x40)
            return 1;
        break;
    case 0xD96:
        if (g_PS2glContext.nEvaluatorBits & 0x80)
            return 1;
        break;
    case 0xD97:
        if (g_PS2glContext.nEvaluatorBits & 0x100)
            return 1;
        break;
    case 0xD98:
        if (g_PS2glContext.nEvaluatorBits & 0x200)
            return 1;
        break;
    case 0xDB0:
        if (g_PS2glContext.nEvaluatorBits & 0x400000)
            return 1;
        break;
    case 0xDB1:
        if (g_PS2glContext.nEvaluatorBits & 0x800000)
            return 1;
        break;
    case 0xDB2:
        if (g_PS2glContext.nEvaluatorBits & 0x1000000)
            return 1;
        break;
    case 0xDB3:
        if (g_PS2glContext.nEvaluatorBits & 0x10000)
            return 1;
        break;
    case 0xDB4:
        if (g_PS2glContext.nEvaluatorBits & 0x20000)
            return 1;
        break;
    case 0xDB5:
        if (g_PS2glContext.nEvaluatorBits & 0x40000)
            return 1;
        break;
    case 0xDB6:
        if (g_PS2glContext.nEvaluatorBits & 0x80000)
            return 1;
        break;
    case 0xDB7:
        if (g_PS2glContext.nEvaluatorBits & 0x100000)
            return 1;
        break;
    case 0xDB8:
        if (g_PS2glContext.nEvaluatorBits & 0x200000)
            return 1;
        break;
    case 0xBA1:
        if (g_PS2glContext.nLightBits & 0x100)
            return 1;
        break;
    case 0xB10:
        if (g_PS2glContext.nEnableBits & 0x1)
            return 1;
        break;
    case 0xB41:
        if (g_PS2glContext.nEnableBits & 0x8)
            return 1;
        break;
    case 0xB42:
        if (g_PS2glContext.nEnableBits & 0x10)
            return 1;
        break;
    case 0xC11:
        if (g_PS2glContext.nEnableBits & 0x20)
            return 1;
        break;
    case 0xB90:
        if (g_PS2glContext.nEnableBits & 0x40)
            return 1;
        break;
    case 0xDE0:
        if (g_PS2glContext.nTextureEnableBits & (g_PS2glContext.iCurTextureSet == 0 ? 0x1 : 0x100))
            return 1;
        break;
    case 0x8513:
        if (g_PS2glContext.nTextureEnableBits & 0x8)
            return 1;
        break;
    case 0x81FB:
        if (g_PS2glContext.nTextureEnableBits & 0x10)
            return 1;
        break;
    case 0xC63:
        if (g_PS2glContext.pCurTexture->nTexGenBits & 0x8)
            return 1;
        break;
    case 0xC62:
        if (g_PS2glContext.pCurTexture->nTexGenBits & 0x8)
            return 1;
        break;
    case 0xC60:
        if (g_PS2glContext.pCurTexture->nTexGenBits & 0x8)
            return 1;
        break;
    case 0xC61:
        if (g_PS2glContext.pCurTexture->nTexGenBits & 0x8)
            return 1;
        break;
    case 0x8076:
        if (g_PS2glContext.nClientEnableBits & (g_PS2glContext.iCurClientTextureSet == 0 ? 0x1 : 0x80))
            return 1;
        break;
    case 0x8079:
        if (g_PS2glContext.nClientEnableBits & 0x2)
            return 1;
        break;
    case 0x8077:
        if (g_PS2glContext.nClientEnableBits & 0x4)
            return 1;
        break;
    case 0x8075:
        if (g_PS2glContext.nClientEnableBits & 0x8)
            return 1;
        break;
    case 0x8078:
        if (g_PS2glContext.nClientEnableBits & (g_PS2glContext.iCurClientTextureSet == 0 ? 0x10 : 0x40))
            return 1;
        break;
    case 0x8074:
        if (g_PS2glContext.nClientEnableBits & 0x20)
            return 1;
        break;
    case 0xF01:
        if (g_PS2glContext.nEnableBits & 0x4000)
            return 1;
        break;
    case 0xF02:
        if (g_PS2glContext.nEnableBits & 0x8000)
            return 1;
        break;
    case 0xF03:
        if (g_PS2glContext.nEnableBits & 0x10000)
            return 1;
        break;
    case 0xF04:
        if (g_PS2glContext.nEnableBits & 0x20000)
            return 1;
        break;
    case 0x3000:
        if (g_PS2glContext.nClipBits & 0x1)
            return 1;
        break;
    case 0x3001:
        if (g_PS2glContext.nClipBits & 0x2)
            return 1;
        break;
    case 0x3002:
        if (g_PS2glContext.nClipBits & 0x4)
            return 1;
        break;
    case 0x3003:
        if (g_PS2glContext.nClipBits & 0x8)
            return 1;
        break;
    case 0x3004:
        if (g_PS2glContext.nClipBits & 0x10)
            return 1;
        break;
    case 0x3005:
        if (g_PS2glContext.nClipBits & 0x20)
            return 1;
        break;
    }
    return 0;
}

void GLI_vShowVignette(char* FileName)
{
    char TempString[1024];
    unsigned char* pBitmap;
    int FileHandle;
    int TexHandle[4];
    unsigned int i;
    unsigned int K;
    float Y;

    sprintf(TempString, "VIG\\%s", FileName);
    FileHandle = CD_OpenFileWithNameConversion(PLD_szPrependGamedataName(TempString));

    if (FileHandle < 0)
        return;

    pBitmap = (unsigned char*)malloc(0x30080);

    PS2glFlush();
    PS2glFinish();

    GLI_vReinitViewport();

    PS2glGenTextures(4, TexHandle);
    PS2glDisable(0xB50);
    PS2glDisable(0xB71);
    PS2glEnable(0xDE1);

    PS2glClearColor(0.0f, 0.0f, 0.0f, 0.0f);
    PS2glClear(0x4000);
    PS2glFlush();
    PS2glFinish();
    PS2auxSwapBuffers();
    PS2glClearColor(0.0f, 0.0f, 0.0f, 0.0f);
    PS2glClear(0x4000);
    PS2glFlush();
    PS2glFinish();
    PS2auxSwapBuffers();
    PS2glClearColor(0.0f, 0.0f, 0.0f, 0.0f);
    PS2glClear(0x4000);
    PS2glFlush();
    PS2glFinish();
    PS2auxSwapBuffers();

    for (K = 0; K < 4; K++)
    {
        CD_Read(FileHandle, (unsigned int)(((int)pBitmap + 0x7F) & ~0x7F), 0x30000);

        PS2glBindTexture(0xDE1, TexHandle[K]);
        PS2glTexImage2D(0xDE1, 0, 0x1907, 0x200, 0x80, 0, 0x1907, 0x1401, (void*)(((int)pBitmap + 0x7F) & ~0x7F));
    }

    PS2glMatrixMode(0x1701);
    PS2glLoadIdentity();
    PS2glOrtho(0.0f, 100.0f, 100.0f, 0.0f, -1.0f, 1.0f);
    PS2glMatrixMode(0x1702);
    PS2glLoadIdentity();
    PS2glMatrixMode(0x1700);
    PS2glLoadIdentity();

    for (i = 0; i < 4; i++)
    {
        Y = 0.0f;

        for (K = 0; K < 4; K++)
        {
            PS2glEnable(0xDE1);

            PS2glBindTexture(0xDE1, TexHandle[K]);

            PS2glTexParameteri(0xDE1, 0x2802, 0x2900);
            PS2glTexParameteri(0xDE1, 0x2803, 0x2900);

            {
                /* block-scoped (absent from the debug locals): keeps Y + fStep
                 * recomputed at each call, as retail does */
                float fStep = 25.0f;

                PS2glBegin(4);
                PS2glColor4f(0.5f, 0.5f, 0.5f, 1.0f);
                PS2glTexCoord2f(0.0f, 0.0f);
                PS2glVertex2f(0.0f, Y);

                PS2glTexCoord2f(1.0f, 0.0f);
                PS2glVertex2f(100.0f, Y);

                PS2glTexCoord2f(1.0f, 1.0f);
                PS2glVertex2f(100.0f, Y + fStep);

                PS2glTexCoord2f(0.0f, 0.0f);
                PS2glVertex2f(0.0f, Y);

                PS2glTexCoord2f(1.0f, 1.0f);
                PS2glVertex2f(100.0f, Y + fStep);

                PS2glTexCoord2f(0.0f, 1.0f);
                PS2glVertex2f(0.0f, Y + fStep);

                PS2glEnd();
            }

            Y += 25.0f;
        }

        PS2glDisable(0xDE1);
        PS2glDisable(0xBE2);
        PS2glFlush();
        PS2glFinish();
        PS2auxSwapBuffers();
    }

    CD_Close(FileHandle);

    PS2auxSwapBuffers();
    PS2auxSwapBuffers();

    free(pBitmap);
    PS2glDeleteTextures(4, TexHandle);
    PS2glDisable(0xDE1);
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\Drivers\PS2GL\Src\u_drawInterf.c lines 349–406 */
/* addr: 0x002b6700  size: 28 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 349
 *   +0x0004 -> line 351
 *   +0x0008 -> line 349
 *   +0x000c -> line 351
 *   +0x0010 -> line 349
 *   +0x0014 -> line 406
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void GLI_vProgressCallBack(unsigned int NbBytesReadThisTime)
{
    g_ProgressSizeHaveRead += NbBytesReadThisTime;
    g_ProgressTime++;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\Drivers\PS2GL\Src\u_drawInterf.c lines 417–459 */
/* addr: 0x002b66b0  size: 80 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 417
 *   +0x0004 -> line 419
 *   +0x0018 -> line 423
 *   +0x001c -> line 424
 *   +0x0020 -> line 448
 *   +0x0028 -> line 450
 *   +0x0030 -> line 452
 *   +0x0038 -> line 455
 *   +0x0044 -> line 459
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void GLI_vSetProgressCallBack(unsigned int SizeToRead)
{
    if (SizeToRead == 0 || CD_ProgressCallBack == 0) {
        g_ProgressSizeToRead = SizeToRead;
        g_ProgressSizeHaveRead = 0;
        g_ProgressTime = 0;
        if (SizeToRead == 0) {
            CD_SetCallBack(NULL);
            return;
        }
        CD_SetCallBack((void*)GLI_vProgressCallBack);
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\Drivers\PS2GL\Src\u_drawInterf.c lines 465–484 */
/* addr: 0x002b6550  size: 340 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 465
 *   +0x0008 -> line 466
 *   +0x0010 -> line 467
 *   +0x002c -> line 469
 *   +0x0030 -> line 467
 *   +0x0040 -> line 469
 *   +0x0044 -> line 467
 *   +0x0054 -> line 468
 *   +0x0058 -> line 467
 *   +0x005c -> line 468
 *   +0x0060 -> line 467
 *   +0x0064 -> line 469
 *   +0x0068 -> line 468
 *   +0x006c -> line 469
 *   +0x0070 -> line 467
 *   +0x0074 -> line 469
 *   +0x0078 -> line 467
 *   +0x007c -> line 469
 *   +0x008c -> line 467
 *   +0x009c -> line 468
 *   +0x00a0 -> line 469
 *   +0x00a4 -> line 468
 *   +0x00a8 -> line 469
 *   +0x00ac -> line 471
 *   +0x00b0 -> line 469
 *   +0x00c0 -> line 471
 *   +0x00c8 -> line 469
 *   +0x00e8 -> line 471
 *   +0x00f0 -> line 472
 *   +0x0108 -> line 473
 *   +0x0110 -> line 474
 *   +0x0124 -> line 476
 *   +0x012c -> line 477
 *   +0x0134 -> line 479
 *   +0x013c -> line 480
 *   +0x0148 -> line 484
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void ClearScreenAfterInit(void)
{
    PS2glDepthMask(1);
    g_PS2glContext.nEnableBits &= ~0x400;
    g_gsContext.TEST_1.ATE = 0;
    g_gsContext.ModFlgs.TEST_1_Modified = 1;
    g_PS2glContext.nLightBits &= ~0x400;
    g_PS2glContext.nEnableBits &= ~0x80;
    g_gsContext.PRMODE.FGE = 0;
    g_gsContext.ModFlgs.PRMODE_Modified = 1;
    *g_PS2glContext.pbFogging = 0;
    PS2glColorMask(1, 1, 1, 1);
    PS2glClearColor(0.0f, 0.0f, 0.0f, 0.0f);
    PS2glClear(0x4100);
    PS2glColorMask(1, 1, 1, 0);
    PS2glFlush();
    PS2glFinish();
    PS2auxSwapBuffers();
    GLI_vShowVignette("UBISOFT.SCR");
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\Drivers\PS2GL\Src\u_drawInterf.c lines 616–616 */
/* addr: 0x002b6540  size: 8 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 616
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void GLI_PrintDebugString(void)
{
    /* TODO: decompile from asm/... */
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\Drivers\PS2GL\Src\u_drawInterf.c lines 1257–1609 */
/* addr: 0x002b6510  size: 40 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 1257
 *   +0x0004 -> line 1277
 *   +0x000c -> line 1257
 *   +0x0010 -> line 1277
 *   +0x001c -> line 1609
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
/* Retail keeps the 0x110 frame for the unused GamedataDir buffer and calls
 * strcpy with jal: built at optimization level 0 with scheduling on, where
 * the frame is laid out before the dead level-menu code is dropped. */
#pragma push
#pragma optimization_level 0
#pragma schedule on
void AskForLevelStart(void)
{
    unsigned int i;
    char GamedataDir[255];
    unsigned int PL;
    unsigned int PR;
    unsigned int PU;
    unsigned int PD;
    unsigned int NbLevels;
    unsigned int chosen;
    int CurrentLevelNum;

    strcpy(g_stEngineStructure.szLevelName, "MENUMAP");
    return;

    sprintf(GamedataDir, "%s", "x");
}
#pragma pop

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\Drivers\PS2GL\Src\u_drawInterf.c lines 1613–1616 */
/* addr: 0x002b64e0  size: 36 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 1613
 *   +0x0008 -> line 1614
 *   +0x0010 -> line 1616
 *   +0x0014 -> line 1615
 *   +0x001c -> line 1616
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
char* AskForLevelStartWithName(void)
{
    AskForLevelStart();
    return g_stEngineStructure.szLevelName;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\Drivers\PS2GL\Src\u_drawInterf.c lines 2025–2026 */
/* addr: 0x002b64d0  size: 16 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 2025
 *   +0x0008 -> line 2026
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void ChangeClippingMode(void)
{
    g_PS2glContext.eClippingFunction = 3;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\Drivers\PS2GL\Src\u_drawInterf.c lines 2101–2223 */
/* addr: 0x002b5e80  size: 1608 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 2101
 *   +0x0020 -> line 2108
 *   +0x0028 -> line 2114
 *   +0x0034 -> line 2116
 *   +0x003c -> line 2117
 *   +0x0044 -> line 2120
 *   +0x004c -> line 2125
 *   +0x0058 -> line 2126
 *   +0x0064 -> line 2130
 *   +0x0068 -> line 2127
 *   +0x0084 -> line 2130
 *   +0x0088 -> line 2127
 *   +0x008c -> line 2126
 *   +0x0090 -> line 2127
 *   +0x0094 -> line 2130
 *   +0x009c -> line 2127
 *   +0x00b8 -> line 2128
 *   +0x00c0 -> line 2127
 *   +0x00c4 -> line 2128
 *   +0x00c8 -> line 2127
 *   +0x00cc -> line 2126
 *   +0x00d4 -> line 2127
 *   +0x00e0 -> line 2128
 *   +0x00e4 -> line 2127
 *   +0x00ec -> line 2128
 *   +0x00f0 -> line 2127
 *   +0x00f8 -> line 2128
 *   +0x00fc -> line 2127
 *   +0x0100 -> line 2128
 *   +0x0104 -> line 2127
 *   +0x0114 -> line 2128
 *   +0x0118 -> line 2127
 *   +0x011c -> line 2128
 *   +0x0120 -> line 2127
 *   +0x0124 -> line 2128
 *   +0x0140 -> line 2127
 *   +0x0144 -> line 2128
 *   +0x0148 -> line 2127
 *   +0x014c -> line 2128
 *   +0x0150 -> line 2127
 *   +0x0158 -> line 2128
 *   +0x016c -> line 2130
 *   +0x0174 -> line 2131
 *   +0x017c -> line 2132
 *   +0x0184 -> line 2133
 *   +0x018c -> line 2134
 *   +0x0194 -> line 2135
 *   +0x01ac -> line 2136
 *   +0x01b4 -> line 2137
 *   +0x01bc -> line 2138
 *   +0x01c4 -> line 2139
 *   +0x01cc -> line 2140
 *   +0x01e4 -> line 2141
 *   +0x01ec -> line 2142
 *   +0x01f4 -> line 2143
 *   +0x01fc -> line 2144
 *   +0x0204 -> line 2146
 *   +0x020c -> line 2149
 *   +0x0228 -> line 2151
 *   +0x023c -> line 2152
 *   +0x0264 -> line 2153
 *   +0x0274 -> line 2155
 *   +0x027c -> line 2156
 *   +0x0284 -> line 2157
 *   +0x02ac -> line 2158
 *   +0x02b4 -> line 2159
 *   +0x02bc -> line 2160
 *   +0x02c4 -> line 2161
 *   +0x02cc -> line 2165
 *   +0x02d0 -> line 2167
 *   +0x02d4 -> line 2170
 *   +0x02e0 -> line 2172
 *   +0x02e8 -> line 2174
 *   +0x02ec -> line 2172
 *   +0x02fc -> line 2174
 *   +0x0300 -> line 2172
 *   +0x0348 -> line 2174
 *   +0x0354 -> line 2176
 *   +0x0364 -> line 2177
 *   +0x0374 -> line 2181
 *   +0x037c -> line 2182
 *   +0x0398 -> line 2183
 *   +0x03a4 -> line 2184
 *   +0x03b0 -> line 2186
 *   +0x03c4 -> line 2187
 *   +0x03d4 -> line 2189
 *   +0x03e4 -> line 2190
 *   +0x03fc -> line 2192
 *   +0x0408 -> line 2193
 *   +0x0414 -> line 2195
 *   +0x0424 -> line 2196
 *   +0x043c -> line 2198
 *   +0x0450 -> line 2199
 *   +0x0464 -> line 2201
 *   +0x046c -> line 2203
 *   +0x0470 -> line 2205
 *   +0x0474 -> line 2203
 *   +0x047c -> line 2205
 *   +0x0488 -> line 2207
 *   +0x0498 -> line 2208
 *   +0x049c -> line 2207
 *   +0x04a0 -> line 2208
 *   +0x04a4 -> line 2207
 *   +0x04b8 -> line 2208
 *   +0x04bc -> line 2207
 *   +0x04c8 -> line 2208
 *   +0x04cc -> line 2207
 *   +0x04d8 -> line 2208
 *   +0x04dc -> line 2207
 *   +0x04e0 -> line 2208
 *   +0x04e4 -> line 2207
 *   +0x04f0 -> line 2208
 *   +0x04f4 -> line 2207
 *   +0x0504 -> line 2208
 *   +0x0508 -> line 2207
 *   +0x050c -> line 2208
 *   +0x0510 -> line 2207
 *   +0x0514 -> line 2208
 *   +0x0518 -> line 2207
 *   +0x051c -> line 2208
 *   +0x0520 -> line 2207
 *   +0x052c -> line 2208
 *   +0x0530 -> line 2207
 *   +0x0534 -> line 2208
 *   +0x0554 -> line 2209
 *   +0x055c -> line 2210
 *   +0x0564 -> line 2211
 *   +0x056c -> line 2213
 *   +0x057c -> line 2214
 *   +0x0584 -> line 2216
 *   +0x058c -> line 2217
 *   +0x0594 -> line 2219
 *   +0x059c -> line 2220
 *   +0x05a8 -> line 2221
 *   +0x0624 -> line 2223
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void GLI_vShowVignetteFromHandle(int FileHandle)
{
    unsigned char* pBitmap;
    int TexHandle[4];
    unsigned int i;
    unsigned int K;
    float Y;

    if (FileHandle < 0)
        return;

    pBitmap = (unsigned char*)malloc(0x30080);

    PS2glFlush();
    PS2glFinish();

    GLI_vReinitViewport();

    PS2glGenTextures(4, TexHandle);
    PS2glDisable(0xB50);
    PS2glDisable(0xB71);
    PS2glEnable(0xDE1);

    PS2glClearColor(0.0f, 0.0f, 0.0f, 0.0f);
    PS2glClear(0x4000);
    PS2glFlush();
    PS2glFinish();
    PS2auxSwapBuffers();
    PS2glClearColor(0.0f, 0.0f, 0.0f, 0.0f);
    PS2glClear(0x4000);
    PS2glFlush();
    PS2glFinish();
    PS2auxSwapBuffers();
    PS2glClearColor(0.0f, 0.0f, 0.0f, 0.0f);
    PS2glClear(0x4000);
    PS2glFlush();
    PS2glFinish();
    PS2auxSwapBuffers();

    for (K = 0; K < 4; K++)
    {
        CD_Read(FileHandle, (unsigned int)(((int)pBitmap + 0x7F) & ~0x7F), 0x30000);

        PS2glBindTexture(0xDE1, TexHandle[K]);
        PS2glTexImage2D(0xDE1, 0, 0x1907, 0x200, 0x80, 0, 0x1907, 0x1401, (void*)(((int)pBitmap + 0x7F) & ~0x7F));
    }

    PS2glMatrixMode(0x1701);
    PS2glLoadIdentity();
    PS2glOrtho(0.0f, 100.0f, 100.0f, 0.0f, -1.0f, 1.0f);
    PS2glMatrixMode(0x1702);
    PS2glLoadIdentity();
    PS2glMatrixMode(0x1700);
    PS2glLoadIdentity();

    for (i = 0; i < 4; i++)
    {
        Y = 0.0f;

        for (K = 0; K < 4; K++)
        {
            PS2glEnable(0xDE1);

            PS2glBindTexture(0xDE1, TexHandle[K]);

            PS2glTexParameteri(0xDE1, 0x2802, 0x2900);
            PS2glTexParameteri(0xDE1, 0x2803, 0x2900);

            {
                /* block-scoped (absent from the debug locals): keeps Y + fStep
                 * recomputed at each call, as retail does */
                float fStep = 25.0f;

                PS2glBegin(4);
                PS2glColor4f(0.5f, 0.5f, 0.5f, 1.0f);
                PS2glTexCoord2f(0.0f, 0.0f);
                PS2glVertex2f(0.0f, Y);

                PS2glTexCoord2f(1.0f, 0.0f);
                PS2glVertex2f(100.0f, Y);

                PS2glTexCoord2f(1.0f, 1.0f);
                PS2glVertex2f(100.0f, Y + fStep);

                PS2glTexCoord2f(0.0f, 0.0f);
                PS2glVertex2f(0.0f, Y);

                PS2glTexCoord2f(1.0f, 1.0f);
                PS2glVertex2f(100.0f, Y + fStep);

                PS2glTexCoord2f(0.0f, 1.0f);
                PS2glVertex2f(0.0f, Y + fStep);

                PS2glEnd();
            }

            Y += 25.0f;
        }

        PS2glDisable(0xDE1);
        PS2glDisable(0xBE2);
        PS2glFlush();
        PS2glFinish();
        PS2auxSwapBuffers();
    }

    CD_Close(FileHandle);

    PS2auxSwapBuffers();
    PS2auxSwapBuffers();

    free(pBitmap);
    PS2glDeleteTextures(4, TexHandle);
    PS2glDisable(0xDE1);
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\Drivers\PS2GL\Src\u_drawInterf.c lines 2229–2238 */
/* addr: 0x002b5e40  size: 64 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 2229
 *   +0x0008 -> line 2233
 *   +0x000c -> line 2229
 *   +0x0010 -> line 2233
 *   +0x001c -> line 2234
 *   +0x002c -> line 2236
 *   +0x0034 -> line 2238
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void GLI_vLoadCarton(char* levelname)
{
    int FileHandle;
    char TempString[512];

    sprintf(TempString, "VIGNETTE\\FRA\\%s.RAW", levelname);
    FileHandle = CD_OpenFileWithNameConversion(PLD_szPrependGamedataName(TempString));

    GLI_vShowVignetteFromHandle(FileHandle);

}

static inline void GLIPS2_vDrawBarQuad(float x0, float y0, float x1, float y1)
{
    PS2glVertex2f(x0, y0);
    PS2glVertex2f(x1, y0);
    PS2glVertex2f(x1, y1);
    PS2glVertex2f(x0, y0);
    PS2glVertex2f(x1, y1);
    PS2glVertex2f(x0, y1);
}







/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\Drivers\PS2GL\Src\u_drawInterf.c lines 2774–2820 */
/* addr: 0x002b57f0  size: 1616 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 2774
 *   +0x0004 -> line 2777
 *   +0x0008 -> line 2774
 *   +0x003c -> line 2777
 *   +0x0044 -> line 2778
 *   +0x004c -> line 2779
 *   +0x0074 -> line 2780
 *   +0x007c -> line 2781
 *   +0x0084 -> line 2782
 *   +0x0088 -> line 2785
 *   +0x008c -> line 2782
 *   +0x00ac -> line 2784
 *   +0x00b0 -> line 2785
 *   +0x00b4 -> line 2787
 *   +0x00b8 -> line 2782
 *   +0x00c8 -> line 2783
 *   +0x00cc -> line 2787
 *   +0x00d0 -> line 2788
 *   +0x00d4 -> line 2782
 *   +0x00e4 -> line 2784
 *   +0x00e8 -> line 2783
 *   +0x00ec -> line 2782
 *   +0x00f0 -> line 2783
 *   +0x00f4 -> line 2782
 *   +0x00fc -> line 2783
 *   +0x0100 -> line 2782
 *   +0x0104 -> line 2783
 *   +0x010c -> line 2782
 *   +0x0118 -> line 2784
 *   +0x011c -> line 2782
 *   +0x0130 -> line 2783
 *   +0x0138 -> line 2782
 *   +0x013c -> line 2784
 *   +0x0140 -> line 2782
 *   +0x0158 -> line 2789
 *   +0x015c -> line 2782
 *   +0x0160 -> line 2789
 *   +0x0164 -> line 2783
 *   +0x0168 -> line 2784
 *   +0x016c -> line 2789
 *   +0x0170 -> line 2783
 *   +0x0178 -> line 2784
 *   +0x019c -> line 2785
 *   +0x01c0 -> line 2786
 *   +0x01c8 -> line 2784
 *   +0x01cc -> line 2786
 *   +0x01d0 -> line 2784
 *   +0x01f8 -> line 2785
 *   +0x01fc -> line 2784
 *   +0x0200 -> line 2785
 *   +0x0204 -> line 2784
 *   +0x0208 -> line 2785
 *   +0x020c -> line 2784
 *   +0x0210 -> line 2785
 *   +0x0214 -> line 2786
 *   +0x021c -> line 2785
 *   +0x022c -> line 2787
 *   +0x0250 -> line 2784
 *   +0x0258 -> line 2787
 *   +0x0284 -> line 2788
 *   +0x029c -> line 2789
 *   +0x02a4 -> line 2790
 *   +0x02ac -> line 2791
 *   +0x02b8 -> line 2792
 *   +0x02c4 -> line 2794
 *   +0x02c8 -> line 2792
 *   +0x02dc -> line 2794
 *   +0x02e4 -> line 2792
 *   +0x02f0 -> line 2794
 *   +0x02f4 -> line 2792
 *   +0x0320 -> line 2794
 *   +0x0328 -> line 2795
 *   +0x0330 -> line 2797
 *   +0x0350 -> line 2799
 *   +0x0358 -> line 2801
 *   +0x0370 -> line 2802
 *   +0x03dc -> line 2803
 *   +0x0448 -> line 2805
 *   +0x0468 -> line 2806
 *   +0x04d4 -> line 2807
 *   +0x0540 -> line 2809
 *   +0x055c -> line 2810
 *   +0x05fc -> line 2816
 *   +0x0604 -> line 2818
 *   +0x060c -> line 2819
 *   +0x0614 -> line 2820
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void GLIPS2_vDisplayFirstLoadingBar(float Percent)
{

    PS2glMatrixMode(0x1701);
    PS2glLoadIdentity();
    PS2glOrtho(0.0f, 100.0f, 100.0f, 0.0f, -1.0f, 1.0f);
    PS2glMatrixMode(0x1700);
    PS2glLoadIdentity();
    g_PS2glContext.nEnableBits &= ~0x800; g_gsContext.TEST_1.ZTE = 1; g_gsContext.ModFlgs.TEST_1_Modified = 1; g_gsContext.TEST_1.ZTST = 1; g_gsContext.ModFlgs.TEST_1_Modified = 1;
    g_PS2glContext.nLightBits &= ~0x200; *(unsigned int*)g_PS2glContext.pnColorMatMasks &= ~1;
    g_PS2glContext.nTextureEnableBits &= (g_PS2glContext.iCurTextureSet == 0) ? ~2 : ~0x200; g_gsContext.PRMODE.TME = (g_PS2glContext.nTextureEnableBits & 0xF) ? 1 : 0; g_gsContext.ModFlgs.PRMODE_Modified = 1;
    g_PS2glContext.nEnableBits &= ~0x400; g_gsContext.TEST_1.ATE = 0; g_gsContext.ModFlgs.TEST_1_Modified = 1;
    g_PS2glContext.nLightBits &= ~0x400;
    g_PS2glContext.nEnableBits &= ~0x80; g_gsContext.PRMODE.FGE = 0; g_gsContext.ModFlgs.PRMODE_Modified = 1; *(unsigned char*)g_PS2glContext.pbFogging = 0;
    g_PS2glContext.bCullfaceChanged = 1; g_PS2glContext.nEnableBits &= ~0x2000;
    PS2glColorMask(1, 1, 1, 1);
    PS2glDepthMask(0);
    PS2glBlendFunc(0x302, 0x303);
    g_PS2glContext.nEnableBits &= ~0x100; g_gsContext.PRMODE.ABE = 0; g_gsContext.ModFlgs.PRMODE_Modified = 1;

    PS2glClearColor(0.0f, 0.0f, 0.0f, 0.0f);
    PS2glClear(0x4100);

    if (Percent > 100.0f)
        Percent = 100.0f;

    {
        float fBorder = 0.5f;

        PS2glBegin(4);

        PS2glColor4f(0.0f, 0.0f, 1.0f, 1.0f);
        GLIPS2_vDrawBarQuad(BAR_POS[0], BAR_POS[1], BAR_POS[2], BAR_POS[1] + fBorder);
        GLIPS2_vDrawBarQuad(BAR_POS[0], BAR_POS[1], BAR_POS[0] + fBorder, BAR_POS[3]);

        PS2glColor4f(0.0f, 0.0f, 0.3f, 1.0f);
        GLIPS2_vDrawBarQuad(BAR_POS[0], BAR_POS[3], BAR_POS[2], BAR_POS[3] - fBorder);
        GLIPS2_vDrawBarQuad(BAR_POS[2] - fBorder, BAR_POS[1], BAR_POS[2], BAR_POS[3]);

        PS2glColor4f(0.0f, 0.0f, 0.75f, 1.0f);
        GLIPS2_vDrawBarQuad(BAR_POS[0] + fBorder, BAR_POS[1] + fBorder, fBorder + (BAR_POS[0] + ((Percent * ((BAR_POS[2] - fBorder) - (BAR_POS[0] + fBorder))) / 100.0f)), BAR_POS[3] - fBorder);
    }

    PS2glEnd();

    PS2glFinish();
    PS2auxSwapBuffers();
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\Drivers\PS2GL\Src\u_drawInterf.c lines 78–80 */
/* addr: 0x002b5790  size: 84 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 78
 *   +0x0014 -> line 79
 *   +0x0020 -> line 80
 *   +0x0024 -> line 79
 *   +0x0044 -> line 80
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
float FRR(float a, float b)
{
    float r;

    return a + (b - a) * (r = (float)rand() / 2147483648.0f);
}
