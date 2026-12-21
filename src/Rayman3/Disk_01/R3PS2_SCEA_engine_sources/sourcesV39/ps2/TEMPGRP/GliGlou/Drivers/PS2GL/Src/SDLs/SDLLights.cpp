/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\Drivers\PS2GL\Src\SDLs\SDLLights.cpp */
/* Language: C++ */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>
#include "r3/CINE.h"
#include "r3/COL.h"
#include "r3/GMT.h"
#include "r3/HIE.h"
#include "r3/MOR.h"
#include "r3/SECT.h"

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct AI_tdstMind_ AI_tdstMind_;
typedef struct SDC_VertexArrays_ SDC_VertexArrays_;
typedef struct _SND_tdstBlockEvent _SND_tdstBlockEvent;
typedef struct tdstDynam_ tdstDynam_;
typedef struct GLI_tdstUVTransformation GLI_tdstUVTransformation;
typedef struct GLI_tdstMultiTextureMaterial GLI_tdstMultiTextureMaterial;
typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;

struct GLI_tdstUVTransformation {
    float stMat[2][2]; /* +0x0 */
    float stTrans[2]; /* +0x10 */
};

struct GLI_tdstMultiTextureMaterial {
    GLI_tdstTexture_* pst_Texture; /* +0x0 */
    char c_Operator; /* +0x4 */
    char c_ColorOperator; /* +0x5 */
    char c_UVSource; /* +0x6 */
    char c_Flags; /* +0x7 */
    unsigned int ulTextureProperties; /* +0x8 */
    GLI_tdstUVTransformation st_UVStaticPos; /* +0xc */
    GLI_tdstUVTransformation st_UVDynamicPos; /* +0x24 */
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
    GLI_tdstMultiTextureMaterial a_stMultiMaterial[4]; /* +0x88 */
};

float light_ambient0[4] = { 1.0f, 1.0f, 1.0f, 1.0f };
float light_specular0[4] = { 0.0f, 0.0f, 0.0f, 0.0f };
float ambientMaterial[4] = { 0.5f, 0.5f, 0.5f, 1.0f };
float GLI_g_AmbientLight[4];
float GLI_g_LightPositions[4][4];
float GLI_g_LightColors[4][4];
float GhostAmbient[4] = { 0.5f, 0.5f, 0.5f, 0.4f };
float GhostParallel1[4] = { 0.0f, 0.0f, 0.0f, -1.0f };
float GhostParallel2[4] = { 0.0f, 0.0f, 0.0f, -1.0f };
float vZeroVect[4] = { 0.0f, 0.0f, 0.0f, 0.0f };
float GLI_g_DefaultAmbient[4];
float GLI_g_MaxAmbient[4];
float vZeroMatrix[4][4];
int glob;
int GLOB_p_stLight;
int gs_CurrentNumberOfLightInViewport;
unsigned char g_ucTableOfActiveLightsForChar[300];
int gs_aDEF_p_CurrentListOfLight[300];
unsigned int GLI_g_ExcluLightIsOn;
int GLI_BIG_GLOBALS_gs_st_CameraMatrix;
int g_p_stCurrentMatrix;
int GLI_BIG_GLOBALS_p_stObj;

struct SDC_VertexArrays_ {
    unsigned int OptType; /* +0x0 */
    unsigned int NbElements; /* +0x4 */
    GLI_tdstMaterial_** pArrayOfMaterials; /* +0x8 */
    float (**pArrayOfVertexArrays)[4]; /* +0xc */
    unsigned int* pVertexArraySizes; /* +0x10 */
    unsigned int* pNbTrianglesPerElement; /* +0x14 */
    int pbIsTransparent; /* +0x18 */
    unsigned int FrameDeformed; /* +0x1c */
    int pSDLs; /* +0x20 */
};

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
extern "C" void GLI_vGetVertexPointersFromSDCStructure(SDC_VertexArrays_* pSDC, unsigned int iElement, float (**pVOrg)[4], float (**pUV1)[4], float (**pUV2)[4], float (**pUVChrome)[4], float (**pNormals)[4]);
extern "C" void GLIPS2_vManageLightsForThisCharacter(GLD_tdstViewportAttributes_* _hVpt, HIE_tdstSuperObject_* _hSprObj, int bBoundingSphere, MTH3D_tdstVector_* p_stSphereCenter, float xSphereRadius);
extern "C" void GLI_vCalculateLightingMatricesForCheap(HIE_tdstSuperObject_* _hSprObj, GLI_tdstMaterial_* pMat);
extern "C" void GLI_vCalculateLightingMatrices(GLI_tdstMaterial_* pMat);
extern "C" void GLI_vCalculateLightingMatricesGhost(void);
int GLI_vSetParaSphericalLight(GLI_tdstLight_* pLight, unsigned int LightID, float (*LightPos)[4][4], float (*LightColor)[4][4], float (*AmbientLight)[4]);
int GLI_vSetSphericalLight(GLI_tdstLight_* pLight, unsigned int LightID, float (*LightPos)[4][4], float (*LightColor)[4][4], float (*AmbientLight)[4]);

