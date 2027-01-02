/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\SHW\ShadDraw.c */

#include "r3/SECT.h"
#include "r3/SAI.h"
#include "r3/CINE.h"
#include <stddef.h>
#include "r3/AI.h"
#include "r3/COL.h"
#include "r3/GMT.h"
#include "r3/HIE.h"
#include "r3/Flags.h"
#include "r3/MTH3DVec.h"

typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct _SND_tdstBlockEvent _SND_tdstBlockEvent;
typedef struct tdstDynam_ tdstDynam_;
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

unsigned char SHW_g_bCurrentlyDrawingShadow;
int g_p_stTextureOfTextureShadow;
int p_hHandleOfShadowedSuperObject[10];
short g_p_hHandleOfElementForShadow[10];
int g_p_hHandleOfGeometricShadowObject[10];
short g_xIndexOfShadow;
int g_hShadowPolygonVisualMaterial;
GLD_tdstDeviceAttributes_ g_stDevAttrib;
MTH3D_tdstVector_ stSinEffectAmp;
char g_cSinusEffectState;
unsigned int g_ulSpoMask;
int g_p_stCurrentMatrix;
int HIE_g_hCurrentMatrix;
int HIE_g_a_hMatrixStack[50];
int HIE_g_lNbMatrixInStack;

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void SECT_fn_vGetMinPointInBorder(SECT_tdstSector_* _hSector, MTH3D_tdstVector_* _p_stMinPoint);
void shw_fn_vInternalDrawShadow(GLD_tdstViewportAttributes_* _p_stVpt, HIE_tdstSuperObject_* _hHandleOfCharacter, HIE_tdstSuperObject_* _hSprObjSector, int _lSectorDrawmask);
void SHW_fn_vDrawShadow(GLD_tdstViewportAttributes_* _p_stVpt, HIE_tdstSuperObject_* _hHandleOfCharacter, HIE_tdstSuperObject_* _hSprObjSector, int _lSectorDrawmask);
unsigned char SHW_bDidCharacterHaveAShadowLastFrame(HIE_tdstSuperObject_* _hHandleOfCharacter);
void SHW_fn_vSentToViewPort(GLD_tdstViewportAttributes_* _p_stVpt, HIE_tdstSuperObject_* _hHandleOfCharacter, void* _p_vUnused, int _lSectorDrawmask, GEO_tdstGeometricObject_* _hHandleOfGeometricShadowObject);
void SHW_fn_vInitShadowCounter(void);
void SHW_fn_vGlobalInitShadowCounter(void);

unsigned int fn_ulStandardGameGetCustomBitsSO(HIE_tdstSuperObject_* hSupObj);
unsigned char fn_bIsTransitionInProgress(void);
/* Target +0x54 and +0x6c contain COP0 writes (mtc0 zero, $24), which cannot
 * be expressed in C. The first has no hazard nop after it, so it keeps the
 * .set noreorder spelling that MWCC leaves untouched. The second carries its
 * hazard nop explicitly; the mtbpc spelling was tried and loses that nop. */
inline void SHW_vClearCop0Register24(void)
{
    asm {
    .set noreorder
    mtc0 zero, $24
    }
}
inline void SHW_vClearCop0Register24Sync(void)
{
    asm {
    .set noreorder
    mtc0 zero, $24
    nop
    }
}

void GEO_vSetVisualMaterialOfIndexedTriangles(GEO_tdstGeometricObject_* hObject, short hElement, GLI_tdstMaterial_* hVisualMaterial);
unsigned char HIE_fn_bLoadIdentity(void);
float GLI_vGetGlobalAlpha(void);
float GEO_xGetZFarTransparencyLevel(void);
/* MTH real multiply: keeps the call result as the first mul.s operand. */
inline float MTH_M_xMul(float _xA, float _xB) { return _xA * _xB; }
void GLI_vSetGlobalAlpha(float Alpha);
void GLI_fn_vApplyChangesToObjectVerticesAndUvs(GEO_tdstGeometricObject_* _p_stObj);
void GLI_SendShadowElementToViewport(GLD_tdstViewportAttributes_* p_stVpt, GEO_tdstGeometricObject_* p_stObj, int lDrawModeMask);

