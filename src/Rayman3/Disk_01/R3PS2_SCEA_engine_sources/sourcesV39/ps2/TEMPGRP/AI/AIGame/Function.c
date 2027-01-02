/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Function.c */

#include "r3/SECT.h"
#include "r3/SAI.h"
#include "r3/CINE.h"
#include "r3/WP.h"
#include "r3/FIL.h"
#include "r3/AI.h"
#include <stddef.h>
#include "r3/COL.h"
#include "r3/DNM.h"
#include "r3/GMT.h"
#include "r3/HIE.h"
#include "r3/WPArc.h"
#include "r3/Flags.h"
#include "r3/MTH3DVec.h"
#include "r3/HIEMacros.h"

typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct IPT_tdstEntryElement_ IPT_tdstEntryElement_;
typedef struct _SND_tdstBlockEvent _SND_tdstBlockEvent;
typedef struct tdstDynam_ tdstDynam_;
typedef struct tdstLipsSynchroTable_ tdstLipsSynchroTable_;
typedef struct tdstParticleGenerator_ tdstParticleGenerator_;
typedef struct tdstSuperObjectLinks_ tdstSuperObjectLinks_;
typedef struct type_0x23 type_0x23;
typedef struct type_0x83 type_0x83;
typedef union anon_1 anon_1;
typedef struct tdstNodeInterpret_ tdstNodeInterpret_;
typedef struct anon_2 anon_2;
typedef struct tdstGetSetParam_ tdstGetSetParam_;
typedef struct anon_0 anon_0;

