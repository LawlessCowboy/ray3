/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Tool.c */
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
/* The whole unit builds at optimization_level 4: at level 3 a few functions
 * (Cam_fn_xComputeProjectionRail, Cam_fn_vComputeMovingOnRail) only reach
 * register-only EQUIVALENT, and all 20 functions match at level 4. */
#pragma optimization_level 4

/* R5900 accumulator multiply-add (mula.s/madda.s/madd.s), as in MECBhv.c. */
#define MTH_SQR3_TO(_result, _x, _y, _z) \
    asm { mula.s _x, _x }                  \
    asm { madda.s _y, _y }                 \
    asm { madd.s _result, _z, _z }

/* abs.s has no C form under MWCC; only that instruction is asm. */
inline float MTH_xAbs(float xValue)
{
    float xResult;
    asm { abs.s xResult, xValue }
    return xResult;
}

/* R5900 accumulator dot product (mula.s/madda.s/madd.s). */
inline float MTH_xDotProduct3(float _x1, float _x2, float _y1, float _y2, float _z1, float _z2)
{
    float xRet;
    asm { mula.s _x1, _x2 }
    asm { madda.s _y1, _y2 }
    asm { madd.s xRet, _z1, _z2 }
    return xRet;
}

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct IPT_tdstEntryElement_ IPT_tdstEntryElement_;
typedef struct WP_tdstListOfArc_ WP_tdstListOfArc_;
typedef struct _SND_tdstBlockEvent _SND_tdstBlockEvent;
typedef struct tdstDynam_ tdstDynam_;
typedef struct tdstLipsSynchroTable_ tdstLipsSynchroTable_;
typedef struct tdstParticleGenerator_ tdstParticleGenerator_;
typedef struct tdstSuperObjectLinks_ tdstSuperObjectLinks_;
typedef struct anon_1 anon_1;
typedef struct anon_2 anon_2;
typedef struct stMACDPID stMACDPID;
typedef struct DNM_stDynamicsComplexBlock DNM_stDynamicsComplexBlock;
typedef struct DNM_stDynamics DNM_stDynamics;
typedef union anon_0 anon_0;
typedef struct tdstNodeInterpret_ tdstNodeInterpret_;
typedef struct CAM_tdstCameraConstants_ CAM_tdstCameraConstants_;

