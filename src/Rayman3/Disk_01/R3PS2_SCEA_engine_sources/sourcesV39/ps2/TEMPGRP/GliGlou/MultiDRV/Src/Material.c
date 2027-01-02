/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\MultiDRV\Src\Material.c */

#include <stddef.h>
#include "r3/CINE.h"
#include "r3/COL.h"
#include "r3/GMT.h"
#include "r3/HIE.h"
#include "r3/MOR.h"
#include "r3/SECT.h"

typedef struct AI_tdstMind_ AI_tdstMind_;
typedef struct _SND_tdstBlockEvent _SND_tdstBlockEvent;
typedef struct tdstDynam_ tdstDynam_;
typedef struct anon_1 anon_1;
typedef struct anon_0 anon_0;
typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;

float cosf(float x);
float sinf(float x);

struct anon_1 {
    float stMat[2][2]; /* +0x0 */
    float stTrans[2]; /* +0x10 */
};

struct anon_0 {
    GLI_tdstTexture_* pst_Texture; /* +0x0 */
    char c_Operator; /* +0x4 */
    char c_ColorOperator; /* +0x5 */
    char c_UVSource; /* +0x6 */
    char c_Flags; /* +0x7 */
    unsigned int ulTextureProperties; /* +0x8 */
    anon_1 st_UVStaticPos; /* +0xc */
    anon_1 st_UVDynamicPos; /* +0x24 */
    float fDynamicAngle; /* +0x3c */
    float fStaticAngle; /* +0x40 */
    unsigned int ulSetMaterialFunction; /* +0x44 */
    float fScaleU; /* +0x48 */
    float fScaleV; /* +0x4c */
};

struct GLI_tdstMaterial_ {
    unsigned int xMaterialType; /* +0x0 */
    GEO_tdstColor_ stAmbient; /* +0x4 */
    GEO_tdstColor_ stDiffuse; /* +0x14 */
    GEO_tdstColor_ stSpecular; /* +0x24 */
    GEO_tdstColor_ stColor; /* +0x34 */
    unsigned int lMaterialAdditionnalType; /* +0x44 */
    int lSpecularExponent; /* +0x48 */
    GLI_tdstTexture_* p_stTexture; /* +0x4c */
    float fAddU; /* +0x50 */
    float fAddV; /* +0x54 */
    float fConstantAddU; /* +0x58 */
    float fConstantAddV; /* +0x5c */
    int lIncrementIsEnable; /* +0x60 */
    unsigned int lActualRefreshNumber; /* +0x64 */
    GLI_tdstAnimatedTextureNode_* p_stFistAnimatedTExtureNode; /* +0x68 */
    GLI_tdstAnimatedTextureNode_* p_stActualAnimatedTExtureNode; /* +0x6c */
    int lNumberOfDisplayNode; /* +0x70 */
    float xActualDisplayTimeSinceStartOfLastTexture; /* +0x74 */
    unsigned char xIsLocked; /* +0x78 */
    unsigned int uiFlags; /* +0x7c */
    unsigned int ulMultiTextureType; /* +0x80 */
    unsigned int ulNbTextureStages; /* +0x84 */
    anon_0 a_stMultiMaterial[4]; /* +0x88 */
};

