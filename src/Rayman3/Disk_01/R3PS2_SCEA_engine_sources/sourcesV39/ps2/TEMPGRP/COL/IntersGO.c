/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\COL\IntersGO.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>

/* Recovered PS2 MTH scalar helpers used by the original vector macros. */
#define MTH_SQR3_TO(_result, _x, _y, _z) \
    asm { mula.s _x, _x }                  \
    asm { madda.s _y, _y }                 \
    asm { madd.s _result, _z, _z }
#define MTH_SQRT_TO(_result, _value) \
    asm { sqrt.s _result, _value }
#define MTH_DISTANCE_TO(_result, _a, _b)      \
    do {                                      \
        float _dx = (_b)->xX - (_a)->xX;      \
        float _dy = (_b)->xY - (_a)->xY;      \
        float _dz = (_b)->xZ - (_a)->xZ;      \
        float _dn;                           \
        MTH_SQR3_TO(_dn, _dx, _dy, _dz);      \
        MTH_SQRT_TO(_result, _dn);            \
    } while (0)

/* R5900 accumulator dot product (as MECBhv.c's MTH_xDot3). */
inline float MTH_xDot3(float _x1, float _x2, float _y1, float _y2, float _z1, float _z2)
{
    float _r;
    asm { mula.s _x1, _x2 }
    asm { madda.s _y1, _y2 }
    asm { madd.s _r, _z1, _z2 }
    return _r;
}

extern void* memcpy(void*, const void*, size_t);

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct MTH3D_tdstVector_ MTH3D_tdstVector_;
typedef struct GEO_tdstEdge_ GEO_tdstEdge_;
typedef struct GEO_tdstElementAlignedBoxes_ GEO_tdstElementAlignedBoxes_;
typedef struct GEO_tdstElementCones_ GEO_tdstElementCones_;
typedef struct MTH4D_tdstVector_ MTH4D_tdstVector_;
typedef struct GEO_tdstGeometricObject_ GEO_tdstGeometricObject_;
typedef struct GEO_tdstParallelBox_ GEO_tdstParallelBox_;
typedef struct COL_tdstOctreeNode_ COL_tdstOctreeNode_;
typedef struct GMT_tdstGameMaterial_ GMT_tdstGameMaterial_;
typedef struct COL_tdstTripledIndex_ COL_tdstTripledIndex_;
typedef struct COL_tdstElementIndexedTriangles_ COL_tdstElementIndexedTriangles_;
typedef struct COL_tdstShadowElement_ COL_tdstShadowElement_;
typedef struct GMT_tdstCollideMaterial_ GMT_tdstCollideMaterial_;
typedef struct COL_tdstElementSpheres_ COL_tdstElementSpheres_;
typedef struct GLI_tdstDataOfElement_ GLI_tdstDataOfElement_;
typedef struct COL_tdstElementAlignedBoxes_ COL_tdstElementAlignedBoxes_;
typedef struct GEO_tdstDoubledIndex_ GEO_tdstDoubledIndex_;
typedef struct COL_tdstDoubledIndex_ COL_tdstDoubledIndex_;
typedef struct GEO_tdstIndexedSphere_ GEO_tdstIndexedSphere_;
typedef struct GEO_tdstIndexedAlignedBox_ GEO_tdstIndexedAlignedBox_;
typedef struct GEO_tdstIndexedCone_ GEO_tdstIndexedCone_;
typedef struct GEO_tdstElementIndexedTriangles_ GEO_tdstElementIndexedTriangles_;
typedef struct COL_tdstCollideObject_ COL_tdstCollideObject_;
typedef struct GEO_tdstTripledIndex_ GEO_tdstTripledIndex_;
typedef struct GEO_tdstElementSpheres_ GEO_tdstElementSpheres_;
typedef struct COL_tdstIndexedSphere_ COL_tdstIndexedSphere_;
typedef struct COL_tdstIndexedAlignedBox_ COL_tdstIndexedAlignedBox_;
typedef struct MTH4D_tdstMatrix_ MTH4D_tdstMatrix_;
typedef struct MAT_tdstTransformation_ MAT_tdstTransformation_;
typedef struct ACP_tdst2DUVValues_ ACP_tdst2DUVValues_;
typedef struct COL_tdstOctree_ COL_tdstOctree_;
typedef struct COL_tdstParallelBox_ COL_tdstParallelBox_;

typedef enum MAT_tdeTranformationType_ {
    MAT_eTransform_Uninitialized = 0,
    MAT_eTransform_Identity = 1,
    MAT_eTransform_Translation = 2,
    MAT_eTransform_Zoom = 3,
    MAT_eTransform_Scale = 4,
    MAT_eTransform_Rotation = 5,
    MAT_eTransform_RotationZoom = 6,
    MAT_eTransform_RotationScale = 7,
    MAT_eTransform_ComplexRotationScale = 8,
    MAT_eTransform_Undefined = 9,
} MAT_tdeTranformationType_;

struct MTH3D_tdstVector_ {
    float xX; /* +0x0 */
    float xY; /* +0x4 */
    float xZ; /* +0x8 */
};

struct GEO_tdstEdge_ {
    short xPoints[2]; /* +0x0 */
    MTH3D_tdstVector_ st_VectorPoints[2]; /* +0x4 */
};

struct GEO_tdstElementAlignedBoxes_ {
    GEO_tdstIndexedAlignedBox_* d_stListOfAlignedBoxes; /* +0x0 */
    short xNbAlignedBoxes; /* +0x4 */
    short xIndexOfParallelBox; /* +0x6 */
};

