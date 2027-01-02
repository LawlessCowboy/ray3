/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\Drivers\PS2GL\Src\u_drawVertexArray.c */

#include <stddef.h>

typedef struct GLD_tdstViewportAttributes_ GLD_tdstViewportAttributes_;
typedef struct GLI_tdstCamera_ GLI_tdstCamera_;
typedef struct MTH4D_tdstMatrix_ MTH4D_tdstMatrix_;
typedef struct MTH4D_tdstVector_ MTH4D_tdstVector_;
typedef struct MAT_tdstTransformation_ MAT_tdstTransformation_;
typedef struct _SDC_Instance_ _SDC_Instance_;
typedef struct GLI_tdstAnimatedTextureNode_ GLI_tdstAnimatedTextureNode_;
typedef struct GLI_tdstNormalsToRecompute_ GLI_tdstNormalsToRecompute_;
typedef struct GLI_tdstTexture_ GLI_tdstTexture_;
typedef struct GEO_tdstTripledIndex_ GEO_tdstTripledIndex_;
typedef struct AGO_Light_ AGO_Light_;
typedef struct MTH3D_tdstVector_ MTH3D_tdstVector_;
typedef struct GEO_tdstElementIndexedTriangles_ GEO_tdstElementIndexedTriangles_;
typedef struct GEO_tdstColor_ GEO_tdstColor_;
typedef struct anon_0 anon_0;
typedef struct anon_1 anon_1;
typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct ACP_tdst2DUVValues_ ACP_tdst2DUVValues_;

struct GLI_tdstAnimatedTextureNode_ {
    GLI_tdstTexture_* p_stTexture; /* +0x0 */
    float xDisplayTime; /* +0x4 */
    GLI_tdstAnimatedTextureNode_* p_stNextDisplayNode; /* +0x8 */
};

