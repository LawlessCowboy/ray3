/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\mat\matsprot.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>

float sinf(float);
float cosf(float);
void MAT_fn_vQuatToMatrix(struct MTH4D_tdstMatrix_* _p_stMatrix, float _xX, float _xY, float _xZ, float _xW);
void MAT_fn_v_MatrixToQuat(struct MTH4D_tdstMatrix_* _p_stMatrix, float* _xX, float* _xY, float* _zZ, float* _xW);
void MTH4D_fn_vSpecializedMulMatrixMatrixWithoutBuffer(struct MTH4D_tdstMatrix_* _p_stDest, struct MTH4D_tdstMatrix_* _p_stA, struct MTH4D_tdstMatrix_* _p_stB);
void MAT_fn_vRemoveScale(struct MAT_tdstTransformation_* _hDest, struct MAT_tdstTransformation_* _hSource);
unsigned char MAT_fn_bAreEquivalent(struct MAT_tdstTransformation_* _hTransform1, struct MAT_tdstTransformation_* _hTransform2);
unsigned char MAT_fn_bAreEquivalentWithEps(struct MAT_tdstTransformation_* _hTransform1, struct MAT_tdstTransformation_* _hTransform2, float _xEps);
float MTH_fn_xSqrAddSqrAddSqrOpt2(float _xX, float _xY, float _xZ);
void MAT_fn_vSetIdentity(struct MAT_tdstTransformation_* _hTransform);
void MTH4D_fn_vInvertRotationMatrix2(struct MTH4D_tdstMatrix_* _p_stDest, struct MTH4D_tdstMatrix_* _p_stA);
void MTH4D_fn_vMulMatrixVectorWithoutBuffer(struct MTH4D_tdstVector_* _p_stDest, struct MTH4D_tdstMatrix_* _p_stMatrix, struct MTH4D_tdstVector_* _p_stVector);
void* HMU_fn_p_vMalloc(unsigned int _uSize, int _iType);

/* Recovered PS2 MTH scalar helpers used by the original vector macros. */
#define MTH_SQR3_TO(_result, _x, _y, _z) \
    asm { mula.s _x, _x }                  \
    asm { madda.s _y, _y }                 \
    asm { madd.s _result, _z, _z }
#define MTH_SQRT_TO(_result, _value) \
    asm { sqrt.s _result, _value }

/* Recovered MAT helpers: the retail code copies rotation columns as raw
 * words and scales them with the scale vector components. */
#define MAT_COPY_VECTOR(_stDest, _stSource) do { \
    (_stDest).xX = (_stSource).xX; \
    (_stDest).xY = (_stSource).xY; \
    (_stDest).xZ = (_stSource).xZ; \
    (_stDest).xW = (_stSource).xW; \
} while (0)

#define MAT_M_vSetRotationVector(_dst, _src) do { \
    *(int*)&(_dst).xX = *(int*)&(_src)->xX; \
    *(int*)&(_dst).xY = *(int*)&(_src)->xY; \
    *(int*)&(_dst).xZ = *(int*)&(_src)->xZ; \
    (_dst).xW = 1.0f; \
} while (0)

#define MAT_M_vScaleRotationVector(_dst, _src, _scale) do { \
    (_dst).xX = (_scale) * (_src)->xX; \
    (_dst).xY = (_scale) * (_src)->xY; \
    (_dst).xZ = (_scale) * (_src)->xZ; \
} while (0)

#define MAT_M_vSetScaleFromColumn0(_hTransform) do { \
    float _mthX = (_hTransform)->stTransformMatrix.stCol_0.xX; \
    float _mthY = (_hTransform)->stTransformMatrix.stCol_0.xY; \
    float _mthZ = (_hTransform)->stTransformMatrix.stCol_0.xZ; \
    float _mthNorm; \
    MTH_SQR3_TO(_mthNorm, _mthX, _mthY, _mthZ); \
    MTH_SQRT_TO(_mthY, _mthNorm); \
    (_hTransform)->stScaleVector.xX = _mthY; \
} while (0)

#define MAT_M_vSetScaleFromColumn1(_hTransform) do { \
    float _mthX = (_hTransform)->stTransformMatrix.stCol_1.xX; \
    float _mthY = (_hTransform)->stTransformMatrix.stCol_1.xY; \
    float _mthZ = (_hTransform)->stTransformMatrix.stCol_1.xZ; \
    float _mthNorm; \
    MTH_SQR3_TO(_mthNorm, _mthX, _mthY, _mthZ); \
    MTH_SQRT_TO(_mthY, _mthNorm); \
    (_hTransform)->stScaleVector.xY = _mthY; \
} while (0)

#define MAT_M_vSetScaleFromColumn2(_hTransform) do { \
    float _mthX = (_hTransform)->stTransformMatrix.stCol_2.xX; \
    float _mthY = (_hTransform)->stTransformMatrix.stCol_2.xY; \
    float _mthZ = (_hTransform)->stTransformMatrix.stCol_2.xZ; \
    float _mthNorm; \
    MTH_SQR3_TO(_mthNorm, _mthX, _mthY, _mthZ); \
    MTH_SQRT_TO(_mthY, _mthNorm); \
    (_hTransform)->stScaleVector.xZ = _mthY; \
} while (0)

#define MAT_M_vSwapFloat(_pA, _pB) do { \
    float _mthTmp = *(_pA); \
    *(_pA) = *(_pB); \
    *(_pB) = _mthTmp; \
} while (0)

#define MAT_M_vTransposeRotationMatrix(_stMat) do { \
    MAT_M_vSwapFloat(&(_stMat).stCol_0.xY, &(_stMat).stCol_1.xX); \
    MAT_M_vSwapFloat(&(_stMat).stCol_0.xZ, &(_stMat).stCol_2.xX); \
    MAT_M_vSwapFloat(&(_stMat).stCol_1.xZ, &(_stMat).stCol_2.xY); \
} while (0)

#define MAT_M_vCopyRotationMatrix(_dst, _src) do { \
    MAT_M_vSetRotationVector((_dst).stCol_0, &(_src)->stCol_0); \
    MAT_M_vSetRotationVector((_dst).stCol_1, &(_src)->stCol_1); \
    MAT_M_vSetRotationVector((_dst).stCol_2, &(_src)->stCol_2); \
    (_dst).stCol_3.xX = 0.0f; \
    (_dst).stCol_3.xY = 0.0f; \
    (_dst).stCol_3.xZ = 0.0f; \
    (_dst).stCol_3.xW = 1.0f; \
} while (0)

/* Recovered PS2 MTH cross-product helpers used by the MAT rotation code. */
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
        _mthRightB = (_rightB);                                                 \
        _mthLeftA = (_leftA);                                                   \
        _mthRightD = (_rightD);                                                 \
        _mthLeftC = (_leftC);                                                   \
        MTH_CROSS_TO(_mthResult, _mthLeftA, _mthRightB, _mthLeftC, _mthRightD); \
        (_destination) = _mthResult;                                            \
    } while (0)

#define MAT_M_vSetCrossVector(_dst, _aX, _aY, _aZ, _bX, _bY, _bZ) do { \
    MTH_CROSS_COMPONENT_TO((_dst).xX, _bY, _aZ, _bZ, _aY); \
    MTH_CROSS_COMPONENT_TO((_dst).xY, _bZ, _aX, _bX, _aZ); \
    MTH_CROSS_COMPONENT_TO((_dst).xZ, _bX, _aY, _bY, _aX); \
    (_dst).xW = 1.0f; \
} while (0)

#define MAT_M_vSetIdentityRotationMatrix(_hTransform) do { \
    (_hTransform)->stTransformMatrix.stCol_0.xX = 1.0f; \
    (_hTransform)->stTransformMatrix.stCol_0.xY = 0.0f; \
    (_hTransform)->stTransformMatrix.stCol_0.xZ = 0.0f; \
    (_hTransform)->stTransformMatrix.stCol_0.xW = 0.0f; \
    (_hTransform)->stTransformMatrix.stCol_1.xX = 0.0f; \
    (_hTransform)->stTransformMatrix.stCol_1.xY = 1.0f; \
    (_hTransform)->stTransformMatrix.stCol_1.xZ = 0.0f; \
    (_hTransform)->stTransformMatrix.stCol_1.xW = 0.0f; \
    (_hTransform)->stTransformMatrix.stCol_2.xX = 0.0f; \
    (_hTransform)->stTransformMatrix.stCol_2.xY = 0.0f; \
    (_hTransform)->stTransformMatrix.stCol_2.xZ = 1.0f; \
    (_hTransform)->stTransformMatrix.stCol_2.xW = 0.0f; \
} while (0)

