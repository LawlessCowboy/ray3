/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\SPO\HiePick.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>
#include "r3/CINE.h"
#include "r3/COL.h"
#include "r3/GMT.h"
#include "r3/HIE.h"
#include "r3/SECT.h"

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct AI_tdstMind_ AI_tdstMind_;
typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct _SND_tdstBlockEvent _SND_tdstBlockEvent;
typedef struct tdstDynam_ tdstDynam_;
typedef struct GLI_tdstDataOfElement_ GLI_tdstDataOfElement_;
typedef struct PIC_tdstPickedObject_ PIC_tdstPickedObject_;
typedef struct HIE_tdstPickInfo_ HIE_tdstPickInfo_;

struct GLI_tdstDataOfElement_ {
    MTH3D_tdstVector_ stHit; /* +0x0 */
    float xDistance; /* +0xc */
    short xElements; /* +0x10 */
    short xIndexOfFace; /* +0x12 */
    short xIndexOfEdge; /* +0x14 */
    short xIndexOfPoint; /* +0x16 */
};

struct PIC_tdstPickedObject_ {
    PIC_tdeModePicking_ xModePicking; /* +0x0 */
    short xNbElements; /* +0x4 */
    GLI_tdstDataOfElement_ aDEF_stDataOfElement[3]; /* +0x8 */
};

struct HIE_tdstPickInfo_ {
    HIE_tdstSuperObject_* hSprObject; /* +0x0 */
    GEO_tdstGeometricObject_* hGeoObject; /* +0x4 */
    COL_tdstCollideObject_* hCollideObject; /* +0x8 */
    PIC_tdstPickedObject_ stPickedObject; /* +0xc */
};

unsigned int g_ulSpoMask;
int GeoHandle;
float VoidReal;
int g_p_stCurrentMatrix;
int HIE_g_hCurrentMatrix;
int HIE_g_a_hMatrixStack[50];
int HIE_g_lNbMatrixInStack;
unsigned char SHW_g_bCurrentlyDrawingShadow;

char HIE_cDetectObjectIntersectSegmentWithSuperObject(MTH3D_tdstVector_* p_stVertexA, MTH3D_tdstVector_* p_stVectAB, HIE_tdstSuperObject_* _hSprObj, char cTypeOfSearch, int* a_lHandleOnResult, short* p_NbOfObjectsFound);

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
MAT_tdstTransformation_* GEO_fn_hCreateMatrix(void);
int HIE_bDetectIntersectSegmentWithSuperObject(MTH3D_tdstVector_* p_stVertexA, MTH3D_tdstVector_* p_stVectAB, HIE_tdstSuperObject_* _hSprObj);
char HIE_cDetectObjectIntersectSegmentWithSuperObject(MTH3D_tdstVector_* p_stVertexA, MTH3D_tdstVector_* p_stVectAB, HIE_tdstSuperObject_* _hSprObj, char cTypeOfSearch, int* a_lHandleOnResult, short* p_NbOfObjectsFound);
unsigned char HIE_bIntersectSegmentWithFirstSuperObject(MTH3D_tdstVector_* _p_stVertexA, MTH3D_tdstVector_* _p_stVectAB, HIE_tdstSuperObject_* hSprObj, MTH3D_tdstVector_* _p_stHit, MTH3D_tdstVector_* _p_stNormal, HIE_tdstSuperObject_** _p_hSprObjHit, GMT_tdstCollideMaterial_** _p_hColMat);

typedef struct COL_tdstIndexedSphere_ {
    float xRadius; /* +0x0 */
    GMT_tdstGameMaterial_* hMaterial; /* +0x4 */
    short xCenterPoint; /* +0x8 */
} COL_tdstIndexedSphere_;

typedef struct COL_tdstElementSpheres_ {
    COL_tdstIndexedSphere_* d_stListOfSpheres; /* +0x0 */
} COL_tdstElementSpheres_;

