/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\Drivers\PS2GL\Src\u_drawInterf.c */

#include <stddef.h>
#include "r3/Version.h"
#include "r3/CINE.h"
#include "r3/COL.h"
#include "r3/GMT.h"
#include "r3/HIE.h"
#include "r3/MOR.h"
#include "r3/SECT.h"
#include "r3/WP.h"
#include "r3/PS2GL.h"
#include "r3/GLConst.h"

typedef struct AI_tdstMind_ AI_tdstMind_;
typedef struct FIL_tdstFileNameList_ FIL_tdstFileNameList_;
typedef struct WP_tdstListOfArc_ WP_tdstListOfArc_;
typedef struct _SND_tdstBlockEvent _SND_tdstBlockEvent;
typedef struct tdstDynam_ tdstDynam_;
typedef struct tdstSuperObjectLinks_ tdstSuperObjectLinks_;
typedef struct tagListData tagListData;
typedef struct anon_0 anon_0;
typedef struct anon_1 anon_1;
typedef struct anon_2 anon_2;
typedef struct anon_3 anon_3;
typedef struct anon_4 anon_4;
typedef struct anon_5 anon_5;
typedef struct anon_6 anon_6;
typedef struct anon_7 anon_7;
typedef union anon_8 anon_8;
typedef struct anon_9 anon_9;
typedef struct anon_10 anon_10;
typedef struct anon_11 anon_11;
typedef struct tagGLprimbuf tagGLprimbuf;
typedef struct anon_12 anon_12;
typedef struct anon_13 anon_13;
typedef struct anon_14 anon_14;
typedef struct anon_31 anon_31;
typedef struct anon_34 anon_34;
typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct anon_15 anon_15;
typedef struct anon_16 anon_16;
typedef struct anon_17 anon_17;
typedef struct anon_18 anon_18;
typedef struct anon_19 anon_19;
typedef struct anon_25 anon_25;
typedef struct tagGsLoadImage tagGsLoadImage;
typedef struct anon_35 anon_35;
typedef struct anon_41 anon_41;
typedef struct anon_28 anon_28;
typedef struct anon_36 anon_36;
typedef struct anon_23 anon_23;
typedef struct tagGsSetTex tagGsSetTex;
typedef struct tagGLcontext tagGLcontext;
typedef struct anon_20 anon_20;
typedef struct anon_21 anon_21;
typedef struct anon_22 anon_22;
typedef struct anon_24 anon_24;
typedef struct anon_26 anon_26;
typedef struct anon_27 anon_27;
typedef struct anon_29 anon_29;
typedef struct anon_42 anon_42;
typedef struct anon_38 anon_38;
typedef struct anon_37 anon_37;
typedef struct anon_32 anon_32;
typedef struct anon_33 anon_33;
typedef struct anon_30 anon_30;
typedef struct anon_40 anon_40;
typedef struct anon_39 anon_39;
typedef struct tagGScontext tagGScontext;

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
    unsigned char _extractor_padding_anon1[6]; /* +0x2..0x7 */
};