#define MAT_M_vSetUnitScale(_hTransform) do { \
    (_hTransform)->stScaleVector.xX = 1.0f; \
    (_hTransform)->stScaleVector.xY = 1.0f; \
    (_hTransform)->stScaleVector.xZ = 1.0f; \
    (_hTransform)->stScaleVector.xW = 1.0f; \
} while (0)

#define MAT_M_vNegateTranslation(_hDest, _hSource) do { \
    (_hDest)->stTransformMatrix.stCol_3.xX = -(_hSource)->stTransformMatrix.stCol_3.xX; \
    (_hDest)->stTransformMatrix.stCol_3.xY = -(_hSource)->stTransformMatrix.stCol_3.xY; \
    (_hDest)->stTransformMatrix.stCol_3.xZ = -(_hSource)->stTransformMatrix.stCol_3.xZ; \
    (_hDest)->stTransformMatrix.stCol_3.xW = 1.0f; \
} while (0)

#define MAT_M_vCopyVector(_dst, _src) do { \
    (_dst).xX = (_src).xX; \
    (_dst).xY = (_src).xY; \
    (_dst).xZ = (_src).xZ; \
    (_dst).xW = (_src).xW; \
} while (0)

#define MAT_M_vScaleVector(_dst, _src, _scale) do { \
    (_dst).xX = (_scale) * (_src)->xX; \
    (_dst).xY = (_scale) * (_src)->xY; \
    (_dst).xZ = (_scale) * (_src)->xZ; \
} while (0)

#define MAT_M_vNormalizeVector(_p_stVec) do { \
    float _mthSquared = MTH_fn_xSqrAddSqrAddSqrOpt2((_p_stVec)->xX, (_p_stVec)->xY, (_p_stVec)->xZ); \
    float _mthLength; \
    float _mthInv; \
    MTH_SQRT_TO(_mthLength, _mthSquared); \
    _mthInv = 1.0f / _mthLength; \
    (_p_stVec)->xX = _mthInv * (_p_stVec)->xX; \
    (_p_stVec)->xY = _mthInv * (_p_stVec)->xY; \
    (_p_stVec)->xZ = _mthInv * (_p_stVec)->xZ; \
    (_p_stVec)->xW = 1.0f; \
} while (0)

#define MAT_M_vSetZeroW(_p_stMat) do { \
    (_p_stMat)->stCol_2.xW = 0.0f; \
    (_p_stMat)->stCol_1.xW = 0.0f; \
    (_p_stMat)->stCol_0.xW = 0.0f; \
} while (0)

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct ISI_tdstColor_ ISI_tdstColor_;
typedef struct ISI_tdstLOD_ ISI_tdstLOD_;
typedef struct ISI_tdstISI_ ISI_tdstISI_;
typedef struct MTH4D_tdstVector_ MTH4D_tdstVector_;
typedef struct MTH4D_tdstMatrix_ MTH4D_tdstMatrix_;
typedef struct MAT_tdstTransformation_ MAT_tdstTransformation_;
typedef struct MTH3D_tdstVector_ MTH3D_tdstVector_;
typedef struct MTH3D_tdstMatrix_ MTH3D_tdstMatrix_;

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

/* Recovered ISI layouts: a header of {count, lod array} and the twelve byte
 * per-lod entries it points at. */
struct ISI_tdstColor_ {
    short s0; /* +0x0 */
    short s1; /* +0x2 */
    short s2; /* +0x4 */
    short s3; /* +0x6 */
};

struct ISI_tdstLOD_ {
    short xNbVertex; /* +0x0 */
    struct ISI_tdstColor_* pTabCol; /* +0x4 */
    float* pTabU;    /* +0x8 */
};

struct ISI_tdstISI_ {
    short xCount;             /* +0x0 */
    struct ISI_tdstLOD_* pLod; /* +0x4 */
};

/* Unaligned four-float vector used for the retail's stack temporaries: the
 * retail copies these with lwc1/swc1 instead of the lq/sq pair that the
 * 16-byte-aligned vector type produces. */
typedef struct MAT_vVector4_ {
    float xX;
    float xY;
    float xZ;
    float xW;
} MAT_vVector4_;

struct MTH3D_tdstMatrix_ {
    MTH3D_tdstVector_ stCol_0; /* +0x0 */
    MTH3D_tdstVector_ stCol_1; /* +0xc */
    MTH3D_tdstVector_ stCol_2; /* +0x18 */
};

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void* ISI_hComputeBlendRLI(void* hRLI1, void* hRLI2, short xNumISILOD, float xPercent);
unsigned char MAT_fn_bAreRotationEquivalent(MAT_tdstTransformation_* param0, MAT_tdstTransformation_* _hTransform2);
void MAT_fn_vSetRotationVectors(MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* _p_stVecI, MTH3D_tdstVector_* _p_stVecJ, MTH3D_tdstVector_* _p_stVecK);
void MAT_fn_vSetRotationMatrix(MAT_tdstTransformation_* _hTransform, MTH3D_tdstMatrix_* _p_stRotationMatrix);
void MAT_fn_vGetRotationVectorBaseK(MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* _p_stVecK);
void MAT_fn_vGetRotationVectorBaseJ(MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* _p_stVecJ);
void MAT_fn_vGetRotationVectorBaseI(MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* _p_stVecI);
void MAT_fn_vGetRotationVectors(MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* _p_stVecI, MTH3D_tdstVector_* _p_stVecJ, MTH3D_tdstVector_* _p_stVecK);
void MAT_fn_vGetRotationMatrix(MAT_tdstTransformation_* _hTransform, MTH3D_tdstMatrix_* _p_stRotationMatrix);
void MAT_fn_vSetZRotation(MAT_tdstTransformation_* _hTransform, float _xXAngle);
void MAT_fn_vSetXRotation(MAT_tdstTransformation_* _hTransform, float _xXAngle);
void MAT_fn_vRotateAroundAxisNoTranslation(MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* _p_stAxisVector, float _xAngle);
void MAT_fn_vRotateAroundAxis(MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* _p_stAxisVector, float _xAngle);
void MAT_fn_vInvertRotation(MAT_tdstTransformation_* _hDest, MAT_tdstTransformation_* _hSource);
void MAT_fn_vNormalize(MAT_tdstTransformation_* _hTransform);

/* Vector copies read all four components before storing them, through a
 * volatile source so the column addresses stay in registers as in retail. */
inline void MTH4D_M_vCopyVector(MTH4D_tdstVector_* _p_stDst, MTH4D_tdstVector_* _p_stSrc)
{
    volatile MTH4D_tdstVector_* s = _p_stSrc;
    float x = s->xX;
    float y = s->xY;
    float z = s->xZ;
    float w = s->xW;
    _p_stDst->xX = x;
    _p_stDst->xY = y;
    _p_stDst->xZ = z;
    _p_stDst->xW = w;
}

#define MTH4D_M_vCopyVectorM(_p_stDst, _p_stSrc) do { \
    volatile MTH4D_tdstVector_* s = (_p_stSrc); \
    float x = s->xX; \
    float y = s->xY; \
    float z = s->xZ; \
    float w = s->xW; \
    (_p_stDst)->xX = x; \
    (_p_stDst)->xY = y; \
    (_p_stDst)->xZ = z; \
    (_p_stDst)->xW = w; \
} while (0)

inline void MTH4D_M_vCopyMatrix(MTH4D_tdstMatrix_* _p_stDst, MTH4D_tdstMatrix_* _p_stSrc)
{
    MTH4D_M_vCopyVectorM(&_p_stDst->stCol_0, &_p_stSrc->stCol_0);
    MTH4D_M_vCopyVectorM(&_p_stDst->stCol_1, &_p_stSrc->stCol_1);
    MTH4D_M_vCopyVectorM(&_p_stDst->stCol_2, &_p_stSrc->stCol_2);
    MTH4D_M_vCopyVectorM(&_p_stDst->stCol_3, &_p_stSrc->stCol_3);
}

