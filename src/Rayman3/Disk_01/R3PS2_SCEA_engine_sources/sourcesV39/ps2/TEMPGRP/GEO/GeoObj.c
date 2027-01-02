/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GEO\GeoObj.c */

#include <stddef.h>

typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct GEO_tdstElementCones_ GEO_tdstElementCones_;
typedef struct MTH3D_tdstVector_ MTH3D_tdstVector_;
typedef struct GEO_tdstIndexedAlignedBox_ GEO_tdstIndexedAlignedBox_;
typedef struct GEO_tdstIndexedCone_ GEO_tdstIndexedCone_;
typedef struct MTH4D_tdstVector_ MTH4D_tdstVector_;
typedef struct GEO_tdstGeometricObject_ GEO_tdstGeometricObject_;
typedef struct GEO_tdstTripledIndex_ GEO_tdstTripledIndex_;
typedef struct GEO_tdstEdge_ GEO_tdstEdge_;
typedef struct GEO_tdstElementIndexedTriangles_ GEO_tdstElementIndexedTriangles_;
typedef struct GEO_tdstParallelBox_ GEO_tdstParallelBox_;
typedef struct GEO_tdstColor_ GEO_tdstColor_;
typedef struct GEO_tdstFaceMapTriangle_ GEO_tdstFaceMapTriangle_;
typedef struct GEO_tdstDoubledIndex_ GEO_tdstDoubledIndex_;
typedef struct GEO_tdstElementFaceMapDescriptors_ GEO_tdstElementFaceMapDescriptors_;
typedef struct ACP_tdst2DUVValues_ ACP_tdst2DUVValues_;
typedef struct GEO_tdstElementPoints_ GEO_tdstElementPoints_;
typedef struct GEO_tdstElementLines_ GEO_tdstElementLines_;
typedef struct GEO_tdstFaceMapDescriptor_ GEO_tdstFaceMapDescriptor_;
typedef struct GEO_tdstIndexedSphere_ GEO_tdstIndexedSphere_;
typedef struct GEO_tdstElementSpheres_ GEO_tdstElementSpheres_;
typedef struct GEO_tdstElementAlignedBoxes_ GEO_tdstElementAlignedBoxes_;
typedef struct GEO_tdstElementSprite_ GEO_tdstElementSprite_;
typedef struct GEO_tdstElementTMeshes_ GEO_tdstElementTMeshes_;

struct GEO_tdstElementCones_ {
    GEO_tdstIndexedCone_* d_stListOfCones; /* +0x0 */
    short xNbCones; /* +0x4 */
    short xIndexOfParallelBox; /* +0x6 */
};

struct MTH3D_tdstVector_ {
    float xX; /* +0x0 */
    float xY; /* +0x4 */
    float xZ; /* +0x8 */
};

struct GEO_tdstIndexedAlignedBox_ {
    short xMinPoint; /* +0x0 */
    short xMaxPoint; /* +0x2 */
    GLI_tdstMaterial_* hVisualMaterial; /* +0x4 */
};

struct GEO_tdstIndexedCone_ {
    short xTopPoint; /* +0x0 */
    short xBasePoint; /* +0x2 */
    float xBaseRadius; /* +0x4 */
    GLI_tdstMaterial_* hVisualMaterial; /* +0x8 */
};

struct MTH4D_tdstVector_ {
    float xX; /* +0x0 */
    float xY; /* +0x4 */
    float xZ; /* +0x8 */
    float xW; /* +0xc */
} __attribute__((aligned(16)));

struct GEO_tdstGeometricObject_ {
    MTH3D_tdstVector_* d_stListOfPoints; /* +0x0 */
    MTH3D_tdstVector_* d_stListOfPointsNormals; /* +0x4 */
    int d_dfVertexTransparency; /* +0x8 */
    short* d_xListOfElementsTypes; /* +0xc */
    void** d_stListOfElements; /* +0x10 */
    GEO_tdstEdge_* d_stListOfEdges; /* +0x14 */
    GEO_tdstParallelBox_* d_stListOfParallelBoxes; /* +0x18 */
    unsigned int ulType; /* +0x1c */
    short xNbPoints; /* +0x20 */
    short xNbElements; /* +0x22 */
    short xNbEdges; /* +0x24 */
    short xNbParallelBoxes; /* +0x26 */
    float xBoudingSphereRadius; /* +0x28 */
    unsigned char _extractor_padding_00[4]; /* implicitly added by extractor; +0x2c..0x2f */
    MTH4D_tdstVector_ xBoudingSphereCenter; /* +0x30 */
    GEO_tdstDoubledIndex_* d_stListOfEdgesDI; /* +0x40 */
    short xNbEdgesDI; /* +0x44 */
    short xNbOctreeEdges; /* +0x46 */
    int bUsedForShadowDrawing; /* +0x48 */
    int bUsedForShadowCreating; /* +0x4c */
    int pSDC_Data; /* +0x50 */
    unsigned int bIsStatic; /* +0x54 */
    unsigned int glDisplayList; /* +0x58 */
    unsigned char bVTForSinus; /* +0x5c */
};

