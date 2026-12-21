/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\MultiDRV\Src\camera.cxx */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

/* The retail unit was built as C: its debug records say "Language: C" and its
 * symbols carry no C++ ABI suffix, so the .cxx extension is compiled with the
 * C++ mode switched off. */
#pragma cplusplus off

#include <stddef.h>

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct GEO_tdstGeometricObject_ GEO_tdstGeometricObject_;
typedef struct GLD_tdstDeviceAttributes_ GLD_tdstDeviceAttributes_;
typedef struct GLD_tdstViewportAttributes_ GLD_tdstViewportAttributes_;
typedef struct GLI_tdstCamera_ GLI_tdstCamera_;
typedef struct GLI_tdst2DVertex_ GLI_tdst2DVertex_;
typedef struct MAT_tdstTransformation_ MAT_tdstTransformation_;
typedef struct MTH3D_tdstVector_ MTH3D_tdstVector_;
typedef struct GLI_tdstAligned2DVector_ GLI_tdstAligned2DVector_;
typedef struct MTH4D_tdstVector_ MTH4D_tdstVector_;
typedef struct MTH4D_tdstMatrix_ MTH4D_tdstMatrix_;
typedef struct stRECT stRECT;
typedef struct stPOINT stPOINT;

struct stPOINT { int x; int y; };
struct stRECT { int left, top, right, bottom; };
struct MTH3D_tdstVector_ { float xX, xY, xZ; };
struct MTH4D_tdstVector_ { float xX, xY, xZ, xW; } __attribute__((aligned(16)));
struct MTH4D_tdstMatrix_ {
    MTH4D_tdstVector_ stCol_0;
    MTH4D_tdstVector_ stCol_1;
    MTH4D_tdstVector_ stCol_2;
    MTH4D_tdstVector_ stCol_3;
};
struct MAT_tdstTransformation_ {
    int eType;                                     /* +0x0 */
    unsigned char _extractor_padding_00[12];       /* +0x4..0xf */
    MTH4D_tdstMatrix_ stTransformMatrix;           /* +0x10 */
    MTH4D_tdstVector_ stScaleVector;               /* +0x50 */
};
struct GLI_tdst2DVertex_ { float xX, xY, xOoZ; };
struct GLI_tdstAligned2DVector_ {
    float xX;                   /* +0x0 */
    float xY;                   /* +0x4 */
    float xOoZ;                 /* +0x8 */
    unsigned int ulPackedColor; /* +0xc */
};
struct GEO_tdstGeometricObject_ {
    struct MTH3D_tdstVector_* d_stListOfPoints;        /* +0x0 */
    struct MTH3D_tdstVector_* d_stListOfPointsNormals; /* +0x4 */
    int d_dfVertexTransparency;                        /* +0x8 */
    int d_xListOfElementsTypes;                        /* +0xc */
    int d_stListOfElements;                            /* +0x10 */
    void* d_stListOfEdges;                             /* +0x14 */
    void* d_stListOfParallelBoxes;                     /* +0x18 */
    unsigned int ulType;                               /* +0x1c */
    short xNbPoints;                                   /* +0x20 */
};

struct GLD_tdstViewportAttributes_ {
    unsigned int dwInitialHeight;      /* +0x0 */
    unsigned int dwInitialWidth;       /* +0x4 */
    unsigned int dwHeight;             /* +0x8 */
    unsigned int dwWidth;              /* +0xc */
    unsigned int dwTopInPix;           /* +0x10 */
    unsigned int dwBottomInPix;        /* +0x14 */
    unsigned int dwLeftInPix;          /* +0x18 */
    unsigned int dwRightInPix;         /* +0x1c */
    unsigned int dwTopInPixForClip;    /* +0x20 */
    unsigned int dwBottomInPixForClip; /* +0x24 */
    unsigned int dwLeftInPixForClip;   /* +0x28 */
    unsigned int dwRightInPixForClip;  /* +0x2c */
    unsigned int dwWidthInPercent;     /* +0x30 */
    unsigned int dwHeightInPercent;    /* +0x34 */
    unsigned int dwClipTopInPix;       /* +0x38 */
    unsigned int dwClipBottomInPix;    /* +0x3c */
    unsigned int dwClipLeftInPix;      /* +0x40 */
    unsigned int dwClipRightInPix;     /* +0x44 */
    unsigned int dwClipTopInPerMille;  /* +0x48 */
    unsigned int dwClipBottomInPerMille; /* +0x4c */
    unsigned int dwClipLeftInPerMille; /* +0x50 */
    unsigned int dwClipRightInPerMille; /* +0x54 */
    int iOffsetPosX;                   /* +0x58 */
    int iOffsetPosY;                   /* +0x5c */
    int p_cVirtualScreen;              /* +0x60 */
    int lPitch;                        /* +0x64 */
    int p_vSpecificToXD;               /* +0x68 */
    short hDevice;                     /* +0x6c */
    short hViewport;                   /* +0x6e */
};

