/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\MultiDRV\Src\load.c */

#include "r3/SECT.h"
#include "r3/SAI.h"
#include "r3/CINE.h"
#include "r3/DNM.h"
#include "r3/WP.h"
#include "r3/HIE.h"
#include "r3/COL.h"
#include "r3/IPT.h"
#include "r3/MOR.h"
#include "r3/GLIMat.h"
#include "r3/GMT.h"
#include <stddef.h>

typedef struct anon_1 anon_1;
typedef struct anon_0 anon_0;
typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;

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

int GLI_g_StaticCopyOfArrayOfVisualMaterial[256];
int* GLI_g_pArrayOfVisualMaterial = GLI_g_StaticCopyOfArrayOfVisualMaterial;
unsigned int GLI_g_ulNumberOfVisualMaterials;
char szTexturePath[256];

/* R5900 accumulator dot product (no C form under the baseline). */
inline float MTH3D_M_xDotProduct(float _xAX, float _xBX, float _xAY, float _xBY, float _xAZ, float _xBZ)
{
    float _xResult;
    asm { mula.s _xAX, _xBX }
    asm { madda.s _xAY, _xBY }
    asm { madd.s _xResult, _xAZ, _xBZ }
    return _xResult;
}

/* A 16-byte vector with a word view: the retail copies the matrix columns
 * with integer loads and stores, and keeps the local at a 16-byte stride. */
typedef union {
    MTH4D_tdstVector_ v;
    int i[4];
} GLI_UV4;

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void GLI_xSerialLinearOp(int lNbOfVertex, MTH3D_tdstVector_* p_stSource, GLI_tdstAligned3DVector_* p_stDest, MAT_tdstTransformation_* p_stMatrix);
void GLI_fnvPrecalculateStuffForAllMaterials(void);
int GLI_Precalc_IsMaterialTransparent(GLI_tdstMaterial_* hVisualMaterial);

void GLI_vAssignOptimizedFunctionToMaterial(GLI_tdstMaterial_* hVisualMaterial);

int GLI_Precalc_IsMaterialTransparent(GLI_tdstMaterial_* hVisualMaterial)
{
    anon_0* pMat;
    GLI_tdstTexturePS2GL_* p_stSpecParam;
    int ReturnValue;

    ReturnValue = 0;
    if (hVisualMaterial)
    {
        if (hVisualMaterial->ulNbTextureStages)
        {
            pMat = hVisualMaterial->a_stMultiMaterial;
            if (pMat)
            {
                if (pMat->c_Operator != 2 && pMat->c_Operator != 6 && pMat->c_Operator != 8)
                    ReturnValue = 1;
            }
        }
        else if (hVisualMaterial->p_stTexture
            && (p_stSpecParam = (GLI_tdstTexturePS2GL_*)hVisualMaterial->p_stTexture->p_stSpecParam))
        {
            if (p_stSpecParam->TextureID)
            {
                pMat = hVisualMaterial->a_stMultiMaterial;
                if (pMat)
                {
                    if ((hVisualMaterial->p_stTexture->lTextureCaps & 2) == 2
                        || (hVisualMaterial->p_stTexture->lTextureCaps & 0x100) == 0x100
                        || (hVisualMaterial->a_stMultiMaterial[0].ulTextureProperties & 0x40))
                        ReturnValue = 0;
                    else if ((hVisualMaterial->p_stTexture->lTextureCaps & 8) == 8
                        || (hVisualMaterial->p_stTexture->lTextureCaps & 0x20) == 0x20)
                        ReturnValue = 1;
                    else if (hVisualMaterial->a_stMultiMaterial[0].ulTextureProperties & 0x20)
                        ReturnValue = 1;
                }
            }
        }
    }
    return ReturnValue;
}

void GLI_fnvPrecalculateStuffForAllMaterials(void)
{
    unsigned int i;
    GLI_tdstMaterial_* pMat;
    int bOk;

    for (i = 0; i < GLI_g_ulNumberOfVisualMaterials; i++)
    {
        pMat = (GLI_tdstMaterial_*)GLI_g_StaticCopyOfArrayOfVisualMaterial[i];
        if (pMat)
        {
            pMat->lMaterialAdditionnalType = 0;
            if (GLI_Precalc_IsMaterialTransparent(pMat))
            {
                pMat->lMaterialAdditionnalType |= 1;
            }
            if (pMat && pMat->p_stTexture && (pMat->uiFlags & 4))
                bOk = 1;
            else
                bOk = 0;
            if (bOk)
            {
                pMat->lMaterialAdditionnalType |= 2;
            }
            if (pMat && pMat->p_stTexture && (pMat->uiFlags & 8))
                bOk = 1;
            else
                bOk = 0;
            if (bOk)
            {
                pMat->lMaterialAdditionnalType |= 4;
            }
            if (pMat && pMat->p_stTexture && strstr(pMat->p_stTexture->a255_cFileName, "SHADOWLOD"))
                bOk = 1;
            else
                bOk = 0;
            if (bOk)
            {
                pMat->lMaterialAdditionnalType |= 8;
            }
            if (pMat && pMat->p_stTexture && strstr(pMat->p_stTexture->a255_cFileName, "EVILSHADOW"))
                bOk = 1;
            else
                bOk = 0;
            if (bOk)
            {
                pMat->lMaterialAdditionnalType |= 0x10;
            }
            GLI_vAssignOptimizedFunctionToMaterial(pMat);
        }
    }
}
