/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\Drivers\PS2GL\Src\SFX\WaterFx.cpp */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>
#include "r3/CINE.h"
#include "r3/COL.h"
#include "r3/GMT.h"
#include "r3/HIE.h"
#include "r3/MOR.h"
#include "r3/SECT.h"
#include "r3/WP.h"

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct AI_tdstMind_ AI_tdstMind_;
typedef struct FIL_tdstFileNameList_ FIL_tdstFileNameList_;
typedef struct WP_tdstListOfArc_ WP_tdstListOfArc_;
typedef struct _SND_tdstBlockEvent _SND_tdstBlockEvent;
typedef struct tdstDynam_ tdstDynam_;
typedef struct tdstSuperObjectLinks_ tdstSuperObjectLinks_;
typedef struct sceGsBitbltbuf sceGsBitbltbuf;
typedef struct GLI_tdstUVTransformation GLI_tdstUVTransformation;
typedef union unFunction unFunction;
typedef struct tagGLlistnode tagGLlistnode;
typedef struct C_FxList C_FxList;
typedef struct tdstBaseFxListElement_ tdstBaseFxListElement_;
typedef struct sceGsTrxdir sceGsTrxdir;
typedef struct GLI_tdstMultiTextureMaterial GLI_tdstMultiTextureMaterial;
typedef struct C_BaseFx C_BaseFx;
typedef struct tagListData tagListData;
typedef struct sceGsMiptbp2 sceGsMiptbp2;
typedef struct C_WaterFx C_WaterFx;
typedef struct sceGsTrxpos sceGsTrxpos;
typedef struct SDC_VertexArrays_ SDC_VertexArrays_;
typedef struct sceGifTag sceGifTag;
typedef struct tagGLlistcalls tagGLlistcalls;
typedef struct sceGsTrxreg sceGsTrxreg;
typedef struct tagGsLoadImage tagGsLoadImage;
typedef struct sceGsTexflush sceGsTexflush;
typedef struct sceGsTex0 sceGsTex0;
typedef struct sceGsTex1 sceGsTex1;
typedef struct sceGsMiptbp1 sceGsMiptbp1;
typedef struct sceGsClamp sceGsClamp;
typedef struct tagGsSetTex tagGsSetTex;
typedef struct tagGLcontext tagGLcontext;
typedef struct tagGLprimbuf tagGLprimbuf;
typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct stParamBegin stParamBegin;

struct sceGsBitbltbuf {
    unsigned long SBP : 14; /* bit 0, byte +0x0 */
    unsigned long pad14 : 2; /* bit 14, byte +0x0 */
    unsigned long SBW : 6; /* bit 16, byte +0x0 */
    unsigned long pad22 : 2; /* bit 22, byte +0x0 */
    unsigned long SPSM : 6; /* bit 24, byte +0x0 */
    unsigned long pad30 : 2; /* bit 30, byte +0x0 */
    unsigned long DBP : 14; /* bit 32, byte +0x0 */
    unsigned long pad46 : 2; /* bit 46, byte +0x0 */
    unsigned long DBW : 6; /* bit 48, byte +0x0 */
    unsigned long pad54 : 2; /* bit 54, byte +0x0 */
    unsigned long DPSM : 6; /* bit 56, byte +0x0 */
    unsigned long pad62 : 2; /* bit 62, byte +0x0 */
};

struct GLI_tdstUVTransformation {
    float stMat[2][2]; /* +0x0 */
    float stTrans[2]; /* +0x10 */
};

union unFunction {
    void (*pfnPlayVoid)(void); /* +0x0 */
    void (*pfnPlayParam)(void*); /* +0x0 */
};

struct tagGLlistnode {
    unFunction pfns; /* +0x0 */
    int cbParamCount; /* +0x4 */
    unsigned char aParams[4]; /* +0x8 */
};

struct C_FxList {
    tdstBaseFxListElement_* pFirst; /* +0x0 */
    void DeleteAll();
    void DeleteAllNoFree(void);
    void DeleteAllSDLs();
    C_BaseFx* SearchElement(void* pSearchKey);
    void vAddElement(C_BaseFx* pElement);
};

struct tdstBaseFxListElement_ {
    C_BaseFx* pFx; /* +0x0 */
    tdstBaseFxListElement_* pNext; /* +0x4 */
};

