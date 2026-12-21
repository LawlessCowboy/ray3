/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO.c */
/* Language: C++ */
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
typedef union anon_0 anon_0;
typedef struct AGO_Part_ AGO_Part_;
typedef struct tdstSubAnimInUse_ tdstSubAnimInUse_;
typedef struct tdstElement3d_ tdstElement3d_;
typedef struct tdstEngineObject_ tdstEngineObject_;
typedef struct _stTimerCount _stTimerCount;
typedef struct tdstEngineTimerStructure_ tdstEngineTimerStructure_;
typedef struct GLD_tdstViewportAttributes_ GLD_tdstViewportAttributes_;
typedef struct GLI_tdstSpecificAttributesFor3D_ GLI_tdstSpecificAttributesFor3D_;
typedef struct LST2_tdstAnchorTotdxHandleToNodeCameraDyn LST2_tdstAnchorTotdxHandleToNodeCameraDyn;
typedef struct LST2_tdstAnchorTotdxHandleToFamilyListDyn LST2_tdstAnchorTotdxHandleToFamilyListDyn;
typedef struct LST2_tdstAnchorTotdxHandleToAlwaysActiveCharacterNodeDyn LST2_tdstAnchorTotdxHandleToAlwaysActiveCharacterNodeDyn;
typedef struct LST2_tdstAnchorToMC_tdxHandleToMainCharacterNodeDyn LST2_tdstAnchorToMC_tdxHandleToMainCharacterNodeDyn;
typedef struct MTH4D_tdstVector_ MTH4D_tdstVector_;
typedef struct MTH4D_tdstMatrix_ MTH4D_tdstMatrix_;
typedef struct MAT_tdstTransformation_ MAT_tdstTransformation_;
typedef struct tdstEngineStructure_ tdstEngineStructure_;
typedef struct COL_tdstBoundingSphere_ COL_tdstBoundingSphere_;
typedef struct SECT_tdstListOfSOCharacters_ SECT_tdstListOfSOCharacters_;
typedef struct SECT_tdstListOfDNMLights_ SECT_tdstListOfDNMLights_;
typedef struct tdstFootStep_ tdstFootStep_;
typedef struct tdstPLA_Hierarchy_ tdstPLA_Hierarchy_;
typedef struct tdstPLA_Deformation_ tdstPLA_Deformation_;
typedef struct tdstFrame3d_ tdstFrame3d_;
typedef struct LST2_tdstAnchorTotdxHandleToSubAnimInUseDyn LST2_tdstAnchorTotdxHandleToSubAnimInUseDyn;
typedef struct tdst3dData_ tdst3dData_;
typedef struct tdstNodeCamera_ tdstNodeCamera_;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstDNMLightsDyn LST2_tdstAnchorToSECT_tdxHandleOfElementLstDNMLightsDyn;
typedef struct LST2_tdstAnchorToCINE_tdxHandleToCineDyn LST2_tdstAnchorToCINE_tdxHandleToCineDyn;
typedef struct tdstStandardGame_ tdstStandardGame_;
typedef struct GMT_tdstGameMaterial_ GMT_tdstGameMaterial_;
typedef struct LST2_tdstAnchorToCINE_tdxHandleToCineActorDyn LST2_tdstAnchorToCINE_tdxHandleToCineActorDyn;
typedef struct CINE_tdstCine_ CINE_tdstCine_;
typedef struct LST2_tdstAnchorTotdxHandleToSubAnimOpt LST2_tdstAnchorTotdxHandleToSubAnimOpt;
typedef struct GEO_tdstGeometricObject_ GEO_tdstGeometricObject_;
typedef struct tdstBrain_ tdstBrain_;
typedef struct SECT_tdstListOfSOSectorsInActivityInteraction_ SECT_tdstListOfSOSectorsInActivityInteraction_;
typedef struct tdstSubAnim_ tdstSubAnim_;
typedef union HIE_tduLinkedObject_ HIE_tduLinkedObject_;
typedef struct HIE_tdstSuperObject_ HIE_tdstSuperObject_;
typedef struct tdstEventInTable_ tdstEventInTable_;
typedef struct tdstEvent_ tdstEvent_;
typedef struct stMorphData stMorphData;
typedef struct tdstLipsSynchValue_ tdstLipsSynchValue_;
typedef struct tdstAnim3d_ tdstAnim3d_;
typedef struct GMT_tdstCollideMaterial_ GMT_tdstCollideMaterial_;
typedef struct SECT_tdstListOfSOSectorsInSoundInteraction_ SECT_tdstListOfSOSectorsInSoundInteraction_;
typedef struct AGO_Triangles_ AGO_Triangles_;
typedef struct GLI_tdst2DVertex_ GLI_tdst2DVertex_;
typedef struct LST2_tdstAnchorTotdxHandleToStateOpt LST2_tdstAnchorTotdxHandleToStateOpt;
typedef struct LST2_tdstAnchorTotdxHandleToObjectsTablesListOpt LST2_tdstAnchorTotdxHandleToObjectsTablesListOpt;
typedef struct tdstFamilyList_ tdstFamilyList_;
typedef union _SND_tduRefEvt _SND_tduRefEvt;
typedef struct SCT_tdstListOfSoundEvent_ SCT_tdstListOfSoundEvent_;
typedef struct MTH3D_tdstMatrix_ MTH3D_tdstMatrix_;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstCharacterDyn LST2_tdstAnchorToSECT_tdxHandleOfElementLstCharacterDyn;
typedef struct CINE_Manager_ CINE_Manager_;
typedef struct tdstMorphChannelList_ tdstMorphChannelList_;
typedef struct LST2_tdstAnchorToCINE_tdxHandleToChannelLinkDyn LST2_tdstAnchorToCINE_tdxHandleToChannelLinkDyn;
typedef struct CINE_tdstCineActor_ CINE_tdstCineActor_;
typedef struct LST2_tdstAnchorToCHN_tdxHandleToMorphElementDyn LST2_tdstAnchorToCHN_tdxHandleToMorphElementDyn;
typedef struct GLI_tdstCamera_ GLI_tdstCamera_;
typedef struct SECT_tdstListOfStaticLights_ SECT_tdstListOfStaticLights_;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstStaticLightsOpt LST2_tdstAnchorToSECT_tdxHandleOfElementLstStaticLightsOpt;
typedef struct AGO_V4D_ AGO_V4D_;
typedef struct AGO2_Part_ AGO2_Part_;
typedef struct GEO_tdstParallelBox_ GEO_tdstParallelBox_;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstSoundInteractionOpt LST2_tdstAnchorToSECT_tdxHandleOfElementLstSoundInteractionOpt;
typedef struct LST2_tdstAnchorToWP_tdhGraphNodeDyn LST2_tdstAnchorToWP_tdhGraphNodeDyn;
typedef struct WP_tdstGraph_ WP_tdstGraph_;
typedef struct stInterpolatedPosition stInterpolatedPosition;
typedef struct tdstAChannel_ tdstAChannel_;
typedef struct tdstViewportManagement_ tdstViewportManagement_;
typedef struct AGO_Gauge_ AGO_Gauge_;
typedef struct WP_tdstGraphNode_ WP_tdstGraphNode_;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstActivityInteractionOpt LST2_tdstAnchorToSECT_tdxHandleOfElementLstActivityInteractionOpt;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstCollisionInteractionOpt LST2_tdstAnchorToSECT_tdxHandleOfElementLstCollisionInteractionOpt;
typedef struct SECT_tdstListOfSOSectorsInCollisionInteraction_ SECT_tdstListOfSOSectorsInCollisionInteraction_;
typedef struct tdstCouple_ tdstCouple_;
typedef struct tdstLanguageStructure_ tdstLanguageStructure_;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstGraphicInteractionOpt LST2_tdstAnchorToSECT_tdxHandleOfElementLstGraphicInteractionOpt;
typedef struct AGO_Icone_ AGO_Icone_;
typedef struct GEO_tdstEdge_ GEO_tdstEdge_;
typedef struct SECT_tdstListOfSOSectorsInGraphicInteraction_ SECT_tdstListOfSOSectorsInGraphicInteraction_;
typedef struct CINE_tdstChannelLink_ CINE_tdstChannelLink_;
typedef struct HIE_tdstModifierObject_ HIE_tdstModifierObject_;
typedef struct LST2_tdstAnchorToSCT_tdxHandleOfLstSoundEventOpt LST2_tdstAnchorToSCT_tdxHandleOfLstSoundEventOpt;
typedef struct AGO_Bitmap_ AGO_Bitmap_;
typedef struct tdstPLA_DeformationLink_ tdstPLA_DeformationLink_;
typedef struct GEO_tdstDoubledIndex_ GEO_tdstDoubledIndex_;
typedef struct SECT_tdstSector_ SECT_tdstSector_;
typedef struct tdstGraphChainedListNode_ tdstGraphChainedListNode_;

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

struct MTH3D_tdstVector_ {
    float xX; /* +0x0 */
    float xY; /* +0x4 */
    float xZ; /* +0x8 */
};

union anon_0 {
    float f_ZLimit; /* +0x0 */
    float fTimeLimit; /* +0x0 */
};

struct AGO_Part_ {
    unsigned int ulType; /* +0x0 */
    unsigned int AnimTime; /* +0x4 */
    float fCreationTime; /* +0x8 */
    unsigned char _extractor_padding_00[4]; /* implicitly added by extractor; +0xc..0xf */
    float a3_fInitialPosition[4]; /* +0x10 */
    float a3_fPosition[4]; /* +0x20 */
    float a3_fDirection[4]; /* +0x30 */
    float a3_fAdditionnalVector[4]; /* +0x40 */
    int AdditionnalMaterial; /* +0x50 */
    float fScale[2]; /* +0x54 */
    float fAnimTimeScale; /* +0x5c */
    float a2_fScaleSpeed[2]; /* +0x60 */
    float fShadeSpeed; /* +0x68 */
    anon_0 LimitParam; /* +0x6c */
    int VisualMaterial; /* +0x70 */
    float Transparency; /* +0x74 */
    unsigned int CreationFrame; /* +0x78 */
    int pTempTexture; /* +0x7c */
    unsigned int Displayed; /* +0x80 */
    unsigned int Channel; /* +0x84 */
    unsigned char _extractor_padding_01[8]; /* +0x88..0x8f */
} __attribute__((aligned(16)));

AGO_Part_* AGO_vCreatePart(unsigned int parm_ulType, float* parm_a3_fPosition, float* parm_a3_fDirection, float TimeLimit, float fScaleX, float fScaleY, void* pVisualMaterial);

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

