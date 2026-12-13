/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\Actions\MSlight.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct GLI_tdstLight_ GLI_tdstLight_;
typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct GLI_tdstTexture_ GLI_tdstTexture_;
typedef struct IPO_tdstInstanciatedPhysicalObject_ IPO_tdstInstanciatedPhysicalObject_;
typedef struct PO_tdstPhysicalObject_ PO_tdstPhysicalObject_;
typedef struct _SND_tdstBlockEvent _SND_tdstBlockEvent;
typedef struct pointer pointer;
typedef struct tdstAChannel_ tdstAChannel_;
typedef struct tdstCineinfo_ tdstCineinfo_;
typedef struct tdstCollSet_ tdstCollSet_;
typedef struct tdstComport_ tdstComport_;
typedef struct tdstDsgMem_ tdstDsgMem_;
typedef struct tdstDsgVar_ tdstDsgVar_;
typedef struct tdstDynam_ tdstDynam_;
typedef struct tdstFamilyList_ tdstFamilyList_;
typedef struct tdstIntelligence_ tdstIntelligence_;
typedef struct tdstListOfMacro_ tdstListOfMacro_;
typedef struct tdstMSSound_ tdstMSSound_;
typedef struct tdstMSWay_ tdstMSWay_;
typedef struct tdstMicro_ tdstMicro_;
typedef struct tdstMorphChannelList_ tdstMorphChannelList_;
typedef struct tdstObjectsTablesList_ tdstObjectsTablesList_;
typedef struct tdstScriptAI_ tdstScriptAI_;
typedef struct tdstSectInfo_ tdstSectInfo_;
typedef struct tdstState_ tdstState_;
typedef struct tdstMSLight_ tdstMSLight_;
typedef struct MAT_tdstTransformation_ MAT_tdstTransformation_;
typedef struct tdst3dData_ tdst3dData_;
typedef struct tdstStandardGame_ tdstStandardGame_;
typedef union HIE_tduLinkedObject_ HIE_tduLinkedObject_;
typedef struct HIE_tdstSuperObject_ HIE_tdstSuperObject_;
typedef struct GEO_tdstGeometricObject_ GEO_tdstGeometricObject_;
typedef struct tdstBrain_ tdstBrain_;
typedef struct SECT_tdstListOfDNMLights_ SECT_tdstListOfDNMLights_;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstCharacterDyn LST2_tdstAnchorToSECT_tdxHandleOfElementLstCharacterDyn;
typedef struct SECT_tdstListOfSOCharacters_ SECT_tdstListOfSOCharacters_;
typedef struct GEO_tdstDoubledIndex_ GEO_tdstDoubledIndex_;
typedef struct HIE_tdstModifierObject_ HIE_tdstModifierObject_;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstDNMLightsDyn LST2_tdstAnchorToSECT_tdxHandleOfElementLstDNMLightsDyn;
typedef struct tdstCouple_ tdstCouple_;
typedef struct GEO_tdstParallelBox_ GEO_tdstParallelBox_;
typedef struct CINE_tdstChannelLink_ CINE_tdstChannelLink_;
typedef struct tdstEngineObject_ tdstEngineObject_;
typedef struct SECT_tdstListOfSOSectorsInGraphicInteraction_ SECT_tdstListOfSOSectorsInGraphicInteraction_;
typedef struct LST2_tdstAnchorToCINE_tdxHandleToChannelLinkDyn LST2_tdstAnchorToCINE_tdxHandleToChannelLinkDyn;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstStaticLightsOpt LST2_tdstAnchorToSECT_tdxHandleOfElementLstStaticLightsOpt;
typedef struct AI_tdstAIModel_ AI_tdstAIModel_;
typedef struct GEO_tdstColor_ GEO_tdstColor_;
typedef struct SECT_tdstListOfStaticLights_ SECT_tdstListOfStaticLights_;
typedef struct LST2_tdstAnchorToCINE_tdxHandleToCineActorDyn LST2_tdstAnchorToCINE_tdxHandleToCineActorDyn;
typedef struct CINE_tdstCine_ CINE_tdstCine_;
typedef struct SECT_tdstListOfSOSectorsInCollisionInteraction_ SECT_tdstListOfSOSectorsInCollisionInteraction_;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstSoundInteractionOpt LST2_tdstAnchorToSECT_tdxHandleOfElementLstSoundInteractionOpt;
typedef struct tdstPLA_Hierarchy_ tdstPLA_Hierarchy_;
typedef struct SECT_tdstListOfSOSectorsInSoundInteraction_ SECT_tdstListOfSOSectorsInSoundInteraction_;
typedef struct CINE_tdstCineActor_ CINE_tdstCineActor_;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstActivityInteractionOpt LST2_tdstAnchorToSECT_tdxHandleOfElementLstActivityInteractionOpt;
typedef struct LST2_tdstAnchorToCHN_tdxHandleToMorphElementDyn LST2_tdstAnchorToCHN_tdxHandleToMorphElementDyn;
typedef struct GEO_tdstEdge_ GEO_tdstEdge_;
typedef struct SECT_tdstListOfSOSectorsInActivityInteraction_ SECT_tdstListOfSOSectorsInActivityInteraction_;
typedef struct MTH3D_tdstVector_ MTH3D_tdstVector_;
typedef struct SECT_tdstSector_ SECT_tdstSector_;
typedef union _SND_tduRefEvt _SND_tduRefEvt;
typedef struct tdstPLA_DeformationLink_ tdstPLA_DeformationLink_;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstCollisionInteractionOpt LST2_tdstAnchorToSECT_tdxHandleOfElementLstCollisionInteractionOpt;
typedef struct AI_tdstMind_ AI_tdstMind_;
typedef struct GMT_tdstGameMaterial_ GMT_tdstGameMaterial_;
typedef struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstGraphicInteractionOpt LST2_tdstAnchorToSECT_tdxHandleOfElementLstGraphicInteractionOpt;
typedef struct tdstPLA_Deformation_ tdstPLA_Deformation_;
typedef struct LST2_tdstAnchorToSCT_tdxHandleOfLstSoundEventOpt LST2_tdstAnchorToSCT_tdxHandleOfLstSoundEventOpt;
typedef struct SCT_tdstListOfSoundEvent_ SCT_tdstListOfSoundEvent_;
typedef struct stMorphData stMorphData;
typedef struct tdstSubAnimInUse_ tdstSubAnimInUse_;
typedef struct LST2_tdstAnchorToCINE_tdxHandleToCineDyn LST2_tdstAnchorToCINE_tdxHandleToCineDyn;
typedef struct GMT_tdstCollideMaterial_ GMT_tdstCollideMaterial_;
typedef struct MTH4D_tdstVector_ MTH4D_tdstVector_;
typedef struct tdstSubAnim_ tdstSubAnim_;
typedef struct tdstElement3d_ tdstElement3d_;
typedef struct tdstEvent_ tdstEvent_;
typedef struct MTH3D_tdstMatrix_ MTH3D_tdstMatrix_;
typedef struct MTH4D_tdstMatrix_ MTH4D_tdstMatrix_;
typedef struct tdstEventInTable_ tdstEventInTable_;
typedef struct tdstAnim3d_ tdstAnim3d_;
typedef struct LST2_tdstAnchorTotdxHandleToSubAnimInUseDyn LST2_tdstAnchorTotdxHandleToSubAnimInUseDyn;
typedef struct tdstFrame3d_ tdstFrame3d_;

/* Cross-TU light helpers need their real prototypes so MWCC keeps float
 * arguments in the PS2 float ABI and can form the original tail call. */
