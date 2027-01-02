/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\ProcRay2.cxx */

#include <stddef.h>
#include "r3/LST2.h"
#include "r3/AI.h"
#include "r3/GEO.h"
#include "r3/GMT.h"
#include "r3/IPT.h"
#include "r3/MOR.h"
#include "r3/MTH3DVec.h"
#include "r3/AIIds.h"

typedef struct COL_tdstCollideObject_ COL_tdstCollideObject_;
typedef struct DNM_stDynamics DNM_stDynamics;
typedef struct GLI_tdstLight_ GLI_tdstLight_;
typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct HIE_tdstSuperObject_ HIE_tdstSuperObject_;
typedef struct MAT_tdstTransformation_ MAT_tdstTransformation_;
typedef struct WP_tdstGraphNode_ WP_tdstGraphNode_;
typedef struct WP_tdstGraph_ WP_tdstGraph_;
typedef struct WP_tdstWayPoint_ WP_tdstWayPoint_;
typedef struct tdst3dData_ tdst3dData_;
typedef struct tdstArray_ tdstArray_;
typedef struct tdstDynam_ tdstDynam_;
typedef struct tdstEngineObject_ tdstEngineObject_;
typedef struct tdstGetSetParam_ tdstGetSetParam_;
typedef struct tdstListOfMacro_ tdstListOfMacro_;
typedef struct tdstMSLight_ tdstMSLight_;
typedef struct tdstNodeInterpret_ tdstNodeInterpret_;
typedef struct tdstSuperObjectLinks_ tdstSuperObjectLinks_;

/* Shared debug records used as concrete local objects in this TU. */
/* Concrete transformation layout recovered in 3dData.c. */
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

struct MAT_tdstTransformation_ {
    MAT_tdeTranformationType_ eType; /* +0x0 */
    MTH4D_tdstMatrix_ stTransformMatrix; /* +0x10 */
    MTH4D_tdstVector_ stScaleVector; /* +0x50 */
};
typedef union tduGetSetParam_ {
    int lValue;
    unsigned int ulValue;
    float xValue;
    MTH3D_tdstVector_ stVectorValue;
    void* pValue;
} tduGetSetParam_;
struct tdstGetSetParam_ { tduGetSetParam_ uParam; tdeVariableType_ eType; };
/* Shared layout recovered in DataRay2.c. */
struct tdstExtendDatas4Ray_ {
    int iMagicPoints4Ray;
    int iMagicPointsMax4Ray;
    float xAirPoints4Ray;
    float xAirPointsMax4Ray;
};
extern "C" tdstExtendDatas4Ray_ stExtendDatas4Ray;
union tduIdInterpret_ { tdeProcedureId_ eProcedureId; };
union tduGetSetParamForNode_ { int lValue; unsigned int ulValue; float xValue; void* pValue; unsigned char ucValue; };
union tduNodeDummy_ { tduIdInterpret_ uId; tduGetSetParamForNode_ uParam; };
struct tdstNodeInterpret_ {
    tduNodeDummy_ uDummy;
    unsigned short uwNodeToSkip;
    unsigned char ucDepth;
    unsigned char eType;
};

/* Recovered engine-object layout, shared with StdGame.c. */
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
struct COL_tdstCollideObject_ {
    short xNbPoints; /* +0x0 */
    short xNbElements; /* +0x2 */
    short xNbParallelBoxes; /* +0x4 */
    MTH3D_tdstVector_* d_stListOfPoints; /* +0x8 */
    short* d_xListOfElementsTypes; /* +0xc */
};
struct GMT_tdstGameMaterial_;
struct tdstBrain_ {
    AI_tdstMind_* p_stMind;
    GMT_tdstGameMaterial_* hLastCollidedGoThroughMaterial;
    unsigned char bWarnMechanicsFlag;
    unsigned char bActiveDuringTransition;
};
struct AI_tdstAIModel_;
struct tdstIntelligence_;
struct tdstDsgVarInfo_ {
    unsigned int ulOffsetInDsgMem;
    tdeDsgVarTypeId_ eDsgVarTypeId;
    unsigned short eSaveType;
    tdeObjectTreeInit_ eInitType;
};
struct tdstDsgVar_ {
    int p_cDsgMemDefaultInit;
    tdstDsgVarInfo_* p_stDsgVarInfo;
    unsigned int ulSize;
    unsigned char ucNbDsgVar;
};
struct tdstScriptAI_;
struct tdstTreeInterpret_;
struct tdstMacro_ {
    tdstTreeInterpret_* p_stInitTree;
    tdstTreeInterpret_* p_stCurrentTree;
};
struct tdstListOfMacro_ {
    tdstMacro_* p_stMacro;
    unsigned char ucNbMacro;
};
struct tdstDsgMem_ {
    tdstDsgVar_** p_p_stDsgVar;
    int p_cDsgMemBufferInit;
    int p_cDsgMemBuffer;
};
struct tdstArray_ {
    tdeDsgVarTypeId_ eType;
    unsigned char ucMaxSize;
    tduGetSetParamForNode_ d_ArrayElement[255];
};
struct tdstCineinfo_;
struct tdstCollSet_;
struct tdstMSWay_;
struct tdstSectInfo_;
struct tdstMicro_;
struct tdstMSSound_;
struct tdstEngineObject_ {
    tdst3dData_* h_3dData;
    tdstStandardGame_* h_StandardGame;
    tdstDynam_* h_Dynam;
    tdstBrain_* h_Brain;
    tdstCineinfo_* h_Cineinfo;
    tdstCollSet_* h_CollSet;
    tdstMSWay_* h_MSWay;
    tdstMSLight_* h_MSLight;
    tdstSectInfo_* h_SectInfo;
    tdstMicro_* h_Micro;
    tdstMSSound_* h_MSSound;
};

/* Recovered HIE layout, shared with Functio1.cxx and MECTools.c. */
struct GEO_tdstGeometricObject_;
struct PO_tdstPhysicalObject_;
struct IPO_tdstInstanciatedPhysicalObject_;
struct SECT_tdstSector_;
struct HIE_tdstModifierObject_;
union HIE_tduLinkedObject_ {
    HIE_tdstSuperObject_* p_stSuperObject;
    GEO_tdstGeometricObject_* p_stGeometricObject;
    PO_tdstPhysicalObject_* p_stPhysicalObject;
    IPO_tdstInstanciatedPhysicalObject_* p_stInstanciatedPhysicalObject;
    SECT_tdstSector_* p_stSector;
    tdstEngineObject_* p_stCharacter;
    GLI_tdstLight_* p_stLight;
    HIE_tdstModifierObject_* p_stModifierObject;
    int p_Void;
};
struct HIE_tdstSuperObject_ {
    unsigned int ulTypeOfLinkedObject;
    HIE_tduLinkedObject_ hLinkedObject;
    HIE_tdstSuperObject_* hFirstElementDyn;
    HIE_tdstSuperObject_* hLastElementDyn;
    int lNumberOfElementsDyn;
    HIE_tdstSuperObject_* hNextBrotherDyn;
    HIE_tdstSuperObject_* hPrevBrotherDyn;
    HIE_tdstSuperObject_* hFatherDyn;
    MAT_tdstTransformation_* hLocalMatrix;
    MAT_tdstTransformation_* hGlobalMatrix;
    int lLastComputeFrame;
    int lDrawModeMask;
    unsigned int ulFlags;
    int hVisualBoundingVolume;
    int hCollideBoundingVolume;
    MTH3D_tdstVector_ stSemiLookAtVector;
    float fTransparenceLevel;
    unsigned int ulOutlineColor;
    int lDisplayPrioriry;
    int lIL_Status;
    MTH3D_tdstVector_ stIL_AmbientColor;
    MTH3D_tdstVector_ stIL_ParallelDirection;
    MTH3D_tdstVector_ stIL_ParallelColor;
    unsigned char ucSuperImposedOnWhichViewport;
    unsigned char bIsSPO;
    unsigned char xTransition;
};

/* Word-wise vector copy: the retail code moves MTH vectors through int
   lvalues, which CodeWarrior lowers to interleaved lw/sw pairs. */

/* Word-wise view of a 3D vector, used for the retail's bit-exact copies. */
typedef union tduVectorWords_ {
    MTH3D_tdstVector_ stVector;
    unsigned int auWords[3];
} tduVectorWords_;

/* Squared length of a 3D vector, computed with the R5900 accumulator ops. */
#define MTH_SQR3_TO(_result, _x, _y, _z) \
    asm { mula.s _x, _x } \
    asm { madda.s _y, _y } \
    asm { madd.s _result, _z, _z }

/* Square root of a scalar. */
#define MTH_SQRT_TO(_result, _value) \
    asm { sqrt.s _result, _value }

/* Recovered animation layouts from 3dData.c. */
struct tdstState_;
struct tdstObjectsTablesList_;
struct tdstFamilyList_;
struct tdstCouple_;
struct tdstAChannel_;
struct tdstPLA_DeformationLink_;
struct tdstElement3d_;
struct MTH3D_tdstMatrix_;
struct tdstAnim3d_;
struct tdstSubAnimInUse_;
struct LST2_tdstAnchorToCHN_tdxHandleToMorphElementDyn;
struct GLI_tdstTexture_;
struct CINE_tdstCineActor_;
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

extern "C" tdstNodeInterpret_* fn_p_stEvalTree(HIE_tdstSuperObject_* p_SuperObjPerso,
                                                 tdstNodeInterpret_* p_stTree,
                                                 tdstGetSetParam_* p_stValue);
extern "C" char TEXT_gc_ViewportFixed = 1;
extern "C" void GLI_vSetSinEffetBase(float);
extern "C" void WPG_fn_vReinitGraph(WP_tdstGraph_*);
extern "C" HIE_tdstSuperObject_* fn_h_StandardGameGetSuperObject(tdstStandardGame_*);
extern "C" void fn_vSetCharacterMaskedForResearch(HIE_tdstSuperObject_*);
extern "C" void GLI_vSaveSinusContext(void);
extern "C" void GLI_vRestoreSinusContext(void);
extern "C" void WP_fnv_WayPoint_SetRadius(WP_tdstWayPoint_*, float);
extern "C" void fn_vOnAIErm_M_UpdateLastError(int, char*);
extern "C" COL_tdstCollideObject_* fn_hGetCollideZdxOfTypeAtIndex(unsigned char, unsigned short, HIE_tdstSuperObject_*);
extern "C" void COL_vSetRadiusOfIndexedSphere(COL_tdstCollideObject_*, short, short, float);
extern "C" void fn_vSetDistanceWaypointMin(float);
extern "C" void fn_vSetDistanceWaypointMax(float);
extern "C" void fn_vSetDistanceActMin(float);
extern "C" void fn_vSetDistanceActMax(float);
extern "C" float TEXT_gaf_FloatParameters[10];
extern "C" int TEXT_gai_IntParameters[10];
extern "C" void fn_vSetCinemascopeRatio(unsigned int);
extern "C" void fn_vToggleCinemascope(int);
extern "C" void IPT_fn_vActiveJoystickControl(void);
extern "C" void IPT_fn_vDesactiveJoystickAndPadControl(void);
extern "C" void fn_v_TranslateSOL_FromWhere(tdstSuperObjectLinks_*, MTH3D_tdstVector_*, tdeProcedureId_);
extern "C" tdstSuperObjectLinks_* SOL_SearchSOLFromSPO(HIE_tdstSuperObject_*);
extern "C" void MAT_fn_vSetRotationVectors(MAT_tdstTransformation_*, MTH3D_tdstVector_*, MTH3D_tdstVector_*, MTH3D_tdstVector_*);
extern "C" void HIE_fn_vComputeNewRelativeMatrix(HIE_tdstSuperObject_*);
extern "C" int HIE_gs_lCurrentFrame;
extern "C" unsigned int g_bNoInterpolationForThisSPOMove;
extern "C" void GLIPS2_vSetNoInterpolationForSPO(HIE_tdstSuperObject_*);
extern "C" void GAM_fn_vAddMovedOneToTable(HIE_tdstSuperObject_*, MTH3D_tdstVector_*);
extern "C" void HIE_fn_vUpdateGlobalMatrix(HIE_tdstSuperObject_*);
extern "C" void MAT_fn_vCompose(MAT_tdstTransformation_*, MAT_tdstTransformation_*, MAT_tdstTransformation_*);
extern "C" void MAT_fn_vNormalize(MAT_tdstTransformation_*);
extern "C" void fn_vComputeRotationMatrix(int, float, MTH3D_tdstVector_*, MAT_tdstTransformation_*);
extern "C" tdstNodeInterpret_* fn_v_RotateObjectsLinkedToSpos(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*, MAT_tdstTransformation_*, HIE_tdstSuperObject_*, unsigned char);
extern "C" tdstNodeInterpret_* fn_v_TranslateObjectsLinkedToSpos(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stParam, MTH3D_tdstVector_* _p_stTranslation, HIE_tdstSuperObject_* _hSpo, unsigned char _ucNbArrays);
extern "C" void fn_vMSLightSetOnOff(tdstMSLight_*, unsigned char);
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
/* The fields of the engine structure used here; names and offsets as in
 * r3/ENG.h. */
