/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\SCT\Sectmir.c */

#include "r3/SECT.h"
#include "r3/SAI.h"
#include "r3/CINE.h"
#include <stddef.h>
#include "r3/HIE.h"
#include "r3/MTH3DVec.h"

typedef struct _SND_tdstBlockEvent _SND_tdstBlockEvent;
typedef struct stRECT stRECT;
typedef struct stPOINT stPOINT;
typedef struct GLD_tdstDeviceAttributes_ GLD_tdstDeviceAttributes_;

struct stRECT {
    int left; /* +0x0 */
    int top; /* +0x4 */
    int right; /* +0x8 */
    int bottom; /* +0xc */
};

struct stPOINT {
    int x; /* +0x0 */
    int y; /* +0x4 */
};

struct GLD_tdstDeviceAttributes_ {
    unsigned int dwHeight; /* +0x0 */
    unsigned int dwWidth; /* +0x4 */
    float xPixelDimensionX; /* +0x8 */
    float xPixelDimensionY; /* +0xc */
    int p_cVirtualScreen; /* +0x10 */
    int lPitch; /* +0x14 */
    int p_sZBuffer; /* +0x18 */
    unsigned int dwFullScreenModeX; /* +0x1c */
    unsigned int dwFullScreenModeY; /* +0x20 */
    unsigned int dwFullScreenModeBpp; /* +0x24 */
    int hFullScreenModeWnd; /* +0x28 */
    int hNormalModeWnd; /* +0x2c */
    int bFullScreen; /* +0x30 */
    unsigned int uiTypeDriver; /* +0x34 */
    stPOINT pClientOnPrimary; /* +0x38 */
    stRECT rtClientRect; /* +0x40 */
    stRECT rtWindowRect; /* +0x50 */
};

unsigned long SCT_g_ulDisplayingAgos;
unsigned char g_bMirrorOnly;
unsigned int SCT_g_DrawingMirrored;
unsigned char bViewingInMirror;
int g_p_stCurrentMatrix;
int HIE_g_hCurrentMatrix;
int HIE_g_a_hMatrixStack[50];
int HIE_g_lNbMatrixInStack;
GEO_tdstColor_ GLI_stFogColor;
float GLI_xFogInfinite;
float GLI_xFogFar;
float GLI_xFogBlendFar;
float GLI_xFogNear;
float GLI_xFogBlendNear;
char GLI_cGlobalFogIsOn;

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void SCT_fn_vInitMaterialForGoThrough(void);
void SCT_fn_vInitMirrorFlagForAllSectors(HIE_tdstSuperObject_* _hStaticRoot);
void SCT_fn_vDoPreClippingForPortal(HIE_tdstSuperObject_* _hSector);
void SCT_fn_vPreClippingForOnePortal(HIE_tdstSuperObject_* _hIPOMirror);
void SCT_fn_vSendSectorWhereIAmToViewportWithMirror(MTH3D_tdstVector_* _p_stAbsolutePositionOfCamera, short _hDevice, short _hViewport, GLD_tdstViewportAttributes_* _p_stVpt, HIE_tdstSuperObject_* _hSprObjSector, int _lDrawMask);
int fn_iZCompare(void* arg1, void* arg2);
void SCT_fn_vFindAllMirrorsInVisibleSector(GLD_tdstViewportAttributes_* _p_stVpt, HIE_tdstSuperObject_* _hSprObjSector, HIE_tdstSuperObject_** p_hHandleOfMirror, GEO_tdstGeometricObject_** p_hHandleOfGometricMirror, HIE_tdstSuperObject_** p_hSectorOfMirror, short* p_shNbOfMirrors);

unsigned char HIE_fn_bFindMirrorInHierarchy(HIE_tdstSuperObject_* hSO);
unsigned char fn_bIsTransitionInProgress(void);
void HIE_fn_hFindAllMirrorsInHierarchy(GLD_tdstViewportAttributes_* _hVpt, HIE_tdstSuperObject_* _hSprObj, HIE_tdstSuperObject_** p_hHandleOfMirror, GEO_tdstGeometricObject_** p_hHandleOfGeometricMirror, short* p_shNbOfMirrors, short shNbMaxOfMirrors);


#define MTH3D_M_xDotProductVector(_a, _b) MTH3D_M_xDotProduct((_a)->xX, (_b)->xX, (_a)->xY, (_b)->xY, (_a)->xZ, (_b)->xZ)
inline void MAT_M_vGetTranslation(MAT_tdstTransformation_* _hMatrix, MTH3D_tdstVector_* _p_stTrans)
{
    ((int*)_p_stTrans)[0] = *(int*)&((MTH3D_tdstVector_*)&_hMatrix->stTransformMatrix.stCol_3)->xX;
    ((int*)_p_stTrans)[1] = *(int*)&((MTH3D_tdstVector_*)&_hMatrix->stTransformMatrix.stCol_3)->xY;
    ((int*)_p_stTrans)[2] = *(int*)&((MTH3D_tdstVector_*)&_hMatrix->stTransformMatrix.stCol_3)->xZ;
}
inline void MAT_M_vSetTranslation(MAT_tdstTransformation_* _hMatrix, MTH3D_tdstVector_* _p_stTrans)
{
    if (_hMatrix->eType == MAT_eTransform_Identity) _hMatrix->eType = MAT_eTransform_Translation;
    *(int*)&((MTH3D_tdstVector_*)&_hMatrix->stTransformMatrix.stCol_3)->xX = ((int*)_p_stTrans)[0]; *(int*)&((MTH3D_tdstVector_*)&_hMatrix->stTransformMatrix.stCol_3)->xY = ((int*)_p_stTrans)[1]; *(int*)&((MTH3D_tdstVector_*)&_hMatrix->stTransformMatrix.stCol_3)->xZ = ((int*)_p_stTrans)[2];
    _hMatrix->stTransformMatrix.stCol_3.xW = 1.0f;
}
void MAT_fn_vSetIdentity(MAT_tdstTransformation_* _hMatrix);
void MAT_fn_vInvert(MAT_tdstTransformation_* _hDest, MAT_tdstTransformation_* _hSource);
void MAT_fn_vCompose(MAT_tdstTransformation_* _hDest, MAT_tdstTransformation_* _hA, MAT_tdstTransformation_* _hB);
void MAT_fn_vSetRotationVectors(MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* _p_stVecI, MTH3D_tdstVector_* _p_stVecJ, MTH3D_tdstVector_* _p_stVecK);
inline float MTH3D_M_xDotProduct(float _xAX, float _xBX, float _xAY, float _xBY, float _xAZ, float _xBZ)
{
    float _xResult;
    asm { mula.s _xAX, _xBX }
    asm { madda.s _xAY, _xBY }
    asm { madd.s _xResult, _xAZ, _xBZ }
    return _xResult;
}

