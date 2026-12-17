/* D:\dev\R3\Version13\ps2\PS2GL20\Src\PS2GL\PS2GL_PixelOperation.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct anon_0 anon_0;
typedef struct _sceDmaTag _sceDmaTag;
typedef struct anon_5 anon_5;
typedef struct tagGLprimbuf tagGLprimbuf;
typedef struct anon_1 anon_1;
typedef struct anon_2 anon_2;
typedef union anon_3 anon_3;
typedef struct tag_GLtexture tag_GLtexture;
typedef struct anon_4 anon_4;
typedef struct tagListNodeSingle tagListNodeSingle;
typedef struct tagGLlistpool tagGLlistpool;
typedef struct anon_6 anon_6;
typedef struct anon_7 anon_7;
typedef struct tagListNode tagListNode;
typedef struct tag_GLtexture_set tag_GLtexture_set;
typedef struct anon_32 anon_32;
typedef struct anon_40 anon_40;
typedef struct anon_49 anon_49;
typedef struct anon_36 anon_36;
typedef struct tagGsLoadImage tagGsLoadImage;
typedef struct anon_34 anon_34;
typedef struct anon_14 anon_14;
typedef struct anon_53 anon_53;
typedef struct anon_47 anon_47;
typedef struct tagGsSetTex tagGsSetTex;
typedef struct tagGLtexname tagGLtexname;
typedef struct tagGLtexblock tagGLtexblock;
typedef struct tagGLtexindex tagGLtexindex;
typedef struct tag_GLlight tag_GLlight;
typedef struct tag_GLmaterial tag_GLmaterial;
typedef struct tagGLArrayInfo tagGLArrayInfo;
typedef struct tagGLcontext tagGLcontext;
typedef struct _GL_BUFFERINFO _GL_BUFFERINFO;
typedef struct anon_8 anon_8;
typedef struct anon_9 anon_9;
typedef struct tag_GLtexture_image tag_GLtexture_image;
typedef struct anon_10 anon_10;
typedef struct anon_16 anon_16;
typedef struct anon_27 anon_27;
typedef struct anon_19 anon_19;
typedef struct anon_39 anon_39;
typedef struct anon_43 anon_43;
typedef struct anon_20 anon_20;
typedef struct anon_42 anon_42;
typedef struct anon_12 anon_12;
typedef struct anon_35 anon_35;
typedef struct anon_22 anon_22;
typedef struct anon_55 anon_55;
typedef struct anon_25 anon_25;
typedef struct anon_50 anon_50;
typedef struct anon_23 anon_23;
typedef struct anon_41 anon_41;
typedef struct anon_15 anon_15;
typedef struct anon_26 anon_26;
typedef struct anon_52 anon_52;
typedef struct anon_11 anon_11;
typedef struct anon_13 anon_13;
typedef struct tagstVIFCode tagstVIFCode;
typedef union unFunction unFunction;
typedef struct tagGLlistnode tagGLlistnode;
typedef struct tagGLlistcalls tagGLlistcalls;
typedef struct anon_17 anon_17;
typedef struct anon_18 anon_18;
typedef struct tagsceGsReg tagsceGsReg;
typedef struct tagGLlistdatas tagGLlistdatas;
typedef struct anon_48 anon_48;
typedef struct anon_54 anon_54;
typedef struct anon_33 anon_33;
typedef struct anon_29 anon_29;
typedef struct anon_31 anon_31;
typedef struct anon_21 anon_21;
typedef struct anon_37 anon_37;
typedef struct anon_24 anon_24;
typedef struct anon_28 anon_28;
typedef struct anon_45 anon_45;
typedef struct anon_51 anon_51;
typedef struct tagGScontext tagGScontext;
typedef struct tagListData tagListData;
typedef struct anon_44 anon_44;
typedef struct tag_stDoubleBufAdd tag_stDoubleBufAdd;
typedef struct anon_30 anon_30;
typedef struct anon_38 anon_38;
typedef struct anon_46 anon_46;

struct anon_0 {
    unsigned long OFX : 16; /* bit 0, byte +0x0 */
    unsigned long pad16 : 16; /* bit 16, byte +0x0 */
    unsigned long OFY : 16; /* bit 32, byte +0x0 */
    unsigned long pad48 : 16; /* bit 48, byte +0x0 */
};

struct _sceDmaTag {
    unsigned short qwc; /* +0x0 */
    unsigned char mark; /* +0x2 */
    unsigned char id; /* +0x3 */
    _sceDmaTag* next; /* +0x4 */
    unsigned int p[2]; /* +0x8 */
};

struct anon_5 {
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
    anon_5 tagGif; /* +0x30 */
    int vData[4]; /* +0x40 */
};