extern "C" int GLI_xSetViewportLightsOnOff(int bOnOff);
extern "C" void GLI_vResetTableOfActiveLightsForChar(int bReset);
extern "C" void GLI_vAddInternalLightToViewport(GLD_tdstViewportAttributes_* hVpt, MTH3D_tdstVector_* pAmbient, MTH3D_tdstVector_* pDirection, MTH3D_tdstVector_* pColor);
extern "C" void GLI_vAddInternalLightToViewportGhost(GLD_tdstViewportAttributes_* hVpt, MTH3D_tdstVector_* pAmbient, MTH3D_tdstVector_* pDirection, MTH3D_tdstVector_* pColor);

extern "C" void sceVu0ScaleVector(float* v0, float* v1, float s);
extern "C" void sceVu0TransposeMatrix(float (*m0)[4], float (*m1)[4]);
int GLI_vSetSphericalLight(GLI_tdstLight_* pLight, unsigned int LightID, float (*LightPos)[4][4], float (*LightColor)[4][4], float (*AmbientLight)[4]);
int GLI_vSetParaSphericalLight(GLI_tdstLight_* pLight, unsigned int LightID, float (*LightPos)[4][4], float (*LightColor)[4][4], float (*AmbientLight)[4]);
extern "C" void sceVu0TransposeMatrix(float (*m0)[4], float (*m1)[4]);

extern "C" void MAT_fn_vInvert(MAT_tdstTransformation_* _p_stDest, MAT_tdstTransformation_* _p_stSrc);
extern "C" void MAT_fn_vApplyOnVector(MTH3D_tdstVector_* _p_stDest, MAT_tdstTransformation_* _p_stTransform, MTH3D_tdstVector_* _p_stSrc);
extern "C" void sceVu0TransposeMatrix(float (*m0)[4], float (*m1)[4]);

extern "C" void sceVu0ScaleVector(float* v0, float* v1, float s);

extern "C" void PS2glLightfv(unsigned int light, unsigned int pname, float* params);
extern "C" void PS2glLighti(unsigned int light, unsigned int pname, int param);
extern "C" void PS2glMaterialfv(unsigned int face, unsigned int pname, float* params);

/* addr: 0x002dc1b0  size: 248 bytes */
void GLI_vSetDummyLighting(void)
{
    float light_diffuse[4];
    float light_direction[4];
    /* Not original source, needs cleaning up: retail negates these at runtime (neg.s); debug lists only the two arrays. */
    float x = 0.3f, y = 0.2f, z = -1.0f;

    light_direction[0] = -x;
    light_direction[1] = -y;
    light_direction[2] = -z;
    light_direction[3] = 0.0f;
    light_diffuse[0] = 0.4f;
    light_diffuse[1] = 0.4f;
    light_diffuse[2] = 0.4f;
    light_diffuse[3] = 1.0f;

    PS2glLightfv(0x4000, 0x1200, light_ambient0);
    PS2glLightfv(0x4000, 0x1201, light_diffuse);
    PS2glLightfv(0x4000, 0x1202, light_specular0);
    PS2glLighti(0x4000, 0x1205, 0x40);
    PS2glLightfv(0x4000, 0x1203, light_direction);

    ambientMaterial[0] = ambientMaterial[1] = ambientMaterial[2] = 0.1f;
    PS2glMaterialfv(0x404, 0x1200, ambientMaterial);
}

