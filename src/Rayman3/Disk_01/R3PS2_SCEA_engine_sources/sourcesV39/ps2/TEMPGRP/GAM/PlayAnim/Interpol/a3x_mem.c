/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\PlayAnim\Interpol\a3x_mem.c */

#include <stddef.h>
#include "r3/ENG.h"

int g_i_CurrentStorageBank;
unsigned int ulFreePlaceInMergeStack;
tdstA3dGENERAL_ForTransitions_ a32_stA3dGENERALTransitionArray[32];
unsigned int ulFirstTmpA3dGeneral;
int gp_stDeformations;
int gp_stMorphData;
int gp_stEvents;
int gp_stKeyFrames;
int gp_FramesKFIndex;
int gp_FramesNumOfNTTO;
int gp_stChannels;
int gp_stOnlyFrames;
int gp_stNTTO;
int gp_stHierarchies;
short (*gp_a4_xQuaternions)[4];
MTH3D_tdstVector_* gp_a3_xVectors;
int gp_stA3dGENERAL;
int g_ax_pDeformations[100];
int g_ax_pMorphData[100];
int g_ax_pEvents[100];
int g_ax_pKeyFrames[100];
int g_ax_pFramesKFIndex[100];
int g_ax_pFramesNumOfNTTO[100];
int g_ax_pChannels[100];
int g_ax_pOnlyFrames[100];
int g_ax_pNTTO[100];
int g_ax_pHierarchies[100];
int g_ax_pQuaternions[100];
int g_ax_pVectors[100];
int g_ax_pA3dGENERAL[100];
tdstStackInfos_ g_tdstStackInfos[100][13];
unsigned char g_ucGameModuleId;
extern float a4_xQuater1[4];

void fn_v_ExpandQuat(float* _a4_xQuatD, short* _a4_xQuatS);
void fn_v_QuatSlerp(float* _a4_xQuatD, float* _a4_xQuatS1, float* _a4_xQuatS2, float _xT);

/* Copy the three components of a vector through a single source pointer. */
#define A3X_M_CopyVector3(_p_dst, _p_src) \
    { \
        MTH3D_tdstVector_* pSrc = (_p_src); \
        (_p_dst)->xX = pSrc->xX; (_p_dst)->xY = pSrc->xY; (_p_dst)->xZ = pSrc->xZ; \
    }

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void fn_v_InterpolBetweenKeys(tdstKeyFrame_* _p_stKey1, tdstKeyFrame_* _p_stKey2, tdstChannel_* _p_stChannel, stInterpolatedPosition* _p_stResult, float _xT);
tdstA3dGENERAL_ForTransitions_* fn_p_GetA3dGENERALForTransitions(unsigned short uwIndex);
void fn_vReleaseMergeA3dGeneral(unsigned short _uwIndex);
tdstA3dGENERAL_ForTransitions_* fn_p_stFindFreeMergeA3dGeneral(unsigned short* p_uwIndex);
void fn_v_InitInterpol(void);

void fn_v_InitInterpol(void)
{
    fn_v_InitSinTab();
}

tdstA3dGENERAL_ForTransitions_* fn_p_stFindFreeMergeA3dGeneral(unsigned short* p_uwIndex)
{
    unsigned int ulTest;
    int i;

    ulTest = 1;
    i = 0;
    while ((ulTest & ulFreePlaceInMergeStack) && (i < 32))
    {
        ulTest <<= 1;
        i++;
    }
    if (i < 32)
    {
        ulFreePlaceInMergeStack |= ulTest;
        *p_uwIndex = (unsigned short)i;
        return &a32_stA3dGENERALTransitionArray[i];
    }
    return NULL;
}

void fn_vReleaseMergeA3dGeneral(unsigned short _uwIndex)
{
    unsigned int ubBitToSet;
    ubBitToSet = 1;
    ubBitToSet <<= _uwIndex;
    ulFreePlaceInMergeStack &= ~ubBitToSet;
}

tdstA3dGENERAL_ForTransitions_* fn_p_GetA3dGENERALForTransitions(unsigned short uwIndex)
{
    return &a32_stA3dGENERALTransitionArray[uwIndex];
}

