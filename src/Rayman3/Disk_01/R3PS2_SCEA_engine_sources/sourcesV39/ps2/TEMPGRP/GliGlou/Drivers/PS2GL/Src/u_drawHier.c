/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\Drivers\PS2GL\Src\u_drawHier.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct AI_tdstMind_ AI_tdstMind_;
typedef struct _SND_tdstBlockEvent _SND_tdstBlockEvent;
typedef struct tdstCineinfo_ tdstCineinfo_;
typedef struct tdstCollSet_ tdstCollSet_;
typedef struct tdstComport_ tdstComport_;
typedef struct tdstDynam_ tdstDynam_;
typedef struct tdstMSLight_ tdstMSLight_;
typedef struct tdstMSSound_ tdstMSSound_;
typedef struct tdstMSWay_ tdstMSWay_;
typedef struct tdstMicro_ tdstMicro_;
typedef struct tdstPhysicalCollSet_ tdstPhysicalCollSet_;
typedef struct tdstSectInfo_ tdstSectInfo_;
typedef struct tdstState_ tdstState_;
typedef struct LST2_tdstAnchorToCINE_tdxHandleToCineDyn LST2_tdstAnchorToCINE_tdxHandleToCineDyn;
typedef struct GLI_tdstTexture_ GLI_tdstTexture_;
typedef union HIE_tduLinkedObject_ HIE_tduLinkedObject_;
typedef struct MTH3D_tdstVector_ MTH3D_tdstVector_;
typedef struct HIE_tdstSuperObject_ HIE_tdstSuperObject_;
typedef struct MTH4D_tdstVector_ MTH4D_tdstVector_;
typedef struct GEO_tdstGeometricObject_ GEO_tdstGeometricObject_;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstCharacterDyn LST2_tdstAnchorToSECT_tdxHandleOfElementLstCharacterDyn;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstStaticLightsOpt LST2_tdstAnchorToSECT_tdxHandleOfElementLstStaticLightsOpt;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstDNMLightsDyn LST2_tdstAnchorToSECT_tdxHandleOfElementLstDNMLightsDyn;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstGraphicInteractionOpt LST2_tdstAnchorToSECT_tdxHandleOfElementLstGraphicInteractionOpt;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstCollisionInteractionOpt LST2_tdstAnchorToSECT_tdxHandleOfElementLstCollisionInteractionOpt;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstActivityInteractionOpt LST2_tdstAnchorToSECT_tdxHandleOfElementLstActivityInteractionOpt;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstSoundInteractionOpt LST2_tdstAnchorToSECT_tdxHandleOfElementLstSoundInteractionOpt;
typedef struct LST2_tdstAnchorToSCT_tdxHandleOfLstSoundEventOpt LST2_tdstAnchorToSCT_tdxHandleOfLstSoundEventOpt;
typedef union _SND_tduRefEvt _SND_tduRefEvt;
typedef struct SECT_tdstSector_ SECT_tdstSector_;
typedef struct tdstBrain_ tdstBrain_;
typedef struct SDC_VertexArrays_ SDC_VertexArrays_;
typedef struct PO_tdstPhysicalObject_ PO_tdstPhysicalObject_;
typedef struct tdstEventInTable_ tdstEventInTable_;
typedef struct IPO_tdstInstanciatedPhysicalObject_ IPO_tdstInstanciatedPhysicalObject_;
typedef struct GMT_tdstGameMaterial_ GMT_tdstGameMaterial_;
typedef struct GEO_tdstDoubledIndex_ GEO_tdstDoubledIndex_;
typedef struct COL_tdstBoundingSphere_ COL_tdstBoundingSphere_;
typedef struct tdstAnim3d_ tdstAnim3d_;
typedef struct GEO_tdstElementIndexedTriangles_ GEO_tdstElementIndexedTriangles_;
typedef struct anon_0 anon_0;
typedef struct SECT_tdstListOfSOSectorsInGraphicInteraction_ SECT_tdstListOfSOSectorsInGraphicInteraction_;
typedef struct MOR_stMorphVector_ MOR_stMorphVector_;
typedef struct MTH4D_tdstMatrix_ MTH4D_tdstMatrix_;
typedef struct MAT_tdstTransformation_ MAT_tdstTransformation_;
typedef struct tdstSubAnim_ tdstSubAnim_;
typedef struct LST2_tdstAnchorToCINE_tdxHandleToChannelLinkDyn LST2_tdstAnchorToCINE_tdxHandleToChannelLinkDyn;
typedef struct CINE_tdstCineActor_ CINE_tdstCineActor_;
typedef struct tdstSubAnimInUse_ tdstSubAnimInUse_;
typedef struct tdstPLA_Hierarchy_ tdstPLA_Hierarchy_;
typedef struct tdstPLA_Deformation_ tdstPLA_Deformation_;
typedef struct tdstFrame3d_ tdstFrame3d_;
typedef struct LST2_tdstAnchorTotdxHandleToSubAnimOpt LST2_tdstAnchorTotdxHandleToSubAnimOpt;
typedef struct GEO_tdstColor_ GEO_tdstColor_;
typedef struct anon_9 anon_9;
typedef struct anon_11 anon_11;
typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct _sceDmaTag _sceDmaTag;
typedef struct tagGLprimbuf tagGLprimbuf;
typedef struct LST2_tdstAnchorTotdxHandleToSubAnimInUseDyn LST2_tdstAnchorTotdxHandleToSubAnimInUseDyn;
typedef struct tdstElement3d_ tdstElement3d_;
typedef struct SECT_tdstListOfSOSectorsInCollisionInteraction_ SECT_tdstListOfSOSectorsInCollisionInteraction_;
typedef struct tagListNodeSingle tagListNodeSingle;
typedef struct tagGLlistpool tagGLlistpool;
typedef struct MTH3D_tdstMatrix_ MTH3D_tdstMatrix_;
typedef struct tag_GLtexture tag_GLtexture;
typedef struct tdstEvent_ tdstEvent_;
typedef struct GLI_tdstAnimatedTextureNode_ GLI_tdstAnimatedTextureNode_;
typedef struct tagListNode tagListNode;
typedef struct SECT_tdstListOfSOCharacters_ SECT_tdstListOfSOCharacters_;
typedef struct tag_GLtexture_set tag_GLtexture_set;
typedef struct anon_2 anon_2;
typedef struct anon_5 anon_5;
typedef struct anon_7 anon_7;
typedef struct anon_4 anon_4;
typedef struct tagGsLoadImage tagGsLoadImage;
typedef struct anon_3 anon_3;
typedef struct anon_10 anon_10;
typedef struct anon_13 anon_13;
typedef struct anon_8 anon_8;
typedef struct anon_12 anon_12;
typedef struct anon_6 anon_6;
typedef struct tagGsSetTex tagGsSetTex;
typedef struct tagGLtexname tagGLtexname;
typedef struct tagGLtexblock tagGLtexblock;
typedef struct tagGLtexindex tagGLtexindex;
typedef struct tag_GLlight tag_GLlight;
typedef struct tag_GLmaterial tag_GLmaterial;
typedef struct tagGLArrayInfo tagGLArrayInfo;
typedef struct tagGLcontext tagGLcontext;
typedef struct tdstObjectsTableElement_ tdstObjectsTableElement_;
typedef struct GEO_tdstVisualSet_ GEO_tdstVisualSet_;
typedef struct GLI_tdstZBufferForLight_ GLI_tdstZBufferForLight_;
typedef union GEO_tduVSObject_ GEO_tduVSObject_;
typedef struct LST2_tdstAnchorTotdxHandleToStateOpt LST2_tdstAnchorTotdxHandleToStateOpt;
typedef struct LST2_tdstAnchorTotdxHandleToObjectsTablesListOpt LST2_tdstAnchorTotdxHandleToObjectsTablesListOpt;
typedef struct tdstFamilyList_ tdstFamilyList_;
typedef struct tdstObjectsTablesList_ tdstObjectsTablesList_;
typedef struct stInterpolatedPosition stInterpolatedPosition;
typedef struct tag_GLtexture_image tag_GLtexture_image;
typedef struct SECT_tdstListOfSOSectorsInActivityInteraction_ SECT_tdstListOfSOSectorsInActivityInteraction_;
typedef struct MOR_stMorphObject_ MOR_stMorphObject_;
typedef struct anon_1 anon_1;
typedef struct ACP_tdst2DUVValues_ ACP_tdst2DUVValues_;
typedef struct GLI_tdstLight_ GLI_tdstLight_;
typedef struct SECT_tdstListOfSOSectorsInSoundInteraction_ SECT_tdstListOfSOSectorsInSoundInteraction_;
typedef struct HIE_tdstModifierObject_ HIE_tdstModifierObject_;
typedef struct SECT_tdstListOfDNMLights_ SECT_tdstListOfDNMLights_;
typedef struct LST2_tdstAnchorTotdxHandleToFamilyListDyn LST2_tdstAnchorTotdxHandleToFamilyListDyn;
typedef struct SCT_tdstListOfSoundEvent_ SCT_tdstListOfSoundEvent_;
typedef struct tdstAChannel_ tdstAChannel_;
typedef struct tdst3dData_ tdst3dData_;
typedef struct tdstEngineObject_ tdstEngineObject_;
typedef struct GEO_tdstTripledIndex_ GEO_tdstTripledIndex_;
typedef struct tagstVIFCode tagstVIFCode;
typedef struct tdstCouple_ tdstCouple_;
typedef struct CINE_tdstChannelLink_ CINE_tdstChannelLink_;
typedef struct GEO_tdstParallelBox_ GEO_tdstParallelBox_;
typedef struct SECT_tdstListOfStaticLights_ SECT_tdstListOfStaticLights_;
typedef union unFunction unFunction;
typedef struct tagGLlistnode tagGLlistnode;
typedef struct tagGLlistcalls tagGLlistcalls;
typedef struct ISI_tdstColor_ ISI_tdstColor_;
typedef struct LST2_tdstAnchorToCINE_tdxHandleToCineActorDyn LST2_tdstAnchorToCINE_tdxHandleToCineActorDyn;
typedef struct CINE_tdstCine_ CINE_tdstCine_;
typedef struct tagGLlistdatas tagGLlistdatas;
typedef struct tdstLipsSynchValue_ tdstLipsSynchValue_;
typedef struct GMT_tdstCollideMaterial_ GMT_tdstCollideMaterial_;
typedef struct LST2_tdstAnchorToCHN_tdxHandleToMorphElementDyn LST2_tdstAnchorToCHN_tdxHandleToMorphElementDyn;
typedef struct tdstPLA_DeformationLink_ tdstPLA_DeformationLink_;
typedef struct tagListData tagListData;
typedef struct GEO_tdstEdge_ GEO_tdstEdge_;
typedef struct stMorphData stMorphData;
typedef struct tdstStandardGame_ tdstStandardGame_;
typedef struct tdstMorphChannelList_ tdstMorphChannelList_;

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

