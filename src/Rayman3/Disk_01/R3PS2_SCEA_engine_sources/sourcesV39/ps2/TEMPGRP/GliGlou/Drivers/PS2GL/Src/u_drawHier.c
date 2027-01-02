/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\Drivers\PS2GL\Src\u_drawHier.c */

#include <stddef.h>
#include "r3/CINE.h"
#include "r3/COL.h"
#include "r3/GMT.h"
#include "r3/HIE.h"
#include "r3/MOR.h"
#include "r3/SECT.h"
#include "r3/PS2GL.h"
#include "r3/GLConst.h"

typedef struct AI_tdstMind_ AI_tdstMind_;
typedef struct _SND_tdstBlockEvent _SND_tdstBlockEvent;
typedef struct tdstDynam_ tdstDynam_;
typedef struct SDC_VertexArrays_ SDC_VertexArrays_;
typedef struct anon_0 anon_0;
typedef struct anon_9 anon_9;
typedef struct anon_11 anon_11;
typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct tagGLprimbuf tagGLprimbuf;
typedef struct anon_2 anon_2;
typedef struct anon_5 anon_5;
typedef struct anon_7 anon_7;
typedef struct anon_4 anon_4;
typedef struct tagGsLoadImage tagGsLoadImage;
typedef struct anon_3 anon_3;
typedef struct anon_10 anon_10;
typedef struct anon_13 anon_13;
typedef struct anon_8 anon_8;
typedef struct anon_12 anon_12;
typedef struct anon_6 anon_6;
typedef struct tagGsSetTex tagGsSetTex;
typedef struct tagGLcontext tagGLcontext;
typedef struct anon_1 anon_1;
typedef struct tagListData tagListData;

struct SDC_VertexArrays_ {
    unsigned int OptType; /* +0x0 */
    unsigned int NbElements; /* +0x4 */
    GLI_tdstMaterial_** pArrayOfMaterials; /* +0x8 */
    float ** pArrayOfVertexArrays; /* +0xc */
    int pVertexArraySizes; /* +0x10 */
    int pNbTrianglesPerElement; /* +0x14 */
    int pbIsTransparent; /* +0x18 */
    unsigned int FrameDeformed; /* +0x1c */
    int pSDLs; /* +0x20 */
};

