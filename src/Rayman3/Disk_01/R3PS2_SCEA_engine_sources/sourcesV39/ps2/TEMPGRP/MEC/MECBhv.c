/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\MEC\MECBhv.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>

/* Recovered PS2 scalar/vector operations used by the original MTH macros. */
#define MTH_ABS_TO(_result, _value) \
    asm { abs.s _result, _value }
#define MTH_SQRT_TO(_result, _value) \
    asm { sqrt.s _result, _value }
#define MTH_SQR3_TO(_result, _x, _y, _z) \
    asm { mula.s _x, _x }                  \
    asm { madda.s _y, _y }                 \
    asm { madd.s _result, _z, _z }
#define MTH_SQR2_TO(_result, _x, _y) \
    asm { mula.s _x, _x }              \
    asm { madd.s _result, _y, _y }
#define MTH_DOT3_TO(_result, _x1, _x2, _y1, _y2, _z1, _z2) \
    asm { mula.s _x1, _x2 }                                  \
    asm { madda.s _y1, _y2 }                                 \
    asm { madd.s _result, _z1, _z2 }

/* Engine float-to-int conversion: the retail keeps the integer in $f30 and
 * converts it straight back ("cvt.w.s $f30, x; mfc1 r, $f30"), which MWCC
 * never selects on its own. */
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
typedef struct MTH3D_tdstVector_ MTH3D_tdstVector_;
typedef struct DNM_stMecMatCharacteristics DNM_stMecMatCharacteristics;
typedef struct DNM_stMecObstacle DNM_stMecObstacle;
typedef struct LST2_tdstAnchorToCINE_tdxHandleToCineActorDyn LST2_tdstAnchorToCINE_tdxHandleToCineActorDyn;
typedef struct CINE_tdstCine_ CINE_tdstCine_;
typedef struct LST2_tdstAnchorTotdxHandleToObjectsTablesListOpt LST2_tdstAnchorTotdxHandleToObjectsTablesListOpt;
typedef struct GEO_tdstDoubledIndex_ GEO_tdstDoubledIndex_;
typedef struct HIE_tdstModifierObject_ HIE_tdstModifierObject_;
typedef union _SND_tduRefEvt _SND_tduRefEvt;
typedef struct SCT_tdstListOfSoundEvent_ SCT_tdstListOfSoundEvent_;
typedef struct MTH4D_tdstVector_ MTH4D_tdstVector_;
typedef struct GEO_tdstGeometricObject_ GEO_tdstGeometricObject_;
typedef struct MTH4D_tdstMatrix_ MTH4D_tdstMatrix_;
typedef struct MAT_tdstTransformation_ MAT_tdstTransformation_;
typedef struct tdstElement3d_ tdstElement3d_;
typedef struct MTH3D_tdstMatrix_ MTH3D_tdstMatrix_;
typedef struct DNM_stDynamicsBaseBlock DNM_stDynamicsBaseBlock;
typedef struct DNM_stDynamicsAdvancedBlock DNM_stDynamicsAdvancedBlock;
typedef struct anon_0 anon_0;
typedef struct anon_1 anon_1;
typedef struct stMACDPID stMACDPID;
typedef struct DNM_stDynamicsComplexBlock DNM_stDynamicsComplexBlock;
typedef struct DNM_stDynamics DNM_stDynamics;
typedef struct LST2_tdstAnchorToCINE_tdxHandleToCineDyn LST2_tdstAnchorToCINE_tdxHandleToCineDyn;
typedef union HIE_tduLinkedObject_ HIE_tduLinkedObject_;
typedef struct tdstSubAnim_ tdstSubAnim_;
typedef struct HIE_tdstSuperObject_ HIE_tdstSuperObject_;
typedef struct SECT_tdstListOfSOCharacters_ SECT_tdstListOfSOCharacters_;
typedef struct tdstEventInTable_ tdstEventInTable_;
typedef struct tdstEvent_ tdstEvent_;
typedef struct DNM_stObstacle DNM_stObstacle;
typedef struct MTH_stRotation MTH_stRotation;
typedef struct MTH_stMove MTH_stMove;
typedef struct DNM_stReport DNM_stReport;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstCharacterDyn LST2_tdstAnchorToSECT_tdxHandleOfElementLstCharacterDyn;
typedef struct tdstSubAnimInUse_ tdstSubAnimInUse_;
typedef struct SECT_tdstListOfSOSectorsInGraphicInteraction_ SECT_tdstListOfSOSectorsInGraphicInteraction_;
typedef struct stMorphData stMorphData;
typedef struct tdstAnim3d_ tdstAnim3d_;
typedef struct LST2_tdstAnchorTotdxHandleToSubAnimInUseDyn LST2_tdstAnchorTotdxHandleToSubAnimInUseDyn;
typedef struct LST2_tdstAnchorToCINE_tdxHandleToChannelLinkDyn LST2_tdstAnchorToCINE_tdxHandleToChannelLinkDyn;
typedef struct CINE_tdstCineActor_ CINE_tdstCineActor_;
typedef struct tdstPLA_Hierarchy_ tdstPLA_Hierarchy_;
typedef struct tdstPLA_Deformation_ tdstPLA_Deformation_;
typedef struct tdstFrame3d_ tdstFrame3d_;
typedef struct SECT_tdstListOfSOSectorsInCollisionInteraction_ SECT_tdstListOfSOSectorsInCollisionInteraction_;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstStaticLightsOpt LST2_tdstAnchorToSECT_tdxHandleOfElementLstStaticLightsOpt;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstDNMLightsDyn LST2_tdstAnchorToSECT_tdxHandleOfElementLstDNMLightsDyn;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstGraphicInteractionOpt LST2_tdstAnchorToSECT_tdxHandleOfElementLstGraphicInteractionOpt;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstCollisionInteractionOpt LST2_tdstAnchorToSECT_tdxHandleOfElementLstCollisionInteractionOpt;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstActivityInteractionOpt LST2_tdstAnchorToSECT_tdxHandleOfElementLstActivityInteractionOpt;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstSoundInteractionOpt LST2_tdstAnchorToSECT_tdxHandleOfElementLstSoundInteractionOpt;
typedef struct LST2_tdstAnchorToSCT_tdxHandleOfLstSoundEventOpt LST2_tdstAnchorToSCT_tdxHandleOfLstSoundEventOpt;
typedef struct SECT_tdstSector_ SECT_tdstSector_;
typedef struct GMT_tdstGameMaterial_ GMT_tdstGameMaterial_;
typedef struct tdstLipsSynchValue_ tdstLipsSynchValue_;
typedef struct tdst3dData_ tdst3dData_;
typedef struct tdstStandardGame_ tdstStandardGame_;
typedef struct tdstEngineObject_ tdstEngineObject_;
typedef struct tdstBrain_ tdstBrain_;
typedef struct tdstMorphChannelList_ tdstMorphChannelList_;
typedef struct GMT_tdstCollideMaterial_ GMT_tdstCollideMaterial_;
typedef struct LST2_tdstAnchorTotdxHandleToStateOpt LST2_tdstAnchorTotdxHandleToStateOpt;
typedef struct LST2_tdstAnchorTotdxHandleToSubAnimOpt LST2_tdstAnchorTotdxHandleToSubAnimOpt;
typedef struct tdstFamilyList_ tdstFamilyList_;
typedef struct LST2_tdstAnchorToCHN_tdxHandleToMorphElementDyn LST2_tdstAnchorToCHN_tdxHandleToMorphElementDyn;
typedef struct COL_tdstBoundingSphere_ COL_tdstBoundingSphere_;
typedef struct SECT_tdstListOfSOSectorsInActivityInteraction_ SECT_tdstListOfSOSectorsInActivityInteraction_;
typedef struct LST2_tdstAnchorTotdxHandleToFamilyListDyn LST2_tdstAnchorTotdxHandleToFamilyListDyn;
typedef struct DNM_stMecReport DNM_stMecReport;
typedef struct SECT_tdstListOfSOSectorsInSoundInteraction_ SECT_tdstListOfSOSectorsInSoundInteraction_;
typedef struct CINE_tdstChannelLink_ CINE_tdstChannelLink_;
typedef struct SECT_tdstListOfDNMLights_ SECT_tdstListOfDNMLights_;
typedef struct tdstCouple_ tdstCouple_;
typedef struct SECT_tdstListOfStaticLights_ SECT_tdstListOfStaticLights_;
typedef struct stInterpolatedPosition stInterpolatedPosition;
typedef struct tdstAChannel_ tdstAChannel_;
typedef struct GEO_tdstParallelBox_ GEO_tdstParallelBox_;
typedef struct tdstPLA_DeformationLink_ tdstPLA_DeformationLink_;
typedef struct GEO_tdstEdge_ GEO_tdstEdge_;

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

typedef enum anon_enum_00bc525e {
    DNM_ObsType_Nothing = 0,
    DNM_ObsType_Scenery = 1,
    DNM_ObsType_Mobile = 2,
    DNM_ObsType_DoubleEdge = 4,
    DNM_ObsType_MobileWall = 9,
    DNM_Dummy_For_Align = 2147483647,
} anon_enum_00bc525e;

