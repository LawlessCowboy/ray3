/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct AI_tdstMind_ AI_tdstMind_;
typedef struct FIL_tdstFileNameList_ FIL_tdstFileNameList_;
typedef struct GLI_tdstLight_ GLI_tdstLight_;
typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct GLI_tdstTexture_ GLI_tdstTexture_;
typedef struct IPO_tdstInstanciatedPhysicalObject_ IPO_tdstInstanciatedPhysicalObject_;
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
typedef struct MTH3D_tdstVector_ MTH3D_tdstVector_;
typedef struct AGO3_Chain AGO3_Chain;
typedef struct LST2_tdstAnchorToCHN_tdxHandleToMorphElementDyn LST2_tdstAnchorToCHN_tdxHandleToMorphElementDyn;
typedef struct AGO3_SR_SpriteData AGO3_SR_SpriteData;
typedef struct tdstViewportManagement_ tdstViewportManagement_;
typedef struct MTH4D_tdstVector_ MTH4D_tdstVector_;
typedef struct MTH4D_tdstMatrix_ MTH4D_tdstMatrix_;
typedef struct MAT_tdstTransformation_ MAT_tdstTransformation_;
typedef struct GLI_tdst2DVertex_ GLI_tdst2DVertex_;
typedef struct GLI_tdstCamera_ GLI_tdstCamera_;
typedef struct CINE_tdstChannelLink_ CINE_tdstChannelLink_;
typedef struct AGO3_LE_SpriteData AGO3_LE_SpriteData;
typedef struct AGO3_LightExplosion AGO3_LightExplosion;
typedef struct AGO3_SBS_tdstSnowPart_ AGO3_SBS_tdstSnowPart_;
typedef struct SECT_tdstListOfSOSectorsInActivityInteraction_ SECT_tdstListOfSOSectorsInActivityInteraction_;
typedef struct GLD_tdstViewportAttributes_ GLD_tdstViewportAttributes_;
typedef struct HIE_tdstModifierObject_ HIE_tdstModifierObject_;
typedef struct LST2_tdstAnchorTotdxHandleToStateOpt LST2_tdstAnchorTotdxHandleToStateOpt;
typedef struct LST2_tdstAnchorTotdxHandleToSubAnimOpt LST2_tdstAnchorTotdxHandleToSubAnimOpt;
typedef struct LST2_tdstAnchorTotdxHandleToObjectsTablesListOpt LST2_tdstAnchorTotdxHandleToObjectsTablesListOpt;
typedef struct tdstFamilyList_ tdstFamilyList_;
typedef struct AGO3_SimpleSparks AGO3_SimpleSparks;
typedef struct WP_tdstGraphNode_ WP_tdstGraphNode_;
typedef struct _stTimerCount _stTimerCount;
typedef struct tdstMorphChannelList_ tdstMorphChannelList_;
typedef struct AGO3_CR_SpriteData AGO3_CR_SpriteData;
typedef struct AGO3_CanRipple AGO3_CanRipple;
typedef struct AGO3_WEF_SpriteData AGO3_WEF_SpriteData;
typedef struct AGO3_WaveEnvelopedFist AGO3_WaveEnvelopedFist;
typedef union HIE_tduLinkedObject_ HIE_tduLinkedObject_;
typedef struct HIE_tdstSuperObject_ HIE_tdstSuperObject_;
typedef struct tdstCouple_ tdstCouple_;
typedef struct LST2_tdstAnchorToCINE_tdxHandleToChannelLinkDyn LST2_tdstAnchorToCINE_tdxHandleToChannelLinkDyn;
typedef struct tdstLipsSynchValue_ tdstLipsSynchValue_;
typedef struct C_Vector C_Vector;
typedef struct AGO3_FS_SpriteData AGO3_FS_SpriteData;
typedef struct AGO3Smoke_InternalData_ AGO3Smoke_InternalData_;
typedef struct AGO3_Smoke AGO3_Smoke;
typedef struct AGO3_ScoreDisplay AGO3_ScoreDisplay;
typedef struct AGO3_Part AGO3_Part;
typedef struct AGO3_LinkChainComputing AGO3_LinkChainComputing;
typedef struct AGO3_TFS_SpriteData AGO3_TFS_SpriteData;
typedef struct tdstNodeCamera_ tdstNodeCamera_;
typedef struct AGO3_HU_SpriteData AGO3_HU_SpriteData;
typedef struct AGO3_HurricaneUpper AGO3_HurricaneUpper;
typedef struct SECT_tdstListOfSOSectorsInSoundInteraction_ SECT_tdstListOfSOSectorsInSoundInteraction_;
typedef struct AGO3_Transition AGO3_Transition;
typedef struct MTH3D_tdstMatrix_ MTH3D_tdstMatrix_;
typedef struct AGO3_ShootSmoke AGO3_ShootSmoke;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstCollisionInteractionOpt LST2_tdstAnchorToSECT_tdxHandleOfElementLstCollisionInteractionOpt;
typedef struct AGO3_SB_SpriteData AGO3_SB_SpriteData;
typedef struct AGO3_SwirlingBubbles AGO3_SwirlingBubbles;
typedef struct GEO_tdstGeometricObject_ GEO_tdstGeometricObject_;
typedef struct AGO3_DigitalScoreDisplay AGO3_DigitalScoreDisplay;
typedef struct SECT_tdstListOfSOSectorsInCollisionInteraction_ SECT_tdstListOfSOSectorsInCollisionInteraction_;
typedef struct LST2_tdstAnchorToCINE_tdxHandleToCineDyn LST2_tdstAnchorToCINE_tdxHandleToCineDyn;
typedef struct tdstAnim3d_ tdstAnim3d_;
typedef struct AGO3_SpriteDurationFade AGO3_SpriteDurationFade;
typedef union _SND_tduRefEvt _SND_tduRefEvt;
typedef struct SCT_tdstListOfSoundEvent_ SCT_tdstListOfSoundEvent_;
typedef struct AGO3_SpriteZoom AGO3_SpriteZoom;
typedef struct AGO3_SMUV_Scroll_ AGO3_SMUV_Scroll_;
typedef struct LST2_tdstAnchorToCINE_tdxHandleToCineActorDyn LST2_tdstAnchorToCINE_tdxHandleToCineActorDyn;
typedef struct CINE_tdstCine_ CINE_tdstCine_;
typedef struct AGO3_WaveEnvelopedFist2 AGO3_WaveEnvelopedFist2;
typedef struct LST2_tdstAnchorTotdxHandleToNodeCameraDyn LST2_tdstAnchorTotdxHandleToNodeCameraDyn;
typedef struct stInterpolatedPosition stInterpolatedPosition;
typedef struct tdstAChannel_ tdstAChannel_;
typedef struct AGO3_GrowingUVAnimatedFireBall AGO3_GrowingUVAnimatedFireBall;
typedef struct tdstPLA_Hierarchy_ tdstPLA_Hierarchy_;
typedef struct stRECT stRECT;
typedef struct AGO3_OrientedTarget AGO3_OrientedTarget;
typedef struct AGO3_BeamWithUVs AGO3_BeamWithUVs;
typedef struct GEO_tdstEdge_ GEO_tdstEdge_;
typedef struct tdstSubAnim_ tdstSubAnim_;
typedef struct CINE_tdstCineActor_ CINE_tdstCineActor_;
typedef struct COL_tdstBoundingSphere_ COL_tdstBoundingSphere_;
typedef struct AGO3_CR2_SpriteData AGO3_CR2_SpriteData;
typedef struct tdstEngineTimerStructure_ tdstEngineTimerStructure_;
typedef struct GLI_tdstSpecificAttributesFor3D_ GLI_tdstSpecificAttributesFor3D_;
typedef struct LST2_tdstAnchorTotdxHandleToFamilyListDyn LST2_tdstAnchorTotdxHandleToFamilyListDyn;
typedef struct LST2_tdstAnchorTotdxHandleToAlwaysActiveCharacterNodeDyn LST2_tdstAnchorTotdxHandleToAlwaysActiveCharacterNodeDyn;
typedef struct LST2_tdstAnchorToMC_tdxHandleToMainCharacterNodeDyn LST2_tdstAnchorToMC_tdxHandleToMainCharacterNodeDyn;
typedef struct tdstEngineStructure_ tdstEngineStructure_;
typedef struct SECT_tdstListOfDNMLights_ SECT_tdstListOfDNMLights_;
typedef struct tdstPLA_Deformation_ tdstPLA_Deformation_;
typedef struct tdstFrame3d_ tdstFrame3d_;
typedef struct LST2_tdstAnchorTotdxHandleToSubAnimInUseDyn LST2_tdstAnchorTotdxHandleToSubAnimInUseDyn;
typedef struct tdst3dData_ tdst3dData_;
typedef struct AGO3_CustomRipple AGO3_CustomRipple;
typedef struct tdstSubAnimInUse_ tdstSubAnimInUse_;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstGraphicInteractionOpt LST2_tdstAnchorToSECT_tdxHandleOfElementLstGraphicInteractionOpt;
typedef struct AGO3_SpriteDurationFade2 AGO3_SpriteDurationFade2;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstCharacterDyn LST2_tdstAnchorToSECT_tdxHandleOfElementLstCharacterDyn;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstStaticLightsOpt LST2_tdstAnchorToSECT_tdxHandleOfElementLstStaticLightsOpt;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstDNMLightsDyn LST2_tdstAnchorToSECT_tdxHandleOfElementLstDNMLightsDyn;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstActivityInteractionOpt LST2_tdstAnchorToSECT_tdxHandleOfElementLstActivityInteractionOpt;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstSoundInteractionOpt LST2_tdstAnchorToSECT_tdxHandleOfElementLstSoundInteractionOpt;
typedef struct LST2_tdstAnchorToSCT_tdxHandleOfLstSoundEventOpt LST2_tdstAnchorToSCT_tdxHandleOfLstSoundEventOpt;
typedef struct SECT_tdstSector_ SECT_tdstSector_;
typedef struct AGO3_GrowingUVAnimatedFireBallMoving AGO3_GrowingUVAnimatedFireBallMoving;
typedef struct AGO3_FistSmoke AGO3_FistSmoke;
typedef struct SECT_tdstListOfSOSectorsInGraphicInteraction_ SECT_tdstListOfSOSectorsInGraphicInteraction_;
typedef struct tdstElement3d_ tdstElement3d_;
typedef struct _tdstBinarizedDataForMenu _tdstBinarizedDataForMenu;
typedef struct SECT_tdstListOfStaticLights_ SECT_tdstListOfStaticLights_;
typedef struct tdstEngineObject_ tdstEngineObject_;
typedef struct SECT_tdstListOfSOCharacters_ SECT_tdstListOfSOCharacters_;
typedef struct AGO3_SR_Scroll_ AGO3_SR_Scroll_;
typedef struct AGO3_SphericalRadiance AGO3_SphericalRadiance;
typedef struct tdstStandardGame_ tdstStandardGame_;
typedef struct tdstPLA_DeformationLink_ tdstPLA_DeformationLink_;
typedef struct tdstEventInTable_ tdstEventInTable_;
typedef struct AGO3_TurningFistSmoke AGO3_TurningFistSmoke;
typedef struct AGO3_ScrollMatUV AGO3_ScrollMatUV;
typedef struct stPOINT stPOINT;
typedef struct AGO3_Target AGO3_Target;
typedef struct AGO3_Snowboard_SnowEffect AGO3_Snowboard_SnowEffect;
typedef struct CINE_Manager_ CINE_Manager_;
typedef struct LST2_tdstAnchorToWP_tdhGraphNodeDyn LST2_tdstAnchorToWP_tdhGraphNodeDyn;
typedef struct tdstBrain_ tdstBrain_;
typedef struct GEO_tdstParallelBox_ GEO_tdstParallelBox_;
typedef struct GEO_tdstDoubledIndex_ GEO_tdstDoubledIndex_;
typedef struct tdstGraphChainedListNode_ tdstGraphChainedListNode_;
typedef struct tdstEvent_ tdstEvent_;
typedef struct stMorphData stMorphData;
typedef struct AGO3_GrowingFireBall AGO3_GrowingFireBall;
typedef struct tdstLanguageStructure_ tdstLanguageStructure_;
typedef struct GMT_tdstCollideMaterial_ GMT_tdstCollideMaterial_;
typedef struct GMT_tdstGameMaterial_ GMT_tdstGameMaterial_;
typedef struct GLD_tdstDeviceAttributes_ GLD_tdstDeviceAttributes_;
typedef struct WP_tdstGraph_ WP_tdstGraph_;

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

extern "C" float g_fTimeDifference;
extern "C" void AGO2_MEM_FreeFromHandle(unsigned int Handle);

struct C_Vector {
    float Vector[4]; /* +0x0 */
    ~C_Vector(void) {}
} __attribute__((aligned(16)));

struct AGO3_Part {
    float m_fCreationTime; /* +0x0 */
    unsigned char _extractor_padding_00[12]; /* implicitly added by extractor; +0x4..0xf */
    C_Vector m_Position; /* +0x10 */
    GLI_tdstMaterial_* m_pMat1; /* +0x20 */
    unsigned char m_Finished; /* +0x24 */
    /* vtable pointer at +0x28; retail slots: +0x08 DesInit, +0x0c Kill_Enabled,
     * +0x10 Process, +0x14 Display (the base DesInit/Kill_Enabled bodies are in AGO3.h). */
    virtual void DesInit(void) {}
    virtual int Kill_Enabled(void) { return 1; }
    virtual void Process(void);
    virtual void Display(GLD_tdstViewportAttributes_* hVp);
    void Init(MTH3D_tdstVector_* pPosition, GLI_tdstMaterial_* pMat1);
};

struct MTH3D_tdstVector_ {
    float xX; /* +0x0 */
    float xY; /* +0x4 */
    float xZ; /* +0x8 */
};

struct AGO3_Chain : AGO3_Part {
    MTH3D_tdstVector_ m_stPos; /* +0x30 */
    MTH3D_tdstVector_ m_stVector; /* +0x3c */
    MTH3D_tdstVector_ m_stIntermediateVector; /* +0x48 */
    MTH3D_tdstVector_ m_stDirection; /* +0x54 */
    MTH3D_tdstVector_ m_stIntermediateDirection; /* +0x60 */
    float m_fSize; /* +0x6c */
    float m_fIntermediateSize; /* +0x70 */
    float m_fLinkType; /* +0x74 */
    float m_fMainSize; /* +0x78 */
    static MTH3D_tdstVector_ m_stLastPosition;
    void Display(GLD_tdstViewportAttributes_* hVp);
    void Init(MTH3D_tdstVector_* p_stStartingPosition, MTH3D_tdstVector_* p_stEndingPosition, GLI_tdstMaterial_* pMat1, float fLinkType);
    void Process(void);
};

struct LST2_tdstAnchorToCHN_tdxHandleToMorphElementDyn {
    tdstMorphChannelList_* hFirstElementDyn; /* +0x0 */
    tdstMorphChannelList_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
};

struct AGO3_SR_SpriteData {
    MTH3D_tdstVector_ P3; /* +0x0 */
    MTH3D_tdstVector_ P4; /* +0xc */
    MTH3D_tdstVector_ P5; /* +0x18 */
    MTH3D_tdstVector_ P6; /* +0x24 */
};

struct tdstViewportManagement_ {
    HIE_tdstSuperObject_* hCamera; /* +0x0 */
    HIE_tdstSuperObject_* hTempCamera; /* +0x4 */
    GLI_tdstCamera_* p_stCamera; /* +0x8 */
    unsigned char bValid; /* +0xc */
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

struct CINE_tdstChannelLink_ {
    HIE_tdstSuperObject_* hSPOLinked; /* +0x0 */
    int lIndexOfChannel; /* +0x4 */
    CINE_tdstChannelLink_* hNextBrotherDyn; /* +0x8 */
    CINE_tdstChannelLink_* hPrevBrotherDyn; /* +0xc */
    LST2_tdstAnchorToCINE_tdxHandleToChannelLinkDyn* hFatherDyn; /* +0x10 */
};

struct AGO3_LE_SpriteData {
    float fSize; /* +0x0 */
    float fTransparency; /* +0x4 */
    float fAngle; /* +0x8 */
    MTH3D_tdstVector_ stPosition; /* +0xc */
    MTH3D_tdstVector_ stDirection; /* +0x18 */
};

struct AGO3_LightExplosion : AGO3_Part {
    int m_pLightMat; /* +0x30 */
    MTH3D_tdstVector_ m_stDirection; /* +0x34 */
    float m_fSize; /* +0x40 */
    float m_fDuration; /* +0x44 */
    int m_bInit; /* +0x48 */
    unsigned int m_ulCloudID; /* +0x4c */
    AGO3_LE_SpriteData m_a_stCloud[12]; /* +0x50 */
    AGO3_LE_SpriteData m_a_stParticle[20]; /* +0x200 */
    unsigned int m_a_ulParticleID[20]; /* +0x4d0 */
    static float m_a_fCloudExpansionTrajectory1[];
    static float m_a_fCloudExpansionTrajectory2[];
    static float m_a_fAnimatedCloud[][4];
    static float m_a_fParticleID[][4];
    void Display(GLD_tdstViewportAttributes_* hVp);
    void Process(void);
    void Init(MTH3D_tdstVector_* p_stPosition, MTH3D_tdstVector_* p_stDirection, GLI_tdstMaterial_* pMat1, float fSize);
    void DesInit(void);
    AGO3_LightExplosion(void);
};

struct AGO3_SBS_tdstSnowPart_ {
    MTH3D_tdstVector_ stPartPos; /* +0x0 */
    MTH3D_tdstVector_ stPartDir; /* +0xc */
    float fSize; /* +0x18 */
    float fAngle; /* +0x1c */
    float fAlpha; /* +0x20 */
};

struct SECT_tdstListOfSOSectorsInActivityInteraction_ {
    HIE_tdstSuperObject_* hPointerOfSectorSO; /* +0x0 */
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

struct HIE_tdstModifierObject_ {
    GEO_tdstGeometricObject_* p_stGeometricObject; /* +0x0 */
    int lMulIntensity; /* +0x4 */
    int lAddIntensity; /* +0x8 */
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

struct AGO3_SimpleSparks : AGO3_Part {
    unsigned int m_hArray; /* +0x30 */
    float m_fTransparency; /* +0x34 */
    unsigned int m_NbParticles; /* +0x38 */
    float m_fSize; /* +0x3c */
    void Display(GLD_tdstViewportAttributes_* hVp);
    void Process(void);
    void DesInit(void);
    void Init(MTH3D_tdstVector_* pPosition, GLI_tdstMaterial_* pMat1, MTH3D_tdstVector_* pParam, float fParameter);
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

struct _stTimerCount {
    unsigned long m_ulLowPart; /* +0x0 */
    unsigned long m_ulHighPart; /* +0x8 */
};

struct tdstMorphChannelList_ {
    tdstMorphChannelList_* hNextBrotherDyn; /* +0x0 */
    tdstMorphChannelList_* hPrevBrotherDyn; /* +0x4 */
    LST2_tdstAnchorToCHN_tdxHandleToMorphElementDyn* hFatherDyn; /* +0x8 */
    unsigned short uwChannelNumber; /* +0xc */
    short MorphListIndex; /* +0xe */
};

struct AGO3_CR_SpriteData {
    float fSize; /* +0x0 */
    float fTransparency; /* +0x4 */
    float fPosition; /* +0x8 */
    unsigned int ulType; /* +0xc */
};

struct AGO3_CanRipple : AGO3_Part {
    float m_fMainSize; /* +0x30 */
    float m_fTime; /* +0x34 */
    float m_fTime2; /* +0x38 */
    AGO3_CR_SpriteData m_a_stSprite[4]; /* +0x3c */
    unsigned int m_ulDirection; /* +0x7c */
    unsigned int m_ulFirstSprite; /* +0x80 */
    MTH3D_tdstVector_ m_stInitialPosition; /* +0x84 */
    MTH3D_tdstVector_ m_stAdditionnalVector; /* +0x90 */
    int m_bRegeneration; /* +0x9c */
    void Display(GLD_tdstViewportAttributes_* hVp);
    void Process(void);
    void Init(MTH3D_tdstVector_* p_stStartingPosition, MTH3D_tdstVector_* p_stDirection, GLI_tdstMaterial_* pMat1, float fStartStop);
    AGO3_CanRipple(void);
};

struct AGO3_WEF_SpriteData {
    float fSize; /* +0x0 */
    float fTransparency; /* +0x4 */
    MTH3D_tdstVector_ stPosition; /* +0x8 */
    MTH3D_tdstVector_ stInitialPosition; /* +0x14 */
    MTH3D_tdstVector_ stAdditionnalVector; /* +0x20 */
    unsigned int ulNbIntermediates; /* +0x2c */
    MTH3D_tdstVector_ a_stIntermediatePosition[10]; /* +0x30 */
};

struct AGO3_WaveEnvelopedFist : AGO3_Part {
    float m_fMainSize; /* +0x30 */
    MTH3D_tdstVector_ m_a_stPosition[2]; /* +0x34 */
    unsigned int m_a_ulNbAGOs[2]; /* +0x4c */
    unsigned int m_a_ulFirstFree[2]; /* +0x54 */
    unsigned int m_a_ulFirstSet[2]; /* +0x5c */
    unsigned int m_a_ulColor[2]; /* +0x64 */
    AGO3_WEF_SpriteData m_stSprite[2][64]; /* +0x6c */
    static int m_hHandle;
    void Display(GLD_tdstViewportAttributes_* hVp);
    void Process(void);
    void Init(MTH3D_tdstVector_* pPosition, MTH3D_tdstVector_* pDirection, GLI_tdstMaterial_* pMat1, float fColor);
    void DesInit(void);
    AGO3_WaveEnvelopedFist(void);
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

struct tdstCouple_ {
    unsigned short wChild; /* +0x0 */
    unsigned short wFather; /* +0x2 */
};

struct LST2_tdstAnchorToCINE_tdxHandleToChannelLinkDyn {
    CINE_tdstChannelLink_* hFirstElementDyn; /* +0x0 */
    CINE_tdstChannelLink_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
};

struct tdstLipsSynchValue_ {
    char cCode; /* +0x0 */
    float xX; /* +0x4 */
    float xY; /* +0x8 */
    float xZ; /* +0xc */
};

struct AGO3_FS_SpriteData {
    float fSize; /* +0x0 */
    float fTransparency; /* +0x4 */
    MTH3D_tdstVector_ stPosition; /* +0x8 */
    MTH3D_tdstVector_ a_stSpritePosition[6][6]; /* +0x14 */
    unsigned int a_ulType[6]; /* +0x1c4 */
    C_Vector a_stSpriteDirection[2]; /* +0x1e0 */
    unsigned int ulNbIntermediates; /* +0x200 */
    AGO3_FS_SpriteData(void) {}
};

struct AGO3Smoke_InternalData_ {
    C_Vector Position; /* +0x0 */
    C_Vector Direction; /* +0x10 */
    float fTransparency; /* +0x20 */
    float fRotationSpeed; /* +0x24 */
    float fCurrentAngle; /* +0x28 */
    float fSize; /* +0x2c */
    float fAnimationSpeed; /* +0x30 */
    float fCurrentAnimTime; /* +0x34 */
    AGO3Smoke_InternalData_(void) {}
};

struct AGO3_Smoke : AGO3_Part {
    AGO3Smoke_InternalData_ m_Sprites[8]; /* +0x30 */
    void Display(GLD_tdstViewportAttributes_* hVp);
    void Process(void);
    void Init(MTH3D_tdstVector_* pPosition, GLI_tdstMaterial_* pMat1, float fParameter);
};

struct AGO3_ScoreDisplay : AGO3_Part {
    float m_fMainSize; /* +0x30 */
    float m_fDisplayDuration; /* +0x34 */
    float m_fFadeDuration; /* +0x38 */
    float m_fCurrentTime; /* +0x3c */
    float m_fTransparency; /* +0x40 */
    float m_fCurrentFadeTime; /* +0x44 */
    unsigned int m_dwScoreID; /* +0x48 */
    static float m_a_fUV[12][2];
    /* The retail's table is 8 bytes (two floats) but the target addresses it
     * with lui/%lo: as a const object it is not placed in small data. */
    static const float m_a_fSize[2];
    static int m_a_dwScore[12];
    void Display(GLD_tdstViewportAttributes_* hVp);
    void Process(void);
    void Init(MTH3D_tdstVector_* pPosition, MTH3D_tdstVector_* pDirection, GLI_tdstMaterial_* pMat1, float fScore);
};

struct AGO3_LinkChainComputing : AGO3_Part {
    MTH3D_tdstVector_ m_stInitialFistPosition[2]; /* +0x30 */
    int m_bInitWasDone; /* +0x48 */
    int m_bCanDisplay; /* +0x4c */
    int m_bLightning; /* +0x50 */
    GLI_tdstMaterial_* m_pLightningMat; /* +0x54 */
    MTH3D_tdstVector_ m_a_stLinkPos[100]; /* +0x58 */
    MTH3D_tdstVector_ m_a_stLLinkPos[50]; /* +0x508 */
    unsigned int m_ulNbLinks; /* +0x760 */
    unsigned int m_ulNbLightnings; /* +0x764 */
    float m_fImpulseDuration; /* +0x768 */
    float m_fImpulseTime; /* +0x76c */
    int m_bImpulse; /* +0x770 */
    static int m_hHandle;
    void DesInit(void);
    void Display(GLD_tdstViewportAttributes_* hVp);
    void Process(void);
    void Init(MTH3D_tdstVector_* p_stStartingPosition, MTH3D_tdstVector_* p_stEndingDirection, GLI_tdstMaterial_* pMat1, float fFist);
    AGO3_LinkChainComputing(void);
};

struct AGO3_TFS_SpriteData {
    float fSize; /* +0x0 */
    float fTransparency; /* +0x4 */
    MTH3D_tdstVector_ stPosition; /* +0x8 */
    MTH3D_tdstVector_ a_stSpritePosition[6][6]; /* +0x14 */
    unsigned int a_ulType[6]; /* +0x1c4 */
    C_Vector a_stSpriteDirection[2]; /* +0x1e0 */
    unsigned int ulNbIntermediates; /* +0x200 */
    MTH3D_tdstVector_ a_stIntermediatePosition[5]; /* +0x204 */
    AGO3_TFS_SpriteData(void) {}
};

struct tdstNodeCamera_ {
    HIE_tdstSuperObject_* p_stSuperObjectCamera; /* +0x0 */
    tdstNodeCamera_* hNextBrotherDyn; /* +0x4 */
    tdstNodeCamera_* hPrevBrotherDyn; /* +0x8 */
    LST2_tdstAnchorTotdxHandleToNodeCameraDyn* hFatherDyn; /* +0xc */
};

struct AGO3_HU_SpriteData {
    float fSize; /* +0x0 */
    float fTransparency; /* +0x4 */
    float fPositionZ; /* +0x8 */
    MTH3D_tdstVector_* pstInitialPosition; /* +0xc */
    MTH3D_tdstVector_* pstAdditionnalVector; /* +0x10 */
};

struct AGO3_HurricaneUpper : AGO3_Part {
    float m_fMainSize; /* +0x30 */
    float m_fMainRotation; /* +0x34 */
    AGO3_HU_SpriteData m_a_stSprite[25]; /* +0x38 */
    unsigned int m_ulFirstSprite; /* +0x22c */
    MTH3D_tdstVector_ m_a_stInitialPosition[25]; /* +0x230 */
    MTH3D_tdstVector_ m_a_stAdditionnalVector[25]; /* +0x35c */
    int m_bAlive; /* +0x488 */
    int m_bIsActive; /* +0x48c */
    MTH3D_tdstVector_ m_Position; /* +0x490 */
    float m_fTime; /* +0x49c */
    float m_fEndTime; /* +0x4a0 */
    AGO3_HurricaneUpper(void);
    void Display(GLD_tdstViewportAttributes_* hVp);
    void Process(void);
    void Init(MTH3D_tdstVector_* pPosition, MTH3D_tdstVector_* pDirection, GLI_tdstMaterial_* pMat1, float fParameter);
    int Kill_Enabled(void);
};

struct SECT_tdstListOfSOSectorsInSoundInteraction_ {
    HIE_tdstSuperObject_* hPointerOfSectorSO; /* +0x0 */
    int lVolume; /* +0x4 */
};

struct AGO3_Transition : AGO3_Part {
    float m_fFadeDelay; /* +0x30 */
    float m_fDelayBeforeMessage; /* +0x34 */
    float m_fTime; /* +0x38 */
    float m_fTimeSinceLoadingMessage; /* +0x3c */
    float m_fMessagePosition[2]; /* +0x40 */
    float m_fThreeDotsPosition[2]; /* +0x48 */
    char m_szLoadingMessage[28]; /* +0x50 */
    char m_szDots[12]; /* +0x6c */
    unsigned int m_dwNbDots; /* +0x78 */
    unsigned int m_dwNbDisplayedDots; /* +0x7c */
    void DisplayLoadingMessage(GLD_tdstViewportAttributes_* hVp);
    void Process(void);
    static char m_szThreeDots[4];
    static int m_hHandle;
    void DesInit(void);
    void Display(GLD_tdstViewportAttributes_* hVp);
    AGO3_Transition(void);
    void Init(void);
};

struct MTH3D_tdstMatrix_ {
    MTH3D_tdstVector_ stCol_0; /* +0x0 */
    MTH3D_tdstVector_ stCol_1; /* +0xc */
    MTH3D_tdstVector_ stCol_2; /* +0x18 */
};

struct AGO3_ShootSmoke : AGO3_Part {
    float m_fLaps1; /* +0x30 */
    float m_fLaps2; /* +0x34 */
    unsigned int m_ulNumSprites; /* +0x38 */
    float m_fTime; /* +0x3c */
    MTH3D_tdstVector_ m_stInitialPosition; /* +0x40 */
    MTH3D_tdstVector_ m_stAdditionnalVector; /* +0x4c */
    MTH3D_tdstMatrix_ m_stAxes; /* +0x58 */
    float m_fTransparency; /* +0x7c */
    float m_fScale; /* +0x80 */
    float m_a_fXYNoise[14][3]; /* +0x84 */
    float m_a_fScale[14]; /* +0x12c */
    float m_a_fTransparency[14]; /* +0x164 */
    void Display(GLD_tdstViewportAttributes_* hVp);
    void Process(void);
    void Init(MTH3D_tdstVector_* pPosition, MTH3D_tdstVector_* pDirection, GLI_tdstMaterial_* pMat1, float fParameter);
};

struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstCollisionInteractionOpt {
    SECT_tdstListOfSOSectorsInCollisionInteraction_* hFirstElementOpt; /* +0x0 */
    int lNumberOfElementsOpt; /* +0x4 */
};

struct AGO3_SB_SpriteData {
    MTH3D_tdstVector_ stPosition; /* +0x0 */
    MTH3D_tdstVector_ stDirection; /* +0xc */
    float fSize; /* +0x18 */
    float fDelay; /* +0x1c */
    float fTimeBeforeDeath; /* +0x20 */
};

struct AGO3_SwirlingBubbles : AGO3_Part {
    MTH3D_tdstVector_ m_stDirection; /* +0x30 */
    MTH3D_tdstVector_ m_stLastPos; /* +0x3c */
    float m_fAngle; /* +0x48 */
    unsigned int m_ulNbBubbles; /* +0x4c */
    unsigned int m_ulFirstFree; /* +0x50 */
    unsigned int m_ulFirstSet; /* +0x54 */
    int m_bAlive; /* +0x58 */
    int m_bGenerationInProgress; /* +0x5c */
    AGO3_SB_SpriteData m_stSprite[512]; /* +0x60 */
    void Display(GLD_tdstViewportAttributes_* hVp);
    void Process(void);
    static int m_hHandle;
    void DesInit(void);
    AGO3_SwirlingBubbles(void);
    void Init(MTH3D_tdstVector_* pPosition, MTH3D_tdstVector_* pDirection, GLI_tdstMaterial_* pMat1, float fParameter);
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

struct AGO3_DigitalScoreDisplay : AGO3_Part {
    int m_bFirstTime; /* +0x30 */
    unsigned int m_dwScore; /* +0x34 */
    float m_fScore; /* +0x38 */
    int m_a_dwDigitToAdd[5]; /* +0x3c */
    unsigned int m_dwCarryScoreUp; /* +0x50 */
    unsigned int m_dwCarryScoreDown; /* +0x54 */
    unsigned int m_dwVibrationType; /* +0x58 */
    float m_fInvCurrentVibrationFrequency; /* +0x5c */
    float m_fCurrentHalfFrequency; /* +0x60 */
    float m_fImpulse; /* +0x64 */
    unsigned int m_hHandleID; /* +0x68 */
    static int m_a_hHandle[2];
    static int m_bVisible[2];
    static float m_fSpinningTime[2];
    static float m_fSpinningBaseTime[2];
    static float m_a_fScoreToAdd[2];
    static float m_a_fScoreToAddPerSec[2];
    static float m_fComboTime;
    static unsigned int m_dwComboStatus;
    static float m_a_fComboPositionOnScreen[3][2];
    static float m_a_fScoreOnScreen[4];
    static float m_a_fScoreContainer[12];
    static float m_fPixelToScreen;
    static float m_fContainerWidthPercentage;
    static float m_a_fDigitXY[2][5][2];
    static float m_a_fDigitScreenXY[2][5][2];
    static float m_a_fDigitSizeOnContainer[4];
    static float m_a_fDigitSizeOnScreen[4];
    static float m_a_fGlowingPos[4];
    static float m_a_fGlowing[4];
    static const float m_a_fDigitSize[2];
    static float m_a_fDigitUV[10][2];
    static float m_a_fDigitValue[2][5];
    static int m_a_dwDigit[2][5];
    static const unsigned int m_a_dwNumDigits[2];
    static float m_a_fVibrationDisplacement[2];
    static const float m_fHeightDifference[1];
    static unsigned int m_dwComboID;
    static int m_bPaused;
    static float m_fComboSpeed;
    static float m_fInvComboSpeed;
    static float m_fComboBlinkTime;
    static float m_fVibrationTime;
    static float m_fGlowingTime;
    static float m_a_fDigitNumTurns[2][5];
    static float m_a_fVibrationDelay[2];
    static float m_a_fVibrationFrequency[4];
    static float m_a_fVibrationRange[4];
    void DisplayScore(GLD_tdstViewportAttributes_* hVp);
    void Process(void);
    void Init(MTH3D_tdstVector_* pPosition, MTH3D_tdstVector_* pDirection, GLI_tdstMaterial_* pMat1, float fScoreToAdd);
    void DesInit(void);
    void SetSizes(float fContainerWidthPercentage);
    void Display(GLD_tdstViewportAttributes_* hVp);
    AGO3_DigitalScoreDisplay(void);
};

struct SECT_tdstListOfSOSectorsInCollisionInteraction_ {
    HIE_tdstSuperObject_* hPointerOfSectorSO; /* +0x0 */
};

struct LST2_tdstAnchorToCINE_tdxHandleToCineDyn {
    CINE_tdstCine_* hFirstElementDyn; /* +0x0 */
    CINE_tdstCine_* hLastElementDyn; /* +0x4 */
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

struct AGO3_SpriteDurationFade : AGO3_Part {
    float m_fMainSize; /* +0x30 */
    float m_fDisplayDuration; /* +0x34 */
    float m_fFadeInDuration; /* +0x38 */
    float m_fFadeOutDuration; /* +0x3c */
    float m_fCurrentTime; /* +0x40 */
    float m_fTransparency; /* +0x44 */
    float m_fCurrentFadeInTime; /* +0x48 */
    float m_fCurrentFadeOutTime; /* +0x4c */
    float m_fInvFadeInDurationAlpha; /* +0x50 */
    float m_fInvFadeOutDurationAlpha; /* +0x54 */
    void Display(GLD_tdstViewportAttributes_* hVp);
    void Process(void);
    void Init(MTH3D_tdstVector_* pPosition, MTH3D_tdstVector_* pDirection, GLI_tdstMaterial_* pMat1, float fParameter);
};

union _SND_tduRefEvt {
    unsigned int Id; /* +0x0 */
    _SND_tdstBlockEvent* pstPtr; /* +0x0 */
};

struct SCT_tdstListOfSoundEvent_ {
    HIE_tdstSuperObject_* hPointerOfSectorSO; /* +0x0 */
    _SND_tduRefEvt uSoundEvent; /* +0x4 */
};

struct AGO3_SpriteZoom : AGO3_Part {
    float m_fMainSize; /* +0x30 */
    float m_fDisplayDuration; /* +0x34 */
    float m_fZoomPercentage; /* +0x38 */
    float m_fCurrentTime; /* +0x3c */
    float m_fCurrentZoom; /* +0x40 */
    float m_fCurrentSize; /* +0x44 */
    void Display(GLD_tdstViewportAttributes_* hVp);
    void Process(void);
    void Init(MTH3D_tdstVector_* pPosition, MTH3D_tdstVector_* pDirection, GLI_tdstMaterial_* pMat1, float fParameter);
};

struct AGO3_SMUV_Scroll_ {
    float fOriginalValue; /* +0x0 */
    float fFirstOffset; /* +0x4 */
    float fFinalOffset; /* +0x8 */
    float fAcceleration; /* +0xc */
    unsigned int ulAcceleratorType; /* +0x10 */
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

struct AGO3_WaveEnvelopedFist2 : AGO3_Part {
    float m_fMainSize; /* +0x30 */
    MTH3D_tdstVector_ m_a_stPosition[2]; /* +0x34 */
    unsigned int m_a_ulNbAGOs[2]; /* +0x4c */
    unsigned int m_a_ulFirstFree[2]; /* +0x54 */
    unsigned int m_a_ulFirstSet[2]; /* +0x5c */
    unsigned int m_a_ulColor[2]; /* +0x64 */
    AGO3_WEF_SpriteData m_stSprite[2][64]; /* +0x6c */
    static int m_hHandle;
    void Display(GLD_tdstViewportAttributes_* hVp);
    void Process(void);
    /* The retail mangled name takes a direction too (debug lists 3 parameters). */
    void Init(MTH3D_tdstVector_* pPosition, MTH3D_tdstVector_* pDirection, GLI_tdstMaterial_* pMat1, float fColor);
    void DesInit(void);
    AGO3_WaveEnvelopedFist2(void);
};

struct LST2_tdstAnchorTotdxHandleToNodeCameraDyn {
    tdstNodeCamera_* hFirstElementDyn; /* +0x0 */
    tdstNodeCamera_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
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

struct AGO3_GrowingUVAnimatedFireBall : AGO3_Part {
    float m_fSize; /* +0x30 */
    float m_fCurrentU; /* +0x34 */
    float m_fCurrentV; /* +0x38 */
    float m_fAnimationTime; /* +0x3c */
    float m_fAngleSpeed; /* +0x40 */
    void Display(GLD_tdstViewportAttributes_* hVp);
    void Process(void);
    void Init(MTH3D_tdstVector_* pPosition, MTH3D_tdstVector_* pDirection, GLI_tdstMaterial_* pMat1, float fParameter);
};

struct tdstPLA_Hierarchy_ {
    unsigned int ulNbOfCouples; /* +0x0 */
    tdstCouple_* d_stCouples; /* +0x4 */
};

struct stRECT {
    int left; /* +0x0 */
    int top; /* +0x4 */
    int right; /* +0x8 */
    int bottom; /* +0xc */
};

struct AGO3_OrientedTarget : AGO3_Part {
    MTH3D_tdstVector_ m_stDirection; /* +0x30 */
    float m_fTiltedAngle; /* +0x3c */
    float m_fSize; /* +0x40 */
    float m_a_fSpriteVertex[4][3]; /* +0x44 */
    void Display(GLD_tdstViewportAttributes_* hVp);
    void Process(void);
    void DesInit(void);
    AGO3_OrientedTarget(void);
    void Init(MTH3D_tdstVector_* pPosition, MTH3D_tdstVector_* pDirection, GLI_tdstMaterial_* pMat1, float fParameter);
};

struct AGO3_BeamWithUVs : AGO3_Part {
    float m_fSize; /* +0x30 */
    float m_fRepetition; /* +0x34 */
    unsigned char _extractor_padding_00[8]; /* implicitly added by extractor; +0x38..0x3f */
    C_Vector m_Direction; /* +0x40 */
    void Display(GLD_tdstViewportAttributes_* hVp);
    void Process(void);
    void Init(MTH3D_tdstVector_* pPosition, MTH3D_tdstVector_* pDirection, GLI_tdstMaterial_* pMat1, float fSize, float fRepetition);
};

struct GEO_tdstEdge_ {
    short xPoints[2]; /* +0x0 */
    MTH3D_tdstVector_ st_VectorPoints[2]; /* +0x4 */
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

struct COL_tdstBoundingSphere_ {
    MTH4D_tdstVector_ stCenterPoint; /* +0x0 */
    float xRadius; /* +0x10 */
};

struct AGO3_CR2_SpriteData {
    float fSize; /* +0x0 */
    float fTransparency; /* +0x4 */
    float fPosition; /* +0x8 */
    MTH3D_tdstVector_ stPosition; /* +0xc */
    unsigned int ulType; /* +0x18 */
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

struct GLI_tdstSpecificAttributesFor3D_ {
    GLI_tdstCamera_* p_stCam; /* +0x0 */
    float xNear; /* +0x4 */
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

struct SECT_tdstListOfDNMLights_ {
    GLI_tdstLight_* hDNMLights; /* +0x0 */
    SECT_tdstListOfDNMLights_* hNextBrotherDyn; /* +0x4 */
    SECT_tdstListOfDNMLights_* hPrevBrotherDyn; /* +0x8 */
    LST2_tdstAnchorToSECT_tdxHandleOfElementLstDNMLightsDyn* hFatherDyn; /* +0xc */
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

struct AGO3_CustomRipple : AGO3_Part {
    float m_fMainSize; /* +0x30 */
    float m_fTime; /* +0x34 */
    float m_fTime2; /* +0x38 */
    float m_fGlobalTime; /* +0x3c */
    AGO3_CR2_SpriteData m_a_stSprite[64]; /* +0x40 */
    unsigned int m_ulFirstSprite; /* +0x740 */
    MTH3D_tdstVector_ m_stDirection; /* +0x744 */
    MTH3D_tdstVector_ m_stInitialPosition; /* +0x750 */
    MTH3D_tdstVector_ m_stAdditionnalVector; /* +0x75c */
    int m_bRegeneration; /* +0x768 */
    unsigned int m_dwNumRipples; /* +0x76c */
    float m_fRippleLength; /* +0x770 */
    int m_bFirstTime; /* +0x774 */
    float m_fSpaceBetweenTwoSprites; /* +0x778 */
    float m_fMaxSizePercentage; /* +0x77c */
    float m_fIntermediatePercentage; /* +0x780 */
    float m_fTimeToReachNextLevel; /* +0x784 */
    float m_fRippleFadeOutDistance; /* +0x788 */
    float m_fRippleFadeInDistance; /* +0x78c */
    float m_fInvRippleFadeInDistance; /* +0x790 */
    float m_fTotalDuration; /* +0x794 */
    float m_fStartEndRippleTime; /* +0x798 */
    unsigned int m_dwAutoStartStop; /* +0x79c */
    void Display(GLD_tdstViewportAttributes_* hVp);
    void Process(void);
    void Init(MTH3D_tdstVector_* p_stStartingPosition, MTH3D_tdstVector_* p_stDirection, GLI_tdstMaterial_* pMat1, float fStartStop);
    AGO3_CustomRipple(void);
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

struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstGraphicInteractionOpt {
    SECT_tdstListOfSOSectorsInGraphicInteraction_* hFirstElementOpt; /* +0x0 */
    int lNumberOfElementsOpt; /* +0x4 */
};

struct AGO3_SpriteDurationFade2 : AGO3_Part {
    float m_fMainSize; /* +0x30 */
    float m_fDisplayDuration; /* +0x34 */
    float m_fFadeDuration; /* +0x38 */
    float m_fCurrentTime; /* +0x3c */
    float m_fTransparency; /* +0x40 */
    float m_fCurrentFadeTime; /* +0x44 */
    unsigned char _extractor_padding_00[8]; /* implicitly added by extractor; +0x48..0x4f */
    C_Vector m_BottomPos; /* +0x50 */
    void Display(GLD_tdstViewportAttributes_* hVp);
    void Process(void);
    void Init(MTH3D_tdstVector_* pPosition, MTH3D_tdstVector_* pDirection, GLI_tdstMaterial_* pMat1, float fParameter);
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

struct AGO3_GrowingUVAnimatedFireBallMoving : AGO3_Part {
    float m_fSize; /* +0x30 */
    float m_fCurrentU; /* +0x34 */
    float m_fCurrentV; /* +0x38 */
    float m_fAnimationTime; /* +0x3c */
    float m_fAngleSpeed; /* +0x40 */
    unsigned char _extractor_padding_00[12]; /* implicitly added by extractor; +0x44..0x4f */
    C_Vector m_Direction; /* +0x50 */
    void Display(GLD_tdstViewportAttributes_* hVp);
    void Process(void);
    void Init(MTH3D_tdstVector_* pPosition, MTH3D_tdstVector_* pDirection, GLI_tdstMaterial_* pMat1, float fParameter);
};

struct AGO3_FistSmoke : AGO3_Part {
    float m_fMainSize; /* +0x30 */
    unsigned int m_ulFist; /* +0x34 */
    unsigned int m_a_ulNbAGOs[2]; /* +0x38 */
    unsigned int m_a_ulFirstFree[2]; /* +0x40 */
    unsigned int m_a_ulFirstSet[2]; /* +0x48 */
    AGO3_FS_SpriteData m_stSprite[2][50]; /* +0x50 */
    static int m_hHandle;
    void Display(GLD_tdstViewportAttributes_* hVp);
    void Process(void);
    void Init(MTH3D_tdstVector_* pPosition, MTH3D_tdstVector_* pDirection, GLI_tdstMaterial_* pMat1, float fForwardSpeed);
    void DesInit(void);
    AGO3_FistSmoke(void);
};

struct SECT_tdstListOfSOSectorsInGraphicInteraction_ {
    short wLevelOfDetail; /* +0x0 */
    char cDisplayMode; /* +0x2 */
    HIE_tdstSuperObject_* hPointerOfSectorSO; /* +0x4 */
};

struct tdstElement3d_ {
    unsigned short wElement : 15; /* bit 0, byte +0x0 */
    unsigned short bf1ActiveStatus : 1; /* bit 15, byte +0x0 */
    unsigned char ucChannelNumber; /* +0x2 */
    unsigned char eTypeOfElement; /* +0x3 */
    unsigned char ucTransparency; /* +0x4 */
    unsigned char ucAnimLevel; /* +0x5 */
};

struct _tdstBinarizedDataForMenu {
    int hText; /* +0x0 */
};

struct SECT_tdstListOfStaticLights_ {
    GLI_tdstLight_* hStaticLights; /* +0x0 */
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

struct SECT_tdstListOfSOCharacters_ {
    HIE_tdstSuperObject_* hPointerOfCharacter; /* +0x0 */
    SECT_tdstListOfSOCharacters_* hNextBrotherDyn; /* +0x4 */
    SECT_tdstListOfSOCharacters_* hPrevBrotherDyn; /* +0x8 */
    LST2_tdstAnchorToSECT_tdxHandleOfElementLstCharacterDyn* hFatherDyn; /* +0xc */
};

struct AGO3_SR_Scroll_ {
    float fFirstOffset; /* +0x0 */
    float fFinalOffset; /* +0x4 */
    float fAcceleration; /* +0x8 */
    unsigned int ulAcceleratorType; /* +0xc */
};

struct AGO3_SphericalRadiance : AGO3_Part {
    MTH3D_tdstVector_ m_P1; /* +0x30 */
    MTH3D_tdstVector_ m_P2; /* +0x3c */
    MTH3D_tdstVector_ m_Dir1; /* +0x48 */
    MTH3D_tdstVector_ m_Dir2; /* +0x54 */
    AGO3_SR_SpriteData m_a_stSprite[25]; /* +0x60 */
    AGO3_SR_Scroll_ m_a_stScroll[2]; /* +0x510 */
    float m_fCurrentTime; /* +0x530 */
    float m_fDuration; /* +0x534 */
    float m_fInverseOfDuration; /* +0x538 */
    float m_fFinalValue[2]; /* +0x53c */
    unsigned int m_ulNumRays; /* +0x544 */
    float m_fInnerRadius; /* +0x548 */
    float m_fOuterRadius; /* +0x54c */
    int m_bHalfSphere; /* +0x550 */
    unsigned int m_hHandleID; /* +0x554 */
    static int m_a_hHandle[10];
    AGO3_SphericalRadiance(void);
    void DesInit(void);
    void Display(GLD_tdstViewportAttributes_* hVp);
    void Process(void);
    void Init(MTH3D_tdstVector_* pPosition, MTH3D_tdstVector_* pDirection, GLI_tdstMaterial_* pMat1);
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

struct tdstPLA_DeformationLink_ {
    unsigned short wChannel1; /* +0x0 */
    unsigned short wBorder1; /* +0x2 */
    unsigned short wChannel2; /* +0x4 */
    unsigned short wBorder2; /* +0x6 */
};

struct tdstEventInTable_ {
    int p_xEvent; /* +0x0 */
    unsigned char ucTypeOfEvent; /* +0x4 */
    unsigned char ucPriority; /* +0x5 */
    unsigned char ucFirstCall; /* +0x6 */
    unsigned char ucPeriod; /* +0x7 */
    unsigned int u32SemaphoreId; /* +0x8 */
};

struct AGO3_TurningFistSmoke : AGO3_Part {
    float m_fMainSize; /* +0x30 */
    unsigned int m_ulFist; /* +0x34 */
    unsigned int m_a_ulNbAGOs[2]; /* +0x38 */
    unsigned int m_a_ulFirstFree[2]; /* +0x40 */
    unsigned int m_a_ulFirstSet[2]; /* +0x48 */
    AGO3_TFS_SpriteData m_stSprite[2][50]; /* +0x50 */
    static AGO3_TurningFistSmoke* m_pAGO3_TFS_Object;
    static int m_bInProgress[2];
    static C_Vector m_a_stInitialSpriteDirection[2];
    static C_Vector m_a_stInitialSpritePosition[2];
    void Display(GLD_tdstViewportAttributes_* hVp);
    void Process(void);
    void Init(MTH3D_tdstVector_* pPosition, MTH3D_tdstVector_* pDirection, GLI_tdstMaterial_* pMat1, float fForwardSpeed);
    AGO3_TurningFistSmoke(void);
};

struct AGO3_ScrollMatUV : AGO3_Part {
    float m_fCurrentTime; /* +0x30 */
    float m_fDuration; /* +0x34 */
    float m_fInverseOfDuration; /* +0x38 */
    AGO3_SMUV_Scroll_ m_a_stScroll[2]; /* +0x3c */
    void Display(GLD_tdstViewportAttributes_* hVp);
    void Process(void);
    void DesInit(void);
    void Init(MTH3D_tdstVector_* pPosition, MTH3D_tdstVector_* pDirection, GLI_tdstMaterial_* pMat1, float fDuration);
};

struct stPOINT {
    int x; /* +0x0 */
    int y; /* +0x4 */
};

struct AGO3_Target : AGO3_Part {
    float m_fSize; /* +0x30 */
    float m_fOrientation; /* +0x34 */
    void Display(GLD_tdstViewportAttributes_* hVp);
    void Process(void);
    void Init(MTH3D_tdstVector_* pPosition, MTH3D_tdstVector_* pDirection, GLI_tdstMaterial_* pMat1, float fParameter);
};

struct AGO3_Snowboard_SnowEffect : AGO3_Part {
    float m_fWidth; /* +0x30 */
    float m_fLength; /* +0x34 */
    float m_fMaxVerticalAngle; /* +0x38 */
    GLI_tdstMaterial_* m_pSnowParticleMat; /* +0x3c */
    MTH3D_tdstVector_ m_stDirection; /* +0x40 */
    MTH3D_tdstVector_ m_stDistanceVect; /* +0x4c */
    unsigned int m_dwEffectID; /* +0x58 */
    float m_fDistanceBelowSurf; /* +0x5c */
    float m_fVerticalAngle; /* +0x60 */
    AGO3_SBS_tdstSnowPart_ m_a_stSnowParticle[64]; /* +0x64 */
    unsigned int m_dwNumSnowParts; /* +0x964 */
    unsigned int m_dwFirstFreePart; /* +0x968 */
    unsigned int m_dwFirstUsedPart; /* +0x96c */
    int m_bOnAir; /* +0x970 */
    float m_fParameter; /* +0x974 */
    float m_fSide; /* +0x978 */
    MTH3D_tdstVector_ m_stLastPosition; /* +0x97c */
    int m_bFirstInit; /* +0x988 */
    float m_fDistance; /* +0x98c */
    float m_fVPosition; /* +0x990 */
    float m_fUPosition; /* +0x994 */
    void Display(GLD_tdstViewportAttributes_* hVp);
    void Process(void);
    void GeneratePartsOnLanding(void);
    void GeneratePartsOnAir(void);
    void GeneratePartsOnGround(void);
    void Init(MTH3D_tdstVector_* p_stPosition, MTH3D_tdstVector_* p_stDirection, GLI_tdstMaterial_* pMat1, float fParameter);
    static int m_hHandle;
    void DesInit(void);
    AGO3_Snowboard_SnowEffect(void);
};

struct CINE_Manager_ {
    LST2_tdstAnchorToCINE_tdxHandleToCineDyn hCineList; /* +0x0 */
    MAT_tdstTransformation_ gp_stFixedCameraMatrix; /* +0x10 */
    HIE_tdstSuperObject_* gp_stSPOHandleCamera; /* +0x70 */
};

struct LST2_tdstAnchorToWP_tdhGraphNodeDyn {
    WP_tdstGraphNode_* hFirstElementDyn; /* +0x0 */
    WP_tdstGraphNode_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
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

struct GEO_tdstDoubledIndex_ {
    short a2_xIndex[2]; /* +0x0 */
};

struct tdstGraphChainedListNode_ {
    WP_tdstGraph_* GraphChainedListNodeInfo; /* +0x0 */
    tdstGraphChainedListNode_* p_NextGraphChainedListNode; /* +0x4 */
};

struct tdstEvent_ {
    tdstEventInTable_* p_stfEventInTBL; /* +0x0 */
    unsigned short usEventNumberInTBL; /* +0x4 */
    unsigned short uwFrameNumber; /* +0x6 */
    unsigned short uwChannelNumber; /* +0x8 */
    unsigned short uwIsLocalized; /* +0xa */
};

struct stMorphData {
    unsigned short uwChannelNumber; /* +0x0 */
    unsigned short uwFrameNumber; /* +0x2 */
    unsigned char ucNbTarget; /* +0x4 */
    unsigned char ucAlign[3]; /* +0x5 */
    short a_xIndexTargetMT[10]; /* +0x8 */
    unsigned char a_ucMorphingAmountMT[10]; /* +0x1c */
};

struct AGO3_GrowingFireBall : AGO3_GrowingUVAnimatedFireBall {
    void Display(GLD_tdstViewportAttributes_* hVp);
};

struct tdstLanguageStructure_ {
    char szLanguageCode[20]; /* +0x0 */
    char szLanguageText[20]; /* +0x14 */
};

struct GMT_tdstCollideMaterial_ {
    short wTypeOfZone; /* +0x0 */
    unsigned short xIdentifier; /* +0x2 */
    MTH3D_tdstVector_ stDirection; /* +0x4 */
    float xCoeff; /* +0x10 */
    unsigned short wTypeForAi; /* +0x14 */
};

struct GMT_tdstGameMaterial_ {
    int hSoundMaterial; /* +0x0 */
    GMT_tdstCollideMaterial_* hCollideMaterial; /* +0x4 */
};

struct GLD_tdstDeviceAttributes_ {
    unsigned int dwHeight; /* +0x0 */
    unsigned int dwWidth; /* +0x4 */
    float xPixelDimensionX; /* +0x8 */
    float xPixelDimensionY; /* +0xc */
    int p_cVirtualScreen; /* +0x10 */
    int lPitch; /* +0x14 */
    int p_sZBuffer; /* +0x18 */
    unsigned int dwFullScreenModeX; /* +0x1c */
    unsigned int dwFullScreenModeY; /* +0x20 */
    unsigned int dwFullScreenModeBpp; /* +0x24 */
    int hFullScreenModeWnd; /* +0x28 */
    int hNormalModeWnd; /* +0x2c */
    int bFullScreen; /* +0x30 */
    unsigned int uiTypeDriver; /* +0x34 */
    stPOINT pClientOnPrimary; /* +0x38 */
    stRECT rtClientRect; /* +0x40 */
    stRECT rtWindowRect; /* +0x50 */
};

struct WP_tdstGraph_ {
    LST2_tdstAnchorToWP_tdhGraphNodeDyn m_hListOfNode; /* +0x0 */
};

extern "C" float AGO2_g_pfCosTable[512];
float* p_fCosTable = AGO2_g_pfCosTable;
unsigned int AGO3_g_Parts[2048];
extern "C" unsigned int AGO_g_PreviousCurrentFrame;
extern "C" tdstEngineStructure_ g_stEngineStructure;
unsigned int g_hLastAllocatedAGO3;
int g_bReInitAGO;
unsigned int g_dwAGOHandle;
unsigned int AGO_gProcessTrameCounter;
unsigned int g_ulNumberOfAgos3;
unsigned int AGO_g_WasDisplayedInMirror_DoNOT_Burry;
int AGO_g_WeirdAura;
float UpMul = 0.15f;
int AGO3_g_Impose_SUB_BlendingMode;
static int AGO3_C_WaveEnvelopedFistShape[51] =
{
    11, 28, 36, 44, 49, 53, 56, 58, 60, 61, 62, 63, 63, 63, 63, 63, 62,
    60, 59, 57, 54, 51, 47, 43, 40, 36, 32, 29, 26, 23, 20, 17, 15, 14,
    12, 10, 9, 8, 7, 7, 6, 4, 4, 3, 3, 2, 2, 1, 1, 0, 0
};
static int AGO3_C_HUShape[25] =
{
    20, 20, 21, 22, 23, 25, 27, 29, 31, 33, 36, 40, 42,
    45, 48, 53, 57, 62, 67, 74, 80, 87, 95, 106, 118
};

extern "C" void GLI_xSetMaterialTextureDecalage(GLI_tdstMaterial_* hMaterial, float fUSpeed, float fVSpeed, int unused, int bSwitch);
extern "C" unsigned int AGO2_MEM_Alloc(unsigned int Size);
extern "C" void AGO_Define_OrthogonalVectors(MTH3D_tdstVector_* p_stDirection, MTH3D_tdstVector_* p_stVector1, MTH3D_tdstVector_* p_stVector2);
extern "C" char* AGO2_MEM_GetPointerFromHandle(unsigned int Handle);
extern "C" void GLI_vEndWorldSprites(void);
extern "C" void GLI_vDrawWorldQuadWithUVsAndFade(GLD_tdstViewportAttributes_* hVp, MTH3D_tdstVector_* p_stP1, MTH3D_tdstVector_* p_stP2, MTH3D_tdstVector_* p_stP3, MTH3D_tdstVector_* p_stP4, float fU0, float fV0, float fU1, float fV1, GLI_tdstMaterial_* hMaterial, float fAlpha, float fFade);
struct _Toby_Part_;
struct _Toby_ {
    unsigned int NbAllocatedSegments; /* +0x0 */
    unsigned int NbActualSegments; /* +0x4 */
    float fTransparency; /* +0x8 */
    _Toby_Part_* pSegments; /* +0xc */
};
extern "C" int Toby_g_Container;
extern "C" GLI_tdstMaterial_* AGO_g_TobyMaterial;
extern "C" unsigned char bIsInitAllDone;
extern "C" void HMU_fn_vFree(void** p_vPointer, unsigned char bTempMalloc);
extern "C" void* memset(void* _pDst, int _iValue, unsigned int _ulSize);
extern "C" float GLI_vGetGlobalAlpha(void);
extern "C" int SCT_g_DrawingMirrored;
extern "C" GLI_tdstTexture_* GLI_xRefreshAnimatedTextureIfNeeded(GLI_tdstMaterial_* hVisualMaterial);
extern "C" void GLI_vDrawWorldSemiLookatSprite(MTH3D_tdstVector_* param0, MTH3D_tdstVector_* a3_fPosition2, GLI_tdstMaterial_* pMaterial, int param3, float fSizeX, float fParam5, int bFade, float Alpha1, float Alpha2);
extern "C" int GLI_vDrawWorldSpriteWithUVsOrientedOpt(MTH3D_tdstVector_* param0, GLI_tdstMaterial_* hVisualMaterial, float SizeX, float SizeY, float U1, float V1, float U2, float V2, GLD_tdstViewportAttributes_* _p_stViewport, unsigned int AnimTime, float fAngle);
extern "C" int GLI_vDrawWorldSpriteWithUVsOpt(MTH3D_tdstVector_* param0, GLI_tdstMaterial_* hVisualMaterial, float SizeX, float SizeY, float U1, float V1, float U2, float V2, GLD_tdstViewportAttributes_* _p_stViewport, unsigned int AnimTime);
extern "C" void GLI_vDrawWorldQuadWithUVsAndAlpha(GLD_tdstViewportAttributes_* hVp, float* x1, float* x2, float* x3, float* x4, float U1, float V1, float U2, float V2, float fAlpha1, float fAlpha2, float fAlpha3, float fAlpha4, GLI_tdstMaterial_* pMaterial);
extern "C" void GLI_vDraw2DSpriteWithPercentAndUVs(GLD_tdstViewportAttributes_* _p_stViewport, float XMin, float YMin, float XMax, float YMax, float u1, float u2, float v1, float v2, GLI_tdstMaterial_* hMaterial);
extern "C" void GLI_v_CalculateVectorsFor3DRain(MAT_tdstTransformation_* pInvertedCam, float* pDirection, float sx, float sy);
extern "C" MTH3D_tdstVector_ GLI_g_stXVect;
extern "C" MTH3D_tdstVector_ GLI_g_stYVect;
extern "C" float g_ffFrameTime;
extern "C" char AGO_bPrevAGOWasExtraParam;
extern "C" int AGO_gExtraMaterial;
extern "C" float AGO_gExtraFloatParameter;
extern "C" float AGO_gExtraParameter1[3];
extern "C" float AGO_gExtraParameter2[3];
extern "C" void GLI_vSetGlobalAlpha(float Alpha);
extern "C" void GLI_vDrawWorldOrthoPlanarOrientedSprite(float* param0, void* pMaterial, float fscaleX, float fscaleY, GLD_tdstViewportAttributes_* _p_stViewport, MTH3D_tdstVector_* p_stV1, MTH3D_tdstVector_* p_stV2, float fAngle);
extern "C" void GLI_xGetMaterialTextureScrollingCoef(GLI_tdstMaterial_* hMaterial, int lUnused, int* p_bSwitch, float* p_fUSpeed, float* p_fVSpeed);
extern "C" char* FON_fn_szGetTextPointerForHandle(int hString);
extern "C" void TXT_vAfficheSimpleWithColor(GLD_tdstViewportAttributes_* stVpt, char* String, float x, float y, float z, unsigned int ulTextColor);
extern "C" void TXT_fn_fComputePixelLengthOfString(char* _szText, float* W, float* H);
extern "C" void TXT_vReinitStates(void);
extern "C" int sprintf(char* s, const char* format, ...);
extern "C" void AGO_vAddParticle(unsigned int PartType, MTH3D_tdstVector_* p_stPosition, MTH3D_tdstVector_* p_stDirection, void* hVisualMaterial, float parameter);
extern "C" GLD_tdstViewportAttributes_* g_p_stVpt;
extern "C" _tdstBinarizedDataForMenu g_aBinDataForMenu[105];
extern "C" int GLD_bGetDeviceAttributes(short hDev, GLD_tdstDeviceAttributes_* pstDevAttrib);
extern "C" int rand(void);
extern "C" void sceVu0Normalize(void* pDest, void* pSrc);
extern "C" void GLI_xGetCameraMatrix(GLI_tdstCamera_* p_stCam, MAT_tdstTransformation_* p_stMatrix);
extern "C" void AGO_GetMainCharacterPosition(MTH3D_tdstVector_* pPos);
extern "C" void AGO_Define_OrthogonalVectorsV1Flat(MTH3D_tdstVector_* p_stDirection, MTH3D_tdstVector_* p_stV1, MTH3D_tdstVector_* p_stV2);
extern "C" void fn_vTurnMatrixX(MAT_tdstTransformation_* _p_stMatrix, float _xAngle);
extern "C" void fn_vTurnMatrixZ(MAT_tdstTransformation_* _p_stMatrix, float _xAngle);
extern "C" void GLI_vDrawWorldQuadWithUVsOpt(GLD_tdstViewportAttributes_* param0, float* x1, float* x2, float* x3, float* x4, float U1, float V1, float U2, float V2, GLI_tdstMaterial_* pMaterial);
extern "C" void MAT_fn_vInitTransformationAndType(MAT_tdstTransformation_* _hTransform, MAT_tdeTranformationType_ _eType, MTH3D_tdstVector_* _p_stI, MTH3D_tdstVector_* _p_stJ, MTH3D_tdstVector_* _p_stK, MTH3D_tdstVector_* _p_stTranslation);
extern "C" void MAT_fn_vInvert(MAT_tdstTransformation_* _p_stDest, MAT_tdstTransformation_* _p_stSrc);
extern "C" int GLI_vDrawWorldSpriteColor(MTH3D_tdstVector_* pPosition, GLI_tdstMaterial_* pMaterial, float SizeX, float SizeY, GLD_tdstViewportAttributes_* _p_stViewport, unsigned int AnimTime, unsigned int ulColor);
extern "C" int GLI_vDrawWorldOrthoPlanarSpriteColor(MTH3D_tdstVector_* param0, GLI_tdstMaterial_* hVisualMaterial, float SizeX, float SizeY, GLD_tdstViewportAttributes_* _p_stViewport, unsigned int AnimTime, MTH3D_tdstVector_* p_stV1, MTH3D_tdstVector_* p_stV2, unsigned int ulColor);
extern "C" float acosf(float x);
extern "C" float fabsf(float x);
extern "C" float cosf(float x);
extern "C" float sinf(float x);
/* sqrt.s has no C form under the baseline (MWCC calls sqrtf). */
inline float AGO3_SQRT(float x)
{
    float r;
    asm { sqrt.s r, x }
    return r;
}
/* R5900 accumulator ops have no C form under the baseline. */
inline float AGO3_M_xDot3(float a, float b, float c, float d, float e, float f)
{
    float r;
    asm { mula.s a, b }
    asm { madda.s c, d }
    asm { madd.s r, e, f }
    return r;
}
#define AGO3_M_xRand(xMin, xMax) ((xMin) + ((xMax) - (xMin)) * (float)rand() / 2147483648.0f)
extern "C" void GLI_vEnableDepthTest(void);
extern "C" void GLI_vDisableDepthTest(void);
extern "C" int GLI_g_UseAlphaTest;
extern "C" int GLI_vDrawWorldOrthoPlanarSprite(MTH3D_tdstVector_* p_stPosition, GLI_tdstMaterial_* hVisualMaterial, float SizeX, float SizeY, GLD_tdstViewportAttributes_* p_stViewport, unsigned int AnimTime, MTH3D_tdstVector_* p_stV1, MTH3D_tdstVector_* p_stV2);
extern "C" int GLI_vDrawWorldSpriteOpt(MTH3D_tdstVector_* Pos, GLI_tdstMaterial_* Material, float SizeX, float SizeY, GLD_tdstViewportAttributes_* viewport, int AnimTime);
extern "C" void GLI_vDrawWorldSemiLookatSpriteWithUVs(MTH3D_tdstVector_* p_stPosition, MTH3D_tdstVector_* p_stDirection, GLI_tdstMaterial_* hMaterial, GLD_tdstViewportAttributes_* hVp, float fSize, float fU0, float fV0, float fU1, float fV1);
extern "C" void sceVu0CopyVector(void* pDest, void* pSrc);
extern "C" void sceVu0ScaleVectorXYZ(void* pDest, void* pSrc, float fScale);
extern "C" void sceVu0AddVector(void* pDest, void* pSrc, void* pAdd);

/* Debug signature rejected: type-record data leaked into it. */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 51
 *   +0x0010 -> line 54
 *   +0x001c -> line 56
 *   +0x0024 -> line 58
 *   +0x0078 -> line 59
 *   +0x0088 -> line 60
 *   +0x0094 -> line 63
 *   +0x0098 -> line 64
 *   +0x009c -> line 65
 *   +0x00a0 -> line 66
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
extern "C" void Toby_DestroyAll(void);
extern "C" void AGO3_ReInit(unsigned int dwHandle, unsigned int dwPartNumber, MTH3D_tdstVector_* pPosition, MTH3D_tdstVector_* pDirection, GLI_tdstMaterial_* pMat1, float fParameter);
extern "C" void AGO3_vKill(int iHandle);
extern "C" unsigned int AGO3_dwGetLastHandle(void);
extern "C" void AGO3_vAddPart(unsigned int PartNumber, MTH3D_tdstVector_* pPosition, MTH3D_tdstVector_* pDirection, GLI_tdstMaterial_* pMat1, float fParam1, float fParam2, MTH3D_tdstVector_* V1, MTH3D_tdstVector_* V2, MTH3D_tdstVector_* V3);
extern "C" void AGO3_DisplayTransitionMessage(GLD_tdstViewportAttributes_* hVp);
extern "C" void AGO3_DisplayDigitalScore(GLD_tdstViewportAttributes_* hVp);
extern "C" void AGO3_vBurryDiedParts(void);
extern "C" void AGO3_vDisplayAll(GLD_tdstViewportAttributes_* hVp);
extern "C" void AGO3_vProcessAll(void);
extern "C" void AGO3_vInit(void);

int AGO3_LinkChainComputing::m_hHandle;

/* The retail AGO3_vAddPart has C linkage and nine parameters: the debug
 * definition record only lists the referenced ones, but the target ABI shows
 * seven integer/pointer arguments (a0-a3, t0-t2) and two float arguments
 * (f12, f13). */
extern "C" void AGO3_vAddPart(unsigned int PartNumber, MTH3D_tdstVector_* pPosition, MTH3D_tdstVector_* pDirection, GLI_tdstMaterial_* pMat1, float fParam1, float fParam2, MTH3D_tdstVector_* V1, MTH3D_tdstVector_* V2, MTH3D_tdstVector_* V3);

extern unsigned int AGO_G_CurrentVU1Frame;

int AGO3_FistSmoke::m_hHandle;

AGO3_TurningFistSmoke* AGO3_TurningFistSmoke::m_pAGO3_TFS_Object;
int AGO3_TurningFistSmoke::m_bInProgress[2] = { 0, 0 };
C_Vector AGO3_TurningFistSmoke::m_a_stInitialSpriteDirection[2];
C_Vector AGO3_TurningFistSmoke::m_a_stInitialSpritePosition[2];

int AGO3_WaveEnvelopedFist2::m_hHandle;
MTH3D_tdstVector_ AGO3_Chain::m_stLastPosition;

int AGO3_WaveEnvelopedFist::m_hHandle;

/* This caller preserves the viewport/time arguments omitted from the callee's debug definition. */
extern "C" int GLI_vDrawWorldSpriteOpt(MTH3D_tdstVector_* Pos, GLI_tdstMaterial_* Material, float SizeX, float SizeY, GLD_tdstViewportAttributes_* viewport, int AnimTime);

int AGO3_Transition::m_hHandle;

int AGO3_Snowboard_SnowEffect::m_hHandle;

int AGO3_SwirlingBubbles::m_hHandle;

float AGO3_ScoreDisplay::m_a_fUV[12][2] =
{
    { 0.5f, 0.8333334f }, { 0.5f, 0.6666667f }, { 0.5f, 0.5f }, { 0.5f, 0.33333334f }, { 0.5f, 0.16666667f }, { 0.5f, 0.0f },
    { 0.0f, 0.8333334f }, { 0.0f, 0.6666667f }, { 0.0f, 0.5f }, { 0.0f, 0.33333334f }, { 0.0f, 0.16666667f }, { 0.0f, 0.0f }
};


const float AGO3_ScoreDisplay::m_a_fSize[2] = { 0.5f, 0.16666667f };

int AGO3_ScoreDisplay::m_a_dwScore[12] = { -1, 10, 30, 100, 250, 1500, -2, 20, 60, 200, 500, 3000 };

float AGO3_LightExplosion::m_a_fCloudExpansionTrajectory1[10] = { 0.28079998f, 0.43199998f, 0.5832f, 0.6696f, 0.7128f, 0.7344f, 0.7559999f, 0.7559999f, 0.77760005f, 0.77760005f };
float AGO3_LightExplosion::m_a_fCloudExpansionTrajectory2[10] = { 0.072000004f, 0.1728f, 0.36f, 0.47520006f, 0.7056f, 0.84959996f, 0.9504001f, 1.008f, 1.0368001f, 1.0224f };
float AGO3_LightExplosion::m_a_fAnimatedCloud[12][4] =
{
    { 0.0f, 0.75f, 0.25f, 1.0f }, { 0.25f, 0.75f, 0.5f, 1.0f }, { 0.5f, 0.75f, 0.75f, 1.0f }, { 0.75f, 0.75f, 1.0f, 1.0f },
    { 0.0f, 0.5f, 0.25f, 0.75f }, { 0.25f, 0.5f, 0.5f, 0.75f }, { 0.5f, 0.5f, 0.75f, 0.75f }, { 0.75f, 0.5f, 1.0f, 0.75f },
    { 0.0f, 0.25f, 0.25f, 0.5f }, { 0.25f, 0.25f, 0.5f, 0.5f }, { 0.5f, 0.25f, 0.75f, 0.5f }, { 0.75f, 0.25f, 1.0f, 0.5f }
};
float AGO3_LightExplosion::m_a_fParticleID[4][4] =
{
    { 0.0f, 0.0f, 0.25f, 0.25f }, { 0.25f, 0.0f, 0.5f, 0.25f }, { 0.5f, 0.0f, 0.75f, 0.25f }, { 0.75f, 0.0f, 1.0f, 0.25f }
};

int AGO3_SphericalRadiance::m_a_hHandle[10] = { 0 };

int AGO3_DigitalScoreDisplay::m_a_hHandle[2] = { 0, 0 };
int AGO3_DigitalScoreDisplay::m_bVisible[2] = { 1, 0 };
float AGO3_DigitalScoreDisplay::m_fSpinningTime[2] = { 0.0f, 0.0f };
float AGO3_DigitalScoreDisplay::m_fSpinningBaseTime[2] = { 0.0f, 0.0f };
float AGO3_DigitalScoreDisplay::m_a_fScoreToAdd[2] = { 0.0f, 0.0f };
float AGO3_DigitalScoreDisplay::m_a_fScoreToAddPerSec[2] = { 0.0f, 0.0f };
float AGO3_DigitalScoreDisplay::m_a_fScoreContainer[12] = { 0.0f, 0.0f, 0.890625f, 0.3203125f, 0.0f, 0.3359375f, 0.875f, 0.4921875f, 0.0f, 0.515625f, 0.875f, 0.671875f };
float AGO3_DigitalScoreDisplay::m_a_fDigitXY[2][5][2] =
{
    { { 0.625f, 0.0703125f }, { 0.484375f, 0.0703125f }, { 0.3515625f, 0.0703125f }, { 0.2109375f, 0.0703125f }, { 0.0703125f, 0.0703125f } },
    { { 0.7109375f, 0.0234375f }, { 0.6015625f, 0.0234375f }, { 0.5f, 0.0234375f }, { 0.390625f, 0.0234375f }, { 0.0f, 0.0f } }
};
float AGO3_DigitalScoreDisplay::m_a_fDigitSizeOnContainer[4] = { 0.140625f, 0.171875f, 0.1015625f, 0.1171875f };
float AGO3_DigitalScoreDisplay::m_a_fGlowing[4] = { 0.0f, 0.71875f, 0.890625f, 0.9921875f };
const float AGO3_DigitalScoreDisplay::m_a_fDigitSize[2] = { 0.0859375f, 0.0859375f };
float AGO3_DigitalScoreDisplay::m_a_fDigitUV[10][2] =
{
    { 0.9140625f, 0.84375f }, { 0.9140625f, 0.75f }, { 0.9140625f, 0.65625f }, { 0.9140625f, 0.5625f }, { 0.9140625f, 0.46875f },
    { 0.9140625f, 0.375f }, { 0.9140625f, 0.28125f }, { 0.9140625f, 0.1875f }, { 0.9140625f, 0.09375f }, { 0.9140625f, 0.0f }
};
const unsigned int AGO3_DigitalScoreDisplay::m_a_dwNumDigits[2] = { 5, 4 };
float AGO3_DigitalScoreDisplay::m_a_fVibrationDisplacement[2] = { 0.0f, 0.0f };
const float AGO3_DigitalScoreDisplay::m_fHeightDifference[1] = { 0.0f };
unsigned int AGO3_DigitalScoreDisplay::m_dwComboID = 1;
float AGO3_DigitalScoreDisplay::m_a_fVibrationDelay[2] = { 2.0f, 4.0f };
float AGO3_DigitalScoreDisplay::m_a_fVibrationFrequency[4] = { 0.0f, 0.06666667f, 0.06666667f, 0.06666667f };
float AGO3_DigitalScoreDisplay::m_a_fVibrationRange[4] = { 0.0f, 0.5f, 0.7f, 1.0f };

char AGO3_Transition::m_szThreeDots[4] = "...";

/* Originally emitted under Action.c, but this C++ member must be compiled
 * in the translation unit that declares AGO3_ScrollMatUV. */
void AGO3_ScrollMatUV::Display(GLD_tdstViewportAttributes_* hVp)
{
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 2757–2760 */
/* addr: 0x001f9f50  size: 28 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 2757
 *   +0x0010 -> line 2759
 *   +0x0014 -> line 2760
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_Chain::Process(void)
{
    if (AGO_G_CurrentVU1Frame == 2)
        ((AGO3_Part*)this)->m_Finished = 1;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 2944–2944 */
/* addr: 0x001f9f40  size: 8 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 2944
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
int AGO3_HurricaneUpper::Kill_Enabled(void)
{
    return 0;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 3571–3571 */
/* addr: 0x001f9f30  size: 16 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 3571
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_SwirlingBubbles::DesInit(void)
{
    m_hHandle = 0;
    ((AGO3_Part*)this)->m_Finished = 1;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 4346–4346 */
/* addr: 0x001f9f20  size: 12 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 4346
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_LightExplosion::DesInit(void)
{
    ((AGO3_Part*)this)->m_Finished = 1;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 4955–4955 */
/* addr: 0x001f9f10  size: 8 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 4955
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_DigitalScoreDisplay::Display(GLD_tdstViewportAttributes_* hVp)
{
    /* TODO: decompile from asm/... */
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 5865–5865 */
/* addr: 0x001f9f00  size: 16 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 5865
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_Snowboard_SnowEffect::DesInit(void)
{
    m_hHandle = 0;
    ((AGO3_Part*)this)->m_Finished = 1;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 6810–6810 */
/* addr: 0x001f9ef0  size: 12 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 6810
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_OrientedTarget::DesInit(void)
{
    ((AGO3_Part*)this)->m_Finished = 1;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 7047–7047 */
/* addr: 0x001f9ee0  size: 8 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 7047
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_Transition::Display(GLD_tdstViewportAttributes_* hVp)
{
    /* TODO: decompile from asm/... */
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 7045–7045 */
/* addr: 0x001f9ed0  size: 16 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 7045
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_Transition::DesInit(void)
{
    m_hHandle = 0;
    ((AGO3_Part*)this)->m_Finished = 1;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 191–197 */
/* addr: 0x001f9e20  size: 172 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 191
 *   +0x0018 -> line 192
 *   +0x0080 -> line 193
 *   +0x0094 -> line 197
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_vInit(void)
{
    unsigned int i;
    AGO3_Part* pPart;

    for (i = 0; i < 2048; i++)
    {
        if (AGO3_g_Parts[i])
        {
            pPart = (AGO3_Part*)AGO2_MEM_GetPointerFromHandle(AGO3_g_Parts[i]);
            if (pPart)
            {
                pPart->DesInit();
                AGO2_MEM_FreeFromHandle(AGO3_g_Parts[i]);
                AGO3_g_Parts[i] = 0;
                g_ulNumberOfAgos3--;
            }
        }
    }
    memset(AGO3_g_Parts, 0, sizeof(AGO3_g_Parts));
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 209–232 */
/* addr: 0x001f9db0  size: 112 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 209
 *   +0x0004 -> line 214
 *   +0x0008 -> line 209
 *   +0x0014 -> line 211
 *   +0x0018 -> line 214
 *   +0x0028 -> line 223
 *   +0x002c -> line 225
 *   +0x0038 -> line 228
 *   +0x0050 -> line 231
 *   +0x005c -> line 232
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_vProcessAll(void)
{
    unsigned int i;
    unsigned int* p = AGO3_g_Parts;

    if (AGO_g_PreviousCurrentFrame == g_stEngineStructure.stEngineTimer.ulCurrentTimerCount)
        return;
    for (i = 2048; i != 0; i--, p++)
    {
        if (*p)
            ((AGO3_Part*)AGO2_MEM_GetPointerFromHandle(*p))->Process();
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 238–263 */
/* addr: 0x001f9cf0  size: 180 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 238
 *   +0x0018 -> line 242
 *   +0x0024 -> line 244
 *   +0x002c -> line 246
 *   +0x0044 -> line 248
 *   +0x0060 -> line 249
 *   +0x0068 -> line 251
 *   +0x0078 -> line 253
 *   +0x0084 -> line 256
 *   +0x008c -> line 259
 *   +0x0090 -> line 262
 *   +0x0098 -> line 263
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_vDisplayAll(GLD_tdstViewportAttributes_* hVp)
{
    float xAlphaTemp;
    unsigned int i;

    xAlphaTemp = GLI_vGetGlobalAlpha();
    for (i = 0; i < 2048; i++)
    {
        if (AGO3_g_Parts[i])
        {
            ((AGO3_Part*)AGO2_MEM_GetPointerFromHandle(AGO3_g_Parts[i]))->Display(hVp);
            GLI_vSetGlobalAlpha(xAlphaTemp);
        }
    }
    if (SCT_g_DrawingMirrored)
        AGO_g_WasDisplayedInMirror_DoNOT_Burry = 1;
    else
        AGO_g_WasDisplayedInMirror_DoNOT_Burry = 0;
    GLI_vEndWorldSprites();
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 266–289 */
/* addr: 0x001f9c40  size: 168 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 266
 *   +0x0014 -> line 270
 *   +0x0020 -> line 275
 *   +0x0028 -> line 277
 *   +0x0040 -> line 279
 *   +0x0048 -> line 280
 *   +0x0054 -> line 282
 *   +0x0064 -> line 283
 *   +0x006c -> line 284
 *   +0x0070 -> line 285
 *   +0x007c -> line 287
 *   +0x0080 -> line 288
 *   +0x0090 -> line 289
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_vBurryDiedParts(void)
{
    AGO3_Part* pPart;
    unsigned int i;

    if (AGO_g_WasDisplayedInMirror_DoNOT_Burry)
        return;
    for (i = 0; i < 2048; i++)
    {
        if (AGO3_g_Parts[i])
        {
            pPart = (AGO3_Part*)AGO2_MEM_GetPointerFromHandle(AGO3_g_Parts[i]);
            if (pPart->m_Finished)
            {
                pPart->DesInit();
                AGO2_MEM_FreeFromHandle(AGO3_g_Parts[i]);
                AGO3_g_Parts[i] = 0;
                g_ulNumberOfAgos3--;
            }
        }
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 355–355 */
/* addr: 0x001f9c00  size: 36 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0008 -> line 355
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_Part::Display(GLD_tdstViewportAttributes_* hVp)
{
    GLI_vDrawWorldSpriteOpt((MTH3D_tdstVector_*)&m_Position, m_pMat1, 1.0f, 1.0f, hVp, 1);
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 361–362 */
/* addr: 0x001f9bf0  size: 12 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 361
 *   +0x0004 -> line 362
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_Part::Process(void)
{
    m_Finished = 1;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 395–426 */
/* addr: 0x001f99c0  size: 548 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 395
 *   +0x0004 -> line 402
 *   +0x0008 -> line 395
 *   +0x000c -> line 402
 *   +0x0010 -> line 395
 *   +0x0014 -> line 400
 *   +0x0018 -> line 395
 *   +0x001c -> line 402
 *   +0x0020 -> line 395
 *   +0x0038 -> line 400
 *   +0x0060 -> line 402
 *   +0x0094 -> line 403
 *   +0x00a4 -> line 406
 *   +0x00b4 -> line 407
 *   +0x00c0 -> line 409
 *   +0x00cc -> line 410
 *   +0x00d8 -> line 412
 *   +0x00e8 -> line 413
 *   +0x00f4 -> line 412
 *   +0x0108 -> line 414
 *   +0x0144 -> line 415
 *   +0x0184 -> line 416
 *   +0x01a0 -> line 417
 *   +0x01a4 -> line 416
 *   +0x01a8 -> line 418
 *   +0x01ac -> line 416
 *   +0x01c8 -> line 417
 *   +0x01cc -> line 418
 *   +0x01e0 -> line 419
 *   +0x01e8 -> line 422
 *   +0x01ec -> line 424
 *   +0x01f0 -> line 425
 *   +0x01f4 -> line 424
 *   +0x01fc -> line 425
 *   +0x0200 -> line 426
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_SimpleSparks::Init(MTH3D_tdstVector_* pPosition, GLI_tdstMaterial_* pMat1, MTH3D_tdstVector_* pParam, float fParameter)
{
    C_Vector* pVect;
    C_Vector* pWork;
    unsigned int i;
    m_Finished = 0; m_Position.Vector[0] = pPosition->xX; m_Position.Vector[1] = pPosition->xY; m_Position.Vector[2] = pPosition->xZ; m_Position.Vector[3] = 1.0f; m_pMat1 = pMat1; m_fCreationTime = g_ffFrameTime;
    m_NbParticles = (unsigned int)fParameter;
    if (m_NbParticles == 0)
        m_NbParticles = 1;
    m_hArray = AGO2_MEM_Alloc(m_NbParticles << 5);
    if (m_hArray)
    {
        pVect = (C_Vector*)AGO2_MEM_GetPointerFromHandle(m_hArray);
        for (i = 0; i < m_NbParticles; i++)
        {
            pVect[i << 1].Vector[0] = pPosition->xX;
            pVect[i << 1].Vector[1] = pPosition->xY;
            pVect[i << 1].Vector[2] = pPosition->xZ;
            pVect[i << 1].Vector[3] = 1.0f;
            pWork = &pVect[(i << 1) + 1];
            pWork->Vector[0] = AGO3_M_xRand(-1.0f, 1.0f);
            pWork->Vector[1] = AGO3_M_xRand(-1.0f, 1.0f);
            pWork->Vector[2] = AGO3_M_xRand(-1.0f, 1.0f);
            pWork->Vector[3] = 0.0f;
        }
    }
    else
    {
        m_Finished = 1;
    }
    m_fSize = 0.2f;
    m_fTransparency = 255.0f;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 429–435 */
/* addr: 0x001f9980  size: 56 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 429
 *   +0x0010 -> line 430
 *   +0x001c -> line 432
 *   +0x0024 -> line 433
 *   +0x0028 -> line 435
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_SimpleSparks::DesInit(void)
{
    if (m_hArray) {
        AGO2_MEM_FreeFromHandle(m_hArray);
        m_hArray = 0;
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 438–466 */
/* addr: 0x001f9830  size: 328 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 438
 *   +0x0020 -> line 443
 *   +0x002c -> line 445
 *   +0x0038 -> line 446
 *   +0x0044 -> line 448
 *   +0x005c -> line 449
 *   +0x006c -> line 450
 *   +0x0080 -> line 451
 *   +0x0094 -> line 452
 *   +0x0098 -> line 451
 *   +0x00a8 -> line 452
 *   +0x00b8 -> line 454
 *   +0x00c8 -> line 455
 *   +0x00cc -> line 454
 *   +0x00d4 -> line 455
 *   +0x00e4 -> line 457
 *   +0x00e8 -> line 458
 *   +0x00f0 -> line 461
 *   +0x0100 -> line 462
 *   +0x010c -> line 461
 *   +0x0114 -> line 462
 *   +0x0124 -> line 464
 *   +0x0128 -> line 466
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_SimpleSparks::Process(void)
{
    C_Vector* pVect;
    C_Vector VTemp;
    unsigned int i;

    if (m_hArray)
    {
        pVect = (C_Vector*)AGO2_MEM_GetPointerFromHandle(m_hArray);
        for (i = 0; i < m_NbParticles; i++)
        {
            sceVu0CopyVector(&VTemp, &pVect[(i << 1) + 1]);
            sceVu0ScaleVectorXYZ(&VTemp, &VTemp, g_fTimeDifference);
            sceVu0AddVector(&pVect[i << 1], &pVect[i << 1], &VTemp);
            ((MTH3D_tdstVector_*)&pVect[(i << 1) + 1])->xZ -= 9.81f * g_fTimeDifference;
        }
        m_fTransparency -= 255.0f * g_fTimeDifference;
        if (m_fTransparency <= 0.0f)
        {
            m_fTransparency = 0.0f;
            m_Finished = 1;
        }
        m_fSize -= 0.5f * g_fTimeDifference;
        if (m_fSize <= 0.01f)
        {
            m_fSize = 0.01f;
        }
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 469–482 */
/* addr: 0x001f9780  size: 168 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 469
 *   +0x0020 -> line 473
 *   +0x002c -> line 475
 *   +0x0034 -> line 477
 *   +0x0040 -> line 478
 *   +0x004c -> line 480
 *   +0x0070 -> line 481
 *   +0x0088 -> line 482
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_SimpleSparks::Display(GLD_tdstViewportAttributes_* hVp)
{
    C_Vector* pVect;
    unsigned int i;

    if (m_hArray)
    {
        pVect = (C_Vector*)AGO2_MEM_GetPointerFromHandle(m_hArray);
        GLI_vSetGlobalAlpha(m_fTransparency);
        for (i = 0; i < m_NbParticles; i++)
            GLI_vDrawWorldSpriteOpt((MTH3D_tdstVector_*)&pVect[i << 1], m_pMat1, m_fSize, m_fSize, hVp, 1);
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 560–573 */
/* addr: 0x001f96f0  size: 144 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 560
 *   +0x0008 -> line 561
 *   +0x000c -> line 560
 *   +0x0010 -> line 561
 *   +0x0020 -> line 563
 *   +0x0024 -> line 564
 *   +0x002c -> line 569
 *   +0x0030 -> line 568
 *   +0x0034 -> line 569
 *   +0x003c -> line 568
 *   +0x0040 -> line 570
 *   +0x0048 -> line 568
 *   +0x0054 -> line 570
 *   +0x005c -> line 569
 *   +0x0064 -> line 570
 *   +0x006c -> line 569
 *   +0x0070 -> line 570
 *   +0x0078 -> line 569
 *   +0x007c -> line 570
 *   +0x0080 -> line 569
 *   +0x0084 -> line 570
 *   +0x0088 -> line 573
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_GrowingUVAnimatedFireBall::Process(void)
{
    int CurrentFrame;
    float TotalTime;

    TotalTime = g_ffFrameTime - m_fCreationTime;
    if (TotalTime >= m_fAnimationTime)
    {
        m_Finished = 1;
        return;
    }
    CurrentFrame = (int)(TotalTime * (16.0f / m_fAnimationTime));
    m_fCurrentU = 0.25f * (float)(CurrentFrame & 3);
    m_fCurrentV = 1.0f + -0.25f * (float)(CurrentFrame >> 2);
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 578–600 */
/* addr: 0x001f95d0  size: 284 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 578
 *   +0x000c -> line 583
 *   +0x0014 -> line 584
 *   +0x0018 -> line 583
 *   +0x001c -> line 584
 *   +0x002c -> line 586
 *   +0x0030 -> line 587
 *   +0x0038 -> line 591
 *   +0x003c -> line 592
 *   +0x0040 -> line 591
 *   +0x0044 -> line 595
 *   +0x0048 -> line 592
 *   +0x004c -> line 595
 *   +0x0050 -> line 591
 *   +0x0054 -> line 593
 *   +0x005c -> line 591
 *   +0x0068 -> line 593
 *   +0x0070 -> line 592
 *   +0x0078 -> line 593
 *   +0x0080 -> line 592
 *   +0x0084 -> line 593
 *   +0x008c -> line 592
 *   +0x0090 -> line 593
 *   +0x0094 -> line 592
 *   +0x0098 -> line 595
 *   +0x00a0 -> line 596
 *   +0x00bc -> line 597
 *   +0x00cc -> line 598
 *   +0x00d0 -> line 599
 *   +0x00d4 -> line 598
 *   +0x00d8 -> line 599
 *   +0x00dc -> line 598
 *   +0x00e4 -> line 599
 *   +0x00e8 -> line 598
 *   +0x00f8 -> line 599
 *   +0x010c -> line 600
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_GrowingUVAnimatedFireBallMoving::Process(void)
{
    C_Vector Temp;
    int CurrentFrame;
    float TotalTime;

    TotalTime = g_ffFrameTime - m_fCreationTime;
    if (TotalTime >= m_fAnimationTime)
    {
        m_Finished = 1;
        return;
    }
    CurrentFrame = (int)(TotalTime * (16.0f / m_fAnimationTime));
    m_fCurrentU = 0.25f * (float)(CurrentFrame & 3);
    m_fCurrentV = 1.0f + -0.25f * (float)(CurrentFrame >> 2);

    sceVu0CopyVector(&Temp, &m_Direction);
    sceVu0ScaleVectorXYZ(&Temp, &Temp, 8.0f * g_fTimeDifference);
    sceVu0AddVector(&m_Position, &m_Position, &Temp);
    m_Position.Vector[2] += UpMul * (g_ffFrameTime - m_fCreationTime);
    m_fSize += 0.7f * g_fTimeDifference;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 603–606 */
/* addr: 0x001f9550  size: 128 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 603
 *   +0x0004 -> line 604
 *   +0x0008 -> line 603
 *   +0x000c -> line 604
 *   +0x0010 -> line 603
 *   +0x001c -> line 604
 *   +0x0024 -> line 605
 *   +0x006c -> line 606
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_GrowingUVAnimatedFireBallMoving::Display(GLD_tdstViewportAttributes_* hVp)
{
    GLI_vSetGlobalAlpha(50.0f);
    GLI_vDrawWorldSpriteWithUVsOrientedOpt((MTH3D_tdstVector_*)&m_Position, m_pMat1, m_fSize, m_fSize, m_fCurrentU, m_fCurrentV, 0.25f + m_fCurrentU, -0.25f + m_fCurrentV, hVp, 1, g_ffFrameTime * m_fAngleSpeed);
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 610–614 */
/* addr: 0x001f94d0  size: 128 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 610
 *   +0x0004 -> line 611
 *   +0x0008 -> line 610
 *   +0x000c -> line 611
 *   +0x0010 -> line 610
 *   +0x001c -> line 611
 *   +0x0024 -> line 613
 *   +0x006c -> line 614
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_GrowingUVAnimatedFireBall::Display(GLD_tdstViewportAttributes_* hVp)
{
    GLI_vSetGlobalAlpha(50.0f);
    GLI_vDrawWorldSpriteWithUVsOrientedOpt((MTH3D_tdstVector_*)&m_Position, m_pMat1, m_fSize, m_fSize, m_fCurrentU, m_fCurrentV, 0.25f + m_fCurrentU, -0.25f + m_fCurrentV, hVp, 1, g_ffFrameTime * m_fAngleSpeed);
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 617–621 */
/* addr: 0x001f9450  size: 116 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 617
 *   +0x0004 -> line 618
 *   +0x0008 -> line 617
 *   +0x000c -> line 618
 *   +0x0010 -> line 617
 *   +0x001c -> line 618
 *   +0x0024 -> line 620
 *   +0x0060 -> line 621
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_GrowingFireBall::Display(GLD_tdstViewportAttributes_* hVp)
{
    GLI_vSetGlobalAlpha(255.0f);
    GLI_vDrawWorldSpriteWithUVsOrientedOpt((MTH3D_tdstVector_*)&m_Position, m_pMat1, m_fSize, m_fSize, 0.0f, 0.0f, 1.0f, 1.0f, hVp, 1, g_ffFrameTime * m_fAngleSpeed);
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 666–669 */
/* addr: 0x001f9430  size: 28 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 666
 *   +0x0010 -> line 668
 *   +0x0014 -> line 669
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_Target::Process(void)
{
    if (AGO_G_CurrentVU1Frame == 2)
        ((AGO3_Part*)this)->m_Finished = 1;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 686–710 */
/* addr: 0x001f93a0  size: 144 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 686
 *   +0x0004 -> line 689
 *   +0x0008 -> line 686
 *   +0x000c -> line 689
 *   +0x0010 -> line 686
 *   +0x001c -> line 689
 *   +0x0024 -> line 691
 *   +0x002c -> line 695
 *   +0x0074 -> line 708
 *   +0x007c -> line 710
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_Target::Display(GLD_tdstViewportAttributes_* hVp)
{
    GLI_vSetGlobalAlpha(255.0f);
    GLI_vDisableDepthTest();
    GLI_vDrawWorldSpriteWithUVsOrientedOpt((MTH3D_tdstVector_*)&m_Position, m_pMat1, m_fSize, m_fSize, 0.0f, 0.0f, 1.0f, 1.0f, hVp, 1, 5.0f * g_ffFrameTime * m_fOrientation);
    GLI_vEnableDepthTest();
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 748–784 */
/* addr: 0x001f9060  size: 820 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 748
 *   +0x0004 -> line 756
 *   +0x0008 -> line 748
 *   +0x001c -> line 760
 *   +0x0020 -> line 753
 *   +0x0024 -> line 762
 *   +0x0028 -> line 753
 *   +0x002c -> line 754
 *   +0x0034 -> line 755
 *   +0x003c -> line 756
 *   +0x0040 -> line 758
 *   +0x006c -> line 764
 *   +0x0088 -> line 766
 *   +0x00c8 -> line 767
 *   +0x0104 -> line 768
 *   +0x0140 -> line 769
 *   +0x014c -> line 771
 *   +0x018c -> line 772
 *   +0x01cc -> line 773
 *   +0x0210 -> line 776
 *   +0x0250 -> line 777
 *   +0x0290 -> line 778
 *   +0x02cc -> line 779
 *   +0x02e0 -> line 783
 *   +0x02e4 -> line 779
 *   +0x02f0 -> line 783
 *   +0x02f4 -> line 779
 *   +0x0310 -> line 780
 *   +0x0314 -> line 783
 *   +0x031c -> line 784
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_Smoke::Init(MTH3D_tdstVector_* pPosition, GLI_tdstMaterial_* pMat1, float fParameter)
{
    C_Vector Position;
    unsigned int i;
    AGO3Smoke_InternalData_* p;
    ((MTH3D_tdstVector_*)&Position)->xX = pPosition->xX;
    ((MTH3D_tdstVector_*)&Position)->xY = pPosition->xY;
    ((MTH3D_tdstVector_*)&Position)->xZ = pPosition->xZ;
    Position.Vector[3] = 1.0f;
    m_Finished = 0; m_Position.Vector[0] = pPosition->xX; m_Position.Vector[1] = pPosition->xY; m_Position.Vector[2] = pPosition->xZ; m_Position.Vector[3] = 1.0f; m_pMat1 = pMat1; m_fCreationTime = g_ffFrameTime;
    p = m_Sprites;
    for (i = 0; i < 8; i++)
    {
        p->Position.Vector[0] = pPosition->xX;
        p->Position.Vector[1] = pPosition->xY;
        p->Position.Vector[2] = pPosition->xZ;
        p->Position.Vector[3] = 1.0f;
        p->Position.Vector[0] += AGO3_M_xRand(-1.5f, 1.5f);
        p->Position.Vector[1] += AGO3_M_xRand(-1.5f, 1.5f);
        p->Position.Vector[2] += AGO3_M_xRand(-1.5f, 1.5f);
        rand();
        p->fTransparency = 40.0f;
        p->Direction.Vector[0] = AGO3_M_xRand(-1.5f, 1.5f);
        p->Direction.Vector[1] = AGO3_M_xRand(-1.5f, 1.5f);
        p->Direction.Vector[2] = AGO3_M_xRand(1.5f, 2.6f);
        p->Direction.Vector[3] = 0.0f;
        p->fRotationSpeed = AGO3_M_xRand(-3.0f, 3.0f);
        p->fCurrentAngle = AGO3_M_xRand(-6.0f, 6.0f);
        p->fSize = AGO3_M_xRand(0.75f, 1.5f);
        p->fAnimationSpeed = AGO3_M_xRand(25.0f, 40.0f);
        p->fCurrentAnimTime = 0.0f;
        p++;
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 787–820 */
/* addr: 0x001f8f40  size: 288 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 787
 *   +0x0018 -> line 793
 *   +0x001c -> line 787
 *   +0x0020 -> line 795
 *   +0x0024 -> line 787
 *   +0x0028 -> line 788
 *   +0x002c -> line 790
 *   +0x0034 -> line 797
 *   +0x0050 -> line 800
 *   +0x0058 -> line 803
 *   +0x0064 -> line 804
 *   +0x0074 -> line 805
 *   +0x0084 -> line 807
 *   +0x0094 -> line 810
 *   +0x009c -> line 807
 *   +0x00a4 -> line 808
 *   +0x00a8 -> line 810
 *   +0x00ac -> line 808
 *   +0x00b0 -> line 810
 *   +0x00b4 -> line 808
 *   +0x00c0 -> line 810
 *   +0x00cc -> line 811
 *   +0x00e0 -> line 814
 *   +0x00f0 -> line 816
 *   +0x00fc -> line 818
 *   +0x0100 -> line 820
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_Smoke::Process(void)
{
    C_Vector Direction;
    float Time;
    unsigned int NbFinished;
    unsigned int i;
    AGO3Smoke_InternalData_* p;

    NbFinished = 0;
    Time = g_fTimeDifference;
    p = m_Sprites;
    for (i = 0; i < 8; i++, p++)
    {
        if (p->fTransparency <= 0.0f)
        {
            NbFinished++;
            continue;
        }
        sceVu0CopyVector(&Direction, &p->Direction);
        sceVu0ScaleVectorXYZ(&Direction, &Direction, Time);
        sceVu0AddVector(&p->Position, &p->Position, &Direction);
        p->fTransparency -= 20.0f * Time;
        p->fCurrentAngle += Time * p->fRotationSpeed;
        p->fSize += 0.4f * Time;
        p->fCurrentAnimTime += p->fAnimationSpeed * Time;
    }
    if (NbFinished == 8)
        m_Finished = 1;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 823–851 */
/* addr: 0x001f8e50  size: 228 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 823
 *   +0x001c -> line 831
 *   +0x0024 -> line 833
 *   +0x0028 -> line 835
 *   +0x002c -> line 837
 *   +0x0048 -> line 839
 *   +0x0064 -> line 840
 *   +0x006c -> line 843
 *   +0x0070 -> line 842
 *   +0x0074 -> line 843
 *   +0x007c -> line 841
 *   +0x0080 -> line 843
 *   +0x0084 -> line 842
 *   +0x0088 -> line 843
 *   +0x00a0 -> line 846
 *   +0x00b0 -> line 848
 *   +0x00c0 -> line 850
 *   +0x00c8 -> line 851
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_Smoke::Display(GLD_tdstViewportAttributes_* hVp)
{
    float v2;
    float v1;
    float u2;
    float u1;
    unsigned int i;
    AGO3Smoke_InternalData_* p;
    GLI_vEndWorldSprites();
    p = m_Sprites;
    for (i = 0; i < 8; i++)
    {
        if (p->fTransparency > 0.0f)
        {
            GLI_vSetGlobalAlpha(p->fTransparency > 255.0f ? 255.0f : p->fTransparency);
            u1 = v2 = 0.0f;
            u2 = v1 = 1.0f;
            GLI_vDrawWorldSpriteWithUVsOrientedOpt((MTH3D_tdstVector_*)&p->Position, m_pMat1, p->fSize, p->fSize, u1, v1, u2, v2, hVp, 1, p->fCurrentAngle);
        }
        p++;
    }
    GLI_vSetGlobalAlpha(255.0f);
    GLI_vEndWorldSprites();
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 884–885 */
/* addr: 0x001f8e40  size: 12 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 884
 *   +0x0004 -> line 885
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_BeamWithUVs::Process(void)
{
    ((AGO3_Part*)this)->m_Finished = 1;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 888–898 */
/* addr: 0x001f8dd0  size: 100 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 888
 *   +0x0004 -> line 891
 *   +0x0008 -> line 888
 *   +0x000c -> line 891
 *   +0x0010 -> line 888
 *   +0x001c -> line 891
 *   +0x0024 -> line 894
 *   +0x0050 -> line 898
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_BeamWithUVs::Display(GLD_tdstViewportAttributes_* hVp)
{
    GLI_vSetGlobalAlpha(255.0f);
    GLI_vDrawWorldSemiLookatSpriteWithUVs((MTH3D_tdstVector_*)&m_Position, (MTH3D_tdstVector_*)&m_Direction, m_pMat1, hVp, m_fSize, 0.0f, 0.0f, 1.0f, m_fRepetition);
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 995–1000 */
/* addr: 0x001f8da0  size: 40 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 995
 *   +0x0004 -> line 999
 *   +0x0008 -> line 995
 *   +0x000c -> line 996
 *   +0x0014 -> line 997
 *   +0x001c -> line 998
 *   +0x0020 -> line 1000
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_WaveEnvelopedFist::DesInit(void)
{
    m_a_ulNbAGOs[0] = m_a_ulNbAGOs[1] = 0;
    m_a_ulFirstFree[0] = m_a_ulFirstFree[1] = 0;
    m_a_ulFirstSet[0] = m_a_ulFirstSet[1] = 0;
    m_hHandle = 0;
    ((AGO3_Part*)this)->m_Finished = 1;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 1004–1049 */
/* addr: 0x001f8bc0  size: 480 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 1004
 *   +0x0004 -> line 1007
 *   +0x0008 -> line 1004
 *   +0x0014 -> line 1007
 *   +0x0024 -> line 1009
 *   +0x0028 -> line 1011
 *   +0x0030 -> line 1012
 *   +0x0034 -> line 1014
 *   +0x0040 -> line 1016
 *   +0x0044 -> line 1014
 *   +0x0048 -> line 1016
 *   +0x004c -> line 1014
 *   +0x0050 -> line 1016
 *   +0x0054 -> line 1014
 *   +0x0068 -> line 1016
 *   +0x0074 -> line 1018
 *   +0x00a4 -> line 1027
 *   +0x00b4 -> line 1030
 *   +0x00b8 -> line 1027
 *   +0x00c4 -> line 1031
 *   +0x00c8 -> line 1030
 *   +0x00cc -> line 1027
 *   +0x00d0 -> line 1031
 *   +0x00e0 -> line 1030
 *   +0x00e4 -> line 1031
 *   +0x00e8 -> line 1027
 *   +0x00f4 -> line 1031
 *   +0x00fc -> line 1027
 *   +0x0100 -> line 1031
 *   +0x0108 -> line 1027
 *   +0x010c -> line 1036
 *   +0x0110 -> line 1027
 *   +0x0114 -> line 1031
 *   +0x0118 -> line 1027
 *   +0x011c -> line 1031
 *   +0x0174 -> line 1035
 *   +0x017c -> line 1042
 *   +0x0180 -> line 1036
 *   +0x0184 -> line 1042
 *   +0x0188 -> line 1037
 *   +0x0190 -> line 1038
 *   +0x0198 -> line 1039
 *   +0x01a0 -> line 1042
 *   +0x01a8 -> line 1044
 *   +0x01ac -> line 1046
 *   +0x01bc -> line 1047
 *   +0x01c8 -> line 1049
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_WaveEnvelopedFist::Init(MTH3D_tdstVector_* pPosition, MTH3D_tdstVector_* pDirection, GLI_tdstMaterial_* pMat1, float fColor)
{
    float fOneMinusColor;
    AGO3_WEF_SpriteData* pSpriteData;
    unsigned int ulFist;

    if (fColor < 0.0f)
    {
        ulFist = 1;
        fColor = -fColor;
    }
    else
        ulFist = 0;
    /* Word copy: retail moves the vector with lw/sw, not lwc1/swc1. */
    ((unsigned int*)&m_a_stPosition[ulFist])[0] = ((unsigned int*)pPosition)[0];
    ((unsigned int*)&m_a_stPosition[ulFist])[1] = ((unsigned int*)pPosition)[1];
    ((unsigned int*)&m_a_stPosition[ulFist])[2] = ((unsigned int*)pPosition)[2];
    if (m_a_ulNbAGOs[ulFist] == 0)
    {
        m_Finished = 0; m_Position.Vector[0] = pPosition->xX; m_Position.Vector[1] = pPosition->xY; m_Position.Vector[2] = pPosition->xZ; m_Position.Vector[3] = 1.0f; m_pMat1 = pMat1; m_fCreationTime = g_ffFrameTime;
    }
    pSpriteData = &m_stSprite[ulFist][m_a_ulFirstFree[ulFist]];
    fOneMinusColor = 1.0f - fColor;
    m_a_ulColor[ulFist] = 0xFF000000 |
                          ((150 - (int)(21.5f * fOneMinusColor)) << 16) |
                          ((150 - (int)(25.0f * fOneMinusColor + 59.0f * fColor)) << 8) |
                          (150 - (int)(92.5f * fColor));
    pSpriteData->fSize = m_fMainSize;
    pSpriteData->fTransparency = 300.0f;
    pSpriteData->stPosition.xX = pPosition->xX;
    pSpriteData->stPosition.xY = pPosition->xY;
    pSpriteData->stPosition.xZ = pPosition->xZ;
    AGO_Define_OrthogonalVectors(pDirection, &pSpriteData->stInitialPosition, &pSpriteData->stAdditionnalVector);
    pSpriteData->ulNbIntermediates = 0;
    m_a_ulFirstFree[ulFist] = (m_a_ulFirstFree[ulFist] + 1) & 63;
    m_a_ulNbAGOs[ulFist]++;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 1053–1142 */
/* addr: 0x001f8880  size: 832 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 1053
 *   +0x0004 -> line 1057
 *   +0x0008 -> line 1053
 *   +0x0020 -> line 1113
 *   +0x0024 -> line 1121
 *   +0x0028 -> line 1113
 *   +0x002c -> line 1111
 *   +0x0030 -> line 1113
 *   +0x0034 -> line 1076
 *   +0x0038 -> line 1121
 *   +0x004c -> line 1076
 *   +0x0050 -> line 1121
 *   +0x0054 -> line 1125
 *   +0x0058 -> line 1076
 *   +0x005c -> line 1110
 *   +0x0064 -> line 1081
 *   +0x0068 -> line 1115
 *   +0x0070 -> line 1078
 *   +0x0074 -> line 1076
 *   +0x0078 -> line 1081
 *   +0x007c -> line 1060
 *   +0x0084 -> line 1061
 *   +0x008c -> line 1063
 *   +0x0090 -> line 1064
 *   +0x0094 -> line 1067
 *   +0x0098 -> line 1063
 *   +0x00a0 -> line 1064
 *   +0x00b8 -> line 1067
 *   +0x00c0 -> line 1076
 *   +0x00c8 -> line 1073
 *   +0x00d8 -> line 1076
 *   +0x00dc -> line 1073
 *   +0x00e0 -> line 1076
 *   +0x00e4 -> line 1073
 *   +0x00f4 -> line 1076
 *   +0x0110 -> line 1077
 *   +0x0120 -> line 1078
 *   +0x0128 -> line 1081
 *   +0x0168 -> line 1087
 *   +0x0170 -> line 1094
 *   +0x0178 -> line 1090
 *   +0x0180 -> line 1091
 *   +0x0188 -> line 1092
 *   +0x0190 -> line 1090
 *   +0x0194 -> line 1091
 *   +0x0198 -> line 1092
 *   +0x019c -> line 1094
 *   +0x01a8 -> line 1096
 *   +0x01b0 -> line 1100
 *   +0x01b4 -> line 1096
 *   +0x01b8 -> line 1101
 *   +0x01bc -> line 1096
 *   +0x01c4 -> line 1097
 *   +0x01d4 -> line 1098
 *   +0x01dc -> line 1100
 *   +0x01e0 -> line 1098
 *   +0x01e8 -> line 1101
 *   +0x01f8 -> line 1106
 *   +0x01fc -> line 1107
 *   +0x0200 -> line 1108
 *   +0x0204 -> line 1107
 *   +0x0208 -> line 1108
 *   +0x020c -> line 1107
 *   +0x021c -> line 1108
 *   +0x0228 -> line 1110
 *   +0x023c -> line 1111
 *   +0x0248 -> line 1113
 *   +0x0258 -> line 1115
 *   +0x0280 -> line 1117
 *   +0x0284 -> line 1119
 *   +0x0290 -> line 1121
 *   +0x02c0 -> line 1124
 *   +0x02c4 -> line 1125
 *   +0x02cc -> line 1127
 *   +0x02d0 -> line 1129
 *   +0x02d8 -> line 1131
 *   +0x02e0 -> line 1132
 *   +0x02ec -> line 1133
 *   +0x02f0 -> line 1134
 *   +0x02f8 -> line 1132
 *   +0x0300 -> line 1134
 *   +0x0308 -> line 1137
 *   +0x0320 -> line 1139
 *   +0x0324 -> line 1140
 *   +0x032c -> line 1142
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_WaveEnvelopedFist::Process(void)
{
    unsigned int ulFist;
    unsigned int ulNbAGOs;
    unsigned int ulFirstEntry;
    unsigned int ulEntry;
    AGO3_WEF_SpriteData* pSpriteData;
    MTH3D_tdstVector_* pPreviousSpritePosition;
    unsigned int i;
    MTH3D_tdstVector_* pPosition;
    float fMultiplier;
    float fInterval;
    float fDX;
    float fDY;
    float fDZ;
    for (ulFist = 0; ulFist < 2; ulFist++)
    {
        ulNbAGOs = m_a_ulNbAGOs[ulFist];
        if (ulNbAGOs)
        {
            ulEntry = (m_a_ulFirstFree[ulFist] + 63) & 63;
            pSpriteData = &m_stSprite[ulFist][ulEntry];
            if (ulNbAGOs > 1)
            {
                pPreviousSpritePosition = &m_stSprite[ulFist][(ulEntry + 63) & 63].stPosition;
                pSpriteData->ulNbIntermediates = (int)(0.5f + 2.0f * g_fTimeDifference / g_stEngineStructure.stEngineTimer.xFrameLength) - 1;
                if (pSpriteData->ulNbIntermediates > 10)
                    pSpriteData->ulNbIntermediates = 10;
                fInterval = 1.0f / (float)(pSpriteData->ulNbIntermediates + 1);
                pPosition = &m_a_stPosition[ulFist];
                fDX = pPreviousSpritePosition->xX - pPosition->xX;
                fDY = pPreviousSpritePosition->xY - pPosition->xY;
                fDZ = pPreviousSpritePosition->xZ - pPosition->xZ;
                fMultiplier = fInterval;
                for (i = 0; i < pSpriteData->ulNbIntermediates; i++)
                {
                    pSpriteData->a_stIntermediatePosition[i].xX = pPosition->xX + fDX * fMultiplier;
                    pSpriteData->a_stIntermediatePosition[i].xY = pPosition->xY + fDY * fMultiplier;
                    pSpriteData->a_stIntermediatePosition[i].xZ = pPosition->xZ + fDZ * fMultiplier;
                    fMultiplier += fInterval;
                }
            }
            ulEntry = m_a_ulFirstSet[ulFist];
            pSpriteData = &m_stSprite[ulFist][ulEntry];
            while (ulNbAGOs--)
            {
                if (pSpriteData->fTransparency == 300.0f)
                    pSpriteData->fTransparency = 255.0f;
                else
                    pSpriteData->fTransparency -= 750.0f * g_fTimeDifference;
                if (pSpriteData->fTransparency <= 0.0f || pSpriteData->fTransparency > 255.0f)
                {
                    pSpriteData->fSize = 0.0f;
                    pSpriteData->fTransparency = 0.0f;
                }
                else
                {
                    pSpriteData->fSize = m_fMainSize * (float)AGO3_C_WaveEnvelopedFistShape[(int)(0.003921569f * (50.0f * (255.0f - pSpriteData->fTransparency)))];
                }
                ulEntry++;
                if (ulEntry == 64)
                {
                    ulEntry = 0;
                    pSpriteData = &m_stSprite[ulFist][0];
                }
                else
                {
                    pSpriteData++;
                }
            }
        }
    }
    if (!m_a_ulNbAGOs[0] && !m_a_ulNbAGOs[1])
    {
        m_hHandle = 0;
        m_Finished = 1;
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 1146–1217 */
/* addr: 0x001f8520  size: 852 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 1146
 *   +0x0010 -> line 1149
 *   +0x0014 -> line 1146
 *   +0x004c -> line 1151
 *   +0x0060 -> line 1152
 *   +0x0068 -> line 1156
 *   +0x006c -> line 1154
 *   +0x0070 -> line 1156
 *   +0x0074 -> line 1155
 *   +0x0078 -> line 1154
 *   +0x007c -> line 1155
 *   +0x00a0 -> line 1156
 *   +0x00a8 -> line 1158
 *   +0x00c4 -> line 1160
 *   +0x00d8 -> line 1161
 *   +0x00f0 -> line 1163
 *   +0x00f8 -> line 1166
 *   +0x0100 -> line 1169
 *   +0x0128 -> line 1173
 *   +0x0134 -> line 1176
 *   +0x013c -> line 1188
 *   +0x0188 -> line 1189
 *   +0x01b0 -> line 1190
 *   +0x01e8 -> line 1192
 *   +0x01f0 -> line 1190
 *   +0x0204 -> line 1192
 *   +0x0210 -> line 1195
 *   +0x0218 -> line 1194
 *   +0x021c -> line 1195
 *   +0x0244 -> line 1197
 *   +0x0248 -> line 1195
 *   +0x0268 -> line 1197
 *   +0x0270 -> line 1198
 *   +0x02a0 -> line 1199
 *   +0x02b8 -> line 1204
 *   +0x02bc -> line 1205
 *   +0x02c8 -> line 1208
 *   +0x02cc -> line 1207
 *   +0x02d0 -> line 1209
 *   +0x02d8 -> line 1211
 *   +0x02e0 -> line 1212
 *   +0x02ec -> line 1213
 *   +0x02f0 -> line 1212
 *   +0x02f4 -> line 1214
 *   +0x02f8 -> line 1212
 *   +0x030c -> line 1214
 *   +0x0318 -> line 1217
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_WaveEnvelopedFist::Display(GLD_tdstViewportAttributes_* hVp)
{
    unsigned int ulFist;
    unsigned int ulNbAGOs;
    unsigned int ulEntry;
    AGO3_WEF_SpriteData* pSpriteData;
    float fPreviousTransparency;
    float fTransparencyIncrement;
    float fTransparency;
    float fSize;
    unsigned int i;

    for (ulFist = 0; ulFist < 2; ulFist++)
    {
        ulNbAGOs = m_a_ulNbAGOs[ulFist];
        if (ulNbAGOs)
        {
            ulEntry = m_a_ulFirstSet[ulFist];
            pSpriteData = &m_stSprite[ulFist][ulEntry];
            while (ulNbAGOs--)
            {
                if (pSpriteData->fTransparency <= 0.0f)
                {
                    m_a_ulNbAGOs[ulFist]--;
                    m_a_ulFirstSet[ulFist] = (m_a_ulFirstSet[ulFist] + 1) & 0x3f;
                    pSpriteData->fTransparency = 0.0f;
                }
                else
                {
                    GLI_vSetGlobalAlpha(pSpriteData->fTransparency);
                    GLI_vDrawWorldOrthoPlanarSpriteColor(&pSpriteData->stPosition, m_pMat1, pSpriteData->fSize, pSpriteData->fSize, hVp, 0, &pSpriteData->stInitialPosition, &pSpriteData->stAdditionnalVector, m_a_ulColor[ulFist]);
                }
                if (pSpriteData->ulNbIntermediates && pSpriteData->ulNbIntermediates)
                {
                    fPreviousTransparency = m_stSprite[ulFist][ulEntry == 0 ? 63 : ulEntry - 1].fTransparency;
                    if (fPreviousTransparency == 300.0f)
                        fPreviousTransparency = 255.0f;
                    fTransparency = pSpriteData->fTransparency;
                    if (fTransparency == 300.0f)
                        fTransparency = 255.0f;
                    fTransparencyIncrement = (1.0f / (float)(pSpriteData->ulNbIntermediates + 1)) * (fPreviousTransparency - fTransparency);
                    for (i = 0; i < pSpriteData->ulNbIntermediates; i++)
                    {
                        fTransparency += fTransparencyIncrement;
                        fSize = m_fMainSize * (float)AGO3_C_WaveEnvelopedFistShape[(int)(0.003921569f * (50.0f * (255.0f - fTransparency)))];
                        GLI_vSetGlobalAlpha(fTransparency);
                        GLI_vDrawWorldOrthoPlanarSpriteColor(&pSpriteData->a_stIntermediatePosition[i], m_pMat1, fSize, fSize, hVp, 0, &pSpriteData->stInitialPosition, &pSpriteData->stAdditionnalVector, m_a_ulColor[ulFist]);
                    }
                }
                ulEntry++;
                if (ulEntry == 64)
                {
                    ulEntry = 0;
                    pSpriteData = &m_stSprite[ulFist][0];
                }
                else
                {
                    pSpriteData++;
                }
            }
        }
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 1278–1283 */
/* addr: 0x001f84f0  size: 40 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 1278
 *   +0x0004 -> line 1282
 *   +0x0008 -> line 1278
 *   +0x000c -> line 1279
 *   +0x0014 -> line 1280
 *   +0x001c -> line 1281
 *   +0x0020 -> line 1283
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_WaveEnvelopedFist2::DesInit(void)
{
    m_a_ulNbAGOs[0] = m_a_ulNbAGOs[1] = 0;
    m_a_ulFirstFree[0] = m_a_ulFirstFree[1] = 0;
    m_a_ulFirstSet[0] = m_a_ulFirstSet[1] = 0;
    m_hHandle = 0;
    ((AGO3_Part*)this)->m_Finished = 1;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 1290–1329 */
/* addr: 0x001f8340  size: 428 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 1290
 *   +0x0018 -> line 1292
 *   +0x001c -> line 1293
 *   +0x0020 -> line 1297
 *   +0x0030 -> line 1299
 *   +0x0034 -> line 1297
 *   +0x0038 -> line 1299
 *   +0x0040 -> line 1297
 *   +0x0054 -> line 1299
 *   +0x0060 -> line 1301
 *   +0x0090 -> line 1310
 *   +0x009c -> line 1314
 *   +0x00a0 -> line 1310
 *   +0x00a4 -> line 1314
 *   +0x00a8 -> line 1310
 *   +0x00b4 -> line 1314
 *   +0x00b8 -> line 1313
 *   +0x00bc -> line 1310
 *   +0x00c0 -> line 1313
 *   +0x00c4 -> line 1310
 *   +0x00c8 -> line 1314
 *   +0x00cc -> line 1313
 *   +0x00d0 -> line 1314
 *   +0x00e0 -> line 1310
 *   +0x00ec -> line 1314
 *   +0x00f0 -> line 1310
 *   +0x00f4 -> line 1314
 *   +0x0100 -> line 1310
 *   +0x0108 -> line 1319
 *   +0x010c -> line 1314
 *   +0x0164 -> line 1318
 *   +0x016c -> line 1319
 *   +0x0170 -> line 1320
 *   +0x0178 -> line 1321
 *   +0x0180 -> line 1322
 *   +0x0188 -> line 1324
 *   +0x018c -> line 1326
 *   +0x019c -> line 1327
 *   +0x01a4 -> line 1329
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_WaveEnvelopedFist2::Init(MTH3D_tdstVector_* pPosition, MTH3D_tdstVector_* pDirection, GLI_tdstMaterial_* pMat1, float fColor)
{
    float fOneMinusColor;
    AGO3_WEF_SpriteData* pSpriteData;
    unsigned int ulFist;

    if (fColor < 0.0f)
    {
        ulFist = 1;
        fColor = -fColor;
    }
    else
        ulFist = 0;
    /* Word copy: retail moves the vector with lw/sw, not lwc1/swc1. */
    ((unsigned int*)&m_a_stPosition[ulFist])[0] = ((unsigned int*)pPosition)[0];
    ((unsigned int*)&m_a_stPosition[ulFist])[1] = ((unsigned int*)pPosition)[1];
    ((unsigned int*)&m_a_stPosition[ulFist])[2] = ((unsigned int*)pPosition)[2];
    if (m_a_ulNbAGOs[ulFist] == 0)
    {
        m_Finished = 0; m_Position.Vector[0] = pPosition->xX; m_Position.Vector[1] = pPosition->xY; m_Position.Vector[2] = pPosition->xZ; m_Position.Vector[3] = 1.0f; m_pMat1 = pMat1; m_fCreationTime = g_ffFrameTime;
    }
    pSpriteData = &m_stSprite[ulFist][m_a_ulFirstFree[ulFist]];
    fOneMinusColor = 1.0f - fColor;
    m_a_ulColor[ulFist] = 0xFF000000 |
                          ((150 - (int)(21.5f * fOneMinusColor)) << 16) |
                          ((150 - (int)(25.0f * fOneMinusColor + 59.0f * fColor)) << 8) |
                          (150 - (int)(92.5f * fColor));
    pSpriteData->fSize = m_fMainSize;
    pSpriteData->fTransparency = 300.0f;
    pSpriteData->stPosition.xX = pPosition->xX;
    pSpriteData->stPosition.xY = pPosition->xY;
    pSpriteData->stPosition.xZ = pPosition->xZ;
    pSpriteData->ulNbIntermediates = 0;
    m_a_ulFirstFree[ulFist] = (m_a_ulFirstFree[ulFist] + 1) & 63;
    m_a_ulNbAGOs[ulFist]++;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 1333–1426 */
/* addr: 0x001f8000  size: 820 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 1333
 *   +0x0004 -> line 1337
 *   +0x0008 -> line 1333
 *   +0x001c -> line 1393
 *   +0x0020 -> line 1353
 *   +0x0024 -> line 1393
 *   +0x0028 -> line 1353
 *   +0x0030 -> line 1404
 *   +0x0034 -> line 1395
 *   +0x0038 -> line 1391
 *   +0x003c -> line 1395
 *   +0x0040 -> line 1358
 *   +0x0044 -> line 1395
 *   +0x0048 -> line 1404
 *   +0x0050 -> line 1409
 *   +0x0054 -> line 1404
 *   +0x0058 -> line 1353
 *   +0x005c -> line 1404
 *   +0x0068 -> line 1358
 *   +0x006c -> line 1390
 *   +0x0074 -> line 1355
 *   +0x0078 -> line 1339
 *   +0x0080 -> line 1340
 *   +0x0088 -> line 1342
 *   +0x008c -> line 1343
 *   +0x0090 -> line 1346
 *   +0x0094 -> line 1342
 *   +0x009c -> line 1343
 *   +0x00b4 -> line 1346
 *   +0x00bc -> line 1353
 *   +0x00e8 -> line 1354
 *   +0x00f8 -> line 1355
 *   +0x0100 -> line 1358
 *   +0x0140 -> line 1367
 *   +0x0144 -> line 1365
 *   +0x0150 -> line 1367
 *   +0x0154 -> line 1365
 *   +0x0164 -> line 1370
 *   +0x0168 -> line 1371
 *   +0x016c -> line 1372
 *   +0x0170 -> line 1365
 *   +0x0178 -> line 1374
 *   +0x017c -> line 1370
 *   +0x0180 -> line 1371
 *   +0x0184 -> line 1372
 *   +0x0188 -> line 1370
 *   +0x018c -> line 1371
 *   +0x0190 -> line 1372
 *   +0x0194 -> line 1374
 *   +0x01a0 -> line 1376
 *   +0x01a8 -> line 1380
 *   +0x01ac -> line 1376
 *   +0x01b0 -> line 1381
 *   +0x01b4 -> line 1376
 *   +0x01bc -> line 1377
 *   +0x01cc -> line 1378
 *   +0x01d4 -> line 1380
 *   +0x01d8 -> line 1378
 *   +0x01e0 -> line 1381
 *   +0x01f0 -> line 1386
 *   +0x01f4 -> line 1388
 *   +0x01fc -> line 1387
 *   +0x0214 -> line 1388
 *   +0x0220 -> line 1390
 *   +0x0234 -> line 1391
 *   +0x0240 -> line 1393
 *   +0x0250 -> line 1395
 *   +0x0278 -> line 1397
 *   +0x027c -> line 1399
 *   +0x0288 -> line 1404
 *   +0x02b8 -> line 1408
 *   +0x02bc -> line 1409
 *   +0x02c4 -> line 1411
 *   +0x02c8 -> line 1413
 *   +0x02d0 -> line 1415
 *   +0x02d8 -> line 1416
 *   +0x02e4 -> line 1417
 *   +0x02e8 -> line 1418
 *   +0x02f0 -> line 1416
 *   +0x02f8 -> line 1418
 *   +0x0300 -> line 1421
 *   +0x0318 -> line 1423
 *   +0x031c -> line 1424
 *   +0x0324 -> line 1426
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_WaveEnvelopedFist2::Process(void)
{
    unsigned int ulFist;
    unsigned int ulNbAGOs;
    unsigned int ulEntry;
    AGO3_WEF_SpriteData* pSpriteData;
    unsigned int ulFirstEntry;
    MTH3D_tdstVector_* pPosition;
    unsigned int i;
    float fMultiplier;
    float fInterval;
    float fDX;
    float fDY;
    float fDZ;
    for (ulFist = 0; ulFist < 2; ulFist++)
    {
        ulNbAGOs = m_a_ulNbAGOs[ulFist];
        if (ulNbAGOs)
        {
            ulEntry = (m_a_ulFirstFree[ulFist] + 63) & 63;
            pSpriteData = &m_stSprite[ulFist][ulEntry];
            if (ulNbAGOs > 1)
            {
                MTH3D_tdstVector_* pPreviousSpritePosition;

                pSpriteData->ulNbIntermediates = (int)(0.5f + 4.0f * g_fTimeDifference / g_stEngineStructure.stEngineTimer.xFrameLength) - 1;
                if (pSpriteData->ulNbIntermediates > 10)
                    pSpriteData->ulNbIntermediates = 10;
                fInterval = 1.0f / (float)(pSpriteData->ulNbIntermediates + 1);
                ulFirstEntry = (ulEntry + 63) & 63;
                pPreviousSpritePosition = &m_stSprite[ulFist][ulFirstEntry].stPosition;
                pPosition = &m_a_stPosition[ulFist];
                fDX = pPreviousSpritePosition->xX - pPosition->xX;
                fDY = pPreviousSpritePosition->xY - pPosition->xY;
                fDZ = pPreviousSpritePosition->xZ - pPosition->xZ;
                fMultiplier = fInterval;
                for (i = 0; i < pSpriteData->ulNbIntermediates; i++)
                {
                    pSpriteData->a_stIntermediatePosition[i].xX = pPosition->xX + fDX * fMultiplier;
                    pSpriteData->a_stIntermediatePosition[i].xY = pPosition->xY + fDY * fMultiplier;
                    pSpriteData->a_stIntermediatePosition[i].xZ = pPosition->xZ + fDZ * fMultiplier;
                    fMultiplier += fInterval;
                }
            }
            ulEntry = m_a_ulFirstSet[ulFist];
            pSpriteData = &m_stSprite[ulFist][ulEntry];
            while (ulNbAGOs--)
            {
                if (pSpriteData->fTransparency == 300.0f)
                    pSpriteData->fTransparency = 191.0f;
                else
                    pSpriteData->fTransparency -= 1000.0f * g_fTimeDifference;
                if (pSpriteData->fTransparency <= 0.0f || pSpriteData->fTransparency > 255.0f)
                {
                    pSpriteData->fSize = 0.0f;
                    pSpriteData->fTransparency = 0.0f;
                }
                else
                {
                    pSpriteData->fSize = m_fMainSize * (float)AGO3_C_WaveEnvelopedFistShape[(int)(0.003921569f * (50.0f * (255.0f - pSpriteData->fTransparency)))];
                }
                ulEntry++;
                if (ulEntry == 64)
                {
                    ulEntry = 0;
                    pSpriteData = &m_stSprite[ulFist][0];
                }
                else
                {
                    pSpriteData++;
                }
            }
        }
    }
    if (!m_a_ulNbAGOs[0] && !m_a_ulNbAGOs[1])
    {
        m_hHandle = 0;
        m_Finished = 1;
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 1430–1504 */
/* addr: 0x001f7ca0  size: 860 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 1430
 *   +0x0010 -> line 1433
 *   +0x0014 -> line 1430
 *   +0x004c -> line 1435
 *   +0x0060 -> line 1436
 *   +0x0068 -> line 1440
 *   +0x006c -> line 1438
 *   +0x0070 -> line 1440
 *   +0x0074 -> line 1439
 *   +0x0078 -> line 1438
 *   +0x007c -> line 1439
 *   +0x00a0 -> line 1440
 *   +0x00a8 -> line 1442
 *   +0x00c4 -> line 1444
 *   +0x00d8 -> line 1445
 *   +0x00ec -> line 1446
 *   +0x00f8 -> line 1447
 *   +0x0100 -> line 1450
 *   +0x0120 -> line 1455
 *   +0x012c -> line 1465
 *   +0x0134 -> line 1470
 *   +0x0180 -> line 1471
 *   +0x01a8 -> line 1472
 *   +0x01e0 -> line 1474
 *   +0x01e8 -> line 1472
 *   +0x01fc -> line 1474
 *   +0x0208 -> line 1477
 *   +0x0244 -> line 1478
 *   +0x0250 -> line 1479
 *   +0x0258 -> line 1482
 *   +0x026c -> line 1481
 *   +0x0270 -> line 1482
 *   +0x027c -> line 1483
 *   +0x0284 -> line 1484
 *   +0x02ac -> line 1486
 *   +0x02c0 -> line 1491
 *   +0x02c4 -> line 1492
 *   +0x02d0 -> line 1495
 *   +0x02d4 -> line 1494
 *   +0x02d8 -> line 1496
 *   +0x02e0 -> line 1498
 *   +0x02e8 -> line 1499
 *   +0x02f4 -> line 1500
 *   +0x02f8 -> line 1499
 *   +0x02fc -> line 1501
 *   +0x0300 -> line 1499
 *   +0x0314 -> line 1501
 *   +0x0320 -> line 1504
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_WaveEnvelopedFist2::Display(GLD_tdstViewportAttributes_* hVp)
{
    unsigned int ulFist;
    unsigned int ulNbAGOs;
    unsigned int ulEntry;
    AGO3_WEF_SpriteData* pSpriteData;
    float fPreviousTransparency;
    float fTransparencyIncrement;
    float fTransparency;
    float fSize;
    unsigned int i;
    unsigned int ulIndex;

    for (ulFist = 0; ulFist < 2; ulFist++)
    {
        ulNbAGOs = m_a_ulNbAGOs[ulFist];
        if (ulNbAGOs)
        {
            ulEntry = m_a_ulFirstSet[ulFist];
            pSpriteData = &m_stSprite[ulFist][ulEntry];
            while (ulNbAGOs--)
            {
                if (pSpriteData->fTransparency <= 0.0f)
                {
                    m_a_ulNbAGOs[ulFist]--;
                    m_a_ulFirstSet[ulFist] = (m_a_ulFirstSet[ulFist] + 1) & 0x3f;
                }
                else
                {
                    GLI_vSetGlobalAlpha(pSpriteData->fTransparency);
                    GLI_vDrawWorldSpriteColor(&pSpriteData->stPosition, m_pMat1, pSpriteData->fSize, pSpriteData->fSize, hVp, 0, m_a_ulColor[ulFist]);
                }
                if (pSpriteData->ulNbIntermediates && pSpriteData->ulNbIntermediates)
                {
                    fPreviousTransparency = m_stSprite[ulFist][ulEntry == 0 ? 63 : ulEntry - 1].fTransparency;
                    if (fPreviousTransparency == 300.0f)
                        fPreviousTransparency = 191.0f;
                    fTransparency = pSpriteData->fTransparency;
                    if (fTransparency == 300.0f)
                        fTransparency = 191.0f;
                    fTransparencyIncrement = (1.0f / (float)(pSpriteData->ulNbIntermediates + 1)) * (fPreviousTransparency - fTransparency);
                    for (i = 0; i < pSpriteData->ulNbIntermediates; i++)
                    {
                        ulIndex = (int)(0.003921569f * (50.0f * (255.0f - fTransparency)));
                        if (ulIndex >= 51)
                            ulIndex = 50;
                        fTransparency += fTransparencyIncrement;
                        fSize = m_fMainSize * (float)AGO3_C_WaveEnvelopedFistShape[ulIndex];
                        GLI_vSetGlobalAlpha(fTransparency);
                        GLI_vDrawWorldSpriteColor(&pSpriteData->a_stIntermediatePosition[i], m_pMat1, fSize, fSize, hVp, 0, m_a_ulColor[ulFist]);
                    }
                }
                ulEntry++;
                if (ulEntry == 64)
                {
                    ulEntry = 0;
                    pSpriteData = &m_stSprite[ulFist][0];
                }
                else
                {
                    pSpriteData++;
                }
            }
        }
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 1553–1578 */
/* addr: 0x001f7a50  size: 592 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 1553
 *   +0x0004 -> line 1556
 *   +0x0008 -> line 1553
 *   +0x000c -> line 1559
 *   +0x0010 -> line 1553
 *   +0x0014 -> line 1560
 *   +0x0018 -> line 1553
 *   +0x002c -> line 1556
 *   +0x0038 -> line 1563
 *   +0x003c -> line 1556
 *   +0x0050 -> line 1563
 *   +0x0054 -> line 1556
 *   +0x0064 -> line 1558
 *   +0x0068 -> line 1559
 *   +0x006c -> line 1560
 *   +0x0070 -> line 1563
 *   +0x0078 -> line 1565
 *   +0x007c -> line 1567
 *   +0x0088 -> line 1565
 *   +0x00cc -> line 1570
 *   +0x0114 -> line 1571
 *   +0x0158 -> line 1572
 *   +0x019c -> line 1574
 *   +0x01e4 -> line 1576
 *   +0x01f8 -> line 1577
 *   +0x01fc -> line 1576
 *   +0x0204 -> line 1577
 *   +0x0208 -> line 1576
 *   +0x0228 -> line 1577
 *   +0x0230 -> line 1578
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_ShootSmoke::Init(MTH3D_tdstVector_* pPosition, MTH3D_tdstVector_* pDirection, GLI_tdstMaterial_* pMat1, float fParameter)
{
    unsigned int i;
    m_Finished = 0; m_Position.Vector[0] = pPosition->xX; m_Position.Vector[1] = pPosition->xY; m_Position.Vector[2] = pPosition->xZ; m_Position.Vector[3] = 1.0f; m_pMat1 = pMat1; m_fCreationTime = g_ffFrameTime;
    m_fTime = 0.0f;
    m_fTransparency = 255.0f;
    m_fScale = 0.5f;
    AGO_Define_OrthogonalVectors(pDirection, &m_stInitialPosition, &m_stAdditionnalVector);
    m_stAxes.stCol_0 = m_stInitialPosition;
    m_stAxes.stCol_1 = *pDirection;
    m_stAxes.stCol_2 = m_stAdditionnalVector;
    for (i = 0; i < 14; i++)
    {
        m_a_fXYNoise[i][0] = AGO3_M_xRand(-0.1f, 0.1f);
        m_a_fXYNoise[i][1] = AGO3_M_xRand(-0.3f, 0.3f);
        m_a_fXYNoise[i][2] = AGO3_M_xRand(-0.1f, 0.1f);
        m_a_fScale[i] = AGO3_M_xRand(0.6f, 1.4f);
        m_a_fTransparency[i] = AGO3_M_xRand(0.0f, 128.0f);
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 1583–1588 */
/* addr: 0x001f7a10  size: 60 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 1583
 *   +0x0024 -> line 1585
 *   +0x0028 -> line 1587
 *   +0x0034 -> line 1588
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_ShootSmoke::Process(void)
{
    if (m_fTime > 1.3f)
        m_Finished = 1;
    m_fTime += g_fTimeDifference;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 1592–1650 */
/* addr: 0x001f76e0  size: 808 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 1592
 *   +0x0004 -> line 1604
 *   +0x0008 -> line 1592
 *   +0x000c -> line 1604
 *   +0x0010 -> line 1592
 *   +0x0014 -> line 1604
 *   +0x0018 -> line 1592
 *   +0x0038 -> line 1604
 *   +0x004c -> line 1608
 *   +0x0054 -> line 1609
 *   +0x0058 -> line 1608
 *   +0x005c -> line 1609
 *   +0x0060 -> line 1608
 *   +0x0064 -> line 1610
 *   +0x0070 -> line 1609
 *   +0x0074 -> line 1610
 *   +0x0078 -> line 1609
 *   +0x007c -> line 1611
 *   +0x0080 -> line 1610
 *   +0x0084 -> line 1616
 *   +0x00c0 -> line 1619
 *   +0x00c4 -> line 1616
 *   +0x00c8 -> line 1619
 *   +0x00d0 -> line 1616
 *   +0x00d8 -> line 1619
 *   +0x00dc -> line 1616
 *   +0x00ec -> line 1619
 *   +0x00fc -> line 1620
 *   +0x0114 -> line 1623
 *   +0x0118 -> line 1624
 *   +0x0124 -> line 1627
 *   +0x0138 -> line 1628
 *   +0x013c -> line 1627
 *   +0x0140 -> line 1629
 *   +0x0144 -> line 1627
 *   +0x015c -> line 1629
 *   +0x0160 -> line 1627
 *   +0x0164 -> line 1629
 *   +0x0168 -> line 1627
 *   +0x016c -> line 1629
 *   +0x0174 -> line 1627
 *   +0x0180 -> line 1628
 *   +0x0188 -> line 1629
 *   +0x019c -> line 1631
 *   +0x0210 -> line 1636
 *   +0x0214 -> line 1631
 *   +0x0218 -> line 1632
 *   +0x0228 -> line 1633
 *   +0x0238 -> line 1634
 *   +0x0248 -> line 1636
 *   +0x0258 -> line 1638
 *   +0x025c -> line 1639
 *   +0x0260 -> line 1638
 *   +0x0264 -> line 1639
 *   +0x026c -> line 1641
 *   +0x02a8 -> line 1644
 *   +0x02d8 -> line 1646
 *   +0x02e0 -> line 1647
 *   +0x02e4 -> line 1646
 *   +0x02f0 -> line 1647
 *   +0x02fc -> line 1650
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_ShootSmoke::Display(GLD_tdstViewportAttributes_* hVp)
{
    float fPercentage;
    float fScale;
    float fRayTime;
    MTH3D_tdstVector_ stSpritePos;
    MTH3D_tdstVector_ Vtmp;
    float fAngle;
    float fRay;
    unsigned int i;
    int iAngle;
    fRayTime = m_fTime;
    if (fRayTime > 0.3f)
    {
        fPercentage = 1.0f - (fRayTime - 0.3f);
        m_fScale = 0.5f * fPercentage;
        m_fTransparency = 255.0f * fPercentage;
        fRayTime = 0.3f;
    }
    fRay = ((float*)p_fCosTable)[((int)(81.48733f * (0.5f * (3.1415927f * (3.3333333f * fRayTime)))) + 0x80) & 0x1ff];
    if (m_fTime > 0.3f)
        fRay += 0.39999998f * m_fTime;
    fAngle = 0.0f;
    for (i = 0; i < 14; i++)
    {
        float* pNoise = m_a_fXYNoise[i];
        iAngle = (int)(81.48733f * fAngle);
        stSpritePos.xX = pNoise[0] + fRay * ((float*)p_fCosTable)[iAngle & 0x1ff];
        stSpritePos.xY = pNoise[1];
        stSpritePos.xZ = pNoise[2] + fRay * ((float*)p_fCosTable)[(iAngle + 0x80) & 0x1ff];
        ((int*)&Vtmp)[0] = ((int*)&stSpritePos)[0];
        ((int*)&Vtmp)[1] = ((int*)&stSpritePos)[1];
        ((int*)&Vtmp)[2] = ((int*)&stSpritePos)[2];
        stSpritePos.xX = AGO3_M_xDot3(m_stAxes.stCol_0.xX, Vtmp.xX, m_stAxes.stCol_1.xX, Vtmp.xY, m_stAxes.stCol_2.xX, Vtmp.xZ);
        stSpritePos.xY = AGO3_M_xDot3(m_stAxes.stCol_0.xY, Vtmp.xX, m_stAxes.stCol_1.xY, Vtmp.xY, m_stAxes.stCol_2.xY, Vtmp.xZ);
        stSpritePos.xZ = AGO3_M_xDot3(m_stAxes.stCol_0.xZ, Vtmp.xX, m_stAxes.stCol_1.xZ, Vtmp.xY, m_stAxes.stCol_2.xZ, Vtmp.xZ);
        stSpritePos.xX += m_Position.Vector[0];
        stSpritePos.xY += m_Position.Vector[1];
        stSpritePos.xZ += m_Position.Vector[2];
        GLI_vSetGlobalAlpha(m_fTransparency - m_a_fTransparency[i]);
        fScale = m_fScale * m_a_fScale[i];
        if (i < 7)
            GLI_vDrawWorldSpriteWithUVsOpt(&stSpritePos, m_pMat1, fScale, fScale, 0.0f, 0.5f, 1.0f, 1.0f, hVp, 1);
        else
            GLI_vDrawWorldSpriteWithUVsOpt(&stSpritePos, m_pMat1, fScale, fScale, 0.0f, 0.0f, 1.0f, 0.5f, hVp, 1);
        fAngle += 0.44879895f;
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 1731–1842 */
/* addr: 0x001f7120  size: 1464 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 1731
 *   +0x0008 -> line 1746
 *   +0x000c -> line 1731
 *   +0x0014 -> line 1746
 *   +0x0018 -> line 1731
 *   +0x0040 -> line 1746
 *   +0x0054 -> line 1748
 *   +0x006c -> line 1750
 *   +0x0070 -> line 1751
 *   +0x0074 -> line 1750
 *   +0x0078 -> line 1751
 *   +0x007c -> line 1752
 *   +0x0080 -> line 1750
 *   +0x0084 -> line 1751
 *   +0x0088 -> line 1752
 *   +0x0098 -> line 1750
 *   +0x00bc -> line 1752
 *   +0x00c4 -> line 1753
 *   +0x00d4 -> line 1754
 *   +0x00e0 -> line 1753
 *   +0x00e4 -> line 1755
 *   +0x00e8 -> line 1754
 *   +0x00ec -> line 1755
 *   +0x00f4 -> line 1754
 *   +0x00f8 -> line 1755
 *   +0x00fc -> line 1756
 *   +0x0104 -> line 1757
 *   +0x0114 -> line 1758
 *   +0x0120 -> line 1760
 *   +0x012c -> line 1757
 *   +0x0130 -> line 1759
 *   +0x0134 -> line 1758
 *   +0x0138 -> line 1759
 *   +0x0140 -> line 1762
 *   +0x0144 -> line 1761
 *   +0x0148 -> line 1762
 *   +0x014c -> line 1761
 *   +0x0150 -> line 1762
 *   +0x0154 -> line 1761
 *   +0x0158 -> line 1758
 *   +0x015c -> line 1759
 *   +0x0164 -> line 1760
 *   +0x016c -> line 1761
 *   +0x0174 -> line 1762
 *   +0x017c -> line 1767
 *   +0x0180 -> line 1768
 *   +0x0184 -> line 1767
 *   +0x018c -> line 1768
 *   +0x019c -> line 1770
 *   +0x01a0 -> line 1768
 *   +0x01a4 -> line 1771
 *   +0x01a8 -> line 1768
 *   +0x01b8 -> line 1770
 *   +0x01bc -> line 1771
 *   +0x01c0 -> line 1772
 *   +0x01c8 -> line 1773
 *   +0x01d0 -> line 1774
 *   +0x01d8 -> line 1777
 *   +0x01e4 -> line 1783
 *   +0x01e8 -> line 1780
 *   +0x01ec -> line 1783
 *   +0x01f0 -> line 1780
 *   +0x01f4 -> line 1783
 *   +0x01f8 -> line 1780
 *   +0x0200 -> line 1783
 *   +0x0204 -> line 1780
 *   +0x020c -> line 1783
 *   +0x0230 -> line 1784
 *   +0x0240 -> line 1785
 *   +0x0248 -> line 1788
 *   +0x0280 -> line 1791
 *   +0x0284 -> line 1788
 *   +0x0298 -> line 1791
 *   +0x02a0 -> line 1793
 *   +0x02ac -> line 1797
 *   +0x02b0 -> line 1798
 *   +0x02b4 -> line 1793
 *   +0x02c4 -> line 1794
 *   +0x02dc -> line 1795
 *   +0x02f0 -> line 1797
 *   +0x02f4 -> line 1795
 *   +0x02f8 -> line 1798
 *   +0x0308 -> line 1804
 *   +0x030c -> line 1803
 *   +0x031c -> line 1804
 *   +0x0320 -> line 1803
 *   +0x0334 -> line 1804
 *   +0x033c -> line 1805
 *   +0x0340 -> line 1808
 *   +0x034c -> line 1805
 *   +0x0350 -> line 1806
 *   +0x0358 -> line 1807
 *   +0x0360 -> line 1808
 *   +0x0364 -> line 1809
 *   +0x0368 -> line 1808
 *   +0x036c -> line 1809
 *   +0x0370 -> line 1811
 *   +0x0378 -> line 1812
 *   +0x0394 -> line 1813
 *   +0x0398 -> line 1812
 *   +0x03b4 -> line 1813
 *   +0x03b8 -> line 1812
 *   +0x03c0 -> line 1813
 *   +0x03c4 -> line 1815
 *   +0x03f0 -> line 1817
 *   +0x03f8 -> line 1815
 *   +0x03fc -> line 1817
 *   +0x0400 -> line 1815
 *   +0x040c -> line 1817
 *   +0x0414 -> line 1815
 *   +0x0418 -> line 1817
 *   +0x041c -> line 1815
 *   +0x0420 -> line 1818
 *   +0x0428 -> line 1819
 *   +0x042c -> line 1821
 *   +0x043c -> line 1827
 *   +0x0444 -> line 1821
 *   +0x0480 -> line 1822
 *   +0x0484 -> line 1823
 *   +0x0488 -> line 1824
 *   +0x0490 -> line 1829
 *   +0x049c -> line 1830
 *   +0x04d8 -> line 1831
 *   +0x04f4 -> line 1832
 *   +0x0500 -> line 1834
 *   +0x050c -> line 1832
 *   +0x0514 -> line 1833
 *   +0x0524 -> line 1834
 *   +0x0540 -> line 1836
 *   +0x0544 -> line 1834
 *   +0x0548 -> line 1835
 *   +0x0550 -> line 1836
 *   +0x0554 -> line 1835
 *   +0x0560 -> line 1836
 *   +0x0568 -> line 1838
 *   +0x0578 -> line 1839
 *   +0x0584 -> line 1842
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_TurningFistSmoke::Init(MTH3D_tdstVector_* pPosition, MTH3D_tdstVector_* pDirection, GLI_tdstMaterial_* pMat1, float fForwardSpeed)
{
    unsigned int i;
    float fInterval;
    float fMultiplier;
    float fX;
    float fY;
    C_Vector cvDirection;
    C_Vector a_cvDirection[2];
    C_Vector cvRandomDirection;
    unsigned int ulFist;
    unsigned int ulFirstEntry;
    AGO3_TFS_SpriteData* pSpriteData;
    MTH3D_tdstVector_* pPrevious;

    ulFist = fForwardSpeed < 0.0f ? 1 : 0;
    if (m_a_ulNbAGOs[ulFist] == 0)
    {
        m_Finished = 0; m_Position.Vector[0] = pPosition->xX; m_Position.Vector[1] = pPosition->xY; m_Position.Vector[2] = pPosition->xZ; m_Position.Vector[3] = 1.0f; m_pMat1 = pMat1; m_fCreationTime = g_ffFrameTime;
        m_bInProgress[ulFist] = 1;
        sceVu0CopyVector(&m_a_stInitialSpritePosition[ulFist], &m_Position);
        m_a_stInitialSpriteDirection[ulFist].Vector[0] = pDirection->xX;
        m_a_stInitialSpriteDirection[ulFist].Vector[1] = pDirection->xY;
        m_a_stInitialSpriteDirection[ulFist].Vector[2] = pDirection->xZ;
    }
    else
    {
        pPosition->xX = m_a_stInitialSpritePosition[ulFist].Vector[0];
        pPosition->xY = m_a_stInitialSpritePosition[ulFist].Vector[1];
        pPosition->xZ = m_a_stInitialSpritePosition[ulFist].Vector[2];
        pDirection->xX = m_a_stInitialSpriteDirection[ulFist].Vector[0];
        pDirection->xY = m_a_stInitialSpriteDirection[ulFist].Vector[1];
        pDirection->xZ = m_a_stInitialSpriteDirection[ulFist].Vector[2];
    }
    ulFirstEntry = m_a_ulFirstFree[ulFist];
    pSpriteData = &m_stSprite[ulFist][ulFirstEntry];
    pSpriteData->fSize = m_fMainSize;
    pSpriteData->fTransparency = 300.0f;
    pSpriteData->stPosition = *pPosition;
    if (m_a_ulNbAGOs[ulFist])
    {
        pPrevious = &m_stSprite[ulFist][(ulFirstEntry + 63) & 0x3f].stPosition;
        pSpriteData->ulNbIntermediates = (int)(0.5f + g_fTimeDifference / g_stEngineStructure.stEngineTimer.xFrameLength) - 1;
        if (pSpriteData->ulNbIntermediates > 5)
            pSpriteData->ulNbIntermediates = 5;
        fInterval = 1.0f / (float)(pSpriteData->ulNbIntermediates + 1);
        fMultiplier = fInterval;
        for (i = 0; i < pSpriteData->ulNbIntermediates; i++)
        {
            pSpriteData->a_stIntermediatePosition[i].xX = pPosition->xX + fMultiplier * (pPrevious->xX - pPosition->xX);
            pSpriteData->a_stIntermediatePosition[i].xY = pPosition->xY + fMultiplier * (pPrevious->xY - pPosition->xY);
            pSpriteData->a_stIntermediatePosition[i].xZ = pPosition->xZ + fMultiplier * (pPrevious->xZ - pPosition->xZ);
            fMultiplier += fInterval;
        }
    }
    cvDirection.Vector[0] = pDirection->xX;
    cvDirection.Vector[1] = pDirection->xY;
    cvDirection.Vector[2] = pDirection->xZ;
    cvDirection.Vector[3] = 1.0f;
    sceVu0Normalize(&cvDirection, &cvDirection);
    cvDirection.Vector[0] = cvDirection.Vector[0];
    cvDirection.Vector[1] = cvDirection.Vector[1];
    cvDirection.Vector[2] = cvDirection.Vector[2];
    fX = 0.02f * cvDirection.Vector[0];
    fY = 0.02f * cvDirection.Vector[1];
    a_cvDirection[0].Vector[0] = fY;
    a_cvDirection[0].Vector[1] = -fX;
    a_cvDirection[0].Vector[2] = AGO3_M_xRand(0.02f, 0.1f);
    a_cvDirection[1].Vector[0] = -fY;
    a_cvDirection[1].Vector[1] = fX;
    a_cvDirection[1].Vector[2] = AGO3_M_xRand(0.02f, 0.1f);
    fX = 0.1f * cvDirection.Vector[0];
    fY = 0.1f * cvDirection.Vector[1];
    pSpriteData->a_stSpriteDirection[0].Vector[0] = fX;
    pSpriteData->a_stSpriteDirection[0].Vector[1] = fY;
    pSpriteData->a_stSpriteDirection[0].Vector[2] = AGO3_M_xRand(0.01f, 0.05f);
    pSpriteData->a_stSpriteDirection[1].Vector[0] = fX;
    pSpriteData->a_stSpriteDirection[1].Vector[1] = fY;
    pSpriteData->a_stSpriteDirection[1].Vector[2] = pSpriteData->a_stSpriteDirection[0].Vector[2];
    for (i = 0; i < 6; i++)
    {
        sceVu0CopyVector(&cvRandomDirection, &cvDirection);
        sceVu0ScaleVectorXYZ(&cvRandomDirection, &cvRandomDirection, -0.5f + (float)rand() / 2147483648.0f);
        sceVu0AddVector(&cvRandomDirection, &cvRandomDirection, (i & 1) == 0 ? &a_cvDirection[0] : &a_cvDirection[1]);
        pSpriteData->a_stSpritePosition[0][i].xX = pPosition->xX + cvRandomDirection.Vector[0];
        pSpriteData->a_stSpritePosition[0][i].xY = pPosition->xY + cvRandomDirection.Vector[1];
        pSpriteData->a_ulType[i] = cvRandomDirection.Vector[2] >= 0.0f ? 0 : 1;
        pSpriteData->a_stSpritePosition[0][i].xZ = pPosition->xZ + cvRandomDirection.Vector[2];
    }
    m_a_ulFirstFree[ulFist] = (m_a_ulFirstFree[ulFist] + 1) & 0x3f;
    m_a_ulNbAGOs[ulFist]++;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 1847–1925 */
/* addr: 0x001f6cc0  size: 1108 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 1847
 *   +0x0038 -> line 1850
 *   +0x003c -> line 1847
 *   +0x0044 -> line 1852
 *   +0x0050 -> line 1853
 *   +0x0058 -> line 1857
 *   +0x0060 -> line 1862
 *   +0x0064 -> line 1860
 *   +0x0068 -> line 1862
 *   +0x006c -> line 1858
 *   +0x0078 -> line 1860
 *   +0x0080 -> line 1858
 *   +0x0090 -> line 1860
 *   +0x0094 -> line 1858
 *   +0x0098 -> line 1862
 *   +0x00a0 -> line 1868
 *   +0x00bc -> line 1870
 *   +0x00c8 -> line 1871
 *   +0x00d4 -> line 1872
 *   +0x00e0 -> line 1873
 *   +0x0148 -> line 1875
 *   +0x0168 -> line 1876
 *   +0x0170 -> line 1878
 *   +0x01d0 -> line 1880
 *   +0x01e0 -> line 1884
 *   +0x01e8 -> line 1880
 *   +0x0238 -> line 1884
 *   +0x0240 -> line 1885
 *   +0x0254 -> line 1886
 *   +0x0264 -> line 1887
 *   +0x0274 -> line 1889
 *   +0x0288 -> line 1894
 *   +0x0290 -> line 1892
 *   +0x0294 -> line 1894
 *   +0x0298 -> line 1896
 *   +0x029c -> line 1898
 *   +0x02a0 -> line 1894
 *   +0x02a8 -> line 1895
 *   +0x02b8 -> line 1896
 *   +0x02d0 -> line 1894
 *   +0x02d4 -> line 1896
 *   +0x02e0 -> line 1895
 *   +0x02e4 -> line 1896
 *   +0x0300 -> line 1894
 *   +0x0304 -> line 1896
 *   +0x0310 -> line 1895
 *   +0x0314 -> line 1896
 *   +0x0324 -> line 1898
 *   +0x0338 -> line 1900
 *   +0x0340 -> line 1903
 *   +0x0344 -> line 1900
 *   +0x0348 -> line 1903
 *   +0x034c -> line 1902
 *   +0x0350 -> line 1900
 *   +0x0358 -> line 1901
 *   +0x0368 -> line 1902
 *   +0x0374 -> line 1903
 *   +0x0384 -> line 1904
 *   +0x039c -> line 1907
 *   +0x03a0 -> line 1908
 *   +0x03ac -> line 1911
 *   +0x03b0 -> line 1910
 *   +0x03b4 -> line 1912
 *   +0x03c0 -> line 1914
 *   +0x03c8 -> line 1915
 *   +0x03d4 -> line 1916
 *   +0x03d8 -> line 1917
 *   +0x03e0 -> line 1915
 *   +0x03e4 -> line 1917
 *   +0x03ec -> line 1920
 *   +0x040c -> line 1923
 *   +0x0414 -> line 1922
 *   +0x0418 -> line 1923
 *   +0x041c -> line 1925
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_TurningFistSmoke::Process(void)
{
    unsigned int ulFist;
    unsigned int ulNbAGOs;
    float fTimeDifference;
    unsigned int ulEntry;
    AGO3_TFS_SpriteData* pSpriteData;
    unsigned int iSprite;
    unsigned int i;
    C_Vector a_stSpriteDirection[2];
    float fSpeed;

    for (ulFist = 0; ulFist < 2; ulFist++)
    {
        ulNbAGOs = m_a_ulNbAGOs[ulFist];
        if (ulNbAGOs)
        {
            ulEntry = m_a_ulFirstSet[ulFist];
            pSpriteData = &m_stSprite[ulFist][ulEntry];
            fTimeDifference = 30.0f * g_fTimeDifference;
            while (ulNbAGOs--)
            {
                if (pSpriteData->fTransparency <= 0.0f)
                {
                    m_a_ulNbAGOs[ulFist]--;
                    m_a_ulFirstSet[ulFist] = (m_a_ulFirstSet[ulFist] + 1) & 0x3f;
                }
                else
                {
                    pSpriteData->fSize += 1.3f * g_fTimeDifference * AGO3_M_xRand(0.1f, 1.3f);
                }
                if (pSpriteData->fTransparency == 300.0f)
                    pSpriteData->fTransparency = 255.0f;
                else
                    pSpriteData->fTransparency -= 500.0f * g_fTimeDifference * AGO3_M_xRand(0.5f, 1.7f);
                fSpeed = 1.0f + ((float*)p_fCosTable)[((int)(81.48733f * (1.5707964f * (0.003921569f * pSpriteData->fTransparency))) + 128) & 0x1ff];
                sceVu0CopyVector(&a_stSpriteDirection[0], &pSpriteData->a_stSpriteDirection[0]);
                fSpeed = fTimeDifference * fSpeed;
                sceVu0ScaleVectorXYZ(&a_stSpriteDirection[0], &a_stSpriteDirection[0], fSpeed);
                sceVu0CopyVector(&a_stSpriteDirection[1], &pSpriteData->a_stSpriteDirection[1]);
                sceVu0ScaleVectorXYZ(&a_stSpriteDirection[1], &a_stSpriteDirection[1], fSpeed);
                for (iSprite = 0; iSprite < pSpriteData->ulNbIntermediates + 1; iSprite++)
                {
                    for (i = 0; i < 3; i++)
                    {
                        pSpriteData->a_stSpritePosition[iSprite][i].xX += a_stSpriteDirection[0].Vector[0];
                        pSpriteData->a_stSpritePosition[iSprite][i].xY += a_stSpriteDirection[0].Vector[1];
                        pSpriteData->a_stSpritePosition[iSprite][i].xZ += a_stSpriteDirection[0].Vector[2];
                    }
                    for (; i < 6; i++)
                    {
                        pSpriteData->a_stSpritePosition[iSprite][i].xX += a_stSpriteDirection[1].Vector[0];
                        pSpriteData->a_stSpritePosition[iSprite][i].xY += a_stSpriteDirection[1].Vector[1];
                        pSpriteData->a_stSpritePosition[iSprite][i].xZ += a_stSpriteDirection[1].Vector[2];
                    }
                }
                ulEntry++;
                if (ulEntry == 50)
                {
                    ulEntry = 0;
                    pSpriteData = &m_stSprite[ulFist][0];
                }
                else
                {
                    pSpriteData++;
                }
            }
        }
    }
    if (m_a_ulNbAGOs[0] == 0 && m_a_ulNbAGOs[1] == 0)
    {
        m_pAGO3_TFS_Object = 0;
        m_Finished = 1;
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 1929–1989 */
/* addr: 0x001f69c0  size: 760 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 1929
 *   +0x0038 -> line 1932
 *   +0x0044 -> line 1934
 *   +0x0054 -> line 1935
 *   +0x0060 -> line 1939
 *   +0x0068 -> line 1940
 *   +0x006c -> line 1941
 *   +0x0070 -> line 1940
 *   +0x0078 -> line 1941
 *   +0x0084 -> line 1939
 *   +0x0098 -> line 1940
 *   +0x00ac -> line 1941
 *   +0x00b8 -> line 1946
 *   +0x00c0 -> line 1949
 *   +0x00d0 -> line 1952
 *   +0x00e0 -> line 1953
 *   +0x0120 -> line 1955
 *   +0x0158 -> line 1956
 *   +0x0160 -> line 1955
 *   +0x0164 -> line 1956
 *   +0x016c -> line 1959
 *   +0x0178 -> line 1961
 *   +0x0180 -> line 1965
 *   +0x0184 -> line 1963
 *   +0x0190 -> line 1967
 *   +0x01a0 -> line 1968
 *   +0x01e0 -> line 1970
 *   +0x0220 -> line 1971
 *   +0x0228 -> line 1970
 *   +0x022c -> line 1971
 *   +0x0238 -> line 1972
 *   +0x0254 -> line 1973
 *   +0x0258 -> line 1975
 *   +0x0260 -> line 1978
 *   +0x0264 -> line 1977
 *   +0x0268 -> line 1979
 *   +0x0270 -> line 1981
 *   +0x0274 -> line 1982
 *   +0x0278 -> line 1984
 *   +0x028c -> line 1985
 *   +0x0290 -> line 1984
 *   +0x02a8 -> line 1986
 *   +0x02c4 -> line 1989
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_TurningFistSmoke::Display(GLD_tdstViewportAttributes_* hVp)
{
    float fSize;
    unsigned int iSprite;
    unsigned int i;
    AGO3_TFS_SpriteData* pSpriteData;
    unsigned int ulEntry;
    unsigned int ulNbAGOs;
    unsigned int ulFist;
    for (ulFist = 0; ulFist < 2; ulFist++)
    {
        ulNbAGOs = m_a_ulNbAGOs[ulFist];
        if (ulNbAGOs)
        {
            ulEntry = (m_a_ulFirstFree[ulFist] + 49) % 50;
            pSpriteData = &m_stSprite[ulFist][ulEntry];
            while (ulNbAGOs--)
            {
                GLI_vSetGlobalAlpha(pSpriteData->fTransparency);
                for (i = 0; i < 6; i++)
                {
                    fSize = pSpriteData->fSize;
                    if (pSpriteData->a_ulType[i] == 0)
                        GLI_vDrawWorldSpriteWithUVsOpt(&pSpriteData->a_stSpritePosition[0][i], m_pMat1, fSize, fSize, 0.0f, 0.5f, 1.0f, 1.0f, hVp, 1);
                    else
                        GLI_vDrawWorldSpriteWithUVsOpt(&pSpriteData->a_stSpritePosition[0][i], m_pMat1, fSize, fSize, 0.0f, 0.0f, 1.0f, 0.5f, hVp, 1);
                }
                if (pSpriteData->ulNbIntermediates)
                {
                    for (iSprite = 1; iSprite < pSpriteData->ulNbIntermediates + 1; iSprite++)
                    {
                        fSize = pSpriteData->fSize;
                        for (i = 0; i < 6; i++)
                        {
                            if (pSpriteData->a_ulType[i] == 0)
                                GLI_vDrawWorldSpriteWithUVsOpt((MTH3D_tdstVector_*)&pSpriteData->a_stSpritePosition[iSprite][i], m_pMat1, fSize, fSize, 0.0f, 0.5f, 1.0f, 1.0f, hVp, 1);
                            else
                                GLI_vDrawWorldSpriteWithUVsOpt(&pSpriteData->a_stSpritePosition[iSprite][i], m_pMat1, fSize, fSize, 0.0f, 0.0f, 1.0f, 0.5f, hVp, 1);
                        }
                    }
                }
                if (ulEntry == 0)
                {
                    ulEntry = 49;
                    pSpriteData = &m_stSprite[ulFist][49];
                }
                else
                {
                    pSpriteData--;
                    ulEntry--;
                }
            }
        }
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 2064–2069 */
/* addr: 0x001f6990  size: 40 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 2064
 *   +0x0004 -> line 2068
 *   +0x0008 -> line 2064
 *   +0x000c -> line 2065
 *   +0x0014 -> line 2066
 *   +0x001c -> line 2067
 *   +0x0020 -> line 2069
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_FistSmoke::DesInit(void)
{
    m_a_ulNbAGOs[0] = m_a_ulNbAGOs[1] = 0;
    m_a_ulFirstFree[0] = m_a_ulFirstFree[1] = 0;
    m_a_ulFirstSet[0] = m_a_ulFirstSet[1] = 0;
    m_hHandle = 0;
    ((AGO3_Part*)this)->m_Finished = 1;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 2073–2193 */
/* addr: 0x001f6300  size: 1672 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 2073
 *   +0x0008 -> line 2090
 *   +0x000c -> line 2073
 *   +0x0014 -> line 2090
 *   +0x0018 -> line 2073
 *   +0x003c -> line 2090
 *   +0x0050 -> line 2092
 *   +0x0070 -> line 2093
 *   +0x00a0 -> line 2095
 *   +0x00a4 -> line 2096
 *   +0x00a8 -> line 2095
 *   +0x00b0 -> line 2096
 *   +0x00b4 -> line 2095
 *   +0x00b8 -> line 2099
 *   +0x00bc -> line 2095
 *   +0x00c0 -> line 2096
 *   +0x00c8 -> line 2100
 *   +0x00cc -> line 2096
 *   +0x00d8 -> line 2099
 *   +0x00dc -> line 2100
 *   +0x00e0 -> line 2101
 *   +0x00e8 -> line 2102
 *   +0x00f0 -> line 2103
 *   +0x00f8 -> line 2107
 *   +0x0100 -> line 2108
 *   +0x0108 -> line 2109
 *   +0x0188 -> line 2113
 *   +0x0198 -> line 2117
 *   +0x01a4 -> line 2126
 *   +0x01a8 -> line 2117
 *   +0x01ac -> line 2126
 *   +0x01b0 -> line 2117
 *   +0x01b4 -> line 2126
 *   +0x01b8 -> line 2117
 *   +0x01c0 -> line 2126
 *   +0x01c8 -> line 2121
 *   +0x01d0 -> line 2126
 *   +0x01e0 -> line 2122
 *   +0x01e8 -> line 2126
 *   +0x01ec -> line 2123
 *   +0x01f4 -> line 2121
 *   +0x01f8 -> line 2122
 *   +0x01fc -> line 2126
 *   +0x0200 -> line 2127
 *   +0x0210 -> line 2128
 *   +0x0218 -> line 2131
 *   +0x024c -> line 2134
 *   +0x0250 -> line 2131
 *   +0x0264 -> line 2134
 *   +0x026c -> line 2138
 *   +0x0278 -> line 2144
 *   +0x027c -> line 2143
 *   +0x0280 -> line 2138
 *   +0x0288 -> line 2139
 *   +0x0298 -> line 2140
 *   +0x02ac -> line 2143
 *   +0x02b0 -> line 2138
 *   +0x02b4 -> line 2140
 *   +0x02bc -> line 2139
 *   +0x02c0 -> line 2140
 *   +0x02d4 -> line 2138
 *   +0x02d8 -> line 2140
 *   +0x02e0 -> line 2139
 *   +0x02e4 -> line 2140
 *   +0x02f8 -> line 2138
 *   +0x02fc -> line 2140
 *   +0x0304 -> line 2139
 *   +0x0308 -> line 2140
 *   +0x031c -> line 2138
 *   +0x0320 -> line 2140
 *   +0x0328 -> line 2139
 *   +0x032c -> line 2140
 *   +0x0340 -> line 2138
 *   +0x0344 -> line 2140
 *   +0x034c -> line 2139
 *   +0x0350 -> line 2140
 *   +0x0360 -> line 2144
 *   +0x0374 -> line 2146
 *   +0x037c -> line 2147
 *   +0x0380 -> line 2151
 *   +0x0384 -> line 2152
 *   +0x0388 -> line 2151
 *   +0x0390 -> line 2152
 *   +0x0394 -> line 2151
 *   +0x03a8 -> line 2152
 *   +0x03b0 -> line 2153
 *   +0x03b8 -> line 2154
 *   +0x03bc -> line 2153
 *   +0x03cc -> line 2154
 *   +0x03d0 -> line 2156
 *   +0x03d8 -> line 2157
 *   +0x03f4 -> line 2158
 *   +0x03f8 -> line 2157
 *   +0x0414 -> line 2158
 *   +0x0418 -> line 2157
 *   +0x0420 -> line 2158
 *   +0x0424 -> line 2160
 *   +0x0450 -> line 2162
 *   +0x0458 -> line 2160
 *   +0x045c -> line 2162
 *   +0x0460 -> line 2160
 *   +0x046c -> line 2162
 *   +0x0474 -> line 2160
 *   +0x047c -> line 2163
 *   +0x0480 -> line 2162
 *   +0x0484 -> line 2163
 *   +0x0488 -> line 2165
 *   +0x048c -> line 2164
 *   +0x0490 -> line 2166
 *   +0x04ac -> line 2171
 *   +0x04b0 -> line 2172
 *   +0x04bc -> line 2166
 *   +0x04dc -> line 2167
 *   +0x04e0 -> line 2166
 *   +0x04e8 -> line 2167
 *   +0x04ec -> line 2168
 *   +0x04f0 -> line 2169
 *   +0x04f4 -> line 2172
 *   +0x0500 -> line 2177
 *   +0x050c -> line 2178
 *   +0x055c -> line 2179
 *   +0x0574 -> line 2180
 *   +0x0584 -> line 2182
 *   +0x0590 -> line 2180
 *   +0x0598 -> line 2181
 *   +0x05a8 -> line 2182
 *   +0x05c4 -> line 2184
 *   +0x05c8 -> line 2182
 *   +0x05cc -> line 2183
 *   +0x05d4 -> line 2184
 *   +0x05d8 -> line 2183
 *   +0x05e0 -> line 2184
 *   +0x05e8 -> line 2185
 *   +0x05f4 -> line 2186
 *   +0x060c -> line 2188
 *   +0x0610 -> line 2189
 *   +0x0614 -> line 2188
 *   +0x0624 -> line 2189
 *   +0x063c -> line 2190
 *   +0x0650 -> line 2193
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_FistSmoke::Init(MTH3D_tdstVector_* pPosition, MTH3D_tdstVector_* pDirection, GLI_tdstMaterial_* pMat1, float fForwardSpeed)
{
    unsigned int i;
    unsigned int ulDirSwitch;
    AGO3_FS_SpriteData* pSpriteData;
    unsigned int ulFirstEntry;
    int iIndex;
    unsigned int ulFist;
    C_Vector cvDirection;
    C_Vector a_cvDirection[2];
    C_Vector cvRandomDirection;
    float fX;
    float fY;
    float fInterval;
    float fMultiplier;
    unsigned int iSprite;
    MTH3D_tdstVector_* pPrevious;
    unsigned int* pT;
    unsigned int* pNb;
    unsigned int* pFree;
    float fDX, fDY, fDZ, fMX, fMY, fMZ;

    ulFist = fForwardSpeed < 0.0f ? 1 : 0;
    iIndex = ulFist * 4;
    pT = m_a_ulNbAGOs;
    pNb = (unsigned int*)((char*)pT + ulFist * 4);
    if (*pNb == 0)
    {
        m_Finished = 0; m_Position.Vector[0] = pPosition->xX; m_Position.Vector[1] = pPosition->xY; m_Position.Vector[2] = pPosition->xZ; m_Position.Vector[3] = 1.0f; m_pMat1 = pMat1; m_fCreationTime = g_ffFrameTime;
    }
    pT = m_a_ulFirstFree;
    pFree = (unsigned int*)((char*)pT + iIndex);
    ulFirstEntry = *pFree;
    pSpriteData = &m_stSprite[ulFist][ulFirstEntry];
    pSpriteData->fSize = m_fMainSize;
    pSpriteData->fTransparency = 300.0f;
    pSpriteData->stPosition = *pPosition;
    for (i = 0; i < 6; i++)
        pSpriteData->a_stSpritePosition[0][i] = *pPosition;
    if (*pNb)
    {
        pPrevious = &m_stSprite[ulFist][ulFirstEntry == 0 ? 63 : ulFirstEntry - 1].stPosition;
        fDX = pPrevious->xX - pPosition->xX;
        fDY = pPrevious->xY - pPosition->xY;
        fDZ = pPrevious->xZ - pPosition->xZ;
        pSpriteData->ulNbIntermediates = (int)(0.5f + g_fTimeDifference / g_stEngineStructure.stEngineTimer.xFrameLength) - 1;
        if (pSpriteData->ulNbIntermediates > 5)
            pSpriteData->ulNbIntermediates = 5;
        fInterval = 1.0f / (float)pSpriteData->ulNbIntermediates;
        fMultiplier = fInterval;
        for (iSprite = 1; iSprite < pSpriteData->ulNbIntermediates + 1; iSprite++)
        {
            fMX = fDX * fMultiplier;
            fMY = fDY * fMultiplier;
            fMZ = fDZ * fMultiplier;
            for (i = 0; i < 6; i++)
            {
                pSpriteData->a_stSpritePosition[iSprite][i].xX = pPosition->xX + fMX;
                pSpriteData->a_stSpritePosition[iSprite][i].xY = pPosition->xY + fMY;
                pSpriteData->a_stSpritePosition[iSprite][i].xZ = pPosition->xZ + fMZ;
            }
            fMultiplier += fInterval;
        }
    }
    else
    {
        pSpriteData->ulNbIntermediates = 0;
    }
    cvDirection.Vector[0] = pDirection->xX;
    cvDirection.Vector[1] = pDirection->xY;
    cvDirection.Vector[2] = pDirection->xZ;
    cvDirection.Vector[3] = 1.0f;
    sceVu0Normalize(&cvDirection, &cvDirection);
    fX = 0.02f * cvDirection.Vector[0];
    fY = 0.02f * cvDirection.Vector[1];
    a_cvDirection[0].Vector[0] = fY;
    a_cvDirection[0].Vector[1] = -fX;
    a_cvDirection[0].Vector[2] = AGO3_M_xRand(0.02f, 0.1f);
    a_cvDirection[1].Vector[0] = -fY;
    a_cvDirection[1].Vector[1] = fX;
    a_cvDirection[1].Vector[2] = AGO3_M_xRand(0.02f, 0.1f);
    fX = 0.01f * cvDirection.Vector[0];
    fY = 0.01f * cvDirection.Vector[1];
    pSpriteData->a_stSpriteDirection[0].Vector[0] = fY;
    pSpriteData->a_stSpriteDirection[0].Vector[1] = -fX;
    pSpriteData->a_stSpriteDirection[0].Vector[2] = AGO3_M_xRand(0.01f, 0.05f);
    pSpriteData->a_stSpriteDirection[1].Vector[0] = -fY;
    pSpriteData->a_stSpriteDirection[1].Vector[1] = fX;
    pSpriteData->a_stSpriteDirection[1].Vector[2] = pSpriteData->a_stSpriteDirection[0].Vector[2];
    ulDirSwitch = 0;
    for (iSprite = 0; iSprite < pSpriteData->ulNbIntermediates + 1; iSprite++)
    {
        for (i = 0; i < 6; i++)
        {
            sceVu0CopyVector(&cvRandomDirection, &cvDirection);
            sceVu0ScaleVectorXYZ(&cvRandomDirection, &cvRandomDirection, AGO3_M_xRand(-1.1f, 1.1f));
            sceVu0AddVector(&cvRandomDirection, &cvRandomDirection, ulDirSwitch == 0 ? &a_cvDirection[0] : &a_cvDirection[1]);
            pSpriteData->a_stSpritePosition[iSprite][i].xX = pPosition->xX + cvRandomDirection.Vector[0];
            pSpriteData->a_stSpritePosition[iSprite][i].xY = pPosition->xY + cvRandomDirection.Vector[1];
            pSpriteData->a_ulType[iSprite] = cvRandomDirection.Vector[2] >= 0.0f ? 0 : 1;
            pSpriteData->a_stSpritePosition[iSprite][i].xZ = pPosition->xZ + cvRandomDirection.Vector[2];
        }
        ulDirSwitch ^= 1;
    }
    (*pFree)++;
    if (*pFree == 0x40)
        *pFree = 0;
    (*pNb)++;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 2197–2274 */
/* addr: 0x001f5f10  size: 1008 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 2197
 *   +0x0038 -> line 2200
 *   +0x0040 -> line 2202
 *   +0x004c -> line 2203
 *   +0x0054 -> line 2207
 *   +0x005c -> line 2212
 *   +0x0060 -> line 2210
 *   +0x0064 -> line 2212
 *   +0x0068 -> line 2208
 *   +0x0074 -> line 2210
 *   +0x007c -> line 2208
 *   +0x008c -> line 2210
 *   +0x0090 -> line 2208
 *   +0x0094 -> line 2212
 *   +0x00a0 -> line 2217
 *   +0x00bc -> line 2219
 *   +0x00c8 -> line 2220
 *   +0x00d4 -> line 2221
 *   +0x00e0 -> line 2222
 *   +0x0148 -> line 2224
 *   +0x0168 -> line 2225
 *   +0x0170 -> line 2227
 *   +0x01d8 -> line 2232
 *   +0x01e4 -> line 2233
 *   +0x01f4 -> line 2234
 *   +0x0204 -> line 2235
 *   +0x0214 -> line 2237
 *   +0x0228 -> line 2242
 *   +0x0230 -> line 2240
 *   +0x0234 -> line 2242
 *   +0x0238 -> line 2244
 *   +0x023c -> line 2246
 *   +0x0240 -> line 2242
 *   +0x0248 -> line 2243
 *   +0x0258 -> line 2244
 *   +0x0270 -> line 2242
 *   +0x0274 -> line 2244
 *   +0x0280 -> line 2243
 *   +0x0284 -> line 2244
 *   +0x02a0 -> line 2242
 *   +0x02a4 -> line 2244
 *   +0x02b0 -> line 2243
 *   +0x02b4 -> line 2244
 *   +0x02c4 -> line 2246
 *   +0x02d8 -> line 2248
 *   +0x02e0 -> line 2251
 *   +0x02e4 -> line 2248
 *   +0x02e8 -> line 2251
 *   +0x02ec -> line 2250
 *   +0x02f0 -> line 2248
 *   +0x02f8 -> line 2249
 *   +0x0308 -> line 2250
 *   +0x0314 -> line 2251
 *   +0x0324 -> line 2252
 *   +0x033c -> line 2255
 *   +0x0340 -> line 2256
 *   +0x034c -> line 2259
 *   +0x0350 -> line 2258
 *   +0x0354 -> line 2260
 *   +0x0360 -> line 2262
 *   +0x0368 -> line 2263
 *   +0x0374 -> line 2264
 *   +0x0378 -> line 2265
 *   +0x0380 -> line 2263
 *   +0x0384 -> line 2265
 *   +0x038c -> line 2268
 *   +0x03ac -> line 2272
 *   +0x03b4 -> line 2271
 *   +0x03b8 -> line 2272
 *   +0x03bc -> line 2274
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_FistSmoke::Process(void)
{
    unsigned int ulFist;
    unsigned int ulNbAGOs;
    float fTimeDifference;
    unsigned int ulEntry;
    AGO3_FS_SpriteData* pSpriteData;
    unsigned int iSprite;
    unsigned int i;
    C_Vector a_stSpriteDirection[2];

    for (ulFist = 0; ulFist < 2; ulFist++)
    {
        ulNbAGOs = m_a_ulNbAGOs[ulFist];
        if (ulNbAGOs)
        {
            ulEntry = m_a_ulFirstSet[ulFist];
            pSpriteData = &m_stSprite[ulFist][ulEntry];
            fTimeDifference = 30.0f * g_fTimeDifference;
            while (ulNbAGOs--)
            {
                if (pSpriteData->fTransparency <= 0.0f)
                {
                    m_a_ulNbAGOs[ulFist]--;
                    m_a_ulFirstSet[ulFist] = (m_a_ulFirstSet[ulFist] + 1) & 0x3f;
                }
                else
                {
                    pSpriteData->fSize += 1.3f * g_fTimeDifference * AGO3_M_xRand(0.1f, 1.3f);
                }
                if (pSpriteData->fTransparency == 300.0f)
                    pSpriteData->fTransparency = 255.0f;
                else
                    pSpriteData->fTransparency -= 2.0f * (500.0f * g_fTimeDifference) * AGO3_M_xRand(0.5f, 1.7f);
                sceVu0CopyVector(&a_stSpriteDirection[0], &pSpriteData->a_stSpriteDirection[0]);
                sceVu0ScaleVectorXYZ(&a_stSpriteDirection[0], &a_stSpriteDirection[0], fTimeDifference);
                sceVu0CopyVector(&a_stSpriteDirection[1], &pSpriteData->a_stSpriteDirection[1]);
                sceVu0ScaleVectorXYZ(&a_stSpriteDirection[1], &a_stSpriteDirection[1], fTimeDifference);
                for (iSprite = 0; iSprite < pSpriteData->ulNbIntermediates + 1; iSprite++)
                {
                    for (i = 0; i < 3; i++)
                    {
                        pSpriteData->a_stSpritePosition[iSprite][i].xX += a_stSpriteDirection[0].Vector[0];
                        pSpriteData->a_stSpritePosition[iSprite][i].xY += a_stSpriteDirection[0].Vector[1];
                        pSpriteData->a_stSpritePosition[iSprite][i].xZ += a_stSpriteDirection[0].Vector[2];
                    }
                    for (; i < 6; i++)
                    {
                        pSpriteData->a_stSpritePosition[iSprite][i].xX += a_stSpriteDirection[1].Vector[0];
                        pSpriteData->a_stSpritePosition[iSprite][i].xY += a_stSpriteDirection[1].Vector[1];
                        pSpriteData->a_stSpritePosition[iSprite][i].xZ += a_stSpriteDirection[1].Vector[2];
                    }
                }
                ulEntry++;
                if (ulEntry == 50)
                {
                    ulEntry = 0;
                    pSpriteData = &m_stSprite[ulFist][0];
                }
                else
                {
                    pSpriteData++;
                }
            }
        }
    }
    if (m_a_ulNbAGOs[0] == 0 && m_a_ulNbAGOs[1] == 0)
    {
        m_hHandle = 0;
        m_Finished = 1;
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 2278–2358 */
/* addr: 0x001f5b20  size: 1004 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 2278
 *   +0x0044 -> line 2281
 *   +0x0050 -> line 2283
 *   +0x0060 -> line 2284
 *   +0x006c -> line 2286
 *   +0x0070 -> line 2287
 *   +0x0074 -> line 2291
 *   +0x0078 -> line 2287
 *   +0x0080 -> line 2291
 *   +0x008c -> line 2287
 *   +0x00a0 -> line 2288
 *   +0x00a4 -> line 2289
 *   +0x00a8 -> line 2291
 *   +0x00b0 -> line 2296
 *   +0x00b8 -> line 2299
 *   +0x00c8 -> line 2302
 *   +0x00e0 -> line 2304
 *   +0x00f0 -> line 2305
 *   +0x0130 -> line 2307
 *   +0x0164 -> line 2308
 *   +0x0168 -> line 2309
 *   +0x0170 -> line 2307
 *   +0x0174 -> line 2309
 *   +0x017c -> line 2312
 *   +0x0188 -> line 2315
 *   +0x01a8 -> line 2319
 *   +0x01ac -> line 2315
 *   +0x01b0 -> line 2319
 *   +0x01f0 -> line 2323
 *   +0x0234 -> line 2325
 *   +0x0240 -> line 2327
 *   +0x0244 -> line 2328
 *   +0x024c -> line 2329
 *   +0x0250 -> line 2331
 *   +0x0270 -> line 2336
 *   +0x0280 -> line 2337
 *   +0x02c0 -> line 2339
 *   +0x0300 -> line 2340
 *   +0x0308 -> line 2339
 *   +0x030c -> line 2340
 *   +0x0314 -> line 2341
 *   +0x0318 -> line 2340
 *   +0x031c -> line 2342
 *   +0x0334 -> line 2343
 *   +0x0338 -> line 2345
 *   +0x033c -> line 2346
 *   +0x0348 -> line 2349
 *   +0x034c -> line 2348
 *   +0x0350 -> line 2350
 *   +0x0358 -> line 2352
 *   +0x0360 -> line 2353
 *   +0x0374 -> line 2354
 *   +0x0378 -> line 2353
 *   +0x0390 -> line 2355
 *   +0x03ac -> line 2358
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_FistSmoke::Display(GLD_tdstViewportAttributes_* hVp)
{
    unsigned int ulFist;
    unsigned int ulNbAGOs;
    unsigned int ulEntry;
    AGO3_FS_SpriteData* pSpriteData;
    float fTransparency;
    float fSize;
    unsigned int i;
    unsigned int iSprite;
    AGO3_FS_SpriteData* pPreviousSpriteData;
    float fTransparencyInterval;
    float fSizeInterval;

    for (ulFist = 0; ulFist < 2; ulFist++)
    {
        ulNbAGOs = m_a_ulNbAGOs[ulFist];
        if (ulNbAGOs)
        {
            ulEntry = m_a_ulFirstSet[ulFist];
            pSpriteData = &m_stSprite[ulFist][ulEntry];
            fTransparency = pSpriteData->fTransparency;
            fSize = pSpriteData->fSize;
            while (ulNbAGOs--)
            {
                GLI_vSetGlobalAlpha(fTransparency);
                for (i = 0; i < 6; i++)
                {
                    if (fSize > 0.0f)
                    {
                        if (!pSpriteData->a_ulType[i])
                            GLI_vDrawWorldSpriteWithUVsOpt(&pSpriteData->a_stSpritePosition[0][i], m_pMat1, fSize, fSize, 0.0f, 0.5f, 1.0f, 1.0f, hVp, 1);
                        else
                            GLI_vDrawWorldSpriteWithUVsOpt(&pSpriteData->a_stSpritePosition[0][i], m_pMat1, fSize, fSize, 0.0f, 0.0f, 1.0f, 0.5f, hVp, 1);
                    }
                }
                if (pSpriteData->ulNbIntermediates)
                {
                    pPreviousSpriteData = &m_stSprite[ulFist][ulEntry == 0 ? 63 : ulEntry - 1];
                    fTransparencyInterval = (pPreviousSpriteData->fTransparency - fTransparency) / (float)pSpriteData->ulNbIntermediates;
                    fSizeInterval = (pPreviousSpriteData->fSize - fSize) / (float)pSpriteData->ulNbIntermediates;
                    for (iSprite = 1; iSprite < pSpriteData->ulNbIntermediates + 1; iSprite++)
                    {
                        fTransparency += fTransparencyInterval;
                        GLI_vSetGlobalAlpha(fTransparency);
                        fSize += fSizeInterval;
                        if (fSize > 0.0f)
                        {
                            for (i = 0; i < 6; i++)
                            {
                                if (pSpriteData->a_ulType[i] == 0)
                                    GLI_vDrawWorldSpriteWithUVsOpt(pSpriteData->a_stSpritePosition[iSprite] + i, m_pMat1, fSize, fSize, 0.0f, 0.5f, 1.0f, 1.0f, hVp, 1);
                                else
                                    GLI_vDrawWorldSpriteWithUVsOpt((MTH3D_tdstVector_*)&pSpriteData->a_stSpritePosition[iSprite][i], m_pMat1, fSize, fSize, 0.0f, 0.0f, 1.0f, 0.5f, hVp, 1);
                            }
                        }
                    }
                }
                ulEntry++;
                if (ulEntry == 50)
                {
                    ulEntry = 0;
                    pSpriteData = &m_stSprite[ulFist][0];
                }
                else
                {
                    pSpriteData++;
                }
            }
        }
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 2425–2440 */
/* addr: 0x001f5aa0  size: 128 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 2425
 *   +0x0018 -> line 2428
 *   +0x0020 -> line 2429
 *   +0x0028 -> line 2430
 *   +0x003c -> line 2433
 *   +0x004c -> line 2434
 *   +0x0060 -> line 2435
 *   +0x0068 -> line 2438
 *   +0x006c -> line 2439
 *   +0x0078 -> line 2440
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_SpriteDurationFade::Process(void)
{
    if (m_fCurrentTime < m_fFadeInDuration)
        m_fTransparency = m_fCurrentTime * m_fInvFadeInDurationAlpha;
    else if (m_fCurrentTime > m_fDisplayDuration)
    {
        m_fCurrentFadeOutTime += g_fTimeDifference;
        m_fTransparency = m_fInvFadeOutDurationAlpha * (m_fFadeOutDuration - m_fCurrentFadeOutTime);
    }
    else
        m_fTransparency = 255.0f;
    m_fCurrentTime += g_fTimeDifference;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 2444–2453 */
/* addr: 0x001f5a20  size: 116 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 2444
 *   +0x0008 -> line 2445
 *   +0x000c -> line 2444
 *   +0x0018 -> line 2445
 *   +0x002c -> line 2448
 *   +0x0034 -> line 2449
 *   +0x0050 -> line 2450
 *   +0x0058 -> line 2452
 *   +0x0060 -> line 2453
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_SpriteDurationFade::Display(GLD_tdstViewportAttributes_* hVp)
{
    if (m_fTransparency > 0.0f)
    {
        GLI_vSetGlobalAlpha(m_fTransparency);
        GLI_vDrawWorldSpriteOpt((MTH3D_tdstVector_*)&m_Position, m_pMat1, m_fMainSize, m_fMainSize, hVp, 1);
    }
    else
        m_Finished = 1;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 2509–2526 */
/* addr: 0x001f5960  size: 184 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 2509
 *   +0x001c -> line 2512
 *   +0x003c -> line 2513
 *   +0x0058 -> line 2515
 *   +0x0070 -> line 2516
 *   +0x0080 -> line 2519
 *   +0x0098 -> line 2521
 *   +0x009c -> line 2522
 *   +0x00a4 -> line 2525
 *   +0x00b0 -> line 2526
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_SpriteZoom::Process(void)
{
    if (m_fCurrentTime != 0.0f)
    {
        if (m_fZoomPercentage >= 1.0f)
            m_fCurrentZoom = 1.0f + (m_fZoomPercentage - 1.0f) * (m_fCurrentTime / m_fDisplayDuration);
        else
            m_fCurrentZoom = 1.0f - (1.0f - m_fZoomPercentage) * (m_fCurrentTime / m_fDisplayDuration);
        m_fCurrentSize = m_fMainSize * m_fCurrentZoom;
        if (m_fCurrentTime > m_fDisplayDuration)
        {
            m_fCurrentTime = m_fDisplayDuration;
            m_Finished = 1;
        }
    }
    m_fCurrentTime += g_fTimeDifference;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 2530–2534 */
/* addr: 0x001f5900  size: 84 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 2530
 *   +0x0004 -> line 2531
 *   +0x0008 -> line 2530
 *   +0x000c -> line 2531
 *   +0x0010 -> line 2530
 *   +0x001c -> line 2531
 *   +0x0024 -> line 2533
 *   +0x0040 -> line 2534
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_SpriteZoom::Display(GLD_tdstViewportAttributes_* hVp)
{
    GLI_vSetGlobalAlpha(255.0f);
    GLI_vDrawWorldSpriteOpt((MTH3D_tdstVector_*)&m_Position, m_pMat1, m_fCurrentSize, m_fCurrentSize, hVp, 1);
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 2593–2644 */
/* addr: 0x001f5720  size: 472 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 2593
 *   +0x0004 -> line 2597
 *   +0x0008 -> line 2593
 *   +0x000c -> line 2607
 *   +0x0010 -> line 2593
 *   +0x0014 -> line 2597
 *   +0x0018 -> line 2593
 *   +0x001c -> line 2609
 *   +0x0020 -> line 2593
 *   +0x0028 -> line 2597
 *   +0x005c -> line 2600
 *   +0x0064 -> line 2601
 *   +0x006c -> line 2604
 *   +0x0074 -> line 2605
 *   +0x007c -> line 2607
 *   +0x0080 -> line 2609
 *   +0x0088 -> line 2610
 *   +0x00a4 -> line 2612
 *   +0x00a8 -> line 2613
 *   +0x00b0 -> line 2617
 *   +0x00c8 -> line 2619
 *   +0x00cc -> line 2621
 *   +0x00e4 -> line 2622
 *   +0x00ec -> line 2623
 *   +0x0104 -> line 2624
 *   +0x0110 -> line 2625
 *   +0x012c -> line 2626
 *   +0x0134 -> line 2629
 *   +0x0138 -> line 2628
 *   +0x0140 -> line 2629
 *   +0x0144 -> line 2632
 *   +0x0148 -> line 2634
 *   +0x0160 -> line 2635
 *   +0x0168 -> line 2636
 *   +0x0180 -> line 2637
 *   +0x018c -> line 2638
 *   +0x01a8 -> line 2639
 *   +0x01b0 -> line 2642
 *   +0x01b4 -> line 2641
 *   +0x01bc -> line 2642
 *   +0x01c0 -> line 2644
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_ScrollMatUV::Init(MTH3D_tdstVector_* pPosition, MTH3D_tdstVector_* pDirection, GLI_tdstMaterial_* pMat1, float fDuration)
{
    float fAcceleration;
    int iSwitch;
    m_Finished = 0; m_Position.Vector[0] = pPosition->xX; m_Position.Vector[1] = pPosition->xY; m_Position.Vector[2] = pPosition->xZ; m_Position.Vector[3] = 1.0f; m_pMat1 = pMat1; m_fCreationTime = g_ffFrameTime;
    m_a_stScroll[0].fFirstOffset = pPosition->xX;
    m_a_stScroll[0].fFinalOffset = pPosition->xY;
    m_a_stScroll[1].fFirstOffset = pDirection->xX;
    m_a_stScroll[1].fFinalOffset = pDirection->xY;
    m_fCurrentTime = 0.0f;
    m_fDuration = fDuration;
    if (fDuration != 0.0f)
    {
        m_fInverseOfDuration = 1.0f / fDuration;
    }
    else
    {
        m_fInverseOfDuration = 1.0f;
        m_Finished = 1;
    }
    GLI_xGetMaterialTextureScrollingCoef(pMat1, 0, &iSwitch, &m_a_stScroll[0].fOriginalValue, &m_a_stScroll[1].fOriginalValue);
    fAcceleration = pPosition->xZ;
    if (fAcceleration == 0.0f)
        m_a_stScroll[0].ulAcceleratorType = 0;
    else if (fAcceleration == 0.5f)
        m_a_stScroll[0].ulAcceleratorType = 1;
    else if (fAcceleration == 1.0f)
        m_a_stScroll[0].ulAcceleratorType = 2;
    else
    {
        m_a_stScroll[0].ulAcceleratorType = 3;
        m_a_stScroll[0].fAcceleration = fAcceleration - 1.0f;
    }
    fAcceleration = pDirection->xZ;
    if (fAcceleration == 0.0f)
        m_a_stScroll[1].ulAcceleratorType = 0;
    else if (fAcceleration == 0.5f)
        m_a_stScroll[1].ulAcceleratorType = 1;
    else if (fAcceleration == 1.0f)
        m_a_stScroll[1].ulAcceleratorType = 2;
    else
    {
        m_a_stScroll[1].ulAcceleratorType = 3;
        m_a_stScroll[1].fAcceleration = fAcceleration - 1.0f;
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 2649–2650 */
/* addr: 0x001f56f0  size: 36 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 2649
 *   +0x000c -> line 2650
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_ScrollMatUV::DesInit(void)
{
    ((AGO3_Part*)this)->m_Finished = 1;
    GLI_xSetMaterialTextureDecalage(m_pMat1, m_a_stScroll[0].fOriginalValue, m_a_stScroll[1].fOriginalValue, 0, 2);
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 2655–2701 */
/* addr: 0x001f54a0  size: 580 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 2655
 *   +0x0004 -> line 2660
 *   +0x0008 -> line 2655
 *   +0x000c -> line 2660
 *   +0x0018 -> line 2663
 *   +0x0034 -> line 2665
 *   +0x0038 -> line 2667
 *   +0x003c -> line 2665
 *   +0x0040 -> line 2666
 *   +0x0048 -> line 2667
 *   +0x0050 -> line 2669
 *   +0x0058 -> line 2674
 *   +0x0064 -> line 2676
 *   +0x0078 -> line 2677
 *   +0x007c -> line 2680
 *   +0x0080 -> line 2682
 *   +0x0084 -> line 2680
 *   +0x0094 -> line 2687
 *   +0x009c -> line 2684
 *   +0x00a4 -> line 2690
 *   +0x00ac -> line 2684
 *   +0x00e4 -> line 2686
 *   +0x00f8 -> line 2687
 *   +0x0104 -> line 2688
 *   +0x0114 -> line 2689
 *   +0x0118 -> line 2690
 *   +0x0120 -> line 2691
 *   +0x0170 -> line 2692
 *   +0x01c0 -> line 2691
 *   +0x01c8 -> line 2692
 *   +0x01e4 -> line 2694
 *   +0x01e8 -> line 2696
 *   +0x01f0 -> line 2697
 *   +0x01f4 -> line 2696
 *   +0x01f8 -> line 2697
 *   +0x01fc -> line 2696
 *   +0x0214 -> line 2697
 *   +0x021c -> line 2698
 *   +0x0220 -> line 2700
 *   +0x0238 -> line 2701
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_ScrollMatUV::Process(void)
{
    unsigned int ulUV;
    unsigned int ulIterator;
    float fFinalValue[2];
    float fValue;
    float fAcc;
    if (m_Finished == 1)
        return;
    if (m_fCurrentTime == 0.0f)
    {
        fFinalValue[0] = m_a_stScroll[0].fFirstOffset;
        fFinalValue[1] = m_a_stScroll[1].fFirstOffset;
        m_fCurrentTime += g_fTimeDifference;
    }
    else
    {
        m_fCurrentTime += g_fTimeDifference;
        if (m_fCurrentTime >= m_fDuration)
            m_Finished = 1;
        fValue = m_fCurrentTime * m_fInverseOfDuration;
        for (ulUV = 0; ulUV < 2; ulUV++)
        {
            switch (m_a_stScroll[ulUV].ulAcceleratorType)
            {
                case 0:
                    fFinalValue[ulUV] = m_a_stScroll[ulUV].fOriginalValue;
                    break;
                case 1:
                    fFinalValue[ulUV] = AGO3_SQRT(fValue);
                    break;
                case 2:
                    fFinalValue[ulUV] = fValue;
                    break;
                case 3:
                    fFinalValue[ulUV] = fValue;
                    fAcc = m_a_stScroll[ulUV].fAcceleration;
                    for (ulIterator = 0; ulIterator < (unsigned int)fAcc; ulIterator++)
                        fFinalValue[ulUV] = fValue * fFinalValue[ulUV];
                    break;
            }
            fFinalValue[ulUV] = m_a_stScroll[ulUV].fFirstOffset + fFinalValue[ulUV] * (m_a_stScroll[ulUV].fFinalOffset - m_a_stScroll[ulUV].fFirstOffset);
        }
    }
    GLI_xSetMaterialTextureDecalage(m_pMat1, fFinalValue[0], fFinalValue[1], 0, 2);
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 2770–2832 */
/* addr: 0x001f5210  size: 644 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 2770
 *   +0x000c -> line 2780
 *   +0x0010 -> line 2770
 *   +0x0038 -> line 2774
 *   +0x0048 -> line 2775
 *   +0x0058 -> line 2776
 *   +0x0068 -> line 2778
 *   +0x0088 -> line 2779
 *   +0x0090 -> line 2780
 *   +0x00a4 -> line 2782
 *   +0x00b0 -> line 2783
 *   +0x00bc -> line 2784
 *   +0x00c8 -> line 2785
 *   +0x00d4 -> line 2787
 *   +0x00e0 -> line 2791
 *   +0x00e8 -> line 2797
 *   +0x00ec -> line 2787
 *   +0x00f4 -> line 2788
 *   +0x00f8 -> line 2791
 *   +0x0110 -> line 2793
 *   +0x0124 -> line 2794
 *   +0x0138 -> line 2795
 *   +0x0148 -> line 2797
 *   +0x0150 -> line 2803
 *   +0x015c -> line 2804
 *   +0x0160 -> line 2803
 *   +0x0168 -> line 2804
 *   +0x0170 -> line 2805
 *   +0x0174 -> line 2804
 *   +0x017c -> line 2805
 *   +0x018c -> line 2807
 *   +0x01a8 -> line 2810
 *   +0x01b4 -> line 2811
 *   +0x01c4 -> line 2813
 *   +0x01d0 -> line 2814
 *   +0x01d8 -> line 2815
 *   +0x01e4 -> line 2816
 *   +0x01f0 -> line 2819
 *   +0x0208 -> line 2823
 *   +0x0210 -> line 2829
 *   +0x0218 -> line 2823
 *   +0x021c -> line 2824
 *   +0x0228 -> line 2825
 *   +0x0234 -> line 2827
 *   +0x0238 -> line 2829
 *   +0x023c -> line 2830
 *   +0x0248 -> line 2831
 *   +0x027c -> line 2832
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
/* Retail keeps the m_fSize swc1 before the compare and fills the mtc1 hazard slot with mov.s; MWCC emits that only at optimization level 4. */
#pragma push
#pragma optimization_level 4
void AGO3_Chain::Init(MTH3D_tdstVector_* p_stStartingPosition, MTH3D_tdstVector_* p_stEndingPosition, GLI_tdstMaterial_* pMat1, float fLinkType)
{
    float fSize;
    float fInvSize;
    m_Finished = 0; m_Position.Vector[0] = p_stStartingPosition->xX; m_Position.Vector[1] = p_stStartingPosition->xY; m_Position.Vector[2] = p_stStartingPosition->xZ; m_Position.Vector[3] = 1.0f; m_pMat1 = pMat1; m_fCreationTime = g_ffFrameTime;
    m_stDirection.xX = p_stEndingPosition->xX - p_stStartingPosition->xX;
    m_stDirection.xY = p_stEndingPosition->xY - p_stStartingPosition->xY;
    m_stDirection.xZ = p_stEndingPosition->xZ - p_stStartingPosition->xZ;
    m_fSize = m_stDirection.xX * m_stDirection.xX + m_stDirection.xY * m_stDirection.xY + m_stDirection.xZ * m_stDirection.xZ;
    m_fSize = AGO3_SQRT(m_fSize);
    if (m_fSize != 0.0f)
    {
        fInvSize = 1.0f / m_fSize;
        m_stDirection.xX *= fInvSize;
        m_stDirection.xY *= fInvSize;
        m_stDirection.xZ *= fInvSize;
    }
    m_fSize *= 0.5f;
    m_fIntermediateSize = m_fSize;
    m_stVector.xX = -m_stDirection.xY; m_stVector.xY = m_stDirection.xX; m_stVector.xZ = 0.0f;
    m_stPos.xX = 0.5f * (p_stStartingPosition->xX + p_stEndingPosition->xX);
    m_stPos.xY = 0.5f * (p_stStartingPosition->xY + p_stEndingPosition->xY);
    m_stPos.xZ = 0.5f * (p_stStartingPosition->xZ + p_stEndingPosition->xZ);
    if (fLinkType != 0.0f)
    {
        m_stIntermediateDirection.xX = p_stEndingPosition->xX - m_stLastPosition.xX;
        m_stIntermediateDirection.xY = p_stEndingPosition->xY - m_stLastPosition.xY;
        m_stIntermediateDirection.xZ = p_stEndingPosition->xZ - m_stLastPosition.xZ;
        fSize = m_stIntermediateDirection.xX * m_stIntermediateDirection.xX + m_stIntermediateDirection.xY * m_stIntermediateDirection.xY + m_stIntermediateDirection.xZ * m_stIntermediateDirection.xZ;
        fSize = AGO3_SQRT(fSize);
        if (fSize != 0.0f)
        {
            fInvSize = 1.0f / fSize;
            m_stIntermediateDirection.xX *= fInvSize;
            m_stIntermediateDirection.xY *= fInvSize;
            m_stIntermediateDirection.xZ *= fInvSize;
        }
        m_stIntermediateVector.xX = -m_stIntermediateDirection.xZ; m_stIntermediateVector.xY = 0.0f; m_stIntermediateVector.xZ = m_stIntermediateDirection.xX;
    }
    m_stLastPosition.xX = p_stStartingPosition->xX;
    m_stLastPosition.xY = p_stStartingPosition->xY;
    m_stLastPosition.xZ = p_stStartingPosition->xZ;
    m_fLinkType = fLinkType;
    m_fMainSize = 0.2f;
    if (AGO_bPrevAGOWasExtraParam)
    {
        if (AGO_gExtraFloatParameter != 0.0f)
            fInvSize = AGO_gExtraFloatParameter;
        else
            fInvSize = 1.0f;
        m_fMainSize *= fInvSize;
    }
}
#pragma pop

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 2836–2852 */
/* addr: 0x001f5160  size: 168 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 2836
 *   +0x0004 -> line 2839
 *   +0x0008 -> line 2836
 *   +0x0018 -> line 2839
 *   +0x001c -> line 2841
 *   +0x002c -> line 2843
 *   +0x0050 -> line 2846
 *   +0x006c -> line 2847
 *   +0x0090 -> line 2850
 *   +0x0094 -> line 2852
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_Chain::Display(GLD_tdstViewportAttributes_* hVp)
{
    GLI_g_UseAlphaTest = 1;
    GLI_vSetGlobalAlpha(255.0f);
    GLI_vDrawWorldOrthoPlanarSprite((MTH3D_tdstVector_*)&m_stPos, m_pMat1, m_fMainSize, m_fSize, hVp, 0, &m_stVector, &m_stDirection);
    if (m_fLinkType != 0.0f)
    {
        GLI_vDrawWorldOrthoPlanarSprite((MTH3D_tdstVector_*)&m_Position, m_pMat1, m_fMainSize, m_fIntermediateSize, hVp, 0, &m_stIntermediateVector, &m_stIntermediateDirection);
    }
    GLI_g_UseAlphaTest = 0;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 2951–2970 */
/* addr: 0x001f4fd0  size: 388 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 2951
 *   +0x0004 -> line 2958
 *   +0x0008 -> line 2951
 *   +0x000c -> line 2959
 *   +0x0010 -> line 2951
 *   +0x0024 -> line 2954
 *   +0x0030 -> line 2955
 *   +0x0034 -> line 2961
 *   +0x0038 -> line 2962
 *   +0x003c -> line 2961
 *   +0x0044 -> line 2963
 *   +0x0048 -> line 2961
 *   +0x004c -> line 2963
 *   +0x0050 -> line 2961
 *   +0x0054 -> line 2963
 *   +0x0058 -> line 2961
 *   +0x0064 -> line 2962
 *   +0x0074 -> line 2961
 *   +0x0078 -> line 2962
 *   +0x008c -> line 2961
 *   +0x0090 -> line 2962
 *   +0x00a4 -> line 2961
 *   +0x00a8 -> line 2962
 *   +0x00bc -> line 2961
 *   +0x00c0 -> line 2962
 *   +0x00d4 -> line 2961
 *   +0x00d8 -> line 2962
 *   +0x00ec -> line 2961
 *   +0x00f0 -> line 2962
 *   +0x0104 -> line 2961
 *   +0x0108 -> line 2962
 *   +0x0110 -> line 2963
 *   +0x0128 -> line 2962
 *   +0x012c -> line 2963
 *   +0x0134 -> line 2964
 *   +0x0138 -> line 2963
 *   +0x0148 -> line 2964
 *   +0x014c -> line 2961
 *   +0x0150 -> line 2963
 *   +0x0158 -> line 2964
 *   +0x0160 -> line 2965
 *   +0x0168 -> line 2967
 *   +0x016c -> line 2966
 *   +0x0170 -> line 2970
 *   +0x0174 -> line 2967
 *   +0x0178 -> line 2968
 *   +0x017c -> line 2970
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
AGO3_HurricaneUpper::AGO3_HurricaneUpper(void)
{
    unsigned int i;
    AGO3_HU_SpriteData* pSpriteData;

    m_fMainSize = 0.058333334f;
    m_fMainRotation = 0.0f;
    pSpriteData = m_a_stSprite;
    for (i = 0; i < 25; i++)
    {
        pSpriteData->fSize = m_fMainSize * (float)AGO3_C_HUShape[i];
        pSpriteData->fTransparency = 255.0f;
        pSpriteData++;
    }
    m_bAlive = 1;
    m_bIsActive = 0;
    m_fTime = 1.0f;
    m_fEndTime = 0.0f;
    m_ulFirstSprite = 0;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 2974–3064 */
/* addr: 0x001f4cf0  size: 724 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 2974
 *   +0x0004 -> line 2984
 *   +0x0008 -> line 2974
 *   +0x000c -> line 2984
 *   +0x0010 -> line 2974
 *   +0x0038 -> line 2979
 *   +0x003c -> line 2974
 *   +0x0044 -> line 2979
 *   +0x0074 -> line 2981
 *   +0x007c -> line 2982
 *   +0x0084 -> line 2984
 *   +0x0090 -> line 2987
 *   +0x009c -> line 2998
 *   +0x00a4 -> line 2999
 *   +0x00b4 -> line 3000
 *   +0x00c4 -> line 3002
 *   +0x00d4 -> line 3003
 *   +0x00dc -> line 3004
 *   +0x00e8 -> line 3007
 *   +0x00f4 -> line 3008
 *   +0x0110 -> line 3010
 *   +0x0124 -> line 3011
 *   +0x0134 -> line 3013
 *   +0x0138 -> line 3018
 *   +0x014c -> line 3020
 *   +0x0154 -> line 3021
 *   +0x0160 -> line 3022
 *   +0x0168 -> line 3026
 *   +0x0178 -> line 3031
 *   +0x017c -> line 3035
 *   +0x0184 -> line 3033
 *   +0x018c -> line 3036
 *   +0x0190 -> line 3035
 *   +0x0194 -> line 3037
 *   +0x019c -> line 3033
 *   +0x01a0 -> line 3039
 *   +0x01a4 -> line 3048
 *   +0x01b0 -> line 3040
 *   +0x01b4 -> line 3042
 *   +0x01b8 -> line 3048
 *   +0x01c4 -> line 3039
 *   +0x01c8 -> line 3040
 *   +0x01d0 -> line 3041
 *   +0x01dc -> line 3042
 *   +0x01e0 -> line 3041
 *   +0x01f0 -> line 3042
 *   +0x01f8 -> line 3043
 *   +0x0200 -> line 3044
 *   +0x020c -> line 3045
 *   +0x0218 -> line 3048
 *   +0x0220 -> line 3053
 *   +0x0224 -> line 3049
 *   +0x0228 -> line 3053
 *   +0x022c -> line 3050
 *   +0x0230 -> line 3053
 *   +0x0234 -> line 3056
 *   +0x0238 -> line 3055
 *   +0x0240 -> line 3053
 *   +0x0244 -> line 3054
 *   +0x024c -> line 3056
 *   +0x0250 -> line 3054
 *   +0x0254 -> line 3056
 *   +0x025c -> line 3057
 *   +0x0264 -> line 3061
 *   +0x0280 -> line 3062
 *   +0x0284 -> line 3061
 *   +0x0294 -> line 3062
 *   +0x0298 -> line 3063
 *   +0x029c -> line 3064
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_HurricaneUpper::Init(MTH3D_tdstVector_* pPosition, MTH3D_tdstVector_* pDirection, GLI_tdstMaterial_* pMat1, float fParameter)
{
    float fPositionZ;
    float fLength;
    MTH3D_tdstVector_ stVerticalDir;
    unsigned int ulLayer;
    float fDirAngle;
    float fBend;
    AGO3_HU_SpriteData* pSpriteData;
    float fCos;
    float fSin;

    m_Finished = 0; AGO3_Part::m_Position.Vector[0] = pPosition->xX; AGO3_Part::m_Position.Vector[1] = pPosition->xY; AGO3_Part::m_Position.Vector[2] = pPosition->xZ; AGO3_Part::m_Position.Vector[3] = 1.0f; m_pMat1 = pMat1; m_fCreationTime = g_ffFrameTime;
    m_Position.xX = pPosition->xX;
    m_Position.xY = pPosition->xY;
    m_Position.xZ = pPosition->xZ - 1.5f;
    if (!m_bIsActive)
    {
        pDirection->xZ = 0;
        fLength = pDirection->xX * pDirection->xX + pDirection->xY * pDirection->xY;
        if (fLength)
        {
            fLength = 1.0f / AGO3_SQRT(fLength);
            pDirection->xX *= fLength;
            pDirection->xY *= fLength;
            fDirAngle = acosf(pDirection->xX);
            if (pDirection->xY < 0.0f)
            {
                if (pDirection->xX < 0.0f)
                    fDirAngle = 6.2831855f - fDirAngle;
                else
                    fDirAngle = -fDirAngle;
            }
            fDirAngle += 2.3561945f;
            fCos = cosf(fDirAngle);
            fSin = sinf(fDirAngle);
        }
        else
        {
            fCos = fSin = 0.70710677f;
        }
        fPositionZ = m_Position.xZ;
        stVerticalDir.xZ = 1.0f;
        fBend = 0.34202015f;
        pSpriteData = m_a_stSprite;
        for (ulLayer = 0; ulLayer < 25; ulLayer++)
        {
            stVerticalDir.xX = fCos * fBend;
            stVerticalDir.xY = fSin * fBend;
            fLength = 1.0f / AGO3_SQRT(stVerticalDir.xX * stVerticalDir.xX + stVerticalDir.xY * stVerticalDir.xY + stVerticalDir.xZ * stVerticalDir.xZ);
            stVerticalDir.xX *= fLength;
            stVerticalDir.xY *= fLength;
            stVerticalDir.xZ *= fLength;
            pSpriteData->fPositionZ = fPositionZ;
            AGO_Define_OrthogonalVectors(&stVerticalDir, &m_a_stInitialPosition[ulLayer], &m_a_stAdditionnalVector[ulLayer]);
            pSpriteData->pstInitialPosition = &m_a_stInitialPosition[ulLayer];
            pSpriteData->pstAdditionnalVector = &m_a_stAdditionnalVector[ulLayer];
            fPositionZ += 0.12f;
            fBend += 0.0065824934f;
            pSpriteData++;
        }
        m_bIsActive = 1;
    }
    m_fMainRotation += 6.2831855f * (5.0f * g_fTimeDifference);
    m_bAlive = 1;
    m_fTime = 0;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 3083–3201 */
/* addr: 0x001f4910  size: 980 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 3083
 *   +0x0008 -> line 3086
 *   +0x0014 -> line 3091
 *   +0x0018 -> line 3093
 *   +0x001c -> line 3091
 *   +0x0020 -> line 3093
 *   +0x0024 -> line 3088
 *   +0x0028 -> line 3093
 *   +0x002c -> line 3091
 *   +0x0030 -> line 3088
 *   +0x0038 -> line 3091
 *   +0x003c -> line 3093
 *   +0x0048 -> line 3094
 *   +0x0058 -> line 3095
 *   +0x005c -> line 3098
 *   +0x0060 -> line 3096
 *   +0x0070 -> line 3099
 *   +0x0080 -> line 3101
 *   +0x0088 -> line 3107
 *   +0x00a4 -> line 3108
 *   +0x00b4 -> line 3110
 *   +0x00c4 -> line 3112
 *   +0x00c8 -> line 3113
 *   +0x00cc -> line 3115
 *   +0x00d4 -> line 3116
 *   +0x00e0 -> line 3118
 *   +0x00f0 -> line 3119
 *   +0x00f8 -> line 3118
 *   +0x0104 -> line 3119
 *   +0x0114 -> line 3120
 *   +0x0118 -> line 3123
 *   +0x0124 -> line 3131
 *   +0x0128 -> line 3123
 *   +0x0138 -> line 3128
 *   +0x013c -> line 3123
 *   +0x0150 -> line 3127
 *   +0x0154 -> line 3128
 *   +0x0158 -> line 3152
 *   +0x015c -> line 3137
 *   +0x0160 -> line 3152
 *   +0x0164 -> line 3136
 *   +0x0168 -> line 3152
 *   +0x016c -> line 3136
 *   +0x0170 -> line 3137
 *   +0x0178 -> line 3157
 *   +0x017c -> line 3154
 *   +0x0180 -> line 3157
 *   +0x0188 -> line 3143
 *   +0x018c -> line 3133
 *   +0x01a0 -> line 3136
 *   +0x01c0 -> line 3137
 *   +0x01e4 -> line 3139
 *   +0x01fc -> line 3142
 *   +0x0200 -> line 3143
 *   +0x0210 -> line 3144
 *   +0x0214 -> line 3145
 *   +0x0218 -> line 3146
 *   +0x022c -> line 3147
 *   +0x0230 -> line 3148
 *   +0x0234 -> line 3149
 *   +0x0238 -> line 3153
 *   +0x024c -> line 3154
 *   +0x0254 -> line 3155
 *   +0x0258 -> line 3156
 *   +0x0260 -> line 3158
 *   +0x0264 -> line 3156
 *   +0x0268 -> line 3158
 *   +0x026c -> line 3156
 *   +0x0270 -> line 3157
 *   +0x0278 -> line 3158
 *   +0x0280 -> line 3160
 *   +0x0288 -> line 3161
 *   +0x02ac -> line 3166
 *   +0x02b0 -> line 3170
 *   +0x02b4 -> line 3174
 *   +0x02b8 -> line 3172
 *   +0x02bc -> line 3174
 *   +0x02c0 -> line 3173
 *   +0x02c4 -> line 3177
 *   +0x02c8 -> line 3178
 *   +0x02cc -> line 3166
 *   +0x02d0 -> line 3179
 *   +0x02d4 -> line 3168
 *   +0x02d8 -> line 3170
 *   +0x02dc -> line 3173
 *   +0x02e4 -> line 3170
 *   +0x02e8 -> line 3168
 *   +0x02f4 -> line 3169
 *   +0x02f8 -> line 3172
 *   +0x02fc -> line 3169
 *   +0x0308 -> line 3172
 *   +0x030c -> line 3169
 *   +0x0310 -> line 3172
 *   +0x032c -> line 3173
 *   +0x0330 -> line 3172
 *   +0x0338 -> line 3174
 *   +0x0340 -> line 3173
 *   +0x0344 -> line 3174
 *   +0x0354 -> line 3184
 *   +0x0358 -> line 3183
 *   +0x035c -> line 3181
 *   +0x0360 -> line 3182
 *   +0x0364 -> line 3181
 *   +0x0368 -> line 3183
 *   +0x037c -> line 3184
 *   +0x0384 -> line 3185
 *   +0x0388 -> line 3186
 *   +0x0390 -> line 3187
 *   +0x0394 -> line 3186
 *   +0x039c -> line 3187
 *   +0x03a8 -> line 3190
 *   +0x03b8 -> line 3192
 *   +0x03bc -> line 3197
 *   +0x03c8 -> line 3199
 *   +0x03cc -> line 3201
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_HurricaneUpper::Process(void)
{
    unsigned int ulSprite;
    unsigned int ulSprite2;
    AGO3_HU_SpriteData* pSpriteData;
    float fPositionZ;
    float fMultiplier;
    float fMultiplier2;
    float fOneMinusMultiplier;
    unsigned int ulDying;
    float fPercentageUntilDeath;
    float fPercentageUntilTop;
    float* pTime;
    float* pEndTime;
    MTH3D_tdstVector_* pInitialPos;
    MTH3D_tdstVector_* pAdditionalVect;

    fMultiplier2 = 1.0f;
    pTime = &m_fTime;
    if (m_bIsActive)
    {
        ulDying = (m_bAlive != 0) ^ 1;
        *pTime += g_fTimeDifference;
        fPercentageUntilTop = *pTime / 0.025f;
        fMultiplier = fPercentageUntilTop;
        if (fMultiplier > fMultiplier2)
            fMultiplier = fMultiplier2;
        fOneMinusMultiplier = 1.0f - fMultiplier;
        pSpriteData = &m_a_stSprite[m_ulFirstSprite];
        ulSprite2 = m_ulFirstSprite;
        if (ulDying)
        {
            pEndTime = &m_fEndTime;
            if (m_fEndTime == 0.0f)
            {
                *pEndTime = 0.6f;
            }
            else if (m_fEndTime <= 0.0f)
            {
                m_bIsActive = 0;
                *pEndTime = 0.0f;
                m_fMainRotation = 0.0f;
            }
            else
            {
                *pEndTime = m_fEndTime - g_fTimeDifference;
            }
            fMultiplier2 = *pEndTime / 0.6f;
            if (fMultiplier2 > 1.0f)
                fMultiplier2 = 1.0f;
        }
        m_fMainRotation += 6.2831855f * (5.0f * g_fTimeDifference);
        fPositionZ = m_Position.xZ;
        fPercentageUntilDeath = 1.0f;
        for (ulSprite = 0; ulSprite < 25; ulSprite++)
        {
            if (pSpriteData->fTransparency != 0.0f)
            {
                pSpriteData->fSize = m_fMainSize * ((float)AGO3_C_HUShape[ulSprite] * fOneMinusMultiplier + (float)AGO3_C_HUShape[ulSprite + 1] * fMultiplier);
                pSpriteData->fTransparency = ulSprite == 0 ? 255.0f * fMultiplier : ulSprite == 24 ? 255.0f * fOneMinusMultiplier : 255.0f;
                if (ulDying && !(fPercentageUntilDeath < fMultiplier2))
                {
                    pSpriteData->fTransparency = 255.0f * (fMultiplier2 - fPercentageUntilDeath);
                    if (pSpriteData->fTransparency <= 0.0f)
                        pSpriteData->fTransparency = 0.0f;
                }
                if (pSpriteData->fTransparency > 255.0f)
                    pSpriteData->fTransparency = 255.0f;
                pSpriteData->fPositionZ = fPositionZ;
            }
            fPositionZ += 0.12f;
            ulSprite2 = ulSprite2 == 24 ? 0 : ulSprite2 + 1;
            if (ulSprite2 == 25)
                ulSprite2 = 0;
            pSpriteData = &m_a_stSprite[ulSprite2];
            fPercentageUntilDeath -= 1.0f / 24.0f;
        }
        if (!ulDying && !(*pTime < 0.025f))
        {
            /* A block-scoped index gives retail's t3/t4 register assignment for the shift loop. */
            unsigned int ulIndex;
            *pTime -= 0.025f;

            m_ulFirstSprite = ulIndex = (m_ulFirstSprite + 24) & 24;
            pSpriteData = &m_a_stSprite[ulIndex];
            fMultiplier = fPercentageUntilTop - 1.0f;

            pSpriteData->fSize = m_fMainSize * ((float)AGO3_C_HUShape[0] * (1.0f - fMultiplier) + (float)AGO3_C_HUShape[1] * fMultiplier);
            pSpriteData->fTransparency = 255.0f * fMultiplier;
            pSpriteData->fPositionZ = m_Position.xZ + 0.12f * fMultiplier;
            pInitialPos = m_a_stInitialPosition;
            pAdditionalVect = m_a_stAdditionnalVector;
            for (ulSprite = 0; ulSprite < 25; ulSprite++)
            {
                pSpriteData->pstInitialPosition = pInitialPos++;
                pSpriteData->pstAdditionnalVector = pAdditionalVect++;
                ulIndex = ulIndex == 24 ? 0 : ulIndex + 1;
                if (ulIndex == 25)
                    ulIndex = 0;
                pSpriteData = &m_a_stSprite[ulIndex];
            }
        }
        if (AGO_G_CurrentVU1Frame == 2)
            m_bAlive = 0;
    }
    if (!m_bIsActive)
        m_bIsActive = 0;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 3205–3236 */
/* addr: 0x001f4820  size: 240 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 3205
 *   +0x0020 -> line 3212
 *   +0x002c -> line 3216
 *   +0x0030 -> line 3220
 *   +0x0034 -> line 3222
 *   +0x0038 -> line 3216
 *   +0x003c -> line 3217
 *   +0x0044 -> line 3219
 *   +0x004c -> line 3224
 *   +0x0050 -> line 3225
 *   +0x0058 -> line 3224
 *   +0x005c -> line 3225
 *   +0x0070 -> line 3227
 *   +0x0078 -> line 3228
 *   +0x009c -> line 3229
 *   +0x00a0 -> line 3230
 *   +0x00a8 -> line 3232
 *   +0x00ac -> line 3230
 *   +0x00b0 -> line 3231
 *   +0x00b4 -> line 3232
 *   +0x00c0 -> line 3233
 *   +0x00c8 -> line 3234
 *   +0x00d0 -> line 3236
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_HurricaneUpper::Display(GLD_tdstViewportAttributes_* hVp)
{
    MTH3D_tdstVector_ Position;
    unsigned int ulLayer;
    float fAngle;
    AGO3_HU_SpriteData* pSpriteData;

    if (m_bIsActive) {
        Position.xX = m_Position.xX;
        Position.xY = m_Position.xY;
        fAngle = m_fMainRotation;
        pSpriteData = m_a_stSprite;
        ulLayer = 0;
        do {
            Position.xZ = pSpriteData->fPositionZ;
            if (pSpriteData->fTransparency >= 0.0f) {
                GLI_vSetGlobalAlpha(pSpriteData->fTransparency);
                GLI_vDrawWorldOrthoPlanarOrientedSprite((float*)&Position, m_pMat1, pSpriteData->fSize, pSpriteData->fSize, hVp, pSpriteData->pstInitialPosition, pSpriteData->pstAdditionnalVector, fAngle);
            }
            fAngle += 0.34906587f;
            pSpriteData++;
        } while (++ulLayer < 25);
    } else {
        m_Finished = 1;
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 3332–3370 */
/* addr: 0x001f46c0  size: 344 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 3332
 *   +0x0004 -> line 3335
 *   +0x0008 -> line 3332
 *   +0x0020 -> line 3335
 *   +0x002c -> line 3338
 *   +0x0030 -> line 3335
 *   +0x0044 -> line 3338
 *   +0x0048 -> line 3335
 *   +0x0058 -> line 3338
 *   +0x0060 -> line 3341
 *   +0x00a0 -> line 3349
 *   +0x00b8 -> line 3351
 *   +0x00bc -> line 3352
 *   +0x00c0 -> line 3353
 *   +0x00c8 -> line 3354
 *   +0x00e4 -> line 3356
 *   +0x00e8 -> line 3357
 *   +0x00f0 -> line 3358
 *   +0x0108 -> line 3363
 *   +0x010c -> line 3364
 *   +0x0110 -> line 3363
 *   +0x011c -> line 3366
 *   +0x012c -> line 3368
 *   +0x0134 -> line 3367
 *   +0x0138 -> line 3368
 *   +0x0140 -> line 3370
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_CanRipple::Init(MTH3D_tdstVector_* p_stStartingPosition, MTH3D_tdstVector_* p_stDirection, GLI_tdstMaterial_* pMat1, float fStartStop)
{
    AGO3_CR_SpriteData* pSpriteData;
    unsigned int ulSprite;
    m_Finished = 0; m_Position.Vector[0] = p_stStartingPosition->xX; m_Position.Vector[1] = p_stStartingPosition->xY; m_Position.Vector[2] = p_stStartingPosition->xZ; m_Position.Vector[3] = 1.0f; m_pMat1 = pMat1; m_fCreationTime = g_ffFrameTime;
    AGO_Define_OrthogonalVectors(p_stDirection, &m_stInitialPosition, &m_stAdditionnalVector);
    m_ulDirection = (p_stDirection->xX != 0.0f) ? 0 : ((p_stDirection->xY != 0.0f) ? 1 : 2);
    if (fStartStop == 0.0f)
    {
        m_bRegeneration = 0;
        m_fTime2 = m_fTime;
    }
    else if (fStartStop == 1.0f)
    {
        m_bRegeneration = 1;
    }
    else if (fStartStop == 2.0f)
    {
        pSpriteData = &m_a_stSprite[m_ulFirstSprite];
        for (ulSprite = 0; ulSprite < 4; ulSprite++)
        {
            pSpriteData->ulType = (ulSprite == 0) ? 0 : 2;
            pSpriteData++;
        }
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 3386–3463 */
/* addr: 0x001f4440  size: 628 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 3386
 *   +0x0004 -> line 3389
 *   +0x0008 -> line 3386
 *   +0x000c -> line 3389
 *   +0x0014 -> line 3386
 *   +0x0018 -> line 3389
 *   +0x002c -> line 3392
 *   +0x0030 -> line 3394
 *   +0x0034 -> line 3392
 *   +0x0048 -> line 3394
 *   +0x0050 -> line 3396
 *   +0x0058 -> line 3400
 *   +0x0060 -> line 3396
 *   +0x0064 -> line 3400
 *   +0x00d0 -> line 3401
 *   +0x00dc -> line 3402
 *   +0x00e0 -> line 3407
 *   +0x00ec -> line 3408
 *   +0x00f0 -> line 3407
 *   +0x00f4 -> line 3411
 *   +0x00f8 -> line 3407
 *   +0x00fc -> line 3415
 *   +0x0100 -> line 3407
 *   +0x0104 -> line 3408
 *   +0x0108 -> line 3409
 *   +0x0110 -> line 3407
 *   +0x0114 -> line 3408
 *   +0x0118 -> line 3409
 *   +0x011c -> line 3408
 *   +0x0120 -> line 3412
 *   +0x012c -> line 3408
 *   +0x0130 -> line 3409
 *   +0x0134 -> line 3408
 *   +0x0138 -> line 3422
 *   +0x013c -> line 3420
 *   +0x0140 -> line 3422
 *   +0x014c -> line 3417
 *   +0x0158 -> line 3419
 *   +0x0160 -> line 3420
 *   +0x0168 -> line 3422
 *   +0x016c -> line 3423
 *   +0x0170 -> line 3425
 *   +0x017c -> line 3426
 *   +0x0180 -> line 3436
 *   +0x0184 -> line 3429
 *   +0x0188 -> line 3437
 *   +0x018c -> line 3439
 *   +0x0190 -> line 3438
 *   +0x0194 -> line 3434
 *   +0x0198 -> line 3439
 *   +0x019c -> line 3438
 *   +0x01a0 -> line 3429
 *   +0x01a8 -> line 3430
 *   +0x01ac -> line 3433
 *   +0x01b0 -> line 3438
 *   +0x01b4 -> line 3439
 *   +0x01bc -> line 3441
 *   +0x01c4 -> line 3443
 *   +0x01dc -> line 3445
 *   +0x01ec -> line 3446
 *   +0x01f0 -> line 3448
 *   +0x01f4 -> line 3446
 *   +0x01fc -> line 3448
 *   +0x0204 -> line 3451
 *   +0x0208 -> line 3453
 *   +0x0210 -> line 3454
 *   +0x0214 -> line 3453
 *   +0x0218 -> line 3454
 *   +0x021c -> line 3455
 *   +0x0220 -> line 3451
 *   +0x0224 -> line 3453
 *   +0x0234 -> line 3454
 *   +0x023c -> line 3455
 *   +0x0258 -> line 3457
 *   +0x0260 -> line 3459
 *   +0x0264 -> line 3460
 *   +0x026c -> line 3463
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
#pragma push
#pragma bool off
void AGO3_CanRipple::Process(void)
{
    AGO3_CR_SpriteData* pSpriteData;
    float fTransparency;
    float fPosition;
    float fMultiplier;
    float fPercentage;
    unsigned int ulSprite2;
    unsigned int ulSprite;
    unsigned int ulSpriteLimit;
    int bGenerateNewSprite;
    m_fTime += g_fTimeDifference;
    bGenerateNewSprite = m_fTime >= 0.5f;
    fPercentage = m_fTime / 0.5f;
    if (!m_bRegeneration)
    {
        m_fTime2 += g_fTimeDifference;
        ulSpriteLimit = m_fTime2 > 0.0f ? (unsigned int)(m_fTime2 / 0.5f) : 0;
        if (ulSpriteLimit >= 3)
            m_Finished = 1;
    }
    fMultiplier = 1.0f + (float)(0.6666667f * fPercentage);
    fTransparency = 340.0f - 85.0f * fPercentage;
    fPosition = 0.33333334f * fPercentage;
    ulSprite = m_ulFirstSprite;
    pSpriteData = &m_a_stSprite[ulSprite];
    for (ulSprite2 = 0; ulSprite2 < 4; ulSprite2++)
    {
        if (pSpriteData->ulType == 0)
        {
            if (bGenerateNewSprite)
                pSpriteData->ulType = 1;
            else
                pSpriteData->fTransparency = 255.0f * fPercentage;
        }
        if (pSpriteData->ulType == 1)
            pSpriteData->fTransparency = fTransparency;
        pSpriteData->fSize = m_fMainSize * fMultiplier;
        pSpriteData->fPosition = fPosition;
        fMultiplier += 0.6666667f;
        fTransparency -= 85.0f;
        fPosition += 0.33333334f;
        ulSprite++;
        ulSprite &= 3;
        pSpriteData = &m_a_stSprite[ulSprite];
    }
    if (bGenerateNewSprite)
    {
        m_fTime -= 0.5f;
        m_ulFirstSprite = (m_ulFirstSprite + 3) & 3;
        pSpriteData = &m_a_stSprite[m_ulFirstSprite];
        if (m_bRegeneration)
        {
            fPercentage = m_fTime / 0.5f;
            pSpriteData->fSize = m_fMainSize * (1.0f + (float)(0.6666667f * fPercentage));
            pSpriteData->fTransparency = 255.0f * fPercentage;
            pSpriteData->fPosition = 0.33333334f * fPercentage + m_Position.Vector[m_ulDirection];
            pSpriteData->ulType = 0;
        }
        else
        {
            pSpriteData->fTransparency = 0.0f;
            pSpriteData->ulType = 2;
        }
    }
}
#pragma pop

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 3467–3508 */
/* addr: 0x001f42f0  size: 328 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 3467
 *   +0x0010 -> line 3478
 *   +0x0014 -> line 3467
 *   +0x0028 -> line 3487
 *   +0x002c -> line 3467
 *   +0x0030 -> line 3489
 *   +0x0034 -> line 3467
 *   +0x0038 -> line 3488
 *   +0x003c -> line 3467
 *   +0x0040 -> line 3489
 *   +0x0044 -> line 3467
 *   +0x0048 -> line 3476
 *   +0x004c -> line 3488
 *   +0x0050 -> line 3476
 *   +0x0054 -> line 3477
 *   +0x005c -> line 3478
 *   +0x0064 -> line 3479
 *   +0x0070 -> line 3489
 *   +0x0078 -> line 3491
 *   +0x0084 -> line 3492
 *   +0x0088 -> line 3491
 *   +0x00a4 -> line 3492
 *   +0x00a8 -> line 3494
 *   +0x00b8 -> line 3495
 *   +0x00c0 -> line 3496
 *   +0x00e4 -> line 3497
 *   +0x00e8 -> line 3500
 *   +0x00ec -> line 3498
 *   +0x00f0 -> line 3500
 *   +0x00f4 -> line 3499
 *   +0x00fc -> line 3500
 *   +0x0104 -> line 3501
 *   +0x0108 -> line 3502
 *   +0x010c -> line 3501
 *   +0x0110 -> line 3502
 *   +0x0118 -> line 3508
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_CanRipple::Display(GLD_tdstViewportAttributes_* hVp)
{
    MTH3D_tdstVector_ stposition;
    AGO3_CR_SpriteData* pSpriteData;
    unsigned int ulSprite2;
    unsigned int ulSprite;
    float fWay;
    unsigned int ulNumRipples;
    float fFirstPosition;

    stposition.xX = m_Position.Vector[0];
    stposition.xY = m_Position.Vector[1];
    stposition.xZ = m_Position.Vector[2];
    ulSprite = m_ulFirstSprite;
    pSpriteData = &m_a_stSprite[ulSprite];
    ulNumRipples = 2;
    fWay = 1.0f;
    while (ulNumRipples--)
    {
        fFirstPosition = m_Position.Vector[m_ulDirection] + 0.2f * fWay;
        for (ulSprite2 = 0; ulSprite2 < 4; ulSprite2++)
        {
            stposition.xZ = fFirstPosition + pSpriteData->fPosition * fWay;
            GLI_vSetGlobalAlpha(pSpriteData->fTransparency);
            GLI_vDrawWorldOrthoPlanarSprite(&stposition, m_pMat1, pSpriteData->fSize, pSpriteData->fSize, hVp, 0, &m_stInitialPosition, &m_stAdditionnalVector);
            ulSprite++;
            ulSprite &= 3;
            pSpriteData = &m_a_stSprite[ulSprite];
        }
        fWay = -1.0f;
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 3613–3824 */
/* addr: 0x001f3bd0  size: 1816 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 3613
 *   +0x0050 -> line 3614
 *   +0x005c -> line 3624
 *   +0x0068 -> line 3626
 *   +0x006c -> line 3630
 *   +0x0070 -> line 3624
 *   +0x0074 -> line 3627
 *   +0x0078 -> line 3628
 *   +0x007c -> line 3630
 *   +0x0084 -> line 3635
 *   +0x0094 -> line 3636
 *   +0x009c -> line 3635
 *   +0x00b4 -> line 3636
 *   +0x00ec -> line 3638
 *   +0x00f4 -> line 3640
 *   +0x00fc -> line 3639
 *   +0x0104 -> line 3637
 *   +0x0108 -> line 3638
 *   +0x010c -> line 3640
 *   +0x0110 -> line 3639
 *   +0x0114 -> line 3638
 *   +0x0118 -> line 3640
 *   +0x011c -> line 3641
 *   +0x0120 -> line 3639
 *   +0x0124 -> line 3641
 *   +0x0128 -> line 3642
 *   +0x0130 -> line 3643
 *   +0x0134 -> line 3644
 *   +0x013c -> line 3648
 *   +0x0140 -> line 3647
 *   +0x0144 -> line 3648
 *   +0x0148 -> line 3649
 *   +0x0150 -> line 3650
 *   +0x0158 -> line 3657
 *   +0x015c -> line 3656
 *   +0x0160 -> line 3657
 *   +0x0170 -> line 3659
 *   +0x0180 -> line 3660
 *   +0x018c -> line 3664
 *   +0x0198 -> line 3669
 *   +0x019c -> line 3670
 *   +0x01a8 -> line 3669
 *   +0x01ac -> line 3670
 *   +0x01d0 -> line 3678
 *   +0x01d4 -> line 3670
 *   +0x01d8 -> line 3711
 *   +0x01dc -> line 3678
 *   +0x01e0 -> line 3676
 *   +0x01e4 -> line 3689
 *   +0x01ec -> line 3695
 *   +0x01f0 -> line 3670
 *   +0x01f4 -> line 3695
 *   +0x01f8 -> line 3670
 *   +0x01fc -> line 3689
 *   +0x0208 -> line 3676
 *   +0x0210 -> line 3695
 *   +0x021c -> line 3689
 *   +0x0224 -> line 3676
 *   +0x0228 -> line 3689
 *   +0x022c -> line 3677
 *   +0x0234 -> line 3689
 *   +0x0238 -> line 3677
 *   +0x023c -> line 3689
 *   +0x0240 -> line 3690
 *   +0x0244 -> line 3689
 *   +0x0248 -> line 3690
 *   +0x0250 -> line 3678
 *   +0x0254 -> line 3690
 *   +0x0258 -> line 3678
 *   +0x025c -> line 3679
 *   +0x0268 -> line 3695
 *   +0x0270 -> line 3690
 *   +0x0274 -> line 3695
 *   +0x0278 -> line 3689
 *   +0x027c -> line 3695
 *   +0x0288 -> line 3696
 *   +0x0298 -> line 3697
 *   +0x02a8 -> line 3696
 *   +0x02ac -> line 3697
 *   +0x02b0 -> line 3698
 *   +0x02b4 -> line 3699
 *   +0x02b8 -> line 3700
 *   +0x02bc -> line 3711
 *   +0x02c0 -> line 3713
 *   +0x02c4 -> line 3716
 *   +0x02c8 -> line 3717
 *   +0x02cc -> line 3718
 *   +0x02d0 -> line 3713
 *   +0x02e0 -> line 3716
 *   +0x02e4 -> line 3713
 *   +0x02e8 -> line 3716
 *   +0x02ec -> line 3717
 *   +0x02f8 -> line 3718
 *   +0x0304 -> line 3720
 *   +0x0310 -> line 3721
 *   +0x031c -> line 3722
 *   +0x0324 -> line 3723
 *   +0x0338 -> line 3724
 *   +0x033c -> line 3723
 *   +0x0344 -> line 3728
 *   +0x0348 -> line 3723
 *   +0x035c -> line 3725
 *   +0x0360 -> line 3723
 *   +0x0380 -> line 3724
 *   +0x0384 -> line 3725
 *   +0x0388 -> line 3726
 *   +0x0398 -> line 3727
 *   +0x03a0 -> line 3728
 *   +0x03a8 -> line 3731
 *   +0x03b0 -> line 3733
 *   +0x03b4 -> line 3736
 *   +0x03b8 -> line 3737
 *   +0x03bc -> line 3733
 *   +0x03cc -> line 3736
 *   +0x03d0 -> line 3733
 *   +0x03d4 -> line 3736
 *   +0x03d8 -> line 3738
 *   +0x03dc -> line 3737
 *   +0x03e0 -> line 3738
 *   +0x03e4 -> line 3740
 *   +0x03f0 -> line 3741
 *   +0x03fc -> line 3742
 *   +0x0404 -> line 3743
 *   +0x0428 -> line 3744
 *   +0x042c -> line 3743
 *   +0x0430 -> line 3748
 *   +0x0434 -> line 3745
 *   +0x0438 -> line 3743
 *   +0x0460 -> line 3744
 *   +0x0464 -> line 3745
 *   +0x0468 -> line 3746
 *   +0x0478 -> line 3747
 *   +0x0480 -> line 3748
 *   +0x0488 -> line 3750
 *   +0x0498 -> line 3752
 *   +0x04a4 -> line 3753
 *   +0x04b0 -> line 3754
 *   +0x04bc -> line 3755
 *   +0x04c0 -> line 3757
 *   +0x04cc -> line 3759
 *   +0x04d0 -> line 3761
 *   +0x04d8 -> line 3764
 *   +0x04e4 -> line 3767
 *   +0x04f4 -> line 3770
 *   +0x04fc -> line 3775
 *   +0x0500 -> line 3782
 *   +0x0508 -> line 3775
 *   +0x0518 -> line 3782
 *   +0x0520 -> line 3787
 *   +0x0528 -> line 3788
 *   +0x052c -> line 3787
 *   +0x0530 -> line 3788
 *   +0x0540 -> line 3791
 *   +0x0544 -> line 3793
 *   +0x054c -> line 3794
 *   +0x055c -> line 3791
 *   +0x0560 -> line 3794
 *   +0x0564 -> line 3791
 *   +0x056c -> line 3792
 *   +0x0574 -> line 3795
 *   +0x057c -> line 3796
 *   +0x0580 -> line 3797
 *   +0x058c -> line 3798
 *   +0x059c -> line 3799
 *   +0x05a0 -> line 3807
 *   +0x05a4 -> line 3808
 *   +0x05f0 -> line 3809
 *   +0x0604 -> line 3810
 *   +0x0608 -> line 3809
 *   +0x0614 -> line 3810
 *   +0x0618 -> line 3809
 *   +0x061c -> line 3810
 *   +0x0620 -> line 3813
 *   +0x0628 -> line 3814
 *   +0x062c -> line 3809
 *   +0x0630 -> line 3814
 *   +0x0638 -> line 3809
 *   +0x063c -> line 3814
 *   +0x0640 -> line 3809
 *   +0x0650 -> line 3810
 *   +0x0654 -> line 3809
 *   +0x0658 -> line 3810
 *   +0x065c -> line 3809
 *   +0x0664 -> line 3810
 *   +0x0668 -> line 3809
 *   +0x0670 -> line 3810
 *   +0x0698 -> line 3814
 *   +0x069c -> line 3815
 *   +0x06b0 -> line 3821
 *   +0x06c0 -> line 3823
 *   +0x06c4 -> line 3824
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_SwirlingBubbles::Process(void)
{
    MTH3D_tdstVector_* pV1;
    float fSin;
    float fDelay;
    float fDX;
    float fCos;
    float fAngle;
    float fDY;
    float fV1X;
    float fDZ;
    float fV1Y;
    unsigned int ulNbNewBubbles;
    float fOffX;
    float fNorm1;
    float fBackwardMultiplier;
    float fInvNbRaws;
    float fOffY;
    float fV1Z;
    float fOffZ;
    MTH3D_tdstVector_ stPosition;
    float fNegX;
    unsigned int ulNbRaws;
    float fNegY;
    unsigned int ulBubble;
    float fNegZ;
    AGO3_SB_SpriteData* pSpriteData;

    pV1 = &stPosition;
    if (m_bAlive)
    {
        fAngle = 25.132742f * g_fTimeDifference;
        fDZ = fDY = fDX = 0.0f;
        if (m_bGenerationInProgress)
        {
            ulNbRaws = 2 * (int)(0.5f + g_fTimeDifference / g_stEngineStructure.stEngineTimer.xFrameLength);
            fInvNbRaws = 1.0f / (float)ulNbRaws;
            fAngle *= fInvNbRaws;
            fDX = fInvNbRaws * (m_Position.Vector[0] - m_stLastPos.xX);
            fDY = fInvNbRaws * (m_Position.Vector[1] - m_stLastPos.xY);
            fDZ = fInvNbRaws * (m_Position.Vector[2] - m_stLastPos.xZ);
            stPosition.xX = m_stLastPos.xX + fDX;
            stPosition.xY = m_stLastPos.xY + fDY;
            stPosition.xZ = m_stLastPos.xZ + fDZ;
        }
        else
        {
            ulNbRaws = 1;
            stPosition.xX = m_Position.Vector[0];
            stPosition.xY = m_Position.Vector[1];
            stPosition.xZ = m_Position.Vector[2];
        }
        ulNbNewBubbles = ulNbRaws * 4;
        if (m_ulNbBubbles + ulNbNewBubbles >= 0x200)
        {
            m_ulFirstSet = (m_ulFirstSet + ulNbNewBubbles) & 0x1ff;
            m_ulNbBubbles -= ulNbNewBubbles;
        }
        while (ulNbRaws--)
        {
            m_fAngle += fAngle;
            m_fAngle -= (m_fAngle >= 6.2831855f) ? 6.2831855f : 0.0f;
            fV1X = -m_stDirection.xY;
            fV1Y = m_stDirection.xX;
            fV1Z = 0.0f;
            fNorm1 = 1.0f / AGO3_SQRT(fV1Z + (fV1X * fV1X + fV1Y * fV1Y));
            fV1X *= fNorm1;
            fV1Y *= fNorm1;
            fV1Z *= fNorm1;
            fSin = ((float*)p_fCosTable)[(int)(81.48733f * m_fAngle) & 0x1ff];
            fCos = ((float*)p_fCosTable)[((int)(81.48733f * m_fAngle) + 0x80) & 0x1ff];
            fOffX = 0.9f * (fCos * (m_stDirection.xY * fV1Z - m_stDirection.xZ * fV1Y) + fSin * fV1X);
            fOffY = 0.9f * (fCos * (m_stDirection.xZ * fV1X - m_stDirection.xX * fV1Z) + fSin * fV1Y);
            fOffZ = 0.9f * (fCos * (m_stDirection.xX * fV1Y - m_stDirection.xY * fV1X) + fSin * fV1Z);
            fNegX = -fOffX;
            fNegY = -fOffY;
            fNegZ = -fOffZ;
            for (ulBubble = 0; ulBubble < 1; ulBubble++)
            {
                pSpriteData = &m_stSprite[m_ulFirstFree];
                pSpriteData->stPosition.xX = stPosition.xX + fOffX;
                pSpriteData->stPosition.xY = stPosition.xY + fOffY;
                pSpriteData->stPosition.xZ = stPosition.xZ + fOffZ;
                pSpriteData->stDirection.xX = -m_stDirection.xX;
                pSpriteData->stDirection.xY = -m_stDirection.xY;
                pSpriteData->stDirection.xZ = -m_stDirection.xZ;
                pSpriteData->fSize = 0.04f * AGO3_M_xRand(0.5f, 2.0f);
                pSpriteData->fDelay = 1.0f;
                pSpriteData->fTimeBeforeDeath = 10.0f;
                m_ulFirstFree = (m_ulFirstFree + 1) & 0x1ff;
                m_ulNbBubbles++;
            }
            for (ulBubble = 0; ulBubble < 1; ulBubble++)
            {
                pSpriteData = &m_stSprite[m_ulFirstFree];
                pSpriteData->stPosition.xX = stPosition.xX + fNegX;
                pSpriteData->stPosition.xY = stPosition.xY + fNegY;
                pSpriteData->stPosition.xZ = stPosition.xZ + fNegZ;
                pSpriteData->stDirection.xX = -m_stDirection.xX;
                pSpriteData->stDirection.xY = -m_stDirection.xY;
                pSpriteData->stDirection.xZ = -m_stDirection.xZ;
                pSpriteData->fSize = 0.04f * AGO3_M_xRand(0.5f, 2.0f);
                pSpriteData->fDelay = 1.0f;
                pSpriteData->fTimeBeforeDeath = 10.0f;
                m_ulFirstFree = (m_ulFirstFree + 1) & 0x1ff;
                m_ulNbBubbles++;
            }
            if (m_bGenerationInProgress & ulNbRaws)
            {
                stPosition.xX += fDX;
                stPosition.xY += fDY;
                stPosition.xZ += fDZ;
            }
        }
    }
    m_bGenerationInProgress = m_bAlive;
    {
        AGO3_SB_SpriteData* pSpriteData;
        unsigned int ulBubble2;
        unsigned int ulBubble;
        unsigned int ulNbBubbles;
    ulNbBubbles = m_ulNbBubbles;
    if (ulNbBubbles == 0)
    {
        if (AGO_G_CurrentVU1Frame == 2)
            m_Finished = 1;
    }
    else
    {
        ulBubble = m_ulFirstSet;
        pSpriteData = &m_stSprite[ulBubble];
        for (ulBubble2 = 0; ulBubble2 < ulNbBubbles; ulBubble2++)
        {
            pSpriteData->fTimeBeforeDeath -= g_fTimeDifference;
            if (pSpriteData->fTimeBeforeDeath <= 0.0f)
            {
                m_ulFirstSet = (m_ulFirstSet + 1) & 0x200;
                ulBubble = (ulBubble + 1) & 0x1ff;
                pSpriteData = &m_stSprite[ulBubble];
                m_ulNbBubbles--;
            }
            else
            {
                pSpriteData->fDelay -= g_fTimeDifference;
                fDelay = pSpriteData->fDelay;
                if (fDelay < 0.0f)
                    fDelay = 0.0f;
                fBackwardMultiplier = fDelay * g_fTimeDifference;
                pSpriteData->stPosition.xX += AGO3_M_xRand(-0.02f, 0.02f) + pSpriteData->stDirection.xX * fBackwardMultiplier;
                pSpriteData->stPosition.xY += AGO3_M_xRand(-0.02f, 0.02f) + pSpriteData->stDirection.xY * fBackwardMultiplier;
                pSpriteData->stPosition.xZ += pSpriteData->stDirection.xZ * fBackwardMultiplier + (1.0f - fDelay) * g_fTimeDifference + 0.1f * pSpriteData->fSize;
                ulBubble = (ulBubble + 1) & 0x1ff;
                pSpriteData = &m_stSprite[ulBubble];
            }
        }
    }
    }
    if (AGO_G_CurrentVU1Frame == 2)
        m_bAlive = 0;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 3828–3840 */
/* addr: 0x001f3b20  size: 164 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 3828
 *   +0x0020 -> line 3829
 *   +0x0024 -> line 3834
 *   +0x0028 -> line 3829
 *   +0x0038 -> line 3834
 *   +0x0040 -> line 3836
 *   +0x0058 -> line 3837
 *   +0x005c -> line 3839
 *   +0x0060 -> line 3837
 *   +0x0064 -> line 3838
 *   +0x0078 -> line 3839
 *   +0x0088 -> line 3840
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_SwirlingBubbles::Display(GLD_tdstViewportAttributes_* hVp)
{
    unsigned int ulBubble;
    unsigned int ulBubble2;
    AGO3_SB_SpriteData* pSpriteData;

    ulBubble2 = m_ulFirstSet;
    ulBubble = 0;
    pSpriteData = &m_stSprite[ulBubble2];
    while (ulBubble < m_ulNbBubbles)
    {
        GLI_vDrawWorldSpriteOpt((MTH3D_tdstVector_*)&pSpriteData->stPosition, m_pMat1, pSpriteData->fSize, pSpriteData->fSize, hVp, 1);
        ulBubble2 = (ulBubble2 + 1) & 511;
        ulBubble++;
        pSpriteData = &m_stSprite[ulBubble2];
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 3950–3999 */
/* addr: 0x001f39e0  size: 316 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 3950
 *   +0x0018 -> line 3953
 *   +0x0020 -> line 3954
 *   +0x002c -> line 3955
 *   +0x0034 -> line 3957
 *   +0x0040 -> line 3960
 *   +0x0044 -> line 3961
 *   +0x0050 -> line 3960
 *   +0x0054 -> line 3961
 *   +0x0070 -> line 3964
 *   +0x007c -> line 3965
 *   +0x0088 -> line 3968
 *   +0x0090 -> line 3969
 *   +0x0098 -> line 3971
 *   +0x009c -> line 3972
 *   +0x00a0 -> line 3975
 *   +0x00a4 -> line 3976
 *   +0x00a8 -> line 3979
 *   +0x00ac -> line 3982
 *   +0x00b8 -> line 3986
 *   +0x00bc -> line 3982
 *   +0x00c4 -> line 3984
 *   +0x00c8 -> line 3986
 *   +0x00d8 -> line 3987
 *   +0x00e0 -> line 3988
 *   +0x00f8 -> line 3989
 *   +0x0104 -> line 3990
 *   +0x0114 -> line 3991
 *   +0x0120 -> line 3993
 *   +0x0128 -> line 3994
 *   +0x012c -> line 3997
 *   +0x0130 -> line 3999
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
AGO3_SphericalRadiance::AGO3_SphericalRadiance(void)
{
    float fAcceleration;

    m_ulNumRays = 25;
    m_fInnerRadius = 1.0f;
    m_fOuterRadius = 3.0f;
    if (AGO_bPrevAGOWasExtraParam)
    {
        m_fDuration = AGO_gExtraFloatParameter;
        m_bHalfSphere = (AGO_gExtraParameter1[0] == 0.0f) ? 0 : 1;
        m_a_stScroll[1].fFirstOffset = AGO_gExtraParameter2[0];
        m_a_stScroll[1].fFinalOffset = AGO_gExtraParameter2[1];
        m_a_stScroll[1].fAcceleration = AGO_gExtraParameter2[2];
    }
    else
    {
        m_fDuration = 1.0f;
        m_bHalfSphere = 0;
        m_a_stScroll[1].fFirstOffset = 0.0f;
        m_a_stScroll[1].fFinalOffset = 0.0f;
        m_a_stScroll[1].fAcceleration = 1.0f;
    }
    m_fInverseOfDuration = 1.0f / m_fDuration;
    fAcceleration = m_a_stScroll[1].fAcceleration;
    if (fAcceleration == 0.0f)
        m_a_stScroll[1].ulAcceleratorType = 0;
    else if (fAcceleration == 0.5f)
        m_a_stScroll[1].ulAcceleratorType = 1;
    else if (fAcceleration == 1.0f)
        m_a_stScroll[1].ulAcceleratorType = 2;
    else
    {
        m_a_stScroll[1].ulAcceleratorType = 3;
        m_a_stScroll[1].fAcceleration = fAcceleration - 1.0f;
    }
    m_fCurrentTime = 0.0f;
    m_Finished = 0;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 4026–4214 */
/* addr: 0x001f3220  size: 1980 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 4026
 *   +0x0004 -> line 4049
 *   +0x0008 -> line 4026
 *   +0x0048 -> line 4049
 *   +0x0054 -> line 4054
 *   +0x005c -> line 4056
 *   +0x0060 -> line 4054
 *   +0x0068 -> line 4056
 *   +0x007c -> line 4058
 *   +0x0084 -> line 4059
 *   +0x0090 -> line 4061
 *   +0x0098 -> line 4066
 *   +0x00a4 -> line 4068
 *   +0x00b8 -> line 4070
 *   +0x00bc -> line 4074
 *   +0x00c0 -> line 4076
 *   +0x00c4 -> line 4074
 *   +0x00d4 -> line 4081
 *   +0x00d8 -> line 4085
 *   +0x00dc -> line 4078
 *   +0x00e4 -> line 4085
 *   +0x00e8 -> line 4078
 *   +0x00ec -> line 4085
 *   +0x00f0 -> line 4078
 *   +0x0120 -> line 4080
 *   +0x012c -> line 4081
 *   +0x013c -> line 4082
 *   +0x014c -> line 4083
 *   +0x0150 -> line 4084
 *   +0x015c -> line 4085
 *   +0x0168 -> line 4086
 *   +0x01bc -> line 4088
 *   +0x01c0 -> line 4090
 *   +0x01c8 -> line 4091
 *   +0x01cc -> line 4090
 *   +0x01d0 -> line 4091
 *   +0x01d4 -> line 4090
 *   +0x01ec -> line 4091
 *   +0x01f4 -> line 4092
 *   +0x01f8 -> line 4098
 *   +0x0214 -> line 4101
 *   +0x021c -> line 4105
 *   +0x0228 -> line 4114
 *   +0x022c -> line 4105
 *   +0x0230 -> line 4115
 *   +0x023c -> line 4120
 *   +0x024c -> line 4121
 *   +0x0250 -> line 4120
 *   +0x0254 -> line 4121
 *   +0x0258 -> line 4120
 *   +0x025c -> line 4121
 *   +0x0264 -> line 4120
 *   +0x0268 -> line 4125
 *   +0x026c -> line 4121
 *   +0x027c -> line 4125
 *   +0x0280 -> line 4121
 *   +0x0284 -> line 4125
 *   +0x02a0 -> line 4129
 *   +0x02a4 -> line 4125
 *   +0x02a8 -> line 4129
 *   +0x02ac -> line 4125
 *   +0x02b8 -> line 4126
 *   +0x02bc -> line 4125
 *   +0x02c0 -> line 4126
 *   +0x02c4 -> line 4125
 *   +0x02c8 -> line 4126
 *   +0x02d4 -> line 4133
 *   +0x02d8 -> line 4126
 *   +0x02dc -> line 4125
 *   +0x02e0 -> line 4133
 *   +0x02e4 -> line 4126
 *   +0x02e8 -> line 4125
 *   +0x02f0 -> line 4129
 *   +0x02f4 -> line 4130
 *   +0x02f8 -> line 4129
 *   +0x02fc -> line 4133
 *   +0x0330 -> line 4134
 *   +0x036c -> line 4135
 *   +0x03a8 -> line 4136
 *   +0x03e4 -> line 4137
 *   +0x0420 -> line 4138
 *   +0x0458 -> line 4141
 *   +0x0464 -> line 4149
 *   +0x046c -> line 4141
 *   +0x0470 -> line 4164
 *   +0x0478 -> line 4177
 *   +0x047c -> line 4149
 *   +0x0480 -> line 4142
 *   +0x0484 -> line 4149
 *   +0x048c -> line 4164
 *   +0x0490 -> line 4151
 *   +0x0494 -> line 4149
 *   +0x0498 -> line 4138
 *   +0x049c -> line 4149
 *   +0x04a0 -> line 4150
 *   +0x04a4 -> line 4149
 *   +0x04a8 -> line 4150
 *   +0x04ac -> line 4149
 *   +0x04b0 -> line 4150
 *   +0x04b8 -> line 4145
 *   +0x04bc -> line 4143
 *   +0x04c0 -> line 4144
 *   +0x04c4 -> line 4153
 *   +0x04c8 -> line 4155
 *   +0x04cc -> line 4150
 *   +0x04d0 -> line 4151
 *   +0x04d4 -> line 4149
 *   +0x04d8 -> line 4151
 *   +0x04dc -> line 4146
 *   +0x04e0 -> line 4151
 *   +0x04e4 -> line 4157
 *   +0x04e8 -> line 4151
 *   +0x04f0 -> line 4152
 *   +0x0500 -> line 4159
 *   +0x0504 -> line 4151
 *   +0x0508 -> line 4157
 *   +0x050c -> line 4164
 *   +0x0510 -> line 4152
 *   +0x0514 -> line 4153
 *   +0x0518 -> line 4164
 *   +0x0524 -> line 4153
 *   +0x0528 -> line 4165
 *   +0x052c -> line 4153
 *   +0x0530 -> line 4165
 *   +0x0534 -> line 4154
 *   +0x053c -> line 4153
 *   +0x0540 -> line 4154
 *   +0x0544 -> line 4153
 *   +0x0548 -> line 4154
 *   +0x054c -> line 4165
 *   +0x0558 -> line 4166
 *   +0x0560 -> line 4154
 *   +0x0564 -> line 4155
 *   +0x0568 -> line 4153
 *   +0x056c -> line 4155
 *   +0x0570 -> line 4166
 *   +0x0574 -> line 4155
 *   +0x057c -> line 4156
 *   +0x0580 -> line 4155
 *   +0x0584 -> line 4156
 *   +0x0588 -> line 4155
 *   +0x058c -> line 4156
 *   +0x0598 -> line 4159
 *   +0x059c -> line 4169
 *   +0x05ac -> line 4157
 *   +0x05b0 -> line 4170
 *   +0x05b4 -> line 4157
 *   +0x05b8 -> line 4170
 *   +0x05bc -> line 4158
 *   +0x05c4 -> line 4157
 *   +0x05c8 -> line 4158
 *   +0x05cc -> line 4157
 *   +0x05d0 -> line 4158
 *   +0x05d8 -> line 4170
 *   +0x05e4 -> line 4171
 *   +0x05ec -> line 4157
 *   +0x05f0 -> line 4159
 *   +0x05f4 -> line 4171
 *   +0x05f8 -> line 4159
 *   +0x0600 -> line 4160
 *   +0x0604 -> line 4159
 *   +0x0608 -> line 4160
 *   +0x060c -> line 4159
 *   +0x0610 -> line 4160
 *   +0x061c -> line 4173
 *   +0x062c -> line 4174
 *   +0x0640 -> line 4175
 *   +0x0648 -> line 4177
 *   +0x0650 -> line 4179
 *   +0x0658 -> line 4180
 *   +0x0664 -> line 4181
 *   +0x0674 -> line 4182
 *   +0x0678 -> line 4210
 *   +0x0680 -> line 4213
 *   +0x0684 -> line 4189
 *   +0x0688 -> line 4210
 *   +0x068c -> line 4189
 *   +0x069c -> line 4190
 *   +0x06b0 -> line 4191
 *   +0x06c4 -> line 4192
 *   +0x06d8 -> line 4193
 *   +0x06ec -> line 4194
 *   +0x0700 -> line 4197
 *   +0x0708 -> line 4203
 *   +0x070c -> line 4197
 *   +0x0710 -> line 4199
 *   +0x0714 -> line 4203
 *   +0x071c -> line 4204
 *   +0x0720 -> line 4200
 *   +0x0724 -> line 4204
 *   +0x072c -> line 4205
 *   +0x0730 -> line 4201
 *   +0x0734 -> line 4205
 *   +0x073c -> line 4206
 *   +0x0748 -> line 4207
 *   +0x0754 -> line 4208
 *   +0x0760 -> line 4212
 *   +0x0764 -> line 4213
 *   +0x0778 -> line 4214
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_SphericalRadiance::Process(void)
{
    float s3;
    float anglez2;
    unsigned int i;
    float anglex3;
    MTH3D_tdstVector_ stV2;
    float anglez3;
    AGO3_SR_SpriteData* pstSprite;
    float s1;
    float c1;
    float anglex2;
    float s4;
    float ss1;
    unsigned int ulUV;
    MTH3D_tdstVector_ stV1;
    float s2;
    float c2;
    unsigned int ulIterator;
    float c3;
    float c4;
    float cc1;
    float basey;
    float basex;
    float anglex;
    float ss2;
    float time;
    float fValue;
    float fInternalDistance;
    float cc2;
    MTH3D_tdstVector_ stV3;
    float anglez;
    float fi;

    if (m_Finished == 1)
        return;
    m_fDuration -= g_fTimeDifference;
    if (m_fCurrentTime == 0.0f)
    {
        m_fFinalValue[1] = m_a_stScroll[1].fFirstOffset;
        m_fCurrentTime += g_fTimeDifference;
    }
    else
    {
        m_fCurrentTime += g_fTimeDifference;
        if (m_fDuration <= 0.0f)
            m_Finished = 1;
        fValue = m_fCurrentTime * m_fInverseOfDuration;
        for (ulUV = 1; ulUV < 2; ulUV++)
        {
            switch (m_a_stScroll[ulUV].ulAcceleratorType)
            {
            case 0:
                m_fFinalValue[ulUV] = 0.0f;
                break;
            case 1:
                m_fFinalValue[ulUV] = AGO3_SQRT(fValue);
                break;
            case 2:
                m_fFinalValue[ulUV] = fValue;
                break;
            case 3:
                m_fFinalValue[ulUV] = fValue;
                for (ulIterator = 0; ulIterator < (unsigned int)m_a_stScroll[ulUV].fAcceleration; ulIterator++)
                    m_fFinalValue[ulUV] *= fValue;
                break;
            }
            m_fFinalValue[ulUV] = m_a_stScroll[ulUV].fFirstOffset + m_fFinalValue[ulUV] * (m_a_stScroll[ulUV].fFinalOffset - m_a_stScroll[ulUV].fFirstOffset);
        }
    }
    if (m_fDuration <= 0.0f)
    {
        m_Finished = 1;
    }
    else
    {
        fi = 0.0f;
        time = 0.1f * g_ffFrameTime;
        pstSprite = m_a_stSprite;
        for (i = 0; i < m_ulNumRays; i++)
        {
            anglex = 0.9f * time + 0.1354f * fi;
            anglez = 0.81112f * time + 0.2321f * fi;
            anglex2 = anglex + 0.035f * ((float*)p_fCosTable)[(int)(81.48733f * (time + fi)) & 0x1ff];
            anglez2 = anglez + 0.035f * ((float*)p_fCosTable)[((int)(81.48733f * (time + fi)) + 0x80) & 0x1ff];
            anglex3 = 0.5f * (anglex + anglex2);
            anglez3 = 0.5f * (anglez + anglez2);
            anglex -= (float)(unsigned int)(int)anglex;
            anglez -= (float)(unsigned int)(int)anglez;
            anglex2 -= (float)(unsigned int)(int)anglex2;
            anglez2 -= (float)(unsigned int)(int)anglez2;
            anglex3 -= (float)(unsigned int)(int)anglex3;
            anglez3 -= (float)(unsigned int)(int)anglez3;
            anglex *= 6.283f;
            anglez *= 6.283f;
            anglex2 *= 6.283f;
            anglez2 *= 6.283f;
            anglex3 *= 6.283f;
            anglez3 *= 6.283f;
            s1 = ((float*)p_fCosTable)[(int)(81.48733f * anglex) & 0x1ff];
            c1 = ((float*)p_fCosTable)[((int)(81.48733f * anglex) + 0x80) & 0x1ff];
            s2 = ((float*)p_fCosTable)[(int)(81.48733f * anglez) & 0x1ff];
            c2 = ((float*)p_fCosTable)[((int)(81.48733f * anglez) + 0x80) & 0x1ff];
            stV1.xX = 0.57735026f * (c1 + s1 * s2 + s1 * c2);
            stV1.xY = 0.57735026f * (s1 + -c1 * s2 - c1 * c2);
            stV1.xZ = 0.57735026f * (-c2 + s2);
            s3 = ((float*)p_fCosTable)[(int)(81.48733f * anglex2) & 0x1ff];
            c3 = ((float*)p_fCosTable)[((int)(81.48733f * anglex2) + 0x80) & 0x1ff];
            s4 = ((float*)p_fCosTable)[(int)(81.48733f * anglez2) & 0x1ff];
            c4 = ((float*)p_fCosTable)[((int)(81.48733f * anglez2) + 0x80) & 0x1ff];
            stV2.xX = 0.57735026f * (c3 + s3 * s4 + s3 * c4);
            stV2.xY = 0.57735026f * (s3 + -c3 * s4 - c3 * c4);
            stV2.xZ = 0.57735026f * (-c4 + s4);
            ss1 = ((float*)p_fCosTable)[(int)(81.48733f * anglex3) & 0x1ff];
            cc1 = ((float*)p_fCosTable)[((int)(81.48733f * anglex3) + 0x80) & 0x1ff];
            ss2 = ((float*)p_fCosTable)[(int)(81.48733f * anglez3) & 0x1ff];
            cc2 = ((float*)p_fCosTable)[((int)(81.48733f * anglez3) + 0x80) & 0x1ff];
            stV3.xX = 0.57735026f * (cc1 + ss1 * ss2 + ss1 * cc2);
            stV3.xY = 0.57735026f * (ss1 + -cc1 * ss2 - cc1 * cc2);
            stV3.xZ = 0.57735026f * (-cc2 + ss2);
            if (m_bHalfSphere)
            {
                stV1.xZ = fabsf(stV1.xZ);
                stV2.xZ = fabsf(stV2.xZ);
                stV3.xZ = fabsf(stV3.xZ);
            }
            pstSprite->P3.xX = m_Position.Vector[0] + stV1.xX * m_fOuterRadius;
            pstSprite->P3.xY = m_Position.Vector[1] + stV1.xY * m_fOuterRadius;
            pstSprite->P3.xZ = m_Position.Vector[2] + stV1.xZ * m_fOuterRadius;
            pstSprite->P4.xX = m_Position.Vector[0] + stV2.xX * m_fOuterRadius;
            pstSprite->P4.xY = m_Position.Vector[1] + stV2.xY * m_fOuterRadius;
            pstSprite->P4.xZ = m_Position.Vector[2] + stV2.xZ * m_fOuterRadius;
            fInternalDistance = m_fOuterRadius - m_fInnerRadius;
            stV3.xX *= fInternalDistance;
            stV3.xY *= fInternalDistance;
            stV3.xZ *= fInternalDistance;
            pstSprite->P5.xX = pstSprite->P3.xX - stV3.xX;
            pstSprite->P5.xY = pstSprite->P3.xY - stV3.xY;
            pstSprite->P5.xZ = pstSprite->P3.xZ - stV3.xZ;
            pstSprite->P6.xX = pstSprite->P4.xX - stV3.xX;
            pstSprite->P6.xY = pstSprite->P4.xY - stV3.xY;
            pstSprite->P6.xZ = pstSprite->P4.xZ - stV3.xZ;
            fi += 1.0f;
            pstSprite++;
        }
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 4218–4238 */
/* addr: 0x001f3160  size: 180 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 4218
 *   +0x0020 -> line 4223
 *   +0x002c -> line 4225
 *   +0x003c -> line 4227
 *   +0x007c -> line 4236
 *   +0x0080 -> line 4237
 *   +0x0098 -> line 4238
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_SphericalRadiance::Display(GLD_tdstViewportAttributes_* hVp)
{
    AGO3_SR_SpriteData* pstSprite;
    unsigned int i;

    pstSprite = m_a_stSprite;
    for (i = 0; i < m_ulNumRays; i++)
    {
        GLI_vSetGlobalAlpha(255.0f);
        GLI_vDrawWorldQuadWithUVsAndFade(hVp, &pstSprite->P5, &pstSprite->P6, &pstSprite->P4, &pstSprite->P3, m_fFinalValue[0], m_fFinalValue[1], 1.0f + m_fFinalValue[0], 1.0f + m_fFinalValue[1], m_pMat1, 1.0f, 0.1f);
        pstSprite++;
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 4412–4521 */
/* addr: 0x001f2b70  size: 1516 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 4412
 *   +0x0004 -> line 4420
 *   +0x0008 -> line 4412
 *   +0x0024 -> line 4420
 *   +0x0050 -> line 4422
 *   +0x005c -> line 4423
 *   +0x0064 -> line 4425
 *   +0x0068 -> line 4434
 *   +0x006c -> line 4430
 *   +0x0070 -> line 4434
 *   +0x0078 -> line 4425
 *   +0x007c -> line 4426
 *   +0x0084 -> line 4427
 *   +0x008c -> line 4429
 *   +0x0090 -> line 4430
 *   +0x0094 -> line 4434
 *   +0x00fc -> line 4435
 *   +0x0104 -> line 4434
 *   +0x0108 -> line 4435
 *   +0x0110 -> line 4437
 *   +0x0114 -> line 4435
 *   +0x0128 -> line 4436
 *   +0x012c -> line 4458
 *   +0x0130 -> line 4440
 *   +0x0134 -> line 4458
 *   +0x0138 -> line 4444
 *   +0x013c -> line 4440
 *   +0x0140 -> line 4444
 *   +0x0148 -> line 4468
 *   +0x014c -> line 4440
 *   +0x0150 -> line 4446
 *   +0x015c -> line 4456
 *   +0x0160 -> line 4475
 *   +0x016c -> line 4441
 *   +0x0178 -> line 4440
 *   +0x017c -> line 4442
 *   +0x01bc -> line 4443
 *   +0x01f4 -> line 4444
 *   +0x01f8 -> line 4446
 *   +0x01fc -> line 4443
 *   +0x0200 -> line 4446
 *   +0x020c -> line 4445
 *   +0x0210 -> line 4446
 *   +0x0214 -> line 4447
 *   +0x0218 -> line 4446
 *   +0x021c -> line 4447
 *   +0x0220 -> line 4446
 *   +0x0224 -> line 4447
 *   +0x0228 -> line 4448
 *   +0x022c -> line 4447
 *   +0x0234 -> line 4448
 *   +0x023c -> line 4446
 *   +0x0240 -> line 4451
 *   +0x0244 -> line 4448
 *   +0x024c -> line 4449
 *   +0x0250 -> line 4448
 *   +0x0254 -> line 4449
 *   +0x0258 -> line 4448
 *   +0x025c -> line 4449
 *   +0x0268 -> line 4450
 *   +0x0274 -> line 4451
 *   +0x027c -> line 4450
 *   +0x0280 -> line 4451
 *   +0x0288 -> line 4452
 *   +0x0294 -> line 4453
 *   +0x02b0 -> line 4456
 *   +0x02c0 -> line 4458
 *   +0x02d0 -> line 4459
 *   +0x02d8 -> line 4460
 *   +0x02e4 -> line 4461
 *   +0x02f0 -> line 4462
 *   +0x0300 -> line 4463
 *   +0x0310 -> line 4464
 *   +0x0320 -> line 4476
 *   +0x0324 -> line 4467
 *   +0x0328 -> line 4476
 *   +0x032c -> line 4474
 *   +0x0330 -> line 4467
 *   +0x0334 -> line 4468
 *   +0x0338 -> line 4469
 *   +0x033c -> line 4470
 *   +0x0340 -> line 4475
 *   +0x0344 -> line 4470
 *   +0x0348 -> line 4471
 *   +0x0350 -> line 4472
 *   +0x0358 -> line 4476
 *   +0x0360 -> line 4480
 *   +0x0374 -> line 4481
 *   +0x0378 -> line 4480
 *   +0x0384 -> line 4502
 *   +0x0394 -> line 4488
 *   +0x03a0 -> line 4500
 *   +0x03a4 -> line 4490
 *   +0x03ac -> line 4511
 *   +0x03b0 -> line 4490
 *   +0x03b4 -> line 4511
 *   +0x03b8 -> line 4484
 *   +0x03c4 -> line 4485
 *   +0x03d0 -> line 4484
 *   +0x03d4 -> line 4486
 *   +0x0414 -> line 4487
 *   +0x044c -> line 4488
 *   +0x0450 -> line 4490
 *   +0x0454 -> line 4487
 *   +0x0458 -> line 4490
 *   +0x0464 -> line 4489
 *   +0x0468 -> line 4490
 *   +0x046c -> line 4491
 *   +0x0470 -> line 4490
 *   +0x0474 -> line 4491
 *   +0x0478 -> line 4490
 *   +0x047c -> line 4491
 *   +0x0480 -> line 4492
 *   +0x0484 -> line 4491
 *   +0x048c -> line 4492
 *   +0x0494 -> line 4490
 *   +0x0498 -> line 4495
 *   +0x049c -> line 4492
 *   +0x04a4 -> line 4493
 *   +0x04a8 -> line 4492
 *   +0x04ac -> line 4493
 *   +0x04b0 -> line 4492
 *   +0x04b4 -> line 4493
 *   +0x04c0 -> line 4494
 *   +0x04cc -> line 4495
 *   +0x04d4 -> line 4494
 *   +0x04d8 -> line 4495
 *   +0x04e0 -> line 4496
 *   +0x04ec -> line 4497
 *   +0x0508 -> line 4500
 *   +0x0518 -> line 4502
 *   +0x052c -> line 4503
 *   +0x0534 -> line 4504
 *   +0x0540 -> line 4505
 *   +0x054c -> line 4506
 *   +0x055c -> line 4507
 *   +0x056c -> line 4508
 *   +0x057c -> line 4509
 *   +0x0580 -> line 4519
 *   +0x0584 -> line 4511
 *   +0x0588 -> line 4520
 *   +0x058c -> line 4519
 *   +0x0590 -> line 4520
 *   +0x0594 -> line 4518
 *   +0x0598 -> line 4519
 *   +0x059c -> line 4511
 *   +0x05a4 -> line 4512
 *   +0x05a8 -> line 4513
 *   +0x05ac -> line 4514
 *   +0x05b4 -> line 4515
 *   +0x05bc -> line 4516
 *   +0x05c4 -> line 4519
 *   +0x05c8 -> line 4520
 *   +0x05d0 -> line 4521
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_LightExplosion::Init(MTH3D_tdstVector_* p_stPosition, MTH3D_tdstVector_* p_stDirection, GLI_tdstMaterial_* pMat1, float fSize)
{
    float fNorm;
    float fSpriteAngle;
    float s2;
    float s1;
    float c1;
    float c2;
    float fi;
    float fAnglex;
    float fAnglez;
    AGO3_LE_SpriteData* pSpriteData;
    unsigned int i;

    m_Finished = 0; m_Position.Vector[0] = p_stPosition->xX; m_Position.Vector[1] = p_stPosition->xY; m_Position.Vector[2] = p_stPosition->xZ; m_Position.Vector[3] = 1.0f; m_pMat1 = pMat1; m_fCreationTime = g_ffFrameTime;
    if (AGO_bPrevAGOWasExtraParam)
        m_pLightMat = (int)AGO_gExtraMaterial;
    m_stDirection = *p_stDirection;
    m_fSize = fSize;
    m_bInit = 1;
    pSpriteData = m_a_stCloud;
    fi = g_ffFrameTime - (float)(unsigned int)g_ffFrameTime;
    fi = 8.647f + 0.1f * fi;
    fSpriteAngle = 0.0f;
    for (i = 0; i < 12; i++)
    {
        fAnglex = 0.1354f * fi;
        fAnglez = 0.2321f * fi;
        fAnglex -= (float)(unsigned int)(int)fAnglex;
        fAnglez -= (float)(unsigned int)(int)fAnglez;
        fAnglex *= 6.2831855f;
        fAnglez *= 6.2831855f;
        s1 = ((float*)p_fCosTable)[(int)(81.48733f * fAnglex) & 0x1ff];
        c1 = ((float*)p_fCosTable)[((int)(81.48733f * fAnglex) + 0x80) & 0x1ff];
        s2 = ((float*)p_fCosTable)[(int)(81.48733f * fAnglez) & 0x1ff];
        c2 = ((float*)p_fCosTable)[((int)(81.48733f * fAnglez) + 0x80) & 0x1ff];
        pSpriteData->stDirection.xX = c1 + s1 * s2 + s1 * c2;
        pSpriteData->stDirection.xY = s1 + -c1 * s2 - c1 * c2;
        pSpriteData->stDirection.xZ = -c2 + s2;
        fNorm = pSpriteData->stDirection.xX * pSpriteData->stDirection.xX + pSpriteData->stDirection.xY * pSpriteData->stDirection.xY + pSpriteData->stDirection.xZ * pSpriteData->stDirection.xZ;
        if (fNorm)
        {
            fNorm = 1.0f / AGO3_SQRT(fNorm);
            pSpriteData->stDirection.xX *= fNorm;
            pSpriteData->stDirection.xY *= fNorm;
            pSpriteData->stDirection.xZ *= fNorm;
            pSpriteData->stDirection.xX += p_stDirection->xX;
            pSpriteData->stDirection.xY += p_stDirection->xY;
            pSpriteData->stDirection.xZ += p_stDirection->xZ;
        }
        pSpriteData->fSize = m_fSize;
        pSpriteData->fTransparency = 255.0f;
        pSpriteData->fAngle = fSpriteAngle;
        pSpriteData->stPosition = *p_stPosition;
        fi += 1.0f;
        fSpriteAngle += 0.13f * 6.2831855f;
        pSpriteData++;
    }
    pSpriteData = m_a_stParticle;
    fi = (float)rand() / 2147483648.0f;
    for (i = 0; i < 20; i++)
    {
        fAnglex = 0.1354f * fi;
        fAnglez = 0.2321f * fi;
        fAnglex -= (float)(unsigned int)(int)fAnglex;
        fAnglez -= (float)(unsigned int)(int)fAnglez;
        fAnglex *= 6.2831855f;
        fAnglez *= 6.2831855f;
        s1 = ((float*)p_fCosTable)[(int)(81.48733f * fAnglex) & 0x1ff];
        c1 = ((float*)p_fCosTable)[((int)(81.48733f * fAnglex) + 0x80) & 0x1ff];
        s2 = ((float*)p_fCosTable)[(int)(81.48733f * fAnglez) & 0x1ff];
        c2 = ((float*)p_fCosTable)[((int)(81.48733f * fAnglez) + 0x80) & 0x1ff];
        pSpriteData->stDirection.xX = c1 + s1 * s2 + s1 * c2;
        pSpriteData->stDirection.xY = s1 + -c1 * s2 - c1 * c2;
        pSpriteData->stDirection.xZ = -c2 + s2;
        float fNorm = pSpriteData->stDirection.xX * pSpriteData->stDirection.xX + pSpriteData->stDirection.xY * pSpriteData->stDirection.xY + pSpriteData->stDirection.xZ * pSpriteData->stDirection.xZ;
        if (fNorm)
        {
            fNorm = 2.0f * (1.0f / AGO3_SQRT(fNorm));
            pSpriteData->stDirection.xX *= fNorm;
            pSpriteData->stDirection.xY *= fNorm;
            pSpriteData->stDirection.xZ *= fNorm;
            pSpriteData->stDirection.xX += p_stDirection->xX;
            pSpriteData->stDirection.xY += p_stDirection->xY;
            pSpriteData->stDirection.xZ += p_stDirection->xZ;
        }
        pSpriteData->fSize = 0.25f * m_fSize;
        pSpriteData->fTransparency = 0.0f;
        pSpriteData->fAngle = 0.0f;
        pSpriteData->stPosition = *p_stPosition;
        m_a_ulParticleID[i] = i & 3;
        fi += 1.0f;
        pSpriteData++;
    }
}

inline float AGO3_LE_xInterpolate(float* p_fTable, float fValue)
{
    unsigned int ulIndex;
    float fFirst;
    float fFrac;

    fValue = fValue < 0.0f ? 0.0f : (fValue > 9.0f ? 9.0f : fValue);
    ulIndex = (unsigned int)fValue;
    fFrac = fValue - (float)ulIndex;
    fFirst = p_fTable[ulIndex];
    return fFirst + fFrac * (p_fTable[ulIndex < 9 ? ulIndex + 1 : 9] - fFirst);
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 4531–4647 */
/* addr: 0x001f22e0  size: 2192 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 4531
 *   +0x000c -> line 4533
 *   +0x0010 -> line 4535
 *   +0x0018 -> line 4536
 *   +0x0028 -> line 4538
 *   +0x0048 -> line 4540
 *   +0x004c -> line 4544
 *   +0x0054 -> line 4559
 *   +0x0058 -> line 4547
 *   +0x005c -> line 4559
 *   +0x0068 -> line 4547
 *   +0x0074 -> line 4559
 *   +0x00b8 -> line 4563
 *   +0x01a4 -> line 4565
 *   +0x01a8 -> line 4563
 *   +0x01c0 -> line 4564
 *   +0x01c4 -> line 4563
 *   +0x01d0 -> line 4564
 *   +0x01d4 -> line 4573
 *   +0x01ec -> line 4577
 *   +0x01f0 -> line 4573
 *   +0x01f4 -> line 4577
 *   +0x01f8 -> line 4568
 *   +0x01fc -> line 4579
 *   +0x0200 -> line 4568
 *   +0x0204 -> line 4579
 *   +0x0208 -> line 4568
 *   +0x0214 -> line 4569
 *   +0x0228 -> line 4570
 *   +0x023c -> line 4571
 *   +0x0240 -> line 4573
 *   +0x024c -> line 4575
 *   +0x0260 -> line 4577
 *   +0x0264 -> line 4579
 *   +0x026c -> line 4583
 *   +0x0278 -> line 4582
 *   +0x027c -> line 4583
 *   +0x036c -> line 4584
 *   +0x0370 -> line 4583
 *   +0x0394 -> line 4592
 *   +0x0398 -> line 4596
 *   +0x039c -> line 4592
 *   +0x03a0 -> line 4596
 *   +0x03a4 -> line 4587
 *   +0x03a8 -> line 4598
 *   +0x03ac -> line 4587
 *   +0x03b0 -> line 4598
 *   +0x03b4 -> line 4587
 *   +0x03c0 -> line 4588
 *   +0x03d4 -> line 4589
 *   +0x03e8 -> line 4590
 *   +0x03ec -> line 4592
 *   +0x03fc -> line 4594
 *   +0x0410 -> line 4596
 *   +0x0414 -> line 4598
 *   +0x041c -> line 4608
 *   +0x0440 -> line 4609
 *   +0x044c -> line 4611
 *   +0x0468 -> line 4612
 *   +0x0498 -> line 4614
 *   +0x04a0 -> line 4623
 *   +0x04c0 -> line 4626
 *   +0x04c4 -> line 4624
 *   +0x04c8 -> line 4629
 *   +0x04cc -> line 4626
 *   +0x04d0 -> line 4630
 *   +0x04d4 -> line 4624
 *   +0x04d8 -> line 4627
 *   +0x04e4 -> line 4626
 *   +0x04f4 -> line 4627
 *   +0x04f8 -> line 4626
 *   +0x04fc -> line 4627
 *   +0x0510 -> line 4635
 *   +0x0518 -> line 4633
 *   +0x051c -> line 4637
 *   +0x0520 -> line 4633
 *   +0x0524 -> line 4637
 *   +0x0528 -> line 4633
 *   +0x0534 -> line 4634
 *   +0x0548 -> line 4635
 *   +0x056c -> line 4636
 *   +0x0578 -> line 4633
 *   +0x0580 -> line 4636
 *   +0x058c -> line 4634
 *   +0x0594 -> line 4636
 *   +0x05a4 -> line 4635
 *   +0x05b8 -> line 4636
 *   +0x05c8 -> line 4633
 *   +0x05d0 -> line 4636
 *   +0x05dc -> line 4634
 *   +0x05e4 -> line 4636
 *   +0x05f4 -> line 4635
 *   +0x0608 -> line 4636
 *   +0x0618 -> line 4633
 *   +0x0620 -> line 4636
 *   +0x062c -> line 4634
 *   +0x0634 -> line 4636
 *   +0x0644 -> line 4635
 *   +0x0658 -> line 4636
 *   +0x0668 -> line 4633
 *   +0x0670 -> line 4636
 *   +0x067c -> line 4634
 *   +0x0684 -> line 4636
 *   +0x0694 -> line 4635
 *   +0x06a8 -> line 4636
 *   +0x06b8 -> line 4633
 *   +0x06c0 -> line 4636
 *   +0x06cc -> line 4634
 *   +0x06d4 -> line 4636
 *   +0x06e4 -> line 4635
 *   +0x06f8 -> line 4636
 *   +0x0708 -> line 4633
 *   +0x0710 -> line 4636
 *   +0x071c -> line 4634
 *   +0x0724 -> line 4636
 *   +0x0734 -> line 4635
 *   +0x0748 -> line 4636
 *   +0x0758 -> line 4633
 *   +0x0760 -> line 4636
 *   +0x076c -> line 4634
 *   +0x0774 -> line 4636
 *   +0x0784 -> line 4635
 *   +0x0798 -> line 4636
 *   +0x07a0 -> line 4637
 *   +0x07b4 -> line 4635
 *   +0x07b8 -> line 4637
 *   +0x07bc -> line 4638
 *   +0x07c0 -> line 4637
 *   +0x07c4 -> line 4638
 *   +0x07c8 -> line 4633
 *   +0x07d0 -> line 4637
 *   +0x07dc -> line 4634
 *   +0x07e4 -> line 4637
 *   +0x07f4 -> line 4635
 *   +0x0808 -> line 4637
 *   +0x0810 -> line 4638
 *   +0x0818 -> line 4645
 *   +0x0870 -> line 4646
 *   +0x0888 -> line 4647
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_LightExplosion::Process(void)
{
    float fParticlePercentage;
    float fAttraction;
    float fDirectionSpeed;
    float fMultiplier;
    float fValue;
    float fPercentage;
    float fTransparency;
    AGO3_LE_SpriteData* pSpriteData;
    unsigned int i;

    if (m_bInit)
    {
        m_fDuration = 0.0f;
        m_bInit = 0;
    }
    else
        m_fDuration += g_fTimeDifference;

    if (m_fDuration >= 1.0f)
    {
        m_Finished = 1;
        return;
    }

    fPercentage = m_fDuration / 0.75f;
    if (m_fDuration >= 0.55f)
        fTransparency = 255.0f * ((0.75f - m_fDuration) / (0.75f - 0.55f));
    else
        fTransparency = 255.0f;

    pSpriteData = m_a_stCloud;
    fMultiplier = m_fSize * AGO3_LE_xInterpolate(m_a_fCloudExpansionTrajectory1, 10.0f * fPercentage);
    fDirectionSpeed = 0.25f;
    for (i = 0; i < 12; i += 2, pSpriteData += 2)
    {
        pSpriteData->stPosition.xX = m_Position.Vector[0] + pSpriteData->stDirection.xX * fMultiplier;
        pSpriteData->stPosition.xY = m_Position.Vector[1] + pSpriteData->stDirection.xY * fMultiplier;
        pSpriteData->stPosition.xZ = m_Position.Vector[2] + pSpriteData->stDirection.xZ * fMultiplier;
        pSpriteData->fTransparency = fTransparency;
        pSpriteData->fSize = (1.0f + 0.2f * fPercentage) * m_fSize;
        pSpriteData->fAngle += g_fTimeDifference * fDirectionSpeed;
        fDirectionSpeed *= -1.0f;
    }

    pSpriteData = &m_a_stCloud[1];
    fMultiplier = m_fSize * AGO3_LE_xInterpolate(m_a_fCloudExpansionTrajectory2, 10.0f * (m_fDuration / 0.75f));
    for (i = 1; i < 12; i += 2, pSpriteData += 2)
    {
        pSpriteData->stPosition.xX = m_Position.Vector[0] + pSpriteData->stDirection.xX * fMultiplier;
        pSpriteData->stPosition.xY = m_Position.Vector[1] + pSpriteData->stDirection.xY * fMultiplier;
        pSpriteData->stPosition.xZ = m_Position.Vector[2] + pSpriteData->stDirection.xZ * fMultiplier;
        pSpriteData->fTransparency = fTransparency;
        pSpriteData->fSize = 0.5f * ((1.0f + 0.2f * fPercentage) * m_fSize);
        pSpriteData->fAngle += g_fTimeDifference * fDirectionSpeed;
        fDirectionSpeed *= -1.0f;
    }

    if (m_fDuration < 0.15f)
        fTransparency = 0.0f;
    else if (m_fDuration >= 0.65f)
        fTransparency = 255.0f * ((1.0f - m_fDuration) / (1.0f - 0.65f));
    else
        fTransparency = 255.0f;

    fParticlePercentage = m_fDuration;
    if (fParticlePercentage > 1.0f)
        fParticlePercentage = 1.0f;
    fParticlePercentage = 1.0f - fParticlePercentage;
    fAttraction = m_fSize * (2.5f * fParticlePercentage * g_fTimeDifference);
    fValue = 0.25f * (2.0f * (2.5f * (1.0f - fParticlePercentage) * g_fTimeDifference));
    pSpriteData = m_a_stParticle;
    for (i = 0; i < 20; i++)
    {
        pSpriteData->stPosition.xX += pSpriteData->stDirection.xX * fAttraction;
        pSpriteData->stPosition.xY += pSpriteData->stDirection.xY * fAttraction;
        pSpriteData->stPosition.xZ += pSpriteData->stDirection.xZ * fAttraction - fValue + 0.5f * (m_stDirection.xZ * fAttraction);
        pSpriteData->fTransparency = fTransparency;
        pSpriteData++;
    }

    m_ulCloudID = (unsigned int)(12.0f * fPercentage);
    m_ulCloudID = m_ulCloudID > 11 ? 11 : m_ulCloudID;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 4651–4682 */
/* addr: 0x001f2190  size: 336 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 4651
 *   +0x0004 -> line 4658
 *   +0x0008 -> line 4651
 *   +0x000c -> line 4658
 *   +0x0010 -> line 4651
 *   +0x0030 -> line 4660
 *   +0x0034 -> line 4658
 *   +0x0038 -> line 4659
 *   +0x003c -> line 4658
 *   +0x0044 -> line 4662
 *   +0x0060 -> line 4664
 *   +0x0068 -> line 4665
 *   +0x0098 -> line 4668
 *   +0x00a8 -> line 4671
 *   +0x00ac -> line 4672
 *   +0x00b4 -> line 4674
 *   +0x00d0 -> line 4676
 *   +0x00e0 -> line 4677
 *   +0x00e8 -> line 4678
 *   +0x0114 -> line 4679
 *   +0x0118 -> line 4681
 *   +0x0120 -> line 4680
 *   +0x0124 -> line 4681
 *   +0x012c -> line 4682
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_LightExplosion::Display(GLD_tdstViewportAttributes_* hVp)
{
    float* pfUV;
    AGO3_LE_SpriteData* pSpriteData;
    unsigned int i;
    pfUV = m_a_fAnimatedCloud[m_ulCloudID];
    pSpriteData = m_a_stCloud;
    for (i = 0; i < 12; i++)
    {
        if (pSpriteData->fTransparency != 0.0f)
        {
            GLI_vSetGlobalAlpha(pSpriteData->fTransparency);
            GLI_vDrawWorldSpriteWithUVsOrientedOpt(&pSpriteData->stPosition, m_pMat1, pSpriteData->fSize, pSpriteData->fSize, pfUV[0], pfUV[1], pfUV[2], pfUV[3], hVp, 1, pSpriteData->fAngle);
        }
        pSpriteData++;
    }
    pSpriteData = m_a_stParticle;
    for (i = 0; i < 20; i++)
    {
        if (pSpriteData->fTransparency != 0.0f)
        {
            pfUV = m_a_fParticleID[m_a_ulParticleID[i]];
            GLI_vSetGlobalAlpha(pSpriteData->fTransparency);
            GLI_vDrawWorldSpriteWithUVsOpt(&pSpriteData->stPosition, m_pMat1, pSpriteData->fSize, pSpriteData->fSize, pfUV[0], pfUV[1], pfUV[2], pfUV[3], hVp, 1);
        }
        pSpriteData++;
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 4753–4775 */
/* addr: 0x001f20b0  size: 224 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 4753
 *   +0x0044 -> line 4755
 *   +0x0050 -> line 4763
 *   +0x0054 -> line 4767
 *   +0x005c -> line 4755
 *   +0x0080 -> line 4757
 *   +0x0088 -> line 4758
 *   +0x0090 -> line 4759
 *   +0x0098 -> line 4761
 *   +0x009c -> line 4762
 *   +0x00a0 -> line 4763
 *   +0x00a4 -> line 4765
 *   +0x00a8 -> line 4769
 *   +0x00c0 -> line 4772
 *   +0x00c8 -> line 4774
 *   +0x00d8 -> line 4775
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_ScoreDisplay::Init(MTH3D_tdstVector_* pPosition, MTH3D_tdstVector_* pDirection, GLI_tdstMaterial_* pMat1, float fScore)
{
    unsigned int dwScoreID;
    int dwScore;

    dwScore = (unsigned int)fScore;
    m_Finished = 0; m_Position.Vector[0] = pPosition->xX; m_Position.Vector[1] = pPosition->xY; m_Position.Vector[2] = pPosition->xZ; m_Position.Vector[3] = 1.0f; m_pMat1 = pMat1; m_fCreationTime = g_ffFrameTime;
    m_fMainSize = pDirection->xX;
    m_fDisplayDuration = pDirection->xY;
    m_fFadeDuration = pDirection->xZ;
    m_fCurrentTime = 0;
    m_fCurrentFadeTime = 0;
    m_fTransparency = 255.0f;
    m_dwScoreID = 0;
    for (dwScoreID = 0; dwScoreID < 12; dwScoreID++)
    {
        if (m_a_dwScore[dwScoreID] == dwScore)
        {
            m_dwScoreID = dwScoreID;
            break;
        }
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 4780–4787 */
/* addr: 0x001f2050  size: 96 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 4780
 *   +0x0018 -> line 4783
 *   +0x001c -> line 4784
 *   +0x0020 -> line 4783
 *   +0x0024 -> line 4784
 *   +0x002c -> line 4783
 *   +0x0034 -> line 4784
 *   +0x004c -> line 4786
 *   +0x0058 -> line 4787
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_ScoreDisplay::Process(void)
{
    if (m_fCurrentTime > m_fDisplayDuration)
    {
        m_fCurrentFadeTime += g_fTimeDifference;
        m_fTransparency = 255.0f * ((m_fFadeDuration - m_fCurrentFadeTime) / m_fFadeDuration);
    }
    m_fCurrentTime += g_fTimeDifference;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 4791–4815 */
/* addr: 0x001f1f90  size: 192 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 4791
 *   +0x0008 -> line 4792
 *   +0x000c -> line 4791
 *   +0x0018 -> line 4792
 *   +0x002c -> line 4795
 *   +0x0034 -> line 4799
 *   +0x009c -> line 4812
 *   +0x00a4 -> line 4814
 *   +0x00ac -> line 4815
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_ScoreDisplay::Display(GLD_tdstViewportAttributes_* hVp)
{
    if (m_fTransparency > 0.0f)
    {
        GLI_vSetGlobalAlpha(m_fTransparency);
        GLI_vDrawWorldSpriteWithUVsOpt((MTH3D_tdstVector_*)&m_Position, m_pMat1, m_fMainSize, (1.0f / 3.0f) * m_fMainSize, m_a_fSize[0] + m_a_fUV[m_dwScoreID][0], m_a_fUV[m_dwScoreID][1], m_a_fUV[m_dwScoreID][0], m_a_fSize[1] + m_a_fUV[m_dwScoreID][1], hVp, 1);
    }
    else
    {
        m_Finished = 1;
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 4966–4972 */
/* addr: 0x001f1f50  size: 64 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 4966
 *   +0x0010 -> line 4969
 *   +0x0014 -> line 4970
 *   +0x001c -> line 4971
 *   +0x0030 -> line 4972
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_DisplayDigitalScore(GLD_tdstViewportAttributes_* hVp)
{
    if (AGO3_DigitalScoreDisplay::m_a_hHandle[1])
        ((AGO3_DigitalScoreDisplay*)AGO2_MEM_GetPointerFromHandle(AGO3_DigitalScoreDisplay::m_a_hHandle[1]))->DisplayScore(hVp);
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 5083–5126 */
/* addr: 0x001f1c90  size: 704 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 5083
 *   +0x0004 -> line 5089
 *   +0x0008 -> line 5083
 *   +0x000c -> line 5089
 *   +0x0010 -> line 5083
 *   +0x0014 -> line 5089
 *   +0x0020 -> line 5091
 *   +0x0050 -> line 5092
 *   +0x0080 -> line 5093
 *   +0x00b8 -> line 5095
 *   +0x00bc -> line 5103
 *   +0x00c0 -> line 5095
 *   +0x00c4 -> line 5112
 *   +0x00c8 -> line 5096
 *   +0x00d4 -> line 5103
 *   +0x00d8 -> line 5095
 *   +0x00dc -> line 5105
 *   +0x00e4 -> line 5096
 *   +0x00f8 -> line 5098
 *   +0x0100 -> line 5096
 *   +0x0104 -> line 5098
 *   +0x010c -> line 5096
 *   +0x0110 -> line 5099
 *   +0x0118 -> line 5098
 *   +0x011c -> line 5097
 *   +0x0120 -> line 5099
 *   +0x0128 -> line 5098
 *   +0x012c -> line 5100
 *   +0x0134 -> line 5099
 *   +0x013c -> line 5100
 *   +0x0148 -> line 5098
 *   +0x0150 -> line 5099
 *   +0x0158 -> line 5100
 *   +0x0164 -> line 5102
 *   +0x0170 -> line 5103
 *   +0x0174 -> line 5104
 *   +0x017c -> line 5105
 *   +0x0180 -> line 5104
 *   +0x0188 -> line 5108
 *   +0x0190 -> line 5103
 *   +0x019c -> line 5105
 *   +0x01a0 -> line 5109
 *   +0x01a8 -> line 5105
 *   +0x01b0 -> line 5109
 *   +0x01b8 -> line 5116
 *   +0x01dc -> line 5119
 *   +0x01e0 -> line 5117
 *   +0x01e4 -> line 5116
 *   +0x01e8 -> line 5119
 *   +0x01ec -> line 5116
 *   +0x01f0 -> line 5117
 *   +0x0200 -> line 5116
 *   +0x0204 -> line 5117
 *   +0x0218 -> line 5116
 *   +0x021c -> line 5117
 *   +0x0230 -> line 5116
 *   +0x0234 -> line 5117
 *   +0x0248 -> line 5116
 *   +0x024c -> line 5117
 *   +0x0258 -> line 5119
 *   +0x0260 -> line 5122
 *   +0x0268 -> line 5123
 *   +0x0270 -> line 5122
 *   +0x0274 -> line 5124
 *   +0x027c -> line 5125
 *   +0x0284 -> line 5124
 *   +0x0288 -> line 5122
 *   +0x0290 -> line 5124
 *   +0x0298 -> line 5123
 *   +0x02a0 -> line 5125
 *   +0x02a4 -> line 5123
 *   +0x02a8 -> line 5125
 *   +0x02b0 -> line 5126
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_DigitalScoreDisplay::SetSizes(float fContainerWidthPercentage)
{
    unsigned int dwScoreID;
    float m_fYPixelToScreen;
    float fRatio;
    unsigned int dwDigit;
    float fDeviceWidth;
    float fDeviceHeight;
    GLD_tdstDeviceAttributes_ stDeviceAttr;
    GLD_bGetDeviceAttributes(g_stEngineStructure.hGLDDevice, &stDeviceAttr);
    fDeviceWidth = (float)stDeviceAttr.dwWidth;
    fDeviceHeight = (float)stDeviceAttr.dwHeight;
    if (fDeviceHeight != 0.0f)
        fRatio = fDeviceWidth / fDeviceHeight;
    else
        fRatio = 1.0f;
    m_a_fScoreOnScreen[0] = fContainerWidthPercentage;
    m_fContainerWidthPercentage = fContainerWidthPercentage;
    m_fPixelToScreen = m_a_fScoreOnScreen[0] / (m_a_fScoreContainer[2] - m_a_fScoreContainer[0]);
    m_fYPixelToScreen = m_fPixelToScreen * fRatio;
    m_a_fScoreOnScreen[1] = m_fYPixelToScreen * (m_a_fScoreContainer[3] - m_a_fScoreContainer[1]);
    m_a_fScoreOnScreen[2] = m_fPixelToScreen * (m_a_fScoreContainer[6] - m_a_fScoreContainer[4]);
    m_a_fScoreOnScreen[3] = m_fYPixelToScreen * (m_a_fScoreContainer[7] - m_a_fScoreContainer[5]);
    m_a_fComboPositionOnScreen[0][0] = m_a_fScoreContainer[4] * m_fPixelToScreen;
    m_a_fComboPositionOnScreen[0][1] = (m_a_fScoreContainer[5] - 0.21875f) * m_fYPixelToScreen;
    m_a_fComboPositionOnScreen[1][0] = m_a_fComboPositionOnScreen[0][0];
    m_a_fComboPositionOnScreen[1][1] = (m_a_fScoreContainer[5] - 0.0625f) * m_fYPixelToScreen;
    m_a_fComboPositionOnScreen[2][0] = m_a_fComboPositionOnScreen[0][0];
    m_a_fComboPositionOnScreen[2][1] = m_a_fComboPositionOnScreen[0][1];
    for (dwScoreID = 0; dwScoreID < 2; dwScoreID++)
    {
        for (dwDigit = 0; dwDigit < 5; dwDigit++)
        {
            m_a_fDigitScreenXY[dwScoreID][dwDigit][0] = m_fPixelToScreen * m_a_fDigitXY[dwScoreID][dwDigit][0];
            m_a_fDigitScreenXY[dwScoreID][dwDigit][1] = m_fYPixelToScreen * m_a_fDigitXY[dwScoreID][dwDigit][1];
        }
    }
    m_a_fDigitSizeOnScreen[0] = m_a_fDigitSizeOnContainer[0] * m_fPixelToScreen;
    m_a_fDigitSizeOnScreen[1] = m_a_fDigitSizeOnContainer[1] * m_fYPixelToScreen;
    m_a_fDigitSizeOnScreen[2] = m_a_fDigitSizeOnContainer[2] * m_fPixelToScreen;
    m_a_fDigitSizeOnScreen[3] = m_a_fDigitSizeOnContainer[3] * m_fYPixelToScreen;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 5143–5153 */
/* addr: 0x001f1c00  size: 140 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 5143
 *   +0x0008 -> line 5148
 *   +0x000c -> line 5144
 *   +0x0010 -> line 5149
 *   +0x0014 -> line 5150
 *   +0x0018 -> line 5151
 *   +0x001c -> line 5152
 *   +0x0020 -> line 5143
 *   +0x002c -> line 5148
 *   +0x0030 -> line 5144
 *   +0x0034 -> line 5145
 *   +0x0038 -> line 5146
 *   +0x003c -> line 5147
 *   +0x0040 -> line 5148
 *   +0x0048 -> line 5149
 *   +0x0058 -> line 5150
 *   +0x0068 -> line 5151
 *   +0x0078 -> line 5152
 *   +0x0084 -> line 5153
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_DigitalScoreDisplay::DesInit(void)
{
    m_a_hHandle[m_hHandleID] = 0;
    m_bVisible[0] = 1;
    m_bVisible[1] = 0;
    m_fComboTime = 0;
    m_dwComboStatus = 0;
    m_a_fComboPositionOnScreen[2][1] = m_a_fComboPositionOnScreen[0][1];
    m_fSpinningTime[m_hHandleID] = 0;
    m_fSpinningBaseTime[m_hHandleID] = 0;
    m_a_fScoreToAdd[m_hHandleID] = 0;
    m_a_fScoreToAddPerSec[m_hHandleID] = 0;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 5157–5371 */
/* addr: 0x001f0f30  size: 3276 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 5157
 *   +0x0004 -> line 5162
 *   +0x0008 -> line 5157
 *   +0x0020 -> line 5162
 *   +0x004c -> line 5165
 *   +0x0058 -> line 5168
 *   +0x0060 -> line 5169
 *   +0x0068 -> line 5170
 *   +0x0070 -> line 5173
 *   +0x0078 -> line 5174
 *   +0x0080 -> line 5173
 *   +0x0084 -> line 5168
 *   +0x008c -> line 5169
 *   +0x0094 -> line 5170
 *   +0x009c -> line 5174
 *   +0x00a0 -> line 5177
 *   +0x00ac -> line 5179
 *   +0x00cc -> line 5181
 *   +0x00d0 -> line 5179
 *   +0x0234 -> line 5180
 *   +0x0238 -> line 5181
 *   +0x0248 -> line 5185
 *   +0x0278 -> line 5186
 *   +0x0280 -> line 5189
 *   +0x029c -> line 5191
 *   +0x02b0 -> line 5194
 *   +0x02b8 -> line 5193
 *   +0x02bc -> line 5194
 *   +0x02c4 -> line 5198
 *   +0x02e4 -> line 5201
 *   +0x0464 -> line 5202
 *   +0x046c -> line 5204
 *   +0x0484 -> line 5206
 *   +0x0494 -> line 5208
 *   +0x04a4 -> line 5210
 *   +0x04c4 -> line 5213
 *   +0x04c8 -> line 5214
 *   +0x04cc -> line 5212
 *   +0x04d0 -> line 5213
 *   +0x04d4 -> line 5215
 *   +0x04d8 -> line 5214
 *   +0x04e0 -> line 5217
 *   +0x04e8 -> line 5218
 *   +0x04ec -> line 5219
 *   +0x04f0 -> line 5218
 *   +0x04f4 -> line 5221
 *   +0x04fc -> line 5223
 *   +0x0508 -> line 5225
 *   +0x0528 -> line 5228
 *   +0x052c -> line 5229
 *   +0x0530 -> line 5227
 *   +0x0534 -> line 5228
 *   +0x0538 -> line 5230
 *   +0x053c -> line 5229
 *   +0x0544 -> line 5232
 *   +0x054c -> line 5235
 *   +0x0554 -> line 5236
 *   +0x055c -> line 5237
 *   +0x0564 -> line 5238
 *   +0x057c -> line 5240
 *   +0x058c -> line 5242
 *   +0x0598 -> line 5244
 *   +0x05b8 -> line 5246
 *   +0x05bc -> line 5248
 *   +0x05c0 -> line 5247
 *   +0x05c4 -> line 5249
 *   +0x05c8 -> line 5248
 *   +0x05d0 -> line 5251
 *   +0x05d8 -> line 5252
 *   +0x05dc -> line 5253
 *   +0x05e4 -> line 5252
 *   +0x05e8 -> line 5255
 *   +0x05f0 -> line 5257
 *   +0x05fc -> line 5259
 *   +0x061c -> line 5263
 *   +0x0620 -> line 5261
 *   +0x0624 -> line 5263
 *   +0x0628 -> line 5262
 *   +0x062c -> line 5264
 *   +0x0630 -> line 5263
 *   +0x0638 -> line 5266
 *   +0x0640 -> line 5269
 *   +0x0648 -> line 5271
 *   +0x0650 -> line 5272
 *   +0x066c -> line 5274
 *   +0x067c -> line 5275
 *   +0x0684 -> line 5278
 *   +0x06a4 -> line 5279
 *   +0x06a8 -> line 5282
 *   +0x06c8 -> line 5285
 *   +0x0744 -> line 5286
 *   +0x074c -> line 5287
 *   +0x0764 -> line 5289
 *   +0x0768 -> line 5292
 *   +0x076c -> line 5289
 *   +0x0770 -> line 5292
 *   +0x0774 -> line 5293
 *   +0x077c -> line 5289
 *   +0x0790 -> line 5292
 *   +0x07a8 -> line 5293
 *   +0x07c8 -> line 5294
 *   +0x07cc -> line 5295
 *   +0x07d8 -> line 5297
 *   +0x07e0 -> line 5295
 *   +0x07f4 -> line 5297
 *   +0x0818 -> line 5300
 *   +0x0830 -> line 5302
 *   +0x0870 -> line 5309
 *   +0x0874 -> line 5311
 *   +0x0878 -> line 5309
 *   +0x087c -> line 5311
 *   +0x0884 -> line 5316
 *   +0x0888 -> line 5311
 *   +0x088c -> line 5317
 *   +0x0890 -> line 5311
 *   +0x0898 -> line 5309
 *   +0x089c -> line 5311
 *   +0x08a4 -> line 5309
 *   +0x08ac -> line 5311
 *   +0x0940 -> line 5319
 *   +0x097c -> line 5320
 *   +0x09a8 -> line 5323
 *   +0x09ac -> line 5324
 *   +0x09b8 -> line 5326
 *   +0x09c0 -> line 5327
 *   +0x09d0 -> line 5328
 *   +0x09d8 -> line 5329
 *   +0x09e8 -> line 5331
 *   +0x0a28 -> line 5338
 *   +0x0a2c -> line 5340
 *   +0x0a30 -> line 5338
 *   +0x0a34 -> line 5340
 *   +0x0a38 -> line 5338
 *   +0x0a3c -> line 5340
 *   +0x0a44 -> line 5345
 *   +0x0a48 -> line 5340
 *   +0x0a4c -> line 5346
 *   +0x0a50 -> line 5340
 *   +0x0a54 -> line 5338
 *   +0x0a60 -> line 5340
 *   +0x0af4 -> line 5348
 *   +0x0b30 -> line 5349
 *   +0x0b58 -> line 5351
 *   +0x0b5c -> line 5352
 *   +0x0b60 -> line 5353
 *   +0x0b68 -> line 5355
 *   +0x0b70 -> line 5356
 *   +0x0b80 -> line 5359
 *   +0x0ba0 -> line 5361
 *   +0x0bc8 -> line 5364
 *   +0x0c14 -> line 5367
 *   +0x0c44 -> line 5369
 *   +0x0c8c -> line 5370
 *   +0x0cb4 -> line 5371
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
#pragma push
#pragma optimization_level 4
void AGO3_DigitalScoreDisplay::Init(MTH3D_tdstVector_* pPosition, MTH3D_tdstVector_* pDirection, GLI_tdstMaterial_* pMat1, float fScoreToAdd)
{
    unsigned int dwScoreToAdd;
    unsigned int dwScoreToSub;
    unsigned int dwAuxScore;
    unsigned int i;
    unsigned int iCarry;

    m_Finished = 0; m_Position.Vector[0] = pPosition->xX; m_Position.Vector[1] = pPosition->xY; m_Position.Vector[2] = pPosition->xZ; m_Position.Vector[3] = 1.0f; m_pMat1 = pMat1; m_fCreationTime = g_ffFrameTime;
    if (AGO_bPrevAGOWasExtraParam)
    {
        m_a_fVibrationRange[1] = AGO_gExtraParameter1[0];
        m_a_fVibrationRange[2] = AGO_gExtraParameter1[1];
        m_a_fVibrationRange[3] = AGO_gExtraParameter1[2];
        m_a_fVibrationDelay[0] = AGO_gExtraParameter2[0];
        m_a_fVibrationDelay[1] = AGO_gExtraParameter2[1];
    }
    if (m_bFirstTime)
    {
        m_dwScore = 0;
        for (i = 0; i < 5; i++)
        {
            m_a_dwDigit[m_hHandleID][i] = 0;
            m_a_fDigitValue[m_hHandleID][i] = 0;
            m_a_fDigitNumTurns[m_hHandleID][i] = 0;
        }
        m_bFirstTime = 0;
        m_a_fVibrationDisplacement[m_hHandleID] = 0;
    }
    if (pPosition->xZ != 0.0f && pPosition->xZ != m_fContainerWidthPercentage)
        SetSizes(pPosition->xZ);
    if (pDirection->xY != 0.0f && m_fComboSpeed != pDirection->xY)
    {
        m_fComboSpeed = pDirection->xY;
        m_fInvComboSpeed = 1.0f / m_fComboSpeed;
    }
    if (pDirection->xX == 1.0f)
    {
        m_dwScore = 0;
        for (i = 0; i < 5; i++)
        {
            m_a_dwDigit[m_hHandleID][i] = 0;
            m_a_fDigitValue[m_hHandleID][i] = 0;
            m_a_fDigitNumTurns[m_hHandleID][i] = 0;
        }
    }
    else if (pDirection->xX == 0.0f)
    {
        if (m_hHandleID == 1)
        {
            if (m_dwComboStatus == 3)
            {
                if (m_fComboSpeed == -1.0f)
                {
                    m_bVisible[1] = 1;
                    m_dwComboStatus = 2;
                    m_fComboSpeed = 0.0f;
                    m_a_fComboPositionOnScreen[2][1] = m_a_fComboPositionOnScreen[1][1];
                    m_fImpulse = 1.0f;
                }
                else
                {
                    m_dwComboStatus = 1;
                    m_fComboTime = m_fComboSpeed - m_fComboTime;
                }
            }
            else if (!m_bVisible[1])
            {
                if (m_fComboSpeed == -1.0f)
                {
                    m_bVisible[1] = 1;
                    m_dwComboStatus = 2;
                    m_fComboSpeed = 0.0f;
                    m_a_fComboPositionOnScreen[2][1] = m_a_fComboPositionOnScreen[1][1];
                    m_fImpulse = 1.0f;
                }
                else
                {
                    m_dwComboStatus = 1;
                }
            }
        }
        else
        {
            m_bVisible[m_hHandleID] = 1;
        }
    }
    else if (pDirection->xX == 2.0f)
    {
        if (m_hHandleID == 1)
        {
            if (m_dwComboStatus == 1)
            {
                if (m_fComboSpeed == -1.0f)
                {
                    m_bVisible[1] = 0;
                    m_dwComboStatus = 0;
                    m_fComboSpeed = 0.0f;
                    m_a_fComboPositionOnScreen[2][1] = m_a_fComboPositionOnScreen[0][1];
                    m_fImpulse = -1.0f;
                }
                else
                {
                    m_dwComboStatus = 3;
                    m_fComboTime = m_fComboSpeed - m_fComboTime;
                }
            }
            else if (m_bVisible[1] == 1)
            {
                if (m_fComboSpeed == -1.0f)
                {
                    m_bVisible[1] = 0;
                    m_dwComboStatus = 0;
                    m_fComboSpeed = 0.0f;
                    m_a_fComboPositionOnScreen[2][1] = m_a_fComboPositionOnScreen[0][1];
                    m_fImpulse = -1.0f;
                }
                else
                {
                    m_dwComboStatus = 3;
                }
            }
        }
        else
        {
            m_bVisible[0] = 0;
        }
    }
    else if (pDirection->xX == 3.0f)
    {
        if (m_bPaused == 1)
            m_bPaused = 0;
        else
            m_bPaused = 1;
    }
    else if (pDirection->xX == 4.0f)
    {
        m_bPaused = 0;
    }
    if (pDirection->xX == 5.0f)
    {
        for (i = 0; i < 5; i++)
            m_a_dwDigit[m_hHandleID][i] = 0;
    }
    else if (fScoreToAdd != 0.0f)
    {
        m_a_fScoreToAdd[m_hHandleID] += fScoreToAdd;
        m_fSpinningTime[m_hHandleID] += 0.5f;
        if (m_fSpinningTime[m_hHandleID] > 1.0f)
            m_fSpinningTime[m_hHandleID] = 1.0f;
        m_fSpinningBaseTime[m_hHandleID] = m_fSpinningTime[m_hHandleID];
        m_a_fScoreToAddPerSec[m_hHandleID] = m_a_fScoreToAdd[m_hHandleID] / m_fSpinningBaseTime[m_hHandleID];
    }
    if (fScoreToAdd > 0.0f)
    {
        dwScoreToAdd = (unsigned int)fScoreToAdd;
        dwAuxScore = dwScoreToAdd / 10;
        m_a_dwDigitToAdd[0] = dwScoreToAdd - dwAuxScore * 10;
        m_a_dwDigitToAdd[1] = dwAuxScore - (dwAuxScore / 10) * 10;
        m_a_dwDigitToAdd[2] = dwAuxScore / 10 - (dwAuxScore / 100) * 10;
        m_a_dwDigitToAdd[3] = dwAuxScore / 100 - (dwAuxScore / 1000) * 10;
        m_a_dwDigitToAdd[4] = dwAuxScore / 1000 - (dwAuxScore / 10000) * 10;
        iCarry = 0;
        for (i = 0; i < 5; i++)
        {
            m_a_dwDigit[m_hHandleID][i] += m_a_dwDigitToAdd[i] + iCarry;
            if (m_a_dwDigit[m_hHandleID][i] >= 10)
            {
                m_a_dwDigit[m_hHandleID][i] -= 10;
                iCarry = 1;
            }
            else
            {
                iCarry = 0;
            }
        }
    }
    else if (fScoreToAdd < 0.0f)
    {
        dwScoreToSub = (unsigned int)-fScoreToAdd;
        dwAuxScore = dwScoreToSub / 10;
        m_a_dwDigitToAdd[0] = dwScoreToSub - dwAuxScore * 10;
        m_a_dwDigitToAdd[1] = dwAuxScore - (dwAuxScore / 10) * 10;
        m_a_dwDigitToAdd[2] = dwAuxScore / 10 - (dwAuxScore / 100) * 10;
        m_a_dwDigitToAdd[3] = dwAuxScore / 100 - (dwAuxScore / 1000) * 10;
        m_a_dwDigitToAdd[4] = dwAuxScore / 1000 - (dwAuxScore / 10000) * 10;
        iCarry = 0;
        for (i = 0; i < 5; i++)
        {
            m_a_dwDigit[m_hHandleID][i] -= m_a_dwDigitToAdd[i] + iCarry;
            if (m_a_dwDigit[m_hHandleID][i] < 0)
            {
                m_a_dwDigit[m_hHandleID][i] += 10;
                iCarry = 1;
            }
            else
            {
                iCarry = 0;
            }
        }
    }
    if (pDirection->xX != 5.0f)
        m_a_fDigitNumTurns[m_hHandleID][0] += fScoreToAdd;
    m_dwVibrationType = (unsigned int)pDirection->xZ;
    m_dwVibrationType = m_fSpinningTime[m_hHandleID] != 0.0f ? 1 : 0;
    m_fInvCurrentVibrationFrequency = m_dwVibrationType ? 1.0f / m_a_fVibrationFrequency[m_dwVibrationType] : 1.0f;
    m_fCurrentHalfFrequency = 0.5f * m_a_fVibrationFrequency[m_dwVibrationType];
}
#pragma pop

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 5378–5579 */
/* addr: 0x001f0500  size: 2608 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 5378
 *   +0x000c -> line 5383
 *   +0x001c -> line 5385
 *   +0x0028 -> line 5387
 *   +0x0030 -> line 5388
 *   +0x0034 -> line 5387
 *   +0x0038 -> line 5388
 *   +0x0048 -> line 5390
 *   +0x004c -> line 5391
 *   +0x0050 -> line 5390
 *   +0x0054 -> line 5394
 *   +0x0058 -> line 5395
 *   +0x005c -> line 5394
 *   +0x0060 -> line 5395
 *   +0x0070 -> line 5394
 *   +0x0074 -> line 5395
 *   +0x008c -> line 5396
 *   +0x0094 -> line 5397
 *   +0x00a0 -> line 5399
 *   +0x00a8 -> line 5400
 *   +0x00ac -> line 5399
 *   +0x00b0 -> line 5400
 *   +0x00c0 -> line 5403
 *   +0x00c4 -> line 5402
 *   +0x00c8 -> line 5404
 *   +0x00cc -> line 5407
 *   +0x00d0 -> line 5408
 *   +0x00d4 -> line 5407
 *   +0x00d8 -> line 5408
 *   +0x00e8 -> line 5407
 *   +0x00ec -> line 5408
 *   +0x0104 -> line 5409
 *   +0x010c -> line 5411
 *   +0x0110 -> line 5414
 *   +0x0138 -> line 5418
 *   +0x0144 -> line 5419
 *   +0x0164 -> line 5423
 *   +0x0168 -> line 5428
 *   +0x016c -> line 5425
 *   +0x0170 -> line 5429
 *   +0x0178 -> line 5425
 *   +0x0180 -> line 5428
 *   +0x0184 -> line 5429
 *   +0x018c -> line 5434
 *   +0x0190 -> line 5425
 *   +0x01ac -> line 5428
 *   +0x01c4 -> line 5429
 *   +0x01ec -> line 5428
 *   +0x01f0 -> line 5429
 *   +0x01f4 -> line 5428
 *   +0x01f8 -> line 5429
 *   +0x0228 -> line 5428
 *   +0x022c -> line 5429
 *   +0x0230 -> line 5428
 *   +0x0234 -> line 5429
 *   +0x0264 -> line 5428
 *   +0x0268 -> line 5429
 *   +0x026c -> line 5428
 *   +0x0270 -> line 5429
 *   +0x02a0 -> line 5428
 *   +0x02a4 -> line 5429
 *   +0x02a8 -> line 5428
 *   +0x02ac -> line 5429
 *   +0x02d8 -> line 5434
 *   +0x02e4 -> line 5435
 *   +0x02ec -> line 5445
 *   +0x02f0 -> line 5440
 *   +0x02f8 -> line 5445
 *   +0x02fc -> line 5447
 *   +0x0300 -> line 5445
 *   +0x0304 -> line 5447
 *   +0x0308 -> line 5440
 *   +0x030c -> line 5445
 *   +0x0314 -> line 5446
 *   +0x031c -> line 5447
 *   +0x0354 -> line 5450
 *   +0x0358 -> line 5447
 *   +0x035c -> line 5450
 *   +0x036c -> line 5452
 *   +0x0370 -> line 5454
 *   +0x0374 -> line 5452
 *   +0x0384 -> line 5467
 *   +0x03a0 -> line 5465
 *   +0x03a8 -> line 5463
 *   +0x03ac -> line 5467
 *   +0x03b0 -> line 5463
 *   +0x03b4 -> line 5468
 *   +0x03bc -> line 5456
 *   +0x03ec -> line 5458
 *   +0x041c -> line 5459
 *   +0x0420 -> line 5461
 *   +0x042c -> line 5463
 *   +0x0454 -> line 5465
 *   +0x048c -> line 5467
 *   +0x04f0 -> line 5468
 *   +0x04f4 -> line 5469
 *   +0x04f8 -> line 5468
 *   +0x04fc -> line 5470
 *   +0x0508 -> line 5471
 *   +0x0510 -> line 5472
 *   +0x0520 -> line 5474
 *   +0x0528 -> line 5475
 *   +0x052c -> line 5477
 *   +0x0534 -> line 5478
 *   +0x0544 -> line 5480
 *   +0x0548 -> line 5482
 *   +0x054c -> line 5480
 *   +0x055c -> line 5495
 *   +0x0568 -> line 5491
 *   +0x056c -> line 5495
 *   +0x0578 -> line 5491
 *   +0x057c -> line 5495
 *   +0x0584 -> line 5484
 *   +0x05b4 -> line 5486
 *   +0x05e4 -> line 5487
 *   +0x05e8 -> line 5489
 *   +0x05f4 -> line 5491
 *   +0x061c -> line 5493
 *   +0x0654 -> line 5495
 *   +0x06b8 -> line 5496
 *   +0x06bc -> line 5497
 *   +0x06c0 -> line 5496
 *   +0x06c4 -> line 5498
 *   +0x06d0 -> line 5499
 *   +0x06d8 -> line 5500
 *   +0x06e8 -> line 5502
 *   +0x06f0 -> line 5503
 *   +0x06f8 -> line 5513
 *   +0x0710 -> line 5516
 *   +0x0714 -> line 5518
 *   +0x072c -> line 5521
 *   +0x0730 -> line 5523
 *   +0x0734 -> line 5525
 *   +0x0738 -> line 5523
 *   +0x073c -> line 5525
 *   +0x0748 -> line 5523
 *   +0x0750 -> line 5525
 *   +0x07d4 -> line 5527
 *   +0x07e0 -> line 5525
 *   +0x07e4 -> line 5527
 *   +0x07f4 -> line 5525
 *   +0x07f8 -> line 5527
 *   +0x07fc -> line 5525
 *   +0x0800 -> line 5527
 *   +0x0804 -> line 5525
 *   +0x0808 -> line 5530
 *   +0x080c -> line 5527
 *   +0x0810 -> line 5525
 *   +0x0818 -> line 5526
 *   +0x081c -> line 5527
 *   +0x0848 -> line 5530
 *   +0x0854 -> line 5532
 *   +0x0864 -> line 5536
 *   +0x0888 -> line 5539
 *   +0x088c -> line 5538
 *   +0x0894 -> line 5539
 *   +0x089c -> line 5547
 *   +0x08a0 -> line 5548
 *   +0x08a4 -> line 5547
 *   +0x08b0 -> line 5548
 *   +0x08bc -> line 5547
 *   +0x08c4 -> line 5548
 *   +0x08cc -> line 5541
 *   +0x08d0 -> line 5548
 *   +0x08d4 -> line 5549
 *   +0x08dc -> line 5548
 *   +0x08e4 -> line 5541
 *   +0x08ec -> line 5548
 *   +0x0914 -> line 5549
 *   +0x0928 -> line 5553
 *   +0x092c -> line 5551
 *   +0x0930 -> line 5554
 *   +0x0938 -> line 5551
 *   +0x093c -> line 5554
 *   +0x0944 -> line 5551
 *   +0x094c -> line 5552
 *   +0x095c -> line 5553
 *   +0x0970 -> line 5554
 *   +0x0984 -> line 5560
 *   +0x098c -> line 5562
 *   +0x0990 -> line 5563
 *   +0x09a4 -> line 5564
 *   +0x09c8 -> line 5565
 *   +0x09cc -> line 5566
 *   +0x09dc -> line 5568
 *   +0x09e0 -> line 5569
 *   +0x09e4 -> line 5574
 *   +0x09f4 -> line 5577
 *   +0x09f8 -> line 5576
 *   +0x0a08 -> line 5577
 *   +0x0a10 -> line 5576
 *   +0x0a18 -> line 5577
 *   +0x0a28 -> line 5579
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_DigitalScoreDisplay::Process(void)
{
    float fPercentage;
    float fScoreToAdd;
    float fCarry;
    int bOkToCarry;
    int bCarryWasDone;
    int i;
    float fVibrationPos;
    float fGlowingStrength;

    if (!m_bPaused)
    {
        if (m_hHandleID == 1)
        {
            if (m_dwComboStatus == 1)
            {
                m_fComboTime += g_fTimeDifference;
                if (!(m_fComboTime < m_fComboSpeed))
                {
                    m_fComboTime = m_fComboSpeed;
                    m_dwComboStatus = 2;
                }
                fPercentage = m_fComboTime * m_fInvComboSpeed;
                m_a_fComboPositionOnScreen[2][1] = (1.0f - fPercentage) * m_a_fComboPositionOnScreen[0][1] + fPercentage * m_a_fComboPositionOnScreen[1][1];
            }
            else if (m_dwComboStatus == 3)
            {
                m_fComboTime += g_fTimeDifference;
                if (!(m_fComboTime < m_fComboSpeed))
                {
                    m_fComboTime = m_fComboSpeed;
                    m_dwComboStatus = 0;
                    m_bVisible[1] = 0;
                }
                fPercentage = m_fComboTime * m_fInvComboSpeed;
                m_a_fComboPositionOnScreen[2][1] = (1.0f - fPercentage) * m_a_fComboPositionOnScreen[1][1] + fPercentage * m_a_fComboPositionOnScreen[0][1];
            }
            else
            {
                m_fComboTime = 0.0f;
            }
        }
        fCarry = 0.0f;
        if (m_fSpinningTime[m_hHandleID] != fCarry)
        {
            m_fSpinningTime[m_hHandleID] -= g_fTimeDifference;
            if (m_fSpinningTime[m_hHandleID] <= fCarry)
            {
                m_fSpinningTime[m_hHandleID] = fCarry;
                m_a_fScoreToAdd[m_hHandleID] = fCarry;
                m_a_fScoreToAddPerSec[m_hHandleID] = fCarry;
                for (i = 0; i < 5; i++)
                {
                    m_a_fDigitNumTurns[m_hHandleID][i] = fCarry;
                    m_a_fDigitValue[m_hHandleID][i] = (float)(int)m_a_dwDigit[m_hHandleID][i];
                }
                m_a_fVibrationDisplacement[m_hHandleID] = fCarry;
            }
            else
            {
                fScoreToAdd = m_a_fScoreToAddPerSec[m_hHandleID] * g_fTimeDifference;
                m_a_fScoreToAdd[m_hHandleID] -= fScoreToAdd;
                m_fScore += fScoreToAdd;
                m_dwScore = (unsigned int)m_fScore;
                bCarryWasDone = 0;
                if (fScoreToAdd > 0.0f)
                {
                    bOkToCarry = m_dwCarryScoreUp != m_dwScore;
                    for (i = 0; i < 5; i++)
                    {
                        m_a_fDigitNumTurns[m_hHandleID][i] += fCarry;
                        if (m_a_fDigitNumTurns[m_hHandleID][i] < fScoreToAdd)
                            fScoreToAdd = m_a_fDigitNumTurns[m_hHandleID][i];
                        m_a_fDigitNumTurns[m_hHandleID][i] -= fScoreToAdd;
                        m_a_fDigitValue[m_hHandleID][i] += fScoreToAdd;
                        if (m_a_fDigitValue[m_hHandleID][i] > 9.0f && bOkToCarry)
                        {
                            fCarry = (float)(unsigned int)(0.1f * (1.0f + m_a_fDigitValue[m_hHandleID][i]));
                            m_a_fDigitValue[m_hHandleID][i] = m_a_fDigitValue[m_hHandleID][i] - 10.0f * fCarry;
                            bCarryWasDone = 1;
                        }
                        else
                        {
                            fCarry = 0.0f;
                        }
                    }
                    if (bCarryWasDone)
                        m_dwCarryScoreUp = m_dwScore;
                }
                else if (fScoreToAdd < 0.0f)
                {
                    int i;
                    bOkToCarry = m_dwCarryScoreDown != m_dwScore;
                    for (i = 0; i < 5; i++)
                    {
                        m_a_fDigitNumTurns[m_hHandleID][i] -= fCarry;
                        if (!(m_a_fDigitNumTurns[m_hHandleID][i] <= fScoreToAdd))
                            fScoreToAdd = m_a_fDigitNumTurns[m_hHandleID][i];
                        m_a_fDigitNumTurns[m_hHandleID][i] -= fScoreToAdd;
                        m_a_fDigitValue[m_hHandleID][i] += fScoreToAdd;
                        if (m_a_fDigitValue[m_hHandleID][i] < 0.0f && bOkToCarry)
                        {
                            fCarry = (float)(unsigned int)(0.1f * (10.0f - m_a_fDigitValue[m_hHandleID][i]));
                            m_a_fDigitValue[m_hHandleID][i] = m_a_fDigitValue[m_hHandleID][i] + 10.0f * fCarry;
                            bCarryWasDone = 1;
                        }
                        else
                        {
                            fCarry = 0.0f;
                        }
                    }
                    if (bCarryWasDone)
                        m_dwCarryScoreDown = m_dwScore;
                }
            }
            if (m_fVibrationTime > m_a_fVibrationDelay[0])
                m_dwVibrationType = 2;
            if (m_fVibrationTime > m_a_fVibrationDelay[1])
                m_dwVibrationType = 3;
            m_fVibrationTime += g_fTimeDifference;
            fVibrationPos = m_fSpinningTime[m_hHandleID] - (float)(unsigned int)(m_fInvCurrentVibrationFrequency * m_fSpinningTime[m_hHandleID]) * m_a_fVibrationFrequency[m_dwVibrationType];
            fVibrationPos *= m_fInvCurrentVibrationFrequency;
            m_a_fVibrationDisplacement[m_hHandleID] = ((float*)p_fCosTable)[((int)(81.48733f * fVibrationPos) + 0x80) & 0x1ff] * m_a_fVibrationRange[m_dwVibrationType];
            if (m_hHandleID == 1 && m_dwVibrationType >= 3)
            {
                if (!(m_fComboBlinkTime < 0.1f))
                {
                    m_fComboBlinkTime -= 0.1f;
                    m_dwComboID ^= 3;
                }
                m_fComboBlinkTime += g_fTimeDifference;
                m_fGlowingTime += 2.0f * g_fTimeDifference;
                fGlowingStrength = 7.0f * ((float*)p_fCosTable)[((int)(81.48733f * (10.0f * m_fGlowingTime)) + 0x80) & 0x1ff];
                if (fGlowingStrength < 0.0f)
                    fGlowingStrength = -fGlowingStrength;
                m_a_fGlowingPos[0] = m_Position.Vector[0] - fGlowingStrength;
                m_a_fGlowingPos[1] = m_Position.Vector[1] - fGlowingStrength;
                m_a_fGlowingPos[2] = fGlowingStrength + (m_a_fScoreOnScreen[0] + m_Position.Vector[0]);
                m_a_fGlowingPos[3] = fGlowingStrength + (m_a_fScoreOnScreen[3] + (((float*)m_a_fComboPositionOnScreen)[5] + m_Position.Vector[1]));
            }
        }
        else
        {
            m_dwVibrationType = 0;
            m_a_fVibrationDisplacement[m_hHandleID] = fCarry;
            if (m_fSpinningTime[m_hHandleID ^ 1] == fCarry)
                m_fVibrationTime = fCarry;
            if (m_hHandleID == 1)
            {
                m_dwComboID = 1;
                m_fComboBlinkTime = 0.0f;
            }
        }
        if (m_hHandleID == 1)
        {
            m_a_fVibrationDisplacement[m_hHandleID] += m_fImpulse;
            m_fImpulse = 0.75f * -m_fImpulse;
        }
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 5598–5765 */
/* addr: 0x001efef0  size: 1548 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 5598
 *   +0x0004 -> line 5606
 *   +0x0008 -> line 5598
 *   +0x0048 -> line 5606
 *   +0x0060 -> line 5611
 *   +0x0064 -> line 5609
 *   +0x0068 -> line 5611
 *   +0x0074 -> line 5613
 *   +0x0084 -> line 5614
 *   +0x00d0 -> line 5617
 *   +0x00ec -> line 5621
 *   +0x00fc -> line 5622
 *   +0x0108 -> line 5624
 *   +0x0110 -> line 5625
 *   +0x0118 -> line 5626
 *   +0x011c -> line 5625
 *   +0x0120 -> line 5626
 *   +0x0140 -> line 5629
 *   +0x0150 -> line 5632
 *   +0x0158 -> line 5643
 *   +0x015c -> line 5632
 *   +0x0160 -> line 5643
 *   +0x0164 -> line 5632
 *   +0x0168 -> line 5643
 *   +0x0170 -> line 5632
 *   +0x0174 -> line 5643
 *   +0x01f0 -> line 5644
 *   +0x0214 -> line 5645
 *   +0x0220 -> line 5648
 *   +0x0230 -> line 5654
 *   +0x023c -> line 5655
 *   +0x0240 -> line 5654
 *   +0x0254 -> line 5655
 *   +0x0264 -> line 5656
 *   +0x0270 -> line 5657
 *   +0x02b4 -> line 5658
 *   +0x02e0 -> line 5659
 *   +0x02ec -> line 5661
 *   +0x02f0 -> line 5674
 *   +0x02f4 -> line 5661
 *   +0x02f8 -> line 5674
 *   +0x0304 -> line 5663
 *   +0x0310 -> line 5674
 *   +0x0320 -> line 5661
 *   +0x0324 -> line 5663
 *   +0x032c -> line 5674
 *   +0x037c -> line 5675
 *   +0x0388 -> line 5682
 *   +0x038c -> line 5697
 *   +0x0394 -> line 5682
 *   +0x0398 -> line 5697
 *   +0x039c -> line 5682
 *   +0x03ac -> line 5683
 *   +0x03b4 -> line 5697
 *   +0x03b8 -> line 5683
 *   +0x03bc -> line 5686
 *   +0x03c0 -> line 5697
 *   +0x03c4 -> line 5686
 *   +0x03c8 -> line 5682
 *   +0x03cc -> line 5686
 *   +0x03d4 -> line 5683
 *   +0x03d8 -> line 5686
 *   +0x03dc -> line 5683
 *   +0x03e0 -> line 5697
 *   +0x03ec -> line 5683
 *   +0x03f0 -> line 5697
 *   +0x0408 -> line 5683
 *   +0x040c -> line 5697
 *   +0x0434 -> line 5710
 *   +0x0494 -> line 5711
 *   +0x0498 -> line 5710
 *   +0x04a0 -> line 5712
 *   +0x04a4 -> line 5710
 *   +0x04ac -> line 5712
 *   +0x04cc -> line 5713
 *   +0x04d0 -> line 5716
 *   +0x04e0 -> line 5731
 *   +0x04e4 -> line 5718
 *   +0x04e8 -> line 5731
 *   +0x04ec -> line 5719
 *   +0x04f0 -> line 5731
 *   +0x0500 -> line 5719
 *   +0x0504 -> line 5731
 *   +0x0508 -> line 5719
 *   +0x050c -> line 5718
 *   +0x0510 -> line 5731
 *   +0x051c -> line 5719
 *   +0x0524 -> line 5731
 *   +0x0544 -> line 5732
 *   +0x0548 -> line 5731
 *   +0x055c -> line 5733
 *   +0x0574 -> line 5750
 *   +0x0584 -> line 5736
 *   +0x0588 -> line 5750
 *   +0x0594 -> line 5736
 *   +0x0598 -> line 5750
 *   +0x05c8 -> line 5765
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_DigitalScoreDisplay::DisplayScore(GLD_tdstViewportAttributes_* hVp)
{
    unsigned int i;
    int iScoreID;
    float fX;
    float fY;
    float fY1;
    float fX2;
    float fY2;
    float* pfXY;
    unsigned int dwDigit;

    if (m_hHandleID == 1 && m_bVisible[0])
    {
        fX = m_Position.Vector[0];
        fY = m_Position.Vector[1];
        GLI_vSetGlobalAlpha(255.0f);
        if (m_dwVibrationType >= 3)
            GLI_vDraw2DSpriteWithPercentAndUVs(hVp, m_a_fGlowingPos[0], m_a_fGlowingPos[1], m_a_fGlowingPos[2], m_a_fGlowingPos[3], m_a_fGlowing[0], m_a_fGlowing[2], m_a_fGlowing[1], m_a_fGlowing[3], m_pMat1);
        for (iScoreID = 1; iScoreID >= 0; iScoreID--)
        {
            if (iScoreID == 1)
                fY1 = fY + m_a_fComboPositionOnScreen[2][1];
            else
                fY1 = fY;
            fY1 += m_a_fVibrationDisplacement[iScoreID];
            if (m_fSpinningTime[iScoreID] == 0.0f)
            {
                for (i = 0, dwDigit = 0; i < m_a_dwNumDigits[iScoreID]; dwDigit += 4, i++)
                {
                    pfXY = m_a_fDigitScreenXY[iScoreID][i];
                    GLI_vDraw2DSpriteWithPercentAndUVs(hVp, fX + pfXY[0], fY1 + pfXY[1], fX + pfXY[0] + m_a_fDigitSizeOnScreen[iScoreID * 2], fY1 + pfXY[1] + m_a_fDigitSizeOnScreen[iScoreID * 2 + 1], m_a_fDigitUV[*(int*)((char*)m_a_dwDigit[iScoreID] + dwDigit)][0], m_a_fDigitSize[0] + m_a_fDigitUV[*(int*)((char*)m_a_dwDigit[iScoreID] + dwDigit)][0], m_a_fDigitUV[*(int*)((char*)m_a_dwDigit[iScoreID] + dwDigit)][1], m_a_fDigitSize[1] + m_a_fDigitUV[*(int*)((char*)m_a_dwDigit[iScoreID] + dwDigit)][1], m_pMat1);
                }
            }
            else
            {
                for (i = 0; i < m_a_dwNumDigits[iScoreID]; i++)
                {
                    float fDigit;
                    float fV;
                    float fPercentage;
                    float fY;

                    fDigit = m_a_fDigitValue[iScoreID][i];
                    if (fDigit < 0.0f)
                        fDigit = 10.0f + fDigit;
                    dwDigit = (unsigned int)fDigit;
                    fPercentage = fDigit - (float)dwDigit;
                    if (dwDigit != 9)
                    {
                        fV = 0.09375f * fPercentage;
                        pfXY = m_a_fDigitScreenXY[iScoreID][i];
                        GLI_vDraw2DSpriteWithPercentAndUVs(hVp, fX + pfXY[0], fY1 + pfXY[1], fX + pfXY[0] + m_a_fDigitSizeOnScreen[iScoreID * 2], fY1 + pfXY[1] + m_a_fDigitSizeOnScreen[iScoreID * 2 + 1], m_a_fDigitUV[dwDigit][0], m_a_fDigitSize[0] + m_a_fDigitUV[dwDigit][0], m_a_fDigitUV[dwDigit][1] - fV, m_a_fDigitSize[1] + m_a_fDigitUV[dwDigit][1] - fV, m_pMat1);
                    }
                    else
                    {
                        fV = 0.09375f * (1.0f - fPercentage);
                        fY = fPercentage * m_a_fDigitSizeOnScreen[iScoreID * 2 + 1];
                        pfXY = m_a_fDigitScreenXY[iScoreID][i];
                        GLI_vDraw2DSpriteWithPercentAndUVs(hVp, fX + pfXY[0], fY1 + pfXY[1], fX + pfXY[0] + m_a_fDigitSizeOnScreen[iScoreID * 2], fY + (fY1 + pfXY[1]), m_a_fDigitUV[0][0], m_a_fDigitUV[0][0] + m_a_fDigitSize[0], m_a_fDigitUV[0][1] + fV, m_a_fDigitUV[0][1] + m_a_fDigitSize[1] - m_fHeightDifference[0], m_pMat1);
                        GLI_vDraw2DSpriteWithPercentAndUVs(hVp, fX + pfXY[0], fY + (fY1 + pfXY[1]), fX + pfXY[0] + m_a_fDigitSizeOnScreen[iScoreID * 2], fY1 + pfXY[1] + m_a_fDigitSizeOnScreen[iScoreID * 2 + 1], m_a_fDigitUV[9][0], m_a_fDigitUV[9][0] + m_a_fDigitSize[0], m_a_fDigitUV[9][1], m_fHeightDifference[0] + (m_a_fDigitUV[9][1] + fV), m_pMat1);
                    }
                }
            }
            if (iScoreID == 1)
            {
                fX2 = fX + m_a_fComboPositionOnScreen[0][0];
                fY2 = m_a_fVibrationDisplacement[1] + (fY + m_a_fComboPositionOnScreen[2][1]);
                pfXY = &m_a_fScoreContainer[m_dwComboID * 4];
                GLI_vDraw2DSpriteWithPercentAndUVs(hVp, fX2, fY2, fX2 + m_a_fScoreOnScreen[2], fY2 + m_a_fScoreOnScreen[3], pfXY[0], pfXY[2], pfXY[1], pfXY[3], m_pMat1);
            }
        }
        fY += m_a_fVibrationDisplacement[0];
        GLI_vDraw2DSpriteWithPercentAndUVs(hVp, fX, fY, fX + m_a_fScoreOnScreen[0], fY + m_a_fScoreOnScreen[1], m_a_fScoreContainer[0], m_a_fScoreContainer[2], m_a_fScoreContainer[1], m_a_fScoreContainer[3], m_pMat1);
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 5924–6057 */
/* addr: 0x001efa20  size: 1220 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 5924
 *   +0x000c -> line 5927
 *   +0x0014 -> line 5930
 *   +0x0020 -> line 5934
 *   +0x0030 -> line 5935
 *   +0x0040 -> line 5936
 *   +0x0050 -> line 5938
 *   +0x0064 -> line 5939
 *   +0x0068 -> line 5938
 *   +0x006c -> line 5939
 *   +0x0070 -> line 5940
 *   +0x0074 -> line 5938
 *   +0x0078 -> line 5939
 *   +0x0084 -> line 5940
 *   +0x008c -> line 5939
 *   +0x0094 -> line 5940
 *   +0x00a4 -> line 5941
 *   +0x0120 -> line 5943
 *   +0x013c -> line 5944
 *   +0x0140 -> line 5943
 *   +0x0150 -> line 5944
 *   +0x0168 -> line 5945
 *   +0x01e4 -> line 5946
 *   +0x0204 -> line 5947
 *   +0x0288 -> line 5950
 *   +0x02a8 -> line 5953
 *   +0x02b0 -> line 5954
 *   +0x02b4 -> line 5956
 *   +0x02e8 -> line 5959
 *   +0x02f0 -> line 5960
 *   +0x02f8 -> line 5961
 *   +0x0300 -> line 5963
 *   +0x037c -> line 5967
 *   +0x0398 -> line 5972
 *   +0x039c -> line 5976
 *   +0x03a0 -> line 5972
 *   +0x03a4 -> line 5976
 *   +0x03a8 -> line 5974
 *   +0x03ac -> line 5976
 *   +0x03bc -> line 5974
 *   +0x03c0 -> line 5975
 *   +0x03c8 -> line 5976
 *   +0x03dc -> line 5977
 *   +0x03e4 -> line 5978
 *   +0x0420 -> line 5980
 *   +0x0428 -> line 5981
 *   +0x042c -> line 5982
 *   +0x0440 -> line 5983
 *   +0x046c -> line 5984
 *   +0x0474 -> line 5987
 *   +0x04bc -> line 6057
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
inline float AGO3_xNormVector(MTH3D_tdstVector_* _p_stV)
{
    float z = _p_stV->xZ;
    float y = _p_stV->xY;
    float x = _p_stV->xX;
    return AGO3_SQRT(AGO3_M_xDot3(x, x, y, y, z, z));
}

void AGO3_Snowboard_SnowEffect::Init(MTH3D_tdstVector_* p_stPosition, MTH3D_tdstVector_* p_stDirection, GLI_tdstMaterial_* pMat1, float fParameter)
{
    float xNorm;

    if (AGO_bPrevAGOWasExtraParam)
        m_pSnowParticleMat = (GLI_tdstMaterial_*)AGO_gExtraMaterial;

    if (!m_bFirstInit)
    {
        m_stDistanceVect.xX = p_stPosition->xX - m_stLastPosition.xX;
        m_stDistanceVect.xY = p_stPosition->xY - m_stLastPosition.xY;
        m_stDistanceVect.xZ = p_stPosition->xZ - m_stLastPosition.xZ;

        m_fDistance = AGO3_xNormVector(&m_stDistanceVect);
        m_fVPosition += 0.14285715f * m_fDistance;
        if (m_fVPosition > 1.0f)
            m_fVPosition -= (float)(unsigned int)m_fVPosition;

        m_fUPosition += 0.5f * (0.14285715f * m_fDistance * fParameter);
        if (m_fUPosition > 1.0f)
            m_fUPosition -= (float)(unsigned int)m_fUPosition;
        if (m_fUPosition < -1.0f)
            m_fUPosition += (float)(unsigned int)(-m_fUPosition);

        /* An empty test kept as a branch: retail keeps both edges (and the
           dead delay-slot copies this leaves throughout the function). */
        while (m_fDistance > 1.0f)
            break;
    }
    else
    {
        m_bFirstInit = 0;
    }

    m_Finished = 0; m_Position.Vector[0] = p_stPosition->xX; m_Position.Vector[1] = p_stPosition->xY; m_Position.Vector[2] = p_stPosition->xZ; m_Position.Vector[3] = 1.0f; m_pMat1 = pMat1; m_fCreationTime = g_ffFrameTime;

    m_stLastPosition.xX = p_stPosition->xX;
    m_stLastPosition.xY = p_stPosition->xY;
    m_stLastPosition.xZ = p_stPosition->xZ;

    {
        float xY = p_stDirection->xY;
        xNorm = AGO3_SQRT(AGO3_M_xDot3(p_stDirection->xX, p_stDirection->xX, xY, xY, p_stDirection->xZ, p_stDirection->xZ));
    }
    if (xNorm != 0.0f)
    {
        xNorm = 1.0f / xNorm;
        m_stDirection.xX = xNorm * p_stDirection->xX;
        m_stDirection.xY = xNorm * p_stDirection->xY;
        m_stDirection.xZ = xNorm * p_stDirection->xZ;
    }
    else
    {
        m_stDirection.xX = p_stDirection->xX;
        m_stDirection.xY = p_stDirection->xY;
        m_stDirection.xZ = p_stDirection->xZ;
    }

    m_fParameter = fParameter;

    if (fParameter == 4.0f)
    {
        m_dwEffectID = 4;
        m_fWidth = p_stPosition->xX;
        m_fLength = p_stPosition->xY;
        m_fMaxVerticalAngle = 6.2831855f * p_stPosition->xZ / 360.0f;
    }
    else if (m_fParameter >= -1.0f && m_fParameter <= 1.0f)
    {
        m_fParameter = -fParameter;
        m_dwEffectID = 0;
        m_fVerticalAngle = -m_fMaxVerticalAngle * m_fParameter;
        m_fSide = (float)(m_fParameter < 1.0f ? -1 : 1);
    }
    else
    {
        m_dwEffectID = (unsigned int)fParameter;
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 6061–6173 */
/* addr: 0x001ef680  size: 916 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 6106
 *   +0x0004 -> line 6061
 *   +0x0008 -> line 6106
 *   +0x000c -> line 6061
 *   +0x0014 -> line 6106
 *   +0x0018 -> line 6061
 *   +0x001c -> line 6106
 *   +0x0020 -> line 6061
 *   +0x002c -> line 6106
 *   +0x0064 -> line 6112
 *   +0x0070 -> line 6115
 *   +0x0084 -> line 6134
 *   +0x00cc -> line 6135
 *   +0x0114 -> line 6136
 *   +0x0138 -> line 6142
 *   +0x013c -> line 6136
 *   +0x0164 -> line 6142
 *   +0x0178 -> line 6143
 *   +0x0184 -> line 6144
 *   +0x018c -> line 6145
 *   +0x01dc -> line 6148
 *   +0x01f8 -> line 6149
 *   +0x01fc -> line 6154
 *   +0x0200 -> line 6148
 *   +0x0218 -> line 6149
 *   +0x021c -> line 6150
 *   +0x022c -> line 6151
 *   +0x0238 -> line 6154
 *   +0x0244 -> line 6156
 *   +0x0258 -> line 6159
 *   +0x0268 -> line 6160
 *   +0x026c -> line 6163
 *   +0x0270 -> line 6164
 *   +0x0274 -> line 6163
 *   +0x0284 -> line 6164
 *   +0x028c -> line 6166
 *   +0x02d8 -> line 6167
 *   +0x02fc -> line 6171
 *   +0x0300 -> line 6169
 *   +0x0308 -> line 6167
 *   +0x0330 -> line 6169
 *   +0x0334 -> line 6167
 *   +0x033c -> line 6168
 *   +0x034c -> line 6169
 *   +0x0360 -> line 6170
 *   +0x0364 -> line 6171
 *   +0x0378 -> line 6173
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_Snowboard_SnowEffect::GeneratePartsOnGround(void)
{
    AGO3_SBS_tdstSnowPart_* pPart;
    unsigned int iPart;
    unsigned int iNumPartsPerCall;
    float fNumPartsPerCall;
    m_bOnAir = 0;
    fNumPartsPerCall = 32.0f;
    iNumPartsPerCall = (unsigned int)fNumPartsPerCall;
    for (iPart = 0; iPart < iNumPartsPerCall; iPart++)
    {
        pPart = &m_a_stSnowParticle[m_dwFirstFreePart];
        pPart->stPartPos.xX = m_Position.Vector[0] + m_stDistanceVect.xX * AGO3_M_xRand(-1.25f, 0.15f);
        pPart->stPartPos.xY = m_Position.Vector[1] + m_stDistanceVect.xY * AGO3_M_xRand(-1.25f, 0.15f);
        pPart->stPartPos.xZ = m_Position.Vector[2] + m_stDistanceVect.xZ * AGO3_M_xRand(-1.25f, 0.15f);
        pPart->stPartDir.xX = 0.5f * m_stDistanceVect.xX;
        pPart->stPartDir.xY = 0.5f * m_stDistanceVect.xY;
        pPart->stPartDir.xZ = 0.5f * m_stDistanceVect.xZ;
        pPart->fSize = 5.0f * AGO3_M_xRand(0.02f, 0.07f);
        pPart->fAngle = AGO3_M_xRand(0.0f, 6.2831855f);
        pPart->fAlpha = 128.0f;
        m_dwFirstFreePart = (m_dwFirstFreePart + 1) & 63;
        m_dwNumSnowParts++;
        if (m_dwNumSnowParts == 64)
            break;
    }
    if (m_dwNumSnowParts > 64)
        m_dwNumSnowParts = 64;
    pPart = &m_a_stSnowParticle[m_dwFirstUsedPart];
    for (iPart = 0; iPart < m_dwNumSnowParts; iPart++)
    {
        pPart->stPartPos.xX += pPart->stPartDir.xX + AGO3_M_xRand(-0.2f, 0.2f);
        pPart->stPartPos.xY += pPart->stPartDir.xY + AGO3_M_xRand(-0.2f, 0.2f);
        pPart->stPartPos.xZ += pPart->stPartDir.xZ;
        pPart->fAngle += 0.1f * m_fParameter;
        pPart++;
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 6177–6242 */
/* addr: 0x001ef330  size: 840 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 6177
 *   +0x0014 -> line 6184
 *   +0x0020 -> line 6186
 *   +0x0024 -> line 6187
 *   +0x0028 -> line 6186
 *   +0x002c -> line 6188
 *   +0x0034 -> line 6191
 *   +0x0050 -> line 6195
 *   +0x0054 -> line 6196
 *   +0x0058 -> line 6195
 *   +0x0068 -> line 6196
 *   +0x0070 -> line 6198
 *   +0x00bc -> line 6199
 *   +0x00d0 -> line 6203
 *   +0x00d4 -> line 6199
 *   +0x0110 -> line 6200
 *   +0x0120 -> line 6201
 *   +0x0134 -> line 6202
 *   +0x0138 -> line 6203
 *   +0x0148 -> line 6213
 *   +0x014c -> line 6215
 *   +0x0160 -> line 6216
 *   +0x01a8 -> line 6217
 *   +0x01f0 -> line 6218
 *   +0x0214 -> line 6220
 *   +0x0218 -> line 6218
 *   +0x0240 -> line 6220
 *   +0x0254 -> line 6221
 *   +0x0260 -> line 6222
 *   +0x0268 -> line 6223
 *   +0x02b8 -> line 6224
 *   +0x02cc -> line 6228
 *   +0x02d0 -> line 6224
 *   +0x02d8 -> line 6228
 *   +0x02dc -> line 6224
 *   +0x02f4 -> line 6225
 *   +0x02fc -> line 6226
 *   +0x030c -> line 6227
 *   +0x0314 -> line 6228
 *   +0x031c -> line 6229
 *   +0x032c -> line 6230
 *   +0x0330 -> line 6242
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_Snowboard_SnowEffect::GeneratePartsOnAir(void)
{
    AGO3_SBS_tdstSnowPart_* pPart;
    unsigned int iPart;
    static float fSizeMult;
    if (!m_bOnAir)
    {
        fSizeMult = 128.0f;
        m_bOnAir = 1;
    }
    else
    {
        fSizeMult *= 0.95f;
    }
    pPart = &m_a_stSnowParticle[m_dwFirstUsedPart];
    for (iPart = 0; iPart < m_dwNumSnowParts; iPart++)
    {
        pPart->stPartPos.xX += pPart->stPartDir.xX + AGO3_M_xRand(-0.05f, 0.05f);
        pPart->stPartPos.xY += pPart->stPartDir.xY + AGO3_M_xRand(-0.05f, 0.05f);
        pPart->stPartPos.xZ += pPart->stPartDir.xZ;
        pPart->fAngle += 0.1f * m_fParameter;
        pPart++;
    }
    for (iPart = 0; iPart < 16; iPart++)
    {
        pPart = &m_a_stSnowParticle[m_dwFirstFreePart];
        pPart->stPartPos.xX = m_Position.Vector[0] + m_stDistanceVect.xX * AGO3_M_xRand(-1.25f, 0.15f);
        pPart->stPartPos.xY = m_Position.Vector[1] + m_stDistanceVect.xY * AGO3_M_xRand(-1.25f, 0.15f);
        pPart->stPartPos.xZ = m_Position.Vector[2] + m_stDistanceVect.xZ * AGO3_M_xRand(-1.25f, 0.15f);
        pPart->stPartDir.xX = 0.5f * m_stDistanceVect.xX;
        pPart->stPartDir.xY = 0.5f * m_stDistanceVect.xY;
        pPart->stPartDir.xZ = 0.5f * m_stDistanceVect.xZ;
        pPart->fSize = 5.0f * AGO3_M_xRand(0.02f, 0.05f);
        pPart->fAngle = AGO3_M_xRand(0.0f, 6.2831855f);
        pPart->fAlpha = fSizeMult;
        m_dwFirstFreePart = (m_dwFirstFreePart + 1) & 63;
        m_dwNumSnowParts++;
    }
    if (m_dwNumSnowParts > 64)
        m_dwNumSnowParts = 64;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 6246–6275 */
/* addr: 0x001ef180  size: 420 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 6246
 *   +0x0018 -> line 6259
 *   +0x001c -> line 6251
 *   +0x0020 -> line 6258
 *   +0x0024 -> line 6261
 *   +0x0064 -> line 6262
 *   +0x00a0 -> line 6263
 *   +0x00c4 -> line 6266
 *   +0x00c8 -> line 6263
 *   +0x00dc -> line 6264
 *   +0x00e0 -> line 6265
 *   +0x00e4 -> line 6267
 *   +0x0134 -> line 6268
 *   +0x0148 -> line 6271
 *   +0x014c -> line 6268
 *   +0x0154 -> line 6269
 *   +0x0158 -> line 6271
 *   +0x015c -> line 6268
 *   +0x0174 -> line 6269
 *   +0x0178 -> line 6271
 *   +0x0180 -> line 6273
 *   +0x0188 -> line 6274
 *   +0x018c -> line 6275
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_Snowboard_SnowEffect::GeneratePartsOnLanding(void)
{
    AGO3_SBS_tdstSnowPart_* pPart;
    unsigned int iPart;
    m_bOnAir = 0;
    pPart = m_a_stSnowParticle;
    for (iPart = 0; iPart < 64; iPart++)
    {
        pPart->stPartPos.xX = m_Position.Vector[0] + AGO3_M_xRand(-2.0f, 2.0f);
        pPart->stPartPos.xY = m_Position.Vector[1] + AGO3_M_xRand(-2.0f, 2.0f);
        pPart->stPartPos.xZ = m_Position.Vector[2] + AGO3_M_xRand(0.0f, 2.0f);
        pPart->stPartDir.xX = 0.0f;
        pPart->stPartDir.xY = 0.0f;
        pPart->stPartDir.xZ = 1.0f;
        pPart->fSize = 5.0f * AGO3_M_xRand(0.03f, 0.25f);
        pPart->fAngle = AGO3_M_xRand(0.0f, 6.2831855f);
        pPart->fAlpha = 128.0f;
        pPart++;
    }
    m_dwNumSnowParts = 64;
    m_dwFirstFreePart = 0;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 6279–6292 */
/* addr: 0x001ef100  size: 116 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 6279
 *   +0x0008 -> line 6280
 *   +0x0014 -> line 6282
 *   +0x0024 -> line 6283
 *   +0x002c -> line 6285
 *   +0x003c -> line 6286
 *   +0x0048 -> line 6288
 *   +0x0058 -> line 6289
 *   +0x0060 -> line 6291
 *   +0x0068 -> line 6292
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_Snowboard_SnowEffect::Process(void)
{
    if (m_dwEffectID == 0)
        GeneratePartsOnGround();
    else if (m_dwEffectID == 2)
        GeneratePartsOnAir();
    else if (m_dwEffectID == 3)
        GeneratePartsOnLanding();
    else if (m_dwEffectID == 5)
        m_Finished = 1;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 6296–6330 */
/* addr: 0x001ef040  size: 188 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 6296
 *   +0x001c -> line 6317
 *   +0x0028 -> line 6321
 *   +0x002c -> line 6322
 *   +0x0030 -> line 6321
 *   +0x0040 -> line 6322
 *   +0x0048 -> line 6324
 *   +0x0050 -> line 6326
 *   +0x0084 -> line 6327
 *   +0x0088 -> line 6328
 *   +0x00a0 -> line 6330
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_Snowboard_SnowEffect::Display(GLD_tdstViewportAttributes_* hVp)
{
    unsigned int iPart;
    AGO3_SBS_tdstSnowPart_* pPart;
    if (!m_pSnowParticleMat) return;
    pPart = &m_a_stSnowParticle[m_dwFirstUsedPart];
    for (iPart = 0; iPart < m_dwNumSnowParts; iPart++)
    {
        GLI_vSetGlobalAlpha(pPart->fAlpha);
        GLI_vDrawWorldSpriteWithUVsOrientedOpt((MTH3D_tdstVector_*)&pPart->stPartPos, m_pMat1, pPart->fSize, pPart->fSize, 0.0f, 0.0f, 1.0f, 1.0f, hVp, 1, pPart->fAngle);
        pPart++;
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 6388–6395 */
/* addr: 0x001eefe0  size: 96 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 6388
 *   +0x0018 -> line 6391
 *   +0x001c -> line 6392
 *   +0x0020 -> line 6391
 *   +0x0024 -> line 6392
 *   +0x002c -> line 6391
 *   +0x0034 -> line 6392
 *   +0x004c -> line 6394
 *   +0x0058 -> line 6395
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_SpriteDurationFade2::Process(void)
{
    if (m_fCurrentTime > m_fDisplayDuration)
    {
        m_fCurrentFadeTime += g_fTimeDifference;
        m_fTransparency = 255.0f * ((m_fFadeDuration - m_fCurrentFadeTime) / m_fFadeDuration);
    }
    m_fCurrentTime += g_fTimeDifference;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 6399–6411 */
/* addr: 0x001eef50  size: 132 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 6399
 *   +0x0008 -> line 6400
 *   +0x000c -> line 6399
 *   +0x0018 -> line 6400
 *   +0x002c -> line 6406
 *   +0x0034 -> line 6407
 *   +0x0060 -> line 6408
 *   +0x0068 -> line 6410
 *   +0x0070 -> line 6411
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_SpriteDurationFade2::Display(GLD_tdstViewportAttributes_* hVp)
{
    if (m_fTransparency > 0.0f)
    {
        GLI_xRefreshAnimatedTextureIfNeeded(m_pMat1);
        GLI_vDrawWorldSemiLookatSprite((MTH3D_tdstVector_*)&m_BottomPos, (MTH3D_tdstVector_*)&m_Position, m_pMat1, (int)hVp, m_fMainSize, 1.0f, 0, m_fTransparency, m_fTransparency);
    }
    else
        m_Finished = 1;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 6530–6630 */
/* addr: 0x001eeaa0  size: 1196 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 6530
 *   +0x0004 -> line 6533
 *   +0x0008 -> line 6530
 *   +0x000c -> line 6536
 *   +0x0010 -> line 6530
 *   +0x0014 -> line 6533
 *   +0x0018 -> line 6530
 *   +0x0020 -> line 6533
 *   +0x002c -> line 6536
 *   +0x0030 -> line 6533
 *   +0x0050 -> line 6536
 *   +0x0058 -> line 6538
 *   +0x005c -> line 6539
 *   +0x0060 -> line 6540
 *   +0x0068 -> line 6541
 *   +0x0078 -> line 6543
 *   +0x007c -> line 6546
 *   +0x0088 -> line 6558
 *   +0x0094 -> line 6560
 *   +0x0098 -> line 6562
 *   +0x00a0 -> line 6560
 *   +0x00a4 -> line 6561
 *   +0x00ac -> line 6562
 *   +0x00bc -> line 6563
 *   +0x00c8 -> line 6564
 *   +0x00d0 -> line 6565
 *   +0x00e8 -> line 6566
 *   +0x00f4 -> line 6567
 *   +0x00f8 -> line 6571
 *   +0x00fc -> line 6567
 *   +0x0100 -> line 6569
 *   +0x0104 -> line 6571
 *   +0x010c -> line 6567
 *   +0x0114 -> line 6569
 *   +0x011c -> line 6570
 *   +0x0128 -> line 6571
 *   +0x0168 -> line 6575
 *   +0x0174 -> line 6576
 *   +0x0178 -> line 6575
 *   +0x0188 -> line 6576
 *   +0x0198 -> line 6577
 *   +0x01a8 -> line 6580
 *   +0x0208 -> line 6581
 *   +0x0218 -> line 6582
 *   +0x021c -> line 6583
 *   +0x0280 -> line 6585
 *   +0x0284 -> line 6589
 *   +0x028c -> line 6585
 *   +0x0294 -> line 6587
 *   +0x02a0 -> line 6588
 *   +0x02b0 -> line 6589
 *   +0x02c4 -> line 6590
 *   +0x02d4 -> line 6592
 *   +0x02e0 -> line 6594
 *   +0x02f8 -> line 6600
 *   +0x0324 -> line 6603
 *   +0x0364 -> line 6606
 *   +0x03a0 -> line 6609
 *   +0x0414 -> line 6611
 *   +0x0424 -> line 6612
 *   +0x042c -> line 6613
 *   +0x0430 -> line 6614
 *   +0x0438 -> line 6618
 *   +0x0450 -> line 6623
 *   +0x0454 -> line 6624
 *   +0x045c -> line 6623
 *   +0x046c -> line 6624
 *   +0x0474 -> line 6626
 *   +0x047c -> line 6628
 *   +0x0480 -> line 6627
 *   +0x0484 -> line 6628
 *   +0x0498 -> line 6630
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_CustomRipple::Init(MTH3D_tdstVector_* p_stStartingPosition, MTH3D_tdstVector_* p_stDirection, GLI_tdstMaterial_* pMat1, float fStartStop)
{
    unsigned int ulSprite;
    AGO3_CR2_SpriteData* pSpriteData;
    float xNorm;
    float fInvNumRipples;

    m_Finished = 0; m_Position.Vector[0] = p_stStartingPosition->xX; m_Position.Vector[1] = p_stStartingPosition->xY; m_Position.Vector[2] = p_stStartingPosition->xZ; m_Position.Vector[3] = 1.0f; m_pMat1 = pMat1; m_fCreationTime = g_ffFrameTime;

    if (fStartStop == 0.0f)
    {
        m_bRegeneration = 0;
        m_fTime2 = m_fTime;
    }
    else if (fStartStop == 1.0f)
    {
        m_bRegeneration = 1;
    }

    if (!m_bFirstTime)
        return;

    if (AGO_bPrevAGOWasExtraParam)
    {
        m_fSpaceBetweenTwoSprites = AGO_gExtraParameter1[0];
        m_fMainSize = AGO_gExtraParameter1[1];
        if (m_fMainSize == 0.0f)
            m_fMainSize = 0.001f;
        m_fMaxSizePercentage = AGO_gExtraParameter1[2];
        if (m_fMaxSizePercentage == 0.0f)
            m_fMaxSizePercentage = 0.001f;
        m_fMaxSizePercentage = m_fMaxSizePercentage / m_fMainSize;
        m_fRippleFadeInDistance = AGO_gExtraParameter2[0];
        m_fTotalDuration = AGO_gExtraParameter2[2];
        m_dwAutoStartStop = (unsigned int)AGO_gExtraFloatParameter;
    }

    m_fRippleLength = p_stDirection->xX * p_stDirection->xX + p_stDirection->xY * p_stDirection->xY + p_stDirection->xZ * p_stDirection->xZ;
    if (m_fRippleLength > 0.0f)
        m_fRippleLength = AGO3_SQRT(m_fRippleLength);

    m_dwNumRipples = (unsigned int)(0.5f + m_fRippleLength / m_fSpaceBetweenTwoSprites);
    if (m_dwNumRipples > 64)
        m_dwNumRipples = 64;
    fInvNumRipples = m_dwNumRipples ? 1.0f / (float)(m_dwNumRipples - 1) : 1.0f;

    m_fSpaceBetweenTwoSprites = m_fRippleLength * fInvNumRipples;
    m_fIntermediatePercentage = m_fMaxSizePercentage * fInvNumRipples;
    m_fRippleFadeOutDistance = m_fRippleLength - m_fRippleFadeInDistance;
    if (m_fRippleFadeInDistance)
        m_fInvRippleFadeInDistance = 1.0f / m_fRippleFadeInDistance;

    if (AGO_bPrevAGOWasExtraParam)
        m_fTimeToReachNextLevel = m_fRippleLength * fInvNumRipples / AGO_gExtraParameter2[1];

    if (m_fTotalDuration != 0.0f && !(m_dwAutoStartStop & 2))
        m_fStartEndRippleTime = m_fTotalDuration - m_fTimeToReachNextLevel * (float)m_dwNumRipples;

    if (p_stDirection->xX != 0.0f && p_stDirection->xX != 0.0f && p_stDirection->xX != 0.0f)
    {
        {
            float xX = p_stDirection->xX, xY = p_stDirection->xY, xZ = p_stDirection->xZ;
            xNorm = AGO3_SQRT(AGO3_M_xDot3(xX, xX, xY, xY, xZ, xZ));
        }
        if (xNorm != 0.0f)
        {
            xNorm = 1.0f / xNorm;
            m_stDirection.xX = xNorm * p_stDirection->xX;
            m_stDirection.xY = xNorm * p_stDirection->xY;
            m_stDirection.xZ = xNorm * p_stDirection->xZ;
        }
        else
        {
            m_stDirection.xX = p_stDirection->xX;
            m_stDirection.xY = p_stDirection->xY;
            m_stDirection.xZ = p_stDirection->xZ;
        }
        AGO_Define_OrthogonalVectors(&m_stDirection, &m_stInitialPosition, &m_stAdditionnalVector);
    }
    else
    {
        m_Finished = 1;
        return;
    }

    if (fStartStop == 2.0f)
    {
        pSpriteData = &m_a_stSprite[m_ulFirstSprite];
        for (ulSprite = 0; ulSprite < m_dwNumRipples; ulSprite++)
        {
            pSpriteData->ulType = ulSprite == 0 ? 0 : 2;
            pSpriteData++;
        }
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 6646–6757 */
/* addr: 0x001ee680  size: 1052 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 6646
 *   +0x0010 -> line 6647
 *   +0x0020 -> line 6650
 *   +0x003c -> line 6653
 *   +0x0058 -> line 6655
 *   +0x0070 -> line 6656
 *   +0x0074 -> line 6657
 *   +0x0084 -> line 6659
 *   +0x0088 -> line 6660
 *   +0x0090 -> line 6665
 *   +0x00a4 -> line 6667
 *   +0x00b0 -> line 6669
 *   +0x00b8 -> line 6673
 *   +0x00c0 -> line 6669
 *   +0x00c4 -> line 6673
 *   +0x0134 -> line 6674
 *   +0x0148 -> line 6675
 *   +0x014c -> line 6680
 *   +0x0154 -> line 6687
 *   +0x0158 -> line 6683
 *   +0x015c -> line 6680
 *   +0x0160 -> line 6687
 *   +0x0164 -> line 6681
 *   +0x0168 -> line 6687
 *   +0x0174 -> line 6680
 *   +0x0178 -> line 6684
 *   +0x0188 -> line 6680
 *   +0x018c -> line 6684
 *   +0x0190 -> line 6687
 *   +0x0198 -> line 6689
 *   +0x01a4 -> line 6691
 *   +0x01ac -> line 6692
 *   +0x01b0 -> line 6695
 *   +0x01bc -> line 6698
 *   +0x01d0 -> line 6699
 *   +0x01e8 -> line 6701
 *   +0x01fc -> line 6702
 *   +0x0218 -> line 6704
 *   +0x021c -> line 6705
 *   +0x0220 -> line 6717
 *   +0x0224 -> line 6708
 *   +0x0230 -> line 6709
 *   +0x0234 -> line 6710
 *   +0x0248 -> line 6711
 *   +0x025c -> line 6712
 *   +0x0270 -> line 6715
 *   +0x0274 -> line 6718
 *   +0x0278 -> line 6716
 *   +0x027c -> line 6715
 *   +0x0280 -> line 6718
 *   +0x0288 -> line 6719
 *   +0x0290 -> line 6720
 *   +0x0298 -> line 6721
 *   +0x029c -> line 6720
 *   +0x02a8 -> line 6721
 *   +0x02b8 -> line 6723
 *   +0x02c0 -> line 6725
 *   +0x02c4 -> line 6727
 *   +0x02c8 -> line 6725
 *   +0x02d4 -> line 6727
 *   +0x02e0 -> line 6728
 *   +0x02ec -> line 6729
 *   +0x02f8 -> line 6730
 *   +0x02fc -> line 6732
 *   +0x0300 -> line 6730
 *   +0x0310 -> line 6732
 *   +0x0318 -> line 6735
 *   +0x031c -> line 6737
 *   +0x0320 -> line 6735
 *   +0x0324 -> line 6737
 *   +0x0330 -> line 6735
 *   +0x0334 -> line 6737
 *   +0x0344 -> line 6738
 *   +0x0350 -> line 6740
 *   +0x0364 -> line 6741
 *   +0x0378 -> line 6742
 *   +0x038c -> line 6743
 *   +0x0390 -> line 6744
 *   +0x03a4 -> line 6745
 *   +0x03c4 -> line 6747
 *   +0x03d8 -> line 6748
 *   +0x0400 -> line 6751
 *   +0x0408 -> line 6753
 *   +0x040c -> line 6754
 *   +0x0414 -> line 6757
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_CustomRipple::Process(void)
{
    float fPosition;
    float fMultiplier;
    AGO3_CR2_SpriteData* pSpriteData;
    float fPercentage;
    unsigned int ulSprite;
    int bGenerateNewSprite;
    unsigned int ulSpriteLimit;
    unsigned int ulSprite2;

    m_fTime += g_fTimeDifference;
    m_fGlobalTime += g_fTimeDifference;

    bGenerateNewSprite = m_fTime < m_fTimeToReachNextLevel ? 0 : 1;

    if (m_fTotalDuration != 0.0f)
    {
        if (m_fGlobalTime > m_fStartEndRippleTime)
            bGenerateNewSprite = 0;
        if (m_fGlobalTime > m_fTotalDuration)
        {
            m_Finished = 1;
            return;
        }
    }

    fPercentage = m_fTime / m_fTimeToReachNextLevel;

    if (!m_bRegeneration)
    {
        m_fTime2 += g_fTimeDifference;
        ulSpriteLimit = m_fTime2 > 0.0f ? (unsigned int)(m_fTime2 / m_fTimeToReachNextLevel) : 0;
        if (ulSpriteLimit >= m_dwNumRipples - 1)
            m_Finished = 1;
    }

    fMultiplier = 1.0f + m_fIntermediatePercentage * fPercentage;
    fPosition = m_fSpaceBetweenTwoSprites * fPercentage;

    ulSprite2 = m_ulFirstSprite;
    pSpriteData = &m_a_stSprite[ulSprite2];

    for (ulSprite = 0; ulSprite < m_dwNumRipples; ulSprite++)
    {
        if (!pSpriteData->ulType)
        {
            if (bGenerateNewSprite)
                pSpriteData->ulType = 1;
        }

        if (pSpriteData->ulType != 2)
        {
            if (fPosition < m_fRippleFadeInDistance)
                pSpriteData->fTransparency = 255.0f * fPosition / m_fRippleFadeInDistance;
            else if (fPosition > m_fRippleFadeOutDistance)
                pSpriteData->fTransparency = 255.0f - 255.0f * (fPosition - m_fRippleFadeOutDistance) / m_fRippleFadeInDistance;
            else
                pSpriteData->fTransparency = 255.0f;
        }

        ulSprite2++;
        pSpriteData->fSize = m_fMainSize * fMultiplier;
        pSpriteData->fPosition = fPosition;
        pSpriteData->stPosition.xX = m_Position.Vector[0] + m_stDirection.xX * fPosition;
        pSpriteData->stPosition.xY = m_Position.Vector[1] + m_stDirection.xY * fPosition;
        pSpriteData->stPosition.xZ = m_Position.Vector[2] + m_stDirection.xZ * fPosition;
        fMultiplier += m_fIntermediatePercentage;
        fPosition += m_fSpaceBetweenTwoSprites;
        if (ulSprite2 == m_dwNumRipples)
            ulSprite2 = 0;
        pSpriteData = &m_a_stSprite[ulSprite2];
    }

    if (bGenerateNewSprite)
    {
        m_fTime -= m_fTimeToReachNextLevel;
        m_ulFirstSprite += -1;
        if ((int)m_ulFirstSprite < 0)
            m_ulFirstSprite = m_dwNumRipples - 1;
        pSpriteData = &m_a_stSprite[m_ulFirstSprite];
        if (m_bRegeneration)
        {
            fPercentage = m_fTime / m_fTimeToReachNextLevel;
            pSpriteData->fSize = m_fMainSize * (1.0f + m_fIntermediatePercentage * fPercentage);
            fPosition = m_fSpaceBetweenTwoSprites * fPercentage;
            pSpriteData->fPosition = fPosition;
            pSpriteData->stPosition.xX = m_Position.Vector[0] + m_stDirection.xX * fPosition;
            pSpriteData->stPosition.xY = m_Position.Vector[1] + m_stDirection.xY * fPosition;
            pSpriteData->stPosition.xZ = m_Position.Vector[2] + m_stDirection.xZ * fPosition;
            pSpriteData->ulType = 0;
            if (fPosition < m_fRippleFadeInDistance)
                pSpriteData->fTransparency = 255.0f * fPosition / m_fRippleFadeInDistance;
            else if (fPosition > m_fRippleFadeOutDistance)
                pSpriteData->fTransparency = 255.0f - 255.0f * (fPosition - m_fRippleFadeOutDistance) / m_fRippleFadeInDistance;
            else
                pSpriteData->fTransparency = 255.0f;
        }
        else
        {
            pSpriteData->fTransparency = 0.0f;
            pSpriteData->ulType = 2;
        }
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 6761–6777 */
/* addr: 0x001ee5b0  size: 208 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 6761
 *   +0x0024 -> line 6766
 *   +0x0028 -> line 6768
 *   +0x002c -> line 6766
 *   +0x003c -> line 6768
 *   +0x0044 -> line 6770
 *   +0x004c -> line 6771
 *   +0x0070 -> line 6773
 *   +0x0074 -> line 6772
 *   +0x0078 -> line 6773
 *   +0x0080 -> line 6774
 *   +0x0088 -> line 6775
 *   +0x0090 -> line 6776
 *   +0x0094 -> line 6775
 *   +0x00a0 -> line 6776
 *   +0x00b0 -> line 6777
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_CustomRipple::Display(GLD_tdstViewportAttributes_* hVp)
{
    unsigned int ulSprite2;
    unsigned int ulSprite;
    AGO3_CR2_SpriteData* pSpriteData;
    pSpriteData = &m_a_stSprite[m_ulFirstSprite];
    ulSprite = m_ulFirstSprite;
    for (ulSprite2 = 0; ulSprite2 < m_dwNumRipples; ulSprite2++)
    {
        GLI_vSetGlobalAlpha(pSpriteData->fTransparency);
        GLI_vDrawWorldOrthoPlanarSprite((MTH3D_tdstVector_*)&pSpriteData->stPosition, m_pMat1, pSpriteData->fSize, pSpriteData->fSize, hVp, 0, &m_stInitialPosition, &m_stAdditionnalVector);
        ulSprite++;
        if (ulSprite == m_dwNumRipples)
            ulSprite = 0;
        pSpriteData = &m_a_stSprite[ulSprite];
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 6840–6843 */
/* addr: 0x001ee590  size: 28 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 6840
 *   +0x0010 -> line 6842
 *   +0x0014 -> line 6843
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_OrientedTarget::Process(void)
{
    if (AGO_G_CurrentVU1Frame == 2)
        ((AGO3_Part*)this)->m_Finished = 1;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 6849–6972 */
/* addr: 0x001ee1a0  size: 1004 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 6849
 *   +0x0028 -> line 6860
 *   +0x0038 -> line 6861
 *   +0x0044 -> line 6862
 *   +0x0048 -> line 6865
 *   +0x004c -> line 6862
 *   +0x0060 -> line 6865
 *   +0x0068 -> line 6868
 *   +0x0070 -> line 6869
 *   +0x0074 -> line 6868
 *   +0x0078 -> line 6869
 *   +0x007c -> line 6868
 *   +0x0080 -> line 6869
 *   +0x0084 -> line 6868
 *   +0x0088 -> line 6869
 *   +0x0098 -> line 6868
 *   +0x009c -> line 6874
 *   +0x00fc -> line 6876
 *   +0x010c -> line 6879
 *   +0x0110 -> line 6880
 *   +0x0114 -> line 6881
 *   +0x0118 -> line 6883
 *   +0x011c -> line 6884
 *   +0x0120 -> line 6885
 *   +0x0138 -> line 6879
 *   +0x0140 -> line 6880
 *   +0x014c -> line 6881
 *   +0x0158 -> line 6882
 *   +0x0164 -> line 6883
 *   +0x0170 -> line 6884
 *   +0x0178 -> line 6885
 *   +0x0180 -> line 6889
 *   +0x019c -> line 6898
 *   +0x01a0 -> line 6899
 *   +0x01a4 -> line 6898
 *   +0x01a8 -> line 6899
 *   +0x01b8 -> line 6901
 *   +0x01c4 -> line 6902
 *   +0x01cc -> line 6903
 *   +0x01dc -> line 6906
 *   +0x01e8 -> line 6908
 *   +0x01f0 -> line 6907
 *   +0x0200 -> line 6908
 *   +0x0204 -> line 6907
 *   +0x020c -> line 6908
 *   +0x021c -> line 6909
 *   +0x0224 -> line 6910
 *   +0x0240 -> line 6911
 *   +0x0254 -> line 6913
 *   +0x025c -> line 6917
 *   +0x0278 -> line 6918
 *   +0x027c -> line 6920
 *   +0x0288 -> line 6930
 *   +0x028c -> line 6951
 *   +0x0290 -> line 6930
 *   +0x0294 -> line 6933
 *   +0x0298 -> line 6931
 *   +0x029c -> line 6932
 *   +0x02a0 -> line 6934
 *   +0x02a4 -> line 6935
 *   +0x02a8 -> line 6930
 *   +0x02ac -> line 6937
 *   +0x02b0 -> line 6933
 *   +0x02b4 -> line 6937
 *   +0x02c0 -> line 6938
 *   +0x02c4 -> line 6932
 *   +0x02c8 -> line 6938
 *   +0x02d4 -> line 6939
 *   +0x02d8 -> line 6935
 *   +0x02dc -> line 6939
 *   +0x02e8 -> line 6940
 *   +0x02ec -> line 6931
 *   +0x02f0 -> line 6940
 *   +0x02fc -> line 6941
 *   +0x0300 -> line 6934
 *   +0x0304 -> line 6941
 *   +0x0310 -> line 6942
 *   +0x0314 -> line 6951
 *   +0x0318 -> line 6942
 *   +0x0324 -> line 6943
 *   +0x0334 -> line 6944
 *   +0x0344 -> line 6946
 *   +0x0354 -> line 6947
 *   +0x0364 -> line 6948
 *   +0x0374 -> line 6949
 *   +0x0380 -> line 6951
 *   +0x0388 -> line 6954
 *   +0x0390 -> line 6958
 *   +0x03c0 -> line 6969
 *   +0x03c8 -> line 6972
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_OrientedTarget::Display(GLD_tdstViewportAttributes_* hVp)
{
    union { MTH3D_tdstVector_ v; int i[3]; } uCameraPosition;
    MAT_tdstTransformation_ stTargetTransMat;
    MAT_tdstTransformation_ stInvCameraMatrix;
    MAT_tdstTransformation_ stCameraMatrix;
    MTH3D_tdstVector_ v0;
    MTH3D_tdstVector_ v1;
    MTH3D_tdstVector_ v2;
    float xNorm;
    float fLength1;
    float fLength2;
    float fZAngle;
    float fCos;
    float fDirX;
    float fDirY;
    float fCamX;
    float fCamY;
    float fCamZ;
    float fA;
    float fB;
    float fC;
    float fD;
    float fE;
    float fF;
    float fSize;

    GLI_xGetCameraMatrix(*(GLI_tdstCamera_**)hVp->p_vSpecificToXD, &stCameraMatrix);
    MAT_fn_vInvert(&stInvCameraMatrix, &stCameraMatrix);
    uCameraPosition.i[0] = ((int*)&stInvCameraMatrix.stTransformMatrix.stCol_3)[0];
    uCameraPosition.i[1] = ((int*)&stInvCameraMatrix.stTransformMatrix.stCol_3)[1];
    uCameraPosition.i[2] = ((int*)&stInvCameraMatrix.stTransformMatrix.stCol_3)[2];
    AGO_GetMainCharacterPosition(&m_stDirection);
    {
    float fPX = m_Position.Vector[0];
    fDirX = m_stDirection.xX - fPX;
    fDirY = m_stDirection.xY - m_Position.Vector[1];
    fCamX = uCameraPosition.v.xX - fPX;
    fCamY = uCameraPosition.v.xY - m_Position.Vector[1];
    fCamZ = uCameraPosition.v.xZ - m_Position.Vector[2];
    }
    xNorm = AGO3_SQRT(AGO3_M_xDot3(fCamX, fCamX, fCamY, fCamY, fCamZ, fCamZ));
    if (xNorm != 0.0f)
    {
        xNorm = 1.0f / xNorm;
        v0.xZ = xNorm * fCamZ;
        v0.xX = xNorm * fCamX;
        v0.xY = xNorm * fCamY;
    }
    else
    {
        v0.xZ = fCamZ;
        v0.xX = fCamX;
        v0.xY = fCamY;
    }
    AGO_Define_OrthogonalVectorsV1Flat(&v0, &v1, &v2);
    v1.xX = -v1.xX;
    v1.xY = -v1.xY;
    v1.xZ = -v1.xZ;
    v2.xX = -v2.xX;
    v2.xY = -v2.xY;
    v2.xZ = -v2.xZ;
    MAT_fn_vInitTransformationAndType(&stTargetTransMat, (MAT_tdeTranformationType_)5, &v1, &v2, &v0, 0);
    fn_vTurnMatrixX(&stTargetTransMat, 1.5707964f - m_fTiltedAngle);
    fLength1 = fCamX * fCamX + fCamY * fCamY;
    if (fLength1)
    {
        fLength1 = AGO3_SQRT(fLength1);
        fLength2 = fDirX * fDirX + fDirY * fDirY;
        if (fLength2)
        {
            fLength2 = AGO3_SQRT(fLength2);
            fCos = (fDirX * fCamX + fDirY * fCamY) / (fLength2 * fLength1);
            if (fCos >= 0.9999989867f)
                fZAngle = 0.0f;
            else if (fCos <= -0.9999989867f)
                fZAngle = 3.1415927f;
            else
                fZAngle = acosf(fCos);
            if (fCamX * fDirY - fCamY * fDirX > 0.0f)
                fZAngle = -fZAngle;
            fn_vTurnMatrixZ(&stTargetTransMat, -fZAngle);
        }
    }
    fSize = m_fSize;
    fA = stTargetTransMat.stTransformMatrix.stCol_0.xX * fSize;
    fE = stTargetTransMat.stTransformMatrix.stCol_0.xY * fSize;
    fC = stTargetTransMat.stTransformMatrix.stCol_0.xZ * fSize;
    fB = stTargetTransMat.stTransformMatrix.stCol_1.xX * fSize;
    fF = stTargetTransMat.stTransformMatrix.stCol_1.xY * fSize;
    fD = stTargetTransMat.stTransformMatrix.stCol_1.xZ * fSize;
    m_a_fSpriteVertex[1][0] = m_Position.Vector[0] + fA + fB;
    m_a_fSpriteVertex[2][0] = m_Position.Vector[0] + fA - fB;
    m_a_fSpriteVertex[0][0] = m_Position.Vector[0] - fA + fB;
    m_a_fSpriteVertex[3][0] = m_Position.Vector[0] - fA - fB;
    m_a_fSpriteVertex[2][2] = m_Position.Vector[2] + fC - fD;
    m_a_fSpriteVertex[3][2] = m_Position.Vector[2] - fC - fD;
    m_a_fSpriteVertex[0][2] = m_Position.Vector[2] - fC + fD;
    m_a_fSpriteVertex[1][2] = m_Position.Vector[2] + fC + fD;
    m_a_fSpriteVertex[0][1] = m_Position.Vector[1] - fE + fF;
    m_a_fSpriteVertex[1][1] = m_Position.Vector[1] + fE + fF;
    m_a_fSpriteVertex[2][1] = m_Position.Vector[1] + fE - fF;
    m_a_fSpriteVertex[3][1] = m_Position.Vector[1] - fE - fF;
    GLI_vSetGlobalAlpha(255.0f);
    GLI_vDisableDepthTest();
    GLI_vDrawWorldQuadWithUVsOpt(hVp, m_a_fSpriteVertex[0], m_a_fSpriteVertex[1], m_a_fSpriteVertex[2], m_a_fSpriteVertex[3], 0.0f, 0.0f, 1.0f, 1.0f, m_pMat1);
    GLI_vEnableDepthTest();
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 7060–7068 */
/* addr: 0x001ee150  size: 72 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 7060
 *   +0x0010 -> line 7063
 *   +0x0014 -> line 7064
 *   +0x001c -> line 7065
 *   +0x0030 -> line 7067
 *   +0x0038 -> line 7068
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_DisplayTransitionMessage(GLD_tdstViewportAttributes_* hVp)
{
    if (AGO3_Transition::m_hHandle)
        ((AGO3_Transition*)AGO2_MEM_GetPointerFromHandle(AGO3_Transition::m_hHandle))->DisplayLoadingMessage(hVp);
    GLI_vEndWorldSprites();
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 7095–7126 */
/* addr: 0x001ee040  size: 260 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 7095
 *   +0x0008 -> line 7097
 *   +0x000c -> line 7095
 *   +0x0010 -> line 7097
 *   +0x0024 -> line 7101
 *   +0x0028 -> line 7103
 *   +0x002c -> line 7102
 *   +0x0030 -> line 7101
 *   +0x0034 -> line 7102
 *   +0x0038 -> line 7103
 *   +0x003c -> line 7102
 *   +0x0040 -> line 7103
 *   +0x0050 -> line 7106
 *   +0x0060 -> line 7111
 *   +0x0074 -> line 7113
 *   +0x0078 -> line 7114
 *   +0x007c -> line 7113
 *   +0x0080 -> line 7114
 *   +0x0088 -> line 7113
 *   +0x008c -> line 7114
 *   +0x009c -> line 7116
 *   +0x00a4 -> line 7117
 *   +0x00b0 -> line 7118
 *   +0x00c4 -> line 7119
 *   +0x00c8 -> line 7120
 *   +0x00d4 -> line 7122
 *   +0x00e4 -> line 7123
 *   +0x00f4 -> line 7126
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_Transition::Process(void)
{
    MTH3D_tdstVector_ stColorVect;
    MTH3D_tdstVector_ stFadeVect;

    if (m_fTime == 0.0f) {
        stColorVect.xX = 1.0f;
        stFadeVect.xX = 0.0f;
        stFadeVect.xY = 0.0f;
        stFadeVect.xZ = 0.0f;
        AGO_vAddParticle(0x106, &stColorVect, &stFadeVect, NULL, m_fFadeDelay);
    }
    m_fTime += g_fTimeDifference;
    if (m_fTime >= m_fDelayBeforeMessage) {
        m_fTimeSinceLoadingMessage += g_fTimeDifference;
        if (m_fTimeSinceLoadingMessage > 0.33333334f) {
            m_fTimeSinceLoadingMessage -= 0.33333334f;
            m_dwNbDisplayedDots++;
            if (m_dwNbDisplayedDots > m_dwNbDots)
                m_dwNbDisplayedDots = 0;
            if (m_dwNbDisplayedDots)
                sprintf(m_szDots, "\\z306:%s", m_szThreeDots);
            m_szDots[m_dwNbDisplayedDots + 6] = 0;
        }
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 7130–7167 */
/* addr: 0x001edde0  size: 596 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 7130
 *   +0x0018 -> line 7132
 *   +0x0030 -> line 7138
 *   +0x0040 -> line 7139
 *   +0x0054 -> line 7140
 *   +0x005c -> line 7146
 *   +0x0064 -> line 7147
 *   +0x00f8 -> line 7149
 *   +0x00fc -> line 7148
 *   +0x0100 -> line 7149
 *   +0x0104 -> line 7148
 *   +0x0108 -> line 7149
 *   +0x010c -> line 7148
 *   +0x0110 -> line 7147
 *   +0x0118 -> line 7148
 *   +0x011c -> line 7147
 *   +0x0120 -> line 7149
 *   +0x01b0 -> line 7150
 *   +0x01b4 -> line 7151
 *   +0x01b8 -> line 7160
 *   +0x01bc -> line 7151
 *   +0x01c0 -> line 7160
 *   +0x01c4 -> line 7151
 *   +0x01c8 -> line 7154
 *   +0x01cc -> line 7149
 *   +0x01d0 -> line 7154
 *   +0x01d4 -> line 7151
 *   +0x01d8 -> line 7149
 *   +0x01dc -> line 7154
 *   +0x01e0 -> line 7151
 *   +0x01e4 -> line 7154
 *   +0x01ec -> line 7149
 *   +0x01f0 -> line 7160
 *   +0x01f4 -> line 7154
 *   +0x01fc -> line 7155
 *   +0x0208 -> line 7156
 *   +0x0210 -> line 7160
 *   +0x0220 -> line 7163
 *   +0x023c -> line 7167
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_Transition::DisplayLoadingMessage(GLD_tdstViewportAttributes_* hVp)
{
    float fMessageLenght;
    float fHeight;
    float fThreeDotsLength;
    char* p_szText;
    if (m_fTime < m_fDelayBeforeMessage)
        return;
    p_szText = FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[100].hText);
    sprintf(m_szLoadingMessage, "\\z306:%s", p_szText);
    if (p_szText)
    {
        g_p_stVpt = hVp;
        TXT_vReinitStates();
        TXT_fn_fComputePixelLengthOfString(m_szLoadingMessage, &fMessageLenght, &fHeight);
        fMessageLenght = 100.0f * (fMessageLenght / (float)hVp->dwWidth);
        fHeight = 100.0f * (fHeight / (float)hVp->dwHeight);
        fMessageLenght *= 10.0f;
        TXT_fn_fComputePixelLengthOfString(m_szThreeDots, &fThreeDotsLength, &fHeight);
        fThreeDotsLength = 100.0f * (fThreeDotsLength / (float)hVp->dwWidth);
        fHeight = 100.0f * (fHeight / (float)hVp->dwHeight);
        g_p_stVpt = 0;
        fThreeDotsLength *= 10.0f;
        m_fMessagePosition[0] = 900.0f - fMessageLenght - fThreeDotsLength;
        m_fThreeDotsPosition[0] = 900.0f - fThreeDotsLength;
        m_fThreeDotsPosition[1] = 900.0f;
        m_fMessagePosition[1] = 900.0f;
        TXT_vAfficheSimpleWithColor(hVp, m_szLoadingMessage, m_fMessagePosition[0], m_fMessagePosition[1], 0.0f, -1);
        TXT_vAfficheSimpleWithColor(hVp, m_szDots, m_fThreeDotsPosition[0], m_fThreeDotsPosition[1], 0.0f, -1);
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 7234–7486 */
/* addr: 0x001ed440  size: 2464 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 7234
 *   +0x0038 -> line 7255
 *   +0x003c -> line 7234
 *   +0x005c -> line 7255
 *   +0x0060 -> line 7257
 *   +0x006c -> line 7260
 *   +0x0070 -> line 7262
 *   +0x0074 -> line 7263
 *   +0x0078 -> line 7260
 *   +0x007c -> line 7262
 *   +0x0080 -> line 7263
 *   +0x0098 -> line 7264
 *   +0x009c -> line 7265
 *   +0x00a4 -> line 7268
 *   +0x00a8 -> line 7269
 *   +0x00ac -> line 7270
 *   +0x00b0 -> line 7273
 *   +0x00cc -> line 7275
 *   +0x0110 -> line 7278
 *   +0x0128 -> line 7279
 *   +0x0130 -> line 7280
 *   +0x0134 -> line 7278
 *   +0x0138 -> line 7280
 *   +0x013c -> line 7279
 *   +0x0144 -> line 7280
 *   +0x0148 -> line 7281
 *   +0x0150 -> line 7310
 *   +0x0158 -> line 7309
 *   +0x015c -> line 7311
 *   +0x0164 -> line 7313
 *   +0x0168 -> line 7310
 *   +0x016c -> line 7311
 *   +0x0170 -> line 7309
 *   +0x0174 -> line 7312
 *   +0x0184 -> line 7313
 *   +0x0194 -> line 7314
 *   +0x01a0 -> line 7315
 *   +0x01ec -> line 7318
 *   +0x01f0 -> line 7315
 *   +0x01f4 -> line 7319
 *   +0x0200 -> line 7320
 *   +0x0208 -> line 7322
 *   +0x0238 -> line 7326
 *   +0x023c -> line 7334
 *   +0x0240 -> line 7326
 *   +0x024c -> line 7339
 *   +0x0250 -> line 7327
 *   +0x0254 -> line 7326
 *   +0x0258 -> line 7327
 *   +0x025c -> line 7341
 *   +0x0260 -> line 7328
 *   +0x0268 -> line 7330
 *   +0x026c -> line 7337
 *   +0x0270 -> line 7330
 *   +0x0274 -> line 7326
 *   +0x0278 -> line 7330
 *   +0x027c -> line 7338
 *   +0x0280 -> line 7334
 *   +0x0284 -> line 7326
 *   +0x0288 -> line 7334
 *   +0x028c -> line 7327
 *   +0x0294 -> line 7328
 *   +0x029c -> line 7326
 *   +0x02a0 -> line 7327
 *   +0x02a4 -> line 7328
 *   +0x02a8 -> line 7337
 *   +0x02ac -> line 7334
 *   +0x02b4 -> line 7341
 *   +0x02bc -> line 7343
 *   +0x02c0 -> line 7344
 *   +0x02c4 -> line 7343
 *   +0x02c8 -> line 7344
 *   +0x02d0 -> line 7345
 *   +0x02dc -> line 7346
 *   +0x02e0 -> line 7353
 *   +0x02e8 -> line 7355
 *   +0x02ec -> line 7363
 *   +0x02f0 -> line 7360
 *   +0x02f4 -> line 7363
 *   +0x02f8 -> line 7356
 *   +0x02fc -> line 7359
 *   +0x0300 -> line 7363
 *   +0x0304 -> line 7357
 *   +0x030c -> line 7358
 *   +0x0314 -> line 7359
 *   +0x031c -> line 7360
 *   +0x0324 -> line 7363
 *   +0x0328 -> line 7365
 *   +0x0334 -> line 7364
 *   +0x0338 -> line 7365
 *   +0x0348 -> line 7366
 *   +0x0364 -> line 7367
 *   +0x037c -> line 7370
 *   +0x03d0 -> line 7372
 *   +0x03dc -> line 7374
 *   +0x03e0 -> line 7375
 *   +0x03e4 -> line 7374
 *   +0x03e8 -> line 7375
 *   +0x03f0 -> line 7376
 *   +0x03f8 -> line 7377
 *   +0x03fc -> line 7378
 *   +0x0400 -> line 7386
 *   +0x0408 -> line 7390
 *   +0x040c -> line 7381
 *   +0x0410 -> line 7389
 *   +0x0414 -> line 7386
 *   +0x0418 -> line 7382
 *   +0x041c -> line 7381
 *   +0x0420 -> line 7382
 *   +0x042c -> line 7383
 *   +0x0434 -> line 7391
 *   +0x0440 -> line 7394
 *   +0x0444 -> line 7396
 *   +0x045c -> line 7409
 *   +0x0460 -> line 7410
 *   +0x0464 -> line 7413
 *   +0x0468 -> line 7409
 *   +0x0470 -> line 7410
 *   +0x047c -> line 7411
 *   +0x0488 -> line 7415
 *   +0x04e0 -> line 7417
 *   +0x04e8 -> line 7419
 *   +0x0540 -> line 7421
 *   +0x054c -> line 7420
 *   +0x0550 -> line 7426
 *   +0x0558 -> line 7427
 *   +0x0584 -> line 7428
 *   +0x05bc -> line 7429
 *   +0x05c0 -> line 7428
 *   +0x05c4 -> line 7429
 *   +0x05d0 -> line 7434
 *   +0x05d8 -> line 7435
 *   +0x05e0 -> line 7438
 *   +0x05f8 -> line 7439
 *   +0x05fc -> line 7438
 *   +0x0600 -> line 7439
 *   +0x0608 -> line 7440
 *   +0x0610 -> line 7438
 *   +0x0614 -> line 7440
 *   +0x0618 -> line 7438
 *   +0x0628 -> line 7439
 *   +0x0644 -> line 7440
 *   +0x065c -> line 7442
 *   +0x0664 -> line 7450
 *   +0x0670 -> line 7453
 *   +0x0674 -> line 7450
 *   +0x0678 -> line 7453
 *   +0x067c -> line 7450
 *   +0x069c -> line 7451
 *   +0x06a0 -> line 7452
 *   +0x06a4 -> line 7453
 *   +0x06a8 -> line 7450
 *   +0x06b0 -> line 7451
 *   +0x06c0 -> line 7452
 *   +0x06cc -> line 7453
 *   +0x06d4 -> line 7455
 *   +0x0748 -> line 7456
 *   +0x07bc -> line 7457
 *   +0x0830 -> line 7459
 *   +0x086c -> line 7461
 *   +0x0884 -> line 7463
 *   +0x088c -> line 7464
 *   +0x0890 -> line 7466
 *   +0x08cc -> line 7468
 *   +0x08e4 -> line 7470
 *   +0x08ec -> line 7474
 *   +0x08f4 -> line 7475
 *   +0x08f8 -> line 7482
 *   +0x0928 -> line 7483
 *   +0x093c -> line 7484
 *   +0x0950 -> line 7486
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_LinkChainComputing::Init(MTH3D_tdstVector_* p_stStartingPosition, MTH3D_tdstVector_* p_stEndingDirection, GLI_tdstMaterial_* pMat1, float fFist)
{
    unsigned int ulFist;
    unsigned int ulNbLinks;
    unsigned int ulFirst;
    float fR;
    MTH3D_tdstVector_ v2;
    MTH3D_tdstVector_ v1;
    float fCoef;
    float fOneMinusCoef;
    float fNbLinks;
    float fTemp;
    float fConst1;
    float fConst2;
    float fConst3;
    unsigned int ulNbLinks2;
    MTH3D_tdstVector_* pLinkPos;
    unsigned int ulLLink;
    float fAverageLightningLength;
    float fLength;
    MTH3D_tdstVector_ v3;

    m_bInitWasDone = 1;
    if (AGO_bPrevAGOWasExtraParam)
    {
        m_pLightningMat = (GLI_tdstMaterial_*)AGO_gExtraMaterial;
        fR = AGO_gExtraParameter1[0];
        m_fImpulseDuration = fR;
        m_bImpulse = fR == 0.0f ? 0 : 1;
        m_bLightning = 1;
    }
    else
    {
        m_bLightning = 0;
        m_bImpulse = 0;
        m_fImpulseTime = 0;
    }
    ulFist = fFist < 0.0f ? 1 : 0;
    if (p_stEndingDirection->xX == 0.0f && p_stEndingDirection->xY == 0.0f && p_stEndingDirection->xZ == 0.0f)
    {
        m_stInitialFistPosition[ulFist].xX = p_stStartingPosition->xX;
        m_stInitialFistPosition[ulFist].xY = p_stStartingPosition->xY;
        m_stInitialFistPosition[ulFist].xZ = p_stStartingPosition->xZ;
        return;
    }
    fConst1 = p_stStartingPosition->xX - p_stEndingDirection->xX;
    fConst2 = p_stStartingPosition->xY - p_stEndingDirection->xY;
    fConst3 = p_stStartingPosition->xZ - p_stEndingDirection->xZ;
    fR = fConst1 * fConst1 + fConst2 * fConst2 + fConst3 * fConst3;
    if (fR > 0.0f)
        fR = AGO3_SQRT(fR);
    ulNbLinks2 = ulNbLinks = (unsigned int)(2.0f * fR);
    v2.xX = p_stEndingDirection->xX;
    v2.xY = p_stEndingDirection->xY;
    v2.xZ = p_stEndingDirection->xZ;
    fNbLinks = (float)ulNbLinks;
    v3.xX = p_stStartingPosition->xX - m_stInitialFistPosition[ulFist].xX;
    v3.xY = p_stStartingPosition->xY - m_stInitialFistPosition[ulFist].xY;
    v3.xZ = p_stStartingPosition->xZ - m_stInitialFistPosition[ulFist].xZ;
    fTemp = 0.5f * fNbLinks;
    fAverageLightningLength = fTemp * fTemp;
    fLength = -0.5f / fNbLinks;
    fConst1 = 1.0f;
    ulFirst = 0;
    pLinkPos = m_a_stLinkPos;
    if (m_bLightning)
    {
        pLinkPos->xX = v2.xX;
        pLinkPos->xY = v2.xY;
        pLinkPos->xZ = v2.xZ;
        pLinkPos++;
    }
    m_ulNbLinks = ulNbLinks;
    while (ulNbLinks)
    {
        fOneMinusCoef = fConst1 - fTemp;
        fOneMinusCoef = fOneMinusCoef * fOneMinusCoef;
        fOneMinusCoef = fLength * (fAverageLightningLength - fOneMinusCoef);
        v1.xX = v3.xX * fOneMinusCoef;
        v1.xY = v3.xY * fOneMinusCoef;
        v1.xZ = v3.xZ * fOneMinusCoef;
        fCoef = fConst1 * (1.0f / fNbLinks);
        fOneMinusCoef = 1.0f - fCoef;
        v1.xX += p_stStartingPosition->xX * fCoef + p_stEndingDirection->xX * fOneMinusCoef;
        v1.xY += p_stStartingPosition->xY * fCoef + p_stEndingDirection->xY * fOneMinusCoef;
        v1.xZ += p_stStartingPosition->xZ * fCoef + p_stEndingDirection->xZ * fOneMinusCoef;
        AGO3_vAddPart(20, &v2, &v1, pMat1, (float)ulFirst, 0.0f, 0, 0, 0);
        if (m_bLightning)
        {
            pLinkPos->xX = v1.xX;
            pLinkPos->xY = v1.xY;
            pLinkPos->xZ = v1.xZ;
            pLinkPos++;
        }
        v2.xX = v1.xX;
        v2.xY = v1.xY;
        v2.xZ = v1.xZ;
        fConst1 += 1.0f;
        ulFirst = 1;
        ulNbLinks--;
    }
    m_ulNbLightnings = 0;
    if (m_bLightning && ulNbLinks2)
    {
        float fXBalance;
        float fYBalance;
        float fXProgression;
        float fYProgression;
        float fXCurrentBalance;
        float fYCurrentBalance;

        m_a_stLLinkPos[0].xX = v2.xX = m_a_stLinkPos[0].xX;
        m_a_stLLinkPos[0].xY = v2.xY = m_a_stLinkPos[0].xY;
        m_a_stLLinkPos[0].xZ = v2.xZ = m_a_stLinkPos[0].xZ;
        ulLLink = 1;
        fXBalance = AGO3_M_xRand(-1.0f, 1.0f) > 0.0f ? 1.0f : -1.0f;
        fXCurrentBalance = 1.0f;
        fXProgression = fXBalance;
        fYBalance = AGO3_M_xRand(-1.0f, 1.0f) > 0.0f ? 1.0f : -1.0f;
        fYProgression = fYBalance;
        fYCurrentBalance = 1.0f;
        while (1)
        {
            MTH3D_tdstVector_ v0;
            MTH3D_tdstVector_ v1;
            MTH3D_tdstVector_ v2;

            m_ulNbLightnings++;
            ulLLink += (unsigned int)AGO3_M_xRand(2.0f, 3.0f);
            if (ulLLink > ulNbLinks2)
            {
                ulLLink = ulNbLinks2 - 1;
                if (ulLLink == 0)
                {
                    m_ulNbLightnings = 0;
                }
                else
                {
                    m_a_stLLinkPos[m_ulNbLightnings].xX = m_a_stLinkPos[ulLLink].xX;
                    m_a_stLLinkPos[m_ulNbLightnings].xY = m_a_stLinkPos[ulLLink].xY;
                    m_a_stLLinkPos[m_ulNbLightnings].xZ = m_a_stLinkPos[ulLLink].xZ;
                }
                break;
            }
            v0.xX = m_a_stLinkPos[ulLLink].xX - m_a_stLinkPos[ulLLink - 1u].xX;
            v0.xY = m_a_stLinkPos[ulLLink].xY - m_a_stLinkPos[ulLLink - 1u].xY;
            v0.xZ = m_a_stLinkPos[ulLLink].xZ - m_a_stLinkPos[ulLLink - 1u].xZ;
            AGO_Define_OrthogonalVectorsV1Flat(&v0, &v1, &v2);
            m_a_stLLinkPos[m_ulNbLightnings].xX = m_a_stLinkPos[ulLLink].xX + v1.xX * (fXProgression * (float)rand() / 2147483648.0f) + v2.xX * (fYProgression * (float)rand() / 2147483648.0f);
            m_a_stLLinkPos[m_ulNbLightnings].xY = m_a_stLinkPos[ulLLink].xY + v1.xY * (fXProgression * (float)rand() / 2147483648.0f) + v2.xY * (fYProgression * (float)rand() / 2147483648.0f);
            m_a_stLLinkPos[m_ulNbLightnings].xZ = m_a_stLinkPos[ulLLink].xZ + v1.xZ * (fXProgression * (float)rand() / 2147483648.0f) + v2.xZ * (fYProgression * (float)rand() / 2147483648.0f);
            fXCurrentBalance -= AGO3_M_xRand(0.2f, 0.4f);
            fXProgression = fXBalance * fXCurrentBalance;
            if (fXCurrentBalance < 0.0f)
            {
                fXCurrentBalance = 1.0f;
                fXBalance = -fXBalance;
            }
            fYCurrentBalance -= AGO3_M_xRand(0.2f, 0.4f);
            fYProgression = fYBalance * fYCurrentBalance;
            if (fYCurrentBalance < 0.0f)
            {
                fYCurrentBalance = 1.0f;
                fYBalance = -fYBalance;
            }
        }
    }
    fCoef = 0.1f;
    fOneMinusCoef = 1.0f - fCoef;
    m_stInitialFistPosition[ulFist].xX = m_stInitialFistPosition[ulFist].xX * fCoef + p_stStartingPosition->xX * fOneMinusCoef;
    m_stInitialFistPosition[ulFist].xY = m_stInitialFistPosition[ulFist].xY * fCoef + p_stStartingPosition->xY * fOneMinusCoef;
    m_stInitialFistPosition[ulFist].xZ = m_stInitialFistPosition[ulFist].xZ * fCoef + p_stStartingPosition->xZ * fOneMinusCoef;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 7491–7499 */
/* addr: 0x001ed3f0  size: 76 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 7491
 *   +0x0008 -> line 7492
 *   +0x0014 -> line 7494
 *   +0x001c -> line 7495
 *   +0x0024 -> line 7494
 *   +0x0028 -> line 7495
 *   +0x0038 -> line 7496
 *   +0x0044 -> line 7499
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_LinkChainComputing::Process(void)
{
    m_bCanDisplay = m_bInitWasDone;
    if (m_bImpulse)
    {
        m_fImpulseTime -= g_fTimeDifference;
        if (m_fImpulseTime < 0.0f)
            m_fImpulseTime += m_fImpulseDuration;
    }
    m_bInitWasDone = 0;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 7505–7643 */
/* addr: 0x001ecff0  size: 1016 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 7505
 *   +0x0050 -> line 7506
 *   +0x0068 -> line 7508
 *   +0x0080 -> line 7539
 *   +0x0094 -> line 7541
 *   +0x0098 -> line 7542
 *   +0x009c -> line 7543
 *   +0x00a0 -> line 7545
 *   +0x00a4 -> line 7546
 *   +0x00a8 -> line 7541
 *   +0x00ac -> line 7542
 *   +0x00b4 -> line 7543
 *   +0x00b8 -> line 7550
 *   +0x00c0 -> line 7553
 *   +0x00c4 -> line 7552
 *   +0x00c8 -> line 7554
 *   +0x00cc -> line 7552
 *   +0x00d4 -> line 7556
 *   +0x00d8 -> line 7552
 *   +0x00e0 -> line 7553
 *   +0x00e8 -> line 7554
 *   +0x00f0 -> line 7556
 *   +0x00fc -> line 7558
 *   +0x0130 -> line 7559
 *   +0x0138 -> line 7563
 *   +0x013c -> line 7564
 *   +0x0140 -> line 7563
 *   +0x0144 -> line 7565
 *   +0x0148 -> line 7567
 *   +0x0150 -> line 7563
 *   +0x0158 -> line 7564
 *   +0x0168 -> line 7565
 *   +0x0178 -> line 7567
 *   +0x01b4 -> line 7570
 *   +0x01bc -> line 7571
 *   +0x01c0 -> line 7573
 *   +0x01d8 -> line 7579
 *   +0x01dc -> line 7573
 *   +0x01e0 -> line 7579
 *   +0x01e8 -> line 7576
 *   +0x01ec -> line 7577
 *   +0x01f0 -> line 7579
 *   +0x01f4 -> line 7575
 *   +0x01fc -> line 7579
 *   +0x0200 -> line 7575
 *   +0x0204 -> line 7576
 *   +0x0208 -> line 7577
 *   +0x020c -> line 7579
 *   +0x0210 -> line 7575
 *   +0x0214 -> line 7576
 *   +0x0218 -> line 7579
 *   +0x0220 -> line 7581
 *   +0x0224 -> line 7600
 *   +0x0228 -> line 7581
 *   +0x022c -> line 7582
 *   +0x0234 -> line 7583
 *   +0x023c -> line 7584
 *   +0x0244 -> line 7585
 *   +0x024c -> line 7586
 *   +0x0250 -> line 7600
 *   +0x0258 -> line 7605
 *   +0x025c -> line 7613
 *   +0x0260 -> line 7609
 *   +0x0264 -> line 7605
 *   +0x0268 -> line 7606
 *   +0x026c -> line 7605
 *   +0x0270 -> line 7606
 *   +0x0274 -> line 7607
 *   +0x0278 -> line 7606
 *   +0x027c -> line 7607
 *   +0x0284 -> line 7609
 *   +0x0288 -> line 7610
 *   +0x028c -> line 7609
 *   +0x0290 -> line 7610
 *   +0x0294 -> line 7611
 *   +0x0298 -> line 7610
 *   +0x029c -> line 7611
 *   +0x02a0 -> line 7613
 *   +0x02a8 -> line 7616
 *   +0x02e8 -> line 7619
 *   +0x02ec -> line 7623
 *   +0x02f0 -> line 7619
 *   +0x02f4 -> line 7623
 *   +0x02f8 -> line 7620
 *   +0x02fc -> line 7624
 *   +0x0300 -> line 7620
 *   +0x0304 -> line 7624
 *   +0x0308 -> line 7621
 *   +0x030c -> line 7625
 *   +0x0310 -> line 7621
 *   +0x0314 -> line 7625
 *   +0x0318 -> line 7627
 *   +0x0324 -> line 7628
 *   +0x0330 -> line 7630
 *   +0x0338 -> line 7632
 *   +0x0378 -> line 7639
 *   +0x037c -> line 7635
 *   +0x0384 -> line 7636
 *   +0x038c -> line 7637
 *   +0x0394 -> line 7640
 *   +0x03a8 -> line 7643
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
#pragma push
#pragma optimization_level 4
void AGO3_LinkChainComputing::Display(GLD_tdstViewportAttributes_* hVp)
{
    MAT_tdstTransformation_ TempMatrix;
    MTH3D_tdstVector_ v1;
    MTH3D_tdstVector_ v2;
    float direction[3];
    float x1[3];
    float x2[3];
    float x3[3];
    float x4[3];
    float fXY;
    float fMidX;
    unsigned int ulSpriteType;
    float fMidY;
    float fXZ;
    float fMidZ;
    unsigned int ulLLink;
    float fYX;
    float fXX;
    float fYY;
    float xNorm;
    float fYZ;

    if (m_bCanDisplay || m_bInitWasDone)
    {
        if (m_ulNbLightnings && m_ulNbLinks)
        {
            MAT_fn_vInvert(&TempMatrix, &((GLI_tdstCamera_*)*(int*)hVp->p_vSpecificToXD)->stMatrix);

            v1.xX = m_a_stLLinkPos[0].xX;
            v1.xY = m_a_stLLinkPos[0].xY;
            v1.xZ = m_a_stLLinkPos[0].xZ;

            ulLLink = 1;
            ulSpriteType = 0;
            while (ulLLink <= m_ulNbLightnings)
            {
                v2.xX = m_a_stLLinkPos[ulLLink].xX;
                v2.xY = m_a_stLLinkPos[ulLLink].xY;
                v2.xZ = m_a_stLLinkPos[ulLLink].xZ;

                if (m_ulNbLightnings == 1)
                {
                    GLI_vDrawWorldSemiLookatSpriteWithUVs(&v1, &v2, m_pLightningMat, hVp, 0.3f, 0.0f, 0.0f, 1.0f, 1.0f);
                    break;
                }

                direction[0] = v2.xX - v1.xX;
                direction[1] = v2.xY - v1.xY;
                direction[2] = v2.xZ - v1.xZ;

                if (direction[0] == 0.0f && direction[1] == 0.0f && direction[2] == 0.0f)
                {
                    ulLLink++;
                    continue;
                }

                {
                    float xX = ((MTH3D_tdstVector_*)direction)->xX, xY = ((MTH3D_tdstVector_*)direction)->xY, xZ = ((MTH3D_tdstVector_*)direction)->xZ;
                    xNorm = AGO3_SQRT(AGO3_M_xDot3(xX, xX, xY, xY, xZ, xZ));
                }

                fMidX = v1.xX + 0.5f * direction[0];
                fMidY = v1.xY + 0.5f * direction[1];
                fMidZ = v1.xZ + 0.5f * direction[2];

                GLI_v_CalculateVectorsFor3DRain(&TempMatrix, direction, 0.3f, 0.5f * xNorm);

                fXX = GLI_g_stXVect.xX;
                fXY = GLI_g_stXVect.xY;
                fXZ = GLI_g_stXVect.xZ;
                fYX = GLI_g_stYVect.xX;
                fYY = GLI_g_stYVect.xY;
                fYZ = GLI_g_stYVect.xZ;

                if (ulLLink & 1)
                {
                    x1[0] = fMidX - fXX - fYX;
                    x1[1] = fMidY - fXY - fYY;
                    x1[2] = fMidZ - fXZ - fYZ;

                    x2[0] = fMidX + fXX - fYX;
                    x2[1] = fMidY + fXY - fYY;
                    x2[2] = fMidZ + fXZ - fYZ;

                    if (ulSpriteType == 1)
                        GLI_vDrawWorldQuadWithUVsAndAlpha(hVp, x4, x3, x2, x1, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, m_pLightningMat);

                    x3[0] = fYX + (fMidX + fXX);
                    x3[1] = fYY + (fMidY + fXY);
                    x3[2] = fYZ + (fMidZ + fXZ);

                    x4[0] = fYX + (fMidX - fXX);
                    x4[1] = fYY + (fMidY - fXY);
                    x4[2] = fYZ + (fMidZ - fXZ);

                    if (ulLLink == m_ulNbLightnings)
                    {
                        ulSpriteType = 2;
                    }
                    else
                    {
                        ulSpriteType = 1;
                    }

                    GLI_vDrawWorldQuadWithUVsAndAlpha(hVp, &x1[0], &x2[0], &x3[0], &x4[0], 0.0f, 0.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, m_pLightningMat);
                }

                v1.xX = v2.xX;
                v1.xY = v2.xY;
                v1.xZ = v2.xZ;
                ulLLink++;
            }
        }
    }
}
#pragma pop

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 3940–3940 */
/* addr: 0x001ecd80  size: 36 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 3940
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_SphericalRadiance::DesInit(void)
{
    ((AGO3_Part*)this)->m_Finished = 1;
    m_a_hHandle[m_hHandleID] = 0;
}

inline void* operator new(unsigned int, void* p)
{
    return p;
}

extern "C" float PS2_dl_cosf(float x);
extern "C" void GLIPS2_vAddMatrixDeformationEffect(MTH3D_tdstVector_* pPosition, unsigned int ulType, float fSize, float fSize2);
extern "C" void GLIPS2_vMakeWaterEffect(MTH3D_tdstVector_* pPosition);
extern "C" unsigned int strlen(const char* s);

#define AGO3_M_PartInit(pPos, pMat) m_Finished = 0; m_Position.Vector[0] = (pPos)->xX; m_Position.Vector[1] = (pPos)->xY; m_Position.Vector[2] = (pPos)->xZ; m_Position.Vector[3] = 1.0f; m_pMat1 = (pMat); m_fCreationTime = g_ffFrameTime;

inline void AGO3_Part::Init(MTH3D_tdstVector_* pPosition, GLI_tdstMaterial_* pMat1)
{
    AGO3_M_PartInit(pPosition, pMat1)
}

inline void AGO3_GrowingUVAnimatedFireBall::Init(MTH3D_tdstVector_* pPosition, MTH3D_tdstVector_* pDirection, GLI_tdstMaterial_* pMat1, float fParameter)
{
    m_fAngleSpeed = AGO3_M_xRand(-5.0f, 5.0f);
    m_fAnimationTime = AGO3_M_xRand(0.5f, 1.0f);
    AGO3_M_PartInit(pPosition, pMat1)
    m_fSize = AGO3_M_xRand(0.5f, 2.0f);
}

inline void AGO3_GrowingUVAnimatedFireBallMoving::Init(MTH3D_tdstVector_* pPosition, MTH3D_tdstVector_* pDirection, GLI_tdstMaterial_* pMat1, float fParameter)
{
    m_fAngleSpeed = AGO3_M_xRand(-5.0f, 5.0f);
    m_fAnimationTime = AGO3_M_xRand(0.5f, 1.0f);
    AGO3_M_PartInit(pPosition, pMat1)
    m_Direction.Vector[0] = pDirection->xX;
    m_Direction.Vector[1] = pDirection->xY;
    m_Direction.Vector[2] = pDirection->xZ;
    m_fSize = AGO3_M_xRand(0.5f, 0.8f);
}

inline void AGO3_Target::Init(MTH3D_tdstVector_* pPosition, MTH3D_tdstVector_* pDirection, GLI_tdstMaterial_* pMat1, float fParameter)
{
    float fCoef;

    if (pDirection->xY == 0.0f)
        fCoef = 0.75f;
    else
        fCoef = 0.01f * pDirection->xY;
    AGO3_M_PartInit(pPosition, pMat1)
    m_fSize = 0.25f * fParameter * PS2_dl_cosf(3.0f * g_ffFrameTime) + fParameter * fCoef;
    m_fOrientation = pDirection->xX;
}

inline void AGO3_BeamWithUVs::Init(MTH3D_tdstVector_* pPosition, MTH3D_tdstVector_* pDirection, GLI_tdstMaterial_* pMat1, float fSize, float fRepetition)
{
    AGO3_M_PartInit(pPosition, pMat1)
    m_Direction.Vector[0] = pDirection->xX;
    m_Direction.Vector[1] = pDirection->xY;
    m_Direction.Vector[2] = pDirection->xZ;
    m_fSize = fSize;
    m_fRepetition = fRepetition;
}

inline void AGO3_SpriteDurationFade::Init(MTH3D_tdstVector_* pPosition, MTH3D_tdstVector_* pDirection, GLI_tdstMaterial_* pMat1, float fParameter)
{
    AGO3_M_PartInit(pPosition, pMat1)
    m_fMainSize = pDirection->xX;
    m_fDisplayDuration = pDirection->xY + fParameter;
    m_fFadeOutDuration = pDirection->xZ;
    m_fFadeInDuration = fParameter;
    if (m_fFadeInDuration != 0.0f)
        m_fInvFadeInDurationAlpha = 255.0f * (1.0f / m_fFadeInDuration);
    if (m_fFadeOutDuration != 0.0f)
        m_fInvFadeOutDurationAlpha = 255.0f * (1.0f / m_fFadeOutDuration);
    m_fCurrentTime = 0.0f;
    m_fCurrentFadeOutTime = 0.0f;
    m_fTransparency = 255.0f;
}

inline void AGO3_SpriteZoom::Init(MTH3D_tdstVector_* pPosition, MTH3D_tdstVector_* pDirection, GLI_tdstMaterial_* pMat1, float fParameter)
{
    AGO3_M_PartInit(pPosition, pMat1)
    m_fMainSize = pDirection->xX;
    m_fCurrentSize = m_fMainSize;
    m_fDisplayDuration = pDirection->xY;
    m_fZoomPercentage = pDirection->xZ;
    m_fCurrentTime = 0.0f;
    m_fCurrentZoom = 1.0f;
}

inline AGO3_SwirlingBubbles::AGO3_SwirlingBubbles(void)
{
    m_fAngle = 0.0f;
    m_ulNbBubbles = 0;
    m_ulFirstFree = 0;
    m_ulFirstSet = 0;
    m_bAlive = 0;
    m_bGenerationInProgress = 0;
    m_stLastPos.xX = 0.0f;
    m_stLastPos.xY = 0.0f;
    m_stLastPos.xZ = 0.0f;
}

inline void AGO3_SwirlingBubbles::Init(MTH3D_tdstVector_* pPosition, MTH3D_tdstVector_* pDirection, GLI_tdstMaterial_* pMat1, float fParameter)
{
    m_bAlive = 1;
    if (m_bGenerationInProgress)
    {
        m_stLastPos.xX = m_Position.Vector[0];
        m_stLastPos.xY = m_Position.Vector[1];
        m_stLastPos.xZ = m_Position.Vector[2];
    }
    AGO3_M_PartInit(pPosition, pMat1)
    m_stDirection.xX = pDirection->xX;
    m_stDirection.xY = pDirection->xY;
    m_stDirection.xZ = pDirection->xZ;
}

inline void AGO3_SphericalRadiance::Init(MTH3D_tdstVector_* pPosition, MTH3D_tdstVector_* pDirection, GLI_tdstMaterial_* pMat1)
{
    m_Position.Vector[0] = pPosition->xX;
    m_Position.Vector[1] = pPosition->xY;
    m_Position.Vector[2] = pPosition->xZ;
    m_Position.Vector[3] = 1.0f;
    m_pMat1 = pMat1;
    if (pDirection->xX >= 0.0f)
    {
        m_ulNumRays = (unsigned int)pDirection->xX;
        if (m_ulNumRays > 25)
            m_ulNumRays = 25;
    }
    if (pDirection->xY >= 0.0f)
        m_fInnerRadius = pDirection->xY;
    if (pDirection->xZ >= 0.0f)
        m_fOuterRadius = pDirection->xZ;
}

inline AGO3_OrientedTarget::AGO3_OrientedTarget(void)
{
    m_fTiltedAngle = 0.52359879f;
}

inline void AGO3_OrientedTarget::Init(MTH3D_tdstVector_* pPosition, MTH3D_tdstVector_* pDirection, GLI_tdstMaterial_* pMat1, float fParameter)
{
    AGO3_M_PartInit(pPosition, pMat1)
    m_stDirection.xX = pDirection->xX;
    m_stDirection.xY = pDirection->xY;
    m_stDirection.xZ = pDirection->xZ;
    m_fSize = fParameter;
    if (AGO_bPrevAGOWasExtraParam)
        m_fTiltedAngle = 0.0174532924f * AGO_gExtraFloatParameter;
}

inline void AGO3_SpriteDurationFade2::Init(MTH3D_tdstVector_* pPosition, MTH3D_tdstVector_* pDirection, GLI_tdstMaterial_* pMat1, float fParameter)
{
    AGO3_M_PartInit(pPosition, pMat1)
    sceVu0CopyVector(&m_BottomPos, &m_Position);
    m_BottomPos.Vector[2] -= fParameter;
    m_fMainSize = pDirection->xX;
    m_fDisplayDuration = pDirection->xY;
    m_fFadeDuration = pDirection->xZ;
    m_fCurrentTime = 0.0f;
    m_fCurrentFadeTime = 0.0f;
    m_fTransparency = 255.0f;
}

inline AGO3_Transition::AGO3_Transition(void)
{
    m_fFadeDelay = 1.0f;
    m_fDelayBeforeMessage = 2.0f;
    m_fTimeSinceLoadingMessage = 0.0f;
    m_fTime = 0.0f;
    m_dwNbDots = 0;
    m_dwNbDots = strlen(m_szThreeDots);
}

inline void AGO3_Transition::Init(void)
{
    if (AGO_bPrevAGOWasExtraParam)
    {
        if (AGO_gExtraParameter1[0] != 0.0f)
            m_fFadeDelay = AGO_gExtraParameter1[0];
        if (AGO_gExtraParameter1[1] != 0.0f)
            m_fDelayBeforeMessage = AGO_gExtraParameter1[1] + m_fFadeDelay;
    }
}

inline AGO3_WaveEnvelopedFist::AGO3_WaveEnvelopedFist(void)
{
    m_a_ulNbAGOs[0] = m_a_ulNbAGOs[1] = 0;
    m_a_ulFirstFree[0] = m_a_ulFirstFree[1] = 0;
    m_a_ulFirstSet[0] = m_a_ulFirstSet[1] = 0;
    m_fMainSize = 0.0166666694f;
    if (AGO_bPrevAGOWasExtraParam)
        m_fMainSize *= AGO_gExtraFloatParameter;
}

inline AGO3_WaveEnvelopedFist2::AGO3_WaveEnvelopedFist2(void)
{
    m_a_ulNbAGOs[0] = m_a_ulNbAGOs[1] = 0;
    m_a_ulFirstFree[0] = m_a_ulFirstFree[1] = 0;
    m_a_ulFirstSet[0] = m_a_ulFirstSet[1] = 0;
    m_fMainSize = 0.00740740821f;
    if (AGO_bPrevAGOWasExtraParam)
        m_fMainSize *= AGO_gExtraFloatParameter;
}

inline AGO3_TurningFistSmoke::AGO3_TurningFistSmoke(void)
{
    m_pAGO3_TFS_Object = this;
    m_a_ulNbAGOs[0] = m_a_ulNbAGOs[1] = 0;
    m_a_ulFirstFree[0] = m_a_ulFirstFree[1] = 0;
    m_a_ulFirstSet[0] = m_a_ulFirstSet[1] = 0;
    m_fMainSize = 0.0148148164f;
}

inline AGO3_FistSmoke::AGO3_FistSmoke(void)
{
    m_hHandle = 0;
    m_a_ulNbAGOs[0] = m_a_ulNbAGOs[1] = 0;
    m_a_ulFirstFree[0] = m_a_ulFirstFree[1] = 0;
    m_a_ulFirstSet[0] = m_a_ulFirstSet[1] = 0;
    m_fMainSize = 0.0148148164f;
}

inline AGO3_CanRipple::AGO3_CanRipple(void)
{
    AGO3_CR_SpriteData* pSprite;
    unsigned int i;

    m_fMainSize = 0.4f;
    m_fTime = 0.0f;
    m_fTime2 = 0.0f;
    m_bRegeneration = 1;
    m_ulFirstSprite = 0;
    pSprite = &m_a_stSprite[m_ulFirstSprite];
    for (i = 0; i < 4; i++, pSprite++)
        pSprite->ulType = (i == 0) ? 0 : 1;
}

inline AGO3_LightExplosion::AGO3_LightExplosion(void)
{
    m_fDuration = 0.0f;
    m_ulCloudID = 0;
}

inline AGO3_DigitalScoreDisplay::AGO3_DigitalScoreDisplay(void)
{
    if (m_fContainerWidthPercentage == 0.0f)
        SetSizes(16.25f);
    m_bFirstTime = 1;
    m_fInvComboSpeed = 1.0f;
    m_fComboSpeed = 0.0f;
    m_dwScore = 0;
    m_fScore = 0.0f;
    m_dwCarryScoreUp = m_dwCarryScoreDown = 0;
    m_bPaused = 0;
    m_fImpulse = 0.0f;
}

inline AGO3_Snowboard_SnowEffect::AGO3_Snowboard_SnowEffect(void)
{
    m_fWidth = 0.2f;
    m_fLength = 2.0f;
    m_fMaxVerticalAngle = 1.22173059f;
    m_bFirstInit = 1;
    m_fDistance = 0.0f;
    m_fVPosition = 0.0f;
    m_fUPosition = 0.0f;
    m_dwNumSnowParts = 0;
    m_dwFirstFreePart = 0;
    m_dwFirstUsedPart = 0;
    m_bOnAir = 0;
}

inline AGO3_CustomRipple::AGO3_CustomRipple(void)
{
    m_fMainSize = 0.4f;
    m_fGlobalTime = 0.0f;
    m_fTime2 = 0.0f;
    m_fTime = 0.0f;
    m_bRegeneration = 1;
    m_dwNumRipples = 0;
    m_ulFirstSprite = 0;
    m_bFirstTime = 1;
    m_fIntermediatePercentage = 1.0f;
    m_fSpaceBetweenTwoSprites = 1.0f;
    m_fTimeToReachNextLevel = 0.5f;
    m_fRippleFadeInDistance = 1.0f;
    m_fInvRippleFadeInDistance = 1.0f;
    m_fStartEndRippleTime = 0.0f;
    m_fTotalDuration = 0.0f;
    m_dwAutoStartStop = 0;
}

inline AGO3_LinkChainComputing::AGO3_LinkChainComputing(void)
{
    m_fImpulseTime = 0.0f;
}

inline unsigned int AGO3_dwGetFreePart(void)
{
    unsigned int i;
    unsigned int* pParts;

    pParts = AGO3_g_Parts;
    for (i = 0; (i < 2048) && pParts[i]; i++)
    {
    }
    if (i < 2048)
        return i;
    return (unsigned int)-1;
}

#define AGO3_M_NewPart(Type) p = NULL; if (!g_bReInitAGO) { hParticle = AGO2_MEM_Alloc(sizeof(Type)); if (hParticle) { p = new ((void*)AGO2_MEM_GetPointerFromHandle(hParticle)) Type; AGO3_g_Parts[i] = hParticle; g_hLastAllocatedAGO3 = hParticle; g_ulNumberOfAgos3++; } else g_hLastAllocatedAGO3 = 0; } else { hParticle = g_dwAGOHandle; p = (AGO3_Part*)AGO2_MEM_GetPointerFromHandle(hParticle); } if (p)

#define AGO3_M_SRID(x) (((x) > 9) ? 0 : (x))

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 7682–8292 */
/* addr: 0x001ea710  size: 9840 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 7682
 *   +0x002c -> line 7687
 *   +0x0030 -> line 7682
 *   +0x003c -> line 7687
 *   +0x0040 -> line 7682
 *   +0x0044 -> line 7687
 *   +0x0090 -> line 7688
 *   +0x009c -> line 7690
 *   +0x0200 -> line 7694
 *   +0x0284 -> line 7696
 *   +0x02b0 -> line 7699
 *   +0x02b8 -> line 7703
 *   +0x0348 -> line 7705
 *   +0x035c -> line 7708
 *   +0x0364 -> line 7719
 *   +0x037c -> line 7723
 *   +0x0384 -> line 7727
 *   +0x0420 -> line 7729
 *   +0x04fc -> line 7732
 *   +0x0504 -> line 7736
 *   +0x0594 -> line 7738
 *   +0x0638 -> line 7741
 *   +0x0640 -> line 7750
 *   +0x0648 -> line 7839
 *   +0x0650 -> line 7843
 *   +0x0658 -> line 7850
 *   +0x065c -> line 7852
 *   +0x069c -> line 7853
 *   +0x06d8 -> line 7854
 *   +0x06ec -> line 7855
 *   +0x06f0 -> line 7854
 *   +0x06f8 -> line 7855
 *   +0x06fc -> line 7854
 *   +0x0708 -> line 7855
 *   +0x0710 -> line 7854
 *   +0x0714 -> line 7855
 *   +0x0718 -> line 7854
 *   +0x0720 -> line 7855
 *   +0x0724 -> line 7854
 *   +0x072c -> line 7855
 *   +0x0734 -> line 7856
 *   +0x0744 -> line 7868
 *   +0x074c -> line 7872
 *   +0x07dc -> line 7874
 *   +0x082c -> line 7877
 *   +0x0834 -> line 7882
 *   +0x08c4 -> line 7884
 *   +0x09bc -> line 7887
 *   +0x09c4 -> line 7895
 *   +0x09c8 -> line 7897
 *   +0x0a08 -> line 7898
 *   +0x0a44 -> line 7899
 *   +0x0a58 -> line 7900
 *   +0x0a5c -> line 7899
 *   +0x0a64 -> line 7900
 *   +0x0a68 -> line 7899
 *   +0x0a74 -> line 7900
 *   +0x0a7c -> line 7899
 *   +0x0a80 -> line 7900
 *   +0x0a84 -> line 7899
 *   +0x0a8c -> line 7900
 *   +0x0a90 -> line 7899
 *   +0x0a98 -> line 7900
 *   +0x0aa0 -> line 7901
 *   +0x0ab0 -> line 7903
 *   +0x0ab8 -> line 7910
 *   +0x0ac4 -> line 7912
 *   +0x0b98 -> line 7915
 *   +0x0bb0 -> line 7917
 *   +0x0bb8 -> line 7919
 *   +0x0bd8 -> line 7922
 *   +0x0be0 -> line 7927
 *   +0x0c70 -> line 7929
 *   +0x0c84 -> line 7932
 *   +0x0c8c -> line 7937
 *   +0x0c98 -> line 7939
 *   +0x0d6c -> line 7942
 *   +0x0d84 -> line 7944
 *   +0x0d8c -> line 7946
 *   +0x0dac -> line 7949
 *   +0x0db4 -> line 7956
 *   +0x0dc0 -> line 7958
 *   +0x0ec8 -> line 7960
 *   +0x0edc -> line 7962
 *   +0x0ee4 -> line 7963
 *   +0x0ef4 -> line 7965
 *   +0x0efc -> line 7971
 *   +0x0f08 -> line 7973
 *   +0x1014 -> line 7976
 *   +0x102c -> line 7978
 *   +0x1034 -> line 7980
 *   +0x1054 -> line 7983
 *   +0x105c -> line 7988
 *   +0x10ec -> line 7990
 *   +0x11c4 -> line 7993
 *   +0x11cc -> line 7999
 *   +0x125c -> line 8004
 *   +0x12ac -> line 8007
 *   +0x12b4 -> line 8012
 *   +0x1344 -> line 8014
 *   +0x1358 -> line 8017
 *   +0x1360 -> line 8022
 *   +0x13f0 -> line 8024
 *   +0x1404 -> line 8027
 *   +0x140c -> line 8032
 *   +0x14d0 -> line 8034
 *   +0x14e0 -> line 8037
 *   +0x14e8 -> line 8042
 *   +0x1570 -> line 8044
 *   +0x1584 -> line 8047
 *   +0x158c -> line 8052
 *   +0x1670 -> line 8054
 *   +0x1684 -> line 8057
 *   +0x168c -> line 8062
 *   +0x1698 -> line 8064
 *   +0x1750 -> line 8066
 *   +0x1754 -> line 8067
 *   +0x17c4 -> line 8069
 *   +0x17cc -> line 8071
 *   +0x1844 -> line 8074
 *   +0x184c -> line 8082
 *   +0x1854 -> line 8083
 *   +0x1860 -> line 8095
 *   +0x1894 -> line 8097
 *   +0x1920 -> line 8099
 *   +0x1940 -> line 8100
 *   +0x1944 -> line 8099
 *   +0x1948 -> line 8100
 *   +0x1a18 -> line 8102
 *   +0x1a20 -> line 8103
 *   +0x1a44 -> line 8104
 *   +0x1a4c -> line 8106
 *   +0x1a54 -> line 8108
 *   +0x1a74 -> line 8111
 *   +0x1b4c -> line 8133
 *   +0x1b54 -> line 8138
 *   +0x1bec -> line 8140
 *   +0x1c00 -> line 8143
 *   +0x1c08 -> line 8149
 *   +0x1c98 -> line 8151
 *   +0x1cac -> line 8159
 *   +0x1cb4 -> line 8164
 *   +0x1cc0 -> line 8166
 *   +0x1dd0 -> line 8168
 *   +0x1ddc -> line 8169
 *   +0x1df8 -> line 8171
 *   +0x1e00 -> line 8173
 *   +0x1e20 -> line 8176
 *   +0x1e28 -> line 8181
 *   +0x1e34 -> line 8183
 *   +0x1f44 -> line 8185
 *   +0x1f50 -> line 8186
 *   +0x1f54 -> line 8185
 *   +0x1f58 -> line 8186
 *   +0x1f5c -> line 8185
 *   +0x1f60 -> line 8186
 *   +0x1f74 -> line 8188
 *   +0x1f7c -> line 8190
 *   +0x1f9c -> line 8193
 *   +0x1fa4 -> line 8197
 *   +0x2078 -> line 8199
 *   +0x208c -> line 8215
 *   +0x2094 -> line 8220
 *   +0x2124 -> line 8222
 *   +0x2190 -> line 8225
 *   +0x2198 -> line 8233
 *   +0x227c -> line 8239
 *   +0x2290 -> line 8244
 *   +0x2298 -> line 8250
 *   +0x2334 -> line 8252
 *   +0x23a4 -> line 8255
 *   +0x23ac -> line 8261
 *   +0x23b8 -> line 8263
 *   +0x249c -> line 8266
 *   +0x24f0 -> line 8268
 *   +0x24f8 -> line 8270
 *   +0x2554 -> line 8273
 *   +0x255c -> line 8278
 *   +0x2568 -> line 8280
 *   +0x2600 -> line 8283
 *   +0x2618 -> line 8285
 *   +0x2620 -> line 8287
 *   +0x2640 -> line 8292
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
extern "C" void AGO3_vAddPart(unsigned int PartNumber, MTH3D_tdstVector_* pPosition, MTH3D_tdstVector_* pDirection, GLI_tdstMaterial_* pMat1, float fParam1, float fParam2, MTH3D_tdstVector_* V1, MTH3D_tdstVector_* V2, MTH3D_tdstVector_* V3)
{
    int iParam1;
    unsigned int i;
    MTH3D_tdstVector_ Pos2;
    AGO3_Part* p;
    unsigned int hParticle;

    i = AGO3_dwGetFreePart();
    if (i == (unsigned int)-1)
        return;

    switch (PartNumber)
    {
    case 1:
        AGO3_M_NewPart(AGO3_Part)
        {
            p->Init(pPosition, pMat1);
        }
        break;

    case 2:
        AGO3_M_NewPart(AGO3_SimpleSparks)
        {
            ((AGO3_SimpleSparks*)p)->Init(pPosition, pMat1, pDirection, fParam1);
        }
        break;

    case 3:
        GLIPS2_vAddMatrixDeformationEffect(pPosition, 0, 1.0f, 1.0f);
        break;

    case 4:
        AGO3_M_NewPart(AGO3_GrowingFireBall)
        {
            ((AGO3_GrowingFireBall*)p)->Init(pPosition, pDirection, pMat1, fParam1);
        }
        break;

    case 5:
        AGO3_M_NewPart(AGO3_Target)
        {
            ((AGO3_Target*)p)->Init(pPosition, pDirection, pMat1, fParam1);
        }
        break;

    case 6:
        AGO_g_WeirdAura = 0;
        break;

    case 7:
        GLIPS2_vMakeWaterEffect(pPosition);
        break;

    case 8:
        for (i = 0; i < 4; i++)
        {
            Pos2.xX = pPosition->xX + AGO3_M_xRand(-1.0f, 1.0f);
            Pos2.xY = pPosition->xY + AGO3_M_xRand(-1.0f, 1.0f);
            Pos2.xZ = pPosition->xZ + AGO3_M_xRand(-1.0f, 1.0f);
            GLIPS2_vAddMatrixDeformationEffect(&Pos2, 0, 1.2f, 1.2f);
        }
        break;

    case 9:
        AGO3_M_NewPart(AGO3_BeamWithUVs)
        {
            ((AGO3_BeamWithUVs*)p)->Init(pPosition, pDirection, pMat1, V1->xX, fParam1);
        }
        break;

    case 10:
        AGO3_M_NewPart(AGO3_GrowingUVAnimatedFireBallMoving)
        {
            ((AGO3_GrowingUVAnimatedFireBallMoving*)p)->Init(pPosition, pDirection, pMat1, fParam1);
        }
        break;

    case 11:
    {
        MTH3D_tdstVector_ Pos;

        for (i = 0; i < 4; i++)
        {
            Pos.xX = pPosition->xX + AGO3_M_xRand(-1.0f, 1.0f);
            Pos.xY = pPosition->xY + AGO3_M_xRand(-1.0f, 1.0f);
            Pos.xZ = pPosition->xZ + AGO3_M_xRand(-1.0f, 1.0f);
            GLIPS2_vAddMatrixDeformationEffect(&Pos, 0, 1.2f, 1.2f);
        }
        break;
    }

    case 12:
        if (!AGO3_WaveEnvelopedFist::m_hHandle)
        {
            AGO3_M_NewPart(AGO3_WaveEnvelopedFist)
            {
                AGO3_WaveEnvelopedFist::m_hHandle = hParticle;
                ((AGO3_WaveEnvelopedFist*)p)->Init(pPosition, pDirection, pMat1, fParam1);
            }
        }
        else
            ((AGO3_WaveEnvelopedFist*)AGO2_MEM_GetPointerFromHandle(AGO3_WaveEnvelopedFist::m_hHandle))->Init(pPosition, pDirection, pMat1, fParam1);
        break;

    case 13:
        AGO3_M_NewPart(AGO3_ShootSmoke)
        {
            ((AGO3_ShootSmoke*)p)->Init(pPosition, pDirection, pMat1, fParam1);
        }
        break;

    case 14:
        if (!AGO3_WaveEnvelopedFist2::m_hHandle)
        {
            AGO3_M_NewPart(AGO3_WaveEnvelopedFist2)
            {
                AGO3_WaveEnvelopedFist2::m_hHandle = hParticle;
                ((AGO3_WaveEnvelopedFist2*)p)->Init(pPosition, pDirection, pMat1, fParam1);
            }
        }
        else
            ((AGO3_WaveEnvelopedFist2*)AGO2_MEM_GetPointerFromHandle(AGO3_WaveEnvelopedFist2::m_hHandle))->Init(pPosition, pDirection, pMat1, fParam1);
        break;

    case 15:
        if (!AGO3_TurningFistSmoke::m_pAGO3_TFS_Object)
        {
            AGO3_M_NewPart(AGO3_TurningFistSmoke)
            {
                ((AGO3_TurningFistSmoke*)p)->Init(pPosition, pDirection, pMat1, fParam1);
            }
        }
        else
            AGO3_TurningFistSmoke::m_pAGO3_TFS_Object->Init(pPosition, pDirection, pMat1, fParam1);
        break;

    case 16:
        if (!AGO3_FistSmoke::m_hHandle)
        {
            AGO3_M_NewPart(AGO3_FistSmoke)
            {
                AGO3_FistSmoke::m_hHandle = hParticle;
                ((AGO3_FistSmoke*)p)->Init(pPosition, pDirection, pMat1, fParam1);
            }
        }
        else
            ((AGO3_FistSmoke*)AGO2_MEM_GetPointerFromHandle(AGO3_FistSmoke::m_hHandle))->Init(pPosition, pDirection, pMat1, fParam1);
        break;

    case 17:
        AGO3_M_NewPart(AGO3_SpriteDurationFade)
        {
            ((AGO3_SpriteDurationFade*)p)->Init(pPosition, pDirection, pMat1, fParam1);
        }
        break;

    case 18:
        AGO3_M_NewPart(AGO3_SpriteZoom)
        {
            ((AGO3_SpriteZoom*)p)->Init(pPosition, pDirection, pMat1, fParam1);
        }
        break;

    case 19:
        AGO3_M_NewPart(AGO3_ScrollMatUV)
        {
            ((AGO3_ScrollMatUV*)p)->Init(pPosition, pDirection, pMat1, fParam1);
        }
        break;

    case 20:
        AGO3_M_NewPart(AGO3_Chain)
        {
            ((AGO3_Chain*)p)->Init(pPosition, pDirection, pMat1, fParam1);
        }
        break;

    case 21:
        AGO3_M_NewPart(AGO3_Smoke)
        {
            ((AGO3_Smoke*)p)->Init(pPosition, pMat1, fParam1);
        }
        break;

    case 22:
        AGO3_M_NewPart(AGO3_HurricaneUpper)
        {
            ((AGO3_HurricaneUpper*)p)->Init(pPosition, pDirection, pMat1, fParam1);
        }
        break;

    case 23:
        AGO3_M_NewPart(AGO3_CanRipple)
        {
            ((AGO3_CanRipple*)p)->Init(pPosition, pDirection, pMat1, fParam1);
        }
        break;

    case 24:
        if (!AGO3_SwirlingBubbles::m_hHandle)
        {
            AGO3_M_NewPart(AGO3_SwirlingBubbles)
            {
                AGO3_SwirlingBubbles::m_hHandle = hParticle;
                ((AGO3_SwirlingBubbles*)p)->Init(pPosition, pDirection, pMat1, fParam1);
            }
        }
        else
            ((AGO3_SwirlingBubbles*)AGO2_MEM_GetPointerFromHandle(AGO3_SwirlingBubbles::m_hHandle))->Init(pPosition, pDirection, pMat1, fParam1);
        break;

    case 25:
    {
        unsigned int ulID;

        iParam1 = (int)fParam1;
        ulID = (iParam1 < 0) ? -iParam1 : iParam1;
        if ((iParam1 >= 0) && !AGO3_SphericalRadiance::m_a_hHandle[AGO3_M_SRID(ulID)])
        {
            AGO3_M_NewPart(AGO3_SphericalRadiance)
            {
                AGO3_SphericalRadiance::m_a_hHandle[((AGO3_SphericalRadiance*)p)->m_hHandleID = AGO3_M_SRID(ulID)] = hParticle;
                ((AGO3_SphericalRadiance*)p)->Init(pPosition, pDirection, pMat1);
            }
        }
        else
        {
            hParticle = AGO3_SphericalRadiance::m_a_hHandle[AGO3_M_SRID(ulID)];
            if (hParticle)
            {
                if (iParam1 < 0)
                    ((AGO3_Part*)AGO2_MEM_GetPointerFromHandle(hParticle))->DesInit();
                else
                    ((AGO3_SphericalRadiance*)AGO2_MEM_GetPointerFromHandle(hParticle))->Init(pPosition, pDirection, pMat1);
            }
        }
        break;
    }

    case 26:
        AGO3_M_NewPart(AGO3_LightExplosion)
        {
            ((AGO3_LightExplosion*)p)->Init(pPosition, pDirection, pMat1, fParam1);
        }
        break;

    case 27:
        AGO3_M_NewPart(AGO3_ScoreDisplay)
        {
            ((AGO3_ScoreDisplay*)p)->Init(pPosition, pDirection, pMat1, fParam1);
        }
        break;

    case 28:
        if (!AGO3_DigitalScoreDisplay::m_a_hHandle[0])
        {
            AGO3_M_NewPart(AGO3_DigitalScoreDisplay)
            {
                AGO3_DigitalScoreDisplay::m_a_hHandle[((AGO3_DigitalScoreDisplay*)p)->m_hHandleID = 0] = hParticle;
                ((AGO3_DigitalScoreDisplay*)p)->Init(pPosition, pDirection, pMat1, fParam1);
            }
        }
        else
            ((AGO3_DigitalScoreDisplay*)AGO2_MEM_GetPointerFromHandle(AGO3_DigitalScoreDisplay::m_a_hHandle[0]))->Init(pPosition, pDirection, pMat1, fParam1);
        break;

    case 29:
        if (!AGO3_DigitalScoreDisplay::m_a_hHandle[1])
        {
            AGO3_M_NewPart(AGO3_DigitalScoreDisplay)
            {
                AGO3_DigitalScoreDisplay::m_a_hHandle[((AGO3_DigitalScoreDisplay*)p)->m_hHandleID = 1] = hParticle;
                ((AGO3_DigitalScoreDisplay*)p)->Init(pPosition, pDirection, pMat1, fParam1);
            }
        }
        else
            ((AGO3_DigitalScoreDisplay*)AGO2_MEM_GetPointerFromHandle(AGO3_DigitalScoreDisplay::m_a_hHandle[1]))->Init(pPosition, pDirection, pMat1, fParam1);
        break;

    case 30:
        AGO3_M_NewPart(AGO3_Snowboard_SnowEffect)
        {
            ((AGO3_Snowboard_SnowEffect*)p)->Init(pPosition, pDirection, pMat1, fParam1);
        }
        break;

    case 31:
        AGO3_M_NewPart(AGO3_SpriteDurationFade2)
        {
            ((AGO3_SpriteDurationFade2*)p)->Init(pPosition, pDirection, pMat1, fParam1);
        }
        break;

    case 32:
        AGO3_M_NewPart(AGO3_CustomRipple)
        {
            ((AGO3_CustomRipple*)p)->Init(pPosition, pDirection, pMat1, fParam1);
        }
        break;

    case 33:
        AGO3_M_NewPart(AGO3_OrientedTarget)
        {
            ((AGO3_OrientedTarget*)p)->Init(pPosition, pDirection, pMat1, fParam1);
        }
        break;

    case 34:
        if (!AGO3_Transition::m_hHandle)
        {
            AGO3_M_NewPart(AGO3_Transition)
            {
                AGO3_Transition::m_hHandle = hParticle;
                ((AGO3_Transition*)p)->Init();
            }
        }
        else
            ((AGO3_Transition*)AGO2_MEM_GetPointerFromHandle(AGO3_Transition::m_hHandle))->Init();
        break;

    case 999:
        if (!AGO3_LinkChainComputing::m_hHandle)
        {
            AGO3_M_NewPart(AGO3_LinkChainComputing)
            {
                AGO3_LinkChainComputing::m_hHandle = hParticle;
                ((AGO3_LinkChainComputing*)p)->Init(pPosition, pDirection, pMat1, fParam1);
            }
        }
        else
            ((AGO3_LinkChainComputing*)AGO2_MEM_GetPointerFromHandle(AGO3_LinkChainComputing::m_hHandle))->Init(pPosition, pDirection, pMat1, fParam1);
        break;
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 8303–8303 */
/* addr: 0x001ea700  size: 8 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 8303
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
unsigned int AGO3_dwGetLastHandle(void)
{
    return g_hLastAllocatedAGO3;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 8311–8326 */
/* addr: 0x001ea670  size: 136 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 8311
 *   +0x0004 -> line 8315
 *   +0x0008 -> line 8311
 *   +0x0014 -> line 8317
 *   +0x002c -> line 8319
 *   +0x0040 -> line 8320
 *   +0x0048 -> line 8321
 *   +0x0060 -> line 8323
 *   +0x0068 -> line 8325
 *   +0x0078 -> line 8326
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_vKill(int iHandle)
{
    AGO3_Part* pPart;
    int i;

    for (i = 0; i < 2048; i++)
    {
        if (AGO3_g_Parts[i] == iHandle)
        {
            pPart = (AGO3_Part*)AGO2_MEM_GetPointerFromHandle(AGO3_g_Parts[i]);
            if (pPart && pPart->Kill_Enabled())
                pPart->m_Finished = 1;
            break;
        }
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 8339–8354 */
/* addr: 0x001ea5e0  size: 132 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 8339
 *   +0x0004 -> line 8343
 *   +0x0008 -> line 8339
 *   +0x0010 -> line 8341
 *   +0x0014 -> line 8345
 *   +0x002c -> line 8348
 *   +0x0030 -> line 8347
 *   +0x0034 -> line 8349
 *   +0x0038 -> line 8347
 *   +0x003c -> line 8349
 *   +0x005c -> line 8351
 *   +0x0064 -> line 8353
 *   +0x0078 -> line 8354
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_ReInit(unsigned int dwHandle, unsigned int dwPartNumber, MTH3D_tdstVector_* pPosition, MTH3D_tdstVector_* pDirection, GLI_tdstMaterial_* pMat1, float fParameter)
{
    int i;

    g_dwAGOHandle = 0;
    for (i = 0; i < 2048; i++)
    {
        if (AGO3_g_Parts[i] == dwHandle)
        {
            g_bReInitAGO = 1;
            g_dwAGOHandle = dwHandle;
            AGO3_vAddPart(dwPartNumber - 10000, pPosition, pDirection, pMat1, fParameter, 0.0f, NULL, NULL, NULL);
            g_bReInitAGO = 0;
            break;
        }
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 7218–7218 */
/* addr: 0x001ea5c0  size: 16 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 7218
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void AGO3_LinkChainComputing::DesInit(void)
{
    m_hHandle = 0;
    ((AGO3_Part*)this)->m_Finished = 1;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp lines 51–66 */
/* addr: 0x001ea500  size: 180 bytes */
void Toby_DestroyAll(void)
{
    unsigned int i;

    if (Toby_g_Container)
    {
        for (i = 0; i < 5; i++)
        {
            if (((_Toby_*)Toby_g_Container)[i].pSegments)
            {
                HMU_fn_vFree((void**)&((_Toby_*)Toby_g_Container)[i].pSegments, 1);
                ((_Toby_*)Toby_g_Container)[i].NbAllocatedSegments = 0;
                ((_Toby_*)Toby_g_Container)[i].NbActualSegments = 0;
                ((_Toby_*)Toby_g_Container)[i].fTransparency = 0;
                ((_Toby_*)Toby_g_Container)[i].pSegments = 0;
            }
        }
        HMU_fn_vFree((void**)&Toby_g_Container, 1);
    }
    Toby_g_Container = 0;
    AGO_g_TobyMaterial = 0;
    bIsInitAllDone = 0;
}
