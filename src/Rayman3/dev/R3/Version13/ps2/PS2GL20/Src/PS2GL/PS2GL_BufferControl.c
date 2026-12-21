/* D:\dev\R3\Version13\ps2\PS2GL20\Src\PS2GL\PS2GL_BufferControl.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct tag_GLmaterial tag_GLmaterial;
typedef struct _GL_BUFFERINFO _GL_BUFFERINFO;
typedef struct anon_0 anon_0;
typedef struct tag_GLtexture tag_GLtexture;
typedef struct anon_1 anon_1;
typedef struct anon_2 anon_2;
typedef struct _sceDmaTag _sceDmaTag;
typedef struct tagListData tagListData;
typedef struct anon_28 anon_28;
typedef struct anon_45 anon_45;
typedef struct tag_stDoubleBufAdd tag_stDoubleBufAdd;
typedef union anon_3 anon_3;
typedef union unFunction unFunction;
typedef struct tagGLlistnode tagGLlistnode;
typedef struct tagGLlistcalls tagGLlistcalls;
typedef struct anon_53 anon_53;
typedef struct anon_10 anon_10;
typedef union anon_23 anon_23;
typedef struct anon_27 anon_27;
typedef struct anon_4 anon_4;
typedef struct tagGLlistdatas tagGLlistdatas;
typedef struct tagGLtexblock tagGLtexblock;
typedef struct tagGLprimbuf tagGLprimbuf;
typedef struct tagsceGsReg tagsceGsReg;
typedef struct anon_5 anon_5;
typedef struct anon_6 anon_6;
typedef struct anon_26 anon_26;
typedef struct anon_49 anon_49;
typedef struct anon_40 anon_40;
typedef struct anon_19 anon_19;
typedef struct anon_39 anon_39;
typedef struct anon_9 anon_9;
typedef struct anon_34 anon_34;
typedef struct anon_7 anon_7;
typedef struct anon_8 anon_8;
typedef struct anon_52 anon_52;
typedef union anon_11 anon_11;
typedef struct anon_31 anon_31;
typedef struct anon_38 anon_38;
typedef struct anon_46 anon_46;
typedef struct anon_44 anon_44;
typedef struct anon_42 anon_42;
typedef struct anon_30 anon_30;
typedef struct anon_17 anon_17;
typedef struct anon_51 anon_51;
typedef struct anon_13 anon_13;
typedef struct anon_15 anon_15;
typedef struct anon_37 anon_37;
typedef struct anon_43 anon_43;
typedef struct anon_21 anon_21;
typedef struct anon_41 anon_41;
typedef struct anon_50 anon_50;
typedef struct anon_12 anon_12;
typedef struct anon_16 anon_16;
typedef struct anon_24 anon_24;
typedef struct anon_32 anon_32;
typedef struct anon_20 anon_20;
typedef struct anon_29 anon_29;
typedef struct anon_35 anon_35;
typedef struct anon_48 anon_48;
typedef union anon_47 anon_47;
typedef struct tagGScontext tagGScontext;
typedef struct tagGLtexindex tagGLtexindex;
typedef struct tag_GLtexture_set tag_GLtexture_set;
typedef struct anon_18 anon_18;
typedef struct tagGsSetTex tagGsSetTex;
typedef struct tagGsLoadImage tagGsLoadImage;
typedef struct anon_14 anon_14;
typedef struct tagListNodeSingle tagListNodeSingle;
typedef struct anon_22 anon_22;
typedef struct tagListNode tagListNode;
typedef struct anon_25 anon_25;
typedef struct tag_GLtexture_image tag_GLtexture_image;
typedef struct anon_36 anon_36;
typedef struct anon_33 anon_33;
typedef struct tagGLlistpool tagGLlistpool;
typedef struct tagGLtexname tagGLtexname;
typedef struct tag_GLlight tag_GLlight;
typedef struct tagGLArrayInfo tagGLArrayInfo;
typedef struct tagGLcontext tagGLcontext;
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

struct anon_28 {
    unsigned int FBP : 9; /* bit 0, byte +0x0 */
    unsigned int FBW : 6; /* bit 9, byte +0x0 */
    unsigned int PSM : 5; /* bit 15, byte +0x0 */
    unsigned int p0 : 12; /* bit 20, byte +0x0 */
    unsigned int DBX : 11; /* bit 0, byte +0x4 */
    unsigned int DBY : 11; /* bit 11, byte +0x4 */
    unsigned int p1 : 10; /* bit 22, byte +0x4 */
};

struct anon_45 {
    unsigned int DX : 12; /* bit 0, byte +0x0 */
    unsigned int DY : 11; /* bit 12, byte +0x0 */
    unsigned int MAGH : 4; /* bit 23, byte +0x0 */
    unsigned int MAGV : 2; /* bit 27, byte +0x0 */
    unsigned int p0 : 3; /* bit 29, byte +0x0 */
    unsigned int DW : 12; /* bit 0, byte +0x4 */
    unsigned int DH : 11; /* bit 12, byte +0x4 */
    unsigned int p1 : 9; /* bit 23, byte +0x4 */
};

struct tag_stDoubleBufAdd {
    union {
        anon_28 dispfb1[2]; /* +0x0 */
        unsigned long long dispfb1q[2]; /* +0x0 */
    } fb; /* +0x0 */
    union {
        anon_45 display1[2]; /* +0x10 */
        unsigned long long display1q[2]; /* +0x10 */
    } disp; /* +0x10 */
};

