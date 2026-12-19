/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\Drivers\PS2GL\Src\u_drawSprites.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct J_ParticleSprite_ J_ParticleSprite_;
typedef struct GLI_tdstAnimatedTextureNode_ GLI_tdstAnimatedTextureNode_;
typedef struct _sceDmaTag _sceDmaTag;
typedef struct anon_1 anon_1;
typedef struct tagGLprimbuf tagGLprimbuf;
typedef struct anon_0 anon_0;
typedef struct anon_13 anon_13;
typedef struct anon_19 anon_19;
typedef struct anon_24 anon_24;
typedef struct anon_17 anon_17;
typedef struct tagGsLoadImage tagGsLoadImage;
typedef struct tagListData tagListData;
typedef struct tag_GLtexture_set tag_GLtexture_set;
typedef struct GLD_tdstViewportAttributes_ GLD_tdstViewportAttributes_;
typedef struct tagGLtexindex tagGLtexindex;
typedef union unFunction unFunction;
typedef struct tagGLlistnode tagGLlistnode;
typedef struct tagGLlistcalls tagGLlistcalls;
typedef struct GLI_tdstTexture_ GLI_tdstTexture_;
typedef union anon_2 anon_2;
typedef struct anon_3 anon_3;
typedef struct anon_15 anon_15;
typedef struct anon_32 anon_32;
typedef struct anon_40 anon_40;
typedef struct anon_27 anon_27;
typedef struct anon_34 anon_34;
typedef struct anon_22 anon_22;
typedef struct tagGsSetTex tagGsSetTex;
typedef struct anon_4 anon_4;
typedef struct MTH4D_tdstVector_ MTH4D_tdstVector_;
typedef struct MTH4D_tdstMatrix_ MTH4D_tdstMatrix_;
typedef struct MAT_tdstTransformation_ MAT_tdstTransformation_;
typedef struct anon_5 anon_5;
typedef struct anon_6 anon_6;
typedef struct GEO_tdstDoubledIndex_ GEO_tdstDoubledIndex_;
typedef struct anon_7 anon_7;
typedef struct anon_8 anon_8;
typedef struct tagListNodeSingle tagListNodeSingle;
typedef struct anon_9 anon_9;
typedef struct anon_10 anon_10;
typedef struct GEO_tdstSprite_ GEO_tdstSprite_;
typedef struct anon_11 anon_11;
typedef struct MTH2D_tdstVector_ MTH2D_tdstVector_;
typedef struct MTH3D_tdstVector_ MTH3D_tdstVector_;
typedef struct ACP_tdst2DUVValues_ ACP_tdst2DUVValues_;
typedef struct GEO_tdstIndexedSprite_ GEO_tdstIndexedSprite_;
typedef struct anon_12 anon_12;
typedef struct tagListNode tagListNode;
typedef struct anon_14 anon_14;
typedef struct GLI_tdst2DVertex_ GLI_tdst2DVertex_;
typedef struct GLI_tdstCamera_ GLI_tdstCamera_;
typedef struct GLI_PS2GL_IndexedSprite_ GLI_PS2GL_IndexedSprite_;
typedef struct anon_16 anon_16;
typedef struct tag_GLtexture_image tag_GLtexture_image;
typedef struct anon_18 anon_18;
typedef struct GEO_tdstColor_ GEO_tdstColor_;
typedef struct anon_33 anon_33;
typedef struct anon_36 anon_36;
typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct anon_20 anon_20;
typedef struct GEO_tdstParallelBox_ GEO_tdstParallelBox_;
typedef struct tagsceGsReg tagsceGsReg;
typedef struct anon_21 anon_21;
typedef struct anon_23 anon_23;
typedef struct anon_41 anon_41;
typedef struct anon_28 anon_28;
typedef struct anon_37 anon_37;
typedef struct anon_35 anon_35;
typedef struct anon_42 anon_42;
typedef struct anon_30 anon_30;
typedef struct anon_31 anon_31;
typedef struct anon_29 anon_29;
typedef struct anon_25 anon_25;
typedef struct anon_39 anon_39;
typedef struct anon_38 anon_38;
typedef struct anon_26 anon_26;
typedef struct tagGScontext tagGScontext;
typedef struct tagGLlistpool tagGLlistpool;
typedef struct tag_GLtexture tag_GLtexture;
typedef struct tagGLtexname tagGLtexname;
typedef struct tagGLtexblock tagGLtexblock;
typedef struct tag_GLlight tag_GLlight;
typedef struct tag_GLmaterial tag_GLmaterial;
typedef struct tagGLArrayInfo tagGLArrayInfo;
typedef struct tagGLcontext tagGLcontext;
typedef struct GEO_tdstEdge_ GEO_tdstEdge_;
typedef struct tagstVIFCode tagstVIFCode;
typedef struct GEO_tdstGeometricObject_ GEO_tdstGeometricObject_;
typedef struct tagGLlistdatas tagGLlistdatas;

typedef enum MAT_tdeTranformationType_ {
    MAT_eTransform_Uninitialized = 0,
    MAT_eTransform_Identity = 1,
    MAT_eTransform_Translation = 2,
    MAT_eTransform_Zoom = 3,
    MAT_eTransform_Scale = 4,
    MAT_eTransform_Rotation = 5,
    MAT_eTransform_RotationZoom = 6,
    MAT_eTransform_RotationScale = 7,
    MAT_eTransform_ComplexRotationScale = 8,
    MAT_eTransform_Undefined = 9,
} MAT_tdeTranformationType_;

struct GLI_tdstAnimatedTextureNode_ {
    GLI_tdstTexture_* p_stTexture; /* +0x0 */
    float xDisplayTime; /* +0x4 */
    GLI_tdstAnimatedTextureNode_* p_stNextDisplayNode; /* +0x8 */
};