#pragma push
#pragma optimization_level 4
void SCT_fn_vGetSymMatrixOfCameraInMirror(MAT_tdstTransformation_* hMatrixOfCamera, MAT_tdstTransformation_* hMatrixOfSymCamera, MTH3D_tdstVector_* pstGlobalPositionOfSymCamera, MTH3D_tdstVector_* pstGlobalNormalOfMirror, MTH3D_tdstVector_* pstGlobalPointOfMirror)
{
    MAT_tdstTransformation_ stGlobalMatrixOfCamera;
    MAT_tdstTransformation_ stMulMatrixScale;
    MAT_tdstTransformation_ stTempMatrixForMultiplication;
    MTH3D_tdstVector_ stTransVector;
    float xTemp;
    MTH3D_tdstVector_ stTransVectorOfCamera;
    MTH3D_tdstVector_ pstModuleAxes[3];
    float a22;
    float a33;
    float a12;
    float a13;
    float a23;

    /* Compute the global matrix of the camera */
    MAT_fn_vSetIdentity(&stGlobalMatrixOfCamera);
    MAT_fn_vInvert(&stGlobalMatrixOfCamera, hMatrixOfCamera);

    /* Compute the symmetry matrix */
    MAT_fn_vSetIdentity(&stMulMatrixScale);

    a22 = 1.0f - 2.0f * (pstGlobalNormalOfMirror->xY * pstGlobalNormalOfMirror->xY);
    a33 = 1.0f - 2.0f * (pstGlobalNormalOfMirror->xZ * pstGlobalNormalOfMirror->xZ);
    a12 = -2.0f * (pstGlobalNormalOfMirror->xX * pstGlobalNormalOfMirror->xY);
    a13 = -2.0f * (pstGlobalNormalOfMirror->xX * pstGlobalNormalOfMirror->xZ);
    a23 = -2.0f * (pstGlobalNormalOfMirror->xY * pstGlobalNormalOfMirror->xZ);

    MTH3D_M_vSetVectorElements(&pstModuleAxes[0], 1.0f - 2.0f * (pstGlobalNormalOfMirror->xX * pstGlobalNormalOfMirror->xX), a12, a13);
    MTH3D_M_vSetVectorElements(&pstModuleAxes[1], a12, a22, a23);
    MTH3D_M_vSetVectorElements(&pstModuleAxes[2], a13, a23, a33);

    MAT_fn_vSetRotationVectors(&stMulMatrixScale, &pstModuleAxes[0], &pstModuleAxes[1], &pstModuleAxes[2]);

    MAT_M_vGetTranslation(&stGlobalMatrixOfCamera, &stTransVectorOfCamera);
    MTH3D_M_vSubVector(&stTransVector, &stTransVectorOfCamera, pstGlobalPointOfMirror);

    xTemp = -2.0f * MTH3D_M_xDotProductVector(&stTransVector, pstGlobalNormalOfMirror);

    MTH3D_M_vMulScalarVector(&stTransVector, xTemp, pstGlobalNormalOfMirror);

    MTH3D_M_vAddVector(&stTransVector, &stTransVector, &stTransVectorOfCamera);

    stTempMatrixForMultiplication = stGlobalMatrixOfCamera;
    MAT_fn_vCompose(&stGlobalMatrixOfCamera, &stMulMatrixScale, &stTempMatrixForMultiplication);

    MAT_M_vSetTranslation(&stGlobalMatrixOfCamera, &stTransVector);
    *(int*)&pstGlobalPositionOfSymCamera->xX = ((int*)&stTransVector)[0]; *(int*)&pstGlobalPositionOfSymCamera->xY = ((int*)&stTransVector)[1]; *(int*)&pstGlobalPositionOfSymCamera->xZ = ((int*)&stTransVector)[2];

    MAT_fn_vSetIdentity(hMatrixOfSymCamera);
    MAT_fn_vInvert(hMatrixOfSymCamera, &stGlobalMatrixOfCamera);
}
#pragma pop

void SCT_fn_vFindAllMirrorsInVisibleSector(GLD_tdstViewportAttributes_* _p_stVpt, HIE_tdstSuperObject_* _hSprObjSector, HIE_tdstSuperObject_** p_hHandleOfMirror, GEO_tdstGeometricObject_** p_hHandleOfGometricMirror, HIE_tdstSuperObject_** p_hSectorOfMirror, short* p_shNbOfMirrors)
{
    SECT_tdstListOfSOSectorsInGraphicInteraction_* hGraphicElement;
    short xI;
    short i;
    short shTempNbOfMirrors;

    *p_shNbOfMirrors = 0;
    if (fn_bIsTransitionInProgress())
        return;

    if (!(_hSprObjSector->lDrawModeMask & 0x10000000))
        HIE_fn_hFindAllMirrorsInHierarchy(_p_stVpt, _hSprObjSector, p_hHandleOfMirror, p_hHandleOfGometricMirror, p_shNbOfMirrors, 6);

    for (i = 0; i < *p_shNbOfMirrors; i++)
        p_hSectorOfMirror[i] = _hSprObjSector;

    for (xI = _hSprObjSector->hLinkedObject.p_stSector->stListOfSectorsInGraphicInteraction.lNumberOfElementsOpt,
         hGraphicElement = _hSprObjSector->hLinkedObject.p_stSector->stListOfSectorsInGraphicInteraction.hFirstElementOpt;
         xI > 0; hGraphicElement++, xI--)
    {
        shTempNbOfMirrors = *p_shNbOfMirrors;
        if (!(hGraphicElement->hPointerOfSectorSO->lDrawModeMask & 0x10000000))
            HIE_fn_hFindAllMirrorsInHierarchy(_p_stVpt, hGraphicElement->hPointerOfSectorSO, p_hHandleOfMirror,
                p_hHandleOfGometricMirror, p_shNbOfMirrors, 6);

        for (i = shTempNbOfMirrors; i < *p_shNbOfMirrors; i++)
            p_hSectorOfMirror[i] = hGraphicElement->hPointerOfSectorSO;
    }
}