struct GEO_tdstTripledIndex_ {
    short a3_xIndex[3]; /* +0x0 */
};

struct GEO_tdstEdge_ {
    short xPoints[2]; /* +0x0 */
    MTH3D_tdstVector_ st_VectorPoints[2]; /* +0x4 */
};

struct GEO_tdstElementIndexedTriangles_ {
    GLI_tdstMaterial_* hVisualMaterial; /* +0x0 */
    short xNbFaces; /* +0x4 */
    short xNbElementUV; /* +0x6 */
    short xNbUVStages; /* +0x8 */
    GEO_tdstTripledIndex_* d_stListOfFacesTripled; /* +0xc */
    GEO_tdstTripledIndex_* d_stListOfFacesTripledIndexUV; /* +0x10 */
    MTH3D_tdstVector_* d_stListOfFacesNormals; /* +0x14 */
    ACP_tdst2DUVValues_* d_stListOfElementUV; /* +0x18 */
    GEO_tdstTripledIndex_* d_stListOfFacesEdges; /* +0x1c */
    GEO_tdstTripledIndex_* d_stListOfFacesAdjacent; /* +0x20 */
    short* d_stListOfIndexUsedByThisElement; /* +0x24 */
    short xNumberOfIndexsUsed; /* +0x28 */
    short xIndexOfParallelBox; /* +0x2a */
    unsigned int glDisplayList; /* +0x2c */
    int p_xSpecialValue; /* +0x30 */
    unsigned char bVisibleInPortal; /* +0x34 */
    unsigned int pVertexArrays[4]; /* +0x38 */
};

struct GEO_tdstParallelBox_ {
    MTH4D_tdstVector_ stMinPoint; /* +0x0 */
    MTH4D_tdstVector_ stMaxPoint; /* +0x10 */
};

struct GEO_tdstColor_ {
    float xR; /* +0x0 */
    float xG; /* +0x4 */
    float xB; /* +0x8 */
    float xA; /* +0xc */
};

struct GEO_tdstFaceMapTriangle_ {
    GEO_tdstTripledIndex_ stFaceTripled; /* +0x0 */
    GEO_tdstFaceMapDescriptor_* hFaceMapDescriptor; /* +0x8 */
};

struct GEO_tdstDoubledIndex_ {
    short a2_xIndex[2]; /* +0x0 */
};

struct GEO_tdstElementFaceMapDescriptors_ {
    short xNbFaces; /* +0x0 */
    GEO_tdstFaceMapTriangle_* d_stListOfFacesQuadrupled; /* +0x4 */
    MTH3D_tdstVector_* d_stListOfFacesNormals; /* +0x8 */
    short xIndexOfParallelBox; /* +0xc */
};

struct ACP_tdst2DUVValues_ {
    float xU; /* +0x0 */
    float xV; /* +0x4 */
};

struct GEO_tdstElementPoints_ {
    float xFatness; /* +0x0 */
    int d_xListOfPointIndex; /* +0x4 */
    GLI_tdstMaterial_* hVisualMaterial; /* +0x8 */
    short xNbPoints; /* +0xc */
    short xIndexOfParallelBox; /* +0xe */
};

struct GEO_tdstElementLines_ {
    float xThickness; /* +0x0 */
    GEO_tdstDoubledIndex_* d_stListOfLineIndex; /* +0x4 */
    GLI_tdstMaterial_** d_hListOfLinesVisualMaterial; /* +0x8 */
    GEO_tdstColor_* d_stListOfLinesReceivedLightIntensity; /* +0xc */
    short xNbLines; /* +0x10 */
    short xIndexOfParallelBox; /* +0x12 */
};

struct GEO_tdstFaceMapDescriptor_ {
    ACP_tdst2DUVValues_ stUVValues[3]; /* +0x0 */
    GLI_tdstMaterial_* hVisualMaterial; /* +0x18 */
};

struct GEO_tdstIndexedSphere_ {
    float xRadius; /* +0x0 */
    GLI_tdstMaterial_* hVisualMaterial; /* +0x4 */
    short xCenterPoint; /* +0x8 */
};

struct GEO_tdstElementSpheres_ {
    GEO_tdstIndexedSphere_* d_stListOfSpheres; /* +0x0 */
    short xNbSpheres; /* +0x4 */
    short xIndexOfParallelBox; /* +0x6 */
};

struct GEO_tdstElementAlignedBoxes_ {
    GEO_tdstIndexedAlignedBox_* d_stListOfAlignedBoxes; /* +0x0 */
    short xNbAlignedBoxes; /* +0x4 */
    short xIndexOfParallelBox; /* +0x6 */
};

typedef struct GEO_tdstIndexedSprite_ GEO_tdstIndexedSprite_;

struct GEO_tdstElementSprite_ {
    GEO_tdstIndexedSprite_* d_stListOfSprites; /* +0x0 */
    short xNbSprites; /* +0x4 */
    short xIndexOfParallelBox; /* +0x6 */
    char cFastDraw; /* +0x8 */
    int p_stOwnerObject; /* +0xc */
};

