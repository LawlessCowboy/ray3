/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Cond1.cxx */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>

/* The retail null-vector test uses abs.s for each component. */
inline float MTH_xAbs(float xValue)
{
    float xResult;
    asm { abs.s xResult, xValue }
    return xResult;
}

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct DNM_stDynamics DNM_stDynamics;
typedef struct DNM_stReport DNM_stReport;
typedef struct HIE_tdstSuperObject_ HIE_tdstSuperObject_;
typedef struct MTH3D_tdstVector_ MTH3D_tdstVector_;
typedef struct WP_tdstWayPoint_ WP_tdstWayPoint_;
typedef struct tdstBrain_ tdstBrain_;
typedef struct tdstCollSet_ tdstCollSet_;
typedef struct tdstDynam_ tdstDynam_;
typedef struct tdstNodeInterpret_ tdstNodeInterpret_;
typedef struct tdstStandardGame_ tdstStandardGame_;
struct tdst3dData_;
struct tdstCineinfo_;
struct tdstMSWay_;
struct tdstMSLight_;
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

typedef int tdeCondId_;
union tduIdInterpret_ { tdeCondId_ eCondId; };
union tduGetSetParamForNode_ { int lValue; unsigned int ulValue; float xValue; void* pValue; unsigned char ucValue; };
union tduNodeDummy_ { tduIdInterpret_ uId; tduGetSetParamForNode_ uParam; };
struct tdstNodeInterpret_ {
    tduNodeDummy_ uDummy;
    unsigned short uwNodeToSkip;
    unsigned char ucDepth;
    unsigned char eType;
};
typedef struct {
    unsigned char pad[0x1b71];
    unsigned char xDemoMode;
} tdstEngineStructure_;
extern tdstEngineStructure_ g_stEngineStructure;
struct MTH3D_tdstVector_ {
    float xX;
    float xY;
    float xZ;
};
/* Recovered WPWayPt.c layout. */
struct WP_tdstWayPoint_ {
    MTH3D_tdstVector_ m_stVertex;
    float m_xRadius;
    HIE_tdstSuperObject_* m_hSuperObject;
};
extern "C" void WP_fnv_WayPoint_ComputeLocation(WP_tdstWayPoint_*, MTH3D_tdstVector_*);
struct GMT_tdstGameMaterial_;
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
/* Dynamics layouts recovered in MECTools.c, including debug block offsets. */
typedef enum MAT_tdeTranformationType_ {
    MAT_eTransform_Uninitialized = 0, MAT_eTransform_Identity = 1,
    MAT_eTransform_Translation = 2, MAT_eTransform_Zoom = 3,
    MAT_eTransform_Scale = 4, MAT_eTransform_Rotation = 5,
    MAT_eTransform_RotationZoom = 6, MAT_eTransform_RotationScale = 7,
    MAT_eTransform_ComplexRotationScale = 8, MAT_eTransform_Undefined = 9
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
    unsigned char _extractor_padding_complex_align[8]; /* +0x1f8..0x1ff */
    DNM_stDynamicsComplexBlock m_tdstDynamicsComplexBlock; /* +0x200 */
};
/* Shared AI parameter layout recovered in the adjacent interpreter sources. */
struct GLI_tdstLight_;
struct MAT_tdstTransformation_;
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
typedef enum tdeVariableType_ { eVariableType_Dummy = 0 } tdeVariableType_;
typedef union tduGetSetParam_ {
    int lValue;
    unsigned int ulValue;
    float xValue;
    MTH3D_tdstVector_ stVectorValue;
    void* pValue;
} tduGetSetParam_;
typedef struct tdstGetSetParam_ {
    tduGetSetParam_ uParam;
    tdeVariableType_ eType;
} tdstGetSetParam_;
extern "C" tdstNodeInterpret_* fn_p_stEvalTree(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
extern "C" int INO_fn_wIsJoyConnected(int JoyNb);
extern "C" unsigned char fn_bIsLoadInProgress(void);
extern "C" unsigned char IPT_fn_bAButtonPadJustPressed(void);
extern "C" unsigned char IPT_fn_bAKeyJustPressed(void);
extern "C" int SAV2_LastError(void);
struct GMT_tdstCollideMaterial_;
extern "C" int GMT_fn_b_ulIsValid(GMT_tdstGameMaterial_*);
extern "C" GMT_tdstCollideMaterial_* GMT_fn_hGetCollideMaterial(GMT_tdstGameMaterial_*);
extern "C" unsigned short GMT_fn_hGetCollideMaterialIdentifier(GMT_tdstCollideMaterial_*);
extern "C" DNM_stReport* fn_pstGetDNMReport(HIE_tdstSuperObject_*);
extern "C" unsigned int fn_ulGetCapabilities(tdstEngineObject_*);
extern "C" int fn_bTestSubAnim(HIE_tdstSuperObject_*, unsigned int);
extern "C" int fn_bTestSubAnimNearEnd(HIE_tdstSuperObject_*, unsigned int);
extern "C" DNM_stDynamics* fn_p_stDynamGetDynamics(tdstDynam_*);
extern "C" unsigned char fn_bCollSetGetCharacterNoCollisionWithMap(tdstCollSet_*);
extern "C" unsigned char fn_bCollSetGetCharacterNoCollisionWithProjectile(tdstCollSet_*);
extern "C" unsigned char fn_bCollSetGetCharacterNoCollisionWithSecondaryCharacter(tdstCollSet_*);
extern "C" unsigned char fn_bCollSetGetCharacterNoCollisionWithMainCharacter(tdstCollSet_*);
extern "C" unsigned char fn_bCollSetGetCharacterNoCollisionWithOtherSectors(tdstCollSet_*);
extern "C" int PLA_fn_bTestIfEndOfAnim(HIE_tdstSuperObject_*);
extern "C" int PLA_fn_bTestIfEndOfAction(HIE_tdstSuperObject_*);
struct tdstState_;
extern "C" unsigned char fn_ucGetStateCustomBits(tdstState_*);
struct tdstObjectsTablesList_;
struct tdstFamilyList_;
/* Recovered 3dData prefix through h_Family; only accessed through pointers. */
struct tdst3dData_ {
    tdstState_* h_InitialState;
    tdstState_* h_CurrentState;
    tdstState_* h_FirstStateOfAction;
    tdstObjectsTablesList_* h_InitialObjectsTable;
    tdstObjectsTablesList_* h_CurrentObjectsTable;
    tdstFamilyList_* h_Family;
};
struct AI_tdstAIModel_;
struct tdstIntelligence_;
struct tdstDsgMem_;
struct GMT_tdstGameMaterial_;
struct AI_tdstMind_ {
    AI_tdstAIModel_* p_stAIModel;
    tdstIntelligence_* p_stIntelligence;
    tdstIntelligence_* p_stReflex;
    tdstDsgMem_* p_stDsgMem;
    unsigned char bDoingIntel;
};
extern "C" unsigned char fn_ucSetDsgVar(unsigned char, unsigned char, AI_tdstMind_*, tdstGetSetParam_*);
extern "C" tdstNodeInterpret_* fn_p_stOperatorGetPerso(HIE_tdstSuperObject_*, tdstNodeInterpret_*, HIE_tdstSuperObject_**);
extern "C" tdstNodeInterpret_* fn_p_stSkipThisArgument(tdstNodeInterpret_*);
struct tdstBrain_ {
    AI_tdstMind_* p_stMind;
    GMT_tdstGameMaterial_* hLastCollidedGoThroughMaterial;
    unsigned char bWarnMechanicsFlag;
    unsigned char bActiveDuringTransition;
};
extern "C" int PLA_fn_bTestCurrentAction(HIE_tdstSuperObject_*, void*);
extern "C" int SAV2_CheckMCStatus(int port);
extern "C" void fn_vOnAIErm_M_UpdateLastError(int FatalErrorNum, char* szMsg);
extern "C" HIE_tdstSuperObject_* fn_h_StandardGameGetSuperObject(tdstStandardGame_*);
extern "C" unsigned char GAM_fn_bIsCharacterActive(HIE_tdstSuperObject_*);
extern "C" int fn_ucGetConditionUltraOperator(tdeCondId_);
extern "C" void fn_vGetUltraOperatorPerso(int, HIE_tdstSuperObject_*, HIE_tdstSuperObject_**);
extern "C" int PLA_fn_bTestIfActorIsInSmoothAnim(HIE_tdstSuperObject_*);
struct tdstNodeMainCharacter_;
extern "C" tdstNodeMainCharacter_* MC_fn_hGetFirstMainCharNode(void);
extern "C" HIE_tdstSuperObject_* MC_fn_hGetCharacterInMainCharacterNode(tdstNodeMainCharacter_*);
extern "C" int fn_bTestCustomBitSubAnim(HIE_tdstSuperObject_*, unsigned int, unsigned int);

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
extern "C" tdstNodeInterpret_* fn_p_stCheckMCStatus(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue);
extern "C" tdstNodeInterpret_* fn_p_stCheckSAV2LastError(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue);
extern "C" tdstNodeInterpret_* fn_p_stLoadInProgress(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue);
extern "C" tdstNodeInterpret_* fn_p_stCheckCustomBitSubAnim(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue);
extern "C" tdstNodeInterpret_* fn_p_stCheckSubAnim(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue);
extern "C" tdstNodeInterpret_* fn_p_stTooFarCondition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue);
extern "C" tdstNodeInterpret_* fn_p_stDemoCondition(void* p_unknown, tdstNodeInterpret_* p_stTree, int* p_lValue);
extern "C" tdstNodeInterpret_* fn_p_stAButtonPadJustPressed(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue);
extern "C" tdstNodeInterpret_* fn_p_stAKeyJustPressed(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue);
extern "C" tdstNodeInterpret_* fn_p_stAJoypadIsConnected(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue);
extern "C" tdstNodeInterpret_* fn_p_stIsOf(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue);
extern "C" tdstNodeInterpret_* fn_p_stIsCollisionFlag(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue);
extern "C" tdstNodeInterpret_* fn_p_stIsPersoActive(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue);
extern "C" tdstNodeInterpret_* fn_p_stCheckCapabilities(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue);
extern "C" tdstNodeInterpret_* fn_p_stHierarchySon(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue);
extern "C" tdstNodeInterpret_* fn_p_stCheckAnimSmooth(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue);
extern "C" tdstNodeInterpret_* fn_p_stCheckAnimEnd(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue);
extern "C" tdstNodeInterpret_* fn_p_stMechanicOption(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue);
extern "C" tdstNodeInterpret_* fn_p_stNullVector(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue);
extern "C" tdstNodeInterpret_* fn_p_stCollisionWP(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue);
extern "C" tdstNodeInterpret_* fn_p_stCustomBitsCond(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue);
extern "C" tdstNodeInterpret_* fn_p_stZDMCollideWithObstacle(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue);

