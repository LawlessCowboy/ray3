/* D:\dev\R3\Version13\ps2\PS2GL20\Src\PS2GL\PS2GL_Array.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct tagGLlistdatas tagGLlistdatas;
typedef struct tag_GLmaterial tag_GLmaterial;
typedef struct tagstVIFCode tagstVIFCode;
typedef struct anon_0 anon_0;
typedef struct anon_1 anon_1;
typedef struct anon_2 anon_2;
typedef struct tag_GLtexture tag_GLtexture;
typedef struct _sceDmaTag _sceDmaTag;
typedef struct tagListData tagListData;
typedef union unFunction unFunction;
typedef struct tagGLlistnode tagGLlistnode;
typedef struct tagGLlistcalls tagGLlistcalls;
typedef struct tagGLtexblock tagGLtexblock;
typedef struct tagGLprimbuf tagGLprimbuf;
typedef struct tagsceGsReg tagsceGsReg;
typedef struct anon_3 anon_3;
typedef struct anon_4 anon_4;
typedef struct anon_5 anon_5;
typedef struct anon_6 anon_6;
typedef struct anon_42 anon_42;
typedef struct anon_7 anon_7;
typedef struct anon_23 anon_23;
typedef struct anon_27 anon_27;
typedef struct anon_35 anon_35;
typedef struct anon_34 anon_34;
typedef struct anon_32 anon_32;
typedef struct anon_22 anon_22;
typedef struct anon_14 anon_14;
typedef struct anon_41 anon_41;
typedef struct anon_30 anon_30;
typedef struct anon_9 anon_9;
typedef struct anon_11 anon_11;
typedef struct anon_28 anon_28;
typedef struct anon_33 anon_33;
typedef struct anon_17 anon_17;
typedef struct anon_16 anon_16;
typedef struct anon_31 anon_31;
typedef struct anon_29 anon_29;
typedef struct anon_25 anon_25;
typedef struct anon_40 anon_40;
typedef struct anon_8 anon_8;
typedef struct anon_20 anon_20;
typedef struct anon_39 anon_39;
typedef struct anon_13 anon_13;
typedef struct anon_19 anon_19;
typedef struct anon_24 anon_24;
typedef struct anon_18 anon_18;
typedef struct anon_21 anon_21;
typedef struct anon_26 anon_26;
typedef struct anon_37 anon_37;
typedef union anon_36 anon_36;
typedef struct tagGScontext tagGScontext;
typedef struct tagGLtexindex tagGLtexindex;
typedef struct tag_GLtexture_set tag_GLtexture_set;
typedef struct tagSPRInfo tagSPRInfo;
typedef struct tagGsLoadImage tagGsLoadImage;
typedef struct anon_15 anon_15;
typedef struct tagGsSetTex tagGsSetTex;
typedef struct anon_38 anon_38;
typedef struct anon_10 anon_10;
typedef struct anon_12 anon_12;
typedef struct tagListNodeSingle tagListNodeSingle;
typedef struct tagListNode tagListNode;
typedef struct tag_GLtexture_image tag_GLtexture_image;
typedef struct tagGLlistpool tagGLlistpool;
typedef struct tagGLtexname tagGLtexname;
typedef struct tag_GLlight tag_GLlight;
typedef struct tagGLArrayInfo tagGLArrayInfo;
typedef struct tagGLcontext tagGLcontext;

struct tagGLlistdatas {
    tagGLlistdatas* pNext; /* +0x0 */
    int apData[3]; /* +0x4 */
};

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

struct tagstVIFCode {
    unsigned short IMMEDIATE; /* +0x0 */
    unsigned char NUM; /* +0x2 */
    unsigned char CMD; /* +0x3 */
};

