/* D:\dev\R3\Version13\ps2\PS2GL20\Src\PS2GL\PS2GL_Matrix.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct tagGLtexblock tagGLtexblock;
typedef struct _sceDmaTag _sceDmaTag;
typedef struct anon_0 anon_0;
typedef struct tagGLprimbuf tagGLprimbuf;
typedef struct anon_1 anon_1;
typedef struct anon_5 anon_5;
typedef struct anon_7 anon_7;
typedef struct anon_4 anon_4;
typedef struct tagGsLoadImage tagGsLoadImage;
typedef struct tagGLtexindex tagGLtexindex;
typedef struct tag_GLtexture_set tag_GLtexture_set;
typedef struct tagListData tagListData;
typedef union unFunction unFunction;
typedef struct tagGLlistnode tagGLlistnode;
typedef struct tagGLlistcalls tagGLlistcalls;
typedef struct anon_3 anon_3;
typedef struct anon_9 anon_9;
typedef struct anon_11 anon_11;
typedef struct anon_8 anon_8;
typedef struct anon_10 anon_10;
typedef struct anon_6 anon_6;
typedef struct tagGsSetTex tagGsSetTex;
typedef struct anon_2 anon_2;
typedef struct tagListNodeSingle tagListNodeSingle;
typedef struct tagListNode tagListNode;
typedef struct tag_GLtexture_image tag_GLtexture_image;
typedef struct tag_GLtexture tag_GLtexture;
typedef struct tagGLlistpool tagGLlistpool;
typedef struct tagGLtexname tagGLtexname;
typedef struct tag_GLlight tag_GLlight;
typedef struct tag_GLmaterial tag_GLmaterial;
typedef struct tagGLArrayInfo tagGLArrayInfo;
typedef struct tagGLcontext tagGLcontext;
typedef struct _GL_BUFFERINFO _GL_BUFFERINFO;
typedef struct tagstVIFCode tagstVIFCode;
typedef struct tagGLlistdatas tagGLlistdatas;

struct tagGLtexblock {
    unsigned int nTexID : 10; /* bit 0, byte +0x0 */
    int nStart : 11; /* bit 10, byte +0x0 */
    int nLength : 11; /* bit 21, byte +0x0 */
};

