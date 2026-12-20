/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\IPO\IPO_RLI.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct AI_tdstMind_ AI_tdstMind_;
typedef struct FIL_tdstFileNameList_ FIL_tdstFileNameList_;
typedef struct GLI_tdstLight_ GLI_tdstLight_;
typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct GLI_tdstTexture_ GLI_tdstTexture_;
typedef struct PO_tdstPhysicalObject_ PO_tdstPhysicalObject_;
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
typedef struct tdstObjectsTablesList_ tdstObjectsTablesList_;
typedef struct tdstSectInfo_ tdstSectInfo_;
typedef struct tdstState_ tdstState_;
typedef struct tdstSuperObjectLinks_ tdstSuperObjectLinks_;
typedef union HIE_tduLinkedObject_ HIE_tduLinkedObject_;
typedef struct MTH3D_tdstVector_ MTH3D_tdstVector_;
typedef struct HIE_tdstSuperObject_ HIE_tdstSuperObject_;
typedef struct ISI_tdstColor_ ISI_tdstColor_;
typedef struct LST2_tdstAnchorTotdxHandleToStateOpt LST2_tdstAnchorTotdxHandleToStateOpt;
typedef struct LST2_tdstAnchorTotdxHandleToSubAnimOpt LST2_tdstAnchorTotdxHandleToSubAnimOpt;
typedef struct LST2_tdstAnchorTotdxHandleToObjectsTablesListOpt LST2_tdstAnchorTotdxHandleToObjectsTablesListOpt;
typedef struct tdstFamilyList_ tdstFamilyList_;
typedef struct GEO_tdstDoubledIndex_ GEO_tdstDoubledIndex_;
typedef struct MTH4D_tdstVector_ MTH4D_tdstVector_;
typedef struct MTH4D_tdstMatrix_ MTH4D_tdstMatrix_;
typedef struct MAT_tdstTransformation_ MAT_tdstTransformation_;
typedef struct GLI_tdst2DVertex_ GLI_tdst2DVertex_;
typedef struct GLI_tdstCamera_ GLI_tdstCamera_;
typedef struct tdstNodeCamera_ tdstNodeCamera_;
typedef struct SECT_tdstListOfDNMLights_ SECT_tdstListOfDNMLights_;
typedef struct IPO_tdstInstanciatedPhysicalObject_ IPO_tdstInstanciatedPhysicalObject_;
typedef struct LST2_tdstAnchorTotdxHandleToNodeCameraDyn LST2_tdstAnchorTotdxHandleToNodeCameraDyn;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstDNMLightsDyn LST2_tdstAnchorToSECT_tdxHandleOfElementLstDNMLightsDyn;
typedef struct tdstViewportManagement_ tdstViewportManagement_;
typedef struct tdstSubAnim_ tdstSubAnim_;
typedef struct stInterpolatedPosition stInterpolatedPosition;
typedef struct CINE_tdstChannelLink_ CINE_tdstChannelLink_;
typedef struct LST2_tdstAnchorTotdxHandleToSubAnimInUseDyn LST2_tdstAnchorTotdxHandleToSubAnimInUseDyn;
typedef struct _stTimerCount _stTimerCount;
typedef struct tdstSubAnimInUse_ tdstSubAnimInUse_;
typedef struct tdstCouple_ tdstCouple_;
typedef struct LST2_tdstAnchorToCINE_tdxHandleToChannelLinkDyn LST2_tdstAnchorToCINE_tdxHandleToChannelLinkDyn;
typedef struct LST2_tdstAnchorToWP_tdhGraphNodeDyn LST2_tdstAnchorToWP_tdhGraphNodeDyn;
typedef struct WP_tdstGraph_ WP_tdstGraph_;
typedef struct tdstAChannel_ tdstAChannel_;
typedef union _SND_tduRefEvt _SND_tduRefEvt;
typedef struct HIE_tdstModifierObject_ HIE_tdstModifierObject_;
typedef struct WP_tdstGraphNode_ WP_tdstGraphNode_;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstCharacterDyn LST2_tdstAnchorToSECT_tdxHandleOfElementLstCharacterDyn;
typedef struct tdstLanguageStructure_ tdstLanguageStructure_;
typedef struct GEO_tdstGeometricObject_ GEO_tdstGeometricObject_;
typedef struct tdstPLA_Hierarchy_ tdstPLA_Hierarchy_;
typedef struct LST2_tdstAnchorToCINE_tdxHandleToCineActorDyn LST2_tdstAnchorToCINE_tdxHandleToCineActorDyn;
typedef struct CINE_tdstCine_ CINE_tdstCine_;
typedef struct SECT_tdstListOfSOCharacters_ SECT_tdstListOfSOCharacters_;
typedef struct tdstEngineTimerStructure_ tdstEngineTimerStructure_;
typedef struct CINE_tdstCineActor_ CINE_tdstCineActor_;
typedef struct tdstMorphChannelList_ tdstMorphChannelList_;
typedef struct tdstPLA_DeformationLink_ tdstPLA_DeformationLink_;
typedef struct LST2_tdstAnchorTotdxHandleToFamilyListDyn LST2_tdstAnchorTotdxHandleToFamilyListDyn;
typedef struct LST2_tdstAnchorToCHN_tdxHandleToMorphElementDyn LST2_tdstAnchorToCHN_tdxHandleToMorphElementDyn;
typedef struct SECT_tdstListOfSOSectorsInGraphicInteraction_ SECT_tdstListOfSOSectorsInGraphicInteraction_;
typedef struct tdstPLA_Deformation_ tdstPLA_Deformation_;
typedef struct tdstFrame3d_ tdstFrame3d_;
typedef struct tdst3dData_ tdst3dData_;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstStaticLightsOpt LST2_tdstAnchorToSECT_tdxHandleOfElementLstStaticLightsOpt;
typedef struct SECT_tdstListOfStaticLights_ SECT_tdstListOfStaticLights_;
typedef struct tdstBrain_ tdstBrain_;
typedef struct SECT_tdstListOfSOSectorsInCollisionInteraction_ SECT_tdstListOfSOSectorsInCollisionInteraction_;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstSoundInteractionOpt LST2_tdstAnchorToSECT_tdxHandleOfElementLstSoundInteractionOpt;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstGraphicInteractionOpt LST2_tdstAnchorToSECT_tdxHandleOfElementLstGraphicInteractionOpt;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstCollisionInteractionOpt LST2_tdstAnchorToSECT_tdxHandleOfElementLstCollisionInteractionOpt;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstActivityInteractionOpt LST2_tdstAnchorToSECT_tdxHandleOfElementLstActivityInteractionOpt;
typedef struct LST2_tdstAnchorToSCT_tdxHandleOfLstSoundEventOpt LST2_tdstAnchorToSCT_tdxHandleOfLstSoundEventOpt;
typedef struct SECT_tdstSector_ SECT_tdstSector_;
typedef struct GMT_tdstGameMaterial_ GMT_tdstGameMaterial_;
typedef struct SECT_tdstListOfSOSectorsInSoundInteraction_ SECT_tdstListOfSOSectorsInSoundInteraction_;
typedef struct tdstEngineObject_ tdstEngineObject_;
typedef struct SECT_tdstListOfSOSectorsInActivityInteraction_ SECT_tdstListOfSOSectorsInActivityInteraction_;
typedef struct tdstGraphChainedListNode_ tdstGraphChainedListNode_;
typedef struct stMorphData stMorphData;
typedef struct GEO_tdstParallelBox_ GEO_tdstParallelBox_;
typedef struct SCT_tdstListOfSoundEvent_ SCT_tdstListOfSoundEvent_;
typedef struct LST2_tdstAnchorToCINE_tdxHandleToCineDyn LST2_tdstAnchorToCINE_tdxHandleToCineDyn;
typedef struct tdstElement3d_ tdstElement3d_;
typedef struct CINE_Manager_ CINE_Manager_;
typedef struct tdstEvent_ tdstEvent_;
typedef struct GLD_tdstViewportAttributes_ GLD_tdstViewportAttributes_;
typedef struct GLI_tdstSpecificAttributesFor3D_ GLI_tdstSpecificAttributesFor3D_;
typedef struct LST2_tdstAnchorTotdxHandleToAlwaysActiveCharacterNodeDyn LST2_tdstAnchorTotdxHandleToAlwaysActiveCharacterNodeDyn;
typedef struct LST2_tdstAnchorToMC_tdxHandleToMainCharacterNodeDyn LST2_tdstAnchorToMC_tdxHandleToMainCharacterNodeDyn;
typedef struct tdstEngineStructure_ tdstEngineStructure_;
typedef struct tdstEventInTable_ tdstEventInTable_;
typedef struct GEO_tdstEdge_ GEO_tdstEdge_;
typedef struct tdstAnim3d_ tdstAnim3d_;
typedef struct tdstLipsSynchValue_ tdstLipsSynchValue_;
typedef struct tdstStandardGame_ tdstStandardGame_;
typedef struct MTH3D_tdstMatrix_ MTH3D_tdstMatrix_;
typedef struct GMT_tdstCollideMaterial_ GMT_tdstCollideMaterial_;
typedef struct COL_tdstBoundingSphere_ COL_tdstBoundingSphere_;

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