struct anon_1 {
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
    anon_1 m_stData6; /* +0x34 */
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

union anon_0 {
    tduIdInterpret_ uId; /* +0x0 */
    tduGetSetParamForNode_ uParam; /* +0x0 */
};

struct tdstNodeInterpret_ {
    anon_0 uDummy; /* +0x0 */
    unsigned short uwNodeToSkip; /* +0x4 */
    unsigned char ucDepth; /* +0x6 */
    unsigned char eType; /* +0x7 */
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

char cCanTestStatic;
char cNoDynChangeTheta;
char cRefAxisIsAlreadyComputed;
CAM_tdstCameraConstants_ CAM_g_stCameraConstants;

/* Word view of an MTH vector: the retail copies those with integer words. */
typedef union { MTH3D_tdstVector_ stVector; int aiWords[3]; } CAMUV3;

DNM_stReport* fn_pstGetDNMReport(HIE_tdstSuperObject_* p_SuperObjPerso);
DNM_stParsingDatas* fn_p_stDynamGetParsingDatas(tdstDynam_* h_Dynam);
DNM_stDynamics* fn_p_stDynamGetDynamics(tdstDynam_* h_Dynam);
void CAM_fn_vComputeCameraSystemAxis(DNM_stDynamics* _p_stDynamics, HIE_tdstSuperObject_* _h_SupObj, MTH3D_tdstVector_* _p_stNewPosition, MTH3D_tdstVector_* _p_stNewTarget, MTH3D_tdstVector_* _p_stAxisX, MTH3D_tdstVector_* _p_stAxisY, MTH3D_tdstVector_* _p_stAxisZ);
void MAT_fn_vSetRotationVectors(MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* _p_stVecI, MTH3D_tdstVector_* _p_stVecJ, MTH3D_tdstVector_* _p_stVecK);
void CAM_fn_vSetCineinfoWorkFromCurrent(tdstCineinfo_* _hCineinfo);
void CAM_fn_vInitCameraStructure(HIE_tdstSuperObject_* _hSuperObjPerso, CAM_tdstUpdateCamera_* _p_stStruct);
void CAM_fn_vComputeReferencePoint(CAM_tdstUpdateCamera_* _p_stStruct);
void CAM_fn_vComputeTarget(CAM_tdstUpdateCamera_* _p_stStruct);
void CAM_fn_vComputeRealWantedPos(CAM_tdstUpdateCamera_* _p_stStruct);
void CAM_fn_vComputeMovePosWithDynTheta(CAM_tdstUpdateCamera_* _p_stStruct);
void CAM_fn_vForceFailureVisibility(CAM_tdstUpdateCamera_* _p_stStruct);
void CAM_fn_vComputeFailureVisibility(CAM_tdstUpdateCamera_* _p_stStruct);
void fn_vGetPersoSightAxisSystem(tdstCineinfo_* _hCineinfo, MTH3D_tdstVector_* _p_stSightAxis, MTH3D_tdstVector_* _p_stFirstComplementaryAxis, MTH3D_tdstVector_* _p_stSecondComplementaryAxis);
void MAT_fn_vGetRotationVectors(MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* _p_stVecI, MTH3D_tdstVector_* _p_stVecJ, MTH3D_tdstVector_* _p_stVecK);
float CAM_fn_xComputeHorizontalAngle(MTH3D_tdstVector_* _p_stOrgVector, MTH3D_tdstVector_* _p_stDestVector, MTH3D_tdstVector_* _p_stAxisZ);
float CAM_fn_xComputeVerticalAngle(MTH3D_tdstVector_* _p_stOrgVector, MTH3D_tdstVector_* _p_stDestVector, MTH3D_tdstVector_* _p_stAxisZ);
void CAM_fn_vAverageSpeed(tdstCineinfo_* _hCineinfo, float xTimeWindow, MTH3D_tdstVector_* p_result);

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void CAM_fn_vForceBestPosition(HIE_tdstSuperObject_* _hCamera);
void CAM_fn_vSendParametersToParsing(CAM_tdstUpdateCamera_* _p_stStruct);
HIE_tdstSuperObject_* fn_h_SectInfoGetCurrentSector(tdstSectInfo_* h_SectInfo);
void fn_vSectInfoSetCurrentSector(tdstSectInfo_* h_SectInfo, HIE_tdstSuperObject_* hSector);
void CAM_fn_vInitCameraStructure(HIE_tdstSuperObject_* _hSuperObjPerso, CAM_tdstUpdateCamera_* _p_stStruct);
void Cam_fn_vComputeMovingOnRail(CAM_tdstUpdateCamera_* _p_stStruct, MTH3D_tdstVector_* _p_stWantedPosition, MTH3D_tdstVector_* _p_stWpPosition, MTH3D_tdstVector_* _p_stPreviousWpPosition, float _xDistWanted);
float Cam_fn_xComputeProjectionRail(MTH3D_tdstVector_* _p_stTargetedPersoPos, MTH3D_tdstVector_* _p_stWpPosition, MTH3D_tdstVector_* _p_stDestWpPosition);
void CAM_fn_vGetPersoSightAxis(CAM_tdstUpdateCamera_* _p_stStruct, MTH3D_tdstVector_* _p_stAxis, MTH3D_tdstVector_* _p_stAxisZ);
float CAM_fn_xSetAngleInInterval02Pi(float _xAngle);
float CAM_fn_xSetAngleInIntervalPiPi(float _xAngle);
void CAM_fn_vComputeAnglesBetweenTwoVectors(MTH3D_tdstVector_* _p_stUnusedVector, MTH3D_tdstVector_* _p_stOrgVector, MTH3D_tdstVector_* _p_stDestVector, float* _p_xHorizontalAngle, float* _p_xVerticalAngle, MTH3D_tdstVector_* _p_stRefAxisZ);
unsigned char CAM_fn_bEqualVectorWithEpsilon(MTH3D_tdstVector_* _p_stVector1, MTH3D_tdstVector_* _p_stVector2, float _xEpsilon);
float CAM_fn_xComputeRotation(MTH3D_tdstVector_* _p_stDestVector, MTH3D_tdstVector_* _p_stSrcVector, MTH3D_tdstVector_* _p_stAxisVector);
void CAM_fn_vComputeProjection(MTH3D_tdstVector_* _p_sDestVector, MTH3D_tdstVector_* _p_sSrcVector, MTH3D_tdstVector_* _p_sNormVector);
HIE_tdstSuperObject_* CAM_fn_hGetFather(HIE_tdstSuperObject_* _h_SuperObjPerso);
unsigned char CAM_fn_bPersoOnFace(HIE_tdstSuperObject_* _h_SuperObjPerso, MTH3D_tdstVector_* _p_stNormal);
unsigned char CAM_fn_bPersoIsTurning(HIE_tdstSuperObject_* _h_SuperObjPerso, float* _p_xAngularSpeed);
unsigned char CAM_fn_bPersoIsMoving(CAM_tdstUpdateCamera_* _p_stStruct, MTH3D_tdstVector_* _p_stMove);
void CAM_fn_vForceCameraTgt(HIE_tdstSuperObject_* _hSuperObjCamera, MTH3D_tdstVector_* _p_stPosition, MTH3D_tdstVector_* _p_stRefAxisZ);
void CAM_fn_vForceCameraPos(HIE_tdstSuperObject_* _hSuperObjCamera, MTH3D_tdstVector_* _p_stPosition);
void CAM_fn_vSetResetInternalFlag(tdstCineinfo_* _hCineInfo, unsigned short* _p_uwCurrentValue, unsigned short* _p_uwVisibilityValue, unsigned short* _p_uwWorkValue, int _lTypeOfChange, int _lChangingMode, unsigned short _uwFlag);
void CAM_memcpy(void* dest, void* src, int size);

#pragma auto_inline on

unsigned char fn_bIsTransitionInProgress(void);
void fn_vSectInfoInitForSingleCharacter(HIE_tdstSuperObject_* hCharacter, MTH3D_tdstVector_* hPosition);

/* Not original source, needs cleaning up: retail inlines a set-translation
 * helper twice; the float* component view keeps its copy addresses. */
inline void CAM_fn_vSetTranslationInline(MAT_tdstTransformation_* hMatrix, float* p_stTrs)
{
    if (hMatrix->eType == 1) hMatrix->eType = 2;
    *(int*)&hMatrix->stTransformMatrix.stCol_3.xX = *(int*)&p_stTrs[0];
    *(int*)&hMatrix->stTransformMatrix.stCol_3.xY = *(int*)&p_stTrs[1];
    *(int*)&hMatrix->stTransformMatrix.stCol_3.xZ = *(int*)&p_stTrs[2];
    hMatrix->stTransformMatrix.stCol_3.xW = 1.0f;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Tool.c lines 47–57 */

#pragma auto_inline reset
#pragma auto_inline on
void CAM_memcpy(void* dest, void* src, int size)
{
    int lsize;
    int* pdest;
    int* psrc;

    lsize = size;
    pdest = (int*)dest;
    psrc = (int*)src;
    while (lsize >= 4)
    {
        *pdest++ = *psrc++;
        lsize -= 4;
    }
    while (lsize)
    {
        *(char*)pdest++ = *(char*)psrc++;
        lsize--;
    }
}
#pragma auto_inline reset

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Tool.c lines 74–98 */
#pragma auto_inline on
void CAM_fn_vSetResetInternalFlag(tdstCineinfo_* _hCineInfo, unsigned short* _p_uwCurrentValue, unsigned short* _p_uwVisibilityValue, unsigned short* _p_uwWorkValue, int _lTypeOfChange, int _lChangingMode, unsigned short _uwFlag)
{
    if (_lTypeOfChange == 1)
    {
        CAM_fn_vSetCineinfoWorkFromCurrent(_hCineInfo);
        if (_lChangingMode)
            *_p_uwWorkValue |= _uwFlag;
        else
            *_p_uwWorkValue &= ~_uwFlag;
    }
    else
    {
        if (_lChangingMode)
        {
            *_p_uwCurrentValue |= _uwFlag;
            *_p_uwVisibilityValue |= _uwFlag;
            *_p_uwWorkValue |= _uwFlag;
        }
        else
        {
            *_p_uwCurrentValue &= ~_uwFlag;
            *_p_uwVisibilityValue &= ~_uwFlag;
            *_p_uwWorkValue &= ~_uwFlag;
        }
    }
}
#pragma auto_inline reset

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Tool.c lines 106–129 */
#pragma auto_inline on
void CAM_fn_vForceCameraPos(HIE_tdstSuperObject_* _hSuperObjCamera, MTH3D_tdstVector_* _p_stPosition)
{
    DNM_stReport* p_stReport;

    p_stReport = fn_pstGetDNMReport(_hSuperObjCamera);

    CAM_fn_vSetTranslationInline(_hSuperObjCamera->hGlobalMatrix, (float*)_p_stPosition);
    CAM_fn_vSetTranslationInline(_hSuperObjCamera->hLocalMatrix, (float*)_p_stPosition);

    p_stReport->m_stAbsolutePrevSpeed.m_stLinear.xX = 0.0f; p_stReport->m_stAbsolutePrevSpeed.m_stLinear.xY = 0.0f; p_stReport->m_stAbsolutePrevSpeed.m_stLinear.xZ = 0.0f;

    if (!fn_bIsTransitionInProgress())
    {
        fn_vSectInfoInitForSingleCharacter(_hSuperObjCamera, _p_stPosition);
    }
}
#pragma auto_inline reset

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Tool.c lines 142–193 */
#pragma auto_inline on
void CAM_fn_vForceCameraTgt(HIE_tdstSuperObject_* _hSuperObjCamera, MTH3D_tdstVector_* _p_stPosition, MTH3D_tdstVector_* _p_stRefAxisZ)
{
    CAMUV3 stX;
    CAMUV3 stY;
    CAMUV3 stZ;
    CAMUV3 stCameraPosition;
    DNM_stParsingDatas* p_stParsingDatas;
    DNM_stReport* p_stReport;
    tdstDynam_* h_Dynam;
    MAT_tdstTransformation_* hMatrix;

    h_Dynam = _hSuperObjCamera->hLinkedObject.p_stCharacter->h_Dynam;
    p_stReport = fn_pstGetDNMReport(_hSuperObjCamera);
    p_stParsingDatas = fn_p_stDynamGetParsingDatas(h_Dynam);
    hMatrix = _hSuperObjCamera->hGlobalMatrix; stCameraPosition.aiWords[0] = ((int*)&hMatrix->stTransformMatrix.stCol_3)[0]; stCameraPosition.aiWords[1] = ((int*)&hMatrix->stTransformMatrix.stCol_3)[1]; stCameraPosition.aiWords[2] = ((int*)&hMatrix->stTransformMatrix.stCol_3)[2];
    stZ.aiWords[0] = ((int*)_p_stRefAxisZ)[0]; stZ.aiWords[1] = ((int*)_p_stRefAxisZ)[1]; stZ.aiWords[2] = ((int*)_p_stRefAxisZ)[2];
    CAM_fn_vComputeCameraSystemAxis(fn_p_stDynamGetDynamics(h_Dynam), _hSuperObjCamera, &stCameraPosition.stVector, _p_stPosition, &stX.stVector, &stY.stVector, &stZ.stVector);
    MAT_fn_vSetRotationVectors(_hSuperObjCamera->hLocalMatrix, &stX.stVector, &stY.stVector, &stZ.stVector);
    MAT_fn_vSetRotationVectors(_hSuperObjCamera->hGlobalMatrix, &stX.stVector, &stY.stVector, &stZ.stVector);
    *(int*)&p_stParsingDatas->stVector.xX = *(int*)&_p_stPosition->xX; *(int*)&p_stParsingDatas->stVector.xY = *(int*)&_p_stPosition->xY; *(int*)&p_stParsingDatas->stVector.xZ = *(int*)&_p_stPosition->xZ;
    p_stReport->m_stAbsolutePrevPosition.m_stLinear.xX = 0.0f; p_stReport->m_stAbsolutePrevPosition.m_stLinear.xY = 0.0f; p_stReport->m_stAbsolutePrevPosition.m_stLinear.xZ = 0.0f;
}
#pragma auto_inline reset

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Tool.c lines 201–220 */
#pragma auto_inline on
unsigned char CAM_fn_bPersoIsMoving(CAM_tdstUpdateCamera_* _p_stStruct, MTH3D_tdstVector_* _p_stMove)
{
    /* Not original source, needs cleaning up: the word view of stMove keeps
     * retail's lw/sw copy of the vector. */
    union { MTH3D_tdstVector_ v; int i[3]; } stMove;
    float xNorm, xX, xY, xZ;

    CAM_fn_vAverageSpeed(_p_stStruct->hCineinfo, CAM_g_stCameraConstants.xAverageForComputeLinearSpeed, &stMove.v);
    xX = stMove.v.xX; xY = stMove.v.xY; xZ = stMove.v.xZ; MTH_SQR3_TO(xNorm, xX, xY, xZ); asm { sqrt.s xNorm, xNorm } if (xNorm > CAM_g_stCameraConstants.xMinLinearSpeedTgtPerso)
    {
        if (_p_stMove)
        {
            *(int*)&_p_stMove->xX = stMove.i[0]; *(int*)&_p_stMove->xY = stMove.i[1]; *(int*)&_p_stMove->xZ = stMove.i[2];
        }
        return 1;
    }

    if (_p_stMove)
    {
        *(int*)&_p_stMove->xX = 0; *(int*)&_p_stMove->xY = 0; *(int*)&_p_stMove->xZ = 0;
    }

    return 0;
}
#pragma auto_inline reset

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Tool.c lines 228–259 */
#pragma auto_inline on
unsigned char CAM_fn_bPersoIsTurning(HIE_tdstSuperObject_* _h_SuperObjPerso, float* _p_xAngularSpeed)
{
    float xAngle;
    DNM_stReport* p_stReport;
    DNM_stDynamics* p_stDynamics;
    tdstDynam_* h_Dynam;

    if (_p_xAngularSpeed)
        *_p_xAngularSpeed = 0.0f;

    h_Dynam = _h_SuperObjPerso->hLinkedObject.p_stCharacter->h_Dynam;
    if (h_Dynam == NULL)
        return 0;
    p_stDynamics = fn_p_stDynamGetDynamics(h_Dynam);
    if (p_stDynamics == NULL)
        return 0;
    p_stReport = p_stDynamics->m_tdstDynamicsBaseBlock.m_pstReport;
    if (p_stReport == NULL)
        return 0;

    xAngle = p_stReport->m_stAbsoluteCurrSpeed.m_stAngular.m_xAngle;

    if (xAngle > CAM_g_stCameraConstants.xMinAngularSpeedTgtPerso)
    {
        if (_p_xAngularSpeed)
            *_p_xAngularSpeed = xAngle;
        return 1;
    }

    return 0;
}
#pragma auto_inline reset

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Tool.c lines 267–293 */
#pragma auto_inline on
unsigned char CAM_fn_bPersoOnFace(HIE_tdstSuperObject_* _h_SuperObjPerso, MTH3D_tdstVector_* _p_stNormal)
{
    DNM_stReport* param0;
    DNM_stDynamics* p_stDynamics;
    tdstDynam_* h_Dynam;

    h_Dynam = _h_SuperObjPerso->hLinkedObject.p_stCharacter->h_Dynam;
    if (h_Dynam == NULL)
        return 0;
    p_stDynamics = fn_p_stDynamGetDynamics(h_Dynam);
    if (p_stDynamics == NULL)
        return 0;
    param0 = p_stDynamics->m_tdstDynamicsBaseBlock.m_pstReport;
    if (param0 == NULL)
        return 0;

    if (!(param0->m_ulCurrSurfaceState & 1))
        return 0;

    *(int*)&_p_stNormal->xX = *(int*)&param0->m_stGround.m_stNorm.xX; *(int*)&_p_stNormal->xY = *(int*)&param0->m_stGround.m_stNorm.xY; *(int*)&_p_stNormal->xZ = *(int*)&param0->m_stGround.m_stNorm.xZ;
    return 1;
}
#pragma auto_inline reset

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Tool.c lines 301–319 */
#pragma auto_inline on
HIE_tdstSuperObject_* CAM_fn_hGetFather(HIE_tdstSuperObject_* _h_SuperObjPerso)
{
    DNM_stDynamics* p_stDynamics;
    tdstDynam_* h_Dynam;

    if (_h_SuperObjPerso == NULL)
        return NULL;
    h_Dynam = _h_SuperObjPerso->hLinkedObject.p_stCharacter->h_Dynam;
    if (h_Dynam == NULL)
        return NULL;
    p_stDynamics = fn_p_stDynamGetDynamics(h_Dynam);
    if (p_stDynamics == NULL)
        return NULL;

    if (!((p_stDynamics->m_tdstDynamicsBaseBlock.ulEndFlags & 4) ? 1 : 0)) return NULL;

    return p_stDynamics->m_tdstDynamicsComplexBlock.m_hPlatform;
}
#pragma auto_inline reset

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Tool.c lines 338–347 */
#pragma auto_inline on
void CAM_fn_vComputeProjection(MTH3D_tdstVector_* _p_sDestVector, MTH3D_tdstVector_* _p_sSrcVector, MTH3D_tdstVector_* _p_sNormVector)
{
    float xScalar;
    float xNx, xNy, xNz;

    xScalar = MTH_xDotProduct3(_p_sSrcVector->xX, _p_sNormVector->xX, _p_sSrcVector->xY, _p_sNormVector->xY, _p_sSrcVector->xZ, _p_sNormVector->xZ);
    if (xScalar != 0.0f)
    {
        xNx = _p_sNormVector->xX; xNy = _p_sNormVector->xY; xNz = _p_sNormVector->xZ; _p_sDestVector->xX = _p_sSrcVector->xX - xScalar * xNx; _p_sDestVector->xY = _p_sSrcVector->xY - xScalar * xNy; _p_sDestVector->xZ = _p_sSrcVector->xZ - xScalar * xNz;
    }
    else
    {
        /* Not original source, needs cleaning up: retail copies the vector through one integer register (lw/sw); a struct assignment uses FP loads. */
        *(int*)&_p_sDestVector->xX = *(int*)&_p_sSrcVector->xX; *(int*)&_p_sDestVector->xY = *(int*)&_p_sSrcVector->xY; *(int*)&_p_sDestVector->xZ = *(int*)&_p_sSrcVector->xZ;
    }
}
#pragma auto_inline reset

float acosf(float);

/* PS2 MTH helpers for CAM_fn_xComputeRotation: sqrt.s and the R5900 accumulator
   ops (mula.s/madda.s/madd.s/msub.s) have no C form under the baseline. */
inline float MTH_xSqrt(float _xValue)
{
    float xResult;
    asm { sqrt.s xResult, _xValue }
    return xResult;
}

inline float MTH_xMulSubMul(float _xA, float _xB, float _xC, float _xD)
{
    float xResult;
    asm { mula.s _xA, _xB }
    asm { msub.s xResult, _xC, _xD }
    return xResult;
}

inline float MTH3D_M_xSqrVector(MTH3D_tdstVector_* _p_stV)
{
    float xResult;
    float xZ, xY, xX;
    xZ = _p_stV->xZ; xY = _p_stV->xY; xX = _p_stV->xX;
    MTH_SQR3_TO(xResult, xX, xY, xZ);
    return xResult;
}

#define MTH3D_M_bIsNullVector(_p) ((_p)->xX == 0.0f && (_p)->xY == 0.0f && (_p)->xZ == 0.0f)

inline void MTH3D_M_vCopyVector(MTH3D_tdstVector_* _p_stDest, MTH3D_tdstVector_* _p_stSrc)
{
    *(int*)&_p_stDest->xX = *(int*)&_p_stSrc->xX; *(int*)&_p_stDest->xY = *(int*)&_p_stSrc->xY; *(int*)&_p_stDest->xZ = *(int*)&_p_stSrc->xZ;
}

inline void MTH3D_M_vCrossProductVectorWithoutBuffer(MTH3D_tdstVector_* _p_stDest, MTH3D_tdstVector_* _p_stA, MTH3D_tdstVector_* _p_stB)
{
    _p_stDest->xX = MTH_xMulSubMul(_p_stA->xY, _p_stB->xZ, _p_stA->xZ, _p_stB->xY);
    _p_stDest->xY = MTH_xMulSubMul(_p_stA->xZ, _p_stB->xX, _p_stA->xX, _p_stB->xZ);
    _p_stDest->xZ = MTH_xMulSubMul(_p_stA->xX, _p_stB->xY, _p_stA->xY, _p_stB->xX);
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Tool.c lines 360–389 */
#pragma auto_inline on
float CAM_fn_xComputeRotation(MTH3D_tdstVector_* _p_stDestVector, MTH3D_tdstVector_* _p_stSrcVector, MTH3D_tdstVector_* _p_stAxisVector)
{
    float xNorm;
    MTH3D_tdstVector_ VectTmp;
    float xDenom;
    float xCos;

    if (MTH3D_M_bIsNullVector(_p_stSrcVector) || MTH3D_M_bIsNullVector(_p_stDestVector))
        return 0.0f;

    xDenom = MTH3D_M_xSqrVector(_p_stSrcVector) * MTH3D_M_xSqrVector(_p_stDestVector);
    xNorm = MTH_xDotProduct3(_p_stSrcVector->xX, _p_stDestVector->xX, _p_stSrcVector->xY, _p_stDestVector->xY, _p_stSrcVector->xZ, _p_stDestVector->xZ);
    xCos = xNorm / MTH_xSqrt(xDenom);

    if (_p_stAxisVector != NULL)
    {
        if (_p_stAxisVector == _p_stSrcVector || _p_stAxisVector == _p_stDestVector) { MTH3D_M_vCrossProductVectorWithoutBuffer(&VectTmp, _p_stSrcVector, _p_stDestVector); ((unsigned int*)_p_stAxisVector)[0] = ((unsigned int*)&VectTmp)[0]; ((unsigned int*)_p_stAxisVector)[1] = ((unsigned int*)&VectTmp)[1]; ((unsigned int*)_p_stAxisVector)[2] = ((unsigned int*)&VectTmp)[2]; } else { MTH3D_M_vCrossProductVectorWithoutBuffer(_p_stAxisVector, _p_stSrcVector, _p_stDestVector); }
        if (!MTH3D_M_bIsNullVector(_p_stAxisVector))
        {
            xNorm = MTH_xSqrt(MTH3D_M_xSqrVector(_p_stAxisVector)); if (xNorm != 0.0f) { xNorm = 1.0f / xNorm; _p_stAxisVector->xX = xNorm * _p_stAxisVector->xX; _p_stAxisVector->xY = xNorm * _p_stAxisVector->xY; _p_stAxisVector->xZ = xNorm * _p_stAxisVector->xZ; }
        }
    }

    if (xCos < -1.0f)
        xCos = -1.0f;
    else if (xCos > 1.0f)
        xCos = 1.0f;

    return acosf(xCos);
}
#pragma auto_inline reset

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Tool.c lines 409–416 */
#pragma auto_inline on
unsigned char CAM_fn_bEqualVectorWithEpsilon(MTH3D_tdstVector_* _p_stVector1, MTH3D_tdstVector_* _p_stVector2, float _xEpsilon)
{
    float xDx, xDy, xDz, xSqrNorm;
    xDx = _p_stVector1->xX - _p_stVector2->xX; xDy = _p_stVector1->xY - _p_stVector2->xY; xDz = _p_stVector1->xZ - _p_stVector2->xZ;
    MTH_SQR3_TO(xSqrNorm, xDx, xDy, xDz);

    if (xSqrNorm > _xEpsilon * _xEpsilon) return 0; return 1;
}
#pragma auto_inline reset

/* Retail inlines this helper at line 467 of CAM_fn_vComputeAnglesBetweenTwoVectors; the
   unused horizontal abs and the pointer parameters reproduce its store/reload of the angle. */
inline void CAM_fn_vCheckValidityOfComputedAngles(MTH3D_tdstVector_* _p_stUnusedVector, float* _p_xHorizontalAngle, float* _p_xVerticalAngle)
{
    float xAbsHorizontalAngle, xAbsVerticalAngle;
    float xPi = 3.1415927f;

    xAbsHorizontalAngle = MTH_xAbs(*_p_xHorizontalAngle);

    xAbsVerticalAngle = MTH_xAbs(*_p_xVerticalAngle);
    if (xAbsVerticalAngle > 3.1415927f / 2.0f)
    {
        if (*_p_xVerticalAngle > 0.0f)
            *_p_xVerticalAngle = xPi - *_p_xVerticalAngle;
        else
            *_p_xVerticalAngle = -xPi - *_p_xVerticalAngle;
    }

    *_p_xHorizontalAngle = CAM_fn_xSetAngleInInterval02Pi(*_p_xHorizontalAngle);
    *_p_xVerticalAngle = CAM_fn_xSetAngleInInterval02Pi(*_p_xVerticalAngle);
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Tool.c lines 463–468 */
#pragma auto_inline on
void CAM_fn_vComputeAnglesBetweenTwoVectors(MTH3D_tdstVector_* _p_stUnusedVector, MTH3D_tdstVector_* _p_stOrgVector, MTH3D_tdstVector_* _p_stDestVector, float* _p_xHorizontalAngle, float* _p_xVerticalAngle, MTH3D_tdstVector_* _p_stRefAxisZ)
{
    *_p_xHorizontalAngle = CAM_fn_xComputeHorizontalAngle(_p_stOrgVector, _p_stDestVector, _p_stRefAxisZ);
    *_p_xVerticalAngle = CAM_fn_xComputeVerticalAngle(_p_stOrgVector, _p_stDestVector, _p_stRefAxisZ);

    CAM_fn_vCheckValidityOfComputedAngles(_p_stUnusedVector, _p_xHorizontalAngle, _p_xVerticalAngle);
}
#pragma auto_inline reset

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Tool.c lines 477–483 */
#pragma auto_inline on
float CAM_fn_xSetAngleInIntervalPiPi(float _xAngle)
{
    /* The debug record lists no locals; holding pi in one keeps retail's neg.s of the loaded
       constant for -pi instead of a second folded constant (probably a macro in the original). */
    float xPi = 3.1415927f;

    if (_xAngle > xPi)
        return _xAngle - 6.2831855f;

    if (_xAngle <= -xPi)
        _xAngle = 6.2831855f + _xAngle;

    return _xAngle;
}
#pragma auto_inline reset

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Tool.c lines 492–498 */
#pragma auto_inline on
float CAM_fn_xSetAngleInInterval02Pi(float _xAngle)
{
    if (_xAngle < 0.0f)
        return _xAngle + 6.2831855f;

    if (_xAngle >= 6.2831855f)
        _xAngle -= 6.2831855f;

    return _xAngle;
}
#pragma auto_inline reset

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Tool.c lines 537–573 */
void CAM_fn_vGetPersoSightAxis(CAM_tdstUpdateCamera_* _p_stStruct, MTH3D_tdstVector_* _p_stAxis, MTH3D_tdstVector_* _p_stAxisZ)
{
    CAMUV3 stFirstComplementaryAxis;
    CAMUV3 stSecondComplementaryAxis;
    CAMUV3 stTmpVector1;
    CAMUV3 stTmpVector2;
    unsigned char ucChannel;
    HIE_tdstSuperObject_* hPerso;

    hPerso = _p_stStruct->hCineinfoWork->hSuperObjectTargeted;
    fn_vGetPersoSightAxisSystem(_p_stStruct->hCineinfo, _p_stAxis, &stFirstComplementaryAxis.stVector, &stSecondComplementaryAxis.stVector);
    ucChannel = (unsigned char)_p_stStruct->hCineinfoWork->cChannel;
    if (ucChannel != 255)
    {
        tdstAChannel_* p_stChannels = hPerso->hLinkedObject.p_stCharacter->h_3dData->hArrayOfChannels; if (p_stChannels) hPerso = p_stChannels[(unsigned char)_p_stStruct->hCineinfoWork->cChannel].hSupObject; else hPerso = NULL;
    }
    MAT_fn_vGetRotationVectors(hPerso->hGlobalMatrix, &stTmpVector1.stVector, _p_stAxis, &stTmpVector2.stVector);
    if (_p_stAxisZ != NULL)
    {
        *(int*)&_p_stAxisZ->xX = stTmpVector2.aiWords[0]; *(int*)&_p_stAxisZ->xY = stTmpVector2.aiWords[1]; *(int*)&_p_stAxisZ->xZ = stTmpVector2.aiWords[2];
    }
    _p_stAxis->xX = -_p_stAxis->xX; _p_stAxis->xY = -_p_stAxis->xY; _p_stAxis->xZ = -_p_stAxis->xZ;
}

inline float CAM_M_xVectorGapProj(MTH3D_tdstVector_* _p_stA, MTH3D_tdstVector_* _p_stB)
{
    float xResult, xSqr, xZ, xY, xX;
    xX = _p_stA->xX - _p_stB->xX; xY = _p_stA->xY - _p_stB->xY; xZ = _p_stA->xZ - _p_stB->xZ;
    MTH_SQR3_TO(xSqr, xX, xY, xZ);
    asm { sqrt.s xResult, xSqr }
    return xResult;
}

inline float CAM_M_xVectorGapProjZ(MTH3D_tdstVector_* _p_stA, MTH3D_tdstVector_* _p_stB)
{
    float xResult, xSqr, xZ, xY, xX;
    xZ = _p_stA->xZ - _p_stB->xZ; xY = _p_stA->xY - _p_stB->xY; xX = _p_stA->xX - _p_stB->xX;
    MTH_SQR3_TO(xSqr, xX, xY, xZ);
    asm { sqrt.s xResult, xSqr }
    return xResult;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Tool.c lines 598–628 */
/* Level 4 gives retail's FPRs: the shared 0.0f takes f16
 * after the input loads; at level 3 every local order and spelling tried puts
 * it in f10 (register-only EQUIVALENT). */
float Cam_fn_xComputeProjectionRail(MTH3D_tdstVector_* _p_stTargetedPersoPos, MTH3D_tdstVector_* _p_stWpPosition, MTH3D_tdstVector_* _p_stDestWpPosition)
{
    MTH3D_tdstVector_ stAxe;
    MTH3D_tdstVector_ stTargetWp;
    MTH3D_tdstVector_ stProjectedVector;
    MTH3D_tdstVector_ stProjectedPoint;
    float xFactor;
    float xDotProduct;
    float xSqrNorm;
    float xD1, xD2;

    stTargetWp.xX = _p_stTargetedPersoPos->xX - _p_stWpPosition->xX; stTargetWp.xY = _p_stTargetedPersoPos->xY - _p_stWpPosition->xY; stTargetWp.xZ = _p_stTargetedPersoPos->xZ - _p_stWpPosition->xZ;
    stAxe.xX = _p_stDestWpPosition->xX - _p_stWpPosition->xX; stAxe.xY = _p_stDestWpPosition->xY - _p_stWpPosition->xY; stAxe.xZ = _p_stDestWpPosition->xZ - _p_stWpPosition->xZ;

    xSqrNorm = MTH_xDotProduct3(stAxe.xX, stAxe.xX, stAxe.xY, stAxe.xY, stAxe.xZ, stAxe.xZ);
    if (xSqrNorm == 0.0f)
    {
        return 3.4028220466166163e+38f;
    }
    xDotProduct = MTH_xDotProduct3(stAxe.xX, stTargetWp.xX, stAxe.xY, stTargetWp.xY, stAxe.xZ, stTargetWp.xZ);
    xFactor = xDotProduct / xSqrNorm;

    if (xFactor < 0.0f)
    {
        xD1 = CAM_M_xVectorGapProjZ(_p_stWpPosition, _p_stTargetedPersoPos);
        xD2 = CAM_M_xVectorGapProjZ(_p_stDestWpPosition, _p_stTargetedPersoPos);

        if (xD1 > xD2) return xD2; else return xD1;
    }

    stProjectedVector.xX = xFactor * stAxe.xX; stProjectedVector.xY = xFactor * stAxe.xY; stProjectedVector.xZ = xFactor * stAxe.xZ;
    stProjectedPoint.xX = stProjectedVector.xX + _p_stWpPosition->xX; stProjectedPoint.xY = stProjectedVector.xY + _p_stWpPosition->xY; stProjectedPoint.xZ = stProjectedVector.xZ + _p_stWpPosition->xZ;
    return CAM_M_xVectorGapProjZ(&stProjectedPoint, _p_stTargetedPersoPos);

}

inline void CAM_M_vCopyVectorRail(MTH3D_tdstVector_* _p_stDest, MTH3D_tdstVector_* _p_stSrc)
{
    ((int*)_p_stDest)[0] = ((int*)_p_stSrc)[0]; ((int*)_p_stDest)[1] = ((int*)_p_stSrc)[1]; ((int*)_p_stDest)[2] = ((int*)_p_stSrc)[2];
}

inline float CAM_M_xSqrDot(MTH3D_tdstVector_* _p_stA)
{
    return MTH_xDotProduct3(_p_stA->xX, _p_stA->xX, _p_stA->xY, _p_stA->xY, _p_stA->xZ, _p_stA->xZ);
}

inline void CAM_M_vSubVectorPlain(MTH3D_tdstVector_* _p_stDest, MTH3D_tdstVector_* _p_stA, MTH3D_tdstVector_* _p_stB)
{
    _p_stDest->xX = _p_stA->xX - _p_stB->xX; _p_stDest->xY = _p_stA->xY - _p_stB->xY; _p_stDest->xZ = _p_stA->xZ - _p_stB->xZ;
}

inline void CAM_M_vMulScalarPlain(MTH3D_tdstVector_* _p_stDest, float _xK, MTH3D_tdstVector_* _p_stA)
{
    _p_stDest->xX = _xK * _p_stA->xX; _p_stDest->xY = _xK * _p_stA->xY; _p_stDest->xZ = _xK * _p_stA->xZ;
}

inline void CAM_M_vAddVectorPlain(MTH3D_tdstVector_* _p_stDest, MTH3D_tdstVector_* _p_stA, MTH3D_tdstVector_* _p_stB)
{
    _p_stDest->xX = _p_stA->xX + _p_stB->xX; _p_stDest->xY = _p_stA->xY + _p_stB->xY; _p_stDest->xZ = _p_stA->xZ + _p_stB->xZ;
}

inline float CAM_M_xDotPlain(MTH3D_tdstVector_* _p_stA, MTH3D_tdstVector_* _p_stB)
{
    return MTH_xDotProduct3(_p_stA->xX, _p_stB->xX, _p_stA->xY, _p_stB->xY, _p_stA->xZ, _p_stB->xZ);
}

inline float CAM_M_xVectorGapSqrRail(MTH3D_tdstVector_* _p_stA, MTH3D_tdstVector_* _p_stB)
{
    float xResult;
    float xZ, xY, xX;
    xZ = _p_stA->xZ - _p_stB->xZ; xY = _p_stA->xY - _p_stB->xY; xX = _p_stA->xX - _p_stB->xX;
    MTH_SQR3_TO(xResult, xX, xY, xZ);
    return xResult;
}

inline void CAM_M_vSubVectorRail(MTH3D_tdstVector_* _p_stDest, MTH3D_tdstVector_* _p_stA, MTH3D_tdstVector_* _p_stB)
{
    float* d = (float*)_p_stDest;
    _p_stDest->xX = _p_stA->xX - _p_stB->xX; _p_stDest->xY = _p_stA->xY - _p_stB->xY; _p_stDest->xZ = _p_stA->xZ - _p_stB->xZ;
}

inline void CAM_M_vNormalizeVectorRail(MTH3D_tdstVector_* _p_stV)
{
    float xNorm;
    xNorm = MTH_xSqrt(MTH3D_M_xSqrVector(_p_stV)); if (xNorm != 0.0f) { xNorm = 1.0f / xNorm; _p_stV->xX = xNorm * _p_stV->xX; _p_stV->xY = xNorm * _p_stV->xY; _p_stV->xZ = xNorm * _p_stV->xZ; }
}

inline void CAM_M_vMulAddVectorRail(MTH3D_tdstVector_* _p_stDest, float _xK, MTH3D_tdstVector_* _p_stV, MTH3D_tdstVector_* _p_stA)
{
    _p_stDest->xX = _p_stA->xX + _xK * _p_stV->xX; _p_stDest->xY = _p_stA->xY + _xK * _p_stV->xY; _p_stDest->xZ = _p_stA->xZ + _xK * _p_stV->xZ;
}

/* MTH_M_xSqr as an inline function: dist^2 then gets its own register. */
inline float MTH_M_xSqr(float _xValue)
{
    return _xValue * _xValue;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Tool.c lines 643–745 */
/* At level 3 the tail's cam.x/stRailAxis.x/.y
 * colouring rotates (f5/f2/f4 instead of retail's f4/f5/f2; register-only
 * EQUIVALENT). stRailAxis is kept in memory by the dead pointer store in
 * CAM_M_vSubVectorRail, which (unlike *(float*)& stores) does not kill the
 * cached stCurrentCameraPos.xX that the final multiply-add reuses. */
void Cam_fn_vComputeMovingOnRail(CAM_tdstUpdateCamera_* _p_stStruct, MTH3D_tdstVector_* _p_stWantedPosition, MTH3D_tdstVector_* _p_stWpPosition, MTH3D_tdstVector_* _p_stPreviousWpPosition, float _xDistWanted)
{
    float xNorm;
    char cCameraIsOnWp;
    float xSqrNorm;
    float xFactor;
    MTH3D_tdstVector_ stRailAxis;
    MTH3D_tdstVector_ stWpDestination;
    MTH3D_tdstVector_ stA, stB, stP, stQ, stR;
    float xMove;
    float xDistWanted;

    cCameraIsOnWp = 0;
    CAM_fn_vComputeReferencePoint(_p_stStruct);
    CAM_M_vSubVectorPlain(&stA, _p_stWpPosition, &_p_stStruct->stCurrentCameraPos);
    CAM_M_vCopyVectorRail(&stWpDestination, _p_stWpPosition);
    CAM_M_vSubVectorPlain(&stB, &_p_stStruct->stTargetedPersoPos, &_p_stStruct->stCurrentCameraPos);

    xSqrNorm = MTH3D_M_xSqrVector(&stA);
    if (xSqrNorm == 0.0f)
    {
        CAM_M_vSubVectorPlain(&stA, &_p_stStruct->stCurrentCameraPos, _p_stPreviousWpPosition);
        CAM_M_vCopyVectorRail(&stWpDestination, _p_stPreviousWpPosition);
        xSqrNorm = MTH3D_M_xSqrVector(&stA);
        cCameraIsOnWp = 1;
        if (xSqrNorm == 0.0f)
        {
            MTH3D_M_vCopyVector(_p_stWantedPosition, &_p_stStruct->stCurrentCameraPos);
            return;
        }
    }

    xFactor = CAM_M_xDotPlain(&stA, &stB) / xSqrNorm;
    if (MTH_xAbs(xFactor) < 1e-4f)
        return;

    if (cCameraIsOnWp)
        CAM_M_vSubVectorPlain(&stA, &_p_stStruct->stCurrentCameraPos, &stWpDestination);
    else
        CAM_M_vSubVectorPlain(&stA, &stWpDestination, &_p_stStruct->stCurrentCameraPos);

    CAM_M_vMulScalarPlain(&stP, xFactor, &stA);
    CAM_M_vSubVectorPlain(&stQ, &stB, &stP);
    CAM_M_vAddVectorPlain(&stR, &_p_stStruct->stCurrentCameraPos, &stP);
    xSqrNorm = MTH3D_M_xSqrVector(&stQ);
    xDistWanted = MTH_M_xSqr(_xDistWanted);
    xNorm = MTH_xSqrt(CAM_M_xVectorGapSqrRail(&stR, &_p_stStruct->stCurrentCameraPos));

    if (xSqrNorm <= xDistWanted)
    {
        xMove = MTH_xSqrt(xDistWanted - xSqrNorm);
        if (xMove > xNorm)
        {
            xMove = xMove - xNorm;
            if (xFactor > 0.0f)
                CAM_M_vCopyVectorRail(&stWpDestination, _p_stPreviousWpPosition);
            else if (cCameraIsOnWp)
                return;
        }
        else
        {
            xMove = xNorm - xMove;
            if (xFactor < 0.0f)
                CAM_M_vCopyVectorRail(&stWpDestination, _p_stPreviousWpPosition);
            else if (cCameraIsOnWp)
                return;
        }
    }
    else
    {
        if (xFactor < 0.0f)
            CAM_M_vCopyVectorRail(&stWpDestination, _p_stPreviousWpPosition);
        else if (cCameraIsOnWp)
            return;
        xMove = xNorm;
    }

    CAM_M_vSubVectorRail(&stRailAxis, &stWpDestination, &_p_stStruct->stCurrentCameraPos);
    if (xMove > MTH_xSqrt(MTH3D_M_xSqrVector(&stRailAxis)))
    {
        CAM_M_vCopyVectorRail(_p_stWantedPosition, &stWpDestination);
        return;
    }

    CAM_M_vNormalizeVectorRail(&stRailAxis);
    CAM_M_vMulAddVectorRail(_p_stWantedPosition, xMove, &stRailAxis, &_p_stStruct->stCurrentCameraPos);
}

/* Not original source: CAM_fn_bPersoIsMoving written without its asm block so it can inline here. */
inline unsigned char CAM_fn_bPersoIsMovingInline(CAM_tdstUpdateCamera_* _p_stStruct, MTH3D_tdstVector_* _p_stMove)
{
    union { MTH3D_tdstVector_ v; int i[3]; } stMove;
    float xNorm;

    CAM_fn_vAverageSpeed(_p_stStruct->hCineinfo, CAM_g_stCameraConstants.xAverageForComputeLinearSpeed, &stMove.v);
    xNorm = MTH_xSqrt(MTH3D_M_xSqrVector(&stMove.v));
    if (xNorm > CAM_g_stCameraConstants.xMinLinearSpeedTgtPerso)
    {
        if (_p_stMove)
        {
            *(int*)&_p_stMove->xX = stMove.i[0]; *(int*)&_p_stMove->xY = stMove.i[1]; *(int*)&_p_stMove->xZ = stMove.i[2];
        }
        return 1;
    }

    if (_p_stMove)
    {
        *(int*)&_p_stMove->xX = 0; *(int*)&_p_stMove->xY = 0; *(int*)&_p_stMove->xZ = 0;
    }

    return 0;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Tool.c lines 761–828 */
void CAM_fn_vInitCameraStructure(HIE_tdstSuperObject_* _hSuperObjPerso, CAM_tdstUpdateCamera_* _p_stStruct)
{
    DNM_stDynamics* p_stDynamics;
    MAT_tdstTransformation_* pMatrix;
    union { MTH3D_tdstVector_ v; int i[3]; } stTempVector;

    memset(_p_stStruct, 0, 0xD0);
    p_stDynamics = fn_p_stDynamGetDynamics(_hSuperObjPerso->hLinkedObject.p_stCharacter->h_Dynam);
    _p_stStruct->p_stDynamics = p_stDynamics;
    _p_stStruct->p_stReport = _p_stStruct->p_stDynamics->m_tdstDynamicsBaseBlock.m_pstReport;
    _p_stStruct->hCineinfo = _hSuperObjPerso->hLinkedObject.p_stCharacter->h_Cineinfo;
    _p_stStruct->hCineinfoWork = _hSuperObjPerso->hLinkedObject.p_stCharacter->h_Cineinfo->hWork;
    _p_stStruct->hCineinfoCurrent = _hSuperObjPerso->hLinkedObject.p_stCharacter->h_Cineinfo->hCurrent;
    _p_stStruct->hCineinfoInit = _hSuperObjPerso->hLinkedObject.p_stCharacter->h_Cineinfo->hInit;
    _p_stStruct->hCineinfoVisibility = _hSuperObjPerso->hLinkedObject.p_stCharacter->h_Cineinfo->hVisibility;
    _p_stStruct->hSuperObjCamera = _hSuperObjPerso;
    pMatrix = _hSuperObjPerso->hGlobalMatrix; *(int*)&_p_stStruct->stCurrentCameraPos.xX = *(int*)&pMatrix->stTransformMatrix.stCol_3.xX; *(int*)&_p_stStruct->stCurrentCameraPos.xY = *(int*)&pMatrix->stTransformMatrix.stCol_3.xY; *(int*)&_p_stStruct->stCurrentCameraPos.xZ = *(int*)&pMatrix->stTransformMatrix.stCol_3.xZ;
    if (_p_stStruct->hCineinfoWork->hSuperObjectTargeted)
    {
        _p_stStruct->cTgtPersoIsMovingAbsolute = CAM_fn_bPersoIsMovingInline(_p_stStruct, &_p_stStruct->stTgtPersoMoveAbsolute);
        if (CAM_fn_hGetFather(_p_stStruct->hCineinfoWork->hSuperObjectTargeted) == NULL)
        {
            _p_stStruct->cTgtPersoIsMovingRelative = _p_stStruct->cTgtPersoIsMovingAbsolute;
            *(int*)&_p_stStruct->stTgtPersoMoveRelative.xX = *(int*)&_p_stStruct->stTgtPersoMoveAbsolute.xX;
            *(int*)&_p_stStruct->stTgtPersoMoveRelative.xY = *(int*)&_p_stStruct->stTgtPersoMoveAbsolute.xY;
            *(int*)&_p_stStruct->stTgtPersoMoveRelative.xZ = *(int*)&_p_stStruct->stTgtPersoMoveAbsolute.xZ;
        }
        else
        {
            p_stDynamics = fn_p_stDynamGetDynamics(_p_stStruct->hCineinfoWork->hSuperObjectTargeted->hLinkedObject.p_stCharacter->h_Dynam);
            stTempVector.i[0] = *(int*)&p_stDynamics->m_tdstDynamicsComplexBlock.m_stPrevPreviousMatrix.stTransformMatrix.stCol_3.xX;
            stTempVector.i[1] = *(int*)&p_stDynamics->m_tdstDynamicsComplexBlock.m_stPrevPreviousMatrix.stTransformMatrix.stCol_3.xY;
            stTempVector.i[2] = *(int*)&p_stDynamics->m_tdstDynamicsComplexBlock.m_stPrevPreviousMatrix.stTransformMatrix.stCol_3.xZ;
            *(int*)&_p_stStruct->stTgtPersoMoveRelative.xX = *(int*)&p_stDynamics->m_tdstDynamicsBaseBlock.m_stPreviousMatrix.stTransformMatrix.stCol_3.xX;
            *(int*)&_p_stStruct->stTgtPersoMoveRelative.xY = *(int*)&p_stDynamics->m_tdstDynamicsBaseBlock.m_stPreviousMatrix.stTransformMatrix.stCol_3.xY;
            *(int*)&_p_stStruct->stTgtPersoMoveRelative.xZ = *(int*)&p_stDynamics->m_tdstDynamicsBaseBlock.m_stPreviousMatrix.stTransformMatrix.stCol_3.xZ;
            _p_stStruct->stTgtPersoMoveRelative.xX = stTempVector.v.xX - _p_stStruct->stTgtPersoMoveRelative.xX;
            _p_stStruct->stTgtPersoMoveRelative.xY = stTempVector.v.xY - _p_stStruct->stTgtPersoMoveRelative.xY;
            _p_stStruct->stTgtPersoMoveRelative.xZ = stTempVector.v.xZ - _p_stStruct->stTgtPersoMoveRelative.xZ;
            if (MTH_xSqrt(MTH3D_M_xSqrVector(&_p_stStruct->stTgtPersoMoveRelative)) > CAM_g_stCameraConstants.xMinLinearSpeedTgtPerso)
                _p_stStruct->cTgtPersoIsMovingRelative = 1;
            else
                _p_stStruct->cTgtPersoIsMovingRelative = 0;
        }
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Tool.c lines 847–966 */
void CAM_fn_vSendParametersToParsing(CAM_tdstUpdateCamera_* _p_stStruct)
{
    tdstDynam_* h_Dynam;
    DNM_stDynamics* p_stDynamics;
    stMACDPID* p_stMACDPID;

    h_Dynam = _p_stStruct->hSuperObjCamera->hLinkedObject.p_stCharacter->h_Dynam;
    if (h_Dynam == NULL) return;
    if ((p_stDynamics = fn_p_stDynamGetDynamics(h_Dynam)) == NULL) return;
    p_stMACDPID = &p_stDynamics->m_tdstDynamicsComplexBlock.m_stExternalDatas;

    p_stMACDPID->m_xData11 = CAM_g_stCameraConstants.xCutAngleFactorPos;
    p_stMACDPID->m_xData13 = CAM_g_stCameraConstants.xCutAngleFactorTgt;

    p_stMACDPID->m_xData0 = _p_stStruct->hCineinfoWork->xAngleTheta;

    *(int*)&p_stMACDPID->m_stData1.xX = *(int*)&_p_stStruct->stCptPos.stTarget.xX; *(int*)&p_stMACDPID->m_stData1.xY = *(int*)&_p_stStruct->stCptPos.stTarget.xY; *(int*)&p_stMACDPID->m_stData1.xZ = *(int*)&_p_stStruct->stCptPos.stTarget.xZ;
    *(int*)&p_stMACDPID->m_stData2.xX = *(int*)&_p_stStruct->stCptPos.stMovePos.xX; *(int*)&p_stMACDPID->m_stData2.xY = *(int*)&_p_stStruct->stCptPos.stMovePos.xY; *(int*)&p_stMACDPID->m_stData2.xZ = *(int*)&_p_stStruct->stCptPos.stMovePos.xZ;

    p_stMACDPID->m_stData6.m_stAxis.xX = _p_stStruct->stCptPos.xLinearSpeed;
    if (_p_stStruct->hCineinfoWork->xLinearIncreaseSpeed == 0.0f)
        _p_stStruct->hCineinfoWork->xLinearIncreaseSpeed = 0.001f;
    p_stMACDPID->m_stData6.m_stAxis.xY = _p_stStruct->hCineinfoWork->xLinearIncreaseSpeed;
    p_stMACDPID->m_stData6.m_stAxis.xZ = _p_stStruct->hCineinfoWork->xLinearDecreaseSpeed;

    p_stMACDPID->m_stData7.m_stAxis.xX = _p_stStruct->stCptPos.xAngularSpeed;
    if (_p_stStruct->hCineinfoWork->xAngularIncreaseSpeed == 0.0f)
        _p_stStruct->hCineinfoWork->xLinearIncreaseSpeed = 0.001f;
    p_stMACDPID->m_stData7.m_stAxis.xY = _p_stStruct->hCineinfoWork->xAngularIncreaseSpeed;
    p_stMACDPID->m_stData7.m_stAxis.xZ = _p_stStruct->hCineinfoWork->xAngularDecreaseSpeed;

    p_stMACDPID->m_stData3.xX = _p_stStruct->stCptPos.xTargetSpeed;
    if (_p_stStruct->hCineinfoWork->xAngularIncreaseSpeed == 0.0f)
        _p_stStruct->hCineinfoWork->xTargetIncreaseSpeed = 0.001f;
    p_stMACDPID->m_stData3.xY = _p_stStruct->hCineinfoWork->xTargetIncreaseSpeed;
    p_stMACDPID->m_stData3.xZ = _p_stStruct->hCineinfoWork->xTargetDecreaseSpeed;

    *(int*)&p_stMACDPID->m_stData10.xX = *(int*)&_p_stStruct->stTargetedPersoPos.xX; *(int*)&p_stMACDPID->m_stData10.xY = *(int*)&_p_stStruct->stTargetedPersoPos.xY; *(int*)&p_stMACDPID->m_stData10.xZ = *(int*)&_p_stStruct->stTargetedPersoPos.xZ;

    *(int*)&p_stMACDPID->m_stData12.xX = *(int*)&_p_stStruct->stCptPos.stRefAxisZ.xX; *(int*)&p_stMACDPID->m_stData12.xY = *(int*)&_p_stStruct->stCptPos.stRefAxisZ.xY; *(int*)&p_stMACDPID->m_stData12.xZ = *(int*)&_p_stStruct->stCptPos.stRefAxisZ.xZ;

    if (_p_stStruct->hCineinfo->ucVolIAFlags & 2)
    {
        _p_stStruct->hCineinfoWork->uwDNMFlags |= 1;
        _p_stStruct->hCineinfoWork->uwDNMFlags |= 4;
        _p_stStruct->hCineinfoWork->uwDNMFlags |= 0x10;
    }

    if (_p_stStruct->hCineinfoWork->hSuperObjectTargeted == NULL)
    {
        p_stMACDPID->m_stData10.xX = 0.0f; p_stMACDPID->m_stData10.xY = 0.0f; p_stMACDPID->m_stData10.xZ = 0.0f;
    }

    if (_p_stStruct->hCineinfoWork->uwIAFlags & 0x2000)
    {
        _p_stStruct->hCineinfoWork->uwDNMFlags |= 4;
        p_stMACDPID->m_stData10.xX = 0.0f; p_stMACDPID->m_stData10.xY = 0.0f; p_stMACDPID->m_stData10.xZ = 0.0f;
    }

    if (_p_stStruct->hCineinfoWork->uwDNMFlags & 0x80)
        _p_stStruct->hCineinfoWork->uwDNMFlags |= 0x10;

    if (_p_stStruct->hCineinfoWork->uwDNMFlags & 1)
    {
        _p_stStruct->hCineinfoWork->uwDNMFlags |= 2;
        p_stMACDPID->m_xData11 = 1.0f;
    }

    if (_p_stStruct->hCineinfoWork->uwDNMFlags & 4)
    {
        _p_stStruct->hCineinfoWork->uwDNMFlags |= 8;
        p_stMACDPID->m_xData11 = 1.0f;
    }

    if (_p_stStruct->hCineinfoWork->uwDNMFlags & 0x10)
    {
        _p_stStruct->hCineinfoWork->uwDNMFlags |= 0x20;
        p_stMACDPID->m_xData13 = 1.0f;
    }

    p_stMACDPID->m_uwData9 = _p_stStruct->hCineinfoWork->uwDNMFlags;

    if (_p_stStruct->hCineinfoWork->hSuperObjectTargeted && (_p_stStruct->hCineinfoWork->uwDNMFlags & 0x40))
    {
        tdstEngineObject_* p_stCameraObject = _p_stStruct->hSuperObjCamera->hLinkedObject.p_stCharacter;
        fn_vSectInfoSetCurrentSector(p_stCameraObject->h_SectInfo, fn_h_SectInfoGetCurrentSector(_p_stStruct->hCineinfoWork->hSuperObjectTargeted->hLinkedObject.p_stCharacter->h_SectInfo));
    }

    if (!_p_stStruct->cTgtPersoIsMovingAbsolute)
        p_stMACDPID->m_xData11 = p_stMACDPID->m_xData13 = 1.0f;
}


/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Tool.c lines 973–1011 */
void CAM_fn_vForceBestPosition(HIE_tdstSuperObject_* _hCamera)
{
    CAM_tdstUpdateCamera_ stStruct;

    CAM_fn_vSetCineinfoWorkFromCurrent(_hCamera->hLinkedObject.p_stCharacter->h_Cineinfo);
    CAM_fn_vInitCameraStructure(_hCamera, &stStruct);
    cRefAxisIsAlreadyComputed = (stStruct.hCineinfoWork->uwIAFlags & 0x4000) ? 1 : 0;
    cNoDynChangeTheta = (stStruct.hCineinfoWork->uwIAFlags & 0x20) ? 1 : 0;
    cCanTestStatic = 1;
    CAM_fn_vComputeReferencePoint(&stStruct);
    CAM_fn_vComputeTarget(&stStruct);
    CAM_fn_vComputeRealWantedPos(&stStruct);
    CAM_fn_vComputeMovePosWithDynTheta(&stStruct);
    if (stStruct.hCineinfoCurrent->hSuperObjectTargeted != NULL)
    {
        CAM_fn_vForceFailureVisibility(&stStruct);
        CAM_fn_vComputeFailureVisibility(&stStruct);
    }
}
