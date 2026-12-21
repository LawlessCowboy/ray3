/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\Drivers\PS2GL\Src\SDLs\SDLLights.cpp */
/* Language: C++ */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct AI_tdstMind_ AI_tdstMind_;
typedef struct SDC_VertexArrays_ SDC_VertexArrays_;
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
typedef union HIE_tduLinkedObject_ HIE_tduLinkedObject_;
typedef struct MTH3D_tdstVector_ MTH3D_tdstVector_;
typedef struct HIE_tdstSuperObject_ HIE_tdstSuperObject_;
typedef struct CINE_tdstChannelLink_ CINE_tdstChannelLink_;
typedef struct tdstEvent_ tdstEvent_;
typedef struct MTH4D_tdstVector_ MTH4D_tdstVector_;
typedef struct GEO_tdstGeometricObject_ GEO_tdstGeometricObject_;
typedef struct GMT_tdstCollideMaterial_ GMT_tdstCollideMaterial_;
typedef struct tdstBrain_ tdstBrain_;
typedef struct stMorphData stMorphData;
typedef struct stInterpolatedPosition stInterpolatedPosition;
typedef struct tdstAChannel_ tdstAChannel_;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstSoundInteractionOpt LST2_tdstAnchorToSECT_tdxHandleOfElementLstSoundInteractionOpt;
typedef struct tdstElement3d_ tdstElement3d_;
typedef struct tdstObjectsTablesList_ tdstObjectsTablesList_;
typedef struct SECT_tdstListOfSOSectorsInSoundInteraction_ SECT_tdstListOfSOSectorsInSoundInteraction_;
typedef struct GEO_tdstColor_ GEO_tdstColor_;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstCharacterDyn LST2_tdstAnchorToSECT_tdxHandleOfElementLstCharacterDyn;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstStaticLightsOpt LST2_tdstAnchorToSECT_tdxHandleOfElementLstStaticLightsOpt;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstDNMLightsDyn LST2_tdstAnchorToSECT_tdxHandleOfElementLstDNMLightsDyn;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstGraphicInteractionOpt LST2_tdstAnchorToSECT_tdxHandleOfElementLstGraphicInteractionOpt;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstCollisionInteractionOpt LST2_tdstAnchorToSECT_tdxHandleOfElementLstCollisionInteractionOpt;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstActivityInteractionOpt LST2_tdstAnchorToSECT_tdxHandleOfElementLstActivityInteractionOpt;
typedef struct LST2_tdstAnchorToSCT_tdxHandleOfLstSoundEventOpt LST2_tdstAnchorToSCT_tdxHandleOfLstSoundEventOpt;
typedef union _SND_tduRefEvt _SND_tduRefEvt;
typedef struct SECT_tdstSector_ SECT_tdstSector_;
typedef struct GMT_tdstGameMaterial_ GMT_tdstGameMaterial_;
typedef struct COL_tdstBoundingSphere_ COL_tdstBoundingSphere_;
typedef struct GLI_tdstUVTransformation GLI_tdstUVTransformation;
typedef struct GLI_tdstMultiTextureMaterial GLI_tdstMultiTextureMaterial;
typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct tdstMorphChannelList_ tdstMorphChannelList_;
typedef union GEO_tduVSObject_ GEO_tduVSObject_;
typedef struct GLI_tdstTexture_ GLI_tdstTexture_;
typedef struct LST2_tdstAnchorTotdxHandleToStateOpt LST2_tdstAnchorTotdxHandleToStateOpt;
typedef struct LST2_tdstAnchorTotdxHandleToSubAnimOpt LST2_tdstAnchorTotdxHandleToSubAnimOpt;
typedef struct LST2_tdstAnchorTotdxHandleToObjectsTablesListOpt LST2_tdstAnchorTotdxHandleToObjectsTablesListOpt;
typedef struct tdstFamilyList_ tdstFamilyList_;
typedef struct GEO_tdstDoubledIndex_ GEO_tdstDoubledIndex_;
typedef struct tdstLipsSynchValue_ tdstLipsSynchValue_;
typedef struct tdstCouple_ tdstCouple_;
typedef struct LST2_tdstAnchorToCHN_tdxHandleToMorphElementDyn LST2_tdstAnchorToCHN_tdxHandleToMorphElementDyn;
typedef struct MTH4D_tdstMatrix_ MTH4D_tdstMatrix_;
typedef struct MAT_tdstTransformation_ MAT_tdstTransformation_;
typedef struct SECT_tdstListOfSOSectorsInGraphicInteraction_ SECT_tdstListOfSOSectorsInGraphicInteraction_;
typedef struct LST2_tdstAnchorToCINE_tdxHandleToChannelLinkDyn LST2_tdstAnchorToCINE_tdxHandleToChannelLinkDyn;
typedef struct GLI_tdstZBufferForLight_ GLI_tdstZBufferForLight_;
typedef struct GLI_tdstLight_ GLI_tdstLight_;
typedef struct MOR_stMorphObject_ MOR_stMorphObject_;
typedef struct tdstAnim3d_ tdstAnim3d_;
typedef struct SECT_tdstListOfSOSectorsInActivityInteraction_ SECT_tdstListOfSOSectorsInActivityInteraction_;
typedef struct SECT_tdstListOfSOSectorsInCollisionInteraction_ SECT_tdstListOfSOSectorsInCollisionInteraction_;
typedef struct GLI_tdstAnimatedTextureNode_ GLI_tdstAnimatedTextureNode_;
typedef struct PO_tdstPhysicalObject_ PO_tdstPhysicalObject_;
typedef struct LST2_tdstAnchorToCINE_tdxHandleToCineDyn LST2_tdstAnchorToCINE_tdxHandleToCineDyn;
typedef struct IPO_tdstInstanciatedPhysicalObject_ IPO_tdstInstanciatedPhysicalObject_;
typedef struct GEO_tdstEdge_ GEO_tdstEdge_;
typedef struct tdstPLA_Hierarchy_ tdstPLA_Hierarchy_;
typedef struct tdstSubAnimInUse_ tdstSubAnimInUse_;
typedef struct LST2_tdstAnchorToCINE_tdxHandleToCineActorDyn LST2_tdstAnchorToCINE_tdxHandleToCineActorDyn;
typedef struct CINE_tdstCine_ CINE_tdstCine_;
typedef struct GEO_tdstParallelBox_ GEO_tdstParallelBox_;
typedef struct SECT_tdstListOfSOCharacters_ SECT_tdstListOfSOCharacters_;
typedef struct tdstSubAnim_ tdstSubAnim_;
typedef struct CINE_tdstCineActor_ CINE_tdstCineActor_;
typedef struct LST2_tdstAnchorTotdxHandleToSubAnimInUseDyn LST2_tdstAnchorTotdxHandleToSubAnimInUseDyn;
typedef struct tdstEngineObject_ tdstEngineObject_;
typedef struct GEO_tdstVisualSet_ GEO_tdstVisualSet_;
typedef struct tdstPLA_Deformation_ tdstPLA_Deformation_;
typedef struct tdstFrame3d_ tdstFrame3d_;
typedef struct HIE_tdstModifierObject_ HIE_tdstModifierObject_;
typedef struct tdstObjectsTableElement_ tdstObjectsTableElement_;
typedef struct MTH3D_tdstMatrix_ MTH3D_tdstMatrix_;
typedef struct GLD_tdstViewportAttributes_ GLD_tdstViewportAttributes_;
typedef struct tdstEventInTable_ tdstEventInTable_;
typedef struct tdstPLA_DeformationLink_ tdstPLA_DeformationLink_;
typedef struct SCT_tdstListOfSoundEvent_ SCT_tdstListOfSoundEvent_;
typedef struct tdst3dData_ tdst3dData_;
typedef struct LST2_tdstAnchorTotdxHandleToFamilyListDyn LST2_tdstAnchorTotdxHandleToFamilyListDyn;
typedef struct tdstStandardGame_ tdstStandardGame_;
typedef struct SECT_tdstListOfDNMLights_ SECT_tdstListOfDNMLights_;
typedef struct MOR_stMorphVector_ MOR_stMorphVector_;
typedef struct SECT_tdstListOfStaticLights_ SECT_tdstListOfStaticLights_;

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

