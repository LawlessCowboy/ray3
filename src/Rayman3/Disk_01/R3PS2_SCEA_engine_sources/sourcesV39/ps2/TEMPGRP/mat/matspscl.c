/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\mat\matspscl.c */

#include <stddef.h>
#include "r3/MAT.h"
#include "r3/MTH3DVec.h"

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void MAT_fn_vSetIdentity(MAT_tdstTransformation_* _hTransform);
float MAT_fn_xGetYScale(MAT_tdstTransformation_* _hTransform);
float MAT_fn_xGetXScale(MAT_tdstTransformation_* _hTransform);
float MAT_fn_xGetMaxScaleNonOpt(MAT_tdstTransformation_* _hTransform);
void MAT_fn_vGetScale(MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* _p_stScaleVector);
void MAT_fn_vRemoveScale(MAT_tdstTransformation_* _hDest, MAT_tdstTransformation_* _hSource);
void MAT_fn_vSetScale(MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* _p_stScale);
void MAT_fn_vSetZoom(MAT_tdstTransformation_* _hTransform, float _xZoomFactor);
void MAT_fn_vScale(MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* _p_stScale);

/* Retail uses sqrt.s, which C cannot express (sqrtf becomes a library call). */
#define MTH_SQRT_TO(_result, _value) asm { sqrt.s _result, _value }

void MAT_fn_vZoom(MAT_tdstTransformation_* _hTransform, float _xZoomFactor)
{
    MTH4D_tdstMatrix_* p_stMatrix;
    float xDiff;

    xDiff = _xZoomFactor - 1.0f;
    /* abs.s has no C form under the baseline (MWCC calls fabsf). */
    asm { abs.s xDiff, xDiff }
    if (xDiff < 1.0e-4f)
    {
        return;
    }
    p_stMatrix = &_hTransform->stTransformMatrix;
    switch (_hTransform->eType)
    {
        case MAT_eTransform_Uninitialized:
            break;
        case MAT_eTransform_Identity:
        case MAT_eTransform_Translation:
            _hTransform->eType = MAT_eTransform_Zoom;
            p_stMatrix->stCol_2.xZ = _xZoomFactor;
            p_stMatrix->stCol_1.xY = _xZoomFactor;
            p_stMatrix->stCol_0.xX = _xZoomFactor;
            MTH3D_M_vSetVectorElements(&_hTransform->stScaleVector, _xZoomFactor, _xZoomFactor, _xZoomFactor);
            _hTransform->stScaleVector.xW = 1.0f;
            break;
        case MAT_eTransform_Rotation:
            _hTransform->eType = MAT_eTransform_RotationZoom;
        case MAT_eTransform_RotationZoom:
        case MAT_eTransform_RotationScale:
            MTH3D_M_vMulScalarVector(&_hTransform->stScaleVector, _xZoomFactor, &_hTransform->stScaleVector);
        case MAT_eTransform_ComplexRotationScale:
            MTH3D_M_vMulScalarVector(&p_stMatrix->stCol_0, _xZoomFactor, &p_stMatrix->stCol_0);
            p_stMatrix->stCol_0.xW = 1.0f;
            MTH3D_M_vMulScalarVector(&p_stMatrix->stCol_1, _xZoomFactor, &p_stMatrix->stCol_1);
            p_stMatrix->stCol_1.xW = 1.0f;
            MTH3D_M_vMulScalarVector(&p_stMatrix->stCol_2, _xZoomFactor, &p_stMatrix->stCol_2);
            p_stMatrix->stCol_2.xW = 1.0f;
            p_stMatrix->stCol_2.xW = 0.0f;
            p_stMatrix->stCol_1.xW = 0.0f;
            p_stMatrix->stCol_0.xW = 0.0f;
            break;
        case MAT_eTransform_Zoom:
        case MAT_eTransform_Scale:
            p_stMatrix->stCol_0.xX = p_stMatrix->stCol_0.xX * _xZoomFactor;
            p_stMatrix->stCol_1.xY = p_stMatrix->stCol_1.xY * _xZoomFactor;
            p_stMatrix->stCol_2.xZ = p_stMatrix->stCol_2.xZ * _xZoomFactor;
            MTH3D_M_vMulScalarVector(&_hTransform->stScaleVector, _xZoomFactor, &_hTransform->stScaleVector);
            break;
    }
}