void MAT_fn_vNormalize(MAT_tdstTransformation_* _hTransform)
{
    MTH4D_tdstMatrix_* p_stMatrix;
    MTH4D_tdstMatrix_ TmpMat;
    MTH4D_tdstMatrix_* p_stMat;
    MTH4D_tdstVector_* p_stCol0;
    MTH4D_tdstVector_* p_stCol1;
    MTH4D_tdstVector_* p_stCol2;
    MTH4D_tdstVector_* p_stCol3;

    switch (_hTransform->eType)
    {
    case MAT_eTransform_Uninitialized:
    case MAT_eTransform_Identity:
    case MAT_eTransform_Translation:
        break;

    case MAT_eTransform_Zoom:
    case MAT_eTransform_Scale:
        _hTransform->eType = MAT_eTransform_Translation;
        MAT_M_vSetIdentityRotationMatrix(_hTransform);
        _hTransform->stScaleVector.xX = 1.0f;
        _hTransform->stScaleVector.xY = 1.0f;
        _hTransform->stScaleVector.xZ = 1.0f;
        _hTransform->stScaleVector.xW = 1.0f;
        break;

    case MAT_eTransform_RotationZoom:
    case MAT_eTransform_RotationScale:
        MAT_fn_vRemoveScale(_hTransform, _hTransform);
        /* fall through */
    case MAT_eTransform_Rotation:
        p_stMatrix = &_hTransform->stTransformMatrix;
        MAT_M_vSetCrossVector(_hTransform->stTransformMatrix.stCol_1,
                              _hTransform->stTransformMatrix.stCol_0.xX,
                              _hTransform->stTransformMatrix.stCol_0.xY,
                              _hTransform->stTransformMatrix.stCol_0.xZ,
                              _hTransform->stTransformMatrix.stCol_2.xX,
                              _hTransform->stTransformMatrix.stCol_2.xY,
                              _hTransform->stTransformMatrix.stCol_2.xZ);
        MAT_M_vNormalizeVector(&p_stMatrix->stCol_0);
        MAT_M_vNormalizeVector(&p_stMatrix->stCol_1);
        MAT_M_vSetCrossVector(p_stMatrix->stCol_2,
                              p_stMatrix->stCol_1.xX,
                              p_stMatrix->stCol_1.xY,
                              p_stMatrix->stCol_1.xZ,
                              p_stMatrix->stCol_0.xX,
                              p_stMatrix->stCol_0.xY,
                              p_stMatrix->stCol_0.xZ);
        MAT_M_vSetZeroW(p_stMatrix);
        break;

    case MAT_eTransform_ComplexRotationScale:
        p_stMatrix = &_hTransform->stTransformMatrix;
        MAT_fn_vQuatToMatrix(&TmpMat, _hTransform->stScaleVector.xX, _hTransform->stScaleVector.xY, _hTransform->stScaleVector.xZ, _hTransform->stScaleVector.xW);
        p_stCol3 = &TmpMat.stCol_3;
        MTH4D_M_vCopyVector(p_stCol3, &p_stMatrix->stCol_3);
        MTH4D_M_vCopyMatrix(p_stMatrix, &TmpMat);
        MAT_M_vSetCrossVector(p_stMatrix->stCol_1,
                              p_stMatrix->stCol_0.xX,
                              p_stMatrix->stCol_0.xY,
                              p_stMatrix->stCol_0.xZ,
                              p_stMatrix->stCol_2.xX,
                              p_stMatrix->stCol_2.xY,
                              p_stMatrix->stCol_2.xZ);
        MAT_M_vNormalizeVector(&p_stMatrix->stCol_0);
        MAT_M_vNormalizeVector(&p_stMatrix->stCol_1);
        MAT_M_vSetCrossVector(p_stMatrix->stCol_2,
                              p_stMatrix->stCol_1.xX,
                              p_stMatrix->stCol_1.xY,
                              p_stMatrix->stCol_1.xZ,
                              p_stMatrix->stCol_0.xX,
                              p_stMatrix->stCol_0.xY,
                              p_stMatrix->stCol_0.xZ);
        MAT_M_vSetZeroW(p_stMatrix);
        _hTransform->stScaleVector.xX = 1.0f;
        _hTransform->stScaleVector.xY = 1.0f;
        _hTransform->stScaleVector.xZ = 1.0f;
        _hTransform->stScaleVector.xW = 1.0f;
        _hTransform->eType = MAT_eTransform_Rotation;
        break;
    }
}

void MAT_fn_vInvertRotation(MAT_tdstTransformation_* _hDest, MAT_tdstTransformation_* _hSource)
{
    MTH4D_tdstVector_* p_stVec;
    MTH4D_tdstMatrix_* p_stTranspMatrix;

    switch (_hSource->eType)
    {
    case MAT_eTransform_Uninitialized:
        break;

    case MAT_eTransform_Identity:
        if (_hDest == _hSource)
        {
            break;
        }
        MAT_fn_vSetIdentity(_hDest);
        break;

    case MAT_eTransform_Translation:
        if (_hDest == _hSource)
        {
            MAT_M_vNegateTranslation(_hDest, _hSource);
            break;
        }
        /* fall through */
    case MAT_eTransform_Zoom:
    case MAT_eTransform_Scale:
        _hDest->eType = MAT_eTransform_Translation;
        MAT_M_vSetIdentityRotationMatrix(_hDest);
        MAT_M_vSetUnitScale(_hDest);
        MAT_M_vNegateTranslation(_hDest, _hSource);
        break;

    case MAT_eTransform_RotationZoom:
    case MAT_eTransform_RotationScale:
        MAT_fn_vRemoveScale(_hDest, _hSource);
        _hSource = _hDest;
        /* fall through */
    case MAT_eTransform_Rotation:
        p_stTranspMatrix = &_hDest->stTransformMatrix;
        p_stVec = &_hDest->stTransformMatrix.stCol_3;
        _hDest->eType = MAT_eTransform_Rotation;
        if (p_stTranspMatrix == &_hSource->stTransformMatrix) { MAT_M_vTransposeRotationMatrix(_hSource->stTransformMatrix); } else { MTH4D_fn_vInvertRotationMatrix2(p_stTranspMatrix, &_hSource->stTransformMatrix); }
        p_stVec->xX = -_hSource->stTransformMatrix.stCol_3.xX; p_stVec->xY = -_hSource->stTransformMatrix.stCol_3.xY; p_stVec->xZ = -_hSource->stTransformMatrix.stCol_3.xZ; p_stVec->xW = 1.0f;
        MTH4D_fn_vMulMatrixVectorWithoutBuffer(p_stVec, p_stTranspMatrix, p_stVec);
        MAT_M_vSetUnitScale(_hDest);
        break;

    case MAT_eTransform_ComplexRotationScale:
        if (_hDest == _hSource)
        {
            break;
        }
        MAT_fn_vSetIdentity(_hDest);
        break;
    }
}