extern unsigned char HIE_fn_bLoadIdentity(void);
extern short fn_xIntersectSegmentWithRepositioningSuperObject(MTH3D_tdstVector_* p_stVertexA, MTH3D_tdstVector_* p_stVectAB, HIE_tdstSuperObject_* _hSprObj, HIE_tdstPickInfo_* p_stPickInfo, short* p_xNbPickInfo);
extern void COL_vGetNormalOfGeometricObjectElement(COL_tdstCollideObject_* hObject, short xElement, short xIndexOfElement, MTH3D_tdstVector_* p_stNormal);
extern void COL_vGetGameMaterialOfIndexedTriangles(COL_tdstCollideObject_* hObject, short hElement, GMT_tdstGameMaterial_** p_hMaterial);
extern GMT_tdstCollideMaterial_* GMT_fn_hGetCollideMaterial(GMT_tdstGameMaterial_* hMaterial);
extern void MAT_fn_vApplyOnVector(MTH3D_tdstVector_* p_stDest, MAT_tdstTransformation_* hMatrix, MTH3D_tdstVector_* p_stSrc);

#define HIE_M_vPopMatrix() \
    if (HIE_g_lNbMatrixInStack) { \
        HIE_g_lNbMatrixInStack--; \
        g_p_stCurrentMatrix = HIE_g_hCurrentMatrix = HIE_g_a_hMatrixStack[HIE_g_lNbMatrixInStack - 1]; \
    }

#define MTH_SQR3_TO(_result, _x, _y, _z) \
    asm { mula.s _x, _x }                  \
    asm { madda.s _y, _y }                 \
    asm { madd.s _result, _z, _z }
#define MTH_SQRT_TO(_result, _value) \
    asm { sqrt.s _result, _value }

#define MTH3D_M_vSubVector(p_stDst, p_stA, p_stB) { (p_stDst)->xX = (p_stA)->xX - (p_stB)->xX; (p_stDst)->xY = (p_stA)->xY - (p_stB)->xY; (p_stDst)->xZ = (p_stA)->xZ - (p_stB)->xZ; }
#define MTH3D_M_vMulScalarVector(p_stDst, xScalar, p_stSrc) { (p_stDst)->xX = (xScalar) * (p_stSrc)->xX; (p_stDst)->xY = (xScalar) * (p_stSrc)->xY; (p_stDst)->xZ = (xScalar) * (p_stSrc)->xZ; }

inline float MTH3D_M_xNorm3(float xX, float xY, float xZ)
{
    float xSqr;
    float xNorm;
    MTH_SQR3_TO(xSqr, xX, xY, xZ);
    MTH_SQRT_TO(xNorm, xSqr);
    return xNorm;
}

#define MTH3D_M_vNormalizeVector(p_stVector) \
    { \
        float xNorm = MTH3D_M_xNorm3((p_stVector)->xX, (p_stVector)->xY, (p_stVector)->xZ); \
        if (xNorm != 0.0f) \
            MTH3D_M_vMulScalarVector(p_stVector, 1.0f / xNorm, p_stVector); \
    }

/* MatSp.h inline: the VU0 macro-mode instructions have no C form. */
inline void MAT_fn_vApplyOnVertex(MTH3D_tdstVector_* VectDest, MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* VectA)
{
    MTH4D_tdstVector_ Vtmp;
    MTH4D_tdstMatrix_* p_stMatrix;
    MTH4D_tdstVector_* p_stVtmp;

    p_stMatrix = &_hTransform->stTransformMatrix; p_stVtmp = &Vtmp;
    *(unsigned int*)&Vtmp.xX = *(unsigned int*)&VectA->xX; *(unsigned int*)&Vtmp.xY = *(unsigned int*)&VectA->xY; *(unsigned int*)&Vtmp.xZ = *(unsigned int*)&VectA->xZ;
    asm {
        lqc2 vf1, 0x0(p_stVtmp)
        lqc2 vf2, 0x0(p_stMatrix)
        lqc2 vf3, 0x10(p_stMatrix)
        lqc2 vf4, 0x20(p_stMatrix)
        lqc2 vf5, 0x30(p_stMatrix)
        vmulax.xyzw ACC, vf2, vf1x
        vmadday.xyzw ACC, vf3, vf1y
        vmaddaz.xyzw ACC, vf4, vf1z
        vmaddw.xyzw vf6, vf5, vf0w
        nop
        nop
        sqc2 vf6, 0x0(p_stVtmp)
    }
    ((unsigned int*)VectDest)[0] = *(unsigned int*)&Vtmp.xX; ((unsigned int*)VectDest)[1] = *(unsigned int*)&Vtmp.xY; ((unsigned int*)VectDest)[2] = *(unsigned int*)&Vtmp.xZ;
}

