/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\COL\CollGO.c */

#include "r3/COL.h"
#include <stddef.h>
#include "r3/ENG.h"
#include "r3/GMT.h"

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

COL_tdstGVForCollision_ COL_g_stGVForCol;

void MAT_fn_vSetIdentity(MAT_tdstTransformation_* p_stMatrix);
void MAT_fn_vInvert(MAT_tdstTransformation_* pDest, MAT_tdstTransformation_* pSource);
void MAT_fn_vCompose(MAT_tdstTransformation_* pDest, MAT_tdstTransformation_* pA, MAT_tdstTransformation_* pB);
float MAT_fn_xGetMaxScaleTest(MAT_tdstTransformation_* p_stTransform);

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void COL_fn_vCollideStaticGeomObj1WithStaticGeomObj2(COL_tdstCollideObject_* _hGeometricObject1, MAT_tdstTransformation_* _p_stGeometricObjectStartMatrix1, MAT_tdstTransformation_* _p_stGeometricObjectEndMatrix1, COL_tdstCollideObject_* _hGeometricObject2, MAT_tdstTransformation_* _p_stGeometricObjectMatrix2, void* _p_vParameter1, short _sParameter2, unsigned char _bStaticGeomObjHasNoTransformationMatrix, unsigned char _bDynamicGeomObjHasZoomInsteadOfScale);
void COL_fn_vInitCollideStaticGeomObjWithStaticGeomObj(COL_tdstGVForCollision_* p_stGV);
void COL_fn_vCollideStaticElementSpheresWithStaticElements(COL_tdstGVForCollision_* p_stGV);
unsigned char COL_fn_bDetectCollisionStaticGeomObjWithStaticGeomObj(COL_tdstBoundingSphere_* _hDynamicGeometricObject, MAT_tdstTransformation_* _p_stDynamicGeometricObjectMatrix, void* _hStaticGeometricObject, MAT_tdstTransformation_* _p_stStaticGeometricObjectMatrix, unsigned char _bStaticGeomObjHasNoTransformationMatrix, unsigned char _bDynamicGeomObjHasZoomInsteadOfScale, unsigned char _bHasABoxBoundingVolume);
float MAT_fn_xGetMaxScaleTest(MAT_tdstTransformation_* _hTransform);

/* Retail loads each radius before the scale call, which MWCC only does
 * for an inline accessor. */
inline float GEO_fn_xGetBoundingSphereRadius(COL_tdstBoundingSphere_* p_stSphere)
{
    return p_stSphere->xRadius;
}

/* R5900 accumulator ops have no C form under the baseline. */
inline float MTH4D_xSqrVector3(MTH4D_tdstVector_* p_stV)
{
    float xX, xY, xZ, xResult;

    xZ = p_stV->xZ;
    xY = p_stV->xY;
    xX = p_stV->xX;
    asm { mula.s xX, xX }
    asm { madda.s xY, xY }
    asm { madd.s xResult, xZ, xZ }
    return xResult;
}

#define M_MAX(a, b) (((a) > (b)) ? (a) : (b))

float PS2SQRTF(float x);

float MAT_fn_xGetMaxScaleTest(MAT_tdstTransformation_* _hTransform)
{
    MTH4D_tdstVector_* p_stScale;
    MTH4D_tdstMatrix_* p_stMatrix;
    float xMax;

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
        p_stMatrix = &_hTransform->stTransformMatrix;
        xMax = M_MAX(MTH4D_xSqrVector3(&p_stMatrix->stCol_0), MTH4D_xSqrVector3(&p_stMatrix->stCol_1));
        xMax = M_MAX(xMax, MTH4D_xSqrVector3(&p_stMatrix->stCol_2));
        xMax = PS2SQRTF(xMax);
        return 1.4142135f * xMax;

    default:
        xMax = 1.0f;
        break;
    }
    return xMax;
}

/* The debug record lists six parameters, but both callers (GAM/Collisio.c)
 * pass a seventh in t2 and this body tests t2: the unused sixth parameter is
 * omitted from the debug record. */

