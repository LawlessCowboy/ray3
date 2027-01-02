/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GEO\GEO_Ed\GeoBdvEd.c */

#include "r3/SECT.h"
#include "r3/SAI.h"
#include "r3/CINE.h"
#include <stddef.h>
#include "r3/MTH3DVec.h"

typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct GEO_tdstSprite_ GEO_tdstSprite_;
typedef struct MTH2D_tdstVector_ MTH2D_tdstVector_;
typedef struct GEO_tdstIndexedSprite_ GEO_tdstIndexedSprite_;

struct GEO_tdstSprite_ {
    short xNbSprites; /* +0x0 */
    int d_xSpriteDrawMode; /* +0x4 */
    int d_xThresholds; /* +0x8 */
    MTH2D_tdstVector_* d_xSizeOfSprite; /* +0xc */
    MTH2D_tdstVector_* d_xDisplacementOfSprite; /* +0x10 */
    GLI_tdstMaterial_** d_hVisualMaterial; /* +0x14 */
};

struct MTH2D_tdstVector_ {
    float xX; /* +0x0 */
    float xY; /* +0x4 */
};

struct GEO_tdstIndexedSprite_ {
    GEO_tdstSprite_* hSprite; /* +0x0 */
    MTH2D_tdstVector_ stSize; /* +0x4 */
    MTH3D_tdstVector_ stAxe; /* +0xc */
    ACP_tdst2DUVValues_ stUVpos; /* +0x18 */
    ACP_tdst2DUVValues_ stUVsize; /* +0x20 */
    short xCenterPoint; /* +0x28 */
};

int gs_hVisualMaterial;

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void GEO_vSetFaceOfIndexedTriangles(GEO_tdstGeometricObject_* hObject, short hElement, short xIndexOfFace, short xPoint1, short xPoint2, short xPoint3);
void GEO_fn_vAddObjectToSphere(GEO_tdstGeometricObject_* _hGeometricObject, MTH3D_tdstVector_* _p_stSphereCenter, float* _p_xSphereRadius);
void GEO_fn_vComputeBoundingSphereOfOneSphereAndOnePoint(MTH3D_tdstVector_* _p_stReturnedSphereCenter, float* _p_xReturnedSphereRadius, MTH3D_tdstVector_* _p_stFirstSphereCenter, float _xFirstSphereRadius, MTH3D_tdstVector_* _p_stSecondSphereCenter);

#define MTH_SQRT_TO(_result, _value) \
    asm { sqrt.s _result, _value }
#define MTH_SQR2_TO(_result, _x, _y) \
    asm { mula.s _x, _x }              \
    asm { madd.s _result, _y, _y }

void GEO_fn_vComputeBoundingSphereOfTwoSpheres(MTH3D_tdstVector_* _p_stReturnedSphereCenter, float* _p_xReturnedSphereRadius, MTH3D_tdstVector_* _p_stFirstSphereCenter, float _xFirstSphereRadius, MTH3D_tdstVector_* _p_stSecondSphereCenter, float _xSecondSphereRadius);

/* Recovered PS2 MTH scalar helpers: sqrt.s and the R5900 accumulator ops
   have no C form under the baseline. */
#define MTH_SQR3_TO(_result, _x, _y, _z) \
    asm { mula.s _x, _x }                  \
    asm { madda.s _y, _y }                 \
    asm { madd.s _result, _z, _z }

