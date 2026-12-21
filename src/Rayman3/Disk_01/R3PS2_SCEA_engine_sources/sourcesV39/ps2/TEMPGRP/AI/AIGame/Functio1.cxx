/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Functio1.cxx */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct AI_tdstMind_ AI_tdstMind_;
typedef struct COL_tdstCollideObject_ COL_tdstCollideObject_;
typedef struct DNM_stDynamics DNM_stDynamics;
typedef struct DNM_stObstacle DNM_stObstacle;
typedef struct DNM_stReport DNM_stReport;
typedef struct GMT_tdstCollideMaterial_ GMT_tdstCollideMaterial_;
typedef struct HIE_tdstSuperObject_ HIE_tdstSuperObject_;
typedef struct MTH3D_tdstVector_ MTH3D_tdstVector_;
typedef struct SECT_tdstListOfSOCharacters_ SECT_tdstListOfSOCharacters_;
typedef struct SECT_tdstListOfSOSectorsInActivityInteraction_ SECT_tdstListOfSOSectorsInActivityInteraction_;
typedef struct SECT_tdstListOfSOSectorsInGraphicInteraction_ SECT_tdstListOfSOSectorsInGraphicInteraction_;
typedef struct SECT_tdstSector_ SECT_tdstSector_;
typedef struct __sFILE __sFILE;
typedef struct stTfmtLineResults_ stTfmtLineResults_;
typedef struct tdst3dData_ tdst3dData_;
typedef struct tdstAChannel_ tdstAChannel_;
typedef struct tdstCollSet_ tdstCollSet_;
typedef struct tdstDynam_ tdstDynam_;
typedef struct tdstGetSetParam_ tdstGetSetParam_;
typedef struct tdstMSSound_ tdstMSSound_;
typedef struct tdstNodeInterpret_ tdstNodeInterpret_;
typedef struct tdstStandardGame_ tdstStandardGame_;

typedef int tdeFuncId_;
struct MTH3D_tdstVector_ {
    float xX;
    float xY;
    float xZ;
};
/* Shared recovered AI value layout, also used by FuncRay2.cxx. */
typedef enum tdeVariableType_ { eVariableType_Dummy = 0 } tdeVariableType_;
union tduGetSetParam_ {
    int lValue;
    unsigned int ulValue;
    float xValue;
    MTH3D_tdstVector_ stVectorValue;
    void* pValue;
};
struct tdstGetSetParam_ {
    tduGetSetParam_ uParam;
    tdeVariableType_ eType;
};
union tduIdInterpret_ {
    tdeFuncId_ eFuncId;
};
union tduGetSetParamForNode_ {
    int lValue;
    unsigned int ulValue;
    float xValue;
    void* pValue;
};
union tduNodeDummy_ {
    tduIdInterpret_ uId;
    tduGetSetParamForNode_ uParam;
};
struct tdstNodeInterpret_ {
    tduNodeDummy_ uDummy;
    unsigned short uwNodeToSkip;
    unsigned char ucDepth;
    unsigned char eType;
};
typedef struct stTfmtStatus_ stTfmtStatus_;
struct stTfmtStatus_ {
    float xScreenWidth; /* +0x0 */
    float xBaseCharX; /* +0x4 */
    float xBaseCharZ; /* +0x8 */
    float xBaseToAddX; /* +0xc */
    float xRandomPosRadius; /* +0x10 */
    float xCharWidth; /* +0x14 */
    float xLineHeight; /* +0x18 */
    float xCharZoom; /* +0x1c */
    float xCurCharZoom; /* +0x20 */
    float xCurCharWidth; /* +0x24 */
    struct tdstObjectsTablesList_* hSourceObjectTable; /* +0x28 */
    char cJustificationMode; /* +0x2c */
};

/* Recovered engine prefix and dependencies from 3dData.c; fields beyond the
 * language table are not used here. Preserve the recovered padding evidence. */
