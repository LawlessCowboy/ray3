/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO2.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct AI_tdstMind_ AI_tdstMind_;
typedef struct GLI_tdstLight_ GLI_tdstLight_;
typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct GLI_tdstTexture_ GLI_tdstTexture_;
typedef struct IPO_tdstInstanciatedPhysicalObject_ IPO_tdstInstanciatedPhysicalObject_;
typedef struct PO_tdstPhysicalObject_ PO_tdstPhysicalObject_;
typedef struct _SND_tdstBlockEvent _SND_tdstBlockEvent;
typedef struct tdstCineinfo_ tdstCineinfo_;
typedef struct tdstCollSet_ tdstCollSet_;
typedef struct tdstComport_ tdstComport_;
typedef struct tdstDynam_ tdstDynam_;
typedef struct tdstMSLight_ tdstMSLight_;
typedef struct tdstMSSound_ tdstMSSound_;
typedef struct tdstMSWay_ tdstMSWay_;
typedef struct tdstMicro_ tdstMicro_;
typedef struct tdstObjectsTablesList_ tdstObjectsTablesList_;
typedef struct tdstSectInfo_ tdstSectInfo_;
typedef struct tdstState_ tdstState_;
typedef struct AGO_V4D_ AGO_V4D_;
typedef struct AGO2_WallExplosionPart_ AGO2_WallExplosionPart_;
typedef struct AGO2_WallExplosion_ AGO2_WallExplosion_;
typedef union _SND_tduRefEvt _SND_tduRefEvt;
typedef struct SCT_tdstListOfSoundEvent_ SCT_tdstListOfSoundEvent_;
typedef struct AGO2_FlowParticle_ AGO2_FlowParticle_;
typedef struct MTH3D_tdstVector_ MTH3D_tdstVector_;
typedef struct AGO2_BalloonPart_ AGO2_BalloonPart_;
typedef struct AGO2_Part_ AGO2_Part_;
typedef struct AGO2_MEM_HandleDescriptors_ AGO2_MEM_HandleDescriptors_;
typedef struct AGO2_MEM_FreeZone_ AGO2_MEM_FreeZone_;
typedef struct GEO_tdstDoubledIndex_ GEO_tdstDoubledIndex_;
typedef struct AGO2_LeavesParticle_ AGO2_LeavesParticle_;
typedef union HIE_tduLinkedObject_ HIE_tduLinkedObject_;
typedef struct HIE_tdstSuperObject_ HIE_tdstSuperObject_;
typedef struct AGO2_RainParticle_ AGO2_RainParticle_;
typedef struct MTH4D_tdstVector_ MTH4D_tdstVector_;
typedef struct MTH4D_tdstMatrix_ MTH4D_tdstMatrix_;
typedef struct MAT_tdstTransformation_ MAT_tdstTransformation_;
typedef struct tdstPLA_Hierarchy_ tdstPLA_Hierarchy_;
typedef struct tdstPLA_Deformation_ tdstPLA_Deformation_;
typedef struct tdstFrame3d_ tdstFrame3d_;
typedef struct LST2_tdstAnchorTotdxHandleToSubAnimInUseDyn LST2_tdstAnchorTotdxHandleToSubAnimInUseDyn;
typedef struct tdst3dData_ tdst3dData_;
typedef struct tdstStandardGame_ tdstStandardGame_;
typedef struct LST2_tdstAnchorTotdxHandleToFamilyListDyn LST2_tdstAnchorTotdxHandleToFamilyListDyn;
typedef struct tdstBrain_ tdstBrain_;
typedef struct LST2_tdstAnchorTotdxHandleToStateOpt LST2_tdstAnchorTotdxHandleToStateOpt;
typedef struct LST2_tdstAnchorTotdxHandleToSubAnimOpt LST2_tdstAnchorTotdxHandleToSubAnimOpt;
typedef struct LST2_tdstAnchorTotdxHandleToObjectsTablesListOpt LST2_tdstAnchorTotdxHandleToObjectsTablesListOpt;
typedef struct tdstFamilyList_ tdstFamilyList_;
typedef struct stInterpolatedPosition stInterpolatedPosition;
typedef struct tdstAChannel_ tdstAChannel_;
typedef struct SECT_tdstListOfSOCharacters_ SECT_tdstListOfSOCharacters_;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstCharacterDyn LST2_tdstAnchorToSECT_tdxHandleOfElementLstCharacterDyn;
typedef struct GLD_tdstViewportAttributes_ GLD_tdstViewportAttributes_;
typedef struct GEO_tdstEdge_ GEO_tdstEdge_;
typedef struct tdstMorphChannelList_ tdstMorphChannelList_;
typedef struct AGO2_BeeParticle_ AGO2_BeeParticle_;
typedef struct tdstCouple_ tdstCouple_;
typedef struct CINE_tdstChannelLink_ CINE_tdstChannelLink_;
typedef struct GEO_tdstGeometricObject_ GEO_tdstGeometricObject_;
typedef struct LST2_tdstAnchorToCINE_tdxHandleToChannelLinkDyn LST2_tdstAnchorToCINE_tdxHandleToChannelLinkDyn;
typedef struct GEO_tdstParallelBox_ GEO_tdstParallelBox_;
typedef struct tdstPLA_DeformationLink_ tdstPLA_DeformationLink_;
typedef struct LST2_tdstAnchorToCINE_tdxHandleToCineActorDyn LST2_tdstAnchorToCINE_tdxHandleToCineActorDyn;
typedef struct CINE_tdstCine_ CINE_tdstCine_;
typedef struct tdstSubAnim_ tdstSubAnim_;
typedef struct CINE_tdstCineActor_ CINE_tdstCineActor_;
typedef struct SECT_tdstListOfDNMLights_ SECT_tdstListOfDNMLights_;
typedef struct SECT_tdstListOfSOSectorsInGraphicInteraction_ SECT_tdstListOfSOSectorsInGraphicInteraction_;
typedef struct LST2_tdstAnchorToCHN_tdxHandleToMorphElementDyn LST2_tdstAnchorToCHN_tdxHandleToMorphElementDyn;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstDNMLightsDyn LST2_tdstAnchorToSECT_tdxHandleOfElementLstDNMLightsDyn;
typedef struct HIE_tdstModifierObject_ HIE_tdstModifierObject_;
typedef struct SECT_tdstListOfSOSectorsInCollisionInteraction_ SECT_tdstListOfSOSectorsInCollisionInteraction_;
typedef struct tdstEngineObject_ tdstEngineObject_;
typedef struct COL_tdstBoundingSphere_ COL_tdstBoundingSphere_;
typedef struct SECT_tdstListOfSOSectorsInActivityInteraction_ SECT_tdstListOfSOSectorsInActivityInteraction_;
typedef struct stMorphData stMorphData;
typedef struct tdstSubAnimInUse_ tdstSubAnimInUse_;
typedef struct SECT_tdstListOfSOSectorsInSoundInteraction_ SECT_tdstListOfSOSectorsInSoundInteraction_;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstStaticLightsOpt LST2_tdstAnchorToSECT_tdxHandleOfElementLstStaticLightsOpt;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstGraphicInteractionOpt LST2_tdstAnchorToSECT_tdxHandleOfElementLstGraphicInteractionOpt;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstCollisionInteractionOpt LST2_tdstAnchorToSECT_tdxHandleOfElementLstCollisionInteractionOpt;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstActivityInteractionOpt LST2_tdstAnchorToSECT_tdxHandleOfElementLstActivityInteractionOpt;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstSoundInteractionOpt LST2_tdstAnchorToSECT_tdxHandleOfElementLstSoundInteractionOpt;
typedef struct LST2_tdstAnchorToSCT_tdxHandleOfLstSoundEventOpt LST2_tdstAnchorToSCT_tdxHandleOfLstSoundEventOpt;
typedef struct SECT_tdstSector_ SECT_tdstSector_;
typedef struct tdstElement3d_ tdstElement3d_;
typedef struct tdstLipsSynchValue_ tdstLipsSynchValue_;
typedef struct GMT_tdstCollideMaterial_ GMT_tdstCollideMaterial_;
typedef struct SECT_tdstListOfStaticLights_ SECT_tdstListOfStaticLights_;
typedef struct GMT_tdstGameMaterial_ GMT_tdstGameMaterial_;
typedef struct LST2_tdstAnchorToCINE_tdxHandleToCineDyn LST2_tdstAnchorToCINE_tdxHandleToCineDyn;
typedef struct tdstEventInTable_ tdstEventInTable_;
typedef struct tdstEvent_ tdstEvent_;
typedef struct AGO2_MiniStruct_Sprite_ AGO2_MiniStruct_Sprite_;
typedef struct tdstAnim3d_ tdstAnim3d_;
typedef struct MTH3D_tdstMatrix_ MTH3D_tdstMatrix_;
typedef struct AGO2_Types_ AGO2_Types_;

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

/* Prototypes used before their original definition point (the retail had them
 * in a header): the AGO2 particle display helpers call them. */
extern char* AGO2_MEM_GetPointerFromHandle(unsigned int Handle);
extern void GLI_vSetGlobalAlpha(float Alpha);
extern void GLI_vDrawWorldQuadWithUVsOpt(GLD_tdstViewportAttributes_* p_stViewport, float* x1, float* x2, float* x3, float* x4, float U1, float V1, float U2, float V2, GLI_tdstMaterial_* pMaterial);
struct AGO_V4D_ {
    float xX; /* +0x0 */
    float xY; /* +0x4 */
    float xZ; /* +0x8 */
    float xW; /* +0xc */
};

struct AGO2_WallExplosionPart_ {
    AGO_V4D_ Vertices[8]; /* +0x0 */
    AGO_V4D_ Colors[8]; /* +0x80 */
    float UVs[8][2]; /* +0x100 */
    unsigned short Indices[36]; /* +0x140 */
    unsigned int NbVertices; /* +0x188 */
    unsigned int NbIndices; /* +0x18c */
    unsigned int Flags; /* +0x190 */
};

struct AGO2_WallExplosion_ {
    int pMaterial; /* +0x0 */
    unsigned int NbExplosionParts; /* +0x4 */
    int pOriginalSPO; /* +0x8 */
    AGO2_WallExplosionPart_ Parts[15]; /* +0xc */
};

union _SND_tduRefEvt {
    unsigned int Id; /* +0x0 */
    _SND_tdstBlockEvent* pstPtr; /* +0x0 */
};

struct SCT_tdstListOfSoundEvent_ {
    HIE_tdstSuperObject_* hPointerOfSectorSO; /* +0x0 */
    _SND_tduRefEvt uSoundEvent; /* +0x4 */
};

struct AGO2_FlowParticle_ {
    AGO_V4D_ Position; /* +0x0 */
    AGO_V4D_ Direction; /* +0x10 */
    float xTransparency; /* +0x20 */
    unsigned int Flags; /* +0x24 */
    unsigned int Pads[2]; /* +0x28 */
    AGO_V4D_ PreviousPosition; /* +0x30 */
};

struct MTH3D_tdstVector_ {
    float xX; /* +0x0 */
    float xY; /* +0x4 */
    float xZ; /* +0x8 */
};

struct AGO2_BalloonPart_ {
    MTH3D_tdstVector_ CenterPosition; /* +0x0 */
    MTH3D_tdstVector_ Points[4]; /* +0xc */
    MTH3D_tdstVector_ RotationAngles; /* +0x3c */
    MTH3D_tdstVector_ Direction; /* +0x48 */
    float VertexUVs[2][2]; /* +0x54 */
    float fTransparency; /* +0x64 */
    float fTransparencySpeed; /* +0x68 */
    unsigned int HasBeenDisplayed; /* +0x6c */
    float f_GSpeed; /* +0x70 */
};

struct AGO2_Part_ {
    unsigned int ulType; /* +0x0 */
    unsigned int ulBaseID; /* +0x4 */
    unsigned int Channel; /* +0x8 */
    int pMaterial1; /* +0xc */
    int pMaterial2; /* +0x10 */
    void (*pDisplayFnct)(AGO2_Part_*); /* +0x14 */
    void (*pProcessFnct)(AGO2_Part_*); /* +0x18 */
    void (*pTransparencyFunction)(AGO2_Part_*); /* +0x1c */
    void (*pSizingFunction)(AGO2_Part_*); /* +0x20 */
    HIE_tdstSuperObject_* pLauchingCharacter; /* +0x24 */
    unsigned int AnimTime; /* +0x28 */
    unsigned int InternalHasBeenDisplayed; /* +0x2c */
    float fAnimTimeScale; /* +0x30 */
    unsigned int AssociatedViewport; /* +0x34 */
    AGO_V4D_ Position; /* +0x38 */
    AGO_V4D_ Direction; /* +0x48 */
    float xTransparency; /* +0x58 */
    float xTransparencySpeed; /* +0x5c */
    float xSize[2]; /* +0x60 */
    float xShrinkingSpeed; /* +0x68 */
    float xLimit; /* +0x6c */
    unsigned int hGroup; /* +0x70 */
    unsigned int GroupNumber; /* +0x74 */
    AGO_V4D_ LightColor; /* +0x78 */
    float xLightNear; /* +0x88 */
    float xLightFar; /* +0x8c */
    AGO_V4D_ Vector1; /* +0x90 */
    AGO_V4D_ Vector2; /* +0xa0 */
    AGO_V4D_ Vector3; /* +0xb0 */
    AGO_V4D_ Vector4; /* +0xc0 */
};

struct AGO2_MEM_HandleDescriptors_ {
    unsigned int Handle; /* +0x0 */
    unsigned int Size; /* +0x4 */
    int Pointer; /* +0x8 */
    unsigned int Shrinked; /* +0xc */
};

struct AGO2_MEM_FreeZone_ {
    int pStart; /* +0x0 */
    int pEnd; /* +0x4 */
    unsigned int Size; /* +0x8 */
};

struct GEO_tdstDoubledIndex_ {
    short a2_xIndex[2]; /* +0x0 */
};

