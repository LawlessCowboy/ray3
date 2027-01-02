/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Procedu1.cxx */

#include <stddef.h>
#include "r3/Flags.h"
#include "r3/MTH3DVec.h"
#include "r3/AIIds.h"

typedef struct AI_tdstBatchOrder_ AI_tdstBatchOrder_;
typedef struct AI_tdstMind_ AI_tdstMind_;
typedef struct COL_tdstCollideObject_ COL_tdstCollideObject_;
typedef struct DNM_stDynamics DNM_stDynamics;
typedef struct DNM_stReport DNM_stReport;
typedef struct HIE_tdstSuperObject_ HIE_tdstSuperObject_;
typedef struct IPT_tdstEntryElement_ IPT_tdstEntryElement_;
typedef struct MAT_tdstTransformation_ MAT_tdstTransformation_;
typedef struct MTH3D_tdstVector_ MTH3D_tdstVector_;
typedef struct tdstCineinfo_ tdstCineinfo_;
typedef struct tdstCollSet_ tdstCollSet_;
typedef struct tdstDynam_ tdstDynam_;
typedef struct tdstEngineObject_ tdstEngineObject_;
typedef struct tdstList_ tdstList_;
typedef struct tdstMSLight_ tdstMSLight_;
typedef struct tdstNodeInterpret_ tdstNodeInterpret_;
typedef struct tdstStandardGame_ tdstStandardGame_;

/* These shared value types are referenced by locals in this TU.  The
 * extractor previously emitted only forward declarations when their debug
 * records were owned by another source file. */
struct MTH3D_tdstVector_ { float xX; float xY; float xZ; };
/* Retail layout: the transformation is a 96-byte, 16-byte aligned blob (the
 * 4-byte transformation type plus padding, a 4x4 matrix and a scale vector).
 * The game copies whole transformations with lq/sq quadword pairs, so the
 * copy has to be one blob: a single nested struct of 16-byte aligned
 * vectors is copied as six lq/sq pairs, while a multi-member struct is
 * copied member by member and a float[24] member with a byte loop. */
struct MTH4D_tdstVector_ { float xX; float xY; float xZ; float xW; } __attribute__((aligned(16)));
struct MTH4D_tdstMatrix_ { MTH4D_tdstVector_ stCol_0; MTH4D_tdstVector_ stCol_1; MTH4D_tdstVector_ stCol_2; MTH4D_tdstVector_ stCol_3; } __attribute__((aligned(16)));
typedef struct { MTH4D_tdstVector_ stCol_0; MTH4D_tdstVector_ stCol_1; MTH4D_tdstVector_ stCol_2; MTH4D_tdstVector_ stCol_3; MTH4D_tdstVector_ stCol_4; MTH4D_tdstVector_ stCol_5; } MAT_stTransformationData_;
struct MAT_tdstTransformation_ { MAT_stTransformationData_ stData; } __attribute__((aligned(16)));
typedef union tduGetSetParam_ {
    int lValue;
    float xValue;
    MTH3D_tdstVector_ stVectorValue;
    void* pValue;
    unsigned char ucValue;
    unsigned short usValue;
    signed char scValue;
} tduGetSetParam_;
/* Start of the collision object; names and offsets as in r3/COL.h. */
struct COL_tdstCollideObject_ {
    short xNbPoints; /* +0x0 */
    short xNbElements; /* +0x2 */
    short xNbParallelBoxes; /* +0x4 */
    MTH3D_tdstVector_* d_stListOfPoints; /* +0x8 */
    short* d_xListOfElementsTypes; /* +0xc */
};
struct tdstGetSetParam_ { tduGetSetParam_ uParam; tdeVariableType_ eType; };

union tduIdInterpret_ { tdeProcedureId_ eProcedureId; };
union tduGetSetParamForNode_ { int lValue; unsigned int ulValue; float xValue; void* pValue; unsigned char ucValue; };
union tduNodeDummy_ { tduIdInterpret_ uId; tduGetSetParamForNode_ uParam; };
struct tdstNodeInterpret_ {
    tduNodeDummy_ uDummy;
    unsigned short uwNodeToSkip;
    unsigned char ucDepth;
    unsigned char eType;
};

/* Recovered HIE layout shared with ProcRay2.cxx. */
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

extern "C" void IPT_fn_vSetUniqueValueForHandle(IPT_tdstEntryElement_* _hElement, unsigned int _ulValue);
extern "C" void IPT_fn_vSetKeyAndPadButtonForPadNumber(unsigned char _ucPadNumber, unsigned char _ucButtonNumber, IPT_tdstEntryElement_* _hPadButton, void* _pKey);
extern "C" void IPT_fn_vSetKeyboardAxesForPadNumber(unsigned char _ucPadNumber, IPT_tdstEntryElement_* _hLeft, IPT_tdstEntryElement_* _hRight, IPT_tdstEntryElement_* _hUp, IPT_tdstEntryElement_* _hDown, IPT_tdstEntryElement_* _hShift);
extern "C" void IPT_fn_vSetGlobalVectorForPadNumber(unsigned char ucPadNumber, MTH3D_tdstVector_* p_stGlobalVector);
extern "C" void IPT_fn_vSetHAxisForPadNumber(unsigned char ucPadNumber, short wHorizontalAxis);
extern "C" void IPT_fn_vSetVAxisForPadNumber(unsigned char ucPadNumber, short wVerticalAxis);
extern "C" void IPT_fn_vSetAnalogForceForPadNumber(unsigned char ucPadNumber, float xAnalogForce);
extern "C" void IPT_fn_vSetTrueAnalogForceForPadNumber(unsigned char ucPadNumber, float xTrueAnalogForce);
extern "C" void IPT_fn_vSetRotationAngleForPadNumber(unsigned char ucPadNumber, float xRotationAngle);
extern "C" void IPT_fn_vSetSectorForPadNumber(unsigned char ucPadNumber, int lSector);
extern "C" void IPT_fn_vGetJoystickAxesForPadNumber(unsigned char, IPT_tdstEntryElement_**, IPT_tdstEntryElement_**);
extern "C" void IPT_fn_vGetMinMaxAxeXForPadNumber(unsigned char, signed char*, signed char*);
extern "C" void IPT_fn_vGetMinMaxAxeYForPadNumber(unsigned char, signed char*, signed char*);
extern "C" float IPT_fn_xGetAnalogicValue(IPT_tdstEntryElement_*);
extern "C" void IPT_fn_vSetMinMaxAxeXForPadNumber(unsigned char, signed char, signed char);
extern "C" void IPT_fn_vSetMinMaxAxeYForPadNumber(unsigned char, signed char, signed char);
extern "C" void IPT_fn_vSetCenterForPadNumber(unsigned char, signed char, signed char);
extern "C" void fn_vStandardGameSetCustomFloatSO(HIE_tdstSuperObject_*, long, float);
extern "C" void fn_vStandardGameSetCustomLongSO(HIE_tdstSuperObject_*, long, int);
extern "C" void fn_vStandardGameSetCustomVectorSO(HIE_tdstSuperObject_*, long, MTH3D_tdstVector_*);
extern "C" unsigned char fn_ucGetDsgVar(unsigned char, unsigned char, AI_tdstMind_*, tdstGetSetParam_*);
extern "C" unsigned char fn_ucSetDsgVar(unsigned char, unsigned char, AI_tdstMind_*, tdstGetSetParam_*);
extern "C" tdstNodeInterpret_* fn_p_stEvalTree(HIE_tdstSuperObject_* p_SuperObjPerso,
                                                 tdstNodeInterpret_* p_stTree,
                                                 tdstGetSetParam_* p_stValue);
extern "C" void GLI_fn_vSetBrightness(int);
extern "C" unsigned char fn_ucGetProcedureUltraOperator(tdeProcedureId_);
extern "C" void fn_vGetUltraOperatorPerso(unsigned char, HIE_tdstSuperObject_*, HIE_tdstSuperObject_**);
extern "C" float MEC_g_xClimbSpeedLimit;
/* The fields used here; names and offsets as in r3/ENG.h. */
struct tdstAChannel_ {
    HIE_tdstSuperObject_* hSupObject; /* +0x0 */
    unsigned char _pad_00[0x8c - 0x4];
};
struct tdst3dData_ {
    unsigned char _pad_00[0xa8];
    tdstAChannel_* hArrayOfChannels; /* +0xa8 */
    unsigned int ulNumberOfChannels; /* +0xac */
    unsigned char _pad_01[0x180 - 0xb0];
    unsigned char bAnimMatrixChanged; /* +0x180 */
    unsigned char _pad_02[0x198 - 0x181];
    MTH3D_tdstVector_ stSHWDeformationVector; /* +0x198 */
    float xSHWHeight; /* +0x1a4 */
};
struct tdstStandardGame_ { int aPad[8]; unsigned int ulCustomBits; unsigned int ulCustomBits2; };
struct tdstEngineObject_ { tdst3dData_* h_3dData; tdstStandardGame_* h_StandardGame; tdstDynam_* h_Dynam; void* h_Brain; tdstCineinfo_* h_Cineinfo; tdstCollSet_* h_CollSet; void* h_MSWay; tdstMSLight_* h_MSLight; };
extern "C" void MEC_fn_vForcePlatformLink(DNM_stDynamics*, HIE_tdstSuperObject_*, HIE_tdstSuperObject_*);
extern "C" void MEC_fn_vFreePlatformLink(DNM_stDynamics*, HIE_tdstSuperObject_*);
extern "C" void fn_vMSLightSetColorRGBA(tdstMSLight_*, float, float, float, float);
extern "C" void fn_v3dDataSetBrainComputationFrequency(tdst3dData_*, unsigned char);
extern "C" void fn_v3dDataSetLightComputationFrequency(tdst3dData_*, unsigned char);
extern "C" void fn_vCollSetSetCollComputeFrequency(tdstCollSet_*, unsigned char);
extern "C" void fn_vCollSetSetCharacterNoCollisionWithMap(tdstCollSet_*, int);
extern "C" void fn_vCollSetSetCharacterNoCollisionWithSecondaryCharacter(tdstCollSet_*, int);
extern "C" void fn_vCollSetSetCharacterNoCollisionWithMainCharacter(tdstCollSet_*, int);
extern "C" void fn_vCollSetSetCharacterNoCollisionWithOtherSectors(tdstCollSet_*, int);
extern "C" void fn_vCollSetSetCharacterNoCollisionWithProjectile(tdstCollSet_*, int);
extern "C" void fn_vCollSetSetCharacterNoCollisionZdeWithProjectile(tdstCollSet_*, int);
union tduVector3Words { MTH3D_tdstVector_ v; unsigned int w[3]; };
/* DNM_stDynamics with its base, advanced and complex blocks flattened; field
 * names and offsets as in r3/DNM.h and MEC/DNMDynam.c. The unions are for
 * vectors that are also copied word by word. */
struct DNM_stDynamics {
    int m_lObjectType;
    int m_pCurrentIdCard;
    unsigned int m_ulFlags; /* +0x8 */
    unsigned int m_ulEndFlags; /* +0xc */
    float m_xGravity; /* +0x10 */
    float m_xSlopeLimit; /* +0x14 */
    float m_xCosSlope; /* +0x18 */
    float m_xSlide; /* +0x1c */
    float m_xRebound; /* +0x20 */
    tduVector3Words m_uImposeSpeed; /* +0x24 */
    tduVector3Words m_uProposeSpeed; /* +0x30 */
    MTH3D_tdstVector_ m_stPreviousSpeed; /* +0x3c */
    MTH3D_tdstVector_ m_stScale; /* +0x48 */
    float m_aPad54[(0x120 - 0x54) / 4];
    tduVector3Words m_uCurrentTranslation; /* +0x120, translation of m_stCurrentMatrix */
    float m_aPad12c[(0x170 - 0x12c) / 4];
    MTH3D_tdstVector_ m_stInertia; /* +0x170 */
    float m_xStreamPrority; /* +0x17c */
    float m_xStreamFactor; /* +0x180 */
    MTH3D_tdstVector_ m_stSlideFactor; /* +0x184 */
    float m_xPreviousSlide; /* +0x190 */
    tduVector3Words m_uMaxSpeed; /* +0x194 */
    tduVector3Words m_uStreamSpeed; /* +0x1a0 */
    tduVector3Words m_uAddSpeed; /* +0x1ac */
    tduVector3Words m_uLimit; /* +0x1b8 */
    tduVector3Words m_uCollisionTranslation; /* +0x1c4 */
    float m_aPad1d0[(0x200 - 0x1d0) / 4];
    float m_xTiltIntensity; /* +0x200 */
    float m_xTiltInertia; /* +0x204 */
    float m_xTiltOrigin; /* +0x208 */
};
struct DNM_stReport { unsigned int m_ulPrevSurfaceState; unsigned int m_ulCurrSurfaceState; };
extern "C" DNM_stDynamics* fn_p_stDynamGetDynamics(tdstDynam_*);
extern "C" HIE_tdstSuperObject_* fn_h_StandardGameGetSuperObject(tdstStandardGame_*);
extern "C" COL_tdstCollideObject_* fn_hGetCollideZdxOfTypeAtIndex(unsigned char, unsigned short, HIE_tdstSuperObject_*);
extern "C" void fn_vOnAIErm_M_UpdateLastError(int, char*);
#pragma pack(push,4)
struct AI_tdstRawVector_ { unsigned long long ulXY; float xZ; };
#pragma pack(pop)
inline void AI_vCopyVectorF(MTH3D_tdstVector_* _pDst, MTH3D_tdstVector_* _pSrc) {
    *(tduVector3Words*)_pDst = *(tduVector3Words*)_pSrc;
}
inline void AI_vCopyVector(MTH3D_tdstVector_* _pDst, MTH3D_tdstVector_* _pSrc) {
    AI_tdstRawVector_* _pD = (AI_tdstRawVector_*)_pDst;
    AI_tdstRawVector_* _pS = (AI_tdstRawVector_*)_pSrc;
    float _xZ = _pS->xZ;
    unsigned long long _ulXY = _pS->ulXY;
    _pD->ulXY = _ulXY;
    _pD->xZ = _xZ;
}
extern "C" int HIE_gs_lCurrentFrame;
extern "C" void MAT_fn_vGetRotationVectorBaseJ(MAT_tdstTransformation_*, MTH3D_tdstVector_*);
extern "C" void MAT_fn_vGetRotationVectorBaseK(MAT_tdstTransformation_*, MTH3D_tdstVector_*);
extern "C" void MAT_fn_vSetRotationVectors(MAT_tdstTransformation_*, MTH3D_tdstVector_*, MTH3D_tdstVector_*, MTH3D_tdstVector_*);
extern "C" unsigned int fn_ulStandardGameGetCustomBitsSO(HIE_tdstSuperObject_*);
extern "C" void MEC_vImposeRotationVector(DNM_stDynamics*, MTH3D_tdstVector_*, MTH3D_tdstVector_*, MTH3D_tdstVector_*);
extern "C" void fn_v_SetRotationMechanicsImmediateTeleportation(DNM_stDynamics*, HIE_tdstSuperObject_*, MTH3D_tdstVector_*, MTH3D_tdstVector_*, MTH3D_tdstVector_*);
inline float AI_xSquareNorm(float _xX, float _xY, float _xZ)
{
    float _xResult;
    asm { mula.s _xX, _xX }
    asm { madda.s _xY, _xY }
    asm { madd.s _xResult, _xZ, _xZ }
    return _xResult;
}
extern "C" void IPT_fn_vSetKeyboardCancelInertiaForPadNumber(unsigned char, unsigned char);
extern "C" void IPT_fn_vGetCenterForPadNumber(unsigned char, signed char*, signed char*);
extern "C" void IPT_fn_vSetJoystickAxesForPadNumber(unsigned char, IPT_tdstEntryElement_*, IPT_tdstEntryElement_*);
#define AI_M_SetOption(_ulFlags, _ulMask) \
    { \
        unsigned int _ulResult; \
        if (stValue.uParam.lValue ? 1 : 0) _ulResult = (_ulFlags |= (_ulMask)); \
        else _ulResult = (_ulFlags &= ~(_ulMask)); \
        _ulFlags = _ulResult; \
    }
extern "C" void fn_vChangeViewPortPercent(unsigned char, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);
extern "C" void fn_vChangeViewportRatio(unsigned char, unsigned int, float);
extern "C" void DNM_fn_vSetHangingLimit(DNM_stDynamics*, float);
extern "C" float tanf(float);
extern "C" float MEC_g_xBaseCoeff;
extern "C" float MEC_g_xWalkCoeff;
inline float AI_xSqrt(float _xValue)
{
    float _xResult;
    asm { sqrt.s _xResult, _xValue }
    return _xResult;
}
extern "C" void CS_fn_vSetPrivilegedActivationZone(unsigned char, tdstCollSet_*, short, unsigned char);
extern "C" void COL_vSetPointOfObject(COL_tdstCollideObject_*, MTH3D_tdstVector_*, short);
extern "C" void COL_vGetPointOfObject(COL_tdstCollideObject_*, MTH3D_tdstVector_*, short);
extern "C" void COL_vGetMinMaxPointOfIndexedAlignedBox(COL_tdstCollideObject_*, short, short, short*, short*);
extern "C" void* memmove(void*, const void*, unsigned int);
extern "C" unsigned int strlen(const char*);
extern "C" char* strstr(const char*, const char*);
extern "C" char* strncat(char*, const char*, unsigned int);
extern "C" char* Strcat(char*, char*);
extern "C" void GAM_fn_vWriteStringInUbiIniFile(const char*, const char*, char*);
extern "C" int DNM_fn_eIdentityCardGetType(void*);
extern "C" unsigned char fn_bStandardGameIsAPlatform(HIE_tdstSuperObject_*);
extern "C" void HIE_fn_vChangeFather(HIE_tdstSuperObject_*, HIE_tdstSuperObject_*, unsigned char);
extern "C" void fn_vPutInList(tdstList_*, HIE_tdstSuperObject_*);
extern "C" void fn_vReputCharacterSuperObjectAtTheWorld(HIE_tdstSuperObject_*);
extern "C" unsigned char fn_ucCollSetGetColliderPriority(tdstCollSet_*);
extern "C" void fn_vCollSetSetColliderType(tdstCollSet_*, unsigned char);
extern "C" void fn_vCollSetSetColliderPriority(tdstCollSet_*, unsigned char);
extern "C" void fn_vCollSetSetColliderActor(tdstCollSet_*, short, HIE_tdstSuperObject_*);
extern "C" void fn_vCollSetSetColliderVector(tdstCollSet_*, short, MTH3D_tdstVector_*);
extern "C" void fn_vCollSetSetColliderReal(tdstCollSet_*, short, float);
extern "C" void IPT_fn_vSetJoystickAxesForPadNumber2(unsigned char, IPT_tdstEntryElement_*, IPT_tdstEntryElement_*, IPT_tdstEntryElement_*, IPT_tdstEntryElement_*);
extern "C" char* IPT_fn_szGetStringOf(IPT_tdstEntryElement_*);
extern "C" void IPT_fn_vReadInput(unsigned int);
extern "C" unsigned char IPT_fn_bChangeIPTValue(IPT_tdstEntryElement_*, unsigned char);
extern "C" void IPT_fn_vResetIPTValueToDefault(IPT_tdstEntryElement_*);
extern "C" unsigned char IPT_fn_bModifyIPTAction(IPT_tdstEntryElement_*, IPT_tdstEntryElement_*);
extern "C" void fn_vChangeDetailsValue(unsigned int);
extern "C" void MEC_vInitTranslation(DNM_stDynamics*, HIE_tdstSuperObject_*, MTH3D_tdstVector_*);
extern "C" void GLIPS2_vSetNoInterpolationForThisCharacter(HIE_tdstSuperObject_*);
extern "C" void MAT_fn_vApplyOnVector(MTH3D_tdstVector_*, MAT_tdstTransformation_*, MTH3D_tdstVector_*);
extern "C" char* strcpy(char*, const char*);
/* The fields of the engine structure used here; names and offsets as in
 * r3/ENG.h. */
struct tdstLanguageStructure_ { char szLanguageCode[20]; char szLanguageText[20]; };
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
struct tdstEngineStructure_ {
    unsigned char _pad_00[0x68];
    tdstEngineTimerStructure_ stEngineTimer; /* +0x68 */
    unsigned char _pad_01[0x634 - 0xc4];
    tdstLanguageStructure_* p_stLanguageTable; /* +0x634 */
    unsigned char _pad_02[0x1b6e - 0x638];
    unsigned char ucPreviousLevel; /* +0x1b6e */
    unsigned char ucExitIdToQuitPrevLevel; /* +0x1b6f */
    unsigned char ucLevelGlobalCounter; /* +0x1b70 */
    unsigned char xDemoMode; /* +0x1b71 */
    unsigned char ucCurrentLanguage; /* +0x1b72 */
};
extern "C" tdstEngineStructure_ g_stEngineStructure;
extern "C" void AI_vComputeNewRotationMatrix(MAT_tdstTransformation_*, MTH3D_tdstVector_, MTH3D_tdstVector_, unsigned short);
extern "C" tdstNodeInterpret_* fn_p_stOperatorGetPerso(HIE_tdstSuperObject_*, tdstNodeInterpret_*, HIE_tdstSuperObject_**);
extern "C" DNM_stReport* fn_pstGetDNMReport(HIE_tdstSuperObject_*);
extern "C" void fn_vSuperObjectSetLastCollidedCharacter(HIE_tdstSuperObject_*, HIE_tdstSuperObject_*);
extern "C" void TXT_ChangeDefaultColor(float, float, float);
/* The batch order is a union: a "synchro" order carries the reference
 * perso and its channel, an "orientation" order carries two orientation
 * vectors.  Both views start at +0x4. */
typedef union AI_tduBatchOrderData_ {
    struct {
        HIE_tdstSuperObject_* hRefPerso;
        unsigned char ucRefChannel;
    } stPerso;
    struct {
        float xX;
        float xY;
        float xZ;
        float xW;
        float xV;
        float xU;
    } stOrientation;
} AI_tduBatchOrderData_;
struct AI_tdstBatchOrder_ {
    HIE_tdstSuperObject_* hPersoToMove;
    AI_tduBatchOrderData_ u;
    unsigned short uwChannel;
    unsigned char ucChannel;
    unsigned char ucPadding;
    unsigned char ucBatchOrderType;
};
static unsigned short AI_gs_uwNbrBatchOrder;
static AI_tdstBatchOrder_ AI_gs_a_stBatchSetPersoTab[20];
extern "C" void AI_vProcessSetPersoWithPerso(AI_tdstBatchOrder_*);
extern "C" void AI_vProcessSetPersoOrientation(AI_tdstBatchOrder_*);
extern "C" void AI_vProcessSetPersoAtModulePosition(AI_tdstBatchOrder_*);
extern "C" void HIE_fn_vUpdateGlobalMatrix(HIE_tdstSuperObject_*);
extern "C" void HIE_fn_vComputeNewRelativeMatrix(HIE_tdstSuperObject_*);
extern "C" void HIE_fn_vInvalidateHierarchy(HIE_tdstSuperObject_*);
extern "C" void HIE_fn_vRefreshHierarchy(HIE_tdstSuperObject_*);
extern "C" void MEC_vImposeRotationMatrix(DNM_stDynamics*, MAT_tdstTransformation_*);
extern "C" tdstNodeInterpret_* fn_p_stSwapNextParameter(tdstNodeInterpret_*);
extern "C" int sprintf(char*, const char*, ...);
extern "C" char* fn_szGetStringFromTextOrStringParam(tdstGetSetParam_* p_stValue);
/* The debug record says void itoa(int, ...); it returns the buffer and callers
 * pass the long result unextended. */
extern "C" char* itoa(long value, char* buffer, int radix);

/* Engine float-to-int conversion: retail converts through $f30 at 164 sites
 * in 77 game functions ("cvt.w.s $f30, x; mfc1 r, $f30"), a register MWCC
 * never picks for its own conversions. */