struct LST2_tdstAnchorToCINE_tdxHandleToCineDyn {
    CINE_tdstCine_* hFirstElementDyn; /* +0x0 */
    CINE_tdstCine_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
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

struct tdstBrain_ {
    AI_tdstMind_* p_stMind; /* +0x0 */
    GMT_tdstGameMaterial_* hLastCollidedGoThroughMaterial; /* +0x4 */
    unsigned char bWarnMechanicsFlag; /* +0x8 */
    unsigned char bActiveDuringTransition; /* +0x9 */
};

struct SDC_VertexArrays_ {
    unsigned int OptType; /* +0x0 */
    unsigned int NbElements; /* +0x4 */
    GLI_tdstMaterial_** pArrayOfMaterials; /* +0x8 */
    float ** pArrayOfVertexArrays; /* +0xc */
    int pVertexArraySizes; /* +0x10 */
    int pNbTrianglesPerElement; /* +0x14 */
    int pbIsTransparent; /* +0x18 */
    unsigned int FrameDeformed; /* +0x1c */
    int pSDLs; /* +0x20 */
};

struct PO_tdstPhysicalObject_ {
    GEO_tdstVisualSet_* _hVisualSet; /* +0x0 */
    tdstPhysicalCollSet_* _hCollideSet; /* +0x4 */
    COL_tdstBoundingSphere_* _hVisualBoundingVolume; /* +0x8 */
    COL_tdstBoundingSphere_* _hCollideBoundingVolume; /* +0xc */
};

struct tdstEventInTable_ {
    int p_xEvent; /* +0x0 */
    unsigned char ucTypeOfEvent; /* +0x4 */
    unsigned char ucPriority; /* +0x5 */
    unsigned char ucFirstCall; /* +0x6 */
    unsigned char ucPeriod; /* +0x7 */
    unsigned int u32SemaphoreId; /* +0x8 */
};

struct IPO_tdstInstanciatedPhysicalObject_ {
    PO_tdstPhysicalObject_* _hPhysicalObject; /* +0x0 */
    int _hCurrentRadiosity; /* +0x4 */
    int a_hRadiosity; /* +0x8 */
    HIE_tdstSuperObject_* hPortalCamera; /* +0xc */
    unsigned int ulLastTransitionID; /* +0x10 */
    float fLastRatioUsed; /* +0x14 */
};

struct GMT_tdstGameMaterial_ {
    int hSoundMaterial; /* +0x0 */
    GMT_tdstCollideMaterial_* hCollideMaterial; /* +0x4 */
};

struct GEO_tdstDoubledIndex_ {
    short a2_xIndex[2]; /* +0x0 */
};

struct COL_tdstBoundingSphere_ {
    MTH4D_tdstVector_ stCenterPoint; /* +0x0 */
    float xRadius; /* +0x10 */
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

struct GEO_tdstElementIndexedTriangles_ {
    GLI_tdstMaterial_* hVisualMaterial; /* +0x0 */
    short xNbFaces; /* +0x4 */
    short xNbElementUV; /* +0x6 */
    short xNbUVStages; /* +0x8 */
    GEO_tdstTripledIndex_* d_stListOfFacesTripled; /* +0xc */
    GEO_tdstTripledIndex_* d_stListOfFacesTripledIndexUV; /* +0x10 */
    MTH3D_tdstVector_* d_stListOfFacesNormals; /* +0x14 */
    ACP_tdst2DUVValues_* d_stListOfElementUV; /* +0x18 */
    GEO_tdstTripledIndex_* d_stListOfFacesEdges; /* +0x1c */
    GEO_tdstTripledIndex_* d_stListOfFacesAdjacent; /* +0x20 */
    int d_stListOfIndexUsedByThisElement; /* +0x24 */
    short xNumberOfIndexsUsed; /* +0x28 */
    short xIndexOfParallelBox; /* +0x2a */
    unsigned int glDisplayList; /* +0x2c */
    int p_xSpecialValue; /* +0x30 */
    unsigned char bVisibleInPortal; /* +0x34 */
    unsigned int pVertexArrays[4]; /* +0x38 */
};

struct anon_0 {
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

struct SECT_tdstListOfSOSectorsInGraphicInteraction_ {
    short wLevelOfDetail; /* +0x0 */
    char cDisplayMode; /* +0x2 */
    HIE_tdstSuperObject_* hPointerOfSectorSO; /* +0x4 */
};

struct MOR_stMorphVector_ {
    short xVertexIndex; /* +0x0 */
    MTH3D_tdstVector_ stDeformationVector; /* +0x4 */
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

struct LST2_tdstAnchorTotdxHandleToSubAnimOpt {
    tdstSubAnim_* hFirstElementOpt; /* +0x0 */
    int lNumberOfElementsOpt; /* +0x4 */
};

struct GEO_tdstColor_ {
    float xR; /* +0x0 */
    float xG; /* +0x4 */
    float xB; /* +0x8 */
    float xA; /* +0xc */
};

struct anon_9 {
    float stMat[2][2]; /* +0x0 */
    float stTrans[2]; /* +0x10 */
};

struct anon_11 {
    GLI_tdstTexture_* pst_Texture; /* +0x0 */
    char c_Operator; /* +0x4 */
    char c_ColorOperator; /* +0x5 */
    char c_UVSource; /* +0x6 */
    char c_Flags; /* +0x7 */
    unsigned int ulTextureProperties; /* +0x8 */
    anon_9 st_UVStaticPos; /* +0xc */
    anon_9 st_UVDynamicPos; /* +0x24 */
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
    anon_11 a_stMultiMaterial[4]; /* +0x88 */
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
    anon_0 tagGif; /* +0x30 */
    int vData[4]; /* +0x40 */
};

struct LST2_tdstAnchorTotdxHandleToSubAnimInUseDyn {
    tdstSubAnimInUse_* hFirstElementDyn; /* +0x0 */
    tdstSubAnimInUse_* hLastElementDyn; /* +0x4 */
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

struct SECT_tdstListOfSOSectorsInCollisionInteraction_ {
    HIE_tdstSuperObject_* hPointerOfSectorSO; /* +0x0 */
};

struct tagListNodeSingle {
    unsigned int nIndex; /* +0x0 */
    tagListData* pData; /* +0x4 */
};

struct tagGLlistpool {
    unsigned int nFreeIndex; /* +0x0 */
    tagListNodeSingle aSingleIndex[64]; /* +0x4 */
    tagListNode* pFirstNode; /* +0x204 */
    tagListNode* pLastNode; /* +0x208 */
};

struct MTH3D_tdstMatrix_ {
    MTH3D_tdstVector_ stCol_0; /* +0x0 */
    MTH3D_tdstVector_ stCol_1; /* +0xc */
    MTH3D_tdstVector_ stCol_2; /* +0x18 */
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

struct tdstEvent_ {
    tdstEventInTable_* p_stfEventInTBL; /* +0x0 */
    unsigned short usEventNumberInTBL; /* +0x4 */
    unsigned short uwFrameNumber; /* +0x6 */
    unsigned short uwChannelNumber; /* +0x8 */
    unsigned short uwIsLocalized; /* +0xa */
};

struct GLI_tdstAnimatedTextureNode_ {
    GLI_tdstTexture_* p_stTexture; /* +0x0 */
    float xDisplayTime; /* +0x4 */
    GLI_tdstAnimatedTextureNode_* p_stNextDisplayNode; /* +0x8 */
};

struct tagListNode {
    tagListNode* pNext; /* +0x0 */
    unsigned int nIndex; /* +0x4 */
    int iSize; /* +0x8 */
    int apData[1]; /* +0xc */
};

struct SECT_tdstListOfSOCharacters_ {
    HIE_tdstSuperObject_* hPointerOfCharacter; /* +0x0 */
    SECT_tdstListOfSOCharacters_* hNextBrotherDyn; /* +0x4 */
    SECT_tdstListOfSOCharacters_* hPrevBrotherDyn; /* +0x8 */
    LST2_tdstAnchorToSECT_tdxHandleOfElementLstCharacterDyn* hFatherDyn; /* +0xc */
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

struct anon_2 {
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

struct anon_5 {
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

struct anon_7 {
    unsigned long RRW : 12; /* bit 0, byte +0x0 */
    unsigned long pad12 : 20; /* bit 12, byte +0x0 */
    unsigned long RRH : 12; /* bit 32, byte +0x0 */
    unsigned long pad44 : 20; /* bit 44, byte +0x0 */
};

struct anon_4 {
    unsigned long XDR : 2; /* bit 0, byte +0x0 */
    unsigned long pad02 : 62; /* bit 2, byte +0x0 */
};

struct tagGsLoadImage {
    anon_0 gifTag; /* +0x0 */
    anon_2 bitbltbuf; /* +0x10 */
    long bitbltbufaddr; /* +0x18 */
    anon_5 trxpos; /* +0x20 */
    long trxposaddr; /* +0x28 */
    anon_7 trxreg; /* +0x30 */
    long trxregaddr; /* +0x38 */
    anon_4 trxdir; /* +0x40 */
    long trxdiraddr; /* +0x48 */
};

struct anon_3 {
    unsigned long pad00; /* +0x0 */
};

struct anon_10 {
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

struct anon_13 {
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

struct anon_8 {
    unsigned long TBP1 : 14; /* bit 0, byte +0x0 */
    unsigned long TBW1 : 6; /* bit 14, byte +0x0 */
    unsigned long TBP2 : 14; /* bit 20, byte +0x0 */
    unsigned long TBW2 : 6; /* bit 34, byte +0x0 */
    unsigned long TBP3 : 14; /* bit 40, byte +0x0 */
    unsigned long TBW3 : 6; /* bit 54, byte +0x0 */
    unsigned long pad60 : 4; /* bit 60, byte +0x0 */
};

struct anon_12 {
    unsigned long TBP4 : 14; /* bit 0, byte +0x0 */
    unsigned long TBW4 : 6; /* bit 14, byte +0x0 */
    unsigned long TBP5 : 14; /* bit 20, byte +0x0 */
    unsigned long TBW5 : 6; /* bit 34, byte +0x0 */
    unsigned long TBP6 : 14; /* bit 40, byte +0x0 */
    unsigned long TBW6 : 6; /* bit 54, byte +0x0 */
    unsigned long pad60 : 4; /* bit 60, byte +0x0 */
};

struct anon_6 {
    unsigned long WMS : 2; /* bit 0, byte +0x0 */
    unsigned long WMT : 2; /* bit 2, byte +0x0 */
    unsigned long MINU : 10; /* bit 4, byte +0x0 */
    unsigned long MAXU : 10; /* bit 14, byte +0x0 */
    unsigned long MINV : 10; /* bit 24, byte +0x0 */
    unsigned long MAXV : 10; /* bit 34, byte +0x0 */
    unsigned long pad44 : 20; /* bit 44, byte +0x0 */
};

struct tagGsSetTex {
    anon_0 gifTag; /* +0x0 */
    anon_3 texflush; /* +0x10 */
    long texflushaddr; /* +0x18 */
    anon_10 tex0; /* +0x20 */
    long tex0addr; /* +0x28 */
    anon_13 tex1; /* +0x30 */
    long tex1addr; /* +0x38 */
    anon_8 miptbp1; /* +0x40 */
    long miptbp1addr; /* +0x48 */
    anon_12 miptbp2; /* +0x50 */
    long miptbp2addr; /* +0x58 */
    anon_6 clamp; /* +0x60 */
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
    anon_1* pCurParamBegin; /* +0x5ce8 */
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
    anon_0* pGifTagFan; /* +0x6bf8 */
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
    int pnColorMatMasks; /* +0x6c24 */
    int pbFogging; /* +0x6c28 */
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
    anon_0* pGifTagBuf0; /* +0x6c5c */
    anon_0* pGifTagBuf1; /* +0x6c60 */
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

struct tdstObjectsTableElement_ {
    MTH3D_tdstVector_* p_stCustomZoom; /* +0x0 */
    int h_Target; /* +0x4 */
    unsigned int uwChannelNumber; /* +0x8 */
    unsigned short wTypeOfTarget; /* +0xc */
    unsigned char ucPhoneme; /* +0xe */
    unsigned char ucIntensity; /* +0xf */
    unsigned char ucExpression; /* +0x10 */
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

struct tdstObjectsTablesList_ {
    tdstObjectsTableElement_* d_stObjectsTable; /* +0x0 */
    tdstObjectsTableElement_* d_stInitObjectsTable; /* +0x4 */
    unsigned short wNumberOfElement; /* +0x8 */
    unsigned short wZDxUsed; /* +0xa */
};

struct stInterpolatedPosition {
    float stRot[4]; /* +0x0 */
    float stRotSca[4]; /* +0x10 */
    MTH3D_tdstVector_ stPos; /* +0x20 */
    MTH3D_tdstVector_ stVecSca; /* +0x2c */
    float xPercent; /* +0x38 */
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

struct SECT_tdstListOfSOSectorsInActivityInteraction_ {
    HIE_tdstSuperObject_* hPointerOfSectorSO; /* +0x0 */
};

struct MOR_stMorphObject_ {
    GEO_tdstGeometricObject_* hBaseObject; /* +0x0 */
    unsigned int ulNbVectors; /* +0x4 */
    MOR_stMorphVector_* d_stMorphVector; /* +0x8 */
};

struct anon_1 {
    float vObjectBS[4]; /* +0x0 */
    unsigned char bFinalCompile; /* +0x10 */
    unsigned int mode; /* +0x14 */
    tagGLprimbuf* pPrimBuf; /* +0x18 */
};

struct ACP_tdst2DUVValues_ {
    float xU; /* +0x0 */
    float xV; /* +0x4 */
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

struct SECT_tdstListOfSOSectorsInSoundInteraction_ {
    HIE_tdstSuperObject_* hPointerOfSectorSO; /* +0x0 */
    int lVolume; /* +0x4 */
};

struct HIE_tdstModifierObject_ {
    GEO_tdstGeometricObject_* p_stGeometricObject; /* +0x0 */
    int lMulIntensity; /* +0x4 */
    int lAddIntensity; /* +0x8 */
};

struct SECT_tdstListOfDNMLights_ {
    GLI_tdstLight_* hDNMLights; /* +0x0 */
    SECT_tdstListOfDNMLights_* hNextBrotherDyn; /* +0x4 */
    SECT_tdstListOfDNMLights_* hPrevBrotherDyn; /* +0x8 */
    LST2_tdstAnchorToSECT_tdxHandleOfElementLstDNMLightsDyn* hFatherDyn; /* +0xc */
};

struct LST2_tdstAnchorTotdxHandleToFamilyListDyn {
    tdstFamilyList_* hFirstElementDyn; /* +0x0 */
    tdstFamilyList_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
};

struct SCT_tdstListOfSoundEvent_ {
    HIE_tdstSuperObject_* hPointerOfSectorSO; /* +0x0 */
    _SND_tduRefEvt uSoundEvent; /* +0x4 */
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

struct GEO_tdstTripledIndex_ {
    short a3_xIndex[3]; /* +0x0 */
};

struct tagstVIFCode {
    unsigned short IMMEDIATE; /* +0x0 */
    unsigned char NUM; /* +0x2 */
    unsigned char CMD; /* +0x3 */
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

struct GEO_tdstParallelBox_ {
    MTH4D_tdstVector_ stMinPoint; /* +0x0 */
    MTH4D_tdstVector_ stMaxPoint; /* +0x10 */
};

struct SECT_tdstListOfStaticLights_ {
    GLI_tdstLight_* hStaticLights; /* +0x0 */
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

struct tagGLlistcalls {
    tagGLlistcalls* pNext; /* +0x0 */
    unsigned int cbCalls; /* +0x4 */
    tagGLlistnode aNodes[1]; /* +0x8 */
};

struct ISI_tdstColor_ {
    short xRed; /* +0x0 */
    short xGreen; /* +0x2 */
    short xBlue; /* +0x4 */
    short xAlpha; /* +0x6 */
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

struct tagGLlistdatas {
    tagGLlistdatas* pNext; /* +0x0 */
    int apData[3]; /* +0x4 */
};

struct tdstLipsSynchValue_ {
    char cCode; /* +0x0 */
    float xX; /* +0x4 */
    float xY; /* +0x8 */
    float xZ; /* +0xc */
};

struct GMT_tdstCollideMaterial_ {
    short wTypeOfZone; /* +0x0 */
    unsigned short xIdentifier; /* +0x2 */
    MTH3D_tdstVector_ stDirection; /* +0x4 */
    float xCoeff; /* +0x10 */
    unsigned short wTypeForAi; /* +0x14 */
};

struct LST2_tdstAnchorToCHN_tdxHandleToMorphElementDyn {
    tdstMorphChannelList_* hFirstElementDyn; /* +0x0 */
    tdstMorphChannelList_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
};

struct tdstPLA_DeformationLink_ {
    unsigned short wChannel1; /* +0x0 */
    unsigned short wBorder1; /* +0x2 */
    unsigned short wChannel2; /* +0x4 */
    unsigned short wBorder2; /* +0x6 */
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

struct tdstMorphChannelList_ {
    tdstMorphChannelList_* hNextBrotherDyn; /* +0x0 */
    tdstMorphChannelList_* hPrevBrotherDyn; /* +0x4 */
    LST2_tdstAnchorToCHN_tdxHandleToMorphElementDyn* hFatherDyn; /* +0x8 */
    unsigned short uwChannelNumber; /* +0xc */
    short MorphListIndex; /* +0xe */
};

unsigned int GLI_g_StaticVertexArraySizePrevision;
unsigned int GLI_NbSDLFaces;
int GLI_g_CurrentPriority;
float GLI_g_NearValue = 0.4f;
float GLI_g_FarValue = 2048.0f;
unsigned int GLI_g_ForceDestructAllSDLs;
int GLI_g_DesinitAlways;
unsigned int GLI_g_DMAObjectWasRejected;
unsigned int GLI_g_DMA_PreparingOpaque;
unsigned int GLI_g_DMA_DrawingAllNZ;
unsigned int GLI_g_DMA_SomethingWasDrawn;
int DoingMainSector;
unsigned int GLI_g_NumberInList;
unsigned int GLI_g_DrawingSPO;
float GLI_g_SPOMATRIX_Dummy[16] = {
    1.0f, 2.0f, 3.0f, 4.0f,
    5.0f, 6.0f, 7.0f, 8.0f,
    9.0f, 10.0f, 11.0f, 12.0f,
    13.0f, 14.0f, 15.0f, 16.0f
};
float GLI_g_TEXTUREMATRIX_Dummy[16] = {
    1.0f, 2.0f, 3.0f, 0.0f,
    5.0f, 6.0f, 7.0f, 0.0f,
    9.0f, 10.0f, 11.0f, 0.0f,
    0.0f, 0.0f, 0.0f, 0.0f
};
unsigned int GLI_g_LatestHadAChrome;
int G_pSO;
unsigned int hCurrentSDL;
int g_TextMatrixIsIdentity;
unsigned int GLI_g_bChromeEffectOnThisLayer;
unsigned int GLI_g_ThisLayerHasScrolling;
int GLI_g_HasLightMap;
int GLI_g_HasVertexTransparency;
unsigned int GLI_g_CurrentStage;
tagGLcontext g_PS2glContext;
int GLI_BIG_GLOBALS_p_stObj;
int g_p_stLightMapUForNextObjectToDraw;
int g_p_stCurrentMatrix;
int HIE_g_hCurrentMatrix;
int HIE_g_a_hMatrixStack[50];
int HIE_g_lNbMatrixInStack;
int GLI_BIG_GLOBALS_xFogIsOn;
char GLI_cGlobalFogIsOn;
int gp_stActualWorld;
unsigned int GLI_g_FrameNumber;
HIE_tdstSuperObject_* Global_CharacterModuleBeingDisplayed;
int g_p_hHandleOfGeometricShadowObject[10];
short g_p_hHandleOfElementForShadow[10];
int gp_stInactiveDynamicWorld;
int gp_stDynamicWorld;
int GLI_g_hVAContainer;
float g_fFogColor[4];
unsigned int GLI_g_CurrentSDLFogColor;
float GLI_g_OOStartMinusEnd;
float g_fFogStart;
float g_fFogEnd;
int GLI_g_ChristianSlaterMode;
float GLI_BIG_GLOBALS_xGlobalAlpha;
unsigned int NbVerticesToProcessWithoutStrips;
unsigned int NbVerticesToProcessWithStrips;
unsigned int TotalVertexArraySizeWithStrips;
unsigned int TotalVertexArraySizeWithoutStrips;
int GLI_gs_lBackGroundColor;
float GLI_g_fCurrentCameraxAngle;
float GLI_g_fCurrentCameraRatio;
unsigned int GLI_g_MustBlocIn30FPS;

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void GLI_vDisplayLogo(void);
void GLI_vDMABufferDrawEIT(GEO_tdstGeometricObject_* pObj, GEO_tdstElementIndexedTriangles_* p_stEIT, ISI_tdstColor_* pRLIs, unsigned int Index);
void GLI_vDMABufferDrawEITWithStrips(GEO_tdstGeometricObject_* pObj, GEO_tdstElementIndexedTriangles_* p_stEIT, ISI_tdstColor_* pRLIs, unsigned int Index);
int GLI_vDMAObjectIsCompliant(GEO_tdstGeometricObject_* pObj);
void GLI_vDMAPreparePO();
int IPO_fn_hGetRadiosity(IPO_tdstInstanciatedPhysicalObject_* _hInstanciatedPhysicalObject);
void IPO_fn_vComputeRadiosity(IPO_tdstInstanciatedPhysicalObject_* _hIPO);
ISI_tdstColor_* ISI_fn_dGetVertexRLILOD(void* _hISI, short _xNumISILOD);
int ISI_fn_dGetVertexRLILODLightMapU(void* _hISI, short _xNumISILOD);
void GLI_g_CheckForFire(GEO_tdstGeometricObject_* pObj);
void FireFx_vAddObject(MTH3D_tdstVector_* pPosition, GLI_tdstMaterial_* hVisualMaterial, GEO_tdstGeometricObject_* pObj);
char* strupr(char*);
char* strstr(const char*, const char*);
void GrassFx_vCreateEffectFromObjectAndEIT(GEO_tdstGeometricObject_* pObj, GEO_tdstElementIndexedTriangles_* p_stEIT);
void WaterFx_vAddObjectEIT(GEO_tdstGeometricObject_* pObj, GEO_tdstElementIndexedTriangles_* p_stEIT);
#define M_MIN(a, b) ((a) < (b) ? (a) : (b))
void GLI_vDMABufferParseTreeForThisSector(HIE_tdstSuperObject_* pSO);
void GLI_vDMABufferParseTree(HIE_tdstSuperObject_* pSO);
void GLI_vUpdateFogFromSector(SECT_tdstSector_* hSectorObject);
void GLI_fn_vApplyChangesToObjectVerticesAndUvs(GEO_tdstGeometricObject_* _p_stObj);
void GLI_vApplyChangesToObjectVertices(GEO_tdstGeometricObject_* p_stObject);
void GLI_vSetObjectDeformed(GEO_tdstGeometricObject_* pObj);
void GLI_xSetUpdateGeometricForMaterialCoefChange(void);
void GLI_vResetVertexColorsForIPO(void);
void GLI_vCleanAllSDLs(void);
void GLI_vCleanAllSpecificData(void);
void GLI_fnv_CleanAlwaysSO(HIE_tdstSuperObject_* h_SuperObject);
void GLI_vCleanDispTemporaryDataSPO(HIE_tdstSuperObject_* _hSprObj);
void GLI_PS2GL_CleanSpecifForPO(PO_tdstPhysicalObject_* PO);
int GLI_fn_vInitGeometricObjectFromArray(GEO_tdstGeometricObject_* pObj);
void GLI_DRV_vFreeVertexBuffersForElementsInObject(GEO_tdstGeometricObject_* pObj);
void GLI_vCleanGeoObj(GEO_tdstGeometricObject_* pObj);
void GLI_PS2GL_PrepareSpecificDataForSPO(HIE_tdstSuperObject_* _hSO);
void GLI_vInspectObjectForShadow(GEO_tdstGeometricObject_* p_stObj);
void GLI_PS2GL_BuildSpecifForPO(PO_tdstPhysicalObject_* PO);
void BuildAllSDLs(void);

void GLI_vCleanDispTemporaryDataSPO(HIE_tdstSuperObject_* h_SuperObject);
void GLI_vCleanGeoObj(GEO_tdstGeometricObject_* pObj);
void GLI_vInspectObjectForShadow(GEO_tdstGeometricObject_* p_stObj);
void GLI_PS2GL_BuildSpecifForPO(PO_tdstPhysicalObject_* PO);
void GLI_PS2GL_CleanSpecifForPO(PO_tdstPhysicalObject_* PO);
GEO_tdstVisualSet_* PO_fn_hGetVisualSet(PO_tdstPhysicalObject_* hPhysicalObject);
void HIE_fn_vPushMatrix(HIE_tdstSuperObject_* pSO);
void GLI_vUpdateFogFromSector(SECT_tdstSector_* hSectorObject);
void GLI_vDMABufferParseTreeForThisSector(HIE_tdstSuperObject_* pSO);
void GLI_vDMABufferParseTree(HIE_tdstSuperObject_* pSO);
void GLI_vFogOn(void);
void GLI_vSetFog2(float xBlendStart, float xDepthStart, float xBlendEnd, float xDepthEnd, float xInfinite, GEO_tdstColor_* p_stFogColor);
unsigned short GLI_lGetLightType(GLI_tdstLight_* p_stLight);
void GLI_xGetLightColor(GLI_tdstLight_* p_stLight, GEO_tdstColor_* p_stColor);
float GLI_fn_xFogGetBlendNear(GLI_tdstLight_* p_stLight);
float GLI_fn_xFogGetNear(GLI_tdstLight_* p_stLight);
float GLI_fn_xFogGetBlendFar(GLI_tdstLight_* p_stLight);
float GLI_fn_xFogGetFar(GLI_tdstLight_* p_stLight);
float GLI_fn_xFogGetInfinite(GLI_tdstLight_* p_stLight);
unsigned int SDL_GetNew(void);
void SDL_Start(unsigned int hSDL);
void SDL_End(unsigned int hSDL);
void SDL_SetNbFaces(unsigned int hSDL, unsigned int NbFaces);
void SDL_Preprocess(unsigned int hSDL);
void SDL_Destroy(unsigned int* phSDL);
void PS2glDisable(unsigned int cap);

void PS2glTexParameteri(unsigned int target, unsigned int pname, int param);
void HIE_fn_vInitMatrixStack(void);

void BuildAllSDLs(void)
{
    GLI_BIG_GLOBALS_xGlobalAlpha = 1.0f;

    if (GLI_g_ChristianSlaterMode)
    {
        PS2glTexParameteri(0xDE1, 0x2800, 0x2600);
        PS2glTexParameteri(0xDE1, 0x2801, 0x2600);
        PS2glTexParameteri(0xDE1, 0x2800, 0x2600);
        PS2glTexParameteri(0xDE1, 0x2801, 0x2600);
    }
    else
    {
        PS2glTexParameteri(0xDE1, 0x2800, 0x2601);
        PS2glTexParameteri(0xDE1, 0x2801, 0x2701);
    }
    g_PS2glContext.uiStaticDisplayListMaxSize = 30000;

    GLI_g_StaticVertexArraySizePrevision = 0; HIE_fn_vInitMatrixStack(); GLI_g_DMA_PreparingOpaque = 1; GLI_vDMABufferParseTree((HIE_tdstSuperObject_*)gp_stActualWorld); GLI_g_DMA_PreparingOpaque = 0; GLI_vDMABufferParseTree((HIE_tdstSuperObject_*)gp_stActualWorld);

    g_PS2glContext.uiStaticDisplayListMaxSize = 5000;
}

void GLI_PS2GL_BuildSpecifForPO(PO_tdstPhysicalObject_* PO)
{
    GEO_tdstElementIndexedTriangles_* p_stEIT;
    GEO_tdstVisualSet_* hVisualSet;
    short xNbLodDefinitions;
    short i;
    GEO_tdstGeometricObject_* pObj;
    int j;

    if (PO == NULL) {
        return;
    }
    hVisualSet = PO->_hVisualSet;
    if (hVisualSet == NULL) {
        return;
    }
    xNbLodDefinitions = hVisualSet->xNbLodDefinitions;
    if (xNbLodDefinitions == 0) {
        xNbLodDefinitions = 1;
    }
    for (i = 0; i < xNbLodDefinitions; i++) {
        pObj = hVisualSet->d_p_stLodDefinitions[i].p_stGeometricObject;
        if (pObj != NULL) {
            pObj->glDisplayList = 0;
            pObj->bIsStatic = 0;
            GLI_BIG_GLOBALS_p_stObj = (int)pObj;
            for (j = 0; j < pObj->xNbElements; j++) {
                if (((short*)pObj->d_xListOfElementsTypes)[j] != 1) {
                    continue;
                }
                p_stEIT = ((GEO_tdstElementIndexedTriangles_**)pObj->d_stListOfElements)[j];
                if (p_stEIT == NULL) {
                    continue;
                }
                p_stEIT->glDisplayList = 0;
            }
        }
    }
}

/* Retail inlines this helper (one line-map entry for the whole test); name not recovered. */
inline int GLI_bIsShadowMaterial(GLI_tdstMaterial_* hMat)
{
    if (hMat != NULL && (hMat->lMaterialAdditionnalType & 8))
        return 1;
    return 0;
}

unsigned char MNC_fn_bGetPointerInfo(void* _pvAddress, int* _piAreaId, int* _piOffset);
unsigned char GAM_fn_bIsEngineInFixMode(void);
void GAM_fn_vSetEngineInFixMode(void);
void GAM_fn_vSetEngineInLevelMode(void);
void GLI_vComputeEdges(void);

void GLI_vInspectObjectForShadow(GEO_tdstGeometricObject_* p_stObj)
{
    short xElementCounter;
    unsigned int HasShadowLOD;
    unsigned char bBTLevel;
    int iAreaId;
    int iOffset;

    HasShadowLOD = 0;
    for (xElementCounter = 0; xElementCounter < p_stObj->xNbElements; xElementCounter++) {
        if (((short*)p_stObj->d_xListOfElementsTypes)[xElementCounter] == 1) {
            GLI_tdstMaterial_* hMat = ((GEO_tdstElementIndexedTriangles_**)p_stObj->d_stListOfElements)[xElementCounter]->hVisualMaterial;
            if (GLI_bIsShadowMaterial(hMat)) {
                HasShadowLOD = 1;
            }
        }
    }
    if (HasShadowLOD) {
        GLI_BIG_GLOBALS_p_stObj = (int)p_stObj;
        if (p_stObj->d_stListOfEdgesDI == NULL) {
            iAreaId = 1;
            bBTLevel = 0;
            MNC_fn_bGetPointerInfo(p_stObj, &iAreaId, &iOffset);
            if (iAreaId == 0 && !GAM_fn_bIsEngineInFixMode()) {
                GAM_fn_vSetEngineInFixMode();
                bBTLevel = 1;
            }
            GLI_vComputeEdges();
            if (bBTLevel) {
                GAM_fn_vSetEngineInLevelMode();
            }
        }
    }
}

void GLI_PS2GL_PrepareSpecificDataForSPO(HIE_tdstSuperObject_* _hSO)
{
    tdstObjectsTableElement_* p_ObjectsTableElement;
    tdstEngineObject_* p_stCharacter;
    GEO_tdstVisualSet_* hVisualSet;
    int i;
    SECT_tdstSector_* hSectorObject;
    tdst3dData_* p_st3dData;
    short iNbElement;
    int iNbLod;
    int iOffset;
    PO_tdstPhysicalObject_* PO;
    IPO_tdstInstanciatedPhysicalObject_* hIPO;
    tdstObjectsTablesList_* p_stObjectTable;
    HIE_tdstSuperObject_* hChild;

    if (_hSO != NULL) {
        iNbElement = 0;
        hChild = _hSO->hFirstElementDyn;
        if (hChild != NULL) {
            do {
                GLI_PS2GL_PrepareSpecificDataForSPO(hChild);
                hChild = hChild->hNextBrotherDyn;
                iNbElement++;
            } while (hChild != NULL);
        }
    if (_hSO->ulTypeOfLinkedObject == 2) {
        if (_hSO != NULL) {
            p_stCharacter = _hSO->hLinkedObject.p_stCharacter;
            if (p_stCharacter != NULL) {
                p_st3dData = p_stCharacter->h_3dData;
                if (p_st3dData != NULL) {
                    p_stObjectTable = p_st3dData->h_CurrentObjectsTable;
                    if (p_stObjectTable != NULL) {
                        {
                            if (p_stObjectTable->wNumberOfElement != 0) {
                                p_ObjectsTableElement = p_stObjectTable->d_stObjectsTable;
                            }
                            for (iNbElement = 0; iNbElement < p_stObjectTable->wNumberOfElement; iNbElement++) {
                                if (p_ObjectsTableElement->wTypeOfTarget == 0) {
                                    hVisualSet = PO_fn_hGetVisualSet((PO_tdstPhysicalObject_*)p_ObjectsTableElement->h_Target);
                                    if (hVisualSet != NULL) {
                                        if (hVisualSet->xType == 0) {
                                            if (hVisualSet->xNbLodDefinitions == 0) {
                                                GLI_vInspectObjectForShadow(hVisualSet->d_p_stLodDefinitions[0].p_stGeometricObject);
                                            } else {
                                                for (iNbLod = 0, iOffset = 0; iNbLod < hVisualSet->xNbLodDefinitions; iOffset += 4, iNbLod++) {
                                                    GLI_vInspectObjectForShadow(((GEO_tduVSObject_*)((char*)hVisualSet->d_p_stLodDefinitions + iOffset))->p_stGeometricObject);
                                                }
                                            }
                                        }
                                    }
                                }
                                p_ObjectsTableElement++;
                            }
                        }
                    }
                }
            }
        }
    }
    else if (_hSO->ulTypeOfLinkedObject == 4) {
        hSectorObject = _hSO->hLinkedObject.p_stSector;
        if (hSectorObject != NULL) {
            hSectorObject->glOpaqueDisplayList = 0;
            hSectorObject->glTransparentDisplayList = 0;
        }
    }
    else if (_hSO->ulTypeOfLinkedObject == 32) {
        hIPO = _hSO->hLinkedObject.p_stInstanciatedPhysicalObject;
        if (hIPO != NULL) {
            PO = hIPO->_hPhysicalObject;
            if (PO != NULL) {
                GLI_PS2GL_BuildSpecifForPO(PO);
            }
        }
    }
    else if (_hSO->ulTypeOfLinkedObject == 8) {
        PO = _hSO->hLinkedObject.p_stPhysicalObject;
        if (PO != NULL) {
            GLI_PS2GL_BuildSpecifForPO(PO);
        }
    }
    }
}

void GLI_vRemoveAllInstances(GEO_tdstGeometricObject_* pObj);
void GLI_vRemoveInstanceIfExists(GEO_tdstGeometricObject_* pObj);

void GLI_vCleanGeoObj(GEO_tdstGeometricObject_* pObj)
{
    GEO_tdstElementIndexedTriangles_* p_stEIT;
    unsigned int j;
    int iTypeOffset;
    int iElementOffset;

    if (pObj != NULL) {
        if (GLI_g_ForceDestructAllSDLs) {
            GLI_vRemoveAllInstances(pObj);
        } else if (Global_CharacterModuleBeingDisplayed) {
            GLI_vRemoveInstanceIfExists(pObj);
        }
        for (j = 0, iTypeOffset = 0, iElementOffset = 0;
             j < pObj->xNbElements;
             iTypeOffset += 2, iElementOffset += 4, j++) {
            if (*(short*)(pObj->d_xListOfElementsTypes + iTypeOffset) != 1) {
                continue;
            }
            p_stEIT = *(GEO_tdstElementIndexedTriangles_**)(pObj->d_stListOfElements + iElementOffset);
            if (p_stEIT == NULL) {
                continue;
            }
            GLI_vCleanSpecificStructure(p_stEIT->glDisplayList);
            p_stEIT->glDisplayList = 0;
        }
    }
}

void GLI_DRV_vFreeVertexBuffersForElementsInObject(GEO_tdstGeometricObject_* pObj)
{
    GLI_vCleanGeoObj(pObj);
}

int GLI_fn_vInitGeometricObjectFromArray(GEO_tdstGeometricObject_* pObj)
{
    GEO_tdstElementIndexedTriangles_* p_stEIT;
    unsigned int j;
    int iTypeOffset;
    int iElementOffset;

    if (pObj != NULL) {
        for (j = 0, iTypeOffset = 0, iElementOffset = 0;
             j < pObj->xNbElements;
             iTypeOffset += 2, iElementOffset += 4, j++) {
            if (*(short*)(pObj->d_xListOfElementsTypes + iTypeOffset) != 1) {
                continue;
            }
            p_stEIT = *(GEO_tdstElementIndexedTriangles_**)(pObj->d_stListOfElements + iElementOffset);
            if (p_stEIT == NULL) {
                continue;
            }
            GLI_vCleanSpecificStructure(p_stEIT->glDisplayList);
            p_stEIT->glDisplayList = 0;
        }
    }
    return 1;
}

void GLI_PS2GL_CleanSpecifForPO(PO_tdstPhysicalObject_* PO)
{
    GEO_tdstGeometricObject_* pObj;
    GEO_tdstVisualSet_* hVisualSet;
    short xNbLodDefinitions;
    short i;
    int iLodOffset;

    if (((unsigned int)PO & 0xffffff00) == 0) { return; }
    if (PO == NULL) { return; }
    hVisualSet = PO->_hVisualSet;
    if (((unsigned int)hVisualSet & 0xffffff00) == 0) { return; }
    if (hVisualSet == NULL) { return; }
    if (hVisualSet->xType != 0) { return; }
    xNbLodDefinitions = hVisualSet->xNbLodDefinitions;
    if (xNbLodDefinitions == 0) {
        xNbLodDefinitions = 1;
    }
    if (hVisualSet->d_p_stLodDefinitions == (GEO_tduVSObject_*)-1) { return; }
    if (hVisualSet->d_p_stLodDefinitions != NULL) {
        for (i = 0, iLodOffset = 0; i < xNbLodDefinitions; i++, iLodOffset += 4) {
            pObj = *(GEO_tdstGeometricObject_**)((int)hVisualSet->d_p_stLodDefinitions + iLodOffset);
            if (pObj == NULL) {
                continue;
            }
            GLI_vCleanGeoObj(pObj);
        }
    }
}

void GLI_vCleanDispTemporaryDataSPO(HIE_tdstSuperObject_* _hSprObj)
{
    short iNbElement;
    tdstObjectsTableElement_* p_ObjectsTableElement;
    GEO_tdstVisualSet_* hVisualSet;
    int iNbLod;
    int iOffset;
    tdstObjectsTablesList_* p_stObjectTable;
    int i;
    SECT_tdstSector_* hSectorObject;
    PO_tdstPhysicalObject_* PO;
    IPO_tdstInstanciatedPhysicalObject_* hIPO;
    HIE_tdstSuperObject_* hChild;
    tdstEngineObject_* p_stCharacter;
    tdst3dData_* p_st3dData;
    int lType;

    Global_CharacterModuleBeingDisplayed = _hSprObj;
    lType = _hSprObj->ulTypeOfLinkedObject;
    if (lType == 2) {
        if (_hSprObj != NULL) {
            p_stCharacter = _hSprObj->hLinkedObject.p_stCharacter;
            if (p_stCharacter != NULL) {
                p_st3dData = p_stCharacter->h_3dData;
                if (p_st3dData != NULL) {
                    p_stObjectTable = p_st3dData->h_CurrentObjectsTable;
                    if (p_stObjectTable != NULL) {
                        if (p_stObjectTable->wNumberOfElement != 0) {
                            p_ObjectsTableElement = p_stObjectTable->d_stObjectsTable;
                        }
                        for (iNbElement = 0; iNbElement < p_stObjectTable->wNumberOfElement; iNbElement++) {
                            if (p_ObjectsTableElement->wTypeOfTarget == 0) {
                                hVisualSet = PO_fn_hGetVisualSet((PO_tdstPhysicalObject_*)p_ObjectsTableElement->h_Target);
                                if (hVisualSet != NULL) {
                                    if (hVisualSet->xType == 0) {
                                        if (hVisualSet->xNbLodDefinitions == 0) {
                                            GLI_vCleanGeoObj(hVisualSet->d_p_stLodDefinitions[0].p_stGeometricObject);
                                        } else {
                                            for (iNbLod = 0, iOffset = 0; iNbLod < hVisualSet->xNbLodDefinitions; iOffset += 4, iNbLod++) {
                                                GLI_vCleanGeoObj(((GEO_tduVSObject_*)((char*)hVisualSet->d_p_stLodDefinitions + iOffset))->p_stGeometricObject);
                                            }
                                        }
                                    }
                                }
                            }
                            p_ObjectsTableElement++;
                        }
                    }
                }
            }
        }
    }
    else if (lType == 32) {
        hIPO = _hSprObj->hLinkedObject.p_stInstanciatedPhysicalObject;
        if (hIPO != NULL) {
            PO = hIPO->_hPhysicalObject;
            if (PO != NULL) {
                GLI_PS2GL_CleanSpecifForPO(PO);
            }
        }
    }
    else if (lType == 8) {
        PO = _hSprObj->hLinkedObject.p_stPhysicalObject;
        if (PO != NULL) {
            GLI_PS2GL_CleanSpecifForPO(PO);
        }
    }
    else if (lType == 4) {
        hSectorObject = _hSprObj->hLinkedObject.p_stSector;
        if (hSectorObject != NULL) {
            if (hSectorObject->glOpaqueDisplayList != 0) {
                SDL_Destroy(&hSectorObject->glOpaqueDisplayList);
            }
            hSectorObject->glOpaqueDisplayList = 0;
            if (hSectorObject->glTransparentDisplayList != 0) {
                SDL_Destroy(&hSectorObject->glTransparentDisplayList);
            }
            hSectorObject->glTransparentDisplayList = 0;
        }
    }
    iNbElement = 0;
    hChild = _hSprObj->hFirstElementDyn;
    if (hChild != NULL) {
        do {
            GLI_vCleanDispTemporaryDataSPO(hChild);
            hChild = hChild->hNextBrotherDyn;
            iNbElement++;
        } while (hChild != NULL);
    }
    Global_CharacterModuleBeingDisplayed = 0;
}

void GLI_fnv_CleanAlwaysSO(HIE_tdstSuperObject_* h_SuperObject)
{
    GLI_vCleanDispTemporaryDataSPO(h_SuperObject);
}

void GLI_vCleanAllSpecificData(void)
{
    GLD_bSetBackgroundColorForDevice(0, 0);
    g_fFogColor[0] = 0.0f;
    g_fFogEnd = 3000.0f;
    g_fFogColor[1] = 0.0f;
    g_fFogStart = 2000.0f;
    GLI_g_CurrentSDLFogColor = 0;
    g_fFogColor[2] = 0.0f;
    GLI_g_OOStartMinusEnd = -0.001f;
    TXT_vInit();
    MC_SetBackgroundMaterial(0);
    GLI_vCleanInterpolData();
    GLI_vCleanAllSDLs();
    VAC_Destroy(GLI_g_hVAContainer);
    GLI_g_hVAContainer = 0;
    GLI_vDeleteSdlCache();
    WaterFx_vDesinit();
    GrassFx_vDesinit();
    FireFx_vDesinit();
    DestroyDummySDL();
    GLI_vForceDeleteAllWaitingPointers();
    GLI_vPrintSDLStatsAfter();
}

void GLI_vPrintSDLStatsBefore(void);
void PLA_fn_vReleaseAllObjectsInHeap(void);
void fn_vKillAllAlwaysSDLs(void);
void GLI_vClearShadowVolumes(void);
void GLI_vFreeAllSinusCopies(void);
void HIE_fn_CleanAllListOfFakeInstanceToViewport(void);

void GLI_vCleanAllSDLs(void)
{
    unsigned int i;
    GEO_tdstGeometricObject_* pObj;
    GEO_tdstElementIndexedTriangles_* p_stEIT;

    GLI_g_ForceDestructAllSDLs = 1;
    GLI_vPrintSDLStatsBefore();
    PLA_fn_vReleaseAllObjectsInHeap();
    GLI_vCleanDispTemporaryDataSPO((HIE_tdstSuperObject_*)gp_stActualWorld);
    GLI_vCleanDispTemporaryDataSPO((HIE_tdstSuperObject_*)gp_stDynamicWorld);
    GLI_vCleanDispTemporaryDataSPO((HIE_tdstSuperObject_*)gp_stInactiveDynamicWorld);
    fn_vKillAllAlwaysSDLs();
    for (i = 0; i < 10; i++) {
        p_stEIT = (GEO_tdstElementIndexedTriangles_*)g_p_hHandleOfElementForShadow[i];
        if (p_stEIT != NULL) {
            p_stEIT->glDisplayList = 0;
            p_stEIT->d_stListOfFacesEdges = NULL;
        }
        pObj = (GEO_tdstGeometricObject_*)g_p_hHandleOfGeometricShadowObject[i];
        Global_CharacterModuleBeingDisplayed = 0;
        if (pObj != NULL) {
            GLI_vCleanGeoObj(pObj);
        }
    }
    GLI_vClearShadowVolumes();
    GLI_vFreeAllSinusCopies();
    GLI_vForceDeleteAllWaitingPointers();
    HIE_fn_CleanAllListOfFakeInstanceToViewport();
    GLI_g_ForceDestructAllSDLs = 0;
}

void GLI_vResetVertexColorsForIPO(void)
{
    /* TODO: decompile from asm/... */
}

void GLI_xSetUpdateGeometricForMaterialCoefChange(void)
{
    /* TODO: decompile from asm/... */
}

void GLI_vSetObjectDeformed(GEO_tdstGeometricObject_* pObj)
{
    GLI_BIG_GLOBALS_p_stObj = (int)pObj;
    if (pObj->pSDC_Data != 0) {
        ((SDC_VertexArrays_*)pObj->pSDC_Data)->FrameDeformed = GLI_g_FrameNumber;
    }
}

void GLI_vApplyChangesToObjectVertices(GEO_tdstGeometricObject_* p_stObject)
{
    GLI_BIG_GLOBALS_p_stObj = (int)p_stObject;
    if (p_stObject->pSDC_Data != 0) {
        ((SDC_VertexArrays_*)p_stObject->pSDC_Data)->FrameDeformed = GLI_g_FrameNumber;
    }
}

void GLI_fn_vApplyChangesToObjectVerticesAndUvs(GEO_tdstGeometricObject_* _p_stObj)
{
    GLI_BIG_GLOBALS_p_stObj = (int)_p_stObj;
    if (_p_stObj->pSDC_Data != 0) {
        ((SDC_VertexArrays_*)_p_stObj->pSDC_Data)->FrameDeformed = GLI_g_FrameNumber;
    }
}

void GLI_vUpdateFogFromSector(SECT_tdstSector_* hSectorObject)
{
    short xI;
    SECT_tdstListOfStaticLights_* hStaticLightsElement;
    GEO_tdstColor_ stColor;
    GLI_tdstLight_* hStaticLight;

    if (GLI_cGlobalFogIsOn)
    {
        GLI_vFogOn();
        return;
    }

    if (hSectorObject)
    {
        for (xI = 0, hStaticLightsElement = hSectorObject->stListOfStaticLights.hFirstElementOpt; xI < hSectorObject->stListOfStaticLights.lNumberOfElementsOpt; xI++, hStaticLightsElement++)
        {
            hStaticLight = hStaticLightsElement->hStaticLights;
            if (GLI_lGetLightType(hStaticLight) == 6)
            {
                GLI_xGetLightColor(hStaticLight, &stColor);
                GLI_BIG_GLOBALS_xFogIsOn = 1;
                GLI_vSetFog2(GLI_fn_xFogGetBlendNear(hStaticLight), GLI_fn_xFogGetNear(hStaticLight), GLI_fn_xFogGetBlendFar(hStaticLight), GLI_fn_xFogGetFar(hStaticLight), GLI_fn_xFogGetInfinite(hStaticLight), &stColor);
                GLI_BIG_GLOBALS_xFogIsOn = 1;
                return;
            }
        }
        GLI_BIG_GLOBALS_xFogIsOn = 0;
    }
}

void GLI_vDMABufferParseTree(HIE_tdstSuperObject_* pSO)
{
    unsigned int* phSdl;
    SECT_tdstSector_* hSectorObject;
    HIE_tdstSuperObject_* hChild;

    if (pSO != NULL) {
        HIE_fn_vPushMatrix(pSO);
        if (pSO->ulTypeOfLinkedObject == 4) {
            hSectorObject = pSO->hLinkedObject.p_stSector;
            if (hSectorObject != NULL) {
                if (GLI_g_DMA_PreparingOpaque) {
                    phSdl = &hSectorObject->glOpaqueDisplayList;
                } else {
                    phSdl = &hSectorObject->glTransparentDisplayList;
                }
                GLI_g_DMA_SomethingWasDrawn = 0;
                GLI_NbSDLFaces = 0;
                *phSdl = SDL_GetNew();
                SDL_Start(*phSdl);
                PS2glDisable(0xB60);
                GLI_vUpdateFogFromSector(hSectorObject);
                GLI_g_NumberInList = 0;
                GLI_g_DrawingSPO = 0;
                PS2glDisable(0xB50);
                DoingMainSector = 1;
                if (GLI_g_DMA_PreparingOpaque) {
                    GLI_g_DMA_DrawingAllNZ = 0;
                    for (hChild = pSO->hFirstElementDyn; hChild != NULL; hChild = hChild->hNextBrotherDyn) {
                        GLI_vDMABufferParseTreeForThisSector(hChild);
                    }
                    GLI_g_DMA_DrawingAllNZ = 1;
                    for (hChild = pSO->hFirstElementDyn; hChild != NULL; hChild = hChild->hNextBrotherDyn) {
                        GLI_vDMABufferParseTreeForThisSector(hChild);
                    }
                    GLI_g_DMA_DrawingAllNZ = 0;
                }
                else {
                    for (GLI_g_CurrentPriority = -10; GLI_g_CurrentPriority <= 10; GLI_g_CurrentPriority++) {
                        for (hChild = pSO->hFirstElementDyn; hChild != NULL; hChild = hChild->hNextBrotherDyn) {
                            GLI_vDMABufferParseTreeForThisSector(hChild);
                        }
                    }
                }
                DoingMainSector = 0;
                SDL_End(*phSdl);
                SDL_SetNbFaces(*phSdl, GLI_NbSDLFaces);
                if (!GLI_g_DMA_SomethingWasDrawn) {
                    SDL_Destroy(phSdl);
                }
                else {
                    SDL_Preprocess(*phSdl);
                    GLI_g_NumberInList = 0;
                    GLI_g_DrawingSPO = 0;
                }
            }
        }
        else {
            for (hChild = pSO->hFirstElementDyn; hChild != NULL; hChild = hChild->hNextBrotherDyn) {
                GLI_vDMABufferParseTree(hChild);
            }
        }
        if (HIE_g_lNbMatrixInStack != 0) {
            HIE_g_lNbMatrixInStack--;
            HIE_g_hCurrentMatrix = HIE_g_a_hMatrixStack[HIE_g_lNbMatrixInStack - 1];
            g_p_stCurrentMatrix = HIE_g_a_hMatrixStack[HIE_g_lNbMatrixInStack - 1];
        }
    }
}

void GLI_vDMABufferParseTreeForThisSector(HIE_tdstSuperObject_* pSO)
{
    ISI_tdstColor_* pRLIs;
    void* hISI;
    PO_tdstPhysicalObject_* PO;
    IPO_tdstInstanciatedPhysicalObject_* hIPO;
    HIE_tdstSuperObject_* hChild;

    if (pSO == NULL)
    {
        GLI_g_DMAObjectWasRejected = 1;
        return;
    }

    if (pSO->bIsSPO)
        GLI_g_DrawingSPO++;

    for (hChild = pSO->hFirstElementDyn; hChild != NULL; hChild = hChild->hNextBrotherDyn)
    {
        GLI_vDMABufferParseTreeForThisSector(hChild);
    }

    if (!GLI_g_DMA_PreparingOpaque && pSO->lDisplayPrioriry != GLI_g_CurrentPriority)
        return;

    if (pSO->ulTypeOfLinkedObject == 0x20 && !(unsigned char)(pSO->ulFlags & 2))
    {
        hIPO = pSO->hLinkedObject.p_stInstanciatedPhysicalObject;
        if (hIPO != NULL)
        {
            PO = hIPO->_hPhysicalObject;
            if (PO != NULL)
            {
                hISI = (void*)IPO_fn_hGetRadiosity(hIPO);
                IPO_fn_vComputeRadiosity(hIPO);
                if (hISI != NULL)
                {
                    pRLIs = ISI_fn_dGetVertexRLILOD(hISI, 0);
                    g_p_stLightMapUForNextObjectToDraw = ISI_fn_dGetVertexRLILODLightMapU(hISI, 0);
                    GLI_vDMAPreparePO(pSO, PO, pRLIs);
                }
            }
        }
    }

    if (pSO->bIsSPO)
        GLI_g_DrawingSPO--;
}

void GLI_g_CheckForFire(GEO_tdstGeometricObject_* pObj)
{
    MTH3D_tdstVector_ Position;
    GLI_tdstTexture_* p_stTexture;
    GEO_tdstElementIndexedTriangles_* p_stEIT;

    if (pObj->xNbElements != 1 || pObj->xNbPoints != 4)
        return;

    p_stEIT = *(GEO_tdstElementIndexedTriangles_**)pObj->d_stListOfElements;
    if (p_stEIT == NULL)
        return;
    if (p_stEIT->hVisualMaterial == NULL)
        return;

    if (p_stEIT->hVisualMaterial->ulNbTextureStages == 1)
        p_stTexture = p_stEIT->hVisualMaterial->a_stMultiMaterial[0].pst_Texture;
    else
        p_stTexture = p_stEIT->hVisualMaterial->p_stTexture;

    if (p_stTexture == NULL)
        return;

    strupr(p_stTexture->a255_cFileName);
    if (strstr(p_stTexture->a255_cFileName, "_FIREFX"))
    {
        Position.xX = (pObj->d_stListOfPoints[0].xX + pObj->d_stListOfPoints[1].xX + pObj->d_stListOfPoints[2].xX + pObj->d_stListOfPoints[3].xX) * 0.25f;

        Position.xY = (pObj->d_stListOfPoints[0].xY + pObj->d_stListOfPoints[1].xY + pObj->d_stListOfPoints[2].xY + pObj->d_stListOfPoints[3].xY) * 0.25f;

        Position.xZ = ((pObj->d_stListOfPoints[0].xZ + pObj->d_stListOfPoints[1].xZ + pObj->d_stListOfPoints[2].xZ + pObj->d_stListOfPoints[3].xZ) * 0.25f
            + M_MIN(pObj->d_stListOfPoints[0].xZ, M_MIN(pObj->d_stListOfPoints[1].xZ, M_MIN(pObj->d_stListOfPoints[2].xZ, pObj->d_stListOfPoints[3].xX)))) * 0.5f;

        Position.xX += ((HIE_tdstSuperObject_*)G_pSO)->hLocalMatrix->stTransformMatrix.stCol_3.xX;
        Position.xY += ((HIE_tdstSuperObject_*)G_pSO)->hLocalMatrix->stTransformMatrix.stCol_3.xY;
        Position.xZ += ((HIE_tdstSuperObject_*)G_pSO)->hLocalMatrix->stTransformMatrix.stCol_3.xZ;

        FireFx_vAddObject(&Position, p_stEIT->hVisualMaterial, pObj);

        pObj->bIsStatic = 2;
    }
}

void GLI_vDMAPreparePO(HIE_tdstSuperObject_* pSO, PO_tdstPhysicalObject_* PO)
{
    GEO_tdstVisualSet_* hVisualSet;
    short xNbLodDefinitions;
    short i;
    GEO_tdstGeometricObject_* pObj;
    int j;
    SDC_VertexArrays_* pSDC_VA;
    GEO_tdstElementIndexedTriangles_* p_stEIT;
    GLI_tdstTexture_* p_stTexture;

    if (PO == NULL)
    {
        GLI_g_DMAObjectWasRejected = 1;
        return;
    }
    hVisualSet = PO->_hVisualSet;
    if (hVisualSet == NULL)
    {
        GLI_g_DMAObjectWasRejected = 1;
        return;
    }
    G_pSO = (int)pSO;
    xNbLodDefinitions = hVisualSet->xNbLodDefinitions;
    if (xNbLodDefinitions == 0)
        xNbLodDefinitions = 1;
    else
        xNbLodDefinitions = 1;

    for (i = 0; i < xNbLodDefinitions; i++)
    {
        pObj = hVisualSet->d_p_stLodDefinitions[i].p_stGeometricObject;
        if (pObj == NULL)
            continue;

        GLI_BIG_GLOBALS_p_stObj = (int)pObj;
        pObj->glDisplayList = 0;
        pObj->bIsStatic = 0;
        if (!GLI_vDMAObjectIsCompliant(pObj))
        {
            GLI_g_CheckForFire(pObj);
            GLI_g_DMAObjectWasRejected = 1;
            return;
        }

        if (pObj->pSDC_Data == 0)
            return;
        if ((((SDC_VertexArrays_*)pObj->pSDC_Data)->OptType & 0xF) != 2 && (((SDC_VertexArrays_*)pObj->pSDC_Data)->OptType & 0xF) != 5)
            return;

        for (j = 0; j < pObj->xNbElements; j++)
        {
            if (((short*)pObj->d_xListOfElementsTypes)[j] != 1)
                continue;
            p_stEIT = ((GEO_tdstElementIndexedTriangles_**)pObj->d_stListOfElements)[j];
            if (p_stEIT == NULL)
                continue;
            if (p_stEIT->hVisualMaterial == NULL)
                continue;

            if (p_stEIT->hVisualMaterial->ulNbTextureStages == 2)
                p_stTexture = p_stEIT->hVisualMaterial->a_stMultiMaterial[1].pst_Texture;
            else
                p_stTexture = p_stEIT->hVisualMaterial->p_stTexture;

            if (p_stTexture == NULL)
                continue;

            strupr(p_stTexture->a255_cFileName);
            if (strstr(p_stTexture->a255_cFileName, "_REFLECT"))
            {
                ((SDC_VertexArrays_*)pObj->pSDC_Data)->OptType &= ~0xF;
                ((SDC_VertexArrays_*)pObj->pSDC_Data)->OptType |= 4;
                return;
            }
            if (strstr(p_stTexture->a255_cFileName, "_HEATFX"))
            {
                ((SDC_VertexArrays_*)pObj->pSDC_Data)->OptType &= ~0xF;
                ((SDC_VertexArrays_*)pObj->pSDC_Data)->OptType |= 4;
                return;
            }
            if (strstr(p_stTexture->a255_cFileName, "GRASSFX"))
            {
                ((SDC_VertexArrays_*)pObj->pSDC_Data)->OptType &= ~0xF;
                ((SDC_VertexArrays_*)pObj->pSDC_Data)->OptType |= 4;
                GrassFx_vCreateEffectFromObjectAndEIT(pObj, p_stEIT);
                return;
            }
            if (strstr(p_stTexture->a255_cFileName, "WATERFX"))
            {
                ((SDC_VertexArrays_*)pObj->pSDC_Data)->OptType &= ~0xF;
                ((SDC_VertexArrays_*)pObj->pSDC_Data)->OptType |= 4;
                WaterFx_vAddObjectEIT(pObj, p_stEIT);
                return;
            }
        }

        pObj->bIsStatic = 1;
        pSDC_VA = (SDC_VertexArrays_*)pObj->pSDC_Data;
        for (j = 0; j < pSDC_VA->NbElements; j++)
        {
            if (((((int*)pSDC_VA->pbIsTransparent)[j] & 1) && GLI_g_DMA_PreparingOpaque == 0) ||
                (!(((int*)pSDC_VA->pbIsTransparent)[j] & 1) && GLI_g_DMA_PreparingOpaque == 1))
            {
                if (GLI_g_DMA_PreparingOpaque == 1)
                {
                    if (pSDC_VA->pArrayOfMaterials[j] != NULL &&
                        (pSDC_VA->pArrayOfMaterials[j]->a_stMultiMaterial[0].ulTextureProperties & 0x40))
                    {
                        if (GLI_g_DMA_DrawingAllNZ)
                            GLI_vDMABufferDrawEIT(pObj, NULL, NULL, j);
                    }
                    else if (!GLI_g_DMA_DrawingAllNZ)
                    {
                        GLI_vDMABufferDrawEIT(pObj, NULL, NULL, j);
                    }
                }
                else
                {
                    GLI_vDMABufferDrawEIT(pObj, NULL, NULL, j);
                }
            }
        }
    }
}

int GLI_vDMAObjectIsCompliant(GEO_tdstGeometricObject_* pObj)
{
    GEO_tdstElementIndexedTriangles_* p_stEIT;
    int j;
    int iTypeOffset;
    int iElementOffset;

    if (GEO_bIsLookAt()) {
        return 0;
    }

    for (j = 0, iTypeOffset = 0, iElementOffset = 0;
         j < pObj->xNbElements;
         iTypeOffset += 2, iElementOffset += 4, j++) {
        if (*(short*)(pObj->d_xListOfElementsTypes + iTypeOffset) == 1) {
            p_stEIT = *(GEO_tdstElementIndexedTriangles_**)(pObj->d_stListOfElements + iElementOffset);
            if ((p_stEIT != NULL) && (p_stEIT->hVisualMaterial != NULL) &&
                ((p_stEIT->hVisualMaterial->lNumberOfDisplayNode >= 2) ||
                 (p_stEIT->hVisualMaterial->lMaterialAdditionnalType & 6))) {
                    return 0;
            }
        } else {
            return 0;
        }
    }
    return 1;
}

void PS2glEnable(unsigned int cap);
void PS2glMatrixMode(unsigned int mode);
void PS2glLoadMatrixf(float* m);
void PS2glHint(unsigned int target, unsigned int mode);
void impPS2glHint(unsigned int target, unsigned int mode);
void PS2glBegin(unsigned int mode);
void PS2glEnd(void);
void PS2glDrawArrays(unsigned int mode, int first, unsigned int count);
void impPS2glVertexPointer(int size, unsigned int type, int stride, void* pointer);
void impPS2glTexCoordPointer(int size, unsigned int type, int stride, void* pointer);
void impPS2glNormalPointer(unsigned int type, int stride, void* pointer);
void impPS2glColorPointer(int size, unsigned int type, int stride, void* pointer);
unsigned int SDL_REF_GetNewPointLightingDataRef(HIE_tdstSuperObject_* pSPO, unsigned int Index);
unsigned int SDL_REF_GetNewTextureIdMatrixRef(HIE_tdstSuperObject_* pSPO, unsigned int Index);
unsigned int SDL_REF_GetNewTextureMatrixRef(HIE_tdstSuperObject_* pSPO, unsigned int Index);
unsigned int SDL_REF_GetNewLocalMatrixRef(HIE_tdstSuperObject_* pSPO, unsigned int Index);
void SDL_IncNbElements(unsigned int hSDL);
void SDL_AddRef(unsigned int hSDL, unsigned int hRef);
void GLI_vSendStaticMaterialToViewport(GLI_tdstMaterial_* hVisualMaterial);
int printf(const char*, ...);

/* 16-byte aligned VU quad, so a pointer to it gets a 16-byte frame slot */
typedef float __attribute__((aligned(16))) tVector4[4];

void GLI_vDMABufferDrawEITWithStrips(GEO_tdstGeometricObject_* pObj, GEO_tdstElementIndexedTriangles_*, ISI_tdstColor_*, unsigned int Index)
{
    unsigned int NbStages;
    unsigned int stage;
    tVector4* pN;
    tVector4* pT;
    tVector4* pC;
    tVector4* pVs;
    SDC_VertexArrays_* pSDC_VA;
    GLI_tdstMaterial_* hVisualMaterial;
    unsigned int LayerTypes;
    unsigned int bMultiTexture;
    unsigned int KeepNormals;
    tVector4* param0;
    tVector4* DestpVA;
    unsigned int* pT1;
    unsigned int* pT2;
    unsigned int* pTCh;
    unsigned int NbVtxTotal;
    unsigned int NbVtxTotalForUVs;
    unsigned int NbRealStripVtx;

    pSDC_VA = (SDC_VertexArrays_*)pObj->pSDC_Data;

    bMultiTexture = 0;
    KeepNormals = 0;

    if ((pSDC_VA->OptType & 0x100) == 0x100)
    {
        KeepNormals = 1;
        PS2glEnable(0xB58);
        g_PS2glContext.nLightBits &= ~0x400; g_PS2glContext.bPointLighting = 1;
    }
    else
    {
        PS2glDisable(0xB58);
        g_PS2glContext.bPointLighting = 0;
    }

    hVisualMaterial = pSDC_VA->pArrayOfMaterials[Index];

    NbStages = hVisualMaterial ? (hVisualMaterial->ulNbTextureStages ? hVisualMaterial->ulNbTextureStages : 0) : 0;

    if (NbStages == 0)
        NbStages++;
    else
        bMultiTexture = 1;

    param0 = (tVector4*)pSDC_VA->pArrayOfVertexArrays[Index];
    NbRealStripVtx = ((unsigned int*)param0)[0];
    NbVtxTotalForUVs = ((unsigned int*)param0)[2];
    NbVtxTotal = ((unsigned int*)param0)[3];

    GLI_NbSDLFaces += NbStages * ((unsigned int*)pSDC_VA->pNbTrianglesPerElement)[Index];

    LayerTypes = 0;
    if (bMultiTexture)
    {
        for (stage = 0; stage < NbStages; stage++)
        {
            switch (hVisualMaterial->a_stMultiMaterial[stage].c_UVSource)
            {
            case 0:
                LayerTypes |= 1;
                break;
            case 1:
                LayerTypes |= 2;
                break;
            case 4:
                LayerTypes |= 4;
                break;
            }
        }
    }
    else
        LayerTypes = 1;

    DestpVA = (tVector4*)((unsigned int*)param0 + 4) + NbVtxTotal;
    pT1 = NULL;
    pT2 = NULL;
    pTCh = NULL;

    if (LayerTypes & 1) { pT1 = (unsigned int*)DestpVA; DestpVA += NbVtxTotalForUVs; }
    if (LayerTypes & 2) { pT2 = (unsigned int*)DestpVA; DestpVA += NbVtxTotalForUVs; }
    if (LayerTypes & 4) { pTCh = (unsigned int*)DestpVA; DestpVA += NbVtxTotal; }

    pN = NULL;
    if (KeepNormals) { pN = DestpVA; DestpVA += NbVtxTotalForUVs; }

    pVs = param0 + 1;

    for (stage = 0; stage < NbStages; stage++)
    {
        pC = DestpVA + stage * NbVtxTotalForUVs;

        GLI_g_CurrentStage = stage;
        GLI_g_HasVertexTransparency = 0;
        if ((1 << stage) & ((unsigned int*)pSDC_VA->pbIsTransparent)[Index])
            GLI_g_HasVertexTransparency = 1;

        GLI_g_HasLightMap = 1;

        {
            unsigned int hRef;
            hRef = SDL_REF_GetNewLocalMatrixRef((HIE_tdstSuperObject_*)G_pSO, GLI_g_NumberInList);
            SDL_AddRef(hCurrentSDL, hRef);
        }
        PS2glMatrixMode(0x1700);
        PS2glLoadMatrixf(GLI_g_SPOMATRIX_Dummy);

        GLI_vSendStaticMaterialToViewport(hVisualMaterial);

        pT = NULL;
        if (bMultiTexture)
        {
            switch (hVisualMaterial->a_stMultiMaterial[stage].c_UVSource)
            {
            case 0:
                pT = (tVector4*)pT1;
                break;
            case 1:
                pT = (tVector4*)pT2;
                break;
            case 4:
                pT = (tVector4*)pTCh;
                break;
            }
        }
        else
            pT = (tVector4*)pT1;

        if (pT == NULL)
            pT = pT1 ? (tVector4*)pT1 : (pT2 ? (tVector4*)pT2 : (pTCh ? (tVector4*)pTCh : pC));

        if (GLI_g_bChromeEffectOnThisLayer)
        {
            impPS2glHint(0xF10, 0x101);
            PS2glHint(0xF10, 0x101);
        }
        else
        {
            impPS2glHint(0xF10, 0x341);
            PS2glHint(0xF10, 0x341);
        }

        if (GLI_g_bChromeEffectOnThisLayer)
        {
            {
                unsigned int hRef;
                hRef = SDL_REF_GetNewTextureMatrixRef((HIE_tdstSuperObject_*)G_pSO, GLI_g_NumberInList);
                SDL_AddRef(hCurrentSDL, hRef);
            }
            PS2glMatrixMode(0x1702);
            if (GLI_g_ThisLayerHasScrolling)
                PS2glLoadMatrixf(GLI_g_SPOMATRIX_Dummy);
            else
                PS2glLoadMatrixf(GLI_g_TEXTUREMATRIX_Dummy);
            PS2glTexParameteri(0xDE1, 0x2802, 0x2901);
            PS2glTexParameteri(0xDE1, 0x2803, 0x2901);
            g_TextMatrixIsIdentity = 0;
            GLI_g_LatestHadAChrome = 0;
        }
        else if (GLI_g_LatestHadAChrome)
        {
            {
                unsigned int hRef;
                hRef = SDL_REF_GetNewTextureIdMatrixRef((HIE_tdstSuperObject_*)G_pSO, GLI_g_NumberInList);
                SDL_AddRef(hCurrentSDL, hRef);
            }
            PS2glMatrixMode(0x1702);
            if (GLI_g_ThisLayerHasScrolling)
                PS2glLoadMatrixf(GLI_g_SPOMATRIX_Dummy);
            else
                PS2glLoadMatrixf(GLI_g_TEXTUREMATRIX_Dummy);
            g_TextMatrixIsIdentity = 0;
            GLI_g_LatestHadAChrome = 0;
        }

        if (KeepNormals)
        {
            unsigned int hRef;
            hRef = SDL_REF_GetNewPointLightingDataRef((HIE_tdstSuperObject_*)G_pSO, GLI_g_NumberInList);
            SDL_AddRef(hCurrentSDL, hRef);
        }

        if (NbRealStripVtx)
        {
            GLI_g_NumberInList++;
            impPS2glNormalPointer(0x1406, -2, pN);
            impPS2glTexCoordPointer(NbRealStripVtx, 0x1406, -2, pT);
            impPS2glColorPointer(NbRealStripVtx, 0x1406, -2, pC);
            impPS2glVertexPointer(NbRealStripVtx, 0x1406, -2, pVs);

            if ((int)pT & 0xF)
                printf("******************* PTs :OHHH !!!!\n");
            if ((int)pC & 0xF)
                printf("******************* PCs :OHHH !!!!\n");

            if (KeepNormals)
            {
                impPS2glHint(0xF10, 0x740);
                PS2glHint(0xF10, 0x740);
            }

            PS2glDrawArrays(5, 0, NbRealStripVtx);
        }

        if (GLI_g_bChromeEffectOnThisLayer)
        {
            {
                unsigned int hRef;
                hRef = SDL_REF_GetNewTextureIdMatrixRef((HIE_tdstSuperObject_*)G_pSO, GLI_g_NumberInList);
                SDL_AddRef(hCurrentSDL, hRef);
            }
            PS2glMatrixMode(0x1702);
            PS2glLoadMatrixf(GLI_g_TEXTUREMATRIX_Dummy);
            g_TextMatrixIsIdentity = 0;
            GLI_g_LatestHadAChrome = 0;
            PS2glBegin(4);
            PS2glEnd();
            GLI_g_NumberInList++;
        }

        SDL_IncNbElements(hCurrentSDL);

        GLI_g_DMA_SomethingWasDrawn = 1;
    }
}

void GLI_vDMABufferDrawEIT(GEO_tdstGeometricObject_* pObj, GEO_tdstElementIndexedTriangles_* p_stEIT, ISI_tdstColor_* pRLIs, unsigned int Index)
{
    unsigned int stage;
    unsigned int NbVertices;
    unsigned int NbVerticesAlignedUVs;
    unsigned int NbVerticesAlignedColors;
    tVector4* pVA;
    tVector4* pTC1;
    tVector4* pTC2;
    tVector4* pTChrome;
    tVector4* pT;
    tVector4* pC;
    tVector4* pN;
    SDC_VertexArrays_* pSDC_VA;
    GLI_tdstMaterial_* hVisualMaterial;
    unsigned int LayerTypes;
    unsigned int bMultiTexture;
    unsigned int KeepNormals;
    unsigned int NbStages;
    tVector4* pV;

    pTC1 = NULL;
    pTC2 = NULL;
    pTChrome = NULL;

    pSDC_VA = (SDC_VertexArrays_*)pObj->pSDC_Data;

    bMultiTexture = 0;
    KeepNormals = 0;

    if ((pSDC_VA->OptType & 0x100) == 0x100)
    {
        KeepNormals = 1;
        PS2glEnable(0xB58);
        g_PS2glContext.nLightBits &= ~0x400; g_PS2glContext.bPointLighting = 1;
    }
    else
    {
        PS2glDisable(0xB58);
        g_PS2glContext.bPointLighting = 0;
    }

    if ((((SDC_VertexArrays_*)pObj->pSDC_Data)->OptType & 0xF) == 5)
    {
        GLI_vDMABufferDrawEITWithStrips(pObj, p_stEIT, pRLIs, Index);
        return;
    }

    hVisualMaterial = pSDC_VA->pArrayOfMaterials[Index];

    if (hVisualMaterial && hVisualMaterial->ulNbTextureStages)
        NbStages = hVisualMaterial->ulNbTextureStages;
    else
        NbStages = 0;

    if (NbStages == 0)
        NbStages++;
    else
        bMultiTexture = 1;

    NbVertices = ((unsigned int*)pSDC_VA->pNbTrianglesPerElement)[Index] * 3;

    NbVerticesAlignedUVs = (NbVertices + 3) >> 2;
    NbVerticesAlignedColors = (NbVertices + 3) >> 2;

    if (NbVerticesAlignedColors * 4 < NbVertices)
        printf("*********** col OH !!\n");
    if (NbVerticesAlignedUVs * 4 < NbVertices)
        printf("*********** uvs OH !!\n");

    if (DoingMainSector)
        GLI_g_StaticVertexArraySizePrevision += ((unsigned int*)pSDC_VA->pVertexArraySizes)[Index] * 16;

    pV = (tVector4*)pSDC_VA->pArrayOfVertexArrays[Index];

    pVA = (tVector4*)pSDC_VA->pArrayOfVertexArrays[Index] + NbVertices;

    LayerTypes = 0;
    if (bMultiTexture)
    {
        for (stage = 0; stage < NbStages; stage++)
        {
            switch (hVisualMaterial->a_stMultiMaterial[stage].c_UVSource)
            {
            case 0:
                LayerTypes |= 1;
                break;
            case 1:
                LayerTypes |= 2;
                break;
            case 4:
                LayerTypes |= 4;
                break;
            }
        }
    }
    else
        LayerTypes = 1;

    if (LayerTypes & 1) { pTC1 = pVA; pVA += NbVerticesAlignedUVs; }
    if (LayerTypes & 2) { pTC2 = pVA; pVA += NbVerticesAlignedUVs; }
    if (LayerTypes & 4) { pTChrome = pVA; pVA += NbVertices; }

    if (KeepNormals) { pN = pVA; pVA += NbVerticesAlignedColors; }

    for (stage = 0; stage < NbStages; stage++)
    {
        GLI_g_CurrentStage = stage;
        GLI_g_HasVertexTransparency = 0;
        pC = pVA + stage * NbVerticesAlignedColors;
        if ((1 << stage) & ((unsigned int*)pSDC_VA->pbIsTransparent)[Index])
            GLI_g_HasVertexTransparency = 1;

        GLI_g_HasLightMap = 1;

        if (stage == 1 && hVisualMaterial && hVisualMaterial->a_stMultiMaterial[1].pst_Texture
            && strstr(hVisualMaterial->a_stMultiMaterial[1].pst_Texture->a255_cFileName, "_REFLECT"))
        {
            ((SDC_VertexArrays_*)pObj->pSDC_Data)->OptType &= ~0xFF;
            ((SDC_VertexArrays_*)pObj->pSDC_Data)->OptType |= 1;
            continue;
        }

        {
            unsigned int hRef;
            hRef = SDL_REF_GetNewLocalMatrixRef((HIE_tdstSuperObject_*)G_pSO, GLI_g_NumberInList);
            SDL_AddRef(hCurrentSDL, hRef);
        }
        PS2glMatrixMode(0x1700);
        PS2glLoadMatrixf(GLI_g_SPOMATRIX_Dummy);

        GLI_vSendStaticMaterialToViewport(hVisualMaterial);

        pT = NULL;
        if (bMultiTexture)
        {
            switch (hVisualMaterial->a_stMultiMaterial[stage].c_UVSource)
            {
            case 0:
                pT = pTC1;
                break;
            case 1:
                pT = pTC2;
                break;
            case 4:
                pT = pTChrome;
                break;
            }
        }
        else
            pT = pTC1;

        if (pT == NULL)
            pT = pTC1 ? pTC1 : (pTC2 ? pTC2 : (pTChrome ? pTChrome : pC));

        if (bMultiTexture && hVisualMaterial->a_stMultiMaterial[stage].c_UVSource == 4)
            GLI_g_bChromeEffectOnThisLayer = 1;
        else
            GLI_g_bChromeEffectOnThisLayer = 0;

        if (GLI_g_bChromeEffectOnThisLayer)
        {
            impPS2glHint(0xF10, 0x101);
            PS2glHint(0xF10, 0x101);
        }
        else
        {
            impPS2glHint(0xF10, 0x341);
            PS2glHint(0xF10, 0x341);
        }

        if (GLI_g_bChromeEffectOnThisLayer)
        {
            {
                unsigned int hRef;
                hRef = SDL_REF_GetNewTextureMatrixRef((HIE_tdstSuperObject_*)G_pSO, GLI_g_NumberInList);
                SDL_AddRef(hCurrentSDL, hRef);
            }
            PS2glMatrixMode(0x1702);
            if (GLI_g_ThisLayerHasScrolling)
                PS2glLoadMatrixf(GLI_g_SPOMATRIX_Dummy);
            else
                PS2glLoadMatrixf(GLI_g_TEXTUREMATRIX_Dummy);
            PS2glTexParameteri(0xDE1, 0x2802, 0x2901);
            PS2glTexParameteri(0xDE1, 0x2803, 0x2901);
            g_TextMatrixIsIdentity = 0;
            GLI_g_LatestHadAChrome = 0;
        }
        else if (GLI_g_LatestHadAChrome)
        {
            {
                unsigned int hRef;
                hRef = SDL_REF_GetNewTextureIdMatrixRef((HIE_tdstSuperObject_*)G_pSO, GLI_g_NumberInList);
                SDL_AddRef(hCurrentSDL, hRef);
            }
            PS2glMatrixMode(0x1702);
            if (GLI_g_ThisLayerHasScrolling)
                PS2glLoadMatrixf(GLI_g_SPOMATRIX_Dummy);
            else
                PS2glLoadMatrixf(GLI_g_TEXTUREMATRIX_Dummy);
            g_TextMatrixIsIdentity = 0;
            GLI_g_LatestHadAChrome = 0;
        }

        if (KeepNormals)
        {
            unsigned int hRef;
            hRef = SDL_REF_GetNewPointLightingDataRef((HIE_tdstSuperObject_*)G_pSO, GLI_g_NumberInList);
            SDL_AddRef(hCurrentSDL, hRef);
        }

        GLI_g_NumberInList++;
        impPS2glNormalPointer(0x1406, -2, pN);
        impPS2glTexCoordPointer(NbVertices, 0x1406, -2, pT);
        impPS2glColorPointer(NbVertices, 0x1406, -2, pC);
        impPS2glVertexPointer(NbVertices, 0x1406, -2, pV);

        if ((int)pT & 0xF)
            printf("******************* PT :OHHH !!!!\n");
        if ((int)pC & 0xF)
            printf("******************* PC :OHHH !!!!\n");

        if (KeepNormals)
        {
            impPS2glHint(0xF10, 0x740);
            PS2glHint(0xF10, 0x740);
        }

        PS2glDrawArrays(4, 0, NbVertices);

        impPS2glHint(0xF10, 0x341);
        PS2glHint(0xF10, 0x341);

        if (GLI_g_bChromeEffectOnThisLayer)
        {
            {
                unsigned int hRef;
                hRef = SDL_REF_GetNewTextureIdMatrixRef((HIE_tdstSuperObject_*)G_pSO, GLI_g_NumberInList);
                SDL_AddRef(hCurrentSDL, hRef);
            }
            PS2glMatrixMode(0x1702);
            PS2glLoadMatrixf(GLI_g_TEXTUREMATRIX_Dummy);
            g_TextMatrixIsIdentity = 0;
            GLI_g_LatestHadAChrome = 0;
            PS2glBegin(4);
            PS2glEnd();
            GLI_g_NumberInList++;
        }

        GLI_NbSDLFaces += NbVertices / 3;

        SDL_IncNbElements(hCurrentSDL);

        GLI_g_DMA_SomethingWasDrawn = 1;
    }
}

void GLI_vDisplayLogo(void)
{
}