struct GLD_tdstDeviceAttributes_ {
    unsigned int dwHeight;             /* +0x0 */
    unsigned int dwWidth;              /* +0x4 */
    float xPixelDimensionX;            /* +0x8 */
    float xPixelDimensionY;            /* +0xc */
    int p_cVirtualScreen;              /* +0x10 */
    int lPitch;                        /* +0x14 */
    int p_sZBuffer;                    /* +0x18 */
    unsigned int dwFullScreenModeX;    /* +0x1c */
    unsigned int dwFullScreenModeY;    /* +0x20 */
    unsigned int dwFullScreenModeBpp;  /* +0x24 */
    int hFullScreenModeWnd;            /* +0x28 */
    int hNormalModeWnd;                /* +0x2c */
    int bFullScreen;                   /* +0x30 */
    unsigned int uiTypeDriver;         /* +0x34 */
    stPOINT pClientOnPrimary;          /* +0x38 */
    stRECT rtClientRect;               /* +0x40 */
    stRECT rtWindowRect;               /* +0x50 */
};

struct GLI_tdstCamera_ {
    int lCameraMode;                               /* +0x0 */
    unsigned char _extractor_padding_00[12];       /* +0x4..0xf */
    MAT_tdstTransformation_ stMatrix;              /* +0x10 */
    float xAlphaX;                                 /* +0x70 */
    float xAlphaY;                                 /* +0x74 */
    float xNear;                                   /* +0x78 */
    float xFar;                                    /* +0x7c */
    float xScreen;                                 /* +0x80 */
    GLI_tdst2DVertex_ stScale;                     /* +0x84 */
    GLI_tdst2DVertex_ stTrans;                     /* +0x90 */
    float xXProjectionRatio;                       /* +0x9c */
    float xYProjectionRatio;                       /* +0xa0 */
    MTH3D_tdstVector_ stNormPlaneLeft;             /* +0xa4 */
    float xDistPlaneLeft;                          /* +0xb0 */
    MTH3D_tdstVector_ stNormPlaneRight;            /* +0xb4 */
    float xDistPlaneRight;                         /* +0xc0 */
    MTH3D_tdstVector_ stNormPlaneUp;               /* +0xc4 */
    float xDistPlaneUp;                            /* +0xd0 */
    MTH3D_tdstVector_ stNormPlaneDown;             /* +0xd4 */
    float xDistPlaneDown;                          /* +0xe0 */
    float xRatio;                                  /* +0xe4 */
    unsigned char ucCameraTransparency;            /* +0xe8 */
    float xTranspDist;                             /* +0xec */
    unsigned char bCameraIsMirrored;               /* +0xf0 */
};

/* External engine entry points used by this unit. */
extern int GLD_bGetDeviceAttributes(short hDev, GLD_tdstDeviceAttributes_* pstDevAttrib);
extern int GLD_bGetViewportAttributes(short hDev, short hVP, GLD_tdstViewportAttributes_* pstViewAttrib);
extern GLI_tdstCamera_* p_stCamAntiBug;
extern float tanf(float x);
extern void MAT_fn_vInvert(MAT_tdstTransformation_* pDest, MAT_tdstTransformation_* pSource);
extern float GLI_g_fCurrentCameraRatio;
extern float GLI_g_fCurrentCameraxAngle;
extern char g_cSinusEffectState;

void* HMU_fn_p_vMalloc(unsigned int u32Size, unsigned char bTempMalloc);