tdstNodeInterpret_* fn_p_stEvalTree(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
tdstNodeInterpret_* fn_p_stSkipThisArgument(tdstNodeInterpret_* p_stTree);
HIE_tdstSuperObject_* GAM_fn_hGetCurrentSector(HIE_tdstSuperObject_* _hCharacter);

union anon_1 {
    tduIdInterpret_ uId; /* +0x0 */
    tduGetSetParamForNode_ uParam; /* +0x0 */
};

struct tdstNodeInterpret_ {
    anon_1 uDummy; /* +0x0 */
    unsigned short uwNodeToSkip; /* +0x4 */
    unsigned char ucDepth; /* +0x6 */
    unsigned char eType; /* +0x7 */
};

struct anon_2 {
    tduGetSetParam_ uParam; /* +0x0 */
};

struct tdstGetSetParam_ {
    anon_2 uDummy; /* +0x0 */
    tdeVariableType_ eType; /* +0xc */
};

struct anon_0 {
    int iMagicPoints4Ray; /* +0x0 */
    int iMagicPointsMax4Ray; /* +0x4 */
    float xAirPoints4Ray; /* +0x8 */
    float xAirPointsMax4Ray; /* +0xc */
};

void MAT_fn_vRotateVector(MTH3D_tdstVector_* _p_stDest, MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* _p_stSource);
void MAT_fn_vInvertRotation(MAT_tdstTransformation_* _hDest, MAT_tdstTransformation_* _hSource);
void MAT_fn_vApplyOnVector(MTH3D_tdstVector_* _p_stDest, MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* _p_stSource);
unsigned char IPO_fn_ucGetRLITableIndex(char* _szRLITableName);
unsigned char fn_ucGetFunctionUltraOperator(tdeFuncId_ eFuncId);
void fn_vGetUltraOperatorPerso(unsigned char bYouHaveRightToUseThisFunction, HIE_tdstSuperObject_* hCurrentSuperObjPerso, HIE_tdstSuperObject_** hNewSuperObjPerso);
char* fn_szGetStringFromTextOrStringParam(tdstGetSetParam_* p_stValue);
void IPT_fn_vGetGlobalVectorForPadNumber(unsigned char ucPadNumber, MTH3D_tdstVector_* p_stGlobalVector);
short IPT_fn_vGetHAxisForPadNumber(unsigned char ucPadNumber);
short IPT_fn_wGetVAxisForPadNumber(unsigned char ucPadNumber);
float IPT_fn_xGetAnalogForceForPadNumber(unsigned char ucPadNumber);
float IPT_fn_xGetTrueAnalogForceForPadNumber(unsigned char ucPadNumber);
float IPT_fn_xGetRotationAngleForPadNumber(unsigned char ucPadNumber);
int IPT_fn_xGetSectorForPadNumber(unsigned char ucPadNumber);
signed char IPT_fn_cPreCreateConstantFFBEffect(unsigned char ucPadNumber, float xFadeInStartValue, float xFadeInTime, float xConstantValue, float xConstantTime, float xFadeOutStopValue, float xFadeOutTime);
signed char IPT_fn_cCreateAndLaunchConstantFFBEffect(unsigned int ulCurrentTime, unsigned char ucPadNumber, float xFadeInStartValue, float xFadeInTime, float xConstantValue, float xConstantTime, float xFadeOutStopValue, float xFadeOutTime);
signed char IPT_fn_cStopFFBEffectWithFade(unsigned int ulCurrentTime, unsigned char ucPadNumber, signed char cEffectNumber, float xFadeOutStopValue, float xFadeOutTime);
unsigned char SAV2_fn_ucGetNumberOfExistingSave(void);
void SAV2_fn_xGetAValueAtIndex(char* p_szElementName, unsigned int ulElementNumber, void* p_stParam);
void SAV2_fn_xGetASingleValue(char* p_szElementName, void* p_stParam);
void SAV2_fn_vDeletePipelineElement(char* p_szElementName);
unsigned char GAM_MultiVP_fn_ucGetNumberOfPlayers(void);
unsigned char GAM_MultiVP_fn_ucGetMaxNumberOfPlayers(void);
unsigned char GAM_MultiVP_fn_vGetViewPortFromPlayer(HIE_tdstSuperObject_* hCameraTargetSO);
HIE_tdstSuperObject_* fn_h_StandardGameGetSuperObject(tdstStandardGame_* h_StdGame);
void WP_fnv_WayPoint_ComputeLocation(WP_tdstWayPoint_* _hWayPoint, MTH3D_tdstVector_* _p_stVertex);
unsigned int fn_ulR3GetEnvScoreWithRevisit(unsigned int ulIndE);
unsigned int fn_ulR3GetEnvNbCage(unsigned int ulIndE);
int fn_lGetSubMapNumber(void);
unsigned int fn_ulGetNumberOfAlwaysBelongingToMe(HIE_tdstSuperObject_* _hGenerator);
HIE_tdstSuperObject_* fn_p_stAllocateAlways(int otObjectModelType, HIE_tdstSuperObject_* p_stFatherSuperObject, HIE_tdstSuperObject_* _hGenerator, unsigned short uwAction, MAT_tdstTransformation_* p_stMatrix);
unsigned char fn_ucIsAnAlwaysModel(tdstEngineObject_* p_stEngineObject);
void MAT_fn_vSetIdentity(MAT_tdstTransformation_* _hMatrix);

char* strstr(const char* _pszString, const char* _pszSubString);
unsigned int strlen(const char* _pszString);

unsigned int g_ulMode;
unsigned int g_ulCollideTimeCounter;
unsigned int g_ulTypeMode;
unsigned int g_ulOverRideRayTraceSpoMask;
int g_bReInitAllDynamicActors;
unsigned int g_MaxLinePerChapter;
float g_DistanceActMin;
float g_DistanceActMax;
int COLANTIBUG_hHandleOfCharacter;
char g_szDummyScore[6];
char g_szDummyDate[12];
/*type_0x23*/ int g_szDummy;
int g_hCharacterMaskedForResearch;
char g_CreditsPath[256];
/*type_0x23*/ int g_CreditsVariables;
int g_ppCreditsCurrentChapter;
int g_hColMatHit;
int g_hSuperObjectHit;
MTH3D_tdstVector_ g_stCollideResultVector;
MTH3D_tdstVector_ g_stCollideResultPoint;
MTH3D_tdstVector_ g_stCollideParameterVector;
MTH3D_tdstVector_ g_stCollideParameterPoint;
int MENU_g_bInversionVert;
int MENU_g_bInversionHor;
int GLI_g_50_or_60_HzMode;
tdstEngineStructure_ g_stEngineStructure;
HIE_tdstSuperObject_* gp_stInactiveDynamicWorld;
HIE_tdstSuperObject_* gp_stDynamicWorld;
int g_iNewImpulseTribe;
unsigned int g_xMask;
int HIE_gs_lCurrentFrame;
anon_0 stExtendDatas4Ray;
stInfoTextAffiche_ g_stInfoTextAffiche[30];
char TEXT_gc_ViewportFixed;
int gp_SuperObjPersoGenerated[30];
float TEXT_gaf_FloatParameters[10];
int TEXT_gai_IntParameters[10];
unsigned int g_ulSpoMask;
HIE_tdstSuperObject_* SECT_hFatherSector;

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
tdstNodeInterpret_* fn_p_st_AGO_GetHandle(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
tdstNodeInterpret_* fn_p_st_GetPadInversions(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
tdstNodeInterpret_* fn_p_st_FormatMC(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
tdstNodeInterpret_* fn_p_stIsMcValid(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
tdstNodeInterpret_* fn_p_st_SFX_IsWaterCirclesPossible(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
tdstNodeInterpret_* fn_p_st_SFX_IsLightReflectionPossible(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
tdstNodeInterpret_* fn_p_st_SFX_GetWaterCirclesStatus(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
tdstNodeInterpret_* fn_p_st_SFX_GetLightReflectionStatus(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
tdstNodeInterpret_* fn_p_st_SinusEffect_GetPosition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
tdstNodeInterpret_* fn_p_stMonitoringSetVariable(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
tdstNodeInterpret_* fn_p_stMCFunc(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
tdstNodeInterpret_* fn_p_stScreenFunctions(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
tdstNodeInterpret_* fn_p_stFFBFunctions(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
tdstNodeInterpret_* fn_p_stGetTransitionSectorIDFunction(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
tdstNodeInterpret_* fn_p_stSAV2SaveFunction(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
tdstNodeInterpret_* fn_p_st_TXT_Function(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
tdstNodeInterpret_* fn_p_st_PAD2_Function(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
tdstNodeInterpret_* fn_p_st_RLIFunction(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
tdstNodeInterpret_* fn_p_st_GetActiveMainActors(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
int fn_iGetActiveMainActors(HIE_tdstSuperObject_** pp_SuperObjArray);
unsigned char fn_ucGetDsgVar(unsigned char ucId, unsigned char ucIndex, AI_tdstMind_* p_stPerso, tdstGetSetParam_* p_stGetSetParam);
unsigned char fn_ucSetDsgVar(unsigned char ucVarId, unsigned char ucValue, AI_tdstMind_* p_stMind, tdstGetSetParam_* p_stValue);
tdstNodeInterpret_* fn_p_st_MultiPlayerFunction(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
void fn_vReinitActors(HIE_tdstSuperObject_* hSuperObj);
void fn_vReInitAllDynamicActors(void);
tdstNodeInterpret_* fn_p_stGetFrameLength(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
tdstNodeInterpret_* fn_p_st_SPO_GetDrawFlag(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
tdstNodeInterpret_* fn_p_stColorFunction(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
int fn_lAddColor(int color1, int color2);
tdstNodeInterpret_* fn_p_stEvalRedOrGreenOrBlueOrAlpha(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* lValue);
void GLI_xGetMaterialColor(GLI_tdstMaterial_* hMaterial, GEO_tdstColor_* p_stColor);
void GLI_xGetMaterialSpecularCoef(GLI_tdstMaterial_* hMaterial, int* p_lSpecularExponent, GEO_tdstColor_* p_stColor);
void GLI_xGetMaterialDiffuseCoef(GLI_tdstMaterial_* hMaterial, GEO_tdstColor_* p_stColor);
void GLI_xGetMaterialAmbientCoef(GLI_tdstMaterial_* hMaterial, GEO_tdstColor_* p_stColor);
void GLI_xGetMaterialTextureScrollingCoef(GLI_tdstMaterial_* hMaterial, int lUnused, int* p_bSwitch, float* p_fUSpeed, float* p_fVSpeed);
int GLI_lGetCurrentAnimatedTextureNumber(GLI_tdstMaterial_* hMaterial);
int GLI_lGetMaterialNumberOfAnimatedTexture(GLI_tdstMaterial_* hMaterial);
void fn_vConvertColorToParam(GEO_tdstColor_* p_stColor, tdstGetSetParam_* p_stParam);
tdstNodeInterpret_* fn_p_stVisualMaterialFunction(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
tdstNodeInterpret_* fn_p_stGameMaterialFunction(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
tdstNodeInterpret_* fn_p_stMiscFunction(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
tdstNodeInterpret_* fn_p_stInputFunction(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
tdstNodeInterpret_* fn_p_stListFunction(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
tdstNodeInterpret_* fn_p_stTimeFunction(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
tdstNodeInterpret_* fn_p_stHitPointsAndHitPointsMaxFunction(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
tdstNodeInterpret_* fn_p_stRealFunction(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
tdstNodeInterpret_* fn_p_stVectorFunction(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
tdstNodeInterpret_* fn_p_stGlobalToLocal(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
tdstNodeInterpret_* fn_p_stDummyFunction(int lUnused, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stLocalToGlobal(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
tdstNodeInterpret_* fn_p_stMathFunctionReal(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
tdstNodeInterpret_* fn_p_stMathAbsoluteValue(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
tdstNodeInterpret_* fn_p_stMathFunctionInt(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
tdstNodeInterpret_* fn_p_stMathTernarReal(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
tdstNodeInterpret_* fn_p_stDistanceFunction(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
tdstNodeInterpret_* fn_p_stGetWpAbsolutePosition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
tdstNodeInterpret_* fn_p_stInterpolationBt3WP(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
tdstNodeInterpret_* fn_p_stBezierBt3WP(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
tdstNodeInterpret_* fn_p_stGetRadiusWP(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
tdstNodeInterpret_* fn_p_stGetMyAbsolutePosition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
tdstNodeInterpret_* fn_p_stGetPersoAbsolutePosition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
tdstNodeInterpret_* fn_p_stDistanceToPerso(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
tdstNodeInterpret_* fn_p_stDistanceToPersoCenter(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
tdstNodeInterpret_* fn_p_stR3GetValue(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);

void GLI_vSinusEffetOn3DVertex(MTH3D_tdstVector_* p_stIn, MTH3D_tdstVector_* p_stOut);

tdstNodeInterpret_* fn_p_stOperatorGetPerso(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, HIE_tdstSuperObject_** hSuperObjPersoFound);
short fn_wBbDeclareVariable2Monitor(void* p_pvVar, int lType, char* szName, int lFlag);

inline int MTH_M_xRealToLong(float _xValue);
float fn_xRealModuloAround(float xFrom, float xModulus, float xValue);
float fn_xComputeBestEcartDirectionAngle(float xAngleFollowed, float xAngleToFollow);
float fn_xComputeDirectionAngle(MTH3D_tdstVector_* p_stVector);
float fn_xExtendedDistanceBetweenPerso(HIE_tdstSuperObject_* param0, HIE_tdstSuperObject_* p_SuperObjPerso2, unsigned char ucFlags);
float fn_xDistanceBetweenPersoAndWP(HIE_tdstSuperObject_* p_SuperObjPerso, WP_tdstWayPoint_* hWP);

inline void MAT_M_vGetTranslation(MAT_tdstTransformation_* _hMatrix, MTH3D_tdstVector_* _p_stTrans)
{
    ((int*)_p_stTrans)[0] = *(int*)&((MTH3D_tdstVector_*)&_hMatrix->stTransformMatrix.stCol_3)->xX;
    ((int*)_p_stTrans)[1] = *(int*)&((MTH3D_tdstVector_*)&_hMatrix->stTransformMatrix.stCol_3)->xY;
    ((int*)_p_stTrans)[2] = *(int*)&((MTH3D_tdstVector_*)&_hMatrix->stTransformMatrix.stCol_3)->xZ;
}

tdstNodeMainCharacter_* MC_fn_hGetFirstMainCharNode(void);
tdstNodeMainCharacter_* MC_fn_hGetNextMainCharNode(tdstNodeMainCharacter_* hMCN);
HIE_tdstSuperObject_* MC_fn_hGetCharacterInMainCharacterNode(tdstNodeMainCharacter_* hMainCharNode);

void fn_vReinitAIWithFlags(AI_tdstMind_* p_stMind, unsigned char ucFlags);
HIE_tdstSuperObject_* HIE_fn_hForceGetSuperObjectNextBrother(HIE_tdstSuperObject_* hSuperObj);

/* Engine float-to-int conversion: retail converts through $f30 at 164 sites
 * in 77 game functions ("cvt.w.s $f30, x; mfc1 r, $f30"), a register MWCC
 * never picks for its own conversions. */
/* abs.s has no C form under MWCC; only that instruction is asm. */
inline float MTH_xAbs(float xValue)
{
    float xResult;
    asm { abs.s xResult, xValue }
    return xResult;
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

GMT_tdstCollideMaterial_* GMT_fn_hGetCollideMaterial(GMT_tdstGameMaterial_* hGameMat);
int GMT_fn_b_ulIsValid(GMT_tdstGameMaterial_* hGameMat);
unsigned short GMT_fn_hGetCollideMaterialIdentifier(GMT_tdstCollideMaterial_* hCollideMaterial);
DNM_stReport* fn_pstGetDNMReport(HIE_tdstSuperObject_* p_SuperObjPerso);

HIE_tdstSuperObject_* fn_p_stGetPersoInList(tdstList_* p_List, unsigned char ucPosition);

unsigned char fn_ucGetHitPoints(tdstEngineObject_* _p_stObject);
void fn_vAddHitPoints(tdstEngineObject_* _p_stObject, unsigned char _ucValue);
unsigned char fn_ucSubHitPoints(tdstEngineObject_* _p_stObject, unsigned char _ucValue);
unsigned char fn_ucGetHitPointsMax(tdstEngineObject_* _p_stObject);
void fn_vAddHitPointsMax(tdstEngineObject_* _p_stObject, unsigned char _ucValue);
unsigned char fn_ucSubHitPointsMax(tdstEngineObject_* _p_stObject, unsigned char _ucValue);

float WP_fnx_WayPoint_GetRadius(WP_tdstWayPoint_* hWayPoint);

float sinf(float x);
float cosf(float x);
float RND_fn_xGetRealRandomValue(unsigned int _lIndexNumber, float _xMin, float _xMax);

inline float MTH_M_xMin(float _xA, float _xB)
{
    float _xResult;
    asm { min.s _xResult, _xA, _xB }
    return _xResult;
}

inline float MTH_M_xMax(float _xA, float _xB)
{
    float _xResult;
    asm { max.s _xResult, _xA, _xB }
    return _xResult;
}

/* PS2 MTH helpers: sqrt.s and the R5900 accumulator ops have no C form under
 * MWCC; only those instructions are asm. */
inline float MTH_xSqrt(float _xValue)
{
    float xResult;
    asm { sqrt.s xResult, _xValue }
    return xResult;
}


tdstNodeInterpret_* fn_p_stR3GetValue(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    unsigned int ulIndEnv;
    tdstGetSetParam_ stParam;
    tdeFuncId_ eFuncId;
    unsigned int ulValue;

    eFuncId = (p_stTree - 1)->uDummy.uId.eFuncId;
    ulValue = 0;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    ulIndEnv = stParam.uDummy.uParam.ulValue;

    switch (eFuncId)
    {
    case eFunc_R3GetScore:
        ulValue = fn_ulR3GetEnvScoreWithRevisit(ulIndEnv);
        break;
    case eFunc_R3GetNbCage:
        ulValue = fn_ulR3GetEnvNbCage(ulIndEnv);
        break;
    }

    p_stValue->uDummy.uParam.ulValue = ulValue;
    p_stValue->eType = E_vt_Integer;
    return p_stTree;
}

/* MatSp.h inline MAT_fn_vApplyOnVertex: the VU0 macro-mode instructions
 * have no C form. */
static inline void MAT_fn_vApplyOnVertexInlined(MTH3D_tdstVector_* VectDest, MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* VectA)
{
    MTH4D_tdstVector_ Vtmp;
    MTH4D_tdstMatrix_* p_stMatrix;
    MTH4D_tdstVector_* p_stVtmp;

    p_stMatrix = &_hTransform->stTransformMatrix;
    p_stVtmp = &Vtmp;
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
    *(unsigned int*)&VectDest->xX = *(unsigned int*)&Vtmp.xX; *(unsigned int*)&VectDest->xY = *(unsigned int*)&Vtmp.xY; *(unsigned int*)&VectDest->xZ = *(unsigned int*)&Vtmp.xZ;
}

tdstNodeInterpret_* fn_p_stDistanceToPersoCenter(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    COL_tdstBoundingSphere_* hBoundingSphere1;
    COL_tdstBoundingSphere_* hBoundingSphere2;
    MTH3D_tdstVector_ stCenter1;
    MTH3D_tdstVector_* p_stCenter1;
    MTH3D_tdstVector_ stCenter2;
    MTH3D_tdstVector_* param0;
    HIE_tdstSuperObject_* p_SuperObjTarget;
    /*type_0x83*/ int hNewSuperObjPerso;
    float xX, xY, xZ;

    fn_vGetUltraOperatorPerso(fn_ucGetFunctionUltraOperator((p_stTree - 1)->uDummy.uId.eFuncId), p_SuperObjPerso,
        (HIE_tdstSuperObject_**)&hNewSuperObjPerso);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
    p_SuperObjTarget = fn_h_StandardGameGetSuperObject(p_stValue->uDummy.uParam.p_stEngObjValue->h_StandardGame);
    {
        hBoundingSphere1 = (COL_tdstBoundingSphere_*)p_SuperObjTarget->hCollideBoundingVolume;
        hBoundingSphere2 = (COL_tdstBoundingSphere_*)((HIE_tdstSuperObject_*)hNewSuperObjPerso)->hCollideBoundingVolume;
        if (hBoundingSphere1)
        {
            p_stCenter1 = &stCenter1;
            MAT_fn_vApplyOnVertexInlined(p_stCenter1, p_SuperObjTarget->hGlobalMatrix, (MTH3D_tdstVector_*)&hBoundingSphere1->stCenterPoint);
        }
        else
        {
            p_stCenter1 = (MTH3D_tdstVector_*)&p_SuperObjTarget->hGlobalMatrix->stTransformMatrix.stCol_3;
        }
        if (hBoundingSphere2)
        {
            param0 = &stCenter2;
            MAT_fn_vApplyOnVertexInlined(param0, ((HIE_tdstSuperObject_*)hNewSuperObjPerso)->hGlobalMatrix,
                (MTH3D_tdstVector_*)&hBoundingSphere2->stCenterPoint);
        }
        else
        {
            param0 = (MTH3D_tdstVector_*)&((HIE_tdstSuperObject_*)hNewSuperObjPerso)->hGlobalMatrix->stTransformMatrix.stCol_3;
        }
        xX = p_stCenter1->xX - param0->xX;
        xY = p_stCenter1->xY - param0->xY;
        xZ = p_stCenter1->xZ - param0->xZ;
        asm { mula.s xX, xX } asm { madda.s xY, xY } asm { madd.s xZ, xZ, xZ } p_stValue->uDummy.uParam.xValue = MTH_xSqrt(xZ);
        p_stValue->eType = E_vt_Float;
    }
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stDistanceToPerso(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    HIE_tdstSuperObject_* p_SuperObjTarget;
    MTH4D_tdstVector_* p_stVector1;
    MTH4D_tdstVector_* p_stVector2;
    float xX, xY, xZ;
    float xDistance;

    fn_vGetUltraOperatorPerso(fn_ucGetFunctionUltraOperator((p_stTree - 1)->uDummy.uId.eFuncId), p_SuperObjPerso, &hNewSuperObjPerso);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
    if (p_stValue->uDummy.uParam.xValue == 0)
    {
        p_stValue->uDummy.uParam.xValue = 3.402822e+38f;
        p_stValue->eType = E_vt_Float;
        return p_stTree;
    }
    else
    {
        p_SuperObjTarget = fn_h_StandardGameGetSuperObject(p_stValue->uDummy.uParam.p_stEngObjValue->h_StandardGame);
        p_stVector1 = &p_SuperObjTarget->hGlobalMatrix->stTransformMatrix.stCol_3;
        p_stVector2 = &hNewSuperObjPerso->hGlobalMatrix->stTransformMatrix.stCol_3;
        xX = p_stVector1->xX - p_stVector2->xX;
        xY = p_stVector1->xY - p_stVector2->xY;
        xZ = p_stVector1->xZ - p_stVector2->xZ;
        asm { mula.s xX, xX } asm { madda.s xY, xY } asm { madd.s xZ, xZ, xZ } xDistance = MTH_xSqrt(xZ); p_stValue->uDummy.uParam.xValue = xDistance; p_stValue->eType = E_vt_Float;
        return p_stTree;
    }
}

tdstNodeInterpret_* fn_p_stGetPersoAbsolutePosition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    HIE_tdstSuperObject_* hNewSuperObjPerso;

    fn_vGetUltraOperatorPerso(fn_ucGetFunctionUltraOperator((p_stTree - 1)->uDummy.uId.eFuncId), p_SuperObjPerso, &hNewSuperObjPerso);
    *(int*)&p_stValue->uDummy.uParam.stVectorValue.xX = *(int*)&hNewSuperObjPerso->hGlobalMatrix->stTransformMatrix.stCol_3.xX; *(int*)&p_stValue->uDummy.uParam.stVectorValue.xY = *(int*)&hNewSuperObjPerso->hGlobalMatrix->stTransformMatrix.stCol_3.xY; *(int*)&p_stValue->uDummy.uParam.stVectorValue.xZ = *(int*)&hNewSuperObjPerso->hGlobalMatrix->stTransformMatrix.stCol_3.xZ; p_stValue->eType = E_vt_Vector;
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stGetMyAbsolutePosition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    *(int*)&p_stValue->uDummy.uParam.stVectorValue.xX = *(int*)&p_SuperObjPerso->hGlobalMatrix->stTransformMatrix.stCol_3.xX; *(int*)&p_stValue->uDummy.uParam.stVectorValue.xY = *(int*)&p_SuperObjPerso->hGlobalMatrix->stTransformMatrix.stCol_3.xY; *(int*)&p_stValue->uDummy.uParam.stVectorValue.xZ = *(int*)&p_SuperObjPerso->hGlobalMatrix->stTransformMatrix.stCol_3.xZ; p_stValue->eType = E_vt_Vector;
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stGetRadiusWP(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    float xReal;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
    xReal = WP_fnx_WayPoint_GetRadius(p_stValue->uDummy.uParam.m_hWayPoint);
    p_stValue->uDummy.uParam.xValue = xReal;
    p_stValue->eType = E_vt_Float;
    return p_stTree;
}

#define M_GetDsgVarOwnerAndId(_ucVarId) { HIE_tdstSuperObject_* p_stResultOwnerPerso; if (p_stTree->eType == E_ti_Operator) p_stTree = fn_p_stOperatorGetPerso(p_SuperObjPerso, p_stTree + 1, &p_stResultOwnerPerso); else p_stResultOwnerPerso = p_SuperObjPerso; p_stMind = p_stResultOwnerPerso->hLinkedObject.p_stCharacter->h_Brain->p_stMind; _ucVarId = p_stTree->uDummy.uParam.ucValue; p_stTree++; }

void WP_fnv_WayPoint_GetVertex(WP_tdstWayPoint_* _hWayPoint, MTH3D_tdstVector_* _p_stVertex);

inline float MTH3D_M_xNormVector(MTH3D_tdstVector_* VectA)
{
    float xZ = VectA->xZ;
    float xX = VectA->xX;
    float xY = VectA->xY;
    asm { mula.s xX, xX } asm { madda.s xY, xY } asm { madd.s xZ, xZ, xZ }
    return MTH_xSqrt(xZ);
#pragma push
#pragma optimization_level 4
}

tdstNodeInterpret_* fn_p_stBezierBt3WP(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    tdstGetSetParam_ stParam;
    unsigned char ucVarId1;
    unsigned char ucVarId2;
    AI_tdstMind_* p_stMind;
    WP_tdstWayPoint_* hPrevious;
    WP_tdstWayPoint_* hCurrent;
    WP_tdstWayPoint_* hNext;
    MTH3D_tdstVector_ stPosPrevious;
    MTH3D_tdstVector_ stP1;
    MTH3D_tdstVector_ stPosNext;
    MTH3D_tdstVector_ stParamatersVector;
    float xA;
    float xB;
    float xC;
    float xU;
    float xIncrementStepOfU;
    MTH3D_tdstVector_ p_stResult;
    MTH3D_tdstVector_ p_stDirection;
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    float xNorm;
    MTH3D_tdstVector_ stP0;
    MTH3D_tdstVector_ stP2;


    fn_vGetUltraOperatorPerso(fn_ucGetFunctionUltraOperator((p_stTree - 1)->uDummy.uId.eFuncId), p_SuperObjPerso, &hNewSuperObjPerso);

    M_GetDsgVarOwnerAndId(ucVarId1);
    M_GetDsgVarOwnerAndId(ucVarId2);

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
    hPrevious = p_stValue->uDummy.uParam.m_hWayPoint;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
    hCurrent = p_stValue->uDummy.uParam.m_hWayPoint;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
    hNext = p_stValue->uDummy.uParam.m_hWayPoint;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
    stParamatersVector = p_stValue->uDummy.uParam.stVectorValue;
    xU = stParamatersVector.xX;
    xIncrementStepOfU = stParamatersVector.xY;

    if (xU < 0.0f || xU >= 1.0f)
    {
        p_stValue->uDummy.uParam.xValue = -1.0f;
        p_stValue->eType = E_vt_Float;
        return p_stTree;
    }

    if (xIncrementStepOfU <= 0.0f || xU >= 1.0f)
    {
        p_stValue->uDummy.uParam.xValue = -2.0f;
        p_stValue->eType = E_vt_Float;
        return p_stTree;
    }

    if (hNext == NULL || hPrevious == NULL || hCurrent == NULL)
    {
        p_stValue->uDummy.uParam.xValue = -3.0f;
        p_stValue->eType = E_vt_Float;
        return p_stTree;
    }

    WP_fnv_WayPoint_GetVertex(hPrevious, &stPosPrevious);
    WP_fnv_WayPoint_GetVertex(hCurrent, &stP1);
    WP_fnv_WayPoint_GetVertex(hNext, &stPosNext);

    stP0.xX = stPosPrevious.xX + (stP1.xX - stPosPrevious.xX) / 2.0f;
    stP0.xY = stPosPrevious.xY + (stP1.xY - stPosPrevious.xY) / 2.0f;
    stP0.xZ = stPosPrevious.xZ + (stP1.xZ - stPosPrevious.xZ) / 2.0f;
    stP2.xX = stP1.xX + (stPosNext.xX - stP1.xX) / 2.0f;
    stP2.xY = stP1.xY + (stPosNext.xY - stP1.xY) / 2.0f;
    stP2.xZ = stP1.xZ + (stPosNext.xZ - stP1.xZ) / 2.0f;

    xA = 1.0f - xU;
    xB = 2.0f * xU * xA;
    xA = xA * xA;
    xC = xU * xU;

    p_stResult.xX = stP0.xX * xA + stP1.xX * xB + stP2.xX * xC;
    p_stResult.xY = stP0.xY * xA + stP1.xY * xB + stP2.xY * xC;
    p_stResult.xZ = stP0.xZ * xA + stP1.xZ * xB + stP2.xZ * xC;

    xU = xU + xIncrementStepOfU;
    if (xU > 1.0f)
        xU = 1.0f;

    xA = 1.0f - xU;
    xB = 2.0f * xU * xA;
    xA = xA * xA;
    xC = xU * xU;

    p_stDirection.xX = stP0.xX * xA + stP1.xX * xB + stP2.xX * xC;
    p_stDirection.xY = stP0.xY * xA + stP1.xY * xB + stP2.xY * xC;
    p_stDirection.xZ = stP0.xZ * xA + stP1.xZ * xB + stP2.xZ * xC;

    MTH3D_M_vSubVector(&p_stDirection, &p_stDirection, &p_stResult);
    { xNorm = MTH3D_M_xNormVector(&p_stDirection); if
 (xNorm != 0.0f) { xNorm = 1.0f / xNorm; p_stDirection.xX = xNorm * p_stDirection.xX; p_stDirection.xY = xNorm * p_stDirection.xY; p_stDirection.xZ = xNorm * p_stDirection.xZ; } }

    MTH3D_M_vCopyVectorIdx(&stParam.uDummy.uParam.stVectorValue, &p_stResult);
    stParam.eType = E_vt_Vector;
    fn_ucSetDsgVar(ucVarId1, 0, p_stMind, &stParam);
    MTH3D_M_vCopyVectorIdx(&stParam.uDummy.uParam.stVectorValue, &p_stDirection);
    stParam.eType = E_vt_Vector;
    fn_ucSetDsgVar(ucVarId2, 0, p_stMind, &stParam);

    p_stValue->uDummy.uParam.xValue = xU;
    p_stValue->eType = E_vt_Float;
    return p_stTree;
}
#pragma pop


float acosf(float x);

inline float MTH3D_M_xDotProductVector(MTH3D_tdstVector_* VectA, MTH3D_tdstVector_* VectB)
{
    float xResult;
    float xAZ;
    float xAY;
    float xBZ;
    float xBY;
    float xBX;
    float xAX;
    xBZ = VectB->xZ;
    xAZ = VectA->xZ;
    xBX = VectB->xX;
    xBY = VectB->xY;
    xAY = VectA->xY;
    xAX = VectA->xX;
    asm { mula.s xAX, xBX } asm { madda.s xAY, xBY } asm { madd.s xResult, xAZ, xBZ }
    return xResult;
}

inline float MTH_xMulSubMul(float _xA, float _xB, float _xC, float _xD)
{
    float _xResult;
    asm { mula.s _xA, _xB }
    asm { msub.s _xResult, _xC, _xD }
    return _xResult;
}

inline void MTH3D_M_vCrossProductVector(MTH3D_tdstVector_* VectDest, MTH3D_tdstVector_* VectA, MTH3D_tdstVector_* VectB)
{
    VectDest->xX = MTH_xMulSubMul(VectA->xY, VectB->xZ, VectA->xZ, VectB->xY);
    VectDest->xY = MTH_xMulSubMul(VectA->xZ, VectB->xX, VectA->xX, VectB->xZ);
    VectDest->xZ = MTH_xMulSubMul(VectA->xX, VectB->xY, VectA->xY, VectB->xX);
}

inline void MTH3D_M_vMulScalarVectorInPlace(MTH3D_tdstVector_* VectDest, float xScalar, MTH3D_tdstVector_* VectA)
{
    float* p_xD = (float*)VectDest; /* unused: keeps the normalised vector in memory, as retail does */
    MTH3D_M_vMulScalarVector(VectDest, xScalar, VectA);
}

inline float MTH3D_M_xSqrVector(MTH3D_tdstVector_* VectA)
{
    float xX;
    float xZ;
    float xY;
    float xResult;
    xZ = VectA->xZ;
    xX = VectA->xX;
    xY = VectA->xY;
    asm { mula.s xX, xX } asm { madda.s xY, xY } asm { madd.s xResult, xZ, xZ }
    return xResult;
}

#define M_NormalizeVector(_p_stVect) { float xNorm; xNorm = MTH_xSqrt(MTH3D_M_xSqrVector(_p_stVect)); if (xNorm != 0.0f) { xNorm = 1.0f / xNorm; MTH3D_M_vMulScalarVectorInPlace(_p_stVect, xNorm, _p_stVect); } }

#pragma push
#pragma optimization_level 4
tdstNodeInterpret_* fn_p_stInterpolationBt3WP(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    tdstGetSetParam_ stParam;
    float xRadius;
    float xRadiusPrevious;
    float xRadiusNext;
    MTH3D_tdstVector_ stRadiusVec;
    MTH3D_tdstVector_ stProjCharPos;
    WP_tdstWayPoint_* hPrevious;
    WP_tdstWayPoint_* hCurrent;
    WP_tdstWayPoint_* hNext;
    MTH3D_tdstVector_ stV1;
    MTH3D_tdstVector_ stPV1;
    MTH3D_tdstVector_ stV2;
    MTH3D_tdstVector_ stPV2;
    MTH3D_tdstVector_ stPosPrevious;
    MTH3D_tdstVector_ stPosCurrent;
    MTH3D_tdstVector_ stPosNext;
    MTH3D_tdstVector_ stPlaneNormal;
    MTH3D_tdstVector_ stSighting;
    float xPlaneDist;
    float xDC1;
    float xDC2;
    float xTimeParameter;
    float xReturnValue;
    unsigned char ucVarId1;
    unsigned char ucVarId2;
    unsigned char bWpAreAligned;
    AI_tdstMind_* p_stMind;
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    MTH3D_tdstVector_* p_stCharPos;
    MTH3D_tdstVector_ stP1;
    MTH3D_tdstVector_ stP2;
    MTH3D_tdstVector_ stCenter;
    MTH3D_tdstVector_ stTemp;
    float xDP1;
    float xDP2;
    float xCos;

    bWpAreAligned = 0;

    fn_vGetUltraOperatorPerso(fn_ucGetFunctionUltraOperator((p_stTree - 1)->uDummy.uId.eFuncId), p_SuperObjPerso, &hNewSuperObjPerso);

    p_stCharPos = (MTH3D_tdstVector_*)&hNewSuperObjPerso->hGlobalMatrix->stTransformMatrix.stCol_3;

    M_GetDsgVarOwnerAndId(ucVarId1);
    M_GetDsgVarOwnerAndId(ucVarId2);

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
    hPrevious = p_stValue->uDummy.uParam.m_hWayPoint;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
    hCurrent = p_stValue->uDummy.uParam.m_hWayPoint;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
    hNext = p_stValue->uDummy.uParam.m_hWayPoint;

    if (hNext == NULL || hPrevious == NULL || hCurrent == NULL)
    {
        p_stValue->uDummy.uParam.xValue = -10.0f;
        p_stValue->eType = E_vt_Float;
        return p_stTree;
    }

    WP_fnv_WayPoint_GetVertex(hPrevious, &stPosPrevious);
    WP_fnv_WayPoint_GetVertex(hCurrent, &stPosCurrent);
    WP_fnv_WayPoint_GetVertex(hNext, &stPosNext);

    MTH3D_M_vSubVector(&stV1, &stPosCurrent, &stPosPrevious);
    M_NormalizeVector(&stV1);
    MTH3D_M_vSubVector(&stV2, &stPosNext, &stPosCurrent);
    M_NormalizeVector(&stV2);

    xRadius = WP_fnx_WayPoint_GetRadius(hCurrent);
    xRadiusPrevious = WP_fnx_WayPoint_GetRadius(hPrevious);
    xRadiusNext = WP_fnx_WayPoint_GetRadius(hNext);

    MTH3D_M_vMulScalarVector(&stP1, xRadius, &stV1);
    MTH3D_M_vSubVector(&stP1, &stPosCurrent, &stP1);
    MTH3D_M_vMulScalarVector(&stP2, xRadius, &stV2);
    MTH3D_M_vAddVector(&stP2, &stPosCurrent, &stP2);

    MTH3D_M_vCrossProductVector(&stPlaneNormal, &stV1, &stV2);
    if (stPlaneNormal.xX == 0.0f && stPlaneNormal.xY == 0.0f && stPlaneNormal.xZ == 0.0f)
    {
        bWpAreAligned = 1;
        stPlaneNormal.xZ = 1.0f;
    }

    M_NormalizeVector(&stPlaneNormal);

    xPlaneDist = -MTH3D_M_xDotProductVector(&stPlaneNormal, &stPosPrevious);

    MTH3D_M_vSubVector(&stPV1, p_stCharPos, &stPosPrevious);
    xDP1 = MTH3D_M_xDotProductVector(&stPV1, &stV1);
    MTH3D_M_vMulScalarVector(&stPV1, xDP1, &stV1);
    MTH3D_M_vAddVector(&stPV1, &stPV1, &stPosPrevious);

    MTH3D_M_vSubVector(&stPV2, p_stCharPos, &stPosCurrent);
    xDP2 = MTH3D_M_xDotProductVector(&stPV2, &stV2);
    xDC1 = -MTH3D_M_xDotProductVector(&stPV2, &stV1);
    MTH3D_M_vMulScalarVector(&stPV2, xDP2, &stV2);
    MTH3D_M_vAddVector(&stPV2, &stPV2, &stPosCurrent);

    MTH3D_M_vSubVector(&stTemp, p_stCharPos, &stPosNext);
    xDC2 = -MTH3D_M_xDotProductVector(&stTemp, &stV2);

    if (xDP1 < xRadiusPrevious)
    {
        p_stValue->uDummy.uParam.xValue = -3.0f;
        p_stValue->eType = E_vt_Float;
        return p_stTree;
    }

    if (xDC2 < xRadiusNext)
    {
        p_stValue->uDummy.uParam.xValue = 3.0f;
        p_stValue->eType = E_vt_Float;
        return p_stTree;
    }

    if ((xDP1 > xRadiusPrevious && xDC1 > xRadius && xDP2 > xRadius)
        || (xDP2 > xRadius && xDC2 > xRadiusNext && xDC1 > xRadius))
    {
        p_stValue->uDummy.uParam.xValue = 4.0f;
        p_stValue->eType = E_vt_Float;
        return p_stTree;
    }

    if (xDP1 > xRadiusPrevious && xDC1 > xRadius && xDP2 < xRadius)
    {
        MTH3D_M_vCopyVectorIdx(&stParam.uDummy.uParam.stVectorValue, &stPV1);
        stParam.eType = E_vt_Vector;
        fn_ucSetDsgVar(ucVarId1, 0, p_stMind, &stParam);
        MTH3D_M_vCopyVectorIdx(&stParam.uDummy.uParam.stVectorValue, &stV1);
        stParam.eType = E_vt_Vector;
        fn_ucSetDsgVar(ucVarId2, 0, p_stMind, &stParam);
        p_stValue->uDummy.uParam.xValue = -2.0f;
        p_stValue->eType = E_vt_Float;
        return p_stTree;
    }

    if (xDP2 > xRadius && xDC2 > xRadiusNext && xDC1 < xRadius)
    {
        MTH3D_M_vCopyVectorIdx(&stParam.uDummy.uParam.stVectorValue, &stPV2);
        stParam.eType = E_vt_Vector;
        fn_ucSetDsgVar(ucVarId1, 0, p_stMind, &stParam);
        MTH3D_M_vCopyVectorIdx(&stParam.uDummy.uParam.stVectorValue, &stV2);
        stParam.eType = E_vt_Vector;
        fn_ucSetDsgVar(ucVarId2, 0, p_stMind, &stParam);
        p_stValue->uDummy.uParam.xValue = 2.0f;
        p_stValue->eType = E_vt_Float;
        return p_stTree;
    }

    if (!bWpAreAligned)
    {
        MTH3D_M_vCrossProductVector(&stPV1, &stPlaneNormal, &stV1);
        MTH3D_M_vCrossProductVector(&stPV2, &stPlaneNormal, &stV2);

        if (stPV1.xX - stPV2.xX != 0.0f)
        {
            xTimeParameter = (stP2.xX - stP1.xX) / (stPV1.xX - stPV2.xX);
        }
        else if (stPV1.xY - stPV2.xY != 0.0f)
        {
            xTimeParameter = (stP2.xY - stP1.xY) / (stPV1.xY - stPV2.xY);
        }
        else if (stPV1.xZ - stPV2.xZ != 0.0f)
        {
            xTimeParameter = (stP2.xZ - stP1.xZ) / (stPV1.xZ - stPV2.xZ);
        }
        else
        {
            p_stValue->uDummy.uParam.xValue = -11.0f;
            p_stValue->eType = E_vt_Float;
            return p_stTree;
        }

        MTH3D_M_vMulScalarVector(&stCenter, xTimeParameter, &stPV1);
        MTH3D_M_vAddVector(&stCenter, &stCenter, &stP1);

        xPlaneDist = -xPlaneDist - MTH3D_M_xDotProductVector(&stPlaneNormal, p_stCharPos);
        MTH3D_M_vMulScalarVector(&stProjCharPos, xPlaneDist, &stPlaneNormal);
        MTH3D_M_vAddVector(&stProjCharPos, &stProjCharPos, p_stCharPos);

        MTH3D_M_vSubVector(&stRadiusVec, &stProjCharPos, &stCenter);
        M_NormalizeVector(&stRadiusVec);

        MTH3D_M_vCrossProductVector(&stSighting, &stPlaneNormal, &stRadiusVec);

        xDC2 = acosf(MTH3D_M_xDotProductVector(&stPV1, &stPV2));
        if (xDC2 != 0.0f)
        {
            MTH3D_M_vNegVector(&stPV1, &stPV1);
            xCos = MTH3D_M_xDotProductVector(&stRadiusVec, &stPV1);
            if (xCos >= 1.0f)
                xReturnValue = 0.0f;
            else
                xReturnValue = acosf(xCos) / xDC2;
        }
        else
        {
            p_stValue->uDummy.uParam.xValue = -12.0f;
            p_stValue->eType = E_vt_Float;
            return p_stTree;
        }

        MTH3D_M_vMulScalarVector(&stRadiusVec, xTimeParameter, &stRadiusVec);
        MTH3D_M_vAddVector(&stProjCharPos, &stCenter, &stRadiusVec);

        MTH3D_M_vCopyVectorIdx(&stParam.uDummy.uParam.stVectorValue, &stProjCharPos);
        stParam.eType = E_vt_Vector;
        fn_ucSetDsgVar(ucVarId1, 0, p_stMind, &stParam);
        MTH3D_M_vCopyVectorIdx(&stParam.uDummy.uParam.stVectorValue, &stSighting);
        stParam.eType = E_vt_Vector;
        fn_ucSetDsgVar(ucVarId2, 0, p_stMind, &stParam);

        p_stValue->uDummy.uParam.xValue = xReturnValue;
        p_stValue->eType = E_vt_Float;
        return p_stTree;
    }
    else
    {
        MTH3D_M_vSubVector(&stPV1, p_stCharPos, &stP1);
        xDP1 = MTH3D_M_xDotProductVector(&stPV1, &stV1);
        xReturnValue = 0.0f;
        if (xRadius != 0.0f)
        {
            xReturnValue = xDP1 / (2.0f * xRadius);
            MTH3D_M_vMulScalarVector(&stPV1, xRadius, &stV1);
            MTH3D_M_vAddVector(&stPV1, &stPV1, &stPosCurrent);
            MTH3D_M_vCopyVectorIdx(&stParam.uDummy.uParam.stVectorValue, &stPV1);
            stParam.eType = E_vt_Vector;
            fn_ucSetDsgVar(ucVarId1, 0, p_stMind, &stParam);
        }
        else
        {
            MTH3D_M_vCopyVectorIdx(&stParam.uDummy.uParam.stVectorValue, &stPosCurrent);
            stParam.eType = E_vt_Vector;
            fn_ucSetDsgVar(ucVarId1, 0, p_stMind, &stParam);
        }
        MTH3D_M_vCopyVectorIdx(&stParam.uDummy.uParam.stVectorValue, &stV1);
        stParam.eType = E_vt_Vector;
        fn_ucSetDsgVar(ucVarId2, 0, p_stMind, &stParam);

        p_stValue->uDummy.uParam.xValue = xReturnValue;
        p_stValue->eType = E_vt_Float;
        return p_stTree;
    }
}
#pragma pop

tdstNodeInterpret_* fn_p_stGetWpAbsolutePosition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    WP_tdstWayPoint_* hWP;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
    hWP = p_stValue->uDummy.uParam.m_hWayPoint;
    if (hWP != NULL)
    {
        if (hWP->m_hSuperObject != NULL)
        {
            WP_fnv_WayPoint_ComputeLocation(hWP, &p_stValue->uDummy.uParam.stVectorValue);
            p_stValue->eType = E_vt_Vector;
        }
        else
        {
            MTH3D_M_vCopyVectorIdx(&p_stValue->uDummy.uParam.stVectorValue, &hWP->m_stVertex);
            p_stValue->eType = E_vt_Vector;
        }
    }
    else
    {
        MTH3D_M_vNullVector(&p_stValue->uDummy.uParam.stVectorValue);
        p_stValue->eType = E_vt_Vector;
    }
    return p_stTree;
}

/* Not macros here: fn_p_stDistanceFunction only matches with the operands taken once. */
inline void MTH3D_vCopyVector(MTH3D_tdstVector_* VectDest, MTH3D_tdstVector_* VectA)
{
    MTH3D_M_vCopyVectorIdx(VectDest, VectA);
}

inline void MTH3D_vSetVectorElements(MTH3D_tdstVector_* VectDest, float x, float y, float z)
{
    MTH3D_M_vSetVectorElements(VectDest, x, y, z);
}

tdstNodeInterpret_* fn_p_stDistanceFunction(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    HIE_tdstSuperObject_* p_SuperObjTarget;
    HIE_tdstSuperObject_* hAimedPerso;
    float xDeltaAngle;
    float xAngleStart;
    float xAngleEnd;
    MTH3D_tdstVector_ stVector2;
    MTH3D_tdstVector_ stVector1;
    MTH3D_tdstVector_ stVector;
    /*type_0x83*/ int hNewSuperObjPerso;
    float xReal;
    unsigned char ucFlags;
    tdeFuncId_ eFuncId;

    eFuncId = (p_stTree - 1)->uDummy.uId.eFuncId;
    fn_vGetUltraOperatorPerso(fn_ucGetFunctionUltraOperator(eFuncId), p_SuperObjPerso, (HIE_tdstSuperObject_**)&hNewSuperObjPerso);

    switch (eFuncId)
    {
    case eFunc_GetPersoAbsolutePosition:
        MAT_M_vGetTranslation(((HIE_tdstSuperObject_*)hNewSuperObjPerso)->hGlobalMatrix, &stVector2);
        MTH3D_vCopyVector(&p_stValue->uDummy.uParam.stVectorValue, &stVector2);
        p_stValue->eType = E_vt_Vector;
        return p_stTree;

    case eFunc_GetAngleAroundZToPerso:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        p_SuperObjTarget = fn_h_StandardGameGetSuperObject(p_stValue->uDummy.uParam.p_stEngObjValue->h_StandardGame);

        MTH3D_vSetVectorElements(&stVector1, 0.0f, -1.0f, 0.0f);
        MAT_fn_vApplyOnVector(&stVector1, ((HIE_tdstSuperObject_*)hNewSuperObjPerso)->hGlobalMatrix, &stVector1);
        xAngleStart = fn_xComputeDirectionAngle(&stVector1);
        xAngleStart = fn_xRealModuloAround(0, 6.2831855f, xAngleStart);

        MAT_M_vGetTranslation(((HIE_tdstSuperObject_*)hNewSuperObjPerso)->hGlobalMatrix, &stVector1);
        MAT_M_vGetTranslation(p_SuperObjTarget->hGlobalMatrix, &stVector);
        MTH3D_M_vSubVector(&stVector, &stVector, &stVector1);
        xAngleEnd = fn_xComputeDirectionAngle(&stVector);
        xAngleEnd = fn_xRealModuloAround(0, 6.2831855f, xAngleEnd);
        xDeltaAngle = fn_xComputeBestEcartDirectionAngle(xAngleStart, xAngleEnd);

        p_stValue->uDummy.uParam.xValue = xDeltaAngle * 57.29578f;
        p_stValue->eType = E_vt_Float;
        return p_stTree;

    case eFunc_DistanceToWP:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        p_stValue->uDummy.uParam.xValue = fn_xDistanceBetweenPersoAndWP((HIE_tdstSuperObject_*)hNewSuperObjPerso,
            p_stValue->uDummy.uParam.m_hWayPoint);
        p_stValue->eType = E_vt_Float;
        return p_stTree;

    default:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        p_SuperObjTarget = fn_h_StandardGameGetSuperObject(p_stValue->uDummy.uParam.p_stEngObjValue->h_StandardGame);
        ucFlags = 0;
        switch (eFuncId)
        {
        case eFunc_DistanceXToPerso: ucFlags = 1; break;
        case eFunc_DistanceYToPerso: ucFlags = 2; break;
        case eFunc_DistanceZToPerso: ucFlags = 4; break;
        case eFunc_DistanceXYToPerso: ucFlags = 3; break;
        case eFunc_DistanceXZToPerso: ucFlags = 5; break;
        case eFunc_DistanceYZToPerso: ucFlags = 6; break;
        case eFunc_DistanceXToPersoCenter: ucFlags = 0x81; break;
        case eFunc_DistanceYToPersoCenter: ucFlags = 0x82; break;
        case eFunc_DistanceZToPersoCenter: ucFlags = 0x84; break;
        case eFunc_DistanceXYToPersoCenter: ucFlags = 0x83; break;
        case eFunc_DistanceXZToPersoCenter: ucFlags = 0x85; break;
        case eFunc_DistanceYZToPersoCenter: ucFlags = 0x86; break;
        }
        xReal = fn_xExtendedDistanceBetweenPerso((HIE_tdstSuperObject_*)hNewSuperObjPerso, p_SuperObjTarget, ucFlags);
        p_stValue->uDummy.uParam.xValue = xReal;
        p_stValue->eType = E_vt_Float;
        return p_stTree;
    }
}

tdstNodeInterpret_* fn_p_stMathTernarReal(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    unsigned char bTestResult;
    float xRet;
    tdeFuncId_ eFuncId;

    eFuncId = (p_stTree - 1)->uDummy.uId.eFuncId;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
    if (eFuncId == eFunc_TernOp)
    {
        bTestResult = p_stValue->uDummy.uParam.ucValue;
    }
    else
    {
        xRet = (p_stValue->eType == E_vt_Float) ? p_stValue->uDummy.uParam.xValue : (float)p_stValue->uDummy.uParam.lValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        {
            float xValue = (p_stValue->eType == E_vt_Float) ? p_stValue->uDummy.uParam.xValue : (float)p_stValue->uDummy.uParam.lValue;
            switch (eFuncId)
            {
            case eFunc_TernInf:
                bTestResult = (xRet < xValue);
                break;
            case eFunc_TernSup:
                bTestResult = (xRet > xValue);
                break;
            case eFunc_TernInfEq:
                bTestResult = (xRet <= xValue);
                break;
            case eFunc_TernSupEq:
                bTestResult = (xRet >= xValue);
                break;
            case eFunc_TernEq:
                bTestResult = (xRet == xValue);
                break;
            default:
                bTestResult = 0;
                break;
            }
        }
    }
    if (bTestResult)
    {
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        xRet = (p_stValue->eType == E_vt_Float) ? p_stValue->uDummy.uParam.xValue : (float)p_stValue->uDummy.uParam.lValue;
        p_stTree = fn_p_stSkipThisArgument(p_stTree);
    }
    else
    {
        p_stTree = fn_p_stSkipThisArgument(p_stTree);
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        xRet = (p_stValue->eType == E_vt_Float) ? p_stValue->uDummy.uParam.xValue : (float)p_stValue->uDummy.uParam.lValue;
    }
    p_stValue->uDummy.uParam.xValue = xRet;
    p_stValue->eType = E_vt_Float;
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stMathFunctionInt(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    int lFirstValue;
    tdeFuncId_ eFuncId;

    eFuncId = (p_stTree - 1)->uDummy.uId.eFuncId;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
    lFirstValue = (p_stValue->eType == E_vt_Float) ? MTH_M_xRealToLong(p_stValue->uDummy.uParam.xValue) : p_stValue->uDummy.uParam.lValue;
    switch (eFuncId)
    {
    case eFunc_Int:
        break;
    case eFunc_RandomInt:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        lFirstValue = RND_fn_lGetLongRandomValue(0, lFirstValue,
            (p_stValue->eType == E_vt_Float) ? MTH_M_xRealToLong(p_stValue->uDummy.uParam.xValue) : p_stValue->uDummy.uParam.lValue);
        break;
    default:
        p_stValue->uDummy.uParam.lValue = lFirstValue;
        p_stValue->eType = E_vt_Integer;
        return p_stTree;
    }
    p_stValue->uDummy.uParam.lValue = lFirstValue;
    p_stValue->eType = E_vt_Integer;
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stMathAbsoluteValue(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    float xValue;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
    xValue = (p_stValue->eType == E_vt_Float) ? p_stValue->uDummy.uParam.xValue : (float)p_stValue->uDummy.uParam.lValue;
    p_stValue->uDummy.uParam.xValue = MTH_xAbs(xValue);
    p_stValue->eType = E_vt_Float;
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stMathFunctionReal(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    float xModulo;
    float xMax;
    float xMin;
    float xFirstReal;
    tdeFuncId_ eFuncId;

    eFuncId = (p_stTree - 1)->uDummy.uId.eFuncId;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
    xFirstReal = (p_stValue->eType == E_vt_Float) ? p_stValue->uDummy.uParam.xValue : (float)p_stValue->uDummy.uParam.lValue;
    switch (eFuncId)
    {
    case eFunc_Real:
        break;
    case eFunc_Sinus:
        xFirstReal = sinf(0.017453292f * xFirstReal);
        break;
    case eFunc_Cosinus:
        xFirstReal = cosf(0.017453292f * xFirstReal);
        break;
    case eFunc_Square:
        xFirstReal = xFirstReal * xFirstReal;
        break;
    case eFunc_SquareRoot:
        xFirstReal = MTH_xSqrt(xFirstReal);
        break;
    case eFunc_RandomReal:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        xFirstReal = RND_fn_xGetRealRandomValue(0, xFirstReal,
            (p_stValue->eType == E_vt_Float) ? p_stValue->uDummy.uParam.xValue : (float)p_stValue->uDummy.uParam.lValue);
        break;
    case eFunc_Sign:
        xFirstReal = (xFirstReal < 0.0f) ? -1.0f : ((xFirstReal > 0.0f) ? 1.0f : 0.0f);
        break;
    case eFunc_Cube:
        xFirstReal = xFirstReal * (xFirstReal * xFirstReal);
        break;
    case eFunc_Modulo:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        xMin = (p_stValue->eType == E_vt_Float) ? p_stValue->uDummy.uParam.xValue : (float)p_stValue->uDummy.uParam.lValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        xMax = (p_stValue->eType == E_vt_Float) ? p_stValue->uDummy.uParam.xValue : (float)p_stValue->uDummy.uParam.lValue;
        if (xMax < xMin)
        {
            xModulo = xMin;
            xMin = xMax;
            xMax = xModulo;
        }
        xModulo = xMax - xMin;
        while (xFirstReal >= xMax)
            xFirstReal -= xModulo;
        while (xFirstReal < xMin)
            xFirstReal += xModulo;
        break;
    case eFunc_MinimumReal:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        xFirstReal = MTH_M_xMin(xFirstReal,
            (p_stValue->eType == E_vt_Float) ? p_stValue->uDummy.uParam.xValue : (float)p_stValue->uDummy.uParam.lValue);
        break;
    case eFunc_MaximumReal:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        xFirstReal = MTH_M_xMax(xFirstReal,
            (p_stValue->eType == E_vt_Float) ? p_stValue->uDummy.uParam.xValue : (float)p_stValue->uDummy.uParam.lValue);
        break;
    case eFunc_DegreeToRadian:
        xFirstReal = 0.017453292f * xFirstReal;
        break;
    case eFunc_RadianToDegree:
        xFirstReal = 57.29578f * xFirstReal;
        break;
    case eFunc_LimitRealInRange:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        xMin = (p_stValue->eType == E_vt_Float) ? p_stValue->uDummy.uParam.xValue : (float)p_stValue->uDummy.uParam.lValue;
        if (xFirstReal < xMin)
        {
            xFirstReal = xMin;
            p_stTree = fn_p_stSkipThisArgument(p_stTree);
        }
        else
        {
            p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
            xMax = (p_stValue->eType == E_vt_Float) ? p_stValue->uDummy.uParam.xValue : (float)p_stValue->uDummy.uParam.lValue;
            if (xFirstReal > xMax)
                xFirstReal = xMax;
        }
        break;
    default:
        p_stValue->uDummy.uParam.xValue = xFirstReal;
        p_stValue->eType = E_vt_Float;
        return p_stTree;
    }
    p_stValue->uDummy.uParam.xValue = xFirstReal;
    p_stValue->eType = E_vt_Float;
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stLocalToGlobal(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    HIE_tdstSuperObject_* hNewSuperObjPerso;

    fn_vGetUltraOperatorPerso(fn_ucGetFunctionUltraOperator((p_stTree - 1)->uDummy.uId.eFuncId), p_SuperObjPerso, &hNewSuperObjPerso);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
    MAT_fn_vRotateVector(&p_stValue->uDummy.uParam.stVectorValue, hNewSuperObjPerso->hGlobalMatrix, &p_stValue->uDummy.uParam.stVectorValue);
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stDummyFunction(int lUnused, tdstNodeInterpret_* p_stTree)
{
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stGlobalToLocal(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    MAT_tdstTransformation_ stInvertRotation;
    HIE_tdstSuperObject_* hNewSuperObjPerso;

    fn_vGetUltraOperatorPerso(fn_ucGetFunctionUltraOperator((p_stTree - 1)->uDummy.uId.eFuncId), p_SuperObjPerso, &hNewSuperObjPerso);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
    MAT_fn_vInvertRotation(&stInvertRotation, hNewSuperObjPerso->hGlobalMatrix);
    MAT_fn_vApplyOnVector(&p_stValue->uDummy.uParam.stVectorValue, &stInvertRotation, &p_stValue->uDummy.uParam.stVectorValue);
    return p_stTree;
}

/* fn_p_stVectorFunction: the Rayman 2 'if (eFuncId == eFunc_VectorCombination ||
 * xScalar == 0.0f)' test puts 3.0.3 in its dead delay-slot copy mode, as retail. */
void MAT_fn_vQuatToMatrix(MTH4D_tdstMatrix_* _p_stMatrix, float _xX, float _xY, float _xZ, float _xW);

inline float MTH_xSqr3(float _x, float _y, float _z) { float _r; asm { mula.s _x, _x } asm { madda.s _y, _y } asm { madd.s _r, _z, _z } return _r; }
inline float MTH_xDot3(float _x1, float _x2, float _y1, float _y2, float _z1, float _z2) { float _r; asm { mula.s _x1, _x2 } asm { madda.s _y1, _y2 } asm { madd.s _r, _z1, _z2 } return _r; }

inline void MTH3D_M_vMulMatrixVectorWithoutBuffer(MTH3D_tdstVector_* VectDest, MTH4D_tdstMatrix_* MatA, MTH3D_tdstVector_* VectA)
{
    VectDest->xX = MatA->stCol_0.xX * VectA->xX + MatA->stCol_1.xX * VectA->xY + MatA->stCol_2.xX * VectA->xZ;
    VectDest->xY = MatA->stCol_0.xY * VectA->xX + MatA->stCol_1.xY * VectA->xY + MatA->stCol_2.xY * VectA->xZ;
    VectDest->xZ = MatA->stCol_0.xZ * VectA->xX + MatA->stCol_1.xZ * VectA->xY + MatA->stCol_2.xZ * VectA->xZ;
}

inline void MTH3D_M_vMulMatrixVector(MTH3D_tdstVector_* VectDest, MTH4D_tdstMatrix_* MatA, MTH3D_tdstVector_* VectA)
{
    MTH3D_tdstVector_ VectTmp;
    if (VectA == VectDest)
    {
        MTH3D_M_vCopyVectorIdx(&VectTmp, VectA);
        MTH3D_M_vMulMatrixVectorWithoutBuffer(VectDest, MatA, &VectTmp);
    }
    else
    {
        MTH3D_M_vMulMatrixVectorWithoutBuffer(VectDest, MatA, VectA);
    }
}

tdstNodeInterpret_* fn_p_stVectorFunction(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    tdeFuncId_ eFuncId;
    MTH3D_tdstVector_ stRotated;
    MTH4D_tdstMatrix_ stMatrix;
    float xAngle;
    float xScalar;
    float xTmp;
    MTH3D_tdstVector_ stV1;
    MTH3D_tdstVector_ stProjectedVector;
    float xNorm;
    MTH3D_tdstVector_ stVertex;

    eFuncId = (p_stTree - 1)->uDummy.uId.eFuncId;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);

    switch (eFuncId)
    {
    case eFunc_RotateVector:
        stRotated = p_stValue->uDummy.uParam.stVectorValue;
        stRotated = p_stValue->uDummy.uParam.stVectorValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        xAngle = (p_stValue->eType == E_vt_Float) ? p_stValue->uDummy.uParam.xValue : (float)p_stValue->uDummy.uParam.lValue;
        if (xAngle != 0.0f)
        {
            p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
            {
                float xHalf = 0.5f;
                xTmp = -xHalf;
                xAngle = (0.017453292f * xAngle) * xTmp;
            }
            MTH3D_M_vMulVectorScalar(&p_stValue->uDummy.uParam.stVectorValue, &p_stValue->uDummy.uParam.stVectorValue, sinf(xAngle));
            MAT_fn_vQuatToMatrix(&stMatrix, p_stValue->uDummy.uParam.stVectorValue.xX, p_stValue->uDummy.uParam.stVectorValue.xY,
                p_stValue->uDummy.uParam.stVectorValue.xZ, cosf(xAngle));
            MTH3D_M_vMulMatrixVector(&p_stValue->uDummy.uParam.stVectorValue, &stMatrix, &stRotated);
        }
        else
        {
            p_stTree = fn_p_stSkipThisArgument(p_stTree);
            MTH3D_M_vCopyVectorIdx(&p_stValue->uDummy.uParam.stVectorValue, &stRotated);
            p_stValue->eType = E_vt_Vector;
        }
        return p_stTree;

    case eFunc_VectorCombination:
    case eFunc_TemporalVectorCombination:
        stV1 = p_stValue->uDummy.uParam.stVectorValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        xScalar = (p_stValue->eType == E_vt_Float) ? p_stValue->uDummy.uParam.xValue : (float)p_stValue->uDummy.uParam.lValue;
        if (eFuncId == eFunc_VectorCombination || xScalar == 0.0f)
        {
            xScalar = xScalar;
        }
        else
        {
                switch (MTH_M_xRealToLong(0.5f
                    + (float)g_stEngineStructure.stEngineTimer.ulUsefulDeltaTime / (1000.0f * g_stEngineStructure.stEngineTimer.xFrameLength)))
                {
                case 1:
                    break;
                case 2:
                    xScalar = xScalar * xScalar;
                    break;
                case 3:
                    xTmp = xScalar * xScalar;
                    xScalar = xScalar * xTmp;
                    break;
                case 4:
                    xScalar = xScalar * xScalar;
                    xScalar = xScalar * xScalar;
                    break;
                case 5:
                    xTmp = xScalar * xScalar;
                    xTmp = xTmp * xTmp;
                    xScalar = xScalar * xTmp;
                    break;
                default:
                    xTmp = xScalar * xScalar;
                    xScalar = xScalar * xTmp;
                    xScalar = xScalar * xScalar;
                    break;
                }
        }
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        MTH3D_M_vSubVector(&stV1, &stV1, &p_stValue->uDummy.uParam.stVectorValue);
        MTH3D_M_vMulScalarVector(&stV1, xScalar, &stV1);
        MTH3D_M_vAddVector(&p_stValue->uDummy.uParam.stVectorValue, &stV1, &p_stValue->uDummy.uParam.stVectorValue);
        return p_stTree;

    case eFunc_VectorContribution:
        stProjectedVector = p_stValue->uDummy.uParam.stVectorValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        if (p_stValue->uDummy.uParam.stVectorValue.xX != 0.0f || p_stValue->uDummy.uParam.stVectorValue.xY != 0.0f
            || p_stValue->uDummy.uParam.stVectorValue.xZ != 0.0f)
        {
            xNorm = MTH_xSqrt(MTH_xSqr3(p_stValue->uDummy.uParam.stVectorValue.xX, p_stValue->uDummy.uParam.stVectorValue.xY,
                p_stValue->uDummy.uParam.stVectorValue.xZ));
            if (xNorm != 0.0f)
            {
                xNorm = 1.0f / xNorm;
                MTH3D_M_vMulScalarVector(&p_stValue->uDummy.uParam.stVectorValue, xNorm, &p_stValue->uDummy.uParam.stVectorValue);
            }
            xScalar = MTH_xDot3(p_stValue->uDummy.uParam.stVectorValue.xX, stProjectedVector.xX,
                p_stValue->uDummy.uParam.stVectorValue.xY, stProjectedVector.xY, p_stValue->uDummy.uParam.stVectorValue.xZ,
                stProjectedVector.xZ);
            MTH3D_M_vMulScalarVector(&p_stValue->uDummy.uParam.stVectorValue, xScalar, &p_stValue->uDummy.uParam.stVectorValue);
        }
        else
        {
            p_stValue->uDummy.uParam.stVectorValue = stProjectedVector;
        }
        return p_stTree;

    case eFunc_ScaledVector:
        stVertex = p_stValue->uDummy.uParam.stVectorValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        xScalar = (p_stValue->eType == E_vt_Float) ? p_stValue->uDummy.uParam.xValue : (float)p_stValue->uDummy.uParam.lValue;
        MTH3D_M_vMulScalarVector(&stVertex, xScalar, &stVertex);
        MTH3D_M_vCopyVectorIdx(&p_stValue->uDummy.uParam.stVectorValue, &stVertex);
        p_stValue->eType = E_vt_Vector;
        return p_stTree;

    case eFunc_GetVectorNorm:
        {
            float xX, xY, xZ;
            xX = p_stValue->uDummy.uParam.stVectorValue.xX;
            xY = p_stValue->uDummy.uParam.stVectorValue.xY;
            xZ = p_stValue->uDummy.uParam.stVectorValue.xZ;
            asm { mula.s xX, xX } asm { madda.s xY, xY } asm { madd.s xX, xZ, xZ } p_stValue->uDummy.uParam.xValue = MTH_xSqrt(xX);
            p_stValue->eType = E_vt_Float;
        }
        return p_stTree;
    }
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stRealFunction(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    float xValue1, xValue2, xCoeff, xResult, xTmp;
    int iNbFrames;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
    xValue1 = (p_stValue->eType == E_vt_Float) ? p_stValue->uDummy.uParam.xValue : (float)p_stValue->uDummy.uParam.lValue;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
    xCoeff = (p_stValue->eType == E_vt_Float) ? p_stValue->uDummy.uParam.xValue : (float)p_stValue->uDummy.uParam.lValue;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
    xValue2 = (p_stValue->eType == E_vt_Float) ? p_stValue->uDummy.uParam.xValue : (float)p_stValue->uDummy.uParam.lValue;

    iNbFrames = MTH_M_xRealToLong((float)g_stEngineStructure.stEngineTimer.ulUsefulDeltaTime / (g_stEngineStructure.stEngineTimer.xFrameLength * 1000.0f)
        + 0.5f);
    switch (iNbFrames)
    {
    case 1:
        xResult = xCoeff;
        break;
    case 2:
        xResult = xCoeff * xCoeff;
        break;
    case 3:
        xResult = (xCoeff * xCoeff) * xCoeff;
        break;
    case 4:
        xTmp = xCoeff * xCoeff;
        xResult = xTmp * xTmp;
        break;
    case 5:
        xTmp = xCoeff * xCoeff;
        xResult = (xTmp * xTmp) * xCoeff;
        break;
    default:
        xTmp = (xCoeff * xCoeff) * xCoeff;
        xResult = xTmp * xTmp;
    }

    xValue1 = xValue1 - xValue2;
    xResult = xValue1 * xResult;
    xResult = xResult + xValue2;
    p_stValue->uDummy.uParam.xValue = xResult;
    p_stValue->eType = E_vt_Float;
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stHitPointsAndHitPointsMaxFunction(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    int lValue;
    tdstEngineObject_* p_stObject;
    tdeFuncId_ eFuncId;

    eFuncId = (p_stTree - 1)->uDummy.uId.eFuncId;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
    p_stObject = p_stValue->uDummy.uParam.p_stEngObjValue;

    switch (eFuncId)
    {
    case eFunc_GetHitPoints:
        lValue = fn_ucGetHitPoints(p_stObject);
        break;

    case eFunc_AddAndGetHitPoints:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        fn_vAddHitPoints(p_stObject,
            (unsigned char)((p_stValue->eType == E_vt_Float) ? MTH_M_xRealToLong(p_stValue->uDummy.uParam.xValue) : p_stValue->uDummy.uParam.lValue));
        lValue = fn_ucGetHitPoints(p_stObject);
        break;

    case eFunc_SubAndGetHitPoints:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        lValue = fn_ucSubHitPoints(p_stObject,
            (unsigned char)((p_stValue->eType == E_vt_Float) ? MTH_M_xRealToLong(p_stValue->uDummy.uParam.xValue) : p_stValue->uDummy.uParam.lValue));
        break;

    case eFunc_GetHitPointsMax:
        lValue = fn_ucGetHitPointsMax(p_stObject);
        break;

    case eFunc_AddAndGetHitPointsMax:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        fn_vAddHitPointsMax(p_stObject,
            (unsigned char)((p_stValue->eType == E_vt_Float) ? MTH_M_xRealToLong(p_stValue->uDummy.uParam.xValue) : p_stValue->uDummy.uParam.lValue));
        lValue = fn_ucGetHitPointsMax(p_stObject);
        break;

    case eFunc_SubAndGetHitPointsMax:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        lValue = fn_ucSubHitPointsMax(p_stObject,
            (unsigned char)((p_stValue->eType == E_vt_Float) ? MTH_M_xRealToLong(p_stValue->uDummy.uParam.xValue) : p_stValue->uDummy.uParam.lValue));
        break;

    default:
        lValue = 0;
        break;
    }

    p_stValue->uDummy.uParam.lValue = lValue;
    p_stValue->eType = E_vt_Integer;
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stTimeFunction(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    unsigned int ulSavedTime;
    unsigned int ulCurrentTime;
    tdeFuncId_ eFuncId;

    eFuncId = (p_stTree - 1)->uDummy.uId.eFuncId;
    ulCurrentTime = g_stEngineStructure.stEngineTimer.ulCurrentTimerCount;

    switch (eFuncId)
    {
    case eFunc_GetTime:
        break;

    case eFunc_GetElapsedTime:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        ulSavedTime = p_stValue->uDummy.uParam.ulValue;
        if (ulCurrentTime >= ulSavedTime)
            ulCurrentTime = ulCurrentTime - ulSavedTime;
        else
            ulCurrentTime = -(ulCurrentTime - ulSavedTime);
        break;
    }

    p_stValue->uDummy.uParam.ulValue = ulCurrentTime;
    p_stValue->eType = E_vt_PositiveInteger;
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stListFunction(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    tdstList_* p_stList;
    tdeFuncId_ eFuncId;

    eFuncId = (p_stTree - 1)->uDummy.uId.eFuncId;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
    p_stList = *(tdstList_**)p_stValue;
    switch (eFuncId)
    {
    case eFunc_GivePersoInList:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        p_stValue->uDummy.uParam.p_stEngObjValue = (fn_p_stGetPersoInList(p_stList, p_stValue->uDummy.uParam.ucValue) == NULL) ? NULL : ((fn_p_stGetPersoInList(p_stList,
            p_stValue->uDummy.uParam.ucValue)->ulTypeOfLinkedObject != 2) ? NULL : fn_p_stGetPersoInList(p_stList, p_stValue->uDummy.uParam.ucValue)->hLinkedObject.p_stCharacter);
        p_stValue->eType = E_vt_Perso;
        return p_stTree;
    case eFunc_ListSize:
        p_stValue->uDummy.uParam.lValue = p_stList->ucNbElt;
        p_stValue->eType = E_vt_Integer;
        return p_stTree;
    }
    return p_stTree;
}

float IPT_fn_xGetAnalogicValue(IPT_tdstEntryElement_* _hEntryElement);
void IPT_fn_vGetJoystickAxesForPadNumber(unsigned char ucPadNumber, IPT_tdstEntryElement_** p_hJoyAxeX, IPT_tdstEntryElement_** p_hJoyAxeY);
void IPT_fn_vGetJoystickAxesForPadNumber2(unsigned char ucPadNumber, IPT_tdstEntryElement_** p_hJoyAxeX, IPT_tdstEntryElement_** p_hJoyAxeY);
unsigned char IPT_fn_ucGetFirstValidJoystick(void);
unsigned int IPT_fn_ulGetUniqueValueForHandle(IPT_tdstEntryElement_* _hElement);

tdstNodeInterpret_* fn_p_stInputFunction(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    IPT_tdstEntryElement_* hJoystickAxeX;
    IPT_tdstEntryElement_* hJoystickAxeY;
    tdeFuncId_ eFuncId;

    eFuncId = (p_stTree - 1)->uDummy.uId.eFuncId;

    switch (eFuncId)
    {
    case eFunc_PAD2_GetLongDescValue:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        p_stValue->uDummy.uParam.ulValue = IPT_fn_ulGetUniqueValueForHandle((IPT_tdstEntryElement_*)p_stValue->uDummy.uParam.lValue);
        p_stValue->eType = E_vt_Integer;
        break;
    case eFunc_InputAnalogicValueV:
    case eFunc_InputRealAnalogicValueV:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        IPT_fn_vGetJoystickAxesForPadNumber2((unsigned char)((p_stValue->eType == E_vt_Float) ? p_stValue->uDummy.uParam.xValue : (float)p_stValue->uDummy.uParam.lValue),
            &hJoystickAxeX, &hJoystickAxeY);
        if (eFuncId == eFunc_InputAnalogicValueV)
        {
            p_stValue->uDummy.uParam.lValue = MTH_M_xRealToLong(IPT_fn_xGetAnalogicValue(hJoystickAxeX));
            p_stValue->eType = E_vt_Integer;
        }
        else if (eFuncId == eFunc_InputRealAnalogicValueV)
        {
            p_stValue->uDummy.uParam.xValue = IPT_fn_xGetAnalogicValue(hJoystickAxeX);
            p_stValue->eType = E_vt_Float;
        }
        break;
    case eFunc_InputAnalogicValueZ:
    case eFunc_InputRealAnalogicValueZ:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        IPT_fn_vGetJoystickAxesForPadNumber2((unsigned char)((p_stValue->eType == E_vt_Float) ? p_stValue->uDummy.uParam.xValue : (float)p_stValue->uDummy.uParam.lValue),
            &hJoystickAxeX, &hJoystickAxeY);
        if (eFuncId == eFunc_InputAnalogicValueZ)
        {
            p_stValue->uDummy.uParam.lValue = MTH_M_xRealToLong(IPT_fn_xGetAnalogicValue(hJoystickAxeY));
            p_stValue->eType = E_vt_Integer;
        }
        else if (eFuncId == eFunc_InputRealAnalogicValueZ)
        {
            p_stValue->uDummy.uParam.xValue = IPT_fn_xGetAnalogicValue(hJoystickAxeY);
            p_stValue->eType = E_vt_Float;
        }
        break;
    case eFunc_InputAnalogicValue2:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        IPT_fn_vGetJoystickAxesForPadNumber2((unsigned char)((p_stValue->eType == E_vt_Float) ? p_stValue->uDummy.uParam.xValue : (float)p_stValue->uDummy.uParam.lValue),
            &hJoystickAxeX, &hJoystickAxeY);
        break;
    case eFunc_InputAnalogicValueX:
    case eFunc_InputRealAnalogicValueX:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        IPT_fn_vGetJoystickAxesForPadNumber((unsigned char)((p_stValue->eType == E_vt_Float) ? p_stValue->uDummy.uParam.xValue : (float)p_stValue->uDummy.uParam.lValue),
            &hJoystickAxeX, &hJoystickAxeY);
        if (eFuncId == eFunc_InputAnalogicValueX)
        {
            p_stValue->uDummy.uParam.lValue = MTH_M_xRealToLong(IPT_fn_xGetAnalogicValue(hJoystickAxeX));
            p_stValue->eType = E_vt_Integer;
        }
        else if (eFuncId == eFunc_InputRealAnalogicValueX)
        {
            p_stValue->uDummy.uParam.xValue = IPT_fn_xGetAnalogicValue(hJoystickAxeX);
            p_stValue->eType = E_vt_Float;
        }
        break;
    case eFunc_InputAnalogicValueY:
    case eFunc_InputRealAnalogicValueY:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        IPT_fn_vGetJoystickAxesForPadNumber((unsigned char)((p_stValue->eType == E_vt_Float) ? p_stValue->uDummy.uParam.xValue : (float)p_stValue->uDummy.uParam.lValue),
            &hJoystickAxeX, &hJoystickAxeY);
        if (eFuncId == eFunc_InputAnalogicValueY)
        {
            p_stValue->uDummy.uParam.lValue = MTH_M_xRealToLong(IPT_fn_xGetAnalogicValue(hJoystickAxeY));
            p_stValue->eType = E_vt_Integer;
        }
        else if (eFuncId == eFunc_InputRealAnalogicValueY)
        {
            p_stValue->uDummy.uParam.xValue = IPT_fn_xGetAnalogicValue(hJoystickAxeY);
            p_stValue->eType = E_vt_Float;
        }
        break;
    case eFunc_InputAnalogicValue:
    case eFunc_InputRealAnalogicValue:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        if (eFuncId == eFunc_InputAnalogicValue)
        {
            p_stValue->uDummy.uParam.lValue = MTH_M_xRealToLong(IPT_fn_xGetAnalogicValue((IPT_tdstEntryElement_*)p_stValue->uDummy.uParam.lValue));
            p_stValue->eType = E_vt_Integer;
        }
        else if (eFuncId == eFunc_InputRealAnalogicValue)
        {
            p_stValue->uDummy.uParam.xValue = IPT_fn_xGetAnalogicValue((IPT_tdstEntryElement_*)p_stValue->uDummy.uParam.lValue);
            p_stValue->eType = E_vt_Float;
        }
        break;
    case eFunc_GetFirstActivePad:
        p_stValue->uDummy.uParam.lValue = IPT_fn_ucGetFirstValidJoystick();
        p_stValue->eType = E_vt_Integer;
        break;
    }

    return p_stTree;
}

inline void MAT_M_vSetTranslation(MTH4D_tdstVector_* p_stDest, MTH3D_tdstVector_* p_stSrc)
{
    *(int*)&p_stDest->xX = *(int*)&p_stSrc->xX; *(int*)&p_stDest->xY = *(int*)&p_stSrc->xY; *(int*)&p_stDest->xZ = *(int*)&p_stSrc->xZ;
}

tdstNodeInterpret_* fn_p_stMiscFunction(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    MAT_tdstTransformation_ stMatrix;
    HIE_tdstSuperObject_* p_SuperObjPersoGenerated;
    tdstEngineObject_* p_stEngineObject;
    int lNbAlways;
    tdeFuncId_ eFuncId;

    eFuncId = (p_stTree - 1)->uDummy.uId.eFuncId;
    switch (eFuncId)
    {
    case eFunc_GetSubMapId:
        p_stValue->uDummy.uParam.lValue = (fn_lGetSubMapNumber() & 0xFFFF0000) >> 16;
        p_stValue->eType = E_vt_Integer;
        return p_stTree;
    case eFunc_GetGlobalCounter:
        p_stValue->uDummy.uParam.lValue = g_stEngineStructure.ucLevelGlobalCounter;
        p_stValue->eType = E_vt_Integer;
        return p_stTree;
    case eFunc_CountGeneratedObjects:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        lNbAlways = fn_ulGetNumberOfAlwaysBelongingToMe(fn_h_StandardGameGetSuperObject(p_stValue->uDummy.uParam.p_stEngObjValue->h_StandardGame));
        p_stValue->uDummy.uParam.lValue = lNbAlways;
        p_stValue->eType = E_vt_Integer;
        return p_stTree;
    case eFunc_CastIntegerToChannel:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        p_stValue->eType = E_vt_Module;
        return p_stTree;
    case eFunc_GenerateObject:
        p_SuperObjPersoGenerated = NULL;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        p_stEngineObject = p_stValue->uDummy.uParam.p_stEngObjValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        if (p_stEngineObject)
        {
            if (fn_ucIsAnAlwaysModel(p_stEngineObject))
            {
                int otModel = p_stEngineObject->h_StandardGame->otObjectModelType;
                MAT_fn_vSetIdentity(&stMatrix);
                if (stMatrix.eType == MAT_eTransform_Identity)
                    stMatrix.eType = MAT_eTransform_Translation;
                MAT_M_vSetTranslation(&stMatrix.stTransformMatrix.stCol_3, &p_stValue->uDummy.uParam.stVectorValue);
                stMatrix.stTransformMatrix.stCol_3.xW = 1.0f;
                p_SuperObjPersoGenerated = fn_p_stAllocateAlways(otModel, gp_stDynamicWorld, p_SuperObjPerso, 0, &stMatrix);
            }
        }
        p_stValue->uDummy.uParam.p_stEngObjValue = (p_SuperObjPersoGenerated == NULL) ? NULL : M_GetEngineObject(p_SuperObjPersoGenerated);
        p_stValue->eType = E_vt_Perso;
        return p_stTree;
    default:
        break;
    }
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stGameMaterialFunction(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    unsigned short xMask;
    GMT_tdstCollideMaterial_* hMaterialCollide;
    tdstBrain_* hBrain;
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    DNM_stReport* p_stDynamReport;
    GMT_tdstGameMaterial_* hGameMaterial;
    tdeFuncId_ eFuncId;

    hGameMaterial = (GMT_tdstGameMaterial_*)0xcdcdcdcd;
    eFuncId = (p_stTree - 1)->uDummy.uId.eFuncId;
    fn_vGetUltraOperatorPerso(fn_ucGetFunctionUltraOperator(eFuncId), p_SuperObjPerso, &hNewSuperObjPerso);
    switch (eFuncId)
    {
    case eFunc_GetLastTraversedMaterialType:
    case eFunc_GetLastTraversedMaterial:
        hBrain = hNewSuperObjPerso->hLinkedObject.p_stCharacter->h_Brain; if (hBrain)
        {
            hGameMaterial = hBrain->hLastCollidedGoThroughMaterial;
            if (GMT_fn_b_ulIsValid(hGameMaterial))
            {
                if (eFuncId == eFunc_GetLastTraversedMaterialType)
                {
                    hMaterialCollide = GMT_fn_hGetCollideMaterial(hGameMaterial);
                    xMask = 0;
                    if ((int)hMaterialCollide != -1)
                        xMask = GMT_fn_hGetCollideMaterialIdentifier(hMaterialCollide);
                    p_stValue->uDummy.uParam.ulValue = xMask;
                    p_stValue->eType = E_vt_Mask;
                }
            }
            else
            {
                p_stValue->uDummy.uParam.lValue = 0;
            }
            p_stValue->eType = E_vt_Mask;
        }
        return p_stTree;
    case eFunc_GetCurrentCollidedGMT:
        p_stDynamReport = fn_pstGetDNMReport(hNewSuperObjPerso); if (p_stDynamReport)
            hGameMaterial = p_stDynamReport->m_stGround.hCollidedMaterial;
        break;
    default:
        break;
    }
    p_stValue->uDummy.uParam.lValue = (int)hGameMaterial;
    p_stValue->eType = E_vt_GameMaterial;
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stVisualMaterialFunction(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    tdeFuncId_ eFuncId;
    GLI_tdstMaterial_* hVisualMaterial;
    GEO_tdstColor_ stColor;
    int lValue;
    float fU;
    float fV;

    eFuncId = (p_stTree - 1)->uDummy.uId.eFuncId;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
    hVisualMaterial = p_stValue->uDummy.uParam.hVisualMaterial;
    if (hVisualMaterial)
    {
        switch (eFuncId)
        {
        case eFunc_GetVMTColor:
            GLI_xGetMaterialColor(hVisualMaterial, &stColor);
            fn_vConvertColorToParam(&stColor, p_stValue);
            return p_stTree;
        case eFunc_GetVMTSpecularCoef:
            GLI_xGetMaterialSpecularCoef(hVisualMaterial, &lValue, &stColor);
            fn_vConvertColorToParam(&stColor, p_stValue);
            return p_stTree;
        case eFunc_GetVMTSpecularExponent:
            GLI_xGetMaterialSpecularCoef(hVisualMaterial, &lValue, &stColor);
            p_stValue->uDummy.uParam.lValue = lValue;
            p_stValue->eType = E_vt_Integer;
            return p_stTree;
        case eFunc_GetVMTDiffuseCoef:
            GLI_xGetMaterialDiffuseCoef(hVisualMaterial, &stColor);
            fn_vConvertColorToParam(&stColor, p_stValue);
            return p_stTree;
        case eFunc_GetVMTAmbientCoef:
            GLI_xGetMaterialAmbientCoef(hVisualMaterial, &stColor);
            fn_vConvertColorToParam(&stColor, p_stValue);
            return p_stTree;
        case eFunc_GetVMTTextureScrollingCoefU:
            GLI_xGetMaterialTextureScrollingCoef(hVisualMaterial, 0, &lValue, &fU, &fV);
            p_stValue->uDummy.uParam.xValue = fU;
            p_stValue->eType = E_vt_Float;
            return p_stTree;
        case eFunc_GetVMTTextureScrollingCoefV:
            GLI_xGetMaterialTextureScrollingCoef(hVisualMaterial, 0, &lValue, &fU, &fV);
            p_stValue->uDummy.uParam.xValue = fV;
            p_stValue->eType = E_vt_Float;
            return p_stTree;
        case eFunc_GetVMTFrame:
            p_stValue->uDummy.uParam.lValue = GLI_lGetCurrentAnimatedTextureNumber(hVisualMaterial);
            p_stValue->eType = E_vt_Integer;
            return p_stTree;
        case eFunc_GetVMTNumberOfFrames:
            p_stValue->uDummy.uParam.lValue = GLI_lGetMaterialNumberOfAnimatedTexture(hVisualMaterial);
            p_stValue->eType = E_vt_Integer;
            return p_stTree;
        }
    }

    p_stValue->uDummy.uParam.lValue = 0;
    p_stValue->eType = E_vt_Integer;
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stEvalRedOrGreenOrBlueOrAlpha(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* lValue)
{
    tdstGetSetParam_ stParam;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    *lValue = (stParam.eType == E_vt_Float) ? MTH_M_xRealToLong(stParam.uDummy.uParam.xValue) : stParam.uDummy.uParam.lValue;

    if (*lValue > 100) *lValue = 100;
    else if (*lValue < 0) *lValue = 0;
    return p_stTree;
}

int fn_lAddColor(int color1, int color2)
{
    int a;
    int b;
    int g;
    int r;
    RGBAStruct_ c1;
    RGBAStruct_ c2;
    RGBAStruct_ c3;

    c1.Color = color1;
    c2.Color = color2;

    r = c1.Component.Red + c2.Component.Red;
    g = c1.Component.Green + c2.Component.Blue;
    b = c1.Component.Blue + c2.Component.Green;
    a = c1.Component.Alpha + c2.Component.Alpha;

    if (r < 0)
        r = 0;
    else if (r > 100)
        r = 100;
    if (g < 0)
        g = 0;
    else if (g > 100)
        g = 100;
    if (b < 0)
        b = 0;
    else if (b > 100)
        b = 100;
    if (a < 0)
        a = 0;
    else if (a > 100)
        a = 100;

    c3.Component.Red = r;
    c3.Component.Green = g;
    c3.Component.Blue = b;
    c3.Component.Alpha = a;

    return c3.Color;
}

inline tdstNodeInterpret_* fn_p_stEvalRGB(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    int lBlue;
    int lGreen;
    int lRed;

    ((RGBAStruct_*)&p_stValue->uDummy.uParam.ColorValue.Color)->Component.Alpha = 0;
    p_stTree = fn_p_stEvalRedOrGreenOrBlueOrAlpha(p_SuperObjPerso, p_stTree, &lRed);
    ((RGBAStruct_*)&p_stValue->uDummy.uParam.ColorValue.Color)->Component.Red = (char)lRed;
    p_stTree = fn_p_stEvalRedOrGreenOrBlueOrAlpha(p_SuperObjPerso, p_stTree, &lGreen);
    ((RGBAStruct_*)&p_stValue->uDummy.uParam.ColorValue.Color)->Component.Green = (char)lGreen;
    p_stTree = fn_p_stEvalRedOrGreenOrBlueOrAlpha(p_SuperObjPerso, p_stTree, &lBlue);
    ((RGBAStruct_*)&p_stValue->uDummy.uParam.ColorValue.Color)->Component.Blue = (char)lBlue;
    p_stValue->eType = E_vt_Color;
    return p_stTree;
}

inline tdstNodeInterpret_* fn_p_stEvalRGBA(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    int lAlpha;

    p_stTree = fn_p_stEvalRGB(p_SuperObjPerso, p_stTree, p_stValue);
    p_stTree = fn_p_stEvalRedOrGreenOrBlueOrAlpha(p_SuperObjPerso, p_stTree, &lAlpha);
    *((char*)&p_stValue->uDummy.uParam.ColorValue.Color + 3) = (char)lAlpha;
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stColorFunction(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    RGBAStruct_ rgba;
    int color1;
    int lValue;
    tdeFuncId_ eFuncId;

    eFuncId = (p_stTree - 1)->uDummy.uId.eFuncId;
    lValue = 0;
    rgba.Color = 0;

    switch (eFuncId)
    {
    case eFunc_ColorRedGreenBlueAlpha:
        p_stValue->uDummy.uParam.ColorValue.Color = 0;
        p_stTree = fn_p_stEvalRGBA(p_SuperObjPerso, p_stTree, p_stValue);
        return p_stTree;
    case eFunc_ColorRedGreenBlue:
        p_stValue->uDummy.uParam.ColorValue.Color = 0;
        p_stTree = fn_p_stEvalRGB(p_SuperObjPerso, p_stTree, p_stValue);
        return p_stTree;
    case eFunc_AddColor:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        color1 = p_stValue->uDummy.uParam.ColorValue.Color;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        p_stValue->uDummy.uParam.ColorValue.Color = fn_lAddColor(color1, p_stValue->uDummy.uParam.ColorValue.Color);
        p_stValue->eType = E_vt_Color;
        return p_stTree;
    case eFunc_AddRed:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        color1 = p_stValue->uDummy.uParam.ColorValue.Color;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        rgba.Component.Red = (p_stValue->eType == E_vt_Float) ? MTH_M_xRealToLong(p_stValue->uDummy.uParam.xValue) : p_stValue->uDummy.uParam.lValue;
        p_stValue->uDummy.uParam.ColorValue.Color = fn_lAddColor(color1, rgba.Color);
        p_stValue->eType = E_vt_Color;
        return p_stTree;
    case eFunc_AddGreen:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        color1 = p_stValue->uDummy.uParam.ColorValue.Color;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        rgba.Component.Green = (p_stValue->eType == E_vt_Float) ? MTH_M_xRealToLong(p_stValue->uDummy.uParam.xValue) : p_stValue->uDummy.uParam.lValue;
        p_stValue->uDummy.uParam.ColorValue.Color = fn_lAddColor(color1, rgba.Color);
        p_stValue->eType = E_vt_Color;
        return p_stTree;
    case eFunc_AddBlue:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        color1 = p_stValue->uDummy.uParam.ColorValue.Color;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        rgba.Component.Blue = (p_stValue->eType == E_vt_Float) ? MTH_M_xRealToLong(p_stValue->uDummy.uParam.xValue) : p_stValue->uDummy.uParam.lValue;
        p_stValue->uDummy.uParam.ColorValue.Color = fn_lAddColor(color1, rgba.Color);
        p_stValue->eType = E_vt_Color;
        return p_stTree;
    case eFunc_AddAlpha:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        color1 = p_stValue->uDummy.uParam.ColorValue.Color;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        rgba.Component.Alpha = (p_stValue->eType == E_vt_Float) ? MTH_M_xRealToLong(p_stValue->uDummy.uParam.xValue) : p_stValue->uDummy.uParam.lValue;
        p_stValue->uDummy.uParam.ColorValue.Color = fn_lAddColor(color1, rgba.Color);
        p_stValue->eType = E_vt_Color;
        return p_stTree;
    case eFunc_ColorRed:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        lValue = ((RGBAStruct_*)&p_stValue->uDummy.uParam.ColorValue.Color)->Component.Red;
        break;
    case eFunc_ColorGreen:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        lValue = ((RGBAStruct_*)&p_stValue->uDummy.uParam.ColorValue.Color)->Component.Green;
        break;
    case eFunc_ColorBlue:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        lValue = ((RGBAStruct_*)&p_stValue->uDummy.uParam.ColorValue.Color)->Component.Blue;
        break;
    case eFunc_ColorAlpha:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        lValue = ((RGBAStruct_*)&p_stValue->uDummy.uParam.ColorValue.Color)->Component.Alpha;
        break;
    }

    if (lValue < 0)
        lValue = 0;
    else if (lValue > 100)
        lValue = 100;
    p_stValue->uDummy.uParam.lValue = lValue;
    p_stValue->eType = E_vt_Integer;
    return p_stTree;
}


tdstNodeInterpret_* fn_p_st_SPO_GetDrawFlag(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    int lBit;
    HIE_tdstSuperObject_* hSpo;
    int lReturn;
    tdstGetSetParam_ stParam;

    lReturn = -1;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    hSpo = stParam.uDummy.uParam.hSuperObject;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    lBit = stParam.uDummy.uParam.lValue;

    if ((hSpo != NULL) && (lBit >= 0) && (lBit < 32))
        lReturn = ((1 << lBit) & hSpo->lDrawModeMask) ? 1 : 0;

    p_stValue->uDummy.uParam.lValue = lReturn;
    p_stValue->eType = E_vt_Integer;
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stGetFrameLength(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    p_stValue->uDummy.uParam.xValue = g_stEngineStructure.stEngineTimer.xFrameLength;
    p_stValue->eType = E_vt_Float;
    return p_stTree;
}

void fn_vReInitAllDynamicActors(void)
{
    fn_vReinitActors(gp_stDynamicWorld);
    fn_vReinitActors(gp_stInactiveDynamicWorld);
}

/* Rayman 2 style HIE accessor (HieExt.h); the inlined call changes MWCC's
 * register numbering so both levels of the recursive walk match retail. */
static inline HIE_tdstSuperObject_* HIE_fn_hGetSuperObjectFirstChild(HIE_tdstSuperObject_* hSuperObj)
{
    return hSuperObj->hFirstElementDyn;
}

#pragma auto_inline on
void fn_vReinitActors(HIE_tdstSuperObject_* hSuperObj)
{
    HIE_tdstSuperObject_* hChild;
    HIE_tdstSuperObject_* hNextChild;

    if (hSuperObj->ulTypeOfLinkedObject == 2)
    {
        tdstBrain_* hBrain = M_GetEngineObject(hSuperObj)->h_Brain; if (hBrain)
            fn_vReinitAIWithFlags(hBrain->p_stMind, OTI_WhenGameStart);
    }
    else
        for (hChild = HIE_fn_hGetSuperObjectFirstChild(hSuperObj),
            hNextChild = HIE_fn_hForceGetSuperObjectNextBrother(hChild); hChild != NULL; hChild = hNextChild,
            hNextChild = HIE_fn_hForceGetSuperObjectNextBrother(hChild))
            fn_vReinitActors(hChild);
}
#pragma auto_inline reset

tdstNodeInterpret_* fn_p_st_MultiPlayerFunction(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    tdstGetSetParam_ stParam;
    tdeFuncId_ eFuncId;

    eFuncId = (p_stTree - 1)->uDummy.uId.eFuncId;

    switch (eFuncId)
    {
    case eFunc_MP_GetNumberOfPlayers:
        p_stValue->uDummy.uParam.ulValue = GAM_MultiVP_fn_ucGetNumberOfPlayers();
        p_stValue->eType = E_vt_Integer;
        break;
    case eFunc_MP_GetMaxNumberOfPlayers:
        p_stValue->uDummy.uParam.ulValue = GAM_MultiVP_fn_ucGetMaxNumberOfPlayers();
        p_stValue->eType = E_vt_Integer;
        break;
    case eFunc_MP_GetViewPortOfPlayer:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        p_stValue->uDummy.uParam.ulValue = GAM_MultiVP_fn_vGetViewPortFromPlayer(fn_h_StandardGameGetSuperObject(stParam.uDummy.uParam.p_stEngObjValue->h_StandardGame));
        p_stValue->eType = E_vt_Integer;
        break;
    }

    return p_stTree;
}

int fn_iGetActiveMainActors(HIE_tdstSuperObject_** pp_SuperObjArray)
{
    tdstEngineObject_* p_stEngObj;
    int i;
    HIE_tdstSuperObject_* hMainChar;
    tdstNodeMainCharacter_* hMCN;

    for (i = 0; i < 4; i++) pp_SuperObjArray[i] = NULL;
    i = 0;
    for (hMCN = MC_fn_hGetFirstMainCharNode(); i < 4 && hMCN; hMCN = MC_fn_hGetNextMainCharNode(hMCN))
    {
        hMainChar = MC_fn_hGetCharacterInMainCharacterNode(hMCN);
        if (hMainChar)
        {
            if (hMainChar->ulTypeOfLinkedObject != 2)
                p_stEngObj = NULL;
            else
                p_stEngObj = hMainChar->hLinkedObject.p_stCharacter;
            if (p_stEngObj && M_bGetFlag(p_stEngObj->h_StandardGame->ucMiscFlags, 4) == 1)
            {
                pp_SuperObjArray[i++] = hMainChar;
            }
        }
    }
    return i;
}

tdstNodeInterpret_* fn_p_st_GetActiveMainActors(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    tdeFuncId_ eFuncId;
    tdstGetSetParam_ stParam;
    int pp_SuperObjArray[5];
    int NumberOfActiveSPO;
    AI_tdstMind_* p_stMind;
    unsigned char ucVarId;
    int i;
    HIE_tdstSuperObject_* p_stResultOwnerPerso;

    eFuncId = (p_stTree - 1)->uDummy.uId.eFuncId;

    switch (eFuncId)
    {
    case eFunc_MP_GetActiveMainActors:
        NumberOfActiveSPO = fn_iGetActiveMainActors((HIE_tdstSuperObject_**)pp_SuperObjArray);

        for (i = 0; i < 4; i++)
        {
            if (p_stTree->eType == E_ti_Operator)
                p_stTree = fn_p_stOperatorGetPerso(p_SuperObjPerso, p_stTree + 1, &p_stResultOwnerPerso);
            else
                p_stResultOwnerPerso = p_SuperObjPerso;

            p_stMind = p_stResultOwnerPerso->hLinkedObject.p_stCharacter->h_Brain->p_stMind;
            ucVarId = p_stTree->uDummy.uParam.ucValue;
            p_stTree++;
            if (fn_ucGetDsgVar(ucVarId, 0, p_stMind, &stParam) == 1)
            {
                if (((int*)pp_SuperObjArray)[i] == 0)
                {
                    stParam.uDummy.uParam.p_stEngObjValue = NULL;
                }
                else
                {
                    stParam.uDummy.uParam.p_stEngObjValue = (((HIE_tdstSuperObject_*)((int*)pp_SuperObjArray)[i])->ulTypeOfLinkedObject != 2) ? NULL : ((HIE_tdstSuperObject_*)((int*)pp_SuperObjArray)[i])->hLinkedObject.p_stCharacter;
                }
                fn_ucSetDsgVar(ucVarId, 0, p_stMind, &stParam);
            }
        }

        p_stValue->uDummy.uParam.lValue = NumberOfActiveSPO;
        p_stValue->eType = E_vt_Integer;
        break;
    }

    return p_stTree;
}

tdstNodeInterpret_* fn_p_st_RLIFunction(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    char* pszString;
    tdstGetSetParam_ stParam;
    tdeFuncId_ eFuncId;

    eFuncId = (p_stTree - 1)->uDummy.uId.eFuncId;

    switch (eFuncId)
    {
    case eFunc_GetRLITableIndex:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        pszString = fn_szGetStringFromTextOrStringParam(&stParam);
        p_stValue->uDummy.uParam.ulValue = IPO_fn_ucGetRLITableIndex(pszString);
        p_stValue->eType = E_vt_Integer;
        break;
    }

    return p_stTree;
}

tdstNodeInterpret_* fn_p_st_PAD2_Function(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    MTH3D_tdstVector_ stVector;
    unsigned char ucPadNumber;
    tdstGetSetParam_ stParam;
    tdeFuncId_ eFuncId;

    eFuncId = (p_stTree - 1)->uDummy.uId.eFuncId;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    ucPadNumber = stParam.uDummy.uParam.ucValue;
    if (ucPadNumber > 15)
        ucPadNumber = 0;

    switch (eFuncId)
    {
    case eFunc_PAD2_GetGlobalVector:
        IPT_fn_vGetGlobalVectorForPadNumber(ucPadNumber, &stVector);
        MTH3D_M_vCopyVectorIdx(&p_stValue->uDummy.uParam.stVectorValue, &stVector);
        p_stValue->eType = E_vt_Vector;
        break;
    case eFunc_PAD2_GetHorizontalAxis:
        p_stValue->uDummy.uParam.lValue = IPT_fn_vGetHAxisForPadNumber(ucPadNumber);
        p_stValue->eType = E_vt_Integer;
        break;
    case eFunc_PAD2_GetVerticalAxis:
        p_stValue->uDummy.uParam.lValue = IPT_fn_wGetVAxisForPadNumber(ucPadNumber);
        p_stValue->eType = E_vt_Integer;
        break;
    case eFunc_PAD2_GetAnalogForce:
        p_stValue->uDummy.uParam.xValue = IPT_fn_xGetAnalogForceForPadNumber(ucPadNumber);
        p_stValue->eType = E_vt_Float;
        break;
    case eFunc_PAD2_GetTrueAnalogForce:
        p_stValue->uDummy.uParam.xValue = IPT_fn_xGetTrueAnalogForceForPadNumber(ucPadNumber);
        p_stValue->eType = E_vt_Float;
        break;
    case eFunc_PAD2_GetRotationAngle:
        p_stValue->uDummy.uParam.xValue = IPT_fn_xGetRotationAngleForPadNumber(ucPadNumber);
        p_stValue->eType = E_vt_Float;
        break;
    case eFunc_PAD2_GetPadSector:
        p_stValue->uDummy.uParam.lValue = IPT_fn_xGetSectorForPadNumber(ucPadNumber);
        p_stValue->eType = E_vt_Integer;
        break;
    }

    return p_stTree;
}

tdstNodeInterpret_* fn_p_st_TXT_Function(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    char* pszString;
    long lNumberOfLines;
    char* pszTempString;
    tdstGetSetParam_ stParam;
    tdeFuncId_ eFuncId;

    eFuncId = (p_stTree - 1)->uDummy.uId.eFuncId;
    lNumberOfLines = 0;

    switch (eFuncId)
    {
    case eFunc_TXT_GetNumberOfLines:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        pszString = fn_szGetStringFromTextOrStringParam(&stParam);
        pszTempString = pszString;
        while (pszTempString != NULL)
        {
            pszTempString = strstr(pszTempString, "\\l");
            if (pszTempString != NULL)
            {
                lNumberOfLines++;
                pszTempString += strlen("\\l");
                if ((unsigned int)(pszTempString - pszString) >= strlen(pszString))
                    pszTempString = NULL;
            }
        }
        p_stValue->uDummy.uParam.lValue = lNumberOfLines + 1;
        p_stValue->eType = E_vt_Integer;
        break;
    }

    return p_stTree;
}

tdstNodeInterpret_* fn_p_stSAV2SaveFunction(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    tdeFuncId_ eFuncId;
    char* p_szElementName;
    tdstGetSetParam_ stParam;
    int lIndex;
    eFuncId = (p_stTree - 1)->uDummy.uId.eFuncId;
    p_szElementName = NULL;
    if (eFuncId != eProc_SAV2_GetNumberOfExistingSave)
    {
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        p_szElementName = fn_szGetStringFromTextOrStringParam(&stParam);
    }
    switch (eFuncId)
    {
    case eProc_SAV2_GetValue:
        SAV2_fn_xGetASingleValue(p_szElementName, p_stValue);
        SAV2_fn_vDeletePipelineElement(p_szElementName);
        break;
    case eProc_SAV2_GetValueIndex:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        lIndex = (stParam.eType == E_vt_Float) ? MTH_M_xRealToLong(stParam.uDummy.uParam.xValue) : stParam.uDummy.uParam.lValue;
        SAV2_fn_xGetAValueAtIndex(p_szElementName, lIndex, p_stValue);
        break;
    case eProc_SAV2_GetTimeSaveGame:
        break;
    case eProc_SAV2_GetDateSaveGame:
        break;
    case eProc_SAV2_GetNumberOfExistingSave:
        p_stValue->uDummy.uParam.ulValue = SAV2_fn_ucGetNumberOfExistingSave();
        p_stValue->eType = E_vt_Integer;
        break;
    }
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stGetTransitionSectorIDFunction(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    p_stValue->uDummy.uParam.lValue = GAM_fn_hGetCurrentSector(g_stEngineStructure.h_StdCamCaracter)->hLinkedObject.p_stSector->xTransition;
    p_stValue->eType = E_vt_Integer;
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stFFBFunctions(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    tdeFuncId_ eFuncId;
    signed char cEffectNumber;
    tdstGetSetParam_ stParam;
    unsigned char ucPadNumber;
    MTH3D_tdstVector_ stFadeIn;
    MTH3D_tdstVector_ stConstant;
    MTH3D_tdstVector_ stFadeOut;
    unsigned int ulCurrentTime;

    eFuncId = (p_stTree - 1)->uDummy.uId.eFuncId;
    ulCurrentTime = g_stEngineStructure.stEngineTimer.ulCurrentTimerCount;
    cEffectNumber = -1;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    ucPadNumber = stParam.uDummy.uParam.ucValue;
    if (ucPadNumber > 15)
        ucPadNumber = 0;

    switch (eFuncId)
    {
    case eFunc_FFBPreCreateConstantEffect:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        stFadeIn = stParam.uDummy.uParam.stVectorValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        stConstant = stParam.uDummy.uParam.stVectorValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        stFadeOut = stParam.uDummy.uParam.stVectorValue;
        cEffectNumber = IPT_fn_cPreCreateConstantFFBEffect(ucPadNumber, stFadeIn.xX, stFadeIn.xY, stConstant.xX, stConstant.xY,
            stFadeOut.xX, stFadeOut.xY);
        break;

    case eFunc_FFBCreateAndLaunchConstantEffect:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        stFadeIn = stParam.uDummy.uParam.stVectorValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        stConstant = stParam.uDummy.uParam.stVectorValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        stFadeOut = stParam.uDummy.uParam.stVectorValue;
        cEffectNumber = IPT_fn_cCreateAndLaunchConstantFFBEffect(ulCurrentTime, ucPadNumber, stFadeIn.xX, stFadeIn.xY,
            stConstant.xX, stConstant.xY, stFadeOut.xX, stFadeOut.xY);
        break;

    case eFunc_FFBStopEffectWithFade:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        cEffectNumber = stParam.uDummy.uParam.cValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        stFadeOut = stParam.uDummy.uParam.stVectorValue;
        cEffectNumber = IPT_fn_cStopFFBEffectWithFade(ulCurrentTime, ucPadNumber, cEffectNumber, stFadeOut.xX, stFadeOut.xY);
        break;
    }

    p_stValue->uDummy.uParam.lValue = cEffectNumber;
    p_stValue->eType = E_vt_Integer;
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stScreenFunctions(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    tdeFuncId_ eFuncId;
    eFuncId = (p_stTree - 1)->uDummy.uId.eFuncId;
    switch (eFuncId)
    {
        case eFunc_GetScreenDisplayFrequency:
            p_stValue->uDummy.uParam.lValue = GLI_g_50_or_60_HzMode;
            p_stValue->eType = E_vt_Integer;
            break;
    }
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stMCFunc(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    tdeFuncId_ eFuncId;
    eFuncId = (p_stTree - 1)->uDummy.uId.eFuncId;
    switch (eFuncId)
    {
        case eFunc_GetLastSaveGameOperationResult:
            p_stValue->uDummy.uParam.lValue = 0;
            p_stValue->eType = E_vt_Integer;
            break;
    }
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stMonitoringSetVariable(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    HIE_tdstSuperObject_* p_stResultOwnerPerso;
    long lChannel;
    char* szVarName;
    tdstGetSetParam_ stValue;
    tdstDsgMem_* p_stDsgMem;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    szVarName = fn_szGetStringFromTextOrStringParam(&stValue);
    if (p_stTree->eType == E_ti_Operator)
    {
        p_stTree = fn_p_stOperatorGetPerso(p_SuperObjPerso, p_stTree + 1, &p_stResultOwnerPerso);
    }
    else
    {
        p_stResultOwnerPerso = p_SuperObjPerso;
    }
    p_stDsgMem = p_stResultOwnerPerso->hLinkedObject.p_stCharacter->h_Brain->p_stMind->p_stDsgMem;
    lChannel = fn_wBbDeclareVariable2Monitor((void*)(p_stDsgMem->p_cDsgMemBuffer + (*p_stDsgMem->p_p_stDsgVar)->p_stDsgVarInfo[p_stTree->uDummy.uParam.ucValue].ulOffsetInDsgMem),
        4, szVarName, 1);
    p_stValue->uDummy.uParam.lValue = lChannel;
    p_stValue->eType = E_vt_Integer;
    return p_stTree + 1;
}

tdstNodeInterpret_* fn_p_st_SinusEffect_GetPosition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    union { MTH3D_tdstVector_ stVector; unsigned int a3_ulWord[3]; } uVector;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
    uVector.stVector = p_stValue->uDummy.uParam.stVectorValue;
    GLI_vSinusEffetOn3DVertex(&uVector.stVector, &uVector.stVector);
    MTH3D_M_vCopyVectorIdx(p_stValue, uVector.a3_ulWord);
    p_stValue->eType = E_vt_Vector;
    return p_stTree;
}

tdstNodeInterpret_* fn_p_st_SFX_GetLightReflectionStatus(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    *(int *)p_stValue = 0;
    p_stValue->eType = E_vt_Integer;
    return p_stTree;
}

tdstNodeInterpret_* fn_p_st_SFX_GetWaterCirclesStatus(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    *(int *)p_stValue = 0;
    p_stValue->eType = E_vt_Integer;
    return p_stTree;
}

tdstNodeInterpret_* fn_p_st_SFX_IsLightReflectionPossible(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    *(int *)p_stValue = 0;
    p_stValue->eType = E_vt_Integer;
    return p_stTree;
}

tdstNodeInterpret_* fn_p_st_SFX_IsWaterCirclesPossible(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    *(int *)p_stValue = 0;
    p_stValue->eType = E_vt_Integer;
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stIsMcValid(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    return fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
}

tdstNodeInterpret_* fn_p_st_FormatMC(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
    *(int *)p_stValue = 0;
    p_stValue->eType = E_vt_Integer;
    return p_stTree;
}

tdstNodeInterpret_* fn_p_st_GetPadInversions(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    tdeFuncId_ eFuncId = (p_stTree - 1)->uDummy.uId.eFuncId;

    switch (eFuncId)
    {

        case eFunc_PAD_GetHorizontalInvertion:
            p_stValue->uDummy.uParam.xValue = MENU_g_bInversionHor ? -1.0f : 1.0f;
            p_stValue->eType = E_vt_Float;
            break;

        case eFunc_PAD_GetVerticalInvertion:
            p_stValue->uDummy.uParam.xValue = MENU_g_bInversionVert ? -1.0f : 1.0f;
            p_stValue->eType = E_vt_Float;
            break;

    }
    return p_stTree;
}

tdstNodeInterpret_* fn_p_st_AGO_GetHandle(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    int iHandle;
    iHandle = AGO3_dwGetLastHandle();
    *(int *)p_stValue = iHandle;
    p_stValue->eType = E_vt_Integer;
    return p_stTree;
}
