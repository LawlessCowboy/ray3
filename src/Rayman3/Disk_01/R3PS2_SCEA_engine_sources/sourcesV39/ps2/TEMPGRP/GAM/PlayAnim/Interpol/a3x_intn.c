/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\PlayAnim\Interpol\a3x_intn.c */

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
#include "r3/MTH3DVec.h"

typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct WP_tdstListOfArc_ WP_tdstListOfArc_;
typedef struct _SND_tdstBlockEvent _SND_tdstBlockEvent;
typedef struct anon_0 anon_0;
typedef struct tdstA3dGENERAL_ tdstA3dGENERAL_;
typedef struct anon_1 anon_1;
typedef struct stMACDPID stMACDPID;
typedef struct DNM_stDynamicsComplexBlock DNM_stDynamicsComplexBlock;
typedef struct DNM_stDynamics DNM_stDynamics;
typedef struct tdstDynam_ tdstDynam_;

typedef enum anon_enum_008a3453 {
    DNM_eMIC_Error = -1,
    DNM_eCamera = 0,
    DNM_eBase = 1,
} anon_enum_008a3453;

struct anon_0 {
    float m_xAngle; /* +0x0 */
    MTH3D_tdstVector_ m_stAxis; /* +0x4 */
};

struct tdstA3dGENERAL_ {
    unsigned short uwAnimationSpeed; /* +0x0 */
    unsigned short uwNumberOfVectors; /* +0x2 */
    unsigned short uwNumberOfQuaternions; /* +0x4 */
    unsigned short uwNumberOfHierarchies; /* +0x6 */
    unsigned short uwNumberOfNTTO; /* +0x8 */
    unsigned short uwNumberOfSavedFrames; /* +0xa */
    unsigned short uwNumberOfDeformations; /* +0xc */
    unsigned short uwNumberOfChannels; /* +0xe */
    unsigned short uwNumberOfFrames; /* +0x10 */
    unsigned int ulNumberOfKeyFrames; /* +0x14 */
    unsigned short uwNumberOfEvents; /* +0x18 */
    unsigned short uwNumOfFirstPosition; /* +0x1a */
    unsigned short uwStartFrame; /* +0x1c */
    unsigned short uwEndFrame; /* +0x1e */
    unsigned short uwFakeAnimSpeed; /* +0x20 */
    unsigned short uwFlags; /* +0x22 */
    unsigned short uwNumOfAnimationTranslationOffset; /* +0x24 */
    unsigned short uwNumOfAnimationRotationOffset; /* +0x26 */
    unsigned short uwNumberOfMorphData; /* +0x28 */
    unsigned short uwNumOfFirstVector; /* +0x2a */
    unsigned short uwNumOfFirstQuaternion; /* +0x2c */
    unsigned short uwNumOfFirstHierarchy; /* +0x2e */
    unsigned short uwNumOfFirstNTTO; /* +0x30 */
    unsigned short uwNumOfFirstDeformation; /* +0x32 */
    unsigned short uwNumOfFirstOnlyFrame; /* +0x34 */
    unsigned short uwNumOfFirstChannel; /* +0x36 */
    unsigned short uwNumOfFirstEvent; /* +0x38 */
    unsigned short uwNumOfFirstMorphData; /* +0x3a */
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
    anon_1 m_stData6; /* +0x34 */
    anon_0 m_stData7; /* +0x44 */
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

struct tdstDynam_ {
    DNM_stDynamics* p_stDynamics; /* +0x0 */
    DNM_stParsingDatas* p_stParsingDatas; /* +0x4 */
    anon_enum_008a3453 eUsedMechanics; /* +0x8 */
};

float a4_xQuater1[4] = { 0.0f, 0.0f, 0.0f, 1.0f };
MTH3D_tdstVector_ g_stTempoVector;
tdstNTTO_* gp_stNTTO;
unsigned short* gp_FramesNumOfNTTO;
tdstOnlyFrame_* gp_stOnlyFrames;
tdstChannel_* gp_stChannels;
MTH3D_tdstVector_* gp_a3_xVectors;
tdstKeyFrame_* gp_stKeyFrames;
int* gp_FramesKFIndex;
short (*gp_a4_xQuaternions)[4];
unsigned char g_bNoSpeedForIntermAnim;
tdstCouple_* gp_stHierarchies;
tdstPLA_DeformationLink_* gp_stDeformations;
stMorphData* gp_stMorphData;
tdstEvent_* gp_stEvents;

/* External helpers used by this translation unit. */
extern short ax_SinTab[8192];
extern float ax_AcosTab[8192];
float sinf(float _xValue);
float acosf(float _xValue);
tdstA3dGENERAL_* fn_p_GetA3dGENERAL(unsigned short uwNum, unsigned int ulFrame);
void* HMU_fn_p_vMalloc(int _ulSize, int _ulMode);
void HMU_fn_vFree(void* _ppBlock, int _ulMode);
void fn_vPushAllocModeAccordingToObject(void* _p_stSuperObject);
void GAM_fn_vPopAllocMode(void);

inline int MTH_M_xRealToLong(float x)
{
    int r;
    asm
    {
        cvt.w.s f30, x
        mfc1 r, f30
    }
    return r;
}

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void fn_v_InitSinTab(void);
void fn_vComputeFinalFrameMatrixForInterAnim(HIE_tdstSuperObject_* p_stSuperObject, tdstAnim3d_* _p_stAnim3d);
void fn_vComputeFinalFrameMatrix(HIE_tdstSuperObject_* p_stSuperObject, tdstAnim3d_* _p_stAnim3d, float _xFrame);
int fn_v_MergePositions(tdstChannel_* p_stChannel, tdstAChannel_* p_stCurrentChannel, unsigned char bHierarchized);
void fn_vUpdateFrameMatrixForSubAnim(void* _p_stSuperObject, tdstFrame3d_* _p_stFrame, tdstAnim3d_* _p_stAnim3d, float _xFrame, tdstAChannel_* d_stChannelArray, unsigned char _ucAnimLevel, unsigned char bMergeWithMainAnim);
void fn_vUpdateFrameForSubAnim(void* _p_stSuperObject, tdstFrame3d_* _p_stFrame, tdstAnim3d_* _p_stAnim3d, unsigned short _uwFrame, unsigned char _ucAnimLevel);
int fn_bTestSamePosition(tdstAnim3d_* p_stPreviousAnim, tdstAnim3d_* p_stNextAnim, unsigned short uwPreviousFrame, unsigned short uwNextFrame);
unsigned short fn_uwGetFrameInNextAnimForIntermAnim(tdstAnim3d_* p_stTempoAnim);
void fn_vDeleteIntermediateAnimation(tdstAnim3d_* p_stTempoAnim);
tdstAnim3d_* fn_p_stCreateIntermediateAnimation(tdstAnim3d_* p_stPreviousAnim, tdstAnim3d_* p_stNextAnim, unsigned short uwPreviousFrame, unsigned short uwNextFrame, unsigned int ulNumberOfFramesForIntermAnim, float xNLParameter);
tdstCouple_* fn_p_stGetHierarchy(tdstAnim3d_* _p_stAnim3d, unsigned short _uwFrame, unsigned int* p_ulNewNbCouples);
void fn_vUpdateFrameMatrixForInterAnim(void* _p_stSuperObject, tdstFrame3d_* _p_stFrame, tdstAnim3d_* _p_stAnim3d, float _xFrame, unsigned char ucForceUpdate, tdstAChannel_* d_stChannelArray);
void fn_vUpdateFrameForInterAnim(void* _p_stSuperObject, tdstFrame3d_* _p_stFrame, tdstAnim3d_* _p_stAnim3d, unsigned short _uwFrame);
MTH3D_tdstVector_* fn_p_stGetLinearSpeedVectorForInterAnim(tdstAnim3d_* _p_stAnim3d, unsigned short _uwFrame);
MTH3D_tdstMatrix_* fn_p_stGetAngularSpeedMatrix(tdstAnim3d_* _p_stAnim3d, unsigned short _uwFrame, MTH3D_tdstMatrix_* p_stMatrix);
MTH3D_tdstVector_* fn_p_stGetLinearSpeedVector(tdstAnim3d_* _p_stAnim3d, unsigned short _uwFrame);
void fn_vUpdateFrameMatrix(void* _p_stSuperObject, tdstFrame3d_* _p_stFrame, tdstAnim3d_* _p_stAnim3d, float _xFrame, unsigned char ucForceUpdate, tdstAChannel_* d_stChannelArray);
void fn_vUpdateFrame(void* _p_stSuperObject, tdstFrame3d_* _p_stFrame, tdstAnim3d_* _p_stAnim3d, unsigned short _uwFrame);
tdstEvent_* fn_p_GetEventsAddress(tdstAnim3d_* _p_stAnim3d);

int fn_v_MergePositions(tdstChannel_* p_stChannel, tdstAChannel_* p_stCurrentChannel, unsigned char bHierarchized);
inline unsigned int fn_ulFrameFromFloat(float xFrame)
{
    return (unsigned int)xFrame;
}

void fn_v_QuatToMatrix(float (*_a3a3_xMtx)[3], float* _a4_xQuat);
void fn_v_ExpandQuat(float* _a4_xQuatD, short* _a4_xQuatS);
unsigned char PLA_bCheckDistForInterpol(HIE_tdstSuperObject_* p_stActorSO);
inline float MTH_xAbs(float _x) { float _r; asm { abs.s _r, _x } return _r; }
inline void MAT_fn_vSetTranslationVector(MAT_tdstTransformation_* _hMatrix, MTH3D_tdstVector_* _p_stTrans)
{
    if (_hMatrix->eType == MAT_eTransform_Identity)
        _hMatrix->eType = MAT_eTransform_Translation;
    ((int*)&_hMatrix->stTransformMatrix.stCol_3)[0] = ((int*)_p_stTrans)[0];
    ((int*)&_hMatrix->stTransformMatrix.stCol_3)[1] = ((int*)_p_stTrans)[1];
    ((int*)&_hMatrix->stTransformMatrix.stCol_3)[2] = ((int*)_p_stTrans)[2];
    _hMatrix->stTransformMatrix.stCol_3.xW = 1.0f;
}
inline void MAT_fn_vSetTranslationSub(MAT_tdstTransformation_* _hMatrix, MTH3D_tdstVector_* _p_stA, MTH3D_tdstVector_* _p_stB)
{
    MTH3D_tdstVector_ stTranslation;
    MTH3D_M_vSubVector(&stTranslation, _p_stA, _p_stB);
    MAT_fn_vSetTranslationVector(_hMatrix, &stTranslation);
}
void MAT_fn_vZoom(MAT_tdstTransformation_* _hTransform, float _xZoomFactor);
void MAT_fn_vSetScale(MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* _p_stScale);
void MAT_fn_vInitTransformationWithNormQuaternion(MAT_tdstTransformation_* _hTransform, float* _a_xQuaternion);
void MAT_fn_vInitTransformationWithNonDiagonalScale(MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* _p_stScale, float* _a_xQuaternion);
void MAT_fn_vCompose(MAT_tdstTransformation_* _hDest, MAT_tdstTransformation_* _hA, MAT_tdstTransformation_* _hB);
void MAT_fn_vApplyOnVector(MTH3D_tdstVector_* _p_stDest, MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* _p_stSource);
void fn_v_QuatSlerp(float* _a4_xQuatD, float* _a4_xQuatS1, float* _a4_xQuatS2, float _xT);
void fn_v_InterpolBetweenKeys(tdstKeyFrame_* _p_stKey1, tdstKeyFrame_* _p_stKey2, tdstChannel_* _p_stChannel, stInterpolatedPosition* _p_stResult, float _xT, int _bHierarchized);


tdstEvent_* fn_p_GetEventsAddress(tdstAnim3d_* _p_stAnim3d)
{
    return _p_stAnim3d->d_stAnimEvent;
}

void fn_vUpdateFrame(void* _p_stSuperObject, tdstFrame3d_* _p_stFrame, tdstAnim3d_* _p_stAnim3d, unsigned short _uwFrame)
{
    tdstA3dGENERAL_* p_stCurrentA3dGENERAL;
    tdstOnlyFrame_* p_stCurrentOnlyFrame;
    unsigned short uwNumOfSavedFrame;
    unsigned short uwFrameOffset;
    unsigned short uwT_NTTO;
    unsigned short uwCnt1;
    unsigned short uwNumOfA3dGENERAL;
    tdstElement3d_* p_stCurrentElement3d;
    float a4_xQuatOri[4];
    unsigned short* p_CurrentFrameNumOfNTTO;
    tdstChannel_* p_stCurrentChannel;

    if (_p_stAnim3d->ucFlagMergeAnim)
    {
        fn_vUpdateFrameForInterAnim(_p_stSuperObject, _p_stFrame, _p_stAnim3d, _uwFrame);
        return;
    }

    uwNumOfA3dGENERAL = _p_stAnim3d->uwNumOfA3dGENERAL;

    if (_uwFrame >= _p_stAnim3d->uwNumberOfFrames)
        return;

    if ((_p_stFrame->p_stAnim == _p_stAnim3d) && (_p_stFrame->uwFrameNumber == _uwFrame))
        return;

    _p_stFrame->p_stAnim = _p_stAnim3d;
    _p_stFrame->uwFrameNumber = _uwFrame;
    _p_stFrame->ucMatrixUpdated = 0;

    p_stCurrentA3dGENERAL = fn_p_GetA3dGENERAL(uwNumOfA3dGENERAL, _uwFrame);
    uwFrameOffset = _uwFrame - p_stCurrentA3dGENERAL->uwStartFrame;
    p_stCurrentChannel = &gp_stChannels[p_stCurrentA3dGENERAL->uwNumOfFirstChannel];
    p_stCurrentOnlyFrame = &gp_stOnlyFrames[p_stCurrentA3dGENERAL->uwNumOfFirstOnlyFrame + uwFrameOffset];
    uwNumOfSavedFrame = p_stCurrentOnlyFrame->uwNumOfSavedFrame;

    fn_vPushAllocModeAccordingToObject(_p_stSuperObject);

    if (p_stCurrentOnlyFrame->uwNumOfAngularSpeedQuat == 0xFFFF)
    {
        if (_p_stFrame->p_stAngularSpeedMatrix != NULL)
            HMU_fn_vFree(&_p_stFrame->p_stAngularSpeedMatrix, 1);
        _p_stFrame->p_stAngularSpeedMatrix = NULL;
    }
    else
    {
        if (_p_stFrame->p_stAngularSpeedMatrix == NULL)
            _p_stFrame->p_stAngularSpeedMatrix = (MTH3D_tdstMatrix_*)HMU_fn_p_vMalloc(0x24, 1);
        fn_v_ExpandQuat(a4_xQuatOri, gp_a4_xQuaternions[p_stCurrentOnlyFrame->uwNumOfAngularSpeedQuat]);
        fn_v_QuatToMatrix((float (*)[3])_p_stFrame->p_stAngularSpeedMatrix, a4_xQuatOri);
    }

    GAM_fn_vPopAllocMode();

    if (p_stCurrentOnlyFrame->uwNumOfSpeedVector == 0xFFFF)
        _p_stFrame->p_stLinearSpeedVector = NULL;
    else
        _p_stFrame->p_stLinearSpeedVector = &gp_a3_xVectors[p_stCurrentOnlyFrame->uwNumOfSpeedVector];

    if (p_stCurrentOnlyFrame->uwHierarchyNbCouples != 0)
        _p_stFrame->stHierarchy.d_stCouples = &gp_stHierarchies[p_stCurrentOnlyFrame->uwNumOfFirstHierarchyCouple];
    else
        _p_stFrame->stHierarchy.d_stCouples = NULL;

    _p_stFrame->stHierarchy.ulNbOfCouples = p_stCurrentOnlyFrame->uwHierarchyNbCouples;
    _p_stFrame->stDeformation.ulNbOfDeformationLinks = p_stCurrentOnlyFrame->uwDeformationNb;

    if (p_stCurrentOnlyFrame->uwDeformationNb != 0)
        _p_stFrame->stDeformation.d_stDeformationLinks = &gp_stDeformations[p_stCurrentOnlyFrame->uwNumOfFirstDeformation];
    else
        _p_stFrame->stDeformation.d_stDeformationLinks = NULL;

    p_stCurrentElement3d = _p_stFrame->p_stArrayOfElts3d;
    for (uwCnt1 = 0; uwCnt1 < p_stCurrentA3dGENERAL->uwNumberOfChannels; uwCnt1++)
    {
        p_CurrentFrameNumOfNTTO = &gp_FramesNumOfNTTO[p_stCurrentChannel->uwNumOfFirstFrame + uwNumOfSavedFrame];
        uwT_NTTO = *p_CurrentFrameNumOfNTTO;
        if (uwT_NTTO != 0xFFFF)
        {
            p_stCurrentElement3d->wElement = gp_stNTTO[*p_CurrentFrameNumOfNTTO].ucNumberInTable;
            p_stCurrentElement3d->ucChannelNumber = p_stCurrentChannel->uwChannelNumber;
            p_stCurrentElement3d->bf1ActiveStatus = 1;
            p_stCurrentElement3d->eTypeOfElement = gp_stNTTO[*p_CurrentFrameNumOfNTTO].uwTypeOfObject;
            p_stCurrentElement3d->ucTransparency = gp_stNTTO[*p_CurrentFrameNumOfNTTO].ucTransparency;
            p_stCurrentElement3d->ucAnimLevel = 0;
        }
        else
        {
            p_stCurrentElement3d->wElement = 0xFFFF;
            p_stCurrentElement3d->ucChannelNumber = p_stCurrentChannel->uwChannelNumber;
            p_stCurrentElement3d->bf1ActiveStatus = 1;
            p_stCurrentElement3d->eTypeOfElement = 2;
            p_stCurrentElement3d->ucTransparency = 0;
            p_stCurrentElement3d->ucAnimLevel = 0xFF;
        }
        p_stCurrentChannel++;
        p_stCurrentElement3d++;
    }
}

void fn_vUpdateFrameMatrix(void* _p_stSuperObject, tdstFrame3d_* _p_stFrame, tdstAnim3d_* _p_stAnim3d, float _xFrame, unsigned char ucForceUpdate, tdstAChannel_* d_stChannelArray)
{
    tdstA3dGENERAL_* p_stCurrentA3dGENERAL;
    tdstChannel_* p_stCurrentChannel;
    unsigned short uwNumOfSavedFrame;
    unsigned short uwFrameOffset;
    unsigned short uwT_NTTO;
    unsigned short uwCnt1;
    unsigned char bHierarchized;
    float xNoInterpol;
    unsigned short* p_CurrentFrameNumOfNTTO;
    tdstKeyFrame_* p_stCurrentKeyFrame;
    tdstKeyFrame_* p_stOldKeyFrame;
    float xDT;
    float xTmp;

    if (_p_stAnim3d->ucFlagMergeAnim)
    {
        fn_vUpdateFrameMatrixForInterAnim(_p_stSuperObject, _p_stFrame, _p_stAnim3d, _xFrame, ucForceUpdate, d_stChannelArray);
        return;
    }

    _p_stFrame->ucMatrixUpdated = 1;

    p_stCurrentA3dGENERAL = fn_p_GetA3dGENERAL(_p_stAnim3d->uwNumOfA3dGENERAL, (int)_xFrame);
    uwFrameOffset = (unsigned short)(int)MTH_M_xRealToLong(_xFrame);
    uwFrameOffset -= p_stCurrentA3dGENERAL->uwStartFrame;
    if (uwFrameOffset >= _p_stAnim3d->uwNumberOfFrames)
        return;

    p_stCurrentChannel = &gp_stChannels[p_stCurrentA3dGENERAL->uwNumOfFirstChannel];
    uwNumOfSavedFrame = gp_stOnlyFrames[p_stCurrentA3dGENERAL->uwNumOfFirstOnlyFrame + uwFrameOffset].uwNumOfSavedFrame;

    if (!PLA_bCheckDistForInterpol((HIE_tdstSuperObject_*)_p_stSuperObject))
        xNoInterpol = 0.0f;
    else
        xNoInterpol = 1.0f;

    for (uwCnt1 = 0; uwCnt1 < p_stCurrentA3dGENERAL->uwNumberOfChannels; uwCnt1++)
    {
        if ((p_stCurrentChannel->uwChannelNumber != 0xFFFF)
            && !d_stChannelArray[p_stCurrentChannel->uwChannelNumber].bControlledChannel
            && !d_stChannelArray[p_stCurrentChannel->uwChannelNumber].bLipsChannel)
        {
            p_CurrentFrameNumOfNTTO = &gp_FramesNumOfNTTO[p_stCurrentChannel->uwNumOfFirstFrame + uwNumOfSavedFrame];
            p_stOldKeyFrame = &gp_stKeyFrames[gp_FramesKFIndex[p_stCurrentChannel->ulNumOfFirstFrameKF + uwFrameOffset]];

            if (p_stOldKeyFrame->uwMask & 0x80)
            {
                if (p_stOldKeyFrame->uwMask & 0x200)
                {
                    p_stCurrentKeyFrame = &gp_stKeyFrames[gp_FramesKFIndex[p_stCurrentChannel->ulNumOfFirstFrameKF]];
                    xDT = (_xFrame - p_stOldKeyFrame->uwFrameNumber) / (float)(p_stCurrentA3dGENERAL->uwNumberOfFrames
                        + p_stCurrentKeyFrame->uwFrameNumber - p_stOldKeyFrame->uwFrameNumber);
                }
                else
                {
                    xDT = 0.0f;
                    p_stCurrentKeyFrame = p_stOldKeyFrame;
                }
            }
            else
            {
                p_stCurrentKeyFrame = p_stOldKeyFrame + 1;
                if (p_stCurrentKeyFrame->uwFrameNumber == p_stOldKeyFrame->uwFrameNumber)
                    xDT = 0.0f;
                else
                    xDT = (_xFrame - p_stOldKeyFrame->uwFrameNumber) / (float)(p_stCurrentKeyFrame->uwFrameNumber - p_stOldKeyFrame->uwFrameNumber);
            }

            if ((p_stOldKeyFrame->swInterpolationParameter != 0) && (xDT != 0.0f))
            {
                xTmp = 0.00012207031f * (float)p_stCurrentKeyFrame->swInterpolationParameter;
                xDT = xDT * (1.0f + xDT * xTmp - xTmp);
            }

            xDT *= xNoInterpol;
            bHierarchized = (gp_stNTTO[*p_CurrentFrameNumOfNTTO].uwTypeOfObject != 0xFFFF) ? (unsigned char)(gp_stNTTO[*p_CurrentFrameNumOfNTTO].uwTypeOfObject & 0x800) : 0;
            fn_v_InterpolBetweenKeys(p_stOldKeyFrame, p_stCurrentKeyFrame, p_stCurrentChannel,
                &d_stChannelArray[p_stCurrentChannel->uwChannelNumber].ax_InterpolatedPositions[0], xDT, bHierarchized);

            d_stChannelArray[p_stCurrentChannel->uwChannelNumber].ax_InterpolatedPositions[0].xPercent = 1.0f;
            d_stChannelArray[p_stCurrentChannel->uwChannelNumber].ucNbInterpolatedPositions = 1;
        }
        p_stCurrentChannel++;
    }
}

MTH3D_tdstVector_* fn_p_stGetLinearSpeedVector(tdstAnim3d_* _p_stAnim3d, unsigned short _uwFrame)
{
    tdstA3dGENERAL_* p_stCurrentA3dGENERAL;

    if (_p_stAnim3d->ucFlagMergeAnim)
        return fn_p_stGetLinearSpeedVectorForInterAnim(_p_stAnim3d, _uwFrame);
    if (_uwFrame >= _p_stAnim3d->uwNumberOfFrames)
        return NULL;
    p_stCurrentA3dGENERAL = fn_p_GetA3dGENERAL(_p_stAnim3d->uwNumOfA3dGENERAL, _uwFrame);
    _uwFrame -= p_stCurrentA3dGENERAL->uwStartFrame;
    {
        tdstOnlyFrame_* p_stCurrentOnlyFrame = &gp_stOnlyFrames[p_stCurrentA3dGENERAL->uwNumOfFirstOnlyFrame + _uwFrame];
        if (p_stCurrentOnlyFrame->uwNumOfSpeedVector == 0xFFFF)
            return NULL;
        return &gp_a3_xVectors[p_stCurrentOnlyFrame->uwNumOfSpeedVector];
    }
}

MTH3D_tdstMatrix_* fn_p_stGetAngularSpeedMatrix(tdstAnim3d_* _p_stAnim3d, unsigned short _uwFrame, MTH3D_tdstMatrix_* p_stMatrix)
{
    float a4_xQuatOri[4];
    tdstA3dGENERAL_* p_stCurrentA3dGENERAL;

    if (_uwFrame >= _p_stAnim3d->uwNumberOfFrames)
        return NULL;
    p_stCurrentA3dGENERAL = fn_p_GetA3dGENERAL(_p_stAnim3d->uwNumOfA3dGENERAL, _uwFrame);
    _uwFrame -= p_stCurrentA3dGENERAL->uwStartFrame;
    {
        tdstOnlyFrame_* p_stCurrentOnlyFrame = &gp_stOnlyFrames[p_stCurrentA3dGENERAL->uwNumOfFirstOnlyFrame + _uwFrame];
        if (p_stCurrentOnlyFrame->uwNumOfAngularSpeedQuat == 0xFFFF)
            return NULL;
        fn_v_ExpandQuat(a4_xQuatOri, gp_a4_xQuaternions[p_stCurrentOnlyFrame->uwNumOfAngularSpeedQuat]);
    }
    fn_v_QuatToMatrix((float (*)[3])p_stMatrix, a4_xQuatOri);
    return p_stMatrix;
}

MTH3D_tdstVector_* fn_p_stGetLinearSpeedVectorForInterAnim(tdstAnim3d_* _p_stAnim3d, unsigned short _uwFrame)
{
    tdstA3dGENERAL_ForTransitions_* p_stCurrentA3dGENERAL;
    tdstA3dGENERAL_* p_stPreviousA3dGeneral;
    tdstA3dGENERAL_* p_stNextA3dGeneral;
    tdstOnlyFrame_* p_stPreviousOnlyFrame;
    tdstOnlyFrame_* p_stCurrentOnlyFrame;
    float fRatio;
    MTH3D_tdstVector_ stPreviousSpeed;
    MTH3D_tdstVector_ stNextSpeed;
    extern tdstA3dGENERAL_ForTransitions_* fn_p_GetA3dGENERALForTransitions(unsigned short);

    if (_uwFrame >= _p_stAnim3d->uwNumberOfFrames)
        return NULL;

    p_stCurrentA3dGENERAL = fn_p_GetA3dGENERALForTransitions(_p_stAnim3d->uwNumOfA3dGENERAL);
    p_stPreviousA3dGeneral = fn_p_GetA3dGENERAL(p_stCurrentA3dGENERAL->uwPrevious, p_stCurrentA3dGENERAL->uwPreviousFrame);
    p_stNextA3dGeneral = fn_p_GetA3dGENERAL(p_stCurrentA3dGENERAL->uwNext, 0);

    p_stPreviousOnlyFrame = &gp_stOnlyFrames[p_stPreviousA3dGeneral->uwNumOfFirstOnlyFrame + p_stCurrentA3dGENERAL->uwPreviousFrame];
    p_stCurrentOnlyFrame = &gp_stOnlyFrames[p_stNextA3dGeneral->uwNumOfFirstOnlyFrame];

    fRatio = (float)_uwFrame / (float)_p_stAnim3d->uwNumberOfFrames;
    if (fRatio != 0.0f)
        fRatio = fRatio * ((1.0f + fRatio * p_stCurrentA3dGENERAL->xNLParameter) - p_stCurrentA3dGENERAL->xNLParameter);

    if ((p_stCurrentOnlyFrame->uwNumOfSpeedVector == 0xFFFF) || (p_stCurrentA3dGENERAL->uwNoSpeed != 0))
        memset(&stNextSpeed, 0, sizeof(stNextSpeed));
    else
        memcpy(&stNextSpeed, &gp_a3_xVectors[p_stCurrentOnlyFrame->uwNumOfSpeedVector], sizeof(stNextSpeed));

    if ((p_stPreviousOnlyFrame->uwNumOfSpeedVector == 0xFFFF) || (p_stCurrentA3dGENERAL->uwNoSpeed != 0))
        memset(&stPreviousSpeed, 0, sizeof(stPreviousSpeed));
    else
        memcpy(&stPreviousSpeed, &gp_a3_xVectors[p_stPreviousOnlyFrame->uwNumOfSpeedVector], sizeof(stPreviousSpeed));

    MTH3D_M_vSubVector(&g_stTempoVector, &stNextSpeed, &stPreviousSpeed);
    MTH3D_M_vMulScalarVector(&g_stTempoVector, fRatio, &g_stTempoVector);
    MTH3D_M_vAddVector(&g_stTempoVector, &stPreviousSpeed, &g_stTempoVector);

    return &g_stTempoVector;
}

void fn_vUpdateFrameForInterAnim(void* _p_stSuperObject, tdstFrame3d_* _p_stFrame, tdstAnim3d_* _p_stAnim3d, unsigned short _uwFrame)
{
    float a4_xQuatOri[4];
    unsigned short uwT_NTTO;
    unsigned short uwCnt1;
    tdstElement3d_* p_stCurrentElement3d;
    unsigned short* p_CurrentFrameNumOfNTTO;
    unsigned short uwNumOfA3dGENERAL;
    tdstA3dGENERAL_ForTransitions_* p_stA3dGENERAL;
    tdstA3dGENERAL_* p_stPreviousA3dGeneral;
    tdstOnlyFrame_* p_stCurrentOnlyFrame;
    tdstChannel_* p_stCurrentChannel;
    unsigned short uwNumOfSavedFrame;
    extern tdstA3dGENERAL_ForTransitions_* fn_p_GetA3dGENERALForTransitions(unsigned short);

    uwNumOfA3dGENERAL = _p_stAnim3d->uwNumOfA3dGENERAL;

    if (_uwFrame >= _p_stAnim3d->uwNumberOfFrames)
        return;

    if ((_p_stFrame->p_stAnim == _p_stAnim3d) && (_p_stFrame->uwFrameNumber == _uwFrame))
        return;

    _p_stFrame->p_stAnim = _p_stAnim3d;
    _p_stFrame->uwFrameNumber = _uwFrame;
    _p_stFrame->ucMatrixUpdated = 0;

    p_stA3dGENERAL = fn_p_GetA3dGENERALForTransitions(uwNumOfA3dGENERAL);
    p_stPreviousA3dGeneral = fn_p_GetA3dGENERAL(p_stA3dGENERAL->uwPrevious, p_stA3dGENERAL->uwPreviousFrame);
    p_stCurrentChannel = &gp_stChannels[p_stPreviousA3dGeneral->uwNumOfFirstChannel];
    p_stCurrentOnlyFrame = &gp_stOnlyFrames[p_stPreviousA3dGeneral->uwNumOfFirstOnlyFrame + p_stA3dGENERAL->uwPreviousFrame];
    uwNumOfSavedFrame = p_stCurrentOnlyFrame->uwNumOfSavedFrame;

    if ((p_stCurrentOnlyFrame->uwNumOfAngularSpeedQuat == 0xFFFF) || (p_stA3dGENERAL->uwNoSpeed != 0))
    {
        if (_p_stFrame->p_stAngularSpeedMatrix != NULL)
            HMU_fn_vFree(&_p_stFrame->p_stAngularSpeedMatrix, 1);
        _p_stFrame->p_stAngularSpeedMatrix = NULL;
    }
    else
    {
        if (_p_stFrame->p_stAngularSpeedMatrix == NULL)
            _p_stFrame->p_stAngularSpeedMatrix = (MTH3D_tdstMatrix_*)HMU_fn_p_vMalloc(0x24, 1);
        fn_v_ExpandQuat(a4_xQuatOri, gp_a4_xQuaternions[p_stCurrentOnlyFrame->uwNumOfAngularSpeedQuat]);
        fn_v_QuatToMatrix((float (*)[3])_p_stFrame->p_stAngularSpeedMatrix, a4_xQuatOri);
    }

    if ((p_stCurrentOnlyFrame->uwNumOfSpeedVector == 0xFFFF) || (p_stA3dGENERAL->uwNoSpeed != 0))
        _p_stFrame->p_stLinearSpeedVector = NULL;
    else
        _p_stFrame->p_stLinearSpeedVector = &gp_a3_xVectors[p_stCurrentOnlyFrame->uwNumOfSpeedVector];

    if (p_stCurrentOnlyFrame->uwHierarchyNbCouples != 0)
        _p_stFrame->stHierarchy.d_stCouples = &gp_stHierarchies[p_stCurrentOnlyFrame->uwNumOfFirstHierarchyCouple];
    else
        _p_stFrame->stHierarchy.d_stCouples = NULL;

    _p_stFrame->stHierarchy.ulNbOfCouples = p_stCurrentOnlyFrame->uwHierarchyNbCouples;
    _p_stFrame->stDeformation.ulNbOfDeformationLinks = p_stCurrentOnlyFrame->uwDeformationNb;

    if (p_stCurrentOnlyFrame->uwDeformationNb != 0)
        _p_stFrame->stDeformation.d_stDeformationLinks = &gp_stDeformations[p_stCurrentOnlyFrame->uwNumOfFirstDeformation];
    else
        _p_stFrame->stDeformation.d_stDeformationLinks = NULL;

    p_stCurrentElement3d = _p_stFrame->p_stArrayOfElts3d;
    for (uwCnt1 = 0; uwCnt1 < p_stPreviousA3dGeneral->uwNumberOfChannels; uwCnt1++)
    {
        p_CurrentFrameNumOfNTTO = &gp_FramesNumOfNTTO[p_stCurrentChannel->uwNumOfFirstFrame + uwNumOfSavedFrame];
        uwT_NTTO = *p_CurrentFrameNumOfNTTO;
        if (uwT_NTTO != 0xFFFF)
        {
            p_stCurrentElement3d->wElement = gp_stNTTO[*p_CurrentFrameNumOfNTTO].ucNumberInTable;
            p_stCurrentElement3d->ucChannelNumber = p_stCurrentChannel->uwChannelNumber;
            p_stCurrentElement3d->bf1ActiveStatus = 1;
            p_stCurrentElement3d->eTypeOfElement = gp_stNTTO[*p_CurrentFrameNumOfNTTO].uwTypeOfObject;
            p_stCurrentElement3d->ucTransparency = gp_stNTTO[*p_CurrentFrameNumOfNTTO].ucTransparency;
            p_stCurrentElement3d->ucAnimLevel = 0;
        }
        else
        {
            p_stCurrentElement3d->wElement = 0xFFFF;
            p_stCurrentElement3d->ucChannelNumber = p_stCurrentChannel->uwChannelNumber;
            p_stCurrentElement3d->bf1ActiveStatus = 1;
            p_stCurrentElement3d->eTypeOfElement = 2;
            p_stCurrentElement3d->ucTransparency = 0;
            p_stCurrentElement3d->ucAnimLevel = 0xFF;
        }
        p_stCurrentChannel++;
        p_stCurrentElement3d++;
    }
}

void fn_vUpdateFrameMatrixForInterAnim(void* _p_stSuperObject, tdstFrame3d_* _p_stFrame, tdstAnim3d_* _p_stAnim3d, float _xFrame, unsigned char ucForceUpdate, tdstAChannel_* d_stChannelArray)
{
    tdstKeyFrame_ OldKeyFrame2;
    tdstKeyFrame_ CurrentKeyFrame2;
    tdstA3dGENERAL_ForTransitions_* p_stA3dGENERAL;
    tdstA3dGENERAL_* p_stPreviousA3dGeneral;
    tdstA3dGENERAL_* p_stNextA3dGeneral;
    tdstChannel_* p_stPreviousChannel;
    tdstChannel_* p_stNextChannel;
    unsigned short uwPreviousT_NTTO;
    unsigned short uwCnt1;
    /* Never read (not in the retail debug locals): the "next" twin of
       uwPreviousT_NTTO / p_PreviousFrameNumOfNTTO. It emits no code, but it
       makes &gp_stOnlyFrames->uwNumOfSavedFrame a common-subexpression
       temporary, which gives retail's register numbering (see
       fn_vComputeFinalFrameMatrixForInterAnim). */
    unsigned short uwNextT_NTTO;
    unsigned short* p_NextFrameNumOfNTTO;
    unsigned char bHierarchized;
    unsigned short* p_PreviousFrameNumOfNTTO;
    tdstKeyFrame_* p_stPreviousKeyFrame;
    tdstKeyFrame_* p_stNextKeyFrame;
    tdstKeyFrame_* p_stCurrentKeyFrame;
    tdstKeyFrame_* p_stOldKeyFrame;
    float xDT;
    extern tdstA3dGENERAL_ForTransitions_* fn_p_GetA3dGENERALForTransitions(unsigned short);

    fn_vUpdateFrameForInterAnim(_p_stSuperObject, _p_stFrame, _p_stAnim3d, (unsigned short)MTH_M_xRealToLong(_xFrame));

    if (_p_stFrame->ucMatrixUpdated && !ucForceUpdate)
        return;

    _p_stFrame->ucMatrixUpdated = 1;

    p_stA3dGENERAL = fn_p_GetA3dGENERALForTransitions(_p_stAnim3d->uwNumOfA3dGENERAL);
    p_stPreviousA3dGeneral = fn_p_GetA3dGENERAL(p_stA3dGENERAL->uwPrevious, p_stA3dGENERAL->uwPreviousFrame);
    p_stNextA3dGeneral = fn_p_GetA3dGENERAL(p_stA3dGENERAL->uwNext, p_stA3dGENERAL->uwNextFrame);

    p_stPreviousChannel = &gp_stChannels[p_stPreviousA3dGeneral->uwNumOfFirstChannel];
    uwPreviousT_NTTO = gp_stOnlyFrames[p_stPreviousA3dGeneral->uwNumOfFirstOnlyFrame + p_stA3dGENERAL->uwPreviousFrame].uwNumOfSavedFrame;
    p_stNextChannel = &gp_stChannels[p_stNextA3dGeneral->uwNumOfFirstChannel];
    uwNextT_NTTO = gp_stOnlyFrames[p_stNextA3dGeneral->uwNumOfFirstOnlyFrame + p_stA3dGENERAL->uwNextFrame].uwNumOfSavedFrame;

    for (uwCnt1 = 0; uwCnt1 < p_stPreviousA3dGeneral->uwNumberOfChannels; uwCnt1++)
    {
        if ((p_stPreviousChannel->uwChannelNumber != 0xFFFF)
            && !d_stChannelArray[p_stPreviousChannel->uwChannelNumber].bControlledChannel
            && !d_stChannelArray[p_stPreviousChannel->uwChannelNumber].bLipsChannel)
        {
            p_PreviousFrameNumOfNTTO = &gp_FramesNumOfNTTO[p_stPreviousChannel->uwNumOfFirstFrame + uwPreviousT_NTTO];
            p_NextFrameNumOfNTTO = &gp_FramesNumOfNTTO[p_stNextChannel->uwNumOfFirstFrame + uwNextT_NTTO];
            p_stOldKeyFrame = &gp_stKeyFrames[gp_FramesKFIndex[p_stPreviousChannel->ulNumOfFirstFrameKF + p_stA3dGENERAL->uwPreviousFrame]];

            if (p_stOldKeyFrame->uwMask & 0x80)
            {
                if (p_stOldKeyFrame->uwMask & 0x200)
                    p_stPreviousKeyFrame = &gp_stKeyFrames[gp_FramesKFIndex[p_stPreviousChannel->ulNumOfFirstFrameKF]];
                else
                    p_stPreviousKeyFrame = p_stOldKeyFrame;
            }
            else
                p_stPreviousKeyFrame = p_stOldKeyFrame;

            p_stCurrentKeyFrame = &gp_stKeyFrames[gp_FramesKFIndex[p_stNextChannel->ulNumOfFirstFrameKF + p_stA3dGENERAL->uwNextFrame]];

            if (p_stCurrentKeyFrame->uwMask & 0x80)
            {
                if (p_stCurrentKeyFrame->uwMask & 0x200)
                    p_stNextKeyFrame = &gp_stKeyFrames[gp_FramesKFIndex[p_stNextChannel->ulNumOfFirstFrameKF]];
                else
                    p_stNextKeyFrame = p_stCurrentKeyFrame;
            }
            else
                p_stNextKeyFrame = p_stCurrentKeyFrame;

            xDT = _xFrame / _p_stAnim3d->uwNumberOfFrames;

            if (xDT != 0.0f)
                xDT = xDT * (1.0f + xDT * p_stA3dGENERAL->xNLParameter - p_stA3dGENERAL->xNLParameter);

            bHierarchized = (gp_stNTTO[*p_PreviousFrameNumOfNTTO].uwTypeOfObject != 0xFFFF) ? (unsigned char)(gp_stNTTO[*p_PreviousFrameNumOfNTTO].uwTypeOfObject & 0x800) : (unsigned char)0;

            memcpy(&OldKeyFrame2, p_stPreviousKeyFrame, sizeof(tdstKeyFrame_));
            memcpy(&CurrentKeyFrame2, p_stNextKeyFrame, sizeof(tdstKeyFrame_));
            OldKeyFrame2.uwMask = 0x380;
            CurrentKeyFrame2.uwMask = 0x380;

            fn_v_InterpolBetweenKeys(&OldKeyFrame2, &CurrentKeyFrame2, p_stPreviousChannel,
                &d_stChannelArray[p_stPreviousChannel->uwChannelNumber].ax_InterpolatedPositions[0], xDT, bHierarchized);

            d_stChannelArray[p_stPreviousChannel->uwChannelNumber].ax_InterpolatedPositions[0].xPercent = 1.0f;
            d_stChannelArray[p_stPreviousChannel->uwChannelNumber].ucNbInterpolatedPositions = 1;
        }
        p_stPreviousChannel++;
        p_stNextChannel++;
    }
}

tdstCouple_* fn_p_stGetHierarchy(tdstAnim3d_* _p_stAnim3d, unsigned short _uwFrame, unsigned int* p_ulNewNbCouples)
{
    tdstOnlyFrame_* p_stCurrentOnlyFrame;
    tdstA3dGENERAL_* p_stCurrentA3dGENERAL;

    if (_uwFrame >= _p_stAnim3d->uwNumberOfFrames)
        _uwFrame = _p_stAnim3d->uwNumberOfFrames - 1;
    p_stCurrentA3dGENERAL = fn_p_GetA3dGENERAL(_p_stAnim3d->uwNumOfA3dGENERAL, _uwFrame);
    p_stCurrentOnlyFrame = &gp_stOnlyFrames[p_stCurrentA3dGENERAL->uwNumOfFirstOnlyFrame + _uwFrame];
    *p_ulNewNbCouples = p_stCurrentOnlyFrame->uwHierarchyNbCouples;
    if (p_stCurrentOnlyFrame->uwHierarchyNbCouples)
        return &gp_stHierarchies[p_stCurrentOnlyFrame->uwNumOfFirstHierarchyCouple];
    return NULL;
}

tdstAnim3d_* fn_p_stCreateIntermediateAnimation(tdstAnim3d_* p_stPreviousAnim, tdstAnim3d_* p_stNextAnim, unsigned short uwPreviousFrame, unsigned short uwNextFrame, unsigned int ulNumberOfFramesForIntermAnim, float xNLParameter)
{
    tdstAnim3d_* p_stNewAnim;
    tdstA3dGENERAL_ForTransitions_* p_stA3dGENERAL;
    tdstA3dGENERAL_* p_stCurrentA3dGENERAL;
    tdstA3dGENERAL_* p_stNextA3dGENERAL;
    stMorphData ax_stTempoMorphArray[64];
    tdstChannel_* p_stCurrentChannel;
    tdstChannel_* p_stNextChannel;
    unsigned short uwT_CurrentNTTO;
    unsigned short uwT_NextNTTO;
    int iNbMorphTask;
    unsigned short uwCnt1;
    unsigned short uwCnt2;
    unsigned short* p_CurrentFrameNumOfNTTO;
    unsigned short* p_NextFrameNumOfNTTO;
    extern tdstA3dGENERAL_ForTransitions_* fn_p_stFindFreeMergeA3dGeneral(unsigned short*);

    if (p_stPreviousAnim->ucFlagMergeAnim == 1)
        return NULL;

    p_stCurrentA3dGENERAL = fn_p_GetA3dGENERAL(p_stPreviousAnim->uwNumOfA3dGENERAL, uwPreviousFrame);
    p_stNextA3dGENERAL = fn_p_GetA3dGENERAL(p_stNextAnim->uwNumOfA3dGENERAL, uwNextFrame);

    p_stNewAnim = (tdstAnim3d_*)HMU_fn_p_vMalloc(sizeof(tdstAnim3d_), 1);
    if (p_stNewAnim == NULL)
        return NULL;

    p_stNewAnim->uwNumberOfFrames = ulNumberOfFramesForIntermAnim;
    p_stNewAnim->ucFrameRate = p_stPreviousAnim->ucFrameRate;
    p_stNewAnim->ucMaxNumberOfElements = p_stPreviousAnim->ucMaxNumberOfElements;
    p_stNewAnim->d_stAnimEvent = NULL;
    p_stNewAnim->ucNumberOfEvents = 0;

    iNbMorphTask = 0;
    p_stCurrentChannel = &gp_stChannels[p_stCurrentA3dGENERAL->uwNumOfFirstChannel];
    uwT_CurrentNTTO = ((tdstOnlyFrame_*)gp_stOnlyFrames)[p_stCurrentA3dGENERAL->uwNumOfFirstOnlyFrame + uwPreviousFrame].uwNumOfSavedFrame;
    p_stNextChannel = &gp_stChannels[p_stNextA3dGENERAL->uwNumOfFirstChannel];
    uwT_NextNTTO = ((tdstOnlyFrame_*)gp_stOnlyFrames)[p_stNextA3dGENERAL->uwNumOfFirstOnlyFrame + uwNextFrame].uwNumOfSavedFrame;

    for (uwCnt1 = 0; (uwCnt1 < p_stCurrentA3dGENERAL->uwNumberOfChannels) && (iNbMorphTask < 64); uwCnt1++)
    {
        p_CurrentFrameNumOfNTTO = &gp_FramesNumOfNTTO[p_stCurrentChannel->uwNumOfFirstFrame + uwT_CurrentNTTO];
        p_NextFrameNumOfNTTO = &gp_FramesNumOfNTTO[p_stNextChannel->uwNumOfFirstFrame + uwT_NextNTTO];
        if (((unsigned char)gp_stNTTO[*p_CurrentFrameNumOfNTTO].uwTypeOfObject == 0)
            && ((unsigned char)gp_stNTTO[*p_NextFrameNumOfNTTO].uwTypeOfObject == 0)
            && (gp_stNTTO[*p_CurrentFrameNumOfNTTO].ucNumberInTable != gp_stNTTO[*p_NextFrameNumOfNTTO].ucNumberInTable))
        {
            tdstNTTO_* p_stNTTO = gp_stNTTO;
            for (uwCnt2 = 0; (uwCnt2 < ulNumberOfFramesForIntermAnim) && (iNbMorphTask < 64); uwCnt2++)
            {
                ax_stTempoMorphArray[iNbMorphTask].ucNbTarget = 1;
                ax_stTempoMorphArray[iNbMorphTask].a_xIndexTargetMT[0] = p_stNTTO[*p_NextFrameNumOfNTTO].ucNumberInTable;
                ax_stTempoMorphArray[iNbMorphTask].a_ucMorphingAmountMT[0] = (uwCnt2 * 100) / ulNumberOfFramesForIntermAnim;
                ax_stTempoMorphArray[iNbMorphTask].uwChannelNumber = uwCnt1;
                ax_stTempoMorphArray[iNbMorphTask].uwFrameNumber = uwCnt2;
                iNbMorphTask++;
            }
        }
        p_stCurrentChannel++;
        p_stNextChannel++;
    }

    if (iNbMorphTask == 0)
    {
        p_stNewAnim->d_stMorphDataArray = NULL;
    }
    else
    {
        p_stNewAnim->d_stMorphDataArray = (stMorphData*)HMU_fn_p_vMalloc(iNbMorphTask * sizeof(stMorphData), 1);
        if (p_stNewAnim->d_stMorphDataArray != NULL)
            memcpy(p_stNewAnim->d_stMorphDataArray, ax_stTempoMorphArray, iNbMorphTask * sizeof(stMorphData));
    }

    p_stNewAnim->ucFlagMergeAnim = 1;
    p_stA3dGENERAL = fn_p_stFindFreeMergeA3dGeneral(&p_stNewAnim->uwNumOfA3dGENERAL);
    if (p_stA3dGENERAL != NULL)
    {
        p_stA3dGENERAL->uwPrevious = p_stPreviousAnim->uwNumOfA3dGENERAL;
        p_stA3dGENERAL->uwNext = p_stNextAnim->uwNumOfA3dGENERAL;
        p_stA3dGENERAL->uwPreviousFrame = uwPreviousFrame;
        p_stA3dGENERAL->uwNextFrame = uwNextFrame;
        p_stA3dGENERAL->uwNumberOfMorphData = iNbMorphTask;
        p_stA3dGENERAL->uwNoSpeed = g_bNoSpeedForIntermAnim;
        p_stA3dGENERAL->xNLParameter = xNLParameter;
        return p_stNewAnim;
    }
    return NULL;
}

void fn_vDeleteIntermediateAnimation(tdstAnim3d_* p_stTempoAnim)
{
    fn_vReleaseMergeA3dGeneral(p_stTempoAnim->uwNumOfA3dGENERAL);
    if (p_stTempoAnim->d_stMorphDataArray != NULL)
        HMU_fn_vFree(&p_stTempoAnim->d_stMorphDataArray, 1);
    HMU_fn_vFree(&p_stTempoAnim, 1);
}

unsigned short fn_uwGetFrameInNextAnimForIntermAnim(tdstAnim3d_* p_stTempoAnim)
{
    tdstA3dGENERAL_ForTransitions_* p_stA3dGENERAL;
    extern tdstA3dGENERAL_ForTransitions_* fn_p_GetA3dGENERALForTransitions(unsigned short);
    p_stA3dGENERAL = fn_p_GetA3dGENERALForTransitions(p_stTempoAnim->uwNumOfA3dGENERAL);
    return p_stA3dGENERAL->uwNextFrame;
}

/* The frame offsets go through an int getter into int locals: MWCC coalesces
 * them away (retail .debug lists no such locals, and every listed local then
 * gets retail's register); a plain cast in the index instead hoists the
 * conversion and shifts the parameter and loop registers. */
inline int fn_lGetFrame(unsigned short uwFrame)
{
    return uwFrame;
}

int fn_bTestSamePosition(tdstAnim3d_* p_stPreviousAnim, tdstAnim3d_* p_stNextAnim, unsigned short uwPreviousFrame, unsigned short uwNextFrame)
{
    tdstA3dGENERAL_* p_stPreviousA3dGeneral;
    tdstA3dGENERAL_* p_stNextA3dGeneral;
    tdstChannel_* p_stPreviousChannel;
    tdstChannel_* p_stNextChannel;
    tdstKeyFrame_* p_stOldKeyFrame;
    tdstKeyFrame_* p_stNewKeyFrame;
    tdstKeyFrame_* p_stPreviousKeyFrame;
    tdstKeyFrame_* p_stNextKeyFrame;
    int a256_p_stPrevKeyFrames[256];
    int a256_p_stNextKeyFrames[256];
    unsigned short uwCnt1;
    int lPreviousFrame;
    int lNextFrame;

    memset(a256_p_stPrevKeyFrames, 0, sizeof(a256_p_stPrevKeyFrames));
    memset(a256_p_stNextKeyFrames, 0, sizeof(a256_p_stNextKeyFrames));

    p_stPreviousA3dGeneral = fn_p_GetA3dGENERAL(p_stPreviousAnim->uwNumOfA3dGENERAL, uwPreviousFrame);
    p_stPreviousChannel = &gp_stChannels[p_stPreviousA3dGeneral->uwNumOfFirstChannel];
    lPreviousFrame = fn_lGetFrame(uwPreviousFrame);
    for (uwCnt1 = 0; uwCnt1 < p_stPreviousA3dGeneral->uwNumberOfChannels; uwCnt1++)
    {
        if (p_stPreviousChannel->uwChannelNumber != 0xFFFF)
        {
            p_stOldKeyFrame = &gp_stKeyFrames[gp_FramesKFIndex[p_stPreviousChannel->ulNumOfFirstFrameKF + lPreviousFrame]];
            lPreviousFrame = fn_lGetFrame(uwPreviousFrame);
            if (p_stOldKeyFrame->uwMask & 0x80)
            {
                if (p_stOldKeyFrame->uwMask & 0x200)
                    p_stPreviousKeyFrame = &gp_stKeyFrames[gp_FramesKFIndex[p_stPreviousChannel->ulNumOfFirstFrameKF]];
                else
                    p_stPreviousKeyFrame = p_stOldKeyFrame;
            }
            else
                p_stPreviousKeyFrame = p_stOldKeyFrame;
            a256_p_stPrevKeyFrames[uwCnt1] = (int)p_stPreviousKeyFrame;
        }
        p_stPreviousChannel++;
    }

    p_stNextA3dGeneral = fn_p_GetA3dGENERAL(p_stNextAnim->uwNumOfA3dGENERAL, uwNextFrame);
    p_stNextChannel = &gp_stChannels[p_stNextA3dGeneral->uwNumOfFirstChannel];
    lNextFrame = fn_lGetFrame(uwNextFrame);
    for (uwCnt1 = 0; uwCnt1 < p_stNextA3dGeneral->uwNumberOfChannels; uwCnt1++)
    {
        if (p_stNextChannel->uwChannelNumber != 0xFFFF)
        {
            p_stNewKeyFrame = &gp_stKeyFrames[gp_FramesKFIndex[p_stNextChannel->ulNumOfFirstFrameKF + lNextFrame]];
            lNextFrame = fn_lGetFrame(uwNextFrame);
            if (p_stNewKeyFrame->uwMask & 0x80)
            {
                if (p_stNewKeyFrame->uwMask & 0x200)
                    p_stNextKeyFrame = &gp_stKeyFrames[gp_FramesKFIndex[p_stNextChannel->ulNumOfFirstFrameKF]];
                else
                    p_stNextKeyFrame = p_stNewKeyFrame;
            }
            else
                p_stNextKeyFrame = p_stNewKeyFrame;
            a256_p_stNextKeyFrames[uwCnt1] = (int)p_stNextKeyFrame;
        }
        p_stNextChannel++;
    }

    for (uwCnt1 = 0; uwCnt1 < p_stPreviousA3dGeneral->uwNumberOfChannels; uwCnt1++)
    {
        if (memcmp(&gp_a3_xVectors[((tdstKeyFrame_*)a256_p_stPrevKeyFrames[uwCnt1])->uwNumOfPosition],
            &gp_a3_xVectors[((tdstKeyFrame_*)a256_p_stNextKeyFrames[uwCnt1])->uwNumOfPosition], sizeof(MTH3D_tdstVector_)))
            return 0;
        if (memcmp(&gp_a4_xQuaternions[((tdstKeyFrame_*)a256_p_stPrevKeyFrames[uwCnt1])->uwNumOfQuatOri],
            &gp_a4_xQuaternions[((tdstKeyFrame_*)a256_p_stNextKeyFrames[uwCnt1])->uwNumOfQuatOri], 8))
            return 0;
        if (memcmp(&gp_a3_xVectors[((tdstKeyFrame_*)a256_p_stPrevKeyFrames[uwCnt1])->uwNumOfScaleValues],
            &gp_a3_xVectors[((tdstKeyFrame_*)a256_p_stNextKeyFrames[uwCnt1])->uwNumOfScaleValues], sizeof(MTH3D_tdstVector_)) ||
            memcmp(&gp_a4_xQuaternions[((tdstKeyFrame_*)a256_p_stPrevKeyFrames[uwCnt1])->uwNumOfQuatSca],
                &gp_a4_xQuaternions[((tdstKeyFrame_*)a256_p_stNextKeyFrames[uwCnt1])->uwNumOfQuatSca], 8))
            return 0;
    }

    return 1;
}

void fn_vUpdateFrameForSubAnim(void* _p_stSuperObject, tdstFrame3d_* _p_stFrame, tdstAnim3d_* _p_stAnim3d, unsigned short _uwFrame, unsigned char _ucAnimLevel)
{
    tdstA3dGENERAL_* p_stCurrentA3dGENERAL;
    tdstChannel_* p_stCurrentChannel;
    unsigned short uwT_NTTO;
    unsigned short uwCnt1;
    unsigned short uwCnt2;
    tdstElement3d_* p_stCurrentElement3d;
    unsigned short* p_CurrentFrameNumOfNTTO;

    p_stCurrentA3dGENERAL = fn_p_GetA3dGENERAL(_p_stAnim3d->uwNumOfA3dGENERAL, _uwFrame);
    p_stCurrentChannel = &gp_stChannels[p_stCurrentA3dGENERAL->uwNumOfFirstChannel];
    uwT_NTTO = *(unsigned short*)((int)gp_stOnlyFrames + (p_stCurrentA3dGENERAL->uwNumOfFirstOnlyFrame + _uwFrame) * sizeof(tdstOnlyFrame_) + 0xc);

    for (uwCnt1 = 0; uwCnt1 < p_stCurrentA3dGENERAL->uwNumberOfChannels; p_stCurrentChannel++, uwCnt1++)
    {
        p_CurrentFrameNumOfNTTO = &gp_FramesNumOfNTTO[p_stCurrentChannel->uwNumOfFirstFrame + uwT_NTTO];
        p_stCurrentElement3d = _p_stFrame->p_stArrayOfElts3d;
        for (uwCnt2 = 0; uwCnt2 < _p_stFrame->p_stAnim->ucMaxNumberOfElements; uwCnt2++)
        {
            if (p_stCurrentChannel->uwChannelNumber == p_stCurrentElement3d[uwCnt2].ucChannelNumber)
            {
                if (*p_CurrentFrameNumOfNTTO != 0xFFFF)
                {
                    p_stCurrentElement3d = (p_stCurrentElement3d[uwCnt2].wElement = gp_stNTTO[*p_CurrentFrameNumOfNTTO].ucNumberInTable,
                        &p_stCurrentElement3d[uwCnt2]);
                    p_stCurrentElement3d->ucChannelNumber = p_stCurrentChannel->uwChannelNumber;
                    p_stCurrentElement3d->bf1ActiveStatus = 1;
                    p_stCurrentElement3d->eTypeOfElement = gp_stNTTO[*p_CurrentFrameNumOfNTTO].uwTypeOfObject;
                    p_stCurrentElement3d->ucTransparency = gp_stNTTO[*p_CurrentFrameNumOfNTTO].ucTransparency;
                    p_stCurrentElement3d->ucAnimLevel = _ucAnimLevel;
                }
                else
                {
                    p_stCurrentElement3d = &p_stCurrentElement3d[uwCnt2];
                    p_stCurrentElement3d->wElement = 0xFFFF;
                    p_stCurrentElement3d->ucChannelNumber = p_stCurrentChannel->uwChannelNumber;
                    p_stCurrentElement3d->bf1ActiveStatus = 1;
                    p_stCurrentElement3d->eTypeOfElement = 2;
                    p_stCurrentElement3d->ucTransparency = 0;
                    p_stCurrentElement3d->ucAnimLevel = 0xFF;
                }
                break;
            }
        }
    }
}

void fn_vUpdateFrameMatrixForSubAnim(void* _p_stSuperObject, tdstFrame3d_* _p_stFrame, tdstAnim3d_* _p_stAnim3d, float _xFrame, tdstAChannel_* d_stChannelArray, unsigned char _ucAnimLevel, unsigned char bMergeWithMainAnim)
{
    tdstChannel_* p_stCurrentChannel;
    tdstKeyFrame_* p_stCurrentKeyFrame;
    float xDT;
    unsigned short* p_CurrentFrameNumOfNTTO;
    unsigned short uwT_NTTO;
    float xTmp;
    tdstA3dGENERAL_* p_stCurrentA3dGENERAL;
    unsigned short uwCnt1;
    tdstKeyFrame_* p_stOldKeyFrame;
    unsigned char bHierarchized;

    p_stCurrentA3dGENERAL = fn_p_GetA3dGENERAL(_p_stAnim3d->uwNumOfA3dGENERAL, MTH_M_xRealToLong(_xFrame));
    p_stCurrentChannel = &gp_stChannels[p_stCurrentA3dGENERAL->uwNumOfFirstChannel];
    uwT_NTTO = gp_stOnlyFrames[p_stCurrentA3dGENERAL->uwNumOfFirstOnlyFrame + (unsigned short)fn_ulFrameFromFloat(_xFrame)].uwNumOfSavedFrame;

    for (uwCnt1 = 0; uwCnt1 < p_stCurrentA3dGENERAL->uwNumberOfChannels; uwCnt1++)
    {
        if ((p_stCurrentChannel->uwChannelNumber != 0xFFFF)
            && !d_stChannelArray[p_stCurrentChannel->uwChannelNumber].bControlledChannel
            && !d_stChannelArray[p_stCurrentChannel->uwChannelNumber].bLipsChannel)
        {
            p_CurrentFrameNumOfNTTO = &gp_FramesNumOfNTTO[p_stCurrentChannel->uwNumOfFirstFrame + uwT_NTTO];
            p_stOldKeyFrame = &gp_stKeyFrames[gp_FramesKFIndex[p_stCurrentChannel->ulNumOfFirstFrameKF
                + (unsigned short)fn_ulFrameFromFloat(_xFrame)]];

            if (p_stOldKeyFrame->uwMask & 0x80)
            {
                if (p_stOldKeyFrame->uwMask & 0x200)
                {
                    p_stCurrentKeyFrame = &gp_stKeyFrames[gp_FramesKFIndex[p_stCurrentChannel->ulNumOfFirstFrameKF]];
                    xDT = (_xFrame - p_stOldKeyFrame->uwFrameNumber) / (float)(p_stCurrentA3dGENERAL->uwNumberOfFrames
                        + p_stCurrentKeyFrame->uwFrameNumber - p_stOldKeyFrame->uwFrameNumber);
                }
                else
                {
                    xDT = 0.0f;
                    p_stCurrentKeyFrame = p_stOldKeyFrame;
                }
            }
            else
            {
                p_stCurrentKeyFrame = p_stOldKeyFrame + 1;
                if (p_stCurrentKeyFrame->uwFrameNumber == p_stOldKeyFrame->uwFrameNumber)
                    xDT = 0.0f;
                else
                    xDT = (_xFrame - p_stOldKeyFrame->uwFrameNumber) / (float)(p_stCurrentKeyFrame->uwFrameNumber - p_stOldKeyFrame->uwFrameNumber);
            }

            if ((p_stOldKeyFrame->swInterpolationParameter != 0) && (xDT != 0.0f))
            {
                xTmp = 0.00012207031f * (float)p_stCurrentKeyFrame->swInterpolationParameter;
                xDT = xDT * (1.0f + xDT * xTmp - xTmp);
            }

            bHierarchized = (gp_stNTTO[*p_CurrentFrameNumOfNTTO].uwTypeOfObject != 0xFFFF) ? (unsigned char)(gp_stNTTO[*p_CurrentFrameNumOfNTTO].uwTypeOfObject & 0x800) : (unsigned char)0;

            if (!PLA_bCheckDistForInterpol((HIE_tdstSuperObject_*)_p_stSuperObject))
                xDT = 0.0f;

            fn_v_InterpolBetweenKeys(p_stOldKeyFrame, p_stCurrentKeyFrame, p_stCurrentChannel,
                &d_stChannelArray[p_stCurrentChannel->uwChannelNumber].ax_InterpolatedPositions[1], xDT, bHierarchized);

            if (bMergeWithMainAnim & 1)
            {
                switch ((unsigned short)fn_ulFrameFromFloat(_xFrame))
                {
                case 0:
                d_stChannelArray[p_stCurrentChannel->uwChannelNumber].ax_InterpolatedPositions[0].xPercent = 0.8f;
                d_stChannelArray[p_stCurrentChannel->uwChannelNumber].ax_InterpolatedPositions[1].xPercent = 0.2f;
                break;
                case 1:
                d_stChannelArray[p_stCurrentChannel->uwChannelNumber].ax_InterpolatedPositions[0].xPercent = 0.6f;
                d_stChannelArray[p_stCurrentChannel->uwChannelNumber].ax_InterpolatedPositions[1].xPercent = 0.4f;
                break;
                case 2:
                d_stChannelArray[p_stCurrentChannel->uwChannelNumber].ax_InterpolatedPositions[0].xPercent = 0.4f;
                d_stChannelArray[p_stCurrentChannel->uwChannelNumber].ax_InterpolatedPositions[1].xPercent = 0.6f;
                break;
                case 3:
                d_stChannelArray[p_stCurrentChannel->uwChannelNumber].ax_InterpolatedPositions[0].xPercent = 0.2f;
                d_stChannelArray[p_stCurrentChannel->uwChannelNumber].ax_InterpolatedPositions[1].xPercent = 0.8f;
                break;
                default:
                d_stChannelArray[p_stCurrentChannel->uwChannelNumber].ax_InterpolatedPositions[0].xPercent = 0.0f;
                d_stChannelArray[p_stCurrentChannel->uwChannelNumber].ax_InterpolatedPositions[1].xPercent = 1.0f;
                break;
                }
            }

            if (bMergeWithMainAnim & 2)
            {
                switch (_p_stAnim3d->uwNumberOfFrames - (unsigned short)fn_ulFrameFromFloat(_xFrame))
                {
                case 1:
                d_stChannelArray[p_stCurrentChannel->uwChannelNumber].ax_InterpolatedPositions[0].xPercent = 0.8f;
                d_stChannelArray[p_stCurrentChannel->uwChannelNumber].ax_InterpolatedPositions[1].xPercent = 0.2f;
                break;
                case 2:
                d_stChannelArray[p_stCurrentChannel->uwChannelNumber].ax_InterpolatedPositions[0].xPercent = 0.6f;
                d_stChannelArray[p_stCurrentChannel->uwChannelNumber].ax_InterpolatedPositions[1].xPercent = 0.4f;
                break;
                case 3:
                d_stChannelArray[p_stCurrentChannel->uwChannelNumber].ax_InterpolatedPositions[0].xPercent = 0.4f;
                d_stChannelArray[p_stCurrentChannel->uwChannelNumber].ax_InterpolatedPositions[1].xPercent = 0.6f;
                break;
                case 4:
                d_stChannelArray[p_stCurrentChannel->uwChannelNumber].ax_InterpolatedPositions[0].xPercent = 0.2f;
                d_stChannelArray[p_stCurrentChannel->uwChannelNumber].ax_InterpolatedPositions[1].xPercent = 0.8f;
                break;
                default:
                d_stChannelArray[p_stCurrentChannel->uwChannelNumber].ax_InterpolatedPositions[0].xPercent = 0.0f;
                d_stChannelArray[p_stCurrentChannel->uwChannelNumber].ax_InterpolatedPositions[1].xPercent = 1.0f;
                break;
                }
            }

            if (bMergeWithMainAnim == 0)
            {
                d_stChannelArray[p_stCurrentChannel->uwChannelNumber].ax_InterpolatedPositions[0].xPercent = 0.0f;
                d_stChannelArray[p_stCurrentChannel->uwChannelNumber].ax_InterpolatedPositions[1].xPercent = 1.0f;
            }

            d_stChannelArray[p_stCurrentChannel->uwChannelNumber].ucNbInterpolatedPositions = 2;
        }
        p_stCurrentChannel++;
    }
}

int fn_v_MergePositions(tdstChannel_* p_stChannel, tdstAChannel_* p_stCurrentChannel, unsigned char bHierarchized)
{
    float xRatio;
    MTH3D_tdstVector_ stVector;
    MTH3D_tdstVector_ stVector2;
    float a4_xQuat[4];
    MAT_tdstTransformation_ stTempTransform;
    unsigned char i;

    if (p_stCurrentChannel->ucNbInterpolatedPositions == 1)
        MAT_fn_vInitTransformationWithNormQuaternion(p_stCurrentChannel->hSupObject->hLocalMatrix,
            p_stCurrentChannel->ax_InterpolatedPositions[0].stRot);
    else if (p_stCurrentChannel->ax_InterpolatedPositions[0].xPercent == 0.0f)
        MAT_fn_vInitTransformationWithNormQuaternion(p_stCurrentChannel->hSupObject->hLocalMatrix,
            p_stCurrentChannel->ax_InterpolatedPositions[1].stRot);
    else
    {
        fn_v_QuatSlerp(a4_xQuat, p_stCurrentChannel->ax_InterpolatedPositions[0].stRot,
            p_stCurrentChannel->ax_InterpolatedPositions[1].stRot, p_stCurrentChannel->ax_InterpolatedPositions[1].xPercent);
        MAT_fn_vInitTransformationWithNormQuaternion(p_stCurrentChannel->hSupObject->hLocalMatrix, a4_xQuat);
    }

    if (p_stCurrentChannel->ucNbInterpolatedPositions == 1)
    {
        if (!((MTH_xAbs(p_stCurrentChannel->ax_InterpolatedPositions[0].stVecSca.xX - 1.0f) < 0.005f)
            && (MTH_xAbs(p_stCurrentChannel->ax_InterpolatedPositions[0].stVecSca.xY - 1.0f) < 0.005f)
            && (MTH_xAbs(p_stCurrentChannel->ax_InterpolatedPositions[0].stVecSca.xZ - 1.0f) < 0.005f)))
        {
            if ((MTH_xAbs(p_stCurrentChannel->ax_InterpolatedPositions[0].stVecSca.xX - p_stCurrentChannel->ax_InterpolatedPositions[0].stVecSca.xY) < 0.005f)
                && (MTH_xAbs(p_stCurrentChannel->ax_InterpolatedPositions[0].stVecSca.xX - p_stCurrentChannel->ax_InterpolatedPositions[0].stVecSca.xZ) < 0.005f))
                MAT_fn_vZoom(p_stCurrentChannel->hSupObject->hLocalMatrix, p_stCurrentChannel->ax_InterpolatedPositions[0].stVecSca.xX);
            else if ((MTH_xAbs(p_stCurrentChannel->ax_InterpolatedPositions[0].stRotSca[0]) < 0.005f)
                && (MTH_xAbs(p_stCurrentChannel->ax_InterpolatedPositions[0].stRotSca[1]) < 0.005f)
                && (MTH_xAbs(p_stCurrentChannel->ax_InterpolatedPositions[0].stRotSca[2]) < 0.005f)
                && (MTH_xAbs(p_stCurrentChannel->ax_InterpolatedPositions[0].stRotSca[3] - 1.0f) < 0.005f))
                MAT_fn_vSetScale(p_stCurrentChannel->hSupObject->hLocalMatrix, &p_stCurrentChannel->ax_InterpolatedPositions[0].stVecSca);
            else
            {
                MAT_fn_vInitTransformationWithNonDiagonalScale(&stTempTransform,
                    &p_stCurrentChannel->ax_InterpolatedPositions[0].stVecSca,
                    p_stCurrentChannel->ax_InterpolatedPositions[0].stRotSca);
                MAT_fn_vCompose(p_stCurrentChannel->hSupObject->hLocalMatrix, p_stCurrentChannel->hSupObject->hLocalMatrix, &stTempTransform);
            }
        }
    }
    else if (p_stCurrentChannel->ax_InterpolatedPositions[0].xPercent == 0.0f)
    {
        if (!((MTH_xAbs(p_stCurrentChannel->ax_InterpolatedPositions[1].stVecSca.xX - 1.0f) < 0.005f)
            && (MTH_xAbs(p_stCurrentChannel->ax_InterpolatedPositions[1].stVecSca.xY - 1.0f) < 0.005f)
            && (MTH_xAbs(p_stCurrentChannel->ax_InterpolatedPositions[1].stVecSca.xZ - 1.0f) < 0.005f)))
        {
            if ((MTH_xAbs(p_stCurrentChannel->ax_InterpolatedPositions[1].stVecSca.xX - p_stCurrentChannel->ax_InterpolatedPositions[1].stVecSca.xY) < 0.005f)
                && (MTH_xAbs(p_stCurrentChannel->ax_InterpolatedPositions[1].stVecSca.xX - p_stCurrentChannel->ax_InterpolatedPositions[1].stVecSca.xZ) < 0.005f))
                MAT_fn_vZoom(p_stCurrentChannel->hSupObject->hLocalMatrix, p_stCurrentChannel->ax_InterpolatedPositions[1].stVecSca.xX);
            else if ((MTH_xAbs(p_stCurrentChannel->ax_InterpolatedPositions[1].stRotSca[0]) < 0.005f)
                && (MTH_xAbs(p_stCurrentChannel->ax_InterpolatedPositions[1].stRotSca[1]) < 0.005f)
                && (MTH_xAbs(p_stCurrentChannel->ax_InterpolatedPositions[1].stRotSca[2]) < 0.005f)
                && (MTH_xAbs(p_stCurrentChannel->ax_InterpolatedPositions[1].stRotSca[3] - 1.0f) < 0.005f))
                MAT_fn_vSetScale(p_stCurrentChannel->hSupObject->hLocalMatrix, &p_stCurrentChannel->ax_InterpolatedPositions[1].stVecSca);
            else
            {
                MAT_fn_vInitTransformationWithNonDiagonalScale(&stTempTransform,
                    &p_stCurrentChannel->ax_InterpolatedPositions[1].stVecSca,
                    p_stCurrentChannel->ax_InterpolatedPositions[1].stRotSca);
                MAT_fn_vCompose(p_stCurrentChannel->hSupObject->hLocalMatrix, p_stCurrentChannel->hSupObject->hLocalMatrix, &stTempTransform);
            }
        }
    }
    else
    {
        stVector.xX = p_stCurrentChannel->ax_InterpolatedPositions[0].stVecSca.xX * p_stCurrentChannel->ax_InterpolatedPositions[0].xPercent
            + p_stCurrentChannel->ax_InterpolatedPositions[1].stVecSca.xX * p_stCurrentChannel->ax_InterpolatedPositions[1].xPercent;
        stVector.xY = p_stCurrentChannel->ax_InterpolatedPositions[0].stVecSca.xY * p_stCurrentChannel->ax_InterpolatedPositions[0].xPercent
            + p_stCurrentChannel->ax_InterpolatedPositions[1].stVecSca.xY * p_stCurrentChannel->ax_InterpolatedPositions[1].xPercent;
        stVector.xZ = p_stCurrentChannel->ax_InterpolatedPositions[0].stVecSca.xZ * p_stCurrentChannel->ax_InterpolatedPositions[0].xPercent
            + p_stCurrentChannel->ax_InterpolatedPositions[1].stVecSca.xZ * p_stCurrentChannel->ax_InterpolatedPositions[1].xPercent;
        if (!((MTH_xAbs(stVector.xX - 1.0f) < 0.005f) && (MTH_xAbs(stVector.xY - 1.0f) < 0.005f) && (MTH_xAbs(stVector.xZ - 1.0f) < 0.005f)))
        {
            if ((MTH_xAbs(stVector.xX - stVector.xY) < 0.005f) && (MTH_xAbs(stVector.xX - stVector.xZ) < 0.005f))
                MAT_fn_vZoom(p_stCurrentChannel->hSupObject->hLocalMatrix, stVector.xX);
            else if ((MTH_xAbs(p_stCurrentChannel->ax_InterpolatedPositions[1].stRotSca[0]) < 0.005f)
                && (MTH_xAbs(p_stCurrentChannel->ax_InterpolatedPositions[1].stRotSca[1]) < 0.005f)
                && (MTH_xAbs(p_stCurrentChannel->ax_InterpolatedPositions[1].stRotSca[2]) < 0.005f)
                && (MTH_xAbs(p_stCurrentChannel->ax_InterpolatedPositions[1].stRotSca[3] - 1.0f) < 0.005f)
                  && (MTH_xAbs(p_stCurrentChannel->ax_InterpolatedPositions[0].stRotSca[0]) < 0.005f)
                      && (MTH_xAbs(p_stCurrentChannel->ax_InterpolatedPositions[0].stRotSca[1]) < 0.005f)
                      && (MTH_xAbs(p_stCurrentChannel->ax_InterpolatedPositions[0].stRotSca[2]) < 0.005f)
                      && (MTH_xAbs(p_stCurrentChannel->ax_InterpolatedPositions[0].stRotSca[3] - 1.0f) < 0.005f))
                MAT_fn_vSetScale(p_stCurrentChannel->hSupObject->hLocalMatrix, &stVector);
            else
            {
                fn_v_QuatSlerp(a4_xQuat, p_stCurrentChannel->ax_InterpolatedPositions[0].stRotSca,
                    p_stCurrentChannel->ax_InterpolatedPositions[1].stRotSca,
                    p_stCurrentChannel->ax_InterpolatedPositions[1].xPercent);
                MAT_fn_vInitTransformationWithNonDiagonalScale(&stTempTransform, &stVector, a4_xQuat);
                MAT_fn_vCompose(p_stCurrentChannel->hSupObject->hLocalMatrix, p_stCurrentChannel->hSupObject->hLocalMatrix, &stTempTransform);
            }
        }
    }

    MTH3D_M_vNullVector(&stVector);
    for (i = 0; i < p_stCurrentChannel->ucNbInterpolatedPositions; i++)
    {
        xRatio = p_stCurrentChannel->ax_InterpolatedPositions[i].xPercent;
        if (xRatio > 0.0f)
        {
            stVector.xX += p_stCurrentChannel->ax_InterpolatedPositions[i].stPos.xX * xRatio;
            stVector.xY += p_stCurrentChannel->ax_InterpolatedPositions[i].stPos.xY * xRatio;
            stVector.xZ += p_stCurrentChannel->ax_InterpolatedPositions[i].stPos.xZ * xRatio;
        }
    }

    if (!bHierarchized)
    {
        MAT_fn_vApplyOnVector(&stVector2, p_stCurrentChannel->hSupObject->hLocalMatrix, &gp_a3_xVectors[p_stChannel->uwNumOfLocalPivotPos]);
        MAT_fn_vSetTranslationSub(p_stCurrentChannel->hSupObject->hLocalMatrix, &stVector, &stVector2);
    }
    else
        MAT_fn_vSetTranslationVector(p_stCurrentChannel->hSupObject->hLocalMatrix, &stVector);
}

void fn_vComputeFinalFrameMatrix(HIE_tdstSuperObject_* p_stSuperObject, tdstAnim3d_* _p_stAnim3d, float _xFrame)
{
    unsigned short uwFrame;
    unsigned short uwCnt1;
    tdstA3dGENERAL_* p_stCurrentA3dGENERAL;
    tdstChannel_* p_stCurrentChannel;
    unsigned short uwT_NTTO;
    tdstAChannel_* hArrayOfChannels;
    unsigned char bHierarchized;
    /* Retail keeps _xFrame live in $f12 across the call below, so the
       prototype in scope here took a trailing float the definition lacks. */
    extern void fn_vComputeFinalFrameMatrixForInterAnim(HIE_tdstSuperObject_*, tdstAnim3d_*, float);

    uwFrame = (unsigned short)fn_ulFrameFromFloat(_xFrame);
    if (uwFrame >= _p_stAnim3d->uwNumberOfFrames)
        return;

    if (_p_stAnim3d->ucFlagMergeAnim)
    {
        fn_vComputeFinalFrameMatrixForInterAnim(p_stSuperObject, _p_stAnim3d, _xFrame);
        return;
    }

    hArrayOfChannels = p_stSuperObject->hLinkedObject.p_stCharacter->h_3dData->hArrayOfChannels;

    p_stCurrentA3dGENERAL = fn_p_GetA3dGENERAL(_p_stAnim3d->uwNumOfA3dGENERAL, 0);
    p_stCurrentChannel = &gp_stChannels[p_stCurrentA3dGENERAL->uwNumOfFirstChannel];
    uwT_NTTO = gp_stOnlyFrames[p_stCurrentA3dGENERAL->uwNumOfFirstOnlyFrame + uwFrame].uwNumOfSavedFrame;

    for (uwCnt1 = 0; uwCnt1 < p_stCurrentA3dGENERAL->uwNumberOfChannels; uwCnt1++)
    {
        if ((p_stCurrentChannel->uwChannelNumber != 0xFFFF)
            && !hArrayOfChannels[p_stCurrentChannel->uwChannelNumber].bControlledChannel
            && !hArrayOfChannels[p_stCurrentChannel->uwChannelNumber].bLipsChannel)
        {
            bHierarchized = (gp_stNTTO[gp_FramesNumOfNTTO[p_stCurrentChannel->uwNumOfFirstFrame
                + uwT_NTTO]].uwTypeOfObject != 0xFFFF) ? (unsigned char)(gp_stNTTO[gp_FramesNumOfNTTO[p_stCurrentChannel->uwNumOfFirstFrame
                + uwT_NTTO]].uwTypeOfObject & 0x800) : 0;

            fn_v_MergePositions(p_stCurrentChannel, &hArrayOfChannels[p_stCurrentChannel->uwChannelNumber], bHierarchized);
        }
        p_stCurrentChannel++;
    }
}

void fn_vComputeFinalFrameMatrixForInterAnim(HIE_tdstSuperObject_* p_stSuperObject, tdstAnim3d_* _p_stAnim3d)
{
    unsigned char bHierarchized;
    tdstA3dGENERAL_ForTransitions_* p_stA3dGENERAL;
    tdstA3dGENERAL_* p_stPreviousA3dGeneral;
    tdstChannel_* p_stPreviousChannel;
    unsigned short uwPreviousT_NTTO;
    unsigned short uwCnt1;
    /* Vestigial "next animation" side (not in the retail debug locals, which
       also omit hArrayOfChannels): nothing below reaches the object code, but
       the values must exist until the IR optimiser's common-subexpression
       pass. Sharing gp_stChannels and &gp_stOnlyFrames->uwNumOfSavedFrame with
       the "previous" side gives those two values low-numbered CSE temporaries,
       which is what puts retail's base+0xc in a1 before the index is scaled.
       The dead p_NextFrameNumOfNTTO assignment is removed by the first
       dead-assignment pass; uwNextT_NTTO and the p_stNextChannel chain only
       by the passes that run after CSE. */
    tdstA3dGENERAL_* p_stNextA3dGeneral;
    tdstChannel_* p_stNextChannel;
    unsigned short uwNextT_NTTO;
    unsigned short* p_NextFrameNumOfNTTO;
    /* Not original source, needs cleaning up: retail loads the channel array before the first call; debug lists no local for it. */
    tdstAChannel_* hArrayOfChannels;
    extern tdstA3dGENERAL_ForTransitions_* fn_p_GetA3dGENERALForTransitions(unsigned short);

    hArrayOfChannels = p_stSuperObject->hLinkedObject.p_stCharacter->h_3dData->hArrayOfChannels;

    p_stA3dGENERAL = fn_p_GetA3dGENERALForTransitions(_p_stAnim3d->uwNumOfA3dGENERAL);
    p_stPreviousA3dGeneral = fn_p_GetA3dGENERAL(p_stA3dGENERAL->uwPrevious, p_stA3dGENERAL->uwPreviousFrame);

    p_stNextA3dGeneral = fn_p_GetA3dGENERAL(p_stA3dGENERAL->uwNext, p_stA3dGENERAL->uwNextFrame);

    p_stPreviousChannel = &gp_stChannels[p_stPreviousA3dGeneral->uwNumOfFirstChannel];
    uwPreviousT_NTTO = gp_stOnlyFrames[p_stPreviousA3dGeneral->uwNumOfFirstOnlyFrame + p_stA3dGENERAL->uwPreviousFrame].uwNumOfSavedFrame;

    p_stNextChannel = &gp_stChannels[p_stNextA3dGeneral->uwNumOfFirstChannel];
    uwNextT_NTTO = gp_stOnlyFrames[p_stNextA3dGeneral->uwNumOfFirstOnlyFrame + p_stA3dGENERAL->uwNextFrame].uwNumOfSavedFrame;

    for (uwCnt1 = 0; uwCnt1 < p_stPreviousA3dGeneral->uwNumberOfChannels; uwCnt1++)
    {
        if ((p_stPreviousChannel->uwChannelNumber != 0xFFFF)
            && !hArrayOfChannels[p_stPreviousChannel->uwChannelNumber].bControlledChannel
            && !hArrayOfChannels[p_stPreviousChannel->uwChannelNumber].bLipsChannel)
        {
            p_NextFrameNumOfNTTO = &gp_FramesNumOfNTTO[p_stNextChannel->uwNumOfFirstFrame + uwNextT_NTTO];

            bHierarchized = (gp_stNTTO[gp_FramesNumOfNTTO[p_stPreviousChannel->uwNumOfFirstFrame
                + uwPreviousT_NTTO]].uwTypeOfObject != 0xFFFF) ? (unsigned char)(gp_stNTTO[gp_FramesNumOfNTTO[p_stPreviousChannel->uwNumOfFirstFrame
                + uwPreviousT_NTTO]].uwTypeOfObject & 0x800) : 0;

            fn_v_MergePositions(p_stPreviousChannel, &hArrayOfChannels[p_stPreviousChannel->uwChannelNumber], bHierarchized);
        }
        p_stPreviousChannel++;
        p_stNextChannel++;
    }
}

void fn_v_InitSinTab(void)
{
    int slCnt;

    for (slCnt = 0; slCnt < 0x1000L; slCnt++)
    {
        ax_SinTab[slCnt] = (short)MTH_M_xRealToLong(32767.0f * sinf(6.2831855f * (float)slCnt / 8192.0f) + 0.5f);
    }
    for (slCnt = 0x1000; slCnt < 0x2000L; slCnt++)
    {
        ax_SinTab[slCnt] = (short)MTH_M_xRealToLong(32767.0f * sinf(6.2831855f * (float)slCnt / 8192.0f) - 0.5f);
    }
    for (slCnt = 0; slCnt < 0x2000L; slCnt++)
    {
        ax_AcosTab[slCnt] = acosf(2.0f * (float)slCnt / 8191.0f - 1.0f);
    }
}
