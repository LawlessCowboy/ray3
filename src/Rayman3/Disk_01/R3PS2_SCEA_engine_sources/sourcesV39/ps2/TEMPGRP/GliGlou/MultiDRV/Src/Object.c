/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\MultiDRV\Src\Object.c */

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
typedef struct anon_0 anon_0;
typedef struct anon_1 anon_1;
typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct MTH2D_tdstVector_ MTH2D_tdstVector_;
typedef struct SDC_VertexArrays_ SDC_VertexArrays_;
typedef struct GEO_tdstIndexedSprite_ GEO_tdstIndexedSprite_;
typedef struct GEO_tdstSprite_ GEO_tdstSprite_;

struct anon_0 {
    float stMat[2][2]; /* +0x0 */
    float stTrans[2]; /* +0x10 */
};

struct anon_1 {
    GLI_tdstTexture_* pst_Texture; /* +0x0 */
    char c_Operator; /* +0x4 */
    char c_ColorOperator; /* +0x5 */
    char c_UVSource; /* +0x6 */
    char c_Flags; /* +0x7 */
    unsigned int ulTextureProperties; /* +0x8 */
    anon_0 st_UVStaticPos; /* +0xc */
    anon_0 st_UVDynamicPos; /* +0x24 */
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
    anon_1 a_stMultiMaterial[4]; /* +0x88 */
};

struct MTH2D_tdstVector_ {
    float xX; /* +0x0 */
    float xY; /* +0x4 */
};

struct SDC_VertexArrays_ {
    unsigned int OptType; /* +0x0 */
    unsigned int NbElements; /* +0x4 */
    GLI_tdstMaterial_** pArrayOfMaterials; /* +0x8 */
    float ** pArrayOfVertexArrays[4]; /* +0xc */
    int pVertexArraySizes; /* +0x10 */
    int pNbTrianglesPerElement; /* +0x14 */
    int pbIsTransparent; /* +0x18 */
    unsigned int FrameDeformed; /* +0x1c */
    int pSDLs; /* +0x20 */
};

struct GEO_tdstIndexedSprite_ {
    GEO_tdstSprite_* hSprite; /* +0x0 */
    MTH2D_tdstVector_ stSize; /* +0x4 */
    MTH3D_tdstVector_ stAxe; /* +0xc */
    ACP_tdst2DUVValues_ stUVpos; /* +0x18 */
    ACP_tdst2DUVValues_ stUVsize; /* +0x20 */
    short xCenterPoint; /* +0x28 */
};

struct GEO_tdstSprite_ {
    short xNbSprites; /* +0x0 */
    int d_xSpriteDrawMode; /* +0x4 */
    int d_xThresholds; /* +0x8 */
    MTH2D_tdstVector_* d_xSizeOfSprite; /* +0xc */
    MTH2D_tdstVector_* d_xDisplacementOfSprite; /* +0x10 */
    GLI_tdstMaterial_** d_hVisualMaterial; /* +0x14 */
};