unsigned char COL_fn_bDetectCollisionStaticGeomObjWithStaticGeomObj(COL_tdstBoundingSphere_* _hDynamicGeometricObject, MAT_tdstTransformation_* _p_stDynamicGeometricObjectMatrix, void* _hStaticGeometricObject, MAT_tdstTransformation_* _p_stStaticGeometricObjectMatrix, unsigned char _bStaticGeomObjHasNoTransformationMatrix, unsigned char _bDynamicGeomObjHasZoomInsteadOfScale, unsigned char _bHasABoxBoundingVolume)
{
    float fGap;
    float xRadiusDinG;
    float xRadiusSum;
    MTH4D_tdstVector_* pResult;
    MTH4D_tdstMatrix_* p_stMatrix;
    MTH4D_tdstVector_* p_stMax;
    MTH4D_tdstVector_* p_stTranslation;

    p_stMatrix = &_p_stDynamicGeometricObjectMatrix->stTransformMatrix;
    asm {
        lqc2 vf5, 0x0(_hDynamicGeometricObject)
        lqc2 vf1, 0x0(p_stMatrix)
        lqc2 vf2, 0x10(p_stMatrix)
        lqc2 vf3, 0x20(p_stMatrix)
        lqc2 vf4, 0x30(p_stMatrix)

        vmulax.xyzw ACC, vf1, vf5x
        vmadday.xyzw ACC, vf2, vf5y
        vmaddaz.xyzw ACC, vf3, vf5z
        vmaddw.xyzw vf30, vf4, vf0w
    }

    if (!_bHasABoxBoundingVolume)
    {
        if (_bStaticGeomObjHasNoTransformationMatrix)
        {
            MTH4D_tdstVector_* p_stVector = &_p_stStaticGeometricObjectMatrix->stTransformMatrix.stCol_3;
            asm {
                lqc2 vf5, 0x0(_hStaticGeometricObject)
                lqc2 vf6, 0x0(p_stVector)
                vadd.xyzw vf31, vf5, vf6
            }
        }
        else
        {
            MTH4D_tdstMatrix_* p_stSMatrix = &_p_stStaticGeometricObjectMatrix->stTransformMatrix;
            asm {
                lqc2 vf5, 0x0(_hStaticGeometricObject)
                lqc2 vf1, 0x0(p_stSMatrix)
                lqc2 vf2, 0x10(p_stSMatrix)
                lqc2 vf3, 0x20(p_stSMatrix)
                lqc2 vf4, 0x30(p_stSMatrix)

                vmulax.xyzw ACC, vf1, vf5x
                vmadday.xyzw ACC, vf2, vf5y
                vmaddaz.xyzw ACC, vf3, vf5z
                vmaddw.xyzw vf31, vf4, vf0w
            }
        }

        xRadiusSum = (_bStaticGeomObjHasNoTransformationMatrix ? GEO_fn_xGetBoundingSphereRadius((COL_tdstBoundingSphere_*)_hStaticGeometricObject) : GEO_fn_xGetBoundingSphereRadius((COL_tdstBoundingSphere_*)_hStaticGeometricObject) * MAT_fn_xGetMaxScaleTest(_p_stStaticGeometricObjectMatrix)) + GEO_fn_xGetBoundingSphereRadius(_hDynamicGeometricObject) * MAT_fn_xGetMaxScaleTest(_p_stDynamicGeometricObjectMatrix);

        asm {
            vsub.xyzw vf5, vf30, vf31
            vmul.xyz vf5, vf5, vf5
            vaddy.x vf5, vf5, vf5y
            vaddz.x vf5, vf5, vf5z
            qmfc2 v0, vf5
            mtc1 v0, fGap
        }

        return fGap <= xRadiusSum * xRadiusSum;
    }

    xRadiusDinG = GEO_fn_xGetBoundingSphereRadius(_hDynamicGeometricObject) * MAT_fn_xGetMaxScaleTest(_p_stDynamicGeometricObjectMatrix);
    pResult = (MTH4D_tdstVector_*)0x70000000;
    p_stTranslation = &_p_stStaticGeometricObjectMatrix->stTransformMatrix.stCol_3;
    p_stMax = &((COL_tdstParallelBox_*)_hStaticGeometricObject)->stMaxPoint;
    asm {
        .set noreorder
        mfc1 v0, xRadiusDinG

        lqc2 vf1, 0x0(p_stMax)
        lqc2 vf3, 0x0(p_stTranslation)
        lqc2 vf2, 0x0(_hStaticGeometricObject)

        qmtc2 v0, vf5

        vadd.xyzw vf1, vf3, vf1
        vadd.xyzw vf2, vf3, vf2
        vsubx.xyz vf6, vf30, vf5x
        vaddx.xyz vf7, vf30, vf5x
        vsub.xyz vf9, vf6, vf1
        vsub.xyz vf8, vf2, vf7

        vmax.xyzw vf10, vf8, vf9
        vmaxz.x vf10, vf10, vf10z
        vmaxy.x vf10, vf10, vf10y

        sqc2 vf10, 0x0(pResult)
        .set reorder
    }

    return (*(unsigned int*)0x70000000 & 0x80000000) != 0;
}

static inline unsigned char COL_fn_lHasDynamicType(COL_tdstGVForCollision_* p_stGV)
{
    COL_tdstCollideObject_* p_stObj = p_stGV->p_stDynamicColObj;
    short lIndex;
    for (lIndex = 0; lIndex < p_stObj->xNbElements; lIndex++)
    {
        switch (p_stObj->d_xListOfElementsTypes[lIndex])
        {
        case 1:
        case 7:
        case 8:
            return 1;
        }
    }
    return 0;
}

