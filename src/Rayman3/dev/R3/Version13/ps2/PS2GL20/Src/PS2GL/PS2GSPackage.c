/* D:\dev\R3\Version13\ps2\PS2GL20\Src\PS2GL\PS2GSPackage.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>

/* External PS2GL entry points used by this translation unit. */
void impPS2glFlush(void);
unsigned int VU1BufferFreeSpace(void);

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct tag_GLmaterial tag_GLmaterial;
typedef struct anon_0 anon_0;
typedef struct tag_GLtexture tag_GLtexture;
typedef struct anon_1 anon_1;
typedef struct anon_2 anon_2;
typedef struct _sceDmaTag _sceDmaTag;
typedef struct tagListData tagListData;
typedef union unFunction unFunction;
typedef struct tagGLlistnode tagGLlistnode;
typedef struct tagGLlistcalls tagGLlistcalls;
typedef struct tagGLlistdatas tagGLlistdatas;
typedef struct tagGLtexblock tagGLtexblock;
typedef struct tagGLprimbuf tagGLprimbuf;
typedef struct anon_3 anon_3;
typedef struct tagsceGsReg tagsceGsReg;
typedef struct anon_4 anon_4;
typedef struct anon_5 anon_5;
typedef struct anon_6 anon_6;
typedef struct tagGLtexindex tagGLtexindex;
typedef struct tag_GLtexture_set tag_GLtexture_set;
typedef struct anon_42 anon_42;
typedef struct anon_7 anon_7;
typedef struct anon_24 anon_24;
typedef struct anon_29 anon_29;
typedef struct anon_36 anon_36;
typedef struct anon_35 anon_35;
typedef struct anon_33 anon_33;
typedef struct anon_23 anon_23;
typedef struct anon_15 anon_15;
typedef struct anon_41 anon_41;
typedef struct anon_31 anon_31;
typedef struct anon_9 anon_9;
typedef struct anon_13 anon_13;
typedef struct anon_28 anon_28;
typedef struct anon_34 anon_34;
typedef struct anon_19 anon_19;
typedef struct anon_17 anon_17;
typedef struct anon_32 anon_32;
typedef struct anon_30 anon_30;
typedef struct anon_26 anon_26;
typedef struct anon_40 anon_40;
typedef struct anon_8 anon_8;
typedef struct anon_21 anon_21;
typedef struct anon_39 anon_39;
typedef struct anon_14 anon_14;
typedef struct anon_20 anon_20;
typedef struct anon_25 anon_25;
typedef struct anon_18 anon_18;
typedef struct anon_22 anon_22;
typedef struct anon_27 anon_27;
typedef union anon_37 anon_37;
typedef union un_gsreg_2 un_gsreg_2;
typedef union un_gsreg_4 un_gsreg_4;
typedef union un_gsreg_5 un_gsreg_5;
typedef union un_gsreg_19 un_gsreg_19;
typedef union un_gsreg_42 un_gsreg_42;
typedef union un_gsreg_7 un_gsreg_7;
typedef union un_gsreg_24 un_gsreg_24;
typedef union un_gsreg_29 un_gsreg_29;
typedef union un_gsreg_36 un_gsreg_36;
typedef union un_gsreg_35 un_gsreg_35;
typedef union un_gsreg_33 un_gsreg_33;
typedef union un_gsreg_23 un_gsreg_23;
typedef union un_gsreg_15 un_gsreg_15;
typedef union un_gsreg_41 un_gsreg_41;
typedef union un_gsreg_0 un_gsreg_0;
typedef union un_gsreg_31 un_gsreg_31;
typedef union un_gsreg_9 un_gsreg_9;
typedef union un_gsreg_13 un_gsreg_13;
typedef union un_gsreg_28 un_gsreg_28;
typedef union un_gsreg_34 un_gsreg_34;
typedef union un_gsreg_3 un_gsreg_3;
typedef union un_gsreg_sceGsReg un_gsreg_sceGsReg;
typedef union un_gsreg_17 un_gsreg_17;
typedef union un_gsreg_32 un_gsreg_32;
typedef union un_gsreg_6 un_gsreg_6;
typedef union un_gsreg_30 un_gsreg_30;
typedef union un_gsreg_26 un_gsreg_26;
typedef union un_gsreg_40 un_gsreg_40;
typedef union un_gsreg_8 un_gsreg_8;
typedef union un_gsreg_21 un_gsreg_21;
typedef union un_gsreg_39 un_gsreg_39;
typedef union un_gsreg_14 un_gsreg_14;
typedef union un_gsreg_20 un_gsreg_20;
typedef union un_gsreg_25 un_gsreg_25;
typedef union un_gsreg_18 un_gsreg_18;
typedef union un_gsreg_22 un_gsreg_22;
typedef union un_gsreg_27 un_gsreg_27;
typedef union anon_10 anon_10;
typedef struct tagGScontext tagGScontext;
typedef struct anon_16 anon_16;
typedef struct tagGsSetTex tagGsSetTex;
typedef struct tagGsLoadImage tagGsLoadImage;
typedef struct anon_38 anon_38;
typedef struct anon_11 anon_11;
typedef struct anon_12 anon_12;
typedef struct tagListNodeSingle tagListNodeSingle;
typedef struct tagListNode tagListNode;
typedef struct tag_GLtexture_image tag_GLtexture_image;
typedef struct tagGLlistpool tagGLlistpool;
typedef struct tagGLtexname tagGLtexname;
typedef struct tag_GLlight tag_GLlight;
typedef struct tagGLArrayInfo tagGLArrayInfo;
typedef struct tagGLcontext tagGLcontext;
void gifSetTag(anon_1* pTag, unsigned short nLoop, unsigned char EOP, unsigned char PRE, unsigned short PRIM, unsigned short FLG, unsigned char nReg, unsigned char* pRegs);
typedef struct tagstVIFCode tagstVIFCode;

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