inline void MTH3D_M_vCopyVector(MTH3D_tdstVector_* VectDest, MTH3D_tdstVector_* VectA)
{
    *(unsigned int*)&VectDest->xX = *(unsigned int*)&VectA->xX; *(unsigned int*)&VectDest->xY = *(unsigned int*)&VectA->xY; *(unsigned int*)&VectDest->xZ = *(unsigned int*)&VectA->xZ;
}

inline MAT_tdstTransformation_* HIE_fn_hGetSuperObjectGlobalMatrix(HIE_tdstSuperObject_* hSuperObj)
{
    return hSuperObj->hGlobalMatrix;
}

unsigned char HIE_bIntersectSegmentWithFirstSuperObject(MTH3D_tdstVector_* _p_stVertexA, MTH3D_tdstVector_* _p_stVectAB, HIE_tdstSuperObject_* hSprObj, MTH3D_tdstVector_* _p_stHit, MTH3D_tdstVector_* _p_stNormal, HIE_tdstSuperObject_** _p_hSprObjHit, GMT_tdstCollideMaterial_** _p_hColMat)
{
    GMT_tdstGameMaterial_* hMaterial;
    float xNorm;
    MTH3D_tdstVector_ stNormal;
    MTH3D_tdstVector_ stSphereCenter;
    COL_tdstCollideObject_* p_stCollObject;
    GLI_tdstDataOfElement_* p_stDataOfElement;
    HIE_tdstPickInfo_ aDEF_stIntersInfo[3];
    short xNbInters;
    short xNbPickInfo;

    xNbPickInfo = 0;
    HIE_fn_bLoadIdentity();
    xNbInters = fn_xIntersectSegmentWithRepositioningSuperObject(_p_stVertexA, _p_stVectAB, hSprObj, aDEF_stIntersInfo, &xNbPickInfo);
    HIE_M_vPopMatrix();

    if (xNbInters > 0)
    {
        p_stCollObject = aDEF_stIntersInfo[0].hCollideObject;
        p_stDataOfElement = &aDEF_stIntersInfo[0].stPickedObject.aDEF_stDataOfElement[0];
        if (aDEF_stIntersInfo[0].hSprObject->ulTypeOfLinkedObject & 0x67A)
        {
            *_p_hSprObjHit = aDEF_stIntersInfo[0].hSprObject;
        }
        else
        {
            *_p_hSprObjHit = NULL;
        }
        MTH3D_M_vCopyVector(_p_stHit, &p_stDataOfElement->stHit);

        if (_p_hSprObjHit && ((short*)p_stCollObject->d_xListOfElementsTypes)[p_stDataOfElement->xElements] == 7)
        {
            MAT_fn_vApplyOnVertex(&stSphereCenter, HIE_fn_hGetSuperObjectGlobalMatrix(*_p_hSprObjHit),
                &p_stCollObject->d_stListOfPoints[((COL_tdstElementSpheres_*)((int*)p_stCollObject->d_stListOfElements)[p_stDataOfElement->xElements])->d_stListOfSpheres[p_stDataOfElement->xIndexOfFace].xCenterPoint]);
            MTH3D_M_vSubVector(_p_stNormal, _p_stHit, &stSphereCenter);
            MTH3D_M_vNormalizeVector(_p_stNormal);
        }
        else
        {
            COL_vGetNormalOfGeometricObjectElement(p_stCollObject, p_stDataOfElement->xElements, p_stDataOfElement->xIndexOfFace, &stNormal);
            MAT_fn_vApplyOnVector(_p_stNormal, (*_p_hSprObjHit)->hGlobalMatrix, &stNormal);
            MTH3D_M_vNormalizeVector(_p_stNormal);
        }

        if (_p_hColMat)
        {
            hMaterial = NULL;
            COL_vGetGameMaterialOfIndexedTriangles(p_stCollObject, p_stDataOfElement->xElements, &hMaterial);
            if (hMaterial)
                *_p_hColMat = GMT_fn_hGetCollideMaterial(hMaterial);
        }
        return 1;
    }
    return 0;
}