int GLI_vSetSphericalLight(GLI_tdstLight_* pLight, unsigned int LightID, float (*LightPos)[4][4], float (*LightColor)[4][4], float (*AmbientLight)[4])
{
    float TempVect[4];
    float fNorm;
    float xDamp;
    int iSqDist;

    {
        MTH4D_tdstMatrix_* pLightMatrix = &pLight->stMatrix.stTransformMatrix;
        float* pCenter = (float*)(GLI_BIG_GLOBALS_p_stObj + 0x30);
        MTH4D_tdstMatrix_* pObjMatrix = &((MAT_tdstTransformation_*)g_p_stCurrentMatrix)->stTransformMatrix;

        asm {
            .set noreorder
            lqc2 vf1, 0x0(pCenter)
            lqc2 vf2, 0x30(pLightMatrix)
            lqc2 vf4, 0x0(pObjMatrix)
            vaddx.w vf1, vf0, vf0x
            lqc2 vf5, 0x10(pObjMatrix)
            lqc2 vf6, 0x20(pObjMatrix)
            lqc2 vf7, 0x30(pObjMatrix)
            vmulax.xyzw ACC, vf4, vf1x
            vmadday.xyzw ACC, vf5, vf1y
            vmaddaz.xyzw ACC, vf6, vf1z
            vmaddw.xyzw vf9, vf7, vf1w
            vsub.xyz vf10, vf2, vf9
            vsub.w vf10, vf0, vf0
            vmul.xyz vf11, vf10, vf10
            vaddy.x vf11, vf11, vf11y
            vaddz.x vf11, vf11, vf11z
            qmfc2.ni iSqDist, vf11
            mtc1 iSqDist, fNorm
            .set reorder
        }
    }

    if (fNorm > pLight->SqFar)
    {
        float* pZero = vZeroVect;
        float* pDst = (*LightPos)[LightID];

        asm {
            lqc2 vf1, 0x0(pZero)
            sqc2 vf1, 0x0(pDst)
        }
        return 0;
    }

    if (fNorm <= pLight->SqNear)
        xDamp = 0.5f;
    else
        xDamp = pLight->OOSqDiv * (pLight->SqFar - fNorm);

    if (pLight->bIsPainting)
    {
        xDamp *= 2.0f;
        AmbientLight[0][0] += xDamp * pLight->stColor.xR;
        AmbientLight[0][1] += xDamp * pLight->stColor.xG;
        AmbientLight[0][2] += xDamp * pLight->stColor.xB;
        AmbientLight[0][3] += xDamp * pLight->stColor.xA;
        return 0;
    }

    TempVect[0] = pLight->stColor.xR;
    TempVect[1] = pLight->stColor.xG;
    TempVect[2] = pLight->stColor.xB;
    TempVect[3] = pLight->stColor.xA;

    {
        float* pPos = (*LightPos)[LightID];
        float* pTemp = TempVect;
        float* pCol = (*LightColor)[LightID];
        int iVal;

        asm {
            vrsqrt $Q, $vf0w, $vf11x
            vsub.xyzw $vf6, $vf0, $vf0
            mfc1 iSqDist, xDamp
            nop
            qmtc2.ni iSqDist, $vf9
            lqc2 $vf11, 0x0(pTemp)
            vmulx.xyzw $vf11, $vf11, $vf9x
            sqc2 $vf11, 0x0(pCol)
            vwaitq
            vmulq.xyz $vf6, $vf10, $Q
            sqc2 $vf6, 0x0(pPos)
        }
    }

    return 1;
}

int GLI_vSetParaSphericalLight(GLI_tdstLight_* pLight, unsigned int LightID, float (*LightPos)[4][4], float (*LightColor)[4][4], float (*AmbientLight)[4])
{
    MTH3D_tdstVector_ stVect;
    float xDamp;
    float fNorm;

    {
        MTH4D_tdstMatrix_* pLightMatrix = &pLight->stMatrix.stTransformMatrix;
        float* pCenter = (float*)(GLI_BIG_GLOBALS_p_stObj + 0x30); /* p_stObj->xBoudingSphereCenter */
        MTH4D_tdstMatrix_* pObjMatrix = &((MAT_tdstTransformation_*)g_p_stCurrentMatrix)->stTransformMatrix;
        int iSqDist;

        /* VU0 macro mode: squared distance from the light to the object's
           bounding-sphere centre (no C form). */
        asm {
            .set noreorder
            lqc2 vf1, 0x0(pCenter)
            lqc2 vf2, 0x30(pLightMatrix)
            lqc2 vf4, 0x0(pObjMatrix)
            vaddx.w vf1, vf0, vf0x
            lqc2 vf5, 0x10(pObjMatrix)
            lqc2 vf6, 0x20(pObjMatrix)
            lqc2 vf7, 0x30(pObjMatrix)
            vmulax.xyzw ACC, vf4, vf1x
            vmadday.xyzw ACC, vf5, vf1y
            vmaddaz.xyzw ACC, vf6, vf1z
            vmaddw.xyzw vf9, vf7, vf1w
            vsub.xyz vf10, vf2, vf9
            vsub.w vf10, vf0, vf0
            vmul.xyz vf11, vf10, vf10
            vaddy.x vf11, vf11, vf11y
            vaddz.x vf11, vf11, vf11z
            qmfc2 iSqDist, vf11
            mtc1 iSqDist, fNorm
            .set reorder
        }
    }

    if (fNorm > pLight->SqFar)
    {
        float* pZero = vZeroVect;
        float* pDst = (*LightPos)[LightID];

        asm {
            lqc2 vf1, 0x0(pZero)
            sqc2 vf1, 0x0(pDst)
        }
        return 0;
    }

    if (fNorm <= pLight->SqNear)
        xDamp = 0.5f;
    else
        xDamp = pLight->OOSqDiv * (pLight->SqFar - fNorm);

    ((int*)&stVect)[0] = ((int*)&pLight->stMatrix.stTransformMatrix.stCol_2)[0]; ((int*)&stVect)[1] = ((int*)&pLight->stMatrix.stTransformMatrix.stCol_2)[1]; ((int*)&stVect)[2] = ((int*)&pLight->stMatrix.stTransformMatrix.stCol_2)[2];
    (*LightPos)[LightID][0] = -stVect.xX;
    (*LightPos)[LightID][1] = -stVect.xY;
    (*LightPos)[LightID][2] = -stVect.xZ;
    (*LightPos)[LightID][3] = 0.0f;
    (*LightColor)[LightID][0] = pLight->stColor.xR;
    (*LightColor)[LightID][1] = pLight->stColor.xG;
    (*LightColor)[LightID][2] = pLight->stColor.xB;
    (*LightColor)[LightID][3] = pLight->stColor.xA;

    sceVu0ScaleVector((*LightColor)[LightID], (*LightColor)[LightID], xDamp);

    return 1;
}