struct tdstElement3d_ {
    unsigned short wElement : 15; /* bit 0, byte +0x0 */
    unsigned short bf1ActiveStatus : 1; /* bit 15, byte +0x0 */
    unsigned char ucChannelNumber; /* +0x2 */
    unsigned char eTypeOfElement; /* +0x3 */
    unsigned char ucTransparency; /* +0x4 */
    unsigned char ucAnimLevel; /* +0x5 */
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

/* Not 16-byte aligned in this unit: retail AGO_vCreateFootStep copies a
   vector through a pointer with four lwc1 then four swc1, where an
   aligned(16) type gives lq/sq. */
struct MTH4D_tdstVector_ {
    float xX; /* +0x0 */
    float xY; /* +0x4 */
    float xZ; /* +0x8 */
    float xW; /* +0xc */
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

struct COL_tdstBoundingSphere_ {
    MTH4D_tdstVector_ stCenterPoint; /* +0x0 */
    float xRadius; /* +0x10 */
};

struct SECT_tdstListOfSOCharacters_ {
    HIE_tdstSuperObject_* hPointerOfCharacter; /* +0x0 */
    SECT_tdstListOfSOCharacters_* hNextBrotherDyn; /* +0x4 */
    SECT_tdstListOfSOCharacters_* hPrevBrotherDyn; /* +0x8 */
    LST2_tdstAnchorToSECT_tdxHandleOfElementLstCharacterDyn* hFatherDyn; /* +0xc */
};

struct SECT_tdstListOfDNMLights_ {
    GLI_tdstLight_* hDNMLights; /* +0x0 */
    SECT_tdstListOfDNMLights_* hNextBrotherDyn; /* +0x4 */
    SECT_tdstListOfDNMLights_* hPrevBrotherDyn; /* +0x8 */
    LST2_tdstAnchorToSECT_tdxHandleOfElementLstDNMLightsDyn* hFatherDyn; /* +0xc */
};

/* 64-byte stride in retail (index << 6). */
struct tdstFootStep_ {
    MTH4D_tdstVector_ Position; /* +0x0 */
    MTH4D_tdstVector_ Direction1; /* +0x10 */
    MTH4D_tdstVector_ Direction2; /* +0x20 */
    int hVisualMaterial; /* +0x30 */
    float fAlpha; /* +0x34 */
} __attribute__((aligned(16)));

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

struct tdstNodeCamera_ {
    HIE_tdstSuperObject_* p_stSuperObjectCamera; /* +0x0 */
    tdstNodeCamera_* hNextBrotherDyn; /* +0x4 */
    tdstNodeCamera_* hPrevBrotherDyn; /* +0x8 */
    LST2_tdstAnchorTotdxHandleToNodeCameraDyn* hFatherDyn; /* +0xc */
};

struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstDNMLightsDyn {
    SECT_tdstListOfDNMLights_* hFirstElementDyn; /* +0x0 */
    SECT_tdstListOfDNMLights_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
};

struct LST2_tdstAnchorToCINE_tdxHandleToCineDyn {
    CINE_tdstCine_* hFirstElementDyn; /* +0x0 */
    CINE_tdstCine_* hLastElementDyn; /* +0x4 */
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

struct GMT_tdstGameMaterial_ {
    int hSoundMaterial; /* +0x0 */
    GMT_tdstCollideMaterial_* hCollideMaterial; /* +0x4 */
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

struct LST2_tdstAnchorTotdxHandleToSubAnimOpt {
    tdstSubAnim_* hFirstElementOpt; /* +0x0 */
    int lNumberOfElementsOpt; /* +0x4 */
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

struct tdstBrain_ {
    AI_tdstMind_* p_stMind; /* +0x0 */
    GMT_tdstGameMaterial_* hLastCollidedGoThroughMaterial; /* +0x4 */
    unsigned char bWarnMechanicsFlag; /* +0x8 */
    unsigned char bActiveDuringTransition; /* +0x9 */
};

struct SECT_tdstListOfSOSectorsInActivityInteraction_ {
    HIE_tdstSuperObject_* hPointerOfSectorSO; /* +0x0 */
};

struct tdstSubAnim_ {
    tdstAnim3d_* p_stSubAnim; /* +0x0 */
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

struct stMorphData {
    unsigned short uwChannelNumber; /* +0x0 */
    unsigned short uwFrameNumber; /* +0x2 */
    unsigned char ucNbTarget; /* +0x4 */
    unsigned char ucAlign[3]; /* +0x5 */
    short a_xIndexTargetMT[10]; /* +0x8 */
    unsigned char a_ucMorphingAmountMT[10]; /* +0x1c */
};

struct tdstLipsSynchValue_ {
    char cCode; /* +0x0 */
    float xX; /* +0x4 */
    float xY; /* +0x8 */
    float xZ; /* +0xc */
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

struct GMT_tdstCollideMaterial_ {
    short wTypeOfZone; /* +0x0 */
    unsigned short xIdentifier; /* +0x2 */
    MTH3D_tdstVector_ stDirection; /* +0x4 */
    float xCoeff; /* +0x10 */
    unsigned short wTypeForAi; /* +0x14 */
};

struct SECT_tdstListOfSOSectorsInSoundInteraction_ {
    HIE_tdstSuperObject_* hPointerOfSectorSO; /* +0x0 */
    int lVolume; /* +0x4 */
};

struct AGO_Triangles_ {
    float c[3][3]; /* +0x0 */
    float uv[3][2]; /* +0x24 */
    int VisualMaterial; /* +0x3c */
    unsigned int DelayTime; /* +0x40 */
    unsigned int type; /* +0x44 */
    float fTransparency; /* +0x48 */
    unsigned int CreationTime; /* +0x4c */
};

struct GLI_tdst2DVertex_ {
    float xX; /* +0x0 */
    float xY; /* +0x4 */
    float xOoZ; /* +0x8 */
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

union _SND_tduRefEvt {
    unsigned int Id; /* +0x0 */
    _SND_tdstBlockEvent* pstPtr; /* +0x0 */
};

struct SCT_tdstListOfSoundEvent_ {
    HIE_tdstSuperObject_* hPointerOfSectorSO; /* +0x0 */
    _SND_tduRefEvt uSoundEvent; /* +0x4 */
};

struct MTH3D_tdstMatrix_ {
    MTH3D_tdstVector_ stCol_0; /* +0x0 */
    MTH3D_tdstVector_ stCol_1; /* +0xc */
    MTH3D_tdstVector_ stCol_2; /* +0x18 */
};

struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstCharacterDyn {
    SECT_tdstListOfSOCharacters_* hFirstElementDyn; /* +0x0 */
    SECT_tdstListOfSOCharacters_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
};

struct CINE_Manager_ {
    LST2_tdstAnchorToCINE_tdxHandleToCineDyn hCineList; /* +0x0 */
    MAT_tdstTransformation_ gp_stFixedCameraMatrix; /* +0x10 */
    HIE_tdstSuperObject_* gp_stSPOHandleCamera; /* +0x70 */
};

struct tdstMorphChannelList_ {
    tdstMorphChannelList_* hNextBrotherDyn; /* +0x0 */
    tdstMorphChannelList_* hPrevBrotherDyn; /* +0x4 */
    LST2_tdstAnchorToCHN_tdxHandleToMorphElementDyn* hFatherDyn; /* +0x8 */
    unsigned short uwChannelNumber; /* +0xc */
    short MorphListIndex; /* +0xe */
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

struct LST2_tdstAnchorToCHN_tdxHandleToMorphElementDyn {
    tdstMorphChannelList_* hFirstElementDyn; /* +0x0 */
    tdstMorphChannelList_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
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

struct SECT_tdstListOfStaticLights_ {
    GLI_tdstLight_* hStaticLights; /* +0x0 */
};

struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstStaticLightsOpt {
    SECT_tdstListOfStaticLights_* hFirstElementOpt; /* +0x0 */
    int lNumberOfElementsOpt; /* +0x4 */
};

struct AGO_V4D_ {
    float xX; /* +0x0 */
    float xY; /* +0x4 */
    float xZ; /* +0x8 */
    float xW; /* +0xc */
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

struct GEO_tdstParallelBox_ {
    MTH4D_tdstVector_ stMinPoint; /* +0x0 */
    MTH4D_tdstVector_ stMaxPoint; /* +0x10 */
};

struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstSoundInteractionOpt {
    SECT_tdstListOfSOSectorsInSoundInteraction_* hFirstElementOpt; /* +0x0 */
    int lNumberOfElementsOpt; /* +0x4 */
};

struct LST2_tdstAnchorToWP_tdhGraphNodeDyn {
    WP_tdstGraphNode_* hFirstElementDyn; /* +0x0 */
    WP_tdstGraphNode_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
};

struct WP_tdstGraph_ {
    LST2_tdstAnchorToWP_tdhGraphNodeDyn m_hListOfNode; /* +0x0 */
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

struct tdstViewportManagement_ {
    HIE_tdstSuperObject_* hCamera; /* +0x0 */
    HIE_tdstSuperObject_* hTempCamera; /* +0x4 */
    GLI_tdstCamera_* p_stCamera; /* +0x8 */
    unsigned char bValid; /* +0xc */
};

struct AGO_Gauge_ {
    float Coords[4]; /* +0x0 */
    int EmptyMaterial; /* +0x10 */
    int FullMaterial; /* +0x14 */
    float Position; /* +0x18 */
    int Transparency; /* +0x1c */
    unsigned char DestinationViewport; /* +0x20 */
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

struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstActivityInteractionOpt {
    SECT_tdstListOfSOSectorsInActivityInteraction_* hFirstElementOpt; /* +0x0 */
    int lNumberOfElementsOpt; /* +0x4 */
};

struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstCollisionInteractionOpt {
    SECT_tdstListOfSOSectorsInCollisionInteraction_* hFirstElementOpt; /* +0x0 */
    int lNumberOfElementsOpt; /* +0x4 */
};

struct SECT_tdstListOfSOSectorsInCollisionInteraction_ {
    HIE_tdstSuperObject_* hPointerOfSectorSO; /* +0x0 */
};

struct tdstCouple_ {
    unsigned short wChild; /* +0x0 */
    unsigned short wFather; /* +0x2 */
};

struct tdstLanguageStructure_ {
    char szLanguageCode[20]; /* +0x0 */
    char szLanguageText[20]; /* +0x14 */
};

struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstGraphicInteractionOpt {
    SECT_tdstListOfSOSectorsInGraphicInteraction_* hFirstElementOpt; /* +0x0 */
    int lNumberOfElementsOpt; /* +0x4 */
};

struct AGO_Icone_ {
    float Coords[4]; /* +0x0 */
    float fZ; /* +0x10 */
    int Material; /* +0x14 */
    int Transparency; /* +0x18 */
    unsigned char DestinationViewport; /* +0x1c */
    float UVs[2][2]; /* +0x20 */
};

struct GEO_tdstEdge_ {
    short xPoints[2]; /* +0x0 */
    MTH3D_tdstVector_ st_VectorPoints[2]; /* +0x4 */
};

struct SECT_tdstListOfSOSectorsInGraphicInteraction_ {
    short wLevelOfDetail; /* +0x0 */
    char cDisplayMode; /* +0x2 */
    HIE_tdstSuperObject_* hPointerOfSectorSO; /* +0x4 */
};

struct CINE_tdstChannelLink_ {
    HIE_tdstSuperObject_* hSPOLinked; /* +0x0 */
    int lIndexOfChannel; /* +0x4 */
    CINE_tdstChannelLink_* hNextBrotherDyn; /* +0x8 */
    CINE_tdstChannelLink_* hPrevBrotherDyn; /* +0xc */
    LST2_tdstAnchorToCINE_tdxHandleToChannelLinkDyn* hFatherDyn; /* +0x10 */
};

struct HIE_tdstModifierObject_ {
    GEO_tdstGeometricObject_* p_stGeometricObject; /* +0x0 */
    int lMulIntensity; /* +0x4 */
    int lAddIntensity; /* +0x8 */
};

struct LST2_tdstAnchorToSCT_tdxHandleOfLstSoundEventOpt {
    SCT_tdstListOfSoundEvent_* hFirstElementOpt; /* +0x0 */
    int lNumberOfElementsOpt; /* +0x4 */
};

struct AGO_Bitmap_ {
    float a_fCoords[4]; /* +0x0 */
    unsigned long ulWidth; /* +0x10 */
    unsigned long ulHeight; /* +0x18 */
    int p_vBitmapSurface; /* +0x20 */
    unsigned char ucDestinationViewport; /* +0x24 */
};

struct tdstPLA_DeformationLink_ {
    unsigned short wChannel1; /* +0x0 */
    unsigned short wBorder1; /* +0x2 */
    unsigned short wChannel2; /* +0x4 */
    unsigned short wBorder2; /* +0x6 */
};

struct GEO_tdstDoubledIndex_ {
    short a2_xIndex[2]; /* +0x0 */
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

struct tdstGraphChainedListNode_ {
    WP_tdstGraph_* GraphChainedListNodeInfo; /* +0x0 */
    tdstGraphChainedListNode_* p_NextGraphChainedListNode; /* +0x4 */
};

float g_a3f_WindDirection[3] = { -0.5f, 0.5f, 0.0f };
int AGO_g_OldMovieMaterial;
int TextureBlanche;
int g_pHeatSFXMaterial;
unsigned int g_ulNumberOfAgos;
int g_AGO_MustReinitStaticVars = 1;
int AGO_g_OddFrame;
char AGO_bPrevAGOWasExtraParam;
int g_AGO_PloufMaterial;
int AGO_gExtraMaterial;
int AGO_g_BigRainMaterial;
int AGO_g_WaterLightMaterial;
unsigned char g_bUsingMapMondeAGOs;
int AGO_g_b_DisplayingAGOs;
int AGO_g_pCurrentMaterial;
static float g_OldPloufDirection[3];
char g_bForceWhiteFog;
char g_DoSmallPlouf;
int g_b_IsRaining;
float g_ffFrameTime;
float g_ffLastFrameTime;
float g_fTimeDifference;
int g_AGO_EnvMaterial;
int g_NumberOfZeldaAgos;
int AGO_g_iIndexOfClippedSprite = -1;
float g_fNextPlouf;
char AGO_g_MainCharacterPreviousPositionIsValid;
unsigned int AGO_G_CurrentVU1Frame;
float AGO_G_fCurrentTime;
char g_bCanResize2DSpriteWithPercentAccordingToViewportRatio = 1;
int AGO_g_VisualMaterialForAuras;
int AGO_g_DisplayingAuraCharacter;
int HasAGO2BeenInit;
int g_b_IsRainy;
unsigned int g_NbAGO_Triangles;
unsigned int g_AGO_NbEngineFramesSinceStart;
unsigned int AGO_g_NbFootSteps;
tdstFootStep_ AGO_g_FootSteps[100];
int LUM_g_pMaterial;
float LUM_g_fSquaredDistance;
unsigned int LUM_g_NumberOfLums;
unsigned int LUM_g_NumberOfActiveLums;
char LUM_g_LumActivity[150];
float LUM_g_LumPositions[150][4];
AGO_Triangles_ g_pAGO_Triangles[200];
int AGO_g_SuperObjectForAuras;
float AGO_G_fCurrentTime_Saved;
unsigned int AGO_g_CurrentFrame_Saved;
unsigned int AGO_g_PreviousCurrentFrame_Saved;
AGO_Bitmap_ g_stTheBitmaps[20];
AGO_Gauge_ g_TheGauges[40];
AGO_Icone_ g_TheIcones[200];
MTH3D_tdstVector_ AGO_g_stMainCharacterCurrentPosition;
MTH3D_tdstVector_ AGO_g_stMainCharacterPreviousPosition;
MTH3D_tdstVector_ AGO_g_stMainCharacterFinalPosition;
float AGO_gExtraFloatParameter;
float AGO_gExtraParameter2[3];
float AGO_gExtraParameter1[3];
float g_AGO_AnimTimeLag;
float g_AGO_AnimTimeScale;
AGO_Part_ g_AGO[501];
void AGO_vDestroyAllParts(void);
unsigned int AGO_g_PreviousCurrentFrame;
unsigned int AGO_g_CurrentFrame;
int GLI_g_AnimatedTextureToUse;
unsigned int GLI_g_DontRefreshAnimated;
char GLI_g_StereoVisionMode;
char GLI_g_AfterEffect;
unsigned int GLI_g_MustBlocIn30FPS;
int AGO_g_SuperObjectForAGOs;
char GLI_g_NextMapWillHaveAStereoScopicEffect;
char GLI_g_NextMapWillHaveACinemaEffect;
float GLI_g_MotionBlurIntensity;
float GLI_g_FarValue;
float GLI_g_NearValue;
float AGO2_g_pfCosTable[512];
volatile unsigned char g_bInGameMenu;
unsigned char g_bOneShotAnim;
unsigned char g_bTakeCareOfAnimationCoordination;
unsigned int SCT_g_DrawingMirrored;
tdstEngineStructure_ g_stEngineStructure;
unsigned char g_bHasTextureAnimationFinished;
float g_BaseTimeForParticleAnimation;
unsigned char g_ucCurrentViewport;
float gs_fCoefOfMultiplicationForAnimatedTexture;

inline float MTH_M_xMulSubMul(float _xA, float _xB, float _xC, float _xD)
{
    float _xResult;
    asm { mula.s _xA, _xB }
    asm { msub.s _xResult, _xC, _xD }
    return _xResult;
}

inline void AGO_vCrossProductVector4D(MTH4D_tdstVector_* p_stDst, MTH4D_tdstVector_* p_stA, MTH4D_tdstVector_* p_stB)
{
    if (p_stDst == p_stA || p_stDst == p_stB)
    {
        MTH4D_tdstVector_ stTmp;
        stTmp.xX = MTH_M_xMulSubMul(p_stA->xY, p_stB->xZ, p_stA->xZ, p_stB->xY);
        stTmp.xY = MTH_M_xMulSubMul(p_stA->xZ, p_stB->xX, p_stA->xX, p_stB->xZ);
        stTmp.xZ = MTH_M_xMulSubMul(p_stA->xX, p_stB->xY, p_stA->xY, p_stB->xX);
        stTmp.xW = 1.0f;
        *p_stDst = stTmp;
    }
    else
    {
        p_stDst->xX = MTH_M_xMulSubMul(p_stA->xY, p_stB->xZ, p_stA->xZ, p_stB->xY);
        p_stDst->xY = MTH_M_xMulSubMul(p_stA->xZ, p_stB->xX, p_stA->xX, p_stB->xZ);
        p_stDst->xZ = MTH_M_xMulSubMul(p_stA->xX, p_stB->xY, p_stA->xY, p_stB->xX);
        p_stDst->xW = 1.0f;
    }
}

inline float MTH_M_xDotProduct(float _xA, float _xB, float _xC, float _xD, float _xE, float _xF)
{
    float _xResult;
    asm { mula.s _xA, _xB }
    asm { madda.s _xC, _xD }
    asm { madd.s _xResult, _xE, _xF }
    return _xResult;
}

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void AGO_vCreateFootStep(float* Pos, float* Direction, MTH4D_tdstVector_* p_stNormal, void* hVisualMaterial);
unsigned int LUM_TestPosition(float* pPosition);
void AGO_vClearUnwanted110AGOsForDemos(void);
void AGO_vDisplayTriangles(GLD_tdstViewportAttributes_* p_stVpt);
void AGO_vCreateTriangle(float* c1, float* c2, float* c3, void* VisualMat, float U1, float V1, float U2, float V2, float U3, float V3, float DelayTime, unsigned int Parameter);
void AGO_Define_OrthogonalVectorsV1Flat(MTH3D_tdstVector_* p_stDirection, MTH3D_tdstVector_* p_stV1, MTH3D_tdstVector_* p_stV2);
void AGO_Define_OrthogonalVectors(MTH3D_tdstVector_* p_stDirection, MTH3D_tdstVector_* p_stV1, MTH3D_tdstVector_* p_stV2);
void AGO_vAddParticleContd(unsigned int PartType, MTH3D_tdstVector_* p_stPosition, MTH3D_tdstVector_* p_stDirection, void* hVisualMaterial, float parameter);
void AGO_vAddParticle(unsigned int PartType, MTH3D_tdstVector_* p_stPosition, MTH3D_tdstVector_* p_stDirection, void* hVisualMaterial, float parameter);
void CreateType25AGO(MTH3D_tdstVector_* p_stPosition, MTH3D_tdstVector_* p_stDirection, void* hVisualMaterial, float parameter);
void CreateType24AGO(MTH3D_tdstVector_* p_stPosition, MTH3D_tdstVector_* p_stDirection, void* hVisualMaterial, float parameter);
void CreateType22AGO(MTH3D_tdstVector_* p_stPosition, MTH3D_tdstVector_* p_stDirection, void* hVisualMaterial, float parameter);
void CreateType18AGO(MTH3D_tdstVector_* p_stPosition, MTH3D_tdstVector_* p_stDirection, void* hVisualMaterial, float parameter);
void CreateType17AGO(MTH3D_tdstVector_* p_stPosition, MTH3D_tdstVector_* p_stDirection, void* hVisualMaterial, float parameter);
void CreateType13AGO(MTH3D_tdstVector_* p_stPosition, MTH3D_tdstVector_* p_stDirection, void* hVisualMaterial, float parameter);
void CreateType6AGO(MTH3D_tdstVector_* p_stPosition, MTH3D_tdstVector_* p_stDirection, void* hVisualMaterial, float parameter);
void CreateType3AGO(MTH3D_tdstVector_* p_stPosition, MTH3D_tdstVector_* p_stDirection, void* hVisualMaterial, float parameter);
void CreateType1204AGO(MTH3D_tdstVector_* p_stPosition, MTH3D_tdstVector_* p_stDirection, void* hVisualMaterial);
void CreateType1203AGO(MTH3D_tdstVector_* p_stPosition, MTH3D_tdstVector_* p_stDirection, void* hVisualMaterial);
void CreateType1202AGO(MTH3D_tdstVector_* p_stPosition, MTH3D_tdstVector_* p_stDirection, void* hVisualMaterial);
void CreateType104AGO(MTH3D_tdstVector_* p_stPosition, MTH3D_tdstVector_* p_stDirection, void* hVisualMaterial);
void CreateType83AGO(MTH3D_tdstVector_* p_stPosition, MTH3D_tdstVector_* p_stDirection, void* hVisualMaterial, float parameter);
void CreateType67AGO(MTH3D_tdstVector_* p_stPosition, MTH3D_tdstVector_* p_stDirection, void* hVisualMaterial, float parameter);
void CreateType28AGO(MTH3D_tdstVector_* p_stPosition, MTH3D_tdstVector_* p_stDirection, void* hVisualMaterial, float parameter);
void CreateType65AGO(MTH3D_tdstVector_* p_stPosition, MTH3D_tdstVector_* p_stDirection, void* hVisualMaterial, float parameter);
void CreateType21AGO(MTH3D_tdstVector_* p_stPosition, MTH3D_tdstVector_* p_stDirection, void* hVisualMaterial, float parameter);
void CreateType15AGO(MTH3D_tdstVector_* p_stPosition, MTH3D_tdstVector_* p_stDirection, void* hVisualMaterial, float parameter);
void CreateType35AGO(MTH3D_tdstVector_* p_stPosition, MTH3D_tdstVector_* p_stDirection, void* hVisualMaterial, float parameter);
void CreateType62AGO(MTH3D_tdstVector_* p_stPosition, MTH3D_tdstVector_* p_stDirection, void* hVisualMaterial, float parameter);
void CreateType60AGO(MTH3D_tdstVector_* p_stPosition, MTH3D_tdstVector_* p_stDirection, void* hVisualMaterial, float parameter);
void CreateType52AGO(MTH3D_tdstVector_* p_stPosition, MTH3D_tdstVector_* p_stDirection, void* hVisualMaterial, float parameter);
void CreateType72AGO(MTH3D_tdstVector_* p_stPosition, MTH3D_tdstVector_* p_stDirection, void* hVisualMaterial, float parameter);
void CreateType8AGO(MTH3D_tdstVector_* p_stPosition, MTH3D_tdstVector_* p_stDirection, void* hVisualMaterial, float parameter);
void CreateType5AGO(MTH3D_tdstVector_* p_stPosition, MTH3D_tdstVector_* p_stDirection, void* hVisualMaterial, float parameter);
void AGO_vProcessPart(unsigned int ulPartNumber, GLD_tdstViewportAttributes_* _p_stViewport);
void AGO_vDisplayPart(unsigned int ulPartNumber, GLD_tdstViewportAttributes_* _p_stViewport);
void AGO_vReDisplayAllPartsREAL(GLD_tdstViewportAttributes_* _p_stViewport);
void AGO_vReDisplayAllParts(GLD_tdstViewportAttributes_* _p_stViewport);
void AGO_vProcessAllPartsREAL(GLD_tdstViewportAttributes_* _p_stViewport);
void AGO_vProcessAllParts(GLD_tdstViewportAttributes_* _p_stViewport);
void AGO_fn_vDisplayBitmaps(GLD_tdstViewportAttributes_* p_stVpt);
void AGO_vDisplayGAUGES(GLD_tdstViewportAttributes_* p_stVpt);
void AGO_vDisplayIcones(GLD_tdstViewportAttributes_* p_stVpt);
void AddIconeWithUVs(float* V1, float* V2, float Num, void* Mat, float* UV1, float* UV2);
void AddIcone(float* V1, float* V2, float Num, void* Mat);
void AGO_vSetIcon(int NumeroVp, int Num, float* V1, float* V2, float xTransparency, void* Mat);
void AGO_vSetGauge(int NumeroVp, int NumeroGauge, float* V1, float* V2, float xNiveau, float xTransparency, void* hVisualMaterial1, void* hVisualMaterial2);
void AGO_vDestroyAllParts(void);
AGO_Part_* AGO_vCreatePart(unsigned int parm_ulType, float* parm_a3_fPosition, float* parm_a3_fDirection, float TimeLimit, float fScaleX, float fScaleY, void* pVisualMaterial);
int AGO_ulGetElderOne(void);
void AGO_vInit(void);

extern void GLI_vSetGlobalAlpha(float fAlpha);

/* The retail code takes the square root of the squared length with the R5900
   sqrt.s instruction, which plain C cannot express under the baseline
   (sqrtf becomes a library call). */
static inline float AGO_MTH_xSqrt(float xValue)
{
    float xResult;
    asm { sqrt.s xResult, xValue }
    return xResult;
}

/* Reciprocal square root: retail issues div.s directly after sqrt.s with no
   hazard nop, which MWCC always inserts before C code reads a sqrt.s result,
   so the divide belongs to the same asm block. */
#define AGO_MTH_INVSQRT_TO(_x)                  \
    {                                           \
        float _xRoot;                           \
        float _xOne = 1.0f;                     \
        asm { sqrt.s _xRoot, _x }               \
        asm { div.s _x, _xOne, _xRoot }         \
    }

void AGO3_vAddPart(unsigned int PartNumber, MTH3D_tdstVector_* pPosition, MTH3D_tdstVector_* pDirection, GLI_tdstMaterial_* pMat1, float fParam1, float fParam2, MTH3D_tdstVector_* V1, MTH3D_tdstVector_* V2, MTH3D_tdstVector_* V3);
void AGO2_vFirstInitAndRegisterAGO2Types(void);
extern float PS2_dl_cosf(float val);
extern float PS2_dl_sinf(float val);
void CreateType3AGO(MTH3D_tdstVector_* p_stPosition, MTH3D_tdstVector_* p_stDirection, void* hVisualMaterial, float parameter);
void CreateType5AGO(MTH3D_tdstVector_* p_stPosition, MTH3D_tdstVector_* p_stDirection, void* hVisualMaterial, float parameter);
void CreateType6AGO(MTH3D_tdstVector_* p_stPosition, MTH3D_tdstVector_* p_stDirection, void* hVisualMaterial, float parameter);
void CreateType8AGO(MTH3D_tdstVector_* p_stPosition, MTH3D_tdstVector_* p_stDirection, void* hVisualMaterial, float parameter);
void CreateType13AGO(MTH3D_tdstVector_* p_stPosition, MTH3D_tdstVector_* p_stDirection, void* hVisualMaterial, float parameter);
void CreateType15AGO(MTH3D_tdstVector_* p_stPosition, MTH3D_tdstVector_* p_stDirection, void* hVisualMaterial, float parameter);
void CreateType17AGO(MTH3D_tdstVector_* p_stPosition, MTH3D_tdstVector_* p_stDirection, void* hVisualMaterial, float parameter);
void CreateType18AGO(MTH3D_tdstVector_* p_stPosition, MTH3D_tdstVector_* p_stDirection, void* hVisualMaterial, float parameter);
void CreateType21AGO(MTH3D_tdstVector_* p_stPosition, MTH3D_tdstVector_* p_stDirection, void* hVisualMaterial, float parameter);
void CreateType22AGO(MTH3D_tdstVector_* p_stPosition, MTH3D_tdstVector_* p_stDirection, void* hVisualMaterial, float parameter);
void CreateType24AGO(MTH3D_tdstVector_* p_stPosition, MTH3D_tdstVector_* p_stDirection, void* hVisualMaterial, float parameter);
void CreateType25AGO(MTH3D_tdstVector_* p_stPosition, MTH3D_tdstVector_* p_stDirection, void* hVisualMaterial, float parameter);
void CreateType28AGO(MTH3D_tdstVector_* p_stPosition, MTH3D_tdstVector_* p_stDirection, void* hVisualMaterial, float parameter);
void CreateType35AGO(MTH3D_tdstVector_* p_stPosition, MTH3D_tdstVector_* p_stDirection, void* hVisualMaterial, float parameter);
void CreateType52AGO(MTH3D_tdstVector_* p_stPosition, MTH3D_tdstVector_* p_stDirection, void* hVisualMaterial, float parameter);
void CreateType60AGO(MTH3D_tdstVector_* p_stPosition, MTH3D_tdstVector_* p_stDirection, void* hVisualMaterial, float parameter);
void CreateType62AGO(MTH3D_tdstVector_* p_stPosition, MTH3D_tdstVector_* p_stDirection, void* hVisualMaterial, float parameter);
void CreateType65AGO(MTH3D_tdstVector_* p_stPosition, MTH3D_tdstVector_* p_stDirection, void* hVisualMaterial, float parameter);
void CreateType67AGO(MTH3D_tdstVector_* p_stPosition, MTH3D_tdstVector_* p_stDirection, void* hVisualMaterial, float parameter);

extern float PS2_dl_cosf(float val);
extern float PS2_dl_sinf(float val);

extern float INT_fn_xDistancePointToLine(MTH3D_tdstVector_* p_stPoint, MTH3D_tdstVector_* p_stVertexA, MTH3D_tdstVector_* p_stVectAB, float* p_xT, MTH3D_tdstVector_* p_stHit);

void AGO_vDisplayPart(unsigned int ulPartNumber, GLD_tdstViewportAttributes_* _p_stViewport);

float powf(float x, float y);

/* abs.s has no C spelling under the baseline (fabsf is a library call). */
static inline float AGO_MTH_xAbs(float xValue)
{
    float xResult;
    asm { abs.s xResult, xValue }
    return xResult;
}

/* One source line in the retail line map, with g_fTimeDifference read once. */
#define AGO_M_vMovePart(_p)                                     \
    {                                                           \
        float _xDt = g_fTimeDifference;                         \
        (_p)->a3_fPosition[0] += (_p)->a3_fDirection[0] * _xDt; \
        (_p)->a3_fPosition[1] += (_p)->a3_fDirection[1] * _xDt; \
        (_p)->a3_fPosition[2] += (_p)->a3_fDirection[2] * _xDt; \
    }

extern int GLI_vDrawWorldOrthoPlanarSprite(MTH3D_tdstVector_* param0, GLI_tdstMaterial_* hVisualMaterial, float SizeX, float SizeY, GLD_tdstViewportAttributes_* _p_stViewport, unsigned int AnimTime, MTH3D_tdstVector_* p_stV1, MTH3D_tdstVector_* p_stV2, int param8);
extern int GLI_vDrawWorldSpriteOpt(MTH3D_tdstVector_* pPosition, GLI_tdstMaterial_* pMaterial, float SizeX, float SizeY, GLD_tdstViewportAttributes_* p_stViewport, unsigned int AnimTime);
extern void GLI_vDisplayFrame(float* a3_fPosition, float* a3_fDirection, float fTransparency, GLD_tdstViewportAttributes_* p_stVpt);
extern void GLI_vDrawWorldSemiLookatSprite(MTH3D_tdstVector_* p_stPos1, MTH3D_tdstVector_* p_stPos2, GLI_tdstMaterial_* hMaterial, int p_stVpt, float SizeX, float AnimTime, int bMode, float Angle1, float Angle2);
extern int GLI_vDrawWorldSpriteWithUVAnimation(GLI_tdstMaterial_* hMaterial, MTH3D_tdstVector_* p_stPos, float SizeX, float SizeY, float AnimTime);
extern int GLI_vDrawWorldPlanarSprite(MTH3D_tdstVector_* p_stPos, GLI_tdstMaterial_* hMaterial, float SizeX, float SizeY, GLD_tdstViewportAttributes_* p_stVpt, unsigned int AnimTime);
extern void GLI_vDrawWorldQuadOpt(GLD_tdstViewportAttributes_* p_stVpt, MTH3D_tdstVector_* p_stA, MTH3D_tdstVector_* p_stB, MTH3D_tdstVector_* p_stC, MTH3D_tdstVector_* p_stD, GLI_tdstMaterial_* hMaterial);

/* The target writes COP0 register 24; C cannot express it. The mtbpc alias
   lets MWCC schedule it (delay slots) as retail did. 'volatile' matters: it
   stops if-conversion to movz in the callers (AGO_g_OddFrame toggle in
   AGO_vProcessAllPartsREAL) and sets their FP/lum-loop allocation. */
inline void AGO_vClearCop0Register24(void)
{
    asm volatile { mtbpc zero }
}

extern void ChangeClippingMode(void);
extern void GLI_vPrepareDisplayingAGOs(GLD_tdstViewportAttributes_* p_stViewport);
extern int fn_bIsEngineInPause(void);
extern int EngineIsFrozen(void);
extern void GLI_vRemoveLights(void);
extern float GLI_vGetGlobalAlpha(void);
extern int GLI_vDrawWorldOrthoPlanarSprite(MTH3D_tdstVector_* param0, GLI_tdstMaterial_* hVisualMaterial, float SizeX, float SizeY, GLD_tdstViewportAttributes_* _p_stViewport, unsigned int AnimTime, MTH3D_tdstVector_* p_stV1, MTH3D_tdstVector_* p_stV2, int param8);
extern int GLI_vDrawWorldSpriteOpt(MTH3D_tdstVector_* pPosition, GLI_tdstMaterial_* pMaterial, float SizeX, float SizeY, GLD_tdstViewportAttributes_* p_stViewport, unsigned int AnimTime);
extern void GLI_vEndWorldSprites(void);
extern void GLI_v_DisplayTobies(GLD_tdstViewportAttributes_* p_stViewport);
extern int GLI_xRefreshAnimatedTextureIfNeeded(int hMaterial);
extern void AGO2_vDisplayAllParts(GLD_tdstViewportAttributes_* p_stViewport);
extern void AGO3_vDisplayAll(GLD_tdstViewportAttributes_* p_stViewport);

/* Target indexes g_AGO/LUM arrays by recomputing index*size (no strength
   reduction, no unrolling). */
#pragma opt_strength_reduction off
#pragma opt_unroll_loops off

#pragma opt_unroll_loops reset
#pragma opt_strength_reduction reset

extern void PS2GL_SetDestinationFrame(unsigned int ulFrame);
extern void GLI_vProcessFilters(void);
void AGO_vReDisplayAllPartsREAL(GLD_tdstViewportAttributes_* _p_stViewport);

extern void AGO2_vProcessAllParts(void);
extern void AGO3_vBurryDiedParts(void);
extern void AGO3_vProcessAll(void);

#pragma opt_strength_reduction off
#pragma opt_unroll_loops off

#pragma opt_unroll_loops reset
#pragma opt_strength_reduction reset

extern int MC_fn_hGetFirstMainCharNode(void);
extern HIE_tdstSuperObject_* MC_fn_hGetCharacterInMainCharacterNode(int hNode);
void AGO_vProcessAllPartsREAL(GLD_tdstViewportAttributes_* _p_stViewport);

inline void AGO_vGetMainCharacterPosition(MTH3D_tdstVector_* p_stPos)
{
    MTH4D_tdstVector_* p_stTrans = &MC_fn_hGetCharacterInMainCharacterNode(MC_fn_hGetFirstMainCharNode())->hGlobalMatrix->stTransformMatrix.stCol_3;
    p_stPos->xX = p_stTrans->xX;
    p_stPos->xY = p_stTrans->xY;
    p_stPos->xZ = p_stTrans->xZ;
}

extern void GLI_fn_vBlitSurfaceForBlitInBackBuffer(int p_vSurface, long lWidth, long lHeight, long lX0, long lY0, long lX1, long lY1, long lFlags);

extern void GLI_vDraw2DSpriteWithPercent(GLD_tdstViewportAttributes_* p_stVpt, float xXMin, float yYMin, float xXMax, float yYMax, void* hMaterial);
extern void GLI_vEndNewSprite(void);
extern void TXT_vAffiche(GLD_tdstViewportAttributes_* p_stVpt, float xTimeDifference);
extern void ProcessOldMovieEffect(void);
void AGO_vDisplayIcones(GLD_tdstViewportAttributes_* p_stVpt);

extern void GAM_fn_vClipFixObject(GLD_tdstViewportAttributes_* p_stVpt);
extern void GAM_fn_vResetClipFixObject(GLD_tdstViewportAttributes_* p_stVpt);
extern void GLI_vDraw2DSpriteWithPercentAndUVs(GLD_tdstViewportAttributes_* p_stVpt, float xXMin, float yYMin, float xXMax, float yYMax, float xUMin, float xUMax, float xVMin, float xVMax, void* hMaterial);
extern void GLI_vEnd2DSpritesWithUVs(void);
extern void GLI_vDisplayLifeBars(void);
extern void GLI_vDisplayBigBossLifeBars(void);
extern void AGO3_DisplayDigitalScore(GLD_tdstViewportAttributes_* p_stVpt);

extern void GLI_fn_vFreeSurfaceForBlit(int* p_vSurface);
extern void AGO3_vInit(void);
extern void AGO2_vReInit(void);
extern void GLI_vDesinitLifeBars(void);
extern void GLI_vDesinitBigBossLifeBars(void);

void AGO_vInit(void)
{
    static unsigned char bFirstTime = 1;
    int i;
    int j;
    int k;

    g_ulNumberOfAgos = 0;
    g_bUsingMapMondeAGOs = 0;
    g_ffLastFrameTime = 0.0f;
    g_NumberOfZeldaAgos = 0;
    g_AGO_MustReinitStaticVars = 1;
    g_AGO_PloufMaterial = 0;
    AGO_g_BigRainMaterial = 0;
    AGO_g_WaterLightMaterial = 0;
    g_fNextPlouf = 0.0f;
    g_DoSmallPlouf = 0;

    g_pHeatSFXMaterial = 0;
    AGO_g_MainCharacterPreviousPositionIsValid = 0;

    AGO_g_NbFootSteps = 0;

    for (i = 0; i < 40; i++)
        g_TheGauges[i].Transparency = 0, g_TheGauges[i].Position = 0.0f;
    for (j = 0; j < 200; j++)
        g_TheIcones[j].Transparency = 0;
    for (k = 0; k < 20; k++)
    {
        if (!bFirstTime && g_stTheBitmaps[k].p_vBitmapSurface)
            GLI_fn_vFreeSurfaceForBlit(&g_stTheBitmaps[k].p_vBitmapSurface);
        g_stTheBitmaps[k].p_vBitmapSurface = 0;
    }
    bFirstTime = 0;
    AGO3_vInit();
    AGO2_vReInit();

    g_NbAGO_Triangles = 0;

    LUM_g_fSquaredDistance = 4.0f;
    LUM_g_NumberOfActiveLums = 0;
    LUM_g_NumberOfLums = 0;
    LUM_g_pMaterial = 0;

    GLI_vDesinitLifeBars();
    GLI_vDesinitBigBossLifeBars();
}

int AGO_ulGetElderOne(void)
{
    float fOldestTime;
    unsigned int ulOldestIndex;
    AGO_Part_* p;
    unsigned int i;

    for (i = 0, p = &g_AGO[0]; p->ulType != 0x60000000 && i < 500; i++, p++)
        ;
    if (i >= 499)
        return -1;

    ulOldestIndex = i;
    fOldestTime = p->fCreationTime;
    for (i++; i < 500; i++, p++)
    {
        if (p->ulType & 0x01000000)
            return i;
        if (p->fCreationTime < fOldestTime && p->ulType != 0x60000000 && (p->ulType & 0xFF) != 20 && (p->ulType & 0xFF) != 22)
        {
            fOldestTime = p->fCreationTime;
            ulOldestIndex = i;
        }
    }
    return ulOldestIndex;
}

AGO_Part_* AGO_vCreatePart(unsigned int parm_ulType, float* parm_a3_fPosition, float* parm_a3_fDirection, float TimeLimit, float fScaleX, float fScaleY, void* pVisualMaterial)
{
    AGO_Part_* p;
    int i;
    float Sin1;
    float Cos1;
    float Angle;
    float* p1;
    float* p2;
    MTH4D_tdstVector_ V1;
    MTH4D_tdstVector_ V2;
    float fCos1;
    float fSin1;
    float fCos2;
    float fSin2;
    float fAngle;

    if ((parm_ulType & 0x80000) && g_ulNumberOfAgos != 500)
    {
        if (g_NumberOfZeldaAgos == 35)
            return NULL;
        g_NumberOfZeldaAgos++;
    }

    if (g_ulNumberOfAgos == 500)
    {
        i = AGO_ulGetElderOne();
        if (i == -1)
            return NULL;
        p = &g_AGO[i];
    }
    else
    {
        p = &g_AGO[g_ulNumberOfAgos++];
    }

    p->ulType = parm_ulType;
    p->a3_fPosition[0] = parm_a3_fPosition[0]; p->a3_fPosition[1] = parm_a3_fPosition[1]; p->a3_fPosition[2] = parm_a3_fPosition[2];
    p->a3_fInitialPosition[0] = parm_a3_fPosition[0]; p->a3_fInitialPosition[1] = parm_a3_fPosition[1]; p->a3_fInitialPosition[2] = parm_a3_fPosition[2];
    if (parm_a3_fDirection)
    {
        p->a3_fDirection[0] = parm_a3_fDirection[0]; p->a3_fDirection[1] = parm_a3_fDirection[1]; p->a3_fDirection[2] = parm_a3_fDirection[2];
    }

    g_ffFrameTime = AGO_G_fCurrentTime;
    p->fCreationTime = g_ffFrameTime;
    p->Channel = 0;
    p->fScale[0] = fScaleX;
    p->fScale[1] = fScaleY;
    p->CreationFrame = AGO_g_CurrentFrame;
    p->LimitParam.fTimeLimit = TimeLimit;
    p->VisualMaterial = (int)pVisualMaterial;
    p->AnimTime = (unsigned int)((float)(int)gs_fCoefOfMultiplicationForAnimatedTexture + g_AGO_AnimTimeLag);
    p->fAnimTimeScale = g_AGO_AnimTimeScale;
    p->Transparency = 255.0f;
    if (parm_ulType == 0x10003300 && parm_a3_fDirection)
        p->Transparency = parm_a3_fDirection[0];
    if ((parm_ulType & 0xf000) == 0x7000)
        p->Transparency = 5.0f;

    if ((parm_ulType & 0xff) == 6)
    {
        p->a3_fInitialPosition[0] = -3.5f + (3.5f - -3.5f) * (float)rand() / 2147483648.0f;
        p->a3_fInitialPosition[1] = -3.5f + (3.5f - -3.5f) * (float)rand() / 2147483648.0f;
        p->a3_fInitialPosition[2] = -3.5f + (3.5f - -3.5f) * (float)rand() / 2147483648.0f;
    }
    if ((parm_ulType & 0xff) == 7 || (parm_ulType & 0xff) == 11)
    {
        if (parm_ulType & 0x80000)
        {
            p->a3_fInitialPosition[0] = -1.5f + (1.5f - -1.5f) * (float)rand() / 2147483648.0f;
            p->a3_fInitialPosition[2] = 1.0f + (4.0f - 1.0f) * (float)rand() / 2147483648.0f;
        }
        else
        {
            p->a3_fInitialPosition[0] = -0.5f + (0.5f - -0.5f) * (float)rand() / 2147483648.0f;
            p->a3_fInitialPosition[2] = 1.0f + (2.0f - 1.0f) * (float)rand() / 2147483648.0f;
        }
    }
    if ((parm_ulType & 0xff) == 8)
    {
        p->a3_fInitialPosition[0] = 0.0f + (0.005f - 0.0f) * (float)rand() / 2147483648.0f;
        p->a3_fInitialPosition[1] = -0.05f + (0.05f - -0.05f) * (float)rand() / 2147483648.0f;
        p->a3_fInitialPosition[2] = 5.0f + (6.0f - 5.0f) * (float)rand() / 2147483648.0f;
        p->Transparency = 200.0f;
    }
    if ((parm_ulType & 0xff) == 18)
    {
        p->LimitParam.fTimeLimit = 0.0f;
        p->a3_fInitialPosition[0] = (p->a3_fDirection[0] - p->a3_fPosition[0]) / 9.0f;
        p->a3_fInitialPosition[1] = (p->a3_fDirection[1] - p->a3_fPosition[1]) / 9.0f;
        p->a3_fInitialPosition[2] = (p->a3_fDirection[2] - p->a3_fPosition[2]) / 9.0f;
    }
    if ((parm_ulType & 0xff) == 12)
    {
        MTH4D_tdstVector_ V1;
        MTH4D_tdstVector_ V2;

        p->a3_fInitialPosition[0] = parm_a3_fPosition[0]; p->a3_fInitialPosition[1] = parm_a3_fPosition[1]; p->a3_fInitialPosition[2] = parm_a3_fPosition[2];
        AGO_Define_OrthogonalVectors((MTH3D_tdstVector_*)parm_a3_fDirection, (MTH3D_tdstVector_*)&V1, (MTH3D_tdstVector_*)&V2);
        Angle = 0.0f + (7.0f - 0.0f) * (float)rand() / 2147483648.0f;
        p->fAnimTimeScale = Angle;
        *((float*)&p->AnimTime) = 0.5f + (1.0f - 0.5f) * (float)rand() / 2147483648.0f;
        Sin1 = TimeLimit * PS2_dl_sinf(Angle);
        Cos1 = TimeLimit * PS2_dl_cosf(Angle);
        p->a3_fPosition[0] = parm_a3_fPosition[0] + V1.xX * Sin1 + V2.xX * Cos1;
        p->a3_fPosition[1] = parm_a3_fPosition[1] + V1.xY * Sin1 + V2.xY * Cos1;
        p->a3_fPosition[2] = parm_a3_fPosition[2] + V1.xZ * Sin1 + V2.xZ * Cos1;
    }

    if ((parm_ulType & 0xf0000000) == 0x20000000)
    {
        AGO_Define_OrthogonalVectors((MTH3D_tdstVector_*)p->a3_fDirection, (MTH3D_tdstVector_*)p->a3_fInitialPosition, (MTH3D_tdstVector_*)p->a3_fAdditionnalVector);
    }
    else if ((parm_ulType & 0xf0000000) == 0x90000000)
    {
        AGO_Define_OrthogonalVectors((MTH3D_tdstVector_*)p->a3_fDirection, (MTH3D_tdstVector_*)&V1, (MTH3D_tdstVector_*)&V2);
        fCos1 = PS2_dl_cosf(TimeLimit);
        fSin1 = PS2_dl_sinf(TimeLimit);
        fAngle = TimeLimit;
        fAngle += 1.5707963f;
        fCos2 = PS2_dl_cosf(fAngle);
        fSin2 = PS2_dl_sinf(fAngle);
        p->a3_fInitialPosition[0] = fCos1 * V1.xX + fSin1 * V2.xX;
        p->a3_fInitialPosition[1] = fCos1 * V1.xY + fSin1 * V2.xY;
        p->a3_fInitialPosition[2] = fCos1 * V1.xZ + fSin1 * V2.xZ;
        p->a3_fAdditionnalVector[0] = fCos2 * V1.xX + fSin2 * V2.xX;
        p->a3_fAdditionnalVector[1] = fCos2 * V1.xY + fSin2 * V2.xY;
        p->a3_fAdditionnalVector[2] = fCos2 * V1.xZ + fSin2 * V2.xZ;
        p->ulType &= 0x0fffffff;
        p->ulType |= 0x20000000;
    }

    return p;
}

void AGO_vDestroyAllParts(void)
{
    unsigned int Source;
    unsigned int NumToSkip;
    AGO_Part_* psrc;
    AGO_Part_* pdst;
    unsigned int Limit;

    Source = 0;
    NumToSkip = 0;
    Limit = g_ulNumberOfAgos;

    psrc = pdst = g_AGO;

    while (Source < Limit)
    {
        if (psrc->ulType & 0x1000000)
        {
            if (psrc->ulType & 0x80000)
                g_NumberOfZeldaAgos--;
            NumToSkip++;
        }
        else
        {
            if (psrc != pdst)
                *pdst = *psrc;
            pdst++;
        }
        Source++;
        psrc++;
    }
    g_ulNumberOfAgos -= NumToSkip;
}

void AGO_vSetGauge(int NumeroVp, int NumeroGauge, float* V1, float* V2, float xNiveau, float xTransparency, void* hVisualMaterial1, void* hVisualMaterial2)
{
    g_TheGauges[NumeroGauge].Coords[0] = V1[0];
    g_TheGauges[NumeroGauge].Coords[1] = V1[1];
    g_TheGauges[NumeroGauge].Coords[2] = V2[0];
    g_TheGauges[NumeroGauge].Coords[3] = V2[1];
    g_TheGauges[NumeroGauge].EmptyMaterial = (int)hVisualMaterial1;
    g_TheGauges[NumeroGauge].FullMaterial = (int)hVisualMaterial2;
    g_TheGauges[NumeroGauge].Position = xNiveau;
    g_TheGauges[NumeroGauge].Transparency = (int)xTransparency;
    if (NumeroVp == 0)
    {
        g_TheGauges[NumeroGauge].DestinationViewport = 0xFF;
    }
    else
    {
        g_TheGauges[NumeroGauge].DestinationViewport = NumeroVp - 1;
    }
}

void AGO_vSetIcon(int NumeroVp, int Num, float* V1, float* V2, float xTransparency, void* Mat)
{
    if (AGO_bPrevAGOWasExtraParam)
    {
        g_TheIcones[Num].UVs[0][0] = AGO_gExtraParameter1[0];
        g_TheIcones[Num].UVs[0][1] = AGO_gExtraParameter1[1];
        g_TheIcones[Num].UVs[1][0] = AGO_gExtraParameter2[0];
        g_TheIcones[Num].UVs[1][1] = AGO_gExtraParameter2[1];
        AGO_bPrevAGOWasExtraParam = 0;
    }
    else
    {
        g_TheIcones[Num].UVs[0][0] = g_TheIcones[Num].UVs[0][1] = 0.0f;
        g_TheIcones[Num].UVs[1][0] = g_TheIcones[Num].UVs[1][1] = 1.0f;
    }

    g_TheIcones[Num].Coords[0] = V1[0];
    g_TheIcones[Num].Coords[1] = V1[1];
    g_TheIcones[Num].Coords[2] = V2[0];
    g_TheIcones[Num].Coords[3] = V2[1];

    if (V1[2] != 0.0f)
        g_TheIcones[Num].fZ = V1[2];
    else
        g_TheIcones[Num].fZ = 1.0f;

    g_TheIcones[Num].Material = (int)Mat;
    g_TheIcones[Num].Transparency = (int)xTransparency;

    if (NumeroVp == 0)
        g_TheIcones[Num].DestinationViewport = 0xff;
    else
        g_TheIcones[Num].DestinationViewport = NumeroVp - 1;
}

void AddIcone(float* V1, float* V2, float Num, void* Mat)
{
    g_TheIcones[(int)Num].Coords[0] = V1[0];
    g_TheIcones[(int)Num].Coords[1] = V1[1];
    g_TheIcones[(int)Num].Coords[2] = V2[0];
    g_TheIcones[(int)Num].Coords[3] = V2[1];

    g_TheIcones[(int)Num].UVs[0][0] = g_TheIcones[(int)Num].UVs[0][1] = 0.0f;
    g_TheIcones[(int)Num].UVs[1][0] = g_TheIcones[(int)Num].UVs[1][1] = 1.0f;

    if (V1[2] != 0.0f)
        g_TheIcones[(int)Num].fZ = V1[2];
    else
        g_TheIcones[(int)Num].fZ = 1.0f;

    g_TheIcones[(int)Num].Material = (int)Mat;
    g_TheIcones[(int)Num].Transparency = (int)V2[2];
    g_TheIcones[(int)Num].DestinationViewport = 0xff;

    if (g_TheIcones[(int)Num].Coords[3] < 0.0f)
        g_TheIcones[(int)Num].Transparency = 0;
}

void AddIconeWithUVs(float* V1, float* V2, float Num, void* Mat, float* UV1, float* UV2)
{
    g_TheIcones[(int)Num].Coords[0] = V1[0];
    g_TheIcones[(int)Num].Coords[1] = V1[1];
    g_TheIcones[(int)Num].Coords[2] = V2[0];
    g_TheIcones[(int)Num].Coords[3] = V2[1];

    if (V1[2] != 0.0f)
        g_TheIcones[(int)Num].fZ = V1[2];
    else
        g_TheIcones[(int)Num].fZ = 1.0f;

    g_TheIcones[(int)Num].Material = (int)Mat;
    g_TheIcones[(int)Num].Transparency = (int)V2[2];
    g_TheIcones[(int)Num].DestinationViewport = 0xff;

    if (g_TheIcones[(int)Num].Coords[3] < 0.0f)
        g_TheIcones[(int)Num].Transparency = 0;

    g_TheIcones[(int)Num].UVs[0][0] = UV1[0];
    g_TheIcones[(int)Num].UVs[0][1] = UV1[1];
    g_TheIcones[(int)Num].UVs[1][0] = UV2[0];
    g_TheIcones[(int)Num].UVs[1][1] = UV2[1];
}

void AGO_vDisplayIcones(GLD_tdstViewportAttributes_* p_stVpt)
{
    int i;

    for (i = 199; i >= 0; i--)
    {
        if (i == AGO_g_iIndexOfClippedSprite)
            GAM_fn_vClipFixObject(p_stVpt);

        if (g_TheIcones[i].Transparency > 0 && g_ucCurrentViewport == g_TheIcones[i].DestinationViewport)
        {
            GLI_vSetGlobalAlpha((float)g_TheIcones[i].Transparency);
            GLI_g_DontRefreshAnimated = 1;
            GLI_g_AnimatedTextureToUse = GLI_xRefreshAnimatedTextureIfNeeded(g_TheIcones[i].Material);
            GLI_vDraw2DSpriteWithPercentAndUVs(p_stVpt,
                                               g_TheIcones[i].Coords[0], g_TheIcones[i].Coords[1],
                                               g_TheIcones[i].Coords[2], g_TheIcones[i].Coords[3],
                                               g_TheIcones[i].UVs[0][0], g_TheIcones[i].UVs[1][0],
                                               g_TheIcones[i].UVs[0][1], g_TheIcones[i].UVs[1][1],
                                               (void*)g_TheIcones[i].Material);
        }

        if (i == AGO_g_iIndexOfClippedSprite)
            GAM_fn_vResetClipFixObject(p_stVpt);
    }

    GLI_vEnd2DSpritesWithUVs();
    GLI_g_DontRefreshAnimated = 0;
    GLI_g_AnimatedTextureToUse = 0;
    GLI_vDisplayLifeBars();
    GLI_vDisplayBigBossLifeBars();
    AGO3_DisplayDigitalScore(p_stVpt);
}

void AGO_vDisplayGAUGES(GLD_tdstViewportAttributes_* p_stVpt)
{
    int i;
    float diffx;
    float diffy;
    float position;

    AGO_g_b_DisplayingAGOs = 1;

    GLI_vPrepareDisplayingAGOs(p_stVpt);

    if (!fn_bIsEngineInPause() || !g_stEngineStructure.bEngineFrozen)
    {
        AGO_vDisplayIcones(p_stVpt);

        for (i = 0; i < 40; i++)
        {
            if (g_TheGauges[i].Transparency > 0 && g_ucCurrentViewport == g_TheGauges[i].DestinationViewport)
            {
                diffx = g_TheGauges[i].Coords[2] - g_TheGauges[i].Coords[0];
                diffy = g_TheGauges[i].Coords[3] - g_TheGauges[i].Coords[1];

                if (diffx > diffy)
                {
                    position = g_TheGauges[i].Coords[0] + diffx * g_TheGauges[i].Position / 100.0f;
                    GLI_vSetGlobalAlpha((float)g_TheGauges[i].Transparency);
                    GLI_vDraw2DSpriteWithPercent(p_stVpt, g_TheGauges[i].Coords[0], g_TheGauges[i].Coords[1], position, g_TheGauges[i].Coords[3], (void*)g_TheGauges[i].FullMaterial);
                    if (g_TheGauges[i].Position < 100.0f)
                        GLI_vDraw2DSpriteWithPercent(p_stVpt, position, g_TheGauges[i].Coords[1], g_TheGauges[i].Coords[2], g_TheGauges[i].Coords[3], (void*)g_TheGauges[i].EmptyMaterial);
                }
                else
                {
                    position = g_TheGauges[i].Coords[3] - diffy * g_TheGauges[i].Position / 100.0f;
                    GLI_vSetGlobalAlpha((float)g_TheGauges[i].Transparency);
                    GLI_vDraw2DSpriteWithPercent(p_stVpt, g_TheGauges[i].Coords[0], position, g_TheGauges[i].Coords[2], g_TheGauges[i].Coords[3], (void*)g_TheGauges[i].FullMaterial);
                    if (g_TheGauges[i].Position < 100.0f)
                        GLI_vDraw2DSpriteWithPercent(p_stVpt, g_TheGauges[i].Coords[0], g_TheGauges[i].Coords[1], g_TheGauges[i].Coords[2], position, (void*)g_TheGauges[i].EmptyMaterial);
                }
            }
        }

        GLI_vEndNewSprite();
    }

    TXT_vAffiche(p_stVpt, g_fTimeDifference);

    AGO_g_b_DisplayingAGOs = 0;

    if (g_ucCurrentViewport == 0xff)
        ProcessOldMovieEffect();
}

void AGO_fn_vDisplayBitmaps(GLD_tdstViewportAttributes_* p_stVpt)
{
    int i;

    for (i = 19; i >= 0; i--)
    {
        if (g_stTheBitmaps[i].p_vBitmapSurface && g_ucCurrentViewport == g_stTheBitmaps[i].ucDestinationViewport)
        {
            GLI_fn_vBlitSurfaceForBlitInBackBuffer(g_stTheBitmaps[i].p_vBitmapSurface,
                                                   g_stTheBitmaps[i].ulWidth, g_stTheBitmaps[i].ulHeight,
                                                   (long)(p_stVpt->iOffsetPosX + p_stVpt->dwWidth * (g_stTheBitmaps[i].a_fCoords[0] / 100.0f)),
                                                   (long)(p_stVpt->iOffsetPosY + p_stVpt->dwHeight * (g_stTheBitmaps[i].a_fCoords[1] / 100.0f)),
                                                   (long)(p_stVpt->iOffsetPosX + p_stVpt->dwWidth * (g_stTheBitmaps[i].a_fCoords[2] / 100.0f)),
                                                   (long)(p_stVpt->iOffsetPosY + p_stVpt->dwHeight * (g_stTheBitmaps[i].a_fCoords[3] / 100.0f)),
                                                   0);
        }
    }
}

void AGO_vProcessAllParts(GLD_tdstViewportAttributes_* _p_stViewport)
{
    unsigned int FrameTime;

    if (AGO_g_CurrentFrame == g_stEngineStructure.stEngineTimer.ulCurrentTimerCount)
    {
        AGO_vReDisplayAllParts(_p_stViewport);
        return;
    }

    if (!AGO_g_MainCharacterPreviousPositionIsValid)
    {
        AGO_g_MainCharacterPreviousPositionIsValid = 1;
        AGO_vGetMainCharacterPosition(&AGO_g_stMainCharacterFinalPosition);
        AGO_g_stMainCharacterPreviousPosition = AGO_g_stMainCharacterFinalPosition;
    }
    else
    {
        AGO_g_stMainCharacterPreviousPosition = AGO_g_stMainCharacterFinalPosition;
        AGO_vGetMainCharacterPosition(&AGO_g_stMainCharacterFinalPosition);
    }

    FrameTime = g_stEngineStructure.stEngineTimer.ulCurrentTimerCount;

    if (AGO_g_PreviousCurrentFrame != FrameTime)
    {
        AGO_g_PreviousCurrentFrame_Saved = AGO_g_PreviousCurrentFrame;
        AGO_g_CurrentFrame_Saved = AGO_g_CurrentFrame;
        AGO_G_fCurrentTime_Saved = AGO_G_fCurrentTime;
        AGO_g_PreviousCurrentFrame = AGO_g_CurrentFrame; AGO_g_CurrentFrame = FrameTime; AGO_G_fCurrentTime = 0.001f * AGO_g_CurrentFrame;
    }

    for (AGO_G_CurrentVU1Frame = 1; AGO_G_CurrentVU1Frame < 3; AGO_G_CurrentVU1Frame++)
    {
        if (AGO_G_CurrentVU1Frame == 1)
        {
            g_stEngineStructure.stEngineTimer.ulCurrentTimerCount -= (FrameTime - AGO_g_PreviousCurrentFrame) / 2;
            AGO_g_CurrentFrame = g_stEngineStructure.stEngineTimer.ulCurrentTimerCount;
            AGO_G_fCurrentTime = 0.001f * AGO_g_CurrentFrame;
            AGO_g_stMainCharacterCurrentPosition.xX = 0.5f * (AGO_g_stMainCharacterPreviousPosition.xX + AGO_g_stMainCharacterFinalPosition.xX);
            AGO_g_stMainCharacterCurrentPosition.xY = 0.5f * (AGO_g_stMainCharacterPreviousPosition.xY + AGO_g_stMainCharacterFinalPosition.xY);
            AGO_g_stMainCharacterCurrentPosition.xZ = 0.5f * (AGO_g_stMainCharacterPreviousPosition.xZ + AGO_g_stMainCharacterFinalPosition.xZ);
        }
        else
        {
            g_stEngineStructure.stEngineTimer.ulCurrentTimerCount = FrameTime;
            AGO_g_CurrentFrame = g_stEngineStructure.stEngineTimer.ulCurrentTimerCount;
            AGO_G_fCurrentTime = 0.001f * AGO_g_CurrentFrame;
            AGO_g_stMainCharacterCurrentPosition.xX = AGO_g_stMainCharacterFinalPosition.xX;
            AGO_g_stMainCharacterCurrentPosition.xY = AGO_g_stMainCharacterFinalPosition.xY;
            AGO_g_stMainCharacterCurrentPosition.xZ = AGO_g_stMainCharacterFinalPosition.xZ;
        }

        PS2GL_SetDestinationFrame(AGO_G_CurrentVU1Frame);
        AGO_vProcessAllPartsREAL(_p_stViewport);
    }

    AGO_G_CurrentVU1Frame = 0;
    PS2GL_SetDestinationFrame(0);

    GLI_vProcessFilters();
}

static inline void AGO_vFadeFootStepsInline(void)
{
    unsigned int j;
    tdstFootStep_* pFootStep;
    float fDecrease = 0.01f * g_fTimeDifference;

    for (pFootStep = AGO_g_FootSteps, j = 0; j < AGO_g_NbFootSteps; j++, pFootStep++)
    {
        if (pFootStep->fAlpha > 0.0f)
        {
            pFootStep->fAlpha -= fDecrease;
        }
    }
}

static inline void AGO_vDisplayFootStepsInline(GLD_tdstViewportAttributes_* _p_stViewport)
{
    unsigned int j;
    tdstFootStep_* pFootStep;

    for (pFootStep = AGO_g_FootSteps, j = 0; j < AGO_g_NbFootSteps; j++, pFootStep++)
    {
        if (pFootStep->fAlpha > 0.0f)
        {
            GLI_vSetGlobalAlpha(255.0f * pFootStep->fAlpha);
            GLI_vDrawWorldOrthoPlanarSprite((MTH3D_tdstVector_*)pFootStep, (GLI_tdstMaterial_*)pFootStep->hVisualMaterial, 0.75f, 0.75f, _p_stViewport, 1, (MTH3D_tdstVector_*)&pFootStep->Direction2, (MTH3D_tdstVector_*)&pFootStep->Direction1, 0);
        }
    }
    GLI_vSetGlobalAlpha(255.0f);
}

#pragma opt_strength_reduction off
#pragma opt_lifetimes off
#pragma opt_unroll_loops off
void AGO_vProcessAllPartsREAL(GLD_tdstViewportAttributes_* _p_stViewport)
{
    static int LastFrozen;
    AGO_Part_* p;
    unsigned int i;
    unsigned int MustDestroy;
    unsigned int Type;
    float AlphaTemp;
    int Start;
    void* CurrentTexture;
    void* NextTexture;

    AGO_vClearCop0Register24();
    ChangeClippingMode();
    GLI_vPrepareDisplayingAGOs(_p_stViewport);
    if (SCT_g_DrawingMirrored == 0 && fn_bIsEngineInPause() == 0 && EngineIsFrozen() == 0)
    {
        GLI_vRemoveLights();
    }

    g_ffFrameTime = AGO_G_fCurrentTime;
    if (g_ffLastFrameTime != 0.0f)
    {
        if (fn_bIsEngineInPause() != 0 || EngineIsFrozen() != 0)
        {
            g_fTimeDifference = 0.0f;
            g_ffFrameTime = g_ffLastFrameTime;
        }
        else
        {
            g_fTimeDifference = g_ffFrameTime - g_ffLastFrameTime;
            g_ffLastFrameTime = g_ffFrameTime;
        }
    }
    else
    {
        g_fTimeDifference = 0.0f;
        g_ffLastFrameTime = g_ffFrameTime;
    }
    if (g_fTimeDifference > 0.083333336f)
    {
        g_fTimeDifference = 0.016666668f;
    }
    if (g_fTimeDifference < 0.0f)
    {
        g_fTimeDifference = 0.0f;
    }

    if (g_bInGameMenu != 0 && LastFrozen == 0 && g_bUsingMapMondeAGOs == 0)
    {
        g_ulNumberOfAgos = 0;
        LastFrozen = 1;
        g_NumberOfZeldaAgos = 0;
    }
    else if (g_bInGameMenu == 0 && LastFrozen != 0 && g_bUsingMapMondeAGOs == 0)
    {
        LastFrozen = 0;
        g_ulNumberOfAgos = 0;
        g_NumberOfZeldaAgos = 0;
    }

    if (g_bForceWhiteFog != 0)
    {
        g_bForceWhiteFog++;
        if (g_bForceWhiteFog == 10)
        {
            g_bForceWhiteFog = 0;
        }
    }

    AGO_vFadeFootStepsInline();
    GLI_g_AnimatedTextureToUse = 0;
    AGO_vDisplayFootStepsInline(_p_stViewport);
    AGO2_vProcessAllParts();
    GLI_g_AnimatedTextureToUse = 0;
    AGO2_vDisplayAllParts(_p_stViewport);
    AGO3_vBurryDiedParts();
    AGO3_vProcessAll();
    GLI_g_AnimatedTextureToUse = 0;
    AGO3_vDisplayAll(_p_stViewport);
    GLI_v_DisplayTobies(_p_stViewport);
    /* One retail line covers this block (a macro-style block with its own
       counter); an inline function here schedules the sprite call's
       arguments differently. */
    {
        unsigned int k;

        GLI_vEndWorldSprites();
        if (LUM_g_NumberOfLums != 0)
        {
            GLI_g_DontRefreshAnimated = 1;
            GLI_g_AnimatedTextureToUse = GLI_xRefreshAnimatedTextureIfNeeded(LUM_g_pMaterial);
            GLI_vSetGlobalAlpha(255.0f);
            for (k = 0; k < LUM_g_NumberOfLums; k++)
            {
                if (LUM_g_LumActivity[k] != 0)
                {
                    GLI_vDrawWorldSpriteOpt((MTH3D_tdstVector_*)LUM_g_LumPositions[k], (GLI_tdstMaterial_*)LUM_g_pMaterial, 1.0f, 1.0f, _p_stViewport, 1);
                }
            }
            GLI_vEndWorldSprites();
        }
        GLI_g_DontRefreshAnimated = 0;
        GLI_g_AnimatedTextureToUse = 0;
    }
    if (g_ulNumberOfAgos == 0)
    {
        AGO_vDisplayTriangles(_p_stViewport);
        AGO_vClearCop0Register24();
        return;
    }

    AGO_g_OddFrame = (AGO_g_OddFrame) ? 0 : 1;
    AlphaTemp = GLI_vGetGlobalAlpha();
    i = 0;
    g_bTakeCareOfAnimationCoordination = 1;
    while (i < g_ulNumberOfAgos)
    {
        p = &g_AGO[i];
        Type = p->ulType;
        MustDestroy = 0;
        if ((Type & 0x10000) != 0)
        {
            if (g_ffFrameTime - p->fCreationTime > p->LimitParam.fTimeLimit)
            {
                MustDestroy = 1;
            }
        }
        else if ((Type & 0x200000) != 0)
        {
            p->LimitParam.fTimeLimit -= 1.0f;
            if (p->LimitParam.fTimeLimit < 0.0f)
            {
                MustDestroy = 1;
            }
        }
        if ((Type & 0x40000) != 0)
        {
            if (p->a3_fPosition[2] > p->LimitParam.f_ZLimit)
            {
                MustDestroy = 1;
            }
        }
        else if ((Type & 0x100000) != 0)
        {
            if (p->a3_fPosition[2] < p->LimitParam.f_ZLimit)
            {
                MustDestroy = 1;
            }
        }
        if (p->Transparency <= 0.0f)
        {
            MustDestroy = 1;
        }
        g_bHasTextureAnimationFinished = 0;
        if ((p->ulType & 0x4000000) == 0)
        {
            g_bOneShotAnim = 1;
        }
        if ((unsigned char)p->ulType == 12)
        {
            g_AGO_AnimTimeScale = 1.0f;
        }
        else
        {
            g_AGO_AnimTimeScale = p->fAnimTimeScale;
        }
        if ((p->ulType & 0x400000) != 0)
        {
            g_bTakeCareOfAnimationCoordination = 0;
        }
        else
        {
            g_bTakeCareOfAnimationCoordination = 1;
        }
        g_BaseTimeForParticleAnimation = (float)p->AnimTime;
        p->pTempTexture = GLI_xRefreshAnimatedTextureIfNeeded(((int*)&g_AGO[0].VisualMaterial)[(int)i * 36]);
        g_bOneShotAnim = 0;
        p->Displayed = 0;
        if (g_bHasTextureAnimationFinished != 0)
        {
            g_bHasTextureAnimationFinished = 0;
            MustDestroy = 1;
        }
        if (MustDestroy != 0 || (p->ulType & 0x1000000) != 0)
        {
            if ((p->ulType & 0x20000) != 0 && (p->ulType & 0x80000) != 0)
            {
                if (-6.0f + 7.0f * (float)rand() / 2147483648.0f > 0.0f)
                {
                    AGO_vAddParticle(0x44, (MTH3D_tdstVector_*)p->a3_fPosition, (MTH3D_tdstVector_*)p->a3_fDirection, (void*)p->VisualMaterial, 1.0f);
                }
            }
            p->ulType |= 0x1000000;
            i++;
        }
        else
        {
            i++;
        }
    }

    AGO_vDestroyAllParts();
    AGO_g_b_DisplayingAGOs = 1;
    AGO_g_pCurrentMaterial = 0;
    if (g_ulNumberOfAgos != 0)
    {
        Start = 0;
        do
        {
            CurrentTexture = ((void**)&g_AGO[0].pTempTexture)[Start * 36];
            NextTexture = (void*)-1;
            i = Start;
            GLI_vEndWorldSprites();
            GLI_g_AnimatedTextureToUse = (int)CurrentTexture;
            GLI_g_DontRefreshAnimated = 1;
            for (; i < g_ulNumberOfAgos; i++)
            {
                if (((void**)&g_AGO[0].pTempTexture)[i * 36] == CurrentTexture)
                {
                    AGO_vProcessPart(i, _p_stViewport);
                    ((unsigned int*)&g_AGO[0].Displayed)[(int)i * 36] = 1;
                }
                else if (NextTexture == (void*)-1 && !((unsigned int*)&g_AGO[0].Displayed)[i * 36])
                {
                    NextTexture = *(void**)((char*)&g_AGO[0].pTempTexture + i * 0x90);
                    Start = i;
                }
            }
        } while (NextTexture != (void*)-1);
    }
    GLI_vEndWorldSprites();
    GLI_g_DontRefreshAnimated = 0;
    GLI_g_AnimatedTextureToUse = 0;
    g_bTakeCareOfAnimationCoordination = 0;
    AGO_g_pCurrentMaterial = 0;
    AGO_vDisplayTriangles(_p_stViewport);
    AGO_g_b_DisplayingAGOs = 0;
    AGO_g_pCurrentMaterial = 0;
    GLI_vSetGlobalAlpha(AlphaTemp);
    g_AGO_MustReinitStaticVars = 0;
    AGO_vClearCop0Register24();
}
#pragma opt_unroll_loops reset
#pragma opt_lifetimes reset
#pragma opt_strength_reduction reset

void AGO_vReDisplayAllParts(GLD_tdstViewportAttributes_* _p_stViewport)
{
    unsigned int FrameTime;

    AGO_g_PreviousCurrentFrame = AGO_g_PreviousCurrentFrame_Saved;
    AGO_g_CurrentFrame = AGO_g_CurrentFrame_Saved;
    AGO_G_fCurrentTime = AGO_G_fCurrentTime_Saved;

    FrameTime = g_stEngineStructure.stEngineTimer.ulCurrentTimerCount;

    if (AGO_g_PreviousCurrentFrame != FrameTime)
    {
        AGO_g_PreviousCurrentFrame = AGO_g_CurrentFrame; AGO_g_CurrentFrame = FrameTime; AGO_G_fCurrentTime = 0.001f * AGO_g_CurrentFrame;
    }

    for (AGO_G_CurrentVU1Frame = 1; AGO_G_CurrentVU1Frame < 3; AGO_G_CurrentVU1Frame++)
    {
        if (AGO_G_CurrentVU1Frame == 1)
        {
            g_stEngineStructure.stEngineTimer.ulCurrentTimerCount -= (FrameTime - AGO_g_PreviousCurrentFrame) / 2;
            AGO_g_CurrentFrame = g_stEngineStructure.stEngineTimer.ulCurrentTimerCount;
            AGO_G_fCurrentTime = 0.001f * AGO_g_CurrentFrame;
            AGO_g_stMainCharacterCurrentPosition.xX = 0.5f * (AGO_g_stMainCharacterPreviousPosition.xX + AGO_g_stMainCharacterFinalPosition.xX);
            AGO_g_stMainCharacterCurrentPosition.xY = 0.5f * (AGO_g_stMainCharacterPreviousPosition.xY + AGO_g_stMainCharacterFinalPosition.xY);
            AGO_g_stMainCharacterCurrentPosition.xZ = 0.5f * (AGO_g_stMainCharacterPreviousPosition.xZ + AGO_g_stMainCharacterFinalPosition.xZ);
        }
        else
        {
            g_stEngineStructure.stEngineTimer.ulCurrentTimerCount = FrameTime;
            AGO_g_CurrentFrame = g_stEngineStructure.stEngineTimer.ulCurrentTimerCount;
            AGO_G_fCurrentTime = 0.001f * AGO_g_CurrentFrame;
            AGO_g_stMainCharacterCurrentPosition.xX = AGO_g_stMainCharacterFinalPosition.xX;
            AGO_g_stMainCharacterCurrentPosition.xY = AGO_g_stMainCharacterFinalPosition.xY;
            AGO_g_stMainCharacterCurrentPosition.xZ = AGO_g_stMainCharacterFinalPosition.xZ;
        }

        PS2GL_SetDestinationFrame(AGO_G_CurrentVU1Frame);
        AGO_vReDisplayAllPartsREAL(_p_stViewport);
    }

    AGO_G_CurrentVU1Frame = 0;
    PS2GL_SetDestinationFrame(0);

    GLI_vProcessFilters();
}

#pragma opt_strength_reduction off
#pragma opt_lifetimes off
#pragma opt_unroll_loops off
void AGO_vReDisplayAllPartsREAL(GLD_tdstViewportAttributes_* _p_stViewport)
{
    unsigned int i;
    float AlphaTemp;
    int Start;
    void* CurrentTexture;
    void* NextTexture;

    AGO_vClearCop0Register24();
    ChangeClippingMode();
    GLI_vPrepareDisplayingAGOs(_p_stViewport);
    if (SCT_g_DrawingMirrored == 0 && fn_bIsEngineInPause() == 0 && EngineIsFrozen() == 0)
    {
        GLI_vRemoveLights();
    }
    GLI_g_AnimatedTextureToUse = 0;
    AGO_vDisplayFootStepsInline(_p_stViewport);
    GLI_g_AnimatedTextureToUse = 0;
    AGO2_vDisplayAllParts(_p_stViewport);
    AGO3_vDisplayAll(_p_stViewport);
    GLI_v_DisplayTobies(_p_stViewport);
    GLI_vEndWorldSprites();
    if (LUM_g_NumberOfLums != 0)
    {
        GLI_g_DontRefreshAnimated = 1;
        GLI_g_AnimatedTextureToUse = GLI_xRefreshAnimatedTextureIfNeeded(LUM_g_pMaterial);
        GLI_vSetGlobalAlpha(255.0f);
        for (i = 0; i < LUM_g_NumberOfLums; i++)
        {
            if (LUM_g_LumActivity[i])
            {
                GLI_vDrawWorldSpriteOpt((MTH3D_tdstVector_*)LUM_g_LumPositions[i], (GLI_tdstMaterial_*)LUM_g_pMaterial, 1.0f, 1.0f, _p_stViewport, 1);
            }
        }
        GLI_vEndWorldSprites();
    }
    GLI_g_DontRefreshAnimated = 0;
    GLI_g_AnimatedTextureToUse = 0;
    if (g_ulNumberOfAgos == 0)
    {
        AGO_vDisplayTriangles(_p_stViewport);
        AGO_vClearCop0Register24();
        return;
    }
    AlphaTemp = GLI_vGetGlobalAlpha();
    AGO_g_pCurrentMaterial = 0;
    g_bTakeCareOfAnimationCoordination = 1;
    AGO_g_b_DisplayingAGOs = 1;
    i = 0;
    if (g_ulNumberOfAgos != 0)
    {
        Start = 0;
        for (; i < g_ulNumberOfAgos; i++)
            ((unsigned int*)&g_AGO[0].Displayed)[i * 36] = 0;
        do
        {
            CurrentTexture = ((void**)&g_AGO[0].pTempTexture)[Start * 36];
            NextTexture = (void*)-1;
            i = Start;
            GLI_vEndWorldSprites();
            GLI_g_AnimatedTextureToUse = (int)CurrentTexture;
            GLI_g_DontRefreshAnimated = 1;
            for (; i < g_ulNumberOfAgos; i++)
            {
                if (((void**)&g_AGO[0].pTempTexture)[i * 36] == CurrentTexture)
                {
                    AGO_vDisplayPart(i, _p_stViewport);
                    ((unsigned int*)&g_AGO[0].Displayed)[(int)i * 36] = 1;
                }
                else if (NextTexture == (void*)-1 && !((unsigned int*)&g_AGO[0].Displayed)[i * 36])
                {
                    /* Spelled differently from the test above: the identical
                       spelling swaps the a0/v1 temporaries of the loop body. */
                    NextTexture = *(void**)((char*)&g_AGO[0].pTempTexture + i * 0x90);
                    Start = i;
                }
            }
        } while (NextTexture != (void*)-1);
    }
    GLI_vEndWorldSprites();
    GLI_g_DontRefreshAnimated = 0;
    GLI_g_AnimatedTextureToUse = 0;
    g_bTakeCareOfAnimationCoordination = 0;
    AGO_g_pCurrentMaterial = 0;
    AGO_vDisplayTriangles(_p_stViewport);
    AGO_g_b_DisplayingAGOs = 0;
    AGO_g_pCurrentMaterial = 0;
    GLI_vSetGlobalAlpha(AlphaTemp);
    g_AGO_MustReinitStaticVars = 0;
    AGO_vClearCop0Register24();
}
#pragma opt_lifetimes reset
#pragma opt_unroll_loops reset
#pragma opt_strength_reduction reset

inline void AGO_MTH3D_M_vCopyVector(MTH3D_tdstVector_* p_stDst, MTH3D_tdstVector_* p_stSrc)
{
    *(int*)&p_stDst->xX = *(int*)&p_stSrc->xX;
    *(int*)&p_stDst->xY = *(int*)&p_stSrc->xY;
    *(int*)&p_stDst->xZ = *(int*)&p_stSrc->xZ;
}

/* Squared length (R5900 accumulator ops) and sqrt.s: no C spelling under
   the baseline, as in the MTH asm macros used elsewhere. */
#define AGO_MTH_SQR3_TO(_result, _x, _y, _z) \
    asm { mula.s _x, _x } \
    asm { madda.s _y, _y } \
    asm { madd.s _result, _z, _z }
#define AGO_MTH_SQRT_TO(_result, _value) \
    asm { sqrt.s _result, _value }


#pragma push
#pragma optimization_level 4
void AGO_vDisplayPart(unsigned int ulPartNumber, GLD_tdstViewportAttributes_* _p_stViewport)
{
    AGO_Part_* p;
    float AddX = 0.0f;
    float AddY = 0.0f;
    float AddZ = 0.0f;

    p = &g_AGO[ulPartNumber];

    switch ((unsigned char)p->ulType)
    {
    case 0:
        break;

    case 11:
    case 7:
        {
            float timet = p->a3_fInitialPosition[2] * (g_ffFrameTime - p->fCreationTime);
            float* pp2 = p->a3_fPosition;
            AddX = p->a3_fInitialPosition[0] * PS2_dl_sinf(timet);
            AddY = p->a3_fInitialPosition[0] * PS2_dl_cosf(timet);
            pp2[0] += AddX;
            pp2[1] += AddY;
            pp2[2] += AddX + AddY;
        }
        break;

    case 8:
        {
            float* pp = p->a3_fInitialPosition;
            float* pp2 = p->a3_fPosition;
            float timet = p->a3_fDirection[2] + p->a3_fInitialPosition[2] * (g_ffFrameTime - p->fCreationTime);
            AddX = pp[0] * PS2_dl_sinf(timet);
            AddY = pp[0] * PS2_dl_cosf(timet);
            AddX += pp[1] * PS2_dl_cosf(timet);
            AddZ = pp[1] * PS2_dl_sinf(timet);
            pp2[0] += AddX;
            pp2[1] += AddY;
            pp2[2] += AddZ;
        }
        break;

    case 33:
        p->Transparency = 255.0f * p->a3_fDirection[0];
        break;
    }

    if (p->ulType & 0x4000000)
        g_bOneShotAnim = 0;
    else
        g_bOneShotAnim = 1;

    if ((unsigned char)p->ulType == 12)
        g_AGO_AnimTimeScale = 1.0f;
    else
        g_AGO_AnimTimeScale = p->fAnimTimeScale;

    if (p->Transparency >= 255.0f)
        GLI_vSetGlobalAlpha(255.0f);
    else
        GLI_vSetGlobalAlpha(p->Transparency);

    if (p->VisualMaterial == 0)
        return;

    if ((p->ulType & 0x1000000) == 0)
    {
        if ((p->ulType & 0xff) == 0x11)
        {
            GLI_vDisplayFrame(p->a3_fPosition, p->a3_fDirection, p->Transparency, _p_stViewport);
            if (AGO_G_CurrentVU1Frame == 2)
                p->ulType |= 0x1000000;
        }
        else if ((p->ulType & 0xF0000000) == 0x30000000)
        {
            MTH3D_tdstVector_ stV1, stV2;
            float fNorm;

            stV2.xX = -p->a3_fDirection[0];
            stV2.xY = -p->a3_fDirection[1];
            stV2.xZ = 0.0f;
            fNorm = AGO_MTH_xSqrt(stV2.xX * stV2.xX + stV2.xY * stV2.xY);
            if (fNorm >= 0.01f)
            {
                fNorm = 1.0f / fNorm;
                stV1.xX = -p->a3_fDirection[1] * fNorm;
                stV1.xY = p->a3_fDirection[0] * fNorm;
                stV1.xZ = 0.0f;
                stV2.xX *= fNorm;
                stV2.xY *= fNorm;
                if (GLI_vDrawWorldOrthoPlanarSprite((MTH3D_tdstVector_*)p->a3_fPosition, (GLI_tdstMaterial_*)p->VisualMaterial, p->fScale[0], p->fScale[1], _p_stViewport, p->AnimTime, &stV1, &stV2, 0))
                    p->ulType |= 0x1000000;
            }
            else
                p->ulType |= 0x1000000;
        }
        else if ((p->ulType & 0xF0000000) == 0x70000000)
        {
            GLI_vDrawWorldSemiLookatSprite((MTH3D_tdstVector_*)p->a3_fPosition, (MTH3D_tdstVector_*)p->a3_fDirection, (GLI_tdstMaterial_*)p->VisualMaterial, (int)_p_stViewport, p->fScale[0], (float)p->AnimTime, 1, 0.0f, 0.0f);
        }
        else if ((p->ulType & 0xF0000000) == 0x80000000)
        {
            if (GLI_vDrawWorldSpriteWithUVAnimation((GLI_tdstMaterial_*)p->VisualMaterial, (MTH3D_tdstVector_*)p->a3_fPosition, p->fScale[0], p->fScale[1], (float)p->AnimTime))
                p->ulType |= 0x1000000;
        }
        else if ((p->ulType & 0xff) == 0x20)
        {
            MTH3D_tdstVector_ OldModifiedPos, OldRegularPos, NewPos, vDir, vDir2, VX, VY;
            float Scale, Alpha, dPos, Time;
            int i;
            float xNorm;

            vDir.xX = p->a3_fDirection[0] - p->a3_fPosition[0];
            vDir.xY = p->a3_fDirection[1] - p->a3_fPosition[1];
            vDir.xZ = p->a3_fDirection[2] - p->a3_fPosition[2];
            {
                float z = vDir.xZ;
                float x = vDir.xX;
                float y = vDir.xY;
                float xSqr;
                float xRoot;
                AGO_MTH_SQR3_TO(xSqr, x, y, z);
                AGO_MTH_SQRT_TO(xRoot, xSqr);
                xNorm = xRoot;
            }
            if (xNorm != 0.0f)
            {
                xNorm = 1.0f / xNorm;
                vDir2.xX = xNorm * vDir.xX;
                vDir2.xY = xNorm * vDir.xY;
                vDir2.xZ = xNorm * vDir.xZ;
            }
            else
                vDir2 = vDir;
            AGO_Define_OrthogonalVectors(&vDir2, &VX, &VY);
            AGO_MTH3D_M_vCopyVector(&OldModifiedPos, (MTH3D_tdstVector_*)p->a3_fPosition);
            vDir.xX = 0.1f * vDir.xX;
            vDir.xY = 0.1f * vDir.xY;
            vDir.xZ = 0.1f * vDir.xZ;
            AGO_MTH3D_M_vCopyVector(&OldRegularPos, (MTH3D_tdstVector_*)p->a3_fPosition);
            Time = 50.0f * g_ffFrameTime;
            dPos = Time - (float)(unsigned int)Time;
            ((float*)&OldRegularPos)[0] += vDir.xX * dPos;
            ((float*)&OldRegularPos)[1] += vDir.xY * dPos;
            ((float*)&OldRegularPos)[2] += vDir.xZ * dPos;
            rand();
            for (i = 0; i < 10; i++)
            {
                AGO_MTH3D_M_vCopyVector(&NewPos, &OldRegularPos);
                NewPos.xX += vDir.xX;
                NewPos.xY += vDir.xY;
                NewPos.xZ += vDir.xZ;
                AGO_MTH3D_M_vCopyVector(&OldRegularPos, &NewPos);
                if (i < 5)
                {
                    Alpha = 150.0f * (float)i / 5.0f;
                    Scale = p->fScale[0] + p->fScale[0] * (float)i / 5.0f;
                }
                else
                {
                    Alpha = 150.0f - 150.0f * (float)(i - 5) / 5.0f;
                    Scale = 2.0f * p->fScale[0] - p->fScale[0] * (float)(i - 5) / 5.0f;
                }
                GLI_vSetGlobalAlpha(Alpha);
                GLI_vDrawWorldOrthoPlanarSprite(&NewPos, (GLI_tdstMaterial_*)p->VisualMaterial, Scale, Scale, _p_stViewport, p->AnimTime, &VX, &VY, 0);
            }
        }
        else if ((p->ulType & 0xff) == 0x19)
        {
            MTH3D_tdstVector_ OldModifiedPos, OldRegularPos, NewPos, vDir, vDir2, VX, VY;
            float scale, dx, dy, A2, Alpha;
            int i;
            float xNorm;

            vDir.xX = p->a3_fDirection[0] - p->a3_fPosition[0];
            vDir.xY = p->a3_fDirection[1] - p->a3_fPosition[1];
            vDir.xZ = p->a3_fDirection[2] - p->a3_fPosition[2];
            {
                float z = vDir.xZ;
                float x = vDir.xX;
                float y = vDir.xY;
                float xSqr;
                float xRoot;
                AGO_MTH_SQR3_TO(xSqr, x, y, z);
                AGO_MTH_SQRT_TO(xRoot, xSqr);
                xNorm = xRoot;
            }
            if (xNorm != 0.0f)
            {
                xNorm = 1.0f / xNorm;
                vDir2.xX = xNorm * vDir.xX;
                vDir2.xY = xNorm * vDir.xY;
                vDir2.xZ = xNorm * vDir.xZ;
            }
            else
                vDir2 = vDir;
            AGO_Define_OrthogonalVectors(&vDir2, &VX, &VY);
            AGO_MTH3D_M_vCopyVector(&OldModifiedPos, (MTH3D_tdstVector_*)p->a3_fPosition);
            vDir.xX = 0.2f * vDir.xX;
            vDir.xY = 0.2f * vDir.xY;
            vDir.xZ = 0.2f * vDir.xZ;
            {
                float z = vDir.xZ;
                float x = vDir.xX;
                float y = vDir.xY;
                float xSqr;
                AGO_MTH_SQR3_TO(xSqr, x, y, z);
                AGO_MTH_SQRT_TO(xSqr, xSqr);
                scale = 0.2f * xSqr;
            }
            AGO_MTH3D_M_vCopyVector(&OldRegularPos, (MTH3D_tdstVector_*)p->a3_fPosition);
            Alpha = 20.0f + 180.0f * (float)rand() / 2147483648.0f;
            for (i = 0; i < 5; i++)
            {
                AGO_MTH3D_M_vCopyVector(&NewPos, &OldRegularPos);
                NewPos.xX += vDir.xX;
                NewPos.xY += vDir.xY;
                NewPos.xZ += vDir.xZ;
                AGO_MTH3D_M_vCopyVector(&OldRegularPos, &NewPos);
                if (i == 4)
                {
                    dx = 0.0f;
                    dy = dx;
                    A2 = dx;
                }
                else
                {
                    dx = -scale + (scale - -scale) * (float)rand() / 2147483648.0f;
                    dy = -scale + (scale - -scale) * (float)rand() / 2147483648.0f;
                    A2 = Alpha;
                }
                NewPos.xX += dx * VX.xX + dy * VY.xX;
                NewPos.xY += dx * VX.xY + dy * VY.xY;
                NewPos.xZ += dx * VX.xZ + dy * VY.xZ;
                GLI_vDrawWorldSemiLookatSprite(&OldModifiedPos, &NewPos, (GLI_tdstMaterial_*)(unsigned int)p->VisualMaterial, (int)_p_stViewport, p->fScale[0], (float)p->AnimTime, 0, (i == 0) ? 0.0f : Alpha, A2);
                AGO_MTH3D_M_vCopyVector(&OldModifiedPos, &NewPos);
            }
        }
        else if ((p->ulType & 0xF0000000) == 0x40000000 || (p->ulType & 0xF0000000) == 0x50000000 || (p->ulType & 0xF0000000) == 0x60000000)
        {
            MTH3D_tdstVector_ stV1, stV2, stV3;
            float Val1, Val2;
            MTH3D_tdstVector_ TempPos;
            int i;

            stV1.xX = p->a3_fPosition[0] - p->a3_fInitialPosition[0];
            stV1.xY = p->a3_fPosition[1] - p->a3_fInitialPosition[1];
            stV1.xZ = p->a3_fPosition[2] - p->a3_fInitialPosition[2];
            if ((p->ulType & 0xF0000000) == 0x60000000)
                stV1.xZ = 0.0f;
            TempPos.xX = p->a3_fInitialPosition[0] + 0.5f * stV1.xX;
            TempPos.xY = p->a3_fInitialPosition[1] + 0.5f * stV1.xY;
            TempPos.xZ = p->a3_fInitialPosition[2] + 0.5f * stV1.xZ;
            stV2.xX = -stV1.xY;
            stV2.xY = stV1.xZ;
            stV2.xZ = 0.0f;
            if ((p->ulType & 0xF0000000) == 0x60000000)
                stV2.xY = stV1.xX;
            Val1 = stV1.xX * stV1.xX + stV1.xY * stV1.xY;
            if (Val1 >= 0.05f)
            {
                Val2 = Val1 + stV1.xZ * stV1.xZ;
                Val1 = AGO_MTH_xSqrt(Val1);
                Val2 = AGO_MTH_xSqrt(Val2);
                p->fScale[0] = 0.5f * Val2;
                Val1 = 1.0f / Val1;
                Val2 = 1.0f / Val2;
                stV2.xX *= Val1;
                stV2.xY *= Val1;
                stV1.xX *= Val2;
                stV1.xY *= Val2;
                stV1.xZ *= Val2;
                if ((p->ulType & 0xF0000000) == 0x60000000)
                {
                    if (!g_bInGameMenu)
                        GLI_vDrawWorldOrthoPlanarSprite(&TempPos, (GLI_tdstMaterial_*)p->VisualMaterial, 0.4f, p->fScale[0], _p_stViewport, p->AnimTime, &stV2, &stV1, 0);
                }
                else if ((p->ulType & 0xF0000000) == 0x50000000)
                {
                    GLI_vDrawWorldOrthoPlanarSprite(&TempPos, (GLI_tdstMaterial_*)p->VisualMaterial, 0.3f, p->fScale[0], _p_stViewport, p->AnimTime, &stV2, &stV1, 0);
                    stV3.xX = stV1.xY * stV2.xZ - stV1.xZ * stV2.xY;
                    stV3.xY = stV1.xZ * stV2.xX - stV1.xX * stV2.xZ;
                    stV3.xZ = stV1.xX * stV2.xY - stV1.xY * stV2.xX;
                    GLI_vDrawWorldOrthoPlanarSprite(&TempPos, (GLI_tdstMaterial_*)p->VisualMaterial, 0.3f, p->fScale[0], _p_stViewport, p->AnimTime, &stV3, &stV1, 0);
                }
                else if (AGO_g_OddFrame)
                {
                    GLI_vDrawWorldOrthoPlanarSprite(&TempPos, (GLI_tdstMaterial_*)p->VisualMaterial, 0.1f, p->fScale[0], _p_stViewport, p->AnimTime, &stV2, &stV1, 0);
                }
                else
                {
                    stV3.xX = stV1.xY * stV2.xZ - stV1.xZ * stV2.xY;
                    stV3.xY = stV1.xZ * stV2.xX - stV1.xX * stV2.xZ;
                    stV3.xZ = stV1.xX * stV2.xY - stV1.xY * stV2.xX;
                    GLI_vDrawWorldOrthoPlanarSprite(&TempPos, (GLI_tdstMaterial_*)p->VisualMaterial, 0.1f, p->fScale[0], _p_stViewport, p->AnimTime, &stV3, &stV1, 0);
                }
            }
        }
        else if ((p->ulType & 0xff) == 0x14)
        {
            float FragTransparency, Z, Scale, xx2, zz2, dt, Angle;
            float x1[3], x2[3], x3[3], x4[3];
            float Position[3];
            int i;
            float* CosTable;

            CosTable = AGO2_g_pfCosTable;
            *(MTH3D_tdstVector_*)Position = AGO_g_stMainCharacterCurrentPosition;
            Position[2] += p->a3_fPosition[2];
            Z = Position[2];
            xx2 = p->a3_fDirection[2] / 10.0f;
            zz2 = p->fScale[1];
            Angle = p->a3_fDirection[0];
            Z += xx2 * (Angle / 0.6283185f);
            FragTransparency = p->Transparency;
            dt = FragTransparency / p->a3_fAdditionnalVector[1];
            Scale = p->fScale[0];
            x3[0] = Position[0] + Scale * CosTable[((int)(81.48733f * Angle) + 128) & 511];
            x3[1] = Position[1] + Scale * CosTable[(int)(81.48733f * Angle) & 511];
            x3[2] = Z;
            i = (int)p->a3_fAdditionnalVector[1];
            while (Angle - 0.6283185f >= p->a3_fAdditionnalVector[0] && i != 0)
            {
                x1[0] = x3[0];
                x1[1] = x3[1];
                x1[2] = x3[2];
                Angle -= 0.6283185f;
                Z -= xx2;
                x3[0] = Position[0] + Scale * CosTable[((int)(81.48733f * Angle) + 128) & 511];
                x3[1] = Position[1] + Scale * CosTable[(int)(81.48733f * Angle) & 511];
                x3[2] = Z;
                x2[0] = x1[0];
                x2[1] = x1[1];
                x2[2] = x1[2] - zz2;
                x4[0] = x3[0];
                x4[1] = x3[1];
                x4[2] = x3[2] - zz2;
                GLI_vSetGlobalAlpha(FragTransparency);
                FragTransparency -= dt;
                GLI_vDrawWorldQuadOpt(_p_stViewport, (MTH3D_tdstVector_*)x3, (MTH3D_tdstVector_*)x1, (MTH3D_tdstVector_*)x2, (MTH3D_tdstVector_*)x4, (GLI_tdstMaterial_*)p->VisualMaterial);
                i--;
            }
            GLI_vSetGlobalAlpha(p->Transparency * (float)rand() / 2147483648.0f);
            p->a3_fDirection[0] += p->a3_fDirection[1] * g_fTimeDifference;
            p->fScale[0] += p->a2_fScaleSpeed[0] * g_fTimeDifference;
            p->a3_fDirection[1] += 3.0f * g_fTimeDifference;
        }
        else if ((p->ulType & 0xff) == 0x16)
        {
            float FragTransparency, Z, Scale, xx2, zz2, dt, Angle;
            float x1[3], x2[3], x3[3], x4[3];
            int i;
            float* CosTable;

            CosTable = AGO2_g_pfCosTable;
            Z = p->a3_fPosition[2];
            xx2 = p->a3_fDirection[2] / 12.0f;
            zz2 = p->fScale[1];
            Angle = p->a3_fDirection[0];
            Z += xx2 * (Angle / 0.52359873f);
            FragTransparency = p->Transparency;
            dt = FragTransparency / p->a3_fAdditionnalVector[1];
            Scale = p->fScale[0];
            x3[0] = p->a3_fPosition[0] + Scale * CosTable[((int)(81.48733f * Angle) + 128) & 511];
            x3[1] = p->a3_fPosition[1] + Scale * CosTable[(int)(81.48733f * Angle) & 511];
            x3[2] = Z;
            i = (int)p->a3_fAdditionnalVector[1];
            while (Angle - 0.52359873f >= p->a3_fAdditionnalVector[0] && i != 0)
            {
                x1[0] = x3[0];
                x1[1] = x3[1];
                x1[2] = x3[2];
                Angle -= 0.52359873f;
                Z -= xx2;
                x3[0] = p->a3_fPosition[0] + Scale * CosTable[((int)(81.48733f * Angle) + 128) & 511];
                x3[1] = p->a3_fPosition[1] + Scale * CosTable[(int)(81.48733f * Angle) & 511];
                x3[2] = Z;
                Scale += 0.2f;
                x2[0] = x1[0];
                x2[1] = x1[1];
                x2[2] = x1[2] - zz2;
                x4[0] = x3[0];
                x4[1] = x3[1];
                x4[2] = x3[2] - zz2;
                GLI_vSetGlobalAlpha(FragTransparency);
                FragTransparency -= dt;
                GLI_vDrawWorldQuadOpt(_p_stViewport, (MTH3D_tdstVector_*)x3, (MTH3D_tdstVector_*)x1, (MTH3D_tdstVector_*)x2, (MTH3D_tdstVector_*)x4, (GLI_tdstMaterial_*)p->VisualMaterial);
                i--;
            }
            p->a3_fDirection[0] += 2.0f * (p->a3_fDirection[1] * g_fTimeDifference);
            p->fScale[0] += 3.0f * (p->a2_fScaleSpeed[0] * g_fTimeDifference);
            p->a3_fDirection[1] += 2.0f * (3.0f * g_fTimeDifference);
            p->a3_fPosition[0] += g_fTimeDifference * (p->fAnimTimeScale * g_a3f_WindDirection[0]);
            p->a3_fPosition[1] += g_fTimeDifference * (p->fAnimTimeScale * g_a3f_WindDirection[1]);
            p->a3_fPosition[2] += g_fTimeDifference * (p->fAnimTimeScale * g_a3f_WindDirection[2]);
        }
        else if ((p->ulType & 0xff) == 0x17)
        {
            float v1[3];
            float v2[3];
            float x1[3];
            float x2[3];
            float x3[3];
            float x4[3];
            int i;

            v1[0] = p->a3_fDirection[0];
            v1[1] = p->a3_fDirection[1];
            v1[2] = p->a3_fDirection[2];
            v2[0] = -v1[1];
            v2[1] = v1[0];
            v2[2] = 0.0f;
            for (i = 0; i < 3; i++)
            {
                x1[i] = p->a3_fPosition[i];
                x2[i] = x1[i] + p->fScale[0] * v1[i];
                x3[i] = x2[i] + p->fScale[1] * v2[i];
                x4[i] = x1[i] + p->fScale[1] * v2[i];
            }
            GLI_vSetGlobalAlpha(p->Transparency);
            GLI_vDrawWorldQuadOpt(_p_stViewport, (MTH3D_tdstVector_*)x1, (MTH3D_tdstVector_*)x2, (MTH3D_tdstVector_*)x3, (MTH3D_tdstVector_*)x4, (GLI_tdstMaterial_*)p->VisualMaterial);
            p->a3_fPosition[0] += p->a3_fAdditionnalVector[0] * (p->a3_fDirection[0] * g_fTimeDifference);
            p->a3_fPosition[1] += p->a3_fAdditionnalVector[0] * (p->a3_fDirection[1] * g_fTimeDifference);
            if (p->a3_fAdditionnalVector[1] == 1.0f)
            {
                p->Transparency += 700.0f * g_fTimeDifference;
                if (p->Transparency >= p->a3_fAdditionnalVector[2])
                {
                    p->a3_fAdditionnalVector[1] = 0.0f;
                    p->Transparency = p->a3_fAdditionnalVector[2];
                }
            }
            else
            {
                p->Transparency -= 400.0f * g_fTimeDifference;
                if (p->Transparency <= 0.0f)
                {
                    p->ulType |= 0x1000000;
                    p->Transparency = 0.0f;
                }
            }
        }
        else if ((p->ulType & 0xF0000000) == 0x20000000)
        {
            if (GLI_vDrawWorldOrthoPlanarSprite((MTH3D_tdstVector_*)p->a3_fPosition, (GLI_tdstMaterial_*)p->VisualMaterial, p->fScale[0], p->fScale[1], _p_stViewport, p->AnimTime, (MTH3D_tdstVector_*)p->a3_fInitialPosition, (MTH3D_tdstVector_*)p->a3_fAdditionnalVector, 0))
                p->ulType |= 0x1000000;
        }
        else if ((p->ulType & 0xF0000000) == 0x10000000)
        {
            if (GLI_vDrawWorldPlanarSprite((MTH3D_tdstVector_*)p->a3_fPosition, (GLI_tdstMaterial_*)p->VisualMaterial, p->fScale[0], p->fScale[1], _p_stViewport, p->AnimTime))
                p->ulType |= 0x1000000;
        }
        else
        {
            if (p->ulType & 0x8000000)
                p->a3_fPosition[2] += p->fScale[1];
            if (GLI_vDrawWorldSpriteOpt((MTH3D_tdstVector_*)p->a3_fPosition, (GLI_tdstMaterial_*)p->VisualMaterial, p->fScale[0], p->fScale[1], _p_stViewport, p->AnimTime))
                p->ulType |= 0x1000000;
            if (p->ulType & 0x8000000)
                p->a3_fPosition[2] -= p->fScale[1];
        }
    }

    if ((unsigned char)p->ulType == 7 || (unsigned char)p->ulType == 11)
    {
        p->a3_fPosition[0] -= AddX;
        p->a3_fPosition[1] -= AddY;
        p->a3_fPosition[2] -= AddY + AddX;
    }
    if ((unsigned char)p->ulType == 8)
    {
        p->a3_fPosition[0] -= AddX;
        p->a3_fPosition[1] -= AddY;
        p->a3_fPosition[2] -= AddZ;
    }
}

#pragma pop

void AGO_vProcessPart(unsigned int ulPartNumber, GLD_tdstViewportAttributes_* _p_stViewport)
{
    float* pp;
    float untransparency;
    float unscale;
    int i;
    float Val1;
    AGO_Part_* p;

    p = &g_AGO[ulPartNumber];

    switch ((unsigned char)p->ulType)
    {
    case 16:
        p->a3_fDirection[2] += 4.0f * (-9.81f * g_fTimeDifference);
        AGO_M_vMovePart(p);
        break;

    case 1:
    case 4:
        p->a3_fDirection[2] += -9.81f * g_fTimeDifference;
        AGO_M_vMovePart(p);
        break;

    case 5:
        p->a3_fDirection[2] += -3.5f * g_fTimeDifference;
        AGO_M_vMovePart(p);
        break;

    case 3:
        AGO_M_vMovePart(p);
        break;

    case 24:
        AGO_M_vMovePart(p);
        p->a3_fDirection[2] *= powf(p->a3_fAdditionnalVector[0], g_fTimeDifference);
        break;

    case 14:
        {
            float Val1, Val2;
            int Finished = 0;
            int i;

            for (i = 0; i < 3; i++)
            {
                Val1 = p->a3_fDirection[i] - p->a3_fPosition[i];
                if (AGO_MTH_xAbs(Val1) <= 0.1f)
                    Finished++;
                else
                {
                    p->a3_fInitialPosition[i] = p->a3_fPosition[i];
                    Val2 = 6.5f * Val1 * g_fTimeDifference;
                    if (AGO_MTH_xAbs(Val2) >= AGO_MTH_xAbs(Val1))
                    {
                        Finished++;
                        p->a3_fPosition[i] = p->a3_fDirection[i];
                    }
                    else
                        p->a3_fPosition[i] += Val2;
                }
            }
            if (Finished)
                p->ulType |= 0x1000000;
        }
        break;

    case 10:
        {
            float Val1, Val2;
            int Finished = 0;
            int i;

            for (i = 0; i < 3; i++)
            {
                Val1 = p->a3_fDirection[i] - p->a3_fPosition[i];
                if (AGO_MTH_xAbs(Val1) <= 0.1f)
                    Finished++;
                else
                {
                    p->a3_fInitialPosition[i] = p->a3_fPosition[i];
                    Val2 = 1.5f * Val1 * g_fTimeDifference;
                    if (AGO_MTH_xAbs(Val2) >= AGO_MTH_xAbs(Val1))
                    {
                        Finished++;
                        p->a3_fPosition[i] = p->a3_fDirection[i];
                    }
                    else
                        p->a3_fPosition[i] += Val2;
                }
            }
            if (Finished)
                p->ulType |= 0x1000000;
        }
        break;

    case 18:
        for (i = 0; i < 3; i++)
            p->a3_fPosition[i] += p->a3_fInitialPosition[i];
        p->LimitParam.fTimeLimit += 1.0f;
        if (p->LimitParam.fTimeLimit >= 8.0f)
            p->ulType |= 0x1000000;
        break;

    case 9:
        Val1 = -1.6f * g_fTimeDifference;
        p->a3_fDirection[0] += Val1;
        p->a3_fDirection[1] += Val1;
        p->a3_fDirection[2] += Val1;
        AGO_M_vMovePart(p);
        break;

    case 7:
    case 11:
        AGO_M_vMovePart(p);
        break;

    case 19:
        p->a3_fPosition[0] += -0.2f + 0.4f * (float)rand() / 2147483648.0f;
        p->a3_fPosition[1] += -0.2f + 0.4f * (float)rand() / 2147483648.0f;
        p->a3_fPosition[2] += 0.2f + 0.3f * (float)rand() / 2147483648.0f;
        unscale = 6.0f + 4.0f * (float)rand() / 2147483648.0f;
        untransparency = 100.0f + 50.0f * (float)rand() / 2147483648.0f;
        p->fScale[0] -= unscale * g_fTimeDifference;
        p->fScale[1] -= unscale * g_fTimeDifference;
        p->Transparency -= untransparency * g_fTimeDifference;
        if ((p->fScale[0] <= 0.0f) || (p->fScale[1] <= 0.0f) || (p->Transparency <= 0.0f))
        {
            p->Transparency = 0.0f;
            p->fScale[0] = 0.01f;
            p->fScale[1] = 0.01f;
            p->ulType |= 0x1000000;
        }
        break;

    case 8:
        pp = p->a3_fInitialPosition;
        if (pp[0] < 0.25f)
        {
            pp[0] *= 1.51f;
            pp[1] *= 1.1f;
        }
        else if (pp[0] < 0.5f)
        {
            pp[0] *= 1.1f;
            pp[1] *= 1.01f;
        }
        else
        {
            pp[0] *= 0.9f;
            pp[1] *= 0.98f;
        }
        break;

    case 12:
        {
            MTH3D_tdstVector_ V1, V2;
            float Sin1, Cos1, Angle;

            p->fAnimTimeScale += g_fTimeDifference * 6.5f * (*((float*)(&p->AnimTime)));

            (*((float*)(&p->AnimTime))) += g_fTimeDifference * 0.20f;
            p->LimitParam.fTimeLimit -= g_fTimeDifference * 1.00f;
            if (p->LimitParam.fTimeLimit <= 0.01f)
            {
                p->ulType |= 0x1000000;
            }

            Angle = p->fAnimTimeScale;
            Sin1 = PS2_dl_sinf(Angle) * p->LimitParam.fTimeLimit;
            Cos1 = PS2_dl_cosf(Angle) * p->LimitParam.fTimeLimit;

            AGO_Define_OrthogonalVectors((MTH3D_tdstVector_*)p->a3_fDirection, &V1, &V2);
            p->a3_fPosition[0] = p->a3_fInitialPosition[0] + V1.xX * Sin1 + V2.xX * Cos1;
            p->a3_fPosition[1] = p->a3_fInitialPosition[1] + V1.xY * Sin1 + V2.xY * Cos1;
            p->a3_fPosition[2] = p->a3_fInitialPosition[2] + V1.xZ * Sin1 + V2.xZ * Cos1;
        }
        break;

    case 6:
        {
            float cosx, sinx, cosy, siny, cosz, sinz;
            float X, Y, Z;
            float pos0, pos1, pos2;

            X = 0.707f;
            Y = 0.50f;
            Z = 0.50f;

            pos0 = p->a3_fInitialPosition[0] * g_ffFrameTime;
            pos1 = p->a3_fInitialPosition[1] * g_ffFrameTime;
            pos2 = p->a3_fInitialPosition[2] * g_ffFrameTime;

            cosx = PS2_dl_cosf(pos0); sinx = PS2_dl_sinf(pos0);
            cosy = PS2_dl_cosf(pos1); siny = PS2_dl_sinf(pos1);
            cosz = PS2_dl_cosf(pos2); sinz = PS2_dl_sinf(pos2);

            p->a3_fPosition[0] = p->a3_fDirection[0] + (p->LimitParam.fTimeLimit) * (
                (cosy * cosz) * X +
                (-siny * cosx * cosz - cosx * sinz) * Y +
                (-siny * cosx * cosz + sinx * sinz) * Z
                );
            p->a3_fPosition[1] = p->a3_fDirection[1] + (p->LimitParam.fTimeLimit) * (
                (cosy * sinz) * X +
                (-sinz * siny * sinx + cosx * cosz) * Y +
                (-sinz * siny * cosx - sinx * cosz) * Z
                );
            p->a3_fPosition[2] = p->a3_fDirection[2] + (p->LimitParam.fTimeLimit) * (
                (siny) * X +
                (sinx * siny) * Y +
                (cosx * cosy) * Z
                );

            p->LimitParam.fTimeLimit -= 4.5f * g_fTimeDifference;
            if (p->LimitParam.fTimeLimit <= 0.01f)
                p->ulType |= 0x1000000;
        }
        break;
    case 0:
        break;
    }

    if (((p->ulType & 0x20000) != 0) && (g_AGO_PloufMaterial != 0) && ((p->ulType & 0x80000) == 0))
    {
        if (p->a3_fPosition[2] <= p->LimitParam.f_ZLimit)
        {
            p->a3_fPosition[2] = p->LimitParam.f_ZLimit;
            p->ulType = 0x10003100;
            p->fScale[0] = 0.1f;
            p->fScale[1] = 0.1f;
            p->fCreationTime = g_ffFrameTime;
            p->Transparency = 250.0f;
            p->VisualMaterial = g_AGO_PloufMaterial;
        }
    }

    unscale = 0.0f;
    switch (p->ulType & 0xf00)
    {
    case 0:
        break;
    case 0x900:
        p->fScale[0] += 5.3f * g_fTimeDifference;
        p->fScale[1] += 20.5f * g_fTimeDifference;
        break;
    case 0xa00:
        p->fScale[0] += 60.0f * g_fTimeDifference;
        p->fScale[1] -= 16.5f * g_fTimeDifference;
        if (p->fScale[0] >= 5.0f)
        {
            p->ulType &= ~0xf00;
            p->ulType |= 0xb00;
        }
        break;
    case 0xb00:
        p->fScale[0] -= 60.0f * g_fTimeDifference;
        if (p->fScale[0] <= 1.0f)
        {
            p->fScale[0] = 2.0f;
            p->ulType &= ~0xf00;
            p->ulType |= 0xd00;
        }
        break;
    case 0xd00:
        p->fScale[0] -= 16.5f * g_fTimeDifference;
        p->fScale[1] += 61.5f * g_fTimeDifference;
        if (p->fScale[1] >= 10.0f)
            p->ulType |= 0x1000000;
        break;
    case 0x800:
        unscale = 0.05f;
        break;
    case 0x100:
        unscale = 1.3f;
        break;
    case 0x200:
        unscale = 3.7f;
        break;
    case 0x300:
        unscale = 6.5f;
        break;
    case 0x400:
        unscale = 9.5f;
        break;
    case 0x500:
        unscale = -0.5f;
        break;
    case 0x700:
        p->fScale[0] += p->a2_fScaleSpeed[0] * g_fTimeDifference;
        p->fScale[1] += p->a2_fScaleSpeed[1] * g_fTimeDifference;
        break;
    case 0x600:
        unscale = -0.2f;
        break;
    }

    if (unscale != 0.0f)
    {
        unscale *= g_fTimeDifference;
        p->fScale[0] += unscale;
        p->fScale[1] += unscale;
    }

    if ((p->ulType & 0xf00) == 0xe00)
    {
        unscale = (float)rand() / 2147483648.0f;
        p->fScale[0] = unscale;
        p->fScale[1] = unscale;
    }
    else if ((p->ulType & 0xf00) == 0xf00)
    {
        unscale = 0.2f + 0.40000004f * (float)rand() / 2147483648.0f;
        p->fScale[0] = unscale;
        p->fScale[1] = unscale;
    }

    if (p->fScale[0] <= 0.0f)
    {
        p->fScale[0] = 0.01f;
        p->ulType |= 0x1000000;
    }
    if (p->fScale[1] <= 0.0f)
    {
        p->fScale[1] = 0.01f;
        p->ulType |= 0x1000000;
    }

    switch (p->ulType & 0xf000)
    {
    case 0:
        break;
    case 0x8000:
        if ((g_ffFrameTime - p->fCreationTime) > p->LimitParam.fTimeLimit)
        {
            p->ulType &= 0xffff0fff;
            p->ulType |= 0x3000;
        }
        break;
    case 0x7000:
        p->Transparency += 350.0f * g_fTimeDifference;
        if (p->Transparency >= 255.0f)
        {
            p->Transparency = 255.0f;
            p->ulType &= 0xffff0fff;
            p->ulType |= 0x8000;
            p->fCreationTime = g_ffFrameTime;
        }
        break;
    case 0x1000:
        p->Transparency -= 100.0f * g_fTimeDifference;
        break;
    case 0x2000:
        p->Transparency -= 160.0f * g_fTimeDifference;
        break;
    case 0x3000:
        p->Transparency -= 260.0f * g_fTimeDifference;
        break;
    case 0x4000:
        p->Transparency -= 350.0f * g_fTimeDifference;
        break;
    case 0x5000:
        p->Transparency -= 850.0f * g_fTimeDifference;
        break;
    case 0x6000:
        p->Transparency -= 2500.0f * g_fTimeDifference;
        break;
    case 0xf000:
        if ((p->CreationFrame != AGO_g_PreviousCurrentFrame) && (AGO_G_CurrentVU1Frame == 1))
        {
            p->ulType |= 0x1000000;
            p->Transparency = 0.0f;
        }
        break;
    case 0x9000:
        p->Transparency = 100.0f + 155.0f * (float)rand() / 2147483648.0f;
        break;
    case 0xa000:
        p->Transparency += 100.0f * g_fTimeDifference;
        break;
    case 0xb000:
        p->Transparency = 255.0f * (1.0f - ((g_ffFrameTime - p->fCreationTime) / p->LimitParam.fTimeLimit));
        break;
    case 0xc000:
        p->Transparency -= p->fShadeSpeed * g_fTimeDifference;
        break;
    }

    if ((p->Transparency < 0.0f) && ((p->ulType & 0xf000) != 0x7000))
    {
        p->ulType |= 0x1000000;
        p->Transparency = 0.0f;
    }

    if ((p->ulType & 0x1000000) == 0)
        AGO_vDisplayPart(ulPartNumber, _p_stViewport);
}

/* As for CreateType1204AGO, the debug signature omits the unused direction
   parameter that every caller passes. */

void CreateType5AGO(MTH3D_tdstVector_* p_stPosition, MTH3D_tdstVector_* p_stDirection, void* hVisualMaterial, float parameter)
{
    float Pos[3];
    float Direction[3];

    p_stPosition->xZ += 0.6f;

    g_AGO_AnimTimeScale = 0.7f + (2.0f - 0.7f) * (float)rand() / 2147483648.0f;
    Pos[0] = p_stPosition->xX;
    Pos[1] = 0.5f + p_stPosition->xY;
    Pos[2] = 0.8f + p_stPosition->xZ;
    Direction[0] = 1.0f;
    Direction[1] = 0.56f;
    Direction[2] = -0.53f;
    AGO_vCreatePart(0x1103, Pos, Direction, parameter, 0.8f, 0.8f, hVisualMaterial);

    g_AGO_AnimTimeScale = 0.7f + (2.0f - 0.7f) * (float)rand() / 2147483648.0f;
    Pos[0] = p_stPosition->xX;
    Pos[1] = p_stPosition->xY - 0.5f;
    Pos[2] = 1.5f + p_stPosition->xZ;
    Direction[0] = -0.5f;
    Direction[1] = -0.98f;
    Direction[2] = 0.23f;
    AGO_vCreatePart(0x1103, Pos, Direction, parameter, 0.5f, 0.6f, hVisualMaterial);

    g_AGO_AnimTimeScale = 0.7f + (2.0f - 0.7f) * (float)rand() / 2147483648.0f;
    Pos[0] = p_stPosition->xX;
    Pos[1] = 0.5f + p_stPosition->xY;
    Pos[2] = p_stPosition->xZ - 0.5f;
    Direction[0] = 0.5f;
    Direction[1] = 0.16f;
    Direction[2] = 0.13f;
    AGO_vCreatePart(0x1103, Pos, Direction, parameter, 0.3f, 0.3f, hVisualMaterial);

    g_AGO_AnimTimeScale = 0.7f + (2.0f - 0.7f) * (float)rand() / 2147483648.0f;
    Pos[0] = p_stPosition->xX;
    Pos[1] = p_stPosition->xY - 0.5f;
    Pos[2] = p_stPosition->xZ;
    Direction[0] = 1.0f;
    Direction[1] = -0.29f;
    Direction[2] = -0.63f;
    AGO_vCreatePart(0x1103, Pos, Direction, parameter, 1.0f, 1.0f, hVisualMaterial);
}

#define LIMIT_AGO_TO_EVERY(timelimit) \
{ \
    static float NextBubble = 0.0f; \
    g_ffFrameTime = AGO_G_fCurrentTime; \
    if ((g_AGO_MustReinitStaticVars) || (NextBubble == 0.0f)) NextBubble = AGO_G_fCurrentTime; \
    if (NextBubble > AGO_G_fCurrentTime) return; \
    NextBubble = g_ffFrameTime + timelimit; \
}

#define FLOAT_RANGED_RANDOM(x, y) ((x) + ((y) - (x)) * (float)rand() / 2147483648.0f)

#define Copy_a3f_Array(dest, src) \
{ \
    register float* p1 = (float*)(dest); \
    register float* p2 = (float*)(src); \
    *(p1++) = *(p2++); \
    *(p1++) = *(p2++); \
    *(p1) = *(p2); \
}

void CreateType8AGO(MTH3D_tdstVector_* p_stPosition, MTH3D_tdstVector_* p_stDirection, void* hVisualMaterial, float parameter)
{
    float Pos[3];
    float Direction[3];
    float Pos2[3];
    float fNorm;
    register float vx, vy;
    /* Unused (Copy_a3f_Array declares its own); they set the tie-break
       that orders the 0.2f/0.8f argument loads as in retail. */
    float* p1;
    float* p2;

    Copy_a3f_Array(Pos, p_stPosition);
    Pos[2] += 0.2f;
    Copy_a3f_Array(Pos2, Pos);
    Copy_a3f_Array(Direction, p_stDirection);

    vx = -Direction[1]; vy = Direction[0];
    fNorm = AGO_MTH_xSqrt(vx * vx + vy * vy);
    if (fNorm >= 0.01f)
    {
        fNorm = 0.4f / fNorm;
        vx *= fNorm; vy *= fNorm;

        fNorm = FLOAT_RANGED_RANDOM(-0.9f, 0.0f);

        Pos[0] += -vx + fNorm * Direction[0];
        Pos[1] += -vy + fNorm * Direction[1];

        fNorm = FLOAT_RANGED_RANDOM(-0.9f, 0.0f);
        Pos2[0] += vx + fNorm * Direction[0];
        Pos2[1] += vy + fNorm * Direction[1];

        AGO_vCreatePart(0x30005100, Pos, Direction, 200.0f, 0.2f, 0.8f, hVisualMaterial);
        AGO_vCreatePart(0x30005100, Pos2, Direction, 200.0f, 0.2f, 0.8f, hVisualMaterial);
    }
}

void CreateType72AGO(MTH3D_tdstVector_* p_stPosition, MTH3D_tdstVector_* p_stDirection, void* hVisualMaterial, float parameter)
{
    float f;
    float* p1;
    float* p2;
    float scale;
    int i;
    float Pos[3];
    float Direction[3];

    p2 = (float*)&Direction; p2[0] = p_stDirection->xX; p2[1] = p_stDirection->xY; p2[2] = p_stDirection->xZ;

    for (i = 0; i < 3; i++)
    {
        f = 0.05f + (0.95f - 0.05f) * (float)rand() / 2147483648.0f;
        Pos[0] = p_stPosition->xX + f * (p_stDirection->xX - p_stPosition->xX);
        Pos[1] = p_stPosition->xY + f * (p_stDirection->xY - p_stPosition->xY);
        Pos[2] = p_stPosition->xZ + f * (p_stDirection->xZ - p_stPosition->xZ);
        scale = 0.2f + (1.0f - 0.2f) * (float)rand() / 2147483648.0f;
        AGO_vCreatePart(0x5400, Pos, Direction, parameter, scale, scale, hVisualMaterial);
    }
}

void CreateType52AGO(MTH3D_tdstVector_* p_stPosition, MTH3D_tdstVector_* p_stDirection, void* hVisualMaterial, float parameter)
{
    float* p1;
    float* p2;
    int i;
    float scale;
    float Pos[3];
    float Direction[3];

    p1 = (float*)&Pos; p1[0] = p_stPosition->xX; p1[1] = p_stPosition->xY; p1[2] = p_stPosition->xZ;
    p2 = (float*)&Direction; p2[0] = p_stDirection->xX; p2[1] = p_stDirection->xY; p2[2] = p_stDirection->xZ;

    for (i = 0; i < 3; i++)
    {
        ((float*)&Pos)[i] = ((float*)p_stPosition)[i] + 4.0f * ((float*)p_stDirection)[i] + (-4.0f + (4.0f - -4.0f) * (float)rand() / 2147483648.0f) + 0.3f * AGO_gExtraParameter1[i];
        ((float*)&Direction)[i] = AGO_gExtraParameter1[i] + (-0.2f + (0.2f - -0.2f) * (float)rand() / 2147483648.0f);
    }

    scale = 0.4f + (0.45f - 0.4f) * (float)rand() / 2147483648.0f;
    AGO_vCreatePart(0x90003, Pos, Direction, 1.0f, scale, scale, hVisualMaterial);
}

void CreateType60AGO(MTH3D_tdstVector_* p_stPosition, MTH3D_tdstVector_* p_stDirection, void* hVisualMaterial, float parameter)
{
    float* p1;
    float* p2;
    float scale;
    int i;
    float Pos[3];
    float Direction[3];

    if (g_DoSmallPlouf)
        return;

    p1 = (float*)&Pos; p1[0] = p_stPosition->xX; p1[1] = p_stPosition->xY; p1[2] = p_stPosition->xZ;
    p2 = (float*)&Direction; p2[0] = p_stDirection->xX; p2[1] = p_stDirection->xY; p2[2] = p_stDirection->xZ;

    for (i = 0; i < 10; i++)
    {
        Direction[0] = -3.0f + (3.0f - -3.0f) * (float)rand() / 2147483648.0f;
        Direction[1] = -3.0f + (3.0f - -3.0f) * (float)rand() / 2147483648.0f;
        Direction[2] = 2.0f + (6.0f - 2.0f) * (float)rand() / 2147483648.0f;
        scale = 0.03f + (0.05f - 0.03f) * (float)rand() / 2147483648.0f;
        AGO_vCreatePart(0x21001, Pos, Direction, Pos[2], scale, scale, hVisualMaterial);
    }
}

void CreateType62AGO(MTH3D_tdstVector_* p_stPosition, MTH3D_tdstVector_* p_stDirection, void* hVisualMaterial, float parameter)
{
    float* p1;
    float* p2;
    float time;
    float scale;
    int i;
    float Pos[3];
    float Direction[3];

    p1 = (float*)&Pos; p1[0] = p_stPosition->xX; p1[1] = p_stPosition->xY; p1[2] = p_stPosition->xZ;
    p2 = (float*)&Direction; p2[0] = p_stDirection->xX; p2[1] = p_stDirection->xY; p2[2] = p_stDirection->xZ;

    for (i = 0; i < 10; i++)
    {
        Direction[0] = -1.0f + (1.0f - -1.0f) * (float)rand() / 2147483648.0f;
        Direction[1] = -1.0f + (1.0f - -1.0f) * (float)rand() / 2147483648.0f;
        Direction[2] = 0.0f;
        scale = 0.01f + (0.1f - 0.01f) * (float)rand() / 2147483648.0f;

        time = g_DoSmallPlouf ? 0.2f + (1.0f - 0.2f) * (float)rand() / 2147483648.0f : 1.0f + (3.0f - 1.0f) * (float)rand() / 2147483648.0f;

        AGO_vCreatePart(0x10003, Pos, Direction, time, scale, scale, hVisualMaterial);
    }
}

void CreateType35AGO(MTH3D_tdstVector_* p_stPosition, MTH3D_tdstVector_* p_stDirection, void* hVisualMaterial, float parameter)
{
    float sin1;
    float cos1;
    float Mul2;
    float Mul1;
    float Pos[3];
    float Direction[3];
    MTH3D_tdstVector_ stV2;
    MTH3D_tdstVector_ stV3;
    MTH3D_tdstVector_ stV1;

    stV1.xX = p_stPosition->xX - p_stDirection->xX;
    stV1.xY = p_stPosition->xY - p_stDirection->xY;
    stV1.xZ = p_stPosition->xZ - p_stDirection->xZ;
    Mul1 = stV1.xX * stV1.xX + stV1.xY * stV1.xY + stV1.xZ * stV1.xZ;
    AGO_MTH_INVSQRT_TO(Mul1);
    stV1.xX *= Mul1;
    stV1.xY *= Mul1;
    stV1.xZ *= Mul1;
    AGO_Define_OrthogonalVectors(&stV1, &stV2, &stV3);

    Mul1 = -6.28f + (6.28f - -6.28f) * (float)rand() / 2147483648.0f;
    cos1 = PS2_dl_cosf(Mul1);
    sin1 = PS2_dl_sinf(Mul1);
    stV1.xX = cos1 * stV2.xX + sin1 * stV3.xX;
    stV1.xY = cos1 * stV2.xY + sin1 * stV3.xY;
    stV1.xZ = cos1 * stV2.xZ + sin1 * stV3.xZ;

    Mul2 = stV1.xX * stV1.xX + stV1.xY * stV1.xY + stV1.xZ * stV1.xZ;
    if (Mul2 < 1.0f && AGO_g_OddFrame)
        Mul2 = Mul2 * parameter;
    else
        Mul2 = parameter * (1.0f / AGO_MTH_xSqrt(Mul2));

    Pos[0] = p_stDirection->xX + Mul2 * stV1.xX;
    Pos[1] = p_stDirection->xY + Mul2 * stV1.xY;
    Pos[2] = p_stDirection->xZ + Mul2 * stV1.xZ;
    Direction[0] = p_stPosition->xX;
    Direction[1] = p_stPosition->xY;
    Direction[2] = p_stPosition->xZ;
    AGO_vCreatePart(0x4000000a, Pos, Direction, 2.0f, 0.9f, 0.9f, hVisualMaterial);
}

void CreateType15AGO(MTH3D_tdstVector_* p_stPosition, MTH3D_tdstVector_* p_stDirection, void* hVisualMaterial, float parameter)
{
    float offset;
    float offset2;
    int i;
    float scale;
    float Pos[3];
    float Direction[3];

    for (i = 8; i != 0; i--)
    {
        g_AGO_AnimTimeScale = 0.2f + (3.0f - 0.2f) * (float)rand() / 2147483648.0f;
        offset = -0.5f + (0.8f - -0.5f) * (float)rand() / 2147483648.0f;
        offset2 = parameter * (0.5f + (2.2f - 0.5f) * (float)rand() / 2147483648.0f);
        scale = 0.8f + (1.5f - 0.8f) * (float)rand() / 2147483648.0f;

        Direction[0] = offset2 * p_stDirection->xX; Pos[0] = p_stPosition->xX + offset * p_stDirection->xX;
        Direction[1] = offset2 * p_stDirection->xY; Pos[1] = p_stPosition->xY + offset * p_stDirection->xY;
        Direction[2] = offset2 * p_stDirection->xZ; Pos[2] = p_stPosition->xZ + offset * p_stDirection->xZ;

        AGO_vCreatePart(0x3009, Pos, Direction, offset2, scale, scale, hVisualMaterial);
    }
}

void CreateType21AGO(MTH3D_tdstVector_* p_stPosition, MTH3D_tdstVector_* p_stDirection, void* hVisualMaterial, float parameter)
{
    AGO_Part_* p;
    float fTemp;
    int i, j;
    float Pos[3];
    float Direction[3];
    static float Offset;

    fTemp = 1.0f / parameter;

    for (j = 0; j < 3; j++) Direction[j] = fTemp * (((float*)p_stDirection)[j] - ((float*)p_stPosition)[j]);

    for (i = 0; i < parameter; i++)
    {
        for (j = 0; j < 3; j++) Pos[j] = ((float*)p_stPosition)[j] + ((float)i + Offset) * Direction[j];

        p = AGO_vCreatePart(0x6000, Pos, NULL, 2.0f, 0.7f, 0.7f, hVisualMaterial);
        if (p) p->Transparency = 400.0f;
    }
    Offset += 6.123456f * g_fTimeDifference;
    while (Offset >= 1.0f) Offset -= 1.0f;
}

void CreateType65AGO(MTH3D_tdstVector_* p_stPosition, MTH3D_tdstVector_* p_stDirection, void* hVisualMaterial, float parameter)
{
    float* p1;
    float* p2;
    float scale;
    float Pos[3];
    float Direction[3];

    p1 = (float*)&Pos; p1[0] = p_stPosition->xX; p1[1] = p_stPosition->xY; p1[2] = p_stPosition->xZ;
    p2 = (float*)&Direction; p2[0] = p_stDirection->xX; p2[1] = p_stDirection->xY; p2[2] = p_stDirection->xZ;

    Direction[0] = 0.0f;
    Direction[1] = 1.0f;
    Direction[2] = 0.0f;

    scale = 0.1f + (0.15f - 0.1f) * (float)rand() / 2147483648.0f;

    AGO_vCreatePart(12, Pos, Direction, 3.0f * parameter, scale, scale, hVisualMaterial);
}

void CreateType28AGO(MTH3D_tdstVector_* p_stPosition, MTH3D_tdstVector_* p_stDirection, void* hVisualMaterial, float parameter)
{
    float scale;
    float Pos[3];
    float Direction[3];
    static float NextBubble;

    g_ffFrameTime = AGO_G_fCurrentTime;
    if (g_AGO_MustReinitStaticVars || NextBubble == 0.0f)
        NextBubble = AGO_G_fCurrentTime;
    if (NextBubble > AGO_G_fCurrentTime)
        return;

    NextBubble = 0.05f + AGO_G_fCurrentTime;

    Pos[0] = p_stPosition->xX + 8.0f * p_stDirection->xX + (-4.0f + (4.0f - -4.0f) * (float)rand() / 2147483648.0f);
    Pos[1] = p_stPosition->xY + 8.0f * p_stDirection->xY + (-4.0f + (4.0f - -4.0f) * (float)rand() / 2147483648.0f);
    Pos[2] = p_stPosition->xZ + 8.0f * p_stDirection->xZ + (-5.0f + (-4.0f - -5.0f) * (float)rand() / 2147483648.0f);

    scale = 0.2f * parameter + (0.25f * parameter - 0.2f * parameter) * (float)rand() / 2147483648.0f;

    Direction[0] = -0.2f + (0.2f - -0.2f) * (float)rand() / 2147483648.0f;
    Direction[1] = -0.2f + (0.2f - -0.2f) * (float)rand() / 2147483648.0f;
    Direction[2] = 2.5f + (4.5f - 2.5f) * (float)rand() / 2147483648.0f;

    AGO_vCreatePart(0x8700b, Pos, Direction, 0.5f, scale, scale, hVisualMaterial);
}

void CreateType67AGO(MTH3D_tdstVector_* p_stPosition, MTH3D_tdstVector_* p_stDirection, void* hVisualMaterial, float parameter)
{
    float scale;
    float Pos[3];
    float Direction[3];
    static float NextBubble;

    g_ffFrameTime = AGO_G_fCurrentTime;
    if (g_AGO_MustReinitStaticVars || NextBubble == 0.0f)
        NextBubble = AGO_G_fCurrentTime;
    if (NextBubble > AGO_G_fCurrentTime)
        return;

    NextBubble = 0.05f + AGO_G_fCurrentTime;

    Pos[0] = p_stPosition->xX + 8.0f * p_stDirection->xX + 2.0f * (-4.0f + (4.0f - -4.0f) * (float)rand() / 2147483648.0f);
    Pos[1] = p_stPosition->xY + 8.0f * p_stDirection->xY + 2.0f * (-4.0f + (4.0f - -4.0f) * (float)rand() / 2147483648.0f);
    Pos[2] = p_stPosition->xZ + 8.0f * p_stDirection->xZ + 2.0f * (-5.0f + (-4.0f - -5.0f) * (float)rand() / 2147483648.0f);

    scale = 0.1f * parameter + (0.15f * parameter - 0.1f * parameter) * (float)rand() / 2147483648.0f;

    Direction[0] = -0.2f + (0.2f - -0.2f) * (float)rand() / 2147483648.0f;
    Direction[1] = -0.2f + (0.2f - -0.2f) * (float)rand() / 2147483648.0f;
    Direction[2] = 2.5f + (4.5f - 2.5f) * (float)rand() / 2147483648.0f;

    AGO_vCreatePart(0xa700b, Pos, Direction, 0.5f, scale, scale, hVisualMaterial);
}

void CreateType83AGO(MTH3D_tdstVector_* p_stPosition, MTH3D_tdstVector_* p_stDirection, void* hVisualMaterial, float parameter)
{
    float scale;
    float Pos[3];
    float Direction[3];
    static float NextBubble;

    g_ffFrameTime = AGO_G_fCurrentTime;
    if (g_AGO_MustReinitStaticVars || NextBubble == 0.0f)
        NextBubble = AGO_G_fCurrentTime;
    if (NextBubble > AGO_G_fCurrentTime)
        return;

    NextBubble = 0.05f + AGO_G_fCurrentTime;

    Pos[0] = p_stPosition->xX + 5.0f * p_stDirection->xX + 2.0f * (-2.0f + (2.0f - -2.0f) * (float)rand() / 2147483648.0f);
    Pos[1] = p_stPosition->xY + 5.0f * p_stDirection->xY + 2.0f * (-2.0f + (2.0f - -2.0f) * (float)rand() / 2147483648.0f);
    Pos[2] = p_stPosition->xZ + 5.0f * p_stDirection->xZ - 4.0f;

    scale = 0.2f * parameter + (0.25f * parameter - 0.2f * parameter) * (float)rand() / 2147483648.0f;

    Direction[0] = -0.2f + (0.2f - -0.2f) * (float)rand() / 2147483648.0f;
    Direction[1] = -0.2f + (0.2f - -0.2f) * (float)rand() / 2147483648.0f;
    Direction[2] = 2.5f + (4.5f - 2.5f) * (float)rand() / 2147483648.0f;

    AGO_vCreatePart(0x87007, Pos, Direction, 0.5f, scale, scale, hVisualMaterial);
}

void CreateType104AGO(MTH3D_tdstVector_* p_stPosition, MTH3D_tdstVector_* p_stDirection, void* hVisualMaterial)
{
    float* p1;
    float* p2;
    int i;
    float Pos[3];
    float Direction[3];

    p1 = (float*)&Pos; p1[0] = p_stPosition->xX; p1[1] = p_stPosition->xY; p1[2] = p_stPosition->xZ;
    p2 = (float*)&Direction; p2[0] = p_stDirection->xX; p2[1] = p_stDirection->xY; p2[2] = p_stDirection->xZ;

    for (i = 0; i < 10; i++)
    {
        Direction[0] = -1.0f + (1.0f - -1.0f) * (float)rand() / 2147483648.0f;
        Direction[1] = -1.0f + (1.0f - -1.0f) * (float)rand() / 2147483648.0f;
        Direction[2] = 0.0f;
        AGO_vCreatePart(0x10001, Pos, Direction, 1.0f + (3.0f - 1.0f) * (float)rand() / 2147483648.0f, 0.0f, 0.0f, hVisualMaterial);
    }
}

/* As for CreateType1204AGO, the debug signature omits the unused direction
   parameter that every caller passes. */

void CreateType1202AGO(MTH3D_tdstVector_* p_stPosition, MTH3D_tdstVector_* p_stDirection, void* hVisualMaterial)
{
    float* p2;
    float* p1;
    int i;
    AGO_Part_* p;
    float scaley;
    float scalex;
    float Pos[3];
    float Direction[3];

    for (i = 0; i < 2; i++)
    {
        p1 = (float*)&Pos; p1[0] = p_stPosition->xX; p1[1] = p_stPosition->xY; p1[2] = p_stPosition->xZ;
        Pos[0] += -20.0f + (20.0f - -20.0f) * (float)rand() / 2147483648.0f;
        Pos[1] += -20.0f + (20.0f - -20.0f) * (float)rand() / 2147483648.0f;
        Pos[2] += 2.2f + (6.6f - 2.2f) * (float)rand() / 2147483648.0f;

        Direction[0] = -0.5f;

        Direction[1] = 0.5f;

        Direction[2] = 0.0f;

        scalex = 25.0f + (45.0f - 25.0f) * (float)rand() / 2147483648.0f;
        scaley = 25.0f + (45.0f - 25.0f) * (float)rand() / 2147483648.0f;

        p = AGO_vCreatePart(0x17, Pos, Direction, 0.5f, scalex, scaley, hVisualMaterial);
        if (p)
        {
            p->AdditionnalMaterial = AGO_gExtraMaterial;
            p->a3_fAdditionnalVector[0] = 120.0f + (200.0f - 120.0f) * (float)rand() / 2147483648.0f;
            p->a3_fAdditionnalVector[1] = 1.0f;
            p->a3_fAdditionnalVector[2] = 50.0f + (150.0f - 50.0f) * (float)rand() / 2147483648.0f;
            p->Transparency = 5.0f;
        }
    }
}

/* As for CreateType1204AGO, the debug signature omits the unused direction
   parameter that every caller passes. */

void CreateType1203AGO(MTH3D_tdstVector_* p_stPosition, MTH3D_tdstVector_* p_stDirection, void* hVisualMaterial)
{
    float* p2;
    float* p1;
    int i;
    AGO_Part_* p;
    float scale;
    float Pos[3];
    float Direction[3];

    p_stPosition->xX += -8.0f + (2.0f - -8.0f) * (float)rand() / 2147483648.0f;
    p_stPosition->xY += -2.0f + (8.0f - -2.0f) * (float)rand() / 2147483648.0f;

    for (i = 0; i < 1; i++)
    {
        p1 = (float*)&Pos; p1[0] = p_stPosition->xX; p1[1] = p_stPosition->xY; p1[2] = p_stPosition->xZ;
        Pos[2] += -0.2f + (0.2f - -0.2f) * (float)rand() / 2147483648.0f;

        Direction[0] = 0.0f + (0.3f - 0.0f) * (float)rand() / 2147483648.0f;
        Direction[1] = 16.0f + (20.0f - 16.0f) * (float)rand() / 2147483648.0f;
        Direction[2] = 0.9f + (1.9f - 0.9f) * (float)rand() / 2147483648.0f;

        scale = 0.2f + (0.4f - 0.2f) * (float)rand() / 2147483648.0f;
        p = AGO_vCreatePart(0x4016, Pos, Direction, 0.5f, scale, scale, hVisualMaterial);
        if (p)
        {
            p->Transparency = 200.0f;
            p->a2_fScaleSpeed[0] = 1.0f;
            p->fAnimTimeScale = 50.0f + (130.0f - 50.0f) * (float)rand() / 2147483648.0f;
            p->a3_fAdditionnalVector[0] = Direction[0];
            p->a3_fAdditionnalVector[1] = 20.0f;
        }
    }
}

/* The debug signature omits the unused direction parameter, but every caller
   passes (position, direction, material) and the body reads the material from a2. */

void CreateType1204AGO(MTH3D_tdstVector_* p_stPosition, MTH3D_tdstVector_* p_stDirection, void* hVisualMaterial)
{
    float* p2;
    float* p1;
    AGO_Part_* p;
    int i;
    float scale;
    float Pos[3];
    float Direction[3];
    static float NextBubble;

    g_ffFrameTime = AGO_G_fCurrentTime;
    if (g_AGO_MustReinitStaticVars || NextBubble == 0.0f)
        NextBubble = AGO_G_fCurrentTime;
    if (NextBubble > AGO_G_fCurrentTime)
        return;

    NextBubble = 0.5f + AGO_G_fCurrentTime;

    for (i = 0; i < 1; i++)
    {
        p1 = (float*)&Pos; p1[0] = p_stPosition->xX; p1[1] = p_stPosition->xY; p1[2] = p_stPosition->xZ;
        Pos[2] = 0.0f + (0.3f - 0.0f) * (float)rand() / 2147483648.0f;

        Direction[0] = 0.0f + (0.3f - 0.0f) * (float)rand() / 2147483648.0f;

        Direction[1] = 32.0f + (40.0f - 32.0f) * (float)rand() / 2147483648.0f;

        Direction[2] = 0.5f + (0.6f - 0.5f) * (float)rand() / 2147483648.0f;
        scale = 0.4f + (0.5f - 0.4f) * (float)rand() / 2147483648.0f;
        p = AGO_vCreatePart(0x3014, Pos, Direction, 0.5f, scale, 0.5f * scale, hVisualMaterial);
        if (p)
        {
            p->a2_fScaleSpeed[0] = 0.5f;
            p->AdditionnalMaterial = AGO_gExtraMaterial;
            p->a3_fAdditionnalVector[0] = Direction[0];
            p->a3_fAdditionnalVector[1] = 40.0f;
        }
    }
}

void CreateType3AGO(MTH3D_tdstVector_* p_stPosition, MTH3D_tdstVector_* p_stDirection, void* hVisualMaterial, float parameter)
{
    float* p2;
    float* p1;
    AGO_Part_* p;
    unsigned int ulCpt;
    float fScale;
    float Pos[3];
    float Direction[3];

    if (!AGO_bPrevAGOWasExtraParam)
    {
        AGO_gExtraMaterial = 0;
        AGO_gExtraParameter1[0] = 0.3f;
        AGO_gExtraParameter1[1] = 0.15f;
        AGO_gExtraParameter1[2] = 50.0f;
        AGO_gExtraParameter2[0] = 0.5f;
        AGO_gExtraParameter2[2] = 0.5f;
        AGO_gExtraParameter2[1] = 0.2f;
        AGO_gExtraFloatParameter = 3.0f;
    }

    ulCpt = (unsigned int)parameter;
    while (ulCpt--)
    {
        p1 = (float*)&Pos; p1[0] = p_stPosition->xX; p1[1] = p_stPosition->xY; p1[2] = p_stPosition->xZ;
        Pos[0] += -p_stDirection->xY + (p_stDirection->xY - -p_stDirection->xY) * (float)rand() / 2147483648.0f;
        Pos[1] += -p_stDirection->xY + (p_stDirection->xY - -p_stDirection->xY) * (float)rand() / 2147483648.0f;
        Direction[0] = 0.0f;
        Direction[1] = 0.0f;
        Direction[2] = p_stDirection->xZ * (float)rand() / 2147483648.0f;

        fScale = AGO_gExtraParameter1[0] + (-AGO_gExtraParameter1[1] + (AGO_gExtraParameter1[1] - -AGO_gExtraParameter1[1]) * (float)rand() / 2147483648.0f);
        g_AGO_AnimTimeLag = 60.0f * (-AGO_gExtraParameter1[2] + AGO_gExtraParameter1[2] * (float)rand() / 2147483648.0f);
        g_AGO_AnimTimeScale = AGO_gExtraParameter2[0] + (-AGO_gExtraParameter2[1] + (AGO_gExtraParameter2[1] - -AGO_gExtraParameter2[1]) * (float)rand() / 2147483648.0f);
        AGO_vCreatePart(0x04100001, Pos, Direction, p_stDirection->xX, fScale, fScale, hVisualMaterial);

        if (AGO_gExtraMaterial)
        {
            g_AGO_AnimTimeLag = 0.0f;
            g_AGO_AnimTimeScale = 1.0f;
            Direction[0] = 0.0f;
            Direction[1] = 0.0f;
            Direction[2] = 0.0f;
            fScale *= AGO_gExtraParameter2[2];
            p = AGO_vCreatePart(0x100705, Pos, Direction, p_stDirection->xX, fScale, fScale, (void*)AGO_gExtraMaterial);
            if (p)
            {
                p->a2_fScaleSpeed[0] = p->a2_fScaleSpeed[1] = fScale * AGO_gExtraFloatParameter;
                p->Transparency = 128.0f;
            }
        }
    }
}

/* Distance between two points: squared length with the R5900 accumulator
   ops and sqrt.s, which MWCC does not emit from C. */
inline float AGO_MTH3D_xVectorGap(MTH3D_tdstVector_* _p_stA, MTH3D_tdstVector_* _p_stB)
{
    float xZ = _p_stA->xZ - _p_stB->xZ;
    float xY = _p_stA->xY - _p_stB->xY;
    float xX = _p_stA->xX - _p_stB->xX;
    float xResult;
    asm { mula.s xX, xX }
    asm { madda.s xY, xY }
    asm { madd.s xResult, xZ, xZ }
    asm { sqrt.s xResult, xResult }
    return xResult;
}

void CreateType6AGO(MTH3D_tdstVector_* p_stPosition, MTH3D_tdstVector_* p_stDirection, void* hVisualMaterial, float parameter)
{
    float Pos[3];
    float Direction[3];
    float scale;
    float fTime;
    float fDist;
    float fT;
    MTH3D_tdstVector_ stHit;
    AGO_Part_* p;
    unsigned int ulCpt;

    if (!AGO_bPrevAGOWasExtraParam)
    {
        AGO_gExtraParameter2[0] = 0.0f;
        AGO_gExtraParameter1[0] = 5.0f;
        AGO_gExtraParameter2[1] = 5.0f;
        AGO_gExtraParameter1[1] = 0.15f;
        AGO_gExtraParameter1[2] = 0.75f;
        AGO_gExtraParameter2[2] = 1.0f;
    }

    ulCpt = (unsigned int)parameter;
    while (ulCpt--)
    {
        Direction[0] = p_stDirection->xX;
        Direction[1] = p_stDirection->xY;
        Direction[2] = p_stDirection->xZ;
        fTime = AGO_gExtraParameter1[0] + (-AGO_gExtraParameter2[0] + (AGO_gExtraParameter2[0] - -AGO_gExtraParameter2[0]) * (float)rand() / 2147483648.0f);
        scale = AGO_gExtraParameter1[1];
        do
        {
            Pos[0] = p_stPosition->xX + (-AGO_gExtraParameter1[2] + (AGO_gExtraParameter1[2] - -AGO_gExtraParameter1[2]) * (float)rand() / 2147483648.0f);
            Pos[1] = p_stPosition->xY + (-AGO_gExtraParameter1[2] + (AGO_gExtraParameter1[2] - -AGO_gExtraParameter1[2]) * (float)rand() / 2147483648.0f);
            Pos[2] = p_stPosition->xZ + (-AGO_gExtraParameter1[2] + (AGO_gExtraParameter1[2] - -AGO_gExtraParameter1[2]) * (float)rand() / 2147483648.0f);
            fDist = AGO_MTH3D_xVectorGap((MTH3D_tdstVector_*)Pos, p_stPosition);
        } while (fDist > AGO_gExtraParameter1[2]);

        fDist = INT_fn_xDistancePointToLine((MTH3D_tdstVector_*)Pos, p_stPosition, p_stDirection, &fT, &stHit);
        fTime *= 1.0f / (1.0f + AGO_gExtraParameter2[1] * (fDist * fDist / (AGO_gExtraParameter1[2] * AGO_gExtraParameter1[2])));
        p = AGO_vCreatePart(0xb018, Pos, Direction, fTime, scale, scale, hVisualMaterial);
        if (p)
            p->a3_fAdditionnalVector[0] = AGO_gExtraParameter2[2];
    }
}

void CreateType13AGO(MTH3D_tdstVector_* p_stPosition, MTH3D_tdstVector_* p_stDirection, void* hVisualMaterial, float parameter)
{
    float* p1;
    float* p2;
    float fScaleX;
    float fScaleY;
    AGO_Part_* p;
    float Pos[3];
    float Direction[3];

    if (!AGO_bPrevAGOWasExtraParam)
    {
        AGO_gExtraParameter1[0] = 1.0f;
        AGO_gExtraParameter1[1] = p_stDirection->xZ;
    }

    p1 = (float*)&Pos; p1[0] = p_stPosition->xX; p1[1] = p_stPosition->xY; p1[2] = p_stPosition->xZ;
    p2 = Direction; p2[0] = p_stDirection->xX;
    p2[1] = p_stDirection->xY;
    p2[2] = 0.0f;

    fScaleX = p_stDirection->xZ;
    fScaleY = AGO_gExtraParameter1[1];

    p = AGO_vCreatePart(0x3000c703, Pos, Direction, parameter, 0.01f, 0.01f, hVisualMaterial);
    if (p)
    {
        p->a2_fScaleSpeed[0] = fScaleX;
        p->a2_fScaleSpeed[1] = fScaleY;
        p->fShadeSpeed = 255.0f / AGO_gExtraParameter1[0];
        p->Transparency = 255.0f + parameter * p->fShadeSpeed;
    }
}

void CreateType17AGO(MTH3D_tdstVector_* p_stPosition, MTH3D_tdstVector_* p_stDirection, void* hVisualMaterial, float parameter)
{
    float xNorm;
    unsigned int ulCpt;
    float fPosAlea;
    float fScale;
    AGO_Part_* p;
    float Pos[3];
    float Direction[3];
    MTH3D_tdstVector_ Direction2;

    if (!AGO_bPrevAGOWasExtraParam)
    {
        AGO_gExtraParameter1[0] = 1.0f;
        AGO_gExtraFloatParameter = 0.0f;
        AGO_gExtraParameter1[2] = 0.5f;
        AGO_gExtraParameter2[0] = 4.0f;
        AGO_gExtraParameter2[1] = 255.0f;
        AGO_gExtraParameter1[1] = 1.0f;
        AGO_gExtraParameter2[2] = 1.0f;
    }

    Direction[0] = 0.0f;
    Direction[1] = 0.0f;
    Direction[2] = 2.0f * AGO_gExtraFloatParameter;

    Direction2 = *p_stDirection;
    /* Retail squares the vector with mula.s/madda.s/madd.s and takes sqrt.s,
       none of which MWCC emits from C (x*x+y*y+z*z gives mul/mul/adda/madd). */
    {
        float x = Direction2.xX;
        float y = Direction2.xY;
        float z = Direction2.xZ;
        float xSqr;
        asm { mula.s x, x }
        asm { madda.s y, y }
        asm { madd.s xSqr, z, z }
        asm { sqrt.s xNorm, xSqr }
    }
    if (xNorm != 0.0f)
    {
        xNorm = 1.0f / xNorm;
        Direction2.xX = xNorm * Direction2.xX;
        Direction2.xY = xNorm * Direction2.xY;
        Direction2.xZ = xNorm * Direction2.xZ;
    }

    g_AGO_AnimTimeScale = AGO_gExtraParameter2[2];

    ulCpt = (unsigned int)parameter;
    while (ulCpt--)
    {
        fPosAlea = -AGO_gExtraParameter1[0] + (AGO_gExtraParameter1[0] - -AGO_gExtraParameter1[0]) * (float)rand() / 2147483648.0f;
        Pos[0] = p_stPosition->xX - fPosAlea * Direction2.xY;
        Pos[1] = p_stPosition->xY + fPosAlea * Direction2.xX;
        Pos[2] = p_stPosition->xZ;
        fScale = AGO_gExtraParameter1[1] + (-AGO_gExtraParameter1[2] + (AGO_gExtraParameter1[2] - -AGO_gExtraParameter1[2]) * (float)rand() / 2147483648.0f);
        p = AGO_vCreatePart(0xc703, Pos, Direction, 2.0f, fScale, fScale, hVisualMaterial);
        if (p)
        {
            p->a2_fScaleSpeed[0] = AGO_gExtraFloatParameter;
            p->a2_fScaleSpeed[1] = AGO_gExtraFloatParameter;
            p->fShadeSpeed = 255.0f / AGO_gExtraParameter2[0];
            p->Transparency = AGO_gExtraParameter2[1];
        }
    }
}

void CreateType18AGO(MTH3D_tdstVector_* p_stPosition, MTH3D_tdstVector_* p_stDirection, void* hVisualMaterial, float parameter)
{
    float angle;
    int Number;
    int i;
    float cos1;
    float sin1;
    float scale;
    float fRadius;
    AGO_Part_* p;
    float Pos[3];
    float Direction[3];

    if (!AGO_bPrevAGOWasExtraParam)
    {
        AGO_gExtraFloatParameter = 0.0f;
        AGO_gExtraParameter1[0] = 1.05f;
        AGO_gExtraParameter1[1] = 0.25f;
        AGO_gExtraParameter1[2] = 1.0f;
        AGO_gExtraParameter2[0] = 100.0f;
        AGO_gExtraParameter2[1] = 160.0f;
        AGO_gExtraParameter2[2] = 1.53f;
    }

    Number = (int)parameter;
    fRadius = p_stDirection->xX;

    for (i = 0; i < Number; i++)
    {
        angle = 6.2832f * (float)i / (float)Number;
        cos1 = PS2_dl_cosf(angle);
        sin1 = PS2_dl_sinf(angle);
        g_AGO_AnimTimeScale = AGO_gExtraParameter1[0] + (-AGO_gExtraParameter1[1] + (AGO_gExtraParameter1[1] - -AGO_gExtraParameter1[1]) * (float)rand() / 2147483648.0f);
        Pos[0] = p_stPosition->xX + fRadius * cos1;
        Pos[1] = p_stPosition->xY + fRadius * sin1;
        Pos[2] = p_stPosition->xZ;
        Direction[0] = AGO_gExtraParameter1[2] * (fRadius * cos1);
        Direction[1] = AGO_gExtraParameter1[2] * (fRadius * sin1);
        Direction[2] = AGO_gExtraParameter2[2];
        scale = p_stDirection->xY + (-p_stDirection->xZ + (p_stDirection->xZ - -p_stDirection->xZ) * (float)rand() / 2147483648.0f);
        p = AGO_vCreatePart(0xc703, Pos, Direction, parameter, scale, scale, hVisualMaterial);
        if (p)
        {
            p->a2_fScaleSpeed[0] = AGO_gExtraFloatParameter;
            p->a2_fScaleSpeed[1] = AGO_gExtraFloatParameter;
            p->Transparency = AGO_gExtraParameter2[1];
            p->fShadeSpeed = 255.0f / AGO_gExtraParameter2[0];
        }
    }
}

void CreateType22AGO(MTH3D_tdstVector_* p_stPosition, MTH3D_tdstVector_* p_stDirection, void* hVisualMaterial, float parameter)
{
    AGO_Part_* p;
    unsigned int ulCpt;
    float Pos[3];
    float Direction[3];

    if (!AGO_bPrevAGOWasExtraParam)
    {
        AGO_gExtraParameter1[0] = 6.0f;
        AGO_gExtraParameter1[1] = 1.0f;
        AGO_gExtraParameter1[2] = 0.2f;
        AGO_gExtraParameter2[0] = 100.0f;
        AGO_gExtraParameter2[1] = 255.0f;
    }

    ulCpt = (unsigned int)parameter;
    while (ulCpt--)
    {
        Direction[0] = -AGO_gExtraParameter1[0] + (AGO_gExtraParameter1[0] - -AGO_gExtraParameter1[0]) * (float)rand() / 2147483648.0f;
        Direction[1] = -AGO_gExtraParameter1[0] + (AGO_gExtraParameter1[0] - -AGO_gExtraParameter1[0]) * (float)rand() / 2147483648.0f;
        Direction[2] = AGO_gExtraParameter1[1] + (p_stDirection->xZ - AGO_gExtraParameter1[1]) * (float)rand() / 2147483648.0f;
        Pos[0] = p_stPosition->xX + (-AGO_gExtraParameter1[2] + (AGO_gExtraParameter1[2] - -AGO_gExtraParameter1[2]) * (float)rand() / 2147483648.0f);
        Pos[1] = p_stPosition->xY + (-AGO_gExtraParameter1[2] + (AGO_gExtraParameter1[2] - -AGO_gExtraParameter1[2]) * (float)rand() / 2147483648.0f);
        Pos[2] = p_stPosition->xZ;
        p = AGO_vCreatePart(0x0401c010, Pos, Direction, p_stDirection->xY, p_stDirection->xX, p_stDirection->xX, hVisualMaterial);
        if (p)
        {
            p->Transparency = AGO_gExtraParameter2[1];
            p->fShadeSpeed = 255.0f / AGO_gExtraParameter2[0];
        }
    }
}

void CreateType24AGO(MTH3D_tdstVector_* p_stPosition, MTH3D_tdstVector_* p_stDirection, void* hVisualMaterial, float parameter)
{
    unsigned int ulCpt;
    AGO_Part_* p;
    float fScale;
    float fTime;
    float Pos[3];
    float Direction[3];

    if (!AGO_bPrevAGOWasExtraParam)
    {
        AGO_gExtraParameter1[0] = 5.0f;
        AGO_gExtraParameter1[1] = 8.0f;
        AGO_gExtraParameter1[2] = 0.5f;
        AGO_gExtraFloatParameter = 1.0f;
        AGO_gExtraParameter2[0] = 0.5f;
        AGO_gExtraParameter2[1] = 0.5f;
        AGO_gExtraParameter2[2] = 0.5f;
    }

    g_AGO_AnimTimeScale = AGO_gExtraFloatParameter;

    ulCpt = (unsigned int)parameter;
    while (ulCpt--)
    {
        Direction[0] = p_stDirection->xX;
        Direction[1] = p_stDirection->xY;
        Direction[2] = p_stDirection->xZ;
        fTime = AGO_gExtraParameter1[0] + (-AGO_gExtraParameter1[1] + (AGO_gExtraParameter1[1] - -AGO_gExtraParameter1[1]) * (float)rand() / 2147483648.0f);
        fScale = AGO_gExtraParameter2[0];
        Pos[0] = p_stPosition->xX + (-AGO_gExtraParameter1[2] + (AGO_gExtraParameter1[2] - -AGO_gExtraParameter1[2]) * (float)rand() / 2147483648.0f);
        Pos[1] = p_stPosition->xY + (-AGO_gExtraParameter1[2] + (AGO_gExtraParameter1[2] - -AGO_gExtraParameter1[2]) * (float)rand() / 2147483648.0f);
        Pos[2] = p_stPosition->xZ + (-AGO_gExtraParameter1[2] + (AGO_gExtraParameter1[2] - -AGO_gExtraParameter1[2]) * (float)rand() / 2147483648.0f);
        p = AGO_vCreatePart(0xb718, Pos, Direction, fTime, fScale, fScale, hVisualMaterial);
        if (p)
        {
            p->a2_fScaleSpeed[0] = AGO_gExtraParameter2[2];
            p->a2_fScaleSpeed[1] = AGO_gExtraParameter2[2];
            p->a3_fAdditionnalVector[0] = AGO_gExtraParameter2[1];
        }
    }
}

void CreateType25AGO(MTH3D_tdstVector_* p_stPosition, MTH3D_tdstVector_* p_stDirection, void* hVisualMaterial, float parameter)
{
    float* p2;
    float* p1;
    unsigned int ulCpt;
    AGO_Part_* p;
    float scale;
    float Pos[3];
    float Direction[3];

    if (!AGO_bPrevAGOWasExtraParam)
    {
        AGO_gExtraParameter1[0] = 1.0f;
        AGO_gExtraMaterial = (int)hVisualMaterial;
        AGO_gExtraParameter2[0] = 2.0f;
        AGO_gExtraParameter2[1] = 255.0f;
        AGO_gExtraParameter2[2] = 0.5f;
        AGO_gExtraFloatParameter = 0.0f;
        AGO_gExtraParameter1[1] = 1.0f;
        AGO_gExtraParameter1[2] = 1.0f;
    }

    ulCpt = (unsigned int)parameter;
    while (ulCpt--)
    {
        p1 = (float*)&Pos; p1[0] = p_stPosition->xX; p1[1] = p_stPosition->xY; p1[2] = p_stPosition->xZ;
        Pos[2] += AGO_gExtraParameter1[1] * (-0.2f + (0.2f - -0.2f) * (float)rand() / 2147483648.0f);

        Direction[0] = AGO_gExtraParameter1[2] * (0.0f + (0.3f - 0.0f) * (float)rand() / 2147483648.0f);
        Direction[1] = AGO_gExtraParameter1[0] * (16.0f + (20.0f - 16.0f) * (float)rand() / 2147483648.0f);
        Direction[2] = p_stDirection->xY * (0.4f + (0.6f - 0.4f) * (float)rand() / 2147483648.0f);
        scale = p_stDirection->xX * (0.4f + (0.6f - 0.4f) * (float)rand() / 2147483648.0f);
        p = AGO_vCreatePart(0xc014, Pos, Direction, 0.5f, scale, p_stDirection->xZ, hVisualMaterial);
        if (p)
        {
            p->a2_fScaleSpeed[0] = AGO_gExtraParameter2[2];
            p->Transparency = AGO_gExtraParameter2[1];
            p->fShadeSpeed = 255.0f / AGO_gExtraParameter2[0];
            p->AdditionnalMaterial = AGO_gExtraMaterial;
            p->a3_fAdditionnalVector[0] = Direction[0];
            p->a3_fAdditionnalVector[1] = 40.0f + AGO_gExtraFloatParameter;
            if (p->a3_fAdditionnalVector[1] < 0.0f)
                p->a3_fAdditionnalVector[1] = 0.0f;
        }
    }
}

inline void AGO_vTransformHandVector(float* Position, float* Direction);
/* Retail's case 23 scheduling (inlined AGO_vTransformHandVector) and
   case 51 constant order come out only at optimization level 4. */
#pragma push
#pragma optimization_level 4

void AGO_vAddParticle(unsigned int PartType, MTH3D_tdstVector_* p_stPosition, MTH3D_tdstVector_* p_stDirection, void* hVisualMaterial, float parameter)
{
    /* Two unused stack vectors: MWCC drops them, but they set the
       tie-breaks that order case 51's constant loads as in retail. */
    float a3_fUnused1[3];
    float a3_fUnused2[3];
    float Pos[3];
    float Direction[3];
    int i;
    float scale;

    g_AGO_AnimTimeScale = 1.0f;
    g_AGO_AnimTimeLag = 0;

    if (!HasAGO2BeenInit)
    {
        HasAGO2BeenInit = 1;
        AGO2_vFirstInitAndRegisterAGO2Types();
    }

    if (PartType >= 10000)
    {
        if (AGO_bPrevAGOWasExtraParam)
        {
            /* The (unsigned int) step makes MWCC load AGO_gExtraMaterial first, as retail does. */
            AGO3_vAddPart(PartType - 10000, p_stPosition, p_stDirection, (GLI_tdstMaterial_*)hVisualMaterial, parameter, AGO_gExtraFloatParameter, (MTH3D_tdstVector_*)AGO_gExtraParameter1, (MTH3D_tdstVector_*)AGO_gExtraParameter2, (MTH3D_tdstVector_*)(unsigned int)AGO_gExtraMaterial);
            AGO_bPrevAGOWasExtraParam = 0;
        }
        else
        {
            AGO3_vAddPart(PartType - 10000, p_stPosition, p_stDirection, (GLI_tdstMaterial_*)hVisualMaterial, parameter, 0.0f, NULL, NULL, NULL);
        }
        return;
    }

    Copy_a3f_Array(Pos, p_stPosition);
    Copy_a3f_Array(Direction, p_stDirection);

    if (EngineIsFrozen() || fn_bIsEngineInPause())
    {
        if (PartType != 110 && PartType != 125 && PartType != 120 && PartType != 50 && PartType != 4600 && PartType != 4601)
            return;
    }

    switch (PartType)
    {
    case 1:
        parameter += 1.0f;
        AGO_vCreatePart(0x10000, Pos, NULL, 2.0f, parameter, parameter, hVisualMaterial);
        break;

    case 2:
        parameter += 1.0f;
        AGO_vCreatePart(0x10000, Pos, NULL, Direction[0], parameter, parameter, hVisualMaterial);
        break;

    case 3:
        CreateType3AGO(p_stPosition, p_stDirection, hVisualMaterial, parameter);
        break;

    case 4:
    {
        float a3_fSpeed[3];
        float a3_fPos[3];
        AGO_Part_* p;

        Copy_a3f_Array(a3_fPos, p_stPosition); a3_fSpeed[0] = 0.0f; a3_fSpeed[1] = 0.0f; a3_fSpeed[2] = 0.0f; g_AGO_AnimTimeScale = p_stDirection->xZ; p = AGO_vCreatePart(0x100705, a3_fPos, a3_fSpeed, parameter, p_stDirection->xX, p_stDirection->xX, hVisualMaterial);
        if (p) p->a2_fScaleSpeed[0] = p->a2_fScaleSpeed[1] = p_stDirection->xY;
        break;
    }

    case 5:
        CreateType5AGO(p_stPosition, p_stDirection, hVisualMaterial, parameter);
        break;

    case 6:
        CreateType6AGO(p_stPosition, p_stDirection, hVisualMaterial, parameter);
        break;

    case 7:
        g_AGO_PloufMaterial = (int)hVisualMaterial;
        g_ffFrameTime = AGO_G_fCurrentTime;
        if (g_fNextPlouf == 0.0f)
            g_fNextPlouf = AGO_G_fCurrentTime;
        if (g_fNextPlouf > AGO_G_fCurrentTime)
            return;
        g_fNextPlouf = 0.2f + AGO_G_fCurrentTime;
        if (Direction[0] > 300.0f)
            Direction[0] = 250.0f;
        if (g_DoSmallPlouf)
        {
            AGO_vCreatePart(0x10003100, Pos, Direction, Direction[0], Direction[2], Direction[2], hVisualMaterial);
        }
        else
        {
            AGO_vCreatePart(0x10003300, Pos, Direction, Direction[0], Direction[2], Direction[2], hVisualMaterial);
        }
        break;

    case 8:
        CreateType8AGO(p_stPosition, p_stDirection, hVisualMaterial, parameter);
        break;

    case 9:
    {
        scale = FLOAT_RANGED_RANDOM(0.5f, 0.8f);
        AGO_vCreatePart(0x4500, Pos, NULL, parameter, scale, scale, hVisualMaterial);
        for (i = 8; i; i--)
        {
            Direction[0] = FLOAT_RANGED_RANDOM(-2.0f, 2.0f);
            Direction[1] = FLOAT_RANGED_RANDOM(-2.0f, 2.0f);
            Direction[2] = FLOAT_RANGED_RANDOM(-0.2f, 6.0f);
            scale = FLOAT_RANGED_RANDOM(0.19f, 0.35f);
            AGO_vCreatePart(0x3001, Pos, Direction, parameter, scale, scale, hVisualMaterial);
        }
    }
    break;

    case 10:
    {
        /* LIMIT_AGO_TO_EVERY spelled out: retail adds the step to the
           AGO_G_fCurrentTime value it already holds, not a g_ffFrameTime reload. */
        static float NextBubble;

        g_ffFrameTime = AGO_G_fCurrentTime;
        if (g_AGO_MustReinitStaticVars || NextBubble == 0.0f) NextBubble = AGO_G_fCurrentTime;
        if (NextBubble > AGO_G_fCurrentTime) return;
        NextBubble = 0.1f + AGO_G_fCurrentTime;
        Direction[0] = 0.0f; Direction[1] = 0.0f; Direction[2] = 0.0f;
        scale = 0.4f;
        AGO_vCreatePart(0x1605, Pos, Direction, parameter, scale, scale, hVisualMaterial);
    }
    break;

    case 11:
    {
        float fRadius = p_stDirection->xX;
        float cos1, sin1;
        int Number = (int)p_stDirection->xY;
        for (i = 0; i < Number; i++)
        {
            float angle = 6.28f * (float)i / (float)Number;
            cos1 = PS2_dl_cosf(angle);
            sin1 = PS2_dl_sinf(angle);
            g_AGO_AnimTimeScale = FLOAT_RANGED_RANDOM(0.2f, 3.0f);
            Pos[0] = p_stPosition->xX + fRadius * cos1; Pos[1] = p_stPosition->xY + fRadius * sin1; Pos[2] = p_stPosition->xZ;
            Direction[0] = fRadius * cos1; Direction[1] = fRadius * sin1; Direction[2] = 1.53f;
            scale = FLOAT_RANGED_RANDOM(0.2f, 1.2f);
            AGO_vCreatePart(0x3303, Pos, Direction, parameter, scale, scale, hVisualMaterial);
        }
    }
    break;

    case 12:
        for (i = 8; i; i--)
        {
            Direction[0] = p_stDirection->xX * FLOAT_RANGED_RANDOM(-2.0f, 2.0f);
            Direction[1] = p_stDirection->xX * FLOAT_RANGED_RANDOM(-2.0f, 2.0f);
            Direction[2] = p_stDirection->xX * FLOAT_RANGED_RANDOM(-0.2f, 6.0f);
            AGO_vCreatePart(0xb001, Pos, Direction, p_stDirection->xX, parameter, parameter, hVisualMaterial);
        }
        break;

    case 13:
        CreateType13AGO(p_stPosition, p_stDirection, hVisualMaterial, parameter);
        break;

    case 14:
    {
        float a3_fSpeed[3];
        float a3_fPos[3];

        Copy_a3f_Array(a3_fPos, p_stPosition); a3_fSpeed[0] = p_stDirection->xX; a3_fSpeed[1] = p_stDirection->xY; a3_fSpeed[2] = 0.0f; AGO_vCreatePart(0x30200000, a3_fPos, a3_fSpeed, 1.0f, parameter, parameter, hVisualMaterial);
        break;
    }

    case 15:
        CreateType15AGO(p_stPosition, p_stDirection, hVisualMaterial, parameter);
        break;

    case 16:
        break;

    case 17:
        CreateType17AGO(p_stPosition, p_stDirection, hVisualMaterial, parameter);
        break;

    case 18:
        CreateType18AGO(p_stPosition, p_stDirection, hVisualMaterial, parameter);
        break;

    case 19:
    {
        float fNorm;
        fNorm = p_stDirection->xX * p_stDirection->xX + p_stDirection->xY * p_stDirection->xY + p_stDirection->xZ * p_stDirection->xZ;
        if (fNorm <= 0.001f) return;
        fNorm = 1.0f / AGO_MTH_xSqrt(fNorm);
        p_stDirection->xX *= fNorm; p_stDirection->xY *= fNorm; p_stDirection->xZ *= fNorm;
        Copy_a3f_Array(Direction, p_stDirection);
        scale = 0.5f;
        AGO_vCreatePart(0x20002100, Pos, Direction, parameter, scale, scale, hVisualMaterial);
    }
    break;

    case 20:
    {
        float fNorm;
        fNorm = p_stDirection->xX * p_stDirection->xX + p_stDirection->xY * p_stDirection->xY + p_stDirection->xZ * p_stDirection->xZ;
        if (fNorm <= 0.001f) return;
        fNorm = 1.0f / AGO_MTH_xSqrt(fNorm);
        p_stDirection->xX *= fNorm; p_stDirection->xY *= fNorm; p_stDirection->xZ *= fNorm;
        Copy_a3f_Array(Direction, p_stDirection);
        scale = 0.5f;
        AGO_vCreatePart(0x20005400, Pos, Direction, parameter, scale, scale, hVisualMaterial);
    }
    break;

    case 21:
    {
        CreateType21AGO(p_stPosition, p_stDirection, hVisualMaterial, parameter);
    }
    break;

    case 22:
        CreateType22AGO(p_stPosition, p_stDirection, hVisualMaterial, parameter);
        break;

    case 23:
    {
        AGO_vTransformHandVector(Pos, Direction);
        Copy_a3f_Array(Direction, p_stPosition);
        scale = FLOAT_RANGED_RANDOM(0.1f, 0.15f);
        for (i = 0; i < 3; i++) Pos[i] = Direction[i] + FLOAT_RANGED_RANDOM(-1.0f, 1.0f);
        AGO_vCreatePart(0xe, Pos, Direction, parameter, scale, scale, hVisualMaterial);
        break;
    }
    break;

    case 24:
        CreateType24AGO(p_stPosition, p_stDirection, hVisualMaterial, parameter);
        break;

    case 25:
        CreateType25AGO(p_stPosition, p_stDirection, hVisualMaterial, parameter);
        break;

    case 26:
    {
        LIMIT_AGO_TO_EVERY(FLOAT_RANGED_RANDOM(0.0f, 0.5f));
        if (Pos[2] > parameter) return;
        scale = FLOAT_RANGED_RANDOM(0.02f, 0.1f);
        Direction[0] = FLOAT_RANGED_RANDOM(-1.0f, 1.0f);
        Direction[1] = FLOAT_RANGED_RANDOM(-1.0f, 1.0f);
        Direction[2] = FLOAT_RANGED_RANDOM(1.0f, 4.0f);
        AGO_vCreatePart(0x40807, Pos, Direction, parameter, scale, scale, hVisualMaterial);
        Pos[1] += 0.2f; Pos[2] += 0.2f;
        if (Pos[2] < parameter)
            AGO_vCreatePart(0x40807, Pos, Direction, parameter, scale, scale, hVisualMaterial);
        Pos[1] -= 0.5f; Pos[2] += 0.1f;
        if (Pos[2] < parameter)
            AGO_vCreatePart(0x40807, Pos, Direction, parameter, scale, scale, hVisualMaterial);
    }
    break;

    case 27:
    {
        LIMIT_AGO_TO_EVERY(FLOAT_RANGED_RANDOM(0.0f, 0.5f));
        if (parameter > 7.0f) parameter = 7.0f;
        scale = FLOAT_RANGED_RANDOM(0.02f, 0.1f);
        Direction[0] = FLOAT_RANGED_RANDOM(-1.0f, 1.0f);
        Direction[1] = FLOAT_RANGED_RANDOM(-1.0f, 1.0f);
        Direction[2] = FLOAT_RANGED_RANDOM(2.0f, 4.0f);
        AGO_vCreatePart(0x10807, Pos, Direction, parameter, scale, scale, hVisualMaterial);
        Pos[1] += 0.2f; Pos[2] += 0.2f;
        AGO_vCreatePart(0x10807, Pos, Direction, parameter, scale, scale, hVisualMaterial);
        Pos[1] -= 0.5f; Pos[2] += 0.1f;
        AGO_vCreatePart(0x10807, Pos, Direction, parameter, scale, scale, hVisualMaterial);
    }
    break;

    case 28:
    {
        CreateType28AGO(p_stPosition, p_stDirection, hVisualMaterial, parameter);
    }
    break;

    case 29:
    {
        for (i = 0; i < 3; i++)
        {
            Pos[i] = ((float*)p_stPosition)[i] + 8.0f * ((float*)p_stDirection)[i] + FLOAT_RANGED_RANDOM(-4.0f, 4.0f);
            Direction[i] = FLOAT_RANGED_RANDOM(-0.5f, 0.5f);
        }
        scale = FLOAT_RANGED_RANDOM(0.12f, 0.19f);
        AGO_vCreatePart(0x87007, Pos, Direction, 0.5f, scale, scale, hVisualMaterial);
    }
    break;

    case 30:
    {
        scale = FLOAT_RANGED_RANDOM(0.5f, 0.8f);
        AGO_vCreatePart(0x4500, Pos, NULL, parameter, scale, scale, hVisualMaterial);
        for (i = parameter; i; i--)
        {
            Direction[0] = FLOAT_RANGED_RANDOM(-2.0f, 2.0f);
            Direction[1] = FLOAT_RANGED_RANDOM(-2.0f, 2.0f);
            Direction[2] = FLOAT_RANGED_RANDOM(-0.2f, 3.0f);
            scale = FLOAT_RANGED_RANDOM(0.1f, 0.15f);
            AGO_vCreatePart(0x3001, Pos, Direction, parameter, scale, scale, hVisualMaterial);
        }
    }
    break;

    case 31:
    {
        static float NextBubble;

        g_ffFrameTime = AGO_G_fCurrentTime;
        if (g_AGO_MustReinitStaticVars || NextBubble == 0.0f) NextBubble = AGO_G_fCurrentTime;
        if (NextBubble > AGO_G_fCurrentTime) return;
        NextBubble = 0.5f + AGO_G_fCurrentTime;
        Direction[0] = FLOAT_RANGED_RANDOM(-2.0f, 2.0f);
        Direction[1] = FLOAT_RANGED_RANDOM(-2.0f, 2.0f);
        Direction[2] = FLOAT_RANGED_RANDOM(0.0f, 6.0f);
        scale = FLOAT_RANGED_RANDOM(0.35f, 0.65f);
        AGO_vCreatePart(0x1008, Pos, Direction, parameter, scale, scale, hVisualMaterial);
    }
    break;

    case 32:
        if (Direction[0] > 300.0f)
            Direction[0] = 250.0f;
        AGO_vCreatePart(0x10006200, Pos, Direction, Direction[0], Direction[2], Direction[2], hVisualMaterial);
        break;

    case 33:
    {
        scale = FLOAT_RANGED_RANDOM(-parameter, parameter);
        Pos[0] -= scale * p_stDirection->xY;
        Pos[1] += scale * p_stDirection->xX;
        AGO_vCreatePart(0x3000, Pos, NULL, 2.0f, 2.0f, 2.0f, hVisualMaterial);
    }
    break;

    case 35:
    {
        CreateType35AGO(p_stPosition, p_stDirection, hVisualMaterial, parameter);
    }
    break;

    case 39:
    {
        scale = p_stDirection->xY * 0.5f;
        AGO_vCreatePart(0x8001100, Pos, NULL, 0.01f, scale, scale, hVisualMaterial);
    }
    break;

    case 42:
    {
        g_AGO_AnimTimeScale = FLOAT_RANGED_RANDOM(0.7f, 1.8f);
        scale = FLOAT_RANGED_RANDOM(0.2f, 0.8f);
        Pos[0] += FLOAT_RANGED_RANDOM(-1.0f, 1.0f);
        Pos[1] += FLOAT_RANGED_RANDOM(-1.0f, 1.0f);
        Direction[0] = FLOAT_RANGED_RANDOM(-0.2f, 0.2f);
        Direction[1] = FLOAT_RANGED_RANDOM(-0.2f, 0.2f);
        Direction[2] = FLOAT_RANGED_RANDOM(1.0f, 2.0f);
        AGO_vCreatePart(0x103, Pos, Direction, 0.01f, scale, scale, hVisualMaterial);
    }
    break;

    case 45:
    {
        for (i = 9; i; i--)
        {
            Direction[0] = FLOAT_RANGED_RANDOM(-2.0f * parameter, 2.0f * parameter);
            Direction[1] = FLOAT_RANGED_RANDOM(-2.0f * parameter, 2.0f * parameter);
            Direction[2] = FLOAT_RANGED_RANDOM(-0.2f * parameter, 6.0f * parameter);
            scale = FLOAT_RANGED_RANDOM(0.8f * parameter, 0.16f * parameter);
            AGO_vCreatePart(0x2501, Pos, Direction, parameter, scale, scale, hVisualMaterial);
        }
    }
    break;

    case 46:
    {
        g_AGO_AnimTimeScale = 0.7f;
        AGO_vCreatePart(0x100, Pos, NULL, 0.01f, 0.5f * parameter, 0.5f * parameter, hVisualMaterial);
        Pos[0] += FLOAT_RANGED_RANDOM(-2.0f * parameter, 2.0f * parameter);
        Pos[1] += FLOAT_RANGED_RANDOM(-2.0f * parameter, 2.0f * parameter);
        g_AGO_AnimTimeScale = 1.25f;
        AGO_vCreatePart(0x100, Pos, NULL, 0.01f, 0.5f * parameter, 0.5f * parameter, hVisualMaterial);
    }
    break;

    case 47:
    {
        AGO_vCreatePart(0x6400, Pos, NULL, 0.01f, parameter, parameter, hVisualMaterial);
    }
    break;

    case 48:
    {
        if (parameter >= 9.0f)
        {
            AGO_vCreatePart(0x10002400, Pos, NULL, 0.1f, parameter * 0.7f, parameter * 0.7f, hVisualMaterial);
        }
        else
        {
            AGO_vCreatePart(0x10003400, Pos, NULL, 0.1f, 0.05f * parameter, 0.05f * parameter, hVisualMaterial);
        }
    }
    break;

    case 49:
    {
        AGO_Part_* p;
        p = AGO_vCreatePart(0x5a00, Pos, NULL, 255.0f, 0.7f * parameter, 0.7f * parameter, hVisualMaterial);
        if (p) p->Transparency = 300.0f;
    }
    break;

    case 50:
    {
        Copy_a3f_Array(AGO_gExtraParameter1, Pos);
        Copy_a3f_Array(AGO_gExtraParameter2, Direction);
        AGO_gExtraFloatParameter = parameter;

        AGO_gExtraMaterial = (int)hVisualMaterial;

        AGO_bPrevAGOWasExtraParam = 1;
    }
    break;

    case 51:
    {
        AGO_Part_* p;
        p = AGO_vCreatePart(0x50005000, Pos, NULL, 0.1f, 1.0f, 1.0f, hVisualMaterial);
        if (p) for (i = 0; i < 3; i++) p->a3_fInitialPosition[i] = Direction[i];
    }
    break;

    case 52:
    {
        CreateType52AGO(p_stPosition, p_stDirection, hVisualMaterial, parameter);
    }
    break;

    case 55:
    {
        int j;
        scale = Direction[0];
        i = ((int)Direction[1]) + 1;
        for (; i; i--)
        {
            for (j = 0; j < 3; j++) Direction[j] = FLOAT_RANGED_RANDOM(-parameter, parameter);
            AGO_vCreatePart(0x3003, Pos, Direction, 1.0f, scale, scale, hVisualMaterial);
        }
    }
    break;

    case 60:
    {
        CreateType60AGO(p_stPosition, p_stDirection, hVisualMaterial, parameter);
    }
    break;

    case 62:
    {
        CreateType62AGO(p_stPosition, p_stDirection, hVisualMaterial, parameter);
    }
    break;

    case 65:
    {
        CreateType65AGO(p_stPosition, p_stDirection, hVisualMaterial, parameter);
    }
    break;

    case 67:
    {
        CreateType67AGO(p_stPosition, p_stDirection, hVisualMaterial, parameter);
    }
    break;

    default:
        AGO_vAddParticleContd(PartType, p_stPosition, p_stDirection, hVisualMaterial, parameter);
        break;
    }

    if (PartType != 50)
        AGO_bPrevAGOWasExtraParam = 0;
}
#pragma pop

extern unsigned char GAM_MultiVP_fn_ucGetNumberOfPlayers(void);
extern void GLI_fn_vDoCompleteFadeOut(int lNbFrames);
extern void GLI_vDoCompleteFade(int bFadeOut, float* pRGBColor, float fTimeInSeconds);
extern void AGO2_vClearParticlesOfThatTypeWithChannel(unsigned int PartType, unsigned int Channel);
extern void AGO2_vClearParticlesOfThatType(unsigned int PartType);
extern AGO2_Part_* AGO2_bIsTypeAlreadyExists(unsigned int PartType);
extern AGO2_Part_* AGO2_vCreatePart(unsigned int ulParticleType, AGO_V4D_* Position, AGO_V4D_* Direction, AGO_V4D_* Vector1, AGO_V4D_* Vector2, AGO_V4D_* Vector3, AGO_V4D_* Vector4, void* pMaterial1, void* pMaterial2, float xParam1, float xParam2, float xParam3, float xParam4, HIE_tdstSuperObject_* pLaunchingCharacter, unsigned int ParticleNumber);
extern void AGO2_vTestWall(void* hVisualMaterial);
extern void TestAddAGOLight(void* pUnused, MTH3D_tdstVector_* pPosition, float* Color, float fardist);
extern void GLIPS2_vSetDepthBlurMode(float Near, float Far, float Intensity);
extern void GLIPS2_vSetMirrorBlur(int Val);
extern void GLIPS2_vSetWaterDeformation(int Val);
extern void GLIPS2_vCreateWaterEffect(unsigned int Type, float X1, float Y1, float X2, float Y2, float Z);
extern void GLI_CreateBigRain(void);
extern void ActivateOldMovieEffect(void);
extern void ReinitOldMovieEffect(void);
extern void GLI_vAddLifeBars(float PosRightX, float PosBottomY, float CirclePerCent, float CurrentLife, float MaxLife, float CenterIcon, GLI_tdstMaterial_* pMat, float fAlpha);
extern void GLI_vAddBigBossLifeBars(float PosRightX, float PosBottomY, float CurrentLife, float MaxLife, float CenterIcon, GLI_tdstMaterial_* pMat, float fAlpha);
extern void WaterFx_Perturb(float* Position, float Strength);
extern void WaterFx_SetPerturbationMode(float* Position, int PerturbationMode, float Strength);
extern void WaterFx_SetPosition(float* PositionInWater, float* NewPosition);
extern void GLIPS2_vReinitAfterEffects(void);
extern void GLIPS2_vSetAE_DepthBlur(unsigned int bOnOff, float fNear, float fFar, float fAlpha);
extern void GLIPS2_vSetAE_Glow(unsigned int bOnOff, float fR, float fG, float fB, float fBrightness);
extern void GLIPS2_vSetAE_ZoomBlur(unsigned int bOnOff, float fIntensity);
extern void GLIPS2_vSetAE_ColorCorrection(unsigned int bOnOff, float fPreContrast, float fR, float fG, float fB);
extern void GLIPS2_vSetAE_WaterFX(unsigned int bOnOff);
extern void GLIPS2_vSetAE_MotionBlur(unsigned int bOnOff, float fIntensity);
extern void GLIPS2_vSetMirrorAE_NoFx(void);
extern void GLIPS2_vSetMirrorAE_ColorCorrection(unsigned int bOnOff, float fPreContrast, float fR, float fG, float fB);
extern void GLIPS2_vSetMirrorAE_WaterFx(unsigned int bOnOff, float fSpeed, float fAmp);
extern void GLIPS2_vSetMirrorAE_Blur(unsigned int bOnOff, float fVal);
extern void GLIPS2_vSetAE_AutoGlow(unsigned int bOnOff, float fR, float fG, float fB, float fBrightness, float fDirection);
extern void GLIPS2_vAE_PushPop(unsigned int param);
extern void GLIPS2_vSetAE_CartoonEmboss(unsigned int bOnOff, float Blend);


inline int AGO_CompareVector(float* v1, float* v2)
{
    int i;

    for (i = 0; i < 3; i++)
    {
        if (v1[i] != v2[i]) return 0;
    }
    return 1;
}

inline void AGO_vTransformHandVector(float* Position, float* Direction)
{
    float other[3];

    Position[0] += Direction[0] * 0.13f;
    Position[1] += Direction[1] * 0.13f;
    Position[2] += Direction[2] * 0.1f + 0.2f;

    other[0] = Direction[1];
    other[1] = -Direction[0];
    other[2] = 0.0f;
    Position[0] += 0.3f * other[0];
    Position[1] += 0.3f * other[1];
}

inline void AddGauge(float* V1, float* V2, float Num, void* EmptyMat, void* FullMat)
{
    int i = (int)Num;

    g_TheGauges[i].Coords[0] = V1[0];
    g_TheGauges[i].Coords[1] = V1[1];
    g_TheGauges[i].Coords[2] = V2[0];
    g_TheGauges[i].Coords[3] = V2[1];
    g_TheGauges[i].EmptyMaterial = (int)EmptyMat;
    g_TheGauges[i].FullMaterial = (int)FullMat;
    g_TheGauges[i].Position = V1[2];
    g_TheGauges[i].Transparency = (int)V2[2];
    g_TheGauges[i].DestinationViewport = 0xFF;
}

inline void CreateType158AGO(MTH3D_tdstVector_* p_stPosition, MTH3D_tdstVector_* p_stDirection, void* hVisualMaterial, float parameter)
{
    float Pos[3];
    float Direction[3], scale;
    int i, j;
    float offset2;

    for (i = 8; i; i--)
    {
        g_AGO_AnimTimeScale = FLOAT_RANGED_RANDOM(0.2f, 3.0f);
        offset2 = FLOAT_RANGED_RANDOM(4.0f, 6.5f);
        scale = parameter;

        for (j = 0; j < 3; j++)
        {
            ((float*)(int)Direction)[j] = ((float*)p_stDirection)[j] * offset2 + ((float*)p_stDirection)[j] * FLOAT_RANGED_RANDOM(-1.5f, 1.5f);
            ((float*)(int)Pos)[j] = ((float*)p_stPosition)[j] + FLOAT_RANGED_RANDOM(0.0f, 0.3f) * ((float*)p_stDirection)[j];
        }

        AGO_vCreatePart(0x2103, Pos, Direction, offset2, scale, scale, hVisualMaterial);
    }
}

inline AGO_Part_* AGO_vCreatePartFromVectors(unsigned int parm_ulType, MTH3D_tdstVector_* p_stPosition, MTH3D_tdstVector_* p_stDirection, float TimeLimit, float fScaleX, float fScaleY, void* pVisualMaterial)
{
    float a3_fPosition[3];
    float a3_fDirection[3];

    a3_fDirection[0] = p_stDirection->xX;
    a3_fPosition[0] = p_stPosition->xX;
    a3_fDirection[1] = p_stDirection->xY;
    a3_fPosition[1] = p_stPosition->xY;
    a3_fDirection[2] = p_stDirection->xZ;
    a3_fPosition[2] = p_stPosition->xZ;
    return AGO_vCreatePart(parm_ulType, a3_fPosition, a3_fDirection, TimeLimit, fScaleX, fScaleY, pVisualMaterial);
}

inline void LUM_vInit(void)
{
    LUM_g_fSquaredDistance = 4.0f;
    LUM_g_NumberOfActiveLums = 0;
    LUM_g_NumberOfLums = 0;
    LUM_g_pMaterial = 0;
}

inline void LUM_vAddLum(float* pPosition, float fDistance, void* hVisualMaterial)
{
    if (LUM_g_NumberOfLums < 150)
    {
        LUM_g_LumPositions[LUM_g_NumberOfLums][0] = pPosition[0];
        LUM_g_LumPositions[LUM_g_NumberOfLums][1] = pPosition[1];
        LUM_g_LumPositions[LUM_g_NumberOfLums][2] = pPosition[2];
        LUM_g_LumPositions[LUM_g_NumberOfLums][3] = 1.0f;
        LUM_g_LumActivity[LUM_g_NumberOfLums] = 1;
        LUM_g_fSquaredDistance = fDistance * fDistance;
        LUM_g_pMaterial = (int)hVisualMaterial;
        LUM_g_NumberOfLums++;
        LUM_g_NumberOfActiveLums++;
    }
}

#pragma push
#pragma optimization_level 4
void AGO_vAddParticleContd(unsigned int PartType, MTH3D_tdstVector_* p_stPosition, MTH3D_tdstVector_* p_stDirection, void* hVisualMaterial, float parameter)
{
    float Pos[3];
    float Direction[3];
    int i;
    float scale;
    float* p1;
    float* p2;

    g_AGO_AnimTimeScale = 1.0f;

    p1 = (float*)&Pos; p1[0] = p_stPosition->xX; p1[1] = p_stPosition->xY; p1[2] = p_stPosition->xZ;
    p2 = (float*)&Direction; p2[0] = p_stDirection->xX; p2[1] = p_stDirection->xY; p2[2] = p_stDirection->xZ;

    switch (PartType)
    {
    case 68:
        switch (GAM_MultiVP_fn_ucGetNumberOfPlayers())
        {
        case 1:
            i = 6;
            break;
        case 2:
            i = 3;
            break;
        default:
            i = 1;
            break;
        }

        for (; i; i--)
        {
            Direction[0] = FLOAT_RANGED_RANDOM(-1.0f, 1.0f);
            Direction[1] = FLOAT_RANGED_RANDOM(-1.0f, 1.0f);
            Direction[2] = FLOAT_RANGED_RANDOM(-0.2f, 4.0f);
            scale = FLOAT_RANGED_RANDOM(0.05f, 0.12f);
            AGO_vCreatePart(0x3005, Pos, Direction, parameter, scale, scale, hVisualMaterial);
        }
        break;

    case 69:
    {
        AGO_Part_* p;
        int j;

        AGO_vTransformHandVector(Pos, Direction);

        for (j = 0; j < 3; j++)
        {
            for (i = 0; i < 3; i++) ((float*)(int)Direction)[i] = ((float*)(int)Pos)[i] + FLOAT_RANGED_RANDOM(-1.5f, 1.5f);
            p = AGO_vCreatePart(0x50006000, Pos, NULL, 0.1f, 5.0f, 5.0f, hVisualMaterial);
            if (p) for (i = 0; i < 3; i++) p->a3_fInitialPosition[i] = Direction[i];
        }
    }
    break;

    case 71:
    {
        AGO_Part_* p;

        AGO_vTransformHandVector(Pos, Direction);
        scale = FLOAT_RANGED_RANDOM(0.3f * parameter, 0.3f * parameter);
        p = AGO_vCreatePart(0x6000, Pos, NULL, 0.1f, scale, scale, hVisualMaterial);
        if (p) p->Transparency = 500.0f;
    }
    break;

    case 72:
        CreateType72AGO(p_stPosition, p_stDirection, hVisualMaterial, parameter);
        break;

    case 83:
        CreateType83AGO(p_stPosition, p_stDirection, hVisualMaterial, parameter);
        break;

    case 99:
        scale = FLOAT_RANGED_RANDOM(0.5f, 0.8f);
        AGO_vCreatePart(0x4500, Pos, NULL, parameter, scale, scale, hVisualMaterial);

        for (i = (int)(4 + 4 * parameter); i; i--)
        {
            Direction[0] = FLOAT_RANGED_RANDOM(-2.0f, 2.0f);
            Direction[1] = FLOAT_RANGED_RANDOM(-2.0f, 2.0f);
            Direction[2] = FLOAT_RANGED_RANDOM(-0.2f, 6.0f);
            scale = FLOAT_RANGED_RANDOM(0.19f, 0.35f);
            AGO_vCreatePart(0x3001, Pos, Direction, parameter, scale, scale, hVisualMaterial);
        }
        break;

    case 100:
    case 101:
        break;

    case 102:
        break;

    case 103:
        break;

    case 104:
        CreateType104AGO(p_stPosition, p_stDirection, hVisualMaterial);
        break;

    case 105:
    {
        int j;
        scale = Direction[0];
        i = ((int)Direction[1]) + 1;
        for (; i; i--)
        {
            for (j = 0; j < 3; j++) ((float*)(int)Direction)[j] = FLOAT_RANGED_RANDOM(-parameter, parameter);
            AGO_vCreatePart(0x3E10, Pos, Direction, 1.0f, scale, scale, hVisualMaterial);
        }
    }
    break;

    case 110:
    {
        AGO_Part_* p;
        p = AGO_vCreatePart(0x11, Pos, Direction, parameter, 1.0f, 1.0f, hVisualMaterial);
        if (p) p->Transparency = parameter;
    }
    break;

    case 120:
        AddGauge(Pos, Direction, parameter, (void*)AGO_gExtraMaterial, hVisualMaterial);
        break;

    case 125:
        if (AGO_bPrevAGOWasExtraParam)
        {
            AddIconeWithUVs(Pos, Direction, parameter, hVisualMaterial, AGO_gExtraParameter1, AGO_gExtraParameter2);
        }
        else
        {
            AddIcone(Pos, Direction, parameter, hVisualMaterial);
        }
        break;

    case 132:
    {
        static float XAngle;
        static float YAngle;
        static float ZAngle;
        float Norm;

        scale = FLOAT_RANGED_RANDOM(0.6f * parameter, 0.8f * parameter);

        Direction[0] = 0.5773502691896f * PS2_dl_cosf(XAngle) - 0.5773502691896f * PS2_dl_sinf(YAngle);
        Direction[1] = 0.5773502691896f * PS2_dl_sinf(XAngle) + 0.5773502691896f * PS2_dl_cosf(YAngle) + 0.5773502691896f * PS2_dl_cosf(ZAngle) - 0.5773502691896f * PS2_dl_sinf(XAngle);
        Direction[2] = 0.5773502691896f * PS2_dl_cosf(XAngle) - 0.5773502691896f * PS2_dl_cosf(YAngle) + 0.5773502691896f * PS2_dl_sinf(ZAngle) - 0.5773502691896f * PS2_dl_cosf(YAngle);

        XAngle += g_fTimeDifference * 1.0f;
        YAngle += g_fTimeDifference * 6.9f;
        ZAngle += g_fTimeDifference * 3.1564f;

        Norm = Direction[0] * Direction[0] + Direction[1] * Direction[1] + Direction[2] * Direction[2];
        Norm = 1.0f / AGO_MTH_xSqrt(Norm);

        Direction[0] *= Norm;
        Direction[1] *= Norm;
        Direction[2] *= Norm;

        AGO_vCreatePart(0x20004000, Pos, Direction, 0.1f, scale, scale, hVisualMaterial);

        Pos[0] += p_stDirection->xX;
        Pos[1] += p_stDirection->xY;
        Pos[2] += p_stDirection->xZ;
        Norm = Direction[0];
        Direction[0] = Direction[2];
        Direction[2] = Norm;

        AGO_vCreatePart(0x20004000, Pos, Direction, 0.1f, scale, scale, hVisualMaterial);
    }
    break;

    case 151:
    {
        AGO_Part_* p;
        scale = FLOAT_RANGED_RANDOM(0.1f, 0.5f);
        p = AGO_vCreatePart(0x1A003, Pos, Direction, parameter, scale, scale, hVisualMaterial);
        if (p) p->Transparency = 0.01f;
    }
    break;

    case 155:
    {
        int j;
        scale = Direction[0];
        i = ((int)Direction[1]) + 1;
        for (; i; i--)
        {
            for (j = 0; j < 3; j++) ((float*)(int)Direction)[j] = FLOAT_RANGED_RANDOM(-parameter, parameter);
            AGO_vCreatePart(0x5003, Pos, Direction, 1.0f, scale, scale, hVisualMaterial);
        }
    }
    break;

    case 156:
        parameter += 1.0f;
        g_AGO_AnimTimeScale = 0.3333333f;
        AGO_vCreatePart(0x10000, Pos, NULL, 2.0f, parameter, parameter, hVisualMaterial);
        break;

    case 157:
        AGO_vCreatePart(0x10006000, Pos, NULL, 2.0f, parameter, parameter, hVisualMaterial);
        break;

    case 158:
        CreateType158AGO(p_stPosition, p_stDirection, hVisualMaterial, parameter);
        break;

    case 163:
    {
        AGO_Part_* p;
        unsigned int i;

        for (i = 0; i < g_ulNumberOfAgos; i++)
        {
            p = &(g_AGO[i]);
            if (p->ulType == 0x60000000)
            {
                if ((AGO_CompareVector(p->a3_fInitialPosition, (float*)(int)Pos)) &&
                    (AGO_CompareVector(p->a3_fPosition, (float*)(int)Direction))) return;
                if ((AGO_CompareVector(p->a3_fInitialPosition, (float*)(unsigned int)Direction)) &&
                    (AGO_CompareVector(p->a3_fPosition, (float*)(unsigned int)Pos))) return;
            }
        }

        p = &(g_AGO[g_ulNumberOfAgos]);
        AGO_vCreatePart(0x60000000, Pos, NULL, 0.1f, 1.0f, 1.0f, hVisualMaterial);

        for (i = 0; i < 3; i++)
            p->a3_fInitialPosition[i] = Direction[i];

        g_bUsingMapMondeAGOs = 1;
    }
    break;

    case 167:
        if (parameter <= 0.01f) g_DoSmallPlouf = 0;
        else g_DoSmallPlouf = 1;
        break;

    case 170:
        break;

    case 171:
        break;

    case 175:
    {
        int j;
        float fNorm1 = 0.0f;
        MTH3D_tdstVector_ V1, V2;
        float V3[3], V4[3];

        if (parameter == 0.0f) return;

        parameter *= 0.5f;

        for (i = 0; i < 3; i++)
        {
            V4[i] = Direction[i];
            Direction[i] -= Pos[i];
            fNorm1 += Direction[i] * Direction[i];
        }
        if (fNorm1 != 0.0f)
        {
            fNorm1 = 1.0f / AGO_MTH_xSqrt(fNorm1);
            for (i = 0; i < 3; i++) Direction[i] *= fNorm1;

            AGO_Define_OrthogonalVectors((MTH3D_tdstVector_*)Direction, &V1, &V2);

            for (j = 0; j < 12; j++)
            {
                fNorm1 = 0.0f;
                for (i = 0; i < 3; i++)
                {
                    ((float*)(int)V3)[i] = ((float*)(int)&V1)[i] * FLOAT_RANGED_RANDOM(-8.0f, 8.0f) + ((float*)(int)&V2)[i] * FLOAT_RANGED_RANDOM(-8.0f, 8.0f);
                    fNorm1 += ((float*)(int)V3)[i] * ((float*)(int)V3)[i];
                }

                if (fNorm1 != 0.0f)
                {
                    fNorm1 = parameter * (1.0f / AGO_MTH_xSqrt(fNorm1));
                    for (i = 0; i < 3; i++) V3[i] = V4[i] + fNorm1 * V3[i];
                }

                scale = FLOAT_RANGED_RANDOM(0.05f, 0.3f);
                AGO_vCreatePart(0x12, V3, Pos, 2.0f, scale, scale, hVisualMaterial);
            }
        }
    }
    break;

    case 176:
    {
        float Pos2[3];
        float sx;

        sx = 10.0f * g_ffFrameTime;
        scale = parameter;
        g_AGO_AnimTimeScale = 0.5f;
        parameter *= 2.0f;
        Pos2[0] = Pos[0];
        Pos2[1] = Pos[1];
        Pos2[2] = Pos[2] + 2.125f;
        AGO_vCreatePart(0x6000, Pos2, NULL, 1.0f, 0.25f * parameter, 0.25f * parameter, hVisualMaterial);

        parameter = scale * FLOAT_RANGED_RANDOM(0.5f, 2.0f);
        Pos2[0] = Pos[0];
        Pos2[1] = 1.0f + Pos[1];
        Pos2[2] = Pos[2] + 1.0f + PS2_dl_sinf(45.654655f + 1.1654f * sx);
        AGO_vCreatePart(0x6000, Pos2, NULL, 1.0f, 0.25f * parameter, 0.25f * parameter, hVisualMaterial);

        parameter = scale * FLOAT_RANGED_RANDOM(0.5f, 2.0f);
        Pos2[0] = Pos[0] + PS2_dl_sinf(3.01321f + 2.0f * sx);
        Pos2[1] = Pos[1] + PS2_dl_cosf(3.01321f + 2.0f * sx);
        Pos2[2] = 2.564f + Pos[2] + PS2_dl_sinf(2.0f * sx) * PS2_dl_cosf(2.0f * sx);
        AGO_vCreatePart(0x6000, Pos2, NULL, 1.0f, 0.25f * parameter, 0.25f * parameter, hVisualMaterial);

        parameter = scale * FLOAT_RANGED_RANDOM(0.5f, 2.0f);
        Pos2[0] = Pos[0] - PS2_dl_cosf(10.0f + sx);
        Pos2[1] = Pos[1] + PS2_dl_sinf(10.0f + sx);
        Pos2[2] = 2.5f + Pos[2] + PS2_dl_sinf(1.1231f * sx);
        AGO_vCreatePart(0x6000, Pos2, NULL, 1.0f, 0.25f * parameter, 0.25f * parameter, hVisualMaterial);

        parameter = scale * FLOAT_RANGED_RANDOM(0.5f, 2.0f);
        Pos2[0] = Pos[0] + PS2_dl_sinf(0.1546f * sx);
        Pos2[1] = Pos[1] + PS2_dl_cosf(0.1546f * sx);
        Pos2[2] = 2.0f + Pos[2] + PS2_dl_cosf(1.65446f * sx);
        AGO_vCreatePart(0x6000, Pos2, NULL, 1.0f, 0.25f * parameter, 0.25f * parameter, hVisualMaterial);
    }
    break;

    case 177:
    {
        int j;
        Pos[2] += 2.125f;
        for (j = 0; j < 1; j++)
        {
            Direction[0] = FLOAT_RANGED_RANDOM(-1.0f, 1.0f);
            Direction[1] = FLOAT_RANGED_RANDOM(-1.0f, 1.0f);
            Direction[2] = FLOAT_RANGED_RANDOM(1.0f, 4.0f);
            AGO_vCreatePart(0x4005, Pos, Direction, 1.0f, 0.1f, 0.1f, hVisualMaterial);
        }
    }
    break;

    case 178:
    {
        float Direction[4];
        Pos[2] += 2.12f;
        Direction[0] = FLOAT_RANGED_RANDOM(-2.0f, 2.0f);
        Direction[1] = FLOAT_RANGED_RANDOM(-2.0f, 2.0f);
        Direction[2] = FLOAT_RANGED_RANDOM(-2.0f, 2.0f);
        parameter *= 3.0f;
        AGO_vCreatePart(0x20006000, Pos, Direction, 1.0f, parameter, parameter, hVisualMaterial);
    }
    break;

    case 260:
        GLI_fn_vDoCompleteFadeOut(15);
        break;

    case 261:
        break;

    case 262:
        GLI_vDoCompleteFade(Pos[0] != 0.0f, (float*)p_stDirection, parameter);
        break;

    case 300:
        break;

    case 500:
    {
        unsigned int IntParam = (int)parameter;

        AGO_vCreateTriangle(
            AGO_gExtraParameter1,
            AGO_gExtraParameter2,
            Pos,
            (void*)AGO_gExtraMaterial,
            0.0f, 0.0f,
            1.0f, 0.0f,
            1.0f, 1.0f,
            AGO_gExtraFloatParameter,
            IntParam);

        if (IntParam & 1)
        {
            AGO_vCreateTriangle(
                Direction,
                AGO_gExtraParameter1,
                Pos,
                (void*)AGO_gExtraMaterial,
                0.0f, 1.0f,
                0.0f, 0.0f,
                1.0f, 1.0f,
                AGO_gExtraFloatParameter,
                IntParam);
        }
    }
    break;

    case 1201:
        AGO_vCreatePart(0x13, Pos, NULL, 0.5f, parameter, parameter, hVisualMaterial);
        break;

    case 1202:
        CreateType1202AGO(p_stPosition, p_stDirection, hVisualMaterial);
        break;

    case 1203:
        CreateType1203AGO(p_stPosition, p_stDirection, hVisualMaterial);
        break;

    case 1204:
        CreateType1204AGO(p_stPosition, p_stDirection, hVisualMaterial);
        break;

    case 1205:
        break;

    case 1242:
        GLI_g_NearValue = p_stPosition->xX;
        GLI_g_FarValue = p_stPosition->xY;

        if (GLI_g_NearValue <= 0.2f) GLI_g_NearValue = 0.2f;
        if (GLI_g_FarValue >= 8192.0f)
        {
            GLI_g_FarValue = 8192.0f;
        }
        break;

    case 2021:
    {
        AGO_Part_* p;

        p = AGO_vCreatePartFromVectors(0x7000F000, p_stPosition, p_stDirection, 2.0f, 0.7f, 0.7f, hVisualMaterial);
        if (p) p->Transparency = 400.0f;
    }
    break;

    case 2022:
    {
        AGO_Part_* p;
        unsigned int Limit;
        unsigned int i;

        Limit = (unsigned int)Direction[0];

        g_AGO_AnimTimeScale = 10.0f;

        p = AGO_vCreatePart(0x4010000, Pos, Direction, 0.15f, FLOAT_RANGED_RANDOM(parameter, 2.0f * parameter), FLOAT_RANGED_RANDOM(parameter, 2.0f * parameter), hVisualMaterial);
        if (p)
        {
            p->Transparency = 50.0f;
            p->Channel = Limit;
        }

        for (i = 0; i < g_ulNumberOfAgos; i++)
        {
            {
                AGO_Part_* q = &g_AGO[i];
                if (q->Channel == Limit)
                {
                    g_AGO[i].a3_fPosition[0] = Pos[0];
                    g_AGO[i].a3_fPosition[1] = Pos[1];
                    g_AGO[i].a3_fPosition[2] = Pos[2];
                }
            }
        }
    }
    break;

    case 2023:
    {
        AGO_V4D_ Vector1, Vector2, Vector3, Vector4;
        AGO2_Part_* p;
        unsigned int can;

        can = (unsigned int)p_stDirection->xX;

        p_stDirection->xX = 500.0f;
        p_stDirection->xY = 1.0f;
        p_stDirection->xZ = 10.0f;

        AGO_gExtraParameter1[0] = FLOAT_RANGED_RANDOM(0.4f, 0.4f);
        AGO_gExtraParameter1[1] = 1.0f;

        AGO2_vClearParticlesOfThatTypeWithChannel(15, can);

        p = AGO2_vCreatePart(15, (AGO_V4D_*)p_stPosition, (AGO_V4D_*)p_stDirection, &Vector1, &Vector2, &Vector3, &Vector4, hVisualMaterial, NULL, parameter, AGO_gExtraParameter1[0], AGO_gExtraParameter1[1], AGO_gExtraParameter1[2], NULL, (unsigned int)p_stDirection->xX);
        if (p)
        {
            p->Channel = can;
        }
    }
    break;

    case 2024:
        break;

    case 2025:
        AGO_vCreatePart(0xF019, Pos, Direction, 1.0f, parameter, parameter, hVisualMaterial);
        break;

    case 2026:
        AGO_vCreatePart(0xF020, Pos, Direction, 1.0f, 0.3f, 0.3f, hVisualMaterial);
        break;

    case 2027:
        GLI_g_MotionBlurIntensity = parameter;
        break;

    case 2028:
    {
        AGO_V4D_ Vector1, Vector2, Vector3, Vector4;
        AGO2_Part_* p;
        unsigned int can;

        can = (unsigned int)p_stDirection->xX;

        p_stDirection->xX = 500.0f;
        p_stDirection->xY = 1.0f;
        p_stDirection->xZ = 10.0f;

        AGO_gExtraParameter1[0] = FLOAT_RANGED_RANDOM(0.4f, 0.4f);
        AGO_gExtraParameter1[1] = 1.0f;

        AGO2_vClearParticlesOfThatTypeWithChannel(16, can);

        p = AGO2_vCreatePart(16, (AGO_V4D_*)p_stPosition, (AGO_V4D_*)p_stDirection, &Vector1, &Vector2, &Vector3, &Vector4, hVisualMaterial, NULL, parameter, AGO_gExtraParameter1[0], AGO_gExtraParameter1[1], AGO_gExtraParameter1[2], NULL, (unsigned int)p_stDirection->xX);
        if (p)
        {
            p->Channel = can;
        }
    }
    break;

    case 2029:
    {
        MTH3D_tdstVector_ V1, V2;
        float R1, R2;
        float DIST;
        float SPEED;

        AGO_Define_OrthogonalVectors((MTH3D_tdstVector_*)Direction, &V1, &V2);
        R1 = FLOAT_RANGED_RANDOM(-10.0f, 10.0f);
        R2 = FLOAT_RANGED_RANDOM(-10.0f, 10.0f);
        DIST = FLOAT_RANGED_RANDOM(5.0f, 20.0f);
        SPEED = FLOAT_RANGED_RANDOM(200.0f, 1000.0f);

        Pos[0] += R1 * V1.xX + R2 * V2.xX + DIST * Direction[0];
        Pos[1] += R1 * V1.xY + R2 * V2.xY + DIST * Direction[1];
        Pos[2] += R1 * V1.xZ + R2 * V2.xZ + DIST * Direction[2];

        Direction[0] *= SPEED;
        Direction[1] *= SPEED;
        Direction[2] *= SPEED;

        parameter *= FLOAT_RANGED_RANDOM(0.2f, 0.4f);

        AGO_vCreatePart(0x85003, Pos, Direction, 1.0f, parameter, parameter, hVisualMaterial);
    }
    break;

    case 2030:
    {
        AGO_Part_* p;
        float fNorm;
        /* Initialised in this order for retail's constant-load order. */
        float b = 1.5f;
        float a = 0.2f;
        float c = 2.0f;

        fNorm = Direction[0] * Direction[0] + Direction[1] * Direction[1];
        if (fNorm > 0.0f)
        {
            fNorm = -1.0f / AGO_MTH_xSqrt(fNorm);
            Direction[0] *= fNorm;
            Direction[1] *= fNorm;
            Direction[2] = 0.0f;
            p = AGO_vCreatePart(0x30003000, Pos, Direction, c, a, b, hVisualMaterial);
            if (p)
            {
                p->Transparency = 255.0f;
            }
        }
    }
    break;

    case 2031:
    {
        unsigned int i;

        for (i = 0; i < 12; i++)
        {
            Direction[0] = 2.0f * PS2_dl_cosf(0.52333337f * i);
            Direction[1] = 2.0f * PS2_dl_sinf(0.52333337f * i);
            Direction[2] = FLOAT_RANGED_RANDOM(0.25f, 0.5f);
            scale = FLOAT_RANGED_RANDOM(0.5f, 1.0f);
            g_AGO_AnimTimeScale = FLOAT_RANGED_RANDOM(0.5f, 2.0f);
            AGO_vCreatePart(0x80003803, Pos, Direction, 2.0f, scale, scale, hVisualMaterial);
        }

        g_AGO_AnimTimeScale = 1.0f;
        AGO_vCreatePart(0x80003800, Pos, Direction, 2.0f, 1.0f, 1.0f, hVisualMaterial);
    }
    break;

    case 2032:
        GLIPS2_vSetDepthBlurMode(Pos[0], Pos[1], Pos[2]);
        break;

    case 2033:
        GLIPS2_vSetMirrorBlur((int)parameter);
        break;

    case 2034:
        GLIPS2_vSetWaterDeformation((int)parameter);
        break;

    case 2900:
        if (parameter == 1.0f)
        {
            g_pHeatSFXMaterial = (int)hVisualMaterial;
        }
        else
        {
            g_pHeatSFXMaterial = 0;
        }
        break;

    case 2901:
        GLI_g_NextMapWillHaveACinemaEffect = (parameter == 1.0f) ? 1 : 0;
        break;

    case 2902:
        GLI_g_NextMapWillHaveAStereoScopicEffect = (parameter == 1.0f) ? 1 : 0;
        break;

    case 3000:
        AGO_g_VisualMaterialForAuras = (int)hVisualMaterial;
        AGO_g_SuperObjectForAuras = AGO_g_SuperObjectForAGOs;
        break;

    case 3001:
    {
        AGO_V4D_ NPosition, NDirection;
        AGO_V4D_ Vector1, Vector2, Vector3, Vector4;

        NPosition.xX = p_stPosition->xX;
        NPosition.xY = p_stPosition->xY;
        NPosition.xZ = p_stPosition->xZ;
        NPosition.xW = 1.0f;

        NDirection.xX = p_stDirection->xX;
        NDirection.xY = p_stDirection->xY;
        NDirection.xZ = p_stDirection->xZ;
        NDirection.xW = 1.0f;

        if (parameter == 0.0f)
        {
            AGO2_vClearParticlesOfThatType(2);
            break;
        }

        AGO2_vCreatePart(2, &NPosition, &NDirection, &Vector1, &Vector2, &Vector3, &Vector4, hVisualMaterial, NULL, 0.0f, 0.0f, 0.0f, 0.0f, NULL, (unsigned int)parameter);
    }
    break;

    case 3002:
        g_AGO_PloufMaterial = (int)hVisualMaterial;
        break;

    case 3003:
    {
        static AGO_V4D_ Pos;
        static AGO_V4D_ Dest;
        AGO_V4D_ Vector1, Vector2, Vector3, Vector4;

        g_bForceWhiteFog = 1;
        Pos.xX = p_stPosition->xX;
        Pos.xY = p_stPosition->xY;
        Pos.xZ = p_stPosition->xZ;
        Dest.xX = p_stDirection->xX;
        Dest.xY = p_stDirection->xY;
        Dest.xZ = p_stDirection->xZ;

        AGO2_vCreatePart(3, &Pos, &Dest, &Vector1, &Vector2, &Vector3, &Vector4, hVisualMaterial, NULL, 0.0f, 0.0f, 0.0f, 0.0f, NULL, 0);
    }
    break;

    case 3004:
    {
        AGO_V4D_ Vector1, Vector2, Vector3, Vector4;
        AGO2_vCreatePart(4, (AGO_V4D_*)p_stPosition, (AGO_V4D_*)p_stDirection, &Vector1, &Vector2, &Vector3, &Vector4, hVisualMaterial, NULL, 0.0f, 0.0f, 0.0f, 0.0f, NULL, (unsigned int)parameter);
    }
    break;

    case 3005:
    {
        AGO_V4D_ Vector1, Vector2, Vector3, Vector4;
        AGO2_vCreatePart(5, (AGO_V4D_*)p_stPosition, (AGO_V4D_*)p_stDirection, &Vector1, &Vector2, &Vector3, &Vector4, hVisualMaterial, NULL, 0.0f, 0.0f, 0.0f, 0.0f, NULL, (unsigned int)parameter);
    }
    break;

    case 3006:
    {
        AGO_V4D_ Vector1, Vector2, Vector3, Vector4;
        if (parameter == 0.0f)
        {
            AGO2_vClearParticlesOfThatType(6);
            break;
        }
        AGO2_vCreatePart(6, (AGO_V4D_*)p_stPosition, (AGO_V4D_*)p_stDirection, &Vector1, &Vector2, &Vector3, &Vector4, hVisualMaterial, NULL, 0.0f, 0.0f, 0.0f, 0.0f, NULL, (unsigned int)parameter);
    }
    break;

    case 3007:
    {
        AGO_V4D_ Vector1, Vector2, Vector3, Vector4;
        if (parameter == 0.0f)
        {
            AGO2_vClearParticlesOfThatType(7);
            break;
        }
        AGO2_vCreatePart(7, (AGO_V4D_*)p_stPosition, (AGO_V4D_*)p_stDirection, &Vector1, &Vector2, &Vector3, &Vector4, hVisualMaterial, NULL, 0.0f, 0.0f, 0.0f, 0.0f, NULL, (unsigned int)parameter);
    }
    break;

    case 3100:
    {
        AGO_V4D_ Vector1, Vector2, Vector3, Vector4;
        AGO2_vCreatePart(10, (AGO_V4D_*)p_stPosition, (AGO_V4D_*)p_stDirection, &Vector1, &Vector2, &Vector3, &Vector4, hVisualMaterial, NULL, parameter, 0.0f, 0.0f, 0.0f, NULL, 1);
    }
    break;

    case 3101:
    {
        AGO_V4D_ Vector1, Vector2, Vector3, Vector4;
        AGO2_vCreatePart(13, (AGO_V4D_*)p_stPosition, (AGO_V4D_*)p_stDirection, &Vector1, &Vector2, &Vector3, &Vector4, hVisualMaterial, NULL, parameter, 0.0f, 0.0f, 0.0f, NULL, 1);
    }
    break;

    case 3102:
    {
        AGO_V4D_ Vector1, Vector2, Vector3, Vector4;
        unsigned int can;
        if (AGO_bPrevAGOWasExtraParam)
        {
            p_stPosition->xZ += 3.0f;
            p_stDirection->xX = 100.0f;
            p_stDirection->xY = 2.5f;
            p_stDirection->xZ = 15.0f;

            AGO_gExtraParameter1[0] = 2.0f;
            AGO_gExtraParameter1[1] = 1.5f;

            p_stPosition->xZ += 1.0f;
            p_stDirection->xX = 4000.0f;
            p_stDirection->xY = 1.01f;
            p_stDirection->xZ = 15.0f;

            AGO_gExtraParameter1[0] = 255.0f;
            AGO_gExtraParameter1[1] = 255.0f;
            AGO_gExtraParameter1[2] = 5.0f;

            if (!AGO2_bIsTypeAlreadyExists(15))
            {
                can = (unsigned int)p_stDirection->xX;
                AGO2_vCreatePart(15, (AGO_V4D_*)p_stPosition, (AGO_V4D_*)p_stDirection, &Vector1, &Vector2, &Vector3, &Vector4, hVisualMaterial, NULL, 1.2f, AGO_gExtraParameter1[0], AGO_gExtraParameter1[1], AGO_gExtraParameter1[2], NULL, can);
            }
        }
    }
    break;

    case 3450:
        if (AGO_bPrevAGOWasExtraParam)
        {
            AGO_vCreatePart(0x6000, Pos, NULL, 2.0f, parameter, parameter, hVisualMaterial);
        }
        break;

    case 3400:
    {
        AGO_V4D_ Vector1, Vector2, Vector3, Vector4;
        if (AGO_bPrevAGOWasExtraParam)
        {
            AGO2_vCreatePart(15, (AGO_V4D_*)p_stPosition, (AGO_V4D_*)p_stDirection, &Vector1, &Vector2, &Vector3, &Vector4, hVisualMaterial, NULL, parameter, AGO_gExtraParameter1[0], AGO_gExtraParameter1[1], AGO_gExtraParameter1[2], NULL, (unsigned int)p_stDirection->xX);
        }
    }
    break;

    case 3500:
    {
        AGO_V4D_ Vector1, Vector2, Vector3, Vector4;
        if (AGO_bPrevAGOWasExtraParam)
        {
            if ((void*)AGO_gExtraMaterial != hVisualMaterial)
                AGO_vCreatePart(0x10000, (float*)p_stPosition, NULL, 2.0f, 1.5f * parameter, 1.5f * parameter, (void*)AGO_gExtraMaterial);
            AGO2_vCreatePart(14, (AGO_V4D_*)p_stPosition, (AGO_V4D_*)p_stDirection, &Vector1, &Vector2, &Vector3, &Vector4, hVisualMaterial, NULL, parameter, AGO_gExtraParameter1[0], AGO_gExtraParameter1[1], AGO_gExtraParameter1[2], NULL, (unsigned int)p_stDirection->xX);
        }
    }
    break;

    case 3200:
    {
        AGO_V4D_ Vector1, Vector2, Vector3, Vector4;
        AGO2_vCreatePart(11, (AGO_V4D_*)p_stPosition, (AGO_V4D_*)p_stDirection, &Vector1, &Vector2, &Vector3, &Vector4, hVisualMaterial, NULL, parameter, 0.0f, 0.0f, 0.0f, NULL, 1);
    }
    break;

    case 3201:
    {
        AGO_V4D_ Vector1, Vector2, Vector3, Vector4;
        AGO2_vCreatePart(12, (AGO_V4D_*)p_stPosition, (AGO_V4D_*)p_stDirection, &Vector1, &Vector2, &Vector3, &Vector4, hVisualMaterial, NULL, parameter, 0.0f, 0.0f, 0.0f, NULL, 1);
    }
    break;

    case 3008:
        break;

    case 3009:
    {
        AGO_V4D_ Vector1, Vector2, Vector3, Vector4;
        AGO2_vCreatePart(8, (AGO_V4D_*)p_stPosition, (AGO_V4D_*)p_stDirection, &Vector1, &Vector2, &Vector3, &Vector4, hVisualMaterial, (void*)AGO_gExtraMaterial, 0.0f, 0.0f, 0.0f, 0.0f, NULL, 10);
    }
    break;

    case 3010:
        AGO2_vTestWall(hVisualMaterial);
        break;

    case 3014:
    {
        float Color[4];
        Color[0] = p_stDirection->xX;
        Color[1] = p_stDirection->xY;
        Color[2] = p_stDirection->xZ;
        Color[3] = 0.0f;
        TestAddAGOLight(NULL, p_stPosition, Color, parameter);
    }
    break;

    case 3015:
    {
        float Color[4];
        Color[0] = 50.0f;
        Color[1] = 120.0f;
        Color[2] = 255.0f;
        Color[3] = 0.0f;
        TestAddAGOLight(NULL, p_stPosition, Color, 500.0f);
    }
    break;

    case 3016:
    {
        float Color[4];
        Color[0] = 0.0f;
        Color[1] = 255.0f;
        Color[2] = 0.0f;
        Color[3] = 0.0f;
        TestAddAGOLight(NULL, p_stPosition, Color, 500.0f);
    }
    break;

    case 3017:
    {
        float Color[4];
        Color[0] = 0.0f;
        Color[1] = 127.0f;
        Color[2] = 255.0f;
        Color[3] = 0.0f;
        TestAddAGOLight(NULL, p_stPosition, Color, 500.0f);
    }
    break;

    case 3018:
    {
        float Color[4];
        Color[0] = 0.0f;
        Color[1] = 255.0f;
        Color[2] = 255.0f;
        Color[3] = 0.0f;
        TestAddAGOLight(NULL, p_stPosition, Color, 500.0f);
    }
    break;

    case 3019:
    {
        float Color[4];
        Color[0] = 0.0f;
        Color[1] = 0.0f;
        Color[2] = 255.0f;
        Color[3] = 0.0f;
        TestAddAGOLight(NULL, p_stPosition, Color, 500.0f);
    }
    break;

    case 3020:
        break;

    case 3030:
        break;

    case 3031:
    {
        AGO_Part_* p;
        float fNorm;
        float* p1;
        float* p2;

        fNorm = p_stDirection->xX * p_stDirection->xX + p_stDirection->xY * p_stDirection->xY + p_stDirection->xZ * p_stDirection->xZ;
        if (fNorm > 0.001f)
        {
            fNorm = 1.0f / AGO_MTH_xSqrt(fNorm);
            p_stDirection->xX *= fNorm; p_stDirection->xY *= fNorm; p_stDirection->xZ *= fNorm;

            p2 = (float*)&Direction; p2[0] = p_stDirection->xX; p2[1] = p_stDirection->xY; p2[2] = p_stDirection->xZ;

            p = AGO_vCreatePart(0x9000F000, Pos, Direction, AGO_gExtraFloatParameter, parameter, parameter, hVisualMaterial);
            if (p)
            {
                p->Transparency = AGO_gExtraParameter1[0];
            }
        }
    }
    break;

    case 3251:
        GLI_g_MustBlocIn30FPS = (unsigned int)parameter;
        break;

    case 3252:
    {
        float fNorm;
        float* p1;
        float* p2;

        fNorm = p_stDirection->xX * p_stDirection->xX + p_stDirection->xY * p_stDirection->xY + p_stDirection->xZ * p_stDirection->xZ;
        if (fNorm > 0.001f)
        {
            fNorm = 1.0f / AGO_MTH_xSqrt(fNorm);
            p_stDirection->xX *= fNorm; p_stDirection->xY *= fNorm; p_stDirection->xZ *= fNorm;

            p2 = (float*)&Direction; p2[0] = p_stDirection->xX; p2[1] = p_stDirection->xY; p2[2] = p_stDirection->xZ;

            AGO_vCreatePart(0x20003100, Pos, Direction, parameter, 0.01f, 0.01f, hVisualMaterial);
        }
    }
    break;

    case 3299:
        AGO_g_WaterLightMaterial = (int)hVisualMaterial;
        GLIPS2_vCreateWaterEffect((unsigned int)parameter, Pos[0], Pos[1], Direction[0], Direction[1], Direction[2]);
        break;

    case 3300:
        AGO_g_BigRainMaterial = (int)hVisualMaterial;
        GLI_CreateBigRain();
        break;

    case 3301:
    {
        AGO_V4D_ NPosition, NDirection;
        AGO_V4D_ Vector1, Vector2, Vector3, Vector4;

        NPosition.xX = p_stPosition->xX;
        NPosition.xY = p_stPosition->xY;
        NPosition.xZ = p_stPosition->xZ;
        NPosition.xW = 1.0f;

        NDirection.xX = p_stDirection->xX;
        NDirection.xY = p_stDirection->xY;
        NDirection.xZ = p_stDirection->xZ;
        NDirection.xW = 1.0f;

        if (parameter == 0.0f)
        {
            AGO2_vClearParticlesOfThatType(19);
            break;
        }

        AGO2_vCreatePart(19, &NPosition, &NDirection, &Vector1, &Vector2, &Vector3, &Vector4, hVisualMaterial, NULL, 0.0f, 0.0f, 0.0f, 0.0f, NULL, (unsigned int)parameter);
    }
    break;

    case 4000:
        LUM_vInit();
        break;

    case 4001:
        LUM_vAddLum(Pos, parameter, hVisualMaterial);
        break;

    case 4002:
        LUM_TestPosition(Pos);
        break;

    case 4003:
    {
        AGO_V4D_ Vector1, Vector2, Vector3, Vector4;
        AGO2_vCreatePart(17, (AGO_V4D_*)p_stPosition, (AGO_V4D_*)p_stDirection, &Vector1, &Vector2, &Vector3, &Vector4, hVisualMaterial, NULL, parameter, 0.0f, 0.0f, 0.0f, NULL, 20);
    }
    break;

    case 4010:
    {
        AGO_V4D_ Vector1, Vector2, Vector3, Vector4;
        AGO2_vCreatePart(18, (AGO_V4D_*)p_stPosition, (AGO_V4D_*)p_stDirection, &Vector1, &Vector2, &Vector3, &Vector4, hVisualMaterial, NULL, parameter, 0.0f, 0.0f, 0.0f, NULL, 0);
    }
    break;

    case 4011:
    {
        AGO_V4D_ Vector1, Vector2, Vector3, Vector4;
        AGO2_vCreatePart(18, (AGO_V4D_*)p_stPosition, (AGO_V4D_*)p_stDirection, &Vector1, &Vector2, &Vector3, &Vector4, hVisualMaterial, NULL, parameter, 1.0f, 0.0f, 0.0f, NULL, 0);
    }
    break;

    case 4012:
        AGO_vCreatePart(0xF000, Pos, NULL, 1.0f, parameter, parameter, hVisualMaterial);
        break;

    case 4500:
        TextureBlanche = (int)hVisualMaterial;
        break;

    case 4600:
        if (parameter == 1.0f)
        {
            AGO_g_OldMovieMaterial = (int)hVisualMaterial;
            ActivateOldMovieEffect();
        }
        else
        {
            ReinitOldMovieEffect();
        }
        break;

    case 4601:
        if (parameter == 0.0f)
        {
            GLI_g_AfterEffect = 0;
            GLI_g_StereoVisionMode = 0;
        }
        else
        {
            GLI_g_AfterEffect = 4;
            GLI_g_StereoVisionMode = 1;
        }
        break;

    case 4602:
        GLI_fn_vDoCompleteFadeOut(10);
        break;

    case 4603:
        break;

    case 4604:
        g_AGO_PloufMaterial = (int)hVisualMaterial;
        g_ffFrameTime = AGO_G_fCurrentTime;
        if (g_fNextPlouf == 0.0f)
            g_fNextPlouf = AGO_G_fCurrentTime;
        if (g_fNextPlouf > AGO_G_fCurrentTime)
            return;
        g_fNextPlouf = 0.2f + AGO_G_fCurrentTime;
        if (Direction[0] > 300.0f)
            Direction[0] = 250.0f;
        if (g_DoSmallPlouf)
        {
            AGO_vCreatePart(0x10003100, Pos, Direction, Direction[0], Direction[2], Direction[2], hVisualMaterial);
        }
        else
        {
            AGO_vCreatePart(0x10001100, Pos, Direction, Direction[0], Direction[2], Direction[2], hVisualMaterial);
        }
        break;

    case 4605:
    {
        int j;
        for (j = 0; j < 3; j++)
        {
            Direction[0] = FLOAT_RANGED_RANDOM(-p_stDirection->xZ, p_stDirection->xZ);
            Direction[1] = FLOAT_RANGED_RANDOM(-p_stDirection->xZ, p_stDirection->xZ);
            Direction[2] = FLOAT_RANGED_RANDOM(1.2f * p_stDirection->xZ, 1.8f * p_stDirection->xZ);
            AGO_vCreatePart(0x3001, Pos, Direction, 1.0f, 0.5f * p_stDirection->xX, 0.5f * p_stDirection->xY, hVisualMaterial);
        }
    }
    break;

    case 4606:
        GLI_vAddLifeBars(90.125f, 90.0f, Pos[2], Direction[0], Direction[1], Direction[2], (GLI_tdstMaterial_*)hVisualMaterial, parameter);
        break;

    case 4607:
    {
        float Pos1[3];
        unsigned int i;
        for (i = 0; i < 5; i++)
        {
            Pos1[0] = Pos[0] + (Direction[0] - Pos[0]) * ((float)rand() / 2147483648.0f);
            Pos1[1] = Pos[1] + (Direction[1] - Pos[1]) * ((float)rand() / 2147483648.0f);
            Pos1[2] = Pos[2];
            AGO_vCreatePart(0x10005100, Pos1, NULL, 1.0f, 0.2f, 0.2f, hVisualMaterial);
        }
    }
    break;

    case 4608:
    {
        MTH4D_tdstVector_ Normal;
        Normal.xX = AGO_gExtraParameter1[0];
        Normal.xY = AGO_gExtraParameter1[1];
        Normal.xZ = AGO_gExtraParameter1[2];
        Normal.xW = 0.0f;
        AGO_vCreateFootStep(Pos, Direction, &Normal, hVisualMaterial);
    }
    break;

    case 7000:
        CreateType1204AGO((MTH3D_tdstVector_*)Pos, (MTH3D_tdstVector_*)Direction, hVisualMaterial);
        break;

    case 7001:
        break;

    case 7002:
        break;

    case 7005:
        WaterFx_Perturb((float*)p_stPosition, parameter);
        break;

    case 7006:
        WaterFx_SetPerturbationMode((float*)p_stPosition, (int)p_stDirection->xX, parameter);
        break;

    case 7007:
        WaterFx_SetPosition((float*)p_stPosition, (float*)p_stDirection);
        break;

    case 7008:
    {
        float fSizeX;
        float fSizeY;

        fSizeX = p_stDirection->xX + FLOAT_RANGED_RANDOM(-p_stDirection->xZ, p_stDirection->xZ);
        fSizeY = p_stDirection->xY + FLOAT_RANGED_RANDOM(-p_stDirection->xZ, p_stDirection->xZ);

        Direction[0] = FLOAT_RANGED_RANDOM(0.0f, parameter);

        AGO_vCreatePart(0xF021, Pos, Direction, 1.0f, fSizeX, fSizeY, hVisualMaterial);
    }
    break;

    case 5000: GLIPS2_vReinitAfterEffects(); break;
    case 5001: GLIPS2_vSetAE_DepthBlur((unsigned int)parameter, p_stPosition->xX, p_stPosition->xY, p_stPosition->xZ); break;
    case 5002: GLIPS2_vSetAE_Glow((unsigned int)parameter, p_stPosition->xX, p_stPosition->xY, p_stPosition->xZ, p_stDirection->xX); break;
    case 5003: GLIPS2_vSetAE_ZoomBlur((unsigned int)parameter, p_stPosition->xX); break;
    case 5004: GLIPS2_vSetAE_ColorCorrection((unsigned int)parameter, p_stPosition->xX, p_stPosition->xY, p_stPosition->xZ, p_stDirection->xX); break;
    case 5005: GLIPS2_vSetAE_WaterFX((unsigned int)parameter); break;
    case 5006: GLIPS2_vSetAE_MotionBlur((unsigned int)parameter, p_stPosition->xX); break;
    case 5007: GLIPS2_vSetMirrorAE_NoFx(); break;
    case 5008: GLIPS2_vSetMirrorAE_ColorCorrection((unsigned int)parameter, p_stPosition->xX, p_stPosition->xY, p_stPosition->xZ, p_stDirection->xX); break;
    case 5009: GLIPS2_vSetMirrorAE_WaterFx((unsigned int)parameter, p_stPosition->xX, p_stPosition->xY); break;
    case 5010: GLIPS2_vSetMirrorAE_Blur((unsigned int)parameter, p_stPosition->xX); break;
    case 5011: GLIPS2_vSetAE_AutoGlow((unsigned int)parameter, p_stPosition->xX, p_stPosition->xY, p_stPosition->xZ, p_stDirection->xX, p_stDirection->xY); break;

    case 5012: GLIPS2_vAE_PushPop((unsigned int)parameter); break;

    case 5013: GLIPS2_vSetAE_CartoonEmboss((unsigned int)parameter, p_stPosition->xX); break;

    case 5606:
        GLI_vAddBigBossLifeBars(93.125f, 93.5f, Direction[0], Direction[1], Direction[2], (GLI_tdstMaterial_*)hVisualMaterial, parameter);
        break;

    case 0:
    default:
        AGO_vCreatePart(0x4010000, Pos, NULL, 2.0f, 1.0f, 1.0f, hVisualMaterial);
        break;
    }
}
#pragma pop

void AGO_Define_OrthogonalVectors(MTH3D_tdstVector_* p_stDirection, MTH3D_tdstVector_* p_stV1, MTH3D_tdstVector_* p_stV2)
{
    float fNorm3;
    float fNorm2;
    float fNorm1;
    float x, y, z;
    float x2, y2, z2, x3, y3, z3;
    float fX, fNegZ, fY, fZ;

    fY = p_stDirection->xY;
    fX = p_stDirection->xX;
    fZ = p_stDirection->xZ;
    fNegZ = -fZ;
    x = -fY;
    y = fX;
    z = 0.0f;
    x2 = 0.0f;
    y2 = fNegZ;
    z2 = fY;
    x3 = fNegZ;
    y3 = 0.0f;
    z3 = fX;
    fNorm1 = x * x + y * y + z * z;
    fNorm3 = x3 * x3 + y3 * y3 + z3 * z3;
    fNorm2 = x2 * x2 + y2 * y2 + z2 * z2;
    if (fNorm2 > fNorm1)
    {
        x = x2;
        y = y2;
        z = z2;
        fNorm1 = fNorm2;
    }
    if (fNorm3 > fNorm1)
    {
        x = x3;
        y = y3;
        z = z3;
        fNorm1 = fNorm3;
    }
    fNorm1 = 1.0f / AGO_MTH_xSqrt(fNorm1);
    x *= fNorm1;
    y *= fNorm1;
    z *= fNorm1;
    p_stV2->xX = fY * z - fZ * y;
    p_stV2->xY = p_stDirection->xZ * x - p_stDirection->xX * z;
    p_stV2->xZ = p_stDirection->xX * y - p_stDirection->xY * x;
    p_stV1->xX = x;
    p_stV1->xY = y;
    p_stV1->xZ = z;
}

void AGO_Define_OrthogonalVectorsV1Flat(MTH3D_tdstVector_* p_stDirection, MTH3D_tdstVector_* p_stV1, MTH3D_tdstVector_* p_stV2)
{
    float fNorm1;
    float x, y, z;
    float fY;
    fY = p_stDirection->xY;
    x = -fY;
    y = p_stDirection->xX;
    z = 0.0f;
    fNorm1 = x * x + y * y + z * z;
    fNorm1 = 1.0f / AGO_MTH_xSqrt(fNorm1);
    x *= fNorm1;
    y *= fNorm1;
    z *= fNorm1;
    p_stV2->xX = fY * z - p_stDirection->xZ * y;
    p_stV2->xY = p_stDirection->xZ * x - p_stDirection->xX * z;
    p_stV2->xZ = p_stDirection->xX * y - p_stDirection->xY * x;
    p_stV1->xX = x;
    p_stV1->xY = y;
    p_stV1->xZ = z;
}

void AGO_vCreateTriangle(float* c1, float* c2, float* c3, void* VisualMat, float U1, float V1, float U2, float V2, float U3, float V3, float DelayTime, unsigned int Parameter)
{
    AGO_Triangles_* p;
    int i;
    unsigned int Least;
    int LeastIndex;

    if (g_NbAGO_Triangles == 200)
    {
        LeastIndex = 0;
        Least = g_pAGO_Triangles[0].CreationTime;
        for (i = 0; i < 200; i++)
        {
            if (g_pAGO_Triangles[i].CreationTime < Least)
            {
                Least = g_pAGO_Triangles[i].CreationTime;
                LeastIndex = i;
            }
        }
        p = &g_pAGO_Triangles[LeastIndex];
    }
    else
    {
        p = &g_pAGO_Triangles[g_NbAGO_Triangles++];
    }

    p->CreationTime = g_AGO_NbEngineFramesSinceStart;

    for (i = 0; i < 3; i++)
    {
        p->c[0][i] = c1[i];
        p->c[1][i] = c2[i];
        p->c[2][i] = c3[i];
    }

    p->uv[0][0] = U1; p->uv[0][1] = V1;
    p->uv[1][0] = U2; p->uv[1][1] = V2;
    p->uv[2][0] = U3; p->uv[2][1] = V3;

    p->fTransparency = 255.0f;
    p->VisualMaterial = (int)VisualMat;
    p->DelayTime = (unsigned int)DelayTime;

    p->type = 0;
    if (Parameter & 2)
        p->type |= 2;
}

void AGO_vDisplayTriangles(GLD_tdstViewportAttributes_* p_stVpt)
{
    AGO_Triangles_* p;
    unsigned int i;
    unsigned int j;

    g_AGO_NbEngineFramesSinceStart++;

    for (i = 0; i < g_NbAGO_Triangles; i++)
    {
        p = &g_pAGO_Triangles[i];
        if ((p->type & 2) != 0)
        {
            p->fTransparency = 255.0f -
                ((255.0f * (float)(g_AGO_NbEngineFramesSinceStart - p->CreationTime - 1)) / (float)p->DelayTime);
        }

        GLI_vSetGlobalAlpha(p->fTransparency);
        GLI_vDisplayWorldTriangle(p_stVpt, p->c[0], p->uv[0], p->VisualMaterial);

        if ((g_AGO_NbEngineFramesSinceStart - p->CreationTime) >= p->DelayTime)
        {
            p->type |= 0x80000000;
        }
    }

    i = 0;
    while (i < g_NbAGO_Triangles)
    {
        if ((g_pAGO_Triangles[i].type & 0x80000000) != 0)
        {
            for (j = i + 1; j < g_NbAGO_Triangles; j++)
            {
                memcpy(&g_pAGO_Triangles[j - 1], &g_pAGO_Triangles[j], sizeof(AGO_Triangles_));
            }
            g_NbAGO_Triangles--;
        }
        else
        {
            i++;
        }
    }
}

void AGO_vClearUnwanted110AGOsForDemos(void)
{
    unsigned int i;
    AGO_Part_* p;
    unsigned int Offset;

    for (i = 0, Offset = 0; i < g_ulNumberOfAgos; i++)
    {
        p = (AGO_Part_*)((char*)g_AGO + Offset);
        if (((p->ulType & 0xff) == 17) && ((p->ulType & 0x1000000) != 0x1000000))
        {
            p->ulType |= 0x1000000;
        }
        Offset += 0x90;
    }

    AGO_vDestroyAllParts();
}

unsigned int LUM_TestPosition(float* pPosition)
{
    unsigned int i;
    unsigned int ClosestIndex = 150;
    float fMinSqDistance = 1e9f;
    float fSquaredDistance;
    float x;
    float y;
    float z;

    for (i = 0; i < LUM_g_NumberOfLums; i++)
    {
        if (LUM_g_LumActivity[i] != 0)
        {
            x = LUM_g_LumPositions[i][0] - pPosition[0];
            y = LUM_g_LumPositions[i][1] - pPosition[1];
            z = LUM_g_LumPositions[i][2] - pPosition[2];
            fSquaredDistance = x * x + y * y + z * z;
            if (fSquaredDistance < fMinSqDistance)
            {
                fMinSqDistance = fSquaredDistance;
                ClosestIndex = i;
            }
        }
    }

    if (fMinSqDistance <= LUM_g_fSquaredDistance)
    {
        LUM_g_NumberOfActiveLums--;
        LUM_g_LumActivity[ClosestIndex] = 0;
    }

    return LUM_g_NumberOfActiveLums;
}

/* The debug signature omits the third parameter: callers pass the address
   of a normal vector in a2 (copied into the local Normal) and the material
   in a3. */

void AGO_vCreateFootStep(float* Pos, float* Direction, MTH4D_tdstVector_* p_stNormal, void* hVisualMaterial)
{
    MTH4D_tdstVector_ Normal;
    tdstFootStep_* p;
    MTH4D_tdstVector_ Temp;
    unsigned int i;
    unsigned int Mini;

    Normal = *p_stNormal;

    if (AGO_g_NbFootSteps == 100)
    {
        Mini = 0;
        p = AGO_g_FootSteps;
        /* One source line in retail: the loop and its test share line 8682. */
        for (i = 1; i < AGO_g_NbFootSteps; i++) if (p[i].fAlpha < p[Mini].fAlpha) Mini = i;
        p = &AGO_g_FootSteps[Mini];
    }
    else
    {
        p = &AGO_g_FootSteps[AGO_g_NbFootSteps++];
    }

    p->Position.xX = Pos[0];
    p->Position.xY = Pos[1];
    p->Position.xZ = Pos[2];
    p->Position.xW = 1.0f;
    p->Direction1.xX = Direction[0];
    p->Direction1.xY = Direction[1];
    p->Direction1.xZ = Direction[2];
    p->Direction1.xW = 0.0f;

    AGO_vCrossProductVector4D(&p->Direction2, &p->Direction1, &Normal);
    AGO_vCrossProductVector4D(&Temp, &p->Direction2, &Normal);

    if (MTH_M_xDotProduct(Temp.xX, p->Direction1.xX, Temp.xY, p->Direction1.xY, Temp.xZ, p->Direction1.xZ) > 0.0f)
    {
        p->Direction1.xX = Temp.xX;
        p->Direction1.xY = Temp.xY;
        p->Direction1.xZ = Temp.xZ;
    }
    else
    {
        p->Direction1.xX = -Temp.xX;
        p->Direction1.xY = -Temp.xY;
        p->Direction1.xZ = -Temp.xZ;
    }

    p->fAlpha = 1.0f;
    p->hVisualMaterial = (int)hVisualMaterial;
}
