/* D:\dev\R3\Version13\ps2\PS2GL20\Src\PS2GL\PS2GL_Texture.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct defAttribViewportBit defAttribViewportBit;
typedef struct _sceDmaTag _sceDmaTag;
typedef struct anon_25 anon_25;
typedef struct tagGLprimbuf tagGLprimbuf;
typedef struct tagGLtexblock tagGLtexblock;
typedef struct tag_GLtexture_image tag_GLtexture_image;
typedef struct anon_0 anon_0;
typedef struct anon_1 anon_1;
typedef struct anon_2 anon_2;
typedef struct anon_3 anon_3;
typedef struct anon_10 anon_10;
typedef struct anon_18 anon_18;
typedef struct anon_8 anon_8;
typedef struct tagGsLoadImage tagGsLoadImage;
typedef struct anon_4 anon_4;
typedef struct tagGLtexindex tagGLtexindex;
typedef struct anon_5 anon_5;
typedef struct anon_6 anon_6;
typedef struct anon_7 anon_7;
typedef struct anon_9 anon_9;
typedef struct anon_30 anon_30;
typedef struct anon_37 anon_37;
typedef struct anon_23 anon_23;
typedef struct anon_31 anon_31;
typedef struct anon_16 anon_16;
typedef struct tagGsSetTex tagGsSetTex;
typedef struct anon_12 anon_12;
typedef struct anon_35 anon_35;
typedef struct anon_26 anon_26;
typedef struct anon_45 anon_45;
typedef struct anon_24 anon_24;
typedef struct anon_48 anon_48;
typedef struct anon_19 anon_19;
typedef struct anon_11 anon_11;
typedef struct tag_GLtexture tag_GLtexture;
typedef struct tagListNodeSingle tagListNodeSingle;
typedef struct tag_stTexPackage tag_stTexPackage;
typedef struct anon_13 anon_13;
typedef union unFunction unFunction;
typedef struct tagGLlistnode tagGLlistnode;
typedef struct tagListData tagListData;
typedef struct anon_14 anon_14;
typedef struct anon_17 anon_17;
typedef struct tagListNode tagListNode;
typedef struct _GL_BUFFERINFO _GL_BUFFERINFO;
typedef struct tagGLtexname tagGLtexname;
typedef struct anon_20 anon_20;
typedef struct tag_GLtexture_set tag_GLtexture_set;
typedef struct tag_GLlight tag_GLlight;
typedef struct tag_GLmaterial tag_GLmaterial;
typedef struct tagGLlistpool tagGLlistpool;
typedef struct tagGLArrayInfo tagGLArrayInfo;
typedef struct tagGLcontext tagGLcontext;
typedef struct anon_38 anon_38;
typedef struct anon_49 anon_49;
typedef struct anon_32 anon_32;
typedef struct anon_21 anon_21;
typedef struct anon_22 anon_22;
typedef struct anon_27 anon_27;
typedef union anon_28 anon_28;
typedef struct anon_29 anon_29;
typedef struct anon_33 anon_33;
typedef struct anon_39 anon_39;
typedef struct anon_50 anon_50;
typedef struct anon_42 anon_42;
typedef struct anon_43 anon_43;
typedef struct anon_46 anon_46;
typedef struct anon_34 anon_34;
typedef struct anon_36 anon_36;
typedef struct tagstVIFCode tagstVIFCode;
typedef struct tagsceGsReg tagsceGsReg;
typedef struct anon_40 anon_40;
typedef struct tagGLlistcalls tagGLlistcalls;
typedef struct anon_41 anon_41;
typedef struct anon_44 anon_44;
typedef struct anon_47 anon_47;
typedef struct anon_51 anon_51;
typedef struct tagGScontext tagGScontext;
typedef struct tagGLlistdatas tagGLlistdatas;

struct _sceDmaTag {
    unsigned short qwc; /* +0x0 */
    unsigned char mark; /* +0x2 */
    unsigned char id; /* +0x3 */
    _sceDmaTag* next; /* +0x4 */
    unsigned int p[2]; /* +0x8 */
};

struct anon_25 {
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
    anon_25 tagGif; /* +0x30 */
    int vData[4]; /* +0x40 */
};

struct tagGLtexblock {
    unsigned int nTexID : 10; /* bit 0, byte +0x0 */
    int nStart : 11; /* bit 10, byte +0x0 */
    int nLength : 11; /* bit 21, byte +0x0 */
};

struct tag_GLtexture_image {
    unsigned int target; /* +0x0 */
    int inputComponents; /* +0x4 */
    int width; /* +0x8 */
    int height; /* +0xc */
    unsigned int format; /* +0x10 */
    void* pixels; /* +0x14 */
    void* pixelsAux; /* +0x18 */
    int cbPixels; /* +0x1c */
    int cbPixelsAux; /* +0x20 */
    unsigned char pixelsChanged; /* +0x24 */
    unsigned char bConverted; /* +0x25 */
    unsigned char bUserMaintain; /* +0x26 */
    unsigned int uiSpan; /* +0x28 */
};

struct anon_0 {
    unsigned long CBW : 6; /* bit 0, byte +0x0 */
    unsigned long COU : 6; /* bit 6, byte +0x0 */
    unsigned long COV : 10; /* bit 12, byte +0x0 */
    unsigned long pad22 : 42; /* bit 22, byte +0x0 */
};

struct anon_1 {
    float vObjectBS[4]; /* +0x0 */
    unsigned char bFinalCompile; /* +0x10 */
    unsigned int mode; /* +0x14 */
    tagGLprimbuf* pPrimBuf; /* +0x18 */
};

struct anon_2 {
    unsigned long MSK : 2; /* bit 0, byte +0x0 */
    unsigned long pad02 : 62; /* bit 2, byte +0x0 */
};

struct anon_3 {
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

struct anon_10 {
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

struct anon_18 {
    unsigned long RRW : 12; /* bit 0, byte +0x0 */
    unsigned long pad12 : 20; /* bit 12, byte +0x0 */
    unsigned long RRH : 12; /* bit 32, byte +0x0 */
    unsigned long pad44 : 20; /* bit 44, byte +0x0 */
};

struct anon_8 {
    unsigned long XDR : 2; /* bit 0, byte +0x0 */
    unsigned long pad02 : 62; /* bit 2, byte +0x0 */
};

struct tagGsLoadImage {
    anon_25 gifTag; /* +0x0 */
    anon_3 bitbltbuf; /* +0x10 */
    long bitbltbufaddr; /* +0x18 */
    anon_10 trxpos; /* +0x20 */
    long trxposaddr; /* +0x28 */
    anon_18 trxreg; /* +0x30 */
    long trxregaddr; /* +0x38 */
    anon_8 trxdir; /* +0x40 */
    long trxdiraddr; /* +0x48 */
};

struct anon_4 {
    unsigned long pad00 : 56; /* bit 0, byte +0x0 */
    unsigned long F : 8; /* bit 56, byte +0x0 */
};

struct tagGLtexindex {
    unsigned int nTexID : 10; /* bit 0, byte +0x0 */
    int nStart : 11; /* bit 10, byte +0x0 */
};

struct anon_5 {
    unsigned long pad00; /* +0x0 */
};

struct anon_6 {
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
    unsigned long FCR : 8; /* bit 0, byte +0x0 */
    unsigned long FCG : 8; /* bit 8, byte +0x0 */
    unsigned long FCB : 8; /* bit 16, byte +0x0 */
    unsigned long pad24 : 40; /* bit 24, byte +0x0 */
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

struct anon_30 {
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

struct anon_23 {
    unsigned long TBP1 : 14; /* bit 0, byte +0x0 */
    unsigned long TBW1 : 6; /* bit 14, byte +0x0 */
    unsigned long TBP2 : 14; /* bit 20, byte +0x0 */
    unsigned long TBW2 : 6; /* bit 34, byte +0x0 */
    unsigned long TBP3 : 14; /* bit 40, byte +0x0 */
    unsigned long TBW3 : 6; /* bit 54, byte +0x0 */
    unsigned long pad60 : 4; /* bit 60, byte +0x0 */
};

struct anon_31 {
    unsigned long TBP4 : 14; /* bit 0, byte +0x0 */
    unsigned long TBW4 : 6; /* bit 14, byte +0x0 */
    unsigned long TBP5 : 14; /* bit 20, byte +0x0 */
    unsigned long TBW5 : 6; /* bit 34, byte +0x0 */
    unsigned long TBP6 : 14; /* bit 40, byte +0x0 */
    unsigned long TBW6 : 6; /* bit 54, byte +0x0 */
    unsigned long pad60 : 4; /* bit 60, byte +0x0 */
};

struct anon_16 {
    unsigned long WMS : 2; /* bit 0, byte +0x0 */
    unsigned long WMT : 2; /* bit 2, byte +0x0 */
    unsigned long MINU : 10; /* bit 4, byte +0x0 */
    unsigned long MAXU : 10; /* bit 14, byte +0x0 */
    unsigned long MINV : 10; /* bit 24, byte +0x0 */
    unsigned long MAXV : 10; /* bit 34, byte +0x0 */
    unsigned long pad44 : 20; /* bit 44, byte +0x0 */
};

struct tagGsSetTex {
    anon_25 gifTag; /* +0x0 */
    anon_5 texflush; /* +0x10 */
    long texflushaddr; /* +0x18 */
    anon_30 tex0; /* +0x20 */
    long tex0addr; /* +0x28 */
    anon_37 tex1; /* +0x30 */
    long tex1addr; /* +0x38 */
    anon_23 miptbp1; /* +0x40 */
    long miptbp1addr; /* +0x48 */
    anon_31 miptbp2; /* +0x50 */
    long miptbp2addr; /* +0x58 */
    anon_16 clamp; /* +0x60 */
    long clampaddr; /* +0x68 */
};

struct anon_12 {
    unsigned long FBP : 9; /* bit 0, byte +0x0 */
    unsigned long pad09 : 7; /* bit 9, byte +0x0 */
    unsigned long FBW : 6; /* bit 16, byte +0x0 */
    unsigned long pad22 : 2; /* bit 22, byte +0x0 */
    unsigned long PSM : 6; /* bit 24, byte +0x0 */
    unsigned long pad30 : 2; /* bit 30, byte +0x0 */
    unsigned long FBMSK : 32; /* bit 32, byte +0x0 */
};

struct anon_35 {
    unsigned long ZBP : 9; /* bit 0, byte +0x0 */
    unsigned long pad09 : 15; /* bit 9, byte +0x0 */
    unsigned long PSM : 4; /* bit 24, byte +0x0 */
    unsigned long pad28 : 4; /* bit 28, byte +0x0 */
    unsigned long ZMSK : 1; /* bit 32, byte +0x0 */
    unsigned long pad33 : 31; /* bit 33, byte +0x0 */
};

struct anon_26 {
    unsigned long OFX : 16; /* bit 0, byte +0x0 */
    unsigned long pad16 : 16; /* bit 16, byte +0x0 */
    unsigned long OFY : 16; /* bit 32, byte +0x0 */
    unsigned long pad48 : 16; /* bit 48, byte +0x0 */
};

struct anon_45 {
    unsigned long AC : 1; /* bit 0, byte +0x0 */
    unsigned long pad01 : 63; /* bit 1, byte +0x0 */
};

struct anon_24 {
    unsigned long CLAMP : 1; /* bit 0, byte +0x0 */
    unsigned long pad01 : 63; /* bit 1, byte +0x0 */
};

struct anon_48 {
    unsigned long DTHE : 1; /* bit 0, byte +0x0 */
    unsigned long pad01 : 63; /* bit 1, byte +0x0 */
};

struct anon_19 {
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

struct anon_11 {
    anon_12 frame2; /* +0x0 */
    unsigned long frame2addr; /* +0x8 */
    anon_35 zbuf2; /* +0x10 */
    long zbuf2addr; /* +0x18 */
    anon_26 xyoffset2; /* +0x20 */
    long xyoffset2addr; /* +0x28 */
    anon_6 scissor2; /* +0x30 */
    long scissor2addr; /* +0x38 */
    anon_45 prmodecont; /* +0x40 */
    long prmodecontaddr; /* +0x48 */
    anon_24 colclamp; /* +0x50 */
    long colclampaddr; /* +0x58 */
    anon_48 dthe; /* +0x60 */
    long dtheaddr; /* +0x68 */
    anon_19 test2; /* +0x70 */
    long test2addr; /* +0x78 */
};

struct tag_GLtexture {
    float vTexBorderColor[4]; /* +0x0 */
    unsigned int eDimension; /* +0x10 */
    unsigned int eTexFilterMin; /* +0x14 */
    unsigned int eTexFilterMag; /* +0x18 */
    unsigned int eTexWrapS; /* +0x1c */
    unsigned int eTexWrapT; /* +0x20 */
    tag_GLtexture_image* Image[7]; /* +0x24 */
    int iClutOffset; /* +0x40 */
    int iClutSize; /* +0x44 */
    void* clut; /* +0x48 */
    unsigned char bClutUserMaintain; /* +0x4c */
};

struct tagListNodeSingle {
    unsigned int nIndex; /* +0x0 */
    tagListData* pData; /* +0x4 */
};

struct tag_stTexPackage {
    _sceDmaTag tagDmaHead; /* +0x0 */
    anon_25 tagGifHead; /* +0x10 */
    _sceDmaTag tagDmaData; /* +0x20 */
};

struct anon_13 {
    unsigned int R : 8; /* bit 0, byte +0x0 */
    unsigned int G : 8; /* bit 8, byte +0x0 */
    unsigned int B : 8; /* bit 16, byte +0x0 */
    unsigned int p0 : 8; /* bit 24, byte +0x0 */
    unsigned int p1; /* +0x4 */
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

struct anon_14 {
    unsigned int ID; /* +0x0 */
    unsigned int IDMSK; /* +0x4 */
};

struct anon_17 {
    float S; /* +0x0 */
    float T; /* +0x4 */
};

struct tagListNode {
    tagListNode* pNext; /* +0x0 */
    unsigned int nIndex; /* +0x4 */
    int iSize; /* +0x8 */
    int apData[1]; /* +0xc */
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

struct anon_20 {
    unsigned int ID; /* +0x0 */
    unsigned int IDMSK; /* +0x4 */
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
    anon_25* pGifTagFan; /* +0x6bf8 */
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
    anon_25* pGifTagBuf0; /* +0x6c5c */
    anon_25* pGifTagBuf1; /* +0x6c60 */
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

struct anon_49 {
    unsigned int R : 8; /* bit 0, byte +0x0 */
    unsigned int G : 8; /* bit 8, byte +0x0 */
    unsigned int B : 8; /* bit 16, byte +0x0 */
    unsigned int A : 8; /* bit 24, byte +0x0 */
    float Q; /* +0x4 */
};

struct anon_32 {
    unsigned long X : 16; /* bit 0, byte +0x0 */
    unsigned long Y : 16; /* bit 16, byte +0x0 */
    unsigned long Z : 32; /* bit 32, byte +0x0 */
};

struct anon_21 {
    anon_19 testa; /* +0x0 */
    long testaaddr; /* +0x8 */
    anon_38 prim; /* +0x10 */
    long primaddr; /* +0x18 */
    anon_49 rgbaq; /* +0x20 */
    long rgbaqaddr; /* +0x28 */
    anon_32 xyz2a; /* +0x30 */
    long xyz2aaddr; /* +0x38 */
    anon_32 xyz2b; /* +0x40 */
    long xyz2baddr; /* +0x48 */
    anon_19 testb; /* +0x50 */
    long testbaddr; /* +0x58 */
};

struct anon_22 {
    unsigned long U : 14; /* bit 0, byte +0x0 */
    unsigned long pad14 : 2; /* bit 14, byte +0x0 */
    unsigned long V : 14; /* bit 16, byte +0x0 */
    unsigned long pad30 : 34; /* bit 30, byte +0x0 */
};

struct anon_27 {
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

union anon_28 {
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

struct anon_29 {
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

struct anon_33 {
    unsigned long X : 16; /* bit 0, byte +0x0 */
    unsigned long Y : 16; /* bit 16, byte +0x0 */
    unsigned long Z : 24; /* bit 32, byte +0x0 */
    unsigned long F : 8; /* bit 56, byte +0x0 */
};

struct anon_39 {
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

struct anon_50 {
    unsigned int INT : 1; /* bit 0, byte +0x0 */
    unsigned int FFMD : 1; /* bit 1, byte +0x0 */
    unsigned int DPMS : 2; /* bit 2, byte +0x0 */
    unsigned int p0 : 28; /* bit 4, byte +0x0 */
    unsigned int p1; /* +0x4 */
};

struct anon_42 {
    unsigned int FBP : 9; /* bit 0, byte +0x0 */
    unsigned int FBW : 6; /* bit 9, byte +0x0 */
    unsigned int PSM : 5; /* bit 15, byte +0x0 */
    unsigned int p0 : 12; /* bit 20, byte +0x0 */
    unsigned int DBX : 11; /* bit 0, byte +0x4 */
    unsigned int DBY : 11; /* bit 11, byte +0x4 */
    unsigned int p1 : 10; /* bit 22, byte +0x4 */
};

struct anon_43 {
    anon_39 pmode; /* +0x0 */
    anon_50 smode2; /* +0x8 */
    unsigned long dispfb; /* +0x10 */
    anon_9 display; /* +0x18 */
    anon_13 bgcolor; /* +0x20 */
};

struct anon_46 {
    anon_12 frame1; /* +0x0 */
    unsigned long frame1addr; /* +0x8 */
    anon_35 zbuf1; /* +0x10 */
    long zbuf1addr; /* +0x18 */
    anon_26 xyoffset1; /* +0x20 */
    long xyoffset1addr; /* +0x28 */
    anon_6 scissor1; /* +0x30 */
    long scissor1addr; /* +0x38 */
    anon_45 prmodecont; /* +0x40 */
    long prmodecontaddr; /* +0x48 */
    anon_24 colclamp; /* +0x50 */
    long colclampaddr; /* +0x58 */
    anon_48 dthe; /* +0x60 */
    long dtheaddr; /* +0x68 */
    anon_19 test1; /* +0x70 */
    long test1addr; /* +0x78 */
};

struct anon_34 {
    anon_43 disp[2]; /* +0x0 */
    anon_25 giftag0; /* +0x50 */
    anon_46 draw01; /* +0x60 */
    anon_11 draw02; /* +0xe0 */
    anon_21 clear0; /* +0x160 */
    anon_25 giftag1; /* +0x1c0 */
    anon_46 draw11; /* +0x1d0 */
    anon_11 draw12; /* +0x250 */
    anon_21 clear1; /* +0x2d0 */
};

struct anon_36 {
    unsigned long PABE : 1; /* bit 0, byte +0x0 */
    unsigned long pad01 : 63; /* bit 1, byte +0x0 */
};

struct tagstVIFCode {
    unsigned short IMMEDIATE; /* +0x0 */
    unsigned char NUM; /* +0x2 */
    unsigned char CMD; /* +0x3 */
};

struct tagsceGsReg {
    unsigned long DATA; /* +0x0 */
};

struct anon_40 {
    unsigned long pad00 : 20; /* bit 0, byte +0x0 */
    unsigned long PSM : 6; /* bit 20, byte +0x0 */
    unsigned long pad26 : 11; /* bit 26, byte +0x0 */
    unsigned long CBP : 14; /* bit 37, byte +0x0 */
    unsigned long CPSM : 4; /* bit 51, byte +0x0 */
    unsigned long CSM : 1; /* bit 55, byte +0x0 */
    unsigned long CSA : 5; /* bit 56, byte +0x0 */
    unsigned long CLD : 3; /* bit 61, byte +0x0 */
};

struct tagGLlistcalls {
    tagGLlistcalls* pNext; /* +0x0 */
    unsigned int cbCalls; /* +0x4 */
    tagGLlistnode aNodes[1]; /* +0x8 */
};

struct anon_41 {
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
    unsigned char _extractor_padding_anon41[6]; /* +0x2..0x7 */
};

struct anon_44 {
    unsigned long TA0 : 8; /* bit 0, byte +0x0 */
    unsigned long pad08 : 7; /* bit 8, byte +0x0 */
    unsigned long AEM : 1; /* bit 15, byte +0x0 */
    unsigned long pad16 : 16; /* bit 16, byte +0x0 */
    unsigned long TA1 : 8; /* bit 32, byte +0x0 */
    unsigned long pad40 : 24; /* bit 40, byte +0x0 */
};

struct anon_47 {
    unsigned long A : 2; /* bit 0, byte +0x0 */
    unsigned long B : 2; /* bit 2, byte +0x0 */
    unsigned long C : 2; /* bit 4, byte +0x0 */
    unsigned long D : 2; /* bit 6, byte +0x0 */
    unsigned long pad8 : 24; /* bit 8, byte +0x0 */
    unsigned long FIX : 8; /* bit 32, byte +0x0 */
    unsigned long pad40 : 24; /* bit 40, byte +0x0 */
};

struct anon_51 {
    unsigned long FBA : 1; /* bit 0, byte +0x0 */
    unsigned long pad01 : 63; /* bit 1, byte +0x0 */
};

struct tagGScontext {
    anon_38 PRIM; /* +0x0 */
    anon_49 RGBAQ; /* +0x8 */
    anon_17 ST; /* +0x10 */
    anon_22 UV; /* +0x18 */
    anon_33 XYZF2; /* +0x20 */
    anon_32 XYZ2; /* +0x28 */
    anon_30 TEX0_1; /* +0x30 */
    anon_30 TEX0_2; /* +0x38 */
    anon_16 CLAMP_1; /* +0x40 */
    anon_16 CLAMP_2; /* +0x48 */
    anon_4 FOG; /* +0x50 */
    anon_33 XYZF3; /* +0x58 */
    anon_32 XYZ3; /* +0x60 */
    anon_37 TEX1_1; /* +0x68 */
    anon_37 TEX1_2; /* +0x70 */
    anon_40 TEX2_1; /* +0x78 */
    anon_40 TEX2_2; /* +0x80 */
    anon_26 XYOFFSET_1; /* +0x88 */
    anon_26 XYOFFSET_2; /* +0x90 */
    anon_45 PRMODECONT; /* +0x98 */
    anon_41 PRMODE; /* +0xa0 */
    anon_0 TEXCLUT; /* +0xa8 */
    anon_2 SCANMSK; /* +0xb0 */
    anon_23 MIPTBP1_1; /* +0xb8 */
    anon_23 MIPTBP1_2; /* +0xc0 */
    anon_31 MIPTBP2_1; /* +0xc8 */
    anon_31 MIPTBP2_2; /* +0xd0 */
    anon_44 TEXA; /* +0xd8 */
    anon_7 FOGCOL; /* +0xe0 */
    tagsceGsReg TEXFLUSH; /* +0xe8 */
    anon_6 SCISSOR_1; /* +0xf0 */
    anon_6 SCISSOR_2; /* +0xf8 */
    anon_47 ALPHA_1; /* +0x100 */
    anon_47 ALPHA_2; /* +0x108 */
    anon_27 DIMX; /* +0x110 */
    anon_48 DTHE; /* +0x118 */
    anon_24 COLCLAMP; /* +0x120 */
    anon_19 TEST_1; /* +0x128 */
    anon_19 TEST_2; /* +0x130 */
    anon_36 PABE; /* +0x138 */
    anon_51 FBA_1; /* +0x140 */
    anon_51 FBA_2; /* +0x148 */
    anon_12 FRAME_1; /* +0x150 */
    anon_12 FRAME_2; /* +0x158 */
    anon_35 ZBUF_1; /* +0x160 */
    anon_35 ZBUF_2; /* +0x168 */
    anon_3 BITBLTBUF; /* +0x170 */
    anon_10 TRXPOS; /* +0x178 */
    anon_18 TRXREG; /* +0x180 */
    anon_8 TRXDIR; /* +0x188 */
    tagsceGsReg HWREG; /* +0x190 */
    anon_14 SIGNAL; /* +0x198 */
    tagsceGsReg FINISH; /* +0x1a0 */
    anon_20 LABEL; /* +0x1a8 */
    anon_29 ModFlgs; /* +0x1b0 */
    anon_29 GlobalModFlgs; /* +0x1b8 */
    anon_28 PackageBuffer[518]; /* +0x1c0 */
    int iBufCount; /* +0x2220 */
    anon_28* pqCurrent; /* +0x2224 */
    anon_25* pCurTag; /* +0x2228 */
    signed char iRegs; /* +0x222c */
};

struct tagGLlistdatas {
    tagGLlistdatas* pNext; /* +0x0 */
    int apData[3]; /* +0x4 */
};

/* 16-byte aligned float vector, copied as a single quadword. */
typedef struct { float f[4]; } __attribute__((aligned(16))) quad;

static int TEX_LEVEL_SIZE[10] = { 1, 2, 4, 8, 16, 32, 64, 128, 256, 512 };
static int TEX_LEVEL_BASE[10] = { 599, 297, 146, 71, 34, 16, 7, 3, 1, 0 };
int iCubeMapMode;
int iCubeMapType;
int iCubeMapFaceMask;
int iCubeMapFaces[3];
int bCubeMapAddition;
int iCubeMapCount;
float CubeMapNSave[3][4];
float CubeMapAbsNSave[3][4];
int CubeMapTSave;
float g_mModelView[4][4];
tagGLcontext g_PS2glContext;
void* (*PS2glAllocator)(int);
int PS2glAllocator64;
void (*PS2glLiberator)(void*);
tagGScontext g_gsContext;
_GL_BUFFERINFO g_stBufferInfo;
anon_34 g_stDoubleBuf;

/* impPS2glTexParameter* expand these helpers two levels deep. */
#pragma inline_depth(4)

/* addr: 0x00176180  size: 292 bytes */
int BlockConv4to32(unsigned char* p_input, unsigned char* p_output)
{
    unsigned int i, j, k, i0, i2;
    unsigned int index0, index1;
    unsigned char c_in, c_out, *pIn;
    static int lut[256] = {
        0, 68, 8, 76, 16, 84, 24, 92, 1, 69, 9, 77, 17, 85, 25, 93,
        2, 70, 10, 78, 18, 86, 26, 94, 3, 71, 11, 79, 19, 87, 27, 95,
        4, 64, 12, 72, 20, 80, 28, 88, 5, 65, 13, 73, 21, 81, 29, 89,
        6, 66, 14, 74, 22, 82, 30, 90, 7, 67, 15, 75, 23, 83, 31, 91,
        32, 100, 40, 108, 48, 116, 56, 124, 33, 101, 41, 109, 49, 117, 57, 125,
        34, 102, 42, 110, 50, 118, 58, 126, 35, 103, 43, 111, 51, 119, 59, 127,
        36, 96, 44, 104, 52, 112, 60, 120, 37, 97, 45, 105, 53, 113, 61, 121,
        38, 98, 46, 106, 54, 114, 62, 122, 39, 99, 47, 107, 55, 115, 63, 123,
        4, 64, 12, 72, 20, 80, 28, 88, 5, 65, 13, 73, 21, 81, 29, 89,
        6, 66, 14, 74, 22, 82, 30, 90, 7, 67, 15, 75, 23, 83, 31, 91,
        0, 68, 8, 76, 16, 84, 24, 92, 1, 69, 9, 77, 17, 85, 25, 93,
        2, 70, 10, 78, 18, 86, 26, 94, 3, 71, 11, 79, 19, 87, 27, 95,
        36, 96, 44, 104, 52, 112, 60, 120, 37, 97, 45, 105, 53, 113, 61, 121,
        38, 98, 46, 106, 54, 114, 62, 122, 39, 99, 47, 107, 55, 115, 63, 123,
        32, 100, 40, 108, 48, 116, 56, 124, 33, 101, 41, 109, 49, 117, 57, 125,
        34, 102, 42, 110, 50, 118, 58, 126, 35, 103, 43, 111, 51, 119, 59, 127,
    };

    pIn = p_input;
    index1 = 0;
    for (k = 0; k < 4; k++)
    {
        index0 = (k % 2) * 128;
        for (i = 0; i < 16; i++)
        {
            for (j = 0; j < 4; j++)
            {
                c_out = 0x00;

                i0 = lut[index0++];
                i2 = (i0 & 0x1) * 4;
                c_in = (pIn[i0 / 2] & (0x0f << i2)) >> i2;
                c_out = c_out | c_in;

                i0 = lut[index0++];
                i2 = (i0 & 0x1) * 4;
                c_in = (pIn[i0 / 2] & (0x0f << i2)) >> i2;
                c_out = c_out | ((c_in << 4) & 0xf0);

                p_output[index1++] = c_out;
            }
        }
        pIn += 64;
    }
    return 0;
}

inline tag_GLtexture* PS2glGetTargetTexture(unsigned int target)
{
    tag_GLtexture** ppTex;

    switch (target)
    {
    case 0xDE0: ppTex = &g_PS2glContext.aTexName[g_PS2glContext.anCurTexName1D[g_PS2glContext.iCurTextureSet]].pTex1D; break;
    case 0xDE1: ppTex = &g_PS2glContext.aTexName[g_PS2glContext.anCurTexName2D[g_PS2glContext.iCurTextureSet]].pTex2D; break;
    case 0x8513: ppTex = &g_PS2glContext.aTexName[g_PS2glContext.anCurTexName2D[0]].pTexCube; break;
    default: return 0;
    }
    if (!*ppTex)
    {
        *ppTex = (tag_GLtexture*)PS2glAllocator(0x50);
        memset(*ppTex, 0, 0x50);
    }
    return *ppTex;
}

inline void PS2glTexMarkChanged(unsigned int target)
{
    switch (target)
    {
    case 0xDE0: g_PS2glContext.abTex1DChanged[g_PS2glContext.iCurTextureSet] = 1; break;
    case 0xDE1: g_PS2glContext.abTex2DChanged[g_PS2glContext.iCurTextureSet] = 1; break;
    case 0x8513:
    case 0x8515:
    case 0x8516:
    case 0x8517:
    case 0x8518:
    case 0x8519:
    case 0x851A: g_PS2glContext.bTexCubeChanged = 1; break;
    }
}

inline void PS2glTexSetParameter(unsigned int target, unsigned int pname, int param)
{
    tag_GLtexture* pTex;

    pTex = PS2glGetTargetTexture(target);
    if (!pTex)
        return;
    switch (pname)
    {
    case 0x2800: pTex->eTexFilterMag = param; break;
    case 0x2801: pTex->eTexFilterMin = param; break;
    case 0x2802: pTex->eTexWrapS = param; break;
    case 0x2803: pTex->eTexWrapT = param; break;
    }
    PS2glTexMarkChanged(target);
}

void PS2glUpdateTexIndex(int iLevelByTexSize);
void PS2glTexCopyImage(tag_GLtexture_image* pTexImage, unsigned char* pixels, int xOffset, int yOffset, int width, int height, int border, unsigned int format, unsigned int type);
tagGLtexblock* PS2glFreeTexBlock(int iBlock, int iSize);
int PS2glTexImageConv8to32();
int PS2glTexImageConv4to32();
inline tag_GLtexture_image* PS2glGetTargetTexImage(unsigned int target, int level)
{
    tag_GLtexture* pTex;
    tag_GLtexture_image** ppImage;

    pTex = PS2glGetTargetTexture(target);
    if (level >= 7)
        return 0;
    if (!pTex)
        return 0;
    ppImage = (tag_GLtexture_image**)((char*)pTex->Image + (level << 2));
    if (!*ppImage)
    {
        *ppImage = (tag_GLtexture_image*)PS2glAllocator(0x2c);
        memset(*ppImage, 0, 0x2c);
        (*ppImage)->target = target;
    }
    return *ppImage;
}

inline void PS2glTexUnload(unsigned int target)
{
    tagGLtexname* pName;
    unsigned int nName;
    int iSize;

    switch (target)
    {
    case 0xDE0: nName = g_PS2glContext.anCurTexName1D[g_PS2glContext.iCurTextureSet]; break;
    case 0xDE1: nName = g_PS2glContext.anCurTexName2D[g_PS2glContext.iCurTextureSet]; break;
    case 0x8513:
    case 0x8515:
    case 0x8516:
    case 0x8517:
    case 0x8518:
    case 0x8519:
    case 0x851A: nName = g_PS2glContext.nCurTexNameCube; break;
    default: nName = 0; break;
    }
    pName = &g_PS2glContext.aTexName[nName];
    if (pName->bResident)
    {
        iSize = g_PS2glContext.aBlockMap[pName->iTexBlock].nLength;
        if (PS2glFreeTexBlock(pName->iTexBlock, -1))
            PS2glUpdateTexIndex(iSize);
    }
    pName->bResident = 0;
}

inline int PS2glTexBytesPerPixel(unsigned int format)
{
    switch (format)
    {
    case 0x80E4: return 1;
    case 0x80E5: return 1;
    case 0x8057: return 2;
    case 0x8051: return 4;
    case 0x8058: return 4;
    }
    return 0;
}

void PS2glUpdateScreenTexture(void);
void PS2glUpdateTexParameter(unsigned int target);
int PS2glAllocTexMem(int iTexSize, unsigned int nTexID);
void PS2glTexUpdateClut(tag_GLtexture* pTexture, unsigned int uiAddress);
void PS2glTexUpdateImage(tag_GLtexture_image* pTexImage, unsigned int level, unsigned char bResident);

inline void PS2glTexUnloadName(unsigned int nName)
{
    tagGLtexname* pName;
    int iSize;

    pName = &g_PS2glContext.aTexName[nName];
    if (pName->bResident)
    {
        iSize = g_PS2glContext.aBlockMap[pName->iTexBlock].nLength;
        if (PS2glFreeTexBlock(pName->iTexBlock, -1))
            PS2glUpdateTexIndex(iSize);
    }
    pName->bResident = 0;
}

inline void PS2glTexSubImage(unsigned int target, int level, int xoffset, int yoffset, int width, int height, unsigned int format, unsigned int type, void* pixels)
{
    tag_GLtexture_image* pTexImage;

    pTexImage = PS2glGetTargetTexImage(target, level);
    if (!pTexImage)
        return;
    if (xoffset < 0 || yoffset < 0 || width <= 0 || xoffset + width > pTexImage->width || yoffset + height > pTexImage->height)
        return;
    if (pTexImage->target == 0x8513)
        yoffset += (target - 0x8515) * height;
    PS2glTexCopyImage(pTexImage, (unsigned char*)pixels, xoffset, yoffset, width, height, 0, format, type);
    PS2glTexUnload(target);
    PS2glTexMarkChanged(target);
}

/* GL_TEXTURE_GEN_MODE: store the generation mode of one coordinate. */
#define PS2GL_TEXGEN_MODE_SWITCH(pTex, coord, pname, value) \
    if (pname == 0x2500) \
        switch (coord) \
        { \
        case 0x2000: (pTex)->nTexGenModeS = (value); break; \
        case 0x2001: (pTex)->nTexGenModeT = (value); break; \
        case 0x2002: (pTex)->nTexGenModeR = (value); break; \
        case 0x2003: (pTex)->nTexGenModeQ = (value); break; \
        }

void impPS2glTexGenfv(unsigned int coord, unsigned int pname, float* params);
void PS2glFreeTexture(tag_GLtexture* pTexture);
void GsTransferTexture(unsigned char* pixels, int iWidth, int iHeight, int iUnitSize);
void dmaSendGsPackage(void* pPackage, unsigned long ulLength);

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void impPS2glPushAttrib(unsigned int mask);
void PS2glVU1TexCoordsCubeMappingVectorTo2D(tagGLcontext* pctx);
void PS2glVU1ListTexCoordsCubeMappingVectorTo2D(tagGLprimbuf* pPrimBuf);
void impPS2glGetColorTableParameterfvEXT(unsigned int target, unsigned int pname, float* params);
void impPS2glGetColorTableParameterivEXT(unsigned int target, unsigned int pname, int* params);
void impPS2glGetColorTableEXT(unsigned int target, unsigned int format, unsigned int type, unsigned int* pDstData);
void impPS2glColorSubTableEXT(unsigned int target, int start, int count, unsigned int format, unsigned int type, unsigned int* pSrcData);
void impPS2glColorTableEXT(unsigned int target, unsigned int internalformat, int width, unsigned int format, unsigned int type, unsigned int* pSrcData);
int PS2glAllocTexMem(int iTexSize, unsigned int nTexID);
tagGLtexblock* PS2glFreeTexBlock(int iBlock, int iSize);
void PS2glFreeTexBlockSafe(int iBlock, int iSize);
void PS2glUpdateTexIndex(int iLevelByTexSize);
void impPS2glTexParameteri(unsigned int target, unsigned int pname, int param);
void impPS2glTexParameteriv(unsigned int target, unsigned int pname, int* params);
void impPS2glTexParameterfv(unsigned int target, unsigned int pname, float* params);
void impPS2glTexParameterf(unsigned int target, unsigned int pname, float param);
void impPS2glTexImage2D(unsigned int target, int level, int components, int width, int height, int border, unsigned int format, unsigned int type, void* pixels);
void impPS2glTexImage1D(unsigned int target, int level, int components, int width, int border, unsigned int format, unsigned int type, void* pixels);
void PS2glTexCopyImage(tag_GLtexture_image* pTexImage, unsigned char* pixels, int xOffset, int yOffset, int width, int height, int border, unsigned int format, unsigned int type);
void PS2glUpdateTexture(unsigned int target);
void PS2glUpdateScreenTexture(void);
void PS2glTexUpdateClut(tag_GLtexture* pTexture, unsigned int uiAddress);
void PS2glTexUpdateImage(tag_GLtexture_image* pTexImage, unsigned int level, unsigned char bResident);
void PS2glComplanationCubeMap(unsigned char* pixels, tag_GLtexture_image* pTexImage);
void GsTransferTexture(unsigned char* pixels, int iWidth, int iHeight, int iUnitSize);
void PS2glUpdateTexParameter(unsigned int target);
void impPS2glTexGeniv(unsigned int coord, unsigned int pname, int* params);
void impPS2glTexGenfv(unsigned int coord, unsigned int pname, float* params);
void impPS2glTexGendv(unsigned int coord, unsigned int pname, double* params);
void impPS2glTexGend(unsigned int coord, unsigned int pname, double param);
void impPS2glTexGenf(unsigned int coord, unsigned int pname, float param);
void impPS2glTexGeni(unsigned int coord, unsigned int pname, int param);
void impPS2glTexEnviv(unsigned int target, unsigned int pname, int* params);
void impPS2glTexEnvfv(unsigned int target, unsigned int pname, float* params);
void impPS2glTexEnvf(unsigned int target, unsigned int pname, float param);
void impPS2glTexEnvi(unsigned int target, unsigned int pname, int param);
void impPS2glTexSubImage2D(unsigned int target, int level, int xoffset, int yoffset, int width, int height, unsigned int format, unsigned int type, void* pixels);
void impPS2glTexSubImage1D(unsigned int target, int level, int xoffset, int width, unsigned int format, unsigned int type, void* pixels);
void impPS2glCopyTexSubImage2D(void);
void impPS2glCopyTexSubImage1D(void);
void impPS2glCopyTexImage2D(void);
void impPS2glCopyTexImage1D(void);
void impPS2glBindTexture(unsigned int target, unsigned int texture);
void impPS2glPrioritizeTextures(int n, unsigned int* textures, float* priorities);
unsigned char impPS2glAreTexturesResident(int n, unsigned int* textures, unsigned char* residences);
void impPS2glDeleteTextures(int n, unsigned int* textures);
void PS2glFreeTexture(tag_GLtexture* pTexture);
void impPS2glGenTextures(int n, unsigned int* textures);
int impPS2glIsTexture(unsigned int texture);
int PS2glTexImageConv8to32(int width, int height, unsigned char* p_input, unsigned char* p_output);
int PS2glTexImageConv4to32(int width, int height, unsigned char* p_input, unsigned char* p_output);
int PageConv8to32(int width, int height, unsigned char* p_input, unsigned char* p_output);
int PageConv4to32(int width, int height, unsigned char* p_input, unsigned char* p_output);
int BlockConv8to32(unsigned char* p_input, unsigned char* p_output);

void PS2glUpdateTexIndex(int iLevelByTexSize);

extern void PS2glUpdateTexIndex(int iLength);


int BlockConv8to32(unsigned char* p_input, unsigned char* p_output)
{
    static int lut[128] = {
        0, 36, 8, 44, 1, 37, 9, 45, 2, 38, 10, 46, 3, 39, 11, 47,
        4, 32, 12, 40, 5, 33, 13, 41, 6, 34, 14, 42, 7, 35, 15, 43,
        16, 52, 24, 60, 17, 53, 25, 61, 18, 54, 26, 62, 19, 55, 27, 63,
        20, 48, 28, 56, 21, 49, 29, 57, 22, 50, 30, 58, 23, 51, 31, 59,
        4, 32, 12, 40, 5, 33, 13, 41, 6, 34, 14, 42, 7, 35, 15, 43,
        0, 36, 8, 44, 1, 37, 9, 45, 2, 38, 10, 46, 3, 39, 11, 47,
        20, 48, 28, 56, 21, 49, 29, 57, 22, 50, 30, 58, 23, 51, 31, 59,
        16, 52, 24, 60, 17, 53, 25, 61, 18, 54, 26, 62, 19, 55, 27, 63,
    };
    unsigned char* pIn;
    unsigned int index1;
    unsigned int index0;
    unsigned int i0;
    unsigned int k;
    unsigned int i;

    k = 0;
    pIn = p_input;
    for (index0 = 0; index0 < 4; index0++)
    {
        i0 = (index0 & 1) * 64;
        for (index1 = 0; index1 < 16; index1++)
        {
            for (i = 0; i < 4; i++)
                p_output[k++] = pIn[lut[i0++]];
        }
        pIn += 64;
    }
    return 0;
}

int PageConv4to32(int width, int height, unsigned char* p_input, unsigned char* p_output)
{
    static unsigned int block_table4[32] = {
        0, 2, 8, 10, 1, 3, 9, 11,
        4, 6, 12, 14, 5, 7, 13, 15,
        16, 18, 24, 26, 17, 19, 25, 27,
        20, 22, 28, 30, 21, 23, 29, 31,
    };
    static unsigned int block_table32[32] = {
        0, 1, 4, 5, 16, 17, 20, 21,
        2, 3, 6, 7, 18, 19, 22, 23,
        8, 9, 12, 13, 24, 25, 28, 29,
        10, 11, 14, 15, 26, 27, 30, 31,
    };
    int index0;
    int index1;
    int i;
    int j;
    int k;
    unsigned int* index32_h;
    unsigned int* index32_v;
    unsigned int in_block_nb;
    unsigned char input_block[256];
    unsigned char output_block[256];
    unsigned char* pi0;
    unsigned char* pi1;
    unsigned char* po0;
    unsigned char* po1;
    int n_width;
    int n_height;

    index32_h = (unsigned int*)PS2glAllocator(0x80);
    index32_v = (unsigned int*)PS2glAllocator(0x80);
    index1 = 0;
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 8; j++)
        {
            index0 = block_table32[index1];
            index32_h[index0] = j;
            index32_v[index0] = i;
            index1++;
        }
    }