void GLI_vCalculateLightingMatricesGhost(void)
{
    MAT_tdstTransformation_ TempMat;
    float fNorm;
    MTH3D_tdstVector_ stVect2;
    MTH3D_tdstVector_ stVect;

    {
        float* pZero = vZeroVect;
        float (*pPositions)[4] = GLI_g_LightPositions;
        float (*pColors)[4] = GLI_g_LightColors;

        /* VU0 quadword copies: lqc2/sqc2 have no C form. */
        asm {
            lqc2 vf1, 0x0(pZero)
            sqc2 vf1, 0x20(pPositions)
            sqc2 vf1, 0x30(pPositions)
            sqc2 vf1, 0x20(pColors)
            sqc2 vf1, 0x30(pColors)
        }
    }
    {
        float* pDst = GLI_g_AmbientLight;
        float* pSrc = GhostAmbient;

        asm {
            lqc2 vf1, 0x0(pSrc)
            sqc2 vf1, 0x0(pDst)
        }
    }

    stVect.xX = 0.0f;
    stVect.xY = 0.0f;
    stVect.xZ = 1.0f;

    MAT_fn_vInvert(&TempMat, (MAT_tdstTransformation_*)GLI_BIG_GLOBALS_gs_st_CameraMatrix);
    MAT_fn_vApplyOnVector(&stVect2, &TempMat, &stVect);

    fNorm = stVect2.xX * stVect2.xX + stVect2.xY * stVect2.xY + stVect2.xZ * stVect2.xZ;
    fNorm = 1.0f / fNorm;

    stVect2.xX = stVect2.xX * fNorm;
    stVect2.xY = stVect2.xY * fNorm;
    stVect2.xZ = stVect2.xZ * fNorm;

    GLI_g_LightPositions[0][0] = -stVect2.xX;
    GLI_g_LightPositions[0][1] = -stVect2.xY;
    GLI_g_LightPositions[0][2] = -stVect2.xZ;
    GLI_g_LightPositions[0][3] = 0.0f;
    GLI_g_LightPositions[1][0] = stVect2.xX;
    GLI_g_LightPositions[1][1] = stVect2.xY;
    GLI_g_LightPositions[1][2] = stVect2.xZ;
    GLI_g_LightPositions[1][3] = 0.0f;

    {
        float (*pColors)[4] = GLI_g_LightColors;
        float* pParallel1 = GhostParallel1;
        float* pParallel2 = GhostParallel2;

        asm {
            lqc2 vf1, 0x0(pParallel1)
            lqc2 vf2, 0x0(pParallel2)
            sqc2 vf1, 0x0(pColors)
            sqc2 vf2, 0x10(pColors)
        }
    }

    sceVu0TransposeMatrix(GLI_g_LightPositions, GLI_g_LightPositions);
}

