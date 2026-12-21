/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\COL\CsSphElt.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct MTH4D_tdstVector_ MTH4D_tdstVector_;
typedef struct MTH4D_tdstMatrix_ MTH4D_tdstMatrix_;
typedef struct MAT_tdstTransformation_ MAT_tdstTransformation_;
typedef struct MTH3D_tdstVector_ MTH3D_tdstVector_;
typedef struct COL_tdstOctreeNode_ COL_tdstOctreeNode_;
typedef struct COL_tdstGVForCollision_ COL_tdstGVForCollision_;
typedef struct COL_tdstParallelBox_ COL_tdstParallelBox_;
typedef struct COL_tdstElementSpheres_ COL_tdstElementSpheres_;
typedef struct COL_tdstTripledIndex_ COL_tdstTripledIndex_;
typedef struct COL_tdstIndexedSphere_ COL_tdstIndexedSphere_;
typedef struct COL_tdstElementIndexedTriangles_ COL_tdstElementIndexedTriangles_;
typedef struct GEO_tdstTripledIndex_ GEO_tdstTripledIndex_;
typedef struct GMT_tdstGameMaterial_ GMT_tdstGameMaterial_;
typedef struct COL_tdstElementAlignedBoxes_ COL_tdstElementAlignedBoxes_;
typedef struct GEO_tdstElementIndexedTriangles_ GEO_tdstElementIndexedTriangles_;
typedef struct COL_tdstIndexedAlignedBox_ COL_tdstIndexedAlignedBox_;
typedef struct GMT_tdstCollideMaterial_ GMT_tdstCollideMaterial_;
typedef struct ACP_tdst2DUVValues_ ACP_tdst2DUVValues_;
typedef struct COL_tdstCollideObject_ COL_tdstCollideObject_;
typedef struct COL_tdstOctree_ COL_tdstOctree_;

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

struct MTH4D_tdstVector_ {
    float xX; /* +0x0 */
    float xY; /* +0x4 */
    float xZ; /* +0x8 */
    float xW; /* +0xc */
} __attribute__((aligned(16)));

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

struct MTH3D_tdstVector_ {
    float xX; /* +0x0 */
    float xY; /* +0x4 */
    float xZ; /* +0x8 */
};

struct COL_tdstOctreeNode_ {
    MTH3D_tdstVector_ stMinPart; /* +0x0 */
    MTH3D_tdstVector_ stMaxPart; /* +0xc */
    COL_tdstOctreeNode_** p_pstChildList; /* +0x18 */
    short* d_xFaceIndexList; /* +0x1c */
};

struct COL_tdstGVForCollision_ {
    MTH3D_tdstVector_* p_stVertex1; /* +0x0 */
    MTH3D_tdstVector_ stEdgeVector; /* +0x4 */
    MTH3D_tdstVector_* p_stVertex2; /* +0x10 */
    MTH3D_tdstVector_ stDinST0Point; /* +0x14 */
    float xDynamicRadius; /* +0x20 */
    MAT_tdstTransformation_* p_stStaticGeomObjMatrix; /* +0x24 */
    MTH3D_tdstVector_ stDinST1Point; /* +0x28 */
    MTH3D_tdstVector_ stDinST01Vector; /* +0x34 */
    GMT_tdstGameMaterial_* hDynamicMaterial; /* +0x40 */
    GMT_tdstGameMaterial_* hStaticMaterial; /* +0x44 */
    int p_vParameter1; /* +0x48 */
    short sParameter2; /* +0x4c */
    COL_tdstCollideObject_* p_stStaticColObj; /* +0x50 */
    COL_tdstElementIndexedTriangles_* p_stStaticElementIndexedTriangles; /* +0x54 */
    unsigned int ulSelectedCollisionCases; /* +0x58 */
    short xStaticElementIndex; /* +0x5c */
    short xStaticIndexedTriangleIndex; /* +0x5e */
    COL_tdstIndexedSphere_* p_stDynamicIndexedSphere; /* +0x60 */
    COL_tdstOctree_* p_stOctree; /* +0x64 */
    unsigned char bStaticGeomObjHasNoTransformationMatrix; /* +0x68 */
    unsigned char bDynamicGeomObjHasZoomInsteadOfScale; /* +0x69 */
    COL_tdstCollideObject_* p_stDynamicColObj; /* +0x6c */
    MAT_tdstTransformation_* p_stT0DynamicGeomObjMatrix; /* +0x70 */
    MAT_tdstTransformation_* p_stT1DynamicGeomObjMatrix; /* +0x74 */
    unsigned char _extractor_padding_00[8]; /* implicitly added by extractor; +0x78..0x7f */
    MAT_tdstTransformation_ stInvMatrix; /* +0x80 */
    MAT_tdstTransformation_ stD2ST0TransformMatrix; /* +0xe0 */
    MAT_tdstTransformation_ stD2ST1TransformMatrix; /* +0x140 */
    MAT_tdstTransformation_ stS2DT0TransformMatrix; /* +0x1a0 */
    MAT_tdstTransformation_ stS2DT1TransformMatrix; /* +0x200 */
    float xStaticScale; /* +0x260 */
    COL_tdstElementSpheres_* p_stDynamicElementSpheres; /* +0x264 */
    COL_tdstElementSpheres_* p_stStaticElementSpheres; /* +0x268 */
    int lBitsFieldOfIndexedSpheresInCollision; /* +0x26c */
    COL_tdstIndexedSphere_* p_stStaticIndexedSphere; /* +0x270 */
    MTH3D_tdstVector_ stSwapDinST0Point; /* +0x274 */
    MTH3D_tdstVector_* p_stDynamicCenter; /* +0x280 */
    MTH3D_tdstVector_* p_stStaticCenter; /* +0x284 */
    float xSwapRadius; /* +0x288 */
    unsigned char bUseEnlargeSphere; /* +0x28c */
    short xNumberOfSelectedNodes; /* +0x28e */
    int aDEF_pstSelectedNode[100]; /* +0x290 */
    float aDEF_xSelectedT[100]; /* +0x420 */
    COL_tdstElementAlignedBoxes_* p_stDynamicElementAlignedBoxes; /* +0x5b0 */
    short xDynamicIndexedAlignedBoxIndex; /* +0x5b4 */
    COL_tdstIndexedAlignedBox_* p_stDynamicIndexedAlignedBox; /* +0x5b8 */
    MTH3D_tdstVector_* p_stDynamicMinPoint; /* +0x5bc */
    MTH3D_tdstVector_* p_stDynamicMaxPoint; /* +0x5c0 */
    MTH3D_tdstVector_ stDinST0MaxPoint; /* +0x5c4 */
    MTH3D_tdstVector_ stDinST0MinPoint; /* +0x5d0 */
    MTH3D_tdstVector_ stDinST1MaxPoint; /* +0x5dc */
    MTH3D_tdstVector_ stDinST1MinPoint; /* +0x5e8 */
    MTH3D_tdstVector_ a8_stDinST08VBox[8]; /* +0x5f4 */
    MTH3D_tdstVector_ a8_stDinST18VBox[8]; /* +0x654 */
    MTH3D_tdstVector_ a8_stDinST01Vect[8]; /* +0x6b4 */
    short xStaticIndexedSphereIndex; /* +0x714 */
    COL_tdstElementAlignedBoxes_* p_stStaticElementAlignedBoxes; /* +0x718 */
    COL_tdstIndexedAlignedBox_* p_stStaticIndexedBox; /* +0x71c */
    MTH3D_tdstVector_* p_stStaticMinPoint; /* +0x720 */
    MTH3D_tdstVector_* p_stStaticMaxPoint; /* +0x724 */
    MTH3D_tdstVector_ StaticMinPoint; /* +0x728 */
    MTH3D_tdstVector_ StaticMaxPoint; /* +0x734 */
    MTH3D_tdstVector_ a8_stStatic8VBox[8]; /* +0x740 */
};

struct COL_tdstParallelBox_ {
    MTH4D_tdstVector_ stMinPoint; /* +0x0 */
    MTH4D_tdstVector_ stMaxPoint; /* +0x10 */
};

struct COL_tdstElementSpheres_ {
    COL_tdstIndexedSphere_* d_stListOfSpheres; /* +0x0 */
    short xNbSpheres; /* +0x4 */
    short xIndexOfParallelBox; /* +0x6 */
};

struct COL_tdstTripledIndex_ {
    short a3_xIndex[3]; /* +0x0 */
};

struct COL_tdstIndexedSphere_ {
    float xRadius; /* +0x0 */
    GMT_tdstGameMaterial_* hMaterial; /* +0x4 */
    short xCenterPoint; /* +0x8 */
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
    float* d_xListOfEdgesCoeff; /* +0x1c */
    short xNbEdges; /* +0x20 */
};

struct GEO_tdstTripledIndex_ {
    short a3_xIndex[3]; /* +0x0 */
};

struct GMT_tdstGameMaterial_ {
    int hSoundMaterial; /* +0x0 */
    GMT_tdstCollideMaterial_* hCollideMaterial; /* +0x4 */
};

