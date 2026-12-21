/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\MEC\DNMMTH.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>
#include "r3/DNM.h"

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct stMACDPID stMACDPID;
typedef struct DNM_stDynamics DNM_stDynamics;
typedef struct DNM_stDynamicsComplexBlock DNM_stDynamicsComplexBlock;
typedef struct HIE_tdstSuperObject_ HIE_tdstSuperObject_;

struct stMACDPID {
    float m_xData0; /* +0x0 */
    MTH3D_tdstVector_ m_stData1; /* +0x4 */
    MTH3D_tdstVector_ m_stData2; /* +0x10 */
    MTH3D_tdstVector_ m_stData3; /* +0x1c */
    float m_xData3; /* +0x28 */
    float m_xData4; /* +0x2c */
    float m_xData5; /* +0x30 */
    MTH_stRotation m_stData6; /* +0x34 */
    MTH_stRotation m_stData7; /* +0x44 */
    char m_cData8; /* +0x54 */
    unsigned short m_uwData9; /* +0x56 */
    MTH3D_tdstVector_ m_stData10; /* +0x58 */
    float m_xData11; /* +0x64 */
    float m_xData12; /* +0x68 */
    unsigned char _extractor_padding_00[8]; /* implicitly added by extractor; +0x6c..0x73 */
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
    unsigned char _extractor_padding_00[8]; /* implicitly added by extractor; +0x1f8..0x1ff */
    DNM_stDynamicsComplexBlock m_tdstDynamicsComplexBlock; /* +0x200 */
};

extern DNM_stReport g_stReport;
void DNM_p_stReportDefaultInit(DNM_stReport* p_stReport);

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void DNM_fn_vDynamicsInitDefault(DNM_stDynamics* p_stDynamic);
MTH3D_tdstVector_* MTH_p_stRotationMulVector(MTH_stRotation* _p_stRotation, MTH3D_tdstVector_* _p_stSource, MTH3D_tdstVector_* _p_stResult);
MTH_stRotation* MTH_p_stRotationComputeRotationWith2Vectors(MTH_stRotation* _p_stResult, MTH3D_tdstVector_* _p_stSrcUnitVector, MTH3D_tdstVector_* _p_stImaUnitVector);

#define MTH_DOT3_TO(_result, _ax, _bx, _ay, _by, _az, _bz) \
    asm { mula.s _ax, _bx }                                 \
    asm { madda.s _ay, _by }                                \
    asm { madd.s _result, _az, _bz }

/* addr: 0x00302b40  size: 272 bytes */
void MTH_fn_vVectorPlaneProjection(MTH3D_tdstVector_* _p_stResult, MTH3D_tdstVector_* _p_stSource, MTH3D_tdstVector_* _p_stPlaneNorm, MTH3D_tdstVector_* _p_stProjDirection)
{
    float xDotProduct;
    float xAlpha;
    MTH3D_tdstVector_* p_stTmp;
    MTH3D_tdstVector_ a_stVector[1];

    p_stTmp = a_stVector;
    if (_p_stProjDirection != _p_stPlaneNorm)
    {
        float xAX, xBX, xAY, xBY, xAZ, xBZ;
        xBX = _p_stPlaneNorm->xX; xAX = _p_stProjDirection->xX; xBY = _p_stPlaneNorm->xY; xAY = _p_stProjDirection->xY; xBZ = _p_stPlaneNorm->xZ; xAZ = _p_stProjDirection->xZ; MTH_DOT3_TO(xDotProduct, xAX, xBX, xAY, xBY, xAZ, xBZ)
    }
    else
        xDotProduct = 1.0f;

    if (xDotProduct != 0.0f)
    {
        {
            float xAX, xBX, xAY, xBY, xAZ, xBZ;
            float xDot;
            xBX = _p_stPlaneNorm->xX; xAX = _p_stSource->xX; xBY = _p_stPlaneNorm->xY; xAY = _p_stSource->xY; xBZ = _p_stPlaneNorm->xZ; xAZ = _p_stSource->xZ; MTH_DOT3_TO(xDot, xAX, xBX, xAY, xBY, xAZ, xBZ) xAlpha = -xDot;
        }
        xAlpha /= xDotProduct;

        *(int*)&p_stTmp->xX = *(int*)&_p_stProjDirection->xX; *(int*)&p_stTmp->xY = *(int*)&_p_stProjDirection->xY; *(int*)&p_stTmp->xZ = *(int*)&_p_stProjDirection->xZ;
        p_stTmp->xX = xAlpha * p_stTmp->xX; p_stTmp->xY = xAlpha * p_stTmp->xY; p_stTmp->xZ = xAlpha * p_stTmp->xZ;

        if (_p_stResult != _p_stSource)
        {
            *(int*)&_p_stResult->xX = *(int*)&_p_stSource->xX; *(int*)&_p_stResult->xY = *(int*)&_p_stSource->xY; *(int*)&_p_stResult->xZ = *(int*)&_p_stSource->xZ;
        }
        _p_stResult->xX = _p_stResult->xX + p_stTmp->xX; _p_stResult->xY = _p_stResult->xY + p_stTmp->xY; _p_stResult->xZ = _p_stResult->xZ + p_stTmp->xZ;
    }
}

