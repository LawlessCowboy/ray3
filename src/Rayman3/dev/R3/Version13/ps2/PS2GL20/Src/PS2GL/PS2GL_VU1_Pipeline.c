/* D:\dev\R3\Version13\ps2\PS2GL20\Src\PS2GL\PS2GL_VU1_Pipeline.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct tagGLtexblock tagGLtexblock;
typedef struct _sceDmaTag _sceDmaTag;
typedef struct anon_8 anon_8;
typedef struct tagGLprimbuf tagGLprimbuf;
typedef struct anon_0 anon_0;
typedef struct anon_1 anon_1;
typedef struct anon_2 anon_2;
typedef struct anon_3 anon_3;
typedef struct anon_9 anon_9;
typedef struct anon_16 anon_16;
typedef struct anon_21 anon_21;
typedef struct anon_15 anon_15;
typedef struct tagGsLoadImage tagGsLoadImage;
typedef struct tag_stVU1MatriceBS tag_stVU1MatriceBS;
typedef struct tagGLtexindex tagGLtexindex;
typedef struct tag_GLtexture_set tag_GLtexture_set;
typedef struct anon_12 anon_12;
typedef struct anon_31 anon_31;
typedef struct anon_37 anon_37;
typedef struct anon_25 anon_25;
typedef struct anon_32 anon_32;
typedef struct anon_19 anon_19;
typedef struct tagGsSetTex tagGsSetTex;
typedef struct tagGLtexname tagGLtexname;
typedef struct tag_GLlight tag_GLlight;
typedef struct tag_GLmaterial tag_GLmaterial;
typedef struct tagListNodeSingle tagListNodeSingle;
typedef struct tagGLlistpool tagGLlistpool;
typedef struct tagGLArrayInfo tagGLArrayInfo;
typedef struct tagGLcontext tagGLcontext;
typedef struct anon_4 anon_4;
typedef struct anon_5 anon_5;
typedef struct tagListData tagListData;
typedef struct anon_6 anon_6;
typedef struct tagSPRInfo tagSPRInfo;
typedef union unFunction unFunction;
typedef struct tagGLlistnode tagGLlistnode;
typedef struct tagGLlistcalls tagGLlistcalls;
typedef struct anon_7 anon_7;
typedef struct anon_10 anon_10;
typedef struct anon_11 anon_11;
typedef struct anon_13 anon_13;
typedef struct anon_14 anon_14;
typedef struct tag_stVU1MatriceToutSDL tag_stVU1MatriceToutSDL;
typedef struct tagListNode tagListNode;
typedef struct tag_stVU1ObjectBS tag_stVU1ObjectBS;
typedef struct anon_17 anon_17;
typedef struct tag_GLtexture_image tag_GLtexture_image;
typedef struct tag_stVU1MatriceL tag_stVU1MatriceL;
typedef struct anon_18 anon_18;
typedef struct anon_20 anon_20;
typedef struct anon_22 anon_22;
typedef struct tag_stVU1CurrentFrame tag_stVU1CurrentFrame;
typedef struct anon_23 anon_23;
typedef struct PS2GL_VU1_InterpolMatrixData_ PS2GL_VU1_InterpolMatrixData_;
typedef struct tag_stVU1MatriceT tag_stVU1MatriceT;
typedef struct anon_24 anon_24;
typedef struct tag_GLtexture tag_GLtexture;
typedef struct anon_26 anon_26;
typedef union anon_27 anon_27;
typedef struct anon_28 anon_28;
typedef struct anon_29 anon_29;
typedef struct anon_30 anon_30;
typedef struct anon_33 anon_33;
typedef struct anon_34 anon_34;
typedef struct anon_35 anon_35;
typedef struct anon_36 anon_36;
typedef struct anon_38 anon_38;
typedef struct tagstVIFCode tagstVIFCode;
typedef struct tag_stVU1MatriceTinSDL tag_stVU1MatriceTinSDL;
typedef struct tagsceGsReg tagsceGsReg;
typedef struct tagGLlistdatas tagGLlistdatas;
typedef struct anon_39 anon_39;
typedef struct anon_40 anon_40;
typedef struct tagGScontext tagGScontext;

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

struct anon_8 {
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
    anon_8 tagGif; /* +0x30 */
    int vData[4]; /* +0x40 */
};

struct anon_0 {
    unsigned long TA0 : 8; /* bit 0, byte +0x0 */
    unsigned long pad08 : 7; /* bit 8, byte +0x0 */
    unsigned long AEM : 1; /* bit 15, byte +0x0 */
    unsigned long pad16 : 16; /* bit 16, byte +0x0 */
    unsigned long TA1 : 8; /* bit 32, byte +0x0 */
    unsigned long pad40 : 24; /* bit 40, byte +0x0 */
};

struct anon_1 {
    unsigned long AC : 1; /* bit 0, byte +0x0 */
    unsigned long pad01 : 63; /* bit 1, byte +0x0 */
};

struct anon_2 {
    unsigned long A : 2; /* bit 0, byte +0x0 */
    unsigned long B : 2; /* bit 2, byte +0x0 */
    unsigned long C : 2; /* bit 4, byte +0x0 */
    unsigned long D : 2; /* bit 6, byte +0x0 */
    unsigned long pad8 : 24; /* bit 8, byte +0x0 */
    unsigned long FIX : 8; /* bit 32, byte +0x0 */
    unsigned long pad40 : 24; /* bit 40, byte +0x0 */
};

struct anon_3 {
    unsigned long DTHE : 1; /* bit 0, byte +0x0 */
    unsigned long pad01 : 63; /* bit 1, byte +0x0 */
};