struct AGO2_LeavesParticle_ {
    AGO_V4D_ Position; /* +0x0 */
    AGO_V4D_ Direction; /* +0x10 */
    AGO_V4D_ StillPosition; /* +0x20 */
    AGO_V4D_ V1; /* +0x30 */
    AGO_V4D_ V2; /* +0x40 */
    AGO_V4D_ UsedV1; /* +0x50 */
    AGO_V4D_ UsedV2; /* +0x60 */
    AGO_V4D_ Parameters; /* +0x70 */
    float xTransparency; /* +0x80 */
    unsigned int Flags; /* +0x84 */
    float Pads[2]; /* +0x88 */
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

struct AGO2_RainParticle_ {
    AGO_V4D_ Position; /* +0x0 */
    AGO_V4D_ Direction; /* +0x10 */
    float xTransparency; /* +0x20 */
    unsigned int Flags; /* +0x24 */
    unsigned int Pads[2]; /* +0x28 */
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

struct LST2_tdstAnchorTotdxHandleToFamilyListDyn {
    tdstFamilyList_* hFirstElementDyn; /* +0x0 */
    tdstFamilyList_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
};

struct tdstBrain_ {
    AI_tdstMind_* p_stMind; /* +0x0 */
    GMT_tdstGameMaterial_* hLastCollidedGoThroughMaterial; /* +0x4 */
    unsigned char bWarnMechanicsFlag; /* +0x8 */
    unsigned char bActiveDuringTransition; /* +0x9 */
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

struct SECT_tdstListOfSOCharacters_ {
    HIE_tdstSuperObject_* hPointerOfCharacter; /* +0x0 */
    SECT_tdstListOfSOCharacters_* hNextBrotherDyn; /* +0x4 */
    SECT_tdstListOfSOCharacters_* hPrevBrotherDyn; /* +0x8 */
    LST2_tdstAnchorToSECT_tdxHandleOfElementLstCharacterDyn* hFatherDyn; /* +0xc */
};

struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstCharacterDyn {
    SECT_tdstListOfSOCharacters_* hFirstElementDyn; /* +0x0 */
    SECT_tdstListOfSOCharacters_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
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

struct GEO_tdstEdge_ {
    short xPoints[2]; /* +0x0 */
    MTH3D_tdstVector_ st_VectorPoints[2]; /* +0x4 */
};

struct tdstMorphChannelList_ {
    tdstMorphChannelList_* hNextBrotherDyn; /* +0x0 */
    tdstMorphChannelList_* hPrevBrotherDyn; /* +0x4 */
    LST2_tdstAnchorToCHN_tdxHandleToMorphElementDyn* hFatherDyn; /* +0x8 */
    unsigned short uwChannelNumber; /* +0xc */
    short MorphListIndex; /* +0xe */
};

struct AGO2_BeeParticle_ {
    AGO_V4D_ Position; /* +0x0 */
    AGO_V4D_ Direction; /* +0x10 */
    float xTransparency; /* +0x20 */
    unsigned int Flags; /* +0x24 */
    int Pads[2]; /* +0x28 */
    AGO_V4D_ PreviousPosition; /* +0x30 */
    AGO_V4D_ Parameters; /* +0x40 */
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

struct LST2_tdstAnchorToCINE_tdxHandleToChannelLinkDyn {
    CINE_tdstChannelLink_* hFirstElementDyn; /* +0x0 */
    CINE_tdstChannelLink_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
};

struct GEO_tdstParallelBox_ {
    MTH4D_tdstVector_ stMinPoint; /* +0x0 */
    MTH4D_tdstVector_ stMaxPoint; /* +0x10 */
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

struct SECT_tdstListOfDNMLights_ {
    GLI_tdstLight_* hDNMLights; /* +0x0 */
    SECT_tdstListOfDNMLights_* hNextBrotherDyn; /* +0x4 */
    SECT_tdstListOfDNMLights_* hPrevBrotherDyn; /* +0x8 */
    LST2_tdstAnchorToSECT_tdxHandleOfElementLstDNMLightsDyn* hFatherDyn; /* +0xc */
};

struct SECT_tdstListOfSOSectorsInGraphicInteraction_ {
    short wLevelOfDetail; /* +0x0 */
    char cDisplayMode; /* +0x2 */
    HIE_tdstSuperObject_* hPointerOfSectorSO; /* +0x4 */
};

struct LST2_tdstAnchorToCHN_tdxHandleToMorphElementDyn {
    tdstMorphChannelList_* hFirstElementDyn; /* +0x0 */
    tdstMorphChannelList_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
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

struct SECT_tdstListOfSOSectorsInCollisionInteraction_ {
    HIE_tdstSuperObject_* hPointerOfSectorSO; /* +0x0 */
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

struct COL_tdstBoundingSphere_ {
    MTH4D_tdstVector_ stCenterPoint; /* +0x0 */
    float xRadius; /* +0x10 */
};

struct SECT_tdstListOfSOSectorsInActivityInteraction_ {
    HIE_tdstSuperObject_* hPointerOfSectorSO; /* +0x0 */
};

struct stMorphData {
    unsigned short uwChannelNumber; /* +0x0 */
    unsigned short uwFrameNumber; /* +0x2 */
    unsigned char ucNbTarget; /* +0x4 */
    unsigned char ucAlign[3]; /* +0x5 */
    short a_xIndexTargetMT[10]; /* +0x8 */
    unsigned char a_ucMorphingAmountMT[10]; /* +0x1c */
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

struct SECT_tdstListOfSOSectorsInSoundInteraction_ {
    HIE_tdstSuperObject_* hPointerOfSectorSO; /* +0x0 */
    int lVolume; /* +0x4 */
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

struct tdstElement3d_ {
    unsigned short wElement : 15; /* bit 0, byte +0x0 */
    unsigned short bf1ActiveStatus : 1; /* bit 15, byte +0x0 */
    unsigned char ucChannelNumber; /* +0x2 */
    unsigned char eTypeOfElement; /* +0x3 */
    unsigned char ucTransparency; /* +0x4 */
    unsigned char ucAnimLevel; /* +0x5 */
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

struct SECT_tdstListOfStaticLights_ {
    GLI_tdstLight_* hStaticLights; /* +0x0 */
};

struct GMT_tdstGameMaterial_ {
    int hSoundMaterial; /* +0x0 */
    GMT_tdstCollideMaterial_* hCollideMaterial; /* +0x4 */
};

struct LST2_tdstAnchorToCINE_tdxHandleToCineDyn {
    CINE_tdstCine_* hFirstElementDyn; /* +0x0 */
    CINE_tdstCine_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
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

struct AGO2_MiniStruct_Sprite_ {
    AGO_V4D_ Position; /* +0x0 */
    float xTransparency; /* +0x10 */
    float xSize[2]; /* +0x14 */
    unsigned int AnimTime; /* +0x1c */
    unsigned int ulType; /* +0x20 */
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

struct MTH3D_tdstMatrix_ {
    MTH3D_tdstVector_ stCol_0; /* +0x0 */
    MTH3D_tdstVector_ stCol_1; /* +0xc */
    MTH3D_tdstVector_ stCol_2; /* +0x18 */
};

struct AGO2_Types_ {
    unsigned char (*pCreationFunction)(unsigned int, AGO2_Part_*, AGO_V4D_*, AGO_V4D_*, AGO_V4D_*, AGO_V4D_*, AGO_V4D_*, AGO_V4D_*, void*, void*, float, float, float, float, HIE_tdstSuperObject_*, unsigned int); /* +0x0 */
    void (*pStartDisplayFunction)(GLD_tdstViewportAttributes_*); /* +0x4 */
    void (*pDisplayFunction)(AGO2_Part_*); /* +0x8 */
    void (*pEndDisplayFunction)(GLD_tdstViewportAttributes_*); /* +0xc */
    void (*pProcessFunction)(AGO2_Part_*); /* +0x10 */
    void (*pTransparencyFunction)(AGO2_Part_*); /* +0x14 */
    void (*pSizingFunction)(AGO2_Part_*); /* +0x18 */
};

unsigned int g_ulNumberOfAgos2;
unsigned int AGO2_g_NbWalls;
unsigned int AGO2_g_Walls[10];
int g_AGO2_p_stViewport;
void GLI_v_DisplayLightning(GLD_tdstViewportAttributes_*, MTH3D_tdstVector_*, MTH3D_tdstVector_*, int, float);
unsigned char g_pAGO2TypesDisplayed[50];
AGO2_Types_ g_pAGO2Types[50];
AGO2_Part_ g_pAGO2Parts[300];
AGO_V4D_ AGO_g_BeeTargetPosition;
AGO_V4D_ AGO_g_CameraDirectionForRain;
AGO_V4D_ AGO_g_CameraCoordinatesForRain;
float AGO2_g_pfCosTable[512];
int g_PadCircle;
float g_ffFrameTime;
float g_fTimeDifference;
float g_AGO_AnimTimeScale;
/* The memory manager state lives in AGO2_Mem.c (its symbols are file-local
 * there, so the debug record that attributes AGO2_MEM_Alloc to this unit is
 * off by one function at the object boundary). */
extern unsigned int g_AGO2_MEM_NbOfAllocatedBlocs;
extern unsigned int g_AGO2_MEM_CurrentHandle;
extern unsigned int g_AGO2_MEM_NumberOfFreeZones;
extern AGO2_MEM_HandleDescriptors_ g_AGO2_MEM_HandleDescriptors[5000];
extern AGO2_MEM_FreeZone_ g_AGO2_MEM_FreeZones[1000];
void AGO2_MEM_Shrink(void);
extern int printf(const char*, ...);
float PS2SQRTF(float x);
float PS2_dl_cosf(float val);
float PS2_dl_sinf(float val);
#define MTH3D_M_vAddVector(p_stDst, p_stA, p_stB) { (p_stDst)->xX = (p_stA)->xX + (p_stB)->xX; (p_stDst)->xY = (p_stA)->xY + (p_stB)->xY; (p_stDst)->xZ = (p_stA)->xZ + (p_stB)->xZ; }
#define MTH3D_M_vMulScalarVector(p_stDst, xScalar, p_stSrc) { (p_stDst)->xX = (xScalar) * (p_stSrc)->xX; (p_stDst)->xY = (xScalar) * (p_stSrc)->xY; (p_stDst)->xZ = (xScalar) * (p_stSrc)->xZ; }
#define MTH3D_M_vSubVector(p_stDst, p_stA, p_stB) { (p_stDst)->xX = (p_stA)->xX - (p_stB)->xX; (p_stDst)->xY = (p_stA)->xY - (p_stB)->xY; (p_stDst)->xZ = (p_stA)->xZ - (p_stB)->xZ; }
#define MTH3D_M_vSetVectorElements(p_stVector, x, y, z) { (p_stVector)->xX = (x); (p_stVector)->xY = (y); (p_stVector)->xZ = (z); }

extern void AGO_Define_OrthogonalVectors(MTH3D_tdstVector_* p_stDirection, MTH3D_tdstVector_* p_stVector1, MTH3D_tdstVector_* p_stVector2);
void DisplayIcePic(AGO2_Part_* p, float radius, float smallRadius, MTH3D_tdstVector_* Temp1, MTH3D_tdstVector_* Temp2, MTH3D_tdstVector_* Temp3);
extern void GLI_vDrawWorldQuadOpt(GLD_tdstViewportAttributes_* param0, float* x1, float* x2, float* x3, float* x4, GLI_tdstMaterial_* pMaterial);

/* R5900 accumulator multiply-add and square root, as in Sector.c. */
#define MTH_SQR3_TO(_result, _x, _y, _z) \
    asm { mula.s _x, _x }                  \
    asm { madda.s _y, _y }                 \
    asm { madd.s _result, _z, _z }
#define MTH_SQRT_TO(_result, _value) \
    asm { sqrt.s _result, _value }

static inline float AGO2_xSqrNorm(float xX, float xY, float xZ)
{
    float xSqr;
    MTH_SQR3_TO(xSqr, xX, xY, xZ);
    return xSqr;
}

static inline float AGO2_xSqrNormVector(MTH3D_tdstVector_* p_stVector)
{
    return AGO2_xSqrNorm(p_stVector->xX, p_stVector->xY, p_stVector->xZ);
}

static inline float AGO2_xSqrt(float xValue)
{
    float xResult;
    MTH_SQRT_TO(xResult, xValue);
    return xResult;
}

static inline void AGO2_vNormalizeVector(MTH3D_tdstVector_* p_stVector)
{
    float xNorm = AGO2_xSqrt(AGO2_xSqrNorm(p_stVector->xX, p_stVector->xY, p_stVector->xZ));

    if (xNorm != 0.0f)
        MTH3D_M_vMulScalarVector(p_stVector, 1.0f / xNorm, p_stVector);
}

/* ax * bx + ay * by + az * bz through the R5900 accumulator. */
static inline float AGO2_xDotProduct(float ax, float bx, float ay, float by, float az, float bz)
{
    float xResult;
    asm { mula.s ax, bx }
    asm { madda.s ay, by }
    asm { madd.s xResult, az, bz }
    return xResult;
}

static inline float AGO2_xDotVector(MTH3D_tdstVector_* p_stA, MTH3D_tdstVector_* p_stB)
{
    return AGO2_xDotProduct(p_stA->xX, p_stB->xX, p_stA->xY, p_stB->xY, p_stA->xZ, p_stB->xZ);
}

/* R5900 accumulator a*b - c*d (msub.s has no C form). */
static inline float AGO2_xMulSubMul(float xA, float xB, float xC, float xD)
{
    float xResult;
    asm { mula.s xA, xB }
    asm { msub.s xResult, xC, xD }
    return xResult;
}

#define AGO2_M_vCrossProductVector(p_stDst, p_stA, p_stB) { (p_stDst)->xX = AGO2_xMulSubMul((p_stA)->xY, (p_stB)->xZ, (p_stA)->xZ, (p_stB)->xY); (p_stDst)->xY = AGO2_xMulSubMul((p_stA)->xZ, (p_stB)->xX, (p_stA)->xX, (p_stB)->xZ); (p_stDst)->xZ = AGO2_xMulSubMul((p_stA)->xX, (p_stB)->xY, (p_stA)->xY, (p_stB)->xX); }

#define AGO2_M_xRand(xMin, xMax) ((xMin) + ((xMax) - (xMin)) * (float)rand() / 2147483648.0f)
AGO2_Part_* AGO2_bIsTypeAlreadyExists(unsigned int PartType);
/* Function symbols are declared by their recovered definitions below. */

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
unsigned int AGO2_MEM_Alloc(unsigned int Size);
void AGO2_vTestExploseWall(void);
void AGO2_vTestWall(void);
void AGO2_DisplayAuraStorm(AGO2_Part_* p);
void AGO2_DisplayCylinder(AGO2_Part_* p);
void AGO2_ProcessDieAtOnce(AGO2_Part_* p);
unsigned char AGO2_CreateCylinder(int unused, AGO2_Part_* p, float xParam1, float xParam2);
void AGO2_ProcessForceField(AGO2_Part_* p);
unsigned char AGO2_CreateForceField(unsigned int ulParticleType, AGO2_Part_* p, AGO_V4D_* Position, AGO_V4D_* Direction, AGO_V4D_* Vector1, AGO_V4D_* Vector2, AGO_V4D_* Vector3, AGO_V4D_* Vector4, void* pMaterial1, void* pMaterial2, float xParam1, float xParam2, float xParam3, float xParam4, HIE_tdstSuperObject_* pLaunchingCharacter, unsigned int ParticleNumber);
void AGO2_DisplayIce(AGO2_Part_* p);
void DisplayIcePic(AGO2_Part_* p, float radius, float smallRadius, MTH3D_tdstVector_* Temp1, MTH3D_tdstVector_* Temp2, MTH3D_tdstVector_* Temp3);
void AGO2_ProcessIce(AGO2_Part_* p);
unsigned char AGO2_CreateIce(int unused, AGO2_Part_* p, float xParam1);
void AGO2_DisplayBalloon(AGO2_Part_* p);
void AGO2_DisplayForceField(AGO2_Part_* p);
void AGO2_ProcessBalloon(AGO2_Part_* p);
unsigned char AGO2_CreateBalloon(unsigned int ulParticleType, AGO2_Part_* p, AGO_V4D_* Position, AGO_V4D_* Direction, AGO_V4D_* Vector1, AGO_V4D_* Vector2, AGO_V4D_* Vector3, AGO_V4D_* Vector4, void* pMaterial1, void* pMaterial2, float xParam1, float xParam2, float xParam3, float xParam4, HIE_tdstSuperObject_* pLaunchingCharacter, unsigned int ParticleNumber);
void AGO2_DisplayFFWhirl(AGO2_Part_* p);
void AGO2_DisplayFFRing(AGO2_Part_* p);
unsigned char AGO2_CreateFFRing(int unused, AGO2_Part_* p, float xParam1);
void AGO2_DisplayFireWall2(AGO2_Part_* p);
void AGO2_DisplayFireWall(AGO2_Part_* p);
unsigned char AGO2_CreateFireWall(int unused, AGO2_Part_* p, float xParam1);
void AGO2_ProcessEmpty(void);
void AGO2_ShrinkFire(AGO2_Part_* p);
void AGO2_FadeFire(AGO2_Part_* p);
void AGO2_ProcessFire(AGO2_Part_* p);
unsigned char AGO2_CreateFire(unsigned int ulParticleType, AGO2_Part_* p, AGO_V4D_* Position, AGO_V4D_* Direction, AGO_V4D_* Vector1, AGO_V4D_* Vector2, AGO_V4D_* Vector3, AGO_V4D_* Vector4, void* pMaterial1, void* pMaterial2, float xParam1, float xParam2, float xParam3, float xParam4, HIE_tdstSuperObject_* pLaunchingCharacter, unsigned int ParticleNumber);
void AGO2_DisplayBees(AGO2_Part_* p);
void AGO2_ProcessBees(AGO2_Part_* p);
unsigned char AGO2_CreateBees(unsigned int ulParticleType, AGO2_Part_* p, AGO_V4D_* Position, AGO_V4D_* Direction, AGO_V4D_* Vector1, AGO_V4D_* Vector2, AGO_V4D_* Vector3, AGO_V4D_* Vector4, void* pMaterial1, void* pMaterial2, float xParam1, float xParam2, float xParam3, float xParam4, HIE_tdstSuperObject_* pLaunchingCharacter, unsigned int ParticleNumber);
void AGO2_DisplayLeaves(AGO2_Part_* p);
void AGO2_ProcessLeavesParticleGroupWithSpeedAndGravityAndKillWithLowerZLimit(AGO2_Part_* p);
unsigned char AGO2_CreateSerialCameraParticleLeaves(unsigned int ulParticleType, AGO2_Part_* p, AGO_V4D_* Position, AGO_V4D_* Direction, AGO_V4D_* Vector1, AGO_V4D_* Vector2, AGO_V4D_* Vector3, AGO_V4D_* Vector4, void* pMaterial1, void* pMaterial2, float xParam1, float xParam2, float xParam3, float xParam4, HIE_tdstSuperObject_* pLaunchingCharacter, unsigned int ParticleNumber);
void AGO2_ProcessSnowParticleGroupWithSpeedAndGravityAndKillWithLowerZLimit(AGO2_Part_* p);
unsigned char AGO2_CreateSerialCameraParticleSnow(unsigned int ulParticleType, AGO2_Part_* p, AGO_V4D_* Position, AGO_V4D_* Direction, AGO_V4D_* Vector1, AGO_V4D_* Vector2, AGO_V4D_* Vector3, AGO_V4D_* Vector4, void* pMaterial1, void* pMaterial2, float xParam1, float xParam2, float xParam3, float xParam4, HIE_tdstSuperObject_* pLaunchingCharacter, unsigned int ParticleNumber);
void AGO2_DisplayRainParticleSpriteGroup(AGO2_Part_* p);
void AGO2_ProcessRainNearCameraParticleGroupWithSpeedAndGravityAndKillWithLowerZLimit(AGO2_Part_* p);
void AGO2_ProcessRainParticleGroupWithSpeedAndGravityAndKillWithLowerZLimit(AGO2_Part_* p);
unsigned char AGO2_CreateSerialCameraParticleRain(unsigned int ulParticleType, AGO2_Part_* p, AGO_V4D_* Position, AGO_V4D_* Direction, AGO_V4D_* Vector1, AGO_V4D_* Vector2, AGO_V4D_* Vector3, AGO_V4D_* Vector4, void* pMaterial1, void* pMaterial2, float xParam1, float xParam2, float xParam3, float xParam4, HIE_tdstSuperObject_* pLaunchingCharacter, unsigned int ParticleNumber);
void AGO2_DisplayLightning(AGO2_Part_* p);
void AGO2_ProcessLightning(void);
unsigned char AGO2_CreateLightning(unsigned int _unused, AGO2_Part_* p);
void AGO2_FadeFlow(AGO2_Part_* p);
void AGO2_DisplayFlowMotionBlur(AGO2_Part_* p);
void AGO2_DisplayFlow(AGO2_Part_* p);
void AGO2_ProcessFlow(AGO2_Part_* p);
unsigned char AGO2_CreateFlow(unsigned int ulParticleType, AGO2_Part_* p, AGO_V4D_* Position, AGO_V4D_* Direction, AGO_V4D_* Vector1, AGO_V4D_* Vector2, AGO_V4D_* Vector3, AGO_V4D_* Vector4, void* pMaterial1, void* pMaterial2, float xParam1, float xParam2, float xParam3, float xParam4, HIE_tdstSuperObject_* pLaunchingCharacter, unsigned int ParticleNumber);
void AGO2_ShrinkNormal(AGO2_Part_* p);
void AGO2_FadeNormal(AGO2_Part_* p);
unsigned char AGO2_CreateOrdinaryParticle(void);
void AGO2_ProcessSimpleParticleWithSpeedAndGravity(AGO2_Part_* p);
void AGO2_DisplayOrdinarySprite(AGO2_Part_* p);
void AGO2_vClearParticlesOfThatTypeWithChannel(unsigned int PartType, unsigned int Channel);
void AGO2_vClearParticlesOfThatType(unsigned int PartType);
AGO2_Part_* AGO2_bIsTypeAlreadyExists(unsigned int PartType);
void AGO2_vDisplayAllParts(GLD_tdstViewportAttributes_* _p_stViewport);
void AGO2_vProcessAllParts(void);
void AGO2_vDestroyAllParts(void);
AGO2_Part_* AGO2_vCreatePart(unsigned int ulParticleType, AGO_V4D_* Position, AGO_V4D_* Direction, AGO_V4D_* Vector1, AGO_V4D_* Vector2, AGO_V4D_* Vector3, AGO_V4D_* Vector4, void* pMaterial1, void* pMaterial2, float xParam1, float xParam2, float xParam3, float xParam4, HIE_tdstSuperObject_* pLaunchingCharacter, unsigned int ParticleNumber);
void AGO2_vFirstInitAndRegisterAGO2Types(void);

extern int GLI_vDrawWorldSpriteWithUVsOpt(MTH3D_tdstVector_* param0, GLI_tdstMaterial_* hVisualMaterial, float SizeX, float SizeY, float U1, float V1, float U2, float V2, GLD_tdstViewportAttributes_* _p_stViewport, unsigned int AnimTime);

extern char* AGO2_MEM_GetPointerFromHandle(unsigned int Handle);
/* Callers pass the viewport first and the two sizes in f12/f13; the recovered
   GLI_vDisplaySerialLeaves definition drops them (Bees/Flow keep them). */
extern void GLI_vDisplaySerialLeaves(GLD_tdstViewportAttributes_* pViewport, AGO2_LeavesParticle_* pParticleArray, int NumberOfParticles, void* pMaterial, float sx, float sy);
extern void GLI_vDisplaySerialFlow(GLD_tdstViewportAttributes_* param0, AGO2_FlowParticle_* pParticleArray, int NumberOfParticles, void* pMaterial, float sx, float sy);
/* AGO2_DisplayBees passes pMaterial2 in t0 as well; the recovered definition omits it. */
extern void GLI_vDisplaySerialBees(GLD_tdstViewportAttributes_* pViewport, AGO2_BeeParticle_* _pParticleArray_, int NumberOfParticles, void* pMaterial, void* pMaterial2, float sx, float sy);
extern void GLI_vDisplaySerialFlowBlured(GLD_tdstViewportAttributes_* param0, AGO2_FlowParticle_* pParticleArray, int NumberOfParticles, void* pMaterial, float sx, float sy);
extern void GLI_vDisplaySerialParticleRain(GLD_tdstViewportAttributes_* param0, AGO2_RainParticle_* pParticleArray, int NumberOfParticles, void* pMaterial, float sx, float sy);

static inline void AGO2_vAddToVector(AGO_V4D_* p_stVector, float xX, float xY, float xZ)
{
    p_stVector->xX = xX + p_stVector->xX;
    p_stVector->xY = xY + p_stVector->xY;
    p_stVector->xZ = xZ + p_stVector->xZ;
}

static inline float AGO2_xSqrDistance(MTH3D_tdstVector_* p_stA, MTH3D_tdstVector_* p_stB)
{
    return AGO2_xSqrNorm(p_stA->xX - p_stB->xX, p_stA->xY - p_stB->xY, p_stA->xZ - p_stB->xZ);
}

/* The retail creation callback has the full 16-parameter prototype stored in
 * g_pAGO2Types[].pCreationFunction; the debug record only keeps the
 * parameters this function actually reads (ulParticleType, Vector1..4,
 * pMaterial1/2, xParam1..4 and pLaunchingCharacter are unused here). */

/* Retail callers pass the viewport (a2) and animation time (a3) as well as the
   four parameters in VUSprites.cpp's recovered definition. */
extern int GLI_vDrawWorldSpriteOpt(MTH3D_tdstVector_* pPosition, GLI_tdstMaterial_* pMaterial, float SizeX, float SizeY, GLD_tdstViewportAttributes_* p_stViewport, unsigned int AnimTime);
extern void GLI_vSetGlobalAlpha(float Alpha);

#pragma auto_inline on

#pragma auto_inline reset

float GLI_vGetGlobalAlpha(void);
void GLI_vEndWorldSprites(void);
/* Called with the viewport and the wall; the recovered definition takes none. */
extern void AGO2_vDisplayWall(GLD_tdstViewportAttributes_* p_stViewport, AGO2_WallExplosion_* p);

void AGO2_vDestroyAllParts(void);

void AGO2_MEM_Init(void);
void GLI_v_StartDrawingRain(GLD_tdstViewportAttributes_* p_stViewport);
void GLI_v_StopDrawingRain(GLD_tdstViewportAttributes_* p_stViewport);

void AGO2_vFirstInitAndRegisterAGO2Types(void)
{
    int i;
    float xAngle;

    memset(g_pAGO2Types, 0, sizeof(g_pAGO2Types));
    g_ulNumberOfAgos2 = 0;
    AGO2_MEM_Init();
    xAngle = 0.0f;
    for (i = 0; i < 512; i++)
    {
        AGO2_g_pfCosTable[i] = PS2_dl_cosf(xAngle);
        xAngle += 0.012271847f;
    }

    g_pAGO2Types[0].pStartDisplayFunction = NULL;
    g_pAGO2Types[0].pDisplayFunction = NULL;
    g_pAGO2Types[0].pEndDisplayFunction = NULL;
    g_pAGO2Types[0].pProcessFunction = NULL;
    g_pAGO2Types[0].pTransparencyFunction = NULL;
    g_pAGO2Types[0].pSizingFunction = NULL;
    g_pAGO2Types[0].pCreationFunction = NULL;

    g_pAGO2Types[1].pStartDisplayFunction = NULL;
    g_pAGO2Types[1].pDisplayFunction = AGO2_DisplayOrdinarySprite;
    g_pAGO2Types[1].pEndDisplayFunction = NULL;
    g_pAGO2Types[1].pProcessFunction = AGO2_ProcessSimpleParticleWithSpeedAndGravity;
    g_pAGO2Types[1].pTransparencyFunction = AGO2_FadeNormal;
    g_pAGO2Types[1].pSizingFunction = AGO2_ShrinkNormal;
    g_pAGO2Types[1].pCreationFunction = (unsigned char (*)(unsigned int, AGO2_Part_*, AGO_V4D_*, AGO_V4D_*, AGO_V4D_*, AGO_V4D_*, AGO_V4D_*, AGO_V4D_*, void*, void*, float, float, float, float, HIE_tdstSuperObject_*, unsigned int))AGO2_CreateOrdinaryParticle;

    g_pAGO2Types[2].pStartDisplayFunction = GLI_v_StartDrawingRain;
    g_pAGO2Types[2].pDisplayFunction = AGO2_DisplayRainParticleSpriteGroup;
    g_pAGO2Types[2].pEndDisplayFunction = GLI_v_StopDrawingRain;
    g_pAGO2Types[2].pProcessFunction = AGO2_ProcessRainParticleGroupWithSpeedAndGravityAndKillWithLowerZLimit;
    g_pAGO2Types[2].pTransparencyFunction = NULL;
    g_pAGO2Types[2].pSizingFunction = NULL;
    g_pAGO2Types[2].pCreationFunction = AGO2_CreateSerialCameraParticleRain;

    g_pAGO2Types[3].pStartDisplayFunction = NULL;
    g_pAGO2Types[3].pDisplayFunction = AGO2_DisplayLightning;
    g_pAGO2Types[3].pEndDisplayFunction = NULL;
    g_pAGO2Types[3].pProcessFunction = (void (*)(AGO2_Part_*))AGO2_ProcessLightning;
    g_pAGO2Types[3].pTransparencyFunction = NULL;
    g_pAGO2Types[3].pSizingFunction = NULL;
    g_pAGO2Types[3].pCreationFunction = (unsigned char (*)(unsigned int, AGO2_Part_*, AGO_V4D_*, AGO_V4D_*, AGO_V4D_*, AGO_V4D_*, AGO_V4D_*, AGO_V4D_*, void*, void*, float, float, float, float, HIE_tdstSuperObject_*, unsigned int))AGO2_CreateLightning;

    g_pAGO2Types[4].pStartDisplayFunction = GLI_v_StartDrawingRain;
    g_pAGO2Types[4].pDisplayFunction = AGO2_DisplayFlow;
    g_pAGO2Types[4].pEndDisplayFunction = GLI_v_StopDrawingRain;
    g_pAGO2Types[4].pProcessFunction = AGO2_ProcessFlow;
    g_pAGO2Types[4].pTransparencyFunction = AGO2_FadeFlow;
    g_pAGO2Types[4].pSizingFunction = NULL;
    g_pAGO2Types[4].pCreationFunction = AGO2_CreateFlow;

    g_pAGO2Types[5].pStartDisplayFunction = GLI_v_StartDrawingRain;
    g_pAGO2Types[5].pDisplayFunction = AGO2_DisplayFlowMotionBlur;
    g_pAGO2Types[5].pEndDisplayFunction = GLI_v_StopDrawingRain;
    g_pAGO2Types[5].pProcessFunction = AGO2_ProcessFlow;
    g_pAGO2Types[5].pTransparencyFunction = AGO2_FadeFlow;
    g_pAGO2Types[5].pSizingFunction = NULL;
    g_pAGO2Types[5].pCreationFunction = AGO2_CreateFlow;

    g_pAGO2Types[6].pStartDisplayFunction = GLI_v_StartDrawingRain;
    g_pAGO2Types[6].pDisplayFunction = AGO2_DisplayFlow;
    g_pAGO2Types[6].pEndDisplayFunction = GLI_v_StopDrawingRain;
    g_pAGO2Types[6].pProcessFunction = AGO2_ProcessSnowParticleGroupWithSpeedAndGravityAndKillWithLowerZLimit;
    g_pAGO2Types[6].pTransparencyFunction = NULL;
    g_pAGO2Types[6].pSizingFunction = NULL;
    g_pAGO2Types[6].pCreationFunction = AGO2_CreateSerialCameraParticleSnow;

    g_pAGO2Types[7].pStartDisplayFunction = GLI_v_StartDrawingRain;
    g_pAGO2Types[7].pDisplayFunction = AGO2_DisplayLeaves;
    g_pAGO2Types[7].pEndDisplayFunction = GLI_v_StopDrawingRain;
    g_pAGO2Types[7].pProcessFunction = AGO2_ProcessLeavesParticleGroupWithSpeedAndGravityAndKillWithLowerZLimit;
    g_pAGO2Types[7].pTransparencyFunction = NULL;
    g_pAGO2Types[7].pSizingFunction = NULL;
    g_pAGO2Types[7].pCreationFunction = (unsigned char (*)(unsigned int, AGO2_Part_*, AGO_V4D_*, AGO_V4D_*, AGO_V4D_*, AGO_V4D_*, AGO_V4D_*, AGO_V4D_*, void*, void*, float, float, float, float, HIE_tdstSuperObject_*, unsigned int))AGO2_CreateSerialCameraParticleLeaves;

    g_pAGO2Types[8].pStartDisplayFunction = NULL;
    g_pAGO2Types[8].pDisplayFunction = AGO2_DisplayBees;
    g_pAGO2Types[8].pEndDisplayFunction = NULL;
    g_pAGO2Types[8].pProcessFunction = AGO2_ProcessBees;
    g_pAGO2Types[8].pTransparencyFunction = NULL;
    g_pAGO2Types[8].pSizingFunction = NULL;
    g_pAGO2Types[8].pCreationFunction = AGO2_CreateBees;

    g_pAGO2Types[9].pStartDisplayFunction = GLI_v_StartDrawingRain;
    g_pAGO2Types[9].pDisplayFunction = AGO2_DisplayFlow;
    g_pAGO2Types[9].pEndDisplayFunction = GLI_v_StopDrawingRain;
    g_pAGO2Types[9].pProcessFunction = AGO2_ProcessFire;
    g_pAGO2Types[9].pTransparencyFunction = AGO2_FadeFire;
    g_pAGO2Types[9].pSizingFunction = AGO2_ShrinkFire;
    g_pAGO2Types[9].pCreationFunction = AGO2_CreateFire;

    g_pAGO2Types[10].pStartDisplayFunction = NULL;
    g_pAGO2Types[10].pDisplayFunction = AGO2_DisplayFireWall;
    g_pAGO2Types[10].pEndDisplayFunction = NULL;
    g_pAGO2Types[10].pProcessFunction = (void (*)(AGO2_Part_*))AGO2_ProcessEmpty;
    g_pAGO2Types[10].pTransparencyFunction = NULL;
    g_pAGO2Types[10].pSizingFunction = NULL;
    g_pAGO2Types[10].pCreationFunction = (unsigned char (*)(unsigned int, AGO2_Part_*, AGO_V4D_*, AGO_V4D_*, AGO_V4D_*, AGO_V4D_*, AGO_V4D_*, AGO_V4D_*, void*, void*, float, float, float, float, HIE_tdstSuperObject_*, unsigned int))AGO2_CreateFireWall;

    g_pAGO2Types[11].pStartDisplayFunction = NULL;
    g_pAGO2Types[11].pDisplayFunction = AGO2_DisplayFFRing;
    g_pAGO2Types[11].pEndDisplayFunction = NULL;
    g_pAGO2Types[11].pProcessFunction = (void (*)(AGO2_Part_*))AGO2_ProcessEmpty;
    g_pAGO2Types[11].pTransparencyFunction = NULL;
    g_pAGO2Types[11].pSizingFunction = NULL;
    g_pAGO2Types[11].pCreationFunction = (unsigned char (*)(unsigned int, AGO2_Part_*, AGO_V4D_*, AGO_V4D_*, AGO_V4D_*, AGO_V4D_*, AGO_V4D_*, AGO_V4D_*, void*, void*, float, float, float, float, HIE_tdstSuperObject_*, unsigned int))AGO2_CreateFFRing;

    g_pAGO2Types[12].pStartDisplayFunction = NULL;
    g_pAGO2Types[12].pDisplayFunction = AGO2_DisplayFFWhirl;
    g_pAGO2Types[12].pEndDisplayFunction = NULL;
    g_pAGO2Types[12].pProcessFunction = (void (*)(AGO2_Part_*))AGO2_ProcessEmpty;
    g_pAGO2Types[12].pTransparencyFunction = NULL;
    g_pAGO2Types[12].pSizingFunction = NULL;
    g_pAGO2Types[12].pCreationFunction = (unsigned char (*)(unsigned int, AGO2_Part_*, AGO_V4D_*, AGO_V4D_*, AGO_V4D_*, AGO_V4D_*, AGO_V4D_*, AGO_V4D_*, void*, void*, float, float, float, float, HIE_tdstSuperObject_*, unsigned int))AGO2_CreateFFRing;

    g_pAGO2Types[13].pStartDisplayFunction = NULL;
    g_pAGO2Types[13].pDisplayFunction = AGO2_DisplayFireWall2;
    g_pAGO2Types[13].pEndDisplayFunction = NULL;
    g_pAGO2Types[13].pProcessFunction = (void (*)(AGO2_Part_*))AGO2_ProcessEmpty;
    g_pAGO2Types[13].pTransparencyFunction = NULL;
    g_pAGO2Types[13].pSizingFunction = NULL;
    g_pAGO2Types[13].pCreationFunction = (unsigned char (*)(unsigned int, AGO2_Part_*, AGO_V4D_*, AGO_V4D_*, AGO_V4D_*, AGO_V4D_*, AGO_V4D_*, AGO_V4D_*, void*, void*, float, float, float, float, HIE_tdstSuperObject_*, unsigned int))AGO2_CreateFireWall;

    g_pAGO2Types[14].pStartDisplayFunction = NULL;
    g_pAGO2Types[14].pDisplayFunction = AGO2_DisplayBalloon;
    g_pAGO2Types[14].pEndDisplayFunction = NULL;
    g_pAGO2Types[14].pProcessFunction = AGO2_ProcessBalloon;
    g_pAGO2Types[14].pTransparencyFunction = NULL;
    g_pAGO2Types[14].pSizingFunction = NULL;
    g_pAGO2Types[14].pCreationFunction = (unsigned char (*)(unsigned int, AGO2_Part_*, AGO_V4D_*, AGO_V4D_*, AGO_V4D_*, AGO_V4D_*, AGO_V4D_*, AGO_V4D_*, void*, void*, float, float, float, float, HIE_tdstSuperObject_*, unsigned int))AGO2_CreateBalloon;

    g_pAGO2Types[15].pStartDisplayFunction = NULL;
    g_pAGO2Types[15].pDisplayFunction = AGO2_DisplayForceField;
    g_pAGO2Types[15].pEndDisplayFunction = NULL;
    g_pAGO2Types[15].pProcessFunction = AGO2_ProcessForceField;
    g_pAGO2Types[15].pTransparencyFunction = NULL;
    g_pAGO2Types[15].pSizingFunction = NULL;
    g_pAGO2Types[15].pCreationFunction = AGO2_CreateForceField;

    g_pAGO2Types[16].pStartDisplayFunction = NULL;
    g_pAGO2Types[16].pDisplayFunction = AGO2_DisplayIce;
    g_pAGO2Types[16].pEndDisplayFunction = NULL;
    g_pAGO2Types[16].pProcessFunction = AGO2_ProcessIce;
    g_pAGO2Types[16].pTransparencyFunction = NULL;
    g_pAGO2Types[16].pSizingFunction = NULL;
    g_pAGO2Types[16].pCreationFunction = (unsigned char (*)(unsigned int, AGO2_Part_*, AGO_V4D_*, AGO_V4D_*, AGO_V4D_*, AGO_V4D_*, AGO_V4D_*, AGO_V4D_*, void*, void*, float, float, float, float, HIE_tdstSuperObject_*, unsigned int))AGO2_CreateIce;

    g_pAGO2Types[17].pStartDisplayFunction = NULL;
    g_pAGO2Types[17].pDisplayFunction = AGO2_DisplayCylinder;
    g_pAGO2Types[17].pEndDisplayFunction = NULL;
    g_pAGO2Types[17].pProcessFunction = AGO2_ProcessDieAtOnce;
    g_pAGO2Types[17].pTransparencyFunction = NULL;
    g_pAGO2Types[17].pSizingFunction = NULL;
    g_pAGO2Types[17].pCreationFunction = (unsigned char (*)(unsigned int, AGO2_Part_*, AGO_V4D_*, AGO_V4D_*, AGO_V4D_*, AGO_V4D_*, AGO_V4D_*, AGO_V4D_*, void*, void*, float, float, float, float, HIE_tdstSuperObject_*, unsigned int))AGO2_CreateCylinder;

    g_pAGO2Types[18].pStartDisplayFunction = NULL;
    g_pAGO2Types[18].pDisplayFunction = AGO2_DisplayAuraStorm;
    g_pAGO2Types[18].pEndDisplayFunction = NULL;
    g_pAGO2Types[18].pProcessFunction = AGO2_ProcessDieAtOnce;
    g_pAGO2Types[18].pTransparencyFunction = NULL;
    g_pAGO2Types[18].pSizingFunction = NULL;
    g_pAGO2Types[18].pCreationFunction = (unsigned char (*)(unsigned int, AGO2_Part_*, AGO_V4D_*, AGO_V4D_*, AGO_V4D_*, AGO_V4D_*, AGO_V4D_*, AGO_V4D_*, void*, void*, float, float, float, float, HIE_tdstSuperObject_*, unsigned int))AGO2_CreateCylinder;

    g_pAGO2Types[19].pStartDisplayFunction = GLI_v_StartDrawingRain;
    g_pAGO2Types[19].pDisplayFunction = AGO2_DisplayRainParticleSpriteGroup;
    g_pAGO2Types[19].pEndDisplayFunction = GLI_v_StopDrawingRain;
    g_pAGO2Types[19].pProcessFunction = AGO2_ProcessRainNearCameraParticleGroupWithSpeedAndGravityAndKillWithLowerZLimit;
    g_pAGO2Types[19].pTransparencyFunction = NULL;
    g_pAGO2Types[19].pSizingFunction = NULL;
    g_pAGO2Types[19].pCreationFunction = AGO2_CreateSerialCameraParticleRain;
}

AGO2_Part_* AGO2_vCreatePart(unsigned int ulParticleType, AGO_V4D_* Position, AGO_V4D_* Direction, AGO_V4D_* Vector1, AGO_V4D_* Vector2, AGO_V4D_* Vector3, AGO_V4D_* Vector4, void* pMaterial1, void* pMaterial2, float xParam1, float xParam2, float xParam3, float xParam4, HIE_tdstSuperObject_* pLaunchingCharacter, unsigned int ParticleNumber)
{
    float* p2;
    float* p1;
    AGO2_Part_* p;

    if (g_ulNumberOfAgos2 == 300 || ulParticleType >= 50)
        return NULL;

    if (!g_pAGO2Types[ulParticleType].pDisplayFunction || !g_pAGO2Types[ulParticleType].pProcessFunction || !g_pAGO2Types[ulParticleType].pCreationFunction)
        return NULL;

    p = &g_pAGO2Parts[g_ulNumberOfAgos2];

    memset(p, 0, sizeof(AGO2_Part_));
    p->ulType = 0;
    p->AnimTime = (unsigned int)g_ffFrameTime;
    p->fAnimTimeScale = 1.0f;
    p->ulBaseID = ulParticleType;
    p1 = (float*)&p->Position; p2 = (float*)Position; p1[0] = p2[0]; p1[1] = p2[1]; p1[2] = p2[2]; p1[3] = p2[3];
    p1 = (float*)&p->Direction; p2 = (float*)Direction; p1[0] = p2[0]; p1[1] = p2[1]; p1[2] = p2[2]; p1[3] = p2[3];
    p->pMaterial1 = (int)pMaterial1;
    p->pMaterial2 = (int)pMaterial2;
    p->pDisplayFnct = g_pAGO2Types[ulParticleType].pDisplayFunction;
    p->pProcessFnct = g_pAGO2Types[ulParticleType].pProcessFunction;
    p->pTransparencyFunction = g_pAGO2Types[ulParticleType].pTransparencyFunction;
    p->pSizingFunction = g_pAGO2Types[ulParticleType].pSizingFunction;
    p->pLauchingCharacter = pLaunchingCharacter;
    p->xTransparencySpeed = 100.0f;
    p->xShrinkingSpeed = 1.0f;
    p->xTransparency = 255.0f;
    p->xLimit = 0.0f;
    p->Channel = 0;

    if (g_pAGO2Types[ulParticleType].pCreationFunction(ulParticleType, p, Position, Direction, Vector1, Vector2, Vector3, Vector4, pMaterial1, pMaterial2, xParam1, xParam2, xParam3, xParam4, pLaunchingCharacter, ParticleNumber))
        g_ulNumberOfAgos2++;

    return p;
}

void AGO2_vDestroyAllParts(void)
{
    unsigned int Source;
    unsigned int NumToSkip;
    AGO2_Part_* psrc;
    AGO2_Part_* pdst;
    unsigned int Limit;

    Source = 0;
    NumToSkip = 0;
    Limit = g_ulNumberOfAgos2;
    pdst = g_pAGO2Parts;
    psrc = pdst;
    while (Source < Limit)
    {
        if (psrc->ulType & 1)
        {
            if (psrc->hGroup)
            {
                AGO2_MEM_FreeFromHandle(psrc->hGroup);
            }
            NumToSkip++;
        }
        else
        {
            if (psrc != pdst)
            {
                memcpy(pdst, psrc, sizeof(AGO2_Part_));
            }
            pdst++;
        }
        psrc++;
        Source++;
    }
    g_ulNumberOfAgos2 -= NumToSkip;
}

void AGO2_vProcessAllParts(void)
{
    unsigned int i;
    AGO2_Part_* p;

    AGO2_vDestroyAllParts();

    for (i = 0; i < g_ulNumberOfAgos2; i++)
    {
        p = &g_pAGO2Parts[i];

        if (p->pProcessFnct)
            p->pProcessFnct(p);

        if (p->pTransparencyFunction)
            p->pTransparencyFunction(p);

        if (p->pSizingFunction)
            p->pSizingFunction(p);
    }
}

static inline void AGO2_vDisplayAllWalls(void)
{
    unsigned int i;
    AGO2_WallExplosion_* p;
    for (i = 0; i < AGO2_g_NbWalls; i++)
    {
        p = (AGO2_WallExplosion_*)AGO2_MEM_GetPointerFromHandle(AGO2_g_Walls[i]);
        if (!p)
            printf("AGO2MEM DECONNE UN MAX !!!\n");
        else
            AGO2_vDisplayWall((GLD_tdstViewportAttributes_*)g_AGO2_p_stViewport, p);
    }
}

void AGO2_vDisplayAllParts(GLD_tdstViewportAttributes_* _p_stViewport)
{
    unsigned int i;
    unsigned int j;
    AGO2_Part_* p;
    float xAlphaTemp;
    int Found;
    unsigned int BaseID;
    void* pCurrentMaterial;
    unsigned int NextMaterialIndex;
    unsigned int DisplayPending;
    unsigned int SkipThisOne;

    g_AGO2_p_stViewport = (int)_p_stViewport;
    xAlphaTemp = GLI_vGetGlobalAlpha();
    for (i = 0; i < 50; i++)
        g_pAGO2TypesDisplayed[i] = 0;
    for (i = 0; i < g_ulNumberOfAgos2; i++)
        g_pAGO2Parts[i].InternalHasBeenDisplayed = 0;
    GLI_vEndWorldSprites();
    AGO2_vDisplayAllWalls();
    AGO2_vTestExploseWall();
    do
    {
        Found = 0;
        for (i = 0; i < g_ulNumberOfAgos2 && g_pAGO2TypesDisplayed[g_pAGO2Parts[i].ulBaseID] == 1; i++);
        if (i < g_ulNumberOfAgos2)
        {
            Found = 1;
            BaseID = g_pAGO2Parts[i].ulBaseID;
            g_pAGO2TypesDisplayed[BaseID] = Found;
            do
            {
                j = i;
                NextMaterialIndex = g_ulNumberOfAgos2;
                pCurrentMaterial = NULL;
                DisplayPending = 0;
                for (; j < g_ulNumberOfAgos2; j++)
                {
                    p = &g_pAGO2Parts[j];
                    if (p->ulBaseID == BaseID && !p->InternalHasBeenDisplayed)
                    {
                        SkipThisOne = 0;
                        if (!DisplayPending)
                        {
                            if (g_pAGO2Types[BaseID].pStartDisplayFunction)
                                g_pAGO2Types[BaseID].pStartDisplayFunction(_p_stViewport);
                            pCurrentMaterial = (void*)p->pMaterial1;
                            DisplayPending = 1;
                        }
                        else if ((void*)p->pMaterial1 != pCurrentMaterial)
                        {
                            NextMaterialIndex = j;
                            SkipThisOne = 1;
                        }
                        g_AGO_AnimTimeScale = p->fAnimTimeScale;
                        if (!SkipThisOne)
                        {
                            if (p->pDisplayFnct)
                                p->pDisplayFnct(p);
                            p->InternalHasBeenDisplayed = 1;
                        }
                    }
                }
                if (DisplayPending && g_pAGO2Types[BaseID].pEndDisplayFunction)
                    g_pAGO2Types[BaseID].pEndDisplayFunction(_p_stViewport);
            } while (NextMaterialIndex != g_ulNumberOfAgos2);
        }
    } while (Found);
    GLI_vEndWorldSprites();
    g_AGO_AnimTimeScale = 1.0f;
    GLI_vSetGlobalAlpha(xAlphaTemp);
}

#pragma auto_inline on
AGO2_Part_* AGO2_bIsTypeAlreadyExists(unsigned int PartType)
{
    unsigned int i;
    i = 0;
    for (; i < g_ulNumberOfAgos2 && g_pAGO2Parts[i].ulBaseID != PartType; i++);
    if (i == g_ulNumberOfAgos2) return NULL;
    return &g_pAGO2Parts[i];
}
#pragma auto_inline reset

void AGO2_vClearParticlesOfThatType(unsigned int PartType)
{
    unsigned int i;
    unsigned int Offset;
    AGO2_Part_* pParticle;
    for (i = 0, Offset = 0; i < g_ulNumberOfAgos2; Offset += sizeof(AGO2_Part_), i++) {
        pParticle = (AGO2_Part_*)((char*)g_pAGO2Parts + Offset);
        if (PartType == pParticle->ulBaseID) {
            pParticle->ulType |= 1;
        }
    }
}

void AGO2_vClearParticlesOfThatTypeWithChannel(unsigned int PartType, unsigned int Channel)
{
    unsigned int i;
    for (i = 0; i < g_ulNumberOfAgos2; i++)
    {

        if ((PartType == g_pAGO2Parts[i].ulBaseID) && (Channel == g_pAGO2Parts[i].Channel))

            g_pAGO2Parts[i].ulType |= 1;

    }
}

void AGO2_DisplayOrdinarySprite(AGO2_Part_* p)
{
    GLI_vSetGlobalAlpha(p->xTransparency);
    if (GLI_vDrawWorldSpriteOpt((MTH3D_tdstVector_*)&p->Position, (GLI_tdstMaterial_*)p->pMaterial1, p->xSize[0], p->xSize[1], (GLD_tdstViewportAttributes_*)g_AGO2_p_stViewport, p->AnimTime))

        p->ulType |= 1;
}

void AGO2_ProcessSimpleParticleWithSpeedAndGravity(AGO2_Part_* p)
{
    p->Direction.xZ -= 9.81f * g_fTimeDifference;
    p->Position.xX += p->Direction.xX * g_fTimeDifference;
    p->Position.xY += p->Direction.xY * g_fTimeDifference;
    p->Position.xZ += p->Direction.xZ * g_fTimeDifference;
}

unsigned char AGO2_CreateOrdinaryParticle(void)
{
    return 1;
}

void AGO2_FadeNormal(AGO2_Part_* p)
{
    p->xTransparency -= g_fTimeDifference * p->xTransparencySpeed;
    if (p->xTransparency < 0.0f)
    {
        p->xTransparency = 0.0f;
        p->ulType |= 1;
    }
    else if (p->xTransparency >= 255.0f)

        p->xTransparency = 255.0f;
}

void AGO2_ShrinkNormal(AGO2_Part_* p)
{
    p->xSize[0] -= g_fTimeDifference * p->xShrinkingSpeed;
    p->xSize[1] -= g_fTimeDifference * p->xShrinkingSpeed;
    if (p->xSize[0] <= 0.0f || p->xSize[1] <= 0.0f)

        p->ulType |= 1;
}

unsigned char AGO2_CreateFlow(unsigned int ulParticleType, AGO2_Part_* p, AGO_V4D_* Position, AGO_V4D_* Direction, AGO_V4D_* Vector1, AGO_V4D_* Vector2, AGO_V4D_* Vector3, AGO_V4D_* Vector4, void* pMaterial1, void* pMaterial2, float xParam1, float xParam2, float xParam3, float xParam4, HIE_tdstSuperObject_* pLaunchingCharacter, unsigned int ParticleNumber)
{
    AGO2_FlowParticle_* pParticleArrayOrg;
    unsigned int i;
    AGO2_FlowParticle_* pParticleArray;

    p->GroupNumber = ParticleNumber;
    p->hGroup = AGO2_MEM_Alloc(ParticleNumber * sizeof(AGO2_FlowParticle_));
    if (p->hGroup == 0)
    {
        p->GroupNumber = 0;
        p->ulType |= 1;
        return 0;
    }
    pParticleArrayOrg = (AGO2_FlowParticle_*)AGO2_MEM_GetPointerFromHandle(p->hGroup);
    if (pParticleArrayOrg == NULL)
    {
        printf("AGO2MEM DECONNE UN MAX !!!\n");
        return 0;
    }
    p->xTransparencySpeed = 100.0f;
    p->xSize[0] = 0.1f;
    p->xSize[1] = 0.1f;
    p->xShrinkingSpeed = 0.1f;
    pParticleArray = pParticleArrayOrg;
    for (i = 0; i < ParticleNumber; i++)
    {
        rand();
        rand();
        rand();
        pParticleArray->Position.xX = Position->xX;
        pParticleArray->Position.xY = Position->xY;
        pParticleArray->Position.xZ = Position->xZ;
        pParticleArray->xTransparency = 255.0f;
        pParticleArray->Direction.xX = Direction->xX + (-5.0f + 10.0f * (float)rand() / 2147483648.0f);
        pParticleArray->Direction.xY = Direction->xY + (-5.0f + 10.0f * (float)rand() / 2147483648.0f);
        pParticleArray->Direction.xZ = Direction->xZ + (-6.5f + 32.0f * (float)rand() / 2147483648.0f);
        pParticleArray->Flags = 0;
        pParticleArray++;
    }
    return 1;
}

void AGO2_ProcessFlow(AGO2_Part_* p)
{
{
    AGO2_FlowParticle_* param0;
    unsigned int i;
    float LocalG;
    float TimeDiff;

    if (!p->hGroup)
    {
        p->GroupNumber = 0;
        p->ulType |= 1;
        return;
    }
    param0 = (AGO2_FlowParticle_*)AGO2_MEM_GetPointerFromHandle(p->hGroup);
    if (!param0)
    {
        printf("AGO2MEM DECONNE UN MAX !!!\n");
        return;
    }
    TimeDiff = g_fTimeDifference;
    LocalG = 2.0f * (9.81f * TimeDiff);
    for (i = 0; i < p->GroupNumber; i++)
    {
        if (!(param0->Flags & 1))
        {
            param0->Direction.xZ -= LocalG;
            param0->PreviousPosition.xX = param0->Position.xX;
            param0->PreviousPosition.xY = param0->Position.xY;
            param0->PreviousPosition.xZ = param0->Position.xZ;
            param0->PreviousPosition.xX -= param0->Direction.xX * TimeDiff;
            param0->PreviousPosition.xY -= param0->Direction.xY * TimeDiff;
            param0->PreviousPosition.xZ -= param0->Direction.xZ * TimeDiff;
            param0->Position.xX += param0->Direction.xX * TimeDiff;
            param0->Position.xY += param0->Direction.xY * TimeDiff;
            param0->Position.xZ += param0->Direction.xZ * TimeDiff;
        }
        param0++;
    }
}
}

void AGO2_DisplayFlow(AGO2_Part_* p)
{
    AGO2_FlowParticle_* pParticleArray;

    if (p->hGroup)
    {
        pParticleArray = (AGO2_FlowParticle_*)AGO2_MEM_GetPointerFromHandle(p->hGroup);
        if (!pParticleArray)
        {
            printf("AGO2MEM DECONNE UN MAX !!!\n");
            return;
        }
        GLI_vDisplaySerialFlow((GLD_tdstViewportAttributes_*)g_AGO2_p_stViewport, pParticleArray, p->GroupNumber, (void*)p->pMaterial1, p->xSize[0], p->xSize[1]);
    }
}

void AGO2_DisplayFlowMotionBlur(AGO2_Part_* p)
{
    AGO2_FlowParticle_* pParticleArray;

    if (p->hGroup)
    {
        pParticleArray = (AGO2_FlowParticle_*)AGO2_MEM_GetPointerFromHandle(p->hGroup);
        if (!pParticleArray)
        {
            printf("AGO2MEM DECONNE UN MAX !!!\n");
            return;
        }
        GLI_vDisplaySerialFlowBlured((GLD_tdstViewportAttributes_*)g_AGO2_p_stViewport, pParticleArray, p->GroupNumber, (void*)p->pMaterial1, p->xSize[0], p->xSize[1]);
    }
}

void AGO2_FadeFlow(AGO2_Part_* p)
{
    AGO2_FlowParticle_* param0;
    unsigned int i;
    unsigned int OneIsAlive;
    float TimeDiffTrsp;

    if (!p->hGroup)
    {
        p->GroupNumber = 0;
        p->ulType |= 1;
        return;
    }
    param0 = (AGO2_FlowParticle_*)AGO2_MEM_GetPointerFromHandle(p->hGroup);
    if (!param0)
    {
        printf("AGO2MEM DECONNE UN MAX !!!\n");
        return;
    }
    OneIsAlive = 0;
    TimeDiffTrsp = g_fTimeDifference * p->xTransparencySpeed;
    for (i = 0; i < p->GroupNumber; i++)
    {
        if (!(param0->Flags & 1))
        {
            param0->xTransparency -= TimeDiffTrsp;
            if (param0->xTransparency < 0.0f)
            {
                param0->xTransparency = 0.0f;
                param0->Flags |= 1;
            }
            else
            {
                OneIsAlive = 1;
            }
        }
        param0++;
    }
    if (!OneIsAlive)
    {
        p->ulType |= 1;
    }
}

unsigned char AGO2_CreateLightning(unsigned int _unused, AGO2_Part_* p)
{
    p->xTransparencySpeed = 0.0f;
    p->xSize[0] = 2.5f;
    p->xSize[1] = 2.0f;
    p->xShrinkingSpeed = 0.0f;
    p->xTransparency = 255.0f;
    return 1;
}

void AGO2_ProcessLightning(void)
{
}

void AGO2_DisplayLightning(AGO2_Part_* p)
{
    AGO2_Part_* pPart;

    pPart = p;
    GLI_v_DisplayLightning((GLD_tdstViewportAttributes_*)g_AGO2_p_stViewport,
                            (MTH3D_tdstVector_*)&pPart->Position,
                            (MTH3D_tdstVector_*)&pPart->Direction,
                            pPart->pMaterial1, pPart->xSize[0]);
    pPart->ulType |= 1;
}

/* Same parameter list as AGO2_CreateFlow: retail reads ParticleNumber from
   the 16th-argument stack slot. */

unsigned char AGO2_CreateSerialCameraParticleRain(unsigned int ulParticleType, AGO2_Part_* p, AGO_V4D_* Position, AGO_V4D_* Direction, AGO_V4D_* Vector1, AGO_V4D_* Vector2, AGO_V4D_* Vector3, AGO_V4D_* Vector4, void* pMaterial1, void* pMaterial2, float xParam1, float xParam2, float xParam3, float xParam4, HIE_tdstSuperObject_* pLaunchingCharacter, unsigned int ParticleNumber)
{
    unsigned int i;
    float RandomValue;
    float RandomValueX;
    float RandomValueY;
    AGO2_RainParticle_* pParticleArray;
    AGO2_RainParticle_* pParticleArrayOrg;
    float* p1;
    float* p2;

    p1 = (float*)&AGO_g_CameraCoordinatesForRain; p2 = (float*)&AGO_g_CameraDirectionForRain;
    p1[0] = Position->xX; p1[1] = Position->xY; p1[2] = Position->xZ; p1[3] = Position->xW;
    p2[0] = Direction->xX; p2[1] = Direction->xY; p2[2] = Direction->xZ; p2[3] = Direction->xW;

    if (AGO2_bIsTypeAlreadyExists(ulParticleType))
        return 0;

    p->GroupNumber = ParticleNumber;
    p->hGroup = AGO2_MEM_Alloc(ParticleNumber * sizeof(AGO2_RainParticle_));
    if (p->hGroup == 0)
    {
        p->GroupNumber = 0;
        p->ulType |= 1;
        return 0;
    }
    pParticleArrayOrg = (AGO2_RainParticle_*)AGO2_MEM_GetPointerFromHandle(p->hGroup);
    if (pParticleArrayOrg == NULL)
    {
        printf("AGO2MEM DECONNE UN MAX !!!\n");
        return 0;
    }
    p->xLimit = AGO_g_CameraCoordinatesForRain.xZ - 6.0f;
    p->xTransparencySpeed = 0.0f;
    p->xSize[0] = 0.15f;
    p->xSize[1] = 1.0f;
    p->xShrinkingSpeed = 0.0f;
    pParticleArray = pParticleArrayOrg;
    for (i = 0; i < ParticleNumber; i++)
    {
        RandomValue = AGO2_M_xRand(10.0f, 50.0f);
        RandomValueX = AGO2_M_xRand(-RandomValue, RandomValue);
        RandomValueY = AGO2_M_xRand(-RandomValue, RandomValue);
        pParticleArray->Position.xX = RandomValueX + (Position->xX + RandomValue * Direction->xX);
        pParticleArray->Position.xY = RandomValueY + (Position->xY + RandomValue * Direction->xY);
        pParticleArray->Position.xZ = 15.0f + (Position->xZ + RandomValue * Direction->xZ);
        pParticleArray->xTransparency = 85.0f;
        pParticleArray->Direction.xX = AGO2_M_xRand(10.5f, 20.5f);
        pParticleArray->Direction.xY = AGO2_M_xRand(10.5f, 20.5f);
        pParticleArray->Direction.xZ = AGO2_M_xRand(-60.0f, -30.0f);
        pParticleArray->Flags = 0;
        pParticleArray++;
    }
    return 1;
}

static inline float AGO2_xNorm3(float xX, float xY, float xZ)
{
    float xSqr;
    float xNorm;
    MTH_SQR3_TO(xSqr, xX, xY, xZ);
    MTH_SQRT_TO(xNorm, xSqr);
    return xNorm;
}

static inline void AGO2_vNormalizeVector3(MTH3D_tdstVector_* p_stVector)
{
    float xNorm = AGO2_xNorm3(p_stVector->xX, p_stVector->xY, p_stVector->xZ);
    if (xNorm != 0.0f)
        MTH3D_M_vMulScalarVector(p_stVector, 1.0f / xNorm, p_stVector);
}

static inline void AGO2_vNormalizeV4D(AGO_V4D_* p_stVector)
{
    float* d = (float*)p_stVector;
    float xNorm = AGO2_xNorm3(p_stVector->xX, p_stVector->xY, p_stVector->xZ);
    if (xNorm != 0.0f)
        MTH3D_M_vMulScalarVector(p_stVector, 1.0f / xNorm, p_stVector);
}

void AGO2_ProcessRainParticleGroupWithSpeedAndGravityAndKillWithLowerZLimit(AGO2_Part_* p)
{
    AGO2_RainParticle_* pParticleArray;
    unsigned int i;
    float LocalG;
    float TimeDiff;
    AGO_V4D_ v1;
    float xNorm;
    float RandomValue;
    float RandomValueX;
    float RandomValueY;
    float RandomValueZ;

    if (!p->hGroup)
    {
        p->GroupNumber = 0;
        p->ulType |= 1;
        return;
    }
    pParticleArray = (AGO2_RainParticle_*)AGO2_MEM_GetPointerFromHandle(p->hGroup);
    if (!pParticleArray)
    {
        printf("AGO2MEM DECONNE UN MAX !!!\n");
        return;
    }
    TimeDiff = (g_fTimeDifference > 0.033333335f) ? 0.033333335f : g_fTimeDifference;
    LocalG = 9.81f * TimeDiff;
    for (i = 0; i < p->GroupNumber; pParticleArray++, i++)
    {
        if (pParticleArray->Flags & 1)
            continue;
        pParticleArray->Direction.xZ -= LocalG;
        pParticleArray->Position.xX += pParticleArray->Direction.xX * TimeDiff;
        pParticleArray->Position.xY += pParticleArray->Direction.xY * TimeDiff;
        pParticleArray->Position.xZ += pParticleArray->Direction.xZ * TimeDiff;
        MTH3D_M_vSubVector(&v1, &pParticleArray->Position, &AGO_g_CameraCoordinatesForRain);
        AGO2_vNormalizeV4D(&v1);
        xNorm = AGO2_xDotProduct(v1.xX, AGO_g_CameraDirectionForRain.xX, v1.xY, AGO_g_CameraDirectionForRain.xY, v1.xZ, AGO_g_CameraDirectionForRain.xZ);
        if (pParticleArray->Position.xZ < p->xLimit || xNorm < 0.85f)
        {
            RandomValue = AGO2_M_xRand(10.0f, 100.0f);
            RandomValueX = AGO2_M_xRand(-RandomValue, RandomValue);
            RandomValueY = AGO2_M_xRand(-RandomValue, RandomValue);
            RandomValueZ = AGO2_M_xRand(-RandomValue, RandomValue);
            pParticleArray->Position.xX = RandomValueX + (AGO_g_CameraCoordinatesForRain.xX + RandomValue * AGO_g_CameraDirectionForRain.xX);
            pParticleArray->Position.xY = RandomValueY + (AGO_g_CameraCoordinatesForRain.xY + RandomValue * AGO_g_CameraDirectionForRain.xY);
            pParticleArray->Position.xZ = RandomValueZ + (AGO_g_CameraCoordinatesForRain.xZ + RandomValue * AGO_g_CameraDirectionForRain.xZ);
            pParticleArray->xTransparency = 85.0f;
            pParticleArray->Direction.xX = AGO2_M_xRand(0.5f, 30.5f);
            pParticleArray->Direction.xY = AGO2_M_xRand(0.5f, 30.5f);
            pParticleArray->Direction.xZ = AGO2_M_xRand(-60.0f, -30.0f);
        }
    }
}

void AGO2_ProcessRainNearCameraParticleGroupWithSpeedAndGravityAndKillWithLowerZLimit(AGO2_Part_* p)
{
    AGO2_RainParticle_* pParticleArray;
    unsigned int i;
    float LocalG;
    float TimeDiff;
    AGO_V4D_ v1;
    float xNorm;
    float RandomValue;
    float RandomValueX;
    float RandomValueY;
    float RandomValueZ;

    if (!p->hGroup)
    {
        p->GroupNumber = 0;
        p->ulType |= 1;
        return;
    }
    pParticleArray = (AGO2_RainParticle_*)AGO2_MEM_GetPointerFromHandle(p->hGroup);
    if (!pParticleArray)
    {
        printf("AGO2MEM DECONNE UN MAX !!!\n");
        return;
    }
    TimeDiff = (g_fTimeDifference > 0.033333335f) ? 0.033333335f : g_fTimeDifference;
    LocalG = 9.81f * TimeDiff;
    for (i = 0; i < p->GroupNumber; pParticleArray++, i++)
    {
        if (pParticleArray->Flags & 1)
            continue;
        pParticleArray->Direction.xZ -= LocalG;
        pParticleArray->Position.xX += pParticleArray->Direction.xX * TimeDiff;
        pParticleArray->Position.xY += pParticleArray->Direction.xY * TimeDiff;
        pParticleArray->Position.xZ += pParticleArray->Direction.xZ * TimeDiff;
        MTH3D_M_vSubVector(&v1, &pParticleArray->Position, &AGO_g_CameraCoordinatesForRain);
        AGO2_vNormalizeV4D(&v1);
        xNorm = AGO2_xDotProduct(v1.xX, AGO_g_CameraDirectionForRain.xX, v1.xY, AGO_g_CameraDirectionForRain.xY, v1.xZ, AGO_g_CameraDirectionForRain.xZ);
        if (pParticleArray->Position.xZ < p->xLimit || xNorm < 0.85f)
        {
            RandomValue = AGO2_M_xRand(3.0f, 50.0f);
            RandomValueX = AGO2_M_xRand(-RandomValue, RandomValue);
            RandomValueY = AGO2_M_xRand(-RandomValue, RandomValue);
            RandomValueZ = AGO2_M_xRand(-RandomValue, RandomValue);
            pParticleArray->Position.xX = RandomValueX + (AGO_g_CameraCoordinatesForRain.xX + RandomValue * AGO_g_CameraDirectionForRain.xX);
            pParticleArray->Position.xY = RandomValueY + (AGO_g_CameraCoordinatesForRain.xY + RandomValue * AGO_g_CameraDirectionForRain.xY);
            pParticleArray->Position.xZ = RandomValueZ + (AGO_g_CameraCoordinatesForRain.xZ + RandomValue * AGO_g_CameraDirectionForRain.xZ);
            pParticleArray->xTransparency = 85.0f;
            pParticleArray->Direction.xX = AGO2_M_xRand(-1.5f, 1.5f);
            pParticleArray->Direction.xY = AGO2_M_xRand(-1.5f, 1.5f);
            pParticleArray->Direction.xZ = AGO2_M_xRand(-45.0f, -20.0f);
        }
    }
}

void AGO2_DisplayRainParticleSpriteGroup(AGO2_Part_* p)
{
    AGO2_RainParticle_* pParticleArray;

    if (p->hGroup)
    {
        pParticleArray = (AGO2_RainParticle_*)AGO2_MEM_GetPointerFromHandle(p->hGroup);
        if (!pParticleArray)
        {
            printf("AGO2MEM DECONNE UN MAX !!!\n");
            return;
        }
        if (p->GroupNumber)
            GLI_vDisplaySerialParticleRain((GLD_tdstViewportAttributes_*)g_AGO2_p_stViewport, pParticleArray, p->GroupNumber, (void*)p->pMaterial1, p->xSize[0], p->xSize[1]);
    }
}

/* Same parameter list as AGO2_CreateFlow: retail reads ParticleNumber from
   the 16th-argument stack slot. */

unsigned char AGO2_CreateSerialCameraParticleSnow(unsigned int ulParticleType, AGO2_Part_* p, AGO_V4D_* Position, AGO_V4D_* Direction, AGO_V4D_* Vector1, AGO_V4D_* Vector2, AGO_V4D_* Vector3, AGO_V4D_* Vector4, void* pMaterial1, void* pMaterial2, float xParam1, float xParam2, float xParam3, float xParam4, HIE_tdstSuperObject_* pLaunchingCharacter, unsigned int ParticleNumber)
{
    unsigned int i;
    float RandomValue;
    float RandomValueX;
    float RandomValueY;
    AGO2_RainParticle_* pParticleArray;
    AGO2_RainParticle_* pParticleArrayOrg;
    float* p1;
    float* p2;

    if (ParticleNumber > 200)
        ParticleNumber = 200;

    p1 = (float*)&AGO_g_CameraCoordinatesForRain; p2 = (float*)&AGO_g_CameraDirectionForRain;
    p1[0] = Position->xX; p1[1] = Position->xY; p1[2] = Position->xZ; p1[3] = Position->xW;
    p2[0] = Direction->xX; p2[1] = Direction->xY; p2[2] = Direction->xZ; p2[3] = Direction->xW;

    if (AGO2_bIsTypeAlreadyExists(ulParticleType))
        return 0;

    p->GroupNumber = ParticleNumber;
    p->hGroup = AGO2_MEM_Alloc(ParticleNumber * sizeof(AGO2_RainParticle_));
    if (p->hGroup == 0)
    {
        p->GroupNumber = 0;
        p->ulType |= 1;
        return 0;
    }
    pParticleArrayOrg = (AGO2_RainParticle_*)AGO2_MEM_GetPointerFromHandle(p->hGroup);
    if (pParticleArrayOrg == NULL)
    {
        printf("AGO2MEM DECONNE UN MAX !!!\n");
        return 0;
    }
    pParticleArray = pParticleArrayOrg;
    i = 0;
    p->xLimit = AGO_g_CameraCoordinatesForRain.xZ - 20.0f;
    p->xTransparencySpeed = 0.0f;
    p->xSize[0] = 0.15f;
    p->xSize[1] = 0.15f;
    p->xShrinkingSpeed = 0.0f;
    for (; i < ParticleNumber; i++)
    {
        RandomValue = AGO2_M_xRand(10.0f, 100.0f);
        RandomValueX = AGO2_M_xRand(-RandomValue, RandomValue);
        RandomValueY = AGO2_M_xRand(-RandomValue, RandomValue);
        pParticleArray->Pads[0] = (unsigned int)AGO2_M_xRand(0.2f, 1.2f);
        pParticleArray->Pads[1] = (unsigned int)AGO2_M_xRand(-10.0f, 10.0f);
        pParticleArray->Position.xX = RandomValueX + (Position->xX + RandomValue * Direction->xX);
        pParticleArray->Position.xY = RandomValueY + (Position->xY + RandomValue * Direction->xY);
        pParticleArray->Position.xZ = 15.0f + (Position->xZ + RandomValue * Direction->xZ);
        pParticleArray->xTransparency = 150.0f;
        pParticleArray->Direction.xX = AGO2_M_xRand(-6.0f, 6.0f);
        pParticleArray->Direction.xY = AGO2_M_xRand(-6.0f, 6.0f);
        pParticleArray->Direction.xZ = AGO2_M_xRand(-15.0f, -2.0f);
        pParticleArray->Flags = 0;
        pParticleArray++;
    }
    return 1;
}

/* Optimization level 4 orders the 20.0f/3.5f constant loads and the
   normalisation registers as retail does. */
#pragma push
#pragma optimization_level 4
void AGO2_ProcessSnowParticleGroupWithSpeedAndGravityAndKillWithLowerZLimit(AGO2_Part_* p)
{
    AGO2_RainParticle_* pParticleArray;
    int i;
    float LocalG;
    float TimeDiff;
    AGO_V4D_ v1;
    float xNorm;
    float RandomValue;
    float RandomValueX;
    float RandomValueY;
    float RandomValueZ;

    if (!p->hGroup)
    {
        p->GroupNumber = 0;
        p->ulType |= 1;
        return;
    }
    pParticleArray = (AGO2_RainParticle_*)AGO2_MEM_GetPointerFromHandle(p->hGroup);
    if (!pParticleArray)
    {
        printf("AGO2MEM DECONNE UN MAX !!!\n");
        return;
    }
    TimeDiff = (g_fTimeDifference > 0.033333335f) ? 0.033333335f : g_fTimeDifference;
    LocalG = 3.5f * TimeDiff;
    p->xLimit = AGO_g_CameraCoordinatesForRain.xZ - 20.0f;
    for (i = p->GroupNumber; i != 0; pParticleArray++, i--)
    {
        if (pParticleArray->Flags & 1)
            continue;
        pParticleArray->Direction.xZ -= LocalG * (float)pParticleArray->Pads[0];
        pParticleArray->Position.xX += pParticleArray->Direction.xX * TimeDiff;
        pParticleArray->Position.xY += pParticleArray->Direction.xY * TimeDiff;
        pParticleArray->Position.xZ += pParticleArray->Direction.xZ * TimeDiff;
        MTH3D_M_vSubVector(&v1, &pParticleArray->Position, &AGO_g_CameraCoordinatesForRain);
        AGO2_vNormalizeV4D(&v1);
        if (pParticleArray->Position.xZ < p->xLimit || AGO2_xDotProduct(v1.xX, AGO_g_CameraDirectionForRain.xX, v1.xY, AGO_g_CameraDirectionForRain.xY, v1.xZ, AGO_g_CameraDirectionForRain.xZ) < 0.8f)
        {
            RandomValue = AGO2_M_xRand(10.0f, 100.0f);
            RandomValueX = AGO2_M_xRand(-RandomValue, RandomValue);
            RandomValueY = AGO2_M_xRand(-RandomValue, RandomValue);
            RandomValueZ = AGO2_M_xRand(-RandomValue, RandomValue);
            pParticleArray->Pads[0] = (unsigned int)AGO2_M_xRand(0.2f, 1.2f);
            pParticleArray->Pads[1] = (unsigned int)AGO2_M_xRand(-10.0f, 10.0f);
            pParticleArray->Position.xX = RandomValueX + (AGO_g_CameraCoordinatesForRain.xX + RandomValue * AGO_g_CameraDirectionForRain.xX);
            pParticleArray->Position.xY = RandomValueY + (AGO_g_CameraCoordinatesForRain.xY + RandomValue * AGO_g_CameraDirectionForRain.xY);
            pParticleArray->Position.xZ = RandomValueZ + (AGO_g_CameraCoordinatesForRain.xZ + RandomValue * AGO_g_CameraDirectionForRain.xZ);
            pParticleArray->xTransparency = 150.0f;
            pParticleArray->Direction.xX = AGO2_M_xRand(-6.0f, 6.0f);
            pParticleArray->Direction.xY = AGO2_M_xRand(-6.0f, 6.0f);
            pParticleArray->Direction.xZ = AGO2_M_xRand(-15.0f, -2.0f);
        }
    }
}
#pragma pop

unsigned char AGO2_CreateSerialCameraParticleLeaves(unsigned int ulParticleType, AGO2_Part_* p, AGO_V4D_* Position, AGO_V4D_* Direction, AGO_V4D_* Vector1, AGO_V4D_* Vector2, AGO_V4D_* Vector3, AGO_V4D_* Vector4, void* pMaterial1, void* pMaterial2, float xParam1, float xParam2, float xParam3, float xParam4, HIE_tdstSuperObject_* pLaunchingCharacter, unsigned int ParticleNumber)
{
    unsigned int i;
    float RandomValue;
    float RandomValueX;
    float RandomValueY;
    AGO2_LeavesParticle_* pParticleArray;
    AGO2_LeavesParticle_* pParticleArrayOrg;
    MTH3D_tdstVector_ V2;
    float* p1;
    float xNorm;
    float* p2;

    p1 = (float*)&AGO_g_CameraCoordinatesForRain; p2 = (float*)&AGO_g_CameraDirectionForRain;
    p1[0] = Position->xX; p1[1] = Position->xY; p1[2] = Position->xZ; p1[3] = Position->xW;
    p2[0] = Direction->xX; p2[1] = Direction->xY; p2[2] = Direction->xZ; p2[3] = Direction->xW;

    if (AGO2_bIsTypeAlreadyExists(ulParticleType))
        return 0;

    p->GroupNumber = ParticleNumber;
    p->hGroup = AGO2_MEM_Alloc(ParticleNumber * sizeof(AGO2_LeavesParticle_));
    if (p->hGroup == 0)
    {
        p->GroupNumber = 0;
        p->ulType |= 1;
        return 0;
    }
    pParticleArrayOrg = (AGO2_LeavesParticle_*)AGO2_MEM_GetPointerFromHandle(p->hGroup);
    if (pParticleArrayOrg == NULL)
    {
        printf("AGO2MEM DECONNE UN MAX !!!\n");
        return 0;
    }
    pParticleArray = pParticleArrayOrg;
    i = 0;
    p->xLimit = AGO_g_CameraCoordinatesForRain.xZ - 20.0f;
    p->xTransparencySpeed = 0.0f;
    p->xSize[0] = 0.5f;
    p->xSize[1] = 0.5f;
    p->xShrinkingSpeed = 0.0f;
    for (; i < ParticleNumber; i++)
    {
        RandomValue = AGO2_M_xRand(10.0f, 100.0f);
        RandomValueX = AGO2_M_xRand(-RandomValue, RandomValue);
        RandomValueY = AGO2_M_xRand(-RandomValue, RandomValue);
        pParticleArray->Pads[0] = AGO2_M_xRand(0.2f, 1.2f);
        pParticleArray->Pads[1] = AGO2_M_xRand(-10.0f, 10.0f);
        pParticleArray->Position.xX = RandomValueX + (Position->xX + RandomValue * Direction->xX);
        pParticleArray->Position.xY = RandomValueY + (Position->xY + RandomValue * Direction->xY);
        pParticleArray->Position.xZ = 15.0f + (Position->xZ + RandomValue * Direction->xZ);
        pParticleArray->xTransparency = 150.0f;
        pParticleArray->Direction.xX = AGO2_M_xRand(-6.0f, 6.0f);
        pParticleArray->Direction.xY = AGO2_M_xRand(-6.0f, 6.0f);
        pParticleArray->Direction.xZ = AGO2_M_xRand(-30.0f, -15.0f);
        pParticleArray->Parameters.xX = AGO2_M_xRand(-2.0f, 2.0f);
        pParticleArray->Parameters.xY = AGO2_M_xRand(-2.0f, 2.0f);
        pParticleArray->Parameters.xZ = AGO2_M_xRand(-1.0f, 0.5f);
        pParticleArray->Parameters.xW = AGO2_M_xRand(0.01f, 1.0f);
        do
        {
            pParticleArray->V1.xX = AGO2_M_xRand(-1.0f, 1.0f);
            pParticleArray->V1.xY = AGO2_M_xRand(-1.0f, 1.0f);
            pParticleArray->V1.xZ = AGO2_M_xRand(-1.0f, 1.0f);
        } while (AGO2_xSqrNormVector((MTH3D_tdstVector_*)&pParticleArray->V1) <= 0.0001f);
        do
        {
            V2.xX = AGO2_M_xRand(-1.0f, 1.0f);
            V2.xY = AGO2_M_xRand(-1.0f, 1.0f);
            V2.xZ = AGO2_M_xRand(-1.0f, 1.0f);
        } while (AGO2_xSqrNormVector(&V2) <= 0.01f);
        AGO2_vNormalizeVector((MTH3D_tdstVector_*)&pParticleArray->V1);
        /* Taking V2's address keeps it in memory (retail frame 0xb0) but
           unaliased; without it MWCC register-promotes V2. Placement is free. */
        p2 = (float*)&V2;
        xNorm = AGO2_xSqrt(AGO2_xSqrNormVector(&V2));
        if (xNorm != 0.0f)
        {
            xNorm = 1.0f / xNorm;
            MTH3D_M_vMulScalarVector(&V2, xNorm, &V2);
        }
        AGO2_M_vCrossProductVector((MTH3D_tdstVector_*)&pParticleArray->V2, (MTH3D_tdstVector_*)&pParticleArray->V1, &V2);
        AGO2_vNormalizeVector((MTH3D_tdstVector_*)&pParticleArray->V2);
        pParticleArray->UsedV1 = pParticleArray->V1;
        pParticleArray->UsedV2 = pParticleArray->V2;
        pParticleArray->StillPosition.xX = pParticleArray->Position.xX;
        pParticleArray->StillPosition.xY = pParticleArray->Position.xY;
        pParticleArray->StillPosition.xZ = pParticleArray->Position.xZ;
        pParticleArray->Flags = 0;
        pParticleArray++;
    }
    return 1;
}

/* Helpers for AGO2_ProcessLeavesParticleGroupWithSpeedAndGravityAndKillWithLowerZLimit.
   The dead 'float* d = (float*)p;' stores keep the stack vectors (Norm, V2,
   v1) in memory without making MWCC treat them as aliased: a cast address
   '(MTH3D_tdstVector_*)&v1' passed to a helper stops promotion too, but then
   every store reloads the particle fields (and Position.xZ before the
   xLimit test). Folding the sqrt into AGO2_xNorm3 gives retail's FPR order
   for the Norm and v1 normalizations. */
static inline void AGO2_vCrossProductVector(MTH3D_tdstVector_* p_stDst, MTH3D_tdstVector_* p_stA, MTH3D_tdstVector_* p_stB)
{
    float* d = (float*)p_stDst;
    float* b = (float*)p_stB;
    AGO2_M_vCrossProductVector(p_stDst, p_stA, p_stB);
}

/* Optimization level 4 gives retail's saved-register order (loop counter in
   s5) as for the Snow sibling. */
#pragma push
#pragma optimization_level 4
void AGO2_ProcessLeavesParticleGroupWithSpeedAndGravityAndKillWithLowerZLimit(AGO2_Part_* p)
{
    AGO2_LeavesParticle_* pParticleArray;
    int i;
    float TimeDiff;
    AGO_V4D_ v1;
    float Dot1;
    float Dot2;
    MTH3D_tdstVector_ Norm;
    float cos1;
    float sin1;

    if (!p->hGroup)
    {
        p->GroupNumber = 0;
        p->ulType |= 1;
        return;
    }
    pParticleArray = (AGO2_LeavesParticle_*)AGO2_MEM_GetPointerFromHandle(p->hGroup);
    if (!pParticleArray)
    {
        printf("AGO2MEM DECONNE UN MAX !!!\n");
        return;
    }
    TimeDiff = (g_fTimeDifference > 0.033333335f) ? 0.033333335f : g_fTimeDifference;
    for (i = p->GroupNumber; i != 0; pParticleArray++, i--)
    {
        if (pParticleArray->Flags & 1)
            continue;
        pParticleArray->Direction.xZ -= 3.5f * pParticleArray->Parameters.xW * TimeDiff;
        AGO2_vCrossProductVector(&Norm, (MTH3D_tdstVector_*)&pParticleArray->UsedV1, (MTH3D_tdstVector_*)&pParticleArray->UsedV2);
        AGO2_vNormalizeVector3(&Norm);
        Dot1 = AGO2_xDotProduct(Norm.xX, 0.0f, Norm.xY, 0.0f, Norm.xZ, -1.0f);
        Dot1 = Dot1 * Dot1;
        Dot2 = 1.0f - Dot1;
        Dot2 = Dot2 * Dot2;
        pParticleArray->StillPosition.xX += Dot1 * (pParticleArray->Direction.xX * TimeDiff);
        pParticleArray->StillPosition.xY += Dot1 * (pParticleArray->Direction.xY * TimeDiff);
        pParticleArray->StillPosition.xZ += Dot2 * (pParticleArray->Direction.xZ * TimeDiff);
        pParticleArray->Pads[0] += 2.0f * TimeDiff;
        cos1 = PS2_dl_cosf(pParticleArray->Pads[0]);
        sin1 = PS2_dl_sinf(pParticleArray->Pads[0]);
        pParticleArray->Position.xX = pParticleArray->StillPosition.xX + pParticleArray->Parameters.xX * sin1;
        pParticleArray->Position.xY = pParticleArray->StillPosition.xY + pParticleArray->Parameters.xX * cos1;
        pParticleArray->Position.xZ = pParticleArray->StillPosition.xZ;
        pParticleArray->UsedV1.xX = pParticleArray->V1.xX * sin1;
        pParticleArray->UsedV1.xY = pParticleArray->V1.xY * cos1;
        pParticleArray->UsedV1.xZ = pParticleArray->V1.xZ * sin1 * cos1;
        pParticleArray->UsedV2.xX = pParticleArray->V2.xX * sin1;
        pParticleArray->UsedV2.xY = pParticleArray->V2.xY * cos1;
        pParticleArray->UsedV2.xZ = pParticleArray->V2.xZ * sin1 * cos1;
        AGO2_vNormalizeVector((MTH3D_tdstVector_*)&pParticleArray->UsedV1);
        AGO2_vNormalizeVector((MTH3D_tdstVector_*)&pParticleArray->UsedV2);
        MTH3D_M_vSubVector(&v1, &pParticleArray->Position, &AGO_g_CameraCoordinatesForRain);
        AGO2_vNormalizeV4D(&v1);
        if (pParticleArray->Position.xZ < p->xLimit || AGO2_xDotProduct(v1.xX, AGO_g_CameraDirectionForRain.xX, v1.xY, AGO_g_CameraDirectionForRain.xY, v1.xZ, AGO_g_CameraDirectionForRain.xZ) < 0.8f)
        {
            float RandomValue;
            float RandomValueX;
            float RandomValueY;
            float RandomValueZ;
            MTH3D_tdstVector_ V2;
            RandomValue = AGO2_M_xRand(10.0f, 100.0f);
            RandomValueX = AGO2_M_xRand(-RandomValue, RandomValue);
            RandomValueY = AGO2_M_xRand(-RandomValue, RandomValue);
            RandomValueZ = AGO2_M_xRand(-RandomValue, RandomValue);
            pParticleArray->Pads[0] = AGO2_M_xRand(0.2f, 1.2f);
            pParticleArray->Pads[1] = AGO2_M_xRand(-10.0f, 10.0f);
            pParticleArray->Position.xX = RandomValueX + (AGO_g_CameraCoordinatesForRain.xX + RandomValue * AGO_g_CameraDirectionForRain.xX);
            pParticleArray->Position.xY = RandomValueY + (AGO_g_CameraCoordinatesForRain.xY + RandomValue * AGO_g_CameraDirectionForRain.xY);
            pParticleArray->Position.xZ = RandomValueZ + (AGO_g_CameraCoordinatesForRain.xZ + RandomValue * AGO_g_CameraDirectionForRain.xZ);
            pParticleArray->xTransparency = 150.0f;
            pParticleArray->Direction.xX = AGO2_M_xRand(-6.0f, 6.0f);
            pParticleArray->Direction.xY = AGO2_M_xRand(-6.0f, 6.0f);
            pParticleArray->Direction.xZ = AGO2_M_xRand(-30.0f, -15.0f);
            pParticleArray->Parameters.xX = AGO2_M_xRand(-2.0f, 2.0f);
            pParticleArray->Parameters.xY = AGO2_M_xRand(-2.0f, 2.0f);
            pParticleArray->Parameters.xZ = AGO2_M_xRand(-1.0f, 0.5f);
            pParticleArray->Parameters.xW = AGO2_M_xRand(0.01f, 1.0f);
            do
            {
                pParticleArray->V1.xX = AGO2_M_xRand(-1.0f, 1.0f);
                pParticleArray->V1.xY = AGO2_M_xRand(-1.0f, 1.0f);
                pParticleArray->V1.xZ = AGO2_M_xRand(-1.0f, 1.0f);
            } while (AGO2_xSqrNormVector((MTH3D_tdstVector_*)&pParticleArray->V1) <= 0.0001f);
            do
            {
                V2.xX = AGO2_M_xRand(-1.0f, 1.0f);
                V2.xY = AGO2_M_xRand(-1.0f, 1.0f);
                V2.xZ = AGO2_M_xRand(-1.0f, 1.0f);
            } while (AGO2_xSqrNormVector(&V2) <= 0.01f);
            AGO2_vNormalizeVector((MTH3D_tdstVector_*)&pParticleArray->V1);
            AGO2_vNormalizeVector(&V2);
            AGO2_vCrossProductVector((MTH3D_tdstVector_*)&pParticleArray->V2, (MTH3D_tdstVector_*)&pParticleArray->V1, &V2);
            AGO2_vNormalizeVector((MTH3D_tdstVector_*)&pParticleArray->V2);
            pParticleArray->UsedV1 = pParticleArray->V1;
            pParticleArray->UsedV2 = pParticleArray->V2;
            pParticleArray->StillPosition.xX = pParticleArray->Position.xX;
            pParticleArray->StillPosition.xY = pParticleArray->Position.xY;
            pParticleArray->StillPosition.xZ = pParticleArray->Position.xZ;
        }
    }
}
#pragma pop

void AGO2_DisplayLeaves(AGO2_Part_* p)
{
    AGO2_LeavesParticle_* pParticleArray;

    if (p->hGroup)
    {
        pParticleArray = (AGO2_LeavesParticle_*)AGO2_MEM_GetPointerFromHandle(p->hGroup);
        if (!pParticleArray)
        {
            printf("AGO2MEM DECONNE UN MAX !!!\n");
            return;
        }
        GLI_vDisplaySerialLeaves((GLD_tdstViewportAttributes_*)g_AGO2_p_stViewport, pParticleArray, p->GroupNumber, (void*)p->pMaterial1, p->xSize[0], p->xSize[1]);
    }
}

/* Same parameter list as AGO2_CreateFlow: retail reads ParticleNumber from
   the 16th-argument stack slot. */

unsigned char AGO2_CreateBees(unsigned int ulParticleType, AGO2_Part_* p, AGO_V4D_* Position, AGO_V4D_* Direction, AGO_V4D_* Vector1, AGO_V4D_* Vector2, AGO_V4D_* Vector3, AGO_V4D_* Vector4, void* pMaterial1, void* pMaterial2, float xParam1, float xParam2, float xParam3, float xParam4, HIE_tdstSuperObject_* pLaunchingCharacter, unsigned int ParticleNumber)
{
    unsigned int i;
    float RandomValue;
    float RandomValueX;
    float RandomValueY;
    float RandomValueZ;
    AGO2_BeeParticle_* pParticleArray;
    AGO2_BeeParticle_* pParticleArrayOrg;
    float* p1;
    float* p2;

    Position->xZ += 1.0f;
    p1 = (float*)&AGO_g_BeeTargetPosition; p2 = (float*)Position; p1[0] = p2[0]; p1[1] = p2[1]; p1[2] = p2[2]; p1[3] = p2[3];

    if (AGO2_bIsTypeAlreadyExists(ulParticleType))
        return 0;

    p->GroupNumber = ParticleNumber;
    p->hGroup = AGO2_MEM_Alloc(ParticleNumber * sizeof(AGO2_BeeParticle_));
    if (p->hGroup == 0)
    {
        p->GroupNumber = 0;
        p->ulType |= 1;
        return 0;
    }
    pParticleArrayOrg = (AGO2_BeeParticle_*)AGO2_MEM_GetPointerFromHandle(p->hGroup);
    if (pParticleArrayOrg == NULL)
    {
        printf("AGO2MEM DECONNE UN MAX !!!\n");
        return 0;
    }
    p->xTransparencySpeed = 100.0f;
    p->xSize[0] = 0.03f;
    p->xSize[1] = 0.03f;
    p->xShrinkingSpeed = 0.1f;
    pParticleArray = pParticleArrayOrg;
    for (i = 0; i < ParticleNumber; i++)
    {
        RandomValue = AGO2_M_xRand(60.0f, 150.0f);
        RandomValueX = AGO2_M_xRand(-RandomValue, RandomValue);
        RandomValueY = AGO2_M_xRand(-RandomValue, RandomValue);
        RandomValueZ = AGO2_M_xRand(-RandomValue, RandomValue);
        pParticleArray->Pads[0] = (int)AGO2_M_xRand(-5.0f, 5.0f);
        pParticleArray->Pads[1] = (int)AGO2_M_xRand(-5.0f, 5.0f);
        pParticleArray->xTransparency = AGO2_M_xRand(-5.0f, 5.0f);
        pParticleArray->Position.xX = Position->xX + RandomValueX;
        pParticleArray->Position.xY = Position->xY + RandomValueY;
        pParticleArray->Position.xZ = Position->xZ + RandomValueZ;
        pParticleArray->Direction.xX = AGO2_M_xRand(-5.0f, 5.0f);
        pParticleArray->Direction.xY = AGO2_M_xRand(-5.0f, 5.0f);
        pParticleArray->Direction.xZ = AGO2_M_xRand(-6.5f, 25.5f);
        pParticleArray->Parameters.xX = AGO2_M_xRand(0.5f, 2.0f);
        pParticleArray->Flags = 0;
        pParticleArray++;
    }
    return 1;
}

/* Clamp through an inline: the returned copy puts Val in retail's FPR
   (writing the if in the caller swaps f21/f22 with the 0.3f + Val CSE). */
#define AGO2_M_vNormalizeVector(p_stVector) \
    { \
        float xNorm = AGO2_xSqrt(AGO2_xSqrNorm((p_stVector)->xX, (p_stVector)->xY, (p_stVector)->xZ)); \
        if (xNorm != 0.0f) \
            MTH3D_M_vMulScalarVector(p_stVector, 1.0f / xNorm, p_stVector); \
    }
static inline float AGO2_xMin(float xA, float xB)
{
    if (xA > xB)
        xA = xB;
    return xA;
}

/* Squared distance with the component locals reused for the differences
   (dx in xBX, dy in xAX, dz in xAY): the reuse coalesces each difference with
   the register of the load it replaces, which is retail's f4/f5/f3 rotation. */
static inline float AGO2_xSqrDistanceReuse(MTH3D_tdstVector_* p_stA, MTH3D_tdstVector_* p_stB)
{
    float xAX, xBX, xAY, xBY, xAZ, xBZ;

    xAX = p_stA->xX;
    xBX = p_stB->xX;
    xAY = p_stA->xY;
    xBY = p_stB->xY;
    xAZ = p_stA->xZ;
    xBZ = p_stB->xZ;
    xBX = xAX - xBX;
    xAX = xAY - xBY;
    xAY = xAZ - xBZ;
    return AGO2_xSqrNorm(xBX, xAX, xAY);
}

void AGO2_ProcessBees(AGO2_Part_* p)
{
    AGO2_BeeParticle_* pParticleArray;
    unsigned int i;
    float TimeDiff;
    float Val;
    MTH3D_tdstVector_ v2;

    if (!p->hGroup)
    {
        p->GroupNumber = 0;
        p->ulType |= 1;
        return;
    }
    pParticleArray = (AGO2_BeeParticle_*)AGO2_MEM_GetPointerFromHandle(p->hGroup);
    if (!pParticleArray)
    {
        printf("AGO2MEM DECONNE UN MAX !!!\n");
        return;
    }
    TimeDiff = g_fTimeDifference;
    for (i = 0; i < p->GroupNumber; i++)
    {
        if (!(pParticleArray->Flags & 1))
        {
            Val = AGO2_xSqrDistanceReuse((MTH3D_tdstVector_*)&AGO_g_BeeTargetPosition, (MTH3D_tdstVector_*)&pParticleArray->Position) / 150.0f;
            Val = AGO2_xMin(Val, 3.0f);
            Val += 0.1f;
            ((int*)&v2)[0] = ((int*)&AGO_g_BeeTargetPosition)[0];
            ((int*)&v2)[1] = ((int*)&AGO_g_BeeTargetPosition)[1];
            ((int*)&v2)[2] = ((int*)&AGO_g_BeeTargetPosition)[2];
            v2.xX += (0.3f + Val) * AGO2_M_xRand(-2.0f, 2.0f) + (float)pParticleArray->Pads[0] * Val;
            v2.xY += (0.3f + Val) * AGO2_M_xRand(-2.0f, 2.0f) + (float)pParticleArray->Pads[1] * Val;
            v2.xZ += (0.3f + Val) * AGO2_M_xRand(-2.0f, 2.0f) + pParticleArray->xTransparency * Val;
            {
                MTH3D_tdstVector_ stTemp;
                MTH3D_M_vSubVector(&stTemp, &v2, (MTH3D_tdstVector_*)&pParticleArray->Position);
                MTH3D_M_vAddVector((MTH3D_tdstVector_*)&pParticleArray->Direction, &stTemp, (MTH3D_tdstVector_*)&pParticleArray->Direction);
            }
            MTH3D_M_vSubVector((MTH3D_tdstVector_*)&pParticleArray->PreviousPosition, (MTH3D_tdstVector_*)&AGO_g_BeeTargetPosition, (MTH3D_tdstVector_*)&pParticleArray->Position);
            pParticleArray->Position.xX += pParticleArray->Parameters.xX * (pParticleArray->Direction.xX * TimeDiff);
            pParticleArray->Position.xY += pParticleArray->Parameters.xX * (pParticleArray->Direction.xY * TimeDiff);
            pParticleArray->Position.xZ += pParticleArray->Parameters.xX * (pParticleArray->Direction.xZ * TimeDiff);
            AGO2_M_vNormalizeVector((MTH3D_tdstVector_*)&pParticleArray->Direction);
            AGO2_M_vNormalizeVector((MTH3D_tdstVector_*)&pParticleArray->PreviousPosition);
        }
        pParticleArray++;
    }
}

void AGO2_DisplayBees(AGO2_Part_* p)
{
    AGO2_FlowParticle_* pParticleArray;

    if (p->hGroup)
    {
        pParticleArray = (AGO2_FlowParticle_*)AGO2_MEM_GetPointerFromHandle(p->hGroup);
        if (!pParticleArray)
        {
            printf("AGO2MEM DECONNE UN MAX !!!\n");
            return;
        }
        GLI_vDisplaySerialBees((GLD_tdstViewportAttributes_*)g_AGO2_p_stViewport, (AGO2_BeeParticle_*)pParticleArray, p->GroupNumber, (void*)p->pMaterial1, (void*)p->pMaterial2, p->xSize[0], p->xSize[1]);
    }
}

/* Same parameter list as AGO2_CreateFlow: retail reads ParticleNumber from
   the 16th-argument stack slot. */

unsigned char AGO2_CreateFire(unsigned int ulParticleType, AGO2_Part_* p, AGO_V4D_* Position, AGO_V4D_* Direction, AGO_V4D_* Vector1, AGO_V4D_* Vector2, AGO_V4D_* Vector3, AGO_V4D_* Vector4, void* pMaterial1, void* pMaterial2, float xParam1, float xParam2, float xParam3, float xParam4, HIE_tdstSuperObject_* pLaunchingCharacter, unsigned int ParticleNumber)
{
    AGO2_FlowParticle_* pParticleArrayOrg;
    unsigned int i;
    AGO2_FlowParticle_* pParticleArray;

    p->GroupNumber = ParticleNumber * 2;
    p->hGroup = AGO2_MEM_Alloc(ParticleNumber * 2 * sizeof(AGO2_FlowParticle_));
    if (p->hGroup == 0)
    {
        p->GroupNumber = 0;
        p->ulType |= 1;
        return 0;
    }
    pParticleArrayOrg = (AGO2_FlowParticle_*)AGO2_MEM_GetPointerFromHandle(p->hGroup);
    if (pParticleArrayOrg == NULL)
    {
        printf("AGO2MEM DECONNE UN MAX !!!\n");
        return 0;
    }
    p->xTransparencySpeed = 400.0f;
    p->xSize[0] = 0.3f;
    p->xSize[1] = 0.3f;
    p->xShrinkingSpeed = 0.1f;
    pParticleArray = pParticleArrayOrg;
    for (i = 0; i < ParticleNumber * 2; i++)
    {
        pParticleArray->Position.xX = Position->xX + (-1.3f + (1.3f - -1.3f) * (float)rand() / 2147483648.0f);
        pParticleArray->Position.xY = Position->xY + (-1.3f + (1.3f - -1.3f) * (float)rand() / 2147483648.0f);
        pParticleArray->Position.xZ = Position->xZ + (-1.3f + (1.3f - -1.3f) * (float)rand() / 2147483648.0f);
        pParticleArray->xTransparency = 255.0f;
        pParticleArray->Direction.xX = -0.5f + (0.5f - -0.5f) * (float)rand() / 2147483648.0f;
        pParticleArray->Direction.xY = -0.5f + (0.5f - -0.5f) * (float)rand() / 2147483648.0f;
        pParticleArray->Direction.xZ = 1.5f + (1.6f - 1.5f) * (float)rand() / 2147483648.0f;
        pParticleArray->Flags = 0;
        pParticleArray++;
    }
    return 1;
}

void AGO2_ProcessFire(AGO2_Part_* p)
{
    AGO2_FlowParticle_* param0;
    unsigned int i;
    float TimeDiff;
    float LocalG;

    if (!p->hGroup)
    {
        p->GroupNumber = 0;
        p->ulType |= 1;
        return;
    }
    param0 = (AGO2_FlowParticle_*)AGO2_MEM_GetPointerFromHandle(p->hGroup);
    if (!param0)
    {
        printf("AGO2MEM DECONNE UN MAX !!!\n");
        return;
    }
    LocalG = (g_fTimeDifference > 0.033333335f) ? 0.033333335f : g_fTimeDifference;
    TimeDiff = 9.81f * LocalG;
    for (i = 0; i < p->GroupNumber; i++)
    {
        if (!(param0->Flags & 1))
        {
            param0->Direction.xZ += TimeDiff;
            param0->Position.xX += param0->Direction.xX * LocalG;
            param0->Position.xY += param0->Direction.xY * LocalG;
            param0->Position.xZ += param0->Direction.xZ * LocalG;
        }
        param0++;
    }
}

void AGO2_FadeFire(AGO2_Part_* p)
{
    AGO2_FlowParticle_* param0;
    unsigned int i;
    unsigned int OneIsAlive;
    float TimeDiffTrsp;

    if (!p->hGroup)
    {
        p->GroupNumber = 0;
        p->ulType |= 1;
        return;
    }
    param0 = (AGO2_FlowParticle_*)AGO2_MEM_GetPointerFromHandle(p->hGroup);
    if (!param0)
    {
        printf("AGO2MEM DECONNE UN MAX !!!\n");
        return;
    }
    OneIsAlive = 0;
    TimeDiffTrsp = g_fTimeDifference * p->xTransparencySpeed;
    for (i = 0; i < p->GroupNumber; i++)
    {
        if (!(param0->Flags & 1))
        {
            param0->xTransparency -= TimeDiffTrsp;
            if (param0->xTransparency < 0.0f)
            {
                param0->xTransparency = 0.0f;
                param0->Flags |= 1;
            }
            else
            {
                OneIsAlive = 1;
            }
        }
        param0++;
    }
    if (!OneIsAlive)
    {
        p->ulType |= 1;
    }
}

void AGO2_ShrinkFire(AGO2_Part_* p)
{
    float Value;

    Value = 1.0f - g_fTimeDifference * p->xShrinkingSpeed;

    p->xSize[0] *= Value;
    p->xSize[1] *= Value;

    if (p->xSize[0] < 0.01f)

        p->ulType |= 1;
}

void AGO2_ProcessEmpty(void)
{
}

unsigned char AGO2_CreateFireWall(int unused, AGO2_Part_* p, float xParam1)
{
    float* p2;
    float* p1;
    AGO2_Part_* pp;
    unsigned int Found;
    unsigned int i;

    Found = 0;
    i = 0;
    while (i < g_ulNumberOfAgos2 && !Found)
    {
        if (p->ulBaseID == g_pAGO2Parts[i].ulBaseID && (int)xParam1 == (int)g_pAGO2Parts[i].Vector4.xX)
            Found = 1;
        else
            i++;
    }
    if (Found)
    {
        pp = &g_pAGO2Parts[i];
        p1 = (float*)&p->Position;
        p2 = (float*)&pp->Position;
        p2[0] = p1[0];
        p2[1] = p1[1];
        p2[2] = p1[2];
        p2[3] = p1[3];
        p2[4] = p1[4];
        p2[5] = p1[5];
        p2[6] = p1[6];
        p2[7] = p1[7];
        p = pp;
        p->ulType = 0;
    }
    p->Vector4.xX = xParam1;
    p->xSize[0] = 1.0f;
    p->xSize[1] = 1.0f;
    p->xTransparency = 255.0f;
    if (Found)
        return 0;
    return 1;
}


/* Retail rescales only x and y of the two side vectors of the fire wall
   (three-component norm, no z multiply or store); both are dead afterwards. */
static inline void AGO2_vNormalizeVectorXY(MTH3D_tdstVector_* p_stVector)
{
    float xNorm = AGO2_xSqrt(AGO2_xSqrNorm(p_stVector->xX, p_stVector->xY, p_stVector->xZ));

    if (xNorm != 0.0f)
    {
        p_stVector->xX = (1.0f / xNorm) * p_stVector->xX;
        p_stVector->xY = (1.0f / xNorm) * p_stVector->xY;
    }
}

/* xA * xB - xC * xD through the R5900 accumulator; the subtracted pair comes
   first so its operands are evaluated in the retail register order. */
static inline float AGO2_xMulSubMulCD(float xC, float xD, float xA, float xB)
{
    float xResult;
    asm { mula.s xA, xB }
    asm { msub.s xResult, xC, xD }
    return xResult;
}

#pragma push
#pragma optimization_level 4
void AGO2_DisplayFireWall(AGO2_Part_* p)
{
    MTH3D_tdstVector_ pdir;
    MTH3D_tdstVector_ v1;
    MTH3D_tdstVector_ v2;
    float xNorm;
    MTH3D_tdstVector_ Pos;
    int i;
    int CurrentAnim;
    float U1;
    float V1;
    float TimeDif;
    int y;

    {
        MTH3D_tdstVector_ stPosition;

        ((MTH3D_tdstVector_*)&pdir)->xX = p->Direction.xX - (stPosition.xX = p->Position.xX);
        ((MTH3D_tdstVector_*)&pdir)->xY = p->Direction.xY - (stPosition.xY = p->Position.xY);
        ((MTH3D_tdstVector_*)&pdir)->xZ = p->Direction.xZ - (stPosition.xZ = p->Position.xZ);
        AGO2_vNormalizeVector((MTH3D_tdstVector_*)&pdir);
        {
            MTH3D_tdstVector_ stCross;

            MTH3D_M_vSetVectorElements(&Pos, 0.0f, 0.0f, 1.0f);
            stCross.xX = AGO2_xMulSubMulCD(Pos.xZ, ((MTH3D_tdstVector_*)&pdir)->xY, Pos.xY, ((MTH3D_tdstVector_*)&pdir)->xZ);
            stCross.xY = AGO2_xMulSubMulCD(Pos.xX, ((MTH3D_tdstVector_*)&pdir)->xZ, Pos.xZ, ((MTH3D_tdstVector_*)&pdir)->xX);
            stCross.xZ = AGO2_xMulSubMulCD(Pos.xY, ((MTH3D_tdstVector_*)&pdir)->xX, Pos.xX, ((MTH3D_tdstVector_*)&pdir)->xY);
            ((MTH3D_tdstVector_*)&v1)->xX = Pos.xX + stCross.xX;
            ((MTH3D_tdstVector_*)&v1)->xY = Pos.xY + stCross.xY;
            ((MTH3D_tdstVector_*)&v1)->xZ = Pos.xZ + stCross.xZ;
            ((MTH3D_tdstVector_*)&v2)->xX = Pos.xX - stCross.xX;
            ((MTH3D_tdstVector_*)&v2)->xY = Pos.xY - stCross.xY;
            ((MTH3D_tdstVector_*)&v2)->xZ = Pos.xZ + stCross.xZ;
        }
        AGO2_vNormalizeVectorXY((MTH3D_tdstVector_*)&v1);
        AGO2_vNormalizeVectorXY((MTH3D_tdstVector_*)&v2);
        MTH3D_M_vMulScalarVector((MTH3D_tdstVector_*)&pdir, 10.0f, (MTH3D_tdstVector_*)&pdir);
        {
            MTH3D_tdstVector_ stStart;
            MTH3D_tdstVector_ stEnd;
            MTH3D_tdstVector_ stSprite;
            float xStepX;
            float xStepY;
            float xStepZ;

            MTH3D_M_vSubVector(&stStart, &stPosition, (MTH3D_tdstVector_*)&pdir);
            MTH3D_M_vAddVector(&stEnd, &stPosition, (MTH3D_tdstVector_*)&pdir);
            TimeDif = 0.0f;
            xStepZ = 0.1f * (stEnd.xZ - stStart.xZ);
            xStepY = 0.1f * (stEnd.xY - stStart.xY);
            xStepX = 0.1f * (stEnd.xX - stStart.xX);
            stSprite.xX = stStart.xX + xStepX * TimeDif;
            stSprite.xY = stStart.xY + xStepY * TimeDif;
            stSprite.xZ = 1.0f + (stStart.xZ + xStepZ * TimeDif);
            TimeDif = g_ffFrameTime - (float)p->AnimTime;
            TimeDif = 0.8333333f * TimeDif;
            TimeDif -= (float)(int)TimeDif;
            CurrentAnim = (int)(16.0f * TimeDif);
            for (i = 0; i < 10; i++)
            {
                y = CurrentAnim >> 2;
                U1 = (float)(CurrentAnim - (y << 2)) / 4.0f;
                V1 = (float)y / 4.0f;
                {
                    float xAlpha = AGO2_M_xRand(127.0f, 255.0f);

                    GLI_vSetGlobalAlpha(xAlpha);
                }
                GLI_vDrawWorldSpriteWithUVsOpt(&stSprite, (GLI_tdstMaterial_*)p->pMaterial1, 1.0f, 2.0f, U1, V1, 0.25f + U1, 0.25f + V1, (GLD_tdstViewportAttributes_*)g_AGO2_p_stViewport, p->AnimTime);
                CurrentAnim += i + 10;
                while (CurrentAnim >= 16)
                    CurrentAnim -= 16;
                stSprite.xX = stSprite.xX + xStepX;
                stSprite.xY = stSprite.xY + xStepY;
                stSprite.xZ = stSprite.xZ + xStepZ;
            }
        }
    }
    p->ulType |= 1;
}
#pragma pop


#pragma push
#pragma optimization_level 4
void AGO2_DisplayFireWall2(AGO2_Part_* p)
{
    MTH3D_tdstVector_ pdir;
    MTH3D_tdstVector_ v1;
    MTH3D_tdstVector_ v2;
    float xNorm;
    MTH3D_tdstVector_ Pos;
    int i;
    int CurrentAnim;
    float U1;
    float V1;
    float TimeDif;
    int y;

    {
        MTH3D_tdstVector_ stPosition;

        ((MTH3D_tdstVector_*)&pdir)->xX = p->Direction.xX - (stPosition.xX = p->Position.xX);
        ((MTH3D_tdstVector_*)&pdir)->xY = p->Direction.xY - (stPosition.xY = p->Position.xY);
        ((MTH3D_tdstVector_*)&pdir)->xZ = p->Direction.xZ - (stPosition.xZ = p->Position.xZ);
        AGO2_vNormalizeVector((MTH3D_tdstVector_*)&pdir);
        {
            MTH3D_tdstVector_ stCross;

            MTH3D_M_vSetVectorElements(&Pos, 0.0f, 0.0f, 1.0f);
            stCross.xX = AGO2_xMulSubMulCD(Pos.xZ, ((MTH3D_tdstVector_*)&pdir)->xY, Pos.xY, ((MTH3D_tdstVector_*)&pdir)->xZ);
            stCross.xY = AGO2_xMulSubMulCD(Pos.xX, ((MTH3D_tdstVector_*)&pdir)->xZ, Pos.xZ, ((MTH3D_tdstVector_*)&pdir)->xX);
            stCross.xZ = AGO2_xMulSubMulCD(Pos.xY, ((MTH3D_tdstVector_*)&pdir)->xX, Pos.xX, ((MTH3D_tdstVector_*)&pdir)->xY);
            ((MTH3D_tdstVector_*)&v1)->xX = Pos.xX + stCross.xX;
            ((MTH3D_tdstVector_*)&v1)->xY = Pos.xY + stCross.xY;
            ((MTH3D_tdstVector_*)&v1)->xZ = Pos.xZ + stCross.xZ;
            ((MTH3D_tdstVector_*)&v2)->xX = Pos.xX - stCross.xX;
            ((MTH3D_tdstVector_*)&v2)->xY = Pos.xY - stCross.xY;
            ((MTH3D_tdstVector_*)&v2)->xZ = Pos.xZ + stCross.xZ;
        }
        AGO2_vNormalizeVectorXY((MTH3D_tdstVector_*)&v1);
        AGO2_vNormalizeVectorXY((MTH3D_tdstVector_*)&v2);
        MTH3D_M_vMulScalarVector((MTH3D_tdstVector_*)&pdir, 10.0f, (MTH3D_tdstVector_*)&pdir);
        {
            MTH3D_tdstVector_ stStart;
            MTH3D_tdstVector_ stEnd;
            MTH3D_tdstVector_ stSprite;
            float xStepX;
            float xStepY;
            float xStepZ;

            MTH3D_M_vSubVector(&stStart, &stPosition, (MTH3D_tdstVector_*)&pdir);
            MTH3D_M_vAddVector(&stEnd, &stPosition, (MTH3D_tdstVector_*)&pdir);
            TimeDif = 0.0f;
            xStepZ = (1.0f / 30.0f) * (stEnd.xZ - stStart.xZ);
            xStepY = (1.0f / 30.0f) * (stEnd.xY - stStart.xY);
            xStepX = (1.0f / 30.0f) * (stEnd.xX - stStart.xX);
            stSprite.xX = stStart.xX + xStepX * TimeDif;
            stSprite.xY = stStart.xY + xStepY * TimeDif;
            stSprite.xZ = 2.0f + (stStart.xZ + xStepZ * TimeDif);
            TimeDif = g_ffFrameTime - (float)p->AnimTime;
            TimeDif = 1.3333334f * TimeDif;
            TimeDif -= (float)(int)TimeDif;
            CurrentAnim = (int)(16.0f * TimeDif);
            for (i = 0; i < 30; i++)
            {
                y = CurrentAnim >> 2;
                U1 = (float)(CurrentAnim - (y << 2)) / 4.0f;
                V1 = (float)y / 4.0f;
                GLI_vSetGlobalAlpha(255.0f);
                GLI_vDrawWorldSpriteWithUVsOpt(&stSprite, (GLI_tdstMaterial_*)p->pMaterial1, 3.0f, 3.0f, U1, V1, 0.25f + U1, 0.25f + V1, (GLD_tdstViewportAttributes_*)g_AGO2_p_stViewport, p->AnimTime);
                CurrentAnim += i + 10;
                while (CurrentAnim >= 16)
                    CurrentAnim -= 16;
                stSprite.xX = stSprite.xX + xStepX;
                stSprite.xY = stSprite.xY + xStepY;
                stSprite.xZ = stSprite.xZ + xStepZ;
            }
        }
    }
    p->ulType |= 1;
}

#pragma pop

unsigned char AGO2_CreateFFRing(int unused, AGO2_Part_* p, float xParam1)
{
    (void)unused;
    p->xSize[0] = xParam1;
    p->xSize[1] = 1.0f;
    p->xTransparency = 255.0f;
    return 1;
}

void AGO2_DisplayFFRing(AGO2_Part_* p)
{
    int i;
    int j;
    float p1b[3];
    float p1h[3];
    float p2b[3];
    float p2h[3];
    float cos1;
    float sin1;
    float CurrentHeight;
    float AlphaVal;
    float CurrentAngle;

    CurrentAngle = 5.0f * g_ffFrameTime;
    p->Direction.xX *= 0.5f;
    cos1 = 0.25f * PS2_dl_cosf(CurrentAngle);
    sin1 = 0.25f * PS2_dl_sinf(CurrentAngle);
    for (i = 0; (float)i < 12.0f; i++)
    {
        p1b[0] = p->Position.xX + p->Direction.xY * cos1;
        p1b[1] = p->Position.xY + p->Direction.xY * sin1;
        p1b[2] = p->Position.xZ;
        p1h[0] = p->Position.xX + 1.1f * (p->Direction.xZ * cos1);
        p1h[1] = p->Position.xY + 1.1f * (p->Direction.xZ * sin1);
        p1h[2] = p->Position.xZ + 2.0f * p->Direction.xX;
        CurrentAngle += 0.5235988f;
        cos1 = 0.25f * PS2_dl_cosf(CurrentAngle);
        sin1 = 0.25f * PS2_dl_sinf(CurrentAngle);
        p2b[0] = p->Position.xX + p->Direction.xY * cos1;
        p2b[1] = p->Position.xY + p->Direction.xY * sin1;
        p2b[2] = p->Position.xZ;
        p2h[0] = p->Position.xX + 1.1f * (p->Direction.xZ * cos1);
        p2h[1] = p->Position.xY + 1.1f * (p->Direction.xZ * sin1);
        p2h[2] = p->Position.xZ + 2.0f * p->Direction.xX;
        GLI_vDrawWorldQuadOpt((GLD_tdstViewportAttributes_*)g_AGO2_p_stViewport, p2b, p1b, p1h, p2h, (GLI_tdstMaterial_*)p->pMaterial1);
    }

    CurrentAngle = -5.6549869f * g_ffFrameTime;
    cos1 = PS2_dl_cosf(CurrentAngle);
    sin1 = PS2_dl_sinf(CurrentAngle);
    for (i = 0; (float)i < 12.0f; i++)
    {
        p1b[0] = p->Position.xX + 0.25f * (p->Direction.xY * cos1);
        p1b[1] = p->Position.xY + 0.25f * (p->Direction.xY * sin1);
        p1b[2] = p->Position.xZ;
        p1h[0] = p->Position.xX + 0.3f * (1.1f * (p->Direction.xZ * cos1));
        p1h[1] = p->Position.xY + 0.3f * (1.1f * (p->Direction.xZ * sin1));
        p1h[2] = p->Position.xZ + p->Direction.xX;
        CurrentAngle += 0.5235988f;
        cos1 = PS2_dl_cosf(CurrentAngle);
        sin1 = PS2_dl_sinf(CurrentAngle);
        p2b[0] = p->Position.xX + 0.25f * (p->Direction.xY * cos1);
        p2b[1] = p->Position.xY + 0.25f * (p->Direction.xY * sin1);
        p2b[2] = p->Position.xZ;
        p2h[0] = p->Position.xX + 0.3f * (1.1f * (p->Direction.xZ * cos1));
        p2h[1] = p->Position.xY + 0.3f * (1.1f * (p->Direction.xZ * sin1));
        p2h[2] = p->Position.xZ + p->Direction.xX;
        GLI_vDrawWorldQuadOpt((GLD_tdstViewportAttributes_*)g_AGO2_p_stViewport, p2b, p1b, p1h, p2h, (GLI_tdstMaterial_*)p->pMaterial1);
    }

    CurrentHeight = -1.0f;
    AlphaVal = 255.0f;
    CurrentAngle = 30.75f * -g_ffFrameTime;
    for (j = 0; (float)j < 5.0f; j++)
    {
        cos1 = 0.25f * PS2_dl_cosf(CurrentAngle);
        sin1 = 0.25f * PS2_dl_sinf(CurrentAngle);
        for (i = 0; (float)i < 12.0f; i++)
        {
            p1b[0] = p->Position.xX + p->Direction.xY * cos1;
            p1b[1] = p->Position.xY + p->Direction.xY * sin1;
            p1b[2] = 2.3f + (p->Position.xZ + CurrentHeight);
            p1h[0] = p->Position.xX + p->Direction.xY * cos1;
            p1h[1] = p->Position.xY + p->Direction.xY * sin1;
            p1h[2] = p->Position.xZ + CurrentHeight;
            CurrentAngle += 0.5235988f;
            cos1 = 0.25f * PS2_dl_cosf(CurrentAngle);
            sin1 = 0.25f * PS2_dl_sinf(CurrentAngle);
            CurrentHeight += 0.2f;
            p2b[0] = p->Position.xX + p->Direction.xY * cos1;
            p2b[1] = p->Position.xY + p->Direction.xY * sin1;
            p2b[2] = 2.3f + (p->Position.xZ + CurrentHeight);
            p2h[0] = p->Position.xX + p->Direction.xY * cos1;
            p2h[1] = p->Position.xY + p->Direction.xY * sin1;
            p2h[2] = p->Position.xZ + CurrentHeight;
            GLI_vSetGlobalAlpha(AlphaVal);
            AlphaVal -= 5.0f;
            if (AlphaVal <= 0.0f)
                AlphaVal = 0.0f;
            GLI_vDrawWorldQuadOpt((GLD_tdstViewportAttributes_*)g_AGO2_p_stViewport, p2b, p1b, p1h, p2h, (GLI_tdstMaterial_*)p->pMaterial1);
        }
    }
    p->ulType |= 1;
}

void AGO2_DisplayFFWhirl(AGO2_Part_* p)
{
    int i;
    int j;
    float p1b[3];
    float p1h[3];
    float p2b[3];
    float p2h[3];
    float cos1;
    float sin1;
    float CurrentHeight;
    float DiameterMul;
    float AlphaVal;
    float CurrentAngle;

    p->Direction.xX *= 0.5f;
    /* Dead store, removed by the optimiser: it renumbers CurrentAngle's
       webs so blocks 2 and 3 colour AlphaVal/CurrentHeight/CurrentAngle as
       retail (f23/f22/f21). */
    CurrentAngle = 0.0f;
    CurrentHeight = 0.0f;
    AlphaVal = 255.0f;
    CurrentAngle = 30.75f * -g_ffFrameTime;
    for (j = 0; (float)j < 5.0f; j++)
    {
        cos1 = 0.25f * PS2_dl_cosf(CurrentAngle);
        sin1 = 0.25f * PS2_dl_sinf(CurrentAngle);
        for (i = 0; (float)i < 12.0f; i++)
        {
            p1b[0] = p->Position.xX + p->Direction.xY * cos1;
            p1b[1] = p->Position.xY + p->Direction.xY * sin1;
            p1b[2] = 3.3f + (p->Position.xZ + CurrentHeight);
            p1h[0] = p->Position.xX + p->Direction.xY * cos1;
            p1h[1] = p->Position.xY + p->Direction.xY * sin1;
            p1h[2] = p->Position.xZ + CurrentHeight;
            CurrentAngle += 0.5235988f;
            cos1 = 0.25f * PS2_dl_cosf(CurrentAngle);
            sin1 = 0.25f * PS2_dl_sinf(CurrentAngle);
            CurrentHeight += 0.2f;
            p2b[0] = p->Position.xX + p->Direction.xY * cos1;
            p2b[1] = p->Position.xY + p->Direction.xY * sin1;
            p2b[2] = 3.3f + (p->Position.xZ + CurrentHeight);
            p2h[0] = p->Position.xX + p->Direction.xY * cos1;
            p2h[1] = p->Position.xY + p->Direction.xY * sin1;
            p2h[2] = p->Position.xZ + CurrentHeight;
            GLI_vSetGlobalAlpha(AlphaVal);
            AlphaVal -= 5.0f;
            if (AlphaVal <= 0.0f)
                AlphaVal = 0.0f;
            GLI_vDrawWorldQuadOpt((GLD_tdstViewportAttributes_*)g_AGO2_p_stViewport, p2b, p1b, p1h, p2h, (GLI_tdstMaterial_*)p->pMaterial1);
        }
    }

    CurrentHeight = 0.0f;
    AlphaVal = 255.0f;
    CurrentAngle = 12.55f * g_ffFrameTime;
    DiameterMul = 1.0f;
    for (j = 0; (float)j < 5.0f; j++)
    {
        cos1 = DiameterMul * (0.25f * PS2_dl_cosf(CurrentAngle));
        sin1 = DiameterMul * (0.25f * PS2_dl_sinf(CurrentAngle));
        for (i = 0; (float)i < 12.0f; i++)
        {
            p1b[0] = p->Position.xX + p->Direction.xY * sin1;
            p1b[1] = p->Position.xY + p->Direction.xY * cos1;
            p1b[2] = 3.2f + (p->Position.xZ + CurrentHeight);
            p1h[0] = p->Position.xX + p->Direction.xY * sin1;
            p1h[1] = p->Position.xY + p->Direction.xY * cos1;
            p1h[2] = p->Position.xZ + CurrentHeight;
            CurrentAngle += 0.5235988f;
            cos1 = DiameterMul * (0.25f * PS2_dl_cosf(CurrentAngle));
            sin1 = DiameterMul * (0.25f * PS2_dl_sinf(CurrentAngle));
            CurrentHeight += 0.15f;
            DiameterMul += 0.013f;
            p2b[0] = p->Position.xX + p->Direction.xY * sin1;
            p2b[1] = p->Position.xY + p->Direction.xY * cos1;
            p2b[2] = 3.2f + (p->Position.xZ + CurrentHeight);
            p2h[0] = p->Position.xX + p->Direction.xY * sin1;
            p2h[1] = p->Position.xY + p->Direction.xY * cos1;
            p2h[2] = p->Position.xZ + CurrentHeight;
            GLI_vSetGlobalAlpha(AlphaVal);
            AlphaVal -= 4.5f;
            if (AlphaVal <= 0.0f)
                AlphaVal = 0.0f;
            GLI_vDrawWorldQuadOpt((GLD_tdstViewportAttributes_*)g_AGO2_p_stViewport, p2b, p1b, p1h, p2h, (GLI_tdstMaterial_*)p->pMaterial1);
        }
    }

    CurrentHeight = 0.0f;
    AlphaVal = 255.0f;
    CurrentAngle = 20.55f * g_ffFrameTime;
    DiameterMul = 1.0f;
    for (j = 0; (float)j < 5.0f; j++)
    {
        cos1 = DiameterMul * (0.25f * PS2_dl_cosf(CurrentAngle));
        sin1 = DiameterMul * (0.25f * PS2_dl_sinf(CurrentAngle));
        for (i = 0; (float)i < 12.0f; i++)
        {
            p1b[0] = p->Position.xX + p->Direction.xY * sin1;
            p1b[1] = p->Position.xY + p->Direction.xY * cos1;
            p1b[2] = 3.2f + (p->Position.xZ + CurrentHeight);
            p1h[0] = p->Position.xX + p->Direction.xY * sin1;
            p1h[1] = p->Position.xY + p->Direction.xY * cos1;
            p1h[2] = p->Position.xZ + CurrentHeight;
            CurrentAngle += 0.5235988f;
            cos1 = DiameterMul * (0.25f * PS2_dl_cosf(CurrentAngle));
            sin1 = DiameterMul * (0.25f * PS2_dl_sinf(CurrentAngle));
            CurrentHeight += 0.175f;
            DiameterMul += 0.01f;
            p2b[0] = p->Position.xX + p->Direction.xY * sin1;
            p2b[1] = p->Position.xY + p->Direction.xY * cos1;
            p2b[2] = 3.2f + (p->Position.xZ + CurrentHeight);
            p2h[0] = p->Position.xX + p->Direction.xY * sin1;
            p2h[1] = p->Position.xY + p->Direction.xY * cos1;
            p2h[2] = p->Position.xZ + CurrentHeight;
            GLI_vSetGlobalAlpha(AlphaVal);
            AlphaVal -= 4.0f;
            if (AlphaVal <= 0.0f)
                AlphaVal = 0.0f;
            GLI_vDrawWorldQuadOpt((GLD_tdstViewportAttributes_*)g_AGO2_p_stViewport, p2b, p1b, p1h, p2h, (GLI_tdstMaterial_*)p->pMaterial1);
        }
    }
    p->ulType |= 1;
}

/* Same parameter list as AGO2_CreateFlow: retail reads ParticleNumber from
   the 16th-argument stack slot. */

unsigned char AGO2_CreateBalloon(unsigned int ulParticleType, AGO2_Part_* p, AGO_V4D_* Position, AGO_V4D_* Direction, AGO_V4D_* Vector1, AGO_V4D_* Vector2, AGO_V4D_* Vector3, AGO_V4D_* Vector4, void* pMaterial1, void* pMaterial2, float xParam1, float xParam2, float xParam3, float xParam4, HIE_tdstSuperObject_* pLaunchingCharacter, unsigned int ParticleNumber)
{
    unsigned int i;
    unsigned int NumberOfParticlesCreated;
    AGO2_BalloonPart_* pParticleArray;
    AGO2_BalloonPart_* pParticleArrayOrg;
    float AngleNumSteps;
    float ZStep;
    float AngleStep;
    float delta;
    float cos1;
    float sin1;
    float cos2;
    float sin2;
    float z;
    float z2;
    float SqrtOneMinusSquaredZ;
    float SqrtOneMinusSquaredZ2;
    int j;
    int x;
    int y;
    float xNorm;

    p->GroupNumber = ParticleNumber;
    p->hGroup = AGO2_MEM_Alloc(ParticleNumber * sizeof(AGO2_BalloonPart_));
    if (p->hGroup == 0)
    {
        p->GroupNumber = 0;
        p->ulType |= 1;
        return 0;
    }
    pParticleArrayOrg = (AGO2_BalloonPart_*)AGO2_MEM_GetPointerFromHandle(p->hGroup);
    if (pParticleArrayOrg == NULL)
    {
        printf("AGO2MEM DECONNE UN MAX !!!\n");
        return 0;
    }
    NumberOfParticlesCreated = 0;
    pParticleArray = pParticleArrayOrg;
    AngleNumSteps = Direction->xZ;
    ZStep = 0.02f * (25.0f - AngleNumSteps);
    if (ZStep < 0.1f)
        ZStep = 0.1f;
    AngleStep = 6.2831855f / AngleNumSteps;
    for (z = -0.9f; z < 0.8f; z += ZStep)
    {
        z2 = z + ZStep;
        delta = 0.0f;
        SqrtOneMinusSquaredZ = PS2SQRTF(1.0f - z * z);
        SqrtOneMinusSquaredZ2 = PS2SQRTF(1.0f - z2 * z2);
        for (i = 0; (float)i < AngleNumSteps; i++, delta += AngleStep)
        {
            if (10.0f * (float)rand() / 2147483648.0f < 3.0f && NumberOfParticlesCreated < p->GroupNumber)
            {
                cos1 = PS2_dl_cosf(delta);
                sin1 = PS2_dl_sinf(delta);
                cos2 = PS2_dl_cosf(delta + AngleStep);
                sin2 = PS2_dl_sinf(delta + AngleStep);
                pParticleArray->Points[0].xX = p->Position.xX + xParam1 * (cos1 * SqrtOneMinusSquaredZ);
                pParticleArray->Points[0].xY = p->Position.xY + xParam1 * (sin1 * SqrtOneMinusSquaredZ);
                pParticleArray->Points[0].xZ = p->Position.xZ + z * xParam1;
                pParticleArray->Points[1].xX = p->Position.xX + xParam1 * (cos2 * SqrtOneMinusSquaredZ);
                pParticleArray->Points[1].xY = p->Position.xY + xParam1 * (sin2 * SqrtOneMinusSquaredZ);
                pParticleArray->Points[1].xZ = p->Position.xZ + z * xParam1;
                pParticleArray->Points[2].xX = p->Position.xX + xParam1 * (cos2 * SqrtOneMinusSquaredZ2);
                pParticleArray->Points[2].xY = p->Position.xY + xParam1 * (sin2 * SqrtOneMinusSquaredZ2);
                pParticleArray->Points[2].xZ = p->Position.xZ + z2 * xParam1;
                pParticleArray->Points[3].xX = p->Position.xX + xParam1 * (cos1 * SqrtOneMinusSquaredZ2);
                pParticleArray->Points[3].xY = p->Position.xY + xParam1 * (sin1 * SqrtOneMinusSquaredZ2);
                pParticleArray->Points[3].xZ = p->Position.xZ + z2 * xParam1;
                pParticleArray->CenterPosition.xX = 0.5f * (pParticleArray->Points[0].xX + pParticleArray->Points[1].xX);
                pParticleArray->CenterPosition.xY = 0.5f * (pParticleArray->Points[0].xY + pParticleArray->Points[1].xY);
                pParticleArray->CenterPosition.xZ = 0.5f * (pParticleArray->Points[0].xZ + pParticleArray->Points[2].xZ);
                for (j = 0; j < 4; j++)
                {
                    pParticleArray->Points[j].xX = pParticleArray->CenterPosition.xX + Direction->xY * (pParticleArray->Points[j].xX - pParticleArray->CenterPosition.xX);
                    pParticleArray->Points[j].xY = pParticleArray->CenterPosition.xY + Direction->xY * (pParticleArray->Points[j].xY - pParticleArray->CenterPosition.xY);
                    pParticleArray->Points[j].xZ = pParticleArray->CenterPosition.xZ + Direction->xY * (pParticleArray->Points[j].xZ - pParticleArray->CenterPosition.xZ);
                }
                if (xParam2 == 0.0f)
                {
                    pParticleArray->VertexUVs[0][0] = 0.9f * (float)rand() / 2147483648.0f;
                    pParticleArray->VertexUVs[0][1] = 0.9f * (float)rand() / 2147483648.0f;
                    pParticleArray->VertexUVs[1][0] = 0.1f + pParticleArray->VertexUVs[0][0];
                    pParticleArray->VertexUVs[1][1] = 0.1f + pParticleArray->VertexUVs[0][1];
                }
                else if (xParam2 == 1.0f)
                {
                    pParticleArray->VertexUVs[0][0] = 0.0f;
                    pParticleArray->VertexUVs[0][1] = 0.0f;
                    pParticleArray->VertexUVs[1][0] = 1.0f;
                    pParticleArray->VertexUVs[1][1] = 1.0f;
                }
                else if (xParam2 == 2.0f)
                {
                    x = (int)(2.0f * (float)rand() / 2147483648.0f);
                    y = (int)(2.0f * (float)rand() / 2147483648.0f);
                    pParticleArray->VertexUVs[0][0] = 0.5f * (float)x;
                    pParticleArray->VertexUVs[0][1] = 0.5f * (float)y;
                    pParticleArray->VertexUVs[1][0] = 0.5f + 0.5f * (float)x;
                    pParticleArray->VertexUVs[1][1] = 0.5f + 0.5f * (float)y;
                }
                else if (xParam2 == 3.0f)
                {
                    x = (int)(4.0f * (float)rand() / 2147483648.0f);
                    y = (int)(4.0f * (float)rand() / 2147483648.0f);
                    pParticleArray->VertexUVs[0][0] = 0.25f * (float)x;
                    pParticleArray->VertexUVs[0][1] = 0.25f * (float)y;
                    pParticleArray->VertexUVs[1][0] = 0.25f + 0.25f * (float)x;
                    pParticleArray->VertexUVs[1][1] = 0.25f + 0.25f * (float)y;
                }
                pParticleArray->RotationAngles.xX = AGO2_M_xRand(-5.0f, 5.0f);
                pParticleArray->RotationAngles.xY = AGO2_M_xRand(-5.0f, 5.0f);
                pParticleArray->RotationAngles.xZ = AGO2_M_xRand(-5.0f, 5.0f);
                xNorm = AGO2_M_xRand(0.5f, 3.0f);
                xNorm = xParam3 * xNorm;
                pParticleArray->Direction.xX = pParticleArray->CenterPosition.xX - p->Position.xX;
                pParticleArray->Direction.xY = pParticleArray->CenterPosition.xY - p->Position.xY;
                pParticleArray->Direction.xZ = pParticleArray->CenterPosition.xZ - p->Position.xZ;
                AGO2_vNormalizeVector(&pParticleArray->Direction);
                MTH3D_M_vMulScalarVector(&pParticleArray->Direction, xNorm, &pParticleArray->Direction);
                pParticleArray->fTransparency = 512.0f;
                pParticleArray->fTransparencySpeed = AGO2_M_xRand(255.0f, 512.0f);
                pParticleArray->HasBeenDisplayed = 0;
                pParticleArray->f_GSpeed = AGO2_M_xRand(1.0f, 3.0f);
                pParticleArray++;
                NumberOfParticlesCreated++;
            }
        }
    }
    p->GroupNumber = NumberOfParticlesCreated;
    return 1;
}

void AGO2_ProcessBalloon(AGO2_Part_* p)
{
    AGO2_BalloonPart_* pParticleArray;
    unsigned int i;
    unsigned int j;
    AGO2_BalloonPart_* pParticleArrayOrg;
    int FoundOneValidParticle;
    MTH3D_tdstVector_ CenteredPoints[4];
    float x;
    float yy;
    float y;
    float z;
    float cos1;
    float sin1;
    float zz;
    float delta;
    float xx;

    pParticleArrayOrg = (AGO2_BalloonPart_*)AGO2_MEM_GetPointerFromHandle(p->hGroup);
    pParticleArray = pParticleArrayOrg;
    FoundOneValidParticle = 0;
    if (!pParticleArray)
    {
        printf("AGO2MEM DECONNE UN MAX !!!\n");
        p->ulType |= 1;
        return;
    }
    for (i = 0; i < p->GroupNumber; pParticleArray++, i++)
    {
        pParticleArray->fTransparency -= pParticleArray->fTransparencySpeed * g_fTimeDifference;
        if (pParticleArray->fTransparency > 0.0f)
        {
            FoundOneValidParticle = 1;
            for (j = 0; j < 4; j++)
            {
                CenteredPoints[j].xX = pParticleArray->Points[j].xX - pParticleArray->CenterPosition.xX;
                CenteredPoints[j].xY = pParticleArray->Points[j].xY - pParticleArray->CenterPosition.xY;
                CenteredPoints[j].xZ = pParticleArray->Points[j].xZ - pParticleArray->CenterPosition.xZ;
            }
            pParticleArray->Direction.xZ -= 9.81f * g_fTimeDifference * pParticleArray->f_GSpeed;
            pParticleArray->CenterPosition.xX += pParticleArray->Direction.xX * g_fTimeDifference;
            pParticleArray->CenterPosition.xY += pParticleArray->Direction.xY * g_fTimeDifference;
            pParticleArray->CenterPosition.xZ += pParticleArray->Direction.xZ * g_fTimeDifference;
            for (j = 0; j < 4; j++)
            {
                x = ((MTH3D_tdstVector_*)((int)CenteredPoints + j * sizeof(MTH3D_tdstVector_)))->xX;
                y = ((MTH3D_tdstVector_*)((int)CenteredPoints + j * sizeof(MTH3D_tdstVector_)))->xY;
                z = ((MTH3D_tdstVector_*)((int)CenteredPoints + j * sizeof(MTH3D_tdstVector_)))->xZ;
                delta = pParticleArray->RotationAngles.xX * g_fTimeDifference;
                cos1 = PS2_dl_cosf(delta);
                sin1 = PS2_dl_sinf(delta);
                yy = cos1 * y + sin1 * z;
                zz = -sin1 * y + cos1 * z;
                delta = pParticleArray->RotationAngles.xY * g_fTimeDifference;
                cos1 = PS2_dl_cosf(delta);
                sin1 = PS2_dl_sinf(delta);
                xx = cos1 * x + sin1 * zz;
                z = -sin1 * x + cos1 * zz;
                delta = pParticleArray->RotationAngles.xZ * g_fTimeDifference;
                cos1 = PS2_dl_cosf(delta);
                sin1 = PS2_dl_sinf(delta);
                x = cos1 * xx + sin1 * yy;
                y = -sin1 * xx + cos1 * yy;
                ((MTH3D_tdstVector_*)((int)CenteredPoints + j * sizeof(MTH3D_tdstVector_)))->xX = x;
                ((MTH3D_tdstVector_*)((int)CenteredPoints + j * sizeof(MTH3D_tdstVector_)))->xY = y;
                ((MTH3D_tdstVector_*)((int)CenteredPoints + j * sizeof(MTH3D_tdstVector_)))->xZ = z;
            }
            for (j = 0; j < 4; j++)
            {
                pParticleArray->Points[j].xX = pParticleArray->CenterPosition.xX + CenteredPoints[j].xX;
                pParticleArray->Points[j].xY = pParticleArray->CenterPosition.xY + CenteredPoints[j].xY;
                pParticleArray->Points[j].xZ = pParticleArray->CenterPosition.xZ + CenteredPoints[j].xZ;
            }
        }
    }
    if (!FoundOneValidParticle)
        p->ulType |= 1;
}

void AGO2_DisplayForceField(AGO2_Part_* p)
{
    AGO2_BalloonPart_* pParticleArrayOrg;
    unsigned int i;
    AGO2_BalloonPart_* pParticleArray;

    pParticleArrayOrg = (AGO2_BalloonPart_*)AGO2_MEM_GetPointerFromHandle(p->hGroup);
    if (!pParticleArrayOrg)
    {
        printf("AGO2MEM DECONNE UN MAX !!!\n");
        p->ulType |= 1;
    }
    else
    {
        i = 0;
        pParticleArray = pParticleArrayOrg;
        while (i < p->GroupNumber)
        {
            if (pParticleArray->fTransparency > 0.0f)
            {
                GLI_vSetGlobalAlpha(255.0f * pParticleArray->fTransparency);
                GLI_vDrawWorldQuadWithUVsOpt((GLD_tdstViewportAttributes_*)g_AGO2_p_stViewport,
                                             &pParticleArray->Points[0].xX,
                                             &pParticleArray->Points[1].xX,
                                             &pParticleArray->Points[2].xX,
                                             &pParticleArray->Points[3].xX,
                                             pParticleArray->VertexUVs[0][0],
                                             pParticleArray->VertexUVs[0][1],
                                             pParticleArray->VertexUVs[1][0],
                                             pParticleArray->VertexUVs[1][1],
                                             (GLI_tdstMaterial_*)p->pMaterial1);
                pParticleArray->HasBeenDisplayed = 1;
            }
            pParticleArray++;
            i++; }
    }
}

void AGO2_DisplayBalloon(AGO2_Part_* p)
{
    AGO2_BalloonPart_* pParticleArrayOrg;
    unsigned int i;
    AGO2_BalloonPart_* pParticleArray;

    pParticleArrayOrg = (AGO2_BalloonPart_*)AGO2_MEM_GetPointerFromHandle(p->hGroup);
    if (!pParticleArrayOrg)
    {
        printf("AGO2MEM DECONNE UN MAX !!!\n");
        p->ulType |= 1;
    }
    else
    {
        i = 0;
        pParticleArray = pParticleArrayOrg;
        while (i < p->GroupNumber)
        {
            if (pParticleArray->fTransparency > 0.0f)
            {
                GLI_vSetGlobalAlpha(pParticleArray->fTransparency);
                GLI_vDrawWorldQuadWithUVsOpt((GLD_tdstViewportAttributes_*)g_AGO2_p_stViewport,
                                             &pParticleArray->Points[0].xX,
                                             &pParticleArray->Points[1].xX,
                                             &pParticleArray->Points[2].xX,
                                             &pParticleArray->Points[3].xX,
                                             pParticleArray->VertexUVs[0][0],
                                             pParticleArray->VertexUVs[0][1],
                                             pParticleArray->VertexUVs[1][0],
                                             pParticleArray->VertexUVs[1][1],
                                             (GLI_tdstMaterial_*)p->pMaterial1);
                pParticleArray->HasBeenDisplayed = 1;
            }
            pParticleArray++;
            i++; }
    }
}

unsigned char AGO2_CreateIce(int unused, AGO2_Part_* p, float xParam1)
{
    p->Vector1.xX = xParam1;
    return 1;
}

void AGO2_ProcessIce(AGO2_Part_* p)
{
    p->ulType |= 1;
}

/* Second turn of the ice spike frame, about y. */
#define ICE_FX(x, z) (-0.4441306f * (x) + -0.89596206f * (z))
#define ICE_FZ(x, z) (-0.89596206f * -(x) - -0.4441306f * (z))
/* Retail scheduling and register use need optimization level 4 here. */
#pragma push
#pragma optimization_level 4
void DisplayIcePic(AGO2_Part_* p, float radius, float smallRadius, MTH3D_tdstVector_* Temp1, MTH3D_tdstVector_* Temp2, MTH3D_tdstVector_* Temp3)
{
    MTH3D_tdstVector_ DestVtx;
    MTH3D_tdstVector_ SourceVtx1;
    MTH3D_tdstVector_ SourceVtx2;
    MTH3D_tdstVector_ SourceVtx3;
    MTH3D_tdstVector_ R1;
    MTH3D_tdstVector_ R2;
    MTH3D_tdstVector_ R3;
    float x1, x2, x3;

    /* Each Temp is turned about x (c1, s1) and then about y (c2, s2). The
       second turn of R3, and the z of all three, are written at their uses:
       retail computes them on the vertex lines (R3's x unfused). */
    x1 = Temp1->xX;
    R1.xY = 0.5318607f * Temp1->xY + 0.84683186f * Temp1->xZ;
    R1.xZ = 0.84683186f * -Temp1->xY + 0.5318607f * Temp1->xZ;
    R1.xX = ICE_FX(x1, R1.xZ);
    R2.xY = 0.5318607f * Temp2->xY + 0.84683186f * Temp2->xZ;
    R2.xZ = 0.84683186f * -Temp2->xY + 0.5318607f * Temp2->xZ;
    x2 = Temp2->xX;
    R2.xX = ICE_FX(x2, R2.xZ);
    R3.xY = 0.5318607f * Temp3->xY + 0.84683186f * Temp3->xZ;
    R3.xZ = 0.84683186f * -Temp3->xY + 0.5318607f * Temp3->xZ;
    x3 = Temp3->xX;

    SourceVtx1.xX = p->Position.xX - smallRadius * R2.xX - smallRadius * ICE_FX(x3, R3.xZ);
    SourceVtx1.xY = p->Position.xY - smallRadius * R2.xY - smallRadius * R3.xY;
    SourceVtx1.xZ = p->Position.xZ - smallRadius * ICE_FZ(x2, R2.xZ) - smallRadius * ICE_FZ(x3, R3.xZ);

    SourceVtx2.xX = p->Position.xX - smallRadius * R2.xX + smallRadius * ICE_FX(x3, R3.xZ);
    SourceVtx2.xY = p->Position.xY - smallRadius * R2.xY + smallRadius * R3.xY;
    SourceVtx2.xZ = p->Position.xZ - smallRadius * ICE_FZ(x2, R2.xZ) + smallRadius * ICE_FZ(x3, R3.xZ);

    SourceVtx3.xX = p->Position.xX + smallRadius * R2.xX;
    SourceVtx3.xY = p->Position.xY + smallRadius * R2.xY;
    SourceVtx3.xZ = p->Position.xZ + smallRadius * ICE_FZ(x2, R2.xZ);

    DestVtx.xX = p->Position.xX + radius * R1.xX;
    DestVtx.xY = p->Position.xY + radius * R1.xY;
    DestVtx.xZ = p->Position.xZ + radius * ICE_FZ(x1, R1.xZ);

    GLI_vDrawWorldQuadWithUVsOpt((GLD_tdstViewportAttributes_*)g_AGO2_p_stViewport, (float*)&SourceVtx1, (float*)&SourceVtx2, (float*)&SourceVtx3, (float*)&DestVtx, 0.0f, 0.0f, 1.0f, 1.0f, (GLI_tdstMaterial_*)p->pMaterial1);
    GLI_vDrawWorldQuadWithUVsOpt((GLD_tdstViewportAttributes_*)g_AGO2_p_stViewport, (float*)&SourceVtx2, (float*)&SourceVtx1, (float*)&DestVtx, (float*)&SourceVtx3, 0.0f, 0.0f, 1.0f, 1.0f, (GLI_tdstMaterial_*)p->pMaterial1);
}
#pragma pop

void AGO2_DisplayIce(AGO2_Part_* p)
{
    float radius;
    float smallRadius;
    MTH3D_tdstVector_ Temp1;
    MTH3D_tdstVector_ Temp2;
    MTH3D_tdstVector_ Temp3;

    radius = 1.5f * p->Vector1.xX;
    smallRadius = 0.25f * radius;

    MTH3D_M_vSetVectorElements(&Temp1, 0.0f, 0.0f, 1.0f);
    AGO_Define_OrthogonalVectors(&Temp1, &Temp2, &Temp3);
    DisplayIcePic(p, radius, smallRadius, &Temp1, &Temp2, &Temp3);

    MTH3D_M_vSetVectorElements(&Temp1, 1.0f, 0.0f, 0.0f);
    AGO_Define_OrthogonalVectors(&Temp1, &Temp2, &Temp3);
    DisplayIcePic(p, radius, smallRadius, &Temp1, &Temp2, &Temp3);

    MTH3D_M_vSetVectorElements(&Temp1, -1.0f, 0.0f, 0.0f);
    AGO_Define_OrthogonalVectors(&Temp1, &Temp2, &Temp3);
    DisplayIcePic(p, radius, smallRadius, &Temp1, &Temp2, &Temp3);

    MTH3D_M_vSetVectorElements(&Temp1, 0.0f, 1.0f, 0.0f);
    AGO_Define_OrthogonalVectors(&Temp1, &Temp2, &Temp3);
    DisplayIcePic(p, radius, smallRadius, &Temp1, &Temp2, &Temp3);

    MTH3D_M_vSetVectorElements(&Temp1, 0.0f, -1.0f, 0.0f);
    AGO_Define_OrthogonalVectors(&Temp1, &Temp2, &Temp3);
    DisplayIcePic(p, radius, smallRadius, &Temp1, &Temp2, &Temp3);

    radius = 0.9f * p->Vector1.xX;

    MTH3D_M_vSetVectorElements(&Temp1, 0.707f, 0.707f, 0.707f);
    AGO_Define_OrthogonalVectors(&Temp1, &Temp2, &Temp3);
    DisplayIcePic(p, radius, smallRadius, &Temp1, &Temp2, &Temp3);

    MTH3D_M_vSetVectorElements(&Temp1, -0.707f, 0.707f, 0.707f);
    AGO_Define_OrthogonalVectors(&Temp1, &Temp2, &Temp3);
    DisplayIcePic(p, radius, smallRadius, &Temp1, &Temp2, &Temp3);

    MTH3D_M_vSetVectorElements(&Temp1, 0.707f, -0.707f, 0.707f);
    AGO_Define_OrthogonalVectors(&Temp1, &Temp2, &Temp3);
    DisplayIcePic(p, radius, smallRadius, &Temp1, &Temp2, &Temp3);

    MTH3D_M_vSetVectorElements(&Temp1, -0.707f, -0.707f, 0.707f);
    AGO_Define_OrthogonalVectors(&Temp1, &Temp2, &Temp3);
    DisplayIcePic(p, radius, smallRadius, &Temp1, &Temp2, &Temp3);

    radius = 1.2f * p->Vector1.xX;

    MTH3D_M_vSetVectorElements(&Temp1, 0.707f, 0.707f, -0.707f);
    AGO_Define_OrthogonalVectors(&Temp1, &Temp2, &Temp3);
    DisplayIcePic(p, radius, smallRadius, &Temp1, &Temp2, &Temp3);

    MTH3D_M_vSetVectorElements(&Temp1, -0.707f, -0.707f, -0.707f);
    AGO_Define_OrthogonalVectors(&Temp1, &Temp2, &Temp3);
    DisplayIcePic(p, radius, smallRadius, &Temp1, &Temp2, &Temp3);
}

/* Same parameter list as AGO2_CreateFlow: retail reads ParticleNumber from
   the 16th-argument stack slot. */

unsigned char AGO2_CreateForceField(unsigned int ulParticleType, AGO2_Part_* p, AGO_V4D_* Position, AGO_V4D_* Direction, AGO_V4D_* Vector1, AGO_V4D_* Vector2, AGO_V4D_* Vector3, AGO_V4D_* Vector4, void* pMaterial1, void* pMaterial2, float xParam1, float xParam2, float xParam3, float xParam4, HIE_tdstSuperObject_* pLaunchingCharacter, unsigned int ParticleNumber)
{
    unsigned int i;
    unsigned int NumberOfParticlesCreated;
    AGO2_BalloonPart_* pParticleArray;
    AGO2_BalloonPart_* pParticleArrayOrg;
    float AngleNumSteps;
    float ZStep;
    float AngleStep;
    float delta;
    float cos1;
    float sin1;
    float cos2;
    float sin2;
    float z;
    float z2;
    float SqrtOneMinusSquaredZ;
    float SqrtOneMinusSquaredZ2;

    p->GroupNumber = ParticleNumber;
    p->hGroup = AGO2_MEM_Alloc(ParticleNumber * sizeof(AGO2_BalloonPart_));
    if (p->hGroup == 0)
    {
        p->GroupNumber = 0;
        p->ulType |= 1;
        return 0;
    }
    pParticleArrayOrg = (AGO2_BalloonPart_*)AGO2_MEM_GetPointerFromHandle(p->hGroup);
    if (pParticleArrayOrg == NULL)
    {
        printf("AGO2MEM DECONNE UN MAX !!!\n");
        return 0;
    }
    NumberOfParticlesCreated = 0;
    pParticleArray = pParticleArrayOrg;
    AngleNumSteps = Direction->xZ;
    ZStep = 0.02f * (25.0f - AngleNumSteps);
    if (ZStep < 0.1f)
        ZStep = 0.1f;
    AngleStep = 6.2831855f / AngleNumSteps;
    for (z = -0.9f; z < 0.8f; z += ZStep)
    {
        z2 = z + ZStep;
        delta = 0.0f;
        SqrtOneMinusSquaredZ = PS2SQRTF(1.0f - z * z);
        SqrtOneMinusSquaredZ2 = PS2SQRTF(1.0f - z2 * z2);
        for (i = 0; (float)i < AngleNumSteps; i++, delta += AngleStep)
        {
            if (NumberOfParticlesCreated < p->GroupNumber)
            {
                cos1 = PS2_dl_cosf(delta);
                sin1 = PS2_dl_sinf(delta);
                cos2 = PS2_dl_cosf(delta + AngleStep);
                sin2 = PS2_dl_sinf(delta + AngleStep);
                pParticleArray->Points[0].xX = p->Position.xX + xParam1 * (cos1 * SqrtOneMinusSquaredZ);
                pParticleArray->Points[0].xY = p->Position.xY + xParam1 * (sin1 * SqrtOneMinusSquaredZ);
                pParticleArray->Points[0].xZ = p->Position.xZ + z * xParam1;
                pParticleArray->Points[1].xX = p->Position.xX + xParam1 * (cos2 * SqrtOneMinusSquaredZ);
                pParticleArray->Points[1].xY = p->Position.xY + xParam1 * (sin2 * SqrtOneMinusSquaredZ);
                pParticleArray->Points[1].xZ = p->Position.xZ + z * xParam1;
                pParticleArray->Points[2].xX = p->Position.xX + xParam1 * (cos2 * SqrtOneMinusSquaredZ2);
                pParticleArray->Points[2].xY = p->Position.xY + xParam1 * (sin2 * SqrtOneMinusSquaredZ2);
                pParticleArray->Points[2].xZ = p->Position.xZ + z2 * xParam1;
                pParticleArray->Points[3].xX = p->Position.xX + xParam1 * (cos1 * SqrtOneMinusSquaredZ2);
                pParticleArray->Points[3].xY = p->Position.xY + xParam1 * (sin1 * SqrtOneMinusSquaredZ2);
                pParticleArray->Points[3].xZ = p->Position.xZ + z2 * xParam1;
                pParticleArray->CenterPosition.xX = 0.5f * (pParticleArray->Points[0].xX + pParticleArray->Points[1].xX);
                pParticleArray->CenterPosition.xY = 0.5f * (pParticleArray->Points[0].xY + pParticleArray->Points[1].xY);
                pParticleArray->CenterPosition.xZ = 0.5f * (pParticleArray->Points[0].xZ + pParticleArray->Points[2].xZ);
                pParticleArray->VertexUVs[0][0] = 0.5f * (1.0f + cos1);
                pParticleArray->VertexUVs[0][1] = 0.5f * (1.0f + z);
                pParticleArray->VertexUVs[1][0] = 0.5f * (1.0f + cos2);
                pParticleArray->VertexUVs[1][1] = 0.5f * (1.0f + z2);
                pParticleArray->RotationAngles.xX = AGO2_M_xRand(-30.0f, 30.0f);
                pParticleArray->RotationAngles.xY = AGO2_M_xRand(-30.0f, 30.0f);
                pParticleArray->RotationAngles.xZ = AGO2_M_xRand(-30.0f, 30.0f);
                pParticleArray->fTransparency = xParam2;
                pParticleArray->fTransparencySpeed = xParam3;
                pParticleArray->HasBeenDisplayed = 0;
                pParticleArray->f_GSpeed = xParam4;
                pParticleArray++;
                NumberOfParticlesCreated++;
            }
        }
    }
    p->GroupNumber = NumberOfParticlesCreated;
    return 1;
}

void AGO2_ProcessForceField(AGO2_Part_* p)
{
    AGO2_BalloonPart_* pParticleArray;
    unsigned int i;
    unsigned int j;
    AGO2_BalloonPart_* pParticleArrayOrg;
    int FoundOneValidParticle;
    MTH3D_tdstVector_ CenteredPoints[4];
    float cos1;
    float sin1;
    float y;

    pParticleArrayOrg = (AGO2_BalloonPart_*)AGO2_MEM_GetPointerFromHandle(p->hGroup);
    pParticleArray = pParticleArrayOrg;
    FoundOneValidParticle = 0;
    if (!pParticleArray)
    {
        printf("AGO2MEM DECONNE UN MAX !!!\n");
        p->ulType |= 1;
        return;
    }
    for (i = 0; i < p->GroupNumber; pParticleArray++, i++)
    {
        pParticleArray->fTransparency -= pParticleArray->fTransparencySpeed * g_fTimeDifference;
        cos1 = PS2_dl_cosf(pParticleArray->f_GSpeed * g_fTimeDifference);
        sin1 = PS2_dl_sinf(pParticleArray->f_GSpeed * g_fTimeDifference);
        if (pParticleArray->fTransparency > 0.0f)
        {
            FoundOneValidParticle = 1;
            for (j = 0; j < 4; j++)
            {
                CenteredPoints[j].xX = pParticleArray->Points[j].xX - p->Position.xX;
                CenteredPoints[j].xY = pParticleArray->Points[j].xY - p->Position.xY;
                CenteredPoints[j].xZ = pParticleArray->Points[j].xZ - p->Position.xZ;
                y = sin1 * -CenteredPoints[j].xX + cos1 * CenteredPoints[j].xY;
                CenteredPoints[j].xX = cos1 * CenteredPoints[j].xX + sin1 * CenteredPoints[j].xY;
                CenteredPoints[j].xY = y;
            }
            for (j = 0; j < 4; j++)
            {
                pParticleArray->Points[j].xX = p->Position.xX + CenteredPoints[j].xX;
                pParticleArray->Points[j].xY = p->Position.xY + CenteredPoints[j].xY;
                pParticleArray->Points[j].xZ = p->Position.xZ + CenteredPoints[j].xZ;
            }
        }
    }
    if (!FoundOneValidParticle)
        p->ulType |= 1;
}

unsigned char AGO2_CreateCylinder(int unused, AGO2_Part_* p, float xParam1, float xParam2)
{
    p->Vector1.xX = xParam1;
    p->Vector1.xY = xParam2;
    return 1;
}

void AGO2_ProcessDieAtOnce(AGO2_Part_* p)
{
    p->ulType |= 1;
}

void AGO2_DisplayCylinder(AGO2_Part_* p)
{
    float radius;
    float angle;
    float c1;
    float s1;
    AGO_V4D_ DirVect;
    AGO_V4D_ V1;
    AGO_V4D_ V2;
    AGO_V4D_ P1;
    AGO_V4D_ P2;
    AGO_V4D_ P3;
    AGO_V4D_ P4;
    AGO_V4D_ FirstP1;
    AGO_V4D_ FirstP2;
    float CurrentV;
    float OldV;
    float xNorm;

    radius = p->Vector1.xX;
    DirVect.xX = p->Direction.xX - p->Position.xX;
    DirVect.xY = p->Direction.xY - p->Position.xY;
    DirVect.xZ = p->Direction.xZ - p->Position.xZ;
    AGO2_vNormalizeVector((MTH3D_tdstVector_*)&DirVect);
    AGO_Define_OrthogonalVectors((MTH3D_tdstVector_*)&DirVect, (MTH3D_tdstVector_*)&V1, (MTH3D_tdstVector_*)&V2);
    c1 = radius * PS2_dl_cosf(0.0f); s1 = radius * PS2_dl_sinf(0.0f);
    FirstP1.xX = P1.xX = p->Position.xX + c1 * V1.xX + s1 * V2.xX;
    FirstP1.xY = P1.xY = p->Position.xY + c1 * V1.xY + s1 * V2.xY;
    FirstP1.xZ = P1.xZ = p->Position.xZ + c1 * V1.xZ + s1 * V2.xZ;
    FirstP2.xX = P2.xX = p->Direction.xX + c1 * V1.xX + s1 * V2.xX;
    FirstP2.xY = P2.xY = p->Direction.xY + c1 * V1.xY + s1 * V2.xY;
    FirstP2.xZ = P2.xZ = p->Direction.xZ + c1 * V1.xZ + s1 * V2.xZ;
    CurrentV = OldV = 0.0f;
    angle = 0.628f;
    while (angle < 6.0f)
    {
        CurrentV += 0.1f;
        c1 = radius * PS2_dl_cosf(angle); s1 = radius * PS2_dl_sinf(angle);
        P3.xX = p->Position.xX + c1 * V1.xX + s1 * V2.xX;
        P3.xY = p->Position.xY + c1 * V1.xY + s1 * V2.xY;
        P3.xZ = p->Position.xZ + c1 * V1.xZ + s1 * V2.xZ;
        P4.xX = p->Direction.xX + c1 * V1.xX + s1 * V2.xX;
        P4.xY = p->Direction.xY + c1 * V1.xY + s1 * V2.xY;
        P4.xZ = p->Direction.xZ + c1 * V1.xZ + s1 * V2.xZ;
        GLI_vDrawWorldQuadWithUVsOpt((GLD_tdstViewportAttributes_*)g_AGO2_p_stViewport, (float*)&P3, (float*)&P1, (float*)&P2, (float*)&P4, CurrentV, 0.0f, OldV, 1.0f, (GLI_tdstMaterial_*)p->pMaterial1);
        P1.xX = P3.xX; P1.xY = P3.xY; P1.xZ = P3.xZ;
        P2.xX = P4.xX; P2.xY = P4.xY; P2.xZ = P4.xZ;
        OldV = CurrentV;
        angle += 0.628f;
    }
    xNorm = CurrentV; xNorm += 0.1f; GLI_vDrawWorldQuadWithUVsOpt((GLD_tdstViewportAttributes_*)g_AGO2_p_stViewport, (float*)&FirstP1, (float*)&P1, (float*)&P2, (float*)&FirstP2, xNorm, 0.0f, CurrentV, 1.0f, (GLI_tdstMaterial_*)p->pMaterial1);
}

extern void GLI_vDrawWorldTwoTrianglesWithUVs(GLD_tdstViewportAttributes_* p_stViewport, float* p1, float* p2, float* p3, float* p4, float* p5, float* p6, float U1, float V1, float U2, float V2, float U3, float V3, float U4, float V4, GLI_tdstMaterial_* pMaterial);
extern float fabsf(float x);

void AGO2_DisplayAuraStorm(AGO2_Part_* p)
{
    MTH3D_tdstVector_ P3;
    MTH3D_tdstVector_ P4;
    MTH3D_tdstVector_ PMID;
    MTH3D_tdstVector_ PMIDHIGH;
    MTH3D_tdstVector_ P1;
    MTH3D_tdstVector_ P2;
    unsigned int i;
    float radius;
    float anglex;
    float anglez;
    float anglex2;
    float anglez2;
    float c1;
    float s1;
    float c2;
    float s2;
    float c3;
    float s3;
    float c4;
    float s4;
    float time;
    float basex;
    float basey;
    float basez;
    float fi;
    float* p_fCosTable;
    int HalfSphere;

    time = 0.1f * g_ffFrameTime;

    fi = 0.0f;
    p_fCosTable = AGO2_g_pfCosTable;

    radius = 0.57735026f * p->Vector1.xX;

    if (p->Vector1.xY != 0.0f)
        HalfSphere = 1;
    else
        HalfSphere = 0;

    basex = p->Position.xX;
    basey = p->Position.xY;
    basez = p->Position.xZ;

    for (i = 0; i < 50; i++)
    {
        anglex = 0.9f * time + 0.1354f * fi;
        anglez = 0.81112f * time + 0.2321f * fi;

        anglex2 = anglex + 0.02f * p_fCosTable[(int)(81.48733f * (time + fi)) & 511];
        anglez2 = anglez + 0.02f * p_fCosTable[((int)(81.48733f * (time + fi)) + 128) & 511];

        anglex -= (float)(unsigned int)(int)anglex;
        anglez -= (float)(unsigned int)(int)anglez;
        anglex2 -= (float)(unsigned int)(int)anglex2;
        anglez2 -= (float)(unsigned int)(int)anglez2;

        anglex *= 6.283f;
        anglez *= 6.283f;
        anglex2 *= 6.283f;
        anglez2 *= 6.283f;

        c1 = p_fCosTable[(int)(81.48733f * anglex) & 511];
        s1 = p_fCosTable[((int)(81.48733f * anglex) + 128) & 511];
        c2 = p_fCosTable[(int)(81.48733f * anglez) & 511];
        s2 = p_fCosTable[((int)(81.48733f * anglez) + 128) & 511];
        c3 = p_fCosTable[(int)(81.48733f * anglex2) & 511];
        s3 = p_fCosTable[((int)(81.48733f * anglex2) + 128) & 511];
        c4 = p_fCosTable[(int)(81.48733f * anglez2) & 511];
        s4 = p_fCosTable[((int)(81.48733f * anglez2) + 128) & 511];

        P1.xX = radius * (s1 + c1 * c2 + c1 * s2);
        P1.xY = radius * (c1 + -s1 * c2 - s1 * s2);
        P1.xZ = radius * (-s2 + c2);

        P2.xX = radius * (s3 + c3 * c4 + c3 * s4);
        P2.xY = radius * (c3 + -s3 * c4 - s3 * s4);
        P2.xZ = radius * (-s4 + c4);

        if (HalfSphere)
        {
            P1.xZ = fabsf(P1.xZ);
            P2.xZ = fabsf(P2.xZ);
        }

        P3.xX = basex + 10.0f * P1.xX;
        P3.xY = basey + 10.0f * P1.xY;
        P3.xZ = basez + 10.0f * P1.xZ;
        P4.xX = basex + 10.0f * P2.xX;
        P4.xY = basey + 10.0f * P2.xY;
        P4.xZ = basez + 10.0f * P2.xZ;

        PMID.xX = 0.5f * ((basex + P1.xX) + (basex + P2.xX));
        PMID.xY = 0.5f * ((basey + P1.xY) + (basey + P2.xY));
        PMID.xZ = 0.5f * ((basez + P1.xZ) + (basez + P2.xZ));

        PMIDHIGH.xX = 0.5f * (P3.xX + P4.xX);
        PMIDHIGH.xY = 0.5f * (P3.xY + P4.xY);
        PMIDHIGH.xZ = 0.5f * (P3.xZ + P4.xZ);

        anglex = 0.811f * time + p_fCosTable[(int)(81.48733f * (0.1354f * fi)) & 511];
        anglex -= (float)(unsigned int)(int)anglex;
        anglex *= 128.0f;
        GLI_vSetGlobalAlpha(anglex);

        GLI_vDrawWorldTwoTrianglesWithUVs((GLD_tdstViewportAttributes_*)g_AGO2_p_stViewport, &P3.xX, &PMIDHIGH.xX, &PMID.xX, &PMIDHIGH.xX, &P4.xX, &PMID.xX, 0.0f, 1.0f, 0.5f, 0.0f, 0.5f, 1.0f, 1.0f, 0.0f, (GLI_tdstMaterial_*)p->pMaterial1);

        fi += 1.0f;
    }
}

void AGO2_vTestWall(void)
{
}

void AGO2_vTestExploseWall(void)
{
    AGO2_WallExplosionPart_ OriginalPart;
    AGO2_WallExplosionPart_* pp;
    AGO2_WallExplosion_* p;
    static int Firstime = 1;

    if (AGO2_g_NbWalls == 1)
    {
        if (g_PadCircle || Firstime)
        {
            Firstime = 0;
            p = (AGO2_WallExplosion_*)AGO2_MEM_GetPointerFromHandle(AGO2_g_Walls[0]);
            pp = &p->Parts[0];
            OriginalPart = *pp;
            {
                MTH3D_tdstVector_ A;
                MTH3D_tdstVector_ B;
                MTH3D_M_vAddVector(&A, (MTH3D_tdstVector_*)&OriginalPart.Vertices[0], (MTH3D_tdstVector_*)&OriginalPart.Vertices[1]);
                MTH3D_M_vAddVector(&A, &A, (MTH3D_tdstVector_*)&OriginalPart.Vertices[4]);
                MTH3D_M_vAddVector(&A, &A, (MTH3D_tdstVector_*)&OriginalPart.Vertices[5]);
                MTH3D_M_vMulScalarVector(&A, 0.25f, &A);

                MTH3D_M_vAddVector(&B, (MTH3D_tdstVector_*)&OriginalPart.Vertices[2], (MTH3D_tdstVector_*)&OriginalPart.Vertices[3]);
                MTH3D_M_vAddVector(&B, &B, (MTH3D_tdstVector_*)&OriginalPart.Vertices[6]);
                MTH3D_M_vAddVector(&B, &B, (MTH3D_tdstVector_*)&OriginalPart.Vertices[7]);
                MTH3D_M_vMulScalarVector(&B, 0.25f, &B);

                pp->Vertices[0].xX = A.xX;
                pp->Vertices[0].xY = A.xY;
                pp->Vertices[0].xZ = A.xZ;

                pp->Vertices[3].xX = B.xX;
                pp->Vertices[3].xY = B.xY;
                pp->Vertices[3].xZ = B.xZ;
            }
        }
    }
}

unsigned int AGO2_MEM_Alloc(unsigned int Size)
{
    unsigned int i;
    unsigned int TempSize;
    unsigned int* Pointer;
    unsigned int MinZone;
    unsigned int MinDifference;
    unsigned int j;
    unsigned int Difference;

    if (g_AGO2_MEM_NbOfAllocatedBlocs >= 5000)
    {
        printf("AGO2 : Too many allocations done !!\n");
        return 0;
    }

    TempSize = (Size + 0x1F) & 0xFFFFFFF0;

    for (i = 0; i < g_AGO2_MEM_NumberOfFreeZones && g_AGO2_MEM_FreeZones[i].Size < TempSize; i++);

    if (i == g_AGO2_MEM_NumberOfFreeZones)
    {
        if (g_AGO2_MEM_NumberOfFreeZones < 2)
            return 0;
        AGO2_MEM_Shrink();
        return AGO2_MEM_Alloc(Size);
    }

    MinDifference = g_AGO2_MEM_FreeZones[i].Size - TempSize;
    MinZone = i;
    for (j = i + 1; j < g_AGO2_MEM_NumberOfFreeZones; j++)
    {
        if (g_AGO2_MEM_FreeZones[j].Size < TempSize)
        {
            Difference = g_AGO2_MEM_FreeZones[j].Size - TempSize;
            if (Difference < MinDifference)
            {
                MinDifference = Difference;
                MinZone = j;
            }
        }
    }

    g_AGO2_MEM_HandleDescriptors[g_AGO2_MEM_NbOfAllocatedBlocs].Pointer = g_AGO2_MEM_FreeZones[MinZone].pStart;
    memset((void*)g_AGO2_MEM_HandleDescriptors[g_AGO2_MEM_NbOfAllocatedBlocs].Pointer, 0, TempSize);
    g_AGO2_MEM_HandleDescriptors[g_AGO2_MEM_NbOfAllocatedBlocs].Handle = g_AGO2_MEM_CurrentHandle;
    g_AGO2_MEM_HandleDescriptors[g_AGO2_MEM_NbOfAllocatedBlocs].Size = TempSize;
    Pointer = (unsigned int*)g_AGO2_MEM_HandleDescriptors[g_AGO2_MEM_NbOfAllocatedBlocs].Pointer;
    *Pointer = g_AGO2_MEM_CurrentHandle;
    *(Pointer + 1) = TempSize;
    g_AGO2_MEM_FreeZones[MinZone].pStart += TempSize;
    g_AGO2_MEM_FreeZones[MinZone].Size -= TempSize;
    g_AGO2_MEM_NbOfAllocatedBlocs++;
    g_AGO2_MEM_CurrentHandle++;
    return g_AGO2_MEM_CurrentHandle - 1;
}
