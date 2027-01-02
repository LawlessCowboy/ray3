/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\Drivers\PS2GL\Src\Init_PS2GL.c */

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
typedef struct anon_0 anon_0;
typedef struct anon_42 anon_42;
typedef struct anon_1 anon_1;
typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct anon_2 anon_2;
typedef struct anon_3 anon_3;
typedef struct tagGLprimbuf tagGLprimbuf;
typedef struct anon_41 anon_41;
typedef struct anon_8 anon_8;
typedef struct anon_23 anon_23;
typedef struct anon_27 anon_27;
typedef struct anon_37 anon_37;
typedef struct anon_36 anon_36;
typedef struct anon_32 anon_32;
typedef struct anon_22 anon_22;
typedef struct anon_14 anon_14;
typedef struct anon_40 anon_40;
typedef struct anon_30 anon_30;
typedef struct anon_5 anon_5;
typedef struct anon_11 anon_11;
typedef struct anon_12 anon_12;
typedef struct anon_28 anon_28;
typedef struct anon_35 anon_35;
typedef struct anon_4 anon_4;
typedef struct anon_17 anon_17;
typedef struct anon_16 anon_16;
typedef struct anon_6 anon_6;
typedef struct anon_31 anon_31;
typedef struct anon_7 anon_7;
typedef struct anon_29 anon_29;
typedef struct anon_25 anon_25;
typedef struct anon_39 anon_39;
typedef struct anon_10 anon_10;
typedef struct anon_20 anon_20;
typedef struct anon_38 anon_38;
typedef struct anon_13 anon_13;
typedef struct anon_19 anon_19;
typedef struct anon_24 anon_24;
typedef struct anon_18 anon_18;
typedef struct anon_21 anon_21;
typedef struct anon_26 anon_26;
typedef struct anon_34 anon_34;
typedef union anon_33 anon_33;
typedef struct tagGScontext tagGScontext;
typedef struct tagGsLoadImage tagGsLoadImage;
typedef struct anon_15 anon_15;
typedef struct tagGsSetTex tagGsSetTex;
typedef struct tagGLcontext tagGLcontext;
typedef struct anon_9 anon_9;
typedef struct tagListData tagListData;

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

struct anon_42 {
    float stMat[2][2]; /* +0x0 */
    float stTrans[2]; /* +0x10 */
};