struct anon_2 {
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

struct anon_7 {
    unsigned int R : 8; /* bit 0, byte +0x0 */
    unsigned int G : 8; /* bit 8, byte +0x0 */
    unsigned int B : 8; /* bit 16, byte +0x0 */
    unsigned int A : 8; /* bit 24, byte +0x0 */
    float Q; /* +0x4 */
};

union anon_8 {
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

struct anon_9 {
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

struct anon_10 {
    unsigned long FBA : 1; /* bit 0, byte +0x0 */
    unsigned long pad01 : 63; /* bit 1, byte +0x0 */
};

struct anon_11 {
    unsigned long CBW : 6; /* bit 0, byte +0x0 */
    unsigned long COU : 6; /* bit 6, byte +0x0 */
    unsigned long COV : 10; /* bit 12, byte +0x0 */
    unsigned long pad22 : 42; /* bit 22, byte +0x0 */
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
    anon_2 tagGif; /* +0x30 */
    int vData[4]; /* +0x40 */
};

struct anon_12 {
    unsigned long MSK : 2; /* bit 0, byte +0x0 */
    unsigned long pad02 : 62; /* bit 2, byte +0x0 */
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

struct anon_14 {
    unsigned long pad00 : 56; /* bit 0, byte +0x0 */
    unsigned long F : 8; /* bit 56, byte +0x0 */
};

struct anon_31 {
    float stMat[2][2]; /* +0x0 */
    float stTrans[2]; /* +0x10 */
};

struct anon_34 {
    GLI_tdstTexture_* pst_Texture; /* +0x0 */
    char c_Operator; /* +0x4 */
    char c_ColorOperator; /* +0x5 */
    char c_UVSource; /* +0x6 */
    char c_Flags; /* +0x7 */
    unsigned int ulTextureProperties; /* +0x8 */
    anon_31 st_UVStaticPos; /* +0xc */
    anon_31 st_UVDynamicPos; /* +0x24 */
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
    anon_34 a_stMultiMaterial[4]; /* +0x88 */
};

struct anon_15 {
    unsigned long pad00; /* +0x0 */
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

struct anon_17 {
    unsigned long XDR : 2; /* bit 0, byte +0x0 */
    unsigned long pad02 : 62; /* bit 2, byte +0x0 */
};

struct anon_18 {
    unsigned long FCR : 8; /* bit 0, byte +0x0 */
    unsigned long FCG : 8; /* bit 8, byte +0x0 */
    unsigned long FCB : 8; /* bit 16, byte +0x0 */
    unsigned long pad24 : 40; /* bit 24, byte +0x0 */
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

struct anon_25 {
    unsigned long RRW : 12; /* bit 0, byte +0x0 */
    unsigned long pad12 : 20; /* bit 12, byte +0x0 */
    unsigned long RRH : 12; /* bit 32, byte +0x0 */
    unsigned long pad44 : 20; /* bit 44, byte +0x0 */
};

struct tagGsLoadImage {
    anon_2 gifTag; /* +0x0 */
    anon_13 bitbltbuf; /* +0x10 */
    long bitbltbufaddr; /* +0x18 */
    anon_19 trxpos; /* +0x20 */
    long trxposaddr; /* +0x28 */
    anon_25 trxreg; /* +0x30 */
    long trxregaddr; /* +0x38 */
    anon_17 trxdir; /* +0x40 */
    long trxdiraddr; /* +0x48 */
};

struct anon_35 {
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

struct anon_28 {
    unsigned long TBP1 : 14; /* bit 0, byte +0x0 */
    unsigned long TBW1 : 6; /* bit 14, byte +0x0 */
    unsigned long TBP2 : 14; /* bit 20, byte +0x0 */
    unsigned long TBW2 : 6; /* bit 34, byte +0x0 */
    unsigned long TBP3 : 14; /* bit 40, byte +0x0 */
    unsigned long TBW3 : 6; /* bit 54, byte +0x0 */
    unsigned long pad60 : 4; /* bit 60, byte +0x0 */
};

struct anon_36 {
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
    anon_2 gifTag; /* +0x0 */
    anon_15 texflush; /* +0x10 */
    long texflushaddr; /* +0x18 */
    anon_35 tex0; /* +0x20 */
    long tex0addr; /* +0x28 */
    anon_41 tex1; /* +0x30 */
    long tex1addr; /* +0x38 */
    anon_28 miptbp1; /* +0x40 */
    long miptbp1addr; /* +0x48 */
    anon_36 miptbp2; /* +0x50 */
    long miptbp2addr; /* +0x58 */
    anon_23 clamp; /* +0x60 */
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
    anon_21* pCurParamBegin; /* +0x5ce8 */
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
    anon_2* pGifTagFan; /* +0x6bf8 */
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
    char* pbFogging; /* +0x6c28 */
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
    anon_2* pGifTagBuf0; /* +0x6c5c */
    anon_2* pGifTagBuf1; /* +0x6c60 */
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

struct anon_20 {
    unsigned long FBP : 9; /* bit 0, byte +0x0 */
    unsigned long pad09 : 7; /* bit 9, byte +0x0 */
    unsigned long FBW : 6; /* bit 16, byte +0x0 */
    unsigned long pad22 : 2; /* bit 22, byte +0x0 */
    unsigned long PSM : 6; /* bit 24, byte +0x0 */
    unsigned long pad30 : 2; /* bit 30, byte +0x0 */
    unsigned long FBMSK : 32; /* bit 32, byte +0x0 */
};

struct anon_21 {
    float vObjectBS[4]; /* +0x0 */
    unsigned char bFinalCompile; /* +0x10 */
    unsigned int mode; /* +0x14 */
    tagGLprimbuf* pPrimBuf; /* +0x18 */
};

struct anon_22 {
    unsigned int ID; /* +0x0 */
    unsigned int IDMSK; /* +0x4 */
};

struct anon_24 {
    float S; /* +0x0 */
    float T; /* +0x4 */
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

struct anon_27 {
    unsigned int ID; /* +0x0 */
    unsigned int IDMSK; /* +0x4 */
};

struct anon_29 {
    unsigned long U : 14; /* bit 0, byte +0x0 */
    unsigned long pad14 : 2; /* bit 14, byte +0x0 */
    unsigned long V : 14; /* bit 16, byte +0x0 */
    unsigned long pad30 : 34; /* bit 30, byte +0x0 */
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

struct anon_38 {
    unsigned long X : 16; /* bit 0, byte +0x0 */
    unsigned long Y : 16; /* bit 16, byte +0x0 */
    unsigned long Z : 24; /* bit 32, byte +0x0 */
    unsigned long F : 8; /* bit 56, byte +0x0 */
};

struct anon_37 {
    unsigned long X : 16; /* bit 0, byte +0x0 */
    unsigned long Y : 16; /* bit 16, byte +0x0 */
    unsigned long Z : 32; /* bit 32, byte +0x0 */
};

struct anon_32 {
    unsigned long OFX : 16; /* bit 0, byte +0x0 */
    unsigned long pad16 : 16; /* bit 16, byte +0x0 */
    unsigned long OFY : 16; /* bit 32, byte +0x0 */
    unsigned long pad48 : 16; /* bit 48, byte +0x0 */
};

struct anon_33 {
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

struct anon_40 {
    unsigned long PABE : 1; /* bit 0, byte +0x0 */
    unsigned long pad01 : 63; /* bit 1, byte +0x0 */
};

struct anon_39 {
    unsigned long ZBP : 9; /* bit 0, byte +0x0 */
    unsigned long pad09 : 15; /* bit 9, byte +0x0 */
    unsigned long PSM : 4; /* bit 24, byte +0x0 */
    unsigned long pad28 : 4; /* bit 28, byte +0x0 */
    unsigned long ZMSK : 1; /* bit 32, byte +0x0 */
    unsigned long pad33 : 31; /* bit 33, byte +0x0 */
};

struct tagGScontext {
    anon_42 PRIM; /* +0x0 */
    anon_7 RGBAQ; /* +0x8 */
    anon_24 ST; /* +0x10 */
    anon_29 UV; /* +0x18 */
    anon_38 XYZF2; /* +0x20 */
    anon_37 XYZ2; /* +0x28 */
    anon_35 TEX0_1; /* +0x30 */
    anon_35 TEX0_2; /* +0x38 */
    anon_23 CLAMP_1; /* +0x40 */
    anon_23 CLAMP_2; /* +0x48 */
    anon_14 FOG; /* +0x50 */
    anon_38 XYZF3; /* +0x58 */
    anon_37 XYZ3; /* +0x60 */
    anon_41 TEX1_1; /* +0x68 */
    anon_41 TEX1_2; /* +0x70 */
    anon_0 TEX2_1; /* +0x78 */
    anon_0 TEX2_2; /* +0x80 */
    anon_32 XYOFFSET_1; /* +0x88 */
    anon_32 XYOFFSET_2; /* +0x90 */
    anon_4 PRMODECONT; /* +0x98 */
    anon_1 PRMODE; /* +0xa0 */
    anon_11 TEXCLUT; /* +0xa8 */
    anon_12 SCANMSK; /* +0xb0 */
    anon_28 MIPTBP1_1; /* +0xb8 */
    anon_28 MIPTBP1_2; /* +0xc0 */
    anon_36 MIPTBP2_1; /* +0xc8 */
    anon_36 MIPTBP2_2; /* +0xd0 */
    anon_3 TEXA; /* +0xd8 */
    anon_18 FOGCOL; /* +0xe0 */
    tagsceGsReg TEXFLUSH; /* +0xe8 */
    anon_16 SCISSOR_1; /* +0xf0 */
    anon_16 SCISSOR_2; /* +0xf8 */
    anon_5 ALPHA_1; /* +0x100 */
    anon_5 ALPHA_2; /* +0x108 */
    anon_33 DIMX; /* +0x110 */
    anon_6 DTHE; /* +0x118 */
    anon_30 COLCLAMP; /* +0x120 */
    anon_26 TEST_1; /* +0x128 */
    anon_26 TEST_2; /* +0x130 */
    anon_40 PABE; /* +0x138 */
    anon_10 FBA_1; /* +0x140 */
    anon_10 FBA_2; /* +0x148 */
    anon_20 FRAME_1; /* +0x150 */
    anon_20 FRAME_2; /* +0x158 */
    anon_39 ZBUF_1; /* +0x160 */
    anon_39 ZBUF_2; /* +0x168 */
    anon_13 BITBLTBUF; /* +0x170 */
    anon_19 TRXPOS; /* +0x178 */
    anon_25 TRXREG; /* +0x180 */
    anon_17 TRXDIR; /* +0x188 */
    tagsceGsReg HWREG; /* +0x190 */
    anon_22 SIGNAL; /* +0x198 */
    tagsceGsReg FINISH; /* +0x1a0 */
    anon_27 LABEL; /* +0x1a8 */
    anon_9 ModFlgs; /* +0x1b0 */
    anon_9 GlobalModFlgs; /* +0x1b8 */
    anon_8 PackageBuffer[518]; /* +0x1c0 */
    int iBufCount; /* +0x2220 */
    anon_8* pqCurrent; /* +0x2224 */
    anon_2* pCurTag; /* +0x2228 */
    signed char iRegs; /* +0x222c */
};

unsigned int g_ProgressSizeToRead;
unsigned int g_ProgressSizeHaveRead;
unsigned int g_ProgressTime;
unsigned char AllTheLevelNamesInit[100][30];
unsigned char AllTheLevelNames[100][30];
unsigned char GLI_Level_LevelChecked;
#if R3_VERSION >= R3_USA
/* The flags of the language screen in its 512x512 picture: x0, y0, x1, y1
 * (Germany, France, USA, Italy, Spain). */
float FlagsPosition[20] = {
#if R3_VERSION == R3_EU
    92.0f, 270.0f, 158.0f, 347.0f,
    160.0f, 280.0f, 217.0f, 358.0f,
    223.0f, 283.0f, 288.0f, 356.0f,
    288.0f, 285.0f, 352.0f, 359.0f,
    351.0f, 276.0f, 420.0f, 359.0f,
#else
    92.0f, 256.0f, 159.0f, 340.0f,
    159.0f, 263.0f, 219.0f, 354.0f,
    220.0f, 270.0f, 287.0f, 365.0f,
    287.0f, 267.0f, 350.0f, 352.0f,
    350.0f, 250.0f, 418.0f, 345.0f,
#endif
};
int GLI_g_CurrentLanguageSelectedFromFlags;
static int ax_iFlagsToLanguageMapping[5] = { 4, 0, 1, 3, 2 };
#else
float FlagsPosition[20];
int GLI_g_CurrentLanguageSelectedFromFlags;
static int ax_iFlagsToLanguageMapping[5];
#endif
float Slips_Positions[5][4];
float BAR_POS[4] = { 30.0f, 70.0f, 70.0f, 72.0f };
unsigned int GLI_g_lCurrentVersion;
int g_pcFixTimeStamp;
tagGScontext g_gsContext;
tagGLcontext g_PS2glContext;
unsigned int paddata;
tdstEngineStructure_ g_stEngineStructure;
char* strcpy(char* _pszDst, const char* _pszSrc);
void AskForLevelStart(void);
unsigned char rdata[32];
void (*GLI_vProgressCallBackPtr)(unsigned int);
int CD_ProgressCallBack;

extern int rand(void);
extern int sprintf(char*, const char*, ...);
extern char* PLD_szPrependGamedataName(char*);
extern int CD_OpenFileWithNameConversion(char*);
extern char D_0035ADA0[];
void GLI_vShowVignetteFromHandle(int);
extern void PS2glDepthMask(unsigned char);
extern void PS2glColorMask(unsigned char, unsigned char, unsigned char, unsigned char);
extern void PS2glClearColor(float, float, float, float);
extern void PS2glClear(unsigned int);
extern void PS2glFlush(void);
extern void PS2glFinish(void);
extern void PS2auxSwapBuffers(void);
extern void GLI_vShowVignette(char*);
extern void PS2glBegin(unsigned int);
extern void PS2glBindTexture(unsigned int, unsigned int);
extern void PS2glColor4f(float, float, float, float);
extern void PS2glDeleteTextures(unsigned int, int*);
extern void PS2glEnd(void);
extern void PS2glGenTextures(unsigned int, int*);
extern void PS2glLoadIdentity(void);
extern void PS2glMatrixMode(unsigned int);
extern void PS2glOrtho(float, float, float, float, float, float);
extern void PS2glTexCoord2f(float, float);
extern void PS2glTexImage2D(unsigned int, int, unsigned int, unsigned int, unsigned int,
                             unsigned int, unsigned int, unsigned int, void*);
extern void PS2glTexParameteri(unsigned int, unsigned int, unsigned int);
extern void PS2glVertex2f(float, float);
extern void GLI_vReinitViewport(void);
extern int CD_Read(int, unsigned int, unsigned int);
extern void CD_Close(int);
extern void* malloc(unsigned int);
extern void free(void*);

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
float FRR(float a, float b);
void GLIPS2_vDisplayFirstLoadingBar(float Percent);
void GLI_vLoadCarton(char* levelname);
void GLI_vShowVignetteFromHandle(int FileHandle);
void ChangeClippingMode(void);
char* AskForLevelStartWithName(void);
void AskForLevelStart(void);
void GLI_PrintDebugString(void);
void ClearScreenAfterInit(void);
void GLI_vSetProgressCallBack(unsigned int SizeToRead);
void GLI_vProgressCallBack(unsigned int NbBytesReadThisTime);
void GLI_vShowVignette(char* FileName);

void CD_SetCallBack(void* FunctionPointer);
void GLI_vProgressCallBack(unsigned int NbBytesReadThisTime);


/* PS2GL's inline state API (bodies as in PS2GL_EnableDisable.c). The two
 * vignette functions call it with constant caps; its presence in the unit
 * also decides their register and constant-load order. */


extern _GL_BUFFERINFO g_stBufferInfo;

void GLI_vDisplayLogo(void)
{
}

static inline void PS2glDisable(unsigned int cap)
{
    switch (cap)
    {
    case GL_LIGHTING:
        g_PS2glContext.nLightBits &= ~0x400;
        break;
    case GL_TEXTURE_2D:
        g_PS2glContext.nTextureEnableBits &= (g_PS2glContext.iCurTextureSet == 0 ? ~2 : ~0x200);
        g_gsContext.PRMODE.TME = (g_PS2glContext.nTextureEnableBits & 0xF) ? 1 : 0;
        g_gsContext.ModFlgs.PRMODE_Modified = 1;
        break;
    case GL_ALPHA_TEST:
        g_PS2glContext.nEnableBits &= ~0x400;
        g_gsContext.TEST_1.ATE = 0;
        g_gsContext.ModFlgs.TEST_1_Modified = 1;
        break;
    case GL_AUTO_NORMAL:
        g_PS2glContext.nEvaluatorBits &= ~0x10000000;
        break;
    case GL_BLEND:
        g_PS2glContext.nEnableBits &= ~0x100;
        g_gsContext.PRMODE.ABE = 0;
        g_gsContext.ModFlgs.PRMODE_Modified = 1;
        break;
    case GL_COLOR_MATERIAL:
        g_PS2glContext.nLightBits &= ~0x200;
        g_PS2glContext.pnColorMatMasks[0] &= ~1;
        break;
    case GL_CULL_FACE:
        g_PS2glContext.bCullfaceChanged = 1;
        g_PS2glContext.nEnableBits &= ~0x2000;
        break;
    case GL_DEPTH_TEST:
        g_PS2glContext.nEnableBits &= ~0x800;
        g_gsContext.TEST_1.ZTE = 1;
        g_gsContext.ModFlgs.TEST_1_Modified = 1;
        g_gsContext.TEST_1.ZTST = 1;
        g_gsContext.ModFlgs.TEST_1_Modified = 1;
        break;
    case 0xB58:
        g_PS2glContext.bPointLighting = 0;
        break;
    case GL_DITHER:
        g_PS2glContext.nEnableBits &= ~0x200;
        g_gsContext.DTHE.DTHE = 0;
        g_gsContext.ModFlgs.DTHE_Modified = 1;
        break;
    case GL_FOG:
        g_PS2glContext.nEnableBits &= ~0x80;
        g_gsContext.PRMODE.FGE = 0;
        g_gsContext.ModFlgs.PRMODE_Modified = 1;
        g_PS2glContext.pbFogging[0] = 0;
        break;
    case GL_NORMALIZE:
        g_PS2glContext.nLightBits &= ~0x100;
        ((unsigned char*)g_PS2glContext.pbNormalize)[0] = 0;
        break;
    case GL_LIGHT0:
        g_PS2glContext.nLightBits &= ~0x1;
        g_PS2glContext.bLightsChanged = 1;
        break;
    case GL_LIGHT1:
        g_PS2glContext.nLightBits &= ~0x2;
        g_PS2glContext.bLightsChanged = 1;
        break;
    case GL_LIGHT2:
        g_PS2glContext.nLightBits &= ~0x4;
        g_PS2glContext.bLightsChanged = 1;
        break;
    case GL_LIGHT3:
        g_PS2glContext.nLightBits &= ~0x8;
        g_PS2glContext.bLightsChanged = 1;
        break;
    case GL_LIGHT4:
        g_PS2glContext.nLightBits &= ~0x10;
        g_PS2glContext.bLightsChanged = 1;
        break;
    case GL_LIGHT5:
        g_PS2glContext.nLightBits &= ~0x20;
        g_PS2glContext.bLightsChanged = 1;
        break;
    case GL_LIGHT6:
        g_PS2glContext.nLightBits &= ~0x40;
        g_PS2glContext.bLightsChanged = 1;
        break;
    case GL_LIGHT7:
        g_PS2glContext.nLightBits &= ~0x80;
        g_PS2glContext.bLightsChanged = 1;
        break;
    case GL_LINE_SMOOTH:
        g_PS2glContext.nEnableBits &= ~0x2;
        break;
    case GL_LINE_STIPPLE:
        g_PS2glContext.nEnableBits &= ~0x4;
        break;
    case GL_INDEX_LOGIC_OP:
        g_PS2glContext.nEnableBits &= ~0x1000;
        break;
    case GL_MAP1_COLOR_4:
        g_PS2glContext.nEvaluatorBits &= ~0x400;
        break;
    case GL_MAP1_INDEX:
        g_PS2glContext.nEvaluatorBits &= ~0x800;
        break;
    case GL_MAP1_NORMAL:
        g_PS2glContext.nEvaluatorBits &= ~0x1000;
        break;
    case GL_MAP1_TEXTURE_COORD_1:
        g_PS2glContext.nEvaluatorBits &= ~0x10;
        break;
    case GL_MAP1_TEXTURE_COORD_2:
        g_PS2glContext.nEvaluatorBits &= ~0x20;
        break;
    case GL_MAP1_TEXTURE_COORD_3:
        g_PS2glContext.nEvaluatorBits &= ~0x40;
        break;
    case GL_MAP1_TEXTURE_COORD_4:
        g_PS2glContext.nEvaluatorBits &= ~0x80;
        break;
    case GL_MAP1_VERTEX_3:
        g_PS2glContext.nEvaluatorBits &= ~0x100;
        break;
    case GL_MAP1_VERTEX_4:
        g_PS2glContext.nEvaluatorBits &= ~0x200;
        break;
    case GL_MAP2_COLOR_4:
        g_PS2glContext.nEvaluatorBits &= ~0x400000;
        break;
    case GL_MAP2_INDEX:
        g_PS2glContext.nEvaluatorBits &= ~0x800000;
        break;
    case GL_MAP2_NORMAL:
        g_PS2glContext.nEvaluatorBits &= ~0x1000000;
        break;
    case GL_MAP2_TEXTURE_COORD_1:
        g_PS2glContext.nEvaluatorBits &= ~0x10000;
        break;
    case GL_MAP2_TEXTURE_COORD_2:
        g_PS2glContext.nEvaluatorBits &= ~0x20000;
        break;
    case GL_MAP2_TEXTURE_COORD_3:
        g_PS2glContext.nEvaluatorBits &= ~0x40000;
        break;
    case GL_MAP2_TEXTURE_COORD_4:
        g_PS2glContext.nEvaluatorBits &= ~0x80000;
        break;
    case GL_MAP2_VERTEX_3:
        g_PS2glContext.nEvaluatorBits &= ~0x100000;
        break;
    case GL_MAP2_VERTEX_4:
        g_PS2glContext.nEvaluatorBits &= ~0x200000;
        break;
    case GL_POINT_SMOOTH:
        g_PS2glContext.nEnableBits &= ~0x1;
        break;
    case GL_POLYGON_SMOOTH:
        g_PS2glContext.nEnableBits &= ~0x8;
        break;
    case GL_POLYGON_STIPPLE:
        g_PS2glContext.nEnableBits &= ~0x10;
        break;
    case GL_SCISSOR_TEST:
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
        break;
    case GL_STENCIL_TEST:
        g_PS2glContext.nEnableBits &= ~0x40;
        break;
    case GL_TEXTURE_1D:
        g_PS2glContext.nTextureEnableBits &= (g_PS2glContext.iCurTextureSet == 0 ? ~1 : ~1);
        g_gsContext.PRMODE.TME = (g_PS2glContext.nTextureEnableBits & 0xF) ? 1 : 0;
        g_gsContext.ModFlgs.PRMODE_Modified = 1;
        break;
    case 0x8513:
        g_PS2glContext.nTextureEnableBits &= ~0x8;
        g_gsContext.PRMODE.TME = (g_PS2glContext.nTextureEnableBits & 0xF) ? 1 : 0;
        g_gsContext.ModFlgs.PRMODE_Modified = 1;
        g_PS2glContext.eOldBeginMode = ~0;
        break;
    case 0x81FB:
        g_PS2glContext.nTextureEnableBits &= ~0x10;
        break;
    case GL_TEXTURE_GEN_Q:
        g_PS2glContext.pCurTexture->nTexGenBits &= ~0x8;
        break;
    case GL_TEXTURE_GEN_R:
        g_PS2glContext.pCurTexture->nTexGenBits &= ~0x4;
        break;
    case GL_TEXTURE_GEN_S:
        g_PS2glContext.pCurTexture->nTexGenBits &= ~0x1;
        break;
    case GL_TEXTURE_GEN_T:
        g_PS2glContext.pCurTexture->nTexGenBits &= ~0x2;
        break;
    case 0xF01:
        g_PS2glContext.nEnableBits &= ~0x4000;
        break;
    case 0xF02:
        g_PS2glContext.nEnableBits &= ~0x8000;
        break;
    case 0xF03:
        g_PS2glContext.nEnableBits &= ~0x10000;
        break;
    case 0xF04:
        g_PS2glContext.nEnableBits &= ~0x20000;
        break;
    case GL_CLIP_PLANE0:
        g_PS2glContext.nClipBits &= ~0x1;
        break;
    case GL_CLIP_PLANE1:
        g_PS2glContext.nClipBits &= ~0x2;
        break;
    case GL_CLIP_PLANE2:
        g_PS2glContext.nClipBits &= ~0x4;
        break;
    case GL_CLIP_PLANE3:
        g_PS2glContext.nClipBits &= ~0x8;
        break;
    case GL_CLIP_PLANE4:
        g_PS2glContext.nClipBits &= ~0x10;
        break;
    case GL_CLIP_PLANE5:
        g_PS2glContext.nClipBits &= ~0x20;
        break;
    }
}

static inline void PS2glEnable(unsigned int cap)
{
    switch (cap)
    {
    case GL_LIGHTING:
        g_PS2glContext.nLightBits |= 0x400;
        break;
    case GL_TEXTURE_2D:
        g_PS2glContext.nTextureEnableBits |= (g_PS2glContext.iCurTextureSet == 0 ? 2 : 0x200);
        g_gsContext.PRMODE.TME = 1;
        g_gsContext.ModFlgs.PRMODE_Modified = 1;
        break;
    case GL_ALPHA_TEST:
        g_PS2glContext.nEnableBits |= 0x400;
        g_gsContext.TEST_1.ATE = 1;
        g_gsContext.ModFlgs.TEST_1_Modified = 1;
        break;
    case GL_AUTO_NORMAL:
        g_PS2glContext.nEvaluatorBits |= 0x10000000;
        break;
    case GL_BLEND:
        g_PS2glContext.nEnableBits |= 0x100;
        g_gsContext.PRMODE.ABE = 1;
        g_gsContext.ModFlgs.PRMODE_Modified = 1;
        break;
    case GL_COLOR_MATERIAL:
        g_PS2glContext.nLightBits |= 0x200;
        g_PS2glContext.pnColorMatMasks[0] |= 1;
        break;
    case 0xB58:
        g_PS2glContext.nLightBits &= ~0x400;
        g_PS2glContext.bPointLighting = 1;
        break;
    case GL_CULL_FACE:
        g_PS2glContext.bCullfaceChanged = 1;
        g_PS2glContext.nEnableBits |= 0x2000;
        break;
    case GL_DEPTH_TEST:
        g_PS2glContext.nEnableBits |= 0x800;
        {
            unsigned char uiZTST = 1;
            g_gsContext.TEST_1.ZTE = 1;
            g_gsContext.ModFlgs.TEST_1_Modified = 1;
            switch (g_PS2glContext.eDepthFunc)
            {
            case GL_NEVER: uiZTST = 0; break;
            case GL_EQUAL: case GL_GREATER: case GL_NOTEQUAL: case GL_GEQUAL: break;
            case GL_ALWAYS: uiZTST = 1; break;
            case GL_LEQUAL: uiZTST = 2; break;
            case GL_LESS: uiZTST = 3; break;
            }
            g_gsContext.TEST_1.ZTST = uiZTST;
            g_gsContext.ModFlgs.TEST_1_Modified = 1;
        }
        break;
    case GL_DITHER:
        g_PS2glContext.nEnableBits |= 0x200;
        g_gsContext.DTHE.DTHE = 1;
        g_gsContext.ModFlgs.DTHE_Modified = 1;
        break;
    case GL_FOG:
        g_PS2glContext.nEnableBits |= 0x80;
        g_gsContext.PRMODE.FGE = 1;
        g_gsContext.ModFlgs.PRMODE_Modified = 1;
        g_PS2glContext.pbFogging[0] = 1;
        break;
    case GL_NORMALIZE:
        g_PS2glContext.nLightBits |= 0x100;
        ((unsigned char*)g_PS2glContext.pbNormalize)[0] = 1;
        break;
    case GL_LIGHT0:
        g_PS2glContext.nLightBits |= 0x1;
        g_PS2glContext.bLightsChanged = 1;
        break;
    case GL_LIGHT1:
        g_PS2glContext.nLightBits |= 0x2;
        g_PS2glContext.bLightsChanged = 1;
        break;
    case GL_LIGHT2:
        g_PS2glContext.nLightBits |= 0x4;
        g_PS2glContext.bLightsChanged = 1;
        break;
    case GL_LIGHT3:
        g_PS2glContext.nLightBits |= 0x8;
        g_PS2glContext.bLightsChanged = 1;
        break;
    case GL_LIGHT4:
        g_PS2glContext.nLightBits |= 0x10;
        g_PS2glContext.bLightsChanged = 1;
        break;
    case GL_LIGHT5:
        g_PS2glContext.nLightBits |= 0x20;
        g_PS2glContext.bLightsChanged = 1;
        break;
    case GL_LIGHT6:
        g_PS2glContext.nLightBits |= 0x40;
        g_PS2glContext.bLightsChanged = 1;
        break;
    case GL_LIGHT7:
        g_PS2glContext.nLightBits |= 0x80;
        g_PS2glContext.bLightsChanged = 1;
        break;
    case GL_LINE_SMOOTH:
        g_PS2glContext.nEnableBits |= 0x2;
        break;
    case GL_LINE_STIPPLE:
        g_PS2glContext.nEnableBits |= 0x4;
        break;
    case GL_INDEX_LOGIC_OP:
        g_PS2glContext.nEnableBits |= 0x1000;
        break;
    case GL_MAP1_COLOR_4:
        g_PS2glContext.nEvaluatorBits |= 0x400;
        break;
    case GL_MAP1_INDEX:
        g_PS2glContext.nEvaluatorBits |= 0x800;
        break;
    case GL_MAP1_NORMAL:
        g_PS2glContext.nEvaluatorBits |= 0x1000;
        break;
    case GL_MAP1_TEXTURE_COORD_1:
        g_PS2glContext.nEvaluatorBits |= 0x10;
        break;
    case GL_MAP1_TEXTURE_COORD_2:
        g_PS2glContext.nEvaluatorBits |= 0x20;
        break;
    case GL_MAP1_TEXTURE_COORD_3:
        g_PS2glContext.nEvaluatorBits |= 0x40;
        break;
    case GL_MAP1_TEXTURE_COORD_4:
        g_PS2glContext.nEvaluatorBits |= 0x80;
        break;
    case GL_MAP1_VERTEX_3:
        g_PS2glContext.nEvaluatorBits |= 0x100;
        break;
    case GL_MAP1_VERTEX_4:
        g_PS2glContext.nEvaluatorBits |= 0x200;
        break;
    case GL_MAP2_COLOR_4:
        g_PS2glContext.nEvaluatorBits |= 0x400000;
        break;
    case GL_MAP2_INDEX:
        g_PS2glContext.nEvaluatorBits |= 0x800000;
        break;
    case GL_MAP2_NORMAL:
        g_PS2glContext.nEvaluatorBits |= 0x1000000;
        break;
    case GL_MAP2_TEXTURE_COORD_1:
        g_PS2glContext.nEvaluatorBits |= 0x10000;
        break;
    case GL_MAP2_TEXTURE_COORD_2:
        g_PS2glContext.nEvaluatorBits |= 0x20000;
        break;
    case GL_MAP2_TEXTURE_COORD_3:
        g_PS2glContext.nEvaluatorBits |= 0x40000;
        break;
    case GL_MAP2_TEXTURE_COORD_4:
        g_PS2glContext.nEvaluatorBits |= 0x80000;
        break;
    case GL_MAP2_VERTEX_3:
        g_PS2glContext.nEvaluatorBits |= 0x100000;
        break;
    case GL_MAP2_VERTEX_4:
        g_PS2glContext.nEvaluatorBits |= 0x200000;
        break;
    case GL_POINT_SMOOTH:
        g_PS2glContext.nEnableBits |= 0x1;
        break;
    case GL_POLYGON_SMOOTH:
        g_PS2glContext.nEnableBits |= 0x8;
        break;
    case GL_POLYGON_STIPPLE:
        g_PS2glContext.nEnableBits |= 0x10;
        break;
    case GL_SCISSOR_TEST:
        g_PS2glContext.nEnableBits |= 0x20;
        impPS2glScissor((int)g_PS2glContext.vScissorBox[0], (int)g_PS2glContext.vScissorBox[1],
            (int)g_PS2glContext.vScissorBox[2], (int)g_PS2glContext.vScissorBox[3]);
        break;
    case GL_STENCIL_TEST:
        g_PS2glContext.nEnableBits |= 0x40;
        break;
    case GL_TEXTURE_1D:
        g_PS2glContext.nTextureEnableBits |= (g_PS2glContext.iCurTextureSet == 0 ? 1 : 0x100);
        g_gsContext.PRMODE.TME = 1;
        g_gsContext.ModFlgs.PRMODE_Modified = 1;
        break;
    case 0x8513:
        g_PS2glContext.nTextureEnableBits |= 0x8;
        g_gsContext.PRMODE.TME = 1;
        g_gsContext.ModFlgs.PRMODE_Modified = 1;
        g_PS2glContext.eOldBeginMode = ~0;
        break;
    case 0x81FB:
        g_PS2glContext.nTextureEnableBits |= 0x10;
        break;
    case GL_TEXTURE_GEN_Q:
        g_PS2glContext.pCurTexture->nTexGenBits |= 0x8;
        break;
    case GL_TEXTURE_GEN_R:
        g_PS2glContext.pCurTexture->nTexGenBits |= 0x4;
        break;
    case GL_TEXTURE_GEN_S:
        g_PS2glContext.pCurTexture->nTexGenBits |= 0x1;
        break;
    case GL_TEXTURE_GEN_T:
        g_PS2glContext.pCurTexture->nTexGenBits |= 0x2;
        break;
    case 0xF01:
        g_PS2glContext.nEnableBits |= 0x4000;
        break;
    case 0xF02:
        g_PS2glContext.nEnableBits |= 0x8000;
        break;
    case 0xF03:
        g_PS2glContext.nEnableBits |= 0x10000;
        break;
    case 0xF04:
        g_PS2glContext.nEnableBits |= 0x20000;
        break;
    case 0xF05:
        g_PS2glContext.nEnableBits |= 0x40000;
        break;
    case GL_CLIP_PLANE0:
        g_PS2glContext.nClipBits |= 0x1;
        break;
    case GL_CLIP_PLANE1:
        g_PS2glContext.nClipBits |= 0x2;
        break;
    case GL_CLIP_PLANE2:
        g_PS2glContext.nClipBits |= 0x4;
        break;
    case GL_CLIP_PLANE3:
        g_PS2glContext.nClipBits |= 0x8;
        break;
    case GL_CLIP_PLANE4:
        g_PS2glContext.nClipBits |= 0x10;
        break;
    case GL_CLIP_PLANE5:
        g_PS2glContext.nClipBits |= 0x20;
        break;
    }
}

static inline unsigned char PS2glIsEnabled(unsigned int cap)
{
    switch (cap)
    {
    case GL_LIGHTING:
        if (g_PS2glContext.nLightBits & 0x400)
            return 1;
        break;
    case GL_TEXTURE_2D:
        if (g_PS2glContext.nTextureEnableBits & (g_PS2glContext.iCurTextureSet == 0 ? 0x2 : 0x200))
            return 1;
        break;
    case GL_ALPHA_TEST:
        if (g_PS2glContext.nEnableBits & 0x400)
            return 1;
        break;
    case GL_AUTO_NORMAL:
        if (g_PS2glContext.nEvaluatorBits & 0x10000000)
            return 1;
        break;
    case GL_BLEND:
        if (g_PS2glContext.nEnableBits & 0x100)
            return 1;
        break;
    case GL_COLOR_MATERIAL:
        if (g_PS2glContext.nLightBits & 0x200)
            return 1;
        break;
    case GL_CULL_FACE:
        if (g_PS2glContext.nEnableBits & 0x2000)
            return 1;
        break;
    case GL_DEPTH_TEST:
        if (g_PS2glContext.nEnableBits & 0x800)
            return 1;
        break;
    case GL_DITHER:
        if (g_PS2glContext.nEnableBits & 0x200)
            return 1;
        break;
    case GL_FOG:
        if (g_PS2glContext.nEnableBits & 0x80)
            return 1;
        break;
    case GL_LIGHT0:
        if (g_PS2glContext.nLightBits & 0x1)
            return 1;
        break;
    case GL_LIGHT1:
        if (g_PS2glContext.nLightBits & 0x2)
            return 1;
        break;
    case GL_LIGHT2:
        if (g_PS2glContext.nLightBits & 0x4)
            return 1;
        break;
    case GL_LIGHT3:
        if (g_PS2glContext.nLightBits & 0x8)
            return 1;
        break;
    case GL_LIGHT4:
        if (g_PS2glContext.nLightBits & 0x10)
            return 1;
        break;
    case GL_LIGHT5:
        if (g_PS2glContext.nLightBits & 0x20)
            return 1;
        break;
    case GL_LIGHT6:
        if (g_PS2glContext.nLightBits & 0x40)
            return 1;
        break;
    case GL_LIGHT7:
        if (g_PS2glContext.nLightBits & 0x80)
            return 1;
        break;
    case GL_LINE_SMOOTH:
        if (g_PS2glContext.nEnableBits & 0x2)
            return 1;
        break;
    case GL_LINE_STIPPLE:
        if (g_PS2glContext.nEnableBits & 0x4)
            return 1;
        break;
    case GL_INDEX_LOGIC_OP:
        if (g_PS2glContext.nEnableBits & 0x1000)
            return 1;
        break;
    case GL_MAP1_COLOR_4:
        if (g_PS2glContext.nEvaluatorBits & 0x400)
            return 1;
        break;
    case GL_MAP1_INDEX:
        if (g_PS2glContext.nEvaluatorBits & 0x800)
            return 1;
        break;
    case GL_MAP1_NORMAL:
        if (g_PS2glContext.nEvaluatorBits & 0x1000)
            return 1;
        break;
    case GL_MAP1_TEXTURE_COORD_1:
        if (g_PS2glContext.nEvaluatorBits & 0x10)
            return 1;
        break;
    case GL_MAP1_TEXTURE_COORD_2:
        if (g_PS2glContext.nEvaluatorBits & 0x20)
            return 1;
        break;
    case GL_MAP1_TEXTURE_COORD_3:
        if (g_PS2glContext.nEvaluatorBits & 0x40)
            return 1;
        break;
    case GL_MAP1_TEXTURE_COORD_4:
        if (g_PS2glContext.nEvaluatorBits & 0x80)
            return 1;
        break;
    case GL_MAP1_VERTEX_3:
        if (g_PS2glContext.nEvaluatorBits & 0x100)
            return 1;
        break;
    case GL_MAP1_VERTEX_4:
        if (g_PS2glContext.nEvaluatorBits & 0x200)
            return 1;
        break;
    case GL_MAP2_COLOR_4:
        if (g_PS2glContext.nEvaluatorBits & 0x400000)
            return 1;
        break;
    case GL_MAP2_INDEX:
        if (g_PS2glContext.nEvaluatorBits & 0x800000)
            return 1;
        break;
    case GL_MAP2_NORMAL:
        if (g_PS2glContext.nEvaluatorBits & 0x1000000)
            return 1;
        break;
    case GL_MAP2_TEXTURE_COORD_1:
        if (g_PS2glContext.nEvaluatorBits & 0x10000)
            return 1;
        break;
    case GL_MAP2_TEXTURE_COORD_2:
        if (g_PS2glContext.nEvaluatorBits & 0x20000)
            return 1;
        break;
    case GL_MAP2_TEXTURE_COORD_3:
        if (g_PS2glContext.nEvaluatorBits & 0x40000)
            return 1;
        break;
    case GL_MAP2_TEXTURE_COORD_4:
        if (g_PS2glContext.nEvaluatorBits & 0x80000)
            return 1;
        break;
    case GL_MAP2_VERTEX_3:
        if (g_PS2glContext.nEvaluatorBits & 0x100000)
            return 1;
        break;
    case GL_MAP2_VERTEX_4:
        if (g_PS2glContext.nEvaluatorBits & 0x200000)
            return 1;
        break;
    case GL_NORMALIZE:
        if (g_PS2glContext.nLightBits & 0x100)
            return 1;
        break;
    case GL_POINT_SMOOTH:
        if (g_PS2glContext.nEnableBits & 0x1)
            return 1;
        break;
    case GL_POLYGON_SMOOTH:
        if (g_PS2glContext.nEnableBits & 0x8)
            return 1;
        break;
    case GL_POLYGON_STIPPLE:
        if (g_PS2glContext.nEnableBits & 0x10)
            return 1;
        break;
    case GL_SCISSOR_TEST:
        if (g_PS2glContext.nEnableBits & 0x20)
            return 1;
        break;
    case GL_STENCIL_TEST:
        if (g_PS2glContext.nEnableBits & 0x40)
            return 1;
        break;
    case GL_TEXTURE_1D:
        if (g_PS2glContext.nTextureEnableBits & (g_PS2glContext.iCurTextureSet == 0 ? 0x1 : 0x100))
            return 1;
        break;
    case 0x8513:
        if (g_PS2glContext.nTextureEnableBits & 0x8)
            return 1;
        break;
    case 0x81FB:
        if (g_PS2glContext.nTextureEnableBits & 0x10)
            return 1;
        break;
    case GL_TEXTURE_GEN_Q:
        if (g_PS2glContext.pCurTexture->nTexGenBits & 0x8)
            return 1;
        break;
    case GL_TEXTURE_GEN_R:
        if (g_PS2glContext.pCurTexture->nTexGenBits & 0x8)
            return 1;
        break;
    case GL_TEXTURE_GEN_S:
        if (g_PS2glContext.pCurTexture->nTexGenBits & 0x8)
            return 1;
        break;
    case GL_TEXTURE_GEN_T:
        if (g_PS2glContext.pCurTexture->nTexGenBits & 0x8)
            return 1;
        break;
    case GL_COLOR_ARRAY:
        if (g_PS2glContext.nClientEnableBits & (g_PS2glContext.iCurClientTextureSet == 0 ? 0x1 : 0x80))
            return 1;
        break;
    case GL_EDGE_FLAG_ARRAY:
        if (g_PS2glContext.nClientEnableBits & 0x2)
            return 1;
        break;
    case GL_INDEX_ARRAY:
        if (g_PS2glContext.nClientEnableBits & 0x4)
            return 1;
        break;
    case GL_NORMAL_ARRAY:
        if (g_PS2glContext.nClientEnableBits & 0x8)
            return 1;
        break;
    case GL_TEXTURE_COORD_ARRAY:
        if (g_PS2glContext.nClientEnableBits & (g_PS2glContext.iCurClientTextureSet == 0 ? 0x10 : 0x40))
            return 1;
        break;
    case GL_VERTEX_ARRAY:
        if (g_PS2glContext.nClientEnableBits & 0x20)
            return 1;
        break;
    case 0xF01:
        if (g_PS2glContext.nEnableBits & 0x4000)
            return 1;
        break;
    case 0xF02:
        if (g_PS2glContext.nEnableBits & 0x8000)
            return 1;
        break;
    case 0xF03:
        if (g_PS2glContext.nEnableBits & 0x10000)
            return 1;
        break;
    case 0xF04:
        if (g_PS2glContext.nEnableBits & 0x20000)
            return 1;
        break;
    case GL_CLIP_PLANE0:
        if (g_PS2glContext.nClipBits & 0x1)
            return 1;
        break;
    case GL_CLIP_PLANE1:
        if (g_PS2glContext.nClipBits & 0x2)
            return 1;
        break;
    case GL_CLIP_PLANE2:
        if (g_PS2glContext.nClipBits & 0x4)
            return 1;
        break;
    case GL_CLIP_PLANE3:
        if (g_PS2glContext.nClipBits & 0x8)
            return 1;
        break;
    case GL_CLIP_PLANE4:
        if (g_PS2glContext.nClipBits & 0x10)
            return 1;
        break;
    case GL_CLIP_PLANE5:
        if (g_PS2glContext.nClipBits & 0x20)
            return 1;
        break;
    }
    return 0;
}

void GLI_vShowVignette(char* FileName)
{
    char TempString[1024];
    unsigned char* pBitmap;
    int FileHandle;
    int TexHandle[4];
    unsigned int i;
    unsigned int K;
    float Y;

    sprintf(TempString, "VIG\\%s", FileName);
    FileHandle = CD_OpenFileWithNameConversion(PLD_szPrependGamedataName(TempString));

    if (FileHandle < 0)
        return;

    pBitmap = (unsigned char*)malloc(0x30080);

    PS2glFlush();
    PS2glFinish();

    GLI_vReinitViewport();

    PS2glGenTextures(4, TexHandle);
    PS2glDisable(GL_LIGHTING);
    PS2glDisable(GL_DEPTH_TEST);
    PS2glEnable(GL_TEXTURE_2D);

    PS2glClearColor(0.0f, 0.0f, 0.0f, 0.0f);
    PS2glClear(GL_COLOR_BUFFER_BIT);
    PS2glFlush();
    PS2glFinish();
    PS2auxSwapBuffers();
    PS2glClearColor(0.0f, 0.0f, 0.0f, 0.0f);
    PS2glClear(GL_COLOR_BUFFER_BIT);
    PS2glFlush();
    PS2glFinish();
    PS2auxSwapBuffers();
    PS2glClearColor(0.0f, 0.0f, 0.0f, 0.0f);
    PS2glClear(GL_COLOR_BUFFER_BIT);
    PS2glFlush();
    PS2glFinish();
    PS2auxSwapBuffers();

    for (K = 0; K < 4; K++)
    {
        CD_Read(FileHandle, (unsigned int)(((int)pBitmap + 0x7F) & ~0x7F), 0x30000);

        PS2glBindTexture(GL_TEXTURE_2D, TexHandle[K]);
        PS2glTexImage2D(GL_TEXTURE_2D, 0, 0x1907, 0x200, 0x80, 0, GL_RGB, GL_UNSIGNED_BYTE, (void*)(((int)pBitmap + 0x7F) & ~0x7F));
    }

    PS2glMatrixMode(GL_PROJECTION);
    PS2glLoadIdentity();
    PS2glOrtho(0.0f, 100.0f, 100.0f, 0.0f, -1.0f, 1.0f);
    PS2glMatrixMode(GL_TEXTURE);
    PS2glLoadIdentity();
    PS2glMatrixMode(GL_MODELVIEW);
    PS2glLoadIdentity();

    for (i = 0; i < 4; i++)
    {
        Y = 0.0f;

        for (K = 0; K < 4; K++)
        {
            PS2glEnable(GL_TEXTURE_2D);

            PS2glBindTexture(GL_TEXTURE_2D, TexHandle[K]);

            PS2glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, GL_CLAMP);
            PS2glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, GL_CLAMP);

            {
                /* block-scoped (absent from the debug locals): keeps Y + fStep
                 * recomputed at each call, as retail does */
                float fStep = 25.0f;

                PS2glBegin(GL_TRIANGLES);
                PS2glColor4f(0.5f, 0.5f, 0.5f, 1.0f);
                PS2glTexCoord2f(0.0f, 0.0f);
                PS2glVertex2f(0.0f, Y);

                PS2glTexCoord2f(1.0f, 0.0f);
                PS2glVertex2f(100.0f, Y);

                PS2glTexCoord2f(1.0f, 1.0f);
                PS2glVertex2f(100.0f, Y + fStep);

                PS2glTexCoord2f(0.0f, 0.0f);
                PS2glVertex2f(0.0f, Y);

                PS2glTexCoord2f(1.0f, 1.0f);
                PS2glVertex2f(100.0f, Y + fStep);

                PS2glTexCoord2f(0.0f, 1.0f);
                PS2glVertex2f(0.0f, Y + fStep);

                PS2glEnd();
            }

            Y += 25.0f;
        }