/* R5900 absolute value: MWCC never emits abs.s from plain C. */
inline float MTH_xAbs(float _xValue)
{
    float xResult;

    asm { abs.s xResult, _xValue }
    return xResult;
}

typedef struct { float xX; float xY; float xZ; float xW; } MAT_tdstVec4U_;
inline void MAT_vCopyVec4(MTH4D_tdstVector_* _p_stDest, MTH4D_tdstVector_* _p_stSrc)
{
    *(MAT_tdstVec4U_*)_p_stDest = *(MAT_tdstVec4U_*)_p_stSrc;
}

void MAT_fn_vZoom(MAT_tdstTransformation_* _hTransform, float _xZoomFactor);
void MAT_fn_vSetZoom(MAT_tdstTransformation_* _hTransform, float _xZoomFactor);
void MAT_fn_vQuatToMatrix(MTH4D_tdstMatrix_* _p_stMatrix, float _xX, float _xY, float _xZ, float _xW);
void MAT_fn_vRemoveScale(MAT_tdstTransformation_* _hDest, MAT_tdstTransformation_* _hSource);

/* R5900 accumulator ops have no C form under the baseline. */
inline float MTH4D_xSqr3(float xX, float yY, float zZ)
{
    float xResult;

    asm { mula.s xX, xX }
    asm { madda.s yY, yY }
    asm { madd.s xResult, zZ, zZ }
    return xResult;
}

#define M_MAX(a, b) (((a) > (b)) ? (a) : (b))

float PS2SQRTF(float x);

void MAT_fn_vScale(MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* _p_stScale)
{
    MTH4D_tdstMatrix_* p_stMatrix;
    unsigned char bUniformScale;
    float xScale;
    if (MTH_xAbs(_p_stScale->xX - _p_stScale->xY) < 0.0001f
        && MTH_xAbs(_p_stScale->xX - _p_stScale->xZ) < 0.0001f)
    {
        bUniformScale = 1;
    }
    else
    {
        bUniformScale = 0;
    }
    if (bUniformScale)
    {
        MAT_fn_vZoom(_hTransform, _p_stScale->xX);
        return;
    }

    p_stMatrix = &_hTransform->stTransformMatrix;

    switch (_hTransform->eType)
    {
    case MAT_eTransform_Identity:
    case MAT_eTransform_Translation:
        _hTransform->eType = MAT_eTransform_Scale;
        p_stMatrix->stCol_0.xX = _p_stScale->xX;
        p_stMatrix->stCol_1.xY = _p_stScale->xY;
        p_stMatrix->stCol_2.xZ = _p_stScale->xZ;
        MTH3D_M_vCopyVector(&_hTransform->stScaleVector, _p_stScale);
        break;

    case MAT_eTransform_Zoom:
        _hTransform->eType = MAT_eTransform_Scale;
        /* fall through */
    case MAT_eTransform_Scale:
        p_stMatrix->stCol_0.xX = p_stMatrix->stCol_0.xX * _p_stScale->xX;
        p_stMatrix->stCol_1.xY = p_stMatrix->stCol_1.xY * _p_stScale->xY;
        p_stMatrix->stCol_2.xZ = p_stMatrix->stCol_2.xZ * _p_stScale->xZ;
        break;

    case MAT_eTransform_Rotation:
    case MAT_eTransform_RotationZoom:
        _hTransform->eType = MAT_eTransform_RotationScale;
        /* fall through */
    case MAT_eTransform_RotationScale:
        _hTransform->stScaleVector.xX = _hTransform->stScaleVector.xX * _p_stScale->xX;
        _hTransform->stScaleVector.xY = _hTransform->stScaleVector.xY * _p_stScale->xY;
        _hTransform->stScaleVector.xZ = _hTransform->stScaleVector.xZ * _p_stScale->xZ;
        /* fall through */
    case MAT_eTransform_ComplexRotationScale:
        xScale = _p_stScale->xX;
        MTH3D_M_vMulScalarVector(&p_stMatrix->stCol_0, xScale, &p_stMatrix->stCol_0);
        p_stMatrix->stCol_0.xW = 1.0f;
        xScale = _p_stScale->xY;
        MTH3D_M_vMulScalarVector(&p_stMatrix->stCol_1, xScale, &p_stMatrix->stCol_1);
        p_stMatrix->stCol_1.xW = 1.0f;
        xScale = _p_stScale->xZ;
        MTH3D_M_vMulScalarVector(&p_stMatrix->stCol_2, xScale, &p_stMatrix->stCol_2);
        p_stMatrix->stCol_2.xW = 1.0f;
        p_stMatrix->stCol_2.xW = 0.0f;
        p_stMatrix->stCol_1.xW = 0.0f;
        p_stMatrix->stCol_0.xW = 0.0f;
        break;
    }
}