struct tagGLlistdatas {
    tagGLlistdatas* pNext; /* +0x0 */
    int apData[3]; /* +0x4 */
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

struct anon_3 {
    unsigned long TA0 : 8; /* bit 0, byte +0x0 */
    unsigned long pad08 : 7; /* bit 8, byte +0x0 */
    unsigned long AEM : 1; /* bit 15, byte +0x0 */
    unsigned long pad16 : 16; /* bit 16, byte +0x0 */
    unsigned long TA1 : 8; /* bit 32, byte +0x0 */
    unsigned long pad40 : 24; /* bit 40, byte +0x0 */
};

struct tagsceGsReg {
    unsigned long DATA; /* +0x0 */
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

struct anon_24 {
    float S; /* +0x0 */
    float T; /* +0x4 */
};

struct anon_29 {
    unsigned long U : 14; /* bit 0, byte +0x0 */
    unsigned long pad14 : 2; /* bit 14, byte +0x0 */
    unsigned long V : 14; /* bit 16, byte +0x0 */
    unsigned long pad30 : 34; /* bit 30, byte +0x0 */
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

struct anon_23 {
    unsigned long WMS : 2; /* bit 0, byte +0x0 */
    unsigned long WMT : 2; /* bit 2, byte +0x0 */
    unsigned long MINU : 10; /* bit 4, byte +0x0 */
    unsigned long MAXU : 10; /* bit 14, byte +0x0 */
    unsigned long MINV : 10; /* bit 24, byte +0x0 */
    unsigned long MAXV : 10; /* bit 34, byte +0x0 */
    unsigned long pad44 : 20; /* bit 44, byte +0x0 */
};

struct anon_15 {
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

struct anon_31 {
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

struct anon_13 {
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

struct anon_34 {
    unsigned long TBP4 : 14; /* bit 0, byte +0x0 */
    unsigned long TBW4 : 6; /* bit 14, byte +0x0 */
    unsigned long TBP5 : 14; /* bit 20, byte +0x0 */
    unsigned long TBW5 : 6; /* bit 34, byte +0x0 */
    unsigned long TBP6 : 14; /* bit 40, byte +0x0 */
    unsigned long TBW6 : 6; /* bit 54, byte +0x0 */
    unsigned long pad60 : 4; /* bit 60, byte +0x0 */
};

struct anon_19 {
    unsigned long FCR : 8; /* bit 0, byte +0x0 */
    unsigned long FCG : 8; /* bit 8, byte +0x0 */
    unsigned long FCB : 8; /* bit 16, byte +0x0 */
    unsigned long pad24 : 40; /* bit 24, byte +0x0 */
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

struct anon_26 {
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

struct anon_21 {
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

struct anon_25 {
    unsigned long RRW : 12; /* bit 0, byte +0x0 */
    unsigned long pad12 : 20; /* bit 12, byte +0x0 */
    unsigned long RRH : 12; /* bit 32, byte +0x0 */
    unsigned long pad44 : 20; /* bit 44, byte +0x0 */
};

struct anon_18 {
    unsigned long XDR : 2; /* bit 0, byte +0x0 */
    unsigned long pad02 : 62; /* bit 2, byte +0x0 */
};

struct anon_22 {
    unsigned int ID; /* +0x0 */
    unsigned int IDMSK; /* +0x4 */
};

struct anon_27 {
    unsigned int ID; /* +0x0 */
    unsigned int IDMSK; /* +0x4 */
};

union anon_37 {
    struct {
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
    } bits;
    unsigned long flags; /* whole-word view of the per-register modified mask */
};

union anon_10 {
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

/* The GS register slots are read as raw 64-bit words by the update path, so
 * each recovered bitfield register keeps a whole-word view alongside it. */
union un_gsreg_2 {
    anon_2 bits;
    unsigned long long u64;
};
union un_gsreg_4 {
    anon_4 bits;
    unsigned long long u64;
};
union un_gsreg_5 {
    anon_5 bits;
    unsigned long long u64;
};
union un_gsreg_19 {
    anon_19 bits;
    unsigned long long u64;
};
union un_gsreg_42 {
    anon_42 bits;
    unsigned long long u64;
};
union un_gsreg_7 {
    anon_7 bits;
    unsigned long long u64;
};
union un_gsreg_24 {
    anon_24 bits;
    unsigned long long u64;
};
union un_gsreg_29 {
    anon_29 bits;
    unsigned long long u64;
};
union un_gsreg_36 {
    anon_36 bits;
    unsigned long long u64;
};
union un_gsreg_35 {
    anon_35 bits;
    unsigned long long u64;
};
union un_gsreg_33 {
    anon_33 bits;
    unsigned long long u64;
};
union un_gsreg_23 {
    anon_23 bits;
    unsigned long long u64;
};
union un_gsreg_15 {
    anon_15 bits;
    unsigned long long u64;
};
union un_gsreg_41 {
    anon_41 bits;
    unsigned long long u64;
};
union un_gsreg_0 {
    anon_0 bits;
    unsigned long long u64;
};
union un_gsreg_31 {
    anon_31 bits;
    unsigned long long u64;
};
union un_gsreg_9 {
    anon_9 bits;
    unsigned long long u64;
};
union un_gsreg_13 {
    anon_13 bits;
    unsigned long long u64;
};
union un_gsreg_28 {
    anon_28 bits;
    unsigned long long u64;
};
union un_gsreg_34 {
    anon_34 bits;
    unsigned long long u64;
};
union un_gsreg_3 {
    anon_3 bits;
    unsigned long long u64;
};
union un_gsreg_sceGsReg {
    tagsceGsReg bits;
    unsigned long long u64;
};
union un_gsreg_17 {
    anon_17 bits;
    unsigned long long u64;
};
union un_gsreg_32 {
    anon_32 bits;
    unsigned long long u64;
};
union un_gsreg_6 {
    anon_6 bits;
    unsigned long long u64;
};
union un_gsreg_30 {
    anon_30 bits;
    unsigned long long u64;
};
union un_gsreg_26 {
    anon_26 bits;
    unsigned long long u64;
};
union un_gsreg_40 {
    anon_40 bits;
    unsigned long long u64;
};
union un_gsreg_8 {
    anon_8 bits;
    unsigned long long u64;
};
union un_gsreg_21 {
    anon_21 bits;
    unsigned long long u64;
};
union un_gsreg_39 {
    anon_39 bits;
    unsigned long long u64;
};
union un_gsreg_14 {
    anon_14 bits;
    unsigned long long u64;
};
union un_gsreg_20 {
    anon_20 bits;
    unsigned long long u64;
};
union un_gsreg_25 {
    anon_25 bits;
    unsigned long long u64;
};
union un_gsreg_18 {
    anon_18 bits;
    unsigned long long u64;
};
union un_gsreg_22 {
    anon_22 bits;
    unsigned long long u64;
};
union un_gsreg_27 {
    anon_27 bits;
    unsigned long long u64;
};

struct tagGScontext {
    un_gsreg_42 PRIM; /* +0x0 */
    un_gsreg_7 RGBAQ; /* +0x8 */
    un_gsreg_24 ST; /* +0x10 */
    un_gsreg_29 UV; /* +0x18 */
    un_gsreg_36 XYZF2; /* +0x20 */
    un_gsreg_35 XYZ2; /* +0x28 */
    un_gsreg_33 TEX0_1; /* +0x30 */
    un_gsreg_33 TEX0_2; /* +0x38 */
    un_gsreg_23 CLAMP_1; /* +0x40 */
    un_gsreg_23 CLAMP_2; /* +0x48 */
    un_gsreg_15 FOG; /* +0x50 */
    un_gsreg_36 XYZF3; /* +0x58 */
    un_gsreg_35 XYZ3; /* +0x60 */
    un_gsreg_41 TEX1_1; /* +0x68 */
    un_gsreg_41 TEX1_2; /* +0x70 */
    un_gsreg_0 TEX2_1; /* +0x78 */
    un_gsreg_0 TEX2_2; /* +0x80 */
    un_gsreg_31 XYOFFSET_1; /* +0x88 */
    un_gsreg_31 XYOFFSET_2; /* +0x90 */
    un_gsreg_4 PRMODECONT; /* +0x98 */
    un_gsreg_2 PRMODE; /* +0xa0 */
    un_gsreg_9 TEXCLUT; /* +0xa8 */
    un_gsreg_13 SCANMSK; /* +0xb0 */
    un_gsreg_28 MIPTBP1_1; /* +0xb8 */
    un_gsreg_28 MIPTBP1_2; /* +0xc0 */
    un_gsreg_34 MIPTBP2_1; /* +0xc8 */
    un_gsreg_34 MIPTBP2_2; /* +0xd0 */
    un_gsreg_3 TEXA; /* +0xd8 */
    un_gsreg_19 FOGCOL; /* +0xe0 */
    un_gsreg_sceGsReg TEXFLUSH; /* +0xe8 */
    un_gsreg_17 SCISSOR_1; /* +0xf0 */
    un_gsreg_17 SCISSOR_2; /* +0xf8 */
    un_gsreg_5 ALPHA_1; /* +0x100 */
    un_gsreg_5 ALPHA_2; /* +0x108 */
    un_gsreg_32 DIMX; /* +0x110 */
    un_gsreg_6 DTHE; /* +0x118 */
    un_gsreg_30 COLCLAMP; /* +0x120 */
    un_gsreg_26 TEST_1; /* +0x128 */
    un_gsreg_26 TEST_2; /* +0x130 */
    un_gsreg_40 PABE; /* +0x138 */
    un_gsreg_8 FBA_1; /* +0x140 */
    un_gsreg_8 FBA_2; /* +0x148 */
    un_gsreg_21 FRAME_1; /* +0x150 */
    un_gsreg_21 FRAME_2; /* +0x158 */
    un_gsreg_39 ZBUF_1; /* +0x160 */
    un_gsreg_39 ZBUF_2; /* +0x168 */
    un_gsreg_14 BITBLTBUF; /* +0x170 */
    un_gsreg_20 TRXPOS; /* +0x178 */
    un_gsreg_25 TRXREG; /* +0x180 */
    un_gsreg_18 TRXDIR; /* +0x188 */
    tagsceGsReg HWREG; /* +0x190 */
    un_gsreg_22 SIGNAL; /* +0x198 */
    tagsceGsReg FINISH; /* +0x1a0 */
    un_gsreg_27 LABEL; /* +0x1a8 */
    anon_37 ModFlgs; /* +0x1b0 */
    anon_37 GlobalModFlgs; /* +0x1b8 */
    anon_10 PackageBuffer[518]; /* +0x1c0 */
    int iBufCount; /* +0x2220 */
    anon_10* pqCurrent; /* +0x2224 */
    anon_1* pCurTag; /* +0x2228 */
    signed char iRegs; /* +0x222c */
};

struct anon_16 {
    unsigned long pad00; /* +0x0 */
};

struct tagGsSetTex {
    anon_1 gifTag; /* +0x0 */
    anon_16 texflush; /* +0x10 */
    long texflushaddr; /* +0x18 */
    anon_33 tex0; /* +0x20 */
    long tex0addr; /* +0x28 */
    anon_41 tex1; /* +0x30 */
    long tex1addr; /* +0x38 */
    anon_28 miptbp1; /* +0x40 */
    long miptbp1addr; /* +0x48 */
    anon_34 miptbp2; /* +0x50 */
    long miptbp2addr; /* +0x58 */
    anon_23 clamp; /* +0x60 */
    long clampaddr; /* +0x68 */
};

struct tagGsLoadImage {
    anon_1 gifTag; /* +0x0 */
    anon_14 bitbltbuf; /* +0x10 */
    long bitbltbufaddr; /* +0x18 */
    anon_20 trxpos; /* +0x20 */
    long trxposaddr; /* +0x28 */
    anon_25 trxreg; /* +0x30 */
    long trxregaddr; /* +0x38 */
    anon_18 trxdir; /* +0x40 */
    long trxdiraddr; /* +0x48 */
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

struct anon_11 {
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

struct tagstVIFCode {
    unsigned short IMMEDIATE; /* +0x0 */
    unsigned char NUM; /* +0x2 */
    unsigned char CMD; /* +0x3 */
};

short iRegisterTable[128];
tagGScontext g_gsContext;
tagGLcontext g_PS2glContext;

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void impPS2glBitmap(void);
void GsUpdateRegisters(void);
void GsUpdateLimited(void);
void GsUpdate(void);
void GsSendData(signed char type, anon_10* pdata);
void GsResetBuffer(void);
void dmaSendGsPackage(anon_10* pPackage, unsigned long ulLength);
void GsFlushBuffer(void);
void impPS2glGetGsRegister(int address, unsigned long* pValue);
void impPS2glSetGsRegister(int address, unsigned long value, unsigned long mask);

#pragma auto_inline on
#pragma auto_inline reset

/* D:\dev\R3\Version13\ps2\PS2GL20\Src\PS2GL\PS2GSPackage.c lines 136–148 */
/* addr: 0x00179a80  size: 132 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 136
 *   +0x0004 -> line 137
 *   +0x0008 -> line 136
 *   +0x000c -> line 141
 *   +0x0010 -> line 136
 *   +0x0014 -> line 142
 *   +0x0018 -> line 137
 *   +0x0020 -> line 143
 *   +0x002c -> line 145
 *   +0x0030 -> line 139
 *   +0x0034 -> line 145
 *   +0x0038 -> line 140
 *   +0x003c -> line 145
 *   +0x0040 -> line 141
 *   +0x0044 -> line 142
 *   +0x0048 -> line 145
 *   +0x0050 -> line 147
 *   +0x0074 -> line 148
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
#pragma auto_inline on
void dmaSendGsPackage(anon_10* pPackage, unsigned long ulLength)
{
    _sceDmaTag* pDmaTag;
    pDmaTag = (_sceDmaTag*)g_PS2glContext.pVIFIBufTail;
    pDmaTag->qwc = ulLength;
    pDmaTag->mark = 0;
    pDmaTag->id = 0x10;
    pDmaTag->p[0] = 0x11000000;
    pDmaTag->p[1] = 0x50000000 | ulLength;
    memcpy(pDmaTag + 1, pPackage, ulLength * 16);
    g_PS2glContext.pVIFIBufTail += ulLength + 1;
}
#pragma auto_inline reset

/* D:\dev\R3\Version13\ps2\PS2GL20\Src\PS2GL\PS2GSPackage.c lines 312–331 */
/* addr: 0x001799c0  size: 180 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 312
 *   +0x0004 -> line 315
 *   +0x0018 -> line 316
 *   +0x0020 -> line 317
 *   +0x0034 -> line 318
 *   +0x003c -> line 320
 *   +0x0048 -> line 321
 *   +0x004c -> line 320
 *   +0x005c -> line 321
 *   +0x0064 -> line 320
 *   +0x0070 -> line 321
 *   +0x007c -> line 322
 *   +0x0084 -> line 327
 *   +0x0088 -> line 328
 *   +0x008c -> line 327
 *   +0x0094 -> line 329
 *   +0x0098 -> line 328
 *   +0x009c -> line 329
 *   +0x00a8 -> line 331
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void impPS2glSetGsRegister(int address, unsigned long value, unsigned long mask)
{
    anon_10 qwTemp;
    int iOffset;
    if (address < 0 || address >= 128)
        return;
    iOffset = iRegisterTable[address];
    if (iOffset >= 0) {
        *(unsigned long*)((unsigned int)&g_gsContext + (iOffset << 3)) = (value & ~mask) | (mask & *(unsigned long*)((unsigned int)&g_gsContext + (iOffset << 3)));
        g_gsContext.ModFlgs.flags |= 1UL << iOffset;
    } else {
        qwTemp.u64Data[0] = value & ~mask;
        qwTemp.u64Data[1] = 0;
        qwTemp.ubData[8] = address; GsSendData(14, &qwTemp);
    }
}

/* D:\dev\R3\Version13\ps2\PS2GL20\Src\PS2GL\PS2GSPackage.c lines 337–344 */
/* addr: 0x00179960  size: 96 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 337
 *   +0x0014 -> line 338
 *   +0x001c -> line 339
 *   +0x0030 -> line 340
 *   +0x0038 -> line 341
 *   +0x0054 -> line 343
 *   +0x0058 -> line 344
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void impPS2glGetGsRegister(int address, unsigned long* pValue)
{
    int iOffset;
    if (address < 0 || address >= 128)
        return;
    iOffset = iRegisterTable[address];
    if (iOffset >= 0)
        *pValue = *(unsigned long*)((unsigned int)&g_gsContext + (iOffset << 3));
    else
        *pValue = 0;
}

/* D:\dev\R3\Version13\ps2\PS2GL20\Src\PS2GL\PS2GSPackage.c lines 350–354 */
/* addr: 0x00179900  size: 88 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 352
 *   +0x0004 -> line 351
 *   +0x0008 -> line 352
 *   +0x000c -> line 351
 *   +0x0014 -> line 350
 *   +0x0018 -> line 351
 *   +0x001c -> line 354
 *   +0x0020 -> line 353
 *   +0x002c -> line 354
 *   +0x0030 -> line 353
 *   +0x0034 -> line 354
 *   +0x0038 -> line 350
 *   +0x003c -> line 354
 *   +0x0040 -> line 350
 *   +0x0044 -> line 354
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
#pragma auto_inline on
void GsResetBuffer(void)
{
    g_gsContext.iBufCount = 1;
    g_gsContext.pqCurrent = &g_gsContext.PackageBuffer[1];
    g_gsContext.iRegs = 0;
    g_gsContext.pCurTag = (anon_1*)&g_gsContext.PackageBuffer[0];
    gifSetTag(g_gsContext.pCurTag, 1, 0, 0, 0, 0, 0, 0);
}
#pragma auto_inline reset

/* D:\dev\R3\Version13\ps2\PS2GL20\Src\PS2GL\PS2GSPackage.c lines 358–369 */
/* addr: 0x001797e0  size: 276 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 358
 *   +0x0004 -> line 359
 *   +0x0008 -> line 358
 *   +0x0010 -> line 359
 *   +0x0020 -> line 361
 *   +0x0024 -> line 362
 *   +0x0028 -> line 361
 *   +0x0034 -> line 362
 *   +0x0044 -> line 361
 *   +0x0048 -> line 362
 *   +0x004c -> line 361
 *   +0x0058 -> line 362
 *   +0x00ac -> line 368
 *   +0x0104 -> line 369
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void GsFlushBuffer(void)
{
    if (g_gsContext.iBufCount > 1) {
        g_gsContext.pCurTag->EOP = 1;
        dmaSendGsPackage(g_gsContext.PackageBuffer, g_gsContext.iBufCount);
    }
    GsResetBuffer();
}

/* D:\dev\R3\Version13\ps2\PS2GL20\Src\PS2GL\PS2GSPackage.c lines 372–399 */
/* addr: 0x00179450  size: 912 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 372
 *   +0x0004 -> line 374
 *   +0x0008 -> line 372
 *   +0x001c -> line 374
 *   +0x002c -> line 375
 *   +0x011c -> line 378
 *   +0x0130 -> line 380
 *   +0x0144 -> line 381
 *   +0x023c -> line 385
 *   +0x0240 -> line 384
 *   +0x0244 -> line 385
 *   +0x0258 -> line 384
 *   +0x026c -> line 385
 *   +0x027c -> line 386
 *   +0x0284 -> line 387
 *   +0x0298 -> line 393
 *   +0x02ac -> line 394
 *   +0x02b0 -> line 395
 *   +0x02b8 -> line 393
 *   +0x02d4 -> line 394
 *   +0x02d8 -> line 393
 *   +0x02ec -> line 394
 *   +0x0310 -> line 395
 *   +0x0314 -> line 394
 *   +0x032c -> line 395
 *   +0x0334 -> line 397
 *   +0x0338 -> line 395
 *   +0x0344 -> line 397
 *   +0x0348 -> line 398
 *   +0x034c -> line 397
 *   +0x0350 -> line 398
 *   +0x0354 -> line 397
 *   +0x035c -> line 398
 *   +0x0378 -> line 399
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void GsSendData(signed char type, anon_10* pdata)
{
    unsigned long ulCount;
    signed char cIndex;
    anon_10* pDest;
    anon_10* pTagRaw;
    if (g_gsContext.iBufCount >= 512) {
        if (g_gsContext.iBufCount > 1) {
            _sceDmaTag* pTag;
            g_gsContext.pCurTag->EOP = 1;
            ulCount = g_gsContext.iBufCount;
            pTag = (_sceDmaTag*)g_PS2glContext.pVIFIBufTail;
            pTag->qwc = ulCount;
            pTag->mark = 0;
            pTag->id = 0x10;
            pTag->p[0] = 0x11000000;
            pTag->p[1] = ulCount | 0x50000000;
            memcpy(pTag + 1, g_gsContext.PackageBuffer, ulCount * 16);
            g_PS2glContext.pVIFIBufTail = g_PS2glContext.pVIFIBufTail + (ulCount + 1);
        }
        g_gsContext.iRegs = 0;
        g_gsContext.iBufCount = 1;
        g_gsContext.pqCurrent = &g_gsContext.PackageBuffer[1];
        g_gsContext.pCurTag = (anon_1*)&g_gsContext.PackageBuffer[0];
        gifSetTag(g_gsContext.pCurTag, 1, 0, 0, 0, 0, 0, 0);
    }
    if (g_gsContext.iRegs >= 16) {
        if (g_gsContext.iBufCount >= 511) {
            if (g_gsContext.iBufCount > 1) {
                _sceDmaTag* pTag;
                g_gsContext.pCurTag->EOP = 1;
                ulCount = g_gsContext.iBufCount;
                pTag = (_sceDmaTag*)g_PS2glContext.pVIFIBufTail;
                pTag->qwc = ulCount;
                pTag->mark = 0;
                pTag->id = 0x10;
                pTag->p[0] = 0x11000000;
                pTag->p[1] = ulCount | 0x50000000;
                memcpy(pTag + 1, g_gsContext.PackageBuffer, ulCount * 16);
                g_PS2glContext.pVIFIBufTail = g_PS2glContext.pVIFIBufTail + (ulCount + 1);
            }
            g_gsContext.iRegs = 0;
            g_gsContext.iBufCount = 1;
            g_gsContext.pqCurrent = &g_gsContext.PackageBuffer[1];
            g_gsContext.pCurTag = (anon_1*)&g_gsContext.PackageBuffer[0];
            gifSetTag(g_gsContext.pCurTag, 1, 0, 0, 0, 0, 0, 0);
        } else {
            g_gsContext.pCurTag = (anon_1*)g_gsContext.pqCurrent;
            g_gsContext.pqCurrent++;
            gifSetTag(g_gsContext.pCurTag, 1, 0, 0, 0, 0, 0, 0);
            g_gsContext.iRegs = 0;
            g_gsContext.iBufCount++;
        }
    }
    cIndex = g_gsContext.iRegs;
    pTagRaw = (anon_10*)g_gsContext.pCurTag;
    pTagRaw->u64Data[1] &= ~((unsigned long)0xF << (cIndex * 4));
    pTagRaw->u64Data[1] |= ((unsigned long)type) << (cIndex * 4);
    g_gsContext.pCurTag->NREG = (++g_gsContext.iRegs) & 0xF;
    g_gsContext.pCurTag->NLOOP = 1;
    g_gsContext.iBufCount++;
    pDest = g_gsContext.pqCurrent;
    g_gsContext.pqCurrent++;
    *pDest = *pdata;
}

/* D:\dev\R3\Version13\ps2\PS2GL20\Src\PS2GL\PS2GSPackage.c lines 415–505 */
/* addr: 0x00177c40  size: 6156 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 415
 *   +0x0004 -> line 417
 *   +0x0008 -> line 415
 *   +0x0014 -> line 422
 *   +0x0018 -> line 415
 *   +0x0024 -> line 417
 *   +0x0028 -> line 416
 *   +0x002c -> line 422
 *   +0x0030 -> line 418
 *   +0x0034 -> line 422
 *   +0x0038 -> line 424
 *   +0x004c -> line 425
 *   +0x0054 -> line 427
 *   +0x0064 -> line 430
 *   +0x0068 -> line 427
 *   +0x006c -> line 430
 *   +0x0074 -> line 427
 *   +0x0078 -> line 430
 *   +0x00d8 -> line 431
 *   +0x0144 -> line 432
 *   +0x01a8 -> line 433
 *   +0x0214 -> line 434
 *   +0x0280 -> line 435
 *   +0x02ec -> line 437
 *   +0x0318 -> line 439
 *   +0x0380 -> line 440
 *   +0x03e0 -> line 441
 *   +0x044c -> line 442
 *   +0x04b8 -> line 443
 *   +0x051c -> line 444
 *   +0x0588 -> line 445
 *   +0x05f4 -> line 446
 *   +0x0660 -> line 447
 *   +0x06cc -> line 448
 *   +0x0738 -> line 449
 *   +0x07a4 -> line 450
 *   +0x0810 -> line 451
 *   +0x0874 -> line 452
 *   +0x08e0 -> line 453
 *   +0x094c -> line 454
 *   +0x09b8 -> line 455
 *   +0x0a24 -> line 456
 *   +0x0a90 -> line 457
 *   +0x0af4 -> line 458
 *   +0x0b60 -> line 459
 *   +0x0bcc -> line 460
 *   +0x0c38 -> line 461
 *   +0x0ca4 -> line 462
 *   +0x0d10 -> line 463
 *   +0x0d7c -> line 464
 *   +0x0de8 -> line 465
 *   +0x0e54 -> line 466
 *   +0x0ec0 -> line 467
 *   +0x0f2c -> line 468
 *   +0x0f98 -> line 469
 *   +0x0ffc -> line 470
 *   +0x1068 -> line 471
 *   +0x10d4 -> line 472
 *   +0x1140 -> line 473
 *   +0x11ac -> line 474
 *   +0x1218 -> line 475
 *   +0x127c -> line 476
 *   +0x12e8 -> line 477
 *   +0x1354 -> line 478
 *   +0x13c0 -> line 479
 *   +0x142c -> line 480
 *   +0x1498 -> line 481
 *   +0x1504 -> line 482
 *   +0x1570 -> line 483
 *   +0x15dc -> line 484
 *   +0x1640 -> line 488
 *   +0x1644 -> line 492
 *   +0x1648 -> line 489
 *   +0x164c -> line 492
 *   +0x1650 -> line 490
 *   +0x1658 -> line 502
 *   +0x165c -> line 490
 *   +0x1660 -> line 497
 *   +0x1664 -> line 491
 *   +0x166c -> line 492
 *   +0x1670 -> line 493
 *   +0x1678 -> line 494
 *   +0x1680 -> line 490
 *   +0x1684 -> line 499
 *   +0x1688 -> line 502
 *   +0x1690 -> line 490
 *   +0x1698 -> line 501
 *   +0x169c -> line 491
 *   +0x16a0 -> line 500
 *   +0x16a4 -> line 501
 *   +0x16a8 -> line 491
 *   +0x16b4 -> line 492
 *   +0x16c4 -> line 493
 *   +0x16d4 -> line 494
 *   +0x16e4 -> line 497
 *   +0x16e8 -> line 498
 *   +0x16ec -> line 499
 *   +0x16f0 -> line 500
 *   +0x16f4 -> line 501
 *   +0x16f8 -> line 502
 *   +0x16fc -> line 504
 *   +0x1700 -> line 502
 *   +0x1704 -> line 504
 *   +0x1708 -> line 502
 *   +0x1710 -> line 504
 *   +0x17ec -> line 505
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void GsUpdate(void)
{
    anon_10 qword;
    int iRegs;
    _sceDmaTag* pDmaTag;
    anon_1* pCurTag;
    anon_10* pqCurrent;

#define GS_UPDATE_PACK(reg, addr) \
    if (g_gsContext.ModFlgs.bits.reg##_Modified) { iRegs++; qword.u64Data[0] = g_gsContext.reg.u64; qword.ubData[8] = addr; *pqCurrent = qword; pqCurrent++; g_gsContext.ModFlgs.bits.reg##_Modified = 0; }

    pDmaTag = (_sceDmaTag*)g_PS2glContext.pVIFIBufTail;
    iRegs = 0;
    qword.u64Data[1] = 0;
    qword.u64Data[0] = 0;
    pCurTag = (anon_1*)(pDmaTag + 1);
    pqCurrent = (anon_10*)(pCurTag + 1);
    if (VU1BufferFreeSpace() < 54)
        impPS2glFlush();
    g_gsContext.GlobalModFlgs.flags |= g_gsContext.ModFlgs.flags;
    GS_UPDATE_PACK(PRMODE, 0x1B)
    GS_UPDATE_PACK(FOGCOL, 0x3D)
    GS_UPDATE_PACK(ALPHA_1, 0x42)
    GS_UPDATE_PACK(TEST_1, 0x47)
    GS_UPDATE_PACK(FRAME_1, 0x4C)
    GS_UPDATE_PACK(ZBUF_1, 0x4E)
    if (g_gsContext.ModFlgs.flags & ~0x0000142110100000)
    {
        GS_UPDATE_PACK(PRMODECONT, 0x1A)
        GS_UPDATE_PACK(PRIM, 0x00)
        GS_UPDATE_PACK(TEX0_1, 0x06)
        GS_UPDATE_PACK(TEX0_2, 0x07)
        GS_UPDATE_PACK(CLAMP_1, 0x08)
        GS_UPDATE_PACK(CLAMP_2, 0x09)
        GS_UPDATE_PACK(FOG, 0x0A)
        GS_UPDATE_PACK(XYZF3, 0x0C)
        GS_UPDATE_PACK(XYZ3, 0x0D)
        GS_UPDATE_PACK(TEX1_1, 0x14)
        GS_UPDATE_PACK(TEX1_2, 0x15)
        GS_UPDATE_PACK(TEX2_1, 0x16)
        GS_UPDATE_PACK(TEX2_2, 0x17)
        GS_UPDATE_PACK(XYOFFSET_1, 0x18)
        GS_UPDATE_PACK(XYOFFSET_2, 0x19)
        GS_UPDATE_PACK(TEXCLUT, 0x1C)
        GS_UPDATE_PACK(SCANMSK, 0x22)
        GS_UPDATE_PACK(MIPTBP1_1, 0x34)
        GS_UPDATE_PACK(MIPTBP1_2, 0x35)
        GS_UPDATE_PACK(MIPTBP2_1, 0x36)
        GS_UPDATE_PACK(MIPTBP2_2, 0x37)
        GS_UPDATE_PACK(TEXA, 0x3B)
        GS_UPDATE_PACK(SCISSOR_1, 0x40)
        GS_UPDATE_PACK(SCISSOR_2, 0x41)
        GS_UPDATE_PACK(ALPHA_2, 0x43)
        GS_UPDATE_PACK(DIMX, 0x44)
        GS_UPDATE_PACK(DTHE, 0x45)
        GS_UPDATE_PACK(COLCLAMP, 0x46)
        GS_UPDATE_PACK(TEST_2, 0x48)
        GS_UPDATE_PACK(PABE, 0x49)
        GS_UPDATE_PACK(FBA_1, 0x4A)
        GS_UPDATE_PACK(FBA_2, 0x4B)
        GS_UPDATE_PACK(FRAME_2, 0x4D)
        GS_UPDATE_PACK(ZBUF_2, 0x4F)
        GS_UPDATE_PACK(BITBLTBUF, 0x50)
        GS_UPDATE_PACK(TRXPOS, 0x51)
        GS_UPDATE_PACK(TRXREG, 0x52)
        GS_UPDATE_PACK(TRXDIR, 0x53)
        GS_UPDATE_PACK(SIGNAL, 0x60)
        GS_UPDATE_PACK(LABEL, 0x62)
        GS_UPDATE_PACK(RGBAQ, 0x01)
        GS_UPDATE_PACK(ST, 0x02)
        GS_UPDATE_PACK(UV, 0x03)
        GS_UPDATE_PACK(XYZF2, 0x04)
        GS_UPDATE_PACK(XYZ2, 0x05)
        GS_UPDATE_PACK(TEXFLUSH, 0x3F)
    }
    ((anon_10*)pCurTag)->u64Data[0] = 0;
    ((anon_10*)pCurTag)->u64Data[1] = 0;
    pCurTag->NLOOP = iRegs;
    pCurTag->EOP = 1;
    pCurTag->FLG = 0;
    pCurTag->NREG = 1;
    pCurTag->REGS0 = 14;
    pDmaTag->qwc = iRegs + 1;
    pDmaTag->mark = 0;
    pDmaTag->id = 0x10;
    pDmaTag->p[0] = 0x11000000;
    pDmaTag->p[1] = (iRegs + 1) | 0x50000000;
    g_PS2glContext.pVIFIBufTail = g_PS2glContext.pVIFIBufTail + (iRegs + 2);
    if (g_gsContext.iBufCount > 1) { unsigned long iCount; _sceDmaTag* pNewTag; g_gsContext.pCurTag->EOP = 1; iCount = g_gsContext.iBufCount; pNewTag = (_sceDmaTag*)g_PS2glContext.pVIFIBufTail; pNewTag->qwc = iCount; pNewTag->mark = 0; pNewTag->id = 0x10; pNewTag->p[0] = 0x11000000; pNewTag->p[1] = iCount | 0x50000000; memcpy(pNewTag + 1, g_gsContext.PackageBuffer, iCount * 16); g_PS2glContext.pVIFIBufTail = g_PS2glContext.pVIFIBufTail + (iCount + 1); } g_gsContext.iRegs = 0; g_gsContext.iBufCount = 1; g_gsContext.pqCurrent = &g_gsContext.PackageBuffer[1]; g_gsContext.pCurTag = (anon_1*)&g_gsContext.PackageBuffer[0]; gifSetTag(g_gsContext.pCurTag, 1, 0, 0, 0, 0, 0, 0);
}

/* D:\dev\R3\Version13\ps2\PS2GL20\Src\PS2GL\PS2GSPackage.c lines 509–546 */
/* addr: 0x00177860  size: 984 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 509
 *   +0x0004 -> line 511
 *   +0x0008 -> line 509
 *   +0x0014 -> line 516
 *   +0x0018 -> line 509
 *   +0x0024 -> line 511
 *   +0x0028 -> line 510
 *   +0x002c -> line 516
 *   +0x0030 -> line 512
 *   +0x0034 -> line 516
 *   +0x0038 -> line 518
 *   +0x004c -> line 519
 *   +0x0054 -> line 521
 *   +0x0064 -> line 523
 *   +0x0068 -> line 521
 *   +0x006c -> line 523
 *   +0x0074 -> line 521
 *   +0x0078 -> line 523
 *   +0x00d8 -> line 524
 *   +0x0144 -> line 525
 *   +0x01a8 -> line 526
 *   +0x020c -> line 529
 *   +0x0210 -> line 533
 *   +0x0214 -> line 530
 *   +0x0218 -> line 533
 *   +0x021c -> line 531
 *   +0x0224 -> line 543
 *   +0x0228 -> line 531
 *   +0x022c -> line 538
 *   +0x0230 -> line 532
 *   +0x0238 -> line 533
 *   +0x023c -> line 534
 *   +0x0244 -> line 535
 *   +0x024c -> line 531
 *   +0x0250 -> line 540
 *   +0x0254 -> line 543
 *   +0x025c -> line 531
 *   +0x0264 -> line 542
 *   +0x0268 -> line 532
 *   +0x026c -> line 541
 *   +0x0270 -> line 542
 *   +0x0274 -> line 532
 *   +0x0280 -> line 533
 *   +0x0290 -> line 534
 *   +0x02a0 -> line 535
 *   +0x02b0 -> line 538
 *   +0x02b4 -> line 539
 *   +0x02b8 -> line 540
 *   +0x02bc -> line 541
 *   +0x02c0 -> line 542
 *   +0x02c4 -> line 543
 *   +0x02c8 -> line 545
 *   +0x02cc -> line 543
 *   +0x02d0 -> line 545
 *   +0x02d4 -> line 543
 *   +0x02dc -> line 545
 *   +0x03b8 -> line 546
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void GsUpdateLimited(void)
{
    anon_10 qword;
    int iRegs;
    _sceDmaTag* pDmaTag;
    anon_1* pCurTag;
    anon_10* pqCurrent;

    pDmaTag = (_sceDmaTag*)g_PS2glContext.pVIFIBufTail;
    iRegs = 0;
    qword.u64Data[1] = 0;
    qword.u64Data[0] = 0;
    pCurTag = (anon_1*)(pDmaTag + 1);
    pqCurrent = (anon_10*)(pCurTag + 1);
    if (VU1BufferFreeSpace() < 6)
        impPS2glFlush();
    g_gsContext.GlobalModFlgs.flags |= g_gsContext.ModFlgs.flags;
    if (g_gsContext.ModFlgs.bits.PRMODECONT_Modified) { iRegs++; qword.u64Data[0] = g_gsContext.PRMODECONT.u64; qword.ubData[8] = 0x1A; *pqCurrent = qword; pqCurrent++; g_gsContext.ModFlgs.bits.PRMODECONT_Modified = 0; }
    if (g_gsContext.ModFlgs.bits.PRMODE_Modified) { iRegs++; qword.u64Data[0] = g_gsContext.PRMODE.u64; qword.ubData[8] = 0x1B; *pqCurrent = qword; pqCurrent++; g_gsContext.ModFlgs.bits.PRMODE_Modified = 0; }
    if (g_gsContext.ModFlgs.bits.ALPHA_1_Modified) { iRegs++; qword.u64Data[0] = g_gsContext.ALPHA_1.u64; qword.ubData[8] = 0x42; *pqCurrent = qword; pqCurrent++; g_gsContext.ModFlgs.bits.ALPHA_1_Modified = 0; }
    if (g_gsContext.ModFlgs.bits.FOGCOL_Modified) { iRegs++; qword.u64Data[0] = g_gsContext.FOGCOL.u64; qword.ubData[8] = 0x3D; *pqCurrent = qword; pqCurrent++; g_gsContext.ModFlgs.bits.FOGCOL_Modified = 0; }
    ((anon_10*)pCurTag)->u64Data[0] = 0;
    ((anon_10*)pCurTag)->u64Data[1] = 0;
    pCurTag->NLOOP = iRegs;
    pCurTag->EOP = 1;
    pCurTag->FLG = 0;
    pCurTag->NREG = 1;
    pCurTag->REGS0 = 14;
    pDmaTag->qwc = iRegs + 1;
    pDmaTag->mark = 0;
    pDmaTag->id = 0x10;
    pDmaTag->p[0] = 0x11000000;
    pDmaTag->p[1] = (iRegs + 1) | 0x50000000;
    g_PS2glContext.pVIFIBufTail = g_PS2glContext.pVIFIBufTail + (iRegs + 2);
    if (g_gsContext.iBufCount > 1) { unsigned long iCount; _sceDmaTag* pNewTag; g_gsContext.pCurTag->EOP = 1; iCount = g_gsContext.iBufCount; pNewTag = (_sceDmaTag*)g_PS2glContext.pVIFIBufTail; pNewTag->qwc = iCount; pNewTag->mark = 0; pNewTag->id = 0x10; pNewTag->p[0] = 0x11000000; pNewTag->p[1] = iCount | 0x50000000; memcpy(pNewTag + 1, g_gsContext.PackageBuffer, iCount * 16); g_PS2glContext.pVIFIBufTail = g_PS2glContext.pVIFIBufTail + (iCount + 1); } g_gsContext.iRegs = 0; g_gsContext.iBufCount = 1; g_gsContext.pqCurrent = &g_gsContext.PackageBuffer[1]; g_gsContext.pCurTag = (anon_1*)&g_gsContext.PackageBuffer[0]; gifSetTag(g_gsContext.pCurTag, 1, 0, 0, 0, 0, 0, 0);
}

/* D:\dev\R3\Version13\ps2\PS2GL20\Src\PS2GL\PS2GSPackage.c lines 559–643 */
/* addr: 0x001765c0  size: 4756 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 559
 *   +0x0004 -> line 591
 *   +0x0008 -> line 559
 *   +0x0010 -> line 583
 *   +0x0018 -> line 591
 *   +0x0070 -> line 592
 *   +0x00cc -> line 593
 *   +0x011c -> line 594
 *   +0x0178 -> line 595
 *   +0x01d4 -> line 596
 *   +0x0228 -> line 597
 *   +0x0284 -> line 598
 *   +0x02e0 -> line 599
 *   +0x033c -> line 600
 *   +0x0398 -> line 601
 *   +0x03f4 -> line 602
 *   +0x0450 -> line 603
 *   +0x04ac -> line 604
 *   +0x0500 -> line 605
 *   +0x055c -> line 606
 *   +0x05b8 -> line 607
 *   +0x0614 -> line 608
 *   +0x0670 -> line 609
 *   +0x06cc -> line 610
 *   +0x0720 -> line 611
 *   +0x077c -> line 612
 *   +0x07d8 -> line 613
 *   +0x0834 -> line 614
 *   +0x0890 -> line 615
 *   +0x08ec -> line 616
 *   +0x0948 -> line 617
 *   +0x099c -> line 618
 *   +0x09f8 -> line 619
 *   +0x0a54 -> line 620
 *   +0x0ab0 -> line 621
 *   +0x0b0c -> line 622
 *   +0x0b68 -> line 623
 *   +0x0bc4 -> line 624
 *   +0x0c20 -> line 625
 *   +0x0c74 -> line 626
 *   +0x0cd0 -> line 627
 *   +0x0d2c -> line 628
 *   +0x0d88 -> line 629
 *   +0x0de4 -> line 630
 *   +0x0e40 -> line 631
 *   +0x0e9c -> line 632
 *   +0x0ef8 -> line 633
 *   +0x0f4c -> line 634
 *   +0x0fa8 -> line 635
 *   +0x1004 -> line 636
 *   +0x1060 -> line 637
 *   +0x10bc -> line 638
 *   +0x1118 -> line 639
 *   +0x1174 -> line 640
 *   +0x11d0 -> line 641
 *   +0x122c -> line 642
 *   +0x1284 -> line 643
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void GsUpdateRegisters(void)
{
    anon_10 qword;

#define GS_UPDATE_REGISTER(reg, addr) \
    if (g_gsContext.ModFlgs.bits.reg##_Modified) { qword.u64Data[0] = *(unsigned long*)&g_gsContext.reg; qword.ubData[8] = addr; GsSendData(14, &qword); g_gsContext.ModFlgs.bits.reg##_Modified = 0; }

    qword.u64Data[0] = qword.u64Data[1] = 0;







    GS_UPDATE_REGISTER(PRMODECONT, 0x1A)
    GS_UPDATE_REGISTER(PRMODE, 0x1B)
    GS_UPDATE_REGISTER(PRIM, 0x00)
    GS_UPDATE_REGISTER(TEX0_1, 0x06)
    GS_UPDATE_REGISTER(TEX0_2, 0x07)
    GS_UPDATE_REGISTER(CLAMP_1, 0x08)
    GS_UPDATE_REGISTER(CLAMP_2, 0x09)
    GS_UPDATE_REGISTER(FOG, 0x0A)
    GS_UPDATE_REGISTER(XYZF3, 0x0C)
    GS_UPDATE_REGISTER(XYZ3, 0x0D)
    GS_UPDATE_REGISTER(TEX1_1, 0x14)
    GS_UPDATE_REGISTER(TEX1_2, 0x15)
    GS_UPDATE_REGISTER(TEX2_1, 0x16)
    GS_UPDATE_REGISTER(TEX2_2, 0x17)
    GS_UPDATE_REGISTER(XYOFFSET_1, 0x18)
    GS_UPDATE_REGISTER(XYOFFSET_2, 0x19)
    GS_UPDATE_REGISTER(TEXCLUT, 0x1C)
    GS_UPDATE_REGISTER(SCANMSK, 0x22)
    GS_UPDATE_REGISTER(MIPTBP1_1, 0x34)
    GS_UPDATE_REGISTER(MIPTBP1_2, 0x35)
    GS_UPDATE_REGISTER(MIPTBP2_1, 0x36)
    GS_UPDATE_REGISTER(MIPTBP2_2, 0x37)
    GS_UPDATE_REGISTER(TEXA, 0x3B)
    GS_UPDATE_REGISTER(FOGCOL, 0x3D)
    GS_UPDATE_REGISTER(SCISSOR_1, 0x40)
    GS_UPDATE_REGISTER(SCISSOR_2, 0x41)
    GS_UPDATE_REGISTER(ALPHA_1, 0x42)
    GS_UPDATE_REGISTER(ALPHA_2, 0x43)
    GS_UPDATE_REGISTER(DIMX, 0x44)
    GS_UPDATE_REGISTER(DTHE, 0x45)
    GS_UPDATE_REGISTER(COLCLAMP, 0x46)
    GS_UPDATE_REGISTER(TEST_1, 0x47)
    GS_UPDATE_REGISTER(TEST_2, 0x48)
    GS_UPDATE_REGISTER(PABE, 0x49)
    GS_UPDATE_REGISTER(FBA_1, 0x4A)
    GS_UPDATE_REGISTER(FBA_2, 0x4B)
    GS_UPDATE_REGISTER(FRAME_1, 0x4C)
    GS_UPDATE_REGISTER(FRAME_2, 0x4D)
    GS_UPDATE_REGISTER(ZBUF_1, 0x4E)
    GS_UPDATE_REGISTER(ZBUF_2, 0x4F)
    GS_UPDATE_REGISTER(BITBLTBUF, 0x50)
    GS_UPDATE_REGISTER(TRXPOS, 0x51)
    GS_UPDATE_REGISTER(TRXREG, 0x52)
    GS_UPDATE_REGISTER(TRXDIR, 0x53)
    GS_UPDATE_REGISTER(SIGNAL, 0x60)
    GS_UPDATE_REGISTER(LABEL, 0x62)
    GS_UPDATE_REGISTER(RGBAQ, 0x01)
    GS_UPDATE_REGISTER(ST, 0x02)
    GS_UPDATE_REGISTER(UV, 0x03)
    GS_UPDATE_REGISTER(XYZF2, 0x04)
    GS_UPDATE_REGISTER(XYZ2, 0x05)
    GS_UPDATE_REGISTER(TEXFLUSH, 0x3F)
}

/* D:\dev\R3\Version13\ps2\PS2GL20\Src\PS2GL\PS2GSPackage.c lines 7–7 */
/* addr: 0x001765b0  size: 8 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 7
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void impPS2glBitmap(void)
{
    /* TODO: decompile from asm/... */
}