#pragma opt_dead_assignments off
void GLI_vCalculateLightingMatrices(GLI_tdstMaterial_* pMat)
{
    unsigned int lLightsCounter;
    unsigned int NbLights = gs_CurrentNumberOfLightInViewport;
    unsigned int CurrentLightID = 0;
    GLI_tdstLight_** p_stLight;
    unsigned int NoAmbient = 1;
    float (*AmbientLight)[4] = &GLI_g_AmbientLight;
    float (*LightPos)[4][4] = &GLI_g_LightPositions;
    float (*LightColor)[4][4] = &GLI_g_LightColors;
    unsigned char* Local_ucTableOfActiveLightsForChar = g_ucTableOfActiveLightsForChar;
    float Diffuse[4];

    {
        float* pZero = vZeroVect;
        float* pAmb = *AmbientLight;
        float* pPos = (*LightPos)[0];
        float* pCol = (*LightColor)[0];

        asm {
            lqc2 vf1, 0x0(pZero)
            sqc2 vf1, 0x0(pAmb)
            sqc2 vf1, 0x0(pPos)
            sqc2 vf1, 0x10(pPos)
            sqc2 vf1, 0x20(pPos)
            sqc2 vf1, 0x30(pPos)
            sqc2 vf1, 0x0(pCol)
            sqc2 vf1, 0x10(pCol)
            sqc2 vf1, 0x20(pCol)
            sqc2 vf1, 0x30(pCol)
        }
    }

    if (pMat)
    {
        Diffuse[0] = pMat->stDiffuse.xR;
        Diffuse[1] = pMat->stDiffuse.xG;
        Diffuse[2] = pMat->stDiffuse.xB;
        Diffuse[3] = pMat->stDiffuse.xA;
        (*AmbientLight)[0] = 0.5f * pMat->stAmbient.xR;
        (*AmbientLight)[1] = 0.5f * pMat->stAmbient.xG;
        (*AmbientLight)[2] = 0.5f * pMat->stAmbient.xB;
        (*AmbientLight)[3] = 0.5f * pMat->stAmbient.xA;
    }

    p_stLight = (GLI_tdstLight_**)gs_aDEF_p_CurrentListOfLight;
    for (lLightsCounter = 0; lLightsCounter < NbLights && CurrentLightID < 4; lLightsCounter++, p_stLight++)
    {
        if ((*p_stLight)->b_lOnOff && (*p_stLight)->bValid
            && Local_ucTableOfActiveLightsForChar[lLightsCounter]
            && (*p_stLight)->lTypeOfLight == 1)
        {
            float* pSlotPos = (*LightPos)[CurrentLightID];
            float* pLightAxis = (float*)&(*p_stLight)->stMatrix.stTransformMatrix.stCol_2;

            asm {
                lqc2 vf1, 0x0(pLightAxis)
                vsub.xyz vf2, vf0, vf1
                vsubw.w vf2, vf0, vf0w
                sqc2 vf2, 0x0(pSlotPos)
            }

            float* pSlotCol = (*LightColor)[CurrentLightID];

            pSlotCol[0] = (*p_stLight)->stColor.xR;
            pSlotCol[1] = (*p_stLight)->stColor.xG;
            pSlotCol[2] = (*p_stLight)->stColor.xB;
            pSlotCol[3] = (*p_stLight)->stColor.xA;

            float fHalf = 0.5f;

            asm {
                mfc1 $v0, fHalf
                lqc2 vf1, 0x0(pSlotCol)
                qmtc2.ni $v0, $vf2
                vmulx.xyzw vf1, vf1, $vf2x
                sqc2 vf1, 0x0(pSlotCol)
            }

            CurrentLightID++;
        }
    }

    p_stLight = (GLI_tdstLight_**)gs_aDEF_p_CurrentListOfLight;
    for (lLightsCounter = 0; lLightsCounter < NbLights; lLightsCounter++, p_stLight++)
    {
        if ((*p_stLight)->b_lOnOff && (*p_stLight)->bValid
            && Local_ucTableOfActiveLightsForChar[lLightsCounter])
        {
            if ((*p_stLight)->lTypeOfLight == 4)
            {
                NoAmbient = 0;
                (*AmbientLight)[0] += (*p_stLight)->stColor.xR;
                (*AmbientLight)[1] += (*p_stLight)->stColor.xG;
                (*AmbientLight)[2] += (*p_stLight)->stColor.xB;
                (*AmbientLight)[3] += (*p_stLight)->stColor.xA;
            }
            else if ((*p_stLight)->lTypeOfLight == 2 && CurrentLightID < 4)
            {
                if (GLI_vSetSphericalLight(*p_stLight, CurrentLightID, LightPos, LightColor, AmbientLight))
                    CurrentLightID++;
            }
            else if ((*p_stLight)->lTypeOfLight == 7 && CurrentLightID < 4)
            {
                if (GLI_vSetParaSphericalLight(*p_stLight, CurrentLightID, LightPos, LightColor, AmbientLight))
                    CurrentLightID++;
            }
        }
    }

    {
        float fHalfB = 0.5f;
        float* pAmb = *AmbientLight;

        asm {
            mfc1 $v0, fHalfB
            lqc2 vf1, 0x0(pAmb)
            qmtc2.ni $v0, $vf2
            vmulx.xyzw vf1, vf1, $vf2x
            sqc2 vf1, 0x0(pAmb)
        }
    }

    if (!GLI_g_ExcluLightIsOn)
    {
        NoAmbient = 0;
    }
    else if (NoAmbient)
    {
        float* pColors = (*LightColor)[0];
        float* pAmb = *AmbientLight;

        asm {
            lqc2 vf1, 0x0(pColors)
            sqc2 vf1, 0x0(pAmb)
        }
    }

    sceVu0TransposeMatrix(*LightPos, *LightPos);

    {
        float* pDiffuse = Diffuse;
        float* pCol = (*LightColor)[0];

        asm {
            lqc2 vf1, 0x0(pDiffuse)
            lqc2 vf2, 0x0(pCol)
            lqc2 vf3, 0x10(pCol)
            lqc2 vf4, 0x20(pCol)
            lqc2 vf5, 0x30(pCol)
            vmul.xyzw vf2, vf2, vf1
            vmul.xyzw vf3, vf3, vf1
            vmul.xyzw vf4, vf4, vf1
            vmul.xyzw vf5, vf5, vf1
            sqc2 vf2, 0x0(pCol)
            sqc2 vf3, 0x10(pCol)
            sqc2 vf4, 0x20(pCol)
            sqc2 vf5, 0x30(pCol)
        }
    }
}
#pragma opt_dead_assignments reset

