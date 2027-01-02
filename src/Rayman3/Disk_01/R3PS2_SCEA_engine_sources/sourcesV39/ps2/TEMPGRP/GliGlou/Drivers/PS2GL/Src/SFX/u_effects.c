/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\Drivers\PS2GL\Src\SFX\u_effects.c */

#include <stddef.h>
#include "r3/Version.h"
#include "r3/COL.h"
#include "r3/DNM.h"
#include "r3/GLI.h"
#include "r3/GMT.h"
#include "r3/HIE.h"
#include "r3/IPT.h"
#include "r3/MOR.h"
#include "r3/WP.h"
#include "r3/PS2GL.h"
#include "r3/GLConst.h"

typedef struct _sceDmaTag _sceDmaTag;
typedef struct anon_3 anon_3;
typedef struct tagGLprimbuf tagGLprimbuf;
typedef struct anon_0 anon_0;
typedef struct tagsceGsReg tagsceGsReg;
typedef union anon_1 anon_1;
typedef struct tagListNodeSingle tagListNodeSingle;
typedef struct tagGLlistpool tagGLlistpool;
typedef struct anon_2 anon_2;
typedef struct tag_GLtexture tag_GLtexture;
typedef struct anon_42 anon_42;
typedef struct anon_9 anon_9;
typedef struct anon_23 anon_23;
typedef struct anon_28 anon_28;
typedef struct anon_36 anon_36;
typedef struct anon_35 anon_35;
typedef struct anon_33 anon_33;
typedef struct anon_22 anon_22;
typedef struct anon_14 anon_14;
typedef struct anon_41 anon_41;
typedef struct anon_30 anon_30;
typedef struct anon_5 anon_5;
typedef struct anon_11 anon_11;
typedef struct anon_12 anon_12;
typedef struct anon_27 anon_27;
typedef struct anon_34 anon_34;
typedef struct anon_4 anon_4;
typedef struct anon_18 anon_18;
typedef struct anon_16 anon_16;
typedef struct anon_7 anon_7;
typedef struct anon_31 anon_31;
typedef struct anon_8 anon_8;
typedef struct anon_29 anon_29;
typedef struct anon_25 anon_25;
typedef struct anon_39 anon_39;
typedef struct anon_10 anon_10;
typedef struct anon_20 anon_20;
typedef struct anon_38 anon_38;
typedef struct anon_13 anon_13;
typedef struct anon_19 anon_19;
typedef struct anon_24 anon_24;
typedef struct anon_17 anon_17;
typedef struct anon_21 anon_21;
typedef struct anon_26 anon_26;
typedef struct anon_32 anon_32;
typedef struct tagGScontext tagGScontext;
typedef struct Water2DEffect_ Water2DEffect_;
typedef struct tagListNode tagListNode;
typedef struct tag_GLtexture_set tag_GLtexture_set;
typedef struct tagGsLoadImage tagGsLoadImage;
typedef struct anon_15 anon_15;
typedef struct tagGsSetTex tagGsSetTex;
typedef struct tagGLtexname tagGLtexname;
typedef struct tagGLtexblock tagGLtexblock;
typedef struct tagGLtexindex tagGLtexindex;
typedef struct tag_GLlight tag_GLlight;
typedef struct tag_GLmaterial tag_GLmaterial;
typedef struct tagGLArrayInfo tagGLArrayInfo;
typedef struct tagGLcontext tagGLcontext;
typedef struct tag_GLtexture_image tag_GLtexture_image;
typedef struct anon_37 anon_37;
typedef struct anon_40 anon_40;
typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct anon_6 anon_6;
typedef struct _GL_BUFFERINFO _GL_BUFFERINFO;
typedef struct GLD_tdstViewportAttributes_ GLD_tdstViewportAttributes_;
typedef struct tagstVIFCode tagstVIFCode;
typedef struct tagGLlistdatas tagGLlistdatas;
typedef struct tagListData tagListData;
typedef struct GLI_tdstMatrixDeformationEffect_ GLI_tdstMatrixDeformationEffect_;

struct _sceDmaTag {
    unsigned short qwc; /* +0x0 */
    unsigned char mark; /* +0x2 */
    unsigned char id; /* +0x3 */
    _sceDmaTag* next; /* +0x4 */
    unsigned int p[2]; /* +0x8 */
};

