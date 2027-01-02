/* D:\dev\R3\Version13\ps2\PS2GL20\Src\PS2GL\PS2GL_DataInput.c */

#include <stddef.h>
#include "r3/ENG.h"
#include "r3/PS2GL.h"

typedef struct { float f[4]; } __attribute__((aligned(16))) quad;

typedef struct anon_7 anon_7;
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
typedef struct anon_4 anon_4;
typedef struct tagListData tagListData;
typedef struct anon_5 anon_5;
typedef struct anon_6 anon_6;
typedef struct anon_12 anon_12;
typedef struct anon_31 anon_31;
typedef struct anon_37 anon_37;
typedef struct anon_25 anon_25;
typedef struct anon_32 anon_32;
typedef struct anon_19 anon_19;
typedef struct tagGsSetTex tagGsSetTex;
typedef struct anon_8 anon_8;
typedef struct anon_10 anon_10;
typedef struct anon_11 anon_11;
typedef struct anon_13 anon_13;
typedef struct anon_14 anon_14;
typedef struct anon_17 anon_17;
typedef struct anon_18 anon_18;
typedef struct anon_20 anon_20;
typedef struct anon_22 anon_22;
typedef struct anon_23 anon_23;
typedef struct anon_24 anon_24;
typedef struct anon_26 anon_26;
typedef union anon_27 anon_27;
typedef struct anon_28 anon_28;
typedef struct anon_29 anon_29;
typedef struct anon_30 anon_30;
typedef struct tagGLcontext tagGLcontext;
typedef struct anon_33 anon_33;
typedef struct anon_34 anon_34;
typedef struct anon_35 anon_35;
typedef struct anon_36 anon_36;
typedef struct anon_38 anon_38;
typedef struct anon_39 anon_39;
typedef struct anon_40 anon_40;
typedef struct tagGScontext tagGScontext;

struct anon_7 {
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
    anon_7 tagGif; /* +0x30 */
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
    anon_7 gifTag; /* +0x0 */
    anon_9 bitbltbuf; /* +0x10 */
    long bitbltbufaddr; /* +0x18 */
    anon_16 trxpos; /* +0x20 */
    long trxposaddr; /* +0x28 */
    anon_21 trxreg; /* +0x30 */
    long trxregaddr; /* +0x38 */
    anon_15 trxdir; /* +0x40 */
    long trxdiraddr; /* +0x48 */
};