struct anon_1 {
    GLI_tdstTexture_* pst_Texture; /* +0x0 */
    char c_Operator; /* +0x4 */
    char c_ColorOperator; /* +0x5 */
    char c_UVSource; /* +0x6 */
    char c_Flags; /* +0x7 */
    unsigned int ulTextureProperties; /* +0x8 */
    anon_42 st_UVStaticPos; /* +0xc */
    anon_42 st_UVDynamicPos; /* +0x24 */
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
    anon_1 a_stMultiMaterial[4]; /* +0x88 */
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

struct anon_41 {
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

struct anon_8 {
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

struct anon_37 {
    unsigned long X : 16; /* bit 0, byte +0x0 */
    unsigned long Y : 16; /* bit 16, byte +0x0 */
    unsigned long Z : 24; /* bit 32, byte +0x0 */
    unsigned long F : 8; /* bit 56, byte +0x0 */
};

struct anon_36 {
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

struct anon_40 {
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

struct anon_28 {
    unsigned long TBP1 : 14; /* bit 0, byte +0x0 */
    unsigned long TBW1 : 6; /* bit 14, byte +0x0 */
    unsigned long TBP2 : 14; /* bit 20, byte +0x0 */
    unsigned long TBW2 : 6; /* bit 34, byte +0x0 */
    unsigned long TBP3 : 14; /* bit 40, byte +0x0 */
    unsigned long TBW3 : 6; /* bit 54, byte +0x0 */
    unsigned long pad60 : 4; /* bit 60, byte +0x0 */
};

struct anon_35 {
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

struct anon_6 {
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

struct anon_7 {
    unsigned long DTHE : 1; /* bit 0, byte +0x0 */
    unsigned long pad01 : 63; /* bit 1, byte +0x0 */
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

struct anon_34 {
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

union anon_33 {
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
    anon_41 PRIM; /* +0x0 */
    anon_8 RGBAQ; /* +0x8 */
    anon_23 ST; /* +0x10 */
    anon_27 UV; /* +0x18 */
    anon_37 XYZF2; /* +0x20 */
    anon_36 XYZ2; /* +0x28 */
    anon_32 TEX0_1; /* +0x30 */
    anon_32 TEX0_2; /* +0x38 */
    anon_22 CLAMP_1; /* +0x40 */
    anon_22 CLAMP_2; /* +0x48 */
    anon_14 FOG; /* +0x50 */
    anon_37 XYZF3; /* +0x58 */
    anon_36 XYZ3; /* +0x60 */
    anon_40 TEX1_1; /* +0x68 */
    anon_40 TEX1_2; /* +0x70 */
    anon_0 TEX2_1; /* +0x78 */
    anon_0 TEX2_2; /* +0x80 */
    anon_30 XYOFFSET_1; /* +0x88 */
    anon_30 XYOFFSET_2; /* +0x90 */
    anon_5 PRMODECONT; /* +0x98 */
    anon_2 PRMODE; /* +0xa0 */
    anon_11 TEXCLUT; /* +0xa8 */
    anon_12 SCANMSK; /* +0xb0 */
    anon_28 MIPTBP1_1; /* +0xb8 */
    anon_28 MIPTBP1_2; /* +0xc0 */
    anon_35 MIPTBP2_1; /* +0xc8 */
    anon_35 MIPTBP2_2; /* +0xd0 */
    anon_4 TEXA; /* +0xd8 */
    anon_17 FOGCOL; /* +0xe0 */
    tagsceGsReg TEXFLUSH; /* +0xe8 */
    anon_16 SCISSOR_1; /* +0xf0 */
    anon_16 SCISSOR_2; /* +0xf8 */
    anon_6 ALPHA_1; /* +0x100 */
    anon_6 ALPHA_2; /* +0x108 */
    anon_31 DIMX; /* +0x110 */
    anon_7 DTHE; /* +0x118 */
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
    anon_18 TRXDIR; /* +0x188 */
    tagsceGsReg HWREG; /* +0x190 */
    anon_21 SIGNAL; /* +0x198 */
    tagsceGsReg FINISH; /* +0x1a0 */
    anon_26 LABEL; /* +0x1a8 */
    anon_34 ModFlgs; /* +0x1b0 */
    anon_34 GlobalModFlgs; /* +0x1b8 */
    anon_33 PackageBuffer[518]; /* +0x1c0 */
    int iBufCount; /* +0x2220 */
    anon_33* pqCurrent; /* +0x2224 */
    anon_3* pCurTag; /* +0x2228 */
    signed char iRegs; /* +0x222c */
};

struct tagGsLoadImage {
    anon_3 gifTag; /* +0x0 */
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
    anon_3 gifTag; /* +0x0 */
    anon_15 texflush; /* +0x10 */
    long texflushaddr; /* +0x18 */
    anon_32 tex0; /* +0x20 */
    long tex0addr; /* +0x28 */
    anon_40 tex1; /* +0x30 */
    long tex1addr; /* +0x38 */
    anon_28 miptbp1; /* +0x40 */
    long miptbp1addr; /* +0x48 */
    anon_35 miptbp2; /* +0x50 */
    long miptbp2addr; /* +0x58 */
    anon_22 clamp; /* +0x60 */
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
    anon_9* pCurParamBegin; /* +0x5ce8 */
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

struct anon_9 {
    float vObjectBS[4]; /* +0x0 */
    unsigned char bFinalCompile; /* +0x10 */
    unsigned int mode; /* +0x14 */
    tagGLprimbuf* pPrimBuf; /* +0x18 */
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

#if R3_VERSION == R3_EU
float XRESf = 512.0f;
float YRESf = 512.0f;
int XRES = 512;
int YRES = 512;
#else
float XRESf = 640.0f;
float YRESf = 448.0f;
int XRES = 640;
int YRES = 448;
#endif
int g_ResChangeVideo;
float GLI_g_ScreenPos_DXBase;
float GLI_g_ScreenPos_DYBase;
float GLI_g_ScreenPos_DX;
float GLI_g_ScreenPos_DY;
unsigned int NbFacesComputed;
unsigned int NbElementCulled;
unsigned int GLI_g_FrameNumber = 1;
unsigned int GLI_g_MustBlocIn30FPS;
unsigned int GLI_g_OkToTestCC;
unsigned int GLI_g_AgingTestTimeMarker;
unsigned int GLI_g_GeneralDisplayList;
unsigned int GLI_MemoryUsedForVAs;
unsigned int VU1FinishCounter;
unsigned int Vu1CallCounter;
float myColorRange[4] = { 255.0f, 255.0f, 255.0f, 128.0f };
static int gs_iIH_VIF1 = -1;
static int gs_iIH_BEIS = -1;
void (*GLI_p_fn_vClientSwapBufferCallback)(void);
int GLI_g_EnableSwapBufferCallback;
unsigned int GLI_g_bInExpertRasters;
unsigned int GLI_g_DisplayRasters;
unsigned int GLI_g_UseTextures;
unsigned int paddata;
unsigned int Oldpaddata;
unsigned int GLI_g_CurrentVertexArrayIndexMax;
unsigned int GLI_g_NbTransparentElements;
unsigned int GLI_g_NbLightedElements;
unsigned int GLI_g_FadeIsOn = 1;
float GLI_g_FadeTransparency = 1.0f;
float GLI_g_GOAL_FRAME;
unsigned int GLI_g_NbHysteresisFrames;
unsigned int GLI_g_NbHystChangeFrames;
unsigned int GLI_g_HysteresisNotYet;
void GLIPS2_vChangeResolutionNTSCProgressive(void);
void GLIPS2_vChangeResolutionNTSC(void);
int toupper(int c);
char* strstr(const char* s1, const char* s2);
unsigned int PS2glInternalGetScreenCalebration(unsigned int target);
void fn_vInitFrameLenght(void);
volatile unsigned int GLI_g_bInMenu;
int GLI_g_iWasAskedToChangeLevel;
int GLI_g_iWasAskedForASnapshot;
int g_PadCircle;
int GLI_g_CurrentPerformanceSnap;
float Fog_RandomValue;
int g_DoSleep;
int GGValue;
int DO_INTERP;
int GLIPS2_CurrentFrameVector;
float GLI_g_fInitialColoredFadeValue;
float GLI_g_fInitialColoredFadeTime;
float GLI_g_fCurrentColoredFadeValue;
float GLI_g_fCurrentColoredFadeDirection;
int Bug_Please_ReloadMenu_40;
int G_MessageNotSet = 1;
int G_DoingAutoSave;
#if R3_VERSION == R3_EU
int GLI_g_50_or_60_HzMode = 50;
#else
int GLI_g_50_or_60_HzMode = 60;
#endif
unsigned int GLI_g_VideoModeBeforeVideos;
float GLI_g_a3_fFadeColor[3];
unsigned int GLI_g_NumberOfSDLsCreatedInThisFrame_Copy;
unsigned int TR_EndFrame_Copy;
unsigned int TR_InterpolDisp1_Copy;
unsigned int TR_StartFrame_Copy;
unsigned int TR_EndDisp2_Copy;
unsigned int TR_EndDisplayCPU_Copy;
unsigned int TR_UpdateDisp2_Copy;
unsigned int TR_IAMecaPlusDisp1_Copy;
unsigned int TR_EndDisp1VU1_Copy;
unsigned int TR_IAMeca_Copy;
unsigned int TR_EndFrame;
unsigned int TR_InterpolDisp1;
unsigned int TR_StartFrame;
unsigned int TR_EndDisp2;
unsigned int TR_EndDisplayCPU;
unsigned int TR_UpdateDisp2;
unsigned int TR_IAMecaPlusDisp1;
unsigned int TR_EndDisp1VU1;
unsigned int TR_IAMeca;
unsigned char rdata[32];
volatile unsigned int EndFrame;
volatile unsigned int StartFrame;
unsigned int NbElementComputed[2];
float g_xVideoFrameDurationInSeconds;
int g_BlackScreenUntilNextMap;
char GLI_g_RecoverMode;
tagGLcontext g_PS2glContext;
tagGScontext g_gsContext;
int GLI_g_hVAContainer;
int MC_g_MemoryCardOperationBackGroundTexture;
tdstEngineStructure_ g_stEngineStructure;
_GL_BUFFERINFO g_stBufferInfo;
int PS2GL_thingsToDoWhenYoureDead;
void GLI_vRecomputeNormalsWhileWaitingForVBL(void);
unsigned int GLI_g_ulDynShadowCpt;
float GLI_g_CompleteFadeCurrentValue;
float GLI_g_CompleteFadeDirection;
unsigned int GLI_g_NO_INTERPOLATION_FOR_NEXT_FRAME;
int g_p_stCurrentViewport;
int GLI_g_bAskedToTakeAPicture;
float g_ffFrameTime;
int g_InGameMenu2DActivated;
unsigned int GLI_g_NumberOfSDLsCreatedInThisFrame;
unsigned int LoadingInProgress;

extern int g_lNumberOfBlackTriangles;

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void GLI_DRV_vNoBlackPolygon(void);
void GLI_vRestoreVideoModeAfterVideos(void);
void GLI_vChangeVideoModeForVideos(void);
void ClearScreenAndWait2Frames(void);
void GLI_fn_vSwitchTo50Hz(void);
#if R3_VERSION == R3_EU
void GLIPS2_vChangeResolutionPAL(void);
#endif
void GLI_fn_vSwitchToProgressive60Hz(void);
void GLI_fn_vSwitchTo60Hz(void);
void GLIPS2_vInitOtherVideoStuff(void);
void GLIPS2_vChangeResolutionNTSCProgressive(void);
void GLIPS2_vChangeResolutionNTSC(void);
void GLIPS2_vCleanReinitForResChange(void);
void MC_SwapBuffers(void);
void GLI_HysteresisLevelStart(char* levelname);
void CheckData(void);
void GLI_fn_vEndOfDisplay(void);
void GLI_vEndOfAI(void);
void GLI_vManageStuffForRasters(void);
void GLI_vProcessColoredFade(void);
void GLIPS2_vActualizeClock(void);
void GLI_vDoCompleteFade(int bFadeOut, float* pRGBColor, float fTimeInSeconds);
void GLI_vCleanInterpolData(void);
void TR_Report(void);
void GLI_v_InformJustLoadedLevel(void);
void GLI_vSecondInitPS2GL(void);
void GLI_DRV_vClearDevice(int ZBuffer, int ColorBuffer, unsigned int Color);
void GLI_DRV_xInitDriver(void);
void GLI_fn_vSetSwapBufferCallback(void (*f)(void));
void GLI_fn_vSwapBufferCallback(void);
void GLI_fn_vFirstInitOpenGL(void);
int DummyDMAHandler(void);
int MyDMAInterruptHandler(void);
void GLI_vEndSoundCounter(void);
void GLI_vStartSoundCounter(void);

void PS2glColorMask(unsigned char red, unsigned char green, unsigned char blue, unsigned char alpha);
void PS2glClearColor(float red, float green, float blue, float alpha);
void PS2glClear(unsigned int mask);
void PS2glMatrixMode(unsigned int mode);
void PS2glLoadIdentity(void);
void PS2glOrtho(float left, float right, float bottom, float top, float zNear, float zFar);
void GLI_DRV_vSetCommonGLRenderStates(void);
void GLI_fn_vEndOfDisplay(void);
void GLI_vEndOfAI(void);

void GLIPS2_vChangeResolutionNTSC(void);

extern void PS2glDepthRange(double zNear, double zFar);
extern void PS2glEnable(unsigned int cap);
extern void PS2glDepthMask(unsigned char flag);
extern void PS2glFinish(void);
extern void PS2auxSwapBuffers(void);

void GLI_vUpdateAllRefs(int iMode);
void GLI_vReinitFrame(unsigned int SwapBuffers);
void GLI_vUpdateAllMatricesOutSDL(void);
void GLI_vFinalUpdateAllNormalMatrix(void);
void GLIPS2_vInitOtherVideoStuff(void);
void PS2GL_SetProgressiveScanMode(int bOnOff);
void PS2auxInitDisplayMode(unsigned int eMode);
void PS2auxInitPosition(int x, int y, int w, int h);
void PS2glViewport(int x, int y, int width, int height);
void PS2auxInitWindow(const char* title);
void GLIPS2_vCleanReinitForResChange(void);

void PS2glFinish(void);
void GLI_vCleanAllSDLs(void);
void VAC_Destroy(void* hContainer);
void* VAC_Create(unsigned int NbSprites);
void GLI_vDeleteSdlCache(void);
void WaterFx_vDestroySDLs(void);
void DestroyDummySDL(void);
void GLI_vForceDeleteAllWaitingPointers(void);
void GLI_vInitSdlCache(void);
void BuildAllSDLs(void);
void WaterFx_vInit(void);

void TXT_vAfficheSimple(int stVpt, char *String, float x, float y, float z);
void AGO3_DisplayTransitionMessage(int hVp);
void PS2glInternalSetScreenCalebration(unsigned int target, unsigned int uiNewValue);
void TR_Report(void);
void GLI_vManageStuffForRasters(void);

void GLI_fn_vTimerPS2Counter(unsigned int* pCount)
{
    register unsigned int counter;
    asm { mfc0 counter, $9 }
    *pCount = counter;
}

/* mfc0 (COP0 Count) has no C form under MWCC; only that instruction is asm. */
static inline unsigned int TR_ulGetCount(void)
{
    register unsigned int counter;
    asm { mfc0 counter, $9 }
    return counter;
}

/* Volatile COP0 Count read used by GLI_vManageStuffForRasters: the volatile
 * asm stops MWCC if-converting the function's GL state ternaries into
 * movz/movn, which retail keeps as branches; making TR_ulGetCount itself
 * volatile breaks GLI_vEndOfAI and GLI_fn_vEndOfDisplay. */
static inline unsigned int TR_ulGetCountV(void)
{
    register unsigned int counter;
    asm volatile { mfc0 counter, $9 }
    return counter;
}

static inline unsigned int TR_ulEndAfterStart(unsigned int ulEnd, unsigned int ulStart, unsigned int ulDefault)
{
    if (ulEnd < ulStart) return ulDefault;
    return ulEnd;
}

static inline unsigned int TR_ulDelta(unsigned int ulEnd, unsigned int ulStart)
{
    if (ulEnd < ulStart)
    {
        return ulEnd;
    }
    else
    {
        ulEnd -= ulStart;
    }
    return ulEnd;
}

extern void PS2glBlendFunc(unsigned int sfactor, unsigned int dfactor);
extern void PS2glBegin(unsigned int mode);
extern void PS2glEnd(void);
extern void PS2glColor4f(float red, float green, float blue, float alpha);
extern void PS2glVertex2f(float x, float y);

extern void GLI_vDisplayLogo(void);
extern int scePadRead(int port, int slot, unsigned char* rdata);
extern char* AskForLevelStartWithName(void);
void GLI_vProcessColoredFade(void);

static inline unsigned int TR_ulDeltaSE(unsigned int s, unsigned int e)
{
    if (e < s) return e;
    return e - s;
}

static inline float TR_fPct(unsigned int s, unsigned int e)
{
    unsigned int d = TR_ulDeltaSE(s, e);
#if R3_VERSION == R3_EU
    float k = 294912000.0f / (YRES == 448 ? 60.0f : 50.0f);
#else
    float k = 4915200.0f;
#endif
    return (float)d / k;
}
#define GLI_M_READ_PAD() Oldpaddata = paddata; if (scePadRead(0, 0, rdata) > 0) { paddata = 0xffff ^ ((rdata[2] << 8) | rdata[3]); CheckData(); } else { paddata = 0; }

static inline unsigned int TR_ulDiff(unsigned int e, unsigned int s)
{
    if (s > e) return e;
    return e - s;
}

extern int GLI_xIsGliInit(void);
extern void PS2glDepthMask(unsigned char flag);

extern unsigned int PS2glGenLists(int range);
extern void GLI_vAllocateTempLists(void);
extern void ClearScreenAfterInit(void);
extern void PS2glSwapBufferNotifyFunc(void (*Func)(void));
extern void GLI_fn_vInitRenderParameters(void);
void GLI_fn_vSwapBufferCallback(void);

/* COP0 Count read: mfc0 has no C form under MWCC; only that instruction is asm. */

extern void HIE_fn_vInitPS2MatStack(void);
extern void InitNormalPacker(void);
extern void GLI_vInitDelayedFrees(void);
extern void GLI_vInitSpriteController(void);
extern void impPS2glScissor(int x, int y, int width, int height);
extern void PS2glScissor(int x, int y, int width, int height);
extern void PS2glHint(unsigned int target, unsigned int mode);
extern int AddDmacHandler(int channel, int (*handler)(int), int next);
extern int EnableDmac(int channel);
extern int printf(const char* format, ...);
int DummyDMAHandler(void);
int MyDMAInterruptHandler(void);

/* mfc0 (COP0 Count), sync and ei have no C form under MWCC; only those
 * instructions are asm. */

void GLI_vStartSoundCounter(void)
{
}

void GLI_vEndSoundCounter(void)
{

}

int MyDMAInterruptHandler(void)
{
    register unsigned int counter;
    asm { mfc0 counter, $9 }
    VU1FinishCounter = counter;
    Vu1CallCounter++;
    asm { sync }
    asm { ei }
    return 0;
}

int DummyDMAHandler(void)
{
    scePrintf("DMA HANDLER CALLED !!!\n");
    sceGsResetPath();
    return 0;
}

void GLI_fn_vFirstInitOpenGL(void)
{
    HIE_fn_vInitPS2MatStack();
    InitNormalPacker();
    GLI_vInitDelayedFrees();
    PS2auxInitDisplayMode(0x992);
    PS2GL_SetProgressiveScanMode(0);
#if R3_VERSION == R3_EU
    /* The European build starts in the 512-line PAL mode. */
    PS2auxInitPosition(100, 100, 512, 512);
#else
    PS2auxInitPosition(100, 100, 640, 448);
#endif
    PS2auxInitWindow("Stencil Test");
    PS2glEnable(0xF02);
    PS2glEnable(0xF04);
    PS2glEnable(0xF03);
#if R3_VERSION == R3_EU
    PS2glViewport(0, 0, 512, 512);
#else
    PS2glViewport(0, 0, 640, 448);
#endif
    PS2glDepthRange(0.0, 1.0);
    g_PS2glContext.bAlphaChannelReduce = 0;
    g_PS2glContext.nEnableBits &= ~0x200;
    g_gsContext.DTHE.DTHE = 0;
    g_gsContext.ModFlgs.DTHE_Modified = 1;
    g_PS2glContext.uiFastPathBits = 1;
    PS2glDepthMask(1);
    g_PS2glContext.nTextureEnableBits &= (g_PS2glContext.iCurTextureSet == 0) ? ~2 : ~0x200;
    g_gsContext.PRMODE.TME = (g_PS2glContext.nTextureEnableBits & 0xF) ? 1 : 0;
    g_gsContext.ModFlgs.PRMODE_Modified = 1;
    g_PS2glContext.nEnableBits &= ~0x100;
    g_gsContext.PRMODE.ABE = 0;
    g_gsContext.ModFlgs.PRMODE_Modified = 1;
    g_PS2glContext.nEnableBits &= ~0x400;
    g_gsContext.TEST_1.ATE = 0;
    g_gsContext.ModFlgs.TEST_1_Modified = 1;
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

    g_PS2glContext.nEnableBits |= 0x20;
    impPS2glScissor((int)g_PS2glContext.vScissorBox[0], (int)g_PS2glContext.vScissorBox[1], (int)g_PS2glContext.vScissorBox[2],
        (int)g_PS2glContext.vScissorBox[3]);
    PS2glScissor(0, 0, (int)XRESf, (int)YRESf);

    PS2glColorMask(1, 1, 1, 1);
    PS2glClearColor(0.0f, 0.0f, 0.0f, 1.0f);
    PS2glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
    PS2glColorMask(1, 1, 1, 0);
    PS2glFinish();
    PS2auxSwapBuffers();
    PS2glColorMask(1, 1, 1, 1);
    PS2glClearColor(0.0f, 0.0f, 0.0f, 1.0f);
    PS2glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
    PS2glColorMask(1, 1, 1, 0);
    PS2glFinish();
    PS2auxSwapBuffers();
    PS2glFinish();

    PS2glHint(0x441, 0x180000);
    PS2glHint(0x443, 0);
    PS2glHint(0x442, 0);
    PS2glDepthMask(0);
    g_PS2glContext.eTexConvMode = 0;
    PS2glHint(0xF40, (unsigned int)myColorRange);
    PS2glHint(0xF41, (unsigned int)myColorRange);

    GLI_vInitSpriteController();

    if ((gs_iIH_VIF1 = AddDmacHandler(1, (int (*)(int))MyDMAInterruptHandler, 0)) == -1)
        printf("Couldn't set DMA handler\n");
    gs_iIH_BEIS = AddDmacHandler(0xF, (int (*)(int))DummyDMAHandler, -1);
    EnableDmac(0xF);
    EnableDmac(1);

    GLI_g_ScreenPos_DXBase = (float)PS2glInternalGetScreenCalebration(0xf43);
    GLI_g_ScreenPos_DYBase = (float)PS2glInternalGetScreenCalebration(0xf44);
}

void GLI_fn_vSwapBufferCallback(void)
{
    register unsigned int counter;
    asm { mfc0 counter, $9 }
    StartFrame = counter;
    if (GLI_g_EnableSwapBufferCallback && GLI_p_fn_vClientSwapBufferCallback)
        GLI_p_fn_vClientSwapBufferCallback();
}

void GLI_fn_vSetSwapBufferCallback(void (*f)(void))
{
    GLI_p_fn_vClientSwapBufferCallback = f;
}

void GLI_DRV_xInitDriver(void)
{
    GLI_g_GeneralDisplayList = PS2glGenLists(1);
    GLI_vAllocateTempLists();
    ClearScreenAfterInit();
    PS2glSwapBufferNotifyFunc(GLI_fn_vSwapBufferCallback);
    GLI_fn_vInitRenderParameters();
}

void GLI_DRV_vClearDevice(int ZBuffer, int ColorBuffer, unsigned int Color)
{
    if (GLI_xIsGliInit())
    {
        PS2glDepthMask(1);
        g_PS2glContext.nEnableBits &= ~0x400;
        g_gsContext.TEST_1.ATE = 0;
        g_gsContext.ModFlgs.TEST_1_Modified = 1;
        g_PS2glContext.nLightBits &= ~0x400;
        g_PS2glContext.nEnableBits &= ~0x80;
        g_gsContext.PRMODE.FGE = 0;
        g_gsContext.ModFlgs.PRMODE_Modified = 1;
        *(unsigned char*)g_PS2glContext.pbFogging = 0;

        PS2glColorMask(1, 1, 1, 1);
        PS2glClearColor((float)(Color & 0xFF) / 255.0f, (float)((Color >> 8) & 0xFF) / 255.0f, (float)((Color >> 16) & 0xFF) / 255.0f, 0.0f);
        if (GLI_g_RecoverMode)
            PS2glClearColor(0.0f, 0.0f, 0.0f, 0.0f);
        PS2glClear((ZBuffer ? 0x100 : 0) | (ColorBuffer ? 0x4000 : 0));
        PS2glColorMask(1, 1, 1, 0);
    }
}

void GLI_vSecondInitPS2GL(void)
{
}

void GLI_v_InformJustLoadedLevel(void)
{
    unsigned char zTst;
    float fWidth = 100.0f;
    float fHeight = 100.0f;

    if (LoadingInProgress)
        return;

    GLI_g_FadeIsOn = 1;
    GLI_g_FadeTransparency = 1.0f;
    g_BlackScreenUntilNextMap = 5;

    PS2glMatrixMode(GL_PROJECTION);
    PS2glLoadIdentity();
    PS2glOrtho(0.0f, fWidth, fHeight, 0.0f, 0.0f - 1.0f, 1.0f);
    PS2glMatrixMode(GL_MODELVIEW);
    PS2glLoadIdentity();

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
    g_PS2glContext.nEnableBits |= 0x100;
    g_gsContext.PRMODE.ABE = 1;
    g_gsContext.ModFlgs.PRMODE_Modified = 1;
    PS2glBlendFunc(GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA);
    g_PS2glContext.nTextureEnableBits &= (g_PS2glContext.iCurTextureSet == 0) ? ~2 : ~0x200;
    g_gsContext.PRMODE.TME = (g_PS2glContext.nTextureEnableBits & 0xF) ? 1 : 0;
    g_gsContext.ModFlgs.PRMODE_Modified = 1;
    g_PS2glContext.nEnableBits &= ~0x400;
    g_gsContext.TEST_1.ATE = 0;
    g_gsContext.ModFlgs.TEST_1_Modified = 1;

    g_PS2glContext.bCullfaceChanged = 1;
    g_PS2glContext.nEnableBits &= ~0x2000;
    PS2glDepthMask(0);
    PS2glBegin(GL_TRIANGLES);

    PS2glColor4f(0.0f, 0.0f, 0.0f, GLI_g_FadeTransparency);
    PS2glVertex2f(0.0f, 0.0f);
    PS2glVertex2f(100.0f, 0.0f);
    PS2glVertex2f(100.0f, 100.0f);

    PS2glVertex2f(0.0f, 0.0f);
    PS2glVertex2f(100.0f, 100.0f);
    PS2glVertex2f(0.0f, 100.0f);
    PS2glEnd();

    PS2auxSwapBuffers();

    PS2glBegin(GL_TRIANGLES);

    PS2glColor4f(0.0f, 0.0f, 0.0f, GLI_g_FadeTransparency);
    PS2glVertex2f(0.0f, 0.0f);
    PS2glVertex2f(100.0f, 0.0f);
    PS2glVertex2f(100.0f, 100.0f);

    PS2glVertex2f(0.0f, 0.0f);
    PS2glVertex2f(100.0f, 100.0f);
    PS2glVertex2f(0.0f, 100.0f);
    PS2glEnd();

    PS2auxSwapBuffers();
}

void TR_Report(void)
{
    static int Wait;
    unsigned int ulNbFrames;
    unsigned int ulTime;

#if R3_VERSION == R3_EU
    ulTime = TR_ulDiff(TR_EndFrame, TR_StartFrame);
    ulNbFrames = (unsigned int)((float)ulTime / (294912000.0f / (YRES == 448 ? 60.0f : 50.0f)));
#else
    ulTime = TR_ulDiff(TR_EndFrame, TR_StartFrame);
    ulNbFrames = (unsigned int)((float)ulTime / 4915200.0f);
#endif
    if ((ulNbFrames < 2) || (ulNbFrames > 2))
    {
        Wait = 20;
    }
    if ((Wait != 0) && !((ulNbFrames < 2) || (ulNbFrames > 2)))
    {
        Wait = Wait - 1;
        return;
    }
    TR_IAMeca_Copy = TR_IAMeca;
    TR_EndDisp1VU1_Copy = TR_EndDisp1VU1;
    TR_IAMecaPlusDisp1_Copy = TR_IAMecaPlusDisp1;
    TR_UpdateDisp2_Copy = TR_UpdateDisp2;
    TR_EndDisplayCPU_Copy = TR_EndDisplayCPU;
    TR_EndDisp2_Copy = TR_EndDisp2;
    TR_StartFrame_Copy = TR_StartFrame;
    TR_InterpolDisp1_Copy = TR_InterpolDisp1;
    TR_EndFrame_Copy = TR_EndFrame;
    GLI_g_NumberOfSDLsCreatedInThisFrame_Copy = GLI_g_NumberOfSDLsCreatedInThisFrame;
    GLI_g_NumberOfSDLsCreatedInThisFrame = 0;
}

void GLI_vCleanInterpolData(void)
{
    sceGsSyncPath(0,0);
    Fog_RandomValue = (float)rand() / 2147483648.0f;
    GLI_g_ulDynShadowCpt = 0;
    PS2_fn_vSignalEndOfDisplay();
    PS2GL_thingsToDoWhenYoureDead = (int)GLI_vRecomputeNormalsWhileWaitingForVBL;
    GLI_g_EnableSwapBufferCallback = 1;
    PS2glFakeSwapBuffers();
    GLI_g_EnableSwapBufferCallback = 0;
    PS2GL_thingsToDoWhenYoureDead = 0;
    GLI_vRemoveRefs();
    GLI_vReinitFrame(1);
    PS2glGsSyncPath();
    VU1_FlushPreviousBuffer();
    GLI_vDeleteAllWaitingPointers();
    fn_vClearPlayanimTempGeometricObjects();
    MOR_fn_vTerminateMorphsForThisFrame();
    GLI_vSaveCameraMatrix();
    PS2glGsSyncPath();
}

void GLI_vDoCompleteFade(int bFadeOut, float* pRGBColor, float fTimeInSeconds)
{
    GLI_g_a3_fFadeColor[0] = pRGBColor[0];
    GLI_g_a3_fFadeColor[1] = pRGBColor[1];
    GLI_g_a3_fFadeColor[2] = pRGBColor[2];
    if (bFadeOut)
    {
        GLI_g_fCurrentColoredFadeValue = 0.0f;
        GLI_g_fCurrentColoredFadeDirection = 1.0f / fTimeInSeconds;
    }
    else
    {
        GLI_g_fCurrentColoredFadeValue = 1.0f;
        GLI_g_fCurrentColoredFadeDirection = -1.0f / fTimeInSeconds;
    }
    GLI_g_fInitialColoredFadeValue = GLI_g_fCurrentColoredFadeValue;
    GLI_g_fInitialColoredFadeTime = g_ffFrameTime;
}

void GLIPS2_vActualizeClock(void)
{
    GLI_g_fInitialColoredFadeTime = 0;
    g_BlackScreenUntilNextMap = 5;
}

/* Retail stores the new fade value before the >= 1.0f compare (mov.s in the mtc1 hazard slot); MWCC emits that only at optimization level 4. */
#pragma push
#pragma optimization_level 4
void GLI_vProcessColoredFade(void)
{
    if (!g_InGameMenu2DActivated)
    {
        if (GLI_g_fCurrentColoredFadeValue >= 0.0f)
        {
            GLI_g_fCurrentColoredFadeValue = GLI_g_fInitialColoredFadeValue
                + GLI_g_fCurrentColoredFadeDirection * (g_ffFrameTime - GLI_g_fInitialColoredFadeTime);
            if ((GLI_g_fCurrentColoredFadeValue >= 1.0f) && (GLI_g_fCurrentColoredFadeDirection > 0.0f))
            {
                GLI_g_fCurrentColoredFadeValue = 1.0f;
            }
            if ((GLI_g_fCurrentColoredFadeValue <= 1.0f) && (GLI_g_fCurrentColoredFadeValue > 0.0f))
            {
                PS2glMatrixMode(GL_PROJECTION);
                PS2glLoadIdentity();
                PS2glOrtho(0.0f, 100.0f, 100.0f, 0.0f, 0.0f - 1.0f, 1.0f);
                PS2glMatrixMode(GL_MODELVIEW);
                PS2glLoadIdentity();
                GLI_DRV_vSetCommonGLRenderStates();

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
                PS2glColorMask(1, 1, 1, 0);
                PS2glDepthMask(0);
                g_PS2glContext.nEnableBits |= 0x100;
                g_gsContext.PRMODE.ABE = 1;
                g_gsContext.ModFlgs.PRMODE_Modified = 1;
                PS2glBlendFunc(GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA);

                g_PS2glContext.nEnableBits |= 0x100;
                g_gsContext.PRMODE.ABE = 1;
                g_gsContext.ModFlgs.PRMODE_Modified = 1;
                PS2glBegin(GL_TRIANGLES);
                PS2glColor4f(GLI_g_a3_fFadeColor[0], GLI_g_a3_fFadeColor[1], GLI_g_a3_fFadeColor[2], GLI_g_fCurrentColoredFadeValue);
                PS2glVertex2f(0.0f, 0.0f);
                PS2glVertex2f(100.0f, 0.0f);
                PS2glVertex2f(100.0f, 100.0f);
                PS2glVertex2f(0.0f, 0.0f);
                PS2glVertex2f(100.0f, 100.0f);
                PS2glVertex2f(0.0f, 100.0f);
                PS2glEnd();

                PS2glColorMask(1, 1, 1, 0);
            }
            else
            {
                GLI_g_fCurrentColoredFadeValue = -1.0f;
            }
        }
    }
    if (g_p_stCurrentViewport)
    {
        AGO3_DisplayTransitionMessage(g_p_stCurrentViewport);
    }
}
#pragma pop

/* FILLER (not original code): unused inline function whose only purpose is its
 * parse-heap footprint. MWCC 3.0.3 never initialises the "hascall" byte of a
 * float-literal expression node, so the argument evaluation order of
 * GLI_vManageStuffForRasters depends on the bytes the previously parsed
 * function left on the parse heap. These statements were solved so that the
 * leftover bytes are nonzero under float literals 7,13,24,26,37,41,52,54,55,
 * 74,75 of the next function and zero under the others, and so that the
 * literals of every later function see the same bytes as without the filler.
 * Do not edit, reorder or move it; it must stay immediately before
 * GLI_vManageStuffForRasters. It emits no code or data. */
static inline void GLI_vFiller(void)
{
    PS2glColorMask((0x100 == 0x100), (GLI_g_bInMenu == 0x100), (EndFrame ? 1 : Oldpaddata), (GLI_g_bInMenu ? EndFrame : EndFrame));
    PS2glColorMask((paddata & GLI_g_bInMenu), (GLI_g_bInMenu + EndFrame), (GLI_g_bInMenu + paddata), !paddata);
    PS2glColorMask((!paddata & !paddata), ((paddata + Oldpaddata) + (Oldpaddata + paddata)),
        ((Oldpaddata ? 1 : paddata) & (Oldpaddata == 1)), ((int)GLI_g_CompleteFadeDirection == GLI_g_bInMenu));
    GLI_M_READ_PAD();
    GLI_M_READ_PAD();
    PS2glColorMask((!paddata & !paddata), ((paddata + Oldpaddata) + (Oldpaddata + paddata)),
        ((Oldpaddata ? 1 : paddata) & (Oldpaddata == 1)), ((int)GLI_g_CompleteFadeDirection == GLI_g_bInMenu));
    GLI_M_READ_PAD();
    PS2glColorMask((!paddata & !paddata), ((paddata + Oldpaddata) + (Oldpaddata + paddata)),
        ((Oldpaddata ? 1 : paddata) & (Oldpaddata == 1)), ((int)GLI_g_CompleteFadeDirection == GLI_g_bInMenu));
    GLI_M_READ_PAD();
    GLI_M_READ_PAD();
    GLI_M_READ_PAD();
    PS2glColor4f(GLI_g_CompleteFadeCurrentValue * GLI_g_CompleteFadeCurrentValue,
        GLI_g_CompleteFadeCurrentValue * GLI_g_CompleteFadeCurrentValue,
        GLI_g_CompleteFadeCurrentValue * GLI_g_CompleteFadeCurrentValue, (float)paddata);
    PS2glOrtho(GLI_g_CompleteFadeCurrentValue, 0.0f, (100.0f + 100.0f), GLI_g_CompleteFadeCurrentValue, (paddata ? 0.0f : 0.0f),
        -GLI_g_CompleteFadeCurrentValue);
    PS2glOrtho(0.0f, GLI_g_CompleteFadeCurrentValue, (1.0f * GLI_g_CompleteFadeDirection), (0.0f * GLI_g_CompleteFadeDirection),
        GLI_g_CompleteFadeCurrentValue, (Oldpaddata ? GLI_g_CompleteFadeCurrentValue : GLI_g_CompleteFadeCurrentValue));
    PS2glVertex2f(0.0f, GLI_g_CompleteFadeCurrentValue + 1.0f);
    PS2glColorMask((0x100 == 0x100), (GLI_g_bInMenu == 0x100), (EndFrame ? 1 : Oldpaddata), (GLI_g_bInMenu ? EndFrame : EndFrame));
    GLI_M_READ_PAD();
    g_PS2glContext.nEnableBits &= ~0x800;
    g_gsContext.TEST_1.ZTE = 1;
    g_gsContext.ModFlgs.TEST_1_Modified = 1;
    g_gsContext.TEST_1.ZTST = 1;
    g_gsContext.ModFlgs.TEST_1_Modified = 1;
    PS2glBlendFunc(-GLI_g_bInMenu, ((1 == GLI_g_bInMenu) + (0x100 & paddata)));
    GLI_M_READ_PAD();
    GLI_M_READ_PAD();
    GLI_M_READ_PAD();
    GLI_M_READ_PAD();
    GLI_M_READ_PAD();
    PS2glColor4f(0.0f, 0.0f, GLI_g_CompleteFadeCurrentValue, GLI_g_CompleteFadeCurrentValue);
    g_PS2glContext.bCullfaceChanged = 1;
    g_PS2glContext.nEnableBits &= ~0x2000;
    PS2glColorMask((!paddata & !paddata), ((paddata + Oldpaddata) + (Oldpaddata + paddata)),
        ((Oldpaddata ? 1 : paddata) & (Oldpaddata == 1)), ((int)GLI_g_CompleteFadeDirection == GLI_g_bInMenu));
}

void GLI_vManageStuffForRasters(void)
{
    unsigned char zTst;
    static unsigned int OldStartFrame;
    static float VUVBLPercent;
    static float VBLPercent;

    GLI_vDisplayLogo();

    EndFrame = TR_ulGetCountV();

    GLI_M_READ_PAD();

    if (GLI_g_OkToTestCC)
    {
        if (((paddata & 0x100) == 0x100) && ((Oldpaddata & 0x100) != 0x100))
        {
            if (paddata == 0x4943)
            {
                GLI_g_AgingTestTimeMarker ^= 1;
            }
        }
    }

    if ((GLI_g_bInMenu || GLI_g_bInExpertRasters) && ((paddata & 0x100) == 0x100) && ((Oldpaddata & 0x100) != 0x100))
    {
        if (GLI_g_bInMenu)
            GLI_g_bInMenu = 0;
        else if (GLI_g_DisplayRasters == 1)
            GLI_g_bInMenu = 1;
        do
        {
            GLI_M_READ_PAD();
        } while (paddata & 0x100);
    }

    EndFrame = TR_ulGetCountV();

    VBLPercent = TR_fPct(StartFrame, EndFrame);

    VUVBLPercent = TR_fPct(StartFrame, VU1FinishCounter);

    OldStartFrame = StartFrame;

    if (g_BlackScreenUntilNextMap > 0)
    {
        g_BlackScreenUntilNextMap--;

        PS2glMatrixMode(GL_PROJECTION);
        PS2glLoadIdentity();
        PS2glOrtho(0.0f, 100.0f, 100.0f, 0.0f, -1.0f, 1.0f);
        PS2glMatrixMode(GL_MODELVIEW);
        PS2glLoadIdentity();

        GLI_DRV_vSetCommonGLRenderStates();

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
        g_PS2glContext.nEnableBits |= 0x100;
        g_gsContext.PRMODE.ABE = 1;
        g_gsContext.ModFlgs.PRMODE_Modified = 1;
        PS2glBlendFunc(GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA);

        g_PS2glContext.nEnableBits |= 0x100;
        g_gsContext.PRMODE.ABE = 1;
        g_gsContext.ModFlgs.PRMODE_Modified = 1;
        PS2glBegin(GL_TRIANGLES);
        PS2glColor4f(0.0f, 0.0f, 0.0f, 1.0f);
        PS2glVertex2f(0.0f, 0.0f);
        PS2glColor4f(0.0f, 0.0f, 0.0f, 1.0f);
        PS2glVertex2f(100.0f, 0.0f);
        PS2glColor4f(0.0f, 0.0f, 0.0f, 1.0f);
        PS2glVertex2f(100.0f, 100.0f);
        PS2glColor4f(0.0f, 0.0f, 0.0f, 1.0f);
        PS2glVertex2f(0.0f, 0.0f);
        PS2glColor4f(0.0f, 0.0f, 0.0f, 1.0f);
        PS2glVertex2f(100.0f, 100.0f);
        PS2glColor4f(0.0f, 0.0f, 0.0f, 1.0f);
        PS2glVertex2f(0.0f, 100.0f);
        PS2glEnd();

        PS2glColorMask(1, 1, 1, 0);
    }

    if (GLI_g_CompleteFadeDirection != 0.0f)
    {
        GLI_g_CompleteFadeCurrentValue += GLI_g_CompleteFadeDirection;
        if (GLI_g_CompleteFadeDirection > 0.0f)
        {
            if (GLI_g_CompleteFadeCurrentValue > 1.0f)
            {
                GLI_g_CompleteFadeCurrentValue = 1.0f;
                GLI_g_CompleteFadeDirection = 0.0f;
            }
        }
        else if (GLI_g_CompleteFadeDirection < 0.0f)
        {
            if (GLI_g_CompleteFadeCurrentValue < 0.0f)
            {
                GLI_g_CompleteFadeCurrentValue = 0.0f;
                GLI_g_CompleteFadeDirection = 0.0f;
            }
        }

        PS2glMatrixMode(GL_PROJECTION);
        PS2glLoadIdentity();
        PS2glOrtho(0.0f, 100.0f, 100.0f, 0.0f, 0.0f - 1.0f, 1.0f);
        PS2glMatrixMode(GL_MODELVIEW);
        PS2glLoadIdentity();

        GLI_DRV_vSetCommonGLRenderStates();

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
        PS2glColorMask(1, 1, 1, 0);
        PS2glDepthMask(0);
        g_PS2glContext.nEnableBits |= 0x100;
        g_gsContext.PRMODE.ABE = 1;
        g_gsContext.ModFlgs.PRMODE_Modified = 1;
        PS2glBlendFunc(GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA);

        g_PS2glContext.nEnableBits |= 0x100;
        g_gsContext.PRMODE.ABE = 1;
        g_gsContext.ModFlgs.PRMODE_Modified = 1;
        PS2glBegin(GL_TRIANGLES);
        PS2glColor4f(0.0f, 0.0f, 0.0f, GLI_g_CompleteFadeCurrentValue);
        PS2glVertex2f(0.0f, 0.0f);
        PS2glColor4f(0.0f, 0.0f, 0.0f, GLI_g_CompleteFadeCurrentValue);
        PS2glVertex2f(100.0f, 0.0f);
        PS2glColor4f(0.0f, 0.0f, 0.0f, GLI_g_CompleteFadeCurrentValue);
        PS2glVertex2f(100.0f, 100.0f);
        PS2glColor4f(0.0f, 0.0f, 0.0f, GLI_g_CompleteFadeCurrentValue);
        PS2glVertex2f(0.0f, 0.0f);
        PS2glColor4f(0.0f, 0.0f, 0.0f, GLI_g_CompleteFadeCurrentValue);
        PS2glVertex2f(100.0f, 100.0f);
        PS2glColor4f(0.0f, 0.0f, 0.0f, GLI_g_CompleteFadeCurrentValue);
        PS2glVertex2f(0.0f, 100.0f);
        PS2glEnd();

        PS2glColorMask(1, 1, 1, 0);
    }

    GLI_vProcessColoredFade();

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
    PS2glDepthMask(1);

    GLI_g_ulDynShadowCpt = 0;
    if (GLI_g_iWasAskedToChangeLevel)
    {
        GLI_g_iWasAskedToChangeLevel = 0;
        if (!GLI_g_bInExpertRasters)
        {
            GAM_fn_vAskToChangeLevel(AskForLevelStartWithName(), 0);
        }
    }
}

#if R3_VERSION == R3_EU
/* Fraction of a frame between two counter values. The time is set again in
 * both arms: that keeps the if/else a statement (MWCC turns it into a ?:
 * otherwise), and only statement joins get retail's alignment nops. */
static inline float TR_fFramePct(unsigned int ulStart, unsigned int ulEnd)
{
    unsigned int ulTime = TR_ulDelta(ulEnd, ulStart);
    float fFrame;

    if (YRES == 448)
    {
        fFrame = 60.0f;
        ulEnd = ulTime;
    }
    else
    {
        fFrame = 50.0f;
        ulEnd = ulTime;
    }
    fFrame = 294912000.0f / fFrame;
    return (float)ulEnd / fFrame;
}
#endif

void GLI_vEndOfAI(void)
{
    TR_IAMeca = TR_ulGetCount();
    GLI_vRecomputeAllCharacterNormalsAndWaitForSyncPath();
    TR_EndDisp1VU1 = TR_ulEndAfterStart(VU1FinishCounter, TR_StartFrame, TR_IAMeca);
    Fog_RandomValue = (float)rand() / 2147483648.0f;
    GLI_g_ulDynShadowCpt = 0;
    PS2_fn_vSignalEndOfDisplay();
    PS2GL_thingsToDoWhenYoureDead = (int)GLI_vRecomputeNormalsWhileWaitingForVBL;
    GLI_g_EnableSwapBufferCallback = 1;
    PS2glFakeSwapBuffers();
    GLI_g_EnableSwapBufferCallback = 0;
    PS2GL_thingsToDoWhenYoureDead = 0;
    GLI_vEndNormalRecomputation();
    TR_IAMecaPlusDisp1 = TR_ulGetCount();
#if R3_VERSION == R3_EU
    while (TR_fFramePct(TR_StartFrame_Copy, TR_IAMecaPlusDisp1) < 1.0f) TR_IAMecaPlusDisp1 = TR_ulGetCount();
#else
    while ((float)TR_ulDelta(TR_IAMecaPlusDisp1, TR_StartFrame_Copy) / 4915200.0f < 1.0f) TR_IAMecaPlusDisp1 = TR_ulGetCount();
#endif
    GLI_vUpdateAllRefs(0);
    GLI_vUpdateAllMatricesOutSDL();
    GLI_vFinalUpdateAllNormalMatrix();
    GLI_g_NO_INTERPOLATION_FOR_NEXT_FRAME = 0;
    PS2glGsSyncPath();
    GLI_vReinitFrame(1);
    GLI_g_FrameNumber++;
    if (GLIPS2_CurrentFrameVector)
        *(int *)GLIPS2_CurrentFrameVector = 2;
    VU1_FlushPreviousBuffer();
    GLI_vRemoveRefs();
    GLI_vDeleteAllWaitingPointers();
    fn_vClearPlayanimTempGeometricObjects();
    MOR_fn_vTerminateMorphsForThisFrame();
    GLI_vSaveCameraMatrix();
    GLIPS2_CurrentFrameVector = VU1SetCurrentFrameInDMABuffer();
    TR_UpdateDisp2 = TR_ulGetCount();
}

#pragma push
#pragma opt_common_subs off
static inline unsigned int TR_ulDefaultIfBeforeStart(unsigned int ulDefault, unsigned int ulEnd, unsigned int ulStart)
{
    if (ulEnd < ulStart) return ulDefault;
    return ulEnd;
}

static inline void GLI_vSetFrameFlag(int *p_lFlag)
{
    if (p_lFlag)
        *p_lFlag = 1;
}

void GLI_fn_vEndOfDisplay(void)
{
    unsigned int iH;
    unsigned int iM;
    unsigned int iS;
    char string[1024];
    static float fTotalTime;
    static unsigned int NewStartFrame;
    static volatile unsigned int NewEndFrame;

    if (G_MessageNotSet)
    {
        PS2MC_fn_vDoBootCheck();
        G_MessageNotSet = 0;
    }
    if (GLI_g_bAskedToTakeAPicture)
    {
        GLI_vTakePicture();
        GLI_g_bAskedToTakeAPicture = 0;
    }
    PS2MC_fn_vUpdateStatus();
    if (g_p_stCurrentViewport && GLI_g_AgingTestTimeMarker)
    {
        NewEndFrame = TR_ulGetCount();
        fTotalTime += (float)(NewEndFrame - NewStartFrame) / 294912000.0f;
        NewStartFrame = NewEndFrame;
        iH = (unsigned int)(fTotalTime / 3600.0f);
        iM = (unsigned int)((fTotalTime - (float)(iH * 3600)) / 60.0f);
        iS = (unsigned int)(fTotalTime - (float)(iM * 60) - (float)(iH * 3600));
        do {
        sprintf(string, "\\c1:1:1:Time = %2d : %02d : %02d", iH, iM, iS);
        } while (0);
        TXT_vAfficheSimple(g_p_stCurrentViewport, string, 61.5f, 851.8f, 500.0f);
        sprintf(string, "\\c255:255:255:Time = %2d : %02d : %02d", iH, iM, iS);
        TXT_vAfficheSimple(g_p_stCurrentViewport, string, 60.0f, 850.0f, 500.0f);
    }
    PS2glInternalSetScreenCalebration(0xf43, (unsigned int)(GLI_g_ScreenPos_DXBase + GLI_g_ScreenPos_DX));
    PS2glInternalSetScreenCalebration(0xf44, (unsigned int)(GLI_g_ScreenPos_DYBase + GLI_g_ScreenPos_DY));
    TR_EndDisplayCPU = TR_ulGetCount();
    GLI_vStartNormalRecomp();
    GLI_vRecomputeAllCharacterNormalsAndWaitForSyncPath();
    TR_EndDisp2 = TR_ulDefaultIfBeforeStart(TR_EndDisplayCPU, (unsigned int)VU1FinishCounter, TR_StartFrame);
    TR_EndFrame = TR_ulGetCount();
    TR_Report();
    GLI_vManageStuffForRasters();
    PS2MC_DisplayCurrentMessage();
    fn_vRedrawPauseStringIfRequired();
    Fog_RandomValue = (float)rand() / 2147483648.0f;
    GLI_g_ulDynShadowCpt = 0;
    PS2_fn_vSignalEndOfDisplay();
    PS2GL_thingsToDoWhenYoureDead = (int)GLI_vRecomputeNormalsWhileWaitingForVBL;
    GLI_g_EnableSwapBufferCallback = 1;
    PS2glFakeSwapBuffers();
    GLI_g_EnableSwapBufferCallback = 0;
    PS2GL_thingsToDoWhenYoureDead = 0;
    TR_StartFrame = TR_ulGetCount();
    GLI_vUpdateAllRefs(1);
    if (GLI_g_NO_INTERPOLATION_FOR_NEXT_FRAME)
        GLI_vUpdateAllMatricesOutSDL();
    GLI_vInterpolAllNormalMatrix();
    fn_vPutBackOldGeometricObjectsBeforeAnimPlayer();
    PS2glGsSyncPath();
    GLI_vReinitFrame(0);
    GLI_vSetFrameFlag((int *)GLIPS2_CurrentFrameVector);
    if (Bug_Please_ReloadMenu_40)
        GAM_fn_vAskToChangeLevel("MENUMAP", 0);
    VU1_FlushCurrentBuffer();
    TR_InterpolDisp1 = TR_ulGetCount();
    PS2GL_SetDestinationFrame(0);
}
#pragma pop

void CheckData(void)
{
    int i;
    static int Toto[1][32] = { { 0x100, 0x10, 0x1000, 0x4000, 0x8, 0x1, 0x100, -1 } };
    static int TotoT[1] = { 0 };

    if (Oldpaddata == 0)
        return;

    for (i = 0; i < 1; i++)
    {

        if (Oldpaddata != Toto[i][TotoT[i]])
            TotoT[i] = 0;
        else
        {
            if (paddata == 0)
            {

                TotoT[i]++;
                if (Toto[i][TotoT[i]] == -1)
                {

                    TotoT[i] = 0;
                    switch (i)
                    {
                    case 0:
                        GLI_g_OkToTestCC = !GLI_g_OkToTestCC;
                        break;
                    }
                }
            }
        }
    }
}

void GLI_HysteresisLevelStart(char* levelname)
{
    char buffer[256];
    int i;
    if (levelname)
    {
        for (i = 0; levelname[i] != 0; i++)
            *(char*)((int)buffer + i) = (char)toupper(levelname[i]);
        *(char*)((int)buffer + i) = 0;
        if (strstr(buffer, "MENU") ? 1 : 0)
            GLI_g_HysteresisNotYet = 300000000;
        else

            GLI_g_HysteresisNotYet = 30;
    }
    else
    {
        if (GLI_g_HysteresisNotYet < 30)
            GLI_g_HysteresisNotYet = 30;
    }

    GLI_g_NbHystChangeFrames = 0;
    GLI_g_NbHysteresisFrames = 0;
}

void MC_SwapBuffers(void)
{
    SND_fn_vSynchroSound();
    PS2auxSwapBuffers();
    GLI_vReinitFrame(1);
}

void GLIPS2_vCleanReinitForResChange(void)
{
    GLIPS2_vInitOtherVideoStuff();
    PS2glFinish();
    PS2auxSwapBuffers();
    GLI_vCleanAllSDLs();
    VAC_Destroy((void*)GLI_g_hVAContainer);
    GLI_g_hVAContainer = 0;
    GLI_vDeleteSdlCache();
    GLI_vRemoveRefs();
    WaterFx_vDestroySDLs();
    DestroyDummySDL();
    GLI_vForceDeleteAllWaitingPointers();
    PS2glFinish();
    PS2auxSwapBuffers();

    GLI_vInitSdlCache();
    GLI_g_hVAContainer = (int)VAC_Create(1000);
    BuildAllSDLs();
    PS2glFinish();
    PS2auxSwapBuffers();
    WaterFx_vInit();
    PS2glFinish();
    PS2auxSwapBuffers();
}

void GLIPS2_vChangeResolutionNTSC(void)
{
    GLI_vUpdateAllRefs(0);
    GLI_vReinitFrame(1);
    GLI_vUpdateAllMatricesOutSDL();
    GLI_vFinalUpdateAllNormalMatrix();
    GLIPS2_vInitOtherVideoStuff();
    PS2GL_SetProgressiveScanMode(0);
    PS2auxInitDisplayMode(0x992);
    PS2auxInitPosition(100, 100, 640, 448);
    PS2glViewport(0, 0, 640, 448);
    PS2auxInitWindow("truc");
    XRESf = 640.0f;
    YRESf = 448.0f;
    XRES = 640;
    YRES = 448;
    GLIPS2_vInitOtherVideoStuff();
    if (!g_ResChangeVideo)
        GLIPS2_vCleanReinitForResChange();
}

void GLIPS2_vChangeResolutionNTSCProgressive(void)
{
    GLI_vUpdateAllRefs(0);
    GLI_vReinitFrame(1);
    GLI_vUpdateAllMatricesOutSDL();
    GLI_vFinalUpdateAllNormalMatrix();
    GLIPS2_vInitOtherVideoStuff();
    PS2GL_SetProgressiveScanMode(1);
    PS2auxInitDisplayMode(0x992);
    PS2auxInitPosition(100, 100, 640, 448);
    PS2glViewport(0, 0, 640, 448);
    PS2auxInitWindow("truc");
    XRESf = 640.0f;
    YRESf = 448.0f;
    XRES = 640;
    YRES = 448;
    GLIPS2_vInitOtherVideoStuff();
    if (!g_ResChangeVideo)
        GLIPS2_vCleanReinitForResChange();
}

#if R3_VERSION == R3_EU
void GLIPS2_vChangeResolutionPAL(void)
{
    GLI_vUpdateAllRefs(0);
    GLI_vReinitFrame(1);
    GLI_vUpdateAllMatricesOutSDL();
    GLI_vFinalUpdateAllNormalMatrix();
    GLIPS2_vInitOtherVideoStuff();
    PS2GL_SetProgressiveScanMode(0);
    PS2auxInitDisplayMode(0x992);
    PS2auxInitPosition(100, 100, 512, 512);
    PS2glViewport(0, 0, 512, 512);
    PS2auxInitWindow("truc");
    XRESf = 512.0f;
    YRESf = 512.0f;
    XRES = 512;
    YRES = 512;
    GLIPS2_vInitOtherVideoStuff();
    if (!g_ResChangeVideo)
        GLIPS2_vCleanReinitForResChange();
}

#endif
void GLIPS2_vInitOtherVideoStuff(void)
{
    PS2glDepthRange(0.0, 1.0);
    PS2glEnable(0xF02);
    PS2glEnable(0xF04);
    g_PS2glContext.bAlphaChannelReduce = 0;
    g_PS2glContext.nEnableBits &= ~0x200;
    g_gsContext.DTHE.DTHE = 0;
    g_gsContext.ModFlgs.DTHE_Modified = 1;
    PS2glDepthMask(1);
    g_PS2glContext.nTextureEnableBits &= (g_PS2glContext.iCurTextureSet == 0) ? ~2 : ~0x200;
    g_gsContext.PRMODE.TME = (g_PS2glContext.nTextureEnableBits & 0xF) ? 1 : 0;
    g_gsContext.ModFlgs.PRMODE_Modified = 1;
    g_PS2glContext.nEnableBits &= ~0x100;
    g_gsContext.PRMODE.ABE = 0;
    g_gsContext.ModFlgs.PRMODE_Modified = 1;
    g_PS2glContext.nEnableBits &= ~0x400;
    g_gsContext.TEST_1.ATE = 0;
    g_gsContext.ModFlgs.TEST_1_Modified = 1;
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

    PS2glColorMask(1, 1, 1, 1);
    PS2glClearColor(0.0f, 0.0f, 0.0f, 0.0f);
    PS2glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
    PS2glFinish();
    PS2auxSwapBuffers();
    PS2glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
    PS2glColorMask(1, 1, 1, 1);
    PS2glFinish();
    PS2auxSwapBuffers();
    PS2auxSwapBuffers();
    PS2auxSwapBuffers();
}

void GLI_fn_vSwitchTo60Hz(void)
{
    if (GLI_g_50_or_60_HzMode != 60)
    {
        GLIPS2_vChangeResolutionNTSC();
        GLI_g_50_or_60_HzMode = 60;

        g_xVideoFrameDurationInSeconds = 1.0f / 60.0f;
        fn_vInitFrameLenght();

        GLI_g_ScreenPos_DXBase = (float)PS2glInternalGetScreenCalebration(0xf43);
        GLI_g_ScreenPos_DYBase = (float)PS2glInternalGetScreenCalebration(0xf44);
    }
}

void GLI_fn_vSwitchToProgressive60Hz(void)
{
    if (GLI_g_50_or_60_HzMode != 0x46)
    {
        GLIPS2_vChangeResolutionNTSCProgressive();
        GLI_g_50_or_60_HzMode = 0x46;

        g_xVideoFrameDurationInSeconds = 1.0f / 60.0f;
        fn_vInitFrameLenght();

        GLI_g_ScreenPos_DXBase = (float)PS2glInternalGetScreenCalebration(0xf43);
        GLI_g_ScreenPos_DYBase = (float)PS2glInternalGetScreenCalebration(0xf44);

    }
}

void GLI_fn_vSwitchTo50Hz(void)
{
#if R3_VERSION == R3_EU
    if (GLI_g_50_or_60_HzMode != 50)
    {
        GLIPS2_vChangeResolutionPAL();
        GLI_g_50_or_60_HzMode = 50;

        g_xVideoFrameDurationInSeconds = 1.0f / 50.0f;
        fn_vInitFrameLenght();

        GLI_g_ScreenPos_DXBase = (float)PS2glInternalGetScreenCalebration(0xf43);
        GLI_g_ScreenPos_DYBase = (float)PS2glInternalGetScreenCalebration(0xf44);
    }
#endif
}

void ClearScreenAndWait2Frames(void)
{
    g_BlackScreenUntilNextMap = 5;
    PS2glColorMask(1, 1, 1, 1);
    PS2glClearColor(0.0f, 0.0f, 0.0f, 0.0f);
    PS2glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
    GLI_fn_vEndOfDisplay();
    GLI_vEndOfAI();
    PS2glColorMask(1, 1, 1, 1);
    PS2glClearColor(0.0f, 0.0f, 0.0f, 0.0f);
    PS2glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
    GLI_fn_vEndOfDisplay();
    GLI_vEndOfAI();
    g_BlackScreenUntilNextMap = 5;
}

void GLI_vChangeVideoModeForVideos(void)
{
    g_ResChangeVideo = 1;
    GLI_g_VideoModeBeforeVideos = GLI_g_50_or_60_HzMode;
#if R3_VERSION == R3_EU
    if (GLI_g_50_or_60_HzMode != 0x32)
    {
        GLIPS2_vChangeResolutionPAL();
        GLI_g_50_or_60_HzMode = 0x32;
        g_xVideoFrameDurationInSeconds = 1.0f / 50.0f;
        fn_vInitFrameLenght();
        GLI_g_ScreenPos_DXBase = (float)PS2glInternalGetScreenCalebration(0xf43);
        GLI_g_ScreenPos_DYBase = (float)PS2glInternalGetScreenCalebration(0xf44);
    }
#else
    if (GLI_g_50_or_60_HzMode != 0x3C)
    {
        GLIPS2_vChangeResolutionNTSC();
        GLI_g_50_or_60_HzMode = 0x3C;
        g_xVideoFrameDurationInSeconds = 1.0f / 60.0f;
        fn_vInitFrameLenght();
        GLI_g_ScreenPos_DXBase = (float)PS2glInternalGetScreenCalebration(0xf43);
        GLI_g_ScreenPos_DYBase = (float)PS2glInternalGetScreenCalebration(0xf44);
    }
#endif
    g_ResChangeVideo = 0;
}

void GLI_vRestoreVideoModeAfterVideos(void)
{
    g_ResChangeVideo = 1;
    switch (GLI_g_VideoModeBeforeVideos)
    {
    case 0x32:
#if R3_VERSION == R3_EU
        if (GLI_g_50_or_60_HzMode != 0x32)
        {
            GLIPS2_vChangeResolutionPAL();
            GLI_g_50_or_60_HzMode = 0x32;
            g_xVideoFrameDurationInSeconds = 1.0f / 50.0f;
            fn_vInitFrameLenght();
            GLI_g_ScreenPos_DXBase = (float)PS2glInternalGetScreenCalebration(0xf43);
            GLI_g_ScreenPos_DYBase = (float)PS2glInternalGetScreenCalebration(0xf44);
        }
#endif
        break;
    case 0x3C:
        if (GLI_g_50_or_60_HzMode != 0x3C)
        {
            GLIPS2_vChangeResolutionNTSC();
            GLI_g_50_or_60_HzMode = 0x3C;
            g_xVideoFrameDurationInSeconds = 1.0f / 60.0f;
            fn_vInitFrameLenght();
            GLI_g_ScreenPos_DXBase = (float)PS2glInternalGetScreenCalebration(0xf43);
            GLI_g_ScreenPos_DYBase = (float)PS2glInternalGetScreenCalebration(0xf44);
        }
        break;
    case 0x46:
        if (GLI_g_50_or_60_HzMode != 0x46)
        {
            GLIPS2_vChangeResolutionNTSCProgressive();
            GLI_g_50_or_60_HzMode = 0x46;
            g_xVideoFrameDurationInSeconds = 1.0f / 60.0f;
            fn_vInitFrameLenght();
            GLI_g_ScreenPos_DXBase = (float)PS2glInternalGetScreenCalebration(0xf43);
            GLI_g_ScreenPos_DYBase = (float)PS2glInternalGetScreenCalebration(0xf44);
        }
        break;
    }
    g_ResChangeVideo = 0;
}