void GEO_vCreateGeometricObject(GEO_tdstGeometricObject_** p_hObject, short xNbPoints, short xNbElements);
void GEO_vSetPointOfObject(GEO_tdstGeometricObject_* hObject, MTH3D_tdstVector_* p_stPoint, short xIndexOfPoint);
void GEO_vCreateElementCones(GEO_tdstGeometricObject_* hObject, short* p_hElement, short xNbCones);
void GEO_vSetPointsOfIndexedCone(GEO_tdstGeometricObject_* hObject, short hElement, short xNumberOfCone, short xTopPoint, short xBasePoint);
void GEO_vSetRadiusOfIndexedCone(GEO_tdstGeometricObject_* hObject, short hElement, short xNumberOfCone, float xRadius);
void GLI_xCreateMaterial(GLI_tdstMaterial_** hMaterial);
void GLI_xSetMaterialAmbientCoef(GLI_tdstMaterial_* hMaterial, GEO_tdstColor_* p_stColor);
void GLI_xSetMaterialDiffuseCoef(GLI_tdstMaterial_* hMaterial, GEO_tdstColor_* p_stColor);
void GLI_xSetMaterialSpecularCoef(GLI_tdstMaterial_* hMaterial, int lSpecularExponent, GEO_tdstColor_* p_stColor);
void GLI_xSetMaterialColor(GLI_tdstMaterial_* hMaterial, GEO_tdstColor_* p_stColor);
void GLI_xSetMaterialType(GLI_tdstMaterial_* hMaterial, unsigned int xMType);
void GEO_vSetVisualMaterialOfIndexedCone(GEO_tdstGeometricObject_* hObject, short hElement, short xNumberOfCone, GLI_tdstMaterial_* hVisualMaterial);
void GEO_vEndModifyObject(GEO_tdstGeometricObject_* hObject);
unsigned short GLI_lGetLightType(GLI_tdstLight_* p_stLight);
void GLI_xSetLightMatrix(GLI_tdstLight_* p_stLight, MAT_tdstTransformation_* p_stMatrix);
void MAT_fn_vInvertRotation(MAT_tdstTransformation_* _hDest, MAT_tdstTransformation_* _hSource);
void MAT_fn_vNormalize(MAT_tdstTransformation_* _hTransform);
HIE_tdstSuperObject_* fn_h_StandardGameGetSuperObject(tdstStandardGame_* h_StdGame);
GEO_tdstGeometricObject_* fn_pCreateSphere(float x, float y, float z, float xRadius);
GEO_tdstGeometricObject_* fn_pCreateCone(float xS, float yS, float zS, float xRadius);
void Erm_fn_ClearLastError(unsigned int ulChannelId);
void Erm_fn_v_UpdateLastError(unsigned short uwStartOfWarningsId, unsigned char ucModuleId, unsigned int ulChannelId, unsigned short uwErrNum, int lDebugInfo, unsigned char ucOpenInfoWindow, unsigned char ucStopForDebug, char* szPersonalMsg);
void* HMU_fn_p_vMalloc(unsigned int u32Size, unsigned char bTempMalloc);
void GLI_xCreateLight(GLI_tdstLight_** h_stLight, int lTypeOfLight);
SECT_tdstListOfDNMLights_* SECT_fn_hCreateElementLstDNMLights(void);
void GLI_vStoreLightForInit(GLI_tdstLight_* p_stLight, unsigned int eUserFlags);
int SAI_fn_bInsertMTHVectorInTable(void* _p_vValue, int _eFlags);
int SAI_fn_bInsertCharInTable(void* _p_vValue, int _eFlags);
int SAI_fn_bInsertMTHRealInTable(void* _p_vValue, int _eFlags);
void GLI_vGetLightAlphas(GLI_tdstLight_* p_stLight, float* p_xLittleAlpha, float* p_xBigAlpha);
void GLI_vSetLightAlphas(GLI_tdstLight_* p_stLight, float xLittleAlpha, float xBigAlpha);
void GLI_vSetLightNearFar(GLI_tdstLight_* p_stLight, float xNear, float xFar);
void GLI_xSetLightColor(GLI_tdstLight_* p_stLight, GEO_tdstColor_* p_stColor);
void MAT_fn_vGetRotationVectors(MAT_tdstTransformation_* p_stTransform, MTH3D_tdstVector_* p_stVecI, MTH3D_tdstVector_* p_stVecJ, MTH3D_tdstVector_* p_stVecK);
float atanf(float);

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

typedef enum tdeObjectTreeInit_ {
    OTI_WhenGameStart = 0,
    OTI_MapLoaded = 1,
    OTI_ReinitTheMap = 2,
    OTI_LoadSavedGame = 3,
    OTI_PlayerDead = 4,
    OTI_WhenGoOutOfZone = 4,
    OTI_Always = 4,
    OTI_AlwaysCreated = 5,
} tdeObjectTreeInit_;

struct MTH3D_tdstVector_ {
    float xX; /* +0x0 */
    float xY; /* +0x4 */
    float xZ; /* +0x8 */
};

struct tdstMSLight_ {
    unsigned char bLocalLight; /* +0x0 */
    unsigned char bOnlyLocalLight; /* +0x1 */
    unsigned char bGiroPhare; /* +0x2 */
    unsigned char bPulsing; /* +0x3 */
    MTH3D_tdstVector_ stOffsetVect; /* +0x4 */
    MTH3D_tdstVector_ stAngle; /* +0x10 */
    float xStepGiro; /* +0x1c */
    float xStepPulse; /* +0x20 */
    float xMaxRangePulse; /* +0x24 */
    float xGiroAngle; /* +0x28 */
    GLI_tdstLight_* p_stLight; /* +0x2c */
    GEO_tdstGeometricObject_* p_stVisuLight; /* +0x30 */
    SECT_tdstListOfDNMLights_* hLightInSector; /* +0x34 */
    unsigned char ucNbRLIUse; /* +0x38 */
    unsigned char ucFirstRLI; /* +0x39 */
    unsigned char ucSecondRLI; /* +0x3a */
    float ucBlendPercent; /* +0x3c */
};