void MAT_fn_vRotateAroundAxis(MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* _p_stAxisVector, float _xAngle)
{
    MTH3D_tdstVector_ stScale;
    MTH4D_tdstVector_* p_stScale;
    float xZoomFactor;
    float xScale;
    MTH4D_tdstMatrix_ stMatrix;
    float xSinAngle;
    float xCosAngle;
    float xQuatX;
    float xQuatY;
    float xQuatZ;

    _xAngle = 0.5f * _xAngle;
    xCosAngle = cosf(_xAngle);
    xSinAngle = sinf(_xAngle);
    xQuatX = xSinAngle * _p_stAxisVector->xX; xQuatY = xSinAngle * _p_stAxisVector->xY; xQuatZ = xSinAngle * _p_stAxisVector->xZ;

    switch (_hTransform->eType)
    {
    case MAT_eTransform_Uninitialized:
        break;

    case MAT_eTransform_Identity:
        _hTransform->eType = MAT_eTransform_Rotation;
        MAT_fn_vQuatToMatrix(&_hTransform->stTransformMatrix, xQuatX, xQuatY, xQuatZ, xCosAngle);
        break;

    case MAT_eTransform_Translation:
        _hTransform->eType = MAT_eTransform_Rotation;
        MAT_fn_vQuatToMatrix(&_hTransform->stTransformMatrix, xQuatX, xQuatY, xQuatZ, xCosAngle);
        MTH4D_fn_vMulMatrixVectorWithoutBuffer(&_hTransform->stTransformMatrix.stCol_3, &_hTransform->stTransformMatrix, &_hTransform->stTransformMatrix.stCol_3);
        break;

    case MAT_eTransform_Zoom:
        xZoomFactor = _hTransform->stScaleVector.xX;
        _hTransform->eType = MAT_eTransform_RotationZoom;
        MAT_fn_vQuatToMatrix(&stMatrix, xQuatX, xQuatY, xQuatZ, xCosAngle);
        MAT_M_vScaleVector(_hTransform->stTransformMatrix.stCol_0, &stMatrix.stCol_0, xZoomFactor);
        _hTransform->stTransformMatrix.stCol_0.xW = 1.0f;
        MAT_M_vScaleVector(_hTransform->stTransformMatrix.stCol_1, &stMatrix.stCol_1, xZoomFactor);
        _hTransform->stTransformMatrix.stCol_1.xW = 1.0f;
        MAT_M_vScaleVector(_hTransform->stTransformMatrix.stCol_2, &stMatrix.stCol_2, xZoomFactor);
        _hTransform->stTransformMatrix.stCol_2.xW = 1.0f;
        MTH4D_fn_vMulMatrixVectorWithoutBuffer(&_hTransform->stTransformMatrix.stCol_3, &_hTransform->stTransformMatrix, &_hTransform->stTransformMatrix.stCol_3);
        break;

    case MAT_eTransform_Scale:
        p_stScale = &_hTransform->stScaleVector;
        _hTransform->eType = MAT_eTransform_RotationScale;
        MAT_fn_vQuatToMatrix(&stMatrix, xQuatX, xQuatY, xQuatZ, xCosAngle);
        xScale = p_stScale->xX;
        MAT_M_vScaleVector(_hTransform->stTransformMatrix.stCol_0, &stMatrix.stCol_0, xScale);
        _hTransform->stTransformMatrix.stCol_0.xW = 1.0f;
        xScale = p_stScale->xY;
        MAT_M_vScaleVector(_hTransform->stTransformMatrix.stCol_1, &stMatrix.stCol_1, xScale);
        _hTransform->stTransformMatrix.stCol_1.xW = 1.0f;
        xScale = p_stScale->xZ;
        MAT_M_vScaleVector(_hTransform->stTransformMatrix.stCol_2, &stMatrix.stCol_2, xScale);
        _hTransform->stTransformMatrix.stCol_2.xW = 1.0f;
        MTH4D_fn_vMulMatrixVectorWithoutBuffer(&_hTransform->stTransformMatrix.stCol_3, &_hTransform->stTransformMatrix, &_hTransform->stTransformMatrix.stCol_3);
        break;

    case MAT_eTransform_RotationScale:
        stScale = *(MTH3D_tdstVector_*)&_hTransform->stScaleVector;
        MAT_fn_vRemoveScale(_hTransform, _hTransform);
        MAT_fn_vQuatToMatrix(&stMatrix, xQuatX, xQuatY, xQuatZ, xCosAngle);
        MTH4D_fn_vSpecializedMulMatrixMatrixWithoutBuffer(&_hTransform->stTransformMatrix, &_hTransform->stTransformMatrix, &stMatrix);
        MAT_fn_vScale(_hTransform, &stScale);
        break;

    case MAT_eTransform_Rotation:
    case MAT_eTransform_RotationZoom:
    case MAT_eTransform_ComplexRotationScale:
        MAT_fn_vQuatToMatrix(&stMatrix, xQuatX, xQuatY, xQuatZ, xCosAngle);
        MTH4D_fn_vSpecializedMulMatrixMatrixWithoutBuffer(&_hTransform->stTransformMatrix, &_hTransform->stTransformMatrix, &stMatrix);
        break;
    }
}

void MAT_fn_vRotateAroundAxisNoTranslation(MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* _p_stAxisVector, float _xAngle)
{
    MTH3D_tdstVector_ stScale;
    MTH4D_tdstVector_* p_stScale;
    float xZoomFactor;
    float xScale;
    MAT_vVector4_ stTranslation;
    MTH4D_tdstMatrix_ stMatrix;
    MAT_vVector4_ stSaveTranslation;
    float xSinAngle;
    float xCosAngle;
    float xQuatX;
    float xQuatY;
    float xQuatZ;

    _xAngle = 0.5f * _xAngle;
    xCosAngle = cosf(_xAngle);
    xSinAngle = sinf(_xAngle);
    xQuatX = xSinAngle * _p_stAxisVector->xX; xQuatY = xSinAngle * _p_stAxisVector->xY; xQuatZ = xSinAngle * _p_stAxisVector->xZ;

    switch (_hTransform->eType)
    {
    case MAT_eTransform_Uninitialized:
        break;

    case MAT_eTransform_Identity:
    case MAT_eTransform_Translation:
        _hTransform->eType = MAT_eTransform_Rotation;
        stSaveTranslation = *(MAT_vVector4_*)&_hTransform->stTransformMatrix.stCol_3;
        MAT_fn_vQuatToMatrix(&_hTransform->stTransformMatrix, xQuatX, xQuatY, xQuatZ, xCosAngle);
        *(MAT_vVector4_*)&_hTransform->stTransformMatrix.stCol_3 = stSaveTranslation;
        break;

    case MAT_eTransform_Zoom:
        xZoomFactor = _hTransform->stScaleVector.xX;
        _hTransform->eType = MAT_eTransform_RotationZoom;
        MAT_fn_vQuatToMatrix(&stMatrix, xQuatX, xQuatY, xQuatZ, xCosAngle);
        MAT_M_vScaleVector(_hTransform->stTransformMatrix.stCol_0, &stMatrix.stCol_0, xZoomFactor);
        _hTransform->stTransformMatrix.stCol_0.xW = 1.0f;
        MAT_M_vScaleVector(_hTransform->stTransformMatrix.stCol_1, &stMatrix.stCol_1, xZoomFactor);
        _hTransform->stTransformMatrix.stCol_1.xW = 1.0f;
        MAT_M_vScaleVector(_hTransform->stTransformMatrix.stCol_2, &stMatrix.stCol_2, xZoomFactor);
        _hTransform->stTransformMatrix.stCol_2.xW = 1.0f;
        break;

    case MAT_eTransform_Scale:
        p_stScale = &_hTransform->stScaleVector;
        _hTransform->eType = MAT_eTransform_RotationScale;
        MAT_fn_vQuatToMatrix(&stMatrix, xQuatX, xQuatY, xQuatZ, xCosAngle);
        xScale = p_stScale->xX;
        MAT_M_vScaleVector(_hTransform->stTransformMatrix.stCol_0, &stMatrix.stCol_0, xScale);
        _hTransform->stTransformMatrix.stCol_0.xW = 1.0f;
        xScale = p_stScale->xY;
        MAT_M_vScaleVector(_hTransform->stTransformMatrix.stCol_1, &stMatrix.stCol_1, xScale);
        _hTransform->stTransformMatrix.stCol_1.xW = 1.0f;
        xScale = p_stScale->xZ;
        MAT_M_vScaleVector(_hTransform->stTransformMatrix.stCol_2, &stMatrix.stCol_2, xScale);
        _hTransform->stTransformMatrix.stCol_2.xW = 1.0f;
        break;

    case MAT_eTransform_RotationScale:
        stScale = *(MTH3D_tdstVector_*)&_hTransform->stScaleVector;
        MAT_fn_vRemoveScale(_hTransform, _hTransform);
        MAT_fn_vQuatToMatrix(&stMatrix, xQuatX, xQuatY, xQuatZ, xCosAngle);
        MTH4D_fn_vSpecializedMulMatrixMatrixWithoutBuffer(&_hTransform->stTransformMatrix, &_hTransform->stTransformMatrix, &stMatrix);
        MAT_fn_vScale(_hTransform, &stScale);
        break;

    case MAT_eTransform_Rotation:
    case MAT_eTransform_RotationZoom:
    case MAT_eTransform_ComplexRotationScale:
        stTranslation = *(MAT_vVector4_*)&_hTransform->stTransformMatrix.stCol_3;
        MAT_fn_vQuatToMatrix(&stMatrix, xQuatX, xQuatY, xQuatZ, xCosAngle);
        MTH4D_fn_vSpecializedMulMatrixMatrixWithoutBuffer(&_hTransform->stTransformMatrix, &_hTransform->stTransformMatrix, &stMatrix);
        *(MAT_vVector4_*)&_hTransform->stTransformMatrix.stCol_3 = stTranslation;
        break;
    }
}