        PS2glDisable(GL_TEXTURE_2D);
        PS2glDisable(GL_BLEND);
        PS2glFlush();
        PS2glFinish();
        PS2auxSwapBuffers();
    }

    CD_Close(FileHandle);

    PS2auxSwapBuffers();
    PS2auxSwapBuffers();

    free(pBitmap);
    PS2glDeleteTextures(4, TexHandle);
    PS2glDisable(GL_TEXTURE_2D);
}

void GLI_vProgressCallBack(unsigned int NbBytesReadThisTime)
{
    g_ProgressSizeHaveRead += NbBytesReadThisTime;
    g_ProgressTime++;
}

void GLI_vSetProgressCallBack(unsigned int SizeToRead)
{
    if (SizeToRead == 0 || CD_ProgressCallBack == 0) {
        g_ProgressSizeToRead = SizeToRead;
        g_ProgressSizeHaveRead = 0;
        g_ProgressTime = 0;
        if (SizeToRead == 0) {
            CD_SetCallBack(NULL);
            return;
        }
        CD_SetCallBack((void*)GLI_vProgressCallBack);
    }
}

void ClearScreenAfterInit(void)
{
    PS2glDepthMask(1);
    g_PS2glContext.nEnableBits &= ~0x400;
    g_gsContext.TEST_1.ATE = 0;
    g_gsContext.ModFlgs.TEST_1_Modified = 1;
    g_PS2glContext.nLightBits &= ~0x400;
    g_PS2glContext.nEnableBits &= ~0x80;
    g_gsContext.PRMODE.FGE = 0;
    g_gsContext.ModFlgs.PRMODE_Modified = 1;
    *g_PS2glContext.pbFogging = 0;
    PS2glColorMask(1, 1, 1, 1);
    PS2glClearColor(0.0f, 0.0f, 0.0f, 0.0f);
    PS2glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
    PS2glColorMask(1, 1, 1, 0);
    PS2glFlush();
    PS2glFinish();
    PS2auxSwapBuffers();
    GLI_vShowVignette("UBISOFT.SCR");
}

void GLI_PrintDebugString(void)
{
}

/* Retail keeps the 0x110 frame for the unused GamedataDir buffer and calls
 * strcpy with jal: built at optimization level 0 with scheduling on, where
 * the frame is laid out before the dead level-menu code is dropped. */
#pragma push
#pragma optimization_level 0
#pragma schedule on
void AskForLevelStart(void)
{
    unsigned int i;
    char GamedataDir[255];
    unsigned int PL;
    unsigned int PR;
    unsigned int PU;
    unsigned int PD;
    unsigned int NbLevels;
    unsigned int chosen;
    int CurrentLevelNum;

    strcpy(g_stEngineStructure.szLevelName, "MENUMAP");
    return;

    sprintf(GamedataDir, "%s", "x");
}
#pragma pop

char* AskForLevelStartWithName(void)
{
    AskForLevelStart();
    return g_stEngineStructure.szLevelName;
}

void ChangeClippingMode(void)
{
    g_PS2glContext.eClippingFunction = 3;
}

void GLI_vShowVignetteFromHandle(int FileHandle)
{
    unsigned char* pBitmap;
    int TexHandle[4];
    unsigned int i;
    unsigned int K;
    float Y;

    if (FileHandle < 0)
        return;

    pBitmap = (unsigned char*)malloc(0x30080);

    PS2glFlush();
    PS2glFinish();

    GLI_vReinitViewport();

    PS2glGenTextures(4, TexHandle);
    PS2glDisable(GL_LIGHTING);
    PS2glDisable(GL_DEPTH_TEST);
    PS2glEnable(GL_TEXTURE_2D);

    PS2glClearColor(0.0f, 0.0f, 0.0f, 0.0f);
    PS2glClear(GL_COLOR_BUFFER_BIT);
    PS2glFlush();
    PS2glFinish();
    PS2auxSwapBuffers();
    PS2glClearColor(0.0f, 0.0f, 0.0f, 0.0f);
    PS2glClear(GL_COLOR_BUFFER_BIT);
    PS2glFlush();
    PS2glFinish();
    PS2auxSwapBuffers();
    PS2glClearColor(0.0f, 0.0f, 0.0f, 0.0f);
    PS2glClear(GL_COLOR_BUFFER_BIT);
    PS2glFlush();
    PS2glFinish();
    PS2auxSwapBuffers();

    for (K = 0; K < 4; K++)
    {
        CD_Read(FileHandle, (unsigned int)(((int)pBitmap + 0x7F) & ~0x7F), 0x30000);

        PS2glBindTexture(GL_TEXTURE_2D, TexHandle[K]);
        PS2glTexImage2D(GL_TEXTURE_2D, 0, 0x1907, 0x200, 0x80, 0, GL_RGB, GL_UNSIGNED_BYTE, (void*)(((int)pBitmap + 0x7F) & ~0x7F));
    }

    PS2glMatrixMode(GL_PROJECTION);
    PS2glLoadIdentity();
    PS2glOrtho(0.0f, 100.0f, 100.0f, 0.0f, -1.0f, 1.0f);
    PS2glMatrixMode(GL_TEXTURE);
    PS2glLoadIdentity();
    PS2glMatrixMode(GL_MODELVIEW);
    PS2glLoadIdentity();

    for (i = 0; i < 4; i++)
    {
        Y = 0.0f;

        for (K = 0; K < 4; K++)
        {
            PS2glEnable(GL_TEXTURE_2D);

            PS2glBindTexture(GL_TEXTURE_2D, TexHandle[K]);

            PS2glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, GL_CLAMP);
            PS2glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, GL_CLAMP);

            {
                /* block-scoped (absent from the debug locals): keeps Y + fStep
                 * recomputed at each call, as retail does */
                float fStep = 25.0f;

                PS2glBegin(GL_TRIANGLES);
                PS2glColor4f(0.5f, 0.5f, 0.5f, 1.0f);
                PS2glTexCoord2f(0.0f, 0.0f);
                PS2glVertex2f(0.0f, Y);

                PS2glTexCoord2f(1.0f, 0.0f);
                PS2glVertex2f(100.0f, Y);

                PS2glTexCoord2f(1.0f, 1.0f);
                PS2glVertex2f(100.0f, Y + fStep);

                PS2glTexCoord2f(0.0f, 0.0f);
                PS2glVertex2f(0.0f, Y);

                PS2glTexCoord2f(1.0f, 1.0f);
                PS2glVertex2f(100.0f, Y + fStep);

                PS2glTexCoord2f(0.0f, 1.0f);
                PS2glVertex2f(0.0f, Y + fStep);

                PS2glEnd();
            }

            Y += 25.0f;
        }

