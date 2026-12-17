/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\SCT\Sectmir.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct IPO_tdstInstanciatedPhysicalObject_ IPO_tdstInstanciatedPhysicalObject_;
typedef struct PO_tdstPhysicalObject_ PO_tdstPhysicalObject_;
typedef struct _SND_tdstBlockEvent _SND_tdstBlockEvent;
typedef struct tdstEngineObject_ tdstEngineObject_;
typedef union HIE_tduLinkedObject_ HIE_tduLinkedObject_;
typedef struct MTH3D_tdstVector_ MTH3D_tdstVector_;
typedef struct HIE_tdstSuperObject_ HIE_tdstSuperObject_;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstGraphicInteractionOpt LST2_tdstAnchorToSECT_tdxHandleOfElementLstGraphicInteractionOpt;
typedef struct MTH4D_tdstVector_ MTH4D_tdstVector_;
typedef struct GEO_tdstGeometricObject_ GEO_tdstGeometricObject_;
typedef struct SECT_tdstListOfSOSectorsInGraphicInteraction_ SECT_tdstListOfSOSectorsInGraphicInteraction_;
typedef struct MTH4D_tdstMatrix_ MTH4D_tdstMatrix_;
typedef struct LST2_tdstAnchorToSCT_tdxHandleOfLstSoundEventOpt LST2_tdstAnchorToSCT_tdxHandleOfLstSoundEventOpt;
typedef struct MAT_tdstTransformation_ MAT_tdstTransformation_;
typedef union _SND_tduRefEvt _SND_tduRefEvt;
typedef struct SCT_tdstListOfSoundEvent_ SCT_tdstListOfSoundEvent_;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstCharacterDyn LST2_tdstAnchorToSECT_tdxHandleOfElementLstCharacterDyn;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstStaticLightsOpt LST2_tdstAnchorToSECT_tdxHandleOfElementLstStaticLightsOpt;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstDNMLightsDyn LST2_tdstAnchorToSECT_tdxHandleOfElementLstDNMLightsDyn;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstCollisionInteractionOpt LST2_tdstAnchorToSECT_tdxHandleOfElementLstCollisionInteractionOpt;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstActivityInteractionOpt LST2_tdstAnchorToSECT_tdxHandleOfElementLstActivityInteractionOpt;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstSoundInteractionOpt LST2_tdstAnchorToSECT_tdxHandleOfElementLstSoundInteractionOpt;
typedef struct SECT_tdstSector_ SECT_tdstSector_;
typedef struct GEO_tdstColor_ GEO_tdstColor_;
typedef struct GLI_tdstZBufferForLight_ GLI_tdstZBufferForLight_;
typedef struct GLI_tdstLight_ GLI_tdstLight_;
typedef struct HIE_tdstModifierObject_ HIE_tdstModifierObject_;
typedef struct GEO_tdstEdge_ GEO_tdstEdge_;
typedef struct GEO_tdstParallelBox_ GEO_tdstParallelBox_;
typedef struct SECT_tdstListOfSOCharacters_ SECT_tdstListOfSOCharacters_;
typedef struct GLD_tdstViewportAttributes_ GLD_tdstViewportAttributes_;
typedef struct GEO_tdstDoubledIndex_ GEO_tdstDoubledIndex_;
typedef struct SECT_tdstListOfSOSectorsInCollisionInteraction_ SECT_tdstListOfSOSectorsInCollisionInteraction_;
typedef struct GLI_tdst2DVertex_ GLI_tdst2DVertex_;
typedef struct stRECT stRECT;
typedef struct SECT_tdstListOfSOSectorsInActivityInteraction_ SECT_tdstListOfSOSectorsInActivityInteraction_;
typedef struct SECT_tdstListOfSOSectorsInSoundInteraction_ SECT_tdstListOfSOSectorsInSoundInteraction_;
typedef struct SECT_tdstListOfDNMLights_ SECT_tdstListOfDNMLights_;
typedef struct stPOINT stPOINT;
typedef struct GLI_tdstCamera_ GLI_tdstCamera_;
typedef struct GLD_tdstDeviceAttributes_ GLD_tdstDeviceAttributes_;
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

struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstGraphicInteractionOpt {
    SECT_tdstListOfSOSectorsInGraphicInteraction_* hFirstElementOpt; /* +0x0 */
    int lNumberOfElementsOpt; /* +0x4 */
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

struct SECT_tdstListOfSOSectorsInGraphicInteraction_ {
    short wLevelOfDetail; /* +0x0 */
    char cDisplayMode; /* +0x2 */
    HIE_tdstSuperObject_* hPointerOfSectorSO; /* +0x4 */
};

struct MTH4D_tdstMatrix_ {
    MTH4D_tdstVector_ stCol_0; /* +0x0 */
    MTH4D_tdstVector_ stCol_1; /* +0x10 */
    MTH4D_tdstVector_ stCol_2; /* +0x20 */
    MTH4D_tdstVector_ stCol_3; /* +0x30 */
};

struct LST2_tdstAnchorToSCT_tdxHandleOfLstSoundEventOpt {
    SCT_tdstListOfSoundEvent_* hFirstElementOpt; /* +0x0 */
    int lNumberOfElementsOpt; /* +0x4 */
};

struct MAT_tdstTransformation_ {
    MAT_tdeTranformationType_ eType; /* +0x0 */
    unsigned char _extractor_padding_00[12]; /* implicitly added by extractor; +0x4..0xf */
    MTH4D_tdstMatrix_ stTransformMatrix; /* +0x10 */
    MTH4D_tdstVector_ stScaleVector; /* +0x50 */
};

union _SND_tduRefEvt {
    unsigned int Id; /* +0x0 */
    _SND_tdstBlockEvent* pstPtr; /* +0x0 */
};

struct SCT_tdstListOfSoundEvent_ {
    HIE_tdstSuperObject_* hPointerOfSectorSO; /* +0x0 */
    _SND_tduRefEvt uSoundEvent; /* +0x4 */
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

struct GEO_tdstColor_ {
    float xR; /* +0x0 */
    float xG; /* +0x4 */
    float xB; /* +0x8 */
    float xA; /* +0xc */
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

struct HIE_tdstModifierObject_ {
    GEO_tdstGeometricObject_* p_stGeometricObject; /* +0x0 */
    int lMulIntensity; /* +0x4 */
    int lAddIntensity; /* +0x8 */
};

struct GEO_tdstEdge_ {
    short xPoints[2]; /* +0x0 */
    MTH3D_tdstVector_ st_VectorPoints[2]; /* +0x4 */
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

struct GEO_tdstDoubledIndex_ {
    short a2_xIndex[2]; /* +0x0 */
};

struct SECT_tdstListOfSOSectorsInCollisionInteraction_ {
    HIE_tdstSuperObject_* hPointerOfSectorSO; /* +0x0 */
};

struct GLI_tdst2DVertex_ {
    float xX; /* +0x0 */
    float xY; /* +0x4 */
    float xOoZ; /* +0x8 */
};

struct stRECT {
    int left; /* +0x0 */
    int top; /* +0x4 */
    int right; /* +0x8 */
    int bottom; /* +0xc */
};

struct SECT_tdstListOfSOSectorsInActivityInteraction_ {
    HIE_tdstSuperObject_* hPointerOfSectorSO; /* +0x0 */
};

struct SECT_tdstListOfSOSectorsInSoundInteraction_ {
    HIE_tdstSuperObject_* hPointerOfSectorSO; /* +0x0 */
    int lVolume; /* +0x4 */
};

struct SECT_tdstListOfDNMLights_ {
    GLI_tdstLight_* hDNMLights; /* +0x0 */
    SECT_tdstListOfDNMLights_* hNextBrotherDyn; /* +0x4 */
    SECT_tdstListOfDNMLights_* hPrevBrotherDyn; /* +0x8 */
    LST2_tdstAnchorToSECT_tdxHandleOfElementLstDNMLightsDyn* hFatherDyn; /* +0xc */
};

struct stPOINT {
    int x; /* +0x0 */
    int y; /* +0x4 */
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

struct SECT_tdstListOfStaticLights_ {
    GLI_tdstLight_* hStaticLights; /* +0x0 */
};

unsigned long SCT_g_ulDisplayingAgos;
unsigned char g_bMirrorOnly;
unsigned int SCT_g_DrawingMirrored;
unsigned char bViewingInMirror;
int g_p_stCurrentMatrix;
int HIE_g_hCurrentMatrix;
int HIE_g_a_hMatrixStack[50];
int HIE_g_lNbMatrixInStack;
GEO_tdstColor_ GLI_stFogColor;
float GLI_xFogInfinite;
float GLI_xFogFar;
float GLI_xFogBlendFar;
float GLI_xFogNear;
float GLI_xFogBlendNear;
char GLI_cGlobalFogIsOn;

/* Shared with Sectdraw.c: the retail ELF has a single local
 * bNotCreateDefaultMaterial, and Sectmir.c's code is linked directly after
 * Sectdraw.c's, consistent with Sectdraw.c including this file. */
static int bNotCreateDefaultMaterial;

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void SCT_fn_vInitMaterialForGoThrough(void);
void SCT_fn_vInitMirrorFlagForAllSectors(HIE_tdstSuperObject_* _hStaticRoot);
void SCT_fn_vDoPreClippingForPortal(HIE_tdstSuperObject_* _hSector);
void SCT_fn_vPreClippingForOnePortal(HIE_tdstSuperObject_* _hIPOMirror);
void SCT_fn_vSendSectorWhereIAmToViewportWithMirror(MTH3D_tdstVector_* _p_stAbsolutePositionOfCamera, short _hDevice, short _hViewport, GLD_tdstViewportAttributes_* _p_stVpt, HIE_tdstSuperObject_* _hSprObjSector, int _lDrawMask);
int fn_iZCompare(void* arg1, void* arg2);
void SCT_fn_vFindAllMirrorsInVisibleSector(GLD_tdstViewportAttributes_* _p_stVpt, HIE_tdstSuperObject_* _hSprObjSector, HIE_tdstSuperObject_** p_hHandleOfMirror, GEO_tdstGeometricObject_** p_hHandleOfGometricMirror, HIE_tdstSuperObject_** p_hSectorOfMirror, short* p_shNbOfMirrors);

unsigned char HIE_fn_bFindMirrorInHierarchy(HIE_tdstSuperObject_* hSO);
unsigned char fn_bIsTransitionInProgress(void);
void HIE_fn_hFindAllMirrorsInHierarchy(GLD_tdstViewportAttributes_* _hVpt, HIE_tdstSuperObject_* _hSprObj, HIE_tdstSuperObject_** p_hHandleOfMirror, GEO_tdstGeometricObject_** p_hHandleOfGeometricMirror, short* p_shNbOfMirrors, short shNbMaxOfMirrors);
void SCT_fn_vDoPreClippingForPortal(HIE_tdstSuperObject_* _hSector);
void SCT_fn_vPreClippingForOnePortal(HIE_tdstSuperObject_* _hIPOMirror);

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\SCT\Sectmir.c lines 162–235 */
/* addr: 0x0031bef0  size: 396 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 162
 *   +0x0040 -> line 173
 *   +0x0050 -> line 184
 *   +0x0064 -> line 186
 *   +0x0080 -> line 198
 *   +0x008c -> line 201
 *   +0x0090 -> line 202
 *   +0x0094 -> line 201
 *   +0x0098 -> line 202
 *   +0x009c -> line 201
 *   +0x00a0 -> line 202
 *   +0x00b8 -> line 208
 *   +0x00c8 -> line 213
 *   +0x00e0 -> line 215
 *   +0x00f8 -> line 229
 *   +0x0108 -> line 232
 *   +0x0110 -> line 233
 *   +0x0118 -> line 232
 *   +0x011c -> line 233
 *   +0x0120 -> line 232
 *   +0x0124 -> line 233
 *   +0x0140 -> line 234
 *   +0x0160 -> line 235
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */

void SCT_fn_vFindAllMirrorsInVisibleSector(GLD_tdstViewportAttributes_* _p_stVpt, HIE_tdstSuperObject_* _hSprObjSector, HIE_tdstSuperObject_** p_hHandleOfMirror, GEO_tdstGeometricObject_** p_hHandleOfGometricMirror, HIE_tdstSuperObject_** p_hSectorOfMirror, short* p_shNbOfMirrors)
{
    SECT_tdstListOfSOSectorsInGraphicInteraction_* hGraphicElement;
    short xI;
    short i;
    short shTempNbOfMirrors;

    *p_shNbOfMirrors = 0;
    if (fn_bIsTransitionInProgress())
        return;

    if (!(_hSprObjSector->lDrawModeMask & 0x10000000))
        HIE_fn_hFindAllMirrorsInHierarchy(_p_stVpt, _hSprObjSector, p_hHandleOfMirror, p_hHandleOfGometricMirror, p_shNbOfMirrors, 6);

    for (i = 0; i < *p_shNbOfMirrors; i++)
        p_hSectorOfMirror[i] = _hSprObjSector;

    for (xI = _hSprObjSector->hLinkedObject.p_stSector->stListOfSectorsInGraphicInteraction.lNumberOfElementsOpt,
         hGraphicElement = _hSprObjSector->hLinkedObject.p_stSector->stListOfSectorsInGraphicInteraction.hFirstElementOpt;
         xI > 0; hGraphicElement++, xI--)
    {
        shTempNbOfMirrors = *p_shNbOfMirrors;
        if (!(hGraphicElement->hPointerOfSectorSO->lDrawModeMask & 0x10000000))
            HIE_fn_hFindAllMirrorsInHierarchy(_p_stVpt, hGraphicElement->hPointerOfSectorSO, p_hHandleOfMirror, p_hHandleOfGometricMirror, p_shNbOfMirrors, 6);

        for (i = shTempNbOfMirrors; i < *p_shNbOfMirrors; i++)
            p_hSectorOfMirror[i] = hGraphicElement->hPointerOfSectorSO;
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\SCT\Sectmir.c lines 279–280 */
/* addr: 0x0031bed0  size: 28 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 279
 *   +0x0014 -> line 280
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
int fn_iZCompare(void* arg1, void* arg2)
{
    float x;
    x = ((MTH3D_tdstVector_*)arg2)->xZ -
        ((MTH3D_tdstVector_*)arg1)->xZ;
    return x;
}

void* memcpy(void*, const void*, unsigned int);
void qsort(void* base, unsigned int n, unsigned int size, int (*cmp)(void*, void*));
HIE_tdstSuperObject_* CAM_fn_hGetActiveCamera(int lViewportNumber);
float fn_xGetSectorZFar(HIE_tdstSuperObject_* _hSprObjSector);
void GEO_fn_vComputeCameraParametersForCulling(GLD_tdstViewportAttributes_* p_stVpt, float _xZFar);
void GLI_vSetFog2(float xBlendNear, float xNear, float xBlendFar, float xFar, float xInfinite, GEO_tdstColor_* p_stColor);
void GLI_vFogOn(void);
unsigned char GAM_MultiVP_fn_ucGetNumberOfPlayers(void);
void GLI_vSetViewportVars(GLD_tdstViewportAttributes_* p_stVpt);
int GLD_bGetDeviceAttributes(short hDev, GLD_tdstDeviceAttributes_* pstDevAttrib);
void GEO_vGetPointOfObject(GEO_tdstGeometricObject_* hObject, MTH3D_tdstVector_* p_stPoint, short xIndexOfPoint);
void GEO_vGetNormalOfGeometricObjectElement(GEO_tdstGeometricObject_* hObject, short xElementIndex, short xDataElementIndex, MTH3D_tdstVector_* p_stNormal);
void MAT_fn_vRemoveScale(MAT_tdstTransformation_* _hDest, MAT_tdstTransformation_* _hSource);
void MAT_fn_vApplyOnVector(MTH3D_tdstVector_* _p_stDest, MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* _p_stSource);
HIE_tdstSuperObject_* fn_hGetPortalCamera(HIE_tdstSuperObject_* _hSprObj);
int GLI_xGetViewportCamera(short hDev, short hVP, GLI_tdstCamera_** p_stCamera);
void GLI_vCopyCamera(GLI_tdstCamera_* p_stDst, GLI_tdstCamera_* p_stSrc);
void GLI_xGetCameraMatrix(GLI_tdstCamera_* pCam, MAT_tdstTransformation_* pMat);
void GLI_xSetCameraMatrix(GLI_tdstCamera_* p_stCam, MAT_tdstTransformation_* p_stMatrix);
void GLI_xSetViewportCamera(short hDev, short hVP, GLI_tdstCamera_* p_stCamera);
void SCT_fn_vGetSymMatrixOfCameraInMirror(MAT_tdstTransformation_* hMatrixOfCamera, MAT_tdstTransformation_* hMatrixOfSymCamera, MTH3D_tdstVector_* pstGlobalPositionOfSymCamera, MTH3D_tdstVector_* pstGlobalNormalOfMirror, MTH3D_tdstVector_* pstGlobalPointOfMirror);
unsigned char GLI_vAdjustCameraToMirror(GEO_tdstGeometricObject_* hHandleOfGometricMirror, MAT_tdstTransformation_* hGlobalMatrixOfMirror, MAT_tdstTransformation_* hMatrixOfCamera, GLI_tdstCamera_* pstCamera, GLD_tdstViewportAttributes_* p_stVpt, int lDrawModeMask);
void GLI_xAdjustCameraToViewport2(GLD_tdstDeviceAttributes_* p_stDev, GLD_tdstViewportAttributes_* p_stVpt, GLI_tdstCamera_* p_stCam);
void GLD_fn_vD3DUpdateViewMatrixFromCamera(GLD_tdstViewportAttributes_* p_stVpt);
void GLI_vSetWaterplane(GLD_tdstViewportAttributes_* p_stVpt, MTH3D_tdstVector_* p_stNormale, float xDistance);
void GLI_vSetWaterplaneOff(void);
void GLI_vSetWaterplaneOn(void);
void SCT_fn_vSendSectorWhereIAmToViewport(MTH3D_tdstVector_* _p_stAbsolutePositionOfCamera, GLD_tdstViewportAttributes_* _p_stVpt, HIE_tdstSuperObject_* _hSprObjSector, int _lDrawMask);
void GLI_DRV_SendAllTransparentEITs(void);
void AGO_vProcessAllParts(GLD_tdstViewportAttributes_* _p_stViewport);
unsigned int fn_ulStandardGameGetCustomBitsSO(HIE_tdstSuperObject_* hSupObj);
int GEO_lGetIndexedTriangleNbFaces(GEO_tdstGeometricObject_* hObject, short hElement);
void GEO_vGetFaceOfIndexedTriangles(GEO_tdstGeometricObject_* hObject, short hElement, short xIndexOfFace, short* p_xPoint1, short* p_xPoint2, short* p_xPoint3);
void MAT_fn_vSetIdentity(MAT_tdstTransformation_* _hTransform);
void MAT_fn_vSetRotationVectors(MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* _p_stI, MTH3D_tdstVector_* _p_stJ, MTH3D_tdstVector_* _p_stK);
void MAT_fn_vInvert(MAT_tdstTransformation_* _hDest, MAT_tdstTransformation_* _hSource);
void MAT_fn_vCompose(MAT_tdstTransformation_* _hDest, MAT_tdstTransformation_* _hA, MAT_tdstTransformation_* _hB);
void fn_vReputCharacterSuperObjectAtTheWorld(HIE_tdstSuperObject_* hSupObj);
void fn_v_SetRotationOneCharacterImmediateTeleportation(HIE_tdstSuperObject_* _hPerso, MTH3D_tdstVector_* _p_stI, MTH3D_tdstVector_* _p_stJ, MTH3D_tdstVector_* _p_stK);
void CAM_fn_vActualizeAViewport(int _lViewport);
HIE_tdstSuperObject_* GAM_fn_hGetCurrentSector(HIE_tdstSuperObject_* _hCharacter);
void GLI_xSendListToViewport(GLD_tdstViewportAttributes_* p_stVpt);
void GLI_xClearViewingList(void);
void GLI_ClearZBufferRegion(int a, int b, int c, int d);
void GLI_vProcessMirrorAfterEffect(void);
void GLI_vWaterplaneDisable2DSinus(void);
unsigned char HIE_fn_bInitCameraMatrixStack(GLD_tdstViewportAttributes_* _hVpt);
void HIE_fn_vPushMatrix(HIE_tdstSuperObject_* _hSprObj);
void SECT_fn_vSendDynamicLightsFromWhereIAmToViewport(GLD_tdstViewportAttributes_* _p_stVpt, HIE_tdstSuperObject_* _hSprObjSector);
void SECT_fn_vSendFogToViewport(GLD_tdstViewportAttributes_* _p_stVpt, HIE_tdstSuperObject_* _hSprObjSector);
void fn_vSendOneModuleToViewPort(GLD_tdstViewportAttributes_* _hVpt, HIE_tdstSuperObject_* _hSprObj, int _lDrawMask);
void GLI_v_DrawMirrorSuperObject(GLD_tdstViewportAttributes_* p_stVpt, HIE_tdstSuperObject_* _hSO);
void GLI_vClearListOfLightInViewport(GLD_tdstViewportAttributes_* p_stVpt);

/* Target writes COP0 register 24 (mtc0 zero, $24) several times; C cannot
 * express it. Spelled with the R5900 alias mtbpc, MWCC schedules it like an
 * ordinary instruction (delay slots, hazard nop) as retail did. */
inline void SCT_vMirClearCop0Register24(void)
{
    asm volatile { mtbpc zero }
}

/* R5900 accumulator dot product (mula.s/madda.s/madd.s): no C form. */
inline float SCT_xMirDot3(float _xAX, float _xBX, float _xAY, float _xBY, float _xAZ, float _xBZ)
{
    float _xResult;
    asm { mula.s _xAX, _xBX }
    asm { madda.s _xAY, _xBY }
    asm { madd.s _xResult, _xAZ, _xBZ }
    return _xResult;
}

inline float SCT_xMirDotProduct(MTH3D_tdstVector_* _p_stA, MTH3D_tdstVector_* _p_stB)
{
    return SCT_xMirDot3(_p_stA->xX, _p_stB->xX, _p_stA->xY, _p_stB->xY, _p_stA->xZ, _p_stB->xZ);
}

/* R5900 accumulator a*b - c*d (mula.s/msub.s): no C form under this baseline. */
inline float SCT_xMirMulSubMul(float _xA, float _xB, float _xC, float _xD)
{
    float _xResult;
    asm { mula.s _xA, _xB }
    asm { msub.s _xResult, _xC, _xD }
    return _xResult;
}

/* R5900 sqrt.s: no C form under this baseline. */
inline float SCT_xMirSqrt(float _xA)
{
    float _xResult;
    asm { sqrt.s _xResult, _xA }
    return _xResult;
}

inline float SCT_xMirNorm(MTH3D_tdstVector_* _p_stA)
{
    return SCT_xMirSqrt(SCT_xMirDotProduct(_p_stA, _p_stA));
}

/* MatSp.h inline: the VU0 macro-mode instructions have no C form. */
inline void SCT_vMirApplyOnVertex(MTH3D_tdstVector_* VectDest, MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* VectA)
{
    MTH4D_tdstVector_ Vtmp;
    MTH4D_tdstVector_* p_stVtmp;
    MTH4D_tdstMatrix_* p_stMatrix;

    p_stVtmp = &Vtmp; p_stMatrix = &_hTransform->stTransformMatrix;
    *(unsigned int*)&Vtmp.xX = *(unsigned int*)&VectA->xX; *(unsigned int*)&Vtmp.xY = *(unsigned int*)&VectA->xY; *(unsigned int*)&Vtmp.xZ = *(unsigned int*)&VectA->xZ;
    /* noreorder pins the VU0 block to retail's schedule. */
asm { .set noreorder }
asm {
        lqc2 vf1, 0x0(p_stVtmp)
        lqc2 vf2, 0x0(p_stMatrix)
        lqc2 vf3, 0x10(p_stMatrix)
        lqc2 vf4, 0x20(p_stMatrix)
        lqc2 vf5, 0x30(p_stMatrix)
        vmulax.xyzw ACC, vf2, vf1x
        vmadday.xyzw ACC, vf3, vf1y
        vmaddaz.xyzw ACC, vf4, vf1z
        vmaddw.xyzw vf6, vf5, vf0w
        nop
        nop
        sqc2 vf6, 0x0(p_stVtmp)
    }
asm { .set reorder }
    *(unsigned int*)&VectDest->xX = *(unsigned int*)&Vtmp.xX; *(unsigned int*)&VectDest->xY = *(unsigned int*)&Vtmp.xY; *(unsigned int*)&VectDest->xZ = *(unsigned int*)&Vtmp.xZ;
}

inline void SCT_vMirSetTranslation(MAT_tdstTransformation_* _hMatrix, MTH3D_tdstVector_* _p_stTrans)
{
    if (_hMatrix->eType == MAT_eTransform_Identity)
        _hMatrix->eType = MAT_eTransform_Translation;
    *(int*)&_hMatrix->stTransformMatrix.stCol_3.xX = ((int*)_p_stTrans)[0];
    *(int*)&_hMatrix->stTransformMatrix.stCol_3.xY = ((int*)_p_stTrans)[1];
    *(int*)&_hMatrix->stTransformMatrix.stCol_3.xZ = ((int*)_p_stTrans)[2];
    _hMatrix->stTransformMatrix.stCol_3.xW = 1.0f;
}

/* Moves a camera super-object: retail runs this on one source line. */
inline void SCT_vMirSetCameraPosition(HIE_tdstSuperObject_* _hCamera, float _xX, float _xY, float _xZ)
{
    MTH3D_tdstVector_ stPosition;

    fn_vReputCharacterSuperObjectAtTheWorld(_hCamera);
    stPosition.xX = _xX;
    stPosition.xY = _xY;
    stPosition.xZ = _xZ;
    SCT_vMirSetTranslation(_hCamera->hLocalMatrix, &stPosition);
    {
        MAT_tdstTransformation_* hLocalMatrix = _hCamera->hLocalMatrix;
        MAT_fn_vCompose(_hCamera->hGlobalMatrix, _hCamera->hFatherDyn->hGlobalMatrix, hLocalMatrix);
    }
}

inline void SCT_M_vCopyVectorWords(MTH3D_tdstVector_* _d, MTH3D_tdstVector_* _s)
{
    ((int*)(_d))[0] = ((int*)(_s))[0]; ((int*)(_d))[1] = ((int*)(_s))[1]; ((int*)(_d))[2] = ((int*)(_s))[2];
}

inline void SCT_vMirGetTranslation(MAT_tdstTransformation_* _hMatrix, MTH3D_tdstVector_* _p_stTrans)
{
    SCT_M_vCopyVectorWords(_p_stTrans, (MTH3D_tdstVector_*)&_hMatrix->stTransformMatrix.stCol_3);
}

inline void SCT_vMirGetRotationVectors(MAT_tdstTransformation_* _hMatrix, MTH3D_tdstVector_* _p_stI, MTH3D_tdstVector_* _p_stJ, MTH3D_tdstVector_* _p_stK)
{
    SCT_M_vCopyVectorWords(_p_stI, (MTH3D_tdstVector_*)&_hMatrix->stTransformMatrix.stCol_0);
    SCT_M_vCopyVectorWords(_p_stJ, (MTH3D_tdstVector_*)&_hMatrix->stTransformMatrix.stCol_1);
    SCT_M_vCopyVectorWords(_p_stK, (MTH3D_tdstVector_*)&_hMatrix->stTransformMatrix.stCol_2);
}

/* HIE accessor, inline as in HiePick.c: passing the mirror super-object
 * through it delays the hGlobalMatrix load as retail does. */
inline MAT_tdstTransformation_* HIE_fn_hGetSuperObjectGlobalMatrix(HIE_tdstSuperObject_* hSuperObj)
{
    return hSuperObj->hGlobalMatrix;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\SCT\Sectmir.c lines 302–868 */
/* addr: 0x0031ad70  size: 4444 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 302
 *   +0x0008 -> line 330
 *   +0x000c -> line 302
 *   +0x004c -> line 330
 *   +0x0068 -> line 331
 *   +0x0078 -> line 340
 *   +0x007c -> line 344
 *   +0x0090 -> line 347
 *   +0x009c -> line 349
 *   +0x00bc -> line 350
 *   +0x00c4 -> line 354
 *   +0x00dc -> line 357
 *   +0x00e4 -> line 360
 *   +0x0100 -> line 365
 *   +0x0108 -> line 370
 *   +0x010c -> line 368
 *   +0x0110 -> line 370
 *   +0x0118 -> line 373
 *   +0x011c -> line 390
 *   +0x0128 -> line 393
 *   +0x012c -> line 392
 *   +0x0130 -> line 393
 *   +0x0134 -> line 392
 *   +0x0138 -> line 393
 *   +0x013c -> line 392
 *   +0x0140 -> line 393
 *   +0x0158 -> line 395
 *   +0x0164 -> line 399
 *   +0x016c -> line 406
 *   +0x0184 -> line 414
 *   +0x0190 -> line 416
 *   +0x0194 -> line 419
 *   +0x0198 -> line 414
 *   +0x019c -> line 416
 *   +0x01a0 -> line 414
 *   +0x01a4 -> line 416
 *   +0x01b4 -> line 419
 *   +0x01bc -> line 416
 *   +0x01c4 -> line 419
 *   +0x01d0 -> line 420
 *   +0x023c -> line 423
 *   +0x0240 -> line 420
 *   +0x0244 -> line 423
 *   +0x0248 -> line 420
 *   +0x024c -> line 423
 *   +0x0254 -> line 420
 *   +0x0260 -> line 423
 *   +0x026c -> line 424
 *   +0x0280 -> line 425
 *   +0x0284 -> line 424
 *   +0x02b8 -> line 425
 *   +0x02c0 -> line 426
 *   +0x02d0 -> line 429
 *   +0x02e0 -> line 433
 *   +0x02ec -> line 429
 *   +0x02fc -> line 433
 *   +0x0300 -> line 429
 *   +0x030c -> line 433
 *   +0x0310 -> line 429
 *   +0x0318 -> line 433
 *   +0x0350 -> line 435
 *   +0x036c -> line 441
 *   +0x0370 -> line 438
 *   +0x0374 -> line 441
 *   +0x0380 -> line 442
 *   +0x038c -> line 445
 *   +0x0394 -> line 453
 *   +0x03a4 -> line 456
 *   +0x03b0 -> line 457
 *   +0x03bc -> line 458
 *   +0x03c8 -> line 460
 *   +0x03e0 -> line 462
 *   +0x03ec -> line 465
 *   +0x03fc -> line 467
 *   +0x043c -> line 468
 *   +0x0450 -> line 471
 *   +0x0460 -> line 472
 *   +0x04a0 -> line 473
 *   +0x04b8 -> line 476
 *   +0x04c8 -> line 478
 *   +0x04dc -> line 480
 *   +0x04e4 -> line 482
 *   +0x0510 -> line 485
 *   +0x0518 -> line 491
 *   +0x0520 -> line 485
 *   +0x0524 -> line 491
 *   +0x0538 -> line 492
 *   +0x0548 -> line 495
 *   +0x056c -> line 496
 *   +0x0578 -> line 501
 *   +0x057c -> line 504
 *   +0x0588 -> line 507
 *   +0x05a0 -> line 512
 *   +0x05a8 -> line 515
 *   +0x05d4 -> line 519
 *   +0x05d8 -> line 523
 *   +0x05e0 -> line 524
 *   +0x05e4 -> line 525
 *   +0x05e8 -> line 528
 *   +0x05f0 -> line 529
 *   +0x05f8 -> line 532
 *   +0x0600 -> line 546
 *   +0x0608 -> line 547
 *   +0x0614 -> line 548
 *   +0x0620 -> line 550
 *   +0x0628 -> line 553
 *   +0x0638 -> line 555
 *   +0x063c -> line 556
 *   +0x0654 -> line 557
 *   +0x0698 -> line 559
 *   +0x06a0 -> line 563
 *   +0x06c4 -> line 564
 *   +0x06c8 -> line 563
 *   +0x06cc -> line 564
 *   +0x06d8 -> line 565
 *   +0x070c -> line 566
 *   +0x0718 -> line 568
 *   +0x0748 -> line 569
 *   +0x074c -> line 572
 *   +0x0754 -> line 569
 *   +0x075c -> line 572
 *   +0x0760 -> line 569
 *   +0x076c -> line 570
 *   +0x077c -> line 571
 *   +0x078c -> line 572
 *   +0x07ac -> line 573
 *   +0x07b8 -> line 574
 *   +0x07d8 -> line 575
 *   +0x0844 -> line 576
 *   +0x085c -> line 579
 *   +0x0874 -> line 581
 *   +0x0878 -> line 579
 *   +0x088c -> line 581
 *   +0x089c -> line 579
 *   +0x08a0 -> line 581
 *   +0x08b0 -> line 582
 *   +0x08c8 -> line 584
 *   +0x08d0 -> line 585
 *   +0x08d8 -> line 587
 *   +0x08f0 -> line 589
 *   +0x0950 -> line 592
 *   +0x0978 -> line 595
 *   +0x0a28 -> line 596
 *   +0x0a88 -> line 599
 *   +0x0a90 -> line 600
 *   +0x0aa4 -> line 602
 *   +0x0abc -> line 603
 *   +0x0af8 -> line 605
 *   +0x0b30 -> line 608
 *   +0x0b40 -> line 622
 *   +0x0b4c -> line 623
 *   +0x0ba0 -> line 624
 *   +0x0ba4 -> line 623
 *   +0x0ba8 -> line 624
 *   +0x0bac -> line 623
 *   +0x0bbc -> line 624
 *   +0x0c08 -> line 627
 *   +0x0c0c -> line 624
 *   +0x0c10 -> line 627
 *   +0x0c14 -> line 624
 *   +0x0c18 -> line 627
 *   +0x0c1c -> line 624
 *   +0x0c24 -> line 627
 *   +0x0c2c -> line 628
 *   +0x0c3c -> line 630
 *   +0x0c80 -> line 631
 *   +0x0c88 -> line 638
 *   +0x0ca4 -> line 639
 *   +0x0cf0 -> line 643
 *   +0x0d5c -> line 644
 *   +0x0d70 -> line 646
 *   +0x0d78 -> line 647
 *   +0x0d80 -> line 649
 *   +0x0d88 -> line 650
 *   +0x0d8c -> line 652
 *   +0x0d90 -> line 655
 *   +0x0d9c -> line 657
 *   +0x0db0 -> line 662
 *   +0x0db8 -> line 665
 *   +0x0dd0 -> line 681
 *   +0x0dd8 -> line 682
 *   +0x0ddc -> line 683
 *   +0x0de0 -> line 686
 *   +0x0de8 -> line 687
 *   +0x0df0 -> line 688
 *   +0x0df4 -> line 689
 *   +0x0df8 -> line 691
 *   +0x0e14 -> line 706
 *   +0x0e24 -> line 710
 *   +0x0e44 -> line 711
 *   +0x0e50 -> line 715
 *   +0x0e58 -> line 716
 *   +0x0e60 -> line 720
 *   +0x0e74 -> line 721
 *   +0x0e78 -> line 723
 *   +0x0e80 -> line 732
 *   +0x0e8c -> line 733
 *   +0x0e9c -> line 735
 *   +0x0eb0 -> line 736
 *   +0x0eb8 -> line 737
 *   +0x0ec0 -> line 743
 *   +0x0f2c -> line 744
 *   +0x0f40 -> line 746
 *   +0x0f48 -> line 748
 *   +0x0f50 -> line 752
 *   +0x0f70 -> line 755
 *   +0x0f78 -> line 769
 *   +0x0f90 -> line 770
 *   +0x0f98 -> line 774
 *   +0x0fb4 -> line 777
 *   +0x0fbc -> line 778
 *   +0x0fc4 -> line 779
 *   +0x0fe0 -> line 783
 *   +0x1000 -> line 784
 *   +0x1020 -> line 787
 *   +0x104c -> line 788
 *   +0x106c -> line 824
 *   +0x1074 -> line 825
 *   +0x107c -> line 829
 *   +0x1084 -> line 830
 *   +0x1088 -> line 835
 *   +0x1090 -> line 837
 *   +0x10c0 -> line 839
 *   +0x10c4 -> line 841
 *   +0x10c8 -> line 842
 *   +0x10f0 -> line 847
 *   +0x10f4 -> line 852
 *   +0x1100 -> line 853
 *   +0x1114 -> line 861
 *   +0x111c -> line 862
 *   +0x1120 -> line 868
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
inline int SCT_lMirIdx(short n) { return n; }

void SCT_fn_vSendSectorWhereIAmToViewportWithMirror(MTH3D_tdstVector_* _p_stAbsolutePositionOfCamera, short _hDevice, short _hViewport, GLD_tdstViewportAttributes_* _p_stVpt, HIE_tdstSuperObject_* _hSprObjSector, int _lDrawMask)
{
    HIE_tdstSuperObject_* hHandleOfMirror[6];
    HIE_tdstSuperObject_* hSectorOfMirror[6];
    short shNbOfMirror;
    unsigned char p_bIDrawTheMirror[6];
    char bRejected[6];
    short i;
    GEO_tdstGeometricObject_* p_hHandleOfGeometricMirror[6];
    MTH3D_tdstVector_ stNormalOfMirror;
    MTH3D_tdstVector_ stPointOfMirror;
    MAT_tdstTransformation_* p_hGlobalMatrixOfMirror[6];
    MTH3D_tdstVector_ stI;
    MTH3D_tdstVector_ stGlobalPositionOfSymCamera;
    MAT_tdstTransformation_ stTransMatrix;
    GLI_tdstCamera_ stSymCam;
    GLI_tdstCamera_ stCopyCam;
    GLI_tdstCamera_* p_stCpyCam;
    float xWaterDistance;
    GLD_tdstDeviceAttributes_ stDevAttrib;
    HIE_tdstSuperObject_* hSprObjPortalSector;
    MTH3D_tdstVector_ stPreviousICam;
    MTH3D_tdstVector_ stPreviousJCam;
    MTH3D_tdstVector_ stPreviousKCam;
    MTH3D_tdstVector_ stPreviousPos = { 0.0f, 0.0f, 0.0f };
    HIE_tdstSuperObject_* hMainCamera;
    HIE_tdstSuperObject_* hPortalCamera;
    unsigned char bTVMode;
    char OneWasDrawn;
    MTH3D_tdstVector_ stTempVectorForMultiplication;
    SECT_tdstSector_* hSectorObject;
    short idxPt1;
    short idxPt2;
    short idxPt3;
    short idxPt[12];
    short xNbFaces;
    short k;
    short kk;
    MTH3D_tdstVector_ stICam;
    MTH3D_tdstVector_ stJCam;
    MTH3D_tdstVector_ stKCam;
    MTH3D_tdstVector_ stVect1;
    MTH3D_tdstVector_ stVect2;
    MTH3D_tdstVector_ stNormal;
    MTH3D_tdstVector_ stPoint[12];
    MAT_tdstTransformation_* hMatrix;
    MAT_tdstTransformation_ stMirrorMatrix;
    MAT_tdstTransformation_ stTmpMatrix;
    float fDot;
    unsigned int ulCustomBit;
    MTH3D_tdstVector_ VectTmp;
    float xNorm;

    hMainCamera = CAM_fn_hGetActiveCamera(0);
    SCT_vMirClearCop0Register24();
    GEO_fn_vComputeCameraParametersForCulling(_p_stVpt, fn_xGetSectorZFar(_hSprObjSector));
    if (GLI_cGlobalFogIsOn)
    {
        GLI_vSetFog2(GLI_xFogBlendNear, GLI_xFogNear, GLI_xFogBlendFar, GLI_xFogFar, GLI_xFogInfinite, &GLI_stFogColor);
        GLI_vFogOn();
    }

    if (GAM_MultiVP_fn_ucGetNumberOfPlayers() >= 2)
        shNbOfMirror = 0;
    else
        SCT_fn_vFindAllMirrorsInVisibleSector(_p_stVpt, _hSprObjSector, hHandleOfMirror, p_hHandleOfGeometricMirror, hSectorOfMirror, &shNbOfMirror);

    GLI_vSetViewportVars(_p_stVpt);
    SCT_g_DrawingMirrored = 1;
    if (shNbOfMirror)
    {
        OneWasDrawn = 0;
        for (i = 0; i < shNbOfMirror; i++)
            ((char*)(int)bRejected)[i] = 0;

        GLD_bGetDeviceAttributes(_hDevice, &stDevAttrib);
        for (i = 0; i < 1; i++)
        {
            if (GAM_MultiVP_fn_ucGetNumberOfPlayers() >= 2)
                break;
            *(unsigned char*)(SCT_lMirIdx(i) + (int)p_bIDrawTheMirror) = 1;
            *(MAT_tdstTransformation_**)((int)p_hGlobalMatrixOfMirror + i * 4) = HIE_fn_hGetSuperObjectGlobalMatrix(*(HIE_tdstSuperObject_**)((int)hHandleOfMirror + i * 4));
            GEO_vGetPointOfObject(*(GEO_tdstGeometricObject_**)((int)p_hHandleOfGeometricMirror + i * 4), &stTempVectorForMultiplication, 0);
            SCT_vMirApplyOnVertex(&stPointOfMirror, *(MAT_tdstTransformation_**)((int)p_hGlobalMatrixOfMirror + i * 4), &stTempVectorForMultiplication);
            GEO_vGetNormalOfGeometricObjectElement(*(GEO_tdstGeometricObject_**)((int)p_hHandleOfGeometricMirror + i * 4), 0, 0, &stTempVectorForMultiplication);
            stTransMatrix = **(MAT_tdstTransformation_**)((int)p_hGlobalMatrixOfMirror + i * 4);
            MAT_fn_vRemoveScale(&stTransMatrix, &stTransMatrix);
            MAT_fn_vApplyOnVector(&stNormalOfMirror, &stTransMatrix, &stTempVectorForMultiplication);
            stI.xX = _p_stAbsolutePositionOfCamera->xX - stPointOfMirror.xX;
            stI.xY = _p_stAbsolutePositionOfCamera->xY - stPointOfMirror.xY;
            stI.xZ = _p_stAbsolutePositionOfCamera->xZ - stPointOfMirror.xZ;
            if (SCT_xMirDotProduct(&stI, &stNormalOfMirror) < 0.0f)
                *(unsigned char*)(SCT_lMirIdx(i) + (int)p_bIDrawTheMirror) = 0;

            if (*(unsigned char*)(SCT_lMirIdx(i) + (int)p_bIDrawTheMirror))
            {
                OneWasDrawn = 1;
                hPortalCamera = fn_hGetPortalCamera((*(HIE_tdstSuperObject_**)((int)hHandleOfMirror + i * 4))->hLinkedObject.p_stSuperObject);
                if (!hPortalCamera)
                {
                    GLI_xGetViewportCamera(_hDevice, _hViewport, &p_stCpyCam);
                    GLI_vCopyCamera(&stSymCam, p_stCpyCam);
                    GLI_vCopyCamera(&stCopyCam, p_stCpyCam);
                    GLI_xGetCameraMatrix(&stSymCam, &stTransMatrix);
                    SCT_fn_vGetSymMatrixOfCameraInMirror(&stTransMatrix, &stTransMatrix, &stGlobalPositionOfSymCamera, &stNormalOfMirror, &stPointOfMirror);
                    GLI_xSetCameraMatrix(&stSymCam, &stTransMatrix);
                    GLI_xSetViewportCamera(_hDevice, _hViewport, &stSymCam);
                    if (!GLI_vAdjustCameraToMirror(*(GEO_tdstGeometricObject_**)((int)p_hHandleOfGeometricMirror + i * 4), *(MAT_tdstTransformation_**)((int)p_hGlobalMatrixOfMirror + i * 4), &stTransMatrix, &stSymCam, _p_stVpt, _lDrawMask))
                        *(char*)(i + (int)bRejected) = 1;
                    GLI_xAdjustCameraToViewport2(&stDevAttrib, _p_stVpt, &stSymCam);
                    if (!GLI_vAdjustCameraToMirror(*(GEO_tdstGeometricObject_**)((int)p_hHandleOfGeometricMirror + i * 4), *(MAT_tdstTransformation_**)((int)p_hGlobalMatrixOfMirror + i * 4), &stTransMatrix, &stSymCam, _p_stVpt, _lDrawMask))
                        *(char*)(i + (int)bRejected) = 1;
                    GLI_xAdjustCameraToViewport2(&stDevAttrib, _p_stVpt, &stSymCam);
                    GEO_fn_vComputeCameraParametersForCulling(_p_stVpt, fn_xGetSectorZFar(_hSprObjSector));
                    GLD_fn_vD3DUpdateViewMatrixFromCamera(_p_stVpt);
                    if (*(unsigned char*)((int)p_bIDrawTheMirror + i) && !((char*)(int)bRejected)[i])
                    {
                        hSectorObject = (*(HIE_tdstSuperObject_**)((int)hSectorOfMirror + i * 4))->hLinkedObject.p_stSector;
                        if ((*(GEO_tdstGeometricObject_**)((int)p_hHandleOfGeometricMirror + i * 4))->xNbElements != 1)
                            GLI_vSetWaterplaneOff();
                        else
                        {
                            xWaterDistance = SCT_xMirDotProduct(&stPointOfMirror, &stNormalOfMirror);
                            GLI_vSetWaterplane(_p_stVpt, &stNormalOfMirror, xWaterDistance);
                        }
                        SCT_vMirClearCop0Register24();
                        if (hSectorObject->xVirtual)
                            SCT_fn_vSendSectorWhereIAmToViewport(&stGlobalPositionOfSymCamera, _p_stVpt, _hSprObjSector, _lDrawMask + 0xFDF00000);
                        else
                            SCT_fn_vSendSectorWhereIAmToViewport(&stGlobalPositionOfSymCamera, _p_stVpt, *(HIE_tdstSuperObject_**)((int)hSectorOfMirror + i * 4), _lDrawMask + 0xFDF00000);
                        SCT_vMirClearCop0Register24();
                        GLI_DRV_SendAllTransparentEITs();
                        SCT_vMirClearCop0Register24();
                        SCT_vMirClearCop0Register24();
                        SCT_g_ulDisplayingAgos = 1;
                        AGO_vProcessAllParts(_p_stVpt);
                        SCT_g_ulDisplayingAgos = 0;
                    }
                }
                else
                {
                    ulCustomBit = fn_ulStandardGameGetCustomBitsSO(hPortalCamera);
                    if (ulCustomBit & 4)
                        bTVMode = 1;
                    else
                        bTVMode = 0;
                    GLI_xGetViewportCamera(_hDevice, _hViewport, &p_stCpyCam);
                    hMatrix = hMainCamera->hGlobalMatrix;
                    SCT_vMirGetTranslation(hMatrix, &stPreviousPos);
                    SCT_vMirGetRotationVectors(hMatrix, &stPreviousICam, &stPreviousJCam, &stPreviousKCam);
                    if (!bTVMode)
                    {
                        xNbFaces = GEO_lGetIndexedTriangleNbFaces(*(GEO_tdstGeometricObject_**)((int)p_hHandleOfGeometricMirror + i * 4), 0);
                        for (k = 0; k < 12; k++)
                            ((short*)(int)idxPt)[k] = 0;
                        for (k = 0; k < xNbFaces; k++)
                        {
                            GEO_vGetFaceOfIndexedTriangles(*(GEO_tdstGeometricObject_**)((int)p_hHandleOfGeometricMirror + i * 4), 0, k, &idxPt1, &idxPt2, &idxPt3);
                            *(short*)((int)idxPt + idxPt1 * 2) = 1;
                            *(short*)((int)idxPt + idxPt2 * 2) = 1;
                            *(short*)((int)idxPt + idxPt3 * 2) = 1;
                        }
                        for (kk = 0, k = 0; k < 12; k++)
                        {
                            if (*(short*)((int)idxPt + k * 2))
                                GEO_vGetPointOfObject(*(GEO_tdstGeometricObject_**)((int)p_hHandleOfGeometricMirror + i * 4), (MTH3D_tdstVector_*)((int)stPoint + kk++ * 12), k);
                        }
                        qsort(stPoint, kk, sizeof(MTH3D_tdstVector_), fn_iZCompare);
                        stVect1.xX = stPoint[1].xX - stPoint[0].xX;
                        stVect1.xY = stPoint[1].xY - stPoint[0].xY;
                        stVect1.xZ = stPoint[1].xZ - stPoint[0].xZ;
                        fDot = SCT_xMirDotProduct(&stVect1, &stPreviousICam);
                        if (fDot < 0.0f)
                        {
                            stVect1.xX = stPoint[1].xX - stPoint[0].xX;
                            stVect1.xY = stPoint[1].xY - stPoint[0].xY;
                            stVect1.xZ = stPoint[1].xZ - stPoint[0].xZ;
                        }
                        else
                        {
                            stVect1.xX = stPoint[0].xX - stPoint[1].xX;
                            stVect1.xY = stPoint[0].xY - stPoint[1].xY;
                            stVect1.xZ = stPoint[0].xZ - stPoint[1].xZ;
                        }
                        {
                            float xNorm;
                            xNorm = SCT_xMirNorm(&stVect1);
                            if (xNorm != 0.0f)
                            {
                                xNorm = 1.0f / xNorm;
                                stVect1.xX = xNorm * stVect1.xX;
                                stVect1.xY = xNorm * stVect1.xY;
                                stVect1.xZ = xNorm * stVect1.xZ;
                            }
                            else
                                xNorm = 0.0f;
                        }
                        GEO_vGetNormalOfGeometricObjectElement(*(GEO_tdstGeometricObject_**)((int)p_hHandleOfGeometricMirror + i * 4), 0, 0, &stNormal);
                        if (&stVect2 == &stVect1 || &stVect2 == &stNormal)
                        {
                            MTH3D_tdstVector_ VectTmp;
                            VectTmp.xX = SCT_xMirMulSubMul(stVect1.xY, stNormal.xZ, stVect1.xZ, stNormal.xY);
                            VectTmp.xY = SCT_xMirMulSubMul(stVect1.xZ, stNormal.xX, stVect1.xX, stNormal.xZ);
                            VectTmp.xZ = SCT_xMirMulSubMul(stVect1.xX, stNormal.xY, stVect1.xY, stNormal.xX);
                            SCT_M_vCopyVectorWords(&stVect2, &VectTmp);
                        }
                        else
                        {
                            stVect2.xX = SCT_xMirMulSubMul(stVect1.xY, stNormal.xZ, stVect1.xZ, stNormal.xY);
                            stVect2.xY = SCT_xMirMulSubMul(stVect1.xZ, stNormal.xX, stVect1.xX, stNormal.xZ);
                            stVect2.xZ = SCT_xMirMulSubMul(stVect1.xX, stNormal.xY, stVect1.xY, stNormal.xX);
                        }
                        {
                            float xNorm;
                            xNorm = SCT_xMirNorm(&stVect2);
                            if (xNorm != 0.0f)
                            {
                                xNorm = 1.0f / xNorm;
                                stVect2.xX = xNorm * stVect2.xX;
                                stVect2.xY = xNorm * stVect2.xY;
                                stVect2.xZ = xNorm * stVect2.xZ;
                            }
                            else
                                xNorm = 0.0f;
                        }
                        MAT_fn_vSetIdentity(&stMirrorMatrix);
                        MAT_fn_vSetRotationVectors(&stMirrorMatrix, &stVect1, &stNormal, &stVect2);
                        if (fDot < 0.0f)
                            SCT_vMirSetTranslation(&stMirrorMatrix, &stPoint[0]);
                        else
                            SCT_vMirSetTranslation(&stMirrorMatrix, &stPoint[1]);
                        memcpy(&stTransMatrix, hPortalCamera->hGlobalMatrix, sizeof(MAT_tdstTransformation_));
                        MAT_fn_vInvert(&stTmpMatrix, &stMirrorMatrix);
                        SCT_vMirApplyOnVertex(&stGlobalPositionOfSymCamera, &stTmpMatrix, &stPreviousPos);
                        SCT_vMirApplyOnVertex(&stGlobalPositionOfSymCamera, &stTransMatrix, &stGlobalPositionOfSymCamera);
                        MAT_fn_vCompose(&stTmpMatrix, &stMirrorMatrix, hMatrix);
                        MAT_fn_vCompose(&stTransMatrix, &stTransMatrix, &stTmpMatrix);
                        SCT_vMirGetRotationVectors(&stTransMatrix, &stICam, &stJCam, &stKCam);
                    }
                    else
                    {
                        SCT_vMirGetTranslation(hPortalCamera->hGlobalMatrix, &stGlobalPositionOfSymCamera);
                        SCT_vMirGetRotationVectors(hPortalCamera->hGlobalMatrix, &stICam, &stJCam, &stKCam);
                    }
                    SCT_vMirSetCameraPosition(hMainCamera, stGlobalPositionOfSymCamera.xX, stGlobalPositionOfSymCamera.xY, stGlobalPositionOfSymCamera.xZ);
                    fn_v_SetRotationOneCharacterImmediateTeleportation(hMainCamera, &stICam, &stJCam, &stKCam);
                    CAM_fn_vActualizeAViewport(0);
                    GLD_fn_vD3DUpdateViewMatrixFromCamera(_p_stVpt);
                    hSprObjPortalSector = GAM_fn_hGetCurrentSector(hPortalCamera);
                    {
                        SECT_tdstSector_* hSectorObject;
                        hSectorObject = hSprObjPortalSector->hLinkedObject.p_stSector;
                        SCT_vMirClearCop0Register24();
                        if (hSectorObject->xVirtual)
                            SCT_fn_vSendSectorWhereIAmToViewport(&stGlobalPositionOfSymCamera, _p_stVpt, hSprObjPortalSector, _lDrawMask + 0xFDF00000);
                        else
                            SCT_fn_vSendSectorWhereIAmToViewport(&stGlobalPositionOfSymCamera, _p_stVpt, hSprObjPortalSector, _lDrawMask + 0xFDF00000);
                    }
                    SCT_vMirClearCop0Register24();
                    GLI_DRV_SendAllTransparentEITs();
                    SCT_vMirClearCop0Register24();
                    SCT_vMirClearCop0Register24();
                    SCT_g_ulDisplayingAgos = 1;
                    AGO_vProcessAllParts(_p_stVpt);
                    SCT_g_ulDisplayingAgos = 0;
                }

                if (*(unsigned char*)(SCT_lMirIdx(i) + (int)p_bIDrawTheMirror))
                {
                    if (!((char*)(int)bRejected)[i])
                    {
                        if ((*(GEO_tdstGeometricObject_**)((int)p_hHandleOfGeometricMirror + i * 4))->xNbElements != 1)
                            GLI_vSetWaterplaneOn();
                        GLI_xSendListToViewport(_p_stVpt);
                        GLI_xClearViewingList();
                        GLI_ClearZBufferRegion(0, 0, 0, 0);
                    }
                    if (!hPortalCamera)
                    {
                        GLI_vCopyCamera(p_stCpyCam, &stCopyCam);
                        GLI_xSetViewportCamera(_hDevice, _hViewport, p_stCpyCam);
                        GEO_fn_vComputeCameraParametersForCulling(_p_stVpt, fn_xGetSectorZFar(_hSprObjSector));
                        GLD_fn_vD3DUpdateViewMatrixFromCamera(_p_stVpt);
                    }
                    else
                    {
                        SCT_vMirSetCameraPosition(hMainCamera, stPreviousPos.xX, stPreviousPos.xY, stPreviousPos.xZ);
                        fn_v_SetRotationOneCharacterImmediateTeleportation(hMainCamera, &stPreviousICam, &stPreviousJCam, &stPreviousKCam);
                        CAM_fn_vActualizeAViewport(0);
                        GLD_fn_vD3DUpdateViewMatrixFromCamera(_p_stVpt);
                    }
                }
            }
        }

        for (i = 0; i < shNbOfMirror; i++)
        {
            if (i == 0 && OneWasDrawn)
                GLI_vProcessMirrorAfterEffect();
            if (!*(char*)(SCT_lMirIdx(i) + (int)bRejected))
            {
                bViewingInMirror = 1;
                GLI_vWaterplaneDisable2DSinus();
                HIE_fn_bInitCameraMatrixStack(_p_stVpt);
                HIE_fn_vPushMatrix(*(HIE_tdstSuperObject_**)((int)hHandleOfMirror + i * 4));
                SECT_fn_vSendDynamicLightsFromWhereIAmToViewport(_p_stVpt, *(HIE_tdstSuperObject_**)((int)hSectorOfMirror + i * 4));
                SECT_fn_vSendFogToViewport(_p_stVpt, *(HIE_tdstSuperObject_**)((int)hSectorOfMirror + i * 4));
                fn_vSendOneModuleToViewPort(_p_stVpt, *(HIE_tdstSuperObject_**)((int)hHandleOfMirror + i * 4), _lDrawMask & 0xF7FFFFFF);
                GLI_v_DrawMirrorSuperObject(_p_stVpt, *(HIE_tdstSuperObject_**)((int)hHandleOfMirror + i * 4));
                GLI_xSendListToViewport(_p_stVpt);
                GLI_xClearViewingList();
                SCT_vMirClearCop0Register24();
                GLI_DRV_SendAllTransparentEITs();
                SCT_vMirClearCop0Register24();
                GLI_vClearListOfLightInViewport(_p_stVpt);
                if (HIE_g_lNbMatrixInStack) { HIE_g_lNbMatrixInStack--; g_p_stCurrentMatrix = HIE_g_hCurrentMatrix = HIE_g_a_hMatrixStack[HIE_g_lNbMatrixInStack - 1]; }
                bViewingInMirror = 0;
            }
        }
    }

    SCT_vMirClearCop0Register24();
    SCT_g_DrawingMirrored = 0;
    if (!g_bMirrorOnly)
        SCT_fn_vSendSectorWhereIAmToViewport(_p_stAbsolutePositionOfCamera, _p_stVpt, _hSprObjSector, _lDrawMask);
    SCT_vMirClearCop0Register24();
    GLI_DRV_SendAllTransparentEITs();
    SCT_vMirClearCop0Register24();
}

typedef struct GEO_tdstVisualSet_ GEO_tdstVisualSet_;
typedef union GEO_tduVSObject_ GEO_tduVSObject_;
union GEO_tduVSObject_ {
    GEO_tdstGeometricObject_* p_stGeometricObject; /* +0x0 */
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

void* memcpy(void*, const void*, unsigned int);
inline void SCT_vCopyVec3(MTH3D_tdstVector_* _p_stDst, MTH3D_tdstVector_* _p_stSrc)
{
    ((int*)_p_stDst)[0] = ((int*)_p_stSrc)[0];
    ((int*)_p_stDst)[1] = ((int*)_p_stSrc)[1];
    ((int*)_p_stDst)[2] = ((int*)_p_stSrc)[2];
}
inline void SCT_vSubVec3(MTH3D_tdstVector_* _p_stR, MTH3D_tdstVector_* _p_stA, MTH3D_tdstVector_* _p_stB)
{
    _p_stR->xX = _p_stA->xX - _p_stB->xX;
    _p_stR->xY = _p_stA->xY - _p_stB->xY;
    _p_stR->xZ = _p_stA->xZ - _p_stB->xZ;
}
HIE_tdstSuperObject_* fn_hGetPortalCamera(HIE_tdstSuperObject_* _hSprObj);
HIE_tdstSuperObject_* GAM_fn_hGetCurrentSector(HIE_tdstSuperObject_* _hCharacter);
PO_tdstPhysicalObject_* IPO_fn_hGetPhysicalObject(IPO_tdstInstanciatedPhysicalObject_* _hIPO);
GEO_tdstVisualSet_* PO_fn_hGetVisualSet(PO_tdstPhysicalObject_* _hPhysicalObject);
void GEO_vSetElementVisibleInPortalFlag(GEO_tdstGeometricObject_* hObject, short hElement, unsigned char bVisible);
int GEO_lGetIndexedTriangleNbFaces(GEO_tdstGeometricObject_* hObject, short hElement);
void GEO_vGetFaceOfIndexedTriangles(GEO_tdstGeometricObject_* hObject, short hElement, short xIndexOfFace, short* p_xPoint1, short* p_xPoint2, short* p_xPoint3);
void GEO_vGetPointOfObject(GEO_tdstGeometricObject_* hObject, MTH3D_tdstVector_* p_stPoint, short xIndexOfPoint);

inline float MTH3D_xDotProductVector(MTH3D_tdstVector_* _p_stA, MTH3D_tdstVector_* _p_stB)
{
    float xResult, xBX, xAX, xBY, xAY, xBZ, xAZ;
    xBX = _p_stB->xX; xAX = _p_stA->xX; xBY = _p_stB->xY; xAY = _p_stA->xY; xBZ = _p_stB->xZ; xAZ = _p_stA->xZ;
    asm { mula.s xAX, xBX }
    asm { madda.s xAY, xBY }
    asm { madd.s xResult, xAZ, xBZ }
    return xResult;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\SCT\Sectmir.c lines 874–929 */
/* addr: 0x0031aac0  size: 684 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 874
 *   +0x0020 -> line 886
 *   +0x002c -> line 888
 *   +0x0034 -> line 890
 *   +0x0044 -> line 891
 *   +0x0054 -> line 892
 *   +0x0058 -> line 894
 *   +0x005c -> line 891
 *   +0x00a0 -> line 892
 *   +0x00b4 -> line 894
 *   +0x00bc -> line 895
 *   +0x00c8 -> line 897
 *   +0x00d8 -> line 899
 *   +0x00e4 -> line 900
 *   +0x00f8 -> line 902
 *   +0x0104 -> line 903
 *   +0x0108 -> line 902
 *   +0x010c -> line 903
 *   +0x0118 -> line 905
 *   +0x0138 -> line 910
 *   +0x0148 -> line 911
 *   +0x0158 -> line 912
 *   +0x0168 -> line 914
 *   +0x0184 -> line 915
 *   +0x0194 -> line 917
 *   +0x01cc -> line 919
 *   +0x0204 -> line 920
 *   +0x0210 -> line 921
 *   +0x0218 -> line 923
 *   +0x0244 -> line 925
 *   +0x0248 -> line 926
 *   +0x0250 -> line 923
 *   +0x0254 -> line 926
 *   +0x0270 -> line 928
 *   +0x0288 -> line 929
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void SCT_fn_vPreClippingForOnePortal(HIE_tdstSuperObject_* _hIPOMirror)
{
    HIE_tdstSuperObject_* hPortalCamera;
    HIE_tdstSuperObject_* hChild;
    HIE_tdstSuperObject_* hSprObjPortalSector;
    PO_tdstPhysicalObject_* hPO;
    GEO_tdstGeometricObject_* p_stObject;
    MAT_tdstTransformation_ stTransMatrix;
    union { MTH3D_tdstVector_ v; int i[3]; } stPoint;
    union { MTH3D_tdstVector_ v; int i[3]; } stVector;
    union { MTH3D_tdstVector_ v; int i[3]; } stPosCam;
    union { MTH3D_tdstVector_ v; int i[3]; } stNormal;
    short i;
    short k;
    short xNbFaces;
    short idxPt1;
    short idxPt2;
    short idxPt3;
    hPortalCamera = fn_hGetPortalCamera(_hIPOMirror->hLinkedObject.p_stSuperObject);
    if (hPortalCamera)
    {
        memcpy(&stTransMatrix, hPortalCamera->hGlobalMatrix, sizeof(MAT_tdstTransformation_));
        stPoint.i[0] = ((int*)&stTransMatrix.stTransformMatrix.stCol_0)[0]; stPoint.i[1] = ((int*)&stTransMatrix.stTransformMatrix.stCol_0)[1]; stPoint.i[2] = ((int*)&stTransMatrix.stTransformMatrix.stCol_0)[2];
        stNormal.i[0] = ((int*)&stTransMatrix.stTransformMatrix.stCol_1)[0]; stNormal.i[1] = ((int*)&stTransMatrix.stTransformMatrix.stCol_1)[1]; stNormal.i[2] = ((int*)&stTransMatrix.stTransformMatrix.stCol_1)[2];
        stVector.i[0] = ((int*)&stTransMatrix.stTransformMatrix.stCol_2)[0]; stVector.i[1] = ((int*)&stTransMatrix.stTransformMatrix.stCol_2)[1]; stVector.i[2] = ((int*)&stTransMatrix.stTransformMatrix.stCol_2)[2];
        stPosCam.i[0] = ((int*)&stTransMatrix.stTransformMatrix.stCol_3)[0]; stPosCam.i[1] = ((int*)&stTransMatrix.stTransformMatrix.stCol_3)[1]; stPosCam.i[2] = ((int*)&stTransMatrix.stTransformMatrix.stCol_3)[2];
        hSprObjPortalSector = GAM_fn_hGetCurrentSector(hPortalCamera);
        for (hChild = hSprObjPortalSector->hFirstElementDyn, i = 0; hChild; hChild = hChild->hNextBrotherDyn, i++)
        {
            if (hChild->ulTypeOfLinkedObject & 0x20)
            {
                hPO = IPO_fn_hGetPhysicalObject(hChild->hLinkedObject.p_stInstanciatedPhysicalObject);
                if (PO_fn_hGetVisualSet(hPO)->xType != 0)
                    return;
                p_stObject = PO_fn_hGetVisualSet(hPO)->d_p_stLodDefinitions->p_stGeometricObject;
                for (i = 0; i < p_stObject->xNbElements; i++)
                {
                    switch (((short*)p_stObject->d_xListOfElementsTypes)[i])
                    {
                    case 1:
                    {
                        GEO_vSetElementVisibleInPortalFlag(p_stObject, i, 0);
                        xNbFaces = GEO_lGetIndexedTriangleNbFaces(p_stObject, i);
                        for (k = 0; k < xNbFaces; k++)
                        {
                            GEO_vGetFaceOfIndexedTriangles(p_stObject, i, k, &idxPt1, &idxPt2, &idxPt3);
                            GEO_vGetPointOfObject(p_stObject, &stPoint.v, idxPt1);
                            stVector.v.xX = stPosCam.v.xX - stPoint.v.xX;
                            stVector.v.xY = stPosCam.v.xY - stPoint.v.xY;
                            stVector.v.xZ = stPosCam.v.xZ - stPoint.v.xZ;
                            if (MTH3D_xDotProductVector(&stNormal.v, &stVector.v) > 0.0f)
                            {
                                GEO_vSetElementVisibleInPortalFlag(p_stObject, i, 1);
                                break;
                            }
                        }
                    }
                        break;
                    default:
                        break;
                    }
                }
            }
        }
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\SCT\Sectmir.c lines 932–943 */
/* addr: 0x0031aa10  size: 172 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 932
 *   +0x0010 -> line 935
 *   +0x001c -> line 937
 *   +0x002c -> line 938
 *   +0x0040 -> line 940
 *   +0x0088 -> line 941
 *   +0x0098 -> line 943
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void SCT_fn_vDoPreClippingForPortal(HIE_tdstSuperObject_* _hSector)
{
    HIE_tdstSuperObject_* hChild;

    for (hChild = _hSector->hFirstElementDyn; hChild; hChild = hChild->hNextBrotherDyn)
    {
        if (hChild->ulTypeOfLinkedObject & 0x40)
        {
            SCT_fn_vPreClippingForOnePortal(hChild);
        }
        else
        {
            HIE_tdstSuperObject_* hSubChild;

            for (hSubChild = hChild->hFirstElementDyn; hSubChild; hSubChild = hSubChild->hNextBrotherDyn)
            {
                if (hSubChild->ulTypeOfLinkedObject & 0x40)
                    SCT_fn_vPreClippingForOnePortal(hSubChild);
                else
                    SCT_fn_vDoPreClippingForPortal(hSubChild);
            }
        }
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\SCT\Sectmir.c lines 952–964 */
/* addr: 0x0031a960  size: 172 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 952
 *   +0x0010 -> line 957
 *   +0x001c -> line 958
 *   +0x002c -> line 959
 *   +0x0040 -> line 961
 *   +0x0084 -> line 962
 *   +0x0088 -> line 963
 *   +0x0098 -> line 964
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void SCT_fn_vInitMirrorFlagForAllSectors(HIE_tdstSuperObject_* _hStaticRoot)
{
    HIE_tdstSuperObject_* hSector;

    for (hSector = _hStaticRoot->hFirstElementDyn; hSector; hSector = hSector->hNextBrotherDyn)
    {
        if (HIE_fn_bFindMirrorInHierarchy(hSector))
        {
            HIE_tdstSuperObject_* hChild;

            hSector->lDrawModeMask &= ~0x10000000;
            for (hChild = hSector->hFirstElementDyn; hChild; hChild = hChild->hNextBrotherDyn)
            {
                if (hChild->ulTypeOfLinkedObject & 0x40)
                    SCT_fn_vPreClippingForOnePortal(hChild);
                else
                    SCT_fn_vDoPreClippingForPortal(hChild);
            }
        }
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\SCT\Sectmir.c lines 75–76 */
/* addr: 0x0031a950  size: 12 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 75
 *   +0x0004 -> line 76
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void SCT_fn_vInitMaterialForGoThrough(void)
{
    bNotCreateDefaultMaterial = 1;
}