/* addr: 0x002b2260  size: 224 bytes */
void GLI_xCreateCamera(GLI_tdstCamera_** h_stCam, int lCameraMode)
{
    *h_stCam = (GLI_tdstCamera_*)HMU_fn_p_vMalloc(0x100, 0);
    if (*h_stCam != NULL)
    {
        (*h_stCam)->lCameraMode = lCameraMode;
        switch ((*h_stCam)->lCameraMode)
        {
        case 100:
        case 101:
            (*h_stCam)->xAlphaX = 1.0f;
            (*h_stCam)->xAlphaY = 1.0f;
            break;
        case 102:
        case 103:
            (*h_stCam)->xAlphaX = 0.7853982f;
            (*h_stCam)->xAlphaY = 0.7853982f;
            break;
        }
        (*h_stCam)->xNear = 0.25f;
        (*h_stCam)->xFar = 10000.0f;
        (*h_stCam)->xRatio = (*h_stCam)->xAlphaY / (*h_stCam)->xAlphaX;
    }
}

/* R5900 min.s/max.s; MWCC compiles the C comparison as compare-and-branch. */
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
extern void GEO_vGetPointOfObject(GEO_tdstGeometricObject_* hObject, MTH3D_tdstVector_* p_stPoint, short xIndexOfPoint);
extern void MAT_fn_vCompose(MAT_tdstTransformation_* _hDest, MAT_tdstTransformation_* _hA, MAT_tdstTransformation_* _hB);
extern void GLI_xSerialLinearOp(int lNbOfVertex, MTH3D_tdstVector_* p_stSource, MTH4D_tdstVector_* p_stDest, MAT_tdstTransformation_* p_stMatrix);
extern void GLI_xSerialProjection(GLI_tdstCamera_* p_stCam, int lNbOfVertex, MTH4D_tdstVector_* p_stSource, GLI_tdstAligned2DVector_* p_stDest);
extern void GLI_vSinusEffetOn3DVertex(MTH3D_tdstVector_* p_stVertex3D);

/* The retail unit computes a square root with the R5900 sqrt.s instruction,
 * which no C expression can produce under the project baseline. */
#define MTH_SQRT_TO(_result, _value) \
    asm { sqrt.s _result, _value }

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
unsigned char GLI_vAdjustCameraToMirror(GEO_tdstGeometricObject_* hHandleOfGometricMirror, MAT_tdstTransformation_* hGlobalMatrixOfMirror, MAT_tdstTransformation_* hMatrixOfCamera, GLI_tdstCamera_* pstCamera, GLD_tdstViewportAttributes_* p_stVpt, int lDrawModeMask);
void GLI_xAdjustCameraToViewport2(GLD_tdstDeviceAttributes_* p_stDev, GLD_tdstViewportAttributes_* p_stVpt, GLI_tdstCamera_* p_stCam);
void GLI_vGet3DVertexFromScreenPos(GLD_tdstViewportAttributes_* p_stVpt, MTH3D_tdstVector_* p_stPos3D, float xRatioX, float xRatioY, float xSize);
void GLI_xAdjustCameraToViewport(short hDevice, short hViewport, GLI_tdstCamera_* p_stCam);

void GLI_xAdjustCameraToViewport(short hDevice, short hViewport, GLI_tdstCamera_* p_stCam)
{
    GLD_tdstDeviceAttributes_ stDevAttrib;
    GLD_tdstViewportAttributes_ stViewAttrib;

    if (GLD_bGetDeviceAttributes(hDevice, &stDevAttrib))
    {
        if (GLD_bGetViewportAttributes(hDevice, hViewport, &stViewAttrib))
        {
            if (p_stCam == NULL)
                p_stCam = p_stCamAntiBug;
            else
                p_stCamAntiBug = p_stCam;

            GLI_xAdjustCameraToViewport2(&stDevAttrib, &stViewAttrib, p_stCam);
        }
    }
}

/* MatSp.h inline: the VU0 macro-mode instructions have no C form.
 * Matches only under 3.0.3; p_stVtmp is assigned first (retail sets up the
 * matrix pointer register after the Vtmp one). */