        PS2glDisable(GL_TEXTURE_2D);
        PS2glDisable(GL_BLEND);
        PS2glFlush();
        PS2glFinish();
        PS2auxSwapBuffers();
    }

    CD_Close(FileHandle);

    PS2auxSwapBuffers();
    PS2auxSwapBuffers();

    free(pBitmap);
    PS2glDeleteTextures(4, TexHandle);
    PS2glDisable(GL_TEXTURE_2D);
}

void GLI_vLoadCarton(char* levelname)
{
    int FileHandle;
    char TempString[512];

    sprintf(TempString, "VIGNETTE\\FRA\\%s.RAW", levelname);
    FileHandle = CD_OpenFileWithNameConversion(PLD_szPrependGamedataName(TempString));

    GLI_vShowVignetteFromHandle(FileHandle);

}

#if R3_VERSION >= R3_USA
/* USA and European releases: the language (flag) screen. */

/* The flag picture, 512x512, as two 512x256 textures (top, bottom). */
void GLIPS2_vDrawLanguageScreen(int* p_TexHandle, float fAlpha)
{
    float fHalf = 49.9f;

    PS2glEnable(GL_TEXTURE_2D);

    PS2glBindTexture(GL_TEXTURE_2D, p_TexHandle[0]);
    PS2glBegin(GL_TRIANGLES);
    PS2glColor4f(0.5f * fAlpha, 0.5f * fAlpha, 0.5f * fAlpha, 1.0f);
    PS2glTexCoord2f(0.0f, 0.0f);
    PS2glVertex2f(0.0f, 100.0f);
    PS2glTexCoord2f(1.0f, 0.0f);
    PS2glVertex2f(100.0f, 100.0f);
    PS2glTexCoord2f(1.0f, 1.0f);
    PS2glVertex2f(100.0f, fHalf);
    PS2glTexCoord2f(0.0f, 0.0f);
    PS2glVertex2f(0.0f, 100.0f);
    PS2glTexCoord2f(1.0f, 1.0f);
    PS2glVertex2f(100.0f, fHalf);
    PS2glTexCoord2f(0.0f, 1.0f);
    PS2glVertex2f(0.0f, fHalf);
    PS2glEnd();

    PS2glBindTexture(GL_TEXTURE_2D, p_TexHandle[1]);
    PS2glBegin(GL_TRIANGLES);
    PS2glColor4f(0.5f * fAlpha, 0.5f * fAlpha, 0.5f * fAlpha, fAlpha);
    PS2glTexCoord2f(0.0f, 0.0f);
    PS2glVertex2f(0.0f, 50.0f);
    PS2glTexCoord2f(1.0f, 0.0f);
    PS2glVertex2f(100.0f, 50.0f);
    PS2glTexCoord2f(1.0f, 1.0f);
    PS2glVertex2f(100.0f, 0.0f);
    PS2glTexCoord2f(0.0f, 0.0f);
    PS2glVertex2f(0.0f, 50.0f);
    PS2glTexCoord2f(1.0f, 1.0f);
    PS2glVertex2f(100.0f, 0.0f);
    PS2glTexCoord2f(0.0f, 1.0f);
    PS2glVertex2f(0.0f, 0.0f);
    PS2glEnd();
}

extern void PS2glBlendFunc(unsigned int, unsigned int);
extern void PS2glSetGsRegister(int, unsigned long, unsigned long);
extern int scePadRead(int, int, unsigned char*);
extern int scePadSetMainMode(int, int, int, int);
extern int INOPS2_fn_iWaitCmd(int, int, int);
extern short INO_fn_wInit(int, int);
extern short INOPS2_fn_wRegisterJoystick(short);
extern unsigned int CD_Seek(int, int, int);
extern void CD_Close(int);
extern void GLI_fn_vTimerPS2Counter(unsigned int*);
extern int PS2_fn_lGetConsoleLanguageFlag(void);
extern int printf(const char*, ...);
static inline void GLIPS2_vDrawBarQuad(float x0, float y0, float x1, float y1);

/* COP0 register 24 (mtc0 zero, $24): C cannot express it (u_drawVertexArray.c).
 * volatile: the asm analyser then disables the IR optimiser for the caller
 * (retail keeps the swap loop rolled, branches for ?:, no CSE across stores). */
inline void GLI_vClearCop0Register24(void)
{
    asm volatile { mtbpc zero }
}

inline short INOPS2_fn_wIsDualShockId(unsigned char _ucId)
{
    if (_ucId == 0x79)
        return 1;
    if (_ucId == 0x73)
        return 1;
    return 0;
}

/* One flag of the picture, as a translucent rectangle. */
static inline void GLIPS2_vDrawFlag(int lFlag, float r, float g, float b, float a)
{
    float x0, y0, x1, y1;

    y1 = FlagsPosition[lFlag * 4 + 3];
    x1 = FlagsPosition[lFlag * 4 + 2];
    y0 = FlagsPosition[lFlag * 4 + 1];
    x0 = FlagsPosition[lFlag * 4 + 0];
    x0 *= (100.0f / 512.0f);
    y0 *= (100.0f / 512.0f);
    x1 *= (100.0f / 512.0f);
    y1 *= (100.0f / 512.0f);
    PS2glBegin(GL_TRIANGLES);
    PS2glColor4f(r, g, b, a);
    GLIPS2_vDrawBarQuad(x0, y0, x1, y1);
    PS2glEnd();
}

/* An inline call: the block that tests FileHandle follows its body, which
 * is what puts FileHandle ahead of pBitmap in the register allocation. */
static inline void GLIPS2_vInitPad(int lPad)
{
    INO_fn_wInit(lPad, 0);
    INOPS2_fn_wRegisterJoystick(lPad);
}

/* Shows the flag screen once and returns the chosen game language. */
int GLIPS2_lChooseLanguage(void)
{
    static int lPadWait = 10;
    char szFileName[512];
    unsigned char rdata[32];
    int TexHandle[2];
    unsigned int ulLastTime;
    unsigned int ulTime;
    unsigned char* pPixel;
    unsigned char ucSwap;
    float fBlink;
    float fBlinkStep;
    unsigned int i;
    int lFrame;
    int bKeyPressed;
    unsigned int ulFlag;
    unsigned int ulNbLoops;
    unsigned char* pPadData;
    unsigned char* pAlignedBitmap;
    int FileHandle;
    unsigned char* pBitmap;
    int lLanguage;

    pBitmap = NULL;
    pPadData = rdata;
    ulNbLoops = 0;
    fBlinkStep = -0.05f;
    fBlink = 1.0f;
    bKeyPressed = 0;

    if (GLI_g_lCurrentVersion)
        return g_stEngineStructure.ucCurrentLanguage;
    GLI_g_lCurrentVersion = 1;

    ulFlag = PS2_fn_lGetConsoleLanguageFlag();
    if (ulFlag > 4)
        ulFlag = 4;
    /* Constant conditions, not #if: the literal argument order of the flag
     * colours depends on how much was parsed before them, and this form keeps
     * that right in both releases. */
    if (R3_VERSION == R3_USA && ulFlag == 0)
        ulFlag = 2;
    else if (R3_VERSION == R3_USA && ulFlag == 2)
        ulFlag = 0;
#if R3_VERSION == R3_EU
    sprintf(szFileName, "VIG\\SELECTUK.TGA");
#else
    sprintf(szFileName, "VIG\\SELECTUS.TGA");
#endif
    FileHandle = CD_OpenFileWithNameConversion(PLD_szPrependGamedataName(szFileName));

    GLIPS2_vInitPad(0);

    if (FileHandle >= 0)
    {
        g_PS2glContext.eTexConvMode = 3;
        g_PS2glContext.eTexUserMaintainMode = 2;
        g_PS2glContext.eClutConvMode = 2;

        pBitmap = (unsigned char*)malloc(0x100080);
        if (!pBitmap)
        {
            printf("Error, not enough memory to load flags !\n");
            return 0;
        }
        pAlignedBitmap = (unsigned char*)(((int)pBitmap + 0x7F) & ~0x7F);

        /* TGA: 18-byte header, then 512x512 BGRA */
        CD_Seek(FileHandle, 0x12, 0);
        CD_Read(FileHandle, (unsigned int)pAlignedBitmap, 0x100000);
        pPixel = pAlignedBitmap;
        for (i = 0; i < 0x40000; i++)
        {
            ucSwap = pPixel[0];
            pPixel[0] = pPixel[2];
            pPixel[2] = ucSwap;
            pPixel[3] >>= 1;
            pPixel += 4;
        }
        CD_Close(FileHandle);

        PS2glGenTextures(2, TexHandle);
        PS2glEnable(GL_TEXTURE_2D);
        PS2glBindTexture(GL_TEXTURE_2D, TexHandle[0]);
        PS2glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA, 0x200, 0x100, 0, GL_RGBA, GL_UNSIGNED_BYTE, pAlignedBitmap);
        PS2glBindTexture(GL_TEXTURE_2D, TexHandle[1]);
        PS2glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA, 0x200, 0x100, 0, GL_RGBA, GL_UNSIGNED_BYTE, pAlignedBitmap + 0x80000);
    }