int fn_iZCompare(void* arg1, void* arg2)
{
    float x;
    x = ((MTH3D_tdstVector_*)arg2)->xZ -
        ((MTH3D_tdstVector_*)arg1)->xZ;
    return x;
}

void* memcpy(void*, const void*, unsigned int);
void qsort(void* base, unsigned int n, unsigned int size, int (*cmp)(void*, void*));
HIE_tdstSuperObject_* CAM_fn_hGetActiveCamera(int lViewportNumber);
float fn_xGetSectorZFar(HIE_tdstSuperObject_* _hSprObjSector);
void GEO_fn_vComputeCameraParametersForCulling(GLD_tdstViewportAttributes_* p_stVpt, float _xZFar);
void GLI_vSetFog2(float xBlendNear, float xNear, float xBlendFar, float xFar, float xInfinite, GEO_tdstColor_* p_stColor);
void GLI_vFogOn(void);
unsigned char GAM_MultiVP_fn_ucGetNumberOfPlayers(void);
void GLI_vSetViewportVars(GLD_tdstViewportAttributes_* p_stVpt);
int GLD_bGetDeviceAttributes(short hDev, GLD_tdstDeviceAttributes_* pstDevAttrib);
void GEO_vGetPointOfObject(GEO_tdstGeometricObject_* hObject, MTH3D_tdstVector_* p_stPoint, short xIndexOfPoint);
void GEO_vGetNormalOfGeometricObjectElement(GEO_tdstGeometricObject_* hObject, short xElementIndex, short xDataElementIndex, MTH3D_tdstVector_* p_stNormal);
void MAT_fn_vRemoveScale(MAT_tdstTransformation_* _hDest, MAT_tdstTransformation_* _hSource);
void MAT_fn_vApplyOnVector(MTH3D_tdstVector_* _p_stDest, MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* _p_stSource);
HIE_tdstSuperObject_* fn_hGetPortalCamera(HIE_tdstSuperObject_* _hSprObj);
int GLI_xGetViewportCamera(short hDev, short hVP, GLI_tdstCamera_** p_stCamera);
void GLI_vCopyCamera(GLI_tdstCamera_* p_stDst, GLI_tdstCamera_* p_stSrc);
void GLI_xGetCameraMatrix(GLI_tdstCamera_* pCam, MAT_tdstTransformation_* pMat);
void GLI_xSetCameraMatrix(GLI_tdstCamera_* p_stCam, MAT_tdstTransformation_* p_stMatrix);
void GLI_xSetViewportCamera(short hDev, short hVP, GLI_tdstCamera_* p_stCamera);
void SCT_fn_vGetSymMatrixOfCameraInMirror(MAT_tdstTransformation_* hMatrixOfCamera, MAT_tdstTransformation_* hMatrixOfSymCamera, MTH3D_tdstVector_* pstGlobalPositionOfSymCamera, MTH3D_tdstVector_* pstGlobalNormalOfMirror, MTH3D_tdstVector_* pstGlobalPointOfMirror);
unsigned char GLI_vAdjustCameraToMirror(GEO_tdstGeometricObject_* hHandleOfGometricMirror, MAT_tdstTransformation_* hGlobalMatrixOfMirror, MAT_tdstTransformation_* hMatrixOfCamera, GLI_tdstCamera_* pstCamera, GLD_tdstViewportAttributes_* p_stVpt, int lDrawModeMask);
void GLI_xAdjustCameraToViewport2(GLD_tdstDeviceAttributes_* p_stDev, GLD_tdstViewportAttributes_* p_stVpt, GLI_tdstCamera_* p_stCam);
void GLD_fn_vD3DUpdateViewMatrixFromCamera(GLD_tdstViewportAttributes_* p_stVpt);
void GLI_vSetWaterplane(GLD_tdstViewportAttributes_* p_stVpt, MTH3D_tdstVector_* p_stNormale, float xDistance);
void GLI_vSetWaterplaneOff(void);
void GLI_vSetWaterplaneOn(void);
void SCT_fn_vSendSectorWhereIAmToViewport(MTH3D_tdstVector_* _p_stAbsolutePositionOfCamera, GLD_tdstViewportAttributes_* _p_stVpt, HIE_tdstSuperObject_* _hSprObjSector, int _lDrawMask);
void GLI_DRV_SendAllTransparentEITs(void);
void AGO_vProcessAllParts(GLD_tdstViewportAttributes_* _p_stViewport);
unsigned int fn_ulStandardGameGetCustomBitsSO(HIE_tdstSuperObject_* hSupObj);
int GEO_lGetIndexedTriangleNbFaces(GEO_tdstGeometricObject_* hObject, short hElement);
void GEO_vGetFaceOfIndexedTriangles(GEO_tdstGeometricObject_* hObject, short hElement, short xIndexOfFace, short* p_xPoint1, short* p_xPoint2, short* p_xPoint3);
void MAT_fn_vSetIdentity(MAT_tdstTransformation_* _hTransform);
void MAT_fn_vSetRotationVectors(MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* _p_stI, MTH3D_tdstVector_* _p_stJ, MTH3D_tdstVector_* _p_stK);
void fn_vReputCharacterSuperObjectAtTheWorld(HIE_tdstSuperObject_* hSupObj);
void fn_v_SetRotationOneCharacterImmediateTeleportation(HIE_tdstSuperObject_* _hPerso, MTH3D_tdstVector_* _p_stI, MTH3D_tdstVector_* _p_stJ, MTH3D_tdstVector_* _p_stK);
void CAM_fn_vActualizeAViewport(int _lViewport);
HIE_tdstSuperObject_* GAM_fn_hGetCurrentSector(HIE_tdstSuperObject_* _hCharacter);
void GLI_xSendListToViewport(GLD_tdstViewportAttributes_* p_stVpt);
void GLI_xClearViewingList(void);
void GLI_ClearZBufferRegion(int a, int b, int c, int d);
void GLI_vProcessMirrorAfterEffect(void);
void GLI_vWaterplaneDisable2DSinus(void);
unsigned char HIE_fn_bInitCameraMatrixStack(GLD_tdstViewportAttributes_* _hVpt);
void HIE_fn_vPushMatrix(HIE_tdstSuperObject_* _hSprObj);
void SECT_fn_vSendDynamicLightsFromWhereIAmToViewport(GLD_tdstViewportAttributes_* _p_stVpt, HIE_tdstSuperObject_* _hSprObjSector);
void SECT_fn_vSendFogToViewport(GLD_tdstViewportAttributes_* _p_stVpt, HIE_tdstSuperObject_* _hSprObjSector);
void fn_vSendOneModuleToViewPort(GLD_tdstViewportAttributes_* _hVpt, HIE_tdstSuperObject_* _hSprObj, int _lDrawMask);
void GLI_v_DrawMirrorSuperObject(GLD_tdstViewportAttributes_* p_stVpt, HIE_tdstSuperObject_* _hSO);
void GLI_vClearListOfLightInViewport(GLD_tdstViewportAttributes_* p_stVpt);