inline void MAT_fn_vApplyOnVertex(MTH3D_tdstVector_* VectDest, MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* VectA)
{
    MTH4D_tdstVector_ Vtmp;
    MTH4D_tdstVector_* p_stVtmp;
    MTH4D_tdstMatrix_* p_stMatrix;

    p_stVtmp = &Vtmp; p_stMatrix = &_hTransform->stTransformMatrix;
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
    *(unsigned int*)&VectDest->xX = *(unsigned int*)&Vtmp.xX; *(unsigned int*)&VectDest->xY = *(unsigned int*)&Vtmp.xY; *(unsigned int*)&VectDest->xZ = *(unsigned int*)&Vtmp.xZ;
}

void GLI_vGet3DVertexFromScreenPos(GLD_tdstViewportAttributes_* p_stVpt, MTH3D_tdstVector_* p_stPos3D, float xRatioX, float xRatioY, float xSize)
{
    MAT_tdstTransformation_ stMatrix;
    MAT_tdstTransformation_ stInvMatrix;
    MTH3D_tdstVector_ stVec;
    GLI_tdstCamera_* p_stCam;
    float fRatio;
    GLI_tdst2DVertex_ stPos2D;
    float xScreen;

    fRatio = (float)p_stVpt->dwWidth / 640.0f;
    stPos2D.xX = 640.0f * xRatioX;
    stPos2D.xY = 480.0f * xRatioY;

    p_stCam = *(GLI_tdstCamera_**)p_stVpt->p_vSpecificToXD;

    switch (p_stCam->lCameraMode)
    {
    case 100:
    case 101:
        xScreen = 0.1f;
        break;
    case 102:
    case 103:
        xScreen = p_stCam->xScreen * (float)p_stVpt->dwWidth / 640.0f;
        break;
    default:
        p_stPos3D->xZ = 0.0f;
        p_stPos3D->xY = 0.0f;
        p_stPos3D->xX = 0.0f;
        return;
    }

    if (xSize != 0.0f)
    {
        stVec.xX = ((stPos2D.xX - 320.0f) / p_stCam->stScale.xX) / xSize;
        stVec.xY = ((stPos2D.xY - 240.0f) / p_stCam->stScale.xY) / xSize;
        stVec.xZ = xScreen * ((1.0f + xSize) / xSize);
        stVec.xZ = stVec.xZ / (fRatio * fRatio);
    }
    else
    {
        stVec.xX = (stPos2D.xX - 320.0f) / p_stCam->stScale.xX;
        stVec.xY = (stPos2D.xY - 240.0f) / p_stCam->stScale.xY;
        stVec.xZ = 0.0f;
    }

    stMatrix = p_stCam->stMatrix;
    MAT_fn_vInvert(&stInvMatrix, &stMatrix);
    MAT_fn_vApplyOnVertex(p_stPos3D, &stInvMatrix, &stVec);
}

inline float MTH_M_xSqrt(float _xA)
{
    float _xResult;
    asm { sqrt.s _xResult, _xA }
    return _xResult;
}

#define MTH_M_xInvSqrt(_xA) (1.0f / MTH_M_xSqrt(_xA))