    GLI_fn_vTimerPS2Counter(&ulLastTime);
    do
    {
        if (scePadRead(0, 0, rdata) != 32)
        {
            paddata = 0;
            lPadWait = 60;
        }
        else if (!INOPS2_fn_wIsDualShockId(rdata[1]))
        {
            paddata = 0;
            INOPS2_fn_iWaitCmd(0, 0, 10);
            scePadSetMainMode(0, 0, 1, 3);
            INOPS2_fn_iWaitCmd(0, 0, 10);
            lPadWait = 60;
        }
        else if (lPadWait == 60)
        {
            paddata = 0;
            INOPS2_fn_iWaitCmd(0, 0, 10);
            scePadSetMainMode(0, 0, 1, 3);
            INOPS2_fn_iWaitCmd(0, 0, 10);
            lPadWait--;
        }
        else if (lPadWait)
        {
            paddata = 0;
            lPadWait--;
        }
        else
        {
            pPadData = rdata;
            paddata = 0xFFFF ^ ((pPadData[2] << 8) | pPadData[3]);
            if (rdata[6] > 200)
                paddata |= 0x2000;
            if (rdata[6] < 50)
                paddata |= 0x8000;
        }

        if (paddata & 0x8000)
        {
            if (!bKeyPressed)
            {
                if (ulFlag == 0)
                    ulFlag = 4;
                else
                    ulFlag--;
                bKeyPressed = 1;
            }
        }
        else if (paddata & 0x2000)
        {
            if (!bKeyPressed)
            {
                if (ulFlag == 4)
                    ulFlag = 0;
                else
                    ulFlag++;
                bKeyPressed = 1;
            }
        }
        else
        {
            bKeyPressed = 0;
        }

        PS2glMatrixMode(GL_PROJECTION);
        PS2glLoadIdentity();
        PS2glOrtho(0.0f, 100.0f, 100.0f, 0.0f, -1.0f, 1.0f);
        PS2glMatrixMode(GL_MODELVIEW);
        PS2glLoadIdentity();

        PS2glDisable(GL_DEPTH_TEST);
        PS2glDisable(GL_COLOR_MATERIAL);
        PS2glDisable(GL_TEXTURE_2D);
        PS2glDisable(GL_ALPHA_TEST);
        PS2glDisable(GL_LIGHTING);
        PS2glDisable(GL_FOG);
        PS2glDisable(GL_CULL_FACE);
        PS2glColorMask(1, 1, 1, 1);
        PS2glDepthMask(0);
        PS2glBlendFunc(GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA);
        PS2glDisable(GL_BLEND);
        GLIPS2_vDrawLanguageScreen(TexHandle, 1.0f);

        PS2glDisable(GL_TEXTURE_2D);
        PS2glEnable(GL_BLEND);
        PS2glBlendFunc(GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA);
        PS2glSetGsRegister(0x42, 0x52 | ((unsigned long)0x80 << 32), 0);
        PS2glColorMask(1, 1, 1, 0);
        for (i = 0; i < 5; i++)
        {
            if (i != ulFlag)
            {
                GLIPS2_vDrawFlag(i, 0.45f, 0.45f, 0.45f, 0.5f);
            }
            else
            {
                GLIPS2_vDrawFlag(i, 0.45f * fBlink, 0.45f * fBlink, 0.45f * fBlink, 0.5f);
            }
        }

        fBlink += fBlinkStep;
        if (fBlink <= 0.0f)
        {
            fBlink = 0.0f;
            fBlinkStep = -fBlinkStep;
        }
        else if (fBlink >= 1.0f)
        {
            fBlink = 1.0f;
            fBlinkStep = -fBlinkStep;
        }

        PS2glColorMask(1, 1, 1, 1);
        PS2glFinish();
        PS2auxSwapBuffers();

        GLI_fn_vTimerPS2Counter(&ulTime);
        if (ulTime < ulLastTime)
        {
            ulLastTime = ulTime;
            ulNbLoops++;
        }
        GLI_fn_vTimerPS2Counter(&ulLastTime);
        GLI_vClearCop0Register24();
    } while (!(paddata & 0x40) && ulNbLoops < 100);