struct GEO_tdstElementTMeshes_ {
    GLI_tdstMaterial_* hVisualMaterial; /* +0x0 */
    short xNbMeshAtoms; /* +0x4 */
    short xNbFaces; /* +0x6 */
    short xNbUV; /* +0x8 */
    int d_stListOfMeshAtoms; /* +0xc */
    MTH3D_tdstVector_* d_stListOfFacesNormals; /* +0x10 */
    ACP_tdst2DUVValues_* d_stListOfElementUV; /* +0x14 */
    short xIndexOfParallelBox; /* +0x18 */
};

void* GEO_p_stAllocElementIndexedTriangles(short xNbFaces, short xNbElementUV, short xNbUVStages);

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void GEO_vCreateElementIndexedTriangles(GEO_tdstGeometricObject_* hObject, short* p_hElement, short xNbFaces, short xNbElementUV, short xNbUVStages);
short GEO_xGetParallelBoxIndexOfElement(GEO_tdstGeometricObject_* hObject, short xIndexElement);
GEO_tdstParallelBox_* GEO_hGetParallelBox(GEO_tdstGeometricObject_* hObject, short xParallelBox);
void GEO_vCreateObjectListOfParallelBox(GEO_tdstGeometricObject_* hObject, short xNumberOfParallelBoxes);
unsigned char GEO_vGetFaceSurfaceSpeed(GEO_tdstGeometricObject_* hObject, short xElement, short xFace, MTH3D_tdstVector_* p_vSpeed, int lMTIndex);
void GEO_vGetNormalOfGeometricObjectElement(GEO_tdstGeometricObject_* hObject, short xElementIndex, short xDataElementIndex, MTH3D_tdstVector_* p_stNormal);
void GEO_vEndModifyObject(GEO_tdstGeometricObject_* hObject);
void GEO_vGetPointOfObject(GEO_tdstGeometricObject_* hObject, MTH3D_tdstVector_* p_stPoint, short xIndexOfPoint);
void GEO_vSetPointOfObject(GEO_tdstGeometricObject_* hObject, MTH3D_tdstVector_* p_stPoint, short xIndexOfPoint);
void GEO_vCreateGeometricObject(GEO_tdstGeometricObject_** p_hObject, short xNbPoints, short xNbElements);
void GEO_vInitGeometricObject(GEO_tdstGeometricObject_* p_stObjectToCreate, short xNbPoints, short xNbElements);
void GEO_xComputeIndexUsedByElements(GEO_tdstGeometricObject_* p_stObj);

void* HMU_fn_p_vMalloc(unsigned int u32Size, unsigned char bTempMalloc);
void* memset(void* dst, int c, size_t n);

/* Partially reconstructed: the control flow, the scrolling-coefficient call and
   the determinant/gradient structure follow the target, but the floating point
   expression tree does not.  The target keeps a 0.0f constant in the callee
   saved $fs0 and evaluates the three speed components through the R5900
   accumulator chain (mula.s / madda.s / madd.s) with a 0x70 frame; this
   candidate folds the third product away and uses a 0x60 frame.  The first
   difference is at +0x0 (the frame size / the missing $fs0 save). */
void GLI_xGetMaterialTextureScrollingCoef(GLI_tdstMaterial_* hMaterial, int lUnused, int* p_bSwitch, float* p_fUSpeed, float* p_fVSpeed);

#define MTH3D_M_vCopyVector(_d, _s) { *(int*)&(_d)->xX = *(int*)&(_s)->xX; *(int*)&(_d)->xY = *(int*)&(_s)->xY; *(int*)&(_d)->xZ = *(int*)&(_s)->xZ; }

void GEO_xComputeObjectNormals(GEO_tdstGeometricObject_* hObject);
void GEO_vComputeObjectParallelBox(GEO_tdstGeometricObject_* hObject, short xIndex);
void GEO_fn_vAddObjectToSphere(GEO_tdstGeometricObject_* hObject, MTH4D_tdstVector_* p_stCenter, float* p_xRadius);
void GEO_xComputeIndexUsedByElements(GEO_tdstGeometricObject_* p_stObj);

void GEO_vInitGeometricObject(GEO_tdstGeometricObject_* p_stObjectToCreate, short xNbPoints, short xNbElements);