static int g_p_stMADForNextObjectToDraw;
int g_p_stLightMapUForNextObjectToDraw;
static unsigned char g_uw_nbSubdivisions;
static unsigned char g_bShowSubdivisionWired;
int gs_hDefaultMaterial;
int g_p_stRLIForNextObjectToDraw;
int GLI_BIG_GLOBALS_GLI_aDEF_stEnvUV;
int GLI_BIG_GLOBALS_GLI_TurnedScaledDisplecedPoint;
int GLI_BIG_GLOBALS_lCurrentDrawMask;
int GLI_BIG_GLOBALS_hCurrentMaterial;
int GLI_BIG_GLOBALS_p_stActiveFog;
int GLI_BIG_GLOBALS_xFogIsOn;
MAT_tdstTransformation_ GLI_BIG_GLOBALS_gs_st_CurrentMatrixMultiplyedWithCameraMatrix __attribute__((section(".sdata")));
int GLI_BIG_GLOBALS_gs_st_CurrentMatrix;
int GLI_BIG_GLOBALS_gs_st_CameraMatrix;
int GLI_BIG_GLOBALS_p_stCurrentCamera;
int GLI_BIG_GLOBALS_lHierachDrawMask;
int GLI_BIG_GLOBALS_lDrawModeMask;
int GLI_BIG_GLOBALS_p_stObj;
int GLI_BIG_GLOBALS_p_stVpt;
float GLI_BIG_GLOBALS_xGlobalAlpha;
MAT_tdstTransformation_* g_p_stCurrentMatrix;
unsigned char GLI_g_bDynShadowIsOn;
int g_p_stCurrentViewport;
int Global_CharacterModuleBeingDisplayed;
int g_p_stRawRLIsForThisObject;
unsigned int AGO_g_ulNbLights;
char g_cSinusEffectState;

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void GLI_fn_vInitMenuBackground(void);
void GLIPS2_vSendCharacterVisualSetToViewport(GEO_tdstVisualSet_* p_stVisualSet, int lDrawModeMask);
void GLIPS2_vPrepareDisplay(GLD_tdstViewportAttributes_* p_stVpt);
void GLI_vCreateObjectsReference(void);
void GLI_xSendObjectToViewportWithLightsFlag(GLD_tdstViewportAttributes_* p_stVpt, GEO_tdstGeometricObject_* p_stObj, int lDrawModeMask);
void GLI_xSendObjectToViewportWithLights(GLD_tdstViewportAttributes_* p_stVpt, GEO_tdstGeometricObject_* p_stObj, int lDrawModeMask);
void GLI_vSetViewportVars(GLD_tdstViewportAttributes_* p_stVpt);
void GLI_xSendObjectElement(GLD_tdstViewportAttributes_* p_stVpt);
float GLI_vGetGlobalAlpha(void);
unsigned char GEO_bIsLookAt(GEO_tdstGeometricObject_* p_stObj);
void GLI_c_DrawUnoptimizedCharacter(GEO_tdstGeometricObject_* pObj);
void GLI_c_DrawUnoptimizedMap(GEO_tdstGeometricObject_* pObj);
void GLI_c_DrawActorInstance(GEO_tdstGeometricObject_* pObj);
void GLI_DRV_xSendElementTIToClip_TRIANGLES(void* p_stElement);
void GLI_vDrawIndexedSprite(GLD_tdstViewportAttributes_* p_stVpt, GEO_tdstGeometricObject_* p_stObj, GEO_tdstIndexedSprite_* p_stISpr);
void GEO_vTurnLookAt(GEO_tdstGeometricObject_* p_stObj, GLD_tdstViewportAttributes_* hVpt, GLI_tdstCamera_* _pstCameraFromPushBuffer, MAT_tdstTransformation_* p_stCurrentMatrix);
MAT_tdstTransformation_* HIE_fn_pGetCurrentInCamCoordsMatrix(void);
void GLI_vProcessSinusEffectOnObject(GEO_tdstGeometricObject_* pObj);
void GLI_vProcessAgoLights(GEO_tdstGeometricObject_* pObj);
void FireFx_vAddObjectToDisplay(GEO_tdstGeometricObject_* pObj);
void MAT_fn_vCompose(MAT_tdstTransformation_* _hDest, MAT_tdstTransformation_* _hA, MAT_tdstTransformation_* _hB);
void GLI_vDrawDynamicShadow(void);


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

#pragma push
#pragma opt_propagation off
void GLI_vSetGlobalAlpha(float Alpha)
{
    float fAlpha;
    float fCoef = 0.003921569f;
    float fZero = 0.0f;
    fAlpha = Alpha * fCoef;
    fAlpha = MTH_M_xMin(fAlpha, 1.0f);
    fAlpha = MTH_M_xMax(fAlpha, fZero);
    GLI_BIG_GLOBALS_xGlobalAlpha = fAlpha;
}
#pragma pop

float GLI_vGetGlobalAlpha(void)
{
    return GLI_BIG_GLOBALS_xGlobalAlpha * 255.0f;
}

