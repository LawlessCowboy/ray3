/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Proc.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>
#include "r3/AI.h"
#include "r3/CINE.h"
#include "r3/COL.h"
#include "r3/DNM.h"
#include "r3/GMT.h"
#include "r3/HIE.h"
#include "r3/MOR.h"
#include "r3/SECT.h"
#include "r3/WP.h"

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct FIL_tdstFileNameList_ FIL_tdstFileNameList_;
typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct IPT_tdstEntryElement_ IPT_tdstEntryElement_;
typedef struct _SND_tdstBlockEvent _SND_tdstBlockEvent;
typedef struct tdstDynam_ tdstDynam_;
typedef struct tdstLipsSynchroTable_ tdstLipsSynchroTable_;
typedef struct tdstParticleGenerator_ tdstParticleGenerator_;
typedef struct tdstSuperObjectLinks_ tdstSuperObjectLinks_;
typedef union anon_3 anon_3;
typedef struct tdstNodeInterpret_ tdstNodeInterpret_;
typedef struct anon_0 anon_0;
typedef struct anon_2 anon_2;
typedef struct stMACDPID stMACDPID;
typedef struct DNM_stDynamicsComplexBlock DNM_stDynamicsComplexBlock;
typedef struct DNM_stDynamics DNM_stDynamics;
typedef struct anon_1 anon_1;
typedef struct LST2_tdstAnchorToWP_tdHandleOfArcDyn LST2_tdstAnchorToWP_tdHandleOfArcDyn;
typedef struct WP_tdstListOfArc_ WP_tdstListOfArc_;
typedef struct WP_tdstArc_ WP_tdstArc_;
typedef struct tdstGetSetParam_ tdstGetSetParam_;
typedef struct CAM_tdstCameraConstants_ CAM_tdstCameraConstants_;

union anon_3 {
    tduIdInterpret_ uId; /* +0x0 */
    tduGetSetParamForNode_ uParam; /* +0x0 */
};

struct tdstNodeInterpret_ {
    anon_3 uDummy; /* +0x0 */
    unsigned short uwNodeToSkip; /* +0x4 */
    unsigned char ucDepth; /* +0x6 */
    unsigned char eType; /* +0x7 */
};

struct anon_0 {
    float m_xAngle; /* +0x0 */
    MTH3D_tdstVector_ m_stAxis; /* +0x4 */
};

struct anon_2 {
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
    anon_2 m_stData7; /* +0x44 */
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
    DNM_stDynamicsComplexBlock m_tdstDynamicsComplexBlock; /* +0x200 */
};

struct anon_1 {
    tduGetSetParam_ uParam; /* +0x0 */
};

struct LST2_tdstAnchorToWP_tdHandleOfArcDyn {
    WP_tdstArc_* hFirstElementDyn; /* +0x0 */
    WP_tdstArc_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
};

struct WP_tdstListOfArc_ {
    LST2_tdstAnchorToWP_tdHandleOfArcDyn m_hArc; /* +0x0 */
};

struct WP_tdstArc_ {
    WP_tdstArc_* hNextBrotherDyn; /* +0x0 */
    WP_tdstArc_* hPrevBrotherDyn; /* +0x4 */
    LST2_tdstAnchorToWP_tdHandleOfArcDyn* hFatherDyn; /* +0x8 */
    WP_tdstGraphNode_* m_hNode; /* +0xc */
    unsigned int m_ulCapability; /* +0x10 */
    unsigned int m_ulCapabilityInit; /* +0x14 */
    int m_lWeight; /* +0x18 */
    int m_lWeightInit; /* +0x1c */
};

struct tdstGetSetParam_ {
    anon_1 uDummy; /* +0x0 */
    tdeVariableType_ eType; /* +0xc */
};

struct CAM_tdstCameraConstants_ {
    float xRayCameraSphereToGo1; /* +0x0 */
    float xRayCameraSphereToGo2; /* +0x4 */
    float xRayCameraSphereToSee1; /* +0x8 */
    float xRayCameraSphereToSee2; /* +0xc */
    float xBaseAngleComputePosNormal; /* +0x10 */
    float xBaseAngleComputePosFailure; /* +0x14 */
    float xAverageForComputePos; /* +0x18 */
    float xAverageForComputeLinearSpeed; /* +0x1c */
    float xMinLinearSpeedCamera; /* +0x20 */
    float xMinLinearSpeedTgtPerso; /* +0x24 */
    float xMinAngularSpeedTgtPerso; /* +0x28 */
    float xEpsilonDynTgtAngle; /* +0x2c */
    float xEpsilonDynTgtFocalAngle; /* +0x30 */
    float xEpsilonForEqualVectors; /* +0x34 */
    float xOffsetMinDistPerso; /* +0x38 */
    float xDistanceForNoCut; /* +0x3c */
    short xNumRayCameraCanGo; /* +0x40 */
    short xNumRayCameraCanSee; /* +0x42 */
    short xTickTestVisibility; /* +0x44 */
    short xTickFindBetterPos; /* +0x46 */
    short xTickFindBetterPosIfNoMove; /* +0x48 */
    short xTickFailureCantSee; /* +0x4a */
    float xDynSpeed_LinearFactNorm; /* +0x4c */
    float xDynSpeed_LinearMax; /* +0x50 */
    float xDynSpeed_LinearMulPerso; /* +0x54 */
    float xDynSpeed_AngularFactNorm; /* +0x58 */
    float xDynSpeed_AngularMax; /* +0x5c */
    float xDynSpeed_AngularMulPerso; /* +0x60 */
    float xDynSpeed_TargetFactNorm; /* +0x64 */
    float xDynSpeed_TargetMax; /* +0x68 */
    float xDynSpeed_TargetMulPerso; /* +0x6c */
    float xBaseCutAngle; /* +0x70 */
    float xCutAngleFactorPos; /* +0x74 */
    float xCutAngleFactorTgt; /* +0x78 */
    short wFlags; /* +0x7c */
    short wAlign; /* +0x7e */
};

tdstEngineStructure_ g_stEngineStructure;
char cCanTestStatic;
char cNoDynChangeTheta;
char cRefAxisIsAlreadyComputed;
CAM_tdstCameraConstants_ CAM_g_stCopyCameraConstants;
CAM_tdstCameraConstants_ CAM_g_stCameraConstants;

#ifndef CAM_PROC_FP_HELPERS
#define CAM_PROC_FP_HELPERS
inline float CAM_xNorm3(float _xX, float _xY, float _xZ)
{
    float _xSq;
    float _xResult;
    asm { mula.s _xX, _xX }
    asm { madda.s _xY, _xY }
    asm { madd.s _xSq, _xZ, _xZ }
    asm { sqrt.s _xResult, _xSq }
    return _xResult;
}

inline float CAM_xCrossComponent(float _xA, float _xB, float _xC, float _xD)
{
    float _xResult;
    asm { mula.s _xA, _xB }
    asm { msub.s _xResult, _xC, _xD }
    return _xResult;
}
#endif

inline void CAM_vSetTranslation(MAT_tdstTransformation_* _hMatrix, MTH3D_tdstVector_* _p_stVector)
{
    if (_hMatrix->eType == MAT_eTransform_Identity)
        _hMatrix->eType = MAT_eTransform_Translation;
    *(int*)&_hMatrix->stTransformMatrix.stCol_3.xX = ((int*)_p_stVector)[0];
    *(int*)&_hMatrix->stTransformMatrix.stCol_3.xY = ((int*)_p_stVector)[1];
    *(int*)&_hMatrix->stTransformMatrix.stCol_3.xZ = ((int*)_p_stVector)[2];
    _hMatrix->stTransformMatrix.stCol_3.xW = 1.0f;
}

