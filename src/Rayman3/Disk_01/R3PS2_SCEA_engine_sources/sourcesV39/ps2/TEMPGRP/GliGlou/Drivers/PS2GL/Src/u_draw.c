/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\Drivers\PS2GL\Src\u_draw.c */

#include "r3/SECT.h"
#include "r3/SAI.h"
#include "r3/CINE.h"
#include <stddef.h>
#include "r3/COL.h"
#include "r3/DNM.h"
#include "r3/FIL.h"
#include "r3/GMT.h"
#include "r3/HIE.h"
#include "r3/IPT.h"
#include "r3/MOR.h"
#include "r3/WP.h"
#include "r3/PS2GL.h"
#include "r3/MTH3DVec.h"
#include "r3/PS2GLInline.h"

typedef struct AI_tdstMind_ AI_tdstMind_;
typedef struct WP_tdstListOfArc_ WP_tdstListOfArc_;
typedef struct _SND_tdstBlockEvent _SND_tdstBlockEvent;
typedef struct tdstDynam_ tdstDynam_;
typedef struct tdstSuperObjectLinks_ tdstSuperObjectLinks_;
typedef struct anon_0 anon_0;
typedef struct anon_1 anon_1;
typedef struct anon_2 anon_2;
typedef struct anon_3 anon_3;
typedef struct anon_4 anon_4;
typedef struct anon_17 anon_17;
typedef struct tagGLprimbuf tagGLprimbuf;
typedef struct anon_5 anon_5;
typedef struct anon_14 anon_14;
typedef struct anon_22 anon_22;
typedef struct anon_40 anon_40;
typedef struct anon_10 anon_10;
typedef struct anon_9 anon_9;
typedef struct anon_7 anon_7;
typedef struct anon_39 anon_39;
typedef struct anon_29 anon_29;
typedef struct anon_13 anon_13;
typedef struct anon_15 anon_15;
typedef struct anon_19 anon_19;
typedef struct anon_16 anon_16;
typedef struct anon_24 anon_24;
typedef struct anon_26 anon_26;
typedef struct anon_8 anon_8;
typedef struct anon_18 anon_18;
typedef struct anon_34 anon_34;
typedef struct anon_32 anon_32;
typedef struct anon_20 anon_20;
typedef struct anon_6 anon_6;
typedef struct anon_21 anon_21;
typedef struct anon_42 anon_42;
typedef struct anon_12 anon_12;
typedef struct anon_23 anon_23;
typedef struct anon_37 anon_37;
typedef struct anon_11 anon_11;
typedef struct anon_28 anon_28;
typedef struct anon_36 anon_36;
typedef struct anon_41 anon_41;
typedef struct anon_33 anon_33;
typedef struct anon_38 anon_38;
typedef struct anon_25 anon_25;
typedef union anon_27 anon_27;
typedef struct tagGScontext tagGScontext;
typedef struct anon_30 anon_30;
typedef struct anon_35 anon_35;
typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct Triangle_Disp_ Triangle_Disp_;
typedef struct GLI_SpecificPS2GL_Structure_ GLI_SpecificPS2GL_Structure_;
typedef struct GLI_g_PS2GL_ShadowVolume_ GLI_g_PS2GL_ShadowVolume_;
typedef struct tagListData tagListData;
typedef struct tagGsLoadImage tagGsLoadImage;
typedef struct anon_31 anon_31;
typedef struct tagGsSetTex tagGsSetTex;
typedef struct tagGLcontext tagGLcontext;

struct anon_0 {
    unsigned int ID; /* +0x0 */
    unsigned int IDMSK; /* +0x4 */
};

struct anon_1 {
    float vObjectBS[4]; /* +0x0 */
    unsigned char bFinalCompile; /* +0x10 */
    unsigned int mode; /* +0x14 */
    tagGLprimbuf* pPrimBuf; /* +0x18 */
};

struct anon_2 {
    unsigned long TBP1 : 14; /* bit 0, byte +0x0 */
    unsigned long TBW1 : 6; /* bit 14, byte +0x0 */
    unsigned long TBP2 : 14; /* bit 20, byte +0x0 */
    unsigned long TBW2 : 6; /* bit 34, byte +0x0 */
    unsigned long TBP3 : 14; /* bit 40, byte +0x0 */
    unsigned long TBW3 : 6; /* bit 54, byte +0x0 */
    unsigned long pad60 : 4; /* bit 60, byte +0x0 */
};

struct anon_3 {
    unsigned long U : 14; /* bit 0, byte +0x0 */
    unsigned long pad14 : 2; /* bit 14, byte +0x0 */
    unsigned long V : 14; /* bit 16, byte +0x0 */
    unsigned long pad30 : 34; /* bit 30, byte +0x0 */
};

struct anon_4 {
    unsigned long CLAMP : 1; /* bit 0, byte +0x0 */
    unsigned long pad01 : 63; /* bit 1, byte +0x0 */
};

struct anon_17 {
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
    anon_17 tagGif; /* +0x30 */
    int vData[4]; /* +0x40 */
};

struct anon_5 {
    unsigned long OFX : 16; /* bit 0, byte +0x0 */
    unsigned long pad16 : 16; /* bit 16, byte +0x0 */
    unsigned long OFY : 16; /* bit 32, byte +0x0 */
    unsigned long pad48 : 16; /* bit 48, byte +0x0 */
};

