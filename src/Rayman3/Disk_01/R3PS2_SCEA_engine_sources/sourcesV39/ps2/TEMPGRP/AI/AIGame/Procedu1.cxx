/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Procedu1.cxx */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>

/* Recovered aggregate layouts from MWCC debug type records. */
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
typedef enum tdeProcedureId_ { eProcedureId_Dummy = 0 } tdeProcedureId_;
typedef enum tdeVariableType_ { eVariableType_Dummy = 0, E_vt_Integer = 6, E_vt_Float = 8 } tdeVariableType_;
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
struct tdst3dData_;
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
struct DNM_stDynamics {
    int m_lObjectType;
    int m_pCurrentIdCard;
    unsigned int m_ulFlags; /* +0x8 */
    unsigned int m_ulEndFlags; /* +0xc */
    float m_aPad10[(0x48 - 0x10) / 4];
    MTH3D_tdstVector_ m_stScale; /* +0x48 */
    float m_aPad54[(0x170 - 0x54) / 4];
    MTH3D_tdstVector_ m_stInertia; /* +0x170 */
    float m_xStreamPrority;
    float m_xStreamFactor;
    MTH3D_tdstVector_ m_stSlideFactor; /* +0x184 */
    float m_xPad190;
    tduVector3Words m_uMaxSpeed; /* +0x194 */
    tduVector3Words m_uStreamSpeed; /* +0x1a0 */
};
struct DNM_stReport { unsigned int m_ulPrevSurfaceState; unsigned int m_ulCurrSurfaceState; };
extern "C" DNM_stDynamics* fn_p_stDynamGetDynamics(tdstDynam_*);
extern "C" HIE_tdstSuperObject_* fn_h_StandardGameGetSuperObject(tdstStandardGame_*);
extern "C" COL_tdstCollideObject_* fn_hGetCollideZdxOfTypeAtIndex(unsigned char, unsigned short, HIE_tdstSuperObject_*);
extern "C" void fn_vOnAIErm_M_UpdateLastError(int, char*);
#pragma pack(push,4)
struct AI_tdstRawVector_ { unsigned long long ulXY; float xZ; };
#pragma pack(pop)
inline void AI_vCopyVectorF(MTH3D_tdstVector_* _pDst, MTH3D_tdstVector_* _pSrc) { *(tduVector3Words*)_pDst = *(tduVector3Words*)_pSrc; }
inline void AI_vCopyVector(MTH3D_tdstVector_* _pDst, MTH3D_tdstVector_* _pSrc) { AI_tdstRawVector_* _pD = (AI_tdstRawVector_*)_pDst; AI_tdstRawVector_* _pS = (AI_tdstRawVector_*)_pSrc; float _xZ = _pS->xZ; unsigned long long _ulXY = _pS->ulXY; _pD->ulXY = _ulXY; _pD->xZ = _xZ; }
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
extern "C" unsigned char g_stEngineStructure[];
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
    ((int*)_p_stTrans)[0] = *(int*)&((MTH3D_tdstVector_*)&_hMatrix->stData.stCol_4)->xX; ((int*)_p_stTrans)[1] = *(int*)&((MTH3D_tdstVector_*)&_hMatrix->stData.stCol_4)->xY; ((int*)_p_stTrans)[2] = *(int*)&((MTH3D_tdstVector_*)&_hMatrix->stData.stCol_4)->xZ;
}
inline void AI_vSetTranslation(MAT_tdstTransformation_* _hMatrix, MTH3D_tdstVector_* _p_stVector)
{
    if (*(unsigned int*)_hMatrix == 1) *(unsigned int*)_hMatrix = 2;
    *(int*)&((MTH3D_tdstVector_*)&_hMatrix->stData.stCol_4)->xX = ((int*)_p_stVector)[0]; *(int*)&((MTH3D_tdstVector_*)&_hMatrix->stData.stCol_4)->xY = ((int*)_p_stVector)[1]; *(int*)&((MTH3D_tdstVector_*)&_hMatrix->stData.stCol_4)->xZ = ((int*)_p_stVector)[2];
    _hMatrix->stData.stCol_4.xW = 1.0f;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Procedu1.cxx lines 88–204 */
/* addr: 0x00239260  size: 404 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 88
 *   +0x0020 -> line 90
 *   +0x0024 -> line 98
 *   +0x003c -> line 100
 *   +0x0040 -> line 105
 *   +0x0048 -> line 100
 *   +0x0050 -> line 105
 *   +0x005c -> line 106
 *   +0x0088 -> line 115
 *   +0x008c -> line 117
 *   +0x0098 -> line 115
 *   +0x00a0 -> line 117
 *   +0x00a8 -> line 120
 *   +0x00ac -> line 117
 *   +0x00b0 -> line 126
 *   +0x00b4 -> line 120
 *   +0x00b8 -> line 126
 *   +0x00c0 -> line 120
 *   +0x00c4 -> line 126
 *   +0x00cc -> line 130
 *   +0x00d0 -> line 128
 *   +0x00d4 -> line 133
 *   +0x00dc -> line 136
 *   +0x00e4 -> line 139
 *   +0x00ec -> line 142
 *   +0x00f4 -> line 145
 *   +0x0100 -> line 149
 *   +0x0108 -> line 152
 *   +0x0110 -> line 155
 *   +0x0118 -> line 160
 *   +0x0120 -> line 174
 *   +0x0124 -> line 168
 *   +0x0128 -> line 174
 *   +0x0134 -> line 178
 *   +0x0140 -> line 179
 *   +0x0148 -> line 181
 *   +0x0150 -> line 184
 *   +0x0154 -> line 186
 *   +0x0158 -> line 184
 *   +0x015c -> line 190
 *   +0x0168 -> line 191
 *   +0x0170 -> line 193
 *   +0x0174 -> line 203
 *   +0x0178 -> line 204
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */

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
    case 0xbc:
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
    case 0xbd:
    case 0xbe:
        ulBitMask = stParam.uParam.lValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        ulNewBits = stParam.uParam.lValue;
        if (eProcedureId == 0xbd) ulCurrentBits = hStdGame->ulCustomBits;
        else ulCurrentBits = hStdGame->ulCustomBits2;
        ulCurrentBits &= ~ulBitMask;
        ulCurrentBits |= ulNewBits & ulBitMask;
        if (eProcedureId == 0xbd) hStdGame->ulCustomBits = ulCurrentBits;
        else hStdGame->ulCustomBits2 = ulCurrentBits;
        break;
    }
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Procedu1.cxx lines 208–264 */
/* addr: 0x00239110  size: 336 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 208
 *   +0x0018 -> line 210
 *   +0x0020 -> line 217
 *   +0x0038 -> line 219
 *   +0x0064 -> line 225
 *   +0x0070 -> line 226
 *   +0x0074 -> line 225
 *   +0x0078 -> line 227
 *   +0x0088 -> line 229
 *   +0x0094 -> line 227
 *   +0x0098 -> line 229
 *   +0x00a0 -> line 231
 *   +0x00a8 -> line 237
 *   +0x00b4 -> line 238
 *   +0x00b8 -> line 239
 *   +0x00c8 -> line 241
 *   +0x00d4 -> line 239
 *   +0x00d8 -> line 241
 *   +0x00e0 -> line 243
 *   +0x00e8 -> line 249
 *   +0x00f4 -> line 250
 *   +0x00f8 -> line 251
 *   +0x0108 -> line 252
 *   +0x010c -> line 251
 *   +0x0110 -> line 252
 *   +0x011c -> line 253
 *   +0x0120 -> line 252
 *   +0x0128 -> line 253
 *   +0x0134 -> line 263
 *   +0x0138 -> line 264
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
tdstNodeInterpret_* fn_p_stCustomValuesProc(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stParam;
    tdeProcedureId_ eProcedureId = p_stTree[-1].uDummy.uId.eProcedureId;
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    short xIndex;
    float xValue;
    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator(eProcedureId), p_SuperObjPerso, &hNewSuperObjPerso);
    switch ((int)eProcedureId) {
    case 0xbf:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        xIndex = (short)stParam.uParam.lValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        /* Permuter-found: assigning xValue inside the argument loads it before hNewSuperObjPerso, as retail does. */
        fn_vStandardGameSetCustomFloatSO(hNewSuperObjPerso, xIndex, xValue = stParam.uParam.xValue);
        break;
    case 0xc0:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        xIndex = (short)stParam.uParam.lValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        fn_vStandardGameSetCustomLongSO(hNewSuperObjPerso, xIndex, stParam.uParam.lValue);
        break;
    case 0xc1: {
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        xIndex = (short)stParam.uParam.lValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        MTH3D_tdstVector_ stTmpVec = stParam.uParam.stVectorValue;
        fn_vStandardGameSetCustomVectorSO(hNewSuperObjPerso, xIndex, &stTmpVec);
        } break;
    }
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Procedu1.cxx lines 270–288 */
/* addr: 0x00239040  size: 204 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 270
 *   +0x0008 -> line 275
 *   +0x000c -> line 270
 *   +0x0018 -> line 275
 *   +0x0020 -> line 276
 *   +0x0024 -> line 275
 *   +0x0028 -> line 276
 *   +0x002c -> line 279
 *   +0x0030 -> line 276
 *   +0x0034 -> line 279
 *   +0x0038 -> line 276
 *   +0x0048 -> line 279
 *   +0x0050 -> line 280
 *   +0x005c -> line 283
 *   +0x0068 -> line 280
 *   +0x0078 -> line 283
 *   +0x0080 -> line 286
 *   +0x0084 -> line 283
 *   +0x0088 -> line 286
 *   +0x00b0 -> line 287
 *   +0x00b4 -> line 288
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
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

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Procedu1.cxx lines 294–354 */
/* addr: 0x00238e60  size: 476 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 294
 *   +0x0004 -> line 305
 *   +0x0008 -> line 294
 *   +0x0028 -> line 303
 *   +0x002c -> line 294
 *   +0x0030 -> line 296
 *   +0x0034 -> line 305
 *   +0x0050 -> line 308
 *   +0x0058 -> line 310
 *   +0x005c -> line 317
 *   +0x0074 -> line 318
 *   +0x007c -> line 321
 *   +0x0080 -> line 318
 *   +0x0084 -> line 321
 *   +0x0094 -> line 322
 *   +0x00a0 -> line 324
 *   +0x00a8 -> line 326
 *   +0x00b8 -> line 327
 *   +0x00c8 -> line 330
 *   +0x00dc -> line 331
 *   +0x00e0 -> line 330
 *   +0x00e4 -> line 331
 *   +0x0118 -> line 334
 *   +0x012c -> line 335
 *   +0x0138 -> line 336
 *   +0x0140 -> line 339
 *   +0x015c -> line 340
 *   +0x0168 -> line 341
 *   +0x0170 -> line 344
 *   +0x0178 -> line 345
 *   +0x0184 -> line 350
 *   +0x0188 -> line 351
 *   +0x01a4 -> line 352
 *   +0x01b0 -> line 353
 *   +0x01b4 -> line 354
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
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
    case 0x108: ucNbParam = 1; break;
    case 0x109: ucNbParam = 2; break;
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
        case 6:
            sprintf(szNumTmp, "%d", stParam.uParam.lValue);
            Strcat(szFormatedText, szNumTmp);
            break;
        case 8:
            sprintf(szNumTmp, "%.3f", stParam.uParam.xValue);
            Strcat(szFormatedText, szNumTmp);
            break;
        case 9:
        case 0x24:
            Strcat(szFormatedText, fn_szGetStringFromTextOrStringParam(&stParam));
            break;
        }
    }
    strcpy(szStringDest, szFormatedText);
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Procedu1.cxx lines 357–454 */
/* addr: 0x00238cb0  size: 424 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 357
 *   +0x0008 -> line 364
 *   +0x000c -> line 357
 *   +0x0014 -> line 360
 *   +0x0018 -> line 357
 *   +0x002c -> line 359
 *   +0x0030 -> line 364
 *   +0x003c -> line 366
 *   +0x0048 -> line 368
 *   +0x0054 -> line 370
 *   +0x005c -> line 371
 *   +0x006c -> line 372
 *   +0x0080 -> line 386
 *   +0x00b4 -> line 404
 *   +0x00e4 -> line 407
 *   +0x00ec -> line 413
 *   +0x010c -> line 415
 *   +0x0118 -> line 416
 *   +0x011c -> line 415
 *   +0x0120 -> line 419
 *   +0x012c -> line 426
 *   +0x0140 -> line 434
 *   +0x0148 -> line 438
 *   +0x016c -> line 440
 *   +0x0170 -> line 442
 *   +0x0180 -> line 453
 *   +0x0184 -> line 454
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
tdstNodeInterpret_* fn_p_stStringProc(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stParam;
    tdeProcedureId_ eProcedureId = p_stTree[-1].uDummy.uId.eProcedureId;
    char* pszString = 0;
    short wAffectedPos;
    short wNewCharacter;
    short wStringLength = 0;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    if (eProcedureId != 0x10d) {
        pszString = fn_szGetStringFromTextOrStringParam(&stParam);
        if (pszString) wStringLength = (short)strlen(pszString);
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    }
    wAffectedPos = (short)stParam.uParam.lValue;
    switch ((int)eProcedureId) {
    case 0x10d:
        GAM_fn_vWriteStringInUbiIniFile("Rayman3", "Language", *(char**)(g_stEngineStructure + 0x634) + g_stEngineStructure[0x1b72] * 40);
        break;
    case 0x10a:
    case 0x10b:
        if (wAffectedPos >= 0 && wAffectedPos <= wStringLength) {
            p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
            wNewCharacter = (short)stParam.uParam.lValue;
            pszString += wAffectedPos;
            if (eProcedureId == 0x10a)
                memmove(pszString + 1, pszString, wStringLength - wAffectedPos + 1);
            *pszString = (char)wNewCharacter;
        }
        break;
    case 0x10c:
        if (wAffectedPos >= 0 && wAffectedPos < wStringLength) {
            pszString += wAffectedPos;
            memmove(pszString, pszString + 1, wStringLength - wAffectedPos);
        }
        break;
    }
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Procedu1.cxx lines 462–489 */
/* addr: 0x00238c10  size: 152 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 462
 *   +0x0008 -> line 471
 *   +0x000c -> line 462
 *   +0x0018 -> line 471
 *   +0x0024 -> line 472
 *   +0x002c -> line 479
 *   +0x0034 -> line 472
 *   +0x0038 -> line 479
 *   +0x0040 -> line 480
 *   +0x0044 -> line 479
 *   +0x0048 -> line 480
 *   +0x0070 -> line 482
 *   +0x007c -> line 488
 *   +0x0080 -> line 489
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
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

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Procedu1.cxx lines 496–528 */
/* addr: 0x00238b10  size: 248 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 496
 *   +0x0008 -> line 507
 *   +0x000c -> line 496
 *   +0x0020 -> line 507
 *   +0x002c -> line 508
 *   +0x0034 -> line 515
 *   +0x003c -> line 508
 *   +0x0040 -> line 515
 *   +0x0048 -> line 516
 *   +0x006c -> line 517
 *   +0x007c -> line 518
 *   +0x0080 -> line 517
 *   +0x0084 -> line 518
 *   +0x00ac -> line 520
 *   +0x00bc -> line 521
 *   +0x00d4 -> line 527
 *   +0x00d8 -> line 528
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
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

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Procedu1.cxx lines 549–625 */
/* addr: 0x00238920  size: 488 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 549
 *   +0x0018 -> line 556
 *   +0x001c -> line 549
 *   +0x002c -> line 551
 *   +0x0030 -> line 554
 *   +0x0034 -> line 561
 *   +0x004c -> line 562
 *   +0x0050 -> line 565
 *   +0x0058 -> line 562
 *   +0x0060 -> line 565
 *   +0x0068 -> line 566
 *   +0x006c -> line 565
 *   +0x0070 -> line 569
 *   +0x0080 -> line 570
 *   +0x00b4 -> line 580
 *   +0x00b8 -> line 581
 *   +0x00c8 -> line 582
 *   +0x00d0 -> line 588
 *   +0x00d8 -> line 593
 *   +0x00fc -> line 596
 *   +0x0104 -> line 597
 *   +0x0134 -> line 600
 *   +0x0140 -> line 601
 *   +0x0148 -> line 605
 *   +0x014c -> line 606
 *   +0x0178 -> line 607
 *   +0x0180 -> line 611
 *   +0x018c -> line 612
 *   +0x0194 -> line 617
 *   +0x01c0 -> line 624
 *   +0x01c4 -> line 625
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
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
    case 0xfe:
        break;
    case 0xff:
    case 0x100:
    case 0x101:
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
    case 0xfe:
        fn_vCollSetSetColliderType(hCollSet, stParam.uParam.ucValue);
        break;
    case 0xff:
        fn_vCollSetSetColliderActor(hCollSet, wIndex, stParam.uParam.pValue ? fn_h_StandardGameGetSuperObject(((tdstEngineObject_*)stParam.uParam.pValue)->h_StandardGame) : 0);
        break;
    case 0x100:
        fn_vCollSetSetColliderVector(hCollSet, wIndex, &stParam.uParam.stVectorValue);
        break;
    case 0x101:
        fn_vCollSetSetColliderReal(hCollSet, wIndex, (stParam.eType == E_vt_Float) ? stParam.uParam.xValue : (float)stParam.uParam.lValue);
        break;
    }
    }
    }
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Procedu1.cxx lines 629–663 */
/* addr: 0x002387f0  size: 292 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 629
 *   +0x0018 -> line 630
 *   +0x001c -> line 638
 *   +0x0038 -> line 639
 *   +0x003c -> line 641
 *   +0x0040 -> line 639
 *   +0x0048 -> line 641
 *   +0x0050 -> line 642
 *   +0x005c -> line 644
 *   +0x0064 -> line 646
 *   +0x0070 -> line 647
 *   +0x0094 -> line 648
 *   +0x009c -> line 652
 *   +0x00a4 -> line 651
 *   +0x00ac -> line 652
 *   +0x00b4 -> line 653
 *   +0x00d4 -> line 654
 *   +0x00dc -> line 656
 *   +0x00ec -> line 657
 *   +0x010c -> line 663
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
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
        stV.xX = 0.0f; stV.xY = 0.0f; stV.xZ = 0.0f;
        fn_vCollSetSetColliderVector(hCollSet, wIndex, &stV);
    }
    for (wIndex = 0; wIndex < 2; wIndex++)
        fn_vCollSetSetColliderReal(hCollSet, wIndex, 0.0f);
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Procedu1.cxx lines 670–818 */
/* addr: 0x00237d00  size: 2792 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 670
 *   +0x0028 -> line 674
 *   +0x002c -> line 670
 *   +0x0034 -> line 674
 *   +0x0038 -> line 670
 *   +0x0050 -> line 674
 *   +0x0054 -> line 670
 *   +0x0058 -> line 674
 *   +0x0060 -> line 675
 *   +0x00a4 -> line 677
 *   +0x00c8 -> line 681
 *   +0x00dc -> line 682
 *   +0x00e4 -> line 686
 *   +0x00f8 -> line 687
 *   +0x0100 -> line 691
 *   +0x0114 -> line 694
 *   +0x011c -> line 697
 *   +0x0188 -> line 698
 *   +0x0198 -> line 701
 *   +0x01bc -> line 705
 *   +0x0200 -> line 707
 *   +0x0224 -> line 711
 *   +0x0238 -> line 712
 *   +0x0240 -> line 716
 *   +0x0254 -> line 717
 *   +0x025c -> line 721
 *   +0x0270 -> line 724
 *   +0x0278 -> line 727
 *   +0x02e4 -> line 728
 *   +0x02f8 -> line 731
 *   +0x031c -> line 736
 *   +0x0344 -> line 741
 *   +0x038c -> line 742
 *   +0x03d0 -> line 744
 *   +0x0444 -> line 747
 *   +0x0470 -> line 748
 *   +0x0478 -> line 752
 *   +0x04c0 -> line 753
 *   +0x0504 -> line 755
 *   +0x0578 -> line 758
 *   +0x05a4 -> line 759
 *   +0x05ac -> line 763
 *   +0x05f4 -> line 764
 *   +0x0638 -> line 766
 *   +0x06ac -> line 769
 *   +0x06d8 -> line 770
 *   +0x06e0 -> line 774
 *   +0x0728 -> line 775
 *   +0x076c -> line 777
 *   +0x07e0 -> line 780
 *   +0x080c -> line 781
 *   +0x0814 -> line 785
 *   +0x085c -> line 786
 *   +0x08a0 -> line 788
 *   +0x0914 -> line 791
 *   +0x0940 -> line 792
 *   +0x0948 -> line 796
 *   +0x0990 -> line 797
 *   +0x09d4 -> line 799
 *   +0x0a48 -> line 802
 *   +0x0a78 -> line 806
 *   +0x0a84 -> line 808
 *   +0x0a98 -> line 809
 *   +0x0aa0 -> line 810
 *   +0x0aa8 -> line 812
 *   +0x0abc -> line 813
 *   +0x0ac4 -> line 816
 *   +0x0ad4 -> line 818
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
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
inline void AI_vCopyParamVector(MTH3D_tdstVector_* _pDst, MTH3D_tdstVector_* _pSrc) { AI_tdstRawVector_* _pS = (AI_tdstRawVector_*)_pSrc; AI_tdstRawVector_* _pD = (AI_tdstRawVector_*)_pDst; unsigned long long _ulXY = ((volatile AI_tdstRawVector_*)_pS)->ulXY; float _xZ = _pS->xZ; _pD->ulXY = _ulXY; _pD->xZ = _xZ; }
/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Procedu1.cxx lines 878–1064 */
/* addr: 0x002378d0  size: 1060 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 878
 *   +0x0014 -> line 885
 *   +0x0018 -> line 878
 *   +0x0024 -> line 881
 *   +0x0028 -> line 878
 *   +0x002c -> line 885
 *   +0x0030 -> line 878
 *   +0x0034 -> line 883
 *   +0x0038 -> line 878
 *   +0x003c -> line 880
 *   +0x0044 -> line 892
 *   +0x0060 -> line 895
 *   +0x0098 -> line 902
 *   +0x00a4 -> line 903
 *   +0x00a8 -> line 902
 *   +0x00ac -> line 904
 *   +0x00b8 -> line 907
 *   +0x00c8 -> line 912
 *   +0x00d0 -> line 913
 *   +0x00e4 -> line 914
 *   +0x00ec -> line 916
 *   +0x011c -> line 923
 *   +0x012c -> line 924
 *   +0x0130 -> line 923
 *   +0x0134 -> line 927
 *   +0x0144 -> line 934
 *   +0x0154 -> line 935
 *   +0x0164 -> line 936
 *   +0x016c -> line 935
 *   +0x0170 -> line 936
 *   +0x0178 -> line 937
 *   +0x0188 -> line 939
 *   +0x0190 -> line 937
 *   +0x0194 -> line 939
 *   +0x01a0 -> line 957
 *   +0x01b0 -> line 958
 *   +0x01b8 -> line 960
 *   +0x01c8 -> line 961
 *   +0x01cc -> line 960
 *   +0x01d0 -> line 961
 *   +0x01e0 -> line 963
 *   +0x01e8 -> line 969
 *   +0x01f0 -> line 973
 *   +0x01f8 -> line 977
 *   +0x0208 -> line 979
 *   +0x0210 -> line 982
 *   +0x0214 -> line 984
 *   +0x021c -> line 982
 *   +0x0220 -> line 984
 *   +0x0228 -> line 985
 *   +0x0238 -> line 988
 *   +0x0240 -> line 1000
 *   +0x0244 -> line 1006
 *   +0x0248 -> line 1009
 *   +0x0250 -> line 1012
 *   +0x0260 -> line 1016
 *   +0x0274 -> line 1018
 *   +0x027c -> line 1021
 *   +0x0288 -> line 1023
 *   +0x029c -> line 1025
 *   +0x02a4 -> line 1027
 *   +0x02a8 -> line 1025
 *   +0x02ac -> line 1023
 *   +0x02d0 -> line 1025
 *   +0x02e8 -> line 1026
 *   +0x0318 -> line 1027
 *   +0x034c -> line 1030
 *   +0x03a8 -> line 1042
 *   +0x03b8 -> line 1044
 *   +0x03c0 -> line 1045
 *   +0x03d8 -> line 1048
 *   +0x03e4 -> line 1051
 *   +0x03f4 -> line 1063
 *   +0x03f8 -> line 1064
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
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
    case 0xfb:
    case 0xfc: {
        char* p3dData;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        uwChannel = stParam.uParam.ucValue;
        if (uwChannel == 0xff)
            return fn_p_stSwapNextParameter(p_stTree);
        p3dData = (char*)((tdstEngineObject_*)hNewSuperObjPerso->hLinkedObject.p_stCharacter)->h_3dData;
        if (*(unsigned int*)(p3dData + 0xac) < uwChannel)
            hChannelSuperObject = 0;
        else
            hChannelSuperObject = *(char**)(p3dData + 0xa8) ? *(HIE_tdstSuperObject_**)(*(char**)(p3dData + 0xa8) + (unsigned short)uwChannel * 0x8c) : 0;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        bGlobalVectors = stParam.uParam.ucValue;
        bTranslationChanged |= (eProcedureId == 0xfc);
    }
    case 0xb9:
    case 0xba:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        AI_vCopyParamVector(&stImposedAxis, &stParam.uParam.stVectorValue);
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        AI_vCopyParamVector(&stProposedAxis, &stParam.uParam.stVectorValue);
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        uwSecondaryMode = stParam.uParam.ucValue;
        bTranslationChanged |= (eProcedureId == 0xba);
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
        *(float*)(int)&stInducedTranslation.xY = *(float*)(int)&stInducedTranslation.xY - stTmp.xY;
        *(float*)(int)&stInducedTranslation.xZ = *(float*)(int)&stInducedTranslation.xZ - stTmp.xZ;
        AI_vGetTranslation(hMatrix, &stGlobalTranslation);
        stGlobalTranslation.xX = stGlobalTranslation.xX + stInducedTranslation.xX;
        *(float*)(int)&stGlobalTranslation.xY = *(float*)(int)&stGlobalTranslation.xY + *(float*)(int)&stInducedTranslation.xY;
        *(float*)(int)&stGlobalTranslation.xZ = *(float*)(int)&stGlobalTranslation.xZ + *(float*)(int)&stInducedTranslation.xZ;
        AI_vSetTranslation(hMatrix, &stGlobalTranslation);
    }
    {
        HIE_tdstSuperObject_* hSO = hNewSuperObjPerso;
        int bNoChannel;
        HIE_fn_vComputeNewRelativeMatrix(hSO);
        bNoChannel = uwChannel == 0xff;
        if (bNoChannel && hMatrix && ((tdstEngineObject_*)hSO->hLinkedObject.p_stCharacter)->h_Dynam && fn_p_stDynamGetDynamics(((tdstEngineObject_*)hSO->hLinkedObject.p_stCharacter)->h_Dynam))
            MEC_vImposeRotationMatrix(fn_p_stDynamGetDynamics(((tdstEngineObject_*)hSO->hLinkedObject.p_stCharacter)->h_Dynam), hMatrix);
    }
    for (hChild = hNewSuperObjPerso->hFirstElementDyn; hChild != NULL; hChild = hChild->hNextBrotherDyn)
    {
        HIE_fn_vInvalidateHierarchy(hChild);
    }
    if (uwChannel != 0xff)
        *(unsigned char*)((char*)((tdstEngineObject_*)hCharSO->hLinkedObject.p_stCharacter)->h_3dData + 0x180) = 1;
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Procedu1.cxx lines 1077–1179 */
/* addr: 0x002375c0  size: 772 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 1077
 *   +0x0024 -> line 1089
 *   +0x0040 -> line 1093
 *   +0x0050 -> line 1094
 *   +0x0054 -> line 1093
 *   +0x0058 -> line 1094
 *   +0x0064 -> line 1103
 *   +0x006c -> line 1094
 *   +0x0074 -> line 1097
 *   +0x0080 -> line 1098
 *   +0x0084 -> line 1099
 *   +0x008c -> line 1103
 *   +0x0090 -> line 1106
 *   +0x00cc -> line 1109
 *   +0x00d4 -> line 1110
 *   +0x00d8 -> line 1111
 *   +0x00e0 -> line 1110
 *   +0x0100 -> line 1111
 *   +0x0104 -> line 1113
 *   +0x0140 -> line 1115
 *   +0x0150 -> line 1122
 *   +0x01b8 -> line 1128
 *   +0x01bc -> line 1125
 *   +0x01c0 -> line 1124
 *   +0x01c4 -> line 1136
 *   +0x01c8 -> line 1125
 *   +0x01cc -> line 1136
 *   +0x01d0 -> line 1125
 *   +0x01d4 -> line 1136
 *   +0x01d8 -> line 1125
 *   +0x01dc -> line 1136
 *   +0x01e0 -> line 1128
 *   +0x01e4 -> line 1129
 *   +0x01ec -> line 1130
 *   +0x01f8 -> line 1136
 *   +0x0200 -> line 1139
 *   +0x020c -> line 1142
 *   +0x0224 -> line 1145
 *   +0x022c -> line 1146
 *   +0x0234 -> line 1149
 *   +0x0248 -> line 1151
 *   +0x0274 -> line 1165
 *   +0x027c -> line 1167
 *   +0x0294 -> line 1169
 *   +0x02b0 -> line 1170
 *   +0x02bc -> line 1171
 *   +0x02dc -> line 1178
 *   +0x02e0 -> line 1179
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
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
    phGlobal = (MAT_tdstTransformation_**)(int)&hNewSuperObjPerso->hGlobalMatrix;
    hGlobal = *phGlobal;
    hLocal = hNewSuperObjPerso->hLocalMatrix;
    hDynam = ((tdstEngineObject_*)hNewSuperObjPerso->hLinkedObject.p_stCharacter)->h_Dynam;
    *(float*)(int)&stSightVector.xZ = 0.0f;
    if (stSightVector.xX == 0.0f && *(float*)(int)&stSightVector.xY == 0.0f && *(float*)(int)&stSightVector.xZ == 0.0f) {
        MAT_fn_vGetRotationVectorBaseJ(*phGlobal, &stSightVector);
        stSightVector.xX = -stSightVector.xX;
        *(float*)(int)&stSightVector.xY = -*(float*)(int)&stSightVector.xY;
        *(float*)(int)&stSightVector.xZ = -*(float*)(int)&stSightVector.xZ;
        *(float*)(int)&stSightVector.xZ = 0.0f;
        if (stSightVector.xX == 0.0f && *(float*)(int)&stSightVector.xY == 0.0f && *(float*)(int)&stSightVector.xZ == 0.0f)
            MAT_fn_vGetRotationVectorBaseK(hNewSuperObjPerso->hGlobalMatrix, &stSightVector);
    }
    xNorm = AI_xSqrt(AI_xSquareNorm(stSightVector.xX, *(float*)(int)&stSightVector.xY, *(float*)(int)&stSightVector.xZ));
    if (xNorm != 0.0f) {
        xNorm = 1.0f / xNorm;
        stSightVector.xX = xNorm * stSightVector.xX;
        *(float*)(int)&stSightVector.xY = xNorm * *(float*)(int)&stSightVector.xY;
        *(float*)(int)&stSightVector.xZ = xNorm * *(float*)(int)&stSightVector.xZ;
    }
    stXvect.xZ = 0.0f;
    stZvect.xX = 0.0f;
    stZvect.xY = 0.0f;
    stZvect.xZ = 1.0f;
    stXvect.xY = stSightVector.xX;
    stSightVector.xX = -stSightVector.xX;
    *(float*)(int)&stSightVector.xY = -*(float*)(int)&stSightVector.xY;
    stXvect.xX = *(float*)(int)&stSightVector.xY;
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

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Procedu1.cxx lines 1219–1263 */
/* addr: 0x00237480  size: 320 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 1219
 *   +0x001c -> line 1225
 *   +0x0020 -> line 1221
 *   +0x0024 -> line 1225
 *   +0x0030 -> line 1226
 *   +0x0040 -> line 1228
 *   +0x0058 -> line 1230
 *   +0x0070 -> line 1231
 *   +0x0074 -> line 1234
 *   +0x008c -> line 1237
 *   +0x009c -> line 1241
 *   +0x00ac -> line 1243
 *   +0x00bc -> line 1247
 *   +0x00c8 -> line 1248
 *   +0x00cc -> line 1249
 *   +0x00d0 -> line 1248
 *   +0x00d4 -> line 1249
 *   +0x00e0 -> line 1251
 *   +0x00f0 -> line 1255
 *   +0x00fc -> line 1256
 *   +0x0118 -> line 1258
 *   +0x011c -> line 1260
 *   +0x0128 -> line 1263
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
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

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Procedu1.cxx lines 1267–1297 */
/* addr: 0x00237350  size: 296 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 1267
 *   +0x001c -> line 1273
 *   +0x0020 -> line 1269
 *   +0x0024 -> line 1273
 *   +0x0030 -> line 1274
 *   +0x0040 -> line 1276
 *   +0x0058 -> line 1278
 *   +0x0070 -> line 1279
 *   +0x0074 -> line 1281
 *   +0x008c -> line 1284
 *   +0x0090 -> line 1282
 *   +0x0094 -> line 1284
 *   +0x00a4 -> line 1285
 *   +0x00a8 -> line 1286
 *   +0x00ac -> line 1285
 *   +0x00b0 -> line 1286
 *   +0x00b4 -> line 1285
 *   +0x00c4 -> line 1286
 *   +0x00cc -> line 1287
 *   +0x00d0 -> line 1289
 *   +0x00d4 -> line 1287
 *   +0x00d8 -> line 1289
 *   +0x00dc -> line 1287
 *   +0x00ec -> line 1289
 *   +0x00f4 -> line 1290
 *   +0x00f8 -> line 1292
 *   +0x00fc -> line 1290
 *   +0x0100 -> line 1292
 *   +0x0104 -> line 1294
 *   +0x0110 -> line 1297
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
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

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Procedu1.cxx lines 1301–1337 */
/* addr: 0x00237270  size: 212 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 1301
 *   +0x001c -> line 1307
 *   +0x0020 -> line 1303
 *   +0x0024 -> line 1307
 *   +0x0030 -> line 1308
 *   +0x0040 -> line 1310
 *   +0x0058 -> line 1312
 *   +0x0070 -> line 1313
 *   +0x0074 -> line 1316
 *   +0x008c -> line 1319
 *   +0x009c -> line 1332
 *   +0x00a0 -> line 1330
 *   +0x00a8 -> line 1332
 *   +0x00ac -> line 1336
 *   +0x00b0 -> line 1334
 *   +0x00bc -> line 1337
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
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

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Procedu1.cxx lines 1342–1394 */
/* addr: 0x00237010  size: 604 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 1342
 *   +0x0018 -> line 1351
 *   +0x005c -> line 1356
 *   +0x0064 -> line 1359
 *   +0x0068 -> line 1360
 *   +0x0070 -> line 1361
 *   +0x0078 -> line 1363
 *   +0x007c -> line 1369
 *   +0x0080 -> line 1365
 *   +0x0084 -> line 1369
 *   +0x0088 -> line 1367
 *   +0x008c -> line 1363
 *   +0x0090 -> line 1369
 *   +0x0098 -> line 1370
 *   +0x009c -> line 1371
 *   +0x00a8 -> line 1370
 *   +0x00b0 -> line 1371
 *   +0x00b4 -> line 1370
 *   +0x00b8 -> line 1371
 *   +0x00bc -> line 1370
 *   +0x00c0 -> line 1371
 *   +0x00c4 -> line 1370
 *   +0x00c8 -> line 1371
 *   +0x00e4 -> line 1373
 *   +0x00fc -> line 1375
 *   +0x0114 -> line 1377
 *   +0x0118 -> line 1378
 *   +0x011c -> line 1377
 *   +0x0148 -> line 1378
 *   +0x0160 -> line 1379
 *   +0x0164 -> line 1378
 *   +0x0178 -> line 1379
 *   +0x018c -> line 1380
 *   +0x0194 -> line 1381
 *   +0x019c -> line 1384
 *   +0x01a0 -> line 1385
 *   +0x01a4 -> line 1384
 *   +0x01d0 -> line 1385
 *   +0x01e8 -> line 1386
 *   +0x01ec -> line 1385
 *   +0x0200 -> line 1386
 *   +0x0208 -> line 1389
 *   +0x0214 -> line 1391
 *   +0x021c -> line 1392
 *   +0x0238 -> line 1393
 *   +0x0240 -> line 1394
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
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
    char* pTable = *(char**)((char*)((tdstEngineObject_*)p_stBatchOrder->u.stPerso.hRefPerso->hLinkedObject.p_stCharacter)->h_3dData + 0xa8);
    if (pTable) hChannelSO = *(HIE_tdstSuperObject_**)(pTable + uwChannel * 0x8c);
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
        *(float*)(int)&stTempVector1.xY = *(float*)(int)&stTempVector1.xY + stTempVector2.xY;
        *(float*)(int)&stTempVector1.xZ = *(float*)(int)&stTempVector1.xZ + stTempVector2.xZ;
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

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Procedu1.cxx lines 1398–1440 */
/* addr: 0x00236ed0  size: 312 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 1398
 *   +0x001c -> line 1406
 *   +0x0020 -> line 1407
 *   +0x0028 -> line 1409
 *   +0x002c -> line 1413
 *   +0x0030 -> line 1409
 *   +0x0034 -> line 1413
 *   +0x003c -> line 1416
 *   +0x004c -> line 1417
 *   +0x005c -> line 1418
 *   +0x0064 -> line 1421
 *   +0x0070 -> line 1422
 *   +0x0074 -> line 1421
 *   +0x0084 -> line 1422
 *   +0x009c -> line 1425
 *   +0x00b0 -> line 1428
 *   +0x00b8 -> line 1430
 *   +0x00c4 -> line 1432
 *   +0x00cc -> line 1433
 *   +0x00e8 -> line 1434
 *   +0x00f0 -> line 1436
 *   +0x0108 -> line 1438
 *   +0x011c -> line 1440
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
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

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Procedu1.cxx lines 1444–1489 */
/* addr: 0x00236dc0  size: 264 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 1444
 *   +0x0014 -> line 1452
 *   +0x0018 -> line 1455
 *   +0x0020 -> line 1458
 *   +0x0024 -> line 1460
 *   +0x002c -> line 1461
 *   +0x0038 -> line 1462
 *   +0x0040 -> line 1474
 *   +0x0044 -> line 1464
 *   +0x0048 -> line 1468
 *   +0x004c -> line 1474
 *   +0x0050 -> line 1464
 *   +0x0054 -> line 1474
 *   +0x007c -> line 1477
 *   +0x0094 -> line 1478
 *   +0x00a8 -> line 1480
 *   +0x00b4 -> line 1481
 *   +0x00bc -> line 1483
 *   +0x00c8 -> line 1485
 *   +0x00d0 -> line 1486
 *   +0x00e8 -> line 1488
 *   +0x00f0 -> line 1489
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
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

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Procedu1.cxx lines 1496–1518 */
/* addr: 0x00236d00  size: 180 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 1496
 *   +0x0014 -> line 1500
 *   +0x001c -> line 1504
 *   +0x0020 -> line 1502
 *   +0x0028 -> line 1504
 *   +0x004c -> line 1506
 *   +0x0050 -> line 1507
 *   +0x0058 -> line 1508
 *   +0x0060 -> line 1510
 *   +0x0068 -> line 1511
 *   +0x0070 -> line 1513
 *   +0x0078 -> line 1516
 *   +0x007c -> line 1513
 *   +0x0080 -> line 1516
 *   +0x009c -> line 1517
 *   +0x00a0 -> line 1518
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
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
    AI_tduFloatBits_ uValue;
    AI_tduFloatBits_ uSign;
    uValue.f = _xValue;
    if ((uValue.u & 0x7FFFFFFF) == 0)
        return 0.0f;
    uSign.u = uValue.u;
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

    p_stVtmp = &Vtmp; p_stMatrix = &_hTransform->stData.stCol_1;
    *(unsigned int*)&Vtmp.xX = *(unsigned int*)&VectA->xX; *(unsigned int*)&Vtmp.xY = *(unsigned int*)&VectA->xY; *(unsigned int*)&Vtmp.xZ = *(unsigned int*)&VectA->xZ;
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
    *(unsigned int*)&VectDest->xX = *(unsigned int*)&Vtmp.xX; *(unsigned int*)&VectDest->xY = *(unsigned int*)&Vtmp.xY; *(unsigned int*)&VectDest->xZ = *(unsigned int*)&Vtmp.xZ;
}
inline void AI_vCopyVector3(MTH3D_tdstVector_* _pDst, MTH3D_tdstVector_* _pSrc) { AI_tdstRawVector_* _pS = (AI_tdstRawVector_*)_pSrc; AI_tdstRawVector_* _pD = (AI_tdstRawVector_*)_pDst; unsigned long long _ulXY = ((volatile AI_tdstRawVector_*)_pS)->ulXY; float _xZ = _pS->xZ; _pD->ulXY = _ulXY; _pD->xZ = _xZ; }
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
#define AI_M_pChannelArray(_hSO) (*(char**)((char*)(_hSO)->hLinkedObject.p_stCharacter->h_3dData + 0xa8))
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
#define AI_M_hChannelSO(_hSO, _uc) (*(HIE_tdstSuperObject_**)(AI_M_pChannelArray(_hSO) + (unsigned short)(_uc) * 0x8c))

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Procedu1.cxx lines 1617–2261 */
/* addr: 0x002358d0  size: 5168 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 1617
 *   +0x0008 -> line 1622
 *   +0x000c -> line 1617
 *   +0x001c -> line 1620
 *   +0x0020 -> line 1617
 *   +0x0030 -> line 1624
 *   +0x0034 -> line 1617
 *   +0x0038 -> line 1623
 *   +0x003c -> line 1617
 *   +0x0048 -> line 1619
 *   +0x004c -> line 1625
 *   +0x0050 -> line 1622
 *   +0x0054 -> line 1623
 *   +0x0058 -> line 1622
 *   +0x005c -> line 1620
 *   +0x0060 -> line 1622
 *   +0x0068 -> line 1631
 *   +0x006c -> line 1622
 *   +0x0070 -> line 1631
 *   +0x0088 -> line 1632
 *   +0x008c -> line 1638
 *   +0x0094 -> line 1635
 *   +0x009c -> line 1638
 *   +0x00a4 -> line 1640
 *   +0x01cc -> line 1644
 *   +0x01d0 -> line 1645
 *   +0x01dc -> line 1647
 *   +0x01ec -> line 1650
 *   +0x0224 -> line 1653
 *   +0x0238 -> line 1659
 *   +0x0248 -> line 1661
 *   +0x0250 -> line 1659
 *   +0x0254 -> line 1661
 *   +0x025c -> line 1663
 *   +0x0260 -> line 1661
 *   +0x0264 -> line 1663
 *   +0x0284 -> line 1665
 *   +0x0288 -> line 1663
 *   +0x028c -> line 1665
 *   +0x0290 -> line 1663
 *   +0x0294 -> line 1665
 *   +0x0298 -> line 1663
 *   +0x029c -> line 1665
 *   +0x02a4 -> line 1666
 *   +0x02a8 -> line 1665
 *   +0x02ac -> line 1666
 *   +0x02b8 -> line 1669
 *   +0x02bc -> line 1670
 *   +0x02c0 -> line 1666
 *   +0x02c4 -> line 1671
 *   +0x02cc -> line 1675
 *   +0x02d0 -> line 1676
 *   +0x02dc -> line 1678
 *   +0x02ec -> line 1681
 *   +0x0324 -> line 1683
 *   +0x0338 -> line 1689
 *   +0x0348 -> line 1691
 *   +0x0350 -> line 1689
 *   +0x0354 -> line 1691
 *   +0x035c -> line 1693
 *   +0x0360 -> line 1691
 *   +0x0364 -> line 1693
 *   +0x0384 -> line 1696
 *   +0x0388 -> line 1693
 *   +0x0398 -> line 1697
 *   +0x03a0 -> line 1702
 *   +0x03b0 -> line 1706
 *   +0x03bc -> line 1708
 *   +0x03cc -> line 1712
 *   +0x03d8 -> line 1713
 *   +0x03dc -> line 1712
 *   +0x03e0 -> line 1714
 *   +0x03ec -> line 1716
 *   +0x03fc -> line 1720
 *   +0x0434 -> line 1722
 *   +0x043c -> line 1724
 *   +0x044c -> line 1728
 *   +0x0450 -> line 1734
 *   +0x0458 -> line 1738
 *   +0x045c -> line 1739
 *   +0x0468 -> line 1741
 *   +0x0478 -> line 1746
 *   +0x04b0 -> line 1748
 *   +0x04c4 -> line 1753
 *   +0x04d4 -> line 1755
 *   +0x04d8 -> line 1753
 *   +0x04dc -> line 1756
 *   +0x04e4 -> line 1763
 *   +0x04e8 -> line 1764
 *   +0x04f4 -> line 1766
 *   +0x0504 -> line 1771
 *   +0x0540 -> line 1773
 *   +0x0554 -> line 1784
 *   +0x0578 -> line 1786
 *   +0x057c -> line 1784
 *   +0x0580 -> line 1786
 *   +0x0584 -> line 1784
 *   +0x0588 -> line 1786
 *   +0x0594 -> line 1787
 *   +0x0598 -> line 1786
 *   +0x059c -> line 1787
 *   +0x05a8 -> line 1789
 *   +0x05ac -> line 1792
 *   +0x05b0 -> line 1787
 *   +0x05b4 -> line 1793
 *   +0x05bc -> line 1799
 *   +0x05c0 -> line 1800
 *   +0x05cc -> line 1802
 *   +0x05dc -> line 1806
 *   +0x0618 -> line 1808
 *   +0x062c -> line 1815
 *   +0x064c -> line 1819
 *   +0x0668 -> line 1825
 *   +0x0684 -> line 1826
 *   +0x068c -> line 1828
 *   +0x0690 -> line 1832
 *   +0x0694 -> line 1828
 *   +0x069c -> line 1833
 *   +0x06a4 -> line 1837
 *   +0x06a8 -> line 1836
 *   +0x06b4 -> line 1838
 *   +0x06b8 -> line 1836
 *   +0x06bc -> line 1839
 *   +0x06c4 -> line 1843
 *   +0x06d0 -> line 1844
 *   +0x06d4 -> line 1843
 *   +0x06d8 -> line 1844
 *   +0x06e0 -> line 1846
 *   +0x06ec -> line 1847
 *   +0x06f0 -> line 1846
 *   +0x06f4 -> line 1847
 *   +0x0700 -> line 1848
 *   +0x0704 -> line 1847
 *   +0x070c -> line 1852
 *   +0x0714 -> line 1855
 *   +0x0720 -> line 1857
 *   +0x0728 -> line 1855
 *   +0x072c -> line 1857
 *   +0x0734 -> line 1858
 *   +0x0738 -> line 1857
 *   +0x073c -> line 1860
 *   +0x0744 -> line 1870
 *   +0x0754 -> line 1872
 *   +0x075c -> line 1870
 *   +0x0760 -> line 1872
 *   +0x0768 -> line 1873
 *   +0x076c -> line 1874
 *   +0x0778 -> line 1876
 *   +0x0788 -> line 1880
 *   +0x07c4 -> line 1882
 *   +0x07d8 -> line 1886
 *   +0x07e4 -> line 1888
 *   +0x07f4 -> line 1889
 *   +0x07f8 -> line 1888
 *   +0x07fc -> line 1889
 *   +0x0808 -> line 1890
 *   +0x080c -> line 1889
 *   +0x0810 -> line 1894
 *   +0x0818 -> line 1900
 *   +0x0820 -> line 1906
 *   +0x0830 -> line 1909
 *   +0x0838 -> line 1910
 *   +0x0840 -> line 1916
 *   +0x0844 -> line 1919
 *   +0x084c -> line 1922
 *   +0x0850 -> line 1925
 *   +0x0858 -> line 1928
 *   +0x088c -> line 1932
 *   +0x09b0 -> line 1945
 *   +0x09bc -> line 1953
 *   +0x0a30 -> line 1954
 *   +0x0a3c -> line 1957
 *   +0x0a44 -> line 1960
 *   +0x0a50 -> line 1962
 *   +0x0a80 -> line 1964
 *   +0x0a88 -> line 1971
 *   +0x0ab8 -> line 1973
 *   +0x0ac0 -> line 1977
 *   +0x0ac4 -> line 1982
 *   +0x0ad8 -> line 1984
 *   +0x0ae0 -> line 1988
 *   +0x0aec -> line 1991
 *   +0x0af4 -> line 1992
 *   +0x0af8 -> line 1999
 *   +0x0b0c -> line 2007
 *   +0x0b10 -> line 2009
 *   +0x0b14 -> line 2007
 *   +0x0b18 -> line 2009
 *   +0x0b1c -> line 2007
 *   +0x0b28 -> line 2009
 *   +0x0b30 -> line 2012
 *   +0x0b38 -> line 2023
 *   +0x0b48 -> line 2036
 *   +0x0b54 -> line 2037
 *   +0x0b60 -> line 2038
 *   +0x0be8 -> line 2046
 *   +0x0bf0 -> line 2048
 *   +0x0bf4 -> line 2046
 *   +0x0bf8 -> line 2047
 *   +0x0bfc -> line 2046
 *   +0x0c00 -> line 2048
 *   +0x0c04 -> line 2047
 *   +0x0c0c -> line 2048
 *   +0x0c10 -> line 2049
 *   +0x0c18 -> line 2058
 *   +0x0c1c -> line 2057
 *   +0x0c20 -> line 2059
 *   +0x0c24 -> line 2058
 *   +0x0c28 -> line 2057
 *   +0x0c2c -> line 2058
 *   +0x0c30 -> line 2057
 *   +0x0c34 -> line 2058
 *   +0x0c38 -> line 2059
 *   +0x0c40 -> line 2060
 *   +0x0c48 -> line 2069
 *   +0x0c4c -> line 2070
 *   +0x0c50 -> line 2068
 *   +0x0c54 -> line 2070
 *   +0x0c58 -> line 2068
 *   +0x0c60 -> line 2069
 *   +0x0c6c -> line 2070
 *   +0x0c74 -> line 2077
 *   +0x0c84 -> line 2078
 *   +0x0c94 -> line 2079
 *   +0x0ca4 -> line 2082
 *   +0x0cb8 -> line 2084
 *   +0x0cc0 -> line 2087
 *   +0x0ccc -> line 2089
 *   +0x0d00 -> line 2091
 *   +0x0d08 -> line 2102
 *   +0x0d14 -> line 2111
 *   +0x0d28 -> line 2113
 *   +0x0d6c -> line 2114
 *   +0x0d84 -> line 2118
 *   +0x0da8 -> line 2120
 *   +0x0db0 -> line 2121
 *   +0x0dc0 -> line 2124
 *   +0x0e3c -> line 2127
 *   +0x0e78 -> line 2134
 *   +0x0ea8 -> line 2140
 *   +0x0eb8 -> line 2142
 *   +0x0ec0 -> line 2145
 *   +0x0eec -> line 2147
 *   +0x0f64 -> line 2150
 *   +0x0f68 -> line 2147
 *   +0x0f6c -> line 2150
 *   +0x0fa8 -> line 2151
 *   +0x0fb0 -> line 2153
 *   +0x0fe0 -> line 2155
 *   +0x1050 -> line 2156
 *   +0x1074 -> line 2158
 *   +0x10a4 -> line 2160
 *   +0x1104 -> line 2161
 *   +0x1160 -> line 2164
 *   +0x1174 -> line 2166
 *   +0x117c -> line 2169
 *   +0x1188 -> line 2171
 *   +0x11b8 -> line 2183
 *   +0x11c0 -> line 2184
 *   +0x11cc -> line 2186
 *   +0x11d0 -> line 2187
 *   +0x11dc -> line 2186
 *   +0x11e4 -> line 2187
 *   +0x11e8 -> line 2186
 *   +0x11ec -> line 2187
 *   +0x11f0 -> line 2186
 *   +0x11f4 -> line 2187
 *   +0x11f8 -> line 2186
 *   +0x11fc -> line 2187
 *   +0x1218 -> line 2189
 *   +0x1220 -> line 2193
 *   +0x1228 -> line 2195
 *   +0x12a0 -> line 2200
 *   +0x12a4 -> line 2202
 *   +0x12a8 -> line 2200
 *   +0x12c0 -> line 2202
 *   +0x12dc -> line 2204
 *   +0x12e0 -> line 2202
 *   +0x12f4 -> line 2204
 *   +0x1320 -> line 2209
 *   +0x1334 -> line 2212
 *   +0x1340 -> line 2218
 *   +0x1350 -> line 2220
 *   +0x1358 -> line 2221
 *   +0x1370 -> line 2227
 *   +0x1384 -> line 2229
 *   +0x138c -> line 2230
 *   +0x1394 -> line 2232
 *   +0x13a0 -> line 2239
 *   +0x13b8 -> line 2240
 *   +0x13c8 -> line 2242
 *   +0x13dc -> line 2247
 *   +0x13e8 -> line 2250
 *   +0x13f8 -> line 2260
 *   +0x13fc -> line 2261
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
#pragma push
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
    int b_ucKisUp;
    HIE_tdstSuperObject_* hChild;
    DNM_stDynamics* pstDynamic;
    MAT_tdstTransformation_* hMatrix;

    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator(eProcedureId), p_SuperObjPerso, &hNewSuperObjPerso);
    hCharSO = hNewSuperObjPerso;
    hDynam = hCharSO->hLinkedObject.p_stCharacter->h_Dynam;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    switch (eProcedureId) {
    case 0xf7:
        ucChannel = stParam.uParam.ucValue;
        if (ucChannel == 0xff)
            return fn_p_stSwapNextParameter(p_stTree);
        hChannelSuperObject = AI_M_pChannelArray(hNewSuperObjPerso) ? AI_M_hChannelSO(hNewSuperObjPerso, ucChannel) : NULL;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    case 0xb5:
        AI_vCopyVector3(&stPositionToReach, &stParam.uParam.stVectorValue);
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        xAngle = -(0.017453292f * AI_M_xGetRealParam(stParam));
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        AI_vCopyVector3(&stGlobalTranslation, &stParam.uParam.stVectorValue);
        bGlobalAxis = 1;
        bTranslationChanged = 1;
        break;
    case 0xf6:
        ucChannel = stParam.uParam.ucValue;
        if (ucChannel == 0xff)
            return fn_p_stSwapNextParameter(p_stTree);
        hChannelSuperObject = AI_M_pChannelArray(hNewSuperObjPerso) ? AI_M_hChannelSO(hNewSuperObjPerso, ucChannel) : NULL;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    case 0xb4:
        AI_vCopyVector3(&stPositionToReach, &stParam.uParam.stVectorValue);
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        xAngle = -(0.017453292f * AI_M_xGetRealParam(stParam));
        bGlobalAxis = 1;
        break;
    case 0xac:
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
    case 0xfd:
        ucChannel = stParam.uParam.ucValue;
        if (ucChannel == 0xff)
            return fn_p_stSwapNextParameter(p_stTree);
        if (AI_M_pChannelArray(hNewSuperObjPerso))
            hChannelSuperObject = AI_M_hChannelSO(hNewSuperObjPerso, ucChannel);
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    case 0xbb:
        AI_vCopyVector3(&stPositionToReach, &stParam.uParam.stVectorValue);
        bGlobalAxis = 1;
        break;
    case 0xf8:
    case 0xf9:
    case 0xfa:
        ucChannel = stParam.uParam.ucValue;
        if (ucChannel == 0xff)
            return fn_p_stSwapNextParameter(p_stTree);
        hChannelSuperObject = AI_M_pChannelArray(hNewSuperObjPerso) ? AI_M_hChannelSO(hNewSuperObjPerso, ucChannel) : NULL;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    case 0xb6:
    case 0xb7:
    case 0xb8:
        xAngle = 0.017453292f * AI_M_xGetRealParam(stParam);
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        AI_vCopyVector3(&stPositionToReach, &stParam.uParam.stVectorValue);
        bTranslationChanged = 1;
        bGlobalAxis = 1;
        break;
    case 0xf3:
    case 0xf4:
    case 0xf5:
        ucChannel = stParam.uParam.ucValue;
        if (ucChannel == 0xff)
            return fn_p_stSwapNextParameter(p_stTree);
        hChannelSuperObject = AI_M_pChannelArray(hNewSuperObjPerso) ? AI_M_hChannelSO(hNewSuperObjPerso, ucChannel) : NULL;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    case 0xb1:
    case 0xb2:
    case 0xb3:
        xAngle = AI_M_xGetRealParam(stParam);
        if (eProcedureId == 0xf3 || eProcedureId == 0xf4 || eProcedureId == 0xf5) {
            if (AI_xAbs(xAngle) < 1.0f)
                return p_stTree;
        }
        xAngle = 0.017453292f * xAngle;
        bGlobalAxis = 1;
        break;
    case 0xab:
        AI_vCopyVector3(&stPositionToReach, &stParam.uParam.stVectorValue);
        bTranslationChanged = 1;
        bGlobalAxis = 1;
        break;
    case 0xb0:
    case 0xaf:
        AI_vCopyVector3(&stPositionToReach, &stParam.uParam.stVectorValue);
        if (eProcedureId == 0xb0) {
            p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
            AI_vCopyVector3(&stGlobalTranslation, &stParam.uParam.stVectorValue);
            bTranslationChanged = 1;
        }
        bGlobalAxis = 1;
        break;
    case 0xae:
        AI_vCopyVector3(&stPositionToReach, &stParam.uParam.stVectorValue);
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        bGlobalAxis = stParam.uParam.ucValue;
        bTranslationChanged = 1;
        break;
    case 0xf2:
    case 0xef:
    case 0xf1:
    case 0xf0:
        AI_vCopyVector3(&stPositionToReach, &stParam.uParam.stVectorValue);
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        ucChannel = stParam.uParam.ucValue;
        if (ucChannel == 0xff)
            return fn_p_stSwapNextParameter(p_stTree);
        hChannelSuperObject = AI_M_pChannelArray(hNewSuperObjPerso) ? AI_M_hChannelSO(hNewSuperObjPerso, ucChannel) : NULL;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        bGlobalAxis = stParam.uParam.ucValue;
        if (eProcedureId == 0xf2) {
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
    case 0xf7:
    case 0xb5:
        MAT_fn_vApplyOnVector(&stTempVector, hMatrix, &stGlobalTranslation);
    case 0xf6:
    case 0xb4:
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
    case 0xac:
        *hMatrix = *hChannelSuperObject->hGlobalMatrix;
        break;
    case 0xbb:
        bScaleChanged = 1;
    case 0xfd:
        if ((unsigned char)(hNewSuperObjPerso->ulFlags & 4))
            return p_stTree;
        if (hNewSuperObjPerso->ulFlags & 8) {
            stPositionToReach.xY = stPositionToReach.xX;
            stPositionToReach.xZ = stPositionToReach.xX;
        }
        if (ucChannel != 0xff || !hDynam) {
            stScale.xX = stPositionToReach.xX; stScale.xY = stPositionToReach.xY; stScale.xZ = stPositionToReach.xZ;
            MAT_fn_vSetScale(hMatrix, &stScale);
        }
        break;
    case 0xf8:
    case 0xf9:
    case 0xfa:
    case 0xb6:
    case 0xb7:
    case 0xb8:
        MAT_fn_vApplyOnVector(&stTempVector, hMatrix, &stPositionToReach);
    case 0xf3:
    case 0xf4:
    case 0xf5:
    case 0xb1:
    case 0xb2:
    case 0xb3: {
        float xDummy = cosf(xAngle);
        xAngle = sinf(xAngle);
        switch (eProcedureId) {
        case 0xf8:
        case 0xb6:
        case 0xf3:
        case 0xb1:
            stV1.xX = 1.0f; stV1.xY = 0.0f; stV1.xZ = 0.0f;
            stV2.xX = 0.0f; stV2.xY = xDummy; stV2.xZ = xAngle;
            stV3.xX = 0.0f; stV3.xY = -xAngle; stV3.xZ = xDummy;
            break;
        case 0xf4:
        case 0xb2:
        case 0xf9:
        case 0xb7:
            stV1.xX = xDummy; stV1.xY = 0.0f; stV1.xZ = xAngle;
            stV2.xX = 0.0f; stV2.xY = 1.0f; stV2.xZ = 0.0f;
            stV3.xX = -xAngle; stV3.xY = 0.0f; stV3.xZ = xDummy;
            break;
        case 0xf5:
        case 0xb3:
        case 0xfa:
        case 0xb8:
            stV1.xX = xDummy; stV1.xY = xAngle; stV1.xZ = 0.0f;
            stV2.xX = -xAngle; stV2.xY = xDummy; stV2.xZ = 0.0f;
            stV3.xX = 0.0f; stV3.xY = 0.0f; stV3.xZ = 1.0f;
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
    case 0xb0:
    case 0xf2:
        MAT_fn_vApplyOnVector(&stParam.uParam.stVectorValue, hMatrix, &stGlobalTranslation);
    case 0xaf:
    case 0xef:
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
        b_ucKisUp = (unsigned char)(AI_xSign(stK.xZ) >= 0.0f);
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
    case 0xf1:
    case 0xae:
    ApplyTranslation:
        if (!bGlobalAxis)
            MAT_fn_vApplyOnVector(&stPositionToReach, &stPersoToWorldMatrix, &stPositionToReach);
        AI_vCopyVectorW(&stTempVector, &hMatrix->stData.stCol_4);
        AI_vAddVector(&stPositionToReach, &stPositionToReach, &stTempVector);
        goto SetTranslation;
    case 0xf0:
        if (!bGlobalAxis)
            AI_vApplyOnVertex(&stPositionToReach, &stPersoToWorldMatrix, &stPositionToReach);
    case 0xab:
    SetTranslation:
        AI_vGetCol4(&stGlobalTranslation, hMatrix);
        if (*(unsigned int*)hMatrix == 1) *(unsigned int*)hMatrix = 2;
        AI_vSetCol4(hMatrix, &stPositionToReach);
        hMatrix->stData.stCol_4.xW = 1.0f;
        if ((eProcedureId == 0xab || eProcedureId == 0xae) && hDynam && fn_p_stDynamGetDynamics(hDynam))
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
                pstDynamic->m_ulEndFlags = (pstDynamic->m_ulEndFlags |= 0x1000);
            }
            MEC_vImposeRotationMatrix(fn_p_stDynamGetDynamics(hDynam), hMatrix);
        }
    }
End:
    if (ucChannel != 0xff)
        *(unsigned char*)((char*)hCharSO->hLinkedObject.p_stCharacter->h_3dData + 0x180) = 1;
    return p_stTree;
}
#pragma pop

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Procedu1.cxx lines 2273–2343 */
/* addr: 0x00235730  size: 408 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 2273
 *   +0x0004 -> line 2276
 *   +0x0008 -> line 2273
 *   +0x001c -> line 2275
 *   +0x0020 -> line 2276
 *   +0x0048 -> line 2279
 *   +0x0054 -> line 2280
 *   +0x005c -> line 2281
 *   +0x0064 -> line 2289
 *   +0x0070 -> line 2291
 *   +0x0074 -> line 2292
 *   +0x0078 -> line 2291
 *   +0x007c -> line 2292
 *   +0x0088 -> line 2293
 *   +0x0090 -> line 2296
 *   +0x00a8 -> line 2298
 *   +0x00c0 -> line 2308
 *   +0x00c4 -> line 2305
 *   +0x00c8 -> line 2308
 *   +0x00d4 -> line 2310
 *   +0x00d8 -> line 2311
 *   +0x00dc -> line 2310
 *   +0x00e0 -> line 2311
 *   +0x00ec -> line 2312
 *   +0x00f4 -> line 2314
 *   +0x0104 -> line 2316
 *   +0x0108 -> line 2314
 *   +0x010c -> line 2316
 *   +0x0120 -> line 2324
 *   +0x0128 -> line 2327
 *   +0x0134 -> line 2328
 *   +0x0144 -> line 2329
 *   +0x0150 -> line 2331
 *   +0x0160 -> line 2332
 *   +0x0170 -> line 2333
 *   +0x017c -> line 2342
 *   +0x0180 -> line 2343
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
tdstNodeInterpret_* fn_p_stWorldMapProc(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stParam;
    tdeProcedureId_ eProcedureId = p_stTree[-1].uDummy.uId.eProcedureId;
    unsigned char ucVarId;
    switch ((int)eProcedureId) {
    case 0x178:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        g_stEngineStructure[0x1b70] = stParam.uParam.ucValue;
        break;
    case 0x177:
        ucVarId = p_stTree->uDummy.uParam.ucValue;
        if (g_stEngineStructure[0x1b71]) {
            g_stEngineStructure[0x1b6e] = 0;
            stParam.eType = E_vt_Integer;
            stParam.uParam.lValue = g_stEngineStructure[0x1b6e];
        } else {
            stParam.uParam.lValue = g_stEngineStructure[0x1b6e];
        }
        stParam.eType = E_vt_Integer;
        fn_ucSetDsgVar(ucVarId, 0, *(AI_tdstMind_**)((tdstEngineObject_*)p_SuperObjPerso->hLinkedObject.p_stCharacter)->h_Brain, &stParam);
        ucVarId = p_stTree[1].uDummy.uParam.ucValue;
        p_stTree += 2;
        if (g_stEngineStructure[0x1b71]) {
            g_stEngineStructure[0x1b6f] = 0;
            stParam.uParam.lValue = g_stEngineStructure[0x1b6f];
            stParam.eType = E_vt_Integer;
        } else {
            stParam.uParam.lValue = g_stEngineStructure[0x1b6f];
        }
        stParam.eType = E_vt_Integer;
        fn_ucSetDsgVar(ucVarId, 0, *(AI_tdstMind_**)((tdstEngineObject_*)p_SuperObjPerso->hLinkedObject.p_stCharacter)->h_Brain, &stParam);
        break;
    case 0x176:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        if (g_stEngineStructure[0x1b71] == 0) g_stEngineStructure[0x1b6e] = stParam.uParam.ucValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        if (g_stEngineStructure[0x1b71] == 0) g_stEngineStructure[0x1b6f] = stParam.uParam.ucValue;
        break;
    }
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Procedu1.cxx lines 2349–2424 */
/* addr: 0x002355c0  size: 356 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 2349
 *   +0x0008 -> line 2352
 *   +0x000c -> line 2349
 *   +0x0018 -> line 2351
 *   +0x001c -> line 2352
 *   +0x0028 -> line 2354
 *   +0x0050 -> line 2360
 *   +0x0058 -> line 2361
 *   +0x0060 -> line 2360
 *   +0x0064 -> line 2361
 *   +0x006c -> line 2363
 *   +0x0084 -> line 2364
 *   +0x008c -> line 2371
 *   +0x0094 -> line 2370
 *   +0x0098 -> line 2371
 *   +0x00a0 -> line 2373
 *   +0x00a4 -> line 2372
 *   +0x00a8 -> line 2373
 *   +0x00b4 -> line 2374
 *   +0x00c8 -> line 2375
 *   +0x00e8 -> line 2376
 *   +0x00f0 -> line 2382
 *   +0x00f8 -> line 2383
 *   +0x0100 -> line 2392
 *   +0x0108 -> line 2391
 *   +0x010c -> line 2392
 *   +0x0114 -> line 2394
 *   +0x0118 -> line 2392
 *   +0x011c -> line 2394
 *   +0x0124 -> line 2399
 *   +0x012c -> line 2405
 *   +0x0138 -> line 2410
 *   +0x0140 -> line 2413
 *   +0x0148 -> line 2423
 *   +0x014c -> line 2424
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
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
    case 0xa5:
        p_szString = fn_szGetStringFromTextOrStringParam(&stParam);
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        strcpy(p_szString, IPT_fn_szGetStringOf((IPT_tdstEntryElement_*)stParam.uParam.pValue));
        break;
    case 0xa6:
        IPT_xHandle = (IPT_tdstEntryElement_*)stParam.uParam.pValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        ucWhichTest = stParam.uParam.ucValue;
        IPT_fn_vReadInput(*(unsigned int*)(g_stEngineStructure + 0x70));
        while (!IPT_fn_bChangeIPTValue(IPT_xHandle, ucWhichTest))
            IPT_fn_vReadInput(*(unsigned int*)(g_stEngineStructure + 0x70));
        break;
    case 0xa7:
        IPT_fn_vResetIPTValueToDefault((IPT_tdstEntryElement_*)stParam.uParam.pValue);
        break;
    case 0xa4:
        IPT_xHandleToChange = (IPT_tdstEntryElement_*)stParam.uParam.pValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        IPT_fn_bModifyIPTAction(IPT_xHandleToChange, (IPT_tdstEntryElement_*)stParam.uParam.pValue);
        break;
    case 0xa3:
        IPT_fn_bChangeIPTValue((IPT_tdstEntryElement_*)stParam.uParam.pValue, 1);
        break;
    case 0xa2:
        fn_vChangeDetailsValue(stParam.uParam.lValue);
        break;
    }
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Procedu1.cxx lines 2428–2516 */
/* addr: 0x002352f0  size: 712 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 2428
 *   +0x0008 -> line 2435
 *   +0x000c -> line 2428
 *   +0x0024 -> line 2432
 *   +0x0028 -> line 2435
 *   +0x0034 -> line 2438
 *   +0x0060 -> line 2441
 *   +0x0070 -> line 2442
 *   +0x0074 -> line 2441
 *   +0x0078 -> line 2443
 *   +0x0084 -> line 2444
 *   +0x0088 -> line 2445
 *   +0x0098 -> line 2447
 *   +0x00a0 -> line 2446
 *   +0x00a4 -> line 2447
 *   +0x00b0 -> line 2452
 *   +0x00e4 -> line 2453
 *   +0x00ec -> line 2456
 *   +0x00fc -> line 2457
 *   +0x0100 -> line 2458
 *   +0x0110 -> line 2459
 *   +0x0114 -> line 2461
 *   +0x0120 -> line 2462
 *   +0x0130 -> line 2463
 *   +0x013c -> line 2464
 *   +0x014c -> line 2470
 *   +0x0178 -> line 2471
 *   +0x0180 -> line 2474
 *   +0x0184 -> line 2478
 *   +0x0194 -> line 2480
 *   +0x019c -> line 2479
 *   +0x01a0 -> line 2480
 *   +0x01ac -> line 2490
 *   +0x01f8 -> line 2491
 *   +0x0200 -> line 2494
 *   +0x0210 -> line 2495
 *   +0x0214 -> line 2496
 *   +0x0224 -> line 2501
 *   +0x0228 -> line 2496
 *   +0x022c -> line 2501
 *   +0x025c -> line 2502
 *   +0x0264 -> line 2505
 *   +0x0274 -> line 2506
 *   +0x0278 -> line 2505
 *   +0x027c -> line 2506
 *   +0x02a4 -> line 2515
 *   +0x02a8 -> line 2516
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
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
    case 0x158:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        lVal1 = stParam.uParam.lValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        lVal2 = stParam.uParam.lValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        lVal3 = stParam.uParam.lValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        fn_vChangeViewPortPercent(0, ulMode, 2, 0, 0, lVal1, lVal2, lVal3, stParam.uParam.lValue, 0, 0);
        break;
    case 0x157:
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
    case 0x15a:
        ulChangeScreenPositionInPercent = 1;
    case 0x159:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        lVal1 = stParam.uParam.lValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        fn_vChangeViewPortPercent(0, ulMode, ulChangeScreenPositionInPercent + 3, 0, 0, 0, 0, 0, 0, lVal1 * 10, stParam.uParam.lValue * 10);
        break;
    case 0x15b:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        lVal1 = stParam.uParam.lValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        fn_vChangeViewPortPercent(0, ulMode, 3, 0, 0, 0, 0, 0, 0, lVal1, stParam.uParam.lValue);
        break;
    case 0x15c:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        fn_vChangeViewportRatio(0, ulMode, (stParam.eType == E_vt_Float) ? stParam.uParam.xValue : (float)stParam.uParam.lValue);
        break;
    }
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Procedu1.cxx lines 2532–2619 */
/* addr: 0x002351b0  size: 320 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 2532
 *   +0x0008 -> line 2543
 *   +0x000c -> line 2532
 *   +0x0020 -> line 2540
 *   +0x0024 -> line 2543
 *   +0x0030 -> line 2544
 *   +0x003c -> line 2579
 *   +0x0044 -> line 2544
 *   +0x0048 -> line 2579
 *   +0x0054 -> line 2583
 *   +0x0074 -> line 2588
 *   +0x007c -> line 2590
 *   +0x0094 -> line 2592
 *   +0x009c -> line 2593
 *   +0x00ac -> line 2594
 *   +0x00b4 -> line 2597
 *   +0x00b8 -> line 2598
 *   +0x00d4 -> line 2599
 *   +0x00d8 -> line 2598
 *   +0x00ec -> line 2599
 *   +0x00f4 -> line 2603
 *   +0x0100 -> line 2604
 *   +0x0108 -> line 2607
 *   +0x0114 -> line 2614
 *   +0x011c -> line 2615
 *   +0x0120 -> line 2619
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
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
    case 0xdb:
    case 0xda:
        h_Dynam = ((tdstEngineObject_*)hPerso->hLinkedObject.p_stCharacter)->h_Dynam;
        if (h_Dynam && fn_p_stDynamGetDynamics(h_Dynam)) {
            p_stDynamics = fn_p_stDynamGetDynamics(h_Dynam);
            MEC_vInitTranslation(p_stDynamics, hPerso, p_stVector);
        } else {
            MAT_tdstTransformation_* hMatrix = hPerso->hGlobalMatrix;
            if (*(unsigned int*)hMatrix == 1) *(unsigned int*)hMatrix = 2;
            ((int*)&hMatrix->stData.stCol_4)[0] = ((int*)p_stVector)[0];
            ((int*)&hMatrix->stData.stCol_4)[1] = ((int*)p_stVector)[1];
            ((int*)&hMatrix->stData.stCol_4)[2] = ((int*)p_stVector)[2];
            hMatrix->stData.stCol_4.xW = 1.0f;
            HIE_fn_vComputeNewRelativeMatrix(hPerso);
        }
        if (eProcedureId == 0xda) GLIPS2_vSetNoInterpolationForThisCharacter(hPerso);
        return p_stTree;
    default:
        fn_vOnAIErm_M_UpdateLastError(0x28, 0);
    }
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Procedu1.cxx lines 2622–2685 */
/* addr: 0x002350f0  size: 188 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 2622
 *   +0x0008 -> line 2632
 *   +0x000c -> line 2622
 *   +0x001c -> line 2628
 *   +0x0020 -> line 2632
 *   +0x002c -> line 2633
 *   +0x0038 -> line 2637
 *   +0x0040 -> line 2633
 *   +0x0044 -> line 2637
 *   +0x004c -> line 2641
 *   +0x0054 -> line 2638
 *   +0x0058 -> line 2641
 *   +0x0064 -> line 2645
 *   +0x0078 -> line 2649
 *   +0x008c -> line 2650
 *   +0x0094 -> line 2655
 *   +0x009c -> line 2656
 *   +0x00a0 -> line 2685
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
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
    case 0x152:
        fn_hGetCollideZdxOfTypeAtIndex(2, (unsigned short)(lZoneNumber - 1), hPerso);
        break;
    default:
        fn_vOnAIErm_M_UpdateLastError(0x28, 0);
        break;
    }
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Procedu1.cxx lines 2701–2794 */
/* addr: 0x00234ec0  size: 548 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 2701
 *   +0x0008 -> line 2717
 *   +0x000c -> line 2701
 *   +0x0020 -> line 2713
 *   +0x0024 -> line 2717
 *   +0x0030 -> line 2718
 *   +0x003c -> line 2723
 *   +0x0044 -> line 2718
 *   +0x0048 -> line 2723
 *   +0x0050 -> line 2724
 *   +0x0054 -> line 2727
 *   +0x0068 -> line 2731
 *   +0x0094 -> line 2734
 *   +0x00a4 -> line 2735
 *   +0x00ac -> line 2739
 *   +0x00bc -> line 2740
 *   +0x00c4 -> line 2743
 *   +0x00d8 -> line 2744
 *   +0x00e0 -> line 2750
 *   +0x00e8 -> line 2751
 *   +0x00f0 -> line 2758
 *   +0x00f8 -> line 2760
 *   +0x0120 -> line 2765
 *   +0x012c -> line 2767
 *   +0x0134 -> line 2772
 *   +0x0148 -> line 2775
 *   +0x0158 -> line 2776
 *   +0x0168 -> line 2779
 *   +0x0174 -> line 2783
 *   +0x0178 -> line 2779
 *   +0x017c -> line 2783
 *   +0x0180 -> line 2779
 *   +0x0184 -> line 2786
 *   +0x0188 -> line 2779
 *   +0x019c -> line 2782
 *   +0x01a8 -> line 2779
 *   +0x01ac -> line 2782
 *   +0x01c0 -> line 2783
 *   +0x01e4 -> line 2786
 *   +0x01f0 -> line 2787
 *   +0x0200 -> line 2793
 *   +0x0204 -> line 2794
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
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
    case 0x14f:
        hGeoObj = fn_hGetCollideZdxOfTypeAtIndex(1, (unsigned short)(lZoneNumber - 1), hPerso);
        break;
    case 0x150:
        hGeoObj = fn_hGetCollideZdxOfTypeAtIndex(0, (unsigned short)(lZoneNumber - 1), hPerso);
        break;
    case 0x151:
        hGeoObj = fn_hGetCollideZdxOfTypeAtIndex(2, (unsigned short)(lZoneNumber - 1), hPerso);
        break;
    default:
        fn_vOnAIErm_M_UpdateLastError(0x28, 0);
        return p_stTree;
    }
    if (hGeoObj) {
        switch ((int)**(short**)((char*)hGeoObj + 0xc)) {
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

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Procedu1.cxx lines 2804–2942 */
/* addr: 0x00234950  size: 1384 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 2804
 *   +0x0018 -> line 2809
 *   +0x0020 -> line 2814
 *   +0x0038 -> line 2818
 *   +0x0048 -> line 2821
 *   +0x0054 -> line 2823
 *   +0x005c -> line 2836
 *   +0x0064 -> line 2839
 *   +0x006c -> line 2841
 *   +0x0074 -> line 2842
 *   +0x007c -> line 2845
 *   +0x00a0 -> line 2850
 *   +0x00d4 -> line 2851
 *   +0x00dc -> line 2855
 *   +0x0114 -> line 2857
 *   +0x0120 -> line 2858
 *   +0x0134 -> line 2859
 *   +0x013c -> line 2862
 *   +0x0170 -> line 2863
 *   +0x0178 -> line 2867
 *   +0x01ac -> line 2868
 *   +0x01b4 -> line 2871
 *   +0x01e8 -> line 2872
 *   +0x01f0 -> line 2875
 *   +0x0224 -> line 2876
 *   +0x022c -> line 2880
 *   +0x0260 -> line 2881
 *   +0x0268 -> line 2885
 *   +0x029c -> line 2886
 *   +0x02a4 -> line 2890
 *   +0x02d8 -> line 2891
 *   +0x02e0 -> line 2894
 *   +0x031c -> line 2895
 *   +0x0324 -> line 2898
 *   +0x0360 -> line 2899
 *   +0x0368 -> line 2902
 *   +0x039c -> line 2903
 *   +0x03a4 -> line 2907
 *   +0x03d8 -> line 2908
 *   +0x03e0 -> line 2912
 *   +0x0414 -> line 2913
 *   +0x041c -> line 2916
 *   +0x0450 -> line 2917
 *   +0x0458 -> line 2920
 *   +0x048c -> line 2921
 *   +0x0494 -> line 2924
 *   +0x04c8 -> line 2925
 *   +0x04d0 -> line 2928
 *   +0x0504 -> line 2929
 *   +0x050c -> line 2932
 *   +0x054c -> line 2941
 *   +0x0550 -> line 2942
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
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
    case 0x110:
        AI_M_SetOption(pstDynamic->m_ulFlags, 0x1);
        break;
    case 0x111:
        AI_M_SetOption(pstDynamic->m_ulFlags, 0x2);
        if (stValue.uParam.lValue) {
            *(unsigned int*)((char*)pstDynamic + 0x1c4) = *(unsigned int*)((char*)pstDynamic + 0x120);
            *(unsigned int*)((char*)pstDynamic + 0x1c8) = *(unsigned int*)((char*)pstDynamic + 0x124);
            *(unsigned int*)((char*)pstDynamic + 0x1cc) = *(unsigned int*)((char*)pstDynamic + 0x128);
        }
        break;
    case 0x112:
        AI_M_SetOption(pstDynamic->m_ulFlags, 0x4);
        break;
    case 0x113:
        AI_M_SetOption(pstDynamic->m_ulFlags, 0x8);
        break;
    case 0x114:
        AI_M_SetOption(pstDynamic->m_ulFlags, 0x10);
        break;
    case 0x115:
        AI_M_SetOption(pstDynamic->m_ulFlags, 0x40);
        break;
    case 0x116:
        AI_M_SetOption(pstDynamic->m_ulFlags, 0x20);
        break;
    case 0x117:
        AI_M_SetOption(pstDynamic->m_ulEndFlags, 0x100);
        break;
    case 0x118:
        AI_M_SetOption(pstDynamic->m_ulEndFlags, 0x200);
        break;
    case 0x119:
        AI_M_SetOption(pstDynamic->m_ulEndFlags, 0x100000);
        break;
    case 0x11a:
        AI_M_SetOption(pstDynamic->m_ulEndFlags, 0x200000);
        break;
    case 0x11c:
        AI_M_SetOption(pstDynamic->m_ulFlags, 0x80);
        break;
    case 0x11d:
        AI_M_SetOption(pstDynamic->m_ulFlags, 0x100);
        break;
    case 0x11e:
        AI_M_SetOption(pstDynamic->m_ulFlags, 0x200);
        break;
    case 0x11f:
        AI_M_SetOption(pstDynamic->m_ulFlags, 0x400);
        break;
    case 0x120:
        AI_M_SetOption(pstDynamic->m_ulFlags, 0x800);
        break;
    case 0x121:
        AI_M_SetOption(pstDynamic->m_ulFlags, 0x1000);
        break;
    case 0x122:
        AI_M_SetOption(pstDynamic->m_ulFlags, 0x2000);
        break;
    case 0x11b:
        AI_M_SetOption(pstDynamic->m_ulEndFlags, 0x4000000);
        break;
    }
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Procedu1.cxx lines 2951–2981 */
/* addr: 0x00234860  size: 240 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 2951
 *   +0x0008 -> line 2962
 *   +0x000c -> line 2951
 *   +0x0028 -> line 2959
 *   +0x002c -> line 2962
 *   +0x0034 -> line 2964
 *   +0x003c -> line 2965
 *   +0x0044 -> line 2966
 *   +0x004c -> line 2968
 *   +0x0058 -> line 2969
 *   +0x0068 -> line 2970
 *   +0x006c -> line 2969
 *   +0x0070 -> line 2971
 *   +0x007c -> line 2972
 *   +0x0080 -> line 2973
 *   +0x0090 -> line 2974
 *   +0x0094 -> line 2975
 *   +0x00a4 -> line 2977
 *   +0x00a8 -> line 2975
 *   +0x00ac -> line 2977
 *   +0x00c4 -> line 2980
 *   +0x00c8 -> line 2981
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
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
    if (eProcedureId == 0x153) {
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

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Procedu1.cxx lines 2992–3126 */
/* addr: 0x002345d0  size: 652 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 2992
 *   +0x0020 -> line 2998
 *   +0x0024 -> line 3003
 *   +0x003c -> line 3006
 *   +0x004c -> line 3010
 *   +0x0050 -> line 3007
 *   +0x0054 -> line 3010
 *   +0x005c -> line 3012
 *   +0x0064 -> line 3025
 *   +0x006c -> line 3029
 *   +0x0078 -> line 3030
 *   +0x0080 -> line 3031
 *   +0x0088 -> line 3033
 *   +0x0148 -> line 3038
 *   +0x0150 -> line 3042
 *   +0x0158 -> line 3046
 *   +0x0160 -> line 3049
 *   +0x0174 -> line 3051
 *   +0x019c -> line 3052
 *   +0x01a4 -> line 3056
 *   +0x01ac -> line 3060
 *   +0x01b4 -> line 3064
 *   +0x01bc -> line 3069
 *   +0x01c4 -> line 3073
 *   +0x01cc -> line 3077
 *   +0x01d4 -> line 3082
 *   +0x01dc -> line 3086
 *   +0x01e4 -> line 3091
 *   +0x01ec -> line 3095
 *   +0x01f4 -> line 3099
 *   +0x01fc -> line 3103
 *   +0x0204 -> line 3107
 *   +0x0208 -> line 3110
 *   +0x0210 -> line 3103
 *   +0x021c -> line 3104
 *   +0x022c -> line 3105
 *   +0x023c -> line 3106
 *   +0x024c -> line 3107
 *   +0x0250 -> line 3110
 *   +0x0258 -> line 3111
 *   +0x0260 -> line 3115
 *   +0x0268 -> line 3118
 *   +0x026c -> line 3125
 *   +0x0270 -> line 3126
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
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
    case 0x123:
        (*(float*)((char*)pstDynamic + 0x10)) = xValue;
        break;
    case 0x124:
        (*(float*)((char*)pstDynamic + 0x1c)) = xValue;
        break;
    case 0x125:
        (*(float*)((char*)pstDynamic + 0x20)) = xValue;
        break;
    case 0x126: {
        float xTan = tanf(0.017453292f * xValue);
        (*(float*)((char*)pstDynamic + 0x14)) = xTan;
        (*(float*)((char*)pstDynamic + 0x18)) = AI_xSqrt(1.0f / (1.0f + xTan * xTan));
        break;
    }
    case 0x127:
        (*(float*)((char*)pstDynamic + 0x170)) = xValue;
        break;
    case 0x128:
        (*(float*)((char*)pstDynamic + 0x174)) = xValue;
        break;
    case 0x129:
        (*(float*)((char*)pstDynamic + 0x178)) = xValue;
        break;
    case 0x12b:
        (*(float*)((char*)pstDynamic + 0x200)) = xValue;
        break;
    case 0x12c:
        (*(float*)((char*)pstDynamic + 0x204)) = xValue;
        break;
    case 0x12d:
        (*(float*)((char*)pstDynamic + 0x208)) = xValue;
        break;
    case 0x12f:
        (*(float*)((char*)pstDynamic + 0x17c)) = xValue;
        break;
    case 0x131:
        (*(float*)((char*)pstDynamic + 0x180)) = xValue;
        break;
    case 0x141:
        (*(float*)((char*)pstDynamic + 0x184)) = xValue;
        break;
    case 0x142:
        (*(float*)((char*)pstDynamic + 0x188)) = xValue;
        break;
    case 0x143:
        (*(float*)((char*)pstDynamic + 0x18c)) = xValue;
        break;
    case 0x145:
        pstDynamic->m_ulEndFlags = (pstDynamic->m_ulEndFlags |= 0x400000);
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x2);
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x100);
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x80);
        (*(float*)((char*)pstDynamic + 0x1c)) = 1.0f;
        (*(float*)((char*)pstDynamic + 0x20)) = 0.0f;
        DNM_fn_vSetHangingLimit(pstDynamic, xValue);
        break;
    case 0x147:
        MEC_g_xBaseCoeff = xValue;
        break;
    case 0x148:
        MEC_g_xWalkCoeff = xValue;
        break;
    }
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Procedu1.cxx lines 3136–3197 */
/* addr: 0x002344d0  size: 252 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 3136
 *   +0x0028 -> line 3142
 *   +0x002c -> line 3147
 *   +0x0044 -> line 3150
 *   +0x0054 -> line 3151
 *   +0x0058 -> line 3150
 *   +0x005c -> line 3153
 *   +0x006c -> line 3154
 *   +0x0070 -> line 3156
 *   +0x0080 -> line 3160
 *   +0x0084 -> line 3157
 *   +0x0088 -> line 3160
 *   +0x0090 -> line 3162
 *   +0x0098 -> line 3175
 *   +0x00a0 -> line 3179
 *   +0x00a8 -> line 3180
 *   +0x00b0 -> line 3181
 *   +0x00b8 -> line 3184
 *   +0x00c8 -> line 3187
 *   +0x00cc -> line 3188
 *   +0x00d0 -> line 3189
 *   +0x00d4 -> line 3196
 *   +0x00d8 -> line 3197
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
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
    case 0x12a:
        pstDynamic->m_stInertia.xX = xValue1;
        pstDynamic->m_stInertia.xY = xValue2;
        pstDynamic->m_stInertia.xZ = xValue3;
        break;
    }
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Procedu1.cxx lines 3206–3284 */
/* addr: 0x00234310  size: 444 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 3206
 *   +0x0018 -> line 3212
 *   +0x0020 -> line 3217
 *   +0x0038 -> line 3219
 *   +0x0048 -> line 3223
 *   +0x004c -> line 3219
 *   +0x0050 -> line 3223
 *   +0x0058 -> line 3225
 *   +0x0060 -> line 3238
 *   +0x0068 -> line 3242
 *   +0x0070 -> line 3243
 *   +0x0078 -> line 3244
 *   +0x0080 -> line 3246
 *   +0x00a4 -> line 3252
 *   +0x00b4 -> line 3255
 *   +0x00bc -> line 3252
 *   +0x00c8 -> line 3254
 *   +0x00cc -> line 3255
 *   +0x00dc -> line 3256
 *   +0x00e0 -> line 3257
 *   +0x00e4 -> line 3258
 *   +0x00fc -> line 3259
 *   +0x0100 -> line 3260
 *   +0x0104 -> line 3261
 *   +0x011c -> line 3262
 *   +0x0120 -> line 3264
 *   +0x0134 -> line 3266
 *   +0x013c -> line 3269
 *   +0x0150 -> line 3270
 *   +0x0158 -> line 3274
 *   +0x016c -> line 3275
 *   +0x0170 -> line 3274
 *   +0x018c -> line 3275
 *   +0x01a0 -> line 3283
 *   +0x01a4 -> line 3284
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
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
    case 0x12e:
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
    case 0x130:
        pstDynamic->m_uStreamSpeed.w[0] = ((unsigned int*)p_stVector)[0];
        pstDynamic->m_uStreamSpeed.w[1] = ((unsigned int*)p_stVector)[1];
        pstDynamic->m_uStreamSpeed.w[2] = ((unsigned int*)p_stVector)[2];
        break;
    case 0x132:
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

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Procedu1.cxx lines 3295–3404 */
/* addr: 0x00233f40  size: 964 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 3295
 *   +0x0018 -> line 3301
 *   +0x0020 -> line 3306
 *   +0x0038 -> line 3309
 *   +0x0048 -> line 3313
 *   +0x004c -> line 3309
 *   +0x0050 -> line 3313
 *   +0x0058 -> line 3315
 *   +0x0060 -> line 3328
 *   +0x0068 -> line 3331
 *   +0x0070 -> line 3332
 *   +0x0078 -> line 3333
 *   +0x0080 -> line 3336
 *   +0x00cc -> line 3340
 *   +0x00d8 -> line 3341
 *   +0x00dc -> line 3342
 *   +0x00e0 -> line 3343
 *   +0x00e4 -> line 3340
 *   +0x00f0 -> line 3341
 *   +0x0100 -> line 3342
 *   +0x0110 -> line 3343
 *   +0x0120 -> line 3344
 *   +0x0134 -> line 3345
 *   +0x013c -> line 3348
 *   +0x0144 -> line 3349
 *   +0x0148 -> line 3350
 *   +0x014c -> line 3351
 *   +0x0150 -> line 3348
 *   +0x015c -> line 3349
 *   +0x016c -> line 3350
 *   +0x017c -> line 3351
 *   +0x018c -> line 3352
 *   +0x01a0 -> line 3353
 *   +0x01a8 -> line 3357
 *   +0x01b4 -> line 3358
 *   +0x01b8 -> line 3359
 *   +0x01bc -> line 3360
 *   +0x01c0 -> line 3357
 *   +0x01cc -> line 3358
 *   +0x01dc -> line 3359
 *   +0x01ec -> line 3360
 *   +0x01fc -> line 3361
 *   +0x0210 -> line 3362
 *   +0x0218 -> line 3366
 *   +0x021c -> line 3367
 *   +0x0220 -> line 3368
 *   +0x0224 -> line 3369
 *   +0x0228 -> line 3366
 *   +0x0234 -> line 3367
 *   +0x0244 -> line 3368
 *   +0x0254 -> line 3369
 *   +0x0264 -> line 3370
 *   +0x0278 -> line 3371
 *   +0x0280 -> line 3375
 *   +0x0284 -> line 3376
 *   +0x0288 -> line 3377
 *   +0x028c -> line 3378
 *   +0x0290 -> line 3375
 *   +0x029c -> line 3376
 *   +0x02ac -> line 3377
 *   +0x02bc -> line 3378
 *   +0x02cc -> line 3379
 *   +0x02e0 -> line 3380
 *   +0x02e8 -> line 3383
 *   +0x02f0 -> line 3384
 *   +0x02f4 -> line 3385
 *   +0x02f8 -> line 3386
 *   +0x02fc -> line 3383
 *   +0x0308 -> line 3384
 *   +0x0318 -> line 3385
 *   +0x0328 -> line 3386
 *   +0x0338 -> line 3387
 *   +0x034c -> line 3388
 *   +0x0354 -> line 3392
 *   +0x035c -> line 3393
 *   +0x0360 -> line 3394
 *   +0x0364 -> line 3392
 *   +0x0370 -> line 3393
 *   +0x0380 -> line 3394
 *   +0x0390 -> line 3395
 *   +0x03a8 -> line 3403
 *   +0x03ac -> line 3404
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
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
    case 0xce:
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags &= ~0x8000);
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x100000);
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x200000);
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x400000);
        *(unsigned int*)((char*)pstDynamic + 0x30) = ((unsigned int*)p_stVector)[0];
        *(unsigned int*)((char*)pstDynamic + 0x34) = ((unsigned int*)p_stVector)[1];
        *(unsigned int*)((char*)pstDynamic + 0x38) = ((unsigned int*)p_stVector)[2];
        break;
    case 0xc2:
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags &= ~0x4000);
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x20000);
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x40000);
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x80000);
        *(unsigned int*)((char*)pstDynamic + 0x24) = ((unsigned int*)p_stVector)[0];
        *(unsigned int*)((char*)pstDynamic + 0x28) = ((unsigned int*)p_stVector)[1];
        *(unsigned int*)((char*)pstDynamic + 0x2c) = ((unsigned int*)p_stVector)[2];
        break;
    case 0xdc:
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags &= ~0x10000);
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x800000);
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x1000000);
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x2000000);
        *(unsigned int*)((char*)pstDynamic + 0x1ac) = ((unsigned int*)p_stVector)[0];
        *(unsigned int*)((char*)pstDynamic + 0x1b0) = ((unsigned int*)p_stVector)[1];
        *(unsigned int*)((char*)pstDynamic + 0x1b4) = ((unsigned int*)p_stVector)[2];
        break;
    case 0xd4:
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x8000);
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x100000);
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x200000);
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x400000);
        *(unsigned int*)((char*)pstDynamic + 0x30) = ((unsigned int*)p_stVector)[0];
        *(unsigned int*)((char*)pstDynamic + 0x34) = ((unsigned int*)p_stVector)[1];
        *(unsigned int*)((char*)pstDynamic + 0x38) = ((unsigned int*)p_stVector)[2];
        break;
    case 0xc8:
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x4000);
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x20000);
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x40000);
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x80000);
        *(unsigned int*)((char*)pstDynamic + 0x24) = ((unsigned int*)p_stVector)[0];
        *(unsigned int*)((char*)pstDynamic + 0x28) = ((unsigned int*)p_stVector)[1];
        *(unsigned int*)((char*)pstDynamic + 0x2c) = ((unsigned int*)p_stVector)[2];
        break;
    case 0xe2:
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x10000);
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x800000);
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x1000000);
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x2000000);
        *(unsigned int*)((char*)pstDynamic + 0x1ac) = ((unsigned int*)p_stVector)[0];
        *(unsigned int*)((char*)pstDynamic + 0x1b0) = ((unsigned int*)p_stVector)[1];
        *(unsigned int*)((char*)pstDynamic + 0x1b4) = ((unsigned int*)p_stVector)[2];
        break;
    case 0x134:
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x4000000);
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x8000000);
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x10000000);
        *(unsigned int*)((char*)pstDynamic + 0x1b8) = ((unsigned int*)p_stVector)[0];
        *(unsigned int*)((char*)pstDynamic + 0x1bc) = ((unsigned int*)p_stVector)[1];
        *(unsigned int*)((char*)pstDynamic + 0x1c0) = ((unsigned int*)p_stVector)[2];
        break;
    }
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Procedu1.cxx lines 3416–3845 */
/* addr: 0x00232fe0  size: 3928 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 3416
 *   +0x0028 -> line 3422
 *   +0x002c -> line 3427
 *   +0x0044 -> line 3435
 *   +0x0050 -> line 3437
 *   +0x0058 -> line 3450
 *   +0x0060 -> line 3453
 *   +0x006c -> line 3454
 *   +0x0074 -> line 3455
 *   +0x007c -> line 3458
 *   +0x024c -> line 3462
 *   +0x0258 -> line 3464
 *   +0x0260 -> line 3463
 *   +0x0264 -> line 3462
 *   +0x0268 -> line 3465
 *   +0x026c -> line 3464
 *   +0x0278 -> line 3465
 *   +0x0288 -> line 3467
 *   +0x0290 -> line 3470
 *   +0x029c -> line 3472
 *   +0x02a4 -> line 3471
 *   +0x02a8 -> line 3470
 *   +0x02ac -> line 3473
 *   +0x02b0 -> line 3472
 *   +0x02bc -> line 3473
 *   +0x02cc -> line 3475
 *   +0x02d4 -> line 3478
 *   +0x02e0 -> line 3480
 *   +0x02e8 -> line 3479
 *   +0x02ec -> line 3478
 *   +0x02f0 -> line 3481
 *   +0x02f4 -> line 3480
 *   +0x0300 -> line 3481
 *   +0x0310 -> line 3483
 *   +0x0318 -> line 3486
 *   +0x0324 -> line 3487
 *   +0x0328 -> line 3486
 *   +0x032c -> line 3488
 *   +0x033c -> line 3490
 *   +0x0344 -> line 3489
 *   +0x0348 -> line 3488
 *   +0x034c -> line 3491
 *   +0x0350 -> line 3492
 *   +0x0354 -> line 3490
 *   +0x0360 -> line 3491
 *   +0x0370 -> line 3492
 *   +0x0380 -> line 3493
 *   +0x0384 -> line 3495
 *   +0x038c -> line 3498
 *   +0x0398 -> line 3499
 *   +0x039c -> line 3500
 *   +0x03ac -> line 3501
 *   +0x03b0 -> line 3502
 *   +0x03c0 -> line 3504
 *   +0x03c8 -> line 3503
 *   +0x03cc -> line 3502
 *   +0x03d0 -> line 3505
 *   +0x03d4 -> line 3506
 *   +0x03d8 -> line 3507
 *   +0x03dc -> line 3504
 *   +0x03e8 -> line 3505
 *   +0x03f8 -> line 3506
 *   +0x0408 -> line 3507
 *   +0x0418 -> line 3508
 *   +0x041c -> line 3509
 *   +0x0420 -> line 3511
 *   +0x0428 -> line 3514
 *   +0x0434 -> line 3516
 *   +0x0438 -> line 3514
 *   +0x043c -> line 3515
 *   +0x0440 -> line 3516
 *   +0x0448 -> line 3517
 *   +0x044c -> line 3516
 *   +0x0458 -> line 3517
 *   +0x0468 -> line 3519
 *   +0x0470 -> line 3522
 *   +0x047c -> line 3524
 *   +0x0480 -> line 3522
 *   +0x0484 -> line 3523
 *   +0x0488 -> line 3524
 *   +0x0490 -> line 3525
 *   +0x0494 -> line 3524
 *   +0x04a0 -> line 3525
 *   +0x04b0 -> line 3527
 *   +0x04b8 -> line 3530
 *   +0x04c4 -> line 3532
 *   +0x04c8 -> line 3530
 *   +0x04cc -> line 3531
 *   +0x04d0 -> line 3532
 *   +0x04d8 -> line 3533
 *   +0x04dc -> line 3532
 *   +0x04e8 -> line 3533
 *   +0x04f8 -> line 3535
 *   +0x0500 -> line 3539
 *   +0x050c -> line 3540
 *   +0x0510 -> line 3541
 *   +0x0520 -> line 3543
 *   +0x0524 -> line 3541
 *   +0x0528 -> line 3542
 *   +0x052c -> line 3543
 *   +0x0534 -> line 3544
 *   +0x0538 -> line 3545
 *   +0x053c -> line 3543
 *   +0x0548 -> line 3544
 *   +0x0558 -> line 3545
 *   +0x0568 -> line 3546
 *   +0x056c -> line 3548
 *   +0x0574 -> line 3551
 *   +0x0580 -> line 3552
 *   +0x0584 -> line 3553
 *   +0x0594 -> line 3554
 *   +0x0598 -> line 3555
 *   +0x05a8 -> line 3557
 *   +0x05ac -> line 3555
 *   +0x05b0 -> line 3556
 *   +0x05b4 -> line 3557
 *   +0x05bc -> line 3558
 *   +0x05c0 -> line 3559
 *   +0x05c4 -> line 3560
 *   +0x05c8 -> line 3557
 *   +0x05d4 -> line 3558
 *   +0x05e4 -> line 3559
 *   +0x05f4 -> line 3560
 *   +0x0604 -> line 3561
 *   +0x0608 -> line 3562
 *   +0x060c -> line 3564
 *   +0x0614 -> line 3567
 *   +0x0620 -> line 3569
 *   +0x0624 -> line 3567
 *   +0x0628 -> line 3568
 *   +0x062c -> line 3570
 *   +0x0630 -> line 3569
 *   +0x063c -> line 3570
 *   +0x064c -> line 3572
 *   +0x0654 -> line 3575
 *   +0x0660 -> line 3577
 *   +0x0664 -> line 3575
 *   +0x0668 -> line 3576
 *   +0x066c -> line 3578
 *   +0x0670 -> line 3577
 *   +0x067c -> line 3578
 *   +0x068c -> line 3580
 *   +0x0694 -> line 3584
 *   +0x06a0 -> line 3586
 *   +0x06a4 -> line 3584
 *   +0x06a8 -> line 3585
 *   +0x06ac -> line 3587
 *   +0x06b0 -> line 3586
 *   +0x06bc -> line 3587
 *   +0x06cc -> line 3589
 *   +0x06d4 -> line 3592
 *   +0x06e0 -> line 3593
 *   +0x06e4 -> line 3594
 *   +0x06f4 -> line 3596
 *   +0x06f8 -> line 3594
 *   +0x06fc -> line 3595
 *   +0x0700 -> line 3597
 *   +0x0704 -> line 3598
 *   +0x0708 -> line 3596
 *   +0x0714 -> line 3597
 *   +0x0724 -> line 3598
 *   +0x0734 -> line 3599
 *   +0x0738 -> line 3601
 *   +0x0740 -> line 3604
 *   +0x074c -> line 3605
 *   +0x0750 -> line 3606
 *   +0x0760 -> line 3607
 *   +0x0764 -> line 3608
 *   +0x0774 -> line 3610
 *   +0x0778 -> line 3608
 *   +0x077c -> line 3609
 *   +0x0780 -> line 3611
 *   +0x0784 -> line 3612
 *   +0x0788 -> line 3613
 *   +0x078c -> line 3610
 *   +0x0798 -> line 3611
 *   +0x07a8 -> line 3612
 *   +0x07b8 -> line 3613
 *   +0x07c8 -> line 3614
 *   +0x07cc -> line 3615
 *   +0x07d0 -> line 3617
 *   +0x07d8 -> line 3621
 *   +0x07e4 -> line 3623
 *   +0x07e8 -> line 3621
 *   +0x07ec -> line 3622
 *   +0x07f0 -> line 3624
 *   +0x07f4 -> line 3623
 *   +0x0800 -> line 3624
 *   +0x0810 -> line 3626
 *   +0x0818 -> line 3629
 *   +0x0824 -> line 3631
 *   +0x0828 -> line 3629
 *   +0x082c -> line 3630
 *   +0x0830 -> line 3632
 *   +0x0834 -> line 3631
 *   +0x0840 -> line 3632
 *   +0x0850 -> line 3634
 *   +0x0858 -> line 3640
 *   +0x0864 -> line 3642
 *   +0x0868 -> line 3640
 *   +0x086c -> line 3641
 *   +0x0870 -> line 3643
 *   +0x0874 -> line 3642
 *   +0x0880 -> line 3643
 *   +0x0890 -> line 3645
 *   +0x0898 -> line 3648
 *   +0x08a4 -> line 3649
 *   +0x08a8 -> line 3650
 *   +0x08b8 -> line 3652
 *   +0x08bc -> line 3650
 *   +0x08c0 -> line 3651
 *   +0x08c4 -> line 3653
 *   +0x08c8 -> line 3654
 *   +0x08cc -> line 3652
 *   +0x08d8 -> line 3653
 *   +0x08e8 -> line 3654
 *   +0x08f8 -> line 3655
 *   +0x08fc -> line 3657
 *   +0x0904 -> line 3661
 *   +0x0910 -> line 3662
 *   +0x0914 -> line 3663
 *   +0x0924 -> line 3664
 *   +0x0928 -> line 3665
 *   +0x0938 -> line 3667
 *   +0x093c -> line 3665
 *   +0x0940 -> line 3666
 *   +0x0944 -> line 3668
 *   +0x0948 -> line 3669
 *   +0x094c -> line 3670
 *   +0x0950 -> line 3667
 *   +0x095c -> line 3668
 *   +0x096c -> line 3669
 *   +0x097c -> line 3670
 *   +0x098c -> line 3671
 *   +0x0990 -> line 3672
 *   +0x0994 -> line 3674
 *   +0x099c -> line 3677
 *   +0x09a8 -> line 3679
 *   +0x09ac -> line 3677
 *   +0x09b0 -> line 3678
 *   +0x09b4 -> line 3679
 *   +0x09bc -> line 3680
 *   +0x09c0 -> line 3679
 *   +0x09cc -> line 3680
 *   +0x09dc -> line 3682
 *   +0x09e4 -> line 3685
 *   +0x09f0 -> line 3687
 *   +0x09f4 -> line 3685
 *   +0x09f8 -> line 3686
 *   +0x09fc -> line 3687
 *   +0x0a04 -> line 3688
 *   +0x0a08 -> line 3687
 *   +0x0a14 -> line 3688
 *   +0x0a24 -> line 3690
 *   +0x0a2c -> line 3693
 *   +0x0a38 -> line 3695
 *   +0x0a3c -> line 3693
 *   +0x0a40 -> line 3694
 *   +0x0a44 -> line 3695
 *   +0x0a4c -> line 3696
 *   +0x0a50 -> line 3695
 *   +0x0a5c -> line 3696
 *   +0x0a6c -> line 3698
 *   +0x0a74 -> line 3701
 *   +0x0a80 -> line 3702
 *   +0x0a84 -> line 3703
 *   +0x0a94 -> line 3705
 *   +0x0a98 -> line 3703
 *   +0x0a9c -> line 3704
 *   +0x0aa0 -> line 3705
 *   +0x0aa8 -> line 3706
 *   +0x0aac -> line 3707
 *   +0x0ab0 -> line 3705
 *   +0x0abc -> line 3706
 *   +0x0acc -> line 3707
 *   +0x0adc -> line 3708
 *   +0x0ae0 -> line 3710
 *   +0x0ae8 -> line 3713
 *   +0x0af4 -> line 3714
 *   +0x0af8 -> line 3715
 *   +0x0b08 -> line 3716
 *   +0x0b0c -> line 3717
 *   +0x0b1c -> line 3719
 *   +0x0b20 -> line 3717
 *   +0x0b24 -> line 3718
 *   +0x0b28 -> line 3719
 *   +0x0b30 -> line 3720
 *   +0x0b34 -> line 3721
 *   +0x0b38 -> line 3722
 *   +0x0b3c -> line 3719
 *   +0x0b48 -> line 3720
 *   +0x0b58 -> line 3721
 *   +0x0b68 -> line 3722
 *   +0x0b78 -> line 3723
 *   +0x0b7c -> line 3724
 *   +0x0b80 -> line 3726
 *   +0x0b88 -> line 3730
 *   +0x0b94 -> line 3732
 *   +0x0b9c -> line 3731
 *   +0x0ba0 -> line 3730
 *   +0x0ba4 -> line 3733
 *   +0x0ba8 -> line 3732
 *   +0x0bb4 -> line 3733
 *   +0x0bc4 -> line 3735
 *   +0x0bcc -> line 3738
 *   +0x0bd8 -> line 3740
 *   +0x0be0 -> line 3739
 *   +0x0be4 -> line 3738
 *   +0x0be8 -> line 3741
 *   +0x0bec -> line 3740
 *   +0x0bf8 -> line 3741
 *   +0x0c08 -> line 3743
 *   +0x0c10 -> line 3746
 *   +0x0c1c -> line 3748
 *   +0x0c24 -> line 3747
 *   +0x0c28 -> line 3746
 *   +0x0c2c -> line 3749
 *   +0x0c30 -> line 3748
 *   +0x0c3c -> line 3749
 *   +0x0c4c -> line 3751
 *   +0x0c54 -> line 3754
 *   +0x0c60 -> line 3755
 *   +0x0c64 -> line 3756
 *   +0x0c74 -> line 3758
 *   +0x0c7c -> line 3757
 *   +0x0c80 -> line 3756
 *   +0x0c84 -> line 3759
 *   +0x0c88 -> line 3760
 *   +0x0c8c -> line 3758
 *   +0x0c98 -> line 3759
 *   +0x0ca8 -> line 3760
 *   +0x0cb8 -> line 3761
 *   +0x0cbc -> line 3763
 *   +0x0cc4 -> line 3766
 *   +0x0cd0 -> line 3767
 *   +0x0cd4 -> line 3768
 *   +0x0ce4 -> line 3769
 *   +0x0ce8 -> line 3770
 *   +0x0cf8 -> line 3772
 *   +0x0d00 -> line 3771
 *   +0x0d04 -> line 3770
 *   +0x0d08 -> line 3773
 *   +0x0d0c -> line 3774
 *   +0x0d10 -> line 3775
 *   +0x0d14 -> line 3772
 *   +0x0d20 -> line 3773
 *   +0x0d30 -> line 3774
 *   +0x0d40 -> line 3775
 *   +0x0d50 -> line 3776
 *   +0x0d54 -> line 3777
 *   +0x0d58 -> line 3779
 *   +0x0d60 -> line 3782
 *   +0x0d6c -> line 3784
 *   +0x0d70 -> line 3782
 *   +0x0d74 -> line 3783
 *   +0x0d78 -> line 3784
 *   +0x0d88 -> line 3786
 *   +0x0d90 -> line 3789
 *   +0x0d9c -> line 3791
 *   +0x0da0 -> line 3789
 *   +0x0da4 -> line 3790
 *   +0x0da8 -> line 3791
 *   +0x0db8 -> line 3793
 *   +0x0dc0 -> line 3796
 *   +0x0dcc -> line 3797
 *   +0x0dd0 -> line 3798
 *   +0x0de0 -> line 3799
 *   +0x0de4 -> line 3800
 *   +0x0df4 -> line 3802
 *   +0x0dfc -> line 3801
 *   +0x0e00 -> line 3800
 *   +0x0e04 -> line 3803
 *   +0x0e08 -> line 3804
 *   +0x0e0c -> line 3802
 *   +0x0e18 -> line 3803
 *   +0x0e28 -> line 3804
 *   +0x0e38 -> line 3805
 *   +0x0e3c -> line 3806
 *   +0x0e40 -> line 3808
 *   +0x0e48 -> line 3811
 *   +0x0e54 -> line 3813
 *   +0x0e58 -> line 3811
 *   +0x0e5c -> line 3812
 *   +0x0e60 -> line 3813
 *   +0x0e70 -> line 3815
 *   +0x0e78 -> line 3818
 *   +0x0e8c -> line 3819
 *   +0x0e94 -> line 3822
 *   +0x0ea8 -> line 3823
 *   +0x0eb0 -> line 3826
 *   +0x0ec4 -> line 3827
 *   +0x0ecc -> line 3831
 *   +0x0ed8 -> line 3832
 *   +0x0ee0 -> line 3833
 *   +0x0ee8 -> line 3831
 *   +0x0ef4 -> line 3832
 *   +0x0f04 -> line 3833
 *   +0x0f10 -> line 3834
 *   +0x0f18 -> line 3837
 *   +0x0f30 -> line 3844
 *   +0x0f34 -> line 3845
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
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
    case 0xc3:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueX = stValue.uParam.xValue;
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags &= ~0x4000);
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x20000);
        *(float*)((char*)pstDynamic + 0x24) = xValueX;
        break;
    case 0xc4:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueX = stValue.uParam.xValue;
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags &= ~0x4000);
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x40000);
        *(float*)((char*)pstDynamic + 0x28) = xValueX;
        break;
    case 0xc5:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueX = stValue.uParam.xValue;
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags &= ~0x4000);
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x80000);
        *(float*)((char*)pstDynamic + 0x2c) = xValueX;
        break;
    case 0xc6:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueX = stValue.uParam.xValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueY = stValue.uParam.xValue;
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags &= ~0x4000);
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x20000);
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x40000);
        *(float*)((char*)pstDynamic + 0x24) = xValueX;
        *(float*)((char*)pstDynamic + 0x28) = xValueY;
        break;
    case 0xc7:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueX = stValue.uParam.xValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueY = stValue.uParam.xValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueZ = stValue.uParam.xValue;
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags &= ~0x4000);
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x20000);
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x40000);
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x80000);
        *(float*)((char*)pstDynamic + 0x24) = xValueX;
        *(float*)((char*)pstDynamic + 0x28) = xValueY;
        *(float*)((char*)pstDynamic + 0x2c) = xValueZ;
        break;
    case 0xcf:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueX = stValue.uParam.xValue;
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags &= ~0x8000);
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x100000);
        *(float*)((char*)pstDynamic + 0x30) = xValueX;
        break;
    case 0xd0:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueX = stValue.uParam.xValue;
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags &= ~0x8000);
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x200000);
        *(float*)((char*)pstDynamic + 0x34) = xValueX;
        break;
    case 0xd1:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueX = stValue.uParam.xValue;
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags &= ~0x8000);
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x400000);
        *(float*)((char*)pstDynamic + 0x38) = xValueX;
        break;
    case 0xd2:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueX = stValue.uParam.xValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueY = stValue.uParam.xValue;
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags &= ~0x8000);
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x100000);
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x200000);
        *(float*)((char*)pstDynamic + 0x30) = xValueX;
        *(float*)((char*)pstDynamic + 0x34) = xValueY;
        break;
    case 0xd3:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueX = stValue.uParam.xValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueY = stValue.uParam.xValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueZ = stValue.uParam.xValue;
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags &= ~0x8000);
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x100000);
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x200000);
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x400000);
        *(float*)((char*)pstDynamic + 0x30) = xValueX;
        *(float*)((char*)pstDynamic + 0x34) = xValueY;
        *(float*)((char*)pstDynamic + 0x38) = xValueZ;
        break;
    case 0xc9:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueX = stValue.uParam.xValue;
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x4000);
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x20000);
        *(float*)((char*)pstDynamic + 0x24) = xValueX;
        break;
    case 0xca:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueX = stValue.uParam.xValue;
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x4000);
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x40000);
        *(float*)((char*)pstDynamic + 0x28) = xValueX;
        break;
    case 0xcb:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueX = stValue.uParam.xValue;
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x4000);
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x80000);
        *(float*)((char*)pstDynamic + 0x2c) = xValueX;
        break;
    case 0xcc:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueX = stValue.uParam.xValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueY = stValue.uParam.xValue;
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x4000);
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x20000);
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x40000);
        *(float*)((char*)pstDynamic + 0x24) = xValueX;
        *(float*)((char*)pstDynamic + 0x28) = xValueY;
        break;
    case 0xcd:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueX = stValue.uParam.xValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueY = stValue.uParam.xValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueZ = stValue.uParam.xValue;
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x4000);
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x20000);
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x40000);
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x80000);
        *(float*)((char*)pstDynamic + 0x24) = xValueX;
        *(float*)((char*)pstDynamic + 0x28) = xValueY;
        *(float*)((char*)pstDynamic + 0x2c) = xValueZ;
        break;
    case 0xd5:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueX = stValue.uParam.xValue;
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x8000);
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x100000);
        *(float*)((char*)pstDynamic + 0x30) = xValueX;
        break;
    case 0xd6:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueX = stValue.uParam.xValue;
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x8000);
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x200000);
        *(float*)((char*)pstDynamic + 0x34) = xValueX;
        break;
    case 0xd7:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueX = stValue.uParam.xValue;
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x8000);
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x400000);
        *(float*)((char*)pstDynamic + 0x38) = xValueX;
        break;
    case 0xd8:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueX = stValue.uParam.xValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueY = stValue.uParam.xValue;
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x8000);
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x100000);
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x200000);
        *(float*)((char*)pstDynamic + 0x30) = xValueX;
        *(float*)((char*)pstDynamic + 0x34) = xValueY;
        break;
    case 0xd9:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueX = stValue.uParam.xValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueY = stValue.uParam.xValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueZ = stValue.uParam.xValue;
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x8000);
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x100000);
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x200000);
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x400000);
        *(float*)((char*)pstDynamic + 0x30) = xValueX;
        *(float*)((char*)pstDynamic + 0x34) = xValueY;
        *(float*)((char*)pstDynamic + 0x38) = xValueZ;
        break;
    case 0xdd:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueX = stValue.uParam.xValue;
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags &= ~0x10000);
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x800000);
        *(float*)((char*)pstDynamic + 0x1ac) = xValueX;
        break;
    case 0xde:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueX = stValue.uParam.xValue;
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags &= ~0x10000);
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x1000000);
        *(float*)((char*)pstDynamic + 0x1b0) = xValueX;
        break;
    case 0xdf:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueX = stValue.uParam.xValue;
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags &= ~0x10000);
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x2000000);
        *(float*)((char*)pstDynamic + 0x1b4) = xValueX;
        break;
    case 0xe0:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueX = stValue.uParam.xValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueY = stValue.uParam.xValue;
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags &= ~0x10000);
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x800000);
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x1000000);
        *(float*)((char*)pstDynamic + 0x1ac) = xValueX;
        *(float*)((char*)pstDynamic + 0x1b0) = xValueY;
        break;
    case 0xe1:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueX = stValue.uParam.xValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueY = stValue.uParam.xValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueZ = stValue.uParam.xValue;
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags &= ~0x10000);
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x800000);
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x1000000);
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x2000000);
        *(float*)((char*)pstDynamic + 0x1ac) = xValueX;
        *(float*)((char*)pstDynamic + 0x1b0) = xValueY;
        *(float*)((char*)pstDynamic + 0x1b4) = xValueZ;
        break;
    case 0xe3:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueX = stValue.uParam.xValue;
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x10000);
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x800000);
        *(float*)((char*)pstDynamic + 0x24) = xValueX;
        break;
    case 0xe4:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueX = stValue.uParam.xValue;
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x10000);
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x1000000);
        *(float*)((char*)pstDynamic + 0x28) = xValueX;
        break;
    case 0xe5:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueX = stValue.uParam.xValue;
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x10000);
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x2000000);
        *(float*)((char*)pstDynamic + 0x2c) = xValueX;
        break;
    case 0xe6:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueX = stValue.uParam.xValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueY = stValue.uParam.xValue;
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x10000);
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x800000);
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x1000000);
        *(float*)((char*)pstDynamic + 0x24) = xValueX;
        *(float*)((char*)pstDynamic + 0x28) = xValueY;
        break;
    case 0xe7:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueX = stValue.uParam.xValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueY = stValue.uParam.xValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueZ = stValue.uParam.xValue;
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x10000);
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x800000);
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x1000000);
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x2000000);
        *(float*)((char*)pstDynamic + 0x24) = xValueX;
        *(float*)((char*)pstDynamic + 0x28) = xValueY;
        *(float*)((char*)pstDynamic + 0x2c) = xValueZ;
        break;
    case 0x135:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueX = stValue.uParam.xValue;
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x4000000);
        *(float*)((char*)pstDynamic + 0x1b8) = xValueX;
        break;
    case 0x136:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueX = stValue.uParam.xValue;
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x8000000);
        *(float*)((char*)pstDynamic + 0x1bc) = xValueX;
        break;
    case 0x138:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueX = stValue.uParam.xValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueY = stValue.uParam.xValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueZ = stValue.uParam.xValue;
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x4000000);
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x8000000);
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x10000000);
        *(float*)((char*)pstDynamic + 0x1b8) = xValueX;
        *(float*)((char*)pstDynamic + 0x1bc) = xValueY;
        *(float*)((char*)pstDynamic + 0x1c0) = xValueZ;
        break;
    case 0x137:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xValueX = stValue.uParam.xValue;
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags |= 0x10000000);
        *(float*)((char*)pstDynamic + 0x1c0) = xValueX;
        break;
    case 0x139:
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags &= ~0x4000000);
        break;
    case 0x13a:
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags &= ~0x8000000);
        break;
    case 0x13b:
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags &= ~0x10000000);
        break;
    case 0x13c:
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags &= ~0x4000000);
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags &= ~0x8000000);
        pstDynamic->m_ulFlags = (pstDynamic->m_ulFlags &= ~0x10000000);
        break;
    case 0x146:
        pstDynamic->m_ulEndFlags = (pstDynamic->m_ulEndFlags &= ~0x400000);
        break;
    }
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Procedu1.cxx lines 3858–3922 */
/* addr: 0x00232ef0  size: 228 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 3858
 *   +0x0008 -> line 3872
 *   +0x000c -> line 3858
 *   +0x0018 -> line 3869
 *   +0x001c -> line 3872
 *   +0x0024 -> line 3873
 *   +0x0028 -> line 3872
 *   +0x002c -> line 3874
 *   +0x0038 -> line 3876
 *   +0x0040 -> line 3875
 *   +0x0044 -> line 3876
 *   +0x004c -> line 3894
 *   +0x006c -> line 3897
 *   +0x0078 -> line 3900
 *   +0x007c -> line 3904
 *   +0x0080 -> line 3901
 *   +0x0088 -> line 3902
 *   +0x0090 -> line 3904
 *   +0x0098 -> line 3905
 *   +0x009c -> line 3906
 *   +0x00a8 -> line 3910
 *   +0x00ac -> line 3911
 *   +0x00b0 -> line 3912
 *   +0x00b8 -> line 3913
 *   +0x00c0 -> line 3915
 *   +0x00c8 -> line 3916
 *   +0x00cc -> line 3922
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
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
    case 0x155:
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
    case 0x154:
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

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Procedu1.cxx lines 3933–3972 */
/* addr: 0x00232e50  size: 160 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 3933
 *   +0x0014 -> line 3947
 *   +0x0030 -> line 3949
 *   +0x0044 -> line 3951
 *   +0x004c -> line 3950
 *   +0x0050 -> line 3951
 *   +0x0058 -> line 3960
 *   +0x005c -> line 3964
 *   +0x0064 -> line 3965
 *   +0x0068 -> line 3960
 *   +0x006c -> line 3963
 *   +0x0070 -> line 3965
 *   +0x0078 -> line 3966
 *   +0x0080 -> line 3968
 *   +0x0088 -> line 3969
 *   +0x008c -> line 3972
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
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

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Procedu1.cxx lines 3981–4037 */
/* addr: 0x00232d60  size: 240 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 3981
 *   +0x0020 -> line 3987
 *   +0x0024 -> line 3992
 *   +0x003c -> line 3995
 *   +0x0048 -> line 3997
 *   +0x0050 -> line 4010
 *   +0x0058 -> line 4014
 *   +0x0064 -> line 4015
 *   +0x006c -> line 4016
 *   +0x0074 -> line 4019
 *   +0x0090 -> line 4022
 *   +0x00a0 -> line 4023
 *   +0x00ac -> line 4025
 *   +0x00bc -> line 4026
 *   +0x00c4 -> line 4029
 *   +0x00d0 -> line 4036
 *   +0x00d4 -> line 4037
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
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
    case 0x13d:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        hPlatform = fn_h_StandardGameGetSuperObject(((tdstEngineObject_*)stValue.uParam.pValue)->h_StandardGame);
        MEC_fn_vForcePlatformLink(pstDynamic, hNewSuperObjPerso, hPlatform);
        break;
    case 0x13e:
        MEC_fn_vFreePlatformLink(pstDynamic, hNewSuperObjPerso);
        break;
    }
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Procedu1.cxx lines 4048–4143 */
/* addr: 0x00232b40  size: 544 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 4048
 *   +0x0020 -> line 4057
 *   +0x0024 -> line 4062
 *   +0x003c -> line 4065
 *   +0x0048 -> line 4066
 *   +0x0050 -> line 4067
 *   +0x005c -> line 4071
 *   +0x0084 -> line 4074
 *   +0x0094 -> line 4077
 *   +0x00a0 -> line 4079
 *   +0x00bc -> line 4080
 *   +0x00c4 -> line 4089
 *   +0x00cc -> line 4093
 *   +0x0100 -> line 4095
 *   +0x0110 -> line 4096
 *   +0x0118 -> line 4100
 *   +0x0128 -> line 4103
 *   +0x0130 -> line 4106
 *   +0x0164 -> line 4107
 *   +0x0178 -> line 4109
 *   +0x0180 -> line 4110
 *   +0x0188 -> line 4113
 *   +0x0194 -> line 4114
 *   +0x0198 -> line 4113
 *   +0x019c -> line 4115
 *   +0x01a0 -> line 4117
 *   +0x01ac -> line 4119
 *   +0x01bc -> line 4121
 *   +0x01c4 -> line 4123
 *   +0x01d4 -> line 4125
 *   +0x01dc -> line 4128
 *   +0x01ec -> line 4130
 *   +0x01f4 -> line 4135
 *   +0x0200 -> line 4142
 *   +0x0204 -> line 4143
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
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
    case 0x149:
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
    case 0x14a:
        if (pstDynamic && AI_M_bDynamicsIsBase(pstDynamic))
            MEC_fn_vFreePlatformLink(pstDynamic, hNewSuperObjPerso);
        else
            fn_vReputCharacterSuperObjectAtTheWorld(hNewSuperObjPerso);
        break;
    case 0x14b:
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

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Procedu1.cxx lines 4159–4216 */
/* addr: 0x00232a10  size: 296 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 4159
 *   +0x0008 -> line 4169
 *   +0x000c -> line 4159
 *   +0x0024 -> line 4166
 *   +0x0028 -> line 4169
 *   +0x0030 -> line 4172
 *   +0x0034 -> line 4169
 *   +0x0038 -> line 4170
 *   +0x003c -> line 4172
 *   +0x0048 -> line 4175
 *   +0x005c -> line 4178
 *   +0x0060 -> line 4179
 *   +0x006c -> line 4184
 *   +0x0078 -> line 4185
 *   +0x0080 -> line 4187
 *   +0x009c -> line 4200
 *   +0x00a4 -> line 4204
 *   +0x00ac -> line 4206
 *   +0x00b0 -> line 4208
 *   +0x00b4 -> line 4206
 *   +0x00b8 -> line 4208
 *   +0x00bc -> line 4206
 *   +0x00c8 -> line 4207
 *   +0x00cc -> line 4206
 *   +0x00e8 -> line 4207
 *   +0x00f8 -> line 4208
 *   +0x0100 -> line 4215
 *   +0x0104 -> line 4216
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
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
    case 0x133:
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

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Procedu1.cxx lines 4227–4254 */
/* addr: 0x00232960  size: 168 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 4227
 *   +0x001c -> line 4228
 *   +0x0020 -> line 4235
 *   +0x0038 -> line 4237
 *   +0x0054 -> line 4240
 *   +0x0068 -> line 4241
 *   +0x0070 -> line 4242
 *   +0x0078 -> line 4245
 *   +0x0088 -> line 4247
 *   +0x008c -> line 4253
 *   +0x0090 -> line 4254
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
tdstNodeInterpret_* fn_p_stResetLastCollisionActor(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    DNM_stReport* p_stDynamReport;
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    tdeProcedureId_ eProcedureId;
    eProcedureId = p_stTree[-1].uDummy.uId.eProcedureId;
    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator(eProcedureId), p_SuperObjPerso, &hNewSuperObjPerso);
    switch (eProcedureId) {
    case 0x103:
        if (((tdstEngineObject_*)hNewSuperObjPerso->hLinkedObject.p_stCharacter)->h_StandardGame)
            fn_vSuperObjectSetLastCollidedCharacter(hNewSuperObjPerso, 0);
        break;
    case 0x104:
        p_stDynamReport = fn_pstGetDNMReport(hNewSuperObjPerso);
        if (p_stDynamReport)
            p_stDynamReport->m_ulCurrSurfaceState = 0;
        break;
    }
    return p_stTree;
}

/* Not original source, needs cleaning up: the redundant second ulFlags store reproduces retail. */

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Procedu1.cxx lines 4264–4326 */
/* addr: 0x00232830  size: 292 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 4264
 *   +0x0028 -> line 4270
 *   +0x002c -> line 4275
 *   +0x0044 -> line 4279
 *   +0x0050 -> line 4280
 *   +0x0058 -> line 4293
 *   +0x0060 -> line 4297
 *   +0x006c -> line 4298
 *   +0x007c -> line 4300
 *   +0x0088 -> line 4301
 *   +0x008c -> line 4300
 *   +0x0090 -> line 4302
 *   +0x00a0 -> line 4303
 *   +0x00a4 -> line 4304
 *   +0x00b4 -> line 4307
 *   +0x00d4 -> line 4311
 *   +0x00e0 -> line 4312
 *   +0x00ec -> line 4313
 *   +0x00f4 -> line 4316
 *   +0x00f8 -> line 4317
 *   +0x00fc -> line 4318
 *   +0x0100 -> line 4326
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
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
    case 0x13f:
        pstDynamic->m_stScale.xX = xValue1;
        pstDynamic->m_stScale.xY = xValue2;
        pstDynamic->m_stScale.xZ = xValue3;
        pstDynamic->m_ulEndFlags = ulFlags = pstDynamic->m_ulEndFlags | 0x1000;
        pstDynamic->m_ulEndFlags = ulFlags;
        break;
    case 0x140:
        pstDynamic->m_stSlideFactor.xX = xValue1;
        pstDynamic->m_stSlideFactor.xY = xValue2;
        pstDynamic->m_stSlideFactor.xZ = xValue3;
        break;
    }
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Procedu1.cxx lines 4335–4351 */
/* addr: 0x002327d0  size: 92 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 4335
 *   +0x0014 -> line 4344
 *   +0x0030 -> line 4346
 *   +0x0040 -> line 4349
 *   +0x0048 -> line 4351
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
tdstNodeInterpret_* fn_p_SetMechanicClimbSpeedLimit(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    tdstGetSetParam_ stValue;
    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator(p_stTree[-1].uDummy.uId.eProcedureId), p_SuperObjPerso, &hNewSuperObjPerso);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    MEC_g_xClimbSpeedLimit = stValue.uParam.xValue;
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Procedu1.cxx lines 4360–4439 */
/* addr: 0x00232680  size: 328 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 4360
 *   +0x0018 -> line 4366
 *   +0x0020 -> line 4371
 *   +0x0038 -> line 4373
 *   +0x0064 -> line 4377
 *   +0x0068 -> line 4379
 *   +0x0070 -> line 4377
 *   +0x0078 -> line 4378
 *   +0x007c -> line 4379
 *   +0x0088 -> line 4382
 *   +0x0094 -> line 4386
 *   +0x009c -> line 4390
 *   +0x00a4 -> line 4397
 *   +0x00ac -> line 4405
 *   +0x00bc -> line 4407
 *   +0x00cc -> line 4408
 *   +0x00d4 -> line 4414
 *   +0x00e4 -> line 4417
 *   +0x011c -> line 4422
 *   +0x0124 -> line 4433
 *   +0x012c -> line 4438
 *   +0x0130 -> line 4439
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
tdstNodeInterpret_* fn_p_stShadow(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stValue;
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    unsigned int lCustomBits;
    tdstStandardGame_* hStdGame;
    tdeProcedureId_ eProcedureId = p_stTree[-1].uDummy.uId.eProcedureId;
    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator(eProcedureId), p_SuperObjPerso, &hNewSuperObjPerso);
    switch ((int)eProcedureId) {
    case 0x15d:
        hStdGame = ((tdstEngineObject_*)hNewSuperObjPerso->hLinkedObject.p_stCharacter)->h_StandardGame;
        lCustomBits = hStdGame->ulCustomBits;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        if (stValue.uParam.lValue) lCustomBits |= 0x100;
        else lCustomBits &= ~0x100;
        hStdGame->ulCustomBits = lCustomBits;
        break;
    case 0x15e:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        *(float*)((char*)((tdstEngineObject_*)hNewSuperObjPerso->hLinkedObject.p_stCharacter)->h_3dData + 0x1a4) = stValue.uParam.xValue;
        break;
    case 0x15f:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        *(int*)((char*)((tdstEngineObject_*)hNewSuperObjPerso->hLinkedObject.p_stCharacter)->h_3dData + 0x198) = ((int*)&stValue.uParam)[0];
        *(int*)((char*)((tdstEngineObject_*)hNewSuperObjPerso->hLinkedObject.p_stCharacter)->h_3dData + 0x19c) = ((int*)&stValue.uParam)[1];
        *(int*)((char*)((tdstEngineObject_*)hNewSuperObjPerso->hLinkedObject.p_stCharacter)->h_3dData + 0x1a0) = ((int*)&stValue.uParam)[2];
        break;
    default:
        return p_stTree;
    }
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Procedu1.cxx lines 4473–4560 */
/* addr: 0x00232410  size: 612 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 4473
 *   +0x0018 -> line 4477
 *   +0x0020 -> line 4483
 *   +0x0038 -> line 4486
 *   +0x003c -> line 4491
 *   +0x0044 -> line 4486
 *   +0x004c -> line 4491
 *   +0x0058 -> line 4495
 *   +0x0084 -> line 4499
 *   +0x00a0 -> line 4500
 *   +0x00a8 -> line 4503
 *   +0x00c4 -> line 4504
 *   +0x00cc -> line 4508
 *   +0x00e8 -> line 4509
 *   +0x00f0 -> line 4513
 *   +0x010c -> line 4514
 *   +0x0114 -> line 4518
 *   +0x0130 -> line 4519
 *   +0x0138 -> line 4522
 *   +0x0154 -> line 4523
 *   +0x015c -> line 4526
 *   +0x0178 -> line 4527
 *   +0x0180 -> line 4531
 *   +0x019c -> line 4532
 *   +0x01a4 -> line 4536
 *   +0x01c0 -> line 4537
 *   +0x01c8 -> line 4540
 *   +0x01e4 -> line 4541
 *   +0x01ec -> line 4545
 *   +0x0208 -> line 4546
 *   +0x0210 -> line 4549
 *   +0x022c -> line 4550
 *   +0x0234 -> line 4555
 *   +0x0240 -> line 4556
 *   +0x0248 -> line 4559
 *   +0x024c -> line 4560
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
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
    case 0x160:
        CS_fn_vSetPrivilegedActivationZone(0, hCollSet, (short)(lZoneNumber - 1), 1);
        break;
    case 0x161:
        CS_fn_vSetPrivilegedActivationZone(1, hCollSet, (short)(lZoneNumber - 1), 1);
        break;
    case 0x163:
        CS_fn_vSetPrivilegedActivationZone(3, hCollSet, (short)(lZoneNumber - 1), 1);
        break;
    case 0x162:
        CS_fn_vSetPrivilegedActivationZone(2, hCollSet, (short)(lZoneNumber - 1), 1);
        break;
    case 0x166:
        CS_fn_vSetPrivilegedActivationZone(2, hCollSet, (short)(lZoneNumber - 1), 2);
        break;
    case 0x164:
        CS_fn_vSetPrivilegedActivationZone(0, hCollSet, (short)(lZoneNumber - 1), 2);
        break;
    case 0x165:
        CS_fn_vSetPrivilegedActivationZone(1, hCollSet, (short)(lZoneNumber - 1), 2);
        break;
    case 0x167:
        CS_fn_vSetPrivilegedActivationZone(3, hCollSet, (short)(lZoneNumber - 1), 2);
        break;
    case 0x168:
        CS_fn_vSetPrivilegedActivationZone(0, hCollSet, (short)(lZoneNumber - 1), 0);
        break;
    case 0x16b:
        CS_fn_vSetPrivilegedActivationZone(3, hCollSet, (short)(lZoneNumber - 1), 0);
        break;
    case 0x169:
        CS_fn_vSetPrivilegedActivationZone(1, hCollSet, (short)(lZoneNumber - 1), 0);
        break;
    case 0x16a:
        CS_fn_vSetPrivilegedActivationZone(2, hCollSet, (short)(lZoneNumber - 1), 0);
        break;
    default:
        fn_vOnAIErm_M_UpdateLastError(0x28, 0);
        return p_stTree;
    }
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Procedu1.cxx lines 4579–4633 */
/* addr: 0x002322f0  size: 276 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 4579
 *   +0x0018 -> line 4583
 *   +0x0020 -> line 4589
 *   +0x0038 -> line 4592
 *   +0x003c -> line 4595
 *   +0x0044 -> line 4592
 *   +0x004c -> line 4595
 *   +0x0058 -> line 4598
 *   +0x0084 -> line 4601
 *   +0x008c -> line 4602
 *   +0x0094 -> line 4605
 *   +0x009c -> line 4606
 *   +0x00a4 -> line 4609
 *   +0x00ac -> line 4610
 *   +0x00b4 -> line 4613
 *   +0x00bc -> line 4614
 *   +0x00c4 -> line 4618
 *   +0x00cc -> line 4619
 *   +0x00d4 -> line 4623
 *   +0x00dc -> line 4624
 *   +0x00e4 -> line 4628
 *   +0x00f0 -> line 4629
 *   +0x00f8 -> line 4632
 *   +0x00fc -> line 4633
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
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
    case 0x16d:
        fn_vCollSetSetCharacterNoCollisionWithMap(hCollSet, bValue);
        break;
    case 0x16e:
        fn_vCollSetSetCharacterNoCollisionWithSecondaryCharacter(hCollSet, bValue);
        break;
    case 0x16f:
        fn_vCollSetSetCharacterNoCollisionWithMainCharacter(hCollSet, bValue);
        break;
    case 0x170:
        fn_vCollSetSetCharacterNoCollisionWithOtherSectors(hCollSet, bValue);
        break;
    case 0x171:
        fn_vCollSetSetCharacterNoCollisionWithProjectile(hCollSet, bValue);
        break;
    case 0x172:
        fn_vCollSetSetCharacterNoCollisionZdeWithProjectile(hCollSet, bValue);
        break;
    default:
        fn_vOnAIErm_M_UpdateLastError(0x28, 0);
        return p_stTree;
    }
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Procedu1.cxx lines 4648–4687 */
/* addr: 0x00232200  size: 232 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 4648
 *   +0x0018 -> line 4652
 *   +0x0020 -> line 4657
 *   +0x0038 -> line 4661
 *   +0x004c -> line 4664
 *   +0x0074 -> line 4667
 *   +0x0084 -> line 4668
 *   +0x008c -> line 4671
 *   +0x009c -> line 4672
 *   +0x00a4 -> line 4676
 *   +0x00b4 -> line 4678
 *   +0x00bc -> line 4682
 *   +0x00c4 -> line 4683
 *   +0x00cc -> line 4686
 *   +0x00d0 -> line 4687
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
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
    case 0x174:
        fn_v3dDataSetBrainComputationFrequency(((tdstEngineObject_*)hPerso->hLinkedObject.p_stCharacter)->h_3dData, ucFrequency);
        break;
    case 0x173:
        fn_vCollSetSetCollComputeFrequency(((tdstEngineObject_*)hPerso->hLinkedObject.p_stCharacter)->h_CollSet, ucFrequency);
        break;
    case 0x175:
        fn_v3dDataSetLightComputationFrequency(((tdstEngineObject_*)hPerso->hLinkedObject.p_stCharacter)->h_3dData, ucFrequency);
        break;
    default:
        fn_vOnAIErm_M_UpdateLastError(0x28, 0);
        return p_stTree;
    }
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Procedu1.cxx lines 4691–4710 */
/* addr: 0x00232170  size: 144 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 4691
 *   +0x0014 -> line 4699
 *   +0x0030 -> line 4702
 *   +0x0044 -> line 4704
 *   +0x0050 -> line 4705
 *   +0x0068 -> line 4707
 *   +0x0078 -> line 4709
 *   +0x007c -> line 4710
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
tdstNodeInterpret_* fn_p_stActivationZDR(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stParam;
    HIE_tdstSuperObject_* hPerso;
    unsigned int ulFlags;
    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator(p_stTree[-1].uDummy.uId.eProcedureId), p_SuperObjPerso, &hPerso);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    if (stParam.uParam.lValue)
    { ulFlags = hPerso->ulFlags; hPerso->ulFlags = ulFlags & ~1; }
    else
    { ulFlags = hPerso->ulFlags; hPerso->ulFlags = ulFlags | 1; }
    return p_stTree;
}

/* Not original source, needs cleaning up: the redundant second ulFlags store reproduces retail. */

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Procedu1.cxx lines 4714–4757 */
/* addr: 0x002320a0  size: 196 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 4714
 *   +0x0014 -> line 4725
 *   +0x0030 -> line 4728
 *   +0x0040 -> line 4732
 *   +0x0044 -> line 4729
 *   +0x0048 -> line 4732
 *   +0x0050 -> line 4733
 *   +0x0058 -> line 4746
 *   +0x0060 -> line 4750
 *   +0x0068 -> line 4751
 *   +0x0070 -> line 4752
 *   +0x0078 -> line 4754
 *   +0x00ac -> line 4756
 *   +0x00b0 -> line 4757
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
tdstNodeInterpret_* fn_p_LinkControl(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstDynam_* h_Dynam;
    DNM_stDynamics* pstDynamic;
    unsigned char bValue;
    unsigned int ulFlags;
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
    if (bValue)
        pstDynamic->m_ulFlags = ulFlags = pstDynamic->m_ulFlags | 0x40000000;
    else
        pstDynamic->m_ulFlags = ulFlags = pstDynamic->m_ulFlags & ~0x40000000;
    pstDynamic->m_ulFlags = ulFlags;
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
        *(unsigned int*)&_pDst->xX = ((unsigned int*)&VectTmp)[0];
        *(unsigned int*)&_pDst->xY = ((unsigned int*)&VectTmp)[1];
        *(unsigned int*)&_pDst->xZ = ((unsigned int*)&VectTmp)[2];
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
    _xIX = _pI->xX; _xIY = _pI->xY; _xIZ = _pI->xZ;
    _xJX = _pJ->xX; _xJY = _pJ->xY; _xJZ = _pJ->xZ;
    _xKX = _pK->xX; _xKY = _pK->xY; _xKZ = _pK->xZ;
    ((unsigned int*)&Vtmp)[0] = ((unsigned int*)_pDst)[0];
    ((unsigned int*)&Vtmp)[1] = ((unsigned int*)_pDst)[1];
    ((unsigned int*)&Vtmp)[2] = ((unsigned int*)_pDst)[2];
    _pDst->xX = AI_xDotProduct(_xIX, Vtmp.xX, _xJX, Vtmp.xY, _xKX, Vtmp.xZ);
    _pDst->xY = AI_xDotProduct(_xIY, Vtmp.xX, _xJY, Vtmp.xY, _xKY, Vtmp.xZ);
    _pDst->xZ = AI_xDotProduct(_xIZ, Vtmp.xX, _xJZ, Vtmp.xY, _xKZ, Vtmp.xZ);
#undef Vtmp
}
#define AI_M_vMulColumnsVector(_d, _i, _j, _k) { MTH3D_tdstVector_ Vtmp; AI_vMulColumnsVector(&(_d), &(_i), &(_j), &(_k), &Vtmp); }

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Procedu1.cxx lines 4781–5449 */
/* addr: 0x00230990  size: 5896 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 4781
 *   +0x001c -> line 4803
 *   +0x0020 -> line 4781
 *   +0x0058 -> line 4826
 *   +0x005c -> line 4789
 *   +0x0064 -> line 4805
 *   +0x0068 -> line 4826
 *   +0x0080 -> line 4828
 *   +0x0088 -> line 4829
 *   +0x008c -> line 4832
 *   +0x0094 -> line 4829
 *   +0x009c -> line 4832
 *   +0x00a4 -> line 4833
 *   +0x00a8 -> line 4832
 *   +0x00ac -> line 4833
 *   +0x0114 -> line 4837
 *   +0x0124 -> line 4838
 *   +0x0134 -> line 4839
 *   +0x0150 -> line 4840
 *   +0x0160 -> line 4841
 *   +0x0170 -> line 4842
 *   +0x0180 -> line 4843
 *   +0x0188 -> line 4845
 *   +0x0190 -> line 4843
 *   +0x0194 -> line 4845
 *   +0x019c -> line 4846
 *   +0x01bc -> line 4847
 *   +0x01cc -> line 4848
 *   +0x01f0 -> line 4849
 *   +0x01f4 -> line 4848
 *   +0x01f8 -> line 4849
 *   +0x01fc -> line 4848
 *   +0x0200 -> line 4849
 *   +0x020c -> line 4850
 *   +0x022c -> line 4851
 *   +0x023c -> line 4852
 *   +0x025c -> line 4853
 *   +0x026c -> line 4854
 *   +0x0298 -> line 4855
 *   +0x02a8 -> line 4856
 *   +0x02ac -> line 4857
 *   +0x02c4 -> line 4866
 *   +0x02d0 -> line 4869
 *   +0x02dc -> line 4870
 *   +0x0318 -> line 4881
 *   +0x0334 -> line 4884
 *   +0x0338 -> line 4883
 *   +0x033c -> line 4884
 *   +0x0340 -> line 4886
 *   +0x035c -> line 4889
 *   +0x0360 -> line 4888
 *   +0x0364 -> line 4889
 *   +0x0370 -> line 4891
 *   +0x038c -> line 4894
 *   +0x03b8 -> line 4898
 *   +0x03d4 -> line 4901
 *   +0x0408 -> line 4906
 *   +0x0410 -> line 4914
 *   +0x042c -> line 4917
 *   +0x0430 -> line 4916
 *   +0x0434 -> line 4917
 *   +0x0438 -> line 4916
 *   +0x0440 -> line 4917
 *   +0x0444 -> line 4919
 *   +0x044c -> line 4921
 *   +0x0458 -> line 4934
 *   +0x0480 -> line 4936
 *   +0x0494 -> line 4937
 *   +0x0498 -> line 4940
 *   +0x04a0 -> line 4949
 *   +0x04cc -> line 4957
 *   +0x04d4 -> line 4960
 *   +0x04d8 -> line 4961
 *   +0x04e0 -> line 4964
 *   +0x04e4 -> line 4965
 *   +0x04e8 -> line 4968
 *   +0x04f8 -> line 4969
 *   +0x04fc -> line 4968
 *   +0x0500 -> line 4969
 *   +0x0508 -> line 4968
 *   +0x050c -> line 4969
 *   +0x0510 -> line 4968
 *   +0x0514 -> line 4969
 *   +0x0518 -> line 4968
 *   +0x051c -> line 4969
 *   +0x0520 -> line 4968
 *   +0x0524 -> line 4969
 *   +0x0528 -> line 4972
 *   +0x0530 -> line 4973
 *   +0x0538 -> line 4974
 *   +0x0540 -> line 4979
 *   +0x0568 -> line 4980
 *   +0x0590 -> line 4981
 *   +0x05a4 -> line 4982
 *   +0x05a8 -> line 4986
 *   +0x05b8 -> line 4987
 *   +0x05bc -> line 4986
 *   +0x05c0 -> line 4987
 *   +0x05c4 -> line 4986
 *   +0x05c8 -> line 4987
 *   +0x05d0 -> line 4990
 *   +0x05e0 -> line 4992
 *   +0x05e4 -> line 4993
 *   +0x05e8 -> line 4997
 *   +0x05f0 -> line 5002
 *   +0x0608 -> line 5003
 *   +0x0610 -> line 5004
 *   +0x0620 -> line 5005
 *   +0x0624 -> line 5007
 *   +0x063c -> line 5008
 *   +0x0644 -> line 5009
 *   +0x0654 -> line 5010
 *   +0x0658 -> line 5013
 *   +0x0668 -> line 5014
 *   +0x0678 -> line 5017
 *   +0x067c -> line 5018
 *   +0x0680 -> line 5017
 *   +0x0684 -> line 5021
 *   +0x068c -> line 5022
 *   +0x06c0 -> line 5023
 *   +0x06c8 -> line 5024
 *   +0x06f4 -> line 5026
 *   +0x06fc -> line 5027
 *   +0x0730 -> line 5028
 *   +0x0738 -> line 5029
 *   +0x0764 -> line 5057
 *   +0x0768 -> line 5056
 *   +0x076c -> line 5057
 *   +0x0770 -> line 5056
 *   +0x0774 -> line 5057
 *   +0x0778 -> line 5056
 *   +0x0788 -> line 5057
 *   +0x0798 -> line 5059
 *   +0x07a4 -> line 5060
 *   +0x07ac -> line 5061
 *   +0x07b4 -> line 5060
 *   +0x07bc -> line 5061
 *   +0x07c4 -> line 5060
 *   +0x07c8 -> line 5061
 *   +0x07cc -> line 5060
 *   +0x07d0 -> line 5061
 *   +0x07d8 -> line 5060
 *   +0x07dc -> line 5061
 *   +0x07e0 -> line 5060
 *   +0x07e4 -> line 5061
 *   +0x07e8 -> line 5060
 *   +0x07ec -> line 5061
 *   +0x07f0 -> line 5060
 *   +0x07f4 -> line 5061
 *   +0x07f8 -> line 5067
 *   +0x07fc -> line 5068
 *   +0x0800 -> line 5067
 *   +0x080c -> line 5068
 *   +0x0818 -> line 5071
 *   +0x081c -> line 5070
 *   +0x0820 -> line 5071
 *   +0x082c -> line 5072
 *   +0x0834 -> line 5075
 *   +0x0838 -> line 5076
 *   +0x083c -> line 5075
 *   +0x0844 -> line 5079
 *   +0x0864 -> line 5084
 *   +0x0868 -> line 5079
 *   +0x0874 -> line 5084
 *   +0x087c -> line 5087
 *   +0x088c -> line 5091
 *   +0x0890 -> line 5089
 *   +0x0894 -> line 5091
 *   +0x0898 -> line 5090
 *   +0x089c -> line 5091
 *   +0x08a0 -> line 5095
 *   +0x08b8 -> line 5098
 *   +0x08e4 -> line 5106
 *   +0x08ec -> line 5109
 *   +0x08f0 -> line 5110
 *   +0x08f8 -> line 5113
 *   +0x08fc -> line 5114
 *   +0x0900 -> line 5119
 *   +0x090c -> line 5123
 *   +0x0920 -> line 5126
 *   +0x0924 -> line 5125
 *   +0x0928 -> line 5126
 *   +0x092c -> line 5128
 *   +0x0934 -> line 5131
 *   +0x0938 -> line 5134
 *   +0x0948 -> line 5137
 *   +0x0958 -> line 5145
 *   +0x099c -> line 5147
 *   +0x0a00 -> line 5148
 *   +0x0a24 -> line 5152
 *   +0x0a38 -> line 5153
 *   +0x0a50 -> line 5154
 *   +0x0a7c -> line 5155
 *   +0x0b10 -> line 5168
 *   +0x0b14 -> line 5155
 *   +0x0b18 -> line 5168
 *   +0x0b40 -> line 5169
 *   +0x0bc8 -> line 5182
 *   +0x0bd0 -> line 5183
 *   +0x0bd8 -> line 5184
 *   +0x0bdc -> line 5182
 *   +0x0be0 -> line 5183
 *   +0x0be4 -> line 5184
 *   +0x0be8 -> line 5182
 *   +0x0bf0 -> line 5183
 *   +0x0bf4 -> line 5184
 *   +0x0bfc -> line 5182
 *   +0x0c00 -> line 5183
 *   +0x0c08 -> line 5184
 *   +0x0c0c -> line 5182
 *   +0x0c10 -> line 5184
 *   +0x0c18 -> line 5187
 *   +0x0c1c -> line 5184
 *   +0x0c24 -> line 5188
 *   +0x0c2c -> line 5191
 *   +0x0c38 -> line 5199
 *   +0x0c3c -> line 5191
 *   +0x0c44 -> line 5199
 *   +0x0c48 -> line 5200
 *   +0x0c4c -> line 5191
 *   +0x0c54 -> line 5196
 *   +0x0c7c -> line 5197
 *   +0x0c80 -> line 5199
 *   +0x0c84 -> line 5197
 *   +0x0c90 -> line 5199
 *   +0x0c94 -> line 5197
 *   +0x0c98 -> line 5199
 *   +0x0c9c -> line 5197
 *   +0x0ca4 -> line 5199
 *   +0x0cd0 -> line 5200
 *   +0x0d0c -> line 5203
 *   +0x0d14 -> line 5207
 *   +0x0d18 -> line 5206
 *   +0x0d1c -> line 5207
 *   +0x0d7c -> line 5213
 *   +0x0db4 -> line 5221
 *   +0x0dc4 -> line 5222
 *   +0x0dcc -> line 5223
 *   +0x0e08 -> line 5225
 *   +0x0e18 -> line 5226
 *   +0x0e1c -> line 5229
 *   +0x0e84 -> line 5231
 *   +0x0f44 -> line 5233
 *   +0x0f48 -> line 5237
 *   +0x0f4c -> line 5233
 *   +0x0f50 -> line 5237
 *   +0x0f54 -> line 5233
 *   +0x0f78 -> line 5237
 *   +0x0fc0 -> line 5238
 *   +0x0fc8 -> line 5241
 *   +0x0fd0 -> line 5243
 *   +0x100c -> line 5246
 *   +0x101c -> line 5248
 *   +0x1024 -> line 5250
 *   +0x1060 -> line 5256
 *   +0x10c8 -> line 5258
 *   +0x1188 -> line 5260
 *   +0x118c -> line 5264
 *   +0x1190 -> line 5260
 *   +0x1194 -> line 5264
 *   +0x1198 -> line 5260
 *   +0x11bc -> line 5264
 *   +0x1208 -> line 5267
 *   +0x124c -> line 5273
 *   +0x12b0 -> line 5276
 *   +0x12bc -> line 5277
 *   +0x12cc -> line 5278
 *   +0x12d4 -> line 5277
 *   +0x12f0 -> line 5278
 *   +0x12f4 -> line 5279
 *   +0x1330 -> line 5284
 *   +0x1394 -> line 5287
 *   +0x13b8 -> line 5288
 *   +0x13d4 -> line 5289
 *   +0x13dc -> line 5290
 *   +0x13f8 -> line 5291
 *   +0x13fc -> line 5293
 *   +0x1404 -> line 5294
 *   +0x1410 -> line 5293
 *   +0x1414 -> line 5295
 *   +0x141c -> line 5294
 *   +0x1424 -> line 5295
 *   +0x1434 -> line 5296
 *   +0x1438 -> line 5299
 *   +0x1458 -> line 5302
 *   +0x147c -> line 5312
 *   +0x14ac -> line 5314
 *   +0x14c4 -> line 5315
 *   +0x14c8 -> line 5318
 *   +0x14dc -> line 5326
 *   +0x14f4 -> line 5328
 *   +0x1504 -> line 5330
 *   +0x1508 -> line 5332
 *   +0x150c -> line 5333
 *   +0x1514 -> line 5338
 *   +0x151c -> line 5343
 *   +0x152c -> line 5347
 *   +0x1534 -> line 5348
 *   +0x154c -> line 5351
 *   +0x1560 -> line 5362
 *   +0x1574 -> line 5375
 *   +0x157c -> line 5377
 *   +0x158c -> line 5379
 *   +0x1598 -> line 5381
 *   +0x15a8 -> line 5382
 *   +0x15b0 -> line 5385
 *   +0x15b8 -> line 5388
 *   +0x15c8 -> line 5389
 *   +0x15d0 -> line 5391
 *   +0x15d4 -> line 5393
 *   +0x15dc -> line 5397
 *   +0x15e4 -> line 5396
 *   +0x15e8 -> line 5397
 *   +0x15f8 -> line 5400
 *   +0x1600 -> line 5401
 *   +0x161c -> line 5404
 *   +0x1624 -> line 5405
 *   +0x163c -> line 5408
 *   +0x1644 -> line 5420
 *   +0x1650 -> line 5418
 *   +0x1654 -> line 5419
 *   +0x1658 -> line 5420
 *   +0x165c -> line 5427
 *   +0x1664 -> line 5432
 *   +0x166c -> line 5430
 *   +0x1670 -> line 5432
 *   +0x1674 -> line 5431
 *   +0x1678 -> line 5432
 *   +0x167c -> line 5437
 *   +0x1680 -> line 5435
 *   +0x1684 -> line 5436
 *   +0x1688 -> line 5445
 *   +0x16b4 -> line 5448
 *   +0x16b8 -> line 5449
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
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
        iDt = *(int*)(g_stEngineStructure + 0xb8);
        iDeltaFrame = AI_M_iRealToInt(MTH_C_Inv2 + (float)iDt / (1000.0f * *(float*)(g_stEngineStructure + 0xc0)));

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
                    ((unsigned int*)&stI)[0] = ((unsigned int*)&hCameraMatrix->stData.stCol_4)[0];
                    *(unsigned int*)(int)&stI.xY = ((unsigned int*)&hCameraMatrix->stData.stCol_4)[1];
                    *(unsigned int*)(int)&stI.xZ = ((unsigned int*)&hCameraMatrix->stData.stCol_4)[2];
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
                xTmp = AI_xDotProduct(stSightVector.xX, stJoyVector.xX, stSightVector.xY, AI_M_xY(stJoyVector), stSightVector.xZ, AI_M_xZ(stJoyVector));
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
    IPT_fn_vSetAllOutputValueForPadNumber(ucPadNumber, &stJoyVector, (short)iXValue, (short)iYValue, xAnalogForce, xTrueAnalogForce, xAngleRotation, iComputeStrafeSector);
    return p_stTree;
}
#pragma pop

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Procedu1.cxx lines 5464–5611 */
/* addr: 0x00230440  size: 1352 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 5464
 *   +0x0004 -> line 5478
 *   +0x0008 -> line 5464
 *   +0x0020 -> line 5465
 *   +0x0024 -> line 5478
 *   +0x0058 -> line 5483
 *   +0x0060 -> line 5484
 *   +0x0064 -> line 5483
 *   +0x0068 -> line 5484
 *   +0x00cc -> line 5485
 *   +0x00dc -> line 5486
 *   +0x00e4 -> line 5489
 *   +0x00ec -> line 5500
 *   +0x00f4 -> line 5501
 *   +0x00f8 -> line 5500
 *   +0x00fc -> line 5501
 *   +0x0164 -> line 5502
 *   +0x0174 -> line 5503
 *   +0x0184 -> line 5504
 *   +0x0194 -> line 5505
 *   +0x01a4 -> line 5507
 *   +0x01d0 -> line 5510
 *   +0x01d8 -> line 5511
 *   +0x01dc -> line 5507
 *   +0x01e0 -> line 5511
 *   +0x01e4 -> line 5510
 *   +0x01e8 -> line 5507
 *   +0x01ec -> line 5510
 *   +0x01f0 -> line 5507
 *   +0x01f4 -> line 5510
 *   +0x01fc -> line 5507
 *   +0x0204 -> line 5510
 *   +0x0208 -> line 5511
 *   +0x0210 -> line 5514
 *   +0x023c -> line 5517
 *   +0x0244 -> line 5518
 *   +0x0248 -> line 5517
 *   +0x024c -> line 5518
 *   +0x0250 -> line 5517
 *   +0x0258 -> line 5514
 *   +0x0260 -> line 5517
 *   +0x0278 -> line 5514
 *   +0x0284 -> line 5517
 *   +0x0288 -> line 5518
 *   +0x0290 -> line 5520
 *   +0x0298 -> line 5529
 *   +0x02a0 -> line 5530
 *   +0x02a4 -> line 5529
 *   +0x02a8 -> line 5530
 *   +0x030c -> line 5531
 *   +0x031c -> line 5534
 *   +0x0328 -> line 5536
 *   +0x032c -> line 5540
 *   +0x0338 -> line 5537
 *   +0x033c -> line 5536
 *   +0x0340 -> line 5540
 *   +0x0348 -> line 5541
 *   +0x034c -> line 5540
 *   +0x0350 -> line 5542
 *   +0x0354 -> line 5543
 *   +0x0360 -> line 5544
 *   +0x0368 -> line 5545
 *   +0x0370 -> line 5546
 *   +0x037c -> line 5547
 *   +0x0384 -> line 5548
 *   +0x038c -> line 5549
 *   +0x0398 -> line 5550
 *   +0x03a0 -> line 5551
 *   +0x03a8 -> line 5552
 *   +0x03b4 -> line 5553
 *   +0x03b8 -> line 5558
 *   +0x03cc -> line 5559
 *   +0x03d4 -> line 5560
 *   +0x03e8 -> line 5561
 *   +0x03ec -> line 5562
 *   +0x0400 -> line 5563
 *   +0x0408 -> line 5564
 *   +0x041c -> line 5565
 *   +0x0420 -> line 5568
 *   +0x0430 -> line 5569
 *   +0x0440 -> line 5570
 *   +0x0450 -> line 5572
 *   +0x0458 -> line 5576
 *   +0x0460 -> line 5577
 *   +0x04c8 -> line 5578
 *   +0x04d8 -> line 5581
 *   +0x04e8 -> line 5582
 *   +0x04ec -> line 5585
 *   +0x0500 -> line 5599
 *   +0x0510 -> line 5603
 *   +0x0514 -> line 5599
 *   +0x051c -> line 5603
 *   +0x0528 -> line 5610
 *   +0x052c -> line 5611
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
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
    case 0x17d:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        ucPadNumber = (unsigned char)((stParam.eType == E_vt_Float) ? stParam.uParam.xValue : (float)stParam.uParam.lValue);
        if (ucPadNumber > 15) ucPadNumber = 0;
        IPT_fn_vSetKeyboardCancelInertiaForPadNumber(ucPadNumber, 1);
        break;
    case 0x17b:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        ucPadNumber = (unsigned char)((stParam.eType == E_vt_Float) ? stParam.uParam.xValue : (float)stParam.uParam.lValue);
        if (ucPadNumber > 15) ucPadNumber = 0;
        IPT_fn_vGetMinMaxAxeXForPadNumber(ucPadNumber, &cJoystickXmin, &cJoystickXmax);
        IPT_fn_vGetMinMaxAxeYForPadNumber(ucPadNumber, &cJoystickYmin, &cJoystickYmax);
        IPT_fn_vGetCenterForPadNumber(ucPadNumber, &cJoystickXcenter, &cJoystickYcenter);
        {
            HIE_tdstSuperObject_* p_stResultOwnerPerso;
            if (p_stTree->eType == 2)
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
            if (p_stTree->eType == 2)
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
    case 0x17c:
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
    case 0x17a:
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

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Procedu1.cxx lines 5629–5664 */
/* addr: 0x002302f0  size: 328 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 5629
 *   +0x0008 -> line 5637
 *   +0x000c -> line 5629
 *   +0x0024 -> line 5637
 *   +0x002c -> line 5638
 *   +0x0030 -> line 5637
 *   +0x0034 -> line 5638
 *   +0x0098 -> line 5639
 *   +0x00a8 -> line 5642
 *   +0x00b0 -> line 5643
 *   +0x00b4 -> line 5646
 *   +0x00c4 -> line 5647
 *   +0x00c8 -> line 5650
 *   +0x00d8 -> line 5651
 *   +0x00dc -> line 5654
 *   +0x00ec -> line 5658
 *   +0x00f4 -> line 5655
 *   +0x00f8 -> line 5658
 *   +0x0100 -> line 5661
 *   +0x0104 -> line 5658
 *   +0x0108 -> line 5661
 *   +0x0120 -> line 5663
 *   +0x0124 -> line 5664
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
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

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Procedu1.cxx lines 5667–5695 */
/* addr: 0x00230170  size: 384 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 5667
 *   +0x0008 -> line 5675
 *   +0x000c -> line 5667
 *   +0x001c -> line 5675
 *   +0x0024 -> line 5676
 *   +0x0028 -> line 5675
 *   +0x002c -> line 5676
 *   +0x0094 -> line 5677
 *   +0x00a4 -> line 5680
 *   +0x00ac -> line 5681
 *   +0x0114 -> line 5682
 *   +0x0124 -> line 5685
 *   +0x0134 -> line 5689
 *   +0x013c -> line 5686
 *   +0x0140 -> line 5689
 *   +0x0148 -> line 5692
 *   +0x014c -> line 5689
 *   +0x0150 -> line 5692
 *   +0x0160 -> line 5694
 *   +0x0164 -> line 5695
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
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

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Procedu1.cxx lines 5707–5751 */
/* addr: 0x0022ffb0  size: 440 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 5707
 *   +0x0008 -> line 5721
 *   +0x000c -> line 5707
 *   +0x0018 -> line 5721
 *   +0x0020 -> line 5722
 *   +0x0024 -> line 5721
 *   +0x0028 -> line 5722
 *   +0x008c -> line 5723
 *   +0x009c -> line 5724
 *   +0x00ac -> line 5725
 *   +0x00bc -> line 5726
 *   +0x00cc -> line 5729
 *   +0x00e8 -> line 5730
 *   +0x0104 -> line 5733
 *   +0x0108 -> line 5732
 *   +0x010c -> line 5736
 *   +0x0110 -> line 5732
 *   +0x0114 -> line 5736
 *   +0x0120 -> line 5737
 *   +0x0128 -> line 5738
 *   +0x0138 -> line 5739
 *   +0x013c -> line 5740
 *   +0x0154 -> line 5741
 *   +0x0158 -> line 5742
 *   +0x0168 -> line 5743
 *   +0x0170 -> line 5746
 *   +0x0178 -> line 5747
 *   +0x0188 -> line 5748
 *   +0x0198 -> line 5750
 *   +0x019c -> line 5751
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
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

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Procedu1.cxx lines 5763–5800 */
/* addr: 0x0022fdf0  size: 440 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 5763
 *   +0x0008 -> line 5776
 *   +0x000c -> line 5763
 *   +0x0018 -> line 5776
 *   +0x0020 -> line 5777
 *   +0x0024 -> line 5776
 *   +0x0028 -> line 5777
 *   +0x008c -> line 5778
 *   +0x009c -> line 5779
 *   +0x00ac -> line 5780
 *   +0x00bc -> line 5781
 *   +0x00cc -> line 5784
 *   +0x00e8 -> line 5785
 *   +0x0110 -> line 5787
 *   +0x0128 -> line 5788
 *   +0x0130 -> line 5789
 *   +0x0140 -> line 5790
 *   +0x0144 -> line 5791
 *   +0x015c -> line 5792
 *   +0x0164 -> line 5793
 *   +0x0174 -> line 5794
 *   +0x0178 -> line 5796
 *   +0x0188 -> line 5797
 *   +0x0198 -> line 5799
 *   +0x019c -> line 5800
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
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

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Procedu1.cxx lines 5803–5821 */
/* addr: 0x0022fd70  size: 116 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 5803
 *   +0x0004 -> line 5809
 *   +0x0008 -> line 5803
 *   +0x0018 -> line 5805
 *   +0x001c -> line 5809
 *   +0x002c -> line 5812
 *   +0x0034 -> line 5814
 *   +0x0038 -> line 5812
 *   +0x003c -> line 5813
 *   +0x0040 -> line 5814
 *   +0x004c -> line 5816
 *   +0x0050 -> line 5814
 *   +0x0054 -> line 5816
 *   +0x005c -> line 5820
 *   +0x0060 -> line 5821
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
tdstNodeInterpret_* fn_p_st_InputProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    IPT_tdstEntryElement_* IPT_xHandle;
    tdeProcedureId_ eProcedureId;
    tdstGetSetParam_ stParam;

    eProcedureId = p_stTree[-1].uDummy.uId.eProcedureId;
    switch (eProcedureId) {
    case 406:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        IPT_xHandle = (IPT_tdstEntryElement_*)stParam.uParam.pValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        IPT_fn_vSetUniqueValueForHandle(IPT_xHandle, stParam.uParam.lValue);
        break;
    }
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Procedu1.cxx lines 5824–5861 */
/* addr: 0x0022fbf0  size: 384 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 5824
 *   +0x0004 -> line 5828
 *   +0x0008 -> line 5824
 *   +0x000c -> line 5828
 *   +0x0010 -> line 5824
 *   +0x0014 -> line 5828
 *   +0x0018 -> line 5824
 *   +0x001c -> line 5830
 *   +0x0020 -> line 5826
 *   +0x0024 -> line 5828
 *   +0x0030 -> line 5830
 *   +0x0038 -> line 5831
 *   +0x0040 -> line 5832
 *   +0x0050 -> line 5834
 *   +0x0078 -> line 5837
 *   +0x008c -> line 5838
 *   +0x0094 -> line 5839
 *   +0x009c -> line 5841
 *   +0x00a8 -> line 5842
 *   +0x00b0 -> line 5844
 *   +0x00bc -> line 5845
 *   +0x00c4 -> line 5847
 *   +0x00f0 -> line 5848
 *   +0x00f8 -> line 5850
 *   +0x0124 -> line 5851
 *   +0x012c -> line 5853
 *   +0x0158 -> line 5854
 *   +0x0160 -> line 5856
 *   +0x0168 -> line 5860
 *   +0x016c -> line 5861
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
/* Reading the source through a volatile pointer keeps retail's ld-then-lwc1 order with the source address in v1. */
inline void AI_vCopyVectorV(MTH3D_tdstVector_* _pDst, MTH3D_tdstVector_* _pSrc) { AI_tdstRawVector_* _pD = (AI_tdstRawVector_*)_pDst; volatile AI_tdstRawVector_* _pS = (volatile AI_tdstRawVector_*)_pSrc; unsigned long long _ulXY = _pS->ulXY; float _xZ = _pS->xZ; _pD->ulXY = _ulXY; _pD->xZ = _xZ; }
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
    case 0x18f:
        AI_vCopyVectorV(&stVector, &stParam.uParam.stVectorValue);
        IPT_fn_vSetGlobalVectorForPadNumber(ucPadNumber, &stVector);
        break;
    case 0x190:
        IPT_fn_vSetHAxisForPadNumber(ucPadNumber, (short)stParam.uParam.lValue);
        break;
    case 0x191:
        IPT_fn_vSetVAxisForPadNumber(ucPadNumber, (short)stParam.uParam.lValue);
        break;
    case 0x192:
        IPT_fn_vSetAnalogForceForPadNumber(ucPadNumber, (stParam.eType == E_vt_Float) ? stParam.uParam.xValue : (float)stParam.uParam.lValue);
        break;
    case 0x193:
        IPT_fn_vSetTrueAnalogForceForPadNumber(ucPadNumber, (stParam.eType == E_vt_Float) ? stParam.uParam.xValue : (float)stParam.uParam.lValue);
        break;
    case 0x194:
        IPT_fn_vSetRotationAngleForPadNumber(ucPadNumber, (stParam.eType == E_vt_Float) ? stParam.uParam.xValue : (float)stParam.uParam.lValue);
        break;
    case 0x195:
        IPT_fn_vSetSectorForPadNumber(ucPadNumber, stParam.uParam.lValue);
        break;
    }
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Procedu1.cxx lines 5878–5950 */
/* addr: 0x0022faa0  size: 336 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 5878
 *   +0x0004 -> line 5888
 *   +0x0008 -> line 5878
 *   +0x0024 -> line 5888
 *   +0x0028 -> line 5880
 *   +0x002c -> line 5888
 *   +0x0050 -> line 5893
 *   +0x0054 -> line 5888
 *   +0x0058 -> line 5893
 *   +0x005c -> line 5888
 *   +0x0068 -> line 5893
 *   +0x0070 -> line 5894
 *   +0x0074 -> line 5899
 *   +0x0078 -> line 5893
 *   +0x007c -> line 5899
 *   +0x0084 -> line 5900
 *   +0x0088 -> line 5899
 *   +0x008c -> line 5900
 *   +0x0090 -> line 5902
 *   +0x0094 -> line 5900
 *   +0x0098 -> line 5902
 *   +0x00a8 -> line 5906
 *   +0x00ac -> line 5924
 *   +0x00b0 -> line 5906
 *   +0x00b4 -> line 5907
 *   +0x00b8 -> line 5924
 *   +0x00d8 -> line 5927
 *   +0x00e0 -> line 5929
 *   +0x00e4 -> line 5930
 *   +0x00ec -> line 5933
 *   +0x00f8 -> line 5936
 *   +0x0100 -> line 5938
 *   +0x0118 -> line 5940
 *   +0x0120 -> line 5946
 *   +0x0128 -> line 5949
 *   +0x012c -> line 5950
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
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
    if (p_stTree->eType == 2)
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
    case 0x180:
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

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Procedu1.cxx lines 6029–6047 */
/* addr: 0x0022fa20  size: 120 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 6029
 *   +0x0008 -> line 6035
 *   +0x000c -> line 6029
 *   +0x0018 -> line 6035
 *   +0x0020 -> line 6036
 *   +0x0024 -> line 6035
 *   +0x0028 -> line 6038
 *   +0x0034 -> line 6039
 *   +0x0038 -> line 6041
 *   +0x0048 -> line 6044
 *   +0x004c -> line 6041
 *   +0x0050 -> line 6044
 *   +0x005c -> line 6046
 *   +0x0060 -> line 6047
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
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

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Procedu1.cxx lines 6058–6067 */
/* addr: 0x0022fa00  size: 28 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 6058
 *   +0x0008 -> line 6062
 *   +0x0010 -> line 6067
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
tdstNodeInterpret_* fn_p_stSelectDriver(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stParam;
    return fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Procedu1.cxx lines 6078–6096 */
