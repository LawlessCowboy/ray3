/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GEO\GEO_Ed\GeoObjEd.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct MTH3D_tdstVector_ MTH3D_tdstVector_;
typedef struct MTH4D_tdstVector_ MTH4D_tdstVector_;
typedef struct GEO_tdstGeometricObject_ GEO_tdstGeometricObject_;
typedef struct GEO_tdstParallelBox_ GEO_tdstParallelBox_;
typedef struct GLD_tdstViewportAttributes_ GLD_tdstViewportAttributes_;
typedef struct MTH4D_tdstMatrix_ MTH4D_tdstMatrix_;
typedef struct MAT_tdstTransformation_ MAT_tdstTransformation_;
typedef struct GLI_tdst2DVertex_ GLI_tdst2DVertex_;
typedef struct GLI_tdstCamera_ GLI_tdstCamera_;
typedef struct GEO_tdstDoubledIndex_ GEO_tdstDoubledIndex_;
typedef struct GEO_tdstEdge_ GEO_tdstEdge_;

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

struct GLD_tdstViewportAttributes_ {
    unsigned int dwInitialHeight; /* +0x0 */
    unsigned int dwInitialWidth; /* +0x4 */
    unsigned int dwHeight; /* +0x8 */
    unsigned int dwWidth; /* +0xc */
    unsigned int dwTopInPix; /* +0x10 */
    unsigned int dwBottomInPix; /* +0x14 */
    unsigned int dwLeftInPix; /* +0x18 */
    unsigned int dwRightInPix; /* +0x1c */
    unsigned int dwTopInPixForClip; /* +0x20 */
    unsigned int dwBottomInPixForClip; /* +0x24 */
    unsigned int dwLeftInPixForClip; /* +0x28 */
    unsigned int dwRightInPixForClip; /* +0x2c */
    unsigned int dwWidthInPercent; /* +0x30 */
    unsigned int dwHeightInPercent; /* +0x34 */
    unsigned int dwClipTopInPix; /* +0x38 */
    unsigned int dwClipBottomInPix; /* +0x3c */
    unsigned int dwClipLeftInPix; /* +0x40 */
    unsigned int dwClipRightInPix; /* +0x44 */
    unsigned int dwClipTopInPerMille; /* +0x48 */
    unsigned int dwClipBottomInPerMille; /* +0x4c */
    unsigned int dwClipLeftInPerMille; /* +0x50 */
    unsigned int dwClipRightInPerMille; /* +0x54 */
    int iOffsetPosX; /* +0x58 */
    int iOffsetPosY; /* +0x5c */
    int p_cVirtualScreen; /* +0x60 */
    int lPitch; /* +0x64 */
    GLI_tdstCamera_** p_vSpecificToXD; /* +0x68 */
    short hDevice; /* +0x6c */
    short hViewport; /* +0x6e */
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

struct GLI_tdst2DVertex_ {
    float xX; /* +0x0 */
    float xY; /* +0x4 */
    float xOoZ; /* +0x8 */
};

struct GLI_tdstCamera_ {
    int lCameraMode; /* +0x0 */
    unsigned char _extractor_padding_00[12]; /* implicitly added by extractor; +0x4..0xf */
    MAT_tdstTransformation_ stMatrix; /* +0x10 */
    float xAlphaX; /* +0x70 */
    float xAlphaY; /* +0x74 */
    float xNear; /* +0x78 */
    float xFar; /* +0x7c */
    float xScreen; /* +0x80 */
    GLI_tdst2DVertex_ stScale; /* +0x84 */
    GLI_tdst2DVertex_ stTrans; /* +0x90 */
    float xXProjectionRatio; /* +0x9c */
    float xYProjectionRatio; /* +0xa0 */
    MTH3D_tdstVector_ stNormPlaneLeft; /* +0xa4 */
    float xDistPlaneLeft; /* +0xb0 */
    MTH3D_tdstVector_ stNormPlaneRight; /* +0xb4 */
    float xDistPlaneRight; /* +0xc0 */
    MTH3D_tdstVector_ stNormPlaneUp; /* +0xc4 */
    float xDistPlaneUp; /* +0xd0 */
    MTH3D_tdstVector_ stNormPlaneDown; /* +0xd4 */
    float xDistPlaneDown; /* +0xe0 */
    float xRatio; /* +0xe4 */
    unsigned char ucCameraTransparency; /* +0xe8 */
    float xTranspDist; /* +0xec */
    unsigned char bCameraIsMirrored; /* +0xf0 */
};

struct GEO_tdstDoubledIndex_ {
    short a2_xIndex[2]; /* +0x0 */
};

struct GEO_tdstEdge_ {
    short xPoints[2]; /* +0x0 */
    MTH3D_tdstVector_ st_VectorPoints[2]; /* +0x4 */
};

void* HMU_fn_p_vMalloc(unsigned int u32Size, unsigned char bTempMalloc);
void* memset(void* dst, int c, size_t n);
GEO_tdstGeometricObject_* GEO_hAllocTMPGeometricObject(short xNbPoints, short xNbElements);
void GEO_vInitGeometricObject(GEO_tdstGeometricObject_* p_stObjectToCreate, short xNbPoints, short xNbElements);
void MAT_fn_vInvertRotation(MAT_tdstTransformation_* _hDest, MAT_tdstTransformation_* _hSource);
void MAT_fn_vSetRotationVectors(MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* _p_stVecI, MTH3D_tdstVector_* _p_stVecJ, MTH3D_tdstVector_* _p_stVecK);

/* Recovered PS2 MTH scalar helpers: sqrt.s and the R5900 accumulator ops
   have no C form under the baseline. */
#define MTH_SQRT_TO(_result, _value) \
    asm { sqrt.s _result, _value }
#define MTH_SQR3_TO(_result, _x, _y, _z) \
    asm { mula.s _x, _x }                  \
    asm { madda.s _y, _y }                 \
    asm { madd.s _result, _z, _z }
#define MTH3D_M_vCopyVector(_d, _s) { *(int*)&(_d)->xX = *(int*)&(_s)->xX; *(int*)&(_d)->xY = *(int*)&(_s)->xY; *(int*)&(_d)->xZ = *(int*)&(_s)->xZ; }

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void GEO_fn_vComputeBoundingSphereOfTwoSpheres(MTH3D_tdstVector_* _p_stReturnedSphereCenter, float* _p_xReturnedSphereRadius, MTH3D_tdstVector_* _p_stFirstSphereCenter, float _xFirstSphereRadius, MTH3D_tdstVector_* _p_stSecondSphereCenter, float _xSecondSphereRadius);
void GEO_vTurnLookAt(GEO_tdstGeometricObject_* p_stObj, GLD_tdstViewportAttributes_* hVpt, GLI_tdstCamera_* _pstCameraFromPushBuffer, MAT_tdstTransformation_* p_stCurrentMatrix);
unsigned char GEO_bIsLookAt(GEO_tdstGeometricObject_* p_stObj);
void GEO_vCreateTMPGeometricObjectWithEdges(GEO_tdstGeometricObject_** p_hObject, short xNbPoints, short xNbElements, short xNbEdges);
void GEO_vCreateTMPGeometricObject(GEO_tdstGeometricObject_** p_hObject, short xNbPoints, short xNbElements);

void GEO_vCreateTMPGeometricObject(GEO_tdstGeometricObject_** p_hObject, short xNbPoints, short xNbElements)
{
    GEO_tdstGeometricObject_* p_stObj;

    p_stObj = (GEO_tdstGeometricObject_*)HMU_fn_p_vMalloc(sizeof(GEO_tdstGeometricObject_), 1); p_stObj->xNbElements = xNbElements; p_stObj->xNbPoints = xNbPoints; p_stObj->d_xListOfElementsTypes = (short*)HMU_fn_p_vMalloc(xNbElements * sizeof(short), 1); p_stObj->d_stListOfElements = (void**)HMU_fn_p_vMalloc(xNbElements * sizeof(void*), 1); p_stObj->d_stListOfPoints = (MTH3D_tdstVector_*)HMU_fn_p_vMalloc(xNbPoints * sizeof(MTH3D_tdstVector_), 1); memset(p_stObj->d_stListOfPoints, 0, xNbPoints * sizeof(MTH3D_tdstVector_)); p_stObj->d_stListOfPointsNormals = NULL; p_stObj->d_dfVertexTransparency = 0; p_stObj->d_stListOfEdges = NULL; *p_hObject = p_stObj;
    GEO_vInitGeometricObject(*p_hObject, xNbPoints, xNbElements);
    (*p_hObject)->xNbEdges = 0;
}

void GEO_vCreateTMPGeometricObjectWithEdges(GEO_tdstGeometricObject_** p_hObject, short xNbPoints, short xNbElements, short xNbEdges)
{
    GEO_tdstGeometricObject_* p_stObj = GEO_hAllocTMPGeometricObject(xNbPoints, xNbElements); p_stObj->d_stListOfEdges = (GEO_tdstEdge_*)HMU_fn_p_vMalloc(xNbEdges * sizeof(GEO_tdstEdge_), 1); *p_hObject = p_stObj;
    GEO_vInitGeometricObject(*p_hObject, xNbPoints, xNbElements);
    (*p_hObject)->xNbEdges = xNbEdges;
}

unsigned char GEO_bIsLookAt(GEO_tdstGeometricObject_* p_stObj)
{
    return p_stObj->ulType;
}

inline float MTH3D_M_xNormVector(MTH3D_tdstVector_* _p_stV)
{
    float z = _p_stV->xZ;
    float y = _p_stV->xY;
    float x = _p_stV->xX;
    float xSqr;
    float xN;
    MTH_SQR3_TO(xSqr, x, y, z)
    MTH_SQRT_TO(xN, xSqr)
    return xN;
}

inline void MTH3D_M_vSubVector(MTH3D_tdstVector_* _p_stDest, MTH3D_tdstVector_* _p_stA, MTH3D_tdstVector_* _p_stB)
{
    _p_stDest->xX = _p_stA->xX - _p_stB->xX; _p_stDest->xY = _p_stA->xY - _p_stB->xY; _p_stDest->xZ = _p_stA->xZ - _p_stB->xZ;
}

#define MTH3D_M_vNormalizeVector(VectDest, VectA) \
    { \
        register float xNorm = MTH3D_M_xNormVector(VectA); \
        if (xNorm != 0.0f) \
        { \
            xNorm = 1.0f / xNorm; \
            (VectDest)->xX = xNorm * (VectA)->xX; (VectDest)->xY = xNorm * (VectA)->xY; (VectDest)->xZ = xNorm * (VectA)->xZ; \
        } \
    }
#define MTH_CROSS_TO(_result, _a, _b, _c, _d) \
    asm { mula.s _a, _b }                       \
    asm { msub.s _result, _c, _d }
#define MTH_CROSS_COMPONENT_TO(_destination, _leftA, _rightB, _leftC, _rightD) \
    do {                                                                        \
        float _mthLeftA;                                                        \
        float _mthRightB;                                                       \
        float _mthLeftC;                                                        \
        float _mthRightD;                                                       \
        float _mthResult;                                                       \
        _mthRightD = (_rightD);                                                 \
        _mthLeftC = (_leftC);                                                   \
        _mthRightB = (_rightB);                                                 \
        _mthLeftA = (_leftA);                                                   \
        MTH_CROSS_TO(_mthResult, _mthLeftA, _mthRightB, _mthLeftC, _mthRightD); \
        (_destination) = _mthResult;                                            \
    } while (0)
#define MTH3D_M_vCrossProductVector(VectDest, VectA, VectB) \
    { \
        MTH_CROSS_COMPONENT_TO((VectDest)->xX, (VectA)->xY, (VectB)->xZ, (VectA)->xZ, (VectB)->xY); \
        MTH_CROSS_COMPONENT_TO((VectDest)->xY, (VectA)->xZ, (VectB)->xX, (VectA)->xX, (VectB)->xZ); \
        MTH_CROSS_COMPONENT_TO((VectDest)->xZ, (VectA)->xX, (VectB)->xY, (VectA)->xY, (VectB)->xX); \
    }
#define MTH3D_M_vCopyVectorWords(VectDest, VectA) \
    { \
        ((unsigned int*)(VectDest))[0] = ((unsigned int*)(VectA))[0]; \
        ((unsigned int*)(VectDest))[1] = ((unsigned int*)(VectA))[1]; \
        ((unsigned int*)(VectDest))[2] = ((unsigned int*)(VectA))[2]; \
    }

#pragma push
#pragma optimization_level 4
void GEO_vTurnLookAt(GEO_tdstGeometricObject_* p_stObj, GLD_tdstViewportAttributes_* hVpt, GLI_tdstCamera_* _pstCameraFromPushBuffer, MAT_tdstTransformation_* p_stCurrentMatrix)
{
    MAT_tdstTransformation_ hCameraPosInv;
    MTH3D_tdstVector_ stX;
    MTH3D_tdstVector_ stY;
    MTH3D_tdstVector_ stZ;

    if (_pstCameraFromPushBuffer == NULL) { _pstCameraFromPushBuffer = *hVpt->p_vSpecificToXD; } MAT_fn_vInvertRotation(&hCameraPosInv, &_pstCameraFromPushBuffer->stMatrix);
    MTH3D_M_vSubVector(&stX, (MTH3D_tdstVector_*)&hCameraPosInv.stTransformMatrix.stCol_3, (MTH3D_tdstVector_*)&p_stCurrentMatrix->stTransformMatrix.stCol_3);
    if (stX.xX == 0.0f && stX.xY == 0.0f && stX.xZ == 0.0f) { return; }
    MTH3D_M_vNormalizeVector(&stX, &stX)
    if (p_stObj->ulType == 3)
    {
        MTH3D_M_vCopyVectorWords(&stY, &p_stCurrentMatrix->stTransformMatrix.stCol_1)
        MTH3D_M_vCrossProductVector(&stZ, &stX, &stY)
        if (MTH3D_M_xNormVector(&stZ) <= 0.0f) { return; }
        MTH3D_M_vNormalizeVector(&stZ, &stZ)
        MTH3D_M_vCrossProductVector(&stX, &stY, &stZ)
        MAT_fn_vSetRotationVectors(p_stCurrentMatrix, &stX, &stY, &stZ);
    }
    else if (p_stObj->ulType == 2)
    {
        MTH3D_M_vCopyVectorWords(&stZ, &p_stCurrentMatrix->stTransformMatrix.stCol_2)
        MTH3D_M_vCrossProductVector(&stY, &stZ, &stX)
        if (MTH3D_M_xNormVector(&stY) <= 0.0f) { return; }
        MTH3D_M_vNormalizeVector(&stY, &stY)
        MTH3D_M_vCrossProductVector(&stX, &stY, &stZ)
        MAT_fn_vSetRotationVectors(p_stCurrentMatrix, &stX, &stY, &stZ);
    }
    else
    {
        MTH3D_M_vCopyVectorWords(&stZ, &hCameraPosInv.stTransformMatrix.stCol_1)
        MTH3D_M_vNormalizeVector(&stZ, &stZ)
        MTH3D_M_vCrossProductVector(&stY, &stZ, &stX)
        if (MTH3D_M_xNormVector(&stY) <= 0.0f) { return; }
        MTH3D_M_vNormalizeVector(&stY, &stY)
        MTH3D_M_vCrossProductVector(&stZ, &stX, &stY)
        MAT_fn_vSetRotationVectors(p_stCurrentMatrix, &stX, &stY, &stZ);
    }
}
#pragma pop

void GEO_fn_vComputeBoundingSphereOfTwoSpheres(MTH3D_tdstVector_* _p_stReturnedSphereCenter, float* _p_xReturnedSphereRadius, MTH3D_tdstVector_* _p_stFirstSphereCenter, float _xFirstSphereRadius, MTH3D_tdstVector_* _p_stSecondSphereCenter, float _xSecondSphereRadius)
{
    float xAlpha;
    float xX, xY, xZ;
    float xSqrNorm;
    float xNorm;

    xX = _p_stFirstSphereCenter->xX - _p_stSecondSphereCenter->xX; xY = _p_stFirstSphereCenter->xY - _p_stSecondSphereCenter->xY; xZ = _p_stFirstSphereCenter->xZ - _p_stSecondSphereCenter->xZ;
    MTH_SQR3_TO(xSqrNorm, xX, xY, xZ) MTH_SQRT_TO(xNorm, xSqrNorm)
    if (xNorm + _xFirstSphereRadius <= _xSecondSphereRadius)
    {
        *(int*)&_p_stReturnedSphereCenter->xX = *(int*)&_p_stSecondSphereCenter->xX; *(int*)&_p_stReturnedSphereCenter->xY = *(int*)&_p_stSecondSphereCenter->xY; *(int*)&_p_stReturnedSphereCenter->xZ = *(int*)&_p_stSecondSphereCenter->xZ;

        *_p_xReturnedSphereRadius = _xSecondSphereRadius;
    }
    else if (xNorm + _xSecondSphereRadius < _xFirstSphereRadius)
    {
        *(int*)&_p_stReturnedSphereCenter->xX = *(int*)&_p_stFirstSphereCenter->xX; *(int*)&_p_stReturnedSphereCenter->xY = *(int*)&_p_stFirstSphereCenter->xY; *(int*)&_p_stReturnedSphereCenter->xZ = *(int*)&_p_stFirstSphereCenter->xZ;

        *_p_xReturnedSphereRadius = _xFirstSphereRadius;
    }
    else
    {
        xAlpha = (1.0f - (_xFirstSphereRadius - _xSecondSphereRadius) / xNorm) / 2.0f;
        _p_stReturnedSphereCenter->xX = _p_stFirstSphereCenter->xX + xAlpha * (_p_stSecondSphereCenter->xX - _p_stFirstSphereCenter->xX); _p_stReturnedSphereCenter->xY = _p_stFirstSphereCenter->xY + xAlpha * (_p_stSecondSphereCenter->xY - _p_stFirstSphereCenter->xY); _p_stReturnedSphereCenter->xZ = _p_stFirstSphereCenter->xZ + xAlpha * (_p_stSecondSphereCenter->xZ - _p_stFirstSphereCenter->xZ);
        *_p_xReturnedSphereRadius = (xNorm + _xFirstSphereRadius + _xSecondSphereRadius) / 2.0f;
    }
}