struct anon_1 {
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

struct anon_2 {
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

union anon_3 {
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

struct anon_6 {
    unsigned long TBP4 : 14; /* bit 0, byte +0x0 */
    unsigned long TBW4 : 6; /* bit 14, byte +0x0 */
    unsigned long TBP5 : 14; /* bit 20, byte +0x0 */
    unsigned long TBW5 : 6; /* bit 34, byte +0x0 */
    unsigned long TBP6 : 14; /* bit 40, byte +0x0 */
    unsigned long TBW6 : 6; /* bit 54, byte +0x0 */
    unsigned long pad60 : 4; /* bit 60, byte +0x0 */
};

struct anon_7 {
    unsigned long X : 16; /* bit 0, byte +0x0 */
    unsigned long Y : 16; /* bit 16, byte +0x0 */
    unsigned long Z : 32; /* bit 32, byte +0x0 */
};

struct tagListNode {
    tagListNode* pNext; /* +0x0 */
    unsigned int nIndex; /* +0x4 */
    int iSize; /* +0x8 */
    int apData[1]; /* +0xc */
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

struct anon_32 {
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

struct anon_40 {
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

struct anon_49 {
    unsigned long RRW : 12; /* bit 0, byte +0x0 */
    unsigned long pad12 : 20; /* bit 12, byte +0x0 */
    unsigned long RRH : 12; /* bit 32, byte +0x0 */
    unsigned long pad44 : 20; /* bit 44, byte +0x0 */
};

struct anon_36 {
    unsigned long XDR : 2; /* bit 0, byte +0x0 */
    unsigned long pad02 : 62; /* bit 2, byte +0x0 */
};

struct tagGsLoadImage {
    anon_5 gifTag; /* +0x0 */
    anon_32 bitbltbuf; /* +0x10 */
    long bitbltbufaddr; /* +0x18 */
    anon_40 trxpos; /* +0x20 */
    long trxposaddr; /* +0x28 */
    anon_49 trxreg; /* +0x30 */
    long trxregaddr; /* +0x38 */
    anon_36 trxdir; /* +0x40 */
    long trxdiraddr; /* +0x48 */
};

struct anon_34 {
    unsigned long pad00; /* +0x0 */
};

struct anon_14 {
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

struct anon_53 {
    unsigned long TBP1 : 14; /* bit 0, byte +0x0 */
    unsigned long TBW1 : 6; /* bit 14, byte +0x0 */
    unsigned long TBP2 : 14; /* bit 20, byte +0x0 */
    unsigned long TBW2 : 6; /* bit 34, byte +0x0 */
    unsigned long TBP3 : 14; /* bit 40, byte +0x0 */
    unsigned long TBW3 : 6; /* bit 54, byte +0x0 */
    unsigned long pad60 : 4; /* bit 60, byte +0x0 */
};

struct anon_47 {
    unsigned long WMS : 2; /* bit 0, byte +0x0 */
    unsigned long WMT : 2; /* bit 2, byte +0x0 */
    unsigned long MINU : 10; /* bit 4, byte +0x0 */
    unsigned long MAXU : 10; /* bit 14, byte +0x0 */
    unsigned long MINV : 10; /* bit 24, byte +0x0 */
    unsigned long MAXV : 10; /* bit 34, byte +0x0 */
    unsigned long pad44 : 20; /* bit 44, byte +0x0 */
};

struct tagGsSetTex {
    anon_5 gifTag; /* +0x0 */
    anon_34 texflush; /* +0x10 */
    long texflushaddr; /* +0x18 */
    anon_2 tex0; /* +0x20 */
    long tex0addr; /* +0x28 */
    anon_14 tex1; /* +0x30 */
    long tex1addr; /* +0x38 */
    anon_53 miptbp1; /* +0x40 */
    long miptbp1addr; /* +0x48 */
    anon_6 miptbp2; /* +0x50 */
    long miptbp2addr; /* +0x58 */
    anon_47 clamp; /* +0x60 */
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
    anon_10* pCurParamBegin; /* +0x5ce8 */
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
    anon_5* pGifTagFan; /* +0x6bf8 */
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
    anon_5* pGifTagBuf0; /* +0x6c5c */
    anon_5* pGifTagBuf1; /* +0x6c60 */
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

struct anon_8 {
    unsigned long X : 16; /* bit 0, byte +0x0 */
    unsigned long Y : 16; /* bit 16, byte +0x0 */
    unsigned long Z : 24; /* bit 32, byte +0x0 */
    unsigned long F : 8; /* bit 56, byte +0x0 */
};

struct anon_9 {
    unsigned int DX : 12; /* bit 0, byte +0x0 */
    unsigned int DY : 11; /* bit 12, byte +0x0 */
    unsigned int MAGH : 4; /* bit 23, byte +0x0 */
    unsigned int MAGV : 2; /* bit 27, byte +0x0 */
    unsigned int p0 : 3; /* bit 29, byte +0x0 */
    unsigned int DW : 12; /* bit 0, byte +0x4 */
    unsigned int DH : 11; /* bit 12, byte +0x4 */
    unsigned int p1 : 9; /* bit 23, byte +0x4 */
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

struct anon_10 {
    float vObjectBS[4]; /* +0x0 */
    unsigned char bFinalCompile; /* +0x10 */
    unsigned int mode; /* +0x14 */
    tagGLprimbuf* pPrimBuf; /* +0x18 */
};

struct anon_16 {
    unsigned int EN1 : 1; /* bit 0, byte +0x0 */
    unsigned int EN2 : 1; /* bit 1, byte +0x0 */
    unsigned int CRTMD : 3; /* bit 2, byte +0x0 */
    unsigned int MMOD : 1; /* bit 5, byte +0x0 */
    unsigned int AMOD : 1; /* bit 6, byte +0x0 */
    unsigned int SLBG : 1; /* bit 7, byte +0x0 */
    unsigned int ALP : 8; /* bit 8, byte +0x0 */
    unsigned int p0 : 16; /* bit 16, byte +0x0 */
    unsigned int p1; /* +0x4 */
};

struct anon_27 {
    unsigned int INT : 1; /* bit 0, byte +0x0 */
    unsigned int FFMD : 1; /* bit 1, byte +0x0 */
    unsigned int DPMS : 2; /* bit 2, byte +0x0 */
    unsigned int p0 : 28; /* bit 4, byte +0x0 */
    unsigned int p1; /* +0x4 */
};

struct anon_19 {
    unsigned int FBP : 9; /* bit 0, byte +0x0 */
    unsigned int FBW : 6; /* bit 9, byte +0x0 */
    unsigned int PSM : 5; /* bit 15, byte +0x0 */
    unsigned int p0 : 12; /* bit 20, byte +0x0 */
    unsigned int DBX : 11; /* bit 0, byte +0x4 */
    unsigned int DBY : 11; /* bit 11, byte +0x4 */
    unsigned int p1 : 10; /* bit 22, byte +0x4 */
};

struct anon_39 {
    unsigned int DX : 12; /* bit 0, byte +0x0 */
    unsigned int DY : 11; /* bit 12, byte +0x0 */
    unsigned int MAGH : 4; /* bit 23, byte +0x0 */
    unsigned int MAGV : 2; /* bit 27, byte +0x0 */
    unsigned int p0 : 3; /* bit 29, byte +0x0 */
    unsigned int DW : 12; /* bit 0, byte +0x4 */
    unsigned int DH : 11; /* bit 12, byte +0x4 */
    unsigned int p1 : 9; /* bit 23, byte +0x4 */
};

struct anon_43 {
    unsigned int R : 8; /* bit 0, byte +0x0 */
    unsigned int G : 8; /* bit 8, byte +0x0 */
    unsigned int B : 8; /* bit 16, byte +0x0 */
    unsigned int p0 : 8; /* bit 24, byte +0x0 */
    unsigned int p1; /* +0x4 */
};

struct anon_20 {
    anon_16 pmode; /* +0x0 */
    anon_27 smode2; /* +0x8 */
    anon_19 dispfb; /* +0x10 */
    anon_39 display; /* +0x18 */
    anon_43 bgcolor; /* +0x20 */
};

struct anon_42 {
    unsigned long FBP : 9; /* bit 0, byte +0x0 */
    unsigned long pad09 : 7; /* bit 9, byte +0x0 */
    unsigned long FBW : 6; /* bit 16, byte +0x0 */
    unsigned long pad22 : 2; /* bit 22, byte +0x0 */
    unsigned long PSM : 6; /* bit 24, byte +0x0 */
    unsigned long pad30 : 2; /* bit 30, byte +0x0 */
    unsigned long FBMSK : 32; /* bit 32, byte +0x0 */
};

struct anon_12 {
    unsigned long ZBP : 9; /* bit 0, byte +0x0 */
    unsigned long pad09 : 15; /* bit 9, byte +0x0 */
    unsigned long PSM : 4; /* bit 24, byte +0x0 */
    unsigned long pad28 : 4; /* bit 28, byte +0x0 */
    unsigned long ZMSK : 1; /* bit 32, byte +0x0 */
    unsigned long pad33 : 31; /* bit 33, byte +0x0 */
};

struct anon_35 {
    unsigned long SCAX0 : 11; /* bit 0, byte +0x0 */
    unsigned long pad11 : 5; /* bit 11, byte +0x0 */
    unsigned long SCAX1 : 11; /* bit 16, byte +0x0 */
    unsigned long pad27 : 5; /* bit 27, byte +0x0 */
    unsigned long SCAY0 : 11; /* bit 32, byte +0x0 */
    unsigned long pad43 : 5; /* bit 43, byte +0x0 */
    unsigned long SCAY1 : 11; /* bit 48, byte +0x0 */
    unsigned long pad59 : 5; /* bit 59, byte +0x0 */
};

struct anon_22 {
    unsigned long AC : 1; /* bit 0, byte +0x0 */
    unsigned long pad01 : 63; /* bit 1, byte +0x0 */
};

struct anon_55 {
    unsigned long CLAMP : 1; /* bit 0, byte +0x0 */
    unsigned long pad01 : 63; /* bit 1, byte +0x0 */
};

struct anon_25 {
    unsigned long DTHE : 1; /* bit 0, byte +0x0 */
    unsigned long pad01 : 63; /* bit 1, byte +0x0 */
};

struct anon_50 {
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

struct anon_23 {
    anon_42 frame1; /* +0x0 */
    unsigned long frame1addr; /* +0x8 */
    anon_12 zbuf1; /* +0x10 */
    long zbuf1addr; /* +0x18 */
    anon_0 xyoffset1; /* +0x20 */
    long xyoffset1addr; /* +0x28 */
    anon_35 scissor1; /* +0x30 */
    long scissor1addr; /* +0x38 */
    anon_22 prmodecont; /* +0x40 */
    long prmodecontaddr; /* +0x48 */
    anon_55 colclamp; /* +0x50 */
    long colclampaddr; /* +0x58 */
    anon_25 dthe; /* +0x60 */
    long dtheaddr; /* +0x68 */
    anon_50 test1; /* +0x70 */
    long test1addr; /* +0x78 */
};

struct anon_41 {
    anon_42 frame2; /* +0x0 */
    unsigned long frame2addr; /* +0x8 */
    anon_12 zbuf2; /* +0x10 */
    long zbuf2addr; /* +0x18 */
    anon_0 xyoffset2; /* +0x20 */
    long xyoffset2addr; /* +0x28 */
    anon_35 scissor2; /* +0x30 */
    long scissor2addr; /* +0x38 */
    anon_22 prmodecont; /* +0x40 */
    long prmodecontaddr; /* +0x48 */
    anon_55 colclamp; /* +0x50 */
    long colclampaddr; /* +0x58 */
    anon_25 dthe; /* +0x60 */
    long dtheaddr; /* +0x68 */
    anon_50 test2; /* +0x70 */
    long test2addr; /* +0x78 */
};

struct anon_15 {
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

struct anon_26 {
    unsigned int R : 8; /* bit 0, byte +0x0 */
    unsigned int G : 8; /* bit 8, byte +0x0 */
    unsigned int B : 8; /* bit 16, byte +0x0 */
    unsigned int A : 8; /* bit 24, byte +0x0 */
    float Q; /* +0x4 */
};

struct anon_52 {
    anon_50 testa; /* +0x0 */
    long testaaddr; /* +0x8 */
    anon_15 prim; /* +0x10 */
    long primaddr; /* +0x18 */
    anon_26 rgbaq; /* +0x20 */
    long rgbaqaddr; /* +0x28 */
    anon_7 xyz2a; /* +0x30 */
    long xyz2aaddr; /* +0x38 */
    anon_7 xyz2b; /* +0x40 */
    long xyz2baddr; /* +0x48 */
    anon_50 testb; /* +0x50 */
    long testbaddr; /* +0x58 */
};

struct anon_11 {
    anon_20 disp[2]; /* +0x0 */
    anon_5 giftag0; /* +0x50 */
    anon_23 draw01; /* +0x60 */
    anon_41 draw02; /* +0xe0 */
    anon_52 clear0; /* +0x160 */
    anon_5 giftag1; /* +0x1c0 */
    anon_23 draw11; /* +0x1d0 */
    anon_41 draw12; /* +0x250 */
    anon_52 clear1; /* +0x2d0 */
};

struct anon_13 {
    unsigned long PABE : 1; /* bit 0, byte +0x0 */
    unsigned long pad01 : 63; /* bit 1, byte +0x0 */
};

struct tagstVIFCode {
    unsigned short IMMEDIATE; /* +0x0 */
    unsigned char NUM; /* +0x2 */
    unsigned char CMD; /* +0x3 */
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

struct anon_17 {
    unsigned long pad00 : 20; /* bit 0, byte +0x0 */
    unsigned long PSM : 6; /* bit 20, byte +0x0 */
    unsigned long pad26 : 11; /* bit 26, byte +0x0 */
    unsigned long CBP : 14; /* bit 37, byte +0x0 */
    unsigned long CPSM : 4; /* bit 51, byte +0x0 */
    unsigned long CSM : 1; /* bit 55, byte +0x0 */
    unsigned long CSA : 5; /* bit 56, byte +0x0 */
    unsigned long CLD : 3; /* bit 61, byte +0x0 */
};

struct anon_18 {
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
    unsigned char _extractor_padding_anon18[6]; /* +0x2..0x7 */
};

struct tagsceGsReg {
    unsigned long DATA; /* +0x0 */
};

struct tagGLlistdatas {
    tagGLlistdatas* pNext; /* +0x0 */
    int apData[3]; /* +0x4 */
};

struct anon_48 {
    float S; /* +0x0 */
    float T; /* +0x4 */
};

struct anon_54 {
    unsigned long U : 14; /* bit 0, byte +0x0 */
    unsigned long pad14 : 2; /* bit 14, byte +0x0 */
    unsigned long V : 14; /* bit 16, byte +0x0 */
    unsigned long pad30 : 34; /* bit 30, byte +0x0 */
};

struct anon_33 {
    unsigned long pad00 : 56; /* bit 0, byte +0x0 */
    unsigned long F : 8; /* bit 56, byte +0x0 */
};

struct anon_29 {
    unsigned long CBW : 6; /* bit 0, byte +0x0 */
    unsigned long COU : 6; /* bit 6, byte +0x0 */
    unsigned long COV : 10; /* bit 12, byte +0x0 */
    unsigned long pad22 : 42; /* bit 22, byte +0x0 */
};

struct anon_31 {
    unsigned long MSK : 2; /* bit 0, byte +0x0 */
    unsigned long pad02 : 62; /* bit 2, byte +0x0 */
};

struct anon_21 {
    unsigned long TA0 : 8; /* bit 0, byte +0x0 */
    unsigned long pad08 : 7; /* bit 8, byte +0x0 */
    unsigned long AEM : 1; /* bit 15, byte +0x0 */
    unsigned long pad16 : 16; /* bit 16, byte +0x0 */
    unsigned long TA1 : 8; /* bit 32, byte +0x0 */
    unsigned long pad40 : 24; /* bit 40, byte +0x0 */
};

struct anon_37 {
    unsigned long FCR : 8; /* bit 0, byte +0x0 */
    unsigned long FCG : 8; /* bit 8, byte +0x0 */
    unsigned long FCB : 8; /* bit 16, byte +0x0 */
    unsigned long pad24 : 40; /* bit 24, byte +0x0 */
};

struct anon_24 {
    unsigned long A : 2; /* bit 0, byte +0x0 */
    unsigned long B : 2; /* bit 2, byte +0x0 */
    unsigned long C : 2; /* bit 4, byte +0x0 */
    unsigned long D : 2; /* bit 6, byte +0x0 */
    unsigned long pad8 : 24; /* bit 8, byte +0x0 */
    unsigned long FIX : 8; /* bit 32, byte +0x0 */
    unsigned long pad40 : 24; /* bit 40, byte +0x0 */
};

struct anon_28 {
    unsigned long FBA : 1; /* bit 0, byte +0x0 */
    unsigned long pad01 : 63; /* bit 1, byte +0x0 */
};

struct anon_45 {
    unsigned int ID; /* +0x0 */
    unsigned int IDMSK; /* +0x4 */
};

struct anon_51 {
    unsigned int ID; /* +0x0 */
    unsigned int IDMSK; /* +0x4 */
};

struct tagGScontext {
    anon_15 PRIM; /* +0x0 */
    anon_26 RGBAQ; /* +0x8 */
    anon_48 ST; /* +0x10 */
    anon_54 UV; /* +0x18 */
    anon_8 XYZF2; /* +0x20 */
    anon_7 XYZ2; /* +0x28 */
    anon_2 TEX0_1; /* +0x30 */
    anon_2 TEX0_2; /* +0x38 */
    anon_47 CLAMP_1; /* +0x40 */
    anon_47 CLAMP_2; /* +0x48 */
    anon_33 FOG; /* +0x50 */
    anon_8 XYZF3; /* +0x58 */
    anon_7 XYZ3; /* +0x60 */
    anon_14 TEX1_1; /* +0x68 */
    anon_14 TEX1_2; /* +0x70 */
    anon_17 TEX2_1; /* +0x78 */
    anon_17 TEX2_2; /* +0x80 */
    anon_0 XYOFFSET_1; /* +0x88 */
    anon_0 XYOFFSET_2; /* +0x90 */
    anon_22 PRMODECONT; /* +0x98 */
    anon_18 PRMODE; /* +0xa0 */
    anon_29 TEXCLUT; /* +0xa8 */
    anon_31 SCANMSK; /* +0xb0 */
    anon_53 MIPTBP1_1; /* +0xb8 */
    anon_53 MIPTBP1_2; /* +0xc0 */
    anon_6 MIPTBP2_1; /* +0xc8 */
    anon_6 MIPTBP2_2; /* +0xd0 */
    anon_21 TEXA; /* +0xd8 */
    anon_37 FOGCOL; /* +0xe0 */
    tagsceGsReg TEXFLUSH; /* +0xe8 */
    anon_35 SCISSOR_1; /* +0xf0 */
    anon_35 SCISSOR_2; /* +0xf8 */
    anon_24 ALPHA_1; /* +0x100 */
    anon_24 ALPHA_2; /* +0x108 */
    anon_1 DIMX; /* +0x110 */
    anon_25 DTHE; /* +0x118 */
    anon_55 COLCLAMP; /* +0x120 */
    anon_50 TEST_1; /* +0x128 */
    anon_50 TEST_2; /* +0x130 */
    anon_13 PABE; /* +0x138 */
    anon_28 FBA_1; /* +0x140 */
    anon_28 FBA_2; /* +0x148 */
    anon_42 FRAME_1; /* +0x150 */
    anon_42 FRAME_2; /* +0x158 */
    anon_12 ZBUF_1; /* +0x160 */
    anon_12 ZBUF_2; /* +0x168 */
    anon_32 BITBLTBUF; /* +0x170 */
    anon_40 TRXPOS; /* +0x178 */
    anon_49 TRXREG; /* +0x180 */
    anon_36 TRXDIR; /* +0x188 */
    tagsceGsReg HWREG; /* +0x190 */
    anon_45 SIGNAL; /* +0x198 */
    tagsceGsReg FINISH; /* +0x1a0 */
    anon_51 LABEL; /* +0x1a8 */
    anon_4 ModFlgs; /* +0x1b0 */
    anon_4 GlobalModFlgs; /* +0x1b8 */
    anon_3 PackageBuffer[518]; /* +0x1c0 */
    int iBufCount; /* +0x2220 */
    anon_3* pqCurrent; /* +0x2224 */
    anon_5* pCurTag; /* +0x2228 */
    signed char iRegs; /* +0x222c */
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

struct anon_44 {
    unsigned int FBP : 9; /* bit 0, byte +0x0 */
    unsigned int FBW : 6; /* bit 9, byte +0x0 */
    unsigned int PSM : 5; /* bit 15, byte +0x0 */
    unsigned int p0 : 12; /* bit 20, byte +0x0 */
    unsigned int DBX : 11; /* bit 0, byte +0x4 */
    unsigned int DBY : 11; /* bit 11, byte +0x4 */
    unsigned int p1 : 10; /* bit 22, byte +0x4 */
};

struct tag_stDoubleBufAdd {
    anon_44 dispfb1[2]; /* +0x0 */
    anon_9 display1[2]; /* +0x10 */
};

struct anon_30 {
    unsigned long pad00; /* +0x0 */
};

struct anon_38 {
    anon_5 giftag0; /* +0x0 */
    anon_32 bitbltbuf; /* +0x10 */
    long bitbltbufaddr; /* +0x18 */
    anon_40 trxpos; /* +0x20 */
    long trxposaddr; /* +0x28 */
    anon_49 trxreg; /* +0x30 */
    long trxregaddr; /* +0x38 */
    anon_36 trxdir; /* +0x40 */
    long trxdiraddr; /* +0x48 */
    anon_5 giftag1; /* +0x50 */
};

struct anon_46 {
    unsigned int vifcode[4]; /* +0x0 */
    anon_5 giftag; /* +0x10 */
    anon_32 bitbltbuf; /* +0x20 */
    long bitbltbufaddr; /* +0x28 */
    anon_40 trxpos; /* +0x30 */
    long trxposaddr; /* +0x38 */
    anon_49 trxreg; /* +0x40 */
    long trxregaddr; /* +0x48 */
    anon_30 finish; /* +0x50 */
    long finishaddr; /* +0x58 */
    anon_36 trxdir; /* +0x60 */
    long trxdiraddr; /* +0x68 */
};

int AE_g_UseAlphaTestValues;
unsigned long AE_g_DATM;
unsigned long AE_g_DATE;
unsigned long AE_g_AFAIL;
unsigned long AE_g_AREF;
unsigned long AE_g_ATST;
unsigned long AE_g_ATE;
static anon_3 AE_g_qOldAlpha;
static unsigned char AE_g_bOldDepthTest;
static int AE_g_iOldMSK;
static long AE_g_iOldBP;
static int AE_g_iOldPSM;
tagGScontext g_gsContext;
tagGLcontext g_PS2glContext;
_GL_BUFFERINFO g_stBufferInfo;
anon_11 g_stDoubleBuf;
tag_stDoubleBufAdd g_stDoubleBufAdd;
int PS2glLiberator;
int PS2glAllocator;

void impPS2glAccum(unsigned int op, float value);
void impPS2glRasterPos4fv(float* v1);
void PS2glFreeTexBlockSafe(int iBlock, int iSize);
unsigned char PS2glIsEnabled(unsigned int cap);
void PS2glDisable(unsigned int cap);
void PS2glEnable(unsigned int cap);
void GsSendData(unsigned int reg, anon_3* data);

/* libgraph.h register packer (sceGsTex0). */
#define SCE_GS_SET_TEX0(tbp, tbw, psm, tw, th, tcc, tfx, cbp, cpsm, csm, csa, cld) \
    ((unsigned long)(tbp) | ((unsigned long)(tbw) << 14) | ((unsigned long)(psm) << 20) | \
     ((unsigned long)(tw) << 26) | ((unsigned long)(th) << 30) | ((unsigned long)(tcc) << 34) | \
     ((unsigned long)(tfx) << 35) | ((unsigned long)(cbp) << 37) | ((unsigned long)(cpsm) << 51) | \
     ((unsigned long)(csm) << 55) | ((unsigned long)(csa) << 56) | ((unsigned long)(cld) << 61))

void GsUpdate(void);
void impPS2glClearColor(float red, float green, float blue, float alpha);
void impPS2glClear(unsigned int mask);
void internalFullScreenQuadJeffWithoutOptimization(unsigned int mask, float x1, float y1, float x2, float y2, float R, float G, float B, float A, float u1, float v1, float u2, float v2);
void internalFullScreenQuadJeff(unsigned int mask, float x1, float y1, float x2, float y2, float R, float G, float B, float A, float u1, float v1, float u2, float v2);
void AE_InternalGetBPandPSMFromID(int BufferID, unsigned long* pDestBP, unsigned long* pDestPSM);

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void plyPS2glAccum(anon_29* param0);
void AE_CopyBackBufferOnScreen(void);
void AE_MoveGreenToAlpha(void);
void AE_SetDrawTarget(int BufferID);
void AE_SetTextureNoBilinear(int BufferID);
void AE_SetTextureNoAlpha(int BufferID);
void AE_SetTexture(int BufferID);
int AE_GetZBufferBase(void);
void AE_InternalGetBPandPSMFromID(int BufferID, unsigned long* pDestBP, unsigned long* pDestPSM);
void AE_End(void);
void AE_Begin(void);
void AE_SetGS(int vA, int vB, int vC, int vD, unsigned int vFIX);
void AE_DrawWindowWithoutOptimization(float x1, float y1, float x2, float y2, float r, float g, float b, float a, float u1, float v1, float u2, float v2);
void AE_DrawWindow(float x1, float y1, float x2, float y2, float r, float g, float b, float a, float u1, float v1, float u2, float v2);
void AE_SimpleBlurWithOptimization(int Counter);
void AE_SimpleBlur(int Counter);
void AE_CopyScreen(void);
void impPS2glAccum(unsigned int op, float value);
void impPS2glReadPixels(int x, int y, int width, int height, unsigned int format, unsigned int type, void* pixels);
void internalReadFastRgbaPixels(int x, int y, int width, int height, unsigned int format, unsigned int type, void* pixels);
void impPS2glReadBuffer(unsigned int mode);
void impPS2glRasterPos4sv(short* v);
void impPS2glRasterPos4s(short x, short y, short z, short w);
void impPS2glRasterPos4iv(int* v);
void impPS2glRasterPos4i(int x, int y, int z, int w);
void impPS2glRasterPos4fv(float* v1);
void impPS2glRasterPos4f(float x, float y, float z, float w);
void impPS2glRasterPos4dv(double* v);
void impPS2glRasterPos4d(double x, double y, double z, double w);
void impPS2glRasterPos3sv(short* v);
void impPS2glRasterPos3s(short x, short y, short z);
void impPS2glRasterPos3iv(int* v);
void impPS2glRasterPos3i(int x, int y, int z);
void impPS2glRasterPos3fv(float* v);
void impPS2glRasterPos3f(float x, float y, float z);
void impPS2glRasterPos3dv(double* v);
void impPS2glRasterPos3d(double x, double y, double z);
void impPS2glRasterPos2sv(short* v);
void impPS2glRasterPos2s(short x, short y);
void impPS2glRasterPos2iv(int* v);
void impPS2glRasterPos2i(int x, int y);
void impPS2glRasterPos2fv(float* v);
void impPS2glRasterPos2f(float x, float y);
void impPS2glRasterPos2dv(double* v);
void impPS2glRasterPos2d(double x, double y);
void impPS2glPixelZoom(void);
void impPS2glPixelTransferi(void);
void impPS2glPixelTransferf(void);
void impPS2glPixelStorei(void);
void impPS2glPixelStoref(void);
void impPS2glPixelMapusv(void);
void impPS2glPixelMapuiv(void);
void impPS2glPixelMapfv(void);
void impPS2glDrawPixels(int width, int height, unsigned int format, unsigned int type, void* pixels);
void internalPS2glDrawRgbaPixels(int x, int y, int width, int height, unsigned int format, unsigned int type, void* pixels);
void impPS2glDrawBuffer(unsigned int mode);
void PS2glClearLastBits(void);

void internalReadFastRgbaPixels(int x, int y, int width, int height, unsigned int format, unsigned int type, void* pixels);

void internalPS2glDrawRgbaPixels(int x, int y, int width, int height, unsigned int format, unsigned int type, void* pixels);

void PS2glClearLastBits(void)
{
    unsigned int iOldMask;
    g_gsContext.COLCLAMP.CLAMP = 1;
    g_gsContext.ModFlgs.COLCLAMP_Modified = 1;
    iOldMask = g_gsContext.FRAME_1.FBMSK;
    g_gsContext.FRAME_1.FBMSK = 0x80808080;
    g_gsContext.ModFlgs.FRAME_1_Modified = 1;
    impPS2glClearColor(0.0f, 0.0f, 0.0f, 0.0f);
    GsUpdate();
    impPS2glClear(0x4000);
    g_gsContext.FRAME_1.FBMSK = iOldMask;
    g_gsContext.ModFlgs.FRAME_1_Modified = 1;
}

struct tagDrawBufferVector4 { float f[4]; } __attribute__((aligned(16)));
void PS2glSetInteger(unsigned int pname, int param);
void PS2glViewOrg(float xOrg, float yOrg);
void impPS2glViewport(int x, int y, int width, int height);
void impPS2glDepthRange(double zNear, double zFar);
void impPS2glDepthMask(unsigned char flag);
void internalFullScreenQuad(unsigned int mask, float R, float G, float B, float A, float u1, float v1, float u2, float v2, unsigned char bBlend);

void impPS2glDrawBuffer(unsigned int mode)
{
    static int iOldPSM;
    static int iOldAux1PSM;
    static int iOldColorClamp;
    static int iOldZPSM;
    static unsigned char iOldDepthFlag;
    static float fOldDepthRange[2];
    static float fOldViewOrg[2];
    static float vOldViewPort[4];
    unsigned int iOldMask = 0;
    anon_3 qword;
    anon_3 qOldAlpha;
    float iOldR = 0.0f, iOldG = 0.0f, iOldB = 0.0f, iOldA = 0.0f;

    switch (mode)
    {
        case 0x409:
            if (g_PS2glContext.eDrawBuffer == 0x40A)
            {
                g_gsContext.FRAME_1.FBW = g_stBufferInfo.iScreenWidth >> 6; g_gsContext.ModFlgs.FRAME_1_Modified = 1;
                g_gsContext.XYOFFSET_1.OFX = g_stDoubleBuf.draw01.xyoffset1.OFX; g_gsContext.ModFlgs.XYOFFSET_1_Modified = 1;
                g_gsContext.XYOFFSET_1.OFY = g_stDoubleBuf.draw01.xyoffset1.OFY; g_gsContext.ModFlgs.XYOFFSET_1_Modified = 1;
                g_gsContext.ZBUF_1.ZBP = g_PS2glContext.iDepthBuffer >> 5; g_gsContext.ModFlgs.ZBUF_1_Modified = 1;
                g_gsContext.ZBUF_1.PSM = iOldZPSM; g_gsContext.ModFlgs.ZBUF_1_Modified = 1;

                qword.u64Data[0] = 0;
                qword.ubData[8] = 8; GsSendData(0xE, &qword);

                if (g_stBufferInfo.iDepthBufferDepth != 16)
                {
                    PS2glSetInteger(0x422, g_stBufferInfo.iDepthBufferDepth == 24 ? 24 : 16);
                    g_PS2glContext.DepthRange[0] = fOldDepthRange[0];
                    g_PS2glContext.DepthRange[1] = fOldDepthRange[1];
                }

                *(struct tagDrawBufferVector4*)g_PS2glContext.ViewPort = *(struct tagDrawBufferVector4*)vOldViewPort;
                g_PS2glContext.ViewOrg[0] = fOldViewOrg[0];
                g_PS2glContext.ViewOrg[1] = fOldViewOrg[1];
                g_PS2glContext.bMatrixChanged = 1;

                g_gsContext.ModFlgs.SCISSOR_1_Modified = 1;
                GsUpdate();
            }

            if (g_PS2glContext.eDrawBuffer != 0x409)
            {
                g_PS2glContext.eDrawBuffer = mode;

                if (g_stBufferInfo.iAuxBufferSize)
                    PS2glFreeTexBlockSafe(0, g_stBufferInfo.iAuxBufferSize);
                iOldColorClamp = g_gsContext.COLCLAMP.CLAMP;
                iOldMask = g_gsContext.FRAME_1.FBMSK;
                g_gsContext.FRAME_1.FBMSK = 0; g_gsContext.ModFlgs.FRAME_1_Modified = 1;
                iOldPSM = g_gsContext.FRAME_1.PSM;
                g_gsContext.FRAME_1.FBP = g_stBufferInfo.iAuxBufferBase; g_gsContext.ModFlgs.FRAME_1_Modified = 1;
                g_gsContext.FRAME_1.PSM = g_stBufferInfo.iAuxBufferPSM; g_gsContext.ModFlgs.FRAME_1_Modified = 1;

                if (!(g_PS2glContext.usDontUpdateBits & 8))
                {
                    GsUpdate();
                    impPS2glClear(0x4000);
                    iOldDepthFlag = g_PS2glContext.eDepthWriteMask;
                    impPS2glDepthMask(0);
                    g_gsContext.FRAME_1.FBMSK = iOldMask; g_gsContext.ModFlgs.FRAME_1_Modified = 1;
                }

                g_gsContext.COLCLAMP.CLAMP = 0; g_gsContext.ModFlgs.COLCLAMP_Modified = 1;
                GsUpdate();
            }
            break;

        case 0x40A:
            if (g_PS2glContext.eDrawBuffer != 0x40A && g_stBufferInfo.iSecondBufferBase)
            {
                g_PS2glContext.eDrawBuffer = mode;

                if (g_PS2glContext.usDontUpdateBits & 0x10)
                    break;

                if (g_PS2glContext.eDrawBuffer != 0x409)
                {
                    iOldAux1PSM = g_gsContext.FRAME_1.PSM;
                    iOldZPSM = g_gsContext.ZBUF_1.PSM;
                }
                else
                {
                    g_gsContext.COLCLAMP.CLAMP = 1; g_gsContext.ModFlgs.COLCLAMP_Modified = 1;
                    iOldMask = g_gsContext.FRAME_1.FBMSK;
                    g_gsContext.FRAME_1.FBMSK = 0x80808080; g_gsContext.ModFlgs.FRAME_1_Modified = 1;
                    iOldR = g_PS2glContext.vColorClearValue[0];
                    iOldG = g_PS2glContext.vColorClearValue[1];
                    iOldB = g_PS2glContext.vColorClearValue[2];
                    iOldA = g_PS2glContext.vColorClearValue[3];
                    impPS2glClearColor(0.0f, 0.0f, 0.0f, 0.0f);
                    GsUpdate();
                    impPS2glClear(0x4000);
                    g_gsContext.FRAME_1.FBMSK = 0; g_gsContext.ModFlgs.FRAME_1_Modified = 1;
                }

                g_gsContext.FRAME_1.FBP = g_stBufferInfo.iSecondBufferBase; g_gsContext.ModFlgs.FRAME_1_Modified = 1;
                g_gsContext.FRAME_1.FBW = g_stBufferInfo.iSecondBufferWidth >> 6; g_gsContext.ModFlgs.FRAME_1_Modified = 1;
                g_gsContext.FRAME_1.PSM = g_stBufferInfo.iSecondBufferPSM; g_gsContext.ModFlgs.FRAME_1_Modified = 1;
                g_gsContext.XYOFFSET_1.OFX = (0x800 - (g_stBufferInfo.iSecondBufferWidth >> 1)) << 4; g_gsContext.ModFlgs.XYOFFSET_1_Modified = 1;
                g_gsContext.XYOFFSET_1.OFY = (0x800 - (g_stBufferInfo.iSecondBufferHeight >> 1)) << 4; g_gsContext.ModFlgs.XYOFFSET_1_Modified = 1;
                g_gsContext.ZBUF_1.ZBP = g_stBufferInfo.iSecondBufferZBase; g_gsContext.ModFlgs.ZBUF_1_Modified = 1;
                g_gsContext.ZBUF_1.PSM = g_stBufferInfo.iSecondBufferZPSM; g_gsContext.ModFlgs.ZBUF_1_Modified = 1;

                ((anon_35*)&qword)->SCAX0 = 0;
                ((anon_35*)&qword)->SCAX1 = 0x800 - (g_stBufferInfo.iSecondBufferWidth >> 1);
                ((anon_35*)&qword)->SCAY0 = 0;
                ((anon_35*)&qword)->SCAY1 = 0x800 - (g_stBufferInfo.iSecondBufferHeight >> 1);
                qword.ubData[8] = 0x40; GsSendData(0xE, &qword);

                if (g_stBufferInfo.iDepthBufferDepth != 16)
                {
                    fOldDepthRange[0] = g_PS2glContext.DepthRange[0];
                    fOldDepthRange[1] = g_PS2glContext.DepthRange[1];
                    PS2glSetInteger(0x422, 16);
                    impPS2glDepthRange(0.0, 1.0);
                }

                fOldViewOrg[0] = g_PS2glContext.ViewOrg[0];
                fOldViewOrg[1] = g_PS2glContext.ViewOrg[1];
                *(struct tagDrawBufferVector4*)vOldViewPort = *(struct tagDrawBufferVector4*)g_PS2glContext.ViewPort;
                PS2glViewOrg((float)(0x800 - (g_stBufferInfo.iSecondBufferWidth >> 1)), (float)(0x800 - (g_stBufferInfo.iSecondBufferHeight >> 1)));
                impPS2glViewport(0, 0, g_stBufferInfo.iSecondBufferWidth, g_PS2glContext.bFrameMode ? g_stBufferInfo.iSecondBufferHeight * 2 : g_stBufferInfo.iSecondBufferHeight);
                g_PS2glContext.bMatrixChanged = 1;
                GsUpdate();

                if (g_PS2glContext.eDrawBuffer == 0x409)
                {
                    qOldAlpha = *(anon_3*)&g_gsContext.ALPHA_1;
                    g_gsContext.ALPHA_1.A = 2; g_gsContext.ModFlgs.ALPHA_1_Modified = 1;
                    g_gsContext.ALPHA_1.B = 0; g_gsContext.ModFlgs.ALPHA_1_Modified = 1;
                    g_gsContext.ALPHA_1.C = 2; g_gsContext.ModFlgs.ALPHA_1_Modified = 1;
                    g_gsContext.ALPHA_1.D = 1; g_gsContext.ModFlgs.ALPHA_1_Modified = 1;
                    g_gsContext.ALPHA_1.FIX = 0x80; g_gsContext.ModFlgs.ALPHA_1_Modified = 1;
                    qword.i64Data[0] = SCE_GS_SET_TEX0(g_stBufferInfo.iAuxBufferBase << 5, g_stBufferInfo.iScreenWidth >> 6, g_stBufferInfo.iAuxBufferPSM, 10, 9, 1, 0, 0, 0, 0, 0, 0);

                    qword.ubData[8] = 6; GsSendData(0xE, &qword);
                    qword.u64Data[0] = 0x60;
                    qword.ubData[8] = 0x14; GsSendData(0xE, &qword);
                    g_gsContext.FRAME_1.FBMSK = 0xFF000000; g_gsContext.ModFlgs.FRAME_1_Modified = 1;
                    g_gsContext.TEXFLUSH.DATA = 1; g_gsContext.ModFlgs.TEXFLUSH_Modified = 1;

                    internalFullScreenQuad(0x4000, g_PS2glContext.vacurColor[0][0], g_PS2glContext.vacurColor[0][1], g_PS2glContext.vacurColor[0][2], g_PS2glContext.vacurColor[0][3], 0.0f, (float)(g_stBufferInfo.bPlainBufferMode ? g_stBufferInfo.iScreenHeight * 16 : g_stBufferInfo.iScreenHeight * 8), (float)(g_stBufferInfo.iScreenWidth * 16), 0.0f, 1);

                    qOldAlpha.ubData[8] = 0x42; GsSendData(0xE, &qOldAlpha);
                    impPS2glDepthMask(iOldDepthFlag);
                    g_PS2glContext.bTexCubeChanged = 1;
                    g_PS2glContext.abTex2DChanged[0] = 1;
                    g_PS2glContext.abTex1DChanged[0] = 1;

                    g_PS2glContext.vColorClearValue[0] = iOldR;
                    g_PS2glContext.vColorClearValue[1] = iOldG;
                    g_PS2glContext.vColorClearValue[2] = iOldB;
                    g_PS2glContext.vColorClearValue[3] = iOldA;
                    g_gsContext.FRAME_1.FBMSK = iOldMask; g_gsContext.ModFlgs.FRAME_1_Modified = 1;
                    g_gsContext.COLCLAMP.CLAMP = iOldColorClamp; g_gsContext.ModFlgs.COLCLAMP_Modified = 1;
                    GsUpdate();
                }
            }
            break;

        default:
            if (g_PS2glContext.eDrawBuffer == 0x409)
            {
                g_PS2glContext.eDrawBuffer = mode;

                if (!(g_PS2glContext.usDontUpdateBits & 8))
                {
                    g_gsContext.COLCLAMP.CLAMP = 1; g_gsContext.ModFlgs.COLCLAMP_Modified = 1;
                    iOldMask = g_gsContext.FRAME_1.FBMSK;
                    g_gsContext.FRAME_1.FBMSK = 0x80808080; g_gsContext.ModFlgs.FRAME_1_Modified = 1;
                    iOldR = g_PS2glContext.vColorClearValue[0];
                    iOldG = g_PS2glContext.vColorClearValue[1];
                    iOldB = g_PS2glContext.vColorClearValue[2];
                    iOldA = g_PS2glContext.vColorClearValue[3];
                    impPS2glClearColor(0.0f, 0.0f, 0.0f, 0.0f);
                    GsUpdate();
                    impPS2glClear(0x4000);
                    g_gsContext.FRAME_1.FBMSK = 0; g_gsContext.ModFlgs.FRAME_1_Modified = 1;
                }

                g_gsContext.FRAME_1.FBP = g_PS2glContext.iFrameBufferBack >> 5; g_gsContext.ModFlgs.FRAME_1_Modified = 1;
                g_gsContext.FRAME_1.PSM = iOldPSM; g_gsContext.ModFlgs.FRAME_1_Modified = 1;

                qOldAlpha = *(anon_3*)&g_gsContext.ALPHA_1;
                g_gsContext.ALPHA_1.A = 2; g_gsContext.ModFlgs.ALPHA_1_Modified = 1;
                g_gsContext.ALPHA_1.B = 0; g_gsContext.ModFlgs.ALPHA_1_Modified = 1;
                g_gsContext.ALPHA_1.C = 2; g_gsContext.ModFlgs.ALPHA_1_Modified = 1;
                g_gsContext.ALPHA_1.D = 1; g_gsContext.ModFlgs.ALPHA_1_Modified = 1;
                g_gsContext.ALPHA_1.FIX = 0x80; g_gsContext.ModFlgs.ALPHA_1_Modified = 1;
                qword.i64Data[0] = SCE_GS_SET_TEX0(g_stBufferInfo.iAuxBufferBase << 5, g_stBufferInfo.iScreenWidth >> 6, g_stBufferInfo.iAuxBufferPSM, 10, 9, 1, 0, 0, 0, 0, 0, 0);

                qword.ubData[8] = 6; GsSendData(0xE, &qword);
                qword.u64Data[0] = 0x60;
                qword.ubData[8] = 0x14; GsSendData(0xE, &qword);
                g_gsContext.FRAME_1.FBMSK = 0xFF000000; g_gsContext.ModFlgs.FRAME_1_Modified = 1;
                g_gsContext.TEXFLUSH.DATA = 1; g_gsContext.ModFlgs.TEXFLUSH_Modified = 1;

                internalFullScreenQuad(0x4000, g_PS2glContext.vacurColor[0][0], g_PS2glContext.vacurColor[0][1], g_PS2glContext.vacurColor[0][2], g_PS2glContext.vacurColor[0][3], 0.0f, (float)(g_stBufferInfo.bPlainBufferMode ? g_stBufferInfo.iScreenHeight * 16 : g_stBufferInfo.iScreenHeight * 8), (float)(g_stBufferInfo.iScreenWidth * 16), 0.0f, 1);

                qOldAlpha.ubData[8] = 0x42; GsSendData(0xE, &qOldAlpha);
                impPS2glDepthMask(iOldDepthFlag);
                g_PS2glContext.bTexCubeChanged = 1;
                g_PS2glContext.abTex2DChanged[0] = 1;
                g_PS2glContext.abTex1DChanged[0] = 1;

                g_PS2glContext.vColorClearValue[0] = iOldR;
                g_PS2glContext.vColorClearValue[1] = iOldG;
                g_PS2glContext.vColorClearValue[2] = iOldB;
                g_PS2glContext.vColorClearValue[3] = iOldA;
                g_gsContext.FRAME_1.FBMSK = iOldMask; g_gsContext.ModFlgs.FRAME_1_Modified = 1;
                g_gsContext.COLCLAMP.CLAMP = iOldColorClamp; g_gsContext.ModFlgs.COLCLAMP_Modified = 1;
                GsUpdate();
            }
            else if (g_PS2glContext.eDrawBuffer == 0x40A)
            {
                g_PS2glContext.eDrawBuffer = mode;

                if (g_PS2glContext.usDontUpdateBits & 0x10)
                {
                    qword.i64Data[0] = SCE_GS_SET_TEX0(g_stBufferInfo.iSecondBufferBase << 5, g_stBufferInfo.iSecondBufferWidth >> 6, g_stBufferInfo.iSecondBufferPSM, g_stBufferInfo.iSecondBufferWidthPower, g_stBufferInfo.iSecondBufferHeightPower, 1, 0, 0, 0, 0, 0, 0);

                    qword.ubData[8] = 6; GsSendData(0xE, &qword);
                    qword.u64Data[0] = 0x60;
                    qword.ubData[8] = 0x14; GsSendData(0xE, &qword);
                    g_gsContext.TEXFLUSH.DATA = 1; g_gsContext.ModFlgs.TEXFLUSH_Modified = 1;
                    g_PS2glContext.bTexCubeChanged = 0;
                    g_PS2glContext.abTex2DChanged[0] = 0;
                    g_PS2glContext.abTex1DChanged[0] = 0;
                    break;
                }

                g_gsContext.FRAME_1.FBP = g_PS2glContext.iFrameBufferBack >> 5; g_gsContext.ModFlgs.FRAME_1_Modified = 1;
                g_gsContext.FRAME_1.FBW = g_stBufferInfo.iScreenWidth >> 6; g_gsContext.ModFlgs.FRAME_1_Modified = 1;
                g_gsContext.FRAME_1.PSM = iOldAux1PSM; g_gsContext.ModFlgs.FRAME_1_Modified = 1;
                g_gsContext.XYOFFSET_1.OFX = g_stDoubleBuf.draw01.xyoffset1.OFX; g_gsContext.ModFlgs.XYOFFSET_1_Modified = 1;
                g_gsContext.XYOFFSET_1.OFY = g_stDoubleBuf.draw01.xyoffset1.OFY; g_gsContext.ModFlgs.XYOFFSET_1_Modified = 1;
                g_gsContext.ZBUF_1.ZBP = g_PS2glContext.iDepthBuffer >> 5; g_gsContext.ModFlgs.ZBUF_1_Modified = 1;
                g_gsContext.ZBUF_1.PSM = iOldZPSM; g_gsContext.ModFlgs.ZBUF_1_Modified = 1;

                qword.u64Data[0] = 0;
                qword.ubData[8] = 8; GsSendData(0xE, &qword);

                qword.i64Data[0] = SCE_GS_SET_TEX0(g_stBufferInfo.iSecondBufferBase << 5, g_stBufferInfo.iSecondBufferWidth >> 6, g_stBufferInfo.iSecondBufferPSM, g_stBufferInfo.iSecondBufferWidthPower, g_stBufferInfo.iSecondBufferHeightPower, 1, 0, 0, 0, 0, 0, 0);

                qword.ubData[8] = 6; GsSendData(0xE, &qword);
                qword.u64Data[0] = 0x60;
                qword.ubData[8] = 0x14; GsSendData(0xE, &qword);
                g_gsContext.TEXFLUSH.DATA = 1; g_gsContext.ModFlgs.TEXFLUSH_Modified = 1;

                if (g_stBufferInfo.iDepthBufferDepth != 16)
                {
                    PS2glSetInteger(0x422, g_stBufferInfo.iDepthBufferDepth == 24 ? 24 : 16);
                    g_PS2glContext.DepthRange[0] = fOldDepthRange[0];
                    g_PS2glContext.DepthRange[1] = fOldDepthRange[1];
                }

                *(struct tagDrawBufferVector4*)g_PS2glContext.ViewPort = *(struct tagDrawBufferVector4*)vOldViewPort;
                g_PS2glContext.ViewOrg[0] = fOldViewOrg[0];
                g_PS2glContext.ViewOrg[1] = fOldViewOrg[1];
                g_PS2glContext.bMatrixChanged = 1;

                g_gsContext.ModFlgs.SCISSOR_1_Modified = 1;
                g_PS2glContext.bTexCubeChanged = 0;
                g_PS2glContext.abTex2DChanged[0] = 0;
                g_PS2glContext.abTex1DChanged[0] = 0;

                GsUpdate();
            }
            else
            {
                g_PS2glContext.eDrawBuffer = mode;
            }
            break;
    }
}

/* The debug record lists six parameters, but the retail body reads pixels from t2 (the seventh EABI
 * argument register) and the caller passes type in t1, so type is restored here as an unused parameter. */

int sceGsSetDefLoadImage(anon_38* lp, short dbp, short dbw, short dpsm, short x, short y, short w, short h);
int sceGsExecLoadImage(anon_38* lp, unsigned long* srcaddr);
void FlushCache(int operation);

#define PS2GL_LOAD_COLOR(x, y, w, h, src) \
    { \
        anon_38 stLoadImage; \
        switch (g_PS2glContext.eDrawBuffer) \
        { \
            case 0x400: \
            case 0x404: \
            case 0x406: \
                sceGsSetDefLoadImage(&stLoadImage, g_PS2glContext.iFrameBufferFront, 10, 0, x, y, w, h); \
                break; \
            case 0x408: \
                sceGsSetDefLoadImage(&stLoadImage, g_PS2glContext.iFrameBufferFront, 10, 0, x, y, w, h); \
                FlushCache(0); \
                PS2glGsSyncPath(); \
                sceGsExecLoadImage(&stLoadImage, (unsigned long*)(src)); \
                PS2glGsSyncPath(); \
            case 0x401: \
            case 0x402: \
            case 0x403: \
            case 0x405: \
            case 0x407: \
                sceGsSetDefLoadImage(&stLoadImage, g_PS2glContext.iFrameBufferBack, 10, 0, x, y, w, h); \
                break; \
        } \
        FlushCache(0); \
        PS2glGsSyncPath(); \
        sceGsExecLoadImage(&stLoadImage, (unsigned long*)(src)); \
    }

#define PS2GL_LOAD_DEPTH(x, y, w, h, src) \
    { \
        anon_38 stLoadImage; \
        sceGsSetDefLoadImage(&stLoadImage, g_PS2glContext.iDepthBuffer, 10, 0x31, x, y, w, h); \
        FlushCache(0); \
        PS2glGsSyncPath(); \
        sceGsExecLoadImage(&stLoadImage, (unsigned long*)(src)); \
    }

void internalPS2glDrawRgbaPixels(int x, int y, int width, int height, unsigned int format, unsigned int type, void* pixels)
{
    int skipPixels = 0;
    int skipRows = 0;
    int drawWidth = width;
    int drawHeight = height >> 1;
    int destX = x;
    int destY;
    unsigned char bClip = 0;
    int iScreenWidth = g_stBufferInfo.iScreenWidth;
    int iScreenHeight = g_stBufferInfo.iScreenWidth >> 1;
    int row;
    unsigned char* src;

    destY = iScreenHeight - (y >> 1) - drawHeight;

    if (destX < 0)
    {
        bClip = 1;
        skipPixels -= destX;
        drawWidth += destX;
        destX = 0;
    }

    if (destX + drawWidth > iScreenWidth)
    {
        bClip = 1;
        drawWidth -= destX + drawWidth - iScreenWidth;
    }

    if (drawWidth <= 0)
        return;

    if (destY < 0)
    {
        skipRows -= destY;
        drawHeight += destY;
        destY = 0;
    }

    if (destY + drawHeight > iScreenHeight)
    {
        drawHeight -= destY + drawHeight - iScreenHeight;
    }

    if (drawHeight <= 0)
        return;

    switch (format)
    {
        case 0x1908:
        case 0x1902:
            src = (unsigned char*)pixels + (skipRows * width + skipPixels) * 4;

            if (bClip)
            {
                for (row = 0; row < drawHeight; row++)
                {
                    switch (format)
                    {
                        case 0x1908:
                            PS2GL_LOAD_COLOR(x, destY, drawWidth, 1, src);
                            break;
                        case 0x1902:
                            PS2GL_LOAD_DEPTH(x, destY, drawWidth, 1, src);
                            break;
                    }
                    src += width * 4;
                    destY++;
                }
            }
            else
            {
                switch (format)
                {
                    case 0x1908:
                        PS2GL_LOAD_COLOR(x, destY, drawWidth, drawHeight, src);
                        break;
                    case 0x1902:
                        PS2GL_LOAD_DEPTH(x, destY, drawWidth, drawHeight, src);
                        break;
                }
            }
            break;
    }
}

void impPS2glDrawPixels(int width, int height, unsigned int format, unsigned int type, void* pixels)
{
    int y;
    int x;

    if (g_PS2glContext.bRasterPosValid)
    {
        x = (int)(g_PS2glContext.fRasterPos[0] + 0.5f);
        y = (int)(g_PS2glContext.fRasterPos[1] + 0.5f);

        switch (format)
        {
            case 0x1900:
            case 0x1901:
                break;
            case 0x1902:
            case 0x1903:
            case 0x1904:
            case 0x1905:
            case 0x1906:
            case 0x1907:
            case 0x1908:
            case 0x1909:
            case 0x190A:
                internalPS2glDrawRgbaPixels(x, y, width, height, format, type, pixels);
                break;
        }
    }
}

void impPS2glPixelMapfv(void)
{
    /* TODO: decompile from asm/... */
}

void impPS2glPixelMapuiv(void)
{
    /* TODO: decompile from asm/... */
}

void impPS2glPixelMapusv(void)
{
    /* TODO: decompile from asm/... */
}

void impPS2glPixelStoref(void)
{
    /* TODO: decompile from asm/... */
}

void impPS2glPixelStorei(void)
{
    /* TODO: decompile from asm/... */
}

void impPS2glPixelTransferf(void)
{
    /* TODO: decompile from asm/... */
}

void impPS2glPixelTransferi(void)
{
    /* TODO: decompile from asm/... */
}

void impPS2glPixelZoom(void)
{
    /* TODO: decompile from asm/... */
}

void impPS2glRasterPos2d(double x, double y)
{
    float v1[4];
    v1[0] = (float)x;
    v1[1] = (float)y;
    v1[2] = 0.0f;
    v1[3] = 1.0f;
    impPS2glRasterPos4fv(v1);
}

void impPS2glRasterPos2dv(double* v)
{
    float v1[4];
    v1[0] = (float)v[0];
    v1[1] = (float)v[1];
    v1[2] = 0.0f;
    v1[3] = 1.0f;
    impPS2glRasterPos4fv(v1);
}

void impPS2glRasterPos2f(float x, float y)
{
    float v1[4];
    v1[0] = x;
    v1[1] = y;
    v1[2] = 0.0f;
    v1[3] = 1.0f;
    impPS2glRasterPos4fv(v1);
}

void impPS2glRasterPos2fv(float* v)
{
    float v1[4];
    v1[0] = v[0];
    v1[1] = v[1];
    v1[2] = 0.0f;
    v1[3] = 1.0f;
    impPS2glRasterPos4fv(v1);
}

void impPS2glRasterPos2i(int x, int y)
{
    float v1[4];
    v1[0] = (float)x;
    v1[1] = (float)y;
    v1[2] = 0.0f;
    v1[3] = 1.0f;
    impPS2glRasterPos4fv(v1);
}

void impPS2glRasterPos2iv(int* v)
{
    float v1[4];
    v1[0] = (float)v[0];
    v1[1] = (float)v[1];
    v1[2] = 0.0f;
    v1[3] = 1.0f;
    impPS2glRasterPos4fv(v1);
}

void impPS2glRasterPos2s(short x, short y)
{
    float v1[4];
    v1[0] = (float)x;
    v1[1] = (float)y;
    v1[2] = 0.0f;
    v1[3] = 1.0f;
    impPS2glRasterPos4fv(v1);
}

void impPS2glRasterPos2sv(short* v)
{
    float v1[4];
    v1[0] = (float)v[0];
    v1[1] = (float)v[1];
    v1[2] = 0.0f;
    v1[3] = 1.0f;
    impPS2glRasterPos4fv(v1);
}

void impPS2glRasterPos3d(double x, double y, double z)
{
    float v1[4];
    v1[0] = (float)x;
    v1[1] = (float)y;
    v1[2] = (float)z;
    v1[3] = 1.0f;
    impPS2glRasterPos4fv(v1);
}

void impPS2glRasterPos3dv(double* v)
{
    float v1[4];
    v1[0] = (float)v[0];
    v1[1] = (float)v[1];
    v1[2] = (float)v[2];
    v1[3] = 1.0f;
    impPS2glRasterPos4fv(v1);
}

void impPS2glRasterPos3f(float x, float y, float z)
{
    float v1[4];
    v1[0] = x;
    v1[1] = y;
    v1[2] = z;
    v1[3] = 1.0f;
    impPS2glRasterPos4fv(v1);
}

void impPS2glRasterPos3fv(float* v)
{
    float v1[4];
    v1[0] = v[0];
    v1[1] = v[1];
    v1[2] = v[2];
    v1[3] = 1.0f;
    impPS2glRasterPos4fv(v1);
}

void impPS2glRasterPos3i(int x, int y, int z)
{
    float v1[4];
    v1[0] = (float)x;
    v1[1] = (float)y;
    v1[2] = (float)z;
    v1[3] = 1.0f;
    impPS2glRasterPos4fv(v1);
}

void impPS2glRasterPos3iv(int* v)
{
    float v1[4];
    v1[0] = (float)v[0];
    v1[1] = (float)v[1];
    v1[2] = (float)v[2];
    v1[3] = 1.0f;
    impPS2glRasterPos4fv(v1);
}

void impPS2glRasterPos3s(short x, short y, short z)
{
    float v1[4];
    v1[0] = (float)x;
    v1[1] = (float)y;
    v1[2] = (float)z;
    v1[3] = 1.0f;
    impPS2glRasterPos4fv(v1);
}

void impPS2glRasterPos3sv(short* v)
{
    float v1[4];
    v1[0] = (float)v[0];
    v1[1] = (float)v[1];
    v1[2] = (float)v[2];
    v1[3] = 1.0f;
    impPS2glRasterPos4fv(v1);
}

void impPS2glRasterPos4d(double x, double y, double z, double w)
{
    float v1[4];
    v1[0] = (float)x;
    v1[1] = (float)y;
    v1[2] = (float)z;
    v1[3] = (float)w;
    impPS2glRasterPos4fv(v1);
}

void impPS2glRasterPos4dv(double* v)
{
    float v1[4];
    v1[0] = (float)v[0];
    v1[1] = (float)v[1];
    v1[2] = (float)v[2];
    v1[3] = (float)v[3];
    impPS2glRasterPos4fv(v1);
}

void impPS2glRasterPos4f(float x, float y, float z, float w)
{
    float v1[4];
    v1[0] = x;
    v1[1] = y;
    v1[2] = z;
    v1[3] = w;
    impPS2glRasterPos4fv(v1);
}

void sceVu0ApplyMatrix(float* v0, float m0[4][4], float* v1);
float sceVu0InnerProduct(float* v0, float* v1);
void sceVu0UnitMatrix(float m0[4][4]);
void sceVu0AddVector(float* v0, float* v1, float* v2);

/* sqrt.s has no C form under the baseline (MWCC calls sqrtf). */
inline float PS2glRasterSqrt(float x)
{
    float r = x;
    asm { sqrt.s r, r }
    return r;
}

inline int PS2glRasterInsideClipPlanes(float* eye)
{
    unsigned int i;
    unsigned int bit = 1;
    for (i = 0; i < 6; bit <<= 1, i++)
    {
        if (g_PS2glContext.nClipBits & bit)
        {
            if (sceVu0InnerProduct(g_PS2glContext.avClipPlane[i], eye) < 0.0f)
                return 0;
        }
    }
    return 1;
}

inline int PS2glRasterInsideFrustum(float* clip)
{
    if (clip[0] > clip[3] || clip[0] < -clip[3] ||
        clip[1] > clip[3] || clip[1] < -clip[3] ||
        clip[2] > clip[3] || clip[2] < -clip[3])
        return 0;
    return 1;
}

void impPS2glRasterPos4fv(float* v1)
{
    float vScreenOrg[4];
    float vScreenScale[4];
    float v[4];
    float eye[4];
    float clip[4];
    float d;
    float mViewScreen[4][4];

    v[0] = v1[0];
    v[1] = v1[1];
    v[2] = v1[2];
    v[3] = v1[3];

    sceVu0ApplyMatrix(eye, g_PS2glContext.ModelViewMatrix, v);

    if (!PS2glRasterInsideClipPlanes(eye))
    {
        g_PS2glContext.bRasterPosValid = 0;
        return;
    }

    g_PS2glContext.fRasterDistance = PS2glRasterSqrt(eye[0] * eye[0] + eye[1] * eye[1] + eye[2] * eye[2]);

    sceVu0ApplyMatrix(clip, g_PS2glContext.ProjectionMatrix, eye);

    if (!PS2glRasterInsideFrustum(clip))
    {
        g_PS2glContext.bRasterPosValid = 0;
        return;
    }

    vScreenScale[0] = 0.5f * g_PS2glContext.ViewPort[2];
    vScreenScale[1] = 0.5f * g_PS2glContext.ViewPort[3];
    vScreenScale[2] = -0.5f;
    vScreenScale[3] = 0.0f;

    vScreenOrg[0] = 0.0f;
    vScreenOrg[1] = 0.0f;
    vScreenOrg[2] = 1.0f;
    vScreenOrg[3] = 1.0f;

    sceVu0UnitMatrix(mViewScreen);
    mViewScreen[0][0] = 0.5f * g_PS2glContext.ViewPort[2];
    mViewScreen[1][1] = 0.5f * g_PS2glContext.ViewPort[3];
    mViewScreen[2][2] = -0.5f;
    sceVu0AddVector(mViewScreen[3], vScreenScale, vScreenOrg);

    sceVu0ApplyMatrix(clip, mViewScreen, clip);

    d = 1.0f / clip[3];
    g_PS2glContext.fRasterPos[0] = clip[0] * d;
    g_PS2glContext.fRasterPos[1] = 2.0f * (-clip[1] * d);
    g_PS2glContext.fRasterPos[2] = 1.0f - clip[2] * d;
    g_PS2glContext.fRasterPos[3] = clip[3];
    g_PS2glContext.bRasterPosValid = 1;
}

void impPS2glRasterPos4i(int x, int y, int z, int w)
{
    float v1[4];
    v1[0] = (float)x;
    v1[1] = (float)y;
    v1[2] = (float)z;
    v1[3] = (float)w;
    impPS2glRasterPos4fv(v1);
}

void impPS2glRasterPos4iv(int* v)
{
    float v1[4];
    v1[0] = (float)v[0];
    v1[1] = (float)v[1];
    v1[2] = (float)v[2];
    v1[3] = (float)v[3];
    impPS2glRasterPos4fv(v1);
}

void impPS2glRasterPos4s(short x, short y, short z, short w)
{
    float v1[4];
    v1[0] = (float)x;
    v1[1] = (float)y;
    v1[2] = (float)z;
    v1[3] = (float)w;
    impPS2glRasterPos4fv(v1);
}

void impPS2glRasterPos4sv(short* v)
{
    float v1[4];
    v1[0] = (float)v[0];
    v1[1] = (float)v[1];
    v1[2] = (float)v[2];
    v1[3] = (float)v[3];
    impPS2glRasterPos4fv(v1);
}

void impPS2glReadBuffer(unsigned int mode)
{
    g_PS2glContext.eBufferReadMode = mode;
}

/* As with internalPS2glDrawRgbaPixels, the debug record drops the unused type parameter: the retail body
 * reads pixels from t2 (the seventh EABI argument register). */

int sceGsSetDefStoreImage(anon_46* sp, short sbp, short sbw, short spsm, short x, short y, short w, short h);
int sceGsExecStoreImage(anon_46* sp, unsigned long* dstaddr);

#define PS2GL_STORE_COLOR(x, y, w, h, dst) \
    { \
        anon_46 stStoreImage; \
        switch (g_PS2glContext.eBufferReadMode) \
        { \
            case 0x400: \
            case 0x404: \
            case 0x406: \
                sceGsSetDefStoreImage(&stStoreImage, g_PS2glContext.iFrameBufferFront, 10, 0, x, y, w, h); \
                break; \
            case 0x408: \
                sceGsSetDefStoreImage(&stStoreImage, g_PS2glContext.iFrameBufferFront, 10, 0, x, y, w, h); \
                FlushCache(0); \
                PS2glGsSyncPath(); \
                sceGsExecStoreImage(&stStoreImage, (unsigned long*)(dst)); \
                PS2glGsSyncPath(); \
            case 0x401: \
            case 0x402: \
            case 0x403: \
            case 0x405: \
            case 0x407: \
                sceGsSetDefStoreImage(&stStoreImage, g_PS2glContext.iFrameBufferBack, 10, 0, x, y, w, h); \
                break; \
        } \
        FlushCache(0); \
        PS2glGsSyncPath(); \
        sceGsExecStoreImage(&stStoreImage, (unsigned long*)(dst)); \
    }

#define PS2GL_STORE_DEPTH(x, y, w, h, dst) \
    { \
        anon_46 stStoreImage; \
        sceGsSetDefStoreImage(&stStoreImage, g_PS2glContext.iDepthBuffer, 10, 0x31, x, y, w, h); \
        FlushCache(0); \
        PS2glGsSyncPath(); \
        sceGsExecStoreImage(&stStoreImage, (unsigned long*)(dst)); \
    }

void internalReadFastRgbaPixels(int x, int y, int width, int height, unsigned int format, unsigned int type, void* pixels)
{
    int skipPixels = 0;
    int skipRows = 0;
    int drawWidth = width;
    int drawHeight = height >> 1;
    int destX = x;
    int destY;
    unsigned char bClip = 0;
    int iScreenWidth = g_stBufferInfo.iScreenHeight;
    int iScreenHeight = g_stBufferInfo.iScreenWidth >> 1;
    int row;
    unsigned char* src;

    destY = iScreenHeight - (y >> 1) - drawHeight;

    if (destX < 0)
    {
        bClip = 1;
        skipPixels -= destX;
        drawWidth += destX;
        destX = 0;
    }

    if (destX + drawWidth > iScreenWidth)
    {
        bClip = 1;
        drawWidth -= destX + drawWidth - iScreenWidth;
    }

    if (drawWidth <= 0)
        return;

    if (destY < 0)
    {
        skipRows -= destY;
        drawHeight += destY;
        destY = 0;
    }

    if (destY + drawHeight > iScreenHeight)
    {
        drawHeight -= destY + drawHeight - iScreenHeight;
    }

    if (drawHeight <= 0)
        return;

    switch (format)
    {
        case 0x1908:
        case 0x1902:
            src = (unsigned char*)pixels + (skipRows * width + skipPixels) * 4;

            if (bClip)
            {
                for (row = 0; row < drawHeight; row++)
                {
                    switch (format)
                    {
                        case 0x1908:
                            PS2GL_STORE_COLOR(x, destY, drawWidth, 1, src);
                            break;
                        case 0x1902:
                            PS2GL_STORE_DEPTH(x, destY, drawWidth, 1, src);
                            break;
                    }
                    src += width * 4;
                    destY++;
                }
            }
            else
            {
                switch (format)
                {
                    case 0x1908:
                        PS2GL_STORE_COLOR(x, destY, drawWidth, drawHeight, src);
                        break;
                    case 0x1902:
                        PS2GL_STORE_DEPTH(x, destY, drawWidth, drawHeight, src);
                        break;
                }
            }
            break;
    }
}

void impPS2glReadPixels(int x, int y, int width, int height, unsigned int format, unsigned int type, void* pixels)
{
    switch (format)
    {
        case 0x1900:
        case 0x1901:
            break;
        case 0x1902:
        case 0x1903:
        case 0x1904:
        case 0x1905:
        case 0x1906:
        case 0x1907:
        case 0x1908:
        case 0x1909:
        case 0x190A:
            internalReadFastRgbaPixels(x, y, width, height, format, type, pixels);
            break;
    }
}

struct tagAccumVector4 { float f[4]; } __attribute__((aligned(16)));
void impPS2glFinish(void);
void GsFlushBuffer(void);
void internalFullScreenQuad(unsigned int mask, float R, float G, float B, float A, float u1, float v1, float u2, float v2, unsigned char bBlend);

void impPS2glAccum(unsigned int op, float value)
{
    anon_3 qword;
    anon_3 qOldAlpha;
    float vOldColor[4];

    if (g_stBufferInfo.iAccumBufferDepth)
    {
        static int iOldPSM;

        switch (op)
        {
            case 0x100:
            case 0x101:
                value *= 0.5f;
                iOldPSM = g_gsContext.FRAME_1.PSM;
                g_gsContext.FRAME_1.FBP = g_stBufferInfo.iAccumBufferBase; g_gsContext.ModFlgs.FRAME_1_Modified = 1;
                g_gsContext.FRAME_1.PSM = g_stBufferInfo.iAccumBufferPSM; g_gsContext.ModFlgs.FRAME_1_Modified = 1;

                qOldAlpha = *(anon_3*)&g_gsContext.ALPHA_1;
                g_gsContext.ALPHA_1.A = 0; g_gsContext.ModFlgs.ALPHA_1_Modified = 1;
                g_gsContext.ALPHA_1.B = 2; g_gsContext.ModFlgs.ALPHA_1_Modified = 1;
                g_gsContext.ALPHA_1.C = 2; g_gsContext.ModFlgs.ALPHA_1_Modified = 1;
                g_gsContext.ALPHA_1.D = 1; g_gsContext.ModFlgs.ALPHA_1_Modified = 1;
                g_gsContext.ALPHA_1.FIX = 0x80; g_gsContext.ModFlgs.ALPHA_1_Modified = 1;

                qword.i64Data[0] = SCE_GS_SET_TEX0((g_PS2glContext.eBufferReadMode == 0x404) ? g_PS2glContext.iFrameBufferFront : g_PS2glContext.iFrameBufferBack, g_stBufferInfo.iScreenWidth >> 6, iOldPSM, 10, 9, 1, 0, 0, 0, 0, 0, 0);

                qword.ubData[8] = 6; GsSendData(0xE, &qword);
                qword.u64Data[0] = 0;
                qword.ubData[8] = 0x14; GsSendData(0xE, &qword);
                g_gsContext.TEXFLUSH.DATA = 1; g_gsContext.ModFlgs.TEXFLUSH_Modified = 1;
                internalFullScreenQuad(0x4000, value, value, value, value, 0.0f, (float)(g_stBufferInfo.bPlainBufferMode ? g_stBufferInfo.iScreenHeight * 16 : g_stBufferInfo.iScreenHeight * 8), (float)(g_stBufferInfo.iScreenWidth * 16), 0.0f, (op == 0x101) ? 0 : 1);

                qOldAlpha.ubData[8] = 0x42; GsSendData(0xE, &qOldAlpha);

                g_gsContext.FRAME_1.FBP = (g_PS2glContext.eDrawBuffer == 0x404) ? g_PS2glContext.iFrameBufferFront >> 5 : g_PS2glContext.iFrameBufferBack >> 5; g_gsContext.ModFlgs.FRAME_1_Modified = 1;
                g_gsContext.FRAME_1.PSM = iOldPSM; g_gsContext.ModFlgs.FRAME_1_Modified = 1;
                g_PS2glContext.abTex1DChanged[0] = g_PS2glContext.abTex2DChanged[0] = g_PS2glContext.bTexCubeChanged = 1;
                GsUpdate();
                break;

            case 0x104:
                iOldPSM = g_gsContext.FRAME_1.PSM;
                g_gsContext.FRAME_1.FBP = g_stBufferInfo.iAccumBufferBase; g_gsContext.ModFlgs.FRAME_1_Modified = 1;
                g_gsContext.FRAME_1.PSM = g_stBufferInfo.iAccumBufferPSM; g_gsContext.ModFlgs.FRAME_1_Modified = 1;

                qOldAlpha = *(anon_3*)&g_gsContext.ALPHA_1;

                if (value > 0.0f)
                {
                    g_gsContext.ALPHA_1.A = 0; g_gsContext.ModFlgs.ALPHA_1_Modified = 1;
                    g_gsContext.ALPHA_1.B = 2; g_gsContext.ModFlgs.ALPHA_1_Modified = 1;
                }
                else
                {
                    g_gsContext.ALPHA_1.A = 2; g_gsContext.ModFlgs.ALPHA_1_Modified = 1;
                    g_gsContext.ALPHA_1.B = 0; g_gsContext.ModFlgs.ALPHA_1_Modified = 1;
                    value = -value;
                }
                g_gsContext.ALPHA_1.C = 2; g_gsContext.ModFlgs.ALPHA_1_Modified = 1;
                g_gsContext.ALPHA_1.D = 1; g_gsContext.ModFlgs.ALPHA_1_Modified = 1;
                g_gsContext.ALPHA_1.FIX = 0x80; g_gsContext.ModFlgs.ALPHA_1_Modified = 1;
                internalFullScreenQuad(0x4000, value, value, value, value, 0.0f, (float)(g_stBufferInfo.bPlainBufferMode ? g_stBufferInfo.iScreenHeight * 16 : g_stBufferInfo.iScreenHeight * 8), (float)(g_stBufferInfo.iScreenWidth * 16), 0.0f, 3);

                qOldAlpha.ubData[8] = 0x42; GsSendData(0xE, &qOldAlpha);

                g_gsContext.FRAME_1.FBP = (g_PS2glContext.eDrawBuffer == 0x404) ? g_PS2glContext.iFrameBufferFront >> 5 : g_PS2glContext.iFrameBufferBack >> 5; g_gsContext.ModFlgs.FRAME_1_Modified = 1;
                g_gsContext.FRAME_1.PSM = iOldPSM; g_gsContext.ModFlgs.FRAME_1_Modified = 1;
                GsUpdate();
                break;

            case 0x103:
                iOldPSM = g_gsContext.FRAME_1.PSM;
                g_gsContext.FRAME_1.FBP = g_stBufferInfo.iAccumBufferBase; g_gsContext.ModFlgs.FRAME_1_Modified = 1;
                g_gsContext.FRAME_1.PSM = g_stBufferInfo.iAccumBufferPSM; g_gsContext.ModFlgs.FRAME_1_Modified = 1;

                qOldAlpha = *(anon_3*)&g_gsContext.ALPHA_1;
                g_gsContext.ALPHA_1.A = 1; g_gsContext.ModFlgs.ALPHA_1_Modified = 1;
                g_gsContext.ALPHA_1.B = 2; g_gsContext.ModFlgs.ALPHA_1_Modified = 1;
                g_gsContext.ALPHA_1.C = 2; g_gsContext.ModFlgs.ALPHA_1_Modified = 1;
                g_gsContext.ALPHA_1.D = 2; g_gsContext.ModFlgs.ALPHA_1_Modified = 1;
                g_gsContext.ALPHA_1.FIX = (int)(80.0f * value); g_gsContext.ModFlgs.ALPHA_1_Modified = 1;

                internalFullScreenQuad(0x4000, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, (float)(g_stBufferInfo.bPlainBufferMode ? g_stBufferInfo.iScreenHeight * 16 : g_stBufferInfo.iScreenHeight * 8), (float)(g_stBufferInfo.iScreenWidth * 16), 0.0f, 3);

                qOldAlpha.ubData[8] = 0x42; GsSendData(0xE, &qOldAlpha);

                g_gsContext.FRAME_1.FBP = (g_PS2glContext.eDrawBuffer == 0x404) ? g_PS2glContext.iFrameBufferFront >> 5 : g_PS2glContext.iFrameBufferBack >> 5; g_gsContext.ModFlgs.FRAME_1_Modified = 1;
                g_gsContext.FRAME_1.PSM = iOldPSM; g_gsContext.ModFlgs.FRAME_1_Modified = 1;
                GsUpdate();
                break;

            case 0x102:
                if (g_PS2glContext.eDrawBuffer == 0x404)
                {
                    g_gsContext.FRAME_1.FBP = g_PS2glContext.iFrameBufferFront >> 5; g_gsContext.ModFlgs.FRAME_1_Modified = 1;
                }
                impPS2glFinish();
                value *= 0.5f;
                qword.i64Data[0] = SCE_GS_SET_TEX0(g_stBufferInfo.iAccumBufferBase << 5, g_stBufferInfo.iScreenWidth >> 6, g_stBufferInfo.iAccumBufferPSM, 10, 9, 1, 0, 0, 0, 0, 0, 0);

                qword.ubData[8] = 6; GsSendData(0xE, &qword);
                qword.u64Data[0] = 0;
                qword.ubData[8] = 0x14; GsSendData(0xE, &qword);
                g_gsContext.TEXFLUSH.DATA = 1; g_gsContext.ModFlgs.TEXFLUSH_Modified = 1;
                internalFullScreenQuad(0x4000, value, value, value, value, 0.0f, (float)(g_stBufferInfo.bPlainBufferMode ? g_stBufferInfo.iScreenHeight * 16 : g_stBufferInfo.iScreenHeight * 8), (float)(g_stBufferInfo.iScreenWidth * 16), 0.0f, 0);

                g_PS2glContext.abTex1DChanged[0] = g_PS2glContext.abTex2DChanged[0] = g_PS2glContext.bTexCubeChanged = 1;

                if (g_PS2glContext.eDrawBuffer == 0x404)
                {
                    g_gsContext.FRAME_1.FBP = g_PS2glContext.iFrameBufferBack >> 5; g_gsContext.ModFlgs.FRAME_1_Modified = 1;
                }
                GsUpdate();
                break;

            case 0x1500:
                iOldPSM = g_gsContext.FRAME_1.PSM;
                g_gsContext.FRAME_1.FBP = g_stBufferInfo.iAccumBufferBase; g_gsContext.ModFlgs.FRAME_1_Modified = 1;
                g_gsContext.FRAME_1.PSM = g_stBufferInfo.iAccumBufferPSM; g_gsContext.ModFlgs.FRAME_1_Modified = 1;
                *(struct tagAccumVector4*)vOldColor = *(struct tagAccumVector4*)g_PS2glContext.vColorClearValue;
                *(struct tagAccumVector4*)g_PS2glContext.vColorClearValue = *(struct tagAccumVector4*)g_PS2glContext.vAccumClearValue;
                GsUpdate();
                impPS2glClear(0x4000);
                *(struct tagAccumVector4*)g_PS2glContext.vColorClearValue = *(struct tagAccumVector4*)vOldColor;
                g_gsContext.FRAME_1.FBP = (g_PS2glContext.eDrawBuffer == 0x404) ? g_PS2glContext.iFrameBufferFront >> 5 : g_PS2glContext.iFrameBufferBack >> 5; g_gsContext.ModFlgs.FRAME_1_Modified = 1;
                g_gsContext.FRAME_1.PSM = iOldPSM; g_gsContext.ModFlgs.FRAME_1_Modified = 1;
                GsFlushBuffer();
                break;
        }
    }
}

#pragma auto_inline on
#pragma inline_depth(2)
void AE_CopyScreen(void)
{
    AE_DrawWindow(0.0f, 0.0f, 100.0f, 100.0f, 0.5f, 0.5f, 0.5f, 0.5f, 0.0f, 0.0f, 1.0f, 1.0f);
}

void AE_SimpleBlur(int Counter)
{
    /* A const local here (folded after inlining) is what reproduces
     * retail's constant scheduling; all-literal arguments do not. */
    const float fX2 = 1.875f;
    AE_DrawWindowWithoutOptimization(0.0f, 0.66964287f, 100.0f, 100.0f + 0.66964287f, 0.5f, 0.5f, 0.5f, 0.5f, 0.0f, 0.0f, 1.0f, 1.0f);
    AE_DrawWindowWithoutOptimization(0.46875f, 0.0f, 100.0f + 0.46875f, 100.0f, 0.5f, 0.5f, 0.5f, 0.5f, 0.0f, 0.0f, 1.0f, 1.0f);
    if (--Counter)
    {
        AE_DrawWindowWithoutOptimization(0.0f, 1.7857143f, 100.0f, 100.0f + 1.7857143f, 0.5f, 0.5f, 0.5f, 0.5f, 0.0f, 0.0f, 1.0f, 1.0f);
        AE_DrawWindowWithoutOptimization(1.25f, 0.0f, 100.0f + 1.25f, 100.0f, 0.5f, 0.5f, 0.5f, 0.5f, 0.0f, 0.0f, 1.0f, 1.0f);
        if (--Counter)
        {
            AE_DrawWindowWithoutOptimization(0.0f, 2.6785715f, 100.0f, 100.0f + 2.6785715f, 0.5f, 0.5f, 0.5f, 0.5f, 0.0f, 0.0f, 1.0f, 1.0f);
            AE_DrawWindowWithoutOptimization(fX2, 0.0f, 100.0f + fX2, 100.0f, 0.5f, 0.5f, 0.5f, 0.5f, 0.0f, 0.0f, 1.0f, 1.0f);
        }
    }
}

void AE_SimpleBlurWithOptimization(int Counter)
{
    /* A const local here (folded after inlining) is what reproduces
     * retail's constant scheduling; all-literal arguments do not. */
    const float fX2 = 1.875f;
    AE_DrawWindow(0.0f, 0.66964287f, 100.0f, 100.0f + 0.66964287f, 0.5f, 0.5f, 0.5f, 0.5f, 0.0f, 0.0f, 1.0f, 1.0f);
    AE_DrawWindow(0.46875f, 0.0f, 100.0f + 0.46875f, 100.0f, 0.5f, 0.5f, 0.5f, 0.5f, 0.0f, 0.0f, 1.0f, 1.0f);
    if (--Counter)
    {
        AE_DrawWindow(0.0f, 1.7857143f, 100.0f, 100.0f + 1.7857143f, 0.5f, 0.5f, 0.5f, 0.5f, 0.0f, 0.0f, 1.0f, 1.0f);
        AE_DrawWindow(1.25f, 0.0f, 100.0f + 1.25f, 100.0f, 0.5f, 0.5f, 0.5f, 0.5f, 0.0f, 0.0f, 1.0f, 1.0f);
        if (--Counter)
        {
            AE_DrawWindow(0.0f, 2.6785715f, 100.0f, 100.0f + 2.6785715f, 0.5f, 0.5f, 0.5f, 0.5f, 0.0f, 0.0f, 1.0f, 1.0f);
            AE_DrawWindow(fX2, 0.0f, 100.0f + fX2, 100.0f, 0.5f, 0.5f, 0.5f, 0.5f, 0.0f, 0.0f, 1.0f, 1.0f);
        }
    }
}

void AE_DrawWindow(float x1, float y1, float x2, float y2, float r, float g, float b, float a, float u1, float v1, float u2, float v2)
{
    float fY1 = 100.0f - y1;
    float fY2 = 100.0f - y2;
    u1 *= (float)(g_stBufferInfo.iScreenWidth * 16);
    u2 *= (float)(g_stBufferInfo.iScreenWidth * 16);
    if (g_stBufferInfo.bPlainBufferMode)
    {
        v1 *= (float)(g_stBufferInfo.iScreenHeight * 16);
        v2 *= (float)(g_stBufferInfo.iScreenHeight * 16);
    }
    else
    {
        v1 *= (float)(g_stBufferInfo.iScreenHeight * 8);
        v2 *= (float)(g_stBufferInfo.iScreenHeight * 8);
    }
    internalFullScreenQuadJeff(0x4000, x1, fY1, x2, fY2, r, g, b, a, u1, v1, u2, v2);
}

void AE_DrawWindowWithoutOptimization(float x1, float y1, float x2, float y2, float r, float g, float b, float a, float u1, float v1, float u2, float v2)
{
    y1 = 100.0f - y1;
    y2 = 100.0f - y2;
    u1 *= (float)(g_stBufferInfo.iScreenWidth * 16);
    u2 *= (float)(g_stBufferInfo.iScreenWidth * 16);
    if (g_stBufferInfo.bPlainBufferMode)
    {
        v1 *= (float)(g_stBufferInfo.iScreenHeight * 16);
        v2 *= (float)(g_stBufferInfo.iScreenHeight * 16);
    }
    else
    {
        v1 *= (float)(g_stBufferInfo.iScreenHeight * 8);
        v2 *= (float)(g_stBufferInfo.iScreenHeight * 8);
    }
    internalFullScreenQuadJeffWithoutOptimization(0x4000, x1, y1, x2, y2, r, g, b, a, u1, v1, u2, v2);
}

void AE_SetGS(int vA, int vB, int vC, int vD, unsigned int vFIX)
{
    g_gsContext.ALPHA_1.A = vA; g_gsContext.ModFlgs.ALPHA_1_Modified = 1;
    g_gsContext.ALPHA_1.B = vB; g_gsContext.ModFlgs.ALPHA_1_Modified = 1;
    g_gsContext.ALPHA_1.C = vC; g_gsContext.ModFlgs.ALPHA_1_Modified = 1;
    g_gsContext.ALPHA_1.D = vD; g_gsContext.ModFlgs.ALPHA_1_Modified = 1;
    g_gsContext.ALPHA_1.FIX = vFIX; g_gsContext.ModFlgs.ALPHA_1_Modified = 1;
}

void AE_Begin(void)
{
    AE_g_iOldPSM = g_gsContext.FRAME_1.PSM;
    AE_g_iOldBP = g_gsContext.FRAME_1.FBP;
    AE_g_iOldMSK = g_gsContext.FRAME_1.FBMSK;
    if (g_stBufferInfo.iAuxBufferSize)
        PS2glFreeTexBlockSafe(0, g_stBufferInfo.iAuxBufferSize);
    AE_g_bOldDepthTest = PS2glIsEnabled(0xB71);
    PS2glDisable(0xB71);
    AE_g_qOldAlpha = *(anon_3*)&g_gsContext.ALPHA_1;
}

void AE_End(void)
{
    g_gsContext.FRAME_1.FBP = AE_g_iOldBP; g_gsContext.ModFlgs.FRAME_1_Modified = 1;
    g_gsContext.FRAME_1.PSM = AE_g_iOldPSM; g_gsContext.ModFlgs.FRAME_1_Modified = 1;
    g_gsContext.FRAME_1.FBMSK = AE_g_iOldMSK; g_gsContext.ModFlgs.FRAME_1_Modified = 1;
    g_PS2glContext.abTex1DChanged[0] = g_PS2glContext.abTex2DChanged[0] = g_PS2glContext.bTexCubeChanged = 1;
    if (AE_g_bOldDepthTest)
        PS2glEnable(0xB71);
    AE_g_qOldAlpha.ubData[8] = 0x42; GsSendData(0xE, &AE_g_qOldAlpha);
    *(anon_3*)&g_gsContext.ALPHA_1 = AE_g_qOldAlpha;
    GsUpdate();
    AE_g_UseAlphaTestValues = 0;
}

void AE_InternalGetBPandPSMFromID(int BufferID, unsigned long* pDestBP, unsigned long* pDestPSM)
{
    unsigned long DestPSM;
    unsigned long DestBP;
    anon_44 dispfb;

    switch (BufferID)
    {
    case 0:
        *(unsigned long*)&dispfb = *(unsigned long*)&g_stDoubleBuf.disp[0].dispfb;
        DestBP = g_PS2glContext.iFrameBufferBack >> 5;
        DestPSM = dispfb.PSM;
        break;
    case 1:
        *(unsigned long*)&dispfb = *(unsigned long*)&g_stDoubleBuf.disp[0].dispfb;
        DestBP = g_PS2glContext.iFrameBufferFront >> 5;
        DestPSM = dispfb.PSM;
        break;
    case 2:
        DestBP = g_stBufferInfo.iAuxBufferBase;
        DestPSM = g_stBufferInfo.iAuxBufferPSM;
        break;
    case 3:
        DestBP = g_stDoubleBuf.draw01.zbuf1.ZBP;
        if (g_stBufferInfo.iDepthBufferDepth == 16)
        {
            DestPSM = g_stBufferInfo.iAuxBufferPSM;
        }
        else
        {
            *(unsigned long*)&dispfb = *(unsigned long*)&g_stDoubleBuf.disp[0].dispfb;
            DestPSM = dispfb.PSM;
        }
        break;
    case 4:
        DestBP = g_stDoubleBuf.draw01.zbuf1.ZBP;
        *(unsigned long*)&dispfb = *(unsigned long*)&g_stDoubleBuf.disp[0].dispfb;
        DestPSM = dispfb.PSM;
        break;
    default:
        DestBP = AE_g_iOldBP;
        DestPSM = AE_g_iOldPSM;
        break;
    }
    *pDestBP = DestBP;
    *pDestPSM = DestPSM;
}

int AE_GetZBufferBase(void)
{
    return g_stDoubleBuf.draw01.zbuf1.ZBP;
}

void AE_SetTexture(int BufferID)
{
    anon_3 qword;
    unsigned long DestBP;
    unsigned long DestPSM;

    qword.u64Data[0] = 0;
    qword.u64Data[1] = 0;
    AE_InternalGetBPandPSMFromID(BufferID, &DestBP, &DestPSM);
    qword.u64Data[0] = SCE_GS_SET_TEX0(DestBP << 5, g_stBufferInfo.iScreenWidth >> 6, DestPSM, 10, 9, 1, 0, 0, 0, 0, 0, 0);
    qword.ubData[8] = 6;
    GsSendData(0xE, &qword);
    qword.u64Data[0] = 0x60;
    qword.ubData[8] = 0x14;
    GsSendData(0xE, &qword);
    GsUpdate();
    g_gsContext.TEXFLUSH.DATA = 1; g_gsContext.ModFlgs.TEXFLUSH_Modified = 1;
}

void AE_SetTextureNoAlpha(int BufferID)
{
    anon_3 qword;
    unsigned long DestBP;
    unsigned long DestPSM;

    qword.u64Data[0] = 0;
    qword.u64Data[1] = 0;
    AE_InternalGetBPandPSMFromID(BufferID, &DestBP, &DestPSM);
    qword.u64Data[0] = SCE_GS_SET_TEX0(DestBP << 5, g_stBufferInfo.iScreenWidth >> 6, DestPSM, 10, 9, 0, 0, 0, 0, 0, 0, 0);
    qword.ubData[8] = 6;
    GsSendData(0xE, &qword);
    qword.u64Data[0] = 0x60;
    qword.ubData[8] = 0x14;
    GsSendData(0xE, &qword);
    GsUpdate();
    g_gsContext.TEXFLUSH.DATA = 1; g_gsContext.ModFlgs.TEXFLUSH_Modified = 1;
}

void AE_SetTextureNoBilinear(int BufferID)
{
    anon_3 qword;
    unsigned long DestBP;
    unsigned long DestPSM;

    qword.u64Data[0] = 0;
    qword.u64Data[1] = 0;
    AE_InternalGetBPandPSMFromID(BufferID, &DestBP, &DestPSM);
    qword.u64Data[0] = SCE_GS_SET_TEX0(DestBP << 5, g_stBufferInfo.iScreenWidth >> 6, DestPSM, 10, 9, 0, 0, 0, 0, 0, 0, 0);
    qword.ubData[8] = 6;
    GsSendData(0xE, &qword);
    qword.u64Data[0] = 0;
    qword.ubData[8] = 0x14;
    GsSendData(0xE, &qword);
    GsUpdate();
    g_gsContext.TEXFLUSH.DATA = 1; g_gsContext.ModFlgs.TEXFLUSH_Modified = 1;
}

void AE_SetDrawTarget(int BufferID)
{
    unsigned long DestBP;
    unsigned long DestPSM;
    AE_InternalGetBPandPSMFromID(BufferID, &DestBP, &DestPSM);
    g_gsContext.FRAME_1.FBP = DestBP; g_gsContext.ModFlgs.FRAME_1_Modified = 1;
    g_gsContext.FRAME_1.PSM = DestPSM; g_gsContext.ModFlgs.FRAME_1_Modified = 1;
    GsUpdate();
}

#pragma auto_inline reset
void impPS2glDepthMask(unsigned char flag);
void internalFullScreenQuadJeffSpecialPAL_512_512(void);
void internalFullScreenQuadJeffSpecialNTSC_640_448(void);

void AE_MoveGreenToAlpha(void)
{
    anon_3 qword;
    unsigned long DestBP;
    unsigned long DestPSM;

    impPS2glDepthMask(0);

    AE_InternalGetBPandPSMFromID(0, &DestBP, &DestPSM);

    g_gsContext.FRAME_1.FBP = DestBP; g_gsContext.ModFlgs.FRAME_1_Modified = 1;
    g_gsContext.FRAME_1.FBMSK = 0; g_gsContext.ModFlgs.FRAME_1_Modified = 1;
    g_gsContext.FRAME_1.PSM = 2; g_gsContext.ModFlgs.FRAME_1_Modified = 1;
    g_gsContext.FRAME_1.FBW = g_stBufferInfo.iScreenWidth >> 6; g_gsContext.ModFlgs.FRAME_1_Modified = 1;

    g_gsContext.ALPHA_1.A = 0; g_gsContext.ModFlgs.ALPHA_1_Modified = 1; g_gsContext.ALPHA_1.B = 2; g_gsContext.ModFlgs.ALPHA_1_Modified = 1; g_gsContext.ALPHA_1.C = 2; g_gsContext.ModFlgs.ALPHA_1_Modified = 1; g_gsContext.ALPHA_1.D = 2; g_gsContext.ModFlgs.ALPHA_1_Modified = 1; g_gsContext.ALPHA_1.FIX = 0x80; g_gsContext.ModFlgs.ALPHA_1_Modified = 1;

    qword.u64Data[0] = 0;
    qword.u64Data[1] = 0;

    qword.ubData[8] = 0x45; GsSendData(0xE, &qword);
    qword.u64Data[0] = SCE_GS_SET_TEX0(DestBP << 5, g_stBufferInfo.iScreenWidth >> 6, 2, (g_stBufferInfo.iScreenWidth == 512) ? 9 : 10, 10, 1, 1, 0, 0, 0, 0, 0);
    qword.ubData[8] = 6; GsSendData(0xE, &qword);
    qword.u64Data[0] = 0;
    qword.u64Data[1] = 0;
    qword.ubData[8] = 0x14; GsSendData(0xE, &qword);

    g_gsContext.SCISSOR_1.SCAX0 = 0; g_gsContext.ModFlgs.SCISSOR_1_Modified = 1;
    g_gsContext.SCISSOR_1.SCAX1 = g_stBufferInfo.iScreenWidth - 1; g_gsContext.ModFlgs.SCISSOR_1_Modified = 1;
    g_gsContext.SCISSOR_1.SCAY0 = 0; g_gsContext.ModFlgs.SCISSOR_1_Modified = 1;
    if (g_PS2glContext.bFrameMode == 1)
    {
        g_gsContext.SCISSOR_1.SCAY1 = g_stBufferInfo.iScreenHeight * 2 - 1; g_gsContext.ModFlgs.SCISSOR_1_Modified = 1;
    }
    else
    {
        g_gsContext.SCISSOR_1.SCAY1 = g_stBufferInfo.iScreenHeight * 2 - 1; g_gsContext.ModFlgs.SCISSOR_1_Modified = 1;
    }
    GsUpdate();
    g_gsContext.TEXFLUSH.DATA = 1; g_gsContext.ModFlgs.TEXFLUSH_Modified = 1;
    GsUpdate();

    if (g_stBufferInfo.iScreenWidth == 512)
    {
        internalFullScreenQuadJeffSpecialPAL_512_512();
    }
    else
    {
        internalFullScreenQuadJeffSpecialNTSC_640_448();
    }

    GsUpdate();
}

void AE_CopyBackBufferOnScreen(void)
{
    AE_Begin();
    AE_SetTextureNoAlpha(0);
    AE_SetDrawTarget(1);
    AE_SetGS(0, 2, 2, 2, 0x80);
    AE_CopyScreen();
    AE_End();
}

void plyPS2glAccum(anon_29* param0)
{
    impPS2glAccum(*(unsigned int*)param0, ((float*)param0)[1]);
}