float gs_fCoefOfMultiplicationForAnimatedTexture;
unsigned int gs_lActualRefreshNumberForScolledTextures;
unsigned char g_bHasTextureAnimationFinished;
unsigned char g_bTakeCareOfAnimationCoordination;
unsigned char g_bOneShotAnim;
int g_AlphabetCharacterPointer;
float g_BaseTimeForParticleAnimation;
float gs_fCoefOfMultiplicationForScolledTextures;
tdstGliCaps_ GLI_g_stCaps;
float g_AGO_AnimTimeScale;
extern GLI_tdstMaterial_* GLI_g_StaticCopyOfArrayOfVisualMaterial[];
extern GLI_tdstMaterial_** GLI_g_pArrayOfVisualMaterial;

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
GLI_tdstMaterial_* fn_hGetVisualMaterialFromIndex(unsigned short uwIndex);
int GLI_Material_fn_lSetTextureOp(GLI_tdstMaterial_* _hVisualMat, int _lIndex, int _lTextureOp);
void GLI_vRefreshMultiTexturePart(GLI_tdstMaterial_* _pst_Material);
void GLI_Material_fn_vInitMultiTexturePart(GLI_tdstMaterial_* _hVisualMat);
void GLI_xRefreshAnimatedTexture(GLI_tdstMaterial_* hMaterial);
void GLI_vRefreshAllCyclingTextures(float fCoefOfMultiplication);
void GLI_vUnLockAnimatedTexture(GLI_tdstMaterial_* _hMaterial);
void GLI_vLockAnimatedTexture(GLI_tdstMaterial_* _hMaterial);
void GLI_vSetCurrentAnimatedTextureNumber(GLI_tdstMaterial_* hMaterial, int lTextureNumber);
int GLI_lGetCurrentAnimatedTextureNumber(GLI_tdstMaterial_* hMaterial);
int GLI_lGetMaterialNumberOfAnimatedTexture(GLI_tdstMaterial_* hMaterial);
void GLI_xSetMaterialTextureScrollingOnOff(GLI_tdstMaterial_* hMaterial, int bSwitch);
void GLI_xGetMaterialTextureScrollingCoef(GLI_tdstMaterial_* hMaterial, int lUnused, int* p_bSwitch, float* p_fUSpeed, float* p_fVSpeed);
void GLI_xSetMaterialTextureDecalage(GLI_tdstMaterial_* hMaterial, float fUSpeed, float fVSpeed, int unused, int bSwitch);
void GLI_xSetMaterialTextureScrollingCoef(GLI_tdstMaterial_* hMaterial, int lUnused, int bSwitch, float fUSpeed, float fVSpeed);
void GLI_xSetMaterialTexture(GLI_tdstMaterial_* hMaterial, GLI_tdstTexture_* p_stTexture);
void GLI_vSetMaterialAsChromed(void);
void GLI_xSetMaterialType(GLI_tdstMaterial_* hMaterial, unsigned int xMType);
void GLI_xGetMaterialSpecularCoef(GLI_tdstMaterial_* hMaterial, int* p_lSpecularExponent, GEO_tdstColor_* p_stColor);
void GLI_xSetMaterialSpecularCoef(GLI_tdstMaterial_* hMaterial, int lSpecularExponent, GEO_tdstColor_* p_stColor);
void GLI_xGetMaterialDiffuseCoef(GLI_tdstMaterial_* hMaterial, GEO_tdstColor_* p_stColor);
void GLI_xSetMaterialDiffuseCoef(GLI_tdstMaterial_* hMaterial, GEO_tdstColor_* p_stColor);
void GLI_xGetMaterialColor(GLI_tdstMaterial_* hMaterial, GEO_tdstColor_* p_stColor);
void GLI_xSetMaterialColor(GLI_tdstMaterial_* hMaterial, GEO_tdstColor_* p_stColor);
void GLI_xGetMaterialAmbientCoef(GLI_tdstMaterial_* hMaterial, GEO_tdstColor_* p_stColor);
void GLI_xSetMaterialAmbientCoef(GLI_tdstMaterial_* hMaterial, GEO_tdstColor_* p_stColor);

unsigned char fn_bIsEngineInPause(void);
unsigned char EngineIsFrozen(void);

void* HMU_fn_p_vMalloc(unsigned int ulSize, unsigned char ucMode);
void* memset(void* p, int c, size_t n);

