/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GEO\Culling.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct GLI_tdst2DVertex_ GLI_tdst2DVertex_;
typedef struct GLD_tdstViewportAttributes_ GLD_tdstViewportAttributes_;
typedef struct MTH3D_tdstVector_ MTH3D_tdstVector_;
typedef struct MTH4D_tdstVector_ MTH4D_tdstVector_;
typedef struct MTH4D_tdstMatrix_ MTH4D_tdstMatrix_;
typedef struct MAT_tdstTransformation_ MAT_tdstTransformation_;
typedef struct GLI_tdstCamera_ GLI_tdstCamera_;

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

struct GLI_tdst2DVertex_ {
    float xX; /* +0x0 */
    float xY; /* +0x4 */
    float xOoZ; /* +0x8 */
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
    int p_vSpecificToXD; /* +0x68 */
    short hDevice; /* +0x6c */
    short hViewport; /* +0x6e */
};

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

float GEO_g_xZFar;
float GEO_g_xZFarTransparencyZone = 10.0f;
float GEO_g_xOoZFarTransparencyZone = 0.1f;
float GEO_g_xZFarTransparencyLevel = 1.0f;
MTH3D_tdstVector_ gs_stCameraPosInGlobal;
static MTH3D_tdstVector_ gs_stGlobalNormPlaneNear;
static MTH3D_tdstVector_ gs_stGlobalNormPlaneDown;
static MTH3D_tdstVector_ gs_stGlobalNormPlaneUp;
static MTH3D_tdstVector_ gs_stGlobalNormPlaneRight;
static MTH3D_tdstVector_ gs_stGlobalNormPlaneLeft;

extern unsigned char g_ucGEOModuleId;
extern unsigned char Erm_fn_ucInitErrMsg(void);
extern void GLI_vSignalCurrentMemoryChannel(int ucCurrentChannel);

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void GEO_xInitGEOError(void);
int GEO_lCullingBox(GLD_tdstViewportAttributes_* p_stVpt, MTH3D_tdstVector_* p_stMin, MTH3D_tdstVector_* p_stMax, int _lCullingResult);
void GEO_fn_vComputeCameraParametersForCulling(GLD_tdstViewportAttributes_* p_stVpt, float _xZFar);
int GEO_lMainCullingSphere(GLD_tdstViewportAttributes_* p_stVpt, MTH3D_tdstVector_* p_stShereCenter, float xRadius, MAT_tdstTransformation_* p_stMatrix, MAT_tdstTransformation_* p_stObjectMatrix, int _lCullingResult);
void GEO_xReinitZFarTransparencyLevel(void);
float GEO_xGetZFarTransparencyLevel(void);
void GEO_vSetZFarTransparencyZone(float _xZ);
float GEO_xGetZFarTransparencyZone(void);
void GEO_vSetZFar(float _xZ);

#define M_Min(a, b) (((a) < (b)) ? (a) : (b))
#define M_Max(a, b) (((a) > (b)) ? (a) : (b))

void MAT_fn_vInvertRotation(MAT_tdstTransformation_* _p_stDest, MAT_tdstTransformation_* _p_stSrc);
void MAT_fn_vApplyOnVector(MTH3D_tdstVector_* _p_stDest, MAT_tdstTransformation_* _p_stTransform, MTH3D_tdstVector_* _p_stSrc);

float MAT_fn_xGetMaxScaleNonOpt(MAT_tdstTransformation_* _hTransform);

/* R5900 accumulator dot product (mula.s/madda.s/madd.s), not emittable from C. */
inline float MTH_xDot3(float _x1, float _x2, float _y1, float _y2, float _z1, float _z2) { float _r; asm { mula.s _x1, _x2 } asm { madda.s _y1, _y2 } asm { madd.s _r, _z1, _z2 } return _r; }

inline unsigned char MAT_M_bTransformHasScale(MAT_tdstTransformation_* _hTransform)
{
    return _hTransform->eType == MAT_eTransform_Scale || _hTransform->eType == MAT_eTransform_Zoom
        || _hTransform->eType == MAT_eTransform_RotationScale || _hTransform->eType == MAT_eTransform_RotationZoom
        || _hTransform->eType == MAT_eTransform_ComplexRotationScale;
}