void COL_fn_vInitCollideStaticGeomObjWithStaticGeomObj(COL_tdstGVForCollision_* p_stGV)
{
    short sType;
    short lIndex;
    unsigned char lFound;

    MAT_fn_vSetIdentity(&p_stGV->stInvMatrix);
    MAT_fn_vSetIdentity(&p_stGV->stD2ST0TransformMatrix);
    MAT_fn_vSetIdentity(&p_stGV->stD2ST1TransformMatrix);
    MAT_fn_vSetIdentity(&p_stGV->stS2DT0TransformMatrix);
    MAT_fn_vSetIdentity(&p_stGV->stS2DT1TransformMatrix);
    MAT_fn_vInvert(&p_stGV->stInvMatrix, p_stGV->p_stStaticGeomObjMatrix);
    MAT_fn_vCompose(&p_stGV->stD2ST0TransformMatrix, &p_stGV->stInvMatrix, p_stGV->p_stT0DynamicGeomObjMatrix);
    MAT_fn_vCompose(&p_stGV->stD2ST1TransformMatrix, &p_stGV->stInvMatrix, p_stGV->p_stT1DynamicGeomObjMatrix);

    lFound = COL_fn_lHasDynamicType(p_stGV);

    if (!lFound)
    {
        p_stGV->ulSelectedCollisionCases &= 0xFFFFFF0Fu;
        p_stGV->ulSelectedCollisionCases &= 0xFFFFFEFFu;
        p_stGV->ulSelectedCollisionCases &= 0xFFFFF9FFu;
        p_stGV->ulSelectedCollisionCases &= 0xFFFFE7FFu;
        p_stGV->ulSelectedCollisionCases &= 0xFE001FFFu;
    }

    p_stGV->p_stOctree = p_stGV->p_stStaticColObj->p_stOctree;
    if (p_stGV->bStaticGeomObjHasNoTransformationMatrix)
    {
        p_stGV->xStaticScale = 1.0f;
    }
    else
    {
        p_stGV->xStaticScale = MAT_fn_xGetMaxScaleTest(p_stGV->p_stStaticGeomObjMatrix);
    }
}

inline void COL_fn_vComputeCollisionStaticGeomObjWithStaticGeomObj(COL_tdstGVForCollision_* p_stGV)
{
    short xDynamicElementIndex;
    if (p_stGV->ulSelectedCollisionCases & 0x1FFE000) {
        for (xDynamicElementIndex = 0; xDynamicElementIndex < p_stGV->p_stDynamicColObj->xNbElements; xDynamicElementIndex++) {
            switch (p_stGV->p_stDynamicColObj->d_xListOfElementsTypes[xDynamicElementIndex]) {
            case 7:
                if (p_stGV->ulSelectedCollisionCases & 0x1E0000) {
                    p_stGV->p_stDynamicElementSpheres = ((COL_tdstElementSpheres_**)p_stGV->p_stDynamicColObj->d_stListOfElements)[xDynamicElementIndex];
                    if (p_stGV->p_stDynamicElementSpheres->xNbSpheres)
                        COL_fn_vCollideStaticElementSpheresWithStaticElements(p_stGV);
                }
                break;
            }
        }
    }
}

void COL_fn_vCollideStaticGeomObj1WithStaticGeomObj2(COL_tdstCollideObject_* _hGeometricObject1, MAT_tdstTransformation_* _p_stGeometricObjectStartMatrix1, MAT_tdstTransformation_* _p_stGeometricObjectEndMatrix1, COL_tdstCollideObject_* _hGeometricObject2, MAT_tdstTransformation_* _p_stGeometricObjectMatrix2, void* _p_vParameter1, short _sParameter2, unsigned char _bStaticGeomObjHasNoTransformationMatrix, unsigned char _bDynamicGeomObjHasZoomInsteadOfScale)
{
    COL_g_stGVForCol.bStaticGeomObjHasNoTransformationMatrix = _bStaticGeomObjHasNoTransformationMatrix;
    COL_g_stGVForCol.bDynamicGeomObjHasZoomInsteadOfScale = _bDynamicGeomObjHasZoomInsteadOfScale;
    COL_g_stGVForCol.p_stDynamicColObj = _hGeometricObject1;
    COL_g_stGVForCol.p_stT0DynamicGeomObjMatrix = _p_stGeometricObjectEndMatrix1;
    COL_g_stGVForCol.p_stT1DynamicGeomObjMatrix = _p_stGeometricObjectStartMatrix1;
    COL_g_stGVForCol.p_stStaticColObj = _hGeometricObject2;
    COL_g_stGVForCol.p_stStaticGeomObjMatrix = _p_stGeometricObjectMatrix2;
    COL_g_stGVForCol.ulSelectedCollisionCases = 0x1FFFFFF;
    COL_g_stGVForCol.p_vParameter1 = (int)_p_vParameter1;
    COL_g_stGVForCol.sParameter2 = _sParameter2;


    if (_hGeometricObject1 == NULL
        || _hGeometricObject2 == NULL
        || _hGeometricObject1->xNbPoints == 0
        || _hGeometricObject2->xNbPoints == 0
        || _hGeometricObject1->xNbElements == 0
        || _hGeometricObject2->xNbElements == 0)
        return;


    COL_fn_vInitCollideStaticGeomObjWithStaticGeomObj(&COL_g_stGVForCol);


    COL_fn_vComputeCollisionStaticGeomObjWithStaticGeomObj(&COL_g_stGVForCol);
}