struct MAT_tdstTransformation_ {
    int eType; /* +0x0 */
    unsigned char _extractor_padding_00[12]; /* implicitly added by extractor; +0x4..0xf */
    unsigned char stTransformMatrix[48]; /* +0x10 */
    float xTransX; /* +0x40 */
    float xTransY; /* +0x44 */
    float xTransZ; /* +0x48 */
    float xTransW; /* +0x4c */
    float stScaleVector[4]; /* +0x50 */
} __attribute__((aligned(16)));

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
    int stFrame3d; /* +0xb4 */
    unsigned char _extractor_padding_01[32]; /* implicitly added by extractor; +0xb8..0xd7 */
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
    unsigned char _extractor_padding_02[12]; /* implicitly added by extractor; +0x114..0x11f */
    MAT_tdstTransformation_ stLastEventGlobalPosition; /* +0x120 */
    unsigned char bAnimMatrixChanged; /* +0x180 */
    unsigned char ucUserEventFlags; /* +0x181 */
    unsigned char ucBrainComputationFrequency; /* +0x182 */
    char cBrainCounter; /* +0x183 */
    unsigned short uwBrainMainCounter; /* +0x184 */
    unsigned char ucTransparency; /* +0x186 */
    unsigned char bDiscreetSpeed; /* +0x187 */
    int stLightDirForDynamicShadow; /* +0x188 */
    unsigned char _extractor_padding_03[8]; /* implicitly added by extractor; +0x18c..0x193 */
    unsigned char ucIsShadowClosed; /* +0x194 */
    unsigned char ucShadowRecLevel; /* +0x195 */
    unsigned char ucLightComputationFrequency; /* +0x196 */
    char cLightCounter; /* +0x197 */
    int stSHWDeformationVector; /* +0x198 */
    unsigned char _extractor_padding_04[8]; /* implicitly added by extractor; +0x19c..0x1a3 */
    float xSHWHeight; /* +0x1a4 */
    float xDistNoInterpol; /* +0x1a8 */
    float xDistNoMorphing; /* +0x1ac */
    float xDistNoDEnv; /* +0x1b0 */
    int hForSubAnimInUseArray; /* +0x1b4 */
    unsigned char _extractor_padding_05[8]; /* implicitly added by extractor; +0x1b8..0x1bf */
    CINE_tdstCineActor_* h_CurrentCineActor; /* +0x1c0 */
    int hSkinMaterial; /* +0x1c4 */
    unsigned char _extractor_padding_06[12]; /* implicitly added by extractor; +0x1c8..0x1d3 */
    unsigned int NbSkinMaterials; /* +0x1d4 */
    int xSkinIndex; /* +0x1d8 */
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
    int a_xCustomFloats; /* +0x3c */
    unsigned char _extractor_padding_00[4]; /* implicitly added by extractor; +0x40..0x43 */
    int a_lCustomLongs; /* +0x44 */
    unsigned char _extractor_padding_01[4]; /* implicitly added by extractor; +0x48..0x4b */
    int a_stCustomVectors; /* +0x4c */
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
    int stSemiLookAtVector; /* +0x3c */
    unsigned char _extractor_padding_00[8]; /* implicitly added by extractor; +0x40..0x47 */
    float fTransparenceLevel; /* +0x48 */
    unsigned int ulOutlineColor; /* +0x4c */
    int lDisplayPrioriry; /* +0x50 */
    int lIL_Status; /* +0x54 */
    int stIL_AmbientColor; /* +0x58 */
    unsigned char _extractor_padding_01[8]; /* implicitly added by extractor; +0x5c..0x63 */
    int stIL_ParallelDirection; /* +0x64 */
    unsigned char _extractor_padding_02[8]; /* implicitly added by extractor; +0x68..0x6f */
    int stIL_ParallelColor; /* +0x70 */
    unsigned char _extractor_padding_03[8]; /* implicitly added by extractor; +0x74..0x7b */
    unsigned char ucSuperImposedOnWhichViewport; /* +0x7c */
    unsigned char bIsSPO; /* +0x7d */
    unsigned char xTransition; /* +0x7e */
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
    int xBoudingSphereCenter; /* +0x30 */
    unsigned char _extractor_padding_01[12]; /* implicitly added by extractor; +0x34..0x3f */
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

struct SECT_tdstListOfDNMLights_ {
    GLI_tdstLight_* hDNMLights; /* +0x0 */
    SECT_tdstListOfDNMLights_* hNextBrotherDyn; /* +0x4 */
    SECT_tdstListOfDNMLights_* hPrevBrotherDyn; /* +0x8 */
    LST2_tdstAnchorToSECT_tdxHandleOfElementLstDNMLightsDyn* hFatherDyn; /* +0xc */
};

struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstCharacterDyn {
    SECT_tdstListOfSOCharacters_* hFirstElementDyn; /* +0x0 */
    SECT_tdstListOfSOCharacters_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
};

struct SECT_tdstListOfSOCharacters_ {
    HIE_tdstSuperObject_* hPointerOfCharacter; /* +0x0 */
    SECT_tdstListOfSOCharacters_* hNextBrotherDyn; /* +0x4 */
    SECT_tdstListOfSOCharacters_* hPrevBrotherDyn; /* +0x8 */
    LST2_tdstAnchorToSECT_tdxHandleOfElementLstCharacterDyn* hFatherDyn; /* +0xc */
};

struct GEO_tdstDoubledIndex_ {
    short a2_xIndex[2]; /* +0x0 */
};

struct HIE_tdstModifierObject_ {
    GEO_tdstGeometricObject_* p_stGeometricObject; /* +0x0 */
    int lMulIntensity; /* +0x4 */
    int lAddIntensity; /* +0x8 */
};

struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstDNMLightsDyn {
    SECT_tdstListOfDNMLights_* hFirstElementDyn; /* +0x0 */
    SECT_tdstListOfDNMLights_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
};

struct tdstCouple_ {
    unsigned short wChild; /* +0x0 */
    unsigned short wFather; /* +0x2 */
};