void GEO_fn_vComputeBoundingSphereOfTwoSpheres(MTH3D_tdstVector_* _p_stReturnedSphereCenter, float* _p_xReturnedSphereRadius, MTH3D_tdstVector_* _p_stFirstSphereCenter, float _xFirstSphereRadius, MTH3D_tdstVector_* _p_stSecondSphereCenter, float _xSecondSphereRadius)
{
    float xAlpha;
    float xX, xY, xZ;
    float xSqrNorm;
    float xNorm;

    xX = _p_stFirstSphereCenter->xX - _p_stSecondSphereCenter->xX;
    xY = _p_stFirstSphereCenter->xY - _p_stSecondSphereCenter->xY;
    xZ = _p_stFirstSphereCenter->xZ - _p_stSecondSphereCenter->xZ;
    MTH_SQR3_TO(xSqrNorm, xX, xY, xZ) MTH_SQRT_TO(xNorm, xSqrNorm)
    if (xNorm + _xFirstSphereRadius <= _xSecondSphereRadius)
    {
        MTH3D_M_vCopyVector(_p_stReturnedSphereCenter, _p_stSecondSphereCenter);

        *_p_xReturnedSphereRadius = _xSecondSphereRadius;
    }
    else if (xNorm + _xSecondSphereRadius < _xFirstSphereRadius)
    {
        MTH3D_M_vCopyVector(_p_stReturnedSphereCenter, _p_stFirstSphereCenter);

        *_p_xReturnedSphereRadius = _xFirstSphereRadius;
    }
    else
    {
        xAlpha = (1.0f - (_xFirstSphereRadius - _xSecondSphereRadius) / xNorm) / 2.0f;
        _p_stReturnedSphereCenter->xX = _p_stFirstSphereCenter->xX + xAlpha * (_p_stSecondSphereCenter->xX - _p_stFirstSphereCenter->xX);
        _p_stReturnedSphereCenter->xY = _p_stFirstSphereCenter->xY + xAlpha * (_p_stSecondSphereCenter->xY - _p_stFirstSphereCenter->xY);
        _p_stReturnedSphereCenter->xZ = _p_stFirstSphereCenter->xZ + xAlpha * (_p_stSecondSphereCenter->xZ - _p_stFirstSphereCenter->xZ);
        *_p_xReturnedSphereRadius = (xNorm + _xFirstSphereRadius + _xSecondSphereRadius) / 2.0f;
    }
}

void GEO_fn_vComputeBoundingSphereOfOneSphereAndOnePoint(MTH3D_tdstVector_* _p_stReturnedSphereCenter, float* _p_xReturnedSphereRadius, MTH3D_tdstVector_* _p_stFirstSphereCenter, float _xFirstSphereRadius, MTH3D_tdstVector_* _p_stSecondSphereCenter)
{
    float xAlpha;
    float xX, xY, xZ;
    float xSqrNorm;
    float xNorm;

    xX = _p_stFirstSphereCenter->xX - _p_stSecondSphereCenter->xX;
    xY = _p_stFirstSphereCenter->xY - _p_stSecondSphereCenter->xY;
    xZ = _p_stFirstSphereCenter->xZ - _p_stSecondSphereCenter->xZ;
    MTH_SQR3_TO(xSqrNorm, xX, xY, xZ) MTH_SQRT_TO(xNorm, xSqrNorm)
    if (xNorm <= _xFirstSphereRadius)
    {
        MTH3D_M_vCopyVector(_p_stReturnedSphereCenter, _p_stFirstSphereCenter);

        *_p_xReturnedSphereRadius = _xFirstSphereRadius;
    }
    else
    {
        xAlpha = (1.0f - _xFirstSphereRadius / xNorm) / 2.0f;
        _p_stReturnedSphereCenter->xX = _p_stFirstSphereCenter->xX + xAlpha * (_p_stSecondSphereCenter->xX - _p_stFirstSphereCenter->xX);
        _p_stReturnedSphereCenter->xY = _p_stFirstSphereCenter->xY + xAlpha * (_p_stSecondSphereCenter->xY - _p_stFirstSphereCenter->xY);
        _p_stReturnedSphereCenter->xZ = _p_stFirstSphereCenter->xZ + xAlpha * (_p_stSecondSphereCenter->xZ - _p_stFirstSphereCenter->xZ);
        *_p_xReturnedSphereRadius = (xNorm + _xFirstSphereRadius) / 2.0f;
    }
}