void GLI_xCreateMaterial(GLI_tdstMaterial_** hMaterial)
{
    *hMaterial = (GLI_tdstMaterial_*)HMU_fn_p_vMalloc(sizeof(GLI_tdstMaterial_), 0);

    (*hMaterial)->stAmbient.xR = 0.0f;
    (*hMaterial)->stAmbient.xG = 0.1f;
    (*hMaterial)->stAmbient.xB = 0.1f;

    (*hMaterial)->stDiffuse.xR = 0.8f;
    (*hMaterial)->stDiffuse.xG = 0.8f;
    (*hMaterial)->stDiffuse.xB = 0.8f;

    (*hMaterial)->stColor.xR = 1.0f;
    (*hMaterial)->stColor.xG = 0.0f;
    (*hMaterial)->stColor.xB = 1.0f;

    (*hMaterial)->p_stTexture = NULL;
    (*hMaterial)->xMaterialType = 0xFFFFFFFF;
    (*hMaterial)->lIncrementIsEnable = 0;

    (*hMaterial)->p_stFistAnimatedTExtureNode = NULL;
    (*hMaterial)->p_stActualAnimatedTExtureNode = NULL;
    (*hMaterial)->lNumberOfDisplayNode = 0;
    (*hMaterial)->xActualDisplayTimeSinceStartOfLastTexture = gs_fCoefOfMultiplicationForAnimatedTexture;
    (*hMaterial)->lActualRefreshNumber = gs_lActualRefreshNumberForScolledTextures;
    (*hMaterial)->xIsLocked = 0;

    {
        GLI_tdstMaterial_* p_stMat = *hMaterial;
        anon_0* p_stLast;
        anon_0* p_stMulti;
        memset(p_stMat->a_stMultiMaterial, 0, sizeof(p_stMat->a_stMultiMaterial));
        p_stMat->ulNbTextureStages = 0;
        for (p_stMulti = p_stMat->a_stMultiMaterial, p_stLast = p_stMulti + 4; p_stMulti < p_stLast; p_stMulti++)
        {
            p_stMulti->st_UVStaticPos.stMat[0][0] = 1.0f;
            p_stMulti->st_UVStaticPos.stMat[1][1] = 1.0f;
            p_stMulti->st_UVDynamicPos.stMat[0][0] = 1.0f;
            p_stMulti->st_UVDynamicPos.stMat[1][1] = 1.0f;
        }
    }
}

void GLI_xSetMaterialAmbientCoef(GLI_tdstMaterial_* hMaterial, GEO_tdstColor_* p_stColor)
{
    if (hMaterial->stAmbient.xR != p_stColor->xR || hMaterial->stAmbient.xG != p_stColor->xG
        || hMaterial->stAmbient.xB != p_stColor->xB || hMaterial->stAmbient.xA != p_stColor->xA)
    {
        hMaterial->stAmbient = *p_stColor;
        GLI_xSetUpdateGeometricForMaterialCoefChange();
    }
}

void GLI_xGetMaterialAmbientCoef(GLI_tdstMaterial_* hMaterial, GEO_tdstColor_* p_stColor)
{
    *(GEO_tdstColor_*)p_stColor = hMaterial->stAmbient;
}

void GLI_xSetMaterialColor(GLI_tdstMaterial_* hMaterial, GEO_tdstColor_* p_stColor)
{
    GLI_xSetUpdateGeometricForMaterialCoefChange();
    hMaterial->stColor = *p_stColor;
}

void GLI_xGetMaterialColor(GLI_tdstMaterial_* hMaterial, GEO_tdstColor_* p_stColor)
{
    *(GEO_tdstColor_*)p_stColor = hMaterial->stColor;
}

void GLI_xSetMaterialDiffuseCoef(GLI_tdstMaterial_* hMaterial, GEO_tdstColor_* p_stColor)
{
    GLI_xSetUpdateGeometricForMaterialCoefChange();
    hMaterial->stDiffuse = *p_stColor;
}

void GLI_xGetMaterialDiffuseCoef(GLI_tdstMaterial_* hMaterial, GEO_tdstColor_* p_stColor)
{
    *(GEO_tdstColor_*)p_stColor = hMaterial->stDiffuse;
}

void GLI_xSetMaterialSpecularCoef(GLI_tdstMaterial_* hMaterial, int lSpecularExponent, GEO_tdstColor_* p_stColor)
{
    GLI_xSetUpdateGeometricForMaterialCoefChange();
    hMaterial->stSpecular = *p_stColor;
    hMaterial->lSpecularExponent = lSpecularExponent;
}

void GLI_xGetMaterialSpecularCoef(GLI_tdstMaterial_* hMaterial, int* p_lSpecularExponent, GEO_tdstColor_* p_stColor)
{
    *p_stColor = hMaterial->stSpecular;
    *p_lSpecularExponent = hMaterial->lSpecularExponent;
}

void GLI_xSetMaterialType(GLI_tdstMaterial_* hMaterial, unsigned int xMType)
{
    hMaterial->xMaterialType = xMType;
}

void GLI_vSetMaterialAsChromed(void)
{
}

void GLI_xSetMaterialTexture(GLI_tdstMaterial_* hMaterial, GLI_tdstTexture_* p_stTexture)
{
    hMaterial->p_stTexture = p_stTexture;
    if (p_stTexture != NULL)
    {
        if (p_stTexture->lTextureCaps & 0x8)
        {
            hMaterial->xMaterialType &= ~0x400;
        }
        if (p_stTexture->lTextureCaps & 0x40)
            hMaterial->xMaterialType &= 0xF7FFFFFF;
        else
        {
            hMaterial->xMaterialType |= 0x08000000;
        }
    }
    else
    {
        hMaterial->xMaterialType |= 0x08000000;
    }
}