MTH3D_tdstVector_* COL_fn_pGetMinPointOfParallelBox(COL_tdstParallelBox_* _hBox);
MTH3D_tdstVector_* COL_fn_pGetMaxPointOfParallelBox(COL_tdstParallelBox_* _hBox);
void MAT_fn_vInvert(MAT_tdstTransformation_* _hDest, MAT_tdstTransformation_* _hSource);
float MAT_fn_xGetMaxScaleNonOpt(MAT_tdstTransformation_* _hTransform);
unsigned char INT_fn_bDetectIntersectSegmentWithSphere(MTH3D_tdstVector_* p_stVertexA, MTH3D_tdstVector_* p_stVectAB, MTH3D_tdstVector_* p_stSphereCenter, float xSphereRadius);
unsigned char INT_fn_bDetectIntersectSegmentWithBox(MTH3D_tdstVector_* p_stVertex1, MTH3D_tdstVector_* p_stVect12, MTH3D_tdstVector_* p_stMinPoint, MTH3D_tdstVector_* p_stMaxPoint, float* _p_xT);
unsigned char INT_fn_bDetectIntersectSegmentWithFaceOfCollideObject(MTH3D_tdstVector_* p_stVertexA, MTH3D_tdstVector_* p_stVectAB, COL_tdstCollideObject_* p_stGeomObj);
tdstPhysicalCollSet_* PO_fn_hGetCollideSet(PO_tdstPhysicalObject_* hPO);
GEO_tdstVisualSet_* PO_fn_hGetVisualSet(PO_tdstPhysicalObject_* _hPhysicalObject);
PO_tdstPhysicalObject_* IPO_fn_hGetPhysicalObject(IPO_tdstInstanciatedPhysicalObject_* hIPO);
COL_tdstCollideObject_* PCS_fn_hGetZdrGeoObjOfPhysicalCollSet(tdstPhysicalCollSet_* _hPhyCollSet);
COL_tdstCollideObject_* fn_hMakeOneObjectFromManyZdx(unsigned char _ucZoneType, HIE_tdstSuperObject_* _hCharacter);
int PIC_bIntersectSegmentWithCollideObject(MTH3D_tdstVector_* p_stCameraPos, MTH3D_tdstVector_* p_stVertex12, COL_tdstCollideObject_* p_stObject, PIC_tdstPickedObject_* p_stPickedObject);
void GLI_vGetVisualSetLOD(GEO_tdstVisualSet_* p_stVisualSet, int lNumberOfLodToGet, float* p_xThreshold, GEO_tdstGeometricObject_** h_stObject);

#define HIE_M_hGetGeoOfVisualSet(_hVisualSet) (GLI_vGetVisualSetLOD(_hVisualSet, 0, &VoidReal, (GEO_tdstGeometricObject_**)&GeoHandle), (GEO_tdstGeometricObject_*)GeoHandle)

/* Same MatSp.h VU0 body as MAT_fn_vApplyOnVertex above; this caller expands
   it with the temporary's address set up first. */