void GLI_vCalculateLightingMatricesForCheap(HIE_tdstSuperObject_* _hSprObj, GLI_tdstMaterial_* pMat)
{
    float Diffuse[4];
    float* pAmbient;
    float (*pPos)[4];
    float (*pCol)[4];

    {
        float* pZero = vZeroVect;

        pAmbient = GLI_g_AmbientLight;
        pPos = GLI_g_LightPositions;
        pCol = GLI_g_LightColors;

        asm {
            lqc2 vf1, 0x0(pZero)
            sqc2 vf1, 0x0(pAmbient)
            sqc2 vf1, 0x0(pPos)
            sqc2 vf1, 0x10(pPos)
            sqc2 vf1, 0x20(pPos)
            sqc2 vf1, 0x30(pPos)
            sqc2 vf1, 0x0(pCol)
            sqc2 vf1, 0x10(pCol)
            sqc2 vf1, 0x20(pCol)
            sqc2 vf1, 0x30(pCol)
        }
    }

    if (pMat)
    {
        Diffuse[0] = pMat->stDiffuse.xR;
        Diffuse[1] = pMat->stDiffuse.xG;
        Diffuse[2] = pMat->stDiffuse.xB;
        Diffuse[3] = pMat->stDiffuse.xA;
        pAmbient[0] = 0.5f * pMat->stAmbient.xR;
        pAmbient[1] = 0.5f * pMat->stAmbient.xG;
        pAmbient[2] = 0.5f * pMat->stAmbient.xB;
        pAmbient[3] = 0.5f * pMat->stAmbient.xA;
    }

    if (_hSprObj->lIL_Status == 1 || _hSprObj->lIL_Status == 2)
    {
        pAmbient[0] += 0.5f * _hSprObj->stIL_AmbientColor.xX;
        pAmbient[1] += 0.5f * _hSprObj->stIL_AmbientColor.xY;
        pAmbient[2] += 0.5f * _hSprObj->stIL_AmbientColor.xZ;
        pAmbient[3] += 0.5f;
        pPos[0][0] = -_hSprObj->stIL_ParallelDirection.xX;
        pPos[0][1] = -_hSprObj->stIL_ParallelDirection.xY;
        pPos[0][2] = -_hSprObj->stIL_ParallelDirection.xZ;
        pPos[0][3] = 0.0f;
        pCol[0][0] = _hSprObj->stIL_ParallelColor.xX;
        pCol[0][1] = _hSprObj->stIL_ParallelColor.xY;
        pCol[0][2] = _hSprObj->stIL_ParallelColor.xZ;
        pCol[0][3] = 1.0f;
        sceVu0ScaleVector(pCol[0], pCol[0], 0.5f);
    }
    else
    {
        pAmbient[0] += 0.1f;
        pAmbient[1] += 0.1f;
        pAmbient[2] += 0.1f;
        pAmbient[3] += 0.5f;
        pPos[0][0] = 0.0f;
        pPos[0][1] = 0.0f;
        pPos[0][2] = 1.0f;
        pPos[0][3] = 0.0f;
        pCol[0][0] = 0.8f;
        pCol[0][1] = 0.8f;
        pCol[0][2] = 0.8f;
        pCol[0][3] = 1.0f;
        sceVu0ScaleVector(pCol[0], pCol[0], 0.5f);
    }

    sceVu0TransposeMatrix(pPos, pPos);

    {
        float* pDiffuse = Diffuse;

        asm {
            lqc2 vf1, 0x0(pDiffuse)
            lqc2 vf2, 0x0(pCol)
            lqc2 vf3, 0x10(pCol)
            lqc2 vf4, 0x20(pCol)
            lqc2 vf5, 0x30(pCol)
            vmul.xyzw vf2, vf2, vf1
            vmul.xyzw vf3, vf3, vf1
            vmul.xyzw vf4, vf4, vf1
            vmul.xyzw vf5, vf5, vf1
            sqc2 vf2, 0x0(pCol)
            sqc2 vf3, 0x10(pCol)
            sqc2 vf4, 0x20(pCol)
            sqc2 vf5, 0x30(pCol)
        }
    }
}