struct _sceDmaTag {
    unsigned short qwc; /* +0x0 */
    unsigned char mark; /* +0x2 */
    unsigned char id; /* +0x3 */
    _sceDmaTag* next; /* +0x4 */
    unsigned int p[2]; /* +0x8 */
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

struct anon_1 {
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
    anon_1 bitbltbuf; /* +0x10 */
    long bitbltbufaddr; /* +0x18 */
    anon_5 trxpos; /* +0x20 */
    long trxposaddr; /* +0x28 */
    anon_7 trxreg; /* +0x30 */
    long trxregaddr; /* +0x38 */
    anon_4 trxdir; /* +0x40 */
    long trxdiraddr; /* +0x48 */
};

struct tagGLtexindex {
    unsigned int nTexID : 10; /* bit 0, byte +0x0 */
    int nStart : 11; /* bit 10, byte +0x0 */
};

struct tag_GLtexture_set {
    float vTexEnvColor[4]; /* +0x0 */
    unsigned int eTexEnvMode; /* +0x10 */
    unsigned int nTexGenBits; /* +0x14 */
    unsigned short nTexGenModeS; /* +0x18 */
    unsigned short nTexGenModeT; /* +0x1a */
    unsigned short nTexGenModeR; /* +0x1c */
    unsigned short nTexGenModeQ; /* +0x1e */
    float vTexGenCoeffS[4]; /* +0x20 */
    float vTexGenCoeffT[4]; /* +0x30 */
    float vTexGenCoeffR[4]; /* +0x40 */
    float vTexGenCoeffQ[4]; /* +0x50 */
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

union unFunction {
    void (*pfnPlayVoid)(void); /* +0x0 */
    void (*pfnPlayParam)(void*); /* +0x0 */
};

struct tagGLlistnode {
    unFunction pfns; /* +0x0 */
    int cbParamCount; /* +0x4 */
    unsigned char aParams[4]; /* +0x8 */
};

struct tagGLlistcalls {
    tagGLlistcalls* pNext; /* +0x0 */
    unsigned int cbCalls; /* +0x4 */
    tagGLlistnode aNodes[1]; /* +0x8 */
};

struct anon_3 {
    unsigned long pad00; /* +0x0 */
};

struct anon_9 {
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

struct anon_11 {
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

struct anon_10 {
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
    anon_9 tex0; /* +0x20 */
    long tex0addr; /* +0x28 */
    anon_11 tex1; /* +0x30 */
    long tex1addr; /* +0x38 */
    anon_8 miptbp1; /* +0x40 */
    long miptbp1addr; /* +0x48 */
    anon_10 miptbp2; /* +0x50 */
    long miptbp2addr; /* +0x58 */
    anon_6 clamp; /* +0x60 */
    long clampaddr; /* +0x68 */
};

struct anon_2 {
    float vObjectBS[4]; /* +0x0 */
    unsigned char bFinalCompile; /* +0x10 */
    unsigned int mode; /* +0x14 */
    tagGLprimbuf* pPrimBuf; /* +0x18 */
};

struct tagListNodeSingle {
    unsigned int nIndex; /* +0x0 */
    tagListData* pData; /* +0x4 */
};

struct tagListNode {
    tagListNode* pNext; /* +0x0 */
    unsigned int nIndex; /* +0x4 */
    int iSize; /* +0x8 */
    int apData[1]; /* +0xc */
};

struct tag_GLtexture_image {
    unsigned int target; /* +0x0 */
    int inputComponents; /* +0x4 */
    int width; /* +0x8 */
    int height; /* +0xc */
    unsigned int format; /* +0x10 */
    int pixels; /* +0x14 */
    int pixelsAux; /* +0x18 */
    int cbPixels; /* +0x1c */
    int cbPixelsAux; /* +0x20 */
    unsigned char pixelsChanged; /* +0x24 */
    unsigned char bConverted; /* +0x25 */
    unsigned char bUserMaintain; /* +0x26 */
    unsigned int uiSpan; /* +0x28 */
};

struct tag_GLtexture {
    float vTexBorderColor[4]; /* +0x0 */
    unsigned int eDimension; /* +0x10 */
    unsigned int eTexFilterMin; /* +0x14 */
    unsigned int eTexFilterMag; /* +0x18 */
    unsigned int eTexWrapS; /* +0x1c */
    unsigned int eTexWrapT; /* +0x20 */
    int Image[7]; /* +0x24 */
    int iClutOffset; /* +0x40 */
    int iClutSize; /* +0x44 */
    int clut; /* +0x48 */
    unsigned char bClutUserMaintain; /* +0x4c */
};

struct tagGLlistpool {
    unsigned int nFreeIndex; /* +0x0 */
    tagListNodeSingle aSingleIndex[64]; /* +0x4 */
    tagListNode* pFirstNode; /* +0x204 */
    tagListNode* pLastNode; /* +0x208 */
};

struct tagGLtexname {
    unsigned char bAllocated; /* +0x0 */
    unsigned char bResident; /* +0x1 */
    float fPrioritize; /* +0x4 */
    unsigned int eDimension; /* +0x8 */
    int iTexBlock; /* +0xc */
    tag_GLtexture* pTex1D; /* +0x10 */
    tag_GLtexture* pTex2D; /* +0x14 */
    tag_GLtexture* pTexCube; /* +0x18 */
};

struct tag_GLlight {
    float vAmbient[4]; /* +0x0 */
    float vDiffuse[4]; /* +0x10 */
    float vSpecular[4]; /* +0x20 */
    float vPosition[4]; /* +0x30 */
    float vDirection[4]; /* +0x40 */
    float fSpotExponent; /* +0x50 */
    float fSpotCutoff; /* +0x54 */
    float fCosCutoff; /* +0x58 */
    float fConstantAttenuation; /* +0x5c */
    float fLinearAttenuation; /* +0x60 */
    float fQuadraticAttenuation; /* +0x64 */
} __attribute__((aligned(16)));

struct tag_GLmaterial {
    float vAmbient[4]; /* +0x0 */
    float vDiffuse[4]; /* +0x10 */
    float vSpecular[4]; /* +0x20 */
    float vEmission[4]; /* +0x30 */
    float fShininess; /* +0x40 */
    float fAmbientIndex; /* +0x44 */
    float fDiffuseIndex; /* +0x48 */
    float fSpecularIndex; /* +0x4c */
} __attribute__((aligned(16)));

struct tagGLArrayInfo {
    int size; /* +0x0 */
    unsigned int type; /* +0x4 */
    int stride; /* +0x8 */
    int pointer; /* +0xc */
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
    anon_2* pCurParamBegin; /* +0x5ce8 */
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

struct _GL_BUFFERINFO {
    int iFrameBufferDepth; /* +0x0 */
    int iDepthBufferDepth; /* +0x4 */
    int iStencilBufferDepth; /* +0x8 */
    int iAccumBufferDepth; /* +0xc */
    int iAuxBufferBase; /* +0x10 */
    int iAuxBufferSize; /* +0x14 */
    int iAuxBufferPSM; /* +0x18 */
    int iAccumBufferBase; /* +0x1c */
    int iAccumBufferPSM; /* +0x20 */
    unsigned char bDoubleBufferMode; /* +0x24 */
    unsigned char bPlainBufferMode; /* +0x25 */
    int iScreenWidth; /* +0x28 */
    int iScreenHeight; /* +0x2c */
    int iSecondBufferWidth; /* +0x30 */
    int iSecondBufferHeight; /* +0x34 */
    int iSecondBufferWidthPower; /* +0x38 */
    int iSecondBufferHeightPower; /* +0x3c */
    int iSecondBufferBase; /* +0x40 */
    int iSecondBufferZBase; /* +0x44 */
    int iSecondBufferPSM; /* +0x48 */
    int iSecondBufferZPSM; /* +0x4c */
    int iSuperWidth; /* +0x50 */
    int iSuperHeight; /* +0x54 */
};

struct tagstVIFCode {
    unsigned short IMMEDIATE; /* +0x0 */
    unsigned char NUM; /* +0x2 */
    unsigned char CMD; /* +0x3 */
};

struct tagGLlistdatas {
    tagGLlistdatas* pNext; /* +0x0 */
    int apData[3]; /* +0x4 */
};

float matIdentity[4][4] = {
    { 1.0f, 0.0f, 0.0f, 0.0f },
    { 0.0f, 1.0f, 0.0f, 0.0f },
    { 0.0f, 0.0f, 1.0f, 0.0f },
    { 0.0f, 0.0f, 0.0f, 1.0f }
};
tagGLcontext g_PS2glContext;

float sinf(float);
float cosf(float);
float tanf(float);
float atanf(float);
void* memcpy(void*, const void*, unsigned int);

/* sqrt.s has no C form under the baseline (MWCC lowers sqrtf to a library
 * call), but the retail code inlines it, so use the project's asm-wrapper
 * style (see MTH_xSqrt in MECBhv.c). */
inline float PS2glSqrt(float x)
{
    float r = x;
    asm { sqrt.s r, r }
    return r;
}

void sceVu0MulMatrix(float dest[4][4], float left[4][4], float right[4][4]);
_GL_BUFFERINFO g_stBufferInfo;

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void PS2glInitContext(tagGLcontext* pCtx);
void impPS2glDepthRange(double zNear, double zFar);
void impPS2glViewport(int x, int y, int width, int height);
void PS2glViewOrg(float xOrg, float yOrg);
void impPS2glOrtho(float left, float right, float bottom, float top, float zNear, float zFar);
void PS2glGenOrthoMatrix(float (*m)[4], float left, float right, float bottom, float top, float zNear, float zFar);
void PS2glBoundingSphereParameters(float fov, float aspect, float zNear, float zFar, float zNearTolerantCulling, float zFarTolerantCulling);
void impPS2glFrustum(double left, double right, double bottom, double top, double zNear, double zFar);
void impPS2glPopMatrix(void);
void impPS2glPushMatrix(void);
void impPS2glLoadIdentity(void);
void impPS2glLoadMatrixf(float* m);
void impPS2glLoadMatrixd(double* m);
void impPS2glScalef(float x, float y, float z);
void impPS2glScaled(double x, double y, double z);
void impPS2glTranslatef(float x, float y, float z);
void impPS2glTranslated(double x, double y, double z);
void impPS2glRotatef(float angle, float x, float y, float z);
void impPS2glRotated(double angle, double x, double y, double z);
void impPS2glMultMatrixf(float* m);
void impPS2glMultMatrixd(double* dm);
void impPS2glMatrixMode(unsigned int mode);
void PS2glGenRotationMatrix(float angle, float x, float y, float z, float (*m)[4]);

void PS2glGenOrthoMatrix(float (*m)[4], float left, float right, float bottom, float top, float zNear, float zFar);
void sceVu0CopyMatrix(float dest[4][4], float src[4][4]);

/* Scoped peephole off: with it the pCurStack++ store and the source pointer
 * load keep retail's register order (measured pragma sweep; was EQUIVALENT). */

/* Not original source, needs cleaning up: scoped auto-inline so impPS2glLoadMatrixd inlines impPS2glLoadMatrixf. */
#pragma auto_inline on

/* Not original source, needs cleaning up: retail inlines a copy of
 * impPS2glLoadMatrixf whose matrix pointer is loaded before the source
 * quadwords; this inline copy reproduces that schedule. */
inline void PS2GL_vLoadMatrixfInline(float* m)
{
    __int128* dest;
    __int128 v0, v1, v2, v3;
    dest = (__int128*)g_PS2glContext.pCurMatrix;
    v0 = ((const volatile __int128*)m)[0];
    v1 = ((const volatile __int128*)m)[1];
    v2 = ((const volatile __int128*)m)[2];
    v3 = ((const volatile __int128*)m)[3];
    dest[0] = v0;
    dest[1] = v1;
    dest[2] = v2;
    dest[3] = v3;
    g_PS2glContext.bMatrixChanged = 1;
}

#pragma auto_inline reset

void PS2glGenRotationMatrix(float angle, float x, float y, float z, float (*m)[4]);
void sceVu0MulMatrix(float dest[4][4], float left[4][4], float right[4][4]);

void sceVu0MulMatrix(float dest[4][4], float left[4][4], float right[4][4]);

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void PS2glInitContext(tagGLcontext* pCtx);
void PS2glGenRotationMatrix(float angle, float x, float y, float z, float (*m)[4]);
void impPS2glMatrixMode(unsigned int mode);
void impPS2glMultMatrixd(double* dm);
void impPS2glMultMatrixf(float* m);
void impPS2glRotated(double angle, double x, double y, double z);
void impPS2glRotatef(float angle, float x, float y, float z);
void impPS2glTranslated(double x, double y, double z);
void impPS2glTranslatef(float x, float y, float z);
void impPS2glScaled(double x, double y, double z);
void impPS2glScalef(float x, float y, float z);
void impPS2glLoadMatrixd(double* m);
void impPS2glLoadMatrixf(float* m);
void impPS2glLoadIdentity(void);
void impPS2glPushMatrix(void);
void impPS2glPopMatrix(void);
void impPS2glFrustum(double left, double right, double bottom, double top, double zNear, double zFar);
void PS2glBoundingSphereParameters(float fov, float aspect, float zNear, float zFar, float zNearTolerantCulling, float zFarTolerantCulling);
void PS2glGenOrthoMatrix(float (*m)[4], float left, float right, float bottom, float top, float zNear, float zFar);
void impPS2glOrtho(float left, float right, float bottom, float top, float zNear, float zFar);
void PS2glViewOrg(float xOrg, float yOrg);
void impPS2glViewport(int x, int y, int width, int height);
void impPS2glDepthRange(double zNear, double zFar);

#pragma auto_inline on

#pragma auto_inline reset

#pragma auto_inline on

#pragma auto_inline reset

#pragma push
#pragma peephole off

#pragma pop

/* D:\dev\R3\Version13\ps2\PS2GL20\Src\PS2GL\PS2GL_Matrix.c lines 238–346 */
/* addr: 0x00181b00  size: 364 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 238
 *   +0x0004 -> line 243
 *   +0x0008 -> line 238
 *   +0x000c -> line 243
 *   +0x0010 -> line 238
 *   +0x0014 -> line 243
 *   +0x0018 -> line 238
 *   +0x0020 -> line 243
 *   +0x0024 -> line 238
 *   +0x003c -> line 243
 *   +0x0044 -> line 244
 *   +0x0050 -> line 246
 *   +0x0064 -> line 248
 *   +0x007c -> line 251
 *   +0x008c -> line 252
 *   +0x0094 -> line 255
 *   +0x0098 -> line 323
 *   +0x009c -> line 256
 *   +0x00a0 -> line 257
 *   +0x00a4 -> line 323
 *   +0x00a8 -> line 325
 *   +0x00ac -> line 323
 *   +0x00b0 -> line 325
 *   +0x00bc -> line 326
 *   +0x00c4 -> line 327
 *   +0x00c8 -> line 322
 *   +0x00cc -> line 327
 *   +0x00d0 -> line 326
 *   +0x00d4 -> line 321
 *   +0x00d8 -> line 330
 *   +0x00dc -> line 326
 *   +0x00e0 -> line 327
 *   +0x00e8 -> line 328
 *   +0x00ec -> line 330
 *   +0x00f0 -> line 331
 *   +0x0100 -> line 337
 *   +0x0108 -> line 332
 *   +0x010c -> line 335
 *   +0x0110 -> line 320
 *   +0x0114 -> line 332
 *   +0x0118 -> line 337
 *   +0x011c -> line 332
 *   +0x0124 -> line 333
 *   +0x0128 -> line 336
 *   +0x012c -> line 335
 *   +0x0130 -> line 336
 *   +0x0134 -> line 337
 *   +0x0138 -> line 338
 *   +0x013c -> line 340
 *   +0x0140 -> line 341
 *   +0x0144 -> line 342
 *   +0x0148 -> line 343
 *   +0x014c -> line 346
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
/* Mesa gl_rotation_matrix form. Function-scoped optimization_level 4: at the
 * file's level the zero constant and the one_c*xy / one_c*zx temporaries take
 * f7/f8/f9 rotated (EQUIVALENT under every 3.0.x build). */
#pragma push
#pragma optimization_level 4
void PS2glGenRotationMatrix(float angle, float x, float y, float z, float (*m)[4])
{
    float mag, s, c;
    float xs, ys, zs, one_c;

    s = sinf(angle * 0.017453292f);
    c = cosf(angle * 0.017453292f);

    mag = x * x + y * y + z * z;
    mag = PS2glSqrt(mag);

    if (mag == 0.0f)
    {
        memcpy(m, matIdentity, 64);
        return;
    }
    x /= mag;
    y /= mag;
    z /= mag;
    xs = x * s;
    ys = y * s;
    zs = z * s;
    one_c = 1.0f - c;
    m[0][0] = c + x * x * one_c;
    m[1][0] = x * y * one_c - zs;
    m[2][0] = z * x * one_c + ys;
    m[3][0] = 0.0f;
    m[0][1] = x * y * one_c + zs;
    m[1][1] = c + y * y * one_c;
    m[2][1] = y * z * one_c - xs;
    m[3][1] = 0.0f;
    m[0][2] = z * x * one_c - ys;
    m[1][2] = y * z * one_c + xs;
    m[2][2] = c + z * z * one_c;
    m[3][2] = 0.0f;
    m[0][3] = 0.0f;
    m[1][3] = 0.0f;
    m[2][3] = 0.0f;
    m[3][3] = 1.0f;
}
#pragma pop

/* D:\dev\R3\Version13\ps2\PS2GL20\Src\PS2GL\PS2GL_Matrix.c lines 352–373 */
/* addr: 0x001819d0  size: 304 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 352
 *   +0x002c -> line 356
 *   +0x0030 -> line 355
 *   +0x003c -> line 356
 *   +0x0044 -> line 357
 *   +0x0048 -> line 356
 *   +0x004c -> line 357
 *   +0x0068 -> line 358
 *   +0x0070 -> line 361
 *   +0x0074 -> line 360
 *   +0x0080 -> line 361
 *   +0x0088 -> line 362
 *   +0x008c -> line 361
 *   +0x0090 -> line 362
 *   +0x00ac -> line 363
 *   +0x00b4 -> line 365
 *   +0x00c4 -> line 366
 *   +0x00c8 -> line 365
 *   +0x00d4 -> line 366
 *   +0x00d8 -> line 365
 *   +0x00dc -> line 366
 *   +0x00e4 -> line 367
 *   +0x00e8 -> line 366
 *   +0x00ec -> line 367
 *   +0x0110 -> line 368
 *   +0x0118 -> line 370
 *   +0x0120 -> line 372
 *   +0x0128 -> line 373
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void impPS2glMatrixMode(unsigned int mode)
{
    switch (mode)
    {
    case 0x1700:
        g_PS2glContext.pCurMatrix = &g_PS2glContext.ModelViewMatrix;
        g_PS2glContext.piCurStackDepth = (int)&g_PS2glContext.nModelViewStackDepth;
        g_PS2glContext.pCurStack = &g_PS2glContext.ModelViewStack[g_PS2glContext.nModelViewStackDepth];
        break;
    case 0x1701:
        g_PS2glContext.pCurMatrix = &g_PS2glContext.ProjectionMatrix;
        g_PS2glContext.piCurStackDepth = (int)&g_PS2glContext.nProjectionStackDepth;
        g_PS2glContext.pCurStack = &g_PS2glContext.ProjectionStack[g_PS2glContext.nProjectionStackDepth];
        break;
    case 0x1702:
        g_PS2glContext.pCurMatrix = &g_PS2glContext.TextureMatrix[g_PS2glContext.iCurTextureSet];
        g_PS2glContext.piCurStackDepth = (int)&g_PS2glContext.nTextureStackDepths[g_PS2glContext.iCurTextureSet];
        g_PS2glContext.pCurStack = &g_PS2glContext.TextureStacks[g_PS2glContext.iCurTextureSet][*(int*)g_PS2glContext.piCurStackDepth];
        break;
    default:
        return;
    }
    g_PS2glContext.eMatrixMode = mode;
}

/* D:\dev\R3\Version13\ps2\PS2GL20\Src\PS2GL\PS2GL_Matrix.c lines 377–385 */
/* addr: 0x001818c0  size: 268 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 377
 *   +0x0014 -> line 381
 *   +0x00d8 -> line 382
 *   +0x00ec -> line 384
 *   +0x00f8 -> line 385
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void impPS2glMultMatrixd(double* dm)
{
    float m[4][4];
    float *p = (float*)&m;

    *p++ = *dm++; *p++ = *dm++; *p++ = *dm++; *p++ = *dm++; *p++ = *dm++; *p++ = *dm++; *p++ = *dm++; *p++ = *dm++; *p++ = *dm++; *p++ = *dm++; *p++ = *dm++; *p++ = *dm++; *p++ = *dm++; *p++ = *dm++; *p++ = *dm++; *p++ = *dm++;
    sceVu0MulMatrix(*g_PS2glContext.pCurMatrix, *g_PS2glContext.pCurMatrix, m);

    g_PS2glContext.bMatrixChanged = 1;
}

/* D:\dev\R3\Version13\ps2\PS2GL20\Src\PS2GL\PS2GL_Matrix.c lines 388–396 */
/* addr: 0x00181880  size: 52 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 388
 *   +0x000c -> line 393
 *   +0x001c -> line 395
 *   +0x0028 -> line 396
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void impPS2glMultMatrixf(float* m)
{
    sceVu0MulMatrix(*g_PS2glContext.pCurMatrix, *g_PS2glContext.pCurMatrix, (float (*)[4])m);
    g_PS2glContext.bMatrixChanged = 1;
}

/* D:\dev\R3\Version13\ps2\PS2GL20\Src\PS2GL\PS2GL_Matrix.c lines 399–406 */
/* addr: 0x001817d0  size: 176 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 399
 *   +0x0028 -> line 402
 *   +0x006c -> line 403
 *   +0x0080 -> line 405
 *   +0x008c -> line 406
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void impPS2glRotated(double angle, double x, double y, double z)
{
    float m[4][4];

    PS2glGenRotationMatrix((float)angle, (float)x, (float)y, (float)z, m);
    sceVu0MulMatrix(*g_PS2glContext.pCurMatrix, *g_PS2glContext.pCurMatrix, m);
    g_PS2glContext.bMatrixChanged = 1;
}

/* D:\dev\R3\Version13\ps2\PS2GL20\Src\PS2GL\PS2GL_Matrix.c lines 409–416 */
/* addr: 0x00181790  size: 60 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 409
 *   +0x0008 -> line 412
 *   +0x0010 -> line 413
 *   +0x0024 -> line 415
 *   +0x0030 -> line 416
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void impPS2glRotatef(float angle, float x, float y, float z)
{
    float m[4][4];

    PS2glGenRotationMatrix(angle, x, y, z, m);
    sceVu0MulMatrix(*g_PS2glContext.pCurMatrix, *g_PS2glContext.pCurMatrix, m);
    g_PS2glContext.bMatrixChanged = 1;
}

/* The retail DWARF line table gives this function three source lines: the
 * declaration, one body line and the closing brace, so the matrix pointer,
 * the four column updates and the bMatrixChanged store all share one line.
 * The four columns are written out explicitly: a loop makes MWCC swap the
 * operands of the first mul.s, which does not match the retail code. */

/* D:\dev\R3\Version13\ps2\PS2GL20\Src\PS2GL\PS2GL_Matrix.c lines 419–422 */
/* addr: 0x00181620  size: 360 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 419
 *   +0x0004 -> line 421
 *   +0x0008 -> line 419
 *   +0x0028 -> line 421
 *   +0x0148 -> line 422
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void impPS2glTranslated(double x, double y, double z)
{
    float (*m)[4] = *g_PS2glContext.pCurMatrix; m[3][0] = m[3][0] + (m[0][0] * (float)x + m[1][0] * (float)y + m[2][0] * (float)z); m[3][1] = m[3][1] + (m[0][1] * (float)x + m[1][1] * (float)y + m[2][1] * (float)z); m[3][2] = m[3][2] + (m[0][2] * (float)x + m[1][2] * (float)y + m[2][2] * (float)z); m[3][3] = m[3][3] + (m[0][3] * (float)x + m[1][3] * (float)y + m[2][3] * (float)z); g_PS2glContext.bMatrixChanged = 1;
}

/* D:\dev\R3\Version13\ps2\PS2GL20\Src\PS2GL\PS2GL_Matrix.c lines 426–435 */
/* addr: 0x00181560  size: 184 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 426
 *   +0x0004 -> line 434
 *   +0x0008 -> line 426
 *   +0x000c -> line 429
 *   +0x0010 -> line 434
 *   +0x0014 -> line 429
 *   +0x0038 -> line 430
 *   +0x0060 -> line 431
 *   +0x0088 -> line 432
 *   +0x00b0 -> line 435
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void impPS2glTranslatef(float x, float y, float z)
{
    float* param0 = (float*)*g_PS2glContext.pCurMatrix;
    param0[12] = param0[0] * x + param0[4] * y + param0[8] * z + param0[12];
    param0[13] = param0[1] * x + param0[5] * y + param0[9] * z + param0[13];
    param0[14] = param0[2] * x + param0[6] * y + param0[10] * z + param0[14];
    param0[15] = param0[3] * x + param0[7] * y + param0[11] * z + param0[15];
    g_PS2glContext.bMatrixChanged = 1;
}

/* The retail DWARF line table gives this function three source lines: the
 * declaration, one body line and the closing brace, so the matrix pointer,
 * the twelve row updates and the bMatrixChanged store all share one line. */

/* D:\dev\R3\Version13\ps2\PS2GL20\Src\PS2GL\PS2GL_Matrix.c lines 438–441 */
/* addr: 0x00181420  size: 320 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 438
 *   +0x0004 -> line 440
 *   +0x0008 -> line 438
 *   +0x0024 -> line 440
 *   +0x0124 -> line 441
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void impPS2glScaled(double x, double y, double z)
{
    float (*m)[4] = *g_PS2glContext.pCurMatrix; m[0][0] *= (float)x; m[1][0] *= (float)y; m[2][0] *= (float)z; m[0][1] *= (float)x; m[1][1] *= (float)y; m[2][1] *= (float)z; m[0][2] *= (float)x; m[1][2] *= (float)y; m[2][2] *= (float)z; m[0][3] *= (float)x; m[1][3] *= (float)y; m[2][3] *= (float)z; g_PS2glContext.bMatrixChanged = 1;
}

/* D:\dev\R3\Version13\ps2\PS2GL20\Src\PS2GL\PS2GL_Matrix.c lines 445–454 */
/* addr: 0x00181370  size: 168 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 445
 *   +0x0004 -> line 453
 *   +0x0008 -> line 445
 *   +0x000c -> line 448
 *   +0x0010 -> line 453
 *   +0x0014 -> line 448
 *   +0x0034 -> line 449
 *   +0x0058 -> line 450
 *   +0x007c -> line 451
 *   +0x00a0 -> line 454
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void impPS2glScalef(float x, float y, float z)
{
    float* param0 = (float*)*g_PS2glContext.pCurMatrix;
    param0[0] *= x; param0[4] *= y; param0[8] *= z;
    param0[1] *= x; param0[5] *= y; param0[9] *= z;
    param0[2] *= x; param0[6] *= y; param0[10] *= z;
    param0[3] *= x; param0[7] *= y; param0[11] *= z;
    g_PS2glContext.bMatrixChanged = 1;
}

/* D:\dev\R3\Version13\ps2\PS2GL20\Src\PS2GL\PS2GL_Matrix.c lines 458–465 */
/* addr: 0x00181240  size: 292 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 458
 *   +0x0014 -> line 463
 *   +0x00d8 -> line 464
 *   +0x0110 -> line 465
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
#pragma auto_inline on
void impPS2glLoadMatrixd(double* m)
{
    float fm[16];
    float *p = (float*)&fm;

    *p++ = *m++; *p++ = *m++; *p++ = *m++; *p++ = *m++; *p++ = *m++; *p++ = *m++; *p++ = *m++; *p++ = *m++; *p++ = *m++; *p++ = *m++; *p++ = *m++; *p++ = *m++; *p++ = *m++; *p++ = *m++; *p++ = *m++; *p++ = *m++;
    PS2GL_vLoadMatrixfInline(fm);
}
#pragma auto_inline reset

/* D:\dev\R3\Version13\ps2\PS2GL20\Src\PS2GL\PS2GL_Matrix.c lines 473–476 */
/* addr: 0x00181200  size: 56 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 473
 *   +0x000c -> line 475
 *   +0x0010 -> line 473
 *   +0x001c -> line 475
 *   +0x0020 -> line 473
 *   +0x0030 -> line 476
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
#pragma auto_inline on
void impPS2glLoadMatrixf(float* m)
{
    __int128 v3, v2, v1, v0;
    __int128* dest;
    v0 = ((const volatile __int128*)m)[0];
    v1 = ((const volatile __int128*)m)[1];
    v2 = ((const volatile __int128*)m)[2];
    v3 = ((const volatile __int128*)m)[3];
    dest = (__int128*)g_PS2glContext.pCurMatrix;
    dest[0] = v0;
    dest[1] = v1;
    dest[2] = v2;
    dest[3] = v3;
    g_PS2glContext.bMatrixChanged = 1;
}
#pragma auto_inline reset

/* D:\dev\R3\Version13\ps2\PS2GL20\Src\PS2GL\PS2GL_Matrix.c lines 481–484 */
/* addr: 0x001811c0  size: 64 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 481
 *   +0x0014 -> line 483
 *   +0x0018 -> line 481
 *   +0x0020 -> line 483
 *   +0x0024 -> line 481
 *   +0x0038 -> line 484
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void impPS2glLoadIdentity(void)
{
    __int128 v3, v2, v1, v0;
    __int128* dest = (__int128*)g_PS2glContext.pCurMatrix;
    v0 = ((const volatile __int128*)matIdentity)[0];
    v1 = ((const volatile __int128*)matIdentity)[1];
    v2 = ((const volatile __int128*)matIdentity)[2];
    v3 = ((const volatile __int128*)matIdentity)[3];
    dest[0] = v0;
    dest[1] = v1;
    dest[2] = v2;
    dest[3] = v3;
    g_PS2glContext.bMatrixChanged = 1;
}

/* D:\dev\R3\Version13\ps2\PS2GL20\Src\PS2GL\PS2GL_Matrix.c lines 490–492 */
/* addr: 0x00181160  size: 84 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 490
 *   +0x0020 -> line 491
 *   +0x0024 -> line 490
 *   +0x0040 -> line 491
 *   +0x004c -> line 492
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
#pragma peephole off
void impPS2glPushMatrix(void)
{
    __int128 v3, v2, v1, v0;
    __int128* dest = (__int128*)g_PS2glContext.pCurStack++;
    const volatile __int128* src = (const volatile __int128*)g_PS2glContext.pCurMatrix;
    v0 = src[0];
    v1 = src[1];
    v2 = src[2];
    v3 = src[3];
    dest[0] = v0;
    dest[1] = v1;
    dest[2] = v2;
    dest[3] = v3;
    ++*(int*)g_PS2glContext.piCurStackDepth;
}
#pragma peephole reset

/* D:\dev\R3\Version13\ps2\PS2GL20\Src\PS2GL\PS2GL_Matrix.c lines 497–501 */
/* addr: 0x00181100  size: 96 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 497
 *   +0x0004 -> line 500
 *   +0x0008 -> line 497
 *   +0x0010 -> line 498
 *   +0x0014 -> line 497
 *   +0x001c -> line 498
 *   +0x0038 -> line 500
 *   +0x003c -> line 498
 *   +0x0058 -> line 501
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void impPS2glPopMatrix(void)
{
    __int128 v3, v2, v1, v0;
    __int128* dest;
    const volatile __int128* src;
    --*(int*)g_PS2glContext.piCurStackDepth;
    src = (const volatile __int128*)g_PS2glContext.pCurStack;
    src -= 4;
    g_PS2glContext.pCurStack--;
    dest = (__int128*)g_PS2glContext.pCurMatrix;
    v0 = src[0];
    v1 = src[1];
    v2 = src[2];
    v3 = src[3];
    dest[0] = v0;
    dest[1] = v1;
    dest[2] = v2;
    dest[3] = v3;
    g_PS2glContext.bMatrixChanged = 1;
}

/* D:\dev\R3\Version13\ps2\PS2GL20\Src\PS2GL\PS2GL_Matrix.c lines 507–529 */
/* addr: 0x00180f20  size: 480 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 507
 *   +0x0004 -> line 520
 *   +0x0008 -> line 507
 *   +0x0044 -> line 520
 *   +0x00a4 -> line 521
 *   +0x00ac -> line 520
 *   +0x00b0 -> line 521
 *   +0x00f8 -> line 522
 *   +0x0100 -> line 521
 *   +0x0104 -> line 522
 *   +0x017c -> line 526
 *   +0x0180 -> line 523
 *   +0x0184 -> line 526
 *   +0x0188 -> line 522
 *   +0x018c -> line 523
 *   +0x0190 -> line 526
 *   +0x0194 -> line 523
 *   +0x01a0 -> line 526
 *   +0x01a8 -> line 528
 *   +0x01b4 -> line 529
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void impPS2glFrustum(double left, double right, double bottom, double top, double zNear, double zFar)
{
    float m[4][4];

    m[0][0] = (float)((2.0 * zNear) / (right - left)); m[1][0] = 0.0f; m[2][0] = (float)((right + left) / (right - left)); m[3][0] = 0.0f;
    m[0][1] = 0.0f; m[1][1] = (float)((2.0 * zNear) / (top - bottom)); m[2][1] = (float)((top + bottom) / (top - bottom)); m[3][1] = 0.0f;
    m[0][2] = 0.0f; m[1][2] = 0.0f; m[2][2] = (float)(-(zFar + zNear) / (zFar - zNear)); m[3][2] = (float)(-(2.0 * zFar * zNear) / (zFar - zNear));
    m[0][3] = 0.0f; m[1][3] = 0.0f; m[2][3] = -1.0f; m[3][3] = 0.0f;
    sceVu0MulMatrix(*g_PS2glContext.pCurMatrix, *g_PS2glContext.pCurMatrix, m);
    g_PS2glContext.bMatrixChanged = 1;
}

/* D:\dev\R3\Version13\ps2\PS2GL20\Src\PS2GL\PS2GL_Matrix.c lines 532–605 */
/* addr: 0x00180c60  size: 704 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 532
 *   +0x0004 -> line 537
 *   +0x0008 -> line 532
 *   +0x000c -> line 537
 *   +0x0010 -> line 532
 *   +0x0014 -> line 537
 *   +0x0018 -> line 532
 *   +0x001c -> line 537
 *   +0x0020 -> line 532
 *   +0x0024 -> line 537
 *   +0x0028 -> line 532
 *   +0x002c -> line 538
 *   +0x0030 -> line 532
 *   +0x0038 -> line 537
 *   +0x0040 -> line 532
 *   +0x0058 -> line 538
 *   +0x006c -> line 539
 *   +0x0074 -> line 540
 *   +0x0090 -> line 541
 *   +0x0094 -> line 543
 *   +0x00a4 -> line 544
 *   +0x00b0 -> line 546
 *   +0x00b8 -> line 548
 *   +0x00bc -> line 547
 *   +0x00c0 -> line 548
 *   +0x00d4 -> line 552
 *   +0x00d8 -> line 549
 *   +0x00dc -> line 553
 *   +0x00e0 -> line 559
 *   +0x00e4 -> line 552
 *   +0x00ec -> line 554
 *   +0x00f4 -> line 555
 *   +0x00f8 -> line 559
 *   +0x0104 -> line 560
 *   +0x0110 -> line 569
 *   +0x0114 -> line 560
 *   +0x0120 -> line 570
 *   +0x0124 -> line 561
 *   +0x0128 -> line 569
 *   +0x012c -> line 564
 *   +0x0130 -> line 570
 *   +0x0134 -> line 569
 *   +0x0138 -> line 570
 *   +0x013c -> line 565
 *   +0x0148 -> line 566
 *   +0x0150 -> line 570
 *   +0x0158 -> line 571
 *   +0x015c -> line 570
 *   +0x0160 -> line 571
 *   +0x0178 -> line 574
 *   +0x0180 -> line 576
 *   +0x0184 -> line 575
 *   +0x0188 -> line 576
 *   +0x019c -> line 580
 *   +0x01a0 -> line 577
 *   +0x01a4 -> line 581
 *   +0x01a8 -> line 587
 *   +0x01ac -> line 580
 *   +0x01b4 -> line 582
 *   +0x01bc -> line 583
 *   +0x01c0 -> line 587
 *   +0x01cc -> line 588
 *   +0x01e4 -> line 597
 *   +0x01e8 -> line 589
 *   +0x01ec -> line 598
 *   +0x01f0 -> line 592
 *   +0x01f4 -> line 597
 *   +0x01f8 -> line 593
 *   +0x01fc -> line 597
 *   +0x0200 -> line 598
 *   +0x0208 -> line 599
 *   +0x020c -> line 604
 *   +0x0210 -> line 593
 *   +0x0218 -> line 594
 *   +0x0220 -> line 595
 *   +0x0224 -> line 597
 *   +0x0244 -> line 598
 *   +0x0264 -> line 599
 *   +0x0268 -> line 600
 *   +0x0270 -> line 601
 *   +0x0278 -> line 602
 *   +0x0280 -> line 604
 *   +0x0288 -> line 605
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
typedef struct { __int128 q[4]; } M4Q;

void PS2glBoundingSphereParameters(float fov, float aspect, float zNear, float zFar, float zNearTolerantCulling, float zFarTolerantCulling)
{
    float fTemp;
    int iWindowWidth;
    int iWindowHeight;
    float mFrustumNormal[4][4];
    float mGuardBandNormal[4][4];
    float fAngle;
    float fAngle2;

    fov = (3.1415927f * fov) / 360.0f;
    iWindowWidth = g_stBufferInfo.iScreenWidth;
    iWindowHeight = g_stBufferInfo.iScreenHeight;
    if (g_stBufferInfo.bPlainBufferMode == 0 && iWindowHeight >= 0x1C0)
        iWindowHeight >>= 1;
    fTemp = tanf(fov);
    fAngle = atanf(aspect * fTemp);
    mFrustumNormal[0][0] = cosf(fAngle);
    mFrustumNormal[1][0] = 0.0f;
    mFrustumNormal[2][0] = -sinf(fAngle);
    mFrustumNormal[3][0] = 0.0f;
    mFrustumNormal[0][1] = -mFrustumNormal[0][0];
    mFrustumNormal[1][1] = 0.0f;
    mFrustumNormal[2][1] = mFrustumNormal[2][0];
    mFrustumNormal[3][1] = 0.0f;
    mFrustumNormal[0][2] = 0.0f;
    mFrustumNormal[1][2] = cosf(fov);
    mFrustumNormal[2][2] = -sinf(fov);
    mFrustumNormal[3][2] = 0.0f;
    mFrustumNormal[0][3] = 0.0f;
    mFrustumNormal[1][3] = -mFrustumNormal[1][2];
    mFrustumNormal[2][3] = mFrustumNormal[2][2];
    mFrustumNormal[3][3] = 0.0f;
    fTemp *= 4096.0f;
    fAngle = atanf(fTemp / (float)iWindowHeight);
    fAngle2 = atanf(fTemp * aspect / (float)iWindowWidth);
    mGuardBandNormal[0][0] = cosf(fAngle2);
    mGuardBandNormal[1][0] = 0.0f;
    mGuardBandNormal[2][0] = -sinf(fAngle2);
    mGuardBandNormal[3][0] = 0.0f;
    mGuardBandNormal[0][1] = -mGuardBandNormal[0][0];
    mGuardBandNormal[1][1] = 0.0f;
    mGuardBandNormal[2][1] = mGuardBandNormal[2][0];
    mGuardBandNormal[3][1] = 0.0f;
    mGuardBandNormal[0][2] = 0.0f;
    mGuardBandNormal[1][2] = cosf(fAngle);
    mGuardBandNormal[2][2] = -sinf(fAngle);
    mGuardBandNormal[3][2] = 0.0f;
    mGuardBandNormal[0][3] = 0.0f;
    mGuardBandNormal[1][3] = -mGuardBandNormal[1][2];
    mGuardBandNormal[2][3] = mGuardBandNormal[2][2];
    mGuardBandNormal[3][3] = 0.0f;
    *(M4Q*)g_PS2glContext.mFrustumNormal = *(M4Q*)mFrustumNormal;
    *(M4Q*)g_PS2glContext.mGuardBandNormal = *(M4Q*)mGuardBandNormal;
    g_PS2glContext.vZNearFar[0] = zNear;
    g_PS2glContext.vZNearFar[1] = zFar;
    g_PS2glContext.vZNearFar[2] = zNearTolerantCulling;
    g_PS2glContext.vZNearFar[3] = zFarTolerantCulling;
    g_PS2glContext.bBSParamChanged = 1;
}

/* D:\dev\R3\Version13\ps2\PS2GL20\Src\PS2GL\PS2GL_Matrix.c lines 615–632 */
/* addr: 0x00180bd0  size: 144 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 615
 *   +0x000c -> line 627
 *   +0x0010 -> line 615
 *   +0x0014 -> line 627
 *   +0x0024 -> line 616
 *   +0x0028 -> line 627
 *   +0x0030 -> line 616
 *   +0x0034 -> line 627
 *   +0x0038 -> line 628
 *   +0x0050 -> line 617
 *   +0x0054 -> line 628
 *   +0x0058 -> line 617
 *   +0x005c -> line 628
 *   +0x0060 -> line 629
 *   +0x007c -> line 630
 *   +0x0088 -> line 632
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void PS2glGenOrthoMatrix(float (*m)[4], float left, float right, float bottom, float top, float zNear, float zFar)
{
    float fDivFN;
    float fDivTB;
    float fDivRL;

    fDivRL = 1.0f / (right - left);
    fDivTB = 1.0f / (top - bottom);
    fDivFN = 1.0f / (zNear - zFar);
    m[0][0] = fDivRL + fDivRL;
    m[1][0] = 0.0f;
    m[2][0] = 0.0f;
    m[3][0] = fDivRL * -(right + left);
    m[0][1] = 0.0f;
    m[1][1] = fDivTB + fDivTB;
    m[2][1] = 0.0f;
    m[3][1] = fDivTB * -(top + bottom);
    m[0][2] = 0.0f;
    m[1][2] = 0.0f;
    m[2][2] = fDivFN + fDivFN;
    m[3][2] = fDivFN * (zFar + zNear);
    m[0][3] = 0.0f;
    m[1][3] = 0.0f;
    m[2][3] = 0.0f;
    m[3][3] = 1.0f;
}

/* D:\dev\R3\Version13\ps2\PS2GL20\Src\PS2GL\PS2GL_Matrix.c lines 637–646 */
/* addr: 0x00180b80  size: 76 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 637
 *   +0x0008 -> line 640
 *   +0x0010 -> line 641
 *   +0x0024 -> line 643
 *   +0x0034 -> line 645
 *   +0x0040 -> line 646
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void impPS2glOrtho(float left, float right, float bottom, float top, float zNear, float zFar)
{
    float m[4][4];

    PS2glGenOrthoMatrix(m, left, right, bottom, top, zNear, zFar);
    sceVu0MulMatrix(*g_PS2glContext.pCurMatrix, *g_PS2glContext.pCurMatrix, m);
    sceVu0CopyMatrix(g_PS2glContext.GuardBandProjectionMatrix, m);
    g_PS2glContext.bMatrixChanged = 1;
}

/* D:\dev\R3\Version13\ps2\PS2GL20\Src\PS2GL\PS2GL_Matrix.c lines 650–656 */
/* addr: 0x00180b20  size: 96 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 650
 *   +0x0004 -> line 655
 *   +0x0008 -> line 650
 *   +0x0014 -> line 655
 *   +0x001c -> line 650
 *   +0x0020 -> line 651
 *   +0x0028 -> line 650
 *   +0x002c -> line 651
 *   +0x0038 -> line 652
 *   +0x0040 -> line 653
 *   +0x0048 -> line 650
 *   +0x0050 -> line 651
 *   +0x0058 -> line 656
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void PS2glViewOrg(float xOrg, float yOrg)
{
    g_PS2glContext.ViewPort[0] = g_PS2glContext.ViewPort[0] + (xOrg - g_PS2glContext.ViewOrg[0]);
    g_PS2glContext.bMatrixChanged = 1;
    g_PS2glContext.ViewPort[1] = g_PS2glContext.ViewPort[1] + (yOrg - g_PS2glContext.ViewOrg[1]);
    g_PS2glContext.ViewOrg[0] = xOrg;
    g_PS2glContext.ViewOrg[1] = yOrg;
}

/* D:\dev\R3\Version13\ps2\PS2GL20\Src\PS2GL\PS2GL_Matrix.c lines 662–696 */
/* addr: 0x00180a90  size: 136 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 662
 *   +0x0014 -> line 695
 *   +0x0018 -> line 664
 *   +0x0020 -> line 665
 *   +0x0028 -> line 664
 *   +0x002c -> line 665
 *   +0x0034 -> line 664
 *   +0x0038 -> line 665
 *   +0x003c -> line 695
 *   +0x0044 -> line 664
 *   +0x004c -> line 665
 *   +0x0054 -> line 667
 *   +0x005c -> line 665
 *   +0x006c -> line 667
 *   +0x0078 -> line 668
 *   +0x0080 -> line 696
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void impPS2glViewport(int x, int y, int width, int height)
{
    if (g_PS2glContext.bFrameMode)
        height >>= 1;
    g_PS2glContext.ViewPort[0] = g_PS2glContext.ViewOrg[0] + (float)x;
    g_PS2glContext.ViewPort[1] = g_PS2glContext.ViewOrg[1] + (float)y + (float)height;
    g_PS2glContext.ViewPort[2] = (float)width;
    g_PS2glContext.ViewPort[3] = -(float)height;
    g_PS2glContext.bMatrixChanged = 1;
}

/* D:\dev\R3\Version13\ps2\PS2GL20\Src\PS2GL\PS2GL_Matrix.c lines 699–721 */
/* addr: 0x00180910  size: 384 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 699
 *   +0x0004 -> line 705
 *   +0x0008 -> line 699
 *   +0x000c -> line 705
 *   +0x0010 -> line 699
 *   +0x0020 -> line 705
 *   +0x004c -> line 707
 *   +0x005c -> line 708
 *   +0x006c -> line 709
 *   +0x0080 -> line 710
 *   +0x008c -> line 714
 *   +0x00cc -> line 715
 *   +0x010c -> line 717
 *   +0x0124 -> line 718
 *   +0x012c -> line 717
 *   +0x0130 -> line 718
 *   +0x0134 -> line 717
 *   +0x013c -> line 718
 *   +0x014c -> line 720
 *   +0x0150 -> line 718
 *   +0x0158 -> line 720
 *   +0x0160 -> line 718
 *   +0x0168 -> line 721
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void impPS2glDepthRange(double zNear, double zFar)
{
    switch (g_PS2glContext.iDepthBufferBitDepth)
    {
    case 16: g_PS2glContext.DepthRange[0] = 65500.0f; break;
    case 24: g_PS2glContext.DepthRange[0] = 16777000.0f; break;
    case 32: g_PS2glContext.DepthRange[0] = 4294960128.0f; break;
    default: g_PS2glContext.DepthRange[0] = 16777000.0f; break;
    }
    zNear = (zNear < 0.0) ? 0.0 : ((zNear > 1.0) ? 1.0 : zNear);
    zFar = (zFar < 0.0) ? 0.0 : ((zFar > 1.0) ? 1.0 : zFar);
    g_PS2glContext.DepthRange[1] = g_PS2glContext.DepthRange[0] * (1.0f - (float)zFar);
    g_PS2glContext.DepthRange[0] = g_PS2glContext.DepthRange[0] * (1.0f - (float)zNear);
    g_PS2glContext.bMatrixChanged = 1;
}

/* D:\dev\R3\Version13\ps2\PS2GL20\Src\PS2GL\PS2GL_Matrix.c lines 26–644 */
/* addr: 0x00180390  size: 1404 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 26
 *   +0x0004 -> line 522
 *   +0x0008 -> line 26
 *   +0x000c -> line 522
 *   +0x0010 -> line 26
 *   +0x0014 -> line 522
 *   +0x0018 -> line 26
 *   +0x0028 -> line 522
 *   +0x0048 -> line 525
 *   +0x0050 -> line 528
 *   +0x0060 -> line 529
 *   +0x0070 -> line 533
 *   +0x01f0 -> line 536
 *   +0x01f4 -> line 537
 *   +0x01f8 -> line 536
 *   +0x01fc -> line 540
 *   +0x0200 -> line 536
 *   +0x0204 -> line 546
 *   +0x0208 -> line 537
 *   +0x020c -> line 540
 *   +0x0210 -> line 546
 *   +0x0214 -> line 550
 *   +0x021c -> line 536
 *   +0x0220 -> line 552
 *   +0x0224 -> line 537
 *   +0x022c -> line 540
 *   +0x0254 -> line 541
 *   +0x027c -> line 546
 *   +0x02bc -> line 550
 *   +0x02c0 -> line 553
 *   +0x0350 -> line 557
 *   +0x0358 -> line 573
 *   +0x035c -> line 558
 *   +0x0360 -> line 573
 *   +0x0364 -> line 558
 *   +0x0368 -> line 573
 *   +0x036c -> line 559
 *   +0x0374 -> line 560
 *   +0x037c -> line 561
 *   +0x0384 -> line 562
 *   +0x038c -> line 563
 *   +0x0394 -> line 564
 *   +0x039c -> line 566
 *   +0x03a4 -> line 567
 *   +0x03ac -> line 569
 *   +0x03b4 -> line 570
 *   +0x03bc -> line 571
 *   +0x03c0 -> line 573
 *   +0x03c8 -> line 575
 *   +0x03ec -> line 576
 *   +0x03f0 -> line 577
 *   +0x03f4 -> line 576
 *   +0x03f8 -> line 583
 *   +0x03fc -> line 577
 *   +0x0400 -> line 578
 *   +0x0404 -> line 579
 *   +0x0408 -> line 578
 *   +0x040c -> line 579
 *   +0x0414 -> line 585
 *   +0x0418 -> line 586
 *   +0x041c -> line 585
 *   +0x0420 -> line 586
 *   +0x042c -> line 587
 *   +0x0450 -> line 588
 *   +0x0454 -> line 589
 *   +0x0458 -> line 588
 *   +0x045c -> line 590
 *   +0x0460 -> line 589
 *   +0x0468 -> line 590
 *   +0x046c -> line 589
 *   +0x0470 -> line 590
 *   +0x0474 -> line 589
 *   +0x0478 -> line 590
 *   +0x047c -> line 589
 *   +0x0480 -> line 590
 *   +0x0484 -> line 591
 *   +0x0488 -> line 590
 *   +0x048c -> line 592
 *   +0x0490 -> line 591
 *   +0x0498 -> line 592
 *   +0x049c -> line 591
 *   +0x04a0 -> line 592
 *   +0x04a4 -> line 591
 *   +0x04a8 -> line 592
 *   +0x04ac -> line 591
 *   +0x04b0 -> line 592
 *   +0x04b4 -> line 593
 *   +0x04b8 -> line 592
 *   +0x04bc -> line 593
 *   +0x04c8 -> line 594
 *   +0x04cc -> line 593
 *   +0x04d4 -> line 594
 *   +0x04e0 -> line 612
 *   +0x04e8 -> line 614
 *   +0x04f0 -> line 633
 *   +0x04f4 -> line 614
 *   +0x04f8 -> line 615
 *   +0x04fc -> line 616
 *   +0x0500 -> line 633
 *   +0x0504 -> line 614
 *   +0x0510 -> line 615
 *   +0x0524 -> line 616
 *   +0x052c -> line 618
 *   +0x0534 -> line 619
 *   +0x053c -> line 620
 *   +0x0544 -> line 621
 *   +0x054c -> line 623
 *   +0x0554 -> line 624
 *   +0x0558 -> line 633
 *   +0x0560 -> line 644
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void* malloc(size_t);
void* (*PS2glAllocator64)(unsigned int) = malloc;
void* memset(void*, int, unsigned int);
int printf(const char*, ...);
void gifSetTag(anon_0* pTag, unsigned short nLoop, unsigned char EOP, unsigned char PRE, unsigned short PRIM, unsigned short FLG, unsigned char nReg, unsigned char* pRegs);
void InitVU1Package(tagGLcontext* pCtx);
typedef struct { float m[4][4]; } __attribute__((aligned(16))) PS2glMatrix;

void PS2glInitContext(tagGLcontext* pCtx)
{
    static tagGLcontext theDefaultContext = {
        0x10000,                    /* nEnableBits */
        1.0f,                       /* fPointSize */
        1,                          /* iLineFactor */
        0xffff,                     /* nLineMask */
        1.0f,                       /* fLineWidth */
        0x405,                      /* eCullFaceMode: GL_BACK */
        0x901,                      /* eFrontFaceMode: GL_CCW */
        { 0x1b02, 0x1b02 },         /* ePolygonMode: GL_FILL */
        { 0 },                      /* aPolygonMask */
        3,                          /* eClippingFunction */
        0,                          /* eSPRMode */
        1,                          /* bSPRSynchronization */
        0,                          /* eTexConvMode */
        0,                          /* eClutConvMode */
        0,                          /* eTexUserMaintainMode */
        0,                          /* uiMotionBlurIntensity */
        16,                         /* iAccumDepth */
        1,                          /* bAlphaChannelReduce */
        0,                          /* uiCurrentDmaBuffer */
        0,                          /* usDontUpdateBits */
        0,                          /* uiFastPathBits */
        0,                          /* uiDmaOmitDataBits */
        0,                          /* uiBoundingSphereBits */
        0x20000,                    /* uiStaticDisplayListMaxSize */
        0,                          /* uiStaticDisplayListBits */
        0,                          /* ucSDLObjectReserveSize */
        { 0 },
        { 0.0f, 0.0f, 0.0f, 0.0f }, /* vScissorBox */
        0.0f,                       /* fIndexClearValue */
        0x207,                      /* eAlphaTestFunc: GL_ALWAYS */
        0.0f,                       /* fAlphaTestRef */
        { 0 },
        { 0.0f, 0.0f, 0.0f, 0.0f }, /* vAccumClearValue */
        0x302,                      /* eBlendSrcFactor: GL_SRC_ALPHA */
        0x303,                      /* eBlendDstFactor: GL_ONE_MINUS_SRC_ALPHA */
        0x405,                      /* eDrawBuffer: GL_BACK */
        0x405,                      /* eBufferReadMode: GL_BACK */
        { 0.0f, 0.0f, 0.0f, 0.0f }, /* vColorClearValue */
        { 1, 1, 1, 1 },             /* abColorMask */
        0x201,                      /* eDepthFunc: GL_LESS */
        1.0f,                       /* fDepthClearValue */
        1,                          /* eDepthWriteMask */
        0x206,                      /* eStencilFunc: GL_GEQUAL */
        0,                          /* iStencilRef */
        0xffffffff,                 /* nStencilValueMask */
        0xffffffff,                 /* nStencilWriteMask */
        0x1e00,                     /* eOpFail: GL_KEEP */
        0x1e00,                     /* eOpZFail: GL_KEEP */
        0x1e00,                     /* eOpZPass: GL_KEEP */
        0,                          /* iStencilClearValue */
        0x1503,                     /* eLogicOpCode: GL_COPY */
        0,                          /* nLightBits */
        0,                          /* bPointLighting */
        0,                          /* nTextureEnableBits */
        { 0 },                      /* TextureSet */
        0,                          /* pCurTexture */
        { 0 },
        { 0 },                      /* stGsLoadImage */
        { 0 },                      /* astGsSetTex */
        0,                          /* pstCurGsSetTex */
        { 0, 0 },                   /* anCurTexName1D */
        { 0, 0 },                   /* anCurTexName2D */
        0,                          /* nCurTexNameCube */
        { 0 },                      /* aTexName */
        0xde1,                      /* eTexLastBindTarget: GL_TEXTURE_2D */
        0,                          /* nTexLastBindName */
        604,                        /* iMaxTexBlockCount */
        { 0 },                      /* aBlockMap */
        0x1a4000,                   /* nTexMemBegin */
        0x400000,                   /* nTexMemEnd */
        { 0 },                      /* aTexLevelCount */
        { 0 },                      /* aTexLevelIndex */
        256,                        /* iClutSize */
        0,                          /* bClutResident */
        0,                          /* clut */
        1,                          /* bMatrixChanged */
        0,                          /* bBSParamChanged */
        1,                          /* bLightsChanged */
        1,                          /* bMaterialChanged */
        1,                          /* bFogChanged */
        1,                          /* bCullfaceChanged */
        0xffffffff,                 /* eOldBeginMode */
        { 0, 0 },                   /* abTex1DChanged */
        { 0, 0 },                   /* abTex2DChanged */
        0,                          /* bTexCubeChanged */
        0,                          /* pfnLastCall */
        0,                          /* nEvaluatorBits */
        0,                          /* bNeedNormal */
        { 0 },                      /* Lights */
        0,                          /* bLocalViewer */
        0,                          /* bLightModelTwoSide */
        { 0 },
        { 0.2f, 0.2f, 0.2f, 1.0f }, /* vAmbient */
        0x81f9,                     /* eColorControl: GL_SINGLE_COLOR */
        1,                          /* bLightModelDiffuseOnly */
        { 0 },                      /* Materials */
        0x408,                      /* eColorMaterialFace: GL_FRONT_AND_BACK */
        0x1602,                     /* eColorMaterialMode: GL_AMBIENT_AND_DIFFUSE */
        0x1d01,                     /* eShadeModel: GL_SMOOTH */
        0x800,                      /* eFogMode: GL_EXP */
        { 0, 0, 0, 0 },             /* ivFogColor */
        1.0f,                       /* fFogDensity */
        0.0f,                       /* fFogLinearStart */
        1.0f,                       /* fFogLinearEnd */
        0.0f,                       /* fFogIndex */
        0x1100,                     /* eHintPerspectiveCorrection: GL_DONT_CARE */
        0x1100,                     /* eHintSmoothPoint */
        0x1100,                     /* eHintSmoothLine */
        0x1100,                     /* eHintSmoothPolygon */
        0x1100,                     /* eHintFog */
        1,                          /* uiListBase */
        0,                          /* pCurListData */
        0,                          /* pCurListCalls */
        0,                          /* pPreListCalls */
        0,                          /* pCurPrimBuf */
        0,                          /* pCurParamBegin */
        0,                          /* ppCurPrimBufHead */
        0,                          /* pCurListVData */
        0,                          /* pCurListVCode */
        0,                          /* pCurListTexUnit */
        { 0 },                      /* ListPool */
        0,                          /* nClientEnableBits */
        { 0 },                      /* VertexArray */
        { 0 },                      /* ColorArray */
        { 0 },                      /* NormalArray */
        { 0 },                      /* TexArray */
        { 0 },                      /* IndexArray */
        { 0 },                      /* EdgeFlagArray */
        0,                          /* iCurClientTextureSet */
        0,                          /* iFrameCount */
        0x1180,                     /* iDepthBuffer */
        0,                          /* iDepthBufferBitDepth */
        0,                          /* iFrameBufferBitDepth */
        0,                          /* iFrameBuffer0 */
        0,                          /* iFrameBuffer1 */
        0,                          /* iFrameBufferFront */
        0,                          /* iFrameBufferBack */
        1,                          /* iPackAlignment */
        1,                          /* bFrameMode */
        -60,                        /* iMipMapCoeff */
        -1,                         /* iAlignMask */
        0,                          /* bMapColor */
        0,                          /* bMapStencil */
        0,                          /* iIndexShift */
        0,                          /* iIndexOffset */
        0.0f,                       /* fRedBias */
        1.0f,                       /* fRedScale */
        0.0f,                       /* fGreenBias */
        1.0f,                       /* fGreenScale */
        0.0f,                       /* fBlueBias */
        1.0f,                       /* fBlueScale */
        0.0f,                       /* fAlphaBias */
        1.0f,                       /* fAlphaScale */
        0.0f,                       /* fDepthBias */
        1.0f,                       /* fDepthScale */
        1.0f,                       /* fPixelZoomX */
        1.0f,                       /* fPixelZoomY */
        0,                          /* nClipBits */
        6,                          /* iMaxClipPlanes */
        { 0 },
        { 0 },                      /* avClipPlane */
        0x1700,                     /* eMatrixMode: GL_MODELVIEW */
        0,                          /* pCurMatrix */
        0,                          /* pCurStack */
        0,                          /* piCurStackDepth */
        { 0.0f, 0.0f },             /* ViewOrg */
        { 0 },
        { 0.0f, 224.0f, 640.0f, -224.0f }, /* ViewPort */
        { 16777000.0f, 0.0f },      /* DepthRange */
        { 0 },
        { { 1.0f, 1.0f, 1.0f, 1.0f }, { 1.0f, 1.0f, 1.0f, 1.0f } }, /* vacurColor */
        0,                          /* pvcurColor */
        { 0 },
        { 0.0f, 0.0f, 1.0f, 0.0f }, /* vcurNormal */
        { 0 },                      /* vacurTexCoords */
        0,                          /* iCurTextureSet */
        0,                          /* pvcurTextCoord */
        0,                          /* bFinalCompile */
        { 0 },
        { { 1.0f, 1.0f, 1.0f, 1.0f }, { 1.0f, 1.0f, 1.0f, 1.0f } }, /* valistColor */
        0,                          /* pvlistColor */
        { 0 },
        { 0.0f, 0.0f, 1.0f, 0.0f }, /* vlistNormal */
        { 0 },                      /* valistTexCoords */
        0,                          /* ilistTexSet */
        0,                          /* pvlistTexCoord */
        0,                          /* bRasterPosValid */
        { 0.0f, 0.0f, 0.0f, 0.0f }, /* fRasterPos */
        0.0f,                       /* fRasterDistance */
        { { 1.0f, 1.0f, 1.0f, 1.0f }, { 1.0f, 1.0f, 1.0f, 1.0f } }, /* fRasterColor */
        { 0 },                      /* RasterMultiTexCoords */
        0,                          /* pvRasterTexCoord */
        1,                          /* bEdgeFlag */
        { 0 },
        { 0 },                      /* mFrustumNormal */
        { 0 },                      /* mGuardBandNormal */
        { 0 },                      /* vZNearFar */
        { 0 },                      /* vObjectBS */
        0,                          /* pfvPackaeBSs */
        0,                          /* iPackageBSIndex */
        { 0 },                      /* faObjectBoundingBox */
        {   /* ModelViewMatrix */
            { 1.0f, 0.0f, 0.0f, 0.0f },
            { 0.0f, 1.0f, 0.0f, 0.0f },
            { 0.0f, 0.0f, 1.0f, 0.0f },
            { 0.0f, 0.0f, 0.0f, 1.0f }
        },
        {   /* NormalMatrix */
            { 1.0f, 0.0f, 0.0f, 0.0f },
            { 0.0f, 1.0f, 0.0f, 0.0f },
            { 0.0f, 0.0f, 1.0f, 0.0f },
            { 0.0f, 0.0f, 0.0f, 1.0f }
        },
        0,                          /* nModelViewStackDepth */
        { 0 },
        { 0 },                      /* ModelViewStack */
        {   /* ProjectionMatrix */
            { 1.0f, 0.0f, 0.0f, 0.0f },
            { 0.0f, 1.0f, 0.0f, 0.0f },
            { 0.0f, 0.0f, 1.0f, 0.0f },
            { 0.0f, 0.0f, 0.0f, 1.0f }
        },
        {   /* GuardBandProjectionMatrix */
            { 1.0f, 0.0f, 0.0f, 0.0f },
            { 0.0f, 1.0f, 0.0f, 0.0f },
            { 0.0f, 0.0f, 1.0f, 0.0f },
            { 0.0f, 0.0f, 0.0f, 1.0f }
        },
        0,                          /* nProjectionStackDepth */
        { 0 },
        { 0 },                      /* ProjectionStack */
        { 0 },                      /* NearFarStack */
        { 0 },                      /* TextureMatrix */
        { 0, 0 },                   /* nTextureStackDepths */
        { 0 },
        { 0 },                      /* TextureStacks */
        0,                          /* pTextureMatrix */
        0,                          /* pnTextureStackDepth */
        0,                          /* pTextureStack */
        0xffffffff,                 /* eBeginMode */
        0,                          /* bInBeginEndPair */
        0,                          /* bInDisplayListExecution */
        60,                         /* iBufLimit */
        0,                          /* iBufCount */
        0,                          /* pVBuf */
        0,                          /* pCBuf */
        0,                          /* pNBuf */
        0,                          /* pTBuf */
        0,                          /* pCBuf_b */
        0,                          /* pTBuf_b */
        0,                          /* pVIFDMABuf */
        0,                          /* pVIFDMABufUnaligned */
        0,                          /* pVIFInBuf */
        0,                          /* pVIFOutBuf */
        0,                          /* pVIFIBufTail */
        0,                          /* pVIFOBufTail */
        1                           /* iLightModel */
    };
    static tag_GLlight theDefaultLight = {
        { 0.0f, 0.0f, 0.0f, 1.0f },  /* vAmbient */
        { 0.0f, 0.0f, 0.0f, 1.0f },  /* vDiffuse */
        { 0.0f, 0.0f, 0.0f, 1.0f },  /* vSpecular */
        { 0.0f, 0.0f, 1.0f, 0.0f },  /* vPosition */
        { 0.0f, 0.0f, -1.0f, 0.0f }, /* vDirection */
        0.0f,                        /* fSpotExponent */
        180.0f,                      /* fSpotCutoff */
        -1.0f,                       /* fCosCutoff */
        1.0f,                        /* fConstantAttenuation */
        0.0f,                        /* fLinearAttenuation */
        0.0f                         /* fQuadraticAttenuation */
    };
    static float theLight0Diffuse[4] = { 1.0f, 1.0f, 1.0f, 1.0f };
    static float theLight0Specular[4] = { 1.0f, 1.0f, 1.0f, 1.0f };
    static tag_GLmaterial theDefaultMaterial = {
        { 0.2f, 0.2f, 0.2f, 1.0f }, /* vAmbient */
        { 0.8f, 0.8f, 0.8f, 1.0f }, /* vDiffuse */
        { 0.0f, 0.0f, 0.0f, 1.0f }, /* vSpecular */
        { 0.0f, 0.0f, 0.0f, 1.0f }, /* vEmission */
        0.0f,                       /* fShininess */
        0.2f,                       /* fAmbientIndex */
        0.8f,                       /* fDiffuseIndex */
        0.0f                        /* fSpecularIndex */
    };
    /* Not original source: retail keeps this 4-byte static in .data (lui/%lo);
     * -sdatathreshold 8 would put it in .sdata, so force the section. */
    static tagGLtexblock theDefaultTexBlock __attribute__((section(".data"))) = { 0x3ff, 0, 604 };
    static unsigned char regs[1] = { 0xe }; /* GS A+D */
    tagGsSetTex* pstGsSetTex;
    int I;