void GLI_xAdjustCameraToViewport2(GLD_tdstDeviceAttributes_* p_stDev, GLD_tdstViewportAttributes_* p_stVpt, GLI_tdstCamera_* p_stCam)
{
    float xVptWidthInPix, xVptHeightInPix;
    float xVptWidthInMeters;
    float xVptRatio;
    float fZ, fOoL, fH;

    xVptWidthInPix = (float)p_stVpt->dwWidth;
    xVptWidthInMeters = xVptWidthInPix * p_stDev->xPixelDimensionX;
    xVptHeightInPix = (float)p_stVpt->dwHeight;
    xVptRatio = (xVptHeightInPix * p_stDev->xPixelDimensionY) / xVptWidthInMeters;

    p_stCam->stTrans.xX = (int)p_stVpt->iOffsetPosX + 0.5f * xVptWidthInPix;
    p_stCam->stTrans.xY = (int)p_stVpt->iOffsetPosY + 0.5f * xVptHeightInPix;

    switch (p_stCam->lCameraMode)
    {
    case 103:
        p_stCam->xXProjectionRatio = 1.0f / tanf(0.5f * p_stCam->xAlphaX);
        p_stCam->xYProjectionRatio = 0.75f * (1.0f / tanf(0.5f * p_stCam->xAlphaY)) / xVptRatio;
        p_stCam->xScreen = (0.5f * xVptWidthInMeters) * p_stCam->xXProjectionRatio;
        p_stCam->stScale.xX = -(1.0f / p_stDev->xPixelDimensionX);
        p_stCam->stScale.xY = -(xVptHeightInPix / ((2.0f * p_stCam->xScreen) / p_stCam->xYProjectionRatio));

        {
            fH = (float)((int)(p_stVpt->dwClipRightInPix - p_stVpt->iOffsetPosX) - (int)(p_stVpt->dwWidth / 2));
            fZ = (p_stVpt->dwWidth / 2) / tanf(0.5f * (1.4f * p_stCam->xAlphaX));

            fOoL = fZ * fZ + fH * fH;
            fOoL = MTH_M_xInvSqrt(fOoL);

            p_stCam->stNormPlaneLeft.xX = -fZ * fOoL;
            p_stCam->stNormPlaneLeft.xY = 0.0f;
            p_stCam->stNormPlaneLeft.xZ = -fH * fOoL;

            fH = (float)((int)(p_stVpt->dwWidth / 2) - (int)(p_stVpt->dwClipLeftInPix - p_stVpt->iOffsetPosX));

            fOoL = fZ * fZ + fH * fH;
            fOoL = MTH_M_xInvSqrt(fOoL);

            p_stCam->stNormPlaneRight.xX = fZ * fOoL;
            p_stCam->stNormPlaneRight.xY = 0.0f;
            p_stCam->stNormPlaneRight.xZ = -fH * fOoL;
        }

        {
            fH = (float)((int)(p_stVpt->dwClipBottomInPix - p_stVpt->iOffsetPosY) - (int)(p_stVpt->dwHeight / 2));
            fZ = (p_stVpt->dwHeight / 2) / tanf(0.5f * (p_stCam->xAlphaY * xVptRatio / 0.75f));
            fOoL = fZ * fZ + fH * fH;
            fOoL = MTH_M_xInvSqrt(fOoL);

            p_stCam->stNormPlaneDown.xX = 0.0f;
            p_stCam->stNormPlaneDown.xY = -fZ * fOoL;
            p_stCam->stNormPlaneDown.xZ = -fH * fOoL;

            fH = (float)((int)(p_stVpt->dwHeight / 2) - ((int)p_stVpt->dwClipTopInPix - p_stVpt->iOffsetPosY));
            fOoL = fZ * fZ + fH * fH;
            fOoL = MTH_M_xInvSqrt(fOoL);

            p_stCam->stNormPlaneUp.xX = 0.0f;
            p_stCam->stNormPlaneUp.xY = fZ * fOoL;
            p_stCam->stNormPlaneUp.xZ = -fH * fOoL;
        }

        p_stCam->xDistPlaneUp = 0.0f;
        p_stCam->xDistPlaneDown = 0.0f;
        p_stCam->xDistPlaneRight = 0.0f;
        p_stCam->xDistPlaneLeft = 0.0f;
        break;
    }
    GLI_g_fCurrentCameraRatio = 4.0f / 3.0f;
    GLI_g_fCurrentCameraxAngle = 0.75f * (180.0f * p_stCam->xAlphaX) / 3.1415927f;
}

