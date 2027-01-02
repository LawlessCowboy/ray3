/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\Drivers\PS2GL\Src\Picture.cpp */

#include <stddef.h>
#include "r3/ENG.h"
#include "r3/GS.h"
#include "r3/PS2GL.h"

typedef struct aggregate aggregate;
typedef struct tagGLprimbuf tagGLprimbuf;
typedef struct tD_CHCR tD_CHCR;
typedef struct sceDmaChan sceDmaChan;
typedef struct tagGsLoadImage tagGsLoadImage;
typedef struct tagListData tagListData;
typedef struct sceGsTest sceGsTest;
typedef struct tagGsSetTex tagGsSetTex;
typedef struct sceGsPrim sceGsPrim;
typedef struct sceGsFinish sceGsFinish;
typedef struct sceGsStoreImage sceGsStoreImage;
typedef struct tagGLcontext tagGLcontext;
typedef struct sceGsPrmode sceGsPrmode;
typedef struct tagGScontext tagGScontext;

struct C_BaseFx {
    /* Recovered fields also present in SFX/FxList.cpp. */
    unsigned int m_FogIsOn_saved; /* +0x0 */
    unsigned int m_FogColor_saved; /* +0x4 */
    float m_fFogOOStartMinusEnd_saved; /* +0x8 */
    float m_fFogEnd_saved; /* +0xc */
    unsigned int m_FogIsOn; /* +0x10 */
    unsigned int m_FogColor; /* +0x14 */
    float m_fFogOOStartMinusEnd; /* +0x18 */
    float m_fFogEnd; /* +0x1c */
    int m_pSearchKey; /* +0x20 */
    void SetCurrentFog(void);
};

extern int GLI_BIG_GLOBALS_xFogIsOn;
extern float g_fFogEnd;
extern float GLI_g_OOStartMinusEnd;
extern unsigned int GLI_g_CurrentSDLFogColor;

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

struct tD_CHCR {
    unsigned int DIR : 1; /* bit 0, byte +0x0 */
    unsigned int p0 : 1; /* bit 1, byte +0x0 */
    unsigned int MOD : 2; /* bit 2, byte +0x0 */
    unsigned int ASP : 2; /* bit 4, byte +0x0 */
    unsigned int TTE : 1; /* bit 6, byte +0x0 */
    unsigned int TIE : 1; /* bit 7, byte +0x0 */
    unsigned int STR : 1; /* bit 8, byte +0x0 */
    unsigned int p1 : 7; /* bit 9, byte +0x0 */
    unsigned int TAG : 16; /* bit 16, byte +0x0 */
};

