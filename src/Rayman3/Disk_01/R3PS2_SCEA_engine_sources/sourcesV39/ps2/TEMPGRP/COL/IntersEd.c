/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\COL\IntersEd.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>
#include "r3/COL.h"
#include "r3/ENG.h"
#include "r3/GMT.h"

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct COL_tdstElementIndexedTriangles_ COL_tdstElementIndexedTriangles_;
typedef struct COL_tdstIndexedSphere_ COL_tdstIndexedSphere_;
typedef struct COL_tdstElementSpheres_ COL_tdstElementSpheres_;

struct COL_tdstElementIndexedTriangles_ {
    GMT_tdstGameMaterial_* hMaterial; /* +0x0 */
    COL_tdstTripledIndex_* d_stListOfFacesTripled; /* +0x4 */
    MTH3D_tdstVector_* d_stListOfFacesNormals; /* +0x8 */
    short xNbFaces; /* +0xc */
    short xIndexOfParallelBox; /* +0xe */
    GEO_tdstElementIndexedTriangles_* p_stGeometricElementForVisualisation; /* +0x10 */
    COL_tdstTripledIndex_* d_stListOfFacesEdges; /* +0x14 */
    MTH3D_tdstVector_* d_stListOfEdgesNormals; /* +0x18 */
    int d_xListOfEdgesCoeff; /* +0x1c */
    short xNbEdges; /* +0x20 */
};

struct COL_tdstIndexedSphere_ {
    float xRadius; /* +0x0 */
    GMT_tdstGameMaterial_* hMaterial; /* +0x4 */
    short xCenterPoint; /* +0x8 */
};

struct COL_tdstElementSpheres_ {
    COL_tdstIndexedSphere_* d_stListOfSpheres; /* +0x0 */
    short xNbSpheres; /* +0x4 */
    short xIndexOfParallelBox; /* +0x6 */
};

short COL_g_xDepth;
short COL_g_xSelectedDepth;

/* R5900 accumulator dot products and min.s/max.s have no C form under the
 * baseline (see Proj.c and DNMCame.c); scalar operands only. */
#define MTH_DOT3_TO(_result, _ax, _ay, _az, _bx, _by, _bz) \
    asm { mula.s _ax, _bx }                                  \
    asm { madda.s _ay, _by }                                 \
    asm { madd.s _result, _az, _bz }

/* |d|^2 - r^2 (original name unknown). The subtraction stays in C: MWCC
 * fuses "madd.s; x - r*r" into madda.s/msub.s itself and schedules the
 * call's argument setup between them, where an asm msub.s does not move. */
inline float MTH3D_M_xSqrNormMinusSqr(float _xX, float _xY, float _xZ, float _xR)
{
    float _xResult;
    asm
    {
        mula.s _xX, _xX
        madda.s _xY, _xY
        madd.s _xResult, _xZ, _xZ
    }
    return _xResult - _xR * _xR;
}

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

unsigned char INT_fn_bFastRejectIntersectSemiaxeWithSphere(MTH3D_tdstVector_* p_stVertex1, MTH3D_tdstVector_* p_stVect12, MTH3D_tdstVector_* p_stSphereCenter, float xSphereRadius);
short INT_fn_xTrinomeResolution(float xA, float xB, float xC, float* p_xT1, float* p_xT2);

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
unsigned char INT_fn_bIntersectSemiAxeWithSphere(MTH3D_tdstVector_* p_stVertex1, MTH3D_tdstVector_* p_stVect12, MTH3D_tdstVector_* p_stSphereCenter, float xSphereRadius, unsigned char* bBack, float* p_xT, MTH3D_tdstVector_* p_stHit, MTH3D_tdstVector_* p_stNormal);
unsigned char INT_fn_bFastRejectIntersectSemiaxeWithSphere(MTH3D_tdstVector_* p_stVertex1, MTH3D_tdstVector_* p_stVect12, MTH3D_tdstVector_* p_stSphereCenter, float xSphereRadius);


unsigned char INT_fn_bFastRejectIntersectSemiaxeWithSphere(MTH3D_tdstVector_* p_stVertex1, MTH3D_tdstVector_* p_stVect12, MTH3D_tdstVector_* p_stSphereCenter, float xSphereRadius)
{
    float xMin;
    float xMax;

    if (p_stVect12->xX > 0.0f)
    {
        xMin = p_stVertex1->xX;
        xMax = p_stSphereCenter->xX + xSphereRadius;
    }
    else
    {
        xMin = p_stSphereCenter->xX - xSphereRadius;
        xMax = p_stVertex1->xX;
    }
    if (xMax < xMin)
        return 0;

    if (p_stVect12->xY > 0.0f)
    {
        xMin = p_stVertex1->xY;
        xMax = p_stSphereCenter->xY + xSphereRadius;
    }
    else
    {
        xMin = p_stSphereCenter->xY - xSphereRadius;
        xMax = p_stVertex1->xY;
    }
    if (xMax < xMin)
        return 0;

    if (p_stVect12->xZ > 0.0f)
    {
        xMin = p_stVertex1->xZ;
        xMax = p_stSphereCenter->xZ + xSphereRadius;
    }
    else
    {
        xMin = p_stSphereCenter->xZ - xSphereRadius;
        xMax = p_stVertex1->xZ;
    }
    if (xMax < xMin)
        return 0;

    return 1;
}