void MAT_fn_vSetXRotation(MAT_tdstTransformation_* _hTransform, float _xXAngle)
{
    float xCos;
    float xSin;

    xSin = sinf(_xXAngle);
    xCos = cosf(_xXAngle);

    _hTransform->eType = MAT_eTransform_Rotation;

    _hTransform->stTransformMatrix.stCol_0.xX = 1.0f;
    _hTransform->stTransformMatrix.stCol_0.xY = 0.0f;
    _hTransform->stTransformMatrix.stCol_0.xZ = 0.0f;
    _hTransform->stTransformMatrix.stCol_0.xW = 0.0f;

    _hTransform->stTransformMatrix.stCol_1.xX = 0.0f;
    _hTransform->stTransformMatrix.stCol_1.xY = xCos;
    _hTransform->stTransformMatrix.stCol_1.xZ = xSin;
    _hTransform->stTransformMatrix.stCol_1.xW = 0.0f;

    _hTransform->stTransformMatrix.stCol_2.xX = 0.0f;
    _hTransform->stTransformMatrix.stCol_2.xY = -xSin;
    _hTransform->stTransformMatrix.stCol_2.xZ = xCos;
    _hTransform->stTransformMatrix.stCol_2.xW = 0.0f;

    _hTransform->stTransformMatrix.stCol_3.xX = 0.0f;
    _hTransform->stTransformMatrix.stCol_3.xY = 0.0f;
    _hTransform->stTransformMatrix.stCol_3.xZ = 0.0f;
    _hTransform->stTransformMatrix.stCol_3.xW = 1.0f;

    _hTransform->stScaleVector.xX = 1.0f;
    _hTransform->stScaleVector.xY = 1.0f;
    _hTransform->stScaleVector.xZ = 1.0f;
    _hTransform->stScaleVector.xW = 1.0f;
}

void MAT_fn_vSetZRotation(MAT_tdstTransformation_* _hTransform, float _xXAngle)
{
    float xCos;
    float xSin;

    xSin = sinf(_xXAngle);
    xCos = cosf(_xXAngle);

    _hTransform->eType = MAT_eTransform_Rotation;

    _hTransform->stTransformMatrix.stCol_0.xX = xCos;
    _hTransform->stTransformMatrix.stCol_0.xY = xSin;
    _hTransform->stTransformMatrix.stCol_0.xZ = 0.0f;
    _hTransform->stTransformMatrix.stCol_0.xW = 0.0f;

    _hTransform->stTransformMatrix.stCol_1.xX = -xSin;
    _hTransform->stTransformMatrix.stCol_1.xY = xCos;
    _hTransform->stTransformMatrix.stCol_1.xZ = 0.0f;
    _hTransform->stTransformMatrix.stCol_1.xW = 0.0f;

    _hTransform->stTransformMatrix.stCol_2.xX = 0.0f;
    _hTransform->stTransformMatrix.stCol_2.xY = 0.0f;
    _hTransform->stTransformMatrix.stCol_2.xZ = 1.0f;
    _hTransform->stTransformMatrix.stCol_2.xW = 0.0f;

    _hTransform->stTransformMatrix.stCol_3.xX = 0.0f;
    _hTransform->stTransformMatrix.stCol_3.xY = 0.0f;
    _hTransform->stTransformMatrix.stCol_3.xZ = 0.0f;
    _hTransform->stTransformMatrix.stCol_3.xW = 1.0f;

    _hTransform->stScaleVector.xX = 1.0f;
    _hTransform->stScaleVector.xY = 1.0f;
    _hTransform->stScaleVector.xZ = 1.0f;
    _hTransform->stScaleVector.xW = 1.0f;
}

void MAT_fn_vGetRotationMatrix(MAT_tdstTransformation_* _hTransform, MTH3D_tdstMatrix_* _p_stRotationMatrix)
{
    MTH4D_tdstMatrix_ TmpMat;
    MTH4D_tdstMatrix_* p_stMatrix;
    MTH4D_tdstVector_* p_stScaleVec;

    switch (_hTransform->eType)
    {
    case MAT_eTransform_Identity:
    case MAT_eTransform_Translation:
    case MAT_eTransform_Zoom:
    case MAT_eTransform_Scale:
        _p_stRotationMatrix->stCol_0.xX = 1.0f;
        _p_stRotationMatrix->stCol_0.xY = 0.0f;
        _p_stRotationMatrix->stCol_0.xZ = 0.0f;
        _p_stRotationMatrix->stCol_1.xX = 0.0f;
        _p_stRotationMatrix->stCol_1.xY = 1.0f;
        _p_stRotationMatrix->stCol_1.xZ = 0.0f;
        _p_stRotationMatrix->stCol_2.xX = 0.0f;
        _p_stRotationMatrix->stCol_2.xY = 0.0f;
        _p_stRotationMatrix->stCol_2.xZ = 1.0f;
        break;
    case MAT_eTransform_Rotation:
        ((unsigned int*)&_p_stRotationMatrix->stCol_0)[0] = ((unsigned int*)&_hTransform->stTransformMatrix.stCol_0)[0];
        ((unsigned int*)&_p_stRotationMatrix->stCol_0)[1] = ((unsigned int*)&_hTransform->stTransformMatrix.stCol_0)[1];
        ((unsigned int*)&_p_stRotationMatrix->stCol_0)[2] = ((unsigned int*)&_hTransform->stTransformMatrix.stCol_0)[2];
        ((unsigned int*)&_p_stRotationMatrix->stCol_1)[0] = ((unsigned int*)&_hTransform->stTransformMatrix.stCol_1)[0];
        ((unsigned int*)&_p_stRotationMatrix->stCol_1)[1] = ((unsigned int*)&_hTransform->stTransformMatrix.stCol_1)[1];
        ((unsigned int*)&_p_stRotationMatrix->stCol_1)[2] = ((unsigned int*)&_hTransform->stTransformMatrix.stCol_1)[2];
        ((unsigned int*)&_p_stRotationMatrix->stCol_2)[0] = ((unsigned int*)&_hTransform->stTransformMatrix.stCol_2)[0];
        ((unsigned int*)&_p_stRotationMatrix->stCol_2)[1] = ((unsigned int*)&_hTransform->stTransformMatrix.stCol_2)[1];
        ((unsigned int*)&_p_stRotationMatrix->stCol_2)[2] = ((unsigned int*)&_hTransform->stTransformMatrix.stCol_2)[2];
        break;
    case MAT_eTransform_RotationZoom:
    case MAT_eTransform_RotationScale:
        _p_stRotationMatrix->stCol_0.xX = _hTransform->stTransformMatrix.stCol_0.xX / _hTransform->stScaleVector.xX;
        _p_stRotationMatrix->stCol_0.xY = _hTransform->stTransformMatrix.stCol_0.xY / _hTransform->stScaleVector.xX;
        _p_stRotationMatrix->stCol_0.xZ = _hTransform->stTransformMatrix.stCol_0.xZ / _hTransform->stScaleVector.xX;
        _p_stRotationMatrix->stCol_1.xX = _hTransform->stTransformMatrix.stCol_1.xX / _hTransform->stScaleVector.xY;
        _p_stRotationMatrix->stCol_1.xY = _hTransform->stTransformMatrix.stCol_1.xY / _hTransform->stScaleVector.xY;
        _p_stRotationMatrix->stCol_1.xZ = _hTransform->stTransformMatrix.stCol_1.xZ / _hTransform->stScaleVector.xY;
        _p_stRotationMatrix->stCol_2.xX = _hTransform->stTransformMatrix.stCol_2.xX / _hTransform->stScaleVector.xZ;
        _p_stRotationMatrix->stCol_2.xY = _hTransform->stTransformMatrix.stCol_2.xY / _hTransform->stScaleVector.xZ;
        _p_stRotationMatrix->stCol_2.xZ = _hTransform->stTransformMatrix.stCol_2.xZ / _hTransform->stScaleVector.xZ;
        break;
    case MAT_eTransform_ComplexRotationScale:
        MAT_fn_vQuatToMatrix(&TmpMat, _hTransform->stScaleVector.xX, _hTransform->stScaleVector.xY, _hTransform->stScaleVector.xZ, _hTransform->stScaleVector.xW);
        ((unsigned int*)&_p_stRotationMatrix->stCol_0)[0] = ((unsigned int*)&TmpMat.stCol_0)[0];
        ((unsigned int*)&_p_stRotationMatrix->stCol_0)[1] = ((unsigned int*)&TmpMat.stCol_0)[1];
        ((unsigned int*)&_p_stRotationMatrix->stCol_0)[2] = ((unsigned int*)&TmpMat.stCol_0)[2];
        ((unsigned int*)&_p_stRotationMatrix->stCol_1)[0] = ((unsigned int*)&TmpMat.stCol_1)[0];
        ((unsigned int*)&_p_stRotationMatrix->stCol_1)[1] = ((unsigned int*)&TmpMat.stCol_1)[1];
        ((unsigned int*)&_p_stRotationMatrix->stCol_1)[2] = ((unsigned int*)&TmpMat.stCol_1)[2];
        ((unsigned int*)&_p_stRotationMatrix->stCol_2)[0] = ((unsigned int*)&TmpMat.stCol_2)[0];
        ((unsigned int*)&_p_stRotationMatrix->stCol_2)[1] = ((unsigned int*)&TmpMat.stCol_2)[1];
        ((unsigned int*)&_p_stRotationMatrix->stCol_2)[2] = ((unsigned int*)&TmpMat.stCol_2)[2];
        break;
    }
}

