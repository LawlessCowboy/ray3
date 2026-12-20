/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\MEC\MECCol.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>

/* Recovered PS2 MTH scalar helpers used by the original vector macros. */
#define MTH_DOT3_TO(_result, _ax, _ay, _az, _bx, _by, _bz) \
    asm { mula.s _ax, _bx }                  \
    asm { madda.s _ay, _by }                 \
    asm { madd.s _result, _az, _bz }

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
typedef struct MTH4D_tdstVector_ MTH4D_tdstVector_;
typedef struct MTH4D_tdstMatrix_ MTH4D_tdstMatrix_;
typedef struct MAT_tdstTransformation_ MAT_tdstTransformation_;
typedef union HIE_tduLinkedObject_ HIE_tduLinkedObject_;
typedef struct MTH3D_tdstVector_ MTH3D_tdstVector_;
typedef struct HIE_tdstSuperObject_ HIE_tdstSuperObject_;
typedef struct DNM_stObstacle DNM_stObstacle;
typedef struct MTH_stRotation MTH_stRotation;
typedef struct MTH_stMove MTH_stMove;
typedef struct DNM_stReport DNM_stReport;
typedef struct GEO_tdstEdge_ GEO_tdstEdge_;
typedef struct DNM_stMecMatCharacteristics DNM_stMecMatCharacteristics;
typedef struct DNM_stMecObstacle DNM_stMecObstacle;
typedef struct COL_tdstBoundingSphere_ COL_tdstBoundingSphere_;
typedef struct MTH3D_tdstMatrix_ MTH3D_tdstMatrix_;
typedef struct DNM_stDynamicsBaseBlock DNM_stDynamicsBaseBlock;
typedef struct DNM_stDynamicsAdvancedBlock DNM_stDynamicsAdvancedBlock;
typedef struct anon_0 anon_0;
typedef struct anon_1 anon_1;
typedef struct stMACDPID stMACDPID;
typedef struct DNM_stDynamicsComplexBlock DNM_stDynamicsComplexBlock;
typedef struct DNM_stDynamics DNM_stDynamics;
typedef struct tdstEngineObject_ tdstEngineObject_;
typedef struct tdstPLA_Deformation_ tdstPLA_Deformation_;
typedef struct tdstSubAnim_ tdstSubAnim_;
typedef struct stInterpolatedPosition stInterpolatedPosition;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstCharacterDyn LST2_tdstAnchorToSECT_tdxHandleOfElementLstCharacterDyn;
typedef struct tdstPLA_DeformationLink_ tdstPLA_DeformationLink_;
typedef struct tdstSubAnimInUse_ tdstSubAnimInUse_;
typedef struct LST2_tdstAnchorToCINE_tdxHandleToChannelLinkDyn LST2_tdstAnchorToCINE_tdxHandleToChannelLinkDyn;
typedef struct CINE_tdstCineActor_ CINE_tdstCineActor_;
typedef struct SECT_tdstListOfSOCharacters_ SECT_tdstListOfSOCharacters_;
typedef struct HIE_tdstModifierObject_ HIE_tdstModifierObject_;
typedef struct GEO_tdstGeometricObject_ GEO_tdstGeometricObject_;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstDNMLightsDyn LST2_tdstAnchorToSECT_tdxHandleOfElementLstDNMLightsDyn;
typedef struct SECT_tdstListOfDNMLights_ SECT_tdstListOfDNMLights_;
typedef struct tdstPLA_Hierarchy_ tdstPLA_Hierarchy_;
typedef struct tdstFrame3d_ tdstFrame3d_;
typedef struct LST2_tdstAnchorTotdxHandleToSubAnimInUseDyn LST2_tdstAnchorTotdxHandleToSubAnimInUseDyn;
typedef struct tdst3dData_ tdst3dData_;
typedef struct tdstStandardGame_ tdstStandardGame_;
typedef struct GMT_tdstGameMaterial_ GMT_tdstGameMaterial_;
typedef struct tdstBrain_ tdstBrain_;
typedef struct GEO_tdstParallelBox_ GEO_tdstParallelBox_;
typedef struct tdstAChannel_ tdstAChannel_;
typedef struct DNM_stMecReport DNM_stMecReport;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstStaticLightsOpt LST2_tdstAnchorToSECT_tdxHandleOfElementLstStaticLightsOpt;
typedef struct SECT_tdstListOfStaticLights_ SECT_tdstListOfStaticLights_;
typedef struct GMT_tdstCollideMaterial_ GMT_tdstCollideMaterial_;
typedef struct stMorphData stMorphData;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstSoundInteractionOpt LST2_tdstAnchorToSECT_tdxHandleOfElementLstSoundInteractionOpt;
typedef struct SECT_tdstListOfSOSectorsInSoundInteraction_ SECT_tdstListOfSOSectorsInSoundInteraction_;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstGraphicInteractionOpt LST2_tdstAnchorToSECT_tdxHandleOfElementLstGraphicInteractionOpt;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstCollisionInteractionOpt LST2_tdstAnchorToSECT_tdxHandleOfElementLstCollisionInteractionOpt;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstActivityInteractionOpt LST2_tdstAnchorToSECT_tdxHandleOfElementLstActivityInteractionOpt;
typedef struct LST2_tdstAnchorToSCT_tdxHandleOfLstSoundEventOpt LST2_tdstAnchorToSCT_tdxHandleOfLstSoundEventOpt;
typedef union _SND_tduRefEvt _SND_tduRefEvt;
typedef struct SECT_tdstSector_ SECT_tdstSector_;
typedef struct GEO_tdstDoubledIndex_ GEO_tdstDoubledIndex_;
typedef struct LST2_tdstAnchorTotdxHandleToStateOpt LST2_tdstAnchorTotdxHandleToStateOpt;
typedef struct LST2_tdstAnchorTotdxHandleToSubAnimOpt LST2_tdstAnchorTotdxHandleToSubAnimOpt;
typedef struct LST2_tdstAnchorTotdxHandleToObjectsTablesListOpt LST2_tdstAnchorTotdxHandleToObjectsTablesListOpt;
typedef struct tdstFamilyList_ tdstFamilyList_;
typedef struct tdstElement3d_ tdstElement3d_;
typedef struct SECT_tdstListOfSOSectorsInActivityInteraction_ SECT_tdstListOfSOSectorsInActivityInteraction_;
typedef struct LST2_tdstAnchorToCHN_tdxHandleToMorphElementDyn LST2_tdstAnchorToCHN_tdxHandleToMorphElementDyn;
typedef struct tdstMorphChannelList_ tdstMorphChannelList_;
typedef struct SECT_tdstListOfSOSectorsInCollisionInteraction_ SECT_tdstListOfSOSectorsInCollisionInteraction_;
typedef struct tdstEventInTable_ tdstEventInTable_;
typedef struct tdstCouple_ tdstCouple_;
typedef struct tdstEvent_ tdstEvent_;
typedef struct SECT_tdstListOfSOSectorsInGraphicInteraction_ SECT_tdstListOfSOSectorsInGraphicInteraction_;
typedef struct tdstAnim3d_ tdstAnim3d_;
typedef struct SCT_tdstListOfSoundEvent_ SCT_tdstListOfSoundEvent_;
typedef struct LST2_tdstAnchorToCINE_tdxHandleToCineActorDyn LST2_tdstAnchorToCINE_tdxHandleToCineActorDyn;
typedef struct CINE_tdstCine_ CINE_tdstCine_;
typedef struct CINE_tdstChannelLink_ CINE_tdstChannelLink_;
typedef struct tdstLipsSynchValue_ tdstLipsSynchValue_;
typedef struct LST2_tdstAnchorTotdxHandleToFamilyListDyn LST2_tdstAnchorTotdxHandleToFamilyListDyn;
typedef struct LST2_tdstAnchorToCINE_tdxHandleToCineDyn LST2_tdstAnchorToCINE_tdxHandleToCineDyn;

typedef enum anon_enum_00bcf890 {
    DNM_ObsType_Nothing = 0,
    DNM_ObsType_Scenery = 1,
    DNM_ObsType_Mobile = 2,
    DNM_ObsType_DoubleEdge = 4,
    DNM_ObsType_MobileWall = 9,
    DNM_Dummy_For_Align = 2147483647,
} anon_enum_00bcf890;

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

struct GEO_tdstEdge_ {
    short xPoints[2]; /* +0x0 */
    MTH3D_tdstVector_ st_VectorPoints[2]; /* +0x4 */
};

struct DNM_stMecMatCharacteristics {
    float m_xSlide; /* +0x0 */
    float m_xRebound; /* +0x4 */
};

struct DNM_stMecObstacle {
    float m_xRate; /* +0x0 */
    MTH3D_tdstVector_ m_stNorm; /* +0x4 */
    MTH3D_tdstVector_ m_stContact; /* +0x10 */
    GMT_tdstGameMaterial_* hMyMaterial; /* +0x1c */
    GMT_tdstGameMaterial_* hCollidedMaterial; /* +0x20 */
    HIE_tdstSuperObject_* mp_stSupObj; /* +0x24 */
    anon_enum_00bcf890 m_eType; /* +0x28 */
    short m_xMyEntity; /* +0x2c */
    short m_xCollidedEntity; /* +0x2e */
    MTH3D_tdstVector_ m_stTranslation; /* +0x30 */
    MTH3D_tdstVector_ m_stZoneMove; /* +0x3c */
    MTH3D_tdstVector_ m_stZonePosition; /* +0x48 */
    float m_xZoneRadius; /* +0x54 */
    DNM_stMecMatCharacteristics m_stProperties; /* +0x58 */
    DNM_stMecMatCharacteristics m_stMyProperties; /* +0x60 */
};