/* Target writes COP0 register 24 (mtc0 zero, $24) several times; C cannot
 * express it. Spelled with the R5900 alias mtbpc, MWCC schedules it like an
 * ordinary instruction (delay slots, hazard nop) as retail did. */
inline void SCT_vMirClearCop0Register24(void)
{
    asm volatile { mtbpc zero }
}

/* R5900 accumulator dot product (mula.s/madda.s/madd.s): no C form. */
inline float SCT_xMirDot3(float _xAX, float _xBX, float _xAY, float _xBY, float _xAZ, float _xBZ)
{
    float _xResult;
    asm { mula.s _xAX, _xBX }
    asm { madda.s _xAY, _xBY }
    asm { madd.s _xResult, _xAZ, _xBZ }
    return _xResult;
}

inline float SCT_xMirDotProduct(MTH3D_tdstVector_* _p_stA, MTH3D_tdstVector_* _p_stB)
{
    return SCT_xMirDot3(_p_stA->xX, _p_stB->xX, _p_stA->xY, _p_stB->xY, _p_stA->xZ, _p_stB->xZ);
}

/* R5900 accumulator a*b - c*d (mula.s/msub.s): no C form under this baseline. */
inline float SCT_xMirMulSubMul(float _xA, float _xB, float _xC, float _xD)
{
    float _xResult;
    asm { mula.s _xA, _xB }
    asm { msub.s _xResult, _xC, _xD }
    return _xResult;
}

/* R5900 sqrt.s: no C form under this baseline. */
inline float SCT_xMirSqrt(float _xA)
{
    float _xResult;
    asm { sqrt.s _xResult, _xA }
    return _xResult;
}

inline float SCT_xMirNorm(MTH3D_tdstVector_* _p_stA)
{
    return SCT_xMirSqrt(SCT_xMirDotProduct(_p_stA, _p_stA));
}

/* MatSp.h inline: the VU0 macro-mode instructions have no C form. */
inline void SCT_vMirApplyOnVertex(MTH3D_tdstVector_* VectDest, MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* VectA)
{
    MTH4D_tdstVector_ Vtmp;
    MTH4D_tdstVector_* p_stVtmp;
    MTH4D_tdstMatrix_* p_stMatrix;

    p_stVtmp = &Vtmp;
    p_stMatrix = &_hTransform->stTransformMatrix;
    MTH3D_M_vCopyVector(&Vtmp, VectA);
    /* noreorder pins the VU0 block to retail's schedule. */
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
    MTH3D_M_vCopyVector(VectDest, &Vtmp);
}

inline void SCT_vMirSetTranslation(MAT_tdstTransformation_* _hMatrix, MTH3D_tdstVector_* _p_stTrans)
{
    if (_hMatrix->eType == MAT_eTransform_Identity)
        _hMatrix->eType = MAT_eTransform_Translation;
    MTH3D_M_vCopyVector(&_hMatrix->stTransformMatrix.stCol_3, _p_stTrans);
    _hMatrix->stTransformMatrix.stCol_3.xW = 1.0f;
}

/* Moves a camera super-object: retail runs this on one source line. */
inline void SCT_vMirSetCameraPosition(HIE_tdstSuperObject_* _hCamera, float _xX, float _xY, float _xZ)
{
    MTH3D_tdstVector_ stPosition;

    fn_vReputCharacterSuperObjectAtTheWorld(_hCamera);
    MTH3D_M_vSetVectorElements(&stPosition, _xX, _xY, _xZ);
    SCT_vMirSetTranslation(_hCamera->hLocalMatrix, &stPosition);
    {
        MAT_tdstTransformation_* hLocalMatrix = _hCamera->hLocalMatrix;
        MAT_fn_vCompose(_hCamera->hGlobalMatrix, _hCamera->hFatherDyn->hGlobalMatrix, hLocalMatrix);
    }
}

inline void SCT_M_vCopyVectorWords(MTH3D_tdstVector_* _d, MTH3D_tdstVector_* _s)
{
    MTH3D_M_vCopyVector(_d, _s);
}

inline void SCT_vMirGetTranslation(MAT_tdstTransformation_* _hMatrix, MTH3D_tdstVector_* _p_stTrans)
{
    SCT_M_vCopyVectorWords(_p_stTrans, (MTH3D_tdstVector_*)&_hMatrix->stTransformMatrix.stCol_3);
}

inline void SCT_vMirGetRotationVectors(MAT_tdstTransformation_* _hMatrix, MTH3D_tdstVector_* _p_stI, MTH3D_tdstVector_* _p_stJ, MTH3D_tdstVector_* _p_stK)
{
    SCT_M_vCopyVectorWords(_p_stI, (MTH3D_tdstVector_*)&_hMatrix->stTransformMatrix.stCol_0);
    SCT_M_vCopyVectorWords(_p_stJ, (MTH3D_tdstVector_*)&_hMatrix->stTransformMatrix.stCol_1);
    SCT_M_vCopyVectorWords(_p_stK, (MTH3D_tdstVector_*)&_hMatrix->stTransformMatrix.stCol_2);
}

/* HIE accessor, inline as in HiePick.c: passing the mirror super-object
 * through it delays the hGlobalMatrix load as retail does. */