unsigned char INT_fn_bIntersectSemiAxeWithSphere(MTH3D_tdstVector_* p_stVertex1, MTH3D_tdstVector_* p_stVect12, MTH3D_tdstVector_* p_stSphereCenter, float xSphereRadius, unsigned char* bBack, float* p_xT, MTH3D_tdstVector_* p_stHit, MTH3D_tdstVector_* p_stNormal)
{
    float xInvR;
    float xT1;
    float xT2;
    float xB;

    if (!INT_fn_bFastRejectIntersectSemiaxeWithSphere(p_stVertex1, p_stVect12, p_stSphereCenter, xSphereRadius))
        return 0;

    {
        float xDx;
        float xDy;
        float xDz;
        float xVz;
        float xVy;
        float xVx;
        float xA;

        xDx = p_stVertex1->xX - p_stSphereCenter->xX; xDy = p_stVertex1->xY - p_stSphereCenter->xY; xDz = p_stVertex1->xZ - p_stSphereCenter->xZ;
        xVz = p_stVect12->xZ; xVy = p_stVect12->xY; xVx = p_stVect12->xX;
        MTH_DOT3_TO(xA, xVx, xVy, xVz, xVx, xVy, xVz)
        MTH_DOT3_TO(xB, xVx, xVy, xVz, xDx, xDy, xDz)
        xB = xB + xB;
        switch (INT_fn_xTrinomeResolution(xA, xB, MTH3D_M_xSqrNormMinusSqr(xDx, xDy, xDz, xSphereRadius), &xT1, &xT2))
        {
        case 2:
            *p_xT = MTH_M_xMin(xT1, xT2);
            if (0.0f <= *p_xT)
            {
                *bBack = 0;
                xInvR = 1.0f / xSphereRadius;
        p_stHit->xX = p_stVertex1->xX + *p_xT * p_stVect12->xX;
        p_stHit->xY = p_stVertex1->xY + *p_xT * p_stVect12->xY;
        p_stHit->xZ = p_stVertex1->xZ + *p_xT * p_stVect12->xZ;
        p_stNormal->xX = p_stHit->xX - p_stSphereCenter->xX;
        p_stNormal->xY = p_stHit->xY - p_stSphereCenter->xY;
        p_stNormal->xZ = p_stHit->xZ - p_stSphereCenter->xZ;
        p_stNormal->xX = xInvR * p_stNormal->xX;
        p_stNormal->xY = xInvR * p_stNormal->xY;
        p_stNormal->xZ = xInvR * p_stNormal->xZ;
        return 1;
            }
            *p_xT = MTH_M_xMax(xT1, xT2);
            if (0.0f <= *p_xT)
            {
                *bBack = 1;
                xInvR = 1.0f / xSphereRadius;
        p_stHit->xX = p_stVertex1->xX + *p_xT * p_stVect12->xX;
        p_stHit->xY = p_stVertex1->xY + *p_xT * p_stVect12->xY;
        p_stHit->xZ = p_stVertex1->xZ + *p_xT * p_stVect12->xZ;
        p_stNormal->xX = p_stHit->xX - p_stSphereCenter->xX;
        p_stNormal->xY = p_stHit->xY - p_stSphereCenter->xY;
        p_stNormal->xZ = p_stHit->xZ - p_stSphereCenter->xZ;
        p_stNormal->xX = xInvR * p_stNormal->xX;
        p_stNormal->xY = xInvR * p_stNormal->xY;
        p_stNormal->xZ = xInvR * p_stNormal->xZ;
        return 1;
            }
            break;
        case 1:
            if (0.0f <= xT1)
            {
                *bBack = 1;
                xInvR = 1.0f / xSphereRadius;
                *p_xT = xT1;
        p_stHit->xX = p_stVertex1->xX + *p_xT * p_stVect12->xX;
        p_stHit->xY = p_stVertex1->xY + *p_xT * p_stVect12->xY;
        p_stHit->xZ = p_stVertex1->xZ + *p_xT * p_stVect12->xZ;
        p_stNormal->xX = p_stHit->xX - p_stSphereCenter->xX;
        p_stNormal->xY = p_stHit->xY - p_stSphereCenter->xY;
        p_stNormal->xZ = p_stHit->xZ - p_stSphereCenter->xZ;
        p_stNormal->xX = xInvR * p_stNormal->xX;
        p_stNormal->xY = xInvR * p_stNormal->xY;
        p_stNormal->xZ = xInvR * p_stNormal->xZ;
        return 1;
            }
            break;
        }
        return 0;
    }
}