void MAT_fn_vSetZoom(MAT_tdstTransformation_* _hTransform, float _xZoomFactor)
{
    MTH4D_tdstMatrix_* p_stMatrix;
    MTH4D_tdstMatrix_ TmpMat;
    float xScale;

    if (MTH_xAbs(_xZoomFactor - 1.0f) < 0.0001f)
    {
        MAT_fn_vRemoveScale(_hTransform, _hTransform);
        return;
    }

    p_stMatrix = &_hTransform->stTransformMatrix;

    switch (_hTransform->eType)
    {
    case MAT_eTransform_Identity:
    case MAT_eTransform_Translation:
    case MAT_eTransform_Scale:
        _hTransform->eType = MAT_eTransform_Zoom;
        /* fall through */
    case MAT_eTransform_Zoom:
        p_stMatrix->stCol_2.xZ = _xZoomFactor;
        p_stMatrix->stCol_1.xY = _xZoomFactor;
        p_stMatrix->stCol_0.xX = _xZoomFactor;
        MTH3D_M_vSetVectorElements(&_hTransform->stScaleVector, _xZoomFactor, _xZoomFactor, _xZoomFactor);
        _hTransform->stScaleVector.xW = 1.0f;
        break;

    case MAT_eTransform_Rotation:
        _hTransform->eType = MAT_eTransform_RotationZoom;
        MTH3D_M_vMulScalarVector(&p_stMatrix->stCol_0, _xZoomFactor, &p_stMatrix->stCol_0);
        p_stMatrix->stCol_0.xW = 1.0f;
        MTH3D_M_vMulScalarVector(&p_stMatrix->stCol_1, _xZoomFactor, &p_stMatrix->stCol_1);
        p_stMatrix->stCol_1.xW = 1.0f;
        MTH3D_M_vMulScalarVector(&p_stMatrix->stCol_2, _xZoomFactor, &p_stMatrix->stCol_2);
        p_stMatrix->stCol_2.xW = 1.0f;
        p_stMatrix->stCol_2.xW = 0.0f;
        p_stMatrix->stCol_1.xW = 0.0f;
        p_stMatrix->stCol_0.xW = 0.0f;
        MTH3D_M_vSetVectorElements(&_hTransform->stScaleVector, _xZoomFactor, _xZoomFactor, _xZoomFactor);
        _hTransform->stScaleVector.xW = 1.0f;
        break;

    case MAT_eTransform_RotationScale:
        _hTransform->eType = MAT_eTransform_RotationZoom;
        /* fall through */
    case MAT_eTransform_RotationZoom:
        xScale = _xZoomFactor / _hTransform->stScaleVector.xX;
        MTH3D_M_vMulScalarVector(&p_stMatrix->stCol_0, xScale, &p_stMatrix->stCol_0);
        p_stMatrix->stCol_0.xW = 1.0f;
        xScale = _xZoomFactor / _hTransform->stScaleVector.xY;
        MTH3D_M_vMulScalarVector(&p_stMatrix->stCol_1, xScale, &p_stMatrix->stCol_1);
        p_stMatrix->stCol_1.xW = 1.0f;
        xScale = _xZoomFactor / _hTransform->stScaleVector.xZ;
        MTH3D_M_vMulScalarVector(&p_stMatrix->stCol_2, xScale, &p_stMatrix->stCol_2);
        p_stMatrix->stCol_2.xW = 1.0f;
        p_stMatrix->stCol_2.xW = 0.0f;
        p_stMatrix->stCol_1.xW = 0.0f;
        p_stMatrix->stCol_0.xW = 0.0f;
        MTH3D_M_vSetVectorElements(&_hTransform->stScaleVector, _xZoomFactor, _xZoomFactor, _xZoomFactor);
        _hTransform->stScaleVector.xW = 1.0f;
        break;

    case MAT_eTransform_ComplexRotationScale:
        MAT_fn_vQuatToMatrix(&TmpMat, _hTransform->stScaleVector.xX, _hTransform->stScaleVector.xY,
                            _hTransform->stScaleVector.xZ, _hTransform->stScaleVector.xW);
        MAT_vCopyVec4(&TmpMat.stCol_3, &p_stMatrix->stCol_3);
        MAT_vCopyVec4(&p_stMatrix->stCol_0, &TmpMat.stCol_0);
        MAT_vCopyVec4(&p_stMatrix->stCol_1, &TmpMat.stCol_1);
        MAT_vCopyVec4(&p_stMatrix->stCol_2, &TmpMat.stCol_2);
        MAT_vCopyVec4(&p_stMatrix->stCol_3, &TmpMat.stCol_3);
        MTH3D_M_vMulScalarVector(&p_stMatrix->stCol_0, _xZoomFactor, &p_stMatrix->stCol_0);
        p_stMatrix->stCol_0.xW = 1.0f;
        MTH3D_M_vMulScalarVector(&p_stMatrix->stCol_1, _xZoomFactor, &p_stMatrix->stCol_1);
        p_stMatrix->stCol_1.xW = 1.0f;
        MTH3D_M_vMulScalarVector(&p_stMatrix->stCol_2, _xZoomFactor, &p_stMatrix->stCol_2);
        p_stMatrix->stCol_2.xW = 1.0f;
        p_stMatrix->stCol_2.xW = 0.0f;
        p_stMatrix->stCol_1.xW = 0.0f;
        p_stMatrix->stCol_0.xW = 0.0f;
        MTH3D_M_vSetVectorElements(&_hTransform->stScaleVector, _xZoomFactor, _xZoomFactor, _xZoomFactor);
        _hTransform->stScaleVector.xW = 1.0f;
        _hTransform->eType = MAT_eTransform_RotationZoom;
        break;
    }
}