/* Target callback uses a1/a2 for tree/result; debug omitted unused a0. */

/* Target callback uses a1/a2 for tree/result; debug omitted unused a0. */

/* Target callback uses a1/a2 for tree/result; debug omitted unused a0. */

/* Target callback uses a1/a2 for tree/result; debug omitted unused a0. */

#pragma optimize_for_size off
inline int MTH_bIsNull(float xValue)
{
    int bResult = 1;
    if (!(MTH_xAbs(xValue) < 0.00001f))
        bResult = 0;
    return bResult;
}

#pragma optimize_for_size reset

inline int TestStateCustomBits(tdstState_* hState, unsigned int ulMask)
{
    int bResult;
    if (hState) {
        if (!(ulMask & fn_ucGetStateCustomBits(hState)))
            bResult = 0;
        else
            bResult = 1;
    } else {
        bResult = 0;
    }
    return bResult;
}

inline unsigned char TestCollidedMaterial(GMT_tdstGameMaterial_* hMaterial, unsigned short xTestMask)
{
    GMT_tdstCollideMaterial_* hCollideMaterial;
    unsigned short xIdentifier;
    if (!GMT_fn_b_ulIsValid(hMaterial))
        return 0;
    hCollideMaterial = GMT_fn_hGetCollideMaterial(hMaterial);
    if (hCollideMaterial == (GMT_tdstCollideMaterial_*)-1)
        return 0;
    xIdentifier = GMT_fn_hGetCollideMaterialIdentifier(hCollideMaterial);
    return xTestMask == (xTestMask & xIdentifier);
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Cond1.cxx lines 14–69 */
tdstNodeInterpret_* fn_p_stZDMCollideWithObstacle(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    unsigned short xTestMask;
    unsigned int ulSurfState;
    DNM_stReport* p_stDynamReport;
    tdeCondId_ eCondId;
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    tdstGetSetParam_ stParam;
    eCondId = p_stTree[-1].uDummy.uId.eCondId;
    fn_vGetUltraOperatorPerso(fn_ucGetConditionUltraOperator(eCondId), p_SuperObjPerso, &hNewSuperObjPerso);
    if (!(p_stDynamReport = fn_pstGetDNMReport(hNewSuperObjPerso))) {
        *p_lValue = 0;
        return p_stTree;
    }
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    ulSurfState = p_stDynamReport->m_ulCurrSurfaceState;
    xTestMask = (unsigned short)stParam.uParam.lValue;
    *p_lValue = 0;
    switch (eCondId) {
    case 0x49:
        if (ulSurfState)
            *p_lValue = TestCollidedMaterial(p_stDynamReport->m_stObstacle.hCollidedMaterial, xTestMask);
        break;
    case 0x4a:
        if (ulSurfState & 4)
            *p_lValue = TestCollidedMaterial(p_stDynamReport->m_stWall.hCollidedMaterial, xTestMask);
        break;
    case 0x4b:
        if (ulSurfState & 1)
            *p_lValue = TestCollidedMaterial(p_stDynamReport->m_stGround.hCollidedMaterial, xTestMask);
        break;
    case 0x4c:
        if (ulSurfState & 0x10)
            *p_lValue = TestCollidedMaterial(p_stDynamReport->m_stCeil.hCollidedMaterial, xTestMask);
        break;
    }
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Cond1.cxx lines 85–137 */
tdstNodeInterpret_* fn_p_stCustomBitsCond(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    unsigned int ulMask;
    tdeCondId_ eCondId;
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    tdstGetSetParam_ stParam;
    eCondId = p_stTree[-1].uDummy.uId.eCondId;
    fn_vGetUltraOperatorPerso(fn_ucGetConditionUltraOperator(eCondId), p_SuperObjPerso, &hNewSuperObjPerso);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    switch (eCondId) {
    default:
        *p_lValue = 0;
        break;
    case 0x57:
        {
            int iBit = stParam.uParam.lValue - 1;
            iBit = (short)iBit;
            if (iBit < 32)
                *p_lValue = ((1 << iBit) & hNewSuperObjPerso->hLinkedObject.p_stCharacter->h_StandardGame->ulCustomBits) ? 1 : 0;
            else
                *p_lValue = ((1 << (iBit - 32)) & hNewSuperObjPerso->hLinkedObject.p_stCharacter->h_StandardGame->ulAICustomBits) ? 1 : 0;
        }
        break;
    case 0x5a:
        ulMask = stParam.uParam.ulValue;
        {
            tdstState_* hState = hNewSuperObjPerso->hLinkedObject.p_stCharacter->h_3dData->h_CurrentState;
            *p_lValue = TestStateCustomBits(hState, ulMask);
        }
        break;
    }
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Cond1.cxx lines 150–193 */
tdstNodeInterpret_* fn_p_stCollisionWP(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    MTH3D_tdstVector_ stPosWP;
    HIE_tdstSuperObject_* hPerso;
    WP_tdstWayPoint_* hWP;
    tdstGetSetParam_ stParam;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    hPerso = fn_h_StandardGameGetSuperObject(((tdstEngineObject_*)stParam.uParam.pValue)->h_StandardGame);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    hWP = (WP_tdstWayPoint_*)stParam.uParam.pValue;
    if (!hPerso || !hWP) {
        *p_lValue = 0;
        return p_stTree;
    }
    if (hWP->m_hSuperObject) {
        WP_fnv_WayPoint_ComputeLocation(hWP, &stPosWP);
        stPosWP.xX = stPosWP.xX - hPerso->hGlobalMatrix->stTransformMatrix.stCol_3.xX;
        stPosWP.xY = stPosWP.xY - hPerso->hGlobalMatrix->stTransformMatrix.stCol_3.xY;
        stPosWP.xZ = stPosWP.xZ - hPerso->hGlobalMatrix->stTransformMatrix.stCol_3.xZ;
    } else {
        stPosWP.xX = hWP->m_stVertex.xX - hPerso->hGlobalMatrix->stTransformMatrix.stCol_3.xX;
        stPosWP.xY = hWP->m_stVertex.xY - hPerso->hGlobalMatrix->stTransformMatrix.stCol_3.xY;
        stPosWP.xZ = hWP->m_stVertex.xZ - hPerso->hGlobalMatrix->stTransformMatrix.stCol_3.xZ;
    }
    {
        float xResult;
        float xRadius;
        float xX = stPosWP.xX;
        float xY = stPosWP.xY;
        float xZ = stPosWP.xZ;
        xRadius = hWP->m_xRadius;
        /* Retail +0x114..0x120 uses this accumulator chain. */
        asm {
            mula.s xX, xX
            madda.s xY, xY
            madda.s xZ, xZ
            msub.s xResult, xRadius, xRadius
        }
        if (!(xResult <= 0.0f))
            *p_lValue = 0;
        else
            *p_lValue = 1;
    }
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Cond1.cxx lines 209–221 */
#pragma optimize_for_size off
tdstNodeInterpret_* fn_p_stNullVector(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    MTH3D_tdstVector_* p_stVector;
    tdstGetSetParam_ stParam;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    p_stVector = &stParam.uParam.stVectorValue;
    {
        int bResult = MTH_bIsNull(p_stVector->xX);
        if (bResult)
            bResult = MTH_bIsNull(p_stVector->xY);
        bResult = bResult != 0;
        if (bResult)
            bResult = MTH_bIsNull(p_stVector->xZ);
        *p_lValue = bResult ? 1 : 0;
    }
    return p_stTree;
}
#pragma optimize_for_size reset

/* Word-copy of a vector through a union, as in Procedu1.cxx: MWCC loads all
 * three floats before storing them (a plain struct copy interleaves). */
union tduVector3Words { MTH3D_tdstVector_ v; unsigned int w[3]; };
inline void AI_vCopyVectorF(MTH3D_tdstVector_* _pDst, MTH3D_tdstVector_* _pSrc) { *(tduVector3Words*)_pDst = *(tduVector3Words*)_pSrc; }

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Cond1.cxx lines 231–395 */
tdstNodeInterpret_* fn_p_stMechanicOption(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    DNM_stDynamics* pstDynamic;
    tdstDynam_* h_Dynam;
    int bOption;
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    tdeCondId_ eCondId = p_stTree[-1].uDummy.uId.eCondId;

    fn_vGetUltraOperatorPerso(fn_ucGetConditionUltraOperator(eCondId), p_SuperObjPerso, &hNewSuperObjPerso);

    h_Dynam = hNewSuperObjPerso->hLinkedObject.p_stCharacter->h_Dynam;
    if (!h_Dynam || !fn_p_stDynamGetDynamics(h_Dynam)) {
        *p_lValue = 0;
        return p_stTree;
    }
    pstDynamic = fn_p_stDynamGetDynamics(h_Dynam);

    switch (eCondId) {
    case 0x5d:
        bOption = (pstDynamic->m_tdstDynamicsBaseBlock.ulFlags & 0x1) ? 1 : 0;
        break;
    case 0x5e:
        bOption = (pstDynamic->m_tdstDynamicsBaseBlock.ulFlags & 0x2) ? 1 : 0;
        break;
    case 0x5f:
        bOption = (pstDynamic->m_tdstDynamicsBaseBlock.ulFlags & 0x4) ? 1 : 0;
        break;
    case 0x60:
        bOption = (pstDynamic->m_tdstDynamicsBaseBlock.ulFlags & 0x8) ? 1 : 0;
        break;
    case 0x61:
        bOption = (pstDynamic->m_tdstDynamicsBaseBlock.ulFlags & 0x10) ? 1 : 0;
        break;
    case 0x62:
        bOption = (pstDynamic->m_tdstDynamicsBaseBlock.ulFlags & 0x40) ? 1 : 0;
        break;
    case 0x63:
        bOption = (pstDynamic->m_tdstDynamicsBaseBlock.ulFlags & 0x20) ? 1 : 0;
        break;
    case 0x64:
        bOption = (pstDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x100) ? 1 : 0;
        break;
    case 0x65:
        bOption = (pstDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x200) ? 1 : 0;
        break;
    case 0x66:
        bOption = (pstDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x200) ? 1 : 0;
        break;
    case 0x67:
        bOption = (pstDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x200000) ? 1 : 0;
        break;
    case 0x68:
        bOption = (pstDynamic->m_tdstDynamicsBaseBlock.ulFlags & 0x80) ? 1 : 0;
        break;
    case 0x69:
        bOption = (pstDynamic->m_tdstDynamicsBaseBlock.ulFlags & 0x100) ? 1 : 0;
        break;
    case 0x6a:
        bOption = (pstDynamic->m_tdstDynamicsBaseBlock.ulFlags & 0x200) ? 1 : 0;
        break;
    case 0x6b:
        bOption = (pstDynamic->m_tdstDynamicsBaseBlock.ulFlags & 0x400) ? 1 : 0;
        break;
    case 0x6c:
        bOption = (pstDynamic->m_tdstDynamicsBaseBlock.ulFlags & 0x800) ? 1 : 0;
        break;
    case 0x6d:
        bOption = (pstDynamic->m_tdstDynamicsBaseBlock.ulFlags & 0x1000) ? 1 : 0;
        break;
    case 0x6e:
        bOption = (pstDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x20) ? 1 : 0;
        break;
    case 0x71:
        if ((bOption = (pstDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x40) ? 1 : 0) != 0) {
            tdstGetSetParam_ stParam;
            AI_tdstMind_* p_stMind;
            unsigned char ucVectorId;

            { HIE_tdstSuperObject_* p_stResultOwnerPerso; if (p_stTree->eType == 2) { p_stTree++; p_stTree = fn_p_stOperatorGetPerso(p_SuperObjPerso, p_stTree, &p_stResultOwnerPerso); } else p_stResultOwnerPerso = p_SuperObjPerso; p_stMind = p_stResultOwnerPerso->hLinkedObject.p_stCharacter->h_Brain->p_stMind; ucVectorId = p_stTree->uDummy.uParam.ucValue; p_stTree++; }

            AI_vCopyVectorF(&stParam.uParam.stVectorValue, &pstDynamic->m_tdstDynamicsComplexBlock.m_stFallTranslation);
            stParam.eType = (tdeVariableType_)0x15;
            ucVectorId = fn_ucSetDsgVar(ucVectorId, 0, p_stMind, &stParam);
        } else {
            p_stTree = fn_p_stSkipThisArgument(p_stTree);
        }
        break;
    case 0x5b:
    case 0x5c:
        bOption = (pstDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x10000) ? 1 : 0;
        pstDynamic->m_tdstDynamicsBaseBlock.ulEndFlags = (pstDynamic->m_tdstDynamicsBaseBlock.ulEndFlags &= ~0x10000);
        break;
    case 0x6f:
        bOption = (pstDynamic->m_tdstDynamicsBaseBlock.ulFlags & 0x2000) ? 1 : 0;
        break;
    case 0x70:
        bOption = (pstDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x2000) ? 1 : 0;
        pstDynamic->m_tdstDynamicsBaseBlock.ulEndFlags = (pstDynamic->m_tdstDynamicsBaseBlock.ulEndFlags &= ~0x2000);
        break;
    case 0x72:
        bOption = (pstDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x80000) ? 1 : 0;
        break;
    default:
        bOption = 0;
        break;
    }

    *p_lValue = bOption ? 1 : 0;

    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Cond1.cxx lines 407–439 */
tdstNodeInterpret_* fn_p_stCheckAnimEnd(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    tdeCondId_ eCondId;
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    tdstGetSetParam_ stParam;
    eCondId = p_stTree[-1].uDummy.uId.eCondId;
    fn_vGetUltraOperatorPerso(fn_ucGetConditionUltraOperator(eCondId), p_SuperObjPerso, &hNewSuperObjPerso);
    switch (eCondId) {
    case 0x76:
        *p_lValue = PLA_fn_bTestIfEndOfAnim(hNewSuperObjPerso);
        return p_stTree;
    case 0x59:
        *p_lValue = PLA_fn_bTestIfEndOfAction(hNewSuperObjPerso);
        return p_stTree;
    case 0x52:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        *p_lValue = PLA_fn_bTestCurrentAction(hNewSuperObjPerso, stParam.uParam.pValue);
        return p_stTree;
    default:
        fn_vOnAIErm_M_UpdateLastError(43, 0);
        return p_stTree;
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Cond1.cxx lines 450–469 */
tdstNodeInterpret_* fn_p_stCheckAnimSmooth(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    tdeCondId_ eCondId;
    eCondId = (p_stTree - 1)->uDummy.uId.eCondId;
    fn_vGetUltraOperatorPerso(fn_ucGetConditionUltraOperator(eCondId), p_SuperObjPerso, &hNewSuperObjPerso);
    switch (eCondId) {
    case 0x77:
        *p_lValue = PLA_fn_bTestIfActorIsInSmoothAnim(hNewSuperObjPerso);
        return p_stTree;
    default:
        fn_vOnAIErm_M_UpdateLastError(43, 0);
        return p_stTree;
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Cond1.cxx lines 478–524 */
tdstNodeInterpret_* fn_p_stHierarchySon(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    tdstDynam_* h_Dynam;
    DNM_stDynamics* pstDynamic;
    HIE_tdstSuperObject_* hChild;
    HIE_tdstSuperObject_* hFather;
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    tdstGetSetParam_ stParam;
    fn_vGetUltraOperatorPerso(fn_ucGetConditionUltraOperator(p_stTree[-1].uDummy.uId.eCondId), p_SuperObjPerso, &hNewSuperObjPerso);
    *p_lValue = 0;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    hFather = fn_h_StandardGameGetSuperObject(((tdstEngineObject_*)stParam.uParam.pValue)->h_StandardGame);
    h_Dynam = hNewSuperObjPerso->hLinkedObject.p_stCharacter->h_Dynam;
    if (h_Dynam) {
        pstDynamic = fn_p_stDynamGetDynamics(h_Dynam);
        if (pstDynamic) {
            if (pstDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 4 ? 1 : 0) {
                if (pstDynamic->m_tdstDynamicsComplexBlock.m_hPlatform == hFather) {
                    *p_lValue = 1;
                }
                return p_stTree;
            }
        }
    }
    hChild = hFather->hFirstElementDyn;
    if (hChild) {
        do {
            if (hChild == hNewSuperObjPerso) {
                *p_lValue = 1;
                return p_stTree;
            }
            hChild = hChild->hNextBrotherDyn;
        } while (hChild);
    }
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Cond1.cxx lines 542–631 */
tdstNodeInterpret_* fn_p_stCheckCapabilities(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    tdeCondId_ eCondId;
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    tdstGetSetParam_ stParam;
    unsigned int ubf32CapabilityToTest = 0;
    unsigned int ubf32BitOfCapability = 0;
    eCondId = p_stTree[-1].uDummy.uId.eCondId;
    fn_vGetUltraOperatorPerso(fn_ucGetConditionUltraOperator(eCondId), p_SuperObjPerso, &hNewSuperObjPerso);
    *p_lValue = 0;
    switch (eCondId) {
    case 0x78:
    case 0x79:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        ubf32CapabilityToTest = stParam.uParam.ulValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        ubf32BitOfCapability = stParam.uParam.ulValue;
        break;
    case 0x7a:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        ubf32CapabilityToTest = stParam.uParam.ulValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        if ((unsigned char)stParam.uParam.lValue >= 32)
            return p_stTree;
        ubf32BitOfCapability = 1 << (unsigned char)stParam.uParam.lValue;
        break;
    case 0x7b:
    case 0x7c:
        ubf32CapabilityToTest = fn_ulGetCapabilities(hNewSuperObjPerso->ulTypeOfLinkedObject != 2 ? 0 : hNewSuperObjPerso->hLinkedObject.p_stCharacter);
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        ubf32BitOfCapability = stParam.uParam.ulValue;
        break;
    case 0x7d:
        ubf32CapabilityToTest = fn_ulGetCapabilities(hNewSuperObjPerso->ulTypeOfLinkedObject != 2 ? 0 : hNewSuperObjPerso->hLinkedObject.p_stCharacter);
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        if ((unsigned char)stParam.uParam.lValue >= 32)
            return p_stTree;
        ubf32BitOfCapability = 1 << (unsigned char)stParam.uParam.lValue;
        break;
    }
    if (eCondId == 0x79 || eCondId == 0x7c)
        *p_lValue = (ubf32CapabilityToTest & ubf32BitOfCapability) != 0;
    else
        *p_lValue = ubf32BitOfCapability == (ubf32BitOfCapability & ubf32CapabilityToTest);
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Cond1.cxx lines 642–655 */
tdstNodeInterpret_* fn_p_stIsPersoActive(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    tdstGetSetParam_ stParam;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    if (((tdstEngineObject_*)stParam.uParam.pValue)->h_StandardGame)
        *p_lValue = GAM_fn_bIsCharacterActive(fn_h_StandardGameGetSuperObject(((tdstEngineObject_*)stParam.uParam.pValue)->h_StandardGame));
    else
        *p_lValue = 0;
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Cond1.cxx lines 670–708 */
tdstNodeInterpret_* fn_p_stIsCollisionFlag(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    tdstCollSet_* hCollSet;
    tdeCondId_ eCondId;
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    eCondId = p_stTree[-1].uDummy.uId.eCondId;
    fn_vGetUltraOperatorPerso(fn_ucGetConditionUltraOperator(eCondId), p_SuperObjPerso, &hNewSuperObjPerso);
    hCollSet = hNewSuperObjPerso->hLinkedObject.p_stCharacter->h_CollSet;
    switch (eCondId) {
    case 0x7f:
        *p_lValue = fn_bCollSetGetCharacterNoCollisionWithMap(hCollSet);
        break;
    case 0x80:
        *p_lValue = fn_bCollSetGetCharacterNoCollisionWithProjectile(hCollSet);
        break;
    case 0x81:
        *p_lValue = fn_bCollSetGetCharacterNoCollisionWithSecondaryCharacter(hCollSet);
        break;
    case 0x82:
        *p_lValue = fn_bCollSetGetCharacterNoCollisionWithMainCharacter(hCollSet);
        break;
    case 0x83:
        *p_lValue = fn_bCollSetGetCharacterNoCollisionWithOtherSectors(hCollSet);
        break;
    }
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Cond1.cxx lines 720–757 */
tdstNodeInterpret_* fn_p_stIsOf(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    tdeCondId_ eCondId;
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    tdstGetSetParam_ stParam;
    int bResult;
    tdstBrain_* hBrain;
    eCondId = p_stTree[-1].uDummy.uId.eCondId;
    fn_vGetUltraOperatorPerso(fn_ucGetConditionUltraOperator(eCondId), p_SuperObjPerso, &hNewSuperObjPerso);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    switch (eCondId) {
    case 0x84:
        *p_lValue = hNewSuperObjPerso->hLinkedObject.p_stCharacter->h_3dData->h_Family == stParam.uParam.pValue;
        return p_stTree;
    case 0x85:
        hBrain = hNewSuperObjPerso->hLinkedObject.p_stCharacter->h_Brain;
        {
            bResult = hBrain != 0;
            if (bResult)
                bResult = hBrain->p_stMind->p_stAIModel == stParam.uParam.pValue;
            *p_lValue = bResult;
        }
        return p_stTree;
    default:
        fn_vOnAIErm_M_UpdateLastError(43, 0);
        return p_stTree;
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Cond1.cxx lines 777–792 */
tdstNodeInterpret_* fn_p_stAJoypadIsConnected(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    tdstGetSetParam_ stParam;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    *p_lValue = INO_fn_wIsJoyConnected(stParam.uParam.lValue);
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Cond1.cxx lines 799–807 */
tdstNodeInterpret_* fn_p_stAKeyJustPressed(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    *p_lValue = IPT_fn_bAKeyJustPressed();
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Cond1.cxx lines 812–816 */
tdstNodeInterpret_* fn_p_stAButtonPadJustPressed(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    *p_lValue = IPT_fn_bAButtonPadJustPressed();
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Cond1.cxx lines 823–825 */
tdstNodeInterpret_* fn_p_stDemoCondition(void* p_unknown, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    *p_lValue = g_stEngineStructure.xDemoMode;
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Cond1.cxx lines 868–902 */
tdstNodeInterpret_* fn_p_stTooFarCondition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    tdstStandardGame_* param0;
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    fn_vGetUltraOperatorPerso(fn_ucGetConditionUltraOperator((p_stTree - 1)->uDummy.uId.eCondId), p_SuperObjPerso, &hNewSuperObjPerso);
    if (hNewSuperObjPerso == MC_fn_hGetCharacterInMainCharacterNode(MC_fn_hGetFirstMainCharNode()))
        *p_lValue = 0;
    else {
        param0 = hNewSuperObjPerso->hLinkedObject.p_stCharacter->h_StandardGame;
        if (param0) {
            if (param0->ulCustomBits & 0x4c0000)
                *p_lValue = (unsigned char)((param0->ucMiscFlags & 0x80) ? 1 : 0);
            else
                *p_lValue = 0;
        }
    }
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Cond1.cxx lines 920–953 */
tdstNodeInterpret_* fn_p_stCheckSubAnim(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    tdeCondId_ eCondId;
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    tdstGetSetParam_ stParam;
    eCondId = p_stTree[-1].uDummy.uId.eCondId;
    fn_vGetUltraOperatorPerso(fn_ucGetConditionUltraOperator(eCondId), p_SuperObjPerso, &hNewSuperObjPerso);
    switch (eCondId) {
    case 0x8c:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        *p_lValue = (fn_bTestSubAnim(hNewSuperObjPerso, stParam.uParam.lValue) != 0) ^ 1;
        return p_stTree;
    case 0x8e:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        *p_lValue = fn_bTestSubAnim(hNewSuperObjPerso, stParam.uParam.lValue);
        return p_stTree;
    case 0x8f:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        *p_lValue = fn_bTestSubAnimNearEnd(hNewSuperObjPerso, stParam.uParam.lValue);
        return p_stTree;
    default:
        fn_vOnAIErm_M_UpdateLastError(43, 0);
        return p_stTree;
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Cond1.cxx lines 971–1005 */
tdstNodeInterpret_* fn_p_stCheckCustomBitSubAnim(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    tdeCondId_ eCondId;
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    tdstGetSetParam_ stParam;
    unsigned int ulSubAnimNumber;
    eCondId = (p_stTree - 1)->uDummy.uId.eCondId;
    fn_vGetUltraOperatorPerso(fn_ucGetConditionUltraOperator(eCondId), p_SuperObjPerso, &hNewSuperObjPerso);
    switch (eCondId) {
    case 0x8d:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        ulSubAnimNumber = stParam.uParam.ulValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        *p_lValue = fn_bTestCustomBitSubAnim(hNewSuperObjPerso, ulSubAnimNumber, stParam.uParam.lValue);
        return p_stTree;
    default:
        fn_vOnAIErm_M_UpdateLastError(43, 0);
        return p_stTree;
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Cond1.cxx lines 1029–1046 */
tdstNodeInterpret_* fn_p_stLoadInProgress(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    *p_lValue = fn_bIsLoadInProgress();
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Cond1.cxx lines 1054–1080 */
tdstNodeInterpret_* fn_p_stCheckSAV2LastError(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    tdeCondId_ eCondId;
    eCondId = (p_stTree - 1)->uDummy.uId.eCondId;
    switch (eCondId) {
    case 0x97:
        *p_lValue = SAV2_LastError();
        return p_stTree;
    default:
        fn_vOnAIErm_M_UpdateLastError(43, 0);
        return p_stTree;
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Cond1.cxx lines 1085–1116 */
tdstNodeInterpret_* fn_p_stCheckMCStatus(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    tdstGetSetParam_ stParam;
    tdeCondId_ eCondId;
    eCondId = (p_stTree - 1)->uDummy.uId.eCondId;
    switch (eCondId) {
    case 0x98:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        *p_lValue = SAV2_CheckMCStatus(stParam.uParam.lValue);
        return p_stTree;
    default:
        fn_vOnAIErm_M_UpdateLastError(43, 0);
        return p_stTree;
    }
}