inline void GEO_fn_vComputeBoundingSphereOfSprite(GEO_tdstIndexedSprite_* p_stIndexedSprite, float* p_stSphereRadius)
{
    float xLocalValueX, xLocalValueY;
    float xSqrNorm;
    float xRadius;
    xLocalValueX = p_stIndexedSprite->stSize.xX * (p_stIndexedSprite->hSprite->d_xSizeOfSprite[0].xX
        + p_stIndexedSprite->hSprite->d_xDisplacementOfSprite[0].xX);
    xLocalValueY = p_stIndexedSprite->stSize.xY * (p_stIndexedSprite->hSprite->d_xSizeOfSprite[0].xY
        + p_stIndexedSprite->hSprite->d_xDisplacementOfSprite[0].xY);
    xSqrNorm = xLocalValueX * xLocalValueX + xLocalValueY * xLocalValueY;
    MTH_SQRT_TO(xRadius, xSqrNorm)
    *p_stSphereRadius = xRadius;
}

void GEO_fn_vAddObjectToSphere(GEO_tdstGeometricObject_* _hGeometricObject, MTH3D_tdstVector_* _p_stSphereCenter, float* _p_xSphereRadius)
{
    MTH3D_tdstVector_* p_stVertex;
    int i, lElementCounter;
    GEO_tdstElementSpheres_* p_stLocalElementSphere;
    GEO_tdstElementSprite_* p_stLocalElementSprite;
    MTH3D_tdstVector_ stSphereCenterLocal;
    float xSphereRadiusLocal;

    p_stVertex = _hGeometricObject->d_stListOfPoints;
    for (i = 0; i < _hGeometricObject->xNbPoints; i++, p_stVertex++)
    {
        GEO_fn_vComputeBoundingSphereOfOneSphereAndOnePoint(_p_stSphereCenter, _p_xSphereRadius, _p_stSphereCenter, *_p_xSphereRadius, p_stVertex);
    }

    for (lElementCounter = 0; lElementCounter < _hGeometricObject->xNbElements; lElementCounter++)
    {
        switch (((short*)_hGeometricObject->d_xListOfElementsTypes)[lElementCounter])
        {
        case 3:
            p_stLocalElementSprite = ((GEO_tdstElementSprite_**)_hGeometricObject->d_stListOfElements)[lElementCounter];
            for (i = 0; i < p_stLocalElementSprite->xNbSprites; i++)
            {
                GEO_fn_vComputeBoundingSphereOfSprite(&p_stLocalElementSprite->d_stListOfSprites[i], &xSphereRadiusLocal);
                stSphereCenterLocal = *(_hGeometricObject->d_stListOfPoints + p_stLocalElementSprite->d_stListOfSprites[i].xCenterPoint);
                GEO_fn_vComputeBoundingSphereOfTwoSpheres(_p_stSphereCenter, _p_xSphereRadius, _p_stSphereCenter,
                    *_p_xSphereRadius, &stSphereCenterLocal, xSphereRadiusLocal);
            }
            break;
        case 7:
            p_stLocalElementSphere = ((GEO_tdstElementSpheres_**)_hGeometricObject->d_stListOfElements)[lElementCounter];
            for (i = 0; i < p_stLocalElementSphere->xNbSpheres; i++)
            {
                stSphereCenterLocal = _hGeometricObject->d_stListOfPoints[p_stLocalElementSphere->d_stListOfSpheres[i].xCenterPoint];
                GEO_fn_vComputeBoundingSphereOfTwoSpheres(_p_stSphereCenter, _p_xSphereRadius, _p_stSphereCenter,
                    *_p_xSphereRadius, &stSphereCenterLocal, p_stLocalElementSphere->d_stListOfSpheres[i].xRadius);
            }
            break;
        case 8:
        case 9:
            break;
        }
    }
}