    n_width = width / 32;
    n_height = height / 16;

    memset(input_block, 0, 256);
    memset(output_block, 0, 256);

    for (i = 0; i < n_height; i++)
    {
        index0 = i * 16;
        for (j = 0; j < n_width; j++)
        {
            index1 = j * 16;
            pi0 = input_block;
            pi1 = p_input + index0 * 64 + index1;
            in_block_nb = block_table4[j + i * n_width];
            for (k = 0; k < 16; k++)
            {
                memcpy(pi0, pi1, 16);
                pi0 += 16;
                pi1 += 64;
            }
            BlockConv4to32(input_block, output_block);
            po0 = output_block;
            po1 = p_output + index32_v[in_block_nb] * 2048 + index32_h[in_block_nb] * 32;
            for (k = 0; k < 8; k++)
            {
                memcpy(po1, po0, 32);
                po0 += 32;
                po1 += 256;
            }
        }
    }

    PS2glLiberator(index32_h);
    PS2glLiberator(index32_v);
    return 0;
}

int PageConv8to32(int width, int height, unsigned char* p_input, unsigned char* p_output)
{
    static unsigned int block_table8[32] = {
        0, 1, 4, 5, 16, 17, 20, 21,
        2, 3, 6, 7, 18, 19, 22, 23,
        8, 9, 12, 13, 24, 25, 28, 29,
        10, 11, 14, 15, 26, 27, 30, 31,
    };
    static unsigned int block_table32[32] = {
        0, 1, 4, 5, 16, 17, 20, 21,
        2, 3, 6, 7, 18, 19, 22, 23,
        8, 9, 12, 13, 24, 25, 28, 29,
        10, 11, 14, 15, 26, 27, 30, 31,
    };
    int index0;
    int index1;
    int i;
    int j;
    int k;
    unsigned int* index32_h;
    unsigned int* index32_v;
    unsigned int in_block_nb;
    unsigned char input_block[256];
    unsigned char output_block[256];
    unsigned char* pi0;
    unsigned char* pi1;
    unsigned char* po0;
    unsigned char* po1;
    int n_width;
    int n_height;

    index32_h = (unsigned int*)PS2glAllocator(0x80);
    index32_v = (unsigned int*)PS2glAllocator(0x80);
    index1 = 0;
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 8; j++)
        {
            index0 = block_table32[index1];
            index32_h[index0] = j;
            index32_v[index0] = i;
            index1++;
        }
    }

    n_width = width / 16;
    n_height = height / 16;

    memset(input_block, 0, 256);
    memset(output_block, 0, 256);

    for (i = 0; i < n_height; i++)
    {
        index0 = i * 16;
        for (j = 0; j < n_width; j++)
        {
            index1 = j * 16;
            pi0 = input_block;
            pi1 = p_input + index0 * 128 + index1;
            in_block_nb = block_table8[j + i * n_width];
            for (k = 0; k < 16; k++)
            {
                memcpy(pi0, pi1, 16);
                pi0 += 16;
                pi1 += 128;
            }
            BlockConv8to32(input_block, output_block);
            po0 = output_block;
            po1 = p_output + index32_v[in_block_nb] * 2048 + index32_h[in_block_nb] * 32;
            for (k = 0; k < 8; k++)
            {
                memcpy(po1, po0, 32);
                po0 += 32;
                po1 += 256;
            }
        }
    }

