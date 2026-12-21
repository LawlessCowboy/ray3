/* D:\dev\R3\Version13\ps2\PS2GL20\Src\PS2GL\PS2GL_InitContext.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct anon_0 anon_0;
typedef struct tagListNode tagListNode;
typedef struct anon_1 anon_1;
typedef struct tag_GLtexture_set tag_GLtexture_set;
typedef struct anon_25 anon_25;
typedef struct anon_31 anon_31;
typedef struct anon_36 anon_36;
typedef struct anon_30 anon_30;
typedef struct tagGsLoadImage tagGsLoadImage;
typedef struct anon_27 anon_27;
typedef struct anon_5 anon_5;
typedef struct anon_12 anon_12;
typedef struct anon_40 anon_40;
typedef struct anon_7 anon_7;
typedef struct anon_34 anon_34;
typedef struct tagGsSetTex tagGsSetTex;
typedef struct tagGLtexname tagGLtexname;
typedef struct tagGLtexblock tagGLtexblock;
typedef struct tagGLtexindex tagGLtexindex;
typedef struct tag_GLlight tag_GLlight;
typedef struct tag_GLmaterial tag_GLmaterial;
typedef struct tagListNodeSingle tagListNodeSingle;
typedef struct tagGLlistpool tagGLlistpool;
typedef struct tagGLArrayInfo tagGLArrayInfo;
typedef struct tagGLcontext tagGLcontext;
typedef union anon_2 anon_2;
typedef struct anon_3 anon_3;
typedef struct anon_4 anon_4;
typedef struct tag_GLtexture_image tag_GLtexture_image;
typedef struct anon_6 anon_6;
typedef struct anon_8 anon_8;
typedef struct SemaParam SemaParam;
typedef struct _sceDmaTag _sceDmaTag;
typedef struct tagGLprimbuf tagGLprimbuf;
typedef struct anon_9 anon_9;
typedef struct anon_10 anon_10;
typedef struct anon_11 anon_11;
typedef struct tagstVIFCode tagstVIFCode;
typedef struct anon_13 anon_13;
typedef union unFunction unFunction;
typedef struct tagGLlistnode tagGLlistnode;
typedef struct tagGLlistcalls tagGLlistcalls;
typedef struct tagGLlistdatas tagGLlistdatas;
typedef struct tagsceGsReg tagsceGsReg;
typedef struct anon_14 anon_14;
typedef struct anon_15 anon_15;
typedef struct tag_GLtexture tag_GLtexture;
typedef struct tagListData tagListData;
typedef struct anon_21 anon_21;
typedef struct anon_35 anon_35;
typedef struct anon_39 anon_39;
typedef struct anon_26 anon_26;
typedef struct anon_18 anon_18;
typedef struct anon_23 anon_23;
typedef struct anon_24 anon_24;
typedef struct anon_17 anon_17;
typedef struct anon_29 anon_29;
typedef struct anon_28 anon_28;
typedef struct anon_19 anon_19;
typedef struct anon_20 anon_20;
typedef struct anon_41 anon_41;
typedef struct anon_37 anon_37;
typedef struct anon_22 anon_22;
typedef struct anon_32 anon_32;
typedef struct anon_33 anon_33;
typedef struct anon_38 anon_38;
typedef struct tagGScontext tagGScontext;
typedef struct anon_16 anon_16;

struct anon_0 {
    unsigned long OFX : 16; /* bit 0, byte +0x0 */
    unsigned long pad16 : 16; /* bit 16, byte +0x0 */
    unsigned long OFY : 16; /* bit 32, byte +0x0 */
    unsigned long pad48 : 16; /* bit 48, byte +0x0 */
};

struct tagListNode {
    tagListNode* pNext; /* +0x0 */
    unsigned int nIndex; /* +0x4 */
    int iSize; /* +0x8 */
    int apData[1]; /* +0xc */
};