    /* fade the other flags out */
    for (lFrame = 0; lFrame < 5; lFrame++)
    {
        PS2glMatrixMode(GL_PROJECTION);
        PS2glLoadIdentity();
        PS2glOrtho(0.0f, 100.0f, 100.0f, 0.0f, -1.0f, 1.0f);
        PS2glMatrixMode(GL_MODELVIEW);
        PS2glLoadIdentity();

        PS2glDisable(GL_DEPTH_TEST);
        PS2glDisable(GL_COLOR_MATERIAL);
        PS2glEnable(GL_TEXTURE_2D);
        PS2glDisable(GL_ALPHA_TEST);
        PS2glDisable(GL_LIGHTING);
        PS2glDisable(GL_FOG);
        PS2glDisable(GL_CULL_FACE);
        PS2glColorMask(1, 1, 1, 1);
        PS2glDepthMask(0);
        PS2glBlendFunc(GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA);
        PS2glDisable(GL_BLEND);
        GLIPS2_vDrawLanguageScreen(TexHandle, 0.45f);

        PS2glColorMask(0, 0, 0, 1);
        PS2glDisable(GL_BLEND);
        for (i = 0; i < 5; i++)
        {
            if (i != ulFlag)
            {
                GLIPS2_vDrawFlag(i, 0.0f, 0.0f, 0.0f, 0.0f);
            }
        }
        PS2glColorMask(1, 1, 1, 0);
        PS2glEnable(GL_BLEND);
        PS2glSetGsRegister(0x42, 0x54 | ((unsigned long)0x80 << 32), 0);
        GLIPS2_vDrawLanguageScreen(TexHandle, 1.0f);
        PS2glColorMask(1, 1, 1, 1);
        PS2glFinish();
        PS2auxSwapBuffers();
    }