inline void MAT_M_vApplyOnVertex(MTH3D_tdstVector_* VectDest, MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* VectA)
{
    MTH4D_tdstVector_ Vtmp;
    MTH4D_tdstVector_* p_stVtmp;
    MTH4D_tdstMatrix_* p_stMatrix;

    p_stVtmp = &Vtmp; p_stMatrix = &_hTransform->stTransformMatrix;
    *(unsigned int*)&Vtmp.xX = *(unsigned int*)&VectA->xX; *(unsigned int*)&Vtmp.xY = *(unsigned int*)&VectA->xY; *(unsigned int*)&Vtmp.xZ = *(unsigned int*)&VectA->xZ;
    asm { .set noreorder }
    asm {
        lqc2 vf1, 0x0(p_stVtmp)
        lqc2 vf2, 0x0(p_stMatrix)
        lqc2 vf3, 0x10(p_stMatrix)
        lqc2 vf4, 0x20(p_stMatrix)
        lqc2 vf5, 0x30(p_stMatrix)
        vmulax.xyzw ACC, vf2, vf1x
        vmadday.xyzw ACC, vf3, vf1y
        vmaddaz.xyzw ACC, vf4, vf1z
        vmaddw.xyzw vf6, vf5, vf0w
        nop
        nop
        sqc2 vf6, 0x0(p_stVtmp)
    }
    asm { .set reorder }
    ((unsigned int*)VectDest)[0] = *(unsigned int*)&Vtmp.xX; ((unsigned int*)VectDest)[1] = *(unsigned int*)&Vtmp.xY; ((unsigned int*)VectDest)[2] = *(unsigned int*)&Vtmp.xZ;
}

inline unsigned char HIE_fn_SO_bHasABoxBoundingVolume(HIE_tdstSuperObject_* _hSprObj)
{
    return (unsigned char)(_hSprObj->ulFlags & 0x10);
}

inline float MAT_M_xGetMaxScale(MAT_tdstTransformation_* _hTransform)
{
    if (_hTransform->eType == MAT_eTransform_Identity || _hTransform->eType == MAT_eTransform_Translation || _hTransform->eType == MAT_eTransform_Rotation)
        return 1.0f;
    return MAT_fn_xGetMaxScaleNonOpt(_hTransform);
}

inline float COL_fn_xGetRadiusOfBoundingSphere(COL_tdstBoundingSphere_* _hBoundingSphere)
{
    return _hBoundingSphere->xRadius;
}

inline unsigned char fn_bDetectIntersectSegmentWithBoundingSphere(MAT_tdstTransformation_* _p_stCurrentMatrix, MTH3D_tdstVector_* _p_stVertexA, MTH3D_tdstVector_* _p_stVectAB, COL_tdstBoundingSphere_* _hBoundingSphere)
{
    MTH3D_tdstVector_ stGlobalSphereCenter;
    float xScaledRadius;
    /* Block-scope redeclaration: retail calls the out-of-line copy here. */
    extern void MAT_fn_vApplyOnVertex(MTH3D_tdstVector_* VectDest, MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* VectA);

    MAT_fn_vApplyOnVertex(&stGlobalSphereCenter, _p_stCurrentMatrix, (MTH3D_tdstVector_*)&_hBoundingSphere->stCenterPoint);
    xScaledRadius = COL_fn_xGetRadiusOfBoundingSphere(_hBoundingSphere) * MAT_M_xGetMaxScale(_p_stCurrentMatrix);
    return INT_fn_bDetectIntersectSegmentWithSphere(_p_stVertexA, _p_stVectAB, &stGlobalSphereCenter, xScaledRadius);
}