struct tdstEngineStructure_ {
    unsigned char _pad_00[0xb8];
    unsigned int ulUsefulDeltaTime; /* stEngineTimer.ulUsefulDeltaTime; +0xb8 */
    unsigned char _pad_01[0x360 - 0xbc];
    GLD_tdstViewportAttributes_ a_stFixViewportAttr[5]; /* +0x360 */
};
extern "C" tdstEngineStructure_ g_stEngineStructure;
extern "C" void HIE_fn_SO_vSetSuperimposedFlag(HIE_tdstSuperObject_*);
extern "C" void fn_vRemoveObjectInSectorList(HIE_tdstSuperObject_*);
extern "C" void MAT_fn_vScale(MAT_tdstTransformation_*, MTH3D_tdstVector_*);
extern "C" void GLI_vGet3DVertexFromScreenPos(GLD_tdstViewportAttributes_*, MTH3D_tdstVector_*, float, float, float);
extern "C" void GLI_xSetMaterialTextureScrollingCoef(GLI_tdstMaterial_*, int, int, float, float);
extern "C" void GLI_xSetMaterialTextureScrollingOnOff(GLI_tdstMaterial_*, int);
extern "C" void GLI_xSetMaterialTextureDecalage(GLI_tdstMaterial_*, float, float, int, int);
extern "C" void* fn_hMSLightGetLightNodeInSector(tdstMSLight_*);
extern "C" void SECT_fn_vIsolateDNMLightsListNode(void*);
extern "C" void SECT_fn_vAddTailDNMLightsListNode(HIE_tdstSuperObject_*, void*);
extern "C" HIE_tdstSuperObject_* GAM_fn_hGetCurrentSector(HIE_tdstSuperObject_*);
extern "C" void fn_vMSLightSetLocalLight(tdstMSLight_*, unsigned char);
extern "C" void fn_vMSLightSetOnlyLocalLight(tdstMSLight_*, unsigned char);
extern "C" void GLI_xSetLightState(GLI_tdstLight_*, unsigned char);
extern "C" void GLI_vSetLightNearFar(GLI_tdstLight_*, float, float);
extern "C" void GLI_xSetLightColor(GLI_tdstLight_*, GEO_tdstColor_*);
extern "C" void fn_vMSLightSetRLIParameter(tdstMSLight_*, int, int, int, int);
extern "C" unsigned char fn_ucGetProcedureUltraOperator(tdeProcedureId_);
extern "C" void fn_vGetUltraOperatorPerso(unsigned char, HIE_tdstSuperObject_*, HIE_tdstSuperObject_**);
extern "C" void ANI_fn_vFreeze(HIE_tdstSuperObject_*);
extern "C" void ANI_fn_vUnFreeze(HIE_tdstSuperObject_*);
extern "C" void PLA_fn_vSetCurrFrame(HIE_tdstSuperObject_*, short);
extern "C" void DEMO_fn_vAskToLoadDemo(char*);
extern "C" void DEMO_fn_vPrepareForRead(int);
extern "C" void DEMO_fn_vSetMapToLoadWhenDemoFinished(char*);
extern "C" void DEMO_fn_vSetTestInputDuringDemo(int);
/* The caller supplies 1 in a1 at +0x90; debug recovery omitted the unused flag. */
extern "C" void GAM_fn_vAskToChangeLevel(char*, int);
extern "C" void GAM_fn_vGetRandomMapAndDemoName(char**, char**);
extern "C" char* fn_p_szGetLevelName(void);
extern "C" char* fn_szGetStringFromTextOrStringParam(tdstGetSetParam_*);
extern "C" size_t strlen(const char*);
extern "C" void TFMT_vChangeLetter(HIE_tdstSuperObject_*, unsigned char, unsigned char);
extern "C" int fni_CompareFloatLess(void*, void*);
extern "C" int fni_CompareFloatGreater(void*, void*);
extern "C" int fni_CompareIntegerLess(void*, void*);
extern "C" int fni_CompareIntegerGreater(void*, void*);
extern "C" void qsort(void*, size_t, size_t, int (*)(void*, void*));
extern "C" void HIE_fn_SO_vSetOutLineMode(HIE_tdstSuperObject_*, unsigned char, unsigned int);
extern "C" void fn_vSetCapabilities(tdstEngineObject_*, unsigned int);
extern "C" void fn_vAddCapabilities(tdstEngineObject_*, unsigned int);
extern "C" void fn_vSubCapabilities(tdstEngineObject_*, unsigned int);
extern "C" void fn_vChangeCapabilities(tdstEngineObject_*, unsigned int, int);
extern "C" tdstNodeInterpret_* fn_p_stOperatorGetPerso(HIE_tdstSuperObject_*, tdstNodeInterpret_*, HIE_tdstSuperObject_**);
extern "C" unsigned char fn_ucGetDsgVarComport(void*, void*, tdstGetSetParam_*);
extern "C" tdstNodeInterpret_* fn_p_stEvalSubRoutine(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*, tdstMacro_*);

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
extern "C" tdstNodeInterpret_* fn_p_stSetCinemascopeRatio(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stToggleCinemascope(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stCode4InternalLights(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stCallSubRoutine(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stSetDiscreetSpeed(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stPS2SetLanguageProc(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stSHWSetDynShadow(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stSetOutlineMode(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stSetCharacterMaskedForResearch(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stSOLEdit(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stSubAnimProc(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stSetSOLCoordinates_SOLParam(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stSetSOLCoordinates_SPOParam(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" void fn_v_TranslateSOL_FromWhere(tdstSuperObjectLinks_* _hSOL, MTH3D_tdstVector_* _p_stCoordinatesAfter, tdeProcedureId_ _eProcId);
extern "C" tdstNodeInterpret_* fn_p_stSPOChangeSighting(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stSPORotateToIdentity(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stSPORotate(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" void fn_vComputeRotationMatrix(int iProcId, float xRelativeAngle, MTH3D_tdstVector_* pstAxis, MAT_tdstTransformation_* hRotationMatrix);
extern "C" tdstNodeInterpret_* fn_p_stSetSPOCoordinates(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_v_RotateObjectsLinkedToSpos(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stParam, MAT_tdstTransformation_* p_stLocalSPORotation, HIE_tdstSuperObject_* _hSpo, unsigned char _ucNbArrays);
extern "C" tdstNodeInterpret_* fn_v_TranslateObjectsLinkedToSpos(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stParam, MTH3D_tdstVector_* _p_stTranslation, HIE_tdstSuperObject_* _hSpo, unsigned char _ucNbArrays);
extern "C" tdstNodeInterpret_* fn_p_stSaveSinusEffectContext(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stBaseFrequenceForMenu(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stSetTransparencyZone(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stSetTooFarLimit(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stPlayDemo(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stPlayAutoDemo(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stSetZDxSize(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stActiveJoystickAnal(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stSortArray(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" int fni_CompareFloatLess(void* _pv_Elem1, void* _pv_Elem2);
extern "C" int fni_CompareFloatGreater(void* _pv_Elem1, void* _pv_Elem2);
extern "C" int fni_CompareIntegerGreater(void* _pv_Elem1, void* _pv_Elem2);
extern "C" int fni_CompareIntegerLess(void* _pv_Elem1, void* _pv_Elem2);
extern "C" tdstNodeInterpret_* fn_p_stFixePositionFade(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stFreezeAnim(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stTurnToPosition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stTractionFactorProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stMiscProcOnTypeOfWP(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stWPSetRangeValue(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stACTSetRangeValue(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stSetCoordWP(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stSetRadiusWP(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stSPOSuperimpoed(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stManageFrame(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stRLIProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stSetScrollSpeed(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stReinitGraphProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stCapabilityProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stSetLight(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stSetLocalLightOnOff(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stSetLocalLight(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stCode4MagicPointsProcedures(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stCode4AirPointsProcedures(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stCode4ChangeCaractere(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stCode4FormateTexte(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stTextRealParameter(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stTextIntegerParameter(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stTextSuperImposed(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);

/* The tree is passed in a1; debug recovery omitted the unused a0 character. */

#define DSG_VAR_INFO_FIELD(mind, id, field, type) \
    (*(type*)((int)&(*(mind)->p_stDsgMem->p_p_stDsgVar)->p_stDsgVarInfo->field + (id) * (int)sizeof(tdstDsgVarInfo_)))

struct tdstSuperObjectLinks_ {
    HIE_tdstSuperObject_* h_SPORef; /* +0x0 */
    unsigned char _extractor_padding_00[12]; /* +0x4..0xf */
    MAT_tdstTransformation_ POS_SPO_Init; /* +0x10 */
    unsigned int ulNbLinkedObjects; /* +0x70 */
    unsigned int ulNbLinksAllocated; /* +0x74 */
    int LinkedObj; /* +0x78 */
    void* eTypeOfLinkedObj; /* +0x7c */
    MAT_tdstTransformation_* POS_InitOfLinkedObj; /* +0x80 */
    int* ePersistenceOfLinkedObj; /* +0x84 */
};
extern "C" void MAT_fn_vSetIdentity(MAT_tdstTransformation_*);
extern "C" void GAM_fn_vAddObjetToSOLinks(tdstSuperObjectLinks_*, void*, int, MAT_tdstTransformation_*, int);
extern "C" unsigned int GAM_AlreadyReferencedInSOLinks(tdstSuperObjectLinks_*, void*);
extern "C" void GAM_fn_vDeleteObjetFromSOLinks(tdstSuperObjectLinks_*, unsigned int);

inline void AI_vCopyVectorFloats(MTH3D_tdstVector_* _p_stDst, MTH3D_tdstVector_* _p_stSrc)
{
    float _xX = _p_stSrc->xX;
    float _xY = _p_stSrc->xY;
    float _xZ = _p_stSrc->xZ;
    MTH3D_M_vSetVectorElements(_p_stDst, _xX, _xY, _xZ);
}

/* Whole-quadword copy of a transformation: C++ copies its fields one by one. */
struct AI_tdstRawMatrix_ { MTH4D_tdstVector_ a_stRow[6]; };

extern "C" void fn_vAddSubAnimation(HIE_tdstSuperObject_*, unsigned int, unsigned char, unsigned int, unsigned char, float);
extern "C" void fn_vRemoveSubAnimation(HIE_tdstSuperObject_*, unsigned int);
extern "C" void fn_vStopSubAnimationAtEnd(HIE_tdstSuperObject_*, unsigned int);
extern "C" void fn_vSetCustombitSubAnim(HIE_tdstSuperObject_*, unsigned int, unsigned int, int);

extern "C" void fn_vReinitSOL(tdstSuperObjectLinks_*);
extern "C" void fn_v_TranslateSOL(tdstSuperObjectLinks_*, MTH3D_tdstVector_*);

extern "C" void MAT_fn_vGetRotationVectorBaseI(MAT_tdstTransformation_*, MTH3D_tdstVector_*);
extern "C" void MAT_fn_vGetRotationVectorBaseJ(MAT_tdstTransformation_*, MTH3D_tdstVector_*);
extern "C" void MAT_fn_vGetRotationVectorBaseK(MAT_tdstTransformation_*, MTH3D_tdstVector_*);
extern "C" void MAT_fn_vInvert(MAT_tdstTransformation_* _hDest, MAT_tdstTransformation_* _hSrc);
extern "C" void MAT_fn_vSetIdentity(MAT_tdstTransformation_*);
extern "C" void HIE_fn_vComputeNewRelativeMatrix(HIE_tdstSuperObject_*);

inline float SPO_xAbs(float _xValue)
{
    float _xResult;
    asm { abs.s _xResult, _xValue }
    return _xResult;
}

inline float SPO_xCross(float _xA, float _xB, float _xC, float _xD)
{
    float _xResult;
    asm { mula.s _xA, _xB }
    asm { msub.s _xResult, _xC, _xD }
    return _xResult;
}

#define AI_M_vCopyWords(_d, _s) \
    { \
        int _iZ, _iY, _iX; \
        _iX = ((int*)(_s))[0]; \
        _iY = ((int*)(_s))[1]; \
        _iZ = ((int*)(_s))[2]; \
        ((int*)(_d))[2] = _iZ; \
        ((int*)(_d))[0] = _iX; \
        ((int*)(_d))[1] = _iY; \
    }

/* The retail object exports this symbol unmangled, so give the definition C
   linkage; the .line_ section name then matches the retail's as well. */

extern "C" float cosf(float);
extern "C" float sinf(float);
extern "C" void MAT_fn_vSetIdentity(MAT_tdstTransformation_*);
extern "C" void MAT_fn_vInvert(MAT_tdstTransformation_* _hDest, MAT_tdstTransformation_* _hSrc);

inline float AI_xAbs(float _xValue)
{
    float _xResult;
    asm { abs.s _xResult, _xValue }
    return _xResult;
}

inline float AI_xSqr2(float _xA, float _xB)
{
    float _xResult;
    asm { mula.s _xA, _xA }
    asm { madd.s _xResult, _xB, _xB }
    return _xResult;
}

extern "C" unsigned char fn_ucGetDsgVar(unsigned char, unsigned char, AI_tdstMind_*, tdstGetSetParam_*);
extern "C" unsigned char fn_b_ObjectAlreadyTreatedWithSPO(int, int*, void*);
extern "C" int WPG_fn_lNumberOfWaypointOfGraph(WP_tdstGraph_*);
extern "C" WP_tdstWayPoint_* WPG_fn_hGetWaypointOfGraph(WP_tdstGraph_*, int, int*);
extern "C" void fn_v_TranslateOneSpoImmediateTeleportation(HIE_tdstSuperObject_*, MTH3D_tdstVector_*);
extern "C" void fn_v_TranslateOneWaypointImmediateTeleportation(WP_tdstWayPoint_*, MTH3D_tdstVector_*);
extern "C" void fn_v_TranslateOneCharacterImmediateTeleportation(HIE_tdstSuperObject_*, MTH3D_tdstVector_*);
extern "C" void fn_v_RotateOneSpoLinkedToOneSPO(HIE_tdstSuperObject_*, MAT_tdstTransformation_*);
extern "C" void fn_v_RotateOneWayPointLinkedToOneSPO(WP_tdstWayPoint_*, MAT_tdstTransformation_*);
extern "C" void fn_v_RotateOneCharacterLinkedToOneSPO(HIE_tdstSuperObject_*, MAT_tdstTransformation_*);

extern "C" char* fn_szGetStringFromTextOrStringParam(tdstGetSetParam_*);
extern "C" int fn_lGetSubMapNumber(void);
extern "C" char* fn_p_szGetLevelName(void);
extern "C" char* Strchr(const char*, int);
extern "C" char* strcpy(char*, const char*);
extern "C" int strcasecmp(const char*, const char*);
extern "C" long atol(const char*);
extern "C" int sprintf(char*, const char*, ...);
extern "C" void DEMO_fn_vAllocateMemory(void);
extern "C" void DEMO_fn_vLoadFromFile(char*);
extern "C" void DEMO_fn_vSetTestInputDuringDemo(int);
extern "C" void DEMO_fn_vSetMapToLoadWhenDemoFinished(char*);
extern "C" void DEMO_fn_vPrepareForRead(int);

/* The tree is passed in a1; debug recovery omitted the unused a0 character. */

extern "C" float acosf(float);
extern "C" unsigned char fn_ucInternalTurn(HIE_tdstSuperObject_*, float);
extern "C" void fn_vSetProcedureActionReturn(unsigned char);
void MAT_fn_vApplyOnVertex(MTH3D_tdstVector_* VectDest, MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* VectA);

inline float AI_xMin(float _xA, float _xB)
{
    float _xResult;
    asm { min.s _xResult, _xA, _xB }
    return _xResult;
}

inline float AI_xCrossComponent(float _xA, float _xB, float _xC, float _xD)
{
    float _xResult;
    asm { mula.s _xA, _xB }
    asm { msub.s _xResult, _xC, _xD }
    return _xResult;
}

inline float AI_xNorm3(float _xX, float _xY, float _xZ)
{
    float _xResult;
    MTH_SQR3_TO(_xResult, _xX, _xY, _xZ);
    MTH_SQRT_TO(_xResult, _xResult);
    return _xResult;
}

inline float AI_xDot3(float _xAX, float _xBX, float _xAY, float _xBY, float _xAZ, float _xBZ)
{
    float _xResult;
    asm { mula.s _xAX, _xBX }
    asm { madda.s _xAY, _xBY }
    asm { madd.s _xResult, _xAZ, _xBZ }
    return _xResult;
}

struct WP_tdstGraphNode_ {
    WP_tdstGraphNode_* hNextBrotherDyn; /* +0x0 */
    WP_tdstGraphNode_* hPrevBrotherDyn; /* +0x4 */
    void* hFatherDyn; /* +0x8 */
    WP_tdstWayPoint_* m_hWayPoint; /* +0xc */
    int m_lTypeOfWP; /* +0x10 */
    int m_lTypeOfWPInit; /* +0x14 */
    void* m_hListOfArc; /* +0x18 */
};

struct WP_tdstGraph_ {
    WP_tdstGraphNode_* m_hFirstNode; /* +0x0, m_hListOfNode.hFirstElementDyn */
};

struct WP_tdstWayPoint_ {
    MTH3D_tdstVector_ m_stVertex; /* +0x0 */
    float m_xRadius; /* +0xc */
    HIE_tdstSuperObject_* m_hSuperObject; /* +0x10 */
};
extern "C" unsigned char WP_fnb_WayPoint_IsDynamic(WP_tdstWayPoint_* _hWayPoint);
extern "C" void WP_fnv_WayPoint_SetVertex(WP_tdstWayPoint_* _hWayPoint, MTH3D_tdstVector_* _p_stVertex);
extern "C" void MAT_fn_vInvert(MAT_tdstTransformation_* _hDest, MAT_tdstTransformation_* _hSrc);

/* MatSp.h inline (as in WPWayPt.c): the VU0 macro-mode instructions have no C form. */
inline void MAT_fn_vApplyOnVertex(MTH3D_tdstVector_* VectDest, MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* VectA)
{
    MTH4D_tdstVector_ Vtmp;
    MTH4D_tdstVector_* p_stVtmp;
    MTH4D_tdstMatrix_* p_stMatrix;

    p_stVtmp = &Vtmp;
    p_stMatrix = &_hTransform->stTransformMatrix;
    *(unsigned int*)&Vtmp.xX = ((unsigned int*)VectA)[0]; *(unsigned int*)&Vtmp.xY = ((unsigned int*)VectA)[1]; *(unsigned int*)&Vtmp.xZ = ((unsigned int*)VectA)[2];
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
    ((unsigned int*)VectDest)[0] = *(unsigned int*)&Vtmp.xX;
    ((unsigned int*)VectDest)[1] = *(unsigned int*)&Vtmp.xY;
    ((unsigned int*)VectDest)[2] = *(unsigned int*)&Vtmp.xZ;
}

extern "C" void HIE_fn_SO_vClearSuperimposedFlag(HIE_tdstSuperObject_*);
extern "C" void* MC_fn_hGetFirstMainCharNode(void);
extern "C" HIE_tdstSuperObject_* MC_fn_hGetCharacterInMainCharacterNode(void*);
extern "C" void* fn_h_SectInfoGetCurrentSector(void*);
extern "C" void fn_vSectInfoSetCurrentSector(void*, void*);
extern "C" void fn_vInsertObjectInSectorList(void*, HIE_tdstSuperObject_*);
extern "C" void HIE_fn_SO_SwitchSuperImposedTab(int);
extern "C" void HIE_fn_SO_SetSuperImposedClipping(HIE_tdstSuperObject_*, int, int, int, int);
extern "C" void HIE_fn_SO_UnsetSuperImposedClipping(HIE_tdstSuperObject_*);
extern "C" void MEC_vInitTranslation(DNM_stDynamics*, HIE_tdstSuperObject_*, MTH3D_tdstVector_*);
extern "C" void HIE_fn_vComputeNewRelativeMatrix(HIE_tdstSuperObject_*);
extern "C" DNM_stDynamics* fn_p_stDynamGetDynamics(tdstDynam_*);

extern "C" char* fn_szGetStringFromTextOrStringParam(tdstGetSetParam_*);
extern "C" char* strcpy(char*, const char*);
extern "C" int strcasecmp(const char*, const char*);
extern "C" int sprintf(char*, const char*, ...);
extern "C" char* Strcat(char*, const char*);

tdstNodeInterpret_* fn_p_stTextSuperImposed(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stParam;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    TEXT_gc_ViewportFixed = stParam.uParam.lValue;
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stTextIntegerParameter(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    int l_ValInt;
    int l_NumInt;
    tdstGetSetParam_ stParam;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    l_NumInt = stParam.uParam.lValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    l_ValInt = stParam.uParam.lValue;
    if (l_NumInt >= 10)
        l_NumInt = 9;
    TEXT_gai_IntParameters[l_NumInt] = l_ValInt;
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stTextRealParameter(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    float x_ValInt;
    int l_NumInt;
    tdstGetSetParam_ stParam;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    l_NumInt = stParam.uParam.lValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    x_ValInt = stParam.uParam.xValue;
    if (l_NumInt >= 10)
        l_NumInt = 9;
    TEXT_gaf_FloatParameters[l_NumInt] = x_ValInt;
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stCode4FormateTexte(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stParam;
    tdeProcedureId_ eProcedureId;
    char* p_szStringFormat;
    char* p_szStringDestination;
    char* p_szStringModif;
    char szTempString[5];
    unsigned int ulTimeInMilli;
    unsigned int ulTimeInSec;
    unsigned int ulHour;
    unsigned int ulMinute;
    unsigned int ulSecond;
    unsigned int ulMilliSecond;
    unsigned int ulComplexDate;
    unsigned int ulYear;
    unsigned int ulMounth;
    unsigned int ulDay;
    char* pszStringFormat;
    char* pszStringSource;
    char* pszStringDestination;
    char szTmpString[255];

    eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;
    switch ((int)eProcedureId)
    {
    case eProc_FormateTexteTime:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        p_szStringModif = fn_szGetStringFromTextOrStringParam(&stParam);
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        ulComplexDate = stParam.uParam.ulValue;
        ulTimeInSec = ulComplexDate / 1000;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        p_szStringFormat = fn_szGetStringFromTextOrStringParam(&stParam);
        strcpy(p_szStringFormat, p_szStringModif);
        ulHour = ulTimeInSec / 3600;
        ulMinute = (ulTimeInSec % 3600) / 60;
        ulSecond = ulTimeInSec % 60;
        ulMilliSecond = ulComplexDate % 1000;
        ulYear = ulComplexDate / 372;
        ulMounth = (ulComplexDate / 31) % 12;
        ulDay = ulComplexDate % 31;
        while (*p_szStringFormat != 0)
        {
            if (*p_szStringFormat == '%')
            {
                if (((p_szStringFormat[1] == 'y') || (p_szStringFormat[1] == 'Y'))
                    && ((p_szStringFormat[2] == 'y') || (p_szStringFormat[2] == 'Y'))
                    && ((p_szStringFormat[3] == 'y') || (p_szStringFormat[3] == 'Y')))
                {
                    sprintf(szTempString, "%04d", ulYear);
                    p_szStringFormat[0] = szTempString[0];
                    p_szStringFormat[1] = szTempString[1];
                    p_szStringFormat[2] = szTempString[2];
                    p_szStringFormat[3] = szTempString[3];
                }
                if ((p_szStringFormat[1] == 'y') || (p_szStringFormat[1] == 'Y'))
                {
                    sprintf(szTempString, "%04d", ulYear);
                    p_szStringFormat[0] = szTempString[2];
                    p_szStringFormat[1] = szTempString[3];
                }
                else if ((p_szStringFormat[1] == 'n') || (p_szStringFormat[1] == 'N'))
                {
                    sprintf(szTempString, "%02d", ulMounth);
                    p_szStringFormat[0] = szTempString[0];
                    p_szStringFormat[1] = szTempString[1];
                }
                else if ((p_szStringFormat[1] == 'd') || (p_szStringFormat[1] == 'D'))
                {
                    sprintf(szTempString, "%02d", ulDay);
                    p_szStringFormat[0] = szTempString[0];
                    p_szStringFormat[1] = szTempString[1];
                }
                else if ((p_szStringFormat[1] == 'h') || (p_szStringFormat[1] == 'H'))
                {
                    sprintf(szTempString, "%02d", ulHour);
                    p_szStringFormat[0] = szTempString[0];
                    p_szStringFormat[1] = szTempString[1];
                }
                else if ((p_szStringFormat[1] == 'm') || (p_szStringFormat[1] == 'M'))
                {
                    sprintf(szTempString, "%02d", ulMinute);
                    p_szStringFormat[0] = szTempString[0];
                    p_szStringFormat[1] = szTempString[1];
                }
                else if ((p_szStringFormat[1] == 's') || (p_szStringFormat[1] == 'S'))
                {
                    sprintf(szTempString, "%02d", ulSecond);
                    p_szStringFormat[0] = szTempString[0];
                    p_szStringFormat[1] = szTempString[1];
                }
                else
                {
                    if (((p_szStringFormat[1] == 'i') || (p_szStringFormat[1] == 'I'))
                        && ((p_szStringFormat[2] == 'i') || (p_szStringFormat[2] == 'I')))
                    {
                        sprintf(szTempString, "%03d", ulMilliSecond);
                        p_szStringFormat[0] = szTempString[0];
                        p_szStringFormat[1] = szTempString[1];
                        p_szStringFormat[2] = szTempString[2];
                    }
                    else if ((p_szStringFormat[1] == 'i') || (p_szStringFormat[1] == 'I'))
                    {
                        sprintf(szTempString, "%02d", ulMilliSecond);
                        p_szStringFormat[0] = szTempString[0];
                        p_szStringFormat[1] = szTempString[1];
                    }
                }
            }
            p_szStringFormat++;
        }
        break;
    case eProc_FormateTexte:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        pszStringSource = fn_szGetStringFromTextOrStringParam(&stParam);
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        pszStringFormat = fn_szGetStringFromTextOrStringParam(&stParam);
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        pszStringDestination = fn_szGetStringFromTextOrStringParam(&stParam);
        strcpy(szTmpString, pszStringSource);
        if (strcasecmp(pszStringFormat, "\\0") != 0)
            Strcat(szTmpString, pszStringFormat);
        strcpy(pszStringDestination, szTmpString);
        break;
    }
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stCode4ChangeCaractere(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stParam;
    tdstEngineObject_* p_stEngineObject = NULL;
    tdeProcedureId_ eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;
    unsigned char ucPosLetter = 0, ucLetter = 0;
    char* pszString = NULL;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    p_stEngineObject = (tdstEngineObject_*)stParam.uParam.pValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    pszString = fn_szGetStringFromTextOrStringParam(&stParam);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    ucPosLetter = (unsigned char)stParam.uParam.ulValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    ucLetter = (unsigned char)stParam.uParam.ulValue;

    switch (eProcedureId)
    {
    case eProc_ChangeCaractere:
        {
        if (pszString) {
            register int iCpt = 0;
            int iStrLen = strlen(pszString), iTrueLetterPos;
            while (pszString[iCpt++] == '/')
            {
                while (pszString[iCpt++] != ':');
            }
            iTrueLetterPos = ucPosLetter + iCpt - 1;
            if (iTrueLetterPos > iStrLen)
            {
                *(char*)((int)(pszString - 1) + iStrLen) = ucLetter;
            }
            else
            {
                pszString[iTrueLetterPos] = ucLetter;
            }
            TFMT_vChangeLetter(fn_h_StandardGameGetSuperObject(p_stEngineObject->h_StandardGame), ucPosLetter, ucLetter);
        }
        }
        break;
    default:
        {
        }
        break;
    }
    return p_stTree;
}

/* Retail keeps the swc1 before the compare and fills the mtc1 hazard slot with mov.s; MWCC emits that only at optimization level 4 (user-approved 2026-12-06). */
#pragma push
#pragma optimization_level 4
tdstNodeInterpret_* fn_p_stCode4AirPointsProcedures(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    float xSign;
    float xAirPoints;
    tdeProcedureId_ eProcedureId;
    tdstGetSetParam_ stParam;
    xSign = 1.0f;
    eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    xAirPoints = stParam.uParam.xValue;
    switch (eProcedureId) {
    case eProc_FixePointsDair:
    case eProc_InitPointsDair:
        stExtendDatas4Ray.xAirPoints4Ray = xAirPoints;
        return p_stTree;
    case eProc_FixePointsDairMax:
    case eProc_InitPointsDairMax:
        stExtendDatas4Ray.xAirPointsMax4Ray = xAirPoints;
        return p_stTree;
    case eProc_EnlevePointsDair:
        xSign = -1.0f;
    case eProc_AjoutePointsDair:
        stExtendDatas4Ray.xAirPoints4Ray = stExtendDatas4Ray.xAirPoints4Ray + xSign * xAirPoints;
        if (stExtendDatas4Ray.xAirPoints4Ray > stExtendDatas4Ray.xAirPointsMax4Ray)
            stExtendDatas4Ray.xAirPoints4Ray = stExtendDatas4Ray.xAirPointsMax4Ray;
        else if (stExtendDatas4Ray.xAirPoints4Ray < 0.0f)
            stExtendDatas4Ray.xAirPoints4Ray = 0.0f;
        return p_stTree;
    case eProc_EnlevePointsDairMax:
        xSign = -1.0f;
    case eProc_AjoutePointsDairMax:
        stExtendDatas4Ray.xAirPointsMax4Ray = stExtendDatas4Ray.xAirPointsMax4Ray + xSign * xAirPoints;
        if (stExtendDatas4Ray.xAirPointsMax4Ray < 0.0f)
            stExtendDatas4Ray.xAirPointsMax4Ray = 0.0f;
        if (stExtendDatas4Ray.xAirPoints4Ray > stExtendDatas4Ray.xAirPointsMax4Ray)
            stExtendDatas4Ray.xAirPoints4Ray = stExtendDatas4Ray.xAirPointsMax4Ray;
        return p_stTree;
    }
    return p_stTree;
}
#pragma pop

tdstNodeInterpret_* fn_p_stCode4MagicPointsProcedures(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stParam;
    tdeProcedureId_ eProcedureId;
    unsigned char iMagicPoints;
    eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    iMagicPoints = (unsigned char)stParam.uParam.ulValue;
    switch (eProcedureId) {
    case eProc_FixePointsDeMagie:
    case eProc_InitPointsDeMagie:
        stExtendDatas4Ray.iMagicPoints4Ray = iMagicPoints;
        return p_stTree;
    case eProc_FixePointsDeMagieMax:
    case eProc_InitPointsDeMagieMax:
        stExtendDatas4Ray.iMagicPointsMax4Ray = iMagicPoints;
        return p_stTree;
    case eProc_AjoutePointsDeMagie:
        stExtendDatas4Ray.iMagicPoints4Ray += iMagicPoints;
        if (stExtendDatas4Ray.iMagicPoints4Ray > stExtendDatas4Ray.iMagicPointsMax4Ray)
            stExtendDatas4Ray.iMagicPoints4Ray = stExtendDatas4Ray.iMagicPointsMax4Ray;
        return p_stTree;
    case eProc_EnlevePointsDeMagie:
        stExtendDatas4Ray.iMagicPoints4Ray -= iMagicPoints;
        if (stExtendDatas4Ray.iMagicPoints4Ray < 0)
            stExtendDatas4Ray.iMagicPoints4Ray = 0;
        return p_stTree;
    case eProc_AjoutePointsDeMagieMax:
        stExtendDatas4Ray.iMagicPointsMax4Ray += iMagicPoints;
        return p_stTree;
    case eProc_EnlevePointsDeMagieMax:
        stExtendDatas4Ray.iMagicPointsMax4Ray -= iMagicPoints;
        if (stExtendDatas4Ray.iMagicPointsMax4Ray < 0)
            stExtendDatas4Ray.iMagicPointsMax4Ray = 0;
        return p_stTree;
    }
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stSetLocalLight(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stParam;
    tdeProcedureId_ eProcedureId;
    tdstMSLight_* hMSLight;
    HIE_tdstSuperObject_* p_SuperObjPersoTreated;
    unsigned char bLocalLight;
    unsigned char bOnlyLocalLight;
    HIE_tdstSuperObject_* hSector;
    eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;
    if (eProcedureId == eProc_FixeLumierePersoLocal) {
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        p_SuperObjPersoTreated = fn_h_StandardGameGetSuperObject(((tdstEngineObject_*)stParam.uParam.pValue)->h_StandardGame);
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        bLocalLight = (unsigned char)stParam.uParam.lValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        bOnlyLocalLight = (unsigned char)stParam.uParam.lValue;
        hMSLight = p_SuperObjPersoTreated->hLinkedObject.p_stCharacter->h_MSLight;
        if (!hMSLight)
            return p_stTree;
        if (bLocalLight) {
            SECT_fn_vIsolateDNMLightsListNode(fn_hMSLightGetLightNodeInSector(hMSLight));
            if (bOnlyLocalLight)
                p_SuperObjPersoTreated->ulFlags |= 0x20000;
            else
                p_SuperObjPersoTreated->ulFlags &= ~0x20000;
            fn_vMSLightSetLocalLight(hMSLight, 1);
            fn_vMSLightSetOnlyLocalLight(hMSLight, bOnlyLocalLight);
        } else {
        hSector = GAM_fn_hGetCurrentSector(p_SuperObjPersoTreated);
        if (bOnlyLocalLight)
            p_SuperObjPersoTreated->ulFlags |= 0x20000;
        else
            p_SuperObjPersoTreated->ulFlags &= ~0x20000;
        if (hSector) {
            SECT_fn_vIsolateDNMLightsListNode(fn_hMSLightGetLightNodeInSector(hMSLight));
            SECT_fn_vAddTailDNMLightsListNode(hSector, fn_hMSLightGetLightNodeInSector(hMSLight));
        }
        fn_vMSLightSetLocalLight(hMSLight, 0);
        fn_vMSLightSetOnlyLocalLight(hMSLight, bOnlyLocalLight);
        }
        return p_stTree;
    }
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stSetLocalLightOnOff(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    unsigned char bOnOff;
    HIE_tdstSuperObject_* p_SuperObjPersoTreated;
    tdstMSLight_* hMSLight;
    tdeProcedureId_ eProcedureId;
    tdstGetSetParam_ stParam;
    eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;
    if (eProcedureId == eProc_FixeLumierePersoOnOff) {
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        p_SuperObjPersoTreated = fn_h_StandardGameGetSuperObject(((tdstEngineObject_*)stParam.uParam.pValue)->h_StandardGame);
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        bOnOff = (unsigned char)stParam.uParam.lValue;
        hMSLight = p_SuperObjPersoTreated->hLinkedObject.p_stCharacter->h_MSLight;
        if (!hMSLight)
            return p_stTree;
        fn_vMSLightSetOnOff(hMSLight, bOnOff);
        return p_stTree;
    }
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stSetLight(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stParam;
    tdeProcedureId_ eProcedureId;
    GLI_tdstLight_* hLight;
    float xNear;
    GEO_tdstColor_ stColor;
    eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;
    hLight = 0;
    if (eProcedureId != eProc_CalculeLumiere && eProcedureId != eProc_CalculeLumiereAvecOmbres) {
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        hLight = (GLI_tdstLight_*)stParam.uParam.pValue;
    }
    switch (eProcedureId) {
    case eProc_FixeLumiereStaticOnOff:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        GLI_xSetLightState(hLight, (unsigned char)stParam.uParam.ulValue);
        return p_stTree;
    case eProc_FixeLumiereStaticNearFar:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        xNear = stParam.uParam.xValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        GLI_vSetLightNearFar(hLight, xNear, stParam.uParam.xValue);
        return p_stTree;
    case eProc_FixeLumiereStaticColor:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        stColor.xR = stParam.uParam.xValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        stColor.xG = stParam.uParam.xValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        stColor.xB = stParam.uParam.xValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        stColor.xA = stParam.uParam.xValue;
        GLI_xSetLightColor(hLight, &stColor);
        return p_stTree;
    case eProc_CalculeLumiere:
        return p_stTree;
    case eProc_CalculeLumiereAvecOmbres:
        return p_stTree;
    }
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stCapabilityProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stParam;
    tdeProcedureId_ eProcedureId;
    unsigned int ubf32Capabilities;
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;
    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator(eProcedureId), p_SuperObjPerso, &hNewSuperObjPerso);
    tdstEngineObject_* hCharacter = hNewSuperObjPerso->ulTypeOfLinkedObject != 2 ? 0 : hNewSuperObjPerso->hLinkedObject.p_stCharacter;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    ubf32Capabilities = stParam.uParam.ulValue;
    switch (eProcedureId) {
    case eProc_SetCapabilities:
        fn_vSetCapabilities(hCharacter, ubf32Capabilities);
        return p_stTree;
    case eProc_AddCapabilities:
        fn_vAddCapabilities(hCharacter, ubf32Capabilities);
        return p_stTree;
    case eProc_SubCapabilities:
        fn_vSubCapabilities(hCharacter, ubf32Capabilities);
        return p_stTree;
    case eProc_ChangeCapabilities:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        fn_vChangeCapabilities(hCharacter, ubf32Capabilities, stParam.uParam.lValue);
        return p_stTree;
    }
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stReinitGraphProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stParam;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    WPG_fn_vReinitGraph((WP_tdstGraph_*)stParam.uParam.pValue);
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stSetScrollSpeed(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stParam;
    float xU;
    float xV;
    tdeProcedureId_ eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    GLI_tdstMaterial_* hVisualMaterial = (GLI_tdstMaterial_*)stParam.uParam.pValue;
    if (eProcedureId == eProc_FixeVitesseTexture) {
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        xU = stParam.uParam.xValue;
        xU = xU / 100.0f;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        xV = stParam.uParam.xValue;
        xV = xV / 100.0f;
        GLI_xSetMaterialTextureScrollingCoef(hVisualMaterial, 0, 1, xU, xV);
        return p_stTree;
    }
    if (eProcedureId == eProc_ScrollingOnOff) {
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        GLI_xSetMaterialTextureScrollingOnOff(hVisualMaterial, (unsigned char)stParam.uParam.ulValue);
        return p_stTree;
    }
    if (eProcedureId == eProc_FixeDecalageTexture) {
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        xU = stParam.uParam.xValue;
        xU = xU / 100.0f;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        xV = stParam.uParam.xValue;
        xV = xV / 100.0f;
        GLI_xSetMaterialTextureDecalage(hVisualMaterial, xU, xV, 0, 2);
        return p_stTree;
    }
    if (eProcedureId == eProc_ScrollingPause) {
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        GLI_xSetMaterialTextureScrollingOnOff(hVisualMaterial, (unsigned char)stParam.uParam.ulValue ? 3 : 1);
        return p_stTree;
    }
    fn_vOnAIErm_M_UpdateLastError(39, 0);
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stRLIProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdeProcedureId_ eProcedureId;
    tdstMSLight_* hMSLight;
    tdstGetSetParam_ stParam;
    int lIndex1;
    int lIndex2;
    int lNbRLI;
    int lPercent;
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;
    lIndex1 = -1;
    lIndex2 = lIndex1;
    lNbRLI = lIndex1;
    lPercent = lIndex1;
    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator(eProcedureId), p_SuperObjPerso, &hNewSuperObjPerso);
    hMSLight = hNewSuperObjPerso->hLinkedObject.p_stCharacter->h_MSLight;
    switch (eProcedureId) {
    case eProc_NoRLI:
        lNbRLI = 0;
        lIndex1 = 0;
        lIndex2 = 0;
        lPercent = 0;
        break;
    case eProc_FixeRLI:
        lNbRLI = 1;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        lIndex1 = stParam.uParam.lValue;
        lIndex2 = 0;
        lPercent = 0;
        break;
    case eProc_BlendRLI:
        lNbRLI = 2;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        lIndex1 = stParam.uParam.lValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        lIndex2 = stParam.uParam.lValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        lPercent = stParam.uParam.lValue;
        break;
    }
    fn_vMSLightSetRLIParameter(hMSLight, lNbRLI, lIndex1, lIndex2, lPercent);
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stManageFrame(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    short wFrame;
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    tdstGetSetParam_ stParam;
    tdeProcedureId_ eProcedureId;
    eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;
    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator(eProcedureId), p_SuperObjPerso, &hNewSuperObjPerso);
    switch (eProcedureId) {
    case eProc_ChangeCurrFrame:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        wFrame = (short)stParam.uParam.lValue;
        PLA_fn_vSetCurrFrame(hNewSuperObjPerso, wFrame == -32768 ? -1 : wFrame);
        return p_stTree;
    case eProc_ChangeRandomFrame:
        PLA_fn_vSetCurrFrame(hNewSuperObjPerso, -32768);
        return p_stTree;
    default:
        fn_vOnAIErm_M_UpdateLastError(39, 0);
        return p_stTree;
    }
}

tdstNodeInterpret_* fn_p_stSPOSuperimpoed(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdeProcedureId_ eProcedureId;
    tdstGetSetParam_ stParam;
    unsigned char DestinationViewport;
    unsigned char ViewportIndex;
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    int lX;
    int lY;
    MTH3D_tdstVector_ stVertex;
    tdstDynam_* h_Dynam;
    DNM_stDynamics* p_stDynamics;
    int lTop;
    int lLeft;
    int lBottom;
    float fRate;
    MAT_tdstTransformation_* hMatrix;
    MTH3D_tdstVector_ stLocalVertex;

    DestinationViewport = 0xff;
    ViewportIndex = 4;
    eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;
    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator(eProcedureId), p_SuperObjPerso, &hNewSuperObjPerso);
    switch ((int)eProcedureId)
    {
    case eProc_ReleaseSuperimposed:
        HIE_fn_SO_vClearSuperimposedFlag(hNewSuperObjPerso);
        {
            HIE_tdstSuperObject_* hMain = MC_fn_hGetCharacterInMainCharacterNode(MC_fn_hGetFirstMainCharNode());
            tdstEngineObject_* pOwner = hNewSuperObjPerso->hLinkedObject.p_stCharacter;
            void* hSector = fn_h_SectInfoGetCurrentSector(hMain->hLinkedObject.p_stCharacter->h_SectInfo);
            fn_vSectInfoSetCurrentSector(pOwner->h_SectInfo, hSector);
        }
        fn_vInsertObjectInSectorList(fn_h_SectInfoGetCurrentSector(hNewSuperObjPerso->hLinkedObject.p_stCharacter->h_SectInfo), hNewSuperObjPerso);
        return p_stTree;
    case eProc_MJ_SetSuperimposed:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        if (*(unsigned char*)&stParam.uParam.lValue == 0)
        {
            DestinationViewport = 0xff;
            ViewportIndex = 4;
        }
        else
        {
            DestinationViewport = *(unsigned char*)&stParam.uParam.lValue - 1;
            if (DestinationViewport >= 4)
                DestinationViewport = 0;
            ViewportIndex = DestinationViewport;
        }
    case eProc_SetSuperimposed:
        h_Dynam = hNewSuperObjPerso->hLinkedObject.p_stCharacter->h_Dynam;
        HIE_fn_SO_vSetSuperimposedFlag(hNewSuperObjPerso);
        p_SuperObjPerso->ucSuperImposedOnWhichViewport = DestinationViewport;
        hNewSuperObjPerso->ucSuperImposedOnWhichViewport = DestinationViewport;
        fn_vRemoveObjectInSectorList(hNewSuperObjPerso);
        hMatrix = hNewSuperObjPerso->hGlobalMatrix;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        lX = stParam.uParam.lValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        lY = stParam.uParam.lValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        {
            float xX = (float)lX / 1000.0f;
            float xY = (float)lY / 1000.0f;
            GLI_vGet3DVertexFromScreenPos(&g_stEngineStructure.a_stFixViewportAttr[ViewportIndex], &stVertex, xX, xY,
                (float)stParam.uParam.lValue / 1000.0f);
        }
        if (hMatrix->eType == MAT_eTransform_Identity)
            hMatrix->eType = MAT_eTransform_Translation;
        MTH3D_M_vCopyVector(&hMatrix->stTransformMatrix.stCol_3, &stVertex);
        hMatrix->stTransformMatrix.stCol_3.xW = 1.0f;
        if ((h_Dynam != NULL) && ((p_stDynamics = fn_p_stDynamGetDynamics(h_Dynam)) != NULL))
            MEC_vInitTranslation(p_stDynamics, hNewSuperObjPerso, &stVertex);
        HIE_fn_vComputeNewRelativeMatrix(hNewSuperObjPerso);
        return p_stTree;
    case eProc_SetSuperimposed2:
        {
        tdstDynam_* h_D2;
        MAT_tdstTransformation_* hM2;
        h_D2 = hNewSuperObjPerso->hLinkedObject.p_stCharacter->h_Dynam;
        HIE_fn_SO_vSetSuperimposedFlag(hNewSuperObjPerso);
        fn_vRemoveObjectInSectorList(hNewSuperObjPerso);
        hM2 = hNewSuperObjPerso->hGlobalMatrix;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        stLocalVertex.xX = stParam.uParam.xValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        stLocalVertex.xY = stParam.uParam.xValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        stLocalVertex.xZ = stParam.uParam.xValue;
        if (hM2->eType == MAT_eTransform_Identity)
            hM2->eType = MAT_eTransform_Translation;
        *(int*)&hM2->stTransformMatrix.stCol_3.xX = ((int*)&stLocalVertex)[0];
        *(int*)&hM2->stTransformMatrix.stCol_3.xY = ((int*)&stLocalVertex)[1];
        *(int*)&hM2->stTransformMatrix.stCol_3.xZ = ((int*)&stLocalVertex)[2];
        hM2->stTransformMatrix.stCol_3.xW = 1.0f;
        if ((h_D2 != NULL) && ((p_stDynamics = fn_p_stDynamGetDynamics(h_D2)) != NULL))
            MEC_vInitTranslation(p_stDynamics, hNewSuperObjPerso, &stLocalVertex);
        HIE_fn_vComputeNewRelativeMatrix(hNewSuperObjPerso);
        return p_stTree;
        }
    case eProc_SwitchSuperimposedTab:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        HIE_fn_SO_SwitchSuperImposedTab(stParam.uParam.lValue);
        return p_stTree;
    case eProc_SetSuperimposedClipping:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        lLeft = stParam.uParam.lValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        lTop = stParam.uParam.lValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        lBottom = stParam.uParam.lValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        fRate = (float)lLeft / 1000.0f;
        lLeft = (int)((float)g_stEngineStructure.a_stFixViewportAttr[4].dwTopInPix
            + (float)g_stEngineStructure.a_stFixViewportAttr[4].dwHeight * fRate);
        fRate = (float)lBottom / 1000.0f;
        lBottom = (int)((float)g_stEngineStructure.a_stFixViewportAttr[4].dwTopInPix
            + (float)g_stEngineStructure.a_stFixViewportAttr[4].dwHeight * fRate);
        lTop = (int)((float)g_stEngineStructure.a_stFixViewportAttr[4].dwWidth * ((float)lTop / 1000.0f)
            + (float)g_stEngineStructure.a_stFixViewportAttr[4].dwLeftInPix);
        fRate = (float)stParam.uParam.lValue / 1000.0f;
        HIE_fn_SO_SetSuperImposedClipping(hNewSuperObjPerso, lLeft, lTop, lBottom,
            (int)((float)g_stEngineStructure.a_stFixViewportAttr[4].dwLeftInPix + (float)g_stEngineStructure.a_stFixViewportAttr[4].dwWidth * fRate));
        return p_stTree;
    case eProc_ResetSuperimposedClipping:
        HIE_fn_SO_UnsetSuperImposedClipping(hNewSuperObjPerso);
        return p_stTree;
    default:
        fn_vOnAIErm_M_UpdateLastError(39, 0);
    }
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stSetRadiusWP(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stParam1;
    tdstGetSetParam_ stParam2;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam1);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam2);
    WP_fnv_WayPoint_SetRadius((WP_tdstWayPoint_*)stParam1.uParam.pValue, stParam2.uParam.xValue);
    return p_stTree;
}

/* Word-view vector copy: retail loads all three words before storing them. */
union tduVector3Words { MTH3D_tdstVector_ v; unsigned int w[3]; };

tdstNodeInterpret_* fn_p_stSetCoordWP(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stParam1;
    tdstGetSetParam_ stParam2;
    tdeProcedureId_ eProcedureId;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam1);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam2);

    WP_tdstWayPoint_* hWP = (WP_tdstWayPoint_*)stParam1.uParam.pValue;
    MTH3D_tdstVector_ stV = stParam2.uParam.stVectorValue;

    if (WP_fnb_WayPoint_IsDynamic((WP_tdstWayPoint_*)stParam1.uParam.pValue))
    {
        eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;
        switch (eProcedureId)
        {
        case eProc_SetPositionRelWP:
            WP_fnv_WayPoint_SetVertex(hWP, &stV);
            break;

        case eProc_SetPositionAbsWP:
            MAT_tdstTransformation_* hMat = hWP->m_hSuperObject->hGlobalMatrix;
            MAT_fn_vInvert(hMat, hMat);
            MAT_fn_vApplyOnVertex(&stV, hMat, &stV);
            *(tduVector3Words*)&hWP->m_stVertex = *(tduVector3Words*)&stV;
            break;
        }
    }
    else
    {
        WP_fnv_WayPoint_SetVertex(hWP, &stV);
    }

    return p_stTree;
}

tdstNodeInterpret_* fn_p_stACTSetRangeValue(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stParam;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    fn_vSetDistanceActMin(stParam.uParam.xValue);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    fn_vSetDistanceActMax(stParam.uParam.xValue);
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stWPSetRangeValue(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stParam;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    fn_vSetDistanceWaypointMin(stParam.uParam.xValue);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    fn_vSetDistanceWaypointMax(stParam.uParam.xValue);
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stMiscProcOnTypeOfWP(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stParam;
    int lTypeOfWP;
    WP_tdstGraph_* hGraph;
    WP_tdstWayPoint_* hWayPoint;
    WP_tdstGraphNode_* param0;
    WP_tdstGraphNode_* hTheNode;
    int lValue;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    hGraph = (WP_tdstGraph_*)stParam.uParam.pValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    hWayPoint = (WP_tdstWayPoint_*)stParam.uParam.pValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    lTypeOfWP = stParam.uParam.lValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    lValue = *(unsigned char*)&stParam.uParam.lValue;

    hTheNode = NULL;
    for (param0 = hGraph->m_hFirstNode; param0 != NULL; param0 = param0->hNextBrotherDyn)
    {
        if (param0->m_hWayPoint == hWayPoint)
        {
            hTheNode = param0;
            break;
        }
    }
    if (lValue == 2)
    {
        for (param0 = hGraph->m_hFirstNode; param0 != NULL; param0 = param0->hNextBrotherDyn)
            param0->m_lTypeOfWP &= ~lTypeOfWP;
    }
    if (lValue == 3)
    {
        for (param0 = hGraph->m_hFirstNode; param0 != NULL; param0 = param0->hNextBrotherDyn)
            param0->m_lTypeOfWP = 0;
    }
    if (hTheNode == NULL)
        return p_stTree;
    switch (lValue)
    {
        case 0:
        case 2:
            hTheNode->m_lTypeOfWP |= lTypeOfWP;
            break;
        case 1:
        case 3:
            hTheNode->m_lTypeOfWP = lTypeOfWP;
            break;
        case 4:
            hTheNode->m_lTypeOfWP &= ~lTypeOfWP;
            break;
        case 5:
            hTheNode->m_lTypeOfWP = 0;
            break;
    }
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stTractionFactorProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stParam;
    unsigned char ucTractionFactor;
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    tdstEngineObject_* hCharacter;
    tdeProcedureId_ eProcedureId = p_stTree[-1].uDummy.uId.eProcedureId;
    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator(eProcedureId), p_SuperObjPerso, &hNewSuperObjPerso);
    /* Not original source: empty test found by the permuter (changes scheduling only). */
    if (!hNewSuperObjPerso->ulTypeOfLinkedObject && !hNewSuperObjPerso->ulTypeOfLinkedObject && !hNewSuperObjPerso->ulTypeOfLinkedObject)
    {
    }
    hCharacter = hNewSuperObjPerso->ulTypeOfLinkedObject != 2 ? 0 : hNewSuperObjPerso->hLinkedObject.p_stCharacter;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    ucTractionFactor = (unsigned char)stParam.uParam.ulValue;
    switch (eProcedureId) {
    case eProc_SetTractionFactor:
        hCharacter->h_StandardGame->ucTractionFactor = ucTractionFactor;
        return p_stTree;
    }
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stTurnToPosition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdeProcedureId_ eProcId;
    tdstGetSetParam_ stParam;
    MAT_tdstTransformation_ mGlobalToPerso;
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    float xMaxAngle;
    float xAngle;
    MTH3D_tdstVector_ stRef;

    eProcId = (p_stTree - 1)->uDummy.uId.eProcedureId;
    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator(eProcId), p_SuperObjPerso, &hNewSuperObjPerso);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    MTH3D_tdstVector_ stPosition = stParam.uParam.stVectorValue;
    MTH3D_tdstVector_ stLocalPosition;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    xMaxAngle = stParam.eType == E_vt_Float ? stParam.uParam.xValue : (float)stParam.uParam.lValue;
    xMaxAngle = 0.017453292f * AI_xAbs(xMaxAngle);
    MAT_fn_vInvert(&mGlobalToPerso, hNewSuperObjPerso->hGlobalMatrix);
    MAT_fn_vApplyOnVertex(&stLocalPosition, &mGlobalToPerso, &stPosition);
    if ((0.0f == stLocalPosition.xX) && (0.0f == stLocalPosition.xY) && (0.0f == stLocalPosition.xZ))
        return p_stTree;
    MTH3D_M_vSetVectorElements(&stRef, 0.0f, -1.0f, 0.0f);
    {
        stLocalPosition.xZ = 0.0f;
        float xZ = stLocalPosition.xZ;
        float xY = stLocalPosition.xY;
        float xX = stLocalPosition.xX;
        float xSq;
        xAngle = AI_xDot3(stRef.xX, xX, stRef.xY, xY, stRef.xZ, xZ);
        xSq = AI_xNorm3(xX, xY, xZ);
        xAngle = xAngle / xSq;
        xAngle = acosf(xAngle);
    }
    if ((int)eProcId == eProc_TurnToPositionSpeed)
        {
            float xK;
            float xK2;
            xK = xK2 = 0.001f;
            xMaxAngle = xMaxAngle * (xK * (float)g_stEngineStructure.ulUsefulDeltaTime);
        }
    xAngle = AI_xMin(xAngle, xMaxAngle);
    {
        float xZ;
        AI_xCrossComponent(stRef.xY, stLocalPosition.xZ, stRef.xZ, stLocalPosition.xY);
        AI_xCrossComponent(stRef.xZ, stLocalPosition.xX, stRef.xX, stLocalPosition.xZ);
        xZ = AI_xCrossComponent(stRef.xX, stLocalPosition.xY, stRef.xY, stLocalPosition.xX);
        if (xZ < 0.0f)
            xAngle = -xAngle;
    }
    if (!fn_ucInternalTurn(hNewSuperObjPerso, xAngle))
        fn_vSetProcedureActionReturn(1);
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stFreezeAnim(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    tdeProcedureId_ eProcId;
    eProcId = (p_stTree - 1)->uDummy.uId.eProcedureId;
    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator(eProcId), p_SuperObjPerso, &hNewSuperObjPerso);
    switch (eProcId) {
    case eProc_FreezeAnim:
        ANI_fn_vFreeze(hNewSuperObjPerso);
        return p_stTree;
    case eProc_UnFreezeAnim:
        ANI_fn_vUnFreeze(hNewSuperObjPerso);
        return p_stTree;
    default:
        fn_vOnAIErm_M_UpdateLastError(39, 0);
        return p_stTree;
    }
}

tdstNodeInterpret_* fn_p_stFixePositionFade(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    int lX;
    int lY;
    float xX;
    float xY;
    MTH3D_tdstVector_ stVertex;
    MTH3D_tdstVector_ stScale;
    HIE_tdstSuperObject_* hSpo;
    tdstGetSetParam_ stParam;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    hSpo = (HIE_tdstSuperObject_*)stParam.uParam.pValue;
    /* Permuter match: rereading the parameter keeps hSpo out of a0 across the load. */
    HIE_fn_SO_vSetSuperimposedFlag((HIE_tdstSuperObject_*)stParam.uParam.pValue);
    fn_vRemoveObjectInSectorList(hSpo);
    MAT_tdstTransformation_* hMatrix = hSpo->hLocalMatrix;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    lX = stParam.uParam.lValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    lY = stParam.uParam.lValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    xX = (float)lX / 100.0f;
    xY = (float)lY / 100.0f;
    GLI_vGet3DVertexFromScreenPos(&g_stEngineStructure.a_stFixViewportAttr[0], &stVertex, xX, xY, (float)stParam.uParam.lValue / 1000.0f);
    if (hMatrix->eType == MAT_eTransform_Identity)
        hMatrix->eType = MAT_eTransform_Translation;
    /* Not original source: retail copies the vertex as three integer words. */
    MTH3D_M_vCopyVector(&hMatrix->stTransformMatrix.stCol_3, &stVertex);
    hMatrix->stTransformMatrix.stCol_3.xW = 1.0f;
    xX = (float)g_stEngineStructure.a_stFixViewportAttr[0].dwWidth / 640.0f;
    MTH3D_M_vSetVectorElements(&stScale, xX, 1.0f, xX);
    MAT_fn_vScale(hMatrix, &stScale);
    return p_stTree;
}

int fni_CompareIntegerLess(void* _pv_Elem1, void* _pv_Elem2)
{
    return *(int*)_pv_Elem2 < *(int*)_pv_Elem1 ? -1 : (*(int*)_pv_Elem2 == *(int*)_pv_Elem1 ? 0 : 1);
}

int fni_CompareIntegerGreater(void* _pv_Elem1, void* _pv_Elem2)
{
    return *(int*)_pv_Elem2 > *(int*)_pv_Elem1 ? -1 : (*(int*)_pv_Elem2 == *(int*)_pv_Elem1 ? 0 : 1);
}

int fni_CompareFloatGreater(void* _pv_Elem1, void* _pv_Elem2)
{
    return *(float*)_pv_Elem2 > *(float*)_pv_Elem1 ? -1 : (*(float*)_pv_Elem2 == *(float*)_pv_Elem1 ? 0 : 1);
}

int fni_CompareFloatLess(void* _pv_Elem1, void* _pv_Elem2)
{
    return *(float*)_pv_Elem2 < *(float*)_pv_Elem1 ? -1 : (*(float*)_pv_Elem2 == *(float*)_pv_Elem1 ? 0 : 1);
}

tdstNodeInterpret_* fn_p_stSortArray(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stParam;
    tdstArray_* p_stArray;
    int lNbElements;
    int lType;
    int (*p_fnCompare)(void*, void*);
    tdstDsgMem_* p_stDsgMem = p_SuperObjPerso->hLinkedObject.p_stCharacter->h_Brain->p_stMind->p_stDsgMem;
    p_stArray = (tdstArray_*)((char*)p_stDsgMem->p_cDsgMemBuffer
        + (*p_stDsgMem->p_p_stDsgVar)->p_stDsgVarInfo[p_stTree->uDummy.uParam.ucValue].ulOffsetInDsgMem);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree + 1, &stParam);
    lNbElements = stParam.uParam.lValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    lType = stParam.uParam.lValue;
    if (lNbElements > p_stArray->ucMaxSize)
        lNbElements = p_stArray->ucMaxSize;
    switch (p_stArray->eType) {
    case 5:
        if (lType)
            p_fnCompare = fni_CompareIntegerGreater;
        else
            p_fnCompare = fni_CompareIntegerLess;
        break;
    case 7:
        if (lType)
            p_fnCompare = fni_CompareFloatGreater;
        else
            p_fnCompare = fni_CompareFloatLess;
        break;
    default:
        return p_stTree;
    }
    qsort(p_stArray->d_ArrayElement, lNbElements, sizeof(tduGetSetParamForNode_), p_fnCompare);
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stActiveJoystickAnal(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdeProcedureId_ eProcId;
    eProcId = (p_stTree - 1)->uDummy.uId.eProcedureId;
    switch (eProcId) {
    case eProc_ActiveJoystickAnal:
        IPT_fn_vDesactiveJoystickAndPadControl();
        IPT_fn_vActiveJoystickControl();
        break;
    case eProc_UnActiveJoystickAnal:
        IPT_fn_vDesactiveJoystickAndPadControl();
        return p_stTree;
    default:
        fn_vOnAIErm_M_UpdateLastError(39, 0);
        break;
    }
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stSetZDxSize(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stParam;
    int lZoneNumber;
    COL_tdstCollideObject_* hGeoObj;
    tdeProcedureId_ eProcedureId;
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;
    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator(eProcedureId), p_SuperObjPerso, &hNewSuperObjPerso);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    lZoneNumber = stParam.uParam.lValue;
    switch (eProcedureId) {
    case eProc_SetZDMSizeSphere:
        hGeoObj = fn_hGetCollideZdxOfTypeAtIndex(1, (unsigned short)(lZoneNumber - 1), hNewSuperObjPerso);
        break;
    case eProc_SetZDDSizeCone:
        hGeoObj = fn_hGetCollideZdxOfTypeAtIndex(0, (unsigned short)(lZoneNumber - 1), hNewSuperObjPerso);
        break;
    default:
        fn_vOnAIErm_M_UpdateLastError(40, 0);
        return p_stTree;
    }
    if (hGeoObj) {
        switch (eProcedureId) {
        case eProc_SetZDMSizeSphere:
            if (*hGeoObj->d_xListOfElementsTypes == 7) {
                p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
                COL_vSetRadiusOfIndexedSphere(hGeoObj, 0, 0, stParam.uParam.xValue);
            }
            return p_stTree;
        case eProc_SetZDDSizeCone:
            fn_vOnAIErm_M_UpdateLastError(39, 0);
            return p_stTree;
        default:
            break;
        }
    }
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stPlayAutoDemo(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stParam;
    char* p_cMapName;
    char* p_cDemoName;
    char* p_cNextMapName;
    p_cDemoName = p_cMapName = 0;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    DEMO_fn_vSetTestInputDuringDemo((unsigned char)stParam.uParam.ulValue);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    p_cNextMapName = fn_szGetStringFromTextOrStringParam(&stParam);
    if (*p_cNextMapName == '*') {
        DEMO_fn_vSetMapToLoadWhenDemoFinished(fn_p_szGetLevelName());
    } else {
        DEMO_fn_vSetMapToLoadWhenDemoFinished(p_cNextMapName);
    }
    GAM_fn_vGetRandomMapAndDemoName(&p_cMapName, &p_cDemoName);
    if (!p_cMapName)
        return p_stTree;
    GAM_fn_vAskToChangeLevel(p_cMapName, 1);
    DEMO_fn_vAskToLoadDemo(p_cDemoName);
    DEMO_fn_vPrepareForRead(2);
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stPlayDemo(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stParam;
    char szMapName[40];
    char* szDemoFileName;
    int bTestInput;
    char szNextMapName[40];
    char szDemoCompleteFileName[40];
    char* p_cDelimiter;
    char* p_cNextMapName;
    int lSubMapNumber;
    char* p_cMapName;
    int lCurrentSubMapNumber;
    char szName[40];

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    p_cMapName = fn_szGetStringFromTextOrStringParam(&stParam);
    lCurrentSubMapNumber = fn_lGetSubMapNumber();
    if (*p_cMapName == '*')
    {
        strcpy(szMapName, fn_p_szGetLevelName());
        p_cDelimiter = Strchr(p_cMapName, '$');
        if ((p_cDelimiter == NULL) || (p_cDelimiter[1] == '*'))
            lSubMapNumber = lCurrentSubMapNumber;
        else
            lSubMapNumber = (int)atol(p_cDelimiter + 1);
    }
    else
    {
        strcpy(szMapName, p_cMapName);
        p_cDelimiter = Strchr(szMapName, '$');
        if (p_cDelimiter == NULL)
            lSubMapNumber = 0;
        else
        {
            *p_cDelimiter = 0;
            if (p_cDelimiter[1] == '*')
                lSubMapNumber = lCurrentSubMapNumber;
            else
                lSubMapNumber = (int)atol(p_cDelimiter + 1);
        }
    }
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    szDemoFileName = fn_szGetStringFromTextOrStringParam(&stParam);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    bTestInput = *(unsigned char*)&stParam.uParam.lValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    p_cNextMapName = fn_szGetStringFromTextOrStringParam(&stParam);
    if (*p_cNextMapName == '*')
    {
        p_cDelimiter = Strchr(p_cNextMapName, '$');
        if ((p_cDelimiter == NULL) || (p_cDelimiter[1] == '*'))
        {
            if (lCurrentSubMapNumber != 0)
                sprintf(szNextMapName, "%s$%02d", fn_p_szGetLevelName(), lCurrentSubMapNumber);
            else
                strcpy(szNextMapName, fn_p_szGetLevelName());
        }
        else
            sprintf(szNextMapName, "%s%s", fn_p_szGetLevelName(), p_cDelimiter);
    }
    else
    {
        strcpy(szNextMapName, p_cNextMapName);
        p_cDelimiter = Strchr(szNextMapName, '$');
        if ((p_cDelimiter != NULL) && (p_cDelimiter[1] == '*'))
        {
            if (lCurrentSubMapNumber != 0)
                sprintf(p_cDelimiter + 1, "%02d", lCurrentSubMapNumber);
            else
                *p_cDelimiter = 0;
        }
    }
    if ((strcasecmp(szMapName, fn_p_szGetLevelName()) != 0) || (lSubMapNumber != lCurrentSubMapNumber))
    {
        if (lSubMapNumber != 0)
            sprintf(szName, "%s$%02d", szMapName, lSubMapNumber);
        else
            strcpy(szName, szMapName);
        GAM_fn_vAskToChangeLevel(szName, 1);
    }
    if (lSubMapNumber == 0)
        sprintf(szDemoCompleteFileName, "Demos\\%s\\%s", szMapName, szDemoFileName);
    else
        sprintf(szDemoCompleteFileName, "Demos\\%s\\%02d\\%s", szMapName, lSubMapNumber, szDemoFileName);
    DEMO_fn_vAllocateMemory();
    DEMO_fn_vLoadFromFile(szDemoCompleteFileName);
    DEMO_fn_vSetTestInputDuringDemo(bTestInput);
    DEMO_fn_vSetMapToLoadWhenDemoFinished(szNextMapName);
    DEMO_fn_vPrepareForRead(2);
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stSetTooFarLimit(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    int lValue;
    tdstGetSetParam_ stParam;
    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator((p_stTree - 1)->uDummy.uId.eProcedureId), p_SuperObjPerso, &hNewSuperObjPerso);
    tdstEngineObject_* hCharacter = hNewSuperObjPerso->ulTypeOfLinkedObject != 2 ? 0 : hNewSuperObjPerso->hLinkedObject.p_stCharacter;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    lValue = stParam.uParam.lValue;
    if (hCharacter && hCharacter->h_StandardGame)
        hCharacter->h_StandardGame->ucTooFarLimit = (unsigned char)lValue;
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stSetTransparencyZone(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    int lValueMax;
    int lValueMin;
    tdstGetSetParam_ stParam;
    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator((p_stTree - 1)->uDummy.uId.eProcedureId), p_SuperObjPerso, &hNewSuperObjPerso);
    tdstEngineObject_* hCharacter = hNewSuperObjPerso->ulTypeOfLinkedObject != 2 ? 0 : hNewSuperObjPerso->hLinkedObject.p_stCharacter;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    lValueMin = stParam.uParam.lValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    lValueMax = stParam.uParam.lValue;
    if (hCharacter && hCharacter->h_StandardGame) {
        hCharacter->h_StandardGame->ucTransparencyZoneMin = (unsigned char)lValueMin;
        hCharacter->h_StandardGame->ucTransparencyZoneMax = (unsigned char)lValueMax;
    }
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stBaseFrequenceForMenu(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stParam;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    GLI_vSetSinEffetBase(stParam.uParam.xValue);
    return p_stTree;
}

/* The unused character argument is omitted by debug recovery: the target
 * reads and returns the tree from a1, not a0. */

tdstNodeInterpret_* fn_p_stSaveSinusEffectContext(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdeProcedureId_ eProcedureId;
    eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;
    if (eProcedureId == eProc_SaveSinusContext) {
        GLI_vSaveSinusContext();
    } else {
        GLI_vRestoreSinusContext();
    }
    return p_stTree;
}

tdstNodeInterpret_* fn_v_TranslateObjectsLinkedToSpos(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stParam, MTH3D_tdstVector_* _p_stTranslation, HIE_tdstSuperObject_* _hSpo, unsigned char _ucNbArrays)
{
    int TreatedObjects[1020];
    int NbOfTreatedObjects;
    tdstArray_* p_stArray;
    unsigned char ucVarId;
    unsigned int ulMyVarSize;
    unsigned int ul;
    unsigned char uc;
    tdeDsgVarTypeId_ eDsgVarTypeId;
    HIE_tdstSuperObject_* hLinkedSpo;
    WP_tdstGraph_* hGraph;
    int ulNumberOfWP;
    int nb;
    int TypeOfWP;
    WP_tdstWayPoint_* hWP;
    HIE_tdstSuperObject_* hPerso;

    NbOfTreatedObjects = 0;
    TreatedObjects[NbOfTreatedObjects] = (int)_hSpo;
    NbOfTreatedObjects++;
    for (uc = 0; uc < _ucNbArrays; uc++)
    {
        ucVarId = p_stTree->uDummy.uParam.ucValue;
        p_stTree++;
        p_stArray = (tdstArray_*)((char*)p_SuperObjPerso->hLinkedObject.p_stCharacter->h_Brain->p_stMind->p_stDsgMem->p_cDsgMemBuffer
            + (*p_SuperObjPerso->hLinkedObject.p_stCharacter->h_Brain->p_stMind->p_stDsgMem->p_p_stDsgVar)->p_stDsgVarInfo[ucVarId].ulOffsetInDsgMem);
        ulMyVarSize = p_stArray->ucMaxSize;
        eDsgVarTypeId = p_stArray->eType;
        for (ul = 0; ul < ulMyVarSize; ul++)
        {
            if (fn_ucGetDsgVar(ucVarId, (unsigned char)ul, p_SuperObjPerso->hLinkedObject.p_stCharacter->h_Brain->p_stMind, p_stParam) == 1)
            {
                switch ((int)eDsgVarTypeId)
                {
                case eDsgVarType_SuperObject:
                    hLinkedSpo = (HIE_tdstSuperObject_*)p_stParam->uParam.pValue;
                    if ((hLinkedSpo != NULL) && !fn_b_ObjectAlreadyTreatedWithSPO(NbOfTreatedObjects, TreatedObjects, hLinkedSpo))
                    {
                        *(int*)((unsigned int)TreatedObjects + NbOfTreatedObjects * 4) = (int)hLinkedSpo;
                        NbOfTreatedObjects++;
                        fn_v_TranslateOneSpoImmediateTeleportation(hLinkedSpo, _p_stTranslation);
                    }
                    break;
                case eDsgVarType_WayPoint:
                    hWP = (WP_tdstWayPoint_*)p_stParam->uParam.pValue;
                    if ((hWP != NULL) && !fn_b_ObjectAlreadyTreatedWithSPO(NbOfTreatedObjects, TreatedObjects, hWP))
                    {
                        *(int*)((unsigned int)TreatedObjects + NbOfTreatedObjects * 4) = (int)hWP;
                        NbOfTreatedObjects++;
                        fn_v_TranslateOneWaypointImmediateTeleportation(hWP, _p_stTranslation);
                    }
                    break;
                case eDsgVarType_Graph:
                    hGraph = (WP_tdstGraph_*)p_stParam->uParam.pValue;
                    if ((hGraph != NULL) && !fn_b_ObjectAlreadyTreatedWithSPO(NbOfTreatedObjects, TreatedObjects, hGraph))
                    {
                        *(int*)((unsigned int)TreatedObjects + NbOfTreatedObjects * 4) = (int)hGraph;
                        NbOfTreatedObjects++;
                        ulNumberOfWP = WPG_fn_lNumberOfWaypointOfGraph(hGraph);
                        for (nb = 0; nb < ulNumberOfWP; nb++)
                        {
                            hWP = WPG_fn_hGetWaypointOfGraph(hGraph, nb, &TypeOfWP);
                            if (hWP != NULL)
                                fn_v_TranslateOneWaypointImmediateTeleportation(hWP, _p_stTranslation);
                        }
                    }
                    break;
                case eDsgVarType_Perso:
                    hPerso = fn_h_StandardGameGetSuperObject(((tdstEngineObject_*)p_stParam->uParam.pValue)->h_StandardGame);
                    if ((hPerso != NULL) && !fn_b_ObjectAlreadyTreatedWithSPO(NbOfTreatedObjects, TreatedObjects, hPerso))
                    {
                        *(int*)((unsigned int)TreatedObjects + NbOfTreatedObjects * 4) = (int)hPerso;
                        NbOfTreatedObjects++;
                        fn_v_TranslateOneCharacterImmediateTeleportation(hPerso, _p_stTranslation);
                    }
                    break;
                }
            }
        }
    }
    return p_stTree;
}

tdstNodeInterpret_* fn_v_RotateObjectsLinkedToSpos(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stParam, MAT_tdstTransformation_* p_stLocalSPORotation, HIE_tdstSuperObject_* _hSpo, unsigned char _ucNbArrays)
{
    int TreatedObjects[1020];
    int NbOfTreatedObjects;
    tdstArray_* p_stArray;
    unsigned char ucVarId;
    unsigned int ulMyVarSize;
    unsigned int ul;
    unsigned char uc;
    tdeDsgVarTypeId_ eDsgVarTypeId;
    MAT_tdstTransformation_ Transformation;
    HIE_tdstSuperObject_* hLinkedSpo;
    WP_tdstGraph_* hGraph;
    int ulNumberOfWP;
    int nb;
    int TypeOfWP;
    WP_tdstWayPoint_* hWP;
    HIE_tdstSuperObject_* hPerso;

    NbOfTreatedObjects = 0;
    {
        MAT_tdstTransformation_* hGlobal = _hSpo->hGlobalMatrix;
        MAT_fn_vNormalize(hGlobal);
        MAT_fn_vInvert(&Transformation, hGlobal);
        MAT_fn_vCompose(&Transformation, p_stLocalSPORotation, &Transformation);
        MAT_fn_vCompose(&Transformation, hGlobal, &Transformation);
        MAT_fn_vNormalize(&Transformation);
    }
    TreatedObjects[NbOfTreatedObjects] = (int)_hSpo;
    NbOfTreatedObjects++;
    for (uc = 0; uc < _ucNbArrays; uc++)
    {
        ucVarId = p_stTree->uDummy.uParam.ucValue;
        p_stTree++;
        p_stArray = (tdstArray_*)((char*)p_SuperObjPerso->hLinkedObject.p_stCharacter->h_Brain->p_stMind->p_stDsgMem->p_cDsgMemBuffer
            + (*p_SuperObjPerso->hLinkedObject.p_stCharacter->h_Brain->p_stMind->p_stDsgMem->p_p_stDsgVar)->p_stDsgVarInfo[ucVarId].ulOffsetInDsgMem);
        ulMyVarSize = p_stArray->ucMaxSize;
        eDsgVarTypeId = p_stArray->eType;
        for (ul = 0; ul < ulMyVarSize; ul++)
        {
            if (fn_ucGetDsgVar(ucVarId, (unsigned char)ul, p_SuperObjPerso->hLinkedObject.p_stCharacter->h_Brain->p_stMind, p_stParam) == 1)
            {
                switch ((int)eDsgVarTypeId)
                {
                case eDsgVarType_SuperObject:
                    hLinkedSpo = (HIE_tdstSuperObject_*)p_stParam->uParam.pValue;
                    if ((hLinkedSpo != NULL) && !fn_b_ObjectAlreadyTreatedWithSPO(NbOfTreatedObjects, TreatedObjects, hLinkedSpo))
                    {
                        *(int*)((unsigned int)TreatedObjects + NbOfTreatedObjects * 4) = (int)hLinkedSpo;
                        NbOfTreatedObjects++;
                        fn_v_RotateOneSpoLinkedToOneSPO(hLinkedSpo, &Transformation);
                    }
                    break;
                case eDsgVarType_WayPoint:
                    hWP = (WP_tdstWayPoint_*)p_stParam->uParam.pValue;
                    if ((hWP != NULL) && !fn_b_ObjectAlreadyTreatedWithSPO(NbOfTreatedObjects, TreatedObjects, hWP))
                    {
                        *(int*)((unsigned int)TreatedObjects + NbOfTreatedObjects * 4) = (int)hWP;
                        NbOfTreatedObjects++;
                        fn_v_RotateOneWayPointLinkedToOneSPO(hWP, &Transformation);
                    }
                    break;
                case eDsgVarType_Graph:
                    hGraph = (WP_tdstGraph_*)p_stParam->uParam.pValue;
                    if ((hGraph != NULL) && !fn_b_ObjectAlreadyTreatedWithSPO(NbOfTreatedObjects, TreatedObjects, hGraph))
                    {
                        *(int*)((unsigned int)TreatedObjects + NbOfTreatedObjects * 4) = (int)hGraph;
                        NbOfTreatedObjects++;
                        ulNumberOfWP = WPG_fn_lNumberOfWaypointOfGraph(hGraph);
                        for (nb = 0; nb < ulNumberOfWP; nb++)
                        {
                            hWP = WPG_fn_hGetWaypointOfGraph(hGraph, nb, &TypeOfWP);
                            if (hWP != NULL)
                                fn_v_RotateOneWayPointLinkedToOneSPO(hWP, &Transformation);
                        }
                    }
                    break;
                case eDsgVarType_Perso:
                    hPerso = fn_h_StandardGameGetSuperObject(((tdstEngineObject_*)p_stParam->uParam.pValue)->h_StandardGame);
                    if ((hPerso != NULL) && !fn_b_ObjectAlreadyTreatedWithSPO(NbOfTreatedObjects, TreatedObjects, hPerso))
                    {
                        *(int*)((unsigned int)TreatedObjects + NbOfTreatedObjects * 4) = (int)hPerso;
                        NbOfTreatedObjects++;
                        fn_v_RotateOneCharacterLinkedToOneSPO(hPerso, &Transformation);
                    }
                    break;
                }
            }
        }
    }
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stSetSPOCoordinates(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdeProcedureId_ eProcId;
    tdstGetSetParam_ stParam;
    HIE_tdstSuperObject_* hSpo;
    tduVectorWords_ stCoordinatesBefore;
    MTH3D_tdstVector_* p_stCoordinatesAfter;
    MTH3D_tdstVector_ stTranslation;
    unsigned char ucNbArrays;
    eProcId = (p_stTree - 1)->uDummy.uId.eProcedureId;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    hSpo = (HIE_tdstSuperObject_*)stParam.uParam.pValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    {
        MAT_tdstTransformation_* pMatrix = hSpo->hGlobalMatrix;
        stCoordinatesBefore.auWords[0] = ((tduVectorWords_*)&pMatrix->stTransformMatrix.stCol_3)->auWords[0];
        stCoordinatesBefore.auWords[1] = ((tduVectorWords_*)&pMatrix->stTransformMatrix.stCol_3)->auWords[1];
        stCoordinatesBefore.auWords[2] = ((tduVectorWords_*)&pMatrix->stTransformMatrix.stCol_3)->auWords[2];
    }
    MTH3D_M_vSubVector(&stTranslation, &stParam.uParam.stVectorValue, &stCoordinatesBefore.stVector);
    {
        MAT_tdstTransformation_* pMatrix = hSpo->hGlobalMatrix;
        p_stCoordinatesAfter = (MTH3D_tdstVector_*)&stParam.uParam.stVectorValue;
        if (pMatrix->eType == MAT_eTransform_Identity)
            pMatrix->eType = MAT_eTransform_Translation;
        MTH3D_M_vCopyVector((MTH3D_tdstVector_*)&pMatrix->stTransformMatrix.stCol_3, p_stCoordinatesAfter);
        pMatrix->stTransformMatrix.stCol_3.xW = 1.0f;
    }
    hSpo->lLastComputeFrame = HIE_gs_lCurrentFrame;
    HIE_fn_vComputeNewRelativeMatrix(hSpo);
    GAM_fn_vAddMovedOneToTable(hSpo, &stTranslation);
    if ((eProcId - 0x1D8) <= 3u || eProcId == eProc_SetSPOCoordsAndMoveType4NoInt) {
        g_bNoInterpolationForThisSPOMove = 1;
        GLIPS2_vSetNoInterpolationForSPO(hSpo);
    } else {
        g_bNoInterpolationForThisSPOMove = 0;
    }
    switch (eProcId) {
    case eProc_SetSPOCoordinates:
    case eProc_SetSPOCoordsNoInt:
        return p_stTree;
    case eProc_SetSPOCoordinatesAndMoveType1:
    case eProc_SetSPOCoordsAndMoveType1NoInt:
        ucNbArrays = 1;
        break;
    case eProc_SetSPOCoordinatesAndMoveType2:
    case eProc_SetSPOCoordsAndMoveType2NoInt:
        ucNbArrays = 2;
        break;
    case eProc_SetSPOCoordinatesAndMoveType3:
    case eProc_SetSPOCoordsAndMoveType3NoInt:
        ucNbArrays = 3;
        break;
    case eProc_SetSPOCoordinatesAndMoveType4:
    case eProc_SetSPOCoordsAndMoveType4NoInt:
        ucNbArrays = 4;
        break;
    default:
        fn_vOnAIErm_M_UpdateLastError(39, 0);
        return p_stTree;
    }
    if (ucNbArrays > 4) {
        ucNbArrays = 4;
    }
    p_stTree = fn_v_TranslateObjectsLinkedToSpos(p_SuperObjPerso, p_stTree, &stParam, &stTranslation, hSpo, ucNbArrays);
    g_bNoInterpolationForThisSPOMove = 0;
    return p_stTree;
}

/* MTH_M_xNeg: negating the parameter in place keeps retail's FPR colouring. */
inline float AI_xNeg(float _xA)
{
    _xA = -_xA;
    return _xA;
}

void fn_vComputeRotationMatrix(int iProcId, float xRelativeAngle, MTH3D_tdstVector_* pstAxis, MAT_tdstTransformation_* hRotationMatrix)
{
    float xCos;
    float xSin;
    MTH3D_tdstVector_ stV1;
    MTH3D_tdstVector_ stV2;
    MTH3D_tdstVector_ stV3;
    float a;
    float b;
    float c;
    MTH3D_tdstVector_ stAxis2;
    MTH3D_tdstVector_ stAxis3;
    MAT_tdstTransformation_ stLocalToAxisMatrix;
    MAT_tdstTransformation_ stAxisToLocalMatrix;
    MAT_tdstTransformation_ stAxisRotationMatrix;

    xCos = cosf(xRelativeAngle);
    xSin = sinf(xRelativeAngle);
    switch (iProcId)
    {
    case eProc_RotateSPOAroundX:
        case eProc_RotateSPOAroundXType1: case eProc_RotateSPOAroundXType2: case eProc_RotateSPOAroundXType3: case eProc_RotateSPOAroundXType4:
        MTH3D_M_vSetVectorElements(&stV1, 1.0f, 0.0f, 0.0f);
        MTH3D_M_vSetVectorElements(&stV2, 0.0f, xCos, xSin);
        MTH3D_M_vSetVectorElements(&stV3, 0.0f, -xSin, xCos);
        MAT_fn_vSetIdentity(hRotationMatrix);
        MAT_fn_vSetRotationVectors(hRotationMatrix, &stV1, &stV2, &stV3);
        break;
    case eProc_RotateSPOAroundY:
        case eProc_RotateSPOAroundYType1: case eProc_RotateSPOAroundYType2: case eProc_RotateSPOAroundYType3: case eProc_RotateSPOAroundYType4:
        MTH3D_M_vSetVectorElements(&stV1, xCos, 0.0f, -xSin);
        MTH3D_M_vSetVectorElements(&stV2, 0.0f, 1.0f, 0.0f);
        MTH3D_M_vSetVectorElements(&stV3, xSin, 0.0f, xCos);
        MAT_fn_vSetIdentity(hRotationMatrix);
        MAT_fn_vSetRotationVectors(hRotationMatrix, &stV1, &stV2, &stV3);
        break;
    case eProc_RotateSPOAroundZ:
        case eProc_RotateSPOAroundZType1: case eProc_RotateSPOAroundZType2: case eProc_RotateSPOAroundZType3: case eProc_RotateSPOAroundZType4:
        MTH3D_M_vSetVectorElements(&stV1, xCos, xSin, 0.0f);
        MTH3D_M_vSetVectorElements(&stV2, -xSin, xCos, 0.0f);
        MTH3D_M_vSetVectorElements(&stV3, 0.0f, 0.0f, 1.0f);
        MAT_fn_vSetIdentity(hRotationMatrix);
        MAT_fn_vSetRotationVectors(hRotationMatrix, &stV1, &stV2, &stV3);
        break;
    case eProc_RotateSPOAroundAxis:
        case eProc_RotateSPOAroundAxisType1: case eProc_RotateSPOAroundAxisType2: case eProc_RotateSPOAroundAxisType3: case eProc_RotateSPOAroundAxisType4:
        a = pstAxis->xX;
        b = pstAxis->xY;
        c = pstAxis->xZ;
        if ((AI_xAbs(a) < 0.001f) && (AI_xAbs(b) < 0.001f))
        {
            if (c > 0.0f)
            {
                MTH3D_M_vSetVectorElements(&stV1, xCos, xSin, 0.0f);
                MTH3D_M_vSetVectorElements(&stV2, -xSin, xCos, 0.0f);
                MTH3D_M_vSetVectorElements(&stV3, 0.0f, 0.0f, 1.0f);
            }
            else
            {
                MTH3D_M_vSetVectorElements(&stV1, xCos, -xSin, 0.0f);
                MTH3D_M_vSetVectorElements(&stV2, xSin, xCos, 0.0f);
                MTH3D_M_vSetVectorElements(&stV3, 0.0f, 0.0f, 1.0f);
            }
            MAT_fn_vSetIdentity(hRotationMatrix);
            MAT_fn_vSetRotationVectors(hRotationMatrix, &stV1, &stV2, &stV3);
        }
        else
        {
            stAxis2.xX = b;
            stAxis2.xY = AI_xNeg(a);
            stAxis2.xZ = 0.0f;
            stAxis3.xZ = -(a * a + b * b);
            stAxis3.xY = b * c;
            stAxis3.xX = a * c;
            MAT_fn_vSetIdentity(&stAxisToLocalMatrix);
            MAT_fn_vSetRotationVectors(&stAxisToLocalMatrix, &stAxis2, &stAxis3, pstAxis);
            MAT_fn_vNormalize(&stAxisToLocalMatrix);
            MAT_fn_vSetIdentity(&stLocalToAxisMatrix);
            MAT_fn_vInvert(&stLocalToAxisMatrix, &stAxisToLocalMatrix);
            MTH3D_M_vSetVectorElements(&stV1, xCos, xSin, 0.0f);
            MTH3D_M_vSetVectorElements(&stV2, -xSin, xCos, 0.0f);
            MTH3D_M_vSetVectorElements(&stV3, 0.0f, 0.0f, 1.0f);
            MAT_fn_vSetIdentity(&stAxisRotationMatrix);
            MAT_fn_vSetRotationVectors(&stAxisRotationMatrix, &stV1, &stV2, &stV3);
            MAT_fn_vSetIdentity(hRotationMatrix);
            MAT_fn_vCompose(hRotationMatrix, &stAxisRotationMatrix, &stLocalToAxisMatrix);
            MAT_fn_vCompose(hRotationMatrix, &stAxisToLocalMatrix, hRotationMatrix);
            MAT_fn_vNormalize(hRotationMatrix);
        }
        break;
    }
}

/* Raw 12-byte vector copy: the volatile read of the first two words keeps
 * retail's ld/lwc1-before-sd/swc1 order with the source address first. */
#pragma pack(push,4)
struct AI_tdstRawVector_ { unsigned long long ulXY; float xZ; };
#pragma pack(pop)
inline void AI_vCopyVectorV(MTH3D_tdstVector_* _pDst, MTH3D_tdstVector_* _pSrc)
{
    AI_tdstRawVector_* _pS = (AI_tdstRawVector_*)_pSrc;
    AI_tdstRawVector_* _pD = (AI_tdstRawVector_*)_pDst;
    unsigned long long _ulXY = ((volatile AI_tdstRawVector_*)_pS)->ulXY;
    float _xZ = _pS->xZ;
    _pD->ulXY = _ulXY;
    _pD->xZ = _xZ;
}

extern "C" tdstNodeInterpret_* fn_p_stSPORotate(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdeProcedureId_ eProcId;
    tdstGetSetParam_ stParam;
    HIE_tdstSuperObject_* hSpo;
    MAT_tdstTransformation_ stRotationMatrix;
    unsigned char ucNbArrays;
    float xRelativeAngle;
    MTH3D_tdstVector_ stAxis;
    float xNorm;
    eProcId = (p_stTree - 1)->uDummy.uId.eProcedureId;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    hSpo = (HIE_tdstSuperObject_*)stParam.uParam.pValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    xRelativeAngle = 0.017453292f * (stParam.eType == E_vt_Float ? stParam.uParam.xValue : (float)stParam.uParam.lValue);
    HIE_fn_vUpdateGlobalMatrix(hSpo);
    { MAT_tdstTransformation_* pMatrix = hSpo->hGlobalMatrix;
    switch (eProcId) {
    case eProc_RotateSPOAroundAxis:
    case eProc_RotateSPOAroundAxisType1:
    case eProc_RotateSPOAroundAxisType2:
    case eProc_RotateSPOAroundAxisType3:
    case eProc_RotateSPOAroundAxisType4:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        AI_vCopyVectorV(&stAxis, &stParam.uParam.stVectorValue);
        {
            float x = stAxis.xX;
            float y = stAxis.xY;
            float z = stAxis.xZ;
            float xS;
            MTH_SQR3_TO(xS, x, y, z);
            MTH_SQRT_TO(xNorm, xS);
            if (xNorm != 0.0f)
            {
                xNorm = 1.0f / xNorm;
                MTH3D_M_vMulScalarVector(&stAxis, xNorm, &stAxis);
            }
        }
        break;
    }
    fn_vComputeRotationMatrix(eProcId, xRelativeAngle, &stAxis, &stRotationMatrix);
    MAT_fn_vCompose(pMatrix, pMatrix, &stRotationMatrix);
    MAT_fn_vNormalize(pMatrix);
    }
    hSpo->lLastComputeFrame = HIE_gs_lCurrentFrame;
    HIE_fn_vComputeNewRelativeMatrix(hSpo);
    switch (eProcId) {
    case eProc_RotateSPOAroundX:
    case eProc_RotateSPOAroundY:
    case eProc_RotateSPOAroundZ:
    case eProc_RotateSPOAroundAxis:
        return p_stTree;
    case eProc_RotateSPOAroundXType1:
    case eProc_RotateSPOAroundYType1:
    case eProc_RotateSPOAroundZType1:
    case eProc_RotateSPOAroundAxisType1:
        ucNbArrays = 1;
        break;
    case eProc_RotateSPOAroundXType2:
    case eProc_RotateSPOAroundYType2:
    case eProc_RotateSPOAroundZType2:
    case eProc_RotateSPOAroundAxisType2:
        ucNbArrays = 2;
        break;
    case eProc_RotateSPOAroundXType3:
    case eProc_RotateSPOAroundYType3:
    case eProc_RotateSPOAroundZType3:
    case eProc_RotateSPOAroundAxisType3:
        ucNbArrays = 3;
        break;
    case eProc_RotateSPOAroundXType4:
    case eProc_RotateSPOAroundYType4:
    case eProc_RotateSPOAroundZType4:
    case eProc_RotateSPOAroundAxisType4:
        ucNbArrays = 4;
        break;
    default:
        fn_vOnAIErm_M_UpdateLastError(39, 0);
        return p_stTree;
    }
    if (ucNbArrays > 4) {
        ucNbArrays = 4;
    }
    p_stTree = fn_v_RotateObjectsLinkedToSpos(p_SuperObjPerso, p_stTree, &stParam, &stRotationMatrix, hSpo, ucNbArrays);
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stSPORotateToIdentity(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stParam;
    HIE_tdstSuperObject_* hSpo;
    MTH3D_tdstVector_ stV1;
    MTH3D_tdstVector_ stV2;
    MTH3D_tdstVector_ stV3;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    hSpo = (HIE_tdstSuperObject_*)stParam.uParam.pValue;
    if (hSpo) {
        MAT_tdstTransformation_* hMatrix = hSpo->hGlobalMatrix;
        MTH3D_M_vSetVectorElements(&stV1, 1.0f, 0.0f, 0.0f);
        MTH3D_M_vSetVectorElements(&stV2, 0.0f, 1.0f, 0.0f);
        MTH3D_M_vSetVectorElements(&stV3, 0.0f, 0.0f, 1.0f);
        MAT_fn_vSetRotationVectors(hMatrix, &stV1, &stV2, &stV3);
        hSpo->lLastComputeFrame = HIE_gs_lCurrentFrame;
        HIE_fn_vComputeNewRelativeMatrix(hSpo);
    }
    return p_stTree;
}

/* Rayman 2 MTH3D_M_vCopyVector: word copy in x, y, z order (unsigned long is
   64-bit in this compiler, so the words are unsigned int). */
#define AI_M_vCopyVectorWords(_d, _s) \
    { \
        ((unsigned int*)(_d))[0] = ((unsigned int*)(_s))[0]; \
        ((unsigned int*)(_d))[1] = ((unsigned int*)(_s))[1]; \
        ((unsigned int*)(_d))[2] = ((unsigned int*)(_s))[2]; \
    }

tdstNodeInterpret_* fn_p_stSPOChangeSighting(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stParam;
    HIE_tdstSuperObject_* hSpo;
    MTH3D_tdstVector_ stSightVector;
    MTH3D_tdstVector_ stV1;
    MTH3D_tdstVector_ stV2;
    MTH3D_tdstVector_ stV3;
    MAT_tdstTransformation_ stRotationMatrix;
    MAT_tdstTransformation_ stMatrixBefore;
    unsigned char ucNbArrays;
    tdeProcedureId_ eProcedureId;
    MTH3D_tdstVector_ stTmpVector1;
    MTH3D_tdstVector_ stTmpVector2;
    MTH3D_tdstVector_ stTmpVector3;
    float xNorm;
    MAT_tdstTransformation_* hMatrix;

    eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    hSpo = (HIE_tdstSuperObject_*)stParam.uParam.pValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    AI_vCopyVectorV(&stSightVector, &stParam.uParam.stVectorValue);
    hMatrix = hSpo->hGlobalMatrix;
    MAT_fn_vGetRotationVectorBaseI(hMatrix, &stV1);
    MAT_fn_vGetRotationVectorBaseJ(hMatrix, &stV2);
    MAT_fn_vGetRotationVectorBaseK(hMatrix, &stV3);
    *(AI_tdstRawMatrix_*)&stMatrixBefore = *(AI_tdstRawMatrix_*)hMatrix;
    switch (eProcedureId)
    {
    case eProc_ChangeSPOSighting:
        case eProc_ChangeSPOSightingType1: case eProc_ChangeSPOSightingType2: case eProc_ChangeSPOSightingType3: case eProc_ChangeSPOSightingType4:
        stSightVector.xZ = 0.0f;
        if ((stSightVector.xX == 0.0f) && (stSightVector.xY == 0.0f) && (stSightVector.xZ == 0.0f))
        {
            stSightVector.xX = AI_xNeg(stV2.xX);
            stSightVector.xY = AI_xNeg(stV2.xY);
            stSightVector.xZ = AI_xNeg(stV2.xZ);
            stSightVector.xZ = 0.0f;
            if ((stSightVector.xX == 0.0f) && (stSightVector.xY == 0.0f) && (stSightVector.xZ == 0.0f))
                AI_M_vCopyWords(&stSightVector, &stV3);
        }
        {
            float xSq;
            float xX = stSightVector.xX;
            float xY = stSightVector.xY;
            float xZ = stSightVector.xZ;
            MTH_SQR3_TO(xSq, xX, xY, xZ);
            MTH_SQRT_TO(xNorm, xSq);
            if (xNorm != 0.0f)
            {
                xNorm = 1.0f / xNorm;
                stSightVector.xX = xNorm * xX;
                stSightVector.xY = xNorm * stSightVector.xY;
                stSightVector.xZ = xNorm * stSightVector.xZ;
            }
        }
        MTH3D_M_vSetVectorElements(&stV1, -stSightVector.xY, stSightVector.xX, 0.0f);
        stV2.xX = AI_xNeg(stSightVector.xX);
        stV2.xY = AI_xNeg(stSightVector.xY);
        stV2.xZ = 0.0f;
        MTH3D_M_vSetVectorElements(&stV3, 0.0f, 0.0f, 1.0f);
        MAT_fn_vSetRotationVectors(hMatrix, &stV1, &stV2, &stV3);
        hSpo->lLastComputeFrame = HIE_gs_lCurrentFrame;
        HIE_fn_vComputeNewRelativeMatrix(hSpo);
        break;
    case eProc_ChangeSPOAnySighting:
        case eProc_ChangeSPOAnySightingType1: case eProc_ChangeSPOAnySightingType2: case eProc_ChangeSPOAnySightingType3: case eProc_ChangeSPOAnySightingType4:
        if ((stSightVector.xX == 0.0f) && (stSightVector.xY == 0.0f) && (stSightVector.xZ == 0.0f))
        {
            stSightVector.xX = AI_xNeg(stV2.xX);
            stSightVector.xY = AI_xNeg(stV2.xY);
            stSightVector.xZ = AI_xNeg(stV2.xZ);
        }
        {
            float xSq;
            float xX = stSightVector.xX;
            float xY = stSightVector.xY;
            float xZ = stSightVector.xZ;
            MTH_SQR3_TO(xSq, xX, xY, xZ);
            MTH_SQRT_TO(xNorm, xSq);
            if (xNorm != 0.0f)
            {
                xNorm = 1.0f / xNorm;
                stSightVector.xX = xNorm * xX;
                stSightVector.xY = xNorm * stSightVector.xY;
                stSightVector.xZ = xNorm * stSightVector.xZ;
            }
        }
        if ((SPO_xAbs(stSightVector.xX) < 0.001f) && (SPO_xAbs(stSightVector.xY) < 0.001f))
        {
            stTmpVector1.xX = AI_xNeg(stV2.xX);
            stTmpVector1.xY = AI_xNeg(stV2.xY);
            stTmpVector1.xZ = AI_xNeg(stV2.xZ);
            if ((SPO_xAbs(stTmpVector1.xX) < 0.001f) && (SPO_xAbs(stTmpVector1.xY) < 0.001f))
                AI_M_vCopyWords(&stTmpVector1, &stV3);
        }
        else
        {
            MTH3D_M_vSetVectorElements(&stTmpVector1, 0.0f, 0.0f, 1.0f);
        }
        stTmpVector2.xX = SPO_xCross(stTmpVector1.xY, stSightVector.xZ, stTmpVector1.xZ, stSightVector.xY);
        stTmpVector2.xY = SPO_xCross(stTmpVector1.xZ, stSightVector.xX, stTmpVector1.xX, stSightVector.xZ);
        stTmpVector2.xZ = SPO_xCross(stTmpVector1.xX, stSightVector.xY, stTmpVector1.xY, stSightVector.xX);
        stTmpVector2.xZ = 0.0f;
        stTmpVector3.xX = SPO_xCross(stSightVector.xY, stTmpVector2.xZ, stSightVector.xZ, stTmpVector2.xY);
        stTmpVector3.xY = SPO_xCross(stSightVector.xZ, stTmpVector2.xX, stSightVector.xX, stTmpVector2.xZ);
        stTmpVector3.xZ = SPO_xCross(stSightVector.xX, stTmpVector2.xY, stSightVector.xY, stTmpVector2.xX);
        if (stV3.xX * stTmpVector3.xX + stV3.xY * stTmpVector3.xY + stV3.xZ * stTmpVector3.xZ < 0.0f)
        {
            stV1.xX = AI_xNeg(stTmpVector2.xX);
            stV1.xY = AI_xNeg(stTmpVector2.xY);
            stV1.xZ = AI_xNeg(stTmpVector2.xZ);
            stV2.xX = AI_xNeg(stSightVector.xX);
            stV2.xY = AI_xNeg(stSightVector.xY);
            stV2.xZ = AI_xNeg(stSightVector.xZ);
            stV3.xX = AI_xNeg(stTmpVector3.xX);
            stV3.xY = AI_xNeg(stTmpVector3.xY);
            stV3.xZ = AI_xNeg(stTmpVector3.xZ);
        }
        else
        {
            AI_M_vCopyVectorWords(&stV1, &stTmpVector2);
            stV2.xX = AI_xNeg(stSightVector.xX);
            stV2.xY = AI_xNeg(stSightVector.xY);
            stV2.xZ = AI_xNeg(stSightVector.xZ);
            AI_M_vCopyVectorWords(&stV3, &stTmpVector3);
        }
        {
            float xSq;
            float xX = stV1.xX;
            float xY = stV1.xY;
            float xZ = stV1.xZ;
            MTH_SQR3_TO(xSq, xX, xY, xZ);
            MTH_SQRT_TO(xNorm, xSq);
            if (xNorm != 0.0f)
            {
                xNorm = 1.0f / xNorm;
                stV1.xX = xNorm * xX;
                stV1.xY = xNorm * stV1.xY;
                stV1.xZ = xNorm * stV1.xZ;
            }
        }
        {
            float xSq;
            float xX = stV2.xX;
            float xY = stV2.xY;
            float xZ = stV2.xZ;
            MTH_SQR3_TO(xSq, xX, xY, xZ);
            MTH_SQRT_TO(xNorm, xSq);
            if (xNorm != 0.0f)
            {
                xNorm = 1.0f / xNorm;
                stV2.xX = xNorm * xX;
                stV2.xY = xNorm * stV2.xY;
                stV2.xZ = xNorm * stV2.xZ;
            }
        }
        {
            float xSq;
            float xX = stV3.xX;
            float xY = stV3.xY;
            float xZ = stV3.xZ;
            MTH_SQR3_TO(xSq, xX, xY, xZ);
            MTH_SQRT_TO(xNorm, xSq);
            if (xNorm != 0.0f)
            {
                xNorm = 1.0f / xNorm;
                stV3.xX = xNorm * xX;
                stV3.xY = xNorm * stV3.xY;
                stV3.xZ = xNorm * stV3.xZ;
            }
        }
        MAT_fn_vSetRotationVectors(hMatrix, &stV1, &stV2, &stV3);
        MAT_fn_vNormalize(hMatrix);
        hSpo->lLastComputeFrame = HIE_gs_lCurrentFrame;
        HIE_fn_vComputeNewRelativeMatrix(hSpo);
        break;
    }
    MAT_fn_vInvert(&stMatrixBefore, &stMatrixBefore);
    MAT_fn_vCompose(&stMatrixBefore, &stMatrixBefore, hMatrix);
    MAT_fn_vNormalize(&stMatrixBefore);
    MAT_fn_vGetRotationVectorBaseI(&stMatrixBefore, &stV1);
    MAT_fn_vGetRotationVectorBaseJ(&stMatrixBefore, &stV2);
    MAT_fn_vGetRotationVectorBaseK(&stMatrixBefore, &stV3);
    MAT_fn_vSetIdentity(&stRotationMatrix);
    MAT_fn_vSetRotationVectors(&stRotationMatrix, &stV1, &stV2, &stV3);
    ucNbArrays = 0;
    switch (eProcedureId)
    {
    case eProc_ChangeSPOSighting: case eProc_ChangeSPOAnySighting:
        return p_stTree;
    case eProc_ChangeSPOSightingType1: case eProc_ChangeSPOAnySightingType1:
        ucNbArrays = 1;
        break;
    case eProc_ChangeSPOSightingType2: case eProc_ChangeSPOAnySightingType2:
        ucNbArrays = 2;
        break;
    case eProc_ChangeSPOSightingType3: case eProc_ChangeSPOAnySightingType3:
        ucNbArrays = 3;
        break;
    case eProc_ChangeSPOSightingType4: case eProc_ChangeSPOAnySightingType4:
        ucNbArrays = 4;
        break;
    }
    if (ucNbArrays > 4)
        ucNbArrays = 4;
    return fn_v_RotateObjectsLinkedToSpos(p_SuperObjPerso, p_stTree, &stParam, &stRotationMatrix, hSpo, ucNbArrays);
}

void fn_v_TranslateSOL_FromWhere(tdstSuperObjectLinks_* _hSOL, MTH3D_tdstVector_* _p_stCoordinatesAfter, tdeProcedureId_ _eProcId)
{
    MTH3D_tdstVector_ stRealTranslation;
    MTH3D_tdstVector_ stPosition;

    MAT_tdstTransformation_* hMatrix = _hSOL->h_SPORef->hGlobalMatrix;
    ((int*)&stPosition)[0] = ((int*)&hMatrix->stTransformMatrix.stCol_3)[0];
    ((int*)&stPosition)[1] = ((int*)&hMatrix->stTransformMatrix.stCol_3)[1];
    ((int*)&stPosition)[2] = ((int*)&hMatrix->stTransformMatrix.stCol_3)[2];
    switch ((int)_eProcId)
    {
    case eProc_SetSOLFromWorldOrigin_SPOParam:
    case eProc_SetSOLFromWorldOrigin_SOLParam:
        MTH3D_M_vSubVector(&stRealTranslation, _p_stCoordinatesAfter, &stPosition);
        break;
    case eProc_SetSOLFromInit_SPOParam:
    case eProc_SetSOLFromInit_SOLParam:
        ((int*)&stRealTranslation)[0] = ((int*)&_hSOL->POS_SPO_Init.stTransformMatrix.stCol_3)[0];
        ((int*)&stRealTranslation)[1] = ((int*)&_hSOL->POS_SPO_Init.stTransformMatrix.stCol_3)[1];
        ((int*)&stRealTranslation)[2] = ((int*)&_hSOL->POS_SPO_Init.stTransformMatrix.stCol_3)[2];
        stRealTranslation.xX = stRealTranslation.xX + _p_stCoordinatesAfter->xX;
        stRealTranslation.xY = *(&stRealTranslation.xY) + _p_stCoordinatesAfter->xY;
        stRealTranslation.xZ = *(&stRealTranslation.xZ) + _p_stCoordinatesAfter->xZ;
        stRealTranslation.xX = stRealTranslation.xX - stPosition.xX;
        stRealTranslation.xY = *(&stRealTranslation.xY) - stPosition.xY;
        stRealTranslation.xZ = *(&stRealTranslation.xZ) - stPosition.xZ;
        break;
    case eProc_SetSOLFromHere_SPOParam:
    case eProc_SetSOLFromHere_SOLParam:
        MTH3D_M_vCopyVector(&stRealTranslation, _p_stCoordinatesAfter);
        break;
    case eProc_SetSOLToInit_SPOParam:
    case eProc_SetSOLToInit_SOLParam:
        ((int*)&stRealTranslation)[0] = ((int*)&_hSOL->POS_SPO_Init.stTransformMatrix.stCol_3)[0];
        ((int*)&stRealTranslation)[1] = ((int*)&_hSOL->POS_SPO_Init.stTransformMatrix.stCol_3)[1];
        ((int*)&stRealTranslation)[2] = ((int*)&_hSOL->POS_SPO_Init.stTransformMatrix.stCol_3)[2];
        stRealTranslation.xX = stRealTranslation.xX - stPosition.xX;
        stRealTranslation.xY = *(&stRealTranslation.xY) - stPosition.xY;
        stRealTranslation.xZ = *(&stRealTranslation.xZ) - stPosition.xZ;
        break;
    case eProc_ReinitSOL_SPOParam:
    case eProc_ReinitSOL_SOLParam:
        fn_vReinitSOL(_hSOL);
        return;
    default:
        return;
    }
    fn_v_TranslateSOL(_hSOL, &stRealTranslation);
}

tdstNodeInterpret_* fn_p_stSetSOLCoordinates_SPOParam(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdeProcedureId_ eProcId;
    tdstGetSetParam_ stParam;
    HIE_tdstSuperObject_* hSpo;
    tdstSuperObjectLinks_* hSOL;
    MTH3D_tdstVector_* p_stCoordinatesAfter;
    eProcId = (p_stTree - 1)->uDummy.uId.eProcedureId;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    hSpo = (HIE_tdstSuperObject_*)stParam.uParam.pValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    p_stCoordinatesAfter = &stParam.uParam.stVectorValue;
    hSOL = SOL_SearchSOLFromSPO(hSpo);
    if (!hSOL)
        return p_stTree;
    fn_v_TranslateSOL_FromWhere(hSOL, p_stCoordinatesAfter, eProcId);
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stSetSOLCoordinates_SOLParam(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdeProcedureId_ eProcId;
    tdstGetSetParam_ stParam;
    tdstSuperObjectLinks_* hSOL;
    MTH3D_tdstVector_* p_stCoordinatesAfter;
    eProcId = (p_stTree - 1)->uDummy.uId.eProcedureId;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    hSOL = (tdstSuperObjectLinks_*)stParam.uParam.pValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    p_stCoordinatesAfter = &stParam.uParam.stVectorValue;
    if (!hSOL)
        return p_stTree;
    fn_v_TranslateSOL_FromWhere(hSOL, p_stCoordinatesAfter, eProcId);
    return p_stTree;
}

inline unsigned int SA_ulBool(long l)
{
    return l ? 1 : 0;
}

tdstNodeInterpret_* fn_p_stSubAnimProc(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdeProcedureId_ eProcedureId;
    tdstGetSetParam_ stParam;
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    unsigned int ulSubAnimNumber;
    unsigned int ulFlag;

    eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;
    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator(eProcedureId), p_SuperObjPerso, &hNewSuperObjPerso);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    ulSubAnimNumber = stParam.uParam.ulValue;
    switch ((int)eProcedureId)
    {
    case eProc_StartSubAnim:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        ulFlag = SA_ulBool(stParam.uParam.lValue);
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        fn_vAddSubAnimation(hNewSuperObjPerso, ulSubAnimNumber, (unsigned char)ulFlag, stParam.uParam.ulValue, 0, 0.0f);
        return p_stTree;
    case eProc_StartSubAnimSmooth:
    {
        unsigned int ulLoopNb;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        ulFlag = SA_ulBool(stParam.uParam.lValue);
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        ulLoopNb = stParam.uParam.ulValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        fn_vAddSubAnimation(hNewSuperObjPerso, ulSubAnimNumber, (unsigned char)ulFlag, ulLoopNb, (unsigned char)stParam.uParam.lValue, 0.0f);
        return p_stTree;
    }
    case eProc_StartSubAnimWithFrame:
    {
        unsigned int ulLoopNb;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        ulFlag = SA_ulBool(stParam.uParam.lValue);
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        ulLoopNb = stParam.uParam.ulValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        fn_vAddSubAnimation(hNewSuperObjPerso, ulSubAnimNumber, (unsigned char)ulFlag, ulLoopNb, 0, stParam.uParam.xValue);
        return p_stTree;
    }
    case eProc_StartSubAnimSmoothWithFrame:
    {
        unsigned int ulLoopNb;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        ulFlag = SA_ulBool(stParam.uParam.lValue);
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        ulLoopNb = stParam.uParam.ulValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        fn_vAddSubAnimation(hNewSuperObjPerso, ulSubAnimNumber, (unsigned char)ulFlag, ulLoopNb, 3, stParam.uParam.xValue);
        return p_stTree;
    }
    case eProc_StopSubAnim:
        fn_vRemoveSubAnimation(hNewSuperObjPerso, ulSubAnimNumber);
        return p_stTree;
    case eProc_EndSubAnim:
        fn_vStopSubAnimationAtEnd(hNewSuperObjPerso, ulSubAnimNumber);
        return p_stTree;
    case eProc_WriteCBSubAnim:
    {
        unsigned int ulBitNumber;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        ulBitNumber = stParam.uParam.ulValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        fn_vSetCustombitSubAnim(hNewSuperObjPerso, ulSubAnimNumber, ulBitNumber, stParam.uParam.lValue);
        break;
    }
    default:
        fn_vOnAIErm_M_UpdateLastError(39, 0);
        break;
    }
    return p_stTree;
}

inline void SOL_vCopy(MTH3D_tdstVector_* _p_stDst, volatile MTH3D_tdstVector_* _p_stSrc)
{
    float _xX = _p_stSrc->xX;
    float _xY = _p_stSrc->xY;
    float _xZ = _p_stSrc->xZ;
    MTH3D_M_vSetVectorElements(_p_stDst, _xX, _xY, _xZ);
}
tdstNodeInterpret_* fn_p_stSOLEdit(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdeProcedureId_ eProcId;
    tdstGetSetParam_ stParam;
    tdstSuperObjectLinks_* hSOL;
    MAT_tdstTransformation_ MatrixInit;
    unsigned int ulRef;
    MTH3D_tdstVector_ Vect;
    MTH3D_tdstVector_* p_stVect;
    WP_tdstWayPoint_* hWP;
    HIE_tdstSuperObject_* hPerso;

    eProcId = (p_stTree - 1)->uDummy.uId.eProcedureId;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    hSOL = (tdstSuperObjectLinks_*)stParam.uParam.pValue;
    switch ((int)eProcId)
    {
    case eProc_SOLAddCharacter:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        hPerso = fn_h_StandardGameGetSuperObject(((tdstEngineObject_*)stParam.uParam.pValue)->h_StandardGame);
        *(AI_tdstRawMatrix_*)&MatrixInit = *(AI_tdstRawMatrix_*)hPerso->hLocalMatrix;
        GAM_fn_vAddObjetToSOLinks(hSOL, (void*)hPerso->hLinkedObject.p_stCharacter, 2, &MatrixInit, 2);
        break;
    case eProc_SOLAddWaypoint:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        hWP = (WP_tdstWayPoint_*)stParam.uParam.pValue;
        p_stVect = (MTH3D_tdstVector_*)&Vect;
        SOL_vCopy(p_stVect, &hWP->m_stVertex);
        MAT_fn_vSetIdentity(&MatrixInit);
        if (MatrixInit.eType == MAT_eTransform_Identity)
            MatrixInit.eType = MAT_eTransform_Translation;
        {
            int* piCol = (int*)&MatrixInit.stTransformMatrix.stCol_3;
            piCol[0] = ((int*)&Vect)[0];
            piCol[1] = ((int*)&Vect)[1];
            piCol[2] = ((int*)&Vect)[2];
        }
        MatrixInit.stTransformMatrix.stCol_3.xW = 1.0f;
        GAM_fn_vAddObjetToSOLinks(hSOL, hWP, 3, &MatrixInit, 2);
        break;
    case eProc_SOLAddObject:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        hPerso = (HIE_tdstSuperObject_*)stParam.uParam.pValue;
        *(AI_tdstRawMatrix_*)&MatrixInit = *(AI_tdstRawMatrix_*)hPerso->hLocalMatrix;
        GAM_fn_vAddObjetToSOLinks(hSOL, hPerso, 1, &MatrixInit, 2);
        break;
    case eProc_SOLDeleteCharacter:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        hPerso = fn_h_StandardGameGetSuperObject(((tdstEngineObject_*)stParam.uParam.pValue)->h_StandardGame);
        ulRef = GAM_AlreadyReferencedInSOLinks(hSOL, (void*)hPerso->hLinkedObject.p_stCharacter);
        if ((ulRef != 0) && (hSOL->ePersistenceOfLinkedObj[ulRef - 1] == 2))
            GAM_fn_vDeleteObjetFromSOLinks(hSOL, ulRef);
        break;
    case eProc_SOLDeleteWaypoint:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        ulRef = GAM_AlreadyReferencedInSOLinks(hSOL, stParam.uParam.pValue);
        if ((ulRef != 0) && (hSOL->ePersistenceOfLinkedObj[ulRef - 1] == 2))
            GAM_fn_vDeleteObjetFromSOLinks(hSOL, ulRef);
        break;
    case eProc_SOLDeleteObject:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        ulRef = GAM_AlreadyReferencedInSOLinks(hSOL, stParam.uParam.pValue);
        if ((ulRef != 0) && (hSOL->ePersistenceOfLinkedObj[ulRef - 1] == 2))
            GAM_fn_vDeleteObjetFromSOLinks(hSOL, ulRef);
        break;
    }
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stSetCharacterMaskedForResearch(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    HIE_tdstSuperObject_* hCharacter;
    tdstGetSetParam_ stParam;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    hCharacter = fn_h_StandardGameGetSuperObject(((tdstEngineObject_*)stParam.uParam.pValue)->h_StandardGame);
    fn_vSetCharacterMaskedForResearch(hCharacter);
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stSetOutlineMode(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdeProcedureId_ eProcedureId;
    tdstGetSetParam_ stParam;
    HIE_tdstSuperObject_* hSuperObj;
    unsigned int ulRed;
    unsigned int ulGreen;
    unsigned char bMode;
    eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;
    switch (eProcedureId) {
    case eProc_SetOutlineMode:
        fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator(eProcedureId), p_SuperObjPerso, &hSuperObj);
        break;
    case eProc_SetOutlineModeSPO:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        hSuperObj = (HIE_tdstSuperObject_*)stParam.uParam.pValue;
        break;
    default:
        fn_vOnAIErm_M_UpdateLastError(39, 0);
        return p_stTree;
    }
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    bMode = (unsigned char)stParam.uParam.ulValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    ulRed = stParam.uParam.ulValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    ulGreen = stParam.uParam.ulValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    HIE_fn_SO_vSetOutLineMode(hSuperObj, bMode, stParam.uParam.ulValue | ((ulRed << 16) | (ulGreen << 8)));
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stSHWSetDynShadow(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdeProcedureId_ eProcedureId;
    tdstGetSetParam_ stParam;
    HIE_tdstSuperObject_* hSuperObj;
    tdst3dData_* h_3dData;
    unsigned char ucLevel;
    eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;
    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator(eProcedureId), p_SuperObjPerso, &hSuperObj);
    h_3dData = hSuperObj->hLinkedObject.p_stCharacter->h_3dData;
    switch (eProcedureId) {
    case eProc_SetDynShadowLevel:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        ucLevel = (unsigned char)stParam.uParam.ulValue;
        if (ucLevel > 0)
            h_3dData->ucShadowRecLevel = ucLevel;
        else
            h_3dData->ucShadowRecLevel = 1;
        break;
    case eProc_SetDynShadowClosed:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        h_3dData->ucIsShadowClosed = (unsigned char)stParam.uParam.ulValue;
        break;
    case eProc_SetDynShadowSensitive:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        if ((unsigned char)stParam.uParam.ulValue)
            hSuperObj->lDrawModeMask |= 0x200;
        else
            hSuperObj->lDrawModeMask &= ~0x200;
        break;
    default:
        fn_vOnAIErm_M_UpdateLastError(39, 0);
        return p_stTree;
    }
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stPS2SetLanguageProc(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stParam;
    tdeProcedureId_ eProcedureId;
    eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;
    switch (eProcedureId) {
    case eProc_SetCurrentLanguage:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        break;
    default:
        fn_vOnAIErm_M_UpdateLastError(39, 0);
        return p_stTree;
    }
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stSetDiscreetSpeed(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdeProcedureId_ eProcedureId;
    tdstGetSetParam_ stParam;
    HIE_tdstSuperObject_* hSuperObj;
    tdst3dData_* h_3dData;
    eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;
    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator(eProcedureId), p_SuperObjPerso, &hSuperObj);
    h_3dData = hSuperObj->hLinkedObject.p_stCharacter->h_3dData;
    switch (eProcedureId) {
    case eProc_SetDiscreetSpeed:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        h_3dData->bDiscreetSpeed = (unsigned char)stParam.uParam.ulValue;
        break;
    default:
        fn_vOnAIErm_M_UpdateLastError(39, 0);
        break;
    }
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stCallSubRoutine(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstNodeInterpret_* p_stReturn;
    AI_tdstMind_* p_stMind;
    unsigned char ucVarId1;
    tdeDsgVarTypeId_ eDsgVarType;
    HIE_tdstSuperObject_* p_stResultOwnerPerso;
    void* pMyVarAddr;
    tdstGetSetParam_ stGetSetParam;
    void* p_stComportOrSubRoutine;
    tdstListOfMacro_* param0;
    unsigned char i;
    if (p_stTree->eType != E_ti_DsgVarRef)
        return p_stTree + 1;
    if (p_stTree->eType == E_ti_Operator)
        p_stTree = fn_p_stOperatorGetPerso(p_SuperObjPerso, p_stTree + 1, &p_stResultOwnerPerso);
    else
        p_stResultOwnerPerso = p_SuperObjPerso;
    p_stMind = p_stResultOwnerPerso->hLinkedObject.p_stCharacter->h_Brain->p_stMind;
    ucVarId1 = p_stTree->uDummy.uParam.ucValue;
    eDsgVarType = DSG_VAR_INFO_FIELD(p_stMind, ucVarId1, eDsgVarTypeId, tdeDsgVarTypeId_);
    if (eDsgVarType == 10) {
        pMyVarAddr = (char*)p_stMind->p_stDsgMem->p_cDsgMemBuffer + DSG_VAR_INFO_FIELD(p_stMind, ucVarId1, ulOffsetInDsgMem, unsigned int);
        fn_ucGetDsgVarComport(pMyVarAddr, (void*)ucVarId1, &stGetSetParam);
        p_stComportOrSubRoutine = *(void**)pMyVarAddr;
        param0 = p_stMind->p_stAIModel->p_stListOfMacro;
        for (i = 0; i < param0->ucNbMacro; i++) {
            if (&param0->p_stMacro[i] == p_stComportOrSubRoutine) {
                return fn_p_stEvalSubRoutine(p_SuperObjPerso, p_stTree, &stGetSetParam, (tdstMacro_*)p_stComportOrSubRoutine);
            }
        }
        p_stReturn = p_stTree + 2;
    }
    else {
        p_stReturn = p_stTree + 2;
    }
    return p_stReturn;
}

tdstNodeInterpret_* fn_p_stCode4InternalLights(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdeProcedureId_ eProcedureId;
    tdstGetSetParam_ stParam;
    HIE_tdstSuperObject_* hSuperObj;
    eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;
    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator(eProcedureId), p_SuperObjPerso, &hSuperObj);
    switch (eProcedureId) {
    case eProc_ActivateInternalLight:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        hSuperObj->lIL_Status = (unsigned char)stParam.uParam.ulValue;
        break;
    case eProc_SetInternalLightParams:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        hSuperObj->stIL_AmbientColor.xX = stParam.uParam.stVectorValue.xX;
        hSuperObj->stIL_AmbientColor.xY = stParam.uParam.stVectorValue.xY;
        hSuperObj->stIL_AmbientColor.xZ = stParam.uParam.stVectorValue.xZ;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        hSuperObj->stIL_ParallelDirection.xX = stParam.uParam.stVectorValue.xX;
        hSuperObj->stIL_ParallelDirection.xY = stParam.uParam.stVectorValue.xY;
        hSuperObj->stIL_ParallelDirection.xZ = stParam.uParam.stVectorValue.xZ;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        hSuperObj->stIL_ParallelColor.xX = stParam.uParam.stVectorValue.xX;
        hSuperObj->stIL_ParallelColor.xY = stParam.uParam.stVectorValue.xY;
        hSuperObj->stIL_ParallelColor.xZ = stParam.uParam.stVectorValue.xZ;
        break;
    default:
        fn_vOnAIErm_M_UpdateLastError(39, 0);
        break;
    }
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stToggleCinemascope(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdeProcedureId_ eProcedureId;
    eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;
    switch (eProcedureId) {
    case eProc_ToggleCinemascopeOn:
        fn_vToggleCinemascope(1);
        break;
    case eProc_ToggleCinemascopeOff:
        fn_vToggleCinemascope(0);
        break;
    default:
        fn_vOnAIErm_M_UpdateLastError(39, 0);
        break;
    }
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stSetCinemascopeRatio(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stParam;
    tdeProcedureId_ eProcedureId;
    eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    switch (eProcedureId) {
    case eProc_SetCinemascopeRatio:
        fn_vSetCinemascopeRatio(stParam.uParam.lValue);
    default:
        fn_vOnAIErm_M_UpdateLastError(39, 0);
    }
    return p_stTree;
}