void GLI_xSendObjectElement(GLD_tdstViewportAttributes_* p_stVpt)
{
    SDC_VertexArrays_* pSDC;
    int iElementType;
    short xElementCounter;

    g_p_stCurrentViewport = (int)p_stVpt;

    pSDC = (SDC_VertexArrays_*)((GEO_tdstGeometricObject_*)GLI_BIG_GLOBALS_p_stObj)->pSDC_Data;
    if (pSDC)
    {
        if ((pSDC->OptType & 0xf) == 3 || (pSDC->OptType & 0xf) == 6)
        {
            if (GEO_bIsLookAt((GEO_tdstGeometricObject_*)GLI_BIG_GLOBALS_p_stObj))
            {
                GLI_c_DrawUnoptimizedCharacter((GEO_tdstGeometricObject_*)GLI_BIG_GLOBALS_p_stObj);
            }
            else
            {
                GLI_c_DrawActorInstance((GEO_tdstGeometricObject_*)GLI_BIG_GLOBALS_p_stObj);
            }
            return;
        }
        else if ((pSDC->OptType & 0xf) == 1 || (pSDC->OptType & 0xf) == 4)
        {
            GLI_c_DrawUnoptimizedMap((GEO_tdstGeometricObject_*)GLI_BIG_GLOBALS_p_stObj);
            return;
        }
    }

    for (xElementCounter = 0; xElementCounter < ((GEO_tdstGeometricObject_*)GLI_BIG_GLOBALS_p_stObj)->xNbElements; xElementCounter++)
    {
        iElementType = ((short*)((GEO_tdstGeometricObject_*)GLI_BIG_GLOBALS_p_stObj)->d_xListOfElementsTypes)[xElementCounter];
        if (iElementType == 1)
        {
            GLI_DRV_xSendElementTIToClip_TRIANGLES(((void**)((GEO_tdstGeometricObject_*)GLI_BIG_GLOBALS_p_stObj)->d_stListOfElements)[xElementCounter]);
        }
        else if (iElementType == 3)
        {
            int i;
            GEO_tdstElementSprite_* p_stElementSprite;
            p_stElementSprite = ((GEO_tdstElementSprite_**)((GEO_tdstGeometricObject_*)GLI_BIG_GLOBALS_p_stObj)->d_stListOfElements)[xElementCounter];
            for (i = 0; i < p_stElementSprite->xNbSprites; i++)
            {
                GLI_vDrawIndexedSprite((GLD_tdstViewportAttributes_*)GLI_BIG_GLOBALS_p_stVpt,
                    (GEO_tdstGeometricObject_*)GLI_BIG_GLOBALS_p_stObj, &p_stElementSprite->d_stListOfSprites[i]);
            }
        }
    }
}

void GLI_vSetViewportVars(GLD_tdstViewportAttributes_* p_stVpt)
{
    GLI_tdstSpecificAttributesFor3D_* p_stSpecifAttrib3D;
    p_stSpecifAttrib3D = (GLI_tdstSpecificAttributesFor3D_*)p_stVpt->p_vSpecificToXD;
    GLI_BIG_GLOBALS_p_stVpt = (int)p_stVpt;
    g_p_stCurrentViewport = (int)p_stVpt;
    GLI_BIG_GLOBALS_gs_st_CurrentMatrix = (int)g_p_stCurrentMatrix;
    GLI_BIG_GLOBALS_gs_st_CameraMatrix = (int)p_stSpecifAttrib3D->p_stCam + 0x10;
    GLI_BIG_GLOBALS_p_stCurrentCamera = (int)p_stSpecifAttrib3D->p_stCam;
}