inline float MAT_M_xGetMaxScale(MAT_tdstTransformation_* _hTransform)
{
    if ((unsigned int)(_hTransform->eType - MAT_eTransform_Identity) <= 1 || _hTransform->eType == MAT_eTransform_Rotation)
        return 1.0f;
    return MAT_fn_xGetMaxScaleNonOpt(_hTransform);
}

void GEO_vSetZFar(float _xZ)
{
    GEO_g_xZFar = _xZ;
}

float GEO_xGetZFarTransparencyZone(void)
{
    return GEO_g_xZFarTransparencyZone;
}

void GEO_vSetZFarTransparencyZone(float _xZ)
{
    GEO_g_xZFarTransparencyZone = _xZ;
    if (_xZ)
        GEO_g_xOoZFarTransparencyZone = 1.0f / _xZ;
}

float GEO_xGetZFarTransparencyLevel(void)
{
    return GEO_g_xZFarTransparencyLevel;
}

void GEO_xReinitZFarTransparencyLevel(void)
{
    GEO_g_xZFarTransparencyLevel = 1.0f;
}

/* The debug scaffold lists five parameters, but retail reads _lCullingResult
   from t0 and every caller (SPO/HieDraw.c, GEO/GEO_Ed/ElemEd.c) passes an
   object matrix before it, which this function does not use. */

int GEO_lMainCullingSphere(GLD_tdstViewportAttributes_* p_stVpt, MTH3D_tdstVector_* p_stShereCenter, float xRadius, MAT_tdstTransformation_* p_stMatrix, MAT_tdstTransformation_* p_stObjectMatrix, int _lCullingResult)
{
    float xDotProduct;
    GLI_tdstCamera_* param0;
    MTH3D_tdstVector_ stCenter;
    MTH4D_tdstVector_ stVect;
    MTH4D_tdstMatrix_* pMat;
    MTH4D_tdstVector_* pVect;

    xDotProduct = 0.0f;
    if (MAT_M_bTransformHasScale(p_stMatrix))
        xRadius *= MAT_M_xGetMaxScale(p_stMatrix);

    param0 = *(GLI_tdstCamera_**)p_stVpt->p_vSpecificToXD;

    pMat = &p_stMatrix->stTransformMatrix;
    pVect = &stVect;
    *(int*)&stVect.xX = *(int*)&p_stShereCenter->xX;
    *(int*)&stVect.xY = *(int*)&p_stShereCenter->xY;
    *(int*)&stVect.xZ = *(int*)&p_stShereCenter->xZ;
    /* noreorder pins the VU0 block to retail's schedule. */
asm { .set noreorder }
asm {
        lqc2 vf1, 0x0(pVect)
        lqc2 vf2, 0x0(pMat)
        lqc2 vf3, 0x10(pMat)
        lqc2 vf4, 0x20(pMat)
        lqc2 vf5, 0x30(pMat)
        vmulax.xyzw ACC, vf2, vf1x
        vmadday.xyzw ACC, vf3, vf1y
        vmaddaz.xyzw ACC, vf4, vf1z
        vmaddw.xyzw vf6, vf5, vf0w
        nop
        nop
        sqc2 vf6, 0x0(pVect)
    }
asm { .set reorder }
    ((int*)&stCenter)[0] = *(int*)&stVect.xX;
    ((int*)&stCenter)[1] = *(int*)&stVect.xY;
    ((int*)&stCenter)[2] = *(int*)&stVect.xZ;

    _lCullingResult |= 0x40;

    if (!(_lCullingResult & 0x10))
    {
        if (stCenter.xZ + xRadius < param0->xNear)
            return 0;
        xDotProduct = stCenter.xZ - xRadius;
        if (xDotProduct > param0->xNear)
            _lCullingResult |= 0x10;
    }

    if (!(_lCullingResult & 0x20))
    {
        if (GEO_g_xZFar != 0.0f)
        {
            if (xDotProduct > GEO_g_xZFar)
            {
                GEO_g_xZFarTransparencyLevel = 0.0f;
                return 0;
            }
            if (xDotProduct > GEO_g_xZFar - GEO_g_xZFarTransparencyZone)
                GEO_g_xZFarTransparencyLevel = 1.0f - GEO_g_xOoZFarTransparencyZone * (stCenter.xZ - xRadius - GEO_g_xZFar + GEO_g_xZFarTransparencyZone);
            else
            {
                _lCullingResult |= 0x20;
                GEO_g_xZFarTransparencyLevel = 1.0f;
            }
        }
        else
        {
            _lCullingResult |= 0x20;
            GEO_g_xZFarTransparencyLevel = 1.0f;
        }
    }
    else
        GEO_g_xZFarTransparencyLevel = 1.0f;

    if (!(_lCullingResult & 1))
    {
        xDotProduct = MTH_xDot3(stCenter.xX, param0->stNormPlaneRight.xX, stCenter.xY, param0->stNormPlaneRight.xY, stCenter.xZ, param0->stNormPlaneRight.xZ);
        if (xDotProduct > xRadius + param0->xDistPlaneLeft)
            return 0;
        if (xDotProduct < param0->xDistPlaneLeft - xRadius)
            _lCullingResult |= 1;
    }

    if (!(_lCullingResult & 2))
    {
        xDotProduct = MTH_xDot3(stCenter.xX, param0->stNormPlaneLeft.xX, stCenter.xY, param0->stNormPlaneLeft.xY, stCenter.xZ, param0->stNormPlaneLeft.xZ);
        if (xDotProduct > xRadius + param0->xDistPlaneRight)
            return 0;
        if (xDotProduct < param0->xDistPlaneRight - xRadius)
            _lCullingResult |= 2;
    }

    if (!(_lCullingResult & 4))
    {
        xDotProduct = MTH_xDot3(stCenter.xX, param0->stNormPlaneUp.xX, stCenter.xY, param0->stNormPlaneUp.xY, stCenter.xZ, param0->stNormPlaneUp.xZ);
        if (xDotProduct > xRadius + param0->xDistPlaneUp)
            return 0;
        if (xDotProduct < param0->xDistPlaneUp - xRadius)
            _lCullingResult |= 4;
    }

    if (!(_lCullingResult & 8))
    {
        xDotProduct = MTH_xDot3(stCenter.xX, param0->stNormPlaneDown.xX, stCenter.xY, param0->stNormPlaneDown.xY, stCenter.xZ, param0->stNormPlaneDown.xZ);
        if (xDotProduct > xRadius + param0->xDistPlaneDown)
            return 0;
        if (xDotProduct < param0->xDistPlaneDown - xRadius)
            _lCullingResult |= 8;
    }

    return _lCullingResult;
}