void SHW_fn_vGlobalInitShadowCounter(void)
{
    g_xIndexOfShadow = 0;
}

void SHW_fn_vInitShadowCounter(void)
{
    g_xIndexOfShadow = 0;
}

/* Retail reads the draw mask from a3 and the shadow object from t0: the debug
 * definition drops an unreferenced third parameter. */

void SHW_fn_vSentToViewPort(GLD_tdstViewportAttributes_* _p_stVpt, HIE_tdstSuperObject_* _hHandleOfCharacter, void* _p_vUnused, int _lSectorDrawmask, GEO_tdstGeometricObject_* _hHandleOfGeometricShadowObject)
{
    GLI_tdstMaterial_* hShadowMaterial;
    float fGlobalAlphaTemp;
    float fTransparenceLevel;
    int lAdditionnalDrawMask;
    unsigned char bTransparenceSetting;

    bTransparenceSetting = 0;
    lAdditionnalDrawMask = 0;
    hShadowMaterial = (GLI_tdstMaterial_*)_hHandleOfCharacter->hLinkedObject.p_stCharacter->h_3dData->p_stShadowVisualMaterial;
    g_hShadowPolygonVisualMaterial = (int)hShadowMaterial;
    GEO_vSetVisualMaterialOfIndexedTriangles(_hHandleOfGeometricShadowObject, g_p_hHandleOfElementForShadow[g_xIndexOfShadow], hShadowMaterial);
    HIE_fn_bLoadIdentity();
    if (fn_ulStandardGameGetCustomBitsSO(_hHandleOfCharacter) & 0x200000)
    {
        fGlobalAlphaTemp = GLI_vGetGlobalAlpha();
        fTransparenceLevel = _hHandleOfCharacter->fTransparenceLevel;
        GLI_vSetGlobalAlpha(MTH_M_xMul(GEO_xGetZFarTransparencyLevel(), fTransparenceLevel));
        bTransparenceSetting = 1;
        _lSectorDrawmask &= 0xFFFBFFF7;
    }
    else if (!(_hHandleOfCharacter->lDrawModeMask & 8))
    {
        _lSectorDrawmask &= 0xFFFBFFF7;
        fGlobalAlphaTemp = GLI_vGetGlobalAlpha();
        GLI_vSetGlobalAlpha(_hHandleOfCharacter->fTransparenceLevel);
        bTransparenceSetting = 1;
    }
    else
    {
        fGlobalAlphaTemp = GLI_vGetGlobalAlpha();
        GLI_vSetGlobalAlpha(255.0f);
        bTransparenceSetting = 1;
        lAdditionnalDrawMask = 0xF7FC0000;
    }
    GLI_fn_vApplyChangesToObjectVerticesAndUvs(_hHandleOfGeometricShadowObject);
    GLI_SendShadowElementToViewport(_p_stVpt, _hHandleOfGeometricShadowObject, _lSectorDrawmask | lAdditionnalDrawMask);
    if (bTransparenceSetting)
        GLI_vSetGlobalAlpha(fGlobalAlphaTemp);
    if (HIE_g_lNbMatrixInStack)
    {
        HIE_g_lNbMatrixInStack--;
        g_p_stCurrentMatrix = HIE_g_hCurrentMatrix = HIE_g_a_hMatrixStack[HIE_g_lNbMatrixInStack - 1];
    }
}

unsigned char SHW_bDidCharacterHaveAShadowLastFrame(HIE_tdstSuperObject_* _hHandleOfCharacter)
{
    int i;
    i = 0;
    while (i < g_xIndexOfShadow) {
        if ((HIE_tdstSuperObject_*)p_hHandleOfShadowedSuperObject[i] == _hHandleOfCharacter) {
            return 1;
        }
        i++;
    }
    return 0;
}

