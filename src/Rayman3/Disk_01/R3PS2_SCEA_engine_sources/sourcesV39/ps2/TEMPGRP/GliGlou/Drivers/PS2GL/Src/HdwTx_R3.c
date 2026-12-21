/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\Drivers\PS2GL\Src\HdwTx_R3.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct tag_GLtexture_set tag_GLtexture_set;
typedef struct GLI_tdstTexture_ GLI_tdstTexture_;
typedef struct anon_0 anon_0;
typedef struct anon_1 anon_1;
typedef struct tagGLtexindex tagGLtexindex;
typedef union unFunction unFunction;
typedef struct tagGLlistnode tagGLlistnode;
typedef struct tagGLlistcalls tagGLlistcalls;
typedef struct anon_41 anon_41;
typedef struct anon_2 anon_2;
typedef struct anon_16 anon_16;
typedef struct anon_33 anon_33;
typedef struct anon_39 anon_39;
typedef struct anon_29 anon_29;
typedef struct anon_34 anon_34;
typedef struct anon_23 anon_23;
typedef struct tagGsSetTex tagGsSetTex;
typedef struct _sceDmaTag _sceDmaTag;
typedef struct tagGLprimbuf tagGLprimbuf;
typedef struct GEO_tdstColor_ GEO_tdstColor_;
typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct anon_3 anon_3;
typedef struct anon_4 anon_4;
typedef struct tagListNodeSingle tagListNodeSingle;
typedef struct anon_5 anon_5;
typedef struct anon_6 anon_6;
typedef struct anon_7 anon_7;
typedef struct tagListData tagListData;
typedef struct GLI_st_RegisteredTexture_ GLI_st_RegisteredTexture_;
typedef struct anon_8 anon_8;
typedef struct GLI_tdstTexturePS2GL_ GLI_tdstTexturePS2GL_;
typedef union anon_9 anon_9;
typedef struct anon_10 anon_10;
typedef struct S_TXR_Header_ S_TXR_Header_;
typedef struct anon_11 anon_11;
typedef struct anon_12 anon_12;
typedef struct tagListNode tagListNode;
typedef struct anon_13 anon_13;
typedef struct tag_GLtexture_image tag_GLtexture_image;
typedef struct anon_14 anon_14;
typedef struct GLI_tdstAnimatedTextureNode_ GLI_tdstAnimatedTextureNode_;
typedef struct anon_15 anon_15;
typedef struct anon_17 anon_17;
typedef struct anon_18 anon_18;
typedef struct anon_19 anon_19;
typedef struct ConcatFileHeader_ ConcatFileHeader_;
typedef struct anon_20 anon_20;
typedef struct anon_21 anon_21;
typedef struct CTL_MapInfo_ CTL_MapInfo_;
typedef struct tagGLlistpool tagGLlistpool;
typedef struct tag_GLtexture tag_GLtexture;
typedef struct anon_22 anon_22;
typedef struct anon_24 anon_24;
typedef struct anon_25 anon_25;
typedef struct tagGsLoadImage tagGsLoadImage;
typedef struct tagGLtexname tagGLtexname;
typedef struct tagGLtexblock tagGLtexblock;
typedef struct tag_GLlight tag_GLlight;
typedef struct tag_GLmaterial tag_GLmaterial;
typedef struct tagGLArrayInfo tagGLArrayInfo;
typedef struct tagGLcontext tagGLcontext;
typedef struct anon_26 anon_26;
typedef struct anon_27 anon_27;
typedef struct tagsceGsReg tagsceGsReg;
typedef struct anon_28 anon_28;
typedef struct anon_40 anon_40;
typedef struct anon_36 anon_36;
typedef struct anon_35 anon_35;
typedef struct anon_42 anon_42;
typedef struct anon_31 anon_31;
typedef struct anon_32 anon_32;
typedef struct anon_30 anon_30;
typedef struct anon_38 anon_38;
typedef struct anon_37 anon_37;
typedef struct tagGScontext tagGScontext;
typedef struct tagstVIFCode tagstVIFCode;
typedef struct CTL_Info_ CTL_Info_;
typedef struct tagGLlistdatas tagGLlistdatas;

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