struct anon_0 {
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

struct anon_9 {
    float stMat[2][2]; /* +0x0 */
    float stTrans[2]; /* +0x10 */
};

struct anon_11 {
    GLI_tdstTexture_* pst_Texture; /* +0x0 */
    char c_Operator; /* +0x4 */
    char c_ColorOperator; /* +0x5 */
    char c_UVSource; /* +0x6 */
    char c_Flags; /* +0x7 */
    unsigned int ulTextureProperties; /* +0x8 */
    anon_9 st_UVStaticPos; /* +0xc */
    anon_9 st_UVDynamicPos; /* +0x24 */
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
    anon_11 a_stMultiMaterial[4]; /* +0x88 */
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
    anon_0 tagGif; /* +0x30 */
    int vData[4]; /* +0x40 */
};

struct anon_2 {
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

struct anon_5 {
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

struct anon_7 {
    unsigned long RRW : 12; /* bit 0, byte +0x0 */
    unsigned long pad12 : 20; /* bit 12, byte +0x0 */
    unsigned long RRH : 12; /* bit 32, byte +0x0 */
    unsigned long pad44 : 20; /* bit 44, byte +0x0 */
};

struct anon_4 {
    unsigned long XDR : 2; /* bit 0, byte +0x0 */
    unsigned long pad02 : 62; /* bit 2, byte +0x0 */
};

struct tagGsLoadImage {
    anon_0 gifTag; /* +0x0 */
    anon_2 bitbltbuf; /* +0x10 */
    long bitbltbufaddr; /* +0x18 */
    anon_5 trxpos; /* +0x20 */
    long trxposaddr; /* +0x28 */
    anon_7 trxreg; /* +0x30 */
    long trxregaddr; /* +0x38 */
    anon_4 trxdir; /* +0x40 */
    long trxdiraddr; /* +0x48 */
};

struct anon_3 {
    unsigned long pad00; /* +0x0 */
};

struct anon_10 {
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

struct anon_13 {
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

struct anon_8 {
    unsigned long TBP1 : 14; /* bit 0, byte +0x0 */
    unsigned long TBW1 : 6; /* bit 14, byte +0x0 */
    unsigned long TBP2 : 14; /* bit 20, byte +0x0 */
    unsigned long TBW2 : 6; /* bit 34, byte +0x0 */
    unsigned long TBP3 : 14; /* bit 40, byte +0x0 */
    unsigned long TBW3 : 6; /* bit 54, byte +0x0 */
    unsigned long pad60 : 4; /* bit 60, byte +0x0 */
};

struct anon_12 {
    unsigned long TBP4 : 14; /* bit 0, byte +0x0 */
    unsigned long TBW4 : 6; /* bit 14, byte +0x0 */
    unsigned long TBP5 : 14; /* bit 20, byte +0x0 */
    unsigned long TBW5 : 6; /* bit 34, byte +0x0 */
    unsigned long TBP6 : 14; /* bit 40, byte +0x0 */
    unsigned long TBW6 : 6; /* bit 54, byte +0x0 */
    unsigned long pad60 : 4; /* bit 60, byte +0x0 */
};

struct anon_6 {
    unsigned long WMS : 2; /* bit 0, byte +0x0 */
    unsigned long WMT : 2; /* bit 2, byte +0x0 */
    unsigned long MINU : 10; /* bit 4, byte +0x0 */
    unsigned long MAXU : 10; /* bit 14, byte +0x0 */
    unsigned long MINV : 10; /* bit 24, byte +0x0 */
    unsigned long MAXV : 10; /* bit 34, byte +0x0 */
    unsigned long pad44 : 20; /* bit 44, byte +0x0 */
};

struct tagGsSetTex {
    anon_0 gifTag; /* +0x0 */
    anon_3 texflush; /* +0x10 */
    long texflushaddr; /* +0x18 */
    anon_10 tex0; /* +0x20 */
    long tex0addr; /* +0x28 */
    anon_13 tex1; /* +0x30 */
    long tex1addr; /* +0x38 */
    anon_8 miptbp1; /* +0x40 */
    long miptbp1addr; /* +0x48 */
    anon_12 miptbp2; /* +0x50 */
    long miptbp2addr; /* +0x58 */
    anon_6 clamp; /* +0x60 */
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
    anon_1* pCurParamBegin; /* +0x5ce8 */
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
    anon_0* pGifTagFan; /* +0x6bf8 */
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
    anon_0* pGifTagBuf0; /* +0x6c5c */
    anon_0* pGifTagBuf1; /* +0x6c60 */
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

struct anon_1 {
    float vObjectBS[4]; /* +0x0 */
    unsigned char bFinalCompile; /* +0x10 */
    unsigned int mode; /* +0x14 */
    tagGLprimbuf* pPrimBuf; /* +0x18 */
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

unsigned int GLI_g_StaticVertexArraySizePrevision;
unsigned int GLI_NbSDLFaces;
int GLI_g_CurrentPriority;
float GLI_g_NearValue = 0.4f;
float GLI_g_FarValue = 2048.0f;
unsigned int GLI_g_ForceDestructAllSDLs;
int GLI_g_DesinitAlways;
unsigned int GLI_g_DMAObjectWasRejected;
unsigned int GLI_g_DMA_PreparingOpaque;
unsigned int GLI_g_DMA_DrawingAllNZ;
unsigned int GLI_g_DMA_SomethingWasDrawn;
int DoingMainSector;
unsigned int GLI_g_NumberInList;
unsigned int GLI_g_DrawingSPO;
float GLI_g_SPOMATRIX_Dummy[16] = {
    1.0f, 2.0f, 3.0f, 4.0f,
    5.0f, 6.0f, 7.0f, 8.0f,
    9.0f, 10.0f, 11.0f, 12.0f,
    13.0f, 14.0f, 15.0f, 16.0f
};
float GLI_g_TEXTUREMATRIX_Dummy[16] = {
    1.0f, 2.0f, 3.0f, 0.0f,
    5.0f, 6.0f, 7.0f, 0.0f,
    9.0f, 10.0f, 11.0f, 0.0f,
    0.0f, 0.0f, 0.0f, 0.0f
};
unsigned int GLI_g_LatestHadAChrome;
int G_pSO;
unsigned int hCurrentSDL;
int g_TextMatrixIsIdentity;
unsigned int GLI_g_bChromeEffectOnThisLayer;
unsigned int GLI_g_ThisLayerHasScrolling;
int GLI_g_HasLightMap;
int GLI_g_HasVertexTransparency;
unsigned int GLI_g_CurrentStage;
tagGLcontext g_PS2glContext;
int GLI_BIG_GLOBALS_p_stObj;
int g_p_stLightMapUForNextObjectToDraw;
int g_p_stCurrentMatrix;
int HIE_g_hCurrentMatrix;
int HIE_g_a_hMatrixStack[50];
int HIE_g_lNbMatrixInStack;
int GLI_BIG_GLOBALS_xFogIsOn;
char GLI_cGlobalFogIsOn;
int gp_stActualWorld;
unsigned int GLI_g_FrameNumber;
HIE_tdstSuperObject_* Global_CharacterModuleBeingDisplayed;
int g_p_hHandleOfGeometricShadowObject[10];
short g_p_hHandleOfElementForShadow[10];
int gp_stInactiveDynamicWorld;
int gp_stDynamicWorld;
int GLI_g_hVAContainer;
float g_fFogColor[4];
unsigned int GLI_g_CurrentSDLFogColor;
float GLI_g_OOStartMinusEnd;
float g_fFogStart;
float g_fFogEnd;
int GLI_g_ChristianSlaterMode;
float GLI_BIG_GLOBALS_xGlobalAlpha;
unsigned int NbVerticesToProcessWithoutStrips;
unsigned int NbVerticesToProcessWithStrips;
unsigned int TotalVertexArraySizeWithStrips;
unsigned int TotalVertexArraySizeWithoutStrips;
int GLI_gs_lBackGroundColor;
float GLI_g_fCurrentCameraxAngle;
float GLI_g_fCurrentCameraRatio;
unsigned int GLI_g_MustBlocIn30FPS;

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void GLI_vDisplayLogo(void);
void GLI_vDMABufferDrawEIT(GEO_tdstGeometricObject_* pObj, GEO_tdstElementIndexedTriangles_* p_stEIT, ISI_tdstColor_* pRLIs, unsigned int Index);
void GLI_vDMABufferDrawEITWithStrips(GEO_tdstGeometricObject_* pObj, GEO_tdstElementIndexedTriangles_* p_stEIT, ISI_tdstColor_* pRLIs, unsigned int Index);
int GLI_vDMAObjectIsCompliant(GEO_tdstGeometricObject_* pObj);
void GLI_vDMAPreparePO();
int IPO_fn_hGetRadiosity(IPO_tdstInstanciatedPhysicalObject_* _hInstanciatedPhysicalObject);
void IPO_fn_vComputeRadiosity(IPO_tdstInstanciatedPhysicalObject_* _hIPO);
ISI_tdstColor_* ISI_fn_dGetVertexRLILOD(void* _hISI, short _xNumISILOD);
int ISI_fn_dGetVertexRLILODLightMapU(void* _hISI, short _xNumISILOD);
void GLI_g_CheckForFire(GEO_tdstGeometricObject_* pObj);
void FireFx_vAddObject(MTH3D_tdstVector_* pPosition, GLI_tdstMaterial_* hVisualMaterial, GEO_tdstGeometricObject_* pObj);
char* strupr(char*);
char* strstr(const char*, const char*);
void GrassFx_vCreateEffectFromObjectAndEIT(GEO_tdstGeometricObject_* pObj, GEO_tdstElementIndexedTriangles_* p_stEIT);
void WaterFx_vAddObjectEIT(GEO_tdstGeometricObject_* pObj, GEO_tdstElementIndexedTriangles_* p_stEIT);
#define M_MIN(a, b) ((a) < (b) ? (a) : (b))
void GLI_vDMABufferParseTreeForThisSector(HIE_tdstSuperObject_* pSO);
void GLI_vDMABufferParseTree(HIE_tdstSuperObject_* pSO);
void GLI_vUpdateFogFromSector(SECT_tdstSector_* hSectorObject);
void GLI_fn_vApplyChangesToObjectVerticesAndUvs(GEO_tdstGeometricObject_* _p_stObj);
void GLI_vApplyChangesToObjectVertices(GEO_tdstGeometricObject_* p_stObject);
void GLI_vSetObjectDeformed(GEO_tdstGeometricObject_* pObj);
void GLI_xSetUpdateGeometricForMaterialCoefChange(void);
void GLI_vResetVertexColorsForIPO(void);
void GLI_vCleanAllSDLs(void);
void GLI_vCleanAllSpecificData(void);
void GLI_fnv_CleanAlwaysSO(HIE_tdstSuperObject_* h_SuperObject);
void GLI_vCleanDispTemporaryDataSPO(HIE_tdstSuperObject_* _hSprObj);
void GLI_PS2GL_CleanSpecifForPO(PO_tdstPhysicalObject_* PO);
int GLI_fn_vInitGeometricObjectFromArray(GEO_tdstGeometricObject_* pObj);
void GLI_DRV_vFreeVertexBuffersForElementsInObject(GEO_tdstGeometricObject_* pObj);
void GLI_vCleanGeoObj(GEO_tdstGeometricObject_* pObj);
void GLI_PS2GL_PrepareSpecificDataForSPO(HIE_tdstSuperObject_* _hSO);
void GLI_vInspectObjectForShadow(GEO_tdstGeometricObject_* p_stObj);
void GLI_PS2GL_BuildSpecifForPO(PO_tdstPhysicalObject_* PO);
void BuildAllSDLs(void);

void GLI_vCleanDispTemporaryDataSPO(HIE_tdstSuperObject_* h_SuperObject);
void GLI_vCleanGeoObj(GEO_tdstGeometricObject_* pObj);
void GLI_vInspectObjectForShadow(GEO_tdstGeometricObject_* p_stObj);
void GLI_PS2GL_BuildSpecifForPO(PO_tdstPhysicalObject_* PO);
void GLI_PS2GL_CleanSpecifForPO(PO_tdstPhysicalObject_* PO);
GEO_tdstVisualSet_* PO_fn_hGetVisualSet(PO_tdstPhysicalObject_* hPhysicalObject);
void HIE_fn_vPushMatrix(HIE_tdstSuperObject_* pSO);
void GLI_vUpdateFogFromSector(SECT_tdstSector_* hSectorObject);
void GLI_vDMABufferParseTreeForThisSector(HIE_tdstSuperObject_* pSO);
void GLI_vDMABufferParseTree(HIE_tdstSuperObject_* pSO);
void GLI_vFogOn(void);
void GLI_vSetFog2(float xBlendStart, float xDepthStart, float xBlendEnd, float xDepthEnd, float xInfinite, GEO_tdstColor_* p_stFogColor);
unsigned short GLI_lGetLightType(GLI_tdstLight_* p_stLight);
void GLI_xGetLightColor(GLI_tdstLight_* p_stLight, GEO_tdstColor_* p_stColor);
float GLI_fn_xFogGetBlendNear(GLI_tdstLight_* p_stLight);
float GLI_fn_xFogGetNear(GLI_tdstLight_* p_stLight);
float GLI_fn_xFogGetBlendFar(GLI_tdstLight_* p_stLight);
float GLI_fn_xFogGetFar(GLI_tdstLight_* p_stLight);
float GLI_fn_xFogGetInfinite(GLI_tdstLight_* p_stLight);
unsigned int SDL_GetNew(void);
void SDL_Start(unsigned int hSDL);
void SDL_End(unsigned int hSDL);
void SDL_SetNbFaces(unsigned int hSDL, unsigned int NbFaces);
void SDL_Preprocess(unsigned int hSDL);
void SDL_Destroy(unsigned int* phSDL);
void PS2glDisable(unsigned int cap);

void PS2glTexParameteri(unsigned int target, unsigned int pname, int param);
void HIE_fn_vInitMatrixStack(void);

void BuildAllSDLs(void)
{
    GLI_BIG_GLOBALS_xGlobalAlpha = 1.0f;

    if (GLI_g_ChristianSlaterMode)
    {
        PS2glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_NEAREST);
        PS2glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_NEAREST);
        PS2glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_NEAREST);
        PS2glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_NEAREST);
    }
    else
    {
        PS2glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_LINEAR);
        PS2glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_LINEAR_MIPMAP_NEAREST);
    }
    g_PS2glContext.uiStaticDisplayListMaxSize = 30000;

    GLI_g_StaticVertexArraySizePrevision = 0;
    HIE_fn_vInitMatrixStack();
    GLI_g_DMA_PreparingOpaque = 1;
    GLI_vDMABufferParseTree((HIE_tdstSuperObject_*)gp_stActualWorld);
    GLI_g_DMA_PreparingOpaque = 0;
    GLI_vDMABufferParseTree((HIE_tdstSuperObject_*)gp_stActualWorld);

