/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\Drivers\PS2GL\Src\u_SPGArray.cpp */

#include <stddef.h>
#include "r3/ENG.h"
#include "r3/GLIMat.h"
#include "r3/GS.h"
#include "r3/PS2GL.h"
#include "r3/PS2GLInline.h"

extern "C" int CD_OpenFile(char* FileName);
extern "C" unsigned int CD_Length(int FileHandle);
extern "C" unsigned int CD_Seek(int FileHandle, int Position, int WhereFrom);
extern "C" int CD_Read(int FileHandle, char* Buffer, int Size);
extern "C" void CD_Close(int FileHandle);
extern "C" void PS2glGenTextures(unsigned int NbTextures, unsigned int* pTextureNames);
extern "C" void PS2glBindTexture(unsigned int target, unsigned int texture);
extern "C" void PS2glColorTableEXT(unsigned int target, unsigned int internalFormat, int width, unsigned int format, unsigned int type, void* data);
extern "C" void PS2glTexImage2D(unsigned int target, int level, int components, int width, int height, int border, unsigned int format, unsigned int type, void* pixels);
extern "C" void GLI_vInitGLProjectionMatrix(void);
extern "C" void PS2glMatrixMode(unsigned int mode);
extern "C" void PS2glLoadMatrixf(const float* pMatrix);
extern "C" void GLI_vClearSendMatStates(void);
extern "C" void PS2glNormalPointer(int type, int stride, void* pointer);
extern "C" void PS2glTexCoordPointer(int size, unsigned int type, int stride, void* pointer);
extern "C" void PS2glColorPointer(int size, unsigned int type, int stride, void* pointer);
extern "C" void PS2glVertexPointer(int size, unsigned int type, int stride, void* pointer);
extern "C" void PS2glInternalDrawArrays(int mode, int first, int count, int stride, int flags);

typedef struct aggregate aggregate;
typedef struct C_VertexArrayContainer C_VertexArrayContainer;
typedef struct tagGLprimbuf tagGLprimbuf;
typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct tagGsSetTex tagGsSetTex;
typedef struct sceGsTest sceGsTest;
typedef struct tagListData tagListData;
typedef struct sceGsPrim sceGsPrim;
typedef struct tagGsLoadImage tagGsLoadImage;
typedef struct tagGLcontext tagGLcontext;
typedef struct sceGsPrmode sceGsPrmode;
typedef struct tagGScontext tagGScontext;

extern "C" void GLI_DRV_SendMaterialToViewport(GLI_tdstMaterial_* pMat);

struct C_LoadingScreen {
    int LoadTexture(char* TextureFileName, unsigned int** ppTextureData, unsigned int* pTextureName);
};