#pragma auto_inline on
void GEO_xComputeIndexUsedByElements(GEO_tdstGeometricObject_* p_stObj)
{
    unsigned char aDEF_ulCountBuffer[625];
    unsigned int xIndexCounter;
    unsigned int xObjIndex;
    short xTriangleIndex;
    GEO_tdstElementIndexedTriangles_* p_stLocalElement;
    short xIndex;

    for (xIndex = 0; xIndex < p_stObj->xNbElements; xIndex++)
    {
        if (p_stObj->d_xListOfElementsTypes[xIndex] == 1)
        {
            p_stLocalElement = (GEO_tdstElementIndexedTriangles_*)p_stObj->d_stListOfElements[xIndex];
            memset(aDEF_ulCountBuffer, 0, (p_stObj->xNbPoints + 7) >> 3);
            for (xTriangleIndex = 0; xTriangleIndex < p_stLocalElement->xNbFaces; xTriangleIndex++)
            {
                xObjIndex = p_stLocalElement->d_stListOfFacesTripled[xTriangleIndex].a3_xIndex[0];
                ((unsigned char*)aDEF_ulCountBuffer)[xObjIndex / 8] |= (unsigned char)(1 << (xObjIndex & 7));
                xObjIndex = p_stLocalElement->d_stListOfFacesTripled[xTriangleIndex].a3_xIndex[1];
                ((unsigned char*)aDEF_ulCountBuffer)[xObjIndex / 8] |= (unsigned char)(1 << (xObjIndex & 7));
                xObjIndex = p_stLocalElement->d_stListOfFacesTripled[xTriangleIndex].a3_xIndex[2];
                ((unsigned char*)aDEF_ulCountBuffer)[xObjIndex / 8] |= (unsigned char)(1 << (xObjIndex & 7));
            }
            p_stLocalElement->xNumberOfIndexsUsed = 0;
            for (xObjIndex = 0; xObjIndex < ((unsigned int)p_stObj->xNbPoints + 7) >> 3; xObjIndex++)
            {
                if (((unsigned char*)aDEF_ulCountBuffer)[xObjIndex] & 1) p_stLocalElement->xNumberOfIndexsUsed++;
                if (((unsigned char*)aDEF_ulCountBuffer)[xObjIndex] & 2) p_stLocalElement->xNumberOfIndexsUsed++;
                if (((unsigned char*)aDEF_ulCountBuffer)[xObjIndex] & 4) p_stLocalElement->xNumberOfIndexsUsed++;
                if (((unsigned char*)aDEF_ulCountBuffer)[xObjIndex] & 8) p_stLocalElement->xNumberOfIndexsUsed++;
                if (((unsigned char*)aDEF_ulCountBuffer)[xObjIndex] & 0x10) p_stLocalElement->xNumberOfIndexsUsed++;
                if (((unsigned char*)aDEF_ulCountBuffer)[xObjIndex] & 0x20) p_stLocalElement->xNumberOfIndexsUsed++;
                if (((unsigned char*)aDEF_ulCountBuffer)[xObjIndex] & 0x40) p_stLocalElement->xNumberOfIndexsUsed++;
                if (((unsigned char*)aDEF_ulCountBuffer)[xObjIndex] & 0x80) p_stLocalElement->xNumberOfIndexsUsed++;
            }
            p_stLocalElement->d_stListOfIndexUsedByThisElement = (short*)HMU_fn_p_vMalloc(p_stLocalElement->xNumberOfIndexsUsed * 2, 0);
            xIndexCounter = 0;
            for (xObjIndex = 0; xObjIndex < ((unsigned int)p_stObj->xNbPoints + 7) >> 3; xObjIndex++)
            {
                if (((unsigned char*)aDEF_ulCountBuffer)[xObjIndex] & 1)
                {
                    p_stLocalElement->d_stListOfIndexUsedByThisElement[xIndexCounter] = xObjIndex * 8;
                    xIndexCounter++;
                }
                if (((unsigned char*)aDEF_ulCountBuffer)[xObjIndex] & 2)
                {
                    p_stLocalElement->d_stListOfIndexUsedByThisElement[xIndexCounter] = xObjIndex * 8 + 1;
                    xIndexCounter++;
                }
                if (((unsigned char*)aDEF_ulCountBuffer)[xObjIndex] & 4)
                {
                    p_stLocalElement->d_stListOfIndexUsedByThisElement[xIndexCounter] = xObjIndex * 8 + 2;
                    xIndexCounter++;
                }
                if (((unsigned char*)aDEF_ulCountBuffer)[xObjIndex] & 8)
                {
                    p_stLocalElement->d_stListOfIndexUsedByThisElement[xIndexCounter] = xObjIndex * 8 + 3;
                    xIndexCounter++;
                }
                if (((unsigned char*)aDEF_ulCountBuffer)[xObjIndex] & 0x10)
                {
                    p_stLocalElement->d_stListOfIndexUsedByThisElement[xIndexCounter] = xObjIndex * 8 + 4;
                    xIndexCounter++;
                }
                if (((unsigned char*)aDEF_ulCountBuffer)[xObjIndex] & 0x20)
                {
                    p_stLocalElement->d_stListOfIndexUsedByThisElement[xIndexCounter] = xObjIndex * 8 + 5;
                    xIndexCounter++;
                }
                if (((unsigned char*)aDEF_ulCountBuffer)[xObjIndex] & 0x40)
                {
                    p_stLocalElement->d_stListOfIndexUsedByThisElement[xIndexCounter] = xObjIndex * 8 + 6;
                    xIndexCounter++;
                }
                if (((unsigned char*)aDEF_ulCountBuffer)[xObjIndex] & 0x80)
                {
                    p_stLocalElement->d_stListOfIndexUsedByThisElement[xIndexCounter] = xObjIndex * 8 + 7;
                    xIndexCounter++;
                }
            }
        }
    }
}
#pragma auto_inline reset