    g_PS2glContext.uiStaticDisplayListMaxSize = 5000;
}

void GLI_PS2GL_BuildSpecifForPO(PO_tdstPhysicalObject_* PO)
{
    GEO_tdstElementIndexedTriangles_* p_stEIT;
    GEO_tdstVisualSet_* hVisualSet;
    short xNbLodDefinitions;
    short i;
    GEO_tdstGeometricObject_* pObj;
    int j;

    if (PO == NULL) {
        return;
    }
    hVisualSet = PO->_hVisualSet;
    if (hVisualSet == NULL) {
        return;
    }
    xNbLodDefinitions = hVisualSet->xNbLodDefinitions;
    if (xNbLodDefinitions == 0) {
        xNbLodDefinitions = 1;
    }
    for (i = 0; i < xNbLodDefinitions; i++) {
        pObj = hVisualSet->d_p_stLodDefinitions[i].p_stGeometricObject;
        if (pObj != NULL) {
            pObj->glDisplayList = 0;
            pObj->bIsStatic = 0;
            GLI_BIG_GLOBALS_p_stObj = (int)pObj;
            for (j = 0; j < pObj->xNbElements; j++) {
                if (((short*)pObj->d_xListOfElementsTypes)[j] != 1) {
                    continue;
                }
                p_stEIT = ((GEO_tdstElementIndexedTriangles_**)pObj->d_stListOfElements)[j];
                if (p_stEIT == NULL) {
                    continue;
                }
                p_stEIT->glDisplayList = 0;
            }
        }
    }
}

/* Retail inlines this helper (one line-map entry for the whole test); name not recovered. */
inline int GLI_bIsShadowMaterial(GLI_tdstMaterial_* hMat)
{
    if (hMat != NULL && (hMat->lMaterialAdditionnalType & 8))
        return 1;
    return 0;
}

unsigned char MNC_fn_bGetPointerInfo(void* _pvAddress, int* _piAreaId, int* _piOffset);
unsigned char GAM_fn_bIsEngineInFixMode(void);
void GAM_fn_vSetEngineInFixMode(void);
void GAM_fn_vSetEngineInLevelMode(void);
void GLI_vComputeEdges(void);

void GLI_vInspectObjectForShadow(GEO_tdstGeometricObject_* p_stObj)
{
    short xElementCounter;
    unsigned int HasShadowLOD;
    unsigned char bBTLevel;
    int iAreaId;
    int iOffset;

    HasShadowLOD = 0;
    for (xElementCounter = 0; xElementCounter < p_stObj->xNbElements; xElementCounter++) {
        if (((short*)p_stObj->d_xListOfElementsTypes)[xElementCounter] == 1) {
            GLI_tdstMaterial_* hMat = ((GEO_tdstElementIndexedTriangles_**)p_stObj->d_stListOfElements)[xElementCounter]->hVisualMaterial;
            if (GLI_bIsShadowMaterial(hMat)) {
                HasShadowLOD = 1;
            }
        }
    }
    if (HasShadowLOD) {
        GLI_BIG_GLOBALS_p_stObj = (int)p_stObj;
        if (p_stObj->d_stListOfEdgesDI == NULL) {
            iAreaId = 1;
            bBTLevel = 0;
            MNC_fn_bGetPointerInfo(p_stObj, &iAreaId, &iOffset);
            if (iAreaId == 0 && !GAM_fn_bIsEngineInFixMode()) {
                GAM_fn_vSetEngineInFixMode();
                bBTLevel = 1;
            }
            GLI_vComputeEdges();
            if (bBTLevel) {
                GAM_fn_vSetEngineInLevelMode();
            }
        }
    }
}

void GLI_PS2GL_PrepareSpecificDataForSPO(HIE_tdstSuperObject_* _hSO)
{
    tdstObjectsTableElement_* p_ObjectsTableElement;
    tdstEngineObject_* p_stCharacter;
    GEO_tdstVisualSet_* hVisualSet;
    int i;
    SECT_tdstSector_* hSectorObject;
    tdst3dData_* p_st3dData;
    short iNbElement;
    int iNbLod;
    int iOffset;
    PO_tdstPhysicalObject_* PO;
    IPO_tdstInstanciatedPhysicalObject_* hIPO;
    tdstObjectsTablesList_* p_stObjectTable;
    HIE_tdstSuperObject_* hChild;

    if (_hSO != NULL) {
        iNbElement = 0;
        hChild = _hSO->hFirstElementDyn;
        if (hChild != NULL) {
            do {
                GLI_PS2GL_PrepareSpecificDataForSPO(hChild);
                hChild = hChild->hNextBrotherDyn;
                iNbElement++;
            } while (hChild != NULL);
        }
    if (_hSO->ulTypeOfLinkedObject == 2) {
        if (_hSO != NULL) {
            p_stCharacter = _hSO->hLinkedObject.p_stCharacter;
            if (p_stCharacter != NULL) {
                p_st3dData = p_stCharacter->h_3dData;
                if (p_st3dData != NULL) {
                    p_stObjectTable = p_st3dData->h_CurrentObjectsTable;
                    if (p_stObjectTable != NULL) {
                        {
                            if (p_stObjectTable->wNumberOfElement != 0) {
                                p_ObjectsTableElement = p_stObjectTable->d_stObjectsTable;
                            }
                            for (iNbElement = 0; iNbElement < p_stObjectTable->wNumberOfElement; iNbElement++) {
                                if (p_ObjectsTableElement->wTypeOfTarget == 0) {
                                    hVisualSet = PO_fn_hGetVisualSet((PO_tdstPhysicalObject_*)p_ObjectsTableElement->h_Target);
                                    if (hVisualSet != NULL) {
                                        if (hVisualSet->xType == 0) {
                                            if (hVisualSet->xNbLodDefinitions == 0) {
                                                GLI_vInspectObjectForShadow(hVisualSet->d_p_stLodDefinitions[0].p_stGeometricObject);
                                            } else {
                                                for (iNbLod = 0, iOffset = 0; iNbLod < hVisualSet->xNbLodDefinitions; iOffset += 4, iNbLod++) {
                                                    GLI_vInspectObjectForShadow(((GEO_tduVSObject_*)((char*)hVisualSet->d_p_stLodDefinitions
                                                        + iOffset))->p_stGeometricObject);
                                                }
                                            }
                                        }
                                    }
                                }
                                p_ObjectsTableElement++;
                            }
                        }
                    }
                }
            }
        }
    }
    else if (_hSO->ulTypeOfLinkedObject == 4) {
        hSectorObject = _hSO->hLinkedObject.p_stSector;
        if (hSectorObject != NULL) {
            hSectorObject->glOpaqueDisplayList = 0;
            hSectorObject->glTransparentDisplayList = 0;
        }
    }
    else if (_hSO->ulTypeOfLinkedObject == 32) {
        hIPO = _hSO->hLinkedObject.p_stInstanciatedPhysicalObject;
        if (hIPO != NULL) {
            PO = hIPO->_hPhysicalObject;
            if (PO != NULL) {
                GLI_PS2GL_BuildSpecifForPO(PO);
            }
        }
    }
    else if (_hSO->ulTypeOfLinkedObject == 8) {
        PO = _hSO->hLinkedObject.p_stPhysicalObject;
        if (PO != NULL) {
            GLI_PS2GL_BuildSpecifForPO(PO);
        }
    }
    }
}

void GLI_vRemoveAllInstances(GEO_tdstGeometricObject_* pObj);
void GLI_vRemoveInstanceIfExists(GEO_tdstGeometricObject_* pObj);

void GLI_vCleanGeoObj(GEO_tdstGeometricObject_* pObj)
{
    GEO_tdstElementIndexedTriangles_* p_stEIT;
    unsigned int j;
    int iTypeOffset;
    int iElementOffset;

    if (pObj != NULL) {
        if (GLI_g_ForceDestructAllSDLs) {
            GLI_vRemoveAllInstances(pObj);
        } else if (Global_CharacterModuleBeingDisplayed) {
            GLI_vRemoveInstanceIfExists(pObj);
        }
        for (j = 0, iTypeOffset = 0, iElementOffset = 0;
             j < pObj->xNbElements;
             iTypeOffset += 2, iElementOffset += 4, j++) {
            if (*(short*)(pObj->d_xListOfElementsTypes + iTypeOffset) != 1) {
                continue;
            }
            p_stEIT = *(GEO_tdstElementIndexedTriangles_**)(pObj->d_stListOfElements + iElementOffset);
            if (p_stEIT == NULL) {
                continue;
            }
            GLI_vCleanSpecificStructure(p_stEIT->glDisplayList);
            p_stEIT->glDisplayList = 0;
        }
    }
}

void GLI_DRV_vFreeVertexBuffersForElementsInObject(GEO_tdstGeometricObject_* pObj)
{
    GLI_vCleanGeoObj(pObj);
}

int GLI_fn_vInitGeometricObjectFromArray(GEO_tdstGeometricObject_* pObj)
{
    GEO_tdstElementIndexedTriangles_* p_stEIT;
    unsigned int j;
    int iTypeOffset;
    int iElementOffset;

    if (pObj != NULL) {
        for (j = 0, iTypeOffset = 0, iElementOffset = 0;
             j < pObj->xNbElements;
             iTypeOffset += 2, iElementOffset += 4, j++) {
            if (*(short*)(pObj->d_xListOfElementsTypes + iTypeOffset) != 1) {
                continue;
            }
            p_stEIT = *(GEO_tdstElementIndexedTriangles_**)(pObj->d_stListOfElements + iElementOffset);
            if (p_stEIT == NULL) {
                continue;
            }
            GLI_vCleanSpecificStructure(p_stEIT->glDisplayList);
            p_stEIT->glDisplayList = 0;
        }
    }
    return 1;
}

void GLI_PS2GL_CleanSpecifForPO(PO_tdstPhysicalObject_* PO)
{
    GEO_tdstGeometricObject_* pObj;
    GEO_tdstVisualSet_* hVisualSet;
    short xNbLodDefinitions;
    short i;
    int iLodOffset;

    if (((unsigned int)PO & 0xffffff00) == 0) { return; }
    if (PO == NULL) { return; }
    hVisualSet = PO->_hVisualSet;
    if (((unsigned int)hVisualSet & 0xffffff00) == 0) { return; }
    if (hVisualSet == NULL) { return; }
    if (hVisualSet->xType != 0) { return; }
    xNbLodDefinitions = hVisualSet->xNbLodDefinitions;
    if (xNbLodDefinitions == 0) {
        xNbLodDefinitions = 1;
    }
    if (hVisualSet->d_p_stLodDefinitions == (GEO_tduVSObject_*)-1) { return; }
    if (hVisualSet->d_p_stLodDefinitions != NULL) {
        for (i = 0, iLodOffset = 0; i < xNbLodDefinitions; i++, iLodOffset += 4) {
            pObj = *(GEO_tdstGeometricObject_**)((int)hVisualSet->d_p_stLodDefinitions + iLodOffset);
            if (pObj == NULL) {
                continue;
            }
            GLI_vCleanGeoObj(pObj);
        }
    }
}

void GLI_vCleanDispTemporaryDataSPO(HIE_tdstSuperObject_* _hSprObj)
{
    short iNbElement;
    tdstObjectsTableElement_* p_ObjectsTableElement;
    GEO_tdstVisualSet_* hVisualSet;
    int iNbLod;
    int iOffset;
    tdstObjectsTablesList_* p_stObjectTable;
    int i;
    SECT_tdstSector_* hSectorObject;
    PO_tdstPhysicalObject_* PO;
    IPO_tdstInstanciatedPhysicalObject_* hIPO;
    HIE_tdstSuperObject_* hChild;
    tdstEngineObject_* p_stCharacter;
    tdst3dData_* p_st3dData;
    int lType;

    Global_CharacterModuleBeingDisplayed = _hSprObj;
    lType = _hSprObj->ulTypeOfLinkedObject;
    if (lType == 2) {
        if (_hSprObj != NULL) {
            p_stCharacter = _hSprObj->hLinkedObject.p_stCharacter;
            if (p_stCharacter != NULL) {
                p_st3dData = p_stCharacter->h_3dData;
                if (p_st3dData != NULL) {
                    p_stObjectTable = p_st3dData->h_CurrentObjectsTable;
                    if (p_stObjectTable != NULL) {
                        if (p_stObjectTable->wNumberOfElement != 0) {
                            p_ObjectsTableElement = p_stObjectTable->d_stObjectsTable;
                        }
                        for (iNbElement = 0; iNbElement < p_stObjectTable->wNumberOfElement; iNbElement++) {
                            if (p_ObjectsTableElement->wTypeOfTarget == 0) {
                                hVisualSet = PO_fn_hGetVisualSet((PO_tdstPhysicalObject_*)p_ObjectsTableElement->h_Target);
                                if (hVisualSet != NULL) {
                                    if (hVisualSet->xType == 0) {
                                        if (hVisualSet->xNbLodDefinitions == 0) {
                                            GLI_vCleanGeoObj(hVisualSet->d_p_stLodDefinitions[0].p_stGeometricObject);
                                        } else {
                                            for (iNbLod = 0, iOffset = 0; iNbLod < hVisualSet->xNbLodDefinitions; iOffset += 4, iNbLod++) {
                                                GLI_vCleanGeoObj(((GEO_tduVSObject_*)((char*)hVisualSet->d_p_stLodDefinitions
                                                    + iOffset))->p_stGeometricObject);
                                            }
                                        }
                                    }
                                }
                            }
                            p_ObjectsTableElement++;
                        }
                    }
                }
            }
        }
    }
    else if (lType == 32) {
        hIPO = _hSprObj->hLinkedObject.p_stInstanciatedPhysicalObject;
        if (hIPO != NULL) {
            PO = hIPO->_hPhysicalObject;
            if (PO != NULL) {
                GLI_PS2GL_CleanSpecifForPO(PO);
            }
        }
    }
    else if (lType == 8) {
        PO = _hSprObj->hLinkedObject.p_stPhysicalObject;
        if (PO != NULL) {
            GLI_PS2GL_CleanSpecifForPO(PO);
        }
    }
    else if (lType == 4) {
        hSectorObject = _hSprObj->hLinkedObject.p_stSector;
        if (hSectorObject != NULL) {
            if (hSectorObject->glOpaqueDisplayList != 0) {
                SDL_Destroy(&hSectorObject->glOpaqueDisplayList);
            }
            hSectorObject->glOpaqueDisplayList = 0;
            if (hSectorObject->glTransparentDisplayList != 0) {
                SDL_Destroy(&hSectorObject->glTransparentDisplayList);
            }
            hSectorObject->glTransparentDisplayList = 0;
        }
    }
    iNbElement = 0;
    hChild = _hSprObj->hFirstElementDyn;
    if (hChild != NULL) {
        do {
            GLI_vCleanDispTemporaryDataSPO(hChild);
            hChild = hChild->hNextBrotherDyn;
            iNbElement++;
        } while (hChild != NULL);
    }
    Global_CharacterModuleBeingDisplayed = 0;
}

void GLI_fnv_CleanAlwaysSO(HIE_tdstSuperObject_* h_SuperObject)
{
    GLI_vCleanDispTemporaryDataSPO(h_SuperObject);
}

void GLI_vCleanAllSpecificData(void)
{
    GLD_bSetBackgroundColorForDevice(0, 0);
    g_fFogColor[0] = 0.0f;
    g_fFogEnd = 3000.0f;
    g_fFogColor[1] = 0.0f;
    g_fFogStart = 2000.0f;
    GLI_g_CurrentSDLFogColor = 0;
    g_fFogColor[2] = 0.0f;
    GLI_g_OOStartMinusEnd = -0.001f;
    TXT_vInit();
    MC_SetBackgroundMaterial(0);
    GLI_vCleanInterpolData();
    GLI_vCleanAllSDLs();
    VAC_Destroy(GLI_g_hVAContainer);
    GLI_g_hVAContainer = 0;
    GLI_vDeleteSdlCache();
    WaterFx_vDesinit();
    GrassFx_vDesinit();
    FireFx_vDesinit();
    DestroyDummySDL();
    GLI_vForceDeleteAllWaitingPointers();
    GLI_vPrintSDLStatsAfter();
}

void GLI_vPrintSDLStatsBefore(void);
void PLA_fn_vReleaseAllObjectsInHeap(void);
void fn_vKillAllAlwaysSDLs(void);
void GLI_vClearShadowVolumes(void);
void GLI_vFreeAllSinusCopies(void);
void HIE_fn_CleanAllListOfFakeInstanceToViewport(void);

void GLI_vCleanAllSDLs(void)
{
    unsigned int i;
    GEO_tdstGeometricObject_* pObj;
    GEO_tdstElementIndexedTriangles_* p_stEIT;

    GLI_g_ForceDestructAllSDLs = 1;
    GLI_vPrintSDLStatsBefore();
    PLA_fn_vReleaseAllObjectsInHeap();
    GLI_vCleanDispTemporaryDataSPO((HIE_tdstSuperObject_*)gp_stActualWorld);
    GLI_vCleanDispTemporaryDataSPO((HIE_tdstSuperObject_*)gp_stDynamicWorld);
    GLI_vCleanDispTemporaryDataSPO((HIE_tdstSuperObject_*)gp_stInactiveDynamicWorld);
    fn_vKillAllAlwaysSDLs();
    for (i = 0; i < 10; i++) {
        p_stEIT = (GEO_tdstElementIndexedTriangles_*)g_p_hHandleOfElementForShadow[i];
        if (p_stEIT != NULL) {
            p_stEIT->glDisplayList = 0;
            p_stEIT->d_stListOfFacesEdges = NULL;
        }
        pObj = (GEO_tdstGeometricObject_*)g_p_hHandleOfGeometricShadowObject[i];
        Global_CharacterModuleBeingDisplayed = 0;
        if (pObj != NULL) {
            GLI_vCleanGeoObj(pObj);
        }
    }
    GLI_vClearShadowVolumes();
    GLI_vFreeAllSinusCopies();
    GLI_vForceDeleteAllWaitingPointers();
    HIE_fn_CleanAllListOfFakeInstanceToViewport();
    GLI_g_ForceDestructAllSDLs = 0;
}

void GLI_vResetVertexColorsForIPO(void)
{
}

void GLI_xSetUpdateGeometricForMaterialCoefChange(void)
{
}

void GLI_vSetObjectDeformed(GEO_tdstGeometricObject_* pObj)
{
    GLI_BIG_GLOBALS_p_stObj = (int)pObj;
    if (pObj->pSDC_Data != 0) {
        ((SDC_VertexArrays_*)pObj->pSDC_Data)->FrameDeformed = GLI_g_FrameNumber;
    }
}

void GLI_vApplyChangesToObjectVertices(GEO_tdstGeometricObject_* p_stObject)
{
    GLI_BIG_GLOBALS_p_stObj = (int)p_stObject;
    if (p_stObject->pSDC_Data != 0) {
        ((SDC_VertexArrays_*)p_stObject->pSDC_Data)->FrameDeformed = GLI_g_FrameNumber;
    }
}

void GLI_fn_vApplyChangesToObjectVerticesAndUvs(GEO_tdstGeometricObject_* _p_stObj)
{
    GLI_BIG_GLOBALS_p_stObj = (int)_p_stObj;
    if (_p_stObj->pSDC_Data != 0) {
        ((SDC_VertexArrays_*)_p_stObj->pSDC_Data)->FrameDeformed = GLI_g_FrameNumber;
    }
}

void GLI_vUpdateFogFromSector(SECT_tdstSector_* hSectorObject)
{
    short xI;
    SECT_tdstListOfStaticLights_* hStaticLightsElement;
    GEO_tdstColor_ stColor;
    GLI_tdstLight_* hStaticLight;

    if (GLI_cGlobalFogIsOn)
    {
        GLI_vFogOn();
        return;
    }

    if (hSectorObject)
    {
        for (xI = 0,
            hStaticLightsElement = hSectorObject->stListOfStaticLights.hFirstElementOpt; xI < hSectorObject->stListOfStaticLights.lNumberOfElementsOpt; xI++,
            hStaticLightsElement++)
        {
            hStaticLight = hStaticLightsElement->hStaticLights;
            if (GLI_lGetLightType(hStaticLight) == 6)
            {
                GLI_xGetLightColor(hStaticLight, &stColor);
                GLI_BIG_GLOBALS_xFogIsOn = 1;
                GLI_vSetFog2(GLI_fn_xFogGetBlendNear(hStaticLight), GLI_fn_xFogGetNear(hStaticLight),
                    GLI_fn_xFogGetBlendFar(hStaticLight), GLI_fn_xFogGetFar(hStaticLight), GLI_fn_xFogGetInfinite(hStaticLight),
                    &stColor);
                GLI_BIG_GLOBALS_xFogIsOn = 1;
                return;
            }
        }
        GLI_BIG_GLOBALS_xFogIsOn = 0;
    }
}

void GLI_vDMABufferParseTree(HIE_tdstSuperObject_* pSO)
{
    unsigned int* phSdl;
    SECT_tdstSector_* hSectorObject;
    HIE_tdstSuperObject_* hChild;

    if (pSO != NULL) {
        HIE_fn_vPushMatrix(pSO);
        if (pSO->ulTypeOfLinkedObject == 4) {
            hSectorObject = pSO->hLinkedObject.p_stSector;
            if (hSectorObject != NULL) {
                if (GLI_g_DMA_PreparingOpaque) {
                    phSdl = &hSectorObject->glOpaqueDisplayList;
                } else {
                    phSdl = &hSectorObject->glTransparentDisplayList;
                }
                GLI_g_DMA_SomethingWasDrawn = 0;
                GLI_NbSDLFaces = 0;
                *phSdl = SDL_GetNew();
                SDL_Start(*phSdl);
                PS2glDisable(GL_FOG);
                GLI_vUpdateFogFromSector(hSectorObject);
                GLI_g_NumberInList = 0;
                GLI_g_DrawingSPO = 0;
                PS2glDisable(GL_LIGHTING);
                DoingMainSector = 1;
                if (GLI_g_DMA_PreparingOpaque) {
                    GLI_g_DMA_DrawingAllNZ = 0;
                    for (hChild = pSO->hFirstElementDyn; hChild != NULL; hChild = hChild->hNextBrotherDyn) {
                        GLI_vDMABufferParseTreeForThisSector(hChild);
                    }
                    GLI_g_DMA_DrawingAllNZ = 1;
                    for (hChild = pSO->hFirstElementDyn; hChild != NULL; hChild = hChild->hNextBrotherDyn) {
                        GLI_vDMABufferParseTreeForThisSector(hChild);
                    }
                    GLI_g_DMA_DrawingAllNZ = 0;
                }
                else {
                    for (GLI_g_CurrentPriority = -10; GLI_g_CurrentPriority <= 10; GLI_g_CurrentPriority++) {
                        for (hChild = pSO->hFirstElementDyn; hChild != NULL; hChild = hChild->hNextBrotherDyn) {
                            GLI_vDMABufferParseTreeForThisSector(hChild);
                        }
                    }
                }
                DoingMainSector = 0;
                SDL_End(*phSdl);
                SDL_SetNbFaces(*phSdl, GLI_NbSDLFaces);
                if (!GLI_g_DMA_SomethingWasDrawn) {
                    SDL_Destroy(phSdl);
                }
                else {
                    SDL_Preprocess(*phSdl);
                    GLI_g_NumberInList = 0;
                    GLI_g_DrawingSPO = 0;
                }
            }
        }
        else {
            for (hChild = pSO->hFirstElementDyn; hChild != NULL; hChild = hChild->hNextBrotherDyn) {
                GLI_vDMABufferParseTree(hChild);
            }
        }
        if (HIE_g_lNbMatrixInStack != 0) {
            HIE_g_lNbMatrixInStack--;
            HIE_g_hCurrentMatrix = HIE_g_a_hMatrixStack[HIE_g_lNbMatrixInStack - 1];
            g_p_stCurrentMatrix = HIE_g_a_hMatrixStack[HIE_g_lNbMatrixInStack - 1];
        }
    }
}

void GLI_vDMABufferParseTreeForThisSector(HIE_tdstSuperObject_* pSO)
{
    ISI_tdstColor_* pRLIs;
    void* hISI;
    PO_tdstPhysicalObject_* PO;
    IPO_tdstInstanciatedPhysicalObject_* hIPO;
    HIE_tdstSuperObject_* hChild;

    if (pSO == NULL)
    {
        GLI_g_DMAObjectWasRejected = 1;
        return;
    }

    if (pSO->bIsSPO)
        GLI_g_DrawingSPO++;

    for (hChild = pSO->hFirstElementDyn; hChild != NULL; hChild = hChild->hNextBrotherDyn)
    {
        GLI_vDMABufferParseTreeForThisSector(hChild);
    }

    if (!GLI_g_DMA_PreparingOpaque && pSO->lDisplayPrioriry != GLI_g_CurrentPriority)
        return;

    if (pSO->ulTypeOfLinkedObject == 0x20 && !(unsigned char)(pSO->ulFlags & 2))
    {
        hIPO = pSO->hLinkedObject.p_stInstanciatedPhysicalObject;
        if (hIPO != NULL)
        {
            PO = hIPO->_hPhysicalObject;
            if (PO != NULL)
            {
                hISI = (void*)IPO_fn_hGetRadiosity(hIPO);
                IPO_fn_vComputeRadiosity(hIPO);
                if (hISI != NULL)
                {
                    pRLIs = ISI_fn_dGetVertexRLILOD(hISI, 0);
                    g_p_stLightMapUForNextObjectToDraw = ISI_fn_dGetVertexRLILODLightMapU(hISI, 0);
                    GLI_vDMAPreparePO(pSO, PO, pRLIs);
                }
            }
        }
    }

    if (pSO->bIsSPO)
        GLI_g_DrawingSPO--;
}

void GLI_g_CheckForFire(GEO_tdstGeometricObject_* pObj)
{
    MTH3D_tdstVector_ Position;
    GLI_tdstTexture_* p_stTexture;
    GEO_tdstElementIndexedTriangles_* p_stEIT;

    if (pObj->xNbElements != 1 || pObj->xNbPoints != 4)
        return;

    p_stEIT = *(GEO_tdstElementIndexedTriangles_**)pObj->d_stListOfElements;
    if (p_stEIT == NULL)
        return;
    if (p_stEIT->hVisualMaterial == NULL)
        return;

    if (p_stEIT->hVisualMaterial->ulNbTextureStages == 1)
        p_stTexture = p_stEIT->hVisualMaterial->a_stMultiMaterial[0].pst_Texture;
    else
        p_stTexture = p_stEIT->hVisualMaterial->p_stTexture;

    if (p_stTexture == NULL)
        return;

    strupr(p_stTexture->a255_cFileName);
    if (strstr(p_stTexture->a255_cFileName, "_FIREFX"))
    {
        Position.xX = (pObj->d_stListOfPoints[0].xX + pObj->d_stListOfPoints[1].xX + pObj->d_stListOfPoints[2].xX
            + pObj->d_stListOfPoints[3].xX) * 0.25f;

        Position.xY = (pObj->d_stListOfPoints[0].xY + pObj->d_stListOfPoints[1].xY + pObj->d_stListOfPoints[2].xY
            + pObj->d_stListOfPoints[3].xY) * 0.25f;

        Position.xZ = ((pObj->d_stListOfPoints[0].xZ + pObj->d_stListOfPoints[1].xZ + pObj->d_stListOfPoints[2].xZ
            + pObj->d_stListOfPoints[3].xZ) * 0.25f
            + M_MIN(pObj->d_stListOfPoints[0].xZ,
                M_MIN(pObj->d_stListOfPoints[1].xZ, M_MIN(pObj->d_stListOfPoints[2].xZ, pObj->d_stListOfPoints[3].xX)))) * 0.5f;

        Position.xX += ((HIE_tdstSuperObject_*)G_pSO)->hLocalMatrix->stTransformMatrix.stCol_3.xX;
        Position.xY += ((HIE_tdstSuperObject_*)G_pSO)->hLocalMatrix->stTransformMatrix.stCol_3.xY;
        Position.xZ += ((HIE_tdstSuperObject_*)G_pSO)->hLocalMatrix->stTransformMatrix.stCol_3.xZ;

        FireFx_vAddObject(&Position, p_stEIT->hVisualMaterial, pObj);

        pObj->bIsStatic = 2;
    }
}

void GLI_vDMAPreparePO(HIE_tdstSuperObject_* pSO, PO_tdstPhysicalObject_* PO)
{
    GEO_tdstVisualSet_* hVisualSet;
    short xNbLodDefinitions;
    short i;
    GEO_tdstGeometricObject_* pObj;
    int j;
    SDC_VertexArrays_* pSDC_VA;
    GEO_tdstElementIndexedTriangles_* p_stEIT;
    GLI_tdstTexture_* p_stTexture;

    if (PO == NULL)
    {
        GLI_g_DMAObjectWasRejected = 1;
        return;
    }
    hVisualSet = PO->_hVisualSet;
    if (hVisualSet == NULL)
    {
        GLI_g_DMAObjectWasRejected = 1;
        return;
    }
    G_pSO = (int)pSO;
    xNbLodDefinitions = hVisualSet->xNbLodDefinitions;
    if (xNbLodDefinitions == 0)
        xNbLodDefinitions = 1;
    else
        xNbLodDefinitions = 1;

    for (i = 0; i < xNbLodDefinitions; i++)
    {
        pObj = hVisualSet->d_p_stLodDefinitions[i].p_stGeometricObject;
        if (pObj == NULL)
            continue;

        GLI_BIG_GLOBALS_p_stObj = (int)pObj;
        pObj->glDisplayList = 0;
        pObj->bIsStatic = 0;
        if (!GLI_vDMAObjectIsCompliant(pObj))
        {
            GLI_g_CheckForFire(pObj);
            GLI_g_DMAObjectWasRejected = 1;
            return;
        }

        if (pObj->pSDC_Data == 0)
            return;
        if ((((SDC_VertexArrays_*)pObj->pSDC_Data)->OptType & 0xF) != 2 && (((SDC_VertexArrays_*)pObj->pSDC_Data)->OptType & 0xF) != 5)
            return;

        for (j = 0; j < pObj->xNbElements; j++)
        {
            if (((short*)pObj->d_xListOfElementsTypes)[j] != 1)
                continue;
            p_stEIT = ((GEO_tdstElementIndexedTriangles_**)pObj->d_stListOfElements)[j];
            if (p_stEIT == NULL)
                continue;
            if (p_stEIT->hVisualMaterial == NULL)
                continue;

            if (p_stEIT->hVisualMaterial->ulNbTextureStages == 2)
                p_stTexture = p_stEIT->hVisualMaterial->a_stMultiMaterial[1].pst_Texture;
            else
                p_stTexture = p_stEIT->hVisualMaterial->p_stTexture;

            if (p_stTexture == NULL)
                continue;

            strupr(p_stTexture->a255_cFileName);
            if (strstr(p_stTexture->a255_cFileName, "_REFLECT"))
            {
                ((SDC_VertexArrays_*)pObj->pSDC_Data)->OptType &= ~0xF;
                ((SDC_VertexArrays_*)pObj->pSDC_Data)->OptType |= 4;
                return;
            }
            if (strstr(p_stTexture->a255_cFileName, "_HEATFX"))
            {
                ((SDC_VertexArrays_*)pObj->pSDC_Data)->OptType &= ~0xF;
                ((SDC_VertexArrays_*)pObj->pSDC_Data)->OptType |= 4;
                return;
            }
            if (strstr(p_stTexture->a255_cFileName, "GRASSFX"))
            {
                ((SDC_VertexArrays_*)pObj->pSDC_Data)->OptType &= ~0xF;
                ((SDC_VertexArrays_*)pObj->pSDC_Data)->OptType |= 4;
                GrassFx_vCreateEffectFromObjectAndEIT(pObj, p_stEIT);
                return;
            }
            if (strstr(p_stTexture->a255_cFileName, "WATERFX"))
            {
                ((SDC_VertexArrays_*)pObj->pSDC_Data)->OptType &= ~0xF;
                ((SDC_VertexArrays_*)pObj->pSDC_Data)->OptType |= 4;
                WaterFx_vAddObjectEIT(pObj, p_stEIT);
                return;
            }
        }

        pObj->bIsStatic = 1;
        pSDC_VA = (SDC_VertexArrays_*)pObj->pSDC_Data;
        for (j = 0; j < pSDC_VA->NbElements; j++)
        {
            if (((((int*)pSDC_VA->pbIsTransparent)[j] & 1) && GLI_g_DMA_PreparingOpaque == 0) ||
                (!(((int*)pSDC_VA->pbIsTransparent)[j] & 1) && GLI_g_DMA_PreparingOpaque == 1))
            {
                if (GLI_g_DMA_PreparingOpaque == 1)
                {
                    if (pSDC_VA->pArrayOfMaterials[j] != NULL &&
                        (pSDC_VA->pArrayOfMaterials[j]->a_stMultiMaterial[0].ulTextureProperties & 0x40))
                    {
                        if (GLI_g_DMA_DrawingAllNZ)
                            GLI_vDMABufferDrawEIT(pObj, NULL, NULL, j);
                    }
                    else if (!GLI_g_DMA_DrawingAllNZ)
                    {
                        GLI_vDMABufferDrawEIT(pObj, NULL, NULL, j);
                    }
                }
                else
                {
                    GLI_vDMABufferDrawEIT(pObj, NULL, NULL, j);
                }
            }
        }
    }
}

int GLI_vDMAObjectIsCompliant(GEO_tdstGeometricObject_* pObj)
{
    GEO_tdstElementIndexedTriangles_* p_stEIT;
    int j;
    int iTypeOffset;
    int iElementOffset;

    if (GEO_bIsLookAt()) {
        return 0;
    }

    for (j = 0, iTypeOffset = 0, iElementOffset = 0;
         j < pObj->xNbElements;
         iTypeOffset += 2, iElementOffset += 4, j++) {
        if (*(short*)(pObj->d_xListOfElementsTypes + iTypeOffset) == 1) {
            p_stEIT = *(GEO_tdstElementIndexedTriangles_**)(pObj->d_stListOfElements + iElementOffset);
            if ((p_stEIT != NULL) && (p_stEIT->hVisualMaterial != NULL) &&
                ((p_stEIT->hVisualMaterial->lNumberOfDisplayNode >= 2) ||
                 (p_stEIT->hVisualMaterial->lMaterialAdditionnalType & 6))) {
                    return 0;
            }
        } else {
            return 0;
        }
    }
    return 1;
}

void PS2glEnable(unsigned int cap);
void PS2glMatrixMode(unsigned int mode);
void PS2glLoadMatrixf(float* m);
void PS2glHint(unsigned int target, unsigned int mode);
void impPS2glHint(unsigned int target, unsigned int mode);
void PS2glBegin(unsigned int mode);
void PS2glEnd(void);
void PS2glDrawArrays(unsigned int mode, int first, unsigned int count);
void impPS2glVertexPointer(int size, unsigned int type, int stride, void* pointer);
void impPS2glTexCoordPointer(int size, unsigned int type, int stride, void* pointer);
void impPS2glNormalPointer(unsigned int type, int stride, void* pointer);
void impPS2glColorPointer(int size, unsigned int type, int stride, void* pointer);
unsigned int SDL_REF_GetNewPointLightingDataRef(HIE_tdstSuperObject_* pSPO, unsigned int Index);
unsigned int SDL_REF_GetNewTextureIdMatrixRef(HIE_tdstSuperObject_* pSPO, unsigned int Index);
unsigned int SDL_REF_GetNewTextureMatrixRef(HIE_tdstSuperObject_* pSPO, unsigned int Index);
unsigned int SDL_REF_GetNewLocalMatrixRef(HIE_tdstSuperObject_* pSPO, unsigned int Index);
void SDL_IncNbElements(unsigned int hSDL);
void SDL_AddRef(unsigned int hSDL, unsigned int hRef);
void GLI_vSendStaticMaterialToViewport(GLI_tdstMaterial_* hVisualMaterial);
int printf(const char*, ...);

/* 16-byte aligned VU quad, so a pointer to it gets a 16-byte frame slot */
typedef float __attribute__((aligned(16))) tVector4[4];

void GLI_vDMABufferDrawEITWithStrips(GEO_tdstGeometricObject_* pObj, GEO_tdstElementIndexedTriangles_*, ISI_tdstColor_*, unsigned int Index)
{
    unsigned int NbStages;
    unsigned int stage;
    tVector4* pN;
    tVector4* pT;
    tVector4* pC;
    tVector4* pVs;
    SDC_VertexArrays_* pSDC_VA;
    GLI_tdstMaterial_* hVisualMaterial;
    unsigned int LayerTypes;
    unsigned int bMultiTexture;
    unsigned int KeepNormals;
    tVector4* param0;
    tVector4* DestpVA;
    unsigned int* pT1;
    unsigned int* pT2;
    unsigned int* pTCh;
    unsigned int NbVtxTotal;
    unsigned int NbVtxTotalForUVs;
    unsigned int NbRealStripVtx;

    pSDC_VA = (SDC_VertexArrays_*)pObj->pSDC_Data;

    bMultiTexture = 0;
    KeepNormals = 0;

    if ((pSDC_VA->OptType & 0x100) == 0x100)
    {
        KeepNormals = 1;
        PS2glEnable(0xB58);
        g_PS2glContext.nLightBits &= ~0x400;
        g_PS2glContext.bPointLighting = 1;
    }
    else
    {
        PS2glDisable(0xB58);
        g_PS2glContext.bPointLighting = 0;
    }

    hVisualMaterial = pSDC_VA->pArrayOfMaterials[Index];

    NbStages = hVisualMaterial ? (hVisualMaterial->ulNbTextureStages ? hVisualMaterial->ulNbTextureStages : 0) : 0;

    if (NbStages == 0)
        NbStages++;
    else
        bMultiTexture = 1;

    param0 = (tVector4*)pSDC_VA->pArrayOfVertexArrays[Index];
    NbRealStripVtx = ((unsigned int*)param0)[0];
    NbVtxTotalForUVs = ((unsigned int*)param0)[2];
    NbVtxTotal = ((unsigned int*)param0)[3];

    GLI_NbSDLFaces += NbStages * ((unsigned int*)pSDC_VA->pNbTrianglesPerElement)[Index];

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

    DestpVA = (tVector4*)((unsigned int*)param0 + 4) + NbVtxTotal;
    pT1 = NULL;
    pT2 = NULL;
    pTCh = NULL;

    if (LayerTypes & 1) {
        pT1 = (unsigned int*)DestpVA;
        DestpVA += NbVtxTotalForUVs;
    }
    if (LayerTypes & 2) {
        pT2 = (unsigned int*)DestpVA;
        DestpVA += NbVtxTotalForUVs;
    }
    if (LayerTypes & 4) {
        pTCh = (unsigned int*)DestpVA;
        DestpVA += NbVtxTotal;
    }

    pN = NULL;
    if (KeepNormals) {
        pN = DestpVA;
        DestpVA += NbVtxTotalForUVs;
    }

    pVs = param0 + 1;

    for (stage = 0; stage < NbStages; stage++)
    {
        pC = DestpVA + stage * NbVtxTotalForUVs;

        GLI_g_CurrentStage = stage;
        GLI_g_HasVertexTransparency = 0;
        if ((1 << stage) & ((unsigned int*)pSDC_VA->pbIsTransparent)[Index])
            GLI_g_HasVertexTransparency = 1;

        GLI_g_HasLightMap = 1;

        {
            unsigned int hRef;
            hRef = SDL_REF_GetNewLocalMatrixRef((HIE_tdstSuperObject_*)G_pSO, GLI_g_NumberInList);
            SDL_AddRef(hCurrentSDL, hRef);
        }
        PS2glMatrixMode(GL_MODELVIEW);
        PS2glLoadMatrixf(GLI_g_SPOMATRIX_Dummy);

        GLI_vSendStaticMaterialToViewport(hVisualMaterial);

        pT = NULL;
        if (bMultiTexture)
        {
            switch (hVisualMaterial->a_stMultiMaterial[stage].c_UVSource)
            {
            case 0:
                pT = (tVector4*)pT1;
                break;
            case 1:
                pT = (tVector4*)pT2;
                break;
            case 4:
                pT = (tVector4*)pTCh;
                break;
            }
        }
        else
            pT = (tVector4*)pT1;

        if (pT == NULL)
            pT = pT1 ? (tVector4*)pT1 : (pT2 ? (tVector4*)pT2 : (pTCh ? (tVector4*)pTCh : pC));

        if (GLI_g_bChromeEffectOnThisLayer)
        {
            impPS2glHint(0xF10, 0x101);
            PS2glHint(0xF10, 0x101);
        }
        else
        {
            impPS2glHint(0xF10, 0x341);
            PS2glHint(0xF10, 0x341);
        }

        if (GLI_g_bChromeEffectOnThisLayer)
        {
            {
                unsigned int hRef;
                hRef = SDL_REF_GetNewTextureMatrixRef((HIE_tdstSuperObject_*)G_pSO, GLI_g_NumberInList);
                SDL_AddRef(hCurrentSDL, hRef);
            }
            PS2glMatrixMode(GL_TEXTURE);
            if (GLI_g_ThisLayerHasScrolling)
                PS2glLoadMatrixf(GLI_g_SPOMATRIX_Dummy);
            else
                PS2glLoadMatrixf(GLI_g_TEXTUREMATRIX_Dummy);
            PS2glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, GL_REPEAT);
            PS2glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, GL_REPEAT);
            g_TextMatrixIsIdentity = 0;
            GLI_g_LatestHadAChrome = 0;
        }
        else if (GLI_g_LatestHadAChrome)
        {
            {
                unsigned int hRef;
                hRef = SDL_REF_GetNewTextureIdMatrixRef((HIE_tdstSuperObject_*)G_pSO, GLI_g_NumberInList);
                SDL_AddRef(hCurrentSDL, hRef);
            }
            PS2glMatrixMode(GL_TEXTURE);
            if (GLI_g_ThisLayerHasScrolling)
                PS2glLoadMatrixf(GLI_g_SPOMATRIX_Dummy);
            else
                PS2glLoadMatrixf(GLI_g_TEXTUREMATRIX_Dummy);
            g_TextMatrixIsIdentity = 0;
            GLI_g_LatestHadAChrome = 0;
        }