struct COL_tdstBoundingSphere_ {
    MTH4D_tdstVector_ stCenterPoint; /* +0x0 */
    float xRadius; /* +0x10 */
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

struct DNM_stDynamics {
    DNM_stDynamicsBaseBlock m_tdstDynamicsBaseBlock; /* +0x0 */
    DNM_stDynamicsAdvancedBlock m_tdstDynamicsAdvancedBlock; /* +0x170 */
    DNM_stDynamicsComplexBlock m_tdstDynamicsComplexBlock; /* +0x200 */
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

struct tdstPLA_Deformation_ {
    unsigned int ulNbOfDeformationLinks; /* +0x0 */
    tdstPLA_DeformationLink_* d_stDeformationLinks; /* +0x4 */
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

struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstCharacterDyn {
    SECT_tdstListOfSOCharacters_* hFirstElementDyn; /* +0x0 */
    SECT_tdstListOfSOCharacters_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
};

struct tdstPLA_DeformationLink_ {
    unsigned short wChannel1; /* +0x0 */
    unsigned short wBorder1; /* +0x2 */
    unsigned short wChannel2; /* +0x4 */
    unsigned short wBorder2; /* +0x6 */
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

struct SECT_tdstListOfSOCharacters_ {
    HIE_tdstSuperObject_* hPointerOfCharacter; /* +0x0 */
    SECT_tdstListOfSOCharacters_* hNextBrotherDyn; /* +0x4 */
    SECT_tdstListOfSOCharacters_* hPrevBrotherDyn; /* +0x8 */
    LST2_tdstAnchorToSECT_tdxHandleOfElementLstCharacterDyn* hFatherDyn; /* +0xc */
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

struct GMT_tdstGameMaterial_ {
    int hSoundMaterial; /* +0x0 */
    GMT_tdstCollideMaterial_* hCollideMaterial; /* +0x4 */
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

struct DNM_stMecReport {
    unsigned int m_ulCurrSurfaceState; /* +0x0 */
    DNM_stMecObstacle m_stObstacle; /* +0x4 */
    DNM_stMecObstacle m_stGround; /* +0x6c */
    DNM_stMecObstacle m_stWall; /* +0xd4 */
    DNM_stMecObstacle m_stCharacter; /* +0x13c */
    DNM_stMecObstacle m_stWater; /* +0x1a4 */
    DNM_stMecObstacle m_stCeil; /* +0x20c */
};

struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstStaticLightsOpt {
    SECT_tdstListOfStaticLights_* hFirstElementOpt; /* +0x0 */
    int lNumberOfElementsOpt; /* +0x4 */
};

struct SECT_tdstListOfStaticLights_ {
    GLI_tdstLight_* hStaticLights; /* +0x0 */
};

struct GMT_tdstCollideMaterial_ {
    short wTypeOfZone; /* +0x0 */
    unsigned short xIdentifier; /* +0x2 */
    MTH3D_tdstVector_ stDirection; /* +0x4 */
    float xCoeff; /* +0x10 */
    unsigned short wTypeForAi; /* +0x14 */
};

struct stMorphData {
    unsigned short uwChannelNumber; /* +0x0 */
    unsigned short uwFrameNumber; /* +0x2 */
    unsigned char ucNbTarget; /* +0x4 */
    unsigned char ucAlign[3]; /* +0x5 */
    short a_xIndexTargetMT[10]; /* +0x8 */
    unsigned char a_ucMorphingAmountMT[10]; /* +0x1c */
};

struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstSoundInteractionOpt {
    SECT_tdstListOfSOSectorsInSoundInteraction_* hFirstElementOpt; /* +0x0 */
    int lNumberOfElementsOpt; /* +0x4 */
};

struct SECT_tdstListOfSOSectorsInSoundInteraction_ {
    HIE_tdstSuperObject_* hPointerOfSectorSO; /* +0x0 */
    int lVolume; /* +0x4 */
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

struct GEO_tdstDoubledIndex_ {
    short a2_xIndex[2]; /* +0x0 */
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

struct tdstElement3d_ {
    unsigned short wElement : 15; /* bit 0, byte +0x0 */
    unsigned short bf1ActiveStatus : 1; /* bit 15, byte +0x0 */
    unsigned char ucChannelNumber; /* +0x2 */
    unsigned char eTypeOfElement; /* +0x3 */
    unsigned char ucTransparency; /* +0x4 */
    unsigned char ucAnimLevel; /* +0x5 */
};

struct SECT_tdstListOfSOSectorsInActivityInteraction_ {
    HIE_tdstSuperObject_* hPointerOfSectorSO; /* +0x0 */
};

struct LST2_tdstAnchorToCHN_tdxHandleToMorphElementDyn {
    tdstMorphChannelList_* hFirstElementDyn; /* +0x0 */
    tdstMorphChannelList_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
};

struct tdstMorphChannelList_ {
    tdstMorphChannelList_* hNextBrotherDyn; /* +0x0 */
    tdstMorphChannelList_* hPrevBrotherDyn; /* +0x4 */
    LST2_tdstAnchorToCHN_tdxHandleToMorphElementDyn* hFatherDyn; /* +0x8 */
    unsigned short uwChannelNumber; /* +0xc */
    short MorphListIndex; /* +0xe */
};

struct SECT_tdstListOfSOSectorsInCollisionInteraction_ {
    HIE_tdstSuperObject_* hPointerOfSectorSO; /* +0x0 */
};

struct tdstEventInTable_ {
    int p_xEvent; /* +0x0 */
    unsigned char ucTypeOfEvent; /* +0x4 */
    unsigned char ucPriority; /* +0x5 */
    unsigned char ucFirstCall; /* +0x6 */
    unsigned char ucPeriod; /* +0x7 */
    unsigned int u32SemaphoreId; /* +0x8 */
};

struct tdstCouple_ {
    unsigned short wChild; /* +0x0 */
    unsigned short wFather; /* +0x2 */
};

struct tdstEvent_ {
    tdstEventInTable_* p_stfEventInTBL; /* +0x0 */
    unsigned short usEventNumberInTBL; /* +0x4 */
    unsigned short uwFrameNumber; /* +0x6 */
    unsigned short uwChannelNumber; /* +0x8 */
    unsigned short uwIsLocalized; /* +0xa */
};

struct SECT_tdstListOfSOSectorsInGraphicInteraction_ {
    short wLevelOfDetail; /* +0x0 */
    char cDisplayMode; /* +0x2 */
    HIE_tdstSuperObject_* hPointerOfSectorSO; /* +0x4 */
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

struct SCT_tdstListOfSoundEvent_ {
    HIE_tdstSuperObject_* hPointerOfSectorSO; /* +0x0 */
    _SND_tduRefEvt uSoundEvent; /* +0x4 */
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

struct tdstLipsSynchValue_ {
    char cCode; /* +0x0 */
    float xX; /* +0x4 */
    float xY; /* +0x8 */
    float xZ; /* +0xc */
};

struct LST2_tdstAnchorTotdxHandleToFamilyListDyn {
    tdstFamilyList_* hFirstElementDyn; /* +0x0 */
    tdstFamilyList_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
};

struct LST2_tdstAnchorToCINE_tdxHandleToCineDyn {
    CINE_tdstCine_* hFirstElementDyn; /* +0x0 */
    CINE_tdstCine_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
};

typedef struct COL_tdstCollisionCase_ {
    float xCollisionTime; /* +0x0 */
    MTH3D_tdstVector_ stCollisionNormal; /* +0x4 */
    MTH3D_tdstVector_ stCollisionPoint; /* +0x10 */
    GMT_tdstGameMaterial_* hDynamicMaterial; /* +0x1c */
    GMT_tdstGameMaterial_* hStaticMaterial; /* +0x20 */
    int p_vParameter1; /* +0x24 */
    int sParameter2; /* +0x28 */
    short xDynamicGeomEntity; /* +0x2c */
    short xStaticGeomEntity; /* +0x2e */
    MTH3D_tdstVector_ stTranslation; /* +0x30 */
    MTH3D_tdstVector_ stMovement; /* +0x3c */
    MTH3D_tdstVector_ stEndPosition; /* +0x48 */
    float xSphereRadius; /* +0x54 */
    float m_xSlide1; /* +0x58 */
    float m_xRebound1; /* +0x5c */
    float m_xSlide2; /* +0x60 */
    float m_xRebound2; /* +0x64 */
} COL_tdstCollisionCase_;

extern COL_tdstCollisionCase_ COL_g_stCollisionCase[75];

/* Rayman 2 MECCol.c: the obstacle array is the collision case table. */
DNM_stMecObstacle* g_a_stObstacle = (DNM_stMecObstacle*)COL_g_stCollisionCase;
float g_xZWater;
int lZWaterValidity;
unsigned char MEC_bSoftActorCollision = 1;
int g_NbTrameSinceLastCanFall;
MTH3D_tdstVector_ g_stPersoMoveForCollision;
DNM_stMecReport g_stReport;

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void MEC_fn_vCollideBaseMechanic(DNM_stDynamics* p_stDynamic, HIE_tdstSuperObject_* hSupObj, int lObstacle, DNM_stMecObstacle* a_stObstacle, float xDT);
void MEC_fn_vCrashAnalysis(DNM_stDynamics* p_stDynamic, int lObstacle, DNM_stMecObstacle* p_stObstacle);
void MEC_fn_vEdgeAnalysis(DNM_stDynamics* p_stDynamic, int lObstacle, DNM_stMecObstacle* p_stObstacle, DNM_stMecObstacle* p_stGround);
unsigned char MEC_fn_vComputeAdjustVector(MTH3D_tdstVector_* p_stAdjustVector, DNM_stDynamics* p_stDynamic, int lObstacle, DNM_stMecObstacle* p_stObstacle, int lObstacleMin);
void MEC_fn_vFillCollisionReport(DNM_stDynamics* p_stDynamic);
void MEC_fn_vReportCollision(DNM_stDynamics* p_stDynamic, HIE_tdstSuperObject_* hSupObj, int lNbObstacle, DNM_stMecObstacle* a_stObstacle, int lObstacle);
void MEC_fn_vReportCollideActor(HIE_tdstSuperObject_* hCollideSupObj, DNM_stMecObstacle* p_stCollideObstacle);

int MEC_fn_bCeilObstacle(DNM_stDynamics* p_stDynamic, DNM_stMecObstacle* p_stObstacle);
int MEC_fn_bGroundNormal(DNM_stDynamics* p_stDynamic, MTH3D_tdstVector_* p_stNormal);
unsigned char MEC_fn_bWallNormal(DNM_stDynamics* p_stDynamic, MTH3D_tdstVector_* p_stNormal);
unsigned char MEC_fn_bCanCrashActor(DNM_stMecObstacle* p_stCollideObstacle);

void MEC_fn_vReportCollideActor(HIE_tdstSuperObject_* hCollideSupObj, DNM_stMecObstacle* p_stCollideObstacle);

inline unsigned char MEC_fn_bIsEntity7or8(short xEntity)
{
    int bResult = 1;
    if ((unsigned int)(xEntity - 7) > 1)
        bResult = 0;
    return bResult;
}

inline unsigned char MEC_fn_bIsEdgeEntity(short xEntity)
{
    return xEntity == 7 || xEntity == 8;
}

inline unsigned char MEC_fn_bMaterialHasType(GMT_tdstGameMaterial_* hMaterial, unsigned short uwType)
{
    GMT_tdstCollideMaterial_* hCollideMaterial = hMaterial->hCollideMaterial;
    return (hCollideMaterial != (GMT_tdstCollideMaterial_*)-1) && ((hCollideMaterial->xIdentifier & uwType) == uwType);
}

inline unsigned char MEC_fn_bMaterialsHaveType(DNM_stMecObstacle* p_stObstacle, unsigned short uwType)
{
    int bResult = MEC_fn_bMaterialHasType(p_stObstacle->hCollidedMaterial, uwType) != 0;
    if (bResult)
        bResult = MEC_fn_bMaterialHasType(p_stObstacle->hMyMaterial, uwType) != 0;
    return bResult;
}

HIE_tdstSuperObject_* MEC_fn_hGetFatherActor(HIE_tdstSuperObject_* hSupObj);
DNM_stDynamics* fn_p_stDynamGetDynamicsSO(HIE_tdstSuperObject_* hSupObj);

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\MEC\MECCol.c lines 256–285 */
/* addr: 0x0030e880  size: 228 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 256
 *   +0x0014 -> line 262
 *   +0x0018 -> line 264
 *   +0x0020 -> line 265
 *   +0x0028 -> line 267
 *   +0x0030 -> line 268
 *   +0x0038 -> line 271
 *   +0x0050 -> line 274
 *   +0x0060 -> line 277
 *   +0x0064 -> line 278
 *   +0x0068 -> line 279
 *   +0x0078 -> line 280
 *   +0x007c -> line 279
 *   +0x0090 -> line 280
 *   +0x00a4 -> line 281
 *   +0x00bc -> line 282
 *   +0x00c0 -> line 283
 *   +0x00c8 -> line 284
 *   +0x00d0 -> line 285
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void MEC_fn_vReportCollideActor(HIE_tdstSuperObject_* hCollideSupObj, DNM_stMecObstacle* p_stCollideObstacle)
{
    HIE_tdstSuperObject_* hSupObj;
    union { MTH3D_tdstVector_ v; int i[3]; } stVector;
    DNM_stObstacle* p_stObstacle;
    DNM_stDynamics* p_stDynamic;

    hSupObj = p_stCollideObstacle->mp_stSupObj;

    if (hSupObj)
    {
        hSupObj = MEC_fn_hGetFatherActor(hSupObj);

        p_stDynamic = fn_p_stDynamGetDynamicsSO(hSupObj);
        if (p_stDynamic)
        {
            if ((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x4000) ? 1 : 0)
            {
                p_stDynamic->m_tdstDynamicsBaseBlock.m_pstReport->m_ulCurrSurfaceState |= 0x80;

                p_stObstacle = &p_stDynamic->m_tdstDynamicsBaseBlock.m_pstReport->m_stCharacter;
                p_stObstacle->m_xRate = 0.0f;
                stVector.v.xX = -p_stCollideObstacle->m_stNorm.xX; stVector.v.xY = -p_stCollideObstacle->m_stNorm.xY; stVector.v.xZ = -p_stCollideObstacle->m_stNorm.xZ;
                *(int*)&p_stObstacle->m_stNorm.xX = stVector.i[0]; *(int*)&p_stObstacle->m_stNorm.xY = stVector.i[1]; *(int*)&p_stObstacle->m_stNorm.xZ = stVector.i[2];
                *(int*)&p_stObstacle->m_stContact.xX = *(int*)&p_stCollideObstacle->m_stContact.xX; *(int*)&p_stObstacle->m_stContact.xY = *(int*)&p_stCollideObstacle->m_stContact.xY; *(int*)&p_stObstacle->m_stContact.xZ = *(int*)&p_stCollideObstacle->m_stContact.xZ;
                p_stObstacle->mp_stSupObj = hCollideSupObj;
                p_stObstacle->hCollidedMaterial = p_stCollideObstacle->hMyMaterial;
                p_stObstacle->hMyMaterial = p_stCollideObstacle->hCollidedMaterial;
            }
        }
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\MEC\MECCol.c lines 298–494 */
/* addr: 0x0030e2e0  size: 1432 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 298
 *   +0x0004 -> line 325
 *   +0x0008 -> line 298
 *   +0x0014 -> line 318
 *   +0x0018 -> line 298
 *   +0x001c -> line 319
 *   +0x0020 -> line 298
 *   +0x0024 -> line 311
 *   +0x0028 -> line 298
 *   +0x0040 -> line 327
 *   +0x0044 -> line 298
 *   +0x004c -> line 325
 *   +0x0060 -> line 305
 *   +0x0064 -> line 307
 *   +0x0068 -> line 308
 *   +0x006c -> line 309
 *   +0x0070 -> line 310
 *   +0x0074 -> line 312
 *   +0x0078 -> line 314
 *   +0x007c -> line 315
 *   +0x0080 -> line 316
 *   +0x0084 -> line 327
 *   +0x008c -> line 329
 *   +0x0094 -> line 331
 *   +0x00a8 -> line 335
 *   +0x00c8 -> line 338
 *   +0x00d0 -> line 337
 *   +0x00d4 -> line 338
 *   +0x00e0 -> line 343
 *   +0x00e4 -> line 338
 *   +0x00e8 -> line 343
 *   +0x00f0 -> line 345
 *   +0x0104 -> line 346
 *   +0x010c -> line 347
 *   +0x0110 -> line 348
 *   +0x0118 -> line 349
 *   +0x012c -> line 351
 *   +0x013c -> line 352
 *   +0x0140 -> line 357
 *   +0x0160 -> line 363
 *   +0x0168 -> line 365
 *   +0x0178 -> line 366
 *   +0x017c -> line 368
 *   +0x0188 -> line 369
 *   +0x0198 -> line 371
 *   +0x01a8 -> line 372
 *   +0x01ac -> line 374
 *   +0x01b0 -> line 377
 *   +0x021c -> line 391
 *   +0x0228 -> line 393
 *   +0x0238 -> line 395
 *   +0x023c -> line 394
 *   +0x0240 -> line 396
 *   +0x0248 -> line 397
 *   +0x0258 -> line 399
 *   +0x0268 -> line 402
 *   +0x0270 -> line 407
 *   +0x0294 -> line 409
 *   +0x02a8 -> line 411
 *   +0x02d0 -> line 416
 *   +0x02e4 -> line 417
 *   +0x02e8 -> line 421
 *   +0x02f4 -> line 423
 *   +0x0304 -> line 424
 *   +0x030c -> line 425
 *   +0x0310 -> line 426
 *   +0x0318 -> line 427
 *   +0x032c -> line 429
 *   +0x033c -> line 432
 *   +0x0348 -> line 434
 *   +0x035c -> line 437
 *   +0x0368 -> line 439
 *   +0x0378 -> line 440
 *   +0x0380 -> line 441
 *   +0x0384 -> line 442
 *   +0x0390 -> line 443
 *   +0x03a4 -> line 445
 *   +0x03b4 -> line 448
 *   +0x03c0 -> line 452
 *   +0x03cc -> line 454
 *   +0x03dc -> line 455
 *   +0x03e4 -> line 456
 *   +0x03e8 -> line 457
 *   +0x03f0 -> line 458
 *   +0x0404 -> line 460
 *   +0x0414 -> line 465
 *   +0x0420 -> line 466
 *   +0x042c -> line 468
 *   +0x0450 -> line 470
 *   +0x0458 -> line 473
 *   +0x045c -> line 472
 *   +0x0464 -> line 473
 *   +0x046c -> line 472
 *   +0x0474 -> line 473
 *   +0x047c -> line 476
 *   +0x0488 -> line 477
 *   +0x0498 -> line 479
 *   +0x04a4 -> line 482
 *   +0x04a8 -> line 481
 *   +0x04b8 -> line 482
 *   +0x04f0 -> line 485
 *   +0x04fc -> line 488
 *   +0x0500 -> line 487
 *   +0x0510 -> line 488
 *   +0x0548 -> line 491
 *   +0x0554 -> line 492
 *   +0x0564 -> line 494
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void MEC_fn_vReportCollision(DNM_stDynamics* p_stDynamic, HIE_tdstSuperObject_* hSupObj, int lNbObstacle, DNM_stMecObstacle* a_stObstacle, int lObstacle)
{
    unsigned char bStop;
    unsigned char bObstacle;
    unsigned char bCeil;
    unsigned char bWall;
    unsigned char bGround;
    unsigned char bActor;
    unsigned char bWater;
    unsigned char bObstacleEdge;
    unsigned char bCeilEdge;
    unsigned char bWallEdge;
    unsigned char bGroundEdge;
    unsigned char bActorEdge;
    unsigned char bWaterEdge;
    MTH3D_tdstVector_* p_stNormalVector;
    DNM_stMecObstacle* p_stTmpObstacle;
    int lCounter;
    float xCurrentRate;
    float xRate;
    unsigned char bEdge;

    bStop = 0;
    bObstacle = 0;
    bCeil = 0;
    bWall = 0;
    bGround = 0;
    bWater = 0;
    bObstacleEdge = 0;
    bCeilEdge = 0;
    bWallEdge = 0;
    bGroundEdge = 0;
    bActor = 0;
    bActorEdge = 0;
    bWaterEdge = 0;
    xCurrentRate = 2.0f;

    for (lCounter = 0; (lCounter < lNbObstacle) && !bStop; lCounter++)
    {
        p_stTmpObstacle = a_stObstacle + lCounter;

        if ((unsigned char)(p_stTmpObstacle->m_xCollidedEntity != 99))
        {
            xRate = p_stTmpObstacle->m_xRate;
            if ((lCounter <= lObstacle) || (xCurrentRate == xRate))
            {
                p_stNormalVector = &p_stTmpObstacle->m_stNorm;

                bEdge = MEC_fn_bIsEntity7or8(p_stTmpObstacle->m_xCollidedEntity);
                xCurrentRate = xRate;

                if (!bObstacle)
                {
                    memcpy(&g_stReport.m_stObstacle, p_stTmpObstacle, sizeof(DNM_stMecObstacle));
                    bObstacleEdge = bEdge;
                    bObstacle = 1;
                }
                else if (bObstacleEdge && !bEdge)
                {
                    memcpy(&g_stReport.m_stObstacle, p_stTmpObstacle, sizeof(DNM_stMecObstacle));
                    bObstacleEdge = 0;
                }

                if (((p_stTmpObstacle->m_eType & 2) == 2) || ((p_stTmpObstacle->m_eType & 9) == 9))
                {
                    if (!bActor)
                    {
                        memcpy(&g_stReport.m_stCharacter, p_stTmpObstacle, sizeof(DNM_stMecObstacle));
                        bActorEdge = bEdge;
                        bActor = 1;
                    }
                    else if (bActorEdge && !bEdge)
                    {
                        memcpy(&g_stReport.m_stCharacter, p_stTmpObstacle, sizeof(DNM_stMecObstacle));
                        bActorEdge = 0;
                    }
                }

                if (MEC_fn_bMaterialHasType(p_stTmpObstacle->hCollidedMaterial, 0x4000) && MEC_fn_bMaterialHasType(p_stTmpObstacle->hMyMaterial, 0x4000))
                {
                    if (!bWater)
                    {
                        memcpy(&g_stReport.m_stWater, p_stTmpObstacle, sizeof(DNM_stMecObstacle));
                        bWaterEdge = bEdge;
                        bWater = 1;
                    }
                    else if (bWaterEdge && !bEdge)
                    {
                        memcpy(&g_stReport.m_stWater, p_stTmpObstacle, sizeof(DNM_stMecObstacle));
                        bWaterEdge = 0;
                    }
                }
                else
                {
                    float xDot;
                    float xLimit;
                    float xX = p_stNormalVector->xX;
                    float xY = p_stNormalVector->xY;
                    float xZ = p_stNormalVector->xZ;
                    float xOne = 1.0f;
                    float xZero = 0.0f;
                    MTH_DOT3_TO(xDot, xX, xY, xZ, xZero, xZero, xOne);

                    xLimit = p_stDynamic->m_tdstDynamicsBaseBlock.m_xCosSlope;
                    if (xDot > xLimit)
                    {
                        if (MEC_fn_bMaterialHasType(p_stTmpObstacle->hCollidedMaterial, 1))
                        {
                            p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags = (p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags |= 0x8000000);
                        }

                        if (!bGround)
                        {
                            memcpy(&g_stReport.m_stGround, p_stTmpObstacle, sizeof(DNM_stMecObstacle));
                            bGroundEdge = bEdge;
                            bGround = 1;
                        }
                        else if (bGroundEdge && !bEdge)
                        {
                            memcpy(&g_stReport.m_stGround, p_stTmpObstacle, sizeof(DNM_stMecObstacle));
                            bGroundEdge = 0;
                        }
                    }

                    else
                    {
                        xLimit = -xLimit;
                        if (xDot > xLimit)
                        {
                            if (!bWall)
                            {
                                memcpy(&g_stReport.m_stWall, p_stTmpObstacle, sizeof(DNM_stMecObstacle));
                                bWallEdge = bEdge;
                                bWall = 1;
                            }
                            else if (bWallEdge && !bEdge)
                            {
                                memcpy(&g_stReport.m_stWall, p_stTmpObstacle, sizeof(DNM_stMecObstacle));
                                bWallEdge = 0;
                            }
                        }
                        else
                        {
                            if (!bCeil)
                            {
                                memcpy(&g_stReport.m_stCeil, p_stTmpObstacle, sizeof(DNM_stMecObstacle));
                                bCeilEdge = bEdge;
                                bCeil = 1;
                            }
                            else if (bCeilEdge && !bEdge)
                            {
                                memcpy(&g_stReport.m_stCeil, p_stTmpObstacle, sizeof(DNM_stMecObstacle));
                                bCeilEdge = 0;
                            }
                        }
                    }
                }
            }
            else
            {
                bStop = 1;
            }
        }
    }

    if (bActor)
    {
        g_stReport.m_ulCurrSurfaceState |= 0x10000;
        MEC_fn_vReportCollideActor(hSupObj, &g_stReport.m_stCharacter);
    }
    if (bWater)
    {
        g_stReport.m_ulCurrSurfaceState |= 0x40;
    }
    if (bGround)
    {
        g_stReport.m_ulCurrSurfaceState |= 0x1;
        if ((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x2) ? 1 : 0)
        {
            ((unsigned int*)&p_stDynamic->m_tdstDynamicsAdvancedBlock.m_stGroundNormal)[0] = ((unsigned int*)&g_stReport.m_stGround.m_stNorm)[0];
            ((unsigned int*)&p_stDynamic->m_tdstDynamicsAdvancedBlock.m_stGroundNormal)[1] = ((unsigned int*)&g_stReport.m_stGround.m_stNorm)[1];
            ((unsigned int*)&p_stDynamic->m_tdstDynamicsAdvancedBlock.m_stGroundNormal)[2] = ((unsigned int*)&g_stReport.m_stGround.m_stNorm)[2];
        }
    }
    if (bWall)
    {
        g_stReport.m_ulCurrSurfaceState |= 0x4;
        if ((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x2) ? 1 : 0)
        {
            ((unsigned int*)&p_stDynamic->m_tdstDynamicsAdvancedBlock.m_stWallNormal)[0] = ((unsigned int*)&g_stReport.m_stWall.m_stNorm)[0];
            ((unsigned int*)&p_stDynamic->m_tdstDynamicsAdvancedBlock.m_stWallNormal)[1] = ((unsigned int*)&g_stReport.m_stWall.m_stNorm)[1];
            ((unsigned int*)&p_stDynamic->m_tdstDynamicsAdvancedBlock.m_stWallNormal)[2] = ((unsigned int*)&g_stReport.m_stWall.m_stNorm)[2];
        }
    }
    if (bCeil)
    {
        g_stReport.m_ulCurrSurfaceState |= 0x10;
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\MEC\MECCol.c lines 505–545 */
/* addr: 0x0030e180  size: 352 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 505
 *   +0x0004 -> line 508
 *   +0x0008 -> line 505
 *   +0x0010 -> line 508
 *   +0x0024 -> line 509
 *   +0x0030 -> line 511
 *   +0x0034 -> line 513
 *   +0x0048 -> line 515
 *   +0x0060 -> line 517
 *   +0x0064 -> line 518
 *   +0x0074 -> line 517
 *   +0x0078 -> line 518
 *   +0x0080 -> line 521
 *   +0x0094 -> line 523
 *   +0x0098 -> line 524
 *   +0x00a8 -> line 523
 *   +0x00ac -> line 524
 *   +0x00b4 -> line 527
 *   +0x00c8 -> line 529
 *   +0x00cc -> line 530
 *   +0x00dc -> line 529
 *   +0x00e0 -> line 530
 *   +0x00e8 -> line 533
 *   +0x00fc -> line 535
 *   +0x0100 -> line 536
 *   +0x0110 -> line 535
 *   +0x0114 -> line 536
 *   +0x011c -> line 539
 *   +0x0130 -> line 541
 *   +0x0134 -> line 542
 *   +0x0144 -> line 541
 *   +0x0148 -> line 542
 *   +0x0150 -> line 545
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void MEC_fn_vFillCollisionReport(DNM_stDynamics* p_stDynamic)
{
    DNM_stReport* p_stReport;

    if ((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x4000) ? 1 : 0)
    if (g_stReport.m_ulCurrSurfaceState)
    {
        p_stReport = p_stDynamic->m_tdstDynamicsBaseBlock.m_pstReport;

        memcpy(&p_stReport->m_stObstacle, &g_stReport.m_stObstacle, sizeof(DNM_stObstacle));

        if (g_stReport.m_ulCurrSurfaceState & 0x10000)
        {
            p_stReport->m_ulCurrSurfaceState |= 0x10000;
            memcpy(&p_stReport->m_stCharacter, &g_stReport.m_stCharacter, sizeof(DNM_stObstacle));
        }

        if (g_stReport.m_ulCurrSurfaceState & 0x40)
        {
            p_stReport->m_ulCurrSurfaceState |= 0x40;
            memcpy(&p_stReport->m_stWater, &g_stReport.m_stWater, sizeof(DNM_stObstacle));
        }

        if (g_stReport.m_ulCurrSurfaceState & 0x1)
        {
            p_stReport->m_ulCurrSurfaceState |= 0x1;
            memcpy(&p_stReport->m_stGround, &g_stReport.m_stGround, sizeof(DNM_stObstacle));
        }

        if (g_stReport.m_ulCurrSurfaceState & 0x4)
        {
            p_stReport->m_ulCurrSurfaceState |= 0x4;
            memcpy(&p_stReport->m_stWall, &g_stReport.m_stWall, sizeof(DNM_stObstacle));
        }

        if (g_stReport.m_ulCurrSurfaceState & 0x10)
        {
            p_stReport->m_ulCurrSurfaceState |= 0x10;
            memcpy(&p_stReport->m_stCeil, &g_stReport.m_stCeil, sizeof(DNM_stObstacle));
        }
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\MEC\MECCol.c lines 799–919 */
/* addr: 0x0030da60  size: 1824 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 799
 *   +0x0004 -> line 821
 *   +0x0008 -> line 799
 *   +0x000c -> line 821
 *   +0x0010 -> line 799
 *   +0x0028 -> line 802
 *   +0x002c -> line 799
 *   +0x0048 -> line 819
 *   +0x0054 -> line 807
 *   +0x005c -> line 821
 *   +0x0064 -> line 823
 *   +0x006c -> line 824
 *   +0x00f4 -> line 825
 *   +0x00fc -> line 826
 *   +0x0118 -> line 828
 *   +0x0128 -> line 830
 *   +0x012c -> line 832
 *   +0x0138 -> line 834
 *   +0x0140 -> line 836
 *   +0x0150 -> line 841
 *   +0x0154 -> line 842
 *   +0x0160 -> line 844
 *   +0x0168 -> line 845
 *   +0x0180 -> line 846
 *   +0x01b0 -> line 849
 *   +0x01e8 -> line 851
 *   +0x0274 -> line 853
 *   +0x027c -> line 856
 *   +0x0280 -> line 857
 *   +0x0288 -> line 856
 *   +0x028c -> line 858
 *   +0x0290 -> line 856
 *   +0x0294 -> line 858
 *   +0x0298 -> line 857
 *   +0x029c -> line 858
 *   +0x02a0 -> line 856
 *   +0x02b4 -> line 857
 *   +0x02d8 -> line 858
 *   +0x03f0 -> line 859
 *   +0x0408 -> line 861
 *   +0x042c -> line 868
 *   +0x0444 -> line 870
 *   +0x0478 -> line 874
 *   +0x04a8 -> line 875
 *   +0x04b0 -> line 878
 *   +0x04c4 -> line 880
 *   +0x04d0 -> line 883
 *   +0x04d8 -> line 884
 *   +0x04e0 -> line 888
 *   +0x0518 -> line 891
 *   +0x0520 -> line 894
 *   +0x0524 -> line 896
 *   +0x0528 -> line 897
 *   +0x052c -> line 896
 *   +0x0534 -> line 894
 *   +0x0548 -> line 896
 *   +0x0568 -> line 901
 *   +0x0570 -> line 902
 *   +0x0574 -> line 903
 *   +0x0578 -> line 902
 *   +0x057c -> line 904
 *   +0x0598 -> line 905
 *   +0x05a8 -> line 909
 *   +0x05b4 -> line 911
 *   +0x0640 -> line 912
 *   +0x0664 -> line 913
 *   +0x067c -> line 914
 *   +0x06a4 -> line 915
 *   +0x06e0 -> line 918
 *   +0x06e4 -> line 919
 *   +0x06f8 -> line 918
 *   +0x06fc -> line 919
 *   +0x0700 -> line 918
 *   +0x0704 -> line 919
 *   +0x070c -> line 918
 *   +0x0710 -> line 919
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
unsigned char MEC_fn_bMainActor(HIE_tdstSuperObject_* hSupObj);

inline float MEC_xColDot3(float _x1, float _x2, float _y1, float _y2, float _z1, float _z2) { float _r; asm { mula.s _x1, _x2 } asm { madda.s _y1, _y2 } asm { madd.s _r, _z1, _z2 } return _r; }
inline float MEC_xColSqr3(float _x, float _y, float _z) { float _r; asm { mula.s _x, _x } asm { madda.s _y, _y } asm { madd.s _r, _z, _z } return _r; }
inline float MEC_xColSqrt(float _x) { float _r; asm { sqrt.s _r, _x } return _r; }
inline float MEC_xColAbs(float _x) { float _r; asm { abs.s _r, _x } return _r; }

inline unsigned char MEC_fn_bColIsNullVectorWithEps(MTH3D_tdstVector_* p_stVector, float xEps)
{
    return (MEC_xColAbs(p_stVector->xX) < xEps) && (MEC_xColAbs(p_stVector->xY) < xEps) && (MEC_xColAbs(p_stVector->xZ) < xEps);
}

inline unsigned char MEC_fn_bColIsNegative(float xValue)
{
    return xValue < 0.0f;
}

inline void MEC_vColNormalizeVector(MTH3D_tdstVector_* _p_stDst, MTH3D_tdstVector_* _p_stSrc)
{
    float _xN = MEC_xColSqrt(MEC_xColSqr3(_p_stSrc->xX, _p_stSrc->xY, _p_stSrc->xZ));
    if (_xN != 0.0f)
    {
        _xN = 1.0f / _xN;
        _p_stDst->xX = _xN * _p_stSrc->xX;
        _p_stDst->xY = _xN * _p_stSrc->xY;
        _p_stDst->xZ = _xN * _p_stSrc->xZ;
    }
    else
    {
        *_p_stDst = *_p_stSrc;
    }
}
#define MEC_M_vColNormalizeVector(_d, _s) MEC_vColNormalizeVector(_d, _s);

#pragma push
#pragma optimization_level 4
unsigned char MEC_fn_vComputeAdjustVector(MTH3D_tdstVector_* p_stAdjustVector, DNM_stDynamics* p_stDynamic, int lObstacle, DNM_stMecObstacle* p_stObstacle, int lObstacleMin)
{
    int lCounter;
    anon_enum_00bcf890 xObstacleType;
    unsigned char bAdjustVector;
    unsigned char bContinue;
    unsigned char bConflict;
    DNM_stMecObstacle* p_stTmpObstacle;
    DNM_stMecObstacle* p_stWaterObstacle;
    MTH3D_tdstVector_ stNormalAdjustVector;
    MTH3D_tdstVector_ stTangentAdjustVector;
    MTH3D_tdstVector_ stVector;
    MTH3D_tdstVector_ stAdjustAxis;
    HIE_tdstSuperObject_* hTmp;
    float xNorm;

    bAdjustVector = 0;
    bConflict = 0;
    p_stAdjustVector->xX = 0.0f; p_stAdjustVector->xY = 0.0f; p_stAdjustVector->xZ = 0.0f;
    p_stWaterObstacle = NULL;
    for (lCounter = 0; lCounter < lObstacle && p_stWaterObstacle == NULL; lCounter++)
    {
        p_stTmpObstacle = p_stObstacle + lCounter;
        if ((unsigned char)(p_stTmpObstacle->m_xCollidedEntity != 99) && MEC_fn_bMaterialsHaveType(p_stTmpObstacle, 0x4000))
            p_stWaterObstacle = p_stTmpObstacle;
    }

    for (xObstacleType = DNM_ObsType_Scenery; xObstacleType <= DNM_ObsType_Mobile; xObstacleType++)
    {
        bContinue = 1;
        for (lCounter = 0; lCounter < lObstacle && bContinue; lCounter++)
        {
            p_stTmpObstacle = p_stObstacle + lCounter;
            if ((p_stTmpObstacle->m_eType & xObstacleType) == xObstacleType)
            {
                hTmp = p_stTmpObstacle->mp_stSupObj;
                while (hTmp != NULL && hTmp->ulTypeOfLinkedObject != 2)
                    hTmp = hTmp->hFatherDyn;
                if (xObstacleType != DNM_ObsType_Mobile || !MEC_bSoftActorCollision || (hTmp != NULL && !MEC_fn_bMainActor(hTmp)))
                {
                if ((lCounter <= lObstacleMin || MEC_fn_bColIsNegative(p_stTmpObstacle->m_xRate)) && (unsigned char)(p_stTmpObstacle->m_xCollidedEntity != 99) && !MEC_fn_bMaterialsHaveType(p_stTmpObstacle, 0x4000))
                {
                    if (bAdjustVector)
                    {
                        *(int*)&stVector = *(int*)&p_stTmpObstacle->m_stTranslation.xX; *(int*)&stVector.xY = *(int*)&p_stTmpObstacle->m_stTranslation.xY; *(int*)&stVector.xZ = *(int*)&p_stTmpObstacle->m_stTranslation.xZ;
                        stVector.xX = 0.99f * stVector.xX; stVector.xY = 0.99f * stVector.xY; stVector.xZ = 0.99f * stVector.xZ;
                        if (!MEC_fn_bColIsNullVectorWithEps(p_stAdjustVector, 0.001f))
                            MEC_M_vColNormalizeVector(&stAdjustAxis, p_stAdjustVector)
                        else
                        {
 *(int*)&stAdjustAxis.xX = *(int*)&p_stAdjustVector->xX; *(int*)&stAdjustAxis.xY = *(int*)&p_stAdjustVector->xY; *(int*)&stAdjustAxis.xZ = *(int*)&p_stAdjustVector->xZ;
}
                        xNorm = MEC_xColDot3(stAdjustAxis.xX, stVector.xX, stAdjustAxis.xY, stVector.xY, stAdjustAxis.xZ, stVector.xZ);
                        if (xNorm > 0.0f)
                        {
                            if (xNorm < MEC_xColSqrt(MEC_xColSqr3(p_stAdjustVector->xX, p_stAdjustVector->xY, p_stAdjustVector->xZ)))
                            {
                                stNormalAdjustVector.xX = xNorm * stAdjustAxis.xX; stNormalAdjustVector.xY = xNorm * stAdjustAxis.xY; stNormalAdjustVector.xZ = xNorm * stAdjustAxis.xZ;
                                stTangentAdjustVector.xX = stVector.xX - stNormalAdjustVector.xX; stTangentAdjustVector.xY = stVector.xY - stNormalAdjustVector.xY; stTangentAdjustVector.xZ = stVector.xZ - stNormalAdjustVector.xZ;
                                p_stAdjustVector->xX = p_stAdjustVector->xX + stTangentAdjustVector.xX; p_stAdjustVector->xY = p_stAdjustVector->xY + stTangentAdjustVector.xY; p_stAdjustVector->xZ = p_stAdjustVector->xZ + stTangentAdjustVector.xZ;
                            }
                            else
                            {
                                *(int*)&p_stAdjustVector->xX = *(int*)&stVector; *(int*)&p_stAdjustVector->xY = *(int*)&stVector.xY; *(int*)&p_stAdjustVector->xZ = *(int*)&stVector.xZ;
                            }
                        }
                        else
                        {
                            bConflict = 1;
                            if (xObstacleType == DNM_ObsType_Scenery)
                            {
                                stNormalAdjustVector.xX = xNorm * stAdjustAxis.xX; stNormalAdjustVector.xY = xNorm * stAdjustAxis.xY; stNormalAdjustVector.xZ = xNorm * stAdjustAxis.xZ;
                                stTangentAdjustVector.xX = stVector.xX - stNormalAdjustVector.xX; stTangentAdjustVector.xY = stVector.xY - stNormalAdjustVector.xY; stTangentAdjustVector.xZ = stVector.xZ - stNormalAdjustVector.xZ;
                                p_stAdjustVector->xX = p_stAdjustVector->xX + stTangentAdjustVector.xX; p_stAdjustVector->xY = p_stAdjustVector->xY + stTangentAdjustVector.xY; p_stAdjustVector->xZ = p_stAdjustVector->xZ + stTangentAdjustVector.xZ;
                            }
                        }
                    }
                    else
                    {
                        *(int*)&p_stAdjustVector->xX = *(int*)&p_stTmpObstacle->m_stTranslation.xX; *(int*)&p_stAdjustVector->xY = *(int*)&p_stTmpObstacle->m_stTranslation.xY; *(int*)&p_stAdjustVector->xZ = *(int*)&p_stTmpObstacle->m_stTranslation.xZ;
                        bAdjustVector = 1;
                        p_stAdjustVector->xX = 0.99f * p_stAdjustVector->xX;
                        p_stAdjustVector->xY = 0.99f * p_stAdjustVector->xY;
                        p_stAdjustVector->xZ = 0.99f * p_stAdjustVector->xZ;
                    }
                }
                }
                else
                {
                    bContinue = 0;
                }
            }
        }
    }

    if (p_stWaterObstacle != NULL)
    {
        MEC_M_vColNormalizeVector(&stAdjustAxis, &p_stWaterObstacle->m_stNorm)
        xNorm = MEC_xColDot3(stAdjustAxis.xX, p_stAdjustVector->xX, stAdjustAxis.xY, p_stAdjustVector->xY, stAdjustAxis.xZ, p_stAdjustVector->xZ);
        stNormalAdjustVector.xX = (xNorm - 0.01f) * stAdjustAxis.xX; stNormalAdjustVector.xY = (xNorm - 0.01f) * stAdjustAxis.xY; stNormalAdjustVector.xZ = (xNorm - 0.01f) * stAdjustAxis.xZ;
        p_stAdjustVector->xX = p_stAdjustVector->xX - stNormalAdjustVector.xX; p_stAdjustVector->xY = p_stAdjustVector->xY - stNormalAdjustVector.xY; p_stAdjustVector->xZ = p_stAdjustVector->xZ - stNormalAdjustVector.xZ;
        p_stAdjustVector->xX = p_stAdjustVector->xX + p_stWaterObstacle->m_stTranslation.xX; p_stAdjustVector->xY = p_stAdjustVector->xY + p_stWaterObstacle->m_stTranslation.xY; p_stAdjustVector->xZ = p_stAdjustVector->xZ + p_stWaterObstacle->m_stTranslation.xZ;
    }
    return !bConflict;
}
#pragma pop

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\MEC\MECCol.c lines 923–1095 */
/* addr: 0x0030d0c0  size: 2452 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 923
 *   +0x0008 -> line 932
 *   +0x000c -> line 923
 *   +0x0018 -> line 927
 *   +0x001c -> line 923
 *   +0x0044 -> line 929
 *   +0x0048 -> line 932
 *   +0x004c -> line 928
 *   +0x0050 -> line 932
 *   +0x005c -> line 933
 *   +0x006c -> line 935
 *   +0x0074 -> line 939
 *   +0x0080 -> line 941
 *   +0x00a4 -> line 943
 *   +0x00cc -> line 944
 *   +0x00d8 -> line 947
 *   +0x00e0 -> line 949
 *   +0x0100 -> line 952
 *   +0x0108 -> line 953
 *   +0x0110 -> line 958
 *   +0x0138 -> line 962
 *   +0x0150 -> line 968
 *   +0x0154 -> line 974
 *   +0x015c -> line 968
 *   +0x0170 -> line 973
 *   +0x01a8 -> line 974
 *   +0x01e0 -> line 975
 *   +0x0250 -> line 978
 *   +0x025c -> line 983
 *   +0x0278 -> line 987
 *   +0x0288 -> line 989
 *   +0x02b0 -> line 991
 *   +0x02b4 -> line 992
 *   +0x02b8 -> line 991
 *   +0x02bc -> line 992
 *   +0x02c0 -> line 991
 *   +0x02c4 -> line 992
 *   +0x02c8 -> line 991
 *   +0x02d4 -> line 992
 *   +0x02d8 -> line 991
 *   +0x02e0 -> line 992
 *   +0x035c -> line 995
 *   +0x0368 -> line 998
 *   +0x0370 -> line 1002
 *   +0x0384 -> line 1005
 *   +0x0388 -> line 1006
 *   +0x038c -> line 1005
 *   +0x0390 -> line 1006
 *   +0x0394 -> line 1005
 *   +0x0398 -> line 1006
 *   +0x039c -> line 1005
 *   +0x03a8 -> line 1006
 *   +0x03ac -> line 1005
 *   +0x03b4 -> line 1006
 *   +0x0434 -> line 1008
 *   +0x0454 -> line 1010
 *   +0x0478 -> line 1011
 *   +0x0498 -> line 1017
 *   +0x04c0 -> line 1019
 *   +0x04e0 -> line 1023
 *   +0x04e4 -> line 1026
 *   +0x04f0 -> line 1028
 *   +0x0518 -> line 1031
 *   +0x0530 -> line 1032
 *   +0x0534 -> line 1031
 *   +0x0538 -> line 1032
 *   +0x0540 -> line 1031
 *   +0x0548 -> line 1032
 *   +0x0554 -> line 1033
 *   +0x056c -> line 1037
 *   +0x0584 -> line 1038
 *   +0x05a4 -> line 1044
 *   +0x05a8 -> line 1045
 *   +0x05b8 -> line 1047
 *   +0x05c4 -> line 1051
 *   +0x05d0 -> line 1054
 *   +0x05d4 -> line 1056
 *   +0x05d8 -> line 1054
 *   +0x05dc -> line 1056
 *   +0x05e4 -> line 1054
 *   +0x0614 -> line 1056
 *   +0x06ac -> line 1059
 *   +0x071c -> line 1061
 *   +0x0750 -> line 1063
 *   +0x0768 -> line 1069
 *   +0x07c4 -> line 1075
 *   +0x07c8 -> line 1079
 *   +0x07cc -> line 1075
 *   +0x07d8 -> line 1076
 *   +0x07dc -> line 1079
 *   +0x07f0 -> line 1082
 *   +0x07f4 -> line 1085
 *   +0x0800 -> line 1083
 *   +0x0808 -> line 1085
 *   +0x0898 -> line 1087
 *   +0x0908 -> line 1088
 *   +0x0930 -> line 1089
 *   +0x0938 -> line 1091
 *   +0x094c -> line 1092
 *   +0x0964 -> line 1095
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void MEC_fn_vEdgeAnalysis(DNM_stDynamics* p_stDynamic, int lObstacle, DNM_stMecObstacle* p_stObstacle, DNM_stMecObstacle* p_stGround)
{
    float xNorm;
    float R;
    unsigned char bNotGround;
    DNM_stMecObstacle* p_stNotGround;
    DNM_stMecObstacle* p_stTmpObstacle;
    MTH3D_tdstVector_ stContact;
    MTH3D_tdstVector_ stVector1;
    MTH3D_tdstVector_ stEdgeVector;
    int lCounter;
    int lGround;

    p_stNotGround = NULL;
    bNotGround = 0;
    lGround = 0;
    *(int*)&stVector1.xX = 0; *(int*)&stVector1.xY = 0; *(int*)&stVector1.xZ = 0;
    p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags = (p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags &= ~0x40);

    if (p_stGround == NULL)
    {
        for (lCounter = 0, p_stTmpObstacle = p_stObstacle; lCounter < lObstacle && p_stGround == NULL; lCounter++, p_stTmpObstacle++)
        {
            if ((unsigned char)(p_stTmpObstacle->m_xCollidedEntity != 99) && MEC_fn_bGroundNormal(p_stDynamic, &p_stTmpObstacle->m_stNorm))
            {
                if (MEC_fn_bIsEdgeEntity(p_stTmpObstacle->m_xCollidedEntity))
                    p_stGround = p_stTmpObstacle;
                else
                    return;
            }
        }
        if (p_stGround == NULL)
            return;
    }
    else if (!MEC_fn_bIsEdgeEntity(p_stGround->m_xCollidedEntity))
        return;

    if ((unsigned char)((p_stGround->m_eType & DNM_ObsType_DoubleEdge) == DNM_ObsType_DoubleEdge))
        return;

    ((int*)&stContact)[0] = ((int*)&p_stGround->m_stContact)[0]; ((int*)&stContact)[1] = ((int*)&p_stGround->m_stContact)[1]; ((int*)&stContact)[2] = ((int*)&p_stGround->m_stContact)[2];
    stEdgeVector.xX = p_stGround->m_stZonePosition.xX + p_stGround->m_stTranslation.xX;
    stEdgeVector.xY = p_stGround->m_stZonePosition.xY + p_stGround->m_stTranslation.xY;
    stEdgeVector.xZ = p_stGround->m_stZonePosition.xZ + p_stGround->m_stTranslation.xZ;
    stEdgeVector.xX -= stContact.xX;
    stEdgeVector.xY -= stContact.xY;
    stEdgeVector.xZ -= stContact.xZ;
    MEC_M_vColNormalizeVector(&stEdgeVector, &stEdgeVector)

    for (lCounter = 0; lCounter < lObstacle; lCounter++, p_stObstacle++)
    {
        if (p_stObstacle != p_stGround && (unsigned char)(p_stObstacle->m_xCollidedEntity != 99))
        {
            MTH3D_tdstVector_ stDiff;
            if (MEC_fn_bGroundNormal(p_stDynamic, &p_stObstacle->m_stNorm))
            {
                if (MEC_fn_bIsEdgeEntity(p_stObstacle->m_xCollidedEntity))
                {
                    stDiff.xX = stContact.xX - p_stObstacle->m_stContact.xX;
                    stDiff.xY = stContact.xY - p_stObstacle->m_stContact.xY;
                    stDiff.xZ = stContact.xZ - p_stObstacle->m_stContact.xZ;
                    if (MEC_fn_bColIsNullVectorWithEps(&stDiff, 0.001f))
                        lGround++;
                }
                else
                    return;
            }
            else if ((unsigned char)(p_stObstacle->m_xCollidedEntity == 8))
            {
                stDiff.xX = stContact.xX - p_stObstacle->m_stContact.xX;
                stDiff.xY = stContact.xY - p_stObstacle->m_stContact.xY;
                stDiff.xZ = stContact.xZ - p_stObstacle->m_stContact.xZ;
                if (MEC_fn_bColIsNullVectorWithEps(&stDiff, 0.001f))
                {
                    if (p_stDynamic->m_tdstDynamicsAdvancedBlock.m_xPreviousSlide > 0.5f)
                    {
                        xNorm = MEC_xColDot3(p_stGround->m_stNorm.xX, p_stObstacle->m_stNorm.xX, p_stGround->m_stNorm.xY, p_stObstacle->m_stNorm.xY, p_stGround->m_stNorm.xZ, p_stObstacle->m_stNorm.xZ);
                        if (xNorm > 0.707f)
                            return;
                    }
                    xNorm = MEC_xColDot3(p_stObstacle->m_stNorm.xX, stEdgeVector.xX, p_stObstacle->m_stNorm.xY, stEdgeVector.xY, p_stObstacle->m_stNorm.xZ, stEdgeVector.xZ);
                    if (p_stNotGround == NULL && xNorm > 0.0f)
                    {
                        p_stNotGround = p_stObstacle;
                        bNotGround = 1;
                    }
                }
            }
            else if (MEC_fn_bWallNormal(p_stDynamic, &p_stObstacle->m_stNorm) && !(unsigned char)(p_stObstacle->m_xCollidedEntity == 7))
            {
                stDiff.xX = stContact.xX - p_stObstacle->m_stContact.xX;
                stDiff.xY = stContact.xY - p_stObstacle->m_stContact.xY;
                stDiff.xZ = stContact.xZ - p_stObstacle->m_stContact.xZ;
                xNorm = MEC_xColDot3(p_stGround->m_stNorm.xX, stDiff.xX, p_stGround->m_stNorm.xY, stDiff.xY, p_stGround->m_stNorm.xZ, stDiff.xZ);
                if (xNorm < 0.0f)
                {
                    xNorm = MEC_xColDot3(p_stObstacle->m_stNorm.xX, stDiff.xX, p_stObstacle->m_stNorm.xY, stDiff.xY, p_stObstacle->m_stNorm.xZ, stDiff.xZ);
                    if (xNorm < -0.001f)
                        return;
                }
            }
        }
    }

    if (lGround >= 2)
        return;

    if (bNotGround)
    {
        stVector1.xX = p_stGround->m_stNorm.xX + p_stNotGround->m_stNorm.xX;
        stVector1.xY = p_stGround->m_stNorm.xY + p_stNotGround->m_stNorm.xY;
        stVector1.xZ = p_stGround->m_stNorm.xZ + p_stNotGround->m_stNorm.xZ;
        if (!MEC_fn_bColIsNullVectorWithEps(&stVector1, 0.001f))
        {
            MEC_M_vColNormalizeVector(&stVector1, &stVector1)
            xNorm = MEC_xColDot3(stEdgeVector.xX, stVector1.xX, stEdgeVector.xY, stVector1.xY, stEdgeVector.xZ, stVector1.xZ);
            if (xNorm < 0.0f)
                return;
        }
    }

    if (stEdgeVector.xZ < 0.9848f && !((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x100) ? 1 : 0) && (bNotGround || g_NbTrameSinceLastCanFall < 10))
    {
        p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags = (p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags |= 0x40);
        g_NbTrameSinceLastCanFall = 0;
        if ((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x4) ? 1 : 0)
        {
            R = p_stGround->m_xZoneRadius;
            stEdgeVector.xZ = 0.0f;
            if (!MEC_fn_bColIsNullVectorWithEps(&stEdgeVector, 0.001f))
            {
                MEC_M_vColNormalizeVector(&stEdgeVector, &stEdgeVector)
                stEdgeVector.xX = R * stEdgeVector.xX;
                stEdgeVector.xY = R * stEdgeVector.xY;
                stEdgeVector.xZ = R * stEdgeVector.xZ;
            }
            else
            {
                stEdgeVector.xX = 0.0f; stEdgeVector.xY = 0.0f; stEdgeVector.xZ = 0.0f;
            }
            ((int*)&p_stDynamic->m_tdstDynamicsComplexBlock.m_stFallTranslation)[0] = ((int*)&stEdgeVector)[0]; ((int*)&p_stDynamic->m_tdstDynamicsComplexBlock.m_stFallTranslation)[1] = ((int*)&stEdgeVector)[1]; ((int*)&p_stDynamic->m_tdstDynamicsComplexBlock.m_stFallTranslation)[2] = ((int*)&stEdgeVector)[2];
        }
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\MEC\MECCol.c lines 1105–1144 */
/* addr: 0x0030cf70  size: 336 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 1105
 *   +0x0004 -> line 1112
 *   +0x0008 -> line 1105
 *   +0x000c -> line 1112
 *   +0x0010 -> line 1105
 *   +0x0028 -> line 1115
 *   +0x002c -> line 1105
 *   +0x0030 -> line 1110
 *   +0x0034 -> line 1105
 *   +0x0038 -> line 1114
 *   +0x003c -> line 1112
 *   +0x0040 -> line 1111
 *   +0x0044 -> line 1115
 *   +0x0048 -> line 1112
 *   +0x0050 -> line 1115
 *   +0x0058 -> line 1117
 *   +0x006c -> line 1119
 *   +0x0088 -> line 1120
 *   +0x0090 -> line 1122
 *   +0x00ac -> line 1123
 *   +0x00b0 -> line 1126
 *   +0x00c0 -> line 1128
 *   +0x00d0 -> line 1129
 *   +0x00d8 -> line 1131
 *   +0x0118 -> line 1143
 *   +0x012c -> line 1144
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void MEC_fn_vCrashAnalysis(DNM_stDynamics* p_stDynamic, int lObstacle, DNM_stMecObstacle* p_stObstacle)
{
    int lCounter = 0;
    DNM_stMecObstacle* p_stTmpObstacle = p_stObstacle;
    DNM_stMecObstacle* p_stGroundObstacle = NULL;
    DNM_stMecObstacle* p_stCeilObstacle = NULL;

    p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags = (p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags &= 0xFFF7FFFF);

    for (lCounter = 0; lCounter < lObstacle; lCounter++)
    {
        if ((unsigned char)(p_stTmpObstacle->m_xCollidedEntity != 99))
        {
            if (p_stGroundObstacle == NULL)
            {
                if (MEC_fn_bGroundNormal(p_stDynamic, &p_stTmpObstacle->m_stNorm))
                {
                    p_stGroundObstacle = p_stTmpObstacle;
                }
            }
            if (p_stCeilObstacle == NULL)
            {
                if (MEC_fn_bCeilObstacle(p_stDynamic, p_stTmpObstacle))
                {
                    p_stCeilObstacle = p_stTmpObstacle;
                }
            }
        }
        p_stTmpObstacle++;
    }

    if (!p_stCeilObstacle || !p_stGroundObstacle)
        return;

    if (((p_stGroundObstacle->m_eType & 2) && MEC_fn_bCanCrashActor(p_stGroundObstacle))
        || ((p_stCeilObstacle->m_eType & 2) && MEC_fn_bCanCrashActor(p_stCeilObstacle)))
        p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags = (p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags |= 0x80000);
}

extern int g_lCallCounter;
extern int NoTest;
unsigned char MEC_fn_bCollision(int* p_lObstacle, DNM_stMecObstacle* p_stObstacle, DNM_stDynamics* p_stDynamic, HIE_tdstSuperObject_* p_stSupObj, MAT_tdstTransformation_* p_stStartPosition, MAT_tdstTransformation_* p_stEndPosition, unsigned char bBackFace);
void MEC_fn_vDeleteBaseBackFace(int lObstacle, DNM_stMecObstacle* p_stObstacle, DNM_stDynamics* p_stDynamic);
void MEC_fn_vDeleteNullTranslationObstacle(int lObstacle, DNM_stMecObstacle* a_stObstacle);
unsigned char fn_ucCollSetGetCollComputeFrequencySO(HIE_tdstSuperObject_* hSuperObj);
void MTH4D_fn_vCopy3DTo4DVector(MTH4D_tdstVector_* p_stDestination, MTH3D_tdstVector_* p_stSource);
void MEC_fn_vGroundObstacleManagement(DNM_stDynamics* p_stDynamic, HIE_tdstSuperObject_* hSupObj, float xDT);
float MEC_fn_xGetSlide(DNM_stDynamics* p_stDynamic, DNM_stMecObstacle* p_stObstacle);
float MEC_fn_xGetRebound(DNM_stDynamics* p_stDynamic, DNM_stMecObstacle* p_stObstacle);
void MEC_fn_vComputeSpeed(DNM_stDynamics* p_stDynamic, float xDT);
unsigned int fn_ulStandardGameGetCustomBitsSO(HIE_tdstSuperObject_* hSupObj);

inline void MEC_fn_vColBaseObstacleManagement(DNM_stDynamics* p_stDynamic, HIE_tdstSuperObject_* hSupObj, float xDT)
{
    MAT_tdstTransformation_ stInitialMatrix;
    MAT_tdstTransformation_* hCurrentMatrix;
    MAT_tdstTransformation_* hInitialMatrix;
    int lObstacle;

    hCurrentMatrix = &p_stDynamic->m_tdstDynamicsBaseBlock.m_stCurrentMatrix;
    p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags = (p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags |= 0x10);
    if (fn_ucCollSetGetCollComputeFrequencySO(hSupObj) > 1)
    {
        hInitialMatrix = &stInitialMatrix;
        *hInitialMatrix = p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousMatrix;
        if (stInitialMatrix.eType == MAT_eTransform_Identity)
            hInitialMatrix->eType = MAT_eTransform_Translation;
        MTH4D_fn_vCopy3DTo4DVector(&hInitialMatrix->stTransformMatrix.stCol_3, &p_stDynamic->m_tdstDynamicsAdvancedBlock.m_stCollisionTranslation);
    }
    else
        hInitialMatrix = &p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousMatrix;

    if (MEC_fn_bCollision(&lObstacle, g_a_stObstacle, p_stDynamic, hSupObj, hInitialMatrix, hCurrentMatrix, (unsigned char)((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x400000) ? 1 : 0)))
    {
        MEC_fn_vEdgeAnalysis(p_stDynamic, lObstacle, g_a_stObstacle, NULL);
        MEC_fn_vCollideBaseMechanic(p_stDynamic, hSupObj, lObstacle, g_a_stObstacle, xDT);
    }
    else
        p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags = (p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags &= 0xFFFEFFFF);
}

#define MEC_M_bColTypeOfGameMaterial(hGameMat, xTestMask) \
    ((unsigned char)((hGameMat)->hCollideMaterial != (GMT_tdstCollideMaterial_*)-1 && ((hGameMat)->hCollideMaterial->xIdentifier & (xTestMask)) == (xTestMask)))

inline unsigned char MEC_fn_bColIsWater(DNM_stMecObstacle* p_stObstacle)
{
    return MEC_M_bColTypeOfGameMaterial(p_stObstacle->hCollidedMaterial, 0x4000) && MEC_M_bColTypeOfGameMaterial(p_stObstacle->hMyMaterial, 0x4000);
}

inline void MEC_vColSetTranslation(MAT_tdstTransformation_* hMatrix, MTH3D_tdstVector_* p_stTrans)
{
    if (hMatrix->eType == MAT_eTransform_Identity)
        hMatrix->eType = MAT_eTransform_Translation;
    ((int*)&hMatrix->stTransformMatrix.stCol_3)[0] = ((int*)p_stTrans)[0];
    ((int*)&hMatrix->stTransformMatrix.stCol_3)[1] = ((int*)p_stTrans)[1];
    ((int*)&hMatrix->stTransformMatrix.stCol_3)[2] = ((int*)p_stTrans)[2];
    hMatrix->stTransformMatrix.stCol_3.xW = 1.0f;
}

#define MEC_M_vColNormalizeVectorInPlace(_p) \
    { \
        register float xNorm = MEC_xColSqrt(MEC_xColSqr3((_p)->xX, (_p)->xY, (_p)->xZ)); \
        if (xNorm != 0.0f) \
        { \
            xNorm = 1.0f / xNorm; \
            (_p)->xX = xNorm * (_p)->xX; (_p)->xY = xNorm * (_p)->xY; (_p)->xZ = xNorm * (_p)->xZ; \
        } \
    }

inline MTH3D_tdstVector_* MEC_p_stColGetTranslation(MAT_tdstTransformation_* hMatrix)
{
    return (MTH3D_tdstVector_*)&hMatrix->stTransformMatrix.stCol_3;
}

inline float MEC_fn_xGroundLimit(DNM_stDynamics* p_stDynamic)
{
    return p_stDynamic->m_tdstDynamicsBaseBlock.m_xCosSlope;
}

inline float MEC_fn_xWallLimit(DNM_stDynamics* p_stDynamic)
{
    return -p_stDynamic->m_tdstDynamicsBaseBlock.m_xCosSlope;
}

inline float MEC_xColNormVector(MTH3D_tdstVector_* p_stVector)
{
    return MEC_xColSqrt(MEC_xColSqr3(p_stVector->xX, p_stVector->xY, p_stVector->xZ));
}

inline void MEC_vColSetTranslationSub(MAT_tdstTransformation_* hMatrix, MTH3D_tdstVector_* p_stA, MTH3D_tdstVector_* p_stB)
{
    MTH3D_tdstVector_ stTmp;
    stTmp.xX = p_stA->xX - p_stB->xX; stTmp.xY = p_stA->xY - p_stB->xY; stTmp.xZ = p_stA->xZ - p_stB->xZ;
    MEC_vColSetTranslation(hMatrix, &stTmp);
}

inline float MEC_xColMulSubMul(float _xA, float _xB, float _xC, float _xD)
{
    float _xResult;
    asm { mula.s _xA, _xB }
    asm { msub.s _xResult, _xC, _xD }
    return _xResult;
}

#define MEC_M_vColCrossProduct(_d, _a, _b) \
    { \
        MTH3D_tdstVector_ VectTmp; \
        if ((_d) == (_a) || (_d) == (_b)) \
        { \
            VectTmp.xX = MEC_xColMulSubMul((_a)->xY, (_b)->xZ, (_a)->xZ, (_b)->xY); \
            VectTmp.xY = MEC_xColMulSubMul((_a)->xZ, (_b)->xX, (_a)->xX, (_b)->xZ); \
            VectTmp.xZ = MEC_xColMulSubMul((_a)->xX, (_b)->xY, (_a)->xY, (_b)->xX); \
            ((int*)(_d))[0] = ((int*)&VectTmp)[0]; ((int*)(_d))[1] = ((int*)&VectTmp)[1]; ((int*)(_d))[2] = ((int*)&VectTmp)[2]; \
        } \
        else \
        { \
            (_d)->xX = MEC_xColMulSubMul((_a)->xY, (_b)->xZ, (_a)->xZ, (_b)->xY); \
            (_d)->xY = MEC_xColMulSubMul((_a)->xZ, (_b)->xX, (_a)->xX, (_b)->xZ); \
            (_d)->xZ = MEC_xColMulSubMul((_a)->xX, (_b)->xY, (_a)->xY, (_b)->xX); \
        } \
    }

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\MEC\MECCol.c lines 63–466 */
/* addr: 0x0030b810  size: 5980 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 63
 *   +0x0004 -> line 90
 *   +0x0008 -> line 63
 *   +0x0060 -> line 102
 *   +0x0068 -> line 90
 *   +0x006c -> line 106
 *   +0x0074 -> line 104
 *   +0x0078 -> line 102
 *   +0x0080 -> line 104
 *   +0x0084 -> line 106
 *   +0x0088 -> line 105
 *   +0x008c -> line 64
 *   +0x0090 -> line 105
 *   +0x0094 -> line 106
 *   +0x0098 -> line 91
 *   +0x009c -> line 106
 *   +0x00a0 -> line 98
 *   +0x00a4 -> line 106
 *   +0x00b4 -> line 107
 *   +0x00b8 -> line 111
 *   +0x00bc -> line 118
 *   +0x00c0 -> line 114
 *   +0x00c4 -> line 115
 *   +0x00d0 -> line 112
 *   +0x00d4 -> line 107
 *   +0x00dc -> line 118
 *   +0x00e0 -> line 108
 *   +0x00e4 -> line 118
 *   +0x00e8 -> line 120
 *   +0x00ec -> line 108
 *   +0x00f0 -> line 120
 *   +0x00fc -> line 122
 *   +0x0108 -> line 126
 *   +0x011c -> line 128
 *   +0x0130 -> line 130
 *   +0x0134 -> line 131
 *   +0x014c -> line 133
 *   +0x0154 -> line 135
 *   +0x016c -> line 136
 *   +0x0174 -> line 140
 *   +0x0190 -> line 143
 *   +0x0198 -> line 146
 *   +0x01b0 -> line 145
 *   +0x01b4 -> line 146
 *   +0x01c4 -> line 148
 *   +0x01d4 -> line 149
 *   +0x01e0 -> line 151
 *   +0x01f8 -> line 154
 *   +0x020c -> line 156
 *   +0x021c -> line 157
 *   +0x0224 -> line 159
 *   +0x0240 -> line 161
 *   +0x0248 -> line 163
 *   +0x0254 -> line 168
 *   +0x0258 -> line 163
 *   +0x025c -> line 168
 *   +0x0270 -> line 163
 *   +0x027c -> line 165
 *   +0x0280 -> line 163
 *   +0x0284 -> line 165
 *   +0x0288 -> line 163
 *   +0x028c -> line 165
 *   +0x0290 -> line 166
 *   +0x0294 -> line 165
 *   +0x02a0 -> line 166
 *   +0x02d8 -> line 168
 *   +0x02ec -> line 170
 *   +0x02fc -> line 171
 *   +0x0308 -> line 173
 *   +0x0320 -> line 176
 *   +0x035c -> line 177
 *   +0x0388 -> line 178
 *   +0x0390 -> line 180
 *   +0x03c0 -> line 183
 *   +0x04c8 -> line 184
 *   +0x04d0 -> line 190
 *   +0x04e8 -> line 192
 *   +0x04f4 -> line 195
 *   +0x0508 -> line 197
 *   +0x0518 -> line 198
 *   +0x051c -> line 199
 *   +0x0520 -> line 198
 *   +0x0524 -> line 200
 *   +0x0538 -> line 201
 *   +0x0540 -> line 204
 *   +0x0548 -> line 207
 *   +0x055c -> line 209
 *   +0x05d4 -> line 213
 *   +0x05e4 -> line 215
 *   +0x05e8 -> line 216
 *   +0x05ec -> line 218
 *   +0x05f0 -> line 216
 *   +0x05f4 -> line 219
 *   +0x0614 -> line 220
 *   +0x0618 -> line 222
 *   +0x0640 -> line 227
 *   +0x0658 -> line 229
 *   +0x0668 -> line 230
 *   +0x067c -> line 231
 *   +0x0684 -> line 236
 *   +0x0688 -> line 235
 *   +0x068c -> line 236
 *   +0x0698 -> line 240
 *   +0x06ac -> line 242
 *   +0x06b0 -> line 243
 *   +0x06b4 -> line 245
 *   +0x06b8 -> line 243
 *   +0x06bc -> line 246
 *   +0x06d8 -> line 249
 *   +0x06e8 -> line 252
 *   +0x06fc -> line 254
 *   +0x0770 -> line 256
 *   +0x077c -> line 257
 *   +0x0780 -> line 260
 *   +0x07a4 -> line 261
 *   +0x07ac -> line 263
 *   +0x07bc -> line 265
 *   +0x07c4 -> line 268
 *   +0x07e4 -> line 269
 *   +0x07e8 -> line 271
 *   +0x07fc -> line 272
 *   +0x0800 -> line 274
 *   +0x0814 -> line 278
 *   +0x0834 -> line 279
 *   +0x083c -> line 283
 *   +0x0848 -> line 286
 *   +0x085c -> line 287
 *   +0x0894 -> line 288
 *   +0x08a8 -> line 290
 *   +0x08ec -> line 291
 *   +0x0954 -> line 293
 *   +0x0958 -> line 295
 *   +0x09a8 -> line 298
 *   +0x09d4 -> line 301
 *   +0x09e8 -> line 303
 *   +0x0a18 -> line 304
 *   +0x0a48 -> line 305
 *   +0x0b18 -> line 306
 *   +0x0b3c -> line 307
 *   +0x0b4c -> line 309
 *   +0x0b50 -> line 310
 *   +0x0b54 -> line 312
 *   +0x0b58 -> line 310
 *   +0x0b5c -> line 313
 *   +0x0b70 -> line 317
 *   +0x0b80 -> line 318
 *   +0x0b8c -> line 321
 *   +0x0ba0 -> line 324
 *   +0x0bb8 -> line 318
 *   +0x0bbc -> line 325
 *   +0x0bd0 -> line 324
 *   +0x0bd4 -> line 325
 *   +0x0be0 -> line 326
 *   +0x0c18 -> line 327
 *   +0x0c1c -> line 326
 *   +0x0c20 -> line 327
 *   +0x0c30 -> line 330
 *   +0x0c58 -> line 331
 *   +0x0c68 -> line 334
 *   +0x0c74 -> line 335
 *   +0x0ca0 -> line 336
 *   +0x0cb0 -> line 341
 *   +0x0cb4 -> line 340
 *   +0x0cb8 -> line 341
 *   +0x0cbc -> line 336
 *   +0x0cc0 -> line 341
 *   +0x0cd0 -> line 336
 *   +0x0cd4 -> line 340
 *   +0x0cd8 -> line 341
 *   +0x0ce4 -> line 340
 *   +0x0ce8 -> line 342
 *   +0x0d00 -> line 343
 *   +0x0d0c -> line 344
 *   +0x0d60 -> line 345
 *   +0x0e04 -> line 353
 *   +0x0e44 -> line 359
 *   +0x0e54 -> line 361
 *   +0x0e68 -> line 362
 *   +0x0e90 -> line 364
 *   +0x0eac -> line 367
 *   +0x0eb4 -> line 368
 *   +0x0ebc -> line 376
 *   +0x0ec0 -> line 377
 *   +0x0ec8 -> line 376
 *   +0x0ed8 -> line 377
 *   +0x0f80 -> line 378
 *   +0x102c -> line 380
 *   +0x1044 -> line 381
 *   +0x105c -> line 382
 *   +0x1074 -> line 384
 *   +0x1078 -> line 386
 *   +0x1084 -> line 388
 *   +0x1098 -> line 390
 *   +0x109c -> line 388
 *   +0x10a0 -> line 390
 *   +0x10b4 -> line 399
 *   +0x10b8 -> line 397
 *   +0x10bc -> line 399
 *   +0x10d0 -> line 402
 *   +0x10ec -> line 403
 *   +0x10f0 -> line 406
 *   +0x1198 -> line 407
 *   +0x11b4 -> line 409
 *   +0x11f0 -> line 411
 *   +0x120c -> line 414
 *   +0x1238 -> line 416
 *   +0x123c -> line 417
 *   +0x1244 -> line 416
 *   +0x1248 -> line 424
 *   +0x126c -> line 426
 *   +0x1284 -> line 428
 *   +0x12b8 -> line 430
 *   +0x1310 -> line 431
 *   +0x1340 -> line 434
 *   +0x134c -> line 436
 *   +0x1364 -> line 437
 *   +0x1368 -> line 436
 *   +0x136c -> line 438
 *   +0x140c -> line 440
 *   +0x146c -> line 441
 *   +0x1490 -> line 446
 *   +0x14c8 -> line 448
 *   +0x14e0 -> line 449
 *   +0x14ec -> line 448
 *   +0x14f8 -> line 449
 *   +0x1504 -> line 451
 *   +0x1578 -> line 453
 *   +0x15c4 -> line 454
 *   +0x15cc -> line 457
 *   +0x161c -> line 460
 *   +0x1670 -> line 462
 *   +0x1674 -> line 460
 *   +0x1698 -> line 462
 *   +0x16fc -> line 464
 *   +0x1708 -> line 466
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
#pragma push
#pragma optimization_level 4
void MEC_fn_vCollideBaseMechanic(DNM_stDynamics* p_stDynamic, HIE_tdstSuperObject_* hSupObj, int lObstacle, DNM_stMecObstacle* a_stObstacle, float xDT)
{
    MAT_tdstTransformation_* hCurrentMatrix;
    MAT_tdstTransformation_* hPreviousMatrix;
    MAT_tdstTransformation_* hAbsolutePreviousMatrix = NULL;
    MTH3D_tdstVector_ stIncidentVector;
    MTH3D_tdstVector_ stResultantVector;
    MTH3D_tdstVector_ stNormalizeIncidentVector;
    MTH3D_tdstVector_ stPosition;
    MTH3D_tdstVector_ stBaseRebound;
    MTH3D_tdstVector_ stBaseSlide;
    MTH3D_tdstVector_ stVector;
    MTH3D_tdstVector_ stExtremPosition;
    MTH3D_tdstVector_ stMoveVector;
    MTH3D_tdstVector_ stAdjustVector;
    MTH3D_tdstVector_ stNormalVector;
    MTH3D_tdstVector_* p_stNormal;
    float xDotProd;
    float xNorm;
    float xRate;
    float xOneMinusRate;
    unsigned char bWallObstacle;
    unsigned char bGroundObstacle;
    unsigned char bOnlyEdge;
    float xSlide;
    float xRebound;
    float xDotProdMax = -1.0f;
    unsigned char bWaterBlock = 0;
    HIE_tdstSuperObject_* hSupObjCol;
    MTH3D_tdstVector_ stVerticalVector;
    DNM_stMecObstacle* p_stObstacle;
    DNM_stMecObstacle* p_stTmpObstacle;
    DNM_stMecObstacle* p_stGroundObstacle;
    DNM_stMecObstacle* p_stMobileObstacle;
    int lCounter;
    int lObstacleCounter = 0;
    int lGroundObstacle = 0;
    int lWaterObstacle;
    MTH3D_tdstVector_* p_stPreviousPosition;
    MTH3D_tdstVector_* p_stCurrentPosition;

    stNormalizeIncidentVector.xX = 0.0f; stNormalizeIncidentVector.xY = 0.0f; stNormalizeIncidentVector.xZ = 0.0f;

    hPreviousMatrix = &p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousMatrix;
    hCurrentMatrix = &p_stDynamic->m_tdstDynamicsBaseBlock.m_stCurrentMatrix;
    if ((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x4) ? 1 : 0)
        hAbsolutePreviousMatrix = &p_stDynamic->m_tdstDynamicsComplexBlock.m_stAbsolutePreviousMatrix;
    p_stCurrentPosition = MEC_p_stColGetTranslation(hCurrentMatrix);
    p_stPreviousPosition = MEC_p_stColGetTranslation(hPreviousMatrix);

    p_stObstacle = NULL;
    p_stGroundObstacle = NULL;
    p_stMobileObstacle = NULL;
    stNormalVector.xX = 0.0f; stNormalVector.xY = 0.0f; stNormalVector.xZ = 0.0f;
    lWaterObstacle = 0;

    g_lCallCounter++;
    if (g_lCallCounter == 1)
    {
        for (lCounter = 0; lCounter < lObstacle && !p_stMobileObstacle; lCounter++)
        {
            p_stTmpObstacle = a_stObstacle + lCounter;
            if ((unsigned char)(p_stTmpObstacle->m_xCollidedEntity != 99) && ((p_stTmpObstacle->m_eType & 2) == 2))
            {
                hSupObjCol = p_stTmpObstacle->mp_stSupObj;
                if (hSupObjCol && !MEC_fn_bMainActor(hSupObjCol))
                {
                    hSupObjCol = MEC_fn_hGetFatherActor(hSupObjCol);
                    if ((fn_ulStandardGameGetCustomBitsSO(hSupObjCol) & 0x4000000) == 0x4000000)
                        p_stMobileObstacle = p_stTmpObstacle;
                }
            }
        }

        if (p_stMobileObstacle)
        {
            p_stMobileObstacle = NULL;
            if (MEC_fn_bCollision(&lObstacle, g_a_stObstacle, p_stDynamic, hSupObj, hPreviousMatrix, hPreviousMatrix, 1))
            {
                MEC_fn_vDeleteBaseBackFace(lObstacle, g_a_stObstacle, p_stDynamic);
                MEC_fn_vDeleteNullTranslationObstacle(lObstacle, g_a_stObstacle);

                for (lCounter = 0; lCounter < lObstacle && !p_stMobileObstacle; lCounter++)
                {
                    p_stTmpObstacle = g_a_stObstacle + lCounter;
                    if ((unsigned char)(p_stTmpObstacle->m_xCollidedEntity != 99) && ((p_stTmpObstacle->m_eType & 2) == 2))
                        p_stMobileObstacle = p_stTmpObstacle;
                }

                if (p_stMobileObstacle)
                {
                    MTH3D_tdstVector_ stIncidentVector;

                    stIncidentVector.xX = p_stCurrentPosition->xX - p_stPreviousPosition->xX;
                    stIncidentVector.xY = p_stCurrentPosition->xY - p_stPreviousPosition->xY;
                    stIncidentVector.xZ = p_stCurrentPosition->xZ - p_stPreviousPosition->xZ;

                    ((int*)&stVector)[0] = ((int*)&p_stMobileObstacle->m_stTranslation)[0]; ((int*)&stVector)[1] = ((int*)&p_stMobileObstacle->m_stTranslation)[1]; ((int*)&stVector)[2] = ((int*)&p_stMobileObstacle->m_stTranslation)[2];
                    p_stCurrentPosition->xX = p_stPreviousPosition->xX + stVector.xX; p_stCurrentPosition->xY = p_stPreviousPosition->xY + stVector.xY; p_stCurrentPosition->xZ = p_stPreviousPosition->xZ + stVector.xZ;

                    if (MEC_fn_bCollision(&lObstacle, g_a_stObstacle, p_stDynamic, hSupObj, hPreviousMatrix, hCurrentMatrix, 1))
                    {
                        MEC_fn_vDeleteBaseBackFace(lObstacle, g_a_stObstacle, p_stDynamic);
                        MEC_fn_vDeleteNullTranslationObstacle(lObstacle, g_a_stObstacle);

                        MEC_fn_vComputeAdjustVector(&stAdjustVector, p_stDynamic, lObstacle, g_a_stObstacle, lObstacle);

                        p_stPreviousPosition->xX = p_stCurrentPosition->xX + stAdjustVector.xX; p_stPreviousPosition->xY = p_stCurrentPosition->xY + stAdjustVector.xY; p_stPreviousPosition->xZ = p_stCurrentPosition->xZ + stAdjustVector.xZ;
                        p_stCurrentPosition->xX = p_stPreviousPosition->xX + stIncidentVector.xX; p_stCurrentPosition->xY = p_stPreviousPosition->xY + stIncidentVector.xY; p_stCurrentPosition->xZ = p_stPreviousPosition->xZ + stIncidentVector.xZ;
                    }
                    else
                    {
                        p_stPreviousPosition->xX = p_stCurrentPosition->xX - stIncidentVector.xX; p_stPreviousPosition->xY = p_stCurrentPosition->xY - stIncidentVector.xY; p_stPreviousPosition->xZ = p_stCurrentPosition->xZ - stIncidentVector.xZ;
                    }
                }

                MEC_fn_vColBaseObstacleManagement(p_stDynamic, hSupObj, xDT);
                return;
            }
        }
    }

    if ((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x40) ? 1 : 0)
    {
        for (lCounter = 0; lCounter < lObstacle; lCounter++)
        {
            p_stTmpObstacle = a_stObstacle + lCounter;
            if ((unsigned char)(p_stTmpObstacle->m_xCollidedEntity != 99))
            {
                if (MEC_fn_bGroundNormal(p_stDynamic, &p_stTmpObstacle->m_stNorm))
                    p_stTmpObstacle->m_xCollidedEntity = 99;
            }
        }
    }
    else
    {
        for (lCounter = 0; lCounter < lObstacle && !p_stGroundObstacle; lCounter++)
        {
            p_stTmpObstacle = a_stObstacle + lCounter;
            if ((unsigned char)(p_stTmpObstacle->m_xCollidedEntity != 99))
            {
                if (!MEC_fn_bColIsWater(p_stTmpObstacle) && MEC_fn_bGroundNormal(p_stDynamic, &p_stTmpObstacle->m_stNorm))
                {
                    p_stGroundObstacle = p_stTmpObstacle;
                    lGroundObstacle = lCounter;
                }
            }
        }
    }

    if (p_stGroundObstacle && ((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x100000) ? 1 : 0))
    {
        if (!(unsigned char)((g_stReport.m_ulCurrSurfaceState & 0x40) == 0x40))
        {
            MEC_fn_vGroundObstacleManagement(p_stDynamic, hSupObj, xDT);
            g_stReport.m_ulCurrSurfaceState &= ~0x40;
            return;
        }
    }

    bOnlyEdge = 1;
    for (lCounter = 0; lCounter < lObstacle && !p_stObstacle; lCounter++)
    {
        p_stTmpObstacle = a_stObstacle + lCounter;
        if ((unsigned char)(p_stTmpObstacle->m_xCollidedEntity != 99))
        {
            p_stObstacle = p_stTmpObstacle;
            lObstacleCounter = lCounter;
        }
    }

    for (lCounter = 0; lCounter < lObstacle; lCounter++)
    {
        p_stTmpObstacle = a_stObstacle + lCounter;
        if ((unsigned char)(p_stTmpObstacle->m_xCollidedEntity != 99))
        {
            if (MEC_fn_bColIsWater(p_stTmpObstacle))
            {
                if (!lWaterObstacle)
                    lWaterObstacle = lCounter;
            }

            if (!MEC_fn_bIsEntity7or8(p_stTmpObstacle->m_xCollidedEntity))
                bOnlyEdge = 0;
        }
    }

    if (!p_stObstacle)
        return;

    if (p_stGroundObstacle && lGroundObstacle > lObstacleCounter)
        lObstacleCounter = lGroundObstacle;

    if (lWaterObstacle > lObstacleCounter)
        lObstacleCounter = lWaterObstacle;

    MEC_fn_vReportCollision(p_stDynamic, hSupObj, lObstacle, a_stObstacle, lObstacleCounter);

    if (!bOnlyEdge || ((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x40) ? 1 : 0))
        p_stNormal = &p_stObstacle->m_stNorm;
    else
    {
        p_stNormal = &stNormalVector;
        for (lCounter = 0; lCounter < lObstacle; lCounter++)
        {
            p_stTmpObstacle = a_stObstacle + lCounter;
            if ((unsigned char)(p_stTmpObstacle->m_xCollidedEntity != 99))
            {
                p_stNormal->xX = p_stNormal->xX + p_stTmpObstacle->m_stNorm.xX; p_stNormal->xY = p_stNormal->xY + p_stTmpObstacle->m_stNorm.xY; p_stNormal->xZ = p_stNormal->xZ + p_stTmpObstacle->m_stNorm.xZ;
            }
        }

        if (!(p_stNormal->xX == 0.0f && p_stNormal->xY == 0.0f && p_stNormal->xZ == 0.0f))
        {
            MEC_M_vColNormalizeVectorInPlace(p_stNormal)
        }
        else
            p_stNormal = &p_stObstacle->m_stNorm;

        if (MEC_fn_bGroundNormal(p_stDynamic, p_stNormal) && (!p_stGroundObstacle || (p_stGroundObstacle && MEC_fn_bIsEdgeEntity(p_stGroundObstacle->m_xCollidedEntity))))
        {
            for (lCounter = 0; lCounter < lObstacle; lCounter++)
            {
                p_stTmpObstacle = a_stObstacle + lCounter;
                if ((unsigned char)(p_stTmpObstacle->m_xCollidedEntity != 99))
                {
                    stVector.xX = p_stTmpObstacle->m_stContact.xX - p_stTmpObstacle->m_stZonePosition.xX; stVector.xY = p_stTmpObstacle->m_stContact.xY - p_stTmpObstacle->m_stZonePosition.xY; stVector.xZ = p_stTmpObstacle->m_stContact.xZ - p_stTmpObstacle->m_stZonePosition.xZ;
                    stVector.xX = stVector.xX + p_stTmpObstacle->m_stZoneMove.xX; stVector.xY = stVector.xY + p_stTmpObstacle->m_stZoneMove.xY; stVector.xZ = stVector.xZ + p_stTmpObstacle->m_stZoneMove.xZ;
                    if (!MEC_fn_bColIsNullVectorWithEps(&stVector, 0.001f))
                    {
                        MEC_M_vColNormalizeVectorInPlace(&stVector)
                    }
                    xDotProd = MEC_xColDot3(stVector.xX, p_stTmpObstacle->m_stNorm.xX, stVector.xY, p_stTmpObstacle->m_stNorm.xY, stVector.xZ, p_stTmpObstacle->m_stNorm.xZ);
                    if (xDotProd > xDotProdMax)
                    {
                        xDotProdMax = xDotProd;
                        p_stNormal = &p_stTmpObstacle->m_stNorm;
                    }
                }
            }
        }
    }

    xSlide = MEC_fn_xGetSlide(p_stDynamic, p_stObstacle);
    xRebound = MEC_fn_xGetRebound(p_stDynamic, p_stObstacle);

    stAdjustVector.xX = 0.0f; stAdjustVector.xY = 0.0f; stAdjustVector.xZ = 0.0f;

    stVerticalVector.xX = 0.0f; stVerticalVector.xY = 0.0f; stVerticalVector.xZ = 1.0f;
    xDotProd = MEC_xColDot3(p_stNormal->xX, stVerticalVector.xX, p_stNormal->xY, stVerticalVector.xY, p_stNormal->xZ, stVerticalVector.xZ);
    xNorm = MEC_fn_xWallLimit(p_stDynamic);
    bWallObstacle = xDotProd >= xNorm && xDotProd <= MEC_fn_xGroundLimit(p_stDynamic);
    bGroundObstacle = xDotProd >= MEC_fn_xGroundLimit(p_stDynamic);

    stIncidentVector.xX = p_stCurrentPosition->xX - p_stPreviousPosition->xX; stIncidentVector.xY = p_stCurrentPosition->xY - p_stPreviousPosition->xY; stIncidentVector.xZ = p_stCurrentPosition->xZ - p_stPreviousPosition->xZ;
    xNorm = MEC_xColSqrt(MEC_xColSqr3(stIncidentVector.xX, stIncidentVector.xY, stIncidentVector.xZ));

    xDotProd = MEC_xColDot3(stIncidentVector.xX, p_stNormal->xX, stIncidentVector.xY, p_stNormal->xY, stIncidentVector.xZ, p_stNormal->xZ);
    stVector.xX = p_stNormal->xX * -xDotProd; stVector.xY = p_stNormal->xY * -xDotProd; stVector.xZ = p_stNormal->xZ * -xDotProd;
    stBaseSlide.xX = stIncidentVector.xX + stVector.xX; stBaseSlide.xY = stIncidentVector.xY + stVector.xY; stBaseSlide.xZ = stIncidentVector.xZ + stVector.xZ;
    stBaseRebound.xX = stBaseSlide.xX + stVector.xX; stBaseRebound.xY = stBaseSlide.xY + stVector.xY; stBaseRebound.xZ = stBaseSlide.xZ + stVector.xZ;

    stResultantVector.xX = xSlide * stBaseSlide.xX; stResultantVector.xY = xSlide * stBaseSlide.xY; stResultantVector.xZ = xSlide * stBaseSlide.xZ;
    stVector.xX = xRebound * stBaseRebound.xX; stVector.xY = xRebound * stBaseRebound.xY; stVector.xZ = xRebound * stBaseRebound.xZ;
    stResultantVector.xX += stVector.xX; stResultantVector.xY += stVector.xY; stResultantVector.xZ += stVector.xZ;

    xDotProd = MEC_xColSqr3(stResultantVector.xX, stResultantVector.xY, stResultantVector.xZ);
    if (MEC_fn_bColIsNullVectorWithEps(&stResultantVector, 0.001f)) { }
    if (!MEC_fn_bColIsNullVectorWithEps(&stIncidentVector, 0.001f)) { stNormalizeIncidentVector.xX = (1.0f / xNorm) * stIncidentVector.xX; stNormalizeIncidentVector.xY = (1.0f / xNorm) * stIncidentVector.xY; stNormalizeIncidentVector.xZ = (1.0f / xNorm) * stIncidentVector.xZ; }

    if (((p_stDynamic->m_tdstDynamicsBaseBlock.ulFlags & 0x100) ? 1 : 0) && !bGroundObstacle && bWallObstacle && stResultantVector.xZ != 0.0f)
    {
        float xZRate;

        if (stResultantVector.xZ != 0.0f)
        {
            xZRate = stIncidentVector.xZ / stResultantVector.xZ;
            if (NoTest || xZRate > -1.0f)
            {
                if (xZRate <= 1.0f)
                {
                    stResultantVector.xX = xZRate * stResultantVector.xX; stResultantVector.xY = xZRate * stResultantVector.xY;
                    stResultantVector.xZ = xZRate * stResultantVector.xZ;
                }
                else
                {
                    MTH3D_tdstVector_ stU;
                    MTH3D_tdstVector_ stV;
                    MTH3D_tdstVector_ stN;
                    float xU;
                    float xV;
                    float xN;

                    ((int*)&stN)[0] = ((int*)p_stNormal)[0]; ((int*)&stN)[1] = ((int*)p_stNormal)[1]; ((int*)&stN)[2] = ((int*)p_stNormal)[2];
                    MEC_M_vColCrossProduct(&stU, &stVerticalVector, &stN)
                    MEC_M_vColCrossProduct(&stV, &stN, &stU)

                    xU = MEC_xColDot3(stResultantVector.xX, stU.xX, stResultantVector.xY, stU.xY, stResultantVector.xZ, stU.xZ);
                    xV = MEC_xColDot3(stResultantVector.xX, stV.xX, stResultantVector.xY, stV.xY, stResultantVector.xZ, stV.xZ);
                    xN = MEC_xColDot3(stResultantVector.xX, stN.xX, stResultantVector.xY, stN.xY, stResultantVector.xZ, stN.xZ);

                    xV = stIncidentVector.xZ / stV.xZ;

                    stResultantVector.xX = xU * stU.xX; stResultantVector.xY = xU * stU.xY; stResultantVector.xZ = xU * stU.xZ;
                    stResultantVector.xX += xV * stV.xX; stResultantVector.xY += xV * stV.xY; stResultantVector.xZ += xV * stV.xZ;
                    stResultantVector.xX += xN * stN.xX; stResultantVector.xY += xN * stN.xY; stResultantVector.xZ += xN * stN.xZ;
                }
            }
        }
    }

    xRate = p_stObstacle->m_xRate;

    MEC_fn_vComputeAdjustVector(&stAdjustVector, p_stDynamic, lObstacle, a_stObstacle, lObstacleCounter);

    if ((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x400000) ? 1 : 0)
        stAdjustVector.xZ = 0.0f;

    if (((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x100000) ? 1 : 0) && MEC_fn_bIsEdgeEntity(p_stObstacle->m_xCollidedEntity) && MEC_fn_bColIsNegative(p_stObstacle->m_xRate)
        && MEC_xColDot3(p_stNormal->xX, stNormalizeIncidentVector.xX, p_stNormal->xY, stNormalizeIncidentVector.xY, p_stNormal->xZ, stNormalizeIncidentVector.xZ) < -0.42f)
    {
        *(int*)&stPosition.xX = *(int*)&p_stPreviousPosition->xX; *(int*)&stPosition.xY = *(int*)&p_stPreviousPosition->xY; *(int*)&stPosition.xZ = *(int*)&p_stPreviousPosition->xZ;
    }
    else
    {
        stPosition.xX = p_stCurrentPosition->xX + stAdjustVector.xX; stPosition.xY = p_stCurrentPosition->xY + stAdjustVector.xY; stPosition.xZ = p_stCurrentPosition->xZ + stAdjustVector.xZ;
    }

    if ((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x100000) ? 1 : 0)
    {
        if (stPosition.xZ > g_xZWater - 1.2f)
        {
            stPosition.xZ = p_stPreviousPosition->xZ;
            bWaterBlock = 1;
        }
    }

    if (xRate >= 0.0f)
        xOneMinusRate = 1.0f - xRate;
    else
        xOneMinusRate = 0.0f;

    stVector.xX = xOneMinusRate * stResultantVector.xX; stVector.xY = xOneMinusRate * stResultantVector.xY; stVector.xZ = xOneMinusRate * stResultantVector.xZ;

    if (MEC_xColSqrt(MEC_xColSqr3(stVector.xX, stVector.xY, stVector.xZ)) > p_stObstacle->m_xZoneRadius)
    {
        MEC_M_vColNormalizeVectorInPlace(&stVector)
        stVector.xX = p_stObstacle->m_xZoneRadius * stVector.xX; stVector.xY = p_stObstacle->m_xZoneRadius * stVector.xY; stVector.xZ = p_stObstacle->m_xZoneRadius * stVector.xZ;
    }

    if (bWaterBlock)
    {
        xDotProd = MEC_xColNormVector(&stVector);
        stVector.xZ = 0.0f;
        if (!MEC_fn_bColIsNullVectorWithEps(&stVector, 0.001f))
        {
            MEC_M_vColNormalizeVectorInPlace(&stVector)
            stVector.xX = xDotProd * stVector.xX; stVector.xY = xDotProd * stVector.xY; stVector.xZ = xDotProd * stVector.xZ;
        }
    }

    stExtremPosition.xX = stPosition.xX + stVector.xX; stExtremPosition.xY = stPosition.xY + stVector.xY; stExtremPosition.xZ = stPosition.xZ + stVector.xZ;

    stMoveVector.xX = stExtremPosition.xX - p_stPreviousPosition->xX; stMoveVector.xY = stExtremPosition.xY - p_stPreviousPosition->xY; stMoveVector.xZ = stExtremPosition.xZ - p_stPreviousPosition->xZ;
    xDotProd = MEC_xColDot3(p_stNormal->xX, stMoveVector.xX, p_stNormal->xY, stMoveVector.xY, p_stNormal->xZ, stMoveVector.xZ);

    if (((xDotProd > 0.001f && bGroundObstacle && xRebound > 0.0f) || (p_stGroundObstacle && !MEC_fn_bGroundNormal(p_stDynamic, &p_stObstacle->m_stNorm))) && !((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x40) ? 1 : 0))
    {
        MEC_vColSetTranslation(hCurrentMatrix, &stPosition);
    }
    else
    {
        MEC_vColSetTranslation(hCurrentMatrix, &stExtremPosition);
    }

    MEC_vColSetTranslationSub(hPreviousMatrix, p_stCurrentPosition, &stResultantVector);

    if ((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x4) ? 1 : 0)
        MEC_vColSetTranslation(hAbsolutePreviousMatrix, p_stPreviousPosition);

    MEC_fn_vComputeSpeed(p_stDynamic, xDT);
}
#pragma pop