struct anon_3 {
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
    anon_3 tagGif; /* +0x30 */
    int vData[4]; /* +0x40 */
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

struct tagsceGsReg {
    unsigned long DATA; /* +0x0 */
};

union anon_1 {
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

struct anon_2 {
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

struct anon_9 {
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

struct anon_28 {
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

struct anon_5 {
    unsigned long AC : 1; /* bit 0, byte +0x0 */
    unsigned long pad01 : 63; /* bit 1, byte +0x0 */
};

struct anon_11 {
    unsigned long CBW : 6; /* bit 0, byte +0x0 */
    unsigned long COU : 6; /* bit 6, byte +0x0 */
    unsigned long COV : 10; /* bit 12, byte +0x0 */
    unsigned long pad22 : 42; /* bit 22, byte +0x0 */
};

struct anon_12 {
    unsigned long MSK : 2; /* bit 0, byte +0x0 */
    unsigned long pad02 : 62; /* bit 2, byte +0x0 */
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

struct anon_4 {
    unsigned long TA0 : 8; /* bit 0, byte +0x0 */
    unsigned long pad08 : 7; /* bit 8, byte +0x0 */
    unsigned long AEM : 1; /* bit 15, byte +0x0 */
    unsigned long pad16 : 16; /* bit 16, byte +0x0 */
    unsigned long TA1 : 8; /* bit 32, byte +0x0 */
    unsigned long pad40 : 24; /* bit 40, byte +0x0 */
};

struct anon_18 {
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

struct anon_7 {
    unsigned long A : 2; /* bit 0, byte +0x0 */
    unsigned long B : 2; /* bit 2, byte +0x0 */
    unsigned long C : 2; /* bit 4, byte +0x0 */
    unsigned long D : 2; /* bit 6, byte +0x0 */
    unsigned long pad8 : 24; /* bit 8, byte +0x0 */
    unsigned long FIX : 8; /* bit 32, byte +0x0 */
    unsigned long pad40 : 24; /* bit 40, byte +0x0 */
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

struct anon_8 {
    unsigned long DTHE : 1; /* bit 0, byte +0x0 */
    unsigned long pad01 : 63; /* bit 1, byte +0x0 */
};

struct anon_29 {
    unsigned long CLAMP : 1; /* bit 0, byte +0x0 */
    unsigned long pad01 : 63; /* bit 1, byte +0x0 */
};

struct anon_25 {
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

struct anon_39 {
    unsigned long PABE : 1; /* bit 0, byte +0x0 */
    unsigned long pad01 : 63; /* bit 1, byte +0x0 */
};

struct anon_10 {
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

struct anon_38 {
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

struct anon_17 {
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

struct anon_32 {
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

struct tagGScontext {
    anon_42 PRIM; /* +0x0 */
    anon_9 RGBAQ; /* +0x8 */
    anon_23 ST; /* +0x10 */
    anon_28 UV; /* +0x18 */
    anon_36 XYZF2; /* +0x20 */
    anon_35 XYZ2; /* +0x28 */
    anon_33 TEX0_1; /* +0x30 */
    anon_33 TEX0_2; /* +0x38 */
    anon_22 CLAMP_1; /* +0x40 */
    anon_22 CLAMP_2; /* +0x48 */
    anon_14 FOG; /* +0x50 */
    anon_36 XYZF3; /* +0x58 */
    anon_35 XYZ3; /* +0x60 */
    anon_41 TEX1_1; /* +0x68 */
    anon_41 TEX1_2; /* +0x70 */
    anon_0 TEX2_1; /* +0x78 */
    anon_0 TEX2_2; /* +0x80 */
    anon_30 XYOFFSET_1; /* +0x88 */
    anon_30 XYOFFSET_2; /* +0x90 */
    anon_5 PRMODECONT; /* +0x98 */
    anon_2 PRMODE; /* +0xa0 */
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
    anon_32 ModFlgs; /* +0x1b0 */
    anon_32 GlobalModFlgs; /* +0x1b8 */
    anon_1 PackageBuffer[518]; /* +0x1c0 */
    int iBufCount; /* +0x2220 */
    anon_1* pqCurrent; /* +0x2224 */
    anon_3* pCurTag; /* +0x2228 */
    signed char iRegs; /* +0x222c */
};

struct Water2DEffect_ {
    float Position3D[4]; /* +0x0 */
    float fSizeX; /* +0x10 */
    float fSizeY; /* +0x14 */
    float fAlpha; /* +0x18 */
    unsigned int Type; /* +0x1c */
    float fAngleSpeed; /* +0x20 */
    float fSizeMultiplier; /* +0x24 */
} __attribute__((aligned(16)));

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

struct tagGsLoadImage {
    anon_3 gifTag; /* +0x0 */
    anon_13 bitbltbuf; /* +0x10 */
    long bitbltbufaddr; /* +0x18 */
    anon_19 trxpos; /* +0x20 */
    long trxposaddr; /* +0x28 */
    anon_24 trxreg; /* +0x30 */
    long trxregaddr; /* +0x38 */
    anon_17 trxdir; /* +0x40 */
    long trxdiraddr; /* +0x48 */
};

struct anon_15 {
    unsigned long pad00; /* +0x0 */
};

struct tagGsSetTex {
    anon_3 gifTag; /* +0x0 */
    anon_15 texflush; /* +0x10 */
    long texflushaddr; /* +0x18 */
    anon_33 tex0; /* +0x20 */
    long tex0addr; /* +0x28 */
    anon_41 tex1; /* +0x30 */
    long tex1addr; /* +0x38 */
    anon_27 miptbp1; /* +0x40 */
    long miptbp1addr; /* +0x48 */
    anon_34 miptbp2; /* +0x50 */
    long miptbp2addr; /* +0x58 */
    anon_22 clamp; /* +0x60 */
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
    anon_6* pCurParamBegin; /* +0x5ce8 */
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
    anon_3* pGifTagFan; /* +0x6bf8 */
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
    anon_3* pGifTagBuf0; /* +0x6c5c */
    anon_3* pGifTagBuf1; /* +0x6c60 */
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

struct anon_37 {
    float stMat[2][2]; /* +0x0 */
    float stTrans[2]; /* +0x10 */
};

struct anon_40 {
    GLI_tdstTexture_* pst_Texture; /* +0x0 */
    char c_Operator; /* +0x4 */
    char c_ColorOperator; /* +0x5 */
    char c_UVSource; /* +0x6 */
    char c_Flags; /* +0x7 */
    unsigned int ulTextureProperties; /* +0x8 */
    anon_37 st_UVStaticPos; /* +0xc */
    anon_37 st_UVDynamicPos; /* +0x24 */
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
    anon_40 a_stMultiMaterial[4]; /* +0x88 */
};

struct anon_6 {
    float vObjectBS[4]; /* +0x0 */
    unsigned char bFinalCompile; /* +0x10 */
    unsigned int mode; /* +0x14 */
    tagGLprimbuf* pPrimBuf; /* +0x18 */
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

struct tagstVIFCode {
    unsigned short IMMEDIATE; /* +0x0 */
    unsigned char NUM; /* +0x2 */
    unsigned char CMD; /* +0x3 */
};

struct tagGLlistdatas {
    tagGLlistdatas* pNext; /* +0x0 */
    int apData[3]; /* +0x4 */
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

struct GLI_tdstMatrixDeformationEffect_ {
    float Position[4]; /* +0x0 */
    float Pos2D[4]; /* +0x10 */
    float AlphaVal; /* +0x20 */
    float AngleSpeed; /* +0x24 */
    unsigned int Type; /* +0x28 */
    float fSize; /* +0x2c */
};

char GLI_g_NextMapWillHaveACinemaEffect;
char GLI_g_NextMapWillHaveAStereoScopicEffect;
float GLI_g_CartoonBlendVal;
float AE_Bright_Cont[5] = { 0.0f, 0.0f, 0.0f, 1.0f, 1.0f };
float GLI_g_MotionBlurIntensity;
int GLI_g_MirrorAfterEffect;
unsigned int AE_MirrorFX;
float AE_Glow_M[4] = { 0.5f, 0.5f, 0.5f, 0.5f };
float AE_Bright_Cont_M[5] = { 0.0f, 0.0f, 0.0f, 1.0f, 1.0f };
float AE_Blur_M = 1.0f;
char GLI_g_AfterEffect;
char GLI_g_StereoVisionMode;
unsigned int GLI_g_OldMovieEffect;
unsigned int GLI_g_bFullScreenWaterEffect;
unsigned int g_bHasWaterEffect;
float AE_ZoomBlurIntensity = 0.3f;
float AE_Glow[4] = { 0.5f, 0.5f, 0.5f, 0.5f };
float AE_GlowDirection;
unsigned int GLI_g_ChristianSlaterMode;
float AddValue;
float AE_MirrorWaterFX_Speed = 1.0f;
float AE_MirrorWaterFX_Ampl = 0.15f;
float G_DEPTH_BLUR_DISTNEAR = 15.0f;
float G_DEPTH_BLUR_DISTFAR = 90.0f;
float G_DEPTH_BLUR_MAX_ALPHA = 0.5f;
unsigned int WaterFrame;
unsigned int GLIPS2_g_NbWater2DEffects;
float myColorRange2[4] = { 255.0f, 255.0f, 255.0f, 255.0f };
int g_BlurPool = 1;
float C1[4] = { 128.0f, 128.0f, 128.0f, 128.0f };
float C0[4] = { 128.0f, 128.0f, 128.0f, 0.0f };
float C12[4] = { 60.0f, 60.0f, 60.0f, 128.0f };
float C02[4] = { 190.0f, 190.0f, 190.0f, 0.0f };
unsigned int NbWaterFxTri;
float Color1[4] = { 1.0f, 1.0f, 1.0f, 0.45f };
float Color0[4] = { 1.0f, 1.0f, 1.0f, 0.0f };
unsigned int WAT_bInit;
unsigned int WAT_CurrentFrame;
unsigned int Floute;
unsigned int AE_StackNext;
float AE_Stack[104];
float WAT_WaterPos[5][4];
unsigned int WAT_CurrentBuffer;
unsigned int WAT_GLTextures[4];
int WAT_PaletteAdd;
int WAT_PaletteSub;
int WAT_TextureBuffers[2];
float WaterFXSecondPassColor[2][72][4];
float WaterFXSecondPassVtx[2][72][4];
float a16_fProjectionMatrix[4][4];
float VY2;
float VY1;
float VX2;
float VX1;
float vMul;
float uMul;
anon_1 qwordcZero;
Water2DEffect_ GLIPS2_g_Water2DEffectsList[500];
Water2DEffect_ GLIPS2_g_Water2DEffects[500];
GLI_tdstMatrixDeformationEffect_ GLI_g_MatrixDeformations[200];
float GLIPS2_WaterMax[4];
float GLIPS2_WaterMin[4];
tagGScontext g_gsContext;
tagGLcontext g_PS2glContext;
float myColorRange[4];
float g_ffFrameTime;
int AGO_g_WaterLightMaterial;
unsigned int GLI_g_ProjectionMode;
float GLI_g_NegVect[4];
int g_p_stCurrentViewport;
float AGO2_g_pfCosTable[512];
int XRES;
_GL_BUFFERINFO g_stBufferInfo;
unsigned int GLI_g_HadHeatFx;
int AGO_g_OldMovieMaterial;
int GLI_g_OldTV;
float YRESf;
float XRESf;

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void GLI_vProcessMedalionAfterEffect(void);
void GLIPS2_vAE_PushPop(unsigned int param);
void GLIPS2_vProcessWater2DEffect(void);
void GLIPS2_vSetMirrorAE_Blur(unsigned int bOnOff, float fVal);
void GLIPS2_vSetMirrorAE_WaterFx(unsigned int bOnOff, float fSpeed, float fAmp);
void GLIPS2_vSetMirrorAE_ColorCorrection(unsigned int bOnOff, float fPreContrast, float fR, float fG, float fB);
void GLIPS2_vSetMirrorAE_NoFx(void);
void GLIPS2_vSetAE_MotionBlur(unsigned int bOnOff, float fIntensity);
void GLIPS2_vSetAE_WaterFX(unsigned int bOnOff);
void GLIPS2_vSetAE_ColorCorrection(unsigned int bOnOff, float fPreContrast, float fR, float fG, float fB);
void GLIPS2_vSetAE_ZoomBlur(unsigned int bOnOff, float fIntensity);
void GLIPS2_vSetAE_AutoGlow(unsigned int bOnOff, float fR, float fG, float fB, float fBrightness, float fDirection);
void GLIPS2_vSetAE_Glow(unsigned int bOnOff, float fR, float fG, float fB, float fBrightness);
void GLIPS2_vSetAE_CartoonEmboss(unsigned int bOnOff, float Blend);
void GLIPS2_vSetAE_DepthBlur(unsigned int bOnOff, float fNear, float fFar, float fAlpha);
void GLIPS2_vReinitAfterEffects(void);
void AE_Filter_AutoGlow(float r, float g, float b, float Brightness);
void AE_Filter_AutoGlowDown(float r, float g, float b, float Brightness);
void AE_Filter_Glow(float r, float g, float b, float Brightness);
void AE_SimpleBlurWINDOWEDNoOptWithDirectionPAL(int Counter);
void AE_SimpleBlurWINDOWEDNoOptWithDirection(int Counter);
void AE_SimpleBlurWINDOWEDNoOptPAL(int Counter);
void AE_SimpleBlurWINDOWEDNoOpt(int Counter);
void AE_SimpleBlurWINDOWED(int Counter);
void GLIPS2_vProcessRedEnviromentEffect(void);
void WAT_vTest(float (*pPos)[4]);
void GLIPS2_vProcessWater2DEffectOLD(void);
void GLIPS2_Water2D_DisplayTriangle(float* Pos0, float* Pos1, float* Pos2, float* U0, float* U1, float* U2, float* C0, float* C1, float* C2);
void GLIPS2_Water2D_DisplayNearClippedTriangle(float* Pos0, float* Pos1, float* Pos2, float* U0, float* U1, float* U2, float* C0, float* C1, float* C2);
void ClipTriangleOverXLow(float* Pos0, float* Pos1, float* Pos2, float* U0, float* U1, float* U2, float* C0, float* C1, float* C2);
void ClipTriangleOverXHigh(float* Pos0, float* Pos1, float* Pos2, float* U0, float* U1, float* U2, float* C0, float* C1, float* C2);
void ClipTriangleOverYLow(float* Pos0, float* Pos1, float* Pos2, float* U0, float* U1, float* U2, float* C0, float* C1, float* C2);
void ClipTriangleOverYHigh(float* Pos0, float* Pos1, float* Pos2, float* U0, float* U1, float* U2, float* C0, float* C1, float* C2);
void GLIPS2_Water2D_DisplayClippedTriangle(float* Pos2D0, float* Pos2D1, float* Pos2D2, float* Pos2D0u, float* Pos2D1u, float* Pos2D2u, float* C0, float* C1, float* C2);
void GLIPS2_vMakeWaterEffect();
void GLIPS2_vWaterFXProcess(void);
void GLIPS2_vProcessMatrixDeformations(void);
void GLIPS2_vReinitMatrixDeformations(void);
void GLIPS2_vAddMatrixDeformationEffect(const MTH3D_tdstVector_* pPosition, float fSize, unsigned int TYPE);
void GLIPS2_vInitMatrixDeformation(void);
void AE_EndMatrixEffect(void);
void AE_DrawMatrixDeformation(float Z, float x1, float y1f, float sx, float sy, float u1, float v1, float su, float sv, float AlphaCenter, float Angle);
void AE_PrepareMatrixEffect(void);
void GLIPS2_vSetDepthBlurMode(float Near, float Far, float Intensity);
void DoFullScreenWaterEffect(void);
void DoFullScreenWaterEffectForMirror(void);
void AE_DrawDeformedScreen(float (*Points)[2], float (*UVs)[2]);
void GLI_vSaveCurrentBackBuffer(void);
void AE_PostProcessShadow(void);
void GLI_vRestoreSavedFrameBuffer(void);
void GLI_vSaveCurrentFrameBuffer(void);
void GLI_vProcessFilters(void);
void GLI_vProcessPSX_FX(void);
void GLIPS2_vCreateWaterEffect(unsigned int Type, float X1, float Y1, float X2, float Y2, float Z);
void GLIPS2_vSetWaterDeformation(int Val);
void ActivateOldMovieEffect(void);
void ReinitOldMovieEffect(void);
void ProcessOldMovieEffect(void);
void AE_BlackAndWhite(void);
void GLI_vProcessMirrorAfterEffect(void);
void GLIPS2_vSetMirrorBlur(void);
void ProcessOldTV(void);
void AE_Filter_BlurUsingDestAlpha2(void);
void GLI_vReduceBackBufferTo256x256(void);

void AE_DrawWindow(float x1, float y1, float x2, float y2, float r, float g, float b, float a, float u1, float v1, float u2, float v2);

void GLIPS2_vWaterFXProcess(void);

float FRR(float param0, float param1);
void GLI_vSetFIXFullScreenOrthoProjection(void);
void PS2glSetGsRegister(int address, unsigned long value, unsigned long mask);
void PS2glBegin(unsigned int mode);
void PS2glEnd(void);
void PS2glColor4f(float r, float g, float b, float a);
void PS2glVertex2f(float x, float y);
void PS2glTexCoord2f(float s, float t);
void GLI_DRV_SendMaterialToViewport(void* pMat);

void GsSendData(unsigned int reg, anon_1* pdata);
void GsFlushBuffer(void);

void GsUpdate(void);
void GsSendData(unsigned int reg, anon_1* pdata);

void AE_Begin(void);
void AE_End(void);
void AE_SetGS(int vA, int vB, int vC, int vD, unsigned int vFIX);
void AE_CopyScreen(void);
void AE_SetTexture(int BufferID);
void AE_SetDrawTarget(int BufferID);
void PS2glColorMask(unsigned char red, unsigned char green, unsigned char blue, unsigned char alpha);
void PS2glDepthMask(unsigned char flag);
void PS2glDisable(unsigned int cap);
void PS2glEnable(unsigned int cap);
void AE_DrawDeformedScreen(float (*Points)[2], float (*UVs)[2]);
float cosf(float x);
float sinf(float x);

void AE_Begin(void);
void AE_End(void);
void AE_SetGS(int vA, int vB, int vC, int vD, unsigned int vFIX);
void AE_CopyScreen(void);
void AE_SetTexture(int BufferID);
void AE_SetDrawTarget(int BufferID);
void PS2glColorMask(unsigned char red, unsigned char green, unsigned char blue, unsigned char alpha);
void PS2glDepthMask(unsigned char flag);
void PS2glDisable(unsigned int cap);
void PS2glEnable(unsigned int cap);

void AE_Begin(void);
void AE_End(void);
void AE_SetGS(int vA, int vB, int vC, int vD, unsigned int vFIX);
void AE_CopyScreen(void);
void AE_SetTexture(int BufferID);
void AE_SetDrawTarget(int BufferID);
void PS2glColorMask(unsigned char red, unsigned char green, unsigned char blue, unsigned char alpha);
void PS2glDepthMask(unsigned char flag);
void PS2glDisable(unsigned int cap);

void AE_SetTextureNoBilinear(int BufferID);

void AE_DrawWindowWithoutOptimization(float x1, float y1, float x2, float y2, float r, float g, float b, float a, float u1, float v1, float u2, float v2);

void AE_BlackAndWhite(void);


void GLI_vReduceBackBufferTo256x256(void)
{
    g_PS2glContext.nEnableBits |= 0x100;
    g_gsContext.PRMODE.ABE = 1;
    g_gsContext.ModFlgs.PRMODE_Modified = 1;
    AE_Begin();

    PS2glColorMask(1, 1, 1, 0);
    PS2glDepthMask(0);
    PS2glDisable(GL_DEPTH_TEST);

    AE_SetDrawTarget(4);
    AE_SetTexture(1);
    AE_SetGS(0, 2, 2, 2, 0x80);

    AE_DrawWindowWithoutOptimization(0.0f, 0.0f, 25600.0f / XRESf, 25600.0f / YRESf, 0.5f, 0.5f, 0.5f, 0.5f, 0.0f, 0.0f, 1.0f, 1.0f);

    AE_End();
}

void AE_Filter_BlurUsingDestAlpha2(void)
{
    static float dx;
    static float dy;
    const float h = 0.5f;
    float u2;
    float v2;
    float r;

    AE_Begin();
    AE_SetDrawTarget(0);
    AE_SetTexture(0);
    AE_SetGS(0, 1, 1, 1, 0x80);
    r = FRR(-1.0f, 1.0f);
    dx = 6.0f * r / 640.0f;
    dy = 6.0f * FRR(-1.0f, 1.0f) / 448.0f;
    u2 = 1.0f - dx;
    v2 = 1.0f - dy;
    AE_DrawWindowWithoutOptimization(0.0f, 0.0f, 100.0f, 100.0f, h, h, h, h, -dx, -dy, u2, v2);
    AE_End();
}

void ProcessOldTV(void)
{
    float startU;
    float du = 6.0f;
    float a = 1.0f;
    float dv = 5.0f;
    float fMin = 0.4f;
    float startV;
    float Lum;
    float fMax = 0.55f;
    float x;
    float y; /* unused, but needed for the retail argument order */

    if (GLI_g_OldTV)
    {

        Lum = FRR(fMin, fMax);

        startU = FRR(0.0f, 1.0f);
        startV = FRR(0.0f, 1.0f);





        GLI_vSetFIXFullScreenOrthoProjection();

        PS2glSetGsRegister(0x42, ((unsigned long)0x80 << 32) | 0x89, 0);

        if (FRR(0.0f, 1.0f) > 0.5f)
        {
            x = FRR(0.0f, 100.0f);


            PS2glBegin(GL_TRIANGLES);
            PS2glColor4f(0.0f, 0.0f, 0.0f, 0.0f);
            PS2glVertex2f(x, 0.0f);
            PS2glVertex2f(x + 0.1f, 0.0f);
            PS2glVertex2f(x + 0.1f, 100.0f);
            PS2glVertex2f(x, 0.0f);
            PS2glVertex2f(x + 0.1f, 100.0f);
            PS2glVertex2f(x, 100.0f);
            PS2glEnd();
        }


        AE_Filter_Glow(Lum, Lum, Lum, Lum);

        GLI_vSetFIXFullScreenOrthoProjection();

        GLI_DRV_SendMaterialToViewport((void*)GLI_g_OldTV);



        PS2glSetGsRegister(0x42, ((unsigned long)0x80 << 32) | 0x62, 0);

        PS2glBegin(GL_TRIANGLES);
        PS2glColor4f(0.5f, 0.45f, 0.45f, a);

        PS2glTexCoord2f(startU, startV);
        PS2glVertex2f(0.0f, 0.0f);
        PS2glTexCoord2f(startU + du, startV);
        PS2glVertex2f(100.0f, 0.0f);
        PS2glTexCoord2f(startU + du, startV + dv);
        PS2glVertex2f(100.0f, 100.0f);

        PS2glTexCoord2f(startU, startV);
        PS2glVertex2f(0.0f, 0.0f);
        PS2glTexCoord2f(startU + du, startV + dv);
        PS2glVertex2f(100.0f, 100.0f);
        PS2glTexCoord2f(startU, startV + dv);
        PS2glVertex2f(0.0f, 100.0f);

        PS2glColor4f(0.0f, 0.0f, 0.0f, 0.0f);

        PS2glVertex2f(0.0f, 0.0f);
        PS2glVertex2f(100.0f, 0.0f);
        PS2glVertex2f(100.0f, 10.0f);
        PS2glVertex2f(0.0f, 0.0f);
        PS2glVertex2f(100.0f, 10.0f);
        PS2glVertex2f(0.0f, 10.0f);

        PS2glVertex2f(0.0f, 90.0f);
        PS2glVertex2f(100.0f, 90.0f);
        PS2glVertex2f(100.0f, 100.0f);
        PS2glVertex2f(0.0f, 90.0f);
        PS2glVertex2f(100.0f, 100.0f);
        PS2glVertex2f(0.0f, 100.0f);

        PS2glEnd();
    }
}

void GLIPS2_vSetMirrorBlur(void)
{
    GLI_g_MirrorAfterEffect = 0;
}

void AE_SimpleBlur(int Counter);
void PS2glClear(unsigned int mask);
void AE_Filter_BrightNess_n_Contrast(float* pParams);

void GLI_vProcessMirrorAfterEffect(void)
{
    float x1 = 0.2f;
    float b = 0.5f;
    float g = 0.5f;
    float a = 0.5f; /* with r spelled 0.5f: keeps this match after ProcessOldTV's locals */
    float v2 = 1.0f;
    float u2 = 1.0f;
    float x2 = 100.2f;
    float y1 = 0.3f;
    float y2 = 100.3f;
    if (AE_MirrorFX)
    {
        if (AE_MirrorFX & 8)
        {
            DoFullScreenWaterEffectForMirror();
        }
        if (AE_MirrorFX & 1)
        {
            AE_Begin();
            PS2glDepthMask(0);
            AE_SetDrawTarget(0);
            AE_SetTexture(0);
            if (AE_Blur_M > 4.0f)
            {
                AE_SetGS(0, 2, 2, 1, 0x20);
                AE_SimpleBlur(2);
                AE_SetGS(0, 1, 2, 1, 0x40);
                AE_SimpleBlur(2);
                AE_End();
            }
            else if (AE_Blur_M > 3.0f)
            {
                AE_SetGS(0, 2, 2, 1, 0x40);
                AE_SimpleBlur(1);
                AE_SetGS(0, 1, 2, 1, 0x40);
                AE_SimpleBlur(1);
            }
            else if (AE_Blur_M > 2.0f)
            {
                AE_SetGS(0, 2, 2, 1, 0x20);
                AE_SimpleBlur(1);
                AE_SetGS(0, 1, 2, 1, 0x40);
                AE_SimpleBlur(1);
            }
            else if (AE_Blur_M > 1.0f)
            {
                AE_SetDrawTarget(0);
                AE_SetTexture(0);
                AE_SetGS(0, 1, 2, 1, 0x40);
                AE_SimpleBlur(1);
                AE_End();
            }
            else
            {
                AE_SetDrawTarget(0);
                AE_SetTexture(0);
                AE_SetGS(0, 1, 2, 1, 0x40);
                AE_DrawWindow(x1, y1, x2, y2, 0.5f, g, b, a, 0.0f, 0.0f, u2, v2);
                AE_End();
            }
        }

        if (AE_MirrorFX & 2)
        {
            AE_Filter_Glow(AE_Glow_M[0], AE_Glow_M[1], AE_Glow_M[2], AE_Glow_M[3]);
            PS2glClear(GL_DEPTH_BUFFER_BIT);
        }

        if (AE_MirrorFX & 4)
        {
            AE_Filter_BrightNess_n_Contrast(AE_Bright_Cont_M);
        }
    }
}

void AE_BlackAndWhite(void)
{
    /* Retail declares only xx, x, xx2, startU and startV. The other locals, their
     * order and the named constants are neutral levers found by a random search:
     * MWCC's tie-breaks for equal-priority argument loads (mtc1 zero versus a
     * lui-loaded constant, the Color4f constant order) follow this function's
     * local list, and the local count also sets GLI_vProcessFilters' constant
     * order. du/dv stop MWCC keeping startU + 6.0f / startV + 5.0f in saved FPRs
     * across the calls (retail recomputes them). Each one is needed. */
    float unused0;
    float unused1;
    float fC = 0.5f;
    float xx;
    float fA = 0.92f;
    float unused2;
    float unused3;
    float unused4;
    float unused5;
    float startU;
    float dv = 5.0f;
    float unused6;
    float a = 1.0f;
    float one = 1.0f;
    float z0 = 0.0f;
    float fB = 1.0f;
    float du = 6.0f;
    float unused7;
    float fD = 0.8f;
    float x;
    float startV;
    float unused8;
    float xx2;
    float unused9;
    float unusedArray[2];
    float h100 = 100.0f;
    float unused10;
    extern float ex0;

    xx = FRR(fA, fB);

    PS2glColorMask(1, 1, 1, 1);
    g_PS2glContext.nEnableBits &= ~0x800;
    g_gsContext.TEST_1.ZTE = 1;
    g_gsContext.ModFlgs.TEST_1_Modified = 1;
    g_gsContext.TEST_1.ZTST = 1;
    g_gsContext.ModFlgs.TEST_1_Modified = 1;
    PS2glDepthMask(0);
    g_PS2glContext.nEnableBits |= 0x100;
    g_gsContext.PRMODE.ABE = 1;
    g_gsContext.ModFlgs.PRMODE_Modified = 1;
    PS2glBegin(GL_TRIANGLES);
    PS2glEnd();

    AE_Begin();

    AE_MoveGreenToAlpha();

    AE_End();



    PS2glColorMask(1, 1, 1, 0);



    GLI_vSetFIXFullScreenOrthoProjection();


    g_PS2glContext.nTextureEnableBits &= (g_PS2glContext.iCurTextureSet == 0) ? ~0x2 : ~0x200;
    g_gsContext.PRMODE.TME = (g_PS2glContext.nTextureEnableBits & 0xF) ? 1 : 0;
    g_gsContext.ModFlgs.PRMODE_Modified = 1;
    g_PS2glContext.nEnableBits &= ~0x80;
    g_gsContext.PRMODE.FGE = 0;
    g_gsContext.ModFlgs.PRMODE_Modified = 1;
    *(unsigned char*)g_PS2glContext.pbFogging = 0;
    g_PS2glContext.nLightBits &= ~0x400;
    g_PS2glContext.nEnableBits |= 0x100;
    g_gsContext.PRMODE.ABE = 1;
    g_gsContext.ModFlgs.PRMODE_Modified = 1;
    PS2glSetGsRegister(0x42, ((unsigned long)0x80 << 32) | 0x98, 0);

    PS2glColorMask(1, 1, 1, 0);
    PS2glBegin(GL_TRIANGLES);
    PS2glColor4f(xx * 0.4f, xx * 0.35f, xx * 0.25f, 1.0f);

    PS2glVertex2f(0.0f, 0.0f);
    PS2glVertex2f(100.0f, 0.0f);
    PS2glVertex2f(100.0f, 100.0f);

    PS2glVertex2f(0.0f, 0.0f);
    PS2glVertex2f(100.0f, 100.0f);
    PS2glVertex2f(0.0f, 100.0f);

    PS2glEnd();




    g_PS2glContext.nEnableBits |= 0x100;
    g_gsContext.PRMODE.ABE = 1;
    g_gsContext.ModFlgs.PRMODE_Modified = 1;
    PS2glSetGsRegister(0x42, ((unsigned long)0x80 << 32) | 0x62, 0);


    if (FRR(0.0f, 1.0f) > 0.5f)
    {
        x = FRR(0.0f, 100.0f);
        xx2 = FRR(fC, fD);

        PS2glBegin(GL_TRIANGLES);
        PS2glColor4f(xx2, xx2, xx2, xx2);
        PS2glVertex2f(x, 0.0f);
        PS2glVertex2f(x + 0.3f, 0.0f);
        PS2glVertex2f(x + 0.3f, 100.0f);
        PS2glVertex2f(x, 0.0f);
        PS2glVertex2f(x + 0.3f, 100.0f);
        PS2glVertex2f(x, 100.0f);
        PS2glEnd();
    }


    g_PS2glContext.nEnableBits |= 0x100;
    g_gsContext.PRMODE.ABE = 1;
    g_gsContext.ModFlgs.PRMODE_Modified = 1;
    PS2glSetGsRegister(0x42, ((unsigned long)0x80 << 32) | 0x28, 0);

    AE_Filter_Glow(xx * 0.25f, xx * 0.15f, xx * 0.05f, 0.5f);




    ((unsigned int*)AGO_g_OldMovieMaterial)[0x24] |= 3;




    xx2 = FRR(0.4f, 0.55f);

    startU = FRR(0.0f, 1.0f);
    startV = FRR(0.0f, 1.0f);



    GLI_DRV_SendMaterialToViewport((void*)AGO_g_OldMovieMaterial);

    g_PS2glContext.nEnableBits &= ~0x800;
    g_gsContext.TEST_1.ZTE = 1;
    g_gsContext.ModFlgs.TEST_1_Modified = 1;
    g_gsContext.TEST_1.ZTST = 1;
    g_gsContext.ModFlgs.TEST_1_Modified = 1;
    PS2glDepthMask(0);
    g_PS2glContext.nEnableBits |= 0x100;
    g_gsContext.PRMODE.ABE = 1;
    g_gsContext.ModFlgs.PRMODE_Modified = 1;

    PS2glSetGsRegister(0x42, ((unsigned long)0x80 << 32) | 0x62, 0);

    PS2glBegin(GL_TRIANGLES);
    PS2glColor4f(0.051f, 0.051f, 0.051f, 1.0f);

    PS2glTexCoord2f(startU, startV);
    PS2glVertex2f(0.0f, 0.0f);
    PS2glTexCoord2f(startU + du, startV);
    PS2glVertex2f(100.0f, 0.0f);
    PS2glTexCoord2f(startU + du, startV + dv);
    PS2glVertex2f(100.0f, 100.0f);

    PS2glTexCoord2f(startU, startV);
    PS2glVertex2f(0.0f, 0.0f);
    PS2glTexCoord2f(startU + du, startV + dv);
    PS2glVertex2f(100.0f, 100.0f);
    PS2glTexCoord2f(startU, startV + dv);
    PS2glVertex2f(0.0f, 100.0f);

    PS2glEnd();


    startU = FRR(0.0f, 1.0f);
    startV = FRR(0.0f, 1.0f);

    g_PS2glContext.nEnableBits |= 0x100;
    g_gsContext.PRMODE.ABE = 1;
    g_gsContext.ModFlgs.PRMODE_Modified = 1;
    PS2glSetGsRegister(0x42, ((unsigned long)0x80 << 32) | 0x68, 0);

    PS2glBegin(GL_TRIANGLES);
    PS2glColor4f(0.051f, 0.051f, 0.051f, 1.0f);

    PS2glTexCoord2f(startU, startV);
    PS2glVertex2f(0.0f, 0.0f);
    PS2glTexCoord2f(startU + du, startV);
    PS2glVertex2f(100.0f, 0.0f);
    PS2glTexCoord2f(startU + du, startV + dv);
    PS2glVertex2f(100.0f, 100.0f);

    PS2glTexCoord2f(startU, startV);
    PS2glVertex2f(0.0f, 0.0f);
    PS2glTexCoord2f(startU + du, startV + dv);
    PS2glVertex2f(100.0f, 100.0f);
    PS2glTexCoord2f(startU, startV + dv);
    PS2glVertex2f(0.0f, 100.0f);

    PS2glEnd();

    g_PS2glContext.nEnableBits &= ~0x100;
    g_gsContext.PRMODE.ABE = 0;
    g_gsContext.ModFlgs.PRMODE_Modified = 1;
























}

void ProcessOldMovieEffect(void)
{
    if (GLI_g_OldMovieEffect == 1)
        AE_BlackAndWhite();
}

void ReinitOldMovieEffect(void)
{
    AGO_g_OldMovieMaterial = 0;
    GLI_g_OldMovieEffect = 0;
    GLI_g_MirrorAfterEffect = 0;
    GLI_g_bFullScreenWaterEffect = 0;
    GLI_g_AfterEffect = 0;
    GLI_g_MotionBlurIntensity = 0;
    g_bHasWaterEffect = 0;
}

void ActivateOldMovieEffect(void)
{
    GLI_g_OldMovieEffect = 1;
}

void GLIPS2_vSetWaterDeformation(int Val)
{
    GLI_g_bFullScreenWaterEffect = (unsigned int)Val;
}

void GLIPS2_vCreateWaterEffect(unsigned int Type, float X1, float Y1, float X2, float Y2, float Z)
{
    GLIPS2_WaterMin[0] = X1;
    g_bHasWaterEffect = Type;
    GLIPS2_WaterMin[1] = Y1;
    GLIPS2_WaterMax[0] = X2;
    GLIPS2_WaterMax[1] = Y2;
    GLIPS2_WaterMin[2] = Z;
    GLIPS2_WaterMax[2] = Z;
    GLIPS2_WaterMin[3] = 1.0f;
    GLIPS2_WaterMax[3] = 1.0f;
}

void GLI_vProcessPSX_FX(void)
{
    float h = 0.5f;
    AE_Begin();
    PS2glDepthMask(0);

    PS2glColorMask(1, 1, 1, 0);
    PS2glDepthMask(0);
    PS2glDisable(GL_DEPTH_TEST);

    PS2glDisable(GL_DITHER);
    AE_SetDrawTarget(4);
    AE_SetTextureNoBilinear(0);
    AE_SetGS(0, 2, 2, 2, 0x80);
    AE_DrawWindowWithoutOptimization(0.0f, 0.0f, 50.0f, 50.0f, 0.5f, 0.5f, 0.5f, 0.5f, 0.0f, 0.0f, 1.0f, 1.0f);

    PS2glDisable(GL_DITHER);
    AE_SetDrawTarget(0);
    AE_SetTextureNoBilinear(4);
    AE_SetGS(0, 2, 2, 2, 0x80);
    AE_DrawWindowWithoutOptimization(0.0f, 0.0f, 100.0f, 100.0f, h, h, h, h, 0.0f, 0.0f, h, h);

    AE_SetTexture(2);

    AE_End();

    PS2glDisable(GL_DITHER);
}

unsigned char GAM_MultiVP_fn_ucGetNumberOfPlayers(void);
void ProcessSky(void);
void AE_Filter_BrightNess_n_Contrast(float* pParams);
void PS2glClearColor(float red, float green, float blue, float alpha);
void PS2glClear(unsigned int mask);

static inline void AE_Filter_MotionBlur(void)
{
    if (GLI_g_MotionBlurIntensity > 0.001f)
    {
        AE_Begin();
        PS2glDepthMask(0);
        AE_SetDrawTarget(0);
        AE_SetTexture(1);
        AE_SetGS(0, 1, 2, 1, (unsigned int)(64.0f * GLI_g_MotionBlurIntensity));
        AE_DrawWindow(0.0f, 0.0f, 100.0f, 100.0f, 0.5f, 0.5f, 0.5f, 0.5f, 0.0f, 0.0f, 1.0f, 1.0f);
        AE_End();
    }
}

static inline void AE_Filter_ZoomBlur(float Intensity)
{
    int i;
    float Ofs;

    Ofs = 0.01f;
    AE_Begin();
    PS2glDepthMask(0);
    AE_SetDrawTarget(0);
    AE_SetTexture(0);
    AE_SetGS(0, 1, 2, 1, (unsigned int)(64.0f * Intensity));
    for (i = 0; i < 4; i++)
    {
        AE_DrawWindow(0.0f, 0.0f, 100.0f, 100.0f, 0.5f, 0.5f, 0.5f, 0.5f, Ofs, Ofs, 1.0f - Ofs, 1.0f - Ofs);
        Ofs += 0.005f;
    }
    AE_End();
}

static inline void AE_StereoVisionMask(void)
{
    /* v1, v2 and the folded "+ 0.0f" terms are neutral levers: they set MWCC 3.0.3's
     * scheduling tie-breaks for the AE_DrawWindow argument setup (found by a random
     * search; each one is needed). */
    float v1;
    float v2;

    PS2glColorMask(1, 0, 0, 0);
    PS2glBegin(GL_TRIANGLES);
    PS2glVertex2f(0.0f, 0.0f);
    PS2glVertex2f(0.0f, 0.0f);
    PS2glVertex2f(0.0f, 0.0f);
    PS2glEnd();
    AE_Begin();
    PS2glDepthMask(0);
    AE_SetDrawTarget(0);
    AE_SetTexture(0);
    AE_SetGS(0, 2, 2, 2, 0x80);
    v2 = 1.0f;
    v1 = 0.0f;
    AE_DrawWindow(0.0f, 0.0f, 94.0f + 0.0f, 100.0f, 0.5f + 0.0f, 0.5f, 0.5f, 0.5f + 0.0f, 0.06f, v1, 0.94f, v2);
    AE_End();
}

void GLI_vProcessFilters(void)
{








    if (GLI_g_ChristianSlaterMode)
        GLI_vProcessPSX_FX();

    GLIPS2_vProcessRedEnviromentEffect();

    if (g_bHasWaterEffect)

        GLIPS2_vMakeWaterEffect(0);


    GLIPS2_vProcessMatrixDeformations();



    if (GLI_g_HadHeatFx)
    {
        GLI_g_HadHeatFx = 0;

        PS2glColorMask(1, 1, 1, 0);
        g_PS2glContext.nEnableBits &= ~0x800;
        g_gsContext.TEST_1.ZTE = 1;
        g_gsContext.ModFlgs.TEST_1_Modified = 1;
        g_gsContext.TEST_1.ZTST = 1;
        g_gsContext.ModFlgs.TEST_1_Modified = 1;
        g_PS2glContext.nLightBits &= ~0x400;
        g_PS2glContext.nEnableBits &= ~0x80;
        g_gsContext.PRMODE.FGE = 0;
        g_gsContext.ModFlgs.PRMODE_Modified = 1;
        *(unsigned char*)g_PS2glContext.pbFogging = 0;
        AE_Filter_BlurUsingDestAlpha2();
    }


    if (GLI_g_bFullScreenWaterEffect)
        DoFullScreenWaterEffect();












    if (GAM_MultiVP_fn_ucGetNumberOfPlayers() < 2)
    {



        ProcessSky();

        AE_Filter_MotionBlur();











        switch (GLI_g_AfterEffect)
        {
        case 0:
            return;
        case 1:
            break;
        case 2:
            AE_Filter_ZoomBlur(AE_ZoomBlurIntensity);
            break;
        case 3:
            AE_Filter_Glow(AE_Glow[0], AE_Glow[1], AE_Glow[2], AE_Glow[3]);
            break;
        case 6:
            AE_Filter_BrightNess_n_Contrast(AE_Bright_Cont);
            break;
        case 8:
            AE_Filter_AutoGlowDown(AE_Glow[0], AE_Glow[1], AE_Glow[2], AE_Glow[3]);
            break;
        case 10:
            GLI_vProcessMedalionAfterEffect();
            break;
        }


        if (GLI_g_AfterEffect == 4)
        {
            if (GLI_g_StereoVisionMode == 1)
            {
                PS2glClearColor(0.0f, 0.0f, 0.0f, 0.0f);

                PS2glDepthMask(1);
                PS2glClear(GL_DEPTH_BUFFER_BIT);
                PS2glDepthMask(0);
            }
            else if (GLI_g_StereoVisionMode == 2)
            {
                AE_StereoVisionMask();
                PS2glColorMask(1, 1, 1, 0);

                PS2glDepthMask(0);
            }
        }


        if (GLI_g_AfterEffect == 5)
        {
            ProcessOldTV();
            PS2glDepthMask(0);
        }
    }
}

void GLI_vSaveCurrentFrameBuffer(void)
{
    AE_Begin();

    PS2glDepthMask(0);
    PS2glColorMask(1, 1, 1, 0);
    PS2glDepthMask(0);
    PS2glDisable(GL_DEPTH_TEST);
    PS2glEnable(GL_DITHER);

    AE_SetDrawTarget(2);
    AE_SetTexture(1);
    AE_SetGS(0, 2, 2, 2, 0x80);
    AE_CopyScreen();

    AE_End();

    PS2glDisable(GL_DITHER);
}

void GLI_vRestoreSavedFrameBuffer(void)
{
    AE_Begin();

    PS2glColorMask(1, 1, 1, 0);
    PS2glDepthMask(0);
    PS2glDisable(GL_DEPTH_TEST);

    AE_SetDrawTarget(0);
    AE_SetTexture(2);
    AE_SetGS(0, 2, 2, 2, 0x80);
    AE_CopyScreen();

    AE_End();
}

void PS2glClearLastBits(void);
void AE_SimpleBlurWithOptimization(int Counter);
void GLI_vInitGLProjectionMatrix(void);
void GLI_vClearSendMatStates(void);

void AE_PostProcessShadow(void)
{
    g_PS2glContext.nEnableBits &= ~0x400;
    g_gsContext.TEST_1.ATE = 0;
    g_gsContext.ModFlgs.TEST_1_Modified = 1;
    g_PS2glContext.nEnableBits &= ~0x800;
    g_gsContext.TEST_1.ZTE = 1;
    g_gsContext.ModFlgs.TEST_1_Modified = 1;
    g_gsContext.TEST_1.ZTST = 1;
    g_gsContext.ModFlgs.TEST_1_Modified = 1;
    PS2glDepthMask(0);
    g_PS2glContext.nEnableBits &= ~0x80;
    g_gsContext.PRMODE.FGE = 0;
    g_gsContext.ModFlgs.PRMODE_Modified = 1;
    *(unsigned char*)g_PS2glContext.pbFogging = 0;
    g_PS2glContext.nLightBits &= ~0x400;
    g_PS2glContext.nEnableBits |= 0x100;
    g_gsContext.PRMODE.ABE = 1;
    g_gsContext.ModFlgs.PRMODE_Modified = 1;
    PS2glSetGsRegister(0x46, 1, 0);

    PS2glBegin(GL_TRIANGLES);
    PS2glEnd();


    PS2glClearLastBits();


    AE_Begin();

    AE_SetDrawTarget(0);
    AE_SetTexture(0);
    AE_SetGS(0, 1, 2, 1, 0x40);
    AE_SimpleBlurWithOptimization(1);


    AE_SetDrawTarget(0);
    AE_SetTexture(2);




    AE_SetGS(2, 1, 2, 0, 0x40);
    AE_CopyScreen();



    AE_End();


    GLI_g_ProjectionMode = 2;
    GLI_vInitGLProjectionMatrix();
    g_PS2glContext.nEnableBits &= ~0x20;
    g_gsContext.SCISSOR_1.SCAX0 = 0;
    g_gsContext.ModFlgs.SCISSOR_1_Modified = 1;
    g_gsContext.SCISSOR_1.SCAX1 = g_stBufferInfo.iScreenWidth - 1;
    g_gsContext.ModFlgs.SCISSOR_1_Modified = 1;
    g_gsContext.SCISSOR_1.SCAY0 = 0;
    g_gsContext.ModFlgs.SCISSOR_1_Modified = 1;
    if (g_PS2glContext.bFrameMode == 1)
    {
        g_gsContext.SCISSOR_1.SCAY1 = (g_stBufferInfo.iScreenHeight >> 1) - 1;
        g_gsContext.ModFlgs.SCISSOR_1_Modified = 1;
    }
    else
    {
        g_gsContext.SCISSOR_1.SCAY1 = g_stBufferInfo.iScreenHeight - 1;
        g_gsContext.ModFlgs.SCISSOR_1_Modified = 1;
    }
    GLI_vClearSendMatStates();
}

void GLI_vSaveCurrentBackBuffer(void)
{
    AE_Begin();

    PS2glDepthMask(0);
    PS2glColorMask(1, 1, 1, 0);
    PS2glDepthMask(0);
    PS2glDisable(GL_DEPTH_TEST);
    PS2glEnable(GL_DITHER);

    AE_SetDrawTarget(2);
    AE_SetTexture(0);
    AE_SetGS(0, 2, 2, 2, 0x80);
    AE_CopyScreen();

    AE_End();

    PS2glDisable(GL_DITHER);
}

/* Element 0 of X, Y, U and V is indexed through its own index local (i0),
 * separate from the one used for elements 1..3 (i): retail computes
 * &X[0] etc. into registers ('addiu s6,sp,0x130; sw v1,0(s6)') and shares
 * each address between the store and the later loads.  A literal [0], or
 * reusing i = 0, folds the zero offset into 'sw v1,0x130(sp)' instead. */
void AE_DrawDeformedScreen(float (*Points)[2], float (*UVs)[2])
{
    anon_1 qword;
    anon_1 qword1;
    anon_1 qword2;
    anon_1 qworduv;
    int x;
    int y;
    unsigned int Indice;
    unsigned int X[4];
    unsigned int Y[4];
    unsigned long U[4];
    unsigned long V[4];
    float uMul;
    float vMul;

    if (((unsigned long long *)&g_gsContext)[0x36])
    {
        GsUpdate();
    }

    qword.u64Data[1] = 0;
    qword.u64Data[0] = 0;

    ((anon_25*)&qword)->ZTE = 1;
    ((anon_25*)&qword)->ZTST = 1;
    ((anon_25*)&qword)->ATE = 1;
    ((anon_25*)&qword)->ATST = 0;
    ((anon_25*)&qword)->AFAIL = 1;
    qword.ubData[8] = 0x47;
    GsSendData(0xE, &qword);

    qword.u64Data[0] = 0x150;
    qword.ubData[8] = 0x1B;
    GsSendData(0xE, &qword);

    ((anon_42*)&qword)->PRIM = 3;
    qword.ubData[8] = 0;
    GsSendData(0xE, &qword);

    ((anon_9*)&qword)->R = 0x80;
    ((anon_9*)&qword)->G = 0x80;
    ((anon_9*)&qword)->B = 0x80;
    ((anon_9*)&qword)->A = 0x80;
    qword.ubData[8] = 1;
    GsSendData(0xE, &qword);

    qword1.u64Data[1] = 0;
    qword1.u64Data[0] = 0;
    qword2.u64Data[1] = 0;
    qword2.u64Data[0] = 0;
    qworduv.u64Data[1] = 0;
    qworduv.u64Data[0] = 0;

    ((anon_35*)&qword1)->Z = (unsigned int)((1.0f - g_PS2glContext.fDepthClearValue) * (g_PS2glContext.DepthRange[1] - g_PS2glContext.DepthRange[0]));
    ((anon_35*)&qword2)->Z = (unsigned int)((1.0f - g_PS2glContext.fDepthClearValue) * (g_PS2glContext.DepthRange[1] - g_PS2glContext.DepthRange[0]));

    uMul = (float)(g_stBufferInfo.iScreenWidth * 16);
    if (g_stBufferInfo.bPlainBufferMode)
    {
        vMul = (float)(g_stBufferInfo.iScreenHeight * 16);
    }
    else
    {
        vMul = (float)(g_stBufferInfo.iScreenHeight * 8);
    }

    for (y = 0; y < 4; y++)
    {
        for (x = 0; x < 4; x++)
        {
            /* Variable index: keeps X/Y/U/V in memory as in retail (literal
               indices are promoted to registers). */
            int i0;
            int i;
            Indice = x + y * 5;
            i0 = 0;
            X[i0] = (unsigned int)(16.0f * (g_PS2glContext.ViewPort[0] + 0.01f * (g_PS2glContext.ViewPort[2] * Points[Indice][0]) - 0.5f));
            Y[i0] = (unsigned int)(16.0f * (g_PS2glContext.ViewPort[1] + 0.01f * (g_PS2glContext.ViewPort[3] * Points[Indice][1]) - 0.5f));
            U[i0] = (unsigned int)(uMul * UVs[Indice][0]);
            V[i0] = (unsigned int)(vMul * UVs[Indice][1]);

            Indice = (x + 1) + y * 5;
            i = 1;
            X[i] = (unsigned int)(16.0f * (g_PS2glContext.ViewPort[0] + 0.01f * (g_PS2glContext.ViewPort[2] * Points[Indice][0]) - 0.5f));
            Y[i] = (unsigned int)(16.0f * (g_PS2glContext.ViewPort[1] + 0.01f * (g_PS2glContext.ViewPort[3] * Points[Indice][1]) - 0.5f));
            U[i] = (unsigned int)(uMul * UVs[Indice][0]);
            V[i] = (unsigned int)(vMul * UVs[Indice][1]);

            Indice = (x + 1) + (y + 1) * 5;
            i = 2;
            X[i] = (unsigned int)(16.0f * (g_PS2glContext.ViewPort[0] + 0.01f * (g_PS2glContext.ViewPort[2] * Points[Indice][0]) - 0.5f));
            Y[i] = (unsigned int)(16.0f * (g_PS2glContext.ViewPort[1] + 0.01f * (g_PS2glContext.ViewPort[3] * Points[Indice][1]) - 0.5f));
            U[i] = (unsigned int)(uMul * UVs[Indice][0]);
            V[i] = (unsigned int)(vMul * UVs[Indice][1]);

            Indice = x + (y + 1) * 5;
            i = 3;
            X[i] = (unsigned int)(16.0f * (g_PS2glContext.ViewPort[0] + 0.01f * (g_PS2glContext.ViewPort[2] * Points[Indice][0]) - 0.5f));
            Y[i] = (unsigned int)(16.0f * (g_PS2glContext.ViewPort[1] + 0.01f * (g_PS2glContext.ViewPort[3] * Points[Indice][1]) - 0.5f));
            U[i] = (unsigned int)(uMul * UVs[Indice][0]);
            V[i] = (unsigned int)(vMul * UVs[Indice][1]);

            qworduv.u64Data[0] = (long)U[i0] | ((long)V[i0] << 16);
            qworduv.ubData[8] = 3;
            GsSendData(0xE, &qworduv);
            ((anon_35*)&qword1)->X = X[i0];
            ((anon_35*)&qword1)->Y = Y[i0];
            qword1.ubData[8] = 5;
            GsSendData(0xE, &qword1);

            qworduv.u64Data[0] = (long)U[1] | ((long)V[1] << 16);
            qworduv.ubData[8] = 3;
            GsSendData(0xE, &qworduv);
            ((anon_35*)&qword1)->X = X[1];
            ((anon_35*)&qword1)->Y = Y[1];
            qword1.ubData[8] = 5;
            GsSendData(0xE, &qword1);

            qworduv.u64Data[0] = (long)U[2] | ((long)V[2] << 16);
            qworduv.ubData[8] = 3;
            GsSendData(0xE, &qworduv);
            ((anon_35*)&qword1)->X = X[2];
            ((anon_35*)&qword1)->Y = Y[2];
            qword1.ubData[8] = 5;
            GsSendData(0xE, &qword1);

            qworduv.u64Data[0] = (long)U[i0] | ((long)V[i0] << 16);
            qworduv.ubData[8] = 3;
            GsSendData(0xE, &qworduv);
            ((anon_35*)&qword1)->X = X[i0];
            ((anon_35*)&qword1)->Y = Y[i0];
            qword1.ubData[8] = 5;
            GsSendData(0xE, &qword1);

            qworduv.u64Data[0] = (long)U[2] | ((long)V[2] << 16);
            qworduv.ubData[8] = 3;
            GsSendData(0xE, &qworduv);
            ((anon_35*)&qword1)->X = X[2];
            ((anon_35*)&qword1)->Y = Y[2];
            qword1.ubData[8] = 5;
            GsSendData(0xE, &qword1);

            qworduv.u64Data[0] = (long)U[3] | ((long)V[3] << 16);
            qworduv.ubData[8] = 3;
            GsSendData(0xE, &qworduv);
            ((anon_35*)&qword1)->X = X[3];
            ((anon_35*)&qword1)->Y = Y[3];
            qword1.ubData[8] = 5;
            GsSendData(0xE, &qword1);
        }
    }

    qword = *(anon_1*)&g_gsContext.PRMODE;
    qword.ubData[8] = 0x1B;
    GsSendData(0xE, &qword);
    qword = *(anon_1*)&g_gsContext.PRIM;
    qword.ubData[8] = 0x00;
    GsSendData(0xE, &qword);
    qword = *(anon_1*)&g_gsContext.TEST_1;
    qword.ubData[8] = 0x47;
    GsSendData(0xE, &qword);
    qword.ubData[8] = 0x48;
    GsSendData(0xE, &qword);
    qword = *(anon_1*)&g_gsContext.RGBAQ;
    qword.ubData[8] = 0x01;
    GsSendData(0xE, &qword);
    GsFlushBuffer();
}

void DoFullScreenWaterEffectForMirror(void)
{
    float Angle;
    float Time;
    int x;
    int y;
    float Points[25][2];
    float UVs[25][2];

    Time = g_ffFrameTime * AE_MirrorWaterFX_Speed;

    for (y = 0; y < 5; y++)
    {
        for (x = 0; x < 5; x++)
        {
            ((float(*)[2])&Points[0])[y * 5 + x][0] = (100.0f * (float)x) / 4.0f;
            ((float(*)[2])&Points[0])[y * 5 + x][1] = 100.0f - ((100.0f * (float)y) / 4.0f);
            ((float(*)[2])&UVs[0])[y * 5 + x][0] = (float)x / 4.0f;
            ((float(*)[2])&UVs[0])[y * 5 + x][1] = (float)y / 4.0f;
            if ((y != 0) && (x != 0) && (y != 4) && (x != 4))
            {
                Angle = 5.33333f * ((float)x + Time) + 5.45645f * (float)y + Time;
                ((float(*)[2])&Points[0])[y * 5 + x][0] = ((float(*)[2])&Points[0])[y * 5 + x][0] + 1.8f * AE_MirrorWaterFX_Ampl * cosf(Angle);
                ((float(*)[2])&Points[0])[y * 5 + x][1] = ((float(*)[2])&Points[0])[y * 5 + x][1] + 1.8f * AE_MirrorWaterFX_Ampl * sinf(Angle);
            }
        }
    }

    AE_Begin();
    PS2glColorMask(1, 1, 1, 0);
    PS2glDepthMask(0);
    PS2glDisable(GL_DEPTH_TEST);
    AE_SetDrawTarget(2);
    AE_SetTexture(0);
    PS2glEnable(GL_DITHER);
    AE_SetGS(0, 2, 2, 2, 0x80);
    AE_CopyScreen();
    PS2glDisable(GL_DITHER);
    AE_SetTexture(2);
    AE_SetDrawTarget(0);
    AE_SetGS(0, 2, 2, 2, 0x80);
    AE_DrawDeformedScreen(Points, UVs);
    AE_SetGS(0, 1, 2, 1, 0x40);
    AE_CopyScreen();
    AE_End();
}

void DoFullScreenWaterEffect(void)
{
    float Angle;
    int x;
    int y;
    float Points[25][2];
    float UVs[25][2];

    for (y = 0; y < 5; y++)
    {
        for (x = 0; x < 5; x++)
        {
            ((float(*)[2])&Points[0])[y * 5 + x][0] = (100.0f * (float)x) / 4.0f;
            ((float(*)[2])&Points[0])[y * 5 + x][1] = 100.0f - ((100.0f * (float)y) / 4.0f);
            ((float(*)[2])&UVs[0])[y * 5 + x][0] = (float)x / 4.0f;
            ((float(*)[2])&UVs[0])[y * 5 + x][1] = (float)y / 4.0f;
            if ((y != 0) && (x != 0) && (y != 4) && (x != 4))
            {
                Angle = 5.33333f * (float)x + 5.45645f * (float)y + g_ffFrameTime;
                ((float(*)[2])&Points[0])[y * 5 + x][0] = ((float(*)[2])&Points[0])[y * 5 + x][0] + 1.8f * cosf(Angle);
                ((float(*)[2])&Points[0])[y * 5 + x][1] = ((float(*)[2])&Points[0])[y * 5 + x][1] + 1.8f * sinf(Angle);
            }
        }
    }

    AE_Begin();
    PS2glColorMask(1, 1, 1, 0);
    PS2glDepthMask(0);
    PS2glDisable(GL_DEPTH_TEST);
    AE_SetDrawTarget(2);
    AE_SetTexture(0);
    PS2glEnable(GL_DITHER);
    AE_SetGS(0, 2, 2, 2, 0x80);
    AE_CopyScreen();
    PS2glDisable(GL_DITHER);
    AE_SetTexture(2);
    AE_SetDrawTarget(0);
    AE_SetGS(0, 2, 2, 2, 0x80);
    AE_DrawDeformedScreen(Points, UVs);
    AE_End();
}

void GLIPS2_vSetDepthBlurMode(float Near, float Far, float Intensity)
{
    if (Intensity <= 0.0f)
        GLI_g_AfterEffect = 0;
    else
        GLI_g_AfterEffect = 1;
    if (!(Intensity <= 1.0f)) Intensity = 1.0f;
    G_DEPTH_BLUR_DISTNEAR = Near;
    G_DEPTH_BLUR_DISTFAR = Far;
    G_DEPTH_BLUR_MAX_ALPHA = 0.5f * Intensity;
}

void AE_PrepareMatrixEffect(void)
{
    anon_1 qword;

    if (((unsigned long long *)&g_gsContext)[0x36])
    {
        GsUpdate();
    }
    qword.u64Data[1] = 0;
    qword.u64Data[0] = 0;

    ((anon_25*)&qword)->ZTE = 1;
    ((anon_25*)&qword)->ZTST = 2;
    ((anon_25*)&qword)->ATE = 1;
    ((anon_25*)&qword)->ATST = 0;
    ((anon_25*)&qword)->AFAIL = 1;
    qword.ubData[8] = 0x47;
    GsSendData(0xE, &qword);

    qword.u64Data[0] = 0x158;
    qword.ubData[8] = 0x1B;
    GsSendData(0xE, &qword);

    ((anon_42*)&qword)->PRIM = 3;
    qword.ubData[8] = 0;
    GsSendData(0xE, &qword);
}

/* Needs 3.0.3 (retail inlines the float->unsigned conversions).  Residual
 * under pad7b: retail keeps X/Y/U/V in memory with every element address
 * materialised (addiu rN,sp,OFF; sw 0(rN), index 0 included) and reuses the
 * loaded values across GsSendData; MWCC promotes these constant-index arrays
 * to registers.  AE_DrawDeformedScreen shows the same pattern. */
void AE_DrawMatrixDeformation(float Z, float x1, float y1f, float sx, float sy, float u1, float v1, float su, float sv, float AlphaCenter, float Angle)
{
    anon_1 qwordcOne;
    anon_1 qwordcZero;
    float cos1;
    float sin1;
    anon_1 qword1;
    anon_1 qword2;
    anon_1 qworduv;
    unsigned int X[5];
    unsigned int Y[5];
    unsigned long U[5];
    unsigned long V[5];
    float uMul;
    float vMul;
    float VX2;
    float VY2;
    int i0;
    int i;

    cos1 = cosf(Angle);
    sin1 = sinf(Angle);

    qwordcOne.u64Data[1] = 0;
    qwordcOne.u64Data[0] = 0;
    qwordcZero.u64Data[1] = 0;
    qwordcZero.u64Data[0] = 0;

    qwordcZero.ubData[0] = 0xA0;
    qwordcZero.ubData[1] = 0xA0;
    qwordcZero.ubData[2] = 0xA0;
    qwordcZero.ubData[3] = (int)(128.0f * AlphaCenter);

    qwordcOne.ubData[0] = 0x80;
    qwordcOne.ubData[1] = 0x80;
    qwordcOne.ubData[2] = 0x80;
    qwordcOne.ubData[3] = 0x00;

    qword1.u64Data[1] = 0;
    qword1.u64Data[0] = 0;
    qword2.u64Data[1] = 0;
    qword2.u64Data[0] = 0;
    qworduv.u64Data[1] = 0;
    qworduv.u64Data[0] = 0;

    ((anon_35*)&qword1)->Z = (unsigned int)Z;
    ((anon_35*)&qword2)->Z = (unsigned int)Z;

    uMul = (float)(g_stBufferInfo.iScreenWidth * 16);
    if (g_stBufferInfo.bPlainBufferMode)
        vMul = (float)(g_stBufferInfo.iScreenHeight * 16);
    else
        vMul = (float)(g_stBufferInfo.iScreenHeight * 8);

    y1f = 100.0f - y1f;
    VX2 = 16.0f * (0.01f * g_PS2glContext.ViewPort[2]);
    VY2 = 16.0f * (0.01f * g_PS2glContext.ViewPort[3]);
    x1 = 16.0f * (g_PS2glContext.ViewPort[0] - 0.5f) + VX2 * x1;
    y1f = 16.0f * (g_PS2glContext.ViewPort[1] - 0.5f) + VY2 * y1f;

    i0 = 0;
    X[i0] = (unsigned int)(x1 + VX2 * (-sx * cos1 + -sy * sin1));
    Y[i0] = (unsigned int)(y1f + VY2 * -(-sx * sin1 - -sy * cos1));
    U[i0] = (unsigned int)(uMul * (u1 + (-su * cos1 + -sv * sin1)));
    V[i0] = (unsigned int)(vMul * (v1 + (-su * sin1 - -sv * cos1)));

    i = 1;
    X[i] = (unsigned int)(x1 + VX2 * (sx * cos1 + -sy * sin1));
    Y[i] = (unsigned int)(y1f + VY2 * -(sx * sin1 - -sy * cos1));
    U[i] = (unsigned int)(uMul * (u1 + (su * cos1 + -sv * sin1)));
    V[i] = (unsigned int)(vMul * (v1 + (su * sin1 - -sv * cos1)));

    i = 2;
    X[i] = (unsigned int)(x1 + VX2 * (sx * cos1 + sy * sin1));
    Y[i] = (unsigned int)(y1f + VY2 * -(sx * sin1 - sy * cos1));
    U[i] = (unsigned int)(uMul * (u1 + (su * cos1 + sv * sin1)));
    V[i] = (unsigned int)(vMul * (v1 + (su * sin1 - sv * cos1)));

    i = 3;
    X[i] = (unsigned int)(x1 + VX2 * (-sx * cos1 + sy * sin1));
    Y[i] = (unsigned int)(y1f + VY2 * -(-sx * sin1 - sy * cos1));
    U[i] = (unsigned int)(uMul * (u1 + (-su * cos1 + sv * sin1)));
    V[i] = (unsigned int)(vMul * (v1 + (-su * sin1 - sv * cos1)));

    i = 4;
    X[i] = (unsigned int)x1;
    Y[i] = (unsigned int)y1f;
    U[i] = (unsigned int)(u1 * uMul);
    V[i] = (unsigned int)(v1 * vMul);

    qworduv.u64Data[0] = (long)U[i0] | ((long)V[i0] << 16);
    qwordcOne.ubData[8] = 1;
    GsSendData(0xE, &qwordcOne);
    qworduv.ubData[8] = 3;
    GsSendData(0xE, &qworduv);
    qword1.usData[0] = X[i0];
    qword1.usData[1] = Y[i0];
    qword1.ubData[8] = 5;
    GsSendData(0xE, &qword1);

    qworduv.u64Data[0] = (long)U[1] | ((long)V[1] << 16);
    qwordcOne.ubData[8] = 1;
    GsSendData(0xE, &qwordcOne);
    qworduv.ubData[8] = 3;
    GsSendData(0xE, &qworduv);
    qword1.usData[0] = X[1];
    qword1.usData[1] = Y[1];
    qword1.ubData[8] = 5;
    GsSendData(0xE, &qword1);

    qworduv.u64Data[0] = (long)U[4] | ((long)V[4] << 16);
    qwordcZero.ubData[8] = 1;
    GsSendData(0xE, &qwordcZero);
    qworduv.ubData[8] = 3;
    GsSendData(0xE, &qworduv);
    qword1.usData[0] = X[4];
    qword1.usData[1] = Y[4];
    qword1.ubData[8] = 5;
    GsSendData(0xE, &qword1);

    qworduv.u64Data[0] = (long)U[1] | ((long)V[1] << 16);
    qwordcOne.ubData[8] = 1;
    GsSendData(0xE, &qwordcOne);
    qworduv.ubData[8] = 3;
    GsSendData(0xE, &qworduv);
    qword1.usData[0] = X[1];
    qword1.usData[1] = Y[1];
    qword1.ubData[8] = 5;
    GsSendData(0xE, &qword1);

    qworduv.u64Data[0] = (long)U[2] | ((long)V[2] << 16);
    qwordcOne.ubData[8] = 1;
    GsSendData(0xE, &qwordcOne);
    qworduv.ubData[8] = 3;
    GsSendData(0xE, &qworduv);
    qword1.usData[0] = X[2];
    qword1.usData[1] = Y[2];
    qword1.ubData[8] = 5;
    GsSendData(0xE, &qword1);

    qworduv.u64Data[0] = (long)U[4] | ((long)V[4] << 16);
    qwordcZero.ubData[8] = 1;
    GsSendData(0xE, &qwordcZero);
    qworduv.ubData[8] = 3;
    GsSendData(0xE, &qworduv);
    qword1.usData[0] = X[4];
    qword1.usData[1] = Y[4];
    qword1.ubData[8] = 5;
    GsSendData(0xE, &qword1);

    qworduv.u64Data[0] = (long)U[2] | ((long)V[2] << 16);
    qwordcOne.ubData[8] = 1;
    GsSendData(0xE, &qwordcOne);
    qworduv.ubData[8] = 3;
    GsSendData(0xE, &qworduv);
    qword1.usData[0] = X[2];
    qword1.usData[1] = Y[2];
    qword1.ubData[8] = 5;
    GsSendData(0xE, &qword1);

    qworduv.u64Data[0] = (long)U[3] | ((long)V[3] << 16);
    qwordcOne.ubData[8] = 1;
    GsSendData(0xE, &qwordcOne);
    qworduv.ubData[8] = 3;
    GsSendData(0xE, &qworduv);
    qword1.usData[0] = X[3];
    qword1.usData[1] = Y[3];
    qword1.ubData[8] = 5;
    GsSendData(0xE, &qword1);

    qworduv.u64Data[0] = (long)U[4] | ((long)V[4] << 16);
    qwordcZero.ubData[8] = 1;
    GsSendData(0xE, &qwordcZero);
    qworduv.ubData[8] = 3;
    GsSendData(0xE, &qworduv);
    qword1.usData[0] = X[4];
    qword1.usData[1] = Y[4];
    qword1.ubData[8] = 5;
    GsSendData(0xE, &qword1);

    qworduv.u64Data[0] = (long)U[3] | ((long)V[3] << 16);
    qwordcOne.ubData[8] = 1;
    GsSendData(0xE, &qwordcOne);
    qworduv.ubData[8] = 3;
    GsSendData(0xE, &qworduv);
    qword1.usData[0] = X[3];
    qword1.usData[1] = Y[3];
    qword1.ubData[8] = 5;
    GsSendData(0xE, &qword1);

    qworduv.u64Data[0] = (long)U[i0] | ((long)V[i0] << 16);
    qwordcOne.ubData[8] = 1;
    GsSendData(0xE, &qwordcOne);
    qworduv.ubData[8] = 3;
    GsSendData(0xE, &qworduv);
    qword1.usData[0] = X[i0];
    qword1.usData[1] = Y[i0];
    qword1.ubData[8] = 5;
    GsSendData(0xE, &qword1);

    qworduv.u64Data[0] = (long)U[4] | ((long)V[4] << 16);
    qwordcZero.ubData[8] = 1;
    GsSendData(0xE, &qwordcZero);
    qworduv.ubData[8] = 3;
    GsSendData(0xE, &qworduv);
    qword1.usData[0] = X[4];
    qword1.usData[1] = Y[4];
    qword1.ubData[8] = 5;
    GsSendData(0xE, &qword1);

    qwordcOne.ubData[8] = 1;
    GsSendData(0xE, &qwordcOne);
}

void AE_EndMatrixEffect(void)
{
    anon_1 stData;

    stData = *(anon_1*)&g_gsContext.PRMODE;
    stData.ubData[8] = 0x1B;
    GsSendData(0xE, &stData);
    stData = *(anon_1*)&g_gsContext.PRIM;
    stData.ubData[8] = 0x00;
    GsSendData(0xE, &stData);
    stData = *(anon_1*)&g_gsContext.TEST_1;
    stData.ubData[8] = 0x47;
    GsSendData(0xE, &stData);
    stData.ubData[8] = 0x48;
    GsSendData(0xE, &stData);
    stData = *(anon_1*)&g_gsContext.RGBAQ;
    stData.ubData[8] = 0x01;
    GsSendData(0xE, &stData);
    GsFlushBuffer();
}

void GLIPS2_vInitMatrixDeformation(void)
{
    unsigned int i;
    unsigned int j;
    for (i = 0; i < 200; i++)
    {
        GLI_g_MatrixDeformations[i].AlphaVal = 0.0f;
    }
    for (j = 0; j < 500; j++) GLIPS2_g_Water2DEffectsList[j].fAlpha = 0.0f;
}

void GLIPS2_vAddMatrixDeformationEffect(const MTH3D_tdstVector_* pPosition, float fSize, unsigned int TYPE)
{
    unsigned int i;
    float MinVal;
    unsigned int MinIndex;

    MinVal = 2.0f;
    MinIndex = 0;
    for (i = 0; i < 200; i++)
    {
        if (GLI_g_MatrixDeformations[i].AlphaVal < MinVal)
        {
            MinVal = GLI_g_MatrixDeformations[i].AlphaVal;
            MinIndex = i;
        }
    }

    GLI_g_MatrixDeformations[MinIndex].Position[0] = pPosition->xX;
    GLI_g_MatrixDeformations[MinIndex].Position[1] = pPosition->xY;
    GLI_g_MatrixDeformations[MinIndex].Position[2] = pPosition->xZ;
    GLI_g_MatrixDeformations[MinIndex].Position[3] = 1.0f;
    GLI_g_MatrixDeformations[MinIndex].AlphaVal = fSize;
    GLI_g_MatrixDeformations[MinIndex].AngleSpeed = FRR(-5.0f, 5.0f);
    GLI_g_MatrixDeformations[MinIndex].Type = TYPE;
    GLI_g_MatrixDeformations[MinIndex].fSize = 6.0f * fSize;
}

void GLIPS2_vReinitMatrixDeformations(void)
{
    WaterFrame ^= 1;
}

/* The target writes COP0 register 24 (mtbpc, i.e. mtc0 zero, $24) around the
 * matrix deformation pass; C cannot express it.  The R5900 alias mtbpc lets
 * MWCC schedule it like an ordinary instruction (delay slots, hazard nop). */
inline void GLI_vClearCop0Register24(void)
{
    asm volatile { mtbpc zero }
}
inline void GLI_vClearCop0Register24Sync(void)
{
    asm {
    .set noreorder
    mtc0 zero, $24
    nop
    }
}
inline void GLI_vMulMatrixByNegVect(float* pDst, float* pSrc)
{
    float* pNeg = GLI_g_NegVect;
    /* noreorder pins the VU0 block to retail's schedule. */
asm { .set noreorder }
asm {
        lqc2 $vf5, 0x0(pNeg)
        lqc2 $vf1, 0x0(pSrc)
        lqc2 $vf2, 0x10(pSrc)
        lqc2 $vf3, 0x20(pSrc)
        lqc2 $vf4, 0x30(pSrc)
        vmul.xyzw $vf1, $vf1, $vf5
        vmul.xyzw $vf2, $vf2, $vf5
        vmul.xyzw $vf3, $vf3, $vf5
        vmul.xyzw $vf4, $vf4, $vf5
        sqc2 $vf1, 0x0(pDst)
        sqc2 $vf2, 0x10(pDst)
        sqc2 $vf3, 0x20(pDst)
        sqc2 $vf4, 0x30(pDst)
    }
asm { .set reorder }
}
void sceVu0ApplyMatrix(float* v0, float m[4][4], float* v1);
void AE_SetTextureNoAlpha(int BufferID);
void PS2glGetFloatv(unsigned int pname, float* params);

void GLIPS2_vProcessMatrixDeformations(void)
{
    float a16_fWorldMatrix[4][4];
    float a16_fProjectionMatrix[4][4];
    unsigned int i;
    float fSizex;
    float fSizey;
    float UVs[4];
    float fUvSizex;
    float fUvSizey;
    unsigned int Found;
    float (*pPos2D)[4];
    float fInv;
    unsigned char zTst;

    Found = 0;
    GLI_vClearCop0Register24();

    GLI_vMulMatrixByNegVect((float*)a16_fWorldMatrix, (float*)(*(int*)((GLD_tdstViewportAttributes_*)g_p_stCurrentViewport)->p_vSpecificToXD + 0x20));
    a16_fWorldMatrix[3][3] = 1.0f;
    GLI_g_ProjectionMode = 11;
    GLI_vInitGLProjectionMatrix();

    PS2glGetFloatv(0xBA7, a16_fProjectionMatrix[0]);

    for (i = 0; i < 200; i++)
    {
        if (GLI_g_MatrixDeformations[i].AlphaVal > 0.1f)
        {
            Found = 1;
            pPos2D = (float (*)[4])GLI_g_MatrixDeformations[i].Pos2D;
            sceVu0ApplyMatrix(*pPos2D, a16_fWorldMatrix, GLI_g_MatrixDeformations[i].Position);
            sceVu0ApplyMatrix(*pPos2D, a16_fProjectionMatrix, *pPos2D);
            if ((*pPos2D)[3] != 0.0f)
            {
                fInv = 1.0f / (*pPos2D)[3];
                (*pPos2D)[0] *= fInv;
                (*pPos2D)[1] *= fInv;
                (*pPos2D)[2] *= fInv;
                (*pPos2D)[3] = 1.0f;
            }
            (*pPos2D)[0] = 50.0f + 50.0f * (*pPos2D)[0];
            (*pPos2D)[1] = 50.0f + -50.0f * (*pPos2D)[1];
            (*pPos2D)[2] = g_PS2glContext.DepthRange[0]
                + 0.5f * ((1.0f + (*pPos2D)[2]) * (g_PS2glContext.DepthRange[1] - g_PS2glContext.DepthRange[0]));
        }
    }

    if (!Found)
        GLIPS2_vProcessWater2DEffect();

    GLI_vClearCop0Register24();
    if (Found)
    {
        GLI_vClearCop0Register24();
        g_PS2glContext.nEnableBits |= 0x800;
        g_gsContext.TEST_1.ZTE = 1;
        g_gsContext.ModFlgs.TEST_1_Modified = 1;
        zTst = 1;
        switch (g_PS2glContext.eDepthFunc)
        {
            case GL_NEVER:
                zTst = 0;
                break;
            case GL_ALWAYS:
                zTst = 1;
                break;
            case GL_LEQUAL:
                zTst = 2;
                break;
            case GL_LESS:
                zTst = 3;
                break;
            case GL_EQUAL: case GL_GREATER: case GL_NOTEQUAL: case GL_GEQUAL:
                break;
        }
        g_gsContext.TEST_1.ZTST = zTst;
        g_gsContext.ModFlgs.TEST_1_Modified = 1;
        PS2glColorMask(1, 1, 1, 0);
        PS2glBegin(GL_TRIANGLES);
        PS2glEnd();
        AE_Begin();
        AE_SetTextureNoAlpha(0);
        AE_SetDrawTarget(0);
        AE_SetGS(0, 1, 0, 1, 0x40);
        AE_PrepareMatrixEffect();
        for (i = 0; i < 200; i++)
        {
            if (GLI_g_MatrixDeformations[i].AlphaVal > 0.1f)
            {
                UVs[0] = 0.01f * GLI_g_MatrixDeformations[i].Pos2D[0];
                UVs[1] = 0.01f * GLI_g_MatrixDeformations[i].Pos2D[1];
                fSizex = GLI_g_MatrixDeformations[i].fSize;
                fSizey = 1.333333f * fSizex;
                fUvSizex = 1.1f * (0.01f * fSizex);
                fUvSizey = 1.1f * (0.01f * fSizey);
                AE_DrawMatrixDeformation(GLI_g_MatrixDeformations[i].Pos2D[2], GLI_g_MatrixDeformations[i].Pos2D[0],
                    GLI_g_MatrixDeformations[i].Pos2D[1], fSizex, fSizey, UVs[0], UVs[1], fUvSizex, fUvSizey,
                    GLI_g_MatrixDeformations[i].AlphaVal, g_ffFrameTime * GLI_g_MatrixDeformations[i].AngleSpeed);
                GLI_g_MatrixDeformations[i].AlphaVal -= 0.025f;
                if (GLI_g_MatrixDeformations[i].Type == 1)
                    GLI_g_MatrixDeformations[i].AlphaVal = 0.0f;
            }
            else
            {
                GLI_g_MatrixDeformations[i].AlphaVal = 0.0f;
            }
        }
        AE_EndMatrixEffect();
        AE_End();
        GLIPS2_vProcessWater2DEffect();
        GLI_vClearCop0Register24Sync();
    }
}

void GLIPS2_vWaterFXProcess(void)
{
    Water2DEffect_* p;
    unsigned int i;
    float TimeDiff;
    static float OldFrameTime;

    TimeDiff = g_ffFrameTime - OldFrameTime;
    if (TimeDiff > 0.032f) TimeDiff = 0.032f;

    for (i = 0; i < 500; i++)
    {
        p = &GLIPS2_g_Water2DEffectsList[i];
        if (p->fAlpha > 0.01f)
        {
            float fSizeX;
            float fSizeY;
            float fAngleSpeed;
            float fSizeMultiplier;

            fSizeMultiplier = p->fSizeMultiplier;
            fAngleSpeed = p->fAngleSpeed;
            fSizeY = p->fSizeY;
            fSizeX = p->fSizeX;

            if (GLIPS2_g_NbWater2DEffects < 500)
            {
                Water2DEffect_* pNew = &GLIPS2_g_Water2DEffects[GLIPS2_g_NbWater2DEffects];
                GLIPS2_g_NbWater2DEffects++;
                pNew->Position3D[0] = p->Position3D[0];
                pNew->Position3D[1] = p->Position3D[1];
                pNew->Position3D[2] = p->Position3D[2];
                pNew->Position3D[3] = 1.0f;
                pNew->fAlpha = 1.0f;
                pNew->Type = 2;
                pNew->fSizeX = fSizeX;
                pNew->fSizeY = fSizeY;
                pNew->fSizeMultiplier = fSizeMultiplier;
                pNew->fAngleSpeed = fAngleSpeed;
            }
            p->fAlpha -= 3.0f * TimeDiff;
            p->fSizeX += 2.0f * TimeDiff;
            p->fSizeY += 2.0f * TimeDiff;
            p->fSizeMultiplier -= 1.5f * TimeDiff;
        }
    }

    OldFrameTime = g_ffFrameTime;
}

void GLIPS2_vMakeWaterEffect(void)
{
    float X1;
    float Y1;
    float X2;
    float Y2;
    float Z;
    float x;
    float y;
    float xStep;
    float yStep;
    float xSize;
    float ySize;
    float Time;
    float* costable;
    float Variation;
    float fScale;
    float fPosX;
    float fPosY;
    float fAngle;
    int nIdx;

    X1 = GLIPS2_WaterMin[0];
    X2 = GLIPS2_WaterMax[0];
    Y1 = GLIPS2_WaterMin[1];
    Y2 = GLIPS2_WaterMax[1];
    Z = GLIPS2_WaterMin[2];
    costable = AGO2_g_pfCosTable;
    Time = g_ffFrameTime;

    if (g_bHasWaterEffect == 1)
    {
        xStep = 6.7f;
        yStep = 7.4f;
        xSize = 6.5f;
        ySize = 7.0f;
        Time *= 2.0f;
        Variation = 1.0f;
    }
    else
    {
        xStep = 63.7f;
        yStep = 61.4f;
        xSize = 80.5f;
        ySize = 80.0f;
        Variation = 0.2f;
    }

    X2 += 0.00001f;
    Y2 += 0.00001f;
    fScale = 81.487328f;

    for (x = X1; x <= X2; x += xStep)
    {
        for (y = Y1; y <= Y2; y += yStep)
        {
            nIdx = (int)((Time + 2.3321f * x + 2.5111f * y + x * y) * fScale);
            fPosX = x + xStep * costable[nIdx & 0x1FF];
            fPosY = y + yStep * costable[(nIdx + 0x80) & 0x1FF];
            fAngle = costable[(int)((x + 1.21f * y) * Variation * fScale) & 0x1FF];

            if (GLIPS2_g_NbWater2DEffects < 500)
            {
                Water2DEffect_* pNew = &GLIPS2_g_Water2DEffects[GLIPS2_g_NbWater2DEffects];
                GLIPS2_g_NbWater2DEffects++;
                pNew->Position3D[0] = fPosX;
                pNew->Position3D[1] = fPosY;
                pNew->Position3D[2] = Z;
                pNew->Position3D[3] = 1.0f;
                pNew->fAlpha = 1.0f;
                pNew->Type = 1;
                pNew->fSizeX = xSize;
                pNew->fSizeY = ySize;
                pNew->fSizeMultiplier = 1.0f;
                pNew->fAngleSpeed = fAngle;
            }
        }
    }

    GLIPS2_vWaterFXProcess();
}

void GLIPS2_Water2D_DisplayClippedTriangle(float* Pos2D0, float* Pos2D1, float* Pos2D2, float* Pos2D0u, float* Pos2D1u, float* Pos2D2u, float* C0, float* C1, float* C2)
{
    unsigned long* curtag;
    if (*(int*)0x70000000 >= 0x1f6) {
        g_gsContext.iBufCount = *(int*)0x70000000;
        g_gsContext.pCurTag = *(anon_3**)0x70000008;
        g_gsContext.pqCurrent = *(anon_1**)0x70000004;
        g_gsContext.iRegs = *(signed char*)0x7000000c;
        if (g_gsContext.iBufCount > 1) {
            g_gsContext.pCurTag->EOP = 1;
            dmaSendGsPackage(g_gsContext.PackageBuffer, g_gsContext.iBufCount);
        }
        GsResetBuffer();
        *(int*)0x70000000 = g_gsContext.iBufCount;
        *(anon_3**)0x70000008 = g_gsContext.pCurTag;
        *(anon_1**)0x70000004 = g_gsContext.pqCurrent;
        *(signed char*)0x7000000c = g_gsContext.iRegs;
    }
    if (*(signed char*)0x7000000c >= 7) {
        curtag = (unsigned long*)(*(anon_1**)0x70000004)++;
        *(unsigned long**)0x70000008 = curtag;
        curtag[1] &= 0xFFFFFFF000000000UL;
        curtag[1] |= 0xEEEEEEEEEUL;
        ((unsigned int*)curtag)[0] = 1;
        ((unsigned int*)curtag)[1] = 0x90000000;
        *(signed char*)0x7000000c = 9;
        *(int*)0x70000000 += 10;
    } else {
        curtag = *(unsigned long**)0x70000008;
        curtag[1] &= 0xFFFFFFF000000000UL;
        *(unsigned long*)((char*)*(anon_3**)0x70000008 + 8) |= 0xEEEEEEEEEUL;
        *(signed char*)0x7000000c = 9;
        (*(anon_3**)0x70000008)->NREG = 9;
        (*(anon_3**)0x70000008)->NLOOP = 1;
        *(int*)0x70000000 += 9;
    }
    curtag = (unsigned long*)0x70000050;
    asm {
            lqc2 $vf4, 0x0(Pos2D0); lqc2 $vf5, 0x0(Pos2D1); lqc2 $vf6, 0x0(Pos2D2);
            lqc2 $vf1, 0x0(Pos2D0u); lqc2 $vf2, 0x0(Pos2D1u); lqc2 $vf3, 0x0(Pos2D2u);
            vmul.xyzw $vf4, $vf4, $vf15; vmul.xyzw $vf5, $vf5, $vf15; vmul.xyzw $vf6, $vf6, $vf15;
            vadd.xyzw $vf4, $vf4, $vf16; vadd.xyzw $vf5, $vf5, $vf16; vadd.xyzw $vf6, $vf6, $vf16;
            vmul.xyzw $vf1, $vf1, $vf30; vmul.xyzw $vf2, $vf2, $vf30; vmul.xyzw $vf3, $vf3, $vf30;
            sqc2 $vf4, 0x0(curtag); sqc2 $vf5, 0x10(curtag); sqc2 $vf6, 0x20(curtag);
            sqc2 $vf1, 0x30(curtag); sqc2 $vf2, 0x40(curtag); sqc2 $vf3, 0x50(curtag)
    }
    *(int*)0x700000d0 = (int)*(float*)0x70000080 | ((int)*(float*)0x70000084 << 16);
    *(int*)0x700000b0 = (int)C0[0] | ((int)C0[1] << 8) | ((int)C0[2] << 16) | ((int)C0[3] << 24);
    *(*(anon_1**)0x70000004)++ = *(anon_1*)0x700000b0;
    *(*(anon_1**)0x70000004)++ = *(anon_1*)0x700000d0;
    *(int*)0x700000c0 = (int)*(float*)0x70000050 | ((int)*(float*)0x70000054 << 16);
    *(int*)0x700000c4 = (int)*(float*)0x70000058;
    *(*(anon_1**)0x70000004)++ = *(anon_1*)0x700000c0;
    *(int*)0x700000d0 = (int)*(float*)0x70000090 | ((int)*(float*)0x70000094 << 16);
    *(int*)0x700000b0 = (int)C1[0] | ((int)C1[1] << 8) | ((int)C1[2] << 16) | ((int)C1[3] << 24);
    *(*(anon_1**)0x70000004)++ = *(anon_1*)0x700000b0;
    *(*(anon_1**)0x70000004)++ = *(anon_1*)0x700000d0;
    *(int*)0x700000c0 = (int)*(float*)0x70000060 | ((int)*(float*)0x70000064 << 16);
    *(int*)0x700000c4 = (int)*(float*)0x70000068;
    *(*(anon_1**)0x70000004)++ = *(anon_1*)0x700000c0;
    *(int*)0x700000d0 = (int)*(float*)0x700000a0 | ((int)*(float*)0x700000a4 << 16);
    *(int*)0x700000b0 = (int)C2[0] | ((int)C2[1] << 8) | ((int)C2[2] << 16) | ((int)C2[3] << 24);
    *(*(anon_1**)0x70000004)++ = *(anon_1*)0x700000b0;
    *(*(anon_1**)0x70000004)++ = *(anon_1*)0x700000d0;
    *(int*)0x700000c0 = (int)*(float*)0x70000070 | ((int)*(float*)0x70000074 << 16);
    *(int*)0x700000c4 = (int)*(float*)0x70000078;
    *(*(anon_1**)0x70000004)++ = *(anon_1*)0x700000c0;
}

inline void GLIPS2_vStoreVF9(float* p) { asm { sqc2 $vf9, 0x0(p) } }
inline void GLIPS2_vStoreVF12(float* p) { asm { sqc2 $vf12, 0x0(p) } }
inline void GLIPS2_vStoreVF13(float* p) { asm { sqc2 $vf13, 0x0(p) } }
inline void GLIPS2_vStoreVF14(float* p) { asm { sqc2 $vf14, 0x0(p) } }
/* Hand-written VU0 screen-edge clip, as in the Water2D near clip below:
 * fValue = (Limit - UB[axis]) / DirU[axis] with hard FPU registers (div.s
 * into the callee-saved f20) and the interpolation of position, UV and colour. */
inline void GLIPS2_vClipLerpX(float* DirU, float* UB, float Limit)
{
    asm {
        .set noreorder
        sqc2 $vf9, 0x0(DirU)
        lwc1 $f2, 0x0(UB)
        sub.s $f1, Limit, $f2
        lwc1 $f0, 0x0(DirU)
        div.s $f20, $f1, $f0
        mfc1 $t0, $f20
        qmtc2 $t0, $vf11
        vmulx.xyz $vf8, $vf8, $vf11x
        vadd.xyzw $vf12, $vf8, $vf2
        vmulx.xyz $vf9, $vf9, $vf11x
        vadd.xyzw $vf13, $vf9, $vf4
        vmulx.xyzw $vf10, $vf10, $vf11x
        vadd.xyzw $vf14, $vf10, $vf6
        vsubw.w $vf14, $vf14, $vf14
    }
}
inline void GLIPS2_vClipLerpY(float* DirU, float* UB, float Limit)
{
    asm {
        .set noreorder
        sqc2 $vf9, 0x0(DirU)
        lwc1 $f2, 0x4(UB)
        sub.s $f1, Limit, $f2
        lwc1 $f0, 0x4(DirU)
        div.s $f20, $f1, $f0
        mfc1 $t0, $f20
        qmtc2 $t0, $vf11
        vmulx.xyz $vf8, $vf8, $vf11x
        vadd.xyzw $vf12, $vf8, $vf2
        vmulx.xyz $vf9, $vf9, $vf11x
        vadd.xyzw $vf13, $vf9, $vf4
        vmulx.xyzw $vf10, $vf10, $vf11x
        vadd.xyzw $vf14, $vf10, $vf6
        vsubw.w $vf14, $vf14, $vf14
    }
}
#define GLIPS2_M_CLIP_EDGE(A, B, UA, UB, CA, CB, RPos, RU, RC, Limit, Lerp) { \
    asm { lqc2 $vf1, 0x0(A); lqc2 $vf2, 0x0(B); lqc2 $vf3, 0x0(UA); lqc2 $vf4, 0x0(UB); lqc2 $vf5, 0x0(CA); lqc2 $vf6, 0x0(CB); \
          vsub.xyzw $vf8, $vf1, $vf2; vsub.xyzw $vf9, $vf3, $vf4; vsub.xyzw $vf10, $vf5, $vf6 } \
    Lerp(DirU, UB, Limit); \
    GLIPS2_vStoreVF12(RPos); GLIPS2_vStoreVF13(RU); GLIPS2_vStoreVF14(RC); }


void ClipTriangleOverYHigh(float* Pos0, float* Pos1, float* Pos2, float* U0, float* U1, float* U2, float* C0, float* C1, float* C2)
{
    unsigned int p0;
    unsigned int p1;
    unsigned int p2;
    unsigned int Total;
    unsigned int Edge;
    float C0x[4];
    float C1x[4];
    float C2x[4];
    float U0x[4];
    float U1x[4];
    float U2x[4];
    float Pos0x[4];
    float Pos1x[4];
    float Pos2x[4];
    float DirU[4];

    if (((int*)U0)[1] > 0x3F800000)
        p0 = 1;
    else
        p0 = 0;
    if (((int*)U1)[1] > 0x3F800000)
        p1 = 1;
    else
        p1 = 0;
    if (((int*)U2)[1] > 0x3F800000)
        p2 = 1;
    else
        p2 = 0;

    Total = p0 + p1 + p2;

    if (Total == 3)
        return;

    if (Total == 0)
    {
        GLIPS2_Water2D_DisplayClippedTriangle(Pos0, Pos1, Pos2, U0, U1, U2, C0, C1, C2);
        return;
    }

    if (Total == 2)
    {
        if (p0)
        {
            if (p1) Edge = 0;
            else if (p2)
                Edge = 2;
        }
        else Edge = 1;

        if (Edge == 0)
        {
            float fValue = 1.0f;
            GLIPS2_M_CLIP_EDGE(Pos0, Pos2, U0, U2, C0, C2, Pos0x, U0x, C0x, fValue, GLIPS2_vClipLerpY)
            GLIPS2_M_CLIP_EDGE(Pos1, Pos2, U1, U2, C1, C2, Pos1x, U1x, C1x, fValue, GLIPS2_vClipLerpY)
            GLIPS2_Water2D_DisplayClippedTriangle(Pos2, Pos0x, Pos1x, U2, U0x, U1x, C2, C0x, C1x);
        }
        else if (Edge == 1)
        {
            float fValue = 1.0f;
            GLIPS2_M_CLIP_EDGE(Pos1, Pos0, U1, U0, C1, C0, Pos1x, U1x, C1x, fValue, GLIPS2_vClipLerpY)
            GLIPS2_M_CLIP_EDGE(Pos2, Pos0, U2, U0, C2, C0, Pos2x, U2x, C2x, fValue, GLIPS2_vClipLerpY)
            GLIPS2_Water2D_DisplayClippedTriangle(Pos0, Pos1x, Pos2x, U0, U1x, U2x, C0, C1x, C2x);
        }
        else
        {
            float fValue = 1.0f;
            GLIPS2_M_CLIP_EDGE(Pos0, Pos1, U0, U1, C0, C1, Pos0x, U0x, C0x, fValue, GLIPS2_vClipLerpY)
            GLIPS2_M_CLIP_EDGE(Pos2, Pos1, U2, U1, C2, C1, Pos2x, U2x, C2x, fValue, GLIPS2_vClipLerpY)
            GLIPS2_Water2D_DisplayClippedTriangle(Pos1, Pos0x, Pos2x, U1, U0x, U2x, C1, C0x, C2x);
        }
    }
    else if (Total == 1)
    {
        if (p0)
        {
            float fValue = 1.0f;
            GLIPS2_M_CLIP_EDGE(Pos0, Pos1, U0, U1, C0, C1, Pos0x, U0x, C0x, fValue, GLIPS2_vClipLerpY)
            GLIPS2_M_CLIP_EDGE(Pos2, Pos0, U2, U0, C2, C0, Pos2x, U2x, C2x, fValue, GLIPS2_vClipLerpY)
            GLIPS2_Water2D_DisplayClippedTriangle(Pos0x, Pos1, Pos2, U0x, U1, U2, C0x, C1, C2);
            GLIPS2_Water2D_DisplayClippedTriangle(Pos0x, Pos2, Pos2x, U0x, U2, U2x, C0x, C2, C2x);
        }
        else if (p1)
        {
            float fValue = 1.0f;
            GLIPS2_M_CLIP_EDGE(Pos1, Pos0, U1, U0, C1, C0, Pos1x, U1x, C1x, fValue, GLIPS2_vClipLerpY)
            GLIPS2_M_CLIP_EDGE(Pos2, Pos1, U2, U1, C2, C1, Pos2x, U2x, C2x, fValue, GLIPS2_vClipLerpY)
            GLIPS2_Water2D_DisplayClippedTriangle(Pos1x, Pos0, Pos2, U1x, U0, U2, C1x, C0, C2);
            GLIPS2_Water2D_DisplayClippedTriangle(Pos1x, Pos2, Pos2x, U1x, U2, U2x, C1x, C2, C2x);
        }
        else
        {
            float fValue = 1.0f;
            GLIPS2_M_CLIP_EDGE(Pos2, Pos0, U2, U0, C2, C0, Pos2x, U2x, C2x, fValue, GLIPS2_vClipLerpY)
            GLIPS2_M_CLIP_EDGE(Pos1, Pos2, U1, U2, C1, C2, Pos1x, U1x, C1x, fValue, GLIPS2_vClipLerpY)
            GLIPS2_Water2D_DisplayClippedTriangle(Pos2x, Pos0, Pos1, U2x, U0, U1, C2x, C0, C1);
            GLIPS2_Water2D_DisplayClippedTriangle(Pos2x, Pos1, Pos1x, U2x, U1, U1x, C2x, C1, C1x);
        }
    }
}

void ClipTriangleOverYLow(float* Pos0, float* Pos1, float* Pos2, float* U0, float* U1, float* U2, float* C0, float* C1, float* C2)
{
    unsigned int p0;
    unsigned int p1;
    unsigned int p2;
    unsigned int Total;
    unsigned int Edge;
    float C0x[4];
    float C1x[4];
    float C2x[4];
    float U0x[4];
    float U1x[4];
    float U2x[4];
    float Pos0x[4];
    float Pos1x[4];
    float Pos2x[4];
    float DirU[4];

    if (((int*)U0)[1] < 0)
        p0 = 1;
    else
        p0 = 0;
    if (((int*)U1)[1] < 0)
        p1 = 1;
    else
        p1 = 0;
    if (((int*)U2)[1] < 0)
        p2 = 1;
    else
        p2 = 0;

    Total = p0 + p1 + p2;

    if (Total == 3)
        return;

    if (Total == 0)
    {
        ClipTriangleOverYHigh(Pos0, Pos1, Pos2, U0, U1, U2, C0, C1, C2);
        return;
    }

    if (Total == 2)
    {
        if (p0)
        {
            if (p1) Edge = 0;
            else if (p2)
                Edge = 2;
        }
        else Edge = 1;

        if (Edge == 0)
        {
            float fValue = 0.0f;
            GLIPS2_M_CLIP_EDGE(Pos0, Pos2, U0, U2, C0, C2, Pos0x, U0x, C0x, fValue, GLIPS2_vClipLerpY)
            GLIPS2_M_CLIP_EDGE(Pos1, Pos2, U1, U2, C1, C2, Pos1x, U1x, C1x, fValue, GLIPS2_vClipLerpY)
            ClipTriangleOverYHigh(Pos2, Pos0x, Pos1x, U2, U0x, U1x, C2, C0x, C1x);
        }
        else if (Edge == 1)
        {
            float fValue = 0.0f;
            GLIPS2_M_CLIP_EDGE(Pos1, Pos0, U1, U0, C1, C0, Pos1x, U1x, C1x, fValue, GLIPS2_vClipLerpY)
            GLIPS2_M_CLIP_EDGE(Pos2, Pos0, U2, U0, C2, C0, Pos2x, U2x, C2x, fValue, GLIPS2_vClipLerpY)
            ClipTriangleOverYHigh(Pos0, Pos1x, Pos2x, U0, U1x, U2x, C0, C1x, C2x);
        }
        else
        {
            float fValue = 0.0f;
            GLIPS2_M_CLIP_EDGE(Pos0, Pos1, U0, U1, C0, C1, Pos0x, U0x, C0x, fValue, GLIPS2_vClipLerpY)
            GLIPS2_M_CLIP_EDGE(Pos2, Pos1, U2, U1, C2, C1, Pos2x, U2x, C2x, fValue, GLIPS2_vClipLerpY)
            ClipTriangleOverYHigh(Pos1, Pos0x, Pos2x, U1, U0x, U2x, C1, C0x, C2x);
        }
    }
    else if (Total == 1)
    {
        if (p0)
        {
            float fValue = 0.0f;
            GLIPS2_M_CLIP_EDGE(Pos0, Pos1, U0, U1, C0, C1, Pos0x, U0x, C0x, fValue, GLIPS2_vClipLerpY)
            GLIPS2_M_CLIP_EDGE(Pos2, Pos0, U2, U0, C2, C0, Pos2x, U2x, C2x, fValue, GLIPS2_vClipLerpY)
            ClipTriangleOverYHigh(Pos0x, Pos1, Pos2, U0x, U1, U2, C0x, C1, C2);
            ClipTriangleOverYHigh(Pos0x, Pos2, Pos2x, U0x, U2, U2x, C0x, C2, C2x);
        }
        else if (p1)
        {
            float fValue = 0.0f;
            GLIPS2_M_CLIP_EDGE(Pos1, Pos0, U1, U0, C1, C0, Pos1x, U1x, C1x, fValue, GLIPS2_vClipLerpY)
            GLIPS2_M_CLIP_EDGE(Pos2, Pos1, U2, U1, C2, C1, Pos2x, U2x, C2x, fValue, GLIPS2_vClipLerpY)
            ClipTriangleOverYHigh(Pos1x, Pos0, Pos2, U1x, U0, U2, C1x, C0, C2);
            ClipTriangleOverYHigh(Pos1x, Pos2, Pos2x, U1x, U2, U2x, C1x, C2, C2x);
        }
        else
        {
            float fValue = 0.0f;
            GLIPS2_M_CLIP_EDGE(Pos2, Pos0, U2, U0, C2, C0, Pos2x, U2x, C2x, fValue, GLIPS2_vClipLerpY)
            GLIPS2_M_CLIP_EDGE(Pos1, Pos2, U1, U2, C1, C2, Pos1x, U1x, C1x, fValue, GLIPS2_vClipLerpY)
            ClipTriangleOverYHigh(Pos2x, Pos0, Pos1, U2x, U0, U1, C2x, C0, C1);
            ClipTriangleOverYHigh(Pos2x, Pos1, Pos1x, U2x, U1, U1x, C2x, C1, C1x);
        }
    }
}

void ClipTriangleOverXHigh(float* Pos0, float* Pos1, float* Pos2, float* U0, float* U1, float* U2, float* C0, float* C1, float* C2)
{
    unsigned int p0;
    unsigned int p1;
    unsigned int p2;
    unsigned int Total;
    unsigned int Edge;
    float C0x[4];
    float C1x[4];
    float C2x[4];
    float U0x[4];
    float U1x[4];
    float U2x[4];
    float Pos0x[4];
    float Pos1x[4];
    float Pos2x[4];
    float DirU[4];

    if (*(int*)U0 > 0x3F800000)
        p0 = 1;
    else
        p0 = 0;
    if (*(int*)U1 > 0x3F800000)
        p1 = 1;
    else
        p1 = 0;
    if (*(int*)U2 > 0x3F800000)
        p2 = 1;
    else
        p2 = 0;

    Total = p0 + p1 + p2;

    if (Total == 3)
        return;

    if (Total == 0)
    {
        ClipTriangleOverYLow(Pos0, Pos1, Pos2, U0, U1, U2, C0, C1, C2);
        return;
    }

    if (Total == 2)
    {
        if (p0)
        {
            if (p1) Edge = 0;
            else if (p2)
                Edge = 2;
        }
        else Edge = 1;

        if (Edge == 0)
        {
            float fValue = 1.0f;
            GLIPS2_M_CLIP_EDGE(Pos0, Pos2, U0, U2, C0, C2, Pos0x, U0x, C0x, fValue, GLIPS2_vClipLerpX)
            GLIPS2_M_CLIP_EDGE(Pos1, Pos2, U1, U2, C1, C2, Pos1x, U1x, C1x, fValue, GLIPS2_vClipLerpX)
            ClipTriangleOverYLow(Pos2, Pos0x, Pos1x, U2, U0x, U1x, C2, C0x, C1x);
        }
        else if (Edge == 1)
        {
            float fValue = 1.0f;
            GLIPS2_M_CLIP_EDGE(Pos1, Pos0, U1, U0, C1, C0, Pos1x, U1x, C1x, fValue, GLIPS2_vClipLerpX)
            GLIPS2_M_CLIP_EDGE(Pos2, Pos0, U2, U0, C2, C0, Pos2x, U2x, C2x, fValue, GLIPS2_vClipLerpX)
            ClipTriangleOverYLow(Pos0, Pos1x, Pos2x, U0, U1x, U2x, C0, C1x, C2x);
        }
        else
        {
            float fValue = 1.0f;
            GLIPS2_M_CLIP_EDGE(Pos0, Pos1, U0, U1, C0, C1, Pos0x, U0x, C0x, fValue, GLIPS2_vClipLerpX)
            GLIPS2_M_CLIP_EDGE(Pos2, Pos1, U2, U1, C2, C1, Pos2x, U2x, C2x, fValue, GLIPS2_vClipLerpX)
            ClipTriangleOverYLow(Pos1, Pos0x, Pos2x, U1, U0x, U2x, C1, C0x, C2x);
        }
    }
    else if (Total == 1)
    {
        if (p0)
        {
            float fValue = 1.0f;
            GLIPS2_M_CLIP_EDGE(Pos0, Pos1, U0, U1, C0, C1, Pos0x, U0x, C0x, fValue, GLIPS2_vClipLerpX)
            GLIPS2_M_CLIP_EDGE(Pos2, Pos0, U2, U0, C2, C0, Pos2x, U2x, C2x, fValue, GLIPS2_vClipLerpX)
            ClipTriangleOverYLow(Pos0x, Pos1, Pos2, U0x, U1, U2, C0x, C1, C2);
            ClipTriangleOverYLow(Pos0x, Pos2, Pos2x, U0x, U2, U2x, C0x, C2, C2x);
        }
        else if (p1)
        {
            float fValue = 1.0f;
            GLIPS2_M_CLIP_EDGE(Pos1, Pos0, U1, U0, C1, C0, Pos1x, U1x, C1x, fValue, GLIPS2_vClipLerpX)
            GLIPS2_M_CLIP_EDGE(Pos2, Pos1, U2, U1, C2, C1, Pos2x, U2x, C2x, fValue, GLIPS2_vClipLerpX)
            ClipTriangleOverYLow(Pos1x, Pos0, Pos2, U1x, U0, U2, C1x, C0, C2);
            ClipTriangleOverYLow(Pos1x, Pos2, Pos2x, U1x, U2, U2x, C1x, C2, C2x);
        }
        else
        {
            float fValue = 1.0f;
            GLIPS2_M_CLIP_EDGE(Pos2, Pos0, U2, U0, C2, C0, Pos2x, U2x, C2x, fValue, GLIPS2_vClipLerpX)
            GLIPS2_M_CLIP_EDGE(Pos1, Pos2, U1, U2, C1, C2, Pos1x, U1x, C1x, fValue, GLIPS2_vClipLerpX)
            ClipTriangleOverYLow(Pos2x, Pos0, Pos1, U2x, U0, U1, C2x, C0, C1);
            ClipTriangleOverYLow(Pos2x, Pos1, Pos1x, U2x, U1, U1x, C2x, C1, C1x);
        }
    }
}

void ClipTriangleOverXLow(float* Pos0, float* Pos1, float* Pos2, float* U0, float* U1, float* U2, float* C0, float* C1, float* C2)
{
    unsigned int p0;
    unsigned int p1;
    unsigned int p2;
    unsigned int Total;
    unsigned int Edge;
    float C0x[4];
    float C1x[4];
    float C2x[4];
    float U0x[4];
    float U1x[4];
    float U2x[4];
    float Pos0x[4];
    float Pos1x[4];
    float Pos2x[4];
    float DirU[4];

    if (*(int*)U0 < 0)
        p0 = 1;
    else
        p0 = 0;
    if (*(int*)U1 < 0)
        p1 = 1;
    else
        p1 = 0;
    if (*(int*)U2 < 0)
        p2 = 1;
    else
        p2 = 0;

    Total = p0 + p1 + p2;

    if (Total == 3)
        return;

    if (Total == 0)
    {
        ClipTriangleOverXHigh(Pos0, Pos1, Pos2, U0, U1, U2, C0, C1, C2);
        return;
    }

    if (Total == 2)
    {
        if (p0)
        {
            if (p1) Edge = 0;
            else if (p2)
                Edge = 2;
        }
        else Edge = 1;

        if (Edge == 0)
        {
            float fValue = 0.0f;
            GLIPS2_M_CLIP_EDGE(Pos0, Pos2, U0, U2, C0, C2, Pos0x, U0x, C0x, fValue, GLIPS2_vClipLerpX)
            GLIPS2_M_CLIP_EDGE(Pos1, Pos2, U1, U2, C1, C2, Pos1x, U1x, C1x, fValue, GLIPS2_vClipLerpX)
            ClipTriangleOverXHigh(Pos2, Pos0x, Pos1x, U2, U0x, U1x, C2, C0x, C1x);
        }
        else if (Edge == 1)
        {
            float fValue = 0.0f;
            GLIPS2_M_CLIP_EDGE(Pos1, Pos0, U1, U0, C1, C0, Pos1x, U1x, C1x, fValue, GLIPS2_vClipLerpX)
            GLIPS2_M_CLIP_EDGE(Pos2, Pos0, U2, U0, C2, C0, Pos2x, U2x, C2x, fValue, GLIPS2_vClipLerpX)
            ClipTriangleOverXHigh(Pos0, Pos1x, Pos2x, U0, U1x, U2x, C0, C1x, C2x);
        }
        else
        {
            float fValue = 0.0f;
            GLIPS2_M_CLIP_EDGE(Pos0, Pos1, U0, U1, C0, C1, Pos0x, U0x, C0x, fValue, GLIPS2_vClipLerpX)
            GLIPS2_M_CLIP_EDGE(Pos2, Pos1, U2, U1, C2, C1, Pos2x, U2x, C2x, fValue, GLIPS2_vClipLerpX)
            ClipTriangleOverXHigh(Pos1, Pos0x, Pos2x, U1, U0x, U2x, C1, C0x, C2x);
        }
    }
    else if (Total == 1)
    {
        if (p0)
        {
            float fValue = 0.0f;
            GLIPS2_M_CLIP_EDGE(Pos0, Pos1, U0, U1, C0, C1, Pos0x, U0x, C0x, fValue, GLIPS2_vClipLerpX)
            GLIPS2_M_CLIP_EDGE(Pos2, Pos0, U2, U0, C2, C0, Pos2x, U2x, C2x, fValue, GLIPS2_vClipLerpX)
            ClipTriangleOverXHigh(Pos0x, Pos1, Pos2, U0x, U1, U2, C0x, C1, C2);
            ClipTriangleOverXHigh(Pos0x, Pos2, Pos2x, U0x, U2, U2x, C0x, C2, C2x);
        }
        else if (p1)
        {
            float fValue = 0.0f;
            GLIPS2_M_CLIP_EDGE(Pos1, Pos0, U1, U0, C1, C0, Pos1x, U1x, C1x, fValue, GLIPS2_vClipLerpX)
            GLIPS2_M_CLIP_EDGE(Pos2, Pos1, U2, U1, C2, C1, Pos2x, U2x, C2x, fValue, GLIPS2_vClipLerpX)
            ClipTriangleOverXHigh(Pos1x, Pos0, Pos2, U1x, U0, U2, C1x, C0, C2);
            ClipTriangleOverXHigh(Pos1x, Pos2, Pos2x, U1x, U2, U2x, C1x, C2, C2x);
        }
        else
        {
            float fValue = 0.0f;
            GLIPS2_M_CLIP_EDGE(Pos2, Pos0, U2, U0, C2, C0, Pos2x, U2x, C2x, fValue, GLIPS2_vClipLerpX)
            GLIPS2_M_CLIP_EDGE(Pos1, Pos2, U1, U2, C1, C2, Pos1x, U1x, C1x, fValue, GLIPS2_vClipLerpX)
            ClipTriangleOverXHigh(Pos2x, Pos0, Pos1, U2x, U0, U1, C2x, C0, C1);
            ClipTriangleOverXHigh(Pos2x, Pos1, Pos1x, U2x, U1, U1x, C2x, C1, C1x);
        }
    }
}

void GLIPS2_Water2D_DisplayNearClippedTriangle(float* Pos0, float* Pos1, float* Pos2, float* U0, float* U1, float* U2, float* C0, float* C1, float* C2)
{
    float Pos2D0[4];
    float Pos2D1[4];
    float Pos2D2[4];
    float Pos2D0u[4];
    float Pos2D1u[4];
    float Pos2D2u[4];
    float* p0;
    float* p1;
    float* p2;
    float* p0u;
    float* p1u;
    float* p2u;

    /* Hand-written VU0 code (one line-map entry per instruction): project the
     * three positions and three UVs with the matrix preloaded in vf22-vf25. */
    p0 = Pos2D0;
    p1 = Pos2D1;
    p2 = Pos2D2;
    asm {
        lqc2 $vf1, 0x0(Pos0)
        lqc2 $vf2, 0x0(Pos1)
        lqc2 $vf3, 0x0(Pos2)
        vmulax.xyzw $ACC, $vf22, $vf1x
        vmadday.xyzw $ACC, $vf23, $vf1y
        vmaddaz.xyzw $ACC, $vf24, $vf1z
        vmaddw.xyzw $vf1, $vf25, $vf1w

        vdiv $Q, $vf0w, $vf1w
        vmulax.xyzw $ACC, $vf22, $vf2x
        vmadday.xyzw $ACC, $vf23, $vf2y
        vmaddaz.xyzw $ACC, $vf24, $vf2z
        vmaddw.xyzw $vf2, $vf25, $vf2w

        vwaitq
        vmulq.xyzw $vf1, $vf1, $Q

        vadd.xyzw $vf1, $vf1, $vf19
        vmul.xyzw $vf1, $vf1, $vf20
        vadd.xyzw $vf1, $vf1, $vf21
        sqc2 $vf1, 0x0(p0)

        vdiv $Q, $vf0w, $vf2w

        vmulax.xyzw $ACC, $vf22, $vf3x
        vmadday.xyzw $ACC, $vf23, $vf3y
        vmaddaz.xyzw $ACC, $vf24, $vf3z
        vmaddw.xyzw $vf3, $vf25, $vf3w

        vwaitq
        vmulq.xyzw $vf2, $vf2, $Q
        vadd.xyzw $vf2, $vf2, $vf19
        vmul.xyzw $vf2, $vf2, $vf20
        vadd.xyzw $vf2, $vf2, $vf21
        sqc2 $vf2, 0x0(p1)

        vdiv $Q, $vf0w, $vf3w
        nop
        vwaitq
        vmulq.xyzw $vf3, $vf3, $Q
        vadd.xyzw $vf3, $vf3, $vf19
        vmul.xyzw $vf3, $vf3, $vf20
        vadd.xyzw $vf3, $vf3, $vf21
        sqc2 $vf3, 0x0(p2)
    }

    p0u = Pos2D0u;
    p1u = Pos2D1u;
    p2u = Pos2D2u;
    asm {
        lqc2 $vf1, 0x0(U0)
        lqc2 $vf2, 0x0(U1)
        lqc2 $vf3, 0x0(U2)
        vmulax.xyzw $ACC, $vf22, $vf1x
        vmadday.xyzw $ACC, $vf23, $vf1y
        vmaddaz.xyzw $ACC, $vf24, $vf1z
        vmaddw.xyzw $vf1, $vf25, $vf1w

        vdiv $Q, $vf0w, $vf1w
        vmulax.xyzw $ACC, $vf22, $vf2x
        vmadday.xyzw $ACC, $vf23, $vf2y
        vmaddaz.xyzw $ACC, $vf24, $vf2z
        vmaddw.xyzw $vf2, $vf25, $vf2w

        vwaitq
        vmulq.xyzw $vf1, $vf1, $Q

        vmul.xyzw $vf1, $vf1, $vf17
        vadd.xyzw $vf1, $vf1, $vf18
        sqc2 $vf1, 0x0(p0u)

        vdiv $Q, $vf0w, $vf2w

        vmulax.xyzw $ACC, $vf22, $vf3x
        vmadday.xyzw $ACC, $vf23, $vf3y
        vmaddaz.xyzw $ACC, $vf24, $vf3z
        vmaddw.xyzw $vf3, $vf25, $vf3w

        vwaitq
        vmulq.xyzw $vf2, $vf2, $Q
        vmul.xyzw $vf2, $vf2, $vf17
        vadd.xyzw $vf2, $vf2, $vf18
        sqc2 $vf2, 0x0(p1u)

        vdiv $Q, $vf0w, $vf3w
        nop
        vwaitq
        vmulq.xyzw $vf3, $vf3, $Q
        vmul.xyzw $vf3, $vf3, $vf17
        vadd.xyzw $vf3, $vf3, $vf18
        sqc2 $vf3, 0x0(p2u)
    }

    ClipTriangleOverXLow(p0, p1, p2, p0u, p1u, p2u, C0, C1, C2);
}

/* Hand-written VU0 near-plane edge clip: stores the UV direction (vf9) into
 * DirU, computes fValue = (Limit - UB.z) / DirU.z with hard FPU registers
 * (f20 is callee-saved, so the caller's prologue saves it) and interpolates
 * position, UV and colour by it. */
inline void GLIPS2_vWater2DNearClipLerp(float* DirU, float* UB, float Limit)
{
    asm {
        .set noreorder
        sqc2 $vf9, 0x0(DirU)
        lwc1 $f2, 0x8(UB)
        sub.s $f1, Limit, $f2
        lwc1 $f0, 0x8(DirU)
        div.s $f20, $f1, $f0
        mfc1 $t0, $f20
        qmtc2 $t0, $vf11
        vmulx.xyz $vf8, $vf8, $vf11x
        vadd.xyzw $vf12, $vf8, $vf2
        vmulx.xyz $vf9, $vf9, $vf11x
        vadd.xyzw $vf13, $vf9, $vf4
        vmulx.xyzw $vf10, $vf10, $vf11x
        vadd.xyzw $vf14, $vf10, $vf6
        vsubw.w $vf14, $vf14, $vf14
    }
}
#define GLIPS2_M_NEAR_CLIP_EDGE(A, B, UA, UB, CA, CB, RPos, RU, RC, Limit) { \
    asm { lqc2 $vf1, 0x0(A); lqc2 $vf2, 0x0(B); lqc2 $vf3, 0x0(UA); lqc2 $vf4, 0x0(UB); lqc2 $vf5, 0x0(CA); lqc2 $vf6, 0x0(CB); \
          vsub.xyzw $vf8, $vf1, $vf2; vsub.xyzw $vf9, $vf3, $vf4; vsub.xyzw $vf10, $vf5, $vf6 } \
    GLIPS2_vWater2DNearClipLerp(DirU, UB, Limit); \
    GLIPS2_vStoreVF12(RPos); GLIPS2_vStoreVF13(RU); GLIPS2_vStoreVF14(RC); }

void GLIPS2_Water2D_DisplayTriangle(float* Pos0, float* Pos1, float* Pos2, float* U0, float* U1, float* U2, float* C0, float* C1, float* C2)
{
    unsigned int p0;
    unsigned int p1;
    unsigned int p2;
    unsigned int Total;
    unsigned int Edge;
    float C0x[4];
    float C1x[4];
    float C2x[4];
    float U0x[4];
    float U1x[4];
    float U2x[4];
    float Pos0x[4];
    float Pos1x[4];
    float Pos2x[4];
    float DirU[4];

    /* pN = (UN.z > -3.0f), compared on the raw float bits. */
    asm {
        .set noreorder
        lui $t1, 0xC040
        lw $t0, 0x8(U0)
        lw $t2, 0x8(U1)
        lw $t3, 0x8(U2)
        sltu p0, $t0, $t1
        sltu p1, $t2, $t1
        sltu p2, $t3, $t1
        add Total, p1, p0
        add Total, Total, p2
        .set reorder
    }

    if (Total == 0)
    {
        GLIPS2_Water2D_DisplayNearClippedTriangle(Pos0, Pos1, Pos2, U0, U1, U2, C0, C1, C2);
        return;
    }
    if (Total == 3)
        return;

    if (Total == 2)
    {
        if (p0)
        {
            if (p1) Edge = 0;
            else if (p2)
                Edge = 2;
        }
        else Edge = 1;

        if (Edge == 0)
        {
            float fValue = -3.0f;
            GLIPS2_M_NEAR_CLIP_EDGE(Pos0, Pos2, U0, U2, C0, C2, Pos0x, U0x, C0x, fValue)
            GLIPS2_M_NEAR_CLIP_EDGE(Pos1, Pos2, U1, U2, C1, C2, Pos1x, U1x, C1x, fValue)
            GLIPS2_Water2D_DisplayNearClippedTriangle(Pos2, Pos0x, Pos1x, U2, U0x, U1x, C2, C0x, C1x);
        }
        else if (Edge == 1)
        {
            float fValue = -3.0f;
            GLIPS2_M_NEAR_CLIP_EDGE(Pos1, Pos0, U1, U0, C1, C0, Pos1x, U1x, C1x, fValue)
            GLIPS2_M_NEAR_CLIP_EDGE(Pos2, Pos0, U2, U0, C2, C0, Pos2x, U2x, C2x, fValue)
            GLIPS2_Water2D_DisplayNearClippedTriangle(Pos0, Pos1x, Pos2x, U0, U1x, U2x, C0, C1x, C2x);
        }
        else
        {
            float fValue = -3.0f;
            GLIPS2_M_NEAR_CLIP_EDGE(Pos0, Pos1, U0, U1, C0, C1, Pos0x, U0x, C0x, fValue)
            GLIPS2_M_NEAR_CLIP_EDGE(Pos2, Pos1, U2, U1, C2, C1, Pos2x, U2x, C2x, fValue)
            GLIPS2_Water2D_DisplayNearClippedTriangle(Pos1, Pos0x, Pos2x, U1, U0x, U2x, C1, C0x, C2x);
        }
    }
    else if (Total == 1)
    {
        if (p0)
        {
            float fValue = -3.0f;
            GLIPS2_M_NEAR_CLIP_EDGE(Pos0, Pos1, U0, U1, C0, C1, Pos0x, U0x, C0x, fValue)
            GLIPS2_M_NEAR_CLIP_EDGE(Pos2, Pos0, U2, U0, C2, C0, Pos2x, U2x, C2x, fValue)
            GLIPS2_Water2D_DisplayNearClippedTriangle(Pos0x, Pos1, Pos2, U0x, U1, U2, C0x, C1, C2);
            GLIPS2_Water2D_DisplayNearClippedTriangle(Pos0x, Pos2, Pos2x, U0x, U2, U2x, C0x, C2, C2x);
        }
        else if (p1)
        {
            float fValue = -3.0f;
            GLIPS2_M_NEAR_CLIP_EDGE(Pos1, Pos0, U1, U0, C1, C0, Pos1x, U1x, C1x, fValue)
            GLIPS2_M_NEAR_CLIP_EDGE(Pos2, Pos1, U2, U1, C2, C1, Pos2x, U2x, C2x, fValue)
            GLIPS2_Water2D_DisplayNearClippedTriangle(Pos1x, Pos0, Pos2, U1x, U0, U2, C1x, C0, C2);
            GLIPS2_Water2D_DisplayNearClippedTriangle(Pos1x, Pos2, Pos2x, U1x, U2, U2x, C1x, C2, C2x);
        }
        else
        {
            float fValue = -3.0f;
            GLIPS2_M_NEAR_CLIP_EDGE(Pos2, Pos0, U2, U0, C2, C0, Pos2x, U2x, C2x, fValue)
            GLIPS2_M_NEAR_CLIP_EDGE(Pos1, Pos2, U1, U2, C1, C2, Pos1x, U1x, C1x, fValue)
            GLIPS2_Water2D_DisplayNearClippedTriangle(Pos2x, Pos0, Pos1, U2x, U0, U1, C2x, C0, C1);
            GLIPS2_Water2D_DisplayNearClippedTriangle(Pos2x, Pos1, Pos1x, U2x, U1, U1x, C2x, C1, C1x);
        }
    }
}

void PS2glHint(unsigned int target, unsigned int mode);
void PS2glMatrixMode(unsigned int mode);
void PS2glLoadMatrixf(float* m);
void PS2glVertex4f(float x, float y, float z, float w);
void impPS2glColorMask(unsigned char red, unsigned char green, unsigned char blue, unsigned char alpha);
void PS2glLoadIdentity(void);
void PS2glVertexPointer(int size, unsigned int type, int stride, unsigned char* pointer);
void PS2glTexCoordPointer(int size, unsigned int type, int stride, unsigned char* pointer);
void PS2glColorPointer(int size, unsigned int type, int stride, unsigned char* pointer);
void PS2glDrawArrays(unsigned int mode, int first, int count);

/* Matches under the 3.0.3 builds only (3.0.1 adds two instructions for the
 * fADC store). Optimization level 4 gives retail's float constant /
 * GLI_g_NegVect order; the 'pV = pV;' no-op stops expression propagation of
 * the first pV assignment into the |0x30000000 one, so pV keeps one register
 * for both (retail lines 4002-4003 are code-free). The '*GLIPS2_WaterMin'
 * and '(void*)' spellings keep the parse-heap footprint that AE_Filter_Glow
 * and GLI_vProcessMedalionAfterEffect need for their float-literal argument
 * order (insight 'hascall'); 'pV = pV;' alone breaks those two. Asm operands must be
 * pointer locals: naming a local array in an asm block is an internal
 * compiler error (CInline.c 465). */
#pragma push
#pragma optimization_level 4
void GLIPS2_vProcessWater2DEffectOLD(void)
{
    unsigned char zTst;
    float a16_fWorldMatrix[4][4];
    float (*pV)[4];
    float (*pC)[4];
    unsigned int NbTri;
    unsigned int i;
    unsigned int ADC;
    float fADC;
    float X1;
    float Y1;
    float X2;
    float Y2;
    float ZZ;
    float* costable;
    float Add1[4];
    float Mul1[4];
    float Add2[4];
    float Addu1[4];
    float Mulu1[4];
    float UvMul[4];
    float v2DMul[4];
    float v2DAdd[4];
    Water2DEffect_* p;
    float Pos0[4];
    float Pos1[4];
    float Pos2[4];
    float Pos3[4];
    float Pos4[4];
    float Pos0u[4];
    float Pos1u[4];
    float Pos2u[4];
    float Pos3u[4];
    float Pos4u[4];
    float SX[4];
    float SY[4];
    float fSizeX;
    float fSizeY;
    float cos1;
    float sin1;
    float ratio;
    float fZVal;

    ADC = 0x8000;

    costable = AGO2_g_pfCosTable;

    X1 = *GLIPS2_WaterMin;
    X2 = GLIPS2_WaterMax[0];
    Y1 = GLIPS2_WaterMin[1];
    Y2 = GLIPS2_WaterMax[1];
    ZZ = GLIPS2_WaterMin[2];

    if (GLIPS2_g_NbWater2DEffects)
    {
        *(int*)&fADC = ADC;

        pV = WaterFXSecondPassVtx[WaterFrame];
        pV = pV;
        pV = (void*)((unsigned int)pV | 0x30000000);
        pC = (float (*)[4])((unsigned int)WaterFXSecondPassColor[WaterFrame] | 0x30000000);

        NbTri = 0;

        qwordcZero.u64Data[1] = 0;
        qwordcZero.u64Data[0] = 0;

        uMul = (float)(g_stBufferInfo.iScreenWidth * 16);
        if (g_stBufferInfo.bPlainBufferMode)
        {
            vMul = (float)(g_stBufferInfo.iScreenHeight * 16);
        }
        else
        {
            vMul = (float)(g_stBufferInfo.iScreenHeight * 8);
        }

        PS2glHint(0xF40, (unsigned int)&myColorRange2[0]);
        PS2glHint(0xF41, (unsigned int)&myColorRange2[0]);

        VX1 = 16.0f * (g_PS2glContext.ViewPort[0] - 0.5f);
        VX2 = 16.0f * (0.01f * g_PS2glContext.ViewPort[2]);
        VY1 = 16.0f * (g_PS2glContext.ViewPort[1] - 0.5f);
        VY2 = 16.0f * (0.01f * g_PS2glContext.ViewPort[3]);

        GLI_vMulMatrixByNegVect((float*)a16_fWorldMatrix,
            (float*)(*(int*)((GLD_tdstViewportAttributes_*)g_p_stCurrentViewport)->p_vSpecificToXD + 0x20));
        a16_fWorldMatrix[3][3] = 1.0f;
        GLI_g_ProjectionMode = 11;
        GLI_vInitGLProjectionMatrix();

        PS2glGetFloatv(0xBA7, a16_fProjectionMatrix[0]);

        PS2glMatrixMode(GL_MODELVIEW);
        PS2glLoadMatrixf((float*)a16_fWorldMatrix);

        g_PS2glContext.nEnableBits |= 0x800;
        g_gsContext.TEST_1.ZTE = 1;
        g_gsContext.ModFlgs.TEST_1_Modified = 1;
        zTst = 1;
        switch (g_PS2glContext.eDepthFunc)
        {
            case GL_NEVER:
                zTst = 0;
                break;
            case GL_ALWAYS:
                zTst = 1;
                break;
            case GL_LEQUAL:
                zTst = 2;
                break;
            case GL_LESS:
                zTst = 3;
                break;
            case GL_EQUAL: case GL_GREATER: case GL_NOTEQUAL: case GL_GEQUAL:
                break;
        }
        g_gsContext.TEST_1.ZTST = zTst;
        g_gsContext.ModFlgs.TEST_1_Modified = 1;
        g_PS2glContext.nTextureEnableBits &= (g_PS2glContext.iCurTextureSet == 0) ? ~0x2 : ~0x200;
        g_gsContext.PRMODE.TME = (g_PS2glContext.nTextureEnableBits & 0xF) ? 1 : 0;
        g_gsContext.ModFlgs.PRMODE_Modified = 1;
        g_PS2glContext.nEnableBits |= 0x100;
        g_gsContext.PRMODE.ABE = 1;
        g_gsContext.ModFlgs.PRMODE_Modified = 1;
        g_PS2glContext.eClippingFunction = 3;
        PS2glSetGsRegister(0x42, ((unsigned long)0x80 << 32) | 0x44, 0);
        PS2glDepthMask(0);
        PS2glColorMask(0, 0, 0, 1);

        g_PS2glContext.nLightBits &= ~0x400;

        g_PS2glContext.nEnableBits &= ~0x800;
        g_gsContext.TEST_1.ZTE = 1;
        g_gsContext.ModFlgs.TEST_1_Modified = 1;
        g_gsContext.TEST_1.ZTST = 1;
        g_gsContext.ModFlgs.TEST_1_Modified = 1;
        PS2glClearColor(0.0f, 0.0f, 0.0f, 0.0f);
        PS2glClear(GL_COLOR_BUFFER_BIT);
        g_PS2glContext.nEnableBits |= 0x800;
        g_gsContext.TEST_1.ZTE = 1;
        g_gsContext.ModFlgs.TEST_1_Modified = 1;
        zTst = 1;
        switch (g_PS2glContext.eDepthFunc)
        {
            case GL_NEVER:
                zTst = 0;
                break;
            case GL_ALWAYS:
                zTst = 1;
                break;
            case GL_LEQUAL:
                zTst = 2;
                break;
            case GL_LESS:
                zTst = 3;
                break;
            case GL_EQUAL: case GL_GREATER: case GL_NOTEQUAL: case GL_GEQUAL:
                break;
        }
        g_gsContext.TEST_1.ZTST = zTst;
        g_gsContext.ModFlgs.TEST_1_Modified = 1;

        PS2glBegin(GL_TRIANGLE_STRIP);

        PS2glColor4f(0.0f, 0.0f, 0.0f, 1.0f);
        PS2glVertex4f(X1, Y1, ZZ, fADC);
        PS2glVertex4f(X2, Y1, ZZ, fADC);
        PS2glVertex4f(X2, Y2, ZZ, 1.0f);

        PS2glVertex4f(X1, Y1, ZZ, fADC);
        PS2glVertex4f(X2, Y2, ZZ, fADC);
        PS2glVertex4f(X1, Y2, ZZ, 1.0f);

        PS2glEnd();

        g_PS2glContext.nEnableBits &= ~0x800;
        g_gsContext.TEST_1.ZTE = 1;
        g_gsContext.ModFlgs.TEST_1_Modified = 1;
        g_gsContext.TEST_1.ZTST = 1;
        g_gsContext.ModFlgs.TEST_1_Modified = 1;
        g_PS2glContext.nEnableBits |= 0x100;
        g_gsContext.PRMODE.ABE = 1;
        g_gsContext.ModFlgs.PRMODE_Modified = 1;

        AE_Begin();
        impPS2glColorMask(1, 1, 1, 1);
        AE_SetTexture(0);
        AE_SetDrawTarget(2);
        AE_SetGS(0, 2, 2, 2, 0x80);
        AE_DrawWindowWithoutOptimization(0.0f, 0.0f, 100.0f, 100.0f, 0.5f, 0.5f, 0.5f, 1.0f, 0.0f, 0.0f, 1.0f, 1.0f);

        impPS2glColorMask(1, 1, 1, 0);
        AE_SetTexture(2);
        AE_SetDrawTarget(0);
        AE_SetGS(0, 1, 0, 1, 0x80);

        AE_PrepareMatrixEffect();

        GsFlushBuffer();

        *(int*)0x70000000 = g_gsContext.iBufCount; *(anon_3**)0x70000008 = g_gsContext.pCurTag; *(anon_1**)0x70000004 = g_gsContext.pqCurrent; *(signed char*)0x7000000c = g_gsContext.iRegs;

        Add1[0] = 1.0f;
        Add1[1] = 0.0f;
        Add1[2] = 1.0f;
        Add1[3] = 0.0f;

        Mul1[0] = 50.0f;
        Mul1[1] = -50.0f;
        Mul1[2] = 0.5f * (g_PS2glContext.DepthRange[1] - g_PS2glContext.DepthRange[0]);
        Mul1[3] = 1.0f;

        Add2[0] = 0.0f;
        Add2[1] = 50.0f;
        Add2[2] = g_PS2glContext.DepthRange[0];
        Add2[3] = 0.0f;

        Mulu1[0] = 0.5f;
        Mulu1[1] = -0.5f;
        Mulu1[2] = 0.0f;
        Mulu1[3] = 0.0f;

        Addu1[0] = 0.5f;
        Addu1[1] = 0.5f;
        Addu1[2] = 0.0f;
        Addu1[3] = 0.0f;

        UvMul[0] = uMul;
        UvMul[1] = vMul;
        UvMul[2] = 0.0f;
        UvMul[3] = 0.0f;

        v2DMul[0] = VX2;
        v2DMul[1] = -VY2;
        v2DMul[2] = 1.0f;
        v2DMul[3] = 1.0f;

        v2DAdd[0] = VX1;
        v2DAdd[1] = VY1 + 100.0f * VY2;
        v2DAdd[2] = 0.0f;
        v2DAdd[3] = 0.0f;

        {
            float* pa16_fWorldMatrix = (float*)a16_fWorldMatrix;
            float* pa16_fProjectionMatrix = (float*)a16_fProjectionMatrix;
            float* pAdd1 = Add1;
            float* pMul1 = Mul1;
            float* pAdd2 = Add2;
            float* pMulu1 = Mulu1;
            float* pAddu1 = Addu1;
            float* pUvMul = UvMul;
            float* pv2DMul = v2DMul;
            float* pv2DAdd = v2DAdd;
            asm
            {
                lqc2 $vf26, 0x0(pa16_fWorldMatrix)
                lqc2 $vf27, 0x10(pa16_fWorldMatrix)
                lqc2 $vf28, 0x20(pa16_fWorldMatrix)
                lqc2 $vf29, 0x30(pa16_fWorldMatrix)
                lqc2 $vf22, 0x0(pa16_fProjectionMatrix)
                lqc2 $vf23, 0x10(pa16_fProjectionMatrix)
                lqc2 $vf24, 0x20(pa16_fProjectionMatrix)
                lqc2 $vf25, 0x30(pa16_fProjectionMatrix)
                lqc2 $vf19, 0x0(pAdd1)
                lqc2 $vf20, 0x0(pMul1)
                lqc2 $vf21, 0x0(pAdd2)
                lqc2 $vf17, 0x0(pMulu1)
                lqc2 $vf18, 0x0(pAddu1)
                lqc2 $vf30, 0x0(pUvMul)
                lqc2 $vf15, 0x0(pv2DMul)
                lqc2 $vf16, 0x0(pv2DAdd)
            }
        }

        ((anon_1*)0x700000c0)->u64Data[1] = 0;
        ((anon_1*)0x700000c0)->u64Data[0] = 0;
        ((anon_1*)0x700000d0)->u64Data[1] = 0;
        ((anon_1*)0x700000d0)->u64Data[0] = 0;
        ((anon_1*)0x700000b0)->u64Data[1] = 0;
        ((anon_1*)0x700000b0)->u64Data[0] = 0;

        ((anon_1*)0x700000b0)->ubData[8] = 1;
        ((anon_1*)0x700000d0)->ubData[8] = 3;
        ((anon_1*)0x700000c0)->ubData[8] = 5;

        for (i = 0; i < GLIPS2_g_NbWater2DEffects; i++)
        {
            p = &GLIPS2_g_Water2DEffects[i];

            if (p->fAlpha > 0.1f)
            {
                fSizeX = p->fSizeX;
                fSizeY = p->fSizeY;

                {
                    float* pPos0 = Pos0;
                    float* pPos1 = Pos1;
                    float* pPos2 = Pos2;
                    float* pPos3 = Pos3;
                    float* pPos4 = Pos4;
                    float* pPos0u = Pos0u;
                    float* pPos1u = Pos1u;
                    float* pPos2u = Pos2u;
                    float* pPos3u = Pos3u;
                    float* pPos4u = Pos4u;
                    asm
                    {
                        lqc2 $vf8, 0x0(p)
                        vmulax.xyzw $ACC, $vf26, $vf8x
                        vmadday.xyzw $ACC, $vf27, $vf8y
                        vmaddaz.xyzw $ACC, $vf28, $vf8z
                        vmaddw.xyzw $vf9, $vf29, $vf8w
                        sqc2 $vf9, 0x0(pPos0)
                        sqc2 $vf9, 0x0(pPos1)
                        sqc2 $vf9, 0x0(pPos2)
                        sqc2 $vf9, 0x0(pPos3)
                        sqc2 $vf9, 0x0(pPos4)
                        sqc2 $vf9, 0x0(pPos0u)
                        sqc2 $vf9, 0x0(pPos1u)
                        sqc2 $vf9, 0x0(pPos2u)
                        sqc2 $vf9, 0x0(pPos3u)
                        sqc2 $vf9, 0x0(pPos4u)
                    }
                }

                cos1 = costable[((int)(81.487328f * (g_ffFrameTime * p->fAngleSpeed))) & 0x1FF];
                sin1 = costable[(((int)(81.487328f * (g_ffFrameTime * p->fAngleSpeed))) + 0x80) & 0x1FF];

                SX[0] = fSizeX * cos1;
                SX[1] = fSizeX * sin1;
                SX[2] = SX[3] = 0.0f;

                SY[0] = fSizeY * sin1;
                SY[1] = -fSizeY * cos1;
                SY[2] = SY[3] = 0.0f;

                {
                    float* pSX = SX;
                    float* pSY = SY;
                    float* pPos1 = Pos1;
                    float* pPos2 = Pos2;
                    float* pPos3 = Pos3;
                    float* pPos4 = Pos4;
                    asm
                    {
                        lqc2 $vf1, 0x0(pSX)
                        lqc2 $vf2, 0x0(pSY)
                        lqc2 $vf3, 0x0(pPos1)
                        lqc2 $vf4, 0x0(pPos2)
                        lqc2 $vf5, 0x0(pPos3)
                        lqc2 $vf6, 0x0(pPos4)
                        vmulax.xyzw $ACC, $vf26, $vf1x
                        vmadday.xyzw $ACC, $vf27, $vf1y
                        vmaddaz.xyzw $ACC, $vf28, $vf1z
                        vmaddw.xyzw $vf1, $vf29, $vf1w
                        vmulax.xyzw $ACC, $vf26, $vf2x
                        vmadday.xyzw $ACC, $vf27, $vf2y
                        vmaddaz.xyzw $ACC, $vf28, $vf2z
                        vmaddw.xyzw $vf2, $vf29, $vf2w
                        vsub.xyzw $vf3, $vf3, $vf1
                        vsub.xyzw $vf3, $vf3, $vf2
                        vadd.xyzw $vf4, $vf4, $vf1
                        vsub.xyzw $vf4, $vf4, $vf2
                        vadd.xyzw $vf5, $vf5, $vf1
                        vadd.xyzw $vf5, $vf5, $vf2
                        vsub.xyzw $vf6, $vf6, $vf1
                        vadd.xyzw $vf6, $vf6, $vf2
                        sqc2 $vf3, 0x0(pPos1)
                        sqc2 $vf4, 0x0(pPos2)
                        sqc2 $vf5, 0x0(pPos3)
                        sqc2 $vf6, 0x0(pPos4)
                    }
                }

                if (p->Type != 2)
                {
                    {
                        float* pPos0 = Pos0;
                        float* pColor0 = Color0;
                        float* pColor1 = Color1;
                        asm
                        {
                            lqc2 $vf1, 0x0(pPos0)
                            lqc2 $vf7, 0x0(pColor0)
                            lqc2 $vf8, 0x0(pColor1)

                            sqc2 $vf3, 0x0(pV)
                            sw ADC, 0xc(pV)
                            sqc2 $vf4, 0x10(pV)
                            sw ADC, 0x1c(pV)
                            sqc2 $vf1, 0x20(pV)
                            sqc2 $vf5, 0x30(pV)
                            sqc2 $vf6, 0x40(pV)
                            sqc2 $vf3, 0x50(pV)
                            sw ADC, 0x5c(pV)
                            sqc2 $vf1, 0x60(pV)

                            sqc2 $vf7, 0x0(pC)
                            sqc2 $vf7, 0x10(pC)
                            sqc2 $vf8, 0x20(pC)
                            sqc2 $vf7, 0x30(pC)
                            sqc2 $vf7, 0x40(pC)
                            sqc2 $vf7, 0x50(pC)
                            sqc2 $vf8, 0x60(pC)
                        }
                    }

                    NbTri += 7;
                    pV += 7;
                    pC += 7;
                }

                if (p->fAlpha == 1.0f)
                {
                    fZVal = -(Pos0[2] - (-3.0f));
                    if (fZVal < 8.0f)
                    {
                        ratio = 0.0f;
                    }
                    else
                    {
                        if (fZVal > 60.0f)
                            fZVal = 60.0f;
                        ratio = 0.0125f * (fZVal - 8.0f);
                    }

                    ratio = (1.0f + ratio) * p->fSizeMultiplier - 1.0f;

                    fSizeX *= (1.0f + ratio);
                    fSizeY *= (1.0f + ratio);

                    SX[0] = fSizeX * cos1;
                    SX[1] = fSizeX * sin1;
                    SX[2] = SX[3] = 0.0f;

                    SY[0] = fSizeY * sin1;
                    SY[1] = -fSizeY * cos1;
                    SY[2] = SY[3] = 0.0f;

                    {
                        float* pSX = SX;
                        float* pSY = SY;
                        float* pPos1u = Pos1u;
                        float* pPos2u = Pos2u;
                        float* pPos3u = Pos3u;
                        float* pPos4u = Pos4u;
                        asm
                        {
                            lqc2 $vf1, 0x0(pSX)
                            lqc2 $vf2, 0x0(pSY)
                            lqc2 $vf3, 0x0(pPos1u)
                            lqc2 $vf4, 0x0(pPos2u)
                            lqc2 $vf5, 0x0(pPos3u)
                            lqc2 $vf6, 0x0(pPos4u)
                            vmulax.xyzw $ACC, $vf26, $vf1x
                            vmadday.xyzw $ACC, $vf27, $vf1y
                            vmaddaz.xyzw $ACC, $vf28, $vf1z
                            vmaddw.xyzw $vf1, $vf29, $vf1w
                            vmulax.xyzw $ACC, $vf26, $vf2x
                            vmadday.xyzw $ACC, $vf27, $vf2y
                            vmaddaz.xyzw $ACC, $vf28, $vf2z
                            vmaddw.xyzw $vf2, $vf29, $vf2w
                            vsub.xyzw $vf3, $vf3, $vf1
                            vsub.xyzw $vf3, $vf3, $vf2
                            vadd.xyzw $vf4, $vf4, $vf1
                            vsub.xyzw $vf4, $vf4, $vf2
                            vadd.xyzw $vf5, $vf5, $vf1
                            vadd.xyzw $vf5, $vf5, $vf2
                            vsub.xyzw $vf6, $vf6, $vf1
                            vadd.xyzw $vf6, $vf6, $vf2
                            sqc2 $vf3, 0x0(pPos1u)
                            sqc2 $vf4, 0x0(pPos2u)
                            sqc2 $vf5, 0x0(pPos3u)
                            sqc2 $vf6, 0x0(pPos4u)
                        }
                    }

                    if (p->Type == 2)
                    {
                        C12[3] = 128.0f * p->fAlpha;

                        GLIPS2_Water2D_DisplayTriangle(Pos0, Pos1, Pos2, Pos0u, Pos1u, Pos2u, C12, C02, C02);
                        GLIPS2_Water2D_DisplayTriangle(Pos0, Pos2, Pos3, Pos0u, Pos2u, Pos3u, C12, C02, C02);
                        GLIPS2_Water2D_DisplayTriangle(Pos0, Pos3, Pos4, Pos0u, Pos3u, Pos4u, C12, C02, C02);
                        GLIPS2_Water2D_DisplayTriangle(Pos0, Pos4, Pos1, Pos0u, Pos4u, Pos1u, C12, C02, C02);
                    }
                    else
                    {
                        C1[3] = 128.0f * p->fAlpha;

                        GLIPS2_Water2D_DisplayTriangle(Pos0, Pos1, Pos2, Pos0u, Pos1u, Pos2u, C1, C0, C0);
                        GLIPS2_Water2D_DisplayTriangle(Pos0, Pos2, Pos3, Pos0u, Pos2u, Pos3u, C1, C0, C0);
                        GLIPS2_Water2D_DisplayTriangle(Pos0, Pos3, Pos4, Pos0u, Pos3u, Pos4u, C1, C0, C0);
                        GLIPS2_Water2D_DisplayTriangle(Pos0, Pos4, Pos1, Pos0u, Pos4u, Pos1u, C1, C0, C0);
                    }
                }
            }
        }

        g_gsContext.iBufCount = *(int*)0x70000000;
        g_gsContext.pCurTag = *(anon_3**)0x70000008;
        g_gsContext.pqCurrent = *(anon_1**)0x70000004;
        g_gsContext.iRegs = *(signed char*)0x7000000c;

        AE_EndMatrixEffect();

        if (g_BlurPool)
        {
            AE_End();

            g_PS2glContext.nEnableBits |= 0x100;
            g_gsContext.PRMODE.ABE = 1;
            g_gsContext.ModFlgs.PRMODE_Modified = 1;
            PS2glColorMask(1, 1, 1, 0);
            PS2glDepthMask(0);

            AE_Begin();
            impPS2glColorMask(1, 1, 1, 0);
            AE_SetTexture(0);
            AE_SetDrawTarget(0);
            AE_SetGS(0, 1, 0, 1, 0x40);
            AE_DrawWindowWithoutOptimization(0.0f, 0.66964287f, 100.0f, 100.66964f, 0.5f, 0.5f, 0.5f, 0.12f, 0.0f, 0.0f, 1.0f, 1.0f);
            AE_DrawWindowWithoutOptimization(0.0f, 0.66964287f, 100.0f, 100.66964f, 0.5f, 0.5f, 0.5f, 0.12f, 0.0f, 0.0f, 1.0f, 1.0f);
        }

        AE_End();

        PS2glHint(0xF40, (unsigned int)&myColorRange[0]);
        PS2glHint(0xF41, (unsigned int)&myColorRange[0]);

        GLI_g_ProjectionMode = 11;
        GLI_vInitGLProjectionMatrix();

        g_PS2glContext.nTextureEnableBits &= (g_PS2glContext.iCurTextureSet == 0) ? ~0x2 : ~0x200;
        g_gsContext.PRMODE.TME = (g_PS2glContext.nTextureEnableBits & 0xF) ? 1 : 0;
        g_gsContext.ModFlgs.PRMODE_Modified = 1;
        g_PS2glContext.nEnableBits |= 0x800;
        g_gsContext.TEST_1.ZTE = 1;
        g_gsContext.ModFlgs.TEST_1_Modified = 1;
        zTst = 1;
        switch (g_PS2glContext.eDepthFunc)
        {
            case GL_NEVER:
                zTst = 0;
                break;
            case GL_ALWAYS:
                zTst = 1;
                break;
            case GL_LEQUAL:
                zTst = 2;
                break;
            case GL_LESS:
                zTst = 3;
                break;
            case GL_EQUAL: case GL_GREATER: case GL_NOTEQUAL: case GL_GEQUAL:
                break;
        }
        g_gsContext.TEST_1.ZTST = zTst;
        g_gsContext.ModFlgs.TEST_1_Modified = 1;
        PS2glDepthMask(0);
        PS2glMatrixMode(GL_MODELVIEW);
        PS2glLoadIdentity();

        PS2glColorMask(1, 1, 1, 0);

        PS2glColorPointer(NbTri, GL_FLOAT, -2, (unsigned char*)WaterFXSecondPassColor[WaterFrame]);
        PS2glTexCoordPointer(NbTri, GL_FLOAT, -2, (unsigned char*)WaterFXSecondPassVtx[WaterFrame]);
        PS2glVertexPointer(NbTri, GL_FLOAT, -2, (unsigned char*)WaterFXSecondPassVtx[WaterFrame]);

        g_PS2glContext.nLightBits &= ~0x400;
        g_PS2glContext.nEnableBits |= 0x100;
        g_gsContext.PRMODE.ABE = 1;
        g_gsContext.ModFlgs.PRMODE_Modified = 1;
        g_PS2glContext.nEnableBits &= ~0x400;
        g_gsContext.TEST_1.ATE = 0;
        g_gsContext.ModFlgs.TEST_1_Modified = 1;
        PS2glSetGsRegister(0x42, ((unsigned long)0x80 << 32) | 0x49, 0);
        g_PS2glContext.nEnableBits &= ~0x80;
        g_gsContext.PRMODE.FGE = 0;
        g_gsContext.ModFlgs.PRMODE_Modified = 1;
        *(unsigned char*)g_PS2glContext.pbFogging = 0;
        PS2glDepthMask(0);

        PS2glDrawArrays(GL_TRIANGLE_STRIP, 0, NbTri);

        GLIPS2_g_NbWater2DEffects = 0;
    }
}
#pragma pop

void WAT_vTest(float (*pPos)[4])
{
    unsigned char zTst;
    int y2;
    int x2;
    unsigned int* pShiftAnd4;
    unsigned int* pShiftAnd3;
    unsigned int* pShiftAnd2;
    unsigned int* pShiftAnd;
    int y;
    int x;
    char* pCur;
    char* pOld;
    int i;
}

void GLIPS2_vProcessRedEnviromentEffect(void)
{
}

void AE_SimpleBlurWINDOWED(int Counter)
{
    int iUnused;
    float v2;
    float u2;
    float v1;
    float u1;

    v1 = u1 = 10.0f * 0.01f;
    u2 = v2 = 60.0f * 0.01f;

    AE_DrawWindow(10.0f, 10.0f - 1.0f * 100.0f / 224.0f, 60.0f, 60.0f - 1.0f * 100.0f / 224.0f, 0.5f, 0.5f, 0.5f, 0.5f, u1, v1, u2, v2);

    AE_DrawWindow(10.0f - 1.0f * 100.0f / 320.0f, 10.0f, 60.0f - 1.0f * 100.0f / 320.0f, 60.0f, 0.5f, 0.5f, 0.5f, 0.5f, u1, v1, u2, v2);

    Counter--;
    if (!Counter)
        return;

    AE_DrawWindow(10.0f, 10.0f - 2.0f * 100.0f / 224.0f, 60.0f, 60.0f - 2.0f * 100.0f / 224.0f, 0.5f, 0.5f, 0.5f, 0.5f, u1, v1, u2, v2);

    AE_DrawWindow(10.0f - 2.0f * 100.0f / 320.0f, 10.0f, 60.0f - 2.0f * 100.0f / 320.0f, 60.0f, 0.5f, 0.5f, 0.5f, 0.5f, u1, v1, u2, v2);

    if (!--Counter)
        return;

    AE_DrawWindow(10.0f, 10.0f + 3.0f * 100.0f / 224.0f, 60.0f, 60.0f + 3.0f * 100.0f / 224.0f, 0.5f, 0.5f, 0.5f, 0.5f, u1, v1, u2, v2);

    AE_DrawWindow(10.0f + 3.0f * 100.0f / 320.0f, 10.0f, 60.0f + 3.0f * 100.0f / 320.0f, 60.0f, 0.5f, 0.5f, 0.5f, 0.5f, u1, v1, u2, v2);
}

void AE_SimpleBlurWINDOWEDNoOpt(int Counter)
{
    int iUnused;
    float v2;
    float u2;
    float v1;
    float u1;

    v1 = u1 = 10.0f * 0.01f;
    u2 = v2 = 60.0f * 0.01f;

    AE_DrawWindowWithoutOptimization(10.0f, 10.0f - 1.0f * 100.0f / 224.0f, 60.0f, 60.0f - 1.0f * 100.0f / 224.0f, 0.5f, 0.5f,
        0.5f, 0.5f, u1, v1, u2, v2);

    AE_DrawWindowWithoutOptimization(10.0f - 1.0f * 100.0f / 320.0f, 10.0f, 60.0f - 1.0f * 100.0f / 320.0f, 60.0f, 0.5f, 0.5f,
        0.5f, 0.5f, u1, v1, u2, v2);

    Counter--;
    if (!Counter)
        return;

    AE_DrawWindowWithoutOptimization(10.0f, 10.0f - 2.0f * 100.0f / 224.0f, 60.0f, 60.0f - 2.0f * 100.0f / 224.0f, 0.5f, 0.5f,
        0.5f, 0.5f, u1, v1, u2, v2);

    AE_DrawWindowWithoutOptimization(10.0f - 2.0f * 100.0f / 320.0f, 10.0f, 60.0f - 2.0f * 100.0f / 320.0f, 60.0f, 0.5f, 0.5f,
        0.5f, 0.5f, u1, v1, u2, v2);

    if (!--Counter)
        return;

    AE_DrawWindowWithoutOptimization(10.0f, 10.0f + 3.0f * 100.0f / 224.0f, 60.0f, 60.0f + 3.0f * 100.0f / 224.0f, 0.5f, 0.5f,
        0.5f, 0.5f, u1, v1, u2, v2);

    AE_DrawWindowWithoutOptimization(10.0f + 3.0f * 100.0f / 320.0f, 10.0f, 60.0f + 3.0f * 100.0f / 320.0f, 60.0f, 0.5f, 0.5f,
        0.5f, 0.5f, u1, v1, u2, v2);
}

void AE_SimpleBlurWINDOWEDNoOptPAL(int Counter)
{
    int iUnused;
    float v2;
    float u2;
    float v1;
    float u1;

    v1 = u1 = 10.0f * 0.01f;
    u2 = v2 = 60.0f * 0.01f;

    AE_DrawWindowWithoutOptimization(10.0f, 10.0f - 1.0f * 100.0f / 256.0f, 60.0f, 60.0f - 1.0f * 100.0f / 256.0f, 0.5f, 0.5f,
        0.5f, 0.5f, u1, v1, u2, v2);

    AE_DrawWindowWithoutOptimization(10.0f - 1.0f * 100.0f / 256.0f, 10.0f, 60.0f - 1.0f * 100.0f / 256.0f, 60.0f, 0.5f, 0.5f,
        0.5f, 0.5f, u1, v1, u2, v2);

    Counter--;
    if (!Counter)
        return;

    AE_DrawWindowWithoutOptimization(10.0f, 10.0f - 2.0f * 100.0f / 256.0f, 60.0f, 60.0f - 2.0f * 100.0f / 256.0f, 0.5f, 0.5f,
        0.5f, 0.5f, u1, v1, u2, v2);

    AE_DrawWindowWithoutOptimization(10.0f - 2.0f * 100.0f / 256.0f, 10.0f, 60.0f - 2.0f * 100.0f / 256.0f, 60.0f, 0.5f, 0.5f,
        0.5f, 0.5f, u1, v1, u2, v2);

    if (!--Counter)
        return;

    AE_DrawWindowWithoutOptimization(10.0f, 10.0f + 3.0f * 100.0f / 256.0f, 60.0f, 60.0f + 3.0f * 100.0f / 256.0f, 0.5f, 0.5f,
        0.5f, 0.5f, u1, v1, u2, v2);

    AE_DrawWindowWithoutOptimization(10.0f + 3.0f * 100.0f / 256.0f, 10.0f, 60.0f + 3.0f * 100.0f / 256.0f, 60.0f, 0.5f, 0.5f,
        0.5f, 0.5f, u1, v1, u2, v2);
}

void AE_SimpleBlurWINDOWEDNoOptWithDirection(int Counter)
{
    int iUnused;
    float v2;
    float u2;
    float v1;
    float u1;

    v1 = u1 = 10.0f * 0.01f;
    u2 = v2 = 60.0f * 0.01f;

    AE_DrawWindowWithoutOptimization(10.0f, 10.0f + 1.0f * 100.0f / 224.0f, 60.0f, 60.0f + 1.0f * 100.0f / 224.0f, 0.5f, 0.5f,
        0.5f, 0.5f, u1, v1, u2, v2);

    AE_DrawWindowWithoutOptimization(10.0f + 1.0f * 100.0f / 320.0f, 10.0f, 60.0f + 1.0f * 100.0f / 320.0f, 60.0f, 0.5f, 0.5f,
        0.5f, 0.5f, u1, v1, u2, v2);

    Counter--;
    if (!Counter)
        return;

    AE_DrawWindowWithoutOptimization(10.0f, 10.0f + 2.0f * 100.0f / 224.0f, 60.0f, 60.0f + 2.0f * 100.0f / 224.0f, 0.5f, 0.5f,
        0.5f, 0.5f, u1, v1, u2, v2);

    AE_DrawWindowWithoutOptimization(10.0f + 2.0f * 100.0f / 320.0f, 10.0f, 60.0f + 2.0f * 100.0f / 320.0f, 60.0f, 0.5f, 0.5f,
        0.5f, 0.5f, u1, v1, u2, v2);

    if (!--Counter)
        return;

    AE_DrawWindowWithoutOptimization(10.0f, 10.0f + 3.0f * 100.0f / 224.0f, 60.0f, 60.0f + 3.0f * 100.0f / 224.0f, 0.5f, 0.5f,
        0.5f, 0.5f, u1, v1, u2, v2);

    AE_DrawWindowWithoutOptimization(10.0f + 3.0f * 100.0f / 320.0f, 10.0f, 60.0f + 3.0f * 100.0f / 320.0f, 60.0f, 0.5f, 0.5f,
        0.5f, 0.5f, u1, v1, u2, v2);
}

void AE_SimpleBlurWINDOWEDNoOptWithDirectionPAL(int Counter)
{
    int iUnused;
    float v2;
    float u2;
    float v1;
    float u1;

    v1 = u1 = 10.0f * 0.01f;
    u2 = v2 = 60.0f * 0.01f;

    AE_DrawWindowWithoutOptimization(10.0f, 10.371f, 60.0f, 60.371f, 0.5f, 0.5f, 0.5f, 0.5f, u1, v1, u2, v2);

    AE_DrawWindowWithoutOptimization(10.371f, 10.0f, 60.371f, 60.0f, 0.5f, 0.5f, 0.5f, 0.5f, u1, v1, u2, v2);

    if (!--Counter)
        return;

    AE_DrawWindowWithoutOptimization(10.0f, 10.0f + 0.841f, 60.0f, 60.0f + 0.841f, 0.5f, 0.5f, 0.5f, 0.5f, u1, v1, u2, v2);

    AE_DrawWindowWithoutOptimization(10.0f + 0.601f, 10.0f, 60.0f + 0.601f, 60.0f, 0.5f, 0.5f, 0.5f, 0.5f, u1, v1, u2, v2);

    if (!--Counter)
        return;

    AE_DrawWindowWithoutOptimization(10.0f, 10.0f + 0.901f, 60.0f, 60.0f + 0.901f, 0.5f, 0.5f, 0.5f, 0.5f, u1, v1, u2, v2);

    AE_DrawWindowWithoutOptimization(10.0f + 0.901f, 10.0f, 60.0f + 0.901f, 60.0f, 0.5f, 0.5f, 0.5f, 0.5f, u1, v1, u2, v2);
}

void AE_Filter_Glow(float r, float g, float b, float Brightness)
{
    /* The locals below and the folded "+ 0.0f" are neutral levers: they set MWCC 3.0.3's
     * scheduling tie-breaks for the mov.s argument copies of both AE_DrawWindow calls
     * and the last PS2glVertex2f (found by a random search; each one is needed). */
    float a1;
    float V1;
    float X1;
    float x2;
    float g1;
    float Y2;
    float Y1;
    float b1;

    if ((r == 0.0f) && (g == 0.0f) && (b == 0.0f) && (Brightness == 1.0f)) return;

    g_PS2glContext.nEnableBits |= 0x100;
    g_gsContext.PRMODE.ABE = 1;
    g_gsContext.ModFlgs.PRMODE_Modified = 1;
    AE_Begin();

    PS2glColorMask(1, 1, 1, 0);
    PS2glDepthMask(0);
    PS2glDisable(GL_DEPTH_TEST);

    AE_SetDrawTarget(4);
    AE_SetTexture(0);
    AE_SetGS(0, 2, 2, 2, 0x80);

    x2 = 61.0f;
    b1 = 0.5f;
    a1 = 0.5f;
    g1 = 0.5f;
    AE_DrawWindow(9.0f, 9.0f, x2, 61.0f, 0.5f, g1, b1, a1, 0.0f, 0.0f, 1.0f, 1.0f);

    AE_SetTexture(4);
    AE_SetGS(0, 1, 2, 1, 0x40);
    AE_SimpleBlurWINDOWED(2);

    AE_End();

    if (Brightness != 1.0f)
    {
        GLI_vSetFIXFullScreenOrthoProjection();
        g_PS2glContext.nEnableBits |= 0x100;
        g_gsContext.PRMODE.ABE = 1;
        g_gsContext.ModFlgs.PRMODE_Modified = 1;
        g_PS2glContext.nTextureEnableBits &= (g_PS2glContext.iCurTextureSet == 0) ? ~0x2 : ~0x200;
        g_gsContext.PRMODE.TME = (g_PS2glContext.nTextureEnableBits & 0xF) ? 1 : 0;
        g_gsContext.ModFlgs.PRMODE_Modified = 1;
        g_PS2glContext.nEnableBits &= ~0x80;
        g_gsContext.PRMODE.FGE = 0;
        g_gsContext.ModFlgs.PRMODE_Modified = 1;
        *(unsigned char*)g_PS2glContext.pbFogging = 0;
        g_PS2glContext.nLightBits &= ~0x400;
        g_PS2glContext.nEnableBits &= ~0x800;
        g_gsContext.TEST_1.ZTE = 1;
        g_gsContext.ModFlgs.TEST_1_Modified = 1;
        g_gsContext.TEST_1.ZTST = 1;
        g_gsContext.ModFlgs.TEST_1_Modified = 1;
        PS2glDepthMask(0);


        PS2glSetGsRegister(0x42, ((unsigned long)(unsigned int)(128.0f * Brightness) << 32) | 0xA9, 0);


        PS2glBegin(GL_TRIANGLES);
        PS2glColor4f(0.0f, 0.0f, 0.0f, 1.0f);
        PS2glVertex2f(0.0f, 0.0f + 0.0f);
        PS2glVertex2f(100.0f, 0.0f);
        PS2glVertex2f(100.0f, 100.0f);
        PS2glVertex2f(0.0f, 0.0f);
        PS2glVertex2f(100.0f, 100.0f);
        PS2glVertex2f(0.0f, 100.0f);
        PS2glEnd();
    }

    AE_Begin();
    AE_SetDrawTarget(0);
    AE_SetTexture(4);
    AE_SetGS(0, 2, 2, 1, 0x80);


    Y1 = 2.0f;
    Y2 = 102.0f;
    X1 = 2.0f;
    V1 = 0.6045f - 0.5f;
    AE_DrawWindow(X1, Y1, 102.0f, Y2, r, g, b, 0.5f, 0.6045f - 0.5f, V1, 0.6045f, 0.6045f);

    AE_End();
}

void AE_Filter_AutoGlowDown(float r, float g, float b, float Brightness)
{
    AE_Filter_AutoGlow(r, g, b, Brightness);
}

void AE_Filter_AutoGlow(float r, float g, float b, float Brightness)
{
    /* Retail passes AE_GlowDirection in $f12 to both WithDirection blurs (the
     * compare loads it straight into $f12): the call site saw an (int, float)
     * prototype, though the definitions above take only Counter. */
    extern void AE_SimpleBlurWINDOWEDNoOptWithDirectionPAL(int, float);
    extern void AE_SimpleBlurWINDOWEDNoOptWithDirection(int, float);

    /* The two empty statements are neutral levers (found by a random search):
     * they set MWCC 3.0.3's scheduling tie-breaks for the mov.s argument copies
     * of the AE_DrawWindow calls. */
    0;
    g_PS2glContext.nEnableBits |= 0x100;
    g_gsContext.PRMODE.ABE = 1;
    g_gsContext.ModFlgs.PRMODE_Modified = 1;
    0;
    AE_Begin();

    PS2glColorMask(1, 1, 1, 0);
    PS2glDepthMask(0);
    PS2glDisable(GL_DEPTH_TEST);
    PS2glDisable(GL_DITHER);

    AE_SetDrawTarget(4);
    AE_SetTexture(0);
    AE_SetGS(0, 2, 2, 2, 0x80);

    if (AE_GlowDirection < 0.0f)
    {
        AE_DrawWindow(10.0f, 10.0f, 60.0f, 60.0f, 0.5f, 0.5f, 0.5f, 0.5f, 0.0f, 1.0f, 1.0f, 0.0f);
    }
    else
    {
#if R3_VERSION == R3_USA
        /* FILLER (USA only): two unused locals; their 192 bytes of parse heap move the
         * 10.0f y1 literal below off a dirty parse-heap byte, which gives the USA
         * build's mov.s order around this call (Korea and Europe keep the old layout). */
        int iUnused;
        int iUnused2;
#endif
        AE_DrawWindow(10.0f, 10.0f, 60.0f, 60.0f, 0.5f, 0.5f, 0.5f, 0.5f, 0.0f, 0.0f, 1.0f, 1.0f);
    }

    AE_SetDrawTarget(4);
    AE_SetTexture(4);

    AE_SetGS(2, 1, 2, 1, (unsigned int)(3.0f * Brightness) + 124);
    AE_DrawWindowWithoutOptimization(0.0f, 0.0f, 100.0f, 100.0f, 0.5f, 0.5f, 0.5f, 0.5f, 0.0f, 0.0f, 1.0f, 1.0f);

    AE_SetDrawTarget(4);
    AE_SetTexture(4);

    if (AE_GlowDirection == 0.0f)
        AE_SetGS(0, 2, 2, 1, 0x90);
    else
        AE_SetGS(0, 2, 2, 1, 0x60);

    if (XRES == 512)
    {
        if (AE_GlowDirection == 0.0f)
        {
            AE_SimpleBlurWINDOWEDNoOptPAL(2);
        }
        else
        {
            AE_SimpleBlurWINDOWEDNoOptWithDirectionPAL(2, AE_GlowDirection);
        }
    }
    else
    {
        if (AE_GlowDirection == 0.0f)
        {
            AE_SimpleBlurWINDOWEDNoOpt(2);
        }
        else
        {
            AE_SimpleBlurWINDOWEDNoOptWithDirection(2, AE_GlowDirection);
        }
    }

    AE_SetDrawTarget(0);
    AE_SetTexture(4);
    AE_SetGS(1, 2, 2, 0, (int)(96.0f + 32.0f * Brightness));

    if (AE_GlowDirection < 0.0f)
    {
        AE_DrawWindowWithoutOptimization(0.0f, 100.0f, 100.0f, 0.0f, r, g, b, 0.5f, 0.6045f - 0.5f, 0.6045f - 0.5f, 0.6045f, 0.6045f);
    }
    else
    {
        AE_DrawWindowWithoutOptimization(0.0f, 0.0f, 100.0f, 100.0f, r, g, b, 0.5f, 0.6045f - 0.5f, 0.6045f - 0.5f, 0.6045f, 0.6045f);
    }

    AE_End();
}

void GLIPS2_vReinitAfterEffects(void)
{
    GLI_g_AfterEffect = 0;
    AE_MirrorFX = 0;
    GLI_g_bFullScreenWaterEffect = 0;
    GLI_g_MotionBlurIntensity = 0.0f;
    GLI_g_CartoonBlendVal = 0.0f;
}

void GLIPS2_vSetAE_DepthBlur(unsigned int bOnOff, float fNear, float fFar, float fAlpha)
{
    if (bOnOff)
        GLI_g_AfterEffect = 1;
    else
        GLI_g_AfterEffect = 0;
    G_DEPTH_BLUR_DISTNEAR = fNear;
    G_DEPTH_BLUR_DISTFAR = fFar;
    G_DEPTH_BLUR_MAX_ALPHA = fAlpha;
}

void GLIPS2_vSetAE_CartoonEmboss(unsigned int bOnOff, float Blend)
{
    if (bOnOff)
        GLI_g_AfterEffect = 10;
    else
        GLI_g_AfterEffect = 0;
    if (Blend < 0.0f) Blend = 0.0f;
    if (!(Blend <= 1.0f)) Blend = 1.0f;
    GLI_g_CartoonBlendVal = Blend;
}

void GLIPS2_vSetAE_Glow(unsigned int bOnOff, float fR, float fG, float fB, float fBrightness)
{
    if (bOnOff)
        GLI_g_AfterEffect = 3;
    else
        GLI_g_AfterEffect = 0;
    AE_Glow[0] = fR;
    AE_Glow[1] = fG;
    AE_Glow[2] = fB;
    AE_Glow[3] = fBrightness;
}

void GLIPS2_vSetAE_AutoGlow(unsigned int bOnOff, float fR, float fG, float fB, float fBrightness, float fDirection)
{
    if (bOnOff)
        GLI_g_AfterEffect = 8;
    else
        GLI_g_AfterEffect = 0;
    AE_Glow[0] = fR;
    AE_Glow[1] = fG;
    AE_Glow[2] = fB;
    AE_Glow[3] = fBrightness;
    AE_GlowDirection = fDirection;
}

void GLIPS2_vSetAE_ZoomBlur(unsigned int bOnOff, float fIntensity)
{
    if (bOnOff)
        GLI_g_AfterEffect = 2;
    else
        GLI_g_AfterEffect = 0;
    AE_ZoomBlurIntensity = fIntensity;
}

void GLIPS2_vSetAE_ColorCorrection(unsigned int bOnOff, float fPreContrast, float fR, float fG, float fB)
{
    if (bOnOff)
        GLI_g_AfterEffect = 6;
    else
        GLI_g_AfterEffect = 0;
    AE_Bright_Cont[0] = fR;
    AE_Bright_Cont[1] = fG;
    AE_Bright_Cont[2] = fB;
    AE_Bright_Cont[3] = fPreContrast;
}

void GLIPS2_vSetAE_WaterFX(unsigned int bOnOff)
{
    if (bOnOff)
        GLI_g_bFullScreenWaterEffect = 1;
    else
        GLI_g_bFullScreenWaterEffect = 0;
}

void GLIPS2_vSetAE_MotionBlur(unsigned int bOnOff, float fIntensity)
{
    if (bOnOff)
        GLI_g_MotionBlurIntensity = fIntensity;
    else
        GLI_g_MotionBlurIntensity = 0.0f;
}

void GLIPS2_vSetMirrorAE_NoFx(void)
{
    AE_MirrorFX = 0;
}

void GLIPS2_vSetMirrorAE_ColorCorrection(unsigned int bOnOff, float fPreContrast, float fR, float fG, float fB)
{
    if (bOnOff)
        AE_MirrorFX |= 4;
    else
        AE_MirrorFX &= ~4;
    AE_Bright_Cont_M[0] = fR;
    AE_Bright_Cont_M[1] = fG;
    AE_Bright_Cont_M[2] = fB;
    AE_Bright_Cont_M[3] = fPreContrast;
    AE_Bright_Cont_M[4] = 1.0f;
}

void GLIPS2_vSetMirrorAE_WaterFx(unsigned int bOnOff, float fSpeed, float fAmp)
{
    if (bOnOff)
        AE_MirrorFX |= 8;
    else
        AE_MirrorFX &= ~8;
    AE_MirrorWaterFX_Speed = fSpeed;
    AE_MirrorWaterFX_Ampl = fAmp;
}

void GLIPS2_vSetMirrorAE_Blur(unsigned int bOnOff, float fVal)
{
    if (bOnOff)
        AE_MirrorFX |= 1;
    else
        AE_MirrorFX &= ~1;
    AE_Blur_M = fVal;
}

void PS2glHint(unsigned int target, unsigned int mode);
void PS2glMatrixMode(unsigned int mode);
void PS2glLoadMatrixf(float* m);
void PS2glVertex4f(float x, float y, float z, float w);
void impPS2glColorMask(unsigned char red, unsigned char green, unsigned char blue, unsigned char alpha);

void GLIPS2_vProcessWater2DEffect(void)
{
    float a16_fWorldMatrix[4][4];
    unsigned int i;
    float fADC;
    float X1;
    float Y1;
    float X2;
    float Y2;
    float ZZ;
    float* costable;
    unsigned char zTst;
    Water2DEffect_* param0;
    float Pos0[4];
    float Pos1[4];
    float Pos2[4];
    float Pos3[4];
    float Pos4[4];
    float SX[4];
    float SY[4];
    float fSizeX;
    float fSizeY;
    float cos1;
    float sin1;

    costable = AGO2_g_pfCosTable;

    if (g_bHasWaterEffect == 1)
    {
        GLIPS2_vProcessWater2DEffectOLD();
        return;
    }

    X1 = GLIPS2_WaterMin[0];
    X2 = GLIPS2_WaterMax[0];
    Y1 = GLIPS2_WaterMin[1];
    Y2 = GLIPS2_WaterMax[1];
    ZZ = GLIPS2_WaterMin[2];

    if (GLIPS2_g_NbWater2DEffects)
    {
        ((int*)&fADC)[0] = 0x8000;

        PS2glHint(0xF40, (unsigned int)&myColorRange2[0]);
        PS2glHint(0xF41, (unsigned int)&myColorRange2[0]);

        /* Hand-written VU0 code: world matrix columns times GLI_g_NegVect. */
        {
            float* pNeg;
            float* pDst;
            float* pSrc;

            pDst = (float*)a16_fWorldMatrix;
            pNeg = &GLI_g_NegVect[0];
            pSrc = (float*)(*(int*)((GLD_tdstViewportAttributes_*)g_p_stCurrentViewport)->p_vSpecificToXD + 0x20);
            asm
            {
                .set noreorder
                lqc2 $vf5, 0x0(pNeg)
                lqc2 $vf1, 0x0(pSrc)
                lqc2 $vf2, 0x10(pSrc)
                lqc2 $vf3, 0x20(pSrc)
                lqc2 $vf4, 0x30(pSrc)
                vmul.xyzw $vf1, $vf1, $vf5
                vmul.xyzw $vf2, $vf2, $vf5
                vmul.xyzw $vf3, $vf3, $vf5
                vmul.xyzw $vf4, $vf4, $vf5
                sqc2 $vf1, 0x0(pDst)
                sqc2 $vf2, 0x10(pDst)
                sqc2 $vf3, 0x20(pDst)
                sqc2 $vf4, 0x30(pDst)
                .set reorder
            }
        }
        a16_fWorldMatrix[3][3] = 1.0f;
        GLI_g_ProjectionMode = 11;
        GLI_vInitGLProjectionMatrix();
        PS2glMatrixMode(GL_MODELVIEW);
        PS2glLoadMatrixf((float*)a16_fWorldMatrix);

        g_PS2glContext.nEnableBits |= 0x800;
        g_gsContext.TEST_1.ZTE = 1;
        g_gsContext.ModFlgs.TEST_1_Modified = 1;
        zTst = 1;
        switch (g_PS2glContext.eDepthFunc)
        {
            case GL_NEVER:
                zTst = 0;
                break;
            case GL_ALWAYS:
                zTst = 1;
                break;
            case GL_LEQUAL:
                zTst = 2;
                break;
            case GL_LESS:
                zTst = 3;
                break;
            case GL_EQUAL: case GL_GREATER: case GL_NOTEQUAL: case GL_GEQUAL:
                break;
        }
        g_gsContext.TEST_1.ZTST = zTst;
        g_gsContext.ModFlgs.TEST_1_Modified = 1;
        g_PS2glContext.nTextureEnableBits &= (g_PS2glContext.iCurTextureSet == 0) ? ~0x2 : ~0x200;
        g_gsContext.PRMODE.TME = (g_PS2glContext.nTextureEnableBits & 0xF) ? 1 : 0;
        g_gsContext.ModFlgs.PRMODE_Modified = 1;
        g_PS2glContext.nEnableBits |= 0x100;
        g_gsContext.PRMODE.ABE = 1;
        g_gsContext.ModFlgs.PRMODE_Modified = 1;
        g_PS2glContext.eClippingFunction = 3;
        PS2glSetGsRegister(0x42, ((unsigned long)0x80 << 32) | 0x44, 0);
        PS2glDepthMask(0);
        PS2glColorMask(0, 0, 0, 1);

        g_PS2glContext.nLightBits &= ~0x400;
        g_PS2glContext.nEnableBits &= ~0x800;
        g_gsContext.TEST_1.ZTE = 1;
        g_gsContext.ModFlgs.TEST_1_Modified = 1;
        g_gsContext.TEST_1.ZTST = 1;
        g_gsContext.ModFlgs.TEST_1_Modified = 1;
        PS2glClearColor(0.0f, 0.0f, 0.0f, 0.0f);
        PS2glClear(GL_COLOR_BUFFER_BIT);
        g_PS2glContext.nEnableBits |= 0x800;
        g_gsContext.TEST_1.ZTE = 1;
        g_gsContext.ModFlgs.TEST_1_Modified = 1;
        zTst = 1;
        switch (g_PS2glContext.eDepthFunc)
        {
            case GL_NEVER:
                zTst = 0;
                break;
            case GL_ALWAYS:
                zTst = 1;
                break;
            case GL_LEQUAL:
                zTst = 2;
                break;
            case GL_LESS:
                zTst = 3;
                break;
            case GL_EQUAL: case GL_GREATER: case GL_NOTEQUAL: case GL_GEQUAL:
                break;
        }
        g_gsContext.TEST_1.ZTST = zTst;
        g_gsContext.ModFlgs.TEST_1_Modified = 1;
        g_PS2glContext.nEnableBits &= ~0x80;
        g_gsContext.PRMODE.FGE = 0;
        g_gsContext.ModFlgs.PRMODE_Modified = 1;
        *(unsigned char*)g_PS2glContext.pbFogging = 0;

        PS2glColorMask(0, 0, 0, 1);
        PS2glBegin(GL_TRIANGLE_STRIP);

        PS2glColor4f(0.0f, 0.0f, 0.0f, 1.0f);
        PS2glVertex4f(X1, Y1, ZZ, fADC);
        PS2glVertex4f(X2, Y1, ZZ, fADC);
        PS2glVertex4f(X2, Y2, ZZ, 1.0f);

        PS2glVertex4f(X1, Y1, ZZ, fADC);
        PS2glVertex4f(X2, Y2, ZZ, fADC);
        PS2glVertex4f(X1, Y2, ZZ, 1.0f);

        PS2glEnd();

        PS2glColorMask(1, 1, 1, 0);

        g_PS2glContext.nEnableBits |= 0x100;
        g_gsContext.PRMODE.ABE = 1;
        g_gsContext.ModFlgs.PRMODE_Modified = 1;
        PS2glColorMask(1, 1, 1, 0);
        PS2glDepthMask(0);

        AE_Begin();
        impPS2glColorMask(1, 1, 1, 0);
        AE_SetTexture(0);
        AE_SetDrawTarget(0);
        AE_SetGS(0, 1, 0, 1, 0x40);
        AE_DrawWindowWithoutOptimization(0.0f, 0.66964287f, 100.0f, 100.66964f, 0.5f, 0.5f, 0.5f, 0.12f, 0.0f, 0.0f, 1.0f, 1.0f);
        AE_DrawWindowWithoutOptimization(0.0f, 0.66964287f, 100.0f, 100.66964f, 0.5f, 0.5f, 0.5f, 0.12f, 0.0f, 0.0f, 1.0f, 1.0f);

        AE_End();

        g_PS2glContext.nEnableBits |= 0x80;
        g_gsContext.PRMODE.FGE = 1;
        g_gsContext.ModFlgs.PRMODE_Modified = 1;
        *(unsigned char*)g_PS2glContext.pbFogging = 1;

        g_PS2glContext.nEnableBits |= 0x800;
        g_gsContext.TEST_1.ZTE = 1;
        g_gsContext.ModFlgs.TEST_1_Modified = 1;
        zTst = 1;
        switch (g_PS2glContext.eDepthFunc)
        {
            case GL_NEVER:
                zTst = 0;
                break;
            case GL_ALWAYS:
                zTst = 1;
                break;
            case GL_LEQUAL:
                zTst = 2;
                break;
            case GL_LESS:
                zTst = 3;
                break;
            case GL_EQUAL: case GL_GREATER: case GL_NOTEQUAL: case GL_GEQUAL:
                break;
        }
        g_gsContext.TEST_1.ZTST = zTst;
        g_gsContext.ModFlgs.TEST_1_Modified = 1;
        g_PS2glContext.nTextureEnableBits |= (g_PS2glContext.iCurTextureSet == 0) ? 0x2 : 0x200;
        g_gsContext.PRMODE.TME = 1;
        g_gsContext.ModFlgs.PRMODE_Modified = 1;
        g_PS2glContext.nEnableBits |= 0x100;
        g_gsContext.PRMODE.ABE = 1;
        g_gsContext.ModFlgs.PRMODE_Modified = 1;
        g_PS2glContext.eClippingFunction = 3;
        PS2glSetGsRegister(0x42, ((unsigned long)0x80 << 32) | 0x68, 0);
        PS2glDepthMask(0);

        g_PS2glContext.nLightBits &= ~0x400;

        GLI_DRV_SendMaterialToViewport((void*)AGO_g_WaterLightMaterial);

        PS2glSetGsRegister(0x42, ((unsigned long)0x80 << 32) | 0x48, 0);

        PS2glBegin(GL_TRIANGLE_STRIP);

        for (i = 0; i < GLIPS2_g_NbWater2DEffects; i++)
        {
            param0 = &GLIPS2_g_Water2DEffects[i];

            if (param0->fAlpha > 0.1f)
            {
                float* p0;
                float* p1;
                float* p2;
                float* p3;
                float* p4;
                float* pSX;
                float* pSY;

                fSizeX = param0->fSizeX;
                fSizeY = param0->fSizeY;

                p0 = Pos0;
                p1 = Pos1;
                p2 = Pos2;
                p3 = Pos3;
                p4 = Pos4;

                asm
                {
                    lqc2 vf9, 0x0(param0)
                    sqc2 vf9, 0x0(p0)
                    sqc2 vf9, 0x0(p1)
                    sqc2 vf9, 0x0(p2)
                    sqc2 vf9, 0x0(p3)
                    sqc2 vf9, 0x0(p4)
                }

                pSX = SX;
                pSY = SY;

                cos1 = costable[((int)(81.487328f * (g_ffFrameTime * param0->fAngleSpeed))) & 0x1FF];
                sin1 = costable[(((int)(81.487328f * (g_ffFrameTime * param0->fAngleSpeed))) + 0x80) & 0x1FF];

                SX[0] = fSizeX * cos1;
                SX[1] = fSizeX * sin1;
                SX[2] = SX[3] = 0.0f;

                SY[0] = fSizeY * sin1;
                SY[1] = -fSizeY * cos1;
                SY[2] = SY[3] = 0.0f;

                asm
                {
                    lqc2 vf1, 0x0(pSX)
                    lqc2 vf2, 0x0(pSY)
                    lqc2 vf3, 0x0(p1)
                    lqc2 vf4, 0x0(p2)
                    lqc2 vf5, 0x0(p3)
                    lqc2 vf6, 0x0(p4)
                    vsub.xyzw vf3, vf3, vf1
                    vsub.xyzw vf3, vf3, vf2
                    vadd.xyzw vf4, vf4, vf1
                    vsub.xyzw vf4, vf4, vf2
                    vadd.xyzw vf5, vf5, vf1
                    vadd.xyzw vf5, vf5, vf2
                    vsub.xyzw vf6, vf6, vf1
                    vadd.xyzw vf6, vf6, vf2
                    sqc2 vf3, 0x0(p1)
                    sqc2 vf4, 0x0(p2)
                    sqc2 vf5, 0x0(p3)
                    sqc2 vf6, 0x0(p4)
                }

                PS2glColor4f(0.5f, 0.5f, 0.5f, 0.1f * param0->fAlpha);
                PS2glTexCoord2f(0.0f, 0.0f);
                PS2glVertex4f(Pos1[0], Pos1[1], Pos1[2], fADC);
                PS2glTexCoord2f(1.0f, 0.0f);
                PS2glVertex4f(Pos2[0], Pos2[1], Pos2[2], fADC);
                PS2glTexCoord2f(0.0f, 1.0f);
                PS2glVertex4f(Pos4[0], Pos4[1], Pos4[2], 1.0f);
                PS2glTexCoord2f(1.0f, 1.0f);
                PS2glVertex4f(Pos3[0], Pos3[1], Pos3[2], 1.0f);
            }
        }

        PS2glEnd();

        PS2glHint(0xF40, (unsigned int)&myColorRange[0]);
        PS2glHint(0xF41, (unsigned int)&myColorRange[0]);

        GLIPS2_g_NbWater2DEffects = 0;
    }
}

void GLIPS2_vAE_PushPop(unsigned int param)
{
    float* pStack;

    if (param == 0)
    {
        AE_StackNext = 0;
    }
    else if (param == 1)
    {
        if (AE_StackNext < 79)
        {
            pStack = &AE_Stack[AE_StackNext];
            pStack[0] = G_DEPTH_BLUR_DISTNEAR;
            pStack[1] = G_DEPTH_BLUR_DISTFAR;
            pStack[2] = G_DEPTH_BLUR_MAX_ALPHA;
            pStack[3] = AE_Glow[0];
            pStack[4] = AE_Glow[1];
            pStack[5] = AE_Glow[2];
            pStack[6] = AE_Glow[3];
            pStack[7] = GLI_g_bFullScreenWaterEffect;
            pStack[8] = AE_GlowDirection;
            pStack[9] = GLI_g_AfterEffect;
            pStack[10] = AE_ZoomBlurIntensity;
            pStack[11] = AE_MirrorFX;
            pStack[12] = AE_Bright_Cont_M[0];
            pStack[13] = AE_Bright_Cont_M[1];
            pStack[14] = AE_Bright_Cont_M[2];
            pStack[15] = AE_Bright_Cont_M[3];
            pStack[16] = AE_Bright_Cont_M[4];
            pStack[17] = AE_MirrorWaterFX_Speed;
            pStack[18] = AE_MirrorWaterFX_Ampl;
            pStack[19] = AE_Blur_M;
            pStack[20] = AE_Bright_Cont[0];
            pStack[21] = AE_Bright_Cont[1];
            pStack[22] = AE_Bright_Cont[2];
            pStack[23] = AE_Bright_Cont[3];
            pStack[24] = GLI_g_CartoonBlendVal;

            AE_StackNext += 26;
        }
    }
    else
    {
        if (AE_StackNext >= 26)
        {
            AE_StackNext -= 26;

            pStack = &AE_Stack[AE_StackNext];

            G_DEPTH_BLUR_DISTNEAR = pStack[0];
            G_DEPTH_BLUR_DISTFAR = pStack[1];
            G_DEPTH_BLUR_MAX_ALPHA = pStack[2];
            AE_Glow[0] = pStack[3];
            AE_Glow[1] = pStack[4];
            AE_Glow[2] = pStack[5];
            AE_Glow[3] = pStack[6];
            GLI_g_bFullScreenWaterEffect = pStack[7];
            AE_GlowDirection = pStack[8];
            GLI_g_AfterEffect = pStack[9];
            AE_ZoomBlurIntensity = pStack[10];
            AE_MirrorFX = pStack[11];
            AE_Bright_Cont_M[0] = pStack[12];
            AE_Bright_Cont_M[1] = pStack[13];
            AE_Bright_Cont_M[2] = pStack[14];
            AE_Bright_Cont_M[3] = pStack[15];
            AE_Bright_Cont_M[4] = pStack[16];
            AE_MirrorWaterFX_Speed = pStack[17];
            AE_MirrorWaterFX_Ampl = pStack[18];
            AE_Blur_M = pStack[19];
            AE_Bright_Cont[0] = pStack[20];
            AE_Bright_Cont[1] = pStack[21];
            AE_Bright_Cont[2] = pStack[22];
            AE_Bright_Cont[3] = pStack[23];
            GLI_g_CartoonBlendVal = pStack[24];
        }
    }
}

/* Permuter-found (verified MATCH under 3.0.3-pad7b): fSize/lAlpha, the
 * do-while return and the empty if only steer MWCC 3.0.3 scheduling of the
 * constant argument loads; the plain-literal form differs in register
 * order only. Needs a 3.0.3-pad7b function override (inline fptoui). */
void GLI_vProcessMedalionAfterEffect(void)
{
    float fSize;
    long lAlpha;
    if (GLI_g_CartoonBlendVal == 0)
    {
        do
        {
            return;
        } while (0);
    }
    PS2glColorMask(1, 1, 1, 1);
    g_PS2glContext.nEnableBits &= ~0x800;
    g_gsContext.TEST_1.ZTE = 1;
    g_gsContext.ModFlgs.TEST_1_Modified = 1;
    g_gsContext.TEST_1.ZTST = 1;
    g_gsContext.ModFlgs.TEST_1_Modified = 1;
    PS2glDepthMask(0);
    g_PS2glContext.nEnableBits |= 0x100;
    g_gsContext.PRMODE.ABE = 1;
    g_gsContext.ModFlgs.PRMODE_Modified = 1;
    PS2glBegin(GL_TRIANGLES);
    PS2glEnd();
    AE_Begin();
    PS2glDepthMask(0);
    PS2glDisable(GL_DEPTH_TEST);
    AE_SetDrawTarget(2);
    PS2glEnable(GL_DITHER);
    AE_SetTexture(0);
    AE_SetGS(0, 2, 2, 2, 0x80);
    AE_DrawWindowWithoutOptimization(0.0f, 0.0f, 100.0f, 100.0f, 0.5f, 0.5f, 0.5f, 0.5f, 0.0f, 0.0f, 1.0f, 1.0f);
    AE_End();
    PS2glDisable(GL_DITHER);
    AE_Begin();
    PS2glDepthMask(0);
    PS2glDisable(GL_DEPTH_TEST);
    AE_SetDrawTarget(0);
    AE_SetTexture(0);
    AE_SetGS(2, 0, 2, 1, 0x80);
    AE_DrawWindowWithoutOptimization(0.0f, 0.0f, 100.0f, 100.0f, 0.5f, 0.5f, 0.5f, 0.5f, 0.005f, 0.005f, 1.005f, 1.005f);
    AE_End();
    PS2glColorMask(1, 1, 1, 0);
    GLI_vSetFIXFullScreenOrthoProjection();
    g_PS2glContext.nTextureEnableBits &= (g_PS2glContext.iCurTextureSet == 0) ? (~0x2) : (~0x200);
    g_gsContext.PRMODE.TME = (g_PS2glContext.nTextureEnableBits & 0xF) ? (1) : (0);
    g_gsContext.ModFlgs.PRMODE_Modified = 1;
    g_PS2glContext.nEnableBits &= ~0x80;
    g_gsContext.PRMODE.FGE = 0;
    g_gsContext.ModFlgs.PRMODE_Modified = 1;
    *((unsigned char *) g_PS2glContext.pbFogging) = 0;
    g_PS2glContext.nLightBits &= ~0x400;
    g_PS2glContext.nEnableBits |= 0x100;
    g_gsContext.PRMODE.ABE = 1;
    fSize = 100.0f;
    g_gsContext.ModFlgs.PRMODE_Modified = 1;
    PS2glSetGsRegister(0x42, (((unsigned long) 0x80) << 32) | 0x98, 0);
    PS2glColorMask(1, 1, 1, 0);
    g_PS2glContext.nEnableBits |= 0x100;
    g_gsContext.PRMODE.ABE = 1;
    g_gsContext.ModFlgs.PRMODE_Modified = 1;
    PS2glSetGsRegister(0x42, (((unsigned long) 0xAF) << 32) | 0xA9, 0);
    PS2glBegin(GL_TRIANGLE_STRIP);
    PS2glColor4f(1.0f, 1.0f, 1.0f, 1.0f);
    PS2glVertex2f(0.0f, 0.0f);
    PS2glVertex2f(fSize, 0.0f);
    PS2glVertex2f(0.0f, fSize);
    PS2glVertex2f(fSize, fSize);
    PS2glVertex2f(0.0f, 0.0f);
    PS2glVertex2f(fSize, 0.0f);
    PS2glVertex2f(0.0f, fSize);
    PS2glVertex2f(fSize, fSize);
    PS2glEnd();
    PS2glColorMask(1, 1, 1, 1);
    lAlpha = 0;
    AE_Begin();
    AE_MoveGreenToAlpha();
    AE_End();
    PS2glColorMask(1, 1, 1, 0);
    GLI_vSetFIXFullScreenOrthoProjection();
    g_PS2glContext.nTextureEnableBits &= (g_PS2glContext.iCurTextureSet == 0) ? (~0x2) : (~0x200);
    if (!g_PS2glContext.iCurTextureSet)
    {
    }
    g_gsContext.PRMODE.TME = (g_PS2glContext.nTextureEnableBits & 0xF) ? (1) : (0);
    g_gsContext.ModFlgs.PRMODE_Modified = 1;
    g_PS2glContext.nEnableBits &= ~0x80;
    g_gsContext.PRMODE.FGE = 0;
    g_gsContext.ModFlgs.PRMODE_Modified = 1;
    *((unsigned char *) g_PS2glContext.pbFogging) = 0;
    g_PS2glContext.nLightBits &= ~0x400;
    g_PS2glContext.nEnableBits |= 0x100;
    g_gsContext.PRMODE.ABE = 1;
    g_gsContext.ModFlgs.PRMODE_Modified = 1;
    PS2glSetGsRegister(0x42, (((unsigned long) 0x80) << 32) | 0x98, 0);
    PS2glColorMask(1, 1, 1, lAlpha);
    g_PS2glContext.nTextureEnableBits &= (g_PS2glContext.iCurTextureSet == 0) ? (~0x2) : (~0x200);
    g_gsContext.PRMODE.TME = (g_PS2glContext.nTextureEnableBits & 0xF) ? (1) : (0);
    g_gsContext.ModFlgs.PRMODE_Modified = 1;
    g_PS2glContext.nEnableBits |= 0x100;
    g_gsContext.PRMODE.ABE = 1;
    g_gsContext.ModFlgs.PRMODE_Modified = 1;
    PS2glSetGsRegister(0x42, (((unsigned long) 0x40) << 32) | 0x12, 0);
    PS2glBegin(GL_TRIANGLE_STRIP);
    PS2glColor4f(0.3f, 0.4f, 0.5f, 1.0f);
    PS2glTexCoord2f(0.0f, 0.0f);
    PS2glVertex2f(0.0f, 0.0f);
    PS2glTexCoord2f(2.0f, 0.0f);
    PS2glVertex2f(fSize, 0.0f);
    PS2glTexCoord2f(0.0f, 1.0f);
    PS2glVertex2f(0.0f, fSize);
    PS2glTexCoord2f(2.0f, 1.0f);
    PS2glVertex2f(fSize, fSize);
    PS2glEnd();
    AE_Begin();
    PS2glDepthMask(0);
    PS2glDisable(GL_DEPTH_TEST);
    AE_SetDrawTarget(0);
    AE_SetTexture(2);
    AE_SetGS(0, 1, 2, 1, (unsigned int) (53.0f + (75.0f * (1.0f - GLI_g_CartoonBlendVal))));
    AE_DrawWindowWithoutOptimization(0.0f, 0.0f, fSize, fSize, 0.5f, 0.5f, 0.5f, 0.5f, 0.0f, 0.0f, 1.0f, 1.0f);
    AE_End();
}
