/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\mat\matutils.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>
#include "r3/MAT.h"

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void MAT_fn_vZoom(MAT_tdstTransformation_* _hTransform, float _xZoomFactor);
void MAT_fn_vNormQuatToMatrix(MTH4D_tdstMatrix_* _p_stMatrix, float _xX, float _xY, float _xZ, float _xW);
void MAT_fn_vQuatToMatrix(MTH4D_tdstMatrix_* _p_stMatrix, float _xX, float _xY, float _xZ, float _xW);

void MAT_fn_vQuatToMatrix(MTH4D_tdstMatrix_* _p_stMatrix, float _xX, float _xY, float _xZ, float _xW)
{
    float xXs;
    float xYs;
    float xZs;
    float xWx;
    float xWy;
    float xWz;
    float xXx;
    float xXy;
    float xXz;
    float xYy;
    float xYz;
    float xZz;
    float xInvNorm;

    /* sqrt.s has no C form under the baseline (MWCC calls sqrtf). */
    xInvNorm = (_xX * _xX + _xY * _xY) + (_xZ * _xZ + _xW * _xW); asm { sqrt.s xInvNorm, xInvNorm } xInvNorm = 1.0f / xInvNorm;
    _xX = _xX * xInvNorm;
    _xY = _xY * xInvNorm;
    _xZ = _xZ * xInvNorm;
    _xW = _xW * xInvNorm;
    xXs = _xX + _xX;
    xYs = _xY + _xY;
    xZs = _xZ + _xZ;
    xWx = _xW * xXs;
    xWy = _xW * xYs;
    xWz = _xW * xZs;
    xXx = _xX * xXs;
    xXy = _xX * xYs;
    xXz = _xX * xZs;
    xYy = _xY * xYs;
    xYz = _xY * xZs;
    xZz = _xZ * xZs;

    _p_stMatrix->stCol_0.xX = 1.0f - (xYy + xZz);
    _p_stMatrix->stCol_1.xX = xXy + xWz;
    _p_stMatrix->stCol_2.xX = xXz - xWy;
    _p_stMatrix->stCol_3.xX = 0.0f;

    _p_stMatrix->stCol_0.xY = xXy - xWz;
    _p_stMatrix->stCol_1.xY = 1.0f - (xXx + xZz);
    _p_stMatrix->stCol_2.xY = xYz + xWx;
    _p_stMatrix->stCol_3.xY = 0.0f;

    _p_stMatrix->stCol_0.xZ = xXz + xWy;
    _p_stMatrix->stCol_1.xZ = xYz - xWx;
    _p_stMatrix->stCol_2.xZ = 1.0f - (xXx + xYy);
    _p_stMatrix->stCol_3.xZ = 0.0f;

    _p_stMatrix->stCol_0.xW = 0.0f;
    _p_stMatrix->stCol_1.xW = 0.0f;
    _p_stMatrix->stCol_2.xW = 0.0f;
    _p_stMatrix->stCol_3.xW = 1.0f;
}

void MAT_fn_vNormQuatToMatrix(MTH4D_tdstMatrix_* _p_stMatrix, float _xX, float _xY, float _xZ, float _xW)
{
    float xXs;
    float xYs;
    float xZs;
    float xWx;
    float xWy;
    float xWz;
    float xXx;
    float xXy;
    float xXz;
    float xYy;
    float xYz;
    float xZz;

    xXs = _xX + _xX;
    xYs = _xY + _xY;
    xZs = _xZ + _xZ;
    xWx = _xW * xXs;
    xWy = _xW * xYs;
    xWz = _xW * xZs;
    xXx = _xX * xXs;
    xXy = _xX * xYs;
    xXz = _xX * xZs;
    xYy = _xY * xYs;
    xYz = _xY * xZs;
    xZz = _xZ * xZs;

    _p_stMatrix->stCol_0.xX = 1.0f - (xYy + xZz);
    _p_stMatrix->stCol_1.xX = xXy + xWz;
    _p_stMatrix->stCol_2.xX = xXz - xWy;
    _p_stMatrix->stCol_3.xX = 0.0f;

    _p_stMatrix->stCol_0.xY = xXy - xWz;
    _p_stMatrix->stCol_1.xY = 1.0f - (xXx + xZz);
    _p_stMatrix->stCol_2.xY = xYz + xWx;
    _p_stMatrix->stCol_3.xY = 0.0f;

    _p_stMatrix->stCol_0.xZ = xXz + xWy;
    _p_stMatrix->stCol_1.xZ = xYz - xWx;
    _p_stMatrix->stCol_2.xZ = 1.0f - (xXx + xYy);
    _p_stMatrix->stCol_3.xZ = 0.0f;

    _p_stMatrix->stCol_0.xW = 0.0f;
    _p_stMatrix->stCol_1.xW = 0.0f;
    _p_stMatrix->stCol_2.xW = 0.0f;
    _p_stMatrix->stCol_3.xW = 1.0f;
}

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
            _hTransform->stScaleVector.xX = _xZoomFactor;
            _hTransform->stScaleVector.xY = _xZoomFactor;
            _hTransform->stScaleVector.xZ = _xZoomFactor;
            _hTransform->stScaleVector.xW = 1.0f;
            break;
        case MAT_eTransform_Rotation:
            _hTransform->eType = MAT_eTransform_RotationZoom;
        case MAT_eTransform_RotationZoom:
        case MAT_eTransform_RotationScale:
            _hTransform->stScaleVector.xX = _xZoomFactor * _hTransform->stScaleVector.xX;
            _hTransform->stScaleVector.xY = _xZoomFactor * _hTransform->stScaleVector.xY;
            _hTransform->stScaleVector.xZ = _xZoomFactor * _hTransform->stScaleVector.xZ;
        case MAT_eTransform_ComplexRotationScale:
            p_stMatrix->stCol_0.xX = _xZoomFactor * p_stMatrix->stCol_0.xX;
            p_stMatrix->stCol_0.xY = _xZoomFactor * p_stMatrix->stCol_0.xY;
            p_stMatrix->stCol_0.xZ = _xZoomFactor * p_stMatrix->stCol_0.xZ;
            p_stMatrix->stCol_0.xW = 1.0f;
            p_stMatrix->stCol_1.xX = _xZoomFactor * p_stMatrix->stCol_1.xX;
            p_stMatrix->stCol_1.xY = _xZoomFactor * p_stMatrix->stCol_1.xY;
            p_stMatrix->stCol_1.xZ = _xZoomFactor * p_stMatrix->stCol_1.xZ;
            p_stMatrix->stCol_1.xW = 1.0f;
            p_stMatrix->stCol_2.xX = _xZoomFactor * p_stMatrix->stCol_2.xX;
            p_stMatrix->stCol_2.xY = _xZoomFactor * p_stMatrix->stCol_2.xY;
            p_stMatrix->stCol_2.xZ = _xZoomFactor * p_stMatrix->stCol_2.xZ;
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
            _hTransform->stScaleVector.xX = _xZoomFactor * _hTransform->stScaleVector.xX;
            _hTransform->stScaleVector.xY = _xZoomFactor * _hTransform->stScaleVector.xY;
            _hTransform->stScaleVector.xZ = _xZoomFactor * _hTransform->stScaleVector.xZ;
            break;
    }
}