void GLI_xSendObjectToViewportWithLights(GLD_tdstViewportAttributes_* p_stVpt, GEO_tdstGeometricObject_* p_stObj, int lDrawModeMask)
{
    MAT_tdstTransformation_ stPrevMatrix;
    GLI_tdstSpecificAttributesFor3D_* p_stSpecifAttrib3D;

    stPrevMatrix.eType = (MAT_tdeTranformationType_)-1;

    if (p_stObj->xNbPoints > 5000)
        return;

    g_p_stCurrentViewport = (int)p_stVpt;
    if ((GLI_BIG_GLOBALS_xGlobalAlpha == 0.0f) && ((lDrawModeMask & 8) != 8))
        return;

    if (p_stObj->bIsStatic == 1)
    {
        if (g_cSinusEffectState != 0)
        {
            if ((g_cSinusEffectState == 1 && !(lDrawModeMask & 0x80000000))
                || (g_cSinusEffectState == 2 && (lDrawModeMask & 0x80000000))
                || g_cSinusEffectState == 3)
            {
                GLI_vProcessSinusEffectOnObject(p_stObj);
            }
        }

        if (AGO_g_ulNbLights)
        {
            GLI_vProcessAgoLights(p_stObj);
        }
        return;
    }
    else if (p_stObj->bIsStatic == 2)
    {
        FireFx_vAddObjectToDisplay(p_stObj);
        return;
    }

    p_stSpecifAttrib3D = (GLI_tdstSpecificAttributesFor3D_*)p_stVpt->p_vSpecificToXD;

    GLI_BIG_GLOBALS_lHierachDrawMask = lDrawModeMask;
    GLI_BIG_GLOBALS_gs_st_CurrentMatrix = (int)g_p_stCurrentMatrix;
    GLI_BIG_GLOBALS_p_stVpt = (int)p_stVpt;
    GLI_BIG_GLOBALS_p_stObj = (int)p_stObj;
    GLI_BIG_GLOBALS_gs_st_CameraMatrix = (int)p_stSpecifAttrib3D->p_stCam + 0x10;
    GLI_BIG_GLOBALS_p_stCurrentCamera = (int)p_stSpecifAttrib3D->p_stCam;

    if (GEO_bIsLookAt(p_stObj))
    {
        stPrevMatrix = *g_p_stCurrentMatrix;
        GEO_vTurnLookAt(p_stObj, p_stVpt, NULL, g_p_stCurrentMatrix);
        MAT_fn_vCompose(&GLI_BIG_GLOBALS_gs_st_CurrentMatrixMultiplyedWithCameraMatrix, &p_stSpecifAttrib3D->p_stCam->stMatrix,
            (MAT_tdstTransformation_*)GLI_BIG_GLOBALS_gs_st_CurrentMatrix);
    }
    else
    {
        GLI_BIG_GLOBALS_gs_st_CurrentMatrixMultiplyedWithCameraMatrix = *HIE_fn_pGetCurrentInCamCoordsMatrix();
    }

    GLI_xSendObjectElement(p_stVpt);

    if (GEO_bIsLookAt(p_stObj))
    {
        *g_p_stCurrentMatrix = stPrevMatrix;
    }

    g_p_stRawRLIsForThisObject = 0;
}