void GEO_fn_vComputeCameraParametersForCulling(GLD_tdstViewportAttributes_* p_stVpt, float _xZFar)
{
    GLI_tdstCamera_* hCamera;
    MAT_tdstTransformation_ stMatrixInverse;

    hCamera = *(GLI_tdstCamera_**)p_stVpt->p_vSpecificToXD;

    MAT_fn_vInvertRotation(&stMatrixInverse, &hCamera->stMatrix);

    gs_stCameraPosInGlobal.xX = 0.0f; gs_stCameraPosInGlobal.xY = 0.0f; gs_stCameraPosInGlobal.xZ = -1.0f;
    MAT_fn_vApplyOnVector(&gs_stGlobalNormPlaneNear, &stMatrixInverse, &gs_stCameraPosInGlobal);

    *(int*)&gs_stCameraPosInGlobal.xX = ((int*)&stMatrixInverse.stTransformMatrix.stCol_3)[0]; *(int*)&gs_stCameraPosInGlobal.xY = ((int*)&stMatrixInverse.stTransformMatrix.stCol_3)[1]; *(int*)&gs_stCameraPosInGlobal.xZ = ((int*)&stMatrixInverse.stTransformMatrix.stCol_3)[2];

    MAT_fn_vApplyOnVector(&gs_stGlobalNormPlaneLeft, &stMatrixInverse, &hCamera->stNormPlaneRight);

    MAT_fn_vApplyOnVector(&gs_stGlobalNormPlaneRight, &stMatrixInverse, &hCamera->stNormPlaneLeft);

    MAT_fn_vApplyOnVector(&gs_stGlobalNormPlaneUp, &stMatrixInverse, &hCamera->stNormPlaneUp);

    MAT_fn_vApplyOnVector(&gs_stGlobalNormPlaneDown, &stMatrixInverse, &hCamera->stNormPlaneDown);

    GEO_g_xZFar = _xZFar;
}

