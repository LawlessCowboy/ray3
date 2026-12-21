/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\Drivers\PS2GL\Src\SDLs\SDLUtils.cpp */
/* Language: C++ */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct GEO_tdstColor_ GEO_tdstColor_;
typedef struct GLI_tdstUVTransformation GLI_tdstUVTransformation;
typedef struct GLI_tdstMultiTextureMaterial GLI_tdstMultiTextureMaterial;
typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct SDC_VertexArrays_ SDC_VertexArrays_;
typedef struct GLI_tdstTexture_ GLI_tdstTexture_;
typedef struct GLI_tdstAnimatedTextureNode_ GLI_tdstAnimatedTextureNode_;

struct GEO_tdstColor_ {
    float xR; /* +0x0 */
    float xG; /* +0x4 */
    float xB; /* +0x8 */
    float xA; /* +0xc */
};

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

/* The retail layout recovered from the target code (see u_SDL.s and the
 * GLI_vGetVertexPointersFromSDCStructure* bodies): pArrayOfVertexArrays is a
 * single pointer to an array of float* at +0xc, and +0x14 points to an int
 * array holding the per-element triangle counts (the retail indexes it with
 * iElement). */
struct SDC_VertexArrays_ {
    unsigned int OptType; /* +0x0 */
    unsigned int NbElements; /* +0x4 */
    GLI_tdstMaterial_** pArrayOfMaterials; /* +0x8 */
    float ** pArrayOfVertexArrays; /* +0xc */
    int * pVertexArraySizes; /* +0x10 */
    int * pNbTrianglesPerElement; /* +0x14 */
    int pbIsTransparent; /* +0x18 */
    unsigned int FrameDeformed; /* +0x1c */
    int pSDLs; /* +0x20 */
};

struct GLI_tdstTexture_ {
    int bIsAvailable; /* +0x0 */
    int lTextureQuality; /* +0x4 */
    int p_vBitMap; /* +0x8 */
    int p_vColorTable; /* +0xc */
    int p_stSpecParam; /* +0x10 */
    int lTextureCaps; /* +0x14 */
    unsigned short lHeight; /* +0x18 */
    unsigned short lWidth; /* +0x1a */
    unsigned short lRealHeight; /* +0x1c */
    unsigned short lRealWidth; /* +0x1e */
    float fAddU; /* +0x20 */
    float fAddV; /* +0x24 */
    int lIncrementIsEnable; /* +0x28 */
    unsigned int lChromakeyColorRGBA; /* +0x2c */
    unsigned int ulBlendColorRGBA; /* +0x30 */
    int lNumberOfLod; /* +0x34 */
    unsigned int lCompressionCounter; /* +0x38 */
    unsigned int lTypeOfCompression; /* +0x3c */
    unsigned int lTypeOfMipMapping; /* +0x40 */
    GLI_tdstTexture_* p_TextureOfSubstitution; /* +0x44 */
    unsigned char ucBilinearMode; /* +0x48 */
    unsigned char ucCylingMode; /* +0x49 */
    char a255_cFileName[128]; /* +0x4a */
};

struct GLI_tdstAnimatedTextureNode_ {
    GLI_tdstTexture_* p_stTexture; /* +0x0 */
    float xDisplayTime; /* +0x4 */
    GLI_tdstAnimatedTextureNode_* p_stNextDisplayNode; /* +0x8 */
};

struct C_Sdl {
    int m_SDL_Size; /* +0x0 */
    unsigned int m_SDL_InitSize; /* +0x4 */
    unsigned int m_bReduce; /* +0x8 */
    unsigned int m_DisplayList; /* +0xc */
    struct tagListData* m_pListData; /* +0x10 */
    unsigned int m_NbRefs; /* +0x14 */
    unsigned int m_NbReservedRefs; /* +0x18 */
    unsigned int m_NbFaces; /* +0x1c */
    unsigned int m_NbElements; /* +0x20 */
    struct C_SdlRef** m_ppRefs; /* +0x24 */
    struct tag_stVU1Parameters** m_ppP; /* +0x28 */
    unsigned int m_LastFrameUsed; /* +0x2c */
    unsigned int m_LastFrameInterpolated; /* +0x30 */
    unsigned int m_bIsTransparent; /* +0x34 */
    unsigned int m_bNoInterpolation; /* +0x38 */
    int m_SkinIndex; /* +0x3c */
    struct GLI_tdstMaterial_* m_SkinMaterial; /* +0x40 */
    int m_bIsBlinking; /* +0x44 */
    /* vtable pointer at +0x48 (retail __vt__5C_Sdl: Start, its only slot). */
    virtual void Start(void);
    static void* operator new(unsigned int uiSize);
    void Init(void);
    C_Sdl() { Init(); }
};

extern "C" unsigned int SDL_GetNew(void);

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
extern "C" unsigned int SDL_GetNew(void);
extern "C" void GLI_vGetVertexPointersFromSDCStructureSpriteGens(SDC_VertexArrays_* pSDC, unsigned int iElement, float ** pVOrg, float ** pUV1, float ** pUnused1, float ** pUnused2, float ** pNormals);
extern "C" void GLI_vGetVertexPointersFromSDCStructureForSinus(SDC_VertexArrays_* pSDC, unsigned int iElement, float ** pVOrg[4], float** pVTSinus);

/* The retail caller (u_SDL.s) passes seven arguments (a0,a1,a2,a3,t0,t1,t2) and
 * the target body stores into the 3rd, 4th and 7th of them; the two unreferenced
 * middle parameters were dropped by the debug extractor, so the recovered
 * "float ** pVOrg[4]" parameters are plain "float **" pointers. */


void GLI_vGetVertexPointersFromSDCStructureForSinus(SDC_VertexArrays_* pSDC, unsigned int iElement, float ** pVOrg[4], float** pVTSinus)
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

    pVA = (float (*)[4])pSDC->pArrayOfVertexArrays[iElement];

    Type = pSDC->OptType & 0xF;
    if (Type == 5 || Type == 6 || Type == 4)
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

    *(float (**)[4])pVOrg = pVA;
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

    if (LayerTypes & 1) pVA += NbVerticesAlignedUVs;
    if (LayerTypes & 2) pVA += NbVerticesAlignedUVs;
    if (LayerTypes & 4) pVA += NbVerticesAligned;

    *pVTSinus = (float*)(pVA + NbVerticesAlignedUVs * NbStages);
}

void GLI_vGetVertexPointersFromSDCStructureSpriteGens(SDC_VertexArrays_* pSDC, unsigned int iElement, float ** pVOrg, float ** pUV1, float ** pUnused1, float ** pUnused2, float ** pNormals)
{
    float (*pVA)[4];
    unsigned int NbVertices;
    NbVertices = pSDC->pNbTrianglesPerElement[iElement] * 3;
    pVA = (float (*)[4])pSDC->pArrayOfVertexArrays[iElement];
    pVOrg[0] = (float*)pVA;
    pVA += NbVertices;
    pUV1[0] = (float*)pVA;
    pVA += NbVertices;
    pNormals[0] = (float*)pVA;
}

unsigned int SDL_GetNew(void)
{
    return (unsigned int)new C_Sdl;
}