struct anon_0 {
    unsigned long pad00 : 20; /* bit 0, byte +0x0 */
    unsigned long PSM : 6; /* bit 20, byte +0x0 */
    unsigned long pad26 : 11; /* bit 26, byte +0x0 */
    unsigned long CBP : 14; /* bit 37, byte +0x0 */
    unsigned long CPSM : 4; /* bit 51, byte +0x0 */
    unsigned long CSM : 1; /* bit 55, byte +0x0 */
    unsigned long CSA : 5; /* bit 56, byte +0x0 */
    unsigned long CLD : 3; /* bit 61, byte +0x0 */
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

struct anon_2 {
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
    unsigned char _extractor_padding_anon2[6]; /* +0x2..0x7 */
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

struct _sceDmaTag {
    unsigned short qwc; /* +0x0 */
    unsigned char mark; /* +0x2 */
    unsigned char id; /* +0x3 */
    _sceDmaTag* next; /* +0x4 */
    unsigned int p[2]; /* +0x8 */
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

struct tagGLtexblock {
    unsigned int nTexID : 10; /* bit 0, byte +0x0 */
    int nStart : 11; /* bit 10, byte +0x0 */
    int nLength : 11; /* bit 21, byte +0x0 */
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

struct tagsceGsReg {
    unsigned long DATA; /* +0x0 */
};

struct anon_3 {
    unsigned long TA0 : 8; /* bit 0, byte +0x0 */
    unsigned long pad08 : 7; /* bit 8, byte +0x0 */
    unsigned long AEM : 1; /* bit 15, byte +0x0 */
    unsigned long pad16 : 16; /* bit 16, byte +0x0 */
    unsigned long TA1 : 8; /* bit 32, byte +0x0 */
    unsigned long pad40 : 24; /* bit 40, byte +0x0 */
};

struct anon_4 {
    unsigned long AC : 1; /* bit 0, byte +0x0 */
    unsigned long pad01 : 63; /* bit 1, byte +0x0 */
};

struct anon_5 {
    unsigned long A : 2; /* bit 0, byte +0x0 */
    unsigned long B : 2; /* bit 2, byte +0x0 */
    unsigned long C : 2; /* bit 4, byte +0x0 */
    unsigned long D : 2; /* bit 6, byte +0x0 */
    unsigned long pad8 : 24; /* bit 8, byte +0x0 */
    unsigned long FIX : 8; /* bit 32, byte +0x0 */
    unsigned long pad40 : 24; /* bit 40, byte +0x0 */
};

struct anon_6 {
    unsigned long DTHE : 1; /* bit 0, byte +0x0 */
    unsigned long pad01 : 63; /* bit 1, byte +0x0 */
};

struct anon_42 {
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

struct anon_7 {
    unsigned int R : 8; /* bit 0, byte +0x0 */
    unsigned int G : 8; /* bit 8, byte +0x0 */
    unsigned int B : 8; /* bit 16, byte +0x0 */
    unsigned int A : 8; /* bit 24, byte +0x0 */
    float Q; /* +0x4 */
};

struct anon_23 {
    float S; /* +0x0 */
    float T; /* +0x4 */
};

struct anon_27 {
    unsigned long U : 14; /* bit 0, byte +0x0 */
    unsigned long pad14 : 2; /* bit 14, byte +0x0 */
    unsigned long V : 14; /* bit 16, byte +0x0 */
    unsigned long pad30 : 34; /* bit 30, byte +0x0 */
};

struct anon_35 {
    unsigned long X : 16; /* bit 0, byte +0x0 */
    unsigned long Y : 16; /* bit 16, byte +0x0 */
    unsigned long Z : 24; /* bit 32, byte +0x0 */
    unsigned long F : 8; /* bit 56, byte +0x0 */
};

struct anon_34 {
    unsigned long X : 16; /* bit 0, byte +0x0 */
    unsigned long Y : 16; /* bit 16, byte +0x0 */
    unsigned long Z : 32; /* bit 32, byte +0x0 */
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

struct anon_22 {
    unsigned long WMS : 2; /* bit 0, byte +0x0 */
    unsigned long WMT : 2; /* bit 2, byte +0x0 */
    unsigned long MINU : 10; /* bit 4, byte +0x0 */
    unsigned long MAXU : 10; /* bit 14, byte +0x0 */
    unsigned long MINV : 10; /* bit 24, byte +0x0 */
    unsigned long MAXV : 10; /* bit 34, byte +0x0 */
    unsigned long pad44 : 20; /* bit 44, byte +0x0 */
};

struct anon_14 {
    unsigned long pad00 : 56; /* bit 0, byte +0x0 */
    unsigned long F : 8; /* bit 56, byte +0x0 */
};

struct anon_41 {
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

struct anon_30 {
    unsigned long OFX : 16; /* bit 0, byte +0x0 */
    unsigned long pad16 : 16; /* bit 16, byte +0x0 */
    unsigned long OFY : 16; /* bit 32, byte +0x0 */
    unsigned long pad48 : 16; /* bit 48, byte +0x0 */
};

struct anon_9 {
    unsigned long CBW : 6; /* bit 0, byte +0x0 */
    unsigned long COU : 6; /* bit 6, byte +0x0 */
    unsigned long COV : 10; /* bit 12, byte +0x0 */
    unsigned long pad22 : 42; /* bit 22, byte +0x0 */
};

struct anon_11 {
    unsigned long MSK : 2; /* bit 0, byte +0x0 */
    unsigned long pad02 : 62; /* bit 2, byte +0x0 */
};

struct anon_28 {
    unsigned long TBP1 : 14; /* bit 0, byte +0x0 */
    unsigned long TBW1 : 6; /* bit 14, byte +0x0 */
    unsigned long TBP2 : 14; /* bit 20, byte +0x0 */
    unsigned long TBW2 : 6; /* bit 34, byte +0x0 */
    unsigned long TBP3 : 14; /* bit 40, byte +0x0 */
    unsigned long TBW3 : 6; /* bit 54, byte +0x0 */
    unsigned long pad60 : 4; /* bit 60, byte +0x0 */
};

struct anon_33 {
    unsigned long TBP4 : 14; /* bit 0, byte +0x0 */
    unsigned long TBW4 : 6; /* bit 14, byte +0x0 */
    unsigned long TBP5 : 14; /* bit 20, byte +0x0 */
    unsigned long TBW5 : 6; /* bit 34, byte +0x0 */
    unsigned long TBP6 : 14; /* bit 40, byte +0x0 */
    unsigned long TBW6 : 6; /* bit 54, byte +0x0 */
    unsigned long pad60 : 4; /* bit 60, byte +0x0 */
};

struct anon_17 {
    unsigned long FCR : 8; /* bit 0, byte +0x0 */
    unsigned long FCG : 8; /* bit 8, byte +0x0 */
    unsigned long FCB : 8; /* bit 16, byte +0x0 */
    unsigned long pad24 : 40; /* bit 24, byte +0x0 */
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
    unsigned char _extractor_padding_00[4];
};

struct anon_40 {
    unsigned long PABE : 1; /* bit 0, byte +0x0 */
    unsigned long pad01 : 63; /* bit 1, byte +0x0 */
};

struct anon_8 {
    unsigned long FBA : 1; /* bit 0, byte +0x0 */
    unsigned long pad01 : 63; /* bit 1, byte +0x0 */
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

struct anon_39 {
    unsigned long ZBP : 9; /* bit 0, byte +0x0 */
    unsigned long pad09 : 15; /* bit 9, byte +0x0 */
    unsigned long PSM : 4; /* bit 24, byte +0x0 */
    unsigned long pad28 : 4; /* bit 28, byte +0x0 */
    unsigned long ZMSK : 1; /* bit 32, byte +0x0 */
    unsigned long pad33 : 31; /* bit 33, byte +0x0 */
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

struct anon_18 {
    unsigned long XDR : 2; /* bit 0, byte +0x0 */
    unsigned long pad02 : 62; /* bit 2, byte +0x0 */
};

struct anon_21 {
    unsigned int ID; /* +0x0 */
    unsigned int IDMSK; /* +0x4 */
};

struct anon_26 {
    unsigned int ID; /* +0x0 */
    unsigned int IDMSK; /* +0x4 */
};

struct anon_37 {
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

union anon_36 {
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

struct tagGScontext {
    anon_42 PRIM; /* +0x0 */
    anon_7 RGBAQ; /* +0x8 */
    anon_23 ST; /* +0x10 */
    anon_27 UV; /* +0x18 */
    anon_35 XYZF2; /* +0x20 */
    anon_34 XYZ2; /* +0x28 */
    anon_32 TEX0_1; /* +0x30 */
    anon_32 TEX0_2; /* +0x38 */
    anon_22 CLAMP_1; /* +0x40 */
    anon_22 CLAMP_2; /* +0x48 */
    anon_14 FOG; /* +0x50 */
    anon_35 XYZF3; /* +0x58 */
    anon_34 XYZ3; /* +0x60 */
    anon_41 TEX1_1; /* +0x68 */
    anon_41 TEX1_2; /* +0x70 */
    anon_0 TEX2_1; /* +0x78 */
    anon_0 TEX2_2; /* +0x80 */
    anon_30 XYOFFSET_1; /* +0x88 */
    anon_30 XYOFFSET_2; /* +0x90 */
    anon_4 PRMODECONT; /* +0x98 */
    anon_2 PRMODE; /* +0xa0 */
    anon_9 TEXCLUT; /* +0xa8 */
    anon_11 SCANMSK; /* +0xb0 */
    anon_28 MIPTBP1_1; /* +0xb8 */
    anon_28 MIPTBP1_2; /* +0xc0 */
    anon_33 MIPTBP2_1; /* +0xc8 */
    anon_33 MIPTBP2_2; /* +0xd0 */
    anon_3 TEXA; /* +0xd8 */
    anon_17 FOGCOL; /* +0xe0 */
    tagsceGsReg TEXFLUSH; /* +0xe8 */
    anon_16 SCISSOR_1; /* +0xf0 */
    anon_16 SCISSOR_2; /* +0xf8 */
    anon_5 ALPHA_1; /* +0x100 */
    anon_5 ALPHA_2; /* +0x108 */
    anon_31 DIMX; /* +0x110 */
    anon_6 DTHE; /* +0x118 */
    anon_29 COLCLAMP; /* +0x120 */
    anon_25 TEST_1; /* +0x128 */
    anon_25 TEST_2; /* +0x130 */
    anon_40 PABE; /* +0x138 */
    anon_8 FBA_1; /* +0x140 */
    anon_8 FBA_2; /* +0x148 */
    anon_20 FRAME_1; /* +0x150 */
    anon_20 FRAME_2; /* +0x158 */
    anon_39 ZBUF_1; /* +0x160 */
    anon_39 ZBUF_2; /* +0x168 */
    anon_13 BITBLTBUF; /* +0x170 */
    anon_19 TRXPOS; /* +0x178 */
    anon_24 TRXREG; /* +0x180 */
    anon_18 TRXDIR; /* +0x188 */
    tagsceGsReg HWREG; /* +0x190 */
    anon_21 SIGNAL; /* +0x198 */
    tagsceGsReg FINISH; /* +0x1a0 */
    anon_26 LABEL; /* +0x1a8 */
    anon_37 ModFlgs; /* +0x1b0 */
    anon_37 GlobalModFlgs; /* +0x1b8 */
    anon_36 PackageBuffer[518]; /* +0x1c0 */
    int iBufCount; /* +0x2220 */
    anon_36* pqCurrent; /* +0x2224 */
    anon_1* pCurTag; /* +0x2228 */
    signed char iRegs; /* +0x222c */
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

struct tagSPRInfo {
    unsigned int uiState; /* +0x0 */
};

struct tagGsLoadImage {
    anon_1 gifTag; /* +0x0 */
    anon_13 bitbltbuf; /* +0x10 */
    long bitbltbufaddr; /* +0x18 */
    anon_19 trxpos; /* +0x20 */
    long trxposaddr; /* +0x28 */
    anon_24 trxreg; /* +0x30 */
    long trxregaddr; /* +0x38 */
    anon_18 trxdir; /* +0x40 */
    long trxdiraddr; /* +0x48 */
};

struct anon_15 {
    unsigned long pad00; /* +0x0 */
};

struct tagGsSetTex {
    anon_1 gifTag; /* +0x0 */
    anon_15 texflush; /* +0x10 */
    long texflushaddr; /* +0x18 */
    anon_32 tex0; /* +0x20 */
    long tex0addr; /* +0x28 */
    anon_41 tex1; /* +0x30 */
    long tex1addr; /* +0x38 */
    anon_28 miptbp1; /* +0x40 */
    long miptbp1addr; /* +0x48 */
    anon_33 miptbp2; /* +0x50 */
    long miptbp2addr; /* +0x58 */
    anon_22 clamp; /* +0x60 */
    long clampaddr; /* +0x68 */
};

struct anon_38 {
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

struct anon_10 {
    anon_38 chcr; /* +0x0 */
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

struct anon_12 {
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
    anon_12* pCurParamBegin; /* +0x5ce8 */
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

tagSPRInfo g_stSPRInfo = { 0 };
unsigned int PS2GL_SpecialMode;
int iDmaTagCount;
int g_aDmaTag;
int PS2GL_bOptimizedSprite;
tagGLcontext g_PS2glContext;
int MY_MSCNT[4];
int MY_UNPACKR[4];
tagGScontext g_gsContext;

typedef struct { long long q[2]; } __attribute__((aligned(16))) tagMSCNT;
void impPS2glBegin(unsigned int mode);
void impPS2glEnd(void);
unsigned int VU1BufferFreeSpace(void);
void VU1FlushBuffer(void);

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void PS2glInternalDrawSpriteArray(int count);
void impPS2glInterleavedArrays(unsigned int format, int stride, void* pointer);
void impPS2glDrawElements(unsigned int mode, int count, unsigned int type, void* indices);
void impPS2glDrawArrays(unsigned int mode, int first, int count);
void PS2glInternalDrawArrays(unsigned int mode, int first, int count, int flag, unsigned char bImmediate);
void WaitDMAFromSPR(void);
int PS2glInternalArraysSize(unsigned int mode, int count);
void impPS2glArrayElement(int iIndex);
void impPS2glDisableClientState(unsigned int array);
void impPS2glEnableClientState(unsigned int array);
void impPS2glVertexPointer(int size, unsigned int type, int stride, void* pointer);
void impPS2glTexCoordPointer(int size, unsigned int type, int stride, void* pointer);
void impPS2glNormalPointer(unsigned int type, int stride, void* pointer);
void impPS2glIndexPointer(unsigned int type, int stride, void* pointer);
void impPS2glEdgeFlagPointer(int stride, void* pointer);
void impPS2glColorPointer(int size, unsigned int type, int stride, void* pointer);

void PS2glEnableClientState(unsigned int array);
void PS2glDisableClientState(unsigned int array);
void PS2glVertexPointer(int size, unsigned int type, int stride, unsigned char* pointer);
void PS2glTexCoordPointer(int size, unsigned int type, int stride, unsigned char* pointer);
void PS2glNormalPointer(unsigned int type, int stride, unsigned char* pointer);
void PS2glColorPointer(int size, unsigned int type, int stride, unsigned char* pointer);

void PS2glBegin(unsigned int mode);
void PS2glEnd(void);
void PS2glArrayElement(int iIndex);

#pragma opt_unroll_loops off


#pragma opt_unroll_loops reset
#pragma opt_unroll_loops off
void impPS2glColorPointer(int size, unsigned int type, int stride, void* pointer)
{
    g_PS2glContext.ColorArray[g_PS2glContext.iCurClientTextureSet].size = size;
    g_PS2glContext.ColorArray[g_PS2glContext.iCurClientTextureSet].type = type;
    g_PS2glContext.ColorArray[g_PS2glContext.iCurClientTextureSet].stride = stride;
    g_PS2glContext.ColorArray[g_PS2glContext.iCurClientTextureSet].pointer = (int)pointer;
}
#pragma opt_unroll_loops reset

#pragma opt_unroll_loops off
void impPS2glEdgeFlagPointer(int stride, void* pointer)
{
    g_PS2glContext.EdgeFlagArray.stride = stride;
    g_PS2glContext.EdgeFlagArray.pointer = (int)pointer;
}
#pragma opt_unroll_loops reset

#pragma opt_unroll_loops off
void impPS2glIndexPointer(unsigned int type, int stride, void* pointer)
{
    g_PS2glContext.IndexArray.type = type;
    g_PS2glContext.IndexArray.stride = stride;
    g_PS2glContext.IndexArray.pointer = (int)pointer;
}
#pragma opt_unroll_loops reset

#pragma opt_unroll_loops off
void impPS2glNormalPointer(unsigned int type, int stride, void* pointer)
{
    g_PS2glContext.NormalArray.type = type;
    g_PS2glContext.NormalArray.stride = stride;
    g_PS2glContext.NormalArray.pointer = (int)pointer;
}
#pragma opt_unroll_loops reset

#pragma opt_unroll_loops off
void impPS2glTexCoordPointer(int size, unsigned int type, int stride, void* pointer)
{
    g_PS2glContext.TexArray[g_PS2glContext.iCurClientTextureSet].size = size;
    g_PS2glContext.TexArray[g_PS2glContext.iCurClientTextureSet].type = type;
    g_PS2glContext.TexArray[g_PS2glContext.iCurClientTextureSet].stride = stride;
    g_PS2glContext.TexArray[g_PS2glContext.iCurClientTextureSet].pointer = (int)pointer;
}
#pragma opt_unroll_loops reset

#pragma opt_unroll_loops off
void impPS2glVertexPointer(int size, unsigned int type, int stride, void* pointer)
{
    g_PS2glContext.VertexArray.size = size;
    g_PS2glContext.VertexArray.type = type;
    g_PS2glContext.VertexArray.stride = stride;
    g_PS2glContext.VertexArray.pointer = (int)pointer;
}
#pragma opt_unroll_loops reset

#pragma opt_unroll_loops off
void impPS2glEnableClientState(unsigned int array)
{
    unsigned int uMask;

    uMask = 0;
    switch (array)
    {
    case 0x8074: /* GL_VERTEX_ARRAY */
        uMask = 0x20;
        break;
    case 0x8075: /* GL_NORMAL_ARRAY */
        uMask = 0x8;
        break;
    case 0x8076: /* GL_COLOR_ARRAY */
        uMask = (g_PS2glContext.iCurClientTextureSet == 0) ? 0x1 : 0x80;
        break;
    case 0x8077: /* GL_INDEX_ARRAY */
        uMask = 0x4;
        break;
    case 0x8078: /* GL_TEXTURE_COORD_ARRAY */
        uMask = (g_PS2glContext.iCurClientTextureSet == 0) ? 0x10 : 0x40;
        break;
    case 0x8079: /* GL_EDGE_FLAG_ARRAY */
        uMask = 0x2;
        break;
    }
    g_PS2glContext.nClientEnableBits |= uMask;
}
#pragma opt_unroll_loops reset

#pragma opt_unroll_loops off
void impPS2glDisableClientState(unsigned int array)
{
    unsigned int uMask;

    uMask = 0xFFFFFFFF;
    switch (array)
    {
    case 0x8074: /* GL_VERTEX_ARRAY */
        uMask = ~0x20;
        break;
    case 0x8075: /* GL_NORMAL_ARRAY */
        uMask = ~0x8;
        break;
    case 0x8076: /* GL_COLOR_ARRAY */
        uMask = (g_PS2glContext.iCurClientTextureSet == 0) ? ~0x1 : ~0x80;
        break;
    case 0x8077: /* GL_INDEX_ARRAY */
        uMask = ~0x4;
        break;
    case 0x8078: /* GL_TEXTURE_COORD_ARRAY */
        uMask = (g_PS2glContext.iCurClientTextureSet == 0) ? ~0x10 : ~0x40;
        break;
    case 0x8079: /* GL_EDGE_FLAG_ARRAY */
        uMask = ~0x2;
        break;
    }
    g_PS2glContext.nClientEnableBits &= uMask;
}
#pragma opt_unroll_loops reset

#pragma opt_unroll_loops off
void* memcpy(void* dst, const void* src, unsigned int n);
void PS2glNormal3sv(const short* v);
void PS2glNormal3iv(const int* v);
void PS2glNormal3fv(const float* v);
void PS2glNormal3dv(const double* v);
void PS2glColor3bv(const signed char* v);
void PS2glColor4bv(const signed char* v);
void PS2glColor3sv(const short* v);
void PS2glColor4sv(const short* v);
void PS2glColor3iv(const int* v);
void PS2glColor4iv(const int* v);
void PS2glColor3ubv(const unsigned char* v);
void PS2glColor4ubv(const unsigned char* v);
void PS2glColor3usv(const unsigned short* v);
void PS2glColor4usv(const unsigned short* v);
void PS2glColor3uiv(const unsigned int* v);
void PS2glColor4uiv(const unsigned int* v);
void PS2glColor3fv(const float* v);
void PS2glColor4fv(const float* v);
void PS2glColor3dv(const double* v);
void PS2glColor4dv(const double* v);
void PS2glMultiColor3bvARB(unsigned int target, const signed char* v);
void PS2glMultiColor4bvARB(unsigned int target, const signed char* v);
void PS2glMultiColor3svARB(unsigned int target, const short* v);
void PS2glMultiColor4svARB(unsigned int target, const short* v);
void PS2glMultiColor3ivARB(unsigned int target, const int* v);
void PS2glMultiColor4ivARB(unsigned int target, const int* v);
void PS2glMultiColor3ubvARB(unsigned int target, const unsigned char* v);
void PS2glMultiColor4ubvARB(unsigned int target, const unsigned char* v);
void PS2glMultiColor3usvARB(unsigned int target, const unsigned short* v);
void PS2glMultiColor4usvARB(unsigned int target, const unsigned short* v);
void PS2glMultiColor3uivARB(unsigned int target, const unsigned int* v);
void PS2glMultiColor4uivARB(unsigned int target, const unsigned int* v);
void PS2glMultiColor3fvARB(unsigned int target, const float* v);
void PS2glMultiColor4fvARB(unsigned int target, const float* v);
void PS2glMultiColor3dvARB(unsigned int target, const double* v);
void PS2glMultiColor4dvARB(unsigned int target, const double* v);
void PS2glTexCoord2sv(const short* v);
void PS2glTexCoord3sv(const short* v);
void PS2glTexCoord4sv(const short* v);
void PS2glTexCoord2iv(const int* v);
void PS2glTexCoord3iv(const int* v);
void PS2glTexCoord4iv(const int* v);
void PS2glTexCoord2fv(const float* v);
void PS2glTexCoord3fv(const float* v);
void PS2glTexCoord4fv(const float* v);
void PS2glTexCoord2dv(const double* v);
void PS2glTexCoord3dv(const double* v);
void PS2glTexCoord4dv(const double* v);
void PS2glMultiTexCoord2svARB(unsigned int target, const short* v);
void PS2glMultiTexCoord3svARB(unsigned int target, const short* v);
void PS2glMultiTexCoord4svARB(unsigned int target, const short* v);
void PS2glMultiTexCoord2ivARB(unsigned int target, const int* v);
void PS2glMultiTexCoord3ivARB(unsigned int target, const int* v);
void PS2glMultiTexCoord4ivARB(unsigned int target, const int* v);
void PS2glMultiTexCoord2fvARB(unsigned int target, const float* v);
void PS2glMultiTexCoord3fvARB(unsigned int target, const float* v);
void PS2glMultiTexCoord4fvARB(unsigned int target, const float* v);
void PS2glMultiTexCoord2dvARB(unsigned int target, const double* v);
void PS2glMultiTexCoord3dvARB(unsigned int target, const double* v);
void PS2glMultiTexCoord4dvARB(unsigned int target, const double* v);
void PS2glVertex2sv(const short* v);
void PS2glVertex3sv(const short* v);
void PS2glVertex4sv(const short* v);
void PS2glVertex2iv(const int* v);
void PS2glVertex3iv(const int* v);
void PS2glVertex4iv(const int* v);
void PS2glVertex2fv(const float* v);
void PS2glVertex3fv(const float* v);
void PS2glVertex4fv(const float* v);
void PS2glVertex2dv(const double* v);
void PS2glVertex3dv(const double* v);
void PS2glVertex4dv(const double* v);

void impPS2glArrayElement(int iIndex)
{
    int i;
    unsigned int uFlags = g_PS2glContext.nClientEnableBits;
    short bVertex = 0, bNormal = 0, bColor[2] = {0, 0}, bTex[2] = {0, 0};
    unsigned char* pVertex = NULL;
    unsigned char* pNormal = NULL;
    int pColor[2] = {0, 0};
    int pTex[2] = {0, 0};
    short iVertexStride, iNormalStride, iColorStride, iTexStride;
    short iVertexSize = 0, iColorSize = 0, iTexSize = 0;
    short iVertexType = 0, iNormalType = 0, iColorType = 0, iTexType = 0;
    float vTemp[4];

    if (uFlags & 0x20)
    {
        bVertex = 1;
        iVertexSize = g_PS2glContext.VertexArray.size;
        iVertexType = g_PS2glContext.VertexArray.type;
        iVertexStride = g_PS2glContext.VertexArray.stride;
        if (iVertexStride == 0)
        {
            switch (iVertexType)
            {
            case 0x1402:
                iVertexStride = 2;
                break;
            case 0x1404:
                iVertexStride = 4;
                break;
            case 0x1406:
                iVertexStride = 4;
                break;
            case 0x140A:
                iVertexStride = 8;
                break;
            case 0x1401:
            case 0x1400:
                iVertexStride = 1;
                break;
            default:
                iVertexStride = 4;
                break;
            }
            iVertexStride = iVertexStride * iVertexSize;
        }
        pVertex = (unsigned char*)(g_PS2glContext.VertexArray.pointer + iIndex * iVertexStride);
    }

    if (uFlags & 0x8)
    {
        bNormal = 1;
        iNormalType = g_PS2glContext.NormalArray.type;
        iNormalStride = g_PS2glContext.NormalArray.stride;
        if (iNormalStride == 0)
        {
            switch (iNormalType)
            {
            case 0x1402:
                iNormalStride = 2;
                break;
            case 0x1404:
                iNormalStride = 4;
                break;
            case 0x1406:
                iNormalStride = 4;
                break;
            case 0x140A:
                iNormalStride = 8;
                break;
            case 0x1401:
            case 0x1400:
                iNormalStride = 1;
                break;
            default:
                iNormalStride = 4;
                break;
            }
            iNormalStride = iNormalStride * 3;
        }
        pNormal = (unsigned char*)(g_PS2glContext.NormalArray.pointer + iIndex * iNormalStride);
    }

    if (uFlags & 0x1)
    {
        bColor[0] = 1;
        iColorSize = g_PS2glContext.ColorArray[0].size;
        iColorType = g_PS2glContext.ColorArray[0].type;
        iColorStride = g_PS2glContext.ColorArray[0].stride;
        if (iColorStride == 0)
        {
            switch (iColorType)
            {
            case 0x1402:
                iColorStride = 2;
                break;
            case 0x1404:
                iColorStride = 4;
                break;
            case 0x1406:
                iColorStride = 4;
                break;
            case 0x140A:
                iColorStride = 8;
                break;
            case 0x1401:
            case 0x1400:
                iColorStride = 1;
                break;
            default:
                iColorStride = 4;
                break;
            }
            iColorStride = iColorStride * iColorSize;
        }
        pColor[0] = g_PS2glContext.ColorArray[0].pointer + iIndex * iColorStride;
        if (uFlags & 0x80)
        {
            bColor[1] = 1;
            pColor[1] = g_PS2glContext.ColorArray[1].pointer + iIndex * iColorStride;
        }
    }

    if (uFlags & 0x10)
    {
        bTex[0] = 1;
        iTexSize = g_PS2glContext.TexArray[g_PS2glContext.iCurClientTextureSet].size;
        iTexType = g_PS2glContext.TexArray[g_PS2glContext.iCurClientTextureSet].type;
        iTexStride = g_PS2glContext.TexArray[g_PS2glContext.iCurClientTextureSet].stride;
        if (iTexStride == 0)
        {
            switch (iTexType)
            {
            case 0x1402:
                iTexStride = 2;
                break;
            case 0x1404:
                iTexStride = 4;
                break;
            case 0x1406:
                iTexStride = 4;
                break;
            case 0x140A:
                iTexStride = 8;
                break;
            case 0x1401:
            case 0x1400:
                iTexStride = 1;
                break;
            default:
                iTexStride = 4;
                break;
            }
            iTexStride = iTexStride * iTexSize;
        }
        pTex[0] = g_PS2glContext.TexArray[0].pointer + iIndex * iTexStride;
        if (uFlags & 0x40)
        {
            bTex[1] = 1;
            pTex[1] = g_PS2glContext.TexArray[1].pointer + iIndex * iTexStride;
        }
    }

    if (bNormal)
    {
        switch (iNormalType)
        {
        case 0x1402:
            PS2glNormal3sv((const short*)pNormal);
            break;
        case 0x1404:
            PS2glNormal3iv((const int*)pNormal);
            break;
        case 0x1406:
            PS2glNormal3fv((const float*)pNormal);
            break;
        case 0x140A:
            PS2glNormal3dv((const double*)pNormal);
            break;
        }
    }

    if (bColor[0])
    {
        switch (iColorType)
        {
        case 0x1400:
            switch (iColorSize)
            {
            case 3:
                PS2glColor3bv((const signed char*)pColor[0]);
                break;
            case 4:
                PS2glColor4bv((const signed char*)pColor[0]);
                break;
            }
            break;
        case 0x1402:
            switch (iColorSize)
            {
            case 3:
                PS2glColor3sv((const short*)pColor[0]);
                break;
            case 4:
                PS2glColor4sv((const short*)pColor[0]);
                break;
            }
            break;
        case 0x1404:
            switch (iColorSize)
            {
            case 3:
                PS2glColor3iv((const int*)pColor[0]);
                break;
            case 4:
                PS2glColor4iv((const int*)pColor[0]);
                break;
            }
            break;
        case 0x1401:
            switch (iColorSize)
            {
            case 3:
                PS2glColor3ubv((const unsigned char*)pColor[0]);
                break;
            case 4:
                PS2glColor4ubv((const unsigned char*)pColor[0]);
                break;
            }
            break;
        case 0x1403:
            switch (iColorSize)
            {
            case 3:
                PS2glColor3usv((const unsigned short*)pColor[0]);
                break;
            case 4:
                PS2glColor4usv((const unsigned short*)pColor[0]);
                break;
            }
            break;
        case 0x1405:
            switch (iColorSize)
            {
            case 3:
                PS2glColor3uiv((const unsigned int*)pColor[0]);
                break;
            case 4:
                PS2glColor4uiv((const unsigned int*)pColor[0]);
                break;
            }
            break;
        case 0x1406:
            switch (iColorSize)
            {
            case 3:
                PS2glColor3fv((const float*)pColor[0]);
                break;
            case 4:
                memcpy(vTemp, (void*)pColor[0], sizeof(vTemp));
                PS2glColor4fv(vTemp);
                break;
            }
            break;
        case 0x140A:
            switch (iColorSize)
            {
            case 3:
                PS2glColor3dv((const double*)pColor[0]);
                break;
            case 4:
                PS2glColor4dv((const double*)pColor[0]);
                break;
            }
            break;
        }
    }

    if (bColor[1])
    {
        switch (iColorType)
        {
        case 0x1400:
            switch (iColorSize)
            {
            case 3:
                PS2glMultiColor3bvARB(1, (const signed char*)pColor[1]);
                break;
            case 4:
                PS2glMultiColor4bvARB(1, (const signed char*)pColor[1]);
                break;
            }
            break;
        case 0x1402:
            switch (iColorSize)
            {
            case 3:
                PS2glMultiColor3svARB(1, (const short*)pColor[1]);
                break;
            case 4:
                PS2glMultiColor4svARB(1, (const short*)pColor[1]);
                break;
            }
            break;
        case 0x1404:
            switch (iColorSize)
            {
            case 3:
                PS2glMultiColor3ivARB(1, (const int*)pColor[1]);
                break;
            case 4:
                PS2glMultiColor4ivARB(1, (const int*)pColor[1]);
                break;
            }
            break;
        case 0x1401:
            switch (iColorSize)
            {
            case 3:
                PS2glMultiColor3ubvARB(1, (const unsigned char*)pColor[1]);
                break;
            case 4:
                PS2glMultiColor4ubvARB(1, (const unsigned char*)pColor[1]);
                break;
            }
            break;
        case 0x1403:
            switch (iColorSize)
            {
            case 3:
                PS2glMultiColor3usvARB(1, (const unsigned short*)pColor[1]);
                break;
            case 4:
                PS2glMultiColor4usvARB(1, (const unsigned short*)pColor[1]);
                break;
            }
            break;
        case 0x1405:
            switch (iColorSize)
            {
            case 3:
                PS2glMultiColor3uivARB(1, (const unsigned int*)pColor[1]);
                break;
            case 4:
                PS2glMultiColor4uivARB(1, (const unsigned int*)pColor[1]);
                break;
            }
            break;
        case 0x1406:
            switch (iColorSize)
            {
            case 3:
                PS2glMultiColor3fvARB(1, (const float*)pColor[1]);
                break;
            case 4:
                memcpy(vTemp, (void*)pColor[1], sizeof(vTemp));
                PS2glMultiColor4fvARB(1, vTemp);
                break;
            }
            break;
        case 0x140A:
            switch (iColorSize)
            {
            case 3:
                PS2glMultiColor3dvARB(1, (const double*)pColor[1]);
                break;
            case 4:
                PS2glMultiColor4dvARB(1, (const double*)pColor[1]);
                break;
            }
            break;
        }
    }

    if (bTex[0])
    {
        switch (iTexType)
        {
        case 0x1402:
            switch (iTexSize)
            {
            case 2:
                PS2glTexCoord2sv((const short*)pTex[0]);
                break;
            case 3:
                PS2glTexCoord3sv((const short*)pTex[0]);
                break;
            case 4:
                PS2glTexCoord4sv((const short*)pTex[0]);
                break;
            }
            break;
        case 0x1404:
            switch (iTexSize)
            {
            case 2:
                PS2glTexCoord2iv((const int*)pTex[0]);
                break;
            case 3:
                PS2glTexCoord3iv((const int*)pTex[0]);
                break;
            case 4:
                PS2glTexCoord4iv((const int*)pTex[0]);
                break;
            }
            break;
        case 0x1406:
            switch (iTexSize)
            {
            case 2:
                PS2glTexCoord2fv((const float*)pTex[0]);
                break;
            case 3:
                PS2glTexCoord3fv((const float*)pTex[0]);
                break;
            case 4:
                memcpy(vTemp, (void*)pTex[0], sizeof(vTemp));
                PS2glTexCoord4fv(vTemp);
                break;
            }
            break;
        case 0x140A:
            switch (iTexSize)
            {
            case 2:
                PS2glTexCoord2dv((const double*)pTex[0]);
                break;
            case 3:
                PS2glTexCoord3dv((const double*)pTex[0]);
                break;
            case 4:
                PS2glTexCoord4dv((const double*)pTex[0]);
                break;
            }
            break;
        }
    }

    if (bTex[1])
    {
        switch (iTexType)
        {
        case 0x1402:
            switch (iTexSize)
            {
            case 2:
                PS2glMultiTexCoord2svARB(1, (const short*)pTex[1]);
                break;
            case 3:
                PS2glMultiTexCoord3svARB(1, (const short*)pTex[1]);
                break;
            case 4:
                PS2glMultiTexCoord4svARB(1, (const short*)pTex[1]);
                break;
            }
            break;
        case 0x1404:
            switch (iTexSize)
            {
            case 2:
                PS2glMultiTexCoord2ivARB(1, (const int*)pTex[1]);
                break;
            case 3:
                PS2glMultiTexCoord3ivARB(1, (const int*)pTex[1]);
                break;
            case 4:
                PS2glMultiTexCoord4ivARB(1, (const int*)pTex[1]);
                break;
            }
            break;
        case 0x1406:
            switch (iTexSize)
            {
            case 2:
                PS2glMultiTexCoord2fvARB(1, (const float*)pTex[1]);
                break;
            case 3:
                PS2glMultiTexCoord3fvARB(1, (const float*)pTex[1]);
                break;
            case 4:
                memcpy(vTemp, (void*)pTex[1], sizeof(vTemp));
                PS2glMultiTexCoord4fvARB(1, vTemp);
                break;
            }
            break;
        case 0x140A:
            switch (iTexSize)
            {
            case 2:
                PS2glMultiTexCoord2dvARB(1, (const double*)pTex[1]);
                break;
            case 3:
                PS2glMultiTexCoord3dvARB(1, (const double*)pTex[1]);
                break;
            case 4:
                PS2glMultiTexCoord4dvARB(1, (const double*)pTex[1]);
                break;
            }
            break;
        }
    }

    if (bVertex)
    {
        switch (iVertexType)
        {
        case 0x1402:
            switch (iVertexSize)
            {
            case 2:
                PS2glVertex2sv((const short*)pVertex);
                break;
            case 3:
                PS2glVertex3sv((const short*)pVertex);
                break;
            case 4:
                PS2glVertex4sv((const short*)pVertex);
                break;
            }
            break;
        case 0x1404:
            switch (iVertexSize)
            {
            case 2:
                PS2glVertex2iv((const int*)pVertex);
                break;
            case 3:
                PS2glVertex3iv((const int*)pVertex);
                break;
            case 4:
                PS2glVertex4iv((const int*)pVertex);
                break;
            }
            break;
        case 0x1406:
            switch (iVertexSize)
            {
            case 2:
                PS2glVertex2fv((const float*)pVertex);
                break;
            case 3:
                PS2glVertex3fv((const float*)pVertex);
                break;
            case 4:
                memcpy(vTemp, pVertex, sizeof(vTemp));
                PS2glVertex4fv(vTemp);
                break;
            }
            break;
        case 0x140A:
            switch (iVertexSize)
            {
            case 2:
                PS2glVertex2dv((const double*)pVertex);
                break;
            case 3:
                PS2glVertex3dv((const double*)pVertex);
                break;
            case 4:
                PS2glVertex4dv((const double*)pVertex);
                break;
            }
            break;
        }
    }
}
#pragma opt_unroll_loops reset

#pragma opt_unroll_loops off
int PS2glInternalArraysSize(unsigned int mode, int count)
{
    int iCountPerBuf;
    int iSizePerElement;

    iCountPerBuf = g_PS2glContext.iBufLimit;
    iSizePerElement = 7;
    if (g_PS2glContext.uiBoundingSphereBits & 0xC)
        iSizePerElement += 2;
    if (g_PS2glContext.nTextureEnableBits & 0x200)
        iSizePerElement += 7;
    switch (mode)
    {
    case 8:
    case 5:
        count -= 2;
        iCountPerBuf -= 2;
        if (g_PS2glContext.uiDmaOmitDataBits & 0x502)
            iCountPerBuf -= 2;
        break;
    case 9:
    case 6:
        count -= 2;
        iCountPerBuf -= 2;
        iSizePerElement += 4;
        break;
    }
    return ((count + iCountPerBuf - 1) / iCountPerBuf) * iSizePerElement + 1;
}
#pragma opt_unroll_loops reset

#pragma opt_unroll_loops off
void WaitDMAFromSPR(void)
{
    g_stSPRInfo.uiState &= ~1;
    /* Target +0x10..+0x2c is one source-line DMA wait macro: six nops,
     * bc0f back to the first nop, and its delay slot. COP0 condition-flag
     * polling has no C equivalent; retain only this original asm region.
     * MWCC moves one preceding nop into the branch delay slot. */
    asm { wait_dma_from_spr: nop; nop; nop; nop; nop; nop; nop; bc0f wait_dma_from_spr; nop }
}
#pragma opt_unroll_loops reset

#pragma opt_unroll_loops off
/* BEGIN InternalDrawArrays helpers */
void* sceDmaGetChan(int id);
void sceDmaSendN(void* d, void* addr, int size);
void GsUpdate(void);
void PS2glComputeBS(float* pfvBS, float (*pV)[4], int iCount, float* pBB, unsigned char bDivQ);
/* Retail expands WaitDMAFromSPR's body on one source line (2097) inside
 * PS2glInternalDrawArrays, reusing the uiState value its test loaded; MWCC
 * does not auto-inline the asm function, so its body is shared as a macro. */
#define WAIT_DMA_FROM_SPR() { g_stSPRInfo.uiState &= ~1; asm { wait_dma_from_spr: nop; nop; nop; nop; nop; nop; nop; bc0f wait_dma_from_spr; nop } }
/* END InternalDrawArrays helpers */
void PS2glInternalDrawArrays(unsigned int mode, int first, int count, int flag, unsigned char bImmediate)
{
    _sceDmaTag* aDmaTag;
    _sceDmaTag* aDmaTagBegin;
    int I = 0;
    float (*pV)[4];
    float (*pN)[4];
    float (*pT)[4];
    float (*pC)[4];
    float (*pT_b)[4];
    float (*pC_b)[4];
    anon_1* pGifTag;
    int iOffset;
    int iTransfer;
    int iAdd;
    unsigned char bFirst = 1, bTriangleFan = 0;
    unsigned char bUseSPR;
    unsigned char bNormal;
    unsigned char bColor0;
    unsigned char bColor1;
    unsigned char bTexture0;
    unsigned char bTexture1;
    unsigned char bPackageBoundingSphere;

    PS2GL_SpecialMode = mode & 0xFF00;

    if (flag == -1)
    {
        pV = (float (*)[4])g_PS2glContext.VertexArray.pointer + first;
        pN = pV + count;
        pT = pN + count;
        pC = pT + count;
        if (g_PS2glContext.uiDmaOmitDataBits & 0x1)
            bNormal = 0;
        else
            bNormal = 1;
        if (g_PS2glContext.uiDmaOmitDataBits & 0x10)
            bTexture0 = 0;
        else
            bTexture0 = 1;
        if (g_PS2glContext.uiDmaOmitDataBits & 0x4)
            bColor0 = 0;
        else
            bColor0 = 1;
        if (g_PS2glContext.uiDmaOmitDataBits & 0x20)
            bTexture1 = 0;
        else
            bTexture1 = 1;
        if (g_PS2glContext.uiDmaOmitDataBits & 0x8)
            bColor1 = 0;
        else
            bColor1 = 1;
        if (g_PS2glContext.nTextureEnableBits & 0x200)
        {
            pT_b = pC + count;
            pC_b = pT_b + count;
        }
        else
        {
            pT_b = pT;
            pC_b = pC;
        }
    }
    else
    {
        pV = (float (*)[4])g_PS2glContext.VertexArray.pointer + first;
        pN = (float (*)[4])g_PS2glContext.NormalArray.pointer + first;
        if (g_PS2glContext.uiDmaOmitDataBits & 0x1)
            bNormal = 0;
        else
            bNormal = 1;
        pT = (float (*)[4])g_PS2glContext.TexArray[0].pointer + first;
        if (g_PS2glContext.uiDmaOmitDataBits & 0x10)
            bTexture0 = 0;
        else
            bTexture0 = 1;
        if (g_PS2glContext.uiDmaOmitDataBits & 0x20)
            bTexture1 = 0;
        else
            bTexture1 = 1;
        pC = (float (*)[4])g_PS2glContext.ColorArray[0].pointer + first;
        if (g_PS2glContext.uiDmaOmitDataBits & 0x4)
            bColor0 = 0;
        else
            bColor0 = 1;
        pT_b = (float (*)[4])g_PS2glContext.TexArray[1].pointer + first;
        pC_b = (float (*)[4])g_PS2glContext.ColorArray[1].pointer + first;
        if (g_PS2glContext.uiDmaOmitDataBits & 0x8)
            bColor1 = 0;
        else
            bColor1 = 1;
        if (!pT_b) pT_b = pT;
        if (!pC_b) pC_b = pC;
    }

    switch (mode & 0xFF)
    {
    case 4:
        iOffset = iTransfer = g_PS2glContext.iBufLimit;
        iAdd = 0;
        break;
    case 8:
    case 5:
        if (g_PS2glContext.uiDmaOmitDataBits & 0x502)
        {
            iOffset = g_PS2glContext.iBufLimit - 4;
            iTransfer = g_PS2glContext.iBufLimit - 2;
        }
        else
        {
            iOffset = (iTransfer = g_PS2glContext.iBufLimit) - 2;
        }
        iAdd = 2;
        break;
    case 9:
    case 6:
        iOffset = (iTransfer = g_PS2glContext.iBufLimit) - 1;
        iAdd = 2;
        bTriangleFan = 1;
        break;
    default:
        iOffset = iTransfer = g_PS2glContext.iBufLimit;
        iAdd = 0;
        break;
    }

    if (g_PS2glContext.uiBoundingSphereBits)
    {
        if (g_PS2glContext.uiBoundingSphereBits & 0x2)
            PS2glComputeBS(g_PS2glContext.vObjectBS, pV, count, NULL, 0);
        if (g_PS2glContext.uiBoundingSphereBits & 0xC)
            bPackageBoundingSphere = 1;
        else
            bPackageBoundingSphere = 0;
    }
    else
        bPackageBoundingSphere = 0;

    if (bImmediate)
    {
        if (g_PS2glContext.nEnableBits & 0x4000)
        {
            if (*(unsigned long*)&g_gsContext.ModFlgs)
                GsUpdate();
        }
        else
        {
            impPS2glBegin(mode & 0xFF);
            impPS2glEnd();
        }
        if (VU1BufferFreeSpace() < (unsigned int)(PS2glInternalArraysSize(mode & 0xFF, count) - 1))
            VU1FlushBuffer();
        g_aDmaTag = (int)g_PS2glContext.pVIFIBufTail;
        if (g_PS2glContext.eSPRMode != 1 || (g_stSPRInfo.uiState & 0x8))
            bUseSPR = 0;
        else
            bUseSPR = 1;
    }
    else
        bUseSPR = 0;

    if (bUseSPR)
    {
        aDmaTagBegin = (_sceDmaTag*)0x70002000;
        aDmaTagBegin = (g_stSPRInfo.uiState & 0x2) ? aDmaTagBegin : (_sceDmaTag*)0x70000000;
    }
    else
        aDmaTagBegin = (_sceDmaTag*)g_aDmaTag;

    if (!bTriangleFan)
    {
        if (g_PS2glContext.uiDmaOmitDataBits & 0x7C2)
        {
            while (count > 0)
            {
                int iSizeBlock;

                if (bFirst)
                    iSizeBlock = (count < iTransfer) ? count : iTransfer;
                else
                    iSizeBlock = (count + iAdd < iTransfer) ? count + iAdd : iTransfer;
                first = (count < iOffset) ? count : iOffset;

                aDmaTag = aDmaTagBegin + I;
                aDmaTag->qwc = iSizeBlock;
                aDmaTag->id = 0x30;
                aDmaTag->next = (_sceDmaTag*)pV;
                aDmaTag->p[0] = 0x01000404;
                aDmaTag->p[1] = 0x6C3C8001;
                ((tagstVIFCode*)&aDmaTag->p[1])->NUM = iSizeBlock;
                if (bNormal)
                {
                    aDmaTag++;
                    aDmaTag->qwc = iSizeBlock;
                    aDmaTag->id = 0x30;
                    aDmaTag->next = (_sceDmaTag*)pN;
                    aDmaTag->p[0] = 0x01000404;
                    aDmaTag->p[1] = 0x6C3C803D;
                    ((tagstVIFCode*)&aDmaTag->p[1])->NUM = iSizeBlock;
                    if (g_PS2glContext.uiDmaOmitDataBits & 0x400)
                    {
                        ((tagstVIFCode*)&aDmaTag->p[1])->CMD += 2;
                        aDmaTag->qwc = (iSizeBlock + 3) >> 2;
                        if (first != iTransfer)
                            ((tagstVIFCode*)&aDmaTag->p[1])->NUM = aDmaTag->qwc * 4;
                        pN -= (first >> 1) + (first >> 2);
                    }
                    else if (g_PS2glContext.uiDmaOmitDataBits & 0x2)
                    {
                        ((tagstVIFCode*)&aDmaTag->p[1])->CMD -= 4;
                        aDmaTag->qwc = ((iSizeBlock + 1) * 3) >> 2;
                        if (first != iTransfer)
                            ((tagstVIFCode*)&aDmaTag->p[1])->NUM = aDmaTag->qwc * 4;
                        pN -= first >> 2;
                    }
                }
                else
                    I--;
                if (bTexture0)
                {
                    aDmaTag++;
                    aDmaTag->qwc = iSizeBlock;
                    aDmaTag->id = 0x30;
                    aDmaTag->next = (_sceDmaTag*)pT;
                    aDmaTag->p[0] = 0x01000404;
                    aDmaTag->p[1] = 0x6C3C8079;
                    ((tagstVIFCode*)&aDmaTag->p[1])->NUM = iSizeBlock;
                    if (g_PS2glContext.uiDmaOmitDataBits & 0x200)
                    {
                        if (g_PS2glContext.uiDmaOmitDataBits & 0x40)
                        {
                            ((tagstVIFCode*)&aDmaTag->p[1])->CMD -= 7;
                            aDmaTag->qwc = (iSizeBlock + 3) >> 2;
                            if (first != iTransfer)
                                ((tagstVIFCode*)&aDmaTag->p[1])->NUM = aDmaTag->qwc * 4;
                            pT -= (first >> 1) + (first >> 2);
                        }
                        else
                        {
                            ((tagstVIFCode*)&aDmaTag->p[1])->CMD += 1;
                            aDmaTag->qwc = (iSizeBlock + 1) >> 1;
                            if (first != iTransfer)
                                ((tagstVIFCode*)&aDmaTag->p[1])->NUM = aDmaTag->qwc * 2;
                            pT -= first >> 1;
                        }
                    }
                    else if (g_PS2glContext.uiDmaOmitDataBits & 0x40)
                    {
                        ((tagstVIFCode*)&aDmaTag->p[1])->CMD -= 8;
                        aDmaTag->qwc = (iSizeBlock + 1) >> 1;
                        if (first != iTransfer)
                            ((tagstVIFCode*)&aDmaTag->p[1])->NUM = aDmaTag->qwc * 2;
                        pT -= first >> 1;
                    }
                }
                else
                    I--;
                if (bColor0)
                {
                    aDmaTag++;
                    aDmaTag->qwc = iSizeBlock;
                    aDmaTag->id = 0x30;
                    aDmaTag->next = (_sceDmaTag*)pC;
                    aDmaTag->p[0] = 0x01000404;
                    aDmaTag->p[1] = 0x6C3C80B5;
                    ((tagstVIFCode*)&aDmaTag->p[1])->NUM = iSizeBlock;
                    if (g_PS2glContext.uiDmaOmitDataBits & 0x100)
                    {
                        ((tagstVIFCode*)&aDmaTag->p[1])->CMD += 2;
                        ((tagstVIFCode*)&aDmaTag->p[1])->IMMEDIATE |= 0x4000;
                        aDmaTag->qwc = (iSizeBlock + 3) >> 2;
                        if (first != iTransfer)
                            ((tagstVIFCode*)&aDmaTag->p[1])->NUM = aDmaTag->qwc * 4;
                        pC -= (first >> 1) + (first >> 2);
                    }
                }
                else
                    I--;

                pGifTag = (anon_1*)&aDmaTag[2];
                *(tagMSCNT*)pGifTag = *(tagMSCNT*)g_PS2glContext.pGifTagBuf0;
                aDmaTag[2].p[1] = (unsigned char)((g_PS2glContext.nTextureEnableBits & 0x200) ? 1 : 0);
                pGifTag->NLOOP = iSizeBlock;
                pGifTag->EOP = 1;
                aDmaTag[1].id = 0x10;
                aDmaTag[1].p[0] = 0x01000404;
                aDmaTag[1].p[1] = 0x6C018000;
                if (bPackageBoundingSphere)
                {
                    aDmaTag[1].qwc = 4;
                    *(tagMSCNT*)&aDmaTag[3] = *(tagMSCNT*)MY_UNPACKR;
                    ((tagstVIFCode*)&aDmaTag[3].p[1])->NUM = 1;
                    ((tagstVIFCode*)&aDmaTag[3].p[1])->IMMEDIATE = 0x80F1;
                    if (g_PS2glContext.uiBoundingSphereBits & 0x8)
                        PS2glComputeBS((float*)&aDmaTag[4], pV, iSizeBlock, NULL, 0);
                    else
                    {
                        *(tagMSCNT*)&aDmaTag[4] = *(tagMSCNT*)g_PS2glContext.pfvPackaeBSs[g_PS2glContext.iPackageBSIndex];
                        g_PS2glContext.iPackageBSIndex++;
                    }
                    aDmaTag += 5;
                    I += 2;
                }
                else
                {
                    aDmaTag[1].qwc = 2;
                    aDmaTag += 3;
                }
                *(tagMSCNT*)aDmaTag = *(tagMSCNT*)MY_MSCNT;
                I += 7;

                if (g_PS2glContext.nTextureEnableBits & 0x200)
                {
                    aDmaTag = aDmaTagBegin + I;
                    aDmaTag->qwc = iSizeBlock;
                    aDmaTag->id = 0x30;
                    aDmaTag->next = (_sceDmaTag*)pV;
                    aDmaTag->p[0] = 0x01000404;
                    aDmaTag->p[1] = 0x6C3C8001;
                    ((tagstVIFCode*)&aDmaTag->p[1])->NUM = iSizeBlock;
                    if (bTexture1)
                    {
                        aDmaTag++;
                        aDmaTag->qwc = iSizeBlock;
                        aDmaTag->id = 0x30;
                        aDmaTag->next = (_sceDmaTag*)pT_b;
                        aDmaTag->p[0] = 0x01000404;
                        aDmaTag->p[1] = 0x6C3C8079;
                        ((tagstVIFCode*)&aDmaTag->p[1])->NUM = iSizeBlock;
                        if (g_PS2glContext.uiDmaOmitDataBits & 0x80)
                        {
                            ((tagstVIFCode*)&aDmaTag->p[1])->CMD -= 8;
                            aDmaTag->qwc = (iSizeBlock + 1) >> 1;
                            if (first != iTransfer)
                                ((tagstVIFCode*)&aDmaTag->p[1])->NUM = aDmaTag->qwc * 2;
                            pT_b -= first >> 1;
                        }
                    }
                    else
                        I--;
                    if (bColor1)
                    {
                        aDmaTag++;
                        aDmaTag->qwc = iSizeBlock;
                        aDmaTag->id = 0x30;
                        aDmaTag->next = (_sceDmaTag*)pC_b;
                        aDmaTag->p[0] = 0x01000404;
                        aDmaTag->p[1] = 0x6C3C80B5;
                        ((tagstVIFCode*)&aDmaTag->p[1])->NUM = iSizeBlock;
                    }
                    else
                        I--;
                    pGifTag = (anon_1*)&aDmaTag[2];
                    *(tagMSCNT*)pGifTag = *(tagMSCNT*)g_PS2glContext.pGifTagBuf0;
                    aDmaTag[2].p[1] = 0x11;
                    pGifTag->NLOOP = iSizeBlock;
                    pGifTag->EOP = 1;
                    aDmaTag[1].id = 0x10;
                    aDmaTag[1].p[0] = 0x01000404;
                    aDmaTag[1].p[1] = 0x6C018000;
                    aDmaTag[1].qwc = 2;
                    *(tagMSCNT*)&aDmaTag[3] = *(tagMSCNT*)MY_MSCNT;
                    I += 6;
                }

                pV += first;
                pN += first;
                pT += first;
                pC += first;
                pT_b += first;
                pC_b += first;
                if (bFirst)
                {
                    count -= iSizeBlock;
                    bFirst = 0;
                }
                else
                    count -= first;
            }
        }
        else
        {
            while (count > 0)
            {
                int iSizeBlock;

                if (bFirst)
                    iSizeBlock = (count < iTransfer) ? count : iTransfer;
                else
                    iSizeBlock = (count + iAdd < iTransfer) ? count + iAdd : iTransfer;
                first = (count < iOffset) ? count : iOffset;

                aDmaTag = aDmaTagBegin + I;
                aDmaTag->qwc = iSizeBlock;
                aDmaTag->id = 0x30;
                aDmaTag->next = (_sceDmaTag*)pV;
                aDmaTag->p[0] = 0x01000404;
                aDmaTag->p[1] = 0x6C3C8001;
                ((tagstVIFCode*)&aDmaTag->p[1])->NUM = iSizeBlock;
                if (bNormal)
                {
                    aDmaTag++;
                    aDmaTag->qwc = iSizeBlock;
                    aDmaTag->id = 0x30;
                    aDmaTag->next = (_sceDmaTag*)pN;
                    aDmaTag->p[0] = 0x01000404;
                    aDmaTag->p[1] = 0x6C3C803D;
                    ((tagstVIFCode*)&aDmaTag->p[1])->NUM = iSizeBlock;
                }
                else
                    I--;
                if (bTexture0)
                {
                    aDmaTag++;
                    aDmaTag->qwc = iSizeBlock;
                    aDmaTag->id = 0x30;
                    aDmaTag->next = (_sceDmaTag*)pT;
                    aDmaTag->p[0] = 0x01000404;
                    aDmaTag->p[1] = 0x6C3C8079;
                    ((tagstVIFCode*)&aDmaTag->p[1])->NUM = iSizeBlock;
                }
                else
                    I--;
                if (bColor0)
                {
                    aDmaTag++;
                    aDmaTag->qwc = iSizeBlock;
                    aDmaTag->id = 0x30;
                    aDmaTag->next = (_sceDmaTag*)pC;
                    aDmaTag->p[0] = 0x01000404;
                    aDmaTag->p[1] = 0x6C3C80B5;
                    ((tagstVIFCode*)&aDmaTag->p[1])->NUM = iSizeBlock;
                }
                else
                    I--;

                pGifTag = (anon_1*)&aDmaTag[2];
                *(tagMSCNT*)pGifTag = *(tagMSCNT*)g_PS2glContext.pGifTagBuf0;
                aDmaTag[2].p[1] = (unsigned char)((g_PS2glContext.nTextureEnableBits & 0x200) ? 1 : 0);
                pGifTag->NLOOP = iSizeBlock;
                pGifTag->EOP = 1;
                aDmaTag[1].id = 0x10;
                aDmaTag[1].p[0] = 0x01000404;
                aDmaTag[1].p[1] = 0x6C018000;
                if (bPackageBoundingSphere)
                {
                    aDmaTag[1].qwc = 4;
                    *(tagMSCNT*)&aDmaTag[3] = *(tagMSCNT*)MY_UNPACKR;
                    ((tagstVIFCode*)&aDmaTag[3].p[1])->NUM = 1;
                    ((tagstVIFCode*)&aDmaTag[3].p[1])->IMMEDIATE = 0x80F1;
                    if (g_PS2glContext.uiBoundingSphereBits & 0x8)
                        PS2glComputeBS((float*)&aDmaTag[4], pV, iSizeBlock, NULL, 0);
                    else
                    {
                        *(tagMSCNT*)&aDmaTag[4] = *(tagMSCNT*)g_PS2glContext.pfvPackaeBSs[g_PS2glContext.iPackageBSIndex];
                        g_PS2glContext.iPackageBSIndex++;
                    }
                    aDmaTag += 5;
                    I += 2;
                }
                else
                {
                    aDmaTag[1].qwc = 2;
                    aDmaTag += 3;
                }
                *(tagMSCNT*)aDmaTag = *(tagMSCNT*)MY_MSCNT;
                I += 7;

                if (g_PS2glContext.nTextureEnableBits & 0x200)
                {
                    aDmaTag = aDmaTagBegin + I;
                    aDmaTag->qwc = iSizeBlock;
                    aDmaTag->id = 0x30;
                    aDmaTag->next = (_sceDmaTag*)pV;
                    aDmaTag->p[0] = 0x01000404;
                    aDmaTag->p[1] = 0x6C3C8001;
                    ((tagstVIFCode*)&aDmaTag->p[1])->NUM = iSizeBlock;
                    if (bTexture1)
                    {
                        aDmaTag++;
                        aDmaTag->qwc = iSizeBlock;
                        aDmaTag->id = 0x30;
                        aDmaTag->next = (_sceDmaTag*)pT_b;
                        aDmaTag->p[0] = 0x01000404;
                        aDmaTag->p[1] = 0x6C3C8079;
                        ((tagstVIFCode*)&aDmaTag->p[1])->NUM = iSizeBlock;
                    }
                    else
                        I--;
                    if (bColor1)
                    {
                        aDmaTag++;
                        aDmaTag->qwc = iSizeBlock;
                        aDmaTag->id = 0x30;
                        aDmaTag->next = (_sceDmaTag*)pC_b;
                        aDmaTag->p[0] = 0x01000404;
                        aDmaTag->p[1] = 0x6C3C80B5;
                        ((tagstVIFCode*)&aDmaTag->p[1])->NUM = iSizeBlock;
                    }
                    else
                        I--;
                    pGifTag = (anon_1*)&aDmaTag[2];
                    *(tagMSCNT*)pGifTag = *(tagMSCNT*)g_PS2glContext.pGifTagBuf0;
                    aDmaTag[2].p[1] = 0x11;
                    pGifTag->NLOOP = iSizeBlock;
                    pGifTag->EOP = 1;
                    aDmaTag[1].id = 0x10;
                    aDmaTag[1].p[0] = 0x01000404;
                    aDmaTag[1].p[1] = 0x6C018000;
                    aDmaTag[1].qwc = 2;
                    *(tagMSCNT*)&aDmaTag[3] = *(tagMSCNT*)MY_MSCNT;
                    I += 6;
                }

                pV += first;
                pN += first;
                pT += first;
                pC += first;
                pT_b += first;
                pC_b += first;
                if (bFirst)
                {
                    count -= iSizeBlock;
                    bFirst = 0;
                }
                else
                    count -= first;
            }
        }
    }
    else
    {
        while (count > 0)
        {
            int iSizeBlock;

            if (bFirst)
                iSizeBlock = (count < iTransfer) ? count : iTransfer;
            else
                iSizeBlock = (count + iAdd < iTransfer) ? count + iAdd : iTransfer;
            first = (count < iOffset) ? count : iOffset;

            aDmaTag = aDmaTagBegin + I;
            aDmaTag->qwc = iSizeBlock;
            aDmaTag->id = 0x30;
            aDmaTag->next = (_sceDmaTag*)pV;
            aDmaTag->p[0] = 0x01000404;
            aDmaTag->p[1] = 0x6C3C8001;
            ((tagstVIFCode*)&aDmaTag->p[1])->NUM = iSizeBlock;
            if (bNormal)
            {
                aDmaTag++;
                aDmaTag->qwc = iSizeBlock;
                aDmaTag->id = 0x30;
                aDmaTag->next = (_sceDmaTag*)pN;
                aDmaTag->p[0] = 0x01000404;
                aDmaTag->p[1] = 0x6C3C803D;
                ((tagstVIFCode*)&aDmaTag->p[1])->NUM = iSizeBlock;
            }
            else
                I--;
            if (bTexture0)
            {
                aDmaTag++;
                aDmaTag->qwc = iSizeBlock;
                aDmaTag->id = 0x30;
                aDmaTag->next = (_sceDmaTag*)pT;
                aDmaTag->p[0] = 0x01000404;
                aDmaTag->p[1] = 0x6C3C8079;
                ((tagstVIFCode*)&aDmaTag->p[1])->NUM = iSizeBlock;
            }
            else
                I--;
            if (bColor0)
            {
                aDmaTag++;
                aDmaTag->qwc = iSizeBlock;
                aDmaTag->id = 0x30;
                aDmaTag->next = (_sceDmaTag*)pC;
                aDmaTag->p[0] = 0x01000404;
                aDmaTag->p[1] = 0x6C3C80B5;
                ((tagstVIFCode*)&aDmaTag->p[1])->NUM = iSizeBlock;
            }
            else
                I--;

            /* The fan-centre tags copy the next field of a tag k slots ahead;
             * retail line 1858 (k = 0) emits no code. */
            I += 4;
            aDmaTag++;
            aDmaTag->qwc = 1;
            aDmaTag->id = 0x30;
            aDmaTag->next = aDmaTag[0].next;
            aDmaTag->p[0] = 0x01000404;
            aDmaTag->p[1] = 0x6C018001;
            if (bNormal)
            {
                aDmaTag++;
                aDmaTag->qwc = 1;
                aDmaTag->id = 0x30;
                aDmaTag->next = aDmaTag[1].next;
                aDmaTag->p[0] = 0x01000404;
                aDmaTag->p[1] = 0x6C01803D;
            }
            else
                I--;
            if (bTexture0)
            {
                aDmaTag++;
                aDmaTag->qwc = 1;
                aDmaTag->id = 0x30;
                aDmaTag->next = aDmaTag[2].next;
                aDmaTag->p[0] = 0x01000404;
                aDmaTag->p[1] = 0x6C018079;
            }
            else
                I--;
            if (bColor0)
            {
                aDmaTag++;
                aDmaTag->qwc = 1;
                aDmaTag->id = 0x30;
                aDmaTag->next = aDmaTag[3].next;
                aDmaTag->p[0] = 0x01000404;
                aDmaTag->p[1] = 0x6C0180B5;
            }
            else
                I--;

            pGifTag = (anon_1*)&aDmaTag[2];
            *(tagMSCNT*)pGifTag = *(tagMSCNT*)g_PS2glContext.pGifTagBuf0;
            aDmaTag[2].p[1] = (unsigned char)((g_PS2glContext.nTextureEnableBits & 0x200) ? 1 : 0);
            pGifTag->NLOOP = iSizeBlock;
            pGifTag->EOP = 1;
            aDmaTag[1].id = 0x10;
            aDmaTag[1].p[0] = 0x01000404;
            aDmaTag[1].p[1] = 0x6C018000;
            if (bPackageBoundingSphere)
            {
                aDmaTag[1].qwc = 4;
                *(tagMSCNT*)&aDmaTag[3] = *(tagMSCNT*)MY_UNPACKR;
                ((tagstVIFCode*)&aDmaTag[3].p[1])->NUM = 1;
                ((tagstVIFCode*)&aDmaTag[3].p[1])->IMMEDIATE = 0x80F1;
                if (g_PS2glContext.uiBoundingSphereBits & 0x8)
                    PS2glComputeBS((float*)&aDmaTag[4], pV, iSizeBlock, NULL, 0);
                else
                {
                    *(tagMSCNT*)&aDmaTag[4] = *(tagMSCNT*)g_PS2glContext.pfvPackaeBSs[g_PS2glContext.iPackageBSIndex];
                    g_PS2glContext.iPackageBSIndex++;
                }
                aDmaTag += 5;
                I += 2;
            }
            else
            {
                aDmaTag[1].qwc = 2;
                aDmaTag += 3;
            }
            *(tagMSCNT*)aDmaTag = *(tagMSCNT*)MY_MSCNT;
            I += 7;

            if (g_PS2glContext.nTextureEnableBits & 0x200)
            {
                aDmaTag = aDmaTagBegin + I;
                aDmaTag->qwc = iSizeBlock;
                aDmaTag->id = 0x30;
                aDmaTag->next = (_sceDmaTag*)pV;
                aDmaTag->p[0] = 0x01000404;
                aDmaTag->p[1] = 0x6C3C8001;
                ((tagstVIFCode*)&aDmaTag->p[1])->NUM = iSizeBlock;
                if (bTexture1)
                {
                    aDmaTag++;
                    aDmaTag->qwc = iSizeBlock;
                    aDmaTag->id = 0x30;
                    aDmaTag->next = (_sceDmaTag*)pT_b;
                    aDmaTag->p[0] = 0x01000404;
                    aDmaTag->p[1] = 0x6C3C8079;
                    ((tagstVIFCode*)&aDmaTag->p[1])->NUM = iSizeBlock;
                }
                else
                    I--;
                if (bColor1)
                {
                    aDmaTag++;
                    aDmaTag->qwc = iSizeBlock;
                    aDmaTag->id = 0x30;
                    aDmaTag->next = (_sceDmaTag*)pC_b;
                    aDmaTag->p[0] = 0x01000404;
                    aDmaTag->p[1] = 0x6C3C80B5;
                    ((tagstVIFCode*)&aDmaTag->p[1])->NUM = iSizeBlock;
                }
                else
                    I--;

                I += 3;
                aDmaTag++;
                aDmaTag->qwc = 1;
                aDmaTag->id = 0x30;
                aDmaTag->next = aDmaTag[0].next;
                aDmaTag->p[0] = 0x01000404;
                aDmaTag->p[1] = 0x6C018001;
                if (bTexture1)
                {
                    aDmaTag++;
                    aDmaTag->qwc = 1;
                    aDmaTag->id = 0x30;
                    aDmaTag->next = aDmaTag[2].next;
                    aDmaTag->p[0] = 0x01000404;
                    aDmaTag->p[1] = 0x6C018079;
                }
                else
                    I--;
                if (bColor1)
                {
                    aDmaTag++;
                    aDmaTag->qwc = 1;
                    aDmaTag->id = 0x30;
                    aDmaTag->next = aDmaTag[3].next;
                    aDmaTag->p[0] = 0x01000404;
                    aDmaTag->p[1] = 0x6C0180B5;
                }
                else
                    I--;
                pGifTag = (anon_1*)&aDmaTag[2];
                *(tagMSCNT*)pGifTag = *(tagMSCNT*)g_PS2glContext.pGifTagBuf0;
                aDmaTag[2].p[1] = 0x11;
                pGifTag->NLOOP = iSizeBlock;
                pGifTag->EOP = 1;
                aDmaTag[1].id = 0x10;
                aDmaTag[1].p[0] = 0x01000404;
                aDmaTag[1].p[1] = 0x6C018000;
                aDmaTag[1].qwc = 2;
                *(tagMSCNT*)&aDmaTag[3] = *(tagMSCNT*)MY_MSCNT;
                I += 6;
            }

            pV += first;
            pN += first;
            pT += first;
            pC += first;
            pT_b += first;
            pC_b += first;
            if (bFirst)
            {
                count -= iSizeBlock;
                bFirst = 0;
            }
            else
                count -= first;
        }
    }

    if (bImmediate)
    {
        iDmaTagCount = I;
        g_PS2glContext.pVIFIBufTail += I;
    }
    else
    {
        aDmaTagBegin[I].id = 0x60;
        aDmaTagBegin[I].p[0] = aDmaTagBegin[I].p[1] = aDmaTagBegin[I].qwc = 0;
        iDmaTagCount = I + 1;
    }

    if (bUseSPR)
    {
        static anon_10* d8;

        if (d8 == NULL)
            d8 = (anon_10*)sceDmaGetChan(8);
        if (g_stSPRInfo.uiState & 0x1)
            WAIT_DMA_FROM_SPR();
        if (g_PS2glContext.bSPRSynchronization)
        {
            *(volatile unsigned int*)0x1000E010 = 0x100;
            g_stSPRInfo.uiState |= 0x1;
        }
        d8->sadr = (int)aDmaTagBegin & 0x0FFFFFFF;
        sceDmaSendN(d8, (void*)(g_aDmaTag & 0xCFFFFFFF), iDmaTagCount);
        g_stSPRInfo.uiState ^= 0x2;
    }

    PS2GL_SpecialMode = 0;
}

#pragma opt_unroll_loops reset

#pragma opt_unroll_loops off
void impPS2glDrawArrays(unsigned int mode, int first, int count)
{
    unsigned int uFlags;
    short bVertex, bNormal;
    unsigned char* pVertex;
    unsigned char* pNormal;
    int pColor[2];
    int pTex[2];
    short iVertexStride, iNormalStride, iColorStride, iTexStride;
    short iVertexSize, iColorSize, iTexSize;
    short iVertexType, iNormalType, iColorType, iTexType;
    short bColor1, bColor0, bTex1, bTex0;
    float vTemp[4];
    int i;

    if (g_PS2glContext.VertexArray.stride < 0)
    {
        PS2glInternalDrawArrays(mode, first, count, g_PS2glContext.VertexArray.stride, 1);
        return;
    }

    uFlags = g_PS2glContext.nClientEnableBits;

    bVertex = 0;
    bNormal = 0;
    bColor0 = bColor1 = 0;
    bTex0 = bTex1 = 0;
    pVertex = NULL;
    pNormal = NULL;
    pColor[1] = 0;
    pColor[0] = 0;
    pTex[1] = 0;
    pTex[0] = 0;
    iVertexStride = 0;
    iNormalStride = 0;
    iColorStride = 0;
    iTexStride = 0;
    iVertexSize = 0;
    iColorSize = 0;
    iTexSize = 0;
    iVertexType = 0;
    iNormalType = 0;
    iColorType = 0;
    iTexType = 0;

    PS2glBegin(mode);

    if (uFlags & 0x20)
    {
        bVertex = 1;
        iVertexSize = g_PS2glContext.VertexArray.size;
        iVertexType = g_PS2glContext.VertexArray.type;
        iVertexStride = g_PS2glContext.VertexArray.stride;
        if (iVertexStride == 0)
        {
            short iTmp;
            switch (iVertexType)
            {
            case 0x1402:
                iTmp = 2;
                break;
            case 0x1404:
                iTmp = 4;
                break;
            case 0x1406:
                iTmp = 4;
                break;
            case 0x140A:
                iTmp = 8;
                break;
            case 0x1401:
            case 0x1400:
                iTmp = 1;
                break;
            default:
                iTmp = 4;
                break;
            }
            iVertexStride = iTmp * iVertexSize;
        }
        pVertex = (unsigned char*)(g_PS2glContext.VertexArray.pointer + first * iVertexStride);
    }

    if (uFlags & 0x8)
    {
        bNormal = 1;
        iNormalType = g_PS2glContext.NormalArray.type;
        iNormalStride = g_PS2glContext.NormalArray.stride;
        if (iNormalStride == 0)
        {
            short iTmp;
            switch (iNormalType)
            {
            case 0x1402:
                iTmp = 2;
                break;
            case 0x1404:
                iTmp = 4;
                break;
            case 0x1406:
                iTmp = 4;
                break;
            case 0x140A:
                iTmp = 8;
                break;
            case 0x1401:
            case 0x1400:
                iTmp = 1;
                break;
            default:
                iTmp = 4;
                break;
            }
            iNormalStride = iTmp * 3;
        }
        pNormal = (unsigned char*)(g_PS2glContext.NormalArray.pointer + first * iNormalStride);
    }

    if (uFlags & 0x1)
    {
        bColor0 = 1;
        iColorSize = g_PS2glContext.ColorArray[0].size;
        iColorType = g_PS2glContext.ColorArray[0].type;
        iColorStride = g_PS2glContext.ColorArray[0].stride;
        if (iColorStride == 0)
        {
            short iTmp;
            switch (iColorType)
            {
            case 0x1402:
                iTmp = 2;
                break;
            case 0x1404:
                iTmp = 4;
                break;
            case 0x1406:
                iTmp = 4;
                break;
            case 0x140A:
                iTmp = 8;
                break;
            case 0x1401:
            case 0x1400:
                iTmp = 1;
                break;
            default:
                iTmp = 4;
                break;
            }
            iColorStride = iTmp * iColorSize;
        }
        pColor[0] = g_PS2glContext.ColorArray[0].pointer + first * iColorStride;
        if (uFlags & 0x80)
        {
            bColor1 = 1;
            pColor[1] = g_PS2glContext.ColorArray[1].pointer + first * iColorStride;
        }
    }

    if (uFlags & 0x10)
    {
        bTex0 = 1;
        iTexSize = g_PS2glContext.TexArray[0].size;
        iTexType = g_PS2glContext.TexArray[0].type;
        iTexStride = g_PS2glContext.TexArray[0].stride;
        if (iTexStride == 0)
        {
            short iTmp;
            switch (iTexType)
            {
            case 0x1402:
                iTmp = 2;
                break;
            case 0x1404:
                iTmp = 4;
                break;
            case 0x1406:
                iTmp = 4;
                break;
            case 0x140A:
                iTmp = 8;
                break;
            case 0x1401:
            case 0x1400:
                iTmp = 1;
                break;
            default:
                iTmp = 4;
                break;
            }
            iTexStride = iTmp * iTexSize;
        }
        pTex[0] = g_PS2glContext.TexArray[0].pointer + first * iTexStride;
        if (uFlags & 0x40)
        {
            bTex1 = 1;
            pTex[1] = g_PS2glContext.TexArray[1].pointer + first * iTexStride;
        }
    }

    for (i = first; i < first + count; i++)
    {
        if (bNormal)
        {
            switch (iNormalType)
            {
            case 0x1402:
                PS2glNormal3sv((const short*)pNormal);
                break;
            case 0x1404:
                PS2glNormal3iv((const int*)pNormal);
                break;
            case 0x1406:
                PS2glNormal3fv((const float*)pNormal);
                break;
            case 0x140A:
                PS2glNormal3dv((const double*)pNormal);
                break;
            }
            pNormal += iNormalStride;
        }

        if (bColor0)
        {
            switch (iColorType)
            {
            case 0x1400:
                switch (iColorSize)
                {
                case 3:
                    PS2glColor3bv((const signed char*)pColor[0]);
                    break;
                case 4:
                    PS2glColor4bv((const signed char*)pColor[0]);
                    break;
                }
                break;
            case 0x1402:
                switch (iColorSize)
                {
                case 3:
                    PS2glColor3sv((const short*)pColor[0]);
                    break;
                case 4:
                    PS2glColor4sv((const short*)pColor[0]);
                    break;
                }
                break;
            case 0x1404:
                switch (iColorSize)
                {
                case 3:
                    PS2glColor3iv((const int*)pColor[0]);
                    break;
                case 4:
                    PS2glColor4iv((const int*)pColor[0]);
                    break;
                }
                break;
            case 0x1401:
                switch (iColorSize)
                {
                case 3:
                    PS2glColor3ubv((const unsigned char*)pColor[0]);
                    break;
                case 4:
                    PS2glColor4ubv((const unsigned char*)pColor[0]);
                    break;
                }
                break;
            case 0x1403:
                switch (iColorSize)
                {
                case 3:
                    PS2glColor3usv((const unsigned short*)pColor[0]);
                    break;
                case 4:
                    PS2glColor4usv((const unsigned short*)pColor[0]);
                    break;
                }
                break;
            case 0x1405:
                switch (iColorSize)
                {
                case 3:
                    PS2glColor3uiv((const unsigned int*)pColor[0]);
                    break;
                case 4:
                    PS2glColor4uiv((const unsigned int*)pColor[0]);
                    break;
                }
                break;
            case 0x1406:
                switch (iColorSize)
                {
                case 3:
                    PS2glColor3fv((const float*)pColor[0]);
                    break;
                case 4:
                    memcpy(vTemp, (void*)pColor[0], sizeof(vTemp));
                    PS2glColor4fv(vTemp);
                    break;
                }
                break;
            case 0x140A:
                switch (iColorSize)
                {
                case 3:
                    PS2glColor3dv((const double*)pColor[0]);
                    break;
                case 4:
                    PS2glColor4dv((const double*)pColor[0]);
                    break;
                }
                break;
            }
            pColor[0] += iColorStride;
        }

        if (bColor1)
        {
            switch (iColorType)
            {
            case 0x1400:
                switch (iColorSize)
                {
                case 3:
                    PS2glMultiColor3bvARB(1, (const signed char*)pColor[1]);
                    break;
                case 4:
                    PS2glMultiColor4bvARB(1, (const signed char*)pColor[1]);
                    break;
                }
                break;
            case 0x1402:
                switch (iColorSize)
                {
                case 3:
                    PS2glMultiColor3svARB(1, (const short*)pColor[1]);
                    break;
                case 4:
                    PS2glMultiColor4svARB(1, (const short*)pColor[1]);
                    break;
                }
                break;
            case 0x1404:
                switch (iColorSize)
                {
                case 3:
                    PS2glMultiColor3ivARB(1, (const int*)pColor[1]);
                    break;
                case 4:
                    PS2glMultiColor4ivARB(1, (const int*)pColor[1]);
                    break;
                }
                break;
            case 0x1401:
                switch (iColorSize)
                {
                case 3:
                    PS2glMultiColor3ubvARB(1, (const unsigned char*)pColor[1]);
                    break;
                case 4:
                    PS2glMultiColor4ubvARB(1, (const unsigned char*)pColor[1]);
                    break;
                }
                break;
            case 0x1403:
                switch (iColorSize)
                {
                case 3:
                    PS2glMultiColor3usvARB(1, (const unsigned short*)pColor[1]);
                    break;
                case 4:
                    PS2glMultiColor4usvARB(1, (const unsigned short*)pColor[1]);
                    break;
                }
                break;
            case 0x1405:
                switch (iColorSize)
                {
                case 3:
                    PS2glMultiColor3uivARB(1, (const unsigned int*)pColor[1]);
                    break;
                case 4:
                    PS2glMultiColor4uivARB(1, (const unsigned int*)pColor[1]);
                    break;
                }
                break;
            case 0x1406:
                switch (iColorSize)
                {
                case 3:
                    PS2glMultiColor3fvARB(1, (const float*)pColor[1]);
                    break;
                case 4:
                    memcpy(vTemp, (void*)pColor[1], sizeof(vTemp));
                    PS2glMultiColor4fvARB(1, vTemp);
                    break;
                }
                break;
            case 0x140A:
                switch (iColorSize)
                {
                case 3:
                    PS2glMultiColor3dvARB(1, (const double*)pColor[1]);
                    break;
                case 4:
                    PS2glMultiColor4dvARB(1, (const double*)pColor[1]);
                    break;
                }
                break;
            }
            pColor[1] += iColorStride;
        }

        if (bTex0)
        {
            switch (iTexType)
            {
            case 0x1402:
                switch (iTexSize)
                {
                case 2:
                    PS2glTexCoord2sv((const short*)pTex[0]);
                    break;
                case 3:
                    PS2glTexCoord3sv((const short*)pTex[0]);
                    break;
                case 4:
                    PS2glTexCoord4sv((const short*)pTex[0]);
                    break;
                }
                break;
            case 0x1404:
                switch (iTexSize)
                {
                case 2:
                    PS2glTexCoord2iv((const int*)pTex[0]);
                    break;
                case 3:
                    PS2glTexCoord3iv((const int*)pTex[0]);
                    break;
                case 4:
                    PS2glTexCoord4iv((const int*)pTex[0]);
                    break;
                }
                break;
            case 0x1406:
                switch (iTexSize)
                {
                case 2:
                    PS2glTexCoord2fv((const float*)pTex[0]);
                    break;
                case 3:
                    PS2glTexCoord3fv((const float*)pTex[0]);
                    break;
                case 4:
                    memcpy(vTemp, (void*)pTex[0], sizeof(vTemp));
                    PS2glTexCoord4fv(vTemp);
                    break;
                }
                break;
            case 0x140A:
                switch (iTexSize)
                {
                case 2:
                    PS2glTexCoord2dv((const double*)pTex[0]);
                    break;
                case 3:
                    PS2glTexCoord3dv((const double*)pTex[0]);
                    break;
                case 4:
                    PS2glTexCoord4dv((const double*)pTex[0]);
                    break;
                }
                break;
            }
            pTex[0] += iTexStride;
        }

        if (bTex1)
        {
            switch (iTexType)
            {
            case 0x1402:
                switch (iTexSize)
                {
                case 2:
                    PS2glMultiTexCoord2svARB(1, (const short*)pTex[1]);
                    break;
                case 3:
                    PS2glMultiTexCoord3svARB(1, (const short*)pTex[1]);
                    break;
                case 4:
                    PS2glMultiTexCoord4svARB(1, (const short*)pTex[1]);
                    break;
                }
                break;
            case 0x1404:
                switch (iTexSize)
                {
                case 2:
                    PS2glMultiTexCoord2ivARB(1, (const int*)pTex[1]);
                    break;
                case 3:
                    PS2glMultiTexCoord3ivARB(1, (const int*)pTex[1]);
                    break;
                case 4:
                    PS2glMultiTexCoord4ivARB(1, (const int*)pTex[1]);
                    break;
                }
                break;
            case 0x1406:
                switch (iTexSize)
                {
                case 2:
                    PS2glMultiTexCoord2fvARB(1, (const float*)pTex[1]);
                    break;
                case 3:
                    PS2glMultiTexCoord3fvARB(1, (const float*)pTex[1]);
                    break;
                case 4:
                    memcpy(vTemp, (void*)pTex[1], sizeof(vTemp));
                    PS2glMultiTexCoord4fvARB(1, vTemp);
                    break;
                }
                break;
            case 0x140A:
                switch (iTexSize)
                {
                case 2:
                    PS2glMultiTexCoord2dvARB(1, (const double*)pTex[1]);
                    break;
                case 3:
                    PS2glMultiTexCoord3dvARB(1, (const double*)pTex[1]);
                    break;
                case 4:
                    PS2glMultiTexCoord4dvARB(1, (const double*)pTex[1]);
                    break;
                }
                break;
            }
            pTex[1] += iTexStride;
        }

        if (bVertex)
        {
            switch (iVertexType)
            {
            case 0x1402:
                switch (iVertexSize)
                {
                case 2:
                    PS2glVertex2sv((const short*)pVertex);
                    break;
                case 3:
                    PS2glVertex3sv((const short*)pVertex);
                    break;
                case 4:
                    PS2glVertex4sv((const short*)pVertex);
                    break;
                }
                break;
            case 0x1404:
                switch (iVertexSize)
                {
                case 2:
                    PS2glVertex2iv((const int*)pVertex);
                    break;
                case 3:
                    PS2glVertex3iv((const int*)pVertex);
                    break;
                case 4:
                    PS2glVertex4iv((const int*)pVertex);
                    break;
                }
                break;
            case 0x1406:
                switch (iVertexSize)
                {
                case 2:
                    PS2glVertex2fv((const float*)pVertex);
                    break;
                case 3:
                    PS2glVertex3fv((const float*)pVertex);
                    break;
                case 4:
                    memcpy(vTemp, pVertex, sizeof(vTemp));
                    PS2glVertex4fv(vTemp);
                    break;
                }
                break;
            case 0x140A:
                switch (iVertexSize)
                {
                case 2:
                    PS2glVertex2dv((const double*)pVertex);
                    break;
                case 3:
                    PS2glVertex3dv((const double*)pVertex);
                    break;
                case 4:
                    PS2glVertex4dv((const double*)pVertex);
                    break;
                }
                break;
            }
            pVertex += iVertexStride;
        }
    }

    PS2glEnd();
}
#pragma opt_unroll_loops reset

#pragma opt_unroll_loops off
void impPS2glDrawElements(unsigned int mode, int count, unsigned int type, void* indices)
{
    int i;

    PS2glBegin(mode);
    switch (type)
    {
    case 0x1401:
        for (i = 0; i < count; i++)
            PS2glArrayElement(((unsigned char*)indices)[i]);
        break;
    case 0x1403:
        for (i = 0; i < count; i++)
            PS2glArrayElement(((unsigned short*)indices)[i]);
        break;
    case 0x1405:
        for (i = 0; i < count; i++)
            PS2glArrayElement(((unsigned int*)indices)[i]);
        break;
    }
    PS2glEnd();
}
#pragma opt_unroll_loops reset

void impPS2glInterleavedArrays(unsigned int format, int stride, void* pointer)
{
    PS2glEnableClientState(0x8074); /* GL_VERTEX_ARRAY */
    PS2glDisableClientState(0x8078); /* GL_TEXTURE_COORD_ARRAY */
    PS2glDisableClientState(0x8075); /* GL_NORMAL_ARRAY */
    PS2glDisableClientState(0x8076); /* GL_COLOR_ARRAY */
    PS2glDisableClientState(0x8077); /* GL_INDEX_ARRAY */
    PS2glDisableClientState(0x8079); /* GL_EDGE_FLAG_ARRAY */
    switch (format)
    {
    case 0x2A20: /* GL_V2F */
        if (stride == 0)
            stride = 8;
        PS2glVertexPointer(2, 0x1406, stride, pointer);
        break;
    case 0x2A21: /* GL_V3F */
        if (stride == 0)
            stride = 12;
        PS2glVertexPointer(3, 0x1406, stride, pointer);
        break;
    case 0x2A22: /* GL_C4UB_V2F */
        PS2glEnableClientState(0x8076); /* GL_COLOR_ARRAY */
        if (stride == 0)
            stride = 12;
        PS2glColorPointer(4, 0x1401, stride, pointer);
        PS2glVertexPointer(2, 0x1406, stride, (unsigned char*)pointer + 4);
        break;
    case 0x2A23: /* GL_C4UB_V3F */
        PS2glEnableClientState(0x8076); /* GL_COLOR_ARRAY */
        if (stride == 0)
            stride = 16;
        PS2glColorPointer(4, 0x1401, stride, pointer);
        PS2glVertexPointer(3, 0x1406, stride, (unsigned char*)pointer + 4);
        break;
    case 0x2A24: /* GL_C3F_V3F */
        PS2glEnableClientState(0x8076); /* GL_COLOR_ARRAY */
        if (stride == 0)
            stride = 24;
        PS2glColorPointer(3, 0x1406, stride, pointer);
        PS2glVertexPointer(3, 0x1406, stride, (unsigned char*)pointer + 12);
        break;
    case 0x2A25: /* GL_N3F_V3F */
        PS2glEnableClientState(0x8075); /* GL_NORMAL_ARRAY */
        if (stride == 0)
            stride = 24;
        PS2glNormalPointer(0x1406, stride, pointer);
        PS2glVertexPointer(3, 0x1406, stride, (unsigned char*)pointer + 12);
        break;
    case 0x2A26: /* GL_C4F_N3F_V3F */
        PS2glEnableClientState(0x8076); /* GL_COLOR_ARRAY */
        PS2glEnableClientState(0x8075); /* GL_NORMAL_ARRAY */
        if (stride == 0)
            stride = 40;
        PS2glColorPointer(4, 0x1406, stride, pointer);
        PS2glNormalPointer(0x1406, stride, (unsigned char*)pointer + 16);
        PS2glVertexPointer(3, 0x1406, stride, (unsigned char*)pointer + 28);
        break;
    case 0x2A27: /* GL_T2F_V3F */
        PS2glEnableClientState(0x8078); /* GL_TEXTURE_COORD_ARRAY */
        if (stride == 0)
            stride = 20;
        PS2glTexCoordPointer(2, 0x1406, stride, pointer);
        PS2glVertexPointer(3, 0x1406, stride, (unsigned char*)pointer + 8);
        break;
    case 0x2A28: /* GL_T4F_V3F */
        PS2glEnableClientState(0x8078); /* GL_TEXTURE_COORD_ARRAY */
        if (stride == 0)
            stride = 32;
        PS2glTexCoordPointer(4, 0x1406, stride, pointer);
        PS2glVertexPointer(4, 0x1406, stride, (unsigned char*)pointer + 16);
        break;
    case 0x2A29: /* GL_T2F_C4UB_V3F */
        PS2glEnableClientState(0x8078); /* GL_TEXTURE_COORD_ARRAY */
        PS2glEnableClientState(0x8076); /* GL_COLOR_ARRAY */
        if (stride == 0)
            stride = 24;
        PS2glTexCoordPointer(2, 0x1406, stride, pointer);
        PS2glColorPointer(4, 0x1401, stride, (unsigned char*)pointer + 8);
        PS2glVertexPointer(3, 0x1406, stride, (unsigned char*)pointer + 12);
        break;
    case 0x2A2A: /* GL_T2F_C3F_V3F */
        PS2glEnableClientState(0x8078); /* GL_TEXTURE_COORD_ARRAY */
        PS2glEnableClientState(0x8076); /* GL_COLOR_ARRAY */
        if (stride == 0)
            stride = 32;
        PS2glTexCoordPointer(2, 0x1406, stride, pointer);
        PS2glColorPointer(3, 0x1406, stride, (unsigned char*)pointer + 8);
        PS2glVertexPointer(3, 0x1406, stride, (unsigned char*)pointer + 20);
        break;
    case 0x2A2B: /* GL_T2F_N3F_V3F */
        PS2glEnableClientState(0x8078); /* GL_TEXTURE_COORD_ARRAY */
        PS2glEnableClientState(0x8075); /* GL_NORMAL_ARRAY */
        if (stride == 0)
            stride = 32;
        PS2glTexCoordPointer(2, 0x1406, stride, pointer);
        PS2glNormalPointer(0x1406, stride, (unsigned char*)pointer + 8);
        PS2glVertexPointer(3, 0x1406, stride, (unsigned char*)pointer + 20);
        break;
    case 0x2A2C: /* GL_T2F_C4F_N3F_V3F */
        PS2glEnableClientState(0x8078); /* GL_TEXTURE_COORD_ARRAY */
        PS2glEnableClientState(0x8076); /* GL_COLOR_ARRAY */
        PS2glEnableClientState(0x8075); /* GL_NORMAL_ARRAY */
        if (stride == 0)
            stride = 48;
        PS2glTexCoordPointer(2, 0x1406, stride, pointer);
        PS2glColorPointer(3, 0x1406, stride, (unsigned char*)pointer + 8);
        PS2glNormalPointer(0x1406, stride, (unsigned char*)pointer + 24);
        PS2glVertexPointer(3, 0x1406, stride, (unsigned char*)pointer + 36);
        break;
    case 0x2A2D: /* GL_T4F_C4F_N3F_V4F */
        PS2glEnableClientState(0x8078); /* GL_TEXTURE_COORD_ARRAY */
        PS2glEnableClientState(0x8076); /* GL_COLOR_ARRAY */
        PS2glEnableClientState(0x8075); /* GL_NORMAL_ARRAY */
        if (stride == 0)
            stride = 60;
        PS2glTexCoordPointer(4, 0x1406, stride, pointer);
        PS2glColorPointer(4, 0x1406, stride, (unsigned char*)pointer + 16);
        PS2glNormalPointer(0x1406, stride, (unsigned char*)pointer + 32);
        PS2glVertexPointer(4, 0x1406, stride, (unsigned char*)pointer + 44);
        break;
    }
}

void PS2glInternalDrawSpriteArray(int count)
{
    _sceDmaTag* aDmaTag;
    int I;
    unsigned int* pMyGifTag;
    float (*pV)[4];
    _sceDmaTag* aDmaTagBegin;
    unsigned char bFirst;
    float sx;
    float sy;
    int iSizeBlock;
    int nSprite;
    int nVertex;
    int nOffset;

    I = 0;
    bFirst = 1;
    iSizeBlock = count * 2;
    pV = (float (*)[4])g_PS2glContext.VertexArray.pointer;
    sx = pV[0][3];
    sy = pV[2][3];
    PS2GL_bOptimizedSprite = 1;
    impPS2glBegin(5);
    impPS2glEnd();
    if (VU1BufferFreeSpace() < (unsigned int)(((iSizeBlock + 29) / 30) * 9))
        VU1FlushBuffer();
    g_aDmaTag = (int)g_PS2glContext.pVIFIBufTail;
    aDmaTagBegin = (_sceDmaTag*)g_aDmaTag;
    aDmaTag = aDmaTagBegin;
    if (iSizeBlock > 0)
    {
        nOffset = 0;
        do
        {
            pV[0][3] = sx;
            pV[2][3] = sy;
            if (bFirst)
            {
                nSprite = (iSizeBlock < 40) ? iSizeBlock : 40;
            }
            else
            {
                nSprite = (iSizeBlock < 40) ? iSizeBlock : 40;
            }
            if (iSizeBlock < 40)
                nVertex = iSizeBlock;
            else
                nVertex = 40;
            pMyGifTag = (unsigned int*)((unsigned char*)aDmaTag + nOffset);
            ((unsigned short*)pMyGifTag)[0] = (unsigned short)nSprite;
            ((unsigned char*)pMyGifTag)[3] = 0x30;
            pMyGifTag[1] = (unsigned int)pV;
            pMyGifTag[2] = 0x01000404;
            pMyGifTag[3] = 0x6C3C8001;
            ((unsigned char*)pMyGifTag)[0xE] = (unsigned char)nSprite;
            pMyGifTag[8] = 0x8000;
            pMyGifTag[8] |= (nSprite >> 1);
            pMyGifTag[9] = 0x90024000;
            pMyGifTag[10] = 0x24242412;
            pMyGifTag[11] = 4;
            ((unsigned char*)pMyGifTag)[0x13] = 0x10;
            pMyGifTag[6] = 0x01000404;
            pMyGifTag[7] = 0x6C018000;
            ((unsigned short*)pMyGifTag)[8] = 2;
            *(tagMSCNT*)((unsigned char*)pMyGifTag + 0x30) = *(tagMSCNT*)MY_MSCNT;
            nOffset += 0x40;
            I += 4;
            pV += nVertex;
            if (bFirst)
            {
                iSizeBlock -= nSprite;
                bFirst = 0;
            }
            else
            {
                iSizeBlock -= nVertex;
            }
        } while (iSizeBlock > 0);
    }
    g_PS2glContext.pVIFIBufTail += I;
    iDmaTagCount = I;
    PS2GL_bOptimizedSprite = 0;
}