struct anon_14 {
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

struct anon_22 {
    unsigned int R : 8; /* bit 0, byte +0x0 */
    unsigned int G : 8; /* bit 8, byte +0x0 */
    unsigned int B : 8; /* bit 16, byte +0x0 */
    unsigned int A : 8; /* bit 24, byte +0x0 */
    float Q; /* +0x4 */
};

struct anon_40 {
    float S; /* +0x0 */
    float T; /* +0x4 */
};

struct anon_10 {
    unsigned long X : 16; /* bit 0, byte +0x0 */
    unsigned long Y : 16; /* bit 16, byte +0x0 */
    unsigned long Z : 24; /* bit 32, byte +0x0 */
    unsigned long F : 8; /* bit 56, byte +0x0 */
};

struct anon_9 {
    unsigned long X : 16; /* bit 0, byte +0x0 */
    unsigned long Y : 16; /* bit 16, byte +0x0 */
    unsigned long Z : 32; /* bit 32, byte +0x0 */
};

struct anon_7 {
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
    unsigned long WMS : 2; /* bit 0, byte +0x0 */
    unsigned long WMT : 2; /* bit 2, byte +0x0 */
    unsigned long MINU : 10; /* bit 4, byte +0x0 */
    unsigned long MAXU : 10; /* bit 14, byte +0x0 */
    unsigned long MINV : 10; /* bit 24, byte +0x0 */
    unsigned long MAXV : 10; /* bit 34, byte +0x0 */
    unsigned long pad44 : 20; /* bit 44, byte +0x0 */
};

struct anon_29 {
    unsigned long pad00 : 56; /* bit 0, byte +0x0 */
    unsigned long F : 8; /* bit 56, byte +0x0 */
};

struct anon_13 {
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

struct anon_15 {
    unsigned long pad00 : 20; /* bit 0, byte +0x0 */
    unsigned long PSM : 6; /* bit 20, byte +0x0 */
    unsigned long pad26 : 11; /* bit 26, byte +0x0 */
    unsigned long CBP : 14; /* bit 37, byte +0x0 */
    unsigned long CPSM : 4; /* bit 51, byte +0x0 */
    unsigned long CSM : 1; /* bit 55, byte +0x0 */
    unsigned long CSA : 5; /* bit 56, byte +0x0 */
    unsigned long CLD : 3; /* bit 61, byte +0x0 */
};

struct anon_19 {
    unsigned long AC : 1; /* bit 0, byte +0x0 */
    unsigned long pad01 : 63; /* bit 1, byte +0x0 */
};

struct anon_16 {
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
    unsigned char _extractor_padding_anon16[6]; /* +0x2..0x7 */
};

struct anon_24 {
    unsigned long CBW : 6; /* bit 0, byte +0x0 */
    unsigned long COU : 6; /* bit 6, byte +0x0 */
    unsigned long COV : 10; /* bit 12, byte +0x0 */
    unsigned long pad22 : 42; /* bit 22, byte +0x0 */
};

struct anon_26 {
    unsigned long MSK : 2; /* bit 0, byte +0x0 */
    unsigned long pad02 : 62; /* bit 2, byte +0x0 */
};

struct anon_8 {
    unsigned long TBP4 : 14; /* bit 0, byte +0x0 */
    unsigned long TBW4 : 6; /* bit 14, byte +0x0 */
    unsigned long TBP5 : 14; /* bit 20, byte +0x0 */
    unsigned long TBW5 : 6; /* bit 34, byte +0x0 */
    unsigned long TBP6 : 14; /* bit 40, byte +0x0 */
    unsigned long TBW6 : 6; /* bit 54, byte +0x0 */
    unsigned long pad60 : 4; /* bit 60, byte +0x0 */
};

struct anon_18 {
    unsigned long TA0 : 8; /* bit 0, byte +0x0 */
    unsigned long pad08 : 7; /* bit 8, byte +0x0 */
    unsigned long AEM : 1; /* bit 15, byte +0x0 */
    unsigned long pad16 : 16; /* bit 16, byte +0x0 */
    unsigned long TA1 : 8; /* bit 32, byte +0x0 */
    unsigned long pad40 : 24; /* bit 40, byte +0x0 */
};

struct anon_34 {
    unsigned long FCR : 8; /* bit 0, byte +0x0 */
    unsigned long FCG : 8; /* bit 8, byte +0x0 */
    unsigned long FCB : 8; /* bit 16, byte +0x0 */
    unsigned long pad24 : 40; /* bit 24, byte +0x0 */
};

struct anon_32 {
    unsigned long SCAX0 : 11; /* bit 0, byte +0x0 */
    unsigned long pad11 : 5; /* bit 11, byte +0x0 */
    unsigned long SCAX1 : 11; /* bit 16, byte +0x0 */
    unsigned long pad27 : 5; /* bit 27, byte +0x0 */
    unsigned long SCAY0 : 11; /* bit 32, byte +0x0 */
    unsigned long pad43 : 5; /* bit 43, byte +0x0 */
    unsigned long SCAY1 : 11; /* bit 48, byte +0x0 */
    unsigned long pad59 : 5; /* bit 59, byte +0x0 */
};

struct anon_20 {
    unsigned long A : 2; /* bit 0, byte +0x0 */
    unsigned long B : 2; /* bit 2, byte +0x0 */
    unsigned long C : 2; /* bit 4, byte +0x0 */
    unsigned long D : 2; /* bit 6, byte +0x0 */
    unsigned long pad8 : 24; /* bit 8, byte +0x0 */
    unsigned long FIX : 8; /* bit 32, byte +0x0 */
    unsigned long pad40 : 24; /* bit 40, byte +0x0 */
};

struct anon_6 {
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

struct anon_21 {
    unsigned long DTHE : 1; /* bit 0, byte +0x0 */
    unsigned long pad01 : 63; /* bit 1, byte +0x0 */
};

struct anon_42 {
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

struct anon_12 {
    unsigned long PABE : 1; /* bit 0, byte +0x0 */
    unsigned long pad01 : 63; /* bit 1, byte +0x0 */
};

struct anon_23 {
    unsigned long FBA : 1; /* bit 0, byte +0x0 */
    unsigned long pad01 : 63; /* bit 1, byte +0x0 */
};

struct anon_37 {
    unsigned long FBP : 9; /* bit 0, byte +0x0 */
    unsigned long pad09 : 7; /* bit 9, byte +0x0 */
    unsigned long FBW : 6; /* bit 16, byte +0x0 */
    unsigned long pad22 : 2; /* bit 22, byte +0x0 */
    unsigned long PSM : 6; /* bit 24, byte +0x0 */
    unsigned long pad30 : 2; /* bit 30, byte +0x0 */
    unsigned long FBMSK : 32; /* bit 32, byte +0x0 */
};

struct anon_11 {
    unsigned long ZBP : 9; /* bit 0, byte +0x0 */
    unsigned long pad09 : 15; /* bit 9, byte +0x0 */
    unsigned long PSM : 4; /* bit 24, byte +0x0 */
    unsigned long pad28 : 4; /* bit 28, byte +0x0 */
    unsigned long ZMSK : 1; /* bit 32, byte +0x0 */
    unsigned long pad33 : 31; /* bit 33, byte +0x0 */
};

struct anon_28 {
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

struct anon_36 {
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

struct anon_41 {
    unsigned long RRW : 12; /* bit 0, byte +0x0 */
    unsigned long pad12 : 20; /* bit 12, byte +0x0 */
    unsigned long RRH : 12; /* bit 32, byte +0x0 */
    unsigned long pad44 : 20; /* bit 44, byte +0x0 */
};

struct anon_33 {
    unsigned long XDR : 2; /* bit 0, byte +0x0 */
    unsigned long pad02 : 62; /* bit 2, byte +0x0 */
};

struct anon_38 {
    unsigned int ID; /* +0x0 */
    unsigned int IDMSK; /* +0x4 */
};

struct anon_25 {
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

struct tagGScontext {
    anon_14 PRIM; /* +0x0 */
    anon_22 RGBAQ; /* +0x8 */
    anon_40 ST; /* +0x10 */
    anon_3 UV; /* +0x18 */
    anon_10 XYZF2; /* +0x20 */
    anon_9 XYZ2; /* +0x28 */
    anon_7 TEX0_1; /* +0x30 */
    anon_7 TEX0_2; /* +0x38 */
    anon_39 CLAMP_1; /* +0x40 */
    anon_39 CLAMP_2; /* +0x48 */
    anon_29 FOG; /* +0x50 */
    anon_10 XYZF3; /* +0x58 */
    anon_9 XYZ3; /* +0x60 */
    anon_13 TEX1_1; /* +0x68 */
    anon_13 TEX1_2; /* +0x70 */
    anon_15 TEX2_1; /* +0x78 */
    anon_15 TEX2_2; /* +0x80 */
    anon_5 XYOFFSET_1; /* +0x88 */
    anon_5 XYOFFSET_2; /* +0x90 */
    anon_19 PRMODECONT; /* +0x98 */
    anon_16 PRMODE; /* +0xa0 */
    anon_24 TEXCLUT; /* +0xa8 */
    anon_26 SCANMSK; /* +0xb0 */
    anon_2 MIPTBP1_1; /* +0xb8 */
    anon_2 MIPTBP1_2; /* +0xc0 */
    anon_8 MIPTBP2_1; /* +0xc8 */
    anon_8 MIPTBP2_2; /* +0xd0 */
    anon_18 TEXA; /* +0xd8 */
    anon_34 FOGCOL; /* +0xe0 */
    tagsceGsReg TEXFLUSH; /* +0xe8 */
    anon_32 SCISSOR_1; /* +0xf0 */
    anon_32 SCISSOR_2; /* +0xf8 */
    anon_20 ALPHA_1; /* +0x100 */
    anon_20 ALPHA_2; /* +0x108 */
    anon_6 DIMX; /* +0x110 */
    anon_21 DTHE; /* +0x118 */
    anon_4 COLCLAMP; /* +0x120 */
    anon_42 TEST_1; /* +0x128 */
    anon_42 TEST_2; /* +0x130 */
    anon_12 PABE; /* +0x138 */
    anon_23 FBA_1; /* +0x140 */
    anon_23 FBA_2; /* +0x148 */
    anon_37 FRAME_1; /* +0x150 */
    anon_37 FRAME_2; /* +0x158 */
    anon_11 ZBUF_1; /* +0x160 */
    anon_11 ZBUF_2; /* +0x168 */
    anon_28 BITBLTBUF; /* +0x170 */
    anon_36 TRXPOS; /* +0x178 */
    anon_41 TRXREG; /* +0x180 */
    anon_33 TRXDIR; /* +0x188 */
    tagsceGsReg HWREG; /* +0x190 */
    anon_38 SIGNAL; /* +0x198 */
    tagsceGsReg FINISH; /* +0x1a0 */
    anon_0 LABEL; /* +0x1a8 */
    anon_25 ModFlgs; /* +0x1b0 */
    anon_25 GlobalModFlgs; /* +0x1b8 */
    anon_27 PackageBuffer[518]; /* +0x1c0 */
    int iBufCount; /* +0x2220 */
    anon_27* pqCurrent; /* +0x2224 */
    anon_17* pCurTag; /* +0x2228 */
    signed char iRegs; /* +0x222c */
};

struct anon_30 {
    float stMat[2][2]; /* +0x0 */
    float stTrans[2]; /* +0x10 */
};

struct anon_35 {
    GLI_tdstTexture_* pst_Texture; /* +0x0 */
    char c_Operator; /* +0x4 */
    char c_ColorOperator; /* +0x5 */
    char c_UVSource; /* +0x6 */
    char c_Flags; /* +0x7 */
    unsigned int ulTextureProperties; /* +0x8 */
    anon_30 st_UVStaticPos; /* +0xc */
    anon_30 st_UVDynamicPos; /* +0x24 */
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
    anon_35 a_stMultiMaterial[4]; /* +0x88 */
};

struct Triangle_Disp_ {
    MTH4D_tdstVector_ Position[3]; /* +0x0 */
    float RGBAColor[4]; /* +0x30 */
};

struct GLI_SpecificPS2GL_Structure_ {
    unsigned int Flags; /* +0x0 */
    int pVertexArrayHandles; /* +0x4 */
    int glDisplayLists; /* +0x8 */
    unsigned short NbStages; /* +0xc */
    unsigned short WasOutlinedOrDynamicallyLit; /* +0xe */
    unsigned int LastFrame; /* +0x10 */
    MTH3D_tdstVector_ stMin; /* +0x14 */
    MTH3D_tdstVector_ stMax; /* +0x20 */
    unsigned int BoundingBoxValid; /* +0x2c */
    int pTempVAPos[4]; /* +0x30 */
    int pTempVAOther[4]; /* +0x40 */
    unsigned int SpriteGenArray; /* +0x50 */
};

struct GLI_g_PS2GL_ShadowVolume_ {
    float pWorldMatrix[16]; /* +0x0 */
    unsigned int FirstVertex; /* +0x40 */
    unsigned int LastVertex; /* +0x44 */
    unsigned int Pads[2]; /* +0x48 */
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

struct tagGsLoadImage {
    anon_17 gifTag; /* +0x0 */
    anon_28 bitbltbuf; /* +0x10 */
    long bitbltbufaddr; /* +0x18 */
    anon_36 trxpos; /* +0x20 */
    long trxposaddr; /* +0x28 */
    anon_41 trxreg; /* +0x30 */
    long trxregaddr; /* +0x38 */
    anon_33 trxdir; /* +0x40 */
    long trxdiraddr; /* +0x48 */
};

struct anon_31 {
    unsigned long pad00; /* +0x0 */
};

struct tagGsSetTex {
    anon_17 gifTag; /* +0x0 */
    anon_31 texflush; /* +0x10 */
    long texflushaddr; /* +0x18 */
    anon_7 tex0; /* +0x20 */
    long tex0addr; /* +0x28 */
    anon_13 tex1; /* +0x30 */
    long tex1addr; /* +0x38 */
    anon_2 miptbp1; /* +0x40 */
    long miptbp1addr; /* +0x48 */
    anon_8 miptbp2; /* +0x50 */
    long miptbp2addr; /* +0x58 */
    anon_39 clamp; /* +0x60 */
    long clampaddr; /* +0x68 */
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
    anon_17* pGifTagFan; /* +0x6bf8 */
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
    anon_17* pGifTagBuf0; /* +0x6c5c */
    anon_17* pGifTagBuf1; /* +0x6c60 */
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

unsigned int GLI_g_ProjMatrixHasChanged = 1;
int GLI_g_HasLightMap;
unsigned int GLI_g_CurrentStage;
int GLI_g_LastSuperObj;
int GLI_g_bWideScreenMode;
int g_LevelJeff;
int g_bDrawingBlackFrame;
int g_bUseAGOLights;
float GlobalAlphaVal = 1.0f;
unsigned int GLI_g_UseExternalVertexArray;
int GLI_g_DrawingSpriteGenerator;
int g_p_stRawRLIsForThisObject;
unsigned int GLI_g_ProjectionMode;
unsigned int GLI_g_NumberOfShadowVolumes;
unsigned int GLI_g_GlobalShadowNextPointSavedMax;
unsigned int MustStopToSeeStencil;
float g_LeftHandedIdentityMatrix[16] = {
    -1.0f, 0.0f, 0.0f, 0.0f,
    0.0f, 1.0f, 0.0f, 0.0f,
    0.0f, 0.0f, -1.0f, 0.0f,
    0.0f, 0.0f, 0.0f, 1.0f
};
unsigned int NbTrianglesToDisplay;
unsigned char ValMinus;
unsigned char ValPlus;
int bDrawShadow = 1;
unsigned int GLI_g_TextureMatrixIsIdentity;
unsigned int GLI_g_NbSpriteGensMax;
float GLI_g_SpriteGenNorme = 1000.0f;
float GLI_g_fCurrentCameraRatio = 4.0f / 3.0f;
float GLI_g_fCurrentCameraxAngle = 45.0f;
unsigned int GLI_g_ListOfDMADL_Current;
int BDisplayRay;
int g_b_IsRaining;
unsigned int GLI_g_NbSimpleShadows;
unsigned int GLI_g_SimpleShadowBegin;
int GLI_g_SimpleShadowMaterial;
float GLI_g_SimpleShadowsUVs[384][4];
float GLI_g_SimpleShadowsRLIs[384][4];
float GLI_g_SimpleShadowsPos[384][4];
unsigned int GLI_g_ListOfDMADL[100];
Triangle_Disp_ TrianglesToDisplay[1000];
unsigned int GLI_g_GlobalShadowNextPointSaved;
GLI_g_PS2GL_ShadowVolume_ GLI_g_TheShadowVolumes[2];
unsigned int GLI_g_xSaveDrawMsk;
MTH3D_tdstVector_ GLI_g_stYVect;
MTH3D_tdstVector_ GLI_g_stXVect;
GLD_tdstViewportAttributes_* g_p_stCurrentViewport;
tagGScontext g_gsContext;
tagGLcontext g_PS2glContext;
unsigned int SCT_g_DrawingMirrored;
float GLI_g_NegVect[4];
int GLI_g_HasVertexTransparency;
float GLI_BIG_GLOBALS_xGlobalAlpha;
void GLI_vAddShadowObject(float* p1, float* p2, float* p3, float* p4, GLI_tdstMaterial_* ShadowMat);
int GLI_BIG_GLOBALS_p_stObj;
unsigned int GLI_g_NbTransparentElements;
extern unsigned int NbElementComputed[];
int YRES;
int XRES;
float YRESf;
float XRESf;
float GLI_g_NearValue;
float GLI_g_FarValue;
unsigned int g_a2_ulSize[2];
int g_bCinemascopeOn;
int GLI_BIG_GLOBALS_hCurrentMaterial;
float light_ambient0[4];
char GLI_g_StereoVisionMode;
int GLI_g_ChristianSlaterMode;
int GLI_g_hVAContainer;
int GLI_g_CurrentSpriteGenFrame;
int GLI_g_CurrentSpriteGenIndex;
int Global_pCurrentActor;
int GLI_g_CurrentShadowVertexArrayBack;
int GLI_g_CurrentShadowVertexArrayFront;
int GLI_g_GlobalShadowColorArray;
unsigned int GLI_g_GlobalShadowNextPointBack;
unsigned int GLI_g_GlobalShadowNextPointFront;
float GLI_g_SDL_pNonInterpolatedCameraMatrix[4][4];
_GL_BUFFERINFO g_stBufferInfo;
void *(*PS2glAllocator64)(unsigned int);
int PS2glLiberator;
tdstEngineStructure_ g_stEngineStructure;

extern int g_bGLDBlockSwaping;
extern int g_bGLDSwapInProgress;
int GLD_bDeleteViewport(short hDev, short hVP);
int GLD_bDeleteDevice(short hDev);
void exit(int status);

/* Line 108 covers the whole teardown, so it was a single macro. */
#define GLD_M_vCloseAll()                \
    {                                    \
        GLD_bDeleteViewport(0, 0);       \
        g_bGLDBlockSwaping = 1;          \
        while (g_bGLDSwapInProgress)     \
            ;                            \
        GLD_bDeleteDevice(0);            \
    }

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void GLD_vCloseErr(void);
void GLI_v_DrawMirrorSuperObject(GLD_tdstViewportAttributes_* p_stVpt, HIE_tdstSuperObject_* _hSO);
void GLI_DRV_SendAllTransparentEITs(void);
void GLI_vDisplayAllShadows(void);
void GLI_SendShadowElementToViewport(int param0, GEO_tdstGeometricObject_* p_stObj);
void GLI_vInitSimpleShadowArrays(void);
void GLI_DRV_xSendElementTIToClip_TRIANGLES(void);
void GLI_CalculateBoundingBoxForElement(GEO_tdstElementIndexedTriangles_* p_stEIT, MTH3D_tdstVector_* p_stMin, MTH3D_tdstVector_* p_stMax);
void GLI_vDMASendTransparentObject(unsigned int DisplayList);
void GLI_vDMASendObject(unsigned int hSdl);
void GLI_vGet2DPercentPointFrom3DWorldPoint(GLD_tdstViewportAttributes_* p_stVpt, MTH3D_tdstVector_* pDestination2D, MTH3D_tdstVector_* pSource3D);
void GLI_vSetFIXFullScreenOrthoProjection(void);
void GLI_vSetFullScreenOrthoProjection(void);
void GLI_vInitGLProjectionMatrix(void);
void TakeCareOfCinemascopePS2(void);
void sceVu0ApplyMatrix(float* v0, float m[4][4], float* v1);
void PS2glGetFloatv(unsigned int pname, float* params);
void GLI_vReinitViewport(void);
void glFrustumf(float left, float right, float bottom, float top, float zNear, float zFar);
GLI_tdstTexture_* GLI_xRefreshAnimatedTextureIfNeeded(GLI_tdstMaterial_* hVisualMaterial);
void GLI_DRV_vSetCommonGLRenderStates(void);
void GLI_vResetTempList(void);
void GLI_vAllocateTempLists(void);
void GLI_vReinitFrame(unsigned int SwapBuffers);
void DisplayShadowVolumes(void);
void DrawTriangles(void);
void GLI_vAddShadowVolumeDisplayList(void);
void GLI_vRemoveScissors(void);
void GLI_vSetScissors(GLD_tdstViewportAttributes_* _p_stFixViewportAttr);
GLI_SpecificPS2GL_Structure_* GLI_pstGetSpecificStructureFromEIT(GEO_tdstElementIndexedTriangles_* p_stEIT);
GLI_SpecificPS2GL_Structure_* GLI_vAllocateSpecificStructure(unsigned int NbMultiTextureMaterials, GEO_tdstElementIndexedTriangles_* p_stEIT);

extern void SDL_UpdateFogs(unsigned int hSDL);
extern void SDL_Draw(unsigned int hSDL);

extern void PS2glMatrixMode(unsigned int mode);
extern void PS2glLoadIdentity(void);
extern void PS2glOrtho(float left, float right, float bottom, float top, float zNear, float zFar);
extern void PS2glScissor(int x, int y, int width, int height);
extern void impPS2glScissor(int x, int y, int width, int height);

extern void GLI_vClearSendMatStates(void);

extern void sceVu0MulMatrix(float dest[4][4], float left[4][4], float right[4][4]);

extern void GLI_xRefreshAnimatedTexture(GLI_tdstMaterial_* hMaterial);

extern void PS2glTexParameteri(unsigned int target, unsigned int pname, int param);
extern void PS2glColorMask(unsigned char red, unsigned char green, unsigned char blue, unsigned char alpha);
extern void PS2glDepthFunc(unsigned int func);
extern void PS2glCullFace(unsigned int mode);
extern void PS2glBlendFunc(unsigned int sfactor, unsigned int dfactor);
extern void PS2glDepthMask(unsigned char flag);
extern void PS2glTexEnvf(unsigned int target, unsigned int pname, float param);
extern void PS2glLightModelfv(unsigned int pname, float* params);
extern void PS2glLightModeli(unsigned int pname, int param);
extern void PS2glMateriali(unsigned int face, unsigned int pname, int param);
extern void PS2glLoadMatrixf(const float* m);
extern void PS2glBegin(unsigned int mode);
extern void PS2glEnd(void);
extern void PS2glColor4fv(const float* v);
extern void PS2glVertex4f(float x, float y, float z, float w);
extern void GLI_vInitGLProjectionMatrix(void);

extern void GLI_vReinitTempVertexArrays(void);
extern void GLI_vReinitSprites(void);
extern void GLIPS2_vReinitMatrixDeformations(void);
extern void VAC_ReinitForNewFrame(int hContainer);
extern void GLI_vRemovePointLightsAfterProcessing(void);

GLI_SpecificPS2GL_Structure_* GLI_vAllocateSpecificStructure(unsigned int NbMultiTextureMaterials, GEO_tdstElementIndexedTriangles_* p_stEIT)
{
    unsigned int i;
    GLI_SpecificPS2GL_Structure_* pTemp;
    pTemp = (GLI_SpecificPS2GL_Structure_*)PS2glAllocator64(0x60);
    pTemp->glDisplayLists = 0;
    pTemp->SpriteGenArray = 0;
    pTemp->pVertexArrayHandles = 0;
    pTemp->LastFrame = 0;
    pTemp->WasOutlinedOrDynamicallyLit = 0;
    if (GLI_BIG_GLOBALS_p_stObj) {
        GLI_CalculateBoundingBoxForElement(p_stEIT, &pTemp->stMin, &pTemp->stMax);
        pTemp->BoundingBoxValid = 1;
    }
    else {
        pTemp->BoundingBoxValid = 0;
    }
    pTemp->NbStages = NbMultiTextureMaterials;
    if (!NbMultiTextureMaterials) {
        NbMultiTextureMaterials++;
    }
    pTemp->glDisplayLists = (int)PS2glAllocator64((NbMultiTextureMaterials + 1) * sizeof(int));
    for (i = 0; i < NbMultiTextureMaterials + 1; i++) {
        ((int*)pTemp->glDisplayLists)[i] = 0;
    }
    pTemp->Flags = 15;
    p_stEIT->glDisplayList = (unsigned int)pTemp;
    return pTemp;
}

GLI_SpecificPS2GL_Structure_* GLI_pstGetSpecificStructureFromEIT(GEO_tdstElementIndexedTriangles_* p_stEIT)
{
    return (GLI_SpecificPS2GL_Structure_*)p_stEIT->glDisplayList;
}

void GLI_vSetScissors(GLD_tdstViewportAttributes_* _p_stFixViewportAttr)
{
    int x;
    int y;
    int width;
    int height;

    g_PS2glContext.nEnableBits |= 0x20;
    impPS2glScissor((int)g_PS2glContext.vScissorBox[0], (int)g_PS2glContext.vScissorBox[1], (int)g_PS2glContext.vScissorBox[2],
        (int)g_PS2glContext.vScissorBox[3]);
    PS2glInlineDisable(GL_DEPTH_TEST);

    x = _p_stFixViewportAttr->dwClipLeftInPix;
    y = _p_stFixViewportAttr->dwClipBottomInPix;

    width = _p_stFixViewportAttr->dwClipRightInPix - x;
    height = y - _p_stFixViewportAttr->dwClipTopInPix;

    x = x * XRES / 640;
    y = y * YRES / 480;
    width = width * XRES / 640;
    height = height * YRES / 480;
    PS2glScissor(x, YRES - y, width, height);
}

void GLI_vRemoveScissors(void)
{
    g_PS2glContext.nEnableBits &= ~0x20;
    g_gsContext.SCISSOR_1.SCAX0 = 0;
    g_gsContext.ModFlgs.SCISSOR_1_Modified = 1;
    g_gsContext.SCISSOR_1.SCAX1 = g_stBufferInfo.iScreenWidth - 1;
    g_gsContext.ModFlgs.SCISSOR_1_Modified = 1;
    g_gsContext.SCISSOR_1.SCAY0 = 0;
    g_gsContext.ModFlgs.SCISSOR_1_Modified = 1;
    if (g_PS2glContext.bFrameMode == 1) {
        g_gsContext.SCISSOR_1.SCAY1 = (g_stBufferInfo.iScreenHeight >> 1) - 1;
        g_gsContext.ModFlgs.SCISSOR_1_Modified = 1;
    } else {
        g_gsContext.SCISSOR_1.SCAY1 = g_stBufferInfo.iScreenHeight - 1;
        g_gsContext.ModFlgs.SCISSOR_1_Modified = 1;
    }
    PS2glInlineEnable(GL_DEPTH_TEST);
}

void GLI_vAddShadowVolumeDisplayList(void)
{
    GLI_g_NumberOfShadowVolumes++;
}

void DrawTriangles(void)
{
    union { int i; float f; } uW;
    unsigned int i;
    uW.i = 0x8000;
    GLI_vInitGLProjectionMatrix();
    PS2glMatrixMode(GL_MODELVIEW);
    PS2glLoadMatrixf((float*)GLI_g_SDL_pNonInterpolatedCameraMatrix);
    PS2glInlineEnable(GL_DEPTH_TEST);
    PS2glInlineDisable(GL_COLOR_MATERIAL);
    PS2glInlineDisable(GL_TEXTURE_2D);
    PS2glInlineDisable(GL_ALPHA_TEST);
    PS2glInlineDisable(GL_LIGHTING);
    PS2glInlineDisable(GL_FOG);
    PS2glInlineDisable(GL_CULL_FACE);
    PS2glColorMask(1, 1, 1, 0);
    PS2glDepthMask(0);
    PS2glInlineEnable(GL_BLEND);
    PS2glBlendFunc(GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA);
    PS2glBegin(GL_TRIANGLE_STRIP);
    for (i = 0; i < NbTrianglesToDisplay; i++) {
        Triangle_Disp_* pTri = &TrianglesToDisplay[i];
        PS2glColor4fv(pTri->RGBAColor);
        PS2glVertex4f(pTri->Position[0].xX, pTri->Position[0].xY, pTri->Position[0].xZ, uW.f);
        PS2glVertex4f(pTri->Position[1].xX, pTri->Position[1].xY, pTri->Position[1].xZ, uW.f);
        PS2glVertex4f(pTri->Position[2].xX, pTri->Position[2].xY, pTri->Position[2].xZ, 1.0f);
    }
    PS2glEnd();
    NbTrianglesToDisplay = 0;
}

extern void GLI_vSaveCurrentBackBuffer(void);
extern void AE_PostProcessShadow(void);
extern void SwapShadowBuffers(void);
extern void PS2glClearColor(float red, float green, float blue, float alpha);
extern void PS2glClear(unsigned int mask);
extern void PS2glColor3f(float red, float green, float blue);
extern void PS2glSetGsRegister(int reg, unsigned long data, unsigned long mask);
extern void PS2glNormalPointer(unsigned int type, int stride, void* ptr);
extern void PS2glTexCoordPointer(unsigned int size, unsigned int type, int stride, void* ptr);
extern void PS2glColorPointer(unsigned int size, unsigned int type, int stride, void* ptr);
extern void PS2glVertexPointer(unsigned int size, unsigned int type, int stride, void* ptr);
extern void PS2glDrawArrays(unsigned int mode, int first, unsigned int count);
inline void GLI_vClearCop0Register24(void);
void DisplayShadowVolumes(void)
{
    float CColor;
    unsigned int CountF;
    unsigned int CountB;

    DrawTriangles();

    CountF = GLI_g_GlobalShadowNextPointFront;
    if (GLI_g_GlobalShadowNextPointSavedMax < CountF) GLI_g_GlobalShadowNextPointSavedMax = CountF;
    CountB = GLI_g_GlobalShadowNextPointBack;
    if (GLI_g_GlobalShadowNextPointSavedMax < CountB) GLI_g_GlobalShadowNextPointSavedMax = CountB;

    GLI_g_GlobalShadowNextPointFront = 0;
    GLI_g_GlobalShadowNextPointBack = 0;

    if (!GLI_g_NumberOfShadowVolumes)
        return;

    if (!bDrawShadow)
    {
        GLI_g_NumberOfShadowVolumes = 0;
        return;
    }

    GLI_vClearCop0Register24();
    GLI_vSaveCurrentBackBuffer();

    GLI_vInitGLProjectionMatrix();
    PS2glMatrixMode(GL_MODELVIEW);
    PS2glLoadMatrixf(g_LeftHandedIdentityMatrix);

    PS2glInlineDisable(GL_TEXTURE_2D);
    PS2glInlineDisable(GL_FOG);
    PS2glInlineDisable(GL_ALPHA_TEST);
    PS2glInlineDisable(GL_LIGHTING);
    PS2glInlineEnable(GL_BLEND);
    PS2glInlineDisable(GL_CULL_FACE);

    g_PS2glContext.eClippingFunction = 3;
    PS2glColorMask(1, 1, 1, 0);
    PS2glInlineDisable(GL_DEPTH_TEST);
    PS2glDepthMask(0);
    PS2glSetGsRegister(0x46, 0, 0);
    g_PS2glContext.nEnableBits &= ~0x200;
    g_gsContext.DTHE.DTHE = 0;
    g_gsContext.ModFlgs.DTHE_Modified = 1;

    CColor = 0.47058827f;
    PS2glClearColor(CColor, CColor, CColor, CColor);
    PS2glClear(GL_COLOR_BUFFER_BIT);

    g_PS2glContext.uiFastPathBits = 1;
    if (g_PS2glContext.uiDmaOmitDataBits & 0x600) {
        *(int*)g_PS2glContext.pnColorMatMasks &= ~0x200;
        *(int*)g_PS2glContext.pnColorMatMasks &= ~0x100;
    }
    g_PS2glContext.uiDmaOmitDataBits = 0x111;

    PS2glInlineDisable(GL_DEPTH_TEST);
    PS2glNormalPointer(GL_FLOAT, -2, (void*)GLI_g_GlobalShadowColorArray);
    PS2glTexCoordPointer(CountF, GL_FLOAT, -2, (void*)GLI_g_GlobalShadowColorArray);
    PS2glColorPointer(CountF, GL_FLOAT, -2, (void*)GLI_g_GlobalShadowColorArray);
    PS2glVertexPointer(CountF, GL_FLOAT, -2, (void*)GLI_g_CurrentShadowVertexArrayFront);
    PS2glSetGsRegister(0x42, 0x800000068, 0);
    PS2glDrawArrays(GL_TRIANGLE_STRIP, 0, CountF);

    g_PS2glContext.usDontUpdateBits = 5;
    PS2glVertexPointer(CountB, GL_FLOAT, -2, (void*)GLI_g_CurrentShadowVertexArrayBack);
    PS2glSetGsRegister(0x42, 0xF800000068, 0);
    PS2glDrawArrays(GL_TRIANGLE_STRIP, 0, CountB);

    g_PS2glContext.usDontUpdateBits = 5;
    PS2glInlineEnable(GL_DEPTH_TEST);
    PS2glNormalPointer(GL_FLOAT, -2, (void*)GLI_g_GlobalShadowColorArray);
    PS2glTexCoordPointer(CountF, GL_FLOAT, -2, (void*)GLI_g_GlobalShadowColorArray);
    PS2glColorPointer(CountF, GL_FLOAT, -2, (void*)GLI_g_GlobalShadowColorArray);
    PS2glVertexPointer(CountF, GL_FLOAT, -2, (void*)GLI_g_CurrentShadowVertexArrayFront);
    PS2glSetGsRegister(0x42, 0xF800000068, 0);
    PS2glDrawArrays(GL_TRIANGLE_STRIP, 0, CountF);

    g_PS2glContext.usDontUpdateBits = 5;
    PS2glVertexPointer(CountB, GL_FLOAT, -2, (void*)GLI_g_CurrentShadowVertexArrayBack);
    PS2glSetGsRegister(0x42, 0x800000068, 0);
    PS2glDrawArrays(GL_TRIANGLE_STRIP, 0, CountB);

    g_PS2glContext.usDontUpdateBits = 0;
    if (g_PS2glContext.uiDmaOmitDataBits & 0x600) {
        *(int*)g_PS2glContext.pnColorMatMasks &= ~0x200;
        *(int*)g_PS2glContext.pnColorMatMasks &= ~0x100;
    }
    g_PS2glContext.uiDmaOmitDataBits = 0;
    PS2glSetGsRegister(0x46, 1, 0);
    PS2glColor3f(0.15f, 0.15f, 0.15f);
    PS2glColorMask(1, 1, 1, 0);
    AE_PostProcessShadow();
    GLI_vClearCop0Register24();
    SwapShadowBuffers();
}

void GLI_vReinitFrame(unsigned int SwapBuffers)
{
    GLI_g_ProjectionMode = 0;
    GLI_vReinitTempVertexArrays();
    GLI_g_TextureMatrixIsIdentity = 0;
    g_PS2glContext.usDontUpdateBits = 0;
    GLI_g_SimpleShadowBegin = 0;
    GLI_g_NbSimpleShadows = 0;
    GLI_vClearSendMatStates();
    Global_pCurrentActor = 0;
    GLI_g_CurrentSpriteGenIndex = 0;
    if (SwapBuffers) {
        GLI_g_CurrentSpriteGenFrame ^= 1;
        GLI_g_NumberOfShadowVolumes = 0;
        GLI_vReinitSprites();
        GLIPS2_vReinitMatrixDeformations();
        if (GLI_g_hVAContainer) { VAC_ReinitForNewFrame(GLI_g_hVAContainer); }
    }
    else {
        GLI_vRemovePointLightsAfterProcessing();
    }
}

void GLI_vAllocateTempLists(void)
{
}

void GLI_vResetTempList(void)
{
}

void GLI_DRV_vSetCommonGLRenderStates(void)
{
    if (GLI_g_ChristianSlaterMode) {
        PS2glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_NEAREST);
        PS2glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_NEAREST);
        PS2glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_NEAREST);
        PS2glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_NEAREST);
    }
    else {
        PS2glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_LINEAR);
        PS2glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_LINEAR_MIPMAP_NEAREST);
    }
    if (GLI_g_StereoVisionMode == 2) {
        PS2glColorMask(0, 1, 1, 0);
    }
    else if (GLI_g_StereoVisionMode == 1) {
        PS2glColorMask(1, 0, 0, 0);
    }
    PS2glDepthFunc(GL_LEQUAL);
    PS2glInlineDisable(GL_CULL_FACE);
    PS2glCullFace(GL_BACK);
    PS2glInlineEnable(GL_BLEND);
    PS2glBlendFunc(GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA);
    PS2glDepthMask(0);
    PS2glInlineEnable(GL_DEPTH_TEST);
    PS2glInlineDisable(GL_BLEND);
    PS2glInlineDisable(GL_ALPHA_TEST);
    PS2glTexEnvf(0x2300, 0x2200, 8448.0f);
    PS2glInlineDisable(GL_LIGHTING);
    PS2glLightModelfv(GL_LIGHT_MODEL_AMBIENT, light_ambient0);
    PS2glLightModeli(0xF00, 1);
    PS2glMateriali(0x404, 0x1601, 0xA);
    GLI_g_ProjectionMode = 0xffff;
    GLI_vClearSendMatStates();
    GLI_g_HasVertexTransparency = 0;
}

GLI_tdstTexture_* GLI_xRefreshAnimatedTextureIfNeeded(GLI_tdstMaterial_* hVisualMaterial)
{
    if (hVisualMaterial) {
        if (hVisualMaterial->lNumberOfDisplayNode > 1) {
            GLI_BIG_GLOBALS_hCurrentMaterial = (int)hVisualMaterial;
            GLI_xRefreshAnimatedTexture(hVisualMaterial);
        }
        return hVisualMaterial->p_stTexture;
    }
    return 0;
}

void glFrustumf(float left, float right, float bottom, float top, float zNear, float zFar)
{
    float m[4][4];
    float twonears = 2.0f * zNear;
    float oorminusl = 1.0f / (right - left);
    float ootminusb = 1.0f / (top - bottom);
    float oofminusn = 1.0f / (zFar - zNear);
    m[0][0] = twonears * oorminusl;
    m[1][0] = 0.0f;
    m[2][0] = (right + left) * oorminusl;
    m[3][0] = 0.0f;
    m[0][1] = 0.0f;
    m[1][1] = twonears * ootminusb;
    m[2][1] = (top + bottom) * ootminusb;
    m[3][1] = 0.0f;
    m[0][2] = 0.0f;
    m[1][2] = 0.0f;
    m[2][2] = -(zFar + zNear) * oofminusn;
    m[3][2] = -(twonears * zFar) * oofminusn;
    m[0][3] = 0.0f;
    m[1][3] = 0.0f;
    m[2][3] = -1.0f;
    m[3][3] = 0.0f;
    sceVu0MulMatrix(*g_PS2glContext.pCurMatrix, *g_PS2glContext.pCurMatrix, m);
    g_PS2glContext.bMatrixChanged = 1;
}

void GLI_vReinitViewport(void)
{
    GLI_DRV_vSetCommonGLRenderStates();
    GLI_g_ProjectionMode = 0xffff;
    GLI_vClearSendMatStates();
    GLI_g_LastSuperObj = 0;
    g_PS2glContext.usDontUpdateBits = 0;
}

extern void PS2glColor4f(float red, float green, float blue, float alpha);
extern void PS2glVertex2f(float x, float y);

void TakeCareOfCinemascopePS2(void)
{
    float Height;

    if (g_bCinemascopeOn) {
        Height = (100 - g_a2_ulSize[1]) / 2;

        PS2glMatrixMode(GL_PROJECTION);
        PS2glLoadIdentity();
        PS2glOrtho(0.0f, 100.0f, 100.0f, 0.0f, -1.0f, 1.0f);
        PS2glMatrixMode(GL_MODELVIEW);
        PS2glLoadIdentity();

        g_PS2glContext.nTextureEnableBits &= g_PS2glContext.iCurTextureSet == 0 ? ~0x2 : ~0x200;
        g_gsContext.PRMODE.TME = (g_PS2glContext.nTextureEnableBits & 0xF) ? 1 : 0;
        g_gsContext.ModFlgs.PRMODE_Modified = 1;
        PS2glInlineDisable(GL_DEPTH_TEST);
        PS2glInlineDisable(GL_LIGHTING);
        PS2glInlineDisable(GL_ALPHA_TEST);
        PS2glInlineEnable(GL_BLEND);
        PS2glInlineDisable(GL_FOG);

        PS2glBlendFunc(GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA);

        PS2glBegin(GL_TRIANGLES);
        PS2glColor4f(0.0f, 0.0f, 0.0f, 1.0f);

        PS2glVertex2f(0.0f, 0.0f);
        PS2glVertex2f(100.0f, Height);
        PS2glVertex2f(100.0f, 0.0f);

        PS2glVertex2f(0.0f, 0.0f);
        PS2glVertex2f(0.0f, Height);
        PS2glVertex2f(100.0f, Height);

        PS2glVertex2f(0.0f, 100.0f);
        PS2glVertex2f(100.0f, 100.0f);
        PS2glVertex2f(100.0f, Height = 100.0f - Height);

        PS2glVertex2f(0.0f, 100.0f);
        PS2glVertex2f(100.0f, Height);
        PS2glVertex2f(0.0f, Height);

        PS2glEnd();
    }
}

extern float tanf(float x);
extern void sceVu0CopyMatrix(float dest[4][4], float src[4][4]);
extern void PS2glBoundingSphereParameters(float fov, float aspect, float zNear, float zFar, float zNearTolerantCulling, float zFarTolerantCulling);

/* gluPerspective-style frustum: the guard-band frustum is scaled to the
   4096-wide GS area, then the real frustum is loaded. Inlined, so each use
   sits on one source line in retail. */
inline void GLI_vSetPerspective(float fovy, float aspect, float zNear, float zFar)
{
    float xmin, xmax, ymin, ymax, fXScale, fYScale;
    ymax = zNear * tanf(fovy * 0.0087266462f);
    ymin = -ymax;
    xmin = ymin * aspect;
    xmax = ymax * aspect;
    fXScale = 4096.0f / XRESf;
    fYScale = 4096.0f / YRESf;
    glFrustumf(xmin * fXScale, xmax * fXScale, ymin * fYScale, ymax * fYScale, zNear, zFar);
    sceVu0CopyMatrix(g_PS2glContext.GuardBandProjectionMatrix, *g_PS2glContext.pCurMatrix);
    PS2glLoadIdentity();
    glFrustumf(xmin, xmax, ymin, ymax, zNear, zFar);
    PS2glBoundingSphereParameters(fovy, aspect, zNear, zFar, 0.0f, 0.0f);
}

void GLI_vInitGLProjectionMatrix(void)
{
    float TransformedxAngle;
    float g_fCurrentRatio;
    float g_fxAngle;

    if (GLI_g_ProjectionMode == 1) {
        return;
    }
    GLI_g_ProjMatrixHasChanged = 1;
    g_fCurrentRatio = GLI_g_fCurrentCameraRatio;
    g_fxAngle = GLI_g_fCurrentCameraxAngle;
    if (g_bCinemascopeOn && g_a2_ulSize[1]) {
        g_fxAngle *= 100.0f / g_a2_ulSize[1];
    }
    PS2glMatrixMode(GL_PROJECTION);
    PS2glLoadIdentity();
    TransformedxAngle = 1.0f + (1.3333334f / g_fCurrentRatio - 1.0f);
    TransformedxAngle *= g_fxAngle;
    if (GLI_g_bWideScreenMode) {
        GLI_vSetPerspective(TransformedxAngle, 1.3f * g_fCurrentRatio, GLI_g_NearValue, GLI_g_FarValue);
    }
    else {
        GLI_vSetPerspective(TransformedxAngle, g_fCurrentRatio, GLI_g_NearValue, GLI_g_FarValue);
    }
    g_PS2glContext.nEnableBits |= 0x20;
    impPS2glScissor((int)g_PS2glContext.vScissorBox[0], (int)g_PS2glContext.vScissorBox[1], (int)g_PS2glContext.vScissorBox[2],
        (int)g_PS2glContext.vScissorBox[3]);
    PS2glScissor(0, 0, XRES, YRES);
    GLI_DRV_vSetCommonGLRenderStates();
    GLI_g_ProjectionMode = 1;
}

void GLI_vSetFullScreenOrthoProjection(void)
{
    float zFar = 1.0f;
    if (GLI_g_ProjectionMode == 2) {
        return;
    }
    GLI_g_ProjMatrixHasChanged = 1;
    PS2glInlineDisable(GL_LIGHTING);
    PS2glInlineDisable(GL_DEPTH_TEST);
    PS2glInlineDisable(GL_FOG);
    PS2glMatrixMode(GL_PROJECTION);
    PS2glLoadIdentity();
    PS2glOrtho(0.0f, 100.0f, 100.0f, 0.0f, -1.0f, zFar);
    PS2glMatrixMode(GL_TEXTURE);
    PS2glLoadIdentity();
    PS2glMatrixMode(GL_MODELVIEW);
    PS2glLoadIdentity();
    GLI_g_ProjectionMode = 2;
}

void GLI_vSetFIXFullScreenOrthoProjection(void)
{
    float zFar = 1.0f;
    if (GLI_g_ProjectionMode == 2) {
        return;
    }
    PS2glInlineDisable(GL_LIGHTING);
    PS2glInlineDisable(GL_DEPTH_TEST);
    PS2glInlineDisable(GL_FOG);
    PS2glMatrixMode(GL_PROJECTION);
    PS2glLoadIdentity();
    PS2glOrtho(0.0f, 100.0f, 100.0f, 0.0f, -1.0f, zFar);
    PS2glMatrixMode(GL_TEXTURE);
    PS2glLoadIdentity();
    PS2glMatrixMode(GL_MODELVIEW);
    PS2glLoadIdentity();
    GLI_g_ProjectionMode = 2;
}

/* Multiplies each column of a 4x4 matrix by a vector on VU0 (macro mode);
   the VU0 instructions have no C form. */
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

void GLI_vGet2DPercentPointFrom3DWorldPoint(GLD_tdstViewportAttributes_* p_stVpt, MTH3D_tdstVector_* pDestination2D, MTH3D_tdstVector_* pSource3D)
{
    float a16_fWorldMatrix[4][4];
    float a16_fProjectionMatrix[4][4];
    float a4_fWorldVector[4];
    float a4_fCameraVector[4];
    float fInv;

    PS2_M_vMulMatrixColumnsByVector((float (*)[4])&((GLI_tdstCamera_*)*(int*)p_stVpt->p_vSpecificToXD)->stMatrix.stTransformMatrix,
        GLI_g_NegVect, a16_fWorldMatrix);
    a16_fWorldMatrix[3][3] = 1.0f;

    a4_fWorldVector[0] = pSource3D->xX;
    a4_fWorldVector[1] = pSource3D->xY;
    a4_fWorldVector[2] = pSource3D->xZ;
    a4_fWorldVector[3] = 1.0f;

    sceVu0ApplyMatrix(a4_fCameraVector, a16_fWorldMatrix, a4_fWorldVector);

    GLI_g_ProjectionMode = 11;
    GLI_vInitGLProjectionMatrix();

    PS2glGetFloatv(0xba7, &a16_fProjectionMatrix[0][0]);

    sceVu0ApplyMatrix(a4_fCameraVector, a16_fProjectionMatrix, a4_fCameraVector);

    if (a4_fCameraVector[3] != 0.0f) {
        fInv = 1.0f / a4_fCameraVector[3];
        a4_fCameraVector[0] *= fInv;
        a4_fCameraVector[1] *= fInv;
    }

    pDestination2D->xX = 50.0f + 50.0f * a4_fCameraVector[0];
    pDestination2D->xY = 100.0f - (50.0f + 50.0f * a4_fCameraVector[1]);
    pDestination2D->xZ = a4_fCameraVector[2];
}

void GLI_vDMASendObject(unsigned int hSdl)
{
    SDL_UpdateFogs(hSdl);
    SDL_Draw(hSdl);
}

void GLI_vDMASendTransparentObject(unsigned int DisplayList)
{
    if (GLI_g_ListOfDMADL_Current < 100) {
        GLI_g_ListOfDMADL[GLI_g_ListOfDMADL_Current++] = DisplayList;
        SDL_UpdateFogs(DisplayList);
    }
}

void GLI_CalculateBoundingBoxForElement(GEO_tdstElementIndexedTriangles_* p_stEIT, MTH3D_tdstVector_* p_stMin, MTH3D_tdstVector_* p_stMax)
{
    MTH3D_tdstVector_* p_stPoints;
    unsigned int i;
    GEO_tdstTripledIndex_* p_stListOfFacesTripled;
    float X;
    float Y;
    float Z;
    p_stListOfFacesTripled = p_stEIT->d_stListOfFacesTripled;
    p_stPoints = ((GEO_tdstGeometricObject_*)GLI_BIG_GLOBALS_p_stObj)->d_stListOfPoints;
    X = p_stPoints[p_stListOfFacesTripled->a3_xIndex[0]].xX;
    Y = p_stPoints[p_stListOfFacesTripled->a3_xIndex[0]].xY;
    Z = p_stPoints[p_stListOfFacesTripled->a3_xIndex[0]].xZ;
    {
        float xMax;
        float yMax;
        float zMax;
        xMax = X;
        yMax = Y;
        zMax = Z;
        for (i = p_stEIT->xNbFaces; i > 0; i--) {
            MTH3D_tdstVector_* pV;
            float x, y, z;
            pV = &p_stPoints[p_stListOfFacesTripled->a3_xIndex[0]];
            x = pV->xX;
            y = pV->xY;
            z = pV->xZ;
            if (x < X) X = x;
            if (y < Y) Y = y;
            if (z < Z) Z = z;
            if (x > xMax) xMax = x;
            if (y > yMax) yMax = y;
            if (z > zMax) zMax = z;
            pV = &p_stPoints[p_stListOfFacesTripled->a3_xIndex[1]];
            x = pV->xX;
            y = pV->xY;
            z = pV->xZ;
            if (x < X) X = x;
            if (y < Y) Y = y;
            if (z < Z) Z = z;
            if (x > xMax) xMax = x;
            if (y > yMax) yMax = y;
            if (z > zMax) zMax = z;
            pV = &p_stPoints[p_stListOfFacesTripled->a3_xIndex[2]];
            x = pV->xX;
            y = pV->xY;
            z = pV->xZ;
            if (x < X) X = x;
            if (y < Y) Y = y;
            if (z < Z) Z = z;
            if (x > xMax) xMax = x;
            if (y > yMax) yMax = y;
            if (z > zMax) zMax = z;
            p_stListOfFacesTripled++;
        }
        MTH3D_M_vSetVectorElements(p_stMin, X, Y, Z);
        MTH3D_M_vSetVectorElements(p_stMax, xMax, yMax, zMax);
    }
}

void GLI_DRV_xSendElementTIToClip_TRIANGLES(void)
{
}

void GLI_vInitSimpleShadowArrays(void)
{
    unsigned int i;
    unsigned int idx;
    for (i = 0; i < 384; i++) {
        GLI_g_SimpleShadowsRLIs[i][0] = 127.0f;
        GLI_g_SimpleShadowsRLIs[i][1] = 127.0f;
        GLI_g_SimpleShadowsRLIs[i][2] = 127.0f;
        GLI_g_SimpleShadowsRLIs[i][3] = 127.0f;
        GLI_g_SimpleShadowsUVs[i][0] = 0.0f;
        GLI_g_SimpleShadowsUVs[i][1] = 0.0f;
        GLI_g_SimpleShadowsUVs[i][2] = 0.0f;
        GLI_g_SimpleShadowsUVs[i][3] = 0.0f;
        GLI_g_SimpleShadowsPos[i][0] = 0.0f;
        GLI_g_SimpleShadowsPos[i][1] = 0.0f;
        GLI_g_SimpleShadowsPos[i][2] = 0.0f;
        GLI_g_SimpleShadowsPos[i][3] = 1.0f;
    }
    for (i = 0; i < 64; i++) {
        idx = 6 * i;
        GLI_g_SimpleShadowsUVs[idx][0] = 0.0f;
        GLI_g_SimpleShadowsUVs[idx][1] = 0.0f;
        GLI_g_SimpleShadowsUVs[idx + 1][0] = 1.0f;
        GLI_g_SimpleShadowsUVs[idx + 1][1] = 0.0f;
        GLI_g_SimpleShadowsUVs[idx + 2][0] = 1.0f;
        GLI_g_SimpleShadowsUVs[idx + 2][1] = 1.0f;
        GLI_g_SimpleShadowsUVs[idx + 3][0] = 0.0f;
        GLI_g_SimpleShadowsUVs[idx + 3][1] = 0.0f;
        GLI_g_SimpleShadowsUVs[idx + 4][0] = 1.0f;
        GLI_g_SimpleShadowsUVs[idx + 4][1] = 1.0f;
        GLI_g_SimpleShadowsUVs[idx + 5][0] = 0.0f;
        GLI_g_SimpleShadowsUVs[idx + 5][1] = 1.0f;
    }
}

void GLI_vAddShadowObject(float* p1, float* p2, float* p3, float* p4, GLI_tdstMaterial_* ShadowMat)
{
    unsigned int i;

    i = GLI_g_NbSimpleShadows + GLI_g_SimpleShadowBegin;
    if (i < 64) {
        GLI_g_NbSimpleShadows++;
        GLI_g_SimpleShadowMaterial = (int)ShadowMat;
        GLI_g_SimpleShadowsPos[6 * i][0] = p1[0];
        GLI_g_SimpleShadowsPos[6 * i][1] = p1[1];
        GLI_g_SimpleShadowsPos[6 * i][2] = p1[2];
        GLI_g_SimpleShadowsPos[6 * i + 1][0] = p2[0];
        GLI_g_SimpleShadowsPos[6 * i + 1][1] = p2[1];
        GLI_g_SimpleShadowsPos[6 * i + 1][2] = p2[2];
        GLI_g_SimpleShadowsPos[6 * i + 2][0] = p3[0];
        GLI_g_SimpleShadowsPos[6 * i + 2][1] = p3[1];
        GLI_g_SimpleShadowsPos[6 * i + 2][2] = p3[2];
        GLI_g_SimpleShadowsPos[6 * i + 3][0] = p1[0];
        GLI_g_SimpleShadowsPos[6 * i + 3][1] = p1[1];
        GLI_g_SimpleShadowsPos[6 * i + 3][2] = p1[2];
        GLI_g_SimpleShadowsPos[6 * i + 4][0] = p3[0];
        GLI_g_SimpleShadowsPos[6 * i + 4][1] = p3[1];
        GLI_g_SimpleShadowsPos[6 * i + 4][2] = p3[2];
        GLI_g_SimpleShadowsPos[6 * i + 5][0] = p4[0];
        GLI_g_SimpleShadowsPos[6 * i + 5][1] = p4[1];
        GLI_g_SimpleShadowsPos[6 * i + 5][2] = p4[2];
    }
}

void GLI_SendShadowElementToViewport(int param0, GEO_tdstGeometricObject_* p_stObj)
{
    float* pVert;
    GLI_BIG_GLOBALS_xGlobalAlpha = 1.0f;
    pVert = (float*)p_stObj->d_stListOfPoints;
    GLI_vAddShadowObject(pVert, pVert + 3, pVert + 6, pVert + 9, **(GLI_tdstMaterial_***)p_stObj->d_stListOfElements);
}

extern void GLI_DRV_SendMaterialToViewport(GLI_tdstMaterial_* pMat);
extern void impPS2glColorPointer(unsigned int size, unsigned int type, int stride, void* ptr);
extern void WAT_vTest(float (*pPos)[4]);
void GLI_vDisplayAllShadows(void)
{
    float a16_fWorldMatrix[16];
    unsigned int NbVertices;
    float Temp[4];

    if (GLI_g_NbSimpleShadows)
    {
        GLI_BIG_GLOBALS_xGlobalAlpha = 1.0f;
        GLI_vClearSendMatStates();
        GLI_DRV_SendMaterialToViewport((GLI_tdstMaterial_*)GLI_g_SimpleShadowMaterial);
        g_PS2glContext.nTextureEnableBits |= (g_PS2glContext.iCurTextureSet == 0) ? 2 : 0x200;
        g_gsContext.PRMODE.TME = 1;
        g_gsContext.ModFlgs.PRMODE_Modified = 1;
        PS2glSetGsRegister(0x42, 0x8000000044, 0);

        GLI_vInitGLProjectionMatrix();
        PS2glMatrixMode(GL_MODELVIEW);

        PS2_M_vMulMatrixColumnsByVector((float (*)[4])&((GLI_tdstCamera_*)*(int*)g_p_stCurrentViewport->p_vSpecificToXD)->stMatrix.stTransformMatrix,
            GLI_g_NegVect, (float (*)[4])a16_fWorldMatrix);
        a16_fWorldMatrix[15] = 1.0f;
        PS2glLoadMatrixf(a16_fWorldMatrix);

        PS2glInlineDisable(GL_LIGHTING);

        NbVertices = GLI_g_NbSimpleShadows * 6;

        PS2glNormalPointer(GL_FLOAT, -2, GLI_g_SimpleShadowsRLIs[GLI_g_SimpleShadowBegin * 6]);
        PS2glTexCoordPointer(NbVertices, GL_FLOAT, -2, GLI_g_SimpleShadowsUVs[GLI_g_SimpleShadowBegin * 6]);
        impPS2glColorPointer(NbVertices, 0x1406, -2, GLI_g_SimpleShadowsRLIs[GLI_g_SimpleShadowBegin * 6]);
        PS2glVertexPointer(NbVertices, GL_FLOAT, -2, GLI_g_SimpleShadowsPos[GLI_g_SimpleShadowBegin * 6]);

        PS2glDrawArrays(GL_TRIANGLES, 0, NbVertices);

        NbElementComputed[1]++;

        if (!SCT_g_DrawingMirrored)
        {
            Temp[0] = GLI_g_SimpleShadowsPos[GLI_g_SimpleShadowBegin * 6][0];
            Temp[1] = GLI_g_SimpleShadowsPos[GLI_g_SimpleShadowBegin * 6][1];
            Temp[2] = GLI_g_SimpleShadowsPos[GLI_g_SimpleShadowBegin * 6][2];

            Temp[0] += GLI_g_SimpleShadowsPos[GLI_g_SimpleShadowBegin * 6 + 1][0];
            Temp[1] += GLI_g_SimpleShadowsPos[GLI_g_SimpleShadowBegin * 6 + 1][1];

            Temp[0] += GLI_g_SimpleShadowsPos[GLI_g_SimpleShadowBegin * 6 + 2][0];
            Temp[1] += GLI_g_SimpleShadowsPos[GLI_g_SimpleShadowBegin * 6 + 2][1];

            Temp[0] += GLI_g_SimpleShadowsPos[GLI_g_SimpleShadowBegin * 6 + 5][0];
            Temp[1] += GLI_g_SimpleShadowsPos[GLI_g_SimpleShadowBegin * 6 + 5][1];

            Temp[0] *= 0.25f;
            Temp[1] *= 0.25f;

            WAT_vTest(&Temp);
        }

        GLI_g_SimpleShadowBegin += GLI_g_NbSimpleShadows;

        GLI_g_NbSimpleShadows = 0;
    }
}

void CHEAP_DisplayAllSDLs(int bTransparent);
void GrassFx_vProcessAndDisplay(void);
void GLI_vDrawAllActors(unsigned int bTransparent);
void WaterFx_vProcessAndDisplay(int bTransparent);
void GLI_vSetOptimizedSDC(int flag);
void FireFx_vProcess(void);
void FireFx_vDisplay(void);
void GT3_DisplayAllReflections(void);
void DrawAllIndexedSprites(void);
void GLI_vDisplayAllTransparentUnoptimizedMapElements(void);
void GLI_vDisplayAllTransparentSpriteGens(void);
void CHEAP_DisplayAllAuras(void);
void PS2glReinitAfterSDLs(void);
void DisplayAllUnOptChar(void);

/* Retail writes COP0 register 24 (mtc0 zero, $24) around the draw passes;
 * C cannot express it. Spelled with the R5900 alias mtbpc, MWCC schedules it
 * like an ordinary instruction (delay slots, hazard nop) as retail did. */
inline void GLI_vClearCop0Register24(void)
{
    asm volatile { mtbpc zero }
}

inline void GLI_vDrawAllDMADL(void)
{
    int i;
    GLI_vSetOptimizedSDC(1);
    for (i = 0; i < GLI_g_ListOfDMADL_Current; i++)
        SDL_Draw(GLI_g_ListOfDMADL[i]);
    GLI_g_ListOfDMADL_Current = 0;
    GLI_vSetOptimizedSDC(0);
}

void GLI_DRV_SendAllTransparentEITs(void)
{

    CHEAP_DisplayAllSDLs(0);

    GrassFx_vProcessAndDisplay();

    if (!SCT_g_DrawingMirrored)
    {
        GLI_vClearCop0Register24();
        DisplayShadowVolumes();
        GLI_vClearCop0Register24();
    }

    GLI_vClearCop0Register24();
    GLI_vDrawAllActors(0);
    GLI_vClearCop0Register24();

    WaterFx_vProcessAndDisplay(0);

    GLI_g_NbTransparentElements = 0;

    GLI_g_HasLightMap = 0;

    GLI_vClearCop0Register24();
    GLI_vClearCop0Register24();
    GLI_vDrawAllDMADL();
    GLI_vClearCop0Register24();
    GLI_vClearCop0Register24();

    if (!SCT_g_DrawingMirrored)
    {
        FireFx_vProcess();
        FireFx_vDisplay();
    }

    GT3_DisplayAllReflections();

    CHEAP_DisplayAllSDLs(1);

    GLI_vDisplayAllShadows();

    WaterFx_vProcessAndDisplay(1);

    DrawAllIndexedSprites();

    GLI_vDisplayAllTransparentUnoptimizedMapElements();

    GLI_vDisplayAllTransparentSpriteGens();

    CHEAP_DisplayAllAuras();

    GLI_DRV_vSetCommonGLRenderStates();

    GLI_vClearCop0Register24();
    GLI_vDrawAllActors(1);
    GLI_vClearCop0Register24();

    PS2glReinitAfterSDLs();

    DisplayAllUnOptChar();

    PS2glDepthMask(0);
    PS2glInlineDisable(GL_DEPTH_TEST);
    {
        unsigned int m;
        int t;
        if (g_PS2glContext.iCurTextureSet == 0)
            m = ~2;
        else
            m = ~0x200;
        g_PS2glContext.nTextureEnableBits &= m;
        if (g_PS2glContext.nTextureEnableBits & 0xF)
            t = 1;
        else
            t = 0;
        g_gsContext.PRMODE.TME = t;
    }
    g_gsContext.ModFlgs.PRMODE_Modified = 1;
    PS2glColorMask(1, 1, 1, 0);
    PS2glInlineDisable(GL_BLEND);
    GLI_vClearSendMatStates();

    PS2glInlineEnable(GL_DEPTH_TEST);

    GLI_vClearSendMatStates();
}

extern void PS2glHint(unsigned int target, unsigned int mode);
extern void PS2glTexCoord2f(float s, float t);
extern void GLI_AddNormalInterpolation(void* pMatrix);
extern int printf(const char* format, ...);
void GLI_v_DrawMirrorSuperObject(GLD_tdstViewportAttributes_* p_stVpt, HIE_tdstSuperObject_* _hSO)
{
    IPO_tdstInstanciatedPhysicalObject_* hIPO;
    PO_tdstPhysicalObject_* PO;
    float fADC;
    GEO_tdstVisualSet_* hVisualSet;
    short xNbLodDefinitions;
    short i;
    GEO_tdstGeometricObject_* pObj;
    int j;
    GEO_tdstElementIndexedTriangles_* p_stEIT;
    float a16_fWorldMatrix[16];
    unsigned int face;
    unsigned int I1;
    unsigned int I2;
    unsigned int I3;
    unsigned int U1;
    float MinU;
    float MinV;
    float MaxU;
    float MaxV;

    if (_hSO == NULL)
        return;

    *(int*)&fADC = 0x8000;

    PS2glHint(0x450, 3);
    PS2glHint(0xF11, 0);
    PS2glHint(0xF10, 0);

    if (_hSO->ulTypeOfLinkedObject == 0x40)
    {
        hIPO = _hSO->hLinkedObject.p_stInstanciatedPhysicalObject;
        if (hIPO != NULL)
        {
            PO = hIPO->_hPhysicalObject;
            if (PO != NULL)
            {
                if (PO == NULL)
                    return;
                hVisualSet = PO->_hVisualSet;
                if (hVisualSet == NULL)
                    return;
                xNbLodDefinitions = hVisualSet->xNbLodDefinitions;
                if (xNbLodDefinitions == 0)
                    xNbLodDefinitions = 1;
                for (i = 0; i < xNbLodDefinitions; i++)
                {
                    pObj = hVisualSet->d_p_stLodDefinitions[i].p_stGeometricObject;
                    if (pObj)
                    {
                        GLI_BIG_GLOBALS_p_stObj = (int)pObj;
                        for (j = 0; j < pObj->xNbElements; j++)
                        {
                            if (((short*)pObj->d_xListOfElementsTypes)[j] == 1)
                            {
                                p_stEIT = ((GEO_tdstElementIndexedTriangles_**)pObj->d_stListOfElements)[j];
                                if (p_stEIT)
                                {
                                    float u0, v0, u1, v1, u2, v2;

                                    GLI_BIG_GLOBALS_xGlobalAlpha = 1.0f;
                                    g_p_stCurrentViewport = p_stVpt;
                                    GLI_g_ProjectionMode = 2;
                                    GLI_vInitGLProjectionMatrix();

                                    GLI_vClearSendMatStates();
                                    GLI_g_CurrentStage = 0;

                                    GLI_g_HasVertexTransparency = 0;
                                    if (pObj->d_dfVertexTransparency && *(int*)pObj->d_dfVertexTransparency)
                                    {
                                        GLI_g_HasVertexTransparency = 1;
                                    }

                                    GLI_DRV_SendMaterialToViewport(p_stEIT->hVisualMaterial);

                                    PS2glDepthMask(1);

                                    PS2glMatrixMode(GL_MODELVIEW);

                                    if (g_PS2glContext.uiDmaOmitDataBits & 0x600) {
                                        *(int*)g_PS2glContext.pnColorMatMasks &= ~0x200;
                                        *(int*)g_PS2glContext.pnColorMatMasks &= ~0x100;
                                    }
                                    g_PS2glContext.uiDmaOmitDataBits = 0;

                                    PS2_M_vMulMatrixColumnsByVector((float (*)[4])&((GLI_tdstCamera_*)*(int*)p_stVpt->p_vSpecificToXD)->stMatrix.stTransformMatrix,
                                        GLI_g_NegVect, (float (*)[4])a16_fWorldMatrix);
                                    a16_fWorldMatrix[15] = 1.0f;
                                    PS2glLoadMatrixf(a16_fWorldMatrix);

                                    SCT_g_DrawingMirrored = 0;
                                    GLI_AddNormalInterpolation(0);
                                    SCT_g_DrawingMirrored = 1;

                                    PS2glInlineDisable(GL_LIGHTING);
                                    PS2glInlineDisable(GL_DEPTH_TEST);

                                    PS2glBegin(GL_TRIANGLE_STRIP);

                                    for (face = 0; face < p_stEIT->xNbFaces; face++)
                                    {
                                        I1 = p_stEIT->d_stListOfFacesTripled[face].a3_xIndex[0];
                                        I2 = p_stEIT->d_stListOfFacesTripled[face].a3_xIndex[1];
                                        I3 = p_stEIT->d_stListOfFacesTripled[face].a3_xIndex[2];
                                        U1 = p_stEIT->d_stListOfFacesTripledIndexUV[face].a3_xIndex[0];

                                        u0 = p_stEIT->d_stListOfElementUV[U1].xU;
                                        v0 = p_stEIT->d_stListOfElementUV[U1].xV;
                                        u1 = p_stEIT->d_stListOfElementUV[p_stEIT->d_stListOfFacesTripledIndexUV[face].a3_xIndex[1]].xU;
                                        v1 = p_stEIT->d_stListOfElementUV[p_stEIT->d_stListOfFacesTripledIndexUV[face].a3_xIndex[1]].xV;
                                        u2 = p_stEIT->d_stListOfElementUV[p_stEIT->d_stListOfFacesTripledIndexUV[face].a3_xIndex[2]].xU;
                                        v2 = p_stEIT->d_stListOfElementUV[p_stEIT->d_stListOfFacesTripledIndexUV[face].a3_xIndex[2]].xV;

                                        MaxU = MinU = u0;
                                        if (u1 < MinU) MinU = u1;
                                        if (u2 < MinU) MinU = u2;
                                        if (u1 > MaxU) MaxU = u1;
                                        if (u2 > MaxU) MaxU = u2;
                                        MinU = (float)(int)((MinU + MaxU) * 0.5f);
                                        u0 -= MinU;
                                        u1 -= MinU;
                                        u2 -= MinU;

                                        MaxV = MinV = v0;
                                        if (v1 < MinV) MinV = v1;
                                        if (v2 < MinV) MinV = v2;
                                        if (v1 > MaxV) MaxV = v1;
                                        if (v2 > MaxV) MaxV = v2;
                                        MinV = (float)(int)((MinV + MaxV) * 0.5f);
                                        u0 -= MinV;
                                        u1 -= MinV;
                                        u2 -= MinV;

                                        if (pObj->d_dfVertexTransparency && *(int*)pObj->d_dfVertexTransparency)
                                        {
                                            PS2glColor4f(0.5f, 0.5f, 0.5f, (*(float**)pObj->d_dfVertexTransparency)[I1]);
                                            PS2glTexCoord2f(u0, v0);
                                            PS2glVertex4f(pObj->d_stListOfPoints[I1].xX, pObj->d_stListOfPoints[I1].xY,
                                                pObj->d_stListOfPoints[I1].xZ, fADC);

                                            PS2glColor4f(0.5f, 0.5f, 0.5f, (*(float**)pObj->d_dfVertexTransparency)[I2]);
                                            PS2glTexCoord2f(u1, v1);
                                            PS2glVertex4f(pObj->d_stListOfPoints[I2].xX, pObj->d_stListOfPoints[I2].xY,
                                                pObj->d_stListOfPoints[I2].xZ, fADC);

                                            PS2glColor4f(0.5f, 0.5f, 0.5f, (*(float**)pObj->d_dfVertexTransparency)[I3]);
                                            PS2glTexCoord2f(u2, v2);
                                            PS2glVertex4f(pObj->d_stListOfPoints[I3].xX, pObj->d_stListOfPoints[I3].xY,
                                                pObj->d_stListOfPoints[I3].xZ, 1.0f);
                                        }
                                        else
                                        {
                                            PS2glColor4f(0.5f, 0.5f, 0.5f, 0.5f);
                                            PS2glTexCoord2f(u0, v0);
                                            PS2glVertex4f(pObj->d_stListOfPoints[I1].xX, pObj->d_stListOfPoints[I1].xY,
                                                pObj->d_stListOfPoints[I1].xZ, fADC);
                                            PS2glTexCoord2f(u1, v1);
                                            PS2glVertex4f(pObj->d_stListOfPoints[I2].xX, pObj->d_stListOfPoints[I2].xY,
                                                pObj->d_stListOfPoints[I2].xZ, fADC);
                                            PS2glTexCoord2f(u2, v2);
                                            PS2glVertex4f(pObj->d_stListOfPoints[I3].xX, pObj->d_stListOfPoints[I3].xY,
                                                pObj->d_stListOfPoints[I3].xZ, 1.0f);
                                        }
                                    }

                                    PS2glEnd();

                                    GLI_vClearSendMatStates();

                                    {
                                        unsigned char zTst;
                                        PS2glInlineEnable(GL_DEPTH_TEST);
                                    }
                                    PS2glDepthMask(1);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    else
    {
        printf("Wrong Mirror !!\n");
    }

    GLI_vClearSendMatStates();
    {
        unsigned char zTst;
        PS2glInlineEnable(GL_DEPTH_TEST);
    }
    PS2glDepthMask(1);
    PS2glBegin(GL_TRIANGLES);
    PS2glEnd();
    GLI_g_ProjectionMode = 2;
}