void SHW_fn_vDrawShadow(GLD_tdstViewportAttributes_* _p_stVpt, HIE_tdstSuperObject_* _hHandleOfCharacter, HIE_tdstSuperObject_* _hSprObjSector, int _lSectorDrawmask)
{
    short xLevelOfQualityOfShadows;
    int bTransitionInProgress;
    unsigned long ulCustomBits;
    ulCustomBits = fn_ulStandardGameGetCustomBitsSO(_hHandleOfCharacter);
    bTransitionInProgress = fn_bIsTransitionInProgress();
    if ((ulCustomBits & 0x100) && !bTransitionInProgress) {
        SHW_vClearCop0Register24();
        shw_fn_vInternalDrawShadow(_p_stVpt, _hHandleOfCharacter, _hSprObjSector, _lSectorDrawmask);
        SHW_vClearCop0Register24Sync();
    }
}


unsigned char HIE_bIntersectSegmentWithFirstSuperObject(MTH3D_tdstVector_* _p_stVertexA, MTH3D_tdstVector_* _p_stVectAB, HIE_tdstSuperObject_* hSprObj, MTH3D_tdstVector_* _p_stHit, MTH3D_tdstVector_* _p_stNormal, HIE_tdstSuperObject_** _p_hSprObjHit, GMT_tdstCollideMaterial_** _p_hColMat);
unsigned char INT_fn_bDetectIntersectSegmentWithBox(MTH3D_tdstVector_* p_stVertex1, MTH3D_tdstVector_* p_stVect12, MTH3D_tdstVector_* p_stMinPoint, MTH3D_tdstVector_* p_stMaxPoint, float* _p_xT);
void SECT_fn_vGetMaxPointInBorder(SECT_tdstSector_* _hSector, MTH3D_tdstVector_* _p_stMaxPoint);
void MAT_fn_vGetRotationVectors(MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* _p_stVecI, MTH3D_tdstVector_* _p_stVecJ, MTH3D_tdstVector_* _p_stVecK);
void GEO_vSetPointOfObject(GEO_tdstGeometricObject_* hObject, MTH3D_tdstVector_* p_stPoint, short xIndexOfPoint);
void GEO_vSetUVOfIndexedTriangles(GEO_tdstGeometricObject_* hObject, short hElement, short xIndexOfUV, ACP_tdst2DUVValues_* p_stUV);
void GEO_vSetFaceOfIndexedTriangles(GEO_tdstGeometricObject_* hObject, short hElement, short xIndexOfFace, short xPoint1, short xPoint2, short xPoint3);
void GEO_vSetIndexedUVOfFaceOfIndexedTriangles(GEO_tdstGeometricObject_* hObject, short hElement, short xIndexOfFace, short xUV1, short xUV2, short xUV3);

/* abs.s, the accumulator norm and sqrt.s have no C form under the baseline. */
inline float SHW_xAbs(float _x) { float _r; asm { abs.s _r, _x } return _r; }
inline float MTH3D_M_xNorm3(float xX, float xY, float xZ)
{
    float xSqr;
    float xNorm;
    asm { mula.s xX, xX }
    asm { madda.s xY, xY }
    asm { madd.s xSqr, xZ, xZ }
    asm { sqrt.s xNorm, xSqr }
    return xNorm;
}
#define MTH3D_M_vNormalizeVector(p_stVector) \
    { \
        float xNorm = MTH3D_M_xNorm3((p_stVector)->xX, (p_stVector)->xY, (p_stVector)->xZ); \
        if (xNorm != 0.0f) \
        { \
            float xInv = 1.0f / xNorm; \
            (p_stVector)->xX = xInv * (p_stVector)->xX; \
            (p_stVector)->xY = xInv * (p_stVector)->xY; \
            (p_stVector)->xZ = xInv * (p_stVector)->xZ; \
        } \
    }
