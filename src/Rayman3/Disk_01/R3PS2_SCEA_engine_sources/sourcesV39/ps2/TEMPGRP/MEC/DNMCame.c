/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\MEC\DNMCame.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>

/* Recovered PS2 MTH scalar helpers used by the original vector macros. */
#define MTH_ABS_TO(_result, _value) \
    asm { abs.s _result, _value }
#define MTH_SQRT_TO(_result, _value) \
    asm { sqrt.s _result, _value }
#define MTH_SQRT_TO_SYNC(_result, _value) \
    asm { sqrt.s _result, _value }          \
    asm { nop }
#define MTH_SQR3_TO(_result, _x, _y, _z) \
    asm { mula.s _x, _x }                  \
    asm { madda.s _y, _y }                 \
    asm { madd.s _result, _z, _z }
#define MTH_CROSS_TO(_result, _a, _b, _c, _d) \
    asm { mula.s _a, _b }                       \
    asm { msub.s _result, _c, _d }
#define MTH_CROSS_COMPONENT_TO(_destination, _leftA, _rightB, _leftC, _rightD) \
    do {                                                                        \
        float _mthLeftA;                                                        \
        float _mthRightB;                                                       \
        float _mthLeftC;                                                        \
        float _mthRightD;                                                       \
        float _mthResult;                                                       \
        _mthRightB = (_rightB);                                                 \
        _mthLeftA = (_leftA);                                                   \
        _mthRightD = (_rightD);                                                 \
        _mthLeftC = (_leftC);                                                   \
        MTH_CROSS_TO(_mthResult, _mthLeftA, _mthRightB, _mthLeftC, _mthRightD); \
        (_destination) = _mthResult;                                            \
    } while (0)
#define MTH_EPSILON_TO(_result)                 \
    do {                                        \
        unsigned long _mthBits;                 \
        asm { lui _mthBits, 0x3A83 }            \
        asm { ori _mthBits, _mthBits, 0x126F }  \
        asm { mtc1 _mthBits, _result }          \
    } while (0)
#define MTH_FLOAT_BITS_TO(_result, _bits)       \
    do {                                        \
        unsigned long _mthBits = (_bits);       \
        asm { mtc1 _mthBits, _result }          \
    } while (0)

#define MTH_NORM3_TO(_result, _vector) \
    do {                                                    \
        float _mthX = (_vector)->xX;                        \
        float _mthY = (_vector)->xY;                        \
        float _mthZ = (_vector)->xZ;                        \
        MTH_SQR3_TO(_result, _mthX, _mthY, _mthZ);          \
    } while (0)

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct AI_tdstMind_ AI_tdstMind_;
typedef struct GLI_tdstLight_ GLI_tdstLight_;
typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct GLI_tdstTexture_ GLI_tdstTexture_;
typedef struct IPO_tdstInstanciatedPhysicalObject_ IPO_tdstInstanciatedPhysicalObject_;
typedef struct PO_tdstPhysicalObject_ PO_tdstPhysicalObject_;
typedef struct _SND_tdstBlockEvent _SND_tdstBlockEvent;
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
typedef struct SECT_tdstListOfSOSectorsInGraphicInteraction_ SECT_tdstListOfSOSectorsInGraphicInteraction_;
typedef union HIE_tduLinkedObject_ HIE_tduLinkedObject_;
typedef struct HIE_tdstSuperObject_ HIE_tdstSuperObject_;
typedef struct tdstSubAnim_ tdstSubAnim_;
typedef struct LST2_tdstAnchorToCINE_tdxHandleToChannelLinkDyn LST2_tdstAnchorToCINE_tdxHandleToChannelLinkDyn;
typedef struct CINE_tdstCineActor_ CINE_tdstCineActor_;
typedef struct LST2_tdstAnchorToSCT_tdxHandleOfLstSoundEventOpt LST2_tdstAnchorToSCT_tdxHandleOfLstSoundEventOpt;
typedef struct MTH4D_tdstVector_ MTH4D_tdstVector_;
typedef struct MTH4D_tdstMatrix_ MTH4D_tdstMatrix_;
typedef struct MAT_tdstTransformation_ MAT_tdstTransformation_;
typedef struct MTH3D_tdstMatrix_ MTH3D_tdstMatrix_;
typedef struct DNM_stDynamicsBaseBlock DNM_stDynamicsBaseBlock;
typedef union _SND_tduRefEvt _SND_tduRefEvt;
typedef struct SCT_tdstListOfSoundEvent_ SCT_tdstListOfSoundEvent_;
typedef struct tdstEventInTable_ tdstEventInTable_;
typedef struct tdstEvent_ tdstEvent_;
typedef struct LST2_tdstAnchorTotdxHandleToSubAnimOpt LST2_tdstAnchorTotdxHandleToSubAnimOpt;
typedef struct stMorphData stMorphData;
typedef struct tdstAveragePosition_ tdstAveragePosition_;
typedef struct tdstAnim3d_ tdstAnim3d_;
typedef struct tdstPLA_Hierarchy_ tdstPLA_Hierarchy_;
typedef struct tdstPLA_Deformation_ tdstPLA_Deformation_;
typedef struct tdstFrame3d_ tdstFrame3d_;
typedef struct LST2_tdstAnchorTotdxHandleToSubAnimInUseDyn LST2_tdstAnchorTotdxHandleToSubAnimInUseDyn;
typedef struct tdst3dData_ tdst3dData_;
typedef struct DNM_stObstacle DNM_stObstacle;
typedef struct tdstStandardGame_ tdstStandardGame_;
typedef struct tdstSubAnimInUse_ tdstSubAnimInUse_;
typedef struct tdstBrain_ tdstBrain_;
typedef struct tdstSightAxisSystem_ tdstSightAxisSystem_;
typedef struct tdstTransparentSuperObjectForCamera_ tdstTransparentSuperObjectForCamera_;
typedef struct tdstCineinfo_ tdstCineinfo_;
typedef struct tdstElement3d_ tdstElement3d_;
typedef struct anon_0 anon_0;
typedef struct anon_1 anon_1;
typedef struct stMACDPID stMACDPID;
typedef struct GMT_tdstGameMaterial_ GMT_tdstGameMaterial_;
typedef struct SECT_tdstListOfSOCharacters_ SECT_tdstListOfSOCharacters_;
typedef struct GMT_tdstCollideMaterial_ GMT_tdstCollideMaterial_;
typedef struct tdstLipsSynchValue_ tdstLipsSynchValue_;
typedef struct MTH_stRotation MTH_stRotation;
typedef struct MTH_stMove MTH_stMove;
typedef struct DNM_stReport DNM_stReport;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstCharacterDyn LST2_tdstAnchorToSECT_tdxHandleOfElementLstCharacterDyn;
typedef struct GEO_tdstParallelBox_ GEO_tdstParallelBox_;
typedef struct DNM_stParsingDatas DNM_stParsingDatas;
typedef struct DNM_stMecMatCharacteristics DNM_stMecMatCharacteristics;
typedef struct DNM_stMecObstacle DNM_stMecObstacle;
typedef struct LST2_tdstAnchorTotdxHandleToStateOpt LST2_tdstAnchorTotdxHandleToStateOpt;
typedef struct LST2_tdstAnchorTotdxHandleToObjectsTablesListOpt LST2_tdstAnchorTotdxHandleToObjectsTablesListOpt;
typedef struct tdstFamilyList_ tdstFamilyList_;
typedef struct SECT_tdstListOfDNMLights_ SECT_tdstListOfDNMLights_;
typedef struct LST2_tdstAnchorTotdxHandleToFamilyListDyn LST2_tdstAnchorTotdxHandleToFamilyListDyn;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstDNMLightsDyn LST2_tdstAnchorToSECT_tdxHandleOfElementLstDNMLightsDyn;
typedef struct tdstMorphChannelList_ tdstMorphChannelList_;
typedef struct LST2_tdstAnchorToCHN_tdxHandleToMorphElementDyn LST2_tdstAnchorToCHN_tdxHandleToMorphElementDyn;
typedef struct SECT_tdstListOfSOSectorsInCollisionInteraction_ SECT_tdstListOfSOSectorsInCollisionInteraction_;
typedef struct COL_tdstBoundingSphere_ COL_tdstBoundingSphere_;
typedef struct DNM_stDynamicsAdvancedBlock DNM_stDynamicsAdvancedBlock;
typedef struct DNM_stDynamicsComplexBlock DNM_stDynamicsComplexBlock;
typedef struct DNM_stDynamics DNM_stDynamics;
typedef struct GEO_tdstEdge_ GEO_tdstEdge_;
typedef struct tdstCouple_ tdstCouple_;
typedef struct tdstInternalStructurCineinfo_ tdstInternalStructurCineinfo_;
typedef struct HIE_tdstModifierObject_ HIE_tdstModifierObject_;
typedef struct SECT_tdstListOfSOSectorsInActivityInteraction_ SECT_tdstListOfSOSectorsInActivityInteraction_;
typedef struct GEO_tdstGeometricObject_ GEO_tdstGeometricObject_;
typedef struct LST2_tdstAnchorToCINE_tdxHandleToCineActorDyn LST2_tdstAnchorToCINE_tdxHandleToCineActorDyn;
typedef struct CINE_tdstCine_ CINE_tdstCine_;
typedef struct stInterpolatedPosition stInterpolatedPosition;
typedef struct tdstAChannel_ tdstAChannel_;
typedef struct SECT_tdstListOfSOSectorsInSoundInteraction_ SECT_tdstListOfSOSectorsInSoundInteraction_;
typedef struct CINE_tdstChannelLink_ CINE_tdstChannelLink_;
typedef struct tdstEngineObject_ tdstEngineObject_;
typedef struct tdstPLA_DeformationLink_ tdstPLA_DeformationLink_;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstStaticLightsOpt LST2_tdstAnchorToSECT_tdxHandleOfElementLstStaticLightsOpt;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstGraphicInteractionOpt LST2_tdstAnchorToSECT_tdxHandleOfElementLstGraphicInteractionOpt;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstCollisionInteractionOpt LST2_tdstAnchorToSECT_tdxHandleOfElementLstCollisionInteractionOpt;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstActivityInteractionOpt LST2_tdstAnchorToSECT_tdxHandleOfElementLstActivityInteractionOpt;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstSoundInteractionOpt LST2_tdstAnchorToSECT_tdxHandleOfElementLstSoundInteractionOpt;
typedef struct SECT_tdstSector_ SECT_tdstSector_;
typedef struct SECT_tdstListOfStaticLights_ SECT_tdstListOfStaticLights_;
typedef struct GEO_tdstDoubledIndex_ GEO_tdstDoubledIndex_;
typedef struct LST2_tdstAnchorToCINE_tdxHandleToCineDyn LST2_tdstAnchorToCINE_tdxHandleToCineDyn;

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