inline MAT_tdstTransformation_* HIE_fn_hGetSuperObjectGlobalMatrix(HIE_tdstSuperObject_* hSuperObj)
{
    return hSuperObj->hGlobalMatrix;
}


void SCT_fn_vSendSectorWhereIAmToViewportWithMirror(MTH3D_tdstVector_* _p_stAbsolutePositionOfCamera, short _hDevice, short _hViewport, GLD_tdstViewportAttributes_* _p_stVpt, HIE_tdstSuperObject_* _hSprObjSector, int _lDrawMask)
{
    HIE_tdstSuperObject_* hHandleOfMirror[6];
    HIE_tdstSuperObject_* hSectorOfMirror[6];
    short shNbOfMirror;
    unsigned char p_bIDrawTheMirror[6];
    char bRejected[6];
    short i;
    GEO_tdstGeometricObject_* p_hHandleOfGeometricMirror[6];
    MTH3D_tdstVector_ stNormalOfMirror;
    MTH3D_tdstVector_ stPointOfMirror;
    MAT_tdstTransformation_* p_hGlobalMatrixOfMirror[6];
    MTH3D_tdstVector_ stI;
    MTH3D_tdstVector_ stGlobalPositionOfSymCamera;
    MAT_tdstTransformation_ stTransMatrix;
    GLI_tdstCamera_ stSymCam;
    GLI_tdstCamera_ stCopyCam;
    GLI_tdstCamera_* p_stCpyCam;
    float xWaterDistance;
    GLD_tdstDeviceAttributes_ stDevAttrib;
    HIE_tdstSuperObject_* hSprObjPortalSector;
    MTH3D_tdstVector_ stPreviousICam;
    MTH3D_tdstVector_ stPreviousJCam;
    MTH3D_tdstVector_ stPreviousKCam;
    MTH3D_tdstVector_ stPreviousPos = { 0.0f, 0.0f, 0.0f };
    HIE_tdstSuperObject_* hMainCamera;
    HIE_tdstSuperObject_* hPortalCamera;
    unsigned char bTVMode;
    char OneWasDrawn;
    MTH3D_tdstVector_ stTempVectorForMultiplication;
    SECT_tdstSector_* hSectorObject;
    short idxPt1;
    short idxPt2;
    short idxPt3;
    short idxPt[12];
    short xNbFaces;
    short k;
    short kk;
    MTH3D_tdstVector_ stICam;
    MTH3D_tdstVector_ stJCam;
    MTH3D_tdstVector_ stKCam;
    MTH3D_tdstVector_ stVect1;
    MTH3D_tdstVector_ stVect2;
    MTH3D_tdstVector_ stNormal;
    MTH3D_tdstVector_ stPoint[12];
    MAT_tdstTransformation_* hMatrix;
    MAT_tdstTransformation_ stMirrorMatrix;
    MAT_tdstTransformation_ stTmpMatrix;
    float fDot;
    unsigned int ulCustomBit;
    MTH3D_tdstVector_ VectTmp;
    float xNorm;

    hMainCamera = CAM_fn_hGetActiveCamera(0);
    SCT_vMirClearCop0Register24();
    GEO_fn_vComputeCameraParametersForCulling(_p_stVpt, fn_xGetSectorZFar(_hSprObjSector));
    if (GLI_cGlobalFogIsOn)
    {
        GLI_vSetFog2(GLI_xFogBlendNear, GLI_xFogNear, GLI_xFogBlendFar, GLI_xFogFar, GLI_xFogInfinite, &GLI_stFogColor);
        GLI_vFogOn();
    }

    if (GAM_MultiVP_fn_ucGetNumberOfPlayers() >= 2)
        shNbOfMirror = 0;
    else
        SCT_fn_vFindAllMirrorsInVisibleSector(_p_stVpt, _hSprObjSector, hHandleOfMirror, p_hHandleOfGeometricMirror, hSectorOfMirror, &shNbOfMirror);

    GLI_vSetViewportVars(_p_stVpt);
    SCT_g_DrawingMirrored = 1;
    if (shNbOfMirror)
    {
        OneWasDrawn = 0;
        for (i = 0; i < shNbOfMirror; i++)
            bRejected[i] = 0;

        GLD_bGetDeviceAttributes(_hDevice, &stDevAttrib);
        for (i = 0; i < 1; i++)
        {
            if (GAM_MultiVP_fn_ucGetNumberOfPlayers() >= 2)
                break;
            p_bIDrawTheMirror[i] = 1;
            p_hGlobalMatrixOfMirror[i] = HIE_fn_hGetSuperObjectGlobalMatrix(hHandleOfMirror[i]);
            GEO_vGetPointOfObject(p_hHandleOfGeometricMirror[i], &stTempVectorForMultiplication, 0);
            SCT_vMirApplyOnVertex(&stPointOfMirror, p_hGlobalMatrixOfMirror[i], &stTempVectorForMultiplication);
            GEO_vGetNormalOfGeometricObjectElement(p_hHandleOfGeometricMirror[i], 0, 0, &stTempVectorForMultiplication);
            stTransMatrix = *p_hGlobalMatrixOfMirror[i];
            MAT_fn_vRemoveScale(&stTransMatrix, &stTransMatrix);
            MAT_fn_vApplyOnVector(&stNormalOfMirror, &stTransMatrix, &stTempVectorForMultiplication);
            MTH3D_M_vSubVector(&stI, _p_stAbsolutePositionOfCamera, &stPointOfMirror);
            if (SCT_xMirDotProduct(&stI, &stNormalOfMirror) < 0.0f)
                p_bIDrawTheMirror[i] = 0;

            if (p_bIDrawTheMirror[i])
            {
                OneWasDrawn = 1;
                hPortalCamera = fn_hGetPortalCamera((hHandleOfMirror[i])->hLinkedObject.p_stSuperObject);
                if (!hPortalCamera)
                {
                    GLI_xGetViewportCamera(_hDevice, _hViewport, &p_stCpyCam);
                    GLI_vCopyCamera(&stSymCam, p_stCpyCam);
                    GLI_vCopyCamera(&stCopyCam, p_stCpyCam);
                    GLI_xGetCameraMatrix(&stSymCam, &stTransMatrix);
                    SCT_fn_vGetSymMatrixOfCameraInMirror(&stTransMatrix, &stTransMatrix, &stGlobalPositionOfSymCamera,
                        &stNormalOfMirror, &stPointOfMirror);
                    GLI_xSetCameraMatrix(&stSymCam, &stTransMatrix);
                    GLI_xSetViewportCamera(_hDevice, _hViewport, &stSymCam);
                    if (!GLI_vAdjustCameraToMirror(p_hHandleOfGeometricMirror[i], p_hGlobalMatrixOfMirror[i],
                            &stTransMatrix, &stSymCam, _p_stVpt, _lDrawMask))
                        bRejected[i] = 1;
                    GLI_xAdjustCameraToViewport2(&stDevAttrib, _p_stVpt, &stSymCam);
                    if (!GLI_vAdjustCameraToMirror(p_hHandleOfGeometricMirror[i], p_hGlobalMatrixOfMirror[i],
                            &stTransMatrix, &stSymCam, _p_stVpt, _lDrawMask))
                        bRejected[i] = 1;
                    GLI_xAdjustCameraToViewport2(&stDevAttrib, _p_stVpt, &stSymCam);
                    GEO_fn_vComputeCameraParametersForCulling(_p_stVpt, fn_xGetSectorZFar(_hSprObjSector));
                    GLD_fn_vD3DUpdateViewMatrixFromCamera(_p_stVpt);
                    if (p_bIDrawTheMirror[i] && !bRejected[i])
                    {
                        hSectorObject = (hSectorOfMirror[i])->hLinkedObject.p_stSector;
                        if ((p_hHandleOfGeometricMirror[i])->xNbElements != 1)
                            GLI_vSetWaterplaneOff();
                        else
                        {
                            xWaterDistance = SCT_xMirDotProduct(&stPointOfMirror, &stNormalOfMirror);
                            GLI_vSetWaterplane(_p_stVpt, &stNormalOfMirror, xWaterDistance);
                        }
                        SCT_vMirClearCop0Register24();
                        if (hSectorObject->xVirtual)
                            SCT_fn_vSendSectorWhereIAmToViewport(&stGlobalPositionOfSymCamera, _p_stVpt, _hSprObjSector, _lDrawMask + 0xFDF00000);
                        else
                            SCT_fn_vSendSectorWhereIAmToViewport(&stGlobalPositionOfSymCamera, _p_stVpt, hSectorOfMirror[i], _lDrawMask + 0xFDF00000);
                        SCT_vMirClearCop0Register24();
                        GLI_DRV_SendAllTransparentEITs();
                        SCT_vMirClearCop0Register24();
                        SCT_vMirClearCop0Register24();
                        SCT_g_ulDisplayingAgos = 1;
                        AGO_vProcessAllParts(_p_stVpt);
                        SCT_g_ulDisplayingAgos = 0;
                    }
                }
                else
                {
                    ulCustomBit = fn_ulStandardGameGetCustomBitsSO(hPortalCamera);
                    if (ulCustomBit & 4)
                        bTVMode = 1;
                    else
                        bTVMode = 0;
                    GLI_xGetViewportCamera(_hDevice, _hViewport, &p_stCpyCam);
                    hMatrix = hMainCamera->hGlobalMatrix;
                    SCT_vMirGetTranslation(hMatrix, &stPreviousPos);
                    SCT_vMirGetRotationVectors(hMatrix, &stPreviousICam, &stPreviousJCam, &stPreviousKCam);
                    if (!bTVMode)
                    {
                        xNbFaces = GEO_lGetIndexedTriangleNbFaces(p_hHandleOfGeometricMirror[i], 0);
                        for (k = 0; k < 12; k++)
                            idxPt[k] = 0;
                        for (k = 0; k < xNbFaces; k++)
                        {
                            GEO_vGetFaceOfIndexedTriangles(p_hHandleOfGeometricMirror[i], 0, k, &idxPt1, &idxPt2, &idxPt3);
                            idxPt[idxPt1] = 1;
                            idxPt[idxPt2] = 1;
                            idxPt[idxPt3] = 1;
                        }
                        for (kk = 0, k = 0; k < 12; k++)
                        {
                            if (idxPt[k])
                                GEO_vGetPointOfObject(p_hHandleOfGeometricMirror[i], &stPoint[kk++], k);
                        }
                        qsort(stPoint, kk, sizeof(MTH3D_tdstVector_), fn_iZCompare);
                        MTH3D_M_vSubVector(&stVect1, &stPoint[1], &stPoint[0]);
                        fDot = SCT_xMirDotProduct(&stVect1, &stPreviousICam);
                        if (fDot < 0.0f)
                        {
                            MTH3D_M_vSubVector(&stVect1, &stPoint[1], &stPoint[0]);
                        }
                        else
                        {
                            MTH3D_M_vSubVector(&stVect1, &stPoint[0], &stPoint[1]);
                        }
                        {
                            float xNorm;
                            xNorm = SCT_xMirNorm(&stVect1);
                            if (xNorm != 0.0f)
                            {
                                xNorm = 1.0f / xNorm;
                                MTH3D_M_vMulScalarVector(&stVect1, xNorm, &stVect1);
                            }
                            else
                                xNorm = 0.0f;
                        }
                        GEO_vGetNormalOfGeometricObjectElement(p_hHandleOfGeometricMirror[i], 0, 0, &stNormal);
                        if (&stVect2 == &stVect1 || &stVect2 == &stNormal)
                        {
                            MTH3D_tdstVector_ VectTmp;
                            VectTmp.xX = SCT_xMirMulSubMul(stVect1.xY, stNormal.xZ, stVect1.xZ, stNormal.xY);
                            VectTmp.xY = SCT_xMirMulSubMul(stVect1.xZ, stNormal.xX, stVect1.xX, stNormal.xZ);
                            VectTmp.xZ = SCT_xMirMulSubMul(stVect1.xX, stNormal.xY, stVect1.xY, stNormal.xX);
                            SCT_M_vCopyVectorWords(&stVect2, &VectTmp);
                        }
                        else
                        {
                            stVect2.xX = SCT_xMirMulSubMul(stVect1.xY, stNormal.xZ, stVect1.xZ, stNormal.xY);
                            stVect2.xY = SCT_xMirMulSubMul(stVect1.xZ, stNormal.xX, stVect1.xX, stNormal.xZ);
                            stVect2.xZ = SCT_xMirMulSubMul(stVect1.xX, stNormal.xY, stVect1.xY, stNormal.xX);
                        }
                        {
                            float xNorm;
                            xNorm = SCT_xMirNorm(&stVect2);
                            if (xNorm != 0.0f)
                            {
                                xNorm = 1.0f / xNorm;
                                MTH3D_M_vMulScalarVector(&stVect2, xNorm, &stVect2);
                            }
                            else
                                xNorm = 0.0f;
                        }
                        MAT_fn_vSetIdentity(&stMirrorMatrix);
                        MAT_fn_vSetRotationVectors(&stMirrorMatrix, &stVect1, &stNormal, &stVect2);
                        if (fDot < 0.0f)
                            SCT_vMirSetTranslation(&stMirrorMatrix, &stPoint[0]);
                        else
                            SCT_vMirSetTranslation(&stMirrorMatrix, &stPoint[1]);
                        memcpy(&stTransMatrix, hPortalCamera->hGlobalMatrix, sizeof(MAT_tdstTransformation_));
                        MAT_fn_vInvert(&stTmpMatrix, &stMirrorMatrix);
                        SCT_vMirApplyOnVertex(&stGlobalPositionOfSymCamera, &stTmpMatrix, &stPreviousPos);
                        SCT_vMirApplyOnVertex(&stGlobalPositionOfSymCamera, &stTransMatrix, &stGlobalPositionOfSymCamera);
                        MAT_fn_vCompose(&stTmpMatrix, &stMirrorMatrix, hMatrix);
                        MAT_fn_vCompose(&stTransMatrix, &stTransMatrix, &stTmpMatrix);
                        SCT_vMirGetRotationVectors(&stTransMatrix, &stICam, &stJCam, &stKCam);
                    }
                    else
                    {
                        SCT_vMirGetTranslation(hPortalCamera->hGlobalMatrix, &stGlobalPositionOfSymCamera);
                        SCT_vMirGetRotationVectors(hPortalCamera->hGlobalMatrix, &stICam, &stJCam, &stKCam);
                    }
                    SCT_vMirSetCameraPosition(hMainCamera, stGlobalPositionOfSymCamera.xX, stGlobalPositionOfSymCamera.xY,
                        stGlobalPositionOfSymCamera.xZ);
                    fn_v_SetRotationOneCharacterImmediateTeleportation(hMainCamera, &stICam, &stJCam, &stKCam);
                    CAM_fn_vActualizeAViewport(0);
                    GLD_fn_vD3DUpdateViewMatrixFromCamera(_p_stVpt);
                    hSprObjPortalSector = GAM_fn_hGetCurrentSector(hPortalCamera);
                    {
                        SECT_tdstSector_* hSectorObject;
                        hSectorObject = hSprObjPortalSector->hLinkedObject.p_stSector;
                        SCT_vMirClearCop0Register24();
                        if (hSectorObject->xVirtual)
                            SCT_fn_vSendSectorWhereIAmToViewport(&stGlobalPositionOfSymCamera, _p_stVpt, hSprObjPortalSector,
                                _lDrawMask + 0xFDF00000);
                        else
                            SCT_fn_vSendSectorWhereIAmToViewport(&stGlobalPositionOfSymCamera, _p_stVpt, hSprObjPortalSector,
                                _lDrawMask + 0xFDF00000);
                    }
                    SCT_vMirClearCop0Register24();
                    GLI_DRV_SendAllTransparentEITs();
                    SCT_vMirClearCop0Register24();
                    SCT_vMirClearCop0Register24();
                    SCT_g_ulDisplayingAgos = 1;
                    AGO_vProcessAllParts(_p_stVpt);
                    SCT_g_ulDisplayingAgos = 0;
                }

                if (p_bIDrawTheMirror[i])
                {
                    if (!bRejected[i])
                    {
                        if ((p_hHandleOfGeometricMirror[i])->xNbElements != 1)
                            GLI_vSetWaterplaneOn();
                        GLI_xSendListToViewport(_p_stVpt);
                        GLI_xClearViewingList();
                        GLI_ClearZBufferRegion(0, 0, 0, 0);
                    }
                    if (!hPortalCamera)
                    {
                        GLI_vCopyCamera(p_stCpyCam, &stCopyCam);
                        GLI_xSetViewportCamera(_hDevice, _hViewport, p_stCpyCam);
                        GEO_fn_vComputeCameraParametersForCulling(_p_stVpt, fn_xGetSectorZFar(_hSprObjSector));
                        GLD_fn_vD3DUpdateViewMatrixFromCamera(_p_stVpt);
                    }
                    else
                    {
                        SCT_vMirSetCameraPosition(hMainCamera, stPreviousPos.xX, stPreviousPos.xY, stPreviousPos.xZ);
                        fn_v_SetRotationOneCharacterImmediateTeleportation(hMainCamera, &stPreviousICam, &stPreviousJCam, &stPreviousKCam);
                        CAM_fn_vActualizeAViewport(0);
                        GLD_fn_vD3DUpdateViewMatrixFromCamera(_p_stVpt);
                    }
                }
            }
        }

        for (i = 0; i < shNbOfMirror; i++)
        {
            if (i == 0 && OneWasDrawn)
                GLI_vProcessMirrorAfterEffect();
            if (!bRejected[i])
            {
                bViewingInMirror = 1;
                GLI_vWaterplaneDisable2DSinus();
                HIE_fn_bInitCameraMatrixStack(_p_stVpt);
                HIE_fn_vPushMatrix(hHandleOfMirror[i]);
                SECT_fn_vSendDynamicLightsFromWhereIAmToViewport(_p_stVpt, hSectorOfMirror[i]);
                SECT_fn_vSendFogToViewport(_p_stVpt, hSectorOfMirror[i]);
                fn_vSendOneModuleToViewPort(_p_stVpt, hHandleOfMirror[i], _lDrawMask & 0xF7FFFFFF);
                GLI_v_DrawMirrorSuperObject(_p_stVpt, hHandleOfMirror[i]);
                GLI_xSendListToViewport(_p_stVpt);
                GLI_xClearViewingList();
                SCT_vMirClearCop0Register24();
                GLI_DRV_SendAllTransparentEITs();
                SCT_vMirClearCop0Register24();
                GLI_vClearListOfLightInViewport(_p_stVpt);
                if (HIE_g_lNbMatrixInStack)
                {
                    HIE_g_lNbMatrixInStack--;
                    g_p_stCurrentMatrix = HIE_g_hCurrentMatrix = HIE_g_a_hMatrixStack[HIE_g_lNbMatrixInStack - 1];
                }
                bViewingInMirror = 0;
            }
        }
    }

    SCT_vMirClearCop0Register24();
    SCT_g_DrawingMirrored = 0;
    if (!g_bMirrorOnly)
        SCT_fn_vSendSectorWhereIAmToViewport(_p_stAbsolutePositionOfCamera, _p_stVpt, _hSprObjSector, _lDrawMask);
    SCT_vMirClearCop0Register24();
    GLI_DRV_SendAllTransparentEITs();
    SCT_vMirClearCop0Register24();
}