        if (KeepNormals)
        {
            unsigned int hRef;
            hRef = SDL_REF_GetNewPointLightingDataRef((HIE_tdstSuperObject_*)G_pSO, GLI_g_NumberInList);
            SDL_AddRef(hCurrentSDL, hRef);
        }

        if (NbRealStripVtx)
        {
            GLI_g_NumberInList++;
            impPS2glNormalPointer(0x1406, -2, pN);
            impPS2glTexCoordPointer(NbRealStripVtx, 0x1406, -2, pT);
            impPS2glColorPointer(NbRealStripVtx, 0x1406, -2, pC);
            impPS2glVertexPointer(NbRealStripVtx, 0x1406, -2, pVs);

            if ((int)pT & 0xF)
                printf("******************* PTs :OHHH !!!!\n");
            if ((int)pC & 0xF)
                printf("******************* PCs :OHHH !!!!\n");

            if (KeepNormals)
            {
                impPS2glHint(0xF10, 0x740);
                PS2glHint(0xF10, 0x740);
            }

            PS2glDrawArrays(GL_TRIANGLE_STRIP, 0, NbRealStripVtx);
        }

        if (GLI_g_bChromeEffectOnThisLayer)
        {
            {
                unsigned int hRef;
                hRef = SDL_REF_GetNewTextureIdMatrixRef((HIE_tdstSuperObject_*)G_pSO, GLI_g_NumberInList);
                SDL_AddRef(hCurrentSDL, hRef);
            }
            PS2glMatrixMode(GL_TEXTURE);
            PS2glLoadMatrixf(GLI_g_TEXTUREMATRIX_Dummy);
            g_TextMatrixIsIdentity = 0;
            GLI_g_LatestHadAChrome = 0;
            PS2glBegin(GL_TRIANGLES);
            PS2glEnd();
            GLI_g_NumberInList++;
        }