/* REVIEW (user-approved 2026-12-19): matches only with the VU0 scratch spelled as the hardware register v0 plus a function-scoped O4 pragma.
 * Retail's debug list has no iDist (it omits asm-operand locals); matched units CollGO.c / SDLInterpol.cpp / ModifierVol.c use the same qmfc2 v0 / mtc1 v0 idiom.
 * Without both, the loop scratch lands in t3 instead of v0 (5 register rows). Reverted once in f26b3a5, re-allowed by the user. */
#pragma push
#pragma optimization_level 4
void GLIPS2_vManageLightsForThisCharacter(GLD_tdstViewportAttributes_* _hVpt, HIE_tdstSuperObject_* _hSprObj, int bBoundingSphere, MTH3D_tdstVector_* p_stSphereCenter, float xSphereRadius)
{
    GLI_tdstLight_** ppLights = (GLI_tdstLight_**)gs_aDEF_p_CurrentListOfLight;
    unsigned char* pLightActivity = g_ucTableOfActiveLightsForChar;
    float xSquare;
    GLI_tdstLight_* pLight;
    float* pVect;
    MAT_tdstTransformation_* pMatrix;
    float Vect[4];
    float stAbsCenter[4];
    float stDist;
    int iCpt;
    float* pCenter;

    if (_hSprObj->lIL_Status < 2 || _hSprObj->lIL_Status > 3)
    {
        if (bBoundingSphere)
        {
            pCenter = Vect;
            pVect = stAbsCenter;
            pMatrix = _hSprObj->hGlobalMatrix;

            Vect[0] = p_stSphereCenter->xX;
            Vect[1] = p_stSphereCenter->xY;
            Vect[2] = p_stSphereCenter->xZ;
            Vect[3] = 1.0f;

            {
                float* pMat = (float*)&pMatrix->stTransformMatrix;

                asm {
                    lqc2 vf5, 0x0(pCenter)
                    lqc2 vf1, 0x0(pMat)
                    lqc2 vf2, 0x10(pMat)
                    lqc2 vf3, 0x20(pMat)
                    lqc2 vf4, 0x30(pMat)
                    vmulax.xyzw ACC, vf1, vf5x
                    vmadday.xyzw ACC, vf2, vf5y
                    vmaddaz.xyzw ACC, vf3, vf5z
                    vmaddw.xyzw vf9, vf4, vf5w
                    sqc2 vf9, 0x0(pVect)
                }
            }

            for (iCpt = gs_CurrentNumberOfLightInViewport; iCpt != 0; iCpt--, ppLights++, pLightActivity++)
            {
                pLight = *ppLights;
                if (pLight == NULL)
                    continue;
                if (pLight->lTypeOfLight == 1 || pLight->lTypeOfLight == 4)
                {
                    pLight->bValid = 1;
                    *pLightActivity = 1;
                }
                else if (pLight->lTypeOfLight == 2 || pLight->lTypeOfLight == 7)
                {
                    float* pLightPos = (float*)&pLight->stMatrix.stTransformMatrix.stCol_3;

                    xSquare = xSphereRadius + pLight->xFar;
                    xSquare = xSquare * xSquare;

                    asm {
                        lqc2 vf1, 0x0(pVect)
                        lqc2 vf2, 0x0(pLightPos)
                        vsub.xyz vf3, vf1, vf2
                        vmul.xyz vf5, vf3, vf3
                        vaddy.x vf5, vf5, vf5y
                        vaddz.x vf5, vf5, vf5z
                        qmfc2.ni v0, vf5
                        mtc1 v0, stDist
                    }

                    if (stDist <= xSquare)
                    {
                        pLight->bValid = 1;
                        *pLightActivity = 1;
                    }
                    else
                    {
                        pLight->bValid = 0;
                        *pLightActivity = 0;
                    }
                }
                else
                {
                    pLight->bValid = 0;
                    *pLightActivity = 0;
                }
            }
        }
        else
        {
            GLI_xSetViewportLightsOnOff(1);
            GLI_vResetTableOfActiveLightsForChar(1);
        }

        if (_hSprObj->lIL_Status == 1)
        {
            GLI_vAddInternalLightToViewport(_hVpt, &_hSprObj->stIL_AmbientColor, &_hSprObj->stIL_ParallelDirection, &_hSprObj->stIL_ParallelColor);
        }
    }
    else
    {
        if (_hSprObj->lIL_Status == 3)
        {
            GLI_xSetViewportLightsOnOff(0);
            GhostAmbient[3] = _hSprObj->stIL_AmbientColor.xX;
            GhostParallel1[3] = _hSprObj->stIL_ParallelColor.xX;
            GhostParallel2[3] = _hSprObj->stIL_ParallelColor.xY;
            GLI_vAddInternalLightToViewportGhost(_hVpt, &_hSprObj->stIL_AmbientColor, &_hSprObj->stIL_ParallelDirection, &_hSprObj->stIL_ParallelColor);
        }
        else
        {
            GLI_xSetViewportLightsOnOff(0);
            GLI_vAddInternalLightToViewport(_hVpt, &_hSprObj->stIL_AmbientColor, &_hSprObj->stIL_ParallelDirection, &_hSprObj->stIL_ParallelColor);
        }
    }
}
#pragma pop