struct COL_tdstElementAlignedBoxes_ {
    COL_tdstIndexedAlignedBox_* d_stListOfAlignedBoxes; /* +0x0 */
    short xNbAlignedBoxes; /* +0x4 */
    short xIndexOfParallelBox; /* +0x6 */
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

struct COL_tdstIndexedAlignedBox_ {
    short xMinPoint; /* +0x0 */
    short xMaxPoint; /* +0x2 */
    GMT_tdstGameMaterial_* hMaterial; /* +0x4 */
};

struct GMT_tdstCollideMaterial_ {
    short wTypeOfZone; /* +0x0 */
    unsigned short xIdentifier; /* +0x2 */
    MTH3D_tdstVector_ stDirection; /* +0x4 */
    float xCoeff; /* +0x10 */
    unsigned short wTypeForAi; /* +0x14 */
};

struct ACP_tdst2DUVValues_ {
    float xU; /* +0x0 */
    float xV; /* +0x4 */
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

struct COL_tdstOctree_ {
    COL_tdstOctreeNode_* p_stOctreeRoot; /* +0x0 */
    short xNbFaces; /* +0x4 */
    unsigned short* d_xElementBasesTable; /* +0x8 */
    MTH3D_tdstVector_ stMinBoundingBox; /* +0xc */
    MTH3D_tdstVector_ stMaxBoundingBox; /* +0x18 */
};

static float COL_g_xEdgeCoeffForNewComputations;
MTH3D_tdstVector_* COL_g_p_stEdgeNormalForNewComputations;
COL_tdstGVForCollision_* g_pstGV;
int* COL_g_d_lTaggedFacesTable;
int COL_g_lFacesTagCounter;

/* VU0 matrix product: the result vector is written in place (the VU0 has no
   C form under the baseline). */
#define COL_VU_MUL_MATRIX(_vec, _mat) \
    asm { lqc2 vf1, 0x0(_vec) } \
    asm { lqc2 vf2, 0x0(_mat) } \
    asm { lqc2 vf3, 0x10(_mat) } \
    asm { lqc2 vf4, 0x20(_mat) } \
    asm { lqc2 vf5, 0x30(_mat) } \
    asm { vmulax.xyzw ACC, vf2, vf1x } \
    asm { vmadday.xyzw ACC, vf3, vf1y } \
    asm { vmaddaz.xyzw ACC, vf4, vf1z } \
    asm { vmaddw.xyzw vf6, vf5, vf0w } \
    asm { nop } \
    asm { nop } \
    asm { sqc2 vf6, 0x0(_vec) }

/* Callees defined later in this translation unit, plus helpers from Box.c and
   OctreeGO.c. */
void COL_fn_vEnlargeSphereIfNecessary(COL_tdstGVForCollision_* p_stGV);
unsigned char COL_fn_bIsCollisionPossibleStaticSphereWithStaticIndexedTriangle(COL_tdstGVForCollision_* p_stGV);
unsigned char COL_fn_bCollideStaticSphereWithStaticIndexedTriangle(COL_tdstGVForCollision_* p_stGV, short xIndex);
void COL_fn_vCollideStaticSphereWithStaticEdge(COL_tdstGVForCollision_* p_stGV, MTH3D_tdstVector_* p_stNormal);
void COL_fn_vCollideStaticSphereWithStaticSphere(COL_tdstGVForCollision_* p_stGV);
void COL_fn_vComputeBoundingBoxOfSphere(MTH3D_tdstVector_* p_stMinBounding, MTH3D_tdstVector_* p_stMaxBounding, MTH3D_tdstVector_* p_stSphereCenter, float xSphereRadius);
unsigned char COL_fn_bDetectCollisionBetweenTwoParallelBoxes(MTH3D_tdstVector_* _p_stFirstBoxMaxPoint, MTH3D_tdstVector_* _p_stFirstBoxMinPoint, MTH3D_tdstVector_* _p_stSecondBoxMaxPoint, MTH3D_tdstVector_* _p_stSecondBoxMinPoint);
void COL_fn_vComputeBoundingBoxOfSphereAndBox(MTH3D_tdstVector_* p_stMinBounding, MTH3D_tdstVector_* p_stMaxBounding, MTH3D_tdstVector_* p_stSphereCenter, MTH3D_tdstVector_* p_stMinPoint, MTH3D_tdstVector_* p_stMaxPoint, float xSphereRadius);
void COL_fn_vExploreOctreeWithBox(COL_tdstOctree_* p_stOctree, MTH3D_tdstVector_* p_stMinPoint, MTH3D_tdstVector_* p_stMaxPoint, COL_tdstOctreeNode_** d_pstSelectedNode, short* p_xNumberOfSelectedNodes);
unsigned char INT_fn_bGetInclusionPointInSphere(MTH3D_tdstVector_* p_stPoint, MTH3D_tdstVector_* p_stSphereCenter, float xSphereRadius);
unsigned char INT_fn_bIntersectSegmentWithSphere(MTH3D_tdstVector_* p_stVertex1, MTH3D_tdstVector_* p_stVect12, MTH3D_tdstVector_* p_stSphereCenter, float xSphereRadius, float* p_xT, MTH3D_tdstVector_* p_stHit, MTH3D_tdstVector_* p_stNormal);
void COL_fn_vAddInStaticCollisionTable(float _xT, MTH3D_tdstVector_* _p_stTranslation, MTH3D_tdstVector_* _p_stHit, MTH3D_tdstVector_* _p_stNormal, GMT_tdstGameMaterial_* _hDynMat, GMT_tdstGameMaterial_* _hStatMat, short _xDynamicGeomEntity, short _xStaticGeomEntity, void* _p_vParameter1, short _sParameter2, MTH3D_tdstVector_* _p_stMovement, float _xSphereRadius, MTH3D_tdstVector_* _p_stEndPosition);
unsigned char INT_fn_bIntersectSphereWithBox(MTH3D_tdstVector_* p_stCenter, float xRadius, MTH3D_tdstVector_* p_stMinPoint, MTH3D_tdstVector_* p_stMaxPoint);
unsigned char INT_fn_bIntersectSegmentWithBox(MTH3D_tdstVector_* p_stVertex1, MTH3D_tdstVector_* p_stVertex2, MTH3D_tdstVector_* p_stVect12, MTH3D_tdstVector_* p_stMinPoint, MTH3D_tdstVector_* p_stMaxPoint, float* p_xT, MTH3D_tdstVector_* p_stHit, MTH3D_tdstVector_* p_stNormal);
void COL_fn_vMinMaxBox2VerticesBox(MTH3D_tdstVector_* a8_stBoxDest, MTH3D_tdstVector_* p_stMinPoint, MTH3D_tdstVector_* p_stMaxPoint);

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void COL_fn_vCollideStaticSphereWithStaticAlignedBox(COL_tdstGVForCollision_* p_stGV);
void COL_fn_vCollideStaticElementSpheresWithStaticElementAlignedBoxes(COL_tdstGVForCollision_* p_stGV);
unsigned char COL_fn_bCollideStaticElementSpheresWithStaticBoundingVolumes(COL_tdstGVForCollision_* p_stGV, int* _aDEF_lBitsFieldInCollision, unsigned char _bPartialResult);
void COL_fn_vCollideStaticElementSpheresWithStaticElements(COL_tdstGVForCollision_* p_stGV);
void COL_fn_vCollideStaticElementSpheresWithStaticOctree(COL_tdstGVForCollision_* p_stGV);
void COL_fn_vCollideStaticElementSpheresWithStaticElementSpheres(COL_tdstGVForCollision_* p_stGV);
void COL_fn_vCollideStaticSphereWithStaticSphere(COL_tdstGVForCollision_* p_stGV);
void COL_fn_vCollideStaticElementSpheresWithStaticElementIndexedTriangles(COL_tdstGVForCollision_* p_stGV);
unsigned char COL_fn_bCollideStaticSphereWithStaticIndexedTriangle(COL_tdstGVForCollision_* p_stGV, short xIndex);
unsigned char COL_fn_bIsCollisionPossibleStaticSphereWithStaticIndexedTriangle(COL_tdstGVForCollision_* p_stGV);
void COL_fn_vCollideStaticSphereWithStaticEdge(COL_tdstGVForCollision_* p_stGV, MTH3D_tdstVector_* p_stNormal);
void COL_fn_vEnlargeSphereIfNecessary(COL_tdstGVForCollision_* p_stGV);

/* Recovered PS2 MTH scalar helpers: sqrt.s and the R5900 accumulator ops
   have no C form under the baseline. */
#define MTH_SQRT_TO(_result, _value) \
    asm { sqrt.s _result, _value }
#define MTH_SQR3_TO(_result, _x, _y, _z) \
    asm { mula.s _x, _x }                  \
    asm { madda.s _y, _y }                 \
    asm { madd.s _result, _z, _z }

/* The same helpers as inline functions taking float parameters: passing the
   vector components straight in, then copying them to locals in z, y, x
   order, gives retail's FPR assignment here. */
inline float MTH_M_xSqrNorm(float _xX, float _xY, float _xZ)
{
    float _xResult;
    asm { mula.s _xX, _xX }
    asm { madda.s _xY, _xY }
    asm { madd.s _xResult, _xZ, _xZ }
    return _xResult;
}
inline float MTH_M_xSqrt(float _xA)
{
    float _xResult;
    asm { sqrt.s _xResult, _xA }
    return _xResult;
}

void COL_fn_vEnlargeSphereIfNecessary(COL_tdstGVForCollision_* p_stGV)
{
    float xNewRadius;
    float xY, xZ, xX;
    float xSqrLength;
    float xLength;

    p_stGV->xSwapRadius = p_stGV->xDynamicRadius;
    *(int*)&p_stGV->stSwapDinST0Point.xX = *(int*)&p_stGV->stDinST0Point.xX; *(int*)&p_stGV->stSwapDinST0Point.xY = *(int*)&p_stGV->stDinST0Point.xY; *(int*)&p_stGV->stSwapDinST0Point.xZ = *(int*)&p_stGV->stDinST0Point.xZ;

    xSqrLength = MTH_M_xSqrNorm(p_stGV->stDinST01Vector.xX, p_stGV->stDinST01Vector.xY, p_stGV->stDinST01Vector.xZ); xZ = p_stGV->stDinST01Vector.xZ; xY = p_stGV->stDinST01Vector.xY; xX = p_stGV->stDinST01Vector.xX;

    if (xSqrLength < 0.001f)
    {
        p_stGV->bUseEnlargeSphere = 0;
    }
    else
    {
        xLength = MTH_M_xSqrt(xSqrLength);
        xNewRadius = (xLength + 2.0f * p_stGV->xDynamicRadius) / 2.0f;
        xY = 0.5f * xY;
        p_stGV->stDinST0Point.xX += 0.5f * xX; p_stGV->stDinST0Point.xY += xY; p_stGV->stDinST0Point.xZ += 0.5f * xZ;
        p_stGV->xDynamicRadius = xNewRadius;
        p_stGV->bUseEnlargeSphere = 1;
    }
}

/* R5900 accumulator dot product (no C form under the baseline). */
inline float MTH3D_M_xDotProduct(float _xAX, float _xBX, float _xAY, float _xBY, float _xAZ, float _xBZ)
{
    float _xResult;
    asm { mula.s _xAX, _xBX }
    asm { madda.s _xAY, _xBY }
    asm { madd.s _xResult, _xAZ, _xBZ }
    return _xResult;
}
#define MTH3D_M_xDotProductVector(_p_stA, _p_stB) \
    MTH3D_M_xDotProduct((_p_stA)->xX, (_p_stB)->xX, (_p_stA)->xY, (_p_stB)->xY, (_p_stA)->xZ, (_p_stB)->xZ)

unsigned char INT_fn_bGetPointInTriangle(MTH3D_tdstVector_* p_stPoint, MTH3D_tdstVector_* p_stVertex0, MTH3D_tdstVector_* p_stVertex1, MTH3D_tdstVector_* p_stVertex2, MTH3D_tdstVector_* p_stNormal);
unsigned char INT_fn_bIntersectSegmentWithTriangle2(MTH3D_tdstVector_* p_stVertexA, MTH3D_tdstVector_* p_stVectAB, MTH3D_tdstVector_* p_stVertex1, MTH3D_tdstVector_* p_stVertex2, MTH3D_tdstVector_* p_stVertex3, MTH3D_tdstVector_* p_stNormal, float xDPlan, float xDotProduct, float* p_xT, MTH3D_tdstVector_* p_stHit);
unsigned char INT_fn_bDetectIntersectSegmentWithTriangle(MTH3D_tdstVector_* p_stVertexA, MTH3D_tdstVector_* p_stVectAB, MTH3D_tdstVector_* p_stVertex1, MTH3D_tdstVector_* p_stVertex2, MTH3D_tdstVector_* p_stVertex3, MTH3D_tdstVector_* p_stNormal, float xDPlan);
inline void MAT_fn_vApplyOnVertex(MTH3D_tdstVector_* VectDest, MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* VectA);
unsigned char INT_fn_bDetectIntersectSegmentWithSphere(MTH3D_tdstVector_* p_stVertexA, MTH3D_tdstVector_* p_stVectAB, MTH3D_tdstVector_* p_stSphereCenter, float xSphereRadius);
unsigned char INT_fn_bIntersectSegmentWithCylinder(MTH3D_tdstVector_* p_stVertex1, MTH3D_tdstVector_* p_stVect12, MTH3D_tdstVector_* p_stVertexA, MTH3D_tdstVector_* p_stVectAB, float xCylinderRadius, float* p_xTSegment, MTH3D_tdstVector_* p_stHitSegment, MTH3D_tdstVector_* p_stHitLine);
inline void COL_fn_vUseRealSphere(COL_tdstGVForCollision_* p_stGV);

/* MTH3D_M_vMulAddVector: Dest = x * A + B, one component at a time. */
inline float MTH_fn_xMulAdd(float _x, float _xA, float _xB)
{
    return _xA * _x + _xB;
}
#define MTH3D_M_vMulAddVector(_p_stDest, _x, _p_stA, _p_stB) \
    { (_p_stDest)->xX = MTH_fn_xMulAdd((_x), (_p_stA)->xX, (_p_stB)->xX); \
      (_p_stDest)->xY = MTH_fn_xMulAdd((_x), (_p_stA)->xY, (_p_stB)->xY); \
      (_p_stDest)->xZ = MTH_fn_xMulAdd((_x), (_p_stA)->xZ, (_p_stB)->xZ); }

/* Swap the enlarged sphere in, through a vector temporary. */
inline void COL_fn_vUseEnlargeSphereV(COL_tdstGVForCollision_* p_stGV)
{
    if (!p_stGV->bUseEnlargeSphere)
    {
        float xRadius;
        MTH3D_tdstVector_ stCenter;
        xRadius = p_stGV->xDynamicRadius;
        p_stGV->xDynamicRadius = p_stGV->xSwapRadius;
        p_stGV->xSwapRadius = xRadius;
        *(int*)&stCenter.xX = *(int*)&p_stGV->stDinST0Point.xX;
        *(int*)&stCenter.xY = *(int*)&p_stGV->stDinST0Point.xY;
        *(int*)&stCenter.xZ = *(int*)&p_stGV->stDinST0Point.xZ;
        *(int*)&p_stGV->stDinST0Point.xX = *(int*)&p_stGV->stSwapDinST0Point.xX;
        *(int*)&p_stGV->stDinST0Point.xY = *(int*)&p_stGV->stSwapDinST0Point.xY;
        *(int*)&p_stGV->stDinST0Point.xZ = *(int*)&p_stGV->stSwapDinST0Point.xZ;
        *(int*)&p_stGV->stSwapDinST0Point.xX = *(int*)&stCenter.xX;
        *(int*)&p_stGV->stSwapDinST0Point.xY = *(int*)&stCenter.xY;
        *(int*)&p_stGV->stSwapDinST0Point.xZ = *(int*)&stCenter.xZ;
        p_stGV->bUseEnlargeSphere = 1;
    }
}

void COL_fn_vCollideStaticSphereWithStaticEdge(COL_tdstGVForCollision_* p_stGV, MTH3D_tdstVector_* p_stNormal)
{
    COL_fn_vUseEnlargeSphereV(p_stGV);

    if (p_stGV->stEdgeVector.xX == 0.0f && p_stGV->stEdgeVector.xY == 0.0f && p_stGV->stEdgeVector.xZ == 0.0f)
        return;

    if (INT_fn_bDetectIntersectSegmentWithSphere(p_stGV->p_stVertex1, &p_stGV->stEdgeVector, &p_stGV->stDinST0Point, p_stGV->xDynamicRadius))
    {
        MTH3D_tdstVector_ stMovementVector;

        stMovementVector.xX = -p_stGV->stDinST01Vector.xX; stMovementVector.xY = -p_stGV->stDinST01Vector.xY; stMovementVector.xZ = -p_stGV->stDinST01Vector.xZ;

        COL_fn_vUseRealSphere(p_stGV);

        if (INT_fn_bDetectIntersectSegmentWithSphere(p_stGV->p_stVertex1, &p_stGV->stEdgeVector, &p_stGV->stDinST1Point, p_stGV->xDynamicRadius))
        {
            MTH3D_tdstVector_ stVertex1ToCenter;
            float xDotProduct;
            MTH3D_tdstVector_ stTempHit;
            MTH3D_tdstVector_ stTempNormal;
            MTH3D_tdstVector_ stTempDistance;
            MTH3D_tdstVector_ stEndPosition;
            short xEdgeEntity;
            MTH3D_tdstVector_ stNormalizedDistance;
            float xNorm;

            stVertex1ToCenter.xX = p_stGV->stDinST0Point.xX - p_stGV->p_stVertex1->xX; stVertex1ToCenter.xY = p_stGV->stDinST0Point.xY - p_stGV->p_stVertex1->xY; stVertex1ToCenter.xZ = p_stGV->stDinST0Point.xZ - p_stGV->p_stVertex1->xZ;
            xDotProduct = MTH3D_M_xDotProductVector(&stVertex1ToCenter, &p_stGV->stEdgeVector);
            xDotProduct = xDotProduct / MTH3D_M_xDotProductVector(&p_stGV->stEdgeVector, &p_stGV->stEdgeVector);

            if (xDotProduct < 0.002f) xDotProduct = 0.002f;
            else
            if (xDotProduct > 0.998f) xDotProduct = 0.998f;

            stTempHit.xX = xDotProduct * p_stGV->stEdgeVector.xX + p_stGV->p_stVertex1->xX; stTempHit.xY = xDotProduct * p_stGV->stEdgeVector.xY + p_stGV->p_stVertex1->xY; stTempHit.xZ = xDotProduct * p_stGV->stEdgeVector.xZ + p_stGV->p_stVertex1->xZ;

            stTempDistance.xX = p_stGV->stDinST0Point.xX - stTempHit.xX; stTempDistance.xY = p_stGV->stDinST0Point.xY - stTempHit.xY; stTempDistance.xZ = p_stGV->stDinST0Point.xZ - stTempHit.xZ;

            { float xX, xY, xZ, xSqrNorm; xSqrNorm = MTH_M_xSqrNorm(stTempDistance.xX, stTempDistance.xY, stTempDistance.xZ); xX = stTempDistance.xX; xY = stTempDistance.xY; xZ = stTempDistance.xZ; xNorm = MTH_M_xSqrt(xSqrNorm); if (xNorm != 0.0f) { float xInv = 1.0f / xNorm; stNormalizedDistance.xX = xInv * xX; stNormalizedDistance.xY = xInv * xY; stNormalizedDistance.xZ = xInv * xZ; } else stNormalizedDistance = stTempDistance; }

            if (COL_g_p_stEdgeNormalForNewComputations->xZ > 0.7f)
            {
                if (COL_g_xEdgeCoeffForNewComputations > MTH3D_M_xDotProductVector(&stNormalizedDistance, p_stNormal))
                    MAT_fn_vRotateVector(&stTempNormal, p_stGV->p_stStaticGeomObjMatrix, COL_g_p_stEdgeNormalForNewComputations);
                else
                    MAT_fn_vRotateVector(&stTempNormal, p_stGV->p_stStaticGeomObjMatrix, &stNormalizedDistance);
            }
            else
                MAT_fn_vRotateVector(&stTempNormal, p_stGV->p_stStaticGeomObjMatrix, COL_g_p_stEdgeNormalForNewComputations);

            MAT_fn_vApplyOnVector(&stTempDistance, p_stGV->p_stStaticGeomObjMatrix, &stTempDistance);

            xDotProduct = p_stGV->xDynamicRadius * p_stGV->xStaticScale - MTH3D_M_xDotProductVector(&stTempDistance, &stTempNormal);

            stTempDistance.xX = xDotProduct * stTempNormal.xX; stTempDistance.xY = xDotProduct * stTempNormal.xY; stTempDistance.xZ = xDotProduct * stTempNormal.xZ;

            if (p_stGV->p_stVertex2->xZ >= stTempHit.xZ)
                xEdgeEntity = 7;
            else
                xEdgeEntity = 8;

            MAT_fn_vApplyOnVertex(&stTempHit, p_stGV->p_stStaticGeomObjMatrix, &stTempHit);

            MAT_fn_vApplyOnVector(&stMovementVector, p_stGV->p_stStaticGeomObjMatrix, &stMovementVector);
            MAT_fn_vApplyOnVertex(&stEndPosition, p_stGV->p_stStaticGeomObjMatrix, &p_stGV->stDinST0Point);

            COL_fn_vAddInStaticCollisionTable(-1.0f, &stTempDistance, &stTempHit, &stTempNormal, p_stGV->hDynamicMaterial, p_stGV->hStaticMaterial, 3, xEdgeEntity, (void*)p_stGV->p_vParameter1, p_stGV->sParameter2, &stMovementVector, p_stGV->p_stDynamicIndexedSphere->xRadius, &stEndPosition);
        }
        else
        {
            float xT;
            MTH3D_tdstVector_ stTempVector;
            MTH3D_tdstVector_ stHit;
            MTH3D_tdstVector_ stNormal;
            MTH3D_tdstVector_ stTempHit;
            MTH3D_tdstVector_ stTempDistance;
            MTH3D_tdstVector_ stTempNormal;
            MTH3D_tdstVector_ stEndPosition;
            short xEdgeEntity;

            if (INT_fn_bIntersectSegmentWithCylinder(&p_stGV->stDinST1Point, &stMovementVector, p_stGV->p_stVertex1, &p_stGV->stEdgeVector, p_stGV->xDynamicRadius, &xT, &stHit, &stNormal))
            {
                if (p_stGV->p_stVertex2->xZ >= stNormal.xZ)
                    xEdgeEntity = 7;
                else
                    xEdgeEntity = 8;

                MAT_fn_vApplyOnVertex(&stTempHit, p_stGV->p_stStaticGeomObjMatrix, &stNormal);

                stTempVector.xX = stHit.xX - stNormal.xX; stTempVector.xY = stHit.xY - stNormal.xY; stTempVector.xZ = stHit.xZ - stNormal.xZ;
                stTempVector.xX = stTempVector.xX / p_stGV->xDynamicRadius; stTempVector.xY = stTempVector.xY / p_stGV->xDynamicRadius; stTempVector.xZ = stTempVector.xZ / p_stGV->xDynamicRadius;

                if (COL_g_p_stEdgeNormalForNewComputations->xZ > 0.7f)
                {
                    if (COL_g_xEdgeCoeffForNewComputations > MTH3D_M_xDotProductVector(&stTempVector, p_stNormal))
                        MAT_fn_vRotateVector(&stTempNormal, p_stGV->p_stStaticGeomObjMatrix, COL_g_p_stEdgeNormalForNewComputations);
                    else
                        MAT_fn_vRotateVector(&stTempNormal, p_stGV->p_stStaticGeomObjMatrix, &stTempVector);
                }
                else
                    MAT_fn_vRotateVector(&stTempNormal, p_stGV->p_stStaticGeomObjMatrix, COL_g_p_stEdgeNormalForNewComputations);

                stTempDistance.xX = 0.0f; stTempDistance.xY = 0.0f; stTempDistance.xZ = 0.0f;

                MAT_fn_vApplyOnVector(&stMovementVector, p_stGV->p_stStaticGeomObjMatrix, &stMovementVector);
                MAT_fn_vApplyOnVertex(&stEndPosition, p_stGV->p_stStaticGeomObjMatrix, &p_stGV->stDinST0Point);

                COL_fn_vAddInStaticCollisionTable(xT, &stTempDistance, &stTempHit, &stTempNormal, p_stGV->hDynamicMaterial, p_stGV->hStaticMaterial, 3, xEdgeEntity, (void*)p_stGV->p_vParameter1, p_stGV->sParameter2, &stMovementVector, p_stGV->p_stDynamicIndexedSphere->xRadius, &stEndPosition);
            }
        }
    }
}

/* Swap the enlarged sphere in (radius and centre) unless it is already used.
   The centre goes through a volatile int[3] stack temporary: retail stores it
   with sw 0(sp) and no materialised sp address, which a plain vector local
   (addiu rX,sp,0) or a non-volatile int[3] (kept in registers) do not give.
   An inline function, not a macro: retail debug lists none of its locals in
   the caller. The swap-in copy goes through one reused int temporary; three
   independent int copies give identical code but a different register
   allocation in the caller. */
inline void COL_fn_vUseEnlargeSphere(COL_tdstGVForCollision_* p_stGV)
{
    if (!p_stGV->bUseEnlargeSphere)
    {
        float xRadius;
        volatile int stCenter[3];
        int lWord;
        xRadius = p_stGV->xDynamicRadius;
        p_stGV->xDynamicRadius = p_stGV->xSwapRadius;
        p_stGV->xSwapRadius = xRadius;
        stCenter[0] = *(int*)&p_stGV->stDinST0Point.xX;
        stCenter[1] = *(int*)&p_stGV->stDinST0Point.xY;
        stCenter[2] = *(int*)&p_stGV->stDinST0Point.xZ;
        lWord = *(int*)&p_stGV->stSwapDinST0Point.xX;
        *(int*)&p_stGV->stDinST0Point.xX = lWord;
        lWord = *(int*)&p_stGV->stSwapDinST0Point.xY;
        *(int*)&p_stGV->stDinST0Point.xY = lWord;
        lWord = *(int*)&p_stGV->stSwapDinST0Point.xZ;
        *(int*)&p_stGV->stDinST0Point.xZ = lWord;
        *(int*)&p_stGV->stSwapDinST0Point.xX = stCenter[0];
        *(int*)&p_stGV->stSwapDinST0Point.xY = stCenter[1];
        *(int*)&p_stGV->stSwapDinST0Point.xZ = stCenter[2];
        p_stGV->bUseEnlargeSphere = 1;
    }
}

unsigned char COL_fn_bIsCollisionPossibleStaticSphereWithStaticIndexedTriangle(COL_tdstGVForCollision_* p_stGV)
{
    MTH3D_tdstVector_* p_stVertex1;
    MTH3D_tdstVector_* p_stVertex2;
    MTH3D_tdstVector_* p_stVertex3;
    MTH3D_tdstVector_* p_stNormal;
    float xRadius;
    MTH3D_tdstVector_* pCenter;
    int result;
    short* pTriIndex;
    MTH3D_tdstVector_* pVertex;

    result = 1;

    pTriIndex = p_stGV->p_stStaticElementIndexedTriangles->d_stListOfFacesTripled[p_stGV->xStaticIndexedTriangleIndex].a3_xIndex;
    pVertex = p_stGV->p_stStaticColObj->d_stListOfPoints;

    p_stNormal = &p_stGV->p_stStaticElementIndexedTriangles->d_stListOfFacesNormals[p_stGV->xStaticIndexedTriangleIndex];

    p_stVertex1 = &pVertex[pTriIndex[0]];
    p_stVertex2 = &pVertex[pTriIndex[1]];
    p_stVertex3 = &pVertex[pTriIndex[2]];

    COL_fn_vUseEnlargeSphere(p_stGV);
    xRadius = 1.01f * p_stGV->xDynamicRadius;
    pCenter = &p_stGV->stDinST0Point;

    asm
    {
        .set noreorder
        lwc1 $f6, 0x0(p_stVertex1)
        lwc1 $f1, 0x0(p_stVertex2)
        lwc1 $f2, 0x0(p_stVertex3)
        lwc1 $f9, 0x0(pCenter)
        mfc1 $a1, xRadius; mtc1 $a1, $f4
        max.s $f5, $f6, $f1
        min.s $f0, $f6, $f1
        max.s $f5, $f5, $f2
        min.s $f0, $f0, $f2
        add.s $f5, $f5, $f4
        sub.s $f0, $f0, $f4

        c.lt.s $f5, $f9
        bc1t LEnd
        nop

        c.lt.s $f9, $f0
        bc1t LEnd
        nop


        lwc1 $f7, 0x4(p_stVertex1)
        lwc1 $f1, 0x4(p_stVertex2)
        lwc1 $f2, 0x4(p_stVertex3)
        lwc1 $f10, 0x4(pCenter)
        max.s $f5, $f7, $f1
        min.s $f0, $f7, $f1
        max.s $f5, $f5, $f2
        min.s $f0, $f0, $f2
        add.s $f5, $f5, $f4
        sub.s $f0, $f0, $f4

        c.lt.s $f5, $f10
        bc1t LEnd
        nop

        c.lt.s $f10, $f0
        bc1t LEnd
        nop


        lwc1 $f8, 0x8(p_stVertex1)
        lwc1 $f1, 0x8(p_stVertex2)
        lwc1 $f2, 0x8(p_stVertex3)
        lwc1 $f11, 0x8(pCenter)
        max.s $f5, $f8, $f1
        min.s $f0, $f8, $f1
        max.s $f5, $f5, $f2
        min.s $f0, $f0, $f2
        add.s $f5, $f5, $f4
        sub.s $f0, $f0, $f4

        c.lt.s $f5, $f11
        bc1t LEnd
        nop

        c.lt.s $f11, $f0
        bc1t LEnd
        nop


        lwc1 $f0, 0x0(p_stNormal)
        addiu result, result, 1
        sub.s $f6, $f6, $f9
        sub.s $f7, $f7, $f10
        sub.s $f8, $f8, $f11
        lwc1 $f1, 0x4(p_stNormal)
        lwc1 $f2, 0x8(p_stNormal)

        mula.s $f0, $f6
        madda.s $f1, $f7
        madd.s $f0, $f2, $f8
        abs.s $f0, $f0

        c.lt.s $f4, $f0
        bc1t LEnd
        nop


        addiu result, $zero, 0
    LEnd:
        .set reorder
    }

    if (result == 0)
        goto LTrue;
    return 0;
LTrue:
    return 1;
}

unsigned char COL_fn_bCollideStaticSphereWithStaticIndexedTriangle(COL_tdstGVForCollision_* p_stGV, short xIndex)
{
    MTH3D_tdstVector_* p_stVertex1;
    MTH3D_tdstVector_* p_stVertex2;
    MTH3D_tdstVector_* p_stVertex3;
    MTH3D_tdstVector_* p_stNormal;
    float xDPlan;
    MTH3D_tdstVector_ stTempNormal;
    MTH3D_tdstVector_ stSegmentStartPoint;
    MTH3D_tdstVector_ stSegmentVector;

    {
        /* Retail adds the face offset to &a3_xIndex[k] unfolded (base+2k, then +index*6). */
        p_stVertex1 = p_stGV->p_stStaticColObj->d_stListOfPoints + *(short*)((int)&p_stGV->p_stStaticElementIndexedTriangles->d_stListOfFacesTripled->a3_xIndex[0] + p_stGV->xStaticIndexedTriangleIndex * 6);
        p_stVertex2 = p_stGV->p_stStaticColObj->d_stListOfPoints + *(short*)((int)&p_stGV->p_stStaticElementIndexedTriangles->d_stListOfFacesTripled->a3_xIndex[1] + p_stGV->xStaticIndexedTriangleIndex * 6);
        p_stVertex3 = p_stGV->p_stStaticColObj->d_stListOfPoints + *(short*)((int)&p_stGV->p_stStaticElementIndexedTriangles->d_stListOfFacesTripled->a3_xIndex[2] + p_stGV->xStaticIndexedTriangleIndex * 6);

        p_stNormal = p_stGV->p_stStaticElementIndexedTriangles->d_stListOfFacesNormals + p_stGV->xStaticIndexedTriangleIndex;
    }

    xDPlan = -MTH3D_M_xDotProductVector(p_stNormal, p_stVertex1);

    COL_fn_vUseEnlargeSphereV(p_stGV);

    stTempNormal.xX = p_stGV->xDynamicRadius * p_stNormal->xX; stTempNormal.xY = p_stGV->xDynamicRadius * p_stNormal->xY; stTempNormal.xZ = p_stGV->xDynamicRadius * p_stNormal->xZ;
    stSegmentStartPoint.xX = p_stGV->stDinST0Point.xX + stTempNormal.xX; stSegmentStartPoint.xY = p_stGV->stDinST0Point.xY + stTempNormal.xY; stSegmentStartPoint.xZ = p_stGV->stDinST0Point.xZ + stTempNormal.xZ;
    stSegmentVector.xX = -2.0f * stTempNormal.xX; stSegmentVector.xY = -2.0f * stTempNormal.xY; stSegmentVector.xZ = -2.0f * stTempNormal.xZ;

    if (INT_fn_bDetectIntersectSegmentWithTriangle(&stSegmentStartPoint, &stSegmentVector, p_stVertex1, p_stVertex2, p_stVertex3, p_stNormal, xDPlan))
    {
        MTH3D_tdstVector_ stMovementVector;

        COL_fn_vUseRealSphere(p_stGV);
        stTempNormal.xX = p_stGV->xDynamicRadius * p_stNormal->xX; stTempNormal.xY = p_stGV->xDynamicRadius * p_stNormal->xY; stTempNormal.xZ = p_stGV->xDynamicRadius * p_stNormal->xZ;
        stSegmentVector.xX = -2.0f * stTempNormal.xX; stSegmentVector.xY = -2.0f * stTempNormal.xY; stSegmentVector.xZ = -2.0f * stTempNormal.xZ;

        stMovementVector.xX = -p_stGV->stDinST01Vector.xX; stMovementVector.xY = -p_stGV->stDinST01Vector.xY; stMovementVector.xZ = -p_stGV->stDinST01Vector.xZ;

        stSegmentStartPoint.xX = p_stGV->stDinST1Point.xX + stTempNormal.xX; stSegmentStartPoint.xY = p_stGV->stDinST1Point.xY + stTempNormal.xY; stSegmentStartPoint.xZ = p_stGV->stDinST1Point.xZ + stTempNormal.xZ;

        if (INT_fn_bDetectIntersectSegmentWithTriangle(&stSegmentStartPoint, &stSegmentVector, p_stVertex1, p_stVertex2, p_stVertex3, p_stNormal, xDPlan))
        {
            MTH3D_tdstVector_ stT0AVector;
            float xDotProduct;
            float xDistance;
            MTH3D_tdstVector_ stTempDistance;
            MTH3D_tdstVector_ stTempHit;
            MTH3D_tdstVector_ stTempNormal;
            MTH3D_tdstVector_ stEndPosition;

            stT0AVector.xX = p_stVertex1->xX - p_stGV->stDinST0Point.xX; stT0AVector.xY = p_stVertex1->xY - p_stGV->stDinST0Point.xY; stT0AVector.xZ = p_stVertex1->xZ - p_stGV->stDinST0Point.xZ;
            xDotProduct = MTH3D_M_xDotProductVector(&stT0AVector, p_stNormal);
            xDistance = xDotProduct + p_stGV->xDynamicRadius;

            if (xDistance <= 0.0f)
                return 0;

            stTempDistance.xX = xDistance * p_stNormal->xX; stTempDistance.xY = xDistance * p_stNormal->xY; stTempDistance.xZ = xDistance * p_stNormal->xZ;
            MAT_fn_vApplyOnVector(&stTempDistance, p_stGV->p_stStaticGeomObjMatrix, &stTempDistance);

            stTempHit.xX = xDotProduct * p_stNormal->xX; stTempHit.xY = xDotProduct * p_stNormal->xY; stTempHit.xZ = xDotProduct * p_stNormal->xZ;
            stTempHit.xX = p_stGV->stDinST0Point.xX + stTempHit.xX; stTempHit.xY = p_stGV->stDinST0Point.xY + stTempHit.xY; stTempHit.xZ = p_stGV->stDinST0Point.xZ + stTempHit.xZ;

            if (!INT_fn_bGetPointInTriangle(&stTempHit, p_stVertex1, p_stVertex2, p_stVertex3, p_stNormal))
                return 0;

            MAT_fn_vApplyOnVertex(&stTempHit, p_stGV->p_stStaticGeomObjMatrix, &stTempHit);

            MAT_fn_vRotateVector(&stTempNormal, p_stGV->p_stStaticGeomObjMatrix, p_stNormal);

            MAT_fn_vApplyOnVector(&stMovementVector, p_stGV->p_stStaticGeomObjMatrix, &stMovementVector);
            MAT_fn_vApplyOnVertex(&stEndPosition, p_stGV->p_stStaticGeomObjMatrix, &p_stGV->stDinST0Point);

            COL_fn_vAddInStaticCollisionTable(-1.0f, &stTempDistance, &stTempHit, &stTempNormal, p_stGV->hDynamicMaterial, p_stGV->hStaticMaterial, 3, 1, (void*)p_stGV->p_vParameter1, p_stGV->sParameter2, &stMovementVector, p_stGV->p_stDynamicIndexedSphere->xRadius, &stEndPosition);
            return 1;
        }
        else
        {
            MTH3D_tdstVector_ stT1Center;
            float xDotProduct;
            float xT;
            MTH3D_tdstVector_ stHit;

            xDotProduct = MTH3D_M_xDotProductVector(p_stNormal, &stMovementVector);

            MTH3D_M_vMulAddVector(&stT1Center, -p_stGV->xDynamicRadius, p_stNormal, &p_stGV->stDinST1Point);

            if (INT_fn_bIntersectSegmentWithTriangle2(&stT1Center, &stMovementVector, p_stVertex1, p_stVertex2, p_stVertex3, p_stNormal, xDPlan, xDotProduct, &xT, &stHit))
            {
                MTH3D_tdstVector_ stTempHit;
                MTH3D_tdstVector_ stTempNormal;
                MTH3D_tdstVector_ stTempDistance;
                MTH3D_tdstVector_ stEndPosition;

                MAT_fn_vApplyOnVertex(&stTempHit, p_stGV->p_stStaticGeomObjMatrix, &stHit);

                MAT_fn_vRotateVector(&stTempNormal, p_stGV->p_stStaticGeomObjMatrix, p_stNormal);

                stTempDistance.xX = 0.0f; stTempDistance.xY = 0.0f; stTempDistance.xZ = 0.0f;

                MAT_fn_vApplyOnVector(&stMovementVector, p_stGV->p_stStaticGeomObjMatrix, &stMovementVector);
                MAT_fn_vApplyOnVertex(&stEndPosition, p_stGV->p_stStaticGeomObjMatrix, &p_stGV->stDinST0Point);

                COL_fn_vAddInStaticCollisionTable(xT, &stTempDistance, &stTempHit, &stTempNormal, p_stGV->hDynamicMaterial, p_stGV->hStaticMaterial, 3, 1, (void*)p_stGV->p_vParameter1, p_stGV->sParameter2, &stMovementVector, p_stGV->p_stDynamicIndexedSphere->xRadius, &stEndPosition);
                return 1;
            }
            return 0;
        }
    }
    else
    {
        return 0;
    }
}

inline void MAT_fn_vApplyOnVertex(MTH3D_tdstVector_* VectDest, MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* VectA);

void COL_fn_vCollideStaticElementSpheresWithStaticElementIndexedTriangles(COL_tdstGVForCollision_* p_stGV)
{
    MTH3D_tdstVector_* p_stCenter;
    int* pSrc;
    MTH3D_tdstVector_* p_stEdgeNormal;
    short xDynamicIndexedSphereIndex;
    short xStaticEdgeIndex;

    for (xDynamicIndexedSphereIndex = 0; xDynamicIndexedSphereIndex < p_stGV->p_stDynamicElementSpheres->xNbSpheres; xDynamicIndexedSphereIndex++)
    {
        if (p_stGV->lBitsFieldOfIndexedSpheresInCollision == -1 || (p_stGV->lBitsFieldOfIndexedSpheresInCollision & (1 << xDynamicIndexedSphereIndex)))
        {
            p_stGV->p_stDynamicIndexedSphere = &p_stGV->p_stDynamicElementSpheres->d_stListOfSpheres[xDynamicIndexedSphereIndex];
            p_stGV->p_stDynamicCenter = &p_stGV->p_stDynamicColObj->d_stListOfPoints[p_stGV->p_stDynamicIndexedSphere->xCenterPoint];

            MAT_fn_vApplyOnVertex(&p_stGV->stDinST0Point, &p_stGV->stD2ST0TransformMatrix, p_stGV->p_stDynamicCenter);

            MAT_fn_vApplyOnVertex(&p_stGV->stDinST1Point, &p_stGV->stD2ST1TransformMatrix, p_stGV->p_stDynamicCenter);
            p_stGV->stDinST01Vector.xX = p_stGV->stDinST1Point.xX - p_stGV->stDinST0Point.xX;
            p_stGV->stDinST01Vector.xY = p_stGV->stDinST1Point.xY - p_stGV->stDinST0Point.xY;
            p_stGV->stDinST01Vector.xZ = p_stGV->stDinST1Point.xZ - p_stGV->stDinST0Point.xZ;

            p_stGV->xDynamicRadius = p_stGV->p_stDynamicIndexedSphere->xRadius / p_stGV->xStaticScale;

            COL_fn_vEnlargeSphereIfNecessary(p_stGV);

            for (p_stGV->xStaticIndexedTriangleIndex = 0; p_stGV->xStaticIndexedTriangleIndex < p_stGV->p_stStaticElementIndexedTriangles->xNbFaces; p_stGV->xStaticIndexedTriangleIndex++)
            {
                p_stGV->hDynamicMaterial = p_stGV->p_stDynamicIndexedSphere->hMaterial;
                p_stGV->hStaticMaterial = p_stGV->p_stStaticElementIndexedTriangles->hMaterial;

                COL_fn_bCollideStaticSphereWithStaticIndexedTriangle(p_stGV, 0);

                for (xStaticEdgeIndex = 0; xStaticEdgeIndex < 3; xStaticEdgeIndex++)
                {
                    p_stGV->p_stVertex1 = &p_stGV->p_stStaticColObj->d_stListOfPoints[p_stGV->p_stStaticElementIndexedTriangles->d_stListOfFacesTripled[p_stGV->xStaticIndexedTriangleIndex].a3_xIndex[xStaticEdgeIndex]];
                    p_stGV->p_stVertex2 = &p_stGV->p_stStaticColObj->d_stListOfPoints[p_stGV->p_stStaticElementIndexedTriangles->d_stListOfFacesTripled[p_stGV->xStaticIndexedTriangleIndex].a3_xIndex[(xStaticEdgeIndex + 1) % 3]];
                    p_stGV->stEdgeVector.xX = p_stGV->p_stVertex2->xX - p_stGV->p_stVertex1->xX;
                    p_stGV->stEdgeVector.xY = p_stGV->p_stVertex2->xY - p_stGV->p_stVertex1->xY;
                    p_stGV->stEdgeVector.xZ = p_stGV->p_stVertex2->xZ - p_stGV->p_stVertex1->xZ;
                    p_stGV->p_stVertex2 = &p_stGV->p_stStaticColObj->d_stListOfPoints[p_stGV->p_stStaticElementIndexedTriangles->d_stListOfFacesTripled[p_stGV->xStaticIndexedTriangleIndex].a3_xIndex[(xStaticEdgeIndex + 2) % 3]];

                    p_stEdgeNormal = &p_stGV->p_stStaticElementIndexedTriangles->d_stListOfEdgesNormals[p_stGV->p_stStaticElementIndexedTriangles->d_stListOfFacesEdges[p_stGV->xStaticIndexedTriangleIndex].a3_xIndex[xStaticEdgeIndex]];
                    COL_g_xEdgeCoeffForNewComputations = p_stGV->p_stStaticElementIndexedTriangles->d_xListOfEdgesCoeff[p_stGV->p_stStaticElementIndexedTriangles->d_stListOfFacesEdges[p_stGV->xStaticIndexedTriangleIndex].a3_xIndex[xStaticEdgeIndex]];
                    COL_g_p_stEdgeNormalForNewComputations = &p_stGV->p_stStaticElementIndexedTriangles->d_stListOfFacesNormals[p_stGV->xStaticIndexedTriangleIndex];

                    COL_fn_vCollideStaticSphereWithStaticEdge(p_stGV, p_stEdgeNormal);
                }
            }
        }
    }
}

/* Swap the real sphere back in (radius and centre) if the enlarged one is used. */
inline void COL_fn_vUseRealSphere(COL_tdstGVForCollision_* p_stGV)
{
    if (p_stGV->bUseEnlargeSphere)
    {
        float xRadius;
        MTH3D_tdstVector_ stCenter;
        xRadius = p_stGV->xDynamicRadius;
        p_stGV->xDynamicRadius = p_stGV->xSwapRadius;
        p_stGV->xSwapRadius = xRadius;
        *(int*)&stCenter.xX = *(int*)&p_stGV->stDinST0Point.xX;
        *(int*)&stCenter.xY = *(int*)&p_stGV->stDinST0Point.xY;
        *(int*)&stCenter.xZ = *(int*)&p_stGV->stDinST0Point.xZ;
        *(int*)&p_stGV->stDinST0Point.xX = *(int*)&p_stGV->stSwapDinST0Point.xX;
        *(int*)&p_stGV->stDinST0Point.xY = *(int*)&p_stGV->stSwapDinST0Point.xY;
        *(int*)&p_stGV->stDinST0Point.xZ = *(int*)&p_stGV->stSwapDinST0Point.xZ;
        *(int*)&p_stGV->stSwapDinST0Point.xX = *(int*)&stCenter.xX;
        *(int*)&p_stGV->stSwapDinST0Point.xY = *(int*)&stCenter.xY;
        *(int*)&p_stGV->stSwapDinST0Point.xZ = *(int*)&stCenter.xZ;
        p_stGV->bUseEnlargeSphere = 0;
    }
}

void COL_fn_vCollideStaticSphereWithStaticSphere(COL_tdstGVForCollision_* p_stGV)
{
    float xRadiusSum;
    MTH3D_tdstVector_ stMovementVector;

    p_stGV->p_stStaticCenter = &p_stGV->p_stStaticColObj->d_stListOfPoints[p_stGV->p_stStaticIndexedSphere->xCenterPoint];

    if (INT_fn_bGetInclusionPointInSphere(&p_stGV->stDinST0Point, p_stGV->p_stStaticCenter, p_stGV->xDynamicRadius + p_stGV->p_stStaticIndexedSphere->xRadius))
    {
        stMovementVector.xX = -p_stGV->stDinST01Vector.xX; stMovementVector.xY = -p_stGV->stDinST01Vector.xY; stMovementVector.xZ = -p_stGV->stDinST01Vector.xZ;

        COL_fn_vUseRealSphere(p_stGV);
        xRadiusSum = p_stGV->xDynamicRadius + p_stGV->p_stStaticIndexedSphere->xRadius;

        if (INT_fn_bGetInclusionPointInSphere(&p_stGV->stDinST1Point, p_stGV->p_stStaticCenter, xRadiusSum))
        {
            MTH3D_tdstVector_ stCenterToCenter;
            MTH3D_tdstVector_ stTempNormal;
            MTH3D_tdstVector_ stTempHit;
            MTH3D_tdstVector_ stTempDistance;
            MTH3D_tdstVector_ stEndPosition;
            float xNorm;

            stCenterToCenter.xX = p_stGV->stDinST0Point.xX - p_stGV->p_stStaticCenter->xX; stCenterToCenter.xY = p_stGV->stDinST0Point.xY - p_stGV->p_stStaticCenter->xY; stCenterToCenter.xZ = p_stGV->stDinST0Point.xZ - p_stGV->p_stStaticCenter->xZ;

            if (!(stCenterToCenter.xX == 0.0f && stCenterToCenter.xY == 0.0f && stCenterToCenter.xZ == 0.0f))
            {
                MAT_fn_vApplyOnVector(&stCenterToCenter, p_stGV->p_stStaticGeomObjMatrix, &stCenterToCenter);
                { float xX, xY, xZ, xSqrNorm; xX = stCenterToCenter.xX; xY = stCenterToCenter.xY; xZ = stCenterToCenter.xZ; MTH_SQR3_TO(xSqrNorm, xX, xY, xZ) MTH_SQRT_TO(xNorm, xSqrNorm) } if (xNorm != 0.0f) { float xInv = 1.0f / xNorm; stTempNormal.xX = xInv * stCenterToCenter.xX; stTempNormal.xY = xInv * stCenterToCenter.xY; stTempNormal.xZ = xInv * stCenterToCenter.xZ; } else stTempNormal = stCenterToCenter;

                MAT_fn_vApplyOnVertex(&stTempHit, p_stGV->p_stStaticGeomObjMatrix, p_stGV->p_stStaticCenter);
                stTempHit.xX = stTempHit.xX + p_stGV->p_stStaticIndexedSphere->xRadius * stTempNormal.xX; stTempHit.xY = stTempHit.xY + p_stGV->p_stStaticIndexedSphere->xRadius * stTempNormal.xY; stTempHit.xZ = stTempHit.xZ + p_stGV->p_stStaticIndexedSphere->xRadius * stTempNormal.xZ;


                stTempDistance.xX = (xRadiusSum + 0.001f) * stTempNormal.xX; stTempDistance.xY = (xRadiusSum + 0.001f) * stTempNormal.xY; stTempDistance.xZ = (xRadiusSum + 0.001f) * stTempNormal.xZ;

                stTempDistance.xX = stTempDistance.xX - stCenterToCenter.xX; stTempDistance.xY = stTempDistance.xY - stCenterToCenter.xY; stTempDistance.xZ = stTempDistance.xZ - stCenterToCenter.xZ;
                MAT_fn_vApplyOnVector(&stMovementVector, p_stGV->p_stStaticGeomObjMatrix, &stMovementVector);
                MAT_fn_vApplyOnVertex(&stEndPosition, p_stGV->p_stStaticGeomObjMatrix, &p_stGV->stDinST0Point);

                COL_fn_vAddInStaticCollisionTable(-1.0f, &stTempDistance, &stTempHit, &stTempNormal, p_stGV->hDynamicMaterial, p_stGV->hStaticMaterial, 3, 3, (void*)p_stGV->p_vParameter1, p_stGV->sParameter2, &stMovementVector, p_stGV->p_stDynamicIndexedSphere->xRadius, &stEndPosition);
            }
        }
        else
        {
            float xT;
            MTH3D_tdstVector_ stHit;
            MTH3D_tdstVector_ stNormal;
            MTH3D_tdstVector_ stTempHit;
            MTH3D_tdstVector_ stTempNormal;
            MTH3D_tdstVector_ stTempDistance;
            MTH3D_tdstVector_ stEndPosition;

            MAT_fn_vApplyOnVertex(&stEndPosition, p_stGV->p_stStaticGeomObjMatrix, &p_stGV->stDinST0Point);

            if (INT_fn_bIntersectSegmentWithSphere(&p_stGV->stDinST1Point, &stMovementVector, p_stGV->p_stStaticCenter, xRadiusSum, &xT, &stHit, &stNormal))
            {
                stHit.xX = stHit.xX + (p_stGV->xDynamicRadius / xRadiusSum) * (p_stGV->p_stStaticCenter->xX - stHit.xX); stHit.xY = stHit.xY + (p_stGV->xDynamicRadius / xRadiusSum) * (p_stGV->p_stStaticCenter->xY - stHit.xY); stHit.xZ = stHit.xZ + (p_stGV->xDynamicRadius / xRadiusSum) * (p_stGV->p_stStaticCenter->xZ - stHit.xZ);
                MAT_fn_vApplyOnVertex(&stTempHit, p_stGV->p_stStaticGeomObjMatrix, &stHit);

                MAT_fn_vRotateVector(&stTempNormal, p_stGV->p_stStaticGeomObjMatrix, &stNormal);

                stTempDistance.xX = 0.0f; stTempDistance.xY = 0.0f; stTempDistance.xZ = 0.0f;
                MAT_fn_vApplyOnVector(&stMovementVector, p_stGV->p_stStaticGeomObjMatrix, &stMovementVector);

                COL_fn_vAddInStaticCollisionTable(xT, &stTempDistance, &stTempHit, &stTempNormal, p_stGV->hDynamicMaterial, p_stGV->hStaticMaterial, 3, 3, (void*)p_stGV->p_vParameter1, p_stGV->sParameter2, &stMovementVector, p_stGV->p_stDynamicIndexedSphere->xRadius, &stEndPosition);
            }
        }
    }
}

/* MatSp.h's vertex transform, expanded inline here (the line map puts the
   copy in, the VU0 matrix product and the copy out on one caller line).
   Retail's sp-direct X copy (sw rX,OFF(sp) beside the materialised &Vtmp)
   is what MWCC 3.0.3 emits for this form; 3.0.1 reuses the &Vtmp register.
   The .set noreorder/.set reorder pair pins the VU0 block so the copy-out
   load follows the sqc2 directly, as in retail. */
inline void MAT_fn_vApplyOnVertex(MTH3D_tdstVector_* VectDest, MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* VectA)
{
    MTH4D_tdstVector_ Vtmp;
    MTH4D_tdstVector_* p_stVtmp;
    MTH4D_tdstMatrix_* p_stMatrix;

    p_stVtmp = &Vtmp; p_stMatrix = &_hTransform->stTransformMatrix;
    *(unsigned int*)&Vtmp.xX = ((unsigned int*)VectA)[0]; *(unsigned int*)&Vtmp.xY = ((unsigned int*)VectA)[1]; *(unsigned int*)&Vtmp.xZ = ((unsigned int*)VectA)[2];
    asm { .set noreorder }
    COL_VU_MUL_MATRIX(p_stVtmp, p_stMatrix);
    asm { .set reorder }
    ((unsigned int*)VectDest)[0] = *(unsigned int*)&Vtmp.xX; ((unsigned int*)VectDest)[1] = *(unsigned int*)&Vtmp.xY; ((unsigned int*)VectDest)[2] = *(unsigned int*)&Vtmp.xZ;
}

void COL_fn_vCollideStaticElementSpheresWithStaticElementSpheres(COL_tdstGVForCollision_* p_stGV)
{
    short xDynamicIndexedSphereIndex;
    short xStaticIndexedSphereIndex;

    g_pstGV = p_stGV;

    for (xDynamicIndexedSphereIndex = 0; xDynamicIndexedSphereIndex < p_stGV->p_stDynamicElementSpheres->xNbSpheres; xDynamicIndexedSphereIndex++)
    {
        p_stGV->p_stDynamicIndexedSphere = &p_stGV->p_stDynamicElementSpheres->d_stListOfSpheres[xDynamicIndexedSphereIndex];
        p_stGV->p_stDynamicCenter = &p_stGV->p_stDynamicColObj->d_stListOfPoints[p_stGV->p_stDynamicIndexedSphere->xCenterPoint];
        p_stGV->xDynamicRadius = p_stGV->p_stDynamicIndexedSphere->xRadius / p_stGV->xStaticScale;

        MAT_fn_vApplyOnVertex(&p_stGV->stDinST0Point, &p_stGV->stD2ST0TransformMatrix, p_stGV->p_stDynamicCenter);

        MAT_fn_vApplyOnVertex(&p_stGV->stDinST1Point, &p_stGV->stD2ST1TransformMatrix, p_stGV->p_stDynamicCenter);
        p_stGV->stDinST01Vector.xX = p_stGV->stDinST1Point.xX - p_stGV->stDinST0Point.xX;
        p_stGV->stDinST01Vector.xY = p_stGV->stDinST1Point.xY - p_stGV->stDinST0Point.xY;
        p_stGV->stDinST01Vector.xZ = p_stGV->stDinST1Point.xZ - p_stGV->stDinST0Point.xZ;

        COL_fn_vEnlargeSphereIfNecessary(p_stGV);

        for (xStaticIndexedSphereIndex = 0; xStaticIndexedSphereIndex < p_stGV->p_stStaticElementSpheres->xNbSpheres; xStaticIndexedSphereIndex++)
        {
            p_stGV->p_stStaticIndexedSphere = &p_stGV->p_stStaticElementSpheres->d_stListOfSpheres[xStaticIndexedSphereIndex];
            p_stGV->hDynamicMaterial = p_stGV->p_stDynamicIndexedSphere->hMaterial;
            p_stGV->hStaticMaterial = p_stGV->p_stStaticIndexedSphere->hMaterial;
            COL_fn_vCollideStaticSphereWithStaticSphere(p_stGV);
        }
    }
}

void COL_fn_vCollideStaticElementSpheresWithStaticOctree(COL_tdstGVForCollision_* p_stGV)
{
    unsigned char* p_xListIndex;
    short xNodeIndex;
    unsigned char xIndex;
    short xDataElementIndex;
    MTH3D_tdstVector_ stMinPoint;
    MTH3D_tdstVector_ stMaxPoint;
    short xNbElements;
    short xDynamicIndexedSphereIndex;

    for (xDynamicIndexedSphereIndex = 0; xDynamicIndexedSphereIndex < p_stGV->p_stDynamicElementSpheres->xNbSpheres; xDynamicIndexedSphereIndex++)
    {
        p_stGV->p_stDynamicIndexedSphere = &p_stGV->p_stDynamicElementSpheres->d_stListOfSpheres[xDynamicIndexedSphereIndex];

        p_stGV->p_stDynamicCenter = &p_stGV->p_stDynamicColObj->d_stListOfPoints[p_stGV->p_stDynamicIndexedSphere->xCenterPoint];

        p_stGV->xDynamicRadius = p_stGV->p_stDynamicIndexedSphere->xRadius / p_stGV->xStaticScale;

        MAT_fn_vApplyOnVertex(&p_stGV->stDinST0Point, &p_stGV->stD2ST0TransformMatrix, p_stGV->p_stDynamicCenter);

        MAT_fn_vApplyOnVertex(&p_stGV->stDinST1Point, &p_stGV->stD2ST1TransformMatrix, p_stGV->p_stDynamicCenter);
        p_stGV->stDinST01Vector.xX = p_stGV->stDinST1Point.xX - p_stGV->stDinST0Point.xX;
        p_stGV->stDinST01Vector.xY = p_stGV->stDinST1Point.xY - p_stGV->stDinST0Point.xY;
        p_stGV->stDinST01Vector.xZ = p_stGV->stDinST1Point.xZ - p_stGV->stDinST0Point.xZ;

        COL_fn_vEnlargeSphereIfNecessary(p_stGV);

        COL_fn_vComputeBoundingBoxOfSphere(&stMinPoint, &stMaxPoint, &p_stGV->stDinST0Point, p_stGV->xDynamicRadius);

        COL_fn_vExploreOctreeWithBox(p_stGV->p_stOctree, &stMinPoint, &stMaxPoint, (COL_tdstOctreeNode_**)p_stGV->aDEF_pstSelectedNode, &p_stGV->xNumberOfSelectedNodes);

        COL_g_lFacesTagCounter++;

        for (xNodeIndex = 0; xNodeIndex < p_stGV->xNumberOfSelectedNodes; xNodeIndex++)
        {
            xNbElements = *((COL_tdstOctreeNode_*)p_stGV->aDEF_pstSelectedNode[xNodeIndex])->d_xFaceIndexList;
            p_xListIndex = (unsigned char*)(((COL_tdstOctreeNode_*)p_stGV->aDEF_pstSelectedNode[xNodeIndex])->d_xFaceIndexList + 1);

            for (xIndex = 0; xIndex < xNbElements; xIndex++)
            {
                if (*p_xListIndex < 0x80)
                    p_stGV->xStaticElementIndex = (short)*p_xListIndex++;
                else
                {
                    short xData;

                    xData = (short)*p_xListIndex++;
                    xData <<= 8;
                    xData += (short)*p_xListIndex++;
                    xData &= ~0x8000;
                    p_stGV->xStaticElementIndex = xData;
                }

                if (*p_xListIndex < 0x80)
                    xDataElementIndex = (short)*p_xListIndex++;
                else
                {
                    short xData;

                    xData = (short)*p_xListIndex++;
                    xData <<= 8;
                    xData += (short)*p_xListIndex++;
                    xData &= ~0x8000;
                    xDataElementIndex = xData;
                }

                if (COL_g_d_lTaggedFacesTable[p_stGV->p_stOctree->d_xElementBasesTable[p_stGV->xStaticElementIndex] + xDataElementIndex] != COL_g_lFacesTagCounter)
                {
                    switch (((short*)p_stGV->p_stStaticColObj->d_xListOfElementsTypes)[p_stGV->xStaticElementIndex])
                    {
                        case 1:
                            if (p_stGV->ulSelectedCollisionCases & 0x20000)
                            {
                                p_stGV->p_stStaticElementIndexedTriangles = (COL_tdstElementIndexedTriangles_*)p_stGV->p_stStaticColObj->d_stListOfElements[p_stGV->xStaticElementIndex];

                                p_stGV->xStaticIndexedTriangleIndex = xDataElementIndex;

                                p_stGV->hDynamicMaterial = p_stGV->p_stDynamicIndexedSphere->hMaterial;
                                p_stGV->hStaticMaterial = p_stGV->p_stStaticElementIndexedTriangles->hMaterial;
                                if (!COL_fn_bIsCollisionPossibleStaticSphereWithStaticIndexedTriangle(p_stGV) ||
                                    COL_fn_bCollideStaticSphereWithStaticIndexedTriangle(p_stGV, 0))
                                    break;
                            }

                            if (p_stGV->ulSelectedCollisionCases & 0x800)
                            {
                                MTH3D_tdstVector_* p_stEdgeNormal;
                                MTH3D_tdstVector_* pV1;
                                short xEdgeIndex;
                                short xEdge;
                                MTH3D_tdstVector_* pV2;
                                MTH3D_tdstVector_* pV4;
                                MTH3D_tdstVector_* pV3;

                                pV1 = &p_stGV->p_stStaticColObj->d_stListOfPoints[p_stGV->p_stStaticElementIndexedTriangles->d_stListOfFacesTripled[xDataElementIndex].a3_xIndex[0]];
                                pV2 = &p_stGV->p_stStaticColObj->d_stListOfPoints[p_stGV->p_stStaticElementIndexedTriangles->d_stListOfFacesTripled[xDataElementIndex].a3_xIndex[1]];
                                pV3 = &p_stGV->p_stStaticColObj->d_stListOfPoints[p_stGV->p_stStaticElementIndexedTriangles->d_stListOfFacesTripled[xDataElementIndex].a3_xIndex[2]];
                                for (xEdge = 0; xEdge < 3; xEdge++)
                                {
                                    p_stGV->p_stVertex1 = pV1;
                                    p_stGV->p_stVertex2 = pV2;
                                    p_stGV->stEdgeVector.xX = p_stGV->p_stVertex2->xX - p_stGV->p_stVertex1->xX;
                                    p_stGV->stEdgeVector.xY = p_stGV->p_stVertex2->xY - p_stGV->p_stVertex1->xY;
                                    p_stGV->stEdgeVector.xZ = p_stGV->p_stVertex2->xZ - p_stGV->p_stVertex1->xZ;
                                    p_stGV->p_stVertex2 = pV3;

                                    p_stGV->hDynamicMaterial = p_stGV->p_stDynamicIndexedSphere->hMaterial;
                                    p_stGV->hStaticMaterial = p_stGV->p_stStaticElementIndexedTriangles->hMaterial;
                                    xEdgeIndex = p_stGV->p_stStaticElementIndexedTriangles->d_stListOfFacesEdges[xDataElementIndex].a3_xIndex[xEdge];
                                    p_stEdgeNormal = &p_stGV->p_stStaticElementIndexedTriangles->d_stListOfEdgesNormals[xEdgeIndex];
                                    COL_g_xEdgeCoeffForNewComputations = p_stGV->p_stStaticElementIndexedTriangles->d_xListOfEdgesCoeff[xEdgeIndex];
                                    COL_g_p_stEdgeNormalForNewComputations = &p_stGV->p_stStaticElementIndexedTriangles->d_stListOfFacesNormals[xDataElementIndex];
                                    COL_fn_vCollideStaticSphereWithStaticEdge(p_stGV, p_stEdgeNormal);
                                    pV4 = pV1;
                                    pV1 = pV2;
                                    pV2 = pV3;
                                    pV3 = pV4;
                                }
                            }
                            break;

                        case 7:
                            if (p_stGV->ulSelectedCollisionCases & 0x80000)
                            {
                                p_stGV->p_stStaticElementSpheres = (COL_tdstElementSpheres_*)p_stGV->p_stStaticColObj->d_stListOfElements[p_stGV->xStaticElementIndex];

                                p_stGV->hDynamicMaterial = p_stGV->p_stDynamicIndexedSphere->hMaterial;
                                p_stGV->hStaticMaterial = p_stGV->p_stStaticIndexedSphere->hMaterial;
                                COL_fn_vCollideStaticSphereWithStaticSphere(p_stGV);
                            }
                            break;
                    }

                    COL_g_d_lTaggedFacesTable[p_stGV->p_stOctree->d_xElementBasesTable[p_stGV->xStaticElementIndex] + xDataElementIndex] = COL_g_lFacesTagCounter;
                }
            }
        }
    }
}

void COL_fn_vCollideStaticElementSpheresWithStaticElements(COL_tdstGVForCollision_* p_stGV)
{
    short xIndexBox;
    int a_DEF_lBitsFieldOfCollisionsWithBoundingBox[50];

    g_pstGV = p_stGV;

    if ((p_stGV->p_stStaticColObj->xNbParallelBoxes == 0) || COL_fn_bCollideStaticElementSpheresWithStaticBoundingVolumes(p_stGV, a_DEF_lBitsFieldOfCollisionsWithBoundingBox, p_stGV->p_stOctree != NULL))
    {
        if (p_stGV->p_stOctree == NULL)
        {
            for (p_stGV->xStaticElementIndex = 0; p_stGV->xStaticElementIndex < p_stGV->p_stStaticColObj->xNbElements; p_stGV->xStaticElementIndex++)
            {
                if (p_stGV->p_stStaticColObj->xNbParallelBoxes != 0)
                {
                    xIndexBox = COL_xGetParallelBoxIndexOfElement(p_stGV->p_stStaticColObj, p_stGV->xStaticElementIndex);
                    p_stGV->lBitsFieldOfIndexedSpheresInCollision = (xIndexBox == -1) ? -1 : *(int*)((unsigned int)a_DEF_lBitsFieldOfCollisionsWithBoundingBox + xIndexBox * 4);
                    if (p_stGV->lBitsFieldOfIndexedSpheresInCollision == 0)
                        continue;
                }
                else
                    p_stGV->lBitsFieldOfIndexedSpheresInCollision = -1;

                switch (p_stGV->p_stStaticColObj->d_xListOfElementsTypes[p_stGV->xStaticElementIndex])
                {
                    case 1:
                        if (p_stGV->ulSelectedCollisionCases & 0x20000)
                        {
                            p_stGV->p_stStaticElementIndexedTriangles = (COL_tdstElementIndexedTriangles_*)p_stGV->p_stStaticColObj->d_stListOfElements[p_stGV->xStaticElementIndex];
                            COL_fn_vCollideStaticElementSpheresWithStaticElementIndexedTriangles(p_stGV);
                        }
                        break;
                    case 7:
                        if (p_stGV->ulSelectedCollisionCases & 0x80000)
                        {
                            p_stGV->p_stStaticElementSpheres = (COL_tdstElementSpheres_*)p_stGV->p_stStaticColObj->d_stListOfElements[p_stGV->xStaticElementIndex];
                            COL_fn_vCollideStaticElementSpheresWithStaticElementSpheres(p_stGV);
                        }
                        break;
                    case 8:
                        if (p_stGV->ulSelectedCollisionCases & 0x100000)
                        {
                            p_stGV->p_stStaticElementAlignedBoxes = (COL_tdstElementAlignedBoxes_*)p_stGV->p_stStaticColObj->d_stListOfElements[p_stGV->xStaticElementIndex];
                            COL_fn_vCollideStaticElementSpheresWithStaticElementAlignedBoxes(p_stGV);
                        }
                        break;
                }
            }
        }
        else if (p_stGV->ulSelectedCollisionCases & 0x1E0000)
        {
            COL_fn_vCollideStaticElementSpheresWithStaticOctree(p_stGV);
        }
    }
}

unsigned char COL_fn_bCollideStaticElementSpheresWithStaticBoundingVolumes(COL_tdstGVForCollision_* p_stGV, int* _aDEF_lBitsFieldInCollision, unsigned char _bPartialResult)
{
    unsigned char bResult;
    MTH3D_tdstVector_ stFirstCenter;
    MTH3D_tdstVector_ stMinPointSphere;
    MTH3D_tdstVector_ stMaxPointSphere;
    MTH3D_tdstVector_ stMinPointLocalSphere;
    MTH3D_tdstVector_ stMaxPointLocalSphere;
    MTH3D_tdstVector_* param0;
    MTH3D_tdstVector_* p_stMaxPointBox;
    MTH3D_tdstVector_* p_stMinPointBox;
    COL_tdstParallelBox_* hBox;
    int* p_lCurrentBitsField;
    short xIndexSphere;
    short xIndexBox;

    bResult = 0;

    param0 = p_stGV->p_stDynamicColObj->d_stListOfPoints + p_stGV->p_stDynamicElementSpheres->d_stListOfSpheres[0].xCenterPoint;
    MAT_fn_vApplyOnVertex(&stFirstCenter, &p_stGV->stD2ST0TransformMatrix, param0);

    COL_fn_vComputeBoundingBoxOfSphere(&stMinPointSphere, &stMaxPointSphere, &stFirstCenter, p_stGV->p_stDynamicElementSpheres->d_stListOfSpheres[0].xRadius / p_stGV->xStaticScale);

    for (xIndexSphere = 1; xIndexSphere < p_stGV->p_stDynamicElementSpheres->xNbSpheres; xIndexSphere++)
    {
        param0 = p_stGV->p_stDynamicColObj->d_stListOfPoints + p_stGV->p_stDynamicElementSpheres->d_stListOfSpheres[xIndexSphere].xCenterPoint;
        MAT_fn_vApplyOnVertex(&stFirstCenter, &p_stGV->stD2ST0TransformMatrix, param0);
        COL_fn_vComputeBoundingBoxOfSphereAndBox(&stMinPointSphere, &stMaxPointSphere, &stFirstCenter, &stMinPointSphere, &stMaxPointSphere, p_stGV->p_stDynamicElementSpheres->d_stListOfSpheres[xIndexSphere].xRadius / p_stGV->xStaticScale);
    }

    for (xIndexBox = 0, hBox = p_stGV->p_stStaticColObj->d_stListOfParallelBoxes, p_lCurrentBitsField = _aDEF_lBitsFieldInCollision;
         xIndexBox < p_stGV->p_stStaticColObj->xNbParallelBoxes;
         xIndexBox++, hBox++, p_lCurrentBitsField++)
    {
        *p_lCurrentBitsField = 0;

        p_stMinPointBox = (MTH3D_tdstVector_*)&hBox->stMinPoint;
        p_stMaxPointBox = (MTH3D_tdstVector_*)&hBox->stMaxPoint;

        if (COL_fn_bDetectCollisionBetweenTwoParallelBoxes(&stMaxPointSphere, &stMinPointSphere, p_stMaxPointBox, p_stMinPointBox))
        {
            for (xIndexSphere = 0; xIndexSphere < p_stGV->p_stDynamicElementSpheres->xNbSpheres; xIndexSphere++)
            {
                param0 = p_stGV->p_stDynamicColObj->d_stListOfPoints + p_stGV->p_stDynamicElementSpheres->d_stListOfSpheres[xIndexSphere].xCenterPoint;
                MAT_fn_vApplyOnVertex(&stFirstCenter, &p_stGV->stD2ST0TransformMatrix, param0);
                COL_fn_vComputeBoundingBoxOfSphere(&stMinPointLocalSphere, &stMaxPointLocalSphere, &stFirstCenter, p_stGV->p_stDynamicElementSpheres->d_stListOfSpheres[xIndexSphere].xRadius / p_stGV->xStaticScale);
                if (COL_fn_bDetectCollisionBetweenTwoParallelBoxes(&stMaxPointLocalSphere, &stMinPointLocalSphere, p_stMaxPointBox, p_stMinPointBox))
                {
                    *p_lCurrentBitsField |= 1 << xIndexSphere;
                    bResult = 1;
                    if (_bPartialResult)
                        return 1;
                }
            }
        }
    }
    return bResult;
}

void COL_fn_vCollideStaticElementSpheresWithStaticElementAlignedBoxes(COL_tdstGVForCollision_* p_stGV)
{
    short xDynamicIndexedSphereIndex;
    short xStaticIndexedBoxIndex;

    for (xDynamicIndexedSphereIndex = 0; xDynamicIndexedSphereIndex < p_stGV->p_stDynamicElementSpheres->xNbSpheres; xDynamicIndexedSphereIndex++)
    {
        p_stGV->p_stDynamicIndexedSphere = &p_stGV->p_stDynamicElementSpheres->d_stListOfSpheres[xDynamicIndexedSphereIndex];

        p_stGV->p_stDynamicCenter = &p_stGV->p_stDynamicColObj->d_stListOfPoints[p_stGV->p_stDynamicIndexedSphere->xCenterPoint];

        p_stGV->xDynamicRadius = p_stGV->p_stDynamicIndexedSphere->xRadius / p_stGV->xStaticScale;

        {
            MTH4D_tdstVector_* p_stStaticTranslation = &p_stGV->p_stStaticGeomObjMatrix->stTransformMatrix.stCol_3;
            MTH4D_tdstVector_* p_stT0Translation = &p_stGV->p_stT0DynamicGeomObjMatrix->stTransformMatrix.stCol_3;
            MTH4D_tdstVector_* p_stT1Translation = &p_stGV->p_stT1DynamicGeomObjMatrix->stTransformMatrix.stCol_3;
            MTH3D_tdstVector_ stT0, stT1;
            stT0.xX = p_stT0Translation->xX - p_stStaticTranslation->xX; stT0.xY = p_stT0Translation->xY - p_stStaticTranslation->xY; stT0.xZ = p_stT0Translation->xZ - p_stStaticTranslation->xZ;
            stT1.xX = p_stT1Translation->xX - p_stStaticTranslation->xX; stT1.xY = p_stT1Translation->xY - p_stStaticTranslation->xY; stT1.xZ = p_stT1Translation->xZ - p_stStaticTranslation->xZ;

            p_stGV->stDinST0Point.xX = stT0.xX + p_stGV->p_stDynamicCenter->xX; p_stGV->stDinST0Point.xY = stT0.xY + p_stGV->p_stDynamicCenter->xY; p_stGV->stDinST0Point.xZ = stT0.xZ + p_stGV->p_stDynamicCenter->xZ;
            p_stGV->stDinST1Point.xX = stT1.xX + p_stGV->p_stDynamicCenter->xX; p_stGV->stDinST1Point.xY = stT1.xY + p_stGV->p_stDynamicCenter->xY; p_stGV->stDinST1Point.xZ = stT1.xZ + p_stGV->p_stDynamicCenter->xZ;
            p_stGV->stDinST01Vector.xX = p_stGV->stDinST1Point.xX - p_stGV->stDinST0Point.xX; p_stGV->stDinST01Vector.xY = p_stGV->stDinST1Point.xY - p_stGV->stDinST0Point.xY; p_stGV->stDinST01Vector.xZ = p_stGV->stDinST1Point.xZ - p_stGV->stDinST0Point.xZ;
        }

        COL_fn_vEnlargeSphereIfNecessary(p_stGV);

        for (xStaticIndexedBoxIndex = 0; xStaticIndexedBoxIndex < p_stGV->p_stStaticElementAlignedBoxes->xNbAlignedBoxes; xStaticIndexedBoxIndex++)
        {
            p_stGV->p_stStaticIndexedBox = &p_stGV->p_stStaticElementAlignedBoxes->d_stListOfAlignedBoxes[xStaticIndexedBoxIndex];
            p_stGV->p_stStaticMinPoint = &p_stGV->p_stStaticColObj->d_stListOfPoints[p_stGV->p_stStaticIndexedBox->xMinPoint];
            p_stGV->p_stStaticMaxPoint = &p_stGV->p_stStaticColObj->d_stListOfPoints[p_stGV->p_stStaticIndexedBox->xMaxPoint];
            p_stGV->hDynamicMaterial = p_stGV->p_stDynamicIndexedSphere->hMaterial;
            p_stGV->hStaticMaterial = p_stGV->p_stStaticIndexedBox->hMaterial;
            COL_fn_vCollideStaticSphereWithStaticAlignedBox(p_stGV);
        }
    }
}

/* Rayman 2 CsBoxElt.c COL_fn_vCollideStaticAlignedBoxWithStaticSphere shape and
   retail debug local names. Function-scoped optimization level 4 gives retail's
   x, y, z load order for the MTH3D_M_vMiddleVector centre (add, then halve).
   Residual: retail reads a6_Distance[xIndexClosest] with the array base
   unfolded (addiu v0,sp,0x70; addu v0,v0,idx*4); every cast spelling that
   unfolds it makes the array escape and kills the CSE of the box loads. */
#pragma push
#pragma optimization_level 4
void COL_fn_vCollideStaticSphereWithStaticAlignedBox(COL_tdstGVForCollision_* p_stGV)
{
    MTH3D_tdstVector_ stHitPoint;
    MTH3D_tdstVector_ stVectCenterHit;
    MTH3D_tdstVector_ stPointBox;
    MTH3D_tdstVector_ stNormal;
    MTH3D_tdstVector_ stTrans;
    MTH3D_tdstVector_ stMovementVector;
    float xTrans;
    float a6_Distance[6];
    short xIndexClosest;
    short xIndex;
    MTH3D_tdstVector_ stEndPosition;
    float xHalfEdge;
    float yHalfEdge;
    float zHalfEdge;
    unsigned char bCollide = 0;
    float tempTime = 0.0f;
    MTH3D_tdstVector_ tempHit;
    MTH3D_tdstVector_ tempNormal;
    MTH3D_tdstVector_ stCenterPoint;
    MTH3D_tdstVector_* p_stTranslation;

    stCenterPoint.xX = p_stGV->p_stStaticMinPoint->xX + p_stGV->p_stStaticMaxPoint->xX; stCenterPoint.xY = p_stGV->p_stStaticMinPoint->xY + p_stGV->p_stStaticMaxPoint->xY; stCenterPoint.xZ = p_stGV->p_stStaticMinPoint->xZ + p_stGV->p_stStaticMaxPoint->xZ; stCenterPoint.xX = 0.5f * stCenterPoint.xX; stCenterPoint.xY = 0.5f * stCenterPoint.xY; stCenterPoint.xZ = 0.5f * stCenterPoint.xZ; 

    xHalfEdge = p_stGV->p_stStaticMaxPoint->xX - stCenterPoint.xX;
    yHalfEdge = p_stGV->p_stStaticMaxPoint->xY - stCenterPoint.xY;
    zHalfEdge = p_stGV->p_stStaticMaxPoint->xZ - stCenterPoint.xZ;

    p_stGV->StaticMaxPoint.xX = stCenterPoint.xX + xHalfEdge;
    p_stGV->StaticMinPoint.xX = stCenterPoint.xX - xHalfEdge;
    p_stGV->StaticMaxPoint.xY = stCenterPoint.xY + yHalfEdge;
    p_stGV->StaticMinPoint.xY = stCenterPoint.xY - yHalfEdge;
    p_stGV->StaticMaxPoint.xZ = stCenterPoint.xZ + zHalfEdge;
    p_stGV->StaticMinPoint.xZ = stCenterPoint.xZ - zHalfEdge;

    COL_fn_vMinMaxBox2VerticesBox(p_stGV->a8_stStatic8VBox, &p_stGV->StaticMinPoint, &p_stGV->StaticMaxPoint);

    if (INT_fn_bIntersectSphereWithBox(&p_stGV->stDinST0Point, p_stGV->xDynamicRadius, &p_stGV->StaticMinPoint, &p_stGV->StaticMaxPoint))
    {
        COL_fn_vUseRealSphere(p_stGV);

        stMovementVector.xX = -p_stGV->stDinST01Vector.xX; stMovementVector.xY = -p_stGV->stDinST01Vector.xY; stMovementVector.xZ = -p_stGV->stDinST01Vector.xZ;

        if (INT_fn_bIntersectSphereWithBox(&p_stGV->stDinST1Point, p_stGV->xDynamicRadius, &p_stGV->StaticMinPoint, &p_stGV->StaticMaxPoint))
        {
            bCollide = 0xFF;
        }
        else if (INT_fn_bIntersectSphereWithBox(&p_stGV->stDinST0Point, p_stGV->xDynamicRadius, &p_stGV->StaticMinPoint, &p_stGV->StaticMaxPoint))
        {
            bCollide = 0xFF;
        }
        else if (INT_fn_bIntersectSegmentWithBox(&p_stGV->stDinST1Point, &p_stGV->stDinST0Point, &stMovementVector, &p_stGV->StaticMinPoint, &p_stGV->StaticMaxPoint, &tempTime, &tempHit, &tempNormal))
        {
            if (tempTime >= 0.0f && tempTime <= 1.0f)
            {
                bCollide = 0xFF;
            }
        }

        if (bCollide)
        {
            xIndex = 0;
            if (p_stGV->stDinST0Point.xX > p_stGV->StaticMaxPoint.xX)
                stHitPoint.xX = p_stGV->StaticMaxPoint.xX;
            else if (p_stGV->stDinST0Point.xX < p_stGV->StaticMinPoint.xX)
                stHitPoint.xX = p_stGV->StaticMinPoint.xX;
            else
            {
                stHitPoint.xX = p_stGV->stDinST0Point.xX;
                xIndex++;
            }

            if (p_stGV->stDinST0Point.xY > p_stGV->StaticMaxPoint.xY)
                stHitPoint.xY = p_stGV->StaticMaxPoint.xY;
            else if (p_stGV->stDinST0Point.xY < p_stGV->StaticMinPoint.xY)
                stHitPoint.xY = p_stGV->StaticMinPoint.xY;
            else
            {
                stHitPoint.xY = p_stGV->stDinST0Point.xY;
                xIndex++;
            }

            if (p_stGV->stDinST0Point.xZ > p_stGV->StaticMaxPoint.xZ)
                stHitPoint.xZ = p_stGV->StaticMaxPoint.xZ;
            else if (p_stGV->stDinST0Point.xZ < p_stGV->StaticMinPoint.xZ)
                stHitPoint.xZ = p_stGV->StaticMinPoint.xZ;
            else
            {
                stHitPoint.xZ = p_stGV->stDinST0Point.xZ;
                xIndex++;
            }

            ((int*)&stPointBox)[0] = ((int*)&stHitPoint)[0]; ((int*)&stPointBox)[1] = ((int*)&stHitPoint)[1]; ((int*)&stPointBox)[2] = ((int*)&stHitPoint)[2];

            if (xIndex == 3)
            {
                a6_Distance[0] = p_stGV->StaticMaxPoint.xX - p_stGV->stDinST0Point.xX;
                xIndexClosest = 0;
                a6_Distance[1] = p_stGV->stDinST0Point.xX - p_stGV->StaticMinPoint.xX;
                if (a6_Distance[1] < a6_Distance[xIndexClosest])
                    xIndexClosest = 1;
                a6_Distance[2] = p_stGV->StaticMaxPoint.xY - p_stGV->stDinST0Point.xY;
                if (a6_Distance[2] < a6_Distance[xIndexClosest])
                    xIndexClosest = 2;
                a6_Distance[3] = p_stGV->stDinST0Point.xY - p_stGV->StaticMinPoint.xY;
                if (a6_Distance[3] < a6_Distance[xIndexClosest])
                    xIndexClosest = 3;
                a6_Distance[4] = p_stGV->StaticMaxPoint.xZ - p_stGV->stDinST0Point.xZ;
                if (a6_Distance[4] < a6_Distance[xIndexClosest])
                    xIndexClosest = 4;
                a6_Distance[5] = p_stGV->stDinST0Point.xZ - p_stGV->StaticMinPoint.xZ;
                if (a6_Distance[5] < a6_Distance[xIndexClosest])
                    xIndexClosest = 5;

                switch (xIndexClosest)
                {
                    case 0:
                        stPointBox.xX = p_stGV->StaticMaxPoint.xX;
                        break;
                    case 1:
                        stPointBox.xX = p_stGV->StaticMinPoint.xX;
                        break;
                    case 2:
                        stPointBox.xY = p_stGV->StaticMaxPoint.xY;
                        break;
                    case 3:
                        stPointBox.xY = p_stGV->StaticMinPoint.xY;
                        break;
                    case 4:
                        stPointBox.xZ = p_stGV->StaticMaxPoint.xZ;
                        break;
                    case 5:
                        stPointBox.xZ = p_stGV->StaticMinPoint.xZ;
                        break;
                }

                stVectCenterHit.xX = stPointBox.xX - p_stGV->stDinST0Point.xX; stVectCenterHit.xY = stPointBox.xY - p_stGV->stDinST0Point.xY; stVectCenterHit.xZ = stPointBox.xZ - p_stGV->stDinST0Point.xZ;

                { float xNorm = MTH_M_xSqrt(MTH_M_xSqrNorm(stVectCenterHit.xX, stVectCenterHit.xY, stVectCenterHit.xZ)); if (xNorm != 0.0f) { float xInv = 1.0f / xNorm; stNormal.xX = xInv * stVectCenterHit.xX; stNormal.xY = xInv * stVectCenterHit.xY; stNormal.xZ = xInv * stVectCenterHit.xZ; } else stNormal = stVectCenterHit; }

                xTrans = p_stGV->xDynamicRadius + MTH3D_M_xDotProductVector(&stNormal, &stVectCenterHit);

                stTrans.xX = xTrans * stNormal.xX; stTrans.xY = xTrans * stNormal.xY; stTrans.xZ = xTrans * stNormal.xZ;
            }
            else
            {
                stVectCenterHit.xX = stPointBox.xX - p_stGV->stDinST0Point.xX; stVectCenterHit.xY = stPointBox.xY - p_stGV->stDinST0Point.xY; stVectCenterHit.xZ = stPointBox.xZ - p_stGV->stDinST0Point.xZ;

                { float xNorm = MTH_M_xSqrt(MTH_M_xSqrNorm(stVectCenterHit.xX, stVectCenterHit.xY, stVectCenterHit.xZ)); if (xNorm != 0.0f) { float xInv = 1.0f / xNorm; stNormal.xX = xInv * stVectCenterHit.xX; stNormal.xY = xInv * stVectCenterHit.xY; stNormal.xZ = xInv * stVectCenterHit.xZ; } else stNormal = stVectCenterHit; }

                stNormal.xX = -stNormal.xX; stNormal.xY = -stNormal.xY; stNormal.xZ = -stNormal.xZ;

                xTrans = p_stGV->xDynamicRadius + MTH3D_M_xDotProductVector(&stNormal, &stVectCenterHit);

                stTrans.xX = xTrans * stNormal.xX; stTrans.xY = xTrans * stNormal.xY; stTrans.xZ = xTrans * stNormal.xZ;
            }

            stMovementVector.xX = -p_stGV->stDinST01Vector.xX; stMovementVector.xY = -p_stGV->stDinST01Vector.xY; stMovementVector.xZ = -p_stGV->stDinST01Vector.xZ;

            p_stTranslation = (MTH3D_tdstVector_*)&p_stGV->p_stStaticGeomObjMatrix->stTransformMatrix.stCol_3;

            stHitPoint.xX = stHitPoint.xX + p_stTranslation->xX; stHitPoint.xY = stHitPoint.xY + p_stTranslation->xY; stHitPoint.xZ = stHitPoint.xZ + p_stTranslation->xZ;

            MAT_fn_vApplyOnVertex(&stEndPosition, p_stGV->p_stStaticGeomObjMatrix, &p_stGV->stDinST0Point);

            COL_fn_vAddInStaticCollisionTable(-1.0f, &stTrans, &stHitPoint, &stNormal, p_stGV->hDynamicMaterial, p_stGV->hStaticMaterial, 3, 4, (void*)p_stGV->p_vParameter1, p_stGV->sParameter2, &stMovementVector, p_stGV->xDynamicRadius, &stEndPosition);
        }
    }
}
#pragma pop