#pragma auto_inline on
void GEO_vInitGeometricObject(GEO_tdstGeometricObject_* p_stObjectToCreate, short xNbPoints, short xNbElements)
{
    short xInitCount;

    for (xInitCount = 0; xInitCount < xNbElements; xInitCount++)
        p_stObjectToCreate->d_xListOfElementsTypes[xInitCount] = 0;

    p_stObjectToCreate->xNbParallelBoxes = 0;
    p_stObjectToCreate->d_stListOfParallelBoxes = NULL;
    p_stObjectToCreate->ulType = 0;
    p_stObjectToCreate->d_dfVertexTransparency = 0;
    p_stObjectToCreate->bUsedForShadowDrawing = 1;
    p_stObjectToCreate->bUsedForShadowCreating = 1;
    p_stObjectToCreate->bIsStatic = 0;
    p_stObjectToCreate->glDisplayList = 0;
}
#pragma auto_inline reset

void GEO_vCreateGeometricObject(GEO_tdstGeometricObject_** p_hObject, short xNbPoints, short xNbElements)
{
    GEO_tdstGeometricObject_* p_stObj;
    p_stObj = (GEO_tdstGeometricObject_*)HMU_fn_p_vMalloc(sizeof(GEO_tdstGeometricObject_), 0);
    p_stObj->xNbElements = xNbElements;
    p_stObj->xNbPoints = xNbPoints;
    p_stObj->d_xListOfElementsTypes = (short*)HMU_fn_p_vMalloc(xNbElements * sizeof(short), 0);
    p_stObj->d_stListOfElements = (void**)HMU_fn_p_vMalloc(xNbElements * sizeof(void*), 0);
    p_stObj->d_stListOfPoints = (MTH3D_tdstVector_*)HMU_fn_p_vMalloc(xNbPoints * sizeof(MTH3D_tdstVector_), 0);
    p_stObj->d_stListOfPointsNormals = (MTH3D_tdstVector_*)HMU_fn_p_vMalloc(xNbPoints * sizeof(MTH3D_tdstVector_), 0);
    p_stObj->d_stListOfEdges = NULL;
    p_stObj->bIsStatic = 0;
    p_stObj->glDisplayList = 0;
    *p_hObject = p_stObj;
    GEO_vInitGeometricObject(*p_hObject, xNbPoints, xNbElements);
    (*p_hObject)->xNbEdges = 0;
}

void GEO_vSetPointOfObject(GEO_tdstGeometricObject_* hObject, MTH3D_tdstVector_* p_stPoint, short xIndexOfPoint)
{
    hObject->d_stListOfPoints[xIndexOfPoint] = *p_stPoint;
}

void GEO_vGetPointOfObject(GEO_tdstGeometricObject_* hObject, MTH3D_tdstVector_* p_stPoint, short xIndexOfPoint)
{
    *p_stPoint = hObject->d_stListOfPoints[xIndexOfPoint];
}

void GEO_vEndModifyObject(GEO_tdstGeometricObject_* hObject)
{
    GEO_xComputeObjectNormals(hObject);
    GEO_xComputeIndexUsedByElements(hObject);
    if (hObject->xNbParallelBoxes)
    {
        short i;

        if (hObject->d_stListOfParallelBoxes == NULL)
            GEO_vCreateObjectListOfParallelBox(hObject, hObject->xNbParallelBoxes);
        for (i = 0; i < hObject->xNbParallelBoxes; i++)
            GEO_vComputeObjectParallelBox(hObject, i);
    }
    hObject->xBoudingSphereCenter.xX = hObject->d_stListOfPoints->xX;
    hObject->xBoudingSphereCenter.xY = hObject->d_stListOfPoints->xY;
    hObject->xBoudingSphereCenter.xZ = hObject->d_stListOfPoints->xZ;
    hObject->xBoudingSphereCenter.xW = 1.0f;
    hObject->xBoudingSphereRadius = 0.0f;
    GEO_fn_vAddObjectToSphere(hObject, &hObject->xBoudingSphereCenter, &hObject->xBoudingSphereRadius);
}

void GEO_vGetNormalOfGeometricObjectElement(GEO_tdstGeometricObject_* hObject, short xElementIndex, short xDataElementIndex, MTH3D_tdstVector_* p_stNormal)
{
    GEO_tdstElementFaceMapDescriptors_* param0;
    GEO_tdstElementIndexedTriangles_* param1;

    p_stNormal->xX = 0.0f;
    p_stNormal->xY = 0.0f;
    p_stNormal->xZ = 0.0f;

    switch (hObject->d_xListOfElementsTypes[xElementIndex]) {
        case 1:
            param1 = (GEO_tdstElementIndexedTriangles_*)hObject->d_stListOfElements[xElementIndex];
            MTH3D_M_vCopyVector(p_stNormal, &param1->d_stListOfFacesNormals[xDataElementIndex]);
            break;
        case 2:
            param0 = (GEO_tdstElementFaceMapDescriptors_*)hObject->d_stListOfElements[xElementIndex];
            MTH3D_M_vCopyVector(p_stNormal, &param0->d_stListOfFacesNormals[xDataElementIndex]);
            break;
    }
}