struct GEO_tdstParallelBox_ {
    int stMinPoint; /* +0x0 */
    unsigned char _extractor_padding_00[12]; /* implicitly added by extractor; +0x4..0xf */
    int stMaxPoint; /* +0x10 */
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

struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstStaticLightsOpt {
    SECT_tdstListOfStaticLights_* hFirstElementOpt; /* +0x0 */
    int lNumberOfElementsOpt; /* +0x4 */
};

struct AI_tdstAIModel_ {
    tdstScriptAI_* p_stScriptAIIntell; /* +0x0 */
    tdstScriptAI_* p_stScriptAIReflex; /* +0x4 */
    tdstDsgVar_* p_stDsgVar; /* +0x8 */
    tdstListOfMacro_* p_stListOfMacro; /* +0xc */
    unsigned char ucSecondPassDone; /* +0x10 */
};

struct GEO_tdstColor_ {
    float xR; /* +0x0 */
    float xG; /* +0x4 */
    float xB; /* +0x8 */
    float xA; /* +0xc */
};

struct SECT_tdstListOfStaticLights_ {
    GLI_tdstLight_* hStaticLights; /* +0x0 */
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
    int szName; /* +0x20 */
};

struct SECT_tdstListOfSOSectorsInCollisionInteraction_ {
    HIE_tdstSuperObject_* hPointerOfSectorSO; /* +0x0 */
};

struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstSoundInteractionOpt {
    SECT_tdstListOfSOSectorsInSoundInteraction_* hFirstElementOpt; /* +0x0 */
    int lNumberOfElementsOpt; /* +0x4 */
};

struct tdstPLA_Hierarchy_ {
    unsigned int ulNbOfCouples; /* +0x0 */
    tdstCouple_* d_stCouples; /* +0x4 */
};

struct SECT_tdstListOfSOSectorsInSoundInteraction_ {
    HIE_tdstSuperObject_* hPointerOfSectorSO; /* +0x0 */
    int lVolume; /* +0x4 */
};

struct CINE_tdstCineActor_ {
    int stSubAnim; /* +0x0 */
    tdstSubAnimInUse_* hSubAnimInUse; /* +0x4 */
    int szAnimation; /* +0x8 */
    unsigned char _extractor_padding_00[252]; /* implicitly added by extractor; +0xc..0x107 */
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

struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstActivityInteractionOpt {
    SECT_tdstListOfSOSectorsInActivityInteraction_* hFirstElementOpt; /* +0x0 */
    int lNumberOfElementsOpt; /* +0x4 */
};

struct LST2_tdstAnchorToCHN_tdxHandleToMorphElementDyn {
    tdstMorphChannelList_* hFirstElementDyn; /* +0x0 */
    tdstMorphChannelList_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
};

struct GEO_tdstEdge_ {
    int xPoints; /* +0x0 */
    int st_VectorPoints; /* +0x4 */
};

struct SECT_tdstListOfSOSectorsInActivityInteraction_ {
    HIE_tdstSuperObject_* hPointerOfSectorSO; /* +0x0 */
};

struct SECT_tdstSector_ {
    LST2_tdstAnchorToSECT_tdxHandleOfElementLstCharacterDyn stListOfCharacters; /* +0x0 */
    LST2_tdstAnchorToSECT_tdxHandleOfElementLstStaticLightsOpt stListOfStaticLights; /* +0xc */
    LST2_tdstAnchorToSECT_tdxHandleOfElementLstDNMLightsDyn stListOfDNMLights; /* +0x14 */
    int stListOfSectorsInGraphicInteraction; /* +0x20 */
    unsigned char _extractor_padding_00[4]; /* implicitly added by extractor; +0x24..0x27 */
    int stListOfSectorsInCollisionInteraction; /* +0x28 */
    unsigned char _extractor_padding_01[4]; /* implicitly added by extractor; +0x2c..0x2f */
    LST2_tdstAnchorToSECT_tdxHandleOfElementLstActivityInteractionOpt stListOfSectorsInActivityInteraction; /* +0x30 */
    LST2_tdstAnchorToSECT_tdxHandleOfElementLstSoundInteractionOpt stListOfSectorsInSoundInteraction; /* +0x38 */
    int stListOfSoundEvent; /* +0x40 */
    unsigned char _extractor_padding_02[4]; /* implicitly added by extractor; +0x44..0x47 */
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
    int hTransitionSoundEvent; /* +0x90 */
};

union _SND_tduRefEvt {
    unsigned int Id; /* +0x0 */
    _SND_tdstBlockEvent* pstPtr; /* +0x0 */
};

struct tdstPLA_DeformationLink_ {
    unsigned short wChannel1; /* +0x0 */
    unsigned short wBorder1; /* +0x2 */
    unsigned short wChannel2; /* +0x4 */
    unsigned short wBorder2; /* +0x6 */
};

struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstCollisionInteractionOpt {
    SECT_tdstListOfSOSectorsInCollisionInteraction_* hFirstElementOpt; /* +0x0 */
    int lNumberOfElementsOpt; /* +0x4 */
};

struct AI_tdstMind_ {
    AI_tdstAIModel_* p_stAIModel; /* +0x0 */
    tdstIntelligence_* p_stIntelligence; /* +0x4 */
    tdstIntelligence_* p_stReflex; /* +0x8 */
    tdstDsgMem_* p_stDsgMem; /* +0xc */
    unsigned char bDoingIntel; /* +0x10 */
};

struct GMT_tdstGameMaterial_ {
    int hSoundMaterial; /* +0x0 */
    GMT_tdstCollideMaterial_* hCollideMaterial; /* +0x4 */
};

struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstGraphicInteractionOpt {
    SECT_tdstListOfSOSectorsInGraphicInteraction_* hFirstElementOpt; /* +0x0 */
    int lNumberOfElementsOpt; /* +0x4 */
};

struct tdstPLA_Deformation_ {
    unsigned int ulNbOfDeformationLinks; /* +0x0 */
    tdstPLA_DeformationLink_* d_stDeformationLinks; /* +0x4 */
};

struct LST2_tdstAnchorToSCT_tdxHandleOfLstSoundEventOpt {
    SCT_tdstListOfSoundEvent_* hFirstElementOpt; /* +0x0 */
    int lNumberOfElementsOpt; /* +0x4 */
};

struct SCT_tdstListOfSoundEvent_ {
    HIE_tdstSuperObject_* hPointerOfSectorSO; /* +0x0 */
    int uSoundEvent; /* +0x4 */
};

struct stMorphData {
    unsigned short uwChannelNumber; /* +0x0 */
    unsigned short uwFrameNumber; /* +0x2 */
    unsigned char ucNbTarget; /* +0x4 */
    int ucAlign; /* +0x5 */
    int a_xIndexTargetMT; /* +0x8 */
    unsigned char _extractor_padding_00[16]; /* implicitly added by extractor; +0xc..0x1b */
    int a_ucMorphingAmountMT; /* +0x1c */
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

struct LST2_tdstAnchorToCINE_tdxHandleToCineDyn {
    CINE_tdstCine_* hFirstElementDyn; /* +0x0 */
    CINE_tdstCine_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
};

struct GMT_tdstCollideMaterial_ {
    short wTypeOfZone; /* +0x0 */
    unsigned short xIdentifier; /* +0x2 */
    int stDirection; /* +0x4 */
    unsigned char _extractor_padding_00[8]; /* implicitly added by extractor; +0x8..0xf */
    float xCoeff; /* +0x10 */
    unsigned short wTypeForAi; /* +0x14 */
};

struct MTH4D_tdstVector_ {
    float xX; /* +0x0 */
    float xY; /* +0x4 */
    float xZ; /* +0x8 */
    float xW; /* +0xc */
} __attribute__((aligned(16)));

struct tdstSubAnim_ {
    tdstAnim3d_* p_stSubAnim; /* +0x0 */
};

struct tdstElement3d_ {
    unsigned short wElement : 15; /* bit 0, byte +0x0 */
    unsigned short bf1ActiveStatus : 1; /* bit 15, byte +0x0 */
    unsigned char ucChannelNumber; /* +0x2 */
    unsigned char eTypeOfElement; /* +0x3 */
    unsigned char ucTransparency; /* +0x4 */
    unsigned char ucAnimLevel; /* +0x5 */
};

struct tdstEvent_ {
    tdstEventInTable_* p_stfEventInTBL; /* +0x0 */
    unsigned short usEventNumberInTBL; /* +0x4 */
    unsigned short uwFrameNumber; /* +0x6 */
    unsigned short uwChannelNumber; /* +0x8 */
    unsigned short uwIsLocalized; /* +0xa */
};

struct MTH3D_tdstMatrix_ {
    int stCol_0; /* +0x0 */
    unsigned char _extractor_padding_00[8]; /* implicitly added by extractor; +0x4..0xb */
    int stCol_1; /* +0xc */
    unsigned char _extractor_padding_01[8]; /* implicitly added by extractor; +0x10..0x17 */
    int stCol_2; /* +0x18 */
};

struct MTH4D_tdstMatrix_ {
    int stCol_0; /* +0x0 */
    unsigned char _extractor_padding_00[12]; /* implicitly added by extractor; +0x4..0xf */
    int stCol_1; /* +0x10 */
    unsigned char _extractor_padding_01[12]; /* implicitly added by extractor; +0x14..0x1f */
    int stCol_2; /* +0x20 */
    unsigned char _extractor_padding_02[12]; /* implicitly added by extractor; +0x24..0x2f */
    int stCol_3; /* +0x30 */
};

struct tdstEventInTable_ {
    int p_xEvent; /* +0x0 */
    unsigned char ucTypeOfEvent; /* +0x4 */
    unsigned char ucPriority; /* +0x5 */
    unsigned char ucFirstCall; /* +0x6 */
    unsigned char ucPeriod; /* +0x7 */
    unsigned int u32SemaphoreId; /* +0x8 */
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

struct tdstFrame3d_ {
    tdstElement3d_* p_stArrayOfElts3d; /* +0x0 */
    MTH3D_tdstMatrix_* p_stAngularSpeedMatrix; /* +0x4 */
    MTH3D_tdstVector_* p_stLinearSpeedVector; /* +0x8 */
    tdstPLA_Hierarchy_ stHierarchy; /* +0xc */
    int stDeformation; /* +0x14 */
    unsigned char _extractor_padding_00[4]; /* implicitly added by extractor; +0x18..0x1b */
    tdstAnim3d_* p_stAnim; /* +0x1c */
    unsigned short uwFrameNumber; /* +0x20 */
    unsigned char ucMatrixUpdated; /* +0x22 */
    unsigned char ucCacheEntry; /* +0x23 */
};

unsigned char g_bShowLight;
unsigned char g_ucGameModuleId;

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
unsigned int fn_ulDynamSizeOf(void);
GLI_tdstLight_* HIE_fn_hGetSuperObjectLight(HIE_tdstSuperObject_* p_SuperObjPerso);
void fn_vMSLightSetRLIParameter(tdstMSLight_* hMSLight, int lNbRLI, int lIndex1, int lIndex2, int lPercent);
unsigned char fn_ucGetNumberOfRLIFromCharacter(HIE_tdstSuperObject_* hSprObj, unsigned char* p_ucIndex1, unsigned char* p_ucIndex2, float* p_xPercent);
void fn_vUpdateLight(HIE_tdstSuperObject_* hSupObject);
float fn_xComputeAngleOfPerso(HIE_tdstSuperObject_* p_SuperObjPerso);
unsigned char fn_bMSLightGetPulse(tdstMSLight_* h_MSLight);
void fn_vMSLightSetPulse(tdstMSLight_* h_MSLight, unsigned char bOnOff, float xStep, float xMaxRange);
unsigned char fn_bMSLightGetGiroPhare(tdstMSLight_* h_MSLight);
void fn_vMSLightSetGiroPhare(tdstMSLight_* h_MSLight, unsigned char bOnOff, float xStep);
unsigned char fn_bMSLightGetOnlyLocalLight(tdstMSLight_* h_MSLight);
void fn_vMSLightSetOnlyLocalLight(tdstMSLight_* h_MSLight, unsigned char bOnlyLocalLight);
unsigned char fn_bMSLightGetLocalLight(tdstMSLight_* h_MSLight);
void fn_vMSLightSetLocalLight(tdstMSLight_* h_MSLight, unsigned char bLocalLight);
GLI_tdstLight_* fn_p_stMSLightGetLight(tdstMSLight_* h_MSLight);
void fn_vMSLightSetColorRGBA(tdstMSLight_* h_MSLight, float xR, float xG, float xB, float xA);
void fn_vMSLightSetBigAlpha(tdstMSLight_* h_MSLight, float xBigAlpha);
void fn_vMSLightSetLittleAlpha(tdstMSLight_* h_MSLight, float xLittleAlpha);
void fn_vMSLightSetNearFar(tdstMSLight_* h_MSLight, float xNear, float xFar);
void fn_vMSLightSetOnOff(tdstMSLight_* h_MSLight, unsigned char ucOnOff);
void fn_vMSLightSetTypeOfLight(tdstMSLight_* h_MSLight, unsigned short lTypeOfLight);
unsigned char fn_ucMSLightGetOnOff(tdstMSLight_* h_MSLight);
int fn_hMSLightGetLightNodeInSector(tdstMSLight_* _hMSLight);
void fn_vLightCopyClone(tdstEngineObject_* _p_stObjectDest, tdstEngineObject_* _p_stObjectSrc);
void fn_vLightDesinit(tdstEngineObject_* p_stObject);
void fn_vLightInit(tdstEngineObject_* p_stObject, tdeObjectTreeInit_ eObjectInit);
void fn_vLightFree(tdstEngineObject_* p_stObject);
void fn_vLightAlloc(tdstEngineObject_* p_stObject);
unsigned int fn_ulLightSizeOf(void);
GEO_tdstGeometricObject_* fn_pCreateCone(float xS, float yS, float zS, float xRadius);

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\Actions\MSlight.c lines 714–714 */

void* memcpy(void*, const void*, unsigned int);
void GLI_vCopyLight(GLI_tdstLight_* p_stDest, GLI_tdstLight_* p_stSrc);

void GLI_vRemoveLightForInit(GLI_tdstLight_* p_stLight, unsigned short eUserFlags);
int SAI_fn_bRemoveValueFromTable(void* _p_vValue, int _eFlags);

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\Actions\MSlight.c lines 234–288 */

GEO_tdstGeometricObject_* fn_pCreateCone(float xS, float yS, float zS, float xRadius)
{
    GEO_tdstGeometricObject_* p_stSphere;
    MTH3D_tdstVector_ stCenter;
    short hElement;
    GLI_tdstMaterial_* hMaterial;
    GEO_tdstColor_ stColor;

    GEO_vCreateGeometricObject(&p_stSphere, 2, 1);
    stCenter.xX = xS; stCenter.xY = yS; stCenter.xZ = zS;
    GEO_vSetPointOfObject(p_stSphere, &stCenter, 0);
    stCenter.xX = xS - 0.1f; stCenter.xY = yS; stCenter.xZ = zS;
    GEO_vSetPointOfObject(p_stSphere, &stCenter, 1);
    GEO_vCreateElementCones(p_stSphere, &hElement, 1);
    GEO_vSetPointsOfIndexedCone(p_stSphere, hElement, 0, 1, 0);
    GEO_vSetRadiusOfIndexedCone(p_stSphere, hElement, 0, xRadius);

    GLI_xCreateMaterial(&hMaterial);
    stColor.xR = 0.0f;
    stColor.xG = 0.0f;
    stColor.xB = 0.0f;
    stColor.xA = 0.0f;
    GLI_xSetMaterialAmbientCoef(hMaterial, &stColor);
    stColor.xR = 0.0f;
    stColor.xG = 0.0f;
    stColor.xB = 0.0f;
    stColor.xA = 0.0f;
    GLI_xSetMaterialDiffuseCoef(hMaterial, &stColor);
    stColor.xR = 0.0f;
    stColor.xG = 0.0f;
    stColor.xB = 0.0f;
    stColor.xA = 0.0f;
    GLI_xSetMaterialSpecularCoef(hMaterial, 0, &stColor);
    stColor.xR = 0.0f;
    stColor.xG = 0.0f;
    stColor.xB = 0.0f;
    stColor.xA = 0.0f;
    GLI_xSetMaterialColor(hMaterial, &stColor);
    GLI_xSetMaterialType(hMaterial, 0x7FA);
    GEO_vSetVisualMaterialOfIndexedCone(p_stSphere, hElement, 0, hMaterial);
    GEO_vEndModifyObject(p_stSphere);
    return p_stSphere;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\Actions\MSlight.c lines 472–472 */
unsigned int fn_ulLightSizeOf(void)
{
    return 0x40;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\Actions\MSlight.c lines 486–497 */
void fn_vLightAlloc(tdstEngineObject_* p_stObject)
{
    tdstMSLight_* hMSLight;

    if (!p_stObject) {
        Erm_fn_ClearLastError(0); Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 14, -1, 255, 255, NULL);
    }
    if (p_stObject->h_MSLight) {
        Erm_fn_ClearLastError(0); Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 13, -1, 255, 255, NULL);
    }
    hMSLight = (tdstMSLight_*)HMU_fn_p_vMalloc(0x40, 0); hMSLight->xGiroAngle = 0.0f; hMSLight->stOffsetVect.xX = 0.0f; hMSLight->stOffsetVect.xY = 0.0f; hMSLight->stOffsetVect.xZ = 0.0f; GLI_xCreateLight(&hMSLight->p_stLight, 1); hMSLight->hLightInSector = SECT_fn_hCreateElementLstDNMLights(); p_stObject->h_MSLight = hMSLight;
    hMSLight = p_stObject->h_MSLight; GLI_vStoreLightForInit(hMSLight->p_stLight, 0x32); SAI_fn_bInsertMTHVectorInTable(&hMSLight->stOffsetVect, 0x32); SAI_fn_bInsertMTHVectorInTable(&hMSLight->stAngle, 0x32); SAI_fn_bInsertCharInTable(&hMSLight->bPulsing, 0x32); SAI_fn_bInsertMTHRealInTable(&hMSLight->xStepPulse, 0x32); SAI_fn_bInsertMTHRealInTable(&hMSLight->xMaxRangePulse, 0x32); SAI_fn_bInsertCharInTable(&hMSLight->bLocalLight, 0x32); SAI_fn_bInsertCharInTable(&hMSLight->bOnlyLocalLight, 0x32); SAI_fn_bInsertCharInTable(&hMSLight->bGiroPhare, 0x32); SAI_fn_bInsertMTHRealInTable(&hMSLight->xStepGiro, 0x32); SAI_fn_bInsertMTHRealInTable(&hMSLight->xGiroAngle, 0x32);
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\Actions\MSlight.c lines 525–538 */
void fn_vLightFree(tdstEngineObject_* p_stObject)
{
    if (!p_stObject) {
        Erm_fn_ClearLastError(0); Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 14, -1, 255, 255, NULL);
    }
    if (!p_stObject->h_MSLight) {
        Erm_fn_ClearLastError(0); Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 15, -1, 255, 255, NULL);
    }