void MAT_fn_vSetScale(MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* _p_stScale)
{
    MTH4D_tdstMatrix_* p_stMatrix;
    MTH4D_tdstMatrix_ TmpMat;
    unsigned char bUniformScale;
    float xScale;

    if (MTH_xAbs(_p_stScale->xX - _p_stScale->xY) < 0.0001f)
    {
        bUniformScale = 0;
        if (MTH_xAbs(_p_stScale->xX - _p_stScale->xZ) < 0.0001f) bUniformScale = 1;
    }
    else
    {
        bUniformScale = 0;
    }
    if (bUniformScale)
    {
        MAT_fn_vSetZoom(_hTransform, _p_stScale->xX);
        return;
    }

    p_stMatrix = &_hTransform->stTransformMatrix;

    switch (_hTransform->eType)
    {
    case MAT_eTransform_Identity:
    case MAT_eTransform_Translation:
    case MAT_eTransform_Zoom:
        _hTransform->eType = MAT_eTransform_Scale;
        /* fall through */
    case MAT_eTransform_Scale:
        p_stMatrix->stCol_0.xX = _p_stScale->xX;
        p_stMatrix->stCol_1.xY = _p_stScale->xY;
        p_stMatrix->stCol_2.xZ = _p_stScale->xZ;
        MTH3D_M_vCopyVector(&_hTransform->stScaleVector, _p_stScale);
        break;

    case MAT_eTransform_Rotation:
        _hTransform->eType = MAT_eTransform_RotationScale;
        xScale = _p_stScale->xX;
        MTH3D_M_vMulScalarVector(&p_stMatrix->stCol_0, xScale, &p_stMatrix->stCol_0);
        p_stMatrix->stCol_0.xW = 1.0f;
        xScale = _p_stScale->xY;
        MTH3D_M_vMulScalarVector(&p_stMatrix->stCol_1, xScale, &p_stMatrix->stCol_1);
        p_stMatrix->stCol_1.xW = 1.0f;
        xScale = _p_stScale->xZ;
        MTH3D_M_vMulScalarVector(&p_stMatrix->stCol_2, xScale, &p_stMatrix->stCol_2);
        p_stMatrix->stCol_2.xW = 1.0f;
        p_stMatrix->stCol_2.xW = 0.0f;
        p_stMatrix->stCol_1.xW = 0.0f;
        p_stMatrix->stCol_0.xW = 0.0f;
        MTH3D_M_vCopyVector(&_hTransform->stScaleVector, _p_stScale);
        break;

    case MAT_eTransform_RotationZoom:
        _hTransform->eType = MAT_eTransform_RotationScale;
        /* fall through */
    case MAT_eTransform_RotationScale:
        xScale = _p_stScale->xX / _hTransform->stScaleVector.xX;
        MTH3D_M_vMulScalarVector(&p_stMatrix->stCol_0, xScale, &p_stMatrix->stCol_0);
        p_stMatrix->stCol_0.xW = 1.0f;
        xScale = _p_stScale->xY / _hTransform->stScaleVector.xY;
        MTH3D_M_vMulScalarVector(&p_stMatrix->stCol_1, xScale, &p_stMatrix->stCol_1);
        p_stMatrix->stCol_1.xW = 1.0f;
        xScale = _p_stScale->xZ / _hTransform->stScaleVector.xZ;
        MTH3D_M_vMulScalarVector(&p_stMatrix->stCol_2, xScale, &p_stMatrix->stCol_2);
        p_stMatrix->stCol_2.xW = 1.0f;
        p_stMatrix->stCol_2.xW = 0.0f;
        p_stMatrix->stCol_1.xW = 0.0f;
        p_stMatrix->stCol_0.xW = 0.0f;
        MTH3D_M_vCopyVector(&_hTransform->stScaleVector, _p_stScale);
        break;

    case MAT_eTransform_ComplexRotationScale:
        MAT_fn_vQuatToMatrix(&TmpMat, _hTransform->stScaleVector.xX, _hTransform->stScaleVector.xY,
                            _hTransform->stScaleVector.xZ, _hTransform->stScaleVector.xW);
        MAT_vCopyVec4(&TmpMat.stCol_3, &p_stMatrix->stCol_3);
        MAT_vCopyVec4(&p_stMatrix->stCol_0, &TmpMat.stCol_0);
        MAT_vCopyVec4(&p_stMatrix->stCol_1, &TmpMat.stCol_1);
        MAT_vCopyVec4(&p_stMatrix->stCol_2, &TmpMat.stCol_2);
        MAT_vCopyVec4(&p_stMatrix->stCol_3, &TmpMat.stCol_3);
        xScale = _p_stScale->xX;
        MTH3D_M_vMulScalarVector(&p_stMatrix->stCol_0, xScale, &p_stMatrix->stCol_0);
        p_stMatrix->stCol_0.xW = 1.0f;
        xScale = _p_stScale->xY;
        MTH3D_M_vMulScalarVector(&p_stMatrix->stCol_1, xScale, &p_stMatrix->stCol_1);
        p_stMatrix->stCol_1.xW = 1.0f;
        xScale = _p_stScale->xZ;
        MTH3D_M_vMulScalarVector(&p_stMatrix->stCol_2, xScale, &p_stMatrix->stCol_2);
        p_stMatrix->stCol_2.xW = 1.0f;
        p_stMatrix->stCol_2.xW = 0.0f;
        p_stMatrix->stCol_1.xW = 0.0f;
        p_stMatrix->stCol_0.xW = 0.0f;
        MTH3D_M_vCopyVector(&_hTransform->stScaleVector, _p_stScale);
        _hTransform->eType = MAT_eTransform_RotationScale;
        break;
    }
}