void GLI_xSendObjectToViewportWithLightsFlag(GLD_tdstViewportAttributes_* p_stVpt, GEO_tdstGeometricObject_* p_stObj, int lDrawModeMask)
{
    MAT_tdstTransformation_ stPrevMatrix;
    GLI_tdstSpecificAttributesFor3D_* p_stSpecifAttrib3D;

    stPrevMatrix.eType = (MAT_tdeTranformationType_)-1;

    if (p_stObj->xNbPoints > 5000)
        return;

    g_p_stCurrentViewport = (int)p_stVpt;
    if ((GLI_BIG_GLOBALS_xGlobalAlpha == 0.0f) && ((lDrawModeMask & 8) != 8))
        return;

    p_stSpecifAttrib3D = (GLI_tdstSpecificAttributesFor3D_*)p_stVpt->p_vSpecificToXD;

    GLI_BIG_GLOBALS_p_stVpt = (int)p_stVpt;
    GLI_BIG_GLOBALS_lHierachDrawMask = lDrawModeMask;
    GLI_BIG_GLOBALS_p_stObj = (int)p_stObj;
    GLI_BIG_GLOBALS_gs_st_CurrentMatrix = (int)g_p_stCurrentMatrix;
    GLI_BIG_GLOBALS_gs_st_CameraMatrix = (int)p_stSpecifAttrib3D->p_stCam + 0x10;
    GLI_BIG_GLOBALS_p_stCurrentCamera = (int)p_stSpecifAttrib3D->p_stCam;

    if (GEO_bIsLookAt(p_stObj))
    {
        stPrevMatrix = *g_p_stCurrentMatrix;
        GEO_vTurnLookAt(p_stObj, p_stVpt, NULL, g_p_stCurrentMatrix);
        MAT_fn_vCompose(&GLI_BIG_GLOBALS_gs_st_CurrentMatrixMultiplyedWithCameraMatrix, &p_stSpecifAttrib3D->p_stCam->stMatrix,
            (MAT_tdstTransformation_*)GLI_BIG_GLOBALS_gs_st_CurrentMatrix);
    }
    else
    {
        GLI_BIG_GLOBALS_gs_st_CurrentMatrixMultiplyedWithCameraMatrix = *HIE_fn_pGetCurrentInCamCoordsMatrix();
    }

    GLI_xSendObjectElement(p_stVpt);

    if (GLI_g_bDynShadowIsOn)
        GLI_vDrawDynamicShadow();

    if (GEO_bIsLookAt(p_stObj))
    {
        *g_p_stCurrentMatrix = stPrevMatrix;
    }

    g_p_stRawRLIsForThisObject = 0;
}

void GLI_vCreateObjectsReference(void)
{
}

void GLIPS2_vPrepareDisplay(GLD_tdstViewportAttributes_* p_stVpt)
{
    GLI_tdstSpecificAttributesFor3D_* p_stSpecifAttrib3D;
    p_stSpecifAttrib3D = (GLI_tdstSpecificAttributesFor3D_*)p_stVpt->p_vSpecificToXD;
    GLI_BIG_GLOBALS_p_stVpt = (int)p_stVpt;
    g_p_stCurrentViewport = (int)p_stVpt;
    GLI_BIG_GLOBALS_gs_st_CameraMatrix = (int)p_stSpecifAttrib3D->p_stCam + 0x10;
    GLI_BIG_GLOBALS_p_stCurrentCamera = (int)p_stSpecifAttrib3D->p_stCam;
}