union anon_3 {
    struct {
    unsigned int FBP : 9; /* bit 0, byte +0x0 */
    unsigned int FBW : 6; /* bit 9, byte +0x0 */
    unsigned int PSM : 5; /* bit 15, byte +0x0 */
    unsigned int p0 : 12; /* bit 20, byte +0x0 */
    unsigned int DBX : 11; /* bit 0, byte +0x4 */
    unsigned int DBY : 11; /* bit 11, byte +0x4 */
    unsigned int p1 : 10; /* bit 22, byte +0x4 */
    };
    unsigned long long u64;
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

struct anon_53 {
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

struct anon_10 {
    unsigned int INT : 1; /* bit 0, byte +0x0 */
    unsigned int FFMD : 1; /* bit 1, byte +0x0 */
    unsigned int DPMS : 2; /* bit 2, byte +0x0 */
    unsigned int p0 : 28; /* bit 4, byte +0x0 */
    unsigned int p1; /* +0x4 */
};

union anon_23 {
    struct {
    unsigned int DX : 12; /* bit 0, byte +0x0 */
    unsigned int DY : 11; /* bit 12, byte +0x0 */
    unsigned int MAGH : 4; /* bit 23, byte +0x0 */
    unsigned int MAGV : 2; /* bit 27, byte +0x0 */
    unsigned int p0 : 3; /* bit 29, byte +0x0 */
    unsigned int DW : 12; /* bit 0, byte +0x4 */
    unsigned int DH : 11; /* bit 12, byte +0x4 */
    unsigned int p1 : 9; /* bit 23, byte +0x4 */
    };
    unsigned long long u64;
};

struct anon_27 {
    unsigned int R : 8; /* bit 0, byte +0x0 */
    unsigned int G : 8; /* bit 8, byte +0x0 */
    unsigned int B : 8; /* bit 16, byte +0x0 */
    unsigned int p0 : 8; /* bit 24, byte +0x0 */
    unsigned int p1; /* +0x4 */
};

struct anon_4 {
    anon_53 pmode; /* +0x0 */
    anon_10 smode2; /* +0x8 */
    anon_3 dispfb; /* +0x10 */
    anon_23 display; /* +0x18 */
    anon_27 bgcolor; /* +0x20 */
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

struct tagsceGsReg {
    unsigned long DATA; /* +0x0 */
};

struct anon_5 {
    unsigned long TA0 : 8; /* bit 0, byte +0x0 */
    unsigned long pad08 : 7; /* bit 8, byte +0x0 */
    unsigned long AEM : 1; /* bit 15, byte +0x0 */
    unsigned long pad16 : 16; /* bit 16, byte +0x0 */
    unsigned long TA1 : 8; /* bit 32, byte +0x0 */
    unsigned long pad40 : 24; /* bit 40, byte +0x0 */
};

struct anon_6 {
    unsigned long AC : 1; /* bit 0, byte +0x0 */
    unsigned long pad01 : 63; /* bit 1, byte +0x0 */
};

struct anon_26 {
    unsigned long FBP : 9; /* bit 0, byte +0x0 */
    unsigned long pad09 : 7; /* bit 9, byte +0x0 */
    unsigned long FBW : 6; /* bit 16, byte +0x0 */
    unsigned long pad22 : 2; /* bit 22, byte +0x0 */
    unsigned long PSM : 6; /* bit 24, byte +0x0 */
    unsigned long pad30 : 2; /* bit 30, byte +0x0 */
    unsigned long FBMSK : 32; /* bit 32, byte +0x0 */
};

struct anon_49 {
    unsigned long ZBP : 9; /* bit 0, byte +0x0 */
    unsigned long pad09 : 15; /* bit 9, byte +0x0 */
    unsigned long PSM : 4; /* bit 24, byte +0x0 */
    unsigned long pad28 : 4; /* bit 28, byte +0x0 */
    unsigned long ZMSK : 1; /* bit 32, byte +0x0 */
    unsigned long pad33 : 31; /* bit 33, byte +0x0 */
};

struct anon_40 {
    unsigned long OFX : 16; /* bit 0, byte +0x0 */
    unsigned long pad16 : 16; /* bit 16, byte +0x0 */
    unsigned long OFY : 16; /* bit 32, byte +0x0 */
    unsigned long pad48 : 16; /* bit 48, byte +0x0 */
};

struct anon_19 {
    unsigned long SCAX0 : 11; /* bit 0, byte +0x0 */
    unsigned long pad11 : 5; /* bit 11, byte +0x0 */
    unsigned long SCAX1 : 11; /* bit 16, byte +0x0 */
    unsigned long pad27 : 5; /* bit 27, byte +0x0 */
    unsigned long SCAY0 : 11; /* bit 32, byte +0x0 */
    unsigned long pad43 : 5; /* bit 43, byte +0x0 */
    unsigned long SCAY1 : 11; /* bit 48, byte +0x0 */
    unsigned long pad59 : 5; /* bit 59, byte +0x0 */
};

struct anon_39 {
    unsigned long CLAMP : 1; /* bit 0, byte +0x0 */
    unsigned long pad01 : 63; /* bit 1, byte +0x0 */
};

struct anon_9 {
    unsigned long DTHE : 1; /* bit 0, byte +0x0 */
    unsigned long pad01 : 63; /* bit 1, byte +0x0 */
};

struct anon_34 {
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

struct anon_7 {
    anon_26 frame1; /* +0x0 */
    unsigned long frame1addr; /* +0x8 */
    anon_49 zbuf1; /* +0x10 */
    long zbuf1addr; /* +0x18 */
    anon_40 xyoffset1; /* +0x20 */
    long xyoffset1addr; /* +0x28 */
    anon_19 scissor1; /* +0x30 */
    long scissor1addr; /* +0x38 */
    anon_6 prmodecont; /* +0x40 */
    long prmodecontaddr; /* +0x48 */
    anon_39 colclamp; /* +0x50 */
    long colclampaddr; /* +0x58 */
    anon_9 dthe; /* +0x60 */
    long dtheaddr; /* +0x68 */
    anon_34 test1; /* +0x70 */
    long test1addr; /* +0x78 */
};

struct anon_8 {
    unsigned long A : 2; /* bit 0, byte +0x0 */
    unsigned long B : 2; /* bit 2, byte +0x0 */
    unsigned long C : 2; /* bit 4, byte +0x0 */
    unsigned long D : 2; /* bit 6, byte +0x0 */
    unsigned long pad8 : 24; /* bit 8, byte +0x0 */
    unsigned long FIX : 8; /* bit 32, byte +0x0 */
    unsigned long pad40 : 24; /* bit 40, byte +0x0 */
};

struct anon_52 {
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

union anon_11 {
    struct {
    unsigned int R : 8; /* bit 0, byte +0x0 */
    unsigned int G : 8; /* bit 8, byte +0x0 */
    unsigned int B : 8; /* bit 16, byte +0x0 */
    unsigned int A : 8; /* bit 24, byte +0x0 */
    float Q; /* +0x4 */
    };
    unsigned long long u64;
};

struct anon_31 {
    float S; /* +0x0 */
    float T; /* +0x4 */
};

struct anon_38 {
    unsigned long U : 14; /* bit 0, byte +0x0 */
    unsigned long pad14 : 2; /* bit 14, byte +0x0 */
    unsigned long V : 14; /* bit 16, byte +0x0 */
    unsigned long pad30 : 34; /* bit 30, byte +0x0 */
};

struct anon_46 {
    unsigned long X : 16; /* bit 0, byte +0x0 */
    unsigned long Y : 16; /* bit 16, byte +0x0 */
    unsigned long Z : 24; /* bit 32, byte +0x0 */
    unsigned long F : 8; /* bit 56, byte +0x0 */
};

struct anon_44 {
    unsigned long X : 16; /* bit 0, byte +0x0 */
    unsigned long Y : 16; /* bit 16, byte +0x0 */
    unsigned long Z : 32; /* bit 32, byte +0x0 */
};

struct anon_42 {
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

struct anon_30 {
    unsigned long WMS : 2; /* bit 0, byte +0x0 */
    unsigned long WMT : 2; /* bit 2, byte +0x0 */
    unsigned long MINU : 10; /* bit 4, byte +0x0 */
    unsigned long MAXU : 10; /* bit 14, byte +0x0 */
    unsigned long MINV : 10; /* bit 24, byte +0x0 */
    unsigned long MAXV : 10; /* bit 34, byte +0x0 */
    unsigned long pad44 : 20; /* bit 44, byte +0x0 */
};

struct anon_17 {
    unsigned long pad00 : 56; /* bit 0, byte +0x0 */
    unsigned long F : 8; /* bit 56, byte +0x0 */
};

struct anon_51 {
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

struct anon_13 {
    unsigned long CBW : 6; /* bit 0, byte +0x0 */
    unsigned long COU : 6; /* bit 6, byte +0x0 */
    unsigned long COV : 10; /* bit 12, byte +0x0 */
    unsigned long pad22 : 42; /* bit 22, byte +0x0 */
};

struct anon_15 {
    unsigned long MSK : 2; /* bit 0, byte +0x0 */
    unsigned long pad02 : 62; /* bit 2, byte +0x0 */
};

struct anon_37 {
    unsigned long TBP1 : 14; /* bit 0, byte +0x0 */
    unsigned long TBW1 : 6; /* bit 14, byte +0x0 */
    unsigned long TBP2 : 14; /* bit 20, byte +0x0 */
    unsigned long TBW2 : 6; /* bit 34, byte +0x0 */
    unsigned long TBP3 : 14; /* bit 40, byte +0x0 */
    unsigned long TBW3 : 6; /* bit 54, byte +0x0 */
    unsigned long pad60 : 4; /* bit 60, byte +0x0 */
};

struct anon_43 {
    unsigned long TBP4 : 14; /* bit 0, byte +0x0 */
    unsigned long TBW4 : 6; /* bit 14, byte +0x0 */
    unsigned long TBP5 : 14; /* bit 20, byte +0x0 */
    unsigned long TBW5 : 6; /* bit 34, byte +0x0 */
    unsigned long TBP6 : 14; /* bit 40, byte +0x0 */
    unsigned long TBW6 : 6; /* bit 54, byte +0x0 */
    unsigned long pad60 : 4; /* bit 60, byte +0x0 */
};

struct anon_21 {
    unsigned long FCR : 8; /* bit 0, byte +0x0 */
    unsigned long FCG : 8; /* bit 8, byte +0x0 */
    unsigned long FCB : 8; /* bit 16, byte +0x0 */
    unsigned long pad24 : 40; /* bit 24, byte +0x0 */
};

struct anon_41 {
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

struct anon_50 {
    unsigned long PABE : 1; /* bit 0, byte +0x0 */
    unsigned long pad01 : 63; /* bit 1, byte +0x0 */
};

struct anon_12 {
    unsigned long FBA : 1; /* bit 0, byte +0x0 */
    unsigned long pad01 : 63; /* bit 1, byte +0x0 */
};

struct anon_16 {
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

struct anon_24 {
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

struct anon_32 {
    unsigned long RRW : 12; /* bit 0, byte +0x0 */
    unsigned long pad12 : 20; /* bit 12, byte +0x0 */
    unsigned long RRH : 12; /* bit 32, byte +0x0 */
    unsigned long pad44 : 20; /* bit 44, byte +0x0 */
};

struct anon_20 {
    unsigned long XDR : 2; /* bit 0, byte +0x0 */
    unsigned long pad02 : 62; /* bit 2, byte +0x0 */
};

struct anon_29 {
    unsigned int ID; /* +0x0 */
    unsigned int IDMSK; /* +0x4 */
};

struct anon_35 {
    unsigned int ID; /* +0x0 */
    unsigned int IDMSK; /* +0x4 */
};

struct anon_48 {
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

union anon_47 {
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
    anon_52 PRIM; /* +0x0 */
    anon_11 RGBAQ; /* +0x8 */
    anon_31 ST; /* +0x10 */
    anon_38 UV; /* +0x18 */
    anon_46 XYZF2; /* +0x20 */
    anon_44 XYZ2; /* +0x28 */
    anon_42 TEX0_1; /* +0x30 */
    anon_42 TEX0_2; /* +0x38 */
    anon_30 CLAMP_1; /* +0x40 */
    anon_30 CLAMP_2; /* +0x48 */
    anon_17 FOG; /* +0x50 */
    anon_46 XYZF3; /* +0x58 */
    anon_44 XYZ3; /* +0x60 */
    anon_51 TEX1_1; /* +0x68 */
    anon_51 TEX1_2; /* +0x70 */
    anon_0 TEX2_1; /* +0x78 */
    anon_0 TEX2_2; /* +0x80 */
    anon_40 XYOFFSET_1; /* +0x88 */
    anon_40 XYOFFSET_2; /* +0x90 */
    anon_6 PRMODECONT; /* +0x98 */
    anon_2 PRMODE; /* +0xa0 */
    anon_13 TEXCLUT; /* +0xa8 */
    anon_15 SCANMSK; /* +0xb0 */
    anon_37 MIPTBP1_1; /* +0xb8 */
    anon_37 MIPTBP1_2; /* +0xc0 */
    anon_43 MIPTBP2_1; /* +0xc8 */
    anon_43 MIPTBP2_2; /* +0xd0 */
    anon_5 TEXA; /* +0xd8 */
    anon_21 FOGCOL; /* +0xe0 */
    tagsceGsReg TEXFLUSH; /* +0xe8 */
    anon_19 SCISSOR_1; /* +0xf0 */
    anon_19 SCISSOR_2; /* +0xf8 */
    anon_8 ALPHA_1; /* +0x100 */
    anon_8 ALPHA_2; /* +0x108 */
    anon_41 DIMX; /* +0x110 */
    anon_9 DTHE; /* +0x118 */
    anon_39 COLCLAMP; /* +0x120 */
    anon_34 TEST_1; /* +0x128 */
    anon_34 TEST_2; /* +0x130 */
    anon_50 PABE; /* +0x138 */
    anon_12 FBA_1; /* +0x140 */
    anon_12 FBA_2; /* +0x148 */
    anon_26 FRAME_1; /* +0x150 */
    anon_26 FRAME_2; /* +0x158 */
    anon_49 ZBUF_1; /* +0x160 */
    anon_49 ZBUF_2; /* +0x168 */
    anon_16 BITBLTBUF; /* +0x170 */
    anon_24 TRXPOS; /* +0x178 */
    anon_32 TRXREG; /* +0x180 */
    anon_20 TRXDIR; /* +0x188 */
    tagsceGsReg HWREG; /* +0x190 */
    anon_29 SIGNAL; /* +0x198 */
    tagsceGsReg FINISH; /* +0x1a0 */
    anon_35 LABEL; /* +0x1a8 */
    anon_48 ModFlgs; /* +0x1b0 */
    anon_48 GlobalModFlgs; /* +0x1b8 */
    anon_47 PackageBuffer[518]; /* +0x1c0 */
    int iBufCount; /* +0x2220 */
    anon_47* pqCurrent; /* +0x2224 */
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

struct anon_18 {
    unsigned long pad00; /* +0x0 */
};

struct tagGsSetTex {
    anon_1 gifTag; /* +0x0 */
    anon_18 texflush; /* +0x10 */
    long texflushaddr; /* +0x18 */
    anon_42 tex0; /* +0x20 */
    long tex0addr; /* +0x28 */
    anon_51 tex1; /* +0x30 */
    long tex1addr; /* +0x38 */
    anon_37 miptbp1; /* +0x40 */
    long miptbp1addr; /* +0x48 */
    anon_43 miptbp2; /* +0x50 */
    long miptbp2addr; /* +0x58 */
    anon_30 clamp; /* +0x60 */
    long clampaddr; /* +0x68 */
};

struct tagGsLoadImage {
    anon_1 gifTag; /* +0x0 */
    anon_16 bitbltbuf; /* +0x10 */
    long bitbltbufaddr; /* +0x18 */
    anon_24 trxpos; /* +0x20 */
    long trxposaddr; /* +0x28 */
    anon_32 trxreg; /* +0x30 */
    long trxregaddr; /* +0x38 */
    anon_20 trxdir; /* +0x40 */
    long trxdiraddr; /* +0x48 */
};

struct anon_14 {
    float vObjectBS[4]; /* +0x0 */
    unsigned char bFinalCompile; /* +0x10 */
    unsigned int mode; /* +0x14 */
    tagGLprimbuf* pPrimBuf; /* +0x18 */
};

struct tagListNodeSingle {
    unsigned int nIndex; /* +0x0 */
    tagListData* pData; /* +0x4 */
};

struct anon_22 {
    anon_1 giftag0; /* +0x0 */
    anon_16 bitbltbuf; /* +0x10 */
    long bitbltbufaddr; /* +0x18 */
    anon_24 trxpos; /* +0x20 */
    long trxposaddr; /* +0x28 */
    anon_32 trxreg; /* +0x30 */
    long trxregaddr; /* +0x38 */
    anon_20 trxdir; /* +0x40 */
    long trxdiraddr; /* +0x48 */
    anon_1 giftag1; /* +0x50 */
};

struct tagListNode {
    tagListNode* pNext; /* +0x0 */
    unsigned int nIndex; /* +0x4 */
    int iSize; /* +0x8 */
    int apData[1]; /* +0xc */
};

struct anon_25 {
    anon_26 frame2; /* +0x0 */
    unsigned long frame2addr; /* +0x8 */
    anon_49 zbuf2; /* +0x10 */
    long zbuf2addr; /* +0x18 */
    anon_40 xyoffset2; /* +0x20 */
    long xyoffset2addr; /* +0x28 */
    anon_19 scissor2; /* +0x30 */
    long scissor2addr; /* +0x38 */
    anon_6 prmodecont; /* +0x40 */
    long prmodecontaddr; /* +0x48 */
    anon_39 colclamp; /* +0x50 */
    long colclampaddr; /* +0x58 */
    anon_9 dthe; /* +0x60 */
    long dtheaddr; /* +0x68 */
    anon_34 test2; /* +0x70 */
    long test2addr; /* +0x78 */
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

struct anon_36 {
    anon_34 testa; /* +0x0 */
    long testaaddr; /* +0x8 */
    anon_52 prim; /* +0x10 */
    long primaddr; /* +0x18 */
    anon_11 rgbaq; /* +0x20 */
    long rgbaqaddr; /* +0x28 */
    anon_44 xyz2a; /* +0x30 */
    long xyz2aaddr; /* +0x38 */
    anon_44 xyz2b; /* +0x40 */
    long xyz2baddr; /* +0x48 */
    anon_34 testb; /* +0x50 */
    long testbaddr; /* +0x58 */
};

struct anon_33 {
    anon_4 disp[2]; /* +0x0 */
    anon_1 giftag0; /* +0x50 */
    anon_7 draw01; /* +0x60 */
    anon_25 draw02; /* +0xe0 */
    anon_36 clear0; /* +0x160 */
    anon_1 giftag1; /* +0x1c0 */
    anon_7 draw11; /* +0x1d0 */
    anon_25 draw12; /* +0x250 */
    anon_36 clear1; /* +0x2d0 */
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
    anon_14* pCurParamBegin; /* +0x5ce8 */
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

int SwapBufferNotifyFunc;
int PS2GL_g_bProgressiveScan;
static unsigned int g_iFrame;
unsigned char bNeedSwapBuffer;
int g_UseOwnVBLHandler = 1;
unsigned char g_bEnvInitialized;
int PS2GLBufferIsInverted = 1;
anon_33 g_stDoubleBuf;
tag_stDoubleBufAdd g_stDoubleBufAdd;
_GL_BUFFERINFO g_stBufferInfo;
tagGScontext g_gsContext;
tagGLcontext g_PS2glContext;
int VBLCallback(int);
void (*PS2glLiberator)(void*);
void* (*PS2glAllocator64)(unsigned int);
void impPS2glFlush(void);
void PS2glSetInteger(unsigned int pname, int param);
void PS2glExecSwapBuffers(void);
void FlushCache();
int PS2glGsSyncPath(void);
int MyGsSyncV(int);
int sceGsSyncV(int);
int printf(const char*, ...);
int sceGsSetHalfOffset(void*, int, int, short);
int sceGsSetHalfOffset2(void*, int, int, short);
void VU1StartWorkingOnFakeSwapBuffer(void);
void AE_CopyBackBufferOnScreen(void);
void VU1FlushFakeSwapBuffer(void);
void VU1StopWorkingOnFakeSwapBuffer(void);
void MySwapBuff3Dc(anon_33* db, int bufferNum);
void sceGsPutDrawEnv(void*, void*, void*, void*, void*);
void GsSendData(int, void*);
void internalFullScreenQuad(unsigned int mask, float R, float G, float B, float A, float u1, float v1, float u2, float v2, unsigned char bBlend);
void impPS2glFinish(void);
int sceGsSwapDBuffDc(void*, int);
void* memcpy(void*, const void*, unsigned int);
void* memset(void*, int, unsigned int);
int sceGsSyncVCallback(int (*)(int));
int sceGsResetGraph(short mode, short inter, short omode, short ffmode);
int sceGsSetDefDBuffDc(anon_33* db, short psm, short w, short h, short ztest, short zpsm, short clear);
int sceGsSetDefLoadImage(anon_22* lp, short dbp, short dbw, short dpsm, short x, short y, short w, short h);
int sceGsExecLoadImage(anon_22* lp, void* srcaddr);
void impPS2glDepthRange(double zNear, double zFar);
void impPS2glDisable(unsigned int cap);
void PS2glViewOrg(float xOrg, float yOrg);
void PS2glViewport(int x, int y, int width, int height);

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void PS2glSwapBufferNotifyFunc(void (*Func)(void));
void PS2glSwapBuffers(void);
void PS2glFakeSwapBuffers(void);
void PS2glFlushNotify(void);
void PS2glExecSwapBuffers(void);
unsigned int PS2glInternalGetScreenCalebration(unsigned int target);
void PS2glInternalSetScreenCalebration(unsigned int target, unsigned int uiNewValue);
void PS2glMotionBlur(void);
void MySwapBuff3Dc(anon_33* db, int bufferNum);
unsigned int PS2glInitBuffers(_GL_BUFFERINFO* pBufferInfo);
void PS2glClearBuffers(void);
void PS2GL_SetProgressiveScanMode(int bOnOff);

void PS2glExecSwapBuffers(void);


void PS2GL_SetProgressiveScanMode(int bOnOff)
{
    PS2GL_g_bProgressiveScan = bOnOff;
}

void PS2glClearBuffers(void)
{
    int i;

    impPS2glFlush();

    {
        tagGLtexblock theDefaultTexBlock = { 0x3ff, 0, g_PS2glContext.iMaxTexBlockCount };
        for (i = 0; i < 512; i++)
        {
            if (g_PS2glContext.aTexName[i].bAllocated)
                g_PS2glContext.aTexName[i].bResident = 0;
        }
        for (i = 0; i < g_PS2glContext.iMaxTexBlockCount; i++)
            g_PS2glContext.aBlockMap[i] = theDefaultTexBlock;
        for (i = 0; i < 10; i++)
            g_PS2glContext.aTexLevelCount[i] = 0;
    }

    g_PS2glContext.abTex2DChanged[g_PS2glContext.iCurTextureSet] = 1;
    g_PS2glContext.abTex1DChanged[g_PS2glContext.iCurTextureSet] = 1;
    g_PS2glContext.bTexCubeChanged = 1;

    if (g_PS2glContext.nEnableBits & 0x8000)
    {
        if (PS2glGsSyncPath())
            printf("In PS2glSwapBuffer, SyncPath failure!\n");
        if (g_UseOwnVBLHandler)
            MyGsSyncV(0);
        else
            sceGsSyncV(0);
    }
    else
    {
        if (PS2glGsSyncPath())
            printf("In PS2glSwapBuffer, SyncPath failure!\n");
    }

    PS2glInternalSetScreenCalebration(0xF45, 0);
    PS2glInternalSetScreenCalebration(0xF46, 0);

    PS2glExecSwapBuffers();
}

unsigned int PS2glInitBuffers(_GL_BUFFERINFO* pBufferInfo)
{
    int iTextureBase, iBufferSpan32, iBufferSpan, iBufferSpanEnlarged, iSecondBufferSpan, iSecondBufferSpan32 = 0;
    unsigned char bPAL, bInterlace, bEnlarge = 0;
    char* pEmptyMemory;
    short j;
    int i;

    if (g_bEnvInitialized)
    {
        PS2glClearBuffers();
    }

    memcpy(&g_stBufferInfo, pBufferInfo, sizeof(_GL_BUFFERINFO));
    pBufferInfo = &g_stBufferInfo;
    if (g_stBufferInfo.iScreenHeight <= 288)
        g_stBufferInfo.bPlainBufferMode = 1;
    if (g_stBufferInfo.iAccumBufferDepth == 32 && g_stBufferInfo.iFrameBufferDepth == 16)
        g_stBufferInfo.iAccumBufferDepth = 16;

    if (g_stBufferInfo.iScreenHeight >= 512 || g_stBufferInfo.iScreenHeight == 256)
        bPAL = 1;
    else
        bPAL = 0;
    bInterlace = 0;
    if (g_stBufferInfo.iScreenHeight > 288 && !PS2GL_g_bProgressiveScan)
        bInterlace = 1;

    g_iFrame = 0;

    iBufferSpan = (g_stBufferInfo.iScreenWidth * g_stBufferInfo.iScreenHeight) >> 12;
    if ((iBufferSpan << 12) != g_stBufferInfo.iScreenWidth * g_stBufferInfo.iScreenHeight)
        iBufferSpan++;
    iBufferSpan32 = iBufferSpan << 5;

    if (g_stBufferInfo.iSecondBufferWidth && g_stBufferInfo.iSecondBufferHeight)
    {
        iSecondBufferSpan = (g_stBufferInfo.iSecondBufferWidth * g_stBufferInfo.iSecondBufferHeight) >> 12;
        if ((iSecondBufferSpan << 12) != g_stBufferInfo.iSecondBufferWidth * g_stBufferInfo.iSecondBufferHeight)
            iSecondBufferSpan++;
        iSecondBufferSpan32 = iSecondBufferSpan << 5;

        if (g_stBufferInfo.iSecondBufferHeight == 224 || g_stBufferInfo.iSecondBufferHeight == 288)
        {
            iSecondBufferSpan = (g_stBufferInfo.iSecondBufferWidth * (g_stBufferInfo.iSecondBufferHeight + 32)) >> 12;
            if ((iSecondBufferSpan << 12) != g_stBufferInfo.iSecondBufferWidth * g_stBufferInfo.iSecondBufferHeight)
                iSecondBufferSpan++;
            iSecondBufferSpan32 = iSecondBufferSpan << 5;
        }
    }
    else
    {
        iSecondBufferSpan = 0;
    }

    sceGsSyncVCallback(VBLCallback);

    if (!g_bEnvInitialized)
    {
        anon_22 gsLoadImage;

        pEmptyMemory = (char*)PS2glAllocator64(0x40000);
        memset(pEmptyMemory, 0, 0x40000);

        PS2glGsSyncPath();

        if (g_UseOwnVBLHandler)
            MyGsSyncV(0);
        else
            sceGsSyncV(0);

        sceGsResetGraph(0, bInterlace ? 1 : 0, bPAL ? 3 : (PS2GL_g_bProgressiveScan ? 0x50 : 2), bPAL ? 0 : (PS2GL_g_bProgressiveScan ? 1 : 0));

        for (j = 0, i = 0; i < 16; i++) { sceGsSetDefLoadImage(&gsLoadImage, j, 4, 0, 0, 0, 256, 256); j += 0x400; FlushCache(0); PS2glGsSyncPath(); sceGsExecLoadImage(&gsLoadImage, pEmptyMemory); PS2glGsSyncPath(); }

        sceGsSetDefDBuffDc(&g_stDoubleBuf, 0, g_stBufferInfo.iScreenWidth, g_stBufferInfo.iScreenHeight, 3, pBufferInfo->iDepthBufferDepth == 24 ? 0x31 : 0x3A, 1);

        g_stDoubleBuf.clear0.rgbaq.u64 = 0x3F80000080000000;
        g_stDoubleBuf.clear1.rgbaq.u64 = 0x3F80000080000000;

        FlushCache(0);

        sceGsSwapDBuffDc(&g_stDoubleBuf, g_iFrame);
        sceGsSwapDBuffDc(&g_stDoubleBuf, g_iFrame + 1);

        PS2glLiberator(pEmptyMemory);
    }

    if (pBufferInfo->bPlainBufferMode)
    {
        if (g_stBufferInfo.iScreenHeight == 224 || g_stBufferInfo.iSecondBufferHeight == 288)
        {
            iBufferSpan = (g_stBufferInfo.iScreenWidth * (g_stBufferInfo.iScreenHeight + 32)) >> 12;
            if ((iBufferSpan << 12) != g_stBufferInfo.iScreenWidth * g_stBufferInfo.iScreenHeight)
                iBufferSpan++;
            iBufferSpan32 = iBufferSpan << 5;
        }

        if (pBufferInfo->iFrameBufferDepth == 16)
        {
            sceGsResetGraph(0, bInterlace ? 1 : 0, bPAL ? 3 : (PS2GL_g_bProgressiveScan ? 0x50 : 2), bPAL ? 0 : (PS2GL_g_bProgressiveScan ? 1 : 0));
            sceGsSetDefDBuffDc(&g_stDoubleBuf, pBufferInfo->iDepthBufferDepth == 24 ? 0xA : 2, g_stBufferInfo.iScreenWidth, g_stBufferInfo.iScreenHeight, 3, pBufferInfo->iDepthBufferDepth == 24 ? 0x31 : 0x32, 0);

            g_stDoubleBuf.disp[0].dispfb.FBP = 0;
            g_stDoubleBuf.draw01.frame1.FBP = 0;
            g_stDoubleBuf.draw02.frame2.FBP = 0;

            if (pBufferInfo->bDoubleBufferMode)
            {
                g_stDoubleBuf.disp[1].dispfb.FBP = iBufferSpan;
                g_stDoubleBuf.draw01.zbuf1.ZBP = iBufferSpan * 2;
                g_stDoubleBuf.draw02.zbuf2.ZBP = iBufferSpan * 2;
                g_stDoubleBuf.draw11.frame1.FBP = iBufferSpan;
                g_stDoubleBuf.draw12.frame2.FBP = iBufferSpan;
                g_stDoubleBuf.draw11.zbuf1.ZBP = iBufferSpan * 2;
                g_stDoubleBuf.draw12.zbuf2.ZBP = iBufferSpan * 2;

                iTextureBase = iBufferSpan32 * 512;
                if (pBufferInfo->iDepthBufferDepth == 24)
                    iTextureBase += iBufferSpan32 * 512;
                else
                    iTextureBase += iBufferSpan32 * 256;
            }
            else
            {
                g_stDoubleBuf.disp[1].dispfb.FBP = 0;
                g_stDoubleBuf.draw01.zbuf1.ZBP = iBufferSpan;
                g_stDoubleBuf.draw02.zbuf2.ZBP = iBufferSpan;
                g_stDoubleBuf.draw11.frame1.FBP = 0;
                g_stDoubleBuf.draw12.frame2.FBP = 0;
                g_stDoubleBuf.draw11.zbuf1.ZBP = iBufferSpan;
                g_stDoubleBuf.draw12.zbuf2.ZBP = iBufferSpan;

                iTextureBase = iBufferSpan32 * 256;
                if (pBufferInfo->iDepthBufferDepth == 24)
                    iTextureBase += iBufferSpan32 * 512;
                else
                    iTextureBase += iBufferSpan32 * 256;
            }

            g_stDoubleBufAdd.fb.dispfb1q[0] = g_stDoubleBuf.disp[0].dispfb.u64;
            g_stDoubleBufAdd.disp.display1q[0] = g_stDoubleBuf.disp[0].display.u64;
            g_stDoubleBuf.disp[0].dispfb.DBY = 1;
            g_stDoubleBuf.disp[0].display.DH = g_stDoubleBufAdd.disp.display1[0].DH - 1;

            g_stDoubleBuf.disp[0].pmode.ALP = 0x80;
            g_stDoubleBuf.disp[0].pmode.EN1 = 1;
            g_stDoubleBuf.disp[0].pmode.EN2 = 1;

            g_stDoubleBufAdd.fb.dispfb1q[1] = g_stDoubleBuf.disp[1].dispfb.u64;
            g_stDoubleBufAdd.disp.display1q[1] = g_stDoubleBuf.disp[1].display.u64;
            g_stDoubleBuf.disp[1].dispfb.DBY = 1;
            g_stDoubleBuf.disp[1].display.DH = g_stDoubleBufAdd.disp.display1[1].DH - 1;

            g_stDoubleBuf.disp[1].pmode.ALP = 0x80;
            g_stDoubleBuf.disp[1].pmode.EN1 = 1;
            g_stDoubleBuf.disp[1].pmode.EN2 = 1;

            PS2glSetInteger(0x422, pBufferInfo->iDepthBufferDepth == 24 ? 24 : 16);
            PS2glSetInteger(0x423, 16);
            PS2glSetInteger(0x438, 0);
        }
        else
        {
            sceGsResetGraph(0, bInterlace ? 1 : 0, bPAL ? 3 : (PS2GL_g_bProgressiveScan ? 0x50 : 2), bPAL ? 0 : (PS2GL_g_bProgressiveScan ? 1 : 0));
            sceGsSetDefDBuffDc(&g_stDoubleBuf, 0, g_stBufferInfo.iScreenWidth, g_stBufferInfo.iScreenHeight, 3, pBufferInfo->iDepthBufferDepth == 24 ? 0x31 : 0x3A, 0);

            g_stDoubleBuf.disp[0].dispfb.FBP = 0;
            g_stDoubleBuf.draw01.frame1.FBP = 0;
            g_stDoubleBuf.draw02.frame2.FBP = 0;

            if (pBufferInfo->bDoubleBufferMode)
            {
                g_stDoubleBuf.disp[1].dispfb.FBP = iBufferSpan * 2;
                g_stDoubleBuf.draw01.zbuf1.ZBP = iBufferSpan * 4;
                g_stDoubleBuf.draw02.zbuf2.ZBP = iBufferSpan * 4;
                g_stDoubleBuf.draw11.frame1.FBP = iBufferSpan * 2;
                g_stDoubleBuf.draw12.frame2.FBP = iBufferSpan * 2;
                g_stDoubleBuf.draw11.zbuf1.ZBP = iBufferSpan * 4;
                g_stDoubleBuf.draw12.zbuf2.ZBP = iBufferSpan * 4;

                iTextureBase = iBufferSpan32 * 1024;
                if (pBufferInfo->iDepthBufferDepth == 24)
                    iTextureBase += iBufferSpan32 * 512;
                else
                    iTextureBase += iBufferSpan32 * 256;
            }
            else
            {
                g_stDoubleBuf.disp[1].dispfb.FBP = 0;
                g_stDoubleBuf.draw01.zbuf1.ZBP = iBufferSpan * 4;
                g_stDoubleBuf.draw02.zbuf2.ZBP = iBufferSpan * 4;
                g_stDoubleBuf.draw11.frame1.FBP = iBufferSpan * 2;
                g_stDoubleBuf.draw12.frame2.FBP = iBufferSpan * 2;
                g_stDoubleBuf.draw11.zbuf1.ZBP = iBufferSpan * 4;
                g_stDoubleBuf.draw12.zbuf2.ZBP = iBufferSpan * 4;

                iTextureBase = iBufferSpan32 * 512;
                if (pBufferInfo->iDepthBufferDepth == 24)
                    iTextureBase += iBufferSpan32 * 512;
                else
                    iTextureBase += iBufferSpan32 * 256;
            }

            g_stDoubleBufAdd.fb.dispfb1q[0] = g_stDoubleBuf.disp[0].dispfb.u64;
            g_stDoubleBufAdd.disp.display1q[0] = g_stDoubleBuf.disp[0].display.u64;
            g_stDoubleBuf.disp[0].dispfb.DBY = 1;
            g_stDoubleBuf.disp[0].display.DH = g_stDoubleBufAdd.disp.display1[0].DH - 1;

            g_stDoubleBuf.disp[0].pmode.ALP = 0x80;
            g_stDoubleBuf.disp[0].pmode.EN1 = 1;
            g_stDoubleBuf.disp[0].pmode.EN2 = 1;

            g_stDoubleBufAdd.fb.dispfb1q[1] = g_stDoubleBuf.disp[1].dispfb.u64;
            g_stDoubleBufAdd.disp.display1q[1] = g_stDoubleBuf.disp[1].display.u64;
            g_stDoubleBuf.disp[1].dispfb.DBY = 1;
            g_stDoubleBuf.disp[1].display.DH = g_stDoubleBufAdd.disp.display1[1].DH - 1;

            g_stDoubleBuf.disp[1].pmode.ALP = 0x80;
            g_stDoubleBuf.disp[1].pmode.EN1 = 1;
            g_stDoubleBuf.disp[1].pmode.EN2 = 1;

            PS2glSetInteger(0x422, pBufferInfo->iDepthBufferDepth == 24 ? 24 : 16);
            PS2glSetInteger(0x423, 32);
            PS2glSetInteger(0x438, 0);
        }

        g_PS2glContext.vScissorBox[0] = 0;
        g_PS2glContext.vScissorBox[1] = 0;
        g_PS2glContext.vScissorBox[2] = (float)g_stBufferInfo.iScreenWidth;
        g_PS2glContext.vScissorBox[3] = (float)g_stBufferInfo.iScreenHeight;

        if (g_stBufferInfo.iAuxBufferBase)
        {
            g_stBufferInfo.iAuxBufferBase = iTextureBase >> 13;
            iTextureBase += iBufferSpan32 << 8;
            g_stBufferInfo.iAuxBufferSize = 0;
        }
        else
        {
            g_stBufferInfo.iAuxBufferSize = iBufferSpan32 << 8;
        }

        if (g_stDoubleBuf.draw01.zbuf1.PSM == 2)
            g_stBufferInfo.iAuxBufferPSM = 2;
        else
            g_stBufferInfo.iAuxBufferPSM = 0xA;

        if (g_stBufferInfo.iAccumBufferDepth)
        {
            g_stBufferInfo.iAccumBufferBase = iTextureBase >> 13;
            iTextureBase += iBufferSpan32 << 8;
            if (g_stBufferInfo.iAccumBufferDepth == 32)
            {
                iTextureBase += iBufferSpan32 << 8;
                g_stBufferInfo.iAccumBufferPSM = 0;
            }
            else
            {
                g_stBufferInfo.iAccumBufferPSM = g_stBufferInfo.iAuxBufferPSM;
            }
        }
    }
    else
    {
        if (g_stBufferInfo.iScreenHeight == 448 || g_stBufferInfo.iScreenHeight == 576)
            bEnlarge = 1;

        if (pBufferInfo->iFrameBufferDepth == 16)
        {
            sceGsResetGraph(0, bInterlace ? 1 : 0, bPAL ? 3 : (PS2GL_g_bProgressiveScan ? 0x50 : 2), 1);
            sceGsSetDefDBuffDc(&g_stDoubleBuf, pBufferInfo->iDepthBufferDepth == 24 ? 0xA : 2, g_stBufferInfo.iScreenWidth, g_stBufferInfo.iScreenHeight >> 1, 3, pBufferInfo->iDepthBufferDepth == 24 ? 0x31 : 0x32, 0);

            PS2glSetInteger(0x422, pBufferInfo->iDepthBufferDepth == 24 ? 24 : 16);
            PS2glSetInteger(0x423, 32);
            PS2glSetInteger(0x438, 1);

            iTextureBase = iBufferSpan32 * 256;
            if (pBufferInfo->iDepthBufferDepth == 24 || bEnlarge)
                iTextureBase += iBufferSpan32 * 256;
            else
                iTextureBase += iBufferSpan32 * 128;
        }
        else
        {
            sceGsResetGraph(0, bInterlace ? 1 : 0, bPAL ? 3 : (PS2GL_g_bProgressiveScan ? 0x50 : 2), 1);
            sceGsSetDefDBuffDc(&g_stDoubleBuf, 0, g_stBufferInfo.iScreenWidth, g_stBufferInfo.iScreenHeight >> 1, 3, pBufferInfo->iDepthBufferDepth == 24 ? 0x31 : 0x3A, 0);

            PS2glSetInteger(0x422, pBufferInfo->iDepthBufferDepth == 24 ? 24 : 16);
            PS2glSetInteger(0x423, 32);
            PS2glSetInteger(0x438, 1);

            iTextureBase = iBufferSpan32 * 512;
            if (pBufferInfo->iDepthBufferDepth == 24 || bEnlarge)
                iTextureBase += iBufferSpan32 * 256;
            else
                iTextureBase += iBufferSpan32 * 128;
        }

        g_PS2glContext.vScissorBox[0] = 0;
        g_PS2glContext.vScissorBox[1] = 0;
        g_PS2glContext.vScissorBox[2] = (float)g_stBufferInfo.iScreenWidth;
        g_PS2glContext.vScissorBox[3] = (float)(g_stBufferInfo.iScreenHeight >> 1);

        if (g_stBufferInfo.iAuxBufferBase)
        {
            g_stBufferInfo.iAuxBufferBase = iTextureBase >> 13;
            iTextureBase += iBufferSpan32 << 7;
            g_stBufferInfo.iAuxBufferSize = 0;
        }
        else
        {
            g_stBufferInfo.iAuxBufferSize = iBufferSpan32 << 8;
        }

        if (g_stDoubleBuf.draw01.zbuf1.PSM == 2)
            g_stBufferInfo.iAuxBufferPSM = 2;
        else
            g_stBufferInfo.iAuxBufferPSM = 0xA;

        if (g_stBufferInfo.iAccumBufferDepth)
        {
            g_stBufferInfo.iAccumBufferBase = iTextureBase >> 13;
            iTextureBase += iBufferSpan32 << 7;
            if (g_stBufferInfo.iAccumBufferDepth == 32)
            {
                iTextureBase += iBufferSpan32 << 7;
                g_stBufferInfo.iAccumBufferPSM = 0;
            }
            else
            {
                g_stBufferInfo.iAccumBufferPSM = g_stBufferInfo.iAuxBufferPSM;
            }
        }
    }

    if (!g_stBufferInfo.iAuxBufferBase)
    {
        i = (iTextureBase + 14) >> 13;
        g_stBufferInfo.iAuxBufferBase = i;
        i = (i << 13) - iTextureBase;
        i += g_stBufferInfo.iAuxBufferSize;
        g_stBufferInfo.iAuxBufferSize = (i + 0xFFF) / 4096;
    }

    if (iSecondBufferSpan)
    {
        g_stBufferInfo.iSecondBufferBase = iTextureBase >> 13;
        iTextureBase += iSecondBufferSpan32 << 8;
        g_stBufferInfo.iSecondBufferZBase = iTextureBase >> 13;
        iTextureBase += iSecondBufferSpan32 << 8;
        g_stBufferInfo.iSecondBufferPSM = 2;
        g_stBufferInfo.iSecondBufferZPSM = 2;
    }
    else
    {
        g_stBufferInfo.iSecondBufferBase = 0;
    }

    if (iTextureBase < 0x1A4000)
        iTextureBase = 0x1A4000;
    PS2glSetInteger(0x440, iTextureBase);

    g_stDoubleBuf.draw01.dthe.DTHE = 1;
    g_stDoubleBuf.draw02.dthe.DTHE = 1;
    g_stDoubleBuf.draw11.dthe.DTHE = 1;
    g_stDoubleBuf.draw12.dthe.DTHE = 1;
    g_PS2glContext.nEnableBits |= 0x200;
    g_gsContext.DTHE.DTHE = 1; g_gsContext.ModFlgs.DTHE_Modified = 1;
    g_gsContext.DIMX.DIMX00 = 4; g_gsContext.ModFlgs.DIMX_Modified = 1;
    g_gsContext.DIMX.DIMX01 = 2; g_gsContext.ModFlgs.DIMX_Modified = 1;
    g_gsContext.DIMX.DIMX02 = 5; g_gsContext.ModFlgs.DIMX_Modified = 1;
    g_gsContext.DIMX.DIMX03 = 3; g_gsContext.ModFlgs.DIMX_Modified = 1;
    g_gsContext.DIMX.DIMX10 = 0; g_gsContext.ModFlgs.DIMX_Modified = 1;
    g_gsContext.DIMX.DIMX11 = 6; g_gsContext.ModFlgs.DIMX_Modified = 1;
    g_gsContext.DIMX.DIMX12 = 1; g_gsContext.ModFlgs.DIMX_Modified = 1;
    g_gsContext.DIMX.DIMX13 = 7; g_gsContext.ModFlgs.DIMX_Modified = 1;
    g_gsContext.DIMX.DIMX20 = 5; g_gsContext.ModFlgs.DIMX_Modified = 1;
    g_gsContext.DIMX.DIMX21 = 3; g_gsContext.ModFlgs.DIMX_Modified = 1;
    g_gsContext.DIMX.DIMX22 = 4; g_gsContext.ModFlgs.DIMX_Modified = 1;
    g_gsContext.DIMX.DIMX23 = 2; g_gsContext.ModFlgs.DIMX_Modified = 1;
    g_gsContext.DIMX.DIMX30 = 1; g_gsContext.ModFlgs.DIMX_Modified = 1;
    g_gsContext.DIMX.DIMX31 = 7; g_gsContext.ModFlgs.DIMX_Modified = 1;
    g_gsContext.DIMX.DIMX32 = 0; g_gsContext.ModFlgs.DIMX_Modified = 1;
    g_gsContext.DIMX.DIMX33 = 7; g_gsContext.ModFlgs.DIMX_Modified = 1;

    g_stDoubleBuf.draw01.test1addr = g_stDoubleBuf.draw11.test1addr = 0xF;
    g_stDoubleBuf.draw02.test2addr = g_stDoubleBuf.draw12.test2addr = 0xF;
    g_stDoubleBuf.draw01.dtheaddr = g_stDoubleBuf.draw11.dtheaddr = 0xF;
    g_stDoubleBuf.draw02.dtheaddr = g_stDoubleBuf.draw12.dtheaddr = 0xF;
    g_stDoubleBuf.draw01.prmodecontaddr = g_stDoubleBuf.draw11.prmodecontaddr = 0xF;
    g_stDoubleBuf.draw02.prmodecontaddr = g_stDoubleBuf.draw12.prmodecontaddr = 0xF;

    impPS2glDepthRange(0.0, 1.0);
    g_gsContext.TEXA.TA0 = 0; g_gsContext.ModFlgs.TEXA_Modified = 1;
    g_gsContext.TEXA.TA1 = 0x80; g_gsContext.ModFlgs.TEXA_Modified = 1;

    if (pBufferInfo->bPlainBufferMode)
    {
        PS2glSetInteger(0x430, g_stDoubleBuf.draw11.frame1.FBP << 5);
        PS2glSetInteger(0x431, g_stDoubleBuf.draw01.frame1.FBP << 5);
    }
    else
    {
        PS2glSetInteger(0x430, g_stDoubleBuf.draw01.frame1.FBP << 5);
        PS2glSetInteger(0x431, g_stDoubleBuf.draw11.frame1.FBP << 5);
    }

    g_gsContext.COLCLAMP.CLAMP = 1; g_gsContext.ModFlgs.COLCLAMP_Modified = 1;
    PS2glSetInteger(0x421, g_stDoubleBuf.draw01.zbuf1.ZBP << 5);

    PS2glViewOrg(g_stDoubleBuf.draw01.xyoffset1.OFX / 16.0f, g_stDoubleBuf.draw01.xyoffset1.OFY / 16.0f);
    PS2glViewport(0, 0, g_stBufferInfo.iScreenWidth, g_stBufferInfo.iScreenHeight);

    sceGsSyncVCallback(VBLCallback);

    impPS2glFlush();

    {
        unsigned int uiOldMontionBlurIntensity = g_PS2glContext.uiMotionBlurIntensity;
        g_PS2glContext.uiMotionBlurIntensity = 0;

        PS2glExecSwapBuffers();
        g_PS2glContext.uiMotionBlurIntensity = uiOldMontionBlurIntensity;
    }

    g_stDoubleBuf.draw01.scissor1addr = g_stDoubleBuf.draw11.scissor1addr = 0xF;
    g_stDoubleBuf.draw02.scissor2addr = g_stDoubleBuf.draw12.scissor2addr = 0xF;

    impPS2glDisable(0xC11);

    return 1;
}

void MySwapBuff3Dc(anon_33* db, int bufferNum)
{
    if (bufferNum & 1)
    {
        if (g_PS2glContext.nEnableBits & 0x10000)
        {
            db->disp[1].pmode.EN1 = 1;
        }
        else
        {
            db->disp[1].pmode.EN1 = 0;
        }

        *(volatile unsigned long*)0x12000000 = *(unsigned long*)&db->disp[1].pmode;
        *(volatile unsigned long*)0x12000020 = *(unsigned long*)&db->disp[1].smode2;
        *(volatile unsigned long*)0x12000090 = *(unsigned long*)&db->disp[1].dispfb;
        *(volatile unsigned long*)0x120000A0 = *(unsigned long*)&db->disp[1].display;
        *(volatile unsigned long*)0x120000E0 = *(unsigned long*)&db->disp[1].bgcolor;
        *(volatile unsigned long*)0x12000000 = *(unsigned long*)&db->disp[1].pmode;
        *(volatile unsigned long*)0x12000020 = *(unsigned long*)&db->disp[1].smode2;
        *(volatile unsigned long*)0x12000070 = *(unsigned long*)&db->disp[1].dispfb;
        *(volatile unsigned long*)0x12000080 = *(unsigned long*)&db->disp[1].display;
        *(volatile unsigned long*)0x120000E0 = *(unsigned long*)&db->disp[1].bgcolor;
        *(volatile unsigned long*)0x12000070 = g_stDoubleBufAdd.fb.dispfb1q[1];
        *(volatile unsigned long*)0x12000080 = g_stDoubleBufAdd.disp.display1q[1];

        sceGsPutDrawEnv(&db->giftag0, (void*)0x12000020, (void*)0x120000E0, (void*)0x12000070, (void*)0x12000080);
    }
    else
    {
        if (g_PS2glContext.nEnableBits & 0x10000)
        {
            db->disp[0].pmode.EN1 = 1;
        }
        else
        {
            db->disp[0].pmode.EN1 = 0;
        }

        *(volatile unsigned long*)0x12000000 = *(unsigned long*)&db->disp[0].pmode;
        *(volatile unsigned long*)0x12000020 = *(unsigned long*)&db->disp[0].smode2;
        *(volatile unsigned long*)0x12000070 = *(unsigned long*)&db->disp[0].dispfb;
        *(volatile unsigned long*)0x12000080 = *(unsigned long*)&db->disp[0].display;
        *(volatile unsigned long*)0x120000E0 = *(unsigned long*)&db->disp[0].bgcolor;
        *(volatile unsigned long*)0x12000000 = *(unsigned long*)&db->disp[0].pmode;
        *(volatile unsigned long*)0x12000020 = *(unsigned long*)&db->disp[0].smode2;
        *(volatile unsigned long*)0x12000090 = *(unsigned long*)&db->disp[0].dispfb;
        *(volatile unsigned long*)0x120000A0 = *(unsigned long*)&db->disp[0].display;
        *(volatile unsigned long*)0x120000E0 = *(unsigned long*)&db->disp[0].bgcolor;
        *(volatile unsigned long*)0x12000070 = g_stDoubleBufAdd.fb.dispfb1q[0];
        *(volatile unsigned long*)0x12000080 = g_stDoubleBufAdd.disp.display1q[0];

        sceGsPutDrawEnv(&db->giftag1, (void*)0x12000020, (void*)0x120000E0, (void*)0x12000070, (void*)0x12000080);
    }
}

/* Retail evaluates the colour argument before the alpha conversion, as an
 * inlined call's parameter does; the 0.5f literal passed directly is
 * materialised after it. */
inline void PS2glMotionBlurQuad(float fColor)
{
    internalFullScreenQuad(0x4000, fColor, fColor, fColor, 0.001f * (float)g_PS2glContext.uiMotionBlurIntensity, 0.0f, (float)(g_stBufferInfo.bPlainBufferMode ? g_stBufferInfo.iScreenHeight * 16 : g_stBufferInfo.iScreenHeight * 8), (float)(g_stBufferInfo.iScreenWidth * 16), 0.0f, 1);
}

void PS2glMotionBlur(void)
{
    anon_47 qword;
    anon_47 qOldAlpha;

    qOldAlpha = *(anon_47*)&g_gsContext.ALPHA_1;
    g_gsContext.ALPHA_1.A = 0; g_gsContext.ModFlgs.ALPHA_1_Modified = 1;
    g_gsContext.ALPHA_1.B = 1; g_gsContext.ModFlgs.ALPHA_1_Modified = 1;
    g_gsContext.ALPHA_1.C = 0; g_gsContext.ModFlgs.ALPHA_1_Modified = 1;
    g_gsContext.ALPHA_1.D = 1; g_gsContext.ModFlgs.ALPHA_1_Modified = 1;

    qword.u64Data[0] = 0x60;
    qword.ubData[8] = 0x14; GsSendData(0xE, &qword);

    qword.u64Data[0] = (unsigned long)g_PS2glContext.iFrameBufferFront
          | ((unsigned long)(g_stBufferInfo.iScreenWidth / 64) << 14)
          | ((unsigned long)g_gsContext.FRAME_1.PSM << 20)
          | ((unsigned long)10 << 26) | ((unsigned long)9 << 30);

    qword.ubData[8] = 6; GsSendData(0xE, &qword);
    g_gsContext.TEXFLUSH.DATA = 1; g_gsContext.ModFlgs.TEXFLUSH_Modified = 1;
    PS2glMotionBlurQuad(0.5f);

    qOldAlpha.ubData[8] = 0x42; GsSendData(0xE, &qOldAlpha);
    g_PS2glContext.bTexCubeChanged = 1;

    g_PS2glContext.abTex2DChanged[0] = 1;
    g_PS2glContext.abTex1DChanged[0] = 1;

    impPS2glFinish();
}

/* Retail inlines this into PS2glClearBuffers (two calls, lines 162-163)
 * while still emitting it out of line. */
#pragma auto_inline on
void PS2glInternalSetScreenCalebration(unsigned int target, unsigned int uiNewValue)
{
    switch (target)
    {
        case 0xF43:
            g_stDoubleBufAdd.disp.display1[0].DX = g_stDoubleBufAdd.disp.display1[1].DX = g_stDoubleBuf.disp[0].display.DX = g_stDoubleBuf.disp[1].display.DX = uiNewValue;
            break;
        case 0xF44:
            g_stDoubleBufAdd.disp.display1[0].DY = g_stDoubleBufAdd.disp.display1[1].DY = g_stDoubleBuf.disp[0].display.DY = g_stDoubleBuf.disp[1].display.DY = uiNewValue;
            break;
        case 0xF45:
            g_stDoubleBufAdd.disp.display1[0].DW = g_stDoubleBufAdd.disp.display1[1].DW = g_stDoubleBuf.disp[0].display.DW = g_stDoubleBuf.disp[1].display.DW = uiNewValue;
            break;
        case 0xF46:
            g_stDoubleBufAdd.disp.display1[0].DH = g_stDoubleBufAdd.disp.display1[1].DH = g_stDoubleBuf.disp[0].display.DH = g_stDoubleBuf.disp[1].display.DH = uiNewValue;
            if (g_stBufferInfo.bPlainBufferMode)
            {
                if (g_stDoubleBuf.disp[0].display.DH != 0)
                {
                    g_stDoubleBuf.disp[0].display.DH = (int)g_stDoubleBuf.disp[0].display.DH - 1;
                    g_stDoubleBuf.disp[1].display.DH = (int)g_stDoubleBuf.disp[1].display.DH - 1;
                }
            }
            break;
    }
}
#pragma auto_inline reset

unsigned int PS2glInternalGetScreenCalebration(unsigned int target)
{
    unsigned int uiReturn;

    switch (target)
    {
        case 0xF43:
            uiReturn = g_stDoubleBuf.disp[0].display.DX;
            break;
        case 0xF44:
            uiReturn = g_stDoubleBuf.disp[0].display.DY;
            break;
        case 0xF45:
            uiReturn = g_stDoubleBuf.disp[0].display.DW;
            break;
        case 0xF46:
            if (g_stBufferInfo.bPlainBufferMode)
                uiReturn = g_stDoubleBufAdd.disp.display1[0].DH;
            else
                uiReturn = g_stDoubleBuf.disp[0].display.DH;
            break;
        default:
            uiReturn = 0;
            break;
    }

    return uiReturn;
}

void PS2glExecSwapBuffers(void)
{
    static short odev;

    PS2GLBufferIsInverted = 1;

    if (g_PS2glContext.uiMotionBlurIntensity)
        PS2glMotionBlur();

    if (g_stBufferInfo.bPlainBufferMode)
    {
        if (g_iFrame & 1)
        {
            g_gsContext.ZBUF_1.ZBP = g_stDoubleBuf.draw01.zbuf1.ZBP;
            g_gsContext.ZBUF_1.PSM = g_stDoubleBuf.draw01.zbuf1.PSM;
            g_stDoubleBuf.draw01.zbuf1.ZMSK = g_gsContext.ZBUF_1.ZMSK;
            
            g_gsContext.ZBUF_2.ZBP = g_stDoubleBuf.draw02.zbuf2.ZBP;
            g_gsContext.ZBUF_2.PSM = g_stDoubleBuf.draw02.zbuf2.PSM;
            g_stDoubleBuf.draw02.zbuf2.ZMSK = g_gsContext.ZBUF_2.ZMSK;
            
            g_gsContext.FRAME_1.FBP = g_stDoubleBuf.draw01.frame1.FBP;
            g_gsContext.FRAME_1.FBW = g_stDoubleBuf.draw01.frame1.FBW;
            g_gsContext.FRAME_1.PSM = g_stDoubleBuf.draw01.frame1.PSM;
            g_stDoubleBuf.draw01.frame1.FBMSK = g_gsContext.FRAME_1.FBMSK;
            
            g_gsContext.FRAME_2.FBP = g_stDoubleBuf.draw02.frame2.FBP;
            g_gsContext.FRAME_2.FBW = g_stDoubleBuf.draw02.frame2.FBW;
            g_gsContext.FRAME_2.PSM = g_stDoubleBuf.draw02.frame2.PSM;
            g_stDoubleBuf.draw02.frame2.FBMSK = g_gsContext.FRAME_2.FBMSK;
        }
        else
        {
            g_gsContext.ZBUF_1.ZBP = g_stDoubleBuf.draw11.zbuf1.ZBP;
            g_gsContext.ZBUF_1.PSM = g_stDoubleBuf.draw11.zbuf1.PSM;
            g_stDoubleBuf.draw11.zbuf1.ZMSK = g_gsContext.ZBUF_1.ZMSK;
            
            g_gsContext.ZBUF_2.ZBP = g_stDoubleBuf.draw12.zbuf2.ZBP;
            g_gsContext.ZBUF_2.PSM = g_stDoubleBuf.draw12.zbuf2.PSM;
            g_stDoubleBuf.draw12.zbuf2.ZMSK = g_gsContext.ZBUF_2.ZMSK;
            
            g_gsContext.FRAME_1.FBP = g_stDoubleBuf.draw11.frame1.FBP;
            g_gsContext.FRAME_1.FBW = g_stDoubleBuf.draw11.frame1.FBW;
            g_gsContext.FRAME_1.PSM = g_stDoubleBuf.draw11.frame1.PSM;
            g_stDoubleBuf.draw11.frame1.FBMSK = g_gsContext.FRAME_1.FBMSK;
            
            g_gsContext.FRAME_2.FBP = g_stDoubleBuf.draw12.frame2.FBP;
            g_gsContext.FRAME_2.FBW = g_stDoubleBuf.draw12.frame2.FBW;
            g_gsContext.FRAME_2.PSM = g_stDoubleBuf.draw12.frame2.PSM;
            g_stDoubleBuf.draw12.frame2.FBMSK = g_gsContext.FRAME_2.FBMSK;
        }
    }
    else
    {
        if ((g_iFrame & 1) == 0)
        {
            g_gsContext.ZBUF_1.ZBP = g_stDoubleBuf.draw01.zbuf1.ZBP;
            g_gsContext.ZBUF_1.PSM = g_stDoubleBuf.draw01.zbuf1.PSM;
            g_stDoubleBuf.draw01.zbuf1.ZMSK = g_gsContext.ZBUF_1.ZMSK;
            
            g_gsContext.ZBUF_2.ZBP = g_stDoubleBuf.draw02.zbuf2.ZBP;
            g_gsContext.ZBUF_2.PSM = g_stDoubleBuf.draw02.zbuf2.PSM;
            g_stDoubleBuf.draw02.zbuf2.ZMSK = g_gsContext.ZBUF_2.ZMSK;
            
            g_gsContext.FRAME_1.FBP = g_stDoubleBuf.draw01.frame1.FBP;
            g_gsContext.FRAME_1.FBW = g_stDoubleBuf.draw01.frame1.FBW;
            g_gsContext.FRAME_1.PSM = g_stDoubleBuf.draw01.frame1.PSM;
            g_stDoubleBuf.draw01.frame1.FBMSK = g_gsContext.FRAME_1.FBMSK;
            
            g_gsContext.FRAME_2.FBP = g_stDoubleBuf.draw02.frame2.FBP;
            g_gsContext.FRAME_2.FBW = g_stDoubleBuf.draw02.frame2.FBW;
            g_gsContext.FRAME_2.PSM = g_stDoubleBuf.draw02.frame2.PSM;
            g_stDoubleBuf.draw02.frame2.FBMSK = g_gsContext.FRAME_2.FBMSK;
        }
        else
        {
            g_gsContext.ZBUF_1.ZBP = g_stDoubleBuf.draw11.zbuf1.ZBP;
            g_gsContext.ZBUF_1.PSM = g_stDoubleBuf.draw11.zbuf1.PSM;
            g_stDoubleBuf.draw11.zbuf1.ZMSK = g_gsContext.ZBUF_1.ZMSK;
            
            g_gsContext.ZBUF_2.ZBP = g_stDoubleBuf.draw12.zbuf2.ZBP;
            g_gsContext.ZBUF_2.PSM = g_stDoubleBuf.draw12.zbuf2.PSM;
            g_stDoubleBuf.draw12.zbuf2.ZMSK = g_gsContext.ZBUF_1.ZMSK;
            
            g_gsContext.FRAME_1.FBP = g_stDoubleBuf.draw11.frame1.FBP;
            g_gsContext.FRAME_1.FBW = g_stDoubleBuf.draw11.frame1.FBW;
            g_gsContext.FRAME_1.PSM = g_stDoubleBuf.draw11.frame1.PSM;
            g_stDoubleBuf.draw11.frame1.FBMSK = g_gsContext.FRAME_1.FBMSK;
            
            g_gsContext.FRAME_2.FBP = g_stDoubleBuf.draw12.frame2.FBP;
            g_gsContext.FRAME_2.FBW = g_stDoubleBuf.draw12.frame2.FBW;
            g_gsContext.FRAME_2.PSM = g_stDoubleBuf.draw12.frame2.PSM;
            g_stDoubleBuf.draw12.frame2.FBMSK = g_gsContext.FRAME_2.FBMSK;
        }
    }

    g_gsContext.ZBUF_2 = g_gsContext.ZBUF_1;
    g_gsContext.FRAME_2 = g_gsContext.FRAME_1;

    if (g_stBufferInfo.bPlainBufferMode)
    {
        if (g_PS2glContext.nEnableBits & 0x8000)
        {
            if (PS2glGsSyncPath())
                printf("In PS2glSwapBuffer, SyncPath failure!\n");

            if (g_UseOwnVBLHandler)
                odev = !MyGsSyncV(0);
            else
                odev = !sceGsSyncV(0);

            FlushCache(0);
            MySwapBuff3Dc(&g_stDoubleBuf, g_iFrame);
        }
        else
        {
            if (PS2glGsSyncPath())
                printf("In PS2glSwapBuffer, SyncPath failure!\n");

            FlushCache(0);
            MySwapBuff3Dc(&g_stDoubleBuf, g_iFrame);
        }
    }
    else
    {
        if (g_PS2glContext.nEnableBits & 0x8000)
        {
            if (PS2glGsSyncPath())
                printf("In PS2glSwapBuffer, SyncPath failure!\n");

            if (g_UseOwnVBLHandler)
                odev = !MyGsSyncV(0);
            else
                odev = !sceGsSyncV(0);

            sceGsSetHalfOffset((g_iFrame & 1) ? (void*)&g_stDoubleBuf.draw11 : (void*)&g_stDoubleBuf.draw01, 0x800, 0x800, odev);
            sceGsSetHalfOffset2((g_iFrame & 1) ? (void*)&g_stDoubleBuf.draw12 : (void*)&g_stDoubleBuf.draw02, 0x800, 0x800, odev);
            FlushCache(0);
            sceGsSwapDBuffDc(&g_stDoubleBuf, g_iFrame);
        }
        else
        {
            if (PS2glGsSyncPath())
                printf("In PS2glSwapBuffer, SyncPath failure!\n");

            FlushCache(0);
            sceGsSwapDBuffDc(&g_stDoubleBuf, g_iFrame);
        }
    }

    PS2glSetInteger(0x420, g_iFrame);
    g_iFrame++;

    if (SwapBufferNotifyFunc)
        ((void (*)(void))SwapBufferNotifyFunc)();
}

void PS2glFlushNotify(void)
{
    if (g_stBufferInfo.bDoubleBufferMode)
    {
        if (bNeedSwapBuffer && (g_PS2glContext.nEnableBits & 0x20000))
        {
            bNeedSwapBuffer = 0;
            PS2glExecSwapBuffers();
        }
    }
}

void PS2glFakeSwapBuffers(void)
{
    static short odev;
    void* pOffset;

    if (PS2GLBufferIsInverted)
    {
        PS2GLBufferIsInverted = 0;
        g_iFrame--;
    }

    if (g_PS2glContext.nEnableBits & 0x20000)
    {
        if (g_stBufferInfo.bPlainBufferMode)
        {
            if (g_iFrame & 1)
            {
                g_gsContext.FRAME_1.FBP = g_stDoubleBuf.draw01.frame1.FBP;
                g_gsContext.FRAME_2.FBP = g_stDoubleBuf.draw02.frame2.FBP;
            }
            else
            {
                g_gsContext.FRAME_1.FBP = g_stDoubleBuf.draw11.frame1.FBP;
                g_gsContext.FRAME_2.FBP = g_stDoubleBuf.draw12.frame2.FBP;
            }
        }
        else
        {
            if ((g_iFrame & 1) == 0)
            {
                g_gsContext.FRAME_1.FBP = g_stDoubleBuf.draw01.frame1.FBP;
                g_gsContext.FRAME_2.FBP = g_stDoubleBuf.draw02.frame2.FBP;
            }
            else
            {
                g_gsContext.FRAME_1.FBP = g_stDoubleBuf.draw11.frame1.FBP;
                g_gsContext.FRAME_2.FBP = g_stDoubleBuf.draw12.frame2.FBP;
            }
        }

        PS2glSetInteger(0x420, g_iFrame);
    }

    FlushCache(NULL);
    PS2glGsSyncPath();
    odev = MyGsSyncV(0);

    if (g_iFrame & 1)
    {
        pOffset = &g_stDoubleBuf.draw11.frame1;
    }
    else
    {
        pOffset = &g_stDoubleBuf.draw01.frame1;
    }
    sceGsSetHalfOffset(pOffset, 0x800, 0x800, odev);

    if (g_iFrame & 1)
    {
        pOffset = &g_stDoubleBuf.draw12.frame2;
    }
    else
    {
        pOffset = &g_stDoubleBuf.draw02.frame2;
    }
    sceGsSetHalfOffset2(pOffset, 0x800, 0x800, odev);

    MySwapBuff3Dc(&g_stDoubleBuf, g_iFrame);
    VU1StartWorkingOnFakeSwapBuffer();
    AE_CopyBackBufferOnScreen();
    VU1FlushFakeSwapBuffer();
    VU1StopWorkingOnFakeSwapBuffer();

    if (SwapBufferNotifyFunc)
    {
        ((void (*)(void))SwapBufferNotifyFunc)();
    }
}

void PS2glSwapBuffers(void)
{
    if (g_stBufferInfo.bDoubleBufferMode)
    {
        impPS2glFlush();

        if (g_PS2glContext.nEnableBits & 0x20000)
        {
            bNeedSwapBuffer = 1;

            if (g_stBufferInfo.bPlainBufferMode)
            {
                if (g_iFrame & 1)
                {
                    g_gsContext.FRAME_1.FBP = g_stDoubleBuf.draw01.frame1.FBP;
                    g_gsContext.FRAME_2.FBP = g_stDoubleBuf.draw02.frame2.FBP;
                }
                else
                {
                    g_gsContext.FRAME_1.FBP = g_stDoubleBuf.draw11.frame1.FBP;
                    g_gsContext.FRAME_2.FBP = g_stDoubleBuf.draw12.frame2.FBP;
                }
            }
            else
            {
                if ((g_iFrame & 1) == 0)
                {
                    g_gsContext.FRAME_1.FBP = g_stDoubleBuf.draw01.frame1.FBP;
                    g_gsContext.FRAME_2.FBP = g_stDoubleBuf.draw02.frame2.FBP;
                }
                else
                {
                    g_gsContext.FRAME_1.FBP = g_stDoubleBuf.draw11.frame1.FBP;
                    g_gsContext.FRAME_2.FBP = g_stDoubleBuf.draw12.frame2.FBP;
                }
            }

            PS2glSetInteger(0x420, g_iFrame);
        }
        else
        {
            PS2glExecSwapBuffers();
        }
    }
}

void PS2glSwapBufferNotifyFunc(void (*Func)(void))
{
    SwapBufferNotifyFunc = (int)Func;
}