typedef struct MTH2D_tdstVector_ { float xX; float xY; } MTH2D_tdstVector_;
typedef struct MTH2D_tdstMatrix_ { MTH2D_tdstVector_ stCol_0; MTH2D_tdstVector_ stCol_1; } MTH2D_tdstMatrix_;
typedef struct MTH3D_tdstMatrix_ { MTH3D_tdstVector_ stCol_0; MTH3D_tdstVector_ stCol_1; MTH3D_tdstVector_ stCol_2; } MTH3D_tdstMatrix_;

/* R5900 accumulator dot product: retail's mula.s/madda.s/madd.s chain keeps an
   unfolded 0*0 third term, which MWCC never emits from C. */
inline float MTH_xDot3(float _x1, float _x2, float _y1, float _y2, float _z1, float _z2) { float _r; asm { mula.s _x1, _x2 } asm { madda.s _y1, _y2 } asm { madd.s _r, _z1, _z2 } return _r; }

#define MTH2D_M_vSetVectorElements(VectDest, x, y) { (VectDest)->xX = (x); (VectDest)->xY = (y); }
#define MTH2D_M_vSetVectorsInMatrix(MatDest, VectA, VectB) { (MatDest)->stCol_0.xX = (VectA)->xX; (MatDest)->stCol_0.xY = (VectA)->xY; (MatDest)->stCol_1.xX = (VectB)->xX; (MatDest)->stCol_1.xY = (VectB)->xY; }
#define MTH2D_M_xDetMatrix(MatA) ((MatA)->stCol_0.xX * (MatA)->stCol_1.xY - (MatA)->stCol_0.xY * (MatA)->stCol_1.xX)
#define MTH2D_M_vDivScalarMatrix(MatDest, MatA, a) { (MatDest)->stCol_0.xX = (MatA)->stCol_0.xX / (a); (MatDest)->stCol_0.xY = (MatA)->stCol_0.xY / (a); (MatDest)->stCol_1.xX = (MatA)->stCol_1.xX / (a); (MatDest)->stCol_1.xY = (MatA)->stCol_1.xY / (a); }
/* Rayman 2 MTH2D_M_vInverMatrix negates through MTH_M_xNeg, an inline function
   on this target: the call's parameter copy sets retail's scheduling. */
inline float MTH_M_xNeg(float _xA) { return -_xA; }
#define MTH2D_M_vInverMatrix(MatDest, MatA) { MTH2D_tdstMatrix_ MatTmp; float det; MatTmp.stCol_0.xX = (MatA)->stCol_1.xY; MatTmp.stCol_0.xY = MTH_M_xNeg((MatA)->stCol_0.xY); MatTmp.stCol_1.xX = MTH_M_xNeg((MatA)->stCol_1.xX); MatTmp.stCol_1.xY = (MatA)->stCol_0.xX; det = MTH2D_M_xDetMatrix(MatA); MTH2D_M_vDivScalarMatrix(MatDest, &(MatTmp), det); }
#define MTH2D_M_vMulMatrixVectorWithoutBuffer(VectDest, MatA, VectA) { (VectDest)->xX = (MatA)->stCol_0.xX * (VectA)->xX + (MatA)->stCol_1.xX * (VectA)->xY; (VectDest)->xY = (MatA)->stCol_0.xY * (VectA)->xX + (MatA)->stCol_1.xY * (VectA)->xY; }
#define MTH3D_M_vSetVectorElements(VectDest, x, y, z) { (VectDest)->xX = (x); (VectDest)->xY = (y); (VectDest)->xZ = (z); }
#define MTH3D_M_vSubVector(VectDest, VectA, VectB) { (VectDest)->xX = (VectA)->xX - (VectB)->xX; (VectDest)->xY = (VectA)->xY - (VectB)->xY; (VectDest)->xZ = (VectA)->xZ - (VectB)->xZ; }
#define MTH3D_M_vNullVector(VectDest) { (VectDest)->xZ = (VectDest)->xY = (VectDest)->xX = MTH_C_ZERO; }
#define MTH3D_M_vSetVectorsInMatrix(MatDest, VectA, VectB, VectC) { (MatDest)->stCol_0.xX = (VectA)->xX; (MatDest)->stCol_0.xY = (VectA)->xY; (MatDest)->stCol_0.xZ = (VectA)->xZ; (MatDest)->stCol_1.xX = (VectB)->xX; (MatDest)->stCol_1.xY = (VectB)->xY; (MatDest)->stCol_1.xZ = (VectB)->xZ; (MatDest)->stCol_2.xX = (VectC)->xX; (MatDest)->stCol_2.xY = (VectC)->xY; (MatDest)->stCol_2.xZ = (VectC)->xZ; }
#define MTH3D_M_vMulMatrixVectorWithoutBuffer(VectDest, MatA, VectA) { \
    (VectDest)->xX = MTH_xDot3((MatA)->stCol_0.xX, (VectA)->xX, (MatA)->stCol_1.xX, (VectA)->xY, (MatA)->stCol_2.xX, (VectA)->xZ); \
    (VectDest)->xY = MTH_xDot3((MatA)->stCol_0.xY, (VectA)->xX, (MatA)->stCol_1.xY, (VectA)->xY, (MatA)->stCol_2.xY, (VectA)->xZ); \
    (VectDest)->xZ = MTH_xDot3((MatA)->stCol_0.xZ, (VectA)->xX, (MatA)->stCol_1.xZ, (VectA)->xY, (MatA)->stCol_2.xZ, (VectA)->xZ); }