    /* wait for the button to be released */
    while (paddata & 0x40)
    {
        if (scePadRead(0, 0, pPadData) > 0)
            paddata = 0xFFFF ^ ((pPadData[2] << 8) | pPadData[3]);
        else
            paddata = 0;
        GLI_vClearCop0Register24();
    }
    /* not the inline: a block after an inlined body weighs more in the
     * register allocation, and retail colours FileHandle before pBitmap */
    asm volatile { mtbpc zero }

    if (pBitmap)
    {
        PS2glDeleteTextures(2, TexHandle);
        free(pBitmap);
        g_PS2glContext.eTexUserMaintainMode = 0;
        g_PS2glContext.eTexConvMode = 0;
    }

    switch (ulFlag)
    {
#if R3_VERSION == R3_EU
    case 0:
        lLanguage = 1;
        break;
    case 1:
        lLanguage = 0;
        break;
    case 2:
        lLanguage = 4;
        break;
#else
    case 0:
        lLanguage = 4;
        break;
    case 1:
        lLanguage = 0;
        break;
    case 2:
        lLanguage = 1;
        break;
#endif
    case 3:
        lLanguage = 3;
        break;
    case 4:
        lLanguage = 2;
        break;
    default:
        lLanguage = 1;
        break;
    }
    GLI_g_CurrentLanguageSelectedFromFlags = lLanguage;
    return GLI_g_CurrentLanguageSelectedFromFlags;
}
#endif

static inline void GLIPS2_vDrawBarQuad(float x0, float y0, float x1, float y1)
{
    PS2glVertex2f(x0, y0);
    PS2glVertex2f(x1, y0);
    PS2glVertex2f(x1, y1);
    PS2glVertex2f(x0, y0);
    PS2glVertex2f(x1, y1);
    PS2glVertex2f(x0, y1);
}







void GLIPS2_vDisplayFirstLoadingBar(float Percent)
{

    PS2glMatrixMode(GL_PROJECTION);
    PS2glLoadIdentity();
    PS2glOrtho(0.0f, 100.0f, 100.0f, 0.0f, -1.0f, 1.0f);
    PS2glMatrixMode(GL_MODELVIEW);
    PS2glLoadIdentity();
    g_PS2glContext.nEnableBits &= ~0x800;
    g_gsContext.TEST_1.ZTE = 1;
    g_gsContext.ModFlgs.TEST_1_Modified = 1;
    g_gsContext.TEST_1.ZTST = 1;
    g_gsContext.ModFlgs.TEST_1_Modified = 1;
    g_PS2glContext.nLightBits &= ~0x200;
    *(unsigned int*)g_PS2glContext.pnColorMatMasks &= ~1;
    g_PS2glContext.nTextureEnableBits &= (g_PS2glContext.iCurTextureSet == 0) ? ~2 : ~0x200;
    g_gsContext.PRMODE.TME = (g_PS2glContext.nTextureEnableBits & 0xF) ? 1 : 0;
    g_gsContext.ModFlgs.PRMODE_Modified = 1;
    g_PS2glContext.nEnableBits &= ~0x400;
    g_gsContext.TEST_1.ATE = 0;
    g_gsContext.ModFlgs.TEST_1_Modified = 1;
    g_PS2glContext.nLightBits &= ~0x400;
    g_PS2glContext.nEnableBits &= ~0x80;
    g_gsContext.PRMODE.FGE = 0;
    g_gsContext.ModFlgs.PRMODE_Modified = 1;
    *(unsigned char*)g_PS2glContext.pbFogging = 0;
    g_PS2glContext.bCullfaceChanged = 1;
    g_PS2glContext.nEnableBits &= ~0x2000;
    PS2glColorMask(1, 1, 1, 1);
    PS2glDepthMask(0);
    PS2glBlendFunc(GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA);
    g_PS2glContext.nEnableBits &= ~0x100;
    g_gsContext.PRMODE.ABE = 0;
    g_gsContext.ModFlgs.PRMODE_Modified = 1;

    PS2glClearColor(0.0f, 0.0f, 0.0f, 0.0f);
    PS2glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);