void GLI_xSetMaterialTextureScrollingCoef(GLI_tdstMaterial_* hMaterial, int lUnused, int bSwitch, float fUSpeed, float fVSpeed)
{
    hMaterial->a_stMultiMaterial[0].st_UVDynamicPos.stTrans[0] = fUSpeed;
    hMaterial->a_stMultiMaterial[0].st_UVDynamicPos.stTrans[1] = fVSpeed;
    hMaterial->fAddU = hMaterial->fConstantAddU = fUSpeed;
    hMaterial->fAddV = hMaterial->fConstantAddV = fVSpeed;
    hMaterial->lIncrementIsEnable = bSwitch;
    if (fUSpeed == 0.0f && fVSpeed == 0.0f)
        hMaterial->lIncrementIsEnable = 0;
}

void GLI_xSetMaterialTextureDecalage(GLI_tdstMaterial_* hMaterial, float fUSpeed, float fVSpeed, int unused, int bSwitch)
{
    (void)unused;
    hMaterial->fAddU = fUSpeed;
    hMaterial->fAddV = fVSpeed;
    hMaterial->lIncrementIsEnable = bSwitch;
}

void GLI_xGetMaterialTextureScrollingCoef(GLI_tdstMaterial_* hMaterial, int lUnused, int* p_bSwitch, float* p_fUSpeed, float* p_fVSpeed)
{
    *p_fUSpeed = hMaterial->a_stMultiMaterial[0].st_UVDynamicPos.stTrans[0];
    *p_fVSpeed = hMaterial->a_stMultiMaterial[0].st_UVDynamicPos.stTrans[1];
    *p_bSwitch = hMaterial->lIncrementIsEnable;
}

void GLI_xSetMaterialTextureScrollingOnOff(GLI_tdstMaterial_* hMaterial, int bSwitch)
{
    /* Retail tests the same U-translation value twice. */
    if (!bSwitch || hMaterial->a_stMultiMaterial[0].st_UVDynamicPos.stTrans[0] != 0.0f
        || hMaterial->a_stMultiMaterial[0].st_UVDynamicPos.stTrans[0] != 0.0f)
        hMaterial->lIncrementIsEnable = bSwitch;
}

int GLI_lGetMaterialNumberOfAnimatedTexture(GLI_tdstMaterial_* hMaterial)
{
    return hMaterial->lNumberOfDisplayNode;
}

int GLI_lGetCurrentAnimatedTextureNumber(GLI_tdstMaterial_* hMaterial)
{
    int lNumber = 1;
    GLI_tdstAnimatedTextureNode_* p_Node;
    p_Node = hMaterial->p_stFistAnimatedTExtureNode;
    while (p_Node != hMaterial->p_stActualAnimatedTExtureNode) {
        lNumber++;
        p_Node = p_Node->p_stNextDisplayNode;
    }
    if (p_Node == hMaterial->p_stActualAnimatedTExtureNode)
        return lNumber;
    else
        return 0;
}

void GLI_vSetCurrentAnimatedTextureNumber(GLI_tdstMaterial_* hMaterial, int lTextureNumber)
{
    GLI_tdstAnimatedTextureNode_* p_Node;
    int lNumber = 1;
    p_Node = hMaterial->p_stFistAnimatedTExtureNode;
    while (p_Node && lNumber != lTextureNumber) {
        lNumber++;
        p_Node = p_Node->p_stNextDisplayNode;
    }
    hMaterial->p_stActualAnimatedTExtureNode = p_Node ? p_Node : hMaterial->p_stFistAnimatedTExtureNode;
}

void GLI_vLockAnimatedTexture(GLI_tdstMaterial_* _hMaterial)
{
    _hMaterial->xIsLocked = 1;
}

void GLI_vUnLockAnimatedTexture(GLI_tdstMaterial_* _hMaterial)
{
    _hMaterial->xIsLocked = 0;
}