void MAT_fn_vRemoveScale(MAT_tdstTransformation_* _hDest, MAT_tdstTransformation_* _hSource)
{
    MTH4D_tdstMatrix_* p_stMatrix;
    MTH4D_tdstMatrix_ TmpMat;
    float xScaleConversion;
    MTH4D_tdstVector_* p_stOriginalScale;

    switch (_hSource->eType)
    {
    case MAT_eTransform_Identity:
    case MAT_eTransform_Translation:
    case MAT_eTransform_Rotation:
        if (_hDest != _hSource) *_hDest = *_hSource;
        break;

    case MAT_eTransform_Zoom:
    case MAT_eTransform_Scale:
        _hDest->eType = MAT_eTransform_Translation;
        MTH3D_M_vSetVectorElements(&_hDest->stTransformMatrix.stCol_0, 1.0f, 0.0f, 0.0f);
        _hDest->stTransformMatrix.stCol_0.xW = 0.0f;
        MTH3D_M_vSetVectorElements(&_hDest->stTransformMatrix.stCol_1, 0.0f, 1.0f, 0.0f);
        _hDest->stTransformMatrix.stCol_1.xW = 0.0f;
        MTH3D_M_vSetVectorElements(&_hDest->stTransformMatrix.stCol_2, 0.0f, 0.0f, 1.0f);
        _hDest->stTransformMatrix.stCol_2.xW = 0.0f;
        MAT_vCopyVec4(&_hDest->stTransformMatrix.stCol_3, &_hSource->stTransformMatrix.stCol_3);
        MTH3D_M_vSetVectorElements(&_hDest->stScaleVector, 1.0f, 1.0f, 1.0f);
        _hDest->stScaleVector.xW = 1.0f;
        break;

    case MAT_eTransform_RotationZoom:
    case MAT_eTransform_RotationScale:
        _hDest->eType = MAT_eTransform_Rotation;
        xScaleConversion = 1.0f / _hSource->stScaleVector.xX;
        MTH3D_M_vMulScalarVector(&_hDest->stTransformMatrix.stCol_0, xScaleConversion, &_hSource->stTransformMatrix.stCol_0);
        _hDest->stTransformMatrix.stCol_0.xW = 1.0f;
        xScaleConversion = 1.0f / _hSource->stScaleVector.xY;
        MTH3D_M_vMulScalarVector(&_hDest->stTransformMatrix.stCol_1, xScaleConversion, &_hSource->stTransformMatrix.stCol_1);
        _hDest->stTransformMatrix.stCol_1.xW = 1.0f;
        xScaleConversion = 1.0f / _hSource->stScaleVector.xZ;
        MTH3D_M_vMulScalarVector(&_hDest->stTransformMatrix.stCol_2, xScaleConversion, &_hSource->stTransformMatrix.stCol_2);
        _hDest->stTransformMatrix.stCol_2.xW = 1.0f;
        MAT_vCopyVec4(&_hDest->stTransformMatrix.stCol_3, &_hSource->stTransformMatrix.stCol_3);
        _hDest->stTransformMatrix.stCol_2.xW = 0.0f;
        _hDest->stTransformMatrix.stCol_1.xW = 0.0f;
        _hDest->stTransformMatrix.stCol_0.xW = 0.0f;
        MTH3D_M_vSetVectorElements(&_hDest->stScaleVector, 1.0f, 1.0f, 1.0f);
        _hDest->stScaleVector.xW = 1.0f;
        break;

    case MAT_eTransform_ComplexRotationScale:
        p_stMatrix = &_hDest->stTransformMatrix;
        MAT_fn_vQuatToMatrix(&TmpMat, _hDest->stScaleVector.xX, _hDest->stScaleVector.xY,
                            _hDest->stScaleVector.xZ, _hDest->stScaleVector.xW);
        MAT_vCopyVec4(&TmpMat.stCol_3, &p_stMatrix->stCol_3);
        MAT_vCopyVec4(&p_stMatrix->stCol_0, &TmpMat.stCol_0);
        MAT_vCopyVec4(&p_stMatrix->stCol_1, &TmpMat.stCol_1);
        MAT_vCopyVec4(&p_stMatrix->stCol_2, &TmpMat.stCol_2);
        MAT_vCopyVec4(&p_stMatrix->stCol_3, &TmpMat.stCol_3);
        MTH3D_M_vSetVectorElements(&_hDest->stScaleVector, 1.0f, 1.0f, 1.0f);
        _hDest->stScaleVector.xW = 1.0f;
        _hDest->eType = MAT_eTransform_Rotation;
        break;
    }
}