struct C_VertexArrayContainer {
    unsigned int m_CurrentFrameIndex; /* +0x0 */
    int m_pV[2]; /* +0x4 */
    int m_pC[2]; /* +0xc */
    int m_pT[2]; /* +0x14 */
    int m_TotalNbVertices; /* +0x1c */
    int m_CurrentIndex; /* +0x20 */
    unsigned int m_bMatrixWasSet; /* +0x24 */
    unsigned char _extractor_padding_00[8]; /* implicitly added by extractor; +0x28..0x2f */
    float m_Matrix[4][4] __attribute__((aligned(16))); /* +0x30 */
    GLI_tdstMaterial_* m_pMat; /* +0x70 */
    int m_AnimatedTextureToUse; /* +0x74 */
    C_VertexArrayContainer(unsigned int NbSprites);
    ~C_VertexArrayContainer();
    void UnAcquireAndDraw(unsigned int NbSprites);
    void SetMatrix(float (*pMatrix)[4][4]);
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

struct sceGsTest {
    unsigned short ATE : 1; /* bit 0, byte +0x0 */
    unsigned short ATST : 3; /* bit 1, byte +0x0 */
    unsigned short AREF : 8; /* bit 4, byte +0x0 */
    unsigned short AFAIL : 2; /* bit 12, byte +0x0 */
    unsigned short DATE : 1; /* bit 14, byte +0x0 */
    unsigned short DATM : 1; /* bit 15, byte +0x0 */
    unsigned char ZTE : 1; /* bit 16, byte +0x2 */
    unsigned char ZTST : 2; /* bit 17, byte +0x2 */
    unsigned char pad19 : 5; /* bit 19, byte +0x2 */
    unsigned char _extractor_padding_00[4];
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
    int* pnColorMatMasks; /* +0x6c24 */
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

struct tagGSModFlgs {
    unsigned long PRIM_Modified : 1;
    unsigned long RGBAQ_Modified : 1;
    unsigned long ST_Modified : 1;
    unsigned long UV_Modified : 1;
    unsigned long XYZF2_Modified : 1;
    unsigned long XYZ2_Modified : 1;
    unsigned long TEX0_1_Modified : 1;
    unsigned long TEX0_2_Modified : 1;
    unsigned long CLAMP_1_Modified : 1;
    unsigned long CLAMP_2_Modified : 1;
    unsigned long FOG_Modified : 1;
    unsigned long XYZF3_Modified : 1;
    unsigned long XYZ3_Modified : 1;
    unsigned long TEX1_1_Modified : 1;
    unsigned long TEX1_2_Modified : 1;
    unsigned long TEX2_1_Modified : 1;
    unsigned long TEX2_2_Modified : 1;
    unsigned long XYOFFSET_1_Modified : 1;
    unsigned long XYOFFSET_2_Modified : 1;
    unsigned long PRMODECONT_Modified : 1;
    unsigned long PRMODE_Modified : 1;
    unsigned long TEXCLUT_Modified : 1;
    unsigned long SCANMSK_Modified : 1;
    unsigned long MIPTBP1_1_Modified : 1;
    unsigned long MIPTBP1_2_Modified : 1;
    unsigned long MIPTBP2_1_Modified : 1;
    unsigned long MIPTBP2_2_Modified : 1;
    unsigned long TEXA_Modified : 1;
    unsigned long FOGCOL_Modified : 1;
    unsigned long TEXFLUSH_Modified : 1;
    unsigned long SCISSOR_1_Modified : 1;
    unsigned long SCISSOR_2_Modified : 1;
    unsigned char ALPHA_1_Modified : 1;
    unsigned char ALPHA_2_Modified : 1;
    unsigned char DIMX_Modified : 1;
    unsigned char DTHE_Modified : 1;
    unsigned char COLCLAMP_Modified : 1;
    unsigned char TEST_1_Modified : 1;
    unsigned char TEST_2_Modified : 1;
    unsigned char PABE_Modified : 1;
    unsigned char _extractor_padding_00[3];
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
    /* aggregate */ tagGSModFlgs ModFlgs; /* +0x1b0 */
    /* aggregate */ tagGSModFlgs GlobalModFlgs; /* +0x1b8 */
    QWORD PackageBuffer[518]; /* +0x1c0 */
    int iBufCount; /* +0x2220 */
    QWORD* pqCurrent; /* +0x2224 */
    sceGifTag* pCurTag; /* +0x2228 */
    signed char iRegs; /* +0x222c */
};

int GLI_g_hVAContainer;
int VAC_g_CurrentpV;
int VAC_g_CurrentpC;
int VAC_g_CurrentpT;
int VAC_g_NbSpritesLefts;
unsigned int VAC_g_CurrentNbSprites;
int GLI_g_AnimatedTextureToUse;
tagGLcontext g_PS2glContext;
tagGScontext g_gsContext;
void (*PS2glLiberator)(void*);
void* (*PS2glAllocator64)(unsigned int);

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
extern "C" void VAC_SetMaterial(void* hContainer, GLI_tdstMaterial_* pMat);
extern "C" void VAC_UnAcquireAndDraw(void* hContainer, unsigned int NbSprites);
extern "C" int VAC_Acquire(void* hContainer, float (*pMatrix)[4][4], GLI_tdstMaterial_* pMat);
extern "C" void VAC_ReinitForNewFrame(void* hContainer);
extern "C" void VAC_Destroy(void* hContainer);
extern "C" void* VAC_Create(unsigned int NbSprites);

/* Reconstructed from the retail disassembly (asm/.../u_SPGArray.s, 0x002cf140).
   Notes on the recovered shape:
   - the whole body is guarded by 'if (NbSprites != 0)'; the tail always adds
     NbSprites * 6 to m_CurrentIndex (recomputed there, not reused from s0).
   - GLI_vInitGLProjectionMatrix is called with no argument; the retail passes
     no argument either (a0 keeps its old value), and NbSprites * 6 is
     computed in the call's delay slot.
   - the depth-function block is the PS2GL library's impPS2glDepthFunc switch
     (cases 0x200/0x207/0x203/0x201 in that order), and the GS context is
     updated through byte accesses, which needs ZTE/ZTST and the ModFlgs flags
     32-39 in unsigned char bitfield containers.
   - the retail calls PS2glNormalPointer with three arguments (no size), the
     other three pointer calls with four. */

C_VertexArrayContainer::~C_VertexArrayContainer()
{
    if (m_pV[0] != 0) {
        PS2glLiberator((void*)m_pV[0]);
        m_pV[0] = 0;
    }
    if (m_pV[1] != 0) {
        PS2glLiberator((void*)m_pV[1]);
        m_pV[1] = 0;
    }
    if (m_pC[0] != 0) {
        PS2glLiberator((void*)m_pC[0]);
        m_pC[0] = 0;
    }
    if (m_pC[1] != 0) {
        PS2glLiberator((void*)m_pC[1]);
        m_pC[1] = 0;
    }
    if (m_pT[0] != 0) {
        PS2glLiberator((void*)m_pT[0]);
        m_pT[0] = 0;
    }
    if (m_pT[1] != 0) {
        PS2glLiberator((void*)m_pT[1]);
        m_pT[1] = 0;
    }
}

void C_VertexArrayContainer::SetMatrix(float (*pMatrix)[4][4])
{
    float (*pDst)[4][4];
    if (pMatrix != 0) {
        m_bMatrixWasSet = 1;
        pDst = &m_Matrix;
        asm {
            lqc2 vf1, 0x0(pMatrix)
            lqc2 vf2, 0x10(pMatrix)
            lqc2 vf3, 0x20(pMatrix)
            lqc2 vf4, 0x30(pMatrix)
            sqc2 vf1, 0x0(pDst)
            sqc2 vf2, 0x10(pDst)
            sqc2 vf3, 0x20(pDst)
            sqc2 vf4, 0x30(pDst)
        }
    } else {
        m_bMatrixWasSet = 0;
    }
}

void C_VertexArrayContainer::UnAcquireAndDraw(unsigned int NbSprites)
{
    unsigned char zTst;
    void* pAnimaterTextureToUseSaved;
    unsigned int NbVertices;
    if (NbSprites != 0) {
        NbVertices = NbSprites * 6;
        GLI_vInitGLProjectionMatrix();
        if (m_bMatrixWasSet) {
            PS2glMatrixMode(GL_MODELVIEW);
            PS2glLoadMatrixf((float*)&m_Matrix);
        }
        if (m_pMat) {
            pAnimaterTextureToUseSaved = (void*)GLI_g_AnimatedTextureToUse;
            GLI_g_AnimatedTextureToUse = m_AnimatedTextureToUse;
            GLI_vClearSendMatStates();
            GLI_DRV_SendMaterialToViewport(m_pMat);
            g_PS2glContext.nEnableBits |= 0x800;
            g_gsContext.TEST_1.ZTE = 1;
            g_gsContext.ModFlgs.TEST_1_Modified = 1;
            zTst = 1;
            GLI_g_AnimatedTextureToUse = (int)pAnimaterTextureToUseSaved;
            switch (g_PS2glContext.eDepthFunc)
            {
            case GL_NEVER: zTst = 0; break;
            case GL_ALWAYS: zTst = 1; break;
            case GL_LEQUAL: zTst = 2; break;
            case GL_LESS: zTst = 3; break;
            case GL_EQUAL:
            case GL_GREATER:
            case GL_NOTEQUAL:
            case GL_GEQUAL:
                break;
            }
            g_gsContext.TEST_1.ZTST = zTst;
            g_gsContext.ModFlgs.TEST_1_Modified = 1;
            PS2glInlineDisable(GL_LIGHTING);
        }
        g_PS2glContext.eClippingFunction = 3;
        if (g_PS2glContext.uiDmaOmitDataBits & 0x600) {
            *g_PS2glContext.pnColorMatMasks &= ~0x200;
            *g_PS2glContext.pnColorMatMasks &= ~0x100;
        }
        g_PS2glContext.uiDmaOmitDataBits = 0;
        g_PS2glContext.uiFastPathBits = 1;
        PS2glNormalPointer(GL_FLOAT, -2, (void*)(((int*)&m_pV[0])[m_CurrentFrameIndex] + m_CurrentIndex * 16));
        PS2glTexCoordPointer(NbVertices, GL_FLOAT, -2, (void*)(((int*)&m_pT[0])[m_CurrentFrameIndex] + m_CurrentIndex * 16));
        PS2glColorPointer(NbVertices, GL_FLOAT, -2, (void*)(((int*)&m_pC[0])[m_CurrentFrameIndex] + m_CurrentIndex * 16));
        PS2glVertexPointer(NbVertices, GL_FLOAT, -2, (void*)(((int*)&m_pV[0])[m_CurrentFrameIndex] + m_CurrentIndex * 16));
        PS2glInternalDrawArrays(4, 0, NbVertices, g_PS2glContext.VertexArray.stride, 1);
        g_PS2glContext.eClippingFunction = 3;
    }
    m_CurrentIndex += NbSprites * 6;
}

void* VAC_Create(unsigned int NbSprites)
{
    return new C_VertexArrayContainer(NbSprites);
}

void VAC_Destroy(void* hContainer)
{
    C_VertexArrayContainer* pContainer;
    pContainer = (C_VertexArrayContainer*)hContainer;
    if (pContainer != 0) {
        delete pContainer;
    }
}

void VAC_ReinitForNewFrame(void* hContainer)
{
    C_VertexArrayContainer* pContainer;
    pContainer = (C_VertexArrayContainer*)hContainer;
    pContainer->m_CurrentFrameIndex ^= 1;
    pContainer->m_CurrentIndex = 0;
}

int VAC_Acquire(void* hContainer, float (*pMatrix)[4][4], GLI_tdstMaterial_* pMat)
{
    C_VertexArrayContainer* pContainer;
    int nbSpritesLeft;
    pContainer = (C_VertexArrayContainer*)hContainer;
    pContainer->SetMatrix(pMatrix);
    pContainer->m_AnimatedTextureToUse = GLI_g_AnimatedTextureToUse;
    pContainer->m_pMat = pMat;
    VAC_g_CurrentpV = pContainer->m_pV[pContainer->m_CurrentFrameIndex] + pContainer->m_CurrentIndex * 16;
    VAC_g_CurrentpC = pContainer->m_pC[pContainer->m_CurrentFrameIndex] + pContainer->m_CurrentIndex * 16;
    VAC_g_CurrentpT = pContainer->m_pT[pContainer->m_CurrentFrameIndex] + pContainer->m_CurrentIndex * 16;
    nbSpritesLeft = (pContainer->m_TotalNbVertices - pContainer->m_CurrentIndex) / 6;
    VAC_g_NbSpritesLefts = nbSpritesLeft;
    if (nbSpritesLeft < 0) {
        VAC_g_NbSpritesLefts = 0;
    }
    VAC_g_CurrentNbSprites = 0;
    return VAC_g_NbSpritesLefts;
}

void VAC_UnAcquireAndDraw(void* hContainer, unsigned int NbSprites)
{
    C_VertexArrayContainer* pContainer;
    pContainer = (C_VertexArrayContainer*)hContainer;
    pContainer->UnAcquireAndDraw(NbSprites + VAC_g_CurrentNbSprites);
    VAC_g_CurrentpV = 0;
    VAC_g_CurrentpC = 0;
    VAC_g_CurrentpT = 0;
    VAC_g_NbSpritesLefts = 0;
    VAC_g_CurrentNbSprites = 0;
}

void VAC_SetMaterial(void* hContainer, GLI_tdstMaterial_* pMat)
{
    C_VertexArrayContainer* pContainer;
    pContainer = (C_VertexArrayContainer*)hContainer;
    pContainer->m_AnimatedTextureToUse = GLI_g_AnimatedTextureToUse;
    pContainer->m_pMat = pMat;
}

int C_LoadingScreen::LoadTexture(char* TextureFileName, unsigned int** ppTextureData, unsigned int* pTextureName)
{
    unsigned int SizeOfFile;
    int hFile;
    unsigned char* pData;
    S_TXR_Header_* pHeader;
    hFile = CD_OpenFile(TextureFileName);
    if (hFile < 0) {
        return 0;
    }
    SizeOfFile = CD_Length(hFile);
    CD_Seek(hFile, 0, 0);
    *ppTextureData = (unsigned int*)PS2glAllocator64(SizeOfFile);
    CD_Read(hFile, (char*)*ppTextureData, (int)SizeOfFile);
    PS2glGenTextures(1, pTextureName);
    pHeader = (S_TXR_Header_*)*ppTextureData;
    pData = (unsigned char*)(pHeader + 1);
    PS2glBindTexture(GL_TEXTURE_2D, *pTextureName);
    g_PS2glContext.eTexUserMaintainMode = 2;
    g_PS2glContext.eTexConvMode = 3;
    g_PS2glContext.eClutConvMode = 2;
    if (pHeader->Flags & 1) {
        PS2glColorTableEXT(0xDE1, 0x8058, 0x10, 0x1908, 0x1401, pData);
        PS2glTexImage2D(GL_TEXTURE_2D, 0, GL_COLOR_INDEX, pHeader->SizeX, pHeader->SizeY, 0, GL_COLOR_INDEX4_EXT, GL_UNSIGNED_BYTE, pData + 0x40);
    } else {
        PS2glColorTableEXT(0xDE1, 0x8058, 0x100, 0x1908, 0x1401, pData);
        PS2glTexImage2D(GL_TEXTURE_2D, 0, GL_COLOR_INDEX, pHeader->SizeX, pHeader->SizeY, 0, GL_COLOR_INDEX8_EXT, GL_UNSIGNED_BYTE, pData + 0x400);
    }
    CD_Close(hFile);
    return 1;
}