void MAT_fn_vGetRotationVectors(MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* _p_stVecI, MTH3D_tdstVector_* _p_stVecJ, MTH3D_tdstVector_* _p_stVecK)
{
    MTH4D_tdstMatrix_ TmpMat;
    MTH4D_tdstMatrix_* p_stMatrix;
    MTH4D_tdstVector_* p_stScaleVec;

    switch (_hTransform->eType)
    {
    case MAT_eTransform_Identity:
    case MAT_eTransform_Translation:
    case MAT_eTransform_Zoom:
    case MAT_eTransform_Scale:
        _p_stVecI->xX = 1.0f;
        _p_stVecI->xY = 0.0f;
        _p_stVecI->xZ = 0.0f;
        _p_stVecJ->xX = 0.0f;
        _p_stVecJ->xY = 1.0f;
        _p_stVecJ->xZ = 0.0f;
        _p_stVecK->xX = 0.0f;
        _p_stVecK->xY = 0.0f;
        _p_stVecK->xZ = 1.0f;
        break;
    case MAT_eTransform_Rotation:
        ((unsigned int*)_p_stVecI)[0] = ((unsigned int*)&_hTransform->stTransformMatrix.stCol_0)[0];
        ((unsigned int*)_p_stVecI)[1] = ((unsigned int*)&_hTransform->stTransformMatrix.stCol_0)[1];
        ((unsigned int*)_p_stVecI)[2] = ((unsigned int*)&_hTransform->stTransformMatrix.stCol_0)[2];
        ((unsigned int*)_p_stVecJ)[0] = ((unsigned int*)&_hTransform->stTransformMatrix.stCol_1)[0];
        ((unsigned int*)_p_stVecJ)[1] = ((unsigned int*)&_hTransform->stTransformMatrix.stCol_1)[1];
        ((unsigned int*)_p_stVecJ)[2] = ((unsigned int*)&_hTransform->stTransformMatrix.stCol_1)[2];
        ((unsigned int*)_p_stVecK)[0] = ((unsigned int*)&_hTransform->stTransformMatrix.stCol_2)[0];
        ((unsigned int*)_p_stVecK)[1] = ((unsigned int*)&_hTransform->stTransformMatrix.stCol_2)[1];
        ((unsigned int*)_p_stVecK)[2] = ((unsigned int*)&_hTransform->stTransformMatrix.stCol_2)[2];
        break;
    case MAT_eTransform_RotationZoom:
    case MAT_eTransform_RotationScale:
        _p_stVecI->xX = (1.0f / _hTransform->stScaleVector.xX) * _hTransform->stTransformMatrix.stCol_0.xX;
        _p_stVecI->xY = (1.0f / _hTransform->stScaleVector.xX) * _hTransform->stTransformMatrix.stCol_0.xY;
        _p_stVecI->xZ = (1.0f / _hTransform->stScaleVector.xX) * _hTransform->stTransformMatrix.stCol_0.xZ;
        _p_stVecJ->xX = (1.0f / _hTransform->stScaleVector.xY) * _hTransform->stTransformMatrix.stCol_1.xX;
        _p_stVecJ->xY = (1.0f / _hTransform->stScaleVector.xY) * _hTransform->stTransformMatrix.stCol_1.xY;
        _p_stVecJ->xZ = (1.0f / _hTransform->stScaleVector.xY) * _hTransform->stTransformMatrix.stCol_1.xZ;
        _p_stVecK->xX = (1.0f / _hTransform->stScaleVector.xZ) * _hTransform->stTransformMatrix.stCol_2.xX;
        _p_stVecK->xY = (1.0f / _hTransform->stScaleVector.xZ) * _hTransform->stTransformMatrix.stCol_2.xY;
        _p_stVecK->xZ = (1.0f / _hTransform->stScaleVector.xZ) * _hTransform->stTransformMatrix.stCol_2.xZ;
        break;
    case MAT_eTransform_ComplexRotationScale:
        MAT_fn_vQuatToMatrix(&TmpMat, _hTransform->stScaleVector.xX, _hTransform->stScaleVector.xY, _hTransform->stScaleVector.xZ, _hTransform->stScaleVector.xW);
        ((unsigned int*)_p_stVecI)[0] = ((unsigned int*)&TmpMat.stCol_0)[0];
        ((unsigned int*)_p_stVecI)[1] = ((unsigned int*)&TmpMat.stCol_0)[1];
        ((unsigned int*)_p_stVecI)[2] = ((unsigned int*)&TmpMat.stCol_0)[2];
        ((unsigned int*)_p_stVecJ)[0] = ((unsigned int*)&TmpMat.stCol_1)[0];
        ((unsigned int*)_p_stVecJ)[1] = ((unsigned int*)&TmpMat.stCol_1)[1];
        ((unsigned int*)_p_stVecJ)[2] = ((unsigned int*)&TmpMat.stCol_1)[2];
        ((unsigned int*)_p_stVecK)[0] = ((unsigned int*)&TmpMat.stCol_2)[0];
        ((unsigned int*)_p_stVecK)[1] = ((unsigned int*)&TmpMat.stCol_2)[1];
        ((unsigned int*)_p_stVecK)[2] = ((unsigned int*)&TmpMat.stCol_2)[2];
        break;
    }
}

void MAT_fn_vGetRotationVectorBaseI(MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* _p_stVecI)
{
    switch (_hTransform->eType)
    {
    case MAT_eTransform_Identity:
    case MAT_eTransform_Translation:
    case MAT_eTransform_Zoom:
    case MAT_eTransform_Scale:
        _p_stVecI->xX = 1.0f;
        _p_stVecI->xY = 0.0f;
        _p_stVecI->xZ = 0.0f;
        break;
    case MAT_eTransform_Rotation:
        ((unsigned int*)_p_stVecI)[0] = ((unsigned int*)&_hTransform->stTransformMatrix.stCol_0)[0];
        ((unsigned int*)_p_stVecI)[1] = ((unsigned int*)&_hTransform->stTransformMatrix.stCol_0)[1];
        ((unsigned int*)_p_stVecI)[2] = ((unsigned int*)&_hTransform->stTransformMatrix.stCol_0)[2];
        break;
    case MAT_eTransform_RotationZoom:
    case MAT_eTransform_RotationScale:
        _p_stVecI->xX = (1.0f / _hTransform->stScaleVector.xX) * _hTransform->stTransformMatrix.stCol_0.xX;
        _p_stVecI->xY = (1.0f / _hTransform->stScaleVector.xX) * _hTransform->stTransformMatrix.stCol_0.xY;
        _p_stVecI->xZ = (1.0f / _hTransform->stScaleVector.xX) * _hTransform->stTransformMatrix.stCol_0.xZ;
        break;
    case MAT_eTransform_ComplexRotationScale:
        _p_stVecI->xX = 1.0f;
        _p_stVecI->xY = 0.0f;
        _p_stVecI->xZ = 0.0f;
        break;
    }
}