void GLIPS2_vSendCharacterVisualSetToViewport(GEO_tdstVisualSet_* p_stVisualSet, int lDrawModeMask)
{
    float* pScale;
    float* pMatrix;
    SDC_VertexArrays_* pSDC;
    MAT_tdstTransformation_ stPrevMatrix;
    GEO_tdstGeometricObject_* p_stObj;

    p_stObj = p_stVisualSet->d_p_stLodDefinitions[0].p_stGeometricObject;
    GLI_BIG_GLOBALS_p_stObj = (int)p_stObj;
    if (p_stObj == NULL)
        return;

    if ((GLI_BIG_GLOBALS_xGlobalAlpha == 0.0f) && ((lDrawModeMask & 8) != 8))
        return;

    if (p_stObj->pSDC_Data)
    {
        pSDC = (SDC_VertexArrays_*)p_stObj->pSDC_Data;
        if (pSDC == NULL)
            return;
        if ((pSDC->OptType & 0xf) == 6)
        {
            if (*(unsigned char*)&p_stObj->ulType)
            {
                GLI_BIG_GLOBALS_lHierachDrawMask = lDrawModeMask;
                GLI_BIG_GLOBALS_gs_st_CurrentMatrix = (int)g_p_stCurrentMatrix;
                stPrevMatrix = *g_p_stCurrentMatrix;
                GEO_vTurnLookAt(p_stObj, (GLD_tdstViewportAttributes_*)g_p_stCurrentViewport, NULL, g_p_stCurrentMatrix);
                if (Global_CharacterModuleBeingDisplayed)
                {
                    pScale = (float*)&(*(MAT_tdstTransformation_**)(Global_CharacterModuleBeingDisplayed + 0x24))->stScaleVector;
                    pMatrix = (float*)&g_p_stCurrentMatrix->stTransformMatrix;
                    pMatrix[0] *= pScale[0];
                    pMatrix[1] *= pScale[0];
                    pMatrix[2] *= pScale[0];
                    pMatrix[4] *= pScale[1];
                    pMatrix[5] *= pScale[1];
                    pMatrix[6] *= pScale[1];
                    pMatrix[8] *= pScale[2];
                    pMatrix[9] *= pScale[2];
                    pMatrix[10] *= pScale[2];
                }
                MAT_fn_vCompose(&GLI_BIG_GLOBALS_gs_st_CurrentMatrixMultiplyedWithCameraMatrix,
                    (MAT_tdstTransformation_*)GLI_BIG_GLOBALS_gs_st_CameraMatrix,
                    (MAT_tdstTransformation_*)GLI_BIG_GLOBALS_gs_st_CurrentMatrix);
                GLI_c_DrawUnoptimizedCharacter(p_stObj);
                *g_p_stCurrentMatrix = stPrevMatrix;
            }
            else
            {
                GLI_c_DrawActorInstance(p_stObj);
            }
        }
        else
        {
            if (*(unsigned char*)&p_stObj->ulType)
            {
                GLI_BIG_GLOBALS_lHierachDrawMask = lDrawModeMask;
                GLI_BIG_GLOBALS_gs_st_CurrentMatrix = (int)g_p_stCurrentMatrix;
                stPrevMatrix = *g_p_stCurrentMatrix;
                GEO_vTurnLookAt(p_stObj, (GLD_tdstViewportAttributes_*)g_p_stCurrentViewport, NULL, g_p_stCurrentMatrix);
                MAT_fn_vCompose(&GLI_BIG_GLOBALS_gs_st_CurrentMatrixMultiplyedWithCameraMatrix,
                    (MAT_tdstTransformation_*)GLI_BIG_GLOBALS_gs_st_CameraMatrix,
                    (MAT_tdstTransformation_*)GLI_BIG_GLOBALS_gs_st_CurrentMatrix);
                GLI_xSendObjectElement((GLD_tdstViewportAttributes_*)g_p_stCurrentViewport);
                *g_p_stCurrentMatrix = stPrevMatrix;
            }
            else
            {
                GLI_BIG_GLOBALS_lHierachDrawMask = lDrawModeMask;
                GLI_BIG_GLOBALS_gs_st_CurrentMatrix = (int)g_p_stCurrentMatrix;
                GLI_BIG_GLOBALS_gs_st_CurrentMatrixMultiplyedWithCameraMatrix = *HIE_fn_pGetCurrentInCamCoordsMatrix();
                GLI_xSendObjectElement((GLD_tdstViewportAttributes_*)g_p_stCurrentViewport);
            }
        }
    }
    else
    {
        GLI_BIG_GLOBALS_lHierachDrawMask = lDrawModeMask;
        GLI_BIG_GLOBALS_gs_st_CurrentMatrix = (int)g_p_stCurrentMatrix;
        GLI_BIG_GLOBALS_gs_st_CurrentMatrixMultiplyedWithCameraMatrix = *HIE_fn_pGetCurrentInCamCoordsMatrix();
        GLI_xSendObjectElement((GLD_tdstViewportAttributes_*)g_p_stCurrentViewport);
    }

    if (GLI_g_bDynShadowIsOn)
    {
        GLI_BIG_GLOBALS_lHierachDrawMask = lDrawModeMask;
        GLI_BIG_GLOBALS_gs_st_CurrentMatrix = (int)g_p_stCurrentMatrix;
        GLI_BIG_GLOBALS_gs_st_CurrentMatrixMultiplyedWithCameraMatrix = *HIE_fn_pGetCurrentInCamCoordsMatrix();
        GLI_vDrawDynamicShadow();
    }
}