void fn_v_InterpolBetweenKeys(tdstKeyFrame_* _p_stKey1, tdstKeyFrame_* _p_stKey2, tdstChannel_* _p_stChannel, stInterpolatedPosition* _p_stResult, float _xT)
{
    float a4_xQuatS1[4];
    float a4_xQuatS2[4];

    if ((_xT == 0.0f) || (_p_stKey1->uwNumOfQuatOri == _p_stKey2->uwNumOfQuatOri) || ((_p_stKey1->uwMask & 0x2000) == 0x2000))
    {
        if (!(_p_stKey1->uwMask & 0x10))
        {
            fn_v_ExpandQuat(_p_stResult->stRot, gp_a4_xQuaternions[_p_stKey1->uwNumOfQuatOri]);
        }
        else
        {
            _p_stResult->stRot[0] = a4_xQuater1[0];
            _p_stResult->stRot[1] = a4_xQuater1[1];
            _p_stResult->stRot[2] = a4_xQuater1[2];
            _p_stResult->stRot[3] = a4_xQuater1[3];
        }
    }
    else
    {
        fn_v_ExpandQuat(a4_xQuatS1, gp_a4_xQuaternions[_p_stKey1->uwNumOfQuatOri]);
        fn_v_ExpandQuat(a4_xQuatS2, gp_a4_xQuaternions[_p_stKey2->uwNumOfQuatOri]);
        fn_v_QuatSlerp(_p_stResult->stRot, a4_xQuatS1, a4_xQuatS2, _xT);
    }

    if ((_xT != 0.0f) || !(_p_stKey1->uwMask & 0x40) || !(_p_stKey1->uwMask & 0x2000))
    {
        _p_stResult->stVecSca.xX = ((float*)&gp_a3_xVectors[_p_stKey1->uwNumOfScaleValues])[0]
            + _xT * (((float*)&gp_a3_xVectors[_p_stKey2->uwNumOfScaleValues])[0] - ((float*)&gp_a3_xVectors[_p_stKey1->uwNumOfScaleValues])[0]);
        _p_stResult->stVecSca.xY = ((float*)&gp_a3_xVectors[_p_stKey1->uwNumOfScaleValues])[1]
            + _xT * (((float*)&gp_a3_xVectors[_p_stKey2->uwNumOfScaleValues])[1] - ((float*)&gp_a3_xVectors[_p_stKey1->uwNumOfScaleValues])[1]);
        _p_stResult->stVecSca.xZ = ((float*)&gp_a3_xVectors[_p_stKey1->uwNumOfScaleValues])[2]
            + _xT * (((float*)&gp_a3_xVectors[_p_stKey2->uwNumOfScaleValues])[2] - ((float*)&gp_a3_xVectors[_p_stKey1->uwNumOfScaleValues])[2]);
        if ((_xT == 0.0f) || (_p_stKey1->uwMask & 0x2))
        {
            if (_p_stKey1->uwMask & 0x20)
            {
                _p_stResult->stRotSca[0] = a4_xQuater1[0];
                _p_stResult->stRotSca[1] = a4_xQuater1[1];
                _p_stResult->stRotSca[2] = a4_xQuater1[2];
                _p_stResult->stRotSca[3] = a4_xQuater1[3];
            }
            else
            {
                fn_v_ExpandQuat(_p_stResult->stRotSca, gp_a4_xQuaternions[_p_stKey1->uwNumOfQuatSca]);
            }
        }
        else
        {
            fn_v_ExpandQuat(a4_xQuatS1, gp_a4_xQuaternions[_p_stKey1->uwNumOfQuatSca]);
            fn_v_ExpandQuat(a4_xQuatS2, gp_a4_xQuaternions[_p_stKey2->uwNumOfQuatSca]);
            fn_v_QuatSlerp(_p_stResult->stRotSca, a4_xQuatS1, a4_xQuatS2, _xT);
        }
    }
    else
    {
        if (!(_p_stKey1->uwMask & 0x40))
        {
            fn_v_ExpandQuat(_p_stResult->stRotSca, gp_a4_xQuaternions[_p_stKey1->uwNumOfQuatSca]);
            A3X_M_CopyVector3(&_p_stResult->stVecSca, &gp_a3_xVectors[_p_stKey1->uwNumOfScaleValues]);
        }
        else
        {
            _p_stResult->stRotSca[0] = a4_xQuater1[0];
            _p_stResult->stRotSca[1] = a4_xQuater1[1];
            _p_stResult->stRotSca[2] = a4_xQuater1[2];
            _p_stResult->stRotSca[3] = a4_xQuater1[3];
            A3X_M_CopyVector3(&_p_stResult->stVecSca, &gp_a3_xVectors[_p_stKey1->uwNumOfScaleValues]);
        }
    }

    if ((_xT == 0.0f) || (_p_stKey1->uwNumOfPosition == _p_stKey2->uwNumOfPosition) || ((_p_stKey1->uwMask & 0x2000) == 0x2000))
    {
        A3X_M_CopyVector3(&_p_stResult->stPos, &gp_a3_xVectors[_p_stKey1->uwNumOfPosition]);
        _p_stResult->stPos.xX += ((float*)&gp_a3_xVectors[_p_stChannel->uwNumOfLocalPivotPos])[0];
        _p_stResult->stPos.xY += ((float*)&gp_a3_xVectors[_p_stChannel->uwNumOfLocalPivotPos])[1];
        _p_stResult->stPos.xZ += ((float*)&gp_a3_xVectors[_p_stChannel->uwNumOfLocalPivotPos])[2];
    }
    else
    {
        _p_stResult->stPos.xX = ((float*)&gp_a3_xVectors[_p_stKey1->uwNumOfPosition])[0]
            + _xT * (((float*)&gp_a3_xVectors[_p_stKey2->uwNumOfPosition])[0] - ((float*)&gp_a3_xVectors[_p_stKey1->uwNumOfPosition])[0]);
        _p_stResult->stPos.xY = ((float*)&gp_a3_xVectors[_p_stKey1->uwNumOfPosition])[1]
            + _xT * (((float*)&gp_a3_xVectors[_p_stKey2->uwNumOfPosition])[1] - ((float*)&gp_a3_xVectors[_p_stKey1->uwNumOfPosition])[1]);
        _p_stResult->stPos.xZ = ((float*)&gp_a3_xVectors[_p_stKey1->uwNumOfPosition])[2]
            + _xT * (((float*)&gp_a3_xVectors[_p_stKey2->uwNumOfPosition])[2] - ((float*)&gp_a3_xVectors[_p_stKey1->uwNumOfPosition])[2]);
        _p_stResult->stPos.xX += ((float*)&gp_a3_xVectors[_p_stChannel->uwNumOfLocalPivotPos])[0];
        _p_stResult->stPos.xY += ((float*)&gp_a3_xVectors[_p_stChannel->uwNumOfLocalPivotPos])[1];
        _p_stResult->stPos.xZ += ((float*)&gp_a3_xVectors[_p_stChannel->uwNumOfLocalPivotPos])[2];
    }
}