struct anon_1 {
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

struct anon_25 {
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

struct anon_31 {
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

struct anon_36 {
    unsigned long RRW : 12; /* bit 0, byte +0x0 */
    unsigned long pad12 : 20; /* bit 12, byte +0x0 */
    unsigned long RRH : 12; /* bit 32, byte +0x0 */
    unsigned long pad44 : 20; /* bit 44, byte +0x0 */
};

struct anon_30 {
    unsigned long XDR : 2; /* bit 0, byte +0x0 */
    unsigned long pad02 : 62; /* bit 2, byte +0x0 */
};

struct tagGsLoadImage {
    anon_1 gifTag; /* +0x0 */
    anon_25 bitbltbuf; /* +0x10 */
    long bitbltbufaddr; /* +0x18 */
    anon_31 trxpos; /* +0x20 */
    long trxposaddr; /* +0x28 */
    anon_36 trxreg; /* +0x30 */
    long trxregaddr; /* +0x38 */
    anon_30 trxdir; /* +0x40 */
    long trxdiraddr; /* +0x48 */
};

struct anon_27 {
    unsigned long pad00; /* +0x0 */
};

struct anon_5 {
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

struct anon_12 {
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

struct anon_40 {
    unsigned long TBP1 : 14; /* bit 0, byte +0x0 */
    unsigned long TBW1 : 6; /* bit 14, byte +0x0 */
    unsigned long TBP2 : 14; /* bit 20, byte +0x0 */
    unsigned long TBW2 : 6; /* bit 34, byte +0x0 */
    unsigned long TBP3 : 14; /* bit 40, byte +0x0 */
    unsigned long TBW3 : 6; /* bit 54, byte +0x0 */
    unsigned long pad60 : 4; /* bit 60, byte +0x0 */
};

struct anon_7 {
    unsigned long TBP4 : 14; /* bit 0, byte +0x0 */
    unsigned long TBW4 : 6; /* bit 14, byte +0x0 */
    unsigned long TBP5 : 14; /* bit 20, byte +0x0 */
    unsigned long TBW5 : 6; /* bit 34, byte +0x0 */
    unsigned long TBP6 : 14; /* bit 40, byte +0x0 */
    unsigned long TBW6 : 6; /* bit 54, byte +0x0 */
    unsigned long pad60 : 4; /* bit 60, byte +0x0 */
};

struct anon_34 {
    unsigned long WMS : 2; /* bit 0, byte +0x0 */
    unsigned long WMT : 2; /* bit 2, byte +0x0 */
    unsigned long MINU : 10; /* bit 4, byte +0x0 */
    unsigned long MAXU : 10; /* bit 14, byte +0x0 */
    unsigned long MINV : 10; /* bit 24, byte +0x0 */
    unsigned long MAXV : 10; /* bit 34, byte +0x0 */
    unsigned long pad44 : 20; /* bit 44, byte +0x0 */
};

struct tagGsSetTex {
    anon_1 gifTag; /* +0x0 */
    anon_27 texflush; /* +0x10 */
    long texflushaddr; /* +0x18 */
    anon_5 tex0; /* +0x20 */
    long tex0addr; /* +0x28 */
    anon_12 tex1; /* +0x30 */
    long tex1addr; /* +0x38 */
    anon_40 miptbp1; /* +0x40 */
    long miptbp1addr; /* +0x48 */
    anon_7 miptbp2; /* +0x50 */
    long miptbp2addr; /* +0x58 */
    anon_34 clamp; /* +0x60 */
    long clampaddr; /* +0x68 */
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

struct tagGLtexblock {
    unsigned int nTexID : 10; /* bit 0, byte +0x0 */
    int nStart : 11; /* bit 10, byte +0x0 */
    int nLength : 11; /* bit 21, byte +0x0 */
};

struct tagGLtexindex {
    unsigned int nTexID : 10; /* bit 0, byte +0x0 */
    int nStart : 11; /* bit 10, byte +0x0 */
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

struct tagListNodeSingle {
    unsigned int nIndex; /* +0x0 */
    tagListData* pData; /* +0x4 */
};

struct tagGLlistpool {
    unsigned int nFreeIndex; /* +0x0 */
    tagListNodeSingle aSingleIndex[64]; /* +0x4 */
    tagListNode* pFirstNode; /* +0x204 */
    tagListNode* pLastNode; /* +0x208 */
};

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
    anon_6* pCurParamBegin; /* +0x5ce8 */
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
    anon_1* pGifTagFan; /* +0x6bf8 */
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
    anon_1* pGifTagBuf0; /* +0x6c5c */
    anon_1* pGifTagBuf1; /* +0x6c60 */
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

union anon_2 {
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

struct anon_3 {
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

struct anon_4 {
    unsigned char PRIM_Modified : 1; /* bit 0, byte +0x0 */
    unsigned char RGBAQ_Modified : 1; /* bit 1, byte +0x0 */
    unsigned char ST_Modified : 1; /* bit 2, byte +0x0 */
    unsigned char UV_Modified : 1; /* bit 3, byte +0x0 */
    unsigned char XYZF2_Modified : 1; /* bit 4, byte +0x0 */
    unsigned char XYZ2_Modified : 1; /* bit 5, byte +0x0 */
    unsigned char TEX0_1_Modified : 1; /* bit 6, byte +0x0 */
    unsigned char TEX0_2_Modified : 1; /* bit 7, byte +0x0 */
    unsigned char CLAMP_1_Modified : 1; /* bit 8, byte +0x0 */
    unsigned char CLAMP_2_Modified : 1; /* bit 9, byte +0x0 */
    unsigned char FOG_Modified : 1; /* bit 10, byte +0x0 */
    unsigned char XYZF3_Modified : 1; /* bit 11, byte +0x0 */
    unsigned char XYZ3_Modified : 1; /* bit 12, byte +0x0 */
    unsigned char TEX1_1_Modified : 1; /* bit 13, byte +0x0 */
    unsigned char TEX1_2_Modified : 1; /* bit 14, byte +0x0 */
    unsigned char TEX2_1_Modified : 1; /* bit 15, byte +0x0 */
    unsigned char TEX2_2_Modified : 1; /* bit 16, byte +0x0 */
    unsigned char XYOFFSET_1_Modified : 1; /* bit 17, byte +0x0 */
    unsigned char XYOFFSET_2_Modified : 1; /* bit 18, byte +0x0 */
    unsigned char PRMODECONT_Modified : 1; /* bit 19, byte +0x0 */
    unsigned char PRMODE_Modified : 1; /* bit 20, byte +0x0 */
    unsigned char TEXCLUT_Modified : 1; /* bit 21, byte +0x0 */
    unsigned char SCANMSK_Modified : 1; /* bit 22, byte +0x0 */
    unsigned char MIPTBP1_1_Modified : 1; /* bit 23, byte +0x0 */
    unsigned char MIPTBP1_2_Modified : 1; /* bit 24, byte +0x0 */
    unsigned char MIPTBP2_1_Modified : 1; /* bit 25, byte +0x0 */
    unsigned char MIPTBP2_2_Modified : 1; /* bit 26, byte +0x0 */
    unsigned char TEXA_Modified : 1; /* bit 27, byte +0x0 */
    unsigned char FOGCOL_Modified : 1; /* bit 28, byte +0x0 */
    unsigned char TEXFLUSH_Modified : 1; /* bit 29, byte +0x0 */
    unsigned char SCISSOR_1_Modified : 1; /* bit 30, byte +0x0 */
    unsigned char SCISSOR_2_Modified : 1; /* bit 31, byte +0x0 */
    unsigned char ALPHA_1_Modified : 1; /* bit 32, byte +0x0 */
    unsigned char ALPHA_2_Modified : 1; /* bit 33, byte +0x0 */
    unsigned char DIMX_Modified : 1; /* bit 34, byte +0x0 */
    unsigned char DTHE_Modified : 1; /* bit 35, byte +0x0 */
    unsigned char COLCLAMP_Modified : 1; /* bit 36, byte +0x0 */
    unsigned char TEST_1_Modified : 1; /* bit 37, byte +0x0 */
    unsigned char TEST_2_Modified : 1; /* bit 38, byte +0x0 */
    unsigned char PABE_Modified : 1; /* bit 39, byte +0x0 */
    unsigned char FBA_1_Modified : 1; /* bit 40, byte +0x0 */
    unsigned char FBA_2_Modified : 1; /* bit 41, byte +0x0 */
    unsigned char FRAME_1_Modified : 1; /* bit 42, byte +0x0 */
    unsigned char FRAME_2_Modified : 1; /* bit 43, byte +0x0 */
    unsigned char ZBUF_1_Modified : 1; /* bit 44, byte +0x0 */
    unsigned char ZBUF_2_Modified : 1; /* bit 45, byte +0x0 */
    unsigned char BITBLTBUF_Modified : 1; /* bit 46, byte +0x0 */
    unsigned char TRXPOS_Modified : 1; /* bit 47, byte +0x0 */
    unsigned char TRXREG_Modified : 1; /* bit 48, byte +0x0 */
    unsigned char TRXDIR_Modified : 1; /* bit 49, byte +0x0 */
    unsigned char HWREG_Modified : 1; /* bit 50, byte +0x0 */
    unsigned char SIGNAL_Modified : 1; /* bit 51, byte +0x0 */
    unsigned char FINISH_Modified : 1; /* bit 52, byte +0x0 */
    unsigned char LABEL_Modified : 1; /* bit 53, byte +0x6 */
    unsigned char _extractor_padding_00[1];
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

struct anon_6 {
    float vObjectBS[4]; /* +0x0 */
    unsigned char bFinalCompile; /* +0x10 */
    unsigned int mode; /* +0x14 */
    tagGLprimbuf* pPrimBuf; /* +0x18 */
};

struct anon_8 {
    unsigned long X : 16; /* bit 0, byte +0x0 */
    unsigned long Y : 16; /* bit 16, byte +0x0 */
    unsigned long Z : 32; /* bit 32, byte +0x0 */
};

struct SemaParam {
    int currentCount; /* +0x0 */
    int maxCount; /* +0x4 */
    int initCount; /* +0x8 */
    int numWaitThreads; /* +0xc */
    unsigned int attr; /* +0x10 */
    unsigned int option; /* +0x14 */
};

struct _sceDmaTag {
    unsigned short qwc; /* +0x0 */
    unsigned char mark; /* +0x2 */
    unsigned char id; /* +0x3 */
    _sceDmaTag* next; /* +0x4 */
    unsigned int p[2]; /* +0x8 */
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
    anon_1 tagGif; /* +0x30 */
    int vData[4]; /* +0x40 */
};

struct anon_9 {
    unsigned long X : 16; /* bit 0, byte +0x0 */
    unsigned long Y : 16; /* bit 16, byte +0x0 */
    unsigned long Z : 24; /* bit 32, byte +0x0 */
    unsigned long F : 8; /* bit 56, byte +0x0 */
};

struct anon_10 {
    unsigned long ZBP : 9; /* bit 0, byte +0x0 */
    unsigned long pad09 : 15; /* bit 9, byte +0x0 */
    unsigned long PSM : 4; /* bit 24, byte +0x0 */
    unsigned long pad28 : 4; /* bit 28, byte +0x0 */
    unsigned long ZMSK : 1; /* bit 32, byte +0x0 */
    unsigned long pad33 : 31; /* bit 33, byte +0x0 */
};

struct anon_11 {
    unsigned long PABE : 1; /* bit 0, byte +0x0 */
    unsigned long pad01 : 63; /* bit 1, byte +0x0 */
};

struct tagstVIFCode {
    unsigned short IMMEDIATE; /* +0x0 */
    unsigned char NUM; /* +0x2 */
    unsigned char CMD; /* +0x3 */
};

struct anon_13 {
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

struct tagGLlistdatas {
    tagGLlistdatas* pNext; /* +0x0 */
    int apData[3]; /* +0x4 */
};

struct tagsceGsReg {
    unsigned long DATA; /* +0x0 */
};

struct anon_14 {
    unsigned long pad00 : 20; /* bit 0, byte +0x0 */
    unsigned long PSM : 6; /* bit 20, byte +0x0 */
    unsigned long pad26 : 11; /* bit 26, byte +0x0 */
    unsigned long CBP : 14; /* bit 37, byte +0x0 */
    unsigned long CPSM : 4; /* bit 51, byte +0x0 */
    unsigned long CSM : 1; /* bit 55, byte +0x0 */
    unsigned long CSA : 5; /* bit 56, byte +0x0 */
    unsigned long CLD : 3; /* bit 61, byte +0x0 */
};

struct anon_15 {
    unsigned char pad00 : 3; /* bit 0, byte +0x0 */
    unsigned char IIP : 1; /* bit 3, byte +0x0 */
    unsigned char TME : 1; /* bit 4, byte +0x0 */
    unsigned char FGE : 1; /* bit 5, byte +0x0 */
    unsigned char ABE : 1; /* bit 6, byte +0x0 */
    unsigned char AA1 : 1; /* bit 7, byte +0x0 */
    unsigned char FST : 1; /* bit 8, byte +0x1 */
    unsigned char CTXT : 1; /* bit 9, byte +0x1 */
    unsigned char FIX : 1; /* bit 10, byte +0x1 */
    unsigned char pad11 : 5; /* bit 11, byte +0x1 */
    unsigned char _extractor_padding_anon15[6]; /* +0x2..0x7 */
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

struct anon_21 {
    unsigned int R : 8; /* bit 0, byte +0x0 */
    unsigned int G : 8; /* bit 8, byte +0x0 */
    unsigned int B : 8; /* bit 16, byte +0x0 */
    unsigned int A : 8; /* bit 24, byte +0x0 */
    float Q; /* +0x4 */
};

struct anon_35 {
    float S; /* +0x0 */
    float T; /* +0x4 */
};

struct anon_39 {
    unsigned long U : 14; /* bit 0, byte +0x0 */
    unsigned long pad14 : 2; /* bit 14, byte +0x0 */
    unsigned long V : 14; /* bit 16, byte +0x0 */
    unsigned long pad30 : 34; /* bit 30, byte +0x0 */
};

struct anon_26 {
    unsigned long pad00 : 56; /* bit 0, byte +0x0 */
    unsigned long F : 8; /* bit 56, byte +0x0 */
};

struct anon_18 {
    unsigned char AC : 1; /* bit 0, byte +0x0 */
    unsigned char pad01 : 7; /* bit 1, byte +0x0 */
    unsigned char _extractor_padding_00[6]; /* explicit retail gap; +0x2..0x7 */
};

struct anon_23 {
    unsigned long CBW : 6; /* bit 0, byte +0x0 */
    unsigned long COU : 6; /* bit 6, byte +0x0 */
    unsigned long COV : 10; /* bit 12, byte +0x0 */
    unsigned long pad22 : 42; /* bit 22, byte +0x0 */
};

struct anon_24 {
    unsigned long MSK : 2; /* bit 0, byte +0x0 */
    unsigned long pad02 : 62; /* bit 2, byte +0x0 */
};

struct anon_17 {
    unsigned long TA0 : 8; /* bit 0, byte +0x0 */
    unsigned long pad08 : 7; /* bit 8, byte +0x0 */
    unsigned long AEM : 1; /* bit 15, byte +0x0 */
    unsigned long pad16 : 16; /* bit 16, byte +0x0 */
    unsigned long TA1 : 8; /* bit 32, byte +0x0 */
    unsigned long pad40 : 24; /* bit 40, byte +0x0 */
};

struct anon_29 {
    unsigned long FCR : 8; /* bit 0, byte +0x0 */
    unsigned long FCG : 8; /* bit 8, byte +0x0 */
    unsigned long FCB : 8; /* bit 16, byte +0x0 */
    unsigned long pad24 : 40; /* bit 24, byte +0x0 */
};

struct anon_28 {
    unsigned long SCAX0 : 11; /* bit 0, byte +0x0 */
    unsigned long pad11 : 5; /* bit 11, byte +0x0 */
    unsigned long SCAX1 : 11; /* bit 16, byte +0x0 */
    unsigned long pad27 : 5; /* bit 27, byte +0x0 */
    unsigned long SCAY0 : 11; /* bit 32, byte +0x0 */
    unsigned long pad43 : 5; /* bit 43, byte +0x0 */
    unsigned long SCAY1 : 11; /* bit 48, byte +0x0 */
    unsigned long pad59 : 5; /* bit 59, byte +0x0 */
};

struct anon_19 {
    unsigned long A : 2; /* bit 0, byte +0x0 */
    unsigned long B : 2; /* bit 2, byte +0x0 */
    unsigned long C : 2; /* bit 4, byte +0x0 */
    unsigned long D : 2; /* bit 6, byte +0x0 */
    unsigned long pad8 : 24; /* bit 8, byte +0x0 */
    unsigned long FIX : 8; /* bit 32, byte +0x0 */
    unsigned long pad40 : 24; /* bit 40, byte +0x0 */
};

struct anon_20 {
    unsigned long DTHE : 1; /* bit 0, byte +0x0 */
    unsigned long pad01 : 63; /* bit 1, byte +0x0 */
};

struct anon_41 {
    unsigned long CLAMP : 1; /* bit 0, byte +0x0 */
    unsigned long pad01 : 63; /* bit 1, byte +0x0 */
};

struct anon_37 {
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

struct anon_22 {
    unsigned long FBA : 1; /* bit 0, byte +0x0 */
    unsigned long pad01 : 63; /* bit 1, byte +0x0 */
};

struct anon_32 {
    unsigned long FBP : 9; /* bit 0, byte +0x0 */
    unsigned long pad09 : 7; /* bit 9, byte +0x0 */
    unsigned long FBW : 6; /* bit 16, byte +0x0 */
    unsigned long pad22 : 2; /* bit 22, byte +0x0 */
    unsigned long PSM : 6; /* bit 24, byte +0x0 */
    unsigned long pad30 : 2; /* bit 30, byte +0x0 */
    unsigned long FBMSK : 32; /* bit 32, byte +0x0 */
};

struct anon_33 {
    unsigned int ID; /* +0x0 */
    unsigned int IDMSK; /* +0x4 */
};

struct anon_38 {
    unsigned int ID; /* +0x0 */
    unsigned int IDMSK; /* +0x4 */
};

struct tagGScontext {
    anon_13 PRIM; /* +0x0 */
    anon_21 RGBAQ; /* +0x8 */
    anon_35 ST; /* +0x10 */
    anon_39 UV; /* +0x18 */
    anon_9 XYZF2; /* +0x20 */
    anon_8 XYZ2; /* +0x28 */
    anon_5 TEX0_1; /* +0x30 */
    anon_5 TEX0_2; /* +0x38 */
    anon_34 CLAMP_1; /* +0x40 */
    anon_34 CLAMP_2; /* +0x48 */
    anon_26 FOG; /* +0x50 */
    anon_9 XYZF3; /* +0x58 */
    anon_8 XYZ3; /* +0x60 */
    anon_12 TEX1_1; /* +0x68 */
    anon_12 TEX1_2; /* +0x70 */
    anon_14 TEX2_1; /* +0x78 */
    anon_14 TEX2_2; /* +0x80 */
    anon_0 XYOFFSET_1; /* +0x88 */
    anon_0 XYOFFSET_2; /* +0x90 */
    anon_18 PRMODECONT; /* +0x98 */
    anon_15 PRMODE; /* +0xa0 */
    anon_23 TEXCLUT; /* +0xa8 */
    anon_24 SCANMSK; /* +0xb0 */
    anon_40 MIPTBP1_1; /* +0xb8 */
    anon_40 MIPTBP1_2; /* +0xc0 */
    anon_7 MIPTBP2_1; /* +0xc8 */
    anon_7 MIPTBP2_2; /* +0xd0 */
    anon_17 TEXA; /* +0xd8 */
    anon_29 FOGCOL; /* +0xe0 */
    tagsceGsReg TEXFLUSH; /* +0xe8 */
    anon_28 SCISSOR_1; /* +0xf0 */
    anon_28 SCISSOR_2; /* +0xf8 */
    anon_19 ALPHA_1; /* +0x100 */
    anon_19 ALPHA_2; /* +0x108 */
    anon_3 DIMX; /* +0x110 */
    anon_20 DTHE; /* +0x118 */
    anon_41 COLCLAMP; /* +0x120 */
    anon_37 TEST_1; /* +0x128 */
    anon_37 TEST_2; /* +0x130 */
    anon_11 PABE; /* +0x138 */
    anon_22 FBA_1; /* +0x140 */
    anon_22 FBA_2; /* +0x148 */
    anon_32 FRAME_1; /* +0x150 */
    anon_32 FRAME_2; /* +0x158 */
    anon_10 ZBUF_1; /* +0x160 */
    anon_10 ZBUF_2; /* +0x168 */
    anon_25 BITBLTBUF; /* +0x170 */
    anon_31 TRXPOS; /* +0x178 */
    anon_36 TRXREG; /* +0x180 */
    anon_30 TRXDIR; /* +0x188 */
    tagsceGsReg HWREG; /* +0x190 */
    anon_33 SIGNAL; /* +0x198 */
    tagsceGsReg FINISH; /* +0x1a0 */
    anon_38 LABEL; /* +0x1a8 */
    anon_4 ModFlgs; /* +0x1b0 */
    anon_4 GlobalModFlgs; /* +0x1b8 */
    anon_2 PackageBuffer[518]; /* +0x1c0 */
    int iBufCount; /* +0x2220 */
    anon_2* pqCurrent; /* +0x2224 */
    anon_1* pCurTag; /* +0x2228 */
    signed char iRegs; /* +0x222c */
};

struct anon_16 {
    unsigned char sts; /* +0x0 */
    unsigned char std; /* +0x1 */
    unsigned char mfd; /* +0x2 */
    unsigned char rcycle; /* +0x3 */
    unsigned short express; /* +0x4 */
    unsigned short notify; /* +0x6 */
    unsigned short sqwc; /* +0x8 */
    unsigned short tqwc; /* +0xa */
    int rbadr; /* +0xc */
    unsigned int rbmsk; /* +0x10 */
};

void* malloc(size_t size);
void free(void* ptr);
void* realloc(void* ptr, size_t size);

unsigned int uiMaxVifDmaBufLength = 0x10000;
void* (*PS2glAllocator)(unsigned int) = malloc;
void* (*PS2glAllocator64)(unsigned int) = malloc;
void (*PS2glLiberator)(void*) = free;
void* (*PS2glReallocator)(void*, unsigned int) = realloc;
volatile int g_FIELD;
volatile int g_waiting;
int PS2GL_thingsToDoWhenYoureDead;
int VBL_Sid;
tagGLcontext g_PS2glContext;
tagGScontext g_gsContext;
extern tagstVIFCode MSCAL_Code[];
float tBuf1_b[4];
float cBuf1_b[4];
float tBuf0_b[4];
float cBuf0_b[4];
float tBuf1[4];
float cBuf1[4];
float nBuf1[4];
float vBuf1[4];
float tBuf0[4];
float cBuf0[4];
float nBuf0[4];
float vBuf0[4];
anon_1 Next_Buf;
anon_1 First_Buf;
float parameters[4][4];
float avv[4][4];
float mh[4][4];
float mS[4][4];
float mVP[4][4];
float mD[4][4];
float vClampLimit[4];
float mModelView[4][4];
float mLocalScreen[4][4];
float mClippingScreen[4][4];
float mNormal[4][4];
float mClipping[4][4];
_sceDmaTag My_vertex_start1;
_sceDmaTag My_vertex_start0;
volatile _sceDmaTag My_dma_next;
_sceDmaTag My_dma_start;
_sceDmaTag My_dma_end;
float matIdentity[4][4];

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void PS2glGet(unsigned int type, unsigned int pname, void* params);
void* PS2GL_fn_pvEndOfDMABuffer(int BufferNb);
void PS2glInit(void);
int MyGsSyncV(void);
int VBLCallback(void);
void InitVU1Package(tagGLcontext* pCtx);

int printf(const char* format, ...);
void* memset(void* pDest, int iValue, unsigned int uiCount);
void sceDmaReset(int iChannel);
void sceDmaGetEnv(anon_16* pEnv);
void sceDmaPutEnv(anon_16* pEnv);
void sceGsResetPath(void);
void PS2glInitContext(tagGLcontext* pCtx);
void GsResetBuffer(void);
void impPS2glShadeModel(unsigned int uiMode);
void impPS2glDepthFunc(unsigned int uiFunc);
int CreateSema(SemaParam* pParam);

int WaitSema(int sid);

int iSignalSema(int sid);

void* memcpy(void* pDest, const void* pSrc, unsigned int uiSize);
void VU1SendPackage(_sceDmaTag* pTag, unsigned long ulArg);
void gifSetTag(anon_1* pTag, unsigned long nLoop, unsigned long EOP, unsigned long PRE, unsigned long PRIM, unsigned long FLG, unsigned long nReg, unsigned char* pRegs);

void InitVU1Package(tagGLcontext* pCtx)
{
    int iOffset;
    static unsigned char regs[3] = { 0x2, 0x1, 0x4 }; /* GS ST, RGBAQ, XYZF2 */

    iOffset = (int)&pCtx->VU1Package[0] - (int)&My_dma_next;
    if ((unsigned int)&My_dma_end - (unsigned int)&My_dma_next > sizeof(pCtx->VU1Package))
    {
        printf("Error: VU1 package buffer overflows.");
        while (1);
    }
    memcpy(pCtx->VU1Package, (void*)&My_dma_next, (unsigned int)&My_dma_end - (unsigned int)&My_dma_next);
    VU1SendPackage(&My_dma_start, 0);
    VU1SendPackage((_sceDmaTag*)&My_dma_next, 0);
    if (pCtx->pVIFDMABuf == NULL)
    {
        pCtx->pVIFDMABufUnaligned = (float (*)[4])((unsigned int)PS2glAllocator64((uiMaxVifDmaBufLength << 5) + 0x40) | 0x30000000);
        pCtx->pVIFDMABuf = (float (*)[4])((((unsigned int)pCtx->pVIFDMABufUnaligned) + 0x3F) & ~0x3F);
        pCtx->pVIFInBuf = pCtx->pVIFIBufTail = pCtx->pVIFDMABuf;
        pCtx->pVIFOutBuf = &pCtx->pVIFDMABuf[uiMaxVifDmaBufLength];
    }
    pCtx->pVU1_DMA_parameters = (_sceDmaTag*)((int)&My_dma_next + iOffset);
    pCtx->pVU1_DMA_buf0 = (_sceDmaTag*)((int)&My_vertex_start0 + iOffset);
    pCtx->pVU1_DMA_buf1 = (_sceDmaTag*)((int)&My_vertex_start1 + iOffset);
    pCtx->pmClipping = (float (*)[4][4])((int)&mClipping + iOffset);
    pCtx->pmNormal = (float (*)[4][4])((int)&mNormal + iOffset);
    pCtx->pmClippingScreen = (float (*)[4][4])((int)&mClippingScreen + iOffset);
    pCtx->pmLocalScreen = (float (*)[4][4])((int)&mLocalScreen + iOffset);
    pCtx->pmModelView = (float (*)[4][4])((int)&mModelView + iOffset);
    pCtx->pvClampLimit = (float (*)[4])((int)&vClampLimit + iOffset);
    pCtx->pmD = (float (*)[4][4])((int)&mD + iOffset);
    pCtx->pmVP = (float (*)[4][4])((int)&mVP + iOffset);
    pCtx->pmS = (float (*)[4][4])((int)&mS + iOffset);
    pCtx->pmh = (float (*)[4][4])((int)&mh + iOffset);
    pCtx->pvAmbient = (float (*)[4])((int)&avv + iOffset);
    pCtx->pvScreenScale = (float (*)[4])((int)pCtx->pvAmbient + 0x10);
    pCtx->pvEmission = (float (*)[4])((int)pCtx->pvAmbient + 0x20);
    pCtx->pvColorRange = (float (*)[4])((int)pCtx->pvAmbient + 0x30);
    pCtx->pfAlpha = (int)&parameters + iOffset;
    pCtx->pfShininess = pCtx->pfAlpha + 4;
    pCtx->pnColorMatMasks = pCtx->pfAlpha + 8;
    pCtx->pbFogging = pCtx->pfAlpha + 0xC;
    pCtx->peFogMode = pCtx->pfAlpha + 0x10;
    pCtx->pfFogDensity = pCtx->pfAlpha + 0x14;
    pCtx->pfFogLinearStart = pCtx->pfAlpha + 0x18;
    pCtx->pfFogLinearEnd = pCtx->pfAlpha + 0x1C;
    pCtx->pbTriangleFan = pCtx->pfAlpha + 0x20;
    pCtx->pnClipMask = pCtx->pfAlpha + 0x24;
    pCtx->piClipStep = pCtx->pfAlpha + 0x28;
    pCtx->pbNormalize = pCtx->pfAlpha + 0x2C;
    pCtx->piReturnAddress = pCtx->pfAlpha + 0x30;
    pCtx->piEntryAddress = pCtx->pfAlpha + 0x34;
    pCtx->peClippingMode = pCtx->pfAlpha + 0x38;
    pCtx->peUseClippingMode = pCtx->pfAlpha + 0x3C;
    pCtx->pGifTagBuf0 = (anon_1*)((int)&First_Buf + iOffset);
    pCtx->pGifTagBuf1 = (anon_1*)((int)&Next_Buf + iOffset);
    pCtx->pVBuf0 = (float (*)[4])((int)&vBuf0 + iOffset);
    pCtx->pNBuf0 = (float (*)[4])((int)&nBuf0 + iOffset);
    pCtx->pCBuf0 = (float (*)[4])((int)&cBuf0 + iOffset);
    pCtx->pTBuf0 = (float (*)[4])((int)&tBuf0 + iOffset);
    pCtx->pVBuf1 = (float (*)[4])((int)&vBuf1 + iOffset);
    pCtx->pNBuf1 = (float (*)[4])((int)&nBuf1 + iOffset);
    pCtx->pCBuf1 = (float (*)[4])((int)&cBuf1 + iOffset);
    pCtx->pTBuf1 = (float (*)[4])((int)&tBuf1 + iOffset);
    pCtx->pCBuf0_b = &cBuf0_b;
    pCtx->pTBuf0_b = &tBuf0_b;
    pCtx->pCBuf1_b = &cBuf1_b;
    pCtx->pTBuf1_b = &tBuf1_b;
    pCtx->pMSCAL = (tagstVIFCode*)((int)MSCAL_Code + iOffset);
    gifSetTag(pCtx->pGifTagBuf0, 0, 1, 1, 0, 0, 3, regs);
    gifSetTag(pCtx->pGifTagBuf1, 0, 1, 1, 0, 0, 3, regs);
}

int VBLCallback(void)
{
    g_FIELD = (int)((*(volatile unsigned long*)0x12001000 >> 13) & 1);
    if (g_waiting)
    {
        g_waiting = 0;
        iSignalSema(VBL_Sid);
    }
    /* ExitHandler(): sync/ei have no C form. */
    asm { sync }
    asm { ei }
    return 0;
}

int MyGsSyncV(void)
{
    g_waiting = 1;
    if (PS2GL_thingsToDoWhenYoureDead)
        ((void (*)(void))PS2GL_thingsToDoWhenYoureDead)();
    WaitSema(VBL_Sid);
    return g_FIELD;
}

void PS2glInit(void)
{
    anon_16 denv;
    SemaParam sema;

    printf("\n\n                       Open GL for PS2\n\n");
    printf("                   Version %s  on SCE %s\n", "2.3 for Rayman3", "2.1.4");
    printf("      Copyright by Ubisoft 1999-2001, all rights reserved\n\n");
    sceDmaReset(1);
    sceDmaGetEnv(&denv);
    denv.notify = 0x100;
    sceDmaPutEnv(&denv);
    sceGsResetPath();
    PS2glInitContext(&g_PS2glContext);
    memset(&g_gsContext, 0, sizeof(g_gsContext)); GsResetBuffer();
    g_gsContext.PRMODECONT.AC = 0; g_gsContext.ModFlgs.PRMODECONT_Modified = 1;
    impPS2glShadeModel(0x1D01);
    impPS2glDepthFunc(0x201);
    sema.initCount = 0; sema.maxCount = 0; VBL_Sid = CreateSema(&sema);
}

void* PS2GL_fn_pvEndOfDMABuffer(int BufferNb)
{
    return (void*)((unsigned int)(g_PS2glContext.pVIFDMABuf +
        (BufferNb + 1) * uiMaxVifDmaBufLength) & 0x0FFFFFFF);
}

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
extern struct _GL_BUFFERINFO g_stBufferInfo;
struct tagGetVector4 { float f[4]; } __attribute__((aligned(16)));
tagListData** PS2glSearchList(unsigned int list);
unsigned int PS2glSDLModificationHelper(unsigned int pname, unsigned int* params);
unsigned int PS2glInternalGetScreenCalebration(unsigned int target);

/* Byte-matches only with MWCC 3.0.3-pad7b and -O3,p (the PS2GL_Fragment.c /
 * PS2GL_Lists.c library profile): inline float->unsigned conversion, nop-filled
 * compare-chain delay slots and jump-table case padding. */
void PS2glGet(unsigned int type, unsigned int pname, void* params)
{
    signed char Values[16] = {0};
    int iValue;
    unsigned int uiValue;
    void* pValues = Values;
    unsigned int rawType = 0x1400;
    int length = 1;
    int I;
    float ViewPort[4];
    tagListData* pListData;
    tagListData** ppListData;

    switch (pname) {
    case 0xF21:
        pValues = &uiValue;
        ppListData = PS2glSearchList(*(unsigned int*)params);
        if (ppListData) {
            pListData = *ppListData;
            if (pListData->pDmaBuffer)
                uiValue = (unsigned int)pListData->pLastExecDmaBuffer;
            else
                uiValue = 0;
        } else
            uiValue = 0;
        length = 1;
        rawType = 0x1404;
        break;
    case 0xF20:
        pValues = &uiValue;
        ppListData = PS2glSearchList(*(unsigned int*)params);
        if (ppListData) {
            pListData = *ppListData;
            if (pListData->pDmaBuffer)
                uiValue = (unsigned int)pListData->pDmaBuffer;
            else
                uiValue = 0;
        } else
            uiValue = 0;
        length = 1;
        rawType = 0x1404;
        break;
    case 0xF15:
        pValues = &iValue;
        ppListData = PS2glSearchList(*(unsigned int*)params);
        if (ppListData) {
            pListData = *ppListData;
            if (pListData->pDmaBuffer)
                iValue = pListData->uiSDLSize;
            else
                iValue = 0;
        } else
            iValue = -1;
        length = 1;
        rawType = 0x1404;
        break;
    case 0xF19:
        pValues = &iValue;
        ppListData = PS2glSearchList(*(unsigned int*)params);
        if (ppListData) {
            pListData = *ppListData;
            if (pListData->pDmaBuffer)
                iValue = pListData->uiSDLIndicesSize;
            else
                iValue = 0;
        } else
            iValue = -1;
        length = 1;
        rawType = 0x1404;
        break;
    case 0xF18:
        pValues = &iValue;
        ppListData = PS2glSearchList(*(unsigned int*)params);
        if (ppListData) {
            pListData = *ppListData;
            if (pListData->pDmaBuffer)
                iValue = pListData->pSDLIndices;
            else
                iValue = 0;
        } else
            iValue = -1;
        length = 1;
        rawType = 0x1404;
        break;
    case 0xF17:
        pValues = &iValue;
        ppListData = PS2glSearchList(*(unsigned int*)params);
        if (ppListData) {
            pListData = *ppListData;
            if (pListData->pDmaBuffer)
                iValue = pListData->ucSDLObjectReserveSize;
            else
                iValue = 0;
        } else
            iValue = -1;
        length = 1;
        rawType = 0x1404;
        break;
    case 0xD5B:
        pValues = &iValue;
        if (!g_PS2glContext.iAccumDepth)
            iValue = 0;
        else if (g_PS2glContext.iAccumDepth == 16)
            iValue = 1;
        else
            iValue = 8;
        length = 1;
        rawType = 0x1404;
        break;
    case 0xD59:
    case 0xD58:
    case 0xD5A:
        pValues = &iValue;
        if (!g_PS2glContext.iAccumDepth)
            iValue = 0;
        else if (g_PS2glContext.iAccumDepth == 16)
            iValue = 5;
        else
            iValue = 8;
        length = 1;
        rawType = 0x1404;
        break;
    case 0xB80:
        pValues = g_PS2glContext.vAccumClearValue;
        length = 4;
        rawType = 0x1406;
        break;
    case 0x81A2:
        pValues = &g_PS2glContext.iCurTextureSet;
        rawType = 0x1404;
        break;
    case 0xD1D:
        pValues = &g_PS2glContext.fAlphaBias;
        rawType = 0x1406;
        break;
    case 0xD55:
        pValues = &iValue;
        iValue = (g_stBufferInfo.iFrameBufferDepth == 32) ? 8 : 1;
        rawType = 0x1404;
        length = 1;
        break;
    case 0xD1C:
        break;
    case 0xBC0:
        Values[0] = (g_PS2glContext.nEnableBits & 0x400) != 0;
        rawType = 0x140B;
        break;
    case 0xBC1:
        pValues = &iValue;
        iValue = g_PS2glContext.eAlphaTestFunc;
        rawType = 0x1404;
        break;
    case 0xBC2:
        pValues = &g_PS2glContext.fAlphaTestRef;
        rawType = 0x1406;
        break;
    case 0xBB0:
        pValues = &iValue;
        iValue = 0xFFFF;
        rawType = 0x1404;
        break;
    case 0xD80:
        Values[0] = (g_PS2glContext.nEvaluatorBits & 0x10000000) != 0;
        rawType = 0x140B;
        break;
    case 0xC00:
        pValues = &iValue;
        iValue = g_stBufferInfo.iAuxBufferBase ? 1 : 0;
        if (g_stBufferInfo.iSecondBufferBase)
            iValue++;
        length = 1;
        rawType = 0x1404;
        break;
    case 0xBE2:
        Values[0] = (g_PS2glContext.nEnableBits & 0x100) != 0;
        rawType = 0x140B;
        break;
    case 0xBE0:
        pValues = &iValue;
        iValue = g_PS2glContext.eBlendDstFactor;
        rawType = 0x1404;
        break;
    case 0xBE1:
        pValues = &iValue;
        iValue = g_PS2glContext.eBlendSrcFactor;
        rawType = 0x1404;
        break;
    case 0xD1B:
        pValues = &g_PS2glContext.fBlueBias;
        rawType = 0x1406;
        break;
    case 0xD54:
    case 0xD53:
    case 0xD52:
        pValues = &iValue;
        iValue = (g_stBufferInfo.iFrameBufferDepth == 32) ? 8 : 5;
        length = 1;
        rawType = 0x1404;
        break;
    case 0xD1A:
        pValues = &g_PS2glContext.fBlueScale;
        rawType = 0x1406;
        break;
    case 0x81A3:
        pValues = &g_PS2glContext.iCurClientTextureSet;
        rawType = 0x1404;
        break;
    case 0x3000:
    case 0x3001:
    case 0x3002:
    case 0x3003:
    case 0x3004:
    case 0x3005:
        pValues = g_PS2glContext.avClipPlane[pname - 0x3000];
        length = 4;
        rawType = 0x1406;
        break;
    case 0xC22:
        pValues = g_PS2glContext.vColorClearValue;
        length = 4;
        rawType = 0x1406;
        break;
    case 0xB57:
        Values[0] = (g_PS2glContext.nLightBits & 0x200) != 0;
        rawType = 0x140B;
        break;
    case 0xB55:
        pValues = &iValue;
        iValue = g_PS2glContext.eColorMaterialFace;
        rawType = 0x1404;
        break;
    case 0xB56:
        pValues = &iValue;
        iValue = g_PS2glContext.eColorMaterialMode;
        rawType = 0x1404;
        break;
    case 0xC23:
        pValues = g_PS2glContext.abColorMask;
        rawType = 0x140B;
        length = 4;
        break;
    case 0xB44:
        Values[0] = (g_PS2glContext.nEnableBits & 0x2000) != 0;
        rawType = 0x140B;
        break;
    case 0xB45:
        pValues = &iValue;
        iValue = g_PS2glContext.eCullFaceMode;
        rawType = 0x1404;
        break;
    case 0xB00:
        pValues = g_PS2glContext.vacurColor[g_PS2glContext.iCurTextureSet];
        length = 4;
        rawType = 0x1406;
        break;
    case 0xB01:
        break;
    case 0xB02:
        pValues = g_PS2glContext.vcurNormal;
        length = 4;
        rawType = 0x1406;
        break;
    case 0xB03:
        pValues = g_PS2glContext.vacurTexCoords[g_PS2glContext.iCurTextureSet];
        length = 4;
        rawType = 0x1406;
        break;
    case 0xD1F:
        pValues = &g_PS2glContext.fDepthBias;
        rawType = 0x1406;
        break;
    case 0xD56:
        pValues = &iValue;
        iValue = g_stBufferInfo.iDepthBufferDepth;
        rawType = 0x1404;
        break;
    case 0xB73:
        pValues = &g_PS2glContext.fDepthClearValue;
        rawType = 0x1406;
        break;
    case 0xB74:
        pValues = &iValue;
        iValue = g_PS2glContext.eDepthFunc;
        rawType = 0x1404;
        break;
    case 0xB70:
        pValues = g_PS2glContext.DepthRange;
        length = 2;
        rawType = 0x1406;
        break;
    case 0xD1E:
        pValues = &g_PS2glContext.fDepthScale;
        rawType = 0x1406;
        break;
    case 0xB71:
        Values[0] = (g_PS2glContext.nEnableBits & 0x800) != 0;
        rawType = 0x140B;
        break;
    case 0xB72:
        pValues = &iValue;
        iValue = g_PS2glContext.eDepthWriteMask;
        rawType = 0x1404;
        break;
    case 0xBD0:
        Values[0] = (g_PS2glContext.nEnableBits & 0x200) != 0;
        rawType = 0x140B;
        break;
    case 0xC32:
        Values[0] = g_stBufferInfo.bDoubleBufferMode;
        rawType = 0x140B;
        break;
    case 0xC01:
        pValues = &iValue;
        iValue = g_PS2glContext.eDrawBuffer;
        rawType = 0x1404;
        break;
    case 0xB43:
        break;
    case 0xB60:
        Values[0] = (g_PS2glContext.nEnableBits & 0x80) != 0;
        rawType = 0x140B;
        break;
    case 0xB66:
        pValues = g_PS2glContext.ivFogColor;
        length = 4;
        rawType = 0x1406;
        break;
    case 0xB62:
        pValues = &g_PS2glContext.fFogDensity;
        rawType = 0x1406;
        break;
    case 0xB64:
        pValues = &g_PS2glContext.fFogLinearEnd;
        rawType = 0x1406;
        break;
    case 0xC54:
        break;
    case 0xB61:
        pValues = &g_PS2glContext.fFogIndex;
        rawType = 0x1406;
        break;
    case 0xB65:
        pValues = &iValue;
        iValue = g_PS2glContext.eFogMode;
        rawType = 0x1404;
        break;
    case 0xB63:
        pValues = &g_PS2glContext.fFogLinearStart;
        rawType = 0x1406;
        break;
    case 0xB46:
        pValues = &iValue;
        iValue = g_PS2glContext.eFrontFaceMode;
        rawType = 0x1404;
        break;
    case 0xD19:
        pValues = &g_PS2glContext.fGreenBias;
        rawType = 0x1406;
        break;
    case 0xD18:
        pValues = &g_PS2glContext.fGreenScale;
        rawType = 0x1406;
        break;
    case 0xD51:
    case 0xC20:
    case 0xC30:
    case 0xD13:
    case 0xD12:
    case 0xC21:
        break;
    /* Retail branches each light case straight to one shared tail (the
     * last case falls into it); a nested switch or if-chain does not. */
    case 0x4000:
        Values[0] = (g_PS2glContext.nLightBits & 0x1) != 0;
        goto Light;
    case 0x4001:
        Values[0] = (g_PS2glContext.nLightBits & 0x2) != 0;
        goto Light;
    case 0x4002:
        Values[0] = (g_PS2glContext.nLightBits & 0x4) != 0;
        goto Light;
    case 0x4003:
        Values[0] = (g_PS2glContext.nLightBits & 0x8) != 0;
        goto Light;
    case 0x4004:
        Values[0] = (g_PS2glContext.nLightBits & 0x10) != 0;
        goto Light;
    case 0x4005:
        Values[0] = (g_PS2glContext.nLightBits & 0x20) != 0;
        goto Light;
    case 0x4006:
        Values[0] = (g_PS2glContext.nLightBits & 0x40) != 0;
        goto Light;
    case 0x4007:
        Values[0] = (g_PS2glContext.nLightBits & 0x80) != 0;
    Light:
        pValues = Values;
        rawType = 0x140B;
        length = 1;
        break;
    case 0xB50:
        Values[0] = (g_PS2glContext.nLightBits & 0x400) != 0;
        rawType = 0x140B;
        break;
    case 0xB53:
        pValues = g_PS2glContext.vAmbient;
        break;
    case 0xB51:
        break;
    case 0xB52:
        Values[0] = 1;
        rawType = 0x140B;
        break;
    case 0xB20:
    case 0xC52:
    case 0xB24:
    case 0xB25:
    case 0xB26:
        break;
    case 0xB21:
        pValues = &iValue;
        iValue = 1;
        rawType = 0x1404;
        break;
    case 0xB23:
    case 0xB22:
        break;
    case 0xB32:
        pValues = &iValue;
        iValue = g_PS2glContext.uiListBase;
        rawType = 0x1404;
        break;
    case 0xB33:
        break;
    case 0xB30:
        pValues = &iValue;
        iValue = g_PS2glContext.bFinalCompile ? 0x1301 : 0x1300;
        rawType = 0x1404;
        break;
    case 0xBF1:
    case 0xBF0:
    case 0xD90:
    case 0xDD0:
    case 0xDD1:
    case 0xD91:
    case 0xD92:
    case 0xD93:
    case 0xD94:
    case 0xD95:
    case 0xD96:
    case 0xD97:
    case 0xD98:
    case 0xDB0:
    case 0xDD2:
    case 0xDD3:
    case 0xDB1:
    case 0xDB2:
    case 0xDB3:
    case 0xDB4:
    case 0xDB5:
    case 0xDB6:
    case 0xDB7:
    case 0xDB8:
    case 0xD10:
    case 0xD11:
        break;
    case 0xBA0:
        pValues = &iValue;
        iValue = g_PS2glContext.eMatrixMode;
        rawType = 0x1404;
        break;
    case 0xD35:
        pValues = &iValue;
        iValue = 0xFFFF;
        rawType = 0x1404;
        break;
    case 0xD32:
    case 0xD30:
        break;
    case 0xD31:
        pValues = &iValue;
        iValue = 4;
        rawType = 0x1404;
        break;
    case 0xB31:
        break;
    case 0xD36:
        pValues = &iValue;
        iValue = 16;
        rawType = 0x1404;
        break;
    case 0xD37:
    case 0xD34:
        break;
    case 0xD38:
        pValues = &iValue;
        iValue = 4;
        rawType = 0x1404;
        break;
    case 0xD33:
        pValues = &iValue;
        iValue = 0x10000;
        rawType = 0x1404;
        break;
    case 0x81A1:
        pValues = &iValue;
        iValue = 2;
        rawType = 0x1404;
        break;
    case 0xD39:
        pValues = &iValue;
        iValue = 4;
        rawType = 0x1404;
        break;
    case 0xD3A:
        break;
    case 0xF12:
        pValues = g_PS2glContext.mFrustumNormal;
        length = 16;
        rawType = 0x1406;
        break;
    case 0xF13:
        pValues = g_PS2glContext.mGuardBandNormal;
        length = 16;
        rawType = 0x1406;
        break;
    case 0xF14:
        pValues = g_PS2glContext.vZNearFar;
        length = 4;
        rawType = 0x1406;
        break;
    case 0xBA6:
        pValues = g_PS2glContext.ModelViewMatrix;
        length = 16;
        rawType = 0x1406;
        break;
    case 0xBA3:
        pValues = &iValue;
        iValue = g_PS2glContext.nModelViewStackDepth;
        rawType = 0x1404;
        break;
    case 0xD70:
        break;
    case 0xBA1:
        Values[0] = (g_PS2glContext.nLightBits & 0x100) != 0;
        rawType = 0x140B;
        break;
    case 0xD05:
        pValues = &iValue;
        iValue = 1;
        rawType = 0x1404;
        break;
    case 0xD01:
    case 0xD02:
        break;
    case 0xD04:
        pValues = &iValue;
        iValue = 0;
        rawType = 0x1404;
        break;
    case 0xD03:
        pValues = &iValue;
        iValue = 0;
        rawType = 0x1404;
        break;
    case 0xD00:
    case 0xC50:
    case 0xCB9:
    case 0xCB8:
    case 0xCB7:
    case 0xCB5:
    case 0xCB4:
    case 0xCB3:
    case 0xCB0:
    case 0xCB2:
    case 0xCB6:
    case 0xCB1:
    case 0xB11:
    case 0xB13:
    case 0xB12:
    case 0xB10:
    case 0xC51:
        break;
    case 0xB40:
        ((int*)Values)[0] = 0x408;
        ((int*)Values)[1] = 0x1B02;
        length = 2;
        rawType = 0x1404;
        break;
    case 0xB41:
    case 0xC53:
    case 0xB42:
        break;
    case 0xBA7:
        pValues = g_PS2glContext.ProjectionMatrix;
        length = 16;
        rawType = 0x1406;
        break;
    case 0xBA4:
        pValues = &iValue;
        iValue = g_PS2glContext.nProjectionStackDepth;
        rawType = 0x1404;
        break;
    case 0xC02:
        pValues = &iValue;
        iValue = g_PS2glContext.eBufferReadMode;
        rawType = 0x1404;
        break;
    case 0xD15:
        pValues = &g_PS2glContext.fRedBias;
        rawType = 0x1406;
        break;
    case 0xD14:
        pValues = &g_PS2glContext.fRedScale;
        rawType = 0x1406;
        break;
    case 0xC40:
        pValues = &iValue;
        iValue = 0x1C00;
        rawType = 0x1404;
        break;
    case 0xC31:
        Values[0] = 1;
        rawType = 0x140B;
        break;
    case 0xC10:
        pValues = g_PS2glContext.vScissorBox;
        length = 4;
        rawType = 0x1406;
        break;
    case 0xC11:
        Values[0] = (g_PS2glContext.nEnableBits & 0x20) != 0;
        rawType = 0x140B;
        break;
    case 0xB54:
        pValues = &iValue;
        iValue = g_PS2glContext.eShadeModel;
        rawType = 0x1404;
        break;
    case 0xD57:
    case 0xB91:
    case 0xB94:
    case 0xB92:
    case 0xB95:
    case 0xB96:
    case 0xB97:
    case 0xB90:
    case 0xB93:
    case 0xB98:
    case 0xC33:
    case 0xD50:
        break;
    case 0xDE0:
        Values[0] = (g_PS2glContext.nTextureEnableBits & ((g_PS2glContext.iCurTextureSet == 0) ? 0x1 : 0x100)) != 0;
        rawType = 0x140B;
        break;
    case 0xDE1:
        Values[0] = (g_PS2glContext.nTextureEnableBits & ((g_PS2glContext.iCurTextureSet == 0) ? 0x2 : 0x200)) != 0;
        rawType = 0x140B;
        break;
    case 0x440:
        pValues = &iValue;
        iValue = g_PS2glContext.nTexMemBegin;
        rawType = 0x1404;
        break;
    case 0x8513:
        Values[0] = (g_PS2glContext.nTextureEnableBits & 0x8) != 0;
        rawType = 0x140B;
        break;
    case 0x2201:
    case 0x2200:
    case 0xC60:
    case 0xC61:
    case 0xC62:
    case 0xC63:
        break;
    case 0xBA8:
        pValues = g_PS2glContext.TextureMatrix[g_PS2glContext.iCurTextureSet];
        length = 16;
        rawType = 0x1406;
        break;
    case 0xF07:
        break;
    case 0x448:
        pValues = &iValue;
        iValue = 0x3FFC00 - g_PS2glContext.nTexMemBegin;
        rawType = 0x1404;
        break;
    case 0xF06:
        pValues = &g_PS2glContext.uiCurrentDmaBuffer;
        rawType = 0x1405;
        break;
    case 0xBA5:
        pValues = &iValue;
        iValue = g_PS2glContext.nTextureStackDepths[0];
        rawType = 0x1404;
        break;
    case 0xCF5:
        pValues = &iValue;
        iValue = 4;
        rawType = 0x1404;
        break;
    case 0xCF1:
        break;
    case 0xCF2:
        pValues = &iValue;
        iValue = 0;
        rawType = 0x1404;
        break;
    case 0xCF4:
        pValues = &iValue;
        iValue = 0;
        rawType = 0x1404;
        break;
    case 0xCF3:
        pValues = &iValue;
        iValue = 0;
        rawType = 0x1404;
        break;
    case 0xCF0:
        break;
    case 0xBA2:
        *(struct tagGetVector4*)ViewPort = *(struct tagGetVector4*)g_PS2glContext.ViewPort;
        ViewPort[3] *= -1.0f;
        ViewPort[0] -= g_PS2glContext.ViewOrg[0];
        ViewPort[1] -= g_PS2glContext.ViewOrg[1] + ViewPort[3];
        if (g_PS2glContext.bFrameMode)
            ViewPort[3] *= 2.0f;
        pValues = ViewPort;
        length = 4;
        rawType = 0x1406;
        break;
    case 0xD16:
    case 0xD17:
        pValues = Values;
        *(float*)Values = 1.0f;
        length = 1;
        rawType = 0x1406;
        break;
    case 0x807A:
        pValues = &g_PS2glContext.VertexArray.size;
        rawType = 0x1404;
        break;
    case 0x807B:
        pValues = &g_PS2glContext.VertexArray.type;
        rawType = 0x1405;
        break;
    case 0x807C:
        pValues = &g_PS2glContext.VertexArray.stride;
        rawType = 0x1405;
        break;
    case 0x807E:
        pValues = &g_PS2glContext.NormalArray.type;
        rawType = 0x1405;
        break;
    case 0x807F:
        pValues = &g_PS2glContext.NormalArray.stride;
        rawType = 0x1405;
        break;
    case 0x8081:
        pValues = &g_PS2glContext.ColorArray[g_PS2glContext.iCurClientTextureSet].size;
        rawType = 0x1404;
        break;
    case 0x8082:
        pValues = &g_PS2glContext.ColorArray[g_PS2glContext.iCurClientTextureSet].type;
        rawType = 0x1405;
        break;
    case 0x8083:
        pValues = &g_PS2glContext.ColorArray[g_PS2glContext.iCurClientTextureSet].stride;
        rawType = 0x1405;
        break;
    case 0x8085:
        pValues = &g_PS2glContext.IndexArray.type;
        rawType = 0x1405;
        break;
    case 0x8086:
        pValues = &g_PS2glContext.IndexArray.stride;
        rawType = 0x1405;
        break;
    case 0x8088:
        pValues = &g_PS2glContext.TexArray[g_PS2glContext.iCurClientTextureSet].size;
        rawType = 0x1404;
        break;
    case 0x8089:
        pValues = &g_PS2glContext.TexArray[g_PS2glContext.iCurClientTextureSet].type;
        rawType = 0x1405;
        break;
    case 0x808A:
        pValues = &g_PS2glContext.TexArray[g_PS2glContext.iCurClientTextureSet].stride;
        rawType = 0x1405;
        break;
    case 0x808C:
        pValues = &g_PS2glContext.EdgeFlagArray.stride;
        rawType = 0x1405;
        break;
    case 0xB07:
        pValues = g_PS2glContext.fRasterPos;
        length = 4;
        rawType = 0x1406;
        break;
    case 0xB08:
        pValues = &g_PS2glContext.bRasterPosValid;
        rawType = 0x140B;
        break;
    case 0xB09:
        pValues = &g_PS2glContext.fRasterDistance;
        rawType = 0x1406;
        break;
    case 0xB04:
    case 0xB05:
    case 0xB06:
        break;
    case 0x439:
        pValues = &iValue;
        iValue = g_PS2glContext.iMipMapCoeff + 0x800;
        rawType = 0x1404;
        break;
    case 0xF31:
    case 0xF32:
    case 0xF33:
    case 0xF34:
    case 0xF35:
    case 0xF36:
    case 0xF37:
    case 0xF38:
        pValues = &uiValue;
        uiValue = PS2glSDLModificationHelper(pname, params);
        length = 1;
        rawType = 0x1404;
        break;
    case 0xF43:
    case 0xF44:
    case 0xF45:
    case 0xF46:
        pValues = &uiValue;
        uiValue = PS2glInternalGetScreenCalebration(pname);
        length = 1;
        rawType = 0x1404;
        break;
    }
    for (I = 0; I < length; I++) {
        switch (type) {
        case 0x140B:
            switch (rawType) {
            case 0x140B: *(unsigned char*)params = *(unsigned char*)pValues; pValues = (unsigned char*)pValues + 1; params = (unsigned char*)params + 1; break;
            case 0x1400: *(unsigned char*)params = *(signed char*)pValues; pValues = (signed char*)pValues + 1; params = (unsigned char*)params + 1; break;
            case 0x1401: *(unsigned char*)params = *(unsigned char*)pValues; pValues = (unsigned char*)pValues + 1; params = (unsigned char*)params + 1; break;
            case 0x1402: *(unsigned char*)params = *(short*)pValues; pValues = (short*)pValues + 1; params = (unsigned char*)params + 1; break;
            case 0x1403: *(unsigned char*)params = *(unsigned short*)pValues; pValues = (unsigned short*)pValues + 1; params = (unsigned char*)params + 1; break;
            case 0x1404: *(unsigned char*)params = *(int*)pValues; pValues = (int*)pValues + 1; params = (unsigned char*)params + 1; break;
            case 0x1405: *(unsigned char*)params = *(unsigned int*)pValues; pValues = (unsigned int*)pValues + 1; params = (unsigned char*)params + 1; break;
            case 0x1406: *(unsigned char*)params = *(float*)pValues; pValues = (float*)pValues + 1; params = (unsigned char*)params + 1; break;
            case 0x140A: *(unsigned char*)params = *(double*)pValues; pValues = (double*)pValues + 1; params = (unsigned char*)params + 1; break;
            }
            break;
        case 0x1404:
            switch (rawType) {
            case 0x140B: *(int*)params = *(unsigned char*)pValues; pValues = (unsigned char*)pValues + 1; params = (int*)params + 1; break;
            case 0x1400: *(int*)params = *(signed char*)pValues; pValues = (signed char*)pValues + 1; params = (int*)params + 1; break;
            case 0x1401: *(int*)params = *(unsigned char*)pValues; pValues = (unsigned char*)pValues + 1; params = (int*)params + 1; break;
            case 0x1402: *(int*)params = *(short*)pValues; pValues = (short*)pValues + 1; params = (int*)params + 1; break;
            case 0x1403: *(int*)params = *(unsigned short*)pValues; pValues = (unsigned short*)pValues + 1; params = (int*)params + 1; break;
            case 0x1404: *(int*)params = *(int*)pValues; pValues = (int*)pValues + 1; params = (int*)params + 1; break;
            case 0x1405: *(int*)params = *(unsigned int*)pValues; pValues = (unsigned int*)pValues + 1; params = (int*)params + 1; break;
            case 0x1406: *(int*)params = *(float*)pValues; pValues = (float*)pValues + 1; params = (int*)params + 1; break;
            case 0x140A: *(int*)params = *(double*)pValues; pValues = (double*)pValues + 1; params = (int*)params + 1; break;
            }
            break;
        case 0x1406:
            switch (rawType) {
            case 0x140B: *(float*)params = *(unsigned char*)pValues; pValues = (unsigned char*)pValues + 1; params = (float*)params + 1; break;
            case 0x1400: *(float*)params = *(signed char*)pValues; pValues = (signed char*)pValues + 1; params = (float*)params + 1; break;
            case 0x1401: *(float*)params = *(unsigned char*)pValues; pValues = (unsigned char*)pValues + 1; params = (float*)params + 1; break;
            case 0x1402: *(float*)params = *(short*)pValues; pValues = (short*)pValues + 1; params = (float*)params + 1; break;
            case 0x1403: *(float*)params = *(unsigned short*)pValues; pValues = (unsigned short*)pValues + 1; params = (float*)params + 1; break;
            case 0x1404: *(float*)params = *(int*)pValues; pValues = (int*)pValues + 1; params = (float*)params + 1; break;
            case 0x1405: *(float*)params = *(unsigned int*)pValues; pValues = (unsigned int*)pValues + 1; params = (float*)params + 1; break;
            case 0x1406: *(float*)params = *(float*)pValues; pValues = (float*)pValues + 1; params = (float*)params + 1; break;
            case 0x140A: *(float*)params = *(double*)pValues; pValues = (double*)pValues + 1; params = (float*)params + 1; break;
            }
            break;
        case 0x140A:
            switch (rawType) {
            case 0x140B: *(double*)params = *(unsigned char*)pValues; pValues = (unsigned char*)pValues + 1; params = (double*)params + 1; break;
            case 0x1400: *(double*)params = *(signed char*)pValues; pValues = (signed char*)pValues + 1; params = (double*)params + 1; break;
            case 0x1401: *(double*)params = *(unsigned char*)pValues; pValues = (unsigned char*)pValues + 1; params = (double*)params + 1; break;
            case 0x1402: *(double*)params = *(short*)pValues; pValues = (short*)pValues + 1; params = (double*)params + 1; break;
            case 0x1403: *(double*)params = *(unsigned short*)pValues; pValues = (unsigned short*)pValues + 1; params = (double*)params + 1; break;
            case 0x1404: *(double*)params = *(int*)pValues; pValues = (int*)pValues + 1; params = (double*)params + 1; break;
            case 0x1405: *(double*)params = *(unsigned int*)pValues; pValues = (unsigned int*)pValues + 1; params = (double*)params + 1; break;
            case 0x1406: *(double*)params = *(float*)pValues; pValues = (float*)pValues + 1; params = (double*)params + 1; break;
            case 0x140A: *(double*)params = *(double*)pValues; pValues = (double*)pValues + 1; params = (double*)params + 1; break;
            }
            break;
        }
    }
}