void MAT_fn_vGetRotationVectorBaseJ(MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* _p_stVecJ)
{
    MTH4D_tdstMatrix_ TmpMat;

    switch (_hTransform->eType)
    {
    case MAT_eTransform_Identity:
    case MAT_eTransform_Translation:
    case MAT_eTransform_Zoom:
    case MAT_eTransform_Scale:
        _p_stVecJ->xX = 0.0f;
        _p_stVecJ->xY = 1.0f;
        _p_stVecJ->xZ = 0.0f;
        break;
    case MAT_eTransform_Rotation:
        ((unsigned int*)_p_stVecJ)[0] = ((unsigned int*)&_hTransform->stTransformMatrix.stCol_1)[0];
        ((unsigned int*)_p_stVecJ)[1] = ((unsigned int*)&_hTransform->stTransformMatrix.stCol_1)[1];
        ((unsigned int*)_p_stVecJ)[2] = ((unsigned int*)&_hTransform->stTransformMatrix.stCol_1)[2];
        break;
    case MAT_eTransform_RotationZoom:
    case MAT_eTransform_RotationScale:
        _p_stVecJ->xX = (1.0f / _hTransform->stScaleVector.xY) * _hTransform->stTransformMatrix.stCol_1.xX;
        _p_stVecJ->xY = (1.0f / _hTransform->stScaleVector.xY) * _hTransform->stTransformMatrix.stCol_1.xY;
        _p_stVecJ->xZ = (1.0f / _hTransform->stScaleVector.xY) * _hTransform->stTransformMatrix.stCol_1.xZ;
        break;
    case MAT_eTransform_ComplexRotationScale:
        MAT_fn_vQuatToMatrix(&TmpMat, _hTransform->stScaleVector.xX, _hTransform->stScaleVector.xY, _hTransform->stScaleVector.xZ, _hTransform->stScaleVector.xW);
        ((unsigned int*)_p_stVecJ)[0] = ((unsigned int*)&TmpMat.stCol_1)[0];
        ((unsigned int*)_p_stVecJ)[1] = ((unsigned int*)&TmpMat.stCol_1)[1];
        ((unsigned int*)_p_stVecJ)[2] = ((unsigned int*)&TmpMat.stCol_1)[2];
        break;
    }
}

void MAT_fn_vGetRotationVectorBaseK(MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* _p_stVecK)
{
    switch (_hTransform->eType)
    {
    case MAT_eTransform_Identity:
    case MAT_eTransform_Translation:
    case MAT_eTransform_Zoom:
    case MAT_eTransform_Scale:
        _p_stVecK->xX = 0.0f;
        _p_stVecK->xY = 0.0f;
        _p_stVecK->xZ = 1.0f;
        break;
    case MAT_eTransform_Rotation:
        ((unsigned int*)_p_stVecK)[0] = ((unsigned int*)&_hTransform->stTransformMatrix.stCol_2)[0];
        ((unsigned int*)_p_stVecK)[1] = ((unsigned int*)&_hTransform->stTransformMatrix.stCol_2)[1];
        ((unsigned int*)_p_stVecK)[2] = ((unsigned int*)&_hTransform->stTransformMatrix.stCol_2)[2];
        break;
    case MAT_eTransform_RotationZoom:
    case MAT_eTransform_RotationScale:
        _p_stVecK->xX = (1.0f / _hTransform->stScaleVector.xZ) * _hTransform->stTransformMatrix.stCol_2.xX;
        _p_stVecK->xY = (1.0f / _hTransform->stScaleVector.xZ) * _hTransform->stTransformMatrix.stCol_2.xY;
        _p_stVecK->xZ = (1.0f / _hTransform->stScaleVector.xZ) * _hTransform->stTransformMatrix.stCol_2.xZ;
        break;
    case MAT_eTransform_ComplexRotationScale:
        _p_stVecK->xX = 0.0f;
        _p_stVecK->xY = 0.0f;
        _p_stVecK->xZ = 1.0f;
        break;
    }
}

static inline void MAT_vSwapFloats(float* a, float* b)
{
    float t = *a;
    *a = *b;
    *b = t;
}

static inline void MAT_vSetVec4(MTH4D_tdstVector_* d, float x, float y, float z, float w)
{
    d->xX = x;
    d->xY = y;
    d->xZ = z;
    d->xW = w;
}

static inline void MAT_vSetRotVec(MTH4D_tdstVector_* d, MTH3D_tdstVector_* s)
{
    *(int*)&d->xX = *(int*)&s->xX;
    *(int*)&d->xY = *(int*)&s->xY;
    *(int*)&d->xZ = *(int*)&s->xZ;
    d->xW = 1.0f;
}

void MAT_fn_vSetRotationMatrix(MAT_tdstTransformation_* _hTransform, MTH3D_tdstMatrix_* _p_stRotationMatrix)
{
    MTH4D_tdstMatrix_ TmpMat;
    float xQX; float xQY; float xQZ; float xQW;
    float xZoom;
    MTH4D_tdstMatrix_* pM;

    switch (_hTransform->eType)
    {
    case MAT_eTransform_Identity:
    case MAT_eTransform_Translation:
        _hTransform->eType = MAT_eTransform_Rotation;
        /* fall through */
    case MAT_eTransform_Rotation:
        MAT_M_vSetRotationVector(_hTransform->stTransformMatrix.stCol_0, &_p_stRotationMatrix->stCol_0);
        MAT_M_vSetRotationVector(_hTransform->stTransformMatrix.stCol_1, &_p_stRotationMatrix->stCol_1);
        MAT_M_vSetRotationVector(_hTransform->stTransformMatrix.stCol_2, &_p_stRotationMatrix->stCol_2);
        _hTransform->stTransformMatrix.stCol_0.xW = 0.0f;
        _hTransform->stTransformMatrix.stCol_1.xW = 0.0f;
        _hTransform->stTransformMatrix.stCol_2.xW = 0.0f;
        break;

    case MAT_eTransform_Zoom:
        _hTransform->eType = MAT_eTransform_RotationZoom;
        /* fall through */
    case MAT_eTransform_RotationZoom:
        xZoom = _hTransform->stScaleVector.xX;
        MAT_M_vScaleRotationVector(_hTransform->stTransformMatrix.stCol_0, &_p_stRotationMatrix->stCol_0, xZoom);
        MAT_M_vScaleRotationVector(_hTransform->stTransformMatrix.stCol_1, &_p_stRotationMatrix->stCol_1, xZoom);
        MAT_M_vScaleRotationVector(_hTransform->stTransformMatrix.stCol_2, &_p_stRotationMatrix->stCol_2, xZoom);
        break;

    case MAT_eTransform_Scale:
        _hTransform->eType = MAT_eTransform_RotationScale;
        /* fall through */
    case MAT_eTransform_RotationScale:
        MAT_M_vScaleRotationVector(_hTransform->stTransformMatrix.stCol_0, &_p_stRotationMatrix->stCol_0, _hTransform->stScaleVector.xX);
        MAT_M_vScaleRotationVector(_hTransform->stTransformMatrix.stCol_1, &_p_stRotationMatrix->stCol_1, _hTransform->stScaleVector.xY);
        MAT_M_vScaleRotationVector(_hTransform->stTransformMatrix.stCol_2, &_p_stRotationMatrix->stCol_2, _hTransform->stScaleVector.xZ);
        break;

    case MAT_eTransform_ComplexRotationScale:
        pM = &_hTransform->stTransformMatrix;
        MAT_fn_vQuatToMatrix(&TmpMat, _hTransform->stScaleVector.xX, _hTransform->stScaleVector.xY, _hTransform->stScaleVector.xZ, _hTransform->stScaleVector.xW);
        MAT_vSwapFloats((float*)&TmpMat.stCol_0 + 1, (float*)&TmpMat.stCol_1);
        MAT_vSwapFloats((float*)&TmpMat.stCol_0 + 2, (float*)&TmpMat.stCol_2);
        MAT_vSwapFloats(&TmpMat.stCol_1.xZ, &TmpMat.stCol_2.xY);
        MTH4D_fn_vSpecializedMulMatrixMatrixWithoutBuffer(pM, &TmpMat, pM);
        MAT_M_vSetRotationVector(TmpMat.stCol_0, &_p_stRotationMatrix->stCol_0);
        MAT_vSetRotVec(&TmpMat.stCol_1, &_p_stRotationMatrix->stCol_1);
        MAT_vSetRotVec(&TmpMat.stCol_2, &_p_stRotationMatrix->stCol_2);
        TmpMat.stCol_3.xX = 0.0f;
        TmpMat.stCol_3.xY = 0.0f;
        TmpMat.stCol_3.xZ = 0.0f;
        TmpMat.stCol_3.xW = 1.0f;
        MTH4D_fn_vSpecializedMulMatrixMatrixWithoutBuffer(pM, &TmpMat, pM);
        MAT_fn_v_MatrixToQuat(&TmpMat, &xQX, &xQY, &xQZ, &xQW);
        MAT_vSetVec4(&_hTransform->stScaleVector, xQX, xQY, xQZ, xQW);
        break;
    }
}