struct CINE_tdstChannelLink_ {
    HIE_tdstSuperObject_* hSPOLinked; /* +0x0 */
    int lIndexOfChannel; /* +0x4 */
    CINE_tdstChannelLink_* hNextBrotherDyn; /* +0x8 */
    CINE_tdstChannelLink_* hPrevBrotherDyn; /* +0xc */
    LST2_tdstAnchorToCINE_tdxHandleToChannelLinkDyn* hFatherDyn; /* +0x10 */
};

struct tdstEvent_ {
    tdstEventInTable_* p_stfEventInTBL; /* +0x0 */
    unsigned short usEventNumberInTBL; /* +0x4 */
    unsigned short uwFrameNumber; /* +0x6 */
    unsigned short uwChannelNumber; /* +0x8 */
    unsigned short uwIsLocalized; /* +0xa */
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

struct GMT_tdstCollideMaterial_ {
    short wTypeOfZone; /* +0x0 */
    unsigned short xIdentifier; /* +0x2 */
    MTH3D_tdstVector_ stDirection; /* +0x4 */
    float xCoeff; /* +0x10 */
    unsigned short wTypeForAi; /* +0x14 */
};

struct tdstBrain_ {
    AI_tdstMind_* p_stMind; /* +0x0 */
    GMT_tdstGameMaterial_* hLastCollidedGoThroughMaterial; /* +0x4 */
    unsigned char bWarnMechanicsFlag; /* +0x8 */
    unsigned char bActiveDuringTransition; /* +0x9 */
};

struct stMorphData {
    unsigned short uwChannelNumber; /* +0x0 */
    unsigned short uwFrameNumber; /* +0x2 */
    unsigned char ucNbTarget; /* +0x4 */
    unsigned char ucAlign[3]; /* +0x5 */
    short a_xIndexTargetMT[10]; /* +0x8 */
    unsigned char a_ucMorphingAmountMT[10]; /* +0x1c */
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

struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstSoundInteractionOpt {
    SECT_tdstListOfSOSectorsInSoundInteraction_* hFirstElementOpt; /* +0x0 */
    int lNumberOfElementsOpt; /* +0x4 */
};

struct tdstElement3d_ {
    unsigned short wElement : 15; /* bit 0, byte +0x0 */
    unsigned short bf1ActiveStatus : 1; /* bit 15, byte +0x0 */
    unsigned char ucChannelNumber; /* +0x2 */
    unsigned char eTypeOfElement; /* +0x3 */
    unsigned char ucTransparency; /* +0x4 */
    unsigned char ucAnimLevel; /* +0x5 */
};

struct tdstObjectsTablesList_ {
    tdstObjectsTableElement_* d_stObjectsTable; /* +0x0 */
    tdstObjectsTableElement_* d_stInitObjectsTable; /* +0x4 */
    unsigned short wNumberOfElement; /* +0x8 */
    unsigned short wZDxUsed; /* +0xa */
};

struct SECT_tdstListOfSOSectorsInSoundInteraction_ {
    HIE_tdstSuperObject_* hPointerOfSectorSO; /* +0x0 */
    int lVolume; /* +0x4 */
};

struct GEO_tdstColor_ {
    float xR; /* +0x0 */
    float xG; /* +0x4 */
    float xB; /* +0x8 */
    float xA; /* +0xc */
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

struct GMT_tdstGameMaterial_ {
    int hSoundMaterial; /* +0x0 */
    GMT_tdstCollideMaterial_* hCollideMaterial; /* +0x4 */
};

struct COL_tdstBoundingSphere_ {
    MTH4D_tdstVector_ stCenterPoint; /* +0x0 */
    float xRadius; /* +0x10 */
};

struct GLI_tdstUVTransformation {
    float stMat[2][2]; /* +0x0 */
    float stTrans[2]; /* +0x10 */
};

struct GLI_tdstMultiTextureMaterial {
    GLI_tdstTexture_* pst_Texture; /* +0x0 */
    char c_Operator; /* +0x4 */
    char c_ColorOperator; /* +0x5 */
    char c_UVSource; /* +0x6 */
    char c_Flags; /* +0x7 */
    unsigned int ulTextureProperties; /* +0x8 */
    GLI_tdstUVTransformation st_UVStaticPos; /* +0xc */
    GLI_tdstUVTransformation st_UVDynamicPos; /* +0x24 */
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
    GLI_tdstMultiTextureMaterial a_stMultiMaterial[4]; /* +0x88 */
};

struct tdstMorphChannelList_ {
    tdstMorphChannelList_* hNextBrotherDyn; /* +0x0 */
    tdstMorphChannelList_* hPrevBrotherDyn; /* +0x4 */
    LST2_tdstAnchorToCHN_tdxHandleToMorphElementDyn* hFatherDyn; /* +0x8 */
    unsigned short uwChannelNumber; /* +0xc */
    short MorphListIndex; /* +0xe */
};

union GEO_tduVSObject_ {
    GEO_tdstGeometricObject_* p_stGeometricObject; /* +0x0 */
    MOR_stMorphObject_* p_stMorphObject; /* +0x0 */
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

struct tdstLipsSynchValue_ {
    char cCode; /* +0x0 */
    float xX; /* +0x4 */
    float xY; /* +0x8 */
    float xZ; /* +0xc */
};

struct tdstCouple_ {
    unsigned short wChild; /* +0x0 */
    unsigned short wFather; /* +0x2 */
};

struct LST2_tdstAnchorToCHN_tdxHandleToMorphElementDyn {
    tdstMorphChannelList_* hFirstElementDyn; /* +0x0 */
    tdstMorphChannelList_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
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

struct SECT_tdstListOfSOSectorsInGraphicInteraction_ {
    short wLevelOfDetail; /* +0x0 */
    char cDisplayMode; /* +0x2 */
    HIE_tdstSuperObject_* hPointerOfSectorSO; /* +0x4 */
};

struct LST2_tdstAnchorToCINE_tdxHandleToChannelLinkDyn {
    CINE_tdstChannelLink_* hFirstElementDyn; /* +0x0 */
    CINE_tdstChannelLink_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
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

struct MOR_stMorphObject_ {
    GEO_tdstGeometricObject_* hBaseObject; /* +0x0 */
    unsigned int ulNbVectors; /* +0x4 */
    MOR_stMorphVector_* d_stMorphVector; /* +0x8 */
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

struct SECT_tdstListOfSOSectorsInActivityInteraction_ {
    HIE_tdstSuperObject_* hPointerOfSectorSO; /* +0x0 */
};

struct SECT_tdstListOfSOSectorsInCollisionInteraction_ {
    HIE_tdstSuperObject_* hPointerOfSectorSO; /* +0x0 */
};

struct GLI_tdstAnimatedTextureNode_ {
    GLI_tdstTexture_* p_stTexture; /* +0x0 */
    float xDisplayTime; /* +0x4 */
    GLI_tdstAnimatedTextureNode_* p_stNextDisplayNode; /* +0x8 */
};

struct PO_tdstPhysicalObject_ {
    GEO_tdstVisualSet_* _hVisualSet; /* +0x0 */
    tdstPhysicalCollSet_* _hCollideSet; /* +0x4 */
    COL_tdstBoundingSphere_* _hVisualBoundingVolume; /* +0x8 */
    COL_tdstBoundingSphere_* _hCollideBoundingVolume; /* +0xc */
};

struct LST2_tdstAnchorToCINE_tdxHandleToCineDyn {
    CINE_tdstCine_* hFirstElementDyn; /* +0x0 */
    CINE_tdstCine_* hLastElementDyn; /* +0x4 */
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

struct GEO_tdstEdge_ {
    short xPoints[2]; /* +0x0 */
    MTH3D_tdstVector_ st_VectorPoints[2]; /* +0x4 */
};

struct tdstPLA_Hierarchy_ {
    unsigned int ulNbOfCouples; /* +0x0 */
    tdstCouple_* d_stCouples; /* +0x4 */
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

struct GEO_tdstParallelBox_ {
    MTH4D_tdstVector_ stMinPoint; /* +0x0 */
    MTH4D_tdstVector_ stMaxPoint; /* +0x10 */
};

struct SECT_tdstListOfSOCharacters_ {
    HIE_tdstSuperObject_* hPointerOfCharacter; /* +0x0 */
    SECT_tdstListOfSOCharacters_* hNextBrotherDyn; /* +0x4 */
    SECT_tdstListOfSOCharacters_* hPrevBrotherDyn; /* +0x8 */
    LST2_tdstAnchorToSECT_tdxHandleOfElementLstCharacterDyn* hFatherDyn; /* +0xc */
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

struct LST2_tdstAnchorTotdxHandleToSubAnimInUseDyn {
    tdstSubAnimInUse_* hFirstElementDyn; /* +0x0 */
    tdstSubAnimInUse_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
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

struct GEO_tdstVisualSet_ {
    float xLastDistance; /* +0x0 */
    short xNbLodDefinitions; /* +0x4 */
    short xType; /* +0x6 */
    int d_xThresholdsTable; /* +0x8 */
    GEO_tduVSObject_* d_p_stLodDefinitions; /* +0xc */
    int d_hRLI; /* +0x10 */
    int lNumberOfRLI; /* +0x14 */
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

struct HIE_tdstModifierObject_ {
    GEO_tdstGeometricObject_* p_stGeometricObject; /* +0x0 */
    int lMulIntensity; /* +0x4 */
    int lAddIntensity; /* +0x8 */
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

struct MTH3D_tdstMatrix_ {
    MTH3D_tdstVector_ stCol_0; /* +0x0 */
    MTH3D_tdstVector_ stCol_1; /* +0xc */
    MTH3D_tdstVector_ stCol_2; /* +0x18 */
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

struct tdstEventInTable_ {
    int p_xEvent; /* +0x0 */
    unsigned char ucTypeOfEvent; /* +0x4 */
    unsigned char ucPriority; /* +0x5 */
    unsigned char ucFirstCall; /* +0x6 */
    unsigned char ucPeriod; /* +0x7 */
    unsigned int u32SemaphoreId; /* +0x8 */
};

struct tdstPLA_DeformationLink_ {
    unsigned short wChannel1; /* +0x0 */
    unsigned short wBorder1; /* +0x2 */
    unsigned short wChannel2; /* +0x4 */
    unsigned short wBorder2; /* +0x6 */
};

struct SCT_tdstListOfSoundEvent_ {
    HIE_tdstSuperObject_* hPointerOfSectorSO; /* +0x0 */
    _SND_tduRefEvt uSoundEvent; /* +0x4 */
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

struct LST2_tdstAnchorTotdxHandleToFamilyListDyn {
    tdstFamilyList_* hFirstElementDyn; /* +0x0 */
    tdstFamilyList_* hLastElementDyn; /* +0x4 */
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

struct SECT_tdstListOfDNMLights_ {
    GLI_tdstLight_* hDNMLights; /* +0x0 */
    SECT_tdstListOfDNMLights_* hNextBrotherDyn; /* +0x4 */
    SECT_tdstListOfDNMLights_* hPrevBrotherDyn; /* +0x8 */
    LST2_tdstAnchorToSECT_tdxHandleOfElementLstDNMLightsDyn* hFatherDyn; /* +0xc */
};

struct MOR_stMorphVector_ {
    short xVertexIndex; /* +0x0 */
    MTH3D_tdstVector_ stDeformationVector; /* +0x4 */
};

struct SECT_tdstListOfStaticLights_ {
    GLI_tdstLight_* hStaticLights; /* +0x0 */
};

float light_ambient0[4] = { 1.0f, 1.0f, 1.0f, 1.0f };
float light_specular0[4] = { 0.0f, 0.0f, 0.0f, 0.0f };
float ambientMaterial[4] = { 0.5f, 0.5f, 0.5f, 1.0f };
float GLI_g_AmbientLight[4];
float GLI_g_LightPositions[4][4];
float GLI_g_LightColors[4][4];
float GhostAmbient[4] = { 0.5f, 0.5f, 0.5f, 0.4f };
float GhostParallel1[4] = { 0.0f, 0.0f, 0.0f, -1.0f };
float GhostParallel2[4] = { 0.0f, 0.0f, 0.0f, -1.0f };
float vZeroVect[4] = { 0.0f, 0.0f, 0.0f, 0.0f };
float GLI_g_DefaultAmbient[4];
float GLI_g_MaxAmbient[4];
float vZeroMatrix[4][4];
int glob;
int GLOB_p_stLight;
int gs_CurrentNumberOfLightInViewport;
unsigned char g_ucTableOfActiveLightsForChar[300];
int gs_aDEF_p_CurrentListOfLight[300];
unsigned int GLI_g_ExcluLightIsOn;
int GLI_BIG_GLOBALS_gs_st_CameraMatrix;
int g_p_stCurrentMatrix;
int GLI_BIG_GLOBALS_p_stObj;

struct SDC_VertexArrays_ {
    unsigned int OptType; /* +0x0 */
    unsigned int NbElements; /* +0x4 */
    GLI_tdstMaterial_** pArrayOfMaterials; /* +0x8 */
    float (**pArrayOfVertexArrays)[4]; /* +0xc */
    unsigned int* pVertexArraySizes; /* +0x10 */
    unsigned int* pNbTrianglesPerElement; /* +0x14 */
    int pbIsTransparent; /* +0x18 */
    unsigned int FrameDeformed; /* +0x1c */
    int pSDLs; /* +0x20 */
};

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
extern "C" void GLI_vGetVertexPointersFromSDCStructure(SDC_VertexArrays_* pSDC, unsigned int iElement, float (**pVOrg)[4], float (**pUV1)[4], float (**pUV2)[4], float (**pUVChrome)[4], float (**pNormals)[4]);
extern "C" void GLIPS2_vManageLightsForThisCharacter(GLD_tdstViewportAttributes_* _hVpt, HIE_tdstSuperObject_* _hSprObj, int bBoundingSphere, MTH3D_tdstVector_* p_stSphereCenter, float xSphereRadius);
extern "C" void GLI_vCalculateLightingMatricesForCheap(HIE_tdstSuperObject_* _hSprObj, GLI_tdstMaterial_* pMat);
extern "C" void GLI_vCalculateLightingMatrices(GLI_tdstMaterial_* pMat);
extern "C" void GLI_vCalculateLightingMatricesGhost(void);
int GLI_vSetParaSphericalLight(GLI_tdstLight_* pLight, unsigned int LightID, float (*LightPos)[4][4], float (*LightColor)[4][4], float (*AmbientLight)[4]);
int GLI_vSetSphericalLight(GLI_tdstLight_* pLight, unsigned int LightID, float (*LightPos)[4][4], float (*LightColor)[4][4], float (*AmbientLight)[4]);

extern "C" int GLI_xSetViewportLightsOnOff(int bOnOff);
extern "C" void GLI_vResetTableOfActiveLightsForChar(int bReset);
extern "C" void GLI_vAddInternalLightToViewport(GLD_tdstViewportAttributes_* hVpt, MTH3D_tdstVector_* pAmbient, MTH3D_tdstVector_* pDirection, MTH3D_tdstVector_* pColor);
extern "C" void GLI_vAddInternalLightToViewportGhost(GLD_tdstViewportAttributes_* hVpt, MTH3D_tdstVector_* pAmbient, MTH3D_tdstVector_* pDirection, MTH3D_tdstVector_* pColor);

extern "C" void sceVu0ScaleVector(float* v0, float* v1, float s);
extern "C" void sceVu0TransposeMatrix(float (*m0)[4], float (*m1)[4]);
int GLI_vSetSphericalLight(GLI_tdstLight_* pLight, unsigned int LightID, float (*LightPos)[4][4], float (*LightColor)[4][4], float (*AmbientLight)[4]);
int GLI_vSetParaSphericalLight(GLI_tdstLight_* pLight, unsigned int LightID, float (*LightPos)[4][4], float (*LightColor)[4][4], float (*AmbientLight)[4]);
extern "C" void sceVu0TransposeMatrix(float (*m0)[4], float (*m1)[4]);

extern "C" void MAT_fn_vInvert(MAT_tdstTransformation_* _p_stDest, MAT_tdstTransformation_* _p_stSrc);
extern "C" void MAT_fn_vApplyOnVector(MTH3D_tdstVector_* _p_stDest, MAT_tdstTransformation_* _p_stTransform, MTH3D_tdstVector_* _p_stSrc);
extern "C" void sceVu0TransposeMatrix(float (*m0)[4], float (*m1)[4]);

extern "C" void sceVu0ScaleVector(float* v0, float* v1, float s);

int GLI_vSetSphericalLight(GLI_tdstLight_* pLight, unsigned int LightID, float (*LightPos)[4][4], float (*LightColor)[4][4], float (*AmbientLight)[4])
{
    float TempVect[4];
    float fNorm;
    float xDamp;
    int iSqDist;

    {
        MTH4D_tdstMatrix_* pLightMatrix = &pLight->stMatrix.stTransformMatrix;
        float* pCenter = (float*)(GLI_BIG_GLOBALS_p_stObj + 0x30);
        MTH4D_tdstMatrix_* pObjMatrix = &((MAT_tdstTransformation_*)g_p_stCurrentMatrix)->stTransformMatrix;

        asm {
            .set noreorder
            lqc2 vf1, 0x0(pCenter)
            lqc2 vf2, 0x30(pLightMatrix)
            lqc2 vf4, 0x0(pObjMatrix)
            vaddx.w vf1, vf0, vf0x
            lqc2 vf5, 0x10(pObjMatrix)
            lqc2 vf6, 0x20(pObjMatrix)
            lqc2 vf7, 0x30(pObjMatrix)
            vmulax.xyzw ACC, vf4, vf1x
            vmadday.xyzw ACC, vf5, vf1y
            vmaddaz.xyzw ACC, vf6, vf1z
            vmaddw.xyzw vf9, vf7, vf1w
            vsub.xyz vf10, vf2, vf9
            vsub.w vf10, vf0, vf0
            vmul.xyz vf11, vf10, vf10
            vaddy.x vf11, vf11, vf11y
            vaddz.x vf11, vf11, vf11z
            qmfc2.ni iSqDist, vf11
            mtc1 iSqDist, fNorm
            .set reorder
        }
    }

    if (fNorm > pLight->SqFar)
    {
        float* pZero = vZeroVect;
        float* pDst = (*LightPos)[LightID];

        asm {
            lqc2 vf1, 0x0(pZero)
            sqc2 vf1, 0x0(pDst)
        }
        return 0;
    }

    if (fNorm <= pLight->SqNear)
        xDamp = 0.5f;
    else
        xDamp = pLight->OOSqDiv * (pLight->SqFar - fNorm);

    if (pLight->bIsPainting)
    {
        xDamp *= 2.0f;
        AmbientLight[0][0] += xDamp * pLight->stColor.xR;
        AmbientLight[0][1] += xDamp * pLight->stColor.xG;
        AmbientLight[0][2] += xDamp * pLight->stColor.xB;
        AmbientLight[0][3] += xDamp * pLight->stColor.xA;
        return 0;
    }

    TempVect[0] = pLight->stColor.xR;
    TempVect[1] = pLight->stColor.xG;
    TempVect[2] = pLight->stColor.xB;
    TempVect[3] = pLight->stColor.xA;

    {
        float* pPos = (*LightPos)[LightID];
        float* pTemp = TempVect;
        float* pCol = (*LightColor)[LightID];
        int iVal;

        asm {
            vrsqrt $Q, $vf0w, $vf11x
            vsub.xyzw $vf6, $vf0, $vf0
            mfc1 iSqDist, xDamp
            nop
            qmtc2.ni iSqDist, $vf9
            lqc2 $vf11, 0x0(pTemp)
            vmulx.xyzw $vf11, $vf11, $vf9x
            sqc2 $vf11, 0x0(pCol)
            vwaitq
            vmulq.xyz $vf6, $vf10, $Q
            sqc2 $vf6, 0x0(pPos)
        }
    }

    return 1;
}

int GLI_vSetParaSphericalLight(GLI_tdstLight_* pLight, unsigned int LightID, float (*LightPos)[4][4], float (*LightColor)[4][4], float (*AmbientLight)[4])
{
    MTH3D_tdstVector_ stVect;
    float xDamp;
    float fNorm;

    {
        MTH4D_tdstMatrix_* pLightMatrix = &pLight->stMatrix.stTransformMatrix;
        float* pCenter = (float*)(GLI_BIG_GLOBALS_p_stObj + 0x30); /* p_stObj->xBoudingSphereCenter */
        MTH4D_tdstMatrix_* pObjMatrix = &((MAT_tdstTransformation_*)g_p_stCurrentMatrix)->stTransformMatrix;
        int iSqDist;

        /* VU0 macro mode: squared distance from the light to the object's
           bounding-sphere centre (no C form). */
        asm {
            .set noreorder
            lqc2 vf1, 0x0(pCenter)
            lqc2 vf2, 0x30(pLightMatrix)
            lqc2 vf4, 0x0(pObjMatrix)
            vaddx.w vf1, vf0, vf0x
            lqc2 vf5, 0x10(pObjMatrix)
            lqc2 vf6, 0x20(pObjMatrix)
            lqc2 vf7, 0x30(pObjMatrix)
            vmulax.xyzw ACC, vf4, vf1x
            vmadday.xyzw ACC, vf5, vf1y
            vmaddaz.xyzw ACC, vf6, vf1z
            vmaddw.xyzw vf9, vf7, vf1w
            vsub.xyz vf10, vf2, vf9
            vsub.w vf10, vf0, vf0
            vmul.xyz vf11, vf10, vf10
            vaddy.x vf11, vf11, vf11y
            vaddz.x vf11, vf11, vf11z
            qmfc2 iSqDist, vf11
            mtc1 iSqDist, fNorm
            .set reorder
        }
    }

    if (fNorm > pLight->SqFar)
    {
        float* pZero = vZeroVect;
        float* pDst = (*LightPos)[LightID];

        asm {
            lqc2 vf1, 0x0(pZero)
            sqc2 vf1, 0x0(pDst)
        }
        return 0;
    }

    if (fNorm <= pLight->SqNear)
        xDamp = 0.5f;
    else
        xDamp = pLight->OOSqDiv * (pLight->SqFar - fNorm);

    ((int*)&stVect)[0] = ((int*)&pLight->stMatrix.stTransformMatrix.stCol_2)[0]; ((int*)&stVect)[1] = ((int*)&pLight->stMatrix.stTransformMatrix.stCol_2)[1]; ((int*)&stVect)[2] = ((int*)&pLight->stMatrix.stTransformMatrix.stCol_2)[2];
    (*LightPos)[LightID][0] = -stVect.xX;
    (*LightPos)[LightID][1] = -stVect.xY;
    (*LightPos)[LightID][2] = -stVect.xZ;
    (*LightPos)[LightID][3] = 0.0f;
    (*LightColor)[LightID][0] = pLight->stColor.xR;
    (*LightColor)[LightID][1] = pLight->stColor.xG;
    (*LightColor)[LightID][2] = pLight->stColor.xB;
    (*LightColor)[LightID][3] = pLight->stColor.xA;

    sceVu0ScaleVector((*LightColor)[LightID], (*LightColor)[LightID], xDamp);

    return 1;
}

void GLI_vCalculateLightingMatricesGhost(void)
{
    MAT_tdstTransformation_ TempMat;
    float fNorm;
    MTH3D_tdstVector_ stVect2;
    MTH3D_tdstVector_ stVect;

    {
        float* pZero = vZeroVect;
        float (*pPositions)[4] = GLI_g_LightPositions;
        float (*pColors)[4] = GLI_g_LightColors;

        /* VU0 quadword copies: lqc2/sqc2 have no C form. */
        asm {
            lqc2 vf1, 0x0(pZero)
            sqc2 vf1, 0x20(pPositions)
            sqc2 vf1, 0x30(pPositions)
            sqc2 vf1, 0x20(pColors)
            sqc2 vf1, 0x30(pColors)
        }
    }
    {
        float* pDst = GLI_g_AmbientLight;
        float* pSrc = GhostAmbient;

        asm {
            lqc2 vf1, 0x0(pSrc)
            sqc2 vf1, 0x0(pDst)
        }
    }

    stVect.xX = 0.0f;
    stVect.xY = 0.0f;
    stVect.xZ = 1.0f;

    MAT_fn_vInvert(&TempMat, (MAT_tdstTransformation_*)GLI_BIG_GLOBALS_gs_st_CameraMatrix);
    MAT_fn_vApplyOnVector(&stVect2, &TempMat, &stVect);

    fNorm = stVect2.xX * stVect2.xX + stVect2.xY * stVect2.xY + stVect2.xZ * stVect2.xZ;
    fNorm = 1.0f / fNorm;

    stVect2.xX = stVect2.xX * fNorm;
    stVect2.xY = stVect2.xY * fNorm;
    stVect2.xZ = stVect2.xZ * fNorm;

    GLI_g_LightPositions[0][0] = -stVect2.xX;
    GLI_g_LightPositions[0][1] = -stVect2.xY;
    GLI_g_LightPositions[0][2] = -stVect2.xZ;
    GLI_g_LightPositions[0][3] = 0.0f;
    GLI_g_LightPositions[1][0] = stVect2.xX;
    GLI_g_LightPositions[1][1] = stVect2.xY;
    GLI_g_LightPositions[1][2] = stVect2.xZ;
    GLI_g_LightPositions[1][3] = 0.0f;

    {
        float (*pColors)[4] = GLI_g_LightColors;
        float* pParallel1 = GhostParallel1;
        float* pParallel2 = GhostParallel2;

        asm {
            lqc2 vf1, 0x0(pParallel1)
            lqc2 vf2, 0x0(pParallel2)
            sqc2 vf1, 0x0(pColors)
            sqc2 vf2, 0x10(pColors)
        }
    }

    sceVu0TransposeMatrix(GLI_g_LightPositions, GLI_g_LightPositions);
}

#pragma opt_dead_assignments off
void GLI_vCalculateLightingMatrices(GLI_tdstMaterial_* pMat)
{
    unsigned int lLightsCounter;
    unsigned int NbLights = gs_CurrentNumberOfLightInViewport;
    unsigned int CurrentLightID = 0;
    GLI_tdstLight_** p_stLight;
    unsigned int NoAmbient = 1;
    float (*AmbientLight)[4] = &GLI_g_AmbientLight;
    float (*LightPos)[4][4] = &GLI_g_LightPositions;
    float (*LightColor)[4][4] = &GLI_g_LightColors;
    unsigned char* Local_ucTableOfActiveLightsForChar = g_ucTableOfActiveLightsForChar;
    float Diffuse[4];

    {
        float* pZero = vZeroVect;
        float* pAmb = *AmbientLight;
        float* pPos = (*LightPos)[0];
        float* pCol = (*LightColor)[0];

        asm {
            lqc2 vf1, 0x0(pZero)
            sqc2 vf1, 0x0(pAmb)
            sqc2 vf1, 0x0(pPos)
            sqc2 vf1, 0x10(pPos)
            sqc2 vf1, 0x20(pPos)
            sqc2 vf1, 0x30(pPos)
            sqc2 vf1, 0x0(pCol)
            sqc2 vf1, 0x10(pCol)
            sqc2 vf1, 0x20(pCol)
            sqc2 vf1, 0x30(pCol)
        }
    }

    if (pMat)
    {
        Diffuse[0] = pMat->stDiffuse.xR;
        Diffuse[1] = pMat->stDiffuse.xG;
        Diffuse[2] = pMat->stDiffuse.xB;
        Diffuse[3] = pMat->stDiffuse.xA;
        (*AmbientLight)[0] = 0.5f * pMat->stAmbient.xR;
        (*AmbientLight)[1] = 0.5f * pMat->stAmbient.xG;
        (*AmbientLight)[2] = 0.5f * pMat->stAmbient.xB;
        (*AmbientLight)[3] = 0.5f * pMat->stAmbient.xA;
    }

    p_stLight = (GLI_tdstLight_**)gs_aDEF_p_CurrentListOfLight;
    for (lLightsCounter = 0; lLightsCounter < NbLights && CurrentLightID < 4; lLightsCounter++, p_stLight++)
    {
        if ((*p_stLight)->b_lOnOff && (*p_stLight)->bValid
            && Local_ucTableOfActiveLightsForChar[lLightsCounter]
            && (*p_stLight)->lTypeOfLight == 1)
        {
            float* pSlotPos = (*LightPos)[CurrentLightID];
            float* pLightAxis = (float*)&(*p_stLight)->stMatrix.stTransformMatrix.stCol_2;

            asm {
                lqc2 vf1, 0x0(pLightAxis)
                vsub.xyz vf2, vf0, vf1
                vsubw.w vf2, vf0, vf0w
                sqc2 vf2, 0x0(pSlotPos)
            }

            float* pSlotCol = (*LightColor)[CurrentLightID];

            pSlotCol[0] = (*p_stLight)->stColor.xR;
            pSlotCol[1] = (*p_stLight)->stColor.xG;
            pSlotCol[2] = (*p_stLight)->stColor.xB;
            pSlotCol[3] = (*p_stLight)->stColor.xA;

            float fHalf = 0.5f;

            asm {
                mfc1 $v0, fHalf
                lqc2 vf1, 0x0(pSlotCol)
                qmtc2.ni $v0, $vf2
                vmulx.xyzw vf1, vf1, $vf2x
                sqc2 vf1, 0x0(pSlotCol)
            }

            CurrentLightID++;
        }
    }

    p_stLight = (GLI_tdstLight_**)gs_aDEF_p_CurrentListOfLight;
    for (lLightsCounter = 0; lLightsCounter < NbLights; lLightsCounter++, p_stLight++)
    {
        if ((*p_stLight)->b_lOnOff && (*p_stLight)->bValid
            && Local_ucTableOfActiveLightsForChar[lLightsCounter])
        {
            if ((*p_stLight)->lTypeOfLight == 4)
            {
                NoAmbient = 0;
                (*AmbientLight)[0] += (*p_stLight)->stColor.xR;
                (*AmbientLight)[1] += (*p_stLight)->stColor.xG;
                (*AmbientLight)[2] += (*p_stLight)->stColor.xB;
                (*AmbientLight)[3] += (*p_stLight)->stColor.xA;
            }
            else if ((*p_stLight)->lTypeOfLight == 2 && CurrentLightID < 4)
            {
                if (GLI_vSetSphericalLight(*p_stLight, CurrentLightID, LightPos, LightColor, AmbientLight))
                    CurrentLightID++;
            }
            else if ((*p_stLight)->lTypeOfLight == 7 && CurrentLightID < 4)
            {
                if (GLI_vSetParaSphericalLight(*p_stLight, CurrentLightID, LightPos, LightColor, AmbientLight))
                    CurrentLightID++;
            }
        }
    }

    {
        float fHalfB = 0.5f;
        float* pAmb = *AmbientLight;

        asm {
            mfc1 $v0, fHalfB
            lqc2 vf1, 0x0(pAmb)
            qmtc2.ni $v0, $vf2
            vmulx.xyzw vf1, vf1, $vf2x
            sqc2 vf1, 0x0(pAmb)
        }
    }

    if (!GLI_g_ExcluLightIsOn)
    {
        NoAmbient = 0;
    }
    else if (NoAmbient)
    {
        float* pColors = (*LightColor)[0];
        float* pAmb = *AmbientLight;

        asm {
            lqc2 vf1, 0x0(pColors)
            sqc2 vf1, 0x0(pAmb)
        }
    }

    sceVu0TransposeMatrix(*LightPos, *LightPos);

    {
        float* pDiffuse = Diffuse;
        float* pCol = (*LightColor)[0];

        asm {
            lqc2 vf1, 0x0(pDiffuse)
            lqc2 vf2, 0x0(pCol)
            lqc2 vf3, 0x10(pCol)
            lqc2 vf4, 0x20(pCol)
            lqc2 vf5, 0x30(pCol)
            vmul.xyzw vf2, vf2, vf1
            vmul.xyzw vf3, vf3, vf1
            vmul.xyzw vf4, vf4, vf1
            vmul.xyzw vf5, vf5, vf1
            sqc2 vf2, 0x0(pCol)
            sqc2 vf3, 0x10(pCol)
            sqc2 vf4, 0x20(pCol)
            sqc2 vf5, 0x30(pCol)
        }
    }
}
#pragma opt_dead_assignments reset

void GLI_vCalculateLightingMatricesForCheap(HIE_tdstSuperObject_* _hSprObj, GLI_tdstMaterial_* pMat)
{
    float Diffuse[4];
    float* pAmbient;
    float (*pPos)[4];
    float (*pCol)[4];

    {
        float* pZero = vZeroVect;

        pAmbient = GLI_g_AmbientLight;
        pPos = GLI_g_LightPositions;
        pCol = GLI_g_LightColors;

        asm {
            lqc2 vf1, 0x0(pZero)
            sqc2 vf1, 0x0(pAmbient)
            sqc2 vf1, 0x0(pPos)
            sqc2 vf1, 0x10(pPos)
            sqc2 vf1, 0x20(pPos)
            sqc2 vf1, 0x30(pPos)
            sqc2 vf1, 0x0(pCol)
            sqc2 vf1, 0x10(pCol)
            sqc2 vf1, 0x20(pCol)
            sqc2 vf1, 0x30(pCol)
        }
    }

    if (pMat)
    {
        Diffuse[0] = pMat->stDiffuse.xR;
        Diffuse[1] = pMat->stDiffuse.xG;
        Diffuse[2] = pMat->stDiffuse.xB;
        Diffuse[3] = pMat->stDiffuse.xA;
        pAmbient[0] = 0.5f * pMat->stAmbient.xR;
        pAmbient[1] = 0.5f * pMat->stAmbient.xG;
        pAmbient[2] = 0.5f * pMat->stAmbient.xB;
        pAmbient[3] = 0.5f * pMat->stAmbient.xA;
    }

    if (_hSprObj->lIL_Status == 1 || _hSprObj->lIL_Status == 2)
    {
        pAmbient[0] += 0.5f * _hSprObj->stIL_AmbientColor.xX;
        pAmbient[1] += 0.5f * _hSprObj->stIL_AmbientColor.xY;
        pAmbient[2] += 0.5f * _hSprObj->stIL_AmbientColor.xZ;
        pAmbient[3] += 0.5f;
        pPos[0][0] = -_hSprObj->stIL_ParallelDirection.xX;
        pPos[0][1] = -_hSprObj->stIL_ParallelDirection.xY;
        pPos[0][2] = -_hSprObj->stIL_ParallelDirection.xZ;
        pPos[0][3] = 0.0f;
        pCol[0][0] = _hSprObj->stIL_ParallelColor.xX;
        pCol[0][1] = _hSprObj->stIL_ParallelColor.xY;
        pCol[0][2] = _hSprObj->stIL_ParallelColor.xZ;
        pCol[0][3] = 1.0f;
        sceVu0ScaleVector(pCol[0], pCol[0], 0.5f);
    }
    else
    {
        pAmbient[0] += 0.1f;
        pAmbient[1] += 0.1f;
        pAmbient[2] += 0.1f;
        pAmbient[3] += 0.5f;
        pPos[0][0] = 0.0f;
        pPos[0][1] = 0.0f;
        pPos[0][2] = 1.0f;
        pPos[0][3] = 0.0f;
        pCol[0][0] = 0.8f;
        pCol[0][1] = 0.8f;
        pCol[0][2] = 0.8f;
        pCol[0][3] = 1.0f;
        sceVu0ScaleVector(pCol[0], pCol[0], 0.5f);
    }

    sceVu0TransposeMatrix(pPos, pPos);

    {
        float* pDiffuse = Diffuse;

        asm {
            lqc2 vf1, 0x0(pDiffuse)
            lqc2 vf2, 0x0(pCol)
            lqc2 vf3, 0x10(pCol)
            lqc2 vf4, 0x20(pCol)
            lqc2 vf5, 0x30(pCol)
            vmul.xyzw vf2, vf2, vf1
            vmul.xyzw vf3, vf3, vf1
            vmul.xyzw vf4, vf4, vf1
            vmul.xyzw vf5, vf5, vf1
            sqc2 vf2, 0x0(pCol)
            sqc2 vf3, 0x10(pCol)
            sqc2 vf4, 0x20(pCol)
            sqc2 vf5, 0x30(pCol)
        }
    }
}

/* REVIEW (user-approved 2026-12-19): matches only with the VU0 scratch spelled as the hardware register v0 plus a function-scoped O4 pragma.
 * Retail's debug list has no iDist (it omits asm-operand locals); matched units CollGO.c / SDLInterpol.cpp / ModifierVol.c use the same qmfc2 v0 / mtc1 v0 idiom.
 * Without both, the loop scratch lands in t3 instead of v0 (5 register rows). Reverted once in f26b3a5, re-allowed by the user. */
#pragma push
#pragma optimization_level 4
void GLIPS2_vManageLightsForThisCharacter(GLD_tdstViewportAttributes_* _hVpt, HIE_tdstSuperObject_* _hSprObj, int bBoundingSphere, MTH3D_tdstVector_* p_stSphereCenter, float xSphereRadius)
{
    GLI_tdstLight_** ppLights = (GLI_tdstLight_**)gs_aDEF_p_CurrentListOfLight;
    unsigned char* pLightActivity = g_ucTableOfActiveLightsForChar;
    float xSquare;
    GLI_tdstLight_* pLight;
    float* pVect;
    MAT_tdstTransformation_* pMatrix;
    float Vect[4];
    float stAbsCenter[4];
    float stDist;
    int iCpt;
    float* pCenter;

    if (_hSprObj->lIL_Status < 2 || _hSprObj->lIL_Status > 3)
    {
        if (bBoundingSphere)
        {
            pCenter = Vect;
            pVect = stAbsCenter;
            pMatrix = _hSprObj->hGlobalMatrix;

            Vect[0] = p_stSphereCenter->xX;
            Vect[1] = p_stSphereCenter->xY;
            Vect[2] = p_stSphereCenter->xZ;
            Vect[3] = 1.0f;

            {
                float* pMat = (float*)&pMatrix->stTransformMatrix;

                asm {
                    lqc2 vf5, 0x0(pCenter)
                    lqc2 vf1, 0x0(pMat)
                    lqc2 vf2, 0x10(pMat)
                    lqc2 vf3, 0x20(pMat)
                    lqc2 vf4, 0x30(pMat)
                    vmulax.xyzw ACC, vf1, vf5x
                    vmadday.xyzw ACC, vf2, vf5y
                    vmaddaz.xyzw ACC, vf3, vf5z
                    vmaddw.xyzw vf9, vf4, vf5w
                    sqc2 vf9, 0x0(pVect)
                }
            }

            for (iCpt = gs_CurrentNumberOfLightInViewport; iCpt != 0; iCpt--, ppLights++, pLightActivity++)
            {
                pLight = *ppLights;
                if (pLight == NULL)
                    continue;
                if (pLight->lTypeOfLight == 1 || pLight->lTypeOfLight == 4)
                {
                    pLight->bValid = 1;
                    *pLightActivity = 1;
                }
                else if (pLight->lTypeOfLight == 2 || pLight->lTypeOfLight == 7)
                {
                    float* pLightPos = (float*)&pLight->stMatrix.stTransformMatrix.stCol_3;

                    xSquare = xSphereRadius + pLight->xFar;
                    xSquare = xSquare * xSquare;

                    asm {
                        lqc2 vf1, 0x0(pVect)
                        lqc2 vf2, 0x0(pLightPos)
                        vsub.xyz vf3, vf1, vf2
                        vmul.xyz vf5, vf3, vf3
                        vaddy.x vf5, vf5, vf5y
                        vaddz.x vf5, vf5, vf5z
                        qmfc2.ni v0, vf5
                        mtc1 v0, stDist
                    }

                    if (stDist <= xSquare)
                    {
                        pLight->bValid = 1;
                        *pLightActivity = 1;
                    }
                    else
                    {
                        pLight->bValid = 0;
                        *pLightActivity = 0;
                    }
                }
                else
                {
                    pLight->bValid = 0;
                    *pLightActivity = 0;
                }
            }
        }
        else
        {
            GLI_xSetViewportLightsOnOff(1);
            GLI_vResetTableOfActiveLightsForChar(1);
        }

        if (_hSprObj->lIL_Status == 1)
        {
            GLI_vAddInternalLightToViewport(_hVpt, &_hSprObj->stIL_AmbientColor, &_hSprObj->stIL_ParallelDirection, &_hSprObj->stIL_ParallelColor);
        }
    }
    else
    {
        if (_hSprObj->lIL_Status == 3)
        {
            GLI_xSetViewportLightsOnOff(0);
            GhostAmbient[3] = _hSprObj->stIL_AmbientColor.xX;
            GhostParallel1[3] = _hSprObj->stIL_ParallelColor.xX;
            GhostParallel2[3] = _hSprObj->stIL_ParallelColor.xY;
            GLI_vAddInternalLightToViewportGhost(_hVpt, &_hSprObj->stIL_AmbientColor, &_hSprObj->stIL_ParallelDirection, &_hSprObj->stIL_ParallelColor);
        }
        else
        {
            GLI_xSetViewportLightsOnOff(0);
            GLI_vAddInternalLightToViewport(_hVpt, &_hSprObj->stIL_AmbientColor, &_hSprObj->stIL_ParallelDirection, &_hSprObj->stIL_ParallelColor);
        }
    }
}
#pragma pop

void GLI_vGetVertexPointersFromSDCStructure(SDC_VertexArrays_* pSDC, unsigned int iElement, float (**pVOrg)[4], float (**pUV1)[4], float (**pUV2)[4], float (**pUVChrome)[4], float (**pNormals)[4])
{
    unsigned int NbVertices;
    unsigned int NbVerticesAligned;
    unsigned int NbVerticesAlignedUVs;
    float (*pVA)[4];
    GLI_tdstMaterial_* hVisualMaterial;
    unsigned int stage;
    unsigned int NbStages;
    unsigned int bMultiTexture;
    unsigned int LayerTypes;
    unsigned int Type;

    pVA = pSDC->pArrayOfVertexArrays[iElement];

    Type = pSDC->OptType & 0xF;
    if (Type == 6 || Type == 4 || Type == 5)
    {
        NbVerticesAligned = ((unsigned int*)pVA)[1];
        NbVerticesAlignedUVs = ((unsigned int*)pVA)[2];
        pVA++;
    }
    else
    {
        NbVertices = pSDC->pNbTrianglesPerElement[iElement] * 3;
        NbVerticesAligned = NbVertices;
        NbVerticesAlignedUVs = (NbVertices + 3) >> 2;
    }

    *pVOrg = pVA;
    pVA += NbVerticesAligned;
    hVisualMaterial = pSDC->pArrayOfMaterials[iElement];

    if (hVisualMaterial && hVisualMaterial->ulNbTextureStages) NbStages = hVisualMaterial->ulNbTextureStages; else NbStages = 0;
    if (NbStages == 0) { NbStages++; bMultiTexture = 0; } else bMultiTexture = 1;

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

    if (LayerTypes & 1) { *pUV1 = pVA; pVA += NbVerticesAlignedUVs; }
    if (LayerTypes & 2) { *pUV2 = pVA; pVA += NbVerticesAlignedUVs; }
    if (LayerTypes & 4) { *pUVChrome = pVA; pVA += NbVerticesAligned; }

    *pNormals = pVA;
}