void MAT_fn_vGetScale(MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* _p_stScaleVector)
{
    switch (_hTransform->eType)
    {
    case MAT_eTransform_Identity:
    case MAT_eTransform_Translation:
    case MAT_eTransform_Rotation:
        MTH3D_M_vSetVectorElements(_p_stScaleVector, 1.0f, 1.0f, 1.0f);
        break;

    case MAT_eTransform_Zoom:
    case MAT_eTransform_Scale:
    case MAT_eTransform_RotationZoom:
    case MAT_eTransform_RotationScale:
        MTH3D_M_vCopyVector(_p_stScaleVector, &_hTransform->stScaleVector);
        break;

    case MAT_eTransform_ComplexRotationScale:
        MTH3D_M_vSetVectorElements(_p_stScaleVector, 1.0f, 1.0f, 1.0f);
        break;

    }
}

float MAT_fn_xGetMaxScaleNonOpt(MAT_tdstTransformation_* _hTransform)
{
    MTH4D_tdstVector_* p_stScale;
    MTH4D_tdstMatrix_* p_stMatrix;
    float xMax;

    p_stMatrix = &_hTransform->stTransformMatrix;

    switch (_hTransform->eType)
    {
    case MAT_eTransform_Identity:
    case MAT_eTransform_Translation:
    case MAT_eTransform_Rotation:
        return 1.0f;

    case MAT_eTransform_Zoom:
    case MAT_eTransform_RotationZoom:
        xMax = _hTransform->stScaleVector.xX;
        break;

    case MAT_eTransform_Scale:
    case MAT_eTransform_RotationScale:
        p_stScale = &_hTransform->stScaleVector;
        xMax = M_MAX(p_stScale->xX, p_stScale->xY);
        xMax = M_MAX(xMax, p_stScale->xZ);
        break;

    case MAT_eTransform_ComplexRotationScale:
        xMax = M_MAX(MTH4D_xSqr3(p_stMatrix->stCol_0.xX, p_stMatrix->stCol_0.xY, p_stMatrix->stCol_0.xZ),
                     MTH4D_xSqr3(p_stMatrix->stCol_1.xX, p_stMatrix->stCol_1.xY, p_stMatrix->stCol_1.xZ));
        xMax = M_MAX(xMax, MTH4D_xSqr3(p_stMatrix->stCol_2.xX, p_stMatrix->stCol_2.xY, p_stMatrix->stCol_2.xZ));
        xMax = PS2SQRTF(xMax);
        return 1.4142135f * xMax;

    default:
        xMax = 0.0f;
        break;
    }
    return xMax;
}