void GLI_vGetVertexPointersFromSDCStructure(SDC_VertexArrays_* pSDC, unsigned int iElement, float (**pVOrg)[4], float (**pUV1)[4], float (**pUV2)[4], float (**pUVChrome)[4], float (**pNormals)[4])
{
    unsigned int NbVertices;
    unsigned int NbVerticesAligned;
    unsigned int NbVerticesAlignedUVs;
    float (*pVA)[4];
    GLI_tdstMaterial_* hVisualMaterial;
    unsigned int stage;
    unsigned int NbStages;
    unsigned int bMultiTexture;
    unsigned int LayerTypes;
    unsigned int Type;

    pVA = pSDC->pArrayOfVertexArrays[iElement];

    Type = pSDC->OptType & 0xF;
    if (Type == 6 || Type == 4 || Type == 5)
    {
        NbVerticesAligned = ((unsigned int*)pVA)[1];
        NbVerticesAlignedUVs = ((unsigned int*)pVA)[2];
        pVA++;
    }
    else
    {
        NbVertices = pSDC->pNbTrianglesPerElement[iElement] * 3;
        NbVerticesAligned = NbVertices;
        NbVerticesAlignedUVs = (NbVertices + 3) >> 2;
    }

    *pVOrg = pVA;
    pVA += NbVerticesAligned;
    hVisualMaterial = pSDC->pArrayOfMaterials[iElement];

    if (hVisualMaterial && hVisualMaterial->ulNbTextureStages) NbStages = hVisualMaterial->ulNbTextureStages; else NbStages = 0;
    if (NbStages == 0) { NbStages++; bMultiTexture = 0; } else bMultiTexture = 1;

    LayerTypes = 0;
    if (bMultiTexture)
    {
        for (stage = 0; stage < NbStages; stage++)
        {
            switch (hVisualMaterial->a_stMultiMaterial[stage].c_UVSource)
            {
            case 0:
                LayerTypes |= 1;
                break;
            case 1:
                LayerTypes |= 2;
                break;
            case 4:
                LayerTypes |= 4;
                break;
            }
        }
    }
    else
        LayerTypes = 1;

    if (LayerTypes & 1) { *pUV1 = pVA; pVA += NbVerticesAlignedUVs; }
    if (LayerTypes & 2) { *pUV2 = pVA; pVA += NbVerticesAlignedUVs; }
    if (LayerTypes & 4) { *pUVChrome = pVA; pVA += NbVerticesAligned; }

    *pNormals = pVA;
}