typedef enum anon_enum_00baacfc {
    DNM_ObsType_Nothing = 0,
    DNM_ObsType_Scenery = 1,
    DNM_ObsType_Mobile = 2,
    DNM_ObsType_DoubleEdge = 4,
    DNM_ObsType_MobileWall = 9,
    DNM_Dummy_For_Align = 2147483647,
} anon_enum_00baacfc;

typedef enum e_ucCameraStates_ {
    CAM_e_State_GoToOptimal = 0,
    CAM_e_State_GoToComputedOptimal = 1,
    CAM_e_State_FailureVisibility = 2,
    CAM_e_State_FailureVisibilityWithoutCut = 3,
    CAM_e_TempState_GhostMode = 4,
    CAM_e_TempState_ApexMode = 5,
} e_ucCameraStates_;

struct MTH3D_tdstVector_ {
    float xX; /* +0x0 */
    float xY; /* +0x4 */
    float xZ; /* +0x8 */
};

typedef union CAM_tduVectorCopy_ {
    MTH3D_tdstVector_ stVector;
    unsigned int auWords[3];
} CAM_tduVectorCopy_;

/* Word-wise vector copies: the retail code copies the three components as
   32-bit words rather than as floats. */
#define MTH_COPY_VECTOR_WORDS(_dst, _src) \
    do { \
        ((CAM_tduVectorCopy_*)_dst)->auWords[0] = ((CAM_tduVectorCopy_*)_src)->auWords[0]; \
        ((CAM_tduVectorCopy_*)_dst)->auWords[1] = ((CAM_tduVectorCopy_*)_src)->auWords[1]; \
        ((CAM_tduVectorCopy_*)_dst)->auWords[2] = ((CAM_tduVectorCopy_*)_src)->auWords[2]; \
    } while (0)