int GEO_lCullingBox(GLD_tdstViewportAttributes_* p_stVpt, MTH3D_tdstVector_* p_stMin, MTH3D_tdstVector_* p_stMax, int _lCullingResult)
{
    float xCompute;
    float xValue0;
    float xValue1;
    float xValue2;
    float xValue3;
    float xValue4;
    float xValue5;
    GLI_tdstCamera_* hCamera;
    unsigned char bComputed;
    float xMinX, xMinY, xMinZ, xMaxX, xMaxY, xMaxZ;

    bComputed = 0;
    xCompute = 0.0f;
    hCamera = *(GLI_tdstCamera_**)p_stVpt->p_vSpecificToXD;

    xMinX = p_stMin->xX - gs_stCameraPosInGlobal.xX; xMinY = p_stMin->xY - gs_stCameraPosInGlobal.xY; xMinZ = p_stMin->xZ - gs_stCameraPosInGlobal.xZ;
    xMaxX = p_stMax->xX - gs_stCameraPosInGlobal.xX; xMaxY = p_stMax->xY - gs_stCameraPosInGlobal.xY; xMaxZ = p_stMax->xZ - gs_stCameraPosInGlobal.xZ;

    _lCullingResult |= 0x40;

    if (!(_lCullingResult & 0x10))
    {
        xValue0 = xMinX * gs_stGlobalNormPlaneNear.xX;
        /* Routing this product through xCompute gives retail's f9/f10
           allocation (found by the permuter); a direct assignment is only
           register-equivalent. */
        xCompute = xMinY * gs_stGlobalNormPlaneNear.xY;
        xValue1 = xCompute;
        xValue2 = xMinZ * gs_stGlobalNormPlaneNear.xZ;
        xValue3 = xMaxX * gs_stGlobalNormPlaneNear.xX;
        xValue4 = xMaxY * gs_stGlobalNormPlaneNear.xY;
        xValue5 = xMaxZ * gs_stGlobalNormPlaneNear.xZ;

        if (M_Min(xValue0, xValue3) + M_Min(xValue1, xValue4) + M_Min(xValue2, xValue5) > -hCamera->xNear)
            return 0;

        xCompute = M_Max(xValue0, xValue3) + M_Max(xValue1, xValue4) + M_Max(xValue2, xValue5);
        bComputed = 1;
        if (xCompute < -hCamera->xNear)
            _lCullingResult |= 0x10;
    }

    if (!(_lCullingResult & 0x20))
    {
        if (GEO_g_xZFar != 0.0f)
        {
            if (!bComputed)
            {
                xValue0 = xMinX * gs_stGlobalNormPlaneNear.xX;
                xValue1 = xMinY * gs_stGlobalNormPlaneNear.xY;
                xValue2 = xMinZ * gs_stGlobalNormPlaneNear.xZ;
                xValue3 = xMaxX * gs_stGlobalNormPlaneNear.xX;
                xValue4 = xMaxY * gs_stGlobalNormPlaneNear.xY;
                xValue5 = xMaxZ * gs_stGlobalNormPlaneNear.xZ;
                xCompute = -(M_Max(xValue0, xValue3) + M_Max(xValue1, xValue4) + M_Max(xValue2, xValue5));
            }
            else
                xCompute = -xCompute;

            if (xCompute > GEO_g_xZFar)
                return 0;

            GEO_g_xZFarTransparencyLevel = GEO_g_xZFar - GEO_g_xZFarTransparencyZone;
            if (xCompute > GEO_g_xZFarTransparencyLevel)
                GEO_g_xZFarTransparencyLevel = 1.0f - GEO_g_xOoZFarTransparencyZone * (xCompute - GEO_g_xZFarTransparencyLevel);
            else
            {
                _lCullingResult |= 0x20;
                GEO_g_xZFarTransparencyLevel = 1.0f;
            }
        }
        else
        {
            _lCullingResult |= 0x20;
            GEO_g_xZFarTransparencyLevel = 1.0f;
        }
    }
    else
        GEO_g_xZFarTransparencyLevel = 1.0f;

    if (!(_lCullingResult & 1))
    {
        xValue0 = xMinX * gs_stGlobalNormPlaneLeft.xX;
        xValue1 = xMinY * gs_stGlobalNormPlaneLeft.xY;
        xValue2 = xMinZ * gs_stGlobalNormPlaneLeft.xZ;
        xValue3 = xMaxX * gs_stGlobalNormPlaneLeft.xX;
        xValue4 = xMaxY * gs_stGlobalNormPlaneLeft.xY;
        xValue5 = xMaxZ * gs_stGlobalNormPlaneLeft.xZ;

        if (M_Min(xValue0, xValue3) + M_Min(xValue1, xValue4) + M_Min(xValue2, xValue5) > hCamera->xDistPlaneLeft)
            return 0;

        if (M_Max(xValue0, xValue3) + M_Max(xValue1, xValue4) + M_Max(xValue2, xValue5) < hCamera->xDistPlaneLeft)
            _lCullingResult |= 1;
    }

    if (!(_lCullingResult & 2))
    {
        xValue0 = xMinX * gs_stGlobalNormPlaneRight.xX;
        xValue1 = xMinY * gs_stGlobalNormPlaneRight.xY;
        xValue2 = xMinZ * gs_stGlobalNormPlaneRight.xZ;
        xValue3 = xMaxX * gs_stGlobalNormPlaneRight.xX;
        xValue4 = xMaxY * gs_stGlobalNormPlaneRight.xY;
        xValue5 = xMaxZ * gs_stGlobalNormPlaneRight.xZ;

        if (M_Min(xValue0, xValue3) + M_Min(xValue1, xValue4) + M_Min(xValue2, xValue5) > hCamera->xDistPlaneRight)
            return 0;

        if (M_Max(xValue0, xValue3) + M_Max(xValue1, xValue4) + M_Max(xValue2, xValue5) < hCamera->xDistPlaneRight)
            _lCullingResult |= 2;
    }

    if (!(_lCullingResult & 4))
    {
        xValue0 = xMinX * gs_stGlobalNormPlaneUp.xX;
        xValue1 = xMinY * gs_stGlobalNormPlaneUp.xY;
        xValue2 = xMinZ * gs_stGlobalNormPlaneUp.xZ;
        xValue3 = xMaxX * gs_stGlobalNormPlaneUp.xX;
        xValue4 = xMaxY * gs_stGlobalNormPlaneUp.xY;
        xValue5 = xMaxZ * gs_stGlobalNormPlaneUp.xZ;

        if (M_Min(xValue0, xValue3) + M_Min(xValue1, xValue4) + M_Min(xValue2, xValue5) > hCamera->xDistPlaneUp)
            return 0;

        if (M_Max(xValue0, xValue3) + M_Max(xValue1, xValue4) + M_Max(xValue2, xValue5) < hCamera->xDistPlaneUp)
            _lCullingResult |= 4;
    }

    if (!(_lCullingResult & 8))
    {
        xValue0 = xMinX * gs_stGlobalNormPlaneDown.xX;
        xValue1 = xMinY * gs_stGlobalNormPlaneDown.xY;
        xValue2 = xMinZ * gs_stGlobalNormPlaneDown.xZ;
        xValue3 = xMaxX * gs_stGlobalNormPlaneDown.xX;
        xValue4 = xMaxY * gs_stGlobalNormPlaneDown.xY;
        xValue5 = xMaxZ * gs_stGlobalNormPlaneDown.xZ;

        if (M_Min(xValue0, xValue3) + M_Min(xValue1, xValue4) + M_Min(xValue2, xValue5) > hCamera->xDistPlaneDown)
            return 0;

        if (M_Max(xValue0, xValue3) + M_Max(xValue1, xValue4) + M_Max(xValue2, xValue5) < hCamera->xDistPlaneDown)
            _lCullingResult |= 8;
    }

    return _lCullingResult;
}

void GEO_xInitGEOError(void)
{
    if (g_ucGEOModuleId == 255)
        g_ucGEOModuleId = Erm_fn_ucInitErrMsg();
    GLI_vSignalCurrentMemoryChannel(255);
}