void MAT_fn_vSetRotationVectors(MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* _p_stVecI, MTH3D_tdstVector_* _p_stVecJ, MTH3D_tdstVector_* _p_stVecK)
{
    float xZoom;

    switch (_hTransform->eType)
    {
    case MAT_eTransform_Identity:
    case MAT_eTransform_Translation:
        _hTransform->eType = MAT_eTransform_Rotation;
        /* fall through */
    case MAT_eTransform_Rotation:
        MAT_M_vSetRotationVector(_hTransform->stTransformMatrix.stCol_0, _p_stVecI);
        MAT_M_vSetRotationVector(_hTransform->stTransformMatrix.stCol_1, _p_stVecJ);
        MAT_M_vSetRotationVector(_hTransform->stTransformMatrix.stCol_2, _p_stVecK);
        _hTransform->stTransformMatrix.stCol_0.xW = 0.0f;
        _hTransform->stTransformMatrix.stCol_1.xW = 0.0f;
        _hTransform->stTransformMatrix.stCol_2.xW = 0.0f;
        break;

    case MAT_eTransform_Zoom:
        _hTransform->eType = MAT_eTransform_RotationZoom;
        /* fall through */
    case MAT_eTransform_RotationZoom:
        xZoom = _hTransform->stScaleVector.xX;
        MAT_M_vScaleRotationVector(_hTransform->stTransformMatrix.stCol_0, _p_stVecI, xZoom);
        MAT_M_vScaleRotationVector(_hTransform->stTransformMatrix.stCol_1, _p_stVecJ, xZoom);
        MAT_M_vScaleRotationVector(_hTransform->stTransformMatrix.stCol_2, _p_stVecK, xZoom);
        break;

    case MAT_eTransform_Scale:
        _hTransform->eType = MAT_eTransform_RotationScale;
        /* fall through */
    case MAT_eTransform_RotationScale:
        MAT_M_vScaleRotationVector(_hTransform->stTransformMatrix.stCol_0, _p_stVecI, _hTransform->stScaleVector.xX);
        MAT_M_vScaleRotationVector(_hTransform->stTransformMatrix.stCol_1, _p_stVecJ, _hTransform->stScaleVector.xY);
        MAT_M_vScaleRotationVector(_hTransform->stTransformMatrix.stCol_2, _p_stVecK, _hTransform->stScaleVector.xZ);
        break;

    case MAT_eTransform_ComplexRotationScale:
        _hTransform->eType = MAT_eTransform_RotationScale;
        MAT_M_vSetScaleFromColumn0(_hTransform);
        MAT_M_vScaleRotationVector(_hTransform->stTransformMatrix.stCol_0, _p_stVecI, _hTransform->stScaleVector.xX);
        MAT_M_vSetScaleFromColumn1(_hTransform);
        MAT_M_vScaleRotationVector(_hTransform->stTransformMatrix.stCol_1, _p_stVecJ, _hTransform->stScaleVector.xY);
        MAT_M_vSetScaleFromColumn2(_hTransform);
        MAT_M_vScaleRotationVector(_hTransform->stTransformMatrix.stCol_2, _p_stVecK, _hTransform->stScaleVector.xZ);
        break;
    }
}

unsigned char MAT_fn_bAreRotationEquivalent(MAT_tdstTransformation_* param0, MAT_tdstTransformation_* _hTransform2)
{
    MAT_tdstTransformation_* hSource1;
    MAT_tdstTransformation_* hSource2;
    MAT_tdstTransformation_ stTemp1;
    MAT_tdstTransformation_ stTemp2;
    unsigned char bUseEps;

    hSource2 = _hTransform2;
    bUseEps = 0;

    if ((unsigned char)((param0->eType == MAT_eTransform_Scale)
        || (param0->eType == MAT_eTransform_Zoom)
        || (param0->eType == MAT_eTransform_RotationScale)
        || (param0->eType == MAT_eTransform_RotationZoom)
        || (param0->eType == MAT_eTransform_ComplexRotationScale)))
    {
        hSource1 = &stTemp1;
        MAT_fn_vRemoveScale(hSource1, param0);
        bUseEps = 1;
    }
    else
    {
        hSource1 = param0;
    }

    if ((unsigned char)((hSource2->eType == MAT_eTransform_Scale)
        || (hSource2->eType == MAT_eTransform_Zoom)
        || (hSource2->eType == MAT_eTransform_RotationScale)
        || (hSource2->eType == MAT_eTransform_RotationZoom)
        || (hSource2->eType == MAT_eTransform_ComplexRotationScale)))
    {
        hSource2 = &stTemp2;
        MAT_fn_vRemoveScale(hSource2, _hTransform2);
        bUseEps = 1;
    }

    if (bUseEps)
    {
        return MAT_fn_bAreEquivalentWithEps(hSource1, hSource2, 0.0001f);
    }
    return MAT_fn_bAreEquivalent(hSource1, hSource2);
}

inline void* ISI_fn_hCreateISI(short _xNbISILOD)
{
    ISI_tdstISI_* hISI;
    short xI;

    hISI = (ISI_tdstISI_*)HMU_fn_p_vMalloc(sizeof(ISI_tdstISI_), 0);
    hISI->xCount = _xNbISILOD;
    hISI->pLod = (ISI_tdstLOD_*)HMU_fn_p_vMalloc(sizeof(ISI_tdstLOD_) * _xNbISILOD, 0);
    for (xI = 0; xI < _xNbISILOD; xI++)
    {
        hISI->pLod[xI].xNbVertex = 0;
        hISI->pLod[xI].pTabCol = 0;
        hISI->pLod[xI].pTabU = 0;
    }
    return hISI;
}

void* ISI_hComputeBlendRLI(void* hRLI1, void* hRLI2, short xNumISILOD, float xPercent)
{
    void* hReturnRad = 0;
    ISI_tdstISI_ *hBlendISI, *hISI1, *hISI2;
    short xI, xNbVertex;
    ISI_tdstColor_ *p_stBlendTabCol, *p_stTabCol1, *p_stTabCol2;
    float *p_stBlendTabU, *p_stTabU1, *p_stTabU2;
    float xPercentComplement;

    hISI1 = (ISI_tdstISI_*)hRLI1;
    hISI2 = (ISI_tdstISI_*)hRLI2;

    hBlendISI = (ISI_tdstISI_*)ISI_fn_hCreateISI(hISI1->xCount);
    hReturnRad = hBlendISI;

    xNbVertex = hISI1->pLod[xNumISILOD].xNbVertex;
    hBlendISI->pLod[xNumISILOD].xNbVertex = xNbVertex;
    p_stBlendTabCol = (ISI_tdstColor_*)HMU_fn_p_vMalloc(sizeof(ISI_tdstColor_) * xNbVertex, 0);
    hBlendISI->pLod[xNumISILOD].pTabCol = p_stBlendTabCol;

    p_stTabCol1 = hISI1->pLod[xNumISILOD].pTabCol;
    p_stTabCol2 = hISI2->pLod[xNumISILOD].pTabCol;

    p_stBlendTabU = (float*)HMU_fn_p_vMalloc(sizeof(float) * xNbVertex, 0);
    hBlendISI->pLod[xNumISILOD].pTabU = p_stBlendTabU;
    p_stTabU1 = hISI1->pLod[xNumISILOD].pTabU;
    p_stTabU2 = hISI2->pLod[xNumISILOD].pTabU;

    xPercentComplement = (float)1.0 - xPercent;
    for (xI = 0; xI < xNbVertex; xI++)
    {
        p_stBlendTabCol[xI].s0 = (short)(p_stTabCol1[xI].s0 * xPercentComplement + p_stTabCol2[xI].s0 * xPercent);
        p_stBlendTabCol[xI].s1 = (short)(p_stTabCol1[xI].s1 * xPercentComplement + p_stTabCol2[xI].s1 * xPercent);
        p_stBlendTabCol[xI].s2 = (short)(p_stTabCol1[xI].s2 * xPercentComplement + p_stTabCol2[xI].s2 * xPercent);
        p_stBlendTabCol[xI].s3 = (short)(p_stTabCol1[xI].s3 * xPercentComplement + p_stTabCol2[xI].s3 * xPercent);
        p_stBlendTabU[xI] = p_stTabU1[xI] * xPercentComplement + p_stTabU2[xI] * xPercent;
    }
    return hReturnRad;
}