inline float SHW_fn_xComputeZofShadowPoint(MTH3D_tdstVector_* _p_stPickedPoint, MTH3D_tdstVector_* _p_stGlobalNormalOfPickedFace, float _xInvGlobalNormalxZ, float _xOffsetX, float _xOffsetY)
{
    return _p_stPickedPoint->xZ - _xInvGlobalNormalxZ
            * (_p_stGlobalNormalOfPickedFace->xX * (_xOffsetX - _p_stPickedPoint->xX)
            + _p_stGlobalNormalOfPickedFace->xY * (_xOffsetY - _p_stPickedPoint->xY));
}

void shw_fn_vInternalDrawShadow(GLD_tdstViewportAttributes_* _p_stVpt, HIE_tdstSuperObject_* _hHandleOfCharacter, HIE_tdstSuperObject_* _hSprObjSector, int _lSectorDrawmask)
{
    MTH3D_tdstVector_ stGlobalNormalOfPickedFace;
    MTH3D_tdstVector_ stStartPicking;
    MTH3D_tdstVector_ stVertexAB;
    MTH3D_tdstVector_ stPickedPoint;
    float xCoefAltitude;
    float xScaleX;
    float xScaleY;
    GEO_tdstGeometricObject_* hHandleOfGeometricShadowObject;
    HIE_tdstSuperObject_* hTest;
    MAT_tdstTransformation_* hGlobalMatrixOfCharacter;
    int xLevelOfQualityOfShadows;
    unsigned char bNoShadowMaterial;

    hTest = NULL;
    xLevelOfQualityOfShadows = _hHandleOfCharacter->hLinkedObject.p_stCharacter->h_3dData->xShadowQuality;

    bNoShadowMaterial = (_hHandleOfCharacter->hLinkedObject.p_stCharacter->h_3dData->p_stShadowVisualMaterial == NULL);
    if (bNoShadowMaterial == 1)
        return;

    if (!bNoShadowMaterial)
    {
        int i;
        i = 0;
        while (i < g_xIndexOfShadow)
        {
            if ((HIE_tdstSuperObject_*)p_hHandleOfShadowedSuperObject[i] == _hHandleOfCharacter)
            {
                SHW_g_bCurrentlyDrawingShadow = 1;
                SHW_fn_vSentToViewPort(_p_stVpt, _hHandleOfCharacter, _hSprObjSector, _lSectorDrawmask,
                    (GEO_tdstGeometricObject_*)g_p_hHandleOfGeometricShadowObject[i]);
                SHW_g_bCurrentlyDrawingShadow = 0;
                return;
            }
            i++;
        }
    }

    if ((unsigned char)(_hHandleOfCharacter->ulFlags & 0x20)
        || !M_bGetFlag(_hHandleOfCharacter->hLinkedObject.p_stCharacter->h_StandardGame->ucMiscFlags, 4))
        return;

    if ((fn_ulStandardGameGetCustomBitsSO(_hHandleOfCharacter) & 0x200000) && (GEO_xGetZFarTransparencyLevel() == 0.0f))
        return;

    if (xLevelOfQualityOfShadows == 0)
        return;
    if (xLevelOfQualityOfShadows == 3)
        return;

    SHW_g_bCurrentlyDrawingShadow = 1;
    if (g_xIndexOfShadow < 10)
    {
        SECT_tdstListOfSOCharacters_* hCharacterList;
        SECT_tdstListOfSOSectorsInCollisionInteraction_* hCollisionElement;
        SECT_tdstListOfSOSectorsInActivityInteraction_* hInteractionElement;
        HIE_tdstSuperObject_* hHandleOfFather;
        int i;
        int bFound = 0;

        MTH3D_M_vNullVector(&stGlobalNormalOfPickedFace);
        MTH3D_M_vNullVector(&stPickedPoint);

        hGlobalMatrixOfCharacter = _hHandleOfCharacter->hGlobalMatrix;
        MTH3D_M_vCopyVectorIdx(&stStartPicking, &hGlobalMatrixOfCharacter->stTransformMatrix.stCol_3);

        hHandleOfGeometricShadowObject = (GEO_tdstGeometricObject_*)g_p_hHandleOfGeometricShadowObject[g_xIndexOfShadow];
        p_hHandleOfShadowedSuperObject[g_xIndexOfShadow] = (int)_hHandleOfCharacter;

        xScaleX = SHW_xAbs(_hHandleOfCharacter->hLinkedObject.p_stCharacter->h_3dData->xShadowScaleX);
        xScaleY = SHW_xAbs(_hHandleOfCharacter->hLinkedObject.p_stCharacter->h_3dData->xShadowScaleY);

        stStartPicking.xZ = stStartPicking.xZ + 0.3f;
        MTH3D_M_vSetVectorElements(&stVertexAB, 0.0f, 0.0f, -30.0f);

        g_ulSpoMask = 0;

        hHandleOfFather = _hHandleOfCharacter->hFatherDyn;
        if (hHandleOfFather->ulTypeOfLinkedObject & 2)
        {
            if ((fn_ulStandardGameGetCustomBitsSO(hHandleOfFather) & 0x200)
                && M_bGetFlag(hHandleOfFather->hLinkedObject.p_stCharacter->h_StandardGame->ucMiscFlags, 4))
            {
                if (HIE_bIntersectSegmentWithFirstSuperObject(&stStartPicking, &stVertexAB, hHandleOfFather,
                        &stPickedPoint, &stGlobalNormalOfPickedFace, &hTest, NULL))
                {
                    bFound |= stGlobalNormalOfPickedFace.xZ > 0.5f;
                }
            }
        }
        else
        {
            for (i = 0, hCharacterList = _hSprObjSector->hLinkedObject.p_stSector->stListOfCharacters.hFirstElementDyn; hCharacterList != NULL; hCharacterList = hCharacterList->hNextBrotherDyn, i++)
            {
                HIE_tdstSuperObject_* hCurrentPerso = hCharacterList->hPointerOfCharacter;
                if (hCurrentPerso != _hHandleOfCharacter)
                {
                    if ((fn_ulStandardGameGetCustomBitsSO(hCurrentPerso) & 0x200)
                        && M_bGetFlag(hCurrentPerso->hLinkedObject.p_stCharacter->h_StandardGame->ucMiscFlags, 4))
                    {
                        if (HIE_bIntersectSegmentWithFirstSuperObject(&stStartPicking, &stVertexAB, hCurrentPerso,
                                &stPickedPoint, &stGlobalNormalOfPickedFace, &hTest, NULL))
                        {
                            bFound |= stGlobalNormalOfPickedFace.xZ > 0.5f;
                        }
                    }
                }
            }

            g_ulSpoMask = 0x80;
            if (HIE_bIntersectSegmentWithFirstSuperObject(&stStartPicking, &stVertexAB, _hSprObjSector, &stPickedPoint,
                &stGlobalNormalOfPickedFace, &hTest, NULL))
            {
                bFound |= stGlobalNormalOfPickedFace.xZ > 0.5f;
            }

            g_ulSpoMask = 0;
            for (i = _hSprObjSector->hLinkedObject.p_stSector->stListOfSectorsInActivityInteraction.lNumberOfElementsOpt,
                hInteractionElement = _hSprObjSector->hLinkedObject.p_stSector->stListOfSectorsInActivityInteraction.hFirstElementOpt; i > 0; hInteractionElement++,
                i--)
            {
                MTH3D_tdstVector_ stMin;
                MTH3D_tdstVector_ stMax;
                SECT_tdstSector_* hSectorObject;
                HIE_tdstSuperObject_* hSector;

                hSector = hInteractionElement->hPointerOfSectorSO;
                hSectorObject = hSector->hLinkedObject.p_stSector;
                SECT_fn_vGetMinPointInBorder(hSectorObject, &stMin);
                SECT_fn_vGetMaxPointInBorder(hSectorObject, &stMax);
                if (INT_fn_bDetectIntersectSegmentWithBox(&stStartPicking, &stVertexAB, &stMin, &stMax, NULL))
                {
                    for (hCharacterList = hSector->hLinkedObject.p_stSector->stListOfCharacters.hFirstElementDyn; hCharacterList != NULL; hCharacterList = hCharacterList->hNextBrotherDyn)
                    {
                        HIE_tdstSuperObject_* hCurrentPerso = hCharacterList->hPointerOfCharacter;
                        if ((fn_ulStandardGameGetCustomBitsSO(hCurrentPerso) & 0x200)
                            && M_bGetFlag(hCurrentPerso->hLinkedObject.p_stCharacter->h_StandardGame->ucMiscFlags, 4))
                        {
                            if (HIE_bIntersectSegmentWithFirstSuperObject(&stStartPicking, &stVertexAB, hCurrentPerso,
                                &stPickedPoint, &stGlobalNormalOfPickedFace, &hTest, NULL))
                            {
                                bFound |= stGlobalNormalOfPickedFace.xZ > 0.5f;
                            }
                        }
                    }
                }
            }

            g_ulSpoMask = 0x80;
            for (i = _hSprObjSector->hLinkedObject.p_stSector->stListOfSectorsInCollisionInteraction.lNumberOfElementsOpt,
                hCollisionElement = _hSprObjSector->hLinkedObject.p_stSector->stListOfSectorsInCollisionInteraction.hFirstElementOpt; i > 0; hCollisionElement++,
                i--)
            {
                if (HIE_bIntersectSegmentWithFirstSuperObject(&stStartPicking, &stVertexAB,
                        hCollisionElement->hPointerOfSectorSO, &stPickedPoint, &stGlobalNormalOfPickedFace, &hTest,
                        NULL))
                {
                    bFound |= stGlobalNormalOfPickedFace.xZ > 0.5f;
                }
            }
        }

        if (bFound && stGlobalNormalOfPickedFace.xZ > 0.5f)
        {
            MTH3D_tdstVector_ stPointOfShadowRectangle;
            MTH3D_tdstVector_ stCharacterRotation;
            MTH3D_tdstVector_ stDblPicked;
            ACP_tdst2DUVValues_ stUV;
            float xAX;
            float xAY;
            float xBX;
            float xBY;
            float xInvGlobalNormalxZ = 1.0f / stGlobalNormalOfPickedFace.xZ;

            MAT_fn_vGetRotationVectors(hGlobalMatrixOfCharacter, &stCharacterRotation, &stPointOfShadowRectangle, &stPointOfShadowRectangle);
            stCharacterRotation.xZ = 0.0f;
            if ((SHW_xAbs(stCharacterRotation.xX) < 0.1f) && (SHW_xAbs(stCharacterRotation.xY) < 0.1f))
            {
                stCharacterRotation.xX = 0.70710677f;
                stCharacterRotation.xY = 0.70710677f;
            }
            MTH3D_M_vNormalizeVector(&stCharacterRotation);

            xCoefAltitude = 1.0f / (1.0f + 0.3f * (stStartPicking.xZ - stPickedPoint.xZ));

            xScaleX = xScaleX * xCoefAltitude;
            xScaleY = xScaleY * xCoefAltitude;

            xAX = xScaleX * stCharacterRotation.xX;
            xAY = xScaleY * stCharacterRotation.xX;
            xBX = xScaleX * stCharacterRotation.xY;
            xBY = xScaleY * stCharacterRotation.xY;

            if (((g_cSinusEffectState == 1) && ((hTest->lDrawModeMask & 0x80000000) == 0)) ||
                ((g_cSinusEffectState == 2) && (hTest->lDrawModeMask & 0x80000000)) ||
                (g_cSinusEffectState == 3))
            {
                stPickedPoint.xZ = stPickedPoint.xZ + stSinEffectAmp.xY;
                if (stStartPicking.xZ - stPickedPoint.xZ < 0.3f)
                {
                    stPickedPoint.xZ = stStartPicking.xZ - 0.3f;
                }
            }
            stPickedPoint.xZ = stPickedPoint.xZ + 0.06f;

            stPointOfShadowRectangle.xX = stPickedPoint.xX + (xAX - xBY);
            stPointOfShadowRectangle.xY = stPickedPoint.xY + (xBX + xAY);
            stPointOfShadowRectangle.xZ = SHW_fn_xComputeZofShadowPoint(&stPickedPoint, &stGlobalNormalOfPickedFace,
                xInvGlobalNormalxZ, stPointOfShadowRectangle.xX, stPointOfShadowRectangle.xY);

            GEO_vSetPointOfObject(hHandleOfGeometricShadowObject, &stPointOfShadowRectangle, 0);
            stUV.xU = 0.0f;
            stUV.xV = 0.0f;
            GEO_vSetUVOfIndexedTriangles(hHandleOfGeometricShadowObject, 0, 0, &stUV);

            MTH3D_M_vMulScalarVector(&stDblPicked, 2.0f, &stPickedPoint);

            MTH3D_M_vSubVector(&stPointOfShadowRectangle, &stDblPicked, &stPointOfShadowRectangle);

            GEO_vSetPointOfObject(hHandleOfGeometricShadowObject, &stPointOfShadowRectangle, 2);
            stUV.xU = 1.0f;
            stUV.xV = 1.0f;
            GEO_vSetUVOfIndexedTriangles(hHandleOfGeometricShadowObject, 0, 2, &stUV);

            stPointOfShadowRectangle.xX = stPickedPoint.xX + (xAX + xBY);
            stPointOfShadowRectangle.xY = stPickedPoint.xY + (xBX - xAY);
            stPointOfShadowRectangle.xZ = SHW_fn_xComputeZofShadowPoint(&stPickedPoint, &stGlobalNormalOfPickedFace,
                xInvGlobalNormalxZ, stPointOfShadowRectangle.xX, stPointOfShadowRectangle.xY);

            GEO_vSetPointOfObject(hHandleOfGeometricShadowObject, &stPointOfShadowRectangle, 1);
            stUV.xU = 1.0f;
            stUV.xV = 0.0f;
            GEO_vSetUVOfIndexedTriangles(hHandleOfGeometricShadowObject, 0, 1, &stUV);

            MTH3D_M_vSubVector(&stPointOfShadowRectangle, &stDblPicked, &stPointOfShadowRectangle);

            GEO_vSetPointOfObject(hHandleOfGeometricShadowObject, &stPointOfShadowRectangle, 3);
            stUV.xU = 0.0f;
            stUV.xV = 1.0f;
            GEO_vSetUVOfIndexedTriangles(hHandleOfGeometricShadowObject, 0, 3, &stUV);

            GEO_vSetFaceOfIndexedTriangles(hHandleOfGeometricShadowObject, 0, 0, 0, 3, 1);
            GEO_vSetIndexedUVOfFaceOfIndexedTriangles(hHandleOfGeometricShadowObject, 0, 0, 0, 3, 1);
            GEO_vSetFaceOfIndexedTriangles(hHandleOfGeometricShadowObject, 0, 1, 1, 3, 2);
            GEO_vSetIndexedUVOfFaceOfIndexedTriangles(hHandleOfGeometricShadowObject, 0, 1, 1, 3, 2);
            hHandleOfGeometricShadowObject->xNbPoints = 4;
            (*(GEO_tdstElementIndexedTriangles_**)hHandleOfGeometricShadowObject->d_stListOfElements)->xNbFaces = 2;

            SHW_fn_vSentToViewPort(_p_stVpt, _hHandleOfCharacter, _hSprObjSector, _lSectorDrawmask, hHandleOfGeometricShadowObject);

            g_xIndexOfShadow++;
        }
    }
    SHW_g_bCurrentlyDrawingShadow = 0;
}