float MAT_fn_xGetXScale(MAT_tdstTransformation_* _hTransform)
{
    float xScale;

    switch (_hTransform->eType)
    {
    case MAT_eTransform_Identity:
    case MAT_eTransform_Translation:
    case MAT_eTransform_Rotation:
        xScale = 1.0f;
        break;
    case MAT_eTransform_Zoom:
    case MAT_eTransform_Scale:
        xScale = _hTransform->stScaleVector.xX;
        break;
    case MAT_eTransform_RotationZoom:
    case MAT_eTransform_RotationScale:
    case MAT_eTransform_ComplexRotationScale:
        {
            float x0 = _hTransform->stTransformMatrix.stCol_0.xX;
            float x2 = _hTransform->stTransformMatrix.stCol_2.xX;
            float x1 = _hTransform->stTransformMatrix.stCol_1.xX;
            float xSqr = x0 * x0 + x1 * x1 + x2 * x2;
            MTH_SQRT_TO(xScale, xSqr);
        }
        break;
    default:
        xScale = 0.0f;
    }

    return xScale;
}

float MAT_fn_xGetYScale(MAT_tdstTransformation_* _hTransform)
{
    float xScale;

    switch (_hTransform->eType)
    {
    case MAT_eTransform_Identity:
    case MAT_eTransform_Translation:
    case MAT_eTransform_Rotation:
        xScale = 1.0f;
        break;
    case MAT_eTransform_Zoom:
    case MAT_eTransform_Scale:
        xScale = _hTransform->stScaleVector.xY;
        break;
    case MAT_eTransform_RotationZoom:
    case MAT_eTransform_RotationScale:
    case MAT_eTransform_ComplexRotationScale:
        {
            float x0 = _hTransform->stTransformMatrix.stCol_0.xY;
            float x2 = _hTransform->stTransformMatrix.stCol_2.xY;
            float x1 = _hTransform->stTransformMatrix.stCol_1.xY;
            float xSqr = x0 * x0 + x1 * x1 + x2 * x2;
            MTH_SQRT_TO(xScale, xSqr);
        }
        break;
    default:
        xScale = 0.0f;
    }

    return xScale;
}