    *pCtx = theDefaultContext;
    pCtx->ListPool.nFreeIndex = 1;
    pCtx->clut = (int)PS2glAllocator64(0x400);
    memset((void*)pCtx->clut, 0xff, 0x400);
    for (I = 0; I < 8; I++)
        pCtx->Lights[I] = theDefaultLight;
    *(__int128*)pCtx->Lights[0].vDiffuse = *(__int128*)theLight0Diffuse;
    *(__int128*)pCtx->Lights[0].vSpecular = *(__int128*)theLight0Specular;
    pCtx->Materials[0] = theDefaultMaterial;
    pCtx->Materials[1] = theDefaultMaterial;
    for (I = 0; I < 2; I++)
        *(PS2glMatrix*)pCtx->TextureMatrix[I] = *(PS2glMatrix*)matIdentity;
    pCtx->aTexName[0].bAllocated = 1;
    for (I = 0; I < 604; I++)
        pCtx->aBlockMap[I] = theDefaultTexBlock;
    pCtx->pCurTexture = &pCtx->TextureSet[0];
    pCtx->pstCurGsSetTex = &pCtx->astGsSetTex[0];
    pCtx->pCurMatrix = &pCtx->ModelViewMatrix;
    pCtx->pCurStack = pCtx->ModelViewStack;
    pCtx->piCurStackDepth = (int)&pCtx->nModelViewStackDepth;
    pCtx->pvcurTextCoord = pCtx->vacurTexCoords;
    pCtx->pvlistTexCoord = pCtx->valistTexCoords;
    pCtx->pvRasterTexCoord = pCtx->RasterMultiTexCoords;
    pCtx->pvcurColor = pCtx->vacurColor;
    pCtx->pvlistColor = pCtx->valistColor;
    pCtx->pTextureMatrix = pCtx->TextureMatrix;
    pCtx->pnTextureStackDepth = (int)pCtx->nTextureStackDepths;
    pCtx->pTextureStack = pCtx->TextureStacks[0];
    memset(&pCtx->stGsLoadImage, 0, 0x50);
    gifSetTag(&pCtx->stGsLoadImage.gifTag, 4, 1, 0, 0, 0, 1, regs);
    pCtx->stGsLoadImage.bitbltbufaddr = 0x50;
    pCtx->stGsLoadImage.trxposaddr = 0x51;
    pCtx->stGsLoadImage.trxregaddr = 0x52;
    pCtx->stGsLoadImage.trxdiraddr = 0x53;
    for (I = 0; I < 2; I++)
    {
        pstGsSetTex = &pCtx->astGsSetTex[I];
        memset(pstGsSetTex, 0, 0x70);
        gifSetTag(&pstGsSetTex->gifTag, 6, 1, 0, 0, 0, 1, regs);
        pstGsSetTex->texflushaddr = 0x3f;
        pstGsSetTex->tex0addr = I == 0 ? 6 : 7;
        pstGsSetTex->tex1addr = I == 0 ? 0x14 : 0x15;
        pstGsSetTex->miptbp1addr = I == 0 ? 0x34 : 0x35;
        pstGsSetTex->miptbp2addr = I == 0 ? 0x36 : 0x37;
        pstGsSetTex->clampaddr = I == 0 ? 8 : 9;
    }
    InitVU1Package(pCtx);
    *(unsigned char*)pCtx->pbFogging = (pCtx->nEnableBits & 0x80) ? 1 : 0;
    *(unsigned char*)pCtx->pbNormalize = (pCtx->nLightBits & 0x100) ? 1 : 0;
    *(int*)pCtx->pnColorMatMasks = 0x2c;
    pCtx->pVBuf = pCtx->pVBuf0;
    pCtx->pNBuf = pCtx->pNBuf0;
    pCtx->pCBuf = pCtx->pCBuf0;
    pCtx->pTBuf = pCtx->pTBuf0;
    pCtx->pCBuf_b = pCtx->pCBuf0_b;
    pCtx->pTBuf_b = pCtx->pTBuf0_b;
    printf("\n\n");
}