struct GLI_tdstNormalsToRecompute_ {
    _SDC_Instance_* pInstance; /* +0x0 */
    int pInstanceNormals; /* +0x4 */
    GEO_tdstElementIndexedTriangles_* p_stEIT; /* +0x8 */
    MTH3D_tdstVector_* pPoints; /* +0xc */
    unsigned int xNbPoints; /* +0x10 */
    unsigned int NbVertices; /* +0x14 */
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

struct GEO_tdstTripledIndex_ {
    short a3_xIndex[3]; /* +0x0 */
};

struct AGO_Light_ {
    float Position[4]; /* +0x0 */
    float Color[4]; /* +0x10 */
    float SqFar; /* +0x20 */
    float Far; /* +0x24 */
    float AlreadyComputed; /* +0x28 */
    float Distance; /* +0x2c */
};

struct MTH3D_tdstVector_ {
    float xX; /* +0x0 */
    float xY; /* +0x4 */
    float xZ; /* +0x8 */
};

struct GEO_tdstElementIndexedTriangles_ {
    GLI_tdstMaterial_* hVisualMaterial; /* +0x0 */
    short xNbFaces; /* +0x4 */
    short xNbElementUV; /* +0x6 */
    short xNbUVStages; /* +0x8 */
    GEO_tdstTripledIndex_* d_stListOfFacesTripled; /* +0xc */
    GEO_tdstTripledIndex_* d_stListOfFacesTripledIndexUV; /* +0x10 */
    MTH3D_tdstVector_* d_stListOfFacesNormals; /* +0x14 */
    ACP_tdst2DUVValues_* d_stListOfElementUV; /* +0x18 */
    GEO_tdstTripledIndex_* d_stListOfFacesEdges; /* +0x1c */
    GEO_tdstTripledIndex_* d_stListOfFacesAdjacent; /* +0x20 */
    int d_stListOfIndexUsedByThisElement; /* +0x24 */
    short xNumberOfIndexsUsed; /* +0x28 */
    short xIndexOfParallelBox; /* +0x2a */
    unsigned int glDisplayList; /* +0x2c */
    int p_xSpecialValue; /* +0x30 */
    unsigned char bVisibleInPortal; /* +0x34 */
    unsigned int pVertexArrays[4]; /* +0x38 */
};

struct GEO_tdstColor_ {
    float xR; /* +0x0 */
    float xG; /* +0x4 */
    float xB; /* +0x8 */
    float xA; /* +0xc */
};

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

struct ACP_tdst2DUVValues_ {
    float xU; /* +0x0 */
    float xV; /* +0x4 */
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
} __attribute__((aligned(16)));

struct MAT_tdstTransformation_ {
    int eType; /* +0x0 */
    unsigned char _extractor_padding_00[12]; /* +0x4..0xf */
    MTH4D_tdstMatrix_ stTransformMatrix; /* +0x10 */
    MTH4D_tdstVector_ stScaleVector; /* +0x50 */
};

struct GLI_tdstCamera_ {
    int lCameraMode; /* +0x0 */
    unsigned char _extractor_padding_00[12]; /* +0x4..0xf */
    MAT_tdstTransformation_ stMatrix; /* +0x10 */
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

int g_bIsTribe;
char g_cSinusEffectState;
unsigned int AGO_g_ulNbLights;
unsigned int GLI_g_NbNormalsToRecompute;
unsigned int GLI_g_CurrentNormalToRecompute;
GLI_tdstNormalsToRecompute_ GLI_g_NormalsToRecomputeArray[50];
float GLI_g_MulVal[4];
float GLI_g_NormalPacker[4];
float GLI_g_TempArray[5000][4];
AGO_Light_ AGO_g_pLightList[8];
static int gs_keepit;
int g_waiting;
float GLI_g_a16_fWorldMatrix[16];
float GLI_g_NegVect[4];
MAT_tdstTransformation_ GLI_g_InvertexCameraMatrix;
int GLI_g_CurrentStage;

extern void MAT_fn_vInvert(MAT_tdstTransformation_* pDest, MAT_tdstTransformation_* pSource);
extern void GLI_vInitSpritesForThisViewport(GLD_tdstViewportAttributes_* p_stViewport);

/* VU0 column scaling: lqc2/sqc2/vmul have no C form (the same idiom as
 * u_drawAGO2.c's PS2_M_vMulMatrixColumnsByVector). */
#define PS2_M_vMulMatrixColumnsByVector(_dst, _vec, _src) \
    asm { lqc2 vf5, 0x0(_vec); lqc2 vf1, 0x0(_src); lqc2 vf2, 0x10(_src); lqc2 vf3, 0x20(_src); lqc2 vf4, 0x30(_src); vmul.xyzw vf1, vf1, vf5; vmul.xyzw vf2, vf2, vf5; vmul.xyzw vf3, vf3, vf5; vmul.xyzw vf4, vf4, vf5; sqc2 vf1, 0x0(_dst); sqc2 vf2, 0x10(_dst); sqc2 vf3, 0x20(_dst); sqc2 vf4, 0x30(_dst); }

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void GLI_vPrepareDisplayingAGOs(GLD_tdstViewportAttributes_* _p_stViewport);
void GLI_vRecomputeNormalsWhileWaitingForVBL(void);
void GLI_vEndNormalRecomputation(void);
void GLI_vRecomputeAllCharacterNormalsAndWaitForSyncPath(void);
void GLI_vStartNormalRecomp(void);
void GLI_vRecomputeCharacterNormals(_SDC_Instance_* pInstance, unsigned int* pInstanceNormals, GEO_tdstElementIndexedTriangles_* p_stEIT, MTH3D_tdstVector_* pPoints, unsigned int xNbPoints, unsigned int NbVertices);
void GLI_vRecomputeCharacterNormalsReal(unsigned int* pInstanceNormals, GEO_tdstElementIndexedTriangles_* p_stEIT, MTH3D_tdstVector_* pPoints, unsigned int xNbPoints, unsigned int NbVertices, unsigned int* pVBLWait);
void InitNormalPacker(void);
void GLI_vUpdateCharacterVARealInterp(float (*pDestPV)[4], GEO_tdstElementIndexedTriangles_* p_stEIT, MTH3D_tdstVector_* p_stPoints, unsigned int NbPoints);
void TestAddAGOLight(void* pUnused, MTH3D_tdstVector_* pPosition, float* Color, float fardist);
void GLI_vRemovePointLightsAfterProcessing(void);
void GLI_vRemoveLights(void);
void FastPS2Copy(void* pDest_, void* pSrc_, unsigned int NbChars);

void GLI_vRecomputeCharacterNormalsReal(unsigned int* pInstanceNormals, GEO_tdstElementIndexedTriangles_* p_stEIT, MTH3D_tdstVector_* pPoints, unsigned int xNbPoints, unsigned int NbVertices, unsigned int* pVBLWait);

extern int sceGsSyncPath(int path, int count);

/* Target writes COP0 register 24 (mtc0 zero, $24); C cannot express it. The
 * R5900 alias mtbpc lets MWCC schedule it as retail did. */
inline void GLI_vClearCop0Register24(void)
{
    asm { mtbpc zero }
}

/* Unscheduled spelling: retail has no hazard nop after these clears, which
 * MWCC 3.0.1 adds after a schedulable mtbpc followed by C code. */
inline void GLI_vClearCop0Register24NoReorder(void)
{
    asm { .set noreorder; mtc0 zero, $24; .set reorder }
}

void* memset(void* p, int c, unsigned int n);

/* Callers pass NbVertices in t0 and pVBLWait in t1 (the callee saves t1); the debug record drops NbVertices. */

extern float powf(float, float);

extern int printf(const char* format, ...);

void FastPS2Copy(void* pDest_, void* pSrc_, unsigned int NbChars)
{
    unsigned int NbQW;
    unsigned int lWordsToCopy;
    unsigned int* pSrc;
    unsigned int* pSrcEnd;
    unsigned int* pAlignedDestStart;
    unsigned int* pDest;
    unsigned int* pAlignedDestEnd;

    pDest = (unsigned int*)pDest_;
    pAlignedDestStart = (unsigned int*)(((unsigned int)pDest_ + 0x3F) & ~0x3F);
    pAlignedDestEnd = (unsigned int*)(((unsigned int)pDest_ + NbChars) & ~0x3F);
    pSrc = (unsigned int*)pSrc_;
    while ((unsigned int*)pDest_ < pAlignedDestStart)
        *((unsigned int*)pDest_)++ = *pSrc++;
    NbQW = (pAlignedDestEnd - pAlignedDestStart) >> 4;
    if (NbQW != 0) {
        pSrcEnd = pSrc + NbQW * 16;
        /* 64-byte blocks: lq/sq are 128-bit; retail's line map gives one
           source line per instruction, including the bne and its delay slot. */
        asm {
            .set noreorder
        loop:
            lq v0, 0x0(pSrc)
            lq v1, 0x10(pSrc)
            lq a0, 0x20(pSrc)
            lq a1, 0x30(pSrc)
            addiu pSrc, pSrc, 0x40
            sq v0, 0x0(pAlignedDestStart)
            sq v1, 0x10(pAlignedDestStart)
            sq a0, 0x20(pAlignedDestStart)
            sq a1, 0x30(pAlignedDestStart)
            bne pSrc, pSrcEnd, loop
            addiu pAlignedDestStart, pAlignedDestStart, 0x40
            .set reorder
        }
    }
    pSrc = (unsigned int*)((char*)pSrc_ + ((char*)pAlignedDestEnd - (char*)pDest));
    lWordsToCopy = (NbChars - ((char*)pAlignedDestEnd - (char*)pDest)) >> 2;
    while (lWordsToCopy != 0) {
        *pAlignedDestEnd++ = *pSrc++;
        lWordsToCopy--;
    }
}

void GLI_vRemoveLights(void)
{
}

void GLI_vRemovePointLightsAfterProcessing(void)
{
    AGO_g_ulNbLights = 0;
}

/* The retail callers (AGO.c, AGO_vAddParticleContd) pass a0 = NULL, a1 = the
 * position vector, a2 = a float[4] colour and f12 = the far distance. The
 * MWCC definition record omits the unreferenced leading pointer parameter, so
 * it is restored here to keep the retail ABI. */

void TestAddAGOLight(void* pUnused, MTH3D_tdstVector_* pPosition, float* Color, float fardist)
{
    int i;
    if (AGO_g_ulNbLights < 8)
    {
        AGO_g_pLightList[AGO_g_ulNbLights].Position[0] = pPosition->xX;
        AGO_g_pLightList[AGO_g_ulNbLights].Position[1] = pPosition->xY;
        AGO_g_pLightList[AGO_g_ulNbLights].Position[2] = pPosition->xZ;
        for (i = 0; i < 4; i++) AGO_g_pLightList[AGO_g_ulNbLights].Color[i] = 0.5f * Color[i];
        AGO_g_pLightList[AGO_g_ulNbLights].SqFar = fardist * fardist;
        AGO_g_pLightList[AGO_g_ulNbLights].Far = fardist;
        AGO_g_ulNbLights++;
    }
}

void GLI_vUpdateCharacterVARealInterp(float (*pDestPV)[4], GEO_tdstElementIndexedTriangles_* p_stEIT, MTH3D_tdstVector_* p_stPoints, unsigned int NbPoints)
{
    unsigned int offset;
    unsigned int counter;
    float x;
    float y;
    float z;
    unsigned short* pIndexArray;
    MTH3D_tdstVector_* p_stPointsArg;
    float (*pV)[4];
    unsigned int i;

    if (p_stEIT->d_stListOfFacesAdjacent == NULL)
    {
        printf("Ouch no index table!\n");
        return;
    }
    pIndexArray = (unsigned short*)p_stEIT->d_stListOfFacesAdjacent;
    pIndexArray += 2;
    p_stPointsArg = p_stPoints;
    while (NbPoints != 0)
    {
        x = p_stPointsArg->xX;
        y = p_stPointsArg->xY;
        z = p_stPointsArg->xZ;
        p_stPointsArg++;
        counter = *pIndexArray++;
        while (counter != 0)
        {
            counter--;
            offset = *pIndexArray++ & 0x7FFF;
            pV = pDestPV + offset;
            pV[0][0] = 0.5f * (x + pV[0][0]);
            pV[0][1] = 0.5f * (y + pV[0][1]);
            pV[0][2] = 0.5f * (z + pV[0][2]);
        }
        NbPoints--; }
}

void InitNormalPacker(void)
{
    float fadd;

    fadd = powf(2.0f, 23.0f);
    GLI_g_NormalPacker[0] = fadd;
    GLI_g_NormalPacker[1] = fadd;
    GLI_g_NormalPacker[2] = fadd;
    GLI_g_NormalPacker[3] = fadd;
    GLI_g_MulVal[0] = 127.0f;
    GLI_g_MulVal[1] = 127.0f;
    GLI_g_MulVal[2] = 127.0f;
    GLI_g_MulVal[3] = 0.0f;
}

void GLI_vRecomputeCharacterNormalsReal(unsigned int* pInstanceNormals, GEO_tdstElementIndexedTriangles_* p_stEIT, MTH3D_tdstVector_* pPoints, unsigned int xNbPoints, unsigned int NbVertices, unsigned int* pVBLWait)
{
    unsigned int FMask;
    unsigned int Mask;
    unsigned int Adder;
    float (*pTempArray)[4];
    short* pIndices;
    void* pSPR;
    unsigned int i;
    unsigned short* pIndexArray;

    pTempArray = GLI_g_TempArray;
    FMask = 0x7f7f7f7f;
    Mask = 0xf;
    pSPR = (void*)0x70000000;
    if (p_stEIT->d_stListOfFacesAdjacent == 0)
        return;
    Mask = 0xf;
    GLI_vClearCop0Register24();
    pIndices = &p_stEIT->d_stListOfFacesAdjacent->a3_xIndex[2];
    pInstanceNormals = (unsigned int*)((unsigned int)pInstanceNormals | 0x20000000);
    if (*pVBLWait == 0)
    {
        GLI_vClearCop0Register24();
        return;
    }
    memset(pTempArray, 0, xNbPoints << 4);
    if (*pVBLWait == 0)
    {
        GLI_vClearCop0Register24();
        return;
    }
    pIndexArray = (unsigned short*)p_stEIT->d_stListOfFacesTripled;
    GLI_vClearCop0Register24();
    GLI_vClearCop0Register24();
    i = p_stEIT->xNbFaces;
    while (i != 0 && *pVBLWait != 0)
    {
        asm {
            sub at, at, at
            sub v0, v0, v0
            sub v1, v1, v1
            lh t6, 0(pIndexArray)
            lh t7, 2(pIndexArray)
            lh s0, 4(pIndexArray)
            sll a0, t6, 3
            sll a1, t7, 3
            sll a2, s0, 3
            sll at, t6, 2
            sll v0, t7, 2
            sll v1, s0, 2
            add at, at, a0
            add v0, v0, a1
            add v1, v1, a2
            add at, at, pPoints
            add v0, v0, pPoints
            add v1, v1, pPoints
            lq a0, 0(at)
            lq a1, 0x10(at)
            lq a2, 0(v0)
            lq a3, 0x10(v0)
            lq t0, 0(v1)
            lq t1, 0x10(v1)
            and at, at, Mask
            and v0, v0, Mask
            and v1, v1, Mask
            mtsa at
            qfsrv a0, a1, a0
            sll t6, t6, 4
            sll t7, t7, 4
            sll s0, s0, 4
            mtsa v0
            qfsrv a2, a3, a2
            add t6, t6, pTempArray
            add t7, t7, pTempArray
            add s0, s0, pTempArray
            mtsa v1
            qfsrv t0, t1, t0
            qmtc2 a0, vf1
            qmtc2 a2, vf2
            qmtc2 t0, vf3
            vsub.xyzw vf4, vf2, vf1
            vsub.xyzw vf5, vf3, vf2
            lqc2 vf7, 0(t6)
            vopmula.xyz ACC, vf4, vf5
            lqc2 vf8, 0(t7)
            vopmsub.xyz vf6, vf5, vf4
            lqc2 vf9, 0(s0)
            vadd.xyzw vf7, vf7, vf6
            vadd.xyzw vf8, vf8, vf6
            vadd.xyzw vf9, vf9, vf6
            sqc2 vf7, 0(t6)
            sqc2 vf8, 0(t7)
            sqc2 vf9, 0(s0)
        }
        pIndexArray += 3;
        i--;
    }
    GLI_vClearCop0Register24();
    if (*pVBLWait == 0)
        return;
    GLI_vClearCop0Register24NoReorder();
    {
        float* pPacker = GLI_g_NormalPacker;
        float* pMul = GLI_g_MulVal;
        asm volatile {
            lqc2 vf15, 0(pPacker)
            lqc2 vf16, 0(pMul)
            lqc2 vf4, 0(pTempArray)
            vmul.xyz vf5, vf4, vf4
            vaddy.x vf5, vf5, vf5
            vaddz.x vf5, vf5, vf5
            vrsqrt Q, vf0w, vf5x
            vwaitq
            addi pTempArray, pTempArray, 0x10
            .set noreorder
          loop:
            vwaitq
            vmulq.xyz vf7, vf4, Q
            lqc2 vf4, 0(pTempArray)
            lw zero, 0x10(pTempArray)
            vmul.xyz vf5, vf4, vf4
            vaddy.x vf5, vf5, vf5
            vaddz.x vf5, vf5, vf5
            vrsqrt Q, vf0w, vf5x
            vmul.xyzw vf7, vf7, vf16
            vadd.xyzw vf7, vf7, vf16
            vadd.xyzw vf7, vf7, vf15
            qmfc2 at, vf7
            sub v0, v0, v0
            ppach at, at, at
            ppacb at, at, at
            lh v0, 0(pIndices)
            psubb at, at, FMask
            beqz v0, done
            addi pIndices, pIndices, 2
          again:
            addi v0, v0, -1
            lh v1, 0(pIndices)
            addi pIndices, pIndices, 2
            addiu a0, zero, 0x7fff
            and v1, v1, a0
            sll v1, v1, 2
            add v1, v1, pInstanceNormals
            bnez v0, again
            sw at, 0(v1)
          done:
            lw a0, 0(pVBLWait)
            addi xNbPoints, xNbPoints, -1
            beqz a0, out
            nop
            bnez xNbPoints, loop
            addi pTempArray, pTempArray, 0x10
          out:
            nop
            .set reorder
        }
    }
    GLI_vClearCop0Register24();
}

void GLI_vRecomputeCharacterNormals(_SDC_Instance_* pInstance, unsigned int* pInstanceNormals, GEO_tdstElementIndexedTriangles_* p_stEIT, MTH3D_tdstVector_* pPoints, unsigned int xNbPoints, unsigned int NbVertices)
{
    GLI_tdstNormalsToRecompute_* p;
    if (GLI_g_NbNormalsToRecompute < 50)
    {
        p = &GLI_g_NormalsToRecomputeArray[GLI_g_NbNormalsToRecompute++];
        p->pInstance = pInstance;
        p->pInstanceNormals = (int)pInstanceNormals;
        p->p_stEIT = p_stEIT;
        p->pPoints = pPoints;
        p->xNbPoints = xNbPoints;
        p->NbVertices = NbVertices;
    }
}

void GLI_vStartNormalRecomp(void)
{
    GLI_g_CurrentNormalToRecompute = 0;
}

void GLI_vRecomputeAllCharacterNormalsAndWaitForSyncPath(void)
{
    GLI_tdstNormalsToRecompute_* p;
    int fakevblwait = 1;
    while (GLI_g_CurrentNormalToRecompute < GLI_g_NbNormalsToRecompute && sceGsSyncPath(1, 0))
    {
        p = &GLI_g_NormalsToRecomputeArray[GLI_g_CurrentNormalToRecompute];
        GLI_vRecomputeCharacterNormalsReal((unsigned int*)p->pInstanceNormals, p->p_stEIT, p->pPoints, p->xNbPoints,
            p->NbVertices, (unsigned int*)&fakevblwait);
        GLI_g_CurrentNormalToRecompute++;
    }
    sceGsSyncPath(0, 0);
}

void GLI_vEndNormalRecomputation(void)
{
    GLI_g_CurrentNormalToRecompute = 0;
    GLI_g_NbNormalsToRecompute = 0;
}

void GLI_vRecomputeNormalsWhileWaitingForVBL(void)
{
    GLI_tdstNormalsToRecompute_* p;

    while (GLI_g_CurrentNormalToRecompute < GLI_g_NbNormalsToRecompute && g_waiting)
    {
        p = &GLI_g_NormalsToRecomputeArray[GLI_g_CurrentNormalToRecompute];
        GLI_vRecomputeCharacterNormalsReal((unsigned int*)p->pInstanceNormals, p->p_stEIT, p->pPoints, p->xNbPoints,
            p->NbVertices, (unsigned int*)&g_waiting);
        GLI_g_CurrentNormalToRecompute++;
    }
}

void GLI_vPrepareDisplayingAGOs(GLD_tdstViewportAttributes_* _p_stViewport)
{
    MTH4D_tdstMatrix_* p_stWorldMatrix;
    GLI_tdstCamera_* p_stCam;
    float* pVec;
    float (*pDst)[4];

    p_stCam = *(GLI_tdstCamera_**)(*(int*)&_p_stViewport->p_vSpecificToXD);
    p_stWorldMatrix = (MTH4D_tdstMatrix_*)&p_stCam->stMatrix.stTransformMatrix;
    pVec = GLI_g_NegVect;
    pDst = (float (*)[4])GLI_g_a16_fWorldMatrix;
    PS2_M_vMulMatrixColumnsByVector(pDst, pVec, p_stWorldMatrix);
    GLI_g_a16_fWorldMatrix[15] = 1.0f;
    MAT_fn_vInvert(&GLI_g_InvertexCameraMatrix, &p_stCam->stMatrix);
    GLI_vInitSpritesForThisViewport(_p_stViewport);
    GLI_g_CurrentStage = 0;
}