struct _sceDmaTag {
    unsigned short qwc; /* +0x0 */
    unsigned char mark; /* +0x2 */
    unsigned char id; /* +0x3 */
    _sceDmaTag* next; /* +0x4 */
    unsigned int p[2]; /* +0x8 */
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

struct anon_0 {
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

struct tagGsLoadImage {
    anon_1 gifTag; /* +0x0 */
    anon_13 bitbltbuf; /* +0x10 */
    long bitbltbufaddr; /* +0x18 */
    anon_19 trxpos; /* +0x20 */
    long trxposaddr; /* +0x28 */
    anon_24 trxreg; /* +0x30 */
    long trxregaddr; /* +0x38 */
    anon_17 trxdir; /* +0x40 */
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

struct tagGLtexindex {
    unsigned int nTexID : 10; /* bit 0, byte +0x0 */
    int nStart : 11; /* bit 10, byte +0x0 */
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

/* The GS context's modified-flag bitmap is a 64-bit word, but the retail
   driver updates the flags 32..39 with BYTE accesses, so those eight bits
   live in an unsigned char container at +0x4 (as in the sibling PS2GL
   driver u_SPGArray.cpp). */
struct anon_3 {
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
    unsigned char ALPHA_1_Modified : 1; /* bit 32, byte +0x4 */
    unsigned char ALPHA_2_Modified : 1; /* bit 33, byte +0x4 */
    unsigned char DIMX_Modified : 1; /* bit 34, byte +0x4 */
    unsigned char DTHE_Modified : 1; /* bit 35, byte +0x4 */
    unsigned char COLCLAMP_Modified : 1; /* bit 36, byte +0x4 */
    unsigned char TEST_1_Modified : 1; /* bit 37, byte +0x4 */
    unsigned char TEST_2_Modified : 1; /* bit 38, byte +0x4 */
    unsigned char PABE_Modified : 1; /* bit 39, byte +0x4 */
    unsigned char _extractor_padding_00[3]; /* +0x5..0x7 */
    /* The remaining extracted flags (FBA_1_Modified .. LABEL_Modified, bits
       40..53) have no name in the retail 8-byte bitmap and would start a
       second container, so they stay unnamed here. */
};

struct anon_15 {
    unsigned long pad00; /* +0x0 */
};

struct anon_32 {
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

struct anon_40 {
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

struct anon_22 {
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
    anon_15 texflush; /* +0x10 */
    long texflushaddr; /* +0x18 */
    anon_32 tex0; /* +0x20 */
    long tex0addr; /* +0x28 */
    anon_40 tex1; /* +0x30 */
    long tex1addr; /* +0x38 */
    anon_27 miptbp1; /* +0x40 */
    long miptbp1addr; /* +0x48 */
    anon_34 miptbp2; /* +0x50 */
    long miptbp2addr; /* +0x58 */
    anon_22 clamp; /* +0x60 */
    long clampaddr; /* +0x68 */
};

struct anon_4 {
    unsigned long TA0 : 8; /* bit 0, byte +0x0 */
    unsigned long pad08 : 7; /* bit 8, byte +0x0 */
    unsigned long AEM : 1; /* bit 15, byte +0x0 */
    unsigned long pad16 : 16; /* bit 16, byte +0x0 */
    unsigned long TA1 : 8; /* bit 32, byte +0x0 */
    unsigned long pad40 : 24; /* bit 40, byte +0x0 */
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
};

struct MAT_tdstTransformation_ {
    MAT_tdeTranformationType_ eType; /* +0x0 */
    unsigned char _extractor_padding_00[12]; /* implicitly added by extractor; +0x4..0xf */
    MTH4D_tdstMatrix_ stTransformMatrix; /* +0x10 */
    MTH4D_tdstVector_ stScaleVector; /* +0x50 */
};

struct anon_5 {
    float vObjectBS[4]; /* +0x0 */
    unsigned char bFinalCompile; /* +0x10 */
    unsigned int mode; /* +0x14 */
    tagGLprimbuf* pPrimBuf; /* +0x18 */
};

struct anon_6 {
    unsigned long AC : 1; /* bit 0, byte +0x0 */
    unsigned long pad01 : 63; /* bit 1, byte +0x0 */
};

struct GEO_tdstDoubledIndex_ {
    short a2_xIndex[2]; /* +0x0 */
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

struct anon_8 {
    unsigned long DTHE : 1; /* bit 0, byte +0x0 */
    unsigned long pad01 : 63; /* bit 1, byte +0x0 */
};

struct tagListNodeSingle {
    unsigned int nIndex; /* +0x0 */
    tagListData* pData; /* +0x4 */
};

struct anon_9 {
    unsigned int R : 8; /* bit 0, byte +0x0 */
    unsigned int G : 8; /* bit 8, byte +0x0 */
    unsigned int B : 8; /* bit 16, byte +0x0 */
    unsigned int A : 8; /* bit 24, byte +0x0 */
    float Q; /* +0x4 */
};

struct anon_10 {
    unsigned long FBA : 1; /* bit 0, byte +0x0 */
    unsigned long pad01 : 63; /* bit 1, byte +0x0 */
};

struct GEO_tdstSprite_ {
    short xNbSprites; /* +0x0 */
    short* d_xSpriteDrawMode; /* +0x4 */
    int d_xThresholds; /* +0x8 */
    MTH2D_tdstVector_* d_xSizeOfSprite; /* +0xc */
    MTH2D_tdstVector_* d_xDisplacementOfSprite; /* +0x10 */
    GLI_tdstMaterial_** d_hVisualMaterial; /* +0x14 */
};

struct anon_11 {
    unsigned long CBW : 6; /* bit 0, byte +0x0 */
    unsigned long COU : 6; /* bit 6, byte +0x0 */
    unsigned long COV : 10; /* bit 12, byte +0x0 */
    unsigned long pad22 : 42; /* bit 22, byte +0x0 */
};

struct MTH2D_tdstVector_ {
    float xX; /* +0x0 */
    float xY; /* +0x4 */
};

struct MTH3D_tdstVector_ {
    float xX; /* +0x0 */
    float xY; /* +0x4 */
    float xZ; /* +0x8 */
};

struct ACP_tdst2DUVValues_ {
    float xU; /* +0x0 */
    float xV; /* +0x4 */
};

struct GEO_tdstIndexedSprite_ {
    GEO_tdstSprite_* hSprite; /* +0x0 */
    MTH2D_tdstVector_ stSize; /* +0x4 */
    MTH3D_tdstVector_ stAxe; /* +0xc */
    ACP_tdst2DUVValues_ stUVpos; /* +0x18 */
    ACP_tdst2DUVValues_ stUVsize; /* +0x20 */
    short xCenterPoint; /* +0x28 */
};

struct anon_12 {
    unsigned long MSK : 2; /* bit 0, byte +0x0 */
    unsigned long pad02 : 62; /* bit 2, byte +0x0 */
};

struct tagListNode {
    tagListNode* pNext; /* +0x0 */
    unsigned int nIndex; /* +0x4 */
    int iSize; /* +0x8 */
    int apData[1]; /* +0xc */
};

struct anon_14 {
    unsigned long pad00 : 56; /* bit 0, byte +0x0 */
    unsigned long F : 8; /* bit 56, byte +0x0 */
};

struct GLI_tdst2DVertex_ {
    float xX; /* +0x0 */
    float xY; /* +0x4 */
    float xOoZ; /* +0x8 */
};

struct GLI_tdstCamera_ {
    int lCameraMode; /* +0x0 */
    unsigned char _extractor_padding_00[12]; /* implicitly added by extractor; +0x4..0xf */
    MAT_tdstTransformation_ stMatrix; /* +0x10 */
    float xAlphaX; /* +0x70 */
    float xAlphaY; /* +0x74 */
    float xNear; /* +0x78 */
    float xFar; /* +0x7c */
    float xScreen; /* +0x80 */
    GLI_tdst2DVertex_ stScale; /* +0x84 */
    GLI_tdst2DVertex_ stTrans; /* +0x90 */
    float xXProjectionRatio; /* +0x9c */
    float xYProjectionRatio; /* +0xa0 */
    MTH3D_tdstVector_ stNormPlaneLeft; /* +0xa4 */
    float xDistPlaneLeft; /* +0xb0 */
    MTH3D_tdstVector_ stNormPlaneRight; /* +0xb4 */
    float xDistPlaneRight; /* +0xc0 */
    MTH3D_tdstVector_ stNormPlaneUp; /* +0xc4 */
    float xDistPlaneUp; /* +0xd0 */
    MTH3D_tdstVector_ stNormPlaneDown; /* +0xd4 */
    float xDistPlaneDown; /* +0xe0 */
    float xRatio; /* +0xe4 */
    unsigned char ucCameraTransparency; /* +0xe8 */
    float xTranspDist; /* +0xec */
    unsigned char bCameraIsMirrored; /* +0xf0 */
};

struct GLI_PS2GL_IndexedSprite_ {
    float points[4][3]; /* +0x0 */
    GLI_tdstMaterial_* hVisualMaterial; /* +0x30 */
    GLD_tdstViewportAttributes_* p_stVpt; /* +0x34 */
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

struct anon_18 {
    unsigned long FCR : 8; /* bit 0, byte +0x0 */
    unsigned long FCG : 8; /* bit 8, byte +0x0 */
    unsigned long FCB : 8; /* bit 16, byte +0x0 */
    unsigned long pad24 : 40; /* bit 24, byte +0x0 */
};

struct GEO_tdstColor_ {
    float xR; /* +0x0 */
    float xG; /* +0x4 */
    float xB; /* +0x8 */
    float xA; /* +0xc */
};

struct anon_33 {
    float stMat[2][2]; /* +0x0 */
    float stTrans[2]; /* +0x10 */
};

struct anon_36 {
    GLI_tdstTexture_* pst_Texture; /* +0x0 */
    char c_Operator; /* +0x4 */
    char c_ColorOperator; /* +0x5 */
    char c_UVSource; /* +0x6 */
    char c_Flags; /* +0x7 */
    unsigned int ulTextureProperties; /* +0x8 */
    anon_33 st_UVStaticPos; /* +0xc */
    anon_33 st_UVDynamicPos; /* +0x24 */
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
    anon_36 a_stMultiMaterial[4]; /* +0x88 */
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

struct GEO_tdstParallelBox_ {
    MTH4D_tdstVector_ stMinPoint; /* +0x0 */
    MTH4D_tdstVector_ stMaxPoint; /* +0x10 */
};

struct tagsceGsReg {
    unsigned long DATA; /* +0x0 */
};

struct anon_21 {
    unsigned int ID; /* +0x0 */
    unsigned int IDMSK; /* +0x4 */
};

struct anon_23 {
    float S; /* +0x0 */
    float T; /* +0x4 */
};

struct anon_41 {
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

struct anon_28 {
    unsigned long U : 14; /* bit 0, byte +0x0 */
    unsigned long pad14 : 2; /* bit 14, byte +0x0 */
    unsigned long V : 14; /* bit 16, byte +0x0 */
    unsigned long pad30 : 34; /* bit 30, byte +0x0 */
};

struct anon_37 {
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

struct anon_42 {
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

struct anon_29 {
    unsigned long CLAMP : 1; /* bit 0, byte +0x0 */
    unsigned long pad01 : 63; /* bit 1, byte +0x0 */
};

/* The GS test register is an 8-byte record; the retail driver updates ZTE
   and ZTST (bits 16..18) with BYTE accesses, so those three bits live in an
   unsigned char container at +0x2 (as in the sibling PS2GL driver
   u_SPGArray.cpp). */
struct anon_25 {
    unsigned short ATE : 1; /* bit 0, byte +0x0 */
    unsigned short ATST : 3; /* bit 1, byte +0x0 */
    unsigned short AREF : 8; /* bit 4, byte +0x0 */
    unsigned short AFAIL : 2; /* bit 12, byte +0x0 */
    unsigned short DATE : 1; /* bit 14, byte +0x0 */
    unsigned short DATM : 1; /* bit 15, byte +0x0 */
    unsigned char ZTE : 1; /* bit 16, byte +0x2 */
    unsigned char ZTST : 2; /* bit 17, byte +0x2 */
    unsigned char pad19 : 5; /* bit 19, byte +0x2 */
    unsigned char _extractor_padding_00[4]; /* +0x3..0x6 */
};

struct anon_39 {
    unsigned long PABE : 1; /* bit 0, byte +0x0 */
    unsigned long pad01 : 63; /* bit 1, byte +0x0 */
};

struct anon_38 {
    unsigned long ZBP : 9; /* bit 0, byte +0x0 */
    unsigned long pad09 : 15; /* bit 9, byte +0x0 */
    unsigned long PSM : 4; /* bit 24, byte +0x0 */
    unsigned long pad28 : 4; /* bit 28, byte +0x0 */
    unsigned long ZMSK : 1; /* bit 32, byte +0x0 */
    unsigned long pad33 : 31; /* bit 33, byte +0x0 */
};

struct anon_26 {
    unsigned int ID; /* +0x0 */
    unsigned int IDMSK; /* +0x4 */
};

struct tagGScontext {
    anon_41 PRIM; /* +0x0 */
    anon_9 RGBAQ; /* +0x8 */
    anon_23 ST; /* +0x10 */
    anon_28 UV; /* +0x18 */
    anon_37 XYZF2; /* +0x20 */
    anon_35 XYZ2; /* +0x28 */
    anon_32 TEX0_1; /* +0x30 */
    anon_32 TEX0_2; /* +0x38 */
    anon_22 CLAMP_1; /* +0x40 */
    anon_22 CLAMP_2; /* +0x48 */
    anon_14 FOG; /* +0x50 */
    anon_37 XYZF3; /* +0x58 */
    anon_35 XYZ3; /* +0x60 */
    anon_40 TEX1_1; /* +0x68 */
    anon_40 TEX1_2; /* +0x70 */
    anon_42 TEX2_1; /* +0x78 */
    anon_42 TEX2_2; /* +0x80 */
    anon_30 XYOFFSET_1; /* +0x88 */
    anon_30 XYOFFSET_2; /* +0x90 */
    anon_6 PRMODECONT; /* +0x98 */
    anon_0 PRMODE; /* +0xa0 */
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
    anon_3 ModFlgs; /* +0x1b0 */
    anon_3 GlobalModFlgs; /* +0x1b8 */
    anon_2 PackageBuffer[518]; /* +0x1c0 */
    int iBufCount; /* +0x2220 */
    anon_2* pqCurrent; /* +0x2224 */
    anon_1* pCurTag; /* +0x2228 */
    signed char iRegs; /* +0x222c */
};

struct tagGLlistpool {
    unsigned int nFreeIndex; /* +0x0 */
    tagListNodeSingle aSingleIndex[64]; /* +0x4 */
    tagListNode* pFirstNode; /* +0x204 */
    tagListNode* pLastNode; /* +0x208 */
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
    anon_5* pCurParamBegin; /* +0x5ce8 */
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

struct GEO_tdstEdge_ {
    short xPoints[2]; /* +0x0 */
    MTH3D_tdstVector_ st_VectorPoints[2]; /* +0x4 */
};

struct tagstVIFCode {
    unsigned short IMMEDIATE; /* +0x0 */
    unsigned char NUM; /* +0x2 */
    unsigned char CMD; /* +0x3 */
};

struct GEO_tdstGeometricObject_ {
    MTH3D_tdstVector_* d_stListOfPoints; /* +0x0 */
    MTH3D_tdstVector_* d_stListOfPointsNormals; /* +0x4 */
    int d_dfVertexTransparency; /* +0x8 */
    int d_xListOfElementsTypes; /* +0xc */
    int d_stListOfElements; /* +0x10 */
    GEO_tdstEdge_* d_stListOfEdges; /* +0x14 */
    GEO_tdstParallelBox_* d_stListOfParallelBoxes; /* +0x18 */
    unsigned int ulType; /* +0x1c */
    short xNbPoints; /* +0x20 */
    short xNbElements; /* +0x22 */
    short xNbEdges; /* +0x24 */
    short xNbParallelBoxes; /* +0x26 */
    float xBoudingSphereRadius; /* +0x28 */
    unsigned char _extractor_padding_00[4]; /* implicitly added by extractor; +0x2c..0x2f */
    MTH4D_tdstVector_ xBoudingSphereCenter; /* +0x30 */
    GEO_tdstDoubledIndex_* d_stListOfEdgesDI; /* +0x40 */
    short xNbEdgesDI; /* +0x44 */
    short xNbOctreeEdges; /* +0x46 */
    int bUsedForShadowDrawing; /* +0x48 */
    int bUsedForShadowCreating; /* +0x4c */
    int pSDC_Data; /* +0x50 */
    unsigned int bIsStatic; /* +0x54 */
    unsigned int glDisplayList; /* +0x58 */
    unsigned char bVTForSinus; /* +0x5c */
};

struct tagGLlistdatas {
    tagGLlistdatas* pNext; /* +0x0 */
    int apData[3]; /* +0x4 */
};

unsigned int GLI_g_NbOfIndexedSprites;
unsigned int g_ucImposeWhiteForTexts;
int PS2_gs_glBeginPending2;
int PS2_gs_glBeginPendingCounter2;
int PS2_gs_CurrentSpriteMaterial;
int PS2_gs_GlBeginPending;
int PS2_gs_CurrentUsedTexture;
GLI_PS2GL_IndexedSprite_ GLI_g_IndexedSpriteList[25];
float GLI_g_a16_fWorldMatrix[16];
MAT_tdstTransformation_ GLI_g_InvertexCameraMatrix;
unsigned char g_bOneShotAnim;
unsigned char g_bTakeCareOfAnimationCoordination;
int GLI_BIG_GLOBALS_lHierachDrawMask;
float GLI_BIG_GLOBALS_xGlobalAlpha;
tagGScontext g_gsContext;
tagGLcontext g_PS2glContext;
unsigned int GLI_g_DontRefreshAnimated;
int GLI_BIG_GLOBALS_lCurrentDrawMask;
int GLI_BIG_GLOBALS_hCurrentMaterial;
unsigned char g_bHasTextureAnimationFinished;
float GLI_g_NegVect[4];
MAT_tdstTransformation_* GLI_BIG_GLOBALS_gs_st_CurrentMatrix;
MAT_tdstTransformation_ GLI_BIG_GLOBALS_gs_st_CurrentMatrixMultiplyedWithCameraMatrix;
unsigned int GLI_g_CurrentStage;

struct J_ParticleSprite_ {
    float Pos[4]; /* +0x0 */
    float Color[4]; /* +0x10 */
    float FaceNormal[4]; /* +0x20 */
    unsigned int Flags; /* +0x30 */
    unsigned int bFirst; /* +0x34 */
    unsigned int Pad[2]; /* +0x38 */
};

extern unsigned int g_UseFullMatrix;
extern int GLI_g_p_stCurrentCam;
extern int g_p_stCurrentViewport;
extern int GLI_g_hVAContainer;
extern int VAC_g_CurrentpT;
extern int VAC_g_CurrentpC;
extern int VAC_g_CurrentpV;
extern unsigned int VAC_g_CurrentNbSprites;
extern int VAC_g_NbSpritesLefts;
extern MTH3D_tdstVector_ GLI_g_stYVect;
extern MTH3D_tdstVector_ GLI_g_stXVect;
extern float GLI_g_stYVecta[4];
extern float GLI_g_stXVecta[4];
void GLI_vTransformToGLMatrix();
int VAC_Acquire();
void VAC_UnAcquireAndDraw();

inline void J_vAcquireSpriteVectors(GLI_tdstMaterial_* pMat, float sx, float sy)
{
    MAT_tdstTransformation_ TempMatrix;
    float M[4][4];
    GLI_g_p_stCurrentCam = *(int*)((GLD_tdstViewportAttributes_*)g_p_stCurrentViewport)->p_vSpecificToXD;
    if (g_UseFullMatrix)
    {
        GLI_vTransformToGLMatrix(M, &GLI_BIG_GLOBALS_gs_st_CurrentMatrixMultiplyedWithCameraMatrix);
        MAT_fn_vInvert(&TempMatrix);
    }
    else
    {
        GLI_vTransformToGLMatrix(M, GLI_g_p_stCurrentCam + 0x20);
        MAT_fn_vInvert(&TempMatrix, GLI_g_p_stCurrentCam + 0x10);
    }
    VAC_Acquire(GLI_g_hVAContainer, M, pMat);
    GLI_g_stXVect.xX = TempMatrix.stTransformMatrix.stCol_0.xX * sx;
    GLI_g_stXVect.xY = TempMatrix.stTransformMatrix.stCol_0.xY * sx;
    GLI_g_stXVect.xZ = TempMatrix.stTransformMatrix.stCol_0.xZ * sx;
    GLI_g_stYVect.xX = TempMatrix.stTransformMatrix.stCol_1.xX * sy;
    GLI_g_stYVect.xY = TempMatrix.stTransformMatrix.stCol_1.xY * sy;
    GLI_g_stYVect.xZ = TempMatrix.stTransformMatrix.stCol_1.xZ * sy;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\Drivers\PS2GL\Src\u_drawSprites.c lines 160–334 */
/* addr: 0x002bc760  size: 1048 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 160
 *   +0x0028 -> line 164
 *   +0x002c -> line 170
 *   +0x0034 -> line 174
 *   +0x0040 -> line 175
 *   +0x0044 -> line 178
 *   +0x004c -> line 174
 *   +0x0050 -> line 178
 *   +0x006c -> line 179
 *   +0x0090 -> line 182
 *   +0x0104 -> line 184
 *   +0x0108 -> line 182
 *   +0x015c -> line 184
 *   +0x0164 -> line 186
 *   +0x016c -> line 188
 *   +0x0178 -> line 189
 *   +0x0180 -> line 196
 *   +0x0184 -> line 193
 *   +0x0188 -> line 194
 *   +0x018c -> line 196
 *   +0x0198 -> line 199
 *   +0x019c -> line 198
 *   +0x01a0 -> line 199
 *   +0x01a4 -> line 200
 *   +0x01a8 -> line 198
 *   +0x01b0 -> line 200
 *   +0x01bc -> line 202
 *   +0x01c4 -> line 205
 *   +0x01c8 -> line 206
 *   +0x01cc -> line 205
 *   +0x01dc -> line 206
 *   +0x01e8 -> line 250
 *   +0x01ec -> line 243
 *   +0x01f0 -> line 250
 *   +0x01f4 -> line 261
 *   +0x01f8 -> line 255
 *   +0x01fc -> line 261
 *   +0x0200 -> line 255
 *   +0x0204 -> line 261
 *   +0x0208 -> line 247
 *   +0x020c -> line 242
 *   +0x0210 -> line 247
 *   +0x0214 -> line 242
 *   +0x021c -> line 261
 *   +0x0220 -> line 242
 *   +0x0224 -> line 261
 *   +0x0228 -> line 243
 *   +0x022c -> line 261
 *   +0x0230 -> line 243
 *   +0x0234 -> line 261
 *   +0x0238 -> line 243
 *   +0x023c -> line 261
 *   +0x0240 -> line 248
 *   +0x0244 -> line 243
 *   +0x0248 -> line 248
 *   +0x024c -> line 244
 *   +0x0254 -> line 261
 *   +0x0258 -> line 245
 *   +0x025c -> line 261
 *   +0x0260 -> line 244
 *   +0x0268 -> line 245
 *   +0x026c -> line 249
 *   +0x0270 -> line 245
 *   +0x0274 -> line 249
 *   +0x0278 -> line 245
 *   +0x027c -> line 252
 *   +0x0284 -> line 253
 *   +0x028c -> line 254
 *   +0x0294 -> line 247
 *   +0x029c -> line 248
 *   +0x02a4 -> line 249
 *   +0x02ac -> line 252
 *   +0x02b4 -> line 253
 *   +0x02bc -> line 254
 *   +0x02c4 -> line 262
 *   +0x02c8 -> line 263
 *   +0x02cc -> line 264
 *   +0x02d0 -> line 265
 *   +0x02d4 -> line 266
 *   +0x02d8 -> line 267
 *   +0x02dc -> line 269
 *   +0x02e0 -> line 270
 *   +0x02e4 -> line 272
 *   +0x02e8 -> line 273
 *   +0x02ec -> line 280
 *   +0x02fc -> line 283
 *   +0x0300 -> line 282
 *   +0x0304 -> line 283
 *   +0x0310 -> line 285
 *   +0x0314 -> line 286
 *   +0x0318 -> line 287
 *   +0x031c -> line 290
 *   +0x0320 -> line 291
 *   +0x0324 -> line 292
 *   +0x0328 -> line 293
 *   +0x032c -> line 294
 *   +0x0330 -> line 295
 *   +0x0334 -> line 298
 *   +0x0338 -> line 299
 *   +0x033c -> line 302
 *   +0x0340 -> line 303
 *   +0x0344 -> line 304
 *   +0x0348 -> line 305
 *   +0x034c -> line 308
 *   +0x0350 -> line 309
 *   +0x0354 -> line 310
 *   +0x0358 -> line 311
 *   +0x035c -> line 312
 *   +0x0360 -> line 313
 *   +0x0364 -> line 316
 *   +0x0368 -> line 317
 *   +0x036c -> line 318
 *   +0x0370 -> line 319
 *   +0x0374 -> line 320
 *   +0x0378 -> line 321
 *   +0x037c -> line 325
 *   +0x0380 -> line 326
 *   +0x0384 -> line 327
 *   +0x0388 -> line 328
 *   +0x038c -> line 329
 *   +0x0390 -> line 330
 *   +0x03a0 -> line 332
 *   +0x03b8 -> line 333
 *   +0x03bc -> line 332
 *   +0x03c4 -> line 333
 *   +0x03c8 -> line 332
 *   +0x03ec -> line 333
 *   +0x03f4 -> line 334
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void J_DrawSpriteGenList(GLI_tdstMaterial_* pMat, J_ParticleSprite_* pParticleList, unsigned int NbSprites)
{
    unsigned int i;
    float sx;
    float sy;
    J_ParticleSprite_* p;
    unsigned int NbSpritesReal;
    float MulColor[4];
    float AddColor[4];
    float (*pUV)[4];
    float (*pColor)[4];
    float (*pV)[4];
    float Uv1[4];
    float Uv2[4];
    float Uv3[4];
    float Uv4[4];

    NbSpritesReal = 0;
    if (NbSprites == 0)
        return;

    sx = 10.0f * pMat->stAmbient.xR;
    sy = 10.0f * pMat->stAmbient.xG;
    if (sx <= 0.0f)
        sx = 0.01f;
    if (sy <= 0.0f)
        sy = 0.01f;

    J_vAcquireSpriteVectors(pMat, sx, sy);

    NbSprites = (NbSprites < VAC_g_NbSpritesLefts) ? NbSprites : VAC_g_NbSpritesLefts;
    if (NbSprites == 0)
    {
        VAC_UnAcquireAndDraw(GLI_g_hVAContainer, 0);
        return;
    }

    pUV = (float (*)[4])VAC_g_CurrentpT;
    pColor = (float (*)[4])VAC_g_CurrentpC;
    pV = (float (*)[4])VAC_g_CurrentpV;

    if (pMat->a_stMultiMaterial[0].ulTextureProperties & 0x20)
    {
        MulColor[0] = MulColor[1] = MulColor[2] = 0.0f;
        MulColor[3] = 1.0f;
        AddColor[0] = AddColor[1] = AddColor[2] = 0.5f;
        AddColor[3] = 0.0f;
    }
    else
    {
        MulColor[0] = MulColor[1] = MulColor[2] = MulColor[3] = 1.0f;
        AddColor[0] = AddColor[1] = AddColor[2] = AddColor[3] = 0.0f;
    }

    Uv1[0] = 0.0f; Uv1[1] = 0.0f; Uv1[2] = 0.0f; Uv1[3] = 0.0f;
    Uv2[0] = 1.0f; Uv2[1] = 0.0f; Uv2[2] = 0.0f; Uv2[3] = 0.0f;
    Uv3[0] = 1.0f; Uv3[1] = 1.0f; Uv3[2] = 0.0f; Uv3[3] = 0.0f;
    Uv4[0] = 0.0f; Uv4[1] = 1.0f; Uv4[2] = 0.0f; Uv4[3] = 0.0f;

    GLI_g_stXVecta[0] = GLI_g_stXVect.xX;
    GLI_g_stXVecta[1] = GLI_g_stXVect.xY;
    GLI_g_stXVecta[2] = GLI_g_stXVect.xZ;
    GLI_g_stXVecta[3] = 0.0f;

    GLI_g_stYVecta[0] = GLI_g_stYVect.xX;
    GLI_g_stYVecta[1] = GLI_g_stYVect.xY;
    GLI_g_stYVecta[2] = GLI_g_stYVect.xZ;
    GLI_g_stYVecta[3] = 0.0f;

    {
    float* pXV = GLI_g_stXVecta;
    float* pYV = GLI_g_stYVecta;
    float* pUv1 = Uv1;
    float* pUv2 = Uv2;
    float* pUv3 = Uv3;
    float* pUv4 = Uv4;
    float* pMul = MulColor;
    float* pAdd = AddColor;
    asm {
        lqc2 vf4, 0x0(pXV)
        lqc2 vf5, 0x0(pYV)
        lqc2 vf17, 0x0(pUv1)
        lqc2 vf18, 0x0(pUv2)
        lqc2 vf19, 0x0(pUv3)
        lqc2 vf20, 0x0(pUv4)

        vsub.xyzw vf15, vf4, vf5
        vadd.xyzw vf16, vf4, vf5

        lqc2 vf21, 0x0(pMul)
        lqc2 vf22, 0x0(pAdd)
    }
    }

    for (i = 0; i < NbSprites; i++)
    {
        p = &pParticleList[i];
        if (p->Flags != 2)
        {
            float* pCol = p->Color;
            asm {
                lqc2 vf1, 0x0(pCol)
                lqc2 vf2, 0x0(p)

                sqc2 vf17, 0x0(pUV)
                sqc2 vf18, 0x10(pUV)
                sqc2 vf19, 0x20(pUV)
                sqc2 vf17, 0x30(pUV)
                sqc2 vf19, 0x40(pUV)
                sqc2 vf20, 0x50(pUV)

                vmul.xyzw vf10, vf1, vf21
                vadd.xyzw vf10, vf10, vf22

                vsub.xyzw vf6, vf2, vf16
                vadd.xyzw vf7, vf2, vf15
                vadd.xyzw vf8, vf2, vf16
                vsub.xyzw vf9, vf2, vf15

                sqc2 vf10, 0x0(pColor)
                sqc2 vf10, 0x10(pColor)
                sqc2 vf10, 0x20(pColor)
                sqc2 vf10, 0x30(pColor)
                sqc2 vf10, 0x40(pColor)
                sqc2 vf10, 0x50(pColor)

                sqc2 vf6, 0x0(pV)
                sqc2 vf7, 0x10(pV)
                sqc2 vf8, 0x20(pV)
                sqc2 vf6, 0x30(pV)
                sqc2 vf8, 0x40(pV)
                sqc2 vf9, 0x50(pV)
            }
            NbSpritesReal++;
            pColor += 6;
            pUV += 6;
            pV += 6;
        }
    }

    VAC_g_NbSpritesLefts -= NbSpritesReal;
    VAC_g_CurrentNbSprites += NbSpritesReal;
    VAC_g_CurrentpV += NbSpritesReal * 96;
    VAC_g_CurrentpC += NbSpritesReal * 96;
    VAC_g_CurrentpT += NbSpritesReal * 96;
    VAC_UnAcquireAndDraw(GLI_g_hVAContainer, 0);
}

void PS2glColor4f(float red, float green, float blue, float alpha);
extern void PS2glMatrixMode(unsigned int mode);
extern void PS2glLoadMatrixf(const void* matrix);
extern void PS2glBegin(unsigned int mode);
extern void PS2glTexCoord2f(float u, float v);
extern void PS2glVertex3f(float x, float y, float z);
extern void GLI_vInitGLProjectionMatrix(void);
extern void GLI_DRV_SendMaterialToViewport(GLI_tdstMaterial_* pMat);

/* Multiplies each column of a 4x4 matrix by a vector on VU0 (macro mode);
   the VU0 instructions have no C form (same helper as u_drawAGO2.c). */
inline void PS2_M_vMulMatrixColumnsByVector(float (*_src)[4], float* _vec, float (*_dst)[4])
{
    asm {
        .set noreorder
        lqc2 vf5, 0x0(_vec)
        lqc2 vf1, 0x0(_src)
        lqc2 vf2, 0x10(_src)
        lqc2 vf3, 0x20(_src)
        lqc2 vf4, 0x30(_src)
        vmul.xyzw vf1, vf1, vf5
        vmul.xyzw vf2, vf2, vf5
        vmul.xyzw vf3, vf3, vf5
        vmul.xyzw vf4, vf4, vf5
        sqc2 vf1, 0x0(_dst)
        sqc2 vf2, 0x10(_dst)
        sqc2 vf3, 0x20(_dst)
        sqc2 vf4, 0x30(_dst)
        .set reorder
    }
}

/* Reconstructed from the retail disassembly (asm/.../u_drawSprites.s,
   0x002bcb80).
   Notes on the recovered shape:
   - the pending-sprite block (colour, end, and the three flag resets) is one
     source line;
   - the world matrix is built by the inlined PS2_M_vMulMatrixColumnsByVector
     helper (one source line with the [15] = 1.0f store);
   - the material handle is stored inside the SendMaterial argument, which
     puts the argument move ahead of the global store as in retail;
   - the depth-function block is the PS2GL library's impPS2glDepthFunc switch
     (cases 0x200/0x207/0x203/0x201 in that order), and the GS context is
     updated through byte accesses;
   - the draw mask is saved, forced to -0x409 and restored at the end. */

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\Drivers\PS2GL\Src\u_drawSprites.c lines 1855–1937 */
/* addr: 0x002bcb80  size: 700 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 1855
 *   +0x0024 -> line 1869
 *   +0x0068 -> line 1871
 *   +0x006c -> line 1874
 *   +0x0070 -> line 1871
 *   +0x0074 -> line 1879
 *   +0x007c -> line 1888
 *   +0x00c8 -> line 1902
 *   +0x00cc -> line 1897
 *   +0x00d0 -> line 1898
 *   +0x00d4 -> line 1892
 *   +0x00d8 -> line 1888
 *   +0x00dc -> line 1892
 *   +0x00e0 -> line 1888
 *   +0x00e4 -> line 1899
 *   +0x00e8 -> line 1894
 *   +0x00ec -> line 1902
 *   +0x00f0 -> line 1900
 *   +0x00f4 -> line 1899
 *   +0x00f8 -> line 1902
 *   +0x0100 -> line 1904
 *   +0x010c -> line 1905
 *   +0x0114 -> line 1908
 *   +0x0120 -> line 1909
 *   +0x0134 -> line 1908
 *   +0x0138 -> line 1909
 *   +0x0168 -> line 1908
 *   +0x016c -> line 1909
 *   +0x0170 -> line 1908
 *   +0x0174 -> line 1909
 *   +0x01ec -> line 1911
 *   +0x01f0 -> line 1909
 *   +0x0214 -> line 1911
 *   +0x021c -> line 1913
 *   +0x0238 -> line 1917
 *   +0x0244 -> line 1918
 *   +0x0254 -> line 1920
 *   +0x0260 -> line 1921
 *   +0x0270 -> line 1923
 *   +0x027c -> line 1924
 *   +0x028c -> line 1926
 *   +0x0294 -> line 1928
 *   +0x0298 -> line 1929
 *   +0x029c -> line 1930
 *   +0x02a0 -> line 1937
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void GLI_vDisplayWorldTriangle(GLD_tdstViewportAttributes_* _p_stViewport, float (*coordinates)[3], float (*uvs)[2], void* pVisualMaterial)
{
    unsigned char zTst;
    unsigned int xSaveDrawMsk;
    float a16_fWorldMatrix[16];

    GLI_vEndNewSprite(); if (PS2_gs_glBeginPending2) { PS2glColor4f(0.5f, 0.5f, 0.5f, 1.0f); PS2glEnd(); PS2_gs_CurrentSpriteMaterial = 0; PS2_gs_glBeginPending2 = 0; PS2_gs_glBeginPendingCounter2 = 0; }
    g_bTakeCareOfAnimationCoordination = 1;
    g_bHasTextureAnimationFinished = 0;
    g_bOneShotAnim = 1;
    GLI_vInitGLProjectionMatrix();

    PS2_M_vMulMatrixColumnsByVector((float (*)[4])((char*)*(void**)_p_stViewport->p_vSpecificToXD + 0x20), GLI_g_NegVect, (float (*)[4])a16_fWorldMatrix); a16_fWorldMatrix[15] = 1.0f;

    g_bTakeCareOfAnimationCoordination = 1;
    g_bOneShotAnim = 1;
    xSaveDrawMsk = GLI_BIG_GLOBALS_lHierachDrawMask;
    GLI_BIG_GLOBALS_lHierachDrawMask = -0x409;
    GLI_BIG_GLOBALS_lCurrentDrawMask = -0x409;
    GLI_g_DontRefreshAnimated = 1;
    g_bHasTextureAnimationFinished = 0;
    GLI_DRV_SendMaterialToViewport((GLI_tdstMaterial_*)(GLI_BIG_GLOBALS_hCurrentMaterial = (int)pVisualMaterial));
    GLI_g_DontRefreshAnimated = 0;
    PS2glMatrixMode(0x1700);
    PS2glLoadMatrixf(a16_fWorldMatrix);

    g_PS2glContext.nLightBits &= ~0x400;
    g_PS2glContext.nEnableBits |= 0x800;
    g_gsContext.TEST_1.ZTE = 1;
    g_gsContext.ModFlgs.TEST_1_Modified = 1;
    zTst = 1;
    switch (g_PS2glContext.eDepthFunc)
    {
    case 0x200: zTst = 0; break;
    case 0x207: zTst = 1; break;
    case 0x203: zTst = 2; break;
    case 0x201: zTst = 3; break;
    case 0x202:
    case 0x204:
    case 0x205:
    case 0x206:
        break;
    }
    g_gsContext.TEST_1.ZTST = zTst;
    g_gsContext.ModFlgs.TEST_1_Modified = 1;

    PS2glBegin(4);
    PS2glColor4f(0.5f, 0.5f, 0.5f, GLI_BIG_GLOBALS_xGlobalAlpha);
    PS2glTexCoord2f(uvs[0][0], uvs[0][1]);
    PS2glVertex3f(coordinates[0][0], coordinates[0][1], coordinates[0][2]);
    PS2glTexCoord2f(uvs[1][0], uvs[1][1]);
    PS2glVertex3f(coordinates[1][0], coordinates[1][1], coordinates[1][2]);
    PS2glTexCoord2f(uvs[2][0], uvs[2][1]);
    PS2glVertex3f(coordinates[2][0], coordinates[2][1], coordinates[2][2]);
    PS2glEnd();

    GLI_BIG_GLOBALS_lHierachDrawMask = xSaveDrawMsk;
    g_bTakeCareOfAnimationCoordination = 0;
    g_bOneShotAnim = 0;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\Drivers\PS2GL\Src\u_drawSprites.c lines 1562–1562 */
/* addr: 0x002bce40  size: 8 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 1562
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void GLI_vEnd2DSpritesWithUVs(void)
{
    GLI_vEndNewSprite();
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\Drivers\PS2GL\Src\u_drawSprites.c lines 684–699 */
/* addr: 0x002bce50  size: 84 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 684
 *   +0x0008 -> line 689
 *   +0x0010 -> line 691
 *   +0x001c -> line 693
 *   +0x0034 -> line 694
 *   +0x003c -> line 695
 *   +0x0040 -> line 696
 *   +0x0044 -> line 697
 *   +0x0048 -> line 699
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void GLI_vEndWorldSprites(void)
{


    GLI_vEndNewSprite();

    if (PS2_gs_glBeginPending2)
    {
        PS2glColor4f(0.5f, 0.5f, 0.5f, 1.0f);
        PS2glEnd();
        PS2_gs_CurrentSpriteMaterial = 0;
        PS2_gs_glBeginPending2 = 0;
        PS2_gs_glBeginPendingCounter2 = 0;
    }
}

/* Reconstructed from the retail disassembly (asm/.../u_drawSprites.s,
   0x002bceb0).
   Notes on the recovered shape:
   - the sprite's draw mode is tested as a short: bit 2 skips the whole
     function, bit 4 skips it after the half-size vectors are computed;
   - the viewport's world matrix is inverted into a local transformation and
     its first two columns are scaled by the sprite's half size;
   - the centre point is taken from the object's point list (indexed by the
     sprite's centre-point index) and transformed by the current matrix with
     the inlined MatSp.h MAT_fn_vApplyOnVertex (VU0 block);
   - the four corners are then expanded around that centre point and appended
     to GLI_g_IndexedSpriteList by an inlined helper (one source line, 267).
   - matches only under 3.0.3-pad7b-unfold: the centre point's .xY/.xZ reads
     keep retail's unfolded 'addiu r,r,4/8' before the index add.
   - the full MATCH (unfold) also reads the size through a block-scoped
     Rayman 2 style index, giving retail's 'move a0,a1' at +0x9c:
         { short xSpriteNumber = 0;
           fScaleX = ...->d_xSizeOfSprite[xSpriteNumber].xX;
           fScaleY = -...->d_xSizeOfSprite[xSpriteNumber].xY; }
     but any extra local or block in this function flips the mtc1 pair at
     +0x23c of DrawAllIndexedSprites (its fZero match is fragile), so the
     plain read is kept until that function is re-matched. */

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\Drivers\PS2GL\Src\u_drawSprites.c lines 184–272 */
/* addr: 0x002bceb0  size: 872 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 184
 *   +0x0034 -> line 195
 *   +0x005c -> line 197
 *   +0x0064 -> line 206
 *   +0x0078 -> line 208
 *   +0x007c -> line 215
 *   +0x0080 -> line 216
 *   +0x0084 -> line 217
 *   +0x0088 -> line 218
 *   +0x008c -> line 219
 *   +0x0090 -> line 220
 *   +0x0094 -> line 208
 *   +0x0098 -> line 222
 *   +0x009c -> line 208
 *   +0x00a4 -> line 211
 *   +0x00a8 -> line 222
 *   +0x00ac -> line 215
 *   +0x00b0 -> line 211
 *   +0x00b4 -> line 222
 *   +0x00b8 -> line 216
 *   +0x00bc -> line 217
 *   +0x00c0 -> line 218
 *   +0x00c4 -> line 219
 *   +0x00c8 -> line 222
 *   +0x00d0 -> line 233
 *   +0x0138 -> line 236
 *   +0x0144 -> line 237
 *   +0x0150 -> line 243
 *   +0x0154 -> line 247
 *   +0x0158 -> line 243
 *   +0x015c -> line 247
 *   +0x0168 -> line 243
 *   +0x0178 -> line 247
 *   +0x017c -> line 243
 *   +0x0184 -> line 244
 *   +0x018c -> line 247
 *   +0x0190 -> line 244
 *   +0x01ac -> line 245
 *   +0x01b4 -> line 247
 *   +0x01b8 -> line 245
 *   +0x01d4 -> line 247
 *   +0x0218 -> line 267
 *   +0x021c -> line 247
 *   +0x0220 -> line 251
 *   +0x0224 -> line 247
 *   +0x0228 -> line 267
 *   +0x022c -> line 251
 *   +0x0230 -> line 247
 *   +0x0238 -> line 255
 *   +0x023c -> line 247
 *   +0x0240 -> line 252
 *   +0x0244 -> line 251
 *   +0x024c -> line 263
 *   +0x0250 -> line 252
 *   +0x0254 -> line 263
 *   +0x0258 -> line 252
 *   +0x0260 -> line 264
 *   +0x0264 -> line 253
 *   +0x0268 -> line 256
 *   +0x026c -> line 264
 *   +0x0270 -> line 253
 *   +0x027c -> line 265
 *   +0x0284 -> line 255
 *   +0x0288 -> line 259
 *   +0x028c -> line 255
 *   +0x0290 -> line 259
 *   +0x0294 -> line 256
 *   +0x0298 -> line 260
 *   +0x029c -> line 257
 *   +0x02a0 -> line 256
 *   +0x02a4 -> line 260
 *   +0x02a8 -> line 257
 *   +0x02ac -> line 261
 *   +0x02b0 -> line 257
 *   +0x02b4 -> line 261
 *   +0x02b8 -> line 267
 *   +0x0338 -> line 272
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
/* MatSp.h inline MAT_fn_vApplyOnVertex: the VU0 macro-mode instructions
   have no C form; the .set noreorder wrapper pins retail's schedule. */
inline void MAT_fn_vApplyOnVertex_(MTH3D_tdstVector_* VectDest, MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* VectA)
{
    MTH4D_tdstVector_ Vtmp;
    MTH4D_tdstVector_* p_stVtmp;
    MTH4D_tdstMatrix_* p_stMatrix;
    p_stVtmp = &Vtmp;
    *(unsigned int*)&Vtmp.xX = ((unsigned int*)VectA)[0]; *(unsigned int*)&Vtmp.xY = ((unsigned int*)VectA)[1]; *(unsigned int*)&Vtmp.xZ = ((unsigned int*)VectA)[2];
    p_stMatrix = &_hTransform->stTransformMatrix;
asm { .set noreorder }
    asm {
        lqc2 vf1, 0x0(p_stVtmp)
        lqc2 vf2, 0x0(p_stMatrix)
        lqc2 vf3, 0x10(p_stMatrix)
        lqc2 vf4, 0x20(p_stMatrix)
        lqc2 vf5, 0x30(p_stMatrix)
        vmulax.xyzw ACC, vf2, vf1x
        vmadday.xyzw ACC, vf3, vf1y
        vmaddaz.xyzw ACC, vf4, vf1z
        vmaddw.xyzw vf6, vf5, vf0w
        nop
        nop
        sqc2 vf6, 0x0(p_stVtmp)
    }
asm { .set reorder }
    ((unsigned int*)VectDest)[0] = *(unsigned int*)&Vtmp.xX; ((unsigned int*)VectDest)[1] = *(unsigned int*)&Vtmp.xY; ((unsigned int*)VectDest)[2] = *(unsigned int*)&Vtmp.xZ;
}

inline void GLI_vAddIndexedSprite_(float (*c)[3], GLI_tdstMaterial_* hMat, GLD_tdstViewportAttributes_* pVpt)
{
    if (GLI_g_NbOfIndexedSprites < 25)
    {
        GLI_PS2GL_IndexedSprite_* pSpr = &GLI_g_IndexedSpriteList[GLI_g_NbOfIndexedSprites];
        unsigned int i;
        for (i = 0; i < 4; i++)
        {
            unsigned int j;
            for (j = 0; j < 3; j++)
                pSpr->points[i][j] = c[i][j];
        }
        pSpr->hVisualMaterial = hMat;
        pSpr->p_stVpt = pVpt;
        GLI_g_NbOfIndexedSprites++;
    }
}

void GLI_vDrawIndexedSprite(GLD_tdstViewportAttributes_* p_stVpt, GEO_tdstGeometricObject_* p_stObj, GEO_tdstIndexedSprite_* p_stISpr)
{
    MAT_tdstTransformation_ TempMatrix;
    float coords[4][3];
    float fScaleX;
    float fScaleY;
    MTH3D_tdstVector_ CenterPoint;
    MTH3D_tdstVector_ CameraCenterPoint;
    MTH3D_tdstVector_ vecX;
    MTH3D_tdstVector_ vecY;
    unsigned char bNoScale;
    MAT_tdstTransformation_* pM;

    if (p_stISpr->hSprite == NULL || p_stVpt == NULL || (*p_stISpr->hSprite->d_xSpriteDrawMode & 4))
        return;

    MAT_fn_vInvert(&TempMatrix, (char*)*(void**)p_stVpt->p_vSpecificToXD + 0x10);

    /* Rayman 2's zero sprite index: gives retail's move a0,a1 copy. */
    {
        short xSpriteNumber = 0;
        fScaleX = p_stISpr->hSprite->d_xSizeOfSprite[xSpriteNumber].xX;
        fScaleY = -p_stISpr->hSprite->d_xSizeOfSprite[xSpriteNumber].xY;
    }
    vecX.xX = TempMatrix.stTransformMatrix.stCol_0.xX * fScaleX;
    vecX.xY = TempMatrix.stTransformMatrix.stCol_0.xY * fScaleX;
    vecX.xZ = TempMatrix.stTransformMatrix.stCol_0.xZ * fScaleX;
    vecY.xX = TempMatrix.stTransformMatrix.stCol_1.xX * fScaleY;
    vecY.xY = TempMatrix.stTransformMatrix.stCol_1.xY * fScaleY;
    vecY.xZ = TempMatrix.stTransformMatrix.stCol_1.xZ * fScaleY;
    if (*p_stISpr->hSprite->d_xSpriteDrawMode & 0x10)
        return;

    pM = GLI_BIG_GLOBALS_gs_st_CurrentMatrix;
    bNoScale = (pM->eType == 4 || pM->eType == 3 || pM->eType == 7 || pM->eType == 6 || pM->eType == 8);
    if (!bNoScale)
    {
        MAT_fn_xGetXScale(&GLI_BIG_GLOBALS_gs_st_CurrentMatrixMultiplyedWithCameraMatrix);
        MAT_fn_xGetYScale(&GLI_BIG_GLOBALS_gs_st_CurrentMatrixMultiplyedWithCameraMatrix);
    }

    CenterPoint.xX = p_stObj->d_stListOfPoints[p_stISpr->xCenterPoint].xX;
    CenterPoint.xY = p_stObj->d_stListOfPoints[p_stISpr->xCenterPoint].xY;
    CenterPoint.xZ = p_stObj->d_stListOfPoints[p_stISpr->xCenterPoint].xZ;

    MAT_fn_vApplyOnVertex_(&CameraCenterPoint, GLI_BIG_GLOBALS_gs_st_CurrentMatrix, &CenterPoint);

    coords[0][0] = CameraCenterPoint.xX + vecX.xX + vecY.xX;
    coords[0][1] = CameraCenterPoint.xY + vecX.xY + vecY.xY;
    coords[0][2] = CameraCenterPoint.xZ + vecX.xZ + vecY.xZ;

    coords[1][0] = CameraCenterPoint.xX - vecX.xX + vecY.xX;
    coords[1][1] = CameraCenterPoint.xY - vecX.xY + vecY.xY;
    coords[1][2] = CameraCenterPoint.xZ - vecX.xZ + vecY.xZ;

    coords[2][0] = CameraCenterPoint.xX - vecX.xX - vecY.xX;
    coords[2][1] = CameraCenterPoint.xY - vecX.xY - vecY.xY;
    coords[2][2] = CameraCenterPoint.xZ - vecX.xZ - vecY.xZ;

    coords[3][0] = CameraCenterPoint.xX + vecX.xX - vecY.xX;
    coords[3][1] = CameraCenterPoint.xY + vecX.xY - vecY.xY;
    coords[3][2] = CameraCenterPoint.xZ + vecX.xZ - vecY.xZ;

    GLI_vAddIndexedSprite_((float(*)[3])(int)coords, *p_stISpr->hSprite->d_hVisualMaterial, p_stVpt);
}

extern void PS2glMatrixMode(unsigned int mode);
extern void PS2glLoadMatrixf(const void* matrix);
extern void GLI_AddNormalInterpolation(void* pMatrix);
extern void GLI_DRV_SendMaterialToViewport(GLI_tdstMaterial_* pMat);
extern void PS2glBegin(unsigned int mode);
extern void PS2glTexCoord2f(float u, float v);
extern void PS2glVertex3f(float x, float y, float z);
extern void GLI_vClearSendMatStates(void);

/* Reconstructed from the retail disassembly (asm/.../u_drawSprites.s,
   0x002bd220).
   Notes on the recovered shape:
   - the whole body is guarded by the number of indexed sprites; the counter
     is reset to zero at the very end.
   - the depth-function block is the PS2GL library's impPS2glDepthFunc switch
     (cases 0x200/0x207/0x203/0x201 in that order), and the GS context is
     updated through byte accesses.
   - each indexed sprite is drawn as two triangles sharing the 0-2 diagonal,
     with the quad's (0,0) (1,0) (1,1) (0,1) texture coordinates. */

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\Drivers\PS2GL\Src\u_drawSprites.c lines 106–176 */
/* addr: 0x002bd220  size: 668 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 106
 *   +0x0014 -> line 130
 *   +0x0020 -> line 136
 *   +0x0028 -> line 137
 *   +0x0034 -> line 138
 *   +0x0040 -> line 139
 *   +0x0054 -> line 138
 *   +0x0058 -> line 139
 *   +0x0088 -> line 138
 *   +0x008c -> line 139
 *   +0x0090 -> line 138
 *   +0x0094 -> line 139
 *   +0x010c -> line 140
 *   +0x0110 -> line 139
 *   +0x0134 -> line 144
 *   +0x013c -> line 146
 *   +0x0148 -> line 150
 *   +0x0150 -> line 151
 *   +0x015c -> line 152
 *   +0x0164 -> line 155
 *   +0x0178 -> line 157
 *   +0x0180 -> line 158
 *   +0x019c -> line 159
 *   +0x01a8 -> line 160
 *   +0x01b8 -> line 161
 *   +0x01cc -> line 162
 *   +0x01dc -> line 163
 *   +0x01ec -> line 164
 *   +0x01fc -> line 166
 *   +0x0208 -> line 167
 *   +0x0218 -> line 168
 *   +0x0228 -> line 169
 *   +0x0238 -> line 170
 *   +0x024c -> line 171
 *   +0x025c -> line 172
 *   +0x0268 -> line 173
 *   +0x0280 -> line 174
 *   +0x0284 -> line 176
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void DrawAllIndexedSprites(void)
{
    unsigned char zTst;
    unsigned int i;
    unsigned int offset;
    GLI_PS2GL_IndexedSprite_* pSpr;
    float fZero = 0.0f;

    /* Dead block local (stands in for compiled-out code): it only moves
       MWCC's tie-break for the last PS2glTexCoord2f mtc1 pair. */
    { int dummy; }

    if (GLI_g_NbOfIndexedSprites == 0) return;

    PS2glMatrixMode(0x1700);
    PS2glLoadMatrixf(&GLI_BIG_GLOBALS_gs_st_CurrentMatrix->stTransformMatrix);

    g_PS2glContext.nLightBits &= ~0x400;
    g_PS2glContext.nEnableBits |= 0x800;
    g_gsContext.TEST_1.ZTE = 1;
    g_gsContext.ModFlgs.TEST_1_Modified = 1;
    zTst = 1;
    switch (g_PS2glContext.eDepthFunc)
    {
    case 0x200: zTst = 0; break;
    case 0x207: zTst = 1; break;
    case 0x203: zTst = 2; break;
    case 0x201: zTst = 3; break;
    case 0x202:
    case 0x204:
    case 0x205:
    case 0x206:
        break;
    }
    g_gsContext.TEST_1.ZTST = zTst;
    g_gsContext.ModFlgs.TEST_1_Modified = 1;
    GLI_g_CurrentStage = 0;
    GLI_vClearSendMatStates();

    for (i = 0, offset = 0; i < GLI_g_NbOfIndexedSprites; offset += sizeof(GLI_PS2GL_IndexedSprite_), i++)
    {
        PS2glMatrixMode(0x1700);
        PS2glLoadMatrixf(&GLI_BIG_GLOBALS_gs_st_CurrentMatrix->stTransformMatrix);
        GLI_AddNormalInterpolation(NULL);
        pSpr = (GLI_PS2GL_IndexedSprite_*)((char*)GLI_g_IndexedSpriteList + offset);
        GLI_DRV_SendMaterialToViewport(pSpr->hVisualMaterial);
        PS2glBegin(4);
        PS2glColor4f(0.5f, 0.5f, 0.5f, 1.0f);
        PS2glTexCoord2f(0.0f, 0.0f);
        PS2glVertex3f(pSpr->points[0][0], pSpr->points[0][1], pSpr->points[0][2]);
        PS2glTexCoord2f(1.0f, 0.0f);
        PS2glVertex3f(pSpr->points[1][0], pSpr->points[1][1], pSpr->points[1][2]);
        PS2glTexCoord2f(1.0f, 1.0f);
        PS2glVertex3f(pSpr->points[2][0], pSpr->points[2][1], pSpr->points[2][2]);
        PS2glTexCoord2f(0.0f, 0.0f);
        PS2glVertex3f(pSpr->points[0][0], pSpr->points[0][1], pSpr->points[0][2]);
        PS2glTexCoord2f(1.0f, 1.0f);
        PS2glVertex3f(pSpr->points[2][0], pSpr->points[2][1], pSpr->points[2][2]);
        PS2glTexCoord2f(fZero, 1.0f);
        PS2glVertex3f(pSpr->points[3][0], pSpr->points[3][1], pSpr->points[3][2]);
        PS2glEnd();
    }
    GLI_g_NbOfIndexedSprites = 0;
}