void GLI_vRefreshAllCyclingTextures(float fCoefOfMultiplication)
{
    if (!fn_bIsEngineInPause() && !EngineIsFrozen())
    {
        gs_fCoefOfMultiplicationForScolledTextures = fCoefOfMultiplication;
        gs_fCoefOfMultiplicationForAnimatedTexture += fCoefOfMultiplication;
        if (gs_fCoefOfMultiplicationForAnimatedTexture > 10000000.0f)
            gs_fCoefOfMultiplicationForAnimatedTexture = 0.0f;
        gs_lActualRefreshNumberForScolledTextures++;
    }
}

void GLI_xRefreshAnimatedTexture(GLI_tdstMaterial_* hMaterial)
{
    GLI_tdstTexture_* p_stTexture;
    /* Not original source, needs cleaning up: retail keeps lSaveType in the
     * stack frame across the inlined texture update (frame 0x30, not 0x20);
     * volatile reproduces that until the original shape is found. */
    volatile int lSaveType;
    float fNbFramesToDisplay;

    if (hMaterial->lActualRefreshNumber != gs_lActualRefreshNumberForScolledTextures)
        GLI_vRefreshMultiTexturePart(hMaterial);
    if (hMaterial->p_stTexture != NULL)
    {
        if (hMaterial->lNumberOfDisplayNode > 1
            && hMaterial->lActualRefreshNumber != gs_lActualRefreshNumberForScolledTextures)
        {
            if (hMaterial->xIsLocked == 1)
            {
                p_stTexture = hMaterial->p_stActualAnimatedTExtureNode->p_stTexture; hMaterial->p_stTexture = p_stTexture; if (p_stTexture != NULL) { if (p_stTexture->lTextureCaps & 0x8) hMaterial->xMaterialType &= ~0x400; if (p_stTexture->lTextureCaps & 0x40) hMaterial->xMaterialType &= 0xF7FFFFFF; else hMaterial->xMaterialType |= 0x08000000; } else { hMaterial->xMaterialType |= 0x08000000;
            }
            }
            else
            {
                g_bHasTextureAnimationFinished = 0;
                if (g_bTakeCareOfAnimationCoordination)
                {
                    hMaterial->p_stActualAnimatedTExtureNode = hMaterial->p_stFistAnimatedTExtureNode;
                    fNbFramesToDisplay = 60.0f * hMaterial->p_stActualAnimatedTExtureNode->xDisplayTime * g_AGO_AnimTimeScale;
                    while (gs_fCoefOfMultiplicationForAnimatedTexture - g_BaseTimeForParticleAnimation
                            > fNbFramesToDisplay)
                    {
                        g_BaseTimeForParticleAnimation += fNbFramesToDisplay;
                        if (hMaterial->p_stActualAnimatedTExtureNode->p_stNextDisplayNode != NULL)
                            hMaterial->p_stActualAnimatedTExtureNode = hMaterial->p_stActualAnimatedTExtureNode->p_stNextDisplayNode;
                        else if (g_bOneShotAnim)
                        {
                            g_bHasTextureAnimationFinished = 1;
                            break;
                        }
                        else
                        {
                            hMaterial->p_stActualAnimatedTExtureNode = hMaterial->p_stFistAnimatedTExtureNode;
                        }
                        fNbFramesToDisplay = 60.0f * hMaterial->p_stActualAnimatedTExtureNode->xDisplayTime * g_AGO_AnimTimeScale;
                    }
                    hMaterial->p_stTexture = hMaterial->p_stActualAnimatedTExtureNode->p_stTexture;
                }
                else
                {
                    if (hMaterial->p_stActualAnimatedTExtureNode->xDisplayTime > 0.0f)
                    {
                        fNbFramesToDisplay = 60.0f * hMaterial->p_stActualAnimatedTExtureNode->xDisplayTime;
                        while (gs_fCoefOfMultiplicationForAnimatedTexture
                                - hMaterial->xActualDisplayTimeSinceStartOfLastTexture > fNbFramesToDisplay)
                        {
                            hMaterial->xActualDisplayTimeSinceStartOfLastTexture += fNbFramesToDisplay;
                            if (hMaterial->p_stActualAnimatedTExtureNode->p_stNextDisplayNode != NULL)
                                hMaterial->p_stActualAnimatedTExtureNode = hMaterial->p_stActualAnimatedTExtureNode->p_stNextDisplayNode;
                            else
                                hMaterial->p_stActualAnimatedTExtureNode = hMaterial->p_stFistAnimatedTExtureNode;
                            fNbFramesToDisplay = 60.0f * hMaterial->p_stActualAnimatedTExtureNode->xDisplayTime;
                        }
                    }
                    hMaterial->p_stTexture = hMaterial->p_stActualAnimatedTExtureNode->p_stTexture;
                }
                lSaveType = hMaterial->xMaterialType;
                p_stTexture = hMaterial->p_stActualAnimatedTExtureNode->p_stTexture;
                hMaterial->p_stTexture = p_stTexture;
                if (p_stTexture != NULL)
                {
                    if (p_stTexture->lTextureCaps & 0x8)
                        hMaterial->xMaterialType &= ~0x400;
                    if (p_stTexture->lTextureCaps & 0x40)
                        hMaterial->xMaterialType &= 0xF7FFFFFF;
                    else
                        hMaterial->xMaterialType |= 0x08000000;
                }
                else
                    hMaterial->xMaterialType |= 0x08000000;
                hMaterial->xMaterialType = lSaveType;
            }
        }
    }
    if (!g_bTakeCareOfAnimationCoordination)
        hMaterial->lActualRefreshNumber = gs_lActualRefreshNumberForScolledTextures;
}