char HIE_cDetectObjectIntersectSegmentWithSuperObject(MTH3D_tdstVector_* p_stVertexA, MTH3D_tdstVector_* p_stVectAB, HIE_tdstSuperObject_* _hSprObj, char cTypeOfSearch, int* a_lHandleOnResult, short* p_NbOfObjectsFound)
{
    static COL_tdstBoundingSphere_* hBoundingSphere;
    static COL_tdstParallelBox_* hParallelBox;
    static MTH3D_tdstVector_ stMinPoint;
    static MTH3D_tdstVector_ stMaxPoint;
    static MTH3D_tdstVector_* p_stTranslation;
    static unsigned char bBoxBoundingVolume, bIntersect;
    static GEO_tdstGeometricObject_* hSentGeometricObject;
    static COL_tdstCollideObject_* hSentCollideObject;
    static int lType;
    static MTH3D_tdstVector_ stVertexALocal, stVectAB;
    static MAT_tdstTransformation_ stInvMatrix;
    PIC_tdstPickedObject_ stPickedObject;
    HIE_tdstSuperObject_* hChild;
    tdstPhysicalCollSet_* hCollSet;
    int a_lTempHandleOnResult[50];
    char cTempResult;
    short TempNb;
    short i;

    *p_NbOfObjectsFound = 0;
    hBoundingSphere = NULL;
    hParallelBox = NULL;
    hSentGeometricObject = NULL;
    hSentCollideObject = NULL;

    if ((unsigned char)(_hSprObj->ulFlags & 2) && (_hSprObj->ulFlags & 1))
    {
        return 0;
    }

    p_stTranslation = (MTH3D_tdstVector_*)&_hSprObj->hGlobalMatrix->stTransformMatrix.stCol_3;
    bBoxBoundingVolume = HIE_fn_SO_bHasABoxBoundingVolume(_hSprObj);

    if (bBoxBoundingVolume)
    {
        hParallelBox = (COL_tdstParallelBox_*)_hSprObj->hVisualBoundingVolume;
        if (hParallelBox)
        {
            MTH3D_tdstVector_* p_stMinPoint;
            MTH3D_tdstVector_* p_stMaxPoint;

            p_stMinPoint = COL_fn_pGetMinPointOfParallelBox(hParallelBox);
            p_stMaxPoint = COL_fn_pGetMaxPointOfParallelBox(hParallelBox);

            stMinPoint.xX = p_stMinPoint->xX + p_stTranslation->xX; stMinPoint.xY = p_stMinPoint->xY + p_stTranslation->xY; stMinPoint.xZ = p_stMinPoint->xZ + p_stTranslation->xZ;
            stMaxPoint.xX = p_stMaxPoint->xX + p_stTranslation->xX; stMaxPoint.xY = p_stMaxPoint->xY + p_stTranslation->xY; stMaxPoint.xZ = p_stMaxPoint->xZ + p_stTranslation->xZ;
        }
    }
    else
    {
        hBoundingSphere = (COL_tdstBoundingSphere_*)_hSprObj->hVisualBoundingVolume;
    }

    if (!hBoundingSphere && !hParallelBox)
    {
        bIntersect = 1;
    }
    else if (!bBoxBoundingVolume)
    {
        bIntersect = fn_bDetectIntersectSegmentWithBoundingSphere(_hSprObj->hGlobalMatrix, p_stVertexA, p_stVectAB, hBoundingSphere);
    }
    else
    {
        bIntersect = INT_fn_bDetectIntersectSegmentWithBox(p_stVertexA, p_stVectAB, &stMinPoint, &stMaxPoint, NULL);
    }

    if (bIntersect)
    {
        lType = _hSprObj->ulTypeOfLinkedObject;

        if (lType & 0x600)
        {
            hSentGeometricObject = NULL;
            hSentCollideObject = NULL;
        }
        else if (lType & 0x18)
        {
            hSentGeometricObject = HIE_M_hGetGeoOfVisualSet(PO_fn_hGetVisualSet(_hSprObj->hLinkedObject.p_stPhysicalObject));
            hSentCollideObject = NULL;
        }
        else if (lType & 0x60)
        {
            hCollSet = PO_fn_hGetCollideSet(IPO_fn_hGetPhysicalObject(_hSprObj->hLinkedObject.p_stInstanciatedPhysicalObject));
            hSentCollideObject = hCollSet ? PCS_fn_hGetZdrGeoObjOfPhysicalCollSet(hCollSet) : NULL;
        }
        else if (lType == 2)
        {
            hSentGeometricObject = NULL;
            hSentCollideObject = fn_hMakeOneObjectFromManyZdx(3, _hSprObj);
        }

        if (hSentGeometricObject || hSentCollideObject)
        {
            if ((unsigned char)(_hSprObj->ulFlags & 4))
            {
                stVertexALocal.xX = p_stVertexA->xX - p_stTranslation->xX;
                stVertexALocal.xY = p_stVertexA->xY - p_stTranslation->xY;
                stVertexALocal.xZ = p_stVertexA->xZ - p_stTranslation->xZ;
                MTH3D_M_vCopyVector(&stVectAB, p_stVectAB);
            }
            else
            {
                MAT_fn_vInvert(&stInvMatrix, _hSprObj->hGlobalMatrix);
                MAT_M_vApplyOnVertex(&stVertexALocal, &stInvMatrix, p_stVertexA);
                MAT_fn_vApplyOnVector(&stVectAB, &stInvMatrix, p_stVectAB);
            }

            if (hSentCollideObject && PIC_bIntersectSegmentWithCollideObject(&stVertexALocal, &stVectAB, hSentCollideObject, &stPickedObject))
            {
                if (cTypeOfSearch == 0)
                {
                    *a_lHandleOnResult = (int)hSentCollideObject;
                    *p_NbOfObjectsFound = 1;
                    return 1;
                }
                else if (*p_NbOfObjectsFound < 50)
                {
                    a_lHandleOnResult[*p_NbOfObjectsFound] = (int)hSentCollideObject;
                    (*p_NbOfObjectsFound)++;
                }
            }

            if (hSentCollideObject && INT_fn_bDetectIntersectSegmentWithFaceOfCollideObject(&stVertexALocal, &stVectAB, hSentCollideObject))
            {
                if (cTypeOfSearch == 0)
                {
                    *a_lHandleOnResult = (int)hSentCollideObject;
                    *p_NbOfObjectsFound = 1;
                    return 2;
                }
            }
        }
    }

    if (bIntersect || (unsigned char)((_hSprObj->ulFlags & 0x200) >> 8))
    {
        for (hChild = _hSprObj->hFirstElementDyn; hChild; hChild = hChild->hNextBrotherDyn)
        {
            if (hChild->ulTypeOfLinkedObject != 2)
            {
                cTempResult = HIE_cDetectObjectIntersectSegmentWithSuperObject(p_stVertexA, p_stVectAB, hChild, cTypeOfSearch, a_lTempHandleOnResult, &TempNb);
                if (cTypeOfSearch == 0)
                {
                    if (cTempResult != 0)
                    {
                        *a_lHandleOnResult = a_lTempHandleOnResult[0];
                        return cTempResult;
                    }
                }
                else
                {
                    for (i = 0; i < TempNb; i++)
                    {
                        if (*p_NbOfObjectsFound < 50)
                        {
                            /* Byte-address form: retail keeps &a_lTempHandleOnResult[0] and a byte offset in separate registers. */
                            a_lHandleOnResult[*p_NbOfObjectsFound] = a_lTempHandleOnResult[i];
                            (*p_NbOfObjectsFound)++;
                        }
                        else
                            break;
                    }
                }
            }
        }
    }

    if (cTypeOfSearch == 0)
    {
        *a_lHandleOnResult = 0;
        *p_NbOfObjectsFound = 0;
        return 0;
    }
    return 3;
}

int HIE_bDetectIntersectSegmentWithSuperObject(MTH3D_tdstVector_* p_stVertexA, MTH3D_tdstVector_* p_stVectAB, HIE_tdstSuperObject_* _hSprObj)
{
    short NumberOfObjectsFound;
    int lResult;

    lResult = 0;
    NumberOfObjectsFound = 0;
    return 1 ^ (HIE_cDetectObjectIntersectSegmentWithSuperObject(p_stVertexA, p_stVectAB, _hSprObj, 0, &lResult, &NumberOfObjectsFound) == 0);
}

MAT_tdstTransformation_* GEO_fn_hCreateMatrix(void)
{
    MAT_tdstTransformation_* hReturn;

    hReturn = (MAT_tdstTransformation_ *)HMU_fn_p_vMalloc(0x60, 0);
    MAT_fn_vSetIdentity(hReturn);
    return hReturn;
}