#define MTH_C_ZERO ((float)0.0)

unsigned char GEO_vGetFaceSurfaceSpeed(GEO_tdstGeometricObject_* hObject, short xElement, short xFace, MTH3D_tdstVector_* p_vSpeed, int lMTIndex)
{
    GEO_tdstElementIndexedTriangles_* p_stElement;
    GEO_tdstTripledIndex_* p_stListOfTripled;
    MTH3D_tdstVector_ *p_vA, *p_vB, *p_vC;
    ACP_tdst2DUVValues_ *p_uvA, *p_uvB, *p_uvC;
    int bScrollMode;
    float xUSpeed, xVSpeed;
    MTH2D_tdstVector_ vABCSpeed2D;
    MTH2D_tdstVector_ vOldUVSpeed, vSaveUVSpeed;

    MTH3D_M_vNullVector(p_vSpeed);
    if (hObject->d_xListOfElementsTypes[xElement] != 1)
        return 0;
    p_stElement = (GEO_tdstElementIndexedTriangles_*)hObject->d_stListOfElements[xElement];
    if (lMTIndex == -1)
        GLI_xGetMaterialTextureScrollingCoef(p_stElement->hVisualMaterial, 0, &bScrollMode, &xUSpeed, &xVSpeed);
    else
    {
        xUSpeed = xVSpeed = MTH_C_ZERO;
        bScrollMode = 1;
    }
    if (!bScrollMode)
        return 0;
    /* Stand-in for dead code on retail's code-free lines 885-886: an unscaled
       copy of the scrolling speed that nothing reads.  The whole-struct copy
       survives until common-subexpression elimination, which makes the
       xVSpeed load a low-numbered temporary (retail: U chain in f1, V load
       hoisted into f2); it leaves no code. */
    MTH2D_M_vSetVectorElements(&vOldUVSpeed, xUSpeed, xVSpeed);
    vSaveUVSpeed = vOldUVSpeed;
    xUSpeed = 60.0f * -xUSpeed;
    xVSpeed = 60.0f * -xVSpeed;
    p_stListOfTripled = p_stElement->d_stListOfFacesTripled + xFace;
    p_vA = hObject->d_stListOfPoints + p_stListOfTripled->a3_xIndex[0];
    p_vB = hObject->d_stListOfPoints + p_stListOfTripled->a3_xIndex[1];
    p_vC = hObject->d_stListOfPoints + p_stListOfTripled->a3_xIndex[2];
    p_stListOfTripled = p_stElement->d_stListOfFacesTripledIndexUV + xFace;
    p_uvA = p_stElement->d_stListOfElementUV + p_stListOfTripled->a3_xIndex[0];
    p_uvB = p_stElement->d_stListOfElementUV + p_stListOfTripled->a3_xIndex[1];
    p_uvC = p_stElement->d_stListOfElementUV + p_stListOfTripled->a3_xIndex[2];
    {
        MTH2D_tdstMatrix_ mUVToABC, mABCToUV;
        MTH2D_tdstVector_ vUVSpeed, vAB, vAC;

        MTH2D_M_vSetVectorElements(&vUVSpeed, xUSpeed, xVSpeed);
        MTH2D_M_vSetVectorElements(&vAB, p_uvB->xU - p_uvA->xU, p_uvB->xV - p_uvA->xV);
        MTH2D_M_vSetVectorElements(&vAC, p_uvC->xU - p_uvA->xU, p_uvC->xV - p_uvA->xV);
        MTH2D_M_vSetVectorsInMatrix(&mABCToUV, &vAB, &vAC);
        /* Expanded MTH2D_M_vInverMatrix: retail numbers the uvC.U - uvA.U
           difference after the 3D loads (f16), which only a fresh copy of
           that expression under MTH_M_xNeg reproduces. */
        {
            MTH2D_tdstMatrix_ MatTmp;
            float det;

            MatTmp.stCol_0.xX = mABCToUV.stCol_1.xY;
            MatTmp.stCol_0.xY = MTH_M_xNeg(mABCToUV.stCol_0.xY);
            MatTmp.stCol_1.xX = MTH_M_xNeg(p_uvC->xU - p_uvA->xU);
            MatTmp.stCol_1.xY = mABCToUV.stCol_0.xX;
            det = MTH2D_M_xDetMatrix(&mABCToUV);
            MTH2D_M_vDivScalarMatrix(&mUVToABC, &MatTmp, det);
        }
        MTH2D_M_vMulMatrixVectorWithoutBuffer(&vABCSpeed2D, &mUVToABC, &vUVSpeed);
    }
    {
        MTH3D_tdstMatrix_ mABCToXYZ;
        MTH3D_tdstVector_ vABCSpeed3D, vAB, vAC, vN;

        MTH3D_M_vSetVectorElements(&vABCSpeed3D, vABCSpeed2D.xX, vABCSpeed2D.xY, MTH_C_ZERO);
        MTH3D_M_vSubVector(&vAB, p_vB, p_vA);
        MTH3D_M_vSubVector(&vAC, p_vC, p_vA);
        MTH3D_M_vNullVector(&vN);
        MTH3D_M_vSetVectorsInMatrix(&mABCToXYZ, &vAB, &vAC, &vN);
        MTH3D_M_vMulMatrixVectorWithoutBuffer(p_vSpeed, &mABCToXYZ, &vABCSpeed3D);
    }
    return 1;
}