    PS2glLiberator(index32_h);
    PS2glLiberator(index32_v);
    return 0;
}

int PS2glTexImageConv4to32(int width, int height, unsigned char* p_input, unsigned char* p_output)
{
    int i;
    int j;
    int k;
    int n_page_h;
    int n_page_w;
    int n_input_width_byte;
    unsigned char* po0;
    int n_input_height;
    int n_output_height;
    unsigned char* pi0;
    unsigned char* pi1;
    int n_output_width_byte;
    unsigned char* po1;
    unsigned char input_page[8192];
    unsigned char output_page[8192];

    for (i = 0; i < 11; i++)
    {
        if (width == (0x400 >> i))
            break;
    }
    if (i == 11)
    {
        printf("Error : width is not 2^n\n");
        return 0;
    }

    memset(input_page, 0, 0x2000);
    memset(output_page, 0, 0x2000);

    for (i = 0; i < 11; i++)
    {
        if (height == (0x400 >> i))
            break;
    }
    if (i == 11)
    {
        printf("Error : width is not 2^n\n");
        return 0;
    }

    n_page_w = (width - 1) / 128 + 1;
    n_page_h = (height - 1) / 128 + 1;

    if (n_page_w == 1)
    {
        n_input_width_byte = width / 2;
        n_output_height = width / 4;
    }
    else
    {
        n_input_width_byte = 0x40;
        n_output_height = 0x20;
    }

    if (n_page_h == 1)
    {
        n_input_height = height;
        n_output_width_byte = height * 2;
    }
    else
    {
        n_input_height = 0x80;
        n_output_width_byte = 0x100;
    }

    for (i = 0; i < n_page_h; i++)
    {
        for (j = 0; j < n_page_w; j++)
        {
            pi1 = input_page;
            pi0 = p_input + i * (n_page_w * (n_input_width_byte * 128)) + n_input_width_byte * j;
            for (k = 0; k < n_input_height; k++)
            {
                memcpy(pi1, pi0, n_input_width_byte);
                pi1 += 0x40;
                pi0 += n_input_width_byte * n_page_w;
            }
            PageConv4to32(0x80, 0x80, input_page, output_page);
            po1 = output_page;
            po0 = p_output + i * (n_page_w * (n_output_width_byte * 32)) + n_output_width_byte * j;
            for (k = 0; k < n_output_height; k++)
            {
                memcpy(po0, po1, n_output_width_byte);
                po1 += 0x100;
                po0 += n_output_width_byte * n_page_w;
            }
        }
    }
    return 1;
}

int PS2glTexImageConv8to32(int width, int height, unsigned char* p_input, unsigned char* p_output)
{
    int i;
    int j;
    int k;
    int n_page_h;
    int n_page_w;
    int n_input_width_byte;
    int n_output_width_byte;
    int n_input_height;
    int n_output_height;
    unsigned char* pi0;
    unsigned char* pi1;
    unsigned char* po0;
    unsigned char* po1;
    unsigned char input_page[8192];
    unsigned char output_page[8192];

    for (i = 0; i < 11; i++)
    {
        if (width == (0x400 >> i))
            break;
    }
    if (i == 11)
    {
        printf("Error : width is not 2^n\n");
        return 0;
    }

    for (i = 0; i < 11; i++)
    {
        if (height == (0x400 >> i))
            break;
    }
    if (i == 11)
    {
        printf("Error : width is not 2^n\n");
        return 0;
    }

    memset(input_page, 0, 0x2000);
    memset(output_page, 0, 0x2000);

    n_page_w = (width - 1) / 128 + 1;
    n_page_h = (height - 1) / 64 + 1;

    if (n_page_w == 1)
    {
        n_input_width_byte = width;
        n_output_width_byte = width * 2;
    }
    else
    {
        n_input_width_byte = 0x80;
        n_output_width_byte = 0x100;
    }

    if (n_page_h == 1)
    {
        n_input_height = height;
        n_output_height = height / 2;
    }
    else
    {
        n_input_height = 0x40;
        n_output_height = 0x20;
    }

    for (i = 0; i < n_page_h; i++)
    {
        for (j = 0; j < n_page_w; j++)
        {
            pi1 = input_page;
            pi0 = p_input + i * (n_page_w * (n_input_width_byte * 64)) + n_input_width_byte * j;
            for (k = 0; k < n_input_height; k++)
            {
                memcpy(pi1, pi0, n_input_width_byte);
                pi1 += 0x80;
                pi0 += n_input_width_byte * n_page_w;
            }
            PageConv8to32(0x80, 0x40, input_page, output_page);
            po1 = output_page;
            po0 = p_output + i * (n_page_w * (n_output_width_byte * n_output_height)) + n_output_width_byte * j;
            for (k = 0; k < n_output_height; k++)
            {
                memcpy(po0, po1, n_output_width_byte);
                po1 += 0x100;
                po0 += n_output_width_byte * n_page_w;
            }
        }
    }
    return 1;
}

int impPS2glIsTexture(unsigned int texture)
{
    return texture >= 512 ? 0 : g_PS2glContext.aTexName[texture].bAllocated;
}

void impPS2glGenTextures(int n, unsigned int* textures)
{
    unsigned int I;

    for (I = 0; I < 512 && n > 0; I++)
    {
        if (!g_PS2glContext.aTexName[I].bAllocated)
        {
            *textures = I;
            n--;
            g_PS2glContext.aTexName[I].bAllocated = 1;
            textures++;
        }
    }
}

void PS2glFreeTexture(tag_GLtexture* pTexture)
{
    int I;
    tag_GLtexture_image** ppImage;

    ppImage = pTexture->Image;
    if (pTexture)
    {
        for (I = 0; I < 7; I++, ppImage++)
        {
            if (*ppImage)
            {
                if ((*ppImage)->pixels)
                {
                    if (!(*ppImage)->bUserMaintain)
                    {
                        PS2glLiberator((*ppImage)->pixels);
                        if (pTexture->clut)
                        {
                            PS2glLiberator(pTexture->clut);
                            pTexture->clut = 0;
                        }
                    }
                }
                if ((*ppImage)->pixelsAux)
                    PS2glLiberator((*ppImage)->pixelsAux);
                PS2glLiberator(*ppImage);
            }
        }
        PS2glLiberator(pTexture);
    }
}

void impPS2glDeleteTextures(int n, unsigned int* textures)
{
    unsigned int tex;
    int I;
    tagGLtexname* pTexName;
    int lLength;

    for (I = 0; I < n; I++)
    {
        tex = *textures++;
        if (tex == 0) continue;
        if (tex >= 512) continue;
        pTexName = &g_PS2glContext.aTexName[tex];
        if (!g_PS2glContext.aTexName[tex].bAllocated) continue;
        if (pTexName->bResident)
        {
            lLength = g_PS2glContext.aBlockMap[pTexName->iTexBlock].nLength;
            if (PS2glFreeTexBlock(pTexName->iTexBlock, -1))
                PS2glUpdateTexIndex(lLength);
        }
        pTexName->bResident = 0;
        if (g_PS2glContext.aTexName[tex].pTex1D)
        {
            PS2glFreeTexture(g_PS2glContext.aTexName[tex].pTex1D);
            g_PS2glContext.aTexName[tex].pTex1D = 0;
        }
        if (g_PS2glContext.aTexName[tex].pTex2D)
        {
            PS2glFreeTexture(g_PS2glContext.aTexName[tex].pTex2D);
            g_PS2glContext.aTexName[tex].pTex2D = 0;
        }
        pTexName->bAllocated = 0;
    }
}

unsigned char impPS2glAreTexturesResident(int n, unsigned int* textures, unsigned char* residences)
{
    unsigned int tex;
    unsigned char bAll;
    unsigned char bRes;
    int I;

    bAll = 1;
    for (I = 0; I < n; I++)
    {
        tex = *textures++;
        if (tex < 0x200)
        {
            bAll = bAll && (*residences = (g_PS2glContext.aTexName[tex].bResident != 0) && (g_PS2glContext.aTexName[tex].bAllocated != 0));
        }
        residences++;
    }
    return bAll;
}

void impPS2glPrioritizeTextures(int n, unsigned int* textures, float* priorities)
{
    float fPrioritize;
    int I;
    unsigned int tex;

    for (I = 0; I < n; I++)
    {
        tex = *textures++;
        fPrioritize = *priorities++;
        if ((tex < 0x200) && g_PS2glContext.aTexName[tex].bAllocated)
            g_PS2glContext.aTexName[tex].fPrioritize = fPrioritize;
    }
}

void impPS2glBindTexture(unsigned int target, unsigned int texture)
{
    tagGLtexname* pTexName;

    if (target == 0x8514)
        target = 0x8513;
    if (target == g_PS2glContext.eTexLastBindTarget && texture == g_PS2glContext.nTexLastBindName)
        return;
    if (texture < 0x200)
    {
        pTexName = &g_PS2glContext.aTexName[texture];
        if (pTexName->eDimension != target)
        {
            if (pTexName->bResident)
            {
                int iLength = g_PS2glContext.aBlockMap[pTexName->iTexBlock].nLength;
                if (PS2glFreeTexBlock(pTexName->iTexBlock, -1))
                    PS2glUpdateTexIndex(iLength);
            }
            pTexName->bResident = 0;
            pTexName->bResident = 0;
        }
        switch (target)
        {
        case 0xDE0:
            g_PS2glContext.abTex1DChanged[g_PS2glContext.iCurTextureSet] = 1;
            g_PS2glContext.anCurTexName1D[g_PS2glContext.iCurTextureSet] = texture;
            break;
        case 0xDE1:
            g_PS2glContext.abTex2DChanged[g_PS2glContext.iCurTextureSet] = 1;
            g_PS2glContext.anCurTexName2D[g_PS2glContext.iCurTextureSet] = texture;
            break;
        case 0x8513:
            g_PS2glContext.nCurTexNameCube = texture;
            g_PS2glContext.bTexCubeChanged = 1;
            break;
        default:
            return;
        }
        pTexName->eDimension = target;
        pTexName->bAllocated = 1;
        g_PS2glContext.eTexLastBindTarget = target;
        g_PS2glContext.nTexLastBindName = texture;
    }
}

void impPS2glCopyTexImage1D(void)
{
    /* TODO: decompile from asm/... */
}

void impPS2glCopyTexImage2D(void)
{
    /* TODO: decompile from asm/... */
}

void impPS2glCopyTexSubImage1D(void)
{
    /* TODO: decompile from asm/... */
}

void impPS2glCopyTexSubImage2D(void)
{
    /* TODO: decompile from asm/... */
}

void impPS2glTexSubImage1D(unsigned int target, int level, int xoffset, int width, unsigned int format, unsigned int type, void* pixels)
{
    PS2glTexSubImage(target, level, xoffset, 0, width, 1, format, type, pixels);
}

void impPS2glTexSubImage2D(unsigned int target, int level, int xoffset, int yoffset, int width, int height, unsigned int format, unsigned int type, void* pixels)
{
    tag_GLtexture_image* pTexImage;

    pTexImage = PS2glGetTargetTexImage(target, level);
    if (!pTexImage)
        return;
    if (xoffset < 0 || yoffset < 0 || width <= 0 || xoffset + width > pTexImage->width || yoffset + height > pTexImage->height)
        return;
    if (pTexImage->target == 0x8513)
        yoffset += (target - 0x8515) * height;
    PS2glTexCopyImage(pTexImage, (unsigned char*)pixels, xoffset, yoffset, width, height, 0, format, type);
    PS2glTexUnload(target);
    PS2glTexMarkChanged(target);
}

void impPS2glTexEnvi(unsigned int target, unsigned int pname, int param)
{
    if (target == 0x2300 && pname == 0x2200)
        g_PS2glContext.pCurTexture->eTexEnvMode = param;
}

void impPS2glTexEnvf(unsigned int target, unsigned int pname, float param)
{
    if (target == 0x2300 && pname == 0x2200) /* GL_TEXTURE_ENV, GL_TEXTURE_ENV_MODE */
        g_PS2glContext.pCurTexture->eTexEnvMode = (int)param;
}

void impPS2glTexEnvfv(unsigned int target, unsigned int pname, float* params)
{
    int iValue;

    if (target == 0x2300)
    {
        if (pname == 0x2200)
        {
            iValue = (int)params[0];
            if (target == 0x2300)
            {
                if (pname == 0x2200)
                    g_PS2glContext.pCurTexture->eTexEnvMode = iValue;
            }
        }
        else if (pname == 0x2201)
        {
            *(quad*)&g_PS2glContext.pCurTexture->vTexEnvColor = *(quad*)params;
        }
    }
}

void impPS2glTexEnviv(unsigned int target, unsigned int pname, int* params)
{
    int iValue;
    float* pfParams;
    tag_GLtexture_set* pTex;
    quad* pq;

    if (target == 0x2300)
    {
        if (pname == 0x2200)
        {
            iValue = params[0];
            if (target == 0x2300)
            {
                if (pname == 0x2200)
                    g_PS2glContext.pCurTexture->eTexEnvMode = iValue;
            }
        }
        else if (pname == 0x2201)
        {
            pTex = g_PS2glContext.pCurTexture;
            pfParams = (float*)params;
            pq = (quad*)&pTex->vTexEnvColor;
            pq[0].f[0] = params[0] / 2147483648.0f;
            pq[1].f[0] = params[1] / 2147483648.0f;
            pq[2].f[0] = params[2] / 2147483648.0f;
            pq[3].f[0] = params[3] / 2147483648.0f;
        }
    }
}

void impPS2glTexGeni(unsigned int coord, unsigned int pname, int param)
{
    tag_GLtexture_set* pCurTexture;

    pCurTexture = g_PS2glContext.pCurTexture;
    if (pname == 0x2500)
    {
        switch (coord)
        {
        case 0x2000: pCurTexture->nTexGenModeS = param; break;
        case 0x2001: pCurTexture->nTexGenModeT = param; break;
        case 0x2002: pCurTexture->nTexGenModeR = param; break;
        case 0x2003: pCurTexture->nTexGenModeQ = param; break;
        }
    }
}

void impPS2glTexGenf(unsigned int coord, unsigned int pname, float param)
{
    tag_GLtexture_set* pCurTexture;

    pCurTexture = g_PS2glContext.pCurTexture;
    if (pname == 0x2500)
    {
        switch (coord)
        {
        case 0x2000: pCurTexture->nTexGenModeS = (int)param; break;
        case 0x2001: pCurTexture->nTexGenModeT = (int)param; break;
        case 0x2002: pCurTexture->nTexGenModeR = (int)param; break;
        case 0x2003: pCurTexture->nTexGenModeQ = (int)param; break;
        }
    }
}

void impPS2glTexGend(unsigned int coord, unsigned int pname, double param)
{
    tag_GLtexture_set* pCurTexture = g_PS2glContext.pCurTexture;
    if (pname == 0x2500) { switch (coord) { case 0x2000: pCurTexture->nTexGenModeS = (int)param; break; case 0x2001: pCurTexture->nTexGenModeT = (int)param; break; case 0x2002: pCurTexture->nTexGenModeR = (int)param; break; case 0x2003: pCurTexture->nTexGenModeQ = (int)param; break; } }
}

void impPS2glTexGendv(unsigned int coord, unsigned int pname, double* params)
{
    quad v = {0.0f, 0.0f, 0.0f, 0.0f}; v.f[0] = (float)params[0]; v.f[1] = (float)params[1]; v.f[2] = (float)params[2]; v.f[3] = (float)params[3];
    impPS2glTexGenfv(coord, pname, v.f);
}

void impPS2glTexGenfv(unsigned int coord, unsigned int pname, float* params)
{
    float (*pvCoeff)[4] = 0;
    int iValue;
    tag_GLtexture_set* pCurTexture = g_PS2glContext.pCurTexture;

    switch (pname)
    {
    case 0x2500:
        iValue = (int)*params; PS2GL_TEXGEN_MODE_SWITCH(pCurTexture, coord, pname, iValue) break;
    case 0x2501:
    case 0x2502:
        switch (coord)
        {
        case 0x2000: pvCoeff = &pCurTexture->vTexGenCoeffS; break;
        case 0x2001: pvCoeff = &pCurTexture->vTexGenCoeffT; break;
        case 0x2002: pvCoeff = &pCurTexture->vTexGenCoeffR; break;
        case 0x2003: pvCoeff = &pCurTexture->vTexGenCoeffQ; break;
        default: return;
        }
        break;
    default: return;
    }
    *(quad*)pvCoeff = *(quad*)params;
}

void impPS2glTexGeniv(unsigned int coord, unsigned int pname, int* params)
{
    tag_GLtexture_set* pCurTexture;
    int iValue;

    if (pname == 0x2500)
    {
        iValue = params[0]; pCurTexture = g_PS2glContext.pCurTexture; PS2GL_TEXGEN_MODE_SWITCH(pCurTexture, coord, pname, iValue) }
    else
    {
        quad v = {0.0f, 0.0f, 0.0f, 0.0f}; v.f[0] = (float)params[0]; v.f[1] = (float)params[1]; v.f[2] = (float)params[2]; v.f[3] = (float)params[3];
        impPS2glTexGenfv(coord, pname, v.f);
    }
}

void PS2glUpdateTexParameter(unsigned int target)
{
    tag_GLtexture* pTexture;

    switch (target)
    {
    case 0xDE0: pTexture = g_PS2glContext.aTexName[g_PS2glContext.anCurTexName1D[g_PS2glContext.iCurTextureSet]].pTex1D; break;
    case 0xDE1: pTexture = g_PS2glContext.aTexName[g_PS2glContext.anCurTexName2D[g_PS2glContext.iCurTextureSet]].pTex2D; break;
    case 0x8513:
    case 0x8515:
    case 0x8516:
    case 0x8517:
    case 0x8518:
    case 0x8519:
    case 0x851A: pTexture = g_PS2glContext.aTexName[g_PS2glContext.nCurTexNameCube].pTexCube; break;
    default: pTexture = 0; break;
    }

    if (pTexture)
    {
        if (pTexture->eTexFilterMag == 0x2600)
            g_PS2glContext.pstCurGsSetTex->tex1.MMAG = 0;
        else
            g_PS2glContext.pstCurGsSetTex->tex1.MMAG = 1;

        switch (pTexture->eTexFilterMin)
        {
        case 0x2600: g_PS2glContext.pstCurGsSetTex->tex1.MMIN = 0; break;
        case 0x2601: g_PS2glContext.pstCurGsSetTex->tex1.MMIN = 1; break;
        case 0x2700: g_PS2glContext.pstCurGsSetTex->tex1.MMIN = 2; break;
        case 0x2701: g_PS2glContext.pstCurGsSetTex->tex1.MMIN = 4; break;
        case 0x2702: g_PS2glContext.pstCurGsSetTex->tex1.MMIN = 3; break;
        case 0x2703: g_PS2glContext.pstCurGsSetTex->tex1.MMIN = 5; break;
        }

        switch (pTexture->eTexWrapS)
        {
        case 0x2901: g_PS2glContext.pstCurGsSetTex->clamp.WMS = 0; break;
        case 0x2900: g_PS2glContext.pstCurGsSetTex->clamp.WMS = 1; break;
        }

        switch (pTexture->eTexWrapT)
        {
        case 0x2901: g_PS2glContext.pstCurGsSetTex->clamp.WMT = 0; break;
        case 0x2900: g_PS2glContext.pstCurGsSetTex->clamp.WMT = 1; break;
        }

        switch (g_PS2glContext.pCurTexture->eTexEnvMode)
        {
        case 0x2100: g_PS2glContext.pstCurGsSetTex->tex0.TFX = 0; break;
        case 0x2101: g_PS2glContext.pstCurGsSetTex->tex0.TFX = 1; break;
        case 0xBE2: break;
        case 2:
        case 3:
            g_PS2glContext.pstCurGsSetTex->tex0.TFX = g_PS2glContext.pCurTexture->eTexEnvMode;
            break;
        }
    }
}

void GsTransferTexture(unsigned char* pixels, int iWidth, int iHeight, int iUnitSize)
{
    tag_stTexPackage* pPackage;
    int iCount;
    int iLoop;
    unsigned char b4Bit;

    dmaSendGsPackage(&g_PS2glContext.stGsLoadImage, 5);

    pPackage = (tag_stTexPackage*)g_PS2glContext.pVIFIBufTail;

    if (iUnitSize < 0)
    {
        iUnitSize = -iUnitSize;
        b4Bit = 1;
    }
    else
    {
        b4Bit = 0;
    }
    iCount = iWidth * iHeight * iUnitSize;
    if (b4Bit)
        iCount >>= 1;

    while (iCount > 0)
    {
        int iQwc;

        iLoop = iCount < 0x7fff0 ? iCount : 0x7fff0;
        iQwc = (iLoop + 15) >> 4;

        pPackage->tagDmaHead.qwc = 1;
        pPackage->tagDmaHead.id = 0x10;
        pPackage->tagDmaHead.p[0] = 0;
        pPackage->tagDmaHead.p[1] = 0x50000001;

        pPackage->tagGifHead.FLG = 2;
        pPackage->tagGifHead.NLOOP = iQwc;
        pPackage->tagGifHead.EOP = 0;

        pPackage->tagDmaData.qwc = iQwc;
        pPackage->tagDmaData.id = 0x30;
        pPackage->tagDmaData.next = (_sceDmaTag*)pixels;
        pPackage->tagDmaData.p[0] = 0;
        pPackage->tagDmaData.p[1] = iQwc | 0x50000000;

        pixels += iLoop;
        iCount -= iLoop;
        pPackage++;
    }
    pPackage[-1].tagGifHead.EOP = 1;

    g_PS2glContext.pVIFIBufTail = (float (*)[4])pPackage;
}

/* Cube-map face helpers for PS2glComplanationCubeMap (one set per texel size). */
inline int PS2glCubeBpp(unsigned int format)
{
    switch (format)
    {
    case 0x80E4: return 1;
    case 0x80E5: return 1;
    case 0x8057: return 2;
    case 0x8051: return 3;
    case 0x8058: return 4;
    }
    return 0;
}

inline void PS2glCubeCopy32(unsigned char* pDst, int iFaceX, int iFaceY, unsigned char* pSrc, int iWidth, int iHeight)
{
    int y;
    int iLine = iWidth * 4;
    int iPitch = iLine * 4;
    pDst += iFaceX * iLine + iFaceY * iWidth * iPitch;
    for (y = 0; y < iHeight; y++)
    {
        memcpy(pDst, pSrc, iLine);
        pSrc += iLine;
        pDst += iPitch;
    }
}

inline unsigned char* PS2glCubeDup32(unsigned char* pSrc, int iWidth)
{
    unsigned char* pDst;
    memcpy(pDst = (unsigned char*)PS2glAllocator(iWidth * iWidth * 4), pSrc, iWidth * iWidth * 4);
    return pDst;
}

inline void PS2glCubeFlipV32(unsigned char* pImage, int iWidth)
{
    int y;
    unsigned char* pLine = (unsigned char*)PS2glAllocator(iWidth * 4);
    unsigned char* pTop = pImage;
    unsigned char* pBottom = pImage + (iWidth - 1) * iWidth * 4;
    for (y = 0; y < iWidth >> 1; y++)
    {
        memcpy(pLine, pTop, iWidth * 4);
        memcpy(pTop, pBottom, iWidth * 4);
        memcpy(pBottom, pLine, iWidth * 4);
        pTop += iWidth * 4;
        pBottom -= iWidth * 4;
    }
    PS2glLiberator(pLine);
}

inline void PS2glCubeFlipH32(unsigned char* pImage, int iWidth)
{
    int x, y;
    unsigned int t;
    unsigned int* pLeft = (unsigned int*)pImage;
    unsigned int* pRight;
    for (y = 0; y < iWidth; y++)
    {
        pRight = pLeft + (iWidth - 1);
        for (x = 0; x < iWidth >> 1; x++)
        {
            t = *pLeft;
            *pLeft = *pRight;
            *pRight = t;
            pLeft++;
            pRight--;
        }
        pLeft += iWidth >> 1;
    }
}

inline unsigned char* PS2glCubeTranspose32(unsigned char* pSrc, int iWidth)
{
    int y, x;
    unsigned int* pIn;
    unsigned int* pOut = (unsigned int*)PS2glAllocator(iWidth * iWidth * 4);
    unsigned char* pDst = (unsigned char*)pOut;
    for (y = 0; y < iWidth; y++)
    {
        pIn = (unsigned int*)pSrc + y;
        for (x = 0; x < iWidth; x++)
        {
            *pOut++ = *pIn;
            pIn += iWidth;
        }
    }
    return pDst;
}

/* Transpose into a buffer the caller allocated: in case 2 the result lives in
 * pTempSubImage1 itself, so its spill gets retail's packed 4-byte slot at the
 * end of the frame (a returned helper local spills to a 16-byte temp). */
inline void PS2glCubeTransposeTo32(char* pDst, unsigned char* pSrc, int iWidth)
{
    int y, x;
    unsigned int* pIn;
    unsigned int* pOut = (unsigned int*)pDst;
    for (y = 0; y < iWidth; y++)
    {
        pIn = (unsigned int*)pSrc + y;
        for (x = 0; x < iWidth; x++)
        {
            *pOut++ = *pIn;
            pIn += iWidth;
        }
    }
}

inline void PS2glCubeCopy16(unsigned char* pDst, int iFaceX, int iFaceY, unsigned char* pSrc, int iWidth, int iHeight)
{
    int y;
    int iLine = iWidth * 2;
    int iPitch = iLine * 4;
    pDst += iFaceX * iLine + iFaceY * iWidth * iPitch;
    for (y = 0; y < iHeight; y++)
    {
        memcpy(pDst, pSrc, iLine);
        pSrc += iLine;
        pDst += iPitch;
    }
}

inline unsigned char* PS2glCubeDup16(unsigned char* pSrc, int iWidth)
{
    unsigned char* pDst;
    memcpy(pDst = (unsigned char*)PS2glAllocator(iWidth * iWidth * 2), pSrc, iWidth * iWidth * 2);
    return pDst;
}

inline void PS2glCubeFlipV16(unsigned char* pImage, int iWidth)
{
    int y;
    unsigned char* pLine = (unsigned char*)PS2glAllocator(iWidth * 2);
    unsigned char* pTop = pImage;
    unsigned char* pBottom = pImage + (iWidth - 1) * iWidth * 2;
    for (y = 0; y < iWidth >> 1; y++)
    {
        memcpy(pLine, pTop, iWidth * 2);
        memcpy(pTop, pBottom, iWidth * 2);
        memcpy(pBottom, pLine, iWidth * 2);
        pTop += iWidth * 2;
        pBottom -= iWidth * 2;
    }
    PS2glLiberator(pLine);
}

inline void PS2glCubeFlipH16(unsigned char* pImage, int iWidth)
{
    int x, y;
    unsigned short t;
    unsigned short* pLeft = (unsigned short*)pImage;
    unsigned short* pRight;
    for (y = 0; y < iWidth; y++)
    {
        pRight = pLeft + (iWidth - 1);
        for (x = 0; x < iWidth >> 1; x++)
        {
            t = *pLeft;
            *pLeft = *pRight;
            *pRight = t;
            pLeft++;
            pRight--;
        }
        pLeft += iWidth >> 1;
    }
}

inline unsigned char* PS2glCubeTranspose16(unsigned char* pSrc, int iWidth)
{
    int y, x;
    unsigned short* pIn;
    unsigned short* pOut = (unsigned short*)PS2glAllocator(iWidth * iWidth * 2);
    unsigned char* pDst = (unsigned char*)pOut;
    for (y = 0; y < iWidth; y++)
    {
        pIn = (unsigned short*)pSrc + y;
        for (x = 0; x < iWidth; x++)
        {
            *pOut++ = *pIn;
            pIn += iWidth;
        }
    }
    return pDst;
}

inline void PS2glCubeTransposeTo16(char* pDst, unsigned char* pSrc, int iWidth)
{
    int y, x;
    unsigned short* pIn;
    unsigned short* pOut = (unsigned short*)pDst;
    for (y = 0; y < iWidth; y++)
    {
        pIn = (unsigned short*)pSrc + y;
        for (x = 0; x < iWidth; x++)
        {
            *pOut++ = *pIn;
            pIn += iWidth;
        }
    }
}

inline void PS2glCubeCopy8(unsigned char* pDst, int iFaceX, int iFaceY, unsigned char* pSrc, int iWidth, int iHeight)
{
    int y;
    int iLine = iWidth;
    int iPitch = iLine * 4;
    pDst += iFaceX * iLine + iFaceY * iWidth * iPitch;
    for (y = 0; y < iHeight; y++)
    {
        memcpy(pDst, pSrc, iLine);
        pSrc += iLine;
        pDst += iPitch;
    }
}

inline unsigned char* PS2glCubeDup8(unsigned char* pSrc, int iWidth)
{
    unsigned char* pDst;
    memcpy(pDst = (unsigned char*)PS2glAllocator(iWidth * iWidth), pSrc, iWidth * iWidth);
    return pDst;
}

inline void PS2glCubeFlipV8(unsigned char* pImage, int iWidth)
{
    int y;
    unsigned char* pLine = (unsigned char*)PS2glAllocator(iWidth);
    unsigned char* pTop = pImage;
    unsigned char* pBottom = pImage + (iWidth - 1) * iWidth;
    for (y = 0; y < iWidth >> 1; y++)
    {
        memcpy(pLine, pTop, iWidth);
        memcpy(pTop, pBottom, iWidth);
        memcpy(pBottom, pLine, iWidth);
        pTop += iWidth;
        pBottom -= iWidth;
    }
    PS2glLiberator(pLine);
}

inline void PS2glCubeFlipH8(unsigned char* pImage, int iWidth)
{
    int x, y;
    unsigned char t;
    unsigned char* pLeft = (unsigned char*)pImage;
    unsigned char* pRight;
    for (y = 0; y < iWidth; y++)
    {
        pRight = pLeft + (iWidth - 1);
        for (x = 0; x < iWidth >> 1; x++)
        {
            t = *pLeft;
            *pLeft = *pRight;
            *pRight = t;
            pLeft++;
            pRight--;
        }
        pLeft += iWidth >> 1;
    }
}

inline unsigned char* PS2glCubeTranspose8(unsigned char* pSrc, int iWidth)
{
    int y, x;
    unsigned char* pIn;
    unsigned char* pOut = (unsigned char*)PS2glAllocator(iWidth * iWidth);
    unsigned char* pDst = (unsigned char*)pOut;
    for (y = 0; y < iWidth; y++)
    {
        pIn = (unsigned char*)pSrc + y;
        for (x = 0; x < iWidth; x++)
        {
            *pOut++ = *pIn;
            pIn += iWidth;
        }
    }
    return pDst;
}

/* Through this helper the image-size product keeps retail's operand order
 * (iSubWidth * i first, then iSubHeight); written inline MWCC swaps them. */
inline unsigned int PS2glCubeMul(int a, int b)
{
    return a * b;
}

/* optimization_level 4 restores retail register pressure (the case-2 copy
 * pitch kept across the transpose, its result spilled): 13032 bytes. */
#pragma push
#pragma optimization_level 4
void PS2glComplanationCubeMap(unsigned char* pixels, tag_GLtexture_image* pTexImage)
{
    char* pTempSubImage1;
    char* pTempSubImage;
    int iSubHeight;
    int i;
    int iSrcSubImageSize;
    char* pSrcSubImage;
    int iSubWidth;

    /* The doubled assignment colours iSubWidth into s3 as retail does. */
    iSubWidth = (iSubWidth = pTexImage->width); iSubHeight = pTexImage->height;
    pSrcSubImage = (char*)pTexImage->pixels;
    i = PS2glCubeBpp(pTexImage->format);

    iSrcSubImageSize = PS2glCubeMul(iSubWidth * i, iSubHeight);
    if (i == 4)
    {
        for (i = 0; i < 6; i++)
        {
            switch (i)
            {
            case 0:
                PS2glCubeCopy32(pixels, 0, 1, (unsigned char*)pSrcSubImage, iSubWidth, iSubHeight);
                pTempSubImage = (char*)PS2glCubeDup32((unsigned char*)pSrcSubImage, iSubWidth);
                PS2glCubeFlipV32((unsigned char*)pTempSubImage, iSubWidth);
                pTempSubImage1 = (char*)PS2glCubeTranspose32((unsigned char*)pTempSubImage, iSubWidth);
                PS2glLiberator(pTempSubImage);
                PS2glCubeCopy32(pixels, 0, 0, (unsigned char*)pTempSubImage1, iSubWidth, iSubHeight);
                PS2glLiberator(pTempSubImage1);
                break;
            case 1:
                PS2glCubeCopy32(pixels, 2, 1, (unsigned char*)pSrcSubImage, iSubWidth, iSubHeight);
                pTempSubImage = (char*)PS2glCubeTranspose32((unsigned char*)pSrcSubImage, iSubWidth);
                PS2glCubeFlipV32((unsigned char*)pTempSubImage, iSubWidth);
                PS2glCubeCopy32(pixels, 2, 0, (unsigned char*)pTempSubImage, iSubWidth, iSubHeight);
                PS2glLiberator(pTempSubImage);
                break;
            case 2:
                pTempSubImage = (char*)PS2glCubeDup32((unsigned char*)pSrcSubImage, iSubWidth);
                PS2glCubeFlipV32((unsigned char*)pTempSubImage, iSubWidth);
                PS2glCubeFlipH32((unsigned char*)pTempSubImage, iSubWidth);
                PS2glCubeCopy32(pixels, 1, 0, (unsigned char*)pTempSubImage, iSubWidth, iSubHeight);
                PS2glCubeTransposeTo32((pTempSubImage1 = (char*)PS2glAllocator(iSubWidth * iSubWidth * 4)), (unsigned char*)pTempSubImage, iSubWidth);
                PS2glLiberator(pTempSubImage);
                PS2glCubeCopy32(pixels, 0, 2, (unsigned char*)pTempSubImage1, iSubWidth, iSubHeight);
                PS2glLiberator(pTempSubImage1);
                break;
            case 3:
                PS2glCubeCopy32(pixels, 3, 0, (unsigned char*)pSrcSubImage, iSubWidth, iSubHeight);
                pTempSubImage = (char*)PS2glCubeTranspose32((unsigned char*)pSrcSubImage, iSubWidth);
                PS2glCubeFlipV32((unsigned char*)pTempSubImage, iSubWidth);
                PS2glCubeFlipH32((unsigned char*)pTempSubImage, iSubWidth);
                PS2glCubeCopy32(pixels, 2, 2, (unsigned char*)pTempSubImage, iSubWidth, iSubHeight);
                PS2glLiberator(pTempSubImage);
                break;
            case 4:
                PS2glCubeCopy32(pixels, 3, 1, (unsigned char*)pSrcSubImage, iSubWidth, iSubHeight);
                pTempSubImage = (char*)PS2glCubeTranspose32((unsigned char*)pSrcSubImage, iSubWidth);
                PS2glCubeFlipV32((unsigned char*)pTempSubImage, iSubWidth);
                PS2glCubeFlipH32((unsigned char*)pTempSubImage, iSubWidth);
                PS2glCubeCopy32(pixels, 3, 2, (unsigned char*)pTempSubImage, iSubWidth, iSubHeight);
                PS2glLiberator(pTempSubImage);
                break;
            case 5:
                PS2glCubeCopy32(pixels, 1, 1, (unsigned char*)pSrcSubImage, iSubWidth, iSubHeight);
                pTempSubImage = (char*)PS2glCubeTranspose32((unsigned char*)pSrcSubImage, iSubWidth);
                PS2glCubeCopy32(pixels, 1, 2, (unsigned char*)pTempSubImage, iSubWidth, iSubHeight);
                PS2glLiberator(pTempSubImage);
                break;
            }
            pSrcSubImage += iSrcSubImageSize;
        }
        }
    else if (i == 2)
    {
        for (i = 0; i < 6; i++)
        {
            switch (i)
            {
            case 0:
                PS2glCubeCopy16(pixels, 0, 1, (unsigned char*)pSrcSubImage, iSubWidth, iSubHeight);
                pTempSubImage = (char*)PS2glCubeDup16((unsigned char*)pSrcSubImage, iSubWidth);
                PS2glCubeFlipV16((unsigned char*)pTempSubImage, iSubWidth);
                pTempSubImage1 = (char*)PS2glCubeTranspose16((unsigned char*)pTempSubImage, iSubWidth);
                PS2glLiberator(pTempSubImage);
                PS2glCubeCopy16(pixels, 0, 0, (unsigned char*)pTempSubImage1, iSubWidth, iSubHeight);
                PS2glLiberator(pTempSubImage1);
                break;
            case 1:
                PS2glCubeCopy16(pixels, 2, 1, (unsigned char*)pSrcSubImage, iSubWidth, iSubHeight);
                pTempSubImage = (char*)PS2glCubeTranspose16((unsigned char*)pSrcSubImage, iSubWidth);
                PS2glCubeFlipV16((unsigned char*)pTempSubImage, iSubWidth);
                PS2glCubeCopy16(pixels, 2, 0, (unsigned char*)pTempSubImage, iSubWidth, iSubHeight);
                PS2glLiberator(pTempSubImage);
                break;
            case 2:
                pTempSubImage = (char*)PS2glCubeDup16((unsigned char*)pSrcSubImage, iSubWidth);
                PS2glCubeFlipV16((unsigned char*)pTempSubImage, iSubWidth);
                PS2glCubeFlipH16((unsigned char*)pTempSubImage, iSubWidth);
                PS2glCubeCopy16(pixels, 1, 0, (unsigned char*)pTempSubImage, iSubWidth, iSubHeight);
                PS2glCubeTransposeTo16((pTempSubImage1 = (char*)PS2glAllocator(iSubWidth * iSubWidth * 2)), (unsigned char*)pTempSubImage, iSubWidth);
                PS2glLiberator(pTempSubImage);
                PS2glCubeCopy16(pixels, 0, 2, (unsigned char*)pTempSubImage1, iSubWidth, iSubHeight);
                PS2glLiberator(pTempSubImage1);
                break;
            case 3:
                PS2glCubeCopy16(pixels, 3, 0, (unsigned char*)pSrcSubImage, iSubWidth, iSubHeight);
                pTempSubImage = (char*)PS2glCubeTranspose16((unsigned char*)pSrcSubImage, iSubWidth);
                PS2glCubeFlipV16((unsigned char*)pTempSubImage, iSubWidth);
                PS2glCubeFlipH16((unsigned char*)pTempSubImage, iSubWidth);
                PS2glCubeCopy16(pixels, 2, 2, (unsigned char*)pTempSubImage, iSubWidth, iSubHeight);
                PS2glLiberator(pTempSubImage);
                break;
            case 4:
                PS2glCubeCopy16(pixels, 3, 1, (unsigned char*)pSrcSubImage, iSubWidth, iSubHeight);
                pTempSubImage = (char*)PS2glCubeTranspose16((unsigned char*)pSrcSubImage, iSubWidth);
                PS2glCubeFlipV16((unsigned char*)pTempSubImage, iSubWidth);
                PS2glCubeFlipH16((unsigned char*)pTempSubImage, iSubWidth);
                PS2glCubeCopy16(pixels, 3, 2, (unsigned char*)pTempSubImage, iSubWidth, iSubHeight);
                PS2glLiberator(pTempSubImage);
                break;
            case 5:
                PS2glCubeCopy16(pixels, 1, 1, (unsigned char*)pSrcSubImage, iSubWidth, iSubHeight);
                pTempSubImage = (char*)PS2glCubeTranspose16((unsigned char*)pSrcSubImage, iSubWidth);
                PS2glCubeCopy16(pixels, 1, 2, (unsigned char*)pTempSubImage, iSubWidth, iSubHeight);
                PS2glLiberator(pTempSubImage);
                break;
            }
            pSrcSubImage += iSrcSubImageSize;
        }
        }
    else if (i == 1)
    {
        for (i = 0; i < 6; i++)
        {
            switch (i)
            {
            case 0:
                PS2glCubeCopy8(pixels, 0, 1, (unsigned char*)pSrcSubImage, iSubWidth, iSubHeight);
                pTempSubImage = (char*)PS2glCubeDup8((unsigned char*)pSrcSubImage, iSubWidth);
                PS2glCubeFlipV8((unsigned char*)pTempSubImage, iSubWidth);
                pTempSubImage1 = (char*)PS2glCubeTranspose8((unsigned char*)pTempSubImage, iSubWidth);
                PS2glLiberator(pTempSubImage);
                PS2glCubeCopy8(pixels, 0, 0, (unsigned char*)pTempSubImage1, iSubWidth, iSubHeight);
                PS2glLiberator(pTempSubImage1);
                break;
            case 1:
                PS2glCubeCopy8(pixels, 2, 1, (unsigned char*)pSrcSubImage, iSubWidth, iSubHeight);
                pTempSubImage = (char*)PS2glCubeTranspose8((unsigned char*)pSrcSubImage, iSubWidth);
                PS2glCubeFlipV8((unsigned char*)pTempSubImage, iSubWidth);
                PS2glCubeCopy8(pixels, 2, 0, (unsigned char*)pTempSubImage, iSubWidth, iSubHeight);
                PS2glLiberator(pTempSubImage);
                break;
            case 2:
                pTempSubImage = (char*)PS2glCubeDup8((unsigned char*)pSrcSubImage, iSubWidth);
                PS2glCubeFlipV8((unsigned char*)pTempSubImage, iSubWidth);
                PS2glCubeFlipH8((unsigned char*)pTempSubImage, iSubWidth);
                PS2glCubeCopy8(pixels, 1, 0, (unsigned char*)pTempSubImage, iSubWidth, iSubHeight);
                pTempSubImage1 = (char*)PS2glCubeTranspose8((unsigned char*)pTempSubImage, iSubWidth);
                PS2glLiberator(pTempSubImage);
                PS2glCubeCopy8(pixels, 0, 2, (unsigned char*)pTempSubImage1, iSubWidth, iSubHeight);
                PS2glLiberator(pTempSubImage1);
                break;
            case 3:
                PS2glCubeCopy8(pixels, 3, 0, (unsigned char*)pSrcSubImage, iSubWidth, iSubHeight);
                pTempSubImage = (char*)PS2glCubeTranspose8((unsigned char*)pSrcSubImage, iSubWidth);
                PS2glCubeFlipV8((unsigned char*)pTempSubImage, iSubWidth);
                PS2glCubeFlipH8((unsigned char*)pTempSubImage, iSubWidth);
                PS2glCubeCopy8(pixels, 2, 2, (unsigned char*)pTempSubImage, iSubWidth, iSubHeight);
                PS2glLiberator(pTempSubImage);
                break;
            case 4:
                PS2glCubeCopy8(pixels, 3, 1, (unsigned char*)pSrcSubImage, iSubWidth, iSubHeight);
                pTempSubImage = (char*)PS2glCubeTranspose8((unsigned char*)pSrcSubImage, iSubWidth);
                PS2glCubeFlipV8((unsigned char*)pTempSubImage, iSubWidth);
                PS2glCubeFlipH8((unsigned char*)pTempSubImage, iSubWidth);
                PS2glCubeCopy8(pixels, 3, 2, (unsigned char*)pTempSubImage, iSubWidth, iSubHeight);
                PS2glLiberator(pTempSubImage);
                break;
            case 5:
                PS2glCubeCopy8(pixels, 1, 1, (unsigned char*)pSrcSubImage, iSubWidth, iSubHeight);
                pTempSubImage = (char*)PS2glCubeTranspose8((unsigned char*)pSrcSubImage, iSubWidth);
                PS2glCubeCopy8(pixels, 1, 2, (unsigned char*)pTempSubImage, iSubWidth, iSubHeight);
                PS2glLiberator(pTempSubImage);
                break;
            }
            pSrcSubImage += iSrcSubImageSize;
        }
        }
}
#pragma pop

/* Set the MIPTBP1/2 base pointers and widths of mip levels 1-6. */
inline void PS2glTexSetMipTBP(int iBpp, int w, int h, int addr)
{
    if (iBpp == 3) iBpp = 4;
    g_PS2glContext.pstCurGsSetTex->miptbp1.TBP1 = addr += (iBpp * w * h + 0xff) >> 8;
    if (w > 1) w >>= 1;
    if (h > 1) h >>= 1;
    g_PS2glContext.pstCurGsSetTex->miptbp1.TBW1 = (w + 63) >> 6;
    g_PS2glContext.pstCurGsSetTex->miptbp1.TBP2 = addr += (iBpp * w * h + 0xff) >> 8;
    if (w > 1) w >>= 1;
    if (h > 1) h >>= 1;
    g_PS2glContext.pstCurGsSetTex->miptbp1.TBW2 = (w + 63) >> 6;
    g_PS2glContext.pstCurGsSetTex->miptbp1.TBP3 = addr += (iBpp * w * h + 0xff) >> 8;
    if (w > 1) w >>= 1;
    if (h > 1) h >>= 1;
    g_PS2glContext.pstCurGsSetTex->miptbp1.TBW3 = (w + 63) >> 6;
    g_PS2glContext.pstCurGsSetTex->miptbp2.TBP4 = addr += (iBpp * w * h + 0xff) >> 8;
    if (w > 1) w >>= 1;
    if (h > 1) h >>= 1;
    g_PS2glContext.pstCurGsSetTex->miptbp2.TBW4 = (w + 63) >> 6;
    g_PS2glContext.pstCurGsSetTex->miptbp2.TBP5 = addr += (iBpp * w * h + 0xff) >> 8;
    if (w > 1) w >>= 1;
    if (h > 1) h >>= 1;
    g_PS2glContext.pstCurGsSetTex->miptbp2.TBW5 = (w + 63) >> 6;
    g_PS2glContext.pstCurGsSetTex->miptbp2.TBP6 = addr += (iBpp * w * h + 0xff) >> 8;
    if (w > 1) w >>= 1;
    if (h > 1) h >>= 1;
    g_PS2glContext.pstCurGsSetTex->miptbp2.TBW6 = (w + 63) >> 6;

    if (g_PS2glContext.pstCurGsSetTex->tex0.PSM == 0x14 || g_PS2glContext.pstCurGsSetTex->tex0.PSM == 0x13)
    {
        if (g_PS2glContext.pstCurGsSetTex->miptbp2.TBW6 < 2)
        {
            g_PS2glContext.pstCurGsSetTex->miptbp2.TBW6 = 2;
            if (g_PS2glContext.pstCurGsSetTex->miptbp2.TBW5 < 2)
            {
                g_PS2glContext.pstCurGsSetTex->miptbp2.TBW5 = 2;
                if (g_PS2glContext.pstCurGsSetTex->miptbp2.TBW4 < 2)
                {
                    g_PS2glContext.pstCurGsSetTex->miptbp2.TBW4 = 2;
                    if (g_PS2glContext.pstCurGsSetTex->miptbp1.TBW3 < 2)
                    {
                        g_PS2glContext.pstCurGsSetTex->miptbp1.TBW3 = 2;
                        if (g_PS2glContext.pstCurGsSetTex->miptbp1.TBW2 < 2)
                        {
                            g_PS2glContext.pstCurGsSetTex->miptbp1.TBW2 = 2;
                            if (g_PS2glContext.pstCurGsSetTex->miptbp1.TBW1 < 2)
                                g_PS2glContext.pstCurGsSetTex->miptbp1.TBW1 = 2;
                        }
                    }
                }
            }
        }
    }
}

void PS2glTexUpdateImage(tag_GLtexture_image* pTexImage, unsigned int level, unsigned char bResident)
{
    unsigned char* pixels;
    int tw;
    int th;
    int etw;
    int eth;
    int addr;
    int iTexSize;
    union { float f; int i; } uw;
    union { float f; int i; } uh;
    int iBpp;

    pixels = (unsigned char*)pTexImage->pixels;

    if (level >= 8)
        return;

    tw = pTexImage->width; th = pTexImage->height;
    uw.f = tw; uh.f = th; etw = (uw.i >> 23) - 127; eth = (uh.i >> 23) - 127;

    if (pTexImage->target == 0x8513)
    {
        tw *= 4; th *= 3;
        etw += 2; eth += 2;
    }

    switch (pTexImage->format)
    {
    case 0x80E4: iBpp = 1; break;
    case 0x80E5: iBpp = 1; break;
    case 0x8057: iBpp = 2; break;
    case 0x8051: iBpp = 3; break;
    case 0x8058: iBpp = 4; break;
    default: iBpp = 0; break;
    }

    if (level == 0)
    {
        addr = g_PS2glContext.pstCurGsSetTex->tex0.TBP0;

        g_PS2glContext.pstCurGsSetTex->tex0.TBW = (tw + 63) >> 6;

        switch (pTexImage->format)
        {
        case 0x80E4:
            g_PS2glContext.pstCurGsSetTex->tex0.PSM = 0x14;
            if (g_PS2glContext.pstCurGsSetTex->tex0.TBW < 2)
                g_PS2glContext.pstCurGsSetTex->tex0.TBW = 2;
            break;
        case 0x80E5:
            g_PS2glContext.pstCurGsSetTex->tex0.PSM = 0x13;
            if (g_PS2glContext.pstCurGsSetTex->tex0.TBW < 2)
                g_PS2glContext.pstCurGsSetTex->tex0.TBW = 2;
            break;
        case 0x8057:
            g_PS2glContext.pstCurGsSetTex->tex0.PSM = 2;
            break;
        case 0x8051:
            g_PS2glContext.pstCurGsSetTex->tex0.PSM = 1;
            break;
        case 0x8058:
            g_PS2glContext.pstCurGsSetTex->tex0.PSM = 0;
            break;
        default:
            printf("Unknown texture format %x\n", pTexImage->format);
        }

        g_PS2glContext.pstCurGsSetTex->tex0.TW = etw;
        g_PS2glContext.pstCurGsSetTex->tex0.TH = eth;

        if (g_PS2glContext.pstCurGsSetTex->tex1.MXL)
            PS2glTexSetMipTBP(iBpp, tw, th, addr);
    }

    if (pTexImage->format == 0x8051)
        g_PS2glContext.pstCurGsSetTex->tex0.TCC = 0;
    else
        g_PS2glContext.pstCurGsSetTex->tex0.TCC = 1;

    if (bResident)
    {
        if (pTexImage->format == 0x80E4)
        {
        }
        else if (pTexImage->format != 0x80E4)
            return;
    }

    if (pTexImage->target == 0x8513)
    {
        if (pTexImage->pixelsChanged || !pTexImage->pixelsAux)
        {
            iTexSize = tw * th * iBpp;

            if (pTexImage->pixelsAux && pTexImage->cbPixelsAux != iTexSize)
            {
                PS2glLiberator(pTexImage->pixelsAux);
                pTexImage->pixelsAux = NULL;
            }

            if (!pTexImage->pixelsAux)
            {
                pTexImage->pixelsAux = ((void* (*)(int))PS2glAllocator64)(iTexSize);
                pTexImage->cbPixelsAux = iTexSize;
            }

            PS2glComplanationCubeMap((unsigned char*)pTexImage->pixelsAux, pTexImage);
            pTexImage->pixelsChanged = 0;
        }
        pixels = (unsigned char*)pTexImage->pixelsAux;
    }

    g_PS2glContext.stGsLoadImage.bitbltbuf.DPSM = g_PS2glContext.pstCurGsSetTex->tex0.PSM;

    switch (level)
    {
    case 0:
        g_PS2glContext.stGsLoadImage.bitbltbuf.DBP = g_PS2glContext.pstCurGsSetTex->tex0.TBP0;
        g_PS2glContext.stGsLoadImage.bitbltbuf.DBW = g_PS2glContext.pstCurGsSetTex->tex0.TBW;
        break;
    case 1:
        g_PS2glContext.stGsLoadImage.bitbltbuf.DBP = g_PS2glContext.pstCurGsSetTex->miptbp1.TBP1;
        g_PS2glContext.stGsLoadImage.bitbltbuf.DBW = g_PS2glContext.pstCurGsSetTex->miptbp1.TBW1;
        break;
    case 2:
        g_PS2glContext.stGsLoadImage.bitbltbuf.DBP = g_PS2glContext.pstCurGsSetTex->miptbp1.TBP2;
        g_PS2glContext.stGsLoadImage.bitbltbuf.DBW = g_PS2glContext.pstCurGsSetTex->miptbp1.TBW2;
        break;
    case 3:
        g_PS2glContext.stGsLoadImage.bitbltbuf.DBP = g_PS2glContext.pstCurGsSetTex->miptbp1.TBP3;
        g_PS2glContext.stGsLoadImage.bitbltbuf.DBW = g_PS2glContext.pstCurGsSetTex->miptbp1.TBW3;
        break;
    case 4:
        g_PS2glContext.stGsLoadImage.bitbltbuf.DBP = g_PS2glContext.pstCurGsSetTex->miptbp2.TBP4;
        g_PS2glContext.stGsLoadImage.bitbltbuf.DBW = g_PS2glContext.pstCurGsSetTex->miptbp2.TBW4;
        break;
    case 5:
        g_PS2glContext.stGsLoadImage.bitbltbuf.DBP = g_PS2glContext.pstCurGsSetTex->miptbp2.TBP5;
        g_PS2glContext.stGsLoadImage.bitbltbuf.DBW = g_PS2glContext.pstCurGsSetTex->miptbp2.TBW5;
        break;
    case 6:
        g_PS2glContext.stGsLoadImage.bitbltbuf.DBP = g_PS2glContext.pstCurGsSetTex->miptbp2.TBP6;
        g_PS2glContext.stGsLoadImage.bitbltbuf.DBW = g_PS2glContext.pstCurGsSetTex->miptbp2.TBW6;
        break;
    }

    g_PS2glContext.stGsLoadImage.trxdir.XDR = 0;
    g_PS2glContext.stGsLoadImage.trxpos.DSAX = 0;
    g_PS2glContext.stGsLoadImage.trxpos.DSAY = 0;
    g_PS2glContext.stGsLoadImage.trxreg.RRW = tw;
    g_PS2glContext.stGsLoadImage.trxreg.RRH = th;

    if (pTexImage->bConverted)
    {
        g_PS2glContext.stGsLoadImage.bitbltbuf.DPSM = 0;
        g_PS2glContext.stGsLoadImage.bitbltbuf.DBW >>= 1;
        g_PS2glContext.stGsLoadImage.trxreg.RRW >>= 1;
        g_PS2glContext.stGsLoadImage.trxreg.RRH >>= 1;
        if (g_PS2glContext.stGsLoadImage.bitbltbuf.DPSM == 0x14)
            g_PS2glContext.stGsLoadImage.trxreg.RRH >>= 1;
    }

    if (pTexImage->format == 0x80E4)
        GsTransferTexture(pixels, tw, th, -1);
    else
        GsTransferTexture(pixels, tw, th, iBpp);
}

void PS2glTexUpdateClut(tag_GLtexture* pTexture, unsigned int uiAddress)
{
    unsigned char* pClut;
    int iSize;

    if (pTexture == NULL)
    {
        iSize = g_PS2glContext.iClutSize;
        pClut = (unsigned char*)g_PS2glContext.clut;
    }
    else
    {
        if ((pClut = (unsigned char*)pTexture->clut) == NULL) return;
        iSize = pTexture->iClutSize;
    }

    g_PS2glContext.stGsLoadImage.bitbltbuf.DPSM = 0;
    g_PS2glContext.stGsLoadImage.bitbltbuf.DBP = uiAddress;
    g_PS2glContext.stGsLoadImage.bitbltbuf.DBW = 1;
    g_PS2glContext.stGsLoadImage.trxdir.XDR = 0;
    g_PS2glContext.stGsLoadImage.trxpos.DSAX = 0;
    g_PS2glContext.stGsLoadImage.trxpos.DSAY = 0;

    if (iSize == 256)
    {
        g_PS2glContext.stGsLoadImage.trxreg.RRW = 16;
        g_PS2glContext.stGsLoadImage.trxreg.RRH = 16;
        GsTransferTexture(pClut, 16, 16, 4);
    }
    else
    {
        g_PS2glContext.stGsLoadImage.trxreg.RRW = 8;
        g_PS2glContext.stGsLoadImage.trxreg.RRH = 2;
        GsTransferTexture(pClut, 8, 2, 4);
    }
}

void PS2glUpdateScreenTexture(void)
{
    int ScreenBuffer;
    unsigned long ulBase;
    unsigned long ulPSM;
    volatile union { anon_42 f; unsigned long l; } dispfb;

    ScreenBuffer = g_PS2glContext.anCurTexName2D[g_PS2glContext.iCurTextureSet];

    g_PS2glContext.pstCurGsSetTex->tex1.MMAG = 1;
    g_PS2glContext.pstCurGsSetTex->tex1.MMIN = 1;
    g_PS2glContext.pstCurGsSetTex->clamp.WMS = 1;
    g_PS2glContext.pstCurGsSetTex->clamp.WMT = 1;
    g_PS2glContext.pstCurGsSetTex->tex0.TFX = 0;

    switch (ScreenBuffer)
    {
    case 0:
        dispfb.l = g_stDoubleBuf.disp[0].dispfb;
        ulBase = g_PS2glContext.iFrameBufferFront >> 5;
        ulPSM = dispfb.f.PSM;
        break;
    case 2:
        ulBase = g_stBufferInfo.iAuxBufferBase;
        ulPSM = g_stBufferInfo.iAuxBufferPSM;
        break;
    case 1:
    default:
        dispfb.l = g_stDoubleBuf.disp[0].dispfb;
        ulBase = g_PS2glContext.iFrameBufferBack >> 5;
        ulPSM = dispfb.f.PSM;
        break;
    }

    g_PS2glContext.pstCurGsSetTex->tex0.TBP0 = ulBase << 5;
    g_PS2glContext.pstCurGsSetTex->tex0.TBW = g_stBufferInfo.iScreenWidth >> 6;
    g_PS2glContext.pstCurGsSetTex->tex0.PSM = ulPSM;
    g_PS2glContext.pstCurGsSetTex->tex0.TW = 10;
    g_PS2glContext.pstCurGsSetTex->tex0.TH = 9;
    g_PS2glContext.pstCurGsSetTex->tex0.TCC = 0;
    g_PS2glContext.pstCurGsSetTex->tex0.TFX = 0;
    g_PS2glContext.pstCurGsSetTex->tex0.CBP = 0;
    g_PS2glContext.pstCurGsSetTex->tex0.CPSM = 0;
    g_PS2glContext.pstCurGsSetTex->tex0.CSM = 0;
    g_PS2glContext.pstCurGsSetTex->tex0.CSA = 0;
    g_PS2glContext.pstCurGsSetTex->tex0.CLD = 0;
    g_PS2glContext.pstCurGsSetTex->tex1.MXL = 0;
    g_PS2glContext.pstCurGsSetTex->texflushaddr = 0x7f;

    g_gsContext.TEXFLUSH.DATA = 1;
    g_gsContext.ModFlgs.TEXFLUSH_Modified = 1;

    dmaSendGsPackage(g_PS2glContext.pstCurGsSetTex, 7);
}

void PS2glUpdateTexture(unsigned int target)
{
    int I;
    int J;
    tagGLtexname* pTexName;
    unsigned int nName;
    unsigned int nTexSize;
    unsigned int nMipTexSize;
    tag_GLtexture_image* pImg;
    tag_GLtexture_image** ppImg;
    tag_GLtexture_image* pImgL0;
    unsigned int iNeedFlushTexture;
    tag_GLtexture* pTexture;

    switch (target)
    {
    case 0xDE0: nName = g_PS2glContext.anCurTexName1D[g_PS2glContext.iCurTextureSet]; break;
    case 0xDE1: nName = g_PS2glContext.anCurTexName2D[g_PS2glContext.iCurTextureSet]; break;
    case 0x8513:
    case 0x8515:
    case 0x8516:
    case 0x8517:
    case 0x8518:
    case 0x8519:
    case 0x851A: nName = g_PS2glContext.nCurTexNameCube; break;
    default: nName = 0; break;
    }
    switch (target)
    {
    case 0xDE0: pTexture = g_PS2glContext.aTexName[g_PS2glContext.anCurTexName1D[g_PS2glContext.iCurTextureSet]].pTex1D; break;
    case 0xDE1: pTexture = g_PS2glContext.aTexName[g_PS2glContext.anCurTexName2D[g_PS2glContext.iCurTextureSet]].pTex2D; break;
    case 0x8513:
    case 0x8515:
    case 0x8516:
    case 0x8517:
    case 0x8518:
    case 0x8519:
    case 0x851A: pTexture = g_PS2glContext.aTexName[g_PS2glContext.nCurTexNameCube].pTexCube; break;
    default: pTexture = 0; break;
    }
    pTexName = &g_PS2glContext.aTexName[nName];

    iNeedFlushTexture = 0;

    if (!pTexture)
        return;

    if (g_PS2glContext.eTexLastBindTarget == 0xDE2)
    {
        PS2glUpdateScreenTexture();
        return;
    }

    PS2glUpdateTexParameter(target);

    ppImg = pTexture->Image;
    pImgL0 = pTexture->Image[0];

    if (!pTexName->bResident)
    {
        if (!pImgL0)
            return;
        if (!pImgL0->pixels)
            return;

        iNeedFlushTexture = 1;
        if (pImgL0->width > 32 && pImgL0->height < 32)
            nMipTexSize = nTexSize = (pImgL0->width * 32 * PS2glTexBytesPerPixel(pImgL0->format) + 0xff) >> 8;
        else
            nMipTexSize = nTexSize = (pImgL0->width * pImgL0->height * PS2glTexBytesPerPixel(pImgL0->format) + 0xff) >> 8;

        if (pImgL0->format == 0x80E4)
        {
            nMipTexSize = nTexSize >>= 1;
        }

        for (I = 1; I < 7; I++)
        {
            if (!ppImg[I])
                break;
            if (nMipTexSize > 1)
                nMipTexSize >>= 1;
            nTexSize += nMipTexSize;
        }

        if (pImgL0->format == 0x80E4 || pImgL0->format == 0x80E5)
        {
            pTexture->iClutOffset = nTexSize;
            if (pImgL0->format == 0x80E4)
                nTexSize += 1;
            else
                nTexSize += 4;
        }

        pTexName->iTexBlock = PS2glAllocTexMem((nTexSize + 15) >> 4, nName);
        if (pTexName->iTexBlock < 0)
            printf("Warnning: texture %3d [W:%d, H:%d] is too big to fit in GS!\n", nName, pImgL0->width, pImgL0->height);
    }

    if (pTexName->iTexBlock < 0)
        pTexName->iTexBlock = 0;

    nTexSize = (g_PS2glContext.nTexMemBegin + ((pTexName->iTexBlock >= 0 ? pTexName->iTexBlock : 0) << 12) + 0xff) >> 8;
    g_PS2glContext.pstCurGsSetTex->tex0.TBP0 = nTexSize;

    for (I = 1; I < 7; I++)
    {
        if (!ppImg[I])
            break;
    }

    g_PS2glContext.pstCurGsSetTex->tex1.MXL = I - 1;
    if (I > 1)
        g_PS2glContext.pstCurGsSetTex->tex1.K = g_PS2glContext.iMipMapCoeff;

    for (J = 0; J < I; J++)
    {
        pImg = *ppImg++;
        if (!pImg)
            break;
        if (pImg->pixels)
            PS2glTexUpdateImage(pImg, J, pTexName->bResident);
    }

    if (pImgL0->format == 0x80E4 || pImgL0->format == 0x80E5)
    {
        if (g_PS2glContext.nTextureEnableBits & 0x10)
        {
            if (!g_PS2glContext.bClutResident)
            {
                PS2glTexUpdateClut(0, g_PS2glContext.nTexMemBegin - 4);
                g_PS2glContext.bClutResident = 1;
                iNeedFlushTexture = 2;
                g_PS2glContext.pstCurGsSetTex->tex0.CBP = 0x3ffc;
                g_PS2glContext.pstCurGsSetTex->tex0.CLD = 1;
            }
            else
            {
                g_PS2glContext.pstCurGsSetTex->tex0.CLD = 1;
            }
        }
        else
        {
            nMipTexSize = nTexSize + pTexture->iClutOffset;
            PS2glTexUpdateClut(pTexture, nMipTexSize);
            iNeedFlushTexture = 2;
            g_PS2glContext.pstCurGsSetTex->tex0.CBP = (int)nMipTexSize;
            g_PS2glContext.pstCurGsSetTex->tex0.CLD = 1;
            g_PS2glContext.bClutResident = 0;
        }
    }
    else
    {
        g_PS2glContext.pstCurGsSetTex->tex0.CLD = 0;
    }

    if (iNeedFlushTexture == 2)
    {
        g_PS2glContext.pstCurGsSetTex->texflushaddr = 0x3f;
    }
    else
    {
        g_PS2glContext.pstCurGsSetTex->texflushaddr = 0x7f;
        if (iNeedFlushTexture == 1)
        {
            g_gsContext.TEXFLUSH.DATA = 1;
            g_gsContext.ModFlgs.TEXFLUSH_Modified = 1;
        }
    }

    pTexName->bResident = 1;
    dmaSendGsPackage(g_PS2glContext.pstCurGsSetTex, 7);
}

/* Components per pixel of a client pixel format. */
inline int PS2glTexFormatSize(unsigned int format)
{
    switch (format)
    {
    case 0x80E4:
    case 0x80E5:
    case 0x1900:
    case 0x1903:
    case 0x1904:
    case 0x1905:
    case 0x1906:
        return 1;
    case 0x1907:
        return 3;
    case 0x1908:
        return 4;
    case 0x80E0:
        return 3;
    case 0x80E1:
        return 4;
    case 0x1909:
        return 1;
    case 0x190A:
        return 2;
    case 0x2A10:
    case 0x8055:
    case 0x804F:
    case 0x8050:
    case 0x8056:
    case 0x8057:
        return 2;
    }
    return 0;
}

/* Bytes per component of a client pixel type. */
inline int PS2glTexTypeSize(unsigned int type)
{
    switch (type)
    {
    case 0x1401:
        return 1;
    case 0x1400:
        return 1;
    case 0x1A00:
        return 1;
    case 0x1403:
        return 2;
    case 0x1402:
        return 2;
    case 0x1405:
        return 4;
    case 0x1404:
        return 4;
    case 0x1406:
        return 4;
    }
    return 0;
}

/* Client line size in bytes, aligned to the unpack alignment. */
inline int PS2glTexLineSize(int iCount, unsigned int type)
{
    int iSize;
    int iTypeSize;

    iTypeSize = PS2glTexTypeSize(type);
    iSize = iTypeSize * iCount;
    if (g_PS2glContext.iPackAlignment > 1 && (iSize & g_PS2glContext.iAlignMask))
        iSize = g_PS2glContext.iAlignMask & (iSize + (~g_PS2glContext.iAlignMask + 1));
    return iSize;
}

void FlushCache();

/* Copy a block of client lines into uncached texture memory at pDst + iOffset. */
inline void PS2glTexCopyLines(unsigned char* pSrc, unsigned char* pDst, int iOffset, int iDstSkip, int iSrcSkip, int iUnitSize, int iWidth, int iHeight)
{
    int i;
    int iSize;

    pDst += iOffset;
    if (iDstSkip == iSrcSkip)
    {
        FlushCache(0);
        memcpy((void*)((unsigned int)pDst | 0x30000000), pSrc, iUnitSize * (iWidth * iHeight));
    }
    else
    {
        iSize = iWidth * iUnitSize;
        FlushCache(0);
        for (i = 0; i < iHeight; i++)
        {
            memcpy((void*)((unsigned int)pDst | 0x30000000), pSrc, iSize);
            pSrc += iSrcSkip;
            pDst += iDstSkip;
        }
    }
}

/* Only the blue scale/bias goes through this helper: the inlined parameter
 * copies give retail's FP register order (red f4, green f3, blue f2); using it
 * for green as well, or for none, swaps them. */
inline float PS2glScaleBias(float v, float s, float b)
{
    return 255.0f * (b + v * s);
}

void PS2glTexCopyImage(tag_GLtexture_image* pTexImage, unsigned char* pixels, int xOffset, int yOffset, int width, int height, int border, unsigned int format, unsigned int type)
{
    int J;
    int I;
    int wImg;
    int hImg;
    unsigned char* pLine;
    unsigned char bShiftOffset;
    unsigned char bScaleOrBias;
    int iLineSkip;
    unsigned char* pStoreLine;
    int iStoreSkip;
    int tw;
    int th;
    int iUnitSize;
    int iStoreUnitSize;
    int iTexSize;
    unsigned char* pdata;

    iUnitSize = PS2glTexFormatSize(format);

    iLineSkip = PS2glTexLineSize(width * iUnitSize, type);

    wImg = width - border * 2;
    hImg = height - border * 2;

    tw = pTexImage->width;
    th = (pTexImage->target == 0x8513) ? pTexImage->height * 6 : pTexImage->height;

    if (pTexImage->format == 0x80E5 || pTexImage->format == 0x80E4)
    {
        iStoreUnitSize = 1;
        if (pTexImage->format == 0x80E4)
        {
            if (tw > 1)
            {
                wImg >>= 1; tw >>= 1; iLineSkip >>= 1;
            }
            else
            {
                hImg >>= 1; th >>= 1;
            }
            border = 0;
        }
    }
    else if (pTexImage->format == 0x8057)
        iStoreUnitSize = 2;
    else if (pTexImage->format == 0x8051)
        iStoreUnitSize = 3;
    else if (pTexImage->format == 0x8058)
        iStoreUnitSize = 4;
    else
        return;

    iStoreSkip = tw * iStoreUnitSize;
    iTexSize = iStoreUnitSize * (tw * th);

    if (pTexImage->pixels && pTexImage->cbPixels != iTexSize)
    {
        if (!pTexImage->bUserMaintain)
            PS2glLiberator(pTexImage->pixels);
        pTexImage->pixels = 0;
    }
    if (!pTexImage->pixels)
    {
        pTexImage->pixels = ((void* (*)(int))PS2glAllocator64)(iTexSize);
        pTexImage->cbPixels = iTexSize;
    }

    bShiftOffset = g_PS2glContext.iIndexShift != 0 || g_PS2glContext.iIndexOffset != 0;
    /* Each partial result is truncated to an unsigned char (GLboolean). */
    bScaleOrBias = (unsigned char)((unsigned char)((unsigned char)(g_PS2glContext.fRedScale != 1.0f || g_PS2glContext.fRedBias != 0.0f)
        || g_PS2glContext.fGreenScale != 1.0f || g_PS2glContext.fGreenBias != 0.0f)
        || g_PS2glContext.fBlueScale != 1.0f || g_PS2glContext.fBlueBias != 0.0f)
        || g_PS2glContext.fAlphaScale != 1.0f || g_PS2glContext.fAlphaBias != 0.0f;

    if (type == 0x1401 && !g_PS2glContext.bAlphaChannelReduce
        && (format == pTexImage->format
            || (format == 0x1900 && pTexImage->format == 0x80E5)
            || (format == 0x1907 && pTexImage->format == 0x8051)
            || (format == 0x8050 && pTexImage->format == 0x8057)
            || (format == 0x1908 && pTexImage->format == 0x8058))
        && (((pTexImage->format == 0x80E5 || pTexImage->format == 0x80E4) && !bShiftOffset) || !bScaleOrBias))
    {
        PS2glTexCopyLines(pixels += border * (iLineSkip + iUnitSize), (unsigned char*)pTexImage->pixels, yOffset * iStoreSkip + xOffset * iUnitSize, iStoreSkip, iLineSkip, iUnitSize, wImg, hImg);
    }
    else
    {
        pLine = pixels + border * iLineSkip;
        pStoreLine = (unsigned char*)pTexImage->pixels + yOffset * iStoreSkip;
        for (J = 0; J < hImg; J++)
        {
            pdata = pStoreLine + xOffset * iStoreUnitSize;
            if (type == 0x1401)
            {
                unsigned char* pPixel;
                unsigned char r;
                unsigned char g;
                unsigned char b;
                unsigned char a;
                unsigned short u;
                short s;

                pPixel = pLine + border * iUnitSize;
                r = 0; g = 0; b = 0; a = 0xFF;

                for (I = 0; I < wImg; I++)
                {
                    switch (format)
                    {
                    case 0x80E4:
                        *pdata++ = *pPixel++;
                        continue;
                    case 0x1900:
                    case 0x80E5:
                        *pdata++ = bShiftOffset ? g_PS2glContext.iIndexOffset + (*pPixel++ << g_PS2glContext.iIndexShift) : *pPixel++;
                        continue;
                    case 0x2A10:
                        u = *pPixel++;
                        a = 0xFF;
                        b = u & 0xC0;
                        g = (u << 2) & 0xE0;
                        r = (u << 5) & 0xE0;
                        break;
                    case 0x8055:
                        u = *pPixel++;
                        a = ((u >> 6) & 3) * 0x55;
                        b = (u << 2) & 0xC0;
                        g = (u << 4) & 0xC0;
                        r = (u << 6) & 0xC0;
                        break;
                    case 0x804F:
                        u = *(unsigned short*)pPixel; pPixel += 2;
                        r = (u << 4) & 0xF0;
                        g = u & 0xF0;
                        b = (u >> 4) & 0xF0;
                        a = 0xFF;
                        break;
                    case 0x8050:
                        u = *(unsigned short*)pPixel; pPixel += 2;
                        r = (u << 3) & 0xF8;
                        g = (u >> 2) & 0xF8;
                        b = (u >> 7) & 0xF8;
                        a = 0xFF;
                        break;
                    case 0x8056:
                        u = *(unsigned short*)pPixel; pPixel += 2;
                        r = (u << 4) & 0xF0;
                        g = u & 0xF0;
                        b = (u >> 4) & 0xF0;
                        a = ((u >> 12) & 0xF) * 0x11;
                        break;
                    case 0x8057:
                        u = *(unsigned short*)pPixel; pPixel += 2;
                        r = (u << 3) & 0xF8;
                        g = (u >> 2) & 0xF8;
                        b = (u >> 7) & 0xF8;
                        a = -((u >> 15) & 1);
                        break;
                    case 0x1903:
                        g = b = 0; a = 0xFF;
                        r = *pPixel++;
                        break;
                    case 0x1904:
                        r = b = 0; a = 0xFF;
                        g = *pPixel++;
                        break;
                    case 0x1905:
                        r = g = 0; a = 0xFF;
                        b = *pPixel++;
                        break;
                    case 0x1906:
                        r = g = b = 0;
                        a = *pPixel++;
                        break;
                    case 0x1907:
                        r = *pPixel++;
                        g = *pPixel++;
                        b = *pPixel++;
                        a = 0xFF;
                        break;
                    case 0x1908:
                        r = *pPixel++;
                        g = *pPixel++;
                        b = *pPixel++;
                        a = *pPixel++;
                        break;
                    case 0x80E0:
                        b = *pPixel++;
                        g = *pPixel++;
                        r = *pPixel++;
                        a = 0xFF;
                        break;
                    case 0x80E1:
                        b = *pPixel++;
                        g = *pPixel++;
                        r = *pPixel++;
                        a = *pPixel++;
                        break;
                    case 0x1909:
                        r = *pPixel++;
                        g = b = r;
                        a = 0xFF;
                        break;
                    case 0x190A:
                        r = *pPixel++;
                        g = b = r;
                        a = *pPixel++;
                        break;
                    default:
                        continue;
                    }

scale_bias:
                    if (bScaleOrBias)
                    {
                        s = (int)(255.0f * g_PS2glContext.fRedBias) + (int)(r * g_PS2glContext.fRedScale);
                        r = (s < 0) ? 0 : ((s > 255) ? 255 : s);
                        s = (short)(int)(255.0f * g_PS2glContext.fGreenBias) + (short)(int)(g * g_PS2glContext.fGreenScale);
                        g = (s < 0) ? 0 : ((s > 255) ? 255 : s);
                        s = (short)(int)(255.0f * g_PS2glContext.fBlueBias) + (short)(int)(b * g_PS2glContext.fBlueScale);
                        b = (s < 0) ? 0 : ((s > 255) ? 255 : s);
                        s = (short)(int)(255.0f * g_PS2glContext.fAlphaBias) + (short)(int)(a * g_PS2glContext.fAlphaScale);
                        a = (s < 0) ? 0 : ((s > 255) ? 255 : s);
                    }

                    if (g_PS2glContext.bAlphaChannelReduce == 1)
                    {
                        if (a != 0xFF)
                            a = (int)a >> 1;
                        else
                            a = 0x80;
                    }

                    if (pTexImage->format == 0x8051)
                    {
                        pdata[0] = r;
                        pdata[1] = g;
                        pdata[2] = b;
                        pdata += 3;
                    }
                    else if (pTexImage->format == 0x8058)
                    {
                        pdata[0] = r;
                        pdata[1] = g;
                        pdata[2] = b;
                        pdata[3] = a;
                        pdata += 4;
                    }
                    else
                    {
                        *(unsigned short*)pdata = ((r >> 3) & 0x1F) | (a ? 0x8000 : 0) | ((g << 2) & 0x3E0) | ((b << 7) & 0x7C00);
                        pdata += 2;
                    }
                }
            }
            else if (type == 0x1406)
            {
                float* pPixel;
                float r;
                float g;
                float b;
                float a;

                pPixel = (float*)pLine + border * iUnitSize;
                for (I = 0; I < wImg; I++)
                {
                    switch (format)
                    {
                    case 0x1900:
                    case 0x80E5:
                        *pdata++ = bShiftOffset ? g_PS2glContext.iIndexShift + ((unsigned char)(255.0f * *pPixel++) << g_PS2glContext.iIndexShift) : (unsigned char)(255.0f * *pPixel++);
                        continue;
                    case 0x1903:
                        r = *pPixel++;
                        g = b = 0.0f;
                        a = 255.0f;
                        break;
                    case 0x1904:
                        g = *pPixel++;
                        r = b = 0.0f;
                        a = 255.0f;
                        break;
                    case 0x1905:
                        b = *pPixel++;
                        r = g = 0.0f;
                        a = 255.0f;
                        break;
                    case 0x1906:
                        a = *pPixel++;
                        r = g = b = 0.0f;
                        break;
                    case 0x1907:
                        r = *pPixel++;
                        g = *pPixel++;
                        b = *pPixel++;
                        a = 255.0f;
                        break;
                    case 0x1908:
                        r = *pPixel++;
                        g = *pPixel++;
                        b = *pPixel++;
                        a = *pPixel++;
                        break;
                    case 0x80E0:
                    case 0x80E1:
                        goto scale_bias;
                    case 0x1909:
                        r = *pPixel++;
                        g = b = r;
                        a = 255.0f;
                        break;
                    case 0x190A:
                        r = *pPixel++;
                        g = b = r;
                        a = *pPixel++;
                        break;
                    default:
                        continue;
                    }

                    if (bScaleOrBias)
                    {
                        r = 255.0f * (g_PS2glContext.fRedBias + r * g_PS2glContext.fRedScale);
                        g = 255.0f * (g_PS2glContext.fGreenBias + g * g_PS2glContext.fGreenScale);
                        b = PS2glScaleBias(b, g_PS2glContext.fBlueScale, g_PS2glContext.fBlueBias);
                        pdata[0] = (unsigned char)((r < 0.0f) ? 0.0f : ((r > 255.0f) ? 255.0f : r));
                        pdata[1] = (unsigned char)((g < 0.0f) ? 0.0f : ((g > 255.0f) ? 255.0f : g));
                        pdata[2] = (unsigned char)((b < 0.0f) ? 0.0f : ((b > 255.0f) ? 255.0f : b));
                        a = 128.0f * (g_PS2glContext.fAlphaBias + a * g_PS2glContext.fAlphaScale);
                        pdata[3] = (unsigned char)((a < 0.0f) ? 0.0f : ((a > 128.0f) ? 128.0f : a));
                        pdata += 4;
                    }
                    else
                    {
                        pdata[0] = (unsigned char)(255.0f * r);
                        pdata[1] = (unsigned char)(255.0f * g);
                        pdata[2] = (unsigned char)(255.0f * b);
                        pdata[3] = (unsigned char)(128.0f * a);
                        pdata += 4;
                    }
                }
            }
            pStoreLine += iStoreSkip;
            pLine += iLineSkip;
        }
    }

    pTexImage->pixelsChanged = 1;
}

void impPS2glTexImage1D(unsigned int target, int level, int components, int width, int border, unsigned int format, unsigned int type, void* pixels)
{
    impPS2glTexImage2D(target, level, components, width, 1, border, format, type, pixels);
}

void impPS2glTexImage2D(unsigned int target, int level, int components, int width, int height, int border, unsigned int format, unsigned int type, void* pixels)
{
    unsigned int eInternalTarget;
    int iInternalWidth;
    int iInternalHeight;
    unsigned int eInternalFormat;
    int yOffset;
    unsigned char* pOriginalTexture;
    tag_GLtexture_image* pTexImage;

    eInternalTarget = target;

    switch (format)
    {
    case 0x80E4:
        eInternalFormat = 0x80E4;
        break;
    case 0x80E5:
    case 0x1900:
        eInternalFormat = 0x80E5;
        break;
    case 0x2A10:
    case 0x8055:
    case 0x804F:
    case 0x8050:
    case 0x8056:
    case 0x8057:
        eInternalFormat = 0x8057;
        break;
    case 0x1909:
    case 0x1903:
    case 0x1904:
    case 0x1905:
    case 0x1907:
        eInternalFormat = 0x8051;
        break;
    case 0x1906:
    case 0x1908:
    case 0x80E0:
    case 0x80E1:
    case 0x190A:
        eInternalFormat = 0x8058;
        break;
    default:
        eInternalFormat = 0x8051;
        break;
    }

    iInternalWidth = width - border * 2;
    iInternalHeight = height - border * 2;

    switch (target)
    {
    case 0xDE0:
        if (height != 1)
            return;
        break;
    case 0xDE1:
        break;
    case 0x8515:
    case 0x8516:
    case 0x8517:
    case 0x8518:
    case 0x8519:
    case 0x851A:
        eInternalTarget = 0x8513;
        if (eInternalFormat == 0x8051)
            eInternalFormat = 0x8058;
        break;
    default:
        return;
    }

    pTexImage = PS2glGetTargetTexImage(eInternalTarget, level);
    if (!pTexImage)
        return;

    pTexImage->inputComponents = components;
    pTexImage->format = eInternalFormat;
    pTexImage->width = iInternalWidth;
    pTexImage->height = iInternalHeight;
    pTexImage->target = eInternalTarget;
    pTexImage->bConverted = 0;

    if (pixels)
    {
        yOffset = 0;
        if (eInternalTarget == 0x8513)
            yOffset = (target - 0x8515) * height;

        if (g_PS2glContext.eTexUserMaintainMode && eInternalTarget != 0x8513)
        {
            pTexImage->pixels = pixels;
            if (g_PS2glContext.eTexUserMaintainMode == 2)
                pTexImage->bUserMaintain = 1;
            else
                pTexImage->bUserMaintain = 0;
        }
        else
        {
            PS2glTexCopyImage(pTexImage, (unsigned char*)pixels, 0, yOffset, width, height, border, format, type);
            pTexImage->bUserMaintain = 0;
        }

        if (g_PS2glContext.eTexConvMode && eInternalTarget != 0x8513)
        {
            if (pTexImage->format == 0x80E5)
            {
                if (g_PS2glContext.eTexConvMode >= 3)
                {
                    if (g_PS2glContext.eTexConvMode == 4)
                    {
                        if (pTexImage->width >= 0x80 && pTexImage->height >= 0x40)
                            pTexImage->bConverted = 1;
                    }
                    else
                    {
                        if (pTexImage->width >= 2 && pTexImage->height >= 2)
                            pTexImage->bConverted = 1;
                    }
                }
                else
                {
                    if (g_PS2glContext.eTexConvMode == 2)
                    {
                        if (pTexImage->width >= 0x80 && pTexImage->height >= 0x40)
                            pTexImage->bConverted = 1;
                    }
                    else
                    {
                        if (pTexImage->width >= 2 && pTexImage->height >= 2)
                            pTexImage->bConverted = 1;
                    }
                    if (pTexImage->bConverted == 1)
                    {
                        pOriginalTexture = (unsigned char*)pTexImage->pixels;
                        pTexImage->pixels = ((void* (*)(int))PS2glAllocator64)(pTexImage->width * pTexImage->height);
                        PS2glTexImageConv8to32(pTexImage->width, pTexImage->height, pOriginalTexture, pTexImage->pixels);
                        if (!g_PS2glContext.eTexUserMaintainMode)
                        {
                            PS2glLiberator(pOriginalTexture);
                        }
                        else
                        {
                            memcpy(pOriginalTexture, pTexImage->pixels, pTexImage->width * pTexImage->height);
                            PS2glLiberator(pTexImage->pixels);
                            pTexImage->pixels = pOriginalTexture;
                        }
                    }
                }
            }
            else if (pTexImage->format == 0x80E4)
            {
                if (g_PS2glContext.eTexConvMode >= 3)
                {
                    if (g_PS2glContext.eTexConvMode == 4)
                    {
                        if (pTexImage->width >= 0x80 && pTexImage->height >= 0x80)
                            pTexImage->bConverted = 1;
                    }
                    else
                    {
                        if (pTexImage->width >= 2 && pTexImage->height >= 4)
                            pTexImage->bConverted = 1;
                    }
                }
                else
                {
                    if (g_PS2glContext.eTexConvMode == 2)
                    {
                        if (pTexImage->width >= 0x80 && pTexImage->height >= 0x80)
                            pTexImage->bConverted = 1;
                    }
                    else
                    {
                        if (pTexImage->width >= 2 && pTexImage->height >= 4)
                            pTexImage->bConverted = 1;
                    }
                    if (pTexImage->bConverted == 1)
                    {
                        pOriginalTexture = (unsigned char*)pTexImage->pixels;
                        pTexImage->pixels = ((void* (*)(int))PS2glAllocator64)((pTexImage->width * pTexImage->height) >> 1);
                        PS2glTexImageConv4to32(pTexImage->width, pTexImage->height, pOriginalTexture, pTexImage->pixels);
                        if (!g_PS2glContext.eTexUserMaintainMode)
                        {
                            PS2glLiberator(pOriginalTexture);
                        }
                        else
                        {
                            memcpy(pOriginalTexture, pTexImage->pixels, (pTexImage->width * pTexImage->height) >> 1);
                            PS2glLiberator(pTexImage->pixels);
                            pTexImage->pixels = pOriginalTexture;
                        }
                    }
                }
            }
        }
    }

    switch (eInternalTarget)
    {
    case 0xDE0:
        g_PS2glContext.abTex1DChanged[g_PS2glContext.iCurTextureSet] = 1;
        PS2glTexUnloadName(g_PS2glContext.anCurTexName1D[g_PS2glContext.iCurTextureSet]);
        break;
    case 0xDE1:
        g_PS2glContext.abTex2DChanged[g_PS2glContext.iCurTextureSet] = 1;
        PS2glTexUnloadName(g_PS2glContext.anCurTexName2D[g_PS2glContext.iCurTextureSet]);
        break;
    case 0x8513:
        g_PS2glContext.bTexCubeChanged = 1;
        PS2glTexUnloadName(g_PS2glContext.nCurTexNameCube);
        break;
    }
}

void impPS2glTexParameteri(unsigned int target, unsigned int pname, int param)
{
    PS2glTexSetParameter(target, pname, param);
}

void impPS2glTexParameterf(unsigned int target, unsigned int pname, float param)
{
    PS2glTexSetParameter(target, pname, (int)param);
}

void impPS2glTexParameterfv(unsigned int target, unsigned int pname, float* params)
{
    tag_GLtexture* pTex;

    switch (pname)
    {
    case 0x2800:
    case 0x2801:
    case 0x2802:
    case 0x2803:
        PS2glTexSetParameter(target, pname, (int)params[0]);
        break;
    case 0x1004:
        pTex = PS2glGetTargetTexture(target);
        if (!pTex)
            return;
        *(quad*)pTex->vTexBorderColor = *(quad*)params;
        break;
    }
    PS2glTexMarkChanged(target);
}

void impPS2glTexParameteriv(unsigned int target, unsigned int pname, int* params)
{
    tag_GLtexture* pTex;

    switch (pname)
    {
    case 0x2800:
    case 0x2801:
    case 0x2802:
    case 0x2803:
        PS2glTexSetParameter(target, pname, params[0]);
        break;
    case 0x1004:
        pTex = PS2glGetTargetTexture(target);
        if (!pTex)
            return;
        pTex->vTexBorderColor[0] = params[0] / 2147483648.0f;
        pTex->vTexBorderColor[1] = params[1] / 2147483648.0f;
        pTex->vTexBorderColor[2] = params[2] / 2147483648.0f;
        pTex->vTexBorderColor[3] = params[3] / 2147483648.0f;
        break;
    }
    PS2glTexMarkChanged(target);
}

void PS2glUpdateTexIndex(int iLevelByTexSize)
{
    int iLevelStart;
    int iLevelEnd;
    int iLevel;
    int iLoop;
    int iLimit;
    int I;
    int J;

    iLevelStart = 0;
    iLevelEnd = 10;

    if (iLevelByTexSize >= 0)
    {
        for (iLevel = 0; iLevel < 9; iLevel++)
        {
            if (iLevelByTexSize >= TEX_LEVEL_SIZE[iLevel] && iLevelByTexSize < TEX_LEVEL_SIZE[iLevel + 1])
            {
                iLevelStart = iLevel;
                iLevelEnd = iLevel + 1;
                goto found;
            }
        }
        return;
    }

found:
    for (iLevel = iLevelStart; iLevel < iLevelEnd; iLevel++)
    {
        iLoop = TEX_LEVEL_BASE[iLevel];
        iLimit = iLoop + g_PS2glContext.aTexLevelCount[iLevel];
        I = -1;
        J = -1;

        while (iLoop < iLimit)
        {
            for (; iLoop < iLimit; iLoop++)
            {
                if (g_PS2glContext.aBlockMap[g_PS2glContext.aTexLevelIndex[iLoop].nStart].nTexID == 0x3ff)
                {
                    if (I < J)
                    {
                        memmove(&g_PS2glContext.aTexLevelIndex[I], &g_PS2glContext.aTexLevelIndex[J], (iLoop - J) * 4);
                        I += iLoop - J;
                        J = -1;
                    }
                    else
                    {
                        I = iLoop;
                    }
                    break;
                }
            }

            for (; iLoop < iLimit; iLoop++)
            {
                if (g_PS2glContext.aBlockMap[g_PS2glContext.aTexLevelIndex[iLoop].nStart].nTexID != 0x3ff)
                {
                    J = iLoop;
                    break;
                }
            }
        }

        if (I >= 0)
        {
            if (I < J)
            {
                iLoop -= J;
                memmove(&g_PS2glContext.aTexLevelIndex[I], &g_PS2glContext.aTexLevelIndex[J], iLoop * 4);
                I += iLoop;
            }
            g_PS2glContext.aTexLevelCount[iLevel] = I - TEX_LEVEL_BASE[iLevel];
        }
    }
}

void PS2glFreeTexBlockSafe(int iBlock, int iSize)
{
    g_PS2glContext.abTex1DChanged[0] = 1;
    g_PS2glContext.abTex2DChanged[0] = 1;
    g_PS2glContext.abTex1DChanged[1] = 1;
    g_PS2glContext.abTex2DChanged[1] = 1;
    g_PS2glContext.bTexCubeChanged = 1;
    PS2glFreeTexBlock(iBlock, iSize);
    PS2glUpdateTexIndex(-1);
}

tagGLtexblock* PS2glFreeTexBlock(int iBlock, int iSize)
{
    unsigned int nTexIDUnload;
    tagGLtexblock theBlock;
    int iEnd;
    int iStart;
    tagGLtexblock* pBlockReturn;
    tagGLtexblock* pBlock;

    if (iBlock < 0 || iBlock >= g_PS2glContext.iMaxTexBlockCount)
        return 0;

    pBlock = &g_PS2glContext.aBlockMap[iBlock];
    iStart = pBlock->nStart;
    iEnd = iStart + pBlock->nLength;

    if (iSize <= 0)
        iSize = pBlock->nLength;

    if (iStart + iSize > g_PS2glContext.iMaxTexBlockCount)
        iSize = g_PS2glContext.iMaxTexBlockCount - iStart;

    while (iSize > 0)
    {
        nTexIDUnload = pBlock->nTexID;
        if (nTexIDUnload != 0x3ff)
        {
            g_PS2glContext.aTexName[nTexIDUnload].bResident = 0;
        }
        iEnd = pBlock->nStart + pBlock->nLength;
        iSize -= pBlock->nLength;
        pBlock = &g_PS2glContext.aBlockMap[iEnd];
    }

    pBlock = &g_PS2glContext.aBlockMap[iStart] - 1;
    while (pBlock >= g_PS2glContext.aBlockMap && pBlock->nTexID == 0x3ff)
    {
        iStart = pBlock->nStart;
        pBlock = &g_PS2glContext.aBlockMap[iStart] - 1;
    }

    pBlock = &g_PS2glContext.aBlockMap[iEnd];
    while (pBlock < &g_PS2glContext.aBlockMap[g_PS2glContext.iMaxTexBlockCount] && pBlock->nTexID == 0x3ff)
    {
        iEnd = pBlock->nStart + pBlock->nLength;
        pBlock = &g_PS2glContext.aBlockMap[iEnd];
    }

    theBlock.nTexID = 0x3ff;
    theBlock.nStart = iStart;
    theBlock.nLength = iEnd - iStart;

    pBlockReturn = pBlock = &g_PS2glContext.aBlockMap[iStart];

    for (; iStart < iEnd; iStart++)
    {
        *pBlock = theBlock;
        pBlock++;
    }

    return pBlockReturn;
}

int PS2glAllocTexMem(int iTexSize, unsigned int nTexID)
{
    int iBlock;
    int iBlockFound;
    tagGLtexblock* pBlock;
    int iLevel;
    int iTexLevel;
    int iTexIndexReplace;
    int iHowFreeSpaceFound;
    int nTexID_TEXTURE0_2D;
    int iTexBlock_TEXTURE0_2D;
    int iRandomIndex;
    int iOldBlockEnd;
    int iNewBlockSize;

    iTexIndexReplace = -1;
    iHowFreeSpaceFound = 0;
    nTexID_TEXTURE0_2D = g_PS2glContext.anCurTexName2D[0];
    iTexBlock_TEXTURE0_2D = g_PS2glContext.aTexName[nTexID_TEXTURE0_2D].iTexBlock;

    if (iTexSize <= 0)
        return iTexIndexReplace;

    for (iLevel = 0; iLevel < 9; iLevel++)
    {
        if (iTexSize >= TEX_LEVEL_SIZE[iLevel] && iTexSize < TEX_LEVEL_SIZE[iLevel + 1])
            break;
    }
    iTexLevel = iLevel;

    if (iTexSize >= 4)
    {
        iBlock = 0;
        pBlock = g_PS2glContext.aBlockMap;
        while (iBlock < g_PS2glContext.iMaxTexBlockCount)
        {
            iBlockFound = pBlock->nLength;
            if (pBlock->nTexID == 0x3ff && iBlockFound >= iTexSize)
                goto found;
            iBlock += iBlockFound;
            pBlock += iBlockFound;
        }
    }
    else
    {
        iBlock = g_PS2glContext.iMaxTexBlockCount - 1;
        pBlock = &g_PS2glContext.aBlockMap[iBlock];
        while (iBlock >= 0)
        {
            iBlockFound = pBlock->nLength;
            if (pBlock->nTexID == 0x3ff && iBlockFound >= iTexSize)
                goto found;
            iBlock -= iBlockFound;
            pBlock -= iBlockFound;
        }
    }

    iHowFreeSpaceFound = 1;
    if (g_PS2glContext.aTexLevelCount[iLevel] > 0)
    {
        iRandomIndex = rand() % g_PS2glContext.aTexLevelCount[iLevel];
        for (iTexIndexReplace = iRandomIndex; iTexIndexReplace >= 0; iTexIndexReplace--)
        {
            iBlock = g_PS2glContext.aTexLevelIndex[iTexIndexReplace + TEX_LEVEL_BASE[iLevel]].nStart;
            if (nTexID_TEXTURE0_2D != g_PS2glContext.aBlockMap[iBlock].nTexID && g_PS2glContext.aBlockMap[iBlock].nLength >= iTexSize)
            {
                pBlock = PS2glFreeTexBlock(iBlock, -1);
                goto found;
            }
        }
        for (iTexIndexReplace = iRandomIndex + 1; iTexIndexReplace < g_PS2glContext.aTexLevelCount[iLevel]; iTexIndexReplace++)
        {
            iBlock = g_PS2glContext.aTexLevelIndex[iTexIndexReplace + TEX_LEVEL_BASE[iLevel]].nStart;
            if (nTexID_TEXTURE0_2D != g_PS2glContext.aBlockMap[iBlock].nTexID && g_PS2glContext.aBlockMap[iBlock].nLength >= iTexSize)
            {
                pBlock = PS2glFreeTexBlock(iBlock, -1);
                goto found;
            }
        }
    }

    iHowFreeSpaceFound = 2;
    for (iLevel++; iLevel < 10; iLevel++)
    {
        if (iTexSize <= TEX_LEVEL_SIZE[iLevel] && g_PS2glContext.aTexLevelCount[iLevel] > 0)
        {
            iTexIndexReplace = rand() % g_PS2glContext.aTexLevelCount[iLevel];
            iBlockFound = g_PS2glContext.aTexLevelIndex[iTexIndexReplace + TEX_LEVEL_BASE[iLevel]].nStart;
            if (nTexID_TEXTURE0_2D == g_PS2glContext.aBlockMap[iBlockFound].nTexID)
            {
                tagGLtexindex* pIndex;

                pIndex = &g_PS2glContext.aTexLevelIndex[iTexIndexReplace + TEX_LEVEL_BASE[iLevel]];
                memmove(pIndex, pIndex + 1, (--g_PS2glContext.aTexLevelCount[iLevel] - iTexIndexReplace) * 4);
                pBlock = PS2glFreeTexBlock(iBlockFound, -1);
                goto found;
            }
        }
    }

    iHowFreeSpaceFound = 3;
    if (g_PS2glContext.iCurTextureSet == 1)
    {
        if (iTexBlock_TEXTURE0_2D >= iTexSize)
            pBlock = PS2glFreeTexBlock(0, iTexSize);
        else
            pBlock = PS2glFreeTexBlock(g_PS2glContext.iMaxTexBlockCount - iTexSize, iTexSize);
    }
    else
    {
        if (iTexSize >= 4)
            pBlock = PS2glFreeTexBlock(0, iTexSize);
        else
            pBlock = PS2glFreeTexBlock(g_PS2glContext.iMaxTexBlockCount - iTexSize, iTexSize);
    }
    PS2glUpdateTexIndex(-1);

found:
    if (!pBlock)
    {
        printf("pBlock = NULL\n");
        return -1;
    }
    if (pBlock->nLength < iTexSize)
        return -1;

    if (iTexSize >= 4)
    {
        tagGLtexblock theBlock;

        iBlock = pBlock->nStart;
        pBlock = &g_PS2glContext.aBlockMap[iBlock];
        iOldBlockEnd = iBlock + pBlock->nLength;
        theBlock.nTexID = nTexID;
        theBlock.nStart = iBlock;
        theBlock.nLength = iTexSize;
        iNewBlockSize = iTexSize;
        while (iNewBlockSize--)
        {
            *pBlock = theBlock;
            pBlock++;
        }
        iNewBlockSize = iOldBlockEnd - (iBlock + iTexSize);
        theBlock.nTexID = 0x3ff;
        theBlock.nStart = iBlock + iTexSize;
        theBlock.nLength = iNewBlockSize;
        pBlock = &g_PS2glContext.aBlockMap[theBlock.nStart];
        while (iNewBlockSize--)
        {
            *pBlock = theBlock;
            pBlock++;
        }
    }
    else
    {
        tagGLtexblock theBlock;
        int iOldBlockEnd;
        int iNewBlockSize;

        iBlockFound = pBlock->nStart;
        pBlock = &g_PS2glContext.aBlockMap[iBlockFound];
        iOldBlockEnd = iBlockFound + pBlock->nLength;
        iNewBlockSize = iOldBlockEnd - (iBlockFound + iTexSize);
        theBlock.nTexID = 0x3ff;
        theBlock.nStart = iBlockFound;
        theBlock.nLength = iNewBlockSize;
        while (iNewBlockSize--)
        {
            *pBlock = theBlock;
            pBlock++;
        }
        iBlock = iOldBlockEnd - iTexSize;
        theBlock.nTexID = nTexID;
        theBlock.nStart = iBlock;
        theBlock.nLength = iTexSize;
        while (iTexSize--)
        {
            *pBlock = theBlock;
            pBlock++;
        }
    }

    if (iHowFreeSpaceFound == 1 && iTexIndexReplace != -1)
    {
        g_PS2glContext.aTexLevelIndex[iTexIndexReplace + TEX_LEVEL_BASE[iTexLevel]].nStart = iBlock;
        g_PS2glContext.aTexLevelIndex[iTexIndexReplace + TEX_LEVEL_BASE[iTexLevel]].nTexID = nTexID;
    }
    else
    {
        tagGLtexindex* pIndex = &g_PS2glContext.aTexLevelIndex[g_PS2glContext.aTexLevelCount[iTexLevel] + TEX_LEVEL_BASE[iTexLevel]];

        pIndex->nStart = iBlock;
        pIndex->nTexID = nTexID;
        g_PS2glContext.aTexLevelCount[iTexLevel]++;
    }
    return iBlock;
}

void impPS2glColorTableEXT(unsigned int target, unsigned int internalformat, int width, unsigned int format, unsigned int type, unsigned int* pSrcData)
{
    unsigned int eInternalTarget;
    int i;
    union { unsigned char c[4]; unsigned int u; } aTemp;
    unsigned int* pDstData;
    unsigned char* pbDstData;
    tag_GLtexture* pTexture;

    eInternalTarget = target;
    switch (target)
    {
    case 0x8515:
    case 0x8516:
    case 0x8517:
    case 0x8518:
    case 0x8519:
    case 0x851A:
        eInternalTarget = 0x8513;
        break;
    }

    if (eInternalTarget == 0x81FB)
    {
        g_PS2glContext.bClutResident = 0;
        g_PS2glContext.iClutSize = width;
        pDstData = (unsigned int*)g_PS2glContext.clut;
    }
    else
    {
        pTexture = PS2glGetTargetTexture(eInternalTarget);
        if (g_PS2glContext.eTexUserMaintainMode)
        {
            pTexture->clut = pSrcData;
        }
        else if (pTexture->iClutSize != width)
        {
            if (pTexture->clut)
                PS2glLiberator(pTexture->clut);
            pTexture->clut = ((void* (*)(int))PS2glAllocator64)(width * 4);
        }
        pTexture->iClutSize = width;
        pDstData = (unsigned int*)pTexture->clut;
    }

    if (!g_PS2glContext.eTexUserMaintainMode)
    {
        switch (format)
        {
        case 0x1907:
            aTemp.c[3] = 0x80;
            if (width == 16)
            {
                for (i = 0; i < width; i++)
                {
                    memcpy(aTemp.c, (unsigned char*)pSrcData + (i + i * 2), 3);
                    pDstData[i] = aTemp.u;
                }
            }
            else
            {
                for (i = 0; i < width; i++)
                {
                    if ((i & 8) && !(i & 0x10))
                        memcpy(aTemp.c, (unsigned char*)pSrcData + ((i + 8) + (i + 8) * 2), 3);
                    else if (!(i & 8) && (i & 0x10))
                        memcpy(aTemp.c, (unsigned char*)pSrcData + ((i - 8) + (i - 8) * 2), 3);
                    else
                        memcpy(aTemp.c, (unsigned char*)pSrcData + (i + i * 2), 3);
                    pDstData[i] = aTemp.u;
                }
            }
            break;
        case 0x1908:
            if (width == 16)
            {
                for (i = 0; i < width; i++)
                    pDstData[i] = pSrcData[i];
            }
            else if (g_PS2glContext.eClutConvMode == 0)
            {
                for (i = 0; i < width; i++)
                {
                    if ((i & 8) && !(i & 0x10))
                        pDstData[i] = pSrcData[i + 8];
                    else if (!(i & 8) && (i & 0x10))
                        pDstData[i] = pSrcData[i - 8];
                    else
                        pDstData[i] = pSrcData[i];
                }
            }
            else
            {
                memcpy(pDstData, pSrcData, width * 4);
            }
            if (g_PS2glContext.eClutConvMode != 2 && g_PS2glContext.bAlphaChannelReduce == 1)
            {
                pbDstData = (unsigned char*)pDstData + 3;
                for (i = 0; i < width; i++)
                {
                    if (*pbDstData == 0xFF)
                        *pbDstData = 0x80;
                    else
                        *pbDstData >>= 1;
                    pbDstData += 4;
                }
            }
            break;
        }
    }

    switch (eInternalTarget)
    {
    case 0xDE0:
        g_PS2glContext.abTex1DChanged[g_PS2glContext.iCurTextureSet] = 1;
        PS2glTexUnloadName(g_PS2glContext.anCurTexName1D[g_PS2glContext.iCurTextureSet]);
        break;
    case 0xDE1:
        g_PS2glContext.abTex2DChanged[g_PS2glContext.iCurTextureSet] = 1;
        PS2glTexUnloadName(g_PS2glContext.anCurTexName2D[g_PS2glContext.iCurTextureSet]);
        break;
    case 0x8513:
        g_PS2glContext.bTexCubeChanged = 1;
        PS2glTexUnloadName(g_PS2glContext.nCurTexNameCube);
        break;
    }
}

void impPS2glColorSubTableEXT(unsigned int target, int start, int count, unsigned int format, unsigned int type, unsigned int* pSrcData)
{
    unsigned int eInternalTarget;
    unsigned int* pDstData;
    int i;
    int width;
    union { unsigned char c[4]; unsigned int u; } aTemp;
    unsigned char* pbDstData;
    tag_GLtexture* pTexture;

    eInternalTarget = target;
    switch (target)
    {
    case 0x8515:
    case 0x8516:
    case 0x8517:
    case 0x8518:
    case 0x8519:
    case 0x851A:
        eInternalTarget = 0x8513;
        break;
    }

    if (eInternalTarget == 0x81FB)
    {
        g_PS2glContext.bClutResident = 0;
        width = g_PS2glContext.iClutSize;
        pDstData = (unsigned int*)g_PS2glContext.clut + start;
    }
    else
    {
        pTexture = PS2glGetTargetTexture(eInternalTarget);
        width = pTexture->iClutSize;
        pDstData = (unsigned int*)pTexture->clut + start;
    }

    if (start < 0 || count <= 0 || start + count > width)
        return;

    switch (format)
    {
    case 0x1907:
        aTemp.c[3] = 0x80;
        if (width == 16)
        {
            for (i = 0; i < count; i++)
            {
                memcpy(aTemp.c, (unsigned char*)pSrcData + (i + i * 2), 3);
                pDstData[i] = aTemp.u;
            }
        }
        else
        {
            for (i = 0; i < count; i++)
            {
                if ((i & 8) && !(i & 0x10))
                {
                    memcpy(aTemp.c, (unsigned char*)pSrcData + (i + i * 2), 3);
                    pDstData[i + 8] = aTemp.u;
                }
                else if (!(i & 8) && (i & 0x10))
                {
                    memcpy(aTemp.c, (unsigned char*)pSrcData + (i + i * 2), 3);
                    pDstData[i - 8] = aTemp.u;
                }
                else
                {
                    memcpy(aTemp.c, (unsigned char*)pSrcData + (i + i * 2), 3);
                    pDstData[i] = aTemp.u;
                }
            }
        }
        break;
    case 0x1908:
        if (width == 16)
        {
            for (i = 0; i < count; i++)
                pDstData[i] = pSrcData[i];
        }
        else if (g_PS2glContext.eClutConvMode == 0)
        {
            for (i = 0; i < count; i++)
            {
                if ((i & 8) && !(i & 0x10))
                    pDstData[i + 8] = pSrcData[i];
                else if (!(i & 8) && (i & 0x10))
                    pDstData[i - 8] = pSrcData[i];
                else
                    pDstData[i] = pSrcData[i];
            }
        }
        if (g_PS2glContext.eClutConvMode != 2 && g_PS2glContext.bAlphaChannelReduce == 1)
        {
            pbDstData = (unsigned char*)pDstData + 3;
            for (i = 0; i < width; i++)
            {
                if (*pbDstData == 0xFF)
                    *pbDstData = 0x80;
                else
                    *pbDstData >>= 1;
                pbDstData += 4;
            }
        }
        break;
    }

    switch (eInternalTarget)
    {
    case 0xDE0:
        g_PS2glContext.abTex1DChanged[g_PS2glContext.iCurTextureSet] = 1;
        PS2glTexUnloadName(g_PS2glContext.anCurTexName1D[g_PS2glContext.iCurTextureSet]);
        break;
    case 0xDE1:
        g_PS2glContext.abTex2DChanged[g_PS2glContext.iCurTextureSet] = 1;
        PS2glTexUnloadName(g_PS2glContext.anCurTexName2D[g_PS2glContext.iCurTextureSet]);
        break;
    case 0x8513:
        g_PS2glContext.bTexCubeChanged = 1;
        PS2glTexUnloadName(g_PS2glContext.nCurTexNameCube);
        break;
    }
}

void impPS2glGetColorTableEXT(unsigned int target, unsigned int format, unsigned int type, unsigned int* pDstData)
{
    unsigned char* pbSrcData;
    tag_GLtexture* pTexture;
    unsigned int* pSrcData;
    int width;
    int i;
    unsigned int eInternalTarget;

    eInternalTarget = target;
    switch (target)
    {
    case 0x8515:
    case 0x8516:
    case 0x8517:
    case 0x8518:
    case 0x8519:
    case 0x851A:
        eInternalTarget = 0x8513;
        break;
    }

    if (eInternalTarget == 0x81FB)
    {
        width = g_PS2glContext.iClutSize;
        pSrcData = (unsigned int*)g_PS2glContext.clut;
    }
    else
    {
        pTexture = PS2glGetTargetTexture(eInternalTarget);
        width = pTexture->iClutSize;
        pSrcData = (unsigned int*)pTexture->clut;
    }

    if (width <= 0)
        return;

    switch (format)
    {
    case 0x1907:
        if (width == 16)
        {
            for (i = 0; i < width; i++)
            {
                memcpy(pDstData, &pSrcData[i], 3);
                pDstData = (unsigned int*)((unsigned char*)pDstData + 3);
            }
        }
        else
        {
            for (i = 0; i < width; i++)
            {
                if ((i & 8) && !(i & 0x10))
                    memcpy(pDstData, &pSrcData[i + 8], 3);
                else if (!(i & 8) && (i & 0x10))
                    memcpy(pDstData, &pSrcData[i - 8], 3);
                else
                    memcpy(pDstData, &pSrcData[i], 3);
                pDstData = (unsigned int*)((unsigned char*)pDstData + 3);
            }
        }
        break;
    case 0x1908:
        if (width == 16)
        {
            for (i = 0; i < width; i++)
                pDstData[i] = pSrcData[i];
        }
        else
        {
            for (i = 0; i < width; i++)
            {
                if ((i & 8) && !(i & 0x10))
                    pDstData[i] = pSrcData[i + 8];
                else if (!(i & 8) && (i & 0x10))
                    pDstData[i] = pSrcData[i - 8];
                else
                    pDstData[i] = pSrcData[i];
            }
        }
        if (g_PS2glContext.eClutConvMode != 2 && g_PS2glContext.bAlphaChannelReduce == 1)
        {
            pbSrcData = (unsigned char*)pDstData + 3;
            for (i = 0; i < width; i++)
            {
                if (*pbSrcData == 0x80)
                    *pbSrcData = 0xFF;
                else
                    *pbSrcData <<= 1;
                pbSrcData += 4;
            }
        }
        break;
    }
}

void impPS2glGetColorTableParameterivEXT(unsigned int target, unsigned int pname, int* params)
{
    unsigned int eInternalTarget;

    switch (pname)
    {
    case 0x80D8:
        *params = 0x8058;
        break;
    case 0x80D9:
        eInternalTarget = target;
        switch (target)
        {
        case 0x8515:
        case 0x8516:
        case 0x8517:
        case 0x8518:
        case 0x8519:
        case 0x851A:
            eInternalTarget = 0x8513;
            break;
        }
        *params = PS2glGetTargetTexture(eInternalTarget)->iClutSize;
        break;
    case 0x80DA:
    case 0x80DB:
    case 0x80DC:
    case 0x80DD:
        *params = 1;
        break;
    case 0x81FB:
        *params = ((g_PS2glContext.nTextureEnableBits & 0x10) == 0) ? 0 : 1;
    default:
        *params = 0;
        break;
    }
}

void impPS2glGetColorTableParameterfvEXT(unsigned int target, unsigned int pname, float* params)
{
    unsigned int eInternalTarget;

    switch (pname)
    {
    case 0x80D9:
        eInternalTarget = target;
        switch (target)
        {
        case 0x8515:
        case 0x8516:
        case 0x8517:
        case 0x8518:
        case 0x8519:
        case 0x851A:
            eInternalTarget = 0x8513;
            break;
        }
        *params = (float)PS2glGetTargetTexture(eInternalTarget)->iClutSize;
        break;
    case 0x80DA:
    case 0x80DB:
    case 0x80DC:
    case 0x80DD:
        *params = 1.0f;
        break;
    default:
        *params = 0;
        break;
    }
}

void sceVu0ApplyMatrix(float v0[4], float m0[4][4], float v1[4]);
void sceVu0CopyVector(float v0[4], float v1[4]);

void PS2glVU1ListTexCoordsCubeMappingVectorTo2D(tagGLprimbuf* pPrimBuf)
{
    float sc;
    float tc;
    float ma;
    int i;
    int j;
    int nLoop = pPrimBuf->tagGif.NLOOP;
    int* piCubeMapFaces;
    float vUnitVector[4] = { 1.0f, 1.0f, 1.0f, 1.0f };
    float (*pN)[4] = (float (*)[4])&pPrimBuf->tagGif + (nLoop + 2);
    float (*pNormalMatrix)[4][4] = &g_PS2glContext.NormalMatrix;
    float (*pCubeMapAbsNSave)[4];
    float (*pCubeMapNSave)[4];
    float (*CubeMapTSave)[4] = (float (*)[4])&pPrimBuf->tagGif + (nLoop * 2 + 3);
    float CubeMapAbsNSave[3][4];
    float CubeMapNSave[3][4];
    int bCubeMapAddition;
    int iCubeMapType;
    int iCubeMapFaces[3];
    int iCubeMapFaceMask;

    for (i = 0; i < nLoop / 3; i++)
    {
        pCubeMapAbsNSave = CubeMapAbsNSave;
        pCubeMapNSave = CubeMapNSave;
        piCubeMapFaces = iCubeMapFaces;
        for (j = 0; j < 3; j++)
        {
            sceVu0ApplyMatrix(*pCubeMapNSave, *pNormalMatrix, *pN++);
            (*pCubeMapAbsNSave)[0] = ((*pCubeMapNSave)[0] >= 0.0f) ? (*pCubeMapNSave)[0] : -(*pCubeMapNSave)[0];
            (*pCubeMapAbsNSave)[1] = ((*pCubeMapNSave)[1] >= 0.0f) ? (*pCubeMapNSave)[1] : -(*pCubeMapNSave)[1];
            (*pCubeMapAbsNSave)[2] = ((*pCubeMapNSave)[2] >= 0.0f) ? (*pCubeMapNSave)[2] : -(*pCubeMapNSave)[2];
            if ((*pCubeMapAbsNSave)[0] > (*pCubeMapAbsNSave)[1] && (*pCubeMapAbsNSave)[0] > (*pCubeMapAbsNSave)[2])
            {
                if ((*pCubeMapNSave)[0] >= 0.0f)
                    *piCubeMapFaces = 1;
                else
                    *piCubeMapFaces = 2;
            }
            else if ((*pCubeMapAbsNSave)[1] > (*pCubeMapAbsNSave)[2])
            {
                if ((*pCubeMapNSave)[1] >= 0.0f)
                    *piCubeMapFaces = 4;
                else
                    *piCubeMapFaces = 8;
            }
            else
            {
                if ((*pCubeMapNSave)[2] >= 0.0f)
                    *piCubeMapFaces = 16;
                else
                    *piCubeMapFaces = 32;
            }
            pCubeMapAbsNSave++;
            pCubeMapNSave++;
            piCubeMapFaces++;
        }

        pCubeMapAbsNSave = CubeMapAbsNSave;
        pCubeMapNSave = CubeMapNSave;
        piCubeMapFaces = iCubeMapFaces;
        iCubeMapType = 0;
        bCubeMapAddition = 0;
        if (iCubeMapFaces[0] == iCubeMapFaces[1])
        {
            if (*piCubeMapFaces != iCubeMapFaces[2])
            {
                switch (*piCubeMapFaces | iCubeMapFaces[2])
                {
                case 0x22:
                    bCubeMapAddition = 1;
                    break;
                case 0x0A:
                    bCubeMapAddition = 1;
                case 0x06:
                case 0x09:
                case 0x05:
                    iCubeMapType = 1;
                    break;
                case 0x24:
                    bCubeMapAddition = 1;
                case 0x28:
                case 0x18:
                case 0x14:
                    iCubeMapType = 2;
                    break;
                }
            }
        }
        else
        {
            if (*piCubeMapFaces == iCubeMapFaces[2])
            {
                iCubeMapFaceMask = iCubeMapFaces[1] | iCubeMapFaces[2];
            }
            else if (iCubeMapFaces[1] == iCubeMapFaces[2])
            {
                iCubeMapFaceMask = *piCubeMapFaces | iCubeMapFaces[2];
            }
            else
            {
                iCubeMapFaceMask = *piCubeMapFaces | iCubeMapFaces[1] | iCubeMapFaces[2];
                sceVu0CopyVector(*pCubeMapAbsNSave, vUnitVector);
                sceVu0CopyVector(*pCubeMapNSave, vUnitVector);
                if (iCubeMapFaceMask & 2)
                    (*pCubeMapNSave)[0] = -1.0f;
                if (iCubeMapFaceMask & 8)
                    (*pCubeMapNSave)[1] = -1.0f;
                if (iCubeMapFaceMask & 0x20)
                    (*pCubeMapNSave)[2] = -1.0f;
                iCubeMapFaceMask &= ~*piCubeMapFaces;
                *piCubeMapFaces = iCubeMapFaces[1];
            }
            switch (iCubeMapFaceMask)
            {
            case 0x22:
                bCubeMapAddition = 1;
                break;
            case 0x0A:
                bCubeMapAddition = 1;
            case 0x06:
            case 0x09:
            case 0x05:
                iCubeMapType = 1;
                break;
            case 0x24:
                bCubeMapAddition = 1;
            case 0x28:
            case 0x18:
            case 0x14:
                iCubeMapType = 2;
                break;
            }
        }

        for (j = 0; j < 3; j++)
        {
            sceVu0CopyVector(*CubeMapTSave, vUnitVector);
            switch (iCubeMapType)
            {
            case 0:
                switch (*piCubeMapFaces)
                {
                case 1:
                    tc = (*pCubeMapNSave)[1];
                    ma = -0.125f / (*pCubeMapAbsNSave)[0];
                    (*CubeMapTSave)[0] = 0.625f + (*pCubeMapNSave)[2] * ma;
                    (*CubeMapTSave)[1] = 0.375f + tc * ma;
                    break;
                case 2:
                    tc = (*pCubeMapNSave)[1];
                    ma = 0.125f / (*pCubeMapAbsNSave)[0];
                    (*CubeMapTSave)[0] = 0.125f + (*pCubeMapNSave)[2] * ma;
                    (*CubeMapTSave)[1] = 0.375f - tc * ma;
                    if (bCubeMapAddition)
                        (*CubeMapTSave)[0] += 1.0f;
                    break;
                case 4:
                    tc = (*pCubeMapNSave)[2];
                    ma = 0.125f / (*pCubeMapAbsNSave)[1];
                    (*CubeMapTSave)[0] = 0.375f + (*pCubeMapNSave)[0] * ma;
                    (*CubeMapTSave)[1] = 0.125f + tc * ma;
                    break;
                case 8:
                    tc = (*pCubeMapNSave)[2];
                    ma = 0.125f / (*pCubeMapAbsNSave)[1];
                    (*CubeMapTSave)[0] = 0.875f - (*pCubeMapNSave)[0] * ma;
                    (*CubeMapTSave)[1] = 0.125f + tc * ma;
                    break;
                case 16:
                    tc = (*pCubeMapNSave)[1];
                    ma = 0.125f / (*pCubeMapAbsNSave)[2];
                    (*CubeMapTSave)[0] = 0.375f + (*pCubeMapNSave)[0] * ma;
                    (*CubeMapTSave)[1] = 0.375f - tc * ma;
                    break;
                case 32:
                    tc = (*pCubeMapNSave)[1];
                    ma = -0.125f / (*pCubeMapAbsNSave)[2];
                    (*CubeMapTSave)[0] = 0.875f + (*pCubeMapNSave)[0] * ma;
                    (*CubeMapTSave)[1] = 0.375f + tc * ma;
                    break;
                }
                break;
            case 1:
                switch (*piCubeMapFaces)
                {
                case 1:
                    sc = (*pCubeMapNSave)[2];
                    ma = 0.125f / (*pCubeMapAbsNSave)[0];
                    (*CubeMapTSave)[0] = 0.625f - (*pCubeMapNSave)[1] * ma;
                    (*CubeMapTSave)[1] = 0.125f + sc * ma;
                    break;
                case 2:
                    tc = (*pCubeMapNSave)[2];
                    ma = 0.125f / (*pCubeMapAbsNSave)[0];
                    (*CubeMapTSave)[0] = 0.125f + (*pCubeMapNSave)[1] * ma;
                    (*CubeMapTSave)[1] = 0.125f + tc * ma;
                    if (bCubeMapAddition)
                        (*CubeMapTSave)[0] += 1.0f;
                    break;
                case 4:
                    tc = (*pCubeMapNSave)[2];
                    ma = 0.125f / (*pCubeMapAbsNSave)[1];
                    (*CubeMapTSave)[0] = 0.375f + (*pCubeMapNSave)[0] * ma;
                    (*CubeMapTSave)[1] = 0.125f + tc * ma;
                    break;
                case 8:
                    tc = (*pCubeMapNSave)[2];
                    ma = 0.125f / (*pCubeMapAbsNSave)[1];
                    (*CubeMapTSave)[0] = 0.875f - (*pCubeMapNSave)[0] * ma;
                    (*CubeMapTSave)[1] = 0.125f + tc * ma;
                    break;
                }
                break;
            case 2:
                switch (*piCubeMapFaces)
                {
                case 4:
                    tc = (*pCubeMapNSave)[0];
                    ma = 0.125f / (*pCubeMapAbsNSave)[1];
                    (*CubeMapTSave)[0] = 0.125f + (*pCubeMapNSave)[2] * ma;
                    (*CubeMapTSave)[1] = 0.625f + tc * ma;
                    if (bCubeMapAddition)
                        (*CubeMapTSave)[0] += 1.0f;
                    break;
                case 8:
                    tc = (*pCubeMapNSave)[0];
                    ma = 0.125f / (*pCubeMapAbsNSave)[1];
                    (*CubeMapTSave)[0] = 0.625f - (*pCubeMapNSave)[2] * ma;
                    (*CubeMapTSave)[1] = 0.625f + tc * ma;
                    break;
                case 16:
                    tc = (*pCubeMapNSave)[0];
                    ma = 0.125f / (*pCubeMapAbsNSave)[2];
                    (*CubeMapTSave)[0] = 0.375f - (*pCubeMapNSave)[1] * ma;
                    (*CubeMapTSave)[1] = 0.625f + tc * ma;
                    break;
                case 32:
                    tc = (*pCubeMapNSave)[0];
                    ma = 0.125f / (*pCubeMapAbsNSave)[2];
                    (*CubeMapTSave)[0] = 0.875f + (*pCubeMapNSave)[1] * ma;
                    (*CubeMapTSave)[1] = 0.625f + tc * ma;
                    break;
                }
                break;
            }
            CubeMapTSave++;
            pCubeMapAbsNSave++;
            pCubeMapNSave++;
            piCubeMapFaces++;
        }
    }
}

void PS2glVU1TexCoordsCubeMappingVectorTo2D(tagGLcontext* pctx)
{
    float sc;
    float tc;
    float ma;
    int i;
    int j;
    int nLoop = pctx->iBufCount;
    int* piCubeMapFaces;
    float vUnitVector[4] = { 1.0f, 1.0f, 1.0f, 1.0f };
    float (*pN)[4] = (pctx->pVBuf < pctx->pVBuf1) ? pctx->pNBuf0 : pctx->pNBuf1;
    float (*pNormalMatrix)[4][4] = &g_PS2glContext.NormalMatrix;
    float (*pCubeMapAbsNSave)[4];
    float (*pCubeMapNSave)[4];
    float (*CubeMapTSave)[4] = (pctx->pVBuf < pctx->pVBuf1) ? pctx->pTBuf0 : pctx->pTBuf1;
    float CubeMapAbsNSave[3][4];
    float CubeMapNSave[3][4];
    int bCubeMapAddition;
    int iCubeMapType;
    int iCubeMapFaces[3];
    int iCubeMapFaceMask;

    for (i = 0; i < nLoop / 3; i++)
    {
        pCubeMapAbsNSave = CubeMapAbsNSave;
        pCubeMapNSave = CubeMapNSave;
        piCubeMapFaces = iCubeMapFaces;
        for (j = 0; j < 3; j++)
        {
            sceVu0ApplyMatrix(*pCubeMapNSave, *pNormalMatrix, *pN++);
            (*pCubeMapAbsNSave)[0] = ((*pCubeMapNSave)[0] >= 0.0f) ? (*pCubeMapNSave)[0] : -(*pCubeMapNSave)[0];
            (*pCubeMapAbsNSave)[1] = ((*pCubeMapNSave)[1] >= 0.0f) ? (*pCubeMapNSave)[1] : -(*pCubeMapNSave)[1];
            (*pCubeMapAbsNSave)[2] = ((*pCubeMapNSave)[2] >= 0.0f) ? (*pCubeMapNSave)[2] : -(*pCubeMapNSave)[2];
            if ((*pCubeMapAbsNSave)[0] > (*pCubeMapAbsNSave)[1] && (*pCubeMapAbsNSave)[0] > (*pCubeMapAbsNSave)[2])
            {
                if ((*pCubeMapNSave)[0] >= 0.0f)
                    *piCubeMapFaces = 1;
                else
                    *piCubeMapFaces = 2;
            }
            else if ((*pCubeMapAbsNSave)[1] > (*pCubeMapAbsNSave)[2])
            {
                if ((*pCubeMapNSave)[1] >= 0.0f)
                    *piCubeMapFaces = 4;
                else
                    *piCubeMapFaces = 8;
            }
            else
            {
                if ((*pCubeMapNSave)[2] >= 0.0f)
                    *piCubeMapFaces = 16;
                else
                    *piCubeMapFaces = 32;
            }
            pCubeMapAbsNSave++;
            pCubeMapNSave++;
            piCubeMapFaces++;
        }

        pCubeMapAbsNSave = CubeMapAbsNSave;
        pCubeMapNSave = CubeMapNSave;
        piCubeMapFaces = iCubeMapFaces;
        iCubeMapType = 0;
        bCubeMapAddition = 0;
        if (iCubeMapFaces[0] == iCubeMapFaces[1])
        {
            if (*piCubeMapFaces != iCubeMapFaces[2])
            {
                switch (*piCubeMapFaces | iCubeMapFaces[2])
                {
                case 0x22:
                    bCubeMapAddition = 1;
                    break;
                case 0x0A:
                    bCubeMapAddition = 1;
                case 0x06:
                case 0x09:
                case 0x05:
                    iCubeMapType = 1;
                    break;
                case 0x24:
                    bCubeMapAddition = 1;
                case 0x28:
                case 0x18:
                case 0x14:
                    iCubeMapType = 2;
                    break;
                }
            }
        }
        else
        {
            if (*piCubeMapFaces == iCubeMapFaces[2])
            {
                iCubeMapFaceMask = iCubeMapFaces[1] | iCubeMapFaces[2];
            }
            else if (iCubeMapFaces[1] == iCubeMapFaces[2])
            {
                iCubeMapFaceMask = *piCubeMapFaces | iCubeMapFaces[2];
            }
            else
            {
                iCubeMapFaceMask = *piCubeMapFaces | iCubeMapFaces[1] | iCubeMapFaces[2];
                sceVu0CopyVector(*pCubeMapAbsNSave, vUnitVector);
                sceVu0CopyVector(*pCubeMapNSave, vUnitVector);
                if (iCubeMapFaceMask & 2)
                    (*pCubeMapNSave)[0] = -1.0f;
                if (iCubeMapFaceMask & 8)
                    (*pCubeMapNSave)[1] = -1.0f;
                if (iCubeMapFaceMask & 0x20)
                    (*pCubeMapNSave)[2] = -1.0f;
                iCubeMapFaceMask &= ~*piCubeMapFaces;
                *piCubeMapFaces = iCubeMapFaces[1];
            }
            switch (iCubeMapFaceMask)
            {
            case 0x22:
                bCubeMapAddition = 1;
                break;
            case 0x0A:
                bCubeMapAddition = 1;
            case 0x06:
            case 0x09:
            case 0x05:
                iCubeMapType = 1;
                break;
            case 0x24:
                bCubeMapAddition = 1;
            case 0x28:
            case 0x18:
            case 0x14:
                iCubeMapType = 2;
                break;
            }
        }

        for (j = 0; j < 3; j++)
        {
            sceVu0CopyVector(*CubeMapTSave, vUnitVector);
            switch (iCubeMapType)
            {
            case 0:
                switch (*piCubeMapFaces)
                {
                case 1:
                    tc = (*pCubeMapNSave)[1];
                    ma = -0.125f / (*pCubeMapAbsNSave)[0];
                    (*CubeMapTSave)[0] = 0.625f + (*pCubeMapNSave)[2] * ma;
                    (*CubeMapTSave)[1] = 0.375f + tc * ma;
                    break;
                case 2:
                    tc = (*pCubeMapNSave)[1];
                    ma = 0.125f / (*pCubeMapAbsNSave)[0];
                    (*CubeMapTSave)[0] = 0.125f + (*pCubeMapNSave)[2] * ma;
                    (*CubeMapTSave)[1] = 0.375f - tc * ma;
                    if (bCubeMapAddition)
                        (*CubeMapTSave)[0] += 1.0f;
                    break;
                case 4:
                    tc = (*pCubeMapNSave)[2];
                    ma = 0.125f / (*pCubeMapAbsNSave)[1];
                    (*CubeMapTSave)[0] = 0.375f + (*pCubeMapNSave)[0] * ma;
                    (*CubeMapTSave)[1] = 0.125f + tc * ma;
                    break;
                case 8:
                    tc = (*pCubeMapNSave)[2];
                    ma = 0.125f / (*pCubeMapAbsNSave)[1];
                    (*CubeMapTSave)[0] = 0.875f - (*pCubeMapNSave)[0] * ma;
                    (*CubeMapTSave)[1] = 0.125f + tc * ma;
                    break;
                case 16:
                    tc = (*pCubeMapNSave)[1];
                    ma = 0.125f / (*pCubeMapAbsNSave)[2];
                    (*CubeMapTSave)[0] = 0.375f + (*pCubeMapNSave)[0] * ma;
                    (*CubeMapTSave)[1] = 0.375f - tc * ma;
                    break;
                case 32:
                    tc = (*pCubeMapNSave)[1];
                    ma = -0.125f / (*pCubeMapAbsNSave)[2];
                    (*CubeMapTSave)[0] = 0.875f + (*pCubeMapNSave)[0] * ma;
                    (*CubeMapTSave)[1] = 0.375f + tc * ma;
                    break;
                }
                break;
            case 1:
                switch (*piCubeMapFaces)
                {
                case 1:
                    sc = (*pCubeMapNSave)[2];
                    ma = 0.125f / (*pCubeMapAbsNSave)[0];
                    (*CubeMapTSave)[0] = 0.625f - (*pCubeMapNSave)[1] * ma;
                    (*CubeMapTSave)[1] = 0.125f + sc * ma;
                    break;
                case 2:
                    tc = (*pCubeMapNSave)[2];
                    ma = 0.125f / (*pCubeMapAbsNSave)[0];
                    (*CubeMapTSave)[0] = 0.125f + (*pCubeMapNSave)[1] * ma;
                    (*CubeMapTSave)[1] = 0.125f + tc * ma;
                    if (bCubeMapAddition)
                        (*CubeMapTSave)[0] += 1.0f;
                    break;
                case 4:
                    tc = (*pCubeMapNSave)[2];
                    ma = 0.125f / (*pCubeMapAbsNSave)[1];
                    (*CubeMapTSave)[0] = 0.375f + (*pCubeMapNSave)[0] * ma;
                    (*CubeMapTSave)[1] = 0.125f + tc * ma;
                    break;
                case 8:
                    tc = (*pCubeMapNSave)[2];
                    ma = 0.125f / (*pCubeMapAbsNSave)[1];
                    (*CubeMapTSave)[0] = 0.875f - (*pCubeMapNSave)[0] * ma;
                    (*CubeMapTSave)[1] = 0.125f + tc * ma;
                    break;
                }
                break;
            case 2:
                switch (*piCubeMapFaces)
                {
                case 4:
                    tc = (*pCubeMapNSave)[0];
                    ma = 0.125f / (*pCubeMapAbsNSave)[1];
                    (*CubeMapTSave)[0] = 0.125f + (*pCubeMapNSave)[2] * ma;
                    (*CubeMapTSave)[1] = 0.625f + tc * ma;
                    if (bCubeMapAddition)
                        (*CubeMapTSave)[0] += 1.0f;
                    break;
                case 8:
                    tc = (*pCubeMapNSave)[0];
                    ma = 0.125f / (*pCubeMapAbsNSave)[1];
                    (*CubeMapTSave)[0] = 0.625f - (*pCubeMapNSave)[2] * ma;
                    (*CubeMapTSave)[1] = 0.625f + tc * ma;
                    break;
                case 16:
                    tc = (*pCubeMapNSave)[0];
                    ma = 0.125f / (*pCubeMapAbsNSave)[2];
                    (*CubeMapTSave)[0] = 0.375f - (*pCubeMapNSave)[1] * ma;
                    (*CubeMapTSave)[1] = 0.625f + tc * ma;
                    break;
                case 32:
                    tc = (*pCubeMapNSave)[0];
                    ma = 0.125f / (*pCubeMapAbsNSave)[2];
                    (*CubeMapTSave)[0] = 0.875f + (*pCubeMapNSave)[1] * ma;
                    (*CubeMapTSave)[1] = 0.625f + tc * ma;
                    break;
                }
                break;
            }
            CubeMapTSave++;
            pCubeMapAbsNSave++;
            pCubeMapNSave++;
            piCubeMapFaces++;
        }
    }
}

/* impPS2glPushAttrib's attribute-stack node layouts (PS2GL_PushPopAttrib.c). */
typedef struct defAttribNode defAttribNode;
typedef struct defAttribEvalBit defAttribEvalBit;
typedef struct defAttribColorBufferBit defAttribColorBufferBit;
typedef struct defAttribFogBit defAttribFogBit;
typedef struct defAttribPolygonBit defAttribPolygonBit;
typedef struct defAttribLightingBit defAttribLightingBit;
typedef struct defAttribLineBit defAttribLineBit;
typedef struct defAttribTextureBit defAttribTextureBit;
typedef struct defAttribListBit defAttribListBit;
typedef struct defAttribCurrentBit defAttribCurrentBit;
typedef struct defAttribTransformBit defAttribTransformBit;
typedef struct defAttribScissorBit defAttribScissorBit;
typedef struct defAttribDepthBufferBit defAttribDepthBufferBit;
typedef struct defAttribPixelModeBit defAttribPixelModeBit;
typedef struct defAttribEnableBit defAttribEnableBit;
typedef struct defAttribPolygonStippleBit defAttribPolygonStippleBit;
typedef struct defAttribPointBit defAttribPointBit;

struct defAttribNode {
    int iAttribType; /* +0x0 */
    int EOP; /* +0x4 */
    int DummyA; /* +0x8 */
    defAttribNode* pNext; /* +0xc */
};

struct defAttribEvalBit {
    defAttribNode AttribHead; /* +0x0 */
    unsigned int nTexGenBits; /* +0x10 */
};

struct defAttribColorBufferBit {
    defAttribNode AttribHead; /* +0x0 */
    float vColorClearValue[4]; /* +0x10 */
    unsigned int nEnableBits; /* +0x20 */
    unsigned int eAlphaTestFunc; /* +0x24 */
    float fAlphaTestRef; /* +0x28 */
    unsigned int eBlendSrcFactor; /* +0x2c */
    unsigned int eBlendDstFactor; /* +0x30 */
    unsigned int eDrawBuffer; /* +0x34 */
    unsigned char abColorMask[4]; /* +0x38 */
    unsigned int eLogicOpCode; /* +0x3c */
} __attribute__((aligned(16)));

struct defAttribFogBit {
    defAttribNode AttribHead; /* +0x0 */
    int ivFogColor[4]; /* +0x10 */
    unsigned int nEnableBits; /* +0x20 */
    unsigned int eFogMode; /* +0x24 */
    float fFogDensity; /* +0x28 */
    float fFogLinearStart; /* +0x2c */
    float fFogLinearEnd; /* +0x30 */
    float fFogIndex; /* +0x34 */
} __attribute__((aligned(16)));

struct defAttribPolygonBit {
    defAttribNode AttribHead; /* +0x0 */
    unsigned int nEnableBits; /* +0x10 */
    unsigned int eCullFaceMode; /* +0x14 */
    unsigned int eFrontFaceMode; /* +0x18 */
    unsigned int ePolygonMode[2]; /* +0x1c */
};

struct defAttribLightingBit {
    defAttribNode AttribHead; /* +0x0 */
    float vAmbient[4]; /* +0x10 */
    tag_GLlight Lights[8]; /* +0x20 */
    tag_GLmaterial Materials[2]; /* +0x3a0 */
    unsigned int nLightBits; /* +0x440 */
    unsigned char bLocalViewer; /* +0x444 */
    unsigned char bLightModelTwoSide; /* +0x445 */
    unsigned int eColorControl; /* +0x448 */
    unsigned char bLightModelDiffuseOnly; /* +0x44c */
    unsigned int eColorMaterialFace; /* +0x450 */
    unsigned int eColorMaterialMode; /* +0x454 */
    unsigned int eShadeModel; /* +0x458 */
} __attribute__((aligned(16)));

struct defAttribLineBit {
    defAttribNode AttribHead; /* +0x0 */
    unsigned int nEnableBits; /* +0x10 */
    int iLineFactor; /* +0x14 */
    unsigned short nLineMask; /* +0x18 */
    float fLineWidth; /* +0x1c */
};

struct defAttribTextureBit {
    defAttribNode AttribHead; /* +0x0 */
    tag_GLtexture_set TextureSet[2]; /* +0x10 */
    unsigned int nTexGenBits; /* +0xd0 */
    tag_GLtexture_set* pCurTexture; /* +0xd4 */
} __attribute__((aligned(16)));

struct defAttribListBit {
    defAttribNode AttribHead; /* +0x0 */
    unsigned int uiListBase; /* +0x10 */
};

struct defAttribCurrentBit {
    defAttribNode AttribHead; /* +0x0 */
    float vacurColor[2][4]; /* +0x10 */
    float (*pvcurColor)[4]; /* +0x30 */
    unsigned char _extractor_padding_00[12]; /* implicitly added by extractor; +0x34..0x3f */
    float vcurNormal[4]; /* +0x40 */
    float vacurTexCoords[2][4]; /* +0x50 */
    float RasterMultiTexCoords[2][4]; /* +0x70 */
    float (*pvcurTextCoord)[4]; /* +0x90 */
    float (*pvRasterTexCoord)[4]; /* +0x94 */
    unsigned int iCurTextureSet; /* +0x98 */
    unsigned char bRasterPosValid; /* +0x9c */
    float fRasterPos[4]; /* +0xa0 */
    float fRasterDistance; /* +0xb0 */
    float fRasterColor[2][4]; /* +0xb4 */
    unsigned char bEdgeFlag; /* +0xd4 */
} __attribute__((aligned(16)));

struct defAttribTransformBit {
    defAttribNode AttribHead; /* +0x0 */
    float avClipPlane[6][4]; /* +0x10 */
    unsigned int nLightBits; /* +0x70 */
    unsigned int nClipBits; /* +0x74 */
    unsigned int eMatrixMode; /* +0x78 */
    int iMaxClipPlanes; /* +0x7c */
} __attribute__((aligned(16)));

struct defAttribScissorBit {
    defAttribNode AttribHead; /* +0x0 */
    float vScissorBox[4]; /* +0x10 */
    unsigned int nEnableBits; /* +0x20 */
} __attribute__((aligned(16)));

struct defAttribDepthBufferBit {
    defAttribNode AttribHead; /* +0x0 */
    unsigned int nEnableBits; /* +0x10 */
    unsigned char eDepthWriteMask; /* +0x14 */
};

struct defAttribPixelModeBit {
    defAttribNode AttribHead; /* +0x0 */
    unsigned int eBufferReadMode; /* +0x10 */
    unsigned char bMapColor; /* +0x14 */
    unsigned char bMapStencil; /* +0x15 */
    int iIndexShift; /* +0x18 */
    int iIndexOffset; /* +0x1c */
    float fRedBias; /* +0x20 */
    float fRedScale; /* +0x24 */
    float fGreenBias; /* +0x28 */
    float fGreenScale; /* +0x2c */
    float fBlueBias; /* +0x30 */
    float fBlueScale; /* +0x34 */
    float fAlphaBias; /* +0x38 */
    float fAlphaScale; /* +0x3c */
    float fDepthBias; /* +0x40 */
    float fDepthScale; /* +0x44 */
    float fPixelZoomX; /* +0x48 */
    float fPixelZoomY; /* +0x4c */
};

struct defAttribEnableBit {
    defAttribNode AttribHead; /* +0x0 */
    unsigned int nEnableBits; /* +0x10 */
    unsigned int nLightBits; /* +0x14 */
    unsigned int nTextureEnableBits; /* +0x18 */
    unsigned int nTexGenBits; /* +0x1c */
};

struct defAttribPolygonStippleBit {
    defAttribNode AttribHead; /* +0x0 */
    unsigned char aPolygonMask[128]; /* +0x10 */
};

struct defAttribViewportBit {
    defAttribNode AttribHead; /* +0x0 */
    float ViewPort[4]; /* +0x10 */
    float ViewOrg[2]; /* +0x20 */
    float DepthRange[2]; /* +0x28 */
} __attribute__((aligned(16)));

struct defAttribPointBit {
    defAttribNode AttribHead; /* +0x0 */
    unsigned int nEnableBits; /* +0x10 */
    float fPointSize; /* +0x14 */
};

defAttribNode* pAttribListHead;

void impPS2glPushAttrib(unsigned int mask)
{
    defAttribViewportBit* pNew;
    int EOP;

    EOP = 1;
    if (mask & 0x200)
    {
        pNew = (defAttribViewportBit*)PS2glAllocator(sizeof(defAttribNode));
        pNew->AttribHead.pNext = pAttribListHead;
        pAttribListHead = (defAttribNode*)pNew;
        pNew->AttribHead.iAttribType = 0x200;
        pNew->AttribHead.EOP = EOP;
        if (EOP)
            EOP = 0;
    }
    if (mask & 0x4000)
    {
        pNew = (defAttribViewportBit*)PS2glAllocator(sizeof(defAttribColorBufferBit));
        pNew->AttribHead.pNext = pAttribListHead;
        pAttribListHead = (defAttribNode*)pNew;
        pNew->AttribHead.iAttribType = 0x4000;
        pNew->AttribHead.EOP = EOP;
        ((defAttribColorBufferBit*)pNew)->nEnableBits = g_PS2glContext.nEnableBits;
        ((defAttribColorBufferBit*)pNew)->eAlphaTestFunc = g_PS2glContext.eAlphaTestFunc;
        ((defAttribColorBufferBit*)pNew)->eBlendDstFactor = g_PS2glContext.eBlendDstFactor;
        ((defAttribColorBufferBit*)pNew)->eBlendSrcFactor = g_PS2glContext.eBlendSrcFactor;
        ((defAttribColorBufferBit*)pNew)->eDrawBuffer = g_PS2glContext.eDrawBuffer;
        ((defAttribColorBufferBit*)pNew)->eLogicOpCode = g_PS2glContext.eLogicOpCode;
        ((defAttribColorBufferBit*)pNew)->fAlphaTestRef = g_PS2glContext.fAlphaTestRef;
        *(__int128*)((defAttribColorBufferBit*)pNew)->vColorClearValue = *(__int128*)g_PS2glContext.vColorClearValue;
        if (EOP)
            EOP = 0;
    }
    if (mask & 0x1)
    {
        pNew = (defAttribViewportBit*)PS2glAllocator(sizeof(defAttribCurrentBit));
        pNew->AttribHead.pNext = pAttribListHead;
        pAttribListHead = (defAttribNode*)pNew;
        pNew->AttribHead.iAttribType = 0x1;
        pNew->AttribHead.EOP = EOP;
        *(__int128*)((defAttribCurrentBit*)pNew)->vacurColor[0] = *(__int128*)g_PS2glContext.vacurColor[0]; *(__int128*)((defAttribCurrentBit*)pNew)->vacurColor[1] = *(__int128*)g_PS2glContext.vacurColor[1];
        *(__int128*)((defAttribCurrentBit*)pNew)->vcurNormal = *(__int128*)g_PS2glContext.vcurNormal;
        *(__int128*)((defAttribCurrentBit*)pNew)->vacurTexCoords[0] = *(__int128*)g_PS2glContext.vacurTexCoords[0]; *(__int128*)((defAttribCurrentBit*)pNew)->vacurTexCoords[1] = *(__int128*)g_PS2glContext.vacurTexCoords[1];
        *(__int128*)((defAttribCurrentBit*)pNew)->RasterMultiTexCoords[0] = *(__int128*)g_PS2glContext.RasterMultiTexCoords[0]; *(__int128*)((defAttribCurrentBit*)pNew)->RasterMultiTexCoords[1] = *(__int128*)g_PS2glContext.RasterMultiTexCoords[1];
        ((defAttribCurrentBit*)pNew)->pvcurTextCoord = g_PS2glContext.pvcurTextCoord;
        ((defAttribCurrentBit*)pNew)->iCurTextureSet = g_PS2glContext.iCurTextureSet;
        ((defAttribCurrentBit*)pNew)->pvRasterTexCoord = g_PS2glContext.pvRasterTexCoord;
        ((defAttribCurrentBit*)pNew)->iCurTextureSet = g_PS2glContext.iCurTextureSet;
        ((defAttribCurrentBit*)pNew)->bRasterPosValid = g_PS2glContext.bRasterPosValid;
        ((defAttribCurrentBit*)pNew)->fRasterDistance = g_PS2glContext.fRasterDistance;
        ((defAttribCurrentBit*)pNew)->fRasterDistance = g_PS2glContext.fRasterDistance;
        *(__int128*)((defAttribCurrentBit*)pNew)->fRasterColor[0] = *(__int128*)g_PS2glContext.fRasterColor[0]; *(__int128*)((defAttribCurrentBit*)pNew)->fRasterColor[1] = *(__int128*)g_PS2glContext.fRasterColor[1];
        ((defAttribCurrentBit*)pNew)->bEdgeFlag = g_PS2glContext.bEdgeFlag;
        if (EOP)
            EOP = 0;
    }
    if (mask & 0x100)
    {
        pNew = (defAttribViewportBit*)PS2glAllocator(sizeof(defAttribDepthBufferBit));
        pNew->AttribHead.pNext = pAttribListHead;
        pAttribListHead = (defAttribNode*)pNew;
        pNew->AttribHead.iAttribType = 0x100;
        pNew->AttribHead.EOP = EOP;
        ((defAttribDepthBufferBit*)pNew)->nEnableBits = g_PS2glContext.nEnableBits;
        ((defAttribDepthBufferBit*)pNew)->eDepthWriteMask = g_PS2glContext.eDepthWriteMask;
        if (EOP)
            EOP = 0;
    }
    if (mask & 0x2000)
    {
        pNew = (defAttribViewportBit*)PS2glAllocator(sizeof(defAttribEnableBit));
        pNew->AttribHead.pNext = pAttribListHead;
        pAttribListHead = (defAttribNode*)pNew;
        pNew->AttribHead.iAttribType = 0x2000;
        pNew->AttribHead.EOP = EOP;
        ((defAttribEnableBit*)pNew)->nEnableBits = g_PS2glContext.nEnableBits;
        ((defAttribEnableBit*)pNew)->nLightBits = g_PS2glContext.nLightBits;
        ((defAttribEnableBit*)pNew)->nTextureEnableBits = g_PS2glContext.nTextureEnableBits;
        ((defAttribEnableBit*)pNew)->nTexGenBits = g_PS2glContext.pCurTexture->nTexGenBits;
        if (EOP)
            EOP = 0;
    }
    if (mask & 0x10000)
    {
        pNew = (defAttribViewportBit*)PS2glAllocator(sizeof(defAttribEvalBit));
        pNew->AttribHead.pNext = pAttribListHead;
        pAttribListHead = (defAttribNode*)pNew;
        pNew->AttribHead.iAttribType = 0x10000;
        pNew->AttribHead.EOP = EOP;
        ((defAttribEvalBit*)pNew)->nTexGenBits = g_PS2glContext.pCurTexture->nTexGenBits;
        if (EOP)
            EOP = 0;
    }
    if (mask & 0x80)
    {
        pNew = (defAttribViewportBit*)PS2glAllocator(sizeof(defAttribFogBit));
        pNew->AttribHead.pNext = pAttribListHead;
        pAttribListHead = (defAttribNode*)pNew;
        pNew->AttribHead.iAttribType = 0x80;
        pNew->AttribHead.EOP = EOP;
        ((defAttribFogBit*)pNew)->nEnableBits = g_PS2glContext.nEnableBits;
        ((defAttribFogBit*)pNew)->eFogMode = g_PS2glContext.eFogMode;
        ((defAttribFogBit*)pNew)->fFogDensity = g_PS2glContext.fFogDensity;
        ((defAttribFogBit*)pNew)->fFogIndex = g_PS2glContext.fFogIndex;
        ((defAttribFogBit*)pNew)->fFogLinearEnd = g_PS2glContext.fFogLinearEnd;
        ((defAttribFogBit*)pNew)->fFogLinearStart = g_PS2glContext.fFogLinearStart;
        *(__int128*)((defAttribFogBit*)pNew)->ivFogColor = *(__int128*)g_PS2glContext.ivFogColor;
        if (EOP)
            EOP = 0;
    }
    if (mask & 0x8000)
    {
        pNew = (defAttribViewportBit*)PS2glAllocator(sizeof(defAttribNode));
        pNew->AttribHead.pNext = pAttribListHead;
        pAttribListHead = (defAttribNode*)pNew;
        pNew->AttribHead.iAttribType = 0x8000;
        pNew->AttribHead.EOP = EOP;
        if (EOP)
            EOP = 0;
    }
    if (mask & 0x40)
    {
        pNew = (defAttribViewportBit*)PS2glAllocator(sizeof(defAttribLightingBit));
        pNew->AttribHead.pNext = pAttribListHead;
        pAttribListHead = (defAttribNode*)pNew;
        pNew->AttribHead.iAttribType = 0x40;
        pNew->AttribHead.EOP = EOP;
        ((defAttribLightingBit*)pNew)->nLightBits = g_PS2glContext.nLightBits;
        ((defAttribLightingBit*)pNew)->bLightModelDiffuseOnly = g_PS2glContext.bLightModelDiffuseOnly;
        ((defAttribLightingBit*)pNew)->bLightModelTwoSide = g_PS2glContext.bLightModelTwoSide;
        ((defAttribLightingBit*)pNew)->bLocalViewer = g_PS2glContext.bLocalViewer;
        ((defAttribLightingBit*)pNew)->eColorControl = g_PS2glContext.bLocalViewer;
        ((defAttribLightingBit*)pNew)->eColorMaterialFace = g_PS2glContext.eColorMaterialFace;
        ((defAttribLightingBit*)pNew)->eColorMaterialMode = g_PS2glContext.eColorMaterialMode;
        ((defAttribLightingBit*)pNew)->eShadeModel = g_PS2glContext.eShadeModel;
        memcpy(((defAttribLightingBit*)pNew)->Lights, g_PS2glContext.Lights, sizeof(g_PS2glContext.Lights));
        memcpy(((defAttribLightingBit*)pNew)->Materials, g_PS2glContext.Materials, sizeof(g_PS2glContext.Materials));
        *(__int128*)((defAttribLightingBit*)pNew)->vAmbient = *(__int128*)g_PS2glContext.vAmbient;
        if (EOP)
            EOP = 0;
    }
    if (mask & 0x4)
    {
        pNew = (defAttribViewportBit*)PS2glAllocator(sizeof(defAttribLineBit));
        pNew->AttribHead.pNext = pAttribListHead;
        pAttribListHead = (defAttribNode*)pNew;
        pNew->AttribHead.iAttribType = 0x4;
        pNew->AttribHead.EOP = EOP;
        ((defAttribLineBit*)pNew)->nEnableBits = g_PS2glContext.nEnableBits;
        ((defAttribLineBit*)pNew)->fLineWidth = g_PS2glContext.fLineWidth;
        ((defAttribLineBit*)pNew)->iLineFactor = g_PS2glContext.iLineFactor;
        ((defAttribLineBit*)pNew)->nLineMask = g_PS2glContext.nLineMask;
        if (EOP)
            EOP = 0;
    }
    if (mask & 0x20000)
    {
        pNew = (defAttribViewportBit*)PS2glAllocator(sizeof(defAttribListBit));
        pNew->AttribHead.pNext = pAttribListHead;
        pAttribListHead = (defAttribNode*)pNew;
        pNew->AttribHead.iAttribType = 0x20000;
        pNew->AttribHead.EOP = EOP;
        ((defAttribListBit*)pNew)->uiListBase = g_PS2glContext.uiListBase;
        if (EOP)
            EOP = 0;
    }
    if (mask & 0x20)
    {
        pNew = (defAttribViewportBit*)PS2glAllocator(sizeof(defAttribPixelModeBit));
        pNew->AttribHead.pNext = pAttribListHead;
        pAttribListHead = (defAttribNode*)pNew;
        pNew->AttribHead.iAttribType = 0x20;
        pNew->AttribHead.EOP = EOP;
        ((defAttribPixelModeBit*)pNew)->eBufferReadMode = g_PS2glContext.eBufferReadMode;
        ((defAttribPixelModeBit*)pNew)->bMapColor = g_PS2glContext.bMapColor;
        ((defAttribPixelModeBit*)pNew)->bMapStencil = g_PS2glContext.bMapStencil;
        ((defAttribPixelModeBit*)pNew)->iIndexShift = g_PS2glContext.iIndexShift;
        ((defAttribPixelModeBit*)pNew)->iIndexOffset = g_PS2glContext.iIndexOffset;
        ((defAttribPixelModeBit*)pNew)->fRedBias = g_PS2glContext.fRedBias;
        ((defAttribPixelModeBit*)pNew)->fRedScale = g_PS2glContext.fRedScale;
        ((defAttribPixelModeBit*)pNew)->fGreenBias = g_PS2glContext.fGreenBias;
        ((defAttribPixelModeBit*)pNew)->fGreenScale = g_PS2glContext.fGreenScale;
        ((defAttribPixelModeBit*)pNew)->fBlueBias = g_PS2glContext.fBlueBias;
        ((defAttribPixelModeBit*)pNew)->fBlueScale = g_PS2glContext.fBlueScale;
        ((defAttribPixelModeBit*)pNew)->fAlphaBias = g_PS2glContext.fAlphaBias;
        ((defAttribPixelModeBit*)pNew)->fAlphaScale = g_PS2glContext.fAlphaScale;
        ((defAttribPixelModeBit*)pNew)->fDepthBias = g_PS2glContext.fDepthBias;
        ((defAttribPixelModeBit*)pNew)->fDepthScale = g_PS2glContext.fDepthScale;
        ((defAttribPixelModeBit*)pNew)->fPixelZoomX = g_PS2glContext.fPixelZoomX;
        ((defAttribPixelModeBit*)pNew)->fPixelZoomY = g_PS2glContext.fPixelZoomY;
        if (EOP)
            EOP = 0;
    }
    if (mask & 0x2)
    {
        pNew = (defAttribViewportBit*)PS2glAllocator(sizeof(defAttribPointBit));
        pNew->AttribHead.pNext = pAttribListHead;
        pAttribListHead = (defAttribNode*)pNew;
        pNew->AttribHead.iAttribType = 0x2;
        pNew->AttribHead.EOP = EOP;
        ((defAttribPointBit*)pNew)->nEnableBits = g_PS2glContext.nEnableBits;
        ((defAttribPointBit*)pNew)->fPointSize = g_PS2glContext.fPointSize;
        if (EOP)
            EOP = 0;
    }
    if (mask & 0x8)
    {
        pNew = (defAttribViewportBit*)PS2glAllocator(sizeof(defAttribPolygonBit));
        pNew->AttribHead.pNext = pAttribListHead;
        pAttribListHead = (defAttribNode*)pNew;
        pNew->AttribHead.iAttribType = 0x8;
        pNew->AttribHead.EOP = EOP;
        ((defAttribPolygonBit*)pNew)->nEnableBits = g_PS2glContext.nEnableBits;
        ((defAttribPolygonBit*)pNew)->eCullFaceMode = g_PS2glContext.eCullFaceMode;
        ((defAttribPolygonBit*)pNew)->eFrontFaceMode = g_PS2glContext.eCullFaceMode;
        ((defAttribPolygonBit*)pNew)->ePolygonMode[0] = g_PS2glContext.ePolygonMode[0];
        ((defAttribPolygonBit*)pNew)->ePolygonMode[1] = g_PS2glContext.ePolygonMode[1];
        if (EOP)
            EOP = 0;
    }
    if (mask & 0x10)
    {
        pNew = (defAttribViewportBit*)PS2glAllocator(sizeof(defAttribPolygonStippleBit));
        pNew->AttribHead.pNext = pAttribListHead;
        pAttribListHead = (defAttribNode*)pNew;
        pNew->AttribHead.iAttribType = 0x10;
        pNew->AttribHead.EOP = EOP;
        memcpy(((defAttribPolygonStippleBit*)pNew)->aPolygonMask, g_PS2glContext.aPolygonMask, sizeof(g_PS2glContext.aPolygonMask));
        if (EOP)
            EOP = 0;
    }
    if (mask & 0x80000)
    {
        pNew = (defAttribViewportBit*)PS2glAllocator(sizeof(defAttribScissorBit));
        pNew->AttribHead.pNext = pAttribListHead;
        pAttribListHead = (defAttribNode*)pNew;
        pNew->AttribHead.iAttribType = 0x80000;
        pNew->AttribHead.EOP = EOP;
        ((defAttribScissorBit*)pNew)->nEnableBits = g_PS2glContext.nEnableBits;
        *(__int128*)((defAttribScissorBit*)pNew)->vScissorBox = *(__int128*)g_PS2glContext.vScissorBox;
        if (EOP)
            EOP = 0;
    }
    if (mask & 0x400)
    {
        pNew = (defAttribViewportBit*)PS2glAllocator(sizeof(defAttribNode));
        pNew->AttribHead.pNext = pAttribListHead;
        pAttribListHead = (defAttribNode*)pNew;
        pNew->AttribHead.iAttribType = 0x400;
        pNew->AttribHead.EOP = EOP;
        if (EOP)
            EOP = 0;
    }
    if (mask & 0x40000)
    {
        pNew = (defAttribViewportBit*)PS2glAllocator(sizeof(defAttribTextureBit));
        pNew->AttribHead.pNext = pAttribListHead;
        pAttribListHead = (defAttribNode*)pNew;
        pNew->AttribHead.iAttribType = 0x40000;
        pNew->AttribHead.EOP = EOP;
        ((defAttribTextureBit*)pNew)->nTexGenBits = g_PS2glContext.pCurTexture->nTexGenBits;
        ((defAttribTextureBit*)pNew)->pCurTexture = g_PS2glContext.pCurTexture;
        memcpy(((defAttribTextureBit*)pNew)->TextureSet, g_PS2glContext.TextureSet, sizeof(g_PS2glContext.TextureSet));
        if (EOP)
            EOP = 0;
    }
    if (mask & 0x1000)
    {
        pNew = (defAttribViewportBit*)PS2glAllocator(sizeof(defAttribTransformBit));
        pNew->AttribHead.pNext = pAttribListHead;
        pAttribListHead = (defAttribNode*)pNew;
        pNew->AttribHead.iAttribType = 0x1000;
        pNew->AttribHead.EOP = EOP;
        ((defAttribTransformBit*)pNew)->nLightBits = g_PS2glContext.nLightBits;
        *(__int128*)((defAttribTransformBit*)pNew)->avClipPlane[0] = *(__int128*)g_PS2glContext.avClipPlane[0]; *(__int128*)((defAttribTransformBit*)pNew)->avClipPlane[1] = *(__int128*)g_PS2glContext.avClipPlane[1]; *(__int128*)((defAttribTransformBit*)pNew)->avClipPlane[2] = *(__int128*)g_PS2glContext.avClipPlane[2]; *(__int128*)((defAttribTransformBit*)pNew)->avClipPlane[3] = *(__int128*)g_PS2glContext.avClipPlane[3]; *(__int128*)((defAttribTransformBit*)pNew)->avClipPlane[4] = *(__int128*)g_PS2glContext.avClipPlane[4]; *(__int128*)((defAttribTransformBit*)pNew)->avClipPlane[5] = *(__int128*)g_PS2glContext.avClipPlane[5];
        ((defAttribTransformBit*)pNew)->nClipBits = g_PS2glContext.nClipBits;
        ((defAttribTransformBit*)pNew)->eMatrixMode = g_PS2glContext.eMatrixMode;
        ((defAttribTransformBit*)pNew)->iMaxClipPlanes = g_PS2glContext.iMaxClipPlanes;
        if (EOP)
            EOP = 0;
    }
    if (mask & 0x800)
    {
        pNew = (defAttribViewportBit*)PS2glAllocator(sizeof(defAttribViewportBit));
        pNew->AttribHead.pNext = pAttribListHead;
        pAttribListHead = (defAttribNode*)pNew;
        pNew->AttribHead.iAttribType = 0x800;
        pNew->AttribHead.EOP = EOP;
        pNew->DepthRange[0] = g_PS2glContext.DepthRange[0];
        pNew->DepthRange[1] = g_PS2glContext.DepthRange[1];
        pNew->ViewOrg[0] = g_PS2glContext.ViewOrg[0];
        pNew->ViewOrg[1] = g_PS2glContext.ViewOrg[1];
        *(__int128*)pNew->ViewPort = *(__int128*)g_PS2glContext.ViewPort;
    }
}