/* addr: 0x0022f9e0  size: 28 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 6078
 *   +0x0008 -> line 6082
 *   +0x0010 -> line 6096
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
tdstNodeInterpret_* fn_p_stSelectResolution(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stParam;
    return fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Procedu1.cxx lines 6105–6115 */
/* addr: 0x0022f9a0  size: 52 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 6105
 *   +0x0008 -> line 6109
 *   +0x0014 -> line 6112
 *   +0x0020 -> line 6114
 *   +0x0024 -> line 6115
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
tdstNodeInterpret_* fn_p_stChangeBrightness(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stParam;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    GLI_fn_vSetBrightness(stParam.uParam.lValue);
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Procedu1.cxx lines 6127–6154 */
/* addr: 0x0022f980  size: 28 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 6127
 *   +0x0008 -> line 6134
 *   +0x0010 -> line 6154
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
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

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Procedu1.cxx lines 6304–6445 */
/* addr: 0x0022f620  size: 860 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 6304
 *   +0x0024 -> line 6318
 *   +0x0040 -> line 6320
 *   +0x0044 -> line 6324
 *   +0x004c -> line 6320
 *   +0x0050 -> line 6321
 *   +0x0058 -> line 6324
 *   +0x0064 -> line 6325
 *   +0x0074 -> line 6327
 *   +0x007c -> line 6325
 *   +0x0080 -> line 6327
 *   +0x0088 -> line 6328
 *   +0x008c -> line 6327
 *   +0x0090 -> line 6331
 *   +0x009c -> line 6335
 *   +0x00ac -> line 6332
 *   +0x00b0 -> line 6335
 *   +0x00b4 -> line 6337
 *   +0x00b8 -> line 6332
 *   +0x00c0 -> line 6335
 *   +0x00c4 -> line 6332
 *   +0x00c8 -> line 6341
 *   +0x00cc -> line 6332
 *   +0x00d0 -> line 6341
 *   +0x00d8 -> line 6342
 *   +0x00e0 -> line 6345
 *   +0x0148 -> line 6354
 *   +0x018c -> line 6362
 *   +0x0194 -> line 6365
 *   +0x0198 -> line 6366
 *   +0x01a0 -> line 6369
 *   +0x01a4 -> line 6371
 *   +0x01ac -> line 6374
 *   +0x01b0 -> line 6375
 *   +0x01b4 -> line 6376
 *   +0x01bc -> line 6379
 *   +0x01c4 -> line 6380
 *   +0x01c8 -> line 6385
 *   +0x01cc -> line 6387
 *   +0x01d0 -> line 6385
 *   +0x01d4 -> line 6387
 *   +0x01d8 -> line 6385
 *   +0x01dc -> line 6389
 *   +0x01e4 -> line 6385
 *   +0x01e8 -> line 6386
 *   +0x01ec -> line 6387
 *   +0x01f0 -> line 6385
 *   +0x01f4 -> line 6387
 *   +0x01f8 -> line 6386
 *   +0x01fc -> line 6385
 *   +0x0200 -> line 6387
 *   +0x0204 -> line 6386
 *   +0x0208 -> line 6387
 *   +0x0214 -> line 6389
 *   +0x0218 -> line 6391
 *   +0x0278 -> line 6396
 *   +0x027c -> line 6393
 *   +0x0280 -> line 6405
 *   +0x0290 -> line 6396
 *   +0x0294 -> line 6398
 *   +0x029c -> line 6400
 *   +0x02a8 -> line 6405
 *   +0x02b0 -> line 6408
 *   +0x02bc -> line 6410
 *   +0x02c4 -> line 6417
 *   +0x0300 -> line 6435
 *   +0x0308 -> line 6439
 *   +0x0320 -> line 6441
 *   +0x0334 -> line 6444
 *   +0x0338 -> line 6445
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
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
    xScalar = stTmpV1.xY; stD.xY = -xScalar;
    xTmp = stTmpV1.xZ; stD.xZ = -xTmp;
    stZvect.xX = 0.0f; stZvect.xY = stZvect.xX; stZvect.xZ = 1.0f;
    xValue = 1.0f - xValue;
    if (xValue == 0.0f) {
        xScalar = xValue;
    } else {
        switch (MTH_M_xRealToLong((float)*(unsigned int*)(g_stEngineStructure + 0xb8) / (1000.0f * *(float*)(g_stEngineStructure + 0xc0)) + 0.5f)) {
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
    stT.xX = stD.xX - stVect.xX; stT.xY = stD.xY - stVect.xY; stT.xZ = stD.xZ - stVect.xZ;
    stT.xX = xScalar * stT.xX; stT.xY = xScalar * stT.xY; stT.xZ = xScalar * stT.xZ;
    stYvect.xX = stT.xX + stVect.xX; stYvect.xY = stT.xY + stVect.xY; stYvect.xZ = stT.xZ + stVect.xZ;
    stYvect.xZ = 0.0f;
    AI_M_vNormalizeVector(&stYvect, &stYvect);
    stXvect.xZ = 0.0f;
    stXvect.xY = stYvect.xX;
    stYvect.xX = -stYvect.xX;
    *(float*)(int)&stYvect.xY = -*(float*)(int)&stYvect.xY;
    stXvect.xX = *(float*)(int)&stYvect.xY;
    MAT_fn_vSetRotationVectors(hMatrix, &stXvect, &stYvect, &stZvect);
    hNewSuperObjPerso->lLastComputeFrame = HIE_gs_lCurrentFrame;
    HIE_fn_vComputeNewRelativeMatrix(hNewSuperObjPerso);
    if ((hNewSuperObjPerso->ulTypeOfLinkedObject != 2) || (((ulCurrentBits = fn_ulStandardGameGetCustomBitsSO(hNewSuperObjPerso)) & 2) && (!hDynam || (ulCurrentBits & 0x8000))))
        HIE_fn_vRefreshHierarchy(hNewSuperObjPerso);
    if (hDynam && fn_p_stDynamGetDynamics(hDynam))
        MEC_vImposeRotationMatrix(fn_p_stDynamGetDynamics(hDynam), hMatrix);
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Procedu1.cxx lines 6457–6499 */
/* addr: 0x0022f550  size: 200 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 6457
 *   +0x0004 -> line 6461
 *   +0x0008 -> line 6457
 *   +0x0018 -> line 6458
 *   +0x001c -> line 6461
 *   +0x0044 -> line 6466
 *   +0x004c -> line 6468
 *   +0x0054 -> line 6473
 *   +0x0060 -> line 6475
 *   +0x0070 -> line 6477
 *   +0x0078 -> line 6482
 *   +0x0080 -> line 6484
 *   +0x0090 -> line 6486
 *   +0x00a0 -> line 6491
 *   +0x00a8 -> line 6494
 *   +0x00b0 -> line 6495
 *   +0x00b4 -> line 6499
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
tdstNodeInterpret_* fn_p_stSHWSetShadowMode(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stParam;
    tdeProcedureId_ eProcedureId;
    tdstNodeInterpret_* p_stResult;
    eProcedureId = p_stTree[-1].uDummy.uId.eProcedureId;
    switch (eProcedureId) {
    case 0x197:
        p_stResult = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        break;
    case 0x198:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        p_stResult = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        break;
    case 0x199:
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

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Procedu1.cxx lines 6508–6560 */
/* addr: 0x0022f410  size: 320 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 6508
 *   +0x0008 -> line 6518
 *   +0x000c -> line 6508
 *   +0x0020 -> line 6518
 *   +0x0028 -> line 6519
 *   +0x002c -> line 6518
 *   +0x0030 -> line 6519
 *   +0x0094 -> line 6520
 *   +0x00a4 -> line 6532
 *   +0x00b4 -> line 6537
 *   +0x00c4 -> line 6538
 *   +0x00c8 -> line 6541
 *   +0x00d8 -> line 6542
 *   +0x00dc -> line 6547
 *   +0x00ec -> line 6551
 *   +0x00f4 -> line 6548
 *   +0x00f8 -> line 6551
 *   +0x0100 -> line 6556
 *   +0x0104 -> line 6551
 *   +0x0108 -> line 6556
 *   +0x011c -> line 6559
 *   +0x0120 -> line 6560
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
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

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Procedu1.cxx lines 6566–6587 */
/* addr: 0x0022f360  size: 176 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 6566
 *   +0x0008 -> line 6575
 *   +0x0010 -> line 6576
 *   +0x0014 -> line 6575
 *   +0x0018 -> line 6576
 *   +0x007c -> line 6577
 *   +0x008c -> line 6581
 *   +0x0098 -> line 6586
 *   +0x009c -> line 6581
 *   +0x00a4 -> line 6587
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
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