/* PS2 MTH scalar helpers: abs.s, sqrt.s and the R5900 accumulator ops have
   no C form under the baseline. */
inline float MTH_xAbs(float _xValue)
{
    float xResult;
    asm { abs.s xResult, _xValue }
    return xResult;
}

inline float MTH_xSqrt(float _xValue)
{
    float xResult;
    asm { sqrt.s xResult, _xValue }
    return xResult;
}

inline float MTH3D_xSqrVector(MTH3D_tdstVector_* _p_stV)
{
    float xX, xY, xZ, xResult;
    xX = _p_stV->xX; xY = _p_stV->xY; xZ = _p_stV->xZ;
    asm { mula.s xX, xX }
    asm { madda.s xY, xY }
    asm { madd.s xResult, xZ, xZ }
    return xResult;
}

inline float MTH3D_xDotProductVector(MTH3D_tdstVector_* _p_stA, MTH3D_tdstVector_* _p_stB)
{
    float xResult, xBZ, xAZ, xBY, xAY, xBX, xAX;
    xBX = _p_stB->xX; xAX = _p_stA->xX; xBY = _p_stB->xY; xAY = _p_stA->xY; xBZ = _p_stB->xZ; xAZ = _p_stA->xZ;
    asm { mula.s xAX, xBX }
    asm { madda.s xAY, xBY }
    asm { madd.s xResult, xAZ, xBZ }
    return xResult;
}

inline float MTH_xMulSubMul(float* _p_xA, float* _p_xB, float* _p_xC, float* _p_xD)
{
    float xResult, xD, xC, xB, xA;
    xB = *_p_xB; xA = *_p_xA; xD = *_p_xD; xC = *_p_xC;
    asm { mula.s xA, xB }
    asm { msub.s xResult, xC, xD }
    return xResult;
}

inline void MTH3D_vCopyVector(MTH3D_tdstVector_* _p_stDest, MTH3D_tdstVector_* _p_stSrc)
{
    ((int*)_p_stDest)[0] = ((int*)_p_stSrc)[0];
    ((int*)_p_stDest)[1] = ((int*)_p_stSrc)[1];
    ((int*)_p_stDest)[2] = ((int*)_p_stSrc)[2];
}

inline void MTH3D_vCrossProductVectorWithoutBuffer(MTH3D_tdstVector_* _p_stDest, MTH3D_tdstVector_* _p_stA, MTH3D_tdstVector_* _p_stB)
{
    _p_stDest->xX = MTH_xMulSubMul(&_p_stA->xY, &_p_stB->xZ, &_p_stA->xZ, &_p_stB->xY);
    _p_stDest->xY = MTH_xMulSubMul(&_p_stA->xZ, &_p_stB->xX, &_p_stA->xX, &_p_stB->xZ);
    _p_stDest->xZ = MTH_xMulSubMul(&_p_stA->xX, &_p_stB->xY, &_p_stA->xY, &_p_stB->xX);
}

float acosf(float x);
float cosf(float x);
float sinf(float x);