extern void fn_vSectInfoInitForSingleCharacter(HIE_tdstSuperObject_*, MTH3D_tdstVector_*);
extern void MAT_fn_vRotateAroundAxisNoTranslation(MAT_tdstTransformation_*, MTH3D_tdstVector_*, float);
extern void MAT_fn_vSetRotationVectors(MAT_tdstTransformation_*, MTH3D_tdstVector_*, MTH3D_tdstVector_*, MTH3D_tdstVector_*);
void CAM_fn_vSetLightComputation(tdstCineinfo_* _hCineinfo, unsigned char _ucValue);
void CAM_fn_vSetCineinfoWorkFromCurrent(tdstCineinfo_* hCineinfo);
DNM_stDynamics* fn_p_stDynamGetDynamics(tdstDynam_* _h_Dynam);

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
tdstNodeInterpret_* CAM_fn_p_stUpdatePosition2(HIE_tdstSuperObject_* _hSuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* CAM_fn_p_stCameraSetTransparencyFlag(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* CAM_fn_p_stCameraMode(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* CAM_fn_p_stForceMovingOnRail(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* CAM_fn_p_stForceNormalState(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* CAM_fn_p_stForceBestPos(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* CAM_fn_p_stReset(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* CAM_fn_p_stSetForce(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* CAM_fn_p_stConstants(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* CAM_fn_p_stChangeConstants(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* CAM_fn_p_stShowInfo(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* CAM_fn_p_stSetDNMFlags(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* CAM_fn_p_stSetIAFlags(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* CAM_fn_p_stAssociateViewport(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* CAM_fn_p_stActivate(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* CAM_fn_p_stChangeChannel(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* CAM_fn_p_stChangeSecondTgtPerso(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* CAM_fn_p_stChangeTgtPerso(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* CAM_fn_p_stChangeRealParameter(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* CAM_fn_p_stChangeVectorParameter(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
void CAM_fn_vChangeAVectorParameter(tdstCineinfo_* _hCineInfo, MTH3D_tdstVector_* _p_stInitialValue, MTH3D_tdstVector_* _p_stCurrentValue, MTH3D_tdstVector_* _p_stVisibilityValue, MTH3D_tdstVector_* _p_stWorkValue, int _lTypeOfChange, int _lChangingMode, MTH3D_tdstVector_* _p_stValue);
void CAM_fn_vActivateCamera(tdstCineinfo_* _hCineInfo, int _lTypeOfChange, unsigned char _bActive);
void CAM_fn_vChangeARealParameter(tdstCineinfo_* _hCineInfo, float* _p_xInitialValue, float* _p_xCurrentValue, float* _p_xVisibilityValue, float* _p_xWorkValue, int _lTypeOfChange, int _lChangingMode, float _xValue);
tdstNodeInterpret_* CAM_fn_p_stUpdatePosition(HIE_tdstSuperObject_* _hSuperObjPerso, tdstNodeInterpret_* p_stTree);

unsigned char fn_ucGetProcedureUltraOperator(tdeProcedureId_ eProcedureId);
void fn_vGetUltraOperatorPerso(unsigned char bYouHaveRightToUseThisFunction, HIE_tdstSuperObject_* hCurrentSuperObjPerso, HIE_tdstSuperObject_** hNewSuperObjPerso);
tdstNodeInterpret_* fn_p_stEvalTree(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
void CAM_fn_vSetTransparencyFlag(tdstCineinfo_* hCineinfo, unsigned char ucFlag);
void CAM_fn_vSetCineinfoWorkFromCurrent(tdstCineinfo_* hCineinfo);

void CAM_fn_vSetResetInternalFlag(tdstCineinfo_* hCineInfo, unsigned short* p_uwCurrent, unsigned short* p_uwVisibility, unsigned short* p_uwWork, int lTypeOfChange, int lChangingMode, unsigned short uwFlag);

unsigned char CAM_fn_bEqualVectorWithEpsilon(MTH3D_tdstVector_* _p_stVector1, MTH3D_tdstVector_* _p_stVector2, float _xEpsilon);

inline float CAM_xAbs(float _xValue)
{
    float _xResult;
    asm { abs.s _xResult, _xValue }
    return _xResult;
}

extern int MSWay_fn_lGetCurrentIndexInPath(tdstMSWay_*);
extern WP_tdstWayPoint_* MSWay_fn_hGetWayPointOfPath(tdstMSWay_*, int);
extern int MSWay_fn_lGetNumberWayPointInPath(tdstMSWay_*);
extern int MSWay_fn_lIncrementCurrentIndexInPath(tdstMSWay_*, int);
extern void WP_fnv_WayPoint_GetVertex(WP_tdstWayPoint_*, MTH3D_tdstVector_*);
extern float WP_fnx_WayPoint_GetRadius(WP_tdstWayPoint_*);
extern float Cam_fn_xComputeProjectionRail(MTH3D_tdstVector_*, MTH3D_tdstVector_*, MTH3D_tdstVector_*);
extern void Cam_fn_vComputeMovingOnRail(CAM_tdstUpdateCamera_*, MTH3D_tdstVector_*, MTH3D_tdstVector_*, MTH3D_tdstVector_*, float);

#define CAM_M_vCopyWords(_d, _s) \
    { \
        int _iZ, _iY, _iX; \
        _iX = ((int*)(_s))[0]; \
        _iY = ((int*)(_s))[1]; \
        _iZ = ((int*)(_s))[2]; \
        ((int*)(_d))[2] = _iZ; \
        ((int*)(_d))[0] = _iX; \
        ((int*)(_d))[1] = _iY; \
    }

unsigned char fn_ucGetProcedureUltraOperator(tdeProcedureId_ eProcedureId);
void fn_vGetUltraOperatorPerso(unsigned char bYouHaveRightToUseThisFunction, HIE_tdstSuperObject_* hCurrentSuperObjPerso, HIE_tdstSuperObject_** hNewSuperObjPerso);
void CAM_fn_vSetCineinfoCurrentFromVisibility(tdstCineinfo_* hCineinfo);
void CAM_fn_vSetCineinfoWorkFromVisibility(tdstCineinfo_* hCineinfo);

void CAM_fn_vSetResetInternalFlag(tdstCineinfo_* hCineInfo, unsigned short* p_uwCurrent, unsigned short* p_uwVisibility, unsigned short* p_uwWork, int lTypeOfChange, int lChangingMode, unsigned short uwFlag);

unsigned char fn_ucGetProcedureUltraOperator(tdeProcedureId_ eProcedureId);
void fn_vGetUltraOperatorPerso(unsigned char bYouHaveRightToUseThisFunction, HIE_tdstSuperObject_* hCurrentSuperObjPerso, HIE_tdstSuperObject_** hNewSuperObjPerso);
void CAM_fn_vInitCompleteCineinfo(tdstCineinfo_* hCineinfo);

void CAM_fn_vSetResetInternalFlag(tdstCineinfo_* hCineInfo, unsigned short* p_uwCurrent, unsigned short* p_uwVisibility, unsigned short* p_uwWork, int lTypeOfChange, int lChangingMode, unsigned short uwFlag);

void CAM_memcpy(void* pDest, void* pSrc, int iSize);

void CAM_fn_vActivateCamera(tdstCineinfo_* _hCineInfo, int _lTypeOfChange, unsigned char _bActive);
void CAM_fn_vAssignCameraToAViewport(int lViewport, HIE_tdstSuperObject_* hCamera);
void GAM_fn_vChangeCharacterForMicro(HIE_tdstSuperObject_* hCharacter);
HIE_tdstSuperObject_* CAM_fn_hGetActiveCamera(int lViewport);
HIE_tdstSuperObject_* fn_h_StandardGameGetSuperObject(tdstStandardGame_* _hStdGame);

void CAM_fn_vActivateCamera(tdstCineinfo_* _hCineInfo, int _lTypeOfChange, unsigned char _bActive);

HIE_tdstSuperObject_* fn_h_StandardGameGetSuperObject(tdstStandardGame_* _hStdGame);

HIE_tdstSuperObject_* fn_h_StandardGameGetSuperObject(tdstStandardGame_* _hStdGame);
void CAM_fn_vUpdateTargetPosition(tdstCineinfo_* _hCineinfo);

void CAM_fn_vChangeARealParameter(tdstCineinfo_* _hCineInfo, float* _p_xInitialValue, float* _p_xCurrentValue, float* _p_xVisibilityValue, float* _p_xWorkValue, int _lTypeOfChange, int _lChangingMode, float _xValue);

void CAM_fn_vChangeAVectorParameter(tdstCineinfo_* _hCineInfo, MTH3D_tdstVector_* _p_stInitialValue, MTH3D_tdstVector_* _p_stCurrentValue, MTH3D_tdstVector_* _p_stVisibilityValue, MTH3D_tdstVector_* _p_stWorkValue, int _lTypeOfChange, int _lChangingMode, MTH3D_tdstVector_* _p_stValue);

void CAM_fn_vSetLightComputation(tdstCineinfo_* _hCineinfo, unsigned char _ucValue);
void CAM_fn_vUpdateTargetPosition(tdstCineinfo_* _hCineinfo);
void CAM_fn_vRemindSpeed(tdstCineinfo_* _hCineinfo, MTH_stMove* _p_stSpeed);
void CAM_fn_vRemindPos(tdstCineinfo_* _hCineinfo, MTH3D_tdstVector_* _p_stPos);
void CAM_fn_vRemindTime(tdstCineinfo_* _hCineinfo, float _xTime);
void CAM_fn_vUpdateGeneralCamera(CAM_tdstUpdateCamera_* _p_stStruct);
void CAM_fn_vSendParametersToParsing(CAM_tdstUpdateCamera_* _p_stStruct);
void MEC_fn_vUpdateSpeed(HIE_tdstSuperObject_* hSupObj);
DNM_stDynamics* fn_p_stDynamGetDynamics(tdstDynam_* _h_Dynam);

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Proc.c lines 75–158 */
tdstNodeInterpret_* CAM_fn_p_stUpdatePosition(HIE_tdstSuperObject_* _hSuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstCineinfo_* hCineinfo;
    CAM_tdstUpdateCamera_ stStruct;
    tdstDynam_* h_Dynam;
    DNM_stDynamics* p_stDynamics;
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    DNM_stReport* p_stReport;

    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator((p_stTree - 1)->uDummy.uId.eProcedureId), _hSuperObjPerso, &hNewSuperObjPerso);
    hCineinfo = hNewSuperObjPerso->hLinkedObject.p_stCharacter->h_Cineinfo;
    CAM_fn_vSetLightComputation(hCineinfo, 0);
    CAM_fn_vSetCineinfoWorkFromCurrent(hCineinfo);
    CAM_fn_vInitCameraStructure(hNewSuperObjPerso, &stStruct);
    CAM_fn_vUpdateTargetPosition(hCineinfo);
    h_Dynam = stStruct.hCineinfoWork->hSuperObjectTargeted->hLinkedObject.p_stCharacter->h_Dynam;
    if ((h_Dynam == NULL) || ((p_stDynamics = fn_p_stDynamGetDynamics(h_Dynam)) == NULL))
        return p_stTree;
    if (!((p_stDynamics->m_tdstDynamicsBaseBlock.ulEndFlags & 0x80) ? 1 : 0))
        MEC_fn_vUpdateSpeed(stStruct.hCineinfoWork->hSuperObjectTargeted);
    if (!hCineinfo->bCanDoBestPos && ((p_stDynamics->m_tdstDynamicsBaseBlock.ulEndFlags & 0x1000000) ? 1 : 0))
        hCineinfo->bCanDoBestPos = 1;
    p_stReport = p_stDynamics->m_tdstDynamicsBaseBlock.m_pstReport;
    if ((p_stReport->m_stAbsoluteCurrPosition.m_stLinear.xX != 0.0f) || (p_stReport->m_stAbsoluteCurrPosition.m_stLinear.xY != 0.0f) || (p_stReport->m_stAbsoluteCurrPosition.m_stLinear.xZ != 0.0f))
    {
        CAM_fn_vRemindSpeed(hCineinfo, &p_stReport->m_stAbsoluteCurrSpeed);
        CAM_fn_vRemindPos(stStruct.hCineinfo, &p_stDynamics->m_tdstDynamicsBaseBlock.m_pstReport->m_stAbsoluteCurrPosition.m_stLinear);
        CAM_fn_vRemindTime(stStruct.hCineinfo, (float)g_stEngineStructure.stEngineTimer.ulUsefulDeltaTime / 1000.0f);
    }
    CAM_fn_vUpdateGeneralCamera(&stStruct);
    CAM_fn_vSendParametersToParsing(&stStruct);
    hCineinfo->ucVolIAFlags = 0;
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Proc.c lines 190–224 */
void CAM_fn_vChangeARealParameter(tdstCineinfo_* _hCineInfo, float* _p_xInitialValue, float* _p_xCurrentValue, float* _p_xVisibilityValue, float* _p_xWorkValue, int _lTypeOfChange, int _lChangingMode, float _xValue)
{
    float xActualValue = 0.0f;

    if (_lTypeOfChange == 1)
    {
        CAM_fn_vSetCineinfoWorkFromCurrent(_hCineInfo);
        _p_xCurrentValue = _p_xWorkValue;
    }
    switch (_lChangingMode)
    {
    case -1:
        xActualValue = *_p_xInitialValue;
        break;
    case 0:
        if (_hCineInfo->ucVolIAFlags & 1)
            xActualValue = *_p_xWorkValue + _xValue;
        else
            xActualValue = *_p_xCurrentValue + _xValue;
        break;
    case 1:
        xActualValue = _xValue;
        break;
    }
    *_p_xCurrentValue = xActualValue;
    if (_lTypeOfChange != 1)
    {
        *_p_xVisibilityValue = xActualValue;
        *_p_xWorkValue = xActualValue;
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Proc.c lines 237–282 */
void CAM_fn_vActivateCamera(tdstCineinfo_* _hCineInfo, int _lTypeOfChange, unsigned char _bActive)
{
    tdstInternalStructurCineinfo_* hCineInfoTest;
    tdstInternalStructurCineinfo_* param0;

    if (_lTypeOfChange == 1)
    {
        CAM_fn_vSetCineinfoWorkFromCurrent(_hCineInfo);
        param0 = _hCineInfo->hWork;
        hCineInfoTest = param0;
    }
    else
    {
        param0 = _hCineInfo->hCurrent;
        if (_hCineInfo->ucVolIAFlags & 1)
            hCineInfoTest = _hCineInfo->hWork;
        else
            hCineInfoTest = param0;
    }

    if (hCineInfoTest->bIsActive != _bActive)
    {
        param0->bIsActive = _bActive;
        if (_bActive == 0)
            param0->eTypeOfViewport = CAM_e_NoViewport;

        if (_lTypeOfChange != 1)
        {
            if (_bActive == 0)
            {
                _hCineInfo->hVisibility->eTypeOfViewport = CAM_e_NoViewport;
                _hCineInfo->hWork->eTypeOfViewport = CAM_e_NoViewport;
            }
            _hCineInfo->hVisibility->bIsActive = _bActive;
            _hCineInfo->hWork->bIsActive = _bActive;
        }
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Proc.c lines 315–355 */
void CAM_fn_vChangeAVectorParameter(tdstCineinfo_* _hCineInfo, MTH3D_tdstVector_* _p_stInitialValue, MTH3D_tdstVector_* _p_stCurrentValue, MTH3D_tdstVector_* _p_stVisibilityValue, MTH3D_tdstVector_* _p_stWorkValue, int _lTypeOfChange, int _lChangingMode, MTH3D_tdstVector_* _p_stValue)
{
    union {
        struct { unsigned int uiX, uiY, uiZ; } stWords;
        struct { float fArray[3]; } stFloats;
        unsigned int uiArray[3];
    } stActualValue;

    stActualValue.stFloats.fArray[0] = 0.0f; stActualValue.stFloats.fArray[1] = 0.0f; stActualValue.stFloats.fArray[2] = 0.0f;

    if (_lTypeOfChange == 1)
    {
        CAM_fn_vSetCineinfoWorkFromCurrent(_hCineInfo);
        _p_stCurrentValue = _p_stWorkValue;
    }
    switch (_lChangingMode)
    {
    case -1:
        stActualValue.stWords.uiX = ((unsigned int*)_p_stInitialValue)[0]; stActualValue.stWords.uiY = ((unsigned int*)_p_stInitialValue)[1]; stActualValue.stWords.uiZ = ((unsigned int*)_p_stInitialValue)[2];
        break;
    case 0:
        if (_hCineInfo->ucVolIAFlags & 1)
        {
            stActualValue.stFloats.fArray[0] = _p_stWorkValue->xX + _p_stValue->xX; stActualValue.stFloats.fArray[1] = _p_stWorkValue->xY + _p_stValue->xY; stActualValue.stFloats.fArray[2] = _p_stWorkValue->xZ + _p_stValue->xZ;
        }
        else
        {
            stActualValue.stFloats.fArray[0] = _p_stCurrentValue->xX + _p_stValue->xX; stActualValue.stFloats.fArray[1] = _p_stCurrentValue->xY + _p_stValue->xY; stActualValue.stFloats.fArray[2] = _p_stCurrentValue->xZ + _p_stValue->xZ;
        }
        break;
    case 1:
        stActualValue.stWords.uiX = ((unsigned int*)_p_stValue)[0]; stActualValue.stWords.uiY = ((unsigned int*)_p_stValue)[1]; stActualValue.stWords.uiZ = ((unsigned int*)_p_stValue)[2];
        break;
    }
    ((unsigned int*)_p_stCurrentValue)[0] = stActualValue.uiArray[0];
    *(int*)&_p_stCurrentValue->xY = *(int*)&stActualValue.stWords.uiY; *(int*)&_p_stCurrentValue->xZ = *(int*)&stActualValue.stWords.uiZ;
    if (_lTypeOfChange != 1) {
        ((unsigned int*)_p_stVisibilityValue)[0] = stActualValue.uiArray[0]; *(int*)&_p_stVisibilityValue->xY = *(int*)&stActualValue.stWords.uiY; *(int*)&_p_stVisibilityValue->xZ = *(int*)&stActualValue.stWords.uiZ;
        ((unsigned int*)_p_stWorkValue)[0] = stActualValue.uiArray[0]; *(int*)&_p_stWorkValue->xY = *(int*)&stActualValue.stWords.uiY; *(int*)&_p_stWorkValue->xZ = *(int*)&stActualValue.stWords.uiZ; }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Proc.c lines 367–440 */
tdstNodeInterpret_* CAM_fn_p_stChangeVectorParameter(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstCineinfo_* hCineInfo;
    HIE_tdstSuperObject_* hCamera;
    int lChangingMode;
    int lTypeOfChange;
    tdstGetSetParam_ stValue;
    MTH3D_tdstVector_* p_stValue;
    MTH3D_tdstVector_* p_stInitialValue;
    MTH3D_tdstVector_* p_stCurrentValue;
    MTH3D_tdstVector_* p_stVisibilityValue;
    MTH3D_tdstVector_* p_stWorkValue;
    tdeProcedureId_ eProcedureId;

    eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;

    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator(eProcedureId), p_SuperObjPerso, &hCamera);

    hCineInfo = hCamera->hLinkedObject.p_stCharacter->h_Cineinfo;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    lTypeOfChange = stValue.uDummy.uParam.lValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    lChangingMode = stValue.uDummy.uParam.lValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);

    p_stValue = (MTH3D_tdstVector_*)&stValue;

    switch (eProcedureId)
    {
    case eProc_Cam_ChangeShiftTarget:
        p_stInitialValue = &hCineInfo->hInit->stShiftTarget;
        p_stCurrentValue = &hCineInfo->hCurrent->stShiftTarget;
        p_stVisibilityValue = &hCineInfo->hVisibility->stShiftTarget;
        p_stWorkValue = &hCineInfo->hWork->stShiftTarget;
        break;
    case eProc_Cam_ChangeShiftPos:
        p_stInitialValue = &hCineInfo->hInit->stShiftPos;
        p_stCurrentValue = &hCineInfo->hCurrent->stShiftPos;
        p_stVisibilityValue = &hCineInfo->hVisibility->stShiftPos;
        p_stWorkValue = &hCineInfo->hWork->stShiftPos;
        break;
    default:
        return p_stTree;
    }
    CAM_fn_vChangeAVectorParameter(hCineInfo, p_stInitialValue, p_stCurrentValue, p_stVisibilityValue, p_stWorkValue, lTypeOfChange, lChangingMode, p_stValue);

    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Proc.c lines 452–652 */
tdstNodeInterpret_* CAM_fn_p_stChangeRealParameter(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstCineinfo_* hCineInfo;
    HIE_tdstSuperObject_* hCamera;
    float xValue;
    int lChangingMode;
    int lTypeOfChange;
    tdstGetSetParam_ stValue;
    float* p_xInitialValue;
    float* p_xCurrentValue;
    float* p_xVisibilityValue;
    float* p_xWorkValue;
    tdeProcedureId_ eProcedureId;

    p_xInitialValue = NULL;
    p_xCurrentValue = NULL;
    p_xVisibilityValue = NULL;
    p_xWorkValue = NULL;
    eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;
    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator(eProcedureId), p_SuperObjPerso, &hCamera);
    hCineInfo = hCamera->hLinkedObject.p_stCharacter->h_Cineinfo;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    lTypeOfChange = stValue.uDummy.uParam.lValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    lChangingMode = stValue.uDummy.uParam.lValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    xValue = stValue.uDummy.uParam.xValue;
    switch ((int)eProcedureId)
    {
    case 0x23c:
        p_xInitialValue = &hCineInfo->hInit->xDistMin;
        p_xCurrentValue = &hCineInfo->hCurrent->xDistMin;
        p_xVisibilityValue = &hCineInfo->hVisibility->xDistMin;
        p_xWorkValue = &hCineInfo->hWork->xDistMin;
        break;
    case 0x23d:
        p_xInitialValue = &hCineInfo->hInit->xDistMax;
        p_xCurrentValue = &hCineInfo->hCurrent->xDistMax;
        p_xVisibilityValue = &hCineInfo->hVisibility->xDistMax;
        p_xWorkValue = &hCineInfo->hWork->xDistMax;
        break;
    case 0x23e:
        p_xInitialValue = &hCineInfo->hInit->xBoundDistMin;
        p_xCurrentValue = &hCineInfo->hCurrent->xBoundDistMin;
        p_xVisibilityValue = &hCineInfo->hVisibility->xBoundDistMin;
        p_xWorkValue = &hCineInfo->hWork->xBoundDistMin;
        break;
    case 0x23f:
        p_xInitialValue = &hCineInfo->hInit->xBoundDistMax;
        p_xCurrentValue = &hCineInfo->hCurrent->xBoundDistMax;
        p_xVisibilityValue = &hCineInfo->hVisibility->xBoundDistMax;
        p_xWorkValue = &hCineInfo->hWork->xBoundDistMax;
        break;
    case 0x240:
        p_xInitialValue = &hCineInfo->hInit->xAngleAlpha;
        p_xCurrentValue = &hCineInfo->hCurrent->xAngleAlpha;
        p_xVisibilityValue = &hCineInfo->hVisibility->xAngleAlpha;
        p_xWorkValue = &hCineInfo->hWork->xAngleAlpha;
        break;
    case 0x241:
        p_xInitialValue = &hCineInfo->hInit->xAngleShiftAlpha;
        p_xCurrentValue = &hCineInfo->hCurrent->xAngleShiftAlpha;
        p_xVisibilityValue = &hCineInfo->hVisibility->xAngleShiftAlpha;
        p_xWorkValue = &hCineInfo->hWork->xAngleShiftAlpha;
        break;
    case 0x242:
        p_xInitialValue = &hCineInfo->hInit->xAngleTheta;
        p_xCurrentValue = &hCineInfo->hCurrent->xAngleTheta;
        p_xVisibilityValue = &hCineInfo->hVisibility->xAngleTheta;
        p_xWorkValue = &hCineInfo->hWork->xAngleTheta;
        break;
    case 0x243:
        p_xInitialValue = &hCineInfo->hInit->xAngleShiftTheta;
        p_xCurrentValue = &hCineInfo->hCurrent->xAngleShiftTheta;
        p_xVisibilityValue = &hCineInfo->hVisibility->xAngleShiftTheta;
        p_xWorkValue = &hCineInfo->hWork->xAngleShiftTheta;
        break;
    case 0x244:
        p_xInitialValue = &hCineInfo->hInit->xLinearSpeed;
        p_xCurrentValue = &hCineInfo->hCurrent->xLinearSpeed;
        p_xVisibilityValue = &hCineInfo->hVisibility->xLinearSpeed;
        p_xWorkValue = &hCineInfo->hWork->xLinearSpeed;
        break;
    case 0x245:
        p_xInitialValue = &hCineInfo->hInit->xLinearIncreaseSpeed;
        p_xCurrentValue = &hCineInfo->hCurrent->xLinearIncreaseSpeed;
        p_xVisibilityValue = &hCineInfo->hVisibility->xLinearIncreaseSpeed;
        p_xWorkValue = &hCineInfo->hWork->xLinearIncreaseSpeed;
        break;
    case 0x246:
        p_xInitialValue = &hCineInfo->hInit->xLinearDecreaseSpeed;
        p_xCurrentValue = &hCineInfo->hCurrent->xLinearDecreaseSpeed;
        p_xVisibilityValue = &hCineInfo->hVisibility->xLinearDecreaseSpeed;
        p_xWorkValue = &hCineInfo->hWork->xLinearDecreaseSpeed;
        break;
    case 0x247:
        p_xInitialValue = &hCineInfo->hInit->xAngularSpeed;
        p_xCurrentValue = &hCineInfo->hCurrent->xAngularSpeed;
        p_xVisibilityValue = &hCineInfo->hVisibility->xAngularSpeed;
        p_xWorkValue = &hCineInfo->hWork->xAngularSpeed;
        break;
    case 0x248:
        p_xInitialValue = &hCineInfo->hInit->xAngularIncreaseSpeed;
        p_xCurrentValue = &hCineInfo->hCurrent->xAngularIncreaseSpeed;
        p_xVisibilityValue = &hCineInfo->hVisibility->xAngularIncreaseSpeed;
        p_xWorkValue = &hCineInfo->hWork->xAngularIncreaseSpeed;
        break;
    case 0x249:
        p_xInitialValue = &hCineInfo->hInit->xAngularDecreaseSpeed;
        p_xCurrentValue = &hCineInfo->hCurrent->xAngularDecreaseSpeed;
        p_xVisibilityValue = &hCineInfo->hVisibility->xAngularDecreaseSpeed;
        p_xWorkValue = &hCineInfo->hWork->xAngularDecreaseSpeed;
        break;
    case 0x24a:
        p_xInitialValue = &hCineInfo->hInit->xTargetSpeed;
        p_xCurrentValue = &hCineInfo->hCurrent->xTargetSpeed;
        p_xVisibilityValue = &hCineInfo->hVisibility->xTargetSpeed;
        p_xWorkValue = &hCineInfo->hWork->xTargetSpeed;
        break;
    case 0x24b:
        p_xInitialValue = &hCineInfo->hInit->xTargetIncreaseSpeed;
        p_xCurrentValue = &hCineInfo->hCurrent->xTargetIncreaseSpeed;
        p_xVisibilityValue = &hCineInfo->hVisibility->xTargetIncreaseSpeed;
        p_xWorkValue = &hCineInfo->hWork->xTargetIncreaseSpeed;
        break;
    case 0x24c:
        p_xInitialValue = &hCineInfo->hInit->xTargetDecreaseSpeed;
        p_xCurrentValue = &hCineInfo->hCurrent->xTargetDecreaseSpeed;
        p_xVisibilityValue = &hCineInfo->hVisibility->xTargetDecreaseSpeed;
        p_xWorkValue = &hCineInfo->hWork->xTargetDecreaseSpeed;
        break;
    case 0x24d:
        p_xInitialValue = &hCineInfo->hInit->xFocal;
        p_xCurrentValue = &hCineInfo->hCurrent->xFocal;
        p_xVisibilityValue = &hCineInfo->hVisibility->xFocal;
        p_xWorkValue = &hCineInfo->hWork->xFocal;
        break;
    case 0x24e:
        p_xInitialValue = &hCineInfo->hInit->xZMin;
        p_xCurrentValue = &hCineInfo->hCurrent->xZMin;
        p_xVisibilityValue = &hCineInfo->hVisibility->xZMin;
        p_xWorkValue = &hCineInfo->hWork->xZMin;
        break;
    case 0x24f:
        p_xInitialValue = &hCineInfo->hInit->xZMax;
        p_xCurrentValue = &hCineInfo->hCurrent->xZMax;
        p_xVisibilityValue = &hCineInfo->hVisibility->xZMax;
        p_xWorkValue = &hCineInfo->hWork->xZMax;
        break;
    }
    CAM_fn_vChangeARealParameter(hCineInfo, p_xInitialValue, p_xCurrentValue, p_xVisibilityValue, p_xWorkValue, lTypeOfChange, lChangingMode, xValue);
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Proc.c lines 664–736 */
tdstNodeInterpret_* CAM_fn_p_stChangeTgtPerso(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstCineinfo_* hCineInfo;
    tdstInternalStructurCineinfo_* hCineInfoCurrent;
    HIE_tdstSuperObject_* hCamera;
    HIE_tdstSuperObject_* hNewSuperObjectTargeted;
    int lChangingMode;
    int lTypeOfChange;
    tdstGetSetParam_ stValue;

    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator((p_stTree - 1)->uDummy.uId.eProcedureId), p_SuperObjPerso, &hCamera);

    hCineInfo = hCamera->hLinkedObject.p_stCharacter->h_Cineinfo;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    lTypeOfChange = stValue.uDummy.uParam.lValue;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    lChangingMode = stValue.uDummy.uParam.lValue;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    hNewSuperObjectTargeted = fn_h_StandardGameGetSuperObject(stValue.uDummy.uParam.p_stEngObjValue->h_StandardGame);

    if (lTypeOfChange == 1)
    {
        CAM_fn_vSetCineinfoWorkFromCurrent(hCineInfo);
        hCineInfoCurrent = hCineInfo->hWork;
    }
    else
    {
        hCineInfoCurrent = hCineInfo->hCurrent;
    }

    switch (lChangingMode)
    {
    case -1:
        hNewSuperObjectTargeted = hCineInfo->hInit->hSuperObjectTargeted;
        break;

    case 0:
        hNewSuperObjectTargeted = NULL;
        break;

    case 1:
        break;
    }

    hCineInfoCurrent->hSuperObjectTargeted = hNewSuperObjectTargeted;
    if (lTypeOfChange != 1)
    {
        hCineInfo->hVisibility->hSuperObjectTargeted = hNewSuperObjectTargeted;
        hCineInfo->hWork->hSuperObjectTargeted = hNewSuperObjectTargeted;
    }

    CAM_fn_vUpdateTargetPosition(hCineInfo);

    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Proc.c lines 750–827 */
tdstNodeInterpret_* CAM_fn_p_stChangeSecondTgtPerso(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstCineinfo_* hCineInfo;
    float xRatio;
    tdstInternalStructurCineinfo_* hCineInfoCurrent;
    HIE_tdstSuperObject_* hNewSuperObjectTargeted;
    HIE_tdstSuperObject_* hCamera;
    tdstGetSetParam_ stValue;
    int lChangingMode;
    int lTypeOfChange;

    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator((p_stTree - 1)->uDummy.uId.eProcedureId), p_SuperObjPerso, &hCamera);
    hCineInfo = hCamera->hLinkedObject.p_stCharacter->h_Cineinfo;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    lTypeOfChange = stValue.uDummy.uParam.lValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    lChangingMode = stValue.uDummy.uParam.lValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    hNewSuperObjectTargeted = fn_h_StandardGameGetSuperObject(stValue.uDummy.uParam.p_stEngObjValue->h_StandardGame);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    xRatio = stValue.uDummy.uParam.xValue;
    if (hCineInfo->ucPerIAFlags & 2)
    {
        CAM_fn_vSetCineinfoCurrentFromVisibility(hCineInfo);
        if (hCineInfo->ucVolIAFlags & 1)
            CAM_fn_vSetCineinfoWorkFromVisibility(hCineInfo);
    }
    if (lTypeOfChange == 1)
    {
        CAM_fn_vSetCineinfoWorkFromCurrent(hCineInfo);
        hCineInfoCurrent = hCineInfo->hWork;
    }
    else
    {
        hCineInfoCurrent = hCineInfo->hCurrent;
    }
    switch (lChangingMode)
    {
    case -1:
        hNewSuperObjectTargeted = hCineInfo->hInit->hSuperObjectTargeted;
        break;
    case 0:
        hNewSuperObjectTargeted = NULL;
        break;
    case 1:
        break;
    }
    hCineInfoCurrent->hSecondSuperObjectTargeted = hNewSuperObjectTargeted;
    if (lTypeOfChange != 1)
    {
        hCineInfo->hVisibility->hSecondSuperObjectTargeted = hNewSuperObjectTargeted;
        hCineInfo->hWork->hSecondSuperObjectTargeted = hNewSuperObjectTargeted;
    }
    hCineInfo->xApexRatio = xRatio;
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Proc.c lines 840–903 */
tdstNodeInterpret_* CAM_fn_p_stChangeChannel(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstCineinfo_* hCineInfo;
    tdstInternalStructurCineinfo_* hCineInfoCurrent;
    int lChangingMode;
    int lTypeOfChange;
    char cChannelNumber;
    tdstGetSetParam_ stValue;
    HIE_tdstSuperObject_* hCamera;

    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator((p_stTree - 1)->uDummy.uId.eProcedureId), p_SuperObjPerso, &hCamera);
    hCineInfo = hCamera->hLinkedObject.p_stCharacter->h_Cineinfo;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    lTypeOfChange = stValue.uDummy.uParam.lValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    lChangingMode = stValue.uDummy.uParam.lValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    cChannelNumber = stValue.uDummy.uParam.cValue;
    if (lTypeOfChange == 1)
    {
        CAM_fn_vSetCineinfoWorkFromCurrent(hCineInfo);
        hCineInfoCurrent = hCineInfo->hWork;
    }
    else
    {
        hCineInfoCurrent = hCineInfo->hCurrent;
    }
    switch (lChangingMode)
    {
    case -1:
        cChannelNumber = hCineInfo->hInit->cChannel;
        break;
    case 0:
        cChannelNumber = -1;
        break;
    case 1:
        break;
    }
    hCineInfoCurrent->cChannel = cChannelNumber;
    if (lTypeOfChange != 1)
    {
        hCineInfo->hVisibility->cChannel = cChannelNumber;
        hCineInfo->hWork->cChannel = cChannelNumber;
    }
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Proc.c lines 917–952 */
tdstNodeInterpret_* CAM_fn_p_stActivate(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstCineinfo_* hCineInfo;
    HIE_tdstSuperObject_* hCamera;
    tdstGetSetParam_ stValue;
    int lTypeOfChange;

    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator((p_stTree - 1)->uDummy.uId.eProcedureId), p_SuperObjPerso, &hCamera);
    hCineInfo = hCamera->hLinkedObject.p_stCharacter->h_Cineinfo;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    lTypeOfChange = stValue.uDummy.uParam.lValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    CAM_fn_vActivateCamera(hCineInfo, lTypeOfChange, (stValue.uDummy.uParam.lValue == 0) ? (unsigned char)0 : (unsigned char)1);
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Proc.c lines 971–1055 */
tdstNodeInterpret_* CAM_fn_p_stAssociateViewport(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstCineinfo_* hNewCineInfo = NULL;
    tdstCineinfo_* hOldCineInfo = NULL;
    HIE_tdstSuperObject_* hNewCamera;
    HIE_tdstSuperObject_* hOldCamera;
    int lDeactived;
    int lViewport;
    tdstGetSetParam_ stValue;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    lViewport = stValue.uDummy.uParam.lValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    lDeactived = stValue.uDummy.uParam.lValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    hNewCamera = fn_h_StandardGameGetSuperObject(stValue.uDummy.uParam.p_stEngObjValue->h_StandardGame);
    hOldCamera = CAM_fn_hGetActiveCamera(lViewport);
    if (hNewCamera == hOldCamera)
        return p_stTree;
    if ((lViewport >= 3) || (lViewport == -1))
        return p_stTree;
    {
        if (hNewCamera != NULL)
            hNewCineInfo = hNewCamera->hLinkedObject.p_stCharacter->h_Cineinfo;
        if (hOldCamera != NULL)
            hOldCineInfo = hOldCamera->hLinkedObject.p_stCharacter->h_Cineinfo;
        if (hNewCamera != NULL)
        {
            CAM_fn_vActivateCamera(hNewCineInfo, 0, 1);
            hNewCineInfo->hWork->eTypeOfViewport = lViewport;
            CAM_fn_vAssignCameraToAViewport(lViewport, hNewCamera);
            hNewCineInfo->hCurrent->eTypeOfViewport = lViewport;
            hNewCineInfo->hVisibility->eTypeOfViewport = lViewport;
            GAM_fn_vChangeCharacterForMicro(hNewCamera);
        }
        if (hOldCamera != NULL)
        {
            if (g_stEngineStructure.h_StdCamCaracter != hOldCamera)
            {
                if (lDeactived == 1)
                    CAM_fn_vActivateCamera(hOldCineInfo, 0, 0);
                hOldCineInfo->hCurrent->eTypeOfViewport = -1;
                hOldCineInfo->hVisibility->eTypeOfViewport = -1;
                hOldCineInfo->hWork->eTypeOfViewport = -1;
            }
        }
    }
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Proc.c lines 1067–1212 */
tdstNodeInterpret_* CAM_fn_p_stSetIAFlags(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstCineinfo_* hCineInfo;
    HIE_tdstSuperObject_* hCamera;
    int lTypeOfChange;
    int lChangingMode;
    unsigned short uwFlag;
    tdeProcedureId_ eProcedureId;
    tdstGetSetParam_ stValue;

    uwFlag = 0;
    eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;
    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator(eProcedureId), p_SuperObjPerso, &hCamera);
    hCineInfo = hCamera->hLinkedObject.p_stCharacter->h_Cineinfo;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    lTypeOfChange = stValue.uDummy.uParam.lValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    lChangingMode = stValue.uDummy.uParam.lValue;
    switch (eProcedureId)
    {
    case 0x255:
        uwFlag = hCineInfo->hInit->uwIAFlags;
        break;
    case 0x256:
        uwFlag = 0x1;
        if (lChangingMode == -1)
        {
            if (hCineInfo->hInit->uwIAFlags & 0x1)
                lChangingMode = 1;
            else
                lChangingMode = 0;
        }
        break;
    case 0x257:
        uwFlag = 0x2;
        if (lChangingMode == -1)
        {
            if (hCineInfo->hInit->uwIAFlags & 0x2)
                lChangingMode = 1;
            else
                lChangingMode = 0;
        }
        break;
    case 0x258:
        uwFlag = 0x4;
        if (lChangingMode == -1)
        {
            if (hCineInfo->hInit->uwIAFlags & 0x4)
                lChangingMode = 1;
            else
                lChangingMode = 0;
        }
        break;
    case 0x259:
        uwFlag = 0x8;
        if (lChangingMode == -1)
        {
            if (hCineInfo->hInit->uwIAFlags & 0x8)
                lChangingMode = 1;
            else
                lChangingMode = 0;
        }
        break;
    case 0x25a:
        uwFlag = 0x10;
        if (lChangingMode == -1)
        {
            if (hCineInfo->hInit->uwIAFlags & 0x10)
                lChangingMode = 1;
            else
                lChangingMode = 0;
        }
        break;
    case 0x25b:
        uwFlag = 0x20;
        if (lChangingMode == -1)
        {
            if (hCineInfo->hInit->uwIAFlags & 0x20)
                lChangingMode = 1;
            else
                lChangingMode = 0;
        }
        break;
    case 0x25c:
        uwFlag = 0x40;
        if (lChangingMode == -1)
        {
            if (hCineInfo->hInit->uwIAFlags & 0x40)
                lChangingMode = 1;
            else
                lChangingMode = 0;
        }
        break;
    case 0x25d:
        uwFlag = 0x80;
        if (lChangingMode == -1)
        {
            if (hCineInfo->hInit->uwIAFlags & 0x80)
                lChangingMode = 1;
            else
                lChangingMode = 0;
        }
        break;
    }
    CAM_fn_vSetResetInternalFlag(hCineInfo, &hCineInfo->hCurrent->uwIAFlags, &hCineInfo->hVisibility->uwIAFlags, &hCineInfo->hWork->uwIAFlags, lTypeOfChange, lChangingMode, uwFlag);
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Proc.c lines 1222–1374 */
tdstNodeInterpret_* CAM_fn_p_stSetDNMFlags(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstCineinfo_* hCineInfo;
    HIE_tdstSuperObject_* hCamera;
    int lTypeOfChange;
    int lChangingMode;
    unsigned short uwFlag;
    tdeProcedureId_ eProcedureId;
    tdstGetSetParam_ stValue;

    uwFlag = 0;
    eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;
    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator(eProcedureId), p_SuperObjPerso, &hCamera);
    hCineInfo = hCamera->hLinkedObject.p_stCharacter->h_Cineinfo;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    lTypeOfChange = stValue.uDummy.uParam.lValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    lChangingMode = stValue.uDummy.uParam.lValue;
    switch (eProcedureId)
    {
    case 0x25e:
        uwFlag = hCineInfo->hInit->uwDNMFlags;
        break;
    case 0x25f:
        uwFlag = 0x1;
        if (lChangingMode == -1)
        {
            if (hCineInfo->hInit->uwDNMFlags & 0x1)
                lChangingMode = 1;
            else
                lChangingMode = 0;
        }
        break;
    case 0x260:
        uwFlag = 0x2;
        if (lChangingMode == -1)
        {
            if (hCineInfo->hInit->uwDNMFlags & 0x2)
                lChangingMode = 1;
            else
                lChangingMode = 0;
        }
        break;
    case 0x261:
        uwFlag = 0x4;
        if (lChangingMode == -1)
        {
            if (hCineInfo->hInit->uwDNMFlags & 0x4)
                lChangingMode = 1;
            else
                lChangingMode = 0;
        }
        break;
    case 0x262:
        uwFlag = 0x8;
        if (lChangingMode == -1)
        {
            if (hCineInfo->hInit->uwDNMFlags & 0x8)
                lChangingMode = 1;
            else
                lChangingMode = 0;
        }
        break;
    case 0x263:
        uwFlag = 0x10;
        if (lChangingMode == -1)
        {
            if (hCineInfo->hInit->uwDNMFlags & 0x10)
                lChangingMode = 1;
            else
                lChangingMode = 0;
        }
        break;
    case 0x264:
        uwFlag = 0x20;
        if (lChangingMode == -1)
        {
            if (hCineInfo->hInit->uwDNMFlags & 0x20)
                lChangingMode = 1;
            else
                lChangingMode = 0;
        }
        break;
    case 0x265:
        uwFlag = 0x80;
        if (lChangingMode == -1)
        {
            if (hCineInfo->hInit->uwDNMFlags & 0x80)
                lChangingMode = 1;
            else
                lChangingMode = 0;
        }
        break;
    case 0x266:
        uwFlag = 0x40;
        if (lChangingMode == -1)
        {
            if (hCineInfo->hInit->uwDNMFlags & 0x40)
                lChangingMode = 1;
            else
                lChangingMode = 0;
        }
        break;
    case 0x267:
        uwFlag = 0x100;
        if (lChangingMode == -1)
        {
            if (hCineInfo->hInit->uwDNMFlags & 0x100)
                lChangingMode = 1;
            else
                lChangingMode = 0;
        }
        break;
    }
    CAM_fn_vSetResetInternalFlag(hCineInfo, &hCineInfo->hCurrent->uwDNMFlags, &hCineInfo->hVisibility->uwDNMFlags, &hCineInfo->hWork->uwDNMFlags, lTypeOfChange, lChangingMode, uwFlag);
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Proc.c lines 1397–1429 */
tdstNodeInterpret_* CAM_fn_p_stShowInfo(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstCineinfo_* hCineInfo;
    HIE_tdstSuperObject_* hCamera;
    tdstGetSetParam_ stValue;

    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator((p_stTree - 1)->uDummy.uId.eProcedureId), p_SuperObjPerso, &hCamera);
    hCineInfo = hCamera->hLinkedObject.p_stCharacter->h_Cineinfo;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    switch (stValue.uDummy.uParam.lValue)
    {
    case 0: hCineInfo->ucPerIAFlags &= 0xFE; break;
    case 1: hCineInfo->ucPerIAFlags |= 1; break;
    }
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Proc.c lines 1441–1529 */
tdstNodeInterpret_* CAM_fn_p_stChangeConstants(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstCineinfo_* hCineInfo;
    HIE_tdstSuperObject_* hCamera;
    register int lMode;
    float xVal;
    tdstGetSetParam_ stValue;
    tdeProcedureId_ eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;

    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator(eProcedureId), p_SuperObjPerso, &hCamera);

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    lMode = stValue.uDummy.uParam.lValue;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    xVal = stValue.uDummy.uParam.xValue;

    if (lMode == 39)
    {
        hCineInfo = hCamera->hLinkedObject.p_stCharacter->h_Cineinfo;
        if (((short)xVal) & 0x0002)
        {
            hCineInfo->ucVolIAFlags &= ~1;
            CAM_g_stCameraConstants.wFlags &= ~((short)xVal);
            return p_stTree;
        }
        else
        {
            CAM_g_stCameraConstants.wFlags |= (short)xVal;
            return p_stTree;
        }
    }

    if (lMode < 17)
    {
        *(((float*)(&CAM_g_stCameraConstants)) + (lMode - 1)) = xVal;
        return p_stTree;
    }
    if (lMode < 23)
    {
        *(((short*)(&CAM_g_stCameraConstants.xNumRayCameraCanGo)) + (lMode - 17)) = ((short)xVal);
        return p_stTree;
    }
    if (lMode < 30)
    {
        return p_stTree;
    }
    if (lMode < 39)
    {
        *(((float*)(&CAM_g_stCameraConstants.xDynSpeed_LinearFactNorm)) + (lMode - 30)) = xVal;
        return p_stTree;
    }
    if (lMode == 40)
    {
        CAM_g_stCameraConstants.wFlags &= ~((short)xVal);
        return p_stTree;
    }
    if (lMode < 44)
    {
        *(((float*)(&CAM_g_stCameraConstants.xBaseCutAngle)) + (lMode - 41)) = xVal;
        return p_stTree;
    }
    if (lMode == 44)
    {
        hCineInfo = hCamera->hLinkedObject.p_stCharacter->h_Cineinfo;
        hCineInfo->bCanDoBestPos = xVal ? 1 : 0;
    }
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Proc.c lines 1537–1553 */
tdstNodeInterpret_* CAM_fn_p_stConstants(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdeProcedureId_ eProcedureId;

    eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;
    switch (eProcedureId)
    {
    case eProc_Cam_SaveConstants:
        CAM_memcpy(&CAM_g_stCopyCameraConstants, &CAM_g_stCameraConstants, sizeof(CAM_tdstCameraConstants_));
        break;
    case eProc_Cam_RestoreConstants:
        CAM_memcpy(&CAM_g_stCameraConstants, &CAM_g_stCopyCameraConstants, sizeof(CAM_tdstCameraConstants_));
        break;
    }

    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Proc.c lines 1565–1648 */
#define MTH3D_M_vCopyVector(_d, _s) { *(int*)&(_d)->xX = *(int*)&(_s)->xX; *(int*)&(_d)->xY = *(int*)&(_s)->xY; *(int*)&(_d)->xZ = *(int*)&(_s)->xZ; }
tdstNodeInterpret_* CAM_fn_p_stSetForce(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstCineinfo_* hCineInfo;
    HIE_tdstSuperObject_* hCamera;
    int lChangingMode;
    int lTypeOfChange;
    tdstGetSetParam_ stValue;
    unsigned short uwFlag = 0;
    tdeProcedureId_ eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;
    MTH3D_tdstVector_ *p_stValue, stTempVector;

    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator(eProcedureId), p_SuperObjPerso, &hCamera);
    hCineInfo = hCamera->hLinkedObject.p_stCharacter->h_Cineinfo;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    lTypeOfChange = stValue.uDummy.uParam.lValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    lChangingMode = stValue.uDummy.uParam.lValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    p_stValue = &stValue.uDummy.uParam.stVectorValue;
    MTH3D_M_vCopyVector(&stTempVector, p_stValue);
    switch (eProcedureId)
    {
    case 0x26c:
        if (lChangingMode == 1)
        {
            MTH3D_M_vCopyVector(&hCineInfo->stForceTarget, p_stValue);
        }
        uwFlag = 0x1000;
        break;
    case 0x26d:
        if (lChangingMode == 1)
        {
            MTH3D_M_vCopyVector(&hCineInfo->stForcePosition, p_stValue);
        }
        uwFlag = 0x2000;
        break;
    case 0x26e:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        p_stValue = &stValue.uDummy.uParam.stVectorValue;
        if (lChangingMode == 1)
        {
            MTH3D_M_vCopyVector(&hCineInfo->stForceRefAxisY, &stTempVector);
            MTH3D_M_vCopyVector(&hCineInfo->stForceRefAxisZ, p_stValue);
        }
        uwFlag = 0x4000;
        break;
    default:
        break;
    }
    CAM_fn_vSetResetInternalFlag(hCineInfo, &hCineInfo->hCurrent->uwIAFlags, &hCineInfo->hVisibility->uwIAFlags, &hCineInfo->hWork->uwIAFlags, lTypeOfChange, lChangingMode, uwFlag);
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Proc.c lines 1667–1689 */
tdstNodeInterpret_* CAM_fn_p_stReset(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    HIE_tdstSuperObject_* hCamera;

    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator((p_stTree - 1)->uDummy.uId.eProcedureId), p_SuperObjPerso, &hCamera);

    CAM_fn_vInitCompleteCineinfo(hCamera->hLinkedObject.p_stCharacter->h_Cineinfo);

    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Proc.c lines 1702–1775 */
tdstNodeInterpret_* CAM_fn_p_stForceBestPos(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    HIE_tdstSuperObject_* hCamera;
    tdstCineinfo_* hCineinfo;
    CAM_tdstUpdateCamera_ stStruct;

    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator((p_stTree - 1)->uDummy.uId.eProcedureId), p_SuperObjPerso, &hCamera);
    hCineinfo = hCamera->hLinkedObject.p_stCharacter->h_Cineinfo;
    if (!hCineinfo->bCanDoBestPos)
    {
        *(int*)&hCineinfo->stForcePosition.xX = *(int*)&hCamera->hGlobalMatrix->stTransformMatrix.stCol_3.xX;
        *(int*)&hCineinfo->stForcePosition.xY = *(int*)&hCamera->hGlobalMatrix->stTransformMatrix.stCol_3.xY;
        *(int*)&hCineinfo->stForcePosition.xZ = *(int*)&hCamera->hGlobalMatrix->stTransformMatrix.stCol_3.xZ;
        CAM_fn_vSetResetInternalFlag(hCineinfo, &hCineinfo->hCurrent->uwIAFlags, &hCineinfo->hVisibility->uwIAFlags, &hCineinfo->hWork->uwIAFlags, 1, 1, 0x2000);
        return p_stTree;
    }
    CAM_fn_vSetCineinfoWorkFromCurrent(hCineinfo);
    CAM_fn_vInitCameraStructure(hCamera, &stStruct);
    cRefAxisIsAlreadyComputed = (stStruct.hCineinfoWork->uwIAFlags & 0x4000) ? 1 : 0;
    cNoDynChangeTheta = (stStruct.hCineinfoWork->uwIAFlags & 0x20) ? 1 : 0;
    cCanTestStatic = 1;
    CAM_fn_vComputeReferencePoint(&stStruct);
    CAM_fn_vComputeTarget(&stStruct);
    CAM_fn_vComputeRealWantedPos(&stStruct);
    CAM_fn_vComputeMovePosWithDynTheta(&stStruct);
    if (stStruct.hCineinfoCurrent->hSuperObjectTargeted == NULL)
        return p_stTree;
    CAM_fn_vForceFailureVisibility(&stStruct);
    CAM_fn_vComputeFailureVisibility(&stStruct);
    stStruct.hCineinfoWork->uwDNMFlags |= 5;
    if (!fn_bIsTransitionInProgress())
        hCineinfo->bCanDoBestPos = 0;
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Proc.c lines 1784–1809 */
tdstNodeInterpret_* CAM_fn_p_stForceNormalState(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstCineinfo_* hCineinfo;
    HIE_tdstSuperObject_* hCamera;

    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator((p_stTree - 1)->uDummy.uId.eProcedureId), p_SuperObjPerso, &hCamera);

    hCineinfo = hCamera->hLinkedObject.p_stCharacter->h_Cineinfo;

    if (hCineinfo->ucPerIAFlags & 2)
        CAM_fn_vSetCineinfoCurrentFromVisibility(hCineinfo);

    hCineinfo->ucPerIAFlags &= ~8;
    hCineinfo->eState = 0;

    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Proc.c lines 1828–2081 */
tdstNodeInterpret_* CAM_fn_p_stForceMovingOnRail(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    static int lSens = 1;
    tdstCineinfo_* hCineinfo;
    CAM_tdstUpdateCamera_ stStruct;
    int lCurrentIndex;
    WP_tdstWayPoint_* hWayPoint;
    WP_tdstWayPoint_* hNextWayPoint;
    WP_tdstWayPoint_* hPreviousWayPoint;
    WP_tdstWayPoint_* hOldPreviousWayPoint;
    tdstMSWay_* h_MSWay;
    MTH3D_tdstVector_ stTargetPosition;
    MTH3D_tdstVector_ stWpPosition;
    MTH3D_tdstVector_ stPreviousWpPosition;
    MTH3D_tdstVector_ stOldPreviousWpPosition;
    MTH3D_tdstVector_ stNextWpPosition;
    MTH3D_tdstVector_ stWantedPosition;
    float xDistMin;
    float xDistMax;
    float xDistWanted;
    float xDist1;
    float xDist2;
    float xDist3;
    char cCas;
    unsigned char bWantedPositionIsAlreadyComputed;
    HIE_tdstSuperObject_* hCamera;

    xDistWanted = 0.0f;
    bWantedPositionIsAlreadyComputed = 0;
    cCas = 0;
    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator((p_stTree - 1)->uDummy.uId.eProcedureId), p_SuperObjPerso, &hCamera);
    h_MSWay = hCamera->hLinkedObject.p_stCharacter->h_MSWay;
    hCineinfo = hCamera->hLinkedObject.p_stCharacter->h_Cineinfo;
    if (h_MSWay == NULL)
        return p_stTree;
    CAM_fn_vSetCineinfoWorkFromCurrent(hCineinfo);
    CAM_fn_vInitCameraStructure(hCamera, &stStruct);
    xDistMin = hCineinfo->hWork->xDistMin;
    xDistMax = hCineinfo->hWork->xDistMax;
    if (xDistMin == xDistMax)
        cCas = 1;
    {
        MAT_tdstTransformation_* hMatrix = hCineinfo->hWork->hSuperObjectTargeted->hLocalMatrix;
        ((int*)&stTargetPosition)[0] = ((int*)&hMatrix->stTransformMatrix.stCol_3)[0];
        ((int*)&stTargetPosition)[1] = ((int*)&hMatrix->stTransformMatrix.stCol_3)[1];
        ((int*)&stTargetPosition)[2] = ((int*)&hMatrix->stTransformMatrix.stCol_3)[2];
    }
    {
        xDist1 = CAM_xNorm3(stStruct.stCurrentCameraPos.xX - stTargetPosition.xX, stStruct.stCurrentCameraPos.xY - stTargetPosition.xY, stStruct.stCurrentCameraPos.xZ - stTargetPosition.xZ);
    }
    if (cCas)
    {
        if (CAM_xAbs(xDistMin - xDist1) >= 0.1f)
            xDistWanted = xDistMin;
        else
        {
            bWantedPositionIsAlreadyComputed = 1;
            ((int*)&stWantedPosition)[0] = ((int*)&stStruct.stCurrentCameraPos)[0];
            ((int*)&stWantedPosition)[1] = ((int*)&stStruct.stCurrentCameraPos)[1];
            ((int*)&stWantedPosition)[2] = ((int*)&stStruct.stCurrentCameraPos)[2];
        }
    }
    else if (xDist1 < xDistMin)
        xDistWanted = xDistMin;
    else if (xDist1 > xDistMax)
        xDistWanted = xDistMax;
    else
    {
        xDistWanted = xDistMax;
        bWantedPositionIsAlreadyComputed = 1;
        ((int*)&stWantedPosition)[0] = ((int*)&stStruct.stCurrentCameraPos)[0];
        ((int*)&stWantedPosition)[1] = ((int*)&stStruct.stCurrentCameraPos)[1];
        ((int*)&stWantedPosition)[2] = ((int*)&stStruct.stCurrentCameraPos)[2];
    }
    *(int*)&stWantedPosition.xX = ((int*)&stStruct.stCurrentCameraPos)[0];
    *(int*)&stWantedPosition.xY = ((int*)&stStruct.stCurrentCameraPos)[1];
    *(int*)&stWantedPosition.xZ = ((int*)&stStruct.stCurrentCameraPos)[2];
    if (!bWantedPositionIsAlreadyComputed)
    {
        CAM_fn_vComputeReferencePoint(&stStruct);
        lCurrentIndex = MSWay_fn_lGetCurrentIndexInPath(h_MSWay);
        hWayPoint = MSWay_fn_hGetWayPointOfPath(h_MSWay, lCurrentIndex);
        MSWay_fn_lGetNumberWayPointInPath(h_MSWay);
        WP_fnv_WayPoint_GetVertex(hWayPoint, &stWpPosition);
        if (CAM_fn_bEqualVectorWithEpsilon(&stWpPosition, &stStruct.stCurrentCameraPos, WP_fnx_WayPoint_GetRadius(hWayPoint)))
        {
            hPreviousWayPoint = MSWay_fn_hGetWayPointOfPath(h_MSWay, lCurrentIndex - 1);
            if (hPreviousWayPoint)
                WP_fnv_WayPoint_GetVertex(hPreviousWayPoint, &stOldPreviousWpPosition);
            else
                CAM_M_vCopyWords(&stOldPreviousWpPosition, &stWpPosition);
            hNextWayPoint = MSWay_fn_hGetWayPointOfPath(h_MSWay, lCurrentIndex + 1);
            CAM_M_vCopyWords(&stPreviousWpPosition, &stWpPosition);
            if (hNextWayPoint)
                WP_fnv_WayPoint_GetVertex(hNextWayPoint, &stWpPosition);
            xDist1 = Cam_fn_xComputeProjectionRail(&stStruct.stTargetedPersoPos, &stPreviousWpPosition, &stOldPreviousWpPosition);
            xDist2 = Cam_fn_xComputeProjectionRail(&stStruct.stTargetedPersoPos, &stPreviousWpPosition, &stWpPosition);
            if (xDist1 <= xDist2)
            {
                lSens = -1;
                MSWay_fn_lIncrementCurrentIndexInPath(h_MSWay, lSens);
                Cam_fn_vComputeMovingOnRail(&stStruct, &stWantedPosition, &stPreviousWpPosition, &stOldPreviousWpPosition, xDistWanted);
            }
            else
            {
                lSens = 1;
                MSWay_fn_lIncrementCurrentIndexInPath(h_MSWay, lSens);
                Cam_fn_vComputeMovingOnRail(&stStruct, &stWantedPosition, &stWpPosition, &stPreviousWpPosition, xDistWanted);
            }
        }
        else
        {
            hPreviousWayPoint = MSWay_fn_hGetWayPointOfPath(h_MSWay, lCurrentIndex - lSens);
            if (hPreviousWayPoint)
                WP_fnv_WayPoint_GetVertex(hPreviousWayPoint, &stPreviousWpPosition);
            else
            {
                CAM_M_vCopyWords(&stPreviousWpPosition, &stWpPosition);
                hPreviousWayPoint = hWayPoint;
            }
            xDist1 = Cam_fn_xComputeProjectionRail(&stStruct.stTargetedPersoPos, &stPreviousWpPosition, &stWpPosition);
            hOldPreviousWayPoint = MSWay_fn_hGetWayPointOfPath(h_MSWay, lCurrentIndex - 2 * lSens);
            if (hOldPreviousWayPoint)
                WP_fnv_WayPoint_GetVertex(hOldPreviousWayPoint, &stOldPreviousWpPosition);
            else
                CAM_M_vCopyWords(&stOldPreviousWpPosition, &stPreviousWpPosition);
            xDist2 = Cam_fn_xComputeProjectionRail(&stStruct.stTargetedPersoPos, &stPreviousWpPosition, &stOldPreviousWpPosition);
            hNextWayPoint = MSWay_fn_hGetWayPointOfPath(h_MSWay, lCurrentIndex + lSens);
            if (hNextWayPoint)
                WP_fnv_WayPoint_GetVertex(hNextWayPoint, &stNextWpPosition);
            else
                CAM_M_vCopyWords(&stNextWpPosition, &stWpPosition);
            xDist3 = Cam_fn_xComputeProjectionRail(&stStruct.stTargetedPersoPos, &stNextWpPosition, &stWpPosition);
            if (xDist3 <= xDist1)
            {
                if (xDist3 <= xDist2)
                {
                    *(int*)&stWantedPosition.xX = ((int*)&stWpPosition)[0];
                    *(int*)&stWantedPosition.xY = ((int*)&stWpPosition)[1];
                    *(int*)&stWantedPosition.xZ = ((int*)&stWpPosition)[2];
                }
                else if (xDist1 <= xDist2)
                    Cam_fn_vComputeMovingOnRail(&stStruct, &stWantedPosition, &stWpPosition, &stPreviousWpPosition, xDistWanted);
                else if (CAM_fn_bEqualVectorWithEpsilon(&stPreviousWpPosition, &stStruct.stCurrentCameraPos, WP_fnx_WayPoint_GetRadius(hPreviousWayPoint)))
                {
                    Cam_fn_vComputeMovingOnRail(&stStruct, &stWantedPosition, &stPreviousWpPosition, &stOldPreviousWpPosition, xDistWanted);
                    lSens = -lSens;
                    MSWay_fn_lIncrementCurrentIndexInPath(h_MSWay, lSens);
                }
                else
                {
                    *(int*)&stWantedPosition.xX = ((int*)&stPreviousWpPosition)[0];
                    *(int*)&stWantedPosition.xY = ((int*)&stPreviousWpPosition)[1];
                    *(int*)&stWantedPosition.xZ = ((int*)&stPreviousWpPosition)[2];
                }
            }
            else if (xDist1 <= xDist2)
                Cam_fn_vComputeMovingOnRail(&stStruct, &stWantedPosition, &stWpPosition, &stPreviousWpPosition, xDistWanted);
            else if (CAM_fn_bEqualVectorWithEpsilon(&stPreviousWpPosition, &stStruct.stCurrentCameraPos, WP_fnx_WayPoint_GetRadius(hPreviousWayPoint)))
            {
                lSens = -lSens;
                MSWay_fn_lIncrementCurrentIndexInPath(h_MSWay, lSens);
                Cam_fn_vComputeMovingOnRail(&stStruct, &stWantedPosition, &stPreviousWpPosition, &stOldPreviousWpPosition, xDistWanted);
            }
            else
            {
                *(int*)&stWantedPosition.xX = ((int*)&stPreviousWpPosition)[0];
                *(int*)&stWantedPosition.xY = ((int*)&stPreviousWpPosition)[1];
                *(int*)&stWantedPosition.xZ = ((int*)&stPreviousWpPosition)[2];
            }
        }
    }
    *(int*)&hCineinfo->stForcePosition.xX = *(int*)&stWantedPosition.xX;
    *(int*)&hCineinfo->stForcePosition.xY = *(int*)&stWantedPosition.xY;
    *(int*)&hCineinfo->stForcePosition.xZ = *(int*)&stWantedPosition.xZ;
    CAM_fn_vSetResetInternalFlag(hCineinfo, &hCineinfo->hCurrent->uwIAFlags, &hCineinfo->hVisibility->uwIAFlags, &hCineinfo->hWork->uwIAFlags, 1, 1, 0x2000);
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Proc.c lines 2099–2106 */
tdstNodeInterpret_* CAM_fn_p_stCameraMode(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    char stValue[16];
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, (tdstGetSetParam_*)stValue);
    g_stEngineStructure.cCameraMode = stValue[0];
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Proc.c lines 2115–2140 */
tdstNodeInterpret_* CAM_fn_p_stCameraSetTransparencyFlag(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stValue;
    tdstCineinfo_* hCineinfo;
    HIE_tdstSuperObject_* hCamera;

    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator((p_stTree - 1)->uDummy.uId.eProcedureId), p_SuperObjPerso, &hCamera);

    hCineinfo = hCamera->hLinkedObject.p_stCharacter->h_Cineinfo;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);

    CAM_fn_vSetTransparencyFlag(hCineinfo, stValue.uDummy.uParam.ucValue);

    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Proc.c lines 2146–2231 */
tdstNodeInterpret_* CAM_fn_p_stUpdatePosition2(HIE_tdstSuperObject_* _hSuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstCineinfo_* hCineinfo;
    tdstDynam_* hDynam;
    MTH3D_tdstVector_ stVertical;
    MTH3D_tdstVector_ stHorizontal;
    MTH3D_tdstVector_ stSight;
    float xNorm;
    MAT_tdstTransformation_* hLocal;
    MAT_tdstTransformation_* hGlobal;

    hCineinfo = _hSuperObjPerso->hLinkedObject.p_stCharacter->h_Cineinfo;
    hLocal = _hSuperObjPerso->hLocalMatrix;
    hGlobal = _hSuperObjPerso->hGlobalMatrix;
    CAM_fn_vSetLightComputation(hCineinfo, 1);
    CAM_fn_vSetCineinfoWorkFromCurrent(hCineinfo);
    CAM_vSetTranslation(hLocal, &hCineinfo->stForcePosition);
    CAM_vSetTranslation(hGlobal, &hCineinfo->stForcePosition);
    ((int*)&stVertical)[0] = ((int*)&hCineinfo->stForceRefAxisZ)[0];
    ((int*)&stVertical)[1] = ((int*)&hCineinfo->stForceRefAxisZ)[1];
    ((int*)&stVertical)[2] = ((int*)&hCineinfo->stForceRefAxisZ)[2];
    if ((stVertical.xX == 0.0f) && (stVertical.xY == 0.0f) && (stVertical.xZ == 0.0f))
    {
        stVertical.xY = 0.0f;
        stVertical.xX = 0.0f;
        stVertical.xZ = 1.0f;
    }
    stSight.xX = hCineinfo->stForceTarget.xX - hCineinfo->stForcePosition.xX;
    stSight.xY = hCineinfo->stForceTarget.xY - hCineinfo->stForcePosition.xY;
    stSight.xZ = hCineinfo->stForceTarget.xZ - hCineinfo->stForcePosition.xZ;
    if ((stSight.xX != 0.0f) || (stSight.xY != 0.0f) || (stSight.xZ != 0.0f))
    {
        xNorm = CAM_xNorm3(stSight.xX, stSight.xY, stSight.xZ);
        if (xNorm != 0.0f)
        {
            xNorm = 1.0f / xNorm;
            stSight.xX = xNorm * stSight.xX;
            stSight.xY = xNorm * stSight.xY;
            stSight.xZ = xNorm * stSight.xZ;
        }
    }
    else
    {
        stSight.xX = 1.0f;
        stSight.xZ = 0.0f;
        stSight.xY = 0.0f;
    }
    stHorizontal.xX = CAM_xCrossComponent(stVertical.xY, stSight.xZ, stVertical.xZ, stSight.xY);
    stHorizontal.xY = CAM_xCrossComponent(stVertical.xZ, stSight.xX, stVertical.xX, stSight.xZ);
    stHorizontal.xZ = CAM_xCrossComponent(stVertical.xX, stSight.xY, stVertical.xY, stSight.xX);
    xNorm = CAM_xNorm3(stHorizontal.xX, stHorizontal.xY, stHorizontal.xZ);
    if (xNorm != 0.0f)
    {
        xNorm = 1.0f / xNorm;
        stHorizontal.xX = xNorm * stHorizontal.xX;
        stHorizontal.xY = xNorm * stHorizontal.xY;
        stHorizontal.xZ = xNorm * stHorizontal.xZ;
    }
    stVertical.xX = CAM_xCrossComponent(stSight.xY, stHorizontal.xZ, stSight.xZ, stHorizontal.xY);
    stVertical.xY = CAM_xCrossComponent(stSight.xZ, stHorizontal.xX, stSight.xX, stHorizontal.xZ);
    stVertical.xZ = CAM_xCrossComponent(stSight.xX, stHorizontal.xY, stSight.xY, stHorizontal.xX);
    stSight.xX = -stSight.xX;
    stSight.xY = -stSight.xY;
    stSight.xZ = -stSight.xZ;
    MAT_fn_vSetRotationVectors(hLocal, &stHorizontal, &stSight, &stVertical);
    stSight.xX = 0.0f;
    stSight.xY = -1.0f;
    stSight.xZ = 0.0f;
    MAT_fn_vRotateAroundAxisNoTranslation(hLocal, &stSight, 0.017453292f * hCineinfo->hCurrent->xAngleShiftAlpha);
    *hGlobal = *hLocal;
    hDynam = _hSuperObjPerso->hLinkedObject.p_stCharacter->h_Dynam;
    if ((hDynam != NULL) && (fn_p_stDynamGetDynamics(hDynam) != NULL))
    {
        DNM_stDynamics* p_stDynamics = fn_p_stDynamGetDynamics(hDynam);
        unsigned int ulFlags = p_stDynamics->m_tdstDynamicsBaseBlock.ulEndFlags | 0x80;
        p_stDynamics->m_tdstDynamicsBaseBlock.ulEndFlags = ulFlags;
        fn_p_stDynamGetDynamics(hDynam)->m_tdstDynamicsBaseBlock.ulEndFlags = ulFlags;
    }
    fn_vSectInfoInitForSingleCharacter(_hSuperObjPerso, (MTH3D_tdstVector_*)&hGlobal->stTransformMatrix.stCol_3);
    return p_stTree;
}