struct GEO_tdstElementCones_ {
    GEO_tdstIndexedCone_* d_stListOfCones; /* +0x0 */
    short xNbCones; /* +0x4 */
    short xIndexOfParallelBox; /* +0x6 */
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

struct GEO_tdstParallelBox_ {
    MTH4D_tdstVector_ stMinPoint; /* +0x0 */
    MTH4D_tdstVector_ stMaxPoint; /* +0x10 */
};

struct COL_tdstOctreeNode_ {
    MTH3D_tdstVector_ stMinPart; /* +0x0 */
    MTH3D_tdstVector_ stMaxPart; /* +0xc */
    COL_tdstOctreeNode_** p_pstChildList; /* +0x18 */
    short* d_xFaceIndexList; /* +0x1c */
};

struct GMT_tdstGameMaterial_ {
    int hSoundMaterial; /* +0x0 */
    GMT_tdstCollideMaterial_* hCollideMaterial; /* +0x4 */
};

struct COL_tdstTripledIndex_ {
    short a3_xIndex[3]; /* +0x0 */
};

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

struct COL_tdstShadowElement_ {
    short xElementIndex; /* +0x0 */
    short xDataElementIndex; /* +0x2 */
};

struct GMT_tdstCollideMaterial_ {
    short wTypeOfZone; /* +0x0 */
    unsigned short xIdentifier; /* +0x2 */
    MTH3D_tdstVector_ stDirection; /* +0x4 */
    float xCoeff; /* +0x10 */
    unsigned short wTypeForAi; /* +0x14 */
};

struct COL_tdstElementSpheres_ {
    COL_tdstIndexedSphere_* d_stListOfSpheres; /* +0x0 */
    short xNbSpheres; /* +0x4 */
    short xIndexOfParallelBox; /* +0x6 */
};

struct GLI_tdstDataOfElement_ {
    MTH3D_tdstVector_ stHit; /* +0x0 */
    float xDistance; /* +0xc */
    short xElements; /* +0x10 */
    short xIndexOfFace; /* +0x12 */
    short xIndexOfEdge; /* +0x14 */
    short xIndexOfPoint; /* +0x16 */
};

struct COL_tdstElementAlignedBoxes_ {
    COL_tdstIndexedAlignedBox_* d_stListOfAlignedBoxes; /* +0x0 */
    short xNbAlignedBoxes; /* +0x4 */
    short xIndexOfParallelBox; /* +0x6 */
};

struct GEO_tdstDoubledIndex_ {
    short a2_xIndex[2]; /* +0x0 */
};

struct COL_tdstDoubledIndex_ {
    short a2_xIndex[2]; /* +0x0 */
};

struct GEO_tdstIndexedSphere_ {
    float xRadius; /* +0x0 */
    GLI_tdstMaterial_* hVisualMaterial; /* +0x4 */
    short xCenterPoint; /* +0x8 */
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
    int d_stListOfIndexUsedByThisElement; /* +0x24 */
    short xNumberOfIndexsUsed; /* +0x28 */
    short xIndexOfParallelBox; /* +0x2a */
    unsigned int glDisplayList; /* +0x2c */
    int p_xSpecialValue; /* +0x30 */
    unsigned char bVisibleInPortal; /* +0x34 */
    unsigned int pVertexArrays[4]; /* +0x38 */
};

struct COL_tdstCollideObject_ {
    short xNbPoints; /* +0x0 */
    short xNbElements; /* +0x2 */
    short xNbParallelBoxes; /* +0x4 */
    MTH3D_tdstVector_* d_stListOfPoints; /* +0x8 */
    short* d_xListOfElementsTypes; /* +0xc */
    void** d_stListOfElements; /* +0x10 */
    COL_tdstOctree_* p_stOctree; /* +0x14 */
    COL_tdstParallelBox_* d_stListOfParallelBoxes; /* +0x18 */
    float xBoudingSphereRadius; /* +0x1c */
    MTH4D_tdstVector_ xBoudingSphereCenter; /* +0x20 */
};

struct GEO_tdstTripledIndex_ {
    short a3_xIndex[3]; /* +0x0 */
};

struct GEO_tdstElementSpheres_ {
    GEO_tdstIndexedSphere_* d_stListOfSpheres; /* +0x0 */
    short xNbSpheres; /* +0x4 */
    short xIndexOfParallelBox; /* +0x6 */
};

struct COL_tdstIndexedSphere_ {
    float xRadius; /* +0x0 */
    GMT_tdstGameMaterial_* hMaterial; /* +0x4 */
    short xCenterPoint; /* +0x8 */
};

struct COL_tdstIndexedAlignedBox_ {
    short xMinPoint; /* +0x0 */
    short xMaxPoint; /* +0x2 */
    GMT_tdstGameMaterial_* hMaterial; /* +0x4 */
};

struct MTH4D_tdstMatrix_ {
    MTH4D_tdstVector_ stCol_0; /* +0x0 */
    MTH4D_tdstVector_ stCol_1; /* +0x10 */
    MTH4D_tdstVector_ stCol_2; /* +0x20 */
    MTH4D_tdstVector_ stCol_3; /* +0x30 */
};

struct MAT_tdstTransformation_ {
    MAT_tdeTranformationType_ eType; /* +0x0 */
    unsigned char _extractor_padding_00[12]; /* implicitly added by extractor; +0x4..0xf */
    MTH4D_tdstMatrix_ stTransformMatrix; /* +0x10 */
    MTH4D_tdstVector_ stScaleVector; /* +0x50 */
};

struct ACP_tdst2DUVValues_ {
    float xU; /* +0x0 */
    float xV; /* +0x4 */
};

struct COL_tdstOctree_ {
    COL_tdstOctreeNode_* p_stOctreeRoot; /* +0x0 */
    short xNbFaces; /* +0x4 */
    unsigned short* d_xElementBasesTable; /* +0x8 */
    MTH3D_tdstVector_ stMinBoundingBox; /* +0xc */
    MTH3D_tdstVector_ stMaxBoundingBox; /* +0x18 */
};

struct COL_tdstParallelBox_ {
    MTH4D_tdstVector_ stMinPoint; /* +0x0 */
    MTH4D_tdstVector_ stMaxPoint; /* +0x10 */
};

unsigned int g_xMask;
COL_tdstDoubledIndex_ COL_g_a12_stBoxEdges[12];
int* COL_g_d_lTaggedFacesTable;
int COL_g_lFacesTagCounter;

extern unsigned char INT_fn_bIntersectSegmentWithTriangle(MTH3D_tdstVector_* p_stVertexA, MTH3D_tdstVector_* p_stVectAB, MTH3D_tdstVector_* p_stVertex1, MTH3D_tdstVector_* p_stVertex2, MTH3D_tdstVector_* p_stVertex3, MTH3D_tdstVector_* p_stNormal, float xDPlan, float* p_xT, MTH3D_tdstVector_* p_stHit);
extern unsigned char INT_fn_bIntersectSegmentWithSphere(MTH3D_tdstVector_* p_stVertex1, MTH3D_tdstVector_* p_stVect12, MTH3D_tdstVector_* p_stSphereCenter, float xSphereRadius, float* p_xT, MTH3D_tdstVector_* p_stHit, MTH3D_tdstVector_* p_stNormal);
extern unsigned char INT_fn_bIntersectSegmentWithBox(MTH3D_tdstVector_* p_stVertex1, MTH3D_tdstVector_* p_stVertex2, MTH3D_tdstVector_* p_stVect12, MTH3D_tdstVector_* p_stMinPoint, MTH3D_tdstVector_* p_stMaxPoint, float* p_xT, MTH3D_tdstVector_* p_stHit, MTH3D_tdstVector_* p_stNormal);
extern void COL_fn_vExploreOctreeWithSegment(COL_tdstOctree_* p_stOctree, MTH3D_tdstVector_* p_stVertexA, MTH3D_tdstVector_* p_stVectAB, COL_tdstOctreeNode_** d_pstSelectedNode, float* d_xSelectedT, short* p_xNumberOfSelectedNodes);
extern unsigned char INT_fn_bDetectIntersectSegmentWithTriangle(MTH3D_tdstVector_* p_stVertexA, MTH3D_tdstVector_* p_stVectAB, MTH3D_tdstVector_* p_stVertex1, MTH3D_tdstVector_* p_stVertex2, MTH3D_tdstVector_* p_stVertex3, MTH3D_tdstVector_* p_stNormal, float xDPlan);
extern unsigned char INT_fn_bDetectIntersectSegmentWithSphere(MTH3D_tdstVector_* p_stVertexA, MTH3D_tdstVector_* p_stVectAB, MTH3D_tdstVector_* p_stSphereCenter, float xSphereRadius);
extern unsigned char INT_fn_bDetectIntersectSegmentWithBox(MTH3D_tdstVector_* p_stVertex1, MTH3D_tdstVector_* p_stVect12, MTH3D_tdstVector_* p_stMinPoint, MTH3D_tdstVector_* p_stMaxPoint, float* _p_xT);
extern void COL_vGetGameMaterialOfIndexedTriangles(COL_tdstCollideObject_* p_stGeomObj, short xElementIndex, GMT_tdstGameMaterial_** p_hMaterial);
extern GMT_tdstCollideMaterial_* GMT_fn_hGetCollideMaterial(GMT_tdstGameMaterial_* hGameMaterial);
extern unsigned short GMT_fn_hGetCollideMaterialIdentifier(GMT_tdstCollideMaterial_* hCollideMaterial);
extern void INT_fn_vViewAndAddFaceElementInList(short xNbMaxElements, short* p_xNbElements, GLI_tdstDataOfElement_* d_stDataOfElement, MTH3D_tdstVector_* p_stVertexA, unsigned char bBack, MTH3D_tdstVector_* p_stHit, short xElements, short xDataElementIndex);
extern unsigned char INT_fn_bGetInclusionPointInSphere(MTH3D_tdstVector_* p_stPoint, MTH3D_tdstVector_* p_stSphereCenter, float xSphereRadius);
extern unsigned char INT_fn_bGetInclusionPointInBox(MTH3D_tdstVector_* p_stPoint, MTH3D_tdstVector_* p_stMinPoint, MTH3D_tdstVector_* p_stMaxPoint);

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
unsigned char INT_fn_bDetectIntersectGeomObjWithGeomObj(COL_tdstCollideObject_* p_stGeomObj1, MAT_tdstTransformation_* _p_stMatrix1, COL_tdstCollideObject_* p_stGeomObj2, MAT_tdstTransformation_* _p_stMatrix2, GMT_tdstGameMaterial_** _p_hMat1, GMT_tdstGameMaterial_** _p_hMat2);
unsigned char INT_fn_bGetInclusionPointInCollideObject(MTH3D_tdstVector_* p_stPoint, COL_tdstCollideObject_* p_stGeomObj);
unsigned char INT_fn_bDetectIntersectSegmentWithFaceOfCollideObject(MTH3D_tdstVector_* p_stVertexA, MTH3D_tdstVector_* p_stVectAB, COL_tdstCollideObject_* p_stGeomObj);
unsigned char INT_fn_bIntersectSegmentWithFaceOfGeometricObject(MTH3D_tdstVector_* p_stVertexA, MTH3D_tdstVector_* p_stVertexB, MTH3D_tdstVector_* p_stVectAB, GEO_tdstGeometricObject_* p_stGeomObj, short xNbMaxElements, short* p_xNbElements, GLI_tdstDataOfElement_* d_stDataOfElement);
unsigned char INT_fn_bIntersectSegmentWithFaceOfCollideObject(MTH3D_tdstVector_* p_stVertexA, MTH3D_tdstVector_* p_stVertexB, MTH3D_tdstVector_* p_stVectAB, COL_tdstCollideObject_* p_stGeomObj, short xNbMaxElements, short* p_xNbElements, GLI_tdstDataOfElement_* d_stDataOfElement);
void INT_fn_vViewAndAddFaceElementInList(short xNbMaxElements, short* p_xNbElements, GLI_tdstDataOfElement_* d_stDataOfElement, MTH3D_tdstVector_* p_stVertexA, unsigned char bBack, MTH3D_tdstVector_* p_stHit, short xElements, short xDataElementIndex);

void INT_fn_vViewAndAddFaceElementInList(short xNbMaxElements, short* p_xNbElements, GLI_tdstDataOfElement_* d_stDataOfElement, MTH3D_tdstVector_* p_stVertexA, unsigned char bBack, MTH3D_tdstVector_* p_stHit, short xElements, short xDataElementIndex)
{
    short xFaceIndex;
    float xDistance;

    if (bBack)
        return;

    {
        float dz = p_stHit->xZ - p_stVertexA->xZ;
        float dy = p_stHit->xY - p_stVertexA->xY;
        float dx = p_stHit->xX - p_stVertexA->xX;
        float dn;
        MTH_SQR3_TO(dn, dx, dy, dz);
        MTH_SQRT_TO(xDistance, dn);
    }

    xFaceIndex = *p_xNbElements;
    while (xFaceIndex > 0 && xDistance < d_stDataOfElement[xFaceIndex-1].xDistance)
    {
        if (xFaceIndex < xNbMaxElements)
            memcpy(&d_stDataOfElement[xFaceIndex], &d_stDataOfElement[xFaceIndex-1], sizeof(GLI_tdstDataOfElement_));
        xFaceIndex--;
    }

    if (xFaceIndex < xNbMaxElements)
    {
        *(int*)&d_stDataOfElement[xFaceIndex].stHit.xX = *(int*)&p_stHit->xX;
        *(int*)&d_stDataOfElement[xFaceIndex].stHit.xY = *(int*)&p_stHit->xY;
        *(int*)&d_stDataOfElement[xFaceIndex].stHit.xZ = *(int*)&p_stHit->xZ;
        ((float*)&d_stDataOfElement[0].xDistance)[xFaceIndex * 6] = xDistance;
        ((short*)&d_stDataOfElement[0].xElements)[xFaceIndex * 12] = xElements;
        ((short*)&d_stDataOfElement[0].xIndexOfFace)[xFaceIndex * 12] = xDataElementIndex;
        if (*p_xNbElements < xNbMaxElements)
        {
            *p_xNbElements = *p_xNbElements + 1;
        }
    }
}

unsigned char INT_fn_bIntersectSegmentWithFaceOfCollideObject(MTH3D_tdstVector_* p_stVertexA, MTH3D_tdstVector_* p_stVertexB, MTH3D_tdstVector_* p_stVectAB, COL_tdstCollideObject_* p_stGeomObj, short xNbMaxElements, short* p_xNbElements, GLI_tdstDataOfElement_* d_stDataOfElement)
{
    short xElementIndex;
    unsigned char* p_xListIndex;
    COL_tdstElementIndexedTriangles_* p_stElementIndexedTriangles;
    COL_tdstElementSpheres_* p_stElementSpheres;
    COL_tdstElementAlignedBoxes_* p_stElementAlignedBoxes;
    short xDataElementIndex;
    short xNodeIndex;
    short xIndex;
    MTH3D_tdstVector_* p_stVertex1;
    MTH3D_tdstVector_* p_stNormal;
    COL_tdstIndexedSphere_* p_stIndexedSphere;
    COL_tdstIndexedAlignedBox_* p_stIndexedAlignedBox;
    MTH3D_tdstVector_ stNormal;
    float xT;
    MTH3D_tdstVector_ stHit;
    short xNumberOfSelectedNodes;
    COL_tdstOctreeNode_* aDEF_pstSelectedNode[100];
    float aDEF_xSelectedT[100];
    short xNbElements;
    GMT_tdstGameMaterial_* hMaterial = NULL;
    GMT_tdstCollideMaterial_* hCollidedCollideMaterial = NULL;

    *p_xNbElements = 0;

    if (p_stGeomObj->p_stOctree == NULL)
    {
        for (xElementIndex = 0; xElementIndex < p_stGeomObj->xNbElements; xElementIndex++)
        {
            switch (p_stGeomObj->d_xListOfElementsTypes[xElementIndex])
            {
            case 1:
                if (g_xMask != 0)
                {
                    COL_vGetGameMaterialOfIndexedTriangles(p_stGeomObj, xElementIndex, &hMaterial);
                    if (hMaterial != NULL)
                    {
                        hCollidedCollideMaterial = GMT_fn_hGetCollideMaterial(hMaterial);
                        if (hCollidedCollideMaterial != (GMT_tdstCollideMaterial_*)-1)
                        {
                            if ((GMT_fn_hGetCollideMaterialIdentifier(hCollidedCollideMaterial) & g_xMask) == 0)
                                break;
                        }
                        else
                            break;
                    }
                    else
                        break;
                }

                p_stElementIndexedTriangles = (COL_tdstElementIndexedTriangles_*)(p_stGeomObj->d_stListOfElements[xElementIndex]);

                for (xDataElementIndex = 0; xDataElementIndex < p_stElementIndexedTriangles->xNbFaces; xDataElementIndex++)
                {
                    p_stVertex1 = p_stGeomObj->d_stListOfPoints + (p_stElementIndexedTriangles->d_stListOfFacesTripled + xDataElementIndex)->a3_xIndex[0];
                    p_stNormal = p_stElementIndexedTriangles->d_stListOfFacesNormals + xDataElementIndex;

                    if (INT_fn_bIntersectSegmentWithTriangle(p_stVertexA, p_stVectAB,
                            p_stVertex1,
                            p_stGeomObj->d_stListOfPoints + (p_stElementIndexedTriangles->d_stListOfFacesTripled + xDataElementIndex)->a3_xIndex[1],
                            p_stGeomObj->d_stListOfPoints + (p_stElementIndexedTriangles->d_stListOfFacesTripled + xDataElementIndex)->a3_xIndex[2],
                            p_stNormal, -MTH_xDot3(p_stNormal->xX, p_stVertex1->xX, p_stNormal->xY, p_stVertex1->xY, p_stNormal->xZ, p_stVertex1->xZ),
                            &xT, &stHit))
                    {
                        INT_fn_vViewAndAddFaceElementInList(xNbMaxElements, p_xNbElements, d_stDataOfElement,
                                                            p_stVertexA, 0, &stHit, xElementIndex, xDataElementIndex);
                    }
                }
                break;

            case 7:
                p_stElementSpheres = (COL_tdstElementSpheres_*)(p_stGeomObj->d_stListOfElements[xElementIndex]);

                for (xDataElementIndex = 0; xDataElementIndex < p_stElementSpheres->xNbSpheres; xDataElementIndex++)
                {
                    p_stIndexedSphere = p_stElementSpheres->d_stListOfSpheres + xDataElementIndex;

                    if (INT_fn_bIntersectSegmentWithSphere(p_stVertexA, p_stVectAB,
                            p_stGeomObj->d_stListOfPoints + p_stIndexedSphere->xCenterPoint, p_stIndexedSphere->xRadius,
                            &xT, &stHit, &stNormal))
                    {
                        INT_fn_vViewAndAddFaceElementInList(xNbMaxElements, p_xNbElements, d_stDataOfElement,
                                                            p_stVertexA, 0, &stHit, xElementIndex, xDataElementIndex);
                    }
                }
                break;

            case 8:
                p_stElementAlignedBoxes = (COL_tdstElementAlignedBoxes_*)(p_stGeomObj->d_stListOfElements[xElementIndex]);

                for (xDataElementIndex = 0; xDataElementIndex < p_stElementAlignedBoxes->xNbAlignedBoxes; xDataElementIndex++)
                {
                    p_stIndexedAlignedBox = p_stElementAlignedBoxes->d_stListOfAlignedBoxes + xDataElementIndex;

                    if (INT_fn_bIntersectSegmentWithBox(p_stVertexA, p_stVertexB, p_stVectAB,
                            p_stGeomObj->d_stListOfPoints + p_stIndexedAlignedBox->xMinPoint,
                            p_stGeomObj->d_stListOfPoints + p_stIndexedAlignedBox->xMaxPoint,
                            &xT, &stHit, &stNormal))
                    {
                        INT_fn_vViewAndAddFaceElementInList(xNbMaxElements, p_xNbElements, d_stDataOfElement,
                                                            p_stVertexA, 0, &stHit, xElementIndex, xDataElementIndex);
                    }
                }
                break;

            default:
                break;
            }
        }
    }
    else
    {
        COL_fn_vExploreOctreeWithSegment(p_stGeomObj->p_stOctree, p_stVertexA, p_stVectAB,
                                         aDEF_pstSelectedNode, aDEF_xSelectedT, &xNumberOfSelectedNodes);

        COL_g_lFacesTagCounter++;

        for (xNodeIndex = 0; xNodeIndex < xNumberOfSelectedNodes; xNodeIndex++)
        {
            xNbElements = *((short*)aDEF_pstSelectedNode[xNodeIndex]->d_xFaceIndexList);
            p_xListIndex = (unsigned char*)(((short*)aDEF_pstSelectedNode[xNodeIndex]->d_xFaceIndexList) + 1);

            for (xIndex = 0; xIndex < xNbElements; xIndex++)
            {
                if ((*p_xListIndex) < 0x80)
                    xElementIndex = (short)(*(p_xListIndex++));
                else
                {
                    short xData;

                    xData = (short)(*(p_xListIndex++));
                    xData <<= 8;
                    xData += (short)(*(p_xListIndex++));
                    xData &= ~0x8000;
                    xElementIndex = xData;
                }

                if ((*p_xListIndex) < 0x80)
                    xDataElementIndex = (short)(*(p_xListIndex++));
                else
                {
                    short xData;

                    xData = (short)(*(p_xListIndex++));
                    xData <<= 8;
                    xData += (short)(*(p_xListIndex++));
                    xData &= ~0x8000;
                    xDataElementIndex = xData;
                }

                if (COL_g_d_lTaggedFacesTable[(p_stGeomObj->p_stOctree)->d_xElementBasesTable[xElementIndex] + xDataElementIndex]
                    != COL_g_lFacesTagCounter)
                {
                    switch (p_stGeomObj->d_xListOfElementsTypes[xElementIndex])
                    {
                    case 1:
                        if (g_xMask != 0)
                        {
                            COL_vGetGameMaterialOfIndexedTriangles(p_stGeomObj, xElementIndex, &hMaterial);
                            if (hMaterial != NULL)
                            {
                                hCollidedCollideMaterial = GMT_fn_hGetCollideMaterial(hMaterial);
                                if (hCollidedCollideMaterial != (GMT_tdstCollideMaterial_*)-1)
                                {
                                    if ((GMT_fn_hGetCollideMaterialIdentifier(hCollidedCollideMaterial) & g_xMask) == 0)
                                        break;
                                }
                                else
                                    break;
                            }
                            else
                                break;
                        }
                        p_stElementIndexedTriangles = (COL_tdstElementIndexedTriangles_*)(p_stGeomObj->d_stListOfElements[xElementIndex]);

                        p_stVertex1 = p_stGeomObj->d_stListOfPoints + (p_stElementIndexedTriangles->d_stListOfFacesTripled + xDataElementIndex)->a3_xIndex[0];
                        p_stNormal = p_stElementIndexedTriangles->d_stListOfFacesNormals + xDataElementIndex;

                        if (INT_fn_bIntersectSegmentWithTriangle(p_stVertexA, p_stVectAB,
                                p_stVertex1,
                                p_stGeomObj->d_stListOfPoints + (p_stElementIndexedTriangles->d_stListOfFacesTripled + xDataElementIndex)->a3_xIndex[1],
                                p_stGeomObj->d_stListOfPoints + (p_stElementIndexedTriangles->d_stListOfFacesTripled + xDataElementIndex)->a3_xIndex[2],
                                p_stNormal, -MTH_xDot3(p_stNormal->xX, p_stVertex1->xX, p_stNormal->xY, p_stVertex1->xY, p_stNormal->xZ, p_stVertex1->xZ),
                                &xT, &stHit))
                        {
                            INT_fn_vViewAndAddFaceElementInList(xNbMaxElements, p_xNbElements, d_stDataOfElement,
                                                                p_stVertexA, 0, &stHit, xElementIndex, xDataElementIndex);
                        }
                        break;

                    case 7:
                        p_stElementSpheres = (COL_tdstElementSpheres_*)(p_stGeomObj->d_stListOfElements[xElementIndex]);

                        p_stIndexedSphere = p_stElementSpheres->d_stListOfSpheres + xDataElementIndex;

                        if (INT_fn_bIntersectSegmentWithSphere(p_stVertexA, p_stVectAB,
                                p_stGeomObj->d_stListOfPoints + p_stIndexedSphere->xCenterPoint, p_stIndexedSphere->xRadius,
                                &xT, &stHit, &stNormal))
                        {
                            INT_fn_vViewAndAddFaceElementInList(xNbMaxElements, p_xNbElements, d_stDataOfElement,
                                                                p_stVertexA, 0, &stHit, xElementIndex, xDataElementIndex);
                        }
                        break;

                    case 8:
                        p_stElementAlignedBoxes = (COL_tdstElementAlignedBoxes_*)(p_stGeomObj->d_stListOfElements[xElementIndex]);

                        p_stIndexedAlignedBox = p_stElementAlignedBoxes->d_stListOfAlignedBoxes + xDataElementIndex;

                        if (INT_fn_bIntersectSegmentWithBox(p_stVertexA, p_stVertexB, p_stVectAB,
                                p_stGeomObj->d_stListOfPoints + p_stIndexedAlignedBox->xMinPoint,
                                p_stGeomObj->d_stListOfPoints + p_stIndexedAlignedBox->xMaxPoint,
                                &xT, &stHit, &stNormal))
                        {
                            INT_fn_vViewAndAddFaceElementInList(xNbMaxElements, p_xNbElements, d_stDataOfElement,
                                                                p_stVertexA, 0, &stHit, xElementIndex, xDataElementIndex);
                        }
                        break;

                    default:
                        break;
                    }

                    COL_g_d_lTaggedFacesTable[(p_stGeomObj->p_stOctree)->d_xElementBasesTable[xElementIndex] + xDataElementIndex]
                        = COL_g_lFacesTagCounter;
                }
            }
        }
    }

    return (*p_xNbElements) > 0;
}

unsigned char INT_fn_bIntersectSegmentWithFaceOfGeometricObject(MTH3D_tdstVector_* p_stVertexA, MTH3D_tdstVector_* p_stVertexB, MTH3D_tdstVector_* p_stVectAB, GEO_tdstGeometricObject_* p_stGeomObj, short xNbMaxElements, short* p_xNbElements, GLI_tdstDataOfElement_* d_stDataOfElement)
{
    short xElementIndex;
    GEO_tdstElementIndexedTriangles_* p_stElementIndexedTriangles;
    GEO_tdstElementSpheres_* p_stElementSpheres;
    GEO_tdstElementAlignedBoxes_* p_stElementAlignedBoxes;
    short xDataElementIndex;
    MTH3D_tdstVector_* p_stVertex1;
    MTH3D_tdstVector_* p_stNormal;
    GEO_tdstIndexedSphere_* p_stIndexedSphere;
    GEO_tdstIndexedAlignedBox_* p_stIndexedAlignedBox;
    MTH3D_tdstVector_ stNormal;
    float xT;
    MTH3D_tdstVector_ stHit;

    *p_xNbElements = 0;
    for (xElementIndex = 0; xElementIndex < p_stGeomObj->xNbElements; xElementIndex++)
    {
        switch (p_stGeomObj->d_xListOfElementsTypes[xElementIndex])
        {
        case 1:
        {
            p_stElementIndexedTriangles = (GEO_tdstElementIndexedTriangles_*)p_stGeomObj->d_stListOfElements[xElementIndex];
            for (xDataElementIndex = 0; xDataElementIndex < p_stElementIndexedTriangles->xNbFaces; xDataElementIndex++)
            {
                p_stVertex1 = &p_stGeomObj->d_stListOfPoints[p_stElementIndexedTriangles->d_stListOfFacesTripled[xDataElementIndex].a3_xIndex[0]];
                p_stNormal = &p_stElementIndexedTriangles->d_stListOfFacesNormals[xDataElementIndex];
                if (INT_fn_bIntersectSegmentWithTriangle(p_stVertexA, p_stVectAB,
                        p_stVertex1,
                        &p_stGeomObj->d_stListOfPoints[p_stElementIndexedTriangles->d_stListOfFacesTripled[xDataElementIndex].a3_xIndex[1]],
                        &p_stGeomObj->d_stListOfPoints[p_stElementIndexedTriangles->d_stListOfFacesTripled[xDataElementIndex].a3_xIndex[2]],
                        p_stNormal,
                        -MTH_xDot3(p_stNormal->xX, p_stVertex1->xX, p_stNormal->xY, p_stVertex1->xY, p_stNormal->xZ, p_stVertex1->xZ),
                        &xT, &stHit))
                {
                    INT_fn_vViewAndAddFaceElementInList(xNbMaxElements, p_xNbElements, d_stDataOfElement, p_stVertexA, 0, &stHit, xElementIndex, xDataElementIndex);
                }
            }
            break;
        }
        case 7:
        {
            p_stElementSpheres = (GEO_tdstElementSpheres_*)p_stGeomObj->d_stListOfElements[xElementIndex];
            for (xDataElementIndex = 0; xDataElementIndex < p_stElementSpheres->xNbSpheres; xDataElementIndex++)
            {
                p_stIndexedSphere = &p_stElementSpheres->d_stListOfSpheres[xDataElementIndex];
                if (INT_fn_bIntersectSegmentWithSphere(p_stVertexA, p_stVectAB, &p_stGeomObj->d_stListOfPoints[p_stIndexedSphere->xCenterPoint], p_stIndexedSphere->xRadius, &xT, &stHit, &stNormal))
                {
                    INT_fn_vViewAndAddFaceElementInList(xNbMaxElements, p_xNbElements, d_stDataOfElement, p_stVertexA, 0, &stHit, xElementIndex, xDataElementIndex);
                }
            }
            break;
        }
        case 8:
        {
            p_stElementAlignedBoxes = (GEO_tdstElementAlignedBoxes_*)p_stGeomObj->d_stListOfElements[xElementIndex];
            for (xDataElementIndex = 0; xDataElementIndex < p_stElementAlignedBoxes->xNbAlignedBoxes; xDataElementIndex++)
            {
                p_stIndexedAlignedBox = &p_stElementAlignedBoxes->d_stListOfAlignedBoxes[xDataElementIndex];
                if (INT_fn_bIntersectSegmentWithBox(p_stVertexA, p_stVertexB, p_stVectAB, &p_stGeomObj->d_stListOfPoints[p_stIndexedAlignedBox->xMinPoint], &p_stGeomObj->d_stListOfPoints[p_stIndexedAlignedBox->xMaxPoint], &xT, &stHit, &stNormal))
                {
                    INT_fn_vViewAndAddFaceElementInList(xNbMaxElements, p_xNbElements, d_stDataOfElement, p_stVertexA, 0, &stHit, xElementIndex, xDataElementIndex);
                }
            }
            break;
        }
        default:
            break;
        }
    }
    return *p_xNbElements > 0;
}

unsigned char INT_fn_bDetectIntersectSegmentWithFaceOfCollideObject(MTH3D_tdstVector_* p_stVertexA, MTH3D_tdstVector_* p_stVectAB, COL_tdstCollideObject_* p_stGeomObj)
{
    short xElementIndex;
    short xDataElementIndex;
    COL_tdstElementIndexedTriangles_* p_stElementIndexedTriangles;
    COL_tdstElementSpheres_* p_stElementSpheres;
    COL_tdstElementAlignedBoxes_* p_stElementAlignedBoxes;
    MTH3D_tdstVector_* p_stVertex1;
    MTH3D_tdstVector_* p_stNormal;
    COL_tdstIndexedSphere_* p_stIndexedSphere;
    COL_tdstIndexedAlignedBox_* p_stIndexedAlignedBox;
    MTH3D_tdstVector_* p_stMinPoint;
    unsigned char* p_xListIndex;
    short xNodeIndex;
    unsigned char xIndex;
    short xNumberOfSelectedNodes;
    COL_tdstOctreeNode_* aDEF_pstSelectedNode[100];
    float aDEF_xSelectedT[100];
    GMT_tdstCollideMaterial_* hCollidedCollideMaterial;
    short xNbElements;

    if (p_stGeomObj->p_stOctree == NULL)
    {
        for (xElementIndex = 0; xElementIndex < p_stGeomObj->xNbElements; xElementIndex++)
        {
            switch (p_stGeomObj->d_xListOfElementsTypes[xElementIndex])
            {
            case 1:
                p_stElementIndexedTriangles = (COL_tdstElementIndexedTriangles_*)(p_stGeomObj->d_stListOfElements[xElementIndex]);

                hCollidedCollideMaterial = GMT_fn_hGetCollideMaterial(p_stElementIndexedTriangles->hMaterial);
                if ((hCollidedCollideMaterial != (GMT_tdstCollideMaterial_*)-1)
                    && (GMT_fn_hGetCollideMaterialIdentifier(hCollidedCollideMaterial) & 0xC000))
                    break;

                for (xDataElementIndex = 0; xDataElementIndex < p_stElementIndexedTriangles->xNbFaces; xDataElementIndex++)
                {
                    p_stVertex1 = p_stGeomObj->d_stListOfPoints + (p_stElementIndexedTriangles->d_stListOfFacesTripled + xDataElementIndex)->a3_xIndex[0];
                    p_stNormal = p_stElementIndexedTriangles->d_stListOfFacesNormals + xDataElementIndex;

                    if (INT_fn_bDetectIntersectSegmentWithTriangle(p_stVertexA, p_stVectAB,
                            p_stVertex1,
                            p_stGeomObj->d_stListOfPoints + (p_stElementIndexedTriangles->d_stListOfFacesTripled + xDataElementIndex)->a3_xIndex[1],
                            p_stGeomObj->d_stListOfPoints + (p_stElementIndexedTriangles->d_stListOfFacesTripled + xDataElementIndex)->a3_xIndex[2],
                            p_stNormal, -MTH_xDot3(p_stNormal->xX, p_stVertex1->xX, p_stNormal->xY, p_stVertex1->xY, p_stNormal->xZ, p_stVertex1->xZ)))
                    {
                        return 1;
                    }
                }
                break;

            case 7:
                p_stElementSpheres = (COL_tdstElementSpheres_*)(p_stGeomObj->d_stListOfElements[xElementIndex]);

                for (xDataElementIndex = 0; xDataElementIndex < p_stElementSpheres->xNbSpheres; xDataElementIndex++)
                {
                    p_stIndexedSphere = p_stElementSpheres->d_stListOfSpheres + xDataElementIndex;

                    hCollidedCollideMaterial = GMT_fn_hGetCollideMaterial(p_stIndexedSphere->hMaterial);
                    if ((hCollidedCollideMaterial != (GMT_tdstCollideMaterial_*)-1)
                        && (GMT_fn_hGetCollideMaterialIdentifier(hCollidedCollideMaterial) & 0xC000))
                        continue;

                    if (INT_fn_bDetectIntersectSegmentWithSphere(p_stVertexA, p_stVectAB,
                            p_stGeomObj->d_stListOfPoints + p_stIndexedSphere->xCenterPoint,
                            p_stIndexedSphere->xRadius))
                    {
                        return 1;
                    }
                }
                break;

            case 8:
                p_stElementAlignedBoxes = (COL_tdstElementAlignedBoxes_*)(p_stGeomObj->d_stListOfElements[xElementIndex]);

                for (xDataElementIndex = 0; xDataElementIndex < p_stElementAlignedBoxes->xNbAlignedBoxes; xDataElementIndex++)
                {
                    p_stIndexedAlignedBox = p_stElementAlignedBoxes->d_stListOfAlignedBoxes + xDataElementIndex;

                    hCollidedCollideMaterial = GMT_fn_hGetCollideMaterial(p_stIndexedAlignedBox->hMaterial);
                    if ((hCollidedCollideMaterial != (GMT_tdstCollideMaterial_*)-1)
                        && (GMT_fn_hGetCollideMaterialIdentifier(hCollidedCollideMaterial) & 0xC000))
                        continue;

                    p_stMinPoint = p_stGeomObj->d_stListOfPoints + p_stIndexedAlignedBox->xMinPoint;

                    if (INT_fn_bDetectIntersectSegmentWithBox(p_stVertexA, p_stVectAB,
                            p_stMinPoint, p_stGeomObj->d_stListOfPoints + p_stIndexedAlignedBox->xMaxPoint, NULL))
                    {
                        return 1;
                    }
                }
                break;

            default:
                break;
            }
        }
    }
    else
    {
        COL_fn_vExploreOctreeWithSegment(p_stGeomObj->p_stOctree, p_stVertexA, p_stVectAB,
                                         aDEF_pstSelectedNode, aDEF_xSelectedT, &xNumberOfSelectedNodes);

        COL_g_lFacesTagCounter++;

        for (xNodeIndex = 0; xNodeIndex < xNumberOfSelectedNodes; xNodeIndex++)
        {
            xNbElements = *((short*)aDEF_pstSelectedNode[xNodeIndex]->d_xFaceIndexList);
            p_xListIndex = (unsigned char*)(((short*)aDEF_pstSelectedNode[xNodeIndex]->d_xFaceIndexList) + 1);

            for (xIndex = 0; xIndex < xNbElements; xIndex++)
            {
                if ((*p_xListIndex) < 0x80)
                    xElementIndex = (short)(*(p_xListIndex++));
                else
                {
                    short xData;

                    xData = (short)(*(p_xListIndex++));
                    xData <<= 8;
                    xData += (short)(*(p_xListIndex++));
                    xData &= ~0x8000;
                    xElementIndex = xData;
                }

                if ((*p_xListIndex) < 0x80)
                    xDataElementIndex = (short)(*(p_xListIndex++));
                else
                {
                    short xData;

                    xData = (short)(*(p_xListIndex++));
                    xData <<= 8;
                    xData += (short)(*(p_xListIndex++));
                    xData &= ~0x8000;
                    xDataElementIndex = xData;
                }

                if (COL_g_d_lTaggedFacesTable[(p_stGeomObj->p_stOctree)->d_xElementBasesTable[xElementIndex] + xDataElementIndex]
                    != COL_g_lFacesTagCounter)
                {
                    switch (p_stGeomObj->d_xListOfElementsTypes[xElementIndex])
                    {
                    case 1:
                        p_stElementIndexedTriangles = (COL_tdstElementIndexedTriangles_*)(p_stGeomObj->d_stListOfElements[xElementIndex]);

                        hCollidedCollideMaterial = GMT_fn_hGetCollideMaterial(p_stElementIndexedTriangles->hMaterial);
                        if ((hCollidedCollideMaterial != (GMT_tdstCollideMaterial_*)-1)
                            && (GMT_fn_hGetCollideMaterialIdentifier(hCollidedCollideMaterial) & 0xC000))
                            break;

                        p_stVertex1 = p_stGeomObj->d_stListOfPoints + (p_stElementIndexedTriangles->d_stListOfFacesTripled + xDataElementIndex)->a3_xIndex[0];
                        p_stNormal = p_stElementIndexedTriangles->d_stListOfFacesNormals + xDataElementIndex;

                        if (INT_fn_bDetectIntersectSegmentWithTriangle(p_stVertexA, p_stVectAB,
                                p_stVertex1,
                                p_stGeomObj->d_stListOfPoints + (p_stElementIndexedTriangles->d_stListOfFacesTripled + xDataElementIndex)->a3_xIndex[1],
                                p_stGeomObj->d_stListOfPoints + (p_stElementIndexedTriangles->d_stListOfFacesTripled + xDataElementIndex)->a3_xIndex[2],
                                p_stNormal, -MTH_xDot3(p_stNormal->xX, p_stVertex1->xX, p_stNormal->xY, p_stVertex1->xY, p_stNormal->xZ, p_stVertex1->xZ)))
                        {
                            return 1;
                        }
                        break;

                    case 7:
                        p_stElementSpheres = (COL_tdstElementSpheres_*)(p_stGeomObj->d_stListOfElements[xElementIndex]);

                        p_stIndexedSphere = p_stElementSpheres->d_stListOfSpheres + xDataElementIndex;

                        hCollidedCollideMaterial = GMT_fn_hGetCollideMaterial(p_stIndexedSphere->hMaterial);
                        if ((hCollidedCollideMaterial != (GMT_tdstCollideMaterial_*)-1)
                            && (GMT_fn_hGetCollideMaterialIdentifier(hCollidedCollideMaterial) & 0xC000))
                            break;

                        if (INT_fn_bDetectIntersectSegmentWithSphere(p_stVertexA, p_stVectAB,
                                p_stGeomObj->d_stListOfPoints + p_stIndexedSphere->xCenterPoint,
                                p_stIndexedSphere->xRadius))
                        {
                            return 1;
                        }
                        break;

                    case 8:
                        p_stElementAlignedBoxes = (COL_tdstElementAlignedBoxes_*)(p_stGeomObj->d_stListOfElements[xElementIndex]);

                        p_stIndexedAlignedBox = p_stElementAlignedBoxes->d_stListOfAlignedBoxes + xDataElementIndex;

                        hCollidedCollideMaterial = GMT_fn_hGetCollideMaterial(p_stIndexedAlignedBox->hMaterial);
                        if ((hCollidedCollideMaterial != (GMT_tdstCollideMaterial_*)-1)
                            && (GMT_fn_hGetCollideMaterialIdentifier(hCollidedCollideMaterial) & 0xC000))
                            break;

                        p_stMinPoint = p_stGeomObj->d_stListOfPoints + p_stIndexedAlignedBox->xMinPoint;

                        if (INT_fn_bDetectIntersectSegmentWithBox(p_stVertexA, p_stVectAB,
                                p_stMinPoint, p_stGeomObj->d_stListOfPoints + p_stIndexedAlignedBox->xMaxPoint, NULL))
                        {
                            return 1;
                        }
                        break;

                    default:
                        break;
                    }

                    COL_g_d_lTaggedFacesTable[(p_stGeomObj->p_stOctree)->d_xElementBasesTable[xElementIndex] + xDataElementIndex]
                        = COL_g_lFacesTagCounter;
                }
            }
        }
    }

    return 0;
}

unsigned char INT_fn_bGetInclusionPointInCollideObject(MTH3D_tdstVector_* p_stPoint, COL_tdstCollideObject_* p_stGeomObj)
{
    short xElementIndex;
    short xDataElementIndex;
    COL_tdstElementIndexedTriangles_* p_stElementIndexedTriangles;
    COL_tdstElementSpheres_* p_stElementSpheres;
    COL_tdstElementAlignedBoxes_* p_stElementAlignedBoxes;
    COL_tdstIndexedSphere_* p_stIndexedSphere;
    COL_tdstIndexedAlignedBox_* p_stIndexedAlignedBox;
    MTH3D_tdstVector_* p_stVertex1;
    MTH3D_tdstVector_* p_stNormal;
    float xT;
    MTH3D_tdstVector_ stHit;
    MTH3D_tdstVector_ stZNormal = {0.0f, 0.0f, 1.0f};
    short xNbIntersect;

    for (xElementIndex = 0; xElementIndex < p_stGeomObj->xNbElements; xElementIndex++)
    {
        switch (p_stGeomObj->d_xListOfElementsTypes[xElementIndex])
        {
        case 1:
        {
            p_stElementIndexedTriangles = (COL_tdstElementIndexedTriangles_*)p_stGeomObj->d_stListOfElements[xElementIndex];
            xNbIntersect = 0;
            for (xDataElementIndex = 0; xDataElementIndex < p_stElementIndexedTriangles->xNbFaces; xDataElementIndex++)
            {
                p_stVertex1 = &p_stGeomObj->d_stListOfPoints[p_stElementIndexedTriangles->d_stListOfFacesTripled[xDataElementIndex].a3_xIndex[0]];
                p_stNormal = &p_stElementIndexedTriangles->d_stListOfFacesNormals[xDataElementIndex];
                if (INT_fn_bIntersectSegmentWithTriangle(p_stPoint, &stZNormal,
                        p_stVertex1,
                        &p_stGeomObj->d_stListOfPoints[p_stElementIndexedTriangles->d_stListOfFacesTripled[xDataElementIndex].a3_xIndex[1]],
                        &p_stGeomObj->d_stListOfPoints[p_stElementIndexedTriangles->d_stListOfFacesTripled[xDataElementIndex].a3_xIndex[2]],
                        p_stNormal,
                        -MTH_xDot3(p_stNormal->xX, p_stVertex1->xX, p_stNormal->xY, p_stVertex1->xY, p_stNormal->xZ, p_stVertex1->xZ),
                        &xT, &stHit))
                {
                    xNbIntersect++;
                }
            }
            if (xNbIntersect % 2)
            {
                return 1;
            }
            break;
        }
        case 7:
        {
            p_stElementSpheres = (COL_tdstElementSpheres_*)p_stGeomObj->d_stListOfElements[xElementIndex];
            for (xDataElementIndex = 0; xDataElementIndex < p_stElementSpheres->xNbSpheres; xDataElementIndex++)
            {
                p_stIndexedSphere = &p_stElementSpheres->d_stListOfSpheres[xDataElementIndex];
                if (INT_fn_bGetInclusionPointInSphere(p_stPoint, &p_stGeomObj->d_stListOfPoints[p_stIndexedSphere->xCenterPoint], p_stIndexedSphere->xRadius))
                {
                    return 1;
                }
            }
            break;
        }
        case 8:
        {
            p_stElementAlignedBoxes = (COL_tdstElementAlignedBoxes_*)p_stGeomObj->d_stListOfElements[xElementIndex];
            for (xDataElementIndex = 0; xDataElementIndex < p_stElementAlignedBoxes->xNbAlignedBoxes; xDataElementIndex++)
            {
                p_stIndexedAlignedBox = &p_stElementAlignedBoxes->d_stListOfAlignedBoxes[xDataElementIndex];
                if (INT_fn_bGetInclusionPointInBox(p_stPoint, &p_stGeomObj->d_stListOfPoints[p_stIndexedAlignedBox->xMinPoint], &p_stGeomObj->d_stListOfPoints[p_stIndexedAlignedBox->xMaxPoint]))
                {
                    return 1;
                }
            }
            break;
        }
        default:
            break;
        }
    }
    return 0;
}

/* Prototypes, MTH/MAT macros and MatSp.h inlines used by INT_fn_bDetectIntersectGeomObjWithGeomObj. */
void MAT_fn_vInvert(MAT_tdstTransformation_* _hDest, MAT_tdstTransformation_* _hSource);
void MAT_fn_vCompose(MAT_tdstTransformation_* _hDest, MAT_tdstTransformation_* _hA, MAT_tdstTransformation_* _hB);
float MAT_fn_xGetMaxScaleNonOpt(MAT_tdstTransformation_* _hTransform);
unsigned char INT_fn_bIntersectSphereWithSphere(MTH3D_tdstVector_* p_stCenter1, float xRadius1, MTH3D_tdstVector_* p_stCenter2, float xRadius2);
unsigned char INT_fn_bIntersectSphereWithBox(MTH3D_tdstVector_* p_stCenter, float xRadius, MTH3D_tdstVector_* p_stMinPoint, MTH3D_tdstVector_* p_stMaxPoint);
void COL_fn_vMinMaxBox2VerticesBox(MTH3D_tdstVector_* a8_stBoxDest, MTH3D_tdstVector_* p_stMinPoint, MTH3D_tdstVector_* p_stMaxPoint);

#define MTH3D_M_vSubVector(VectDest, VectA, VectB) \
    { (VectDest)->xX = (VectA)->xX - (VectB)->xX; (VectDest)->xY = (VectA)->xY - (VectB)->xY; (VectDest)->xZ = (VectA)->xZ - (VectB)->xZ; }

/* MatSp.h inline: the VU0 macro-mode instructions have no C form. */
inline void MAT_fn_vApplyOnVertex(MTH3D_tdstVector_* VectDest, MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* VectA)
{
    MTH4D_tdstVector_ Vtmp;
    MTH4D_tdstVector_* p_stVtmp;
    MTH4D_tdstMatrix_* p_stMatrix;

    *(unsigned int*)&Vtmp.xX = ((unsigned int*)VectA)[0]; *(unsigned int*)&Vtmp.xY = ((unsigned int*)VectA)[1]; *(unsigned int*)&Vtmp.xZ = ((unsigned int*)VectA)[2];
    p_stVtmp = &Vtmp; p_stMatrix = &_hTransform->stTransformMatrix;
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
    *(unsigned int*)&VectDest->xX = *(unsigned int*)&Vtmp.xX; *(unsigned int*)&VectDest->xY = *(unsigned int*)&Vtmp.xY; *(unsigned int*)&VectDest->xZ = *(unsigned int*)&Vtmp.xZ;
}

inline float MAT_M_xGetMaxScale(MAT_tdstTransformation_* _hTransform)
{
    if (_hTransform->eType == MAT_eTransform_Identity || _hTransform->eType == MAT_eTransform_Translation || _hTransform->eType == MAT_eTransform_Rotation)
        return 1.0f;
    return MAT_fn_xGetMaxScaleNonOpt(_hTransform);
}

unsigned char INT_fn_bDetectIntersectGeomObjWithGeomObj(COL_tdstCollideObject_* p_stGeomObj1, MAT_tdstTransformation_* _p_stMatrix1, COL_tdstCollideObject_* p_stGeomObj2, MAT_tdstTransformation_* _p_stMatrix2, GMT_tdstGameMaterial_** _p_hMat1, GMT_tdstGameMaterial_** _p_hMat2)
{
    MAT_tdstTransformation_ stInvMatrix2;
    MAT_tdstTransformation_ st12TransformMatrix;
    MAT_tdstTransformation_ st21TransformMatrix;
    float xScale1;
    float xScale2;

    short xElementIndex1;
    short xDataElementIndex1;
    COL_tdstElementSpheres_* p_stElementSpheres1;
    COL_tdstElementAlignedBoxes_* p_stElementAlignedBoxes1;
    COL_tdstIndexedSphere_* p_stIndexedSphere1;
    COL_tdstIndexedAlignedBox_* p_stIndexedAlignedBox1;
    short xElementIndex2;
    short xDataElementIndex2;
    COL_tdstElementSpheres_* p_stElementSpheres2;
    COL_tdstElementAlignedBoxes_* p_stElementAlignedBoxes2;
    COL_tdstIndexedSphere_* p_stIndexedSphere2;
    COL_tdstIndexedAlignedBox_* p_stIndexedAlignedBox2;

    MTH3D_tdstVector_ stCenter1in2;
    MTH3D_tdstVector_ stCenter2in1;
    MTH3D_tdstVector_ stCenter1, stCenter2;

    MTH3D_tdstVector_ a8_st8VBox2[8];
    MTH3D_tdstVector_ a8_st8VBox2in1[8];
    MTH3D_tdstVector_ a8_st8VBox1[8];
    MTH3D_tdstVector_ a8_st8VBox1in2[8];
    MTH3D_tdstVector_ stEdgeVector;
    short xVertexIndex;
    short xEdgeIndex;

    xScale1 = MAT_M_xGetMaxScale(_p_stMatrix1);
    xScale2 = MAT_M_xGetMaxScale(_p_stMatrix2);

    for (xElementIndex1 = 0; xElementIndex1 < p_stGeomObj1->xNbElements; xElementIndex1++)
    {
        switch (p_stGeomObj1->d_xListOfElementsTypes[xElementIndex1])
        {
        case 7:
            p_stElementSpheres1 = (COL_tdstElementSpheres_*)p_stGeomObj1->d_stListOfElements[xElementIndex1];

            for (xDataElementIndex1 = 0; xDataElementIndex1 < p_stElementSpheres1->xNbSpheres; xDataElementIndex1++)
            {
                p_stIndexedSphere1 = p_stElementSpheres1->d_stListOfSpheres + xDataElementIndex1;

                MAT_fn_vApplyOnVertex(&stCenter1, _p_stMatrix1, p_stGeomObj1->d_stListOfPoints + p_stIndexedSphere1->xCenterPoint);

                for (xElementIndex2 = 0; xElementIndex2 < p_stGeomObj2->xNbElements; xElementIndex2++)
                {
                    switch (p_stGeomObj2->d_xListOfElementsTypes[xElementIndex2])
                    {
                    case 7:
                        p_stElementSpheres2 = (COL_tdstElementSpheres_*)p_stGeomObj2->d_stListOfElements[xElementIndex2];

                        for (xDataElementIndex2 = 0; xDataElementIndex2 < p_stElementSpheres2->xNbSpheres; xDataElementIndex2++)
                        {
                            p_stIndexedSphere2 = p_stElementSpheres2->d_stListOfSpheres + xDataElementIndex2;

                            MAT_fn_vApplyOnVertex(&stCenter2, _p_stMatrix2, p_stGeomObj2->d_stListOfPoints + p_stIndexedSphere2->xCenterPoint);

                            if (INT_fn_bIntersectSphereWithSphere(&stCenter1, p_stIndexedSphere1->xRadius * xScale1,
                                                                  &stCenter2, p_stIndexedSphere2->xRadius * xScale2))
                            {
                                *_p_hMat1 = p_stIndexedSphere1->hMaterial;
                                *_p_hMat2 = p_stIndexedSphere2->hMaterial;
                                return 1;
                            }
                        }
                        break;

                    case 8:
                    {
                        MAT_fn_vInvert(&stInvMatrix2, _p_stMatrix2);
                        MAT_fn_vCompose(&st12TransformMatrix, &stInvMatrix2, _p_stMatrix1);

                        MAT_fn_vApplyOnVertex(&stCenter1in2, &st12TransformMatrix, p_stGeomObj1->d_stListOfPoints + p_stIndexedSphere1->xCenterPoint);

                        p_stElementAlignedBoxes2 = (COL_tdstElementAlignedBoxes_*)p_stGeomObj2->d_stListOfElements[xElementIndex2];

                        for (xDataElementIndex2 = 0; xDataElementIndex2 < p_stElementAlignedBoxes2->xNbAlignedBoxes; xDataElementIndex2++)
                        {
                            p_stIndexedAlignedBox2 = p_stElementAlignedBoxes2->d_stListOfAlignedBoxes + xDataElementIndex2;

                            if (INT_fn_bIntersectSphereWithBox(&stCenter1in2, (p_stIndexedSphere1->xRadius * xScale1) / xScale2,
                                                               p_stGeomObj2->d_stListOfPoints + p_stIndexedAlignedBox2->xMinPoint,
                                                               p_stGeomObj2->d_stListOfPoints + p_stIndexedAlignedBox2->xMaxPoint))
                            {
                                *_p_hMat1 = p_stIndexedSphere1->hMaterial;
                                *_p_hMat2 = p_stIndexedAlignedBox2->hMaterial;
                                return 1;
                            }
                        }
                    }
                        break;

                    default:
                        break;
                    }
                }
            }
            break;

        case 8:
        {
            MAT_fn_vInvert(&stInvMatrix2, _p_stMatrix2);
            MAT_fn_vCompose(&st12TransformMatrix, &stInvMatrix2, _p_stMatrix1);
            MAT_fn_vInvert(&st21TransformMatrix, &st12TransformMatrix);

            p_stElementAlignedBoxes1 = (COL_tdstElementAlignedBoxes_*)p_stGeomObj1->d_stListOfElements[xElementIndex1];

            for (xDataElementIndex1 = 0; xDataElementIndex1 < p_stElementAlignedBoxes1->xNbAlignedBoxes; xDataElementIndex1++)
            {
                p_stIndexedAlignedBox1 = p_stElementAlignedBoxes1->d_stListOfAlignedBoxes + xDataElementIndex1;

                for (xElementIndex2 = 0; xElementIndex2 < p_stGeomObj2->xNbElements; xElementIndex2++)
                {
                    switch (p_stGeomObj2->d_xListOfElementsTypes[xElementIndex2])
                    {
                    case 7:
                        p_stElementSpheres2 = (COL_tdstElementSpheres_*)p_stGeomObj2->d_stListOfElements[xElementIndex2];

                        for (xDataElementIndex2 = 0; xDataElementIndex2 < p_stElementSpheres2->xNbSpheres; xDataElementIndex2++)
                        {
                            p_stIndexedSphere2 = p_stElementSpheres2->d_stListOfSpheres + xDataElementIndex2;

                            MAT_fn_vApplyOnVertex(&stCenter2in1, &st21TransformMatrix, p_stGeomObj2->d_stListOfPoints + p_stIndexedSphere2->xCenterPoint);

                            if (INT_fn_bIntersectSphereWithBox(&stCenter2in1, (p_stIndexedSphere2->xRadius * xScale2) / xScale1,
                                                               p_stGeomObj1->d_stListOfPoints + p_stIndexedAlignedBox1->xMinPoint,
                                                               p_stGeomObj1->d_stListOfPoints + p_stIndexedAlignedBox1->xMaxPoint))
                            {
                                *_p_hMat1 = p_stIndexedAlignedBox1->hMaterial;
                                *_p_hMat2 = p_stIndexedSphere2->hMaterial;
                                return 1;
                            }
                        }
                        break;

                    case 8:
                        p_stElementAlignedBoxes2 = (COL_tdstElementAlignedBoxes_*)p_stGeomObj2->d_stListOfElements[xElementIndex2];

                        for (xDataElementIndex2 = 0; xDataElementIndex2 < p_stElementAlignedBoxes2->xNbAlignedBoxes; xDataElementIndex2++)
                        {
                            p_stIndexedAlignedBox2 = p_stElementAlignedBoxes2->d_stListOfAlignedBoxes + xDataElementIndex2;

                            COL_fn_vMinMaxBox2VerticesBox(a8_st8VBox2, p_stGeomObj2->d_stListOfPoints + p_stIndexedAlignedBox2->xMinPoint,
                                                                       p_stGeomObj2->d_stListOfPoints + p_stIndexedAlignedBox2->xMaxPoint);

                            for (xVertexIndex = 0; xVertexIndex < 8; xVertexIndex++)
                            {
                                MAT_fn_vApplyOnVertex(&a8_st8VBox2in1[xVertexIndex], &st21TransformMatrix, &a8_st8VBox2[xVertexIndex]);
                            }

                            for (xEdgeIndex = 0; xEdgeIndex < 12; xEdgeIndex++)
                            {
                                MTH3D_M_vSubVector(&stEdgeVector, &(a8_st8VBox2in1[COL_g_a12_stBoxEdges[xEdgeIndex].a2_xIndex[1]]),
                                                                  &(a8_st8VBox2in1[COL_g_a12_stBoxEdges[xEdgeIndex].a2_xIndex[0]]));

                                if (INT_fn_bDetectIntersectSegmentWithBox(&(a8_st8VBox2in1[COL_g_a12_stBoxEdges[xEdgeIndex].a2_xIndex[0]]),
                                                                          &stEdgeVector,
                                                                          p_stGeomObj1->d_stListOfPoints + p_stIndexedAlignedBox1->xMinPoint,
                                                                          p_stGeomObj1->d_stListOfPoints + p_stIndexedAlignedBox1->xMaxPoint, NULL))
                                {
                                    *_p_hMat1 = p_stIndexedAlignedBox1->hMaterial;
                                    *_p_hMat2 = p_stIndexedAlignedBox2->hMaterial;
                                    return 1;
                                }
                            }

                            COL_fn_vMinMaxBox2VerticesBox(a8_st8VBox1, p_stGeomObj1->d_stListOfPoints + p_stIndexedAlignedBox1->xMinPoint,
                                                                       p_stGeomObj1->d_stListOfPoints + p_stIndexedAlignedBox1->xMaxPoint);

                            for (xVertexIndex = 0; xVertexIndex < 8; xVertexIndex++)
                            {
                                MAT_fn_vApplyOnVertex(&a8_st8VBox1in2[xVertexIndex], &st12TransformMatrix, &a8_st8VBox1[xVertexIndex]);
                            }

                            for (xEdgeIndex = 0; xEdgeIndex < 12; xEdgeIndex++)
                            {
                                MTH3D_M_vSubVector(&stEdgeVector, &(a8_st8VBox1in2[COL_g_a12_stBoxEdges[xEdgeIndex].a2_xIndex[1]]),
                                                                  &(a8_st8VBox1in2[COL_g_a12_stBoxEdges[xEdgeIndex].a2_xIndex[0]]));

                                if (INT_fn_bDetectIntersectSegmentWithBox(&(a8_st8VBox1in2[COL_g_a12_stBoxEdges[xEdgeIndex].a2_xIndex[0]]),
                                                                          &stEdgeVector,
                                                                          p_stGeomObj2->d_stListOfPoints + p_stIndexedAlignedBox2->xMinPoint,
                                                                          p_stGeomObj2->d_stListOfPoints + p_stIndexedAlignedBox2->xMaxPoint, NULL))
                                {
                                    *_p_hMat1 = p_stIndexedAlignedBox1->hMaterial;
                                    *_p_hMat2 = p_stIndexedAlignedBox2->hMaterial;
                                    return 1;
                                }
                            }
                        }
                        break;

                    default:
                        break;
                    }
                }
            }
        }
            break;

        default:
            break;
        }
    }

    return 0;
}