    if (Percent > 100.0f)
        Percent = 100.0f;

    {
        float fBorder = 0.5f;

        PS2glBegin(GL_TRIANGLES);

        PS2glColor4f(0.0f, 0.0f, 1.0f, 1.0f);
        GLIPS2_vDrawBarQuad(BAR_POS[0], BAR_POS[1], BAR_POS[2], BAR_POS[1] + fBorder);
        GLIPS2_vDrawBarQuad(BAR_POS[0], BAR_POS[1], BAR_POS[0] + fBorder, BAR_POS[3]);

        PS2glColor4f(0.0f, 0.0f, 0.3f, 1.0f);
        GLIPS2_vDrawBarQuad(BAR_POS[0], BAR_POS[3], BAR_POS[2], BAR_POS[3] - fBorder);
        GLIPS2_vDrawBarQuad(BAR_POS[2] - fBorder, BAR_POS[1], BAR_POS[2], BAR_POS[3]);

        PS2glColor4f(0.0f, 0.0f, 0.75f, 1.0f);
        GLIPS2_vDrawBarQuad(BAR_POS[0] + fBorder, BAR_POS[1] + fBorder,
            fBorder + (BAR_POS[0] + ((Percent * ((BAR_POS[2] - fBorder) - (BAR_POS[0] + fBorder))) / 100.0f)),
            BAR_POS[3] - fBorder);
    }

    PS2glEnd();

    PS2glFinish();
    PS2auxSwapBuffers();
}