        SDL_IncNbElements(hCurrentSDL);

        GLI_g_DMA_SomethingWasDrawn = 1;
    }
}

void GLI_vDMABufferDrawEIT(GEO_tdstGeometricObject_* pObj, GEO_tdstElementIndexedTriangles_* p_stEIT, ISI_tdstColor_* pRLIs, unsigned int Index)
{
    unsigned int stage;
    unsigned int NbVertices;
    unsigned int NbVerticesAlignedUVs;
    unsigned int NbVerticesAlignedColors;
    tVector4* pVA;
    tVector4* pTC1;
    tVector4* pTC2;
    tVector4* pTChrome;
    tVector4* pT;
    tVector4* pC;
    tVector4* pN;
    SDC_VertexArrays_* pSDC_VA;
    GLI_tdstMaterial_* hVisualMaterial;
    unsigned int LayerTypes;
    unsigned int bMultiTexture;
    unsigned int KeepNormals;
    unsigned int NbStages;
    tVector4* pV;

    pTC1 = NULL;
    pTC2 = NULL;
    pTChrome = NULL;

    pSDC_VA = (SDC_VertexArrays_*)pObj->pSDC_Data;

    bMultiTexture = 0;
    KeepNormals = 0;

    if ((pSDC_VA->OptType & 0x100) == 0x100)
    {
        KeepNormals = 1;
        PS2glEnable(0xB58);
        g_PS2glContext.nLightBits &= ~0x400;
        g_PS2glContext.bPointLighting = 1;
    }
    else
    {
        PS2glDisable(0xB58);
        g_PS2glContext.bPointLighting = 0;
    }

    if ((((SDC_VertexArrays_*)pObj->pSDC_Data)->OptType & 0xF) == 5)
    {
        GLI_vDMABufferDrawEITWithStrips(pObj, p_stEIT, pRLIs, Index);
        return;
    }

    hVisualMaterial = pSDC_VA->pArrayOfMaterials[Index];

    if (hVisualMaterial && hVisualMaterial->ulNbTextureStages)
        NbStages = hVisualMaterial->ulNbTextureStages;
    else
        NbStages = 0;

    if (NbStages == 0)
        NbStages++;
    else
        bMultiTexture = 1;

    NbVertices = ((unsigned int*)pSDC_VA->pNbTrianglesPerElement)[Index] * 3;

    NbVerticesAlignedUVs = (NbVertices + 3) >> 2;
    NbVerticesAlignedColors = (NbVertices + 3) >> 2;

    if (NbVerticesAlignedColors * 4 < NbVertices)
        printf("*********** col OH !!\n");
    if (NbVerticesAlignedUVs * 4 < NbVertices)
        printf("*********** uvs OH !!\n");

    if (DoingMainSector)
        GLI_g_StaticVertexArraySizePrevision += ((unsigned int*)pSDC_VA->pVertexArraySizes)[Index] * 16;

    pV = (tVector4*)pSDC_VA->pArrayOfVertexArrays[Index];

    pVA = (tVector4*)pSDC_VA->pArrayOfVertexArrays[Index] + NbVertices;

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

    if (LayerTypes & 1) {
        pTC1 = pVA;
        pVA += NbVerticesAlignedUVs;
    }
    if (LayerTypes & 2) {
        pTC2 = pVA;
        pVA += NbVerticesAlignedUVs;
    }
    if (LayerTypes & 4) {
        pTChrome = pVA;
        pVA += NbVertices;
    }

    if (KeepNormals) {
        pN = pVA;
        pVA += NbVerticesAlignedColors;
    }

    for (stage = 0; stage < NbStages; stage++)
    {
        GLI_g_CurrentStage = stage;
        GLI_g_HasVertexTransparency = 0;
        pC = pVA + stage * NbVerticesAlignedColors;
        if ((1 << stage) & ((unsigned int*)pSDC_VA->pbIsTransparent)[Index])
            GLI_g_HasVertexTransparency = 1;

        GLI_g_HasLightMap = 1;

        if (stage == 1 && hVisualMaterial && hVisualMaterial->a_stMultiMaterial[1].pst_Texture
            && strstr(hVisualMaterial->a_stMultiMaterial[1].pst_Texture->a255_cFileName, "_REFLECT"))
        {
            ((SDC_VertexArrays_*)pObj->pSDC_Data)->OptType &= ~0xFF;
            ((SDC_VertexArrays_*)pObj->pSDC_Data)->OptType |= 1;
            continue;
        }

        {
            unsigned int hRef;
            hRef = SDL_REF_GetNewLocalMatrixRef((HIE_tdstSuperObject_*)G_pSO, GLI_g_NumberInList);
            SDL_AddRef(hCurrentSDL, hRef);
        }
        PS2glMatrixMode(GL_MODELVIEW);
        PS2glLoadMatrixf(GLI_g_SPOMATRIX_Dummy);

        GLI_vSendStaticMaterialToViewport(hVisualMaterial);

        pT = NULL;
        if (bMultiTexture)
        {
            switch (hVisualMaterial->a_stMultiMaterial[stage].c_UVSource)
            {
            case 0:
                pT = pTC1;
                break;
            case 1:
                pT = pTC2;
                break;
            case 4:
                pT = pTChrome;
                break;
            }
        }
        else
            pT = pTC1;

        if (pT == NULL)
            pT = pTC1 ? pTC1 : (pTC2 ? pTC2 : (pTChrome ? pTChrome : pC));

        if (bMultiTexture && hVisualMaterial->a_stMultiMaterial[stage].c_UVSource == 4)
            GLI_g_bChromeEffectOnThisLayer = 1;
        else
            GLI_g_bChromeEffectOnThisLayer = 0;

        if (GLI_g_bChromeEffectOnThisLayer)
        {
            impPS2glHint(0xF10, 0x101);
            PS2glHint(0xF10, 0x101);
        }
        else
        {
            impPS2glHint(0xF10, 0x341);
            PS2glHint(0xF10, 0x341);
        }

        if (GLI_g_bChromeEffectOnThisLayer)
        {
            {
                unsigned int hRef;
                hRef = SDL_REF_GetNewTextureMatrixRef((HIE_tdstSuperObject_*)G_pSO, GLI_g_NumberInList);
                SDL_AddRef(hCurrentSDL, hRef);
            }
            PS2glMatrixMode(GL_TEXTURE);
            if (GLI_g_ThisLayerHasScrolling)
                PS2glLoadMatrixf(GLI_g_SPOMATRIX_Dummy);
            else
                PS2glLoadMatrixf(GLI_g_TEXTUREMATRIX_Dummy);
            PS2glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, GL_REPEAT);
            PS2glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, GL_REPEAT);
            g_TextMatrixIsIdentity = 0;
            GLI_g_LatestHadAChrome = 0;
        }
        else if (GLI_g_LatestHadAChrome)
        {
            {
                unsigned int hRef;
                hRef = SDL_REF_GetNewTextureIdMatrixRef((HIE_tdstSuperObject_*)G_pSO, GLI_g_NumberInList);
                SDL_AddRef(hCurrentSDL, hRef);
            }
            PS2glMatrixMode(GL_TEXTURE);
            if (GLI_g_ThisLayerHasScrolling)
                PS2glLoadMatrixf(GLI_g_SPOMATRIX_Dummy);
            else
                PS2glLoadMatrixf(GLI_g_TEXTUREMATRIX_Dummy);
            g_TextMatrixIsIdentity = 0;
            GLI_g_LatestHadAChrome = 0;
        }

        if (KeepNormals)
        {
            unsigned int hRef;
            hRef = SDL_REF_GetNewPointLightingDataRef((HIE_tdstSuperObject_*)G_pSO, GLI_g_NumberInList);
            SDL_AddRef(hCurrentSDL, hRef);
        }

        GLI_g_NumberInList++;
        impPS2glNormalPointer(0x1406, -2, pN);
        impPS2glTexCoordPointer(NbVertices, 0x1406, -2, pT);
        impPS2glColorPointer(NbVertices, 0x1406, -2, pC);
        impPS2glVertexPointer(NbVertices, 0x1406, -2, pV);

        if ((int)pT & 0xF)
            printf("******************* PT :OHHH !!!!\n");
        if ((int)pC & 0xF)
            printf("******************* PC :OHHH !!!!\n");

        if (KeepNormals)
        {
            impPS2glHint(0xF10, 0x740);
            PS2glHint(0xF10, 0x740);
        }

        PS2glDrawArrays(GL_TRIANGLES, 0, NbVertices);

        impPS2glHint(0xF10, 0x341);
        PS2glHint(0xF10, 0x341);

        if (GLI_g_bChromeEffectOnThisLayer)
        {
            {
                unsigned int hRef;
                hRef = SDL_REF_GetNewTextureIdMatrixRef((HIE_tdstSuperObject_*)G_pSO, GLI_g_NumberInList);
                SDL_AddRef(hCurrentSDL, hRef);
            }
            PS2glMatrixMode(GL_TEXTURE);
            PS2glLoadMatrixf(GLI_g_TEXTUREMATRIX_Dummy);
            g_TextMatrixIsIdentity = 0;
            GLI_g_LatestHadAChrome = 0;
            PS2glBegin(GL_TRIANGLES);
            PS2glEnd();
            GLI_g_NumberInList++;
        }

        GLI_NbSDLFaces += NbVertices / 3;

        SDL_IncNbElements(hCurrentSDL);

        GLI_g_DMA_SomethingWasDrawn = 1;
    }
}