struct anon_9 {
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

struct anon_16 {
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

struct anon_21 {
    unsigned long RRW : 12; /* bit 0, byte +0x0 */
    unsigned long pad12 : 20; /* bit 12, byte +0x0 */
    unsigned long RRH : 12; /* bit 32, byte +0x0 */
    unsigned long pad44 : 20; /* bit 44, byte +0x0 */
};

struct anon_15 {
    unsigned long XDR : 2; /* bit 0, byte +0x0 */
    unsigned long pad02 : 62; /* bit 2, byte +0x0 */
};

struct tagGsLoadImage {
    anon_8 gifTag; /* +0x0 */
    anon_9 bitbltbuf; /* +0x10 */
    long bitbltbufaddr; /* +0x18 */
    anon_16 trxpos; /* +0x20 */
    long trxposaddr; /* +0x28 */
    anon_21 trxreg; /* +0x30 */
    long trxregaddr; /* +0x38 */
    anon_15 trxdir; /* +0x40 */
    long trxdiraddr; /* +0x48 */
};

struct tag_stVU1MatriceBS {
    int ivUnpackCode[4]; /* +0x0 */
    float mFrustumNormal[4][4]; /* +0x10 */
    float mGuardBandNormal[4][4]; /* +0x50 */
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

struct anon_12 {
    unsigned long pad00; /* +0x0 */
};

struct anon_31 {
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

struct anon_37 {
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

struct anon_25 {
    unsigned long TBP1 : 14; /* bit 0, byte +0x0 */
    unsigned long TBW1 : 6; /* bit 14, byte +0x0 */
    unsigned long TBP2 : 14; /* bit 20, byte +0x0 */
    unsigned long TBW2 : 6; /* bit 34, byte +0x0 */
    unsigned long TBP3 : 14; /* bit 40, byte +0x0 */
    unsigned long TBW3 : 6; /* bit 54, byte +0x0 */
    unsigned long pad60 : 4; /* bit 60, byte +0x0 */
};

struct anon_32 {
    unsigned long TBP4 : 14; /* bit 0, byte +0x0 */
    unsigned long TBW4 : 6; /* bit 14, byte +0x0 */
    unsigned long TBP5 : 14; /* bit 20, byte +0x0 */
    unsigned long TBW5 : 6; /* bit 34, byte +0x0 */
    unsigned long TBP6 : 14; /* bit 40, byte +0x0 */
    unsigned long TBW6 : 6; /* bit 54, byte +0x0 */
    unsigned long pad60 : 4; /* bit 60, byte +0x0 */
};

struct anon_19 {
    unsigned long WMS : 2; /* bit 0, byte +0x0 */
    unsigned long WMT : 2; /* bit 2, byte +0x0 */
    unsigned long MINU : 10; /* bit 4, byte +0x0 */
    unsigned long MAXU : 10; /* bit 14, byte +0x0 */
    unsigned long MINV : 10; /* bit 24, byte +0x0 */
    unsigned long MAXV : 10; /* bit 34, byte +0x0 */
    unsigned long pad44 : 20; /* bit 44, byte +0x0 */
};

struct tagGsSetTex {
    anon_8 gifTag; /* +0x0 */
    anon_12 texflush; /* +0x10 */
    long texflushaddr; /* +0x18 */
    anon_31 tex0; /* +0x20 */
    long tex0addr; /* +0x28 */
    anon_37 tex1; /* +0x30 */
    long tex1addr; /* +0x38 */
    anon_25 miptbp1; /* +0x40 */
    long miptbp1addr; /* +0x48 */
    anon_32 miptbp2; /* +0x50 */
    long miptbp2addr; /* +0x58 */
    anon_19 clamp; /* +0x60 */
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
    int ePolygonMode; /* +0x1c */
    unsigned char _extractor_padding_00[4]; /* implicitly added by extractor; +0x20..0x23 */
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
    unsigned char _extractor_padding_09[15]; /* explicit retail gap; +0xe1..0xef */
    float vScissorBox[4]; /* +0xf0 */
    float fIndexClearValue; /* +0x100 */
    unsigned int eAlphaTestFunc; /* +0x104 */
    float fAlphaTestRef; /* +0x108 */
    unsigned char _extractor_padding_01[4]; /* implicitly added by extractor; +0x10c..0x10f */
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
    unsigned char _extractor_padding_02[12]; /* implicitly added by extractor; +0x244..0x24f */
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
    unsigned char _extractor_padding_10[14]; /* explicit retail gap; +0x5bc2..0x5bcf */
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
    anon_11* pCurParamBegin; /* +0x5ce8 */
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
    unsigned char _extractor_padding_03[12]; /* implicitly added by extractor; +0x6004..0x600f */
    float avClipPlane[6][4]; /* +0x6010 */
    unsigned int eMatrixMode; /* +0x6070 */
    float (*pCurMatrix)[4][4]; /* +0x6074 */
    float (*pCurStack)[4][4]; /* +0x6078 */
    int piCurStackDepth; /* +0x607c */
    float ViewOrg[2]; /* +0x6080 */
    unsigned char _extractor_padding_11[8]; /* explicit retail gap; +0x6088..0x608f */
    float ViewPort[4]; /* +0x6090 */
    float DepthRange[2]; /* +0x60a0 */
    unsigned char _extractor_padding_12[8]; /* explicit retail gap; +0x60a8..0x60af */
    float vacurColor[2][4]; /* +0x60b0 */
    float (*pvcurColor)[4]; /* +0x60d0 */
    unsigned char _extractor_padding_04[12]; /* implicitly added by extractor; +0x60d4..0x60df */
    float vcurNormal[4]; /* +0x60e0 */
    float vacurTexCoords[2][4]; /* +0x60f0 */
    unsigned int iCurTextureSet; /* +0x6110 */
    float (*pvcurTextCoord)[4]; /* +0x6114 */
    unsigned char bFinalCompile; /* +0x6118 */
    unsigned char _extractor_padding_13[7]; /* explicit retail gap; +0x6119..0x611f */
    float valistColor[2][4]; /* +0x6120 */
    float (*pvlistColor)[4]; /* +0x6140 */
    unsigned char _extractor_padding_05[12]; /* implicitly added by extractor; +0x6144..0x614f */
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
    unsigned char _extractor_padding_14[11]; /* explicit retail gap; +0x61e5..0x61ef */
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
    unsigned char _extractor_padding_06[12]; /* implicitly added by extractor; +0x6334..0x633f */
    float ModelViewStack[16][4][4]; /* +0x6340 */
    float ProjectionMatrix[4][4]; /* +0x6740 */
    float GuardBandProjectionMatrix[4][4]; /* +0x6780 */
    unsigned int nProjectionStackDepth; /* +0x67c0 */
    unsigned char _extractor_padding_07[12]; /* implicitly added by extractor; +0x67c4..0x67cf */
    float ProjectionStack[4][4][4]; /* +0x67d0 */
    float NearFarStack[4][2]; /* +0x68d0 */
    float TextureMatrix[2][4][4]; /* +0x68f0 */
    unsigned int nTextureStackDepths[2]; /* +0x6970 */
    unsigned char _extractor_padding_15[8]; /* explicit retail gap; +0x6978..0x697f */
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
    anon_8* pGifTagFan; /* +0x6bf8 */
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
    anon_8* pGifTagBuf0; /* +0x6c5c */
    anon_8* pGifTagBuf1; /* +0x6c60 */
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
    unsigned char _extractor_padding_08[4]; /* implicitly added by extractor; +0x6c9c..0x6c9f */
    unsigned char VU1Package[10000]; /* +0x6ca0 */
};

struct anon_4 {
    unsigned int R : 8; /* bit 0, byte +0x0 */
    unsigned int G : 8; /* bit 8, byte +0x0 */
    unsigned int B : 8; /* bit 16, byte +0x0 */
    unsigned int A : 8; /* bit 24, byte +0x0 */
    float Q; /* +0x4 */
};

struct anon_5 {
    unsigned long FBA : 1; /* bit 0, byte +0x0 */
    unsigned long pad01 : 63; /* bit 1, byte +0x0 */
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

struct anon_6 {
    unsigned long CBW : 6; /* bit 0, byte +0x0 */
    unsigned long COU : 6; /* bit 6, byte +0x0 */
    unsigned long COV : 10; /* bit 12, byte +0x0 */
    unsigned long pad22 : 42; /* bit 22, byte +0x0 */
};

struct tagSPRInfo {
    unsigned int uiState; /* +0x0 */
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

struct anon_7 {
    unsigned long MSK : 2; /* bit 0, byte +0x0 */
    unsigned long pad02 : 62; /* bit 2, byte +0x0 */
};

struct anon_10 {
    unsigned long pad00 : 56; /* bit 0, byte +0x0 */
    unsigned long F : 8; /* bit 56, byte +0x0 */
};

struct anon_11 {
    float vObjectBS[4]; /* +0x0 */
    unsigned char bFinalCompile; /* +0x10 */
    unsigned int mode; /* +0x14 */
    tagGLprimbuf* pPrimBuf; /* +0x18 */
};

struct anon_13 {
    unsigned long SCAX0 : 11; /* bit 0, byte +0x0 */
    unsigned long pad11 : 5; /* bit 11, byte +0x0 */
    unsigned long SCAX1 : 11; /* bit 16, byte +0x0 */
    unsigned long pad27 : 5; /* bit 27, byte +0x0 */
    unsigned long SCAY0 : 11; /* bit 32, byte +0x0 */
    unsigned long pad43 : 5; /* bit 43, byte +0x0 */
    unsigned long SCAY1 : 11; /* bit 48, byte +0x0 */
    unsigned long pad59 : 5; /* bit 59, byte +0x0 */
};

struct anon_14 {
    unsigned long FCR : 8; /* bit 0, byte +0x0 */
    unsigned long FCG : 8; /* bit 8, byte +0x0 */
    unsigned long FCB : 8; /* bit 16, byte +0x0 */
    unsigned long pad24 : 40; /* bit 24, byte +0x0 */
};

struct tag_stVU1MatriceToutSDL {
    _sceDmaTag tagDMA; /* +0x0 */
    int ivUnpackCode[4]; /* +0x10 */
    float mClippingScreen[4][4]; /* +0x20 */
    int ivUnpackCode2[4]; /* +0x60 */
    float mProjection[4][4]; /* +0x70 */
    float mWorldView[4][4]; /* +0xb0 */
    float mGuardBandProjection[4][4]; /* +0xf0 */
    float mGuardBandClipping[4][4]; /* +0x130 */
    float mGuardBandClippingScreen[4][4]; /* +0x170 */
};

struct tagListNode {
    tagListNode* pNext; /* +0x0 */
    unsigned int nIndex; /* +0x4 */
    int iSize; /* +0x8 */
    int apData[1]; /* +0xc */
};

struct tag_stVU1ObjectBS {
    int ivUnpackCode[4]; /* +0x0 */
    float vObjectBS[4]; /* +0x10 */
};

struct anon_17 {
    unsigned long FBP : 9; /* bit 0, byte +0x0 */
    unsigned long pad09 : 7; /* bit 9, byte +0x0 */
    unsigned long FBW : 6; /* bit 16, byte +0x0 */
    unsigned long pad22 : 2; /* bit 22, byte +0x0 */
    unsigned long PSM : 6; /* bit 24, byte +0x0 */
    unsigned long pad30 : 2; /* bit 30, byte +0x0 */
    unsigned long FBMSK : 32; /* bit 32, byte +0x0 */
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

struct tag_stVU1MatriceL {
    int ivUnpackCode[4]; /* +0x0 */
    float mDiffuseLightColor[4][4]; /* +0x10 */
    float mDiffuseLightPosition[4][4]; /* +0x50 */
    float mSpecularLightColor[4][4]; /* +0x90 */
    float mSpecularLightReflection[4][4]; /* +0xd0 */
};

struct anon_18 {
    unsigned int ID; /* +0x0 */
    unsigned int IDMSK; /* +0x4 */
};

struct anon_20 {
    float S; /* +0x0 */
    float T; /* +0x4 */
};

struct anon_22 {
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

struct tag_stVU1CurrentFrame {
    _sceDmaTag tagDMA; /* +0x0 */
    int ivUnpackCode[4]; /* +0x10 */
    float m_CurrentFrame[4]; /* +0x20 */
};

struct anon_23 {
    unsigned int ID; /* +0x0 */
    unsigned int IDMSK; /* +0x4 */
};

struct PS2GL_VU1_InterpolMatrixData_ {
    tag_stVU1MatriceT* pstMatriceT; /* +0x0 */
    unsigned int Mode; /* +0x4 */
    int Compute; /* +0x8 */
    char bMirror; /* +0xc */
    char bStore; /* +0xd */
    float OriginalModelView[4][4]; /* +0x10 */
    float ProjectionMatrix[4][4]; /* +0x50 */
    float GuardBandProjectionMatrix[4][4]; /* +0x90 */
    float (*pCameraMatrix)[4][4]; /* +0xd0 */
};

struct tag_stVU1MatriceT {
    int ivUnpackCode[4]; /* +0x0 */
    float mClipping[4][4]; /* +0x10 */
    float mNormal[4][4]; /* +0x50 */
    float mClippingScreen[4][4]; /* +0x90 */
    int ivUnpackCode2[4]; /* +0xd0 */
    float mLocalScreen[4][4]; /* +0xe0 */
    float mModelView[4][4]; /* +0x120 */
    int ivUnpackCode3[4]; /* +0x160 */
    float mGuardBandClipping[4][4]; /* +0x170 */
    float mGuardBandClippingScreen[4][4]; /* +0x1b0 */
};

struct anon_24 {
    unsigned long U : 14; /* bit 0, byte +0x0 */
    unsigned long pad14 : 2; /* bit 14, byte +0x0 */
    unsigned long V : 14; /* bit 16, byte +0x0 */
    unsigned long pad30 : 34; /* bit 30, byte +0x0 */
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

struct anon_26 {
    unsigned long CLAMP : 1; /* bit 0, byte +0x0 */
    unsigned long pad01 : 63; /* bit 1, byte +0x0 */
};

union anon_27 {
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

struct anon_28 {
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

struct anon_29 {
    unsigned long OFX : 16; /* bit 0, byte +0x0 */
    unsigned long pad16 : 16; /* bit 16, byte +0x0 */
    unsigned long OFY : 16; /* bit 32, byte +0x0 */
    unsigned long pad48 : 16; /* bit 48, byte +0x0 */
};

struct anon_30 {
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

struct anon_33 {
    unsigned long X : 16; /* bit 0, byte +0x0 */
    unsigned long Y : 16; /* bit 16, byte +0x0 */
    unsigned long Z : 32; /* bit 32, byte +0x0 */
};

struct anon_34 {
    unsigned long X : 16; /* bit 0, byte +0x0 */
    unsigned long Y : 16; /* bit 16, byte +0x0 */
    unsigned long Z : 24; /* bit 32, byte +0x0 */
    unsigned long F : 8; /* bit 56, byte +0x0 */
};

struct anon_35 {
    unsigned long ZBP : 9; /* bit 0, byte +0x0 */
    unsigned long pad09 : 15; /* bit 9, byte +0x0 */
    unsigned long PSM : 4; /* bit 24, byte +0x0 */
    unsigned long pad28 : 4; /* bit 28, byte +0x0 */
    unsigned long ZMSK : 1; /* bit 32, byte +0x0 */
    unsigned long pad33 : 31; /* bit 33, byte +0x0 */
};

struct anon_36 {
    unsigned long PABE : 1; /* bit 0, byte +0x0 */
    unsigned long pad01 : 63; /* bit 1, byte +0x0 */
};

struct anon_38 {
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

struct tagstVIFCode {
    unsigned short IMMEDIATE; /* +0x0 */
    unsigned char NUM; /* +0x2 */
    unsigned char CMD; /* +0x3 */
};

struct tag_stVU1MatriceTinSDL {
    int ivUnpackCode[4]; /* +0x0 */
    float mLocalWorld[4][4]; /* +0x10 */
    float mNormal[4][4]; /* +0x50 */
};

struct tagsceGsReg {
    unsigned long DATA; /* +0x0 */
};

struct tagGLlistdatas {
    tagGLlistdatas* pNext; /* +0x0 */
    int apData[3]; /* +0x4 */
};

struct anon_39 {
    unsigned long pad00 : 20; /* bit 0, byte +0x0 */
    unsigned long PSM : 6; /* bit 20, byte +0x0 */
    unsigned long pad26 : 11; /* bit 26, byte +0x0 */
    unsigned long CBP : 14; /* bit 37, byte +0x0 */
    unsigned long CPSM : 4; /* bit 51, byte +0x0 */
    unsigned long CSM : 1; /* bit 55, byte +0x0 */
    unsigned long CSA : 5; /* bit 56, byte +0x0 */
    unsigned long CLD : 3; /* bit 61, byte +0x0 */
};

struct anon_40 {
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
    unsigned char _extractor_padding_anon40[6]; /* +0x2..0x7 */
};

struct tagGScontext {
    anon_38 PRIM; /* +0x0 */
    anon_4 RGBAQ; /* +0x8 */
    anon_20 ST; /* +0x10 */
    anon_24 UV; /* +0x18 */
    anon_34 XYZF2; /* +0x20 */
    anon_33 XYZ2; /* +0x28 */
    anon_31 TEX0_1; /* +0x30 */
    anon_31 TEX0_2; /* +0x38 */
    anon_19 CLAMP_1; /* +0x40 */
    anon_19 CLAMP_2; /* +0x48 */
    anon_10 FOG; /* +0x50 */
    anon_34 XYZF3; /* +0x58 */
    anon_33 XYZ3; /* +0x60 */
    anon_37 TEX1_1; /* +0x68 */
    anon_37 TEX1_2; /* +0x70 */
    anon_39 TEX2_1; /* +0x78 */
    anon_39 TEX2_2; /* +0x80 */
    anon_29 XYOFFSET_1; /* +0x88 */
    anon_29 XYOFFSET_2; /* +0x90 */
    anon_1 PRMODECONT; /* +0x98 */
    anon_40 PRMODE; /* +0xa0 */
    anon_6 TEXCLUT; /* +0xa8 */
    anon_7 SCANMSK; /* +0xb0 */
    anon_25 MIPTBP1_1; /* +0xb8 */
    anon_25 MIPTBP1_2; /* +0xc0 */
    anon_32 MIPTBP2_1; /* +0xc8 */
    anon_32 MIPTBP2_2; /* +0xd0 */
    anon_0 TEXA; /* +0xd8 */
    anon_14 FOGCOL; /* +0xe0 */
    tagsceGsReg TEXFLUSH; /* +0xe8 */
    anon_13 SCISSOR_1; /* +0xf0 */
    anon_13 SCISSOR_2; /* +0xf8 */
    anon_2 ALPHA_1; /* +0x100 */
    anon_2 ALPHA_2; /* +0x108 */
    anon_30 DIMX; /* +0x110 */
    anon_3 DTHE; /* +0x118 */
    anon_26 COLCLAMP; /* +0x120 */
    anon_22 TEST_1; /* +0x128 */
    anon_22 TEST_2; /* +0x130 */
    anon_36 PABE; /* +0x138 */
    anon_5 FBA_1; /* +0x140 */
    anon_5 FBA_2; /* +0x148 */
    anon_17 FRAME_1; /* +0x150 */
    anon_17 FRAME_2; /* +0x158 */
    anon_35 ZBUF_1; /* +0x160 */
    anon_35 ZBUF_2; /* +0x168 */
    anon_9 BITBLTBUF; /* +0x170 */
    anon_16 TRXPOS; /* +0x178 */
    anon_21 TRXREG; /* +0x180 */
    anon_15 TRXDIR; /* +0x188 */
    tagsceGsReg HWREG; /* +0x190 */
    anon_18 SIGNAL; /* +0x198 */
    tagsceGsReg FINISH; /* +0x1a0 */
    anon_23 LABEL; /* +0x1a8 */
    anon_28 ModFlgs; /* +0x1b0 */
    anon_28 GlobalModFlgs; /* +0x1b8 */
    anon_27 PackageBuffer[518]; /* +0x1c0 */
    int iBufCount; /* +0x2220 */
    anon_27* pqCurrent; /* +0x2224 */
    anon_8* pCurTag; /* +0x2228 */
    signed char iRegs; /* +0x222c */
};

int PS2GL_G_BufferIsReady;
float vZero[4] = { 0.0f, 0.0f, 0.0f, 0.0f };
float vOne[4];
float vViewer[4] = { 0.0f, 0.0f, 1.0f, 0.0f };
float vColorLimit128[4] = { 128.0f, 128.0f, 128.0f, 128.0f };
float vColorLimit255[4] = { 255.0f, 255.0f, 255.0f, 128.0f };
unsigned int uiPreparation;
int pst_LastUpdatedMatriceToutSDL;
float PS2GL_CurrentGlobalFrameVector[4] = { 13.0f, 14.0f, 15.0f, 12.0f };
int PS2GL_g_pInterpol;
int PS2GL_bOptimizedSprite;
unsigned int PS2GL_CurrentDestinationFrame;
int s_InBufTail_saved;
int s_InBuf_saved;
int PS2GL_FakeSwapBuffer[1024][4];
float cBuf1_b[60][4];
float tBuf1_b[60][4];
float cBuf0_b[60][4];
float tBuf0_b[60][4];
tagGLcontext g_PS2glContext;
unsigned int uiMaxVifDmaBufLength;
int MY_MSCNT[4];
int MY_UNPACKR[4];
tagSPRInfo g_stSPRInfo;
extern unsigned long OBJECT_PREPARATION_START __attribute__((section(".vutext")));
extern unsigned long MATRICES_CONJUNCTION __attribute__((section(".vutext")));
unsigned int PS2GL_SpecialMode;
extern unsigned long Beginning_Of_T_and_L __attribute__((section(".vutext")));
extern unsigned long CST_SpritesSemiLookat __attribute__((section(".vutext")));
extern unsigned long CST_SimpleSpritesOriented __attribute__((section(".vutext")));
extern unsigned long CST_SimpleSprites __attribute__((section(".vutext")));
extern unsigned long SimpleSprites __attribute__((section(".vutext")));
extern unsigned long WithSpecular_Nurbs __attribute__((section(".vutext")));
extern unsigned long NoSpecular_Fast_Simple __attribute__((section(".vutext")));
extern unsigned long WithSpecular_Fast __attribute__((section(".vutext")));
extern unsigned long NoSpecular_Simple __attribute__((section(".vutext")));
extern unsigned long WithSpecular __attribute__((section(".vutext")));
extern unsigned long NoSpecular_Nurbs __attribute__((section(".vutext")));
extern unsigned long NoSpecular_Fast __attribute__((section(".vutext")));
extern unsigned long NoSpecular __attribute__((section(".vutext")));
extern unsigned long NoLighting_Nurbs __attribute__((section(".vutext")));
extern unsigned long NoLighting_Fast_Simple __attribute__((section(".vutext")));
extern unsigned long NoLighting_Fast_Simple_c __attribute__((section(".vutext")));
extern unsigned long NoLighting_Simple_c __attribute__((section(".vutext")));
extern unsigned long PointLighting_Fast_Simple_c __attribute__((section(".vutext")));
extern unsigned long PointLighting_Simple_c __attribute__((section(".vutext")));
tagGScontext g_gsContext;

/* The VU1 microcode labels above are defined by the VU assembler, outside
 * the small-data area, so they are addressed with %hi/%lo pairs. */

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void PS2glBufferTriangleStripToTriangle(float (*pBuf)[4], int iSrcStart, int iDstStart);
void PS2glFlushBuffer(unsigned char EOP);
void PS2glVIFSendBuffer(unsigned char bEOP);
void VU1UpdateParameters(tagGLcontext* pctx, unsigned int Mode);
void PS2GL_SetDestinationFrame(unsigned int DestinationFrame);
void VU1UpdateCullFaceParam(tagGLcontext* pctx);
void VU1UpdateSimpleSpecularParam(tagGLcontext* pctx);
void VU1UpdateDiffuseOnlyParam(tagGLcontext* pctx);
void VU1ReUpdateMatrice(PS2GL_VU1_InterpolMatrixData_* pInterpolData);
void VU1UpdateDiffusePointLightingParam(tagGLcontext* pctx);
void VU1UpdateMatrice(tagGLcontext* pctx, unsigned int Mode);
void VU1UpdateMatriceOutsideSDL(tagGLcontext* pctx);
void VU1_RE_UpdateMatriceOutsideSDL(tag_stVU1MatriceToutSDL* pstMatriceToutSDL, float (*NewModelView)[4][4]);
unsigned char VU1UpdateMatriceInsideSDL(tagGLcontext* pctx, unsigned int* pMask);
unsigned int VU1BufferFreeSpace(void);
void VU1FlushFakeSwapBuffer(void);
void VU1StopWorkingOnFakeSwapBuffer(void);
void VU1StartWorkingOnFakeSwapBuffer(void);
void VU1_FlushPreviousBuffer(void);
void VU1_FlushCurrentBuffer(void);
void VU1FlushBuffer(void);

void PS2glBufferTriangleFanToTriangle(float (*pBuf)[4], int iSrcStart, int iDstStart);
void PS2glVU1TexCoordsCubeMappingVectorTo2D(tagGLcontext* pctx);
void PS2glVIFSendBuffer(unsigned char bEOP);
#pragma opt_lifetimes off
#pragma opt_strength_reduction off

#pragma opt_lifetimes reset
#pragma opt_strength_reduction reset

void impPS2glBegin(unsigned int mode);
void impPS2glEnd(void);

void sceVu0AddVector(float dst[4], float v0[4], float v1[4]);
void sceVu0CopyVector(float dst[4], float src[4]);
void sceVu0MulVector(float dst[4], float v0[4], float v1[4]);
void sceVu0Normalize(float dst[4], float src[4]);
void sceVu0TransposeMatrix(float dst[4][4], float src[4][4]);

/* A whole 4x4 matrix copy is one 64-byte block move; the retail code emits
 * it as four quadword loads followed by four quadword stores. */
typedef struct tag_stMatriceBlock tag_stMatriceBlock;
struct tag_stMatriceBlock {
    __int128 qw0, qw1, qw2, qw3;
};

void sceVu0MulMatrix(float dest[4][4], float left[4][4], float right[4][4]);

void sceVu0UnitMatrix(float m[4][4]);

void PS2glUpdateNormalMatrix(void);
void PS2glComputeBS(float* pfvBS, float (*pV)[4], int iCount, float* pBB, unsigned char bDivQ);
void* memset(void* dst, int c, size_t n);
void* memcpy(void* dst, const void* src, size_t n);

#define SCE_GIF_SET_TAG(nloop, eop, pre, prim, flg, nreg) \
    ((unsigned long)(nloop) | ((unsigned long)(eop) << 15) | ((unsigned long)(pre) << 46) | \
     ((unsigned long)(prim) << 47) | ((unsigned long)(flg) << 58) | ((unsigned long)(nreg) << 60))
void PS2glGenOrthoMatrix(float (*m)[4], float left, float right, float bottom, float top, float zNear, float zFar);

void impPS2glFlush(void);

void impPS2glFlush(void);
void sceVu0UnitMatrix(float m[4][4]);
void sceVu0AddVector(float dst[4], float v0[4], float v1[4]);

int sceGsSyncPath(int mode, unsigned short timeout);
int printf(const char* fmt, ...);
void WaitDMAFromSPR(void);
void FlushCache(int operation);

/* PS2GLAUX.c VU1SendPackage, inlined here from its header definition. */
inline void VU1SendPackage(_sceDmaTag* pTag)
{
    if (sceGsSyncPath(0, 0))
        printf("In VU1SendPackage, SyncPath failure!\n");
    if (g_stSPRInfo.uiState & 1)
        WaitDMAFromSPR();
    FlushCache(0);
    *(volatile unsigned int*)0x10009020 = 0;
    *(volatile unsigned int*)0x10009030 = (unsigned int)pTag;
    *(volatile unsigned int*)0x1000E010 = 2;
    *(volatile unsigned int*)0x10009000 = 0x145;
}

void VU1FlushBuffer(void)
{
    void* pVoid;

    if (g_PS2glContext.pVIFIBufTail != g_PS2glContext.pVIFInBuf)
    {
        ((_sceDmaTag*)g_PS2glContext.pVIFIBufTail)->qwc = 0;
        ((_sceDmaTag*)g_PS2glContext.pVIFIBufTail)->mark = 0;
        ((_sceDmaTag*)g_PS2glContext.pVIFIBufTail)->id = 0x70;
        ((_sceDmaTag*)g_PS2glContext.pVIFIBufTail)->p[0] = 0;
        ((_sceDmaTag*)g_PS2glContext.pVIFIBufTail)->p[1] = 0;

        pVoid = g_PS2glContext.pVIFInBuf;
        g_PS2glContext.pVIFInBuf = g_PS2glContext.pVIFOutBuf;
        g_PS2glContext.pVIFOutBuf = pVoid;
        g_PS2glContext.pVIFIBufTail = g_PS2glContext.pVIFInBuf;

        VU1SendPackage((_sceDmaTag*)((unsigned int)g_PS2glContext.pVIFOutBuf & 0xCFFFFFFF));
    }
}

void VU1_FlushCurrentBuffer(void)
{
    void* pVoid;

    if (g_PS2glContext.pVIFIBufTail != g_PS2glContext.pVIFInBuf)
    {
        ((_sceDmaTag*)g_PS2glContext.pVIFIBufTail)->qwc = 0;
        ((_sceDmaTag*)g_PS2glContext.pVIFIBufTail)->mark = 0;
        ((_sceDmaTag*)g_PS2glContext.pVIFIBufTail)->id = 0x70;
        ((_sceDmaTag*)g_PS2glContext.pVIFIBufTail)->p[0] = 0;
        ((_sceDmaTag*)g_PS2glContext.pVIFIBufTail)->p[1] = 0;

        pVoid = g_PS2glContext.pVIFInBuf;
        g_PS2glContext.pVIFInBuf = g_PS2glContext.pVIFOutBuf;
        g_PS2glContext.pVIFOutBuf = pVoid;
        g_PS2glContext.pVIFIBufTail = g_PS2glContext.pVIFInBuf;

        PS2GL_G_BufferIsReady = 1;

        VU1SendPackage((_sceDmaTag*)((unsigned int)g_PS2glContext.pVIFOutBuf & 0xCFFFFFFF));
    }
}

void VU1_FlushPreviousBuffer(void)
{
    if (PS2GL_G_BufferIsReady)
    {
        VU1SendPackage((_sceDmaTag*)((unsigned int)g_PS2glContext.pVIFOutBuf & 0xCFFFFFFF));
        PS2GL_G_BufferIsReady = 0;
    }
}

void VU1StartWorkingOnFakeSwapBuffer(void)
{
    s_InBuf_saved = (int)g_PS2glContext.pVIFInBuf;
    s_InBufTail_saved = (int)g_PS2glContext.pVIFIBufTail;
    g_PS2glContext.pVIFInBuf = (float (*)[4])PS2GL_FakeSwapBuffer;
    g_PS2glContext.pVIFIBufTail = (float (*)[4])PS2GL_FakeSwapBuffer;
}

void VU1StopWorkingOnFakeSwapBuffer(void)
{
    g_PS2glContext.pVIFInBuf = (float (*)[4])s_InBuf_saved;
    g_PS2glContext.pVIFIBufTail = (float (*)[4])s_InBufTail_saved;
}

void VU1FlushFakeSwapBuffer(void)
{
    if (g_PS2glContext.pVIFIBufTail != g_PS2glContext.pVIFInBuf)
    {
        ((_sceDmaTag*)g_PS2glContext.pVIFIBufTail)->qwc = 0;
        ((_sceDmaTag*)g_PS2glContext.pVIFIBufTail)->mark = 0;
        ((_sceDmaTag*)g_PS2glContext.pVIFIBufTail)->id = 0x70;
        ((_sceDmaTag*)g_PS2glContext.pVIFIBufTail)->p[0] = 0;
        ((_sceDmaTag*)g_PS2glContext.pVIFIBufTail)->p[1] = 0;

        VU1SendPackage((_sceDmaTag*)((unsigned int)g_PS2glContext.pVIFInBuf & 0xCFFFFFFF));
    }
}

unsigned int VU1BufferFreeSpace(void)
{
    return uiMaxVifDmaBufLength - (g_PS2glContext.pVIFIBufTail - g_PS2glContext.pVIFInBuf) - 1;
}

inline unsigned char IsNotIdentity(float (*m)[4][4])
{
    if ((*m)[0][0] == 1.0f && (*m)[0][1] == 0.0f && (*m)[0][2] == 0.0f && (*m)[1][0] == 0.0f && (*m)[1][1] == 1.0f && (*m)[1][2] == 0.0f)
        return 0;
    return 1;
}

unsigned char VU1UpdateMatriceInsideSDL(tagGLcontext* pctx, unsigned int* pMask)
{
    tag_stVU1MatriceTinSDL* pstMatriceTinSDL;
    int (*pBuf)[4];
    float (*pTexture0)[4][4];
    float (*pTexture1)[4][4];
    unsigned char bTexture0;
    unsigned char bTexture1;
    pstMatriceTinSDL = (tag_stVU1MatriceTinSDL*)pctx->pVIFIBufTail;
    g_PS2glContext.bMatrixChanged = 0;
    if (!(g_PS2glContext.usDontUpdateBits & 4))
    {
        *pMask |= 0x01000000;
        pctx->pVIFIBufTail += sizeof(*pstMatriceTinSDL) / sizeof(*pctx->pVIFIBufTail);
        if (g_PS2glContext.uiStaticDisplayListBits & 0x200)
        {
            sceVu0UnitMatrix(pstMatriceTinSDL->mLocalWorld);
            sceVu0UnitMatrix(pstMatriceTinSDL->mNormal);
        }
        else
        {
            *(tag_stMatriceBlock*)&pstMatriceTinSDL->mLocalWorld = *(tag_stMatriceBlock*)pctx->ModelViewMatrix;
            *(tag_stMatriceBlock*)&pstMatriceTinSDL->mNormal = *(tag_stMatriceBlock*)pctx->ModelViewMatrix;
        }
        pTexture0 = &pctx->TextureMatrix[0];
        pTexture1 = &pctx->TextureMatrix[1];
        /* The retail code keeps the two texture flags in the last row of the
         * normal matrix. */
        *(int*)&pstMatriceTinSDL->mNormal[3][2] = bTexture0 = IsNotIdentity(pTexture0);
        *(int*)&pstMatriceTinSDL->mNormal[3][3] = bTexture1 = IsNotIdentity(pTexture1);
        if (bTexture0 || bTexture1)
        {
            *pMask |= 0x02000000;
            if (bTexture0)
            {
                uiPreparation |= 2;
            }
            else
            {
                uiPreparation &= ~2;
            }
            pBuf = (int(*)[4])pctx->pVIFIBufTail;
            pBuf[0][0] = pBuf[0][1] = 0;
            pBuf[0][2] = 0x01000404;
            pBuf[0][3] = 0x6C06004A;
            *(__int128*)(++pBuf) = *(__int128*)(*pTexture0)[0];
            *(__int128*)(++pBuf) = *(__int128*)(*pTexture0)[1];
            *(__int128*)(++pBuf) = *(__int128*)(*pTexture0)[2];
            *(__int128*)(++pBuf) = *(__int128*)(*pTexture1)[0];
            *(__int128*)(++pBuf) = *(__int128*)(*pTexture1)[1];
            *(__int128*)(++pBuf) = *(__int128*)(*pTexture1)[2];
            pctx->pVIFIBufTail += 7;
        }
        else
        {
            uiPreparation &= ~2;
        }
        pstMatriceTinSDL->ivUnpackCode[0] = pstMatriceTinSDL->ivUnpackCode[1] = 0;
        pstMatriceTinSDL->ivUnpackCode[2] = 0x01000404;
        pstMatriceTinSDL->ivUnpackCode[3] = 0x6C080000;
        return 1;
    }
    return 0;
}

void VU1_RE_UpdateMatriceOutsideSDL(tag_stVU1MatriceToutSDL* pstMatriceToutSDL, float (*NewModelView)[4][4])
{
    __int128 v3, v2, v1, v0;
    v0 = ((const volatile __int128*)NewModelView)[0];
    v1 = ((const volatile __int128*)NewModelView)[1];
    v2 = ((const volatile __int128*)NewModelView)[2];
    v3 = ((const volatile __int128*)NewModelView)[3];
    ((__int128*)pstMatriceToutSDL->mWorldView)[0] = v0;
    ((__int128*)pstMatriceToutSDL->mWorldView)[1] = v1;
    ((__int128*)pstMatriceToutSDL->mWorldView)[2] = v2;
    ((__int128*)pstMatriceToutSDL->mWorldView)[3] = v3;
}

void VU1UpdateMatriceOutsideSDL(tagGLcontext* pctx)
{
    tag_stVU1MatriceToutSDL* pstMatriceToutSDL;
    float vScreenScale[4];
    float vScreenOrg[4];
    pstMatriceToutSDL = (tag_stVU1MatriceToutSDL*)pctx->pVIFIBufTail;
    g_PS2glContext.bMatrixChanged = 0;
    pst_LastUpdatedMatriceToutSDL = (int)pstMatriceToutSDL;
    if (uiMaxVifDmaBufLength - (g_PS2glContext.pVIFIBufTail - g_PS2glContext.pVIFInBuf) - 1 < 0x1B)
    {
        impPS2glFlush();
    }
    pctx->pVIFIBufTail += sizeof(*pstMatriceToutSDL) / sizeof(*pctx->pVIFIBufTail);
    *(tag_stMatriceBlock*)&pstMatriceToutSDL->mProjection = *(tag_stMatriceBlock*)pctx->ProjectionMatrix;
    *(tag_stMatriceBlock*)&pstMatriceToutSDL->mGuardBandProjection = *(tag_stMatriceBlock*)pctx->GuardBandProjectionMatrix;
    *(tag_stMatriceBlock*)&pstMatriceToutSDL->mWorldView = *(tag_stMatriceBlock*)pctx->ModelViewMatrix;
    sceVu0UnitMatrix(pstMatriceToutSDL->mClippingScreen);
    pstMatriceToutSDL->mClippingScreen[0][0] = vScreenOrg[0] = 0.5f * pctx->ViewPort[2];
    pstMatriceToutSDL->mClippingScreen[1][1] = vScreenOrg[1] = 0.5f * pctx->ViewPort[3];
    pstMatriceToutSDL->mClippingScreen[2][2] = vScreenOrg[2] = 0.5f * (pctx->DepthRange[1] - pctx->DepthRange[0]);
    vScreenOrg[3] = 0.0f;
    vScreenScale[0] = pctx->ViewPort[0];
    vScreenScale[1] = pctx->ViewPort[1];
    vScreenScale[2] = pctx->DepthRange[0];
    vScreenScale[3] = 1.0f;
    sceVu0AddVector(pstMatriceToutSDL->mClippingScreen[3], vScreenOrg, vScreenScale);
    sceVu0UnitMatrix(pstMatriceToutSDL->mGuardBandClippingScreen);
    pstMatriceToutSDL->mGuardBandClippingScreen[0][0] = 2048.0f;
    pstMatriceToutSDL->mGuardBandClippingScreen[1][1] = -2048.0f;
    pstMatriceToutSDL->mGuardBandClippingScreen[2][2] = vScreenOrg[2];
    pstMatriceToutSDL->mGuardBandClippingScreen[3][0] = 2048.0f;
    pstMatriceToutSDL->mGuardBandClippingScreen[3][1] = 2048.0f;
    pstMatriceToutSDL->mGuardBandClippingScreen[3][2] = pstMatriceToutSDL->mClippingScreen[3][2];
    pstMatriceToutSDL->tagDMA.qwc = 26;
    pstMatriceToutSDL->tagDMA.id = 0x10;
    pstMatriceToutSDL->tagDMA.mark = 0;
    pstMatriceToutSDL->tagDMA.p[0] = 0x13000000;
    pstMatriceToutSDL->tagDMA.p[1] = 0x01000404;
    pstMatriceToutSDL->ivUnpackCode[0] = pstMatriceToutSDL->ivUnpackCode[1] = 0;
    pstMatriceToutSDL->ivUnpackCode[2] = 0x01000404;
    pstMatriceToutSDL->ivUnpackCode[3] = 0x6C040008;
    pstMatriceToutSDL->ivUnpackCode2[0] = pstMatriceToutSDL->ivUnpackCode2[1] = 0;
    pstMatriceToutSDL->ivUnpackCode2[2] = 0x01000404;
    pstMatriceToutSDL->ivUnpackCode2[3] = 0x6C140034;
}

float (*VU1SetCurrentFrameInDMABuffer(void))[4]
{
    tagGLcontext* pctx = &g_PS2glContext;
    tag_stVU1CurrentFrame* pstCurrentFrame = (tag_stVU1CurrentFrame*)pctx->pVIFIBufTail;
    if (uiMaxVifDmaBufLength - (pctx->pVIFIBufTail - pctx->pVIFInBuf) - 1 < 3)
    {
        impPS2glFlush();
    }
    pctx->pVIFIBufTail += sizeof(*pstCurrentFrame) / sizeof(*pctx->pVIFIBufTail);
    *(__int128*)&pstCurrentFrame->m_CurrentFrame = *(__int128*)&PS2GL_CurrentGlobalFrameVector;
    pstCurrentFrame->tagDMA.qwc = 2;
    pstCurrentFrame->tagDMA.id = 0x10;
    pstCurrentFrame->tagDMA.mark = 0;
    pstCurrentFrame->tagDMA.p[0] = 0x13000000;
    pstCurrentFrame->tagDMA.p[1] = 0x01000404;
    pstCurrentFrame->ivUnpackCode[0] = pstCurrentFrame->ivUnpackCode[1] = 0;
    pstCurrentFrame->ivUnpackCode[2] = 0x01000404;
    pstCurrentFrame->ivUnpackCode[3] = 0x6C010048;
    return &pstCurrentFrame->m_CurrentFrame;
}

void VU1UpdateMatrice(tagGLcontext* pctx, unsigned int Mode)
{
    PS2GL_VU1_InterpolMatrixData_* pInterpol;
    unsigned char bTexture1;
    unsigned char bTexture0;
    float (*pTexture0)[4][4];
    float (*pTexture1)[4][4];
    int (*pBuf)[4];
    float vScreenScale[4];
    float vScreenOrg[4];
    tag_stVU1MatriceT* pstMatriceT;
    pstMatriceT = (tag_stVU1MatriceT*)pctx->pVIFIBufTail;
    pInterpol = (PS2GL_VU1_InterpolMatrixData_*)PS2GL_g_pInterpol;
    g_PS2glContext.bMatrixChanged = 0;
    if (pInterpol)
    {
        pInterpol->Mode = Mode;
        pInterpol->pstMatriceT = pstMatriceT;
        *(tag_stMatriceBlock*)pInterpol->ProjectionMatrix = *(tag_stMatriceBlock*)pctx->ProjectionMatrix;
        *(tag_stMatriceBlock*)pInterpol->GuardBandProjectionMatrix = *(tag_stMatriceBlock*)pctx->GuardBandProjectionMatrix;
        PS2GL_g_pInterpol = 0;
    }
    if (!(g_PS2glContext.usDontUpdateBits & 4))
    {
        pctx->pVIFIBufTail += sizeof(*pstMatriceT) / sizeof(*pctx->pVIFIBufTail);
        PS2glUpdateNormalMatrix();
        *(tag_stMatriceBlock*)&pstMatriceT->mModelView = *(tag_stMatriceBlock*)pctx->ModelViewMatrix;
        *(tag_stMatriceBlock*)&pstMatriceT->mNormal = *(tag_stMatriceBlock*)pctx->NormalMatrix;
        pTexture0 = &pctx->TextureMatrix[0];
        pTexture1 = &pctx->TextureMatrix[1];
        *(int*)&pstMatriceT->mNormal[3][2] = bTexture0 = IsNotIdentity(pTexture0);
        *(int*)&pstMatriceT->mNormal[3][3] = bTexture1 = IsNotIdentity(pTexture1);
        if (bTexture0 || bTexture1)
        {
            if (bTexture0)
                uiPreparation |= 2;
            else
                uiPreparation &= ~2;
            pBuf = (int(*)[4])pctx->pVIFIBufTail;
            (*pBuf)[0] = (*pBuf)[1] = 0;
            (*pBuf)[2] = 0x01000404;
            (*pBuf)[3] = 0x6c06004a;
            *(__int128*)(++pBuf) = *(__int128*)(*pTexture0)[0];
            *(__int128*)(++pBuf) = *(__int128*)(*pTexture0)[1];
            *(__int128*)(++pBuf) = *(__int128*)(*pTexture0)[2];
            *(__int128*)(++pBuf) = *(__int128*)(*pTexture1)[0];
            *(__int128*)(++pBuf) = *(__int128*)(*pTexture1)[1];
            *(__int128*)(++pBuf) = *(__int128*)(*pTexture1)[2];
            pctx->pVIFIBufTail += 7;
        }
        else
        {
            uiPreparation &= ~2;
        }
        sceVu0MulMatrix(pstMatriceT->mClipping, pctx->ProjectionMatrix, pctx->ModelViewMatrix);
        sceVu0UnitMatrix(pstMatriceT->mClippingScreen);
        pstMatriceT->mClippingScreen[0][0] = vScreenOrg[0] = 0.5f * pctx->ViewPort[2];
        pstMatriceT->mClippingScreen[1][1] = vScreenOrg[1] = 0.5f * pctx->ViewPort[3];
        pstMatriceT->mClippingScreen[2][2] = vScreenOrg[2] = 0.5f * (pctx->DepthRange[1] - pctx->DepthRange[0]);
        vScreenOrg[3] = 0.0f;
        vScreenScale[0] = pctx->ViewPort[0];
        vScreenScale[1] = pctx->ViewPort[1];
        vScreenScale[2] = pctx->DepthRange[0];
        vScreenScale[3] = 1.0f;
        sceVu0AddVector(pstMatriceT->mClippingScreen[3], vScreenOrg, vScreenScale);
        sceVu0MulMatrix(pstMatriceT->mLocalScreen, pstMatriceT->mClippingScreen, pstMatriceT->mClipping);
        if (*(int*)pctx->peClippingMode == 1)
        {
            PS2glGenOrthoMatrix(pstMatriceT->mClipping, 0.0f, 4095.9375f, 0.0f, 4095.9375f, 0.0f, -pctx->DepthRange[0]);
            *(tag_stMatriceBlock*)&pstMatriceT->mGuardBandClipping = *(tag_stMatriceBlock*)pstMatriceT->mClipping;
            *(tag_stMatriceBlock*)&pstMatriceT->mGuardBandClippingScreen = *(tag_stMatriceBlock*)pstMatriceT->mClippingScreen;
        }
        else if (Mode == 5)
        {
            sceVu0MulMatrix(pstMatriceT->mGuardBandClipping, pctx->GuardBandProjectionMatrix, pctx->ModelViewMatrix);
            sceVu0UnitMatrix(pstMatriceT->mGuardBandClippingScreen);
            pstMatriceT->mGuardBandClippingScreen[0][0] = 2048.0f;
            pstMatriceT->mGuardBandClippingScreen[1][1] = -2048.0f;
            pstMatriceT->mGuardBandClippingScreen[2][2] = vScreenOrg[2];
            pstMatriceT->mGuardBandClippingScreen[3][0] = 2048.0f;
            pstMatriceT->mGuardBandClippingScreen[3][1] = 2048.0f;
            pstMatriceT->mGuardBandClippingScreen[3][2] = pstMatriceT->mClippingScreen[3][2];
        }
        else
        {
            *(tag_stMatriceBlock*)&pstMatriceT->mGuardBandClipping = *(tag_stMatriceBlock*)pstMatriceT->mClipping;
            *(tag_stMatriceBlock*)&pstMatriceT->mGuardBandClippingScreen = *(tag_stMatriceBlock*)pstMatriceT->mClippingScreen;
        }
        pstMatriceT->ivUnpackCode[0] = pstMatriceT->ivUnpackCode[1] = 0;
        pstMatriceT->ivUnpackCode[2] = 0x01000404;
        pstMatriceT->ivUnpackCode[3] = 0x6c0c0000;
        pstMatriceT->ivUnpackCode2[0] = pstMatriceT->ivUnpackCode2[1] = 0;
        pstMatriceT->ivUnpackCode2[2] = 0x01000404;
        pstMatriceT->ivUnpackCode2[3] = 0x6c080024;
        pstMatriceT->ivUnpackCode3[0] = pstMatriceT->ivUnpackCode3[1] = 0;
        pstMatriceT->ivUnpackCode3[2] = 0x01000404;
        pstMatriceT->ivUnpackCode3[3] = 0x6c080040;
    }
}

void VU1UpdateDiffusePointLightingParam(tagGLcontext* pctx)
{
    tag_stVU1MatriceL* pstMatriceL;
    pstMatriceL = (tag_stVU1MatriceL*)pctx->pVIFIBufTail;
    pctx->bLightsChanged = 0;
    pctx->bMaterialChanged = 0;
    sceVu0UnitMatrix(pstMatriceL->mDiffuseLightColor);
    sceVu0UnitMatrix(pstMatriceL->mDiffuseLightPosition);
    sceVu0UnitMatrix(pstMatriceL->mSpecularLightColor);
    sceVu0UnitMatrix(pstMatriceL->mSpecularLightReflection);
    /* The packet stores the 54321.0f / 12345.0f marker bit patterns directly. */
    *(unsigned int*)&pstMatriceL->mDiffuseLightColor[0][0] = 0x47543100;
    *(unsigned int*)&pstMatriceL->mSpecularLightReflection[3][3] = 0x4640e400;
    pstMatriceL->ivUnpackCode[0] = pstMatriceL->ivUnpackCode[1] = 0;
    pstMatriceL->ivUnpackCode[2] = 0x01000404;
    pstMatriceL->ivUnpackCode[3] = 0x6c10000c;
    pctx->pVIFIBufTail += sizeof(*pstMatriceL) / sizeof(*pctx->pVIFIBufTail);
}

void VU1ReUpdateMatrice(PS2GL_VU1_InterpolMatrixData_* pInterpolData)
{
    tag_stVU1MatriceT* pstMatriceT;
    pstMatriceT = pInterpolData->pstMatriceT;
    if (pInterpolData->bStore)
    {
        *(tag_stMatriceBlock*)&pstMatriceT->mModelView = *(tag_stMatriceBlock*)pInterpolData->OriginalModelView;
    }
    else if (pInterpolData->Compute)
    {
        sceVu0MulMatrix(pstMatriceT->mModelView, (float(*)[4])pInterpolData->pCameraMatrix, pInterpolData->OriginalModelView);
    }
    else
    {
        *(tag_stMatriceBlock*)&pstMatriceT->mModelView = *(tag_stMatriceBlock*)*pInterpolData->pCameraMatrix;
    }
    sceVu0MulMatrix(pstMatriceT->mClipping, pInterpolData->ProjectionMatrix, pstMatriceT->mModelView);
    sceVu0MulMatrix(pstMatriceT->mLocalScreen, pstMatriceT->mClippingScreen, pstMatriceT->mClipping);
    if (pInterpolData->Mode == 5)
    {
        sceVu0MulMatrix(pstMatriceT->mGuardBandClipping, pInterpolData->GuardBandProjectionMatrix, pstMatriceT->mModelView);
    }
    else
    {
        *(tag_stMatriceBlock*)&pstMatriceT->mGuardBandClipping = *(tag_stMatriceBlock*)pstMatriceT->mClipping;
    }
}

inline void MulAddVector(float* dst, float* tmp, float* a, float* b)
{
    sceVu0MulVector(tmp, a, b);
    sceVu0AddVector(dst, tmp, dst);
}

void VU1UpdateDiffuseOnlyParam(tagGLcontext* pctx)
{
    tag_GLmaterial* pmat;
    unsigned int nLightBits;
    int iLoop;
    tag_stVU1MatriceL* pstMatriceL;
    float vTmp1[4];
    float vTmp2[4];
    nLightBits = pctx->nLightBits;
    pstMatriceL = (tag_stVU1MatriceL*)pctx->pVIFIBufTail;
    pctx->bLightsChanged = 0;
    pctx->bMaterialChanged = 0;
    pmat = &pctx->Materials[0];
    if (pctx->nLightBits & 0x200)
    {
        tag_GLlight* pLight;
        pLight = &pctx->Lights[0];
        sceVu0CopyVector(pctx->pvAmbient[0], pctx->vAmbient);
        for (iLoop = 0; iLoop < 4; iLoop++)
        {
            if (nLightBits & (1 << iLoop))
            {
                if (pctx->eColorMaterialMode == 0x1200 || pctx->eColorMaterialMode == 0x1602)
                {
                    sceVu0AddVector(pctx->pvAmbient[0], pLight->vAmbient, pctx->pvAmbient[0]);
                }
                else
                {
                    MulAddVector(pctx->pvAmbient[0], vTmp1, pLight->vAmbient, pmat->vAmbient);
                }
                if (pctx->eColorMaterialMode == 0x1201 || pctx->eColorMaterialMode == 0x1602)
                {
                    sceVu0CopyVector(pstMatriceL->mDiffuseLightColor[iLoop], pLight->vDiffuse);
                }
                else
                {
                    sceVu0MulVector(pstMatriceL->mDiffuseLightColor[iLoop], pmat->vDiffuse, pLight->vDiffuse);
                }
                sceVu0CopyVector(pstMatriceL->mDiffuseLightPosition[iLoop], pLight->vPosition);
            }
            else
            {
                sceVu0CopyVector(pstMatriceL->mDiffuseLightColor[iLoop], vZero);
                sceVu0CopyVector(pstMatriceL->mDiffuseLightPosition[iLoop], vZero);
            }
            pLight++;
        }
    }
    else
    {
        tag_GLlight* pLight;
        pLight = &pctx->Lights[0];
        sceVu0CopyVector(pctx->pvAmbient[0], pctx->vAmbient);
        for (iLoop = 0; iLoop < 4; iLoop++)
        {
            if (nLightBits & (1 << iLoop))
            {
                MulAddVector(pctx->pvAmbient[0], vTmp2, pmat->vAmbient, pLight->vAmbient);
                sceVu0MulVector(pstMatriceL->mDiffuseLightColor[iLoop], pmat->vDiffuse, pLight->vDiffuse);
                sceVu0CopyVector(pstMatriceL->mDiffuseLightPosition[iLoop], pLight->vPosition);
            }
            else
            {
                sceVu0CopyVector(pstMatriceL->mDiffuseLightPosition[iLoop], vZero);
                sceVu0CopyVector(pstMatriceL->mDiffuseLightColor[iLoop], vZero);
            }
            pLight++;
        }
    }
    pctx->pvAmbient[0][3] = pmat->vDiffuse[3];
    sceVu0TransposeMatrix(pstMatriceL->mDiffuseLightPosition, pstMatriceL->mDiffuseLightPosition);
    pstMatriceL->ivUnpackCode[0] = pstMatriceL->ivUnpackCode[1] = 0;
    pstMatriceL->ivUnpackCode[2] = 0x01000404;
    pstMatriceL->ivUnpackCode[3] = 0x6C08000C;
    pctx->pVIFIBufTail += 9;
}

void VU1UpdateSimpleSpecularParam(tagGLcontext* pctx)
{
    tag_GLmaterial* pmat;
    unsigned int nLightBits;
    int iLoop;
    tag_stVU1MatriceL* pstMatriceL;
    float vTmp1[4];
    float vTmp2[4];
    nLightBits = pctx->nLightBits;
    pstMatriceL = (tag_stVU1MatriceL*)pctx->pVIFIBufTail;
    pctx->bLightsChanged = 0;
    pctx->bMaterialChanged = 0;
    *(float*)pctx->pfShininess = pctx->Materials[0].fShininess;
    pmat = &pctx->Materials[0];
    if (pctx->nLightBits & 0x200)
    {
        tag_GLlight* pLight;
        pLight = &pctx->Lights[0];
        sceVu0CopyVector(pctx->pvAmbient[0], pctx->vAmbient);
        for (iLoop = 0; iLoop < 4; iLoop++)
        {
            if (nLightBits & (1 << iLoop))
            {
                if (pctx->eColorMaterialMode == 0x1200 || pctx->eColorMaterialMode == 0x1602)
                {
                    sceVu0AddVector(pctx->pvAmbient[0], pLight->vAmbient, pctx->pvAmbient[0]);
                }
                else
                {
                    MulAddVector(pctx->pvAmbient[0], vTmp1, pLight->vAmbient, pmat->vAmbient);
                }
                if (pctx->eColorMaterialMode == 0x1201 || pctx->eColorMaterialMode == 0x1602)
                {
                    sceVu0CopyVector(pstMatriceL->mDiffuseLightColor[iLoop], pLight->vDiffuse);
                }
                else
                {
                    sceVu0MulVector(pstMatriceL->mDiffuseLightColor[iLoop], pmat->vDiffuse, pLight->vDiffuse);
                }
                sceVu0CopyVector(pstMatriceL->mDiffuseLightPosition[iLoop], pLight->vPosition);
                if (pctx->eColorMaterialMode == 0x1201)
                {
                    sceVu0CopyVector(pstMatriceL->mSpecularLightColor[iLoop], pLight->vSpecular);
                }
                else
                {
                    sceVu0MulVector(pstMatriceL->mSpecularLightColor[iLoop], pmat->vSpecular, pLight->vSpecular);
                }
                sceVu0AddVector(pstMatriceL->mSpecularLightReflection[iLoop], pLight->vPosition, vViewer);
                sceVu0Normalize(pstMatriceL->mSpecularLightReflection[iLoop], pstMatriceL->mSpecularLightReflection[iLoop]);
            }
            else
            {
                sceVu0CopyVector(pstMatriceL->mDiffuseLightPosition[iLoop], vZero);
                sceVu0CopyVector(pstMatriceL->mSpecularLightReflection[iLoop], vZero);
                sceVu0CopyVector(pstMatriceL->mDiffuseLightColor[iLoop], vZero);
                sceVu0CopyVector(pstMatriceL->mSpecularLightColor[iLoop], vZero);
            }
            pLight++;
        }
    }
    else
    {
        tag_GLlight* pLight;
        pLight = &pctx->Lights[0];
        sceVu0CopyVector(pctx->pvAmbient[0], pctx->vAmbient);
        for (iLoop = 0; iLoop < 4; iLoop++)
        {
            if (nLightBits & (1 << iLoop))
            {
                MulAddVector(pctx->pvAmbient[0], vTmp2, pmat->vAmbient, pLight->vAmbient);
                sceVu0MulVector(pstMatriceL->mSpecularLightColor[iLoop], pmat->vSpecular, pLight->vSpecular);
                sceVu0AddVector(pstMatriceL->mSpecularLightReflection[iLoop], pLight->vPosition, vViewer);
                sceVu0Normalize(pstMatriceL->mSpecularLightReflection[iLoop], pstMatriceL->mSpecularLightReflection[iLoop]);
                sceVu0MulVector(pstMatriceL->mDiffuseLightColor[iLoop], pmat->vDiffuse, pLight->vDiffuse);
                sceVu0CopyVector(pstMatriceL->mDiffuseLightPosition[iLoop], pLight->vPosition);
            }
            else
            {
                sceVu0CopyVector(pstMatriceL->mSpecularLightReflection[iLoop], vZero);
                sceVu0CopyVector(pstMatriceL->mSpecularLightColor[iLoop], vZero);
                sceVu0CopyVector(pstMatriceL->mDiffuseLightColor[iLoop], vZero);
                sceVu0CopyVector(pstMatriceL->mDiffuseLightPosition[iLoop], vZero);
            }
            pLight++;
        }
    }
    pctx->pvAmbient[0][3] = pmat->vDiffuse[3];
    sceVu0TransposeMatrix(pstMatriceL->mDiffuseLightPosition, pstMatriceL->mDiffuseLightPosition);
    sceVu0TransposeMatrix(pstMatriceL->mSpecularLightReflection, pstMatriceL->mSpecularLightReflection);
    pstMatriceL->ivUnpackCode[0] = pstMatriceL->ivUnpackCode[1] = 0;
    pstMatriceL->ivUnpackCode[2] = 0x01000404;
    pstMatriceL->ivUnpackCode[3] = 0x6C10000C;
    pctx->pVIFIBufTail += sizeof(*pstMatriceL) / sizeof(*pctx->pVIFIBufTail);
}

void VU1UpdateCullFaceParam(tagGLcontext* pctx)
{
    pctx->bCullfaceChanged = 0;
    if (pctx->nEnableBits & 0x2000)
    {
        switch (pctx->eBeginMode)
        {
        case 4:
        case 7:
            /* The retail code stores the raw word 1/2/3 in the scale slot. */
            ((int*)pctx->pvScreenScale)[1] = 1;
            pctx->pvScreenScale[0][2] = 1.0f;
            pctx->pvScreenScale[0][3] = 1.0f;
            break;
        case 5:
        case 8:
            ((int*)pctx->pvScreenScale)[1] = 2;
            pctx->pvScreenScale[0][2] = -1.0f;
            pctx->pvScreenScale[0][3] = -1.0f;
            break;
        case 6:
        case 9:
            ((int*)pctx->pvScreenScale)[1] = 3;
            pctx->pvScreenScale[0][2] = 1.0f;
            pctx->pvScreenScale[0][3] = 1.0f;
            break;
        default:
            ((int*)pctx->pvScreenScale)[1] = 0;
            break;
        }
        if ((pctx->eCullFaceMode == 0x405 && pctx->eFrontFaceMode == 0x900) ||
            (pctx->eCullFaceMode == 0x404 && pctx->eFrontFaceMode == 0x901))
        {
            pctx->pvScreenScale[0][2] = -pctx->pvScreenScale[0][2];
        }
    }
    else
    {
        ((int*)pctx->pvScreenScale)[1] = 0;
    }
}

void PS2GL_SetDestinationFrame(unsigned int DestinationFrame)
{
    unsigned int saved;
    PS2GL_CurrentDestinationFrame = DestinationFrame;
    saved = g_PS2glContext.nLightBits;
    g_PS2glContext.nLightBits |= 0x400;
    impPS2glBegin(4);
    impPS2glEnd();
    g_PS2glContext.nLightBits = saved;
}

inline void VU1AddFrameParams(tagGLcontext* pctx)
{
    ((int*)pctx->pVIFIBufTail)[0] = 0;
    ((int*)pctx->pVIFIBufTail)[1] = 0;
    ((int*)pctx->pVIFIBufTail)[2] = 0;
    ((int*)pctx->pVIFIBufTail)[3] = 0x6C0600AE;
    pctx->pVIFIBufTail++;
    (*pctx->pVIFIBufTail)[0] = g_PS2glContext.TextureMatrix[1][3][0];
    (*pctx->pVIFIBufTail)[1] = g_PS2glContext.TextureMatrix[1][3][1];
    ((int*)pctx->pVIFIBufTail)[2] = (g_PS2glContext.nTextureEnableBits & 0x200) ? 1 : 0;
    pctx->pVIFIBufTail++;
    (*pctx->pVIFIBufTail)[0] = g_PS2glContext.TextureMatrix[0][3][0];
    (*pctx->pVIFIBufTail)[1] = g_PS2glContext.TextureMatrix[0][3][1];
    ((unsigned long*)pctx->pVIFIBufTail)[1] = *(unsigned long*)&g_gsContext.PRMODE;
    ((int*)pctx->pVIFIBufTail)[3] = (((int*)pctx->pVIFIBufTail)[2] & ~0x20) | 0x240 | (((g_PS2glContext.nTextureEnableBits & 0x200) ? 1 : 0) << 4);
    pctx->pVIFIBufTail++;
    ((unsigned long*)pctx->pVIFIBufTail)[0] = SCE_GIF_SET_TAG(1, 1, 0, 0, 0, 1);
    ((unsigned long*)pctx->pVIFIBufTail)[1] = 0xE;
    ((unsigned long*)pctx->pVIFIBufTail)[2] = ((unsigned int*)pctx->pVIFIBufTail)[-1];
    ((unsigned long*)pctx->pVIFIBufTail)[3] = 0x1B;
    pctx->pVIFIBufTail += 2;
    ((unsigned long*)pctx->pVIFIBufTail)[0] = SCE_GIF_SET_TAG(1, 1, 0, 0, 0, 1);
    ((unsigned long*)pctx->pVIFIBufTail)[1] = 0xE;
    ((unsigned long*)pctx->pVIFIBufTail)[2] = *(unsigned long*)&g_gsContext.PRMODE;
    ((int*)pctx->pVIFIBufTail)[5] = 1;
    ((unsigned long*)pctx->pVIFIBufTail)[3] = 0x1B;
    pctx->pVIFIBufTail += 2;
}

inline void VU1UpdateBSParam(tagGLcontext* pctx)
{
    tag_stVU1MatriceBS* pstMatriceBS;
    pstMatriceBS = (tag_stVU1MatriceBS*)pctx->pVIFIBufTail;
    pctx->bBSParamChanged = 0;
    pctx->pVIFIBufTail += sizeof(*pstMatriceBS) / sizeof(*pctx->pVIFIBufTail);
    *(tag_stMatriceBlock*)&pstMatriceBS->mFrustumNormal = *(tag_stMatriceBlock*)pctx->mFrustumNormal;
    *(tag_stMatriceBlock*)&pstMatriceBS->mGuardBandNormal = *(tag_stMatriceBlock*)pctx->mGuardBandNormal;
    *(__int128*)pstMatriceBS->mFrustumNormal[3] = *(__int128*)pctx->vZNearFar;
    *(__int128*)pstMatriceBS->mGuardBandNormal[3] = *(__int128*)pctx->vObjectBS;
    pstMatriceBS->ivUnpackCode[0] = pstMatriceBS->ivUnpackCode[1] = 0;
    pstMatriceBS->ivUnpackCode[2] = 0x01000404;
    pstMatriceBS->ivUnpackCode[3] = 0x6C08002C;
}

inline void VU1UpdateObjectBSParam(tagGLcontext* pctx)
{
    tag_stVU1ObjectBS* pstObjectBS;
    pstObjectBS = (tag_stVU1ObjectBS*)pctx->pVIFIBufTail;
    pctx->pVIFIBufTail += sizeof(*pstObjectBS) / sizeof(*pctx->pVIFIBufTail);
    *(__int128*)pstObjectBS->vObjectBS = *(__int128*)pctx->vObjectBS;
    pstObjectBS->ivUnpackCode[0] = pstObjectBS->ivUnpackCode[1] = 0;
    pstObjectBS->ivUnpackCode[2] = 0x01000404;
    pstObjectBS->ivUnpackCode[3] = 0x6C010033;
}

typedef struct tag_stVectorBlock { __int128 qw; } tag_stVectorBlock;

void VU1UpdateParameters(tagGLcontext* pctx, unsigned int Mode)
{
    _sceDmaTag* pTag;
    unsigned int nLightBits;
    unsigned int eOldClippingMode;
    unsigned char bSDLMatricesConjunction;
    unsigned int uiMask;
    tagListData* pListData;
    int (*piUnpackCode)[4];
    int i;
    pTag = (_sceDmaTag*)pctx->pVIFIBufTail;
    nLightBits = pctx->nLightBits;
    eOldClippingMode = *(unsigned int*)pctx->peClippingMode;
    pctx->pGifTagBuf0->PRIM = *(unsigned short*)&g_gsContext.PRIM;
    pctx->pGifTagBuf1->PRIM = *(unsigned short*)&g_gsContext.PRIM;
    *(unsigned int*)pctx->pvEmission = PS2GL_CurrentDestinationFrame;
    bSDLMatricesConjunction = 0;
    if (*(int*)&pctx->eClippingFunction >= 2 && pctx->eBeginMode != 4 && pctx->eBeginMode != 5)
    {
        *(int*)pctx->peUseClippingMode = *(int*)pctx->peClippingMode = 1;
    }
    else
    {
        *(int*)pctx->peUseClippingMode = *(int*)pctx->peClippingMode = pctx->eClippingFunction;
    }
    if (!(g_PS2glContext.uiStaticDisplayListBits & 0x01000000))
    {
        pctx->pVIFIBufTail += 10;
        VU1AddFrameParams(pctx);
        if (pctx->bMatrixChanged || (eOldClippingMode >> 1) != (*(unsigned int*)pctx->peClippingMode >> 1))
            VU1UpdateMatrice(pctx, Mode);
        if (pctx->bBSParamChanged)
            VU1UpdateBSParam(pctx);
        else if (pctx->uiBoundingSphereBits & 3)
            VU1UpdateObjectBSParam(pctx);
    }
    else
    {
        pListData = g_PS2glContext.pCurListData;
        if (g_PS2glContext.ucSDLObjectReserveSize)
        {
            memset(pTag, 0, g_PS2glContext.ucSDLObjectReserveSize * 16);
            pTag->id = 0x10;
            pTag->qwc = g_PS2glContext.ucSDLObjectReserveSize - 1;
            pctx->pVIFIBufTail += g_PS2glContext.ucSDLObjectReserveSize;
            pTag = (_sceDmaTag*)pctx->pVIFIBufTail;
            uiMask = (unsigned char)g_PS2glContext.ucSDLObjectReserveSize;
        }
        else
        {
            uiMask = 0;
        }
        pctx->pVIFIBufTail += 10;
        VU1AddFrameParams(pctx);
        if (g_PS2glContext.uiStaticDisplayListBits & 0x100)
        {
            if (pctx->bMatrixChanged || (eOldClippingMode >> 1) != (*(unsigned int*)pctx->peClippingMode >> 1) || (g_PS2glContext.uiStaticDisplayListBits & 0x400))
            {
                bSDLMatricesConjunction = VU1UpdateMatriceInsideSDL(pctx, &uiMask);
                uiMask |= 0x01000000;
            }
        }
        else
        {
            if (pctx->bMatrixChanged || (eOldClippingMode >> 1) != (*(unsigned int*)pctx->peClippingMode >> 1))
            {
                VU1UpdateMatrice(pctx, Mode);
                uiMask |= 0x00100000;
            }
        }
        if (pctx->bBSParamChanged)
        {
            VU1UpdateBSParam(pctx);
            uiMask |= 0x04000000;
        }
        else if (pctx->uiBoundingSphereBits & 3)
        {
            VU1UpdateObjectBSParam(pctx);
            uiMask |= 0x08000000;
        }
        if (pctx->bPointLighting && !(nLightBits & 0x400))
        {
            nLightBits &= ~0x400;
            pctx->nLightBits = nLightBits;
            uiMask |= 0x00200000;
        }
        else if ((nLightBits & 0x400) && (pctx->bLightsChanged || pctx->bMaterialChanged))
        {
            uiMask |= 0x00200000;
        }
        ((int*)pListData->pSDLIndices)[pListData->uiSDLIndicesSize++] = (int)pTag;
        ((int*)pListData->pSDLIndices)[pListData->uiSDLIndicesSize++] = uiMask;
    }
    if (pctx->eBeginMode != pctx->eOldBeginMode)
    {
        pctx->bCullfaceChanged = 1;
        switch (pctx->eBeginMode)
        {
        case 4:
        case 7:
            *(int*)pctx->piClipStep = 3;
            *(int*)pctx->pnClipMask = 0;
            break;
        case 5:
            if (pctx->nTextureEnableBits & 8)
            {
                *(int*)pctx->piClipStep = 3;
                *(int*)pctx->pnClipMask = 0;
            }
            else
            {
                *(int*)pctx->piClipStep = 1;
                *(int*)pctx->pnClipMask = 0;
            }
            break;
        case 6:
            if (pctx->nTextureEnableBits & 8)
            {
                *(int*)pctx->piClipStep = 3;
                *(int*)pctx->pnClipMask = 0;
            }
            else
            {
                *(int*)pctx->piClipStep = 1;
                *(int*)pctx->pnClipMask = 0xFFF;
            }
            break;
        case 1:
        case 10:
            *(int*)pctx->piClipStep = 2;
            *(int*)pctx->pnClipMask = 0xFFF;
            break;
        case 2:
        case 3:
            *(int*)pctx->piClipStep = 1;
            *(int*)pctx->pnClipMask = 0xFFF;
            break;
        case 0:
            *(int*)pctx->piClipStep = 1;
            *(int*)pctx->pnClipMask = 0x3F;
            break;
        }
    }
    *(unsigned char*)pctx->pbTriangleFan = pctx->eBeginMode == 6 && *(int*)pctx->peClippingMode != 0;
    if (pctx->bCullfaceChanged)
        VU1UpdateCullFaceParam(pctx);
    if (pctx->nEnableBits & 0x80)
    {
        if (g_PS2glContext.uiFastPathBits & 1)
        {
            uiPreparation &= ~1;
            *(unsigned char*)pctx->pbFogging = 0;
        }
        else
        {
            uiPreparation |= 1;
            *(unsigned char*)pctx->pbFogging = 1;
        }
        uiPreparation |= 1;
        if (pctx->bFogChanged)
        {
            *(int*)pctx->peFogMode = (pctx->eFogMode == 0x2601) ? 0 : ((pctx->eFogMode == 0x800) ? 1 : 2);
            *(float*)pctx->pfFogDensity = pctx->fFogDensity;
            *(float*)pctx->pfFogLinearStart = pctx->fFogLinearStart;
            *(float*)pctx->pfFogLinearEnd = pctx->fFogLinearEnd;
            *(float*)pctx->pfFogLinearStart = 1.0f / (*(float*)pctx->pfFogLinearStart - *(float*)pctx->pfFogLinearEnd);
            pctx->bFogChanged = 0;
        }
    }
    else
    {
        uiPreparation &= ~1;
    }
    if (pctx->uiBoundingSphereBits & 0xC)
    {
        uiPreparation |= 4;
        *(int*)pctx->pvScreenScale = 1;
    }
    else
    {
        uiPreparation &= ~4;
        *(int*)pctx->pvScreenScale = 0;
    }
    if (*(int*)g_PS2glContext.pnColorMatMasks & 0x300)
        uiPreparation |= 8;
    else
        uiPreparation &= ~8;
    if (g_PS2glContext.uiDmaOmitDataBits & 0x100)
    {
        pctx->iLightModel = 0;
        if (pctx->bPointLighting)
        {
            if (uiPreparation)
                pctx->pMSCAL->IMMEDIATE = &PointLighting_Simple_c - &Beginning_Of_T_and_L;
            else
                pctx->pMSCAL->IMMEDIATE = &PointLighting_Fast_Simple_c - &Beginning_Of_T_and_L;
            *(int*)pctx->piEntryAddress = &NoLighting_Nurbs - &Beginning_Of_T_and_L;
            VU1UpdateDiffusePointLightingParam(pctx);
        }
        else
        {
            if (uiPreparation)
                pctx->pMSCAL->IMMEDIATE = &NoLighting_Simple_c - &Beginning_Of_T_and_L;
            else
                pctx->pMSCAL->IMMEDIATE = &NoLighting_Fast_Simple_c - &Beginning_Of_T_and_L;
            *(int*)pctx->piEntryAddress = &NoLighting_Nurbs - &Beginning_Of_T_and_L;
            if (pctx->bLightsChanged || pctx->bMaterialChanged)
                VU1UpdateDiffuseOnlyParam(pctx);
        }
    }
    else if (!(nLightBits & 0x400))
    {
        pctx->iLightModel = 0;
        if (uiPreparation)
        {
            if (g_PS2glContext.uiFastPathBits & 1)
                pctx->pMSCAL->IMMEDIATE = &NoLighting_Nurbs - &Beginning_Of_T_and_L;
            else
                pctx->pMSCAL->IMMEDIATE = &NoLighting_Nurbs - &Beginning_Of_T_and_L;
        }
        else
        {
            if (g_PS2glContext.uiFastPathBits & 1)
                pctx->pMSCAL->IMMEDIATE = &NoLighting_Fast_Simple - &Beginning_Of_T_and_L;
            else
                pctx->pMSCAL->IMMEDIATE = &NoLighting_Nurbs - &Beginning_Of_T_and_L;
        }
        *(int*)pctx->piEntryAddress = &NoLighting_Nurbs - &Beginning_Of_T_and_L;
    }
    else if (pctx->bLightModelDiffuseOnly)
    {
        pctx->iLightModel = 1;
        if (uiPreparation)
        {
            if (g_PS2glContext.uiFastPathBits & 1)
                pctx->pMSCAL->IMMEDIATE = &NoSpecular_Simple - &Beginning_Of_T_and_L;
            else
                pctx->pMSCAL->IMMEDIATE = &NoSpecular - &Beginning_Of_T_and_L;
        }
        else
        {
            if (g_PS2glContext.uiFastPathBits & 1)
                pctx->pMSCAL->IMMEDIATE = &NoSpecular_Fast_Simple - &Beginning_Of_T_and_L;
            else
                pctx->pMSCAL->IMMEDIATE = &NoSpecular_Fast - &Beginning_Of_T_and_L;
        }
        *(int*)pctx->piEntryAddress = &NoSpecular_Nurbs - &Beginning_Of_T_and_L;
        if (pctx->bLightsChanged || pctx->bMaterialChanged)
            VU1UpdateDiffuseOnlyParam(pctx);
    }
    else
    {
        pctx->iLightModel = 2;
        if (uiPreparation)
        {
            if (!(g_PS2glContext.uiFastPathBits & 1))
                pctx->pMSCAL->IMMEDIATE = &WithSpecular - &Beginning_Of_T_and_L;
            else
                pctx->pMSCAL->IMMEDIATE = &NoSpecular_Simple - &Beginning_Of_T_and_L;
        }
        else
        {
            if (!(g_PS2glContext.uiFastPathBits & 1))
                pctx->pMSCAL->IMMEDIATE = &WithSpecular_Fast - &Beginning_Of_T_and_L;
            else
                pctx->pMSCAL->IMMEDIATE = &NoSpecular_Fast_Simple - &Beginning_Of_T_and_L;
        }
        *(int*)pctx->piEntryAddress = &WithSpecular_Nurbs - &Beginning_Of_T_and_L;
        if (pctx->bLightsChanged || pctx->bMaterialChanged)
            VU1UpdateSimpleSpecularParam(pctx);
    }
    if (PS2GL_bOptimizedSprite)
        pctx->pMSCAL->IMMEDIATE = &SimpleSprites - &Beginning_Of_T_and_L;
    if (PS2GL_SpecialMode)
    {
        switch (PS2GL_SpecialMode)
        {
        case 0x1000:
            pctx->pMSCAL->IMMEDIATE = &CST_SimpleSprites - &Beginning_Of_T_and_L;
            break;
        case 0x2000:
            pctx->pMSCAL->IMMEDIATE = &CST_SimpleSpritesOriented - &Beginning_Of_T_and_L;
            break;
        case 0x3000:
            pctx->pMSCAL->IMMEDIATE = &CST_SpritesSemiLookat - &Beginning_Of_T_and_L;
            break;
        }
        PS2GL_SpecialMode = 0;
    }
    if (pctx->nTextureEnableBits & 0xF)
        *(tag_stVectorBlock*)*pctx->pvColorRange = *(tag_stVectorBlock*)vColorLimit128;
    else
        *(tag_stVectorBlock*)*pctx->pvColorRange = *(tag_stVectorBlock*)vColorLimit255;
    pctx->pMSCAL->CMD = 0x14;
    *(int*)pctx->piReturnAddress = 0;
    pTag->p[0] = 0x13000000;
    pTag->p[1] = 0x01000404;
    ((int*)pTag)[4] = ((int*)pTag)[5] = 0;
    ((int*)pTag)[6] = 0x01000404;
    ((int*)pTag)[7] = 0x6C08001C;
    memcpy(pTag + 2, pctx->pvAmbient, 0x80);
    piUnpackCode = (int(*)[4])pctx->pVIFIBufTail++;
    i = 0;
    (*piUnpackCode)[1] = (*piUnpackCode)[2] = (*piUnpackCode)[3] = 0;
    if (bSDLMatricesConjunction)
    {
        (*piUnpackCode)[i] = 0x1400076C;
        ((tagstVIFCode*)&(*piUnpackCode)[i++])->IMMEDIATE = (&MATRICES_CONJUNCTION - &OBJECT_PREPARATION_START) + 0x76C;
    }
    if (pctx->uiBoundingSphereBits & 3)
        (*piUnpackCode)[i++] = 0x1400076C;
    (*piUnpackCode)[i] = *(int*)pctx->pMSCAL;
    pTag->qwc = (pctx->pVIFIBufTail - (float(*)[4])pTag) - 1;
    pTag->id = 0x10;
}

void PS2glVIFSendBuffer(unsigned char bEOP)
{
    unsigned char bPackageBoundingSphere;
    float (*pBuf)[4];
    float (*pVBufSend)[4];
    float (*pNBufSend)[4];
    float (*pTBufSend)[4];
    float (*pCBufSend)[4];
    float fvPackageBS[4];
    float (*pTBufSend_b)[4];
    float (*pCBufSend_b)[4];
    anon_8* pGifTagSend;
    _sceDmaTag* pDmaTagSend;
    unsigned int iBufSize;
    iBufSize = (g_PS2glContext.iBufCount < 60) ? g_PS2glContext.iBufCount * 4 + 6 : g_PS2glContext.pVU1_DMA_buf1 - g_PS2glContext.pVU1_DMA_buf0;
    if (g_PS2glContext.pVBuf < g_PS2glContext.pVBuf1)
    {
        pDmaTagSend = g_PS2glContext.pVU1_DMA_buf0;
        pGifTagSend = g_PS2glContext.pGifTagBuf0;
        pVBufSend = g_PS2glContext.pVBuf0;
        pNBufSend = g_PS2glContext.pNBuf0;
        pTBufSend = g_PS2glContext.pTBuf0;
        pCBufSend = g_PS2glContext.pCBuf0;
        pTBufSend_b = g_PS2glContext.pTBuf0_b;
        pCBufSend_b = g_PS2glContext.pCBuf0_b;
        g_PS2glContext.pVBuf = g_PS2glContext.pVBuf1;
        g_PS2glContext.pNBuf = g_PS2glContext.pNBuf1;
        g_PS2glContext.pTBuf = g_PS2glContext.pTBuf1;
        g_PS2glContext.pCBuf = g_PS2glContext.pCBuf1;
        g_PS2glContext.pTBuf_b = g_PS2glContext.pTBuf1_b;
        g_PS2glContext.pCBuf_b = g_PS2glContext.pCBuf1_b;
    }
    else
    {
        pDmaTagSend = g_PS2glContext.pVU1_DMA_buf1;
        pGifTagSend = g_PS2glContext.pGifTagBuf1;
        pVBufSend = g_PS2glContext.pVBuf1;
        pNBufSend = g_PS2glContext.pNBuf1;
        pTBufSend = g_PS2glContext.pTBuf1;
        pCBufSend = g_PS2glContext.pCBuf1;
        pTBufSend_b = g_PS2glContext.pTBuf1_b;
        pCBufSend_b = g_PS2glContext.pCBuf1_b;
        g_PS2glContext.pVBuf = g_PS2glContext.pVBuf0;
        g_PS2glContext.pNBuf = g_PS2glContext.pNBuf0;
        g_PS2glContext.pTBuf = g_PS2glContext.pTBuf0;
        g_PS2glContext.pCBuf = g_PS2glContext.pCBuf0;
        g_PS2glContext.pTBuf_b = g_PS2glContext.pTBuf0_b;
        g_PS2glContext.pCBuf_b = g_PS2glContext.pCBuf0_b;
    }
    pGifTagSend->NLOOP = g_PS2glContext.iBufCount;
    pGifTagSend->EOP = 1;
    if (g_PS2glContext.uiBoundingSphereBits & 0xC)
    {
        bPackageBoundingSphere = 1;
        iBufSize += 2;
        if (g_PS2glContext.uiBoundingSphereBits & 8)
        {
            PS2glComputeBS(fvPackageBS, pVBufSend, g_PS2glContext.iBufCount, NULL, 0);
        }
        else
        {
            *(tag_stVectorBlock*)fvPackageBS = *(tag_stVectorBlock*)g_PS2glContext.pfvPackaeBSs[g_PS2glContext.iPackageBSIndex];
            g_PS2glContext.iPackageBSIndex++;
        }
    }
    else
    {
        bPackageBoundingSphere = 0;
    }
    if (uiMaxVifDmaBufLength - (g_PS2glContext.pVIFIBufTail - g_PS2glContext.pVIFInBuf) - 1 < iBufSize)
    {
        impPS2glFlush();
    }
    pBuf = g_PS2glContext.pVIFIBufTail;
    if (g_PS2glContext.iBufCount < 60 || bPackageBoundingSphere)
    {
        unsigned int cbPartSize;
        cbPartSize = g_PS2glContext.iBufCount * sizeof(*pBuf);
        ((_sceDmaTag*)pBuf)->qwc = g_PS2glContext.iBufCount * 4 + 5;
        if (bPackageBoundingSphere)
            ((_sceDmaTag*)pBuf)->qwc += 2;
        ((_sceDmaTag*)pBuf)->mark = 0;
        ((_sceDmaTag*)pBuf)->id = 0x10;
        ((_sceDmaTag*)pBuf)->p[0] = 0x01000404;
        ((_sceDmaTag*)pBuf)->p[1] = 0x6CC78000;
        ((tagstVIFCode*)&((_sceDmaTag*)pBuf)->p[1])->NUM = g_PS2glContext.iBufCount + 1;
        *(__int128*)pBuf[1] = *(__int128*)pGifTagSend;
        ((int*)pBuf[1])[3] = (unsigned char)((g_PS2glContext.nTextureEnableBits & 0x200) ? 1 : 0);
        pBuf += 2;
        memcpy(pBuf, pVBufSend, cbPartSize);
        pBuf += g_PS2glContext.iBufCount;
        *(__int128*)pBuf = *(__int128*)MY_UNPACKR;
        ((tagstVIFCode*)&((int*)pBuf)[3])->NUM = g_PS2glContext.iBufCount;
        ((tagstVIFCode*)&((int*)pBuf)[3])->IMMEDIATE = 0x803D;
        pBuf++;
        memcpy(pBuf, pNBufSend, cbPartSize);
        pBuf += g_PS2glContext.iBufCount;
        *(__int128*)pBuf = *(__int128*)MY_UNPACKR;
        ((tagstVIFCode*)&((int*)pBuf)[3])->NUM = g_PS2glContext.iBufCount;
        ((tagstVIFCode*)&((int*)pBuf)[3])->IMMEDIATE = 0x8079;
        pBuf++;
        memcpy(pBuf, pTBufSend, cbPartSize);
        pBuf += g_PS2glContext.iBufCount;
        *(__int128*)pBuf = *(__int128*)MY_UNPACKR;
        ((tagstVIFCode*)&((int*)pBuf)[3])->NUM = g_PS2glContext.iBufCount;
        ((tagstVIFCode*)&((int*)pBuf)[3])->IMMEDIATE = 0x80B5;
        pBuf++;
        memcpy(pBuf, pCBufSend, cbPartSize);
        pBuf += g_PS2glContext.iBufCount;
        if (bPackageBoundingSphere)
        {
            *(__int128*)pBuf = *(__int128*)MY_UNPACKR;
            ((tagstVIFCode*)&((int*)pBuf)[3])->NUM = 1;
            ((tagstVIFCode*)&((int*)pBuf)[3])->IMMEDIATE = 0x80F2;
            *(__int128*)pBuf[1] = *(__int128*)fvPackageBS;
            pBuf += 2;
        }
        *(__int128*)pBuf = *(__int128*)MY_MSCNT;
        g_PS2glContext.pVIFIBufTail = pBuf + 1;
        if (g_PS2glContext.nTextureEnableBits & 0x200)
        {
            unsigned int cbPartSize;
            int iTbufOffset;
            int n;
            cbPartSize = g_PS2glContext.iBufCount * sizeof(*pBuf);
            if (uiMaxVifDmaBufLength - (g_PS2glContext.pVIFIBufTail - g_PS2glContext.pVIFInBuf) - 1 < iBufSize)
            {
                impPS2glFlush();
            }
            n = g_PS2glContext.iBufCount;
            iTbufOffset = iBufSize - 1 - (n + 1) - n;
            memcpy(g_PS2glContext.pVIFIBufTail, g_PS2glContext.pVIFIBufTail - iBufSize, iBufSize * sizeof(*pBuf));
            memcpy(g_PS2glContext.pVIFIBufTail + iTbufOffset, pTBufSend_b, cbPartSize);
            memcpy(&g_PS2glContext.pVIFIBufTail[iTbufOffset + n + 1], pCBufSend_b, cbPartSize);
            g_PS2glContext.pVIFIBufTail += iBufSize;
            ((int*)(g_PS2glContext.pVIFIBufTail - (g_PS2glContext.iBufCount * 4 + 5)))[3] = (unsigned char)(((g_PS2glContext.nTextureEnableBits & 0x200) ? 1 : 0) | 0x10);
        }
    }
    else
    {
        memcpy(g_PS2glContext.pVIFIBufTail, pDmaTagSend, (char*)g_PS2glContext.pVU1_DMA_buf1 - (char*)g_PS2glContext.pVU1_DMA_buf0);
        ((int*)g_PS2glContext.pVIFIBufTail[1])[3] = (unsigned char)((g_PS2glContext.nTextureEnableBits & 0x200) ? 1 : 0);
        g_PS2glContext.pVIFIBufTail += g_PS2glContext.pVU1_DMA_buf1 - g_PS2glContext.pVU1_DMA_buf0;
        if (g_PS2glContext.nTextureEnableBits & 0x200)
        {
            unsigned int cbPartSize;
            int iTbufOffset;
            int n;
            cbPartSize = g_PS2glContext.iBufCount * sizeof(*pBuf);
            if (uiMaxVifDmaBufLength - (g_PS2glContext.pVIFIBufTail - g_PS2glContext.pVIFInBuf) - 1 < iBufSize)
            {
                impPS2glFlush();
            }
            n = g_PS2glContext.iBufCount;
            iTbufOffset = n * 2;
            iTbufOffset = iBufSize - 1 - iTbufOffset;
            memcpy(g_PS2glContext.pVIFIBufTail, g_PS2glContext.pVIFIBufTail - iBufSize, iBufSize * sizeof(*pBuf));
            memcpy(g_PS2glContext.pVIFIBufTail + iTbufOffset, pTBufSend_b, cbPartSize);
            memcpy(&g_PS2glContext.pVIFIBufTail[iTbufOffset + n], pCBufSend_b, cbPartSize);
            ((int*)g_PS2glContext.pVIFIBufTail[1])[3] = (unsigned char)(((g_PS2glContext.nTextureEnableBits & 0x200) ? 1 : 0) | 0x10);
            g_PS2glContext.pVIFIBufTail += iBufSize;
        }
    }
    if (!bEOP && !g_PS2glContext.bInDisplayListExecution)
    {
        switch (g_PS2glContext.eBeginMode)
        {
        case 5:
            *(tag_stVectorBlock*)g_PS2glContext.pVBuf[0] = *(tag_stVectorBlock*)pVBufSend[g_PS2glContext.iBufCount - 2];
            *(tag_stVectorBlock*)g_PS2glContext.pNBuf[0] = *(tag_stVectorBlock*)pNBufSend[g_PS2glContext.iBufCount - 2];
            *(tag_stVectorBlock*)g_PS2glContext.pTBuf[0] = *(tag_stVectorBlock*)pTBufSend[g_PS2glContext.iBufCount - 2];
            *(tag_stVectorBlock*)g_PS2glContext.pCBuf[0] = *(tag_stVectorBlock*)pCBufSend[g_PS2glContext.iBufCount - 2];
            *(tag_stVectorBlock*)g_PS2glContext.pTBuf_b[0] = *(tag_stVectorBlock*)pTBufSend_b[g_PS2glContext.iBufCount - 2];
            *(tag_stVectorBlock*)g_PS2glContext.pCBuf_b[0] = *(tag_stVectorBlock*)pCBufSend_b[g_PS2glContext.iBufCount - 2];
            *(tag_stVectorBlock*)g_PS2glContext.pVBuf[1] = *(tag_stVectorBlock*)pVBufSend[g_PS2glContext.iBufCount - 1];
            *(tag_stVectorBlock*)g_PS2glContext.pNBuf[1] = *(tag_stVectorBlock*)pNBufSend[g_PS2glContext.iBufCount - 1];
            *(tag_stVectorBlock*)g_PS2glContext.pTBuf[1] = *(tag_stVectorBlock*)pTBufSend[g_PS2glContext.iBufCount - 1];
            *(tag_stVectorBlock*)g_PS2glContext.pCBuf[1] = *(tag_stVectorBlock*)pCBufSend[g_PS2glContext.iBufCount - 1];
            *(tag_stVectorBlock*)g_PS2glContext.pTBuf_b[1] = *(tag_stVectorBlock*)pTBufSend_b[g_PS2glContext.iBufCount - 1];
            *(tag_stVectorBlock*)g_PS2glContext.pCBuf_b[1] = *(tag_stVectorBlock*)pCBufSend_b[g_PS2glContext.iBufCount - 1];
            g_PS2glContext.pVBuf += 2;
            g_PS2glContext.pNBuf += 2;
            g_PS2glContext.pTBuf += 2;
            g_PS2glContext.pCBuf += 2;
            g_PS2glContext.pTBuf_b += 2;
            g_PS2glContext.pCBuf_b += 2;
            g_PS2glContext.iBufCount = 2;
            break;
        case 6:
            *(tag_stVectorBlock*)g_PS2glContext.pVBuf[0] = *(tag_stVectorBlock*)pVBufSend[0];
            *(tag_stVectorBlock*)g_PS2glContext.pNBuf[0] = *(tag_stVectorBlock*)pNBufSend[0];
            *(tag_stVectorBlock*)g_PS2glContext.pTBuf[0] = *(tag_stVectorBlock*)pTBufSend[0];
            *(tag_stVectorBlock*)g_PS2glContext.pCBuf[0] = *(tag_stVectorBlock*)pCBufSend[0];
            *(tag_stVectorBlock*)g_PS2glContext.pTBuf_b[0] = *(tag_stVectorBlock*)pTBufSend_b[0];
            *(tag_stVectorBlock*)g_PS2glContext.pCBuf_b[0] = *(tag_stVectorBlock*)pCBufSend_b[0];
            *(tag_stVectorBlock*)g_PS2glContext.pVBuf[1] = *(tag_stVectorBlock*)pVBufSend[g_PS2glContext.iBufCount - 1];
            *(tag_stVectorBlock*)g_PS2glContext.pNBuf[1] = *(tag_stVectorBlock*)pNBufSend[g_PS2glContext.iBufCount - 1];
            *(tag_stVectorBlock*)g_PS2glContext.pTBuf[1] = *(tag_stVectorBlock*)pTBufSend[g_PS2glContext.iBufCount - 1];
            *(tag_stVectorBlock*)g_PS2glContext.pCBuf[1] = *(tag_stVectorBlock*)pCBufSend[g_PS2glContext.iBufCount - 1];
            *(tag_stVectorBlock*)g_PS2glContext.pTBuf_b[1] = *(tag_stVectorBlock*)pTBufSend_b[g_PS2glContext.iBufCount - 1];
            *(tag_stVectorBlock*)g_PS2glContext.pCBuf_b[1] = *(tag_stVectorBlock*)pCBufSend_b[g_PS2glContext.iBufCount - 1];
            g_PS2glContext.pVBuf += 2;
            g_PS2glContext.pNBuf += 2;
            g_PS2glContext.pTBuf += 2;
            g_PS2glContext.pCBuf += 2;
            g_PS2glContext.pTBuf_b += 2;
            g_PS2glContext.pCBuf_b += 2;
            g_PS2glContext.iBufCount = 2;
            break;
        default:
            g_PS2glContext.iBufCount = 0;
            break;
        }
    }
    else
    {
        g_PS2glContext.iBufCount = 0;
    }
}

#pragma opt_lifetimes off
#pragma opt_strength_reduction off
void PS2glFlushBuffer(unsigned char EOP)
{
    int iDst;
    int iSrc;
    if (g_PS2glContext.iBufCount <= 0)
    {
        g_PS2glContext.iBufCount = 0;
        return;
    }
    if (g_PS2glContext.nTextureEnableBits & 8)
    {
        switch (g_PS2glContext.eBeginMode)
        {
        case 5:
            iSrc = g_PS2glContext.iBufCount - 3;
            iDst = iSrc + iSrc * 2;
            if (g_PS2glContext.pVBuf < g_PS2glContext.pVBuf1)
            {
                PS2glBufferTriangleStripToTriangle(g_PS2glContext.pVBuf0, iSrc, iDst);
                PS2glBufferTriangleStripToTriangle(g_PS2glContext.pNBuf0, iSrc, iDst);
                PS2glBufferTriangleStripToTriangle(g_PS2glContext.pCBuf0, iSrc, iDst);
                PS2glBufferTriangleStripToTriangle(g_PS2glContext.pTBuf0, iSrc, iDst);
            }
            else
            {
                PS2glBufferTriangleStripToTriangle(g_PS2glContext.pVBuf1, iSrc, iDst);
                PS2glBufferTriangleStripToTriangle(g_PS2glContext.pNBuf1, iSrc, iDst);
                PS2glBufferTriangleStripToTriangle(g_PS2glContext.pCBuf1, iSrc, iDst);
                PS2glBufferTriangleStripToTriangle(g_PS2glContext.pTBuf1, iSrc, iDst);
            }
            g_PS2glContext.iBufCount = (g_PS2glContext.iBufCount - 2) * 3;
            break;
        case 6:
            iSrc = g_PS2glContext.iBufCount - 3;
            iDst = iSrc + iSrc * 2;
            if (g_PS2glContext.pVBuf < g_PS2glContext.pVBuf1)
            {
                PS2glBufferTriangleFanToTriangle(g_PS2glContext.pVBuf0, iSrc, iDst);
                PS2glBufferTriangleFanToTriangle(g_PS2glContext.pNBuf0, iSrc, iDst);
                PS2glBufferTriangleFanToTriangle(g_PS2glContext.pCBuf0, iSrc, iDst);
                PS2glBufferTriangleFanToTriangle(g_PS2glContext.pTBuf0, iSrc, iDst);
            }
            else
            {
                PS2glBufferTriangleFanToTriangle(g_PS2glContext.pVBuf1, iSrc, iDst);
                PS2glBufferTriangleFanToTriangle(g_PS2glContext.pNBuf1, iSrc, iDst);
                PS2glBufferTriangleFanToTriangle(g_PS2glContext.pCBuf1, iSrc, iDst);
                PS2glBufferTriangleFanToTriangle(g_PS2glContext.pTBuf1, iSrc, iDst);
            }
            g_PS2glContext.iBufCount = (g_PS2glContext.iBufCount - 2) * 3;
            break;
        default:
            break;
        }
        PS2glVU1TexCoordsCubeMappingVectorTo2D(&g_PS2glContext);
    }
    PS2glVIFSendBuffer(EOP);
}
#pragma opt_strength_reduction reset
#pragma opt_lifetimes reset

void PS2glBufferTriangleStripToTriangle(float (*pBuf)[4], int iSrcStart, int iDstStart)
{
    float (*pDst)[4];
    float (*param0)[4];
    int i;
    pDst = pBuf + iDstStart;
    param0 = pBuf + iSrcStart;
    i = iSrcStart;
    if (i > 0) {
        do {
            ((__int128*)pDst)[2] = ((__int128*)param0)[2];
            ((__int128*)pDst)[1] = ((__int128*)param0)[1];
            ((__int128*)pDst)[0] = ((__int128*)param0)[0];
            param0--;
            pDst -= 3;
        } while (--i > 0);
    }
}