#pragma push
#pragma optimization_level 4
MTH_stRotation* MTH_p_stRotationComputeRotationWith2Vectors(MTH_stRotation* _p_stResult, MTH3D_tdstVector_* _p_stSrcUnitVector, MTH3D_tdstVector_* _p_stImaUnitVector)
{
    MTH3D_tdstVector_* p_stAxis;
    float xCos;

    p_stAxis = &_p_stResult->m_stAxis;

    MTH3D_vCrossProductVectorWithoutBuffer(p_stAxis, _p_stSrcUnitVector, _p_stImaUnitVector);
    if
      (
      MTH_xAbs(p_stAxis->xX) < 1.0e-5f
      && MTH_xAbs(p_stAxis->xY) < 1.0e-5f
      && MTH_xAbs(p_stAxis->xZ) < 1.0e-5f
      )
    {
        if
          (
          MTH_xAbs(_p_stSrcUnitVector->xX - _p_stImaUnitVector->xX) < 1.0e-5f
          && MTH_xAbs(_p_stSrcUnitVector->xY - _p_stImaUnitVector->xY) < 1.0e-5f
          && MTH_xAbs(_p_stSrcUnitVector->xZ - _p_stImaUnitVector->xZ) < 1.0e-5f
          )
        {
            _p_stResult->m_xAngle = 0.0f; _p_stResult->m_stAxis.xX = 0.0f; _p_stResult->m_stAxis.xY = 0.0f; _p_stResult->m_stAxis.xZ = 0.0f;
        }
        else
        {
            _p_stResult->m_xAngle = 3.1415927f;
        }
    }
    else
    {
        {
            register float xNorm = MTH_xSqrt(MTH3D_xDotProductVector(p_stAxis, p_stAxis));
            if (xNorm != 0.0f)
            {
                xNorm = 1.0f / xNorm;
                p_stAxis->xX = xNorm * p_stAxis->xX; p_stAxis->xY = xNorm * p_stAxis->xY; p_stAxis->xZ = xNorm * p_stAxis->xZ;
            }
        }

        xCos = MTH3D_xDotProductVector(_p_stSrcUnitVector, _p_stImaUnitVector);
        if (xCos <= -1.0f)
        {
            _p_stResult->m_xAngle = 3.1415927f;
        }
        else if (xCos >= 1.0f)
        {
            _p_stResult->m_xAngle = 0.0f; _p_stResult->m_stAxis.xX = 0.0f; _p_stResult->m_stAxis.xY = 0.0f; _p_stResult->m_stAxis.xZ = 0.0f;
        }
        else
        {
            _p_stResult->m_xAngle = acosf(xCos);
        }
    }

    return _p_stResult;
}
#pragma pop

MTH3D_tdstVector_* MTH_p_stRotationMulVector(MTH_stRotation* _p_stRotation, MTH3D_tdstVector_* _p_stSource, MTH3D_tdstVector_* _p_stResult)
{
    MTH3D_tdstVector_ VectTmp;
    float xAngle;
    float xValue;
    float xSin;
    float xCos;
    MTH3D_tdstVector_* p_stAxis;
    MTH3D_tdstVector_ stTmp0;
    MTH3D_tdstVector_ stTmp1;

    xAngle = _p_stRotation->m_xAngle;
    xCos = cosf(xAngle);
    xSin = sinf(xAngle);
    p_stAxis = &_p_stRotation->m_stAxis;

    if (&VectTmp == p_stAxis || &VectTmp == _p_stSource) { MTH3D_vCrossProductVectorWithoutBuffer(&stTmp1, p_stAxis, _p_stSource); MTH3D_vCopyVector(&VectTmp, &stTmp1); } else { MTH3D_vCrossProductVectorWithoutBuffer(&VectTmp, p_stAxis, _p_stSource); }
    VectTmp.xX = xSin * VectTmp.xX; VectTmp.xY = xSin * VectTmp.xY; VectTmp.xZ = xSin * VectTmp.xZ;

    xValue = MTH3D_xDotProductVector(p_stAxis, _p_stSource);
    xValue = (1.0f - xCos) * xValue;
    MTH3D_vCopyVector(&stTmp0, p_stAxis); stTmp0.xX = xValue * stTmp0.xX; stTmp0.xY = xValue * stTmp0.xY; stTmp0.xZ = xValue * stTmp0.xZ;

    if (_p_stSource != _p_stResult)
        MTH3D_vCopyVector(_p_stResult, _p_stSource);
    _p_stResult->xX = xCos * _p_stResult->xX; _p_stResult->xY = xCos * _p_stResult->xY; _p_stResult->xZ = xCos * _p_stResult->xZ;

    _p_stResult->xX = _p_stResult->xX + stTmp0.xX; _p_stResult->xY = _p_stResult->xY + stTmp0.xY; _p_stResult->xZ = _p_stResult->xZ + stTmp0.xZ;
    _p_stResult->xX = _p_stResult->xX + VectTmp.xX; _p_stResult->xY = _p_stResult->xY + VectTmp.xY; _p_stResult->xZ = _p_stResult->xZ + VectTmp.xZ;

    return _p_stResult;
}