struct MTH3D_tdstVector_ {
    float xX; /* +0x0 */
    float xY; /* +0x4 */
    float xZ; /* +0x8 */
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
    anon_enum_00bc525e m_eType; /* +0x28 */
    short m_xMyEntity; /* +0x2c */
    short m_xCollidedEntity; /* +0x2e */
    MTH3D_tdstVector_ m_stTranslation; /* +0x30 */
    MTH3D_tdstVector_ m_stZoneMove; /* +0x3c */
    MTH3D_tdstVector_ m_stZonePosition; /* +0x48 */
    float m_xZoneRadius; /* +0x54 */
    DNM_stMecMatCharacteristics m_stProperties; /* +0x58 */
    DNM_stMecMatCharacteristics m_stMyProperties; /* +0x60 */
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

struct LST2_tdstAnchorTotdxHandleToObjectsTablesListOpt {
    tdstObjectsTablesList_* hFirstElementOpt; /* +0x0 */
    int lNumberOfElementsOpt; /* +0x4 */
};

struct GEO_tdstDoubledIndex_ {
    short a2_xIndex[2]; /* +0x0 */
};

struct HIE_tdstModifierObject_ {
    GEO_tdstGeometricObject_* p_stGeometricObject; /* +0x0 */
    int lMulIntensity; /* +0x4 */
    int lAddIntensity; /* +0x8 */
};

union _SND_tduRefEvt {
    unsigned int Id; /* +0x0 */
    _SND_tdstBlockEvent* pstPtr; /* +0x0 */
};

struct SCT_tdstListOfSoundEvent_ {
    HIE_tdstSuperObject_* hPointerOfSectorSO; /* +0x0 */
    _SND_tduRefEvt uSoundEvent; /* +0x4 */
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
} __attribute__((aligned(16)));

struct MTH4D_tdstMatrix_ {
    MTH4D_tdstVector_ stCol_0; /* +0x0 */
    MTH4D_tdstVector_ stCol_1; /* +0x10 */
    MTH4D_tdstVector_ stCol_2; /* +0x20 */
    MTH4D_tdstVector_ stCol_3; /* +0x30 */
} __attribute__((aligned(16)));

struct MAT_tdstTransformation_ {
    MAT_tdeTranformationType_ eType; /* +0x0 */
    unsigned char _extractor_padding_00[12]; /* implicitly added by extractor; +0x4..0xf */
    MTH4D_tdstMatrix_ stTransformMatrix; /* +0x10 */
    MTH4D_tdstVector_ stScaleVector; /* +0x50 */
} __attribute__((aligned(16)));

struct tdstElement3d_ {
    unsigned short wElement : 15; /* bit 0, byte +0x0 */
    unsigned short bf1ActiveStatus : 1; /* bit 15, byte +0x0 */
    unsigned char ucChannelNumber; /* +0x2 */
    unsigned char eTypeOfElement; /* +0x3 */
    unsigned char ucTransparency; /* +0x4 */
    unsigned char ucAnimLevel; /* +0x5 */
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
    unsigned char _extractor_padding_matrix_align[8]; /* implicitly added by extractor; +0x78..0x7f */
    MAT_tdstTransformation_ m_stPreviousMatrix; /* +0x80 */
    MAT_tdstTransformation_ m_stCurrentMatrix; /* +0xe0 */
    MTH3D_tdstMatrix_ m_stImposeRotationMatrix; /* +0x140 */
    unsigned char m_ucNbFrame; /* +0x164 */
    DNM_stReport* m_pstReport; /* +0x168 */
    unsigned char _extractor_padding_advanced_align[4]; /* implicitly added by extractor; +0x16c..0x16f */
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
    unsigned char _extractor_padding_complex_align[8]; /* implicitly added by extractor; +0x1f8..0x1ff */
    DNM_stDynamicsComplexBlock m_tdstDynamicsComplexBlock; /* +0x200 */
};

struct LST2_tdstAnchorToCINE_tdxHandleToCineDyn {
    CINE_tdstCine_* hFirstElementDyn; /* +0x0 */
    CINE_tdstCine_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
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

struct tdstSubAnim_ {
    tdstAnim3d_* p_stSubAnim; /* +0x0 */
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

struct SECT_tdstListOfSOCharacters_ {
    HIE_tdstSuperObject_* hPointerOfCharacter; /* +0x0 */
    SECT_tdstListOfSOCharacters_* hNextBrotherDyn; /* +0x4 */
    SECT_tdstListOfSOCharacters_* hPrevBrotherDyn; /* +0x8 */
    LST2_tdstAnchorToSECT_tdxHandleOfElementLstCharacterDyn* hFatherDyn; /* +0xc */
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

struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstCharacterDyn {
    SECT_tdstListOfSOCharacters_* hFirstElementDyn; /* +0x0 */
    SECT_tdstListOfSOCharacters_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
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

struct stMorphData {
    unsigned short uwChannelNumber; /* +0x0 */
    unsigned short uwFrameNumber; /* +0x2 */
    unsigned char ucNbTarget; /* +0x4 */
    unsigned char ucAlign[3]; /* +0x5 */
    short a_xIndexTargetMT[10]; /* +0x8 */
    unsigned char a_ucMorphingAmountMT[10]; /* +0x1c */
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

struct LST2_tdstAnchorTotdxHandleToSubAnimInUseDyn {
    tdstSubAnimInUse_* hFirstElementDyn; /* +0x0 */
    tdstSubAnimInUse_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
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

struct SECT_tdstListOfSOSectorsInCollisionInteraction_ {
    HIE_tdstSuperObject_* hPointerOfSectorSO; /* +0x0 */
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

struct tdstLipsSynchValue_ {
    char cCode; /* +0x0 */
    float xX; /* +0x4 */
    float xY; /* +0x8 */
    float xZ; /* +0xc */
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

struct tdstBrain_ {
    AI_tdstMind_* p_stMind; /* +0x0 */
    GMT_tdstGameMaterial_* hLastCollidedGoThroughMaterial; /* +0x4 */
    unsigned char bWarnMechanicsFlag; /* +0x8 */
    unsigned char bActiveDuringTransition; /* +0x9 */
};

struct tdstMorphChannelList_ {
    tdstMorphChannelList_* hNextBrotherDyn; /* +0x0 */
    tdstMorphChannelList_* hPrevBrotherDyn; /* +0x4 */
    LST2_tdstAnchorToCHN_tdxHandleToMorphElementDyn* hFatherDyn; /* +0x8 */
    unsigned short uwChannelNumber; /* +0xc */
    short MorphListIndex; /* +0xe */
};

struct GMT_tdstCollideMaterial_ {
    short wTypeOfZone; /* +0x0 */
    unsigned short xIdentifier; /* +0x2 */
    MTH3D_tdstVector_ stDirection; /* +0x4 */
    float xCoeff; /* +0x10 */
    unsigned short wTypeForAi; /* +0x14 */
};

struct LST2_tdstAnchorTotdxHandleToStateOpt {
    tdstState_* hFirstElementOpt; /* +0x0 */
    int lNumberOfElementsOpt; /* +0x4 */
};

struct LST2_tdstAnchorTotdxHandleToSubAnimOpt {
    tdstSubAnim_* hFirstElementOpt; /* +0x0 */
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

struct LST2_tdstAnchorToCHN_tdxHandleToMorphElementDyn {
    tdstMorphChannelList_* hFirstElementDyn; /* +0x0 */
    tdstMorphChannelList_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
};

struct COL_tdstBoundingSphere_ {
    MTH4D_tdstVector_ stCenterPoint; /* +0x0 */
    float xRadius; /* +0x10 */
};

struct SECT_tdstListOfSOSectorsInActivityInteraction_ {
    HIE_tdstSuperObject_* hPointerOfSectorSO; /* +0x0 */
};

struct LST2_tdstAnchorTotdxHandleToFamilyListDyn {
    tdstFamilyList_* hFirstElementDyn; /* +0x0 */
    tdstFamilyList_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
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

struct SECT_tdstListOfSOSectorsInSoundInteraction_ {
    HIE_tdstSuperObject_* hPointerOfSectorSO; /* +0x0 */
    int lVolume; /* +0x4 */
};

struct CINE_tdstChannelLink_ {
    HIE_tdstSuperObject_* hSPOLinked; /* +0x0 */
    int lIndexOfChannel; /* +0x4 */
    CINE_tdstChannelLink_* hNextBrotherDyn; /* +0x8 */
    CINE_tdstChannelLink_* hPrevBrotherDyn; /* +0xc */
    LST2_tdstAnchorToCINE_tdxHandleToChannelLinkDyn* hFatherDyn; /* +0x10 */
};

struct SECT_tdstListOfDNMLights_ {
    GLI_tdstLight_* hDNMLights; /* +0x0 */
    SECT_tdstListOfDNMLights_* hNextBrotherDyn; /* +0x4 */
    SECT_tdstListOfDNMLights_* hPrevBrotherDyn; /* +0x8 */
    LST2_tdstAnchorToSECT_tdxHandleOfElementLstDNMLightsDyn* hFatherDyn; /* +0xc */
};

struct tdstCouple_ {
    unsigned short wChild; /* +0x0 */
    unsigned short wFather; /* +0x2 */
};

struct SECT_tdstListOfStaticLights_ {
    GLI_tdstLight_* hStaticLights; /* +0x0 */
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

struct GEO_tdstEdge_ {
    short xPoints[2]; /* +0x0 */
    MTH3D_tdstVector_ st_VectorPoints[2]; /* +0x4 */
};

int g_lCallCounter;
unsigned char g_bHighSpeed;
int NoTest = 1;
int MEC_g_lCountObstacleForWallManagementForCorners;
float MEC_g_xRateForWallManagementForCorners;
MTH3D_tdstVector_ MEC_g_stTmpMov;
MTH3D_tdstVector_ g_stFirstMove;
float g_xZWater;
int lZWaterValidity;
DNM_stMecObstacle* g_a_stObstacle;
DNM_stMecReport g_stReport;
int COL_g_lMaxNumberOfCollisions;
int (*MEC_fn_iComp2ObstForCorners)(void*, void*);

/* Recovered prefix of the engine timer structure: only the members this unit
 * reads are reproduced, but their offsets are the retail ones. */
typedef struct tdstEngineTimerStructure_ tdstEngineTimerStructure_;
typedef struct tdstEngineStructure_ tdstEngineStructure_;

struct tdstEngineTimerStructure_ {
    unsigned int ulTrameNumber; /* +0x0 */
    short sTimerHandle; /* +0x4 */
    unsigned int ulCurrentTimerCount; /* +0x8 */
    unsigned int ulDeltaTimerCount; /* +0xc */
    unsigned int a_ulCounter[16]; /* +0x10 */
    unsigned int ulUsefulDeltaTime; /* +0x50 */
    unsigned int ulPauseTime; /* +0x54 */
    float xFrameLength; /* +0x58 */
};

/* Recovered prefix of the engine structure: stEngineTimer.xFrameLength sits at
 * +0xc0 in the retail global. */
struct tdstEngineStructure_ {
    unsigned char eEngineMode; /* +0x0 */
    char szLevelName[30]; /* +0x1 */
    char szNextLevelName[30]; /* +0x1f */
    char szFirstLevelName[30]; /* +0x3d */
    unsigned char eInputMode; /* +0x5b */
    unsigned char eDisplayFixMode; /* +0x5c */
    unsigned int ulDisplayMode; /* +0x60 */
    unsigned char _extractor_padding_00[4]; /* +0x64..0x67 */
    tdstEngineTimerStructure_ stEngineTimer; /* +0x68 */
};

extern tdstEngineStructure_ g_stEngineStructure;
extern unsigned int fn_ulStandardGameGetCustomBitsSO(HIE_tdstSuperObject_* hSupObj);
extern float ceilf(float xValue);
void MEC_fn_vComputeSpeed(DNM_stDynamics* p_stDynamic, float xDT);

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
int MEC_fn_lComputeCall(DNM_stDynamics* p_stDynamic, HIE_tdstSuperObject_* hSupObj, float xDT, float xCoef);
void MEC_fn_vSwimObstacleManagement(DNM_stDynamics* p_stDynamic, HIE_tdstSuperObject_* hSupObj, float xDT);
void MEC_fn_vGroundGuess(DNM_stDynamics* p_stDynamic, float xDT);
void MEC_fn_vGroundObstacleManagement(DNM_stDynamics* p_stDynamic, HIE_tdstSuperObject_* hSupObj, float xDT);
void MEC_fn_vClimbObstacleManagement(DNM_stDynamics* p_stDynamic, HIE_tdstSuperObject_* hSupObj, float xDT);
void MEC_fn_vGiObstacleManagement(DNM_stDynamics* p_stDynamic, HIE_tdstSuperObject_* hSupObj, float xDT);
void MEC_fn_vBaseObstacleManagement(DNM_stDynamics* p_stDynamic, HIE_tdstSuperObject_* hSupObj, float xDT);
void MEC_fn_vOrient(DNM_stDynamics* p_stDynamic, MTH3D_tdstVector_* p_stNormal);
void MEC_fn_vWallObstacleManagement(MTH3D_tdstVector_* pstResultMove, DNM_stDynamics* p_stDynamic, MTH3D_tdstVector_* pstMove, MTH3D_tdstVector_* pstGroundNormal, MTH3D_tdstVector_* pstWallNormal, float xDT, unsigned char bAngleLimit);
/* Retail debug omits the unused xDT, so its place comes from Rayman 2's
   (..., xDT, bAngleLimit) prototype; it decides the argument set-up order. */

void MEC_fn_vWallObstacleManagement(MTH3D_tdstVector_* pstResultMove,
                                    DNM_stDynamics* p_stDynamic,
                                    MTH3D_tdstVector_* pstMove,
                                    MTH3D_tdstVector_* pstGroundNormal,
                                    MTH3D_tdstVector_* pstWallNormal,
                                    float xDT,
                                    unsigned char bAngleLimit);
void MEC_fn_vComputeSpeed(DNM_stDynamics* p_stDynamic, float xDT);
void MEC_fn_vCollideBaseMechanic(DNM_stDynamics* p_stDynamic,
                                 HIE_tdstSuperObject_* hSupObj,
                                 int lObstacle,
                                 DNM_stMecObstacle* a_stObstacle,
                                 float xDT);
void MTH4D_fn_vCopy3DTo4DVector(MTH4D_tdstVector_* p_stDestination,
                                MTH3D_tdstVector_* p_stSource);

inline float MTH_xDot3(float _x1, float _x2, float _y1, float _y2, float _z1, float _z2) { float _r; asm { mula.s _x1, _x2 } asm { madda.s _y1, _y2 } asm { madd.s _r, _z1, _z2 } return _r; }
inline float MTH_xSqr3(float _x, float _y, float _z) { float _r; asm { mula.s _x, _x } asm { madda.s _y, _y } asm { madd.s _r, _z, _z } return _r; }
inline float MTH_xSqrt(float _x) { float _r; asm { sqrt.s _r, _x } return _r; }
inline float MTH_xSqr2(float _x, float _y) { float _r; asm { mula.s _x, _x } asm { madd.s _r, _y, _y } return _r; }
inline float MTH_xAbs(float _x) { float _r; asm { abs.s _r, _x } return _r; }
#define MTH3D_M_bIsNullVectorWithEps(_p, _eps) ((MTH_xAbs((_p)->xX) < (_eps)) && (MTH_xAbs((_p)->xY) < (_eps)) && (MTH_xAbs((_p)->xZ) < (_eps)))
#define MTH3D_M_vCopyVector(_d, _s) { *(int*)&(_d)->xX = *(int*)&(_s)->xX; *(int*)&(_d)->xY = *(int*)&(_s)->xY; *(int*)&(_d)->xZ = *(int*)&(_s)->xZ; }
#define DNM_M_vSetEndFlags(_p, _ulValue) { unsigned int _ulFlags = (_ulValue); (_p)->m_tdstDynamicsBaseBlock.ulEndFlags = _ulFlags; (_p)->m_tdstDynamicsBaseBlock.ulEndFlags = _ulFlags; }
#define MAT_M_vSetTranslation(_hMatrix, _p_stTrans) { if (((volatile MAT_tdstTransformation_*)(_hMatrix))->eType == MAT_eTransform_Identity) ((volatile MAT_tdstTransformation_*)(_hMatrix))->eType = MAT_eTransform_Translation; *(int*)&((volatile MAT_tdstTransformation_*)(_hMatrix))->stTransformMatrix.stCol_3.xX = *(int*)&((MTH3D_tdstVector_*)(_p_stTrans))->xX; *(int*)&((volatile MAT_tdstTransformation_*)(_hMatrix))->stTransformMatrix.stCol_3.xY = *(int*)&((MTH3D_tdstVector_*)(_p_stTrans))->xY; *(int*)&((volatile MAT_tdstTransformation_*)(_hMatrix))->stTransformMatrix.stCol_3.xZ = *(int*)&((MTH3D_tdstVector_*)(_p_stTrans))->xZ; ((volatile MAT_tdstTransformation_*)(_hMatrix))->stTransformMatrix.stCol_3.xW = 1.0f; }
#pragma optimize_for_size off
unsigned char fn_ucCollSetGetCollComputeFrequencySO(HIE_tdstSuperObject_* hSuperObj);
int MEC_fn_bCeilObstacle(DNM_stDynamics* p_stDynamic, DNM_stMecObstacle* p_stObstacle);
int MEC_fn_bGroundNormal(DNM_stDynamics* p_stDynamic, MTH3D_tdstVector_* p_stNormal);
unsigned char MEC_fn_bMainActor(HIE_tdstSuperObject_* hSupObj);
unsigned char MEC_fn_bWallNormal(DNM_stDynamics* p_stDynamic, MTH3D_tdstVector_* p_stNormal);
HIE_tdstSuperObject_* MEC_fn_hGetFatherActor(HIE_tdstSuperObject_* hSupObj);
void MEC_fn_vCrashAnalysis(DNM_stDynamics* p_stDynamic, int lObstacle, DNM_stMecObstacle* p_stObstacle);
void MEC_fn_vDeleteBaseBackFace(int lObstacle, DNM_stMecObstacle* p_stObstacle, DNM_stDynamics* p_stDynamic);
void MEC_fn_vDeleteNullTranslationObstacle(int lObstacle, DNM_stMecObstacle* a_stObstacle);
void MEC_fn_vDeleteUnderGroundWall(int lObstacle, DNM_stMecObstacle* p_stObstacle, DNM_stDynamics* p_stDynamic, DNM_stMecObstacle* p_stGroundObstacle);
void MEC_fn_vDeleteWallEdge(int lObstacle, DNM_stMecObstacle* p_stObstacle, DNM_stDynamics* p_stDynamic);
void MEC_fn_vEdgeAnalysis(DNM_stDynamics* p_stDynamic, int lObstacle, DNM_stMecObstacle* p_stObstacle, DNM_stMecObstacle* p_stGround);
void MEC_fn_vReportCollision(DNM_stDynamics* p_stDynamic, HIE_tdstSuperObject_* hSupObj, int lNbObstacle, DNM_stMecObstacle* a_stObstacle, int lObstacle);
unsigned char MEC_fn_bCollision(int* p_lObstacle, DNM_stMecObstacle* p_stObstacle, DNM_stDynamics* p_stDynamic, HIE_tdstSuperObject_* p_stSupObj, MAT_tdstTransformation_* p_stStartPosition, MAT_tdstTransformation_* p_stEndPosition, unsigned char bBackFace);
float MEC_fn_xGetSlide(DNM_stDynamics* p_stDynamic, DNM_stMecObstacle* p_stObstacle);

#pragma optimize_for_size reset

inline float MEC_M_xCrossComponent(float _xA, float _xB, float _xC, float _xD)
{
    float _xResult;
    asm { mula.s _xA, _xB }
    asm { msub.s _xResult, _xC, _xD }
    return _xResult;
}

inline unsigned char MEC_fn_bIsNullVectorWithEps(MTH3D_tdstVector_* p_stVector, float xEps)
{
    return (MTH_xAbs(p_stVector->xX) < xEps) && (MTH_xAbs(p_stVector->xY) < xEps) && (MTH_xAbs(p_stVector->xZ) < xEps);
}

inline void MEC_fn_vCrossProductVector(MTH3D_tdstVector_* p_stDest, MTH3D_tdstVector_* p_stA, MTH3D_tdstVector_* p_stB)
{
    p_stDest->xX = MEC_M_xCrossComponent(p_stA->xY, p_stB->xZ, p_stA->xZ, p_stB->xY);
    p_stDest->xY = MEC_M_xCrossComponent(p_stA->xZ, p_stB->xX, p_stA->xX, p_stB->xZ);
    p_stDest->xZ = MEC_M_xCrossComponent(p_stA->xX, p_stB->xY, p_stA->xY, p_stB->xX);
}

typedef union MEC_tduFloatBits
{
    float f;
    unsigned int u;
} MEC_tduFloatBits;

inline float MEC_M_xSign(float _xValue)
{
    MEC_tduFloatBits uValue;
    MEC_tduFloatBits uSign;

    uValue.f = _xValue;
    if ((uValue.u & 0x7FFFFFFF) == 0)
        return 0.0f;
    uSign.u = uValue.u;
    uSign.u &= 0x80000000;
    uSign.u |= 0x3F800000;
    return uSign.f;
}

#define MEC_M_vNormalizeVector(_d, _s) { float _xN = MTH_xSqrt(MTH_xSqr3((_s)->xX, (_s)->xY, (_s)->xZ)); if (_xN != 0.0f) { _xN = 1.0f / _xN; (_d)->xX = _xN * (_s)->xX; (_d)->xY = _xN * (_s)->xY; (_d)->xZ = _xN * (_s)->xZ; } else { *(_d) = *(_s); } }

#define GMT_C_InvalidCollideMaterial ((GMT_tdstCollideMaterial_*)-1)

inline unsigned char MEC_fn_bMaterialHasType(GMT_tdstGameMaterial_* hMaterial, unsigned short uwType)
{
    GMT_tdstCollideMaterial_* hCollideMaterial = hMaterial->hCollideMaterial;
    return (hCollideMaterial != GMT_C_InvalidCollideMaterial) && ((hCollideMaterial->xIdentifier & uwType) == uwType);
}

void MEC_fn_vDeleteGiBackFace(int lObstacle, DNM_stMecObstacle* p_stObstacle, DNM_stDynamics* p_stDynamic, MTH3D_tdstVector_* p_stVector);

/* Function-scoped optimization_level 4: at the file level MWCC reloads
 * stDirection.xX after the null test and after the angle-limit block, where
 * retail keeps it in $f6. */
#pragma push
#pragma optimization_level 4
void MEC_fn_vWallObstacleManagement(MTH3D_tdstVector_* pstResultMove, DNM_stDynamics* p_stDynamic, MTH3D_tdstVector_* pstMove, MTH3D_tdstVector_* pstGroundNormal, MTH3D_tdstVector_* pstWallNormal, float xDT, unsigned char bAngleLimit)
{
    float xNorm;
    float xFactor;
    MAT_tdstTransformation_* hCurrentMatrix;
    MTH3D_tdstVector_ stDirection;
    MTH3D_tdstVector_ stVector;

    if (MEC_fn_bIsNullVectorWithEps(pstMove, 0.001f))
    {
        pstResultMove->xX = 0.0f; pstResultMove->xY = 0.0f; pstResultMove->xZ = 0.0f;
        return;
    }

    hCurrentMatrix = &p_stDynamic->m_tdstDynamicsBaseBlock.m_stCurrentMatrix;
    MEC_fn_vCrossProductVector(&stDirection, pstGroundNormal, pstWallNormal);

    if (MEC_fn_bIsNullVectorWithEps(&stDirection, 0.001f))
    {
        pstResultMove->xX = 0.0f; pstResultMove->xY = 0.0f; pstResultMove->xZ = 0.0f;
        return;
    }

    MEC_M_vNormalizeVector(&stDirection, &stDirection);

    xNorm = MTH_xDot3(stDirection.xX, pstMove->xX, stDirection.xY, pstMove->xY, stDirection.xZ, pstMove->xZ);

    if (bAngleLimit && (g_lCallCounter == 1))
    {
        float xDotProd;

        if (!MEC_fn_bIsNullVectorWithEps(pstMove, 0.001f))
        {
            MEC_M_vNormalizeVector(&stVector, pstMove);
        }
        else
        {
            stVector.xX = 0.0f; stVector.xY = 0.0f; stVector.xZ = 0.0f;
        }

        xDotProd = -MTH_xDot3(stVector.xX, pstWallNormal->xX, stVector.xY, pstWallNormal->xY, stVector.xZ, pstWallNormal->xZ);

        xFactor = MTH_xSqrt(MTH_xSqr3(pstMove->xX, pstMove->xY, pstMove->xZ)) * MEC_M_xSign(xNorm);
        if (xDotProd > 0.92718f)
            xFactor = xFactor * ((1.0f - xDotProd) / (1.0f - 0.92718f));
    }
    else
    {
        xFactor = xNorm;
    }

    pstResultMove->xX = xFactor * stDirection.xX; pstResultMove->xY = xFactor * stDirection.xY; pstResultMove->xZ = xFactor * stDirection.xZ;

    {
        MTH3D_tdstVector_ stTmp;
        stTmp.xX = pstWallNormal->xX * (0.01f * MTH_xSqrt(MTH_xSqr3(pstResultMove->xX, pstResultMove->xY, pstResultMove->xZ))); stTmp.xY = pstWallNormal->xY * (0.01f * MTH_xSqrt(MTH_xSqr3(pstResultMove->xX, pstResultMove->xY, pstResultMove->xZ))); stTmp.xZ = pstWallNormal->xZ * (0.01f * MTH_xSqrt(MTH_xSqr3(pstResultMove->xX, pstResultMove->xY, pstResultMove->xZ)));
        pstResultMove->xX = pstResultMove->xX + stTmp.xX; pstResultMove->xY = pstResultMove->xY + stTmp.xY; pstResultMove->xZ = pstResultMove->xZ + stTmp.xZ;
    }

    MAT_fn_vTranslate(hCurrentMatrix, pstResultMove);
}
#pragma pop

extern void MAT_fn_vGetRotationVectorBaseK(MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* _p_stVecK);
extern void MAT_fn_vInitTransformationAndType(MAT_tdstTransformation_* _hTransform, MAT_tdeTranformationType_ _eType, MTH3D_tdstVector_* _p_stI, MTH3D_tdstVector_* _p_stJ, MTH3D_tdstVector_* _p_stK, MTH3D_tdstVector_* _p_stTranslation);
extern void MAT_fn_vSetScale(MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* _p_stScale);

void MEC_fn_vOrient(DNM_stDynamics* p_stDynamic, MTH3D_tdstVector_* p_stNormal)
{
    MAT_tdstTransformation_* hCurrentMatrix;
    MTH3D_tdstVector_ stVector;
    MTH3D_tdstVector_ stX;
    MTH3D_tdstVector_ stY;
    MTH3D_tdstVector_ stZ;
    float xNorm;
    MTH3D_tdstVector_ stOldZ;
    MTH3D_tdstVector_ stVertical;

    stVertical.xX = 0.0f;
    stVertical.xY = 0.0f;
    hCurrentMatrix = &p_stDynamic->m_tdstDynamicsBaseBlock.m_stCurrentMatrix;
    MAT_fn_vGetRotationVectorBaseK(hCurrentMatrix, &stZ);
    stOldZ.xX = 0.7f * stZ.xX;
    stOldZ.xY = 0.7f * stZ.xY;
    stOldZ.xZ = 0.7f * stZ.xZ;
    ((int*)&stY)[0] = ((int*)p_stNormal)[0];
    ((int*)&stY)[1] = ((int*)p_stNormal)[1];
    ((int*)&stY)[2] = ((int*)p_stNormal)[2];
    stVertical.xZ = 1.0f;
    stX.xX = MEC_M_xCrossComponent(stY.xY, stVertical.xZ, stY.xZ, stVertical.xY);
    stX.xY = MEC_M_xCrossComponent(stY.xZ, stVertical.xX, stY.xX, stVertical.xZ);
    stX.xZ = MEC_M_xCrossComponent(stY.xX, stVertical.xY, stY.xY, stVertical.xX);
    xNorm = MTH_xSqrt(MTH_xDot3(stX.xX, stX.xX, stX.xY, stX.xY, stX.xZ, stX.xZ));
    if (xNorm != 0.0f)
    {
        xNorm = 1.0f / xNorm;
        stX.xX = xNorm * stX.xX;
        stX.xY = xNorm * stX.xY;
        stX.xZ = xNorm * stX.xZ;
    }
    stZ.xX = MEC_M_xCrossComponent(stX.xY, stY.xZ, stX.xZ, stY.xY);
    stZ.xY = MEC_M_xCrossComponent(stX.xZ, stY.xX, stX.xX, stY.xZ);
    stZ.xZ = MEC_M_xCrossComponent(stX.xX, stY.xY, stX.xY, stY.xX);
    stVector.xX = 0.7f * stZ.xX;
    stVector.xY = 0.7f * stZ.xY;
    stVector.xZ = 0.7f * stZ.xZ;
    stVector.xX = stOldZ.xX - stVector.xX;
    stVector.xY = stOldZ.xY - stVector.xY;
    stVector.xZ = stOldZ.xZ - stVector.xZ;
    MAT_fn_vTranslate(hCurrentMatrix, &stVector);
    MAT_fn_vInitTransformationAndType(hCurrentMatrix, MAT_eTransform_Rotation, &stX, &stY, &stZ, (MTH3D_tdstVector_*)&hCurrentMatrix->stTransformMatrix.stCol_3);
    MAT_fn_vSetScale(hCurrentMatrix, &p_stDynamic->m_tdstDynamicsBaseBlock.m_stScale);
}

void MEC_fn_vBaseObstacleManagement(DNM_stDynamics* p_stDynamic, HIE_tdstSuperObject_* hSupObj, float xDT)
{
    MAT_tdstTransformation_ stInitialMatrix;
    MAT_tdstTransformation_* hInitialMatrix;
    MAT_tdstTransformation_* hCurrentMatrix;
    int lObstacle;
    unsigned int ulFlags;

    hCurrentMatrix = &p_stDynamic->m_tdstDynamicsBaseBlock.m_stCurrentMatrix;
    ulFlags = p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags | 0x10;
    p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags = ulFlags;
    p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags = ulFlags;
    if (fn_ucCollSetGetCollComputeFrequencySO(hSupObj) > 1) {
        stInitialMatrix = p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousMatrix;
        hInitialMatrix = &stInitialMatrix;
        if (hInitialMatrix->eType == MAT_eTransform_Identity) {
            hInitialMatrix->eType = MAT_eTransform_Translation;
        }
        *(int*)&hInitialMatrix->stTransformMatrix.stCol_3.xX = *(int*)&p_stDynamic->m_tdstDynamicsAdvancedBlock.m_stCollisionTranslation.xX;
        *(int*)&hInitialMatrix->stTransformMatrix.stCol_3.xY = *(int*)&p_stDynamic->m_tdstDynamicsAdvancedBlock.m_stCollisionTranslation.xY;
        *(int*)&hInitialMatrix->stTransformMatrix.stCol_3.xZ = *(int*)&p_stDynamic->m_tdstDynamicsAdvancedBlock.m_stCollisionTranslation.xZ;
        hInitialMatrix->stTransformMatrix.stCol_3.xW = 1.0f;
    } else {
        hInitialMatrix = &p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousMatrix;
    }
    if (MEC_fn_bCollision(&lObstacle,
                          g_a_stObstacle,
                          p_stDynamic,
                          hSupObj,
                          hInitialMatrix,
                          hCurrentMatrix,
                          (unsigned char)((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x00400000) ? 1 : 0))) {
        MEC_fn_vEdgeAnalysis(p_stDynamic, lObstacle, g_a_stObstacle, NULL);
        MEC_fn_vCollideBaseMechanic(p_stDynamic, hSupObj, lObstacle, g_a_stObstacle, xDT);
    } else {
        ulFlags = p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0xFFFEFFFF;
        p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags = ulFlags;
        p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags = ulFlags;
    }
}

void MEC_fn_vGiObstacleManagement(DNM_stDynamics* p_stDynamic, HIE_tdstSuperObject_* hSupObj, float xDT)
{
    int lObstacle;
    int lCounter;
    int lCounter1;
    int lFace = 0;
    unsigned char bGiFace = 0;
    float xNormalMove;
    float xSlope;
    MTH3D_tdstVector_* p_stGiNormal;
    MTH3D_tdstVector_* p_stGiContact;
    MTH3D_tdstVector_ stVector;
    MTH3D_tdstVector_ stTmpVector;
    MTH3D_tdstVector_ stMove;
    MTH3D_tdstVector_ stSlideMove;
    MTH3D_tdstVector_ stVerticalVector;
    MTH3D_tdstVector_ stAdjustVector;
    DNM_stMecObstacle* p_stTmpObstacle;
    DNM_stMecObstacle* p_stGiObstacle;
    DNM_stMecObstacle* p_stSlideObstacle;
    DNM_stObstacle* p_stPreviousCeilObstacle;
    MAT_tdstTransformation_ a2_stPosition[2];
    MAT_tdstTransformation_* p_stPOS_DownPosition;
    MAT_tdstTransformation_* p_stPOS_UpPosition;
    MAT_tdstTransformation_* hCurrentMatrix;
    MAT_tdstTransformation_* hPreviousMatrix;
    MTH3D_tdstVector_* p_stCurrentPosition;
    MTH3D_tdstVector_* p_stPreviousPosition;
    MTH3D_tdstVector_* p_stDownPosition;
    MTH3D_tdstVector_ stTangentMove;

    p_stPOS_UpPosition = &a2_stPosition[0];
    p_stPOS_DownPosition = &a2_stPosition[1];
    xSlope = p_stDynamic->m_tdstDynamicsBaseBlock.m_xSlopeLimit;
    hCurrentMatrix = &p_stDynamic->m_tdstDynamicsBaseBlock.m_stCurrentMatrix;
    hPreviousMatrix = &p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousMatrix;
    stVerticalVector.xX = 0.0f;
    stVerticalVector.xY = 0.0f;
    stVerticalVector.xZ = 1.0f;

    *p_stPOS_DownPosition = *hCurrentMatrix;
    *p_stPOS_UpPosition = *hCurrentMatrix;

    p_stCurrentPosition = (MTH3D_tdstVector_*)&hCurrentMatrix->stTransformMatrix.stCol_3;
    p_stPreviousPosition = (MTH3D_tdstVector_*)&hPreviousMatrix->stTransformMatrix.stCol_3;
    stMove.xX = p_stCurrentPosition->xX - p_stPreviousPosition->xX;
    stMove.xY = p_stCurrentPosition->xY - p_stPreviousPosition->xY;
    stMove.xZ = p_stCurrentPosition->xZ - p_stPreviousPosition->xZ;

    g_lCallCounter++;
    if (g_lCallCounter > 5)
    {
        MAT_M_vSetTranslation(hCurrentMatrix, p_stPreviousPosition);
        p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousSpeed.xX = 0.0f;
        p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousSpeed.xY = 0.0f;
        p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousSpeed.xZ = 0.0f;
        return;
    }

    xNormalMove = xSlope * MTH_xSqrt(MTH_xSqr3(stMove.xX, stMove.xY, stMove.xZ));
    if (xNormalMove < 0.35f)
        xNormalMove = 0.35f;

    p_stGiContact = NULL;
    p_stPreviousCeilObstacle = &p_stDynamic->m_tdstDynamicsBaseBlock.m_pstReport->m_stCeil;
    if (p_stPreviousCeilObstacle != NULL)
    {
        p_stGiNormal = &p_stPreviousCeilObstacle->m_stNorm;
        p_stGiContact = &p_stPreviousCeilObstacle->m_stContact;
    }
    else
    {
        p_stGiNormal = &stVerticalVector;
    }

    stTangentMove.xX = MTH_xDot3(stMove.xX, p_stGiNormal->xX, stMove.xY, p_stGiNormal->xY, stMove.xZ, p_stGiNormal->xZ);
    stTangentMove.xY = MTH_xDot3(stMove.xX, p_stGiNormal->xX, stMove.xY, p_stGiNormal->xY, stMove.xZ, p_stGiNormal->xZ);
    stTangentMove.xZ = MTH_xDot3(stMove.xX, p_stGiNormal->xX, stMove.xY, p_stGiNormal->xY, stMove.xZ, p_stGiNormal->xZ);
    stTangentMove.xX = stMove.xX - p_stGiNormal->xX * stTangentMove.xX;
    stTangentMove.xY = stMove.xY - p_stGiNormal->xY * stTangentMove.xY;
    stTangentMove.xZ = stMove.xZ - p_stGiNormal->xZ * stTangentMove.xZ;
    stVector.xX = xNormalMove * p_stGiNormal->xX;
    stVector.xY = xNormalMove * p_stGiNormal->xY;
    stVector.xZ = xNormalMove * p_stGiNormal->xZ;

    stTmpVector.xX = p_stPreviousPosition->xX + stTangentMove.xX;
    stTmpVector.xY = p_stPreviousPosition->xY + stTangentMove.xY;
    stTmpVector.xZ = p_stPreviousPosition->xZ + stTangentMove.xZ;
    stTmpVector.xX += stVector.xX;
    stTmpVector.xY += stVector.xY;
    stTmpVector.xZ += stVector.xZ;
    MAT_M_vSetTranslation(p_stPOS_UpPosition, &stTmpVector);

    p_stDownPosition = (MTH3D_tdstVector_*)&p_stPOS_DownPosition->stTransformMatrix.stCol_3;
    stTmpVector.xX = p_stPreviousPosition->xX + stTangentMove.xX;
    stTmpVector.xY = p_stPreviousPosition->xY + stTangentMove.xY;
    stTmpVector.xZ = p_stPreviousPosition->xZ + stTangentMove.xZ;
    stTmpVector.xX -= stVector.xX;
    stTmpVector.xY -= stVector.xY;
    stTmpVector.xZ -= stVector.xZ;
    MAT_M_vSetTranslation(p_stPOS_DownPosition, &stTmpVector);

    p_stGiObstacle = NULL;
    p_stSlideObstacle = NULL;

    if (MEC_fn_bCollision(&lObstacle, g_a_stObstacle, p_stDynamic, hSupObj, p_stPOS_UpPosition, p_stPOS_DownPosition, 1))
    {
        MEC_fn_vDeleteGiBackFace(lObstacle, g_a_stObstacle, p_stDynamic, &stMove);

        for (lCounter = 0; (lCounter < lObstacle) && ((p_stGiObstacle == NULL) || !bGiFace); lCounter++)
        {
            p_stTmpObstacle = &g_a_stObstacle[lCounter];
            if ((unsigned char)(p_stTmpObstacle->m_xCollidedEntity != 99))
            {
                if (MEC_fn_bMaterialHasType(p_stTmpObstacle->hCollidedMaterial, 0x20))
                {
                    if (!MEC_fn_bMaterialHasType(p_stTmpObstacle->hCollidedMaterial, 0x8000) && MEC_fn_bCeilObstacle(p_stDynamic, p_stTmpObstacle))
                    {
                        if (p_stGiObstacle == NULL)
                            p_stGiObstacle = p_stTmpObstacle;
                        if (!(unsigned char)((p_stTmpObstacle->m_xCollidedEntity == 7) || (p_stTmpObstacle->m_xCollidedEntity == 8)))
                            bGiFace = 1;
                    }
                }
            }
        }

        if (p_stGiObstacle != NULL)
        {
            p_stGiNormal = &p_stGiObstacle->m_stNorm;
            p_stGiContact = &p_stGiObstacle->m_stContact;
        }

        for (lCounter1 = 0; (lCounter1 < lObstacle) && (p_stSlideObstacle == NULL); lCounter1++)
        {
            p_stTmpObstacle = &g_a_stObstacle[lCounter1];
            if ((unsigned char)(p_stTmpObstacle->m_xCollidedEntity != 99))
            {
                if (!MEC_fn_bMaterialHasType(p_stTmpObstacle->hCollidedMaterial, 0x20) || MEC_fn_bMaterialHasType(p_stTmpObstacle->hCollidedMaterial, 0x8000))
                {
                    if (MTH_xDot3(p_stTmpObstacle->m_stNorm.xX, p_stGiNormal->xX, p_stTmpObstacle->m_stNorm.xY, p_stGiNormal->xY, p_stTmpObstacle->m_stNorm.xZ, p_stGiNormal->xZ) < 0.707f)
                    {
                        stVector.xX = p_stTmpObstacle->m_stContact.xX - p_stGiContact->xX;
                        stVector.xY = p_stTmpObstacle->m_stContact.xY - p_stGiContact->xY;
                        stVector.xZ = p_stTmpObstacle->m_stContact.xZ - p_stGiContact->xZ;
                        if (MTH_xDot3(stVector.xX, p_stGiNormal->xX, stVector.xY, p_stGiNormal->xY, stVector.xZ, p_stGiNormal->xZ) > -0.01f)
                            p_stSlideObstacle = p_stTmpObstacle;
                    }
                }
            }
        }

        if ((p_stSlideObstacle != NULL) && (lCounter < lCounter1))
            lCounter = lCounter1;

        MEC_fn_vReportCollision(p_stDynamic, hSupObj, lObstacle, g_a_stObstacle, lCounter - 1);

        if ((p_stGiObstacle != NULL) && (unsigned char)((p_stGiObstacle->m_xCollidedEntity == 7) || (p_stGiObstacle->m_xCollidedEntity == 8)) && (p_stSlideObstacle == NULL) && !bGiFace)
        {
            for (lCounter1 = 0; lCounter1 < lObstacle; lCounter1++)
            {
                p_stTmpObstacle = &g_a_stObstacle[lCounter1];
                if ((unsigned char)(p_stTmpObstacle->m_xCollidedEntity != 99))
                {
                    stVector.xX = p_stGiContact->xX - p_stTmpObstacle->m_stContact.xX;
                    stVector.xY = p_stGiContact->xY - p_stTmpObstacle->m_stContact.xY;
                    stVector.xZ = p_stGiContact->xZ - p_stTmpObstacle->m_stContact.xZ;
                    if (MEC_fn_bIsNullVectorWithEps(&stVector, 0.001f))
                        lFace++;
                }
            }
            if ((lFace == 1) && !(unsigned char)((p_stGiObstacle->m_eType & 4) == 4))
            {
                if (!((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x10) ? 1 : 0))
                    p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags = (p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags |= 0x10000);
                MAT_M_vSetTranslation(hCurrentMatrix, p_stPreviousPosition);
                p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousSpeed.xX = 0.0f;
                p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousSpeed.xY = 0.0f;
                p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousSpeed.xZ = 0.0f;
                if ((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x4000) ? 1 : 0)
                    p_stDynamic->m_tdstDynamicsBaseBlock.m_pstReport->m_ulCurrSurfaceState = p_stDynamic->m_tdstDynamicsBaseBlock.m_pstReport->m_ulPrevSurfaceState;
                return;
            }
        }

        if (p_stGiObstacle != NULL)
        {
            if (p_stSlideObstacle == NULL)
            {
                stVector.xX = p_stDownPosition->xX + p_stGiObstacle->m_stTranslation.xX;
                stVector.xY = p_stDownPosition->xY + p_stGiObstacle->m_stTranslation.xY;
                stVector.xZ = p_stDownPosition->xZ + p_stGiObstacle->m_stTranslation.xZ;
                MAT_M_vSetTranslation(hCurrentMatrix, &stVector);
            }
            else
            {
                if ((p_stSlideObstacle != NULL) && (unsigned char)(p_stSlideObstacle->m_xRate < 0.0f) && (g_lCallCounter > 2))
                {
                    MTH3D_tdstVector_ stResult0;
                    MEC_fn_vComputeAdjustVector(&stAdjustVector, p_stDynamic, lObstacle, g_a_stObstacle, lCounter);
                    stResult0.xX = p_stDownPosition->xX + stAdjustVector.xX;
                    stResult0.xY = p_stDownPosition->xY + stAdjustVector.xY;
                    stResult0.xZ = p_stDownPosition->xZ + stAdjustVector.xZ;
                    MAT_M_vSetTranslation(hCurrentMatrix, &stResult0);
                    stVector.xX = p_stCurrentPosition->xX - p_stPreviousPosition->xX;
                    stVector.xY = p_stCurrentPosition->xY - p_stPreviousPosition->xY;
                    stVector.xZ = p_stCurrentPosition->xZ - p_stPreviousPosition->xZ;
                    stMove.xX -= stVector.xX;
                    stMove.xY -= stVector.xY;
                    stMove.xZ -= stVector.xZ;
                    MAT_M_vSetTranslation(hPreviousMatrix, p_stCurrentPosition);
                }
                else
                {
                    MAT_M_vSetTranslation(hCurrentMatrix, p_stPreviousPosition);
                }
                MEC_fn_vWallObstacleManagement(&stSlideMove, p_stDynamic, &stMove, &p_stGiObstacle->m_stNorm, &p_stSlideObstacle->m_stNorm, xDT, 0);
                if (!MEC_fn_bIsNullVectorWithEps(&stSlideMove, 0.001f))
                {
                    MEC_fn_vGiObstacleManagement(p_stDynamic, hSupObj, xDT);
                    MEC_fn_vComputeSpeed(p_stDynamic, xDT);
                    return;
                }
                MAT_M_vSetTranslation(hCurrentMatrix, p_stPreviousPosition);
            }
        }
        else if (p_stSlideObstacle != NULL)
        {
            if ((p_stSlideObstacle != NULL) && (unsigned char)(p_stSlideObstacle->m_xRate < 0.0f))
            {
                MTH3D_tdstVector_ stResult1;
                MEC_fn_vComputeAdjustVector(&stAdjustVector, p_stDynamic, lObstacle, g_a_stObstacle, lCounter);
                stResult1.xX = p_stDownPosition->xX + stAdjustVector.xX;
                stResult1.xY = p_stDownPosition->xY + stAdjustVector.xY;
                stResult1.xZ = p_stDownPosition->xZ + stAdjustVector.xZ;
                MAT_M_vSetTranslation(hCurrentMatrix, &stResult1);
                stVector.xX = p_stCurrentPosition->xX - p_stPreviousPosition->xX;
                stVector.xY = p_stCurrentPosition->xY - p_stPreviousPosition->xY;
                stVector.xZ = p_stCurrentPosition->xZ - p_stPreviousPosition->xZ;
                stMove.xX -= stVector.xX;
                stMove.xY -= stVector.xY;
                stMove.xZ -= stVector.xZ;
                MAT_M_vSetTranslation(hPreviousMatrix, p_stCurrentPosition);
            }
            else
            {
                MAT_M_vSetTranslation(hCurrentMatrix, p_stPreviousPosition);
            }
            MEC_fn_vWallObstacleManagement(&stSlideMove, p_stDynamic, &stMove, p_stGiNormal, &p_stSlideObstacle->m_stNorm, xDT, 0);
            if (!MEC_fn_bIsNullVectorWithEps(&stSlideMove, 0.001f))
            {
                MEC_fn_vGiObstacleManagement(p_stDynamic, hSupObj, xDT);
                MEC_fn_vComputeSpeed(p_stDynamic, xDT);
                return;
            }
            MAT_M_vSetTranslation(hCurrentMatrix, p_stPreviousPosition);
        }
        else
        {
            *hCurrentMatrix = *hPreviousMatrix;
            p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousSpeed.xX = 0.0f;
            p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousSpeed.xY = 0.0f;
            p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousSpeed.xZ = 0.0f;
            if (!((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x10) ? 1 : 0))
                p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags = (p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags |= 0x10000);
            if ((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x4000) ? 1 : 0)
                p_stDynamic->m_tdstDynamicsBaseBlock.m_pstReport->m_ulCurrSurfaceState = p_stDynamic->m_tdstDynamicsBaseBlock.m_pstReport->m_ulPrevSurfaceState;
            return;
        }
        MEC_fn_vComputeSpeed(p_stDynamic, xDT);
    }
    else
    {
        *hCurrentMatrix = *hPreviousMatrix;
        p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousSpeed.xX = 0.0f;
        p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousSpeed.xY = 0.0f;
        p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousSpeed.xZ = 0.0f;
        if (!((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x10) ? 1 : 0))
            p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags = (p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags |= 0x10000);
        if ((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x4000) ? 1 : 0)
            p_stDynamic->m_tdstDynamicsBaseBlock.m_pstReport->m_ulCurrSurfaceState = p_stDynamic->m_tdstDynamicsBaseBlock.m_pstReport->m_ulPrevSurfaceState;
    }
}

extern float tanf(float xValue);
extern void MAT_fn_vGetRotationVectorBaseJ(MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* _p_stVecJ);
void MEC_fn_vDeleteClimbBackFace(int lObstacle, DNM_stMecObstacle* p_stObstacle, DNM_stDynamics* p_stDynamic, MTH3D_tdstVector_* p_stVector);

#define MEC_M_vSetTranslationWords(_h, _p) { if ((_h)->eType == MAT_eTransform_Identity) (_h)->eType = MAT_eTransform_Translation; ((int*)&(_h)->stTransformMatrix.stCol_3)[0] = ((int*)(_p))[0]; ((int*)&(_h)->stTransformMatrix.stCol_3)[1] = ((int*)(_p))[1]; ((int*)&(_h)->stTransformMatrix.stCol_3)[2] = ((int*)(_p))[2]; (_h)->stTransformMatrix.stCol_3.xW = 1.0f; }
#pragma push
#pragma optimization_level 4
void MEC_fn_vClimbObstacleManagement(DNM_stDynamics* p_stDynamic, HIE_tdstSuperObject_* hSupObj, float xDT)
{
    int lObstacle;
    int lCounter;
    int lCounter1 = 0;
    int lCounter2;
    unsigned char bStop;
    float xNormalMove;
    float xSlope;
    float xDotProdMin = 0.0f;
    MTH3D_tdstVector_ stY;
    MTH3D_tdstVector_* p_stNormal;
    MTH3D_tdstVector_ stVector;
    MTH3D_tdstVector_ stAdjustVector;
    MTH3D_tdstVector_ stMove;
    MTH3D_tdstVector_ stTangentMove;
    MTH3D_tdstVector_ stSlideMove;
    MTH3D_tdstVector_ stSafeTranslation;
    MTH3D_tdstVector_ stNormTangentMove;
    MTH3D_tdstVector_ stTmpVector;
    DNM_stMecObstacle* p_stTmpObstacle;
    DNM_stMecObstacle* p_stClimbObstacle;
    DNM_stMecObstacle* p_stSlideObstacle;
    DNM_stMecObstacle* p_stGroundObstacle;
    MAT_tdstTransformation_ a2_stPosition[2];
    MAT_tdstTransformation_* p_stPOS_BackPosition;
    MAT_tdstTransformation_* p_stPOS_FrontPosition;
    MAT_tdstTransformation_* hCurrentMatrix;
    MAT_tdstTransformation_* hPreviousMatrix;
    MTH3D_tdstVector_* p_stCurrentTranslation;
    MTH3D_tdstVector_* p_stPreviousTranslation;
    MTH3D_tdstVector_* p_stFrontTranslation;
    float xNorm;

    p_stPOS_BackPosition = &a2_stPosition[0];
    p_stPOS_FrontPosition = &a2_stPosition[1];
    xSlope = tanf(1.0471976f);
    hCurrentMatrix = &p_stDynamic->m_tdstDynamicsBaseBlock.m_stCurrentMatrix;
    hPreviousMatrix = &p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousMatrix;

    if ((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x10) ? 1 : 0)
    {
        p_stNormal = &p_stDynamic->m_tdstDynamicsAdvancedBlock.m_stWallNormal;
        if (!((p_stNormal->xX == 0.0f) && (p_stNormal->xY == 0.0f) && (p_stNormal->xZ == 0.0f)))
            MEC_fn_vOrient(p_stDynamic, p_stNormal);
    }

    *p_stPOS_FrontPosition = *hCurrentMatrix;
    *p_stPOS_BackPosition = *hCurrentMatrix;

    p_stCurrentTranslation = (MTH3D_tdstVector_*)&hCurrentMatrix->stTransformMatrix.stCol_3;
    p_stPreviousTranslation = (MTH3D_tdstVector_*)&hPreviousMatrix->stTransformMatrix.stCol_3;
    stMove.xX = p_stCurrentTranslation->xX - p_stPreviousTranslation->xX;
    stMove.xY = p_stCurrentTranslation->xY - p_stPreviousTranslation->xY;
    stMove.xZ = p_stCurrentTranslation->xZ - p_stPreviousTranslation->xZ;

    if (!MEC_fn_bIsNullVectorWithEps(&stMove, 0.001f))
        xNorm = MTH_xSqr3(stMove.xX, stMove.xY, stMove.xZ);

    g_lCallCounter++;
    if (g_lCallCounter > 3)
    {
        MEC_M_vSetTranslationWords(hCurrentMatrix, p_stPreviousTranslation);
        p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousSpeed.xX = 0.0f;
        p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousSpeed.xY = 0.0f;
        p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousSpeed.xZ = 0.0f;
        return;
    }

    MAT_fn_vGetRotationVectorBaseJ(hCurrentMatrix, &stY);
    p_stNormal = &p_stDynamic->m_tdstDynamicsAdvancedBlock.m_stWallNormal;
    {
        MTH3D_tdstVector_ stNormalMove;
        stNormalMove.xX = MTH_xDot3(stMove.xX, p_stNormal->xX, stMove.xY, p_stNormal->xY, stMove.xZ, p_stNormal->xZ) * p_stNormal->xX;
        stNormalMove.xY = MTH_xDot3(stMove.xX, p_stNormal->xX, stMove.xY, p_stNormal->xY, stMove.xZ, p_stNormal->xZ) * p_stNormal->xY;
        stNormalMove.xZ = MTH_xDot3(stMove.xX, p_stNormal->xX, stMove.xY, p_stNormal->xY, stMove.xZ, p_stNormal->xZ) * p_stNormal->xZ;
        stTangentMove.xX = stMove.xX - stNormalMove.xX;
        stTangentMove.xY = stMove.xY - stNormalMove.xY;
        stTangentMove.xZ = stMove.xZ - stNormalMove.xZ;
    }

    if (g_lCallCounter == 1)
    {
        ((int*)&g_stFirstMove)[0] = ((int*)&stTangentMove)[0];
        ((int*)&g_stFirstMove)[1] = ((int*)&stTangentMove)[1];
        ((int*)&g_stFirstMove)[2] = ((int*)&stTangentMove)[2];
    }

    if (!MEC_fn_bIsNullVectorWithEps(&stTangentMove, 0.001f))
    {
        MEC_M_vNormalizeVector(&stNormTangentMove, &stTangentMove);
    }
    else
    {
        stNormTangentMove.xX = 0.0f;
        stNormTangentMove.xY = 0.0f;
        stNormTangentMove.xZ = 0.0f;
    }

    if ((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x10) ? 1 : 0)
        xNormalMove = 0.75f;
    else
        xNormalMove = xSlope * MTH_xSqrt(MTH_xSqr3(stTangentMove.xX, stTangentMove.xY, stTangentMove.xZ));

    if (xNormalMove < 0.35f)
        xNormalMove = 0.35f;

    stTmpVector.xX = p_stPreviousTranslation->xX + stTangentMove.xX;
    stTmpVector.xY = p_stPreviousTranslation->xY + stTangentMove.xY;
    stTmpVector.xZ = p_stPreviousTranslation->xZ + stTangentMove.xZ;
    stVector.xX = xNormalMove * p_stDynamic->m_tdstDynamicsAdvancedBlock.m_stWallNormal.xX;
    stVector.xY = xNormalMove * p_stDynamic->m_tdstDynamicsAdvancedBlock.m_stWallNormal.xY;
    stVector.xZ = xNormalMove * p_stDynamic->m_tdstDynamicsAdvancedBlock.m_stWallNormal.xZ;
    stTmpVector.xX += stVector.xX;
    stTmpVector.xY += stVector.xY;
    stTmpVector.xZ += stVector.xZ;
    MEC_M_vSetTranslationWords(p_stPOS_BackPosition, &stTmpVector);

    p_stFrontTranslation = (MTH3D_tdstVector_*)&p_stPOS_FrontPosition->stTransformMatrix.stCol_3;
    stTmpVector.xX = p_stPreviousTranslation->xX + stTangentMove.xX;
    stTmpVector.xY = p_stPreviousTranslation->xY + stTangentMove.xY;
    stTmpVector.xZ = p_stPreviousTranslation->xZ + stTangentMove.xZ;
    stTmpVector.xX -= stVector.xX;
    stTmpVector.xY -= stVector.xY;
    stTmpVector.xZ -= stVector.xZ;
    MEC_M_vSetTranslationWords(p_stPOS_FrontPosition, &stTmpVector);

    p_stGroundObstacle = NULL;
    p_stClimbObstacle = NULL;
    p_stSlideObstacle = NULL;

    if (MEC_fn_bCollision(&lObstacle, g_a_stObstacle, p_stDynamic, hSupObj, p_stPOS_BackPosition, p_stPOS_FrontPosition, 1))
    {
        MEC_fn_vDeleteClimbBackFace(lObstacle, g_a_stObstacle, p_stDynamic, &stNormTangentMove);

        for (lCounter = 0; (lCounter < lObstacle) && (p_stClimbObstacle == NULL); lCounter++)
        {
            p_stTmpObstacle = &g_a_stObstacle[lCounter];
            if ((unsigned char)(p_stTmpObstacle->m_xCollidedEntity != 99))
            {
                if (MEC_fn_bMaterialHasType(p_stTmpObstacle->hCollidedMaterial, 0x40) && !MEC_fn_bMaterialHasType(p_stTmpObstacle->hCollidedMaterial, 0x8000) && MEC_fn_bWallNormal(p_stDynamic, &p_stTmpObstacle->m_stNorm))
                    p_stClimbObstacle = p_stTmpObstacle;
            }
        }

        for (lCounter = 0; (lCounter < lObstacle) && (p_stGroundObstacle == NULL); lCounter++)
        {
            p_stTmpObstacle = &g_a_stObstacle[lCounter];
            if ((unsigned char)(p_stTmpObstacle->m_xCollidedEntity != 99))
            {
                if (MEC_fn_bGroundNormal(p_stDynamic, &p_stTmpObstacle->m_stNorm))
                {
                    p_stGroundObstacle = p_stTmpObstacle;
                    MEC_fn_vReportCollision(p_stDynamic, hSupObj, 1, p_stGroundObstacle, 0);
                }
            }
        }

        if (p_stClimbObstacle != NULL)
        {
            bStop = 0;
            for (lCounter1 = 0; (lCounter1 < lObstacle) && !bStop; lCounter1++)
            {
                p_stTmpObstacle = &g_a_stObstacle[lCounter1];
                if ((unsigned char)(p_stTmpObstacle->m_xCollidedEntity != 99))
                {
                    if (MTH_xDot3(p_stTmpObstacle->m_stNorm.xX, p_stClimbObstacle->m_stNorm.xX, p_stTmpObstacle->m_stNorm.xY, p_stClimbObstacle->m_stNorm.xY, p_stTmpObstacle->m_stNorm.xZ, p_stClimbObstacle->m_stNorm.xZ) < 0.707f)
                    {
                        stVector.xX = p_stTmpObstacle->m_stContact.xX - p_stClimbObstacle->m_stContact.xX;
                        stVector.xY = p_stTmpObstacle->m_stContact.xY - p_stClimbObstacle->m_stContact.xY;
                        stVector.xZ = p_stTmpObstacle->m_stContact.xZ - p_stClimbObstacle->m_stContact.xZ;
                        if (MTH_xDot3(stVector.xX, p_stClimbObstacle->m_stNorm.xX, stVector.xY, p_stClimbObstacle->m_stNorm.xY, stVector.xZ, p_stClimbObstacle->m_stNorm.xZ) > 0.1f)
                        {
                            xNorm = MTH_xDot3(stNormTangentMove.xX, p_stTmpObstacle->m_stNorm.xX, stNormTangentMove.xY, p_stTmpObstacle->m_stNorm.xY, stNormTangentMove.xZ, p_stTmpObstacle->m_stNorm.xZ);
                            if (MEC_fn_bMaterialHasType(p_stTmpObstacle->hCollidedMaterial, 0x40) && !MEC_fn_bMaterialHasType(p_stTmpObstacle->hCollidedMaterial, 0x8000))
                            {
                                p_stSlideObstacle = NULL;
                                bStop = 1;
                            }
                            else if (xNorm < xDotProdMin)
                            {
                                xDotProdMin = xNorm;
                                p_stSlideObstacle = p_stTmpObstacle;
                            }
                        }
                    }
                }
            }
        }

        if ((p_stSlideObstacle != NULL) && MEC_fn_bMaterialHasType(p_stSlideObstacle->hCollidedMaterial, 0x40) && !MEC_fn_bMaterialHasType(p_stSlideObstacle->hCollidedMaterial, 0x8000) && MEC_fn_bWallNormal(p_stDynamic, &p_stSlideObstacle->m_stNorm))
        {
            if (MTH_xDot3(p_stSlideObstacle->m_stNorm.xX, p_stClimbObstacle->m_stNorm.xX, p_stSlideObstacle->m_stNorm.xY, p_stClimbObstacle->m_stNorm.xY, p_stSlideObstacle->m_stNorm.xZ, p_stClimbObstacle->m_stNorm.xZ) != 0.0f)
                p_stSlideObstacle = NULL;
        }

        if (((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x4000) ? 1 : 0) &&
            ((p_stDynamic->m_tdstDynamicsBaseBlock.m_pstReport->m_ulPrevSurfaceState & 1) != 1) &&
            !((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x10) ? 1 : 0) &&
            (stTangentMove.xZ < 0.0f))
        {
            for (lCounter2 = 0; lCounter2 < lObstacle; lCounter2++)
            {
                p_stTmpObstacle = &g_a_stObstacle[lCounter2];
                if ((unsigned char)(p_stTmpObstacle->m_xCollidedEntity != 99))
                {
                    if (!MEC_fn_bMaterialHasType(p_stTmpObstacle->hCollidedMaterial, 0x8000) && MEC_fn_bGroundNormal(p_stDynamic, &p_stTmpObstacle->m_stNorm))
                    {
                        MEC_M_vSetTranslationWords(hCurrentMatrix, p_stPreviousTranslation);
                        p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousSpeed.xX = 0.0f;
                        p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousSpeed.xY = 0.0f;
                        p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousSpeed.xZ = 0.0f;
                        DNM_M_vSetEndFlags(p_stDynamic, p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags | 0x10000);
                        MEC_fn_vReportCollision(p_stDynamic, hSupObj, lObstacle, g_a_stObstacle, lCounter1 - 1);
                        return;
                    }
                }
            }
        }

        if ((p_stSlideObstacle != NULL) && (lCounter < lCounter1))
            lCounter = lCounter1;

        MEC_fn_vReportCollision(p_stDynamic, hSupObj, lObstacle, g_a_stObstacle, lCounter - 1);

        if (p_stClimbObstacle != NULL)
        {
            MTH3D_M_vCopyVector(&p_stDynamic->m_tdstDynamicsAdvancedBlock.m_stWallNormal, &p_stClimbObstacle->m_stNorm);

            if (p_stSlideObstacle == NULL)
            {
                if (!(unsigned char)((p_stClimbObstacle->m_xCollidedEntity == 7) || (p_stClimbObstacle->m_xCollidedEntity == 8)))
                {
                    stVector.xX = p_stFrontTranslation->xX + p_stClimbObstacle->m_stTranslation.xX;
                    stVector.xY = p_stFrontTranslation->xY + p_stClimbObstacle->m_stTranslation.xY;
                    stVector.xZ = p_stFrontTranslation->xZ + p_stClimbObstacle->m_stTranslation.xZ;
                    MEC_M_vSetTranslationWords(hCurrentMatrix, &stVector);
                }
                else
                {
                    for (lCounter = 0; (lCounter < lObstacle) && (p_stSlideObstacle == NULL); lCounter++)
                    {
                        p_stTmpObstacle = &g_a_stObstacle[lCounter];
                        if ((unsigned char)(p_stTmpObstacle->m_xCollidedEntity != 99))
                        {
                            if (MEC_fn_bWallNormal(p_stDynamic, &p_stTmpObstacle->m_stNorm) && !(unsigned char)((p_stTmpObstacle->m_xCollidedEntity == 7) || (p_stTmpObstacle->m_xCollidedEntity == 8)))
                                p_stSlideObstacle = p_stTmpObstacle;
                        }
                    }

                    if (p_stSlideObstacle != NULL)
                    {
                        stVector.xX = p_stFrontTranslation->xX + p_stSlideObstacle->m_stTranslation.xX;
                        stVector.xY = p_stFrontTranslation->xY + p_stSlideObstacle->m_stTranslation.xY;
                        stVector.xZ = p_stFrontTranslation->xZ + p_stSlideObstacle->m_stTranslation.xZ;
                        MEC_M_vSetTranslationWords(hCurrentMatrix, &stVector);
                        p_stSlideObstacle = NULL;
                    }
                    else
                    {
                        stVector.xX = p_stFrontTranslation->xX + p_stClimbObstacle->m_stTranslation.xX;
                        stVector.xY = p_stFrontTranslation->xY + p_stClimbObstacle->m_stTranslation.xY;
                        stVector.xZ = p_stFrontTranslation->xZ + p_stClimbObstacle->m_stTranslation.xZ;
                        MEC_M_vSetTranslationWords(hCurrentMatrix, &stVector);
                    }
                }
            }
            else
            {
                if ((p_stSlideObstacle != NULL) && (unsigned char)(p_stSlideObstacle->m_xRate < 0.0f) && ((g_lCallCounter > 2) || ((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x10) ? 1 : 0)))
                {
                    MEC_fn_vComputeAdjustVector(&stAdjustVector, p_stDynamic, lObstacle, g_a_stObstacle, lCounter - 1);
                    xNorm = MTH_xDot3(stAdjustVector.xX, p_stClimbObstacle->m_stNorm.xX, stAdjustVector.xY, p_stClimbObstacle->m_stNorm.xY, stAdjustVector.xZ, p_stClimbObstacle->m_stNorm.xZ);
                    stVector.xX = xNorm * p_stClimbObstacle->m_stNorm.xX;
                    stVector.xY = xNorm * p_stClimbObstacle->m_stNorm.xY;
                    stVector.xZ = xNorm * p_stClimbObstacle->m_stNorm.xZ;
                    stAdjustVector.xX -= stVector.xX;
                    stAdjustVector.xY -= stVector.xY;
                    stAdjustVector.xZ -= stVector.xZ;
                    stAdjustVector.xX = stAdjustVector.xX + p_stClimbObstacle->m_stTranslation.xX;
                    stAdjustVector.xY = stAdjustVector.xY + p_stClimbObstacle->m_stTranslation.xY;
                    stAdjustVector.xZ = stAdjustVector.xZ + p_stClimbObstacle->m_stTranslation.xZ;
                    stSafeTranslation.xX = p_stFrontTranslation->xX + stAdjustVector.xX;
                    stSafeTranslation.xY = p_stFrontTranslation->xY + stAdjustVector.xY;
                    stSafeTranslation.xZ = p_stFrontTranslation->xZ + stAdjustVector.xZ;
                    stVector.xX = stSafeTranslation.xX - p_stPreviousTranslation->xX;
                    stVector.xY = stSafeTranslation.xY - p_stPreviousTranslation->xY;
                    stVector.xZ = stSafeTranslation.xZ - p_stPreviousTranslation->xZ;
                    stMove.xX -= stVector.xX;
                    stMove.xY -= stVector.xY;
                    stMove.xZ -= stVector.xZ;
                }
                else
                {
                    MTH3D_M_vCopyVector(&stSafeTranslation, p_stPreviousTranslation);
                }

                MEC_M_vSetTranslationWords(hCurrentMatrix, &stSafeTranslation);
                MEC_fn_vWallObstacleManagement(&stSlideMove, p_stDynamic, &stMove, &p_stClimbObstacle->m_stNorm, &p_stSlideObstacle->m_stNorm, xDT, 1);
                xNorm = MTH_xDot3(g_stFirstMove.xX, stSlideMove.xX, g_stFirstMove.xY, stSlideMove.xY, g_stFirstMove.xZ, stSlideMove.xZ);
                if (!MEC_fn_bIsNullVectorWithEps(&stSlideMove, 0.001f) && (xNorm >= 0.0f))
                {
                    MEC_fn_vClimbObstacleManagement(p_stDynamic, hSupObj, xDT);
                    MEC_fn_vComputeSpeed(p_stDynamic, xDT);
                    return;
                }
                MEC_M_vSetTranslationWords(hCurrentMatrix, &stSafeTranslation);
            }
        }
        else if (p_stSlideObstacle != NULL)
        {
            MEC_fn_vComputeAdjustVector(&stAdjustVector, p_stDynamic, lObstacle, g_a_stObstacle, lCounter);
            stSafeTranslation.xX = p_stFrontTranslation->xX + stAdjustVector.xX;
            stSafeTranslation.xY = p_stFrontTranslation->xY + stAdjustVector.xY;
            stSafeTranslation.xZ = p_stFrontTranslation->xZ + stAdjustVector.xZ;
            stVector.xX = stSafeTranslation.xX - p_stPreviousTranslation->xX;
            stVector.xY = stSafeTranslation.xY - p_stPreviousTranslation->xY;
            stVector.xZ = stSafeTranslation.xZ - p_stPreviousTranslation->xZ;
            stMove.xX -= stVector.xX;
            stMove.xY -= stVector.xY;
            stMove.xZ -= stVector.xZ;

            MEC_M_vSetTranslationWords(hCurrentMatrix, &stSafeTranslation);
            MEC_fn_vWallObstacleManagement(&stSlideMove, p_stDynamic, &stMove, &stY, &p_stSlideObstacle->m_stNorm, xDT, 1);
            xNorm = MTH_xDot3(g_stFirstMove.xX, stSlideMove.xX, g_stFirstMove.xY, stSlideMove.xY, g_stFirstMove.xZ, stSlideMove.xZ);
            if (xNorm < 0.0f)
            {
                MEC_M_vSetTranslationWords(hCurrentMatrix, p_stPreviousTranslation);
                p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousSpeed.xX = 0.0f;
                p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousSpeed.xY = 0.0f;
                p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousSpeed.xZ = 0.0f;
                return;
            }
            if (!MEC_fn_bIsNullVectorWithEps(&stSlideMove, 0.001f))
            {
                MEC_fn_vClimbObstacleManagement(p_stDynamic, hSupObj, xDT);
                MEC_fn_vComputeSpeed(p_stDynamic, xDT);
                return;
            }
            MEC_M_vSetTranslationWords(hCurrentMatrix, &stSafeTranslation);
        }
        else
        {
            *hCurrentMatrix = *hPreviousMatrix;
            p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousSpeed.xX = 0.0f;
            p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousSpeed.xY = 0.0f;
            p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousSpeed.xZ = 0.0f;
            DNM_M_vSetEndFlags(p_stDynamic, p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags | 0x10000);
            if ((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x4000) ? 1 : 0)
                p_stDynamic->m_tdstDynamicsBaseBlock.m_pstReport->m_ulCurrSurfaceState = p_stDynamic->m_tdstDynamicsBaseBlock.m_pstReport->m_ulPrevSurfaceState;
            return;
        }

        if ((p_stClimbObstacle != NULL) && !(unsigned char)((p_stClimbObstacle->m_xCollidedEntity == 7) || (p_stClimbObstacle->m_xCollidedEntity == 8)))
        {
            p_stNormal = &p_stClimbObstacle->m_stNorm;
            stVector.xX = p_stNormal->xX - stY.xX;
            stVector.xY = p_stNormal->xY - stY.xY;
            stVector.xZ = p_stNormal->xZ - stY.xZ;
            if (!MEC_fn_bIsNullVectorWithEps(&stVector, 0.001f))
                MEC_fn_vOrient(p_stDynamic, p_stNormal);
        }

        MEC_fn_vComputeSpeed(p_stDynamic, xDT);
        return;
    }

    *hCurrentMatrix = *hPreviousMatrix;
    p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousSpeed.xX = 0.0f;
    p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousSpeed.xY = 0.0f;
    p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousSpeed.xZ = 0.0f;
    DNM_M_vSetEndFlags(p_stDynamic, p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags | 0x10000);
    if ((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x4000) ? 1 : 0)
        p_stDynamic->m_tdstDynamicsBaseBlock.m_pstReport->m_ulCurrSurfaceState = p_stDynamic->m_tdstDynamicsBaseBlock.m_pstReport->m_ulPrevSurfaceState;
}
#pragma pop

inline void MEC_fn_vGroundBaseObstacle(DNM_stDynamics* p_stDynamic, HIE_tdstSuperObject_* hSupObj, float xDT)
{
    MAT_tdstTransformation_ stInitialMatrix;
    MAT_tdstTransformation_* hCurrentMatrix;
    MAT_tdstTransformation_* hInitialMatrix;
    int lObstacle;

    hCurrentMatrix = &p_stDynamic->m_tdstDynamicsBaseBlock.m_stCurrentMatrix;
    p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags = (p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags |= 0x10);
    if (fn_ucCollSetGetCollComputeFrequencySO(hSupObj) > 1) {
        stInitialMatrix = p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousMatrix;
        hInitialMatrix = &stInitialMatrix;
        if (hInitialMatrix->eType == MAT_eTransform_Identity) {
            hInitialMatrix->eType = MAT_eTransform_Translation;
        }
        MTH4D_fn_vCopy3DTo4DVector(&hInitialMatrix->stTransformMatrix.stCol_3, &p_stDynamic->m_tdstDynamicsAdvancedBlock.m_stCollisionTranslation);
    } else {
        hInitialMatrix = &p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousMatrix;
    }
    if (MEC_fn_bCollision(&lObstacle, g_a_stObstacle, p_stDynamic, hSupObj, hInitialMatrix, hCurrentMatrix,
                          (unsigned char)((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x00400000) ? 1 : 0))) {
        MEC_fn_vEdgeAnalysis(p_stDynamic, lObstacle, g_a_stObstacle, 0);
        MEC_fn_vCollideBaseMechanic(p_stDynamic, hSupObj, lObstacle, g_a_stObstacle, xDT);
    } else {
        DNM_M_vSetEndFlags(p_stDynamic, p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0xFFFEFFFF);
    }
}

#define MEC_M_vGSetTrans(_h, _p) { if ((_h)->eType == MAT_eTransform_Identity) (_h)->eType = MAT_eTransform_Translation; ((int*)&(_h)->stTransformMatrix.stCol_3)[0] = ((int*)(_p))[0]; ((int*)&(_h)->stTransformMatrix.stCol_3)[1] = ((int*)(_p))[1]; ((int*)&(_h)->stTransformMatrix.stCol_3)[2] = ((int*)(_p))[2]; (_h)->stTransformMatrix.stCol_3.xW = 1.0f; }
#define MEC_M_vGCopy(_d, _s) { ((unsigned int*)(_d))[0] = ((unsigned int*)(_s))[0]; ((unsigned int*)(_d))[1] = ((unsigned int*)(_s))[1]; ((unsigned int*)(_d))[2] = ((unsigned int*)(_s))[2]; }
#define MEC_M_vGSub(_d,_a,_b) { (_d)->xX = (_a)->xX - (_b)->xX; (_d)->xY = (_a)->xY - (_b)->xY; (_d)->xZ = (_a)->xZ - (_b)->xZ; }
inline MTH4D_tdstVector_* MEC_fn_p_stGetTranslation(MAT_tdstTransformation_* hMatrix) { return &hMatrix->stTransformMatrix.stCol_3; }
inline float MEC_fn_xMinSlope(DNM_stDynamics* p_stDynamic) { return -p_stDynamic->m_tdstDynamicsBaseBlock.m_xSlopeLimit; }
inline float MEC_fn_xMaxSlope(DNM_stDynamics* p_stDynamic) { return p_stDynamic->m_tdstDynamicsBaseBlock.m_xSlopeLimit; }
inline void MEC_vGCopy4(MTH4D_tdstVector_* d, volatile MTH4D_tdstVector_* s) { float x = s->xX; float y = s->xY; float z = s->xZ; float w = s->xW; d->xX = x; d->xY = y; d->xZ = z; d->xW = w; }
#define MEC_M_vGMulScalar(_d, _s, _v) { (_d)->xX = (_s) * (_v)->xX; (_d)->xY = (_s) * (_v)->xY; (_d)->xZ = (_s) * (_v)->xZ; }
/* Function-scoped optimization_level 4: at the file level the epsilon and
   stWallMove.xZ swap FPRs (f3/f4) after the first wall slide. */
#pragma push
#pragma optimization_level 4
#pragma optimize_for_size off
void MEC_fn_vGroundObstacleManagement(DNM_stDynamics* p_stDynamic, HIE_tdstSuperObject_* hSupObj, float xDT)
{
    int lObstacle;
    int lObstacle2;
    int lCounter;
    int lObstacleCounter;
    float xSlide;
    float xFactor;
    float xSpeedZ;
    float xMinSlope;
    float xMaxSlope;
    MAT_tdstTransformation_ a2_stPosition[2];
    MAT_tdstTransformation_* p_stPOS_DownPosition = a2_stPosition;
    MAT_tdstTransformation_* p_stPOS_UpPosition = a2_stPosition + 1;
    MAT_tdstTransformation_ stPreviousMatrix;
    MAT_tdstTransformation_* hCurrentMatrix;
    MAT_tdstTransformation_* hPreviousMatrix;
    MTH3D_tdstVector_ stVector;
    MTH3D_tdstVector_ stUpVector;
    MTH3D_tdstVector_ stDownVector;
    MTH3D_tdstVector_ stMove;
    MTH3D_tdstVector_ stVertical;
    MTH3D_tdstVector_ stNormalMove;
    MTH3D_tdstVector_ stTangentMove;
    MTH3D_tdstVector_ stAbsoluteTangentMove;
    MTH3D_tdstVector_ stAdjustVector;
    MTH3D_tdstVector_ stAdjustVector1;
    MTH3D_tdstVector_ stWallMove;
    MTH3D_tdstVector_ stSafeTranslation;
    MTH3D_tdstVector_ stGroundNormal;
    MTH3D_tdstVector_* p_stNormal;
    unsigned char bStep;
    unsigned char bFirstGround;
    float xWallDistance = 3.402822e38f;
    float xTmpReal;
    DNM_stMecObstacle* p_stGroundObstacle;
    DNM_stMecObstacle* p_stWallObstacle;
    DNM_stMecObstacle* p_stTmpObstacle;
    DNM_stMecObstacle* p_stMobileObstacle;
    DNM_stObstacle* p_stObstacle;
    HIE_tdstSuperObject_* hSupObjCol;
    float xNorm;
    MTH4D_tdstVector_* p_stPreviousPosition;
    MTH4D_tdstVector_* p_stCurrentPosition;
    MTH3D_tdstVector_ stResult0;

    xMinSlope = MEC_fn_xMinSlope(p_stDynamic);
    xMaxSlope = MEC_fn_xMaxSlope(p_stDynamic);
    stVertical.xX = 0.0f;
    stVertical.xY = 0.0f;
    stVertical.xZ = 1.0f;
    stAdjustVector.xX = 0.0f;
    stAdjustVector.xY = 0.0f;
    stAdjustVector.xZ = 0.0f;
    p_stGroundObstacle = 0;
    p_stObstacle = 0;
    hCurrentMatrix = &p_stDynamic->m_tdstDynamicsBaseBlock.m_stCurrentMatrix;
    hPreviousMatrix = &p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousMatrix;

    if ((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x4000) ? 1 : 0) {
        p_stObstacle = &p_stDynamic->m_tdstDynamicsBaseBlock.m_pstReport->m_stGround;
    }

    *p_stPOS_DownPosition = *hCurrentMatrix;
    *p_stPOS_UpPosition = *hPreviousMatrix;
    if (fn_ucCollSetGetCollComputeFrequencySO(hSupObj) > 1) {
        hPreviousMatrix = &stPreviousMatrix;
        *hPreviousMatrix = p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousMatrix;
        MEC_M_vGSetTrans(hPreviousMatrix, &p_stDynamic->m_tdstDynamicsAdvancedBlock.m_stCollisionTranslation);
    }

    p_stCurrentPosition = &hCurrentMatrix->stTransformMatrix.stCol_3;
    stMove.xX = p_stCurrentPosition->xX -
                hPreviousMatrix->stTransformMatrix.stCol_3.xX;
    stMove.xY = p_stCurrentPosition->xY -
                hPreviousMatrix->stTransformMatrix.stCol_3.xY;
    stMove.xZ = p_stCurrentPosition->xZ -
                hPreviousMatrix->stTransformMatrix.stCol_3.xZ;
    p_stPreviousPosition = &hPreviousMatrix->stTransformMatrix.stCol_3;

    if (((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x10) ? 1 : 0) &&
        (g_lCallCounter == 0) &&
        MEC_fn_bCollision(&lObstacle, g_a_stObstacle, p_stDynamic, hSupObj,
                          hPreviousMatrix, hPreviousMatrix, 1)) {
        MEC_fn_vDeleteBaseBackFace(lObstacle, g_a_stObstacle, p_stDynamic);
        MEC_fn_vDeleteNullTranslationObstacle(lObstacle, g_a_stObstacle);
        MEC_fn_vComputeAdjustVector(&stAdjustVector, p_stDynamic, lObstacle,
                                    g_a_stObstacle, lObstacle);
        MAT_fn_vTranslate(hPreviousMatrix, &stAdjustVector);
    }

    g_lCallCounter++;
    if (g_lCallCounter > 3) {
        p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags = (p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags |= 0x02000000);
        if (MEC_fn_bCollision(&lObstacle, g_a_stObstacle, p_stDynamic, hSupObj,
                              hPreviousMatrix, hPreviousMatrix, 1)) {
            MEC_fn_vDeleteBaseBackFace(lObstacle, g_a_stObstacle, p_stDynamic);
            MEC_fn_vDeleteNullTranslationObstacle(lObstacle, g_a_stObstacle);
            MEC_fn_vComputeAdjustVector(&stAdjustVector, p_stDynamic, lObstacle,
                                        g_a_stObstacle, lObstacle);
            MAT_fn_vTranslate(hPreviousMatrix, &stAdjustVector);
        }
        MEC_M_vGSetTrans(hCurrentMatrix, p_stPreviousPosition);
        p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousSpeed.xX = 0.0f;
        p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousSpeed.xY = 0.0f;
        p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousSpeed.xZ = 0.0f;
        return;
    }

    p_stNormal = &stVertical;
    if ((p_stObstacle != 0) &&
        !((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x10) ? 1 : 0)) {
        p_stNormal = &p_stObstacle->m_stNorm;
        if ((p_stNormal->xX == 0.0f) && (p_stNormal->xY == 0.0f) && (p_stNormal->xZ == 0.0f)) {
            p_stNormal = &stVertical;
        }
    }

    xSlide = MTH_xDot3(stMove.xX, p_stNormal->xX, stMove.xY, p_stNormal->xY, stMove.xZ, p_stNormal->xZ);
    stNormalMove.xX = xSlide * p_stNormal->xX;
    stNormalMove.xY = xSlide * p_stNormal->xY;
    stNormalMove.xZ = xSlide * p_stNormal->xZ;
    stTangentMove.xX = stMove.xX - stNormalMove.xX;
    stTangentMove.xY = stMove.xY - stNormalMove.xY;
    stTangentMove.xZ = stMove.xZ - stNormalMove.xZ;
    xNorm = MTH_xSqrt(MTH_xSqr3(stTangentMove.xX, stTangentMove.xY, stTangentMove.xZ));

    if (g_lCallCounter == 1) {
        g_bHighSpeed = (xNorm > 0.7f) || ((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x02000000) ? 1 : 0) || ((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x10) ? 1 : 0);
        p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags = (p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags &= 0xFDFFFFFF);
    } else if (!g_bHighSpeed && ((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x02000000) ? 1 : 0)) {
        g_bHighSpeed = 1;
    }

    if (((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 4) ? 1 : 0) &&
        ((unsigned char)(p_stDynamic->m_tdstDynamicsComplexBlock.m_hPlatform != 0))) {
        MEC_M_vGSub(&stAbsoluteTangentMove, p_stCurrentPosition, MEC_fn_p_stGetTranslation(&p_stDynamic->m_tdstDynamicsComplexBlock.m_stAbsolutePreviousMatrix));
        xSlide = MTH_xDot3(stAbsoluteTangentMove.xX, p_stNormal->xX, stAbsoluteTangentMove.xY, p_stNormal->xY, stAbsoluteTangentMove.xZ, p_stNormal->xZ);
        stVector.xX = xSlide * p_stNormal->xX;
        stVector.xY = xSlide * p_stNormal->xY;
        stVector.xZ = xSlide * p_stNormal->xZ;
        stAbsoluteTangentMove.xX -= stVector.xX;
        stAbsoluteTangentMove.xY -= stVector.xY;
        stAbsoluteTangentMove.xZ -= stVector.xZ;
    } else {
        MEC_M_vGCopy(&stAbsoluteTangentMove, &stTangentMove);
    }

    if ((xNorm < 1e-10f) && (MTH_xSqrt(MTH_xSqr3(stNormalMove.xX, stNormalMove.xY, stNormalMove.xZ)) > 1e-10f) &&
        (!((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 4) ? 1 : 0) ||
         (!(unsigned char)(p_stDynamic->m_tdstDynamicsComplexBlock.m_hPlatform != 0))) &&
        !((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x10) ? 1 : 0)) {
        MEC_fn_vGroundBaseObstacle(p_stDynamic, hSupObj, xDT);
        p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags = (p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags &= ~0x10);
        if ((g_stReport.m_ulCurrSurfaceState & 1) &&
            (MEC_fn_xGetSlide(p_stDynamic, &g_stReport.m_stGround) == 0.0f)) {
            p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags = (p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags |= 0x8000);
        }
        return;
    } else {
        MTH4D_tdstVector_* p_stSavedPosition;
        MTH3D_tdstVector_ stResult1;
        xSpeedZ = p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousSpeed.xZ * xDT;
        xFactor = xMinSlope * xNorm;
        xTmpReal = 0.35f;
        if (xFactor > -xTmpReal) {
            xFactor = -xTmpReal;
        }
        if (((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x10) ? 1 : 0) &&
            (xFactor > xSpeedZ)) {
            xFactor = xSpeedZ;
        }

        p_stSavedPosition = &p_stPOS_DownPosition->stTransformMatrix.stCol_3;
        MEC_M_vGSetTrans(p_stPOS_DownPosition, p_stPreviousPosition);
        p_stSavedPosition->xX = p_stSavedPosition->xX + stTangentMove.xX;
        p_stSavedPosition->xY = p_stSavedPosition->xY + stTangentMove.xY;
        p_stSavedPosition->xZ = p_stSavedPosition->xZ + stTangentMove.xZ;
        stDownVector.xX = xFactor * p_stNormal->xX;
        stDownVector.xY = xFactor * p_stNormal->xY;
        stDownVector.xZ = xFactor * p_stNormal->xZ;
        MAT_fn_vTranslate(p_stPOS_DownPosition, &stDownVector);

        lObstacle2 = 0;
        stResult0.xX = p_stPreviousPosition->xX + stTangentMove.xX;
        stResult0.xY = p_stPreviousPosition->xY + stTangentMove.xY;
        stResult0.xZ = p_stPreviousPosition->xZ + stTangentMove.xZ;
        MEC_M_vGSetTrans(p_stPOS_UpPosition, &stResult0);

        if (MEC_fn_bCollision(&lObstacle2, g_a_stObstacle, p_stDynamic, hSupObj,
                              hPreviousMatrix, p_stPOS_UpPosition, 1)) {
            for (lCounter = 0; lCounter < lObstacle2; lCounter++) {
                p_stTmpObstacle = &(g_a_stObstacle)[lCounter];
                if ((unsigned char)((p_stTmpObstacle->m_xCollidedEntity != 99)) &&
                    !MEC_fn_bWallNormal(p_stDynamic, &p_stTmpObstacle->m_stNorm)) {
                    p_stTmpObstacle->m_xCollidedEntity = 99;
                }
            }
            MEC_fn_vReportCollision(p_stDynamic, hSupObj, lObstacle2,
                                    g_a_stObstacle, lObstacle2);
        }

        xFactor = xMaxSlope * xNorm;
        if (xFactor < 0.35f) {
            xFactor = 0.35f;
        }
        stResult1.xX = p_stPreviousPosition->xX + stTangentMove.xX;
        stResult1.xY = p_stPreviousPosition->xY + stTangentMove.xY;
        stResult1.xZ = p_stPreviousPosition->xZ + stTangentMove.xZ;
        MEC_M_vGSetTrans(p_stPOS_UpPosition, &stResult1);
        stUpVector.xX = xFactor * p_stNormal->xX;
        stUpVector.xY = xFactor * p_stNormal->xY;
        stUpVector.xZ = xFactor * p_stNormal->xZ;
        MAT_fn_vTranslate(p_stPOS_UpPosition, &stUpVector);

        COL_g_lMaxNumberOfCollisions = 75 - lObstacle2;
        MEC_fn_bCollision(&lObstacle, (g_a_stObstacle) + lObstacle2,
                          p_stDynamic, hSupObj, p_stPOS_UpPosition,
                          p_stPOS_DownPosition, 1);
        COL_g_lMaxNumberOfCollisions = 75;
        lObstacle += lObstacle2;

        if (lObstacle != 0) {
            p_stGroundObstacle = (DNM_stMecObstacle*)MEC_fn_pSelectGround(
                p_stDynamic, lObstacle - lObstacle2,
                (g_a_stObstacle) + lObstacle2, &stTangentMove, &bFirstGround);
            bStep = (p_stGroundObstacle != 0) ? MEC_fn_bDetectStep(p_stDynamic, lObstacle - lObstacle2, (g_a_stObstacle) + lObstacle2, p_stGroundObstacle, &stAbsoluteTangentMove) : 0;
            if (!bStep && (g_lCallCounter == 1)) {
                MEC_fn_vEdgeAnalysis(
                    p_stDynamic, lObstacle - lObstacle2,
                    (g_a_stObstacle) + lObstacle2, p_stGroundObstacle);
            }
            if (bFirstGround) {
                MEC_fn_vDeleteWallEdge(lObstacle, g_a_stObstacle, p_stDynamic);
            }
            MEC_fn_vDeleteUnderGroundWall(lObstacle, g_a_stObstacle,
                                          p_stDynamic, p_stGroundObstacle);
            MEC_fn_vDeleteOnGroundBackFace(lObstacle, g_a_stObstacle,
                                           p_stDynamic, &stAbsoluteTangentMove,
                                           p_stGroundObstacle);
            if (MEC_fn_bMainActor(hSupObj) && (g_lCallCounter == 1)) {
                MEC_fn_vCrashAnalysis(p_stDynamic, lObstacle, g_a_stObstacle);
            }

            p_stWallObstacle = 0;
            p_stMobileObstacle = 0;
            lObstacleCounter = 0;
            if (lObstacle2 != 0) {
                for (lCounter = 0; lCounter < lObstacle2; lCounter++) {
                    p_stTmpObstacle = &(g_a_stObstacle)[lCounter];
                    if ((unsigned char)((p_stTmpObstacle->m_xCollidedEntity != 99)) &&
                        (unsigned char)(p_stTmpObstacle->m_xRate < 0.0f)) {
                        MEC_fn_bGroundNormal(p_stDynamic, &p_stTmpObstacle->m_stNorm);
                    }
                }
            }

            for (lCounter = 0; lCounter < lObstacle; lCounter++) {
                p_stTmpObstacle = &(g_a_stObstacle)[lCounter];
                if ((unsigned char)(p_stTmpObstacle->m_xCollidedEntity != 99)) {
                    if (MEC_fn_bGroundNormal(p_stDynamic,
                                             &p_stTmpObstacle->m_stNorm)) {
                        if (p_stGroundObstacle == p_stTmpObstacle) {
                            lObstacleCounter = lCounter;
                        }
                    } else {
                        if (((p_stTmpObstacle->m_eType & 2) == 2) &&
                            (p_stMobileObstacle == 0)) {
                            hSupObjCol = p_stTmpObstacle->mp_stSupObj;
                            if ((hSupObjCol != 0) && !MEC_fn_bMainActor(hSupObjCol) &&
                                ((fn_ulStandardGameGetCustomBitsSO(
                                      MEC_fn_hGetFatherActor(hSupObjCol)) &
                                  0x04000000) == 0x04000000)) {
                                if (!MEC_fn_bGroundNormal(
                                        p_stDynamic,
                                        &p_stTmpObstacle->m_stNorm)) {
                                    p_stMobileObstacle = p_stTmpObstacle;
                                }
                                if (MEC_fn_bCeilObstacle(
                                        p_stDynamic, p_stTmpObstacle) &&
                                    (g_lCallCounter == 1)) {
                                    p_stTmpObstacle->m_xCollidedEntity = 99;
                                }
                            }
                        }
                        if (MEC_fn_bWallNormal(
                                p_stDynamic,
                                &p_stTmpObstacle->m_stNorm)) {
                        stVector.xX = p_stTmpObstacle->m_stContact.xX -
                                      p_stPreviousPosition->xX;
                        stVector.xY = p_stTmpObstacle->m_stContact.xY -
                                      p_stPreviousPosition->xY;
                        stVector.xZ = p_stTmpObstacle->m_stContact.xZ -
                                      p_stPreviousPosition->xZ;
                        xTmpReal = MTH_xSqr2(stVector.xX, stVector.xY);
                        if (xTmpReal < xWallDistance) {
                            p_stWallObstacle = p_stTmpObstacle;
                            xWallDistance = xTmpReal;
                            lObstacleCounter = lCounter;
                        }
                        } else if (p_stWallObstacle == 0) {
                            p_stWallObstacle = p_stTmpObstacle;
                            lObstacleCounter = lCounter;
                        }
                    }
                }
            }

            MEC_fn_vReportCollision(
                p_stDynamic, hSupObj, lObstacle - lObstacle2,
                (g_a_stObstacle) + lObstacle2,
                lObstacleCounter);

            if (((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x40) ?
                     1 : 0) &&
                ((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x200000) ?
                     1 : 0) &&
                (p_stWallObstacle == 0)) {
                MTH3D_tdstVector_ stResult2;
                stResult2.xX = p_stPreviousPosition->xX + stTangentMove.xX;
                stResult2.xY = p_stPreviousPosition->xY + stTangentMove.xY;
                stResult2.xZ = p_stPreviousPosition->xZ + stTangentMove.xZ;
                MEC_M_vGSetTrans(hCurrentMatrix, &stResult2);
                MEC_fn_vComputeSpeed(p_stDynamic, xDT);
                return;
            }

            if (p_stGroundObstacle != 0) {
                if (MEC_fn_xGetSlide(p_stDynamic, p_stGroundObstacle) == 0.0f) {
                    p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags = (p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags |= 0x8000);
                }
                if (p_stWallObstacle == 0) {
                    stVector.xX = p_stSavedPosition->xX + p_stGroundObstacle->m_stTranslation.xX;
                    stVector.xY = p_stSavedPosition->xY + p_stGroundObstacle->m_stTranslation.xY;
                    stVector.xZ = p_stSavedPosition->xZ + p_stGroundObstacle->m_stTranslation.xZ;
                    MEC_M_vGSetTrans(hCurrentMatrix, &stVector);

                    stVector.xX = hCurrentMatrix->stTransformMatrix.stCol_3.xX - stTangentMove.xX;
                    stVector.xY = hCurrentMatrix->stTransformMatrix.stCol_3.xY - stTangentMove.xY;
                    stVector.xZ = hCurrentMatrix->stTransformMatrix.stCol_3.xZ - stTangentMove.xZ;
                    MEC_M_vGSetTrans(hPreviousMatrix, &stVector);

                    if ((g_lCallCounter == 1) &&
                        ((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags &
                          0x4000) ? 1 : 0) &&
                        ((p_stDynamic->m_tdstDynamicsBaseBlock.m_pstReport
                              ->m_ulPrevSurfaceState & 4) != 4)) {
                        p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags = (p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags |= 0x800000);
                    }
                } else if ((p_stMobileObstacle != 0) &&
                           (g_lCallCounter == 1)) {
                    p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags = (p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags |= 0x02000000);
                    MEC_M_vGCopy(&stGroundNormal, (MTH3D_tdstVector_*)&p_stGroundObstacle->m_stNorm);
                    p_stWallObstacle = 0;
                    if (MEC_fn_bCollision(&lObstacle, g_a_stObstacle, p_stDynamic, hSupObj,
                                          hPreviousMatrix, hPreviousMatrix, 1)) {
                        MEC_fn_vDeleteBaseBackFace(lObstacle, g_a_stObstacle, p_stDynamic);
                        MEC_fn_vDeleteNullTranslationObstacle(lObstacle, g_a_stObstacle);
                        for (lCounter = 0; (lCounter < lObstacle) && (p_stWallObstacle == 0); lCounter++) {
                            p_stTmpObstacle = &(g_a_stObstacle)[lCounter];
                            if ((unsigned char)(p_stTmpObstacle->m_xCollidedEntity != 99)) {
                                if ((p_stTmpObstacle->m_eType & 2) == 2) {
                                    p_stWallObstacle = p_stTmpObstacle;
                                }
                            }
                        }
                        if (p_stWallObstacle != 0) {
                            MTH3D_tdstVector_ stResult3;
                            xFactor = MTH_xDot3(p_stWallObstacle->m_stTranslation.xX, stGroundNormal.xX, p_stWallObstacle->m_stTranslation.xY, stGroundNormal.xY, p_stWallObstacle->m_stTranslation.xZ, stGroundNormal.xZ);
                            MEC_M_vGMulScalar(&stVector, xFactor - 0.001f, &stGroundNormal);
                            stVector.xX = p_stWallObstacle->m_stTranslation.xX - stVector.xX;
                            stVector.xY = p_stWallObstacle->m_stTranslation.xY - stVector.xY;
                            stVector.xZ = p_stWallObstacle->m_stTranslation.xZ - stVector.xZ;
                            stResult3.xX = p_stPreviousPosition->xX + stVector.xX;
                            stResult3.xY = p_stPreviousPosition->xY + stVector.xY;
                            stResult3.xZ = p_stPreviousPosition->xZ + stVector.xZ;
                            MEC_M_vGSetTrans(hCurrentMatrix, &stResult3);

                            if (MEC_fn_bCollision(&lObstacle, g_a_stObstacle, p_stDynamic, hSupObj,
                                                  hPreviousMatrix, hCurrentMatrix, 1)) {
                                MTH3D_tdstVector_ stResult4;
                                MTH3D_tdstVector_ stResult5;
                                MEC_fn_vDeleteBaseBackFace(lObstacle, g_a_stObstacle, p_stDynamic);
                                MEC_fn_vDeleteNullTranslationObstacle(lObstacle, g_a_stObstacle);
                                MEC_fn_vComputeAdjustVector(&stAdjustVector, p_stDynamic, lObstacle,
                                                            g_a_stObstacle, lObstacle);
                                stResult4.xX = p_stCurrentPosition->xX + stAdjustVector.xX;
                                stResult4.xY = p_stCurrentPosition->xY + stAdjustVector.xY;
                                stResult4.xZ = p_stCurrentPosition->xZ + stAdjustVector.xZ;
                                MEC_M_vGSetTrans(hPreviousMatrix, &stResult4);
                                stResult5.xX = p_stPreviousPosition->xX + stMove.xX;
                                stResult5.xY = p_stPreviousPosition->xY + stMove.xY;
                                stResult5.xZ = p_stPreviousPosition->xZ + stMove.xZ;
                                MEC_M_vGSetTrans(hCurrentMatrix, &stResult5);
                            }
                        }
                    }

                    if (!MEC_fn_bIsNullVectorWithEps(&stMove, 0.001f)) {
                        MEC_fn_vGroundObstacleManagement(
                            p_stDynamic, hSupObj, xDT);
                    }
                } else {
                    if ((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags &
                             0x800000) ? 1 : 0) {
                        if (((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags &
                             0x4000) ? 1 : 0) &&

                            ((p_stDynamic->m_tdstDynamicsBaseBlock.m_pstReport
                                  ->m_ulPrevSurfaceState & 4) != 4)) {
                            p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags = (p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags &= 0xFF7FFFFF);
                        }
                    }
                    p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags = (p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags |= 0x02000000);
                    MEC_M_vGCopy(&stSafeTranslation, (MTH3D_tdstVector_*)p_stPreviousPosition);
                    MEC_M_vGSetTrans(hCurrentMatrix, &stSafeTranslation);

                    MEC_fn_vWallObstacleManagement(
                        &stWallMove, p_stDynamic, &stMove,
                        &p_stGroundObstacle->m_stNorm,
                        &p_stWallObstacle->m_stNorm, xDT, 0);

                    if (!((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags &
                             4) ? 1 : 0) ||
                        (!(unsigned char)(p_stDynamic->m_tdstDynamicsComplexBlock.m_hPlatform != 0))) {
                        stVector.xX = stMove.xX - stWallMove.xX;
                        stVector.xY = stMove.xY - stWallMove.xY;
                        stVector.xZ = stMove.xZ - stWallMove.xZ;
                        if (!MEC_fn_bIsNullVectorWithEps(&stWallMove, 0.001f)) {
                            MEC_fn_vGroundObstacleManagement(
                                p_stDynamic, hSupObj, xDT);
                        } else {
                            MEC_M_vGSetTrans(hCurrentMatrix, &stSafeTranslation);
                        }
                    } else {
                    if (MEC_fn_bCollision(&lObstacle, g_a_stObstacle,
                                          p_stDynamic, hSupObj,
                                          hCurrentMatrix, hCurrentMatrix, 1)) {
                        MEC_fn_vDeleteBaseBackFace(
                            lObstacle, g_a_stObstacle, p_stDynamic);
                        MEC_fn_vDeleteNullTranslationObstacle(
                            lObstacle, g_a_stObstacle);
                        for (lCounter = 0; lCounter < lObstacle; lCounter++) {
                            p_stTmpObstacle = &(g_a_stObstacle)[lCounter];
                            if ((unsigned char)((p_stTmpObstacle->m_xCollidedEntity != 99)) &&
                                ((p_stTmpObstacle->m_eType & 2) == 2) &&
                                (p_stMobileObstacle == 0)) {
                                hSupObjCol = p_stTmpObstacle->mp_stSupObj;
                                if ((hSupObjCol != 0) &&
                                    !MEC_fn_bMainActor(hSupObjCol) &&
                                    ((fn_ulStandardGameGetCustomBitsSO(
                                          MEC_fn_hGetFatherActor(hSupObjCol)) &
                                      0x04000000) == 0x04000000) &&
                                    MEC_fn_bCeilObstacle(
                                        p_stDynamic,
                                        p_stTmpObstacle)) {
                                    p_stTmpObstacle->m_xCollidedEntity = 99;
                                }
                            }
                        }
                        MEC_fn_vComputeAdjustVector(
                            &stAdjustVector, p_stDynamic, lObstacle,
                            g_a_stObstacle, lObstacle);
                        MAT_fn_vTranslate(hCurrentMatrix, &stAdjustVector);
                    }

                    MEC_fn_vComputeSpeed(p_stDynamic, xDT);
                    return;
                    }
                }
            } else if (p_stWallObstacle != 0) {
                MEC_fn_vComputeAdjustVector(
                    &stAdjustVector, p_stDynamic,
                    lObstacle - lObstacle2,
                    (g_a_stObstacle) + lObstacle2,
                    lObstacle - lObstacle2);
                if (lObstacle2 != 0) {
                    MEC_fn_vComputeAdjustVector(
                            &stAdjustVector1, p_stDynamic, lObstacle2,
                        g_a_stObstacle, lObstacle2);
                } else {
                    stAdjustVector1.xX = 0.0f;
                    stAdjustVector1.xY = 0.0f;
                    stAdjustVector1.xZ = 0.0f;
                }

                if ((lObstacle2 == 0) || MEC_fn_bIsNullVectorWithEps(&stAdjustVector, 0.001f) || MEC_fn_bIsNullVectorWithEps(&stAdjustVector1, 0.001f)) {
                    stAdjustVector.xX += stAdjustVector1.xX;
                    stAdjustVector.xY += stAdjustVector1.xY;
                    stAdjustVector.xZ += stAdjustVector1.xZ;
                } else {
                    MEC_M_vNormalizeVector(&stVector, &stAdjustVector1);
                    xFactor = MTH_xDot3(stAdjustVector.xX, stVector.xX, stAdjustVector.xY, stVector.xY, stAdjustVector.xZ, stVector.xZ);
                    if (xFactor < MTH_xSqrt(MTH_xSqr3(stAdjustVector1.xX, stAdjustVector1.xY, stAdjustVector1.xZ))) {
                        stVector.xX = xFactor * stVector.xX;
                        stVector.xY = xFactor * stVector.xY;
                        stVector.xZ = xFactor * stVector.xZ;
                        stAdjustVector.xX -= stVector.xX;
                        stAdjustVector.xY -= stVector.xY;
                        stAdjustVector.xZ -= stVector.xZ;
                        stAdjustVector.xX += stAdjustVector1.xX;
                        stAdjustVector.xY += stAdjustVector1.xY;
                        stAdjustVector.xZ += stAdjustVector1.xZ;
                    }
                }

                stSafeTranslation.xX = p_stSavedPosition->xX + stAdjustVector.xX;
                stSafeTranslation.xY = p_stSavedPosition->xY + stAdjustVector.xY;
                stSafeTranslation.xZ = p_stSavedPosition->xZ + stAdjustVector.xZ;
                stVector.xX = stSafeTranslation.xX - p_stPreviousPosition->xX;
                stVector.xY = stSafeTranslation.xY - p_stPreviousPosition->xY;
                stVector.xZ = stSafeTranslation.xZ - p_stPreviousPosition->xZ;
                stMove.xX -= stVector.xX;
                stMove.xY -= stVector.xY;
                stMove.xZ -= stVector.xZ;
                p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags = (p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags |= 0x02000000);
                MEC_M_vGSetTrans(hCurrentMatrix, &stSafeTranslation);

                MEC_fn_vWallObstacleManagement(
                    &stWallMove, p_stDynamic, &stMove,
                    p_stNormal, &p_stWallObstacle->m_stNorm, xDT, 0);
                if (!MEC_fn_bIsNullVectorWithEps(&stWallMove, 0.001f)) {
                    MEC_fn_vGroundObstacleManagement(
                        p_stDynamic, hSupObj, xDT);
                } else {
                    MEC_M_vGSetTrans(hCurrentMatrix, &stSafeTranslation);
                }
            } else {
                p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags = (p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags |= 0x02000000);
                xNorm = MTH_xSqrt(MTH_xSqr3(stNormalMove.xX, stNormalMove.xY, stNormalMove.xZ));
                if ((xNorm > 0.7f) && (stNormalMove.xZ < 0.0f)) {
                    *hCurrentMatrix = *p_stPOS_DownPosition;
                }
                if ((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags &
                         0x200000) ? 1 : 0) {
                    MTH3D_tdstVector_ stResult6;
                    stResult6.xX = p_stPreviousPosition->xX +
                                   stTangentMove.xX;
                    stResult6.xY = p_stPreviousPosition->xY +
                                   stTangentMove.xY;
                    stResult6.xZ = p_stPreviousPosition->xZ +
                                   stTangentMove.xZ;
                    MEC_M_vGSetTrans(hCurrentMatrix, &stResult6);
                }
                if (g_lCallCounter > 1) {
                    MEC_vGCopy4(&hCurrentMatrix->stTransformMatrix.stCol_3, &hPreviousMatrix->stTransformMatrix.stCol_3);
                }
                p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags = (p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags &= 0xFFFEFFFF);
            }
            MEC_fn_vComputeSpeed(p_stDynamic, xDT);
            return;
        } else {
        p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags = (p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags |= 0x02000000);
        xNorm = MTH_xSqrt(MTH_xSqr3(stNormalMove.xX, stNormalMove.xY, stNormalMove.xZ));
        if ((xNorm > 0.7f) && (stNormalMove.xZ < 0.0f)) {
            *hCurrentMatrix = *p_stPOS_DownPosition;
        }
        if ((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags &
                 0x200000) ? 1 : 0) {
            MTH3D_tdstVector_ stResult7;
            stResult7.xX = p_stPreviousPosition->xX +
                           stTangentMove.xX;
            stResult7.xY = p_stPreviousPosition->xY +
                           stTangentMove.xY;
            stResult7.xZ = p_stPreviousPosition->xZ +
                           stTangentMove.xZ;
            MEC_M_vGSetTrans(hCurrentMatrix, &stResult7);
        }
        if (g_lCallCounter > 1) {
            MEC_vGCopy4(&hCurrentMatrix->stTransformMatrix.stCol_3, &hPreviousMatrix->stTransformMatrix.stCol_3);
        }
        p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags = (p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags &= 0xFFFEFFFF);
        MEC_fn_vComputeSpeed(p_stDynamic, xDT);
        }
    }
}
#pragma optimize_for_size reset
#pragma pop

void MEC_fn_vGroundGuess(DNM_stDynamics* p_stDynamic, float xDT)
{
    float xNorm;
    MTH3D_tdstVector_ stVector;
    MTH3D_tdstVector_ stResult;
    MTH3D_tdstVector_* p_stNormal;
    MAT_tdstTransformation_* hCurrentMatrix;
    MTH4D_tdstVector_* hPrev;
    float xPrevX;
    float xSq;
    float xDot;
    float xDeltaX;
    float xDeltaY;
    float xDeltaZ;
    float xNormalX;
    float xNormalZ;
    float xNormalY;
    float xInv;

    p_stNormal = &p_stDynamic->m_tdstDynamicsAdvancedBlock.m_stGroundNormal;
    xNormalX = p_stNormal->xX;
    if ((xNormalX == 0.0f) && (p_stNormal->xY == 0.0f) && (p_stNormal->xZ == 0.0f)) {
        return;
    }
    hCurrentMatrix = &p_stDynamic->m_tdstDynamicsBaseBlock.m_stCurrentMatrix;
    hPrev = &p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousMatrix.stTransformMatrix.stCol_3;
    xDeltaX = p_stDynamic->m_tdstDynamicsBaseBlock.m_stCurrentMatrix.stTransformMatrix.stCol_3.xX - p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousMatrix.stTransformMatrix.stCol_3.xX;
    xDeltaY = p_stDynamic->m_tdstDynamicsBaseBlock.m_stCurrentMatrix.stTransformMatrix.stCol_3.xY - p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousMatrix.stTransformMatrix.stCol_3.xY;
    xDeltaZ = p_stDynamic->m_tdstDynamicsBaseBlock.m_stCurrentMatrix.stTransformMatrix.stCol_3.xZ - p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousMatrix.stTransformMatrix.stCol_3.xZ;
    xNormalZ = p_stNormal->xZ;
    xNormalY = p_stNormal->xY;
    MTH_DOT3_TO(xDot, xDeltaX, xNormalX, xDeltaY, xNormalY, xDeltaZ, xNormalZ);
    MTH_SQR3_TO(xSq, xNormalX, xNormalY, xNormalZ);
    MTH_SQRT_TO(xNorm, xSq);
    if (xNorm != 0.0f) {
        xInv = 1.0f / xNorm;
        stVector.xX = xInv * xNormalX;
        stVector.xY = xInv * xNormalY;
        stVector.xZ = xInv * xNormalZ;
    } else {
        stVector = *p_stNormal;
    }
    stVector.xX = xDot * stVector.xX;
    stVector.xY = xDot * stVector.xY;
    stVector.xZ = xDot * stVector.xZ;
    xDeltaX = xDeltaX - stVector.xX;
    xDeltaY = xDeltaY - stVector.xY;
    xDeltaZ = xDeltaZ - stVector.xZ;
    stResult.xX = p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousMatrix.stTransformMatrix.stCol_3.xX + xDeltaX;
    stResult.xY = hPrev->xY + xDeltaY;
    stResult.xZ = hPrev->xZ + xDeltaZ;
    if (hCurrentMatrix->eType == MAT_eTransform_Identity) {
        hCurrentMatrix->eType = MAT_eTransform_Translation;
    }
    ((int*)&hCurrentMatrix->stTransformMatrix.stCol_3)[0] = ((int*)&stResult)[0];
    ((int*)&hCurrentMatrix->stTransformMatrix.stCol_3)[1] = ((int*)&stResult)[1];
    ((int*)&hCurrentMatrix->stTransformMatrix.stCol_3)[2] = ((int*)&stResult)[2];
    hCurrentMatrix->stTransformMatrix.stCol_3.xW = 1.0f;
    MEC_fn_vComputeSpeed(p_stDynamic, xDT);
}

float MEC_fn_xGetRebound(DNM_stDynamics* p_stDynamic, DNM_stMecObstacle* p_stObstacle);

inline unsigned char MEC_fn_bSwimIsEntity7or8(short xEntity)
{
    int bResult = 1;
    if ((unsigned int)(xEntity - 7) > 1)
        bResult = 0;
    return bResult;
}

#define MEC_M_bSwimTypeOfGameMaterial(hGameMat, xTestMask) \
    ((unsigned char)((hGameMat)->hCollideMaterial != (GMT_tdstCollideMaterial_*)-1 && ((hGameMat)->hCollideMaterial->xIdentifier & (xTestMask)) == (xTestMask)))

inline unsigned char MEC_fn_bSwimIsWater(DNM_stMecObstacle* p_stObstacle)
{
    return MEC_M_bSwimTypeOfGameMaterial(p_stObstacle->hCollidedMaterial, 0x4000) && MEC_M_bSwimTypeOfGameMaterial(p_stObstacle->hMyMaterial, 0x4000);
}

inline void MEC_vSwimNormalizeVectorInPlace(MTH3D_tdstVector_* p_stVector)
{
    float xNorm = MTH_xSqrt(MTH_xSqr3(p_stVector->xX, p_stVector->xY, p_stVector->xZ));
    if (xNorm != 0.0f)
    {
        xNorm = 1.0f / xNorm;
        p_stVector->xX = xNorm * p_stVector->xX; p_stVector->xY = xNorm * p_stVector->xY; p_stVector->xZ = xNorm * p_stVector->xZ;
    }
}

inline void MEC_vSwimSetTranslation(MAT_tdstTransformation_* hMatrix, MTH3D_tdstVector_* p_stTrans)
{
    if (hMatrix->eType == MAT_eTransform_Identity)
        hMatrix->eType = MAT_eTransform_Translation;
    ((int*)&hMatrix->stTransformMatrix.stCol_3)[0] = ((int*)p_stTrans)[0];
    ((int*)&hMatrix->stTransformMatrix.stCol_3)[1] = ((int*)p_stTrans)[1];
    ((int*)&hMatrix->stTransformMatrix.stCol_3)[2] = ((int*)p_stTrans)[2];
    hMatrix->stTransformMatrix.stCol_3.xW = 1.0f;
}

#define MEC_M_vSwimCopyArr(_d, _s) { ((int*)(_d))[0] = ((int*)(_s))[0]; ((int*)(_d))[1] = ((int*)(_s))[1]; ((int*)(_d))[2] = ((int*)(_s))[2]; }
inline void MEC_vSwimSetTranslationF(MAT_tdstTransformation_* hMatrix, MTH3D_tdstVector_* p_stTrans)
{
    if (hMatrix->eType == MAT_eTransform_Identity)
        hMatrix->eType = MAT_eTransform_Translation;
    ((int*)&hMatrix->stTransformMatrix.stCol_3)[0] = *(int*)&p_stTrans->xX;
    ((int*)&hMatrix->stTransformMatrix.stCol_3)[1] = *(int*)&p_stTrans->xY;
    ((int*)&hMatrix->stTransformMatrix.stCol_3)[2] = *(int*)&p_stTrans->xZ;
    hMatrix->stTransformMatrix.stCol_3.xW = 1.0f;
}
inline void MEC_vSwimSubScaled(MTH3D_tdstVector_* p_stV, float xS, float xX, float xY, float xZ) { p_stV->xX = p_stV->xX - xS * xX; p_stV->xY = p_stV->xY - xS * xY; p_stV->xZ = p_stV->xZ - xS * xZ; }
inline float MEC_xSwimNorm(MTH3D_tdstVector_* p) { return MTH_xSqrt(MTH_xSqr3(p->xX, p->xY, p->xZ)); }
#define MEC_M_vSwimNormalizeVectorInPlace(_p) \
    { \
        register float xNorm = MTH_xSqrt(MTH_xSqr3((_p)->xX, (_p)->xY, (_p)->xZ)); \
        if (xNorm != 0.0f) \
        { \
            xNorm = 1.0f / xNorm; \
            (_p)->xX = xNorm * (_p)->xX; (_p)->xY = xNorm * (_p)->xY; (_p)->xZ = xNorm * (_p)->xZ; \
        } \
    }
inline float MEC_xSwimGetZ(MTH3D_tdstVector_* p) { return p->xZ; }
inline MTH3D_tdstVector_* MEC_p_stSwimGetTranslation(MAT_tdstTransformation_* hMatrix)
{
    return (MTH3D_tdstVector_*)&hMatrix->stTransformMatrix.stCol_3;
}
#pragma push
#pragma optimization_level 4
void MEC_fn_vSwimObstacleManagement(DNM_stDynamics* p_stDynamic, HIE_tdstSuperObject_* hSupObj, float xDT)
{
    int lObstacle;
    MAT_tdstTransformation_* hCurrentMatrix;
    MAT_tdstTransformation_* hInitialMatrix;
    MAT_tdstTransformation_ stInitialMatrix;
    MAT_tdstTransformation_* hPreviousMatrix;
    MAT_tdstTransformation_* hAbsolutePreviousMatrix = NULL;
    MTH3D_tdstVector_ stPosition;
    MTH3D_tdstVector_ stVector;
    MTH3D_tdstVector_ stExtremPosition;
    MTH3D_tdstVector_ stAdjustVector;
    MTH3D_tdstVector_ stNormalVector;
    MTH3D_tdstVector_ stNormalObstacle;
    MTH3D_tdstVector_* p_stNormal;
    float xRate;
    float xZWater;
    float xOneMinusRate;
    unsigned char bOnlyEdge;
    unsigned char bEdge = 0;
    unsigned char bWaterSurface = 0;
    float xSlide;
    float xRebound;
    unsigned char bWaterBlock = 0;
    DNM_stMecObstacle* p_stObstacle;
    DNM_stMecObstacle* p_stTmpObstacle;
    DNM_stMecObstacle* p_stGroundObstacle;
    int lCounter;
    int lObstacleCounter = 0;
    int lGroundObstacle = 0;
    int lWaterObstacle;
    float xNorm;
    float xDotProd;
    MTH3D_tdstVector_* p_stCurrentPosition;
    MTH3D_tdstVector_* p_stPreviousPosition;
    MTH3D_tdstVector_ stIncidentVector;
    MTH3D_tdstVector_ stResultantVector;
    MTH3D_tdstVector_ stBaseSlide;
    MTH3D_tdstVector_ stBaseRebound;
    MTH3D_tdstVector_ stNormalizeIncidentVector;

    stNormalizeIncidentVector.xX = 0.0f; stNormalizeIncidentVector.xY = 0.0f; stNormalizeIncidentVector.xZ = 0.0f;

    hCurrentMatrix = &p_stDynamic->m_tdstDynamicsBaseBlock.m_stCurrentMatrix;
    if (fn_ucCollSetGetCollComputeFrequencySO(hSupObj) > 1) {
        stInitialMatrix = p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousMatrix;
        hInitialMatrix = &stInitialMatrix;
        if (hInitialMatrix->eType == MAT_eTransform_Identity) {
            hInitialMatrix->eType = MAT_eTransform_Translation;
        }
        *(int*)&hInitialMatrix->stTransformMatrix.stCol_3.xX = *(int*)&p_stDynamic->m_tdstDynamicsAdvancedBlock.m_stCollisionTranslation.xX;
        *(int*)&hInitialMatrix->stTransformMatrix.stCol_3.xY = *(int*)&p_stDynamic->m_tdstDynamicsAdvancedBlock.m_stCollisionTranslation.xY;
        *(int*)&hInitialMatrix->stTransformMatrix.stCol_3.xZ = *(int*)&p_stDynamic->m_tdstDynamicsAdvancedBlock.m_stCollisionTranslation.xZ;
        hInitialMatrix->stTransformMatrix.stCol_3.xW = 1.0f;
    } else {
        hInitialMatrix = &p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousMatrix;
    }

    if (MEC_fn_bCollision(&lObstacle, g_a_stObstacle, p_stDynamic, hSupObj, hInitialMatrix, hCurrentMatrix,
                          (unsigned char)((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x00400000) ? 1 : 0)))
    {
        hPreviousMatrix = &p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousMatrix;
        hCurrentMatrix = &p_stDynamic->m_tdstDynamicsBaseBlock.m_stCurrentMatrix;
        if ((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x4) ? 1 : 0)
            hAbsolutePreviousMatrix = &p_stDynamic->m_tdstDynamicsComplexBlock.m_stAbsolutePreviousMatrix;
        p_stCurrentPosition = MEC_p_stSwimGetTranslation(hCurrentMatrix);
        p_stPreviousPosition = MEC_p_stSwimGetTranslation(hPreviousMatrix);

        p_stObstacle = NULL;
        p_stGroundObstacle = NULL;
        stNormalVector.xX = 0.0f; stNormalVector.xY = 0.0f; stNormalVector.xZ = 0.0f;
        lWaterObstacle = 0;

        for (lCounter = 0; lCounter < lObstacle && !p_stGroundObstacle; lCounter++)
        {
            p_stTmpObstacle = g_a_stObstacle + lCounter;
            if ((unsigned char)(p_stTmpObstacle->m_xCollidedEntity != 99))
            {
                if (MEC_fn_bGroundNormal(p_stDynamic, &p_stTmpObstacle->m_stNorm))
                {
                    p_stGroundObstacle = p_stTmpObstacle;
                    lGroundObstacle = lCounter;
                }
            }
        }

        if (p_stGroundObstacle)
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
            p_stTmpObstacle = g_a_stObstacle + lCounter;
            if ((unsigned char)(p_stTmpObstacle->m_xCollidedEntity != 99))
            {
                p_stObstacle = p_stTmpObstacle;
                lObstacleCounter = lCounter;
            }
        }

        for (lCounter = 0; lCounter < lObstacle; lCounter++)
        {
            p_stTmpObstacle = g_a_stObstacle + lCounter;

            if (MEC_M_bSwimTypeOfGameMaterial(p_stTmpObstacle->hCollidedMaterial, 0x4000))
                bWaterSurface = 1;

            if ((unsigned char)(p_stTmpObstacle->m_xCollidedEntity != 99))
            {
                if (MEC_fn_bSwimIsWater(p_stTmpObstacle))
                {
                    if (!lWaterObstacle)
                        lWaterObstacle = lCounter;
                }

                if (!MEC_fn_bSwimIsEntity7or8(p_stTmpObstacle->m_xCollidedEntity))
                    bOnlyEdge = 0;
                else
                    bEdge = 1;
            }
        }

        if (!p_stObstacle)
            return;

        if (p_stGroundObstacle && lGroundObstacle > lObstacleCounter)
            lObstacleCounter = lGroundObstacle;

        if (lWaterObstacle > lObstacleCounter)
            lObstacleCounter = lWaterObstacle;

        MEC_fn_vReportCollision(p_stDynamic, hSupObj, lObstacle, g_a_stObstacle, lObstacleCounter);

        if (!bOnlyEdge)
            p_stNormal = &p_stObstacle->m_stNorm;
        else
        {
            p_stNormal = &stNormalVector;
            for (lCounter = 0; lCounter < lObstacle; lCounter++)
            {
                p_stTmpObstacle = g_a_stObstacle + lCounter;
                if ((unsigned char)(p_stTmpObstacle->m_xCollidedEntity != 99))
                {
                    p_stNormal->xX = p_stNormal->xX + p_stTmpObstacle->m_stNorm.xX; p_stNormal->xY = p_stNormal->xY + p_stTmpObstacle->m_stNorm.xY; p_stNormal->xZ = p_stNormal->xZ + p_stTmpObstacle->m_stNorm.xZ;
                }
            }

            if (!(p_stNormal->xX == 0.0f && p_stNormal->xY == 0.0f && p_stNormal->xZ == 0.0f))
            {
                MEC_vSwimNormalizeVectorInPlace(p_stNormal);
            }
            else
                p_stNormal = &p_stObstacle->m_stNorm;
        }

        xSlide = MEC_fn_xGetSlide(p_stDynamic, p_stObstacle);
        xRebound = MEC_fn_xGetRebound(p_stDynamic, p_stObstacle);

        stAdjustVector.xX = 0.0f; stAdjustVector.xY = 0.0f; stAdjustVector.xZ = 0.0f;

        xDotProd = MEC_xSwimGetZ(p_stNormal);
        stIncidentVector.xX = p_stCurrentPosition->xX - p_stPreviousPosition->xX; stIncidentVector.xY = p_stCurrentPosition->xY - p_stPreviousPosition->xY; stIncidentVector.xZ = p_stCurrentPosition->xZ - p_stPreviousPosition->xZ;
        xNorm = MTH_xSqrt(MTH_xSqr3(stIncidentVector.xX, stIncidentVector.xY, stIncidentVector.xZ));

        xDotProd = MTH_xDot3(stIncidentVector.xX, p_stNormal->xX, stIncidentVector.xY, p_stNormal->xY, stIncidentVector.xZ, xDotProd);
        stVector.xX = p_stNormal->xX * -xDotProd; stVector.xY = p_stNormal->xY * -xDotProd; stVector.xZ = p_stNormal->xZ * -xDotProd;
        stBaseSlide.xX = stIncidentVector.xX + stVector.xX; stBaseSlide.xY = stIncidentVector.xY + stVector.xY; stBaseSlide.xZ = stIncidentVector.xZ + stVector.xZ;
        stBaseRebound.xX = stBaseSlide.xX + stVector.xX; stBaseRebound.xY = stBaseSlide.xY + stVector.xY; stBaseRebound.xZ = stBaseSlide.xZ + stVector.xZ;
        stResultantVector.xX = xSlide * stBaseSlide.xX; stResultantVector.xY = xSlide * stBaseSlide.xY; stResultantVector.xZ = xSlide * stBaseSlide.xZ;
        stVector.xX = xRebound * stBaseRebound.xX; stVector.xY = xRebound * stBaseRebound.xY; stVector.xZ = xRebound * stBaseRebound.xZ;
        stResultantVector.xX += stVector.xX; stResultantVector.xY += stVector.xY; stResultantVector.xZ += stVector.xZ;

        xDotProd = MTH_xSqr3(stResultantVector.xX, stResultantVector.xY, stResultantVector.xZ);
        if (MEC_fn_bIsNullVectorWithEps(&stResultantVector, 0.001f)) { }
        if (!MEC_fn_bIsNullVectorWithEps(&stIncidentVector, 0.001f)) { stNormalizeIncidentVector.xX = (1.0f / xNorm) * stIncidentVector.xX; stNormalizeIncidentVector.xY = (1.0f / xNorm) * stIncidentVector.xY; stNormalizeIncidentVector.xZ = (1.0f / xNorm) * stIncidentVector.xZ; }

        if (bOnlyEdge)
        {
            xDotProd = MTH_xDot3(p_stNormal->xX, stNormalizeIncidentVector.xX, p_stNormal->xY, stNormalizeIncidentVector.xY, p_stNormal->xZ, stNormalizeIncidentVector.xZ);
            if (xDotProd < -0.866f)
            {
                MEC_vSwimSetTranslation(hCurrentMatrix, p_stPreviousPosition);
                p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousSpeed.xX = 0.0f; p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousSpeed.xY = 0.0f; p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousSpeed.xZ = 0.0f;
                return;
            }
        }

        xRate = p_stObstacle->m_xRate;

        MEC_fn_vComputeAdjustVector(&stAdjustVector, p_stDynamic, lObstacle, g_a_stObstacle, lObstacleCounter);

        stPosition.xX = p_stCurrentPosition->xX + stAdjustVector.xX; stPosition.xY = p_stCurrentPosition->xY + stAdjustVector.xY; stPosition.xZ = p_stCurrentPosition->xZ + stAdjustVector.xZ;

        if (lZWaterValidity < 10)
        {
            xZWater = g_xZWater - 1.2f;
            if (stPosition.xZ > xZWater)
            {
                bWaterBlock = 1;
                if (!MEC_fn_bSwimIsWater(p_stObstacle))
                {
                    stVector.xX = 0.0f; stVector.xY = 0.0f; stVector.xZ = 1.0f;
                    xDotProd = MTH_xDot3(p_stObstacle->m_stNorm.xX, stVector.xX, p_stObstacle->m_stNorm.xY, stVector.xY, p_stObstacle->m_stNorm.xZ, stVector.xZ);
                    MEC_vSwimSubScaled(&stVector, xDotProd, p_stObstacle->m_stNorm.xX, p_stObstacle->m_stNorm.xY, p_stObstacle->m_stNorm.xZ);
                    xNorm = MTH_xSqrt(MTH_xSqr3(stVector.xX, stVector.xY, stVector.xZ));
                    if (xNorm != 0.0f)
                    {
                        xNorm = (xZWater - stPosition.xZ) * ((1.0f / xNorm) * (1.0f / xNorm)); stVector.xX *= xNorm; stVector.xY *= xNorm; stVector.xZ *= xNorm;
                    }
                    else
                    {
                        stVector.xX = 0.0f; stVector.xY = 0.0f; stVector.xZ = xZWater - stPosition.xZ;
                    }
                }
                else
                {
                    stVector.xX = 0.0f; stVector.xY = 0.0f; stVector.xZ = xZWater - stPosition.xZ;
                }
                stPosition.xX += stVector.xX; stPosition.xY += stVector.xY; stPosition.xZ += stVector.xZ;
            }
        }

        /* if/else, not a ternary: retail debug keeps xOneMinusRate as its own
           local in f2, which the ternary's temporary coalesces away. */
        if (xRate >= 0.0f)
            xOneMinusRate = 1.0f - xRate;
        else
            xOneMinusRate = 0.0f;

        stVector.xX = xOneMinusRate * stResultantVector.xX; stVector.xY = xOneMinusRate * stResultantVector.xY; stVector.xZ = xOneMinusRate * stResultantVector.xZ;

        if (bWaterBlock || bWaterSurface)
        {
            xDotProd = MEC_xSwimNorm(&stVector);
            stVector.xZ = 0.0f;
            if (!MEC_fn_bIsNullVectorWithEps(&stVector, 0.001f))
            {
                MEC_M_vSwimNormalizeVectorInPlace(&stVector)
                stVector.xX = xDotProd * stVector.xX; stVector.xY = xDotProd * stVector.xY; stVector.xZ = xDotProd * stVector.xZ;
            }
        }

        stExtremPosition.xX = stPosition.xX + stVector.xX; stExtremPosition.xY = stPosition.xY + stVector.xY; stExtremPosition.xZ = stPosition.xZ + stVector.xZ;

        MEC_M_vSwimCopyArr(&stPosition, p_stPreviousPosition);
        MTH3D_M_vCopyVector(p_stCurrentPosition, (MTH3D_tdstVector_*)&stExtremPosition);
        MEC_vSwimSetTranslationF(hCurrentMatrix, (MTH3D_tdstVector_*)&stExtremPosition);

        if ((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x4) ? 1 : 0)
            MEC_vSwimSetTranslation(hAbsolutePreviousMatrix, p_stPreviousPosition);

        ((int*)&stNormalObstacle)[0] = ((int*)&p_stObstacle->m_stNorm)[0]; ((int*)&stNormalObstacle)[1] = ((int*)&p_stObstacle->m_stNorm)[1]; ((int*)&stNormalObstacle)[2] = ((int*)&p_stObstacle->m_stNorm)[2];

        if (!bEdge && MEC_fn_bCollision(&lObstacle, g_a_stObstacle, p_stDynamic, hSupObj, hPreviousMatrix, hCurrentMatrix, 0))
        {
            for (lCounter = 0; lCounter < lObstacle; lCounter++)
            {
                p_stTmpObstacle = g_a_stObstacle + lCounter;
                if ((unsigned char)(p_stTmpObstacle->m_xCollidedEntity != 99) && !MEC_fn_bSwimIsWater(p_stTmpObstacle))
                {
                    stVector.xX = stNormalObstacle.xX - p_stTmpObstacle->m_stNorm.xX; stVector.xY = stNormalObstacle.xY - p_stTmpObstacle->m_stNorm.xY; stVector.xZ = stNormalObstacle.xZ - p_stTmpObstacle->m_stNorm.xZ;
                    if (!MEC_fn_bIsNullVectorWithEps(&stVector, 0.001f))
                    {
                        MEC_vSwimSetTranslation(hCurrentMatrix, &stPosition);
                        MEC_M_vSwimCopyArr(p_stPreviousPosition, &stPosition);
                    }
                }
            }
        }

        MEC_fn_vComputeSpeed(p_stDynamic, xDT);
        return;
    }
    else
    {
        p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags = (p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags &= 0xFFFEFFFF);
        p_stCurrentPosition = MEC_p_stSwimGetTranslation(hCurrentMatrix);
        if (lZWaterValidity < 10)
        {
            xZWater = g_xZWater - 1.2f;
            if (p_stCurrentPosition->xZ > xZWater)
            {
                stVector.xX = 0.0f; stVector.xY = 0.0f; stVector.xZ = xZWater - p_stCurrentPosition->xZ;
                MAT_fn_vTranslate(hCurrentMatrix, &stVector);
            }
        }
    }
}
#pragma pop

int MEC_fn_lComputeCall(DNM_stDynamics* p_stDynamic, HIE_tdstSuperObject_* hSupObj, float xDT, float xCoef)
{
    float xX;
    float xY;
    float xZ;
    float xSq;
    float xDist;
    float xSq2;
    float xDist2;
    int lCall;
    int lNbFrame;
    int bCustomBits;

    xX = p_stDynamic->m_tdstDynamicsBaseBlock.m_stCurrentMatrix.stTransformMatrix.stCol_3.xX - p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousMatrix.stTransformMatrix.stCol_3.xX; xY = p_stDynamic->m_tdstDynamicsBaseBlock.m_stCurrentMatrix.stTransformMatrix.stCol_3.xY - p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousMatrix.stTransformMatrix.stCol_3.xY; xZ = p_stDynamic->m_tdstDynamicsBaseBlock.m_stCurrentMatrix.stTransformMatrix.stCol_3.xZ - p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousMatrix.stTransformMatrix.stCol_3.xZ;
    bCustomBits = ((fn_ulStandardGameGetCustomBitsSO(hSupObj) & 0x80000000) ^ 0x80000000) < 1; if (bCustomBits) {
        MTH_SQR3_TO(xSq, xX, xY, xZ); MTH_SQRT_TO(xDist, xSq); return MTH_M_xRealToLong(1.0f + xCoef * (xDist / 0.7f));
    } else {
        lNbFrame = (int)ceilf(xDT / g_stEngineStructure.stEngineTimer.xFrameLength);
        lCall = 1;
        if (lNbFrame > 4) { MTH_SQR3_TO(xSq2, xX, xY, xZ); MTH_SQRT_TO(xDist2, xSq2); if (xDist2 <= 0.5f) { goto lEnd; }
            lCall = 2; }
    lEnd:
        return lCall;
    }
}