unsigned char GLI_vAdjustCameraToMirror(GEO_tdstGeometricObject_* hHandleOfGometricMirror, MAT_tdstTransformation_* hGlobalMatrixOfMirror, MAT_tdstTransformation_* hMatrixOfCamera, GLI_tdstCamera_* pstCamera, GLD_tdstViewportAttributes_* p_stVpt, int lDrawModeMask)
{
    MTH3D_tdstVector_ pstPointOfRectangleMirror[4];
    MTH4D_tdstVector_ pstAligned3DPointOfRectangleMirror[4];
    MTH4D_tdstVector_ pstAligned3DCorrectedPointOfRectangleMirror[5];
    GLI_tdstAligned2DVector_ pstAligned2DProjectedPointOfRectangleMirror[5];
    MTH4D_tdstVector_* al;
    unsigned char* pb;
    short i;
    short j;
    short xTempIndexForRectangle;
    float fXMin;
    float fXMax;
    float fYMin;
    float fYMax;
    float fXMin1;
    float fXMax1;
    float fYMax1;
    float xConstantMinForZ;
    float xConstantDivForZ;
    MAT_tdstTransformation_ stMatrixFromSuperObjectToCamera;
    unsigned char bIDrawTheMirrorNormally;
    unsigned char p_bPointOfMirrorIsBehindCamera[4];
    float fNear;
    short xNewNbPoints;

    bIDrawTheMirrorNormally = 1;

    fXMin1 = (float)p_stVpt->dwClipLeftInPix;
    fXMax1 = (float)p_stVpt->dwClipRightInPix;
    fYMax1 = (float)p_stVpt->dwClipBottomInPix;

    xTempIndexForRectangle = hHandleOfGometricMirror->xNbPoints;
    for (j = 0; j < 4; j++)
    {
        xTempIndexForRectangle--;
        GEO_vGetPointOfObject(hHandleOfGometricMirror, &pstPointOfRectangleMirror[j], xTempIndexForRectangle);
    }

    MAT_fn_vCompose(&stMatrixFromSuperObjectToCamera, hMatrixOfCamera, hGlobalMatrixOfMirror);

    GLI_xSerialLinearOp(4, pstPointOfRectangleMirror, pstAligned3DPointOfRectangleMirror, &stMatrixFromSuperObjectToCamera);

    fNear = pstCamera->xFar;
    for (j = 0; j < 4; j++)
    {
        if (((g_cSinusEffectState == 1) && ((lDrawModeMask & 0x80000000) == 0)) ||
            ((g_cSinusEffectState == 2) && (lDrawModeMask & 0x80000000)) ||
            (g_cSinusEffectState == 3))
            GLI_vSinusEffetOn3DVertex((MTH3D_tdstVector_*)&pstAligned3DPointOfRectangleMirror[j]);

        fNear = MTH_M_xMin(fNear, pstAligned3DPointOfRectangleMirror[j].xZ);

        if (pstAligned3DPointOfRectangleMirror[j].xZ < pstCamera->xNear)
            p_bPointOfMirrorIsBehindCamera[j] = 1;
        else
            p_bPointOfMirrorIsBehindCamera[j] = 0;
    }

    xConstantMinForZ = pstCamera->xNear = MTH_M_xMax(fNear, pstCamera->xNear);

    if ((((unsigned char*)p_bPointOfMirrorIsBehindCamera)[0]) ||
        (p_bPointOfMirrorIsBehindCamera[1]) ||
        (p_bPointOfMirrorIsBehindCamera[2]) ||
        (p_bPointOfMirrorIsBehindCamera[3]))
        bIDrawTheMirrorNormally = 0;

    if (bIDrawTheMirrorNormally)
    {
        GLI_xSerialProjection(pstCamera, 4, pstAligned3DPointOfRectangleMirror, pstAligned2DProjectedPointOfRectangleMirror);

        fXMin = fXMax1;
        fXMax = fXMin1;
        fYMin = fYMax1;
        fYMax = fXMin1;

        for (j = 0; j < 4; j++)
        {
            if (pstAligned2DProjectedPointOfRectangleMirror[j].xX < fXMin) fXMin = pstAligned2DProjectedPointOfRectangleMirror[j].xX;
            if (pstAligned2DProjectedPointOfRectangleMirror[j].xX > fXMax) fXMax = pstAligned2DProjectedPointOfRectangleMirror[j].xX;
            if (pstAligned2DProjectedPointOfRectangleMirror[j].xY < fYMin) fYMin = pstAligned2DProjectedPointOfRectangleMirror[j].xY;
            if (pstAligned2DProjectedPointOfRectangleMirror[j].xY > fYMax) fYMax = pstAligned2DProjectedPointOfRectangleMirror[j].xY;
        }

        if (fXMin > fXMax) return 0;
        if (fYMin > fYMax) return 0;

        fXMin = fXMin - 1.0f;
        fXMax = fXMax + 1.0f;
        fYMin = fYMin - 1.0f;
        fYMax = fYMax + 1.0f;

        if (fXMin < fXMin1) fXMin = fXMin1;

        if (fXMax > fXMax1) fXMax = fXMax1;

        if (fYMax > fYMax1) fYMax = fYMax1;

        /* p_stVpt->dwClipLeftInPix = (long)fXMin; ... */

        return 1;
    }
    else
    {
        if ((p_bPointOfMirrorIsBehindCamera[0]) &&
            (p_bPointOfMirrorIsBehindCamera[1]) &&
            (p_bPointOfMirrorIsBehindCamera[2]) &&
            (p_bPointOfMirrorIsBehindCamera[3]))
            return 0;
        else
        {
            xNewNbPoints = 0;

            for (i = 0; i < 4; i++)
            {
                pb = (unsigned char*)(int)p_bPointOfMirrorIsBehindCamera;
                al = (MTH4D_tdstVector_*)(int)pstAligned3DPointOfRectangleMirror;
                if (!pb[i])
                {
                    pstAligned3DCorrectedPointOfRectangleMirror[xNewNbPoints].xX = al[i].xX;
                    pstAligned3DCorrectedPointOfRectangleMirror[xNewNbPoints].xY = al[i].xY;
                    pstAligned3DCorrectedPointOfRectangleMirror[xNewNbPoints].xZ = al[i].xZ;
                    xNewNbPoints++;
                }
                else
                {
                    short xIPlusTemp = (i + 1) % 4;
                    if (!pb[xIPlusTemp])
                    {
                        xConstantDivForZ = (xConstantMinForZ - al[i].xZ) / al[xIPlusTemp].xZ;

                        pstAligned3DCorrectedPointOfRectangleMirror[xNewNbPoints].xX =
                            al[i].xX + xConstantDivForZ * al[xIPlusTemp].xX;

                        pstAligned3DCorrectedPointOfRectangleMirror[xNewNbPoints].xY =
                            al[i].xY + xConstantDivForZ * al[xIPlusTemp].xY;

                        pstAligned3DCorrectedPointOfRectangleMirror[xNewNbPoints].xZ = xConstantMinForZ;
                        xNewNbPoints++;
                    }

                    xIPlusTemp = (i + 3) % 4;
                    if (!pb[xIPlusTemp])
                    {
                        xConstantDivForZ = (xConstantMinForZ - al[i].xZ) / al[xIPlusTemp].xZ;

                        pstAligned3DCorrectedPointOfRectangleMirror[xNewNbPoints].xX =
                            al[i].xX + xConstantDivForZ * al[xIPlusTemp].xX;

                        pstAligned3DCorrectedPointOfRectangleMirror[xNewNbPoints].xY =
                            al[i].xY + xConstantDivForZ * al[xIPlusTemp].xY;

                        pstAligned3DCorrectedPointOfRectangleMirror[xNewNbPoints].xZ = xConstantMinForZ;
                        xNewNbPoints++;
                    }
                }
            }

            GLI_xSerialProjection(pstCamera, xNewNbPoints, pstAligned3DCorrectedPointOfRectangleMirror, pstAligned2DProjectedPointOfRectangleMirror);

            fXMin = fXMax1;
            fXMax = fXMin1;
            fYMin = fYMax1;
            fYMax = fXMin1;

            for (j = 0; j < xNewNbPoints; j++)
            {
                if (pstAligned2DProjectedPointOfRectangleMirror[j].xX < fXMin) fXMin = pstAligned2DProjectedPointOfRectangleMirror[j].xX;
                if (pstAligned2DProjectedPointOfRectangleMirror[j].xX > fXMax) fXMax = pstAligned2DProjectedPointOfRectangleMirror[j].xX;
                if (pstAligned2DProjectedPointOfRectangleMirror[j].xY < fYMin) fYMin = pstAligned2DProjectedPointOfRectangleMirror[j].xY;
                if (pstAligned2DProjectedPointOfRectangleMirror[j].xY > fYMax) fYMax = pstAligned2DProjectedPointOfRectangleMirror[j].xY;
            }

            if (fXMin > fXMax) return 0;
            if (fYMin > fYMax) return 0;

            fXMin = fXMin - 1.0f;
            fXMax = fXMax + 1.0f;
            fYMin = fYMin - 1.0f;
            fYMax = fYMax + 1.0f;

            if (fXMin < fXMin1) fXMin = fXMin1;

            if (fXMax > fXMax1) fXMax = fXMax1;

            if (fYMax > fYMax1) fYMax = fYMax1;

            /* p_stVpt->dwClipLeftInPix = (long)fXMin; ... */

            return 1;
        }
    }
}