struct sceGsTrxdir {
    unsigned long XDR : 2; /* bit 0, byte +0x0 */
    unsigned long pad02 : 62; /* bit 2, byte +0x0 */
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

struct C_BaseFx {
    unsigned int m_FogIsOn_saved; /* +0x0 */
    unsigned int m_FogColor_saved; /* +0x4 */
    float m_fFogOOStartMinusEnd_saved; /* +0x8 */
    float m_fFogEnd_saved; /* +0xc */
    unsigned int m_FogIsOn; /* +0x10 */
    unsigned int m_FogColor; /* +0x14 */
    float m_fFogOOStartMinusEnd; /* +0x18 */
    float m_fFogEnd; /* +0x1c */
    int m_pSearchKey; /* +0x20 */
    /* vtable pointer at +0x24 (retail __vt__8C_BaseFx: ~C_BaseFx, DeleteSDLs). */
    virtual ~C_BaseFx() {}
    virtual void DeleteSDLs(void);
    void SetCurrentFog(void);
};

struct tagListData {
    unsigned int eMode; /* +0x0 */
    tagGLlistcalls* pCalls; /* +0x4 */
    tagGLlistdatas* pDatas; /* +0x8 */
    tagGLprimbuf* pPrimBufHead; /* +0xc */
    tagGLprimbuf* pPrimBufTail; /* +0x10 */
    float (*pDmaBuffer)[4]; /* +0x14 */
    unsigned int uiSDLSize; /* +0x18 */
    int pSDLIndices; /* +0x1c */
    unsigned int uiSDLIndicesSize; /* +0x20 */
    unsigned int uiSDLBits; /* +0x24 */
    unsigned long ModFlgs; /* +0x28 */
    float (*pLastExecDmaBuffer)[4]; /* +0x30 */
    signed char ucSDLObjectReserveSize; /* +0x34 */
};

struct sceGsMiptbp2 {
    unsigned long TBP4 : 14; /* bit 0, byte +0x0 */
    unsigned long TBW4 : 6; /* bit 14, byte +0x0 */
    unsigned long TBP5 : 14; /* bit 20, byte +0x0 */
    unsigned long TBW5 : 6; /* bit 34, byte +0x0 */
    unsigned long TBP6 : 14; /* bit 40, byte +0x0 */
    unsigned long TBW6 : 6; /* bit 54, byte +0x0 */
    unsigned long pad60 : 4; /* bit 60, byte +0x0 */
};

struct C_WaterFx : C_BaseFx {
    C_WaterFx();
    ~C_WaterFx();
    int m_pGrids[2]; /* +0x28 */
    float m_MinPos[4]; /* +0x30 */
    float m_MaxPos[4]; /* +0x40 */
    float m_OrgMinPos[4]; /* +0x50 */
    float m_OrgMaxPos[4]; /* +0x60 */
    MTH4D_tdstMatrix_ m_Position; /* +0x70 */
    float m_LocalPosition[4]; /* +0xb0 */
    float m_BasePosition[4]; /* +0xc0 */
    float m_fGridStepSize[2]; /* +0xd0 */
    unsigned int m_ulGridSize[2]; /* +0xd8 */
    unsigned int m_ulCurrentBuffer; /* +0xe0 */
    GLI_tdstMaterial_* m_hMaterial; /* +0xe4 */
    HIE_tdstSuperObject_* m_pSO; /* +0xe8 */
    GEO_tdstElementIndexedTriangles_* m_p_stEIT; /* +0xec */
    GEO_tdstGeometricObject_* m_pObj; /* +0xf0 */
    unsigned int m_pSDL; /* +0xf4 */
    unsigned int m_bPerturbated; /* +0xf8 */
    float m_fPerturbationStrength; /* +0xfc */
    int m_bTransparent; /* +0x100 */
    unsigned int m_NbVertices; /* +0x104 */
    float (*m_pV)[4]; /* +0x108 */
    int m_pT; /* +0x10c */
    int m_pC; /* +0x110 */
    int m_pIndices; /* +0x114 */
    void DisplayInSDL(void);
    void Process(void);
    void Init(void);
    void SetPosition(float* WorldPositionInWater, float* NewRelativePosition);
    void Perturb(float* WorldPosition, float Strength);
    void PerturbFromCharacterPosition(float* WorldPosition, float Strength);
    void DeleteSDLs(void);
};

struct sceGsTrxpos {
    unsigned long SSAX : 11; /* bit 0, byte +0x0 */
    unsigned long pad11 : 5; /* bit 11, byte +0x0 */
    unsigned long SSAY : 11; /* bit 16, byte +0x0 */
    unsigned long pad27 : 5; /* bit 27, byte +0x0 */
    unsigned long DSAX : 11; /* bit 32, byte +0x0 */
    unsigned long pad43 : 5; /* bit 43, byte +0x0 */
    unsigned long DSAY : 11; /* bit 48, byte +0x0 */
    unsigned long DIR : 2; /* bit 59, byte +0x0 */
    unsigned long pad61 : 3; /* bit 61, byte +0x0 */
};

struct SDC_VertexArrays_ {
    unsigned int OptType; /* +0x0 */
    unsigned int NbElements; /* +0x4 */
    GLI_tdstMaterial_** pArrayOfMaterials; /* +0x8 */
    float ** pArrayOfVertexArrays; /* +0xc */
    int pVertexArraySizes; /* +0x10 */
    unsigned int* pNbTrianglesPerElement; /* +0x14 */
    unsigned int* pbIsTransparent; /* +0x18 */
    unsigned int FrameDeformed; /* +0x1c */
    int pSDLs; /* +0x20 */
};

struct sceGifTag {
    unsigned long NLOOP : 15; /* bit 0, byte +0x0 */
    unsigned long EOP : 1; /* bit 15, byte +0x0 */
    unsigned long pad16 : 16; /* bit 16, byte +0x0 */
    unsigned long id : 14; /* bit 32, byte +0x0 */
    unsigned long PRE : 1; /* bit 46, byte +0x0 */
    unsigned long PRIM : 11; /* bit 47, byte +0x0 */
    unsigned long FLG : 2; /* bit 58, byte +0x0 */
    unsigned long NREG : 4; /* bit 60, byte +0x0 */
    unsigned long REGS0 : 4; /* bit 0, byte +0x8 */
    unsigned long REGS1 : 4; /* bit 4, byte +0x8 */
    unsigned long REGS2 : 4; /* bit 8, byte +0x8 */
    unsigned long REGS3 : 4; /* bit 12, byte +0x8 */
    unsigned long REGS4 : 4; /* bit 16, byte +0x8 */
    unsigned long REGS5 : 4; /* bit 20, byte +0x8 */
    unsigned long REGS6 : 4; /* bit 24, byte +0x8 */
    unsigned long REGS7 : 4; /* bit 28, byte +0x8 */
    unsigned long REGS8 : 4; /* bit 32, byte +0x8 */
    unsigned long REGS9 : 4; /* bit 36, byte +0x8 */
    unsigned long REGS10 : 4; /* bit 40, byte +0x8 */
    unsigned long REGS11 : 4; /* bit 44, byte +0x8 */
    unsigned long REGS12 : 4; /* bit 48, byte +0x8 */
    unsigned long REGS13 : 4; /* bit 52, byte +0x8 */
    unsigned long REGS14 : 4; /* bit 56, byte +0x8 */
    unsigned long REGS15 : 4; /* bit 60, byte +0x8 */
};

struct tagGLlistcalls {
    tagGLlistcalls* pNext; /* +0x0 */
    unsigned int cbCalls; /* +0x4 */
    tagGLlistnode aNodes[1]; /* +0x8 */
};

struct sceGsTrxreg {
    unsigned long RRW : 12; /* bit 0, byte +0x0 */
    unsigned long pad12 : 20; /* bit 12, byte +0x0 */
    unsigned long RRH : 12; /* bit 32, byte +0x0 */
    unsigned long pad44 : 20; /* bit 44, byte +0x0 */
};

struct tagGsLoadImage {
    sceGifTag gifTag; /* +0x0 */
    sceGsBitbltbuf bitbltbuf; /* +0x10 */
    long bitbltbufaddr; /* +0x18 */
    sceGsTrxpos trxpos; /* +0x20 */
    long trxposaddr; /* +0x28 */
    sceGsTrxreg trxreg; /* +0x30 */
    long trxregaddr; /* +0x38 */
    sceGsTrxdir trxdir; /* +0x40 */
    long trxdiraddr; /* +0x48 */
};

struct sceGsTexflush {
    unsigned long pad00; /* +0x0 */
};

struct sceGsTex0 {
    unsigned long TBP0 : 14; /* bit 0, byte +0x0 */
    unsigned long TBW : 6; /* bit 14, byte +0x0 */
    unsigned long PSM : 6; /* bit 20, byte +0x0 */
    unsigned long TW : 4; /* bit 26, byte +0x0 */
    unsigned long TH : 4; /* bit 30, byte +0x0 */
    unsigned long TCC : 1; /* bit 34, byte +0x0 */
    unsigned long TFX : 2; /* bit 35, byte +0x0 */
    unsigned long CBP : 14; /* bit 37, byte +0x0 */
    unsigned long CPSM : 4; /* bit 51, byte +0x0 */
    unsigned long CSM : 1; /* bit 55, byte +0x0 */
    unsigned long CSA : 5; /* bit 56, byte +0x0 */
    unsigned long CLD : 3; /* bit 61, byte +0x0 */
};

struct sceGsTex1 {
    unsigned long LCM : 1; /* bit 0, byte +0x0 */
    unsigned long pad01 : 1; /* bit 1, byte +0x0 */
    unsigned long MXL : 3; /* bit 2, byte +0x0 */
    unsigned long MMAG : 1; /* bit 5, byte +0x0 */
    unsigned long MMIN : 3; /* bit 6, byte +0x0 */
    unsigned long MTBA : 1; /* bit 9, byte +0x0 */
    unsigned long pad10 : 9; /* bit 10, byte +0x0 */
    unsigned long L : 2; /* bit 19, byte +0x0 */
    unsigned long pad21 : 11; /* bit 21, byte +0x0 */
    unsigned long K : 12; /* bit 32, byte +0x0 */
    unsigned long pad44 : 20; /* bit 44, byte +0x0 */
};

struct sceGsMiptbp1 {
    unsigned long TBP1 : 14; /* bit 0, byte +0x0 */
    unsigned long TBW1 : 6; /* bit 14, byte +0x0 */
    unsigned long TBP2 : 14; /* bit 20, byte +0x0 */
    unsigned long TBW2 : 6; /* bit 34, byte +0x0 */
    unsigned long TBP3 : 14; /* bit 40, byte +0x0 */
    unsigned long TBW3 : 6; /* bit 54, byte +0x0 */
    unsigned long pad60 : 4; /* bit 60, byte +0x0 */
};

struct sceGsClamp {
    unsigned long WMS : 2; /* bit 0, byte +0x0 */
    unsigned long WMT : 2; /* bit 2, byte +0x0 */
    unsigned long MINU : 10; /* bit 4, byte +0x0 */
    unsigned long MAXU : 10; /* bit 14, byte +0x0 */
    unsigned long MINV : 10; /* bit 24, byte +0x0 */
    unsigned long MAXV : 10; /* bit 34, byte +0x0 */
    unsigned long pad44 : 20; /* bit 44, byte +0x0 */
};

struct tagGsSetTex {
    sceGifTag gifTag; /* +0x0 */
    sceGsTexflush texflush; /* +0x10 */
    long texflushaddr; /* +0x18 */
    sceGsTex0 tex0; /* +0x20 */
    long tex0addr; /* +0x28 */
    sceGsTex1 tex1; /* +0x30 */
    long tex1addr; /* +0x38 */
    sceGsMiptbp1 miptbp1; /* +0x40 */
    long miptbp1addr; /* +0x48 */
    sceGsMiptbp2 miptbp2; /* +0x50 */
    long miptbp2addr; /* +0x58 */
    sceGsClamp clamp; /* +0x60 */
    long clampaddr; /* +0x68 */
};

struct tagGLcontext {
    unsigned int nEnableBits; /* +0x0 */
    float fPointSize; /* +0x4 */
    int iLineFactor; /* +0x8 */
    unsigned short nLineMask; /* +0xc */
    float fLineWidth; /* +0x10 */
    unsigned int eCullFaceMode; /* +0x14 */
    unsigned int eFrontFaceMode; /* +0x18 */
    unsigned int ePolygonMode[2]; /* +0x1c */
    unsigned char aPolygonMask[128]; /* +0x24 */
    unsigned int eClippingFunction; /* +0xa4 */
    unsigned int eSPRMode; /* +0xa8 */
    unsigned char bSPRSynchronization; /* +0xac */
    unsigned int eTexConvMode; /* +0xb0 */
    unsigned int eClutConvMode; /* +0xb4 */
    unsigned int eTexUserMaintainMode; /* +0xb8 */
    unsigned int uiMotionBlurIntensity; /* +0xbc */
    unsigned short iAccumDepth; /* +0xc0 */
    unsigned char bAlphaChannelReduce; /* +0xc2 */
    unsigned int uiCurrentDmaBuffer; /* +0xc4 */
    unsigned short usDontUpdateBits; /* +0xc8 */
    unsigned int uiFastPathBits; /* +0xcc */
    unsigned int uiDmaOmitDataBits; /* +0xd0 */
    unsigned int uiBoundingSphereBits; /* +0xd4 */
    unsigned int uiStaticDisplayListMaxSize; /* +0xd8 */
    unsigned int uiStaticDisplayListBits; /* +0xdc */
    signed char ucSDLObjectReserveSize; /* +0xe0 */
    unsigned char _extractor_padding_08[15]; /* explicit retail gap; +0xe1..0xef */
    float vScissorBox[4]; /* +0xf0 */
    float fIndexClearValue; /* +0x100 */
    unsigned int eAlphaTestFunc; /* +0x104 */
    float fAlphaTestRef; /* +0x108 */
    unsigned char _extractor_padding_00[4]; /* implicitly added by extractor; +0x10c..0x10f */
    float vAccumClearValue[4]; /* +0x110 */
    unsigned int eBlendSrcFactor; /* +0x120 */
    unsigned int eBlendDstFactor; /* +0x124 */
    unsigned int eDrawBuffer; /* +0x128 */
    unsigned int eBufferReadMode; /* +0x12c */
    float vColorClearValue[4]; /* +0x130 */
    unsigned char abColorMask[4]; /* +0x140 */
    unsigned int eDepthFunc; /* +0x144 */
    float fDepthClearValue; /* +0x148 */
    unsigned char eDepthWriteMask; /* +0x14c */
    unsigned int eStencilFunc; /* +0x150 */
    int iStencilRef; /* +0x154 */
    unsigned int nStencilValueMask; /* +0x158 */
    unsigned int nStencilWriteMask; /* +0x15c */
    unsigned int eOpFail; /* +0x160 */
    unsigned int eOpZFail; /* +0x164 */
    unsigned int eOpZPass; /* +0x168 */
    int iStencilClearValue; /* +0x16c */
    unsigned int eLogicOpCode; /* +0x170 */
    unsigned int nLightBits; /* +0x174 */
    unsigned int bPointLighting; /* +0x178 */
    unsigned int nTextureEnableBits; /* +0x17c */
    tag_GLtexture_set TextureSet[2]; /* +0x180 */
    tag_GLtexture_set* pCurTexture; /* +0x240 */
    unsigned char _extractor_padding_01[12]; /* implicitly added by extractor; +0x244..0x24f */
    tagGsLoadImage stGsLoadImage; /* +0x250 */
    tagGsSetTex astGsSetTex[2]; /* +0x2a0 */
    tagGsSetTex* pstCurGsSetTex; /* +0x380 */
    unsigned int anCurTexName1D[2]; /* +0x384 */
    unsigned int anCurTexName2D[2]; /* +0x38c */
    unsigned int nCurTexNameCube; /* +0x394 */
    tagGLtexname aTexName[512]; /* +0x398 */
    unsigned int eTexLastBindTarget; /* +0x3b98 */
    unsigned int nTexLastBindName; /* +0x3b9c */
    int iMaxTexBlockCount; /* +0x3ba0 */
    tagGLtexblock aBlockMap[604]; /* +0x3ba4 */
    unsigned int nTexMemBegin; /* +0x4514 */
    unsigned int nTexMemEnd; /* +0x4518 */
    int aTexLevelCount[10]; /* +0x451c */
    tagGLtexindex aTexLevelIndex[1203]; /* +0x4544 */
    int iClutSize; /* +0x5810 */
    unsigned char bClutResident; /* +0x5814 */
    int clut; /* +0x5818 */
    unsigned char bMatrixChanged; /* +0x581c */
    unsigned char bBSParamChanged; /* +0x581d */
    unsigned char bLightsChanged; /* +0x581e */
    unsigned char bMaterialChanged; /* +0x581f */
    unsigned char bFogChanged; /* +0x5820 */
    unsigned char bCullfaceChanged; /* +0x5821 */
    unsigned int eOldBeginMode; /* +0x5824 */
    unsigned char abTex1DChanged[2]; /* +0x5828 */
    unsigned char abTex2DChanged[2]; /* +0x582a */
    unsigned char bTexCubeChanged; /* +0x582c */
    int pfnLastCall; /* +0x5830 */
    unsigned int nEvaluatorBits; /* +0x5834 */
    unsigned char bNeedNormal; /* +0x5838 */
    tag_GLlight Lights[8]; /* +0x5840 */
    unsigned char bLocalViewer; /* +0x5bc0 */
    unsigned char bLightModelTwoSide; /* +0x5bc1 */
    unsigned char _extractor_padding_09[14]; /* explicit retail gap; +0x5bc2..0x5bcf */
    float vAmbient[4]; /* +0x5bd0 */
    unsigned int eColorControl; /* +0x5be0 */
    unsigned char bLightModelDiffuseOnly; /* +0x5be4 */
    tag_GLmaterial Materials[2]; /* +0x5bf0 */
    unsigned int eColorMaterialFace; /* +0x5c90 */
    unsigned int eColorMaterialMode; /* +0x5c94 */
    unsigned int eShadeModel; /* +0x5c98 */
    unsigned int eFogMode; /* +0x5c9c */
    int ivFogColor[4]; /* +0x5ca0 */
    float fFogDensity; /* +0x5cb0 */
    float fFogLinearStart; /* +0x5cb4 */
    float fFogLinearEnd; /* +0x5cb8 */
    float fFogIndex; /* +0x5cbc */
    unsigned int eHintPerspectiveCorrection; /* +0x5cc0 */
    unsigned int eHintSmoothPoint; /* +0x5cc4 */
    unsigned int eHintSmoothLine; /* +0x5cc8 */
    unsigned int eHintSmoothPolygon; /* +0x5ccc */
    unsigned int eHintFog; /* +0x5cd0 */
    unsigned int uiListBase; /* +0x5cd4 */
    tagListData* pCurListData; /* +0x5cd8 */
    tagGLlistcalls* pCurListCalls; /* +0x5cdc */
    tagGLlistcalls* pPreListCalls; /* +0x5ce0 */
    tagGLprimbuf* pCurPrimBuf; /* +0x5ce4 */
    stParamBegin* pCurParamBegin; /* +0x5ce8 */
    tagGLprimbuf** ppCurPrimBufHead; /* +0x5cec */
    float (*pCurListVData)[4]; /* +0x5cf0 */
    int pCurListVCode; /* +0x5cf4 */
    int pCurListTexUnit; /* +0x5cf8 */
    tagGLlistpool ListPool; /* +0x5cfc */
    unsigned int nClientEnableBits; /* +0x5f08 */
    tagGLArrayInfo VertexArray; /* +0x5f0c */
    tagGLArrayInfo ColorArray[2]; /* +0x5f1c */
    tagGLArrayInfo NormalArray; /* +0x5f3c */
    tagGLArrayInfo TexArray[2]; /* +0x5f4c */
    tagGLArrayInfo IndexArray; /* +0x5f6c */
    tagGLArrayInfo EdgeFlagArray; /* +0x5f7c */
    unsigned int iCurClientTextureSet; /* +0x5f8c */
    unsigned int iFrameCount; /* +0x5f90 */
    unsigned int iDepthBuffer; /* +0x5f94 */
    unsigned int iDepthBufferBitDepth; /* +0x5f98 */
    unsigned int iFrameBufferBitDepth; /* +0x5f9c */
    unsigned int iFrameBuffer0; /* +0x5fa0 */
    unsigned int iFrameBuffer1; /* +0x5fa4 */
    unsigned int iFrameBufferFront; /* +0x5fa8 */
    unsigned int iFrameBufferBack; /* +0x5fac */
    int iPackAlignment; /* +0x5fb0 */
    unsigned char bFrameMode; /* +0x5fb4 */
    int iMipMapCoeff; /* +0x5fb8 */
    int iAlignMask; /* +0x5fbc */
    unsigned char bMapColor; /* +0x5fc0 */
    unsigned char bMapStencil; /* +0x5fc1 */
    int iIndexShift; /* +0x5fc4 */
    int iIndexOffset; /* +0x5fc8 */
    float fRedBias; /* +0x5fcc */
    float fRedScale; /* +0x5fd0 */
    float fGreenBias; /* +0x5fd4 */
    float fGreenScale; /* +0x5fd8 */
    float fBlueBias; /* +0x5fdc */
    float fBlueScale; /* +0x5fe0 */
    float fAlphaBias; /* +0x5fe4 */
    float fAlphaScale; /* +0x5fe8 */
    float fDepthBias; /* +0x5fec */
    float fDepthScale; /* +0x5ff0 */
    float fPixelZoomX; /* +0x5ff4 */
    float fPixelZoomY; /* +0x5ff8 */
    unsigned int nClipBits; /* +0x5ffc */
    int iMaxClipPlanes; /* +0x6000 */
    unsigned char _extractor_padding_02[12]; /* implicitly added by extractor; +0x6004..0x600f */
    float avClipPlane[6][4]; /* +0x6010 */
    unsigned int eMatrixMode; /* +0x6070 */
    float (*pCurMatrix)[4][4]; /* +0x6074 */
    float (*pCurStack)[4][4]; /* +0x6078 */
    int piCurStackDepth; /* +0x607c */
    float ViewOrg[2]; /* +0x6080 */
    unsigned char _extractor_padding_10[8]; /* explicit retail gap; +0x6088..0x608f */
    float ViewPort[4]; /* +0x6090 */
    float DepthRange[2]; /* +0x60a0 */
    unsigned char _extractor_padding_11[8]; /* explicit retail gap; +0x60a8..0x60af */
    float vacurColor[2][4]; /* +0x60b0 */
    float (*pvcurColor)[4]; /* +0x60d0 */
    unsigned char _extractor_padding_03[12]; /* implicitly added by extractor; +0x60d4..0x60df */
    float vcurNormal[4]; /* +0x60e0 */
    float vacurTexCoords[2][4]; /* +0x60f0 */
    unsigned int iCurTextureSet; /* +0x6110 */
    float (*pvcurTextCoord)[4]; /* +0x6114 */
    unsigned char bFinalCompile; /* +0x6118 */
    unsigned char _extractor_padding_12[7]; /* explicit retail gap; +0x6119..0x611f */
    float valistColor[2][4]; /* +0x6120 */
    float (*pvlistColor)[4]; /* +0x6140 */
    unsigned char _extractor_padding_04[12]; /* implicitly added by extractor; +0x6144..0x614f */
    float vlistNormal[4]; /* +0x6150 */
    float valistTexCoords[2][4]; /* +0x6160 */
    unsigned int ilistTexSet; /* +0x6180 */
    float (*pvlistTexCoord)[4]; /* +0x6184 */
    unsigned char bRasterPosValid; /* +0x6188 */
    float fRasterPos[4]; /* +0x618c */
    float fRasterDistance; /* +0x619c */
    float fRasterColor[2][4]; /* +0x61a0 */
    float RasterMultiTexCoords[2][4]; /* +0x61c0 */
    float (*pvRasterTexCoord)[4]; /* +0x61e0 */
    unsigned char bEdgeFlag; /* +0x61e4 */
    unsigned char _extractor_padding_13[11]; /* explicit retail gap; +0x61e5..0x61ef */
    float mFrustumNormal[4][4]; /* +0x61f0 */
    float mGuardBandNormal[4][4]; /* +0x6230 */
    float vZNearFar[4]; /* +0x6270 */
    float vObjectBS[4]; /* +0x6280 */
    float (*pfvPackaeBSs)[4]; /* +0x6290 */
    int iPackageBSIndex; /* +0x6294 */
    float faObjectBoundingBox[6]; /* +0x6298 */
    float ModelViewMatrix[4][4]; /* +0x62b0 */
    float NormalMatrix[4][4]; /* +0x62f0 */
    unsigned int nModelViewStackDepth; /* +0x6330 */
    unsigned char _extractor_padding_05[12]; /* implicitly added by extractor; +0x6334..0x633f */
    float ModelViewStack[16][4][4]; /* +0x6340 */
    float ProjectionMatrix[4][4]; /* +0x6740 */
    float GuardBandProjectionMatrix[4][4]; /* +0x6780 */
    unsigned int nProjectionStackDepth; /* +0x67c0 */
    unsigned char _extractor_padding_06[12]; /* implicitly added by extractor; +0x67c4..0x67cf */
    float ProjectionStack[4][4][4]; /* +0x67d0 */
    float NearFarStack[4][2]; /* +0x68d0 */
    float TextureMatrix[2][4][4]; /* +0x68f0 */
    unsigned int nTextureStackDepths[2]; /* +0x6970 */
    unsigned char _extractor_padding_14[8]; /* explicit retail gap; +0x6978..0x697f */
    float TextureStacks[2][4][4][4]; /* +0x6980 */
    float (*pTextureMatrix)[4][4]; /* +0x6b80 */
    int pnTextureStackDepth; /* +0x6b84 */
    float (*pTextureStack)[4][4]; /* +0x6b88 */
    unsigned int eBeginMode; /* +0x6b8c */
    unsigned char bInBeginEndPair; /* +0x6b90 */
    unsigned char bInDisplayListExecution; /* +0x6b91 */
    int iBufLimit; /* +0x6b94 */
    int iBufCount; /* +0x6b98 */
    float (*pVBuf)[4]; /* +0x6b9c */
    float (*pCBuf)[4]; /* +0x6ba0 */
    float (*pNBuf)[4]; /* +0x6ba4 */
    float (*pTBuf)[4]; /* +0x6ba8 */
    float (*pCBuf_b)[4]; /* +0x6bac */
    float (*pTBuf_b)[4]; /* +0x6bb0 */
    float (*pVIFDMABuf)[4]; /* +0x6bb4 */
    float (*pVIFDMABufUnaligned)[4]; /* +0x6bb8 */
    float (*pVIFInBuf)[4]; /* +0x6bbc */
    float (*pVIFOutBuf)[4]; /* +0x6bc0 */
    float (*pVIFIBufTail)[4]; /* +0x6bc4 */
    float (*pVIFOBufTail)[4]; /* +0x6bc8 */
    int iLightModel; /* +0x6bcc */
    _sceDmaTag* pVU1_DMA_parameters; /* +0x6bd0 */
    _sceDmaTag* pVU1_DMA_buf0; /* +0x6bd4 */
    _sceDmaTag* pVU1_DMA_buf1; /* +0x6bd8 */
    float (*pmClipping)[4][4]; /* +0x6bdc */
    float (*pmNormal)[4][4]; /* +0x6be0 */
    float (*pmClippingScreen)[4][4]; /* +0x6be4 */
    float (*pmLocalScreen)[4][4]; /* +0x6be8 */
    float (*pmModelView)[4][4]; /* +0x6bec */
    float (*pvClampLimit)[4]; /* +0x6bf0 */
    int (*pClippingFlags)[4]; /* +0x6bf4 */
    sceGifTag* pGifTagFan; /* +0x6bf8 */
    float (*pmD)[4][4]; /* +0x6bfc */
    float (*pmVP)[4][4]; /* +0x6c00 */
    float (*pmS)[4][4]; /* +0x6c04 */
    float (*pmh)[4][4]; /* +0x6c08 */
    float (*pvAmbient)[4]; /* +0x6c0c */
    float (*pvEmission)[4]; /* +0x6c10 */
    float (*pvScreenScale)[4]; /* +0x6c14 */
    float (*pvColorRange)[4]; /* +0x6c18 */
    int pfAlpha; /* +0x6c1c */
    int pfShininess; /* +0x6c20 */
    int pnColorMatMasks; /* +0x6c24 */
    int pbFogging; /* +0x6c28 */
    int peFogMode; /* +0x6c2c */
    int pfFogDensity; /* +0x6c30 */
    int pfFogLinearStart; /* +0x6c34 */
    int pfFogLinearEnd; /* +0x6c38 */
    int pbTriangleFan; /* +0x6c3c */
    int pnClipMask; /* +0x6c40 */
    int piClipStep; /* +0x6c44 */
    int pbNormalize; /* +0x6c48 */
    int piReturnAddress; /* +0x6c4c */
    int piEntryAddress; /* +0x6c50 */
    int peClippingMode; /* +0x6c54 */
    int peUseClippingMode; /* +0x6c58 */
    sceGifTag* pGifTagBuf0; /* +0x6c5c */
    sceGifTag* pGifTagBuf1; /* +0x6c60 */
    int iCurBuf; /* +0x6c64 */
    float (*pVBuf0)[4]; /* +0x6c68 */
    float (*pNBuf0)[4]; /* +0x6c6c */
    float (*pCBuf0)[4]; /* +0x6c70 */
    float (*pTBuf0)[4]; /* +0x6c74 */
    float (*pCBuf0_b)[4]; /* +0x6c78 */
    float (*pTBuf0_b)[4]; /* +0x6c7c */
    float (*pVBuf1)[4]; /* +0x6c80 */
    float (*pNBuf1)[4]; /* +0x6c84 */
    float (*pCBuf1)[4]; /* +0x6c88 */
    float (*pTBuf1)[4]; /* +0x6c8c */
    float (*pCBuf1_b)[4]; /* +0x6c90 */
    float (*pTBuf1_b)[4]; /* +0x6c94 */
    tagstVIFCode* pMSCAL; /* +0x6c98 */
    unsigned char _extractor_padding_07[4]; /* implicitly added by extractor; +0x6c9c..0x6c9f */
    unsigned char VU1Package[10000]; /* +0x6ca0 */
};

struct tagGLprimbuf {
    tagGLprimbuf* pNext; /* +0x0 */
    unsigned int nCount; /* +0x4 */
    unsigned char bEOP; /* +0x8 */
    int pCode; /* +0xc */
    float (*pData)[4]; /* +0x10 */
    int pTexUnit; /* +0x14 */
    unsigned char _extractor_padding_00[8]; /* implicitly added by extractor; +0x18..0x1f */
    _sceDmaTag tagDma; /* +0x20 */
    sceGifTag tagGif; /* +0x30 */
    int vData[4]; /* +0x40 */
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

struct stParamBegin {
    float vObjectBS[4]; /* +0x0 */
    unsigned char bFinalCompile; /* +0x10 */
    unsigned int mode; /* +0x14 */
    tagGLprimbuf* pPrimBuf; /* +0x18 */
};

/* tagGScontext and its member types, as recovered for u_effects.c (the
 * retail debug of this unit omits them: it only declares g_gsContext). */
typedef struct anon_3 anon_3;
typedef struct anon_42 anon_42;
typedef struct anon_9 anon_9;
typedef struct anon_23 anon_23;
typedef struct anon_28 anon_28;
typedef struct anon_36 anon_36;
typedef struct anon_35 anon_35;
typedef struct anon_33 anon_33;
typedef struct anon_22 anon_22;
typedef struct anon_14 anon_14;
typedef struct anon_41 anon_41;
typedef struct anon_0 anon_0;
typedef struct anon_30 anon_30;
typedef struct anon_5 anon_5;
typedef struct anon_2 anon_2;
typedef struct anon_11 anon_11;
typedef struct anon_12 anon_12;
typedef struct anon_27 anon_27;
typedef struct anon_34 anon_34;
typedef struct anon_4 anon_4;
typedef struct anon_18 anon_18;
typedef struct anon_16 anon_16;
typedef struct anon_7 anon_7;
typedef struct anon_31 anon_31;
typedef struct anon_8 anon_8;
typedef struct anon_29 anon_29;
typedef struct anon_25 anon_25;
typedef struct anon_39 anon_39;
typedef struct anon_10 anon_10;
typedef struct anon_20 anon_20;
typedef struct anon_38 anon_38;
typedef struct anon_13 anon_13;
typedef struct anon_19 anon_19;
typedef struct anon_24 anon_24;
typedef struct anon_17 anon_17;
typedef struct anon_21 anon_21;
typedef struct anon_26 anon_26;
typedef struct anon_32 anon_32;
typedef union anon_1 anon_1;
typedef struct tagGScontext tagGScontext;

struct anon_42 {
    unsigned long PRIM : 3; /* bit 0, byte +0x0 */
    unsigned long IIP : 1; /* bit 3, byte +0x0 */
    unsigned long TME : 1; /* bit 4, byte +0x0 */
    unsigned long FGE : 1; /* bit 5, byte +0x0 */
    unsigned long ABE : 1; /* bit 6, byte +0x0 */
    unsigned long AA1 : 1; /* bit 7, byte +0x0 */
    unsigned long FST : 1; /* bit 8, byte +0x0 */
    unsigned long CTXT : 1; /* bit 9, byte +0x0 */
    unsigned long FIX : 1; /* bit 10, byte +0x0 */
    unsigned long pad11 : 53; /* bit 11, byte +0x0 */
};

struct anon_9 {
    unsigned int R : 8; /* bit 0, byte +0x0 */
    unsigned int G : 8; /* bit 8, byte +0x0 */
    unsigned int B : 8; /* bit 16, byte +0x0 */
    unsigned int A : 8; /* bit 24, byte +0x0 */
    float Q; /* +0x4 */
};

struct anon_23 {
    float S; /* +0x0 */
    float T; /* +0x4 */
};

struct anon_28 {
    unsigned long U : 14; /* bit 0, byte +0x0 */
    unsigned long pad14 : 2; /* bit 14, byte +0x0 */
    unsigned long V : 14; /* bit 16, byte +0x0 */
    unsigned long pad30 : 34; /* bit 30, byte +0x0 */
};

struct anon_36 {
    unsigned long X : 16; /* bit 0, byte +0x0 */
    unsigned long Y : 16; /* bit 16, byte +0x0 */
    unsigned long Z : 24; /* bit 32, byte +0x0 */
    unsigned long F : 8; /* bit 56, byte +0x0 */
};

struct anon_35 {
    unsigned long X : 16; /* bit 0, byte +0x0 */
    unsigned long Y : 16; /* bit 16, byte +0x0 */
    unsigned long Z : 32; /* bit 32, byte +0x0 */
};

struct anon_33 {
    unsigned long TBP0 : 14; /* bit 0, byte +0x0 */
    unsigned long TBW : 6; /* bit 14, byte +0x0 */
    unsigned long PSM : 6; /* bit 20, byte +0x0 */
    unsigned long TW : 4; /* bit 26, byte +0x0 */
    unsigned long TH : 4; /* bit 30, byte +0x0 */
    unsigned long TCC : 1; /* bit 34, byte +0x0 */
    unsigned long TFX : 2; /* bit 35, byte +0x0 */
    unsigned long CBP : 14; /* bit 37, byte +0x0 */
    unsigned long CPSM : 4; /* bit 51, byte +0x0 */
    unsigned long CSM : 1; /* bit 55, byte +0x0 */
    unsigned long CSA : 5; /* bit 56, byte +0x0 */
    unsigned long CLD : 3; /* bit 61, byte +0x0 */
};

struct anon_22 {
    unsigned long WMS : 2; /* bit 0, byte +0x0 */
    unsigned long WMT : 2; /* bit 2, byte +0x0 */
    unsigned long MINU : 10; /* bit 4, byte +0x0 */
    unsigned long MAXU : 10; /* bit 14, byte +0x0 */
    unsigned long MINV : 10; /* bit 24, byte +0x0 */
    unsigned long MAXV : 10; /* bit 34, byte +0x0 */
    unsigned long pad44 : 20; /* bit 44, byte +0x0 */
};

struct anon_14 {
    unsigned long pad00 : 56; /* bit 0, byte +0x0 */
    unsigned long F : 8; /* bit 56, byte +0x0 */
};

struct anon_41 {
    unsigned long LCM : 1; /* bit 0, byte +0x0 */
    unsigned long pad01 : 1; /* bit 1, byte +0x0 */
    unsigned long MXL : 3; /* bit 2, byte +0x0 */
    unsigned long MMAG : 1; /* bit 5, byte +0x0 */
    unsigned long MMIN : 3; /* bit 6, byte +0x0 */
    unsigned long MTBA : 1; /* bit 9, byte +0x0 */
    unsigned long pad10 : 9; /* bit 10, byte +0x0 */
    unsigned long L : 2; /* bit 19, byte +0x0 */
    unsigned long pad21 : 11; /* bit 21, byte +0x0 */
    unsigned long K : 12; /* bit 32, byte +0x0 */
    unsigned long pad44 : 20; /* bit 44, byte +0x0 */
};

struct anon_0 {
    unsigned long pad00 : 20; /* bit 0, byte +0x0 */
    unsigned long PSM : 6; /* bit 20, byte +0x0 */
    unsigned long pad26 : 11; /* bit 26, byte +0x0 */
    unsigned long CBP : 14; /* bit 37, byte +0x0 */
    unsigned long CPSM : 4; /* bit 51, byte +0x0 */
    unsigned long CSM : 1; /* bit 55, byte +0x0 */
    unsigned long CSA : 5; /* bit 56, byte +0x0 */
    unsigned long CLD : 3; /* bit 61, byte +0x0 */
};

struct anon_30 {
    unsigned long OFX : 16; /* bit 0, byte +0x0 */
    unsigned long pad16 : 16; /* bit 16, byte +0x0 */
    unsigned long OFY : 16; /* bit 32, byte +0x0 */
    unsigned long pad48 : 16; /* bit 48, byte +0x0 */
};

struct anon_5 {
    unsigned long AC : 1; /* bit 0, byte +0x0 */
    unsigned long pad01 : 63; /* bit 1, byte +0x0 */
};

struct anon_2 {
    unsigned long pad00 : 3; /* bit 0, byte +0x0 */
    unsigned long IIP : 1; /* bit 3, byte +0x0 */
    unsigned long TME : 1; /* bit 4, byte +0x0 */
    unsigned long FGE : 1; /* bit 5, byte +0x0 */
    unsigned long ABE : 1; /* bit 6, byte +0x0 */
    unsigned long AA1 : 1; /* bit 7, byte +0x0 */
    unsigned long FST : 1; /* bit 8, byte +0x0 */
    unsigned long CTXT : 1; /* bit 9, byte +0x0 */
    unsigned long FIX : 1; /* bit 10, byte +0x0 */
    unsigned long pad11 : 53; /* bit 11, byte +0x0 */
};

struct anon_11 {
    unsigned long CBW : 6; /* bit 0, byte +0x0 */
    unsigned long COU : 6; /* bit 6, byte +0x0 */
    unsigned long COV : 10; /* bit 12, byte +0x0 */
    unsigned long pad22 : 42; /* bit 22, byte +0x0 */
};

struct anon_12 {
    unsigned long MSK : 2; /* bit 0, byte +0x0 */
    unsigned long pad02 : 62; /* bit 2, byte +0x0 */
};

struct anon_27 {
    unsigned long TBP1 : 14; /* bit 0, byte +0x0 */
    unsigned long TBW1 : 6; /* bit 14, byte +0x0 */
    unsigned long TBP2 : 14; /* bit 20, byte +0x0 */
    unsigned long TBW2 : 6; /* bit 34, byte +0x0 */
    unsigned long TBP3 : 14; /* bit 40, byte +0x0 */
    unsigned long TBW3 : 6; /* bit 54, byte +0x0 */
    unsigned long pad60 : 4; /* bit 60, byte +0x0 */
};

struct anon_34 {
    unsigned long TBP4 : 14; /* bit 0, byte +0x0 */
    unsigned long TBW4 : 6; /* bit 14, byte +0x0 */
    unsigned long TBP5 : 14; /* bit 20, byte +0x0 */
    unsigned long TBW5 : 6; /* bit 34, byte +0x0 */
    unsigned long TBP6 : 14; /* bit 40, byte +0x0 */
    unsigned long TBW6 : 6; /* bit 54, byte +0x0 */
    unsigned long pad60 : 4; /* bit 60, byte +0x0 */
};

struct anon_4 {
    unsigned long TA0 : 8; /* bit 0, byte +0x0 */
    unsigned long pad08 : 7; /* bit 8, byte +0x0 */
    unsigned long AEM : 1; /* bit 15, byte +0x0 */
    unsigned long pad16 : 16; /* bit 16, byte +0x0 */
    unsigned long TA1 : 8; /* bit 32, byte +0x0 */
    unsigned long pad40 : 24; /* bit 40, byte +0x0 */
};

struct anon_18 {
    unsigned long FCR : 8; /* bit 0, byte +0x0 */
    unsigned long FCG : 8; /* bit 8, byte +0x0 */
    unsigned long FCB : 8; /* bit 16, byte +0x0 */
    unsigned long pad24 : 40; /* bit 24, byte +0x0 */
};

struct anon_16 {
    unsigned long SCAX0 : 11; /* bit 0, byte +0x0 */
    unsigned long pad11 : 5; /* bit 11, byte +0x0 */
    unsigned long SCAX1 : 11; /* bit 16, byte +0x0 */
    unsigned long pad27 : 5; /* bit 27, byte +0x0 */
    unsigned long SCAY0 : 11; /* bit 32, byte +0x0 */
    unsigned long pad43 : 5; /* bit 43, byte +0x0 */
    unsigned long SCAY1 : 11; /* bit 48, byte +0x0 */
    unsigned long pad59 : 5; /* bit 59, byte +0x0 */
};

struct anon_7 {
    unsigned long A : 2; /* bit 0, byte +0x0 */
    unsigned long B : 2; /* bit 2, byte +0x0 */
    unsigned long C : 2; /* bit 4, byte +0x0 */
    unsigned long D : 2; /* bit 6, byte +0x0 */
    unsigned long pad8 : 24; /* bit 8, byte +0x0 */
    unsigned long FIX : 8; /* bit 32, byte +0x0 */
    unsigned long pad40 : 24; /* bit 40, byte +0x0 */
};

struct anon_31 {
    unsigned long DIMX00 : 3; /* bit 0, byte +0x0 */
    unsigned long pad00 : 1; /* bit 3, byte +0x0 */
    unsigned long DIMX01 : 3; /* bit 4, byte +0x0 */
    unsigned long pad01 : 1; /* bit 7, byte +0x0 */
    unsigned long DIMX02 : 3; /* bit 8, byte +0x0 */
    unsigned long pad02 : 1; /* bit 11, byte +0x0 */
    unsigned long DIMX03 : 3; /* bit 12, byte +0x0 */
    unsigned long pad03 : 1; /* bit 15, byte +0x0 */
    unsigned long DIMX10 : 3; /* bit 16, byte +0x0 */
    unsigned long pad10 : 1; /* bit 19, byte +0x0 */
    unsigned long DIMX11 : 3; /* bit 20, byte +0x0 */
    unsigned long pad11 : 1; /* bit 23, byte +0x0 */
    unsigned long DIMX12 : 3; /* bit 24, byte +0x0 */
    unsigned long pad12 : 1; /* bit 27, byte +0x0 */
    unsigned long DIMX13 : 3; /* bit 28, byte +0x0 */
    unsigned long pad13 : 1; /* bit 31, byte +0x0 */
    unsigned long DIMX20 : 3; /* bit 32, byte +0x0 */
    unsigned long pad20 : 1; /* bit 35, byte +0x0 */
    unsigned long DIMX21 : 3; /* bit 36, byte +0x0 */
    unsigned long pad21 : 1; /* bit 39, byte +0x0 */
    unsigned long DIMX22 : 3; /* bit 40, byte +0x0 */
    unsigned long pad22 : 1; /* bit 43, byte +0x0 */
    unsigned long DIMX23 : 3; /* bit 44, byte +0x0 */
    unsigned long pad23 : 1; /* bit 47, byte +0x0 */
    unsigned long DIMX30 : 3; /* bit 48, byte +0x0 */
    unsigned long pad30 : 1; /* bit 51, byte +0x0 */
    unsigned long DIMX31 : 3; /* bit 52, byte +0x0 */
    unsigned long pad31 : 1; /* bit 55, byte +0x0 */
    unsigned long DIMX32 : 3; /* bit 56, byte +0x0 */
    unsigned long pad32 : 1; /* bit 59, byte +0x0 */
    unsigned long DIMX33 : 3; /* bit 60, byte +0x0 */
    unsigned long pad33 : 1; /* bit 63, byte +0x0 */
};

struct anon_8 {
    unsigned long DTHE : 1; /* bit 0, byte +0x0 */
    unsigned long pad01 : 63; /* bit 1, byte +0x0 */
};

struct anon_29 {
    unsigned long CLAMP : 1; /* bit 0, byte +0x0 */
    unsigned long pad01 : 63; /* bit 1, byte +0x0 */
};

struct anon_25 {
    unsigned long ATE : 1; /* bit 0, byte +0x0 */
    unsigned long ATST : 3; /* bit 1, byte +0x0 */
    unsigned long AREF : 8; /* bit 4, byte +0x0 */
    unsigned long AFAIL : 2; /* bit 12, byte +0x0 */
    unsigned long DATE : 1; /* bit 14, byte +0x0 */
    unsigned long DATM : 1; /* bit 15, byte +0x0 */
    unsigned long ZTE : 1; /* bit 16, byte +0x0 */
    unsigned long ZTST : 2; /* bit 17, byte +0x0 */
    unsigned long pad19 : 45; /* bit 19, byte +0x0 */
};

struct anon_39 {
    unsigned long PABE : 1; /* bit 0, byte +0x0 */
    unsigned long pad01 : 63; /* bit 1, byte +0x0 */
};

struct anon_10 {
    unsigned long FBA : 1; /* bit 0, byte +0x0 */
    unsigned long pad01 : 63; /* bit 1, byte +0x0 */
};

struct anon_20 {
    unsigned long FBP : 9; /* bit 0, byte +0x0 */
    unsigned long pad09 : 7; /* bit 9, byte +0x0 */
    unsigned long FBW : 6; /* bit 16, byte +0x0 */
    unsigned long pad22 : 2; /* bit 22, byte +0x0 */
    unsigned long PSM : 6; /* bit 24, byte +0x0 */
    unsigned long pad30 : 2; /* bit 30, byte +0x0 */
    unsigned long FBMSK : 32; /* bit 32, byte +0x0 */
};

struct anon_38 {
    unsigned long ZBP : 9; /* bit 0, byte +0x0 */
    unsigned long pad09 : 15; /* bit 9, byte +0x0 */
    unsigned long PSM : 4; /* bit 24, byte +0x0 */
    unsigned long pad28 : 4; /* bit 28, byte +0x0 */
    unsigned long ZMSK : 1; /* bit 32, byte +0x0 */
    unsigned long pad33 : 31; /* bit 33, byte +0x0 */
};

struct anon_13 {
    unsigned long SBP : 14; /* bit 0, byte +0x0 */
    unsigned long pad14 : 2; /* bit 14, byte +0x0 */
    unsigned long SBW : 6; /* bit 16, byte +0x0 */
    unsigned long pad22 : 2; /* bit 22, byte +0x0 */
    unsigned long SPSM : 6; /* bit 24, byte +0x0 */
    unsigned long pad30 : 2; /* bit 30, byte +0x0 */
    unsigned long DBP : 14; /* bit 32, byte +0x0 */
    unsigned long pad46 : 2; /* bit 46, byte +0x0 */
    unsigned long DBW : 6; /* bit 48, byte +0x0 */
    unsigned long pad54 : 2; /* bit 54, byte +0x0 */
    unsigned long DPSM : 6; /* bit 56, byte +0x0 */
    unsigned long pad62 : 2; /* bit 62, byte +0x0 */
};

struct anon_19 {
    unsigned long SSAX : 11; /* bit 0, byte +0x0 */
    unsigned long pad11 : 5; /* bit 11, byte +0x0 */
    unsigned long SSAY : 11; /* bit 16, byte +0x0 */
    unsigned long pad27 : 5; /* bit 27, byte +0x0 */
    unsigned long DSAX : 11; /* bit 32, byte +0x0 */
    unsigned long pad43 : 5; /* bit 43, byte +0x0 */
    unsigned long DSAY : 11; /* bit 48, byte +0x0 */
    unsigned long DIR : 2; /* bit 59, byte +0x0 */
    unsigned long pad61 : 3; /* bit 61, byte +0x0 */
};

struct anon_24 {
    unsigned long RRW : 12; /* bit 0, byte +0x0 */
    unsigned long pad12 : 20; /* bit 12, byte +0x0 */
    unsigned long RRH : 12; /* bit 32, byte +0x0 */
    unsigned long pad44 : 20; /* bit 44, byte +0x0 */
};

struct anon_17 {
    unsigned long XDR : 2; /* bit 0, byte +0x0 */
    unsigned long pad02 : 62; /* bit 2, byte +0x0 */
};

struct anon_21 {
    unsigned int ID; /* +0x0 */
    unsigned int IDMSK; /* +0x4 */
};

struct anon_26 {
    unsigned int ID; /* +0x0 */
    unsigned int IDMSK; /* +0x4 */
};

struct anon_32 {
    unsigned long PRIM_Modified : 1; /* bit 0, byte +0x0 */
    unsigned long RGBAQ_Modified : 1; /* bit 1, byte +0x0 */
    unsigned long ST_Modified : 1; /* bit 2, byte +0x0 */
    unsigned long UV_Modified : 1; /* bit 3, byte +0x0 */
    unsigned long XYZF2_Modified : 1; /* bit 4, byte +0x0 */
    unsigned long XYZ2_Modified : 1; /* bit 5, byte +0x0 */
    unsigned long TEX0_1_Modified : 1; /* bit 6, byte +0x0 */
    unsigned long TEX0_2_Modified : 1; /* bit 7, byte +0x0 */
    unsigned long CLAMP_1_Modified : 1; /* bit 8, byte +0x0 */
    unsigned long CLAMP_2_Modified : 1; /* bit 9, byte +0x0 */
    unsigned long FOG_Modified : 1; /* bit 10, byte +0x0 */
    unsigned long XYZF3_Modified : 1; /* bit 11, byte +0x0 */
    unsigned long XYZ3_Modified : 1; /* bit 12, byte +0x0 */
    unsigned long TEX1_1_Modified : 1; /* bit 13, byte +0x0 */
    unsigned long TEX1_2_Modified : 1; /* bit 14, byte +0x0 */
    unsigned long TEX2_1_Modified : 1; /* bit 15, byte +0x0 */
    unsigned long TEX2_2_Modified : 1; /* bit 16, byte +0x0 */
    unsigned long XYOFFSET_1_Modified : 1; /* bit 17, byte +0x0 */
    unsigned long XYOFFSET_2_Modified : 1; /* bit 18, byte +0x0 */
    unsigned long PRMODECONT_Modified : 1; /* bit 19, byte +0x0 */
    unsigned long PRMODE_Modified : 1; /* bit 20, byte +0x0 */
    unsigned long TEXCLUT_Modified : 1; /* bit 21, byte +0x0 */
    unsigned long SCANMSK_Modified : 1; /* bit 22, byte +0x0 */
    unsigned long MIPTBP1_1_Modified : 1; /* bit 23, byte +0x0 */
    unsigned long MIPTBP1_2_Modified : 1; /* bit 24, byte +0x0 */
    unsigned long MIPTBP2_1_Modified : 1; /* bit 25, byte +0x0 */
    unsigned long MIPTBP2_2_Modified : 1; /* bit 26, byte +0x0 */
    unsigned long TEXA_Modified : 1; /* bit 27, byte +0x0 */
    unsigned long FOGCOL_Modified : 1; /* bit 28, byte +0x0 */
    unsigned long TEXFLUSH_Modified : 1; /* bit 29, byte +0x0 */
    unsigned long SCISSOR_1_Modified : 1; /* bit 30, byte +0x0 */
    unsigned long SCISSOR_2_Modified : 1; /* bit 31, byte +0x0 */
    unsigned long ALPHA_1_Modified : 1; /* bit 32, byte +0x0 */
    unsigned long ALPHA_2_Modified : 1; /* bit 33, byte +0x0 */
    unsigned long DIMX_Modified : 1; /* bit 34, byte +0x0 */
    unsigned long DTHE_Modified : 1; /* bit 35, byte +0x0 */
    unsigned long COLCLAMP_Modified : 1; /* bit 36, byte +0x0 */
    unsigned long TEST_1_Modified : 1; /* bit 37, byte +0x0 */
    unsigned long TEST_2_Modified : 1; /* bit 38, byte +0x0 */
    unsigned long PABE_Modified : 1; /* bit 39, byte +0x0 */
    unsigned long FBA_1_Modified : 1; /* bit 40, byte +0x0 */
    unsigned long FBA_2_Modified : 1; /* bit 41, byte +0x0 */
    unsigned long FRAME_1_Modified : 1; /* bit 42, byte +0x0 */
    unsigned long FRAME_2_Modified : 1; /* bit 43, byte +0x0 */
    unsigned long ZBUF_1_Modified : 1; /* bit 44, byte +0x0 */
    unsigned long ZBUF_2_Modified : 1; /* bit 45, byte +0x0 */
    unsigned long BITBLTBUF_Modified : 1; /* bit 46, byte +0x0 */
    unsigned long TRXPOS_Modified : 1; /* bit 47, byte +0x0 */
    unsigned long TRXREG_Modified : 1; /* bit 48, byte +0x0 */
    unsigned long TRXDIR_Modified : 1; /* bit 49, byte +0x0 */
    unsigned long HWREG_Modified : 1; /* bit 50, byte +0x0 */
    unsigned long SIGNAL_Modified : 1; /* bit 51, byte +0x0 */
    unsigned long FINISH_Modified : 1; /* bit 52, byte +0x0 */
    unsigned long LABEL_Modified : 1; /* bit 53, byte +0x0 */
};

union anon_1 {
    signed char bData[16]; /* +0x0 */
    unsigned char ubData[16]; /* +0x0 */
    short sData[8]; /* +0x0 */
    unsigned short usData[8]; /* +0x0 */
    int iData[4]; /* +0x0 */
    unsigned int uiData[4]; /* +0x0 */
    long i64Data[2]; /* +0x0 */
    unsigned long u64Data[2]; /* +0x0 */
    float fData[4]; /* +0x0 */
    double dData[2]; /* +0x0 */
};

struct tagGScontext {
    anon_42 PRIM; /* +0x0 */
    anon_9 RGBAQ; /* +0x8 */
    anon_23 ST; /* +0x10 */
    anon_28 UV; /* +0x18 */
    anon_36 XYZF2; /* +0x20 */
    anon_35 XYZ2; /* +0x28 */
    anon_33 TEX0_1; /* +0x30 */
    anon_33 TEX0_2; /* +0x38 */
    anon_22 CLAMP_1; /* +0x40 */
    anon_22 CLAMP_2; /* +0x48 */
    anon_14 FOG; /* +0x50 */
    anon_36 XYZF3; /* +0x58 */
    anon_35 XYZ3; /* +0x60 */
    anon_41 TEX1_1; /* +0x68 */
    anon_41 TEX1_2; /* +0x70 */
    anon_0 TEX2_1; /* +0x78 */
    anon_0 TEX2_2; /* +0x80 */
    anon_30 XYOFFSET_1; /* +0x88 */
    anon_30 XYOFFSET_2; /* +0x90 */
    anon_5 PRMODECONT; /* +0x98 */
    anon_2 PRMODE; /* +0xa0 */
    anon_11 TEXCLUT; /* +0xa8 */
    anon_12 SCANMSK; /* +0xb0 */
    anon_27 MIPTBP1_1; /* +0xb8 */
    anon_27 MIPTBP1_2; /* +0xc0 */
    anon_34 MIPTBP2_1; /* +0xc8 */
    anon_34 MIPTBP2_2; /* +0xd0 */
    anon_4 TEXA; /* +0xd8 */
    anon_18 FOGCOL; /* +0xe0 */
    tagsceGsReg TEXFLUSH; /* +0xe8 */
    anon_16 SCISSOR_1; /* +0xf0 */
    anon_16 SCISSOR_2; /* +0xf8 */
    anon_7 ALPHA_1; /* +0x100 */
    anon_7 ALPHA_2; /* +0x108 */
    anon_31 DIMX; /* +0x110 */
    anon_8 DTHE; /* +0x118 */
    anon_29 COLCLAMP; /* +0x120 */
    anon_25 TEST_1; /* +0x128 */
    anon_25 TEST_2; /* +0x130 */
    anon_39 PABE; /* +0x138 */
    anon_10 FBA_1; /* +0x140 */
    anon_10 FBA_2; /* +0x148 */
    anon_20 FRAME_1; /* +0x150 */
    anon_20 FRAME_2; /* +0x158 */
    anon_38 ZBUF_1; /* +0x160 */
    anon_38 ZBUF_2; /* +0x168 */
    anon_13 BITBLTBUF; /* +0x170 */
    anon_19 TRXPOS; /* +0x178 */
    anon_24 TRXREG; /* +0x180 */
    anon_17 TRXDIR; /* +0x188 */
    tagsceGsReg HWREG; /* +0x190 */
    anon_21 SIGNAL; /* +0x198 */
    tagsceGsReg FINISH; /* +0x1a0 */
    anon_26 LABEL; /* +0x1a8 */
    anon_32 ModFlgs; /* +0x1b0 */
    anon_32 GlobalModFlgs; /* +0x1b8 */
    anon_1 PackageBuffer[518]; /* +0x1c0 */
    int iBufCount; /* +0x2220 */
    anon_1* pqCurrent; /* +0x2224 */
    anon_3* pCurTag; /* +0x2228 */
    signed char iRegs; /* +0x222c */
};


int WaterFx_hVisualMaterial;
static char gs_cWATERFXISACTIVE;
C_FxList WaterFx_g_List;
C_FxList WaterFx_g_ListToDisplay;
unsigned int GLI_g_NumberInList;
tagGLcontext g_PS2glContext;
tagGScontext g_gsContext;
int GLI_g_HasVertexTransparency;
unsigned int GLI_g_CurrentStage;
float GLI_g_SPOMATRIX_Dummy[16];
unsigned int hCurrentSDL;
MTH3D_tdstVector_ AGO_g_stMainCharacterFinalPosition;
tdstEngineStructure_ g_stEngineStructure;
void (*PS2glLiberator)(void*);
void* (*PS2glAllocator64)(unsigned int);
int G_pSO;

extern "C" void SDL_Destroy(unsigned int* phSDL);

extern "C" void SDL_UpdateFogs(unsigned int hSDL);

extern "C" unsigned int SDL_GetNew(void);

extern "C" void SDL_Start(unsigned int hSDL);

extern "C" void SDL_End(unsigned int hSDL);

extern "C" void SDL_SetNbFaces(unsigned int hSDL, unsigned int NbFaces);

extern "C" void SDL_Preprocess(unsigned int hSDL);

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
extern "C" void AE_Filter_BrightNess_n_Contrast(float* AE_Bright_Cont);
extern "C" void WaterFx_SetPosition(float* PositionInWater, float* NewPosition);
extern "C" void WaterFx_SetPerturbationMode(float* Position, int PerturbationMode, float Strength);
extern "C" void WaterFx_Perturb(float* Position, float Strength);
extern "C" void WaterFx_vAddObjectEIT(GEO_tdstGeometricObject_* pObj, GEO_tdstElementIndexedTriangles_* p_stEIT);
extern "C" void WaterFx_vAddEITToDisplay(GEO_tdstElementIndexedTriangles_* p_stEIT);
extern "C" void WaterFx_vDesinit(void);
extern "C" void WaterFx_vDestroySDLs(void);
extern "C" void WaterFx_vInit(void);
extern "C" void WaterFx_vProcessAndDisplay(int bTransparent);

/* addr: 0x002ec460  size: 88 bytes */
C_WaterFx::C_WaterFx()
{
    m_pGrids[0] = 0;
    m_pGrids[1] = 0;
    m_pIndices = 0;
    m_pV = 0;
    m_pT = 0;
    m_pC = 0;
    m_pSDL = 0;
    m_ulCurrentBuffer = 0;
    m_bPerturbated = 0;
    m_bTransparent = 0;
    m_pSearchKey = 0;

    m_bPerturbated = 0;
    m_fPerturbationStrength = 50.0f;
}

/* The target writes COP0 register 24 (mtbpc, i.e. mtc0 zero, $24) around the
 * processing and drawing; C cannot express it.  The R5900 alias mtbpc is used
 * so MWCC schedules it like an ordinary instruction (delay slots, hazard nop). */
inline void WaterFx_vClearCop0Register24(void)
{
    asm { mtbpc zero }
}

extern "C" void GLI_vSetOptimizedSDC(int flag);
extern "C" void SDL_Draw(unsigned int hSDL);

/* The retail loop is entered by a branch to its bottom test ("b 78") and has
   no separate entry guard; MWCC only emits that rotated form for a loop that
   is entered by an explicit jump, so the goto below reproduces it (and with it
   the retail line map). */

extern "C" void GLI_vInitGLProjectionMatrix(void);
extern "C" void PS2glMatrixMode(unsigned int mode);
extern "C" void PS2glLoadMatrixf(const float* m);
extern "C" unsigned int SDL_REF_GetNewLocalMatrixRef(HIE_tdstSuperObject_* pSO, unsigned int Index);
extern "C" void SDL_AddRef(unsigned int hSDL, unsigned int hRef);
extern "C" void GLI_vSendStaticMaterialToViewport(GLI_tdstMaterial_* hMaterial);
extern "C" void PS2glDisable(unsigned int cap);
extern "C" void PS2glHint(unsigned int target, unsigned int mode);
extern "C" void PS2glTexCoordPointer(int size, unsigned int type, int stride, void* pointer);
extern "C" void impPS2glColorPointer(int size, unsigned int type, int stride, void* pointer);
extern "C" void PS2glVertexPointer(int size, unsigned int type, int stride, void* pointer);
extern "C" void PS2glDrawArrays(unsigned int mode, int first, int count);
extern "C" void GLI_vGetVertexPointersFromSDCStructure(SDC_VertexArrays_* pSDC, unsigned int iElement, float (**pVOrg)[4], float (**pUV1)[4], float (**pUV2)[4], float (**pUVChrome)[4], unsigned int** pCOrg);
extern "C" int printf(const char* format, ...);
extern "C" void GLI_vSetFIXFullScreenOrthoProjection(void);
extern "C" void PS2glDepthMask(unsigned char flag);
extern "C" void PS2glSetGsRegister(int address, unsigned long value, unsigned long mask);
extern "C" void PS2glBegin(unsigned int mode);
extern "C" void PS2glEnd(void);
extern "C" void PS2glColor4f(float r, float g, float b, float a);
extern "C" void PS2glVertex2f(float x, float y);

extern "C" float FRR(float fMin, float fMax);

extern "C" float fabsf(float x);
extern "C" float PS2SQRTF(float x);

inline int JR_bIsEqual(float a, float b)
{
    return (fabsf(a - b) < 1e-6f) ? 1 : 0;
}

inline float JR_xSqr2(float _x, float _y)
{
    return _x * _x + _y * _y;
}

void JR_GetABCForInterpolation(float* p1, float* p2, float* p3, float* pInterpoledPoint, float* pABC);

/* Interpolates the three vertex colours channel by channel with the
   barycentric weights in pABC.  Retail inlines it (the whole colour lies on
   one source line), and the pointer parameters give retail's colour * weight
   mul.s operand order and colour load order. */
inline unsigned int JR_ulInterpColor(unsigned int* pC1, unsigned int* pC2, unsigned int* pC3, float* pABC)
{
    return (((unsigned int)((float)((*pC1 & 0xFF000000) >> 24) * pABC[0] + (float)((*pC2 & 0xFF000000) >> 24) * pABC[1] + (float)((*pC3 & 0xFF000000) >> 24) * pABC[2]) & 0xFF) << 24)
         | (((unsigned int)((float)((*pC1 & 0x00FF0000) >> 16) * pABC[0] + (float)((*pC2 & 0x00FF0000) >> 16) * pABC[1] + (float)((*pC3 & 0x00FF0000) >> 16) * pABC[2]) & 0xFF) << 16)
         | (((unsigned int)((float)((*pC1 & 0x0000FF00) >> 8) * pABC[0] + (float)((*pC2 & 0x0000FF00) >> 8) * pABC[1] + (float)((*pC3 & 0x0000FF00) >> 8) * pABC[2]) & 0xFF) << 8)
         | (((unsigned int)((float)((*pC1 & 0x000000FF) >> 0) * pABC[0] + (float)((*pC2 & 0x000000FF) >> 0) * pABC[1] + (float)((*pC3 & 0x000000FF) >> 0) * pABC[2]) & 0xFF) << 0);
}

inline float JR_xSub(float a, float b)
{
    return a - b;
}

/* Retail's FPR order follows MWCC's CSE numbering: a shared value takes its
   number where its expression occurs the second time.  The repeated
   expressions (NormalZ recomputing the C - B edge, the dead fX3/fY3
   recomputation after the first test) put B, P, the C - B edge, C, A, 0.0f
   and P - B in retail's order. */
unsigned int GetInterpolatedColor(float* Pos, float (*pVOrg)[4], unsigned int* pCOrg, unsigned int NbVerticesOrg)
{
    unsigned int i;
    float NormalZ;
    float Normal2Z;
    unsigned int B;
    unsigned int C;
    float pABC[3];
    float fX1;
    float fY1;
    float fX2;
    float fY2;
    float fX3;
    float fY3;
    float xA;
    float yA;
    float xB;
    float yB;
    float xC;
    float yC;
    float px;
    float py;

    for (i = 2; i < NbVerticesOrg; i++)
    {
        if (pVOrg[i][3] == 1.0f)
        {
            B = i - 1; C = i - 2;
            fX1 = pVOrg[B][0] - pVOrg[i][0];
            fY1 = pVOrg[B][1] - pVOrg[i][1];
            xB = pVOrg[B][0];
            yB = pVOrg[B][1];
            px = Pos[0];
            py = Pos[1];
            fX3 = JR_xSub(Pos[0], xB);
            fY3 = JR_xSub(Pos[1], yB);
            fX2 = pVOrg[C][0] - xB;
            fY2 = pVOrg[C][1] - yB;
            NormalZ = fX1 * (pVOrg[C][1] - yB) - fY1 * (pVOrg[C][0] - xB);
            xC = pVOrg[C][0];
            yC = pVOrg[C][1];
            xA = pVOrg[i][0];
            yA = pVOrg[i][1];
            Normal2Z = fX1 * fY3 - fY1 * fX3;
            if ((NormalZ > 0.0f && Normal2Z >= 0.0f) || (NormalZ < 0.0f && Normal2Z <= 0.0f))
            {
                fX3 = JR_xSub(Pos[0], xB); fY3 = JR_xSub(Pos[1], yB);
                fX1 = xB - px; fY1 = yB - py; Normal2Z = fX1 * fY2 - fY1 * fX2;
                if ((NormalZ > 0.0f && Normal2Z >= 0.0f) || (NormalZ < 0.0f && Normal2Z <= 0.0f))
                {
                    Normal2Z = (xC - px) * (yA - yC) - (yC - py) * (xA - xC);
                    if ((NormalZ > 0.0f && Normal2Z >= 0.0f) || (NormalZ < 0.0f && Normal2Z <= 0.0f))
                    {
                        JR_GetABCForInterpolation(pVOrg[i], pVOrg[B], pVOrg[C], Pos, pABC);
                        return JR_ulInterpColor(&pCOrg[i], &pCOrg[B], &pCOrg[C], pABC);
                    }
                }
            }
        }
    }
    return 0;
}

void JR_GetABCForInterpolation(float* p1, float* p2, float* p3, float* pInterpoledPoint, float* pABC)
{
    float K1[3];
    float K2[3];
    float K3[3];
    float denom;
    int i;
    int x;
    int y;
    int p12_dif;
    int p13_dif;
    int p32_dif;
    int sum;
    float Total;
    float Dist;

    p12_dif = 0;
    p13_dif = 0;
    p32_dif = 0;

    for (i = 0; i < 3; i++)
    {
        if (!JR_bIsEqual(p1[i], p2[i])) p12_dif = 1;
        if (!JR_bIsEqual(p1[i], p3[i])) p13_dif = 1;
        if (!JR_bIsEqual(p3[i], p2[i])) p32_dif = 1;
        K1[i] = p3[i] - p1[i];
        K2[i] = p1[i] - pInterpoledPoint[i];
        K3[i] = p1[i] - p2[i];
    }

    sum = p12_dif + p13_dif + p32_dif;

    if (sum != 3)
    {
    if (sum == 0)
        {
            pABC[0] = pABC[1] = pABC[2] = 1.0f / 3.0f;
        }
        else if (sum == 2)
        {
            if (p12_dif)
            {
                Dist = PS2SQRTF(JR_xSqr2(K2[1], K2[0]) + K2[2] + K2[2]);
                Total = PS2SQRTF(JR_xSqr2(K3[1], K3[0]) + K3[2] + K3[2]);
                pABC[0] = Dist / Total;
                pABC[1] = 1.0f - pABC[0];
                pABC[2] = 0.0f;
            }
            else if (p13_dif)
            {
                Dist = PS2SQRTF(JR_xSqr2(K2[1], K2[0]) + K2[2] + K2[2]);
                Total = PS2SQRTF(JR_xSqr2(K1[1], K1[0]) + K1[2] + K1[2]);
                pABC[0] = Dist / Total;
                pABC[1] = 0.0f;
                pABC[2] = 1.0f - pABC[0];
            }
        }
    }
    else
    {
        for (x = 0, y = 0; x < 3 && JR_bIsEqual(K3[x], 0.0f); x++)
            ;
        if (x != 3)
        {
            for (; y < 3 && (JR_bIsEqual(K1[y], 0.0f) || y == x); y++)
                ;
            if (y != 3)
            {
                denom = K3[x] * K1[y] - K3[y] * K1[x];
                if (!JR_bIsEqual(denom, 0.0f))
                {
                    pABC[2] = (K3[y] * K2[x] - K3[x] * K2[y]) / denom;
                    pABC[1] = (pABC[2] * K1[x] + K2[x]) / K3[x];
                    pABC[0] = 1.0f - pABC[1] - pABC[2];
                    return;
                }
                y++;
                if (y != 3)
                {
                    denom = K3[x] * K1[y] - K3[y] * K1[x];
                    if (!JR_bIsEqual(denom, 0.0f))
                    {
                        pABC[2] = (K3[y] * K2[x] - K3[x] * K2[y]) / denom;
                        pABC[1] = (pABC[2] * K1[x] + K2[x]) / K3[x];
                        pABC[0] = 1.0f - pABC[1] - pABC[2];
                        return;
                    }
                }
            }
        }

        for (x = 0, y = 0; y < 3 && JR_bIsEqual(K1[y], 0.0f); y++)
            ;
        if (y != 3)
        {
            for (; x < 3 && (JR_bIsEqual(K3[x], 0.0f) || y == x); x++)
                ;
            if (x != 3)
            {
                denom = K3[x] * K1[y] - K3[y] * K1[x];
                if (!JR_bIsEqual(denom, 0.0f))
                {
                    pABC[2] = (K3[y] * K2[x] - K3[x] * K2[y]) / denom;
                    pABC[1] = (pABC[2] * K1[x] + K2[x]) / K3[x];
                    pABC[0] = 1.0f - pABC[1] - pABC[2];
                    return;
                }
                x++;
                if (x != 3)
                {
                    denom = K3[x] * K1[y] - K3[y] * K1[x];
                    if (!JR_bIsEqual(denom, 0.0f))
                    {
                        pABC[2] = (K3[y] * K2[x] - K3[x] * K2[y]) / denom;
                        pABC[1] = (pABC[2] * K1[x] + K2[x]) / K3[x];
                        pABC[0] = 1.0f - pABC[1] - pABC[2];
                        return;
                    }
                }
            }
        }
        pABC[0] = 1.0f;
        pABC[1] = 0.0f;
        pABC[2] = 0.0f;
        return;
    }
}


C_WaterFx::~C_WaterFx()
{
    if (m_pGrids[0])
        PS2glLiberator((void*)m_pGrids[0]);
    if (m_pGrids[1])
        PS2glLiberator((void*)m_pGrids[1]);
    if (m_pIndices)
        PS2glLiberator((void*)m_pIndices);
    if (m_pV)
        PS2glLiberator(m_pV);
    if (m_pT)
        PS2glLiberator((void*)m_pT);
    if (m_pC)
        PS2glLiberator((void*)m_pC);
    if (m_pSDL)
        SDL_Destroy(&m_pSDL);
}

void C_WaterFx::DeleteSDLs(void)
{
    if (m_pSDL)
        SDL_Destroy(&m_pSDL);
    m_pSDL = 0;
}

void C_WaterFx::PerturbFromCharacterPosition(float* WorldPosition, float Strength)
{
    float X;
    float Y;
    float Z;
    unsigned int totalSize;
    unsigned int sx;
    unsigned int i;

    X = WorldPosition[0];
    Y = WorldPosition[1];
    Z = WorldPosition[2];

    if (X < m_MaxPos[0] && X > m_MinPos[0] && Y < m_MaxPos[1] && Y > m_MinPos[1] && Z < m_MaxPos[2])
    {
        sx = m_ulGridSize[0];
        totalSize = m_ulGridSize[0] * m_ulGridSize[1];

        X = (X - m_MinPos[0]) / m_fGridStepSize[0];
        Y = (Y - m_MinPos[1]) / m_fGridStepSize[1];
        X += (float)((unsigned int)Y * sx);
        i = (unsigned int)X;

        if (i + sx > totalSize)
            i = totalSize - sx - 1;

        if (((unsigned int*)m_pC)[i * 2] & 0xFF000000)
        {
            ((short*)m_pGrids[0])[i] = (short)FRR(0.5f * Strength, Strength);
            ((short*)(m_pGrids[0] + 2))[i] = (short)FRR(0.5f * Strength, Strength);
            ((short*)m_pGrids[0])[i + sx] = (short)FRR(0.5f * Strength, Strength);
        }
    }
}

void C_WaterFx::Perturb(float* WorldPosition, float Strength)
{
    float X;
    float Y;
    unsigned int totalSize;
    unsigned int sx;
    unsigned int i;

    X = WorldPosition[0];
    Y = WorldPosition[1];

    if (X < m_MaxPos[0] && X > m_MinPos[0] && Y < m_MaxPos[1] && Y > m_MinPos[1])
    {
        sx = m_ulGridSize[0];
        totalSize = m_ulGridSize[0] * m_ulGridSize[1];

        X = (X - m_MinPos[0]) / m_fGridStepSize[0];
        Y = (Y - m_MinPos[1]) / m_fGridStepSize[1];
        X += (float)((unsigned int)Y * sx);
        i = (unsigned int)X;

        if (i + sx > totalSize)
            i = totalSize - sx - 1;

        if (((unsigned int*)m_pC)[i * 2] & 0xFF000000)
        {
            ((short*)m_pGrids[0])[i] = (short)FRR(-Strength, Strength);
            ((short*)(m_pGrids[0] + 2))[i] = (short)FRR(-Strength, Strength);
            ((short*)m_pGrids[0])[i + sx] = (short)FRR(-Strength, Strength);
        }
    }
}

void C_WaterFx::SetPosition(float* WorldPositionInWater, float* NewRelativePosition)
{
    if (WorldPositionInWater[0] < m_OrgMaxPos[0] && WorldPositionInWater[0] > m_OrgMinPos[0] && WorldPositionInWater[1] < m_OrgMaxPos[1] && WorldPositionInWater[1] > m_OrgMinPos[1])
    {
        m_MinPos[0] = m_OrgMinPos[0] + NewRelativePosition[0];
        m_MinPos[1] = m_OrgMinPos[1] + NewRelativePosition[1];
        m_MinPos[2] = m_OrgMinPos[2] + NewRelativePosition[2];
        m_MaxPos[0] = m_OrgMaxPos[0] + NewRelativePosition[0];
        m_MaxPos[1] = m_OrgMaxPos[1] + NewRelativePosition[1];
        m_MaxPos[2] = m_OrgMaxPos[2] + NewRelativePosition[2];

        m_LocalPosition[0] = NewRelativePosition[0];
        m_LocalPosition[1] = NewRelativePosition[1];
        m_LocalPosition[2] = NewRelativePosition[2];

        m_Position.stCol_3.xX = m_LocalPosition[0] + m_BasePosition[0];
        m_Position.stCol_3.xY = m_LocalPosition[1] + m_BasePosition[1];
        m_Position.stCol_3.xZ = m_LocalPosition[2] + m_BasePosition[2];
    }
}

/* Retail copies these float[4] vectors as whole 16-byte values (four lwc1,
 * then four swc1), which a plain struct assignment reproduces; the aligned
 * MTH4D_tdstVector_ and element-wise copies interleave the loads and stores. */
typedef struct WaterFx_tdstVector4_ { float a[4]; } WaterFx_tdstVector4_;

void C_WaterFx::Init(void)
{
    unsigned int line;
    unsigned int row;
    unsigned int NbVerticesPerLine;
    unsigned int ulCurrentIndex;
    float (*_pV)[4];
    unsigned int* _pT;
    unsigned int* _pC;
    float CurrentVertexPos[4];
    float fADC;
    unsigned int Color;
    unsigned int NbVerticesOrg;
    unsigned int i;
    SDC_VertexArrays_* pSDC;
    float (*pVOrg)[4] __attribute__((aligned(16)));
    unsigned int* pCOrg;
    float (*pUV1)[4] __attribute__((aligned(16)));
    float (*pUV2)[4] __attribute__((aligned(16)));
    float (*pUVChrome)[4] __attribute__((aligned(16)));

    *(unsigned int*)&fADC = 0x8000;

    m_pSearchKey = (int)m_p_stEIT;

    m_pSO = (HIE_tdstSuperObject_*)G_pSO;
    m_BasePosition[0] = m_pSO->hGlobalMatrix->stTransformMatrix.stCol_3.xX;
    m_BasePosition[1] = m_pSO->hGlobalMatrix->stTransformMatrix.stCol_3.xY;
    m_BasePosition[2] = m_pSO->hGlobalMatrix->stTransformMatrix.stCol_3.xZ;

    m_hMaterial = m_p_stEIT->hVisualMaterial;

    pSDC = (SDC_VertexArrays_*)m_pObj->pSDC_Data;
    pVOrg = (float (*)[4])pSDC->pArrayOfVertexArrays[0];
    NbVerticesOrg = *(unsigned int*)pVOrg;
    GLI_vGetVertexPointersFromSDCStructure(pSDC, 0, &pVOrg, &pUV1, &pUV2, &pUVChrome, &pCOrg);

    if (*pSDC->pbIsTransparent & 1)
        m_bTransparent = 1;

    m_MaxPos[0] = m_MinPos[0] = pVOrg[0][0];
    m_MaxPos[1] = m_MinPos[1] = pVOrg[0][1];
    m_MaxPos[2] = m_MinPos[2] = pVOrg[0][2];
    m_MaxPos[3] = m_MinPos[3] = 1.0f;

    for (i = 0; i < NbVerticesOrg; i++)
    {
        if (pVOrg[i][0] < m_MinPos[0]) m_MinPos[0] = pVOrg[i][0];
        if (pVOrg[i][0] > m_MaxPos[0]) m_MaxPos[0] = pVOrg[i][0];
        if (pVOrg[i][1] < m_MinPos[1]) m_MinPos[1] = pVOrg[i][1];
        if (pVOrg[i][1] > m_MaxPos[1]) m_MaxPos[1] = pVOrg[i][1];
    }

    *(WaterFx_tdstVector4_*)m_OrgMinPos = *(WaterFx_tdstVector4_*)m_MinPos;
    *(WaterFx_tdstVector4_*)m_OrgMaxPos = *(WaterFx_tdstVector4_*)m_MaxPos;

    m_OrgMinPos[0] += m_BasePosition[0];
    m_OrgMinPos[1] += m_BasePosition[1];
    m_OrgMinPos[2] += m_BasePosition[2];
    m_OrgMaxPos[0] += m_BasePosition[0];
    m_OrgMaxPos[1] += m_BasePosition[1];
    m_OrgMaxPos[2] += m_BasePosition[2];

    m_ulGridSize[0] = (unsigned int)(1.5384616f * (m_MaxPos[0] - m_MinPos[0]));
    m_ulGridSize[1] = (unsigned int)(1.5384616f * (m_MaxPos[1] - m_MinPos[1]));

    m_ulGridSize[0] = (m_ulGridSize[0] + 16) & ~15;

    m_fGridStepSize[0] = (m_MaxPos[0] - m_MinPos[0]) / ((float)m_ulGridSize[0] - 1.0f);
    m_fGridStepSize[1] = (m_MaxPos[1] - m_MinPos[1]) / ((float)m_ulGridSize[1] - 1.0f);

    m_pGrids[0] = (int)PS2glAllocator64(m_ulGridSize[0] * m_ulGridSize[1] * 2);
    m_pGrids[1] = (int)PS2glAllocator64(m_ulGridSize[0] * m_ulGridSize[1] * 2);
    m_pIndices = (int)PS2glAllocator64(m_ulGridSize[1] * (m_ulGridSize[0] * 4) * 2);

    NbVerticesPerLine = (m_ulGridSize[0] - 2) * 2 + 4;
    m_NbVertices = NbVerticesPerLine * (m_ulGridSize[1] - 1);

    m_pV = (float (*)[4])PS2glAllocator64(m_NbVertices * 16);
    m_pT = (int)PS2glAllocator64(m_NbVertices * 4);
    m_pC = (int)PS2glAllocator64(m_NbVertices * 4);

    if (!m_pGrids[0] || !m_pGrids[1] || !m_pIndices || !m_pV || !m_pT || !m_pC)
        printf("Not enough memory for Water Fx !! The Water may be too large !\n");

    ulCurrentIndex = 0;
    for (line = 0; line < m_ulGridSize[1]; line++)
    {
        for (row = 0; row < m_ulGridSize[0]; row++)
        {
            i = row + line * m_ulGridSize[0];
            ((unsigned int*)m_pIndices)[i * 2] = ulCurrentIndex;
            if (line == 0 || line == m_ulGridSize[1] - 1)
                ((unsigned int*)m_pIndices)[i * 2 + 1] = ulCurrentIndex;
            else
                ((unsigned int*)m_pIndices)[i * 2 + 1] = ulCurrentIndex + NbVerticesPerLine - 1;
            ulCurrentIndex += 2;
        }
        if (line == 0)
            ulCurrentIndex = ulCurrentIndex - NbVerticesPerLine + 1;
    }

    *(WaterFx_tdstVector4_*)CurrentVertexPos = *(WaterFx_tdstVector4_*)m_MinPos;
    for (line = 0; line < m_ulGridSize[1]; line++)
    {
        CurrentVertexPos[0] = m_MinPos[0];
        for (row = 0; row < m_ulGridSize[0]; row++)
        {
            ulCurrentIndex = row + line * m_ulGridSize[0];
            i = ((unsigned int*)m_pIndices)[ulCurrentIndex * 2];
            _pV = &m_pV[i];
            _pT = &((unsigned int*)m_pT)[i];
            _pC = &((unsigned int*)m_pC)[i];
            Color = GetInterpolatedColor(CurrentVertexPos, pVOrg, pCOrg, NbVerticesOrg);
            *_pC = Color;
            *_pT = 0;
            (*_pV)[0] = CurrentVertexPos[0];
            (*_pV)[1] = CurrentVertexPos[1];
            (*_pV)[2] = CurrentVertexPos[2];
            if (row == 0)
                (*_pV)[3] = fADC;
            else
                (*_pV)[3] = 1.0f;

            i = ((unsigned int*)m_pIndices)[ulCurrentIndex * 2 + 1];
            _pV = &m_pV[i];
            _pT = &((unsigned int*)m_pT)[i];
            _pC = &((unsigned int*)m_pC)[i];
            *_pC = Color;
            *_pT = 0;
            (*_pV)[0] = CurrentVertexPos[0];
            (*_pV)[1] = CurrentVertexPos[1];
            (*_pV)[2] = CurrentVertexPos[2];
            if (row == 0)
                (*_pV)[3] = fADC;
            else
                (*_pV)[3] = 1.0f;

            CurrentVertexPos[0] += m_fGridStepSize[0];
        }
        CurrentVertexPos[1] += m_fGridStepSize[1];
    }

    for (i = 0; i < m_ulGridSize[0] * m_ulGridSize[1]; i++)
    {
        ((short*)m_pGrids[0])[i] = 0;
        ((short*)m_pGrids[1])[i] = 0;
    }

    *(WaterFx_tdstVector4_*)m_MinPos = *(WaterFx_tdstVector4_*)m_OrgMinPos;
    *(WaterFx_tdstVector4_*)m_MaxPos = *(WaterFx_tdstVector4_*)m_OrgMaxPos;

    PS2glLiberator((void*)m_pIndices);
    m_pIndices = 0;
}

void C_WaterFx::Process(void)
{
    short* pOld;
    short* pCur;
    unsigned int sx;
    unsigned int* _pT;
    unsigned int row;
    unsigned int line;
    unsigned int i;
    unsigned int AddIndex;
    unsigned int yy;
    unsigned int xx;

    if (g_stEngineStructure.bEngineFrozen)
        return;

    pOld = (short*)m_pGrids[m_ulCurrentBuffer];
    pCur = (short*)m_pGrids[m_ulCurrentBuffer ^ 1];
    sx = m_ulGridSize[0];
    PerturbFromCharacterPosition((float*)&AGO_g_stMainCharacterFinalPosition, 400.0f);
    _pT = (unsigned int*)m_pT;
    pOld += sx;
    pCur += sx;
    _pT++;
    if (m_bPerturbated)
    {
        for (i = (unsigned int)(0.2f * (float)m_ulGridSize[0]); i != 0; i--)
        {
            const float fOne = 1.0f;
            row = (unsigned int)FRR(fOne, (float)(m_ulGridSize[0] - 1));
            line = (unsigned int)FRR(fOne, (float)(m_ulGridSize[1] - 1));
            ((short*)m_pGrids[0])[row + sx * line] += FRR(-m_fPerturbationStrength, m_fPerturbationStrength);
            ((short*)m_pGrids[0])[row + sx * line + 1] += FRR(-m_fPerturbationStrength, m_fPerturbationStrength);
            ((short*)m_pGrids[0])[row + sx * (line + 1)] += FRR(-m_fPerturbationStrength, m_fPerturbationStrength);
        }
    }

    AddIndex = m_ulGridSize[0] * 2 - 1;
    yy = m_ulGridSize[1] - 2;
    while (yy != 0)
    {
        xx = sx >> 3;
        while (xx != 0)
        {
            asm {
                lq zero, 0(_pT)
                lq v0, -0x10(pCur)
                sll a2, sx, 1
                add a0, pCur, a2
                sub a1, pCur, a2
                lq at, 0(pCur)
                lq v1, 0x10(pCur)
                sub t1, pOld, a2
                lq t0, -0x10(pOld)
                lq t1, 0(t1)
                psrah a2, at, 1
                mtsah zero, 7
                qfsrv v0, at, v0
                lq a0, 0(a0)
                lq a1, 0(a1)
                lq a3, 0(pOld)
                mtsah zero, 1
                qfsrv v1, v1, at
                paddsh v0, v0, v1
                paddsh v0, v0, a0
                paddsh v0, v0, a1
                psllh v1, v0, 1
                psllh v0, v0, 2
                paddsh v0, v0, v1
                psrah v0, v0, 4
                paddsh v0, v0, a2
                psubsh v0, v0, a3
                psrah v1, v0, 5
                psubsh v0, v0, v1
                sq v0, 0(pOld)
                mtsah zero, 7
                qfsrv t0, v0, t0
                paddsh v1, t0, v0
                paddsh a0, t1, v0
                psllh v1, v1, 2
                psllh a0, a0, 2
                pinteh a1, a0, v1
                mtsah zero, 1
                qfsrv v1, v1, v1
                qfsrv a0, a0, a0
                pinteh a2, a0, v1
                pextuw t0, a2, a1
                pextlw a3, a2, a1
                sll t1, AddIndex, 2
                add t1, _pT, t1
                mtsah zero, 2
                qfsrv v0, a3, a3
                sw a3, 0(_pT)
                sw a3, 0(t1)
                qfsrv v1, v0, v0
                sw v0, 8(_pT)
                sw v0, 8(t1)
                qfsrv v0, v1, v1
                sw v1, 0x10(_pT)
                sw v1, 0x10(t1)
                sw v0, 0x18(_pT)
                sw v0, 0x18(t1)
                qfsrv v0, t0, t0
                sw t0, 0x20(_pT)
                sw t0, 0x20(t1)
                qfsrv v1, v0, v0
                sw v0, 0x28(_pT)
                sw v0, 0x28(t1)
                qfsrv v0, v1, v1
                sw v1, 0x30(_pT)
                sw v1, 0x30(t1)
                sw v0, 0x38(_pT)
                sw v0, 0x38(t1)
            }
            _pT += 16;
            pOld += 8;
            pCur += 8;
            xx--;
        }
        yy--;
    }

    pOld = (short*)m_pGrids[m_ulCurrentBuffer];
    for (yy = 0; yy < m_ulGridSize[1]; yy++)
    {
        pOld[yy * sx] = 0;
        pOld[(yy + 1) * sx - 1] = 0;
    }
    m_ulCurrentBuffer ^= 1;
}

void C_WaterFx::DisplayInSDL(void)
{
    unsigned int hRef;

    GLI_vInitGLProjectionMatrix();
    m_Position.stCol_0.xX = 1.0f; m_Position.stCol_0.xY = 0.0f; m_Position.stCol_0.xZ = 0.0f; m_Position.stCol_0.xW = 0.0f; m_Position.stCol_1.xX = 0.0f; m_Position.stCol_1.xY = 1.0f; m_Position.stCol_1.xZ = 0.0f; m_Position.stCol_1.xW = 0.0f; m_Position.stCol_2.xX = 0.0f; m_Position.stCol_2.xY = 0.0f; m_Position.stCol_2.xZ = 1.0f; m_Position.stCol_2.xW = 0.0f; m_Position.stCol_3.xX = 0.0f; m_Position.stCol_3.xY = 0.0f; m_Position.stCol_3.xZ = 0.0f; m_Position.stCol_3.xW = 1.0f;
    m_Position.stCol_3.xZ = 0.001f;
    PS2glMatrixMode(0x1700);
    PS2glLoadMatrixf(&m_Position.stCol_0.xX);

    hRef = SDL_REF_GetNewLocalMatrixRef(m_pSO, GLI_g_NumberInList);
    SDL_AddRef(hCurrentSDL, hRef);

    PS2glMatrixMode(0x1700);
    PS2glLoadMatrixf(GLI_g_SPOMATRIX_Dummy);

    if (m_hMaterial)
    {
        GLI_g_CurrentStage = 0;
        GLI_g_HasVertexTransparency = 1;
        m_hMaterial->a_stMultiMaterial[0].ulTextureProperties |= 3;
        GLI_vSendStaticMaterialToViewport(m_hMaterial);
        GLI_g_HasVertexTransparency = 0;
    }
    else
    {
        PS2glDisable(0xde1);
    }

    PS2glHint(0xf10, 0x341);
    if ((g_PS2glContext.uiDmaOmitDataBits & 0x600) != 0x200) { *(int*)g_PS2glContext.pnColorMatMasks |= 0x200; *(int*)g_PS2glContext.pnColorMatMasks &= ~0x100; } g_PS2glContext.uiDmaOmitDataBits = 0x341;
    PS2glTexCoordPointer(m_NbVertices, 0x1406, -2, (void*)m_pT);
    impPS2glColorPointer(m_NbVertices, 0x1406, -2, (void*)m_pC);
    PS2glVertexPointer(m_NbVertices, 0x1406, -2, m_pV);
    PS2glDrawArrays(5, 0, m_NbVertices);
    PS2glHint(0xf10, 0);
    if (g_PS2glContext.uiDmaOmitDataBits & 0x600) { *(int*)g_PS2glContext.pnColorMatMasks &= ~0x200; *(int*)g_PS2glContext.pnColorMatMasks &= ~0x100; } g_PS2glContext.uiDmaOmitDataBits = 0;
}

void WaterFx_vProcessAndDisplay(int bTransparent)
{
    tdstBaseFxListElement_* p;
    C_WaterFx* pFx;

    p = WaterFx_g_ListToDisplay.pFirst;
    if (p)
    {
        GLI_vSetOptimizedSDC(1);
        goto waterfx_loop_test;
    waterfx_loop:
        {
            pFx = (C_WaterFx*)p->pFx; if (pFx->m_bTransparent == bTransparent)
            {
                WaterFx_vClearCop0Register24();
                pFx->Process();
                WaterFx_vClearCop0Register24();
                WaterFx_vClearCop0Register24();
                if (((C_WaterFx*)p->pFx)->m_pSDL) SDL_Draw(((C_WaterFx*)p->pFx)->m_pSDL);
                WaterFx_vClearCop0Register24();
            }
            p = p->pNext;
        }
        waterfx_loop_test:
        if (p) goto waterfx_loop;
        GLI_vSetOptimizedSDC(0);
        if (bTransparent)
            WaterFx_g_ListToDisplay.DeleteAllNoFree();
    }
}

void WaterFx_vInit(void)
{
    tdstBaseFxListElement_* p;
    unsigned int pSDL;

    for (p = WaterFx_g_List.pFirst; p != 0; p = p->pNext)
    {
        pSDL = SDL_GetNew();
        ((C_WaterFx*)p->pFx)->m_pSDL = pSDL;
        SDL_Start(pSDL);
        GLI_g_NumberInList = 0;
        ((C_WaterFx*)p->pFx)->DisplayInSDL();
        SDL_End(pSDL);
        SDL_SetNbFaces(pSDL, ((C_WaterFx*)p->pFx)->m_ulGridSize[0] * ((C_WaterFx*)p->pFx)->m_ulGridSize[1] * 2);
        SDL_Preprocess(pSDL);
    }
}

void WaterFx_vDestroySDLs(void)
{
    WaterFx_g_List.DeleteAllSDLs();
}

void WaterFx_vDesinit(void)
{
    WaterFx_g_List.DeleteAll();
}

void WaterFx_vAddEITToDisplay(GEO_tdstElementIndexedTriangles_* p_stEIT)
{
    C_WaterFx* p;

    p = (C_WaterFx*)WaterFx_g_List.SearchElement(p_stEIT);
    if (p)
    {
        WaterFx_g_ListToDisplay.vAddElement(p);
        if (p->m_pSDL)
            SDL_UpdateFogs(p->m_pSDL);
    }
}

void WaterFx_vAddObjectEIT(GEO_tdstGeometricObject_* pObj, GEO_tdstElementIndexedTriangles_* p_stEIT)
{
    C_WaterFx* p;

    if (!WaterFx_g_List.SearchElement(p_stEIT))
    {
        p = new C_WaterFx();

        p->m_p_stEIT = p_stEIT;

        p->m_pObj = pObj;

        p->Init();

        WaterFx_g_List.vAddElement(p);
    }
}

void WaterFx_Perturb(float* Position, float Strength)
{
    tdstBaseFxListElement_* p;

    for (p = WaterFx_g_List.pFirst; p != 0; p = p->pNext)
        ((C_WaterFx*)p->pFx)->Perturb(Position, Strength);
}

void WaterFx_SetPerturbationMode(float* Position, int PerturbationMode, float Strength)
{
    C_WaterFx* pFx;
    tdstBaseFxListElement_* p;
    float y;
    float x;

    for (p = WaterFx_g_List.pFirst; p != 0; p = p->pNext)
    {
        pFx = (C_WaterFx*)p->pFx;
        x = Position[0];
        y = Position[1];
        if (x < pFx->m_MaxPos[0] && x > pFx->m_MinPos[0] && y < pFx->m_MaxPos[1] && y > pFx->m_MinPos[1])
        {
            pFx->m_bPerturbated = PerturbationMode;
            pFx->m_fPerturbationStrength = Strength;
            if (0.0f == Strength)
                pFx->m_bPerturbated = 0;
        }
    }
}

void WaterFx_SetPosition(float* PositionInWater, float* NewPosition)
{
    tdstBaseFxListElement_* p;

    for (p = WaterFx_g_List.pFirst; p != 0; p = p->pNext)
        ((C_WaterFx*)p->pFx)->SetPosition(PositionInWater, NewPosition);
}

void AE_Filter_BrightNess_n_Contrast(float* AE_Bright_Cont)
{
    unsigned int Alpha;
    unsigned int Found;
    unsigned int i;
    float Colors[3];

    g_PS2glContext.nEnableBits |= 0x100; g_gsContext.PRMODE.ABE = 1; g_gsContext.ModFlgs.PRMODE_Modified = 1;
    GLI_vSetFIXFullScreenOrthoProjection();
    g_PS2glContext.nEnableBits |= 0x100; g_gsContext.PRMODE.ABE = 1; g_gsContext.ModFlgs.PRMODE_Modified = 1;
    g_PS2glContext.nTextureEnableBits &= (g_PS2glContext.iCurTextureSet == 0) ? ~0x2 : ~0x200; g_gsContext.PRMODE.TME = (g_PS2glContext.nTextureEnableBits & 0xF) ? 1 : 0; g_gsContext.ModFlgs.PRMODE_Modified = 1;
    g_PS2glContext.nEnableBits &= ~0x80; g_gsContext.PRMODE.FGE = 0; g_gsContext.ModFlgs.PRMODE_Modified = 1; *(unsigned char*)g_PS2glContext.pbFogging = 0;
    g_PS2glContext.nLightBits &= ~0x400;
    g_PS2glContext.nEnableBits &= ~0x800; g_gsContext.TEST_1.ZTE = 1; g_gsContext.ModFlgs.TEST_1_Modified = 1; g_gsContext.TEST_1.ZTST = 1; g_gsContext.ModFlgs.TEST_1_Modified = 1;
    PS2glDepthMask(0);

    Alpha = (unsigned int)(128.0f * AE_Bright_Cont[3]);
    if (Alpha > 255)
        Alpha = 255;
    PS2glSetGsRegister(0x42, ((unsigned long)Alpha << 32) | 0x29, 0);

    /* Retail rematerialises &Colors before each loop (addiu r,sp,0x40) and adds
     * the index to it; the address round-trips through an integer reproduce
     * that. Two different integer types keep MWCC from sharing one saved
     * register for both loops. */
    for (i = 0; i < 3; i++)
    {
        Colors[i] = AE_Bright_Cont[i];
        if (Colors[i] < 0.0f) Colors[i] = 0.0f;
        if (Colors[i] > 1.0f) Colors[i] = 1.0f;
    }

    PS2glBegin(4);
    PS2glColor4f(Colors[0], Colors[1], Colors[2], 1.0f);
    PS2glVertex2f(0.0f, 0.0f);
    PS2glVertex2f(100.0f, 0.0f);
    PS2glVertex2f(100.0f, 100.0f);
    PS2glVertex2f(0.0f, 0.0f);
    PS2glVertex2f(100.0f, 100.0f);
    PS2glVertex2f(0.0f, 100.0f);
    PS2glEnd();

    Found = 0;
    for (i = 0; i < 3; i++)
    {
        ((float*)(unsigned int)Colors)[i] = -AE_Bright_Cont[i];
        if (((float*)(unsigned int)Colors)[i] <= 0.0f) { ((float*)(unsigned int)Colors)[i] = 0.0f; Found++; }
        if (((float*)(unsigned int)Colors)[i] > 1.0f) ((float*)(unsigned int)Colors)[i] = 1.0f;
    }
    if (Found < 3)
    {
        PS2glSetGsRegister(0x42, ((unsigned long)0x80 << 32) | 0xA1, 0);

        PS2glBegin(4);
        PS2glColor4f(Colors[0], Colors[1], Colors[2], 1.0f);
        PS2glVertex2f(0.0f, 0.0f);
        PS2glVertex2f(100.0f, 0.0f);
        PS2glVertex2f(100.0f, 100.0f);
        PS2glVertex2f(0.0f, 0.0f);
        PS2glVertex2f(100.0f, 100.0f);
        PS2glVertex2f(0.0f, 100.0f);
        PS2glEnd();
    }
}