struct GLI_tdstCamera_;
struct tdstNodeCamera_;
struct tdstFamilyList_;
struct tdstAlwaysActiveCharacter_;
struct tdstNodeMainCharacter_;
struct tdstViewportManagement_;
struct _stTimerCount {
    unsigned long m_ulLowPart; /* +0x0 */
    /* unsigned long is eight bytes on this compiler. The extractor's
     * +4..+7 padding overlapped m_ulLowPart and moved the +8 field. */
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
struct tdstLanguageStructure_ {
    char szLanguageCode[20]; /* +0x0 */
    char szLanguageText[20]; /* +0x14 */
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
    void* hLevelNameList; /* +0x638 */
    unsigned char _extractor_padding_01[0x1b6b - 0x63c]; /* +0x63c: matrices, level and demo names */
    unsigned char ucNumberOfDemos; /* +0x1b6b */
    unsigned char ucNumberOfLevels; /* +0x1b6c */
    unsigned char ucCurrentLevel; /* +0x1b6d */
    unsigned char ucPreviousLevel; /* +0x1b6e */
    unsigned char ucExitIdToQuitPrevLevel; /* +0x1b6f */
    unsigned char ucLevelGlobalCounter; /* +0x1b70 */
    unsigned char xDemoMode; /* +0x1b71 */
    unsigned char ucCurrentLanguage; /* +0x1b72 */
    unsigned char ucNbLanguages; /* +0x1b73 */
};
extern "C" tdstEngineStructure_ g_stEngineStructure;

struct tdstEngineObject_;
struct MAT_tdstTransformation_;
struct tdstBrain_ { AI_tdstMind_* p_stMind; /* +0x0 */ };
/* Recovered HIE layouts, as in MECTools.c. */
struct GEO_tdstGeometricObject_;
struct PO_tdstPhysicalObject_;
struct IPO_tdstInstanciatedPhysicalObject_;
struct SECT_tdstSector_;
struct GLI_tdstLight_;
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
struct tdstAChannel_ {
    HIE_tdstSuperObject_* hSupObject; /* +0x0 */
    unsigned char _pad_04[0x8c - 0x4];
};
struct tdst3dData_ {
    unsigned char _pad_00[0x84];
    float xCurrentFrame; /* +0x84 */
    unsigned char _pad_01[0xa8 - 0x88];
    tdstAChannel_* hArrayOfChannels; /* +0xa8 */
    unsigned char _pad_01b[0x182 - 0xac];
    unsigned char ucBrainComputationFrequency; /* +0x182 */
    unsigned char _pad_02[0x196 - 0x183];
    unsigned char ucLightComputationFrequency; /* +0x196 */
};
struct tdstEngineObject_ {
    tdst3dData_* h_3dData; /* +0x0 */
    tdstStandardGame_* h_StandardGame; /* +0x4 */
    tdstDynam_* h_Dynam; /* +0x8 */
    tdstBrain_* h_Brain; /* +0xc */
    void* h_Cineinfo; /* +0x10 */
    tdstCollSet_* h_CollSet; /* +0x14 */
    void* h_MSWay; /* +0x18 */
    void* h_MSLight; /* +0x1c */
    void* h_SectInfo; /* +0x20 */
    void* h_Micro; /* +0x24 */
    tdstMSSound_* h_MSSound; /* +0x28 */
};
extern "C" void fn_vOnAIErm_M_UpdateLastError(int FatalErrorNum, void* szMsg);

struct tdstMSSound_ { int dummy; };
extern "C" int fn_xMSSoundGetBackGroundDistance(tdstMSSound_*);
extern "C" int fn_xMSSoundGetSaturationDistance(tdstMSSound_*);
extern "C" HIE_tdstSuperObject_* fn_h_StandardGameGetSuperObject(tdstStandardGame_*);
extern "C" HIE_tdstSuperObject_* fn_hSuperObjectGetLastCollidedCharacter(HIE_tdstSuperObject_*);
struct DNM_stObstacle {
    float m_xRate; /* +0x0 */
    MTH3D_tdstVector_ m_stNorm; /* +0x4 */
    MTH3D_tdstVector_ m_stContact; /* +0x10 */
    void* hMyMaterial; /* +0x1c */
    void* hCollidedMaterial; /* +0x20 */
    HIE_tdstSuperObject_* mp_stSupObj; /* +0x24 */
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
};
extern "C" DNM_stReport* fn_pstGetDNMReport(HIE_tdstSuperObject_*);
extern "C" unsigned char fn_ucCollSetGetCollComputeFrequency(tdstCollSet_*);
extern "C" unsigned char fn_ucCollSetGetColliderType(tdstCollSet_*);
extern "C" HIE_tdstSuperObject_* fn_stCollSetGetColliderActor(tdstCollSet_*, short);
extern "C" MTH3D_tdstVector_ fn_stCollSetGetColliderVector(tdstCollSet_*, short);
extern "C" float fn_xCollSetGetColliderReal(tdstCollSet_*, short);
extern "C" float fn_xStandardGameGetCustomFloatSO(HIE_tdstSuperObject_*, long);
extern "C" int fn_lStandardGameGetCustomLongSO(HIE_tdstSuperObject_*, long);
extern "C" void fn_vStandardGameGetCustomVectorSO(HIE_tdstSuperObject_*, long, MTH3D_tdstVector_*);
extern "C" int g_iNewImpulseTribe;
extern "C" DNM_stDynamics* fn_p_stDynamGetDynamics(tdstDynam_*);
extern "C" unsigned char CS_fn_eGetPrivilegedActivationZone(unsigned char, tdstCollSet_*, short);
struct COL_tdstCollideObject_ {
    short xNbPoints; /* +0x0 */
    short xNbElements; /* +0x2 */
    short xNbParallelBoxes; /* +0x4 */
    MTH3D_tdstVector_* d_stListOfPoints; /* +0x8 */
    short* d_xListOfElementsTypes; /* +0xc */
};
extern "C" COL_tdstCollideObject_* fn_hGetCollideZdxOfTypeAtIndex(unsigned char, unsigned short, HIE_tdstSuperObject_*);
extern "C" void COL_vGetMinMaxPointOfIndexedAlignedBox(COL_tdstCollideObject_*, short, short, short*, short*);
extern "C" void MAT_fn_vRotateVector(MTH3D_tdstVector_*, MAT_tdstTransformation_*, MTH3D_tdstVector_*);
extern "C" void COL_vGetPointOfObject(COL_tdstCollideObject_*, MTH3D_tdstVector_*, short);
extern "C" void COL_fn_vGetInfoFromGeometricSphere(MTH3D_tdstVector_*, float*, COL_tdstCollideObject_*);
/* Statement-level asm for abs.s, which MWCC cannot emit from C. */
inline float MTH_xAbs(float _x) { float _r; asm { abs.s _r, _x } return _r; }
/* R5900 accumulator square of three components and the R5900 square root. */
inline float MTH_xSqr3(float _x, float _y, float _z) { float _r; asm { mula.s _x, _x } asm { madda.s _y, _y } asm { madd.s _r, _z, _z } return _r; }
inline float MTH_xSqrt(float _x) { float _r; asm { sqrt.s _r, _x } return _r; }
inline void MTH3D_M_vAddVector(MTH3D_tdstVector_* R, MTH3D_tdstVector_* A, MTH3D_tdstVector_* B)
{
    R->xX = A->xX + B->xX;
    R->xY = A->xY + B->xY;
    R->xZ = A->xZ + B->xZ;
}
inline void MTH3D_M_vMulScalar(MTH3D_tdstVector_* R, MTH3D_tdstVector_* A, float k)
{
    R->xX = k * A->xX;
    R->xY = k * A->xY;
    R->xZ = k * A->xZ;
}
inline void MTH3D_M_vAbsSubVector(MTH3D_tdstVector_* R, MTH3D_tdstVector_* A, MTH3D_tdstVector_* B)
{
    R->xX = MTH_xAbs(A->xX - B->xX);
    R->xY = MTH_xAbs(A->xY - B->xY);
    R->xZ = MTH_xAbs(A->xZ - B->xZ);
}
inline float MTH3D_xScalarProduct(MTH3D_tdstVector_* left, MTH3D_tdstVector_* right)
{
    float rz, lz, ry, ly, rx, lx;
    rx = right->xX; lx = left->xX;
    ry = right->xY; ly = left->xY;
    rz = right->xZ; lz = left->xZ;
    float xResult;
    asm { mula.s lx, rx }
    asm { madda.s ly, ry }
    asm { madd.s xResult, lz, rz }
    return xResult;
}
inline void MTH3D_M_vCopy(MTH3D_tdstVector_* R, MTH3D_tdstVector_* A)
{
    R->xX = A->xX;
    R->xY = A->xY;
    R->xZ = A->xZ;
}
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
extern "C" unsigned char fn_ucGetFunctionUltraOperator(tdeFuncId_);
extern "C" void fn_vGetUltraOperatorPerso(unsigned char, HIE_tdstSuperObject_*, HIE_tdstSuperObject_**);
extern "C" void MAT_fn_vGetRotationVectorBaseJ(MAT_tdstTransformation_*, MTH3D_tdstVector_*);
extern "C" int printf(const char*, ...);
extern "C" int atoi(const char*);
extern "C" char* fn_szGetStringFromTextOrStringParam(tdstGetSetParam_*);
struct IPT_tdstEntryElement_;
/* Debug recovery says void, but the callee returns a string pointer in v0
 * and this callback stores it as its type-9 result. */
extern "C" char* IPT_fn_szGetStringOf(IPT_tdstEntryElement_*);
extern "C" tdstNodeInterpret_* fn_p_stEvalTree(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
extern "C" tdstNodeInterpret_* fn_p_stOperatorGetPerso(HIE_tdstSuperObject_*, tdstNodeInterpret_*, HIE_tdstSuperObject_**);
extern "C" unsigned char fn_ucGetDsgVar(unsigned char, unsigned char, AI_tdstMind_*, tdstGetSetParam_*);
extern "C" unsigned char fn_ucSetDsgVar(unsigned char, unsigned char, AI_tdstMind_*, tdstGetSetParam_*);
extern "C" short TFMT_wPositionModulesAccordingToText(stTfmtStatus_*, HIE_tdstSuperObject_*, char*, int, int, float, stTfmtLineResults_*, short);
extern "C" unsigned char IPT_fn_ucScanForAnASCIIKey(void);
extern "C" size_t strlen(const char*);
struct stTfmtLineResults_ {
    short wStartChar; /* +0x0 */
    short wEndChar; /* +0x2 */
    MTH3D_tdstVector_ stLineOrigin; /* +0x4 */
};
extern "C" unsigned char fn_bIsTransitionInProgress(void);
extern "C" void fn_vComputeCollideResult(HIE_tdstSuperObject_*, int);
extern "C" int GMT_fn_hGetCollideMaterialIdentifier(int);
/* Sector list / border layouts as seen by the retail collide code. */
struct SECT_tdstSectorElement_ {
    unsigned char ucField0; /* +0x0 */
    unsigned char ucField1; /* +0x1 */
    signed char ucType; /* +0x2 */
    void* hSector; /* +0x4 */
};
struct SECT_tdstCharElement_ {
    HIE_tdstSuperObject_* hSuperObject; /* +0x0 */
    struct SECT_tdstCharElement_* p_stNextElement; /* +0x4 */
};
struct SECT_tdstBorderData_ {
    SECT_tdstCharElement_* p_stFirstElement; /* +0x0 */
};
struct SECT_tdstBorder_ {
    void* hField0; /* +0x0 */
    SECT_tdstBorderData_* p_stBorder; /* +0x4 */
};
struct SECT_tdstSectorList_ {
    SECT_tdstCharElement_* p_stFirstElement; /* +0x0 */
    char aPad[0x1c];
    SECT_tdstSectorElement_* p_aElement; /* +0x20 */
    unsigned int ulNbElement; /* +0x24 */
    char aPad2[8];
    SECT_tdstBorder_** p_aBorder; /* +0x30 */
    unsigned int ulNbBorder; /* +0x34 */
};
struct SECT_tdstSector_ {
    void* hField0; /* +0x0 */
    SECT_tdstSectorList_* p_stSectorList; /* +0x4 */
};
extern "C" {
    extern HIE_tdstSuperObject_* SECT_hFatherSector;
    extern unsigned int g_ulSpoMask;
    extern SECT_tdstSector_* SECT_fn_hResearchInWhatSectorIAm(void*, MTH3D_tdstVector_*);
    extern int SECT_fn_bIsThisSectorVirtual(void*);
    extern void SECT_fn_vGetMinPointInBorder(void*, MTH3D_tdstVector_*);
    extern void SECT_fn_vGetMaxPointInBorder(void*, MTH3D_tdstVector_*);
    extern int HIE_bIntersectSegmentWithFirstSuperObject(MTH3D_tdstVector_*, MTH3D_tdstVector_*, void*, MTH3D_tdstVector_*, MTH3D_tdstVector_*, HIE_tdstSuperObject_**, GMT_tdstCollideMaterial_**);
    extern int INT_fn_bDetectIntersectSegmentWithBox(MTH3D_tdstVector_*, MTH3D_tdstVector_*, MTH3D_tdstVector_*, MTH3D_tdstVector_*, float*);
    extern unsigned int fn_ulStandardGameGetCustomBitsSO(HIE_tdstSuperObject_*);
}
/* Collide globals used by the AI collision queries. The retail object writes
 * the y/z components of the parameter vector through its own unnamed
 * symbols, so those two are declared separately to keep the relocations. */
extern "C" {
    extern MTH3D_tdstVector_ g_stCollideResultVector;
    extern MTH3D_tdstVector_ g_stCollideResultPoint;
    extern MTH3D_tdstVector_ g_stCollideParameterVector;
    extern MTH3D_tdstVector_ g_stCollideParameterPoint;
    extern int D_4FAE5C;
    extern int D_4FAE60;
    extern unsigned int g_ulTypeMode;
    extern unsigned int g_ulCollideTimeCounter;
    unsigned int g_ulMode = 0xFFFFFFFF;
    extern unsigned int g_xMask;
    unsigned int g_ulOverRideRayTraceSpoMask = 0x40;
    extern HIE_tdstSuperObject_* g_hSuperObjectHit;
    extern GMT_tdstCollideMaterial_* g_hColMatHit;}

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
extern "C" tdstNodeInterpret_* fn_p_stCreditsManagementFunctions(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
extern "C" tdstNodeInterpret_* fn_p_stGetXBoxRegion(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
extern "C" tdstNodeInterpret_* fn_p_stComputeNot(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
extern "C" tdstNodeInterpret_* fn_p_stComputeXor(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
extern "C" tdstNodeInterpret_* fn_p_stGetCurrentFrame(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
extern "C" tdstNodeInterpret_* fn_p_stGetStdGameLimit(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
extern "C" tdstNodeInterpret_* fn_p_stGetMSSoundValues(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
extern "C" tdstNodeInterpret_* fn_p_stGetVideoOptions(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
extern "C" tdstNodeInterpret_* fn_p_stGetBrightness(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stGetNameResolution(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
extern "C" tdstNodeInterpret_* fn_p_stIsDisplayModeAvailable(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
extern "C" tdstNodeInterpret_* fn_p_stSaveCurrentResolution(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stGetCurrentResolution(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stGetNbAvailableResolution(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stTextToInt(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
extern "C" tdstNodeInterpret_* fn_p_stGetLanguageText(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
extern "C" tdstNodeInterpret_* fn_p_stGetNbLanguages(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
extern "C" tdstNodeInterpret_* fn_p_stGetCurrentLanguageId(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
extern "C" tdstNodeInterpret_* fn_p_stGetDriversAvailable(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
extern "C" tdstNodeInterpret_* fn_p_stGetButtonName(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
extern "C" tdstNodeInterpret_* fn_p_GetBooleanInArray(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
extern "C" tdstNodeInterpret_* fn_p_ComputeJumpImpulsion(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
extern "C" tdstNodeInterpret_* fn_p_GetCustomValuesFunc(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
extern "C" tdstNodeInterpret_* fn_p_GetComputationFrequency(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
extern "C" tdstNodeInterpret_* fn_p_GetPriviligedActivationZdx(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
extern "C" tdstNodeInterpret_* fn_p_GetHierarchyLink(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
extern "C" tdstNodeInterpret_* fn_p_GetCollidedSPO(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
extern "C" tdstNodeInterpret_* fn_p_GetMechanicParameter(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
extern "C" tdstNodeInterpret_* fn_p_stVectorAndAngle(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
extern "C" tdstNodeInterpret_* fn_p_stComputeRebondVector(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
extern "C" tdstNodeInterpret_* fn_p_stGetFirstCollisionInfo(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
extern "C" tdstNodeInterpret_* fn_p_stGetCollisionWithCollideMaterial(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
extern "C" tdstNodeInterpret_* fn_p_stGetCollision(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
extern "C" tdstNodeInterpret_* fn_p_stGetLastCollisionActor(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
extern "C" tdstNodeInterpret_* fn_p_stGetCollidePoint(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
extern "C" tdstNodeInterpret_* fn_p_stNamesFunc(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
extern "C" tdstNodeInterpret_* fn_p_st3DFunc(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
extern "C" tdstNodeInterpret_* fn_p_stGetPersoSighting(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
extern "C" tdstNodeInterpret_* fn_p_stCollideCommunicationFunc(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
extern "C" tdstNodeInterpret_* fn_p_stGetNormalCollideVector(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
extern "C" tdstNodeInterpret_* fn_p_stGetDTFunction(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
extern "C" tdstNodeInterpret_* fn_p_stCode4VitesseHorizontaleDuPerso(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
extern "C" tdstNodeInterpret_* fn_p_stCode4LitPositionZDx(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
extern "C" tdstNodeInterpret_* fn_p_stCode4VecteurPointAxe(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
extern "C" tdstNodeInterpret_* fn_p_stCode4LitAxeZDx(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
extern "C" tdstNodeInterpret_* fn_p_stCode4LitDimensionZDx(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
extern "C" tdstNodeInterpret_* fn_p_stCode4LitCentreZDx(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
extern "C" tdstNodeInterpret_* fn_p_stCode4VitessePadAnalogique(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
extern "C" void fn_vComputeCollideResult(HIE_tdstSuperObject_* hSender, int lCollideType);

/* The callback's unused a0 parameter is omitted by debug recovery; the target
 * preserves p_stTree from a1 across printf. */

/* The target uses a1 for the tree and a2 for the result; a0 is unused. */

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Functio1.cxx lines 124–277 */

inline unsigned char fn_bf1StandardGameGetIsActive(tdstStandardGame_* h_StdGame)
{
    return (h_StdGame->ucMiscFlags & 4) ? 1 : 0;
}

void fn_vComputeCollideResult(HIE_tdstSuperObject_* hSender, int lCollideType)
{
    HIE_tdstSuperObject_* hSuperObjectHit;
    SECT_tdstCharElement_* hCharacterList;
    void* hSector1;
    SECT_tdstSectorElement_* hList;
    SECT_tdstSector_* hSector;
    int i;
    GMT_tdstCollideMaterial_* hColMatHit = NULL;
    SECT_tdstBorder_** hInterList;
    HIE_tdstSuperObject_* hCurrentPerso;
    *(int*)&g_stCollideResultPoint.xX = 0;
    *(int*)&g_stCollideResultPoint.xY = 0;
    *(int*)&g_stCollideResultPoint.xZ = 0;
    *(int*)&g_stCollideResultVector.xX = 0;
    *(int*)&g_stCollideResultVector.xY = 0;
    *(int*)&g_stCollideResultVector.xZ = 0;
    g_hSuperObjectHit = NULL;
    g_hColMatHit = NULL;
    hSuperObjectHit = NULL;
    hSector = SECT_fn_hResearchInWhatSectorIAm(SECT_hFatherSector, &g_stCollideParameterPoint);
    if (g_ulMode != 1) {
        g_ulSpoMask = g_ulOverRideRayTraceSpoMask;
        if (hSector == NULL) {
            HIE_bIntersectSegmentWithFirstSuperObject(&g_stCollideParameterPoint, &g_stCollideParameterVector, SECT_hFatherSector, &g_stCollideResultPoint, &g_stCollideResultVector, &g_hSuperObjectHit, &hColMatHit);
        } else {
            HIE_bIntersectSegmentWithFirstSuperObject(&g_stCollideParameterPoint, &g_stCollideParameterVector, hSector, &g_stCollideResultPoint, &g_stCollideResultVector, &g_hSuperObjectHit, &hColMatHit);
            for (i = hSector->p_stSectorList->ulNbElement, hList = hSector->p_stSectorList->p_aElement; i > 0; i--, hList++) {
                if (hList->ucType == 2) { break; }
                hSector1 = hList->hSector;
                if (!SECT_fn_bIsThisSectorVirtual(hSector1)) {
                    HIE_bIntersectSegmentWithFirstSuperObject(&g_stCollideParameterPoint, &g_stCollideParameterVector, hSector1, &g_stCollideResultPoint, &g_stCollideResultVector, &g_hSuperObjectHit, &hColMatHit);
                }
            }
        }
        if (g_ulMode == 0) {
            g_hColMatHit = hColMatHit;
            return;
        }
    }
    g_ulSpoMask = 0;
    for (i = 0, hCharacterList = hSector->p_stSectorList->p_stFirstElement; hCharacterList != NULL; i++, hCharacterList = hCharacterList->p_stNextElement) {
        hCurrentPerso = hCharacterList->hSuperObject;
        if (hCurrentPerso != hSender) {
            if ((fn_ulStandardGameGetCustomBitsSO(hCurrentPerso) & 0x10) && fn_bf1StandardGameGetIsActive(hCurrentPerso->hLinkedObject.p_stCharacter->h_StandardGame)) {
                if (HIE_bIntersectSegmentWithFirstSuperObject(&g_stCollideParameterPoint, &g_stCollideParameterVector, hCurrentPerso, &g_stCollideResultPoint, &g_stCollideResultVector, &hSuperObjectHit, &hColMatHit)) {
                    while ((hSuperObjectHit != NULL) && (hSuperObjectHit->ulTypeOfLinkedObject != 2)) {
                        hSuperObjectHit = hSuperObjectHit->hFatherDyn;
                    }
                    if (hSuperObjectHit != NULL) {
                        g_hSuperObjectHit = hSuperObjectHit;
                    }
                }
            }
        }
    }
    for (i = hSector->p_stSectorList->ulNbBorder, hInterList = hSector->p_stSectorList->p_aBorder; i > 0; i--, hInterList++) {
        MTH3D_tdstVector_ stMin, stMax;
        SECT_tdstBorderData_* hSectorObject;
        hSector1 = *hInterList;
        hSectorObject = (*hInterList)->p_stBorder;
        SECT_fn_vGetMinPointInBorder(hSectorObject, &stMin);
        SECT_fn_vGetMaxPointInBorder(hSectorObject, &stMax);
        if (INT_fn_bDetectIntersectSegmentWithBox(&g_stCollideParameterPoint, &g_stCollideParameterVector, &stMin, &stMax, NULL)) {
            for (hCharacterList = ((SECT_tdstBorder_*)hSector1)->p_stBorder->p_stFirstElement; hCharacterList != NULL; hCharacterList = hCharacterList->p_stNextElement) {
                HIE_tdstSuperObject_* hCurrentPerso = hCharacterList->hSuperObject;
                if (hCurrentPerso != hSender) {
                    if ((fn_ulStandardGameGetCustomBitsSO(hCurrentPerso) & 0x10) && fn_bf1StandardGameGetIsActive(hCurrentPerso->hLinkedObject.p_stCharacter->h_StandardGame)) {
                        if (HIE_bIntersectSegmentWithFirstSuperObject(&g_stCollideParameterPoint, &g_stCollideParameterVector, hCurrentPerso, &g_stCollideResultPoint, &g_stCollideResultVector, &hSuperObjectHit, &hColMatHit)) {
                            while ((hSuperObjectHit != NULL) && (hSuperObjectHit->ulTypeOfLinkedObject != 2)) {
                                hSuperObjectHit = hSuperObjectHit->hFatherDyn;
                            }
                            if (hSuperObjectHit != NULL) {
                                g_hSuperObjectHit = hSuperObjectHit;
                            }
                        }
                    }
                }
            }
        }
    }
    g_hColMatHit = hColMatHit;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Functio1.cxx lines 289–346 */
tdstNodeInterpret_* fn_p_stCode4VitessePadAnalogique(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    float xNorm;
    union { MTH3D_tdstVector_ stSpeedVector; unsigned int aSpeed[3]; };
    tdeFuncId_ eFuncId;
    float xA, xB;
    int lC;
    eFuncId = (p_stTree - 1)->uDummy.uId.eFuncId;
    if (eFuncId != 77) { return p_stTree; }
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
    xA = -(p_stValue->eType == 8 ? p_stValue->uParam.xValue : (float)p_stValue->uParam.lValue);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
    xB = -(p_stValue->eType == 8 ? p_stValue->uParam.xValue : (float)p_stValue->uParam.lValue);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
    if (p_stValue->eType == 8) { lC = MTH_M_xRealToLong(p_stValue->uParam.xValue); } else { lC = p_stValue->uParam.lValue; }
    stSpeedVector.xX = 0.0f; stSpeedVector.xY = 0.0f; stSpeedVector.xZ = 0.0f;
    stSpeedVector.xX = (float)lC * (xB / 100.0f);
    stSpeedVector.xZ = (float)lC * (xA / 100.0f);
    xNorm = MTH_xSqrt(MTH_xSqr3(stSpeedVector.xX, stSpeedVector.xY, stSpeedVector.xZ)); if (xNorm != 0.0f) { xNorm = 1.0f / xNorm; stSpeedVector.xX = xNorm * stSpeedVector.xX; stSpeedVector.xY = xNorm * stSpeedVector.xY; stSpeedVector.xZ = xNorm * stSpeedVector.xZ; }
    stSpeedVector.xX = (float)lC * stSpeedVector.xX; stSpeedVector.xY = (float)lC * stSpeedVector.xY; stSpeedVector.xZ = (float)lC * stSpeedVector.xZ;
    ((unsigned int*)&p_stValue->uParam.stVectorValue)[0] = aSpeed[0]; ((unsigned int*)&p_stValue->uParam.stVectorValue)[1] = aSpeed[1]; ((unsigned int*)&p_stValue->uParam.stVectorValue)[2] = aSpeed[2]; p_stValue->eType = (tdeVariableType_)21;
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Functio1.cxx lines 361–456 */
tdstNodeInterpret_* fn_p_stCode4LitCentreZDx(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    tdstGetSetParam_ stParam;
    HIE_tdstSuperObject_* hPerso;
    COL_tdstCollideObject_* hGeoObj;
    int lZoneNumber;
    union { MTH3D_tdstVector_ stVectorMin; unsigned int vectorBits[3]; };
    MTH3D_tdstVector_ stVectorMax;
    short xMaxPoint;
    short xMinPoint;
    tdeFuncId_ eFuncId;
    eFuncId = (p_stTree - 1)->uDummy.uId.eFuncId;
    fn_vGetUltraOperatorPerso(fn_ucGetFunctionUltraOperator(eFuncId), p_SuperObjPerso, &hPerso);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    lZoneNumber = stParam.uParam.lValue;
    switch (eFuncId) {
    case 246:
        hGeoObj = fn_hGetCollideZdxOfTypeAtIndex(1, (unsigned short)(lZoneNumber - 1), hPerso);
        break;
    case 247:
        hGeoObj = fn_hGetCollideZdxOfTypeAtIndex(2, (unsigned short)(lZoneNumber - 1), hPerso);
        break;
    case 248:
        hGeoObj = fn_hGetCollideZdxOfTypeAtIndex(0, (unsigned short)(lZoneNumber - 1), hPerso);
        break;
    default:
        fn_vOnAIErm_M_UpdateLastError(39, NULL);
        return p_stTree;
    }
    if (hGeoObj != NULL) {
        switch (*hGeoObj->d_xListOfElementsTypes) {
        case 7:
            ((unsigned int*)&p_stValue->uParam.stVectorValue)[0] = ((unsigned int*)hGeoObj->d_stListOfPoints)[0];
            ((unsigned int*)&p_stValue->uParam.stVectorValue)[1] = ((unsigned int*)hGeoObj->d_stListOfPoints)[1];
            ((unsigned int*)&p_stValue->uParam.stVectorValue)[2] = ((unsigned int*)hGeoObj->d_stListOfPoints)[2];
            p_stValue->eType = (tdeVariableType_)21;
            break;
        case 8:
            COL_vGetMinMaxPointOfIndexedAlignedBox(hGeoObj, 0, 0, &xMinPoint, &xMaxPoint);
            COL_vGetPointOfObject(hGeoObj, &stVectorMin, xMinPoint);
            COL_vGetPointOfObject(hGeoObj, &stVectorMax, xMaxPoint);
            MTH3D_M_vAddVector(&stVectorMin, &stVectorMin, &stVectorMax);
            MTH3D_M_vMulScalar(&stVectorMin, &stVectorMin, 0.5f);
            ((unsigned int*)&p_stValue->uParam.stVectorValue)[0] = vectorBits[0];
            ((unsigned int*)&p_stValue->uParam.stVectorValue)[1] = vectorBits[1];
            ((unsigned int*)&p_stValue->uParam.stVectorValue)[2] = vectorBits[2];
            p_stValue->eType = (tdeVariableType_)21;
            break;
        default:
            stVectorMin.xX = 0.0f;
            stVectorMin.xY = 0.0f;
            stVectorMin.xZ = 0.0f;
            ((unsigned int*)&p_stValue->uParam.stVectorValue)[0] = vectorBits[0];
            ((unsigned int*)&p_stValue->uParam.stVectorValue)[1] = vectorBits[1];
            ((unsigned int*)&p_stValue->uParam.stVectorValue)[2] = vectorBits[2];
            p_stValue->eType = (tdeVariableType_)21;
            break;
        }
    } else {
        stVectorMin.xX = 0.0f;
        stVectorMin.xY = 0.0f;
        stVectorMin.xZ = 0.0f;
        ((unsigned int*)&p_stValue->uParam.stVectorValue)[0] = vectorBits[0];
        ((unsigned int*)&p_stValue->uParam.stVectorValue)[1] = vectorBits[1];
        ((unsigned int*)&p_stValue->uParam.stVectorValue)[2] = vectorBits[2];
        p_stValue->eType = (tdeVariableType_)21;
    }
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Functio1.cxx lines 469–565 */
tdstNodeInterpret_* fn_p_stCode4LitDimensionZDx(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    tdstGetSetParam_ stParam;
    HIE_tdstSuperObject_* hPerso;
    COL_tdstCollideObject_* hGeoObj;
    int lZoneNumber;
    union { MTH3D_tdstVector_ stVectorMin; unsigned int vectorBits[3]; };
    MTH3D_tdstVector_ stVectorMax;
    short xMaxPoint;
    short xMinPoint;
    tdeFuncId_ eFuncId;
    float xRadius;
    eFuncId = (p_stTree - 1)->uDummy.uId.eFuncId;
    fn_vGetUltraOperatorPerso(fn_ucGetFunctionUltraOperator(eFuncId), p_SuperObjPerso, &hPerso);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    lZoneNumber = stParam.uParam.lValue;
    switch (eFuncId) {
    case 252:
        hGeoObj = fn_hGetCollideZdxOfTypeAtIndex(1, (unsigned short)(lZoneNumber - 1), hPerso);
        break;
    case 253:
        hGeoObj = fn_hGetCollideZdxOfTypeAtIndex(2, (unsigned short)(lZoneNumber - 1), hPerso);
        break;
    case 254:
        hGeoObj = fn_hGetCollideZdxOfTypeAtIndex(0, (unsigned short)(lZoneNumber - 1), hPerso);
        break;
    default:
        fn_vOnAIErm_M_UpdateLastError(39, NULL);
        return p_stTree;
    }
    if (hGeoObj != NULL) {
        switch (*hGeoObj->d_xListOfElementsTypes) {
        case 7:
            COL_fn_vGetInfoFromGeometricSphere(&stVectorMin, &xRadius, hGeoObj);
            stVectorMin.xX = xRadius;
            stVectorMin.xY = xRadius;
            stVectorMin.xZ = xRadius;
            break;
        case 8:
            COL_vGetMinMaxPointOfIndexedAlignedBox(hGeoObj, 0, 0, &xMinPoint, &xMaxPoint);
            COL_vGetPointOfObject(hGeoObj, &stVectorMin, xMinPoint);
            COL_vGetPointOfObject(hGeoObj, &stVectorMax, xMaxPoint);
            MTH3D_M_vAbsSubVector(&stVectorMin, &stVectorMin, &stVectorMax);
            break;
        default:
            stVectorMin.xX = 0.0f;
            stVectorMin.xY = 0.0f;
            stVectorMin.xZ = 0.0f;
            break;
        }
    } else {
        stVectorMin.xX = 0.0f;
        stVectorMin.xY = 0.0f;
        stVectorMin.xZ = 0.0f;
    }
    ((unsigned int*)&p_stValue->uParam.stVectorValue)[0] = vectorBits[0];
    ((unsigned int*)&p_stValue->uParam.stVectorValue)[1] = vectorBits[1];
    ((unsigned int*)&p_stValue->uParam.stVectorValue)[2] = vectorBits[2];
    p_stValue->eType = (tdeVariableType_)21;
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Functio1.cxx lines 581–715 */
tdstNodeInterpret_* fn_p_stCode4LitAxeZDx(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    int lZoneNumber;
    short xMaxPoint;
    short xMinPoint;
    MTH3D_tdstVector_ stVectorMin;
    MTH3D_tdstVector_ stVectorMax;
    MTH3D_tdstVector_ stAxisVector;
    float fMaxX;
    float fMaxY;
    float fMaxZ;
    tdeFuncId_ eFuncId;
    COL_tdstCollideObject_* hGeoObj;
    int lLocalGlobal;
    HIE_tdstSuperObject_* hPerso;
    tdstGetSetParam_ stParam;
    eFuncId = (p_stTree - 1)->uDummy.uId.eFuncId;
    fn_vGetUltraOperatorPerso(fn_ucGetFunctionUltraOperator(eFuncId), p_SuperObjPerso, &hPerso);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    lZoneNumber = stParam.uParam.lValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
    lLocalGlobal = p_stValue->uParam.lValue;
    switch (eFuncId) {
    case 249:
        hGeoObj = fn_hGetCollideZdxOfTypeAtIndex(1, (unsigned short)(lZoneNumber - 1), hPerso);
        break;
    case 250:
        hGeoObj = fn_hGetCollideZdxOfTypeAtIndex(2, (unsigned short)(lZoneNumber - 1), hPerso);
        break;
    case 251:
        hGeoObj = fn_hGetCollideZdxOfTypeAtIndex(0, (unsigned short)(lZoneNumber - 1), hPerso);
        break;
    default:
        fn_vOnAIErm_M_UpdateLastError(39, NULL);
        return p_stTree;
    }
    stAxisVector.xX = 0.0f;
    stAxisVector.xY = 0.0f;
    stAxisVector.xZ = 0.0f;
    if (hGeoObj != NULL) {
        switch (*hGeoObj->d_xListOfElementsTypes) {
        case 8:
            COL_vGetMinMaxPointOfIndexedAlignedBox(hGeoObj, 0, 0, &xMinPoint, &xMaxPoint);
            COL_vGetPointOfObject(hGeoObj, &stVectorMin, xMinPoint);
            COL_vGetPointOfObject(hGeoObj, &stVectorMax, xMaxPoint);
            fMaxX = stVectorMax.xX;
            fMaxY = stVectorMax.xY;
            fMaxZ = stVectorMax.xZ;
            fMaxX -= stVectorMin.xX;
            fMaxY -= stVectorMin.xY;
            fMaxZ -= stVectorMin.xZ;
            if (fMaxX > fMaxY && fMaxX > fMaxZ) stAxisVector.xX = 1.0f;
            if (fMaxY > fMaxX && fMaxY > fMaxZ) stAxisVector.xY = 1.0f;
            if (fMaxZ > fMaxX && fMaxZ > fMaxY) stAxisVector.xZ = 1.0f;
            break;
        default:
            stVectorMin.xX = 0.0f;
            stVectorMin.xY = 0.0f;
            stVectorMin.xZ = 0.0f;
            break;
        }
    } else {
        stVectorMin.xX = 0.0f;
        stVectorMin.xY = 0.0f;
        stVectorMin.xZ = 0.0f;
    }
    if (lLocalGlobal == 1) MAT_fn_vRotateVector(&stAxisVector, p_SuperObjPerso->hGlobalMatrix, &stAxisVector);
    ((unsigned int*)&p_stValue->uParam.stVectorValue)[0] = ((unsigned int*)&stAxisVector)[0];
    ((unsigned int*)&p_stValue->uParam.stVectorValue)[1] = ((unsigned int*)&stAxisVector)[1];
    ((unsigned int*)&p_stValue->uParam.stVectorValue)[2] = ((unsigned int*)&stAxisVector)[2];
    p_stValue->eType = (tdeVariableType_)21;
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Functio1.cxx lines 727–862 */
/* Level 4 gives retail's register choices here (it was a pure renaming at the default level). */
#pragma push
#pragma optimization_level 4
tdstNodeInterpret_* fn_p_stCode4VecteurPointAxe(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    union { MTH3D_tdstVector_ stResult; unsigned int aResult[3]; };
    tdstGetSetParam_ stParam1;
    tdstGetSetParam_ stParam2;
    tdstGetSetParam_ stParam3;
    MTH3D_tdstVector_ stdVector;
    MTH3D_tdstVector_* p_stMVector;
    MTH3D_tdstVector_* p_stOVector;
    MTH3D_tdstVector_* param0;
    tdeFuncId_ eFuncId;
    float xNorm;

    eFuncId = (p_stTree - 1)->uDummy.uId.eFuncId;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam1);
    p_stMVector = &stParam1.uParam.stVectorValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam2);
    p_stOVector = &stParam2.uParam.stVectorValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam3);
    param0 = &stParam3.uParam.stVectorValue;
    switch (eFuncId) {
    case 256: {
        MTH3D_tdstVector_ stPVector = *param0;
        stdVector.xX = p_stMVector->xX - p_stOVector->xX;
        stdVector.xY = p_stMVector->xY - p_stOVector->xY;
        stdVector.xZ = p_stMVector->xZ - p_stOVector->xZ;
        param0->xX = param0->xX - p_stOVector->xX;
        param0->xY = param0->xY - p_stOVector->xY;
        param0->xZ = param0->xZ - p_stOVector->xZ;
        if (MTH_xAbs(param0->xX) < 0.0001f && MTH_xAbs(param0->xY) < 0.0001f && MTH_xAbs(param0->xZ) < 0.0001f) {
            stResult.xX = -stdVector.xX;
            stResult.xY = -stdVector.xY;
            stResult.xZ = -stdVector.xZ;
            break;
        }
        xNorm = MTH_xSqrt(MTH_xSqr3(param0->xX, param0->xY, param0->xZ));
        {
            float xInv = MTH_xSqrt(MTH_xSqr3(param0->xX, param0->xY, param0->xZ));
            if (xInv != 0.0f) {
                xInv = 1.0f / xInv;
                param0->xX = xInv * param0->xX;
                param0->xY = xInv * param0->xY;
                param0->xZ = xInv * param0->xZ;
            }
        }
        {
            float xDot = MTH3D_xScalarProduct(&stdVector, param0);
            if (xDot < 0.0f) {
                stResult.xX = -stdVector.xX;
            stResult.xY = -stdVector.xY;
            stResult.xZ = -stdVector.xZ;
                break;
            }
            MTH3D_tdstVector_ stHVector;
            MTH3D_M_vMulScalar(&stHVector, param0, xDot);
            if (xDot > xNorm) {
                stResult.xX = stPVector.xX - p_stMVector->xX;
                stResult.xY = stPVector.xY - p_stMVector->xY;
                stResult.xZ = stPVector.xZ - p_stMVector->xZ;
            } else {
                stResult.xX = stHVector.xX - stdVector.xX;
                stResult.xY = stHVector.xY - stdVector.xY;
                stResult.xZ = stHVector.xZ - stdVector.xZ;
            }
        }
        break;
    }
    case 255:
        stdVector.xX = p_stMVector->xX - p_stOVector->xX;
        stdVector.xY = p_stMVector->xY - p_stOVector->xY;
        stdVector.xZ = p_stMVector->xZ - p_stOVector->xZ;
        if (MTH_xAbs(param0->xX) < 0.0001f && MTH_xAbs(param0->xY) < 0.0001f && MTH_xAbs(param0->xZ) < 0.0001f) {
            stResult.xX = 0.0f;
            stResult.xY = 0.0f;
            stResult.xZ = 0.0f;
            break;
        }
        {
            float xInv = MTH_xSqrt(MTH_xSqr3(param0->xX, param0->xY, param0->xZ));
            if (xInv != 0.0f) {
                xInv = 1.0f / xInv;
                param0->xX = xInv * param0->xX;
                param0->xY = xInv * param0->xY;
                param0->xZ = xInv * param0->xZ;
            }
        }
        {
            float xDot = MTH3D_xScalarProduct(&stdVector, param0);
            stResult.xX = xDot * param0->xX - stdVector.xX;
            stResult.xY = xDot * param0->xY - stdVector.xY;
            stResult.xZ = xDot * param0->xZ - stdVector.xZ;
        }
        break;
    default:
        fn_vOnAIErm_M_UpdateLastError(39, NULL);
        return p_stTree;
    }
    ((unsigned int*)&p_stValue->uParam.stVectorValue)[0] = aResult[0];
    ((unsigned int*)&p_stValue->uParam.stVectorValue)[1] = aResult[1];
    ((unsigned int*)&p_stValue->uParam.stVectorValue)[2] = aResult[2];
    p_stValue->eType = (tdeVariableType_)21;
    return p_stTree;
}
#pragma pop


/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Functio1.cxx lines 876–962 */
tdstNodeInterpret_* fn_p_stCode4LitPositionZDx(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    tdstGetSetParam_ stParam;
    HIE_tdstSuperObject_* hPerso;
    COL_tdstCollideObject_* hGeoObj;
    int lZoneNumber;
    union { MTH3D_tdstVector_ stVectorMin; unsigned int vectorBits[3]; };
    short xMaxPoint;
    short xMinPoint;
    tdeFuncId_ eFuncId;
    eFuncId = (p_stTree - 1)->uDummy.uId.eFuncId;
    fn_vGetUltraOperatorPerso(fn_ucGetFunctionUltraOperator(eFuncId), p_SuperObjPerso, &hPerso);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    lZoneNumber = stParam.uParam.lValue;
    switch (eFuncId) {
    case 243:
        hGeoObj = fn_hGetCollideZdxOfTypeAtIndex(1, (unsigned short)(lZoneNumber - 1), hPerso);
        break;
    case 244:
        hGeoObj = fn_hGetCollideZdxOfTypeAtIndex(2, (unsigned short)(lZoneNumber - 1), hPerso);
        break;
    case 245:
        hGeoObj = fn_hGetCollideZdxOfTypeAtIndex(0, (unsigned short)(lZoneNumber - 1), hPerso);
        break;
    default:
        fn_vOnAIErm_M_UpdateLastError(39, NULL);
        return p_stTree;
    }
    if (hGeoObj != NULL) {
        switch (*hGeoObj->d_xListOfElementsTypes) {
        case 7:
            ((unsigned int*)&p_stValue->uParam.stVectorValue)[0] = ((unsigned int*)hGeoObj->d_stListOfPoints)[0];
            ((unsigned int*)&p_stValue->uParam.stVectorValue)[1] = ((unsigned int*)hGeoObj->d_stListOfPoints)[1];
            ((unsigned int*)&p_stValue->uParam.stVectorValue)[2] = ((unsigned int*)hGeoObj->d_stListOfPoints)[2];
            p_stValue->eType = (tdeVariableType_)21;
            return p_stTree;
        case 8:
            COL_vGetMinMaxPointOfIndexedAlignedBox(hGeoObj, 0, 0, &xMinPoint, &xMaxPoint);
            COL_vGetPointOfObject(hGeoObj, &stVectorMin, xMinPoint);
            ((unsigned int*)&p_stValue->uParam.stVectorValue)[0] = vectorBits[0];
            ((unsigned int*)&p_stValue->uParam.stVectorValue)[1] = vectorBits[1];
            ((unsigned int*)&p_stValue->uParam.stVectorValue)[2] = vectorBits[2];
            p_stValue->eType = (tdeVariableType_)21;
            return p_stTree;
        }
    }
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Functio1.cxx lines 977–1023 */
tdstNodeInterpret_* fn_p_stCode4VitesseHorizontaleDuPerso(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    DNM_stReport* p_stDynamReport;
    tdeFuncId_ eFuncId;
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    eFuncId = (p_stTree - 1)->uDummy.uId.eFuncId;
    fn_vGetUltraOperatorPerso(fn_ucGetFunctionUltraOperator(eFuncId), p_SuperObjPerso, &hNewSuperObjPerso);
    p_stDynamReport = fn_pstGetDNMReport(hNewSuperObjPerso);
    if (p_stDynamReport == NULL) {
        return p_stTree;
    }
    switch (eFuncId) {
    case 237:
        p_stValue->uParam.lValue = 0;
        p_stValue->eType = (tdeVariableType_)8;
        return p_stTree;
    case 238:
        p_stValue->uParam.lValue = 0;
        p_stValue->eType = (tdeVariableType_)8;
        return p_stTree;
    default:
        fn_vOnAIErm_M_UpdateLastError(39, NULL);
        break;
    }
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Functio1.cxx lines 1041–1062 */
tdstNodeInterpret_* fn_p_stGetDTFunction(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    p_stValue->uParam.xValue = (float)g_stEngineStructure.stEngineTimer.ulUsefulDeltaTime;
    p_stValue->eType = (tdeVariableType_)8;
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Functio1.cxx lines 1072–1218 */
extern "C" float acosf(float);
inline void fn_vSetVertexParam(tdstGetSetParam_* p_stValue, MTH3D_tdstVector_* p_stVertex)
{
    ((unsigned int*)&p_stValue->uParam.stVectorValue)[0] = ((unsigned int*)p_stVertex)[0];
    ((unsigned int*)&p_stValue->uParam.stVectorValue)[1] = ((unsigned int*)p_stVertex)[1];
    ((unsigned int*)&p_stValue->uParam.stVectorValue)[2] = ((unsigned int*)p_stVertex)[2];
    p_stValue->eType = (tdeVariableType_)21;
}
/* R5900 accumulator a*b - c*d (mula.s/msub.s), which MWCC cannot emit from C. */
inline float MTH_M_xMulSubMul(float _xA, float _xB, float _xC, float _xD)
{
    float _xResult;
    asm { mula.s _xA, _xB }
    asm { msub.s _xResult, _xC, _xD }
    return _xResult;
}
#define MTH3D_M_vCrossProductVector(VectDest, VectA, VectB) { MTH3D_tdstVector_ VectTmp; VectTmp.xX = MTH_M_xMulSubMul((VectA)->xY, (VectB)->xZ, (VectA)->xZ, (VectB)->xY); VectTmp.xY = MTH_M_xMulSubMul((VectA)->xZ, (VectB)->xX, (VectA)->xX, (VectB)->xZ); VectTmp.xZ = MTH_M_xMulSubMul((VectA)->xX, (VectB)->xY, (VectA)->xY, (VectB)->xX); ((unsigned int*)(VectDest))[0] = ((unsigned int*)&VectTmp)[0]; ((unsigned int*)(VectDest))[1] = ((unsigned int*)&VectTmp)[1]; ((unsigned int*)(VectDest))[2] = ((unsigned int*)&VectTmp)[2]; }
tdstNodeInterpret_* fn_p_stGetNormalCollideVector(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    float xNorm;
    tdstGetSetParam_ stParam;
    unsigned char ucVarId;
    AI_tdstMind_* p_stMind;
    float xTmp;
    unsigned int ulSurfState;
    int lWhichObstacle;
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    HIE_tdstSuperObject_* p_stResultOwnerPerso;
    DNM_stObstacle* p_stObstacle;
    DNM_stReport* p_stDynamReport;
    MTH3D_tdstVector_ stNormalVector;
    tdeFuncId_ eFuncId;
    eFuncId = (p_stTree - 1)->uDummy.uId.eFuncId;
    fn_vGetUltraOperatorPerso(fn_ucGetFunctionUltraOperator(eFuncId), p_SuperObjPerso, &hNewSuperObjPerso);
    stNormalVector.xX = 0.0f; stNormalVector.xY = 0.0f; stNormalVector.xZ = 0.0f;
    p_stDynamReport = fn_pstGetDNMReport(hNewSuperObjPerso);
    switch (eFuncId) {
    case 0x10D:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        lWhichObstacle = p_stValue->uParam.lValue;
        if (fn_bIsTransitionInProgress())
            lWhichObstacle = 0xFFFF;
        switch (lWhichObstacle) {
        default:
            fn_vSetVertexParam(p_stValue, &stNormalVector);
            return p_stTree;
        case 0:
            p_stObstacle = &p_stDynamReport->m_stObstacle;
            break;
        case 1:
            p_stObstacle = &p_stDynamReport->m_stGround;
            break;
        case 2:
            p_stObstacle = &p_stDynamReport->m_stWall;
            break;
        case 3:
            p_stObstacle = &p_stDynamReport->m_stCharacter;
            break;
        case 4:
            p_stObstacle = &p_stDynamReport->m_stWater;
            break;
        case 5:
            p_stObstacle = &p_stDynamReport->m_stCeil;
            break;
        }
        fn_vSetVertexParam(p_stValue, &p_stObstacle->m_stNorm);
        return p_stTree;
    case 0x10A:
    case 0x10B:
    case 0x10C:
        ulSurfState = p_stDynamReport->m_ulCurrSurfaceState;
        if ((ulSurfState & 0x10000) == 0x10000) {
            p_stObstacle = &p_stDynamReport->m_stCharacter;
            MTH3D_M_vAddVector(&stNormalVector, &stNormalVector, &p_stObstacle->m_stNorm);
        }
        if ((ulSurfState & 1) == 1) {
            p_stObstacle = &p_stDynamReport->m_stGround;
            MTH3D_M_vAddVector(&stNormalVector, &stNormalVector, &p_stObstacle->m_stNorm);
        }
        if ((ulSurfState & 4) == 4) {
            p_stObstacle = &p_stDynamReport->m_stWall;
            MTH3D_M_vAddVector(&stNormalVector, &stNormalVector, &p_stObstacle->m_stNorm);
        }
        if ((ulSurfState & 0x40) == 0x40) {
            p_stObstacle = &p_stDynamReport->m_stWater;
            MTH3D_M_vAddVector(&stNormalVector, &stNormalVector, &p_stObstacle->m_stNorm);
        }
        if ((ulSurfState & 0x10) == 0x10) {
            p_stObstacle = &p_stDynamReport->m_stCeil;
            MTH3D_M_vAddVector(&stNormalVector, &stNormalVector, &p_stObstacle->m_stNorm);
        }
        if (ulSurfState == 0) {
            p_stObstacle = &p_stDynamReport->m_stObstacle;
            MTH3D_M_vAddVector(&stNormalVector, &stNormalVector, &p_stObstacle->m_stNorm);
        }
        if (!(stNormalVector.xX == 0.0f && stNormalVector.xY == 0.0f && stNormalVector.xZ == 0.0f)) {
            xNorm = MTH_xSqrt(MTH_xSqr3(stNormalVector.xX, stNormalVector.xY, stNormalVector.xZ));
            if (xNorm != 0.0f) { xNorm = 1.0f / xNorm; MTH3D_M_vMulScalar(&stNormalVector, &stNormalVector, xNorm); }
        }
        if (eFuncId == 0x10B || eFuncId == 0x10C) {
            MTH3D_tdstVector_ stVertical = { 0.0f, 0.0f, 1.0f };
            if (eFuncId == 0x10B)
                p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
            if (p_stTree->eType == 2) p_stTree = fn_p_stOperatorGetPerso(p_SuperObjPerso, p_stTree + 1, &p_stResultOwnerPerso); else p_stResultOwnerPerso = p_SuperObjPerso; p_stMind = p_stResultOwnerPerso->hLinkedObject.p_stCharacter->h_Brain->p_stMind; ucVarId = *(unsigned char*)p_stTree; p_stTree++;
            xTmp = acosf(MTH3D_xScalarProduct(&stVertical, &stNormalVector)) * 57.29578f;
            MTH3D_M_vCrossProductVector(&stVertical, &stNormalVector, &stVertical);
            MTH3D_M_vCrossProductVector(&stNormalVector, &stVertical, &stNormalVector);
            if (!(stNormalVector.xX == 0.0f && stNormalVector.xY == 0.0f && stNormalVector.xZ == 0.0f)) {
                xNorm = MTH_xSqrt(MTH_xSqr3(stNormalVector.xX, stNormalVector.xY, stNormalVector.xZ));
                if (xNorm != 0.0f) { xNorm = 1.0f / xNorm; MTH3D_M_vMulScalar(&stNormalVector, &stNormalVector, xNorm); }
            }
            stParam.uParam.xValue = xTmp; stParam.eType = (tdeVariableType_)8;
            fn_ucSetDsgVar(ucVarId, 0, p_stMind, &stParam);
        }
        fn_vSetVertexParam(p_stValue, &stNormalVector);
        return p_stTree;
    default:
        break;
    }
    fn_vOnAIErm_M_UpdateLastError(39, NULL);
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Functio1.cxx lines 1230–1290 */
tdstNodeInterpret_* fn_p_stCollideCommunicationFunc(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    tdeFuncId_ eFuncId;
    short wIndex;
    tdstCollSet_* _hCollSet;
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    eFuncId = (p_stTree - 1)->uDummy.uId.eFuncId;
    wIndex = 0;
    fn_vGetUltraOperatorPerso(fn_ucGetFunctionUltraOperator(eFuncId), p_SuperObjPerso, &hNewSuperObjPerso);
    _hCollSet = hNewSuperObjPerso->hLinkedObject.p_stCharacter->h_CollSet;
    switch (eFuncId) {
    case 0x120:
        if (_hCollSet)
            wIndex = fn_ucCollSetGetColliderType(_hCollSet);
        p_stValue->uParam.lValue = wIndex; p_stValue->eType = (tdeVariableType_)6;
        break;
    case 0x121:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        wIndex = (short)p_stValue->uParam.lValue;
        if (_hCollSet) {
            p_stValue->uParam.pValue = (fn_stCollSetGetColliderActor(_hCollSet, wIndex) == NULL) ? NULL : ((fn_stCollSetGetColliderActor(_hCollSet, wIndex)->ulTypeOfLinkedObject != 2) ? NULL : (void*)fn_stCollSetGetColliderActor(_hCollSet, wIndex)->hLinkedObject.p_stCharacter); p_stValue->eType = (tdeVariableType_)11;
        } else {
            p_stValue->uParam.pValue = NULL; p_stValue->eType = (tdeVariableType_)11;
        }
        break;
    case 0x122:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        wIndex = (short)p_stValue->uParam.lValue;
        if (_hCollSet)
            { MTH3D_tdstVector_* p = &fn_stCollSetGetColliderVector(_hCollSet, wIndex); MTH3D_tdstVector_ v; float z, y, x; x = p->xX; y = p->xY; z = p->xZ; v.xX = x; v.xY = y; v.xZ = z; p_stValue->uParam.stVectorValue = v; }
        else {
            p_stValue->uParam.stVectorValue.xX = 0.0f; p_stValue->uParam.stVectorValue.xY = 0.0f; p_stValue->uParam.stVectorValue.xZ = 0.0f;
        }
        p_stValue->eType = (tdeVariableType_)21;
        break;
    case 0x123:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        wIndex = (short)p_stValue->uParam.lValue;
        p_stValue->uParam.xValue = _hCollSet ? fn_xCollSetGetColliderReal(_hCollSet, wIndex) : 0.0f; p_stValue->eType = (tdeVariableType_)8;
        break;
    }
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Functio1.cxx lines 1298–1313 */
tdstNodeInterpret_* fn_p_stGetPersoSighting(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    fn_vGetUltraOperatorPerso(fn_ucGetFunctionUltraOperator((p_stTree - 1)->uDummy.uId.eFuncId), p_SuperObjPerso, &hNewSuperObjPerso);
    MAT_fn_vGetRotationVectorBaseJ(hNewSuperObjPerso->hGlobalMatrix, &p_stValue->uParam.stVectorValue);
    p_stValue->uParam.stVectorValue.xX = -p_stValue->uParam.stVectorValue.xX; p_stValue->uParam.stVectorValue.xY = -p_stValue->uParam.stVectorValue.xY; p_stValue->uParam.stVectorValue.xZ = -p_stValue->uParam.stVectorValue.xZ;
    p_stValue->eType = (tdeVariableType_)21;
    return p_stTree;
}

/* Recovered DNM_stDynamics layout (DNMDynam.c); blocks not used here are
 * kept as padding. */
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
    unsigned char _pad60[0x170 - 0x60]; /* +0x60 */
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
    unsigned char _pad3c[0x90 - 0x3c]; /* +0x3c */
};
struct DNM_stDynamicsComplexBlock {
    float m_xTiltIntensity; /* +0x0 */
    float m_xTiltInertia; /* +0x4 */
    float m_xTiltOrigin; /* +0x8 */
};
struct DNM_stDynamics {
    DNM_stDynamicsBaseBlock m_tdstDynamicsBaseBlock; /* +0x0 */
    DNM_stDynamicsAdvancedBlock m_tdstDynamicsAdvancedBlock; /* +0x170 */
    DNM_stDynamicsComplexBlock m_tdstDynamicsComplexBlock; /* +0x200 */
};
extern "C" tdstNodeInterpret_* fn_p_stSwapNextParameter(tdstNodeInterpret_*);
extern "C" void HIE_fn_vUpdateGlobalMatrix(HIE_tdstSuperObject_*);
extern "C" void MAT_fn_vGetScale(MAT_tdstTransformation_*, MTH3D_tdstVector_*);
extern "C" void MAT_fn_vGetRotationVectorBaseI(MAT_tdstTransformation_*, MTH3D_tdstVector_*);
extern "C" void MAT_fn_vGetRotationVectors(MAT_tdstTransformation_*, MTH3D_tdstVector_*, MTH3D_tdstVector_*, MTH3D_tdstVector_*);
inline HIE_tdstSuperObject_* fn_hGetChannelSuperObject(tdst3dData_* h_3dData, unsigned short uwChannel)
{
    tdstAChannel_* a_hArrayOfChannels = h_3dData->hArrayOfChannels;
    return a_hArrayOfChannels ? a_hArrayOfChannels[uwChannel].hSupObject : NULL;
}
inline int DNM_M_bDynamicsIsFlag8(DNM_stDynamics* p_stDynamic)
{
    return (p_stDynamic->m_tdstDynamicsBaseBlock.ulFlags & 8) ? 1 : 0;
}
inline void MTH3D_M_vSetVectorElements(MTH3D_tdstVector_* V, float x, float y, float z)
{
    V->xX = x;
    V->xY = y;
    V->xZ = z;
}
inline void MTH3D_M_vNegVector(MTH3D_tdstVector_* R, MTH3D_tdstVector_* A)
{
    R->xX = -A->xX;
    R->xY = -A->xY;
    R->xZ = -A->xZ;
}

inline void MTH3D_M_vCopyWords(MTH3D_tdstVector_* _d, MTH3D_tdstVector_* _s)
{
    ((int*)_d)[0] = ((int*)_s)[0];
    ((int*)_d)[1] = ((int*)_s)[1];
    ((int*)_d)[2] = ((int*)_s)[2];
}
/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Functio1.cxx lines 1330–1488 */
tdstNodeInterpret_* fn_p_st3DFunc(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    tdeFuncId_ eFuncId = (p_stTree - 1)->uDummy.uId.eFuncId;
    unsigned char ucChannel;
    int lGlobalAxis = 1;
    MTH3D_tdstVector_ stDstVector;
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    DNM_stDynamics* p_stDynamic;
    tdstDynam_* h_Dynam;
    MAT_tdstTransformation_* p_stMatrix;

    fn_vGetUltraOperatorPerso(fn_ucGetFunctionUltraOperator(eFuncId), p_SuperObjPerso, &hNewSuperObjPerso);

    MTH3D_M_vSetVectorElements(&stDstVector, 0.0f, 0.0f, 0.0f);

    switch (eFuncId) {
    case 0xef:
        lGlobalAxis = 0;
        break;
    case 0x127:
    case 0x128:
        lGlobalAxis = 0;
    case 0x126:
    case 0x129:
    case 0x12a:
    case 0x12b:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        ucChannel = (unsigned char)p_stValue->uParam.lValue;
        if (ucChannel == 0xff) {
            MTH3D_M_vCopyWords(&p_stValue->uParam.stVectorValue, &stDstVector);
            p_stValue->eType = (tdeVariableType_)21;
            return fn_p_stSwapNextParameter(p_stTree);
        }
        {
            HIE_tdstSuperObject_* hChannelSO = fn_hGetChannelSuperObject(hNewSuperObjPerso->hLinkedObject.p_stCharacter->h_3dData, ucChannel);
            if (hChannelSO)
                hNewSuperObjPerso = hChannelSO;
        }
        if (eFuncId == 0x129 || eFuncId == 0x12a || eFuncId == 0x12b) {
            p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
            lGlobalAxis = p_stValue->uParam.lValue;
        }
        break;
    case 0xf2:
    case 0xf1:
        break;
    default:
        fn_vOnAIErm_M_UpdateLastError(39, NULL);
        return p_stTree;
    }

    HIE_fn_vUpdateGlobalMatrix(hNewSuperObjPerso);
    p_stMatrix = lGlobalAxis ? hNewSuperObjPerso->hGlobalMatrix : hNewSuperObjPerso->hLocalMatrix;

    switch (eFuncId) {
    case 0xf2:
        h_Dynam = hNewSuperObjPerso->hLinkedObject.p_stCharacter->h_Dynam;
        if (h_Dynam && (p_stDynamic = fn_p_stDynamGetDynamics(h_Dynam)) != NULL && DNM_M_bDynamicsIsFlag8(p_stDynamic)) {
            MTH3D_M_vSetVectorElements(&stDstVector, 0.0f, 0.0f, 1.0f);
        } else {
            MTH3D_tdstVector_ stV1;
            MTH3D_tdstVector_ stV2;
            MAT_fn_vGetRotationVectors(p_stMatrix, &stV1, &stV2, &stDstVector);
        }
        break;
    case 0xf1:
        MAT_fn_vGetRotationVectorBaseI(p_stMatrix, &stDstVector);
        break;
    case 0x12b:
        {
            MTH3D_tdstVector_ stV1;
            MTH3D_tdstVector_ stV2;
            MAT_fn_vGetRotationVectors(p_stMatrix, &stV1, &stV2, &stDstVector);
        }
        break;
    case 0x12a:
        MAT_fn_vGetRotationVectorBaseI(p_stMatrix, &stDstVector);
        break;
    case 0x129:
        MAT_fn_vGetRotationVectorBaseJ(p_stMatrix, &stDstVector);
        MTH3D_M_vNegVector(&stDstVector, &stDstVector);
        break;
    case 0x128:
    case 0xef:
        MAT_fn_vGetScale(p_stMatrix, &stDstVector);
        break;
    case 0x127:
    case 0x126:
        MTH3D_M_vCopyWords(&stDstVector, (MTH3D_tdstVector_*)((char*)p_stMatrix + 0x40));
        break;
    }
    MTH3D_M_vCopyWords(&p_stValue->uParam.stVectorValue, &stDstVector);
    p_stValue->eType = (tdeVariableType_)21;
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Functio1.cxx lines 1508–1674 */
tdstNodeInterpret_* fn_p_stNamesFunc(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    char* pszString;
    short wIndexInString;
    short wCpt;
    stTfmtLineResults_* d_stLineResults;
    stTfmtStatus_ stStatus;
    unsigned char ucCurrentLine;
    unsigned char ucMaxNbLines;
    unsigned char ucArrayPosVectorId;
    unsigned char ucArrayEndCharId;
    unsigned char ucArrayStartCharId;
    tdeFuncId_ eFuncId;
    eFuncId = (p_stTree - 1)->uDummy.uId.eFuncId;
    switch (eFuncId) {
    case 0x133:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        return p_stTree;
    case 0x132:
        {
            float xScreenWidth;
            char* pszText;
            p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
            pszText = fn_szGetStringFromTextOrStringParam(p_stValue);
            p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
            xScreenWidth = p_stValue->eType == 8 ? p_stValue->uParam.xValue : (float)p_stValue->uParam.lValue;
            ucArrayPosVectorId = *(unsigned char*)p_stTree;
            p_stTree++;
            ucArrayEndCharId = *(unsigned char*)p_stTree;
            p_stTree++;
            ucArrayStartCharId = *(unsigned char*)p_stTree;
            p_stTree++;
            p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
            ucMaxNbLines = (unsigned char)(p_stValue->eType == 8 ? MTH_M_xRealToLong(p_stValue->uParam.xValue) : p_stValue->uParam.lValue);
            d_stLineResults = (stTfmtLineResults_*)__alloca(ucMaxNbLines * sizeof(stTfmtLineResults_));
            ucMaxNbLines = (unsigned char)TFMT_wPositionModulesAccordingToText(&stStatus, p_SuperObjPerso, pszText, 0, -1, xScreenWidth, d_stLineResults, ucMaxNbLines);
            ucCurrentLine = ucMaxNbLines;
            while (ucCurrentLine--) {
                p_stValue->uParam.lValue = d_stLineResults[ucCurrentLine].wStartChar;
                p_stValue->eType = (tdeVariableType_)6;
                if (fn_ucSetDsgVar(ucArrayPosVectorId, ucCurrentLine, p_SuperObjPerso->hLinkedObject.p_stCharacter->h_Brain->p_stMind, p_stValue) == 0) break;
                p_stValue->uParam.lValue = d_stLineResults[ucCurrentLine].wEndChar;
                p_stValue->eType = (tdeVariableType_)6;
                if (fn_ucSetDsgVar(ucArrayEndCharId, ucCurrentLine, p_SuperObjPerso->hLinkedObject.p_stCharacter->h_Brain->p_stMind, p_stValue) == 0) break;
                MTH3D_M_vCopyWords(&p_stValue->uParam.stVectorValue, &d_stLineResults[ucCurrentLine].stLineOrigin);
                p_stValue->eType = (tdeVariableType_)21;
                if (fn_ucSetDsgVar(ucArrayStartCharId, ucCurrentLine, p_SuperObjPerso->hLinkedObject.p_stCharacter->h_Brain->p_stMind, p_stValue) == 0) break;
            }
            p_stValue->uParam.lValue = ucMaxNbLines;
            p_stValue->eType = (tdeVariableType_)6;
        }
        return p_stTree;
    case 0x131:
        p_stValue->uParam.lValue = IPT_fn_ucScanForAnASCIIKey();
        p_stValue->eType = (tdeVariableType_)6;
        return p_stTree;
    case 0x130:
        wIndexInString = 0;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        pszString = fn_szGetStringFromTextOrStringParam(p_stValue);
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        wCpt = (short)p_stValue->uParam.lValue;
        while (pszString[wIndexInString++] == '/') {
            while (pszString[wIndexInString++] != ':');
        }
        wIndexInString = wCpt + wIndexInString - 1;
        if (wIndexInString >= 0 && wIndexInString < (short)strlen(pszString)) {
            p_stValue->uParam.lValue = pszString[wIndexInString];
            p_stValue->eType = (tdeVariableType_)6;
        } else {
            p_stValue->uParam.lValue = 0;
            p_stValue->eType = (tdeVariableType_)6;
        }
        return p_stTree;
    }
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Functio1.cxx lines 1699–2026 */
extern "C" int GMT_fn_b_ulIsValid(void*);
extern "C" GMT_tdstCollideMaterial_* GMT_fn_hGetCollideMaterial(void*);
extern "C" int GMT_fn_xTestCollideIdentifierTypeOfGameMaterial(void*, short);
extern "C" MTH3D_tdstVector_* GMT_fn_p_stGetCollideMaterialDirectionHandle(GMT_tdstCollideMaterial_*);
extern "C" float GMT_fn_xGetCollideMaterialCoeff(GMT_tdstCollideMaterial_*);
extern "C" unsigned short GMT_fn_wGetCollideMaterialTypeForAi(GMT_tdstCollideMaterial_*);
#define MTH3D_M_vCopyVector(_d, _s) { ((int*)(_d))[0] = ((int*)(_s))[0]; ((int*)(_d))[1] = ((int*)(_s))[1]; ((int*)(_d))[2] = ((int*)(_s))[2]; }
inline unsigned short fn_xGetObstacleMaterialId(DNM_stObstacle* p_stObstacle)
{
    void* hGameMat;
    GMT_tdstCollideMaterial_* hColMat;
    if (p_stObstacle != NULL) {
        hGameMat = p_stObstacle->hCollidedMaterial;
        if (GMT_fn_b_ulIsValid(hGameMat)) {
            hColMat = GMT_fn_hGetCollideMaterial(hGameMat);
            if (hColMat != NULL && hColMat != (GMT_tdstCollideMaterial_*)-1)
                return (unsigned short)GMT_fn_hGetCollideMaterialIdentifier((int)hColMat);
        }
    }
    return 0;
}
tdstNodeInterpret_* fn_p_stGetCollidePoint(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    tdeFuncId_ eFuncId = (p_stTree - 1)->uDummy.uId.eFuncId;
    DNM_stReport* p_stDynamReport;
    unsigned short xMask = 0;
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    unsigned int ulSurfState;
    int lWhichObstacle;
    DNM_stObstacle* p_stObstacle;
    GMT_tdstCollideMaterial_* hCollideMat;
    fn_vGetUltraOperatorPerso(fn_ucGetFunctionUltraOperator(eFuncId), p_SuperObjPerso, &hNewSuperObjPerso);
    p_stDynamReport = fn_pstGetDNMReport(hNewSuperObjPerso);
    switch (eFuncId) {
    case 275:
        if (fn_bIsTransitionInProgress()) {
            p_stValue->uParam.ulValue = 0;
            p_stValue->eType = (tdeVariableType_)26;
            return p_stTree;
        }
        ulSurfState = p_stDynamReport->m_ulCurrSurfaceState;
        if ((ulSurfState & 0x10000) == 0x10000) {
            p_stObstacle = &p_stDynamReport->m_stCharacter;
            xMask |= fn_xGetObstacleMaterialId(p_stObstacle);
        }
        if ((ulSurfState & 0x1) == 0x1) {
            p_stObstacle = &p_stDynamReport->m_stGround;
            xMask |= fn_xGetObstacleMaterialId(p_stObstacle);
        }
        if ((ulSurfState & 0x4) == 0x4) {
            p_stObstacle = &p_stDynamReport->m_stWall;
            xMask |= fn_xGetObstacleMaterialId(p_stObstacle);
        }
        if ((ulSurfState & 0x40) == 0x40) {
            p_stObstacle = &p_stDynamReport->m_stWater;
            xMask |= fn_xGetObstacleMaterialId(p_stObstacle);
        }
        if ((ulSurfState & 0x10) == 0x10) {
            p_stObstacle = &p_stDynamReport->m_stCeil;
            xMask |= fn_xGetObstacleMaterialId(p_stObstacle);
        }
        if (ulSurfState == 0) {
            p_stObstacle = &p_stDynamReport->m_stObstacle;
            xMask |= fn_xGetObstacleMaterialId(p_stObstacle);
        }
        p_stValue->uParam.ulValue = xMask;
        p_stValue->eType = (tdeVariableType_)26;
        return p_stTree;
    case 276:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        lWhichObstacle = p_stValue->uParam.lValue;
        if (fn_bIsTransitionInProgress())
            lWhichObstacle = 0xFFFF;
        switch (lWhichObstacle) {
        default:
            p_stValue->uParam.ulValue = 0;
            p_stValue->eType = (tdeVariableType_)26;
            return p_stTree;
        case 0:
            p_stObstacle = &p_stDynamReport->m_stObstacle;
            break;
        case 1:
            p_stObstacle = &p_stDynamReport->m_stGround;
            break;
        case 2:
            p_stObstacle = &p_stDynamReport->m_stWall;
            break;
        case 3:
            p_stObstacle = &p_stDynamReport->m_stCharacter;
            break;
        case 4:
            p_stObstacle = &p_stDynamReport->m_stWater;
            break;
        case 5:
            p_stObstacle = &p_stDynamReport->m_stCeil;
            break;
        }
        xMask = fn_xGetObstacleMaterialId(p_stObstacle);
        p_stValue->uParam.ulValue = xMask;
        p_stValue->eType = (tdeVariableType_)26;
        return p_stTree;
    case 271:
        {
        MTH3D_tdstVector_ stVec = {0.0f, 0.0f, 0.0f};
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        lWhichObstacle = p_stValue->uParam.lValue;
        if (fn_bIsTransitionInProgress())
            lWhichObstacle = 0xFFFF;
        switch (lWhichObstacle) {
        default:
            MTH3D_M_vCopyVector(&p_stValue->uParam.stVectorValue, &stVec);
            p_stValue->eType = (tdeVariableType_)21;
            return p_stTree;
        case 0:
            p_stObstacle = &p_stDynamReport->m_stObstacle;
            break;
        case 1:
            p_stObstacle = &p_stDynamReport->m_stGround;
            break;
        case 2:
            p_stObstacle = &p_stDynamReport->m_stWall;
            break;
        case 3:
            p_stObstacle = &p_stDynamReport->m_stCharacter;
            break;
        case 4:
            p_stObstacle = &p_stDynamReport->m_stWater;
            break;
        case 5:
            p_stObstacle = &p_stDynamReport->m_stCeil;
            break;
        }
        MTH3D_M_vCopyVector(&p_stValue->uParam.stVectorValue, &p_stObstacle->m_stContact);
        p_stValue->eType = (tdeVariableType_)21;
        return p_stTree;
        }
    case 272:
        p_stValue->eType = (tdeVariableType_)21;
        p_stObstacle = &p_stDynamReport->m_stGround;
        if (GMT_fn_xTestCollideIdentifierTypeOfGameMaterial(p_stObstacle->hCollidedMaterial, 2)) {
            p_stValue->uParam = *(tduGetSetParam_*)&p_stObstacle->m_stContact;
        } else {
            p_stValue->uParam.stVectorValue.xX = 0.0f;
            p_stValue->uParam.stVectorValue.xY = 0.0f;
            p_stValue->uParam.stVectorValue.xZ = 0.0f;
        }
        return p_stTree;
    case 270:
        MTH3D_M_vCopyVector(&p_stValue->uParam.stVectorValue, &p_stDynamReport->m_stObstacle.m_stContact);
        p_stValue->eType = (tdeVariableType_)21;
        return p_stTree;
    case 274:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        switch (p_stValue->uParam.lValue) {
        default:
            p_stValue->uParam.xValue = 0.0f;
            p_stValue->eType = (tdeVariableType_)8;
            return p_stTree;
        case 0:
            p_stObstacle = &p_stDynamReport->m_stObstacle;
            break;
        case 1:
            p_stObstacle = &p_stDynamReport->m_stGround;
            break;
        case 2:
            p_stObstacle = &p_stDynamReport->m_stWall;
            break;
        case 3:
            p_stObstacle = &p_stDynamReport->m_stCharacter;
            break;
        case 4:
            p_stObstacle = &p_stDynamReport->m_stWater;
            break;
        case 5:
            p_stObstacle = &p_stDynamReport->m_stCeil;
            break;
        }
        p_stValue->uParam.xValue = p_stObstacle->m_xRate;
        p_stValue->eType = (tdeVariableType_)8;
        return p_stTree;
    case 273:
        p_stValue->uParam.xValue = 1.0f; p_stValue->eType = (tdeVariableType_)8;
        p_stValue->uParam.xValue = p_stDynamReport->m_stObstacle.m_xRate;
        p_stValue->eType = (tdeVariableType_)8;
        return p_stTree;
    case 277:
        {
        MTH3D_tdstVector_ stNullVector;
        stNullVector.xX = 0.0f; stNullVector.xY = 0.0f; stNullVector.xZ = 0.0f;
        if (fn_bIsTransitionInProgress()) {
            MTH3D_M_vCopyVector(&p_stValue->uParam.stVectorValue, &stNullVector);
            p_stValue->eType = (tdeVariableType_)21;
            return p_stTree;
        }
        hCollideMat = GMT_fn_hGetCollideMaterial(p_stDynamReport->m_stObstacle.hCollidedMaterial);
        if (hCollideMat != NULL && hCollideMat != (GMT_tdstCollideMaterial_*)-1) {
            MTH3D_M_vCopyVector(&p_stValue->uParam.stVectorValue, GMT_fn_p_stGetCollideMaterialDirectionHandle(hCollideMat));
            p_stValue->eType = (tdeVariableType_)21;
        } else {
            MTH3D_M_vCopyVector(&p_stValue->uParam.stVectorValue, &stNullVector); p_stValue->eType = (tdeVariableType_)21;
        }
        return p_stTree;
        }
    case 278:
        if (fn_bIsTransitionInProgress()) {
            p_stValue->uParam.xValue = 0.0f;
            p_stValue->eType = (tdeVariableType_)8;
            return p_stTree;
        }
        hCollideMat = GMT_fn_hGetCollideMaterial(p_stDynamReport->m_stObstacle.hCollidedMaterial);
        if (hCollideMat != NULL && hCollideMat != (GMT_tdstCollideMaterial_*)-1) {
            p_stValue->uParam.xValue = GMT_fn_xGetCollideMaterialCoeff(hCollideMat); p_stValue->eType = (tdeVariableType_)8;
        } else {
            p_stValue->uParam.xValue = 0.0f; p_stValue->eType = (tdeVariableType_)8;
        }
        return p_stTree;
    case 279:
        if (fn_bIsTransitionInProgress()) {
            p_stValue->uParam.lValue = 0;
            p_stValue->eType = (tdeVariableType_)6;
            return p_stTree;
        }
        hCollideMat = GMT_fn_hGetCollideMaterial(p_stDynamReport->m_stObstacle.hCollidedMaterial);
        if (hCollideMat != NULL && hCollideMat != (GMT_tdstCollideMaterial_*)-1) {
            p_stValue->uParam.lValue = GMT_fn_wGetCollideMaterialTypeForAi(hCollideMat); p_stValue->eType = (tdeVariableType_)6;
        } else {
            p_stValue->uParam.lValue = 0; p_stValue->eType = (tdeVariableType_)6;
        }
        return p_stTree;
    default:
        fn_vOnAIErm_M_UpdateLastError(39, NULL);
        return p_stTree;
    }
    return p_stTree;
}
#undef MTH3D_M_vCopyVector

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Functio1.cxx lines 2035–2059 */
tdstNodeInterpret_* fn_p_stGetLastCollisionActor(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    tdeFuncId_ eFuncId;
    HIE_tdstSuperObject_* p_SuperObjPersoTreated;
    HIE_tdstSuperObject_* p_SuperObjCollidedActor;
    tdstGetSetParam_ stParam;
    eFuncId = p_stTree[-1].uDummy.uId.eFuncId;
    if (eFuncId == 292) {
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        p_SuperObjPersoTreated = fn_h_StandardGameGetSuperObject(((tdstEngineObject_*)stParam.uParam.pValue)->h_StandardGame);
        p_SuperObjCollidedActor = fn_hSuperObjectGetLastCollidedCharacter(p_SuperObjPersoTreated);
        p_stValue->uParam.pValue = (p_SuperObjCollidedActor == NULL) ? NULL : ((p_SuperObjCollidedActor->ulTypeOfLinkedObject != 2) ? NULL : (void*)p_SuperObjCollidedActor->hLinkedObject.p_stCharacter);
        p_stValue->eType = (tdeVariableType_)11;
        return p_stTree;
    }
    fn_vOnAIErm_M_UpdateLastError(39, NULL);
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Functio1.cxx lines 2082–2154 */
tdstNodeInterpret_* fn_p_stGetCollision(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    int bCompute;
    unsigned int ulMode;
    MTH3D_tdstVector_ stVectorSave;
    tdeFuncId_ eFuncId;
    eFuncId = (p_stTree - 1)->uDummy.uId.eFuncId;
    bCompute = 0;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
    if (g_stCollideParameterPoint.xX != p_stValue->uParam.stVectorValue.xX || g_stCollideParameterPoint.xY != p_stValue->uParam.stVectorValue.xY || g_stCollideParameterPoint.xZ != p_stValue->uParam.stVectorValue.xZ) {
        *(int*)&g_stCollideParameterPoint.xX = *(int*)&p_stValue->uParam.stVectorValue.xX;
        bCompute = 1;
        *(int*)&g_stCollideParameterPoint.xY = *(int*)&p_stValue->uParam.stVectorValue.xY;
        *(int*)&g_stCollideParameterPoint.xZ = *(int*)&p_stValue->uParam.stVectorValue.xZ;
    }
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
    if (g_stCollideParameterVector.xX != p_stValue->uParam.stVectorValue.xX || g_stCollideParameterVector.xY != p_stValue->uParam.stVectorValue.xY || g_stCollideParameterVector.xZ != p_stValue->uParam.stVectorValue.xZ) {
        *(int*)&g_stCollideParameterVector.xX = *(int*)&p_stValue->uParam.stVectorValue.xX;
        bCompute = 1;
        *(int*)&g_stCollideParameterVector.xY = *(int*)&p_stValue->uParam.stVectorValue.xY;
        *(int*)&g_stCollideParameterVector.xZ = *(int*)&p_stValue->uParam.stVectorValue.xZ;
    }
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
    ulMode = p_stValue->uParam.lValue;
    if (bCompute || g_ulCollideTimeCounter != g_stEngineStructure.stEngineTimer.ulCurrentTimerCount || g_ulMode != ulMode || g_ulTypeMode != 2) {
        int* pVecY = (int*)&g_stCollideParameterVector.xY;
        int* pVecZ = (int*)&g_stCollideParameterVector.xZ;
        *(int*)&stVectorSave.xX = *(int*)&g_stCollideParameterVector.xX;
        *(int*)&stVectorSave.xY = *pVecY;
        *(int*)&stVectorSave.xZ = *pVecZ;
        g_ulCollideTimeCounter = g_stEngineStructure.stEngineTimer.ulCurrentTimerCount;
        g_ulMode = ulMode;
        g_ulTypeMode = 2;
        g_xMask = 0;
        fn_vComputeCollideResult(p_SuperObjPerso, ulMode);
        *(int*)&g_stCollideParameterVector.xX = *(int*)&stVectorSave.xX;
        *pVecY = *(int*)&stVectorSave.xY;
        *pVecZ = *(int*)&stVectorSave.xZ;
    }
    switch (eFuncId) {
    case 280:
        *(int*)&p_stValue->uParam.stVectorValue.xX = *(int*)&g_stCollideResultPoint.xX;
        *(int*)&p_stValue->uParam.stVectorValue.xY = *(int*)&g_stCollideResultPoint.xY;
        *(int*)&p_stValue->uParam.stVectorValue.xZ = *(int*)&g_stCollideResultPoint.xZ;
        p_stValue->eType = (tdeVariableType_)21;
        break;
    case 281:
        *(int*)&p_stValue->uParam.stVectorValue.xX = *(int*)&g_stCollideResultVector.xX;
        *(int*)&p_stValue->uParam.stVectorValue.xY = *(int*)&g_stCollideResultVector.xY;
        *(int*)&p_stValue->uParam.stVectorValue.xZ = *(int*)&g_stCollideResultVector.xZ;
        p_stValue->eType = (tdeVariableType_)21;
        break;
    case 282:
        p_stValue->uParam.pValue = (g_hSuperObjectHit == NULL) ? NULL : ((g_hSuperObjectHit->ulTypeOfLinkedObject != 2) ? NULL : (void*)g_hSuperObjectHit->hLinkedObject.p_stCharacter);
        p_stValue->eType = (tdeVariableType_)11;
        break;
    }
    g_ulOverRideRayTraceSpoMask = 0x40;
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Functio1.cxx lines 2171–2235 */
tdstNodeInterpret_* fn_p_stGetCollisionWithCollideMaterial(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    int bCompute;
    unsigned int xTestedMask;
    unsigned int ulMode;
    MTH3D_tdstVector_ stVectorSave;
    bCompute = 0;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
    if (g_stCollideParameterPoint.xX != p_stValue->uParam.stVectorValue.xX || g_stCollideParameterPoint.xY != p_stValue->uParam.stVectorValue.xY || g_stCollideParameterPoint.xZ != p_stValue->uParam.stVectorValue.xZ) {
        *(int*)&g_stCollideParameterPoint.xX = *(int*)&p_stValue->uParam.stVectorValue.xX;
        bCompute = 1;
        *(int*)&g_stCollideParameterPoint.xY = *(int*)&p_stValue->uParam.stVectorValue.xY;
        *(int*)&g_stCollideParameterPoint.xZ = *(int*)&p_stValue->uParam.stVectorValue.xZ;
    }
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
    if (g_stCollideParameterVector.xX != p_stValue->uParam.stVectorValue.xX || g_stCollideParameterVector.xY != p_stValue->uParam.stVectorValue.xY || g_stCollideParameterVector.xZ != p_stValue->uParam.stVectorValue.xZ) {
        *(int*)&g_stCollideParameterVector.xX = *(int*)&p_stValue->uParam.stVectorValue.xX;
        bCompute = 1;
        *(int*)&g_stCollideParameterVector.xY = *(int*)&p_stValue->uParam.stVectorValue.xY;
        *(int*)&g_stCollideParameterVector.xZ = *(int*)&p_stValue->uParam.stVectorValue.xZ;
    }
    if (!fn_bIsTransitionInProgress()) {
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        ulMode = p_stValue->uParam.lValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        xTestedMask = (unsigned short)p_stValue->uParam.lValue;
        if (bCompute || g_ulCollideTimeCounter != g_stEngineStructure.stEngineTimer.ulCurrentTimerCount || g_ulMode != ulMode || g_ulTypeMode != 1) {
            int* pVecY = (int*)&g_stCollideParameterVector.xY;
            int* pVecZ = (int*)&g_stCollideParameterVector.xZ;
            *(int*)&stVectorSave.xX = *(int*)&g_stCollideParameterVector.xX;
            *(int*)&stVectorSave.xY = *pVecY;
            *(int*)&stVectorSave.xZ = *pVecZ;
            g_xMask = xTestedMask;
            g_ulCollideTimeCounter = g_stEngineStructure.stEngineTimer.ulCurrentTimerCount;
            g_ulMode = ulMode;
            g_ulTypeMode = 1;
            fn_vComputeCollideResult(p_SuperObjPerso, xTestedMask);
            *(int*)&g_stCollideParameterVector.xX = *(int*)&stVectorSave.xX;
            *pVecY = *(int*)&stVectorSave.xY;
            *pVecZ = *(int*)&stVectorSave.xZ;
            g_xMask = 0;
        }
    }
    g_ulOverRideRayTraceSpoMask = 0x40;
    *(int*)&p_stValue->uParam.stVectorValue.xX = *(int*)&g_stCollideResultPoint.xX;
    *(int*)&p_stValue->uParam.stVectorValue.xY = *(int*)&g_stCollideResultPoint.xY;
    *(int*)&p_stValue->uParam.stVectorValue.xZ = *(int*)&g_stCollideResultPoint.xZ;
    p_stValue->eType = (tdeVariableType_)21;
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Functio1.cxx lines 2240–2300 */
tdstNodeInterpret_* fn_p_stGetFirstCollisionInfo(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    tdstGetSetParam_ stParam;
    MTH3D_tdstVector_ stVectorSave;
    unsigned int ulMaterialId;
    unsigned int ulMode;
    unsigned int xTestedMask;
    unsigned char ucVarId;
    AI_tdstMind_* p_stMind;
    int* pVecY;
    int* pVecZ;
    int* pSaveY;
    int* pSaveZ;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    *(int*)&g_stCollideParameterPoint.xX = *(int*)&stParam.uParam.stVectorValue.xX;
    *(int*)&g_stCollideParameterPoint.xY = *(int*)&stParam.uParam.stVectorValue.xY;
    *(int*)&g_stCollideParameterPoint.xZ = *(int*)&stParam.uParam.stVectorValue.xZ;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    pVecY = (int*)&g_stCollideParameterVector.xY;
    pVecZ = (int*)&g_stCollideParameterVector.xZ;
    *(int*)&g_stCollideParameterVector.xX = *(int*)&stParam.uParam.stVectorValue.xX;
    *pVecY = *(int*)&stParam.uParam.stVectorValue.xY;
    *pVecZ = *(int*)&stParam.uParam.stVectorValue.xZ;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    *(int*)&stVectorSave.xX = *(int*)&g_stCollideParameterVector.xX;
    ulMode = stParam.uParam.lValue;
    pSaveY = (int*)&stVectorSave.xY;
    pSaveZ = (int*)&stVectorSave.xZ;
    *pSaveY = *pVecY;
    *pSaveZ = *pVecZ;
    g_ulTypeMode = 1;
    g_ulCollideTimeCounter = g_stEngineStructure.stEngineTimer.ulCurrentTimerCount;
    g_ulMode = ulMode;
    g_xMask = 0;
    fn_vComputeCollideResult(p_SuperObjPerso, ulMode);
    *(int*)&g_stCollideParameterVector.xX = *(int*)&stVectorSave.xX;
    *pVecY = *pSaveY;
    *pVecZ = *pSaveZ;
    g_xMask = 0;
    if (g_hColMatHit != NULL && g_hColMatHit != (GMT_tdstCollideMaterial_*)-1) {
        ulMaterialId = GMT_fn_hGetCollideMaterialIdentifier((int)g_hColMatHit) & 0xFFFF;
    } else {
        ulMaterialId = 0;
    }
    g_ulOverRideRayTraceSpoMask = 0x40;
    {
        HIE_tdstSuperObject_* p_stResultOwnerPerso;
        if (p_stTree->eType == 2) {
            p_stTree = fn_p_stOperatorGetPerso(p_SuperObjPerso, p_stTree + 1, &p_stResultOwnerPerso);
        } else {
            p_stResultOwnerPerso = p_SuperObjPerso;
        }
        ucVarId = *(unsigned char*)p_stTree;
        p_stTree = p_stTree + 1;
        p_stMind = p_stResultOwnerPerso->hLinkedObject.p_stCharacter->h_Brain->p_stMind;
        stParam.uParam.lValue = ulMaterialId;
        stParam.eType = (tdeVariableType_)26;
        fn_ucSetDsgVar(ucVarId, 0, p_stMind, &stParam);
    }
    {
        HIE_tdstSuperObject_* p_stResultOwnerPerso;
        if (p_stTree->eType == 2) {
            p_stTree = fn_p_stOperatorGetPerso(p_SuperObjPerso, p_stTree + 1, &p_stResultOwnerPerso);
        } else {
            p_stResultOwnerPerso = p_SuperObjPerso;
        }
        ucVarId = *(unsigned char*)p_stTree;
        p_stTree = p_stTree + 1;
        p_stMind = p_stResultOwnerPerso->hLinkedObject.p_stCharacter->h_Brain->p_stMind;
        *(int*)&stParam.uParam.stVectorValue.xX = *(int*)&g_stCollideResultPoint.xX;
        *(int*)&stParam.uParam.stVectorValue.xY = *(int*)&g_stCollideResultPoint.xY;
        *(int*)&stParam.uParam.stVectorValue.xZ = *(int*)&g_stCollideResultPoint.xZ;
        stParam.eType = (tdeVariableType_)21;
        fn_ucSetDsgVar(ucVarId, 0, p_stMind, &stParam);
    }
    {
        HIE_tdstSuperObject_* p_stResultOwnerPerso;
        if (p_stTree->eType == 2) {
            p_stTree = fn_p_stOperatorGetPerso(p_SuperObjPerso, p_stTree + 1, &p_stResultOwnerPerso);
        } else {
            p_stResultOwnerPerso = p_SuperObjPerso;
        }
        ucVarId = *(unsigned char*)p_stTree;
        p_stTree = p_stTree + 1;
        p_stMind = p_stResultOwnerPerso->hLinkedObject.p_stCharacter->h_Brain->p_stMind;
        *(int*)&stParam.uParam.stVectorValue.xX = *(int*)&g_stCollideResultVector.xX;
        *(int*)&stParam.uParam.stVectorValue.xY = *(int*)&g_stCollideResultVector.xY;
        *(int*)&stParam.uParam.stVectorValue.xZ = *(int*)&g_stCollideResultVector.xZ;
        stParam.eType = (tdeVariableType_)21;
        fn_ucSetDsgVar(ucVarId, 0, p_stMind, &stParam);
    }
    {
        HIE_tdstSuperObject_* p_stResultOwnerPerso;
        if (p_stTree->eType == 2) {
            p_stTree = fn_p_stOperatorGetPerso(p_SuperObjPerso, p_stTree + 1, &p_stResultOwnerPerso);
        } else {
            p_stResultOwnerPerso = p_SuperObjPerso;
        }
        ucVarId = *(unsigned char*)p_stTree;
        p_stTree = p_stTree + 1;
        p_stMind = p_stResultOwnerPerso->hLinkedObject.p_stCharacter->h_Brain->p_stMind;
        int lHitChar;
        if (g_hSuperObjectHit == NULL) {
            lHitChar = 0;
        } else {
            lHitChar = (g_hSuperObjectHit->ulTypeOfLinkedObject != 2) ? 0 : (int)g_hSuperObjectHit->hLinkedObject.p_stCharacter;
        }
        stParam.uParam.lValue = lHitChar;
        stParam.eType = (tdeVariableType_)11;
        fn_ucSetDsgVar(ucVarId, 0, p_stMind, &stParam);
    }
    p_stValue->uParam.lValue = (g_hSuperObjectHit != NULL);
    p_stValue->eType = (tdeVariableType_)6;
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Functio1.cxx lines 2310–2354 */
/* A 16-byte-aligned vector sorts ahead of the 12-byte vectors in MWCC's frame
 * layout: the copied vectors take the lower stack slots, as in retail. */
typedef MTH3D_tdstVector_ AI_tdstVectorA16_ __attribute__((aligned(16)));
tdstNodeInterpret_* fn_p_stComputeRebondVector(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
    MTH3D_tdstVector_ stInitVector = p_stValue->uParam.stVectorValue;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
    AI_tdstVectorA16_ stNormalVector = p_stValue->uParam.stVectorValue;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
    /* Initialised from the ternary, xCoefAbsorption merges into its temporary and
     * drops out of the debug local list, as in retail. */
    float xCoefAbsorption = (p_stValue->eType == 8) ? p_stValue->uParam.xValue : (float)p_stValue->uParam.lValue;

    float xReactionNorm = -2.0f * MTH3D_xScalarProduct(&stInitVector, &stNormalVector);
    MTH3D_tdstVector_ stReactionVector;
    MTH3D_M_vMulScalar(&stReactionVector, &stNormalVector, xReactionNorm);
    MTH3D_M_vAddVector(&stReactionVector, &stReactionVector, &stInitVector);
    MTH3D_M_vMulScalar(&stReactionVector, &stReactionVector, xCoefAbsorption);
    MTH3D_M_vCopyWords(&p_stValue->uParam.stVectorValue, &stReactionVector);
    p_stValue->eType = (tdeVariableType_)21;
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Functio1.cxx lines 2371–2541 */
/* fn_p_stVectorAndAngle helpers */
extern "C" tdstNodeInterpret_* fn_p_stSkipThisArgument(tdstNodeInterpret_*);
extern "C" float acosf(float);
#define VA_M_bIsNullWithEpsilon(A, EPS) (MTH_xAbs(A) < (EPS))
#define VectorNul(v) (VA_M_bIsNullWithEpsilon((&v)->xX, 1.0e-5f) && VA_M_bIsNullWithEpsilon((&v)->xY, 1.0e-5f) && VA_M_bIsNullWithEpsilon((&v)->xZ, 1.0e-5f))
#define VA_M_vNormalizeVector(VectDest, VectA) { register float xNorm = MTH_xSqrt(MTH_xSqr3((VectA)->xX, (VectA)->xY, (VectA)->xZ)); if (xNorm != 0.0f) { xNorm = 1.0f / xNorm; (VectDest)->xX = xNorm * (VectA)->xX; (VectDest)->xY = xNorm * (VectA)->xY; (VectDest)->xZ = xNorm * (VectA)->xZ; } }
/* Retail reuses the first component load of the null test in the normalize
 * and keeps the a*b - c*d sign tests as compiler-scheduled mula.s/msub.s;
 * both reproduce only at optimization level 4 for this function. */
#pragma push
#pragma optimization_level 4
tdstNodeInterpret_* fn_p_stVectorAndAngle(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    tdeFuncId_ eFuncId = (p_stTree - 1)->uDummy.uId.eFuncId;
    unsigned char ucPlan;
    unsigned char bASourceVectorIsNull = 0;
    float xSin, xCos, xAngle;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
    MTH3D_tdstVector_ stVectorU = p_stValue->uParam.stVectorValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
    MTH3D_tdstVector_ stVectorV = p_stValue->uParam.stVectorValue;

    if ( !VectorNul(stVectorU) )
    {
        VA_M_vNormalizeVector(&stVectorU, &stVectorU);
    }
    else
        bASourceVectorIsNull = 1;
    if ( !VectorNul(stVectorV) )
    {
        VA_M_vNormalizeVector(&stVectorV, &stVectorV);
    }
    else
        bASourceVectorIsNull = 1;

    switch (eFuncId) {
    case 263:
        if (bASourceVectorIsNull) {
            p_stTree = fn_p_stSkipThisArgument(p_stTree);
            xAngle = 0.0f;
        } else {
            p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
            ucPlan = *(unsigned char*)&p_stValue->uParam;
            xCos = MTH3D_xScalarProduct(&stVectorU, &stVectorV);
            if (xCos > 1.0f)
                xCos = 1.0f;
            else if (xCos < -1.0f)
                xCos = -1.0f;
            xAngle = acosf(xCos);
            switch (ucPlan) {
            case 0:
                if (stVectorU.xX * stVectorV.xY - stVectorU.xY * stVectorV.xX < 0.0f)
                    xAngle = -xAngle;
                break;
            case 1:
                if (stVectorU.xY * stVectorV.xZ - stVectorU.xZ * stVectorV.xY < 0.0f)
                    xAngle = -xAngle;
                break;
            case 2:
                if (stVectorU.xZ * stVectorV.xX - stVectorU.xX * stVectorV.xZ < 0.0f)
                    xAngle = -xAngle;
                break;
            }
            xAngle = 57.29578f * xAngle;
        }
        p_stValue->uParam.xValue = xAngle;
        p_stValue->eType = (tdeVariableType_)8;
        break;
    case 264:
        if (bASourceVectorIsNull) {
            xCos = 1.0f;
        } else {
            xCos = MTH3D_xScalarProduct(&stVectorU, &stVectorV);
            if (xCos > 1.0f)
                xCos = 1.0f;
            else if (xCos < -1.0f)
                xCos = -1.0f;
        }
        p_stValue->uParam.xValue = xCos;
        p_stValue->eType = (tdeVariableType_)8;
        break;
    case 265:
        if (bASourceVectorIsNull) {
            p_stTree = fn_p_stSkipThisArgument(p_stTree);
            xSin = 0.0f;
        } else {
            MTH3D_tdstVector_ stVectorW;
            p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
            stVectorW.xX = MTH_M_xMulSubMul(stVectorU.xY, stVectorV.xZ, stVectorU.xZ, stVectorV.xY);
            stVectorW.xY = MTH_M_xMulSubMul(stVectorU.xZ, stVectorV.xX, stVectorU.xX, stVectorV.xZ);
            stVectorW.xZ = MTH_M_xMulSubMul(stVectorU.xX, stVectorV.xY, stVectorU.xY, stVectorV.xX);
            xSin = MTH_xSqrt(MTH_xSqr3(stVectorW.xX, stVectorW.xY, stVectorW.xZ));
            switch (*(unsigned char*)&p_stValue->uParam) {
            case 0:
                if (stVectorW.xZ < 0.0f)
                    xSin = -xSin;
                break;
            case 1:
                if (stVectorW.xX < 0.0f)
                    xSin = -xSin;
                break;
            case 2:
                if (stVectorW.xY < 0.0f)
                    xSin = -xSin;
                break;
            }
            if (xSin > 1.0f)
                xSin = 1.0f;
            else if (xSin < -1.0f)
                xSin = -1.0f;
        }
        p_stValue->uParam.xValue = xSin;
        p_stValue->eType = (tdeVariableType_)8;
        break;
    }
    return p_stTree;
}
#pragma pop
#undef VectorNul

extern "C" float tanf(float);

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Functio1.cxx lines 2552–2740 */
tdstNodeInterpret_* fn_p_GetMechanicParameter(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    DNM_stDynamics* pstDynamic;
    tdstDynam_* h_Dynam;
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    tdeFuncId_ eFuncId;
    float xSlopeLimit;
    MTH3D_tdstVector_ stSpeedLimit;
    MTH3D_tdstVector_ stStreamSpeed;
    eFuncId = (p_stTree - 1)->uDummy.uId.eFuncId;
    fn_vGetUltraOperatorPerso(fn_ucGetFunctionUltraOperator(eFuncId), p_SuperObjPerso, &hNewSuperObjPerso);
    h_Dynam = (tdstDynam_*)hNewSuperObjPerso->hLinkedObject.p_stCharacter->h_Dynam;
    if (h_Dynam == NULL || fn_p_stDynamGetDynamics(h_Dynam) == NULL) {
        p_stValue->uParam.lValue = 0;
        p_stValue->eType = (tdeVariableType_)8;
        return p_stTree;
    }
    pstDynamic = fn_p_stDynamGetDynamics(h_Dynam);
    switch (eFuncId) {
    case 308:
        p_stValue->uParam.xValue = pstDynamic->m_tdstDynamicsBaseBlock.m_xGravity;
        p_stValue->eType = (tdeVariableType_)8;
        return p_stTree;
    case 309:
        p_stValue->uParam.xValue = pstDynamic->m_tdstDynamicsBaseBlock.m_xSlide;
        p_stValue->eType = (tdeVariableType_)8;
        return p_stTree;
    case 310:
        p_stValue->uParam.xValue = pstDynamic->m_tdstDynamicsBaseBlock.m_xRebound;
        p_stValue->eType = (tdeVariableType_)8;
        return p_stTree;
    case 311:
        xSlopeLimit = tanf(0.017453292f * pstDynamic->m_tdstDynamicsBaseBlock.m_xSlopeLimit);
        p_stValue->uParam.xValue = xSlopeLimit;
        p_stValue->eType = (tdeVariableType_)8;
        return p_stTree;
    case 312:
        p_stValue->uParam.xValue = pstDynamic->m_tdstDynamicsAdvancedBlock.m_xInertiaX;
        p_stValue->eType = (tdeVariableType_)8;
        return p_stTree;
    case 313:
        p_stValue->uParam.xValue = pstDynamic->m_tdstDynamicsAdvancedBlock.m_xInertiaY;
        p_stValue->eType = (tdeVariableType_)8;
        return p_stTree;
    case 314:
        p_stValue->uParam.xValue = pstDynamic->m_tdstDynamicsAdvancedBlock.m_xInertiaZ;
        p_stValue->eType = (tdeVariableType_)8;
        return p_stTree;
    case 315:
        p_stValue->uParam.xValue = pstDynamic->m_tdstDynamicsComplexBlock.m_xTiltIntensity;
        p_stValue->eType = (tdeVariableType_)8;
        return p_stTree;
    case 316:
        p_stValue->uParam.xValue = pstDynamic->m_tdstDynamicsComplexBlock.m_xTiltInertia;
        p_stValue->eType = (tdeVariableType_)8;
        return p_stTree;
    case 317:
        p_stValue->uParam.xValue = pstDynamic->m_tdstDynamicsComplexBlock.m_xTiltOrigin;
        p_stValue->eType = (tdeVariableType_)8;
        return p_stTree;
    case 318:
        {
            int* pVecY = (int*)&stSpeedLimit.xY;
            int* pVecZ = (int*)&stSpeedLimit.xZ;
            *(int*)&stSpeedLimit.xX = *(int*)&pstDynamic->m_tdstDynamicsAdvancedBlock.m_stMaxSpeed.xX;
            *pVecY = *(int*)&pstDynamic->m_tdstDynamicsAdvancedBlock.m_stMaxSpeed.xY;
            *pVecZ = *(int*)&pstDynamic->m_tdstDynamicsAdvancedBlock.m_stMaxSpeed.xZ;
            *(int*)&p_stValue->uParam.stVectorValue.xX = *(int*)&stSpeedLimit.xX;
            *(int*)&p_stValue->uParam.stVectorValue.xY = *pVecY;
            *(int*)&p_stValue->uParam.stVectorValue.xZ = *pVecZ;
        }
        p_stValue->eType = (tdeVariableType_)21;
        return p_stTree;
    case 319:
        p_stValue->uParam.xValue = pstDynamic->m_tdstDynamicsAdvancedBlock.m_xStreamPrority;
        p_stValue->eType = (tdeVariableType_)8;
        return p_stTree;
    case 320:
        {
            int* pVecY = (int*)&stStreamSpeed.xY;
            int* pVecZ = (int*)&stStreamSpeed.xZ;
            *(int*)&stStreamSpeed.xX = *(int*)&pstDynamic->m_tdstDynamicsAdvancedBlock.m_stStreamSpeed.xX;
            *pVecY = *(int*)&pstDynamic->m_tdstDynamicsAdvancedBlock.m_stStreamSpeed.xY;
            *pVecZ = *(int*)&pstDynamic->m_tdstDynamicsAdvancedBlock.m_stStreamSpeed.xZ;
            *(int*)&p_stValue->uParam.stVectorValue.xX = *(int*)&stStreamSpeed.xX;
            *(int*)&p_stValue->uParam.stVectorValue.xY = *pVecY;
            *(int*)&p_stValue->uParam.stVectorValue.xZ = *pVecZ;
        }
        p_stValue->eType = (tdeVariableType_)21;
        return p_stTree;
    case 321:
        p_stValue->uParam.xValue = pstDynamic->m_tdstDynamicsAdvancedBlock.m_xStreamFactor;
        p_stValue->eType = (tdeVariableType_)8;
        return p_stTree;
    case 322:
        p_stValue->uParam.xValue = pstDynamic->m_tdstDynamicsAdvancedBlock.m_xSlideFactorX;
        p_stValue->eType = (tdeVariableType_)8;
        return p_stTree;
    case 323:
        p_stValue->uParam.xValue = pstDynamic->m_tdstDynamicsAdvancedBlock.m_xSlideFactorY;
        p_stValue->eType = (tdeVariableType_)8;
        return p_stTree;
    case 324:
        p_stValue->uParam.xValue = pstDynamic->m_tdstDynamicsAdvancedBlock.m_xSlideFactorZ;
        p_stValue->eType = (tdeVariableType_)8;
        return p_stTree;
    case 326:
        *(int*)&p_stValue->uParam.stVectorValue.xX = *(int*)&pstDynamic->m_tdstDynamicsBaseBlock.m_stSpeedAnim.xX;
        *(int*)&p_stValue->uParam.stVectorValue.xY = *(int*)&pstDynamic->m_tdstDynamicsBaseBlock.m_stSpeedAnim.xY;
        *(int*)&p_stValue->uParam.stVectorValue.xZ = *(int*)&pstDynamic->m_tdstDynamicsBaseBlock.m_stSpeedAnim.xZ;
        p_stValue->eType = (tdeVariableType_)21;
        return p_stTree;
    default:
        fn_vOnAIErm_M_UpdateLastError(39, NULL);
        break;
    }
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Functio1.cxx lines 2744–2804 */
tdstNodeInterpret_* fn_p_GetCollidedSPO(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    DNM_stReport* p_stDynamReport;
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    HIE_tdstSuperObject_* p_CollidedSPO;
    tdeFuncId_ param0;
    p_CollidedSPO = NULL;
    fn_vGetUltraOperatorPerso(fn_ucGetFunctionUltraOperator(63), p_SuperObjPerso, &hNewSuperObjPerso);
    if (hNewSuperObjPerso->hLinkedObject.p_stCharacter->h_Dynam == NULL) {
        return p_stTree;
    }
    p_stDynamReport = fn_pstGetDNMReport(hNewSuperObjPerso);
    if (p_stDynamReport != NULL) {
        param0 = p_stTree[-1].uDummy.uId.eFuncId;
        switch (param0) {
        case 63:
            if ((p_stDynamReport->m_ulCurrSurfaceState & 1) == 1) {
                p_CollidedSPO = p_stDynamReport->m_stGround.mp_stSupObj;
            }
            break;
        case 64:
            if ((p_stDynamReport->m_ulCurrSurfaceState & 4) == 4) {
                p_CollidedSPO = p_stDynamReport->m_stWall.mp_stSupObj;
            }
            break;
        case 65:
            if ((p_stDynamReport->m_ulCurrSurfaceState & 16) == 16) {
                p_CollidedSPO = p_stDynamReport->m_stCeil.mp_stSupObj;
            }
            break;
        default:
            break;
        }
    }
    p_stValue->uParam.pValue = p_CollidedSPO;
    p_stValue->eType = (tdeVariableType_)30;
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Functio1.cxx lines 2812–2869 */
tdstNodeInterpret_* fn_p_GetHierarchyLink(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    tdstDynam_* h_Dynam;
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    HIE_tdstSuperObject_* hFather;
    tdeFuncId_ eFuncId;
    eFuncId = (p_stTree - 1)->uDummy.uId.eFuncId;
    fn_vGetUltraOperatorPerso(fn_ucGetFunctionUltraOperator(eFuncId), p_SuperObjPerso, &hNewSuperObjPerso);
    h_Dynam = (tdstDynam_*)hNewSuperObjPerso->hLinkedObject.p_stCharacter->h_Dynam;
    if (h_Dynam == NULL || fn_p_stDynamGetDynamics(h_Dynam) == NULL) {
        return p_stTree;
    }
    fn_p_stDynamGetDynamics(h_Dynam);
    switch (eFuncId) {
    case 327:
        hFather = hNewSuperObjPerso;
        do {
            hFather = hFather->hFatherDyn;
        } while (hFather != NULL && hFather->ulTypeOfLinkedObject != 2);
        p_stValue->uParam.pValue = (hFather == NULL) ? NULL : ((hFather->ulTypeOfLinkedObject != 2) ? NULL : (void*)hFather->hLinkedObject.p_stCharacter);
        p_stValue->eType = (tdeVariableType_)11;
        return p_stTree;
    default:
        fn_vOnAIErm_M_UpdateLastError(39, NULL);
        break;
    }
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Functio1.cxx lines 2888–2935 */
tdstNodeInterpret_* fn_p_GetPriviligedActivationZdx(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    tdstGetSetParam_ stParam;
    HIE_tdstSuperObject_* hPerso;
    int lZoneNumber;
    unsigned char ePrivilege;
    tdeFuncId_ eFuncId;
    tdstCollSet_* hCollSet;
    eFuncId = (p_stTree - 1)->uDummy.uId.eFuncId;
    fn_vGetUltraOperatorPerso(fn_ucGetFunctionUltraOperator(eFuncId), p_SuperObjPerso, &hPerso);
    hCollSet = hPerso->hLinkedObject.p_stCharacter->h_CollSet;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    lZoneNumber = stParam.uParam.lValue;
    switch (eFuncId) {
    case 328:
        ePrivilege = CS_fn_eGetPrivilegedActivationZone(0, hCollSet, (unsigned short)(lZoneNumber - 1));
        p_stValue->uParam.lValue = ePrivilege;
        p_stValue->eType = (tdeVariableType_)6;
        break;
    case 329:
        ePrivilege = CS_fn_eGetPrivilegedActivationZone(1, hCollSet, (unsigned short)(lZoneNumber - 1));
        p_stValue->uParam.lValue = ePrivilege;
        p_stValue->eType = (tdeVariableType_)6;
        break;
    case 330:
        ePrivilege = CS_fn_eGetPrivilegedActivationZone(2, hCollSet, (unsigned short)(lZoneNumber - 1));
        p_stValue->uParam.lValue = ePrivilege;
        p_stValue->eType = (tdeVariableType_)6;
        break;
    case 331:
        ePrivilege = CS_fn_eGetPrivilegedActivationZone(3, hCollSet, (unsigned short)(lZoneNumber - 1));
        p_stValue->uParam.lValue = ePrivilege;
        p_stValue->eType = (tdeVariableType_)6;
        break;
    default:
        fn_vOnAIErm_M_UpdateLastError(39, NULL);
        return p_stTree;
    }
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Functio1.cxx lines 2951–2995 */
tdstNodeInterpret_* fn_p_GetComputationFrequency(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    HIE_tdstSuperObject_* hPerso;
    unsigned char ucFrequency;
    tdeFuncId_ eFuncId;
    eFuncId = (p_stTree - 1)->uDummy.uId.eFuncId;
    fn_vGetUltraOperatorPerso(fn_ucGetFunctionUltraOperator(eFuncId), p_SuperObjPerso, &hPerso);
    switch (eFuncId) {
    case 333:
        ucFrequency = (hPerso->hLinkedObject.p_stCharacter->h_3dData != NULL) ? hPerso->hLinkedObject.p_stCharacter->h_3dData->ucBrainComputationFrequency : 1;
        *(unsigned char*)&p_stValue->uParam.lValue = ucFrequency;
        p_stValue->eType = (tdeVariableType_)3;
        break;
    case 332:
        ucFrequency = fn_ucCollSetGetCollComputeFrequency(hPerso->hLinkedObject.p_stCharacter->h_CollSet);
        *(unsigned char*)&p_stValue->uParam.lValue = ucFrequency;
        p_stValue->eType = (tdeVariableType_)3;
        break;
    case 334:
        ucFrequency = (hPerso->hLinkedObject.p_stCharacter->h_3dData != NULL) ? hPerso->hLinkedObject.p_stCharacter->h_3dData->ucLightComputationFrequency : 1;
        *(unsigned char*)&p_stValue->uParam.lValue = ucFrequency;
        p_stValue->eType = (tdeVariableType_)3;
        break;
    default:
        fn_vOnAIErm_M_UpdateLastError(39, NULL);
        return p_stTree;
    }
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Functio1.cxx lines 3000–3043 */
tdstNodeInterpret_* fn_p_GetCustomValuesFunc(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    HIE_tdstSuperObject_* hPerso;
    tdstGetSetParam_ stParam;
    short xIndex;
    tdeFuncId_ eFuncId;
    union { MTH3D_tdstVector_ stTmpVec; unsigned int vectorBits[3]; };
    eFuncId = (p_stTree - 1)->uDummy.uId.eFuncId;
    fn_vGetUltraOperatorPerso(fn_ucGetFunctionUltraOperator(eFuncId), p_SuperObjPerso, &hPerso);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    xIndex = (short)stParam.uParam.lValue;
    switch (eFuncId) {
    case 338:
        p_stValue->uParam.xValue = fn_xStandardGameGetCustomFloatSO(hPerso, xIndex);
        p_stValue->eType = (tdeVariableType_)8;
        break;
    case 339:
        p_stValue->uParam.lValue = fn_lStandardGameGetCustomLongSO(hPerso, xIndex);
        p_stValue->eType = (tdeVariableType_)6;
        break;
    case 340:
        fn_vStandardGameGetCustomVectorSO(hPerso, xIndex, &stTmpVec);
        ((unsigned int*)&p_stValue->uParam.stVectorValue)[0] = vectorBits[0];
        ((unsigned int*)&p_stValue->uParam.stVectorValue)[1] = vectorBits[1];
        ((unsigned int*)&p_stValue->uParam.stVectorValue)[2] = vectorBits[2];
        p_stValue->eType = (tdeVariableType_)21;
        break;
    default:
        fn_vOnAIErm_M_UpdateLastError(39, NULL);
        return p_stTree;
    }
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Functio1.cxx lines 3060–3177 */
inline void MTH3D_M_vCopyVector(MTH3D_tdstVector_* _d, MTH3D_tdstVector_* _s) { *_d = *_s; }
extern "C" void* memcpy(void*, const void*, unsigned int);
extern "C" void* memcpy(void*, const void*, unsigned int);
inline void* operator new(unsigned int, void* p) { return p; }
inline MTH3D_tdstVector_ fn_stGetVectorParam(tdstGetSetParam_* p) { return p->uParam.stVectorValue; }
inline void fn_vCopyVec(MTH3D_tdstVector_* d, MTH3D_tdstVector_ s) { *d = s; }
/* MTH_M_xNeg: negating the parameter in place keeps retail's FPR colouring. */
inline float AI_xNeg(float _xA)
{
    _xA = -_xA;
    return _xA;
}
tdstNodeInterpret_* fn_p_ComputeJumpImpulsion(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    tdstDynam_* h_Dynam;
    DNM_stDynamics* p_stDynamic;
    float xt;
    float xb;
    float xZmax;
    float xG;
    float xa;
    float xDelta;
    MTH3D_tdstVector_ stImpulsion;
    MTH3D_tdstVector_ stNullVector;
    HIE_tdstSuperObject_* hPerso;
    tdstGetSetParam_ stParam;
    fn_vGetUltraOperatorPerso(fn_ucGetFunctionUltraOperator((p_stTree - 1)->uDummy.uId.eFuncId), p_SuperObjPerso, &hPerso);
    MTH3D_M_vSetVectorElements(&stNullVector, 0.0f, 0.0f, 0.0f);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    AI_tdstVectorA16_ stStartPosition = stParam.uParam.stVectorValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    AI_tdstVectorA16_ stEndPosition = stParam.uParam.stVectorValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    if (stParam.eType == 8)
        xt = stParam.uParam.xValue;
    else
        xt = (float)stParam.uParam.lValue;
    if (xt <= 0.0f) {
        MTH3D_M_vCopyWords(&p_stValue->uParam.stVectorValue, &stNullVector);
        p_stValue->eType = (tdeVariableType_)21;
        return p_stTree;
    }
    xZmax = xt + stEndPosition.xZ;
    if (xZmax < stStartPosition.xZ)
        xZmax = xt + stStartPosition.xZ;
    MTH3D_M_vSetVectorElements(&stImpulsion, 0.0f, 0.0f, 0.0f);
    MTH3D_M_vSetVectorElements(&stNullVector, 0.0f, 0.0f, 0.0f);
    MTH3D_M_vCopyWords(&p_stValue->uParam.stVectorValue, &stImpulsion);
    p_stValue->eType = (tdeVariableType_)21;
    h_Dynam = hPerso->hLinkedObject.p_stCharacter->h_Dynam;
    if (h_Dynam == NULL) {
        MTH3D_M_vCopyWords(&p_stValue->uParam.stVectorValue, &stNullVector);
        p_stValue->eType = (tdeVariableType_)21;
        return p_stTree;
    }
    p_stDynamic = fn_p_stDynamGetDynamics(h_Dynam);
    if (p_stDynamic == NULL) {
        MTH3D_M_vCopyWords(&p_stValue->uParam.stVectorValue, &stNullVector);
        p_stValue->eType = (tdeVariableType_)21;
        return p_stTree;
    }
    xG = p_stDynamic->m_tdstDynamicsBaseBlock.m_xGravity;
    if (xG == 0.0f) {
        MTH3D_M_vCopyWords(&p_stValue->uParam.stVectorValue, &stNullVector);
        p_stValue->eType = (tdeVariableType_)21;
        return p_stTree;
    }
    stImpulsion.xZ = MTH_xSqrt(xG * (2.0f * (xZmax - stStartPosition.xZ)));
    xa = -0.5f * xG;
    xb = stImpulsion.xZ;
    xDelta = xb * xb - 4.0f * (xa * (stStartPosition.xZ - stEndPosition.xZ));
    if (xDelta < 0.0f) {
        MTH3D_M_vCopyWords(&p_stValue->uParam.stVectorValue, &stNullVector);
        p_stValue->eType = (tdeVariableType_)21;
        return p_stTree;
    }
    xt = (AI_xNeg(xb) - MTH_xSqrt(xDelta)) / (2.0f * xa);
    stImpulsion.xX = (stEndPosition.xX - stStartPosition.xX) / xt;
    stImpulsion.xY = (stEndPosition.xY - stStartPosition.xY) / xt;
    if (g_iNewImpulseTribe) {
        xZmax += 0.08f * stImpulsion.xZ;
        stImpulsion.xZ = MTH_xSqrt(xG * (2.0f * (xZmax - stStartPosition.xZ)));
    }
    MTH3D_M_vCopyWords(&p_stValue->uParam.stVectorValue, &stImpulsion);
    p_stValue->eType = (tdeVariableType_)21;
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Functio1.cxx lines 3181–3282 */
tdstNodeInterpret_* fn_p_GetBooleanInArray(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    AI_tdstMind_* p_stMind;
    unsigned char ucArrayId;
    tdeFuncId_ eFuncId;
    unsigned int ulIndexLong;
    unsigned int ulValue;
    unsigned int ulIndexBit;
    unsigned int ulLastIndex;
    unsigned int ulIndexLastLong;
    unsigned int ulIndexLastBit;
    unsigned int ulNumberOfBits;
    unsigned int ulIndexFirstBit;
    unsigned int ulIndexFirstLong;
    unsigned int ulFirstIndex;
    HIE_tdstSuperObject_* p_stResultOwnerPerso;
    eFuncId = (p_stTree - 1)->uDummy.uId.eFuncId;
    if (p_stTree->eType == 2) {
        p_stTree = fn_p_stOperatorGetPerso(p_SuperObjPerso, p_stTree + 1, &p_stResultOwnerPerso);
    } else {
        p_stResultOwnerPerso = p_SuperObjPerso;
    }
    p_stMind = p_stResultOwnerPerso->hLinkedObject.p_stCharacter->h_Brain->p_stMind;
    ucArrayId = (unsigned char)p_stTree->uDummy.uId.eFuncId;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree + 1, p_stValue);
    ulValue = p_stValue->uParam.lValue - 1;
    ulIndexLong = ulValue >> 5;
    ulIndexBit = ulValue & 0x1F;
    p_stValue->uParam.lValue = 0;
    p_stValue->eType = (tdeVariableType_)6;
    switch (eFuncId) {
    case 0x14F:
        if (fn_ucGetDsgVar(ucArrayId, (unsigned char)ulIndexLong, p_stMind, p_stValue) == 1) {
            p_stValue->uParam.lValue = (p_stValue->uParam.lValue & (1u << ulIndexBit)) ? 1 : 0;

            p_stValue->eType = (tdeVariableType_)6;
        }
        break;
    case 0x150:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        ulNumberOfBits = 0;
        ulFirstIndex = ulIndexLong;
        ulValue = p_stValue->uParam.lValue - 1;
        ulLastIndex = ulValue >> 5;
        ulIndexLastBit = ulValue & 0x1F;
        for (ulIndexFirstLong = ulFirstIndex; ulIndexFirstLong <= ulLastIndex; ulIndexFirstLong++) {
            if (fn_ucGetDsgVar(ucArrayId, (unsigned char)ulIndexFirstLong, p_stMind, p_stValue) != 1) { continue; }
            unsigned int ulValue = p_stValue->uParam.lValue;
            ulIndexFirstBit = (ulIndexFirstLong == ulFirstIndex) ? ulIndexBit : 0;
            ulIndexLastLong = (ulIndexFirstLong == ulLastIndex) ? ulIndexLastBit : 0x1F;
            for (; ulIndexFirstBit <= ulIndexLastLong; ulIndexFirstBit++) {
                if (ulValue & (1 << ulIndexFirstBit)) { ulNumberOfBits++; }
            }
        }
        p_stValue->uParam.lValue = ulNumberOfBits;
        p_stValue->eType = (tdeVariableType_)6;
        break;
    default:
        fn_vOnAIErm_M_UpdateLastError(39, NULL);
        return p_stTree;
    }
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Functio1.cxx lines 3289–3303 */
tdstNodeInterpret_* fn_p_stGetButtonName(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    tdstGetSetParam_ stParam;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    p_stValue->uParam.pValue = IPT_fn_szGetStringOf((IPT_tdstEntryElement_*)stParam.uParam.pValue); p_stValue->eType = (tdeVariableType_)9;
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Functio1.cxx lines 3315–3317 */
tdstNodeInterpret_* fn_p_stGetDriversAvailable(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    p_stValue->uParam.lValue = 0; p_stValue->eType = (tdeVariableType_)6;
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Functio1.cxx lines 3326–3328 */
tdstNodeInterpret_* fn_p_stGetCurrentLanguageId(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    p_stValue->uParam.lValue = g_stEngineStructure.ucCurrentLanguage; p_stValue->eType = (tdeVariableType_)6;
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Functio1.cxx lines 3336–3338 */
tdstNodeInterpret_* fn_p_stGetNbLanguages(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    p_stValue->uParam.lValue = g_stEngineStructure.ucNbLanguages; p_stValue->eType = (tdeVariableType_)6;
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Functio1.cxx lines 3346–3352 */
tdstNodeInterpret_* fn_p_stGetLanguageText(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    tdstGetSetParam_ stParam;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    p_stValue->uParam.pValue = g_stEngineStructure.p_stLanguageTable[stParam.uParam.lValue].szLanguageText; p_stValue->eType = (tdeVariableType_)9;
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Functio1.cxx lines 3362–3373 */
tdstNodeInterpret_* fn_p_stTextToInt(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    char* pszString;
    tdstGetSetParam_ stParam;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    pszString = fn_szGetStringFromTextOrStringParam(&stParam);
    p_stValue->uParam.lValue = atoi(pszString); p_stValue->eType = (tdeVariableType_)6;
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Functio1.cxx lines 3402–3411 */
tdstNodeInterpret_* fn_p_stGetNbAvailableResolution(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    printf(" jt : fn_p_stGetNbAvailableResolution pas impl�ment�e dasn functio1.cxx");
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Functio1.cxx lines 3421–3430 */
tdstNodeInterpret_* fn_p_stGetCurrentResolution(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    printf(" jt : fn_p_stGetCurrentResolution non impl�ment�e dans functi1.cxx");
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Functio1.cxx lines 3451–3451 */
tdstNodeInterpret_* fn_p_stSaveCurrentResolution(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    (void)p_SuperObjPerso;
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Functio1.cxx lines 3465–3465 */
tdstNodeInterpret_* fn_p_stIsDisplayModeAvailable(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    return fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Functio1.cxx lines 3481–3507 */
tdstNodeInterpret_* fn_p_stGetNameResolution(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    static char szName[60];
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
    printf("jt : fn_p_stGetNameResolution non impl\xe9ment\xe9" "e dans functio1.cxx");
    p_stValue->uParam.pValue = szName;
    p_stValue->eType = (tdeVariableType_)9;
    p_stValue->uParam.pValue = szName;
    p_stValue->eType = (tdeVariableType_)9;
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Functio1.cxx lines 3517–3525 */
tdstNodeInterpret_* fn_p_stGetBrightness(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    printf("jt :  fn_p_stGetBrightness non implementee dans functio1.cxx");
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Functio1.cxx lines 3562–3565 */
tdstNodeInterpret_* fn_p_stGetVideoOptions(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    p_stValue->uParam.lValue = 1;
    p_stValue->eType = (tdeVariableType_)6;
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Functio1.cxx lines 3577–3616 */
tdstNodeInterpret_* fn_p_stGetMSSoundValues(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    HIE_tdstSuperObject_* hPerso;
    tdeFuncId_ eFuncId;
    tdstMSSound_* hMSSound;
    unsigned int ulValue;
    int xSndValue;
    ulValue = 0;
    eFuncId = (p_stTree - 1)->uDummy.uId.eFuncId;
    fn_vGetUltraOperatorPerso(fn_ucGetFunctionUltraOperator(eFuncId), p_SuperObjPerso, &hPerso);
    hMSSound = hPerso->hLinkedObject.p_stCharacter->h_MSSound;
    if (hMSSound != NULL) {
        switch (eFuncId) {
        case 354:
            xSndValue = fn_xMSSoundGetSaturationDistance(hMSSound);
            ulValue = xSndValue >> 16;
            break;
        case 355:
            xSndValue = fn_xMSSoundGetBackGroundDistance(hMSSound);
            ulValue = xSndValue >> 16;
            break;
        default:
            fn_vOnAIErm_M_UpdateLastError(39, NULL);
            break;
        }
    }
    p_stValue->uParam.lValue = ulValue;
    p_stValue->eType = (tdeVariableType_)6;
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Functio1.cxx lines 3628–3663 */
tdstNodeInterpret_* fn_p_stGetStdGameLimit(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    HIE_tdstSuperObject_* hPerso;
    tdeFuncId_ eFuncId;
    tdstStandardGame_* hStdGame;
    unsigned int ulValue;
    ulValue = 0;
    eFuncId = (p_stTree - 1)->uDummy.uId.eFuncId;
    fn_vGetUltraOperatorPerso(fn_ucGetFunctionUltraOperator(eFuncId), p_SuperObjPerso, &hPerso);
    hStdGame = hPerso->hLinkedObject.p_stCharacter->h_StandardGame;
    if (hStdGame != NULL) {
        switch (eFuncId) {
        case 356:
            ulValue = hStdGame->ucTooFarLimit;
            break;
        case 357:
            ulValue = hStdGame->ucTransparencyZoneMin;
            break;
        case 358:
            ulValue = hStdGame->ucTransparencyZoneMax;
            break;
        default:
            fn_vOnAIErm_M_UpdateLastError(39, NULL);
            break;
        }
    }
    p_stValue->uParam.lValue = ulValue;
    p_stValue->eType = (tdeVariableType_)6;
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Functio1.cxx lines 3672–3701 */
tdstNodeInterpret_* fn_p_stGetCurrentFrame(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    HIE_tdstSuperObject_* hPerso;
    tdeFuncId_ eFuncId;
    tdst3dData_* h3dData;
    unsigned int ulValue;
    ulValue = 0;
    eFuncId = (p_stTree - 1)->uDummy.uId.eFuncId;
    fn_vGetUltraOperatorPerso(fn_ucGetFunctionUltraOperator(eFuncId), p_SuperObjPerso, &hPerso);
    h3dData = hPerso->hLinkedObject.p_stCharacter->h_3dData;
    if (h3dData != NULL) {
        switch (eFuncId) {
        case 359:
            ulValue = (unsigned short)MTH_M_xRealToLong(h3dData->xCurrentFrame);
            break;
        default:
            fn_vOnAIErm_M_UpdateLastError(39, NULL);
            break;
        }
    }
    p_stValue->uParam.lValue = ulValue; p_stValue->eType = (tdeVariableType_)6;
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Functio1.cxx lines 3837–3894 */
tdstNodeInterpret_* fn_p_stComputeXor(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    tdstGetSetParam_ stParam1;
    tdstGetSetParam_ stParam2;
    tdeFuncId_ eFuncId;
    unsigned int ulValue;
    unsigned int ulParam1;
    unsigned int ulParam2;
    eFuncId = (p_stTree - 1)->uDummy.uId.eFuncId;
    ulValue = 0;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam1);
    ulParam1 = stParam1.uParam.ulValue;
    if (eFuncId == 0x172) {
        ulValue = *(unsigned int*)ulParam1;
    } else {
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam2);
        ulParam2 = stParam2.uParam.ulValue;
        switch (eFuncId) {
        case 0x16A: ulValue = ulParam1 ^ ulParam2; break;
        case 0x16B: ulValue = ulParam1 & ulParam2; break;
        case 0x16C: ulValue = ulParam1 | ulParam2; break;
        case 0x16E: ulValue = ulParam1 / ulParam2; break;
        case 0x16F: ulValue = ulParam1 * ulParam2; break;
        case 0x170: ulValue = ulParam1 + ulParam2; break;
        case 0x171: ulValue = ulParam1 - ulParam2; break;
        }
    }
    p_stValue->uParam.ulValue = ulValue;
    p_stValue->eType = (tdeVariableType_)7;
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Functio1.cxx lines 3897–3912 */
tdstNodeInterpret_* fn_p_stComputeNot(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    tdstGetSetParam_ stParam1;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam1);
    p_stValue->uParam.lValue = ~stParam1.uParam.lValue;
    p_stValue->eType = (tdeVariableType_)7;
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Functio1.cxx lines 3943–3943 */
tdstNodeInterpret_* fn_p_stGetXBoxRegion(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Functio1.cxx lines 3961–4404 */
extern "C" char* strcpy(char*, const char*);
extern "C" char* Strcat(char*, const char*);
extern "C" char* fn_szGetGameDataPath(void);
extern "C" __sFILE* fopen(const char*, const char*);
extern "C" unsigned int fread(void*, unsigned int, unsigned int, __sFILE*);
extern "C" int fseek(__sFILE*, long, int);
extern "C" int fclose(__sFILE*);
extern "C" void* HMU_fn_p_vMalloc(unsigned int u32Size, unsigned char bTempMalloc);
extern "C" char* FON_fn_szGetTextPointerForHandle(int hString);
extern "C" char g_CreditsPath[256];
extern "C" int g_CreditsVariables[];
extern "C" unsigned int g_MaxLinePerChapter;
extern "C" char** g_ppCreditsCurrentChapter;
tdstNodeInterpret_* fn_p_stCreditsManagementFunctions(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    int begin;
    char* hText;
    unsigned int i;
    unsigned int NbNames;
    unsigned int ligne;
    unsigned int lLanguage;
    unsigned int lPage;
    int r;
    unsigned int pages;
    unsigned int caract;
    unsigned int lChapter;
    unsigned int header;
    tdeFuncId_ eFuncId;

    eFuncId = (p_stTree - 1)->uDummy.uId.eFuncId;
    switch (eFuncId)
    {
    case 0x174:
    {
        char buffer[101];
        __sFILE* pCreditsFile;
        header = 1;
        strcpy(g_CreditsPath, fn_szGetGameDataPath());
        Strcat(g_CreditsPath, "\\Credits.txt");
        pCreditsFile = fopen(g_CreditsPath, "r");
        g_CreditsVariables[0] = 0;
        NbNames = fread(buffer, 1, 100, pCreditsFile);
        while (NbNames > 10)
        {
            for (i = 0; i < NbNames - 10; i++)
            {
                if (buffer[i] == '\\' && atoi(buffer + (i + 1)) == header)
                {
                    g_CreditsVariables[header] = atoi((char*)((unsigned int)buffer + (unsigned int)(i + 3)));
                    header++;
                }
                if (buffer[i] == '\\' && buffer[i + 1] == 'c')
                    g_CreditsVariables[0]++;
            }
            fseek(pCreditsFile, -10, 1);
            NbNames = fread(buffer, 1, 100, pCreditsFile);
        }
        fclose(pCreditsFile);
        g_MaxLinePerChapter = g_CreditsVariables[4] + g_CreditsVariables[1] * (g_CreditsVariables[4] + 1 + g_CreditsVariables[2]);
        g_ppCreditsCurrentChapter = (char**)HMU_fn_p_vMalloc(g_MaxLinePerChapter * sizeof(char*), 1);
        for (i = 0; i < g_MaxLinePerChapter; i++)
            g_ppCreditsCurrentChapter[i] = (char*)HMU_fn_p_vMalloc(g_CreditsVariables[3] + 1, 1);
        p_stValue->uParam.lValue = g_CreditsVariables[0];
        p_stValue->eType = (tdeVariableType_)7;
        break;
    }
    case 0x175:
    {
        tdstGetSetParam_ stParam;
        char buffer[101];
        __sFILE* pCreditsFile;
        int end;
        long offset;
        unsigned int lIndex;
        int k;
        begin = 0;
        end = 0;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        if (stParam.eType == 8) { lChapter = MTH_M_xRealToLong(stParam.uParam.xValue); } else { lChapter = stParam.uParam.lValue; }
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        if (stParam.eType == 8) { lIndex = MTH_M_xRealToLong(stParam.uParam.xValue); } else { lIndex = stParam.uParam.lValue; }
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        hText = FON_fn_szGetTextPointerForHandle(stParam.uParam.lValue);
        for (k = 0; k < (int)g_MaxLinePerChapter; k++)
            for (caract = 0; caract <= g_CreditsVariables[3]; caract++)
                g_ppCreditsCurrentChapter[k][caract] = 0;
        ligne = 0;
        caract = 0;
        pCreditsFile = fopen(g_CreditsPath, "r");
        r = fread(buffer, 1, 100, pCreditsFile);
        offset = r;
        while (r != 0 && end == 0)
        {
            for (i = 0; (int)i < r - 1 || (r < 100 && (int)i < r); i++)
            {
                if (begin == 2)
                {
                    if (r > 1 && buffer[i] == '\\' && buffer[i + 1] == 'c')
                    {
                        end = 1;
                        break;
                    }
                    if (buffer[i] == '\n')
                    {
                        if (caract != 0 || ligne == 0)
                        {
                            ligne++;
                            caract = 0;
                        }
                    }
                    else if (ligne != 0 && ligne <= g_MaxLinePerChapter && caract < g_CreditsVariables[3])
                    {
                        g_ppCreditsCurrentChapter[ligne - 1][caract] = buffer[i];
                        caract++;
                    }
                }
                else if (buffer[i] == '\\' && buffer[i + 1] == 'c')
                {
                    if (begin == 0)
                    {
                        offset += (int)(i - r - 2);
                        fseek(pCreditsFile, offset, 0);
                        begin = 1;
                        break;
                    }
                    if (atoi(((char*)(unsigned int)buffer + (i + 2))) == lChapter)
                        begin = 2;
                    else
                        begin = 0;
                }
            }
            if (r == 100 || begin == 1)
            {
                fseek(pCreditsFile, -1, 1);
                offset--;
                r = fread(buffer, 1, 100, pCreditsFile);
                offset += r;
            }
            else
                break;
        }
        fclose(pCreditsFile);
        pages = 0;
        for (ligne = 0; ligne < g_MaxLinePerChapter; ligne++)
        {
            if (g_ppCreditsCurrentChapter[ligne][0] == '\\' && g_ppCreditsCurrentChapter[ligne][1] == 'p' && atoi(g_ppCreditsCurrentChapter[ligne] + 2) == pages + 1)
                pages++;
            if (g_ppCreditsCurrentChapter[ligne][0] == '\\' && g_ppCreditsCurrentChapter[ligne][1] == 't' && atoi(g_ppCreditsCurrentChapter[ligne] + 2) == lIndex)
            {
                for (k = 2; k < g_CreditsVariables[3]; k++)
                    if (g_ppCreditsCurrentChapter[ligne][k] == ':')
                        memcpy(hText, &g_ppCreditsCurrentChapter[ligne][k + 1], g_CreditsVariables[3]);
            }
        }
        p_stValue->uParam.lValue = pages;
        p_stValue->eType = (tdeVariableType_)7;
        break;
    }
    case 0x176:
    {
        tdstGetSetParam_ stParam;
        unsigned int ulLine;
        unsigned int ulCount;
        unsigned int ulChar;
        char* hPageText;
        begin = 0;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        if (stParam.eType == 8) { lPage = MTH_M_xRealToLong(stParam.uParam.xValue); } else { lPage = stParam.uParam.lValue; }
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        if (stParam.eType == 8) { lLanguage = MTH_M_xRealToLong(stParam.uParam.xValue); } else { lLanguage = stParam.uParam.lValue; }
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        if (stParam.eType == 8) { NbNames = MTH_M_xRealToLong(stParam.uParam.xValue); } else { NbNames = stParam.uParam.lValue; }
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        hPageText = FON_fn_szGetTextPointerForHandle(stParam.uParam.lValue);
        ulCount = 0;
        for (ulLine = 0; ulLine < g_MaxLinePerChapter; ulLine++)
        {
            if (begin)
            {
                if (g_ppCreditsCurrentChapter[ulLine][0] == '\\')
                {
                    if (g_ppCreditsCurrentChapter[ulLine][1] == 'p')
                        break;
                    if (NbNames == 0 && g_ppCreditsCurrentChapter[ulLine][1] == 's' && atoi(g_ppCreditsCurrentChapter[ulLine] + 2) == lLanguage)
                    {
                        for (ulChar = 2; ulChar < g_CreditsVariables[3]; ulChar++)
                            if (g_ppCreditsCurrentChapter[ulLine][ulChar] == ':')
                                memcpy(hPageText, &g_ppCreditsCurrentChapter[ulLine][ulChar + 1], g_CreditsVariables[3]);
                    }
                }
                else
                {
                    ulCount++;
                    if (ulCount == NbNames)
                        memcpy(hPageText, g_ppCreditsCurrentChapter[ulLine], g_CreditsVariables[3]);
                }
            }
            else if (g_ppCreditsCurrentChapter[ulLine][0] == '\\' && g_ppCreditsCurrentChapter[ulLine][1] == 'p' && atoi(g_ppCreditsCurrentChapter[ulLine] + 2) == lPage)
                begin = 1;
        }
        p_stValue->uParam.lValue = ulCount;
        p_stValue->eType = (tdeVariableType_)7;
        break;
    }
    }
    return p_stTree;
}