void GLI_Material_fn_vInitMultiTexturePart(GLI_tdstMaterial_* _hVisualMat)
{
    anon_0* pst_MTM;
    anon_0* pst_LastMTM;

    memset(_hVisualMat->a_stMultiMaterial, 0, sizeof(_hVisualMat->a_stMultiMaterial));
    _hVisualMat->ulNbTextureStages = 0;

    pst_MTM = _hVisualMat->a_stMultiMaterial;
    pst_LastMTM = pst_MTM + 4;

    for (; pst_MTM < pst_LastMTM; pst_MTM++)
    {
        pst_MTM->st_UVStaticPos.stMat[0][0] = 1.0f;
        pst_MTM->st_UVStaticPos.stMat[1][1] = 1.0f;
        pst_MTM->st_UVDynamicPos.stMat[0][0] = 1.0f;
        pst_MTM->st_UVDynamicPos.stMat[1][1] = 1.0f;
    }
}

void GLI_vRefreshMultiTexturePart(GLI_tdstMaterial_* _pst_Material)
{
    float fSin;
    float fCos;
    anon_0* pst_MTM;
    unsigned int i;
    pst_MTM = &_pst_Material->a_stMultiMaterial[0];
    for (i = 0; i < _pst_Material->ulNbTextureStages; i++)
    {
        if (pst_MTM->c_Flags & 0x8)
        {
            pst_MTM->fStaticAngle += pst_MTM->fDynamicAngle * gs_fCoefOfMultiplicationForScolledTextures;
            fCos = cosf(pst_MTM->fStaticAngle);
            fSin = sinf(pst_MTM->fStaticAngle);
            pst_MTM->st_UVStaticPos.stMat[0][0] = fCos * pst_MTM->fScaleU;
            pst_MTM->st_UVStaticPos.stMat[0][1] = fSin * pst_MTM->fScaleU;
            pst_MTM->st_UVStaticPos.stMat[1][0] = -fSin * pst_MTM->fScaleV;
            pst_MTM->st_UVStaticPos.stMat[1][1] = fCos * pst_MTM->fScaleV;
        }
        pst_MTM->st_UVStaticPos.stTrans[0] += pst_MTM->st_UVDynamicPos.stTrans[0] * gs_fCoefOfMultiplicationForScolledTextures;
        pst_MTM->st_UVStaticPos.stTrans[1] += pst_MTM->st_UVDynamicPos.stTrans[1] * gs_fCoefOfMultiplicationForScolledTextures;
        pst_MTM++;
    }
}

int GLI_Material_fn_lSetTextureOp(GLI_tdstMaterial_* _hVisualMat, int _lIndex, int _lTextureOp)
{
    /* Not original source: permuter-derived (unsigned index mask and extra
       temporary) to get retail's addu operand order; verified MATCH. */
    int new_var;
    int lOffset;
    if (_lIndex < 0 || _lIndex >= 4)
        return 0;
    new_var = _lIndex * 80;
    lOffset = new_var;
    ((char*)&_hVisualMat->a_stMultiMaterial[0].c_Operator)[lOffset & 0xFFFFFFFFu] = _lTextureOp;
    return 1;
}

GLI_tdstMaterial_* fn_hGetVisualMaterialFromIndex(unsigned short uwIndex)
{
    return GLI_g_pArrayOfVisualMaterial[uwIndex];
}