struct sceDmaChan {
    tD_CHCR chcr; /* +0x0 */
    unsigned int p0[3]; /* +0x4 */
    int madr; /* +0x10 */
    unsigned int p1[3]; /* +0x14 */
    unsigned int qwc; /* +0x20 */
    unsigned int p2[3]; /* +0x24 */
    _sceDmaTag* tadr; /* +0x30 */
    unsigned int p3[3]; /* +0x34 */
    int as0; /* +0x40 */
    unsigned int p4[3]; /* +0x44 */
    int as1; /* +0x50 */
    unsigned int p5[3]; /* +0x54 */
    unsigned int p6[4]; /* +0x60 */
    unsigned int p7[4]; /* +0x70 */
    int sadr; /* +0x80 */
    unsigned int p8[3]; /* +0x84 */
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

struct sceGsTest {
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

struct sceGsPrim {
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

struct sceGsFinish {
    unsigned long pad00; /* +0x0 */
};

struct sceGsStoreImage {
    unsigned int vifcode[4]; /* +0x0 */
    sceGifTag giftag; /* +0x10 */
    sceGsBitbltbuf bitbltbuf; /* +0x20 */
    long bitbltbufaddr; /* +0x28 */
    sceGsTrxpos trxpos; /* +0x30 */
    long trxposaddr; /* +0x38 */
    sceGsTrxreg trxreg; /* +0x40 */
    long trxregaddr; /* +0x48 */
    sceGsFinish finish; /* +0x50 */
    long finishaddr; /* +0x58 */
    sceGsTrxdir trxdir; /* +0x60 */
    long trxdiraddr; /* +0x68 */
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

struct sceGsPrmode {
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

struct tagGScontext {
    sceGsPrim PRIM; /* +0x0 */
    sceGsRgbaq RGBAQ; /* +0x8 */
    sceGsSt ST; /* +0x10 */
    sceGsUv UV; /* +0x18 */
    sceGsXyzf XYZF2; /* +0x20 */
    sceGsXyz XYZ2; /* +0x28 */
    sceGsTex0 TEX0_1; /* +0x30 */
    sceGsTex0 TEX0_2; /* +0x38 */
    sceGsClamp CLAMP_1; /* +0x40 */
    sceGsClamp CLAMP_2; /* +0x48 */
    sceGsFog FOG; /* +0x50 */
    sceGsXyzf XYZF3; /* +0x58 */
    sceGsXyz XYZ3; /* +0x60 */
    sceGsTex1 TEX1_1; /* +0x68 */
    sceGsTex1 TEX1_2; /* +0x70 */
    sceGsTex2 TEX2_1; /* +0x78 */
    sceGsTex2 TEX2_2; /* +0x80 */
    sceGsXyoffset XYOFFSET_1; /* +0x88 */
    sceGsXyoffset XYOFFSET_2; /* +0x90 */
    sceGsPrmodecont PRMODECONT; /* +0x98 */
    sceGsPrmode PRMODE; /* +0xa0 */
    sceGsTexclut TEXCLUT; /* +0xa8 */
    sceGsScanmsk SCANMSK; /* +0xb0 */
    sceGsMiptbp1 MIPTBP1_1; /* +0xb8 */
    sceGsMiptbp1 MIPTBP1_2; /* +0xc0 */
    sceGsMiptbp2 MIPTBP2_1; /* +0xc8 */
    sceGsMiptbp2 MIPTBP2_2; /* +0xd0 */
    sceGsTexa TEXA; /* +0xd8 */
    sceGsFogcol FOGCOL; /* +0xe0 */
    tagsceGsReg TEXFLUSH; /* +0xe8 */
    sceGsScissor SCISSOR_1; /* +0xf0 */
    sceGsScissor SCISSOR_2; /* +0xf8 */
    sceGsAlpha ALPHA_1; /* +0x100 */
    sceGsAlpha ALPHA_2; /* +0x108 */
    sceGsDimx DIMX; /* +0x110 */
    sceGsDthe DTHE; /* +0x118 */
    sceGsColclamp COLCLAMP; /* +0x120 */
    sceGsTest TEST_1; /* +0x128 */
    sceGsTest TEST_2; /* +0x130 */
    sceGsPabe PABE; /* +0x138 */
    sceGsFba FBA_1; /* +0x140 */
    sceGsFba FBA_2; /* +0x148 */
    sceGsFrame FRAME_1; /* +0x150 */
    sceGsFrame FRAME_2; /* +0x158 */
    sceGsZbuf ZBUF_1; /* +0x160 */
    sceGsZbuf ZBUF_2; /* +0x168 */
    sceGsBitbltbuf BITBLTBUF; /* +0x170 */
    sceGsTrxpos TRXPOS; /* +0x178 */
    sceGsTrxreg TRXREG; /* +0x180 */
    sceGsTrxdir TRXDIR; /* +0x188 */
    tagsceGsReg HWREG; /* +0x190 */
    sceGsSignal SIGNAL; /* +0x198 */
    tagsceGsReg FINISH; /* +0x1a0 */
    sceGsLabel LABEL; /* +0x1a8 */
    /* aggregate */ int ModFlgs; /* +0x1b0 */
    unsigned char _extractor_padding_00[4]; /* implicitly added by extractor; +0x1b4..0x1b7 */
    /* aggregate */ int GlobalModFlgs; /* +0x1b8 */
    unsigned char _extractor_padding_01[4]; /* implicitly added by extractor; +0x1bc..0x1bf */
    QWORD PackageBuffer[518]; /* +0x1c0 */
    int iBufCount; /* +0x2220 */
    QWORD* pqCurrent; /* +0x2224 */
    sceGifTag* pCurTag; /* +0x2228 */
    signed char iRegs; /* +0x222c */
};

int GLI_g_bAskedToTakeAPicture;
static unsigned char GLI_g_aPictureData[81924];
extern "C" void PS2MC_fn_vSaveScreenShot(char* _pData, char* _pFileName);
tagGScontext g_gsContext;
int YRES;
int XRES;
tagGLcontext g_PS2glContext;

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
extern "C" void GLI_vSavePicture(char* Name);
extern "C" void GLI_vTakePicture(void);
extern "C" void GLI_vAskToTakePicture(void);
extern "C" void GLI_vUncompress_256x256_Screenshot(unsigned char* pUncompressed, unsigned char* pCompressed);

extern "C" void GLI_vReduceBackBufferTo256x256(void);
extern "C" int sceGsSyncPath(int mode, unsigned short timeout);
extern "C" void PS2auxSwapBuffers(void);
extern "C" int AE_GetZBufferBase(void);
extern "C" unsigned short* PS2MC_GetScreenShotPreviewData(void);
void GLI_vGsStoreFrameBufferIntoCompressed256x256(unsigned char* _pDestinationBuffer, short _ScreenRam, int _WIDTH, int _HEIGHT, short _CurrentPSM);
void GLI_vGsStoreFrameBufferInto128x128x16(unsigned short* _pDestinationBuffer, short _ScreenRam, int _WIDTH, int _HEIGHT, short _CurrentPSM);

extern "C" sceDmaChan* sceDmaGetChan(int id);
extern "C" int sceGsSetDefStoreImage(sceGsStoreImage* sp, short sbp, short sbw, short spsm, short x, short y, short w, short h);
extern "C" int sceGsExecStoreImage(sceGsStoreImage* sp, void* dstaddr);
extern "C" void FlushCache(int operation);
extern "C" void InvalidDCache(void* start, void* end);
extern "C" void* malloc(size_t size);
extern "C" void free(void* ptr);

void GLI_vGsStoreFrameBufferIntoCompressed256x256(unsigned char* _pDestinationBuffer, short _ScreenRam, int _WIDTH, int _HEIGHT, short _CurrentPSM)
{
    sceGsStoreImage gssi;
    unsigned char* pUV;
    unsigned char* pTempLine;
    int y;
    int x;
    sceDmaChan* d1;
    unsigned char* pRam;
    unsigned char* param0;
    unsigned char* pDestUV;
    float V1[4];
    float V2[4];
    float V3[4];
    float V4[4];
    float V5[4];
    float VRGB[4];
    float VYUV[4];

    d1 = sceDmaGetChan(1);
    sceDmaGetChan(2);

    pUV = _pDestinationBuffer + 0x10000;
    pTempLine = (unsigned char*)malloc(640 * 4);

    V1[0] = 0.0f;
    V1[1] = 128.0f;
    V1[2] = 128.0f;
    V1[3] = 0.0f;
    V5[0] = 255.0f;
    V5[1] = 255.0f;
    V5[2] = 255.0f;
    V5[3] = 255.0f;
    V2[0] = 0.299f;
    V2[1] = -0.169f;
    V2[2] = 0.5f;
    V3[0] = 0.587f;
    V4[0] = 0.114f;
    V3[1] = -0.332f;
    V4[1] = 0.5f;
    V3[2] = -0.419f;
    V4[2] = -0.0813f;

    {
        float* p1 = V1;
        float* p2 = V2;
        float* p3 = V3;
        float* p4 = V4;
        float* p5 = V5;
        asm {
            lqc2 vf1, 0(p1)
            lqc2 vf2, 0(p2)
            lqc2 vf3, 0(p3)
            lqc2 vf4, 0(p4)
            lqc2 vf5, 0(p5)
        }
    }

    for (y = 0; y < 256; y++)
    {
        sceGsSetDefStoreImage(&gssi, _ScreenRam, _WIDTH >> 6, _CurrentPSM, 0, y, _WIDTH, 1);
        FlushCache(0);
        sceGsExecStoreImage(&gssi, pTempLine);
        sceGsSyncPath(0, 0);
        InvalidDCache(pTempLine, pTempLine + _WIDTH * 4);
        d1->chcr.TTE = 1;

        param0 = _pDestinationBuffer + y * 256;
        pDestUV = pUV + (y >> 1) * 128;

        for (x = 0; x < 256; x++)
        {
            pRam = pTempLine + x * 4;

            VYUV[0] = (unsigned int)pRam[2];
            VYUV[1] = (unsigned int)pRam[1];
            VYUV[2] = (unsigned int)pRam[0];

            {
                float* p1 = VYUV;
                float* p2 = VRGB;
                asm {
                    lqc2 vf6, 0(p1)
                    vmulax.xyzw ACC, vf2, vf6x
                    vmadday.xyzw ACC, vf3, vf6y
                    vmaddz.xyzw vf7, vf4, vf6z
                    vadd.xyzw vf7, vf7, vf1
                    vmini.xyzw vf7, vf7, vf5
                    vmax.xyzw vf7, vf7, vf0
                    sqc2 vf7, 0(p2)
                }
            }

            param0[x] = (unsigned int)VRGB[0];
            pDestUV[x >> 1] = ((unsigned char)(unsigned int)VRGB[1] & 0xF0) | ((unsigned char)(unsigned int)VRGB[2] >> 4);
        }
    }

    free(pTempLine);
}

void GLI_vUncompress_256x256_Screenshot(unsigned char* pUncompressed, unsigned char* pCompressed)
{
    int x;
    int y;
    unsigned char* pSrcY;
    unsigned char* pSrcUV;
    unsigned char* pDest;
    int U;
    float V1[4];
    float V2[4];
    float V3[4];
    float V4[4];
    float V5[4];
    float VYUV[4];
    float VRGB[4];

    pSrcY = pCompressed;
    pDest = pUncompressed;

    V1[0] = 0.0f;
    V1[1] = 128.0f;
    V1[2] = 128.0f;
    V1[3] = 0.0f;
    V5[0] = 255.0f;
    V5[1] = 255.0f;
    V5[2] = 255.0f;
    V5[3] = 255.0f;
    V2[0] = 1.0f;
    V2[1] = 1.0f;
    V2[2] = 1.0f;
    V3[0] = -0.0009267f;
    V4[0] = 1.4016868f;
    V3[1] = -0.3436954f;
    V4[1] = -0.714169f;
    V3[2] = 1.7721604f;
    V4[2] = 0.0009902f;

    /* VU0 macro-mode YUV->RGB: MWCC cannot emit lqc2/sqc2/v* from C.
       The (unsigned) float conversions below need MWCC 3.0.3 (3.0.1 calls fptoui). */
    {
        float* p1 = V1;
        float* p2 = V2;
        float* p3 = V3;
        float* p4 = V4;
        float* p5 = V5;
        asm {
            lqc2 vf1, 0(p1)
            lqc2 vf2, 0(p2)
            lqc2 vf3, 0(p3)
            lqc2 vf4, 0(p4)
            lqc2 vf5, 0(p5)
        }
    }

    for (y = 0; y < 256; y++)
    {
        pSrcUV = pCompressed + 0x10000 + (y >> 1) * 128;
        for (x = 0; x < 256; x++)
        {
            VYUV[0] = (unsigned int)*pSrcY++;
            U = *pSrcUV;
            pSrcUV += x & 1;
            VYUV[2] = (U & 0x0F) << 4;
            VYUV[1] = U & 0xF0;
            {
                float* p1 = VYUV;
                float* p2 = VRGB;
                asm {
                    lqc2 vf6, 0(p1)
                    vsub.xyzw vf6, vf6, vf1
                    vmulax.xyzw ACC, vf2, vf6x
                    vmadday.xyzw ACC, vf3, vf6y
                    vmaddz.xyzw vf7, vf4, vf6z
                    vmini.xyzw vf7, vf7, vf5
                    vmax.xyzw vf7, vf7, vf0
                    sqc2 vf7, 0(p2)
                }
            }
            pDest[0] = (unsigned int)VRGB[2];
            pDest[1] = (unsigned int)VRGB[1];
            pDest[2] = (unsigned int)VRGB[0];
            pDest += 3;
        }
    }
}

void GLI_vAskToTakePicture(void)
{
    GLI_g_bAskedToTakeAPicture = 1;
}

void GLI_vTakePicture(void)
{
    GLI_vReduceBackBufferTo256x256();
    sceGsSyncPath(0, 0);
    PS2auxSwapBuffers();
    sceGsSyncPath(0, 0);
    GLI_vGsStoreFrameBufferIntoCompressed256x256(GLI_g_aPictureData, AE_GetZBufferBase() * 32, XRES, YRES, g_gsContext.FRAME_1.PSM);
    GLI_vGsStoreFrameBufferInto128x128x16(PS2MC_GetScreenShotPreviewData(), AE_GetZBufferBase() * 32, XRES, YRES, g_gsContext.FRAME_1.PSM);
}

void GLI_vSavePicture(char* Name)
{
    PS2MC_fn_vSaveScreenShot((char*)GLI_g_aPictureData, Name);
}

void C_BaseFx::SetCurrentFog(void)
{
    m_FogColor = GLI_g_CurrentSDLFogColor;
    m_fFogOOStartMinusEnd = GLI_g_OOStartMinusEnd;
    m_fFogEnd = g_fFogEnd;
    m_FogIsOn = GLI_BIG_GLOBALS_xFogIsOn;
}