PO_tdstPhysicalObject_* IPO_fn_hGetPhysicalObject(IPO_tdstInstanciatedPhysicalObject_* _hIPO);
GEO_tdstVisualSet_* PO_fn_hGetVisualSet(PO_tdstPhysicalObject_* _hPhysicalObject);
void GEO_vSetElementVisibleInPortalFlag(GEO_tdstGeometricObject_* hObject, short hElement, unsigned char bVisible);


void SCT_fn_vPreClippingForOnePortal(HIE_tdstSuperObject_* _hIPOMirror)
{
    HIE_tdstSuperObject_* hPortalCamera;
    HIE_tdstSuperObject_* hChild;
    HIE_tdstSuperObject_* hSprObjPortalSector;
    PO_tdstPhysicalObject_* hPO;
    GEO_tdstGeometricObject_* p_stObject;
    MAT_tdstTransformation_ stTransMatrix;
    union { MTH3D_tdstVector_ v; int i[3]; } stPoint;
    union { MTH3D_tdstVector_ v; int i[3]; } stVector;
    union { MTH3D_tdstVector_ v; int i[3]; } stPosCam;
    union { MTH3D_tdstVector_ v; int i[3]; } stNormal;
    short i;
    short k;
    short xNbFaces;
    short idxPt1;
    short idxPt2;
    short idxPt3;
    hPortalCamera = fn_hGetPortalCamera(_hIPOMirror->hLinkedObject.p_stSuperObject);
    if (!hPortalCamera)
        return;
    memcpy(&stTransMatrix, hPortalCamera->hGlobalMatrix, sizeof(MAT_tdstTransformation_));
    MTH3D_M_vCopyVectorIdx(stPoint.i, &stTransMatrix.stTransformMatrix.stCol_0);
    MTH3D_M_vCopyVectorIdx(stNormal.i, &stTransMatrix.stTransformMatrix.stCol_1);
    MTH3D_M_vCopyVectorIdx(stVector.i, &stTransMatrix.stTransformMatrix.stCol_2);
    MTH3D_M_vCopyVectorIdx(stPosCam.i, &stTransMatrix.stTransformMatrix.stCol_3);
    hSprObjPortalSector = GAM_fn_hGetCurrentSector(hPortalCamera);
    for (hChild = hSprObjPortalSector->hFirstElementDyn, i = 0; hChild; hChild = hChild->hNextBrotherDyn, i++)
    {
        if (hChild->ulTypeOfLinkedObject & 0x20)
        {
            hPO = IPO_fn_hGetPhysicalObject(hChild->hLinkedObject.p_stInstanciatedPhysicalObject);
            if (PO_fn_hGetVisualSet(hPO)->xType != 0)
                return;
            p_stObject = PO_fn_hGetVisualSet(hPO)->d_p_stLodDefinitions->p_stGeometricObject;
            for (i = 0; i < p_stObject->xNbElements; i++)
            {
                switch (((short*)p_stObject->d_xListOfElementsTypes)[i])
                {
                case 1:
                {
                    GEO_vSetElementVisibleInPortalFlag(p_stObject, i, 0);
                    xNbFaces = GEO_lGetIndexedTriangleNbFaces(p_stObject, i);
                    for (k = 0; k < xNbFaces; k++)
                    {
                        GEO_vGetFaceOfIndexedTriangles(p_stObject, i, k, &idxPt1, &idxPt2, &idxPt3);
                        GEO_vGetPointOfObject(p_stObject, &stPoint.v, idxPt1);
                        MTH3D_M_vSubVector(&stVector.v, &stPosCam.v, &stPoint.v);
                        if (SCT_xMirDotProduct(&stNormal.v, &stVector.v) > 0.0f)
                        {
                            GEO_vSetElementVisibleInPortalFlag(p_stObject, i, 1);
                            break;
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
}

void SCT_fn_vDoPreClippingForPortal(HIE_tdstSuperObject_* _hSector)
{
    HIE_tdstSuperObject_* hChild;

    for (hChild = _hSector->hFirstElementDyn; hChild; hChild = hChild->hNextBrotherDyn)
    {
        if (hChild->ulTypeOfLinkedObject & 0x40)
        {
            SCT_fn_vPreClippingForOnePortal(hChild);
        }
        else
        {
            HIE_tdstSuperObject_* hSubChild;

            for (hSubChild = hChild->hFirstElementDyn; hSubChild; hSubChild = hSubChild->hNextBrotherDyn)
            {
                if (hSubChild->ulTypeOfLinkedObject & 0x40)
                    SCT_fn_vPreClippingForOnePortal(hSubChild);
                else
                    SCT_fn_vDoPreClippingForPortal(hSubChild);
            }
        }
    }
}

void SCT_fn_vInitMirrorFlagForAllSectors(HIE_tdstSuperObject_* _hStaticRoot)
{
    HIE_tdstSuperObject_* hSector;

    for (hSector = _hStaticRoot->hFirstElementDyn; hSector; hSector = hSector->hNextBrotherDyn)
    {
        if (HIE_fn_bFindMirrorInHierarchy(hSector))
        {
            HIE_tdstSuperObject_* hChild;

            hSector->lDrawModeMask &= ~0x10000000;
            for (hChild = hSector->hFirstElementDyn; hChild; hChild = hChild->hNextBrotherDyn)
            {
                if (hChild->ulTypeOfLinkedObject & 0x40)
                    SCT_fn_vPreClippingForOnePortal(hChild);
                else
                    SCT_fn_vDoPreClippingForPortal(hChild);
            }
        }
    }
}