struct anon_4 {
    unsigned int R : 8; /* bit 0, byte +0x0 */
    unsigned int G : 8; /* bit 8, byte +0x0 */
    unsigned int B : 8; /* bit 16, byte +0x0 */
    unsigned int A : 8; /* bit 24, byte +0x0 */
    float Q; /* +0x4 */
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

struct anon_5 {
    unsigned long FBA : 1; /* bit 0, byte +0x0 */
    unsigned long pad01 : 63; /* bit 1, byte +0x0 */
};

struct anon_6 {
    unsigned long CBW : 6; /* bit 0, byte +0x0 */
    unsigned long COU : 6; /* bit 6, byte +0x0 */
    unsigned long COV : 10; /* bit 12, byte +0x0 */
    unsigned long pad22 : 42; /* bit 22, byte +0x0 */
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
    anon_7 gifTag; /* +0x0 */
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

struct anon_8 {
    unsigned long MSK : 2; /* bit 0, byte +0x0 */
    unsigned long pad02 : 62; /* bit 2, byte +0x0 */
};

struct anon_10 {
    float vObjectBS[4]; /* +0x0 */
    unsigned char bFinalCompile; /* +0x10 */
    unsigned int mode; /* +0x14 */
    tagGLprimbuf* pPrimBuf; /* +0x18 */
};

struct anon_11 {
    unsigned long pad00 : 56; /* bit 0, byte +0x0 */
    unsigned long F : 8; /* bit 56, byte +0x0 */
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

struct anon_17 {
    unsigned long FBP : 9; /* bit 0, byte +0x0 */
    unsigned long pad09 : 7; /* bit 9, byte +0x0 */
    unsigned long FBW : 6; /* bit 16, byte +0x0 */
    unsigned long pad22 : 2; /* bit 22, byte +0x0 */
    unsigned long PSM : 6; /* bit 24, byte +0x0 */
    unsigned long pad30 : 2; /* bit 30, byte +0x0 */
    unsigned long FBMSK : 32; /* bit 32, byte +0x0 */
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

struct anon_23 {
    unsigned int ID; /* +0x0 */
    unsigned int IDMSK; /* +0x4 */
};

struct anon_24 {
    unsigned long U : 14; /* bit 0, byte +0x0 */
    unsigned long pad14 : 2; /* bit 14, byte +0x0 */
    unsigned long V : 14; /* bit 16, byte +0x0 */
    unsigned long pad30 : 34; /* bit 30, byte +0x0 */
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
    anon_7* pGifTagFan; /* +0x6bf8 */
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
    int* pnColorMatMasks; /* +0x6c24 */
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
    anon_7* pGifTagBuf0; /* +0x6c5c */
    anon_7* pGifTagBuf1; /* +0x6c60 */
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
    anon_11 FOG; /* +0x50 */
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
    anon_8 SCANMSK; /* +0xb0 */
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
    unsigned long ModFlgs; /* +0x1b0 */
    anon_28 GlobalModFlgs; /* +0x1b8 */
    anon_27 PackageBuffer[518]; /* +0x1c0 */
    int iBufCount; /* +0x2220 */
    anon_27* pqCurrent; /* +0x2224 */
    anon_7* pCurTag; /* +0x2228 */
    signed char iRegs; /* +0x222c */
};

tagGLcontext g_PS2glContext;

void PS2glFlushBuffer(int bForce);
void impPS2glLightfv(unsigned int light, unsigned int pname, float* params);
void* memcpy(void* dst, const void* src, unsigned int n);
void sceVu0ApplyMatrix(float* v0, float m[4][4], float* v1);
void sceVu0Normalize(float* v0, float* v1);
void sceVu0ScaleVector(float* v0, float* v1, float s);
void PS2glUpdateNormalMatrix(void);
double cos(double x);
void impPS2glLightf(unsigned int light, unsigned int pname, float param);
tagPS2glApiTable g_PS2glApiTableList;
int g_pPS2glApiTable;
tagGScontext g_gsContext;
int Bug_Please_ReloadMenu_40;

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void PS2glAssembleQuads(void);
void impPS2glGetClipPlane(unsigned int plane, double* equation);
void impPS2glClipPlane(unsigned int plane, double* equation);
void impPS2glMultiTexCoord4fvARB(unsigned int texture, float* v);
void impPS2glMultiTexCoord4dvARB(unsigned int texture, double* v);
void impPS2glMultiTexCoord4ivARB(unsigned int texture, int* v);
void impPS2glMultiTexCoord4svARB(unsigned int texture, short* v);
void impPS2glMultiTexCoord4fARB(unsigned int texture, float s, float t, float r, float q);
void impPS2glMultiTexCoord4dARB(unsigned int texture, double s, double t, double r, double q);
void impPS2glMultiTexCoord4iARB(unsigned int texture, int s, int t, int r, int q);
void impPS2glMultiTexCoord4sARB(unsigned int texture, short s, short t, short r, short q);
void impPS2glMultiTexCoord3fvARB(unsigned int texture, float* v);
void impPS2glMultiTexCoord3dvARB(unsigned int texture, double* v);
void impPS2glMultiTexCoord3ivARB(unsigned int texture, int* v);
void impPS2glMultiTexCoord3svARB(unsigned int texture, short* v);
void impPS2glMultiTexCoord3fARB(unsigned int texture, float s, float t, float r);
void impPS2glMultiTexCoord3dARB(unsigned int texture, double s, double t, double r);
void impPS2glMultiTexCoord3iARB(unsigned int texture, int s, int t, int r);
void impPS2glMultiTexCoord3sARB(unsigned int texture, short s, short t, short r);
void impPS2glMultiTexCoord2fvARB(unsigned int texture, float* v);
void impPS2glMultiTexCoord2dvARB(unsigned int texture, double* v);
void impPS2glMultiTexCoord2ivARB(unsigned int texture, int* v);
void impPS2glMultiTexCoord2svARB(unsigned int texture, short* v);
void impPS2glMultiTexCoord2fARB(unsigned int texture, float s, float t);
void impPS2glMultiTexCoord2dARB(unsigned int texture, double s, double t);
void impPS2glMultiTexCoord2iARB(unsigned int texture, int s, int t);
void impPS2glMultiTexCoord2sARB(unsigned int texture, short s, short t);
void impPS2glMultiTexCoord1fvARB(unsigned int texture, float* v);
void impPS2glMultiTexCoord1dvARB(unsigned int texture, double* v);
void impPS2glMultiTexCoord1ivARB(unsigned int texture, int* v);
void impPS2glMultiTexCoord1svARB(unsigned int texture, short* v);
void impPS2glMultiTexCoord1fARB(unsigned int texture, float s);
void impPS2glMultiTexCoord1dARB(unsigned int texture, double s);
void impPS2glMultiTexCoord1iARB(unsigned int texture, int s);
void impPS2glMultiTexCoord1sARB(unsigned int texture, short s);
void impPS2glTexCoord4fv(float* v);
void impPS2glTexCoord4dv(double* v);
void impPS2glTexCoord4iv(int* v);
void impPS2glTexCoord4sv(short* v);
void impPS2glTexCoord4f(float s, float t, float r, float q);
void impPS2glTexCoord4d(double s, double t, double r, double q);
void impPS2glTexCoord4i(int s, int t, int r, int q);
void impPS2glTexCoord4s(short s, short t, short r, short q);
void impPS2glTexCoord3fv(float* v);
void impPS2glTexCoord3dv(double* v);
void impPS2glTexCoord3iv(int* v);
void impPS2glTexCoord3sv(short* v);
void impPS2glTexCoord3f(float s, float t, float r);
void impPS2glTexCoord3d(double s, double t, double r);
void impPS2glTexCoord3i(int s, int t, int r);
void impPS2glTexCoord3s(short s, short t, short r);
void impPS2glTexCoord2fv(float* v);
void impPS2glTexCoord2dv(double* v);
void impPS2glTexCoord2iv(int* v);
void impPS2glTexCoord2sv(short* v);
void impPS2glTexCoord2f(float s, float t);
void impPS2glTexCoord2d(double s, double t);
void impPS2glTexCoord2i(int s, int t);
void impPS2glTexCoord2s(short s, short t);
void impPS2glTexCoord1fv(float* v);
void impPS2glTexCoord1dv(double* v);
void impPS2glTexCoord1iv(int* v);
void impPS2glTexCoord1sv(short* v);
void impPS2glTexCoord1f(float s);
void impPS2glTexCoord1d(double s);
void impPS2glTexCoord1i(int s);
void impPS2glTexCoord1s(short s);
void impPS2glLightiv(unsigned int light, unsigned int pname, int* params);
void impPS2glLightfv(unsigned int light, unsigned int pname, float* params);
void impPS2glLighti(unsigned int light, unsigned int pname, int param);
void impPS2glLightf(unsigned int light, unsigned int pname, float param);
void impPS2glLightModeliv(unsigned int pname, int* params);
void impPS2glLightModeli(unsigned int pname, int param);
void impPS2glLightModelfv(unsigned int pname, float* params);
void impPS2glLightModelf(unsigned int pname, float param);
void impPS2glMaterialiv(unsigned int face, unsigned int pname, int* params);
void impPS2glMaterialfv(unsigned int face, unsigned int pname, float* params);
void impPS2glMateriali(unsigned int face, unsigned int pname, int param);
void impPS2glMaterialf(unsigned int face, unsigned int pname, float param);
void impPS2glColorMaterial(unsigned int face, unsigned int mode);
void impPS2glRects(short x1, short y1, short x2, short y2);
void impPS2glRecti(int x1, int y1, int x2, int y2);
void impPS2glRectf(float x1, float y1, float x2, float y2);
void impPS2glRectd(double x1, double y1, double x2, double y2);
void impPS2glRectsv(short* v1, short* v2);
void impPS2glRectiv(int* v1, int* v2);
void impPS2glRectfv(float* v1, float* v2);
void impPS2glRectdv(double* v1, double* v2);
void impPS2glVertex4sv(short* v);
void impPS2glVertex4iv(int* v);
void impPS2glVertex4fv(float* v);
void impPS2glVertex4dv(double* v);
void impPS2glVertex3sv(short* v);
void impPS2glVertex3iv(int* v);
void impPS2glVertex3fv(float* v);
void impPS2glVertex3dv(double* v);
void impPS2glVertex2sv(short* v);
void impPS2glVertex2iv(int* v);
void impPS2glVertex2fv(float* v);
void impPS2glVertex2dv(double* v);
void impPS2glVertex4s(short x, short y, short z, short w);
void impPS2glVertex4i(int x, int y, int z, int w);
void impPS2glVertex4d(double X, double Y, double Z, double W);
void impPS2glVertex4f(float x, float y, float z, float w);
void impPS2glVertex3s(short x, short y, short z);
void impPS2glVertex3i(int x, int y, int z);
void impPS2glVertex3f(float x, float y, float z);
void impPS2glVertex3d(double x, double y, double z);
void impPS2glVertex2s(short x, short y);
void impPS2glVertex2i(int x, int y);
void impPS2glVertex2f(float x, float y);
void impPS2glVertex2d(double x, double y);
void impPS2glNormal3fv(float* v);
void impPS2glNormal3dv(double* v);
void impPS2glNormal3iv(int* v);
void impPS2glNormal3sv(short* v);
void impPS2glNormal3bv(signed char* v);
void impPS2glNormal3f(float nx, float ny, float nz);
void impPS2glNormal3d(double nx, double ny, double nz);
void impPS2glNormal3i(int nx, int ny, int nz);
void impPS2glNormal3s(short nx, short ny, short nz);
void impPS2glNormal3b(signed char nx, signed char ny, signed char nz);
void impPS2glMultiColor4usvARB(unsigned int texture, unsigned short* v);
void impPS2glMultiColor4uivARB(unsigned int texture, unsigned int* v);
void impPS2glMultiColor4ubvARB(unsigned int texture, unsigned char* v);
void impPS2glMultiColor4svARB(unsigned int texture, short* v);
void impPS2glMultiColor4ivARB(unsigned int texture, int* v);
void impPS2glMultiColor4fvARB(unsigned int texture, float* v);
void impPS2glMultiColor4dvARB(unsigned int texture, double* v);
void impPS2glMultiColor4bvARB(unsigned int texture, signed char* v);
void impPS2glMultiColor3usvARB(unsigned int texture, unsigned short* v);
void impPS2glMultiColor3uivARB(unsigned int texture, unsigned int* v);
void impPS2glMultiColor3ubvARB(unsigned int texture, unsigned char* v);
void impPS2glMultiColor3svARB(unsigned int texture, short* v);
void impPS2glMultiColor3ivARB(unsigned int texture, int* v);
void impPS2glMultiColor3fvARB(unsigned int texture, float* v);
void impPS2glMultiColor3dvARB(unsigned int texture, double* v);
void impPS2glMultiColor3bvARB(unsigned int texture, signed char* v);
void impPS2glMultiColor4usARB(unsigned int texture, unsigned short red, unsigned short green, unsigned short blue, unsigned short alpha);
void impPS2glMultiColor4uiARB(unsigned int texture, unsigned int red, unsigned int green, unsigned int blue, unsigned int alpha);
void impPS2glMultiColor4ubARB(unsigned int texture, unsigned char red, unsigned char green, unsigned char blue, unsigned char alpha);
void impPS2glMultiColor4sARB(unsigned int texture, short red, short green, short blue, short alpha);
void impPS2glMultiColor4iARB(unsigned int texture, int red, int green, int blue, int alpha);
void impPS2glMultiColor4dARB(unsigned int texture, double R, double G, double B, double A);
void impPS2glMultiColor4fARB(unsigned int texture, float red, float green, float blue, float alpha);
void impPS2glMultiColor4bARB(unsigned int texture, signed char red, signed char green, signed char blue, signed char alpha);
void impPS2glMultiColor3usARB(unsigned int texture, unsigned short red, unsigned short green, unsigned short blue);
void impPS2glMultiColor3uiARB(unsigned int texture, unsigned int red, unsigned int green, unsigned int blue);
void impPS2glMultiColor3ubARB(unsigned int texture, unsigned char red, unsigned char green, unsigned char blue);
void impPS2glMultiColor3sARB(unsigned int texture, short red, short green, short blue);
void impPS2glMultiColor3iARB(unsigned int texture, int red, int green, int blue);
void impPS2glMultiColor3fARB(unsigned int texture, float red, float green, float blue);
void impPS2glMultiColor3dARB(unsigned int texture, double red, double green, double blue);
void impPS2glMultiColor3bARB(unsigned int texture, signed char red, signed char green, signed char blue);
void impPS2glColor4usv(unsigned short* v);
void impPS2glColor4uiv(unsigned int* v);
void impPS2glColor4ubv(unsigned char* v);
void impPS2glColor4sv(short* v);
void impPS2glColor4iv(int* v);
void impPS2glColor4fv(float* v);
void impPS2glColor4dv(double* v);
void impPS2glColor4bv(signed char* v);
void impPS2glColor3usv(unsigned short* v);
void impPS2glColor3uiv(unsigned int* v);
void impPS2glColor3ubv(unsigned char* v);
void impPS2glColor3sv(short* v);
void impPS2glColor3iv(int* v);
void impPS2glColor3fv(float* v);
void impPS2glColor3dv(double* v);
void impPS2glColor3bv(signed char* v);
void impPS2glColor4us(unsigned short red, unsigned short green, unsigned short blue, unsigned short alpha);
void impPS2glColor4ui(unsigned int red, unsigned int green, unsigned int blue, unsigned int alpha);
void impPS2glColor4ub(unsigned char red, unsigned char green, unsigned char blue, unsigned char alpha);
void impPS2glColor4s(short red, short green, short blue, short alpha);
void impPS2glColor4i(int red, int green, int blue, int alpha);
void impPS2glColor4d(double R, double G, double B, double A);
void impPS2glColor4f(float red, float green, float blue, float alpha);
void impPS2glColor4b(signed char red, signed char green, signed char blue, signed char alpha);
void impPS2glColor3us(unsigned short red, unsigned short green, unsigned short blue);
void impPS2glColor3ui(unsigned int red, unsigned int green, unsigned int blue);
void impPS2glColor3ub(unsigned char red, unsigned char green, unsigned char blue);
void impPS2glColor3s(short red, short green, short blue);
void impPS2glColor3i(int red, int green, int blue);
void impPS2glColor3f(float red, float green, float blue);
void impPS2glColor3d(double red, double green, double blue);
void impPS2glColor3b(signed char red, signed char green, signed char blue);
void impPS2glEnd(void);
void impPS2glBegin(unsigned int mode);
void impPS2glFinish(void);
void impPS2glFlush(void);
int PS2glGsSyncPath(void);

void impPS2glLightf(unsigned int light, unsigned int pname, float param);

void impPS2glMaterialfv(unsigned int face, unsigned int pname, float* params);

void impPS2glBegin(unsigned int mode);

extern int sceGsSyncPath(int mode, unsigned short timeout);
extern int printf(const char*, ...);
extern void sceDevVu1Pause(void);
extern int sceDevVif1Reset(void);
extern void sceDevVu1Reset(void);
extern void sceDevGifReset(void);
extern void sceDevVu1Exec(unsigned short addr);
extern void PS2glFlushNotify(void);
extern void GsUpdate(void);
extern void GsUpdateLimited(void);
extern void VU1FlushBuffer(void);
extern unsigned int VU1BufferFreeSpace(void);
extern void VU1UpdateParameters(tagGLcontext* pContext, unsigned int mode);
extern void PS2glUpdateTexture(unsigned int target);
extern void PS2glActiveTextureARB(unsigned int target);

extern int sceGsSyncPath(int mode, unsigned short timeout);
extern int printf(const char*, ...);
extern void sceDevVu1Pause(void);
extern int sceDevVif1Reset(void);
extern void sceDevVu1Reset(void);
extern void sceDevGifReset(void);
extern void sceDevVu1Exec(unsigned short addr);
extern void PS2glFlushNotify(void);
extern void GsUpdate(void);
extern void VU1FlushBuffer(void);

int PS2glGsSyncPath(void)
{
    int bReturn;

    bReturn = sceGsSyncPath(0, 0);
    if (bReturn != 0)
    {
        printf("\n\n************************************************\n************ sceGsSyncPath timeout.*************\n************************************************\n\n");
        Bug_Please_ReloadMenu_40 = 1;
    }
    return bReturn;
}

void impPS2glFlush(void)
{
    g_PS2glContext.uiCurrentDmaBuffer++;
    while (sceGsSyncPath(1, 0) & 4)
    {
        if (sceGsSyncPath(0, 100))
        {
            printf("****** VU1 busy ...\n");
            sceDevVu1Pause();
            sceDevVif1Reset();
            sceDevVu1Reset();
            sceDevGifReset();
            sceDevVu1Exec(0);
            break;
        }
    }
    PS2glFlushNotify();
    if (g_gsContext.ModFlgs)
        GsUpdate();
    VU1FlushBuffer();
}

void impPS2glFinish(void)
{
    int iRet;

    g_PS2glContext.uiCurrentDmaBuffer++;
    while (sceGsSyncPath(1, 0) & 4)
    {
        if (sceGsSyncPath(0, 100))
        {
            printf("****** VU1 busy ...\n");
            sceDevVu1Pause();
            sceDevVif1Reset();
            sceDevVu1Reset();
            sceDevGifReset();
            sceDevVu1Exec(0);
            break;
        }
    }
    PS2glFlushNotify();
    if (g_gsContext.ModFlgs)
        GsUpdate();
    VU1FlushBuffer();

    iRet = sceGsSyncPath(0, 0);
    if (iRet)
    {
        printf("\n\n************************************************\n************ sceGsSyncPath timeout.*************\n************************************************\n\n");
        Bug_Please_ReloadMenu_40 = 1;
    }
    if (iRet) printf("In PS2glFinish, SyncPath failure!\n");
}

void impPS2glBegin(unsigned int mode)
{
    signed char iPrimMode;

    if (VU1BufferFreeSpace() < 0x80)
    {
        g_PS2glContext.uiCurrentDmaBuffer++;
        while (sceGsSyncPath(1, 0) & 4)
        {
            if (sceGsSyncPath(0, 100))
            {
                printf("****** VU1 busy ...\n");
                sceDevVu1Pause();
                sceDevVif1Reset();
                sceDevVu1Reset();
                sceDevGifReset();
                sceDevVu1Exec(0);
                break;
            }
        }
        PS2glFlushNotify();
        if (g_gsContext.ModFlgs) GsUpdate();
        VU1FlushBuffer();
    }
    g_PS2glContext.iPackageBSIndex = 0;
    if (g_PS2glContext.eOldBeginMode != mode)
    {
        g_PS2glContext.eBeginMode = mode;
        g_PS2glContext.iBufLimit = 0x3c;
        switch (mode)
        {
        case 4:
            iPrimMode = 3;
            break;
        case 8:
            g_PS2glContext.eBeginMode = 5;
        case 5:
            iPrimMode = 4;
            if (g_PS2glContext.nTextureEnableBits & 8)
            {
                iPrimMode = 3;
                g_PS2glContext.iBufLimit = 0x16;
            }
            break;
        case 9:
            g_PS2glContext.eBeginMode = 6;
        case 6:
            iPrimMode = 5;
            if (g_PS2glContext.nTextureEnableBits & 8)
            {
                iPrimMode = 3;
                g_PS2glContext.iBufLimit = 0x16;
            }
            break;
        case 7:
            iPrimMode = 3;
            g_PS2glContext.iBufLimit = 0x28;
            break;
        case 1:
            iPrimMode = 1;
            break;
        case 3:
            iPrimMode = 2;
            break;
        case 2:
            iPrimMode = 2;
            break;
        case 0:
            iPrimMode = 0;
            break;
        case 10:
            iPrimMode = 6;
            break;
        default:
            g_PS2glContext.eBeginMode = -1;
            return;
        }
        g_gsContext.PRIM.PRIM = iPrimMode;
    }
    if (!(g_PS2glContext.usDontUpdateBits & 1))
    {
        if ((g_PS2glContext.nTextureEnableBits & 8) && g_PS2glContext.bTexCubeChanged)
        {
            PS2glUpdateTexture(0x8513);
            g_PS2glContext.bTexCubeChanged = 0;
        }
        else if ((g_PS2glContext.nTextureEnableBits & 2) && g_PS2glContext.abTex2DChanged[0])
        {
            PS2glUpdateTexture(0xde1);
            g_PS2glContext.abTex2DChanged[0] = 0;
        }
        else if ((g_PS2glContext.nTextureEnableBits & 1) && g_PS2glContext.abTex1DChanged[0])
        {
            PS2glUpdateTexture(0xde0);
            g_PS2glContext.abTex1DChanged[0] = 0;
        }
        PS2glActiveTextureARB(1);
        if ((g_PS2glContext.nTextureEnableBits & 0x200) && g_PS2glContext.abTex2DChanged[1])
        {
            PS2glUpdateTexture(0xde1);
            g_PS2glContext.abTex2DChanged[1] = 0;
        }
        else if ((g_PS2glContext.nTextureEnableBits & 0x100) && g_PS2glContext.abTex1DChanged[1])
        {
            PS2glUpdateTexture(0xde0);
            g_PS2glContext.abTex1DChanged[1] = 0;
        }
        PS2glActiveTextureARB(0);
    }
    if (!(g_PS2glContext.usDontUpdateBits & 2))
    {
        if (g_gsContext.ModFlgs) GsUpdate();
    }
    else
    {
        if (g_gsContext.ModFlgs) GsUpdateLimited();
    }
    if (!(g_PS2glContext.nEnableBits & 0x40000))
        VU1UpdateParameters(&g_PS2glContext, mode);
    g_PS2glContext.bInBeginEndPair = 1;
    g_PS2glContext.eOldBeginMode = g_PS2glContext.eBeginMode;
}

void impPS2glEnd(void)
{
    if (g_PS2glContext.eBeginMode == 7)
        PS2glAssembleQuads();
    PS2glFlushBuffer(1);
    g_PS2glContext.bInBeginEndPair = 0;
}

void impPS2glColor3b(signed char red, signed char green, signed char blue)
{
    g_PS2glContext.vacurColor[0][0] = (float)red / 127.0f;
    g_PS2glContext.vacurColor[0][1] = (float)green / 127.0f;
    g_PS2glContext.vacurColor[0][2] = (float)blue / 127.0f;
    g_PS2glContext.vacurColor[0][3] = 1.0f;
}

void impPS2glColor3d(double red, double green, double blue)
{
    g_PS2glContext.vacurColor[0][0] = (float)red;
    g_PS2glContext.vacurColor[0][1] = (float)green;
    g_PS2glContext.vacurColor[0][2] = (float)blue;
    g_PS2glContext.vacurColor[0][3] = 1.0f;
}

void impPS2glColor3f(float red, float green, float blue)
{
    g_PS2glContext.vacurColor[0][0] = red;
    g_PS2glContext.vacurColor[0][1] = green;
    g_PS2glContext.vacurColor[0][2] = blue;
    g_PS2glContext.vacurColor[0][3] = 1.0f;
}

void impPS2glColor3i(int red, int green, int blue)
{
    g_PS2glContext.vacurColor[0][0] = (float)red / 2147483648.0f;
    g_PS2glContext.vacurColor[0][1] = (float)green / 2147483648.0f;
    g_PS2glContext.vacurColor[0][2] = (float)blue / 2147483648.0f;
    g_PS2glContext.vacurColor[0][3] = 1.0f;
}

void impPS2glColor3s(short red, short green, short blue)
{
    g_PS2glContext.vacurColor[0][0] = (float)red / 32767.0f;
    g_PS2glContext.vacurColor[0][1] = (float)green / 32767.0f;
    g_PS2glContext.vacurColor[0][2] = (float)blue / 32767.0f;
    g_PS2glContext.vacurColor[0][3] = 1.0f;
}

void impPS2glColor3ub(unsigned char red, unsigned char green, unsigned char blue)
{
    g_PS2glContext.vacurColor[0][0] = (float)red / 255.0f;
    g_PS2glContext.vacurColor[0][1] = (float)green / 255.0f;
    g_PS2glContext.vacurColor[0][2] = (float)blue / 255.0f;
    g_PS2glContext.vacurColor[0][3] = 1.0f;
}

void impPS2glColor3ui(unsigned int red, unsigned int green, unsigned int blue)
{
    g_PS2glContext.vacurColor[0][0] = (float)red / 4294967295.0f;
    g_PS2glContext.vacurColor[0][1] = (float)green / 4294967295.0f;
    g_PS2glContext.vacurColor[0][2] = (float)blue / 4294967295.0f;
    g_PS2glContext.vacurColor[0][3] = 1.0f;
}

void impPS2glColor3us(unsigned short red, unsigned short green, unsigned short blue)
{
    g_PS2glContext.vacurColor[0][0] = (float)red / 65535.0f;
    g_PS2glContext.vacurColor[0][1] = (float)green / 65535.0f;
    g_PS2glContext.vacurColor[0][2] = (float)blue / 65535.0f;
    g_PS2glContext.vacurColor[0][3] = 1.0f;
}

void impPS2glColor4b(signed char red, signed char green, signed char blue, signed char alpha)
{
    g_PS2glContext.vacurColor[0][0] = (float)red / 127.0f;
    g_PS2glContext.vacurColor[0][1] = (float)green / 127.0f;
    g_PS2glContext.vacurColor[0][2] = (float)blue / 127.0f;
    g_PS2glContext.vacurColor[0][3] = (float)alpha / 127.0f;
}

void impPS2glColor4f(float red, float green, float blue, float alpha)
{
    g_PS2glContext.vacurColor[0][0] = red;
    g_PS2glContext.vacurColor[0][1] = green;
    g_PS2glContext.vacurColor[0][2] = blue;
    g_PS2glContext.vacurColor[0][3] = alpha;
}

void impPS2glColor4d(double R, double G, double B, double A)
{
    g_PS2glContext.vacurColor[0][0] = (float)R;
    g_PS2glContext.vacurColor[0][1] = (float)G;
    g_PS2glContext.vacurColor[0][2] = (float)B;
    g_PS2glContext.vacurColor[0][3] = (float)A;
}

void impPS2glColor4i(int red, int green, int blue, int alpha)
{
    g_PS2glContext.vacurColor[0][0] = (float)red / 2147483648.0f;
    g_PS2glContext.vacurColor[0][1] = (float)green / 2147483648.0f;
    g_PS2glContext.vacurColor[0][2] = (float)blue / 2147483648.0f;
    g_PS2glContext.vacurColor[0][3] = (float)alpha / 2147483648.0f;
}

void impPS2glColor4s(short red, short green, short blue, short alpha)
{
    g_PS2glContext.vacurColor[0][0] = (float)red / 32767.0f;
    g_PS2glContext.vacurColor[0][1] = (float)green / 32767.0f;
    g_PS2glContext.vacurColor[0][2] = (float)blue / 32767.0f;
    g_PS2glContext.vacurColor[0][3] = (float)alpha / 32767.0f;
}

void impPS2glColor4ub(unsigned char red, unsigned char green, unsigned char blue, unsigned char alpha)
{
    g_PS2glContext.vacurColor[0][0] = (float)red / 255.0f;
    g_PS2glContext.vacurColor[0][1] = (float)green / 255.0f;
    g_PS2glContext.vacurColor[0][2] = (float)blue / 255.0f;
    g_PS2glContext.vacurColor[0][3] = (float)alpha / 255.0f;
}

void impPS2glColor4ui(unsigned int red, unsigned int green, unsigned int blue, unsigned int alpha)
{
    g_PS2glContext.vacurColor[0][0] = (float)red / 4294967295.0f;
    g_PS2glContext.vacurColor[0][1] = (float)green / 4294967295.0f;
    g_PS2glContext.vacurColor[0][2] = (float)blue / 4294967295.0f;
    g_PS2glContext.vacurColor[0][3] = (float)alpha / 4294967295.0f;
}

void impPS2glColor4us(unsigned short red, unsigned short green, unsigned short blue, unsigned short alpha)
{
    g_PS2glContext.vacurColor[0][0] = (float)red / 65535.0f;
    g_PS2glContext.vacurColor[0][1] = (float)green / 65535.0f;
    g_PS2glContext.vacurColor[0][2] = (float)blue / 65535.0f;
    g_PS2glContext.vacurColor[0][3] = (float)alpha / 65535.0f;
}

void impPS2glColor3bv(signed char* v)
{
    float red, green, blue;
    blue = (float)v[2] / 127.0f;
    green = (float)v[1] / 127.0f;
    red = (float)v[0] / 127.0f;
    g_PS2glContext.vacurColor[0][0] = red;
    g_PS2glContext.vacurColor[0][1] = green;
    g_PS2glContext.vacurColor[0][2] = blue;
    g_PS2glContext.vacurColor[0][3] = 1.0f;
}

void impPS2glColor3dv(double* v)
{
    float red, green, blue;
    blue = (float)v[2];
    green = (float)v[1];
    red = (float)v[0];
    g_PS2glContext.vacurColor[0][0] = red;
    g_PS2glContext.vacurColor[0][1] = green;
    g_PS2glContext.vacurColor[0][2] = blue;
    g_PS2glContext.vacurColor[0][3] = 1.0f;
}

void impPS2glColor3fv(float* v)
{
    float red, green, blue;
    blue = v[2];
    green = v[1];
    red = v[0];
    g_PS2glContext.vacurColor[0][0] = red;
    g_PS2glContext.vacurColor[0][1] = green;
    g_PS2glContext.vacurColor[0][2] = blue;
    g_PS2glContext.vacurColor[0][3] = 1.0f;
}

void impPS2glColor3iv(int* v)
{
    float red, green, blue;
    blue = (float)v[2] / 2147483648.0f;
    green = (float)v[1] / 2147483648.0f;
    red = (float)v[0] / 2147483648.0f;
    g_PS2glContext.vacurColor[0][0] = red;
    g_PS2glContext.vacurColor[0][1] = green;
    g_PS2glContext.vacurColor[0][2] = blue;
    g_PS2glContext.vacurColor[0][3] = 1.0f;
}

void impPS2glColor3sv(short* v)
{
    float red, green, blue;
    blue = (float)v[2] / 32767.0f;
    green = (float)v[1] / 32767.0f;
    red = (float)v[0] / 32767.0f;
    g_PS2glContext.vacurColor[0][0] = red;
    g_PS2glContext.vacurColor[0][1] = green;
    g_PS2glContext.vacurColor[0][2] = blue;
    g_PS2glContext.vacurColor[0][3] = 1.0f;
}

void impPS2glColor3ubv(unsigned char* v)
{
    float red, green, blue;
    blue = (float)v[2] / 255.0f;
    green = (float)v[1] / 255.0f;
    red = (float)v[0] / 255.0f;
    g_PS2glContext.vacurColor[0][0] = red;
    g_PS2glContext.vacurColor[0][1] = green;
    g_PS2glContext.vacurColor[0][2] = blue;
    g_PS2glContext.vacurColor[0][3] = 1.0f;
}

void impPS2glColor3uiv(unsigned int* v)
{
    float red, green, blue;
    blue = (float)v[2] / 4294967295.0f;
    green = (float)v[1] / 4294967295.0f;
    red = (float)v[0] / 4294967295.0f;
    g_PS2glContext.vacurColor[0][0] = red;
    g_PS2glContext.vacurColor[0][1] = green;
    g_PS2glContext.vacurColor[0][2] = blue;
    g_PS2glContext.vacurColor[0][3] = 1.0f;
}

void impPS2glColor3usv(unsigned short* v)
{
    float red, green, blue;
    blue = (float)v[2] / 65535.0f;
    green = (float)v[1] / 65535.0f;
    red = (float)v[0] / 65535.0f;
    g_PS2glContext.vacurColor[0][0] = red;
    g_PS2glContext.vacurColor[0][1] = green;
    g_PS2glContext.vacurColor[0][2] = blue;
    g_PS2glContext.vacurColor[0][3] = 1.0f;
}

void impPS2glColor4bv(signed char* v)
{
    float red, green, blue, alpha;
    alpha = (float)v[3] / 127.0f;
    blue = (float)v[2] / 127.0f;
    green = (float)v[1] / 127.0f;
    red = (float)v[0] / 127.0f;
    g_PS2glContext.vacurColor[0][0] = red;
    g_PS2glContext.vacurColor[0][1] = green;
    g_PS2glContext.vacurColor[0][2] = blue;
    g_PS2glContext.vacurColor[0][3] = alpha;
}

void impPS2glColor4dv(double* v)
{
    float red, green, blue, alpha;
    alpha = (float)v[3];
    blue = (float)v[2];
    green = (float)v[1];
    red = (float)v[0];
    g_PS2glContext.vacurColor[0][0] = red;
    g_PS2glContext.vacurColor[0][1] = green;
    g_PS2glContext.vacurColor[0][2] = blue;
    g_PS2glContext.vacurColor[0][3] = alpha;
}

void impPS2glColor4fv(float* v)
{
    int i;
    for (i = 0; i < 4; i++)
    {
        g_PS2glContext.vacurColor[0][i] = v[i];
    }
}

void impPS2glColor4iv(int* v)
{
    float red, green, blue, alpha;
    alpha = (float)v[3] / 2147483648.0f;
    blue = (float)v[2] / 2147483648.0f;
    green = (float)v[1] / 2147483648.0f;
    red = (float)v[0] / 2147483648.0f;
    g_PS2glContext.vacurColor[0][0] = red;
    g_PS2glContext.vacurColor[0][1] = green;
    g_PS2glContext.vacurColor[0][2] = blue;
    g_PS2glContext.vacurColor[0][3] = alpha;
}

void impPS2glColor4sv(short* v)
{
    float red, green, blue, alpha;
    alpha = (float)v[3] / 32767.0f;
    blue = (float)v[2] / 32767.0f;
    green = (float)v[1] / 32767.0f;
    red = (float)v[0] / 32767.0f;
    g_PS2glContext.vacurColor[0][0] = red;
    g_PS2glContext.vacurColor[0][1] = green;
    g_PS2glContext.vacurColor[0][2] = blue;
    g_PS2glContext.vacurColor[0][3] = alpha;
}

void impPS2glColor4ubv(unsigned char* v)
{
    float red, green, blue, alpha;
    alpha = (float)v[3] / 255.0f;
    blue = (float)v[2] / 255.0f;
    green = (float)v[1] / 255.0f;
    red = (float)v[0] / 255.0f;
    g_PS2glContext.vacurColor[0][0] = red;
    g_PS2glContext.vacurColor[0][1] = green;
    g_PS2glContext.vacurColor[0][2] = blue;
    g_PS2glContext.vacurColor[0][3] = alpha;
}

void impPS2glColor4uiv(unsigned int* v)
{
    float red, green, blue, alpha;
    alpha = (float)v[3] / 4294967295.0f;
    blue = (float)v[2] / 4294967295.0f;
    green = (float)v[1] / 4294967295.0f;
    red = (float)v[0] / 4294967295.0f;
    g_PS2glContext.vacurColor[0][0] = red;
    g_PS2glContext.vacurColor[0][1] = green;
    g_PS2glContext.vacurColor[0][2] = blue;
    g_PS2glContext.vacurColor[0][3] = alpha;
}

void impPS2glColor4usv(unsigned short* v)
{
    float red, green, blue, alpha;
    alpha = (float)v[3] / 65535.0f;
    blue = (float)v[2] / 65535.0f;
    green = (float)v[1] / 65535.0f;
    red = (float)v[0] / 65535.0f;
    g_PS2glContext.vacurColor[0][0] = red;
    g_PS2glContext.vacurColor[0][1] = green;
    g_PS2glContext.vacurColor[0][2] = blue;
    g_PS2glContext.vacurColor[0][3] = alpha;
}

void impPS2glMultiColor3bARB(unsigned int texture, signed char red, signed char green, signed char blue)
{
    g_PS2glContext.vacurColor[texture][0] = (float)red / 127.0f;
    g_PS2glContext.vacurColor[texture][1] = (float)green / 127.0f;
    g_PS2glContext.vacurColor[texture][2] = (float)blue / 127.0f;
    g_PS2glContext.vacurColor[texture][3] = 1.0f;
}

void impPS2glMultiColor3dARB(unsigned int texture, double red, double green, double blue)
{
    g_PS2glContext.vacurColor[texture][0] = (float)red;
    g_PS2glContext.vacurColor[texture][1] = (float)green;
    g_PS2glContext.vacurColor[texture][2] = (float)blue;
    g_PS2glContext.vacurColor[texture][3] = 1.0f;
}

void impPS2glMultiColor3fARB(unsigned int texture, float red, float green, float blue)
{
    g_PS2glContext.vacurColor[texture][0] = red;
    g_PS2glContext.vacurColor[texture][1] = green;
    g_PS2glContext.vacurColor[texture][2] = blue;
    g_PS2glContext.vacurColor[texture][3] = 1.0f;
}

void impPS2glMultiColor3iARB(unsigned int texture, int red, int green, int blue)
{
    g_PS2glContext.vacurColor[texture][0] = (float)red / 2147483648.0f;
    g_PS2glContext.vacurColor[texture][1] = (float)green / 2147483648.0f;
    g_PS2glContext.vacurColor[texture][2] = (float)blue / 2147483648.0f;
    g_PS2glContext.vacurColor[texture][3] = 1.0f;
}

void impPS2glMultiColor3sARB(unsigned int texture, short red, short green, short blue)
{
    g_PS2glContext.vacurColor[texture][0] = (float)red / 32767.0f;
    g_PS2glContext.vacurColor[texture][1] = (float)green / 32767.0f;
    g_PS2glContext.vacurColor[texture][2] = (float)blue / 32767.0f;
    g_PS2glContext.vacurColor[texture][3] = 1.0f;
}

void impPS2glMultiColor3ubARB(unsigned int texture, unsigned char red, unsigned char green, unsigned char blue)
{
    g_PS2glContext.vacurColor[texture][0] = (float)red / 255.0f;
    g_PS2glContext.vacurColor[texture][1] = (float)green / 255.0f;
    g_PS2glContext.vacurColor[texture][2] = (float)blue / 255.0f;
    g_PS2glContext.vacurColor[texture][3] = 1.0f;
}

void impPS2glMultiColor3uiARB(unsigned int texture, unsigned int red, unsigned int green, unsigned int blue)
{
    g_PS2glContext.vacurColor[texture][0] = (float)red / 4294967295.0f;
    g_PS2glContext.vacurColor[texture][1] = (float)green / 4294967295.0f;
    g_PS2glContext.vacurColor[texture][2] = (float)blue / 4294967295.0f;
    g_PS2glContext.vacurColor[texture][3] = 1.0f;
}

void impPS2glMultiColor3usARB(unsigned int texture, unsigned short red, unsigned short green, unsigned short blue)
{
    g_PS2glContext.vacurColor[texture][0] = (float)red / 65535.0f;
    g_PS2glContext.vacurColor[texture][1] = (float)green / 65535.0f;
    g_PS2glContext.vacurColor[texture][2] = (float)blue / 65535.0f;
    g_PS2glContext.vacurColor[texture][3] = 1.0f;
}

void impPS2glMultiColor4bARB(unsigned int texture, signed char red, signed char green, signed char blue, signed char alpha)
{
    g_PS2glContext.vacurColor[texture][0] = (float)red / 127.0f;
    g_PS2glContext.vacurColor[texture][1] = (float)green / 127.0f;
    g_PS2glContext.vacurColor[texture][2] = (float)blue / 127.0f;
    g_PS2glContext.vacurColor[texture][3] = (float)alpha / 127.0f;
}

void impPS2glMultiColor4fARB(unsigned int texture, float red, float green, float blue, float alpha)
{
    g_PS2glContext.vacurColor[texture][0] = red;
    g_PS2glContext.vacurColor[texture][1] = green;
    g_PS2glContext.vacurColor[texture][2] = blue;
    g_PS2glContext.vacurColor[texture][3] = alpha;
}

void impPS2glMultiColor4dARB(unsigned int texture, double R, double G, double B, double A)
{
    g_PS2glContext.vacurColor[texture][0] = (float)R;
    g_PS2glContext.vacurColor[texture][1] = (float)G;
    g_PS2glContext.vacurColor[texture][2] = (float)B;
    g_PS2glContext.vacurColor[texture][3] = (float)A;
}

void impPS2glMultiColor4iARB(unsigned int texture, int red, int green, int blue, int alpha)
{
    g_PS2glContext.vacurColor[texture][0] = (float)red / 2147483648.0f;
    g_PS2glContext.vacurColor[texture][1] = (float)green / 2147483648.0f;
    g_PS2glContext.vacurColor[texture][2] = (float)blue / 2147483648.0f;
    g_PS2glContext.vacurColor[texture][3] = (float)alpha / 2147483648.0f;
}

void impPS2glMultiColor4sARB(unsigned int texture, short red, short green, short blue, short alpha)
{
    g_PS2glContext.vacurColor[texture][0] = (float)red / 32767.0f;
    g_PS2glContext.vacurColor[texture][1] = (float)green / 32767.0f;
    g_PS2glContext.vacurColor[texture][2] = (float)blue / 32767.0f;
    g_PS2glContext.vacurColor[texture][3] = (float)alpha / 32767.0f;
}

void impPS2glMultiColor4ubARB(unsigned int texture, unsigned char red, unsigned char green, unsigned char blue, unsigned char alpha)
{
    g_PS2glContext.vacurColor[texture][0] = (float)red / 255.0f;
    g_PS2glContext.vacurColor[texture][1] = (float)green / 255.0f;
    g_PS2glContext.vacurColor[texture][2] = (float)blue / 255.0f;
    g_PS2glContext.vacurColor[texture][3] = (float)alpha / 255.0f;
}

void impPS2glMultiColor4uiARB(unsigned int texture, unsigned int red, unsigned int green, unsigned int blue, unsigned int alpha)
{
    g_PS2glContext.vacurColor[texture][0] = (float)red / 4294967295.0f;
    g_PS2glContext.vacurColor[texture][1] = (float)green / 4294967295.0f;
    g_PS2glContext.vacurColor[texture][2] = (float)blue / 4294967295.0f;
    g_PS2glContext.vacurColor[texture][3] = (float)alpha / 4294967295.0f;
}

void impPS2glMultiColor4usARB(unsigned int texture, unsigned short red, unsigned short green, unsigned short blue, unsigned short alpha)
{
    g_PS2glContext.vacurColor[texture][0] = (float)red / 65535.0f;
    g_PS2glContext.vacurColor[texture][1] = (float)green / 65535.0f;
    g_PS2glContext.vacurColor[texture][2] = (float)blue / 65535.0f;
    g_PS2glContext.vacurColor[texture][3] = (float)alpha / 65535.0f;
}

void impPS2glMultiColor3bvARB(unsigned int texture, signed char* v)
{
    float red, green, blue;
    blue = (float)v[2] / 127.0f;
    green = (float)v[1] / 127.0f;
    red = (float)v[0] / 127.0f;
    g_PS2glContext.vacurColor[texture][0] = red;
    g_PS2glContext.vacurColor[texture][1] = green;
    g_PS2glContext.vacurColor[texture][2] = blue;
    g_PS2glContext.vacurColor[texture][3] = 1.0f;
}

void impPS2glMultiColor3dvARB(unsigned int texture, double* v)
{
    float red, green, blue;
    blue = (float)v[2];
    green = (float)v[1];
    red = (float)v[0];
    g_PS2glContext.vacurColor[texture][0] = red;
    g_PS2glContext.vacurColor[texture][1] = green;
    g_PS2glContext.vacurColor[texture][2] = blue;
    g_PS2glContext.vacurColor[texture][3] = 1.0f;
}

void impPS2glMultiColor3fvARB(unsigned int texture, float* v)
{
    float red, green, blue;
    blue = v[2];
    green = v[1];
    red = v[0];
    g_PS2glContext.vacurColor[texture][0] = red;
    g_PS2glContext.vacurColor[texture][1] = green;
    g_PS2glContext.vacurColor[texture][2] = blue;
    g_PS2glContext.vacurColor[texture][3] = 1.0f;
}

void impPS2glMultiColor3ivARB(unsigned int texture, int* v)
{
    float red, green, blue;
    blue = (float)v[2] / 2147483648.0f;
    green = (float)v[1] / 2147483648.0f;
    red = (float)v[0] / 2147483648.0f;
    g_PS2glContext.vacurColor[texture][0] = red;
    g_PS2glContext.vacurColor[texture][1] = green;
    g_PS2glContext.vacurColor[texture][2] = blue;
    g_PS2glContext.vacurColor[texture][3] = 1.0f;
}

void impPS2glMultiColor3svARB(unsigned int texture, short* v)
{
    float red, green, blue;
    blue = (float)v[2] / 32767.0f;
    green = (float)v[1] / 32767.0f;
    red = (float)v[0] / 32767.0f;
    g_PS2glContext.vacurColor[texture][0] = red;
    g_PS2glContext.vacurColor[texture][1] = green;
    g_PS2glContext.vacurColor[texture][2] = blue;
    g_PS2glContext.vacurColor[texture][3] = 1.0f;
}

void impPS2glMultiColor3ubvARB(unsigned int texture, unsigned char* v)
{
    float red, green, blue;
    blue = (float)v[2] / 255.0f;
    green = (float)v[1] / 255.0f;
    red = (float)v[0] / 255.0f;
    g_PS2glContext.vacurColor[texture][0] = red;
    g_PS2glContext.vacurColor[texture][1] = green;
    g_PS2glContext.vacurColor[texture][2] = blue;
    g_PS2glContext.vacurColor[texture][3] = 1.0f;
}

void impPS2glMultiColor3uivARB(unsigned int texture, unsigned int* v)
{
    float red, green, blue;
    blue = (float)v[2] / 4294967295.0f;
    green = (float)v[1] / 4294967295.0f;
    red = (float)v[0] / 4294967295.0f;
    g_PS2glContext.vacurColor[texture][0] = red;
    g_PS2glContext.vacurColor[texture][1] = green;
    g_PS2glContext.vacurColor[texture][2] = blue;
    g_PS2glContext.vacurColor[texture][3] = 1.0f;
}

void impPS2glMultiColor3usvARB(unsigned int texture, unsigned short* v)
{
    float red, green, blue;
    blue = (float)v[2] / 65535.0f;
    green = (float)v[1] / 65535.0f;
    red = (float)v[0] / 65535.0f;
    g_PS2glContext.vacurColor[texture][0] = red;
    g_PS2glContext.vacurColor[texture][1] = green;
    g_PS2glContext.vacurColor[texture][2] = blue;
    g_PS2glContext.vacurColor[texture][3] = 1.0f;
}

void impPS2glMultiColor4bvARB(unsigned int texture, signed char* v)
{
    float red, green, blue, alpha;
    alpha = (float)v[3] / 127.0f;
    blue = (float)v[2] / 127.0f;
    green = (float)v[1] / 127.0f;
    red = (float)v[0] / 127.0f;
    g_PS2glContext.vacurColor[texture][0] = red;
    g_PS2glContext.vacurColor[texture][1] = green;
    g_PS2glContext.vacurColor[texture][2] = blue;
    g_PS2glContext.vacurColor[texture][3] = alpha;
}

void impPS2glMultiColor4dvARB(unsigned int texture, double* v)
{
    float red, green, blue, alpha;
    alpha = (float)v[3];
    blue = (float)v[2];
    green = (float)v[1];
    red = (float)v[0];
    g_PS2glContext.vacurColor[texture][0] = red;
    g_PS2glContext.vacurColor[texture][1] = green;
    g_PS2glContext.vacurColor[texture][2] = blue;
    g_PS2glContext.vacurColor[texture][3] = alpha;
}

void impPS2glMultiColor4fvARB(unsigned int texture, float* v)
{
    g_PS2glContext.vacurColor[texture][0] = v[0];
    g_PS2glContext.vacurColor[texture][1] = v[1];
    g_PS2glContext.vacurColor[texture][2] = v[2];
    g_PS2glContext.vacurColor[texture][3] = v[3];
}

void impPS2glMultiColor4ivARB(unsigned int texture, int* v)
{
    float red, green, blue, alpha;
    alpha = (float)v[3] / 2147483648.0f;
    blue = (float)v[2] / 2147483648.0f;
    green = (float)v[1] / 2147483648.0f;
    red = (float)v[0] / 2147483648.0f;
    g_PS2glContext.vacurColor[texture][0] = red;
    g_PS2glContext.vacurColor[texture][1] = green;
    g_PS2glContext.vacurColor[texture][2] = blue;
    g_PS2glContext.vacurColor[texture][3] = alpha;
}

void impPS2glMultiColor4svARB(unsigned int texture, short* v)
{
    float red, green, blue, alpha;
    alpha = (float)v[3] / 32767.0f;
    blue = (float)v[2] / 32767.0f;
    green = (float)v[1] / 32767.0f;
    red = (float)v[0] / 32767.0f;
    g_PS2glContext.vacurColor[texture][0] = red;
    g_PS2glContext.vacurColor[texture][1] = green;
    g_PS2glContext.vacurColor[texture][2] = blue;
    g_PS2glContext.vacurColor[texture][3] = alpha;
}

void impPS2glMultiColor4ubvARB(unsigned int texture, unsigned char* v)
{
    float red, green, blue, alpha;
    alpha = (float)v[3] / 255.0f;
    blue = (float)v[2] / 255.0f;
    green = (float)v[1] / 255.0f;
    red = (float)v[0] / 255.0f;
    g_PS2glContext.vacurColor[texture][0] = red;
    g_PS2glContext.vacurColor[texture][1] = green;
    g_PS2glContext.vacurColor[texture][2] = blue;
    g_PS2glContext.vacurColor[texture][3] = alpha;
}

void impPS2glMultiColor4uivARB(unsigned int texture, unsigned int* v)
{
    float red, green, blue, alpha;
    alpha = (float)v[3] / 4294967295.0f;
    blue = (float)v[2] / 4294967295.0f;
    green = (float)v[1] / 4294967295.0f;
    red = (float)v[0] / 4294967295.0f;
    g_PS2glContext.vacurColor[texture][0] = red;
    g_PS2glContext.vacurColor[texture][1] = green;
    g_PS2glContext.vacurColor[texture][2] = blue;
    g_PS2glContext.vacurColor[texture][3] = alpha;
}

void impPS2glMultiColor4usvARB(unsigned int texture, unsigned short* v)
{
    float red, green, blue, alpha;
    alpha = (float)v[3] / 65535.0f;
    blue = (float)v[2] / 65535.0f;
    green = (float)v[1] / 65535.0f;
    red = (float)v[0] / 65535.0f;
    g_PS2glContext.vacurColor[texture][0] = red;
    g_PS2glContext.vacurColor[texture][1] = green;
    g_PS2glContext.vacurColor[texture][2] = blue;
    g_PS2glContext.vacurColor[texture][3] = alpha;
}

void impPS2glNormal3b(signed char nx, signed char ny, signed char nz)
{
    g_PS2glContext.vcurNormal[0] = (float)nx / 127.0f;
    g_PS2glContext.vcurNormal[1] = (float)ny / 127.0f;
    g_PS2glContext.vcurNormal[2] = (float)nz / 127.0f;
    g_PS2glContext.vcurNormal[3] = 0.0f;
}

void impPS2glNormal3s(short nx, short ny, short nz)
{
    g_PS2glContext.vcurNormal[0] = (float)nx / 32767.0f;
    g_PS2glContext.vcurNormal[1] = (float)ny / 32767.0f;
    g_PS2glContext.vcurNormal[2] = (float)nz / 32767.0f;
    g_PS2glContext.vcurNormal[3] = 0.0f;
}

void impPS2glNormal3i(int nx, int ny, int nz)
{
    g_PS2glContext.vcurNormal[0] = (float)nx / 2147483648.0f;
    g_PS2glContext.vcurNormal[1] = (float)ny / 2147483648.0f;
    g_PS2glContext.vcurNormal[2] = (float)nz / 2147483648.0f;
    g_PS2glContext.vcurNormal[3] = 0.0f;
}

void impPS2glNormal3d(double nx, double ny, double nz)
{
    g_PS2glContext.vcurNormal[0] = (float)nx;
    g_PS2glContext.vcurNormal[1] = (float)ny;
    g_PS2glContext.vcurNormal[2] = (float)nz;
    g_PS2glContext.vcurNormal[3] = 0.0f;
}

void impPS2glNormal3f(float nx, float ny, float nz)
{
    g_PS2glContext.vcurNormal[0] = nx;
    g_PS2glContext.vcurNormal[1] = ny;
    g_PS2glContext.vcurNormal[2] = nz;
    g_PS2glContext.vcurNormal[3] = 0.0f;
}

void impPS2glNormal3bv(signed char* v)
{
    float nx, ny, nz;
    nz = (float)v[2] / 127.0f;
    ny = (float)v[1] / 127.0f;
    nx = (float)v[0] / 127.0f;
    g_PS2glContext.vcurNormal[0] = nx;
    g_PS2glContext.vcurNormal[1] = ny;
    g_PS2glContext.vcurNormal[2] = nz;
    g_PS2glContext.vcurNormal[3] = 0.0f;
}

void impPS2glNormal3sv(short* v)
{
    float nx, ny, nz;
    nz = (float)v[2] / 32767.0f;
    ny = (float)v[1] / 32767.0f;
    nx = (float)v[0] / 32767.0f;
    g_PS2glContext.vcurNormal[0] = nx;
    g_PS2glContext.vcurNormal[1] = ny;
    g_PS2glContext.vcurNormal[2] = nz;
    g_PS2glContext.vcurNormal[3] = 0.0f;
}

void impPS2glNormal3iv(int* v)
{
    float nx, ny, nz;
    nz = (float)v[2] / 2147483648.0f;
    ny = (float)v[1] / 2147483648.0f;
    nx = (float)v[0] / 2147483648.0f;
    g_PS2glContext.vcurNormal[0] = nx;
    g_PS2glContext.vcurNormal[1] = ny;
    g_PS2glContext.vcurNormal[2] = nz;
    g_PS2glContext.vcurNormal[3] = 0.0f;
}

void impPS2glNormal3dv(double* v)
{
    float nx, ny, nz;
    nz = (float)v[2];
    ny = (float)v[1];
    nx = (float)v[0];
    g_PS2glContext.vcurNormal[0] = nx;
    g_PS2glContext.vcurNormal[1] = ny;
    g_PS2glContext.vcurNormal[2] = nz;
    g_PS2glContext.vcurNormal[3] = 0.0f;
}

void impPS2glNormal3fv(float* v)
{
    int i;
    for (i = 0; i < 3; i++)
    {
        g_PS2glContext.vcurNormal[i] = v[i];
    }
    g_PS2glContext.vcurNormal[3] = 0.0f;
}

void impPS2glVertex2d(double x, double y) { int nCount = g_PS2glContext.iBufCount, nLimit = g_PS2glContext.iBufLimit; quad* pQuad;
    if (nCount >= nLimit)
    {
        if (g_PS2glContext.eBeginMode == 7)
            PS2glAssembleQuads();
        PS2glFlushBuffer(0);
    }
    (*g_PS2glContext.pVBuf)[0] = (float)x;
    (*g_PS2glContext.pVBuf)[1] = (float)y;
    (*g_PS2glContext.pVBuf)[2] = 0.0f;
    (*g_PS2glContext.pVBuf++)[3] = 1.0f;
    pQuad = (quad*)g_PS2glContext.pNBuf++;
    *pQuad = *(quad*)g_PS2glContext.vcurNormal;
    pQuad = (quad*)g_PS2glContext.pCBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[0];
    pQuad = (quad*)g_PS2glContext.pCBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[1];
    pQuad = (quad*)g_PS2glContext.pTBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[0];
    pQuad = (quad*)g_PS2glContext.pTBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[1];
    g_PS2glContext.iBufCount++;
}

void impPS2glVertex2f(float x, float y)
{
    quad* pQuad;
    if (g_PS2glContext.iBufCount >= g_PS2glContext.iBufLimit)
    {
        if (g_PS2glContext.eBeginMode == 7)
            PS2glAssembleQuads();
        PS2glFlushBuffer(0);
    }
    (*g_PS2glContext.pVBuf)[0] = x;
    (*g_PS2glContext.pVBuf)[1] = y;
    (*g_PS2glContext.pVBuf)[2] = 0.0f;
    (*g_PS2glContext.pVBuf++)[3] = 1.0f;
    pQuad = (quad*)g_PS2glContext.pNBuf++;
    *pQuad = *(quad*)g_PS2glContext.vcurNormal;
    pQuad = (quad*)g_PS2glContext.pCBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[0];
    pQuad = (quad*)g_PS2glContext.pCBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[1];
    pQuad = (quad*)g_PS2glContext.pTBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[0];
    pQuad = (quad*)g_PS2glContext.pTBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[1];
    g_PS2glContext.iBufCount++;
}

void impPS2glVertex2i(int x, int y)
{
    quad* pQuad;
    if (g_PS2glContext.iBufCount >= g_PS2glContext.iBufLimit)
    {
        if (g_PS2glContext.eBeginMode == 7)
            PS2glAssembleQuads();
        PS2glFlushBuffer(0);
    }
    (*g_PS2glContext.pVBuf)[0] = (float)x;
    (*g_PS2glContext.pVBuf)[1] = (float)y;
    (*g_PS2glContext.pVBuf)[2] = 0.0f;
    (*g_PS2glContext.pVBuf++)[3] = 1.0f;
    pQuad = (quad*)g_PS2glContext.pNBuf++;
    *pQuad = *(quad*)g_PS2glContext.vcurNormal;
    pQuad = (quad*)g_PS2glContext.pCBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[0];
    pQuad = (quad*)g_PS2glContext.pCBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[1];
    pQuad = (quad*)g_PS2glContext.pTBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[0];
    pQuad = (quad*)g_PS2glContext.pTBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[1];
    g_PS2glContext.iBufCount++;
}

void impPS2glVertex2s(short x, short y)
{
    quad* pQuad;
    if (g_PS2glContext.iBufCount >= g_PS2glContext.iBufLimit)
    {
        if (g_PS2glContext.eBeginMode == 7)
            PS2glAssembleQuads();
        PS2glFlushBuffer(0);
    }
    (*g_PS2glContext.pVBuf)[0] = (float)x;
    (*g_PS2glContext.pVBuf)[1] = (float)y;
    (*g_PS2glContext.pVBuf)[2] = 0.0f;
    (*g_PS2glContext.pVBuf++)[3] = 1.0f;
    pQuad = (quad*)g_PS2glContext.pNBuf++;
    *pQuad = *(quad*)g_PS2glContext.vcurNormal;
    pQuad = (quad*)g_PS2glContext.pCBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[0];
    pQuad = (quad*)g_PS2glContext.pCBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[1];
    pQuad = (quad*)g_PS2glContext.pTBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[0];
    pQuad = (quad*)g_PS2glContext.pTBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[1];
    g_PS2glContext.iBufCount++;
}

void impPS2glVertex3d(double x, double y, double z)
{
    quad* pQuad;
    if (g_PS2glContext.iBufCount >= g_PS2glContext.iBufLimit)
    {
        if (g_PS2glContext.eBeginMode == 7)
            PS2glAssembleQuads();
        PS2glFlushBuffer(0);
    }
    (*g_PS2glContext.pVBuf)[0] = (float)x;
    (*g_PS2glContext.pVBuf)[1] = (float)y;
    (*g_PS2glContext.pVBuf)[2] = (float)z;
    (*g_PS2glContext.pVBuf++)[3] = 1.0f;
    pQuad = (quad*)g_PS2glContext.pNBuf++;
    *pQuad = *(quad*)g_PS2glContext.vcurNormal;
    pQuad = (quad*)g_PS2glContext.pCBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[0];
    pQuad = (quad*)g_PS2glContext.pCBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[1];
    pQuad = (quad*)g_PS2glContext.pTBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[0];
    pQuad = (quad*)g_PS2glContext.pTBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[1];
    g_PS2glContext.iBufCount++;
}

void impPS2glVertex3f(float x, float y, float z)
{
    quad* pQuad;
    if (g_PS2glContext.iBufCount >= g_PS2glContext.iBufLimit)
    {
        if (g_PS2glContext.eBeginMode == 7)
            PS2glAssembleQuads();
        PS2glFlushBuffer(0);
    }
    (*g_PS2glContext.pVBuf)[0] = x;
    (*g_PS2glContext.pVBuf)[1] = y;
    (*g_PS2glContext.pVBuf)[2] = z;
    (*g_PS2glContext.pVBuf++)[3] = 1.0f;
    pQuad = (quad*)g_PS2glContext.pNBuf++;
    *pQuad = *(quad*)g_PS2glContext.vcurNormal;
    pQuad = (quad*)g_PS2glContext.pCBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[0];
    pQuad = (quad*)g_PS2glContext.pCBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[1];
    pQuad = (quad*)g_PS2glContext.pTBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[0];
    pQuad = (quad*)g_PS2glContext.pTBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[1];
    g_PS2glContext.iBufCount++;
}

void impPS2glVertex3i(int x, int y, int z)
{
    quad* pQuad;
    if (g_PS2glContext.iBufCount >= g_PS2glContext.iBufLimit)
    {
        if (g_PS2glContext.eBeginMode == 7)
            PS2glAssembleQuads();
        PS2glFlushBuffer(0);
    }
    (*g_PS2glContext.pVBuf)[0] = (float)x;
    (*g_PS2glContext.pVBuf)[1] = (float)y;
    (*g_PS2glContext.pVBuf)[2] = (float)z;
    (*g_PS2glContext.pVBuf++)[3] = 1.0f;
    pQuad = (quad*)g_PS2glContext.pNBuf++;
    *pQuad = *(quad*)g_PS2glContext.vcurNormal;
    pQuad = (quad*)g_PS2glContext.pCBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[0];
    pQuad = (quad*)g_PS2glContext.pCBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[1];
    pQuad = (quad*)g_PS2glContext.pTBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[0];
    pQuad = (quad*)g_PS2glContext.pTBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[1];
    g_PS2glContext.iBufCount++;
}

void impPS2glVertex3s(short x, short y, short z)
{
    quad* pQuad;
    if (g_PS2glContext.iBufCount >= g_PS2glContext.iBufLimit)
    {
        if (g_PS2glContext.eBeginMode == 7)
            PS2glAssembleQuads();
        PS2glFlushBuffer(0);
    }
    (*g_PS2glContext.pVBuf)[0] = (float)x;
    (*g_PS2glContext.pVBuf)[1] = (float)y;
    (*g_PS2glContext.pVBuf)[2] = (float)z;
    (*g_PS2glContext.pVBuf++)[3] = 1.0f;
    pQuad = (quad*)g_PS2glContext.pNBuf++;
    *pQuad = *(quad*)g_PS2glContext.vcurNormal;
    pQuad = (quad*)g_PS2glContext.pCBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[0];
    pQuad = (quad*)g_PS2glContext.pCBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[1];
    pQuad = (quad*)g_PS2glContext.pTBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[0];
    pQuad = (quad*)g_PS2glContext.pTBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[1];
    g_PS2glContext.iBufCount++;
}

void impPS2glVertex4f(float x, float y, float z, float w)
{
    if (g_PS2glContext.iBufCount >= g_PS2glContext.iBufLimit) {
        if (g_PS2glContext.eBeginMode == 7)
            PS2glAssembleQuads();
        PS2glFlushBuffer(0);
    }

    (*g_PS2glContext.pVBuf)[0] = x;
    (*g_PS2glContext.pVBuf)[1] = y;
    (*g_PS2glContext.pVBuf)[2] = z;
    (*g_PS2glContext.pVBuf++)[3] = w;

    *(quad*)g_PS2glContext.pNBuf++ = *(quad*)g_PS2glContext.vcurNormal;
    *(quad*)g_PS2glContext.pCBuf++ = *(quad*)g_PS2glContext.vacurColor[0];
    *(quad*)g_PS2glContext.pCBuf_b++ = *(quad*)g_PS2glContext.vacurColor[1];
    *(quad*)g_PS2glContext.pTBuf++ = *(quad*)g_PS2glContext.vacurTexCoords[0];
    *(quad*)g_PS2glContext.pTBuf_b++ = *(quad*)g_PS2glContext.vacurTexCoords[1];

    g_PS2glContext.iBufCount++;
}

void impPS2glVertex4d(double X, double Y, double Z, double W)
{
    quad* pQuad;
    if (g_PS2glContext.iBufCount >= g_PS2glContext.iBufLimit)
    {
        if (g_PS2glContext.eBeginMode == 7)
            PS2glAssembleQuads();
        PS2glFlushBuffer(0);
    }
    (*g_PS2glContext.pVBuf)[0] = (float)X;
    (*g_PS2glContext.pVBuf)[1] = (float)Y;
    (*g_PS2glContext.pVBuf)[2] = (float)Z;
    (*g_PS2glContext.pVBuf++)[3] = (float)W;
    pQuad = (quad*)g_PS2glContext.pNBuf++;
    *pQuad = *(quad*)g_PS2glContext.vcurNormal;
    pQuad = (quad*)g_PS2glContext.pCBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[0];
    pQuad = (quad*)g_PS2glContext.pCBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[1];
    pQuad = (quad*)g_PS2glContext.pTBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[0];
    pQuad = (quad*)g_PS2glContext.pTBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[1];
    g_PS2glContext.iBufCount++;
}

void impPS2glVertex4i(int x, int y, int z, int w)
{
    quad* pQuad;
    if (g_PS2glContext.iBufCount >= g_PS2glContext.iBufLimit)
    {
        if (g_PS2glContext.eBeginMode == 7)
            PS2glAssembleQuads();
        PS2glFlushBuffer(0);
    }
    (*g_PS2glContext.pVBuf)[0] = (float)x;
    (*g_PS2glContext.pVBuf)[1] = (float)y;
    (*g_PS2glContext.pVBuf)[2] = (float)z;
    (*g_PS2glContext.pVBuf++)[3] = (float)w;
    pQuad = (quad*)g_PS2glContext.pNBuf++;
    *pQuad = *(quad*)g_PS2glContext.vcurNormal;
    pQuad = (quad*)g_PS2glContext.pCBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[0];
    pQuad = (quad*)g_PS2glContext.pCBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[1];
    pQuad = (quad*)g_PS2glContext.pTBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[0];
    pQuad = (quad*)g_PS2glContext.pTBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[1];
    g_PS2glContext.iBufCount++;
}

void impPS2glVertex4s(short x, short y, short z, short w)
{
    quad* pQuad;
    if (g_PS2glContext.iBufCount >= g_PS2glContext.iBufLimit)
    {
        if (g_PS2glContext.eBeginMode == 7)
            PS2glAssembleQuads();
        PS2glFlushBuffer(0);
    }
    (*g_PS2glContext.pVBuf)[0] = (float)x;
    (*g_PS2glContext.pVBuf)[1] = (float)y;
    (*g_PS2glContext.pVBuf)[2] = (float)z;
    (*g_PS2glContext.pVBuf++)[3] = (float)w;
    pQuad = (quad*)g_PS2glContext.pNBuf++;
    *pQuad = *(quad*)g_PS2glContext.vcurNormal;
    pQuad = (quad*)g_PS2glContext.pCBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[0];
    pQuad = (quad*)g_PS2glContext.pCBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[1];
    pQuad = (quad*)g_PS2glContext.pTBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[0];
    pQuad = (quad*)g_PS2glContext.pTBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[1];
    g_PS2glContext.iBufCount++;
}

void impPS2glVertex2dv(double* v)
{
    float x, y;
    quad* pQuad;
    y = (float)v[1];
    x = (float)v[0];
    if (g_PS2glContext.iBufCount >= g_PS2glContext.iBufLimit)
    {
        if (g_PS2glContext.eBeginMode == 7)
            PS2glAssembleQuads();
        PS2glFlushBuffer(0);
    }
    (*g_PS2glContext.pVBuf)[0] = x;
    (*g_PS2glContext.pVBuf)[1] = y;
    (*g_PS2glContext.pVBuf)[2] = 0.0f;
    (*g_PS2glContext.pVBuf++)[3] = 1.0f;
    pQuad = (quad*)g_PS2glContext.pNBuf++;
    *pQuad = *(quad*)g_PS2glContext.vcurNormal;
    pQuad = (quad*)g_PS2glContext.pCBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[0];
    pQuad = (quad*)g_PS2glContext.pCBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[1];
    pQuad = (quad*)g_PS2glContext.pTBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[0];
    pQuad = (quad*)g_PS2glContext.pTBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[1];
    g_PS2glContext.iBufCount++;
}

void impPS2glVertex2fv(float* v)
{
    float x, y;
    quad* pQuad;
    y = v[1];
    x = v[0];
    if (g_PS2glContext.iBufCount >= g_PS2glContext.iBufLimit)
    {
        if (g_PS2glContext.eBeginMode == 7)
            PS2glAssembleQuads();
        PS2glFlushBuffer(0);
    }
    (*g_PS2glContext.pVBuf)[0] = x;
    (*g_PS2glContext.pVBuf)[1] = y;
    (*g_PS2glContext.pVBuf)[2] = 0.0f;
    (*g_PS2glContext.pVBuf++)[3] = 1.0f;
    pQuad = (quad*)g_PS2glContext.pNBuf++;
    *pQuad = *(quad*)g_PS2glContext.vcurNormal;
    pQuad = (quad*)g_PS2glContext.pCBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[0];
    pQuad = (quad*)g_PS2glContext.pCBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[1];
    pQuad = (quad*)g_PS2glContext.pTBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[0];
    pQuad = (quad*)g_PS2glContext.pTBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[1];
    g_PS2glContext.iBufCount++;
}

void impPS2glVertex2iv(int* v)
{
    float x, y;
    quad* pQuad;
    y = (float)v[1];
    x = (float)v[0];
    if (g_PS2glContext.iBufCount >= g_PS2glContext.iBufLimit)
    {
        if (g_PS2glContext.eBeginMode == 7)
            PS2glAssembleQuads();
        PS2glFlushBuffer(0);
    }
    (*g_PS2glContext.pVBuf)[0] = x;
    (*g_PS2glContext.pVBuf)[1] = y;
    (*g_PS2glContext.pVBuf)[2] = 0.0f;
    (*g_PS2glContext.pVBuf++)[3] = 1.0f;
    pQuad = (quad*)g_PS2glContext.pNBuf++;
    *pQuad = *(quad*)g_PS2glContext.vcurNormal;
    pQuad = (quad*)g_PS2glContext.pCBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[0];
    pQuad = (quad*)g_PS2glContext.pCBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[1];
    pQuad = (quad*)g_PS2glContext.pTBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[0];
    pQuad = (quad*)g_PS2glContext.pTBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[1];
    g_PS2glContext.iBufCount++;
}

void impPS2glVertex2sv(short* v)
{
    float x, y;
    quad* pQuad;
    y = (float)v[1];
    x = (float)v[0];
    if (g_PS2glContext.iBufCount >= g_PS2glContext.iBufLimit)
    {
        if (g_PS2glContext.eBeginMode == 7)
            PS2glAssembleQuads();
        PS2glFlushBuffer(0);
    }
    (*g_PS2glContext.pVBuf)[0] = x;
    (*g_PS2glContext.pVBuf)[1] = y;
    (*g_PS2glContext.pVBuf)[2] = 0.0f;
    (*g_PS2glContext.pVBuf++)[3] = 1.0f;
    pQuad = (quad*)g_PS2glContext.pNBuf++;
    *pQuad = *(quad*)g_PS2glContext.vcurNormal;
    pQuad = (quad*)g_PS2glContext.pCBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[0];
    pQuad = (quad*)g_PS2glContext.pCBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[1];
    pQuad = (quad*)g_PS2glContext.pTBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[0];
    pQuad = (quad*)g_PS2glContext.pTBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[1];
    g_PS2glContext.iBufCount++;
}

void impPS2glVertex3dv(double* v)
{
    float x, y, z;
    quad* pQuad;
    z = (float)v[2];
    y = (float)v[1];
    x = (float)v[0];
    if (g_PS2glContext.iBufCount >= g_PS2glContext.iBufLimit)
    {
        if (g_PS2glContext.eBeginMode == 7)
            PS2glAssembleQuads();
        PS2glFlushBuffer(0);
    }
    (*g_PS2glContext.pVBuf)[0] = x;
    (*g_PS2glContext.pVBuf)[1] = y;
    (*g_PS2glContext.pVBuf)[2] = z;
    (*g_PS2glContext.pVBuf++)[3] = 1.0f;
    pQuad = (quad*)g_PS2glContext.pNBuf++;
    *pQuad = *(quad*)g_PS2glContext.vcurNormal;
    pQuad = (quad*)g_PS2glContext.pCBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[0];
    pQuad = (quad*)g_PS2glContext.pCBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[1];
    pQuad = (quad*)g_PS2glContext.pTBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[0];
    pQuad = (quad*)g_PS2glContext.pTBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[1];
    g_PS2glContext.iBufCount++;
}

void impPS2glVertex3fv(float* v)
{
    float x, y, z;
    quad* pQuad;
    z = v[2];
    y = v[1];
    x = v[0];
    if (g_PS2glContext.iBufCount >= g_PS2glContext.iBufLimit)
    {
        if (g_PS2glContext.eBeginMode == 7)
            PS2glAssembleQuads();
        PS2glFlushBuffer(0);
    }
    (*g_PS2glContext.pVBuf)[0] = x;
    (*g_PS2glContext.pVBuf)[1] = y;
    (*g_PS2glContext.pVBuf)[2] = z;
    (*g_PS2glContext.pVBuf++)[3] = 1.0f;
    pQuad = (quad*)g_PS2glContext.pNBuf++;
    *pQuad = *(quad*)g_PS2glContext.vcurNormal;
    pQuad = (quad*)g_PS2glContext.pCBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[0];
    pQuad = (quad*)g_PS2glContext.pCBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[1];
    pQuad = (quad*)g_PS2glContext.pTBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[0];
    pQuad = (quad*)g_PS2glContext.pTBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[1];
    g_PS2glContext.iBufCount++;
}

void impPS2glVertex3iv(int* v)
{
    float x, y, z;
    quad* pQuad;
    z = (float)v[2];
    y = (float)v[1];
    x = (float)v[0];
    if (g_PS2glContext.iBufCount >= g_PS2glContext.iBufLimit)
    {
        if (g_PS2glContext.eBeginMode == 7)
            PS2glAssembleQuads();
        PS2glFlushBuffer(0);
    }
    (*g_PS2glContext.pVBuf)[0] = x;
    (*g_PS2glContext.pVBuf)[1] = y;
    (*g_PS2glContext.pVBuf)[2] = z;
    (*g_PS2glContext.pVBuf++)[3] = 1.0f;
    pQuad = (quad*)g_PS2glContext.pNBuf++;
    *pQuad = *(quad*)g_PS2glContext.vcurNormal;
    pQuad = (quad*)g_PS2glContext.pCBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[0];
    pQuad = (quad*)g_PS2glContext.pCBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[1];
    pQuad = (quad*)g_PS2glContext.pTBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[0];
    pQuad = (quad*)g_PS2glContext.pTBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[1];
    g_PS2glContext.iBufCount++;
}

void impPS2glVertex3sv(short* v)
{
    float x, y, z;
    quad* pQuad;
    z = (float)v[2];
    y = (float)v[1];
    x = (float)v[0];
    if (g_PS2glContext.iBufCount >= g_PS2glContext.iBufLimit)
    {
        if (g_PS2glContext.eBeginMode == 7)
            PS2glAssembleQuads();
        PS2glFlushBuffer(0);
    }
    (*g_PS2glContext.pVBuf)[0] = x;
    (*g_PS2glContext.pVBuf)[1] = y;
    (*g_PS2glContext.pVBuf)[2] = z;
    (*g_PS2glContext.pVBuf++)[3] = 1.0f;
    pQuad = (quad*)g_PS2glContext.pNBuf++;
    *pQuad = *(quad*)g_PS2glContext.vcurNormal;
    pQuad = (quad*)g_PS2glContext.pCBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[0];
    pQuad = (quad*)g_PS2glContext.pCBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[1];
    pQuad = (quad*)g_PS2glContext.pTBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[0];
    pQuad = (quad*)g_PS2glContext.pTBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[1];
    g_PS2glContext.iBufCount++;
}

void impPS2glVertex4dv(double* v)
{
    float x, y, z, w;
    quad* pQuad;
    w = (float)v[3];
    z = (float)v[2];
    y = (float)v[1];
    x = (float)v[0];
    if (g_PS2glContext.iBufCount >= g_PS2glContext.iBufLimit)
    {
        if (g_PS2glContext.eBeginMode == 7)
            PS2glAssembleQuads();
        PS2glFlushBuffer(0);
    }
    (*g_PS2glContext.pVBuf)[0] = x;
    (*g_PS2glContext.pVBuf)[1] = y;
    (*g_PS2glContext.pVBuf)[2] = z;
    (*g_PS2glContext.pVBuf++)[3] = w;
    pQuad = (quad*)g_PS2glContext.pNBuf++;
    *pQuad = *(quad*)g_PS2glContext.vcurNormal;
    pQuad = (quad*)g_PS2glContext.pCBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[0];
    pQuad = (quad*)g_PS2glContext.pCBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[1];
    pQuad = (quad*)g_PS2glContext.pTBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[0];
    pQuad = (quad*)g_PS2glContext.pTBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[1];
    g_PS2glContext.iBufCount++;
}

void impPS2glVertex4fv(float* v)
{
    quad* pQuad;
    if (g_PS2glContext.iBufCount >= g_PS2glContext.iBufLimit)
    {
        if (g_PS2glContext.eBeginMode == 7)
            PS2glAssembleQuads();
        PS2glFlushBuffer(0);
    }
    pQuad = (quad*)g_PS2glContext.pVBuf++;
    *pQuad = *(quad*)v;
    pQuad = (quad*)g_PS2glContext.pNBuf++;
    *pQuad = *(quad*)g_PS2glContext.vcurNormal;
    pQuad = (quad*)g_PS2glContext.pCBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[0];
    pQuad = (quad*)g_PS2glContext.pCBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[1];
    pQuad = (quad*)g_PS2glContext.pTBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[0];
    pQuad = (quad*)g_PS2glContext.pTBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[1];
    g_PS2glContext.iBufCount++;
}

void impPS2glVertex4iv(int* v)
{
    float x, y, z, w;
    quad* pQuad;
    w = (float)v[3];
    z = (float)v[2];
    y = (float)v[1];
    x = (float)v[0];
    if (g_PS2glContext.iBufCount >= g_PS2glContext.iBufLimit)
    {
        if (g_PS2glContext.eBeginMode == 7)
            PS2glAssembleQuads();
        PS2glFlushBuffer(0);
    }
    (*g_PS2glContext.pVBuf)[0] = x;
    (*g_PS2glContext.pVBuf)[1] = y;
    (*g_PS2glContext.pVBuf)[2] = z;
    (*g_PS2glContext.pVBuf++)[3] = w;
    pQuad = (quad*)g_PS2glContext.pNBuf++;
    *pQuad = *(quad*)g_PS2glContext.vcurNormal;
    pQuad = (quad*)g_PS2glContext.pCBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[0];
    pQuad = (quad*)g_PS2glContext.pCBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[1];
    pQuad = (quad*)g_PS2glContext.pTBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[0];
    pQuad = (quad*)g_PS2glContext.pTBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[1];
    g_PS2glContext.iBufCount++;
}

void impPS2glVertex4sv(short* v)
{
    float x, y, z, w;
    quad* pQuad;
    w = (float)v[3];
    z = (float)v[2];
    y = (float)v[1];
    x = (float)v[0];
    if (g_PS2glContext.iBufCount >= g_PS2glContext.iBufLimit)
    {
        if (g_PS2glContext.eBeginMode == 7)
            PS2glAssembleQuads();
        PS2glFlushBuffer(0);
    }
    (*g_PS2glContext.pVBuf)[0] = x;
    (*g_PS2glContext.pVBuf)[1] = y;
    (*g_PS2glContext.pVBuf)[2] = z;
    (*g_PS2glContext.pVBuf++)[3] = w;
    pQuad = (quad*)g_PS2glContext.pNBuf++;
    *pQuad = *(quad*)g_PS2glContext.vcurNormal;
    pQuad = (quad*)g_PS2glContext.pCBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[0];
    pQuad = (quad*)g_PS2glContext.pCBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[1];
    pQuad = (quad*)g_PS2glContext.pTBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[0];
    pQuad = (quad*)g_PS2glContext.pTBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[1];
    g_PS2glContext.iBufCount++;
}

void impPS2glRectdv(double* v1, double* v2)
{
    quad* pQuad;
    float x1, y1, x2, y2;
    y2 = (float)v2[1];
    x2 = (float)v2[0];
    y1 = (float)v1[1];
    x1 = (float)v1[0];
    impPS2glBegin(9);
    if (g_PS2glContext.iBufCount >= g_PS2glContext.iBufLimit)
    {
        if (g_PS2glContext.eBeginMode == 7)
            PS2glAssembleQuads();
        PS2glFlushBuffer(0);
    }
    (*g_PS2glContext.pVBuf)[0] = x1;
    (*g_PS2glContext.pVBuf)[1] = y1;
    (*g_PS2glContext.pVBuf)[2] = 0.0f;
    (*g_PS2glContext.pVBuf++)[3] = 1.0f;
    pQuad = (quad*)g_PS2glContext.pNBuf++;
    *pQuad = *(quad*)g_PS2glContext.vcurNormal;
    pQuad = (quad*)g_PS2glContext.pCBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[0];
    pQuad = (quad*)g_PS2glContext.pCBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[1];
    pQuad = (quad*)g_PS2glContext.pTBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[0];
    pQuad = (quad*)g_PS2glContext.pTBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[1];
    g_PS2glContext.iBufCount++;
    if (g_PS2glContext.iBufCount >= g_PS2glContext.iBufLimit)
    {
        if (g_PS2glContext.eBeginMode == 7)
            PS2glAssembleQuads();
        PS2glFlushBuffer(0);
    }
    (*g_PS2glContext.pVBuf)[0] = x2;
    (*g_PS2glContext.pVBuf)[1] = y1;
    (*g_PS2glContext.pVBuf)[2] = 0.0f;
    (*g_PS2glContext.pVBuf++)[3] = 1.0f;
    pQuad = (quad*)g_PS2glContext.pNBuf++;
    *pQuad = *(quad*)g_PS2glContext.vcurNormal;
    pQuad = (quad*)g_PS2glContext.pCBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[0];
    pQuad = (quad*)g_PS2glContext.pCBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[1];
    pQuad = (quad*)g_PS2glContext.pTBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[0];
    pQuad = (quad*)g_PS2glContext.pTBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[1];
    g_PS2glContext.iBufCount++;
    if (g_PS2glContext.iBufCount >= g_PS2glContext.iBufLimit)
    {
        if (g_PS2glContext.eBeginMode == 7)
            PS2glAssembleQuads();
        PS2glFlushBuffer(0);
    }
    (*g_PS2glContext.pVBuf)[0] = x2;
    (*g_PS2glContext.pVBuf)[1] = y2;
    (*g_PS2glContext.pVBuf)[2] = 0.0f;
    (*g_PS2glContext.pVBuf++)[3] = 1.0f;
    pQuad = (quad*)g_PS2glContext.pNBuf++;
    *pQuad = *(quad*)g_PS2glContext.vcurNormal;
    pQuad = (quad*)g_PS2glContext.pCBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[0];
    pQuad = (quad*)g_PS2glContext.pCBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[1];
    pQuad = (quad*)g_PS2glContext.pTBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[0];
    pQuad = (quad*)g_PS2glContext.pTBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[1];
    g_PS2glContext.iBufCount++;
    if (g_PS2glContext.iBufCount >= g_PS2glContext.iBufLimit)
    {
        if (g_PS2glContext.eBeginMode == 7)
            PS2glAssembleQuads();
        PS2glFlushBuffer(0);
    }
    (*g_PS2glContext.pVBuf)[0] = x1;
    (*g_PS2glContext.pVBuf)[1] = y2;
    (*g_PS2glContext.pVBuf)[2] = 0.0f;
    (*g_PS2glContext.pVBuf++)[3] = 1.0f;
    pQuad = (quad*)g_PS2glContext.pNBuf++;
    *pQuad = *(quad*)g_PS2glContext.vcurNormal;
    pQuad = (quad*)g_PS2glContext.pCBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[0];
    pQuad = (quad*)g_PS2glContext.pCBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[1];
    pQuad = (quad*)g_PS2glContext.pTBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[0];
    pQuad = (quad*)g_PS2glContext.pTBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[1];
    g_PS2glContext.iBufCount++;
    if (g_PS2glContext.eBeginMode == 7)
        PS2glAssembleQuads();
    PS2glFlushBuffer(1);
    g_PS2glContext.bInBeginEndPair = 0;
}

void impPS2glRectfv(float* v1, float* v2)
{
    quad* pQuad;
    float x1, y1, x2, y2;
    y2 = (float)v2[1];
    x2 = (float)v2[0];
    y1 = (float)v1[1];
    x1 = (float)v1[0];
    impPS2glBegin(9);
    if (g_PS2glContext.iBufCount >= g_PS2glContext.iBufLimit)
    {
        if (g_PS2glContext.eBeginMode == 7)
            PS2glAssembleQuads();
        PS2glFlushBuffer(0);
    }
    (*g_PS2glContext.pVBuf)[0] = x1;
    (*g_PS2glContext.pVBuf)[1] = y1;
    (*g_PS2glContext.pVBuf)[2] = 0.0f;
    (*g_PS2glContext.pVBuf++)[3] = 1.0f;
    pQuad = (quad*)g_PS2glContext.pNBuf++;
    *pQuad = *(quad*)g_PS2glContext.vcurNormal;
    pQuad = (quad*)g_PS2glContext.pCBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[0];
    pQuad = (quad*)g_PS2glContext.pCBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[1];
    pQuad = (quad*)g_PS2glContext.pTBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[0];
    pQuad = (quad*)g_PS2glContext.pTBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[1];
    g_PS2glContext.iBufCount++;
    if (g_PS2glContext.iBufCount >= g_PS2glContext.iBufLimit)
    {
        if (g_PS2glContext.eBeginMode == 7)
            PS2glAssembleQuads();
        PS2glFlushBuffer(0);
    }
    (*g_PS2glContext.pVBuf)[0] = x2;
    (*g_PS2glContext.pVBuf)[1] = y1;
    (*g_PS2glContext.pVBuf)[2] = 0.0f;
    (*g_PS2glContext.pVBuf++)[3] = 1.0f;
    pQuad = (quad*)g_PS2glContext.pNBuf++;
    *pQuad = *(quad*)g_PS2glContext.vcurNormal;
    pQuad = (quad*)g_PS2glContext.pCBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[0];
    pQuad = (quad*)g_PS2glContext.pCBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[1];
    pQuad = (quad*)g_PS2glContext.pTBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[0];
    pQuad = (quad*)g_PS2glContext.pTBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[1];
    g_PS2glContext.iBufCount++;
    if (g_PS2glContext.iBufCount >= g_PS2glContext.iBufLimit)
    {
        if (g_PS2glContext.eBeginMode == 7)
            PS2glAssembleQuads();
        PS2glFlushBuffer(0);
    }
    (*g_PS2glContext.pVBuf)[0] = x2;
    (*g_PS2glContext.pVBuf)[1] = y2;
    (*g_PS2glContext.pVBuf)[2] = 0.0f;
    (*g_PS2glContext.pVBuf++)[3] = 1.0f;
    pQuad = (quad*)g_PS2glContext.pNBuf++;
    *pQuad = *(quad*)g_PS2glContext.vcurNormal;
    pQuad = (quad*)g_PS2glContext.pCBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[0];
    pQuad = (quad*)g_PS2glContext.pCBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[1];
    pQuad = (quad*)g_PS2glContext.pTBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[0];
    pQuad = (quad*)g_PS2glContext.pTBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[1];
    g_PS2glContext.iBufCount++;
    if (g_PS2glContext.iBufCount >= g_PS2glContext.iBufLimit)
    {
        if (g_PS2glContext.eBeginMode == 7)
            PS2glAssembleQuads();
        PS2glFlushBuffer(0);
    }
    (*g_PS2glContext.pVBuf)[0] = x1;
    (*g_PS2glContext.pVBuf)[1] = y2;
    (*g_PS2glContext.pVBuf)[2] = 0.0f;
    (*g_PS2glContext.pVBuf++)[3] = 1.0f;
    pQuad = (quad*)g_PS2glContext.pNBuf++;
    *pQuad = *(quad*)g_PS2glContext.vcurNormal;
    pQuad = (quad*)g_PS2glContext.pCBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[0];
    pQuad = (quad*)g_PS2glContext.pCBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[1];
    pQuad = (quad*)g_PS2glContext.pTBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[0];
    pQuad = (quad*)g_PS2glContext.pTBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[1];
    g_PS2glContext.iBufCount++;
    if (g_PS2glContext.eBeginMode == 7)
        PS2glAssembleQuads();
    PS2glFlushBuffer(1);
    g_PS2glContext.bInBeginEndPair = 0;
}

void impPS2glRectiv(int* v1, int* v2)
{
    quad* pQuad;
    float x1, y1, x2, y2;
    y2 = (float)v2[1];
    x2 = (float)v2[0];
    y1 = (float)v1[1];
    x1 = (float)v1[0];
    impPS2glBegin(9);
    if (g_PS2glContext.iBufCount >= g_PS2glContext.iBufLimit)
    {
        if (g_PS2glContext.eBeginMode == 7)
            PS2glAssembleQuads();
        PS2glFlushBuffer(0);
    }
    (*g_PS2glContext.pVBuf)[0] = x1;
    (*g_PS2glContext.pVBuf)[1] = y1;
    (*g_PS2glContext.pVBuf)[2] = 0.0f;
    (*g_PS2glContext.pVBuf++)[3] = 1.0f;
    pQuad = (quad*)g_PS2glContext.pNBuf++;
    *pQuad = *(quad*)g_PS2glContext.vcurNormal;
    pQuad = (quad*)g_PS2glContext.pCBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[0];
    pQuad = (quad*)g_PS2glContext.pCBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[1];
    pQuad = (quad*)g_PS2glContext.pTBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[0];
    pQuad = (quad*)g_PS2glContext.pTBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[1];
    g_PS2glContext.iBufCount++;
    if (g_PS2glContext.iBufCount >= g_PS2glContext.iBufLimit)
    {
        if (g_PS2glContext.eBeginMode == 7)
            PS2glAssembleQuads();
        PS2glFlushBuffer(0);
    }
    (*g_PS2glContext.pVBuf)[0] = x2;
    (*g_PS2glContext.pVBuf)[1] = y1;
    (*g_PS2glContext.pVBuf)[2] = 0.0f;
    (*g_PS2glContext.pVBuf++)[3] = 1.0f;
    pQuad = (quad*)g_PS2glContext.pNBuf++;
    *pQuad = *(quad*)g_PS2glContext.vcurNormal;
    pQuad = (quad*)g_PS2glContext.pCBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[0];
    pQuad = (quad*)g_PS2glContext.pCBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[1];
    pQuad = (quad*)g_PS2glContext.pTBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[0];
    pQuad = (quad*)g_PS2glContext.pTBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[1];
    g_PS2glContext.iBufCount++;
    if (g_PS2glContext.iBufCount >= g_PS2glContext.iBufLimit)
    {
        if (g_PS2glContext.eBeginMode == 7)
            PS2glAssembleQuads();
        PS2glFlushBuffer(0);
    }
    (*g_PS2glContext.pVBuf)[0] = x2;
    (*g_PS2glContext.pVBuf)[1] = y2;
    (*g_PS2glContext.pVBuf)[2] = 0.0f;
    (*g_PS2glContext.pVBuf++)[3] = 1.0f;
    pQuad = (quad*)g_PS2glContext.pNBuf++;
    *pQuad = *(quad*)g_PS2glContext.vcurNormal;
    pQuad = (quad*)g_PS2glContext.pCBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[0];
    pQuad = (quad*)g_PS2glContext.pCBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[1];
    pQuad = (quad*)g_PS2glContext.pTBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[0];
    pQuad = (quad*)g_PS2glContext.pTBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[1];
    g_PS2glContext.iBufCount++;
    if (g_PS2glContext.iBufCount >= g_PS2glContext.iBufLimit)
    {
        if (g_PS2glContext.eBeginMode == 7)
            PS2glAssembleQuads();
        PS2glFlushBuffer(0);
    }
    (*g_PS2glContext.pVBuf)[0] = x1;
    (*g_PS2glContext.pVBuf)[1] = y2;
    (*g_PS2glContext.pVBuf)[2] = 0.0f;
    (*g_PS2glContext.pVBuf++)[3] = 1.0f;
    pQuad = (quad*)g_PS2glContext.pNBuf++;
    *pQuad = *(quad*)g_PS2glContext.vcurNormal;
    pQuad = (quad*)g_PS2glContext.pCBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[0];
    pQuad = (quad*)g_PS2glContext.pCBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[1];
    pQuad = (quad*)g_PS2glContext.pTBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[0];
    pQuad = (quad*)g_PS2glContext.pTBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[1];
    g_PS2glContext.iBufCount++;
    if (g_PS2glContext.eBeginMode == 7)
        PS2glAssembleQuads();
    PS2glFlushBuffer(1);
    g_PS2glContext.bInBeginEndPair = 0;
}

void impPS2glRectsv(short* v1, short* v2)
{
    quad* pQuad;
    float x1, y1, x2, y2;
    y2 = (float)v2[1];
    x2 = (float)v2[0];
    y1 = (float)v1[1];
    x1 = (float)v1[0];
    impPS2glBegin(9);
    if (g_PS2glContext.iBufCount >= g_PS2glContext.iBufLimit)
    {
        if (g_PS2glContext.eBeginMode == 7)
            PS2glAssembleQuads();
        PS2glFlushBuffer(0);
    }
    (*g_PS2glContext.pVBuf)[0] = x1;
    (*g_PS2glContext.pVBuf)[1] = y1;
    (*g_PS2glContext.pVBuf)[2] = 0.0f;
    (*g_PS2glContext.pVBuf++)[3] = 1.0f;
    pQuad = (quad*)g_PS2glContext.pNBuf++;
    *pQuad = *(quad*)g_PS2glContext.vcurNormal;
    pQuad = (quad*)g_PS2glContext.pCBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[0];
    pQuad = (quad*)g_PS2glContext.pCBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[1];
    pQuad = (quad*)g_PS2glContext.pTBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[0];
    pQuad = (quad*)g_PS2glContext.pTBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[1];
    g_PS2glContext.iBufCount++;
    if (g_PS2glContext.iBufCount >= g_PS2glContext.iBufLimit)
    {
        if (g_PS2glContext.eBeginMode == 7)
            PS2glAssembleQuads();
        PS2glFlushBuffer(0);
    }
    (*g_PS2glContext.pVBuf)[0] = x2;
    (*g_PS2glContext.pVBuf)[1] = y1;
    (*g_PS2glContext.pVBuf)[2] = 0.0f;
    (*g_PS2glContext.pVBuf++)[3] = 1.0f;
    pQuad = (quad*)g_PS2glContext.pNBuf++;
    *pQuad = *(quad*)g_PS2glContext.vcurNormal;
    pQuad = (quad*)g_PS2glContext.pCBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[0];
    pQuad = (quad*)g_PS2glContext.pCBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[1];
    pQuad = (quad*)g_PS2glContext.pTBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[0];
    pQuad = (quad*)g_PS2glContext.pTBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[1];
    g_PS2glContext.iBufCount++;
    if (g_PS2glContext.iBufCount >= g_PS2glContext.iBufLimit)
    {
        if (g_PS2glContext.eBeginMode == 7)
            PS2glAssembleQuads();
        PS2glFlushBuffer(0);
    }
    (*g_PS2glContext.pVBuf)[0] = x2;
    (*g_PS2glContext.pVBuf)[1] = y2;
    (*g_PS2glContext.pVBuf)[2] = 0.0f;
    (*g_PS2glContext.pVBuf++)[3] = 1.0f;
    pQuad = (quad*)g_PS2glContext.pNBuf++;
    *pQuad = *(quad*)g_PS2glContext.vcurNormal;
    pQuad = (quad*)g_PS2glContext.pCBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[0];
    pQuad = (quad*)g_PS2glContext.pCBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[1];
    pQuad = (quad*)g_PS2glContext.pTBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[0];
    pQuad = (quad*)g_PS2glContext.pTBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[1];
    g_PS2glContext.iBufCount++;
    if (g_PS2glContext.iBufCount >= g_PS2glContext.iBufLimit)
    {
        if (g_PS2glContext.eBeginMode == 7)
            PS2glAssembleQuads();
        PS2glFlushBuffer(0);
    }
    (*g_PS2glContext.pVBuf)[0] = x1;
    (*g_PS2glContext.pVBuf)[1] = y2;
    (*g_PS2glContext.pVBuf)[2] = 0.0f;
    (*g_PS2glContext.pVBuf++)[3] = 1.0f;
    pQuad = (quad*)g_PS2glContext.pNBuf++;
    *pQuad = *(quad*)g_PS2glContext.vcurNormal;
    pQuad = (quad*)g_PS2glContext.pCBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[0];
    pQuad = (quad*)g_PS2glContext.pCBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[1];
    pQuad = (quad*)g_PS2glContext.pTBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[0];
    pQuad = (quad*)g_PS2glContext.pTBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[1];
    g_PS2glContext.iBufCount++;
    if (g_PS2glContext.eBeginMode == 7)
        PS2glAssembleQuads();
    PS2glFlushBuffer(1);
    g_PS2glContext.bInBeginEndPair = 0;
}

void impPS2glRectd(double x1, double y1, double x2, double y2)
{
    quad* pQuad;
    impPS2glBegin(9);
    if (g_PS2glContext.iBufCount >= g_PS2glContext.iBufLimit)
    {
        if (g_PS2glContext.eBeginMode == 7)
            PS2glAssembleQuads();
        PS2glFlushBuffer(0);
    }
    (*g_PS2glContext.pVBuf)[0] = (float)x1;
    (*g_PS2glContext.pVBuf)[1] = (float)y1;
    (*g_PS2glContext.pVBuf)[2] = 0.0f;
    (*g_PS2glContext.pVBuf++)[3] = 1.0f;
    pQuad = (quad*)g_PS2glContext.pNBuf++;
    *pQuad = *(quad*)g_PS2glContext.vcurNormal;
    pQuad = (quad*)g_PS2glContext.pCBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[0];
    pQuad = (quad*)g_PS2glContext.pCBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[1];
    pQuad = (quad*)g_PS2glContext.pTBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[0];
    pQuad = (quad*)g_PS2glContext.pTBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[1];
    g_PS2glContext.iBufCount++;
    if (g_PS2glContext.iBufCount >= g_PS2glContext.iBufLimit)
    {
        if (g_PS2glContext.eBeginMode == 7)
            PS2glAssembleQuads();
        PS2glFlushBuffer(0);
    }
    (*g_PS2glContext.pVBuf)[0] = (float)x2;
    (*g_PS2glContext.pVBuf)[1] = (float)y1;
    (*g_PS2glContext.pVBuf)[2] = 0.0f;
    (*g_PS2glContext.pVBuf++)[3] = 1.0f;
    pQuad = (quad*)g_PS2glContext.pNBuf++;
    *pQuad = *(quad*)g_PS2glContext.vcurNormal;
    pQuad = (quad*)g_PS2glContext.pCBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[0];
    pQuad = (quad*)g_PS2glContext.pCBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[1];
    pQuad = (quad*)g_PS2glContext.pTBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[0];
    pQuad = (quad*)g_PS2glContext.pTBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[1];
    g_PS2glContext.iBufCount++;
    if (g_PS2glContext.iBufCount >= g_PS2glContext.iBufLimit)
    {
        if (g_PS2glContext.eBeginMode == 7)
            PS2glAssembleQuads();
        PS2glFlushBuffer(0);
    }
    (*g_PS2glContext.pVBuf)[0] = (float)x2;
    (*g_PS2glContext.pVBuf)[1] = (float)y2;
    (*g_PS2glContext.pVBuf)[2] = 0.0f;
    (*g_PS2glContext.pVBuf++)[3] = 1.0f;
    pQuad = (quad*)g_PS2glContext.pNBuf++;
    *pQuad = *(quad*)g_PS2glContext.vcurNormal;
    pQuad = (quad*)g_PS2glContext.pCBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[0];
    pQuad = (quad*)g_PS2glContext.pCBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[1];
    pQuad = (quad*)g_PS2glContext.pTBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[0];
    pQuad = (quad*)g_PS2glContext.pTBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[1];
    g_PS2glContext.iBufCount++;
    if (g_PS2glContext.iBufCount >= g_PS2glContext.iBufLimit)
    {
        if (g_PS2glContext.eBeginMode == 7)
            PS2glAssembleQuads();
        PS2glFlushBuffer(0);
    }
    (*g_PS2glContext.pVBuf)[0] = (float)x1;
    (*g_PS2glContext.pVBuf)[1] = (float)y2;
    (*g_PS2glContext.pVBuf)[2] = 0.0f;
    (*g_PS2glContext.pVBuf++)[3] = 1.0f;
    pQuad = (quad*)g_PS2glContext.pNBuf++;
    *pQuad = *(quad*)g_PS2glContext.vcurNormal;
    pQuad = (quad*)g_PS2glContext.pCBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[0];
    pQuad = (quad*)g_PS2glContext.pCBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[1];
    pQuad = (quad*)g_PS2glContext.pTBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[0];
    pQuad = (quad*)g_PS2glContext.pTBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[1];
    g_PS2glContext.iBufCount++;
    if (g_PS2glContext.eBeginMode == 7)
        PS2glAssembleQuads();
    PS2glFlushBuffer(1);
    g_PS2glContext.bInBeginEndPair = 0;
}

void impPS2glRectf(float x1, float y1, float x2, float y2)
{
    quad* pQuad;
    impPS2glBegin(9);
    if (g_PS2glContext.iBufCount >= g_PS2glContext.iBufLimit)
    {
        if (g_PS2glContext.eBeginMode == 7)
            PS2glAssembleQuads();
        PS2glFlushBuffer(0);
    }
    (*g_PS2glContext.pVBuf)[0] = x1;
    (*g_PS2glContext.pVBuf)[1] = y1;
    (*g_PS2glContext.pVBuf)[2] = 0.0f;
    (*g_PS2glContext.pVBuf++)[3] = 1.0f;
    pQuad = (quad*)g_PS2glContext.pNBuf++;
    *pQuad = *(quad*)g_PS2glContext.vcurNormal;
    pQuad = (quad*)g_PS2glContext.pCBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[0];
    pQuad = (quad*)g_PS2glContext.pCBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[1];
    pQuad = (quad*)g_PS2glContext.pTBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[0];
    pQuad = (quad*)g_PS2glContext.pTBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[1];
    g_PS2glContext.iBufCount++;
    if (g_PS2glContext.iBufCount >= g_PS2glContext.iBufLimit)
    {
        if (g_PS2glContext.eBeginMode == 7)
            PS2glAssembleQuads();
        PS2glFlushBuffer(0);
    }
    (*g_PS2glContext.pVBuf)[0] = x2;
    (*g_PS2glContext.pVBuf)[1] = y1;
    (*g_PS2glContext.pVBuf)[2] = 0.0f;
    (*g_PS2glContext.pVBuf++)[3] = 1.0f;
    pQuad = (quad*)g_PS2glContext.pNBuf++;
    *pQuad = *(quad*)g_PS2glContext.vcurNormal;
    pQuad = (quad*)g_PS2glContext.pCBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[0];
    pQuad = (quad*)g_PS2glContext.pCBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[1];
    pQuad = (quad*)g_PS2glContext.pTBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[0];
    pQuad = (quad*)g_PS2glContext.pTBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[1];
    g_PS2glContext.iBufCount++;
    if (g_PS2glContext.iBufCount >= g_PS2glContext.iBufLimit)
    {
        if (g_PS2glContext.eBeginMode == 7)
            PS2glAssembleQuads();
        PS2glFlushBuffer(0);
    }
    (*g_PS2glContext.pVBuf)[0] = x2;
    (*g_PS2glContext.pVBuf)[1] = y2;
    (*g_PS2glContext.pVBuf)[2] = 0.0f;
    (*g_PS2glContext.pVBuf++)[3] = 1.0f;
    pQuad = (quad*)g_PS2glContext.pNBuf++;
    *pQuad = *(quad*)g_PS2glContext.vcurNormal;
    pQuad = (quad*)g_PS2glContext.pCBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[0];
    pQuad = (quad*)g_PS2glContext.pCBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[1];
    pQuad = (quad*)g_PS2glContext.pTBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[0];
    pQuad = (quad*)g_PS2glContext.pTBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[1];
    g_PS2glContext.iBufCount++;
    if (g_PS2glContext.iBufCount >= g_PS2glContext.iBufLimit)
    {
        if (g_PS2glContext.eBeginMode == 7)
            PS2glAssembleQuads();
        PS2glFlushBuffer(0);
    }
    (*g_PS2glContext.pVBuf)[0] = x1;
    (*g_PS2glContext.pVBuf)[1] = y2;
    (*g_PS2glContext.pVBuf)[2] = 0.0f;
    (*g_PS2glContext.pVBuf++)[3] = 1.0f;
    pQuad = (quad*)g_PS2glContext.pNBuf++;
    *pQuad = *(quad*)g_PS2glContext.vcurNormal;
    pQuad = (quad*)g_PS2glContext.pCBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[0];
    pQuad = (quad*)g_PS2glContext.pCBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[1];
    pQuad = (quad*)g_PS2glContext.pTBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[0];
    pQuad = (quad*)g_PS2glContext.pTBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[1];
    g_PS2glContext.iBufCount++;
    if (g_PS2glContext.eBeginMode == 7)
        PS2glAssembleQuads();
    PS2glFlushBuffer(1);
    g_PS2glContext.bInBeginEndPair = 0;
}

void impPS2glRecti(int x1, int y1, int x2, int y2)
{
    quad* pQuad;
    impPS2glBegin(9);
    if (g_PS2glContext.iBufCount >= g_PS2glContext.iBufLimit)
    {
        if (g_PS2glContext.eBeginMode == 7)
            PS2glAssembleQuads();
        PS2glFlushBuffer(0);
    }
    (*g_PS2glContext.pVBuf)[0] = (float)x1;
    (*g_PS2glContext.pVBuf)[1] = (float)y1;
    (*g_PS2glContext.pVBuf)[2] = 0.0f;
    (*g_PS2glContext.pVBuf++)[3] = 1.0f;
    pQuad = (quad*)g_PS2glContext.pNBuf++;
    *pQuad = *(quad*)g_PS2glContext.vcurNormal;
    pQuad = (quad*)g_PS2glContext.pCBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[0];
    pQuad = (quad*)g_PS2glContext.pCBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[1];
    pQuad = (quad*)g_PS2glContext.pTBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[0];
    pQuad = (quad*)g_PS2glContext.pTBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[1];
    g_PS2glContext.iBufCount++;
    if (g_PS2glContext.iBufCount >= g_PS2glContext.iBufLimit)
    {
        if (g_PS2glContext.eBeginMode == 7)
            PS2glAssembleQuads();
        PS2glFlushBuffer(0);
    }
    (*g_PS2glContext.pVBuf)[0] = (float)x2;
    (*g_PS2glContext.pVBuf)[1] = (float)y1;
    (*g_PS2glContext.pVBuf)[2] = 0.0f;
    (*g_PS2glContext.pVBuf++)[3] = 1.0f;
    pQuad = (quad*)g_PS2glContext.pNBuf++;
    *pQuad = *(quad*)g_PS2glContext.vcurNormal;
    pQuad = (quad*)g_PS2glContext.pCBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[0];
    pQuad = (quad*)g_PS2glContext.pCBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[1];
    pQuad = (quad*)g_PS2glContext.pTBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[0];
    pQuad = (quad*)g_PS2glContext.pTBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[1];
    g_PS2glContext.iBufCount++;
    if (g_PS2glContext.iBufCount >= g_PS2glContext.iBufLimit)
    {
        if (g_PS2glContext.eBeginMode == 7)
            PS2glAssembleQuads();
        PS2glFlushBuffer(0);
    }
    (*g_PS2glContext.pVBuf)[0] = (float)x2;
    (*g_PS2glContext.pVBuf)[1] = (float)y2;
    (*g_PS2glContext.pVBuf)[2] = 0.0f;
    (*g_PS2glContext.pVBuf++)[3] = 1.0f;
    pQuad = (quad*)g_PS2glContext.pNBuf++;
    *pQuad = *(quad*)g_PS2glContext.vcurNormal;
    pQuad = (quad*)g_PS2glContext.pCBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[0];
    pQuad = (quad*)g_PS2glContext.pCBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[1];
    pQuad = (quad*)g_PS2glContext.pTBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[0];
    pQuad = (quad*)g_PS2glContext.pTBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[1];
    g_PS2glContext.iBufCount++;
    if (g_PS2glContext.iBufCount >= g_PS2glContext.iBufLimit)
    {
        if (g_PS2glContext.eBeginMode == 7)
            PS2glAssembleQuads();
        PS2glFlushBuffer(0);
    }
    (*g_PS2glContext.pVBuf)[0] = (float)x1;
    (*g_PS2glContext.pVBuf)[1] = (float)y2;
    (*g_PS2glContext.pVBuf)[2] = 0.0f;
    (*g_PS2glContext.pVBuf++)[3] = 1.0f;
    pQuad = (quad*)g_PS2glContext.pNBuf++;
    *pQuad = *(quad*)g_PS2glContext.vcurNormal;
    pQuad = (quad*)g_PS2glContext.pCBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[0];
    pQuad = (quad*)g_PS2glContext.pCBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[1];
    pQuad = (quad*)g_PS2glContext.pTBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[0];
    pQuad = (quad*)g_PS2glContext.pTBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[1];
    g_PS2glContext.iBufCount++;
    if (g_PS2glContext.eBeginMode == 7)
        PS2glAssembleQuads();
    PS2glFlushBuffer(1);
    g_PS2glContext.bInBeginEndPair = 0;
}

void impPS2glRects(short x1, short y1, short x2, short y2)
{
    quad* pQuad;
    impPS2glBegin(9);
    if (g_PS2glContext.iBufCount >= g_PS2glContext.iBufLimit)
    {
        if (g_PS2glContext.eBeginMode == 7)
            PS2glAssembleQuads();
        PS2glFlushBuffer(0);
    }
    (*g_PS2glContext.pVBuf)[0] = (float)x1;
    (*g_PS2glContext.pVBuf)[1] = (float)y1;
    (*g_PS2glContext.pVBuf)[2] = 0.0f;
    (*g_PS2glContext.pVBuf++)[3] = 1.0f;
    pQuad = (quad*)g_PS2glContext.pNBuf++;
    *pQuad = *(quad*)g_PS2glContext.vcurNormal;
    pQuad = (quad*)g_PS2glContext.pCBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[0];
    pQuad = (quad*)g_PS2glContext.pCBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[1];
    pQuad = (quad*)g_PS2glContext.pTBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[0];
    pQuad = (quad*)g_PS2glContext.pTBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[1];
    g_PS2glContext.iBufCount++;
    if (g_PS2glContext.iBufCount >= g_PS2glContext.iBufLimit)
    {
        if (g_PS2glContext.eBeginMode == 7)
            PS2glAssembleQuads();
        PS2glFlushBuffer(0);
    }
    (*g_PS2glContext.pVBuf)[0] = (float)x2;
    (*g_PS2glContext.pVBuf)[1] = (float)y1;
    (*g_PS2glContext.pVBuf)[2] = 0.0f;
    (*g_PS2glContext.pVBuf++)[3] = 1.0f;
    pQuad = (quad*)g_PS2glContext.pNBuf++;
    *pQuad = *(quad*)g_PS2glContext.vcurNormal;
    pQuad = (quad*)g_PS2glContext.pCBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[0];
    pQuad = (quad*)g_PS2glContext.pCBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[1];
    pQuad = (quad*)g_PS2glContext.pTBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[0];
    pQuad = (quad*)g_PS2glContext.pTBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[1];
    g_PS2glContext.iBufCount++;
    if (g_PS2glContext.iBufCount >= g_PS2glContext.iBufLimit)
    {
        if (g_PS2glContext.eBeginMode == 7)
            PS2glAssembleQuads();
        PS2glFlushBuffer(0);
    }
    (*g_PS2glContext.pVBuf)[0] = (float)x2;
    (*g_PS2glContext.pVBuf)[1] = (float)y2;
    (*g_PS2glContext.pVBuf)[2] = 0.0f;
    (*g_PS2glContext.pVBuf++)[3] = 1.0f;
    pQuad = (quad*)g_PS2glContext.pNBuf++;
    *pQuad = *(quad*)g_PS2glContext.vcurNormal;
    pQuad = (quad*)g_PS2glContext.pCBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[0];
    pQuad = (quad*)g_PS2glContext.pCBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[1];
    pQuad = (quad*)g_PS2glContext.pTBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[0];
    pQuad = (quad*)g_PS2glContext.pTBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[1];
    g_PS2glContext.iBufCount++;
    if (g_PS2glContext.iBufCount >= g_PS2glContext.iBufLimit)
    {
        if (g_PS2glContext.eBeginMode == 7)
            PS2glAssembleQuads();
        PS2glFlushBuffer(0);
    }
    (*g_PS2glContext.pVBuf)[0] = (float)x1;
    (*g_PS2glContext.pVBuf)[1] = (float)y2;
    (*g_PS2glContext.pVBuf)[2] = 0.0f;
    (*g_PS2glContext.pVBuf++)[3] = 1.0f;
    pQuad = (quad*)g_PS2glContext.pNBuf++;
    *pQuad = *(quad*)g_PS2glContext.vcurNormal;
    pQuad = (quad*)g_PS2glContext.pCBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[0];
    pQuad = (quad*)g_PS2glContext.pCBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurColor[1];
    pQuad = (quad*)g_PS2glContext.pTBuf++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[0];
    pQuad = (quad*)g_PS2glContext.pTBuf_b++;
    *pQuad = *(quad*)g_PS2glContext.vacurTexCoords[1];
    g_PS2glContext.iBufCount++;
    if (g_PS2glContext.eBeginMode == 7)
        PS2glAssembleQuads();
    PS2glFlushBuffer(1);
    g_PS2glContext.bInBeginEndPair = 0;
}

void impPS2glColorMaterial(unsigned int face, unsigned int mode)
{
    g_PS2glContext.eColorMaterialFace = face;
    g_PS2glContext.eColorMaterialMode = mode;

    switch (mode)
    {
    case 0x1600:
        *g_PS2glContext.pnColorMatMasks = (*g_PS2glContext.pnColorMatMasks & 1) | 2;
        *g_PS2glContext.pnColorMatMasks = *g_PS2glContext.pnColorMatMasks | 0x20;
        break;
    case 0x1200:
        *g_PS2glContext.pnColorMatMasks = (*g_PS2glContext.pnColorMatMasks & 1) | 4;
        *g_PS2glContext.pnColorMatMasks = *g_PS2glContext.pnColorMatMasks | 0x20;
        break;
    case 0x1201:
        *g_PS2glContext.pnColorMatMasks = (*g_PS2glContext.pnColorMatMasks & 1) | 8;
        break;
    case 0x1602:
        *g_PS2glContext.pnColorMatMasks = (*g_PS2glContext.pnColorMatMasks & 1) | 0xC;
        *g_PS2glContext.pnColorMatMasks = *g_PS2glContext.pnColorMatMasks | 0x20;
        break;
    case 0x1202:
        *g_PS2glContext.pnColorMatMasks = (*g_PS2glContext.pnColorMatMasks & 1) | 0x10;
        break;
    }
}

void impPS2glMaterialf(unsigned int face, unsigned int pname, float param)
{
    if (pname == 0x1601) {
        switch (face) {
        case 0x408:
            g_PS2glContext.Materials[0].fShininess = param;
        case 0x405:
            g_PS2glContext.Materials[1].fShininess = param;
            break;
        case 0x404:
            g_PS2glContext.Materials[0].fShininess = param;
            break;
        }

        g_PS2glContext.bMaterialChanged = 1;
    }
}

void impPS2glMateriali(unsigned int face, unsigned int pname, int param)
{
    if (pname == 0x1601)
    {
        switch (face)
        {
            case 0x408:
                g_PS2glContext.Materials[0].fShininess = (float)param;
            case 0x405:
                g_PS2glContext.Materials[1].fShininess = (float)param;
                break;
            case 0x404:
                g_PS2glContext.Materials[0].fShininess = (float)param;
                break;
        }
        g_PS2glContext.bMaterialChanged = 1;
    }
}

void impPS2glMaterialfv(unsigned int face, unsigned int pname, float* params)
{
    tag_GLmaterial* pMaterial;

    if (face == 0x408) {
        impPS2glMaterialfv(0x404, pname, params);
        impPS2glMaterialfv(0x405, pname, params);
        return;
    }

    if (face == 0x404)
        pMaterial = &g_PS2glContext.Materials[0];
    else
        pMaterial = &g_PS2glContext.Materials[1];

    switch (pname) {
    case 0x1602: *(quad*)pMaterial->vDiffuse = *(quad*)params;
    case 0x1200: *(quad*)pMaterial->vAmbient = *(quad*)params; break;
    case 0x1201: *(quad*)pMaterial->vDiffuse = *(quad*)params; break;
    case 0x1202: *(quad*)pMaterial->vSpecular = *(quad*)params; break;
    case 0x1600: *(quad*)pMaterial->vEmission = *(quad*)params; break;
    case 0x1601:
        pMaterial->fShininess = params[0];
        break;
    case 0x1603:
        pMaterial->fAmbientIndex = params[0];
        pMaterial->fDiffuseIndex = params[1];
        pMaterial->fSpecularIndex = params[2];
        break;
    }

    g_PS2glContext.bMaterialChanged = 1;
}

void impPS2glMaterialiv(unsigned int face, unsigned int pname, int* params)
{
    int i;
    float fparams[4];

    for (i = 0; i < 4; i++)
    {
        fparams[i] = (float)params[i];
    }
    impPS2glMaterialfv(face, pname, fparams);
}

void impPS2glLightModelf(unsigned int pname, float param)
{
    switch (pname) {
    case 0xF00:
        g_PS2glContext.bLightModelDiffuseOnly = (param != 0.0f);
        break;
    case 0xB51:
        g_PS2glContext.bLocalViewer = (param != 0.0f);
        break;
    case 0xB52:
        g_PS2glContext.bLightModelTwoSide = (param != 0.0f);
        break;
    }

    g_PS2glContext.bLightsChanged = 1;
}

#pragma auto_inline on
void impPS2glLightModeli(unsigned int pname, int param)
{
    switch (pname) {
    case 0xF00:
        g_PS2glContext.bLightModelDiffuseOnly = (param != 0);
        break;
    case 0xB51:
        g_PS2glContext.bLocalViewer = (param != 0);
        break;
    case 0xB52:
        g_PS2glContext.bLightModelTwoSide = (param != 0);
        break;
    }

    g_PS2glContext.bLightsChanged = 1;
}
#pragma auto_inline reset

void impPS2glLightModelfv(unsigned int pname, float* params)
{
    switch (pname) {
    case 0xF00:
    case 0xB51:
    case 0xB52:
        impPS2glLightModeli(pname, (int)params[0]);
        break;
    case 0xB53:
        *(quad*)g_PS2glContext.vAmbient = *(quad*)params;
        break;
    }

    g_PS2glContext.bLightsChanged = 1;
}

void impPS2glLightModeliv(unsigned int pname, int* params)
{
    switch (pname) {
    case 0xF00:
        g_PS2glContext.bLightModelDiffuseOnly = (params[0] != 0);
        break;
    case 0xB51:
        g_PS2glContext.bLocalViewer = (params[0] != 0);
        break;
    case 0xB52:
        g_PS2glContext.bLightModelTwoSide = (params[0] != 0);
        break;
    case 0xB53: {
        float v[4] = { 0.0f, 0.0f, 0.0f, 0.0f };
        v[0] = (float)params[0] / 2147483648.0f;
        v[1] = (float)params[1] / 2147483648.0f;
        v[2] = (float)params[2] / 2147483648.0f;
        v[3] = (float)params[3] / 2147483648.0f;
        *(quad*)g_PS2glContext.vAmbient = *(quad*)v;
        break;
    }
    }

    g_PS2glContext.bLightsChanged = 1;
}

void impPS2glLightf(unsigned int light, unsigned int pname, float param)
{
    tag_GLlight* pLight;

    if (light < 0x4000 || light > 0x4008)
        return;
    {
        pLight = &g_PS2glContext.Lights[light - 0x4000];
        switch (pname)
        {
        case 0x1205:
            pLight->fSpotExponent = param;
            break;
        case 0x1206:
            pLight->fSpotCutoff = param;
            pLight->fCosCutoff = cos(param * 0.017453292f);
            break;
        case 0x1207:
            pLight->fConstantAttenuation = param;
            break;
        case 0x1208:
            pLight->fLinearAttenuation = param;
            break;
        case 0x1209:
            pLight->fQuadraticAttenuation = param;
            break;
        }
        g_PS2glContext.bLightsChanged = 1;
    }
}

void impPS2glLighti(unsigned int light, unsigned int pname, int param)
{
    impPS2glLightf(light, pname, (float)param);
}

void impPS2glLightfv(unsigned int light, unsigned int pname, float* params)
{
    unsigned char bDirectionalLight;
    float (*pVector)[4];
    tag_GLlight* pLight;
    static float vParams[4];

    if (light < 0x4000 || light > 0x4008)
        return;
    if ((unsigned int)params & 0xf)
        memcpy(vParams, params, 16);
    else
        *(quad*)vParams = *(quad*)params;
    pLight = &g_PS2glContext.Lights[light - 0x4000];
    switch (pname)
    {
    case 0x1200:
        *(quad*)pLight->vAmbient = *(quad*)vParams;
        break;
    case 0x1201:
        *(quad*)pLight->vDiffuse = *(quad*)vParams;
        break;
    case 0x1202:
        *(quad*)pLight->vSpecular = *(quad*)vParams;
        break;
    case 0x1203:
        vParams[3] = 0.0f;
        bDirectionalLight = vParams[3] == 0.0f;
        pVector = (float (*)[4])pLight->vPosition;
        sceVu0ApplyMatrix(*pVector, g_PS2glContext.ModelViewMatrix, vParams);
        if (bDirectionalLight)
            sceVu0Normalize(*pVector, *pVector);
        else
            sceVu0ScaleVector(*pVector, *pVector, 1.0f / (*pVector)[3]);
        break;
    case 0x1204:
        if (g_PS2glContext.bMatrixChanged)
            PS2glUpdateNormalMatrix();
        sceVu0ApplyMatrix(pLight->vDirection, g_PS2glContext.NormalMatrix, vParams);
        sceVu0Normalize(pLight->vDirection, pLight->vDirection);
        break;
    case 0x1205:
        pLight->fSpotExponent = vParams[0];
        break;
    case 0x1206:
        pLight->fSpotCutoff = vParams[0];
        pLight->fCosCutoff = cos(vParams[0] * 0.017453292f);
        break;
    case 0x1207:
        pLight->fConstantAttenuation = vParams[0];
        break;
    case 0x1208:
        pLight->fLinearAttenuation = vParams[0];
        break;
    case 0x1209:
        pLight->fQuadraticAttenuation = vParams[0];
        break;
    }
    g_PS2glContext.bLightsChanged = 1;
}

void impPS2glLightiv(unsigned int light, unsigned int pname, int* params)
{
    int i;
    float fparams[4];

    switch (pname)
    {
    case 0x1200:
    case 0x1201:
    case 0x1202:
    case 0x1203:
    case 0x1204:
        for (i = 0; i < 4; i++)
        {
            fparams[i] = (float)params[i];
        }
        impPS2glLightfv(light, pname, fparams);
        break;
    default:
        impPS2glLightf(light, pname, (float)params[0]);
    }
}

void impPS2glTexCoord1s(short s)
{
    g_PS2glContext.vacurTexCoords[0][0] = (float)s / 32767.0f;
    g_PS2glContext.vacurTexCoords[0][1] = 0.0f;
}

void impPS2glTexCoord1i(int s)
{
    g_PS2glContext.vacurTexCoords[0][0] = (float)s / 2147483648.0f;
    g_PS2glContext.vacurTexCoords[0][1] = 0.0f;
}

void impPS2glTexCoord1d(double s)
{
    g_PS2glContext.vacurTexCoords[0][0] = (float)s;
    g_PS2glContext.vacurTexCoords[0][1] = 0.0f;
}

void impPS2glTexCoord1f(float s)
{
    g_PS2glContext.vacurTexCoords[0][0] = s;
    g_PS2glContext.vacurTexCoords[0][1] = 0.0f;
}

void impPS2glTexCoord1sv(short* v)
{
    g_PS2glContext.vacurTexCoords[0][0] = (float)v[0] / 32767.0f;
    g_PS2glContext.vacurTexCoords[0][1] = 0.0f;
}

void impPS2glTexCoord1iv(int* v)
{
    g_PS2glContext.vacurTexCoords[0][0] = (float)v[0] / 2147483648.0f;
    g_PS2glContext.vacurTexCoords[0][1] = 0.0f;
}

void impPS2glTexCoord1dv(double* v)
{
    g_PS2glContext.vacurTexCoords[0][0] = (float)v[0];
    g_PS2glContext.vacurTexCoords[0][1] = 0.0f;
}

void impPS2glTexCoord1fv(float* v)
{
    g_PS2glContext.vacurTexCoords[0][0] = v[0];
    g_PS2glContext.vacurTexCoords[0][1] = 0.0f;
}

void impPS2glTexCoord2s(short s, short t)
{
    g_PS2glContext.vacurTexCoords[0][0] = (float)s / 32767.0f;
    g_PS2glContext.vacurTexCoords[0][1] = (float)t / 32767.0f;
}

void impPS2glTexCoord2i(int s, int t)
{
    g_PS2glContext.vacurTexCoords[0][0] = (float)s / 2147483648.0f;
    g_PS2glContext.vacurTexCoords[0][1] = (float)t / 2147483648.0f;
}

void impPS2glTexCoord2d(double s, double t)
{
    g_PS2glContext.vacurTexCoords[0][0] = (float)s;
    g_PS2glContext.vacurTexCoords[0][1] = (float)t;
}

void impPS2glTexCoord2f(float s, float t)
{
    g_PS2glContext.vacurTexCoords[0][0] = s;
    g_PS2glContext.vacurTexCoords[0][1] = t;
}

void impPS2glTexCoord2sv(short* v)
{
    float s, t;
    t = (float)v[1] / 32767.0f;
    s = (float)v[0] / 32767.0f;
    g_PS2glContext.vacurTexCoords[0][0] = s;
    g_PS2glContext.vacurTexCoords[0][1] = t;
}

void impPS2glTexCoord2iv(int* v)
{
    float s, t;
    t = (float)v[1] / 2147483648.0f;
    s = (float)v[0] / 2147483648.0f;
    g_PS2glContext.vacurTexCoords[0][0] = s;
    g_PS2glContext.vacurTexCoords[0][1] = t;
}

void impPS2glTexCoord2dv(double* v)
{
    float s, t;
    t = (float)v[1];
    s = (float)v[0];
    g_PS2glContext.vacurTexCoords[0][0] = s;
    g_PS2glContext.vacurTexCoords[0][1] = t;
}

void impPS2glTexCoord2fv(float* v)
{
    float t = v[1], s = v[0];
    g_PS2glContext.vacurTexCoords[0][0] = s;
    g_PS2glContext.vacurTexCoords[0][1] = t;
}

void impPS2glTexCoord3s(short s, short t, short r)
{
    g_PS2glContext.vacurTexCoords[0][0] = (float)s / 32767.0f;
    g_PS2glContext.vacurTexCoords[0][1] = (float)t / 32767.0f;
    g_PS2glContext.vacurTexCoords[0][2] = (float)r / 32767.0f;
}

void impPS2glTexCoord3i(int s, int t, int r)
{
    g_PS2glContext.vacurTexCoords[0][0] = (float)s / 2147483648.0f;
    g_PS2glContext.vacurTexCoords[0][1] = (float)t / 2147483648.0f;
    g_PS2glContext.vacurTexCoords[0][2] = (float)r / 2147483648.0f;
}

void impPS2glTexCoord3d(double s, double t, double r)
{
    g_PS2glContext.vacurTexCoords[0][0] = (float)s;
    g_PS2glContext.vacurTexCoords[0][1] = (float)t;
    g_PS2glContext.vacurTexCoords[0][2] = (float)r;
}

void impPS2glTexCoord3f(float s, float t, float r)
{
    g_PS2glContext.vacurTexCoords[0][0] = s;
    g_PS2glContext.vacurTexCoords[0][1] = t;
    g_PS2glContext.vacurTexCoords[0][2] = r;
}

void impPS2glTexCoord3sv(short* v)
{
    float s, t, r;
    r = (float)v[2] / 32767.0f;
    t = (float)v[1] / 32767.0f;
    s = (float)v[0] / 32767.0f;
    g_PS2glContext.vacurTexCoords[0][0] = s;
    g_PS2glContext.vacurTexCoords[0][1] = t;
    g_PS2glContext.vacurTexCoords[0][2] = r;
}

void impPS2glTexCoord3iv(int* v)
{
    float s, t, r;
    r = (float)v[2] / 2147483648.0f;
    t = (float)v[1] / 2147483648.0f;
    s = (float)v[0] / 2147483648.0f;
    g_PS2glContext.vacurTexCoords[0][0] = s;
    g_PS2glContext.vacurTexCoords[0][1] = t;
    g_PS2glContext.vacurTexCoords[0][2] = r;
}

void impPS2glTexCoord3dv(double* v)
{
    float s, t, r;
    r = (float)v[2];
    t = (float)v[1];
    s = (float)v[0];
    g_PS2glContext.vacurTexCoords[0][0] = s;
    g_PS2glContext.vacurTexCoords[0][1] = t;
    g_PS2glContext.vacurTexCoords[0][2] = r;
}

void impPS2glTexCoord3fv(float* v)
{
    float s, t, r;
    r = v[2];
    t = v[1];
    s = v[0];
    g_PS2glContext.vacurTexCoords[0][0] = s;
    g_PS2glContext.vacurTexCoords[0][1] = t;
    g_PS2glContext.vacurTexCoords[0][2] = r;
}

void impPS2glTexCoord4s(short s, short t, short r, short q)
{
    g_PS2glContext.vacurTexCoords[0][0] = (float)s / 32767.0f;
    g_PS2glContext.vacurTexCoords[0][1] = (float)t / 32767.0f;
    g_PS2glContext.vacurTexCoords[0][2] = (float)r / 32767.0f;
    g_PS2glContext.vacurTexCoords[0][3] = (float)q / 32767.0f;
}

void impPS2glTexCoord4i(int s, int t, int r, int q)
{
    g_PS2glContext.vacurTexCoords[0][0] = (float)s / 2147483648.0f;
    g_PS2glContext.vacurTexCoords[0][1] = (float)t / 2147483648.0f;
    g_PS2glContext.vacurTexCoords[0][2] = (float)r / 2147483648.0f;
    g_PS2glContext.vacurTexCoords[0][3] = (float)q / 2147483648.0f;
}

void impPS2glTexCoord4d(double s, double t, double r, double q)
{
    g_PS2glContext.vacurTexCoords[0][0] = (float)s;
    g_PS2glContext.vacurTexCoords[0][1] = (float)t;
    g_PS2glContext.vacurTexCoords[0][2] = (float)r;
    g_PS2glContext.vacurTexCoords[0][3] = (float)q;
}

void impPS2glTexCoord4f(float s, float t, float r, float q)
{
    g_PS2glContext.vacurTexCoords[0][0] = s;
    g_PS2glContext.vacurTexCoords[0][1] = t;
    g_PS2glContext.vacurTexCoords[0][2] = r;
    g_PS2glContext.vacurTexCoords[0][3] = q;
}

void impPS2glTexCoord4sv(short* v)
{
    float s, t, r, q;
    q = (float)v[3] / 32767.0f;
    r = (float)v[2] / 32767.0f;
    t = (float)v[1] / 32767.0f;
    s = (float)v[0] / 32767.0f;
    g_PS2glContext.vacurTexCoords[0][0] = s;
    g_PS2glContext.vacurTexCoords[0][1] = t;
    g_PS2glContext.vacurTexCoords[0][2] = r;
    g_PS2glContext.vacurTexCoords[0][3] = q;
}

void impPS2glTexCoord4iv(int* v)
{
    float s, t, r, q;
    q = (float)v[3] / 2147483648.0f;
    r = (float)v[2] / 2147483648.0f;
    t = (float)v[1] / 2147483648.0f;
    s = (float)v[0] / 2147483648.0f;
    g_PS2glContext.vacurTexCoords[0][0] = s;
    g_PS2glContext.vacurTexCoords[0][1] = t;
    g_PS2glContext.vacurTexCoords[0][2] = r;
    g_PS2glContext.vacurTexCoords[0][3] = q;
}

void impPS2glTexCoord4dv(double* v)
{
    float s, t, r, q;
    q = (float)v[3];
    r = (float)v[2];
    t = (float)v[1];
    s = (float)v[0];
    g_PS2glContext.vacurTexCoords[0][0] = s;
    g_PS2glContext.vacurTexCoords[0][1] = t;
    g_PS2glContext.vacurTexCoords[0][2] = r;
    g_PS2glContext.vacurTexCoords[0][3] = q;
}

void impPS2glTexCoord4fv(float* v)
{
    *(quad*)g_PS2glContext.pvcurTextCoord = *(quad*)v;
}

void impPS2glMultiTexCoord1sARB(unsigned int texture, short s)
{
    g_PS2glContext.vacurTexCoords[texture][0] = (float)s / 32767.0f;
    g_PS2glContext.vacurTexCoords[texture][1] = 0.0f;
}

void impPS2glMultiTexCoord1iARB(unsigned int texture, int s)
{
    g_PS2glContext.vacurTexCoords[texture][0] = (float)s / 2147483648.0f;
    g_PS2glContext.vacurTexCoords[texture][1] = 0.0f;
}

void impPS2glMultiTexCoord1dARB(unsigned int texture, double s)
{
    g_PS2glContext.vacurTexCoords[texture][0] = (float)s;
    g_PS2glContext.vacurTexCoords[texture][1] = 0.0f;
}

void impPS2glMultiTexCoord1fARB(unsigned int texture, float s)
{
    g_PS2glContext.vacurTexCoords[texture][0] = s;
    g_PS2glContext.vacurTexCoords[texture][1] = 0.0f;
}

void impPS2glMultiTexCoord1svARB(unsigned int texture, short* v)
{
    g_PS2glContext.vacurTexCoords[texture][0] = (float)v[0] / 32767.0f;
    g_PS2glContext.vacurTexCoords[texture][1] = 0.0f;
}

void impPS2glMultiTexCoord1ivARB(unsigned int texture, int* v)
{
    g_PS2glContext.vacurTexCoords[texture][0] = (float)v[0] / 2147483648.0f;
    g_PS2glContext.vacurTexCoords[texture][1] = 0.0f;
}

void impPS2glMultiTexCoord1dvARB(unsigned int texture, double* v)
{
    g_PS2glContext.vacurTexCoords[texture][0] = (float)v[0];
    g_PS2glContext.vacurTexCoords[texture][1] = 0.0f;
}

void impPS2glMultiTexCoord1fvARB(unsigned int texture, float* v)
{
    g_PS2glContext.vacurTexCoords[texture][0] = v[0];
    g_PS2glContext.vacurTexCoords[texture][1] = 0.0f;
}

void impPS2glMultiTexCoord2sARB(unsigned int texture, short s, short t)
{
    g_PS2glContext.vacurTexCoords[texture][0] = (float)s / 32767.0f;
    g_PS2glContext.vacurTexCoords[texture][1] = (float)t / 32767.0f;
}

void impPS2glMultiTexCoord2iARB(unsigned int texture, int s, int t)
{
    g_PS2glContext.vacurTexCoords[texture][0] = (float)s / 2147483648.0f;
    g_PS2glContext.vacurTexCoords[texture][1] = (float)t / 2147483648.0f;
}

void impPS2glMultiTexCoord2dARB(unsigned int texture, double s, double t)
{
    g_PS2glContext.vacurTexCoords[texture][0] = (float)s;
    g_PS2glContext.vacurTexCoords[texture][1] = (float)t;
}

void impPS2glMultiTexCoord2fARB(unsigned int texture, float s, float t)
{
    g_PS2glContext.vacurTexCoords[texture][0] = s;
    g_PS2glContext.vacurTexCoords[texture][1] = t;
}

void impPS2glMultiTexCoord2svARB(unsigned int texture, short* v)
{
    float s, t;
    t = (float)v[1] / 32767.0f;
    s = (float)v[0] / 32767.0f;
    g_PS2glContext.vacurTexCoords[texture][0] = s;
    g_PS2glContext.vacurTexCoords[texture][1] = t;
}

void impPS2glMultiTexCoord2ivARB(unsigned int texture, int* v)
{
    float s, t;
    t = (float)v[1] / 2147483648.0f;
    s = (float)v[0] / 2147483648.0f;
    g_PS2glContext.vacurTexCoords[texture][0] = s;
    g_PS2glContext.vacurTexCoords[texture][1] = t;
}

void impPS2glMultiTexCoord2dvARB(unsigned int texture, double* v)
{
    float s, t;
    t = (float)v[1];
    s = (float)v[0];
    g_PS2glContext.vacurTexCoords[texture][0] = s;
    g_PS2glContext.vacurTexCoords[texture][1] = t;
}

void impPS2glMultiTexCoord2fvARB(unsigned int texture, float* v)
{
    float t = v[1], s = v[0];
    g_PS2glContext.vacurTexCoords[texture][0] = s;
    g_PS2glContext.vacurTexCoords[texture][1] = t;
}

void impPS2glMultiTexCoord3sARB(unsigned int texture, short s, short t, short r)
{
    g_PS2glContext.vacurTexCoords[texture][0] = (float)s / 32767.0f;
    g_PS2glContext.vacurTexCoords[texture][1] = (float)t / 32767.0f;
    g_PS2glContext.vacurTexCoords[texture][2] = (float)r / 32767.0f;
}

void impPS2glMultiTexCoord3iARB(unsigned int texture, int s, int t, int r)
{
    g_PS2glContext.vacurTexCoords[texture][0] = (float)s / 2147483648.0f;
    g_PS2glContext.vacurTexCoords[texture][1] = (float)t / 2147483648.0f;
    g_PS2glContext.vacurTexCoords[texture][2] = (float)r / 2147483648.0f;
}

void impPS2glMultiTexCoord3dARB(unsigned int texture, double s, double t, double r)
{
    g_PS2glContext.vacurTexCoords[texture][0] = (float)s;
    g_PS2glContext.vacurTexCoords[texture][1] = (float)t;
    g_PS2glContext.vacurTexCoords[texture][2] = (float)r;
}

void impPS2glMultiTexCoord3fARB(unsigned int texture, float s, float t, float r)
{
    g_PS2glContext.vacurTexCoords[texture][0] = s;
    g_PS2glContext.vacurTexCoords[texture][1] = t;
    g_PS2glContext.vacurTexCoords[texture][2] = r;
}

void impPS2glMultiTexCoord3svARB(unsigned int texture, short* v)
{
    float s, t, r;
    r = (float)v[2] / 32767.0f;
    t = (float)v[1] / 32767.0f;
    s = (float)v[0] / 32767.0f;
    g_PS2glContext.vacurTexCoords[texture][0] = s;
    g_PS2glContext.vacurTexCoords[texture][1] = t;
    g_PS2glContext.vacurTexCoords[texture][2] = r;
}

void impPS2glMultiTexCoord3ivARB(unsigned int texture, int* v)
{
    float s, t, r;
    r = (float)v[2] / 2147483648.0f;
    t = (float)v[1] / 2147483648.0f;
    s = (float)v[0] / 2147483648.0f;
    g_PS2glContext.vacurTexCoords[texture][0] = s;
    g_PS2glContext.vacurTexCoords[texture][1] = t;
    g_PS2glContext.vacurTexCoords[texture][2] = r;
}

void impPS2glMultiTexCoord3dvARB(unsigned int texture, double* v)
{
    float s, t, r;
    r = (float)v[2];
    t = (float)v[1];
    s = (float)v[0];
    g_PS2glContext.vacurTexCoords[texture][0] = s;
    g_PS2glContext.vacurTexCoords[texture][1] = t;
    g_PS2glContext.vacurTexCoords[texture][2] = r;
}

void impPS2glMultiTexCoord3fvARB(unsigned int texture, float* v)
{
    float s, t, r;
    r = v[2];
    t = v[1];
    s = v[0];
    g_PS2glContext.vacurTexCoords[texture][0] = s;
    g_PS2glContext.vacurTexCoords[texture][1] = t;
    g_PS2glContext.vacurTexCoords[texture][2] = r;
}

void impPS2glMultiTexCoord4sARB(unsigned int texture, short s, short t, short r, short q)
{
    g_PS2glContext.vacurTexCoords[texture][0] = (float)s / 32767.0f;
    g_PS2glContext.vacurTexCoords[texture][1] = (float)t / 32767.0f;
    g_PS2glContext.vacurTexCoords[texture][2] = (float)r / 32767.0f;
    g_PS2glContext.vacurTexCoords[texture][3] = (float)q / 32767.0f;
}

void impPS2glMultiTexCoord4iARB(unsigned int texture, int s, int t, int r, int q)
{
    g_PS2glContext.vacurTexCoords[texture][0] = (float)s / 2147483648.0f;
    g_PS2glContext.vacurTexCoords[texture][1] = (float)t / 2147483648.0f;
    g_PS2glContext.vacurTexCoords[texture][2] = (float)r / 2147483648.0f;
    g_PS2glContext.vacurTexCoords[texture][3] = (float)q / 2147483648.0f;
}

void impPS2glMultiTexCoord4dARB(unsigned int texture, double s, double t, double r, double q)
{
    g_PS2glContext.vacurTexCoords[texture][0] = (float)s;
    g_PS2glContext.vacurTexCoords[texture][1] = (float)t;
    g_PS2glContext.vacurTexCoords[texture][2] = (float)r;
    g_PS2glContext.vacurTexCoords[texture][3] = (float)q;
}

void impPS2glMultiTexCoord4fARB(unsigned int texture, float s, float t, float r, float q)
{
    g_PS2glContext.vacurTexCoords[texture][0] = s;
    g_PS2glContext.vacurTexCoords[texture][1] = t;
    g_PS2glContext.vacurTexCoords[texture][2] = r;
    g_PS2glContext.vacurTexCoords[texture][3] = q;
}

void impPS2glMultiTexCoord4svARB(unsigned int texture, short* v)
{
    float s, t, r, q;
    q = (float)v[3] / 32767.0f;
    r = (float)v[2] / 32767.0f;
    t = (float)v[1] / 32767.0f;
    s = (float)v[0] / 32767.0f;
    g_PS2glContext.vacurTexCoords[texture][0] = s;
    g_PS2glContext.vacurTexCoords[texture][1] = t;
    g_PS2glContext.vacurTexCoords[texture][2] = r;
    g_PS2glContext.vacurTexCoords[texture][3] = q;
}

void impPS2glMultiTexCoord4ivARB(unsigned int texture, int* v)
{
    float s, t, r, q;
    q = (float)v[3] / 2147483648.0f;
    r = (float)v[2] / 2147483648.0f;
    t = (float)v[1] / 2147483648.0f;
    s = (float)v[0] / 2147483648.0f;
    g_PS2glContext.vacurTexCoords[texture][0] = s;
    g_PS2glContext.vacurTexCoords[texture][1] = t;
    g_PS2glContext.vacurTexCoords[texture][2] = r;
    g_PS2glContext.vacurTexCoords[texture][3] = q;
}

void impPS2glMultiTexCoord4dvARB(unsigned int texture, double* v)
{
    float s, t, r, q;
    q = (float)v[3];
    r = (float)v[2];
    t = (float)v[1];
    s = (float)v[0];
    g_PS2glContext.vacurTexCoords[texture][0] = s;
    g_PS2glContext.vacurTexCoords[texture][1] = t;
    g_PS2glContext.vacurTexCoords[texture][2] = r;
    g_PS2glContext.vacurTexCoords[texture][3] = q;
}

void impPS2glMultiTexCoord4fvARB(unsigned int texture, float* v)
{
    *(quad*)g_PS2glContext.pvcurTextCoord = *(quad*)v;
}

void impPS2glClipPlane(unsigned int plane, double* equation)
{
    if ((plane < 0x3000) || (plane >= 0x3000 + g_PS2glContext.iMaxClipPlanes))
        return;
    *(quad*)g_PS2glContext.avClipPlane[plane - 0x3000] = *(quad*)equation;
}

void impPS2glGetClipPlane(unsigned int plane, double* equation)
{
    if ((plane < 0x3000) || (plane >= 0x3000 + g_PS2glContext.iMaxClipPlanes))
        return;
    *(quad*)equation = *(quad*)g_PS2glContext.avClipPlane[plane - 0x3000];
}

void PS2glAssembleQuads(void)
{
    float (*pV)[4];
    float (*pV1)[4];
    float (*pN)[4];
    float (*pN1)[4];
    float (*pC)[4];
    float (*pC1)[4];
    float (*pT)[4];
    float (*pT1)[4];
    float (*pC_b)[4];
    float (*pC1_b)[4];
    float (*pT_b)[4];
    float (*pT1_b)[4];
    int iQuadCount;
    int I;
    iQuadCount = g_PS2glContext.iBufCount >> 2;
    if (g_PS2glContext.pVBuf < g_PS2glContext.pVBuf1) {
        pV = g_PS2glContext.pVBuf0;
        pN = g_PS2glContext.pNBuf0;
        pC = g_PS2glContext.pCBuf0;
        pT = g_PS2glContext.pTBuf0;
        pC_b = g_PS2glContext.pCBuf0_b;
        pT_b = g_PS2glContext.pTBuf0_b;
    } else {
        pV = g_PS2glContext.pVBuf1;
        pN = g_PS2glContext.pNBuf1;
        pC = g_PS2glContext.pCBuf1;
        pT = g_PS2glContext.pTBuf1;
        pC_b = g_PS2glContext.pCBuf1_b;
        pT_b = g_PS2glContext.pTBuf1_b;
    }
    pV1 = pV + iQuadCount * 6;
    pN1 = pN + iQuadCount * 6;
    pC1 = pC + iQuadCount * 6;
    pT1 = pT + iQuadCount * 6;
    pC1_b = pC_b + iQuadCount * 6;
    pT1_b = pT_b + iQuadCount * 6;
    pV += g_PS2glContext.iBufCount;
    pN += g_PS2glContext.iBufCount;
    pC += g_PS2glContext.iBufCount;
    pT += g_PS2glContext.iBufCount;
    pC_b += g_PS2glContext.iBufCount;
    pT_b += g_PS2glContext.iBufCount;
#define COPY6(d, s) *(quad*)&(d)[-1] = *(quad*)&(s)[-1]; *(quad*)&(d)[-2] = *(quad*)&(s)[-2]; *(quad*)&(d)[-4] = *(quad*)&(s)[-1]; *(quad*)&(d)[-3] = *(quad*)&(s)[-3]; *(quad*)&(d)[-5] = *(quad*)&(s)[-3]; *(quad*)&(d)[-6] = *(quad*)&(s)[-4];
    for (I = 0; I < iQuadCount; I++) {
        COPY6(pV1, pV)
        if (g_PS2glContext.nLightBits & 0x400) { COPY6(pN1, pN) } else { COPY6(pC1, pC) COPY6(pC1_b, pC_b) }
        COPY6(pT1, pT)
        COPY6(pT1_b, pT_b)
        pV1 -= 6;
        pN1 -= 6;
        pC1 -= 6;
        pT1 -= 6;
        pC1_b -= 6;
        pT1_b -= 6;
        pV -= 4;
        pN -= 4;
        pC -= 4;
        pT -= 4;
        pC_b -= 4;
        pT_b -= 4;
    }
#undef COPY6
    g_PS2glContext.iBufCount = iQuadCount * 6;
}