struct ISI_tdstColor_ {
    short xRed; /* +0x0 */
    short xGreen; /* +0x2 */
    short xBlue; /* +0x4 */
    short xAlpha; /* +0x6 */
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

struct GEO_tdstDoubledIndex_ {
    short a2_xIndex[2]; /* +0x0 */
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

struct tdstNodeCamera_ {
    HIE_tdstSuperObject_* p_stSuperObjectCamera; /* +0x0 */
    tdstNodeCamera_* hNextBrotherDyn; /* +0x4 */
    tdstNodeCamera_* hPrevBrotherDyn; /* +0x8 */
    LST2_tdstAnchorTotdxHandleToNodeCameraDyn* hFatherDyn; /* +0xc */
};

struct SECT_tdstListOfDNMLights_ {
    GLI_tdstLight_* hDNMLights; /* +0x0 */
    SECT_tdstListOfDNMLights_* hNextBrotherDyn; /* +0x4 */
    SECT_tdstListOfDNMLights_* hPrevBrotherDyn; /* +0x8 */
    LST2_tdstAnchorToSECT_tdxHandleOfElementLstDNMLightsDyn* hFatherDyn; /* +0xc */
};

struct IPO_tdstInstanciatedPhysicalObject_ {
    PO_tdstPhysicalObject_* _hPhysicalObject; /* +0x0 */
    void* _hCurrentRadiosity; /* +0x4 */
    void** a_hRadiosity; /* +0x8 */
    HIE_tdstSuperObject_* hPortalCamera; /* +0xc */
    unsigned int ulLastTransitionID; /* +0x10 */
    float fLastRatioUsed; /* +0x14 */
};

struct LST2_tdstAnchorTotdxHandleToNodeCameraDyn {
    tdstNodeCamera_* hFirstElementDyn; /* +0x0 */
    tdstNodeCamera_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
};

struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstDNMLightsDyn {
    SECT_tdstListOfDNMLights_* hFirstElementDyn; /* +0x0 */
    SECT_tdstListOfDNMLights_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
};

struct tdstViewportManagement_ {
    HIE_tdstSuperObject_* hCamera; /* +0x0 */
    HIE_tdstSuperObject_* hTempCamera; /* +0x4 */
    GLI_tdstCamera_* p_stCamera; /* +0x8 */
    unsigned char bValid; /* +0xc */
};

struct tdstSubAnim_ {
    tdstAnim3d_* p_stSubAnim; /* +0x0 */
};

struct stInterpolatedPosition {
    float stRot[4]; /* +0x0 */
    float stRotSca[4]; /* +0x10 */
    MTH3D_tdstVector_ stPos; /* +0x20 */
    MTH3D_tdstVector_ stVecSca; /* +0x2c */
    float xPercent; /* +0x38 */
};

struct CINE_tdstChannelLink_ {
    HIE_tdstSuperObject_* hSPOLinked; /* +0x0 */
    int lIndexOfChannel; /* +0x4 */
    CINE_tdstChannelLink_* hNextBrotherDyn; /* +0x8 */
    CINE_tdstChannelLink_* hPrevBrotherDyn; /* +0xc */
    LST2_tdstAnchorToCINE_tdxHandleToChannelLinkDyn* hFatherDyn; /* +0x10 */
};

struct LST2_tdstAnchorTotdxHandleToSubAnimInUseDyn {
    tdstSubAnimInUse_* hFirstElementDyn; /* +0x0 */
    tdstSubAnimInUse_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
};

struct _stTimerCount {
    unsigned long m_ulLowPart; /* +0x0 */
    unsigned long m_ulHighPart; /* +0x8 */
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

struct tdstCouple_ {
    unsigned short wChild; /* +0x0 */
    unsigned short wFather; /* +0x2 */
};

struct LST2_tdstAnchorToCINE_tdxHandleToChannelLinkDyn {
    CINE_tdstChannelLink_* hFirstElementDyn; /* +0x0 */
    CINE_tdstChannelLink_* hLastElementDyn; /* +0x4 */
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

union _SND_tduRefEvt {
    unsigned int Id; /* +0x0 */
    _SND_tdstBlockEvent* pstPtr; /* +0x0 */
};

struct HIE_tdstModifierObject_ {
    GEO_tdstGeometricObject_* p_stGeometricObject; /* +0x0 */
    int lMulIntensity; /* +0x4 */
    int lAddIntensity; /* +0x8 */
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

struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstCharacterDyn {
    SECT_tdstListOfSOCharacters_* hFirstElementDyn; /* +0x0 */
    SECT_tdstListOfSOCharacters_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
};

struct tdstLanguageStructure_ {
    char szLanguageCode[20]; /* +0x0 */
    char szLanguageText[20]; /* +0x14 */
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

struct tdstPLA_Hierarchy_ {
    unsigned int ulNbOfCouples; /* +0x0 */
    tdstCouple_* d_stCouples; /* +0x4 */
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

struct SECT_tdstListOfSOCharacters_ {
    HIE_tdstSuperObject_* hPointerOfCharacter; /* +0x0 */
    SECT_tdstListOfSOCharacters_* hNextBrotherDyn; /* +0x4 */
    SECT_tdstListOfSOCharacters_* hPrevBrotherDyn; /* +0x8 */
    LST2_tdstAnchorToSECT_tdxHandleOfElementLstCharacterDyn* hFatherDyn; /* +0xc */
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

struct tdstMorphChannelList_ {
    tdstMorphChannelList_* hNextBrotherDyn; /* +0x0 */
    tdstMorphChannelList_* hPrevBrotherDyn; /* +0x4 */
    LST2_tdstAnchorToCHN_tdxHandleToMorphElementDyn* hFatherDyn; /* +0x8 */
    unsigned short uwChannelNumber; /* +0xc */
    short MorphListIndex; /* +0xe */
};

struct tdstPLA_DeformationLink_ {
    unsigned short wChannel1; /* +0x0 */
    unsigned short wBorder1; /* +0x2 */
    unsigned short wChannel2; /* +0x4 */
    unsigned short wBorder2; /* +0x6 */
};

struct LST2_tdstAnchorTotdxHandleToFamilyListDyn {
    tdstFamilyList_* hFirstElementDyn; /* +0x0 */
    tdstFamilyList_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
};

struct LST2_tdstAnchorToCHN_tdxHandleToMorphElementDyn {
    tdstMorphChannelList_* hFirstElementDyn; /* +0x0 */
    tdstMorphChannelList_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
};

struct SECT_tdstListOfSOSectorsInGraphicInteraction_ {
    short wLevelOfDetail; /* +0x0 */
    char cDisplayMode; /* +0x2 */
    HIE_tdstSuperObject_* hPointerOfSectorSO; /* +0x4 */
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

struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstStaticLightsOpt {
    SECT_tdstListOfStaticLights_* hFirstElementOpt; /* +0x0 */
    int lNumberOfElementsOpt; /* +0x4 */
};

struct SECT_tdstListOfStaticLights_ {
    GLI_tdstLight_* hStaticLights; /* +0x0 */
};

struct tdstBrain_ {
    AI_tdstMind_* p_stMind; /* +0x0 */
    GMT_tdstGameMaterial_* hLastCollidedGoThroughMaterial; /* +0x4 */
    unsigned char bWarnMechanicsFlag; /* +0x8 */
    unsigned char bActiveDuringTransition; /* +0x9 */
};

struct SECT_tdstListOfSOSectorsInCollisionInteraction_ {
    HIE_tdstSuperObject_* hPointerOfSectorSO; /* +0x0 */
};

struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstSoundInteractionOpt {
    SECT_tdstListOfSOSectorsInSoundInteraction_* hFirstElementOpt; /* +0x0 */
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

struct LST2_tdstAnchorToSCT_tdxHandleOfLstSoundEventOpt {
    SCT_tdstListOfSoundEvent_* hFirstElementOpt; /* +0x0 */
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

struct GMT_tdstGameMaterial_ {
    int hSoundMaterial; /* +0x0 */
    GMT_tdstCollideMaterial_* hCollideMaterial; /* +0x4 */
};

struct SECT_tdstListOfSOSectorsInSoundInteraction_ {
    HIE_tdstSuperObject_* hPointerOfSectorSO; /* +0x0 */
    int lVolume; /* +0x4 */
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

struct SECT_tdstListOfSOSectorsInActivityInteraction_ {
    HIE_tdstSuperObject_* hPointerOfSectorSO; /* +0x0 */
};

struct tdstGraphChainedListNode_ {
    WP_tdstGraph_* GraphChainedListNodeInfo; /* +0x0 */
    tdstGraphChainedListNode_* p_NextGraphChainedListNode; /* +0x4 */
};

struct stMorphData {
    unsigned short uwChannelNumber; /* +0x0 */
    unsigned short uwFrameNumber; /* +0x2 */
    unsigned char ucNbTarget; /* +0x4 */
    unsigned char ucAlign[3]; /* +0x5 */
    short a_xIndexTargetMT[10]; /* +0x8 */
    unsigned char a_ucMorphingAmountMT[10]; /* +0x1c */
};

struct GEO_tdstParallelBox_ {
    MTH4D_tdstVector_ stMinPoint; /* +0x0 */
    MTH4D_tdstVector_ stMaxPoint; /* +0x10 */
};

struct SCT_tdstListOfSoundEvent_ {
    HIE_tdstSuperObject_* hPointerOfSectorSO; /* +0x0 */
    _SND_tduRefEvt uSoundEvent; /* +0x4 */
};

struct LST2_tdstAnchorToCINE_tdxHandleToCineDyn {
    CINE_tdstCine_* hFirstElementDyn; /* +0x0 */
    CINE_tdstCine_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
};

struct tdstElement3d_ {
    unsigned short wElement : 15; /* bit 0, byte +0x0 */
    unsigned short bf1ActiveStatus : 1; /* bit 15, byte +0x0 */
    unsigned char ucChannelNumber; /* +0x2 */
    unsigned char eTypeOfElement; /* +0x3 */
    unsigned char ucTransparency; /* +0x4 */
    unsigned char ucAnimLevel; /* +0x5 */
};

struct CINE_Manager_ {
    LST2_tdstAnchorToCINE_tdxHandleToCineDyn hCineList; /* +0x0 */
    MAT_tdstTransformation_ gp_stFixedCameraMatrix; /* +0x10 */
    HIE_tdstSuperObject_* gp_stSPOHandleCamera; /* +0x70 */
};

struct tdstEvent_ {
    tdstEventInTable_* p_stfEventInTBL; /* +0x0 */
    unsigned short usEventNumberInTBL; /* +0x4 */
    unsigned short uwFrameNumber; /* +0x6 */
    unsigned short uwChannelNumber; /* +0x8 */
    unsigned short uwIsLocalized; /* +0xa */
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

struct LST2_tdstAnchorTotdxHandleToAlwaysActiveCharacterNodeDyn {
    tdstAlwaysActiveCharacter_* hFirstElementDyn; /* +0x0 */
    tdstAlwaysActiveCharacter_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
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

struct tdstEventInTable_ {
    int p_xEvent; /* +0x0 */
    unsigned char ucTypeOfEvent; /* +0x4 */
    unsigned char ucPriority; /* +0x5 */
    unsigned char ucFirstCall; /* +0x6 */
    unsigned char ucPeriod; /* +0x7 */
    unsigned int u32SemaphoreId; /* +0x8 */
};

struct GEO_tdstEdge_ {
    short xPoints[2]; /* +0x0 */
    MTH3D_tdstVector_ st_VectorPoints[2]; /* +0x4 */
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

struct tdstLipsSynchValue_ {
    char cCode; /* +0x0 */
    float xX; /* +0x4 */
    float xY; /* +0x8 */
    float xZ; /* +0xc */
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

struct MTH3D_tdstMatrix_ {
    MTH3D_tdstVector_ stCol_0; /* +0x0 */
    MTH3D_tdstVector_ stCol_1; /* +0xc */
    MTH3D_tdstVector_ stCol_2; /* +0x18 */
};

struct GMT_tdstCollideMaterial_ {
    short wTypeOfZone; /* +0x0 */
    unsigned short xIdentifier; /* +0x2 */
    MTH3D_tdstVector_ stDirection; /* +0x4 */
    float xCoeff; /* +0x10 */
    unsigned short wTypeForAi; /* +0x14 */
};

struct COL_tdstBoundingSphere_ {
    MTH4D_tdstVector_ stCenterPoint; /* +0x0 */
    float xRadius; /* +0x10 */
};

ISI_tdstColor_* ISI_fn_dGetVertexRLI(void*);
short ISI_fn_xGetNbVertexRLILOD(void*, short);
int ISI_fn_dGetVertexRLILODLightMapU(void*, short);
unsigned char IPO_g_ucNumberOfRLITables;
char IPO_g_cBlockingTransitions = 1;
char IPO_g_cChangeMode;
unsigned int IPO_g_ulCurrentTransitionID;
char IPO_g_cTransitionInProgress;
unsigned int IPO_g_ulChangeDuration;
unsigned int IPO_g_ulCurrentTime;
float IPO_g_fCurrentIncrementRatio;
float IPO_g_fCurrentGlobalRatio;
float IPO_g_fPreviousGlobalRatio;
float IPO_g_fIncrementByMilliSecond;
unsigned char IPO_g_ucCurrentRadiosityIndex;
unsigned char IPO_g_ucNextRadiosityIndex;
unsigned char IPO_g_ucRadiosityIndexToReach;
unsigned char IPO_g_ucRadiosityIndexToAdd;
float IPO_g_fAddWantedRatio;
char* IPO_g_a_szAdditionnalRLITables[10];
int strcasecmp(const char*, const char*);
ISI_tdstColor_ IPO_g_tdstBlack = { 0, 0, 0, 0 };
HIE_tdstSuperObject_* gp_stActualWorld;
tdstEngineStructure_ g_stEngineStructure;

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
PO_tdstPhysicalObject_* IPO_fn_hGetPhysicalObject(IPO_tdstInstanciatedPhysicalObject_* _hInstanciatedPhysicalObject);
void IPO_fn_vSetRadiosityFromIndex(IPO_tdstInstanciatedPhysicalObject_* _hInstanciatedPhysicalObject, char _cRadiosityIndex);
void IPO_fn_vInternalComputeRLI_Add(IPO_tdstInstanciatedPhysicalObject_* _hIPO, float _fRatio, float _fPreviousRatio);
void IPO_fn_vInternalComputeRLI_Normal(IPO_tdstInstanciatedPhysicalObject_* _hIPO, float _fRatio);
inline void IPO_fn_vInternalComputeRLI(IPO_tdstInstanciatedPhysicalObject_* _hIPO, float _fRatio);
void IPO_fn_vComputeRadiosity(IPO_tdstInstanciatedPhysicalObject_* _hIPO);
void IPO_fn_vUpdateAllIPOAfterTransition(HIE_tdstSuperObject_* _hSO);
void IPO_fn_vFrameEndForRLITables(void);
void IPO_fn_vFrameInitForRLITables(void);
void IPO_fn_vSetAddRLITable(char _cIndexToReach, unsigned int _ulChangeDuration, float _fFinalRatio);
void IPO_fn_vSetChangeOfRLITable(char _cIndexToReach, unsigned int _ulChangeDuration, char _cIncrementOrJump);
void IPO_fn_vSetRLITransitionsBlocking(char _cBlocking);
char IPO_fn_bRLITransitionInProgress(void);
unsigned char IPO_fn_ucGetRLITableIndex(char* _szRLITableName);
void IPO_fn_vReInitIPO(HIE_tdstSuperObject_* _hSO);
void IPO_fn_vLevelReInitRLI(void);

static inline float IPO_fn_fGetPreviousRatio(IPO_tdstInstanciatedPhysicalObject_* _hIPO)
{
    if (IPO_g_cChangeMode == 2)
    {
        if (_hIPO->ulLastTransitionID != IPO_g_ulCurrentTransitionID)
            return 0.0f;
        else
            return _hIPO->fLastRatioUsed;
    }
    else if (IPO_g_cChangeMode == 1)
        return 0.0f;
    return 0.0f;
}

static inline int IPO_fn_bIsUpToDate(IPO_tdstInstanciatedPhysicalObject_* _hIPO)
{
    if (_hIPO->ulLastTransitionID != IPO_g_ulCurrentTransitionID)
        return 0;
    if (_hIPO->fLastRatioUsed != IPO_g_fPreviousGlobalRatio)
        return 0;
    return 1;
}

#pragma auto_inline on

#pragma auto_inline reset

#pragma auto_inline on

#pragma auto_inline reset

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\IPO\IPO_RLI.c lines 107–141 */
/* addr: 0x002f3100  size: 208 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 107
 *   +0x0004 -> line 111
 *   +0x0008 -> line 107
 *   +0x0014 -> line 140
 *   +0x0018 -> line 113
 *   +0x001c -> line 115
 *   +0x0020 -> line 111
 *   +0x0024 -> line 117
 *   +0x0028 -> line 119
 *   +0x002c -> line 121
 *   +0x0030 -> line 123
 *   +0x0034 -> line 124
 *   +0x0038 -> line 125
 *   +0x003c -> line 127
 *   +0x0040 -> line 130
 *   +0x0044 -> line 131
 *   +0x0048 -> line 132
 *   +0x004c -> line 133
 *   +0x0050 -> line 136
 *   +0x0054 -> line 140
 *   +0x00bc -> line 141
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */

void IPO_fn_vLevelReInitRLI(void)
{
    IPO_g_cBlockingTransitions = 1;

    IPO_g_cChangeMode = 0;

    IPO_g_ulCurrentTransitionID = 0;

    IPO_g_cTransitionInProgress = 0;

    IPO_g_ulChangeDuration = 0;

    IPO_g_ulCurrentTime = 0;

    IPO_g_fCurrentIncrementRatio = 0.0f;
    IPO_g_fCurrentGlobalRatio = 0.0f;
    IPO_g_fPreviousGlobalRatio = 0.0f;

    IPO_g_fIncrementByMilliSecond = 0.0f;

    IPO_g_ucCurrentRadiosityIndex = 0;
    IPO_g_ucNextRadiosityIndex = 0;
    IPO_g_ucRadiosityIndexToReach = 0;
    IPO_g_ucRadiosityIndexToAdd = 0;

    IPO_g_fAddWantedRatio = 0.0f;

    IPO_fn_vReInitIPO((HIE_tdstSuperObject_*)gp_stActualWorld);
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\IPO\IPO_RLI.c lines 150–183 */
/* addr: 0x002f3000  size: 244 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 150
 *   +0x0014 -> line 155
 *   +0x0020 -> line 157
 *   +0x0090 -> line 158
 *   +0x00a0 -> line 161
 *   +0x00b0 -> line 163
 *   +0x00b4 -> line 166
 *   +0x00bc -> line 169
 *   +0x00c8 -> line 172
 *   +0x00d0 -> line 173
 *   +0x00d4 -> line 174
 *   +0x00dc -> line 183
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
#pragma auto_inline on
void IPO_fn_vReInitIPO(HIE_tdstSuperObject_* _hSO)
{
    IPO_tdstInstanciatedPhysicalObject_* hIPO;
    HIE_tdstSuperObject_* hChild;

    for (hChild = _hSO->hFirstElementDyn; hChild != NULL; hChild = hChild->hNextBrotherDyn)
    {
        IPO_fn_vReInitIPO(hChild);
    }

    if (_hSO->ulTypeOfLinkedObject == 0x20)
    {
        hIPO = _hSO->hLinkedObject.p_stInstanciatedPhysicalObject;

        GLI_vResetVertexColorsForIPO(hIPO);

        if (hIPO->_hCurrentRadiosity)
        {
            IPO_fn_vSetRadiosityFromIndex(hIPO, 0);
            hIPO->fLastRatioUsed = 0.0f;
            hIPO->ulLastTransitionID = -1;
        }
    }
}
#pragma auto_inline reset

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\IPO\IPO_RLI.c lines 212–222 */
/* addr: 0x002f2f70  size: 132 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 212
 *   +0x001c -> line 214
 *   +0x0024 -> line 216
 *   +0x0038 -> line 217
 *   +0x0048 -> line 218
 *   +0x0054 -> line 219
 *   +0x0068 -> line 221
 *   +0x006c -> line 222
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
unsigned char IPO_fn_ucGetRLITableIndex(char* _szRLITableName)
{
    int lI;

    for (lI = 0; lI < IPO_g_ucNumberOfRLITables; lI++)
    {
        if (IPO_g_a_szAdditionnalRLITables[lI] != NULL)
        {
            if (strcasecmp(IPO_g_a_szAdditionnalRLITables[lI], _szRLITableName) == 0)
            {
                return (unsigned char)lI;
            }
        }
    }

    return 0xff;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\IPO\IPO_RLI.c lines 228–228 */
/* addr: 0x002f2f60  size: 8 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 228
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
char IPO_fn_bRLITransitionInProgress(void)
{
    return IPO_g_cTransitionInProgress;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\IPO\IPO_RLI.c lines 234–234 */
/* addr: 0x002f2f50  size: 8 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 234
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void IPO_fn_vSetRLITransitionsBlocking(char _cBlocking)
{
    IPO_g_cBlockingTransitions = _cBlocking;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\IPO\IPO_RLI.c lines 245–290 */
/* addr: 0x002f2d80  size: 452 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 245
 *   +0x000c -> line 248
 *   +0x0028 -> line 249
 *   +0x0030 -> line 251
 *   +0x0048 -> line 254
 *   +0x0058 -> line 255
 *   +0x0078 -> line 257
 *   +0x007c -> line 259
 *   +0x0084 -> line 264
 *   +0x0088 -> line 263
 *   +0x008c -> line 264
 *   +0x0090 -> line 262
 *   +0x0098 -> line 265
 *   +0x00a0 -> line 268
 *   +0x00a4 -> line 271
 *   +0x00ac -> line 276
 *   +0x00b0 -> line 270
 *   +0x00b4 -> line 273
 *   +0x00b8 -> line 274
 *   +0x00bc -> line 268
 *   +0x00c4 -> line 271
 *   +0x00cc -> line 276
 *   +0x00d0 -> line 268
 *   +0x00d4 -> line 276
 *   +0x00dc -> line 277
 *   +0x0130 -> line 279
 *   +0x017c -> line 282
 *   +0x0198 -> line 283
 *   +0x01a4 -> line 289
 *   +0x01a8 -> line 286
 *   +0x01b0 -> line 287
 *   +0x01b4 -> line 289
 *   +0x01bc -> line 290
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void IPO_fn_vSetChangeOfRLITable(char _cIndexToReach, unsigned int _ulChangeDuration, char _cIncrementOrJump)
{
    if (IPO_g_ucNumberOfRLITables == 0)
        return;

    if ((_cIndexToReach >= IPO_g_ucNumberOfRLITables) || (_cIndexToReach < 0))
        return;

    if (IPO_g_cBlockingTransitions && IPO_g_cTransitionInProgress)
        return;

    if (_cIncrementOrJump == 0)
        IPO_g_ucRadiosityIndexToReach = (unsigned char)((IPO_g_ucCurrentRadiosityIndex + _cIndexToReach) % IPO_g_ucNumberOfRLITables);
    else
        IPO_g_ucRadiosityIndexToReach = (unsigned char)_cIndexToReach;

    if (_ulChangeDuration == 0)
    {
        IPO_g_ucNextRadiosityIndex = IPO_g_ucRadiosityIndexToReach;
        IPO_g_fCurrentIncrementRatio = 0.0f;
        IPO_g_fCurrentGlobalRatio = 1.0f;
        IPO_g_ucCurrentRadiosityIndex = IPO_g_ucRadiosityIndexToReach;
    }
    else
    {
        IPO_g_ucNextRadiosityIndex = (unsigned char)((IPO_g_ucCurrentRadiosityIndex + 1) % IPO_g_ucNumberOfRLITables);

        IPO_g_ulChangeDuration = _ulChangeDuration;
        IPO_g_ulCurrentTime = g_stEngineStructure.stEngineTimer.ulCurrentTimerCount - 1;

        IPO_g_fCurrentIncrementRatio = 0.0f;
        IPO_g_fCurrentGlobalRatio = 0.0f;

        if (IPO_g_ucCurrentRadiosityIndex < IPO_g_ucRadiosityIndexToReach)
            IPO_g_fIncrementByMilliSecond = (float)(IPO_g_ucRadiosityIndexToReach - IPO_g_ucCurrentRadiosityIndex) / (float)_ulChangeDuration;
        else
            IPO_g_fIncrementByMilliSecond = (float)(IPO_g_ucRadiosityIndexToReach + (IPO_g_ucNumberOfRLITables - IPO_g_ucCurrentRadiosityIndex)) / (float)_ulChangeDuration;

        if (IPO_g_fIncrementByMilliSecond == 0.0f)
            IPO_g_fIncrementByMilliSecond = 1e-9f;
    }

    IPO_g_cTransitionInProgress = 1;
    IPO_g_cChangeMode = 1;
    IPO_g_ulCurrentTransitionID++;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\IPO\IPO_RLI.c lines 297–336 */
/* addr: 0x002f2c60  size: 284 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 297
 *   +0x000c -> line 300
 *   +0x0028 -> line 301
 *   +0x0030 -> line 303
 *   +0x0048 -> line 306
 *   +0x0060 -> line 310
 *   +0x0064 -> line 312
 *   +0x006c -> line 314
 *   +0x0070 -> line 316
 *   +0x0078 -> line 320
 *   +0x007c -> line 319
 *   +0x0080 -> line 320
 *   +0x0084 -> line 322
 *   +0x0088 -> line 323
 *   +0x008c -> line 320
 *   +0x0090 -> line 325
 *   +0x00d0 -> line 328
 *   +0x00ec -> line 329
 *   +0x00f8 -> line 333
 *   +0x00fc -> line 332
 *   +0x0100 -> line 333
 *   +0x0104 -> line 335
 *   +0x0108 -> line 332
 *   +0x010c -> line 335
 *   +0x0114 -> line 336
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void IPO_fn_vSetAddRLITable(char _cIndexToReach, unsigned int _ulChangeDuration, float _fFinalRatio)
{
    if (IPO_g_ucNumberOfRLITables == 0)
        return;

    if ((_cIndexToReach >= IPO_g_ucNumberOfRLITables) || (_cIndexToReach < 0))
        return;

    if (IPO_g_cBlockingTransitions && IPO_g_cTransitionInProgress)
        return;

    if (_fFinalRatio == 0.0f)
        return;

    IPO_g_ucRadiosityIndexToAdd = (unsigned char)_cIndexToReach;
    IPO_g_fAddWantedRatio = _fFinalRatio;
    if (_ulChangeDuration == 0)
    {
        IPO_g_fCurrentGlobalRatio = _fFinalRatio;
        IPO_g_fIncrementByMilliSecond = 0.0f;
    }
    else
    {
        IPO_g_ulChangeDuration = _ulChangeDuration;
        IPO_g_ulCurrentTime = g_stEngineStructure.stEngineTimer.ulCurrentTimerCount - 1;
        IPO_g_fCurrentIncrementRatio = 0.0f;
        IPO_g_fCurrentGlobalRatio = 0.0f;
        IPO_g_fIncrementByMilliSecond = _fFinalRatio / (float)_ulChangeDuration;
        if (IPO_g_fIncrementByMilliSecond == 0.0f)
            IPO_g_fIncrementByMilliSecond = 1e-9f;
    }

    IPO_g_cTransitionInProgress = 1;
    IPO_g_cChangeMode = 2;
    IPO_g_ulCurrentTransitionID++;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\IPO\IPO_RLI.c lines 346–382 */
/* addr: 0x002f2b40  size: 280 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 346
 *   +0x000c -> line 349
 *   +0x0048 -> line 354
 *   +0x004c -> line 351
 *   +0x0050 -> line 354
 *   +0x0054 -> line 349
 *   +0x005c -> line 352
 *   +0x0064 -> line 351
 *   +0x0068 -> line 354
 *   +0x0070 -> line 356
 *   +0x0090 -> line 358
 *   +0x0098 -> line 359
 *   +0x00a4 -> line 361
 *   +0x00c0 -> line 363
 *   +0x00d4 -> line 367
 *   +0x00dc -> line 368
 *   +0x00ec -> line 370
 *   +0x0100 -> line 375
 *   +0x0108 -> line 377
 *   +0x010c -> line 380
 *   +0x0110 -> line 382
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void IPO_fn_vFrameInitForRLITables(void)
{
    unsigned int ulCurrentTime;
    unsigned int lDelta;
    float fDelta;

    if (IPO_g_cTransitionInProgress)
    {
        ulCurrentTime = g_stEngineStructure.stEngineTimer.ulCurrentTimerCount; lDelta = (int)(ulCurrentTime - IPO_g_ulCurrentTime); fDelta = lDelta >= 0 ? (float)lDelta : (float)((int)((unsigned int)lDelta >> 1) | (lDelta & 1)) + (float)((int)((unsigned int)lDelta >> 1) | (lDelta & 1)); IPO_g_fCurrentIncrementRatio = IPO_g_fIncrementByMilliSecond * fDelta;
        IPO_g_fPreviousGlobalRatio = IPO_g_fCurrentGlobalRatio;
        IPO_g_fCurrentGlobalRatio = IPO_g_fCurrentGlobalRatio + IPO_g_fCurrentIncrementRatio;
        if (IPO_g_cChangeMode == 1)
        {
            if (IPO_g_fCurrentGlobalRatio > 1.0f)
                IPO_g_fCurrentGlobalRatio = 1.0f;
        }
        else if (IPO_g_cChangeMode == 2)
        {
            if (IPO_g_fAddWantedRatio >= 0.0f)
            {
                if (IPO_g_fCurrentGlobalRatio > IPO_g_fAddWantedRatio)
                {
                    IPO_g_fCurrentGlobalRatio = IPO_g_fAddWantedRatio;
                }
            }
            else if (IPO_g_fAddWantedRatio <= 0.0f)
            {
                if (IPO_g_fCurrentGlobalRatio < IPO_g_fAddWantedRatio)
                {
                    IPO_g_fCurrentGlobalRatio = IPO_g_fAddWantedRatio;
                }
            }
        }
        else
        {
            IPO_g_cTransitionInProgress = 0;
        }
        IPO_g_ulCurrentTime = ulCurrentTime;
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\IPO\IPO_RLI.c lines 390–444 */
/* addr: 0x002f2940  size: 500 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 390
 *   +0x0010 -> line 391
 *   +0x001c -> line 398
 *   +0x002c -> line 400
 *   +0x004c -> line 402
 *   +0x0050 -> line 404
 *   +0x0054 -> line 402
 *   +0x0058 -> line 404
 *   +0x0064 -> line 406
 *   +0x0068 -> line 407
 *   +0x0070 -> line 410
 *   +0x0078 -> line 412
 *   +0x0080 -> line 410
 *   +0x0090 -> line 417
 *   +0x0098 -> line 418
 *   +0x00a4 -> line 420
 *   +0x012c -> line 423
 *   +0x0134 -> line 425
 *   +0x0138 -> line 427
 *   +0x0140 -> line 430
 *   +0x0144 -> line 433
 *   +0x0148 -> line 430
 *   +0x014c -> line 433
 *   +0x01d0 -> line 436
 *   +0x01d4 -> line 438
 *   +0x01d8 -> line 439
 *   +0x01dc -> line 441
 *   +0x01e0 -> line 444
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void IPO_fn_vFrameEndForRLITables(void)
{
    char cMustEndTransition;

    if (IPO_g_cTransitionInProgress)
    {
        cMustEndTransition = 0;
        if (IPO_g_cChangeMode == 1)
        {
            if (IPO_g_fCurrentGlobalRatio >= 1.0f)
            {
                IPO_g_ucCurrentRadiosityIndex = IPO_g_ucNextRadiosityIndex;
                if (IPO_g_ucCurrentRadiosityIndex == IPO_g_ucRadiosityIndexToReach)
                {
                    cMustEndTransition = 1;
                }
                else
                {
                    IPO_g_fCurrentGlobalRatio = 0.0f;
                    IPO_g_fCurrentIncrementRatio = 0.0f;
                    IPO_g_ucNextRadiosityIndex = (unsigned char)((IPO_g_ucCurrentRadiosityIndex + 1) % IPO_g_ucNumberOfRLITables);
                }
            }
        }
        else if (IPO_g_cChangeMode == 2)
        {
            cMustEndTransition = (IPO_g_fAddWantedRatio > 0.0f && IPO_g_fCurrentGlobalRatio >= IPO_g_fAddWantedRatio) || (IPO_g_fAddWantedRatio < 0.0f && IPO_g_fCurrentGlobalRatio <= IPO_g_fAddWantedRatio);
        }
        else
        {
            cMustEndTransition = 1;
        }
        if (cMustEndTransition)
        {
            IPO_g_fPreviousGlobalRatio = IPO_g_fCurrentGlobalRatio;
            IPO_fn_vUpdateAllIPOAfterTransition(gp_stActualWorld);
            IPO_g_cChangeMode = 0;
            IPO_g_fCurrentIncrementRatio = 0.0f;
            IPO_g_fCurrentGlobalRatio = 0.0f;
            IPO_g_cTransitionInProgress = 0;
        }
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\IPO\IPO_RLI.c lines 448–467 */
/* addr: 0x002f2760  size: 468 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 448
 *   +0x0014 -> line 453
 *   +0x0020 -> line 455
 *   +0x00b8 -> line 456
 *   +0x00c8 -> line 459
 *   +0x00d8 -> line 461
 *   +0x00dc -> line 464
 *   +0x0118 -> line 465
 *   +0x01bc -> line 467
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
#pragma auto_inline on
void IPO_fn_vUpdateAllIPOAfterTransition(HIE_tdstSuperObject_* _hSO)
{
    IPO_tdstInstanciatedPhysicalObject_* hIPO;
    HIE_tdstSuperObject_* hChild;

    for (hChild = _hSO->hFirstElementDyn; hChild != NULL; hChild = hChild->hNextBrotherDyn)
    {
        IPO_fn_vUpdateAllIPOAfterTransition(hChild);
    }

    if (_hSO->ulTypeOfLinkedObject == 0x20)
    {
        hIPO = _hSO->hLinkedObject.p_stInstanciatedPhysicalObject;

        if (!IPO_fn_bIsUpToDate(hIPO))
            IPO_fn_vInternalComputeRLI(hIPO, IPO_g_fCurrentGlobalRatio);
    }
}
#pragma auto_inline reset

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\IPO\IPO_RLI.c lines 471–477 */
/* addr: 0x002f2680  size: 212 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 471
 *   +0x000c -> line 473
 *   +0x0018 -> line 475
 *   +0x00c4 -> line 477
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void IPO_fn_vComputeRadiosity(IPO_tdstInstanciatedPhysicalObject_* _hIPO)
{
    if (IPO_g_cTransitionInProgress)
    {
        IPO_fn_vInternalComputeRLI(_hIPO, IPO_g_fCurrentGlobalRatio);
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\IPO\IPO_RLI.c lines 482–511 */
/* addr: 0x002f25b0  size: 200 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 482
 *   +0x0004 -> line 483
 *   +0x0008 -> line 482
 *   +0x0010 -> line 483
 *   +0x001c -> line 485
 *   +0x0024 -> line 488
 *   +0x0028 -> line 492
 *   +0x002c -> line 488
 *   +0x0030 -> line 489
 *   +0x0034 -> line 492
 *   +0x003c -> line 496
 *   +0x0044 -> line 497
 *   +0x0050 -> line 499
 *   +0x00a0 -> line 502
 *   +0x00a4 -> line 506
 *   +0x00a8 -> line 502
 *   +0x00ac -> line 503
 *   +0x00b0 -> line 506
 *   +0x00b8 -> line 511
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
inline void IPO_fn_vInternalComputeRLI(IPO_tdstInstanciatedPhysicalObject_* _hIPO, float _fRatio)
{
    if (IPO_g_cChangeMode == 1)
    {
        IPO_fn_vInternalComputeRLI_Normal(_hIPO, _fRatio);

        _hIPO->fLastRatioUsed = IPO_g_fCurrentGlobalRatio;
        _hIPO->ulLastTransitionID = IPO_g_ulCurrentTransitionID;

        GLI_vResetVertexColorsForIPO(_hIPO);
    }
    else if (IPO_g_cChangeMode == 2)
    {
        IPO_fn_vInternalComputeRLI_Add(_hIPO, _fRatio, IPO_fn_fGetPreviousRatio(_hIPO));

        _hIPO->fLastRatioUsed = IPO_g_fCurrentGlobalRatio;
        _hIPO->ulLastTransitionID = IPO_g_ulCurrentTransitionID;

        GLI_vResetVertexColorsForIPO(_hIPO);
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\IPO\IPO_RLI.c lines 516–631 */
/* addr: 0x002f2210  size: 920 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 516
 *   +0x0004 -> line 517
 *   +0x0008 -> line 516
 *   +0x000c -> line 517
 *   +0x0010 -> line 516
 *   +0x0038 -> line 529
 *   +0x003c -> line 517
 *   +0x0040 -> line 529
 *   +0x0048 -> line 531
 *   +0x0054 -> line 536
 *   +0x0088 -> line 541
 *   +0x00b8 -> line 543
 *   +0x00bc -> line 541
 *   +0x00c0 -> line 543
 *   +0x00cc -> line 547
 *   +0x0100 -> line 551
 *   +0x0134 -> line 552
 *   +0x0138 -> line 551
 *   +0x013c -> line 552
 *   +0x0148 -> line 554
 *   +0x014c -> line 552
 *   +0x0150 -> line 554
 *   +0x0170 -> line 555
 *   +0x018c -> line 556
 *   +0x019c -> line 559
 *   +0x01b4 -> line 566
 *   +0x01c8 -> line 571
 *   +0x01dc -> line 591
 *   +0x01e8 -> line 613
 *   +0x01f0 -> line 611
 *   +0x0204 -> line 613
 *   +0x0208 -> line 591
 *   +0x0234 -> line 592
 *   +0x0268 -> line 593
 *   +0x029c -> line 594
 *   +0x02d4 -> line 611
 *   +0x02e8 -> line 613
 *   +0x02fc -> line 616
 *   +0x0318 -> line 618
 *   +0x0320 -> line 622
 *   +0x0324 -> line 629
 *   +0x0328 -> line 622
 *   +0x032c -> line 627
 *   +0x0330 -> line 623
 *   +0x0334 -> line 629
 *   +0x0338 -> line 624
 *   +0x033c -> line 627
 *   +0x0340 -> line 625
 *   +0x0344 -> line 627
 *   +0x0348 -> line 629
 *   +0x034c -> line 627
 *   +0x0350 -> line 629
 *   +0x0364 -> line 630
 *   +0x0368 -> line 631
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void IPO_fn_vInternalComputeRLI_Normal(IPO_tdstInstanciatedPhysicalObject_* _hIPO, float _fRatio)
{
    float fOtherRatio;
    short xCurrentVertex;
    short xNumberOfVertices1;
    short xNumberOfVertices2;
    short xNumberOfVerticesInCurrent;
    ISI_tdstColor_* p_tdstColor1;
    ISI_tdstColor_* p_tdstColor2;
    ISI_tdstColor_* p_tdstUsedColor1;
    ISI_tdstColor_* p_tdstUsedColor2;
    ISI_tdstColor_* p_tdstColorResult;
    float* p_fUV_LM;
    float* p_fUV_LM1;
    float* p_fUV_LM2;

    fOtherRatio = 1.0f - _fRatio;

    if (_hIPO->_hCurrentRadiosity == NULL)
        return;

    p_tdstColorResult = ISI_fn_dGetVertexRLI(_hIPO->_hCurrentRadiosity);
    if (_hIPO->a_hRadiosity[IPO_g_ucCurrentRadiosityIndex])
        p_tdstColor1 = ISI_fn_dGetVertexRLI(_hIPO->a_hRadiosity[IPO_g_ucCurrentRadiosityIndex]);
    else
        p_tdstColor1 = NULL;
    if (_hIPO->a_hRadiosity[IPO_g_ucNextRadiosityIndex])
        p_tdstColor2 = ISI_fn_dGetVertexRLI(_hIPO->a_hRadiosity[IPO_g_ucNextRadiosityIndex]);
    else
        p_tdstColor2 = NULL;

    xNumberOfVerticesInCurrent = ISI_fn_xGetNbVertexRLILOD(_hIPO->_hCurrentRadiosity, 0);
    xNumberOfVertices1 = _hIPO->a_hRadiosity[IPO_g_ucCurrentRadiosityIndex] ? ISI_fn_xGetNbVertexRLILOD(_hIPO->a_hRadiosity[IPO_g_ucCurrentRadiosityIndex], 0) : xNumberOfVerticesInCurrent;
    xNumberOfVertices2 = _hIPO->a_hRadiosity[IPO_g_ucNextRadiosityIndex] ? ISI_fn_xGetNbVertexRLILOD(_hIPO->a_hRadiosity[IPO_g_ucNextRadiosityIndex], 0) : xNumberOfVerticesInCurrent;
    xNumberOfVertices1 = (xNumberOfVertices1 < xNumberOfVertices2) ? xNumberOfVertices1 : xNumberOfVertices2;

    p_fUV_LM1 = (float*)ISI_fn_dGetVertexRLILODLightMapU(_hIPO->a_hRadiosity[IPO_g_ucCurrentRadiosityIndex], 0);
    p_fUV_LM2 = (float*)ISI_fn_dGetVertexRLILODLightMapU(_hIPO->a_hRadiosity[IPO_g_ucNextRadiosityIndex], 0);
    p_fUV_LM = (float*)ISI_fn_dGetVertexRLILODLightMapU(_hIPO->_hCurrentRadiosity, 0);

    for (xCurrentVertex = 0; xCurrentVertex < xNumberOfVertices1; xCurrentVertex++)
    {
        p_tdstUsedColor1 = (p_tdstColor1 == NULL) ? &IPO_g_tdstBlack : &p_tdstColor1[xCurrentVertex];
        p_tdstUsedColor2 = (p_tdstColor2 == NULL) ? &IPO_g_tdstBlack : &p_tdstColor2[xCurrentVertex];

        p_tdstColorResult[xCurrentVertex].xRed = (short)(fOtherRatio * (float)p_tdstUsedColor1->xRed + _fRatio * (float)p_tdstUsedColor2->xRed);
        p_tdstColorResult[xCurrentVertex].xGreen = (short)(fOtherRatio * (float)p_tdstUsedColor1->xGreen + _fRatio * (float)p_tdstUsedColor2->xGreen);
        p_tdstColorResult[xCurrentVertex].xBlue = (short)(fOtherRatio * (float)p_tdstUsedColor1->xBlue + _fRatio * (float)p_tdstUsedColor2->xBlue);
        p_tdstColorResult[xCurrentVertex].xAlpha = (short)(fOtherRatio * (float)p_tdstUsedColor1->xAlpha + _fRatio * (float)p_tdstUsedColor2->xAlpha);

        p_fUV_LM[xCurrentVertex] = fOtherRatio * p_fUV_LM1[xCurrentVertex] + _fRatio * p_fUV_LM2[xCurrentVertex];
    }

    if (xNumberOfVertices1 < xNumberOfVerticesInCurrent)
    {
        for (xCurrentVertex = xNumberOfVertices1; xCurrentVertex < xNumberOfVerticesInCurrent; xCurrentVertex++)
        {
            p_tdstColorResult[xCurrentVertex].xRed = 0;
            p_tdstColorResult[xCurrentVertex].xGreen = 0;
            p_tdstColorResult[xCurrentVertex].xBlue = 0;
            p_tdstColorResult[xCurrentVertex].xAlpha = 0;
            p_fUV_LM[xCurrentVertex] = 0.5f;
        }
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\IPO\IPO_RLI.c lines 637–720 */
/* addr: 0x002f1fa0  size: 620 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 637
 *   +0x0020 -> line 643
 *   +0x0030 -> line 645
 *   +0x004c -> line 646
 *   +0x0058 -> line 650
 *   +0x0068 -> line 651
 *   +0x008c -> line 656
 *   +0x0090 -> line 651
 *   +0x0094 -> line 656
 *   +0x00a0 -> line 658
 *   +0x00a4 -> line 656
 *   +0x00a8 -> line 658
 *   +0x00b0 -> line 660
 *   +0x00c4 -> line 684
 *   +0x00d0 -> line 717
 *   +0x00d8 -> line 684
 *   +0x00dc -> line 694
 *   +0x00e0 -> line 717
 *   +0x00e4 -> line 684
 *   +0x0108 -> line 685
 *   +0x0134 -> line 687
 *   +0x0160 -> line 688
 *   +0x018c -> line 690
 *   +0x01b8 -> line 691
 *   +0x01e4 -> line 693
 *   +0x0210 -> line 694
 *   +0x0238 -> line 717
 *   +0x024c -> line 720
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void IPO_fn_vInternalComputeRLI_Add(IPO_tdstInstanciatedPhysicalObject_* _hIPO, float _fRatio, float _fPreviousRatio)
{
    short xNumberOfVerticesToUse;
    short xNumberOfVerticesInSource;
    short xNumberOfVerticesInCurrent;
    short xCurrentVertex;
    ISI_tdstColor_* p_tdstColor2;
    ISI_tdstColor_* p_tdstColor1;

    if (_hIPO->_hCurrentRadiosity == NULL)
        return;

    if (_hIPO->a_hRadiosity[IPO_g_ucRadiosityIndexToAdd] != NULL)
        p_tdstColor1 = ISI_fn_dGetVertexRLI(_hIPO->a_hRadiosity[IPO_g_ucRadiosityIndexToAdd]);
    else
        return;

    xNumberOfVerticesInCurrent = ISI_fn_xGetNbVertexRLILOD(_hIPO->_hCurrentRadiosity, 0);
    xNumberOfVerticesInSource = ISI_fn_xGetNbVertexRLILOD(_hIPO->a_hRadiosity[IPO_g_ucRadiosityIndexToAdd], 0);

    xNumberOfVerticesToUse = (xNumberOfVerticesInCurrent <= xNumberOfVerticesInSource) ? xNumberOfVerticesInCurrent : xNumberOfVerticesInSource;

    p_tdstColor2 = ISI_fn_dGetVertexRLI(_hIPO->_hCurrentRadiosity);

    for (xCurrentVertex = 0; xCurrentVertex < xNumberOfVerticesToUse; xCurrentVertex++)
    {
        p_tdstColor2[xCurrentVertex].xRed = p_tdstColor2[xCurrentVertex].xRed - (short)(_fPreviousRatio * (float)p_tdstColor1[xCurrentVertex].xRed);
        p_tdstColor2[xCurrentVertex].xRed = p_tdstColor2[xCurrentVertex].xRed + (short)(_fRatio * (float)p_tdstColor1[xCurrentVertex].xRed);

        p_tdstColor2[xCurrentVertex].xGreen = p_tdstColor2[xCurrentVertex].xGreen - (short)(_fPreviousRatio * (float)p_tdstColor1[xCurrentVertex].xGreen);
        p_tdstColor2[xCurrentVertex].xGreen = p_tdstColor2[xCurrentVertex].xGreen + (short)(_fRatio * (float)p_tdstColor1[xCurrentVertex].xGreen);

        p_tdstColor2[xCurrentVertex].xBlue = p_tdstColor2[xCurrentVertex].xBlue - (short)(_fPreviousRatio * (float)p_tdstColor1[xCurrentVertex].xBlue);
        p_tdstColor2[xCurrentVertex].xBlue = p_tdstColor2[xCurrentVertex].xBlue + (short)(_fRatio * (float)p_tdstColor1[xCurrentVertex].xBlue);

        p_tdstColor2[xCurrentVertex].xAlpha = p_tdstColor2[xCurrentVertex].xAlpha - (short)(_fPreviousRatio * (float)p_tdstColor1[xCurrentVertex].xAlpha);
        p_tdstColor2[xCurrentVertex].xAlpha = p_tdstColor2[xCurrentVertex].xAlpha + (short)(_fRatio * (float)p_tdstColor1[xCurrentVertex].xAlpha);
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\IPO\IPO_RLI.c lines 763–849 */
/* addr: 0x002f1c00  size: 920 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 763
 *   +0x0028 -> line 766
 *   +0x0030 -> line 769
 *   +0x0050 -> line 771
 *   +0x005c -> line 774
 *   +0x006c -> line 776
 *   +0x007c -> line 777
 *   +0x0098 -> line 779
 *   +0x009c -> line 777
 *   +0x00a0 -> line 779
 *   +0x00b0 -> line 782
 *   +0x00dc -> line 786
 *   +0x0110 -> line 790
 *   +0x0118 -> line 794
 *   +0x0120 -> line 796
 *   +0x0124 -> line 794
 *   +0x0128 -> line 796
 *   +0x0130 -> line 799
 *   +0x0160 -> line 804
 *   +0x0194 -> line 809
 *   +0x01ac -> line 820
 *   +0x01b0 -> line 813
 *   +0x01b4 -> line 818
 *   +0x01b8 -> line 814
 *   +0x01bc -> line 820
 *   +0x01c0 -> line 815
 *   +0x01c4 -> line 818
 *   +0x01c8 -> line 816
 *   +0x01cc -> line 818
 *   +0x01d0 -> line 820
 *   +0x01d4 -> line 818
 *   +0x01d8 -> line 820
 *   +0x01ec -> line 822
 *   +0x01f4 -> line 827
 *   +0x0200 -> line 830
 *   +0x0204 -> line 827
 *   +0x0208 -> line 830
 *   +0x0214 -> line 833
 *   +0x0228 -> line 835
 *   +0x0248 -> line 844
 *   +0x024c -> line 839
 *   +0x0250 -> line 844
 *   +0x0254 -> line 839
 *   +0x0258 -> line 844
 *   +0x025c -> line 840
 *   +0x0264 -> line 841
 *   +0x026c -> line 842
 *   +0x0270 -> line 844
 *   +0x0318 -> line 835
 *   +0x0328 -> line 846
 *   +0x032c -> line 844
 *   +0x0338 -> line 846
 *   +0x033c -> line 844
 *   +0x034c -> line 846
 *   +0x0350 -> line 844
 *   +0x0354 -> line 846
 *   +0x036c -> line 848
 *   +0x0370 -> line 849
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void IPO_fn_vSetRadiosityFromIndex(IPO_tdstInstanciatedPhysicalObject_* _hInstanciatedPhysicalObject, char _cRadiosityIndex)
{
    GLI_vResetVertexColorsForIPO(_hInstanciatedPhysicalObject);

    if ((_cRadiosityIndex < IPO_g_ucNumberOfRLITables) && (_cRadiosityIndex >= 0))
    {
        if (_hInstanciatedPhysicalObject->a_hRadiosity == NULL)
            return;

        if (_hInstanciatedPhysicalObject->a_hRadiosity[_cRadiosityIndex])
        {
            ISI_tdstColor_* p_tdstColor;
            float* p_fLMU;
            short xCurrentIndex;
            short iNumberOfVerticesInSourceRLI;
            short iNumberOfVerticesInCurrentRLI;

            iNumberOfVerticesInCurrentRLI = ISI_fn_xGetNbVertexRLILOD(_hInstanciatedPhysicalObject->_hCurrentRadiosity, 0);
            iNumberOfVerticesInSourceRLI = ISI_fn_xGetNbVertexRLILOD(_hInstanciatedPhysicalObject->a_hRadiosity[_cRadiosityIndex], 0);

            if (iNumberOfVerticesInCurrentRLI <= iNumberOfVerticesInSourceRLI)
            {
                memcpy(ISI_fn_dGetVertexRLI(_hInstanciatedPhysicalObject->_hCurrentRadiosity), ISI_fn_dGetVertexRLI(_hInstanciatedPhysicalObject->a_hRadiosity[_cRadiosityIndex]), iNumberOfVerticesInCurrentRLI * sizeof(ISI_tdstColor_));

                memcpy((void*)ISI_fn_dGetVertexRLILODLightMapU(_hInstanciatedPhysicalObject->_hCurrentRadiosity, 0), (void*)ISI_fn_dGetVertexRLILODLightMapU(_hInstanciatedPhysicalObject->a_hRadiosity[_cRadiosityIndex], 0), iNumberOfVerticesInCurrentRLI * sizeof(float));
            }
            else
            {
                p_tdstColor = ISI_fn_dGetVertexRLI(_hInstanciatedPhysicalObject->_hCurrentRadiosity);

                p_fLMU = (float*)ISI_fn_dGetVertexRLILODLightMapU(_hInstanciatedPhysicalObject->_hCurrentRadiosity, 0);

                memcpy(ISI_fn_dGetVertexRLI(_hInstanciatedPhysicalObject->_hCurrentRadiosity), ISI_fn_dGetVertexRLI(_hInstanciatedPhysicalObject->a_hRadiosity[_cRadiosityIndex]), iNumberOfVerticesInSourceRLI * sizeof(ISI_tdstColor_));

                memcpy((void*)ISI_fn_dGetVertexRLILODLightMapU(_hInstanciatedPhysicalObject->_hCurrentRadiosity, 0), (void*)ISI_fn_dGetVertexRLILODLightMapU(_hInstanciatedPhysicalObject->a_hRadiosity[_cRadiosityIndex], 0), iNumberOfVerticesInSourceRLI * sizeof(float));

                for (xCurrentIndex = iNumberOfVerticesInSourceRLI; xCurrentIndex < iNumberOfVerticesInCurrentRLI; xCurrentIndex++)
                {
                    p_tdstColor[xCurrentIndex].xRed = 0;
                    p_tdstColor[xCurrentIndex].xGreen = 0;
                    p_tdstColor[xCurrentIndex].xBlue = 0;
                    p_tdstColor[xCurrentIndex].xAlpha = 0;

                    p_fLMU[xCurrentIndex] = 0.5f;
                }
            }
        }
        else
        {
            float* p_fLMU;
            ISI_tdstColor_* p_tdstColor;
            short xNumberOfVertices;
            short xCurrentVertex;

            xNumberOfVertices = ISI_fn_xGetNbVertexRLILOD(_hInstanciatedPhysicalObject->_hCurrentRadiosity, 0);

            p_fLMU = (float*)ISI_fn_dGetVertexRLILODLightMapU(_hInstanciatedPhysicalObject->_hCurrentRadiosity, 0);

            p_tdstColor = ISI_fn_dGetVertexRLI(_hInstanciatedPhysicalObject->_hCurrentRadiosity);

            for (xCurrentVertex = 0; xCurrentVertex < xNumberOfVertices; xCurrentVertex++)
            {
                p_tdstColor[xCurrentVertex].xRed = 0;
                p_tdstColor[xCurrentVertex].xGreen = 0;
                p_tdstColor[xCurrentVertex].xBlue = 0;
                p_tdstColor[xCurrentVertex].xAlpha = 0;
                p_fLMU[xCurrentVertex] = 0.5f;
            }
        }
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\IPO\IPO_RLI.c lines 91–91 */
/* addr: 0x002f1bf0  size: 8 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 91
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
PO_tdstPhysicalObject_* IPO_fn_hGetPhysicalObject(IPO_tdstInstanciatedPhysicalObject_* _hInstanciatedPhysicalObject)
{
    return _hInstanciatedPhysicalObject->_hPhysicalObject;
}