struct SECT_tdstListOfSOSectorsInGraphicInteraction_ {
    short wLevelOfDetail; /* +0x0 */
    char cDisplayMode; /* +0x2 */
    HIE_tdstSuperObject_* hPointerOfSectorSO; /* +0x4 */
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

struct LST2_tdstAnchorToSCT_tdxHandleOfLstSoundEventOpt {
    SCT_tdstListOfSoundEvent_* hFirstElementOpt; /* +0x0 */
    int lNumberOfElementsOpt; /* +0x4 */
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

union _SND_tduRefEvt {
    unsigned int Id; /* +0x0 */
    _SND_tdstBlockEvent* pstPtr; /* +0x0 */
};

struct SCT_tdstListOfSoundEvent_ {
    HIE_tdstSuperObject_* hPointerOfSectorSO; /* +0x0 */
    _SND_tduRefEvt uSoundEvent; /* +0x4 */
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

struct LST2_tdstAnchorTotdxHandleToSubAnimOpt {
    tdstSubAnim_* hFirstElementOpt; /* +0x0 */
    int lNumberOfElementsOpt; /* +0x4 */
};

struct stMorphData {
    unsigned short uwChannelNumber; /* +0x0 */
    unsigned short uwFrameNumber; /* +0x2 */
    unsigned char ucNbTarget; /* +0x4 */
    unsigned char ucAlign[3]; /* +0x5 */
    short a_xIndexTargetMT[10]; /* +0x8 */
    unsigned char a_ucMorphingAmountMT[10]; /* +0x1c */
};

struct tdstAveragePosition_ {
    MTH3D_tdstVector_ a_CheckedSpeed[8]; /* +0x0 */
    MTH3D_tdstVector_ a_CheckedPos[8]; /* +0x60 */
    float a_CheckedTime[8]; /* +0xc0 */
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

struct DNM_stObstacle {
    float m_xRate; /* +0x0 */
    MTH3D_tdstVector_ m_stNorm; /* +0x4 */
    MTH3D_tdstVector_ m_stContact; /* +0x10 */
    GMT_tdstGameMaterial_* hMyMaterial; /* +0x1c */
    GMT_tdstGameMaterial_* hCollidedMaterial; /* +0x20 */
    HIE_tdstSuperObject_* mp_stSupObj; /* +0x24 */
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

struct tdstBrain_ {
    AI_tdstMind_* p_stMind; /* +0x0 */
    GMT_tdstGameMaterial_* hLastCollidedGoThroughMaterial; /* +0x4 */
    unsigned char bWarnMechanicsFlag; /* +0x8 */
    unsigned char bActiveDuringTransition; /* +0x9 */
};

struct tdstSightAxisSystem_ {
    MTH3D_tdstVector_ SightAxis; /* +0x0 */
    MTH3D_tdstVector_ FirstComplementaryAxis; /* +0xc */
    MTH3D_tdstVector_ SecondComplementaryAxis; /* +0x18 */
};

struct tdstTransparentSuperObjectForCamera_ {
    HIE_tdstSuperObject_* hSuperObject; /* +0x0 */
    int lInitialDrawMask; /* +0x4 */
    float fInitialTransparenceLevel; /* +0x8 */
    float fCurrentTransparencyLevel; /* +0xc */
    unsigned char bIncrease; /* +0x10 */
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

struct GMT_tdstGameMaterial_ {
    int hSoundMaterial; /* +0x0 */
    GMT_tdstCollideMaterial_* hCollideMaterial; /* +0x4 */
};

struct SECT_tdstListOfSOCharacters_ {
    HIE_tdstSuperObject_* hPointerOfCharacter; /* +0x0 */
    SECT_tdstListOfSOCharacters_* hNextBrotherDyn; /* +0x4 */
    SECT_tdstListOfSOCharacters_* hPrevBrotherDyn; /* +0x8 */
    LST2_tdstAnchorToSECT_tdxHandleOfElementLstCharacterDyn* hFatherDyn; /* +0xc */
};

struct GMT_tdstCollideMaterial_ {
    short wTypeOfZone; /* +0x0 */
    unsigned short xIdentifier; /* +0x2 */
    MTH3D_tdstVector_ stDirection; /* +0x4 */
    float xCoeff; /* +0x10 */
    unsigned short wTypeForAi; /* +0x14 */
};

struct tdstLipsSynchValue_ {
    char cCode; /* +0x0 */
    float xX; /* +0x4 */
    float xY; /* +0x8 */
    float xZ; /* +0xc */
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

struct GEO_tdstParallelBox_ {
    MTH4D_tdstVector_ stMinPoint; /* +0x0 */
    MTH4D_tdstVector_ stMaxPoint; /* +0x10 */
};

struct DNM_stParsingDatas {
    MTH3D_tdstVector_ stPosition; /* +0x0 */
    float xOutAlpha; /* +0xc */
    MTH3D_tdstVector_ stVector; /* +0x10 */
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
    anon_enum_00baacfc m_eType; /* +0x28 */
    short m_xMyEntity; /* +0x2c */
    short m_xCollidedEntity; /* +0x2e */
    MTH3D_tdstVector_ m_stTranslation; /* +0x30 */
    MTH3D_tdstVector_ m_stZoneMove; /* +0x3c */
    MTH3D_tdstVector_ m_stZonePosition; /* +0x48 */
    float m_xZoneRadius; /* +0x54 */
    DNM_stMecMatCharacteristics m_stProperties; /* +0x58 */
    DNM_stMecMatCharacteristics m_stMyProperties; /* +0x60 */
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

struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstDNMLightsDyn {
    SECT_tdstListOfDNMLights_* hFirstElementDyn; /* +0x0 */
    SECT_tdstListOfDNMLights_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
};

struct tdstMorphChannelList_ {
    tdstMorphChannelList_* hNextBrotherDyn; /* +0x0 */
    tdstMorphChannelList_* hPrevBrotherDyn; /* +0x4 */
    LST2_tdstAnchorToCHN_tdxHandleToMorphElementDyn* hFatherDyn; /* +0x8 */
    unsigned short uwChannelNumber; /* +0xc */
    short MorphListIndex; /* +0xe */
};

struct LST2_tdstAnchorToCHN_tdxHandleToMorphElementDyn {
    tdstMorphChannelList_* hFirstElementDyn; /* +0x0 */
    tdstMorphChannelList_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
};

struct SECT_tdstListOfSOSectorsInCollisionInteraction_ {
    HIE_tdstSuperObject_* hPointerOfSectorSO; /* +0x0 */
};

struct COL_tdstBoundingSphere_ {
    MTH4D_tdstVector_ stCenterPoint; /* +0x0 */
    float xRadius; /* +0x10 */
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

struct GEO_tdstEdge_ {
    short xPoints[2]; /* +0x0 */
    MTH3D_tdstVector_ st_VectorPoints[2]; /* +0x4 */
};

struct tdstCouple_ {
    unsigned short wChild; /* +0x0 */
    unsigned short wFather; /* +0x2 */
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

struct HIE_tdstModifierObject_ {
    GEO_tdstGeometricObject_* p_stGeometricObject; /* +0x0 */
    int lMulIntensity; /* +0x4 */
    int lAddIntensity; /* +0x8 */
};

struct SECT_tdstListOfSOSectorsInActivityInteraction_ {
    HIE_tdstSuperObject_* hPointerOfSectorSO; /* +0x0 */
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

struct tdstPLA_DeformationLink_ {
    unsigned short wChannel1; /* +0x0 */
    unsigned short wBorder1; /* +0x2 */
    unsigned short wChannel2; /* +0x4 */
    unsigned short wBorder2; /* +0x6 */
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

struct SECT_tdstListOfStaticLights_ {
    GLI_tdstLight_* hStaticLights; /* +0x0 */
};

struct GEO_tdstDoubledIndex_ {
    short a2_xIndex[2]; /* +0x0 */
};

struct LST2_tdstAnchorToCINE_tdxHandleToCineDyn {
    CINE_tdstCine_* hFirstElementDyn; /* +0x0 */
    CINE_tdstCine_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
};

DNM_stMecObstacle* g_a_stObstacle;

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
asm void MTH4D_fn_vSerialMul4DMatrix3DVertexTo4DAlignedDest_VU0(void);
DNM_stDynamics* DNM_p_stDynamicsCameraMechanics(DNM_stDynamics* _p_stDynamics, HIE_tdstSuperObject_* _hSupObj, DNM_stParsingDatas* _p_stParsingDatas, void* _h_MecIdCard, float _xDT);
void CAM_fn_vComputeCameraSystemAxis(DNM_stDynamics* _p_stDynamics, HIE_tdstSuperObject_* _h_SupObj, MTH3D_tdstVector_* _p_stNewPosition, MTH3D_tdstVector_* _p_stNewTarget, MTH3D_tdstVector_* _p_stAxisX, MTH3D_tdstVector_* _p_stAxisY, MTH3D_tdstVector_* _p_stAxisZ);
DNM_stMecObstacle* DNM_p_stObstacleCameraObstacle(DNM_stMecObstacle* _p_stObstacle, DNM_stDynamics* _p_stDynamics, DNM_stParsingDatas* _p_stExternData, HIE_tdstSuperObject_* _hSupObj, MTH3D_tdstVector_* _p_stWantedPosition, MTH3D_tdstVector_* _p_stNewPosition, float _xDT);
int CAM_lHaveITakeSThgIntoTheMug(DNM_stMecObstacle* _p_stResultObstacle, HIE_tdstSuperObject_* _p_stSupObj, MAT_tdstTransformation_* _p_stStartPosition, MAT_tdstTransformation_* _p_stEndPosition);
DNM_stDynamics* DNM_p_stDynamicsCameraParsing(DNM_stDynamics* _p_stDynamics, HIE_tdstSuperObject_* _h_SupObj, DNM_stParsingDatas* _p_stExternData, float _xDT);
float DNM_fn_xDynamicsCameraAngleParsing(float _xSpeed, float _xIncSpeed, float _xDecSpeed, float _xRequestAngle, float _xLastAngle, char _cIgnoreParsing, char _cIgnoreInertia);
void DNM_fn_vDynamicsCameraPositionParsing(float _xSpeed, float _xIncSpeed, float _xDecSpeed, float _xLastNorm, char _cIgnoreParsing, char _cIgnoreInertia, MTH3D_tdstVector_* _p_stActualPos, MTH3D_tdstVector_* _p_stShiftingSrc, MTH3D_tdstVector_* _p_stDestPos, MTH3D_tdstVector_* _p_stShiftingResult);
void DNM_fn_vDynamicsTakeCareOfLastMove(MTH3D_tdstVector_* _p_stShiftingResult, MTH3D_tdstVector_* _p_stLastShifting, float _xCutAngleFactor);
float CAM_fn_xComputeVerticalAngle(MTH3D_tdstVector_* _p_stOrgVector, MTH3D_tdstVector_* _p_stDestVector, MTH3D_tdstVector_* _p_stAxisZ);


/* CAM_fn_xComputeVerticalAngle helpers */
inline float CAM_M_xVecDot3(float _xX1, float _xX2, float _xY1, float _xY2, float _xZ1, float _xZ2)
{
    float _xR;
    asm { mula.s _xX1, _xX2 }
    asm { madda.s _xY1, _xY2 }
    asm { madd.s _xR, _xZ1, _xZ2 }
    return _xR;
}

#define CAM_M_xVecDot(_a, _b) CAM_M_xVecDot3((_a)->xX, (_b)->xX, (_a)->xY, (_b)->xY, (_a)->xZ, (_b)->xZ)

inline float CAM_M_xAbs(float _xValue)
{
    float xAbs;
    MTH_ABS_TO(xAbs, _xValue);
    return xAbs;
}

#define CAM_M_bIsNullWithEpsilon(_x) (CAM_M_xAbs(_x) < 0.001f)

inline unsigned char CAM_M_bIsNullVector(MTH3D_tdstVector_* _p_stV)
{
    return CAM_M_bIsNullWithEpsilon(_p_stV->xX) && CAM_M_bIsNullWithEpsilon(_p_stV->xY) && CAM_M_bIsNullWithEpsilon(_p_stV->xZ);
}

inline void CAM_M_vNormalizeVector(MTH3D_tdstVector_* _p_stV)
{
    float xX = _p_stV->xX;
    float xZ = _p_stV->xZ;
    float xY = _p_stV->xY;
    float xSqr;
    float xNorm;
    MTH_SQR3_TO(xSqr, xX, xY, xZ);
    MTH_SQRT_TO_SYNC(xNorm, xSqr);
    if (xNorm != 0.0f)
    {
        float xInv = 1.0f / xNorm;
        _p_stV->xX = xInv * xX;
        _p_stV->xY = xInv * _p_stV->xY;
        _p_stV->xZ = xInv * _p_stV->xZ;
    }
}

float CAM_fn_xComputeVerticalAngle(MTH3D_tdstVector_* _p_stOrgVector, MTH3D_tdstVector_* _p_stDestVector, MTH3D_tdstVector_* _p_stAxisZ)
{
    float xNorm;
    MTH_stRotation stRotation;
    float xDestAngle;
    float xOrgAngle;
    MTH3D_tdstVector_ stVector;
    MTH3D_tdstVector_ stAxisZ;
    MTH3D_tdstVector_ stProj;

    MTH_COPY_VECTOR_WORDS(&stAxisZ, _p_stAxisZ);
    MTH_COPY_VECTOR_WORDS(&stVector, _p_stOrgVector);
    if (CAM_M_bIsNullWithEpsilon(CAM_M_xVecDot(&stVector, &stAxisZ)))
    {
        xOrgAngle = 0.0f;
    }
    else
    {
        MTH_fn_vVectorPlaneProjection(&stProj, &stVector, &stAxisZ, &stAxisZ);
        if (!CAM_M_bIsNullVector(&stProj))
        {
            CAM_M_vNormalizeVector(&stVector);
            CAM_M_vNormalizeVector(&stProj);
            MTH_p_stRotationComputeRotationWith2Vectors(&stRotation, &stVector, &stProj);
            xOrgAngle = stRotation.m_xAngle;
            MTH_p_stRotationComputeRotationWith2Vectors(&stRotation, &stVector, &stAxisZ);
            if (stRotation.m_xAngle > 1.5707964f)
            {
                xOrgAngle = -xOrgAngle;
            }
        }
        else
        {
            xOrgAngle = 0.0f;
        }
    }

    MTH_COPY_VECTOR_WORDS(&stVector, _p_stDestVector);
    if (CAM_M_xVecDot(&stVector, &stAxisZ) == 0.0f)
    {
        xDestAngle = 0.0f;
    }
    else
    {
        MTH_fn_vVectorPlaneProjection(&stProj, &stVector, &stAxisZ, &stAxisZ);
        if (!CAM_M_bIsNullVector(&stProj))
        {
            CAM_M_vNormalizeVector(&stVector);
            CAM_M_vNormalizeVector(&stProj);
            MTH_p_stRotationComputeRotationWith2Vectors(&stRotation, &stVector, &stProj);
            xDestAngle = stRotation.m_xAngle;
            MTH_p_stRotationComputeRotationWith2Vectors(&stRotation, &stVector, &stAxisZ);
            if (stRotation.m_xAngle > 1.5707964f)
            {
                xDestAngle = -xDestAngle;
            }
        }
        else
        {
            xDestAngle = 0.0f;
        }
    }
    return xDestAngle - xOrgAngle;
}

/* DNM_fn_vDynamicsTakeCareOfLastMove helpers */
#define MTH3D_M_vMulScalarVector(_p_stDst, _xScalar, _p_stSrc) \
    do { \
        (_p_stDst)->xX = (_xScalar) * (_p_stSrc)->xX; \
        (_p_stDst)->xY = (_xScalar) * (_p_stSrc)->xY; \
        (_p_stDst)->xZ = (_xScalar) * (_p_stSrc)->xZ; \
    } while (0)

inline float MTH3D_M_xNormVector(MTH3D_tdstVector_* _p_stV)
{
    float z = _p_stV->xZ;
    float y = _p_stV->xY;
    float x = _p_stV->xX;
    float xSqr;
    float xN;
    MTH_SQR3_TO(xSqr, x, y, z);
    MTH_SQRT_TO(xN, xSqr);
    return xN;
}

void DNM_fn_vDynamicsTakeCareOfLastMove(MTH3D_tdstVector_* _p_stShiftingResult, MTH3D_tdstVector_* _p_stLastShifting, float _xCutAngleFactor)
{
    MTH3D_tdstVector_ stTempVector, stTempVector1;
    MTH_stRotation stRotation;
    float xNorm;
    float xNormLast;

    if (_xCutAngleFactor == 1.0f)
        return;

    xNorm = MTH3D_M_xNormVector(_p_stShiftingResult);
    xNormLast = MTH3D_M_xNormVector(_p_stLastShifting);

    if
    (
        (xNorm > 0.1f)
    &&  (xNormLast > 0.1f)
    &&  (_xCutAngleFactor > 0.0f)
    )
    {
        MTH3D_M_vMulScalarVector(&stTempVector, 1.0f / xNorm, _p_stShiftingResult);
        MTH3D_M_vMulScalarVector(&stTempVector1, 1.0f / xNormLast, _p_stLastShifting);
        MTH_p_stRotationComputeRotationWith2Vectors(&stRotation, &stTempVector1, &stTempVector);

        stRotation.m_xAngle = stRotation.m_xAngle / _xCutAngleFactor;
        MTH_p_stRotationMulVector(&stRotation, &stTempVector1, &stTempVector);
        {
            float xN = MTH3D_M_xNormVector(&stTempVector);
            if (xN != 0.0f)
            {
                MTH3D_M_vMulScalarVector(&stTempVector, 1.0f / xN, &stTempVector);
            }
        }
        MTH3D_M_vMulScalarVector(_p_stShiftingResult, xNorm, &stTempVector);
    }
}

void DNM_fn_vDynamicsCameraPositionParsing(float _xSpeed, float _xIncSpeed, float _xDecSpeed, float _xLastNorm, char _cIgnoreParsing, char _cIgnoreInertia, MTH3D_tdstVector_* _p_stActualPos, MTH3D_tdstVector_* _p_stShiftingSrc, MTH3D_tdstVector_* _p_stDestPos, MTH3D_tdstVector_* _p_stShiftingResult)
{
    unsigned char bNormWantedIsModified;
    float xNormWanted;
    float xTmpNorm;
    float xNormSrc;
    float xNorm;
    float xScale;
    float xSqrNorm;
    float x, y, z;

    bNormWantedIsModified = 0;
    x = _p_stShiftingSrc->xX; y = _p_stShiftingSrc->xY; z = _p_stShiftingSrc->xZ; MTH_SQR3_TO(xSqrNorm, x, y, z); asm { sqrt.s xNorm, xSqrNorm } asm { nop } asm { nop }
    xNormSrc = xNorm;
    if (_cIgnoreParsing || xNorm <= 0.001f)
    {
        _p_stDestPos->xX = _p_stActualPos->xX + _p_stShiftingSrc->xX; _p_stDestPos->xY = _p_stActualPos->xY + _p_stShiftingSrc->xY; _p_stDestPos->xZ = _p_stActualPos->xZ + _p_stShiftingSrc->xZ;
        MTH_COPY_VECTOR_WORDS(_p_stShiftingResult, _p_stShiftingSrc);
        return;
    }
    if (_xSpeed == 0.0f)
    {
        MTH_COPY_VECTOR_WORDS(_p_stDestPos, _p_stActualPos);
        _p_stShiftingSrc->xX = 0.0f; _p_stShiftingSrc->xY = 0.0f; _p_stShiftingSrc->xZ = 0.0f;
        return;
    }
    MTH_COPY_VECTOR_WORDS(_p_stShiftingResult, _p_stShiftingSrc);
    if (xNorm > _xSpeed)
    {
        xNormSrc = _xSpeed;
        bNormWantedIsModified = 1;
    }
    if (!_cIgnoreInertia)
    {
        if (_xDecSpeed != 0.0f)
        {
            if (xNorm < _xSpeed * _xDecSpeed)
            {
                xTmpNorm = xNorm / _xDecSpeed;
                if (xTmpNorm > 0.001f && xTmpNorm < xNormSrc)
                {
                    bNormWantedIsModified = 1;
                    xNormSrc = xTmpNorm;
                }
            }
        }
        if (_xIncSpeed != 0.0f)
        {
            xNormWanted = _xLastNorm + _xSpeed / _xIncSpeed; if (xNormSrc > xNormWanted)
            {
                bNormWantedIsModified = 1;
                xNormSrc = xNormWanted;
            }
        }
    }
    if (bNormWantedIsModified)
    {
        xScale = xNormSrc / xNorm; _p_stShiftingResult->xX = _p_stShiftingResult->xX * xScale; _p_stShiftingResult->xY = _p_stShiftingResult->xY * xScale; _p_stShiftingResult->xZ = _p_stShiftingResult->xZ * xScale;
    }
    _p_stDestPos->xX = _p_stActualPos->xX + _p_stShiftingResult->xX; _p_stDestPos->xY = _p_stActualPos->xY + _p_stShiftingResult->xY; _p_stDestPos->xZ = _p_stActualPos->xZ + _p_stShiftingResult->xZ;
}

float DNM_fn_xDynamicsCameraAngleParsing(float _xSpeed, float _xIncSpeed, float _xDecSpeed, float _xRequestAngle, float _xLastAngle, char _cIgnoreParsing, char _cIgnoreInertia)
{
    float xAngle;
    float xRetAngle;

    if (_cIgnoreParsing || _xRequestAngle < 0.001f)
    {
        return _xRequestAngle;
    }
    xAngle = _xRequestAngle;
    if (_xRequestAngle > _xSpeed)
        xAngle = _xSpeed;
    if (!_cIgnoreInertia)
    {
        if (_xRequestAngle < _xSpeed * _xDecSpeed)
        {
            _xRequestAngle = _xRequestAngle / _xDecSpeed;
            if (xAngle > _xRequestAngle)
                xAngle = _xRequestAngle;
        }
        xRetAngle = _xLastAngle + _xSpeed / _xIncSpeed; if (xAngle > xRetAngle)
        {
            xAngle = xRetAngle;
        }
    }
    return xAngle;
}

inline void DNM_M_vCopyVectorWords(MTH3D_tdstVector_* _p_stDst, MTH3D_tdstVector_* _p_stSrc)
{
    ((unsigned int*)_p_stDst)[0] = ((unsigned int*)_p_stSrc)[0];
    ((unsigned int*)_p_stDst)[1] = ((unsigned int*)_p_stSrc)[1];
    ((unsigned int*)_p_stDst)[2] = ((unsigned int*)_p_stSrc)[2];
}

inline float DNM_M_xNormVector(MTH3D_tdstVector_* _p_stV)
{
    float z = _p_stV->xZ;
    float y = _p_stV->xY;
    float x = _p_stV->xX;
    float xSqr;
    float xN;
    MTH_SQR3_TO(xSqr, x, y, z);
    MTH_SQRT_TO(xN, xSqr);
    return xN;
}

DNM_stDynamics* DNM_p_stDynamicsCameraParsing(DNM_stDynamics* _p_stDynamics, HIE_tdstSuperObject_* _h_SupObj, DNM_stParsingDatas* _p_stExternData, float _xDT)
{
    stMACDPID* p_stDNMMACDPID;
    DNM_stReport* p_stReport;
    MTH3D_tdstVector_ stPreviousPos;
    MTH3D_tdstVector_ stShiftingSrc;
    MTH3D_tdstVector_ stShiftingResult;
    MTH3D_tdstVector_ stTempVector;
    MTH3D_tdstVector_ stYVector;
    float xSpeed;
    MTH3D_tdstVector_ stTempVector1;
    MTH3D_tdstVector_ stTempVector2;
    MTH_stRotation stRotation;
    MTH3D_tdstVector_ stDNMTempVector;
    float xNorm;
    /* Not in the retail debug locals, but retail loads hGlobalMatrix once and
       reuses its translation addresses in the 0x80 branch. */
    MAT_tdstTransformation_* hMatrix;

    hMatrix = _h_SupObj->hGlobalMatrix;
    p_stReport = _p_stDynamics->m_tdstDynamicsBaseBlock.m_pstReport;
    p_stDNMMACDPID = &_p_stDynamics->m_tdstDynamicsComplexBlock.m_stExternalDatas;
    DNM_M_vCopyVectorWords(&stPreviousPos, (MTH3D_tdstVector_*)&hMatrix->stTransformMatrix.stCol_3);
    DNM_M_vCopyVectorWords(&stShiftingSrc, &p_stDNMMACDPID->m_stData2);
    xSpeed = p_stDNMMACDPID->m_stData6.m_stAxis.xX;
    xSpeed *= _xDT;
    DNM_M_vCopyVectorWords(&stTempVector, &p_stReport->m_stAbsolutePrevSpeed.m_stLinear);
    DNM_M_vCopyVectorWords(&stTempVector1, &_p_stExternData->stPosition);
    DNM_fn_vDynamicsCameraPositionParsing(xSpeed, p_stDNMMACDPID->m_stData6.m_stAxis.xY, p_stDNMMACDPID->m_stData6.m_stAxis.xZ, DNM_M_xNormVector(&stTempVector), (char)(p_stDNMMACDPID->m_uwData9 & 1), (char)(p_stDNMMACDPID->m_uwData9 & 2), &stPreviousPos, &stShiftingSrc, &stTempVector1, &stShiftingResult);
    DNM_M_vCopyVectorWords(&_p_stExternData->stPosition, &stTempVector1);

    if (!(p_stDNMMACDPID->m_uwData9 & 4))
    {
        xSpeed = p_stDNMMACDPID->m_stData7.m_stAxis.xX;
        xSpeed *= _xDT;
        stTempVector.xX = p_stDNMMACDPID->m_stData10.xX - stPreviousPos.xX;
        stTempVector.xY = p_stDNMMACDPID->m_stData10.xY - stPreviousPos.xY;
        stTempVector.xZ = p_stDNMMACDPID->m_stData10.xZ - stPreviousPos.xZ;
        if (!CAM_M_bIsNullVector(&stTempVector))
        {
            CAM_M_vNormalizeVector(&stTempVector);
        }
        DNM_M_vCopyVectorWords(&stTempVector1, &p_stDNMMACDPID->m_stData10);
        DNM_M_vCopyVectorWords(&stTempVector2, &_p_stExternData->stPosition);
        stTempVector1.xX = stTempVector1.xX - stTempVector2.xX;
        stTempVector1.xY = stTempVector1.xY - stTempVector2.xY;
        stTempVector1.xZ = stTempVector1.xZ - stTempVector2.xZ;
        {
            float z = stTempVector1.xZ;
            float y = stTempVector1.xY;
            float x = stTempVector1.xX;
            float xSqr;
            MTH_SQR3_TO(xSqr, x, y, z);
            MTH_SQRT_TO_SYNC(xNorm, xSqr);
            if (xNorm != 0.0f)
            {
                float xInv = 1.0f / xNorm;
                stTempVector1.xX = xInv * x;
                stTempVector1.xY = xInv * stTempVector1.xY;
                stTempVector1.xZ = xInv * stTempVector1.xZ;
            }
        }
        MTH_p_stRotationComputeRotationWith2Vectors(&stRotation, &stTempVector, &stTempVector1);
        _p_stExternData->xOutAlpha = DNM_fn_xDynamicsCameraAngleParsing(xSpeed, p_stDNMMACDPID->m_stData7.m_stAxis.xY, p_stDNMMACDPID->m_stData7.m_stAxis.xZ, stRotation.m_xAngle, _p_stExternData->xOutAlpha, (char)(p_stDNMMACDPID->m_uwData9 & 4), (char)(p_stDNMMACDPID->m_uwData9 & 8));
        if (_p_stExternData->xOutAlpha)
        {
            stRotation.m_xAngle = _p_stExternData->xOutAlpha;
            MTH_p_stRotationMulVector(&stRotation, &stTempVector, &stTempVector);
        }
        stTempVector.xX = xNorm * stTempVector.xX;
        stTempVector.xY = xNorm * stTempVector.xY;
        stTempVector.xZ = xNorm * stTempVector.xZ;
        stTempVector.xX = -stTempVector.xX;
        stTempVector.xY = -stTempVector.xY;
        stTempVector.xZ = -stTempVector.xZ;
        _p_stExternData->stPosition.xX = stTempVector.xX + p_stDNMMACDPID->m_stData10.xX;
        _p_stExternData->stPosition.xY = stTempVector.xY + p_stDNMMACDPID->m_stData10.xY;
        _p_stExternData->stPosition.xZ = stTempVector.xZ + p_stDNMMACDPID->m_stData10.xZ;
    }

    if (!(p_stDNMMACDPID->m_uwData9 & 1) || !(p_stDNMMACDPID->m_uwData9 & 4))
    {
        stTempVector.xX = _p_stExternData->stPosition.xX - stPreviousPos.xX;
        stTempVector.xY = _p_stExternData->stPosition.xY - stPreviousPos.xY;
        stTempVector.xZ = _p_stExternData->stPosition.xZ - stPreviousPos.xZ;
        DNM_fn_vDynamicsTakeCareOfLastMove(&stTempVector, &p_stReport->m_stAbsolutePrevSpeed.m_stLinear, p_stDNMMACDPID->m_xData11);
        _p_stExternData->stPosition.xX = stTempVector.xX + stPreviousPos.xX;
        _p_stExternData->stPosition.xY = stTempVector.xY + stPreviousPos.xY;
        _p_stExternData->stPosition.xZ = stTempVector.xZ + stPreviousPos.xZ;
    }

    if (p_stDNMMACDPID->m_uwData9 & 0x80)
    {
        MAT_fn_vGetRotationVectorBaseJ(hMatrix, &stYVector);
        stYVector.xX = -stYVector.xX;
        stYVector.xY = -stYVector.xY;
        stYVector.xZ = -stYVector.xZ;
        DNM_M_vCopyVectorWords(&stTempVector, (MTH3D_tdstVector_*)&hMatrix->stTransformMatrix.stCol_3);
        _p_stExternData->stVector.xX = stYVector.xX + stTempVector.xX;
        _p_stExternData->stVector.xY = stYVector.xY + stTempVector.xY;
        _p_stExternData->stVector.xZ = stYVector.xZ + stTempVector.xZ;
        stShiftingResult.xX = 0.0f;
        stShiftingResult.xY = 0.0f;
        stShiftingResult.xZ = 0.0f;
        DNM_M_vCopyVectorWords(&stDNMTempVector, &stShiftingResult); DNM_M_vCopyVectorWords(&p_stReport->m_stAbsolutePrevPosition.m_stLinear, &stDNMTempVector);
    }
    else
    {
        DNM_M_vCopyVectorWords(&stPreviousPos, &_p_stExternData->stVector);
        stShiftingSrc.xX = p_stDNMMACDPID->m_stData1.xX - stPreviousPos.xX;
        stShiftingSrc.xY = p_stDNMMACDPID->m_stData1.xY - stPreviousPos.xY;
        stShiftingSrc.xZ = p_stDNMMACDPID->m_stData1.xZ - stPreviousPos.xZ;
        xSpeed = p_stDNMMACDPID->m_stData3.xX;
        xSpeed *= _xDT;
        DNM_M_vCopyVectorWords(&stTempVector, &p_stReport->m_stAbsolutePrevPosition.m_stLinear);
        DNM_M_vCopyVectorWords(&stTempVector1, &_p_stExternData->stVector);
        DNM_fn_vDynamicsCameraPositionParsing(xSpeed, p_stDNMMACDPID->m_stData3.xY, p_stDNMMACDPID->m_stData3.xZ, DNM_M_xNormVector(&stTempVector), (char)(p_stDNMMACDPID->m_uwData9 & 0x10), (char)(p_stDNMMACDPID->m_uwData9 & 0x20), &stPreviousPos, &stShiftingSrc, &stTempVector1, &stShiftingResult);
        DNM_fn_vDynamicsTakeCareOfLastMove(&stShiftingResult, &p_stReport->m_stAbsolutePrevPosition.m_stLinear, p_stDNMMACDPID->m_xData13);
        _p_stExternData->stVector.xX = stShiftingResult.xX + stPreviousPos.xX;
        _p_stExternData->stVector.xY = stShiftingResult.xY + stPreviousPos.xY;
        _p_stExternData->stVector.xZ = stShiftingResult.xZ + stPreviousPos.xZ;
        DNM_M_vCopyVectorWords(&p_stReport->m_stAbsolutePrevPosition.m_stLinear, &stShiftingResult);
    }

    return _p_stDynamics;
}

extern int COL_lHaveITakeSThgIntoTheMug(DNM_stMecObstacle* _a_stResultObstacle, HIE_tdstSuperObject_* _p_stSupObj, MAT_tdstTransformation_* _p_stStartPosition, MAT_tdstTransformation_* _p_stEndPosition);
extern unsigned long GMT_fn_b_ulIsValid(GMT_tdstGameMaterial_* _hMat);
extern GMT_tdstCollideMaterial_* GMT_fn_hGetCollideMaterial(GMT_tdstGameMaterial_* _hMat);
extern unsigned short GMT_fn_hGetCollideMaterialIdentifier(GMT_tdstCollideMaterial_* _hMat);

inline void CAM_M_vSubVector(MTH3D_tdstVector_* _p_stDst, MTH3D_tdstVector_* _p_stA, MTH3D_tdstVector_* _p_stB)
{
    _p_stDst->xX = _p_stA->xX - _p_stB->xX;
    _p_stDst->xY = _p_stA->xY - _p_stB->xY;
    _p_stDst->xZ = _p_stA->xZ - _p_stB->xZ;
}

inline float CAM_M_xDot3(float _xX1, float _xX2, float _xY1, float _xY2, float _xZ1, float _xZ2)
{
    float _xR;
    asm { mula.s _xX1, _xX2 }
    asm { madda.s _xY1, _xY2 }
    asm { madd.s _xR, _xZ1, _xZ2 }
    return _xR;
}

inline float CAM_M_xDotProduct(MTH3D_tdstVector_* _p_stA, MTH3D_tdstVector_* _p_stB)
{
    return CAM_M_xDot3(_p_stA->xX, _p_stB->xX, _p_stA->xY, _p_stB->xY, _p_stA->xZ, _p_stB->xZ);
}

int CAM_lHaveITakeSThgIntoTheMug(DNM_stMecObstacle* _p_stResultObstacle, HIE_tdstSuperObject_* _p_stSupObj, MAT_tdstTransformation_* _p_stStartPosition, MAT_tdstTransformation_* _p_stEndPosition)
{
    int lCounter;
    int lCollision;
    DNM_stMecObstacle* p_stObstacle;
    DNM_stMecObstacle* p_stReturnObstacle = NULL;
    GMT_tdstGameMaterial_* hGameMat;
    GMT_tdstCollideMaterial_* hCollMat;
    unsigned short xCollMask;
    unsigned char bWater;
    char bLessDetected = 0;
    MTH3D_tdstVector_ stStartVec;
    MTH3D_tdstVector_ stTempVec;

    MTH_COPY_VECTOR_WORDS(&stStartVec, &_p_stStartPosition->stTransformMatrix.stCol_3);
    MTH_COPY_VECTOR_WORDS(&stTempVec, &_p_stEndPosition->stTransformMatrix.stCol_3);

    lCollision = COL_lHaveITakeSThgIntoTheMug(g_a_stObstacle, _p_stSupObj, _p_stStartPosition, _p_stEndPosition);

    for (lCounter = 0; lCounter < lCollision; lCounter++)
    {
        bWater = 0;

        p_stObstacle = &g_a_stObstacle[lCounter];

        hGameMat = p_stObstacle->hCollidedMaterial;
        if (GMT_fn_b_ulIsValid(hGameMat))
        {
            hCollMat = GMT_fn_hGetCollideMaterial(hGameMat);
            if (hCollMat != (GMT_tdstCollideMaterial_*)-1)
            {
                xCollMask = GMT_fn_hGetCollideMaterialIdentifier(hCollMat);
                bWater = (xCollMask & 0xC000) != 0;
            }
        }

        if (!bWater)
        {
            CAM_M_vSubVector(&stTempVec, &p_stObstacle->m_stContact, &stStartVec);
            if (CAM_M_xDotProduct(&stTempVec, &p_stObstacle->m_stNorm) <= 0.0f)
            {
                if (p_stObstacle->m_xRate >= 0.0f)
                {
                    if (CAM_M_xDotProduct(&p_stObstacle->m_stZoneMove, &p_stObstacle->m_stNorm) <= -0.005f)
                    {
                        *_p_stResultObstacle = *p_stObstacle;
                        return 1;
                    }
                }
                else
                {
                    bLessDetected = 1;
                    p_stReturnObstacle = p_stObstacle;
                }
            }
        }
    }

    if (bLessDetected)
    {
        *_p_stResultObstacle = *p_stReturnObstacle;
        return 1;
    }

    return 0;
}

/* DNM_p_stObstacleCameraObstacle helpers */
extern void MAT_fn_vSetIdentity(MAT_tdstTransformation_* _hTransform);

#define CAM_M_vMulScalarVector(_p_stDst, _xScalar, _p_stSrc) \
    do { \
        (_p_stDst)->xX = (_xScalar) * (_p_stSrc)->xX; \
        (_p_stDst)->xY = (_xScalar) * (_p_stSrc)->xY; \
        (_p_stDst)->xZ = (_xScalar) * (_p_stSrc)->xZ; \
    } while (0)

inline void CAM_M_vAddVector(MTH3D_tdstVector_* _p_stDst, MTH3D_tdstVector_* _p_stA, MTH3D_tdstVector_* _p_stB)
{
    _p_stDst->xX = _p_stA->xX + _p_stB->xX;
    _p_stDst->xY = _p_stA->xY + _p_stB->xY;
    _p_stDst->xZ = _p_stA->xZ + _p_stB->xZ;
}

/* Reads Z first: MWCC then reuses a just-stored Z component instead of
   reloading it, as retail does after the projection-vector subtraction. */
inline void CAM_M_vNormalizeVectorZFirst(MTH3D_tdstVector_* _p_stV)
{
    float xZ = _p_stV->xZ;
    float xY = _p_stV->xY;
    float xX = _p_stV->xX;
    float xSqr;
    float xNorm;
    MTH_SQR3_TO(xSqr, xX, xY, xZ);
    MTH_SQRT_TO_SYNC(xNorm, xSqr);
    if (xNorm != 0.0f)
    {
        float xInv = 1.0f / xNorm;
        _p_stV->xX = xInv * xX;
        _p_stV->xY = xInv * _p_stV->xY;
        _p_stV->xZ = xInv * _p_stV->xZ;
    }
}

inline void CAM_M_vNormalizeVectorTo(MTH3D_tdstVector_* _p_stDst, MTH3D_tdstVector_* _p_stSrc)
{
    float xX = _p_stSrc->xX;
    float xZ = _p_stSrc->xZ;
    float xY = _p_stSrc->xY;
    float xSqr;
    float xNorm;
    MTH_SQR3_TO(xSqr, xX, xY, xZ);
    MTH_SQRT_TO_SYNC(xNorm, xSqr);
    if (xNorm != 0.0f)
    {
        float xInv = 1.0f / xNorm;
        _p_stDst->xX = xInv * xX;
        _p_stDst->xY = xInv * _p_stSrc->xY;
        _p_stDst->xZ = xInv * _p_stSrc->xZ;
    }
    else
    {
        *_p_stDst = *_p_stSrc;
    }
}

inline float CAM_M_xCross(float _xA, float _xB, float _xC, float _xD)
{
    float xResult;
    MTH_CROSS_TO(xResult, _xA, _xB, _xC, _xD);
    return xResult;
}

#define CAM_M_vCrossProductVector(_p_stDst, _p_stA, _p_stB) \
    do { \
        if ((_p_stDst) == (_p_stA) || (_p_stDst) == (_p_stB)) \
        { \
            VectTmp.xX = CAM_M_xCross((_p_stA)->xY, (_p_stB)->xZ, (_p_stA)->xZ, (_p_stB)->xY); \
            VectTmp.xY = CAM_M_xCross((_p_stA)->xZ, (_p_stB)->xX, (_p_stA)->xX, (_p_stB)->xZ); \
            VectTmp.xZ = CAM_M_xCross((_p_stA)->xX, (_p_stB)->xY, (_p_stA)->xY, (_p_stB)->xX); \
            MTH_COPY_VECTOR_WORDS((_p_stDst), &VectTmp); \
        } \
        else \
        { \
            MTH_CROSS_COMPONENT_TO((_p_stDst)->xX, (_p_stA)->xY, (_p_stB)->xZ, (_p_stA)->xZ, (_p_stB)->xY); \
            MTH_CROSS_COMPONENT_TO((_p_stDst)->xY, (_p_stA)->xZ, (_p_stB)->xX, (_p_stA)->xX, (_p_stB)->xZ); \
            MTH_CROSS_COMPONENT_TO((_p_stDst)->xZ, (_p_stA)->xX, (_p_stB)->xY, (_p_stA)->xY, (_p_stB)->xX); \
        } \
    } while (0)

inline unsigned char CAM_fn_bVectorIsNull(MTH3D_tdstVector_* _p_stVector, float _xEpsilon)
{
    float xVal;

    xVal = CAM_M_xAbs(_p_stVector->xX) + (CAM_M_xAbs(_p_stVector->xY) + CAM_M_xAbs(_p_stVector->xZ));
    return CAM_M_xAbs(xVal) < _xEpsilon;
}

inline char CAM_fn_cCompareVectors(MTH3D_tdstVector_* _p_stFirst, MTH3D_tdstVector_* _p_stSecond, float _xEpsilon)
{
    MTH3D_tdstVector_ stTempPoint;

    MTH_COPY_VECTOR_WORDS(&stTempPoint, _p_stFirst);
    CAM_M_vSubVector(&stTempPoint, &stTempPoint, _p_stSecond);
    return (char)CAM_fn_bVectorIsNull(&stTempPoint, _xEpsilon);
}

/* The int round-trip on the array base keeps retail's unfolded, hoisted
   'addiu base,sp,off; addu base,base,index' addressing in the loop. */
inline char CAM_fn_cNormalHere(MTH3D_tdstVector_* _p_stArray, MTH3D_tdstVector_* _p_stVector, unsigned int _uiNum)
{
    unsigned int uiIndex;

    for (uiIndex = 0; uiIndex < _uiNum; uiIndex++)
    {
        if (_p_stVector->xX == ((MTH3D_tdstVector_*)(int)_p_stArray + uiIndex)->xX && _p_stVector->xY == ((MTH3D_tdstVector_*)(int)_p_stArray + uiIndex)->xY && _p_stVector->xZ == ((MTH3D_tdstVector_*)(int)_p_stArray + uiIndex)->xZ)
        {
            return 1;
        }
    }
    return 0;
}

inline void CAM_M_vSetTranslationVector(MAT_tdstTransformation_* _p_stMatrix, MTH3D_tdstVector_* _p_stVector)
{
    if (_p_stMatrix->eType == MAT_eTransform_Identity)
    {
        _p_stMatrix->eType = MAT_eTransform_Translation;
    }
    MTH_COPY_VECTOR_WORDS(&_p_stMatrix->stTransformMatrix.stCol_3, _p_stVector);
    _p_stMatrix->stTransformMatrix.stCol_3.xW = 1.0f;
}

#define CAM_M_bReportCollision(_p_stReport) (((_p_stReport)->m_cBitField & 1) ? 1 : 0)
#define CAM_M_bEqualVector(_a, _b) ((_a)->xX == (_b)->xX && (_a)->xY == (_b)->xY && (_a)->xZ == (_b)->xZ)
#define CAM_M_bIsExactNullVector(_a) (0.0f == (_a)->xX && 0.0f == (_a)->xY && 0.0f == (_a)->xZ)

/* _xDT is not in the retail debug record, but the only caller
   (DNM_p_stDynamicsCameraMechanics) saves its _xDT across a call just to pass
   it in f12 here, and this function never reads f12: an unused float
   parameter that the debug record dropped. */
DNM_stMecObstacle* DNM_p_stObstacleCameraObstacle(DNM_stMecObstacle* _p_stObstacle, DNM_stDynamics* _p_stDynamics, DNM_stParsingDatas* _p_stExternData, HIE_tdstSuperObject_* _hSupObj, MTH3D_tdstVector_* _p_stWantedPosition, MTH3D_tdstVector_* _p_stNewPosition, float _xDT)
{
    DNM_stReport* p_stReport;
    stMACDPID* p_stMACDPID;
    MTH_stRotation stRotation;
    int lNbCollisions;
    float xAngle;
    float xNorm;
    float xNormTempVector;
    MTH3D_tdstVector_ a_stNormals[5];
    MTH3D_tdstVector_ a_stCross[5];
    unsigned int uiNumNormals = 0, uiNumCross = 0;
    char cWantSecond, cNormalHere;

    MTH3D_tdstVector_ a_stVectors[11];
    MTH3D_tdstVector_* p_stObstacleNorm = a_stVectors;
    MTH3D_tdstVector_* p_stProjectionVector = a_stVectors + 1;
    MTH3D_tdstVector_* p_stTempVector = a_stVectors + 2;
    MTH3D_tdstVector_* p_stTempVector1 = a_stVectors + 3;
    MTH3D_tdstVector_* p_stComputedCurrentPosition = a_stVectors + 4;
    MTH3D_tdstVector_* p_stComputedWantedPosition = a_stVectors + 5;
    MTH3D_tdstVector_* p_stLastMoveVector = a_stVectors + 6;
    MTH3D_tdstVector_* p_stCurrentPosition = a_stVectors + 7;
    MTH3D_tdstVector_* p_stImpactVector = a_stVectors + 8;
    MTH3D_tdstVector_* p_stProjectedVector = a_stVectors + 9;
    MTH3D_tdstVector_* p_stLastComputedCurrentPosition = a_stVectors + 10;

    MAT_tdstTransformation_ stBeginMatrix;
    MAT_tdstTransformation_ stEndMatrix;
    MTH3D_tdstVector_ VectTmp;

    p_stReport = _p_stDynamics->m_tdstDynamicsBaseBlock.m_pstReport;
    p_stMACDPID = &_p_stDynamics->m_tdstDynamicsComplexBlock.m_stExternalDatas;

    DNM_M_vCopyVectorWords(p_stCurrentPosition, (MTH3D_tdstVector_*)&_hSupObj->hGlobalMatrix->stTransformMatrix.stCol_3);

    MTH_COPY_VECTOR_WORDS(p_stComputedCurrentPosition, p_stCurrentPosition);
    MTH_COPY_VECTOR_WORDS(p_stComputedWantedPosition, _p_stWantedPosition);

    MTH_COPY_VECTOR_WORDS(p_stLastMoveVector, &p_stReport->m_stAbsolutePrevSpeed.m_stLinear);
    if (!CAM_M_bIsNullVector(p_stLastMoveVector))
    {
        CAM_M_vNormalizeVector(p_stLastMoveVector);
    }

    p_stReport->m_cBitField &= ~1;
    p_stReport->m_ulCurrSurfaceState = 0;
    cWantSecond = 0;

    if (p_stMACDPID->m_uwData9 & 0x40)
    {
        MTH_COPY_VECTOR_WORDS(p_stComputedCurrentPosition, _p_stWantedPosition);
    }
    else
    {
        MAT_fn_vSetIdentity(&stBeginMatrix);
        MAT_fn_vSetIdentity(&stEndMatrix);

        if (!CAM_fn_cCompareVectors(p_stComputedCurrentPosition, p_stComputedWantedPosition, 0.02f) || !(p_stMACDPID->m_uwData9 & 0x100))
        {
            do
            {
                CAM_M_vSetTranslationVector(&stBeginMatrix, p_stComputedCurrentPosition);
                CAM_M_vSetTranslationVector(&stEndMatrix, p_stComputedWantedPosition);

                lNbCollisions = CAM_lHaveITakeSThgIntoTheMug(_p_stObstacle, _hSupObj, &stBeginMatrix, &stEndMatrix);

                if (lNbCollisions <= 0)
                {
                    MTH_COPY_VECTOR_WORDS(p_stComputedCurrentPosition, p_stComputedWantedPosition);
                    break;
                }

                MTH_COPY_VECTOR_WORDS(&p_stReport->m_stObstacle.m_stNorm, &_p_stObstacle->m_stNorm);
                MTH_COPY_VECTOR_WORDS(p_stObstacleNorm, &_p_stObstacle->m_stNorm);

                CAM_M_vSubVector(p_stTempVector, _p_stWantedPosition, p_stCurrentPosition);
                xNormTempVector = DNM_M_xNormVector(p_stTempVector);

                if (!CAM_M_bReportCollision(p_stReport) && xNormTempVector != 0.0f)
                {
                    p_stReport->m_cBitField &= ~2;

                    xAngle = CAM_M_xDotProduct(p_stTempVector, p_stObstacleNorm) / xNormTempVector;
                    if (xAngle < -0.7f)
                    {
                        CAM_M_vSubVector(p_stTempVector1, &p_stMACDPID->m_stData10, p_stCurrentPosition);
                        CAM_M_vMulScalarVector(p_stTempVector, 1.0f / xNormTempVector, p_stTempVector);
                        CAM_M_vNormalizeVector(p_stTempVector1);
                        xAngle = CAM_M_xDotProduct(p_stTempVector, p_stTempVector1);
                        if (xAngle > 0.7f)
                        {
                            p_stReport->m_cBitField |= 2;
                        }
                    }
                }

                p_stReport->m_cBitField |= 1;
                p_stReport->m_ulCurrSurfaceState = 4;

                if (_p_stObstacle->m_xRate < 0.0f)
                {
                    MTH3D_tdstVector_ stDNMTempVector;
                    p_stReport->m_cBitField |= 1;
                    xAngle = DNM_M_xNormVector(&_p_stObstacle->m_stTranslation);
                    CAM_M_vMulScalarVector(&stDNMTempVector, 1.0f / xAngle, &_p_stObstacle->m_stTranslation);
                    xNorm = xAngle + 0.02f;
                    CAM_M_vMulScalarVector(&stDNMTempVector, xNorm, &stDNMTempVector);
                    CAM_M_vAddVector(p_stComputedCurrentPosition, &stDNMTempVector, p_stComputedWantedPosition);
                    break;
                }

                CAM_M_vSubVector(p_stImpactVector, p_stComputedWantedPosition, p_stComputedCurrentPosition);
                CAM_M_vMulScalarVector(p_stImpactVector, _p_stObstacle->m_xRate, p_stImpactVector);
                CAM_M_vAddVector(p_stImpactVector, p_stImpactVector, p_stComputedCurrentPosition);

                cNormalHere = CAM_fn_cNormalHere(a_stNormals, p_stObstacleNorm, uiNumNormals);
                if (!cNormalHere)
                {
                    if (uiNumNormals == 5)
                    {
                        MTH_COPY_VECTOR_WORDS(p_stComputedCurrentPosition, p_stCurrentPosition);
                        break;
                    }

                    MTH_COPY_VECTOR_WORDS(&a_stNormals[uiNumNormals], p_stObstacleNorm);
                    uiNumNormals++;

                    CAM_M_vSubVector(p_stProjectionVector, p_stImpactVector, &_p_stObstacle->m_stContact);
                    CAM_M_vNormalizeVectorZFirst(p_stProjectionVector);

                    MTH_p_stRotationComputeRotationWith2Vectors(&stRotation, p_stProjectionVector, p_stObstacleNorm);
                    xAngle = stRotation.m_xAngle;
                    if (xAngle < 0.5235988f)
                    {
                        MTH_COPY_VECTOR_WORDS(p_stProjectionVector, p_stObstacleNorm);
                    }

                    CAM_M_vSubVector(p_stTempVector, p_stImpactVector, p_stComputedCurrentPosition);
                    if (!CAM_M_bIsNullVector(p_stTempVector))
                    {
                        xNormTempVector = DNM_M_xNormVector(p_stTempVector);
                        xNorm = xNormTempVector - 0.02f;
                        if (xNorm < 0.0f)
                        {
                            p_stTempVector->xX = 0.0f;
                            p_stTempVector->xY = 0.0f;
                            p_stTempVector->xZ = 0.0f;
                        }
                        else
                        {
                            CAM_M_vMulScalarVector(p_stTempVector, xNorm / xNormTempVector, p_stTempVector);
                        }
                        MTH_COPY_VECTOR_WORDS(p_stLastComputedCurrentPosition, p_stComputedCurrentPosition);
                        CAM_M_vAddVector(p_stComputedCurrentPosition, p_stComputedCurrentPosition, p_stTempVector);
                    }

                    CAM_M_vSubVector(p_stProjectedVector, _p_stWantedPosition, p_stComputedCurrentPosition);
                    MTH_fn_vVectorPlaneProjection(p_stProjectedVector, p_stProjectedVector, p_stProjectionVector, p_stProjectionVector);

                    if (!CAM_M_bIsNullVector(p_stLastMoveVector) && !CAM_M_bIsNullVector(p_stProjectedVector))
                    {
                        CAM_M_vNormalizeVectorTo(p_stTempVector, p_stProjectedVector);
                        MTH_p_stRotationComputeRotationWith2Vectors(&stRotation, p_stTempVector, p_stLastMoveVector);
                        xAngle = stRotation.m_xAngle;
                        if (xAngle > 2.6179938f)
                        {
                            cWantSecond = 1;
                        }
                    }
                }

                if (cWantSecond || cNormalHere)
                {
                    /* TODO: matches only under 3.0.3-pad7b-spunfold, which keeps retail's
                       unfolded stack-array base ('addiu base,sp,0x1f0; addu base,base,off')
                       for plain indexing; stock 3.0.3 folds it ('addu off,sp; addiu 0x1f0'). */
                    if (uiNumNormals <= 1 || CAM_M_bEqualVector(p_stObstacleNorm, &a_stNormals[uiNumNormals - 1]) || uiNumCross == 5)
                    {
                        p_stReport->m_cBitField |= 2;
                        break;
                    }

                    MTH_COPY_VECTOR_WORDS(p_stProjectedVector, _p_stWantedPosition);
                    CAM_M_vSubVector(p_stProjectedVector, p_stProjectedVector, p_stComputedCurrentPosition);

                    CAM_M_vCrossProductVector(p_stTempVector, &a_stNormals[uiNumNormals - 1], p_stObstacleNorm);
                    CAM_M_vNormalizeVector(p_stTempVector);

                    if (CAM_fn_cNormalHere(a_stCross, p_stTempVector, uiNumCross))
                    {
                        break;
                    }

                    MTH_COPY_VECTOR_WORDS(&a_stCross[uiNumCross], p_stTempVector);
                    uiNumCross++;

                    MTH_fn_vVectorPlaneProjection(p_stTempVector1, p_stProjectedVector, p_stTempVector, p_stTempVector);
                    CAM_M_vSubVector(p_stProjectedVector, p_stProjectedVector, p_stTempVector1);
                }

                if (CAM_M_bIsExactNullVector(p_stProjectedVector))
                {
                    p_stLastMoveVector->xX = 0.0f;
                    p_stLastMoveVector->xY = 0.0f;
                    p_stLastMoveVector->xZ = 0.0f;
                }
                else
                {
                    CAM_M_vAddVector(p_stComputedWantedPosition, p_stComputedCurrentPosition, p_stProjectedVector);
                    CAM_M_vNormalizeVectorTo(p_stLastMoveVector, p_stProjectedVector);
                }
            } while (!CAM_fn_cCompareVectors(p_stComputedCurrentPosition, p_stComputedWantedPosition, 0.02f));
        }
    }

    CAM_M_vSubVector(p_stTempVector, p_stComputedCurrentPosition, p_stCurrentPosition);
    MTH_COPY_VECTOR_WORDS(&p_stReport->m_stAbsolutePrevSpeed.m_stLinear, p_stTempVector);

    xAngle = 0.0f;
    CAM_M_vSubVector(p_stTempVector, &p_stMACDPID->m_stData10, p_stCurrentPosition);
    if (!CAM_M_bIsNullVector(p_stTempVector))
    {
        CAM_M_vNormalizeVector(p_stTempVector);
        CAM_M_vSubVector(p_stTempVector1, &p_stMACDPID->m_stData10, p_stComputedCurrentPosition);
        if (!CAM_M_bIsNullVector(p_stTempVector1))
        {
            CAM_M_vNormalizeVector(p_stTempVector1);
            MTH_p_stRotationComputeRotationWith2Vectors(&stRotation, p_stTempVector, p_stTempVector1);
            xAngle = stRotation.m_xAngle;
        }
    }
    _p_stExternData->xOutAlpha = xAngle;

    MTH_COPY_VECTOR_WORDS(_p_stNewPosition, p_stComputedCurrentPosition);

    return _p_stObstacle;
}

void CAM_fn_vComputeCameraSystemAxis(DNM_stDynamics* _p_stDynamics, HIE_tdstSuperObject_* _h_SupObj, MTH3D_tdstVector_* _p_stNewPosition, MTH3D_tdstVector_* _p_stNewTarget, MTH3D_tdstVector_* _p_stAxisX, MTH3D_tdstVector_* _p_stAxisY, MTH3D_tdstVector_* _p_stAxisZ)
{
    float xYValue;
    float xZValue;
    float xValue;
    float xSquaredNorm;
    float xLimit;
    float xFinalZ;
    CAM_tduVectorCopy_ stYVector;
    MTH3D_tdstVector_* p_stAxisY;

    _p_stAxisY->xX = _p_stNewPosition->xX - _p_stNewTarget->xX;
    _p_stAxisY->xY = _p_stNewPosition->xY - _p_stNewTarget->xY;
    _p_stAxisY->xZ = _p_stNewPosition->xZ - _p_stNewTarget->xZ;

    stYVector.auWords[0] = ((CAM_tduVectorCopy_*)_p_stAxisY)->auWords[0];
    stYVector.auWords[1] = ((CAM_tduVectorCopy_*)_p_stAxisY)->auWords[1];
    stYVector.auWords[2] = ((CAM_tduVectorCopy_*)_p_stAxisY)->auWords[2];
    xValue = _p_stAxisY->xX;
    p_stAxisY = _p_stAxisY;
    if (!CAM_M_bIsNullVector(p_stAxisY)) {
        xYValue = p_stAxisY->xY;
        xZValue = p_stAxisY->xZ;
        MTH_SQR3_TO(xSquaredNorm, xValue, xYValue, xZValue);
        MTH_SQRT_TO_SYNC(xZValue, xSquaredNorm);
        if (xZValue != 0.0f) {
            xZValue = 1.0f / xZValue;
            p_stAxisY->xX = xZValue * xValue;
            p_stAxisY->xY = xZValue * p_stAxisY->xY;
            p_stAxisY->xZ = xZValue * p_stAxisY->xZ;
        }
    }

    MTH_fn_vVectorPlaneProjection(&stYVector.stVector, &stYVector.stVector, _p_stAxisZ, _p_stAxisZ);
    {
        float xX = stYVector.stVector.xX;
        float xY = stYVector.stVector.xY;
        float xZ = stYVector.stVector.xZ;
        unsigned long ulLimitBits;
        MTH_SQR3_TO(xSquaredNorm, xX, xY, xZ);
        asm { lui ulLimitBits, 0x3E4C }
        MTH_SQRT_TO(xY, xSquaredNorm);
        asm { ori ulLimitBits, ulLimitBits, 0xCCCD }
        asm { mtc1 ulLimitBits, xLimit }
        if (xY < xLimit) {
            MAT_fn_vGetRotationVectorBaseK(_h_SupObj->hGlobalMatrix, _p_stAxisZ);
        }
    }

    MTH_CROSS_COMPONENT_TO(_p_stAxisX->xX, p_stAxisY->xY, _p_stAxisZ->xZ,
                          p_stAxisY->xZ, _p_stAxisZ->xY);
    MTH_CROSS_COMPONENT_TO(_p_stAxisX->xY, p_stAxisY->xZ, _p_stAxisZ->xX,
                          p_stAxisY->xX, _p_stAxisZ->xZ);
    MTH_CROSS_COMPONENT_TO(_p_stAxisX->xZ, p_stAxisY->xX, _p_stAxisZ->xY,
                          p_stAxisY->xY, _p_stAxisZ->xX);

    if ((_p_stAxisX->xX == 0.0f) && (_p_stAxisX->xY == 0.0f) && (_p_stAxisX->xZ == 0.0f)) {
        MAT_fn_vGetRotationVectorBaseK(_h_SupObj->hGlobalMatrix, _p_stAxisZ);
        MTH_CROSS_COMPONENT_TO(_p_stAxisX->xX, p_stAxisY->xY, _p_stAxisZ->xZ,
                              p_stAxisY->xZ, _p_stAxisZ->xY);
        MTH_CROSS_COMPONENT_TO(_p_stAxisX->xY, p_stAxisY->xZ, _p_stAxisZ->xX,
                              p_stAxisY->xX, _p_stAxisZ->xZ);
        MTH_CROSS_COMPONENT_TO(_p_stAxisX->xZ, p_stAxisY->xX, _p_stAxisZ->xY,
                              p_stAxisY->xY, _p_stAxisZ->xX);
    }

    {
        float xY = _p_stAxisX->xY;
        float xZ = _p_stAxisX->xZ;
        float xX = _p_stAxisX->xX;
        MTH_SQR3_TO(xSquaredNorm, xX, xY, xZ);
        MTH_SQRT_TO_SYNC(xZ, xSquaredNorm);
        if (xZ != 0.0f) {
            xZ = 1.0f / xZ;
            _p_stAxisX->xX = xZ * xX;
            _p_stAxisX->xY = xZ * _p_stAxisX->xY;
            _p_stAxisX->xZ = xZ * _p_stAxisX->xZ;
        }
    }

    MTH_CROSS_COMPONENT_TO(_p_stAxisZ->xX, _p_stAxisX->xY, p_stAxisY->xZ,
                          _p_stAxisX->xZ, p_stAxisY->xY);
    MTH_CROSS_COMPONENT_TO(_p_stAxisZ->xY, _p_stAxisX->xZ, p_stAxisY->xX,
                          _p_stAxisX->xX, p_stAxisY->xZ);
    {
        float xLeftA;
        float xRightB;
        float xLeftC;
        float xRightD;
        xRightB = p_stAxisY->xY;
        xLeftA = _p_stAxisX->xX;
        xRightD = p_stAxisY->xX;
        xLeftC = _p_stAxisX->xY;
        MTH_CROSS_TO(xFinalZ, xLeftA, xRightB, xLeftC, xRightD);
        _p_stAxisZ->xZ = xFinalZ;
    }

    {
        float xY = _p_stAxisZ->xY;
        float xZ = xFinalZ;
        float xX = _p_stAxisZ->xX;
        MTH_SQR3_TO(xSquaredNorm, xX, xY, xZ);
        MTH_SQRT_TO_SYNC(xZ, xSquaredNorm);
        if (xZ != 0.0f) {
            xZ = 1.0f / xZ;
            _p_stAxisZ->xX = xZ * xX;
            _p_stAxisZ->xY = xZ * _p_stAxisZ->xY;
            _p_stAxisZ->xZ = xZ * _p_stAxisZ->xZ;
        }
    }
}

extern void MAT_fn_vSetRotationVectors(MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* _p_stVecI, MTH3D_tdstVector_* _p_stVecJ, MTH3D_tdstVector_* _p_stVecK);

inline void CAM_M_vCopyVectorWords(MTH3D_tdstVector_* _p_stDst, MTH3D_tdstVector_* _p_stSrc)
{
    ((unsigned int*)_p_stDst)[0] = ((unsigned int*)_p_stSrc)[0];
    ((unsigned int*)_p_stDst)[1] = ((unsigned int*)_p_stSrc)[1];
    ((unsigned int*)_p_stDst)[2] = ((unsigned int*)_p_stSrc)[2];
}

inline void CAM_fn_vUpdateCameraMatrix(DNM_stDynamics* _p_stDynamics, HIE_tdstSuperObject_* _hSupObj, MTH3D_tdstVector_* _p_stPosition, MTH3D_tdstVector_* _p_stTarget)
{
    MAT_tdstTransformation_* p_stMatrix;
    stMACDPID* p_stMACDPID;
    MTH3D_tdstVector_ stAxisX;
    MTH3D_tdstVector_ stAxisY;
    MTH3D_tdstVector_ stAxisZ;

    p_stMatrix = _hSupObj->hLocalMatrix;
    p_stMACDPID = &_p_stDynamics->m_tdstDynamicsComplexBlock.m_stExternalDatas;
    if (!(p_stMACDPID->m_uwData9 & 0x80))
    {
        CAM_M_vCopyVectorWords(&stAxisZ, &p_stMACDPID->m_stData12);
        CAM_fn_vComputeCameraSystemAxis(_p_stDynamics, _hSupObj, _p_stPosition, _p_stTarget, &stAxisX, &stAxisY, &stAxisZ);
        MAT_fn_vSetRotationVectors(p_stMatrix, &stAxisX, &stAxisY, &stAxisZ);
    }
    if (p_stMatrix->eType == MAT_eTransform_Identity)
    {
        p_stMatrix->eType = MAT_eTransform_Translation;
    }
    MTH_COPY_VECTOR_WORDS(&p_stMatrix->stTransformMatrix.stCol_3, _p_stPosition);
    p_stMatrix->stTransformMatrix.stCol_3.xW = 1.0f;
    *_hSupObj->hGlobalMatrix = *p_stMatrix;
}

DNM_stDynamics* DNM_p_stDynamicsCameraMechanics(DNM_stDynamics* _p_stDynamics, HIE_tdstSuperObject_* _hSupObj, DNM_stParsingDatas* _p_stParsingDatas, void* _h_MecIdCard, float _xDT)
{
    MTH3D_tdstVector_ stPosition1;
    MTH3D_tdstVector_ stTarget;
    MTH3D_tdstVector_ stPosition;
    DNM_stMecObstacle stObstacle;

    DNM_p_stDynamicsCameraParsing(_p_stDynamics, _hSupObj, _p_stParsingDatas, _xDT);
    CAM_M_vCopyVectorWords(&stPosition, &_p_stParsingDatas->stPosition);
    if (DNM_p_stObstacleCameraObstacle(&stObstacle, _p_stDynamics, _p_stParsingDatas, _hSupObj, &stPosition, &stPosition1, _xDT) == NULL)
    {
        return NULL;
    }
    CAM_M_vCopyVectorWords(&_p_stParsingDatas->stPosition, &stPosition);
    CAM_M_vCopyVectorWords(&stTarget, &_p_stParsingDatas->stVector);
    CAM_fn_vUpdateCameraMatrix(_p_stDynamics, _hSupObj, &stPosition1, &stTarget);
    if (_p_stDynamics == NULL)
    {
        return NULL;
    }
    CAM_M_vCopyVectorWords(&_p_stParsingDatas->stVector, &stTarget);
    return _p_stDynamics;
}

/* Hand-written assembly in the retail ELF: the VU0 matrix/vector product
   below uses the R5900 prefetch hints and the VU0 accumulator ops, which MWCC
   cannot emit from C, and the retail line table has one entry per instruction.
   The arguments arrive in a0 (destination), a1 (matrix), a2 (vector) and a3
   (vertex count). */

asm void MTH4D_fn_vSerialMul4DMatrix3DVertexTo4DAlignedDest_VU0(void)
{
    pref 0x0, 0x0($a1);
    pref 0x0, 0x0($a2);
    paddub $t2, $a2, $zero;
    paddub $t0, $a0, $zero;
    pref 0x0, 0x0($t2);
    paddub $t3, $a3, $zero;
    paddub $t4, $a3, $zero;
    lui $t1, 0x7000;
    lui $v1, 0x3F80;
    lwc1 $f1, 0x0($a1);
    lwc1 $f2, 0x4($a1);
    lwc1 $f3, 0x8($a1);
    lwc1 $f4, 0x10($a1);
    lwc1 $f5, 0x14($a1);
    lwc1 $f6, 0x18($a1);
    lwc1 $f7, 0x20($a1);
    lwc1 $f8, 0x24($a1);
    lwc1 $f9, 0x28($a1);
    lwc1 $f10, 0x30($a1);
    lwc1 $f11, 0x34($a1);
    lwc1 $f12, 0x38($a1);
    srl $t4, $t4, 1;
    andi $t3, $a3, 1;
    swc1 $f1, 0x0($t1);
    swc1 $f2, 0x4($t1);
    swc1 $f3, 0x8($t1);
    sw $zero, 0xC($t1);
    swc1 $f4, 0x10($t1);
    swc1 $f5, 0x14($t1);
    swc1 $f6, 0x18($t1);
    sw $zero, 0x1C($t1);
    swc1 $f7, 0x20($t1);
    swc1 $f8, 0x24($t1);
    swc1 $f9, 0x28($t1);
    sw $zero, 0x2C($t1);
    swc1 $f10, 0x30($t1);
    swc1 $f11, 0x34($t1);
    swc1 $f12, 0x38($t1);
    sw $v1, 0x3C($t1);
    lqc2 $vf1, 0x0($t1);
    lqc2 $vf2, 0x10($t1);
    lqc2 $vf3, 0x20($t1);
    lqc2 $vf4, 0x30($t1);
    sw $v1, 0x4C($t1);
    sw $v1, 0x5C($t1);
    beqz $t4, LCheck;
    nop
LLoop:
    lwc1 $f13, 0x0($t2);
    lwc1 $f14, 0x4($t2);
    lwc1 $f15, 0x8($t2);
    lwc1 $f16, 0xC($t2);
    lwc1 $f17, 0x10($t2);
    lwc1 $f18, 0x14($t2);
    pref 0x0, 0x18($t2);
    swc1 $f13, 0x40($t1);
    swc1 $f14, 0x44($t1);
    swc1 $f15, 0x48($t1);
    swc1 $f16, 0x50($t1);
    swc1 $f17, 0x54($t1);
    swc1 $f18, 0x58($t1);
    lqc2 $vf5, 0x40($t1);
    lqc2 $vf6, 0x50($t1);
    vmulax.xyzw $ACC, $vf1, $vf5x;
    vmadday.xyzw $ACC, $vf2, $vf5y;
    vmaddaz.xyzw $ACC, $vf3, $vf5z;
    vmaddw.xyzw $vf9, $vf4, $vf5w;
    vmulax.xyzw $ACC, $vf1, $vf6x;
    vmadday.xyzw $ACC, $vf2, $vf6y;
    vmaddaz.xyzw $ACC, $vf3, $vf6z;
    vmaddw.xyzw $vf10, $vf4, $vf6w;
    addiu $t4, $t4, -1;
    addiu $t2, $t2, 0x18;
    sqc2 $vf9, 0x0($t0);
    sqc2 $vf10, 0x10($t0);
    bnez $t4, LLoop;
    addiu $t0, $t0, 0x20;
LCheck:
    beqz $t3, LEnd;
    nop
LOdd:
    lwc1 $f13, 0x0($t2);
    lwc1 $f14, 0x4($t2);
    lwc1 $f15, 0x8($t2);
    swc1 $f13, 0x40($t1);
    swc1 $f14, 0x44($t1);
    swc1 $f15, 0x48($t1);
    sw $v1, 0x4C($t1);
    lqc2 $vf5, 0x40($t1);
    vmulax.xyzw $ACC, $vf1, $vf5x;
    vmadday.xyzw $ACC, $vf2, $vf5y;
    vmaddaz.xyzw $ACC, $vf3, $vf5z;
    vmaddw.xyzw $vf9, $vf4, $vf5w;
    sqc2 $vf9, 0x0($t0);
LEnd:
    jr $ra;
    nop
}