struct GLI_tdstTexture_ {
    int bIsAvailable; /* +0x0 */
    int lTextureQuality; /* +0x4 */
    int p_vBitMap; /* +0x8 */
    int p_vColorTable; /* +0xc */
    GLI_tdstTexturePS2GL_* p_stSpecParam; /* +0x10 */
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

struct anon_41 {
    float stMat[2][2]; /* +0x0 */
    float stTrans[2]; /* +0x10 */
};

struct anon_2 {
    GLI_tdstTexture_* pst_Texture; /* +0x0 */
    char c_Operator; /* +0x4 */
    char c_ColorOperator; /* +0x5 */
    char c_UVSource; /* +0x6 */
    char c_Flags; /* +0x7 */
    unsigned int ulTextureProperties; /* +0x8 */
    anon_41 st_UVStaticPos; /* +0xc */
    anon_41 st_UVDynamicPos; /* +0x24 */
    float fDynamicAngle; /* +0x3c */
    float fStaticAngle; /* +0x40 */
    unsigned int ulSetMaterialFunction; /* +0x44 */
    float fScaleU; /* +0x48 */
    float fScaleV; /* +0x4c */
};

struct anon_16 {
    unsigned long pad00; /* +0x0 */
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

struct anon_39 {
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

struct anon_29 {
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

struct anon_23 {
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
    anon_16 texflush; /* +0x10 */
    long texflushaddr; /* +0x18 */
    anon_33 tex0; /* +0x20 */
    long tex0addr; /* +0x28 */
    anon_39 tex1; /* +0x30 */
    long tex1addr; /* +0x38 */
    anon_29 miptbp1; /* +0x40 */
    long miptbp1addr; /* +0x48 */
    anon_34 miptbp2; /* +0x50 */
    long miptbp2addr; /* +0x58 */
    anon_23 clamp; /* +0x60 */
    long clampaddr; /* +0x68 */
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

struct GEO_tdstColor_ {
    float xR; /* +0x0 */
    float xG; /* +0x4 */
    float xB; /* +0x8 */
    float xA; /* +0xc */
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
    anon_2 a_stMultiMaterial[4]; /* +0x88 */
};

struct anon_3 {
    float vObjectBS[4]; /* +0x0 */
    unsigned char bFinalCompile; /* +0x10 */
    unsigned int mode; /* +0x14 */
    tagGLprimbuf* pPrimBuf; /* +0x18 */
};

struct anon_4 {
    unsigned long TA0 : 8; /* bit 0, byte +0x0 */
    unsigned long pad08 : 7; /* bit 8, byte +0x0 */
    unsigned long AEM : 1; /* bit 15, byte +0x0 */
    unsigned long pad16 : 16; /* bit 16, byte +0x0 */
    unsigned long TA1 : 8; /* bit 32, byte +0x0 */
    unsigned long pad40 : 24; /* bit 40, byte +0x0 */
};

struct tagListNodeSingle {
    unsigned int nIndex; /* +0x0 */
    tagListData* pData; /* +0x4 */
};

struct anon_5 {
    unsigned long AC : 1; /* bit 0, byte +0x0 */
    unsigned long pad01 : 63; /* bit 1, byte +0x0 */
};

struct anon_6 {
    unsigned long A : 2; /* bit 0, byte +0x0 */
    unsigned long B : 2; /* bit 2, byte +0x0 */
    unsigned long C : 2; /* bit 4, byte +0x0 */
    unsigned long D : 2; /* bit 6, byte +0x0 */
    unsigned long pad8 : 24; /* bit 8, byte +0x0 */
    unsigned long FIX : 8; /* bit 32, byte +0x0 */
    unsigned long pad40 : 24; /* bit 40, byte +0x0 */
};

struct anon_7 {
    unsigned long DTHE : 1; /* bit 0, byte +0x0 */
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

struct GLI_st_RegisteredTexture_ {
    int pTextureData; /* +0x0 */
    unsigned int TextureName; /* +0x4 */
    unsigned int Flags; /* +0x8 */
    GLI_tdstTexture_* p_stTexture; /* +0xc */
};

struct anon_8 {
    unsigned int R : 8; /* bit 0, byte +0x0 */
    unsigned int G : 8; /* bit 8, byte +0x0 */
    unsigned int B : 8; /* bit 16, byte +0x0 */
    unsigned int A : 8; /* bit 24, byte +0x0 */
    float Q; /* +0x4 */
};

struct GLI_tdstTexturePS2GL_ {
    unsigned int TextureID; /* +0x0 */
};

union anon_9 {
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

struct anon_10 {
    unsigned long FBA : 1; /* bit 0, byte +0x0 */
    unsigned long pad01 : 63; /* bit 1, byte +0x0 */
};

struct S_TXR_Header_ {
    unsigned int VersionID; /* +0x0 */
    unsigned int Flags; /* +0x4 */
    unsigned int SizeX; /* +0x8 */
    unsigned int SizeY; /* +0xc */
};

struct anon_11 {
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

struct anon_12 {
    unsigned long CBW : 6; /* bit 0, byte +0x0 */
    unsigned long COU : 6; /* bit 6, byte +0x0 */
    unsigned long COV : 10; /* bit 12, byte +0x0 */
    unsigned long pad22 : 42; /* bit 22, byte +0x0 */
};

struct tagListNode {
    tagListNode* pNext; /* +0x0 */
    unsigned int nIndex; /* +0x4 */
    int iSize; /* +0x8 */
    int apData[1]; /* +0xc */
};

struct anon_13 {
    unsigned long MSK : 2; /* bit 0, byte +0x0 */
    unsigned long pad02 : 62; /* bit 2, byte +0x0 */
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

struct anon_14 {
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

struct GLI_tdstAnimatedTextureNode_ {
    GLI_tdstTexture_* p_stTexture; /* +0x0 */
    float xDisplayTime; /* +0x4 */
    GLI_tdstAnimatedTextureNode_* p_stNextDisplayNode; /* +0x8 */
};

struct anon_15 {
    unsigned long pad00 : 56; /* bit 0, byte +0x0 */
    unsigned long F : 8; /* bit 56, byte +0x0 */
};

struct anon_17 {
    unsigned long SCAX0 : 11; /* bit 0, byte +0x0 */
    unsigned long pad11 : 5; /* bit 11, byte +0x0 */
    unsigned long SCAX1 : 11; /* bit 16, byte +0x0 */
    unsigned long pad27 : 5; /* bit 27, byte +0x0 */
    unsigned long SCAY0 : 11; /* bit 32, byte +0x0 */
    unsigned long pad43 : 5; /* bit 43, byte +0x0 */
    unsigned long SCAY1 : 11; /* bit 48, byte +0x0 */
    unsigned long pad59 : 5; /* bit 59, byte +0x0 */
};

struct anon_18 {
    unsigned long FCR : 8; /* bit 0, byte +0x0 */
    unsigned long FCG : 8; /* bit 8, byte +0x0 */
    unsigned long FCB : 8; /* bit 16, byte +0x0 */
    unsigned long pad24 : 40; /* bit 24, byte +0x0 */
};

struct anon_19 {
    unsigned long XDR : 2; /* bit 0, byte +0x0 */
    unsigned long pad02 : 62; /* bit 2, byte +0x0 */
};

struct ConcatFileHeader_ {
    char Name[256]; /* +0x0 */
    unsigned int PositionInFile; /* +0x100 */
};

struct anon_20 {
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
    unsigned long FBP : 9; /* bit 0, byte +0x0 */
    unsigned long pad09 : 7; /* bit 9, byte +0x0 */
    unsigned long FBW : 6; /* bit 16, byte +0x0 */
    unsigned long pad22 : 2; /* bit 22, byte +0x0 */
    unsigned long PSM : 6; /* bit 24, byte +0x0 */
    unsigned long pad30 : 2; /* bit 30, byte +0x0 */
    unsigned long FBMSK : 32; /* bit 32, byte +0x0 */
};

struct CTL_MapInfo_ {
    char MapName[16]; /* +0x0 */
    unsigned int NumberOfFilesToLoad; /* +0x10 */
    int StringPointers; /* +0x14 */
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

struct anon_22 {
    unsigned int ID; /* +0x0 */
    unsigned int IDMSK; /* +0x4 */
};

struct anon_24 {
    float S; /* +0x0 */
    float T; /* +0x4 */
};

struct anon_25 {
    unsigned long RRW : 12; /* bit 0, byte +0x0 */
    unsigned long pad12 : 20; /* bit 12, byte +0x0 */
    unsigned long RRH : 12; /* bit 32, byte +0x0 */
    unsigned long pad44 : 20; /* bit 44, byte +0x0 */
};

struct tagGsLoadImage {
    anon_1 gifTag; /* +0x0 */
    anon_14 bitbltbuf; /* +0x10 */
    long bitbltbufaddr; /* +0x18 */
    anon_20 trxpos; /* +0x20 */
    long trxposaddr; /* +0x28 */
    anon_25 trxreg; /* +0x30 */
    long trxregaddr; /* +0x38 */
    anon_19 trxdir; /* +0x40 */
    long trxdiraddr; /* +0x48 */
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
    anon_3* pCurParamBegin; /* +0x5ce8 */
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

struct anon_26 {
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

struct anon_27 {
    unsigned int ID; /* +0x0 */
    unsigned int IDMSK; /* +0x4 */
};

struct tagsceGsReg {
    unsigned long DATA; /* +0x0 */
};

struct anon_28 {
    unsigned long U : 14; /* bit 0, byte +0x0 */
    unsigned long pad14 : 2; /* bit 14, byte +0x0 */
    unsigned long V : 14; /* bit 16, byte +0x0 */
    unsigned long pad30 : 34; /* bit 30, byte +0x0 */
};

struct anon_40 {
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

struct anon_31 {
    unsigned long OFX : 16; /* bit 0, byte +0x0 */
    unsigned long pad16 : 16; /* bit 16, byte +0x0 */
    unsigned long OFY : 16; /* bit 32, byte +0x0 */
    unsigned long pad48 : 16; /* bit 48, byte +0x0 */
};

struct anon_32 {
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

struct anon_30 {
    unsigned long CLAMP : 1; /* bit 0, byte +0x0 */
    unsigned long pad01 : 63; /* bit 1, byte +0x0 */
};

struct anon_38 {
    unsigned long PABE : 1; /* bit 0, byte +0x0 */
    unsigned long pad01 : 63; /* bit 1, byte +0x0 */
};

struct anon_37 {
    unsigned long ZBP : 9; /* bit 0, byte +0x0 */
    unsigned long pad09 : 15; /* bit 9, byte +0x0 */
    unsigned long PSM : 4; /* bit 24, byte +0x0 */
    unsigned long pad28 : 4; /* bit 28, byte +0x0 */
    unsigned long ZMSK : 1; /* bit 32, byte +0x0 */
    unsigned long pad33 : 31; /* bit 33, byte +0x0 */
};

struct tagGScontext {
    anon_40 PRIM; /* +0x0 */
    anon_8 RGBAQ; /* +0x8 */
    anon_24 ST; /* +0x10 */
    anon_28 UV; /* +0x18 */
    anon_36 XYZF2; /* +0x20 */
    anon_35 XYZ2; /* +0x28 */
    anon_33 TEX0_1; /* +0x30 */
    anon_33 TEX0_2; /* +0x38 */
    anon_23 CLAMP_1; /* +0x40 */
    anon_23 CLAMP_2; /* +0x48 */
    anon_15 FOG; /* +0x50 */
    anon_36 XYZF3; /* +0x58 */
    anon_35 XYZ3; /* +0x60 */
    anon_39 TEX1_1; /* +0x68 */
    anon_39 TEX1_2; /* +0x70 */
    anon_42 TEX2_1; /* +0x78 */
    anon_42 TEX2_2; /* +0x80 */
    anon_31 XYOFFSET_1; /* +0x88 */
    anon_31 XYOFFSET_2; /* +0x90 */
    anon_5 PRMODECONT; /* +0x98 */
    anon_0 PRMODE; /* +0xa0 */
    anon_12 TEXCLUT; /* +0xa8 */
    anon_13 SCANMSK; /* +0xb0 */
    anon_29 MIPTBP1_1; /* +0xb8 */
    anon_29 MIPTBP1_2; /* +0xc0 */
    anon_34 MIPTBP2_1; /* +0xc8 */
    anon_34 MIPTBP2_2; /* +0xd0 */
    anon_4 TEXA; /* +0xd8 */
    anon_18 FOGCOL; /* +0xe0 */
    tagsceGsReg TEXFLUSH; /* +0xe8 */
    anon_17 SCISSOR_1; /* +0xf0 */
    anon_17 SCISSOR_2; /* +0xf8 */
    anon_6 ALPHA_1; /* +0x100 */
    anon_6 ALPHA_2; /* +0x108 */
    anon_32 DIMX; /* +0x110 */
    anon_7 DTHE; /* +0x118 */
    anon_30 COLCLAMP; /* +0x120 */
    anon_26 TEST_1; /* +0x128 */
    anon_26 TEST_2; /* +0x130 */
    anon_38 PABE; /* +0x138 */
    anon_10 FBA_1; /* +0x140 */
    anon_10 FBA_2; /* +0x148 */
    anon_21 FRAME_1; /* +0x150 */
    anon_21 FRAME_2; /* +0x158 */
    anon_37 ZBUF_1; /* +0x160 */
    anon_37 ZBUF_2; /* +0x168 */
    anon_14 BITBLTBUF; /* +0x170 */
    anon_20 TRXPOS; /* +0x178 */
    anon_25 TRXREG; /* +0x180 */
    anon_19 TRXDIR; /* +0x188 */
    tagsceGsReg HWREG; /* +0x190 */
    anon_22 SIGNAL; /* +0x198 */
    tagsceGsReg FINISH; /* +0x1a0 */
    anon_27 LABEL; /* +0x1a8 */
    anon_11 ModFlgs; /* +0x1b0 */
    anon_11 GlobalModFlgs; /* +0x1b8 */
    anon_9 PackageBuffer[518]; /* +0x1c0 */
    int iBufCount; /* +0x2220 */
    anon_9* pqCurrent; /* +0x2224 */
    anon_1* pCurTag; /* +0x2228 */
    signed char iRegs; /* +0x222c */
};

struct tagstVIFCode {
    unsigned short IMMEDIATE; /* +0x0 */
    unsigned char NUM; /* +0x2 */
    unsigned char CMD; /* +0x3 */
};

struct CTL_Info_ {
    unsigned int NumberOfMapsInIniFile; /* +0x0 */
    CTL_MapInfo_ Maps[25]; /* +0x4 */
};

struct tagGLlistdatas {
    tagGLlistdatas* pNext; /* +0x0 */
    int apData[3]; /* +0x4 */
};

int GLI_g_TextureMemSpace[4] = { 0, 0, 0, 0 };
int GLI_g_CreatingTBF;
int GLI_g_pTBFBuffer;
int GLI_g_pLevelTBFBuffer;
int GLI_g_CurrentTBF_Buffer;
int GLI_g_FixTextureBuffer;
int GLI_g_LevelTextureBuffer;
int GLI_g_CurrentTextureBuffer;
int GLI_g_CurrentTexture;
unsigned int GLI_g_NbTransitionTextures[2] = { 0, 0 };
unsigned int GLI_g_LoadedTexturesNumber;
unsigned int GLI_g_LoadedTexturesSize;
unsigned int GLI_g_LoadedTexturesSizeAfterFix;
unsigned char GLI_gs_LoadingFix;
unsigned char GLI_gs_TextureArrayInitialized;
unsigned int GLI_gs_TextureArrayFixLimit;
int LevelTextureAllocated;
int g_LevelTextureLoaded;
unsigned int GLI_g_NbTexturesToRegister;
int CTL_Buffer;
unsigned int CTL_BufferPos;
unsigned int CTL_BufferSize;
int CTL_Initialized;
int CTL_g_CurrentMap;
int GLI_g_TXC_Opened;
int GLI_g_TXC_File = -1;
int GLI_g_TXC_NumberOfFiles;
static int BufferHasRead;
static int BufferPosition;
/* Retyped from int: the retail code indexes it in 0x104-byte ConcatFileHeader_ records. */
ConcatFileHeader_* pTXCHeaders;
unsigned int GLI_g_NbTexturesForThisBloc[4] = { 0, 0, 0, 0 };
unsigned int GLI_g_NbTexturesAllocatedForThisBloc[4] = { 0, 0, 0, 0 };
int GLI_g_BaseChannelForThisBloc[4] = { 0, 2, 4, 6 };
int GLI_g_RasterFont;
int GLI_g_RasterFontData;
int GLI_g_OldTV;
int GLI_g_OldTVData;
int GLI_g_ScreenShotLoadingBuffer;
GLI_tdstTexture_ GLI_g_OldTVTexture;
GLI_tdstMaterial_ GLI_g_OldTVMaterial;
GLI_tdstTexture_ GLI_g_RasterFontTexture;
GLI_tdstMaterial_ GLI_g_RasterFontMaterial;
int GLI_g_TextureNames[4][400];
char ReadBuffer[20480];
CTL_Info_ CTL_g_Infos;
GLI_st_RegisteredTexture_ GLI_g_RegisteredTextures[500];
int TempTexture;
unsigned int GLI_PS2GL_TextureArray[400];
int GLI_g_TransitionTextureInformation[2][25];
char GLI_g_MapBeingLoaded[512];
tagGLcontext g_PS2glContext;
tagGScontext g_gsContext;
void* (*PS2glAllocator64)(unsigned int);
void (*PS2glLiberator)(void*);
unsigned int gs_lActualRefreshNumberForScolledTextures;
float gs_fCoefOfMultiplicationForAnimatedTexture;
int gs_aDEFTableOfTextureAlreadyRead;
int gs_aDEFTableOfTextureMemoryChannels;
unsigned char GLI_g_GlobalBpp;
unsigned int GLI_g_ExternalTextureHeader;
unsigned int GLI_g_ulNumberOfLoadedTexture;
int Bug_Please_ReloadMenu_40;
extern int GLI_g_Previous_Material_Was_Opaque;
extern int GLI_g_p_stLastTexture;
extern int GLI_g_LastCyclingMode;
extern int GLI_g_LastTextureMode;
extern unsigned int GLI_g_DontRefreshAnimated;
extern int g_TextMatrixIsIdentity;
extern unsigned int GLI_g_CurrentStage;

void PS2glBindTexture(unsigned int target, unsigned int texture);
void PS2glColorTableEXT(unsigned int target, unsigned int internalformat, int width, unsigned int format, unsigned int type, void* table);
void PS2glTexImage2D(unsigned int target, int level, int internalformat, int width, int height, int border, unsigned int format, unsigned int type, void* pixels);

void GLI_xCreateMaterialPS2GL(GLI_tdstMaterial_** hMaterial);
void GLI_vFreeTempTexture(GLI_tdstTexture_* p_stTexture);
void GLI_vFreeTempMaterial(GLI_tdstMaterial_** ppMaterial);
void TEX_vSetTextureQualityLevel(GLI_tdstTexture_* p_stTexture, int lQuality);
void PS2glGenTextures(int NbTextures, void* pTextures);
void PS2glDeleteTextures(int NbTextures, void* pTextures);
void GLI_vUncompress_256x256_Screenshot(unsigned char* pUncompressed, unsigned char* pCompressed);

inline void GLI_vAllocTextureOfMaterial(GLI_tdstMaterial_* pMaterial)
{
    pMaterial->p_stTexture = (GLI_tdstTexture_*)PS2glAllocator64(0xCC);
    if (pMaterial->p_stTexture)
    {
        memset(pMaterial->p_stTexture, 0, 0xCC);
        TEX_vSetTextureQualityLevel(pMaterial->p_stTexture, 0x14);
    }
}

void GLI_vFreeTempTexture(GLI_tdstTexture_* p_stTexture);

#pragma auto_inline on

#pragma auto_inline reset

void PS2_fn_vEnterGLCriticalSection(void);
void PS2_fn_vLeaveGLCriticalSection(void);

/* Not original source, needs cleaning up: retail inlines this into GLI_vFreeTempMaterial
   (deferred inlining); scoped auto_inline reproduces that without affecting other functions. */
#pragma auto_inline on

#pragma auto_inline reset

void GLI_vUnLockAnimatedTexture(GLI_tdstMaterial_* p_stMaterial);
void GLI_Material_fn_vInitMultiTexturePart(GLI_tdstMaterial_* p_stMaterial);

void PS2_fn_vEnterGLCriticalSection(void);
void PS2_fn_vLeaveGLCriticalSection(void);
void fn_vFreeInBinaryPreservingTheCurrentMode(void* pointer);
void (*fn_pfnCurrentTransitionDeallocator(void))(void*);

inline void GLI_vUnLoadRasterFontMaterial(void)
{
    if (GLI_g_RasterFont)
    {
        free((void*)GLI_g_RasterFontData);
        GLI_g_RasterFontData = 0;
        GLI_g_RasterFont = 0;
    }
}

int toupper(char c);
extern int printf(const char* format, ...);
char* strstr(const char* s1, const char* s2);

inline void GLI_vCloseTXCFile(void)
{
    GLI_g_TXC_Opened = 0;
    CD_Close(GLI_g_TXC_File);
    if (pTXCHeaders)
        free(pTXCHeaders);
    pTXCHeaders = NULL;
    GLI_g_TXC_NumberOfFiles = 0;
    BufferHasRead = 0;
    BufferPosition = 0;
}

inline void GLI_vRegisterTextureWithFlags(int pTextureData, unsigned int TextureName, unsigned int Flags, GLI_tdstTexture_* p_stTexture)
{
    if (GLI_g_NbTexturesToRegister >= 500)
    {
        printf("Oula !! Too much textures !!!\n\n");
    }
    else
    {
        GLI_st_RegisteredTexture_* pRegistered = &GLI_g_RegisteredTextures[GLI_g_NbTexturesToRegister++];
        pRegistered->pTextureData = pTextureData;
        pRegistered->TextureName = TextureName;
        pRegistered->Flags = Flags;
        pRegistered->p_stTexture = p_stTexture;
    }
}

inline void GLI_vLoadTextureFile(GLI_tdstTexture_* p_stTexture)
{
    if (p_stTexture)
    {
        GLI_g_ulNumberOfLoadedTexture++;
        if (GLI_xLoadTextureTXR(p_stTexture, p_stTexture->a255_cFileName, 0))
        {
            /* retail reads lRealWidth before lRealHeight */
            unsigned short w;
            p_stTexture->p_vBitMap = 0;
            w = p_stTexture->lRealWidth;
            p_stTexture->lHeight = p_stTexture->lRealHeight;
            p_stTexture->lWidth = w;
        }
    }
}

void* fn_pvMallocInBinaryPreservingTheCurrentMode(unsigned int size);
void GLI_vLoadRasterFontMaterial(void);

extern char* PLD_szPrependGamedataName(char*);
extern int sprintf(char* buffer, const char* format, ...);
int toupper(char c);
extern unsigned int fn_uiOpenStream(char* szName);
extern int fn_bStreamSize(unsigned int uiStream);
extern void FlushCache(int mode);
extern void InvalidDCache(void* start, void* end);
extern int fn_uiReadStream(unsigned int uiStream, int lOffset, void* pDest, int lSize, int lFlag);
extern int fn_bSyncStream(int hRead);
extern void fn_vCloseStream(unsigned int uiStream);
extern int printf(const char* format, ...);
inline void GLI_vRegisterLoadedTexture(int pTextureData, unsigned int TextureName, unsigned int Bpp, GLI_tdstTexture_* p_stTexture)
{
    if (GLI_g_NbTexturesToRegister >= 500)
    {
        printf("Oula !! Too much textures !!!\n\n");
    }
    else
    {
        GLI_st_RegisteredTexture_* pRegistered = &GLI_g_RegisteredTextures[GLI_g_NbTexturesToRegister++];
        pRegistered->pTextureData = pTextureData;
        pRegistered->TextureName = TextureName;
        pRegistered->Flags = Bpp | 0x10000000;
        pRegistered->p_stTexture = p_stTexture;
    }
}

extern int CD_OpenFileWithNameConversion(char*);

inline unsigned int GLI_uiGetMipmapTextureSize(unsigned int SizeX, unsigned int SizeY)
{
    unsigned int Size = SizeX * SizeY;
    Size = (unsigned int)(1.34f * (float)Size);
    return ((Size + 15) & ~15) + 0x400;
}

void GLI_vOpenTXCFile(void);
void TBF_vCreateEmptyTexture(void);
void TBF_vWriteTexture(int pData, unsigned int SizeX, unsigned int SizeY, unsigned int Flags);

extern char* PLD_szPrependGamedataName(char*);
extern int CD_OpenFileWithNameConversion(char*);
void ReadFromBufferedCD(int MyFile, char* Dest, unsigned int Size);
char* strstr(const char* s1, const char* s2);

void CTL_Load_Ini_File(void);

int toupper(char c);
char* strstr(const char* s1, const char* s2);

/* Not original source, needs cleaning up: one-character read from the INI buffer
   (retail expands it on a single line). */
static inline int CTL_iReadChar(char* pc)
{
    if (CTL_BufferPos >= CTL_BufferSize)
        return 0;
    else
    {
        *pc = *(char*)(CTL_Buffer + CTL_BufferPos++);
        return 1;
    }
}

/* The debug record lists only (TempLine); the retail code reads it from a1 and
   CTL_Load_Ini_File passes the INI file handle first. */

void GLI_vLoadTBF_File(int DestBlocId, int SourceBlocId);
void GLI_vProcessRegisteredTextures(void);

void GLI_vLoadTBF_File(int DestBlocId, int SourceBlocId);

extern int TBF_pReadFix(void);
extern int TBF_pReadLevel(char* szLevelName);
extern int TBF_pReadLevelTRSBloc(char* szLevelName, int SourceBlocId);
extern void TBF_vCreateFix(void);
extern void TBF_vCreateLevel(char* szLevelName);
extern void TBF_vCreateLevelTRSBloc(char* szLevelName, int SourceBlocId);
extern void TBF_vClose(void);

void LS_Destroy(void);
void PS2glBindTexture(unsigned int target, unsigned int texture);

unsigned int GAM_fn_uwGetEngineLoading(void);
void* HMU_fn_p_vMalloc(unsigned int size, int iExtra);
void HMU_fn_vSetMemoriesInBinaryMode(void);
void HMU_fn_vFree(void* p_vPointer, int iTempMalloc);
int GAM_fn_bIsEngineInFixMode(void);
void HMU_fn_vSetMemoriesInFixMode(void);
int GAM_fn_bIsEngineInLevelMode(void);
void HMU_fn_vSetMemoriesInLevelMode(void);
int GAM_fn_bIsEngineInTransitionMode(void);
void GAM_fn_vSetEngineInTransitionMode(void);

#pragma auto_inline on

#pragma auto_inline reset

#pragma auto_inline on

#pragma auto_inline reset

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void GLI_vClearSendMatStates(void);
int GLI_iGetOneMenuTextureNames(void);
void GLI_vUncompressScreenShotIntoMaterial(GLI_tdstMaterial_** ppMaterial);
void GLI_vFreeTempMaterial(GLI_tdstMaterial_** ppMaterial);
void GLI_vFreeTempTexture(GLI_tdstTexture_* p_stTexture);
void GLI_xCreateMaterialPS2GL(GLI_tdstMaterial_** hMaterial);
int GLI_bLoadSnapShotTexture(char* _pFileName);
void ProcessSky(void);
void GLI_vFreeTextureBloc(unsigned int TextureBlocId);
void LoadTextureBlocInternal(int DestTextureBlocID, int ChannelId);
void DisableAlphaTest(GLI_tdstMaterial_* p_stMaterial);
void EnableAlphaTest(GLI_tdstMaterial_* p_stMaterial);
void EnableAlpha(GLI_tdstMaterial_* p_stMaterial);
int GLI_iLoadMenuTexture(GLI_tdstTexture_** pp_stTexture, char* TxrName);
void GLI_vReloadMenuTextureData(GLI_tdstMaterial_* pMaterial, void* pWhereToLoad, int TextureName, unsigned int MaxSize);
int GLI_iLoadTexture(GLI_tdstTexture_* p_stTexture, void* pWhereDoIPutTheData, int MaxFileSize);
void GLI_vLoadRasterFontMaterial(void);
int GLI_xLoadTextureTXR(GLI_tdstTexture_* p_stTexture, char* FileName);
void GLI_vOpenTXCFile(void);
void ReadFromBufferedCD(int MyFile, char* Dest, unsigned int Size);
void CTL_SetCurrentMap(char* Map);
void CTL_Load_Ini_File(void);
int CTL_ReadLine(int MyFile, char* TempLine);
void GLI_v_SendTextureBitmapToPS2GL(GLI_tdstTexture_* p_stTexture, unsigned int ulUnused, unsigned int uTexFormat);
void GLI_DRV_vUnLoadTextures(void);
void GLI_vUnloadTexturePartial(unsigned char ucChannel);
void GLI_DRV_vDownLoadTextures(void);
void LoadTextureBloc(int DestTextureBlocID, int ChannelId);
void GLI_vLoadTBF_File(int DestBlocId, int SourceBlocId);
void GLI_vProcessRegisteredTextures(void);
void GLI_vSetLoadingFix(int BoolVal);
void fn_vFreeInBinaryPreservingTheCurrentMode(void* pointer);
void* fn_pvMallocInBinaryPreservingTheCurrentMode(unsigned int size);

#pragma auto_inline on
void* fn_pvMallocInBinaryPreservingTheCurrentMode(unsigned int size)
{
    void* pointer;

    HMU_fn_vSetMemoriesInBinaryMode();
    pointer = HMU_fn_p_vMalloc(size, 0);
    if (GAM_fn_bIsEngineInFixMode())
    {
        HMU_fn_vSetMemoriesInFixMode();
    }
    else if (GAM_fn_bIsEngineInLevelMode())
    {
        HMU_fn_vSetMemoriesInLevelMode();
    }
    else if (GAM_fn_bIsEngineInTransitionMode())
    {
        GAM_fn_vSetEngineInTransitionMode();
    }
    else
    {
        printf("Bad Allocation Mode\n");
    }
    return pointer;
}
#pragma auto_inline reset

#pragma auto_inline on
void fn_vFreeInBinaryPreservingTheCurrentMode(void* pointer)
{
    GAM_fn_uwGetEngineLoading();
    HMU_fn_vSetMemoriesInBinaryMode();
    HMU_fn_vFree(&pointer, 0);
    if (GAM_fn_bIsEngineInFixMode())
    {
        HMU_fn_vSetMemoriesInFixMode();
    }
    else if (GAM_fn_bIsEngineInLevelMode())
    {
        HMU_fn_vSetMemoriesInLevelMode();
    }
    else if (GAM_fn_bIsEngineInTransitionMode())
    {
        GAM_fn_vSetEngineInTransitionMode();
    }
    else
    {
        printf("Bad Allocation Mode\n");
    }
}
#pragma auto_inline reset

void GLI_vSetLoadingFix(int BoolVal)
{
    GLI_gs_LoadingFix = BoolVal;
}

void GLI_vProcessRegisteredTextures(void)
{
    unsigned int i;
    unsigned int GL_iTextureFormat;
    GLI_st_RegisteredTexture_* pReg;

    LS_Destroy();
    g_PS2glContext.nTextureEnableBits |= g_PS2glContext.iCurTextureSet == 0 ? 2 : 0x200; g_gsContext.PRMODE.TME = 1; g_gsContext.ModFlgs.PRMODE_Modified = 1;
    for (i = 0; i < GLI_g_NbTexturesToRegister; i++)
    {
        pReg = &GLI_g_RegisteredTextures[i];
        if (pReg->Flags & 0x10000000)
            GL_iTextureFormat = 0x1908;
        else
            GL_iTextureFormat = 0x1907;
        PS2_fn_vEnterGLCriticalSection();
        PS2glBindTexture(0xDE1, pReg->TextureName);
        GLI_g_GlobalBpp = pReg->Flags & 0xEFFFFFFF;
        GLI_g_CurrentTexture = pReg->pTextureData;
        GLI_v_SendTextureBitmapToPS2GL(pReg->p_stTexture, 0, GL_iTextureFormat);
        PS2_fn_vLeaveGLCriticalSection();
    }
    GLI_g_NbTexturesToRegister = 0;
}

void GLI_vLoadTBF_File(int DestBlocId, int SourceBlocId)
{
    switch (DestBlocId)
    {
    case 0:
        GLI_g_TextureMemSpace[DestBlocId] = TBF_pReadFix();
        break;
    case 1:
        GLI_g_TextureMemSpace[DestBlocId] = TBF_pReadLevel(GLI_g_MapBeingLoaded);
        break;
    case 2:
    case 3:
        GLI_g_TextureMemSpace[DestBlocId] = TBF_pReadLevelTRSBloc(GLI_g_MapBeingLoaded, SourceBlocId);
        break;
    }
    if (!GLI_g_TextureMemSpace[DestBlocId])
    {
        GLI_g_CreatingTBF = 1;
        switch (DestBlocId)
        {
        case 0:
            TBF_vCreateFix();
            break;
        case 1:
            TBF_vCreateLevel(GLI_g_MapBeingLoaded);
            break;
        case 2:
        case 3:
            TBF_vCreateLevelTRSBloc(GLI_g_MapBeingLoaded, SourceBlocId);
            break;
        }
    }
    else
    {
        GLI_g_CurrentTBF_Buffer = GLI_g_TextureMemSpace[DestBlocId];
    }
    LoadTextureBlocInternal(DestBlocId, SourceBlocId);
    if (GLI_g_CreatingTBF)
    {
        TBF_vClose();
        GLI_g_CreatingTBF = 0;
    }
}

void LoadTextureBloc(int DestTextureBlocID, int ChannelId)
{
    GLI_vLoadTBF_File(DestTextureBlocID, ChannelId);
}

void GLI_DRV_vDownLoadTextures(void)
{
    Bug_Please_ReloadMenu_40 = 0;
    if (GLI_gs_LoadingFix)
    {
        GLI_vLoadTBF_File(0, 0);
    }
    else
    {
        GLI_vLoadTBF_File(2, 4);
        GLI_vLoadTBF_File(3, 6);
        GLI_vLoadTBF_File(1, 2);
    }
    GLI_vProcessRegisteredTextures();
}

void GLI_vUnloadTexturePartial(unsigned char ucChannel) { int i; int channel; int offset = 0;
    channel = ucChannel; i = 0; do { if ((unsigned char)(channel & 0xFE) == *(int*)((char*)GLI_g_BaseChannelForThisBloc + offset)) { GLI_vFreeTextureBloc(i); } i++; offset += 4; } while (i < 4);
}

void GLI_DRV_vUnLoadTextures(void)
{
    GLI_vFreeTextureBloc(1);
}

/* The debug record lists (p_stTexture, uTexFormat), but the retail body reads the format
   from a2 and overwrites a1 unread, and GLI_vProcessRegisteredTextures passes (tex, 0, format). */

void GLI_v_SendTextureBitmapToPS2GL(GLI_tdstTexture_* p_stTexture, unsigned int ulUnused, unsigned int uTexFormat)
{
    unsigned int CurrentSize;
    unsigned char* ptr;
    unsigned int ty;
    unsigned int tx;
    unsigned int CurrentLevel;

    tx = p_stTexture->lWidth;
    ty = p_stTexture->lHeight;
    g_PS2glContext.eTexUserMaintainMode = 2;
    g_PS2glContext.eTexConvMode = 3;
    g_PS2glContext.eClutConvMode = 2;
    if (GLI_g_GlobalBpp == 0x20)
    {
        PS2glTexImage2D(0xDE1, 0, uTexFormat, p_stTexture->lWidth, p_stTexture->lHeight, 0, 0x1908, 0x1401, (void*)GLI_g_CurrentTexture);
        GLI_g_LoadedTexturesNumber++;
        GLI_g_LoadedTexturesSize += p_stTexture->lWidth * p_stTexture->lHeight * 4;
        if (uTexFormat == 0x1907)
            printf("Opaque + de 256 couleurs : %s\n", p_stTexture->a255_cFileName);
        else
            printf("Transparente + de 256 couleurs : %s\n", p_stTexture->a255_cFileName);
    }
    else if (GLI_g_GlobalBpp == 0x18)
    {
        PS2glTexImage2D(0xDE1, 0, uTexFormat, p_stTexture->lWidth, p_stTexture->lHeight, 0, 0x1908, 0x1401, (void*)GLI_g_CurrentTexture);
        GLI_g_LoadedTexturesNumber++;
        GLI_g_LoadedTexturesSize += p_stTexture->lWidth * p_stTexture->lHeight * 4;
        if (uTexFormat == 0x1907)
            printf("Opaque + de 256 couleurs : %s\n", p_stTexture->a255_cFileName);
        else
            printf("Transparente + de 256 couleurs : %s\n", p_stTexture->a255_cFileName);
    }
    else if (GLI_g_GlobalBpp == 8)
    {
        if ((p_stTexture->lTextureCaps & 4) == 4)
        {
            ptr = (unsigned char*)(GLI_g_CurrentTexture + 0x400);
            PS2glColorTableEXT(0xDE1, 0x8058, 0x100, 0x1908, 0x1401, (void*)GLI_g_CurrentTexture);
            CurrentLevel = 0;
            while (tx > 1)
            {
                PS2glTexImage2D(0xDE1, CurrentLevel, 0x1900, tx, tx, 0, 0x80E5, 0x1401, ptr);
                CurrentSize = tx * tx;
                CurrentLevel++;
                tx >>= 1;
                ptr += CurrentSize;
            }
            GLI_g_LoadedTexturesNumber++;
            {
                float fSize = 1.34f;
                fSize *= (float)(unsigned int)(p_stTexture->lWidth * p_stTexture->lHeight);
                GLI_g_LoadedTexturesSize += (((unsigned int)fSize + 15) & ~15) + 0x400;
            }
        }
        else
        {
            PS2glColorTableEXT(0xDE1, 0x8058, 0x100, 0x1908, 0x1401, (void*)GLI_g_CurrentTexture);
            PS2glTexImage2D(0xDE1, 0, 0x1900, tx, ty, 0, 0x80E5, 0x1401, (void*)(GLI_g_CurrentTexture + 0x400));
            GLI_g_LoadedTexturesNumber++;
            GLI_g_LoadedTexturesSize += p_stTexture->lWidth * p_stTexture->lHeight + 0x400;
        }
    }
    else
    {
        PS2glColorTableEXT(0xDE1, 0x8058, 0x10, 0x1908, 0x1401, (void*)GLI_g_CurrentTexture);
        PS2glTexImage2D(0xDE1, 0, 0x1900, tx, ty, 0, 0x80E4, 0x1401, (void*)(GLI_g_CurrentTexture + 0x40));
        GLI_g_LoadedTexturesNumber++;
        GLI_g_LoadedTexturesSize += ((int)(p_stTexture->lWidth * p_stTexture->lHeight) >> 1) + 0x40;
    }
    g_PS2glContext.eTexUserMaintainMode = 0;
    g_PS2glContext.eTexConvMode = 0;
}

int CTL_ReadLine(int MyFile, char* TempLine)
{
    char c;
    int i;
    int eof;

    eof = 0;
    do
    {
        TempLine[0] = 0;
        i = 0;
        do
        {
            if (CTL_iReadChar(&c) != 1)
                eof = 1;
            else if (c != ' ' && c != '\t' && c != '\n' && c != '\r')
            {
                TempLine[i] = toupper(c);
                i++;
                TempLine[i] = 0;
            }
        } while (!eof && c != '\n' && c != '\r');
        if (TempLine[0] == ';')
            TempLine[0] = 0;
    } while (TempLine[0] == 0 && !eof);
    if (TempLine[0] == 0)
        return 0;
    return 1;
}

void CTL_Load_Ini_File(void)
{
    int MyFile;
    char TempLine[1024];
    CTL_MapInfo_* pMap;
    unsigned int CurrentMap;
    unsigned int CurrentTexture;
    char* TempBuffer;
    unsigned int FileSize;
    char* split1;

    if (CTL_Initialized)
        return;
    CTL_Initialized = 1;
    MyFile = CD_OpenFileWithNameConversion(PLD_szPrependGamedataName("CTL.CTL"));
    if (MyFile < 0)
    {
        CTL_g_Infos.NumberOfMapsInIniFile = 0;
        return;
    }
    FileSize = CD_Length(MyFile);
    CD_Seek(MyFile, 0, 0);
    TempBuffer = (char*)__alloca(FileSize);
    CTL_BufferPos = 0;
    CTL_BufferSize = FileSize;
    CD_Read(MyFile, CTL_Buffer = (int)TempBuffer, FileSize);
    CD_Close(MyFile);
    if (CTL_ReadLine(MyFile, TempLine) && strstr(TempLine, "MAPS:") == TempLine)
    {
        sscanf(TempLine, "MAPS:%d", &CTL_g_Infos.NumberOfMapsInIniFile);
        for (CurrentMap = 0; CurrentMap < CTL_g_Infos.NumberOfMapsInIniFile; CurrentMap++)
        {
            pMap = &CTL_g_Infos.Maps[CurrentMap];
            if (!CTL_ReadLine(MyFile, TempLine))
                goto error;
            if (TempLine[0] != '[')
                goto error;
            split1 = strstr(TempLine, ":");
            *split1 = 0;
            strcpy(pMap->MapName, TempLine + 1);
            sscanf(split1 + 1, "%d]", &pMap->NumberOfFilesToLoad);
            pMap->StringPointers = (int)malloc(pMap->NumberOfFilesToLoad * 4);
            for (CurrentTexture = 0; CurrentTexture < pMap->NumberOfFilesToLoad; CurrentTexture++)
            {
                if (!CTL_ReadLine(MyFile, TempLine))
                    goto error;
                ((int*)pMap->StringPointers)[CurrentTexture] = (int)malloc(strlen(TempLine) + 1);
                strcpy(((char**)pMap->StringPointers)[CurrentTexture], TempLine);
            }
        }
        printf("TextINI file loaded with success!!\n");
        return;
    }
error:
    printf("\n\nERROR PROCESSING CTL.CTL\n\n");
    CTL_g_Infos.NumberOfMapsInIniFile = 0;
}

void CTL_SetCurrentMap(char* Map)
{
    char Temp[16];
    int i;

    i = 0;
    CTL_Load_Ini_File();
    for (; Map[i]; i++)
        /* Not original source, needs cleaning up: the int-cast address keeps
         * sp+0x30 and the index as a separate addu, as in retail. */
        Temp[i] = toupper(Map[i]);
    Temp[i] = 0;
    for (i = 0; i < CTL_g_Infos.NumberOfMapsInIniFile && !strstr(CTL_g_Infos.Maps[i].MapName, Temp); i++)
        ;
    CTL_g_CurrentMap = i;
    if (i == CTL_g_Infos.NumberOfMapsInIniFile)
        CTL_g_CurrentMap = -1;
    strcpy(GLI_g_MapBeingLoaded, Temp);
}

void ReadFromBufferedCD(int MyFile, char* Dest, unsigned int Size)
{
    int AlreadyReadSize;

    if (BufferPosition + Size > BufferHasRead)
    {
        AlreadyReadSize = 0;
        if (BufferPosition < BufferHasRead)
        {
            AlreadyReadSize = BufferHasRead - BufferPosition;
            memcpy(Dest, ReadBuffer + BufferPosition, AlreadyReadSize);
        }
        CD_Read(MyFile, ReadBuffer, 0x5000);
        Size -= AlreadyReadSize;
        BufferPosition = 0;
        BufferHasRead = 0x5000;
        if (Size)
        {
            memcpy(Dest + AlreadyReadSize, ReadBuffer, Size);
            BufferPosition += Size;
        }
    }
    else
    {
        memcpy(Dest, ReadBuffer + BufferPosition, Size);
        BufferPosition += Size;
    }
}

void GLI_vOpenTXCFile(void)
{
    char* pTemp;
    int TextSize;
    int i;

    GLI_g_TXC_Opened = 1;
    GLI_g_TXC_File = CD_OpenFileWithNameConversion(PLD_szPrependGamedataName("TEXTURES.TXC"));
    if (GLI_g_TXC_File < 0)
    {
        printf("\n\nOUHHH !! TEXTURES.TXC NOT FOUND !!!\n\n");
        return;
    }
    CD_Read(GLI_g_TXC_File, &GLI_g_TXC_NumberOfFiles, 4);
    pTXCHeaders = (ConcatFileHeader_*)malloc(GLI_g_TXC_NumberOfFiles * sizeof(ConcatFileHeader_));
    for (i = 0; i < GLI_g_TXC_NumberOfFiles; i++)
    {
        ReadFromBufferedCD(GLI_g_TXC_File, (char*)&TextSize, 4);
        ReadFromBufferedCD(GLI_g_TXC_File, pTXCHeaders[i].Name, TextSize);
        pTemp = strstr(pTXCHeaders[i].Name, ".TXR");
        if (pTemp)
            strcpy(pTemp, ".TGA");
        ReadFromBufferedCD(GLI_g_TXC_File, (char*)&pTXCHeaders[i].PositionInFile, 4);
    }
}

int GLI_xLoadTextureTXR(GLI_tdstTexture_* p_stTexture, char* FileName)
{
    unsigned int TextureTotalSize;
    S_TXR_Header_ Header;
    int i;

    TextureTotalSize = 0;
    if (!GLI_g_CreatingTBF)
    {
        memcpy(&Header, (void*)GLI_g_CurrentTBF_Buffer, 0x10);
        if (Header.VersionID != 0x0AB9FC72)
            memcpy(&Header, (void*)GLI_g_CurrentTBF_Buffer, 0x10);
        GLI_g_CurrentTBF_Buffer += 0x10;
        if (Header.SizeX == 0)
        {
            printf("Texture %s not found !!\n\n", FileName);
            return 0;
        }
        GLI_g_CurrentTexture = GLI_g_CurrentTBF_Buffer;
        if ((Header.Flags & 0xF) == 1)
        {
            TextureTotalSize = (Header.SizeX * Header.SizeY >> 1) + 0x40;
        }
        else if ((Header.Flags & 0xF) == 2)
        {
            if (Header.Flags & 0x1000)
            {
                TextureTotalSize = GLI_uiGetMipmapTextureSize(Header.SizeX, Header.SizeY);
            }
            else
            {
                TextureTotalSize = Header.SizeX * Header.SizeY + 0x400;
            }
        }
        else if ((Header.Flags & 0xF) == 4)
        {
            TextureTotalSize = Header.SizeX * Header.SizeY * 4;
        }
        GLI_g_CurrentTBF_Buffer += TextureTotalSize;
    }
    else
    {
        unsigned int* pFlags;

        GLI_g_CurrentTexture = GLI_g_CurrentTextureBuffer;
        if (!GLI_g_TXC_Opened)
            GLI_vOpenTXCFile();
        if (!pTXCHeaders)
            return 0;
        for (i = 0; i < GLI_g_TXC_NumberOfFiles && strcmp(pTXCHeaders[i].Name, FileName); i++)
            ;
        if (i == GLI_g_TXC_NumberOfFiles)
        {
            printf("Texture %s not found !!\n\n", FileName);
            TBF_vCreateEmptyTexture();
            return 0;
        }
        CD_Seek(GLI_g_TXC_File, pTXCHeaders[i].PositionInFile, 0);
        CD_Read(GLI_g_TXC_File, GLI_g_CurrentTexture, 0x10);
        Header = *(S_TXR_Header_*)GLI_g_CurrentTexture;
        GLI_g_CurrentTexture += 0x10;
        if (Header.VersionID != 0x0AB9FC72)
        {
            printf("\n\n***** Error in concat file !! *******\n\n");
            if ((Header.VersionID & 0xFFFFFF00) == 0x0AB9FC00)
            {
                printf("*************************************\n");
                printf("**   WRONG CONVIMG-2 VERSION !!!   **\n");
                printf("*************************************\n\n\n");
            }
            while (1)
                ;
        }
        pFlags = &Header.Flags;
        if ((*pFlags & 0xF) == 1)
        {
            TextureTotalSize = (Header.SizeX * Header.SizeY >> 1) + 0x40;
        }
        else if ((*pFlags & 0xF) == 2)
        {
            if (*pFlags & 0x1000)
            {
                TextureTotalSize = GLI_uiGetMipmapTextureSize(Header.SizeX, Header.SizeY);
            }
            else
            {
                TextureTotalSize = Header.SizeX * Header.SizeY + 0x400;
            }
        }
        else if ((*pFlags & 0xF) == 4)
        {
            TextureTotalSize = Header.SizeX * Header.SizeY * 4;
        }
        CD_Read(GLI_g_TXC_File, GLI_g_CurrentTexture, TextureTotalSize);
        TBF_vWriteTexture(GLI_g_CurrentTexture, Header.SizeX, Header.SizeY, *pFlags);
        GLI_g_CurrentTextureBuffer += TextureTotalSize + 0x10;
    }
    p_stTexture->lRealHeight = Header.SizeX;
    p_stTexture->lRealWidth = Header.SizeY;
    if ((Header.Flags & 0xF) == 1)
        GLI_g_GlobalBpp = 4;
    else if ((Header.Flags & 0xF) == 2)
        GLI_g_GlobalBpp = 8;
    else if ((Header.Flags & 0xF) == 4)
        GLI_g_GlobalBpp = 0x20;
    GLI_g_ExternalTextureHeader = 0;
    if ((Header.Flags & 0xF0) == 0x10)
        GLI_g_ExternalTextureHeader = 4;
    else if ((Header.Flags & 0xF0) == 0x20)
        GLI_g_ExternalTextureHeader = 8;
    else if ((Header.Flags & 0xF0) == 0x30)
        GLI_g_ExternalTextureHeader = 2;
    if (Header.Flags & 0x1000)
        GLI_g_ExternalTextureHeader |= 0x100;
    return 1;
}

void GLI_vLoadRasterFontMaterial(void)
{
    unsigned int Flag;
    GLI_tdstTexture_* p_stTexture;
    GLI_tdstTexturePS2GL_* p_stSpecParam;
    int TheFile;
    int FileSize;
    S_TXR_Header_* pHeader;

    GLI_g_RasterFontMaterial.p_stTexture = &GLI_g_RasterFontTexture;
    memset(&GLI_g_RasterFontTexture, 0, sizeof(GLI_tdstTexture_));
    GLI_g_RasterFontTexture.lHeight = 0x100;
    GLI_g_RasterFontTexture.lWidth = 0x100;
    GLI_g_RasterFontTexture.lRealHeight = 0x100;
    GLI_g_RasterFontTexture.lRealWidth = 0x100;
    TheFile = CD_OpenFileWithNameConversion(PLD_szPrependGamedataName("\\VIG\\RASTFNT.TXR"));
    if (TheFile < 0)
    {
        GLI_g_RasterFont = 0;
        return;
    }
    p_stTexture = &GLI_g_RasterFontTexture;
    FileSize = CD_Length(TheFile);
    CD_Seek(TheFile, 0, 0);
    GLI_g_RasterFontData = (int)malloc(FileSize);
    CD_Read(TheFile, GLI_g_RasterFontData, FileSize);
    pHeader = (S_TXR_Header_*)GLI_g_RasterFontData;
    GLI_g_RasterFontTexture.lHeight = pHeader->SizeY;
    GLI_g_RasterFontTexture.lWidth = pHeader->SizeX;
    GLI_g_RasterFontTexture.lRealHeight = pHeader->SizeY;
    GLI_g_RasterFontTexture.lRealWidth = pHeader->SizeX;
    GLI_g_RasterFontTexture.p_stSpecParam = (GLI_tdstTexturePS2GL_*)PS2glAllocator64(4);
    p_stSpecParam = GLI_g_RasterFontTexture.p_stSpecParam;
    p_stSpecParam->TextureID = GLI_g_TextureNames[0][GLI_g_NbTexturesForThisBloc[0]];
    GLI_g_NbTexturesForThisBloc[0]++;
    strcpy(GLI_g_RasterFontTexture.a255_cFileName, "\\VIG\\RASTFNT.TXR");
    GLI_g_RasterFontTexture.bIsAvailable = 1;
    g_LevelTextureLoaded++;
    GLI_g_CurrentTextureBuffer = GLI_g_CurrentTexture = GLI_g_RasterFontData + 0x10;
    Flag = pHeader->Flags & 0xF;
    if (Flag == 1)
        GLI_g_GlobalBpp = 4;
    else if (Flag == 2)
        GLI_g_GlobalBpp = 8;
    else if (Flag == 4)
        GLI_g_GlobalBpp = 0x20;
    GLI_vRegisterLoadedTexture(GLI_g_CurrentTexture, p_stSpecParam->TextureID, GLI_g_GlobalBpp, p_stTexture);
    GLI_g_RasterFont = (int)&GLI_g_RasterFontMaterial;
    CD_Close(TheFile);
}

int GLI_iLoadTexture(GLI_tdstTexture_* p_stTexture, void* pWhereDoIPutTheData, int MaxFileSize)
{
    char* ptr;
    GLI_tdstTexturePS2GL_* param0;
    S_TXR_Header_* pHeader;
    int FileSize;
    char buffer[1024];
    int ReadHandle;
    unsigned int TheFile;

    sprintf(buffer, "\\%s;1", PLD_szPrependGamedataName(p_stTexture->a255_cFileName));
    for (ptr = buffer; *ptr != 0; ptr++)
        *ptr = toupper(*ptr);
    TheFile = fn_uiOpenStream(buffer);
    if (TheFile == -1)
        return 0;
    FileSize = fn_bStreamSize(TheFile);
    if (FileSize > MaxFileSize)
        FileSize = MaxFileSize;
    FlushCache(0);
    InvalidDCache(pWhereDoIPutTheData, (char*)pWhereDoIPutTheData + FileSize + 1);
    ReadHandle = fn_uiReadStream(TheFile, 0, pWhereDoIPutTheData, FileSize, 0);
    fn_bSyncStream(ReadHandle);
    pHeader = (S_TXR_Header_*)pWhereDoIPutTheData;
    p_stTexture->lHeight = pHeader->SizeY;
    p_stTexture->lWidth = pHeader->SizeX;
    p_stTexture->lRealHeight = pHeader->SizeY;
    p_stTexture->lRealWidth = pHeader->SizeX;
    param0 = p_stTexture->p_stSpecParam;
    p_stTexture->bIsAvailable = 1;
    g_LevelTextureLoaded++;
    GLI_g_CurrentTextureBuffer = GLI_g_CurrentTexture = (int)((char*)pHeader + 0x10);
    {
        unsigned int Flag = pHeader->Flags & 0xF;
        if (Flag == 1)
            GLI_g_GlobalBpp = 4;
        else if (Flag == 2)
            GLI_g_GlobalBpp = 8;
        else if (Flag == 4)
            GLI_g_GlobalBpp = 0x20;
    }
    GLI_vRegisterLoadedTexture(GLI_g_CurrentTexture, param0->TextureID, GLI_g_GlobalBpp, p_stTexture);
    fn_vCloseStream(TheFile);
    return FileSize;
}

void GLI_vReloadMenuTextureData(GLI_tdstMaterial_* pMaterial, void* pWhereToLoad, int TextureName, unsigned int MaxSize)
{
    pMaterial->p_stTexture->p_stSpecParam->TextureID = TextureName;
    GLI_iLoadTexture(pMaterial->p_stTexture, pWhereToLoad, MaxSize);
}

int GLI_iLoadMenuTexture(GLI_tdstTexture_** pp_stTexture, char* TxrName)
{
    GLI_tdstTexture_* p_stTexture;

    *pp_stTexture = p_stTexture = (GLI_tdstTexture_*)PS2glAllocator64(0xCC);
    if (p_stTexture == NULL)
    {
        return 0;
    }
    memset(p_stTexture, 0, 0xCC);
    strcpy(p_stTexture->a255_cFileName, TxrName);
    p_stTexture->p_stSpecParam = (GLI_tdstTexturePS2GL_*)PS2glAllocator64(4);
    p_stTexture->p_stSpecParam->TextureID = 0;
    return 1;
}

void EnableAlpha(GLI_tdstMaterial_* p_stMaterial)
{
    p_stMaterial->p_stTexture->lTextureCaps |= 8;
}

void EnableAlphaTest(GLI_tdstMaterial_* p_stMaterial)
{
    p_stMaterial->p_stTexture->lTextureCaps |= 0x100;
    p_stMaterial->a_stMultiMaterial[0].ulTextureProperties |= 0x40;
}

void DisableAlphaTest(GLI_tdstMaterial_* p_stMaterial)
{
    p_stMaterial->p_stTexture->lTextureCaps &= ~0x100;
    p_stMaterial->a_stMultiMaterial[0].ulTextureProperties &= ~0x40;
}

void LoadTextureBlocInternal(int DestTextureBlocID, int ChannelId)
{
    unsigned int lTextureCounter;
    unsigned int ChannelLow;
    unsigned int ChannelHigh;
    unsigned int NbTexturesInBloc;
    GLI_tdstTexture_* p_stTexture;
    GLI_tdstTexturePS2GL_* p_stSpecParam;
    int i;
    unsigned int GL_iTextureFormat;
    unsigned int Flag;

    if (ChannelId < 0 || ChannelId > 7)
    {
        printf("Wrong channel\n");
        return;
    }
    ChannelLow = ChannelId & ~1;
    ChannelHigh = ChannelLow + 1;
    GLI_g_BaseChannelForThisBloc[DestTextureBlocID] = ChannelLow;
    NbTexturesInBloc = 0;
    for (lTextureCounter = 0; lTextureCounter < 400; lTextureCounter++)
    {
        if (((unsigned int*)gs_aDEFTableOfTextureMemoryChannels)[lTextureCounter] != 0xC0DE0005)
        {
            if (((GLI_tdstTexture_**)gs_aDEFTableOfTextureAlreadyRead)[lTextureCounter] != NULL)
            {
                if (ChannelLow == ((unsigned int*)gs_aDEFTableOfTextureMemoryChannels)[lTextureCounter] || ChannelHigh == ((unsigned int*)gs_aDEFTableOfTextureMemoryChannels)[lTextureCounter])
                    NbTexturesInBloc++;
            }
        }
    }
    if (ChannelLow == 0)
    {
        NbTexturesInBloc += 3;
        NbTexturesInBloc += M2D_fn_iNbTexturesNeededForMenu();
    }
    GLI_g_NbTexturesAllocatedForThisBloc[DestTextureBlocID] = NbTexturesInBloc;
    PS2_fn_vEnterGLCriticalSection();
    PS2glGenTextures(GLI_g_NbTexturesAllocatedForThisBloc[DestTextureBlocID], GLI_g_TextureNames[DestTextureBlocID]);
    PS2_fn_vLeaveGLCriticalSection();
    if (GLI_g_CreatingTBF)
    {
        GLI_g_TextureMemSpace[DestTextureBlocID] = (int)fn_pvMallocInBinaryPreservingTheCurrentMode(0x400000);
        GLI_g_CurrentTexture = GLI_g_CurrentTextureBuffer = GLI_g_TextureMemSpace[DestTextureBlocID];
    }
    else
    {
        GLI_g_CurrentTexture = GLI_g_CurrentTextureBuffer = GLI_g_TextureMemSpace[DestTextureBlocID];
    }
    GLI_g_NbTexturesForThisBloc[DestTextureBlocID] = 0;
    for (lTextureCounter = 0; lTextureCounter < 400; lTextureCounter++)
    {
        if (((unsigned int*)gs_aDEFTableOfTextureMemoryChannels)[lTextureCounter] != 0xC0DE0005)
        {
            if (ChannelLow == ((unsigned int*)gs_aDEFTableOfTextureMemoryChannels)[lTextureCounter] || ChannelHigh == ((unsigned int*)gs_aDEFTableOfTextureMemoryChannels)[lTextureCounter])
            {
                if (((GLI_tdstTexture_**)gs_aDEFTableOfTextureAlreadyRead)[lTextureCounter] != NULL)
                {
                    p_stTexture = ((GLI_tdstTexture_**)gs_aDEFTableOfTextureAlreadyRead)[lTextureCounter];
                    if (ChannelLow >= 4)
                    {
                        GLI_g_TransitionTextureInformation[(ChannelLow - 4) >> 1][GLI_g_NbTransitionTextures[(ChannelLow - 4) >> 1]++] = (int)p_stTexture;
                    }
                    PS2_fn_vEnterGLCriticalSection();
                    p_stTexture->p_stSpecParam = (GLI_tdstTexturePS2GL_*)PS2glAllocator64(4);
                    PS2_fn_vLeaveGLCriticalSection();
                    p_stSpecParam = p_stTexture->p_stSpecParam;
                    p_stSpecParam->TextureID = GLI_g_TextureNames[DestTextureBlocID][GLI_g_NbTexturesForThisBloc[DestTextureBlocID]++];
                    for (i = 0; p_stTexture->a255_cFileName[i] != 0; i++) p_stTexture->a255_cFileName[i] = toupper(p_stTexture->a255_cFileName[i]);
                    GLI_vLoadTextureFile(p_stTexture);
                    p_stTexture->bIsAvailable = ChannelHigh;
                    if (strstr(p_stTexture->a255_cFileName, "_AD"))
                    {
                        p_stTexture->lTextureCaps |= 0x20;
                    }
                    else if (strstr(p_stTexture->a255_cFileName, "_NZ"))
                    {
                        p_stTexture->lTextureCaps &= ~8;
                        p_stTexture->lTextureCaps |= 2;
                    }
                    switch (*(unsigned char*)&GLI_g_ExternalTextureHeader)
                    {
                    case 1:
                        p_stTexture->lTextureCaps &= ~0xA;
                        break;
                    case 2:
                        p_stTexture->lTextureCaps &= ~0x22;
                        p_stTexture->lTextureCaps |= 8;
                        break;
                    case 4:
                        p_stTexture->lTextureCaps &= ~0x28;
                        p_stTexture->lTextureCaps |= 2;
                        break;
                    case 8:
                        p_stTexture->lTextureCaps &= ~0xA;
                        p_stTexture->lTextureCaps |= 0x20;
                        break;
                    }
                    p_stTexture->lTextureCaps &= ~4;
                    if (GLI_g_ExternalTextureHeader & 0x100)
                        p_stTexture->lTextureCaps |= 4;
                    if ((p_stTexture->lTextureCaps & 8) == 8 || (p_stTexture->lTextureCaps & 2) == 2)
                        GL_iTextureFormat = 0x1908;
                    else
                        GL_iTextureFormat = 0x1907;
                    g_LevelTextureLoaded++;
                    Flag = GLI_g_GlobalBpp;
                    if (GL_iTextureFormat == 0x1908)
                        Flag |= 0x10000000;
                    GLI_vRegisterTextureWithFlags(GLI_g_CurrentTexture, p_stSpecParam->TextureID, Flag, p_stTexture);
                }
            }
        }
    }
    if (ChannelLow == 0)
        GLI_vLoadRasterFontMaterial();
    printf("Loaded %d texture in bloc %d\n", GLI_g_NbTexturesForThisBloc[DestTextureBlocID], DestTextureBlocID);
    printf("Textures Loaded : %d\n", g_LevelTextureLoaded);
    GLI_vCloseTXCFile();
}

void GLI_vFreeTextureBloc(unsigned int TextureBlocId)
{
    int ChannelLow;
    int ChannelHigh;
    unsigned int lTextureCounter;
    GLI_tdstTexture_* p_stTexture;
    unsigned int Channel;

    if (GLI_g_NbTexturesAllocatedForThisBloc[TextureBlocId] == 0)
        return;
    ChannelLow = GLI_g_BaseChannelForThisBloc[TextureBlocId];
    ChannelHigh = ChannelLow + 1;
    if (ChannelLow >= 4)
    {
        Channel = (ChannelLow - 4) >> 1;
        for (lTextureCounter = 0; lTextureCounter < GLI_g_NbTransitionTextures[Channel]; lTextureCounter++)
        {
            p_stTexture = (GLI_tdstTexture_*)GLI_g_TransitionTextureInformation[Channel][lTextureCounter];
            if (p_stTexture)
            {
                if (p_stTexture->bIsAvailable && p_stTexture->p_stSpecParam)
                {
                    PS2_fn_vEnterGLCriticalSection();
                    PS2glLiberator(p_stTexture->p_stSpecParam);
                    PS2_fn_vLeaveGLCriticalSection();
                }
                p_stTexture->p_stSpecParam = NULL;
                p_stTexture->bIsAvailable = 0;
            }
        }
        GLI_g_NbTransitionTextures[Channel] = 0;
    }
    else
    {
        for (lTextureCounter = 0; lTextureCounter < 400; lTextureCounter++)
        {
            if (((int*)gs_aDEFTableOfTextureMemoryChannels)[lTextureCounter] != 0xC0DE0005 && (((int*)gs_aDEFTableOfTextureMemoryChannels)[lTextureCounter] == ChannelLow || ((int*)gs_aDEFTableOfTextureMemoryChannels)[lTextureCounter] == ChannelHigh))
            {
                p_stTexture = ((GLI_tdstTexture_**)gs_aDEFTableOfTextureAlreadyRead)[lTextureCounter];
                if (p_stTexture)
                {
                    if (p_stTexture->bIsAvailable && p_stTexture->p_stSpecParam)
                    {
                        PS2_fn_vEnterGLCriticalSection();
                        PS2glLiberator(p_stTexture->p_stSpecParam);
                        PS2_fn_vLeaveGLCriticalSection();
                    }
                    p_stTexture->p_stSpecParam = NULL;
                    p_stTexture->bIsAvailable = 0;
                }
            }
        }
    }
    PS2_fn_vEnterGLCriticalSection();
    PS2glDeleteTextures(GLI_g_NbTexturesAllocatedForThisBloc[TextureBlocId], GLI_g_TextureNames[TextureBlocId]);
    PS2_fn_vLeaveGLCriticalSection();
    GLI_g_NbTexturesAllocatedForThisBloc[TextureBlocId] = 0;
    if (TextureBlocId == 2 || TextureBlocId == 3)
        fn_pfnCurrentTransitionDeallocator()((void*)GLI_g_TextureMemSpace[TextureBlocId]);
    else
        fn_vFreeInBinaryPreservingTheCurrentMode((void*)GLI_g_TextureMemSpace[TextureBlocId]);
    GLI_g_TextureMemSpace[TextureBlocId] = 0;
    if (TextureBlocId == 0 && GLI_g_RasterFont)
        GLI_vUnLoadRasterFontMaterial();
}

void ProcessSky(void)
{
    /* TODO: decompile from asm/... */
}

int GLI_bLoadSnapShotTexture(char* _pFileName)
{
    if (GLI_g_ScreenShotLoadingBuffer == 0) {
        GLI_g_ScreenShotLoadingBuffer = (int)malloc(81924);
    }
    PS2MC_fn_vLoadScreenShot(_pFileName, (char*)GLI_g_ScreenShotLoadingBuffer);
    return 1;
}

void GLI_xCreateMaterialPS2GL(GLI_tdstMaterial_** hMaterial)
{
    *hMaterial = (GLI_tdstMaterial_*)PS2glAllocator64(sizeof(GLI_tdstMaterial_));

    if (*hMaterial != NULL)
    {
        (*hMaterial)->stAmbient.xR = 0.0f;
        (*hMaterial)->stAmbient.xG = 0.1f;
        (*hMaterial)->stAmbient.xB = 0.1f;

        (*hMaterial)->stDiffuse.xR = 0.8f;
        (*hMaterial)->stDiffuse.xG = 0.8f;
        (*hMaterial)->stDiffuse.xB = 0.8f;

        (*hMaterial)->stColor.xR = 1.0f;
        (*hMaterial)->stColor.xG = 0.0f;
        (*hMaterial)->stColor.xB = 1.0f;

        (*hMaterial)->p_stTexture = NULL;
        (*hMaterial)->xMaterialType = 0xFFFFFFFF;
        (*hMaterial)->lIncrementIsEnable = 0;

        (*hMaterial)->p_stFistAnimatedTExtureNode = NULL;
        (*hMaterial)->p_stActualAnimatedTExtureNode = NULL;
        (*hMaterial)->lNumberOfDisplayNode = 0;
        (*hMaterial)->xActualDisplayTimeSinceStartOfLastTexture = gs_fCoefOfMultiplicationForAnimatedTexture;
        (*hMaterial)->lActualRefreshNumber = gs_lActualRefreshNumberForScolledTextures;

        GLI_vUnLockAnimatedTexture(*hMaterial);
        GLI_Material_fn_vInitMultiTexturePart(*hMaterial);
    }
}

#pragma auto_inline on
void GLI_vFreeTempTexture(GLI_tdstTexture_* p_stTexture)
{
    GLI_tdstTexturePS2GL_* p_stSpecParam;

    if (p_stTexture != NULL)
    {
        p_stSpecParam = p_stTexture->p_stSpecParam;
        if (p_stSpecParam != NULL)
        {
            PS2_fn_vEnterGLCriticalSection();
            PS2glDeleteTextures(1, p_stSpecParam);
            PS2_fn_vLeaveGLCriticalSection();
            PS2glLiberator(p_stTexture->p_stSpecParam);
            p_stTexture->p_stSpecParam = NULL;
        }
    }
}
#pragma auto_inline reset

#pragma auto_inline on
void GLI_vFreeTempMaterial(GLI_tdstMaterial_** ppMaterial)
{
    if (*ppMaterial)
    {
        GLI_tdstMaterial_* p_stMaterial = *ppMaterial;
        GLI_tdstTexture_* p_stTexture;

        if (p_stMaterial->p_stTexture)
        {
            if (p_stMaterial->p_stTexture->p_vBitMap)
            {
                PS2glLiberator((void*)p_stMaterial->p_stTexture->p_vBitMap);
                p_stMaterial->p_stTexture->p_vBitMap = 0;
            }
            p_stTexture = p_stMaterial->p_stTexture;
            GLI_vFreeTempTexture(p_stTexture);
            if (p_stMaterial->p_stTexture)
                PS2glLiberator(p_stMaterial->p_stTexture);
            p_stMaterial->p_stTexture = NULL;
        }
        PS2glLiberator(p_stMaterial);
    }
    *ppMaterial = NULL;
}
#pragma auto_inline reset

void GLI_vUncompressScreenShotIntoMaterial(GLI_tdstMaterial_** ppMaterial)
{
    GLI_tdstTexturePS2GL_* p_stSpecParam;
    GLI_tdstMaterial_* pMaterial;
    GLI_tdstTexture_* p_stTexture;

    if (*ppMaterial == NULL)
        GLI_xCreateMaterialPS2GL(ppMaterial);
    if (*ppMaterial == NULL)
        return;
    g_PS2glContext.nTextureEnableBits |= g_PS2glContext.iCurTextureSet == 0 ? 2 : 0x200; g_gsContext.PRMODE.TME = 1; g_gsContext.ModFlgs.PRMODE_Modified = 1;
    pMaterial = *ppMaterial;
    if (pMaterial->p_stTexture == NULL)
    {
        GLI_vAllocTextureOfMaterial(pMaterial);
        p_stTexture = pMaterial->p_stTexture;
        if (p_stTexture == NULL)
        {
            GLI_vFreeTempMaterial(ppMaterial);
            return;
        }
        p_stTexture->lHeight = 0x100;
        p_stTexture->lWidth = 0x100;
        p_stTexture->lRealHeight = 0x100;
        p_stTexture->lRealWidth = 0x100;
        strcpy(p_stTexture->a255_cFileName, "Screenshot");
        p_stTexture->p_vBitMap = (int)PS2glAllocator64(0x30000);
        if (p_stTexture->p_vBitMap == 0)
        {
            GLI_vFreeTempMaterial(ppMaterial);
            return;
        }
    }
    p_stTexture = pMaterial->p_stTexture;
    if (p_stTexture->p_stSpecParam)
    {
        PS2glDeleteTextures(1, &p_stTexture->p_stSpecParam);
        PS2glLiberator(p_stTexture->p_stSpecParam);
        p_stTexture->p_stSpecParam = NULL;
    }
    p_stTexture->p_stSpecParam = (GLI_tdstTexturePS2GL_*)PS2glAllocator64(4);
    p_stSpecParam = p_stTexture->p_stSpecParam;
    GLI_vUncompress_256x256_Screenshot((unsigned char*)p_stTexture->p_vBitMap, (unsigned char*)GLI_g_ScreenShotLoadingBuffer);
    p_stTexture->bIsAvailable = 2;
    PS2glGenTextures(1, p_stSpecParam);
    g_PS2glContext.eTexUserMaintainMode = 2;
    g_PS2glContext.eTexConvMode = 0;
    PS2glBindTexture(0xDE1, p_stSpecParam->TextureID);
    PS2glTexImage2D(0xDE1, 0, 0x1907, p_stTexture->lWidth, p_stTexture->lHeight, 0, 0x1907, 0x1401, (void*)p_stTexture->p_vBitMap);
}

int GLI_iGetOneMenuTextureNames(void)
{
    int TexName;

    TexName = GLI_g_TextureNames[0][GLI_g_NbTexturesForThisBloc[0]++];
    g_PS2glContext.nTextureEnableBits |= g_PS2glContext.iCurTextureSet == 0 ? 2 : 0x200; g_gsContext.PRMODE.TME = 1; g_gsContext.ModFlgs.PRMODE_Modified = 1;
    PS2glBindTexture(0xDE1, TexName);
    g_PS2glContext.eTexUserMaintainMode = 2;
    g_PS2glContext.eTexConvMode = 3;
    g_PS2glContext.eClutConvMode = 2;
    if (!GLI_g_CurrentTexture)
        GLI_g_CurrentTexture = GLI_g_TextureMemSpace[0];
    PS2glColorTableEXT(0xDE1, 0x8058, 0x100, 0x1908, 0x1401, (void*)GLI_g_CurrentTexture);
    PS2glTexImage2D(0xDE1, 0, 0x1900, 0x200, 0x200, 0, 0x80E5, 0x1401, (void*)(GLI_g_CurrentTexture + 0x400));
    g_PS2glContext.eTexUserMaintainMode = 0;
    g_PS2glContext.eTexConvMode = 0;
    return TexName;
}

void GLI_vClearSendMatStates(void)
{
    GLI_g_Previous_Material_Was_Opaque = 0;
    GLI_g_p_stLastTexture = 0;
    GLI_g_LastCyclingMode = 0xff;
    GLI_g_LastTextureMode = 0;
    GLI_g_DontRefreshAnimated = 0;
    g_TextMatrixIsIdentity = 0;
    GLI_g_CurrentStage = 0;
}