    {
        tdstMSLight_* hMSLight = p_stObject->h_MSLight;
        GLI_vRemoveLightForInit(hMSLight->p_stLight, 0x32);
        SAI_fn_bRemoveValueFromTable(&hMSLight->stOffsetVect, 0x32);
        SAI_fn_bRemoveValueFromTable(&hMSLight->stAngle, 0x32);
        SAI_fn_bRemoveValueFromTable(&hMSLight->bPulsing, 0x32);
        SAI_fn_bRemoveValueFromTable(&hMSLight->xStepPulse, 0x32);
        SAI_fn_bRemoveValueFromTable(&hMSLight->xMaxRangePulse, 0x32);
        SAI_fn_bRemoveValueFromTable(&hMSLight->bLocalLight, 0x32);
        SAI_fn_bRemoveValueFromTable(&hMSLight->bOnlyLocalLight, 0x32);
        SAI_fn_bRemoveValueFromTable(&hMSLight->bGiroPhare, 0x32);
        SAI_fn_bRemoveValueFromTable(&hMSLight->xStepGiro, 0x32);
        SAI_fn_bRemoveValueFromTable(&hMSLight->xGiroAngle, 0x32);
    }
}

/* Offset accessor (R2 fn_xMSLightGetOffsetZ); inlined, absent from the ELF.
 * Retail's argument load order matches only the Z offset read through it. */
static inline float fn_xMSLightGetOffsetZ(tdstMSLight_* h_MSLight)
{
    return h_MSLight->stOffsetVect.xZ;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\Actions\MSlight.c lines 552–597 */
void fn_vLightInit(tdstEngineObject_* p_stObject, tdeObjectTreeInit_ eObjectInit)
{
    HIE_tdstSuperObject_* hSuperObjFather;
    MAT_tdstTransformation_ stMatrix2;
    tdstMSLight_* hMSLight;

    if (!p_stObject) {
        Erm_fn_ClearLastError(0); Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 14, -1, 255, 255, NULL);
    }
    if (!p_stObject->h_MSLight) {
        Erm_fn_ClearLastError(0); Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 15, -1, 255, 255, NULL);
    }
    switch (eObjectInit)
    {
        case OTI_WhenGameStart:
        case OTI_MapLoaded:
        case OTI_ReinitTheMap:
        case OTI_LoadSavedGame:
        case OTI_PlayerDead:
        case OTI_AlwaysCreated:
        {
            hMSLight = p_stObject->h_MSLight; GLI_vStoreLightForInit(hMSLight->p_stLight, 0x32); SAI_fn_bInsertMTHVectorInTable(&hMSLight->stOffsetVect, 0x32); SAI_fn_bInsertMTHVectorInTable(&hMSLight->stAngle, 0x32); SAI_fn_bInsertCharInTable(&hMSLight->bPulsing, 0x32); SAI_fn_bInsertMTHRealInTable(&hMSLight->xStepPulse, 0x32); SAI_fn_bInsertMTHRealInTable(&hMSLight->xMaxRangePulse, 0x32); SAI_fn_bInsertCharInTable(&hMSLight->bLocalLight, 0x32); SAI_fn_bInsertCharInTable(&hMSLight->bOnlyLocalLight, 0x32); SAI_fn_bInsertCharInTable(&hMSLight->bGiroPhare, 0x32); SAI_fn_bInsertMTHRealInTable(&hMSLight->xStepGiro, 0x32); SAI_fn_bInsertMTHRealInTable(&hMSLight->xGiroAngle, 0x32);
            if (3 != GLI_lGetLightType(p_stObject->h_MSLight->p_stLight))
            {
                p_stObject->h_MSLight->p_stVisuLight = fn_pCreateSphere(p_stObject->h_MSLight->stOffsetVect.xX, p_stObject->h_MSLight->stOffsetVect.xY, fn_xMSLightGetOffsetZ(p_stObject->h_MSLight), 0.2f);
            }
            else
            {
                p_stObject->h_MSLight->p_stVisuLight = fn_pCreateCone(p_stObject->h_MSLight->stOffsetVect.xX, p_stObject->h_MSLight->stOffsetVect.xY, fn_xMSLightGetOffsetZ(p_stObject->h_MSLight), 1.0f);
            }
            hSuperObjFather = fn_h_StandardGameGetSuperObject(p_stObject->h_StandardGame);
            if (hSuperObjFather)
            {
                MAT_fn_vInvertRotation(&stMatrix2, hSuperObjFather->hLocalMatrix);
                MAT_fn_vNormalize(&stMatrix2);
                GLI_xSetLightMatrix(p_stObject->h_MSLight->p_stLight, &stMatrix2);
            }
        }
        break;
        default:
            break;
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\Actions\MSlight.c lines 652–671 */
void fn_vLightDesinit(tdstEngineObject_* p_stObject)
{
    if (!p_stObject) {
        Erm_fn_ClearLastError(0); Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 14, -1, 255, 255, NULL);
    }
    if (!p_stObject->h_MSLight) {
        Erm_fn_ClearLastError(0); Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 15, -1, 255, 255, NULL);
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\Actions\MSlight.c lines 685–698 */
void fn_vLightCopyClone(tdstEngineObject_* _p_stObjectDest, tdstEngineObject_* _p_stObjectSrc)
{
    GLI_tdstLight_* p_stLight;
    SECT_tdstListOfDNMLights_* hLightInSector;

    p_stLight = _p_stObjectDest->h_MSLight->p_stLight;
    hLightInSector = _p_stObjectDest->h_MSLight->hLightInSector;

    memcpy(_p_stObjectDest->h_MSLight, _p_stObjectSrc->h_MSLight, sizeof(tdstMSLight_));

    _p_stObjectDest->h_MSLight->p_stLight = p_stLight;

    GLI_vCopyLight(_p_stObjectDest->h_MSLight->p_stLight, _p_stObjectSrc->h_MSLight->p_stLight);
    _p_stObjectDest->h_MSLight->hLightInSector = hLightInSector;
}

/* function pointer */ int fn_hMSLightGetLightNodeInSector(tdstMSLight_* _hMSLight)
{
    return (int)_hMSLight->hLightInSector;
}

/* E:\\Rayman3\\Disk_01\\R3PS2_SCEA_engine_sources\\sourcesV39\\ps2\\TEMPGRP\\GAM\\Actions\\MSlight.c line 1009 */
void fn_vMSLightSetTypeOfLight(tdstMSLight_* h_MSLight, unsigned short lTypeOfLight)
{
    GLI_vSetLightType(h_MSLight->p_stLight, lTypeOfLight);
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\Actions\MSlight.c lines 1003–1008 */
unsigned char fn_ucMSLightGetOnOff(tdstMSLight_* h_MSLight)
{
    int lOnOff;
    GLI_xGetLightState(h_MSLight->p_stLight, (unsigned char*)&lOnOff);
    return lOnOff;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\Actions\MSlight.c lines 1012–1012 */
void fn_vMSLightSetOnOff(tdstMSLight_* h_MSLight, unsigned char ucOnOff)
{
    GLI_xSetLightState(h_MSLight->p_stLight, (int)ucOnOff);
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\Actions\MSlight.c lines 1017–1017 */
void fn_vMSLightSetNearFar(tdstMSLight_* h_MSLight, float xNear, float xFar)
{
    GLI_vSetLightNearFar(h_MSLight->p_stLight, xNear, xFar);
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\Actions\MSlight.c lines 1028–1032 */
void fn_vMSLightSetLittleAlpha(tdstMSLight_* h_MSLight, float xLittleAlpha)
{
    float xLittleIni;
    float xBigIni;
    GLI_vGetLightAlphas(h_MSLight->p_stLight, &xLittleIni, &xBigIni);
    GLI_vSetLightAlphas(h_MSLight->p_stLight, xLittleAlpha, xBigIni);
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\Actions\MSlight.c lines 1035–1039 */
void fn_vMSLightSetBigAlpha(tdstMSLight_* h_MSLight, float xBigAlpha)
{
    float xLittleIni;
    float xBigIni;
    GLI_vGetLightAlphas(h_MSLight->p_stLight, &xLittleIni, &xBigIni);
    GLI_vSetLightAlphas(h_MSLight->p_stLight, xLittleIni, xBigAlpha);
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\Actions\MSlight.c lines 1047–1055 */
void fn_vMSLightSetColorRGBA(tdstMSLight_* h_MSLight, float xR, float xG, float xB, float xA)
{
    GEO_tdstColor_ stColor;
    stColor.xR = xR;
    stColor.xG = xG;
    stColor.xB = xB;
    stColor.xA = xA;
    GLI_xSetLightColor(h_MSLight->p_stLight, &stColor);
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\Actions\MSlight.c lines 1060–1060 */
#pragma auto_inline on
GLI_tdstLight_* fn_p_stMSLightGetLight(tdstMSLight_* h_MSLight)
{
    return h_MSLight->p_stLight;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\Actions\MSlight.c lines 1064–1064 */
void fn_vMSLightSetLocalLight(tdstMSLight_* h_MSLight, unsigned char bLocalLight)
{
    h_MSLight->bLocalLight = bLocalLight;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\Actions\MSlight.c lines 1068–1068 */
#pragma auto_inline on
unsigned char fn_bMSLightGetLocalLight(tdstMSLight_* h_MSLight)
{
    return h_MSLight->bLocalLight;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\Actions\MSlight.c lines 1072–1072 */
void fn_vMSLightSetOnlyLocalLight(tdstMSLight_* h_MSLight, unsigned char bOnlyLocalLight)
{
    h_MSLight->bOnlyLocalLight = bOnlyLocalLight;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\Actions\MSlight.c lines 1076–1076 */
unsigned char fn_bMSLightGetOnlyLocalLight(tdstMSLight_* h_MSLight)
{
    return h_MSLight->bOnlyLocalLight;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\Actions\MSlight.c lines 1080–1082 */
void fn_vMSLightSetGiroPhare(tdstMSLight_* h_MSLight, unsigned char bOnOff, float xStep)
{
    h_MSLight->bGiroPhare = bOnOff;
    h_MSLight->xStepGiro = xStep;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\Actions\MSlight.c lines 1087–1087 */
unsigned char fn_bMSLightGetGiroPhare(tdstMSLight_* h_MSLight)
{
    return h_MSLight->bGiroPhare;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\Actions\MSlight.c lines 1091–1094 */
void fn_vMSLightSetPulse(tdstMSLight_* h_MSLight, unsigned char bOnOff, float xStep, float xMaxRange)
{
    h_MSLight->bPulsing = bOnOff;
    h_MSLight->xStepPulse = xStep;
    h_MSLight->xMaxRangePulse = xMaxRange;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\Actions\MSlight.c lines 1099–1099 */
unsigned char fn_bMSLightGetPulse(tdstMSLight_* h_MSLight)
{
    return h_MSLight->bPulsing;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\Actions\MSlight.c lines 1116–1142 */
float fn_xComputeAngleOfPerso(HIE_tdstSuperObject_* p_SuperObjPerso)
{
    MTH3D_tdstVector_ p_stI;
    MTH3D_tdstVector_ p_stJ;
    MTH3D_tdstVector_ p_stK;
    float xAngle;
    float xSin;
    float xCos;
    float xHalfPi = 1.57079632679489661923f;

    MAT_fn_vGetRotationVectors(p_SuperObjPerso->hLocalMatrix, &p_stI, &p_stJ, &p_stK);
    xCos = p_stI.xX;
    xSin = p_stI.xY;
    if ((xCos > 1.175495e-38f) && (xCos < 1.175495e-38f))
    {
        xAngle = atanf(xSin / xCos);
        if (xCos < 0.0f)
        {
            xAngle = 3.14159265358979323846f + xAngle; }
        if (xAngle < 0.0f)
        {
            xAngle = 6.28318530717958647692f + xAngle; }
        else if (!(xAngle < 6.28318530717958647692f))
        {
            xAngle = xAngle - 6.28318530717958647692f; }
    }
    else
    {
        if (xSin >= 0.0f)
        {
            xAngle = xHalfPi; }
        else
        {
            xAngle = -xHalfPi; }
    }
    return xAngle;
}

#define LIGHT_OF(_s) (((_s)->ulTypeOfLinkedObject != 2 ? NULL : (_s)->hLinkedObject.p_stCharacter)->h_MSLight)
void* memcpy(void* d, const void* s, unsigned int n);
void fn_vTurnMatrixX(MAT_tdstTransformation_* _p_stMatrix, float _xAngle);
void fn_vTurnMatrixY(MAT_tdstTransformation_* _p_stMatrix, float _xAngle);
void fn_vTurnMatrixZ(MAT_tdstTransformation_* _p_stMatrix, float _xAngle);
#define MTH3D_M_vCopyVector(_d, _s) { ((int*)(_d))[0] = ((int*)(_s))[0]; ((int*)(_d))[1] = ((int*)(_s))[1]; ((int*)(_d))[2] = ((int*)(_s))[2]; }
static inline void LU_vSetTranslation(MAT_tdstTransformation_* _hMatrix, MTH3D_tdstVector_* _p_stTrans)
{
    if (_hMatrix->eType == MAT_eTransform_Identity) _hMatrix->eType = MAT_eTransform_Translation;
    MTH3D_M_vCopyVector((MTH3D_tdstVector_*)&_hMatrix->xTransX, _p_stTrans);
    _hMatrix->xTransW = 1.0f;
}
#define MTH3D_M_vAddVector(VectDest, VectA, VectB) { (VectDest)->xX = (VectA)->xX + (VectB)->xX; (VectDest)->xY = (VectA)->xY + (VectB)->xY; (VectDest)->xZ = (VectA)->xZ + (VectB)->xZ; }
static inline void LU_vGetTranslation(MAT_tdstTransformation_* _hMatrix, MTH3D_tdstVector_* _p_stTrans)
{
    MTH3D_M_vCopyVector(_p_stTrans, (MTH3D_tdstVector_*)&_hMatrix->xTransX);
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\Actions\MSlight.c lines 1159–1256 */
void fn_vUpdateLight(HIE_tdstSuperObject_* hSupObject)
{
    static float z;
    static float y;
    static float step;
    static float x;
    MAT_tdstTransformation_ stMatrixD;
    MAT_tdstTransformation_ stMatrix3;
    MAT_tdstTransformation_ stMatrix2;
    MTH3D_tdstVector_ stDirection;
    MTH3D_tdstVector_ stTransVect;
    MTH3D_tdstVector_ stOffsetVect;
    int lOnOff;
    float xNear;
    float xFar;
    float xAnglePerso;
    MAT_tdstTransformation_* hGlobalMatrix;

    if (LIGHT_OF(hSupObject))
    {
        GLI_xGetLightState(LIGHT_OF(hSupObject)->p_stLight, (unsigned char*)&lOnOff);
        if ((unsigned char)lOnOff)
        {
            xAnglePerso = fn_xComputeAngleOfPerso(hSupObject);
            hGlobalMatrix = hSupObject->hGlobalMatrix;
            stMatrixD = *hGlobalMatrix;
            memcpy(&stOffsetVect, &LIGHT_OF(hSupObject)->stOffsetVect, sizeof(MTH3D_tdstVector_));
            MAT_fn_vSetIdentity(&stMatrix3);
            LU_vSetTranslation(&stMatrix3, &stOffsetVect);
            fn_vTurnMatrixZ(&stMatrix3, xAnglePerso);
            LU_vGetTranslation(&stMatrix3, &stOffsetVect);
            LU_vGetTranslation(hGlobalMatrix, &stTransVect);
            MTH3D_M_vAddVector(&stTransVect, &stTransVect, (MTH3D_tdstVector_*)&stOffsetVect);
            {
                MTH3D_tdstVector_* p_stAngle = &LIGHT_OF(hSupObject)->stAngle;
                x = p_stAngle->xX;
                y = p_stAngle->xY;
                z = p_stAngle->xZ;
            }
            fn_vTurnMatrixZ(&stMatrixD, z);
            fn_vTurnMatrixX(&stMatrixD, x);
            if (y)
            {
                fn_vTurnMatrixY(&stMatrixD, y);
            }
            LU_vSetTranslation(&stMatrixD, &stTransVect);
            if (g_bShowLight)
            {
                stDirection.xX = -1.0f;
                stDirection.xY = 0.0f;
                stDirection.xZ = 0.0f;
                MAT_fn_vSetIdentity(&stMatrix2);
                LU_vSetTranslation(&stMatrix2, (MTH3D_tdstVector_*)&stDirection);
                fn_vTurnMatrixX(&stMatrix2, x);
                fn_vTurnMatrixY(&stMatrix2, y);
                fn_vTurnMatrixZ(&stMatrix2, z);
            }
            if (LIGHT_OF(hSupObject)->bGiroPhare)
            {
                fn_vTurnMatrixZ(&stMatrixD, y = LIGHT_OF(hSupObject)->xGiroAngle);
                if (g_bShowLight)
                {
                    fn_vTurnMatrixZ(&stMatrix2, y);
                }
                LU_vSetTranslation(&stMatrixD, &stTransVect);
                y = y + LIGHT_OF(hSupObject)->xStepGiro;
                if (y > 6.2831855f)
                {
                    y = 0.0f;
                }
                LIGHT_OF(hSupObject)->xGiroAngle = y;
            }
            if (LIGHT_OF(hSupObject)->bPulsing)
            {
                GLI_vGetLightNearFar(LIGHT_OF(hSupObject)->p_stLight, &xNear, &xFar);
                x = xFar;
                step = LIGHT_OF(hSupObject)->xStepPulse;
                /* Code-free branch on step (probably a debug check compiled out in release): it stops MWCC copying step into a second FPR (1784 -> 1780 bytes). */
                if (step > 0.0f)
                {
                }
                else
                {
                }
                x = x + step;
                if ((x > LIGHT_OF(hSupObject)->xMaxRangePulse) || (x < 0.0f))
                {
                    step = -step;
                    x = x + 2.0f * step;
                }
                LIGHT_OF(hSupObject)->xStepPulse = step;
                GLI_vSetLightNearFar(LIGHT_OF(hSupObject)->p_stLight, 0.0f, x);
            }
            GLI_xSetLightMatrix(LIGHT_OF(hSupObject)->p_stLight, &stMatrixD);
            if (g_bShowLight)
            {
                LU_vGetTranslation(&stMatrix2, (MTH3D_tdstVector_*)&stDirection);
                MTH3D_M_vAddVector(&stDirection, &stDirection, &LIGHT_OF(hSupObject)->stOffsetVect);
                GEO_vSetPointOfObject(LIGHT_OF(hSupObject)->p_stVisuLight, &stDirection, 1);
            }
        }
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\Actions\MSlight.c lines 1308–1313 */
static inline unsigned char fn_ucGetNumberOfRLI(tdstMSLight_* hMSLight, unsigned char* ucIndex1, unsigned char* ucIndex2, float* xPercent)
{
    if (hMSLight)
    {
        *ucIndex1 = hMSLight->ucFirstRLI;
        *ucIndex2 = hMSLight->ucSecondRLI;
        *xPercent = (float)hMSLight->ucBlendPercent / 100.0f;
        return hMSLight->ucNbRLIUse;
    }
    return 0;
}

unsigned char fn_ucGetNumberOfRLIFromCharacter(HIE_tdstSuperObject_* hSprObj, unsigned char* p_ucIndex1, unsigned char* p_ucIndex2, float* p_xPercent)
{
    unsigned char ucNbRLIUse = 0;

    if (hSprObj->ulTypeOfLinkedObject == 2)
    {
        ucNbRLIUse = fn_ucGetNumberOfRLI(hSprObj->hLinkedObject.p_stCharacter->h_MSLight, p_ucIndex1, p_ucIndex2, p_xPercent);
    }
    return ucNbRLIUse;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\Actions\MSlight.c lines 1327–1333 */
void fn_vMSLightSetRLIParameter(tdstMSLight_* hMSLight, int lNbRLI, int lIndex1, int lIndex2, int lPercent)
{
    if (hMSLight != NULL) {
        hMSLight->ucNbRLIUse = lNbRLI;
        hMSLight->ucFirstRLI = lIndex1;
        hMSLight->ucSecondRLI = lIndex2;
        hMSLight->ucBlendPercent = (float)(unsigned char)lPercent;
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\Actions\MSlight.c lines 1344–1353 */
GLI_tdstLight_* HIE_fn_hGetSuperObjectLight(HIE_tdstSuperObject_* p_SuperObjPerso)
{
    tdstMSLight_* hMSLight;

    if (p_SuperObjPerso->ulTypeOfLinkedObject == 2)
    {
        hMSLight = ((p_SuperObjPerso->ulTypeOfLinkedObject != 2) ? NULL : p_SuperObjPerso->hLinkedObject.p_stCharacter)->h_MSLight;

        return (hMSLight && fn_bMSLightGetLocalLight(hMSLight) ? fn_p_stMSLightGetLight(hMSLight) : NULL);
    }
    return NULL;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\Actions\MSlight.c lines 168–168 */
unsigned int fn_ulDynamSizeOf(void)
{
    return 0x0C;
}