inline long MTH_M_xRealToLong(float _xValue)
{
    long _lResult;
    asm
    {
        cvt.w.s f30, _xValue
        mfc1 _lResult, f30
    }
    return _lResult;
}
struct tdstList_ { unsigned char ucNbOfElements; unsigned char ucMaxNbOfElements; };
extern "C" HIE_tdstSuperObject_* fn_p_stGetPersoInList(tdstList_*, unsigned char);
extern "C" int COLANTIBUG_hHandleOfCharacter;
extern "C" signed char INO_aJoyUsedByAI[16];
extern "C" void TFMT_vSetDefaultValuesCharacter(float, float, float);

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
extern "C" tdstNodeInterpret_* fn_p_stReleaseAnalogJoystick(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stSetAnalogJoystickAxes2(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stSHWSetShadowMode(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stTemporalChangeSighting(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stSetVideoOptions(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stChangeBrightness(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stSelectResolution(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stSelectDriver(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stSetDefaultFormatCharacter(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stSetBooleanInArray(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_st_PAD2_Procedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_st_InputProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stSetMaximalValues(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stSetCenterPosition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stInitKeyBoardPadButton(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stInitKeyBoardDirections(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stSetAnalogJoystickAxes(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stReadAnalogJoystickMario(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_LinkControl(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stActivationZDR(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stSetComputationFrequency(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stSetCollSetCollisionFlag(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stSetPrivilegeActivationZDx(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stShadow(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_SetMechanicClimbSpeedLimit(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_SetMechanic3Real(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stResetLastCollisionActor(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_SetMechanicListParameter(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_HierFatherLink(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_PlatformLink(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stChangeActorSpoFlag(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_SPO_p_stChangeFlag(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_SetMechanicSpeedReal(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_SetMechanicSpeedVector(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_SetMechanicVectorParameter(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_SetMechanic3RealParameter(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_SetMechanicRealParameter(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stChangeLigthIntensity(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_SetMechanicOption(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stFixePositionZDx(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stChangeGameMaterialZDx(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stFixePositionPerso(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stChangeScreen(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stOptionChangerProc(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stWorldMapProc(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_st3DProc(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" void AI_vBatchProccessOrder(void);
extern "C" void AI_vProcessSetPersoWithPerso(AI_tdstBatchOrder_* p_stBatchOrder);
extern "C" void AI_vProcessSetPersoOrientation(AI_tdstBatchOrder_* p_stBatchOrder);
extern "C" void AI_vProcessSetPersoAtModulePosition(AI_tdstBatchOrder_* p_stBatchOrder);
extern "C" tdstNodeInterpret_* fn_p_stBatchSynchroPersoWithPerso(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stBatchSetPersoOrientation(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stBatchSetPersoAtModulePosition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stChangePersoHorizSighting(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_st3DProc_ForReorientation(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" void AI_vComputeNewRotationMatrix(MAT_tdstTransformation_* hMatrix, MTH3D_tdstVector_ stImposedAxis, MTH3D_tdstVector_ stProposedAxis, unsigned short uwMode);
extern "C" tdstNodeInterpret_* fn_p_stCollideReinitCommunicationProc(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stCollideCommunicationProc(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stRealToText(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stIntToText(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stStringProc(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stCreateTextWithFormat(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stChangeTextDefaultColor(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stCustomValuesProc(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
extern "C" tdstNodeInterpret_* fn_p_stCustomBitsProc(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);

inline unsigned char AI_M_bDynamicsIsBase(DNM_stDynamics* _p_stDynamic)
{
    int _bResult = _p_stDynamic->m_pCurrentIdCard != 0;
    if (_bResult) _bResult = DNM_fn_eIdentityCardGetType((void*)_p_stDynamic->m_pCurrentIdCard) == 1;
    return (unsigned char)_bResult;
}

inline void AI_vGetTranslation(MAT_tdstTransformation_* _hMatrix, MTH3D_tdstVector_* _p_stTrans)
{
    ((int*)_p_stTrans)[0] = *(int*)&((MTH3D_tdstVector_*)&_hMatrix->stData.stCol_4)->xX;
    ((int*)_p_stTrans)[1] = *(int*)&((MTH3D_tdstVector_*)&_hMatrix->stData.stCol_4)->xY;
    ((int*)_p_stTrans)[2] = *(int*)&((MTH3D_tdstVector_*)&_hMatrix->stData.stCol_4)->xZ;
}
inline void AI_vSetTranslation(MAT_tdstTransformation_* _hMatrix, MTH3D_tdstVector_* _p_stVector)
{
    if (*(unsigned int*)_hMatrix == 1) *(unsigned int*)_hMatrix = 2;
    *(int*)&((MTH3D_tdstVector_*)&_hMatrix->stData.stCol_4)->xX = ((int*)_p_stVector)[0]; *(int*)&((MTH3D_tdstVector_*)&_hMatrix->stData.stCol_4)->xY = ((int*)_p_stVector)[1]; *(int*)&((MTH3D_tdstVector_*)&_hMatrix->stData.stCol_4)->xZ = ((int*)_p_stVector)[2];
    _hMatrix->stData.stCol_4.xW = 1.0f;
}

tdstNodeInterpret_* fn_p_stCustomBitsProc(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stParam;
    tdeProcedureId_ eProcedureId = p_stTree[-1].uDummy.uId.eProcedureId;
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    unsigned int ulCurrentBits;
    tdstStandardGame_* hStdGame;
    short xBit;
    unsigned char bSet;
    unsigned int ulMask;
    unsigned int ulBitMask;
    unsigned int ulNewBits;
    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator(eProcedureId), p_SuperObjPerso, &hNewSuperObjPerso);
    hStdGame = ((tdstEngineObject_*)hNewSuperObjPerso->hLinkedObject.p_stCharacter)->h_StandardGame;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    switch ((int)eProcedureId) {
    case eProc_ChangeOneCustomBit:
        xBit = (short)((short)stParam.uParam.lValue - 1);
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        bSet = stParam.uParam.lValue ? 1 : 0;
        if (xBit < 32) {
            ulCurrentBits = hStdGame->ulCustomBits;
            ulMask = 1 << xBit;
            if (bSet) ulCurrentBits |= ulMask;
            else ulCurrentBits &= ~ulMask;
            hStdGame->ulCustomBits = ulCurrentBits;
        } else {
            ulMask = 1 << (xBit - 32);
            ulCurrentBits = hStdGame->ulCustomBits2;
            if (bSet) ulCurrentBits |= ulMask;
            else ulCurrentBits &= ~ulMask;
            hStdGame->ulCustomBits2 = ulCurrentBits;
        }
        break;
    case eProc_ChangeManyCustomBits:
    case eProc_ChangeManyCustomBitsExtended:
        ulBitMask = stParam.uParam.lValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        ulNewBits = stParam.uParam.lValue;
        if (eProcedureId == eProc_ChangeManyCustomBits) ulCurrentBits = hStdGame->ulCustomBits;
        else ulCurrentBits = hStdGame->ulCustomBits2;
        ulCurrentBits &= ~ulBitMask;
        ulCurrentBits |= ulNewBits & ulBitMask;
        if (eProcedureId == eProc_ChangeManyCustomBits) hStdGame->ulCustomBits = ulCurrentBits;
        else hStdGame->ulCustomBits2 = ulCurrentBits;
        break;
    }
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stCustomValuesProc(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stParam;
    tdeProcedureId_ eProcedureId = p_stTree[-1].uDummy.uId.eProcedureId;
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    short xIndex;
    float xValue;
    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator(eProcedureId), p_SuperObjPerso, &hNewSuperObjPerso);
    switch ((int)eProcedureId) {
    case eProc_ChangeOneCustomFloat:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        xIndex = (short)stParam.uParam.lValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        /* Permuter-found: assigning xValue inside the argument loads it before hNewSuperObjPerso, as retail does. */
        fn_vStandardGameSetCustomFloatSO(hNewSuperObjPerso, xIndex, xValue = stParam.uParam.xValue);
        break;
    case eProc_ChangeOneCustomLong:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        xIndex = (short)stParam.uParam.lValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        fn_vStandardGameSetCustomLongSO(hNewSuperObjPerso, xIndex, stParam.uParam.lValue);
        break;
    case eProc_ChangeOneCustomVector: {
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        xIndex = (short)stParam.uParam.lValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        MTH3D_tdstVector_ stTmpVec = stParam.uParam.stVectorValue;
        fn_vStandardGameSetCustomVectorSO(hNewSuperObjPerso, xIndex, &stTmpVec);
        } break;
    }
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stChangeTextDefaultColor(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    float xR;
    float xG;
    tdstGetSetParam_ stParam;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    xR = (float)stParam.uParam.lValue / 255.0f;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    xG = (float)stParam.uParam.lValue / 255.0f;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    TXT_ChangeDefaultColor(xR, xG, (float)stParam.uParam.lValue / 255.0f);
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stCreateTextWithFormat(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stParam;
    tdeProcedureId_ eProcedureId = p_stTree[-1].uDummy.uId.eProcedureId;
    char* szStringFormat;
    char szFormatedText[200];
    char szNumTmp[20];
    char* szStringParam;
    char* szTmp;
    char* szStringDest;
    unsigned char ucNbParam = 0;
    unsigned char i;
    switch ((int)eProcedureId) {
    case eProc_CreateTextWithParamFormat: ucNbParam = 1; break;
    case eProc_CreateTextWith2ParamsFormat: ucNbParam = 2; break;
    }
    szFormatedText[0] = 0;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    szStringDest = fn_szGetStringFromTextOrStringParam(&stParam);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    szStringFormat = fn_szGetStringFromTextOrStringParam(&stParam);
    for (i = 0; i < ucNbParam; i++) {
        szTmp = strstr(szStringFormat, "%");
        strncat(szFormatedText, szStringFormat, szTmp - szStringFormat);
        szStringFormat = szTmp + 2;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        switch ((int)stParam.eType) {
        case E_vt_Integer:
            sprintf(szNumTmp, "%d", stParam.uParam.lValue);
            Strcat(szFormatedText, szNumTmp);
            break;
        case E_vt_Float:
            sprintf(szNumTmp, "%.3f", stParam.uParam.xValue);
            Strcat(szFormatedText, szNumTmp);
            break;
        case E_vt_String:
        case E_vt_Text:
            Strcat(szFormatedText, fn_szGetStringFromTextOrStringParam(&stParam));
            break;
        }
    }
    strcpy(szStringDest, szFormatedText);
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stStringProc(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stParam;
    tdeProcedureId_ eProcedureId = p_stTree[-1].uDummy.uId.eProcedureId;
    char* pszString = 0;
    short wAffectedPos;
    short wNewCharacter;
    short wStringLength = 0;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    if (eProcedureId != eProc_ChangeLanguage) {
        pszString = fn_szGetStringFromTextOrStringParam(&stParam);
        if (pszString) wStringLength = (short)strlen(pszString);
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    }
    wAffectedPos = (short)stParam.uParam.lValue;
    switch ((int)eProcedureId) {
    case eProc_ChangeLanguage:
        GAM_fn_vWriteStringInUbiIniFile("Rayman3", "Language",
            g_stEngineStructure.p_stLanguageTable[g_stEngineStructure.ucCurrentLanguage].szLanguageCode);
        break;
    case eProc_StringAddChar:
    case eProc_StringReplaceChar:
        if (wAffectedPos >= 0 && wAffectedPos <= wStringLength) {
            p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
            wNewCharacter = (short)stParam.uParam.lValue;
            pszString += wAffectedPos;
            if (eProcedureId == eProc_StringAddChar)
                memmove(pszString + 1, pszString, wStringLength - wAffectedPos + 1);
            *pszString = (char)wNewCharacter;
        }
        break;
    case eProc_StringRemoveChar:
        if (wAffectedPos >= 0 && wAffectedPos < wStringLength) {
            pszString += wAffectedPos;
            memmove(pszString, pszString + 1, wStringLength - wAffectedPos);
        }
        break;
    }
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stIntToText(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    char* pszString;
    tdstGetSetParam_ stParam;
    long lValue;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    pszString = fn_szGetStringFromTextOrStringParam(&stParam);

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    lValue = (stParam.eType == E_vt_Float) ? MTH_M_xRealToLong(stParam.uParam.xValue) : stParam.uParam.lValue;

    itoa(lValue, pszString, 10);

    return p_stTree;
}

tdstNodeInterpret_* fn_p_stRealToText(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    long lPrecision;
    float xValue;
    tdstGetSetParam_ stParam;
    char* pszString;
    char cFormater[32];
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    pszString = fn_szGetStringFromTextOrStringParam(&stParam);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    xValue = (stParam.eType == E_vt_Float) ? stParam.uParam.xValue : (float)stParam.uParam.lValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    lPrecision = (stParam.eType == E_vt_Float) ? MTH_M_xRealToLong(stParam.uParam.xValue) : stParam.uParam.lValue;
    sprintf(cFormater, "%%.%uf", lPrecision);
    sprintf(pszString, cFormater, xValue);
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stCollideCommunicationProc(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stParam;
    HIE_tdstSuperObject_* hNewSuperObjPerso = p_SuperObjPerso;
    tdstEngineObject_* p_stEngineObject;
    tdstCollSet_* hCollSet;
    tdeProcedureId_ eProcedureId = p_stTree[-1].uDummy.uId.eProcedureId;
    unsigned char ucPriority;
    short wIndex;
    wIndex = -1;
    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator(eProcedureId), p_SuperObjPerso, &hNewSuperObjPerso);
    p_stEngineObject = (tdstEngineObject_*)hNewSuperObjPerso->hLinkedObject.p_stCharacter;
    hCollSet = p_stEngineObject->h_CollSet;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    ucPriority = stParam.uParam.ucValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    switch (eProcedureId) {
    case eProc_SetColliderType:
        break;
    case eProc_SetColliderActor:
    case eProc_SetColliderVector:
    case eProc_SetColliderReal:
        wIndex = (short)stParam.uParam.lValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        break;
    default:
        return p_stTree;
    }
    if (hCollSet) {
    if (ucPriority >= fn_ucCollSetGetColliderPriority(hCollSet)) {
    fn_vCollSetSetColliderPriority(hCollSet, ucPriority);
    switch ((int)eProcedureId) {
    case eProc_SetColliderType:
        fn_vCollSetSetColliderType(hCollSet, stParam.uParam.ucValue);
        break;
    case eProc_SetColliderActor:
        fn_vCollSetSetColliderActor(hCollSet, wIndex,
            stParam.uParam.pValue ? fn_h_StandardGameGetSuperObject(((tdstEngineObject_*)stParam.uParam.pValue)->h_StandardGame) : 0);
        break;
    case eProc_SetColliderVector:
        fn_vCollSetSetColliderVector(hCollSet, wIndex, &stParam.uParam.stVectorValue);
        break;
    case eProc_SetColliderReal:
        fn_vCollSetSetColliderReal(hCollSet, wIndex, (stParam.eType == E_vt_Float) ? stParam.uParam.xValue : (float)stParam.uParam.lValue);
        break;
    }
    }
    }
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stCollideReinitCommunicationProc(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    HIE_tdstSuperObject_* hNewSuperObjPerso = p_SuperObjPerso;
    tdstCollSet_* hCollSet;
    short wIndex;
    MTH3D_tdstVector_ stV;
    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator(p_stTree[-1].uDummy.uId.eProcedureId), p_SuperObjPerso, &hNewSuperObjPerso);
    hCollSet = ((tdstEngineObject_*)hNewSuperObjPerso->hLinkedObject.p_stCharacter)->h_CollSet;
    fn_vCollSetSetColliderType(hCollSet, 0);
    fn_vCollSetSetColliderPriority(hCollSet, 0);
    for (wIndex = 0; wIndex < 2; wIndex++)
        fn_vCollSetSetColliderActor(hCollSet, wIndex, 0);
    for (wIndex = 0; wIndex < 2; wIndex++) {
        stV.xX = 0.0f;
        stV.xY = 0.0f;
        stV.xZ = 0.0f;
        fn_vCollSetSetColliderVector(hCollSet, wIndex, &stV);
    }
    for (wIndex = 0; wIndex < 2; wIndex++)
        fn_vCollSetSetColliderReal(hCollSet, wIndex, 0.0f);
    return p_stTree;
}

extern "C" void MAT_fn_vGetRotationVectors(MAT_tdstTransformation_*, MTH3D_tdstVector_*, MTH3D_tdstVector_*, MTH3D_tdstVector_*);
/* AI_vComputeNewRotationMatrix: retail debug lists only hMatrix and uwMode as parameters and
 * stImposedAxis/stProposedAxis as stack locals below stI..stTmp, so the two axes are passed by value
 * (MWCC passes a struct's address and the callee copies it). The vector copies are Rayman 2's plain
 * struct assignments: under '#pragma block_assign on' MWCC's C++ front end copies a struct as a block
 * (ld/lwc1/sd/swc1 through addiu base registers, as C does) instead of member by member, and a block
 * copy neither kills cached loads of other locals nor makes stProposedAxis address-exposed (retail
 * reloads stProposedAxis.xX in each cross product's third component). */
#define AI_M_bIsNullVector(_v) ((_v).xX == 0.0f && (_v).xY == 0.0f && (_v).xZ == 0.0f)
inline void AI_vNormalizeVector(MTH3D_tdstVector_* _p)
{
    float _xNorm = AI_xSqrt(AI_xSquareNorm(_p->xX, _p->xY, _p->xZ));
    if (_xNorm != 0.0f) {
        _xNorm = 1.0f / _xNorm;
        _p->xX = _xNorm * _p->xX;
        _p->xY = _xNorm * _p->xY;
        _p->xZ = _xNorm * _p->xZ;
    }
}
inline void AI_vNegateVector(MTH3D_tdstVector_* _p)
{
    _p->xX = -_p->xX;
    _p->xY = -_p->xY;
    _p->xZ = -_p->xZ;
}
inline void AI_vNormalizeVectorTo(MTH3D_tdstVector_* _d, MTH3D_tdstVector_* _s)
{
    float _xX = _s->xX;
    float _xY = _s->xY;
    float _xZ = _s->xZ;
    float _xNorm = AI_xSqrt(AI_xSquareNorm(_xX, _xY, _xZ));
    if (_xNorm != 0.0f) {
        _xNorm = 1.0f / _xNorm;
        _d->xX = _xNorm * _xX;
        _d->xY = _xNorm * _xY;
        _d->xZ = _xNorm * _xZ;
    } else {
        AI_vCopyVector(_d, _s);
    }
}
inline float AI_xCrossComponent(float _xA, float _xB, float _xC, float _xD)
{
    float _xResult;
    asm { mula.s _xA, _xB }
    asm { msub.s _xResult, _xC, _xD }
    return _xResult;
}
#define AI_M_vCrossProduct(_d, _a, _b) \
    { \
        (_d).xX = AI_xCrossComponent((_a).xY, (_b).xZ, (_a).xZ, (_b).xY); \
        (_d).xY = AI_xCrossComponent((_a).xZ, (_b).xX, (_a).xX, (_b).xZ); \
        (_d).xZ = AI_xCrossComponent((_a).xX, (_b).xY, (_a).xY, (_b).xX); \
    }
#define AI_M_vNormalizeVector(VectDest, VectA) \
    { \
        register float xNorm = AI_xSqrt(AI_xSquareNorm((VectA)->xX, (VectA)->xY, (VectA)->xZ)); \
        if (xNorm != 0.0f) { \
            xNorm = 1.0f / xNorm; \
            (VectDest)->xX = xNorm * (VectA)->xX; \
            (VectDest)->xY = xNorm * (VectA)->xY; \
            (VectDest)->xZ = xNorm * (VectA)->xZ; \
        } \
    }
#define AI_M_vNormalizeVectorTo(VectDest, VectA) \
    { \
        register float xNorm = AI_xSqrt(AI_xSquareNorm((VectA)->xX, (VectA)->xY, (VectA)->xZ)); \
        if (xNorm != 0.0f) { \
            xNorm = 1.0f / xNorm; \
            (VectDest)->xX = xNorm * (VectA)->xX; \
            (VectDest)->xY = xNorm * (VectA)->xY; \
            (VectDest)->xZ = xNorm * (VectA)->xZ; \
        } else { \
            *(VectDest) = *(VectA); \
        } \
    }
#define AI_M_vNegVector(VectDest, VectA) \
    { \
        (VectDest)->xX = -(VectA)->xX; \
        (VectDest)->xY = -(VectA)->xY; \
        (VectDest)->xZ = -(VectA)->xZ; \
    }
#define AI_M_vCrossProductVectorWithoutBuffer(VectDest, VectA, VectB) \
    { \
        (VectDest)->xX = AI_xCrossComponent((VectA)->xY, (VectB)->xZ, (VectA)->xZ, (VectB)->xY); \
        (VectDest)->xY = AI_xCrossComponent((VectA)->xZ, (VectB)->xX, (VectA)->xX, (VectB)->xZ); \
        (VectDest)->xZ = AI_xCrossComponent((VectA)->xX, (VectB)->xY, (VectA)->xY, (VectB)->xX); \
    }
#define AI_M_bIsNullVectorP(VectA) ((VectA)->xX == 0.0f && (VectA)->xY == 0.0f && (VectA)->xZ == 0.0f)

#pragma block_assign on
#pragma push
#pragma optimization_level 4

void AI_vComputeNewRotationMatrix(MAT_tdstTransformation_* hMatrix, MTH3D_tdstVector_ stImposedAxis, MTH3D_tdstVector_ stProposedAxis, unsigned short uwMode)
{
    MTH3D_tdstVector_ stI, stJ, stK, stTmp;

    MAT_fn_vGetRotationVectors(hMatrix, &stI, &stJ, &stK);
    if (AI_M_bIsNullVectorP(&stImposedAxis)) {
        switch (uwMode) {
        default:
            break;
        case 0:
        case 1:
            stImposedAxis = stJ;
            break;
        case 2:
        case 3:
            stImposedAxis = stK;
            break;
        case 4:
        case 5:
            stImposedAxis = stI;
            break;
        }
    } else {
        AI_M_vNormalizeVector(&stImposedAxis, &stImposedAxis);
        if ((uwMode == 0) || (uwMode == 1)) {
            AI_M_vNegVector(&stImposedAxis, &stImposedAxis);
        }
    }
    if (AI_M_bIsNullVectorP(&stProposedAxis)) {
        switch (uwMode) {
        default:
            break;
        case 0:
        case 4:
            stProposedAxis = stK;
            break;
        case 1:
        case 3:
            stProposedAxis = stI;
            break;
        case 2:
        case 5:
            stProposedAxis = stJ;
            break;
        }
    } else {
        AI_M_vNormalizeVector(&stProposedAxis, &stProposedAxis);
        if ((uwMode == 2) || (uwMode == 5)) {
            AI_M_vNegVector(&stProposedAxis, &stProposedAxis);
        }
    }
    switch (uwMode) {
    case 5:
    default:
        AI_M_vCrossProductVectorWithoutBuffer(&stTmp, &stImposedAxis, &stProposedAxis);
        if (!AI_M_bIsNullVectorP(&stTmp)) {
            AI_M_vNormalizeVectorTo(&stK, &stTmp);
        }
        AI_M_vCrossProductVectorWithoutBuffer(&stJ, &stK, &stImposedAxis);
        break;
    case 4:
        AI_M_vCrossProductVectorWithoutBuffer(&stTmp, &stProposedAxis, &stImposedAxis);
        if (!AI_M_bIsNullVectorP(&stTmp)) {
            AI_M_vNormalizeVectorTo(&stJ, &stTmp);
        }
        AI_M_vCrossProductVectorWithoutBuffer(&stK, &stImposedAxis, &stJ);
        break;
    case 3:
        AI_M_vCrossProductVectorWithoutBuffer(&stTmp, &stImposedAxis, &stProposedAxis);
        if (!AI_M_bIsNullVectorP(&stTmp)) {
            AI_M_vNormalizeVectorTo(&stJ, &stTmp);
        }
        AI_M_vCrossProductVectorWithoutBuffer(&stI, &stJ, &stImposedAxis);
        break;
    case 2:
        AI_M_vCrossProductVectorWithoutBuffer(&stTmp, &stProposedAxis, &stImposedAxis);
        if (!AI_M_bIsNullVectorP(&stTmp)) {
            AI_M_vNormalizeVectorTo(&stI, &stTmp);
        }
        AI_M_vCrossProductVectorWithoutBuffer(&stJ, &stImposedAxis, &stI);
        break;
    case 1:
        AI_M_vCrossProductVectorWithoutBuffer(&stTmp, &stProposedAxis, &stImposedAxis);
        if (!AI_M_bIsNullVectorP(&stTmp)) {
            AI_M_vNormalizeVectorTo(&stK, &stTmp);
        }
        AI_M_vCrossProductVectorWithoutBuffer(&stI, &stImposedAxis, &stK);
        break;
    case 0:
        AI_M_vCrossProductVectorWithoutBuffer(&stTmp, &stImposedAxis, &stProposedAxis);
        if (!AI_M_bIsNullVectorP(&stTmp)) {
            AI_M_vNormalizeVectorTo(&stI, &stTmp);
        }
        AI_M_vCrossProductVectorWithoutBuffer(&stK, &stI, &stImposedAxis);
        break;
    }
    if (uwMode < 2) {
        MAT_fn_vSetRotationVectors(hMatrix, &stI, &stImposedAxis, &stK);
    } else if (uwMode < 4) {
        MAT_fn_vSetRotationVectors(hMatrix, &stI, &stJ, &stImposedAxis);
    } else {
        MAT_fn_vSetRotationVectors(hMatrix, &stImposedAxis, &stJ, &stK);
    }
}

#pragma pop
/* Parameter vector copy: the volatile 8-byte read keeps retail's ld/lwc1 order. */
inline void AI_vCopyParamVector(MTH3D_tdstVector_* _pDst, MTH3D_tdstVector_* _pSrc) {
    AI_tdstRawVector_* _pS = (AI_tdstRawVector_*)_pSrc;
    AI_tdstRawVector_* _pD = (AI_tdstRawVector_*)_pDst;
    unsigned long long _ulXY = ((volatile AI_tdstRawVector_*)_pS)->ulXY;
    float _xZ = _pS->xZ;
    _pD->ulXY = _ulXY;
    _pD->xZ = _xZ;
}
tdstNodeInterpret_* fn_p_st3DProc_ForReorientation(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stParam;
    tdeProcedureId_ eProcedureId = p_stTree[-1].uDummy.uId.eProcedureId;
    HIE_tdstSuperObject_* hNewSuperObjPerso = p_SuperObjPerso;
    HIE_tdstSuperObject_* hChannelSuperObject;
    HIE_tdstSuperObject_* hCharSO;
    unsigned char uwChannel;
    unsigned char uwSecondaryMode;
    MTH3D_tdstVector_ stImposedAxis;
    MTH3D_tdstVector_ stProposedAxis;
    MTH3D_tdstVector_ stGlobalTranslation;
    MTH3D_tdstVector_ stInducedTranslation;
    unsigned char bTranslationChanged;
    unsigned char bGlobalVectors;
    MTH3D_tdstVector_ stTmp;
    HIE_tdstSuperObject_* hChild;
    MAT_tdstTransformation_* hMatrix;
    bGlobalVectors = 1;
    hChannelSuperObject = 0;
    bTranslationChanged = 0;
    uwChannel = 0xff;
    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator(eProcedureId), p_SuperObjPerso, &hNewSuperObjPerso);
    hCharSO = hNewSuperObjPerso;
    switch (eProcedureId) {
    case eProc_SetFullModuleOrientation:
    case eProc_SetFullModuleOrientationWithOffset: {
        tdst3dData_* p3dData;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        uwChannel = stParam.uParam.ucValue;
        if (uwChannel == 0xff)
            return fn_p_stSwapNextParameter(p_stTree);
        p3dData = ((tdstEngineObject_*)hNewSuperObjPerso->hLinkedObject.p_stCharacter)->h_3dData;
        if (p3dData->ulNumberOfChannels < uwChannel)
            hChannelSuperObject = 0;
        else
            hChannelSuperObject = p3dData->hArrayOfChannels ? p3dData->hArrayOfChannels[(unsigned short)uwChannel].hSupObject : 0;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        bGlobalVectors = stParam.uParam.ucValue;
        bTranslationChanged |= (eProcedureId == eProc_SetFullModuleOrientationWithOffset);
    }
    case eProc_SetFullPersoOrientation:
    case eProc_SetFullPersoOrientationWithOffset:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        AI_vCopyParamVector(&stImposedAxis, &stParam.uParam.stVectorValue);
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        AI_vCopyParamVector(&stProposedAxis, &stParam.uParam.stVectorValue);
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        uwSecondaryMode = stParam.uParam.ucValue;
        bTranslationChanged |= (eProcedureId == eProc_SetFullPersoOrientationWithOffset);
        if (bTranslationChanged) {
            p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
            AI_vCopyParamVector(&stGlobalTranslation, &stParam.uParam.stVectorValue);
        }
        break;
    default:
        return p_stTree;
    }
    HIE_fn_vUpdateGlobalMatrix(hNewSuperObjPerso);
    if (uwChannel != 0xff) {
        if (!bGlobalVectors) {
            hMatrix = hNewSuperObjPerso->hGlobalMatrix;
            MAT_fn_vApplyOnVector(&stImposedAxis, hMatrix, &stImposedAxis);
            MAT_fn_vApplyOnVector(&stProposedAxis, hMatrix, &stProposedAxis);
        }
        if (hChannelSuperObject) hNewSuperObjPerso = hChannelSuperObject;
    }
    hMatrix = hNewSuperObjPerso->hGlobalMatrix;
    if (bTranslationChanged)
        MAT_fn_vApplyOnVector(&stInducedTranslation, hMatrix, &stGlobalTranslation);
    AI_vComputeNewRotationMatrix(hMatrix, stImposedAxis, stProposedAxis, uwSecondaryMode);
    if (bTranslationChanged) {
        MAT_fn_vApplyOnVector(&stTmp, hMatrix, &stGlobalTranslation);
        stInducedTranslation.xX = stInducedTranslation.xX - stTmp.xX;
        *(float*)&stInducedTranslation.xY = *(float*)&stInducedTranslation.xY - stTmp.xY;
        *(float*)&stInducedTranslation.xZ = *(float*)&stInducedTranslation.xZ - stTmp.xZ;
        AI_vGetTranslation(hMatrix, &stGlobalTranslation);
        stGlobalTranslation.xX = stGlobalTranslation.xX + stInducedTranslation.xX;
        *(float*)&stGlobalTranslation.xY = *(float*)&stGlobalTranslation.xY + *(float*)&stInducedTranslation.xY;
        *(float*)&stGlobalTranslation.xZ = *(float*)&stGlobalTranslation.xZ + *(float*)&stInducedTranslation.xZ;
        AI_vSetTranslation(hMatrix, &stGlobalTranslation);
    }
    {
        HIE_tdstSuperObject_* hSO = hNewSuperObjPerso;
        int bNoChannel;
        HIE_fn_vComputeNewRelativeMatrix(hSO);
        bNoChannel = uwChannel == 0xff;
        if (bNoChannel && hMatrix && ((tdstEngineObject_*)hSO->hLinkedObject.p_stCharacter)->h_Dynam
            && fn_p_stDynamGetDynamics(((tdstEngineObject_*)hSO->hLinkedObject.p_stCharacter)->h_Dynam))
            MEC_vImposeRotationMatrix(fn_p_stDynamGetDynamics(((tdstEngineObject_*)hSO->hLinkedObject.p_stCharacter)->h_Dynam), hMatrix);
    }
    for (hChild = hNewSuperObjPerso->hFirstElementDyn; hChild != NULL; hChild = hChild->hNextBrotherDyn)
    {
        HIE_fn_vInvalidateHierarchy(hChild);
    }
    if (uwChannel != 0xff)
        ((tdstEngineObject_*)hCharSO->hLinkedObject.p_stCharacter)->h_3dData->bAnimMatrixChanged = 1;
    return p_stTree;
}

inline void AI_vCopyVectorHV(MTH3D_tdstVector_* _pDst, MTH3D_tdstVector_* _pSrc)
{
    AI_tdstRawVector_* _pS = (AI_tdstRawVector_*)_pSrc;
    AI_tdstRawVector_* _pD = (AI_tdstRawVector_*)_pDst;
    unsigned long long _ulXY = ((volatile AI_tdstRawVector_*)_pS)->ulXY;
    float _xZ = _pS->xZ;
    _pD->ulXY = _ulXY;
    _pD->xZ = _xZ;
}

tdstNodeInterpret_* fn_p_stChangePersoHorizSighting(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stParam;
    MTH3D_tdstVector_ stSightVector;
    MTH3D_tdstVector_ stXvect;
    MTH3D_tdstVector_ stZvect;
    tdstDynam_* hDynam;
    unsigned int ulCustomBits;
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    float xNorm;
    MAT_tdstTransformation_* hGlobal;
    MAT_tdstTransformation_* hLocal;
    MAT_tdstTransformation_** phGlobal;
    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator(p_stTree[-1].uDummy.uId.eProcedureId), p_SuperObjPerso, &hNewSuperObjPerso);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    AI_vCopyVectorHV(&stSightVector, &stParam.uParam.stVectorValue);
    phGlobal = (MAT_tdstTransformation_**)&hNewSuperObjPerso->hGlobalMatrix;
    hGlobal = *phGlobal;
    hLocal = hNewSuperObjPerso->hLocalMatrix;
    hDynam = ((tdstEngineObject_*)hNewSuperObjPerso->hLinkedObject.p_stCharacter)->h_Dynam;
    *(float*)&stSightVector.xZ = 0.0f;
    if (stSightVector.xX == 0.0f && *(float*)&stSightVector.xY == 0.0f && *(float*)&stSightVector.xZ == 0.0f) {
        MAT_fn_vGetRotationVectorBaseJ(*phGlobal, &stSightVector);
        stSightVector.xX = -stSightVector.xX;
        *(float*)&stSightVector.xY = -*(float*)&stSightVector.xY;
        *(float*)&stSightVector.xZ = -*(float*)&stSightVector.xZ;
        *(float*)&stSightVector.xZ = 0.0f;
        if (stSightVector.xX == 0.0f && *(float*)&stSightVector.xY == 0.0f && *(float*)&stSightVector.xZ == 0.0f)
            MAT_fn_vGetRotationVectorBaseK(hNewSuperObjPerso->hGlobalMatrix, &stSightVector);
    }
    xNorm = AI_xSqrt(AI_xSquareNorm(stSightVector.xX, *(float*)&stSightVector.xY, *(float*)&stSightVector.xZ));
    if (xNorm != 0.0f) {
        xNorm = 1.0f / xNorm;
        stSightVector.xX = xNorm * stSightVector.xX;
        *(float*)&stSightVector.xY = xNorm * *(float*)&stSightVector.xY;
        *(float*)&stSightVector.xZ = xNorm * *(float*)&stSightVector.xZ;
    }
    stXvect.xZ = 0.0f;
    stZvect.xX = 0.0f;
    stZvect.xY = 0.0f;
    stZvect.xZ = 1.0f;
    stXvect.xY = stSightVector.xX;
    stSightVector.xX = -stSightVector.xX;
    *(float*)&stSightVector.xY = -*(float*)&stSightVector.xY;
    stXvect.xX = *(float*)&stSightVector.xY;
    MAT_fn_vSetRotationVectors(hGlobal, &stXvect, &stSightVector, &stZvect);
    hNewSuperObjPerso->lLastComputeFrame = HIE_gs_lCurrentFrame;
    if (hNewSuperObjPerso->hFatherDyn->ulTypeOfLinkedObject & 2)
        HIE_fn_vComputeNewRelativeMatrix(hNewSuperObjPerso);
    else
        MAT_fn_vSetRotationVectors(hLocal, &stXvect, &stSightVector, &stZvect);
    ulCustomBits = fn_ulStandardGameGetCustomBitsSO(hNewSuperObjPerso);
    if ((ulCustomBits & 2) && (!hDynam || (ulCustomBits & 0x8000)))
        HIE_fn_vRefreshHierarchy(hNewSuperObjPerso);
    if (hDynam && fn_p_stDynamGetDynamics(hDynam)) {
        MEC_vImposeRotationVector(fn_p_stDynamGetDynamics(hDynam), &stXvect, &stSightVector, &stZvect);
        if (ulCustomBits & 0x8000)
            fn_v_SetRotationMechanicsImmediateTeleportation(fn_p_stDynamGetDynamics(hDynam), hNewSuperObjPerso, &stXvect, &stSightVector, &stZvect);
    }
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stBatchSetPersoAtModulePosition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stParam;
    tdeProcedureId_ eProcedureId = p_stTree[-1].uDummy.uId.eProcedureId;
    HIE_tdstSuperObject_* hNewSuperObjPerso = p_SuperObjPerso;
    AI_tdstBatchOrder_* p_stBatchOrder;
    if (AI_gs_uwNbrBatchOrder >= 20)
        return fn_p_stSwapNextParameter(p_stTree);
    p_stBatchOrder = &AI_gs_a_stBatchSetPersoTab[AI_gs_uwNbrBatchOrder];
    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator(eProcedureId), p_SuperObjPerso, &hNewSuperObjPerso);
    p_stBatchOrder->hPersoToMove = hNewSuperObjPerso;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    p_stBatchOrder->u.stPerso.hRefPerso = fn_h_StandardGameGetSuperObject(((tdstEngineObject_*)stParam.uParam.pValue)->h_StandardGame);
    if (p_stBatchOrder->u.stPerso.hRefPerso == hNewSuperObjPerso)
        return fn_p_stSwapNextParameter(p_stTree);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    p_stBatchOrder->u.stPerso.ucRefChannel = stParam.uParam.scValue;
    if (p_stBatchOrder->u.stPerso.ucRefChannel == 0xff)
        return fn_p_stSwapNextParameter(p_stTree);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    AI_vCopyVectorF((MTH3D_tdstVector_*)&p_stBatchOrder->u.stOrientation.xZ, &stParam.uParam.stVectorValue);
    p_stBatchOrder->ucBatchOrderType = 0;
    AI_gs_uwNbrBatchOrder++;
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stBatchSetPersoOrientation(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stParam;
    tdeProcedureId_ eProcedureId = p_stTree[-1].uDummy.uId.eProcedureId;
    HIE_tdstSuperObject_* hNewSuperObjPerso = p_SuperObjPerso;
    AI_tdstBatchOrder_* p_stBatchOrder;
    float* p_fVector;
    float xZ;
    float xY;
    float xX;
    if (AI_gs_uwNbrBatchOrder >= 20)
        return fn_p_stSwapNextParameter(p_stTree);
    p_stBatchOrder = &AI_gs_a_stBatchSetPersoTab[AI_gs_uwNbrBatchOrder];
    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator(eProcedureId), p_SuperObjPerso, &hNewSuperObjPerso);
    p_stBatchOrder->hPersoToMove = hNewSuperObjPerso;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    p_stBatchOrder->ucChannel = stParam.uParam.scValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    AI_vCopyVectorF((MTH3D_tdstVector_*)&p_stBatchOrder->u.stOrientation.xX, &stParam.uParam.stVectorValue);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    AI_vCopyVectorF((MTH3D_tdstVector_*)&p_stBatchOrder->u.stOrientation.xW, &stParam.uParam.stVectorValue);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    p_stBatchOrder->uwChannel = stParam.uParam.usValue;
    p_stBatchOrder->ucBatchOrderType = 1;
    AI_gs_uwNbrBatchOrder++;
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stBatchSynchroPersoWithPerso(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stParam;
    tdeProcedureId_ eProcedureId = p_stTree[-1].uDummy.uId.eProcedureId;
    HIE_tdstSuperObject_* hNewSuperObjPerso = p_SuperObjPerso;
    AI_tdstBatchOrder_* p_stBatchOrder;
    if (AI_gs_uwNbrBatchOrder >= 20)
        return fn_p_stSwapNextParameter(p_stTree);
    p_stBatchOrder = &AI_gs_a_stBatchSetPersoTab[AI_gs_uwNbrBatchOrder];
    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator(eProcedureId), p_SuperObjPerso, &hNewSuperObjPerso);
    p_stBatchOrder->hPersoToMove = hNewSuperObjPerso;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    p_stBatchOrder->u.stPerso.hRefPerso = fn_h_StandardGameGetSuperObject(((tdstEngineObject_*)stParam.uParam.pValue)->h_StandardGame);
    p_stBatchOrder->u.stPerso.ucRefChannel = 0xff;
    p_stBatchOrder->ucBatchOrderType = 2;
    AI_gs_uwNbrBatchOrder++;
    return p_stTree;
}

void AI_vProcessSetPersoAtModulePosition(AI_tdstBatchOrder_* p_stBatchOrder)
{
    HIE_tdstSuperObject_* hPersoToMove;
    MTH3D_tdstVector_ stTempVector1;
    MTH3D_tdstVector_ stTempVector2;
    HIE_tdstSuperObject_* hChild;
    tdstDynam_* hDynam;
    HIE_tdstSuperObject_* hChannelSO;
    MAT_tdstTransformation_* hRefMatrix;
    MAT_tdstTransformation_* hMatrix;
    unsigned short uwChannel = p_stBatchOrder->u.stPerso.ucRefChannel;
    tdstAChannel_* pTable = ((tdstEngineObject_*)p_stBatchOrder->u.stPerso.hRefPerso->hLinkedObject.p_stCharacter)->h_3dData->hArrayOfChannels;
    if (pTable) hChannelSO = pTable[uwChannel].hSupObject;
    else hChannelSO = 0;
    if (hChannelSO) {
        hPersoToMove = p_stBatchOrder->hPersoToMove;
        HIE_fn_vUpdateGlobalMatrix(hChannelSO);
        HIE_fn_vUpdateGlobalMatrix(hPersoToMove->hFatherDyn);
        hRefMatrix = hChannelSO->hGlobalMatrix;
        hMatrix = hPersoToMove->hGlobalMatrix;
        hDynam = ((tdstEngineObject_*)hPersoToMove->hLinkedObject.p_stCharacter)->h_Dynam;
        MAT_fn_vApplyOnVector(&stTempVector1, hRefMatrix, (MTH3D_tdstVector_*)&p_stBatchOrder->u.stOrientation.xZ);
        ((unsigned int*)&stTempVector2)[0] = ((unsigned int*)&hRefMatrix->stData.stCol_4)[0];
        ((unsigned int*)&stTempVector2)[1] = ((unsigned int*)&hRefMatrix->stData.stCol_4)[1];
        ((unsigned int*)&stTempVector2)[2] = ((unsigned int*)&hRefMatrix->stData.stCol_4)[2];
        stTempVector1.xX = stTempVector1.xX + stTempVector2.xX;
        *(float*)&stTempVector1.xY = *(float*)&stTempVector1.xY + stTempVector2.xY;
        *(float*)&stTempVector1.xZ = *(float*)&stTempVector1.xZ + stTempVector2.xZ;
        if (hDynam && fn_p_stDynamGetDynamics(hDynam)) {
            MEC_vInitTranslation(fn_p_stDynamGetDynamics(hDynam), hPersoToMove, &stTempVector1);
            *hMatrix = *hRefMatrix;
        if (*(unsigned int*)hMatrix == 1) *(unsigned int*)hMatrix = 2;
        ((unsigned int*)&hMatrix->stData.stCol_4)[0] = ((unsigned int*)&stTempVector1)[0];
        ((unsigned int*)&hMatrix->stData.stCol_4)[1] = ((unsigned int*)&stTempVector1)[1];
        ((unsigned int*)&hMatrix->stData.stCol_4)[2] = ((unsigned int*)&stTempVector1)[2];
        hMatrix->stData.stCol_4.xW = 1.0f;
            MEC_vImposeRotationMatrix(fn_p_stDynamGetDynamics(hDynam), hMatrix);
            HIE_fn_vComputeNewRelativeMatrix(hPersoToMove);
        } else {
            *hMatrix = *hRefMatrix;
        if (*(unsigned int*)hMatrix == 1) *(unsigned int*)hMatrix = 2;
        ((unsigned int*)&hMatrix->stData.stCol_4)[0] = ((unsigned int*)&stTempVector1)[0];
        ((unsigned int*)&hMatrix->stData.stCol_4)[1] = ((unsigned int*)&stTempVector1)[1];
        ((unsigned int*)&hMatrix->stData.stCol_4)[2] = ((unsigned int*)&stTempVector1)[2];
        hMatrix->stData.stCol_4.xW = 1.0f;
            HIE_fn_vComputeNewRelativeMatrix(hPersoToMove);
        }
        for (hChild = hPersoToMove->hFirstElementDyn; hChild != NULL; hChild = hChild->hNextBrotherDyn)
        {
            HIE_fn_vInvalidateHierarchy(hChild);
        }
        HIE_fn_vRefreshHierarchy(hPersoToMove);
    }
}

void AI_vProcessSetPersoOrientation(AI_tdstBatchOrder_* p_stBatchOrder)
{
    HIE_tdstSuperObject_* hPerso;
    HIE_tdstSuperObject_* hChild;
    MTH3D_tdstVector_ stImposedAxis;
    MTH3D_tdstVector_ stProposedAxis;
    tdstDynam_* hDynam;
    MAT_tdstTransformation_* hMatrix;
    hPerso = p_stBatchOrder->hPersoToMove;
    HIE_fn_vUpdateGlobalMatrix(hPerso);
    hDynam = ((tdstEngineObject_*)hPerso->hLinkedObject.p_stCharacter)->h_Dynam;
    hMatrix = hPerso->hGlobalMatrix;
    if (p_stBatchOrder->ucChannel == 0) {
        MAT_fn_vApplyOnVector(&stImposedAxis, hMatrix, (MTH3D_tdstVector_*)&p_stBatchOrder->u.stOrientation.xX);
        MAT_fn_vApplyOnVector(&stProposedAxis, hMatrix, (MTH3D_tdstVector_*)&p_stBatchOrder->u.stOrientation.xW);
    } else {
        AI_vCopyVectorF(&stImposedAxis, (MTH3D_tdstVector_*)&p_stBatchOrder->u.stOrientation.xX);
        AI_vCopyVectorF(&stProposedAxis, (MTH3D_tdstVector_*)&p_stBatchOrder->u.stOrientation.xW);
    }
    AI_vComputeNewRotationMatrix(hMatrix, stImposedAxis, stProposedAxis, p_stBatchOrder->uwChannel);
    HIE_fn_vComputeNewRelativeMatrix(hPerso);
    for (hChild = hPerso->hFirstElementDyn; hChild != NULL; hChild = hChild->hNextBrotherDyn)
    {
        HIE_fn_vInvalidateHierarchy(hChild);
    }
    HIE_fn_vRefreshHierarchy(hPerso);
    if (hDynam && fn_p_stDynamGetDynamics(hDynam))
        MEC_vImposeRotationMatrix(fn_p_stDynamGetDynamics(hDynam), hMatrix);
}

void AI_vProcessSetPersoWithPerso(AI_tdstBatchOrder_* p_stBatchOrder)
{
    HIE_tdstSuperObject_* hRefSPO;
    HIE_tdstSuperObject_* hPersoToMove;
    HIE_tdstSuperObject_* hChild;
    tdstDynam_* h_Dynam;
    MAT_tdstTransformation_* hGlobalMatrix;
    hRefSPO = p_stBatchOrder->u.stPerso.hRefPerso;
    if (hRefSPO == NULL)
        return;
    hPersoToMove = p_stBatchOrder->hPersoToMove;
    HIE_fn_vUpdateGlobalMatrix(hRefSPO);
    if (hPersoToMove->hFatherDyn != NULL)
        HIE_fn_vUpdateGlobalMatrix(hPersoToMove->hFatherDyn);
    h_Dynam = ((tdstEngineObject_*)hPersoToMove->hLinkedObject.p_stCharacter)->h_Dynam;
    hGlobalMatrix = hPersoToMove->hGlobalMatrix;
    *hGlobalMatrix = *hRefSPO->hGlobalMatrix;
    if (h_Dynam != NULL && fn_p_stDynamGetDynamics(h_Dynam) != NULL)
        MEC_vImposeRotationMatrix(fn_p_stDynamGetDynamics(h_Dynam), hGlobalMatrix);
    if (hPersoToMove->hFatherDyn != NULL)
        HIE_fn_vComputeNewRelativeMatrix(hPersoToMove);
    for (hChild = hPersoToMove->hFirstElementDyn; hChild != NULL; hChild = hChild->hNextBrotherDyn)
    {
        HIE_fn_vInvalidateHierarchy(hChild);
    }
    HIE_fn_vRefreshHierarchy(hPersoToMove);
}

void AI_vBatchProccessOrder(void)
{
    AI_tdstBatchOrder_* p_stBatchOrder;
    unsigned short uwCpt;
    for (uwCpt = 0; uwCpt < AI_gs_uwNbrBatchOrder; uwCpt++) {
        p_stBatchOrder = &AI_gs_a_stBatchSetPersoTab[uwCpt];
        switch (p_stBatchOrder->ucBatchOrderType) {
        case 0:
            AI_vProcessSetPersoAtModulePosition(p_stBatchOrder);
            break;
        case 1:
            AI_vProcessSetPersoOrientation(p_stBatchOrder);
            break;
        case 2:
            AI_vProcessSetPersoWithPerso(p_stBatchOrder);
            break;
        }
    }
    AI_gs_uwNbrBatchOrder = 0;
}

extern "C" void MAT_fn_vRotateAroundAxisNoTranslation(MAT_tdstTransformation_*, MTH3D_tdstVector_*, float);
extern "C" void MAT_fn_vRotateVector(MTH3D_tdstVector_*, MAT_tdstTransformation_*, MTH3D_tdstVector_*);
extern "C" void MAT_fn_vSetScale(MAT_tdstTransformation_*, MTH3D_tdstVector_*);
extern "C" void MEC_vImposeTranslation(DNM_stDynamics*, MTH3D_tdstVector_*);
extern "C" float cosf(float);
extern "C" float sinf(float);
inline float AI_xAbs(float _xValue)
{
    float _xResult;
    asm { abs.s _xResult, _xValue }
    return _xResult;
}
typedef union AI_tduFloatBits_ { float f; unsigned int u; } AI_tduFloatBits_;
inline float AI_xSign(float _xValue)
{
    AI_tduFloatBits_ uSign;
    if ((*(unsigned int*)&_xValue & 0x7FFFFFFF) == 0)
        return 0.0f;
    uSign.u = *(unsigned int*)&_xValue;
    uSign.u &= 0x80000000;
    uSign.u |= 0x3F800000;
    return uSign.f;
}
/* MatSp.h MAT_fn_vApplyOnVertex: VU0 macro-mode instructions (no C form). */
inline void AI_vApplyOnVertex(MTH3D_tdstVector_* VectDest, MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* VectA)
{
    MTH4D_tdstVector_ Vtmp;
    MTH4D_tdstVector_* p_stVtmp;
    MTH4D_tdstVector_* p_stMatrix;

    p_stVtmp = &Vtmp;
    p_stMatrix = &_hTransform->stData.stCol_1;
    MTH3D_M_vCopyVector(&Vtmp, VectA);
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
    MTH3D_M_vCopyVector(VectDest, &Vtmp);
}
inline void AI_vCopyVector3(MTH3D_tdstVector_* _pDst, MTH3D_tdstVector_* _pSrc) {
    AI_tdstRawVector_* _pS = (AI_tdstRawVector_*)_pSrc;
    AI_tdstRawVector_* _pD = (AI_tdstRawVector_*)_pDst;
    unsigned long long _ulXY = ((volatile AI_tdstRawVector_*)_pS)->ulXY;
    float _xZ = _pS->xZ;
    _pD->ulXY = _ulXY;
    _pD->xZ = _xZ;
}
inline void AI_vAddVector(MTH3D_tdstVector_* _pDst, MTH3D_tdstVector_* _pA, MTH3D_tdstVector_* _pB)
{
    _pDst->xX = _pA->xX + _pB->xX;
    _pDst->xY = _pA->xY + _pB->xY;
    _pDst->xZ = _pA->xZ + _pB->xZ;
}
inline void AI_vSetCol4(MAT_tdstTransformation_* _hMatrix, MTH3D_tdstVector_* _p_stVector)
{
    unsigned int* _pY = (unsigned int*)(int)&_hMatrix->stData.stCol_4.xY;
    unsigned int* _pZ = (unsigned int*)(int)&_hMatrix->stData.stCol_4.xZ;
    ((unsigned int*)&_hMatrix->stData.stCol_4)[0] = ((unsigned int*)_p_stVector)[0];
    *_pY = ((unsigned int*)_p_stVector)[1];
    *_pZ = ((unsigned int*)_p_stVector)[2];
}
inline void AI_vGetCol4(MTH3D_tdstVector_* _p_stVector, MAT_tdstTransformation_* _hMatrix)
{
    unsigned int* _pY = (unsigned int*)(int)&_hMatrix->stData.stCol_4.xY;
    unsigned int* _pZ = (unsigned int*)(int)&_hMatrix->stData.stCol_4.xZ;
    ((unsigned int*)_p_stVector)[0] = ((unsigned int*)&_hMatrix->stData.stCol_4)[0];
    ((unsigned int*)_p_stVector)[1] = *_pY;
    ((unsigned int*)_p_stVector)[2] = *_pZ;
}
inline void AI_vCopyVectorW(MTH3D_tdstVector_* _pDst, MTH4D_tdstVector_* _pSrc)
{
    ((unsigned int*)_pDst)[0] = ((unsigned int*)_pSrc)[0];
    ((unsigned int*)_pDst)[1] = ((unsigned int*)_pSrc)[1];
    ((unsigned int*)_pDst)[2] = ((unsigned int*)_pSrc)[2];
}
#define AI_M_xGetRealParam(_st) ((_st).eType == E_vt_Float ? (_st).uParam.xValue : (float)(_st).uParam.lValue)
#define AI_M_pChannelArray(_hSO) ((_hSO)->hLinkedObject.p_stCharacter->h_3dData->hArrayOfChannels)
inline void AI_vNormalizeVectorToP(MTH3D_tdstVector_* _d, MTH3D_tdstVector_* _s)
{
    float _xNorm = AI_xSqrt(AI_xSquareNorm(_s->xX, _s->xY, _s->xZ));
    if (_xNorm != 0.0f) {
        _xNorm = 1.0f / _xNorm;
        _d->xX = _xNorm * _s->xX;
        _d->xY = _xNorm * _s->xY;
        _d->xZ = _xNorm * _s->xZ;
    } else {
        AI_vCopyVectorHV(_d, _s);
    }
}
#define AI_M_hChannelSO(_hSO, _uc) (AI_M_pChannelArray(_hSO)[(unsigned short)(_uc)].hSupObject)

#pragma bool off
tdstNodeInterpret_* fn_p_st3DProc(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stParam;
    tdeProcedureId_ eProcedureId = p_stTree[-1].uDummy.uId.eProcedureId;
    HIE_tdstSuperObject_* hNewSuperObjPerso = p_SuperObjPerso;
    HIE_tdstSuperObject_* hChannelSuperObject = NULL;
    HIE_tdstSuperObject_* hCharSO;
    MAT_tdstTransformation_ stPersoToWorldMatrix;
    MTH3D_tdstVector_ stPositionToReach = { 0.0f, 0.0f, 0.0f };
    MTH3D_tdstVector_ stTempVector;
    MTH3D_tdstVector_ stGlobalTranslation;
    unsigned char bGlobalAxis;
    unsigned char bTranslationChanged = 0, bScaleChanged = 0;
    unsigned char ucChannel = 0xff;
    float xAngle = 0.0f;
    tdstDynam_* hDynam;
    MTH3D_tdstVector_ stScale;
    MTH3D_tdstVector_ stV1;
    MTH3D_tdstVector_ stV2;
    MTH3D_tdstVector_ stV3;
    MTH3D_tdstVector_ stI;
    MTH3D_tdstVector_ stJ;
    MTH3D_tdstVector_ stK;
    unsigned char b_ucKisUp;
    HIE_tdstSuperObject_* hChild;
    DNM_stDynamics* pstDynamic;
    MAT_tdstTransformation_* hMatrix;

    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator(eProcedureId), p_SuperObjPerso, &hNewSuperObjPerso);
    hCharSO = hNewSuperObjPerso;
    hDynam = hCharSO->hLinkedObject.p_stCharacter->h_Dynam;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    switch (eProcedureId) {
    case eProc_RotateModuleAroundVectorWithOffset:
        ucChannel = stParam.uParam.ucValue;
        if (ucChannel == 0xff)
            return fn_p_stSwapNextParameter(p_stTree);
        hChannelSuperObject = AI_M_pChannelArray(hNewSuperObjPerso) ? AI_M_hChannelSO(hNewSuperObjPerso, ucChannel) : NULL;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    case eProc_RotatePersoAroundVectorWithOffset:
        AI_vCopyVector3(&stPositionToReach, &stParam.uParam.stVectorValue);
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        xAngle = -(0.017453292f * AI_M_xGetRealParam(stParam));
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        AI_vCopyVector3(&stGlobalTranslation, &stParam.uParam.stVectorValue);
        bGlobalAxis = 1;
        bTranslationChanged = 1;
        break;
    case eProc_RotateModuleAroundVector:
        ucChannel = stParam.uParam.ucValue;
        if (ucChannel == 0xff)
            return fn_p_stSwapNextParameter(p_stTree);
        hChannelSuperObject = AI_M_pChannelArray(hNewSuperObjPerso) ? AI_M_hChannelSO(hNewSuperObjPerso, ucChannel) : NULL;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    case eProc_RotatePersoAroundVector:
        AI_vCopyVector3(&stPositionToReach, &stParam.uParam.stVectorValue);
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        xAngle = -(0.017453292f * AI_M_xGetRealParam(stParam));
        bGlobalAxis = 1;
        break;
    case eProc_SetPersoAtModulePosition:
        p_SuperObjPerso = fn_h_StandardGameGetSuperObject(((tdstEngineObject_*)stParam.uParam.pValue)->h_StandardGame);
        if (p_SuperObjPerso == hNewSuperObjPerso)
            return fn_p_stSwapNextParameter(p_stTree);
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        ucChannel = stParam.uParam.ucValue;
        if (ucChannel == 0xff)
            return fn_p_stSwapNextParameter(p_stTree);
        if (AI_M_pChannelArray(p_SuperObjPerso))
            hChannelSuperObject = AI_M_hChannelSO(p_SuperObjPerso, ucChannel);
        if (!hChannelSuperObject)
            return fn_p_stSwapNextParameter(p_stTree);
        bTranslationChanged = 1;
        ucChannel = 0xff;
        bGlobalAxis = 1;
        break;
    case eProc_ZoomModule:
        ucChannel = stParam.uParam.ucValue;
        if (ucChannel == 0xff)
            return fn_p_stSwapNextParameter(p_stTree);
        if (AI_M_pChannelArray(hNewSuperObjPerso))
            hChannelSuperObject = AI_M_hChannelSO(hNewSuperObjPerso, ucChannel);
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    case eProc_ZoomPerso:
        AI_vCopyVector3(&stPositionToReach, &stParam.uParam.stVectorValue);
        bGlobalAxis = 1;
        break;
    case eProc_RotateModuleAroundXwithOffset:
    case eProc_RotateModuleAroundYwithOffset:
    case eProc_RotateModuleAroundZwithOffset:
        ucChannel = stParam.uParam.ucValue;
        if (ucChannel == 0xff)
            return fn_p_stSwapNextParameter(p_stTree);
        hChannelSuperObject = AI_M_pChannelArray(hNewSuperObjPerso) ? AI_M_hChannelSO(hNewSuperObjPerso, ucChannel) : NULL;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    case eProc_RotatePersoAroundXwithOffset:
    case eProc_RotatePersoAroundYwithOffset:
    case eProc_RotatePersoAroundZwithOffset:
        xAngle = 0.017453292f * AI_M_xGetRealParam(stParam);
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        AI_vCopyVector3(&stPositionToReach, &stParam.uParam.stVectorValue);
        bTranslationChanged = 1;
        bGlobalAxis = 1;
        break;
    case eProc_RotateModuleAroundX:
    case eProc_RotateModuleAroundY:
    case eProc_RotateModuleAroundZ:
        ucChannel = stParam.uParam.ucValue;
        if (ucChannel == 0xff)
            return fn_p_stSwapNextParameter(p_stTree);
        hChannelSuperObject = AI_M_pChannelArray(hNewSuperObjPerso) ? AI_M_hChannelSO(hNewSuperObjPerso, ucChannel) : NULL;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    case eProc_RotatePersoAroundX:
    case eProc_RotatePersoAroundY:
    case eProc_RotatePersoAroundZ:
        xAngle = AI_M_xGetRealParam(stParam);
        if (eProcedureId == eProc_RotateModuleAroundX || eProcedureId == eProc_RotateModuleAroundY || eProcedureId == eProc_RotateModuleAroundZ) {
            if (AI_xAbs(xAngle) < 1.0f)
                return p_stTree;
        }
        xAngle = 0.017453292f * xAngle;
        bGlobalAxis = 1;
        break;
    case eProc_SetPersoAbsolutePosition:
        AI_vCopyVector3(&stPositionToReach, &stParam.uParam.stVectorValue);
        bTranslationChanged = 1;
        bGlobalAxis = 1;
        break;
    case eProc_ChangePersoSightingWithOffset:
    case eProc_ChangePersoAnySighting:
        AI_vCopyVector3(&stPositionToReach, &stParam.uParam.stVectorValue);
        if (eProcedureId == eProc_ChangePersoSightingWithOffset) {
            p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
            AI_vCopyVector3(&stGlobalTranslation, &stParam.uParam.stVectorValue);
            bTranslationChanged = 1;
        }
        bGlobalAxis = 1;
        break;
    case eProc_RelativeMovePerso:
        AI_vCopyVector3(&stPositionToReach, &stParam.uParam.stVectorValue);
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        bGlobalAxis = stParam.uParam.ucValue;
        bTranslationChanged = 1;
        break;
    case eProc_ChangeModuleSightingWithOffset:
    case eProc_ChangeModuleSighting:
    case eProc_RelativeMoveModule:
    case eProc_SetModuleAbsolutePosition:
        AI_vCopyVector3(&stPositionToReach, &stParam.uParam.stVectorValue);
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        ucChannel = stParam.uParam.ucValue;
        if (ucChannel == 0xff)
            return fn_p_stSwapNextParameter(p_stTree);
        hChannelSuperObject = AI_M_pChannelArray(hNewSuperObjPerso) ? AI_M_hChannelSO(hNewSuperObjPerso, ucChannel) : NULL;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        bGlobalAxis = stParam.uParam.ucValue;
        if (eProcedureId == eProc_ChangeModuleSightingWithOffset) {
            p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
            AI_vCopyVector3(&stGlobalTranslation, &stParam.uParam.stVectorValue);
            bTranslationChanged = 1;
        }
        break;
    default:
        return p_stTree;
    }

    if (ucChannel != 0xff) {
        if (!hChannelSuperObject)
            return p_stTree;
        hNewSuperObjPerso = hChannelSuperObject;
    }
    HIE_fn_vUpdateGlobalMatrix(hNewSuperObjPerso);
    hMatrix = hNewSuperObjPerso->hGlobalMatrix;
    if (!bGlobalAxis)
        stPersoToWorldMatrix = *hMatrix;

    switch (eProcedureId) {
    case eProc_RotateModuleAroundVectorWithOffset:
    case eProc_RotatePersoAroundVectorWithOffset:
        MAT_fn_vApplyOnVector(&stTempVector, hMatrix, &stGlobalTranslation);
    case eProc_RotateModuleAroundVector:
    case eProc_RotatePersoAroundVector:
        AI_vNormalizeVector(&stPositionToReach);
        MAT_fn_vRotateAroundAxisNoTranslation(hMatrix, &stPositionToReach, xAngle);
        if (bTranslationChanged) {
            MAT_fn_vApplyOnVector(&stPositionToReach, hMatrix, &stGlobalTranslation);
            stPositionToReach.xX = stTempVector.xX - stPositionToReach.xX;
            stPositionToReach.xY = stTempVector.xY - stPositionToReach.xY;
            stPositionToReach.xZ = stTempVector.xZ - stPositionToReach.xZ;
            goto ApplyTranslation;
        }
        break;
    case eProc_SetPersoAtModulePosition:
        *hMatrix = *hChannelSuperObject->hGlobalMatrix;
        break;
    case eProc_ZoomPerso:
        bScaleChanged = 1;
    case eProc_ZoomModule:
        if ((unsigned char)(hNewSuperObjPerso->ulFlags & 4))
            return p_stTree;
        if (hNewSuperObjPerso->ulFlags & 8) {
            stPositionToReach.xY = stPositionToReach.xX;
            stPositionToReach.xZ = stPositionToReach.xX;
        }
        if (ucChannel != 0xff || !hDynam) {
            stScale.xX = stPositionToReach.xX;
            stScale.xY = stPositionToReach.xY;
            stScale.xZ = stPositionToReach.xZ;
            MAT_fn_vSetScale(hMatrix, &stScale);
        }
        break;
    case eProc_RotateModuleAroundXwithOffset:
    case eProc_RotateModuleAroundYwithOffset:
    case eProc_RotateModuleAroundZwithOffset:
    case eProc_RotatePersoAroundXwithOffset:
    case eProc_RotatePersoAroundYwithOffset:
    case eProc_RotatePersoAroundZwithOffset:
        MAT_fn_vApplyOnVector(&stTempVector, hMatrix, &stPositionToReach);
    case eProc_RotateModuleAroundX:
    case eProc_RotateModuleAroundY:
    case eProc_RotateModuleAroundZ:
    case eProc_RotatePersoAroundX:
    case eProc_RotatePersoAroundY:
    case eProc_RotatePersoAroundZ: {
        float xDummy = cosf(xAngle);
        xAngle = sinf(xAngle);
        switch (eProcedureId) {
        case eProc_RotateModuleAroundXwithOffset:
        case eProc_RotatePersoAroundXwithOffset:
        case eProc_RotateModuleAroundX:
        case eProc_RotatePersoAroundX:
            stV1.xX = 1.0f;
            stV1.xY = 0.0f;
            stV1.xZ = 0.0f;
            stV2.xX = 0.0f;
            stV2.xY = xDummy;
            stV2.xZ = xAngle;
            stV3.xX = 0.0f;
            stV3.xY = -xAngle;
            stV3.xZ = xDummy;
            break;
        case eProc_RotateModuleAroundY:
        case eProc_RotatePersoAroundY:
        case eProc_RotateModuleAroundYwithOffset:
        case eProc_RotatePersoAroundYwithOffset:
            stV1.xX = xDummy;
            stV1.xY = 0.0f;
            stV1.xZ = xAngle;
            stV2.xX = 0.0f;
            stV2.xY = 1.0f;
            stV2.xZ = 0.0f;
            stV3.xX = -xAngle;
            stV3.xY = 0.0f;
            stV3.xZ = xDummy;
            break;
        case eProc_RotateModuleAroundZ:
        case eProc_RotatePersoAroundZ:
        case eProc_RotateModuleAroundZwithOffset:
        case eProc_RotatePersoAroundZwithOffset:
            stV1.xX = xDummy;
            stV1.xY = xAngle;
            stV1.xZ = 0.0f;
            stV2.xX = -xAngle;
            stV2.xY = xDummy;
            stV2.xZ = 0.0f;
            stV3.xX = 0.0f;
            stV3.xY = 0.0f;
            stV3.xZ = 1.0f;
            break;
        }
        MAT_fn_vRotateVector(&stV1, hMatrix, &stV1);
        MAT_fn_vRotateVector(&stV2, hMatrix, &stV2);
        MAT_fn_vRotateVector(&stV3, hMatrix, &stV3);

        MAT_fn_vSetRotationVectors(hMatrix, &stV1, &stV2, &stV3);
        if (bTranslationChanged) {
            MAT_fn_vApplyOnVector(&stPositionToReach, hMatrix, &stPositionToReach);
            stPositionToReach.xX = stTempVector.xX - stPositionToReach.xX;
            stPositionToReach.xY = stTempVector.xY - stPositionToReach.xY;
            stPositionToReach.xZ = stTempVector.xZ - stPositionToReach.xZ;
            goto ApplyTranslation;
        }
        break;
    }
    case eProc_ChangePersoSightingWithOffset:
    case eProc_ChangeModuleSightingWithOffset:
        MAT_fn_vApplyOnVector(&stParam.uParam.stVectorValue, hMatrix, &stGlobalTranslation);
    case eProc_ChangePersoAnySighting:
    case eProc_ChangeModuleSighting:
        MAT_fn_vGetRotationVectors(hMatrix, &stI, &stTempVector, &stK);
        if (AI_M_bIsNullVector(stPositionToReach)) {
            stJ = stTempVector;
        } else {
            AI_vNegateVector(&stPositionToReach);
            if (!bGlobalAxis)
                MAT_fn_vApplyOnVector(&stPositionToReach, &stPersoToWorldMatrix, &stPositionToReach);
            AI_M_vNormalizeVectorTo(&stJ, &stPositionToReach);
        }
        if (AI_xAbs(stJ.xX) < 0.001f && AI_xAbs(stJ.xY) < 0.001f) {
            if (AI_xAbs(stTempVector.xX) < 0.001f && AI_xAbs(stTempVector.xY) < 0.001f) {
                stTempVector = stK;
            }
        } else {
            stTempVector.xX = -stJ.xX;
            stTempVector.xY = -stJ.xY;
            stTempVector.xZ = stJ.xZ + 2.0f;
        }
        b_ucKisUp = AI_xSign(stK.xZ) >= 0.0f;
        AI_M_vCrossProduct(stI, stTempVector, stJ);
        stI.xZ = 0.0f;
        AI_M_vCrossProduct(stK, stI, stJ);
        if (b_ucKisUp != (AI_xSign(stK.xZ) >= 0.0f))
            AI_vNegateVector(&stK);
        AI_M_vCrossProduct(stI, stJ, stK);
        AI_M_vNormalizeVector(&stI, &stI);
        AI_M_vNormalizeVector(&stK, &stK);
        MAT_fn_vSetRotationVectors(hMatrix, &stI, &stJ, &stK);
        if (!bTranslationChanged)
            break;
        MAT_fn_vApplyOnVector(&stGlobalTranslation, hMatrix, &stGlobalTranslation);
        stPositionToReach.xX = stParam.uParam.stVectorValue.xX - stGlobalTranslation.xX;
        stPositionToReach.xY = stParam.uParam.stVectorValue.xY - stGlobalTranslation.xY;
        stPositionToReach.xZ = stParam.uParam.stVectorValue.xZ - stGlobalTranslation.xZ;
    case eProc_RelativeMoveModule:
    case eProc_RelativeMovePerso:
    ApplyTranslation:
        if (!bGlobalAxis)
            MAT_fn_vApplyOnVector(&stPositionToReach, &stPersoToWorldMatrix, &stPositionToReach);
        AI_vCopyVectorW(&stTempVector, &hMatrix->stData.stCol_4);
        AI_vAddVector(&stPositionToReach, &stPositionToReach, &stTempVector);
        goto SetTranslation;
    case eProc_SetModuleAbsolutePosition:
        if (!bGlobalAxis)
            AI_vApplyOnVertex(&stPositionToReach, &stPersoToWorldMatrix, &stPositionToReach);
    case eProc_SetPersoAbsolutePosition:
    SetTranslation:
        AI_vGetCol4(&stGlobalTranslation, hMatrix);
        if (*(unsigned int*)hMatrix == 1) *(unsigned int*)hMatrix = 2;
        AI_vSetCol4(hMatrix, &stPositionToReach);
        hMatrix->stData.stCol_4.xW = 1.0f;
        if ((eProcedureId == eProc_SetPersoAbsolutePosition || eProcedureId == eProc_RelativeMovePerso) && hDynam && fn_p_stDynamGetDynamics(hDynam))
            MEC_vImposeTranslation(fn_p_stDynamGetDynamics(hDynam), &stPositionToReach);
        break;
    default:
        goto End;
    }

    HIE_fn_vComputeNewRelativeMatrix(hNewSuperObjPerso);
    for (hChild = hNewSuperObjPerso->hFirstElementDyn; hChild != NULL; hChild = hChild->hNextBrotherDyn)
    {
        HIE_fn_vInvalidateHierarchy(hChild);
    }
    if (ucChannel == 0xff && hDynam) {
        pstDynamic = fn_p_stDynamGetDynamics(hDynam);
        if (pstDynamic) {
            if (bScaleChanged) {
                pstDynamic->m_stScale.xX = stPositionToReach.xX;
                pstDynamic->m_stScale.xY = stPositionToReach.xY;
                pstDynamic->m_stScale.xZ = stPositionToReach.xZ;
                M_vSetFlag(pstDynamic->m_ulEndFlags, 0x1000, 1);
            }
            MEC_vImposeRotationMatrix(fn_p_stDynamGetDynamics(hDynam), hMatrix);
        }
    }
End:
    if (ucChannel != 0xff)
        hCharSO->hLinkedObject.p_stCharacter->h_3dData->bAnimMatrixChanged = 1;
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stWorldMapProc(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stParam;
    tdeProcedureId_ eProcedureId = p_stTree[-1].uDummy.uId.eProcedureId;
    unsigned char ucVarId;
    switch ((int)eProcedureId) {
    case eProc_SetGlobalCounter:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        g_stEngineStructure.ucLevelGlobalCounter = stParam.uParam.ucValue;
        break;
    case eProc_GetUsedExitIdentifier:
        ucVarId = p_stTree->uDummy.uParam.ucValue;
        if (g_stEngineStructure.xDemoMode) {
            g_stEngineStructure.ucPreviousLevel = 0;
            stParam.eType = E_vt_Integer;
            stParam.uParam.lValue = g_stEngineStructure.ucPreviousLevel;
        } else {
            stParam.uParam.lValue = g_stEngineStructure.ucPreviousLevel;
        }
        stParam.eType = E_vt_Integer;
        fn_ucSetDsgVar(ucVarId, 0, *(AI_tdstMind_**)((tdstEngineObject_*)p_SuperObjPerso->hLinkedObject.p_stCharacter)->h_Brain, &stParam);
        ucVarId = p_stTree[1].uDummy.uParam.ucValue;
        p_stTree += 2;
        if (g_stEngineStructure.xDemoMode) {
            g_stEngineStructure.ucExitIdToQuitPrevLevel = 0;
            stParam.uParam.lValue = g_stEngineStructure.ucExitIdToQuitPrevLevel;
            stParam.eType = E_vt_Integer;
        } else {
            stParam.uParam.lValue = g_stEngineStructure.ucExitIdToQuitPrevLevel;
        }
        stParam.eType = E_vt_Integer;
        fn_ucSetDsgVar(ucVarId, 0, *(AI_tdstMind_**)((tdstEngineObject_*)p_SuperObjPerso->hLinkedObject.p_stCharacter)->h_Brain, &stParam);
        break;
    case eProc_SetUsedExitIdentifier:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        if (g_stEngineStructure.xDemoMode == 0) g_stEngineStructure.ucPreviousLevel = stParam.uParam.ucValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        if (g_stEngineStructure.xDemoMode == 0) g_stEngineStructure.ucExitIdToQuitPrevLevel = stParam.uParam.ucValue;
        break;
    }
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stOptionChangerProc(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stParam;
    tdeProcedureId_ eProcedureId = p_stTree[-1].uDummy.uId.eProcedureId;
    char* p_szString;
    IPT_tdstEntryElement_* IPT_xHandle;
    unsigned char ucWhichTest;
    IPT_tdstEntryElement_* IPT_xHandleToChange;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    switch ((int)eProcedureId) {
    case eProc_OptionGetCurrentKeyValue:
        p_szString = fn_szGetStringFromTextOrStringParam(&stParam);
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        strcpy(p_szString, IPT_fn_szGetStringOf((IPT_tdstEntryElement_*)stParam.uParam.pValue));
        break;
    case eProc_OptionChangeKeyValue:
        IPT_xHandle = (IPT_tdstEntryElement_*)stParam.uParam.pValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        ucWhichTest = stParam.uParam.ucValue;
        IPT_fn_vReadInput(g_stEngineStructure.stEngineTimer.ulCurrentTimerCount);
        while (!IPT_fn_bChangeIPTValue(IPT_xHandle, ucWhichTest))
            IPT_fn_vReadInput(g_stEngineStructure.stEngineTimer.ulCurrentTimerCount);
        break;
    case eProc_OptionResetKeyValueToDefault:
        IPT_fn_vResetIPTValueToDefault((IPT_tdstEntryElement_*)stParam.uParam.pValue);
        break;
    case eProc_OptionConfigureKey:
        IPT_xHandleToChange = (IPT_tdstEntryElement_*)stParam.uParam.pValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        IPT_fn_bModifyIPTAction(IPT_xHandleToChange, (IPT_tdstEntryElement_*)stParam.uParam.pValue);
        break;
    case eProc_OptionChangeActionKey:
        IPT_fn_bChangeIPTValue((IPT_tdstEntryElement_*)stParam.uParam.pValue, 1);
        break;
    case eProc_OptionChangeDetailsValue:
        fn_vChangeDetailsValue(stParam.uParam.lValue);
        break;
    }
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stChangeScreen(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stParam;
    unsigned int ulMode;
    int lVal1;
    int lVal2;
    int lVal3;
    tdeProcedureId_ eProcedureId = p_stTree[-1].uDummy.uId.eProcedureId;
    unsigned int ulChangeScreenPositionInPercent = 0;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    ulMode = stParam.uParam.lValue;
    switch ((int)eProcedureId) {
    case eProc_ChangeScreenClip:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        lVal1 = stParam.uParam.lValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        lVal2 = stParam.uParam.lValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        lVal3 = stParam.uParam.lValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        fn_vChangeViewPortPercent(0, ulMode, 2, 0, 0, lVal1, lVal2, lVal3, stParam.uParam.lValue, 0, 0);
        break;
    case eProc_ChangeScreenSize:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        lVal1 = stParam.uParam.lValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        lVal2 = stParam.uParam.lValue;
        if (lVal1 < 0) lVal1 = 0;
        if (lVal1 > 100) lVal1 = 100;
        if (lVal2 < 0) lVal2 = 0;
        if (lVal2 > 100) lVal2 = 100;
        fn_vChangeViewPortPercent(0, ulMode, 1, lVal1, lVal2, 0, 0, 0, 0, 0, 0);
        break;
    case eProc_ChangeScreenPosPercent:
        ulChangeScreenPositionInPercent = 1;
    case eProc_ChangeScreenPos:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        lVal1 = stParam.uParam.lValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        fn_vChangeViewPortPercent(0, ulMode, ulChangeScreenPositionInPercent + 3, 0, 0, 0, 0, 0, 0, lVal1 * 10, stParam.uParam.lValue * 10);
        break;
    case eProc_ChangeScreenPosPerThousand:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        lVal1 = stParam.uParam.lValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        fn_vChangeViewPortPercent(0, ulMode, 3, 0, 0, 0, 0, 0, 0, lVal1, stParam.uParam.lValue);
        break;
    case eProc_ChangeScreenRatio:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        fn_vChangeViewportRatio(0, ulMode, (stParam.eType == E_vt_Float) ? stParam.uParam.xValue : (float)stParam.uParam.lValue);
        break;
    }
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stFixePositionPerso(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stParam;
    HIE_tdstSuperObject_* hPerso;
    MTH3D_tdstVector_* p_stVector;
    tdstDynam_* h_Dynam;
    DNM_stDynamics* p_stDynamics;
    tdeProcedureId_ eProcedureId = p_stTree[-1].uDummy.uId.eProcedureId;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    hPerso = fn_h_StandardGameGetSuperObject(((tdstEngineObject_*)stParam.uParam.pValue)->h_StandardGame);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    p_stVector = &stParam.uParam.stVectorValue;
    switch ((int)eProcedureId) {
    case eProc_FixePositionPersoWithInterpol:
    case eProc_FixePositionPerso:
        h_Dynam = ((tdstEngineObject_*)hPerso->hLinkedObject.p_stCharacter)->h_Dynam;
        if (h_Dynam && fn_p_stDynamGetDynamics(h_Dynam)) {
            p_stDynamics = fn_p_stDynamGetDynamics(h_Dynam);
            MEC_vInitTranslation(p_stDynamics, hPerso, p_stVector);
        } else {
            MAT_tdstTransformation_* hMatrix = hPerso->hGlobalMatrix;
            if (*(unsigned int*)hMatrix == 1) *(unsigned int*)hMatrix = 2;
            MTH3D_M_vCopyVector(&hMatrix->stData.stCol_4, p_stVector);
            hMatrix->stData.stCol_4.xW = 1.0f;
            HIE_fn_vComputeNewRelativeMatrix(hPerso);
        }
        if (eProcedureId == eProc_FixePositionPerso) GLIPS2_vSetNoInterpolationForThisCharacter(hPerso);
        return p_stTree;
    default:
        fn_vOnAIErm_M_UpdateLastError(0x28, 0);
    }
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stChangeGameMaterialZDx(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stParam;
    HIE_tdstSuperObject_* hPerso;
    int lZoneNumber;
    tdeProcedureId_ eProcedureId;
    eProcedureId = p_stTree[-1].uDummy.uId.eProcedureId;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    hPerso = fn_h_StandardGameGetSuperObject(((tdstEngineObject_*)stParam.uParam.pValue)->h_StandardGame);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    lZoneNumber = stParam.uParam.lValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    switch (eProcedureId) {
    case eProc_ChangeGameMaterialZDE:
        fn_hGetCollideZdxOfTypeAtIndex(2, (unsigned short)(lZoneNumber - 1), hPerso);
        break;
    default:
        fn_vOnAIErm_M_UpdateLastError(0x28, 0);
        break;
    }
    return p_stTree;
}

#define MTH3D_M_vSubVector(VectDest, VectA, VectB) { (VectDest)->xX = (VectA)->xX - (VectB)->xX; (VectDest)->xY = (VectA)->xY - (VectB)->xY; (VectDest)->xZ = (VectA)->xZ - (VectB)->xZ; }
#define MTH3D_M_vAddVector(VectDest, VectA, VectB) { (VectDest)->xX = (VectA)->xX + (VectB)->xX; (VectDest)->xY = (VectA)->xY + (VectB)->xY; (VectDest)->xZ = (VectA)->xZ + (VectB)->xZ; }
tdstNodeInterpret_* fn_p_stFixePositionZDx(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stParam;
    HIE_tdstSuperObject_* hPerso;
    MTH3D_tdstVector_* p_stVector;
    MTH3D_tdstVector_ stVectorMin;
    MTH3D_tdstVector_ stVectorMax;
    short xMaxPoint;
    short xMinPoint;
    COL_tdstCollideObject_* hGeoObj;
    int lZoneNumber;
    tdeProcedureId_ eProcedureId = p_stTree[-1].uDummy.uId.eProcedureId;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    hPerso = fn_h_StandardGameGetSuperObject(((tdstEngineObject_*)stParam.uParam.pValue)->h_StandardGame);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    lZoneNumber = stParam.uParam.lValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    p_stVector = &stParam.uParam.stVectorValue;
    switch ((int)eProcedureId) {
    case eProc_FixePositionZDM:
        hGeoObj = fn_hGetCollideZdxOfTypeAtIndex(1, (unsigned short)(lZoneNumber - 1), hPerso);
        break;
    case eProc_FixePositionZDD:
        hGeoObj = fn_hGetCollideZdxOfTypeAtIndex(0, (unsigned short)(lZoneNumber - 1), hPerso);
        break;
    case eProc_FixePositionZDE:
        hGeoObj = fn_hGetCollideZdxOfTypeAtIndex(2, (unsigned short)(lZoneNumber - 1), hPerso);
        break;
    default:
        fn_vOnAIErm_M_UpdateLastError(0x28, 0);
        return p_stTree;
    }
    if (hGeoObj) {
        switch (*hGeoObj->d_xListOfElementsTypes) {
        case 7:
            COL_vSetPointOfObject(hGeoObj, p_stVector, 0);
            break;
        case 8: {
            MTH3D_tdstVector_ stTmpVector;
            COL_vGetMinMaxPointOfIndexedAlignedBox(hGeoObj, 0, 0, &xMinPoint, &xMaxPoint);
            COL_vGetPointOfObject(hGeoObj, &stVectorMin, xMinPoint);
            COL_vGetPointOfObject(hGeoObj, &stVectorMax, xMaxPoint);
            MTH3D_M_vSubVector(&stTmpVector, p_stVector, &stVectorMin);


            MTH3D_M_vAddVector(&stVectorMin, &stVectorMin, &stTmpVector);
            MTH3D_M_vAddVector(&stVectorMax, &stVectorMax, &stTmpVector);
            COL_vSetPointOfObject(hGeoObj, &stVectorMin, xMinPoint);
            COL_vSetPointOfObject(hGeoObj, &stVectorMax, xMaxPoint);
            break;
        }
        }
    }
    return p_stTree;
}

tdstNodeInterpret_* fn_p_SetMechanicOption(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stValue;
    DNM_stDynamics* pstDynamic;
    tdstDynam_* h_Dynam;
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    tdeProcedureId_ eProcedureId = p_stTree[-1].uDummy.uId.eProcedureId;
    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator(eProcedureId), p_SuperObjPerso, &hNewSuperObjPerso);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    h_Dynam = ((tdstEngineObject_*)hNewSuperObjPerso->hLinkedObject.p_stCharacter)->h_Dynam;
    if (h_Dynam == 0) return p_stTree;
    pstDynamic = fn_p_stDynamGetDynamics(h_Dynam);
    if (pstDynamic == 0) return p_stTree;
    switch ((int)eProcedureId) {
    case eProc_SetMechanicAnimation:
        AI_M_SetOption(pstDynamic->m_ulFlags, 0x1);
        break;
    case eProc_SetMechanicCollide:
        AI_M_SetOption(pstDynamic->m_ulFlags, 0x2);
        if (stValue.uParam.lValue) {
            pstDynamic->m_uCollisionTranslation.w[0] = pstDynamic->m_uCurrentTranslation.w[0];
            pstDynamic->m_uCollisionTranslation.w[1] = pstDynamic->m_uCurrentTranslation.w[1];
            pstDynamic->m_uCollisionTranslation.w[2] = pstDynamic->m_uCurrentTranslation.w[2];
        }
        break;
    case eProc_SetMechanicGravity:
        AI_M_SetOption(pstDynamic->m_ulFlags, 0x4);
        break;
    case eProc_SetMechanicTilt:
        AI_M_SetOption(pstDynamic->m_ulFlags, 0x8);
        break;
    case eProc_SetMechanicGi:
        AI_M_SetOption(pstDynamic->m_ulFlags, 0x10);
        break;
    case eProc_SetMechanicClimb:
        AI_M_SetOption(pstDynamic->m_ulFlags, 0x40);
        break;
    case eProc_SetMechanicOnGround:
        AI_M_SetOption(pstDynamic->m_ulFlags, 0x20);
        break;
    case eProc_SetMechanicSpider:
        AI_M_SetOption(pstDynamic->m_ulEndFlags, 0x100);
        break;
    case eProc_SetMechanicShoot:
        AI_M_SetOption(pstDynamic->m_ulEndFlags, 0x200);
        break;
    case eProc_SetMechanicSwim:
        AI_M_SetOption(pstDynamic->m_ulEndFlags, 0x100000);
        break;
    case eProc_SetMechanicNeverFall:
        AI_M_SetOption(pstDynamic->m_ulEndFlags, 0x200000);
        break;
    case eProc_SetMechanicCollisionControl:
        AI_M_SetOption(pstDynamic->m_ulFlags, 0x80);
        break;
    case eProc_SetMechanicKeepSpeedZ:
        AI_M_SetOption(pstDynamic->m_ulFlags, 0x100);
        break;
    case eProc_SetMechanicSpeedLimit:
        AI_M_SetOption(pstDynamic->m_ulFlags, 0x200);
        break;
    case eProc_SetMechanicInertia:
        AI_M_SetOption(pstDynamic->m_ulFlags, 0x400);
        break;
    case eProc_SetMechanicStream:
        AI_M_SetOption(pstDynamic->m_ulFlags, 0x800);
        break;
    case eProc_SetMechanicStickOnPlatform:
        AI_M_SetOption(pstDynamic->m_ulFlags, 0x1000);
        break;
    case eProc_SetMechanicScale:
        AI_M_SetOption(pstDynamic->m_ulFlags, 0x2000);
        break;
    case eProc_SetMechanicNewMechanic:
        AI_M_SetOption(pstDynamic->m_ulEndFlags, 0x4000000);
        break;
    }
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stChangeLigthIntensity(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stParam;
    tdstMSLight_* h_MSLight;
    float xR;
    float xG;
    float xB;
    tdeProcedureId_ eProcedureId;
    eProcedureId = p_stTree[-1].uDummy.uId.eProcedureId;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    h_MSLight = ((tdstEngineObject_*)stParam.uParam.pValue)->h_MSLight;
    if (!h_MSLight)
        return p_stTree;
    if (eProcedureId == eProc_ChangeLightIntensity) {
        float xFactor;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        xR = stParam.uParam.xValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        xG = stParam.uParam.xValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        xB = stParam.uParam.xValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        xFactor = stParam.uParam.xValue;
        fn_vMSLightSetColorRGBA(h_MSLight, xR * xFactor, xG * xFactor, xB * xFactor, 0.0f);
    }
    return p_stTree;
}

tdstNodeInterpret_* fn_p_SetMechanicRealParameter(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stValue;
    float xValue;
    DNM_stDynamics* pstDynamic;
    tdstDynam_* h_Dynam;
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    tdeProcedureId_ eProcedureId = p_stTree[-1].uDummy.uId.eProcedureId;
    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator(eProcedureId), p_SuperObjPerso, &hNewSuperObjPerso);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    xValue = stValue.uParam.xValue;
    h_Dynam = ((tdstEngineObject_*)hNewSuperObjPerso->hLinkedObject.p_stCharacter)->h_Dynam;
    if (h_Dynam == 0) return p_stTree;
    pstDynamic = fn_p_stDynamGetDynamics(h_Dynam);
    if (pstDynamic == 0) return p_stTree;
    switch ((int)eProcedureId) {
    case eProc_SetMechanicGravityFactor:
        pstDynamic->m_xGravity = xValue;
        break;
    case eProc_SetMechanicSlide:
        pstDynamic->m_xSlide = xValue;
        break;
    case eProc_SetMechanicRebound:
        pstDynamic->m_xRebound = xValue;
        break;
    case eProc_SetMechanicSlopeLimit: {
        float xTan = tanf(0.017453292f * xValue);
        pstDynamic->m_xSlopeLimit = xTan;
        pstDynamic->m_xCosSlope = AI_xSqrt(1.0f / (1.0f + xTan * xTan));
        break;
    }
    case eProc_SetMechanicInertiaX:
        pstDynamic->m_stInertia.xX = xValue;
        break;
    case eProc_SetMechanicInertiaY:
        pstDynamic->m_stInertia.xY = xValue;
        break;
    case eProc_SetMechanicInertiaZ:
        pstDynamic->m_stInertia.xZ = xValue;
        break;
    case eProc_SetMechanicTiltIntensity:
        pstDynamic->m_xTiltIntensity = xValue;
        break;
    case eProc_SetMechanicTiltInertia:
        pstDynamic->m_xTiltInertia = xValue;
        break;
    case eProc_SetMechanicTiltOrigin:
        pstDynamic->m_xTiltOrigin = xValue;
        break;
    case eProc_SetMechanicStreamPriority:
        pstDynamic->m_xStreamPrority = xValue;
        break;
    case eProc_SetMechanicStreamFactor:
        pstDynamic->m_xStreamFactor = xValue;
        break;
    case eProc_MecSetSlideFactorX:
        pstDynamic->m_stSlideFactor.xX = xValue;
        break;
    case eProc_MecSetSlideFactorY:
        pstDynamic->m_stSlideFactor.xY = xValue;
        break;
    case eProc_MecSetSlideFactorZ:
        pstDynamic->m_stSlideFactor.xZ = xValue;
        break;
    case eProc_MecSetHangingLimit:
        M_vSetFlag(pstDynamic->m_ulEndFlags, 0x400000, 1);
        M_vSetFlag(pstDynamic->m_ulFlags, 0x2, 1);
        M_vSetFlag(pstDynamic->m_ulFlags, 0x100, 1);
        M_vSetFlag(pstDynamic->m_ulFlags, 0x80, 1);
        pstDynamic->m_xSlide = 1.0f;
        pstDynamic->m_xRebound = 0.0f;
        DNM_fn_vSetHangingLimit(pstDynamic, xValue);
        break;
    case eProc_MecSetBaseCoeff:
        MEC_g_xBaseCoeff = xValue;
        break;
    case eProc_MecSetWalkCoeff:
        MEC_g_xWalkCoeff = xValue;
        break;
    }
    return p_stTree;
}

tdstNodeInterpret_* fn_p_SetMechanic3RealParameter(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stValue;
    float xValue1;
    float xValue2;
    float xValue3;
    DNM_stDynamics* pstDynamic;
    tdstDynam_* h_Dynam;
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    tdeProcedureId_ eProcedureId;
    eProcedureId = p_stTree[-1].uDummy.uId.eProcedureId;
    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator(eProcedureId), p_SuperObjPerso, &hNewSuperObjPerso);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    xValue1 = stValue.uParam.xValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    xValue2 = stValue.uParam.xValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    xValue3 = stValue.uParam.xValue;
    h_Dynam = ((tdstEngineObject_*)hNewSuperObjPerso->hLinkedObject.p_stCharacter)->h_Dynam;
    if (!h_Dynam)
        return p_stTree;
    pstDynamic = fn_p_stDynamGetDynamics(h_Dynam);
    if (!pstDynamic)
        return p_stTree;
    switch (eProcedureId) {
    case eProc_SetMechanicInertiaXYZ:
        pstDynamic->m_stInertia.xX = xValue1;
        pstDynamic->m_stInertia.xY = xValue2;
        pstDynamic->m_stInertia.xZ = xValue3;
        break;
    }
    return p_stTree;
}

tdstNodeInterpret_* fn_p_SetMechanicVectorParameter(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stValue;
    MTH3D_tdstVector_* p_stVector;
    MTH3D_tdstVector_ stVector;
    DNM_stDynamics* pstDynamic;
    tdstDynam_* h_Dynam;
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    tdeProcedureId_ eProcedureId = p_stTree[-1].uDummy.uId.eProcedureId;
    float xTmp;
    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator(eProcedureId), p_SuperObjPerso, &hNewSuperObjPerso);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    p_stVector = &stValue.uParam.stVectorValue;
    h_Dynam = ((tdstEngineObject_*)hNewSuperObjPerso->hLinkedObject.p_stCharacter)->h_Dynam;
    if (h_Dynam == 0) return p_stTree;
    pstDynamic = fn_p_stDynamGetDynamics(h_Dynam);
    if (pstDynamic == 0) return p_stTree;
    switch ((int)eProcedureId) {
    case eProc_SetMechanicSpeedMax:
        AI_vCopyVectorF(&stVector, &pstDynamic->m_uMaxSpeed.v);
        xTmp = p_stVector->xX;
        if (xTmp > 0.0f) stVector.xX = xTmp;
        xTmp = p_stVector->xY;
        if (xTmp > 0.0f) stVector.xY = xTmp;
        xTmp = p_stVector->xZ;
        if (xTmp > 0.0f) stVector.xZ = xTmp;
        pstDynamic->m_uMaxSpeed.w[0] = ((unsigned int*)&stVector)[0];
        pstDynamic->m_uMaxSpeed.w[1] = ((unsigned int*)&stVector)[1];
        pstDynamic->m_uMaxSpeed.w[2] = ((unsigned int*)&stVector)[2];
        break;
    case eProc_SetMechanicStreamSpeed:
        pstDynamic->m_uStreamSpeed.w[0] = ((unsigned int*)p_stVector)[0];
        pstDynamic->m_uStreamSpeed.w[1] = ((unsigned int*)p_stVector)[1];
        pstDynamic->m_uStreamSpeed.w[2] = ((unsigned int*)p_stVector)[2];
        break;
    case eProc_AddMechanicStreamSpeed:
        stVector.xX = pstDynamic->m_uStreamSpeed.v.xX + p_stVector->xX;
        stVector.xY = pstDynamic->m_uStreamSpeed.v.xY + p_stVector->xY;
        stVector.xZ = pstDynamic->m_uStreamSpeed.v.xZ + p_stVector->xZ;
        pstDynamic->m_uStreamSpeed.w[0] = ((unsigned int*)&stVector)[0];
        pstDynamic->m_uStreamSpeed.w[1] = ((unsigned int*)&stVector)[1];
        pstDynamic->m_uStreamSpeed.w[2] = ((unsigned int*)&stVector)[2];
        break;
    }
    return p_stTree;
}

tdstNodeInterpret_* fn_p_SetMechanicSpeedVector(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stValue;
    MTH3D_tdstVector_* p_stVector;
    DNM_stDynamics* pstDynamic;
    tdstDynam_* h_Dynam;
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    tdeProcedureId_ eProcedureId = p_stTree[-1].uDummy.uId.eProcedureId;
    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator(eProcedureId), p_SuperObjPerso, &hNewSuperObjPerso);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    p_stVector = &stValue.uParam.stVectorValue;
    h_Dynam = ((tdstEngineObject_*)hNewSuperObjPerso->hLinkedObject.p_stCharacter)->h_Dynam;
    if (h_Dynam == 0) return p_stTree;
    pstDynamic = fn_p_stDynamGetDynamics(h_Dynam);
    if (pstDynamic == 0) return p_stTree;
    switch ((int)eProcedureId) {
    case eProc_ProposeSpeed:
        M_vSetFlag(pstDynamic->m_ulFlags, 0x8000, 0);
        M_vSetFlag(pstDynamic->m_ulFlags, 0x100000, 1);
        M_vSetFlag(pstDynamic->m_ulFlags, 0x200000, 1);
        M_vSetFlag(pstDynamic->m_ulFlags, 0x400000, 1);
        pstDynamic->m_uProposeSpeed.w[0] = ((unsigned int*)p_stVector)[0];
        pstDynamic->m_uProposeSpeed.w[1] = ((unsigned int*)p_stVector)[1];
        pstDynamic->m_uProposeSpeed.w[2] = ((unsigned int*)p_stVector)[2];
        break;
    case eProc_ImposeSpeed:
        M_vSetFlag(pstDynamic->m_ulFlags, 0x4000, 0);
        M_vSetFlag(pstDynamic->m_ulFlags, 0x20000, 1);
        M_vSetFlag(pstDynamic->m_ulFlags, 0x40000, 1);
        M_vSetFlag(pstDynamic->m_ulFlags, 0x80000, 1);
        pstDynamic->m_uImposeSpeed.w[0] = ((unsigned int*)p_stVector)[0];
        pstDynamic->m_uImposeSpeed.w[1] = ((unsigned int*)p_stVector)[1];
        pstDynamic->m_uImposeSpeed.w[2] = ((unsigned int*)p_stVector)[2];
        break;
    case eProc_AddSpeed:
        M_vSetFlag(pstDynamic->m_ulFlags, 0x10000, 0);
        M_vSetFlag(pstDynamic->m_ulFlags, 0x800000, 1);
        M_vSetFlag(pstDynamic->m_ulFlags, 0x1000000, 1);
        M_vSetFlag(pstDynamic->m_ulFlags, 0x2000000, 1);
        pstDynamic->m_uAddSpeed.w[0] = ((unsigned int*)p_stVector)[0];
        pstDynamic->m_uAddSpeed.w[1] = ((unsigned int*)p_stVector)[1];
        pstDynamic->m_uAddSpeed.w[2] = ((unsigned int*)p_stVector)[2];
        break;
    case eProc_ProposeAbsoluteSpeed:
        M_vSetFlag(pstDynamic->m_ulFlags, 0x8000, 1);
        M_vSetFlag(pstDynamic->m_ulFlags, 0x100000, 1);
        M_vSetFlag(pstDynamic->m_ulFlags, 0x200000, 1);
        M_vSetFlag(pstDynamic->m_ulFlags, 0x400000, 1);
        pstDynamic->m_uProposeSpeed.w[0] = ((unsigned int*)p_stVector)[0];
        pstDynamic->m_uProposeSpeed.w[1] = ((unsigned int*)p_stVector)[1];
        pstDynamic->m_uProposeSpeed.w[2] = ((unsigned int*)p_stVector)[2];
        break;
    case eProc_ImposeAbsoluteSpeed:
        M_vSetFlag(pstDynamic->m_ulFlags, 0x4000, 1);
        M_vSetFlag(pstDynamic->m_ulFlags, 0x20000, 1);
        M_vSetFlag(pstDynamic->m_ulFlags, 0x40000, 1);
        M_vSetFlag(pstDynamic->m_ulFlags, 0x80000, 1);
        pstDynamic->m_uImposeSpeed.w[0] = ((unsigned int*)p_stVector)[0];
        pstDynamic->m_uImposeSpeed.w[1] = ((unsigned int*)p_stVector)[1];
        pstDynamic->m_uImposeSpeed.w[2] = ((unsigned int*)p_stVector)[2];
        break;
    case eProc_AddAbsoluteSpeed:
        M_vSetFlag(pstDynamic->m_ulFlags, 0x10000, 1);
        M_vSetFlag(pstDynamic->m_ulFlags, 0x800000, 1);
        M_vSetFlag(pstDynamic->m_ulFlags, 0x1000000, 1);
        M_vSetFlag(pstDynamic->m_ulFlags, 0x2000000, 1);
        pstDynamic->m_uAddSpeed.w[0] = ((unsigned int*)p_stVector)[0];
        pstDynamic->m_uAddSpeed.w[1] = ((unsigned int*)p_stVector)[1];
        pstDynamic->m_uAddSpeed.w[2] = ((unsigned int*)p_stVector)[2];
        break;
    case eProc_MoveLimit:
        M_vSetFlag(pstDynamic->m_ulFlags, 0x4000000, 1);
        M_vSetFlag(pstDynamic->m_ulFlags, 0x8000000, 1);
        M_vSetFlag(pstDynamic->m_ulFlags, 0x10000000, 1);
        pstDynamic->m_uLimit.w[0] = ((unsigned int*)p_stVector)[0];
        pstDynamic->m_uLimit.w[1] = ((unsigned int*)p_stVector)[1];
        pstDynamic->m_uLimit.w[2] = ((unsigned int*)p_stVector)[2];
        break;
    }
    return p_stTree;
}

tdstNodeInterpret_* fn_p_SetMechanicSpeedReal(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stValue;
    DNM_stDynamics* pstDynamic;
    tdstDynam_* h_Dynam;
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    float xValueX;
    float xValueY;
    float xValueZ;
    tdeProcedureId_ eProcedureId = p_stTree[-1].uDummy.uId.eProcedureId;
    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator(eProcedureId), p_SuperObjPerso, &hNewSuperObjPerso);
    h_Dynam = ((tdstEngineObject_*)hNewSuperObjPerso->hLinkedObject.p_stCharacter)->h_Dynam;
    if (h_Dynam == 0) return p_stTree;
    pstDynamic = fn_p_stDynamGetDynamics(h_Dynam);
    if (pstDynamic == 0) return p_stTree;
    switch ((int)eProcedureId) {
    case eProc_ImposeSpeedX:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueX = stValue.uParam.xValue;
        M_vSetFlag(pstDynamic->m_ulFlags, 0x4000, 0);
        M_vSetFlag(pstDynamic->m_ulFlags, 0x20000, 1);
        pstDynamic->m_uImposeSpeed.v.xX = xValueX;
        break;
    case eProc_ImposeSpeedY:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueX = stValue.uParam.xValue;
        M_vSetFlag(pstDynamic->m_ulFlags, 0x4000, 0);
        M_vSetFlag(pstDynamic->m_ulFlags, 0x40000, 1);
        pstDynamic->m_uImposeSpeed.v.xY = xValueX;
        break;
    case eProc_ImposeSpeedZ:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueX = stValue.uParam.xValue;
        M_vSetFlag(pstDynamic->m_ulFlags, 0x4000, 0);
        M_vSetFlag(pstDynamic->m_ulFlags, 0x80000, 1);
        pstDynamic->m_uImposeSpeed.v.xZ = xValueX;
        break;
    case eProc_ImposeSpeedXY:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueX = stValue.uParam.xValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueY = stValue.uParam.xValue;
        M_vSetFlag(pstDynamic->m_ulFlags, 0x4000, 0);
        M_vSetFlag(pstDynamic->m_ulFlags, 0x20000, 1);
        M_vSetFlag(pstDynamic->m_ulFlags, 0x40000, 1);
        pstDynamic->m_uImposeSpeed.v.xX = xValueX;
        pstDynamic->m_uImposeSpeed.v.xY = xValueY;
        break;
    case eProc_ImposeSpeedXYZ:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueX = stValue.uParam.xValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueY = stValue.uParam.xValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueZ = stValue.uParam.xValue;
        M_vSetFlag(pstDynamic->m_ulFlags, 0x4000, 0);
        M_vSetFlag(pstDynamic->m_ulFlags, 0x20000, 1);
        M_vSetFlag(pstDynamic->m_ulFlags, 0x40000, 1);
        M_vSetFlag(pstDynamic->m_ulFlags, 0x80000, 1);
        pstDynamic->m_uImposeSpeed.v.xX = xValueX;
        pstDynamic->m_uImposeSpeed.v.xY = xValueY;
        pstDynamic->m_uImposeSpeed.v.xZ = xValueZ;
        break;
    case eProc_ProposeSpeedX:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueX = stValue.uParam.xValue;
        M_vSetFlag(pstDynamic->m_ulFlags, 0x8000, 0);
        M_vSetFlag(pstDynamic->m_ulFlags, 0x100000, 1);
        pstDynamic->m_uProposeSpeed.v.xX = xValueX;
        break;
    case eProc_ProposeSpeedY:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueX = stValue.uParam.xValue;
        M_vSetFlag(pstDynamic->m_ulFlags, 0x8000, 0);
        M_vSetFlag(pstDynamic->m_ulFlags, 0x200000, 1);
        pstDynamic->m_uProposeSpeed.v.xY = xValueX;
        break;
    case eProc_ProposeSpeedZ:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueX = stValue.uParam.xValue;
        M_vSetFlag(pstDynamic->m_ulFlags, 0x8000, 0);
        M_vSetFlag(pstDynamic->m_ulFlags, 0x400000, 1);
        pstDynamic->m_uProposeSpeed.v.xZ = xValueX;
        break;
    case eProc_ProposeSpeedXY:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueX = stValue.uParam.xValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueY = stValue.uParam.xValue;
        M_vSetFlag(pstDynamic->m_ulFlags, 0x8000, 0);
        M_vSetFlag(pstDynamic->m_ulFlags, 0x100000, 1);
        M_vSetFlag(pstDynamic->m_ulFlags, 0x200000, 1);
        pstDynamic->m_uProposeSpeed.v.xX = xValueX;
        pstDynamic->m_uProposeSpeed.v.xY = xValueY;
        break;
    case eProc_ProposeSpeedXYZ:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueX = stValue.uParam.xValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueY = stValue.uParam.xValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueZ = stValue.uParam.xValue;
        M_vSetFlag(pstDynamic->m_ulFlags, 0x8000, 0);
        M_vSetFlag(pstDynamic->m_ulFlags, 0x100000, 1);
        M_vSetFlag(pstDynamic->m_ulFlags, 0x200000, 1);
        M_vSetFlag(pstDynamic->m_ulFlags, 0x400000, 1);
        pstDynamic->m_uProposeSpeed.v.xX = xValueX;
        pstDynamic->m_uProposeSpeed.v.xY = xValueY;
        pstDynamic->m_uProposeSpeed.v.xZ = xValueZ;
        break;
    case eProc_ImposeAbsoluteSpeedX:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueX = stValue.uParam.xValue;
        M_vSetFlag(pstDynamic->m_ulFlags, 0x4000, 1);
        M_vSetFlag(pstDynamic->m_ulFlags, 0x20000, 1);
        pstDynamic->m_uImposeSpeed.v.xX = xValueX;
        break;
    case eProc_ImposeAbsoluteSpeedY:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueX = stValue.uParam.xValue;
        M_vSetFlag(pstDynamic->m_ulFlags, 0x4000, 1);
        M_vSetFlag(pstDynamic->m_ulFlags, 0x40000, 1);
        pstDynamic->m_uImposeSpeed.v.xY = xValueX;
        break;
    case eProc_ImposeAbsoluteSpeedZ:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueX = stValue.uParam.xValue;
        M_vSetFlag(pstDynamic->m_ulFlags, 0x4000, 1);
        M_vSetFlag(pstDynamic->m_ulFlags, 0x80000, 1);
        pstDynamic->m_uImposeSpeed.v.xZ = xValueX;
        break;
    case eProc_ImposeAbsoluteSpeedXY:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueX = stValue.uParam.xValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueY = stValue.uParam.xValue;
        M_vSetFlag(pstDynamic->m_ulFlags, 0x4000, 1);
        M_vSetFlag(pstDynamic->m_ulFlags, 0x20000, 1);
        M_vSetFlag(pstDynamic->m_ulFlags, 0x40000, 1);
        pstDynamic->m_uImposeSpeed.v.xX = xValueX;
        pstDynamic->m_uImposeSpeed.v.xY = xValueY;
        break;
    case eProc_ImposeAbsoluteSpeedXYZ:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueX = stValue.uParam.xValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueY = stValue.uParam.xValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueZ = stValue.uParam.xValue;
        M_vSetFlag(pstDynamic->m_ulFlags, 0x4000, 1);
        M_vSetFlag(pstDynamic->m_ulFlags, 0x20000, 1);
        M_vSetFlag(pstDynamic->m_ulFlags, 0x40000, 1);
        M_vSetFlag(pstDynamic->m_ulFlags, 0x80000, 1);
        pstDynamic->m_uImposeSpeed.v.xX = xValueX;
        pstDynamic->m_uImposeSpeed.v.xY = xValueY;
        pstDynamic->m_uImposeSpeed.v.xZ = xValueZ;
        break;
    case eProc_ProposeAbsoluteSpeedX:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueX = stValue.uParam.xValue;
        M_vSetFlag(pstDynamic->m_ulFlags, 0x8000, 1);
        M_vSetFlag(pstDynamic->m_ulFlags, 0x100000, 1);
        pstDynamic->m_uProposeSpeed.v.xX = xValueX;
        break;
    case eProc_ProposeAbsoluteSpeedY:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueX = stValue.uParam.xValue;
        M_vSetFlag(pstDynamic->m_ulFlags, 0x8000, 1);
        M_vSetFlag(pstDynamic->m_ulFlags, 0x200000, 1);
        pstDynamic->m_uProposeSpeed.v.xY = xValueX;
        break;
    case eProc_ProposeAbsoluteSpeedZ:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueX = stValue.uParam.xValue;
        M_vSetFlag(pstDynamic->m_ulFlags, 0x8000, 1);
        M_vSetFlag(pstDynamic->m_ulFlags, 0x400000, 1);
        pstDynamic->m_uProposeSpeed.v.xZ = xValueX;
        break;
    case eProc_ProposeAbsoluteSpeedXY:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueX = stValue.uParam.xValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueY = stValue.uParam.xValue;
        M_vSetFlag(pstDynamic->m_ulFlags, 0x8000, 1);
        M_vSetFlag(pstDynamic->m_ulFlags, 0x100000, 1);
        M_vSetFlag(pstDynamic->m_ulFlags, 0x200000, 1);
        pstDynamic->m_uProposeSpeed.v.xX = xValueX;
        pstDynamic->m_uProposeSpeed.v.xY = xValueY;
        break;
    case eProc_ProposeAbsoluteSpeedXYZ:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueX = stValue.uParam.xValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueY = stValue.uParam.xValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueZ = stValue.uParam.xValue;
        M_vSetFlag(pstDynamic->m_ulFlags, 0x8000, 1);
        M_vSetFlag(pstDynamic->m_ulFlags, 0x100000, 1);
        M_vSetFlag(pstDynamic->m_ulFlags, 0x200000, 1);
        M_vSetFlag(pstDynamic->m_ulFlags, 0x400000, 1);
        pstDynamic->m_uProposeSpeed.v.xX = xValueX;
        pstDynamic->m_uProposeSpeed.v.xY = xValueY;
        pstDynamic->m_uProposeSpeed.v.xZ = xValueZ;
        break;
    case eProc_AddSpeedX:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueX = stValue.uParam.xValue;
        M_vSetFlag(pstDynamic->m_ulFlags, 0x10000, 0);
        M_vSetFlag(pstDynamic->m_ulFlags, 0x800000, 1);
        pstDynamic->m_uAddSpeed.v.xX = xValueX;
        break;
    case eProc_AddSpeedY:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueX = stValue.uParam.xValue;
        M_vSetFlag(pstDynamic->m_ulFlags, 0x10000, 0);
        M_vSetFlag(pstDynamic->m_ulFlags, 0x1000000, 1);
        pstDynamic->m_uAddSpeed.v.xY = xValueX;
        break;
    case eProc_AddSpeedZ:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueX = stValue.uParam.xValue;
        M_vSetFlag(pstDynamic->m_ulFlags, 0x10000, 0);
        M_vSetFlag(pstDynamic->m_ulFlags, 0x2000000, 1);
        pstDynamic->m_uAddSpeed.v.xZ = xValueX;
        break;
    case eProc_AddSpeedXY:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueX = stValue.uParam.xValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueY = stValue.uParam.xValue;
        M_vSetFlag(pstDynamic->m_ulFlags, 0x10000, 0);
        M_vSetFlag(pstDynamic->m_ulFlags, 0x800000, 1);
        M_vSetFlag(pstDynamic->m_ulFlags, 0x1000000, 1);
        pstDynamic->m_uAddSpeed.v.xX = xValueX;
        pstDynamic->m_uAddSpeed.v.xY = xValueY;
        break;
    case eProc_AddSpeedXYZ:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueX = stValue.uParam.xValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueY = stValue.uParam.xValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueZ = stValue.uParam.xValue;
        M_vSetFlag(pstDynamic->m_ulFlags, 0x10000, 0);
        M_vSetFlag(pstDynamic->m_ulFlags, 0x800000, 1);
        M_vSetFlag(pstDynamic->m_ulFlags, 0x1000000, 1);
        M_vSetFlag(pstDynamic->m_ulFlags, 0x2000000, 1);
        pstDynamic->m_uAddSpeed.v.xX = xValueX;
        pstDynamic->m_uAddSpeed.v.xY = xValueY;
        pstDynamic->m_uAddSpeed.v.xZ = xValueZ;
        break;
    case eProc_AddAbsoluteSpeedX:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueX = stValue.uParam.xValue;
        M_vSetFlag(pstDynamic->m_ulFlags, 0x10000, 1);
        M_vSetFlag(pstDynamic->m_ulFlags, 0x800000, 1);
        pstDynamic->m_uImposeSpeed.v.xX = xValueX;
        break;
    case eProc_AddAbsoluteSpeedY:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueX = stValue.uParam.xValue;
        M_vSetFlag(pstDynamic->m_ulFlags, 0x10000, 1);
        M_vSetFlag(pstDynamic->m_ulFlags, 0x1000000, 1);
        pstDynamic->m_uImposeSpeed.v.xY = xValueX;
        break;
    case eProc_AddAbsoluteSpeedZ:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueX = stValue.uParam.xValue;
        M_vSetFlag(pstDynamic->m_ulFlags, 0x10000, 1);
        M_vSetFlag(pstDynamic->m_ulFlags, 0x2000000, 1);
        pstDynamic->m_uImposeSpeed.v.xZ = xValueX;
        break;
    case eProc_AddAbsoluteSpeedXY:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueX = stValue.uParam.xValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueY = stValue.uParam.xValue;
        M_vSetFlag(pstDynamic->m_ulFlags, 0x10000, 1);
        M_vSetFlag(pstDynamic->m_ulFlags, 0x800000, 1);
        M_vSetFlag(pstDynamic->m_ulFlags, 0x1000000, 1);
        pstDynamic->m_uImposeSpeed.v.xX = xValueX;
        pstDynamic->m_uImposeSpeed.v.xY = xValueY;
        break;
    case eProc_AddAbsoluteSpeedXYZ:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueX = stValue.uParam.xValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueY = stValue.uParam.xValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueZ = stValue.uParam.xValue;
        M_vSetFlag(pstDynamic->m_ulFlags, 0x10000, 1);
        M_vSetFlag(pstDynamic->m_ulFlags, 0x800000, 1);
        M_vSetFlag(pstDynamic->m_ulFlags, 0x1000000, 1);
        M_vSetFlag(pstDynamic->m_ulFlags, 0x2000000, 1);
        pstDynamic->m_uImposeSpeed.v.xX = xValueX;
        pstDynamic->m_uImposeSpeed.v.xY = xValueY;
        pstDynamic->m_uImposeSpeed.v.xZ = xValueZ;
        break;
    case eProc_MoveLimitX:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueX = stValue.uParam.xValue;
        M_vSetFlag(pstDynamic->m_ulFlags, 0x4000000, 1);
        pstDynamic->m_uLimit.v.xX = xValueX;
        break;
    case eProc_MoveLimitY:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueX = stValue.uParam.xValue;
        M_vSetFlag(pstDynamic->m_ulFlags, 0x8000000, 1);
        pstDynamic->m_uLimit.v.xY = xValueX;
        break;
    case eProc_MoveLimitXYZ:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueX = stValue.uParam.xValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueY = stValue.uParam.xValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueZ = stValue.uParam.xValue;
        M_vSetFlag(pstDynamic->m_ulFlags, 0x4000000, 1);
        M_vSetFlag(pstDynamic->m_ulFlags, 0x8000000, 1);
        M_vSetFlag(pstDynamic->m_ulFlags, 0x10000000, 1);
        pstDynamic->m_uLimit.v.xX = xValueX;
        pstDynamic->m_uLimit.v.xY = xValueY;
        pstDynamic->m_uLimit.v.xZ = xValueZ;
        break;
    case eProc_MoveLimitZ:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueX = stValue.uParam.xValue;
        M_vSetFlag(pstDynamic->m_ulFlags, 0x10000000, 1);
        pstDynamic->m_uLimit.v.xZ = xValueX;
        break;
    case eProc_StopMoveLimitX:
        M_vSetFlag(pstDynamic->m_ulFlags, 0x4000000, 0);
        break;
    case eProc_StopMoveLimitY:
        M_vSetFlag(pstDynamic->m_ulFlags, 0x8000000, 0);
        break;
    case eProc_StopMoveLimitZ:
        M_vSetFlag(pstDynamic->m_ulFlags, 0x10000000, 0);
        break;
    case eProc_StopMoveLimitXYZ:
        M_vSetFlag(pstDynamic->m_ulFlags, 0x4000000, 0);
        M_vSetFlag(pstDynamic->m_ulFlags, 0x8000000, 0);
        M_vSetFlag(pstDynamic->m_ulFlags, 0x10000000, 0);
        break;
    case eProc_MecSetHangingOff:
        M_vSetFlag(pstDynamic->m_ulEndFlags, 0x400000, 0);
        break;
    }
    return p_stTree;
}

tdstNodeInterpret_* fn_SPO_p_stChangeFlag(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stValue;
    HIE_tdstSuperObject_* hSPO;
    HIE_tdstSuperObject_* param0;
    int lFlag;
    int lSet;
    unsigned int ulFlags;
    unsigned int ulMask;
    tdeProcedureId_ eProcedureId;
    eProcedureId = p_stTree[-1].uDummy.uId.eProcedureId;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    hSPO = (HIE_tdstSuperObject_*)stValue.uParam.pValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    lFlag = stValue.uParam.lValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    lSet = stValue.uParam.lValue;
    switch (eProcedureId) {
    case eProc_SPO_ChangeFlagRecursively:
        param0 = hSPO->hFirstElementDyn;
        if (param0) {
            ulMask = 1 << lFlag;
            do {
                ulFlags = param0->ulFlags;
                if (lSet)
                    ulFlags |= ulMask;
                else
                    ulFlags &= ~ulMask;
                param0->ulFlags = ulFlags;
                param0 = param0->hNextBrotherDyn;
            } while (param0);
        }
    case eProc_SPO_ChangeFlag:
        ulFlags = hSPO->ulFlags;
        ulMask = 1 << lFlag;
        if (lSet)
            ulFlags |= ulMask;
        else
            ulFlags &= ~ulMask;
        hSPO->ulFlags = ulFlags;
        break;
    default:
        break;
    }
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stChangeActorSpoFlag(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    unsigned int ulMask;
    unsigned int ulFlags;
    int lFlag;
    tdstGetSetParam_ stValue;
    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator(p_stTree[-1].uDummy.uId.eProcedureId), p_SuperObjPerso, &hNewSuperObjPerso);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    lFlag = stValue.uParam.lValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    ulMask = 1 << lFlag;
    COLANTIBUG_hHandleOfCharacter = (int)hNewSuperObjPerso;
    ulFlags = hNewSuperObjPerso->ulFlags;
    if (stValue.uParam.lValue)
        ulFlags |= ulMask;
    else
        ulFlags &= ~ulMask;
    hNewSuperObjPerso->ulFlags = ulFlags;
    return p_stTree;
}

tdstNodeInterpret_* fn_p_PlatformLink(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stValue;
    DNM_stDynamics* pstDynamic;
    tdstDynam_* h_Dynam;
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    HIE_tdstSuperObject_* hPlatform;
    tdeProcedureId_ eProcedureId;
    eProcedureId = p_stTree[-1].uDummy.uId.eProcedureId;
    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator(eProcedureId), p_SuperObjPerso, &hNewSuperObjPerso);
    h_Dynam = ((tdstEngineObject_*)hNewSuperObjPerso->hLinkedObject.p_stCharacter)->h_Dynam;
    if (!h_Dynam)
        return p_stTree;
    pstDynamic = fn_p_stDynamGetDynamics(h_Dynam);
    if (!pstDynamic)
        return p_stTree;
    switch (eProcedureId) {
    case eProc_SetPlatformLink:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        hPlatform = fn_h_StandardGameGetSuperObject(((tdstEngineObject_*)stValue.uParam.pValue)->h_StandardGame);
        MEC_fn_vForcePlatformLink(pstDynamic, hNewSuperObjPerso, hPlatform);
        break;
    case eProc_FreePlatformLink:
        MEC_fn_vFreePlatformLink(pstDynamic, hNewSuperObjPerso);
        break;
    }
    return p_stTree;
}

tdstNodeInterpret_* fn_p_HierFatherLink(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stValue;
    DNM_stDynamics* pstDynamic;
    tdstDynam_* h_Dynam;
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    HIE_tdstSuperObject_* hChildSuperObject;
    HIE_tdstSuperObject_* hPlatform;
    tdstList_* p_stList;
    tdeProcedureId_ eProcedureId = p_stTree[-1].uDummy.uId.eProcedureId;
    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator(eProcedureId), p_SuperObjPerso, &hNewSuperObjPerso);
    h_Dynam = ((tdstEngineObject_*)hNewSuperObjPerso->hLinkedObject.p_stCharacter)->h_Dynam;
    pstDynamic = 0;
    if (h_Dynam) pstDynamic = fn_p_stDynamGetDynamics(h_Dynam);
    switch ((int)eProcedureId) {
    case eProc_HierSetFather:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        if (stValue.uParam.pValue == 0) {
            HIE_fn_vChangeFather(hNewSuperObjPerso, hNewSuperObjPerso->hFatherDyn, fn_bStandardGameIsAPlatform(hNewSuperObjPerso));
        } else {
            hPlatform = fn_h_StandardGameGetSuperObject(((tdstEngineObject_*)stValue.uParam.pValue)->h_StandardGame);
            if (pstDynamic && AI_M_bDynamicsIsBase(pstDynamic))
                MEC_fn_vForcePlatformLink(pstDynamic, hNewSuperObjPerso, hPlatform);
            else
                HIE_fn_vChangeFather(hNewSuperObjPerso, hPlatform, 0);
        }
        break;
    case eProc_HierFreeFather:
        if (pstDynamic && AI_M_bDynamicsIsBase(pstDynamic))
            MEC_fn_vFreePlatformLink(pstDynamic, hNewSuperObjPerso);
        else
            fn_vReputCharacterSuperObjectAtTheWorld(hNewSuperObjPerso);
        break;
    case eProc_HierListOfSon:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        p_stList = (tdstList_*)stValue.uParam.pValue;
        p_stList->ucNbOfElements = 0;
        if (p_stList->ucMaxNbOfElements > 0) {
            for (hChildSuperObject = hNewSuperObjPerso->hFirstElementDyn; hChildSuperObject; hChildSuperObject = hChildSuperObject->hNextBrotherDyn) {
                if (hChildSuperObject && hChildSuperObject->ulTypeOfLinkedObject == 2) {
                    fn_vPutInList(p_stList, hChildSuperObject);
                    if (p_stList->ucNbOfElements == p_stList->ucMaxNbOfElements)
                        return p_stTree;
                }
            }
        }
        break;
    }
    return p_stTree;
}

tdstNodeInterpret_* fn_p_SetMechanicListParameter(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstList_* p_stList;
    MTH3D_tdstVector_* p_stVector;
    tdstGetSetParam_ stValue;
    tdstDynam_* h_Dynam;
    DNM_stDynamics* pstDynamic;
    unsigned int ulMaxList;
    int lNoDynam;
    tdeProcedureId_ eProcedureId;
    HIE_tdstSuperObject_* hSuperObject;
    tduVector3Words stVector;
    unsigned int ulCounter;
    eProcedureId = p_stTree[-1].uDummy.uId.eProcedureId;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    p_stList = (tdstList_*)stValue.uParam.pValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    p_stVector = &stValue.uParam.stVectorValue;
    switch (eProcedureId) {
    case eProc_AddMechanicStreamSpeedList:
        ulMaxList = p_stList->ucNbOfElements;
        for (ulCounter = 0; ulCounter < ulMaxList; ulCounter++) {
            hSuperObject = fn_p_stGetPersoInList(p_stList, ulCounter);
            h_Dynam = ((tdstEngineObject_*)hSuperObject->hLinkedObject.p_stCharacter)->h_Dynam;
            lNoDynam = (int)h_Dynam & (int)fn_p_stDynamGetDynamics(h_Dynam);
            if ((lNoDynam != 0) ^ 1)
                return p_stTree;
            pstDynamic = fn_p_stDynamGetDynamics(h_Dynam);
            stVector.v.xX = pstDynamic->m_uStreamSpeed.v.xX + p_stVector->xX;
            stVector.v.xY = pstDynamic->m_uStreamSpeed.v.xY + p_stVector->xY;
            stVector.v.xZ = pstDynamic->m_uStreamSpeed.v.xZ + p_stVector->xZ;
            pstDynamic->m_uStreamSpeed.w[0] = stVector.w[0];
            pstDynamic->m_uStreamSpeed.w[1] = stVector.w[1];
            pstDynamic->m_uStreamSpeed.w[2] = stVector.w[2];
        }
        break;
    }
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stResetLastCollisionActor(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    DNM_stReport* p_stDynamReport;
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    tdeProcedureId_ eProcedureId;
    eProcedureId = p_stTree[-1].uDummy.uId.eProcedureId;
    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator(eProcedureId), p_SuperObjPerso, &hNewSuperObjPerso);
    switch (eProcedureId) {
    case eProc_ResetLastCollisionActor:
        if (((tdstEngineObject_*)hNewSuperObjPerso->hLinkedObject.p_stCharacter)->h_StandardGame)
            fn_vSuperObjectSetLastCollidedCharacter(hNewSuperObjPerso, 0);
        break;
    case eProc_ClearCollisionReport:
        p_stDynamReport = fn_pstGetDNMReport(hNewSuperObjPerso);
        if (p_stDynamReport)
            p_stDynamReport->m_ulCurrSurfaceState = 0;
        break;
    }
    return p_stTree;
}


tdstNodeInterpret_* fn_p_SetMechanic3Real(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    unsigned int ulFlags;
    tdstGetSetParam_ stValue;
    DNM_stDynamics* pstDynamic;
    tdstDynam_* h_Dynam;
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    float xValue1;
    float xValue2;
    float xValue3;
    tdeProcedureId_ eProcedureId;
    eProcedureId = p_stTree[-1].uDummy.uId.eProcedureId;
    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator(eProcedureId), p_SuperObjPerso, &hNewSuperObjPerso);
    h_Dynam = ((tdstEngineObject_*)hNewSuperObjPerso->hLinkedObject.p_stCharacter)->h_Dynam;
    if (!h_Dynam)
        return p_stTree;
    pstDynamic = fn_p_stDynamGetDynamics(h_Dynam);
    if (!pstDynamic)
        return p_stTree;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    xValue1 = stValue.uParam.xValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    xValue2 = stValue.uParam.xValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    xValue3 = stValue.uParam.xValue;
    switch (eProcedureId) {
    case eProc_MecSetScale:
        pstDynamic->m_stScale.xX = xValue1;
        pstDynamic->m_stScale.xY = xValue2;
        pstDynamic->m_stScale.xZ = xValue3;
        M_vSetFlag(pstDynamic->m_ulEndFlags, 0x1000, 1);
        break;
    case eProc_MecSetSlideFactorXYZ:
        pstDynamic->m_stSlideFactor.xX = xValue1;
        pstDynamic->m_stSlideFactor.xY = xValue2;
        pstDynamic->m_stSlideFactor.xZ = xValue3;
        break;
    }
    return p_stTree;
}

tdstNodeInterpret_* fn_p_SetMechanicClimbSpeedLimit(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    tdstGetSetParam_ stValue;
    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator(p_stTree[-1].uDummy.uId.eProcedureId), p_SuperObjPerso, &hNewSuperObjPerso);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    MEC_g_xClimbSpeedLimit = stValue.uParam.xValue;
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stShadow(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stValue;
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    unsigned int lCustomBits;
    tdstStandardGame_* hStdGame;
    tdeProcedureId_ eProcedureId = p_stTree[-1].uDummy.uId.eProcedureId;
    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator(eProcedureId), p_SuperObjPerso, &hNewSuperObjPerso);
    switch ((int)eProcedureId) {
    case eProc_DisplayShadow:
        hStdGame = ((tdstEngineObject_*)hNewSuperObjPerso->hLinkedObject.p_stCharacter)->h_StandardGame;
        lCustomBits = hStdGame->ulCustomBits;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        if (stValue.uParam.lValue) lCustomBits |= 0x100;
        else lCustomBits &= ~0x100;
        hStdGame->ulCustomBits = lCustomBits;
        break;
    case eProc_ChangeShadowHeight:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        ((tdstEngineObject_*)hNewSuperObjPerso->hLinkedObject.p_stCharacter)->h_3dData->xSHWHeight = stValue.uParam.xValue;
        break;
    case eProc_ChangeShadowVector:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        ((int*)&((tdstEngineObject_*)hNewSuperObjPerso->hLinkedObject.p_stCharacter)->h_3dData->stSHWDeformationVector)[0] = ((int*)&stValue.uParam)[0];
        ((int*)&((tdstEngineObject_*)hNewSuperObjPerso->hLinkedObject.p_stCharacter)->h_3dData->stSHWDeformationVector)[1] = ((int*)&stValue.uParam)[1];
        ((int*)&((tdstEngineObject_*)hNewSuperObjPerso->hLinkedObject.p_stCharacter)->h_3dData->stSHWDeformationVector)[2] = ((int*)&stValue.uParam)[2];
        break;
    default:
        return p_stTree;
    }
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stSetPrivilegeActivationZDx(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stParam;
    HIE_tdstSuperObject_* hPerso;
    int lZoneNumber;
    tdeProcedureId_ eProcedureId = p_stTree[-1].uDummy.uId.eProcedureId;
    tdstCollSet_* hCollSet;
    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator(eProcedureId), p_SuperObjPerso, &hPerso);
    hCollSet = ((tdstEngineObject_*)hPerso->hLinkedObject.p_stCharacter)->h_CollSet;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    lZoneNumber = stParam.uParam.lValue;
    switch ((int)eProcedureId) {
    case eProc_ForceActivationZDD:
        CS_fn_vSetPrivilegedActivationZone(0, hCollSet, (short)(lZoneNumber - 1), 1);
        break;
    case eProc_ForceActivationZDM:
        CS_fn_vSetPrivilegedActivationZone(1, hCollSet, (short)(lZoneNumber - 1), 1);
        break;
    case eProc_ForceActivationZDR:
        CS_fn_vSetPrivilegedActivationZone(3, hCollSet, (short)(lZoneNumber - 1), 1);
        break;
    case eProc_ForceActivationZDE:
        CS_fn_vSetPrivilegedActivationZone(2, hCollSet, (short)(lZoneNumber - 1), 1);
        break;
    case eProc_ForceDesactivationZDE:
        CS_fn_vSetPrivilegedActivationZone(2, hCollSet, (short)(lZoneNumber - 1), 2);
        break;
    case eProc_ForceDesactivationZDD:
        CS_fn_vSetPrivilegedActivationZone(0, hCollSet, (short)(lZoneNumber - 1), 2);
        break;
    case eProc_ForceDesactivationZDM:
        CS_fn_vSetPrivilegedActivationZone(1, hCollSet, (short)(lZoneNumber - 1), 2);
        break;
    case eProc_ForceDesactivationZDR:
        CS_fn_vSetPrivilegedActivationZone(3, hCollSet, (short)(lZoneNumber - 1), 2);
        break;
    case eProc_LibereActivationZDD:
        CS_fn_vSetPrivilegedActivationZone(0, hCollSet, (short)(lZoneNumber - 1), 0);
        break;
    case eProc_LibereActivationZDR:
        CS_fn_vSetPrivilegedActivationZone(3, hCollSet, (short)(lZoneNumber - 1), 0);
        break;
    case eProc_LibereActivationZDM:
        CS_fn_vSetPrivilegedActivationZone(1, hCollSet, (short)(lZoneNumber - 1), 0);
        break;
    case eProc_LibereActivationZDE:
        CS_fn_vSetPrivilegedActivationZone(2, hCollSet, (short)(lZoneNumber - 1), 0);
        break;
    default:
        fn_vOnAIErm_M_UpdateLastError(0x28, 0);
        return p_stTree;
    }
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stSetCollSetCollisionFlag(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstCollSet_* hCollSet;
    tdeProcedureId_ eProcedureId;
    int bValue;
    HIE_tdstSuperObject_* hPerso;
    tdstGetSetParam_ stParam;
    eProcedureId = p_stTree[-1].uDummy.uId.eProcedureId;
    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator(eProcedureId), p_SuperObjPerso, &hPerso);
    hCollSet = ((tdstEngineObject_*)hPerso->hLinkedObject.p_stCharacter)->h_CollSet;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    bValue = stParam.uParam.ucValue;
    switch (eProcedureId) {
    case eProc_SetNoCollisionWithMap:
        fn_vCollSetSetCharacterNoCollisionWithMap(hCollSet, bValue);
        break;
    case eProc_SetNoCollisionWithSecondCharact:
        fn_vCollSetSetCharacterNoCollisionWithSecondaryCharacter(hCollSet, bValue);
        break;
    case eProc_SetNoCollisionWithMainCharact:
        fn_vCollSetSetCharacterNoCollisionWithMainCharacter(hCollSet, bValue);
        break;
    case eProc_SetNoCollisionWithOtherSectors:
        fn_vCollSetSetCharacterNoCollisionWithOtherSectors(hCollSet, bValue);
        break;
    case eProc_SetNoCollisionWithProjectile:
        fn_vCollSetSetCharacterNoCollisionWithProjectile(hCollSet, bValue);
        break;
    case eProc_SetNoCollisionZdeWithProjectile:
        fn_vCollSetSetCharacterNoCollisionZdeWithProjectile(hCollSet, bValue);
        break;
    default:
        fn_vOnAIErm_M_UpdateLastError(0x28, 0);
        return p_stTree;
    }
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stSetComputationFrequency(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdeProcedureId_ eProcedureId;
    unsigned char ucFrequency;
    HIE_tdstSuperObject_* hPerso;
    tdstGetSetParam_ stParam;
    eProcedureId = p_stTree[-1].uDummy.uId.eProcedureId;
    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator(eProcedureId), p_SuperObjPerso, &hPerso);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    ucFrequency = stParam.uParam.ucValue;
    switch (eProcedureId) {
    case eProc_SetBrainComputeFrequency:
        fn_v3dDataSetBrainComputationFrequency(((tdstEngineObject_*)hPerso->hLinkedObject.p_stCharacter)->h_3dData, ucFrequency);
        break;
    case eProc_SetCollComputeFrequency:
        fn_vCollSetSetCollComputeFrequency(((tdstEngineObject_*)hPerso->hLinkedObject.p_stCharacter)->h_CollSet, ucFrequency);
        break;
    case eProc_SetLightComputeFrequency:
        fn_v3dDataSetLightComputationFrequency(((tdstEngineObject_*)hPerso->hLinkedObject.p_stCharacter)->h_3dData, ucFrequency);
        break;
    default:
        fn_vOnAIErm_M_UpdateLastError(0x28, 0);
        return p_stTree;
    }
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stActivationZDR(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stParam;
    HIE_tdstSuperObject_* hPerso;
    unsigned int ulFlags;
    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator(p_stTree[-1].uDummy.uId.eProcedureId), p_SuperObjPerso, &hPerso);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    if (stParam.uParam.lValue)
    {
        ulFlags = hPerso->ulFlags;
        hPerso->ulFlags = ulFlags & ~1;
    }
    else
    {
        ulFlags = hPerso->ulFlags;
        hPerso->ulFlags = ulFlags | 1;
    }
    return p_stTree;
}


tdstNodeInterpret_* fn_p_LinkControl(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstDynam_* h_Dynam;
    DNM_stDynamics* pstDynamic;
    unsigned char bValue;
    HIE_tdstSuperObject_* hPerso;
    tdstGetSetParam_ stParam;
    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator(p_stTree[-1].uDummy.uId.eProcedureId), p_SuperObjPerso, &hPerso);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    bValue = stParam.uParam.ucValue;
    h_Dynam = ((tdstEngineObject_*)hPerso->hLinkedObject.p_stCharacter)->h_Dynam;
    if (!h_Dynam)
        return p_stTree;
    pstDynamic = fn_p_stDynamGetDynamics(h_Dynam);
    if (!pstDynamic)
        return p_stTree;
    M_vSetFlag(pstDynamic->m_ulFlags, 0x40000000, bValue);
    return p_stTree;
}

extern "C" unsigned char AI_g_ucLastMarioPadUsed;
extern "C" void GAM_fn_vCheckIfDebugCamera(HIE_tdstSuperObject_** hCamera);
extern "C" unsigned char CAM_fn_bGetMirrorFlag(tdstCineinfo_* _hCineinfo);
extern "C" unsigned char IPT_fn_bIsValidated(IPT_tdstEntryElement_* _hEntryElement);
extern "C" void IPT_fn_vGetKeyboardAxesForPadNumber(unsigned char ucPadNumber, IPT_tdstEntryElement_** p_hLeft, IPT_tdstEntryElement_** p_hRight, IPT_tdstEntryElement_** p_hUp, IPT_tdstEntryElement_** p_hDown, IPT_tdstEntryElement_** p_hSpeedUp);
extern "C" unsigned char IPT_fn_bGetKeyboardCancelInertiaForPadNumber(unsigned char ucPadNumber);
extern "C" float IPT_fn_xGetAnalogForceForPadNumber(unsigned char ucPadNumber);
extern "C" void IPT_fn_vSetAllOutputValueForPadNumber(unsigned char ucPadNumber, MTH3D_tdstVector_* p_stGlobalVector, short wHorizontalAxis, short wVerticalAxis, float xAnalogForce, float xTrueAnalogForce, float xRotationAngle, int lSector);
extern "C" void MAT_fn_vSetZRotation(MAT_tdstTransformation_* _hTransform, float _xAngle);
extern "C" void MAT_fn_vComposeWithoutTranslation(MAT_tdstTransformation_* _hDest, MAT_tdstTransformation_* _hA, MAT_tdstTransformation_* _hB);
extern "C" float powf(float, float);
extern "C" float acosf(float);
/* MTH_M_xRealToLong with an int result: the long form makes MWCC spill the
 * converted movement plane with sd/ld, retail spills it with sw/lw. */
inline int AI_M_iRealToInt(float _xValue)
{
    int _iResult;
    asm
    {
        cvt.w.s f30, _xValue
        mfc1 _iResult, f30
    }
    return _iResult;
}
inline float AI_xMin(float _xA, float _xB)
{
    float _xResult;
    asm { min.s _xResult, _xA, _xB }
    return _xResult;
}
inline float AI_xDotProduct(float _xX1, float _xX2, float _xY1, float _xY2, float _xZ1, float _xZ2)
{
    float _xResult;
    asm { mula.s _xX1, _xX2 }
    asm { madda.s _xY1, _xY2 }
    asm { madd.s _xResult, _xZ1, _xZ2 }
    return _xResult;
}
/* Retail keeps the addresses of the Y and Z components of these stack
 * vectors unfolded (addiu r,sp,OFF; lwc1 0(r)). */
#define AI_M_xY(_v) (*(float*)(int)&(_v).xY)
#define AI_M_xZ(_v) (*(float*)(int)&(_v).xZ)
#define AI_M_bIsNullVectorYZ(_v) ((_v).xX == 0.0f && AI_M_xY(_v) == 0.0f && AI_M_xZ(_v) == 0.0f)
#define AI_M_vNormalizeYZ(_v) \
    { \
        float xNorm = AI_xSqrt(AI_xSquareNorm((_v).xX, AI_M_xY(_v), AI_M_xZ(_v))); \
        if (xNorm != 0.0f) { \
            xNorm = 1.0f / xNorm; \
            (_v).xX = xNorm * (_v).xX; \
            AI_M_xY(_v) = xNorm * AI_M_xY(_v); \
            AI_M_xZ(_v) = xNorm * AI_M_xZ(_v); \
        } \
    }
/* Plain-field normalize (and plain .xY/.xZ reads below). They compile to the
 * same unfolded component addresses (MWCC reuses the address of an earlier
 * AI_M_xY/AI_M_xZ access), but which spelling a statement uses changes the
 * reference counts behind the callee-saved registers MWCC gives those
 * addresses. */
#define AI_M_vNormalizeVec(_v) \
    { \
        float xNorm = AI_xSqrt(AI_xSquareNorm((_v).xX, (_v).xY, (_v).xZ)); \
        if (xNorm != 0.0f) { \
            xNorm = 1.0f / xNorm; \
            (_v).xX = xNorm * (_v).xX; \
            (_v).xY = xNorm * (_v).xY; \
            (_v).xZ = xNorm * (_v).xZ; \
        } \
    }
inline void AI_vCrossProductTo(MTH3D_tdstVector_* _pDst, MTH3D_tdstVector_* _pA, MTH3D_tdstVector_* _pB)
{
    _pDst->xX = AI_xCrossComponent(_pA->xY, _pB->xZ, _pA->xZ, _pB->xY);
    _pDst->xY = AI_xCrossComponent(_pA->xZ, _pB->xX, _pA->xX, _pB->xZ);
    _pDst->xZ = AI_xCrossComponent(_pA->xX, _pB->xY, _pA->xY, _pB->xX);
}
inline void AI_vMulColumnsTo(MTH3D_tdstVector_* _pDst, MTH3D_tdstVector_* _pI, MTH3D_tdstVector_* _pJ, MTH3D_tdstVector_* _pK, MTH3D_tdstVector_* _pV)
{
    _pDst->xX = AI_xDotProduct(_pI->xX, _pV->xX, _pJ->xX, _pV->xY, _pK->xX, _pV->xZ);
    _pDst->xY = AI_xDotProduct(_pI->xY, _pV->xX, _pJ->xY, _pV->xY, _pK->xY, _pV->xZ);
    _pDst->xZ = AI_xDotProduct(_pI->xZ, _pV->xX, _pJ->xZ, _pV->xY, _pK->xZ, _pV->xZ);
}
inline void AI_vCrossProductVector(MTH3D_tdstVector_* _pDst, MTH3D_tdstVector_* _pA, MTH3D_tdstVector_* _pB)
{
    if (_pDst == _pA || _pDst == _pB) {
        MTH3D_tdstVector_ VectTmp;
        VectTmp.xX = AI_xCrossComponent(_pA->xY, _pB->xZ, _pA->xZ, _pB->xY);
        VectTmp.xY = AI_xCrossComponent(_pA->xZ, _pB->xX, _pA->xX, _pB->xZ);
        VectTmp.xZ = AI_xCrossComponent(_pA->xX, _pB->xY, _pA->xY, _pB->xX);
        MTH3D_M_vCopyVector(_pDst, &VectTmp);
    } else {
        AI_vCrossProductTo(_pDst, _pA, _pB);
    }
}
#define AI_M_vCrossProductYZ(_d, _a, _b) \
    { \
        if (&(_d) == &(_a) || &(_d) == &(_b)) { \
            MTH3D_tdstVector_ VectTmp; \
            AI_vCrossProductTo(&VectTmp, &(_a), &(_b)); \
            *(unsigned int*)&(_d).xX = ((unsigned int*)&VectTmp)[0]; \
            *(unsigned int*)&(_d).xY = ((unsigned int*)&VectTmp)[1]; \
            *(unsigned int*)&(_d).xZ = ((unsigned int*)&VectTmp)[2]; \
        } else { \
            AI_vCrossProductTo(&(_d), &(_a), &(_b)); \
        } \
    }
inline void AI_vMulColumnsVector(MTH3D_tdstVector_* _pDst, MTH3D_tdstVector_* _pI, MTH3D_tdstVector_* _pJ, MTH3D_tdstVector_* _pK, MTH3D_tdstVector_* _pTmp)
{
#define Vtmp (*_pTmp)
    float _xKZ, _xKY, _xKX, _xJZ, _xJY, _xJX, _xIZ, _xIY, _xIX;
    _xIX = _pI->xX;
    _xIY = _pI->xY;
    _xIZ = _pI->xZ;
    _xJX = _pJ->xX;
    _xJY = _pJ->xY;
    _xJZ = _pJ->xZ;
    _xKX = _pK->xX;
    _xKY = _pK->xY;
    _xKZ = _pK->xZ;
    ((unsigned int*)&Vtmp)[0] = ((unsigned int*)_pDst)[0];
    ((unsigned int*)&Vtmp)[1] = ((unsigned int*)_pDst)[1];
    ((unsigned int*)&Vtmp)[2] = ((unsigned int*)_pDst)[2];
    _pDst->xX = AI_xDotProduct(_xIX, Vtmp.xX, _xJX, Vtmp.xY, _xKX, Vtmp.xZ);
    _pDst->xY = AI_xDotProduct(_xIY, Vtmp.xX, _xJY, Vtmp.xY, _xKY, Vtmp.xZ);
    _pDst->xZ = AI_xDotProduct(_xIZ, Vtmp.xX, _xJZ, Vtmp.xY, _xKZ, Vtmp.xZ);
#undef Vtmp
}
#define AI_M_vMulColumnsVector(_d, _i, _j, _k) { MTH3D_tdstVector_ Vtmp; AI_vMulColumnsVector(&(_d), &(_i), &(_j), &(_k), &Vtmp); }

inline MAT_tdstTransformation_* AI_hGetSOMatrix(HIE_tdstSuperObject_* _h) { return _h->hGlobalMatrix; }
/* MTH_C_Inv2 as a const real: a literal 0.5f is materialized after the
 * divisor's 1000.0f, retail loads it first. */
const float MTH_C_Inv2 = 0.5f;
inline float AI_xNegM(float _xA) { _xA = -_xA; return _xA; }
#pragma push
#pragma optimization_level 4
tdstNodeInterpret_* fn_p_stReadAnalogJoystickMario(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    static float s_xPrevKeyXValue[16] = { 0.0f };
    static float s_xPrevKeyYValue[16] = { 0.0f };
    tdstGetSetParam_ stParam;
    HIE_tdstSuperObject_* hCamera;
    float xAnalogForce;
    float xTrueAnalogForce;
    float xOldAnalogForce;
    float xAngleRotation = 0.0f;
    float xCenterValue;
    float xMinimumAngle;
    float xRotationSpeed;
    float xJoystickInertia;
    float xTmp;
    MTH3D_tdstVector_ stJoyVector;
    MTH3D_tdstVector_ stSightVector;
    MTH3D_tdstVector_ stTmpV0;
    MTH3D_tdstVector_ stTmpV1;
    MTH3D_tdstVector_ stTmpV2;
    int iXValue;
    int iYValue;
    int iDt;
    int iDeltaFrame;
    int iMovementPlane;
    int iRotationAsked;
    int iComputeStrafeSector;
    unsigned char bWithKeyboard = 0;
    float xKeyboardInertia;
    float xKeyXValue = 0.0f;
    float xKeyYValue = 0.0f;
    tdstCineinfo_* hCineinfo;
    unsigned char ucPadNumber;
    IPT_tdstEntryElement_* hJoystickAxeX;
    IPT_tdstEntryElement_* hJoystickAxeY;
    IPT_tdstEntryElement_* hKeyUp;
    IPT_tdstEntryElement_* hKeyDown;
    IPT_tdstEntryElement_* hKeyLeft;
    IPT_tdstEntryElement_* hKeyRight;
    IPT_tdstEntryElement_* hKeySpeedUp;
    unsigned char bCancelKeyboardInertia;
    signed char cJoystickXmin;
    signed char cJoystickXmax;
    signed char cJoystickYmin;
    signed char cJoystickYmax;
    signed char cJoystickXcenter;
    signed char cJoystickYcenter;

    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator(p_stTree[-1].uDummy.uId.eProcedureId), p_SuperObjPerso, &hCamera);
    GAM_fn_vCheckIfDebugCamera(&hCamera);
    hCineinfo = hCamera->hLinkedObject.p_stCharacter->h_Cineinfo;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    ucPadNumber = (unsigned char)AI_M_xGetRealParam(stParam);
    AI_g_ucLastMarioPadUsed = ucPadNumber;
    if (ucPadNumber > 15) ucPadNumber = 0;
    IPT_fn_vGetJoystickAxesForPadNumber(ucPadNumber, &hJoystickAxeX, &hJoystickAxeY);
    IPT_fn_vGetKeyboardAxesForPadNumber(ucPadNumber, &hKeyLeft, &hKeyRight, &hKeyUp, &hKeyDown, &hKeySpeedUp);
    IPT_fn_vGetMinMaxAxeXForPadNumber(ucPadNumber, &cJoystickXmin, &cJoystickXmax);
    IPT_fn_vGetMinMaxAxeYForPadNumber(ucPadNumber, &cJoystickYmin, &cJoystickYmax);
    IPT_fn_vGetCenterForPadNumber(ucPadNumber, &cJoystickXcenter, &cJoystickYcenter);
    bCancelKeyboardInertia = IPT_fn_bGetKeyboardCancelInertiaForPadNumber(ucPadNumber);

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    xCenterValue = AI_M_xGetRealParam(stParam);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    xMinimumAngle = 0.017453292f * AI_M_xGetRealParam(stParam);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    xRotationSpeed = AI_M_xGetRealParam(stParam);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    xJoystickInertia = AI_M_xGetRealParam(stParam);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    iMovementPlane = (stParam.eType == E_vt_Float) ? AI_M_iRealToInt(stParam.uParam.xValue) : stParam.uParam.lValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    iRotationAsked = stParam.uParam.lValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    iComputeStrafeSector = stParam.uParam.lValue;

    if (iMovementPlane) {
        iDt = g_stEngineStructure.stEngineTimer.ulUsefulDeltaTime;
        iDeltaFrame = AI_M_iRealToInt(MTH_C_Inv2 + (float)iDt / (1000.0f * g_stEngineStructure.stEngineTimer.xFrameLength));

        if (hKeyUp && IPT_fn_bIsValidated(hKeyUp)) {
            xKeyYValue = -100.0f;
            bWithKeyboard = 1;
        }
        if (hKeyDown && IPT_fn_bIsValidated(hKeyDown)) {
            xKeyYValue = 100.0f + xKeyYValue;
            bWithKeyboard = 1;
        }
        if (hKeyRight && IPT_fn_bIsValidated(hKeyRight)) {
            bWithKeyboard = 1;
            xKeyXValue = CAM_fn_bGetMirrorFlag(hCineinfo) ? -100.0f : 100.0f;
        }
        if (hKeyLeft && IPT_fn_bIsValidated(hKeyLeft)) {
            bWithKeyboard = 1;
            if (CAM_fn_bGetMirrorFlag(hCineinfo))
                xKeyXValue = 100.0f + xKeyXValue;
            else
                xKeyXValue = -100.0f + xKeyXValue;
        }

        if (bWithKeyboard) {
            if (hKeySpeedUp && IPT_fn_bIsValidated(hKeySpeedUp)) {
                xKeyboardInertia = 0.95f;
                xKeyXValue = 0.5f * xKeyXValue;
                xKeyYValue = 0.5f * xKeyYValue;
            } else {
                xKeyboardInertia = 0.6f;
            }
            if (xKeyXValue && xKeyYValue) {
                xKeyXValue = 0.70710677f * xKeyXValue;
                xKeyYValue = 0.70710677f * xKeyYValue;
            }
            if (!bCancelKeyboardInertia) {
                switch (iDeltaFrame) {
                case 1:
                    xTmp = xKeyboardInertia;
                    break;
                case 2:
                    xTmp = xKeyboardInertia * xKeyboardInertia;
                    break;
                case 3:
                    xTmp = xKeyboardInertia * xKeyboardInertia * xKeyboardInertia;
                    break;
                default:
                    xTmp = xKeyboardInertia * xKeyboardInertia;
                    xTmp = xTmp * xTmp;
                    break;
                }
                xKeyXValue = (s_xPrevKeyXValue[ucPadNumber] - xKeyXValue) * xTmp + xKeyXValue;
                xKeyYValue = (s_xPrevKeyYValue[ucPadNumber] - xKeyYValue) * xTmp + xKeyYValue;
            }
            iXValue = MTH_M_xRealToLong(xKeyXValue);
            iYValue = MTH_M_xRealToLong(xKeyYValue);
        } else {
            iXValue = hJoystickAxeX ? MTH_M_xRealToLong(IPT_fn_xGetAnalogicValue(hJoystickAxeX)) : 0;
            iYValue = hJoystickAxeY ? MTH_M_xRealToLong(IPT_fn_xGetAnalogicValue(hJoystickAxeY)) : 0;
            if (CAM_fn_bGetMirrorFlag(hCineinfo))
                iXValue = -iXValue;
        }
        s_xPrevKeyXValue[ucPadNumber] = xKeyXValue;
        s_xPrevKeyYValue[ucPadNumber] = xKeyYValue;

        if (iMovementPlane == 2) {
            xRotationSpeed = 0.0f;
            iRotationAsked = 0;
        }

        if (!bWithKeyboard) {
            float xSquare;
            if ((short)iYValue > cJoystickYmax)
                cJoystickYmax = (signed char)iYValue;
            else if ((short)iYValue < cJoystickYmin)
                cJoystickYmin = (signed char)iYValue;
            if ((short)iXValue > cJoystickXmax)
                cJoystickXmax = (signed char)iXValue;
            else if ((short)iXValue < cJoystickXmin)
                cJoystickXmin = (signed char)iXValue;
            IPT_fn_vSetMinMaxAxeXForPadNumber(ucPadNumber, cJoystickXmin, cJoystickXmax);
            IPT_fn_vSetMinMaxAxeYForPadNumber(ucPadNumber, cJoystickYmin, cJoystickYmax);
            iXValue -= cJoystickXcenter;
            iYValue -= cJoystickYcenter;
            if (iXValue > 0)
                iXValue = (iXValue * 100) / (cJoystickXmax - cJoystickXcenter);
            else if (iXValue < 0)
                iXValue = (iXValue * -100) / (cJoystickXmin - cJoystickXcenter);
            if (iYValue > 0)
                iYValue = (iYValue * 100) / (cJoystickYmax - cJoystickYcenter);
            else if (iYValue < 0)
                iYValue = (iYValue * -100) / (cJoystickYmin - cJoystickYcenter);
            xSquare = (float)(iXValue * iXValue + iYValue * iYValue);
            if (xSquare > 8100.0f) {
                xSquare = AI_xSqrt(xSquare);
                iXValue = (int)((float)(iXValue * 100) / xSquare);
                iYValue = (int)((float)(iYValue * 100) / xSquare);
            }
        }

        stJoyVector.xX = (float)(-iXValue);
        if (iMovementPlane == 2) {
            stJoyVector.xY = 0.0f;
            stJoyVector.xZ = (float)(-iYValue);
        } else {
            stJoyVector.xY = (float)iYValue;
            stJoyVector.xZ = 0.0f;
        }

        xTrueAnalogForce = AI_xSqrt(AI_xSquareNorm(stJoyVector.xX, AI_M_xY(stJoyVector), AI_M_xZ(stJoyVector)));
        xOldAnalogForce = IPT_fn_xGetAnalogForceForPadNumber(ucPadNumber);
        if (xTrueAnalogForce <= xCenterValue) {
            xTrueAnalogForce = 0.0f;
            iRotationAsked = 0;
            stJoyVector.xX = AI_M_xY(stJoyVector) = AI_M_xZ(stJoyVector) = 0.0f;
        }

        if (xJoystickInertia > 0.0f) {
            switch (iDeltaFrame) {
            case 1:
                xTmp = xJoystickInertia;
                break;
            case 2:
                xTmp = xJoystickInertia * xJoystickInertia;
                break;
            case 3:
                xTmp = xJoystickInertia * xJoystickInertia * xJoystickInertia;
                break;
            default:
                xTmp = xJoystickInertia * xJoystickInertia;
                xTmp = xTmp * xTmp;
                break;
            }
            xAnalogForce = (xOldAnalogForce - xTrueAnalogForce) * xTmp + xTrueAnalogForce;
            if (xAnalogForce - xTrueAnalogForce > xCenterValue) {
                iRotationAsked = 0;
                stJoyVector.xX = AI_M_xY(stJoyVector) = AI_M_xZ(stJoyVector) = 0.0f;
            }
        } else {
            xAnalogForce = xTrueAnalogForce;
        }

        if (xAnalogForce >= xCenterValue) {
            if (iMovementPlane == 2) {
                MTH3D_tdstVector_ stV1;
                MTH3D_tdstVector_ stV2;
                float xDotX;
                MTH3D_tdstVector_ stCamV0;
                MTH3D_tdstVector_ stCamV1;
                MTH3D_tdstVector_ stCamV2;
                if (!AI_M_bIsNullVectorYZ(stJoyVector)) {
                    AI_M_vNormalizeVec(stJoyVector);
                    stJoyVector.xX = xAnalogForce * stJoyVector.xX;
                    AI_M_xY(stJoyVector) = xAnalogForce * AI_M_xY(stJoyVector);
                    AI_M_xZ(stJoyVector) = xAnalogForce * AI_M_xZ(stJoyVector);
                }
                MAT_fn_vGetRotationVectors(p_SuperObjPerso->hGlobalMatrix, &stTmpV0, &stTmpV1, &stTmpV2);
                MAT_fn_vGetRotationVectors(hCamera->hGlobalMatrix, &stCamV0, &stCamV1, &stCamV2);
                xDotX = AI_xDotProduct(stTmpV0.xX, stCamV0.xX, AI_M_xY(stTmpV0), stCamV0.xY, AI_M_xZ(stTmpV0), stCamV0.xZ);
                xDotX = AI_xSign(xDotX) * AI_xMin(1.0f, 1.5f * powf((float)(double)AI_xAbs(xDotX), 0.3f));
                xTmp = AI_xDotProduct(stTmpV2.xX, stCamV2.xX, AI_M_xY(stTmpV2), stCamV2.xY, AI_M_xZ(stTmpV2), stCamV2.xZ);
                xTmp = AI_xSign(xTmp) * AI_xMin(1.0f, 1.5f * powf((float)(double)AI_xAbs(xTmp), 0.3f));
                stV1.xX = stTmpV0.xX * (xDotX * stJoyVector.xX);
                stV1.xY = AI_M_xY(stTmpV0) * (xDotX * stJoyVector.xX);
                stV1.xZ = AI_M_xZ(stTmpV0) * (xDotX * stJoyVector.xX);
                stV2.xX = stTmpV2.xX * (xTmp * AI_M_xZ(stJoyVector));
                stV2.xY = AI_M_xY(stTmpV2) * (xTmp * AI_M_xZ(stJoyVector));
                stV2.xZ = AI_M_xZ(stTmpV2) * (xTmp * AI_M_xZ(stJoyVector));
                stJoyVector.xX = stV1.xX + stV2.xX;
                AI_M_xY(stJoyVector) = stV1.xY + stV2.xY;
                AI_M_xZ(stJoyVector) = stV1.xZ + stV2.xZ;
                xAngleRotation = 0.0f;
            } else {
                MTH3D_tdstVector_ stI;
                MTH3D_tdstVector_ stJ;
                MTH3D_tdstVector_ stK = { 0.0f, 0.0f, 1.0f };
                unsigned char bVectorToTargetIsNull;
                {
                    MAT_tdstTransformation_* hCameraMatrix = AI_hGetSOMatrix(hCamera);
                    MTH3D_M_vCopyVector(&stI, &hCameraMatrix->stData.stCol_4);
                }
                AI_vGetCol4(&stJ, p_SuperObjPerso->hGlobalMatrix);
                stJ.xX = stI.xX - stJ.xX;
                AI_M_xY(stJ) = AI_M_xY(stI) - stJ.xY;
                AI_M_xZ(stJ) = AI_M_xZ(stI) - AI_M_xZ(stJ);
                if (AI_M_bIsNullVectorYZ(stJ)) {
                    bVectorToTargetIsNull = 1;
                } else {
                    bVectorToTargetIsNull = 0;
                    AI_M_vNormalizeYZ(stJ);
                }
                if (bVectorToTargetIsNull || iYValue < 0 || AI_xAbs(AI_M_xZ(stJ)) > 0.8f) {
                    MAT_fn_vGetRotationVectorBaseJ(hCamera->hGlobalMatrix, &stJ);
                    AI_M_xZ(stJ) = 0.0f;
                    if (AI_M_bIsNullVectorYZ(stJ)) {
                        MAT_fn_vGetRotationVectorBaseK(hCamera->hGlobalMatrix, &stJ);
                        AI_M_xZ(stJ) = 0.0f;
                    }
                    AI_M_vNormalizeYZ(stJ);
                    AI_M_vCrossProductYZ(stI, stJ, stK);
                    AI_M_vMulColumnsVector(stJoyVector, stI, stJ, stK);
                } else {
                    AI_M_xZ(stJ) = 0.0f;
                    if (AI_M_bIsNullVectorYZ(stJ)) {
                        MAT_fn_vGetRotationVectorBaseK(hCamera->hGlobalMatrix, &stJ);
                        AI_M_xZ(stJ) = 0.0f;
                        if (AI_M_bIsNullVectorYZ(stJ))
                            goto fin;
                    }
                    AI_M_vNormalizeYZ(stJ);
                    AI_M_vCrossProductYZ(stI, stJ, stK);
                    AI_M_vMulColumnsVector(stJoyVector, stI, stJ, stK);
                }
                if (AI_M_bIsNullVectorYZ(stJoyVector))
                    goto fin;
                AI_M_vNormalizeYZ(stJoyVector);
                MAT_fn_vGetRotationVectorBaseJ(p_SuperObjPerso->hGlobalMatrix, &stTmpV1);
                stSightVector.xX = AI_xNegM(stTmpV1.xX);
                stSightVector.xY = AI_xNegM(stTmpV1.xY);
                stSightVector.xZ = AI_xNegM(stTmpV1.xZ);
                stSightVector.xZ = 0.0f;
                if (AI_M_bIsNullVector(stSightVector))
                    goto fin;
                AI_M_vNormalizeVectorTo(&stSightVector, &stSightVector);
                xTmp = AI_xDotProduct(stSightVector.xX, stJoyVector.xX, stSightVector.xY, AI_M_xY(stJoyVector), stSightVector.xZ,
                    AI_M_xZ(stJoyVector));
                if (xTmp > 1.0f)
                    xTmp = 1.0f;
                else if (xTmp < -1.0f)
                    xTmp = -1.0f;
                xAngleRotation = acosf(xTmp);
                xTmp = stSightVector.xX * AI_M_xY(stJoyVector) - stSightVector.xY * stJoyVector.xX;
                if (xTmp < 0.0f)
                    xAngleRotation = -xAngleRotation;
                stJoyVector.xX = xAnalogForce * stJoyVector.xX;
                AI_M_xY(stJoyVector) = xAnalogForce * AI_M_xY(stJoyVector);
                AI_M_xZ(stJoyVector) = xAnalogForce * AI_M_xZ(stJoyVector);
                if (iRotationAsked && xRotationSpeed != 0.0f) {
                    float xDynamicRotation;
                    tdstDynam_* hDynam;
                    MAT_tdstTransformation_ stTransform;
                    xTmp = 0.0001f * (float)iDt;
                    xDynamicRotation = xAngleRotation * xAnalogForce * (xRotationSpeed * xTmp);
                    if (AI_xAbs(xDynamicRotation) > AI_xAbs(xAngleRotation))
                        xDynamicRotation = xAngleRotation;
                    if (AI_xAbs(xDynamicRotation) > xMinimumAngle && xTrueAnalogForce != 0.0f && iRotationAsked == 1) {
                        MAT_tdstTransformation_* hGlobal = AI_hGetSOMatrix(p_SuperObjPerso);
                        hDynam = p_SuperObjPerso->hLinkedObject.p_stCharacter->h_Dynam;
                        if (hGlobal) {
                            MAT_fn_vSetZRotation(&stTransform, xDynamicRotation);
                            MAT_fn_vComposeWithoutTranslation(hGlobal, &stTransform, hGlobal);
                            HIE_fn_vComputeNewRelativeMatrix(p_SuperObjPerso);
                            if (hDynam && fn_p_stDynamGetDynamics(hDynam))
                                MEC_vImposeRotationMatrix(fn_p_stDynamGetDynamics(hDynam), hGlobal);
                        }
                    }
                }
                xAngleRotation = 57.29578f * xAngleRotation;
            }

            if (iComputeStrafeSector) {
                if (iMovementPlane == 2) {
                    if (iXValue > iYValue) {
                        if (iXValue > -iYValue)
                            iComputeStrafeSector = 2;
                        else
                            iComputeStrafeSector = 1;
                    } else {
                        if (iXValue > -iYValue)
                            iComputeStrafeSector = 3;
                        else
                            iComputeStrafeSector = 4;
                    }
                } else {
                    xTmp = AI_xAbs(xAngleRotation);
                    if (xTmp <= 45.0f)
                        iComputeStrafeSector = 1;
                    else if (xTmp >= 135.0f)
                        iComputeStrafeSector = 3;
                    else if (xAngleRotation > 0.0f)
                        iComputeStrafeSector = 4;
                    else
                        iComputeStrafeSector = 2;
                }
            }
        } else {
            iXValue = 0;
            iYValue = 0;
            stJoyVector.xX = AI_M_xY(stJoyVector) = AI_M_xZ(stJoyVector) = 0.0f;
            xAngleRotation = 0.0f;
            iComputeStrafeSector = 0;
        }
    } else {
        iXValue = 0;
        iYValue = 0;
        stJoyVector.xX = stJoyVector.xY = stJoyVector.xZ = 0.0f;
        iComputeStrafeSector = 0;
        xAngleRotation = xTrueAnalogForce = xAnalogForce = 0.0f;
    }

fin:
    IPT_fn_vSetAllOutputValueForPadNumber(ucPadNumber, &stJoyVector, (short)iXValue, (short)iYValue, xAnalogForce,
        xTrueAnalogForce, xAngleRotation, iComputeStrafeSector);
    return p_stTree;
}
#pragma pop

tdstNodeInterpret_* fn_p_stSetAnalogJoystickAxes(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdeProcedureId_ eProcedureId = p_stTree[-1].uDummy.uId.eProcedureId;
    tdstGetSetParam_ stParam;
    unsigned char ucPadNumber;
    IPT_tdstEntryElement_* hJoystickAxeX;
    signed char cJoystickXmin;
    signed char cJoystickXmax;
    signed char cJoystickYmin;
    signed char cJoystickYmax;
    signed char cJoystickXcenter;
    signed char cJoystickYcenter;
    AI_tdstMind_* p_stMind;
    unsigned char ucVarId;
    unsigned int ulBounds;
    switch ((int)eProcedureId) {
    case eProc_CancelKeyboardInertia:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        ucPadNumber = (unsigned char)((stParam.eType == E_vt_Float) ? stParam.uParam.xValue : (float)stParam.uParam.lValue);
        if (ucPadNumber > 15) ucPadNumber = 0;
        IPT_fn_vSetKeyboardCancelInertiaForPadNumber(ucPadNumber, 1);
        break;
    case eProc_GetPadCalibration:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        ucPadNumber = (unsigned char)((stParam.eType == E_vt_Float) ? stParam.uParam.xValue : (float)stParam.uParam.lValue);
        if (ucPadNumber > 15) ucPadNumber = 0;
        IPT_fn_vGetMinMaxAxeXForPadNumber(ucPadNumber, &cJoystickXmin, &cJoystickXmax);
        IPT_fn_vGetMinMaxAxeYForPadNumber(ucPadNumber, &cJoystickYmin, &cJoystickYmax);
        IPT_fn_vGetCenterForPadNumber(ucPadNumber, &cJoystickXcenter, &cJoystickYcenter);
        {
            HIE_tdstSuperObject_* p_stResultOwnerPerso;
            if (p_stTree->eType == E_ti_Operator)
                p_stTree = fn_p_stOperatorGetPerso(p_SuperObjPerso, p_stTree + 1, &p_stResultOwnerPerso);
            else
                p_stResultOwnerPerso = p_SuperObjPerso;
            p_stMind = *(AI_tdstMind_**)((tdstEngineObject_*)p_stResultOwnerPerso->hLinkedObject.p_stCharacter)->h_Brain;
        }
        ucVarId = p_stTree->uDummy.uParam.ucValue;
        p_stTree++;
        stParam.uParam.lValue = (unsigned short)(cJoystickXcenter + (cJoystickYcenter << 8));
        stParam.eType = E_vt_Integer;
        fn_ucSetDsgVar(ucVarId, 0, p_stMind, &stParam);
        {
            HIE_tdstSuperObject_* p_stResultOwnerPerso;
            if (p_stTree->eType == E_ti_Operator)
                p_stTree = fn_p_stOperatorGetPerso(p_SuperObjPerso, p_stTree + 1, &p_stResultOwnerPerso);
            else
                p_stResultOwnerPerso = p_SuperObjPerso;
            p_stMind = *(AI_tdstMind_**)((tdstEngineObject_*)p_stResultOwnerPerso->hLinkedObject.p_stCharacter)->h_Brain;
        }
        ucVarId = p_stTree->uDummy.uParam.ucValue;
        p_stTree++;
        stParam.uParam.lValue = cJoystickXmin + (cJoystickXmax << 8) + (cJoystickYmin << 16) + (cJoystickYmax << 24);
        stParam.eType = E_vt_Integer;
        fn_ucSetDsgVar(ucVarId, 0, p_stMind, &stParam);
        break;
    case eProc_SetPadCalibration:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        ucPadNumber = (unsigned char)((stParam.eType == E_vt_Float) ? stParam.uParam.xValue : (float)stParam.uParam.lValue);
        if (ucPadNumber > 15) ucPadNumber = 0;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        ulBounds = stParam.uParam.usValue;
        cJoystickXcenter = (signed char)ulBounds;
        cJoystickYcenter = (signed char)((int)ulBounds >> 8);
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        ulBounds = stParam.uParam.lValue;
        cJoystickXmin = (signed char)ulBounds;
        if (cJoystickXmin == 0) cJoystickXmin = -50;
        cJoystickXmax = (signed char)(ulBounds >> 8);
        if (cJoystickXmax == 0) cJoystickXmax = 50;
        cJoystickYmin = (signed char)(ulBounds >> 16);
        if (cJoystickYmin == 0) cJoystickYmin = -50;
        cJoystickYmax = (signed char)(ulBounds >> 24);
        if (cJoystickYmax == 0) cJoystickYmax = 50;
        if (cJoystickXcenter <= cJoystickXmin) cJoystickXcenter = cJoystickXmin + 1;
        if (cJoystickXcenter >= cJoystickXmax) cJoystickXcenter = cJoystickXmax - 1;
        if (cJoystickYcenter <= cJoystickYmin) cJoystickYcenter = cJoystickYmin + 1;
        if (cJoystickYcenter >= cJoystickYmax) cJoystickYcenter = cJoystickYmax - 1;
        IPT_fn_vSetCenterForPadNumber(ucPadNumber, cJoystickXcenter, cJoystickYcenter);
        IPT_fn_vSetMinMaxAxeXForPadNumber(ucPadNumber, cJoystickXmin, cJoystickXmax);
        IPT_fn_vSetMinMaxAxeYForPadNumber(ucPadNumber, cJoystickYmin, cJoystickYmax);
        break;
    case eProc_SetAnalogJoystickAxes:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        ucPadNumber = (unsigned char)((stParam.eType == E_vt_Float) ? stParam.uParam.xValue : (float)stParam.uParam.lValue);
        if (ucPadNumber > 15) ucPadNumber = 0;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        hJoystickAxeX = (IPT_tdstEntryElement_*)stParam.uParam.pValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        INO_aJoyUsedByAI[ucPadNumber] = 1;
        IPT_fn_vSetJoystickAxesForPadNumber(ucPadNumber, hJoystickAxeX, (IPT_tdstEntryElement_*)stParam.uParam.pValue);
        break;
    }
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stInitKeyBoardDirections(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stParam;
    unsigned char ucPadNumber;
    IPT_tdstEntryElement_* hKeyUp;
    IPT_tdstEntryElement_* hKeyDown;
    IPT_tdstEntryElement_* hKeyLeft;
    IPT_tdstEntryElement_* hKeyRight;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    ucPadNumber = (unsigned char)((stParam.eType == E_vt_Float) ? stParam.uParam.xValue : (float)stParam.uParam.lValue);
    if (ucPadNumber > 15) ucPadNumber = 0;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    hKeyUp = (IPT_tdstEntryElement_*)stParam.uParam.pValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    hKeyDown = (IPT_tdstEntryElement_*)stParam.uParam.pValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    hKeyLeft = (IPT_tdstEntryElement_*)stParam.uParam.pValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    hKeyRight = (IPT_tdstEntryElement_*)stParam.uParam.pValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    IPT_fn_vSetKeyboardAxesForPadNumber(ucPadNumber, hKeyLeft, hKeyRight, hKeyUp, hKeyDown, (IPT_tdstEntryElement_*)stParam.uParam.pValue);
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stInitKeyBoardPadButton(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stParam;
    unsigned char ucPadNumber;
    unsigned char ucButtonNumber;
    IPT_tdstEntryElement_* hPadButton;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    ucPadNumber = (unsigned char)((stParam.eType == E_vt_Float) ? stParam.uParam.xValue : (float)stParam.uParam.lValue);
    if (ucPadNumber > 15) ucPadNumber = 0;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    ucButtonNumber = (unsigned char)((stParam.eType == E_vt_Float) ? stParam.uParam.xValue : (float)stParam.uParam.lValue);
    if (ucButtonNumber > 16) ucButtonNumber = 0;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    hPadButton = (IPT_tdstEntryElement_*)stParam.uParam.pValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    IPT_fn_vSetKeyAndPadButtonForPadNumber(ucPadNumber, ucButtonNumber, hPadButton, stParam.uParam.pValue);
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stSetCenterPosition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stParam;
    unsigned char ucPadNumber;
    IPT_tdstEntryElement_* hJoystickAxeX;
    IPT_tdstEntryElement_* hJoystickAxeY;
    signed char cJoystickXmin;
    signed char cJoystickXmax;
    signed char cJoystickYmin;
    signed char cJoystickYmax;
    signed char cJoystickXcenter;
    signed char cJoystickYcenter;
    int lX;
    int lY;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    ucPadNumber = (unsigned char)((stParam.eType == E_vt_Float) ? stParam.uParam.xValue : (float)stParam.uParam.lValue);
    if (ucPadNumber > 15) ucPadNumber = 0;
    IPT_fn_vGetJoystickAxesForPadNumber(ucPadNumber, &hJoystickAxeX, &hJoystickAxeY);
    IPT_fn_vGetMinMaxAxeXForPadNumber(ucPadNumber, &cJoystickXmin, &cJoystickXmax);
    IPT_fn_vGetMinMaxAxeYForPadNumber(ucPadNumber, &cJoystickYmin, &cJoystickYmax);
    lX = hJoystickAxeX ? MTH_M_xRealToLong(IPT_fn_xGetAnalogicValue(hJoystickAxeX)) : 0;
    lY = hJoystickAxeY ? MTH_M_xRealToLong(IPT_fn_xGetAnalogicValue(hJoystickAxeY)) : 0;
    cJoystickXcenter = (signed char)lX;
    cJoystickYcenter = (signed char)lY;
    if (cJoystickXcenter >= cJoystickXmax) cJoystickXmax = cJoystickXcenter + 1;
    if (cJoystickXcenter <= cJoystickXmin) cJoystickXmin = cJoystickXcenter - 1;
    if (cJoystickYcenter >= cJoystickYmax) cJoystickYmax = cJoystickYcenter + 1;
    if (cJoystickYcenter <= cJoystickYmin) cJoystickYmin = cJoystickYcenter - 1;
    IPT_fn_vSetCenterForPadNumber(ucPadNumber, cJoystickXcenter, cJoystickYcenter);
    IPT_fn_vSetMinMaxAxeXForPadNumber(ucPadNumber, cJoystickXmin, cJoystickXmax);
    IPT_fn_vSetMinMaxAxeYForPadNumber(ucPadNumber, cJoystickYmin, cJoystickYmax);
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stSetMaximalValues(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stParam;
    unsigned char ucPadNumber;
    IPT_tdstEntryElement_* hJoystickAxeX;
    IPT_tdstEntryElement_* hJoystickAxeY;
    signed char cJoystickXmin;
    signed char cJoystickXmax;
    signed char cJoystickYmin;
    signed char cJoystickYmax;
    int lX;
    int lY;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    ucPadNumber = (unsigned char)((stParam.eType == E_vt_Float) ? stParam.uParam.xValue : (float)stParam.uParam.lValue);
    if (ucPadNumber > 15) ucPadNumber = 0;
    IPT_fn_vGetJoystickAxesForPadNumber(ucPadNumber, &hJoystickAxeX, &hJoystickAxeY);
    IPT_fn_vGetMinMaxAxeXForPadNumber(ucPadNumber, &cJoystickXmin, &cJoystickXmax);
    IPT_fn_vGetMinMaxAxeYForPadNumber(ucPadNumber, &cJoystickYmin, &cJoystickYmax);
    lX = hJoystickAxeX ? MTH_M_xRealToLong(IPT_fn_xGetAnalogicValue(hJoystickAxeX)) : 0;
    lY = hJoystickAxeY ? MTH_M_xRealToLong(IPT_fn_xGetAnalogicValue(hJoystickAxeY)) : 0;
    if (cJoystickYmax < (short)lY) cJoystickYmax = (signed char)lY;
    else if (cJoystickYmin > (short)lY) cJoystickYmin = (signed char)lY;
    if (cJoystickXmax < (short)lX) cJoystickXmax = (signed char)lX;
    else if (cJoystickXmin > (short)lX) cJoystickXmin = (signed char)lX;
    IPT_fn_vSetMinMaxAxeXForPadNumber(ucPadNumber, cJoystickXmin, cJoystickXmax);
    IPT_fn_vSetMinMaxAxeYForPadNumber(ucPadNumber, cJoystickYmin, cJoystickYmax);
    return p_stTree;
}

tdstNodeInterpret_* fn_p_st_InputProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    IPT_tdstEntryElement_* IPT_xHandle;
    tdeProcedureId_ eProcedureId;
    tdstGetSetParam_ stParam;

    eProcedureId = p_stTree[-1].uDummy.uId.eProcedureId;
    switch (eProcedureId) {
    case eProc_PAD2_SetLongDescValue:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        IPT_xHandle = (IPT_tdstEntryElement_*)stParam.uParam.pValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        IPT_fn_vSetUniqueValueForHandle(IPT_xHandle, stParam.uParam.lValue);
        break;
    }
    return p_stTree;
}

/* Reading the source through a volatile pointer keeps retail's ld-then-lwc1 order with the source address in v1. */
inline void AI_vCopyVectorV(MTH3D_tdstVector_* _pDst, MTH3D_tdstVector_* _pSrc) {
    AI_tdstRawVector_* _pD = (AI_tdstRawVector_*)_pDst;
    volatile AI_tdstRawVector_* _pS = (volatile AI_tdstRawVector_*)_pSrc;
    unsigned long long _ulXY = _pS->ulXY;
    float _xZ = _pS->xZ;
    _pD->ulXY = _ulXY;
    _pD->xZ = _xZ;
}
tdstNodeInterpret_* fn_p_st_PAD2_Procedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stParam;
    tdeProcedureId_ eProcedureId = p_stTree[-1].uDummy.uId.eProcedureId;
    unsigned char ucPadNumber;
    MTH3D_tdstVector_ stVector = { 0.0f, 0.0f, 0.0f };
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    ucPadNumber = (unsigned char)stParam.uParam.lValue;
    if (ucPadNumber > 15) ucPadNumber = 0;
    switch ((int)eProcedureId) {
    case eProc_PAD2_SetGlobalVector:
        AI_vCopyVectorV(&stVector, &stParam.uParam.stVectorValue);
        IPT_fn_vSetGlobalVectorForPadNumber(ucPadNumber, &stVector);
        break;
    case eProc_PAD2_SetHorizontalAxis:
        IPT_fn_vSetHAxisForPadNumber(ucPadNumber, (short)stParam.uParam.lValue);
        break;
    case eProc_PAD2_SetVerticalAxis:
        IPT_fn_vSetVAxisForPadNumber(ucPadNumber, (short)stParam.uParam.lValue);
        break;
    case eProc_PAD2_SetAnalogForce:
        IPT_fn_vSetAnalogForceForPadNumber(ucPadNumber, (stParam.eType == E_vt_Float) ? stParam.uParam.xValue : (float)stParam.uParam.lValue);
        break;
    case eProc_PAD2_SetTrueAnalogForce:
        IPT_fn_vSetTrueAnalogForceForPadNumber(ucPadNumber, (stParam.eType == E_vt_Float) ? stParam.uParam.xValue : (float)stParam.uParam.lValue);
        break;
    case eProc_PAD2_SetRotationAngle:
        IPT_fn_vSetRotationAngleForPadNumber(ucPadNumber, (stParam.eType == E_vt_Float) ? stParam.uParam.xValue : (float)stParam.uParam.lValue);
        break;
    case eProc_PAD2_SetPadSector:
        IPT_fn_vSetSectorForPadNumber(ucPadNumber, stParam.uParam.lValue);
        break;
    }
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stSetBooleanInArray(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stParam;
    tdeProcedureId_ eProcedureId = p_stTree[-1].uDummy.uId.eProcedureId;
    unsigned char ucArrayId;
    unsigned int ulIndex;
    unsigned char bState;
    AI_tdstMind_* p_stMind;
    HIE_tdstSuperObject_* p_stResultOwnerPerso;
    unsigned int ulPos;
    unsigned int ulBit;
    unsigned int ulValue;
    if (p_stTree->eType == E_ti_Operator)
        p_stTree = fn_p_stOperatorGetPerso(p_SuperObjPerso, p_stTree + 1, &p_stResultOwnerPerso);
    else
        p_stResultOwnerPerso = p_SuperObjPerso;
    p_stMind = *(AI_tdstMind_**)((tdstEngineObject_*)p_stResultOwnerPerso->hLinkedObject.p_stCharacter)->h_Brain;
    ucArrayId = p_stTree->uDummy.uParam.ucValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree + 1, &stParam);
    ulIndex = stParam.uParam.lValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    bState = stParam.uParam.lValue ? 1 : 0;
    switch ((int)eProcedureId) {
    case eProc_SetBooleanInArray:
        ulIndex--;
        ulPos = ulIndex >> 5;
        ulBit = ulIndex & 0x1f;
        if (fn_ucGetDsgVar(ucArrayId, (unsigned char)ulPos, p_stMind, &stParam) == 1) {
            ulValue = stParam.uParam.lValue;
            if (bState) ulValue |= 1 << ulBit;
            else ulValue &= ~(1 << ulBit);
            stParam.uParam.lValue = ulValue;
            stParam.eType = E_vt_Integer;
            fn_ucSetDsgVar(ucArrayId, (unsigned char)ulPos, p_stMind, &stParam);
        }
        break;
    default:
        fn_vOnAIErm_M_UpdateLastError(0x28, 0);
    }
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stSetDefaultFormatCharacter(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    float xCharWidth;
    float xLineHeight;
    tdstGetSetParam_ stParam;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    xCharWidth = stParam.uParam.xValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    xLineHeight = stParam.uParam.xValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    TFMT_vSetDefaultValuesCharacter(xCharWidth, xLineHeight, stParam.uParam.xValue);
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stSelectDriver(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stParam;
    return fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
}

tdstNodeInterpret_* fn_p_stSelectResolution(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stParam;
    return fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
}

tdstNodeInterpret_* fn_p_stChangeBrightness(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stParam;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    GLI_fn_vSetBrightness(stParam.uParam.lValue);
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stSetVideoOptions(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stParam;
    return fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
}

/* Not original source: stand-in for code the linker stripped.  Retail
 * Procedu1.cxx lines 6155-6303 (between fn_p_stSetVideoOptions and
 * fn_p_stTemporalChangeSighting) emit no code in the ELF.  Something in the
 * stripped code called a runtime helper taking two GPR arguments
 * (soft-double arithmetic/compare).  MWCC never resets the argument-register
 * list it attaches to runtime-helper calls, and under -inline deferred this
 * code is compiled before fn_p_stReadAnalogJoystickMario, so that function's
 * fptodp/dptofp calls are recorded as using a0/a1 too.  That keeps a0/a1 off
 * the AI_xSign temporaries around them, as retail shows (a2).  The body below
 * is a guess; only its dpdiv call matters. */
static float fn_xStrippedDoubleHelper(float x)
{
    return (float)((double)x / 1024.0);
}

inline MAT_tdstTransformation_* AI_hGetGlobalMatrix(HIE_tdstSuperObject_* _h) { return _h->hGlobalMatrix; }
tdstNodeInterpret_* fn_p_stTemporalChangeSighting(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stParam;
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    MTH3D_tdstVector_ stVect;
    MTH3D_tdstVector_ stXvect;
    MTH3D_tdstVector_ stYvect;
    MTH3D_tdstVector_ stZvect;
    MTH3D_tdstVector_ stTmpV1;
    float xValue;
    float xScalar;
    float xTmp;
    tdstDynam_* hDynam;
    unsigned int ulCurrentBits;
    MAT_tdstTransformation_* hMatrix;
    MTH3D_tdstVector_ stD;
    MTH3D_tdstVector_ stT;
    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator(p_stTree[-1].uDummy.uId.eProcedureId), p_SuperObjPerso, &hNewSuperObjPerso);
    hMatrix = AI_hGetGlobalMatrix(hNewSuperObjPerso);
    hDynam = ((tdstEngineObject_*)hNewSuperObjPerso->hLinkedObject.p_stCharacter)->h_Dynam;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    stVect = stParam.uParam.stVectorValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    xValue = stParam.uParam.xValue;
    MAT_fn_vGetRotationVectorBaseJ(hMatrix, &stTmpV1);
    stD.xX = -stTmpV1.xX;
    xScalar = stTmpV1.xY;
    stD.xY = -xScalar;
    xTmp = stTmpV1.xZ;
    stD.xZ = -xTmp;
    stZvect.xX = 0.0f;
    stZvect.xY = stZvect.xX;
    stZvect.xZ = 1.0f;
    xValue = 1.0f - xValue;
    if (xValue == 0.0f) {
        xScalar = xValue;
    } else {
        switch (MTH_M_xRealToLong((float)g_stEngineStructure.stEngineTimer.ulUsefulDeltaTime / (1000.0f * g_stEngineStructure.stEngineTimer.xFrameLength)
            + 0.5f)) {
        case 1:
            xScalar = xValue;
            break;
        case 2:
            xScalar = xValue * xValue;
            break;
        case 3:
            xScalar = xValue * (xValue * xValue);
            break;
        case 4:
            xScalar = xValue * xValue;
            xScalar = xScalar * xScalar;
            break;
        case 5:
            xTmp = xValue * xValue;
            xScalar = xValue * (xTmp * xTmp);
            break;
        default:
            xScalar = xValue * (xValue * xValue);
            xScalar = xScalar * xScalar;
            break;
        }
    }
    /* Locals follow the retail .debug list (hMatrix via an inline getter, block xNorm from
     * the normalize macro; stD/stT stay in registers so retail drops them). stVect is a plain
     * struct assignment (block copy under block_assign), which fixes the lerp's stVect.xX
     * colour; the y/z negations read through the reused locals xScalar/xTmp, which with
     * 'stZvect.xY = stZvect.xX;' gives retail's x/y/z/1.0f/0.0f colours. */
    stT.xX = stD.xX - stVect.xX;
    stT.xY = stD.xY - stVect.xY;
    stT.xZ = stD.xZ - stVect.xZ;
    stT.xX = xScalar * stT.xX;
    stT.xY = xScalar * stT.xY;
    stT.xZ = xScalar * stT.xZ;
    stYvect.xX = stT.xX + stVect.xX;
    stYvect.xY = stT.xY + stVect.xY;
    stYvect.xZ = stT.xZ + stVect.xZ;
    stYvect.xZ = 0.0f;
    AI_M_vNormalizeVector(&stYvect, &stYvect);
    stXvect.xZ = 0.0f;
    stXvect.xY = stYvect.xX;
    stYvect.xX = -stYvect.xX;
    *(float*)&stYvect.xY = -*(float*)&stYvect.xY;
    stXvect.xX = *(float*)&stYvect.xY;
    MAT_fn_vSetRotationVectors(hMatrix, &stXvect, &stYvect, &stZvect);
    hNewSuperObjPerso->lLastComputeFrame = HIE_gs_lCurrentFrame;
    HIE_fn_vComputeNewRelativeMatrix(hNewSuperObjPerso);
    if ((hNewSuperObjPerso->ulTypeOfLinkedObject != 2)
        || (((ulCurrentBits = fn_ulStandardGameGetCustomBitsSO(hNewSuperObjPerso)) & 2) && (!hDynam || (ulCurrentBits & 0x8000))))
        HIE_fn_vRefreshHierarchy(hNewSuperObjPerso);
    if (hDynam && fn_p_stDynamGetDynamics(hDynam))
        MEC_vImposeRotationMatrix(fn_p_stDynamGetDynamics(hDynam), hMatrix);
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stSHWSetShadowMode(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stParam;
    tdeProcedureId_ eProcedureId;
    tdstNodeInterpret_* p_stResult;
    eProcedureId = p_stTree[-1].uDummy.uId.eProcedureId;
    switch (eProcedureId) {
    case eProc_SetModifierModeNormal:
        p_stResult = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        break;
    case eProc_SetModifierModeLight:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        p_stResult = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        break;
    case eProc_SetModifierModeRGB:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        p_stResult = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        break;
    default:
        fn_vOnAIErm_M_UpdateLastError(0x27, 0);
        return p_stTree;
    }
    return p_stResult;
}

tdstNodeInterpret_* fn_p_stSetAnalogJoystickAxes2(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stParam;
    unsigned char ucPadNumber;
    IPT_tdstEntryElement_* hJoystickAxeX;
    IPT_tdstEntryElement_* hJoystickAxeY;
    IPT_tdstEntryElement_* hJoystickAxeZ;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    ucPadNumber = (unsigned char)((stParam.eType == E_vt_Float) ? stParam.uParam.xValue : (float)stParam.uParam.lValue);
    if (ucPadNumber > 15) ucPadNumber = 0;
    INO_aJoyUsedByAI[ucPadNumber] = 1;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    hJoystickAxeX = (IPT_tdstEntryElement_*)stParam.uParam.pValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    hJoystickAxeY = (IPT_tdstEntryElement_*)stParam.uParam.pValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    hJoystickAxeZ = (IPT_tdstEntryElement_*)stParam.uParam.pValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    IPT_fn_vSetJoystickAxesForPadNumber2(ucPadNumber, hJoystickAxeX, hJoystickAxeY, hJoystickAxeZ, (IPT_tdstEntryElement_*)stParam.uParam.pValue);
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stReleaseAnalogJoystick(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    unsigned char ucPadNumber;
    tdstGetSetParam_ stParam;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    ucPadNumber = (unsigned char)((stParam.eType == E_vt_Float) ? stParam.uParam.xValue : (float)stParam.uParam.lValue);
    if (ucPadNumber > 15) ucPadNumber = 0;
    INO_aJoyUsedByAI[ucPadNumber] = 0;
    return p_stTree;
}