void GEO_vCreateObjectListOfParallelBox(GEO_tdstGeometricObject_* hObject, short xNumberOfParallelBoxes)
{
    short xIndex;

    hObject->xNbParallelBoxes = xNumberOfParallelBoxes;
    if (hObject->xNbParallelBoxes != 0)
    {
        if (hObject->d_stListOfParallelBoxes == NULL)
        {
            hObject->d_stListOfParallelBoxes = (GEO_tdstParallelBox_*)HMU_fn_p_vMalloc(hObject->xNbParallelBoxes * sizeof(GEO_tdstParallelBox_), 0);
            for (xIndex = 0; xIndex < hObject->xNbParallelBoxes; xIndex++)
            {
                MTH3D_M_vSetVectorElements(&hObject->d_stListOfParallelBoxes[xIndex].stMinPoint, 3.402822e38f, 3.402822e38f, 3.402822e38f);
                MTH3D_M_vSetVectorElements(&hObject->d_stListOfParallelBoxes[xIndex].stMaxPoint, -3.402822e38f, -3.402822e38f, -3.402822e38f);
            }
        }
    }
}

GEO_tdstParallelBox_* GEO_hGetParallelBox(GEO_tdstGeometricObject_* hObject, short xParallelBox)
{
    if (xParallelBox < hObject->xNbParallelBoxes)
        return hObject->d_stListOfParallelBoxes + xParallelBox;
    return 0;
}

short GEO_xGetParallelBoxIndexOfElement(GEO_tdstGeometricObject_* hObject, short xIndexElement)
{
    switch (hObject->d_xListOfElementsTypes[xIndexElement])
    {
        case 1:
            return ((GEO_tdstElementIndexedTriangles_*)hObject->d_stListOfElements[xIndexElement])->xIndexOfParallelBox;
        case 2:
            return ((GEO_tdstElementFaceMapDescriptors_*)hObject->d_stListOfElements[xIndexElement])->xIndexOfParallelBox;
        case 3:
            return ((GEO_tdstElementSprite_*)hObject->d_stListOfElements[xIndexElement])->xIndexOfParallelBox;
        case 4:
            return ((GEO_tdstElementTMeshes_*)hObject->d_stListOfElements[xIndexElement])->xIndexOfParallelBox;
        case 5:
            return ((GEO_tdstElementPoints_*)hObject->d_stListOfElements[xIndexElement])->xIndexOfParallelBox;
        case 6:
            return ((GEO_tdstElementLines_*)hObject->d_stListOfElements[xIndexElement])->xIndexOfParallelBox;
        case 7:
            return ((GEO_tdstElementSpheres_*)hObject->d_stListOfElements[xIndexElement])->xIndexOfParallelBox;
        case 8:
            return ((GEO_tdstElementAlignedBoxes_*)hObject->d_stListOfElements[xIndexElement])->xIndexOfParallelBox;
        case 9:
            return ((GEO_tdstElementCones_*)hObject->d_stListOfElements[xIndexElement])->xIndexOfParallelBox;
        case 0:
        default:
            return -1;
    }
}

void GEO_vCreateElementIndexedTriangles(GEO_tdstGeometricObject_* hObject, short* p_hElement, short xNbFaces, short xNbElementUV, short xNbUVStages)
{
    short xElementToBuild;

    for (xElementToBuild = 0; xElementToBuild < hObject->xNbElements; xElementToBuild++)
    {
        if (hObject->d_xListOfElementsTypes[xElementToBuild] == 0)
            break;
    }
    if (xElementToBuild == hObject->xNbElements)
        return;
    hObject->d_xListOfElementsTypes[xElementToBuild] = 1;
    *p_hElement = xElementToBuild;
    hObject->d_stListOfElements[xElementToBuild] = GEO_p_stAllocElementIndexedTriangles(xNbFaces, xNbElementUV, xNbUVStages);
}
