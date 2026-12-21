/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\Drivers\PS2GL\Src\SDLs\SDLCheap.cpp */
/* Language: C++ */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>
#include "r3/CINE.h"
#include "r3/COL.h"
#include "r3/GMT.h"
#include "r3/HIE.h"
#include "r3/MOR.h"
#include "r3/SECT.h"

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct AI_tdstMind_ AI_tdstMind_;
typedef struct _SND_tdstBlockEvent _SND_tdstBlockEvent;
typedef struct aggregate aggregate;
typedef struct tdstDynam_ tdstDynam_;
typedef struct sceGsTexflush sceGsTexflush;
typedef struct GLI_tdstUVTransformation GLI_tdstUVTransformation;
typedef struct GLI_tdstMultiTextureMaterial GLI_tdstMultiTextureMaterial;
typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct sceGsBitbltbuf sceGsBitbltbuf;
typedef struct sceGifTag sceGifTag;
typedef struct tagGLprimbuf tagGLprimbuf;
typedef struct sceGsPrim sceGsPrim;
typedef struct sceGsRgbaq sceGsRgbaq;
typedef struct sceGsSt sceGsSt;
typedef struct sceGsUv sceGsUv;
typedef struct sceGsXyzf sceGsXyzf;
typedef struct sceGsXyz sceGsXyz;
typedef struct sceGsTex0 sceGsTex0;
typedef struct sceGsClamp sceGsClamp;
typedef struct sceGsFog sceGsFog;
typedef struct sceGsTex1 sceGsTex1;
typedef struct sceGsTex2 sceGsTex2;
typedef struct sceGsXyoffset sceGsXyoffset;
typedef struct sceGsPrmodecont sceGsPrmodecont;
typedef struct sceGsPrmode sceGsPrmode;
typedef struct sceGsTexclut sceGsTexclut;
typedef struct sceGsScanmsk sceGsScanmsk;
typedef struct sceGsMiptbp1 sceGsMiptbp1;
typedef struct sceGsMiptbp2 sceGsMiptbp2;
typedef struct sceGsTexa sceGsTexa;
typedef struct sceGsFogcol sceGsFogcol;
typedef struct sceGsScissor sceGsScissor;
typedef struct sceGsAlpha sceGsAlpha;
typedef struct sceGsDimx sceGsDimx;
typedef struct sceGsDthe sceGsDthe;
typedef struct sceGsColclamp sceGsColclamp;
typedef struct sceGsTest sceGsTest;
typedef struct sceGsPabe sceGsPabe;
typedef struct sceGsFba sceGsFba;
typedef struct sceGsFrame sceGsFrame;
typedef struct sceGsZbuf sceGsZbuf;
typedef struct sceGsTrxpos sceGsTrxpos;
typedef struct sceGsTrxreg sceGsTrxreg;
typedef struct sceGsTrxdir sceGsTrxdir;
typedef struct sceGsSignal sceGsSignal;
typedef struct sceGsLabel sceGsLabel;
typedef union QWORD QWORD;
typedef struct tagGScontext tagGScontext;
typedef struct SDC_VertexArrays_ SDC_VertexArrays_;
typedef struct C_SdlRef C_SdlRef;
typedef struct _tdstCheapCharacter _tdstCheapCharacter;
typedef struct _tdstCheapCharacterList _tdstCheapCharacterList;
typedef struct C_Sdl C_Sdl;
typedef struct tagGsLoadImage tagGsLoadImage;
typedef struct C_CharacterSdl C_CharacterSdl;
typedef struct tagListData tagListData;
typedef union unFunction unFunction;
typedef struct tagGLlistnode tagGLlistnode;
typedef struct tagGLlistcalls tagGLlistcalls;
typedef struct stParamBegin stParamBegin;
typedef struct tagGsSetTex tagGsSetTex;
typedef struct tagGLcontext tagGLcontext;

struct sceGsTexflush {
    unsigned long pad00; /* +0x0 */
};

struct GLI_tdstUVTransformation {
    float stMat[2][2]; /* +0x0 */
    float stTrans[2]; /* +0x10 */
};

struct GLI_tdstMultiTextureMaterial {
    GLI_tdstTexture_* pst_Texture; /* +0x0 */
    char c_Operator; /* +0x4 */
    char c_ColorOperator; /* +0x5 */
    char c_UVSource; /* +0x6 */
    char c_Flags; /* +0x7 */
    unsigned int ulTextureProperties; /* +0x8 */
    GLI_tdstUVTransformation st_UVStaticPos; /* +0xc */
    GLI_tdstUVTransformation st_UVDynamicPos; /* +0x24 */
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
    GLI_tdstMultiTextureMaterial a_stMultiMaterial[4]; /* +0x88 */
};

struct sceGsBitbltbuf {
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

struct sceGifTag {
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
    sceGifTag tagGif; /* +0x30 */
    int vData[4]; /* +0x40 */
};

struct sceGsPrim {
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

struct sceGsRgbaq {
    unsigned int R : 8; /* bit 0, byte +0x0 */
    unsigned int G : 8; /* bit 8, byte +0x0 */
    unsigned int B : 8; /* bit 16, byte +0x0 */
    unsigned int A : 8; /* bit 24, byte +0x0 */
    float Q; /* +0x4 */
};

struct sceGsSt {
    float S; /* +0x0 */
    float T; /* +0x4 */
};

struct sceGsUv {
    unsigned long U : 14; /* bit 0, byte +0x0 */
    unsigned long pad14 : 2; /* bit 14, byte +0x0 */
    unsigned long V : 14; /* bit 16, byte +0x0 */
    unsigned long pad30 : 34; /* bit 30, byte +0x0 */
};

struct sceGsXyzf {
    unsigned long X : 16; /* bit 0, byte +0x0 */
    unsigned long Y : 16; /* bit 16, byte +0x0 */
    unsigned long Z : 24; /* bit 32, byte +0x0 */
    unsigned long F : 8; /* bit 56, byte +0x0 */
};

struct sceGsXyz {
    unsigned long X : 16; /* bit 0, byte +0x0 */
    unsigned long Y : 16; /* bit 16, byte +0x0 */
    unsigned long Z : 32; /* bit 32, byte +0x0 */
};

struct sceGsTex0 {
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

struct sceGsClamp {
    unsigned long WMS : 2; /* bit 0, byte +0x0 */
    unsigned long WMT : 2; /* bit 2, byte +0x0 */
    unsigned long MINU : 10; /* bit 4, byte +0x0 */
    unsigned long MAXU : 10; /* bit 14, byte +0x0 */
    unsigned long MINV : 10; /* bit 24, byte +0x0 */
    unsigned long MAXV : 10; /* bit 34, byte +0x0 */
    unsigned long pad44 : 20; /* bit 44, byte +0x0 */
};

struct sceGsFog {
    unsigned long pad00 : 56; /* bit 0, byte +0x0 */
    unsigned long F : 8; /* bit 56, byte +0x0 */
};

struct sceGsTex1 {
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

struct sceGsTex2 {
    unsigned long pad00 : 20; /* bit 0, byte +0x0 */
    unsigned long PSM : 6; /* bit 20, byte +0x0 */
    unsigned long pad26 : 11; /* bit 26, byte +0x0 */
    unsigned long CBP : 14; /* bit 37, byte +0x0 */
    unsigned long CPSM : 4; /* bit 51, byte +0x0 */
    unsigned long CSM : 1; /* bit 55, byte +0x0 */
    unsigned long CSA : 5; /* bit 56, byte +0x0 */
    unsigned long CLD : 3; /* bit 61, byte +0x0 */
};

struct sceGsXyoffset {
    unsigned long OFX : 16; /* bit 0, byte +0x0 */
    unsigned long pad16 : 16; /* bit 16, byte +0x0 */
    unsigned long OFY : 16; /* bit 32, byte +0x0 */
    unsigned long pad48 : 16; /* bit 48, byte +0x0 */
};

struct sceGsPrmodecont {
    unsigned long AC : 1; /* bit 0, byte +0x0 */
    unsigned long pad01 : 63; /* bit 1, byte +0x0 */
};

struct sceGsPrmode {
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

struct sceGsTexclut {
    unsigned long CBW : 6; /* bit 0, byte +0x0 */
    unsigned long COU : 6; /* bit 6, byte +0x0 */
    unsigned long COV : 10; /* bit 12, byte +0x0 */
    unsigned long pad22 : 42; /* bit 22, byte +0x0 */
};

struct sceGsScanmsk {
    unsigned long MSK : 2; /* bit 0, byte +0x0 */
    unsigned long pad02 : 62; /* bit 2, byte +0x0 */
};

struct sceGsMiptbp1 {
    unsigned long TBP1 : 14; /* bit 0, byte +0x0 */
    unsigned long TBW1 : 6; /* bit 14, byte +0x0 */
    unsigned long TBP2 : 14; /* bit 20, byte +0x0 */
    unsigned long TBW2 : 6; /* bit 34, byte +0x0 */
    unsigned long TBP3 : 14; /* bit 40, byte +0x0 */
    unsigned long TBW3 : 6; /* bit 54, byte +0x0 */
    unsigned long pad60 : 4; /* bit 60, byte +0x0 */
};

struct sceGsMiptbp2 {
    unsigned long TBP4 : 14; /* bit 0, byte +0x0 */
    unsigned long TBW4 : 6; /* bit 14, byte +0x0 */
    unsigned long TBP5 : 14; /* bit 20, byte +0x0 */
    unsigned long TBW5 : 6; /* bit 34, byte +0x0 */
    unsigned long TBP6 : 14; /* bit 40, byte +0x0 */
    unsigned long TBW6 : 6; /* bit 54, byte +0x0 */
    unsigned long pad60 : 4; /* bit 60, byte +0x0 */
};

struct sceGsTexa {
    unsigned long TA0 : 8; /* bit 0, byte +0x0 */
    unsigned long pad08 : 7; /* bit 8, byte +0x0 */
    unsigned long AEM : 1; /* bit 15, byte +0x0 */
    unsigned long pad16 : 16; /* bit 16, byte +0x0 */
    unsigned long TA1 : 8; /* bit 32, byte +0x0 */
    unsigned long pad40 : 24; /* bit 40, byte +0x0 */
};

struct sceGsFogcol {
    unsigned long FCR : 8; /* bit 0, byte +0x0 */
    unsigned long FCG : 8; /* bit 8, byte +0x0 */
    unsigned long FCB : 8; /* bit 16, byte +0x0 */
    unsigned long pad24 : 40; /* bit 24, byte +0x0 */
};

struct sceGsScissor {
    unsigned long SCAX0 : 11; /* bit 0, byte +0x0 */
    unsigned long pad11 : 5; /* bit 11, byte +0x0 */
    unsigned long SCAX1 : 11; /* bit 16, byte +0x0 */
    unsigned long pad27 : 5; /* bit 27, byte +0x0 */
    unsigned long SCAY0 : 11; /* bit 32, byte +0x0 */
    unsigned long pad43 : 5; /* bit 43, byte +0x0 */
    unsigned long SCAY1 : 11; /* bit 48, byte +0x0 */
    unsigned long pad59 : 5; /* bit 59, byte +0x0 */
};

struct sceGsAlpha {
    unsigned long A : 2; /* bit 0, byte +0x0 */
    unsigned long B : 2; /* bit 2, byte +0x0 */
    unsigned long C : 2; /* bit 4, byte +0x0 */
    unsigned long D : 2; /* bit 6, byte +0x0 */
    unsigned long pad8 : 24; /* bit 8, byte +0x0 */
    unsigned long FIX : 8; /* bit 32, byte +0x0 */
    unsigned long pad40 : 24; /* bit 40, byte +0x0 */
};

struct sceGsDimx {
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

struct sceGsDthe {
    unsigned long DTHE : 1; /* bit 0, byte +0x0 */
    unsigned long pad01 : 63; /* bit 1, byte +0x0 */
};

struct sceGsColclamp {
    unsigned long CLAMP : 1; /* bit 0, byte +0x0 */
    unsigned long pad01 : 63; /* bit 1, byte +0x0 */
};

/* GS register modified-flag bitmap, recovered in u_drawSprites.c (anon_3). */
struct tdstGsModFlgs_ {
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
    unsigned char ALPHA_1_Modified : 1; /* bit 32, byte +0x4 */
    unsigned char ALPHA_2_Modified : 1; /* bit 33, byte +0x4 */
    unsigned char DIMX_Modified : 1; /* bit 34, byte +0x4 */
    unsigned char DTHE_Modified : 1; /* bit 35, byte +0x4 */
    unsigned char COLCLAMP_Modified : 1; /* bit 36, byte +0x4 */
    unsigned char TEST_1_Modified : 1; /* bit 37, byte +0x4 */
    unsigned char TEST_2_Modified : 1; /* bit 38, byte +0x4 */
    unsigned char PABE_Modified : 1; /* bit 39, byte +0x4 */
    unsigned char _extractor_padding_00[3]; /* +0x5..0x7 */
    /* The remaining extracted flags (FBA_1_Modified .. LABEL_Modified, bits
       40..53) have no name in the retail 8-byte bitmap and would start a
       second container, so they stay unnamed here. */
};

struct sceGsTest {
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

struct sceGsPabe {
    unsigned long PABE : 1; /* bit 0, byte +0x0 */
    unsigned long pad01 : 63; /* bit 1, byte +0x0 */
};

struct sceGsFba {
    unsigned long FBA : 1; /* bit 0, byte +0x0 */
    unsigned long pad01 : 63; /* bit 1, byte +0x0 */
};

struct sceGsFrame {
    unsigned long FBP : 9; /* bit 0, byte +0x0 */
    unsigned long pad09 : 7; /* bit 9, byte +0x0 */
    unsigned long FBW : 6; /* bit 16, byte +0x0 */
    unsigned long pad22 : 2; /* bit 22, byte +0x0 */
    unsigned long PSM : 6; /* bit 24, byte +0x0 */
    unsigned long pad30 : 2; /* bit 30, byte +0x0 */
    unsigned long FBMSK : 32; /* bit 32, byte +0x0 */
};

struct sceGsZbuf {
    unsigned long ZBP : 9; /* bit 0, byte +0x0 */
    unsigned long pad09 : 15; /* bit 9, byte +0x0 */
    unsigned long PSM : 4; /* bit 24, byte +0x0 */
    unsigned long pad28 : 4; /* bit 28, byte +0x0 */
    unsigned long ZMSK : 1; /* bit 32, byte +0x0 */
    unsigned long pad33 : 31; /* bit 33, byte +0x0 */
};

struct sceGsTrxpos {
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

struct sceGsTrxreg {
    unsigned long RRW : 12; /* bit 0, byte +0x0 */
    unsigned long pad12 : 20; /* bit 12, byte +0x0 */
    unsigned long RRH : 12; /* bit 32, byte +0x0 */
    unsigned long pad44 : 20; /* bit 44, byte +0x0 */
};

struct sceGsTrxdir {
    unsigned long XDR : 2; /* bit 0, byte +0x0 */
    unsigned long pad02 : 62; /* bit 2, byte +0x0 */
};

struct sceGsSignal {
    unsigned int ID; /* +0x0 */
    unsigned int IDMSK; /* +0x4 */
};

struct sceGsLabel {
    unsigned int ID; /* +0x0 */
    unsigned int IDMSK; /* +0x4 */
};

union QWORD {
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
    sceGsPrim PRIM; /* +0x0 */
    sceGsRgbaq RGBAQ; /* +0x8 */
    sceGsSt ST; /* +0x10 */
    sceGsUv UV; /* +0x18 */
    sceGsXyzf XYZF2; /* +0x20 */
    sceGsXyz XYZ2; /* +0x28 */
    sceGsTex0 TEX0_1; /* +0x30 */
    sceGsTex0 TEX0_2; /* +0x38 */
    sceGsClamp CLAMP_1; /* +0x40 */
    sceGsClamp CLAMP_2; /* +0x48 */
    sceGsFog FOG; /* +0x50 */
    sceGsXyzf XYZF3; /* +0x58 */
    sceGsXyz XYZ3; /* +0x60 */
    sceGsTex1 TEX1_1; /* +0x68 */
    sceGsTex1 TEX1_2; /* +0x70 */
    sceGsTex2 TEX2_1; /* +0x78 */
    sceGsTex2 TEX2_2; /* +0x80 */
    sceGsXyoffset XYOFFSET_1; /* +0x88 */
    sceGsXyoffset XYOFFSET_2; /* +0x90 */
    sceGsPrmodecont PRMODECONT; /* +0x98 */
    sceGsPrmode PRMODE; /* +0xa0 */
    sceGsTexclut TEXCLUT; /* +0xa8 */
    sceGsScanmsk SCANMSK; /* +0xb0 */
    sceGsMiptbp1 MIPTBP1_1; /* +0xb8 */
    sceGsMiptbp1 MIPTBP1_2; /* +0xc0 */
    sceGsMiptbp2 MIPTBP2_1; /* +0xc8 */
    sceGsMiptbp2 MIPTBP2_2; /* +0xd0 */
    sceGsTexa TEXA; /* +0xd8 */
    sceGsFogcol FOGCOL; /* +0xe0 */
    tagsceGsReg TEXFLUSH; /* +0xe8 */
    sceGsScissor SCISSOR_1; /* +0xf0 */
    sceGsScissor SCISSOR_2; /* +0xf8 */
    sceGsAlpha ALPHA_1; /* +0x100 */
    sceGsAlpha ALPHA_2; /* +0x108 */
    sceGsDimx DIMX; /* +0x110 */
    sceGsDthe DTHE; /* +0x118 */
    sceGsColclamp COLCLAMP; /* +0x120 */
    sceGsTest TEST_1; /* +0x128 */
    sceGsTest TEST_2; /* +0x130 */
    sceGsPabe PABE; /* +0x138 */
    sceGsFba FBA_1; /* +0x140 */
    sceGsFba FBA_2; /* +0x148 */
    sceGsFrame FRAME_1; /* +0x150 */
    sceGsFrame FRAME_2; /* +0x158 */
    sceGsZbuf ZBUF_1; /* +0x160 */
    sceGsZbuf ZBUF_2; /* +0x168 */
    sceGsBitbltbuf BITBLTBUF; /* +0x170 */
    sceGsTrxpos TRXPOS; /* +0x178 */
    sceGsTrxreg TRXREG; /* +0x180 */
    sceGsTrxdir TRXDIR; /* +0x188 */
    tagsceGsReg HWREG; /* +0x190 */
    sceGsSignal SIGNAL; /* +0x198 */
    tagsceGsReg FINISH; /* +0x1a0 */
    sceGsLabel LABEL; /* +0x1a8 */
    tdstGsModFlgs_ ModFlgs; /* +0x1b0 */
    tdstGsModFlgs_ GlobalModFlgs; /* +0x1b8 */
    QWORD PackageBuffer[518]; /* +0x1c0 */
    int iBufCount; /* +0x2220 */
    QWORD* pqCurrent; /* +0x2224 */
    sceGifTag* pCurTag; /* +0x2228 */
    signed char iRegs; /* +0x222c */
};

struct SDC_VertexArrays_ {
    unsigned int OptType; /* +0x0 */
    unsigned int NbElements; /* +0x4 */
    GLI_tdstMaterial_** pArrayOfMaterials; /* +0x8 */
    float (**pArrayOfVertexArrays)[4]; /* +0xc */
    int pVertexArraySizes; /* +0x10 */
    int pNbTrianglesPerElement; /* +0x14 */
    int pbIsTransparent; /* +0x18 */
    unsigned int FrameDeformed; /* +0x1c */
    int pSDLs; /* +0x20 */
};

struct C_SdlRef {
    unsigned int m_uRefType; /* +0x0 */
    unsigned int m_uIndexInList; /* +0x4 */
    int m_vpOriginPointer; /* +0x8 */
    int m_vpDestinationPointer; /* +0xc */
    /* vtable pointer at +0x10 (retail __vt__8C_SdlRef). */
    C_SdlRef(void* pOrigin, unsigned int uIndex)
    {
        m_uIndexInList = uIndex;
        m_uRefType = 0;
        m_vpOriginPointer = (int)pOrigin;
        m_vpDestinationPointer = 0;
    }
    virtual void Process(void);
    virtual void ProcessWithInterpol(void);
    virtual void ProcessNoInterpol(void);
    static void* operator new(unsigned int uSize);
};

struct C_SdlRef_TextureIdMatrix : C_SdlRef {
    /* Parameter order from CHEAP_DrawLastSDC: MWCC evaluates arguments right to
       left and retail loads the origin (CHEAP_CurrentSO) before the index. */
    C_SdlRef_TextureIdMatrix(unsigned int uIndex, void* pOrigin) : C_SdlRef(pOrigin, uIndex) { m_uRefType = 0x10; }
    void Process(void);
    void ProcessWithInterpol(void);
    void ProcessNoInterpol(void);
};

struct C_SdlRef_TextureMatrix : C_SdlRef {
    int m_fpOffsetU; /* +0x14 */
    int m_fpOffsetV; /* +0x18 */
    /* Same argument order as C_SdlRef_TextureIdMatrix (see CHEAP_DrawActorInstance). */
    C_SdlRef_TextureMatrix(unsigned int uIndex, void* pOrigin) : C_SdlRef(pOrigin, uIndex) { m_uRefType = 8; }
    void Process(void);
    void ProcessWithInterpol(void);
    void ProcessNoInterpol(void);
};

struct C_SdlRef_LocalMatrixForCheap : C_SdlRef {
    char* m_pcActivity; /* +0x14 */
    float OldMat[4][4] __attribute__((aligned(16))); /* +0x20 */
    C_SdlRef_LocalMatrixForCheap(unsigned int uIndex, void* pOrigin, char* pcActivity) : C_SdlRef(pOrigin, uIndex) { m_pcActivity = pcActivity; m_uRefType = 1; }
    void Process(void);
    void ProcessWithInterpol(void);
    void ProcessNoInterpol(void);
};

struct _tdstCheapCharacter {
    MTH4D_tdstVector_ stPosition; /* +0x0 */
    MTH4D_tdstVector_ stDirection; /* +0x10 */
    unsigned int lTakenTime; /* +0x20 */
    char cActivity; /* +0x24 */
};

struct _tdstCheapCharacterList {
    HIE_tdstSuperObject_* pReferenceObject; /* +0x0 */
    unsigned char _extractor_padding_00[12]; /* implicitly added by extractor; +0x4..0xf */
    _tdstCheapCharacter List[40]; /* +0x10 */
    unsigned int NumberOfCheapCharacter; /* +0x790 */
    unsigned int MaxNumberOfCheapCharacter; /* +0x794 */
    unsigned int lIndOfFurthestDesactivateCharacter; /* +0x798 */
    unsigned int lIndOfClosestDesactivateCharacter; /* +0x79c */
    unsigned int lIndOfReactivateCharacter; /* +0x7a0 */
    unsigned int lTimer; /* +0x7a4 */
    float fSquaredMinDistance; /* +0x7a8 */
    float fSquaredMaxDistance; /* +0x7ac */
    unsigned int ulOptionFlags; /* +0x7b0 */
    GLI_tdstMaterial_* hAuraVisualMaterial; /* +0x7b4 */
    float p_fAuraSizes[2]; /* +0x7b8 */
    float fAuraSizeBlinkRange; /* +0x7c0 */
    float fAuraTransparencyMidLevel; /* +0x7c4 */
    float fAuraTransparencyBlinkRange; /* +0x7c8 */
    unsigned int bAurasNeedToBeDrawn; /* +0x7cc */
    unsigned int SDL; /* +0x7d0 */
    MTH4D_tdstMatrix_* pMatrixList; /* +0x7d4 */
    unsigned int NbMatrices; /* +0x7d8 */
    char cTestMode; /* +0x7dc */
};

struct C_Sdl {
    int m_SDL_Size; /* +0x0 */
    unsigned int m_SDL_InitSize; /* +0x4 */
    unsigned int m_bReduce; /* +0x8 */
    unsigned int m_DisplayList; /* +0xc */
    tagListData* m_pListData; /* +0x10 */
    unsigned int m_NbRefs; /* +0x14 */
    unsigned int m_NbReservedRefs; /* +0x18 */
    unsigned int m_NbFaces; /* +0x1c */
    unsigned int m_NbElements; /* +0x20 */
    C_SdlRef** m_ppRefs; /* +0x24 */
    tag_stVU1Parameters** m_ppP; /* +0x28 */
    unsigned int m_LastFrameUsed; /* +0x2c */
    unsigned int m_LastFrameInterpolated; /* +0x30 */
    unsigned int m_bIsTransparent; /* +0x34 */
    unsigned int m_bNoInterpolation; /* +0x38 */
    int m_SkinIndex; /* +0x3c */
    GLI_tdstMaterial_* m_SkinMaterial; /* +0x40 */
    int m_bIsBlinking; /* +0x44 */
    /* vtable pointer at +0x48 (retail __vt__5C_Sdl). */
    virtual void Start(void);
    C_Sdl() { Init(); }
    ~C_Sdl() { Destruct(); }
    void Init(void);
    void Destruct(void);
    static void* operator new(unsigned int size);
    static void operator delete(void* p);
    void End(void);
    void Preprocess(void);
    void UpdateFogs(void);

    void ProcessAllRefs(void);
    void Draw(int bProcessRefs);
    void AddRef(C_SdlRef* pRef);
};

/* The retail link name of GLI_vSetOptimizedSDC is unmangled. */
extern "C" void GLI_vSetOptimizedSDC(int flag);

struct tagGsLoadImage {
    sceGifTag gifTag; /* +0x0 */
    sceGsBitbltbuf bitbltbuf; /* +0x10 */
    long bitbltbufaddr; /* +0x18 */
    sceGsTrxpos trxpos; /* +0x20 */
    long trxposaddr; /* +0x28 */
    sceGsTrxreg trxreg; /* +0x30 */
    long trxregaddr; /* +0x38 */
    sceGsTrxdir trxdir; /* +0x40 */
    long trxdiraddr; /* +0x48 */
};

struct C_CharacterSdl : C_Sdl {
    void PreprocessLightingForCheap(HIE_tdstSuperObject_* pSPO);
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

struct stParamBegin {
    float vObjectBS[4]; /* +0x0 */
    unsigned char bFinalCompile; /* +0x10 */
    unsigned int mode; /* +0x14 */
    tagGLprimbuf* pPrimBuf; /* +0x18 */
};

struct tagGsSetTex {
    sceGifTag gifTag; /* +0x0 */
    sceGsTexflush texflush; /* +0x10 */
    long texflushaddr; /* +0x18 */
    sceGsTex0 tex0; /* +0x20 */
    long tex0addr; /* +0x28 */
    sceGsTex1 tex1; /* +0x30 */
    long tex1addr; /* +0x38 */
    sceGsMiptbp1 miptbp1; /* +0x40 */
    long miptbp1addr; /* +0x48 */
    sceGsMiptbp2 miptbp2; /* +0x50 */
    long miptbp2addr; /* +0x58 */
    sceGsClamp clamp; /* +0x60 */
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
    stParamBegin* pCurParamBegin; /* +0x5ce8 */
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
    sceGifTag* pGifTagFan; /* +0x6bf8 */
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
    sceGifTag* pGifTagBuf0; /* +0x6c5c */
    sceGifTag* pGifTagBuf1; /* +0x6c60 */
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

int CHEAP_IS_NOT_VALID;
unsigned int G_IsLept15;
C_Sdl* GLI_g_CheapSDLs[64];
int pCheapSDL;
unsigned int GLI_g_CurrentNbCheapSDLs;
unsigned int GLI_g_CurrentNbCheapSDLsForViewport;
int CHEAP_CurrentSO;
int CHEAP_LastpSDC;
int CHEAP_CurrentMaterial;
float CHEAP_AuraVertexArrays[500][4];
unsigned int g_lNbListOfCheapCharacterList;
_tdstCheapCharacterList g_aListOfCheapCharacterList[10];
unsigned int SCT_g_DrawingMirrored;
float YRESf;
float XRESf;
tagGLcontext g_PS2glContext;
tagGScontext g_gsContext;
int GLI_g_AnimatedTextureToUse;
float GLI_BIG_GLOBALS_xGlobalAlpha;
float GLI_g_NegVect[4];
int g_p_stCurrentViewport;
int g_p_stCurrentMatrix;
int HIE_g_hCurrentMatrix;
MAT_tdstTransformation_ PS2_MatStack[51];
unsigned int PS2_MatStackIndex;
float g_LeftHandedIdentityMatrix[16];
unsigned int GLI_g_NumberInList;
unsigned int hCurrentSDL;
void (*PS2glLiberator)(void*);
void* (*PS2glAllocator64)(unsigned int);
int Global_pCurrentActor;
int GLI_g_CurrentSkinMaterial;
int GLI_g_CurrentSkinIndex;
int GLI_BIG_GLOBALS_p_stObj;
int Global_CharacterModuleBeingDisplayed;

/* Not original source, needs cleaning up: the matrix-stack pop is an inline
   helper (probably a PS2 HIE macro/inline from a header); as a call it is cheap
   enough for MWCC to inline the recursion two levels deep, as retail does. */
inline void HIE_vFastPS2PopMatrix(void)
{
    if (PS2_MatStackIndex) g_p_stCurrentMatrix = HIE_g_hCurrentMatrix = (int)&PS2_MatStack[--PS2_MatStackIndex];
}

extern "C" void GLI_vSendStaticMaterialToViewport(GLI_tdstMaterial_* hMaterial);
extern "C" void GLI_vSetDummyLighting(void);
extern "C" void PS2glLightfv(unsigned int light, unsigned int pname, float* params);
extern "C" void impPS2glHint(unsigned int target, unsigned int mode);
extern "C" void PS2glHint(unsigned int target, unsigned int mode);
extern "C" void PS2glTexParameteri(unsigned int target, unsigned int pname, int param);
extern "C" void PS2glDisable(unsigned int cap);
extern "C" void PS2glMatrixMode(unsigned int mode);
extern "C" void PS2glLoadMatrixf(const float* m);
extern "C" void impPS2glColorPointer(int size, unsigned int type, int stride, void* pointer);
extern "C" void PS2glNormalPointer(unsigned int type, int stride, void* pointer);
extern "C" void PS2glTexCoordPointer(int size, unsigned int type, int stride, void* pointer);
extern "C" void PS2glVertexPointer(int size, unsigned int type, int stride, void* pointer);
extern "C" void PS2glBegin(unsigned int mode);
extern "C" void PS2glEnd(void);

float GLI_g_DummyNonIDMatrix[4][4];
unsigned int GLI_g_LatestHadAChrome;
int g_TextMatrixIsIdentity;
float GLI_g_TEXTUREMATRIX_Dummy[16];
float GLI_g_SPOMATRIX_Dummy[16];
unsigned int GLI_g_ThisLayerHasScrolling;
unsigned int GLI_g_bChromeEffectOnThisLayer;
float light_specular0[4];
char GLI_b_CreatingActorSDL;
int GLI_g_LastCyclingMode;
unsigned int GLI_g_CurrentStage;
float GlobalAlphaVal;
int HIE_gs_lCurrentFrame;

struct C_InstanceList {
    static void* __nw(unsigned int Size);
};

void* C_InstanceList::__nw(unsigned int Size)
{
    return PS2glAllocator64(Size);
}

extern "C" float FRR(float fMin, float fMax);
/* Not original source, needs cleaning up: the extractor spells this C++ function by its mangled name. */
extern "C" void CHEAP_DrawAuras__FP17GLI_tdstMaterial_PA4_fUiPff(GLI_tdstMaterial_* pMat, float (*pParticleList)[4], unsigned int NbSprites, float* pSizes, float SizeRange);

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
extern "C" void CHEAP_DisplayAllAuras(void);
extern "C" void HIE_fn_SendListOfFakeInstanceToViewport(GLD_tdstViewportAttributes_* _hVpt, _tdstCheapCharacterList* CharacterList);
extern "C" void HIE_fn_CleanAllListOfFakeInstanceToViewport(void);
extern "C" void CHEAP_UpdateAllRefs(void);
extern "C" void CHEAP_DisplayAllSDLs(int bTransparent);
void CHEAP_SendModulesToViewportRT(HIE_tdstSuperObject_* _hSprObj, MTH4D_tdstMatrix_** ppCurrentMatrix);
void CHEAP_SendModulesToViewport(HIE_tdstSuperObject_* _hSprObj, MTH4D_tdstMatrix_** ppCurrentMatrix, char* p_cActivity);
void HIE_fn_vFastPS2ForcedRefreshHierarchy(HIE_tdstSuperObject_* _hSprObj);

/* Not original source, needs cleaning up: the extractor spells this C++ function by its mangled name. */
extern "C" void CHEAP_DrawAuras__FP17GLI_tdstMaterial_PA4_fUiPff(GLI_tdstMaterial_* pMat, float (*pParticleList)[4], unsigned int NbSprites, float* pSizes, float SizeRange);
extern "C" void GLI_vInitGLProjectionMatrix(void);
extern "C" void GLI_AddNormalInterpolation(void* pMatrix);
extern "C" unsigned char GLI_DRV_IsMaterialTransparent(GLI_tdstMaterial_* pMat);
extern "C" void GLI_vClearSendMatStates(void);
extern "C" void GLI_DRV_SendMaterialToViewport(GLI_tdstMaterial_* pMat);
extern "C" void PS2glInternalDrawSpriteArray(unsigned int NbSprites);
extern "C" void PS2glMatrixMode(unsigned int mode);
extern "C" void PS2glLoadMatrixf(const float* m);
extern "C" void PS2glVertexPointer(int size, unsigned int type, int stride, void* pointer);

/* Multiplies each column of a 4x4 matrix by a vector on VU0 (macro mode);
   the VU0 instructions have no C form (same helper as u_drawAGO2.c). */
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

void CHEAP_DrawAuras__FP17GLI_tdstMaterial_PA4_fUiPff(GLI_tdstMaterial_* pMat, float (*pParticleList)[4], unsigned int NbSprites, float* pSizes, float SizeRange)
{
    unsigned char zTst;
    void* pAnimaterTextureToUseSaved;
    int RemainingNbSprites;
    unsigned int i;
    float ModelView[4][4];
    float sx;
    float sy;

    RemainingNbSprites = NbSprites - (NbSprites / 20) * 20;
    if (RemainingNbSprites < 4)
        NbSprites -= RemainingNbSprites;
    if (NbSprites < 4)
        return;

    sx = pSizes[0] + FRR(-SizeRange, SizeRange);
    sy = pSizes[1] + FRR(-SizeRange, SizeRange);

    GLI_vInitGLProjectionMatrix();

    PS2glMatrixMode(0x1700);
    PS2_M_vMulMatrixColumnsByVector((float (*)[4])(*(int*)((GLD_tdstViewportAttributes_*)g_p_stCurrentViewport)->p_vSpecificToXD + 0x20), GLI_g_NegVect, ModelView);
    ModelView[3][3] = 1.0f;
    PS2glLoadMatrixf(&ModelView[0][0]);

    GLI_AddNormalInterpolation(0);

    if (pMat)
    {
        pAnimaterTextureToUseSaved = (void*)GLI_g_AnimatedTextureToUse;
        GLI_g_AnimatedTextureToUse = 0;
        if (GLI_DRV_IsMaterialTransparent(pMat))
            GLI_BIG_GLOBALS_xGlobalAlpha = 0.2f;
        else
            GLI_BIG_GLOBALS_xGlobalAlpha = 1.0f;
        GLI_vClearSendMatStates();
        GLI_DRV_SendMaterialToViewport(pMat);
        GLI_BIG_GLOBALS_xGlobalAlpha = 1.0f;
        GLI_g_AnimatedTextureToUse = (int)pAnimaterTextureToUseSaved;
        g_PS2glContext.nEnableBits |= 0x800; g_gsContext.TEST_1.ZTE = 1; g_gsContext.ModFlgs.TEST_1_Modified = 1; zTst = 1; switch (g_PS2glContext.eDepthFunc) { case 0x200: zTst = 0; break; case 0x207: zTst = 1; break; case 0x203: zTst = 2; break; case 0x201: zTst = 3; break; case 0x202: case 0x204: case 0x205: case 0x206: break; } g_gsContext.TEST_1.ZTST = zTst; g_gsContext.ModFlgs.TEST_1_Modified = 1;
        g_PS2glContext.nLightBits &= ~0x400;
    }

    g_PS2glContext.eClippingFunction = 3;
    if (g_PS2glContext.uiDmaOmitDataBits & 0x600) { *(int*)g_PS2glContext.pnColorMatMasks &= ~0x200; *(int*)g_PS2glContext.pnColorMatMasks &= ~0x100; } g_PS2glContext.uiDmaOmitDataBits = 0;
    g_PS2glContext.uiFastPathBits = 1;

    pParticleList[0][3] = sx * XRESf;
    pParticleList[2][3] = sy * YRESf;

    for (i = 0; i < NbSprites; i += 20)
        *(int*)&(pParticleList + 4)[i * 2][3] = 0;

    PS2glVertexPointer(NbSprites, 0x1406, -2, pParticleList);
    PS2glInternalDrawSpriteArray(NbSprites);
}

extern "C" GEO_tdstVisualSet_* PO_fn_hGetVisualSet(PO_tdstPhysicalObject_* hPhysicalObject);
/* Not original source, needs cleaning up: the extractor spells this C++ function by its mangled name. */
extern "C" void CHEAP_SearchMaterial__FP20HIE_tdstSuperObject_PP17MTH4D_tdstMatrix_Pc(HIE_tdstSuperObject_* _hSprObj, MTH4D_tdstMatrix_** ppCurrentMatrix, char* p_cActivity);

void CHEAP_SearchMaterial__FP20HIE_tdstSuperObject_PP17MTH4D_tdstMatrix_Pc(HIE_tdstSuperObject_* _hSprObj, MTH4D_tdstMatrix_** ppCurrentMatrix, char* p_cActivity)
{
    SDC_VertexArrays_* pSDC;
    GEO_tdstVisualSet_* p_stVisualSet;
    GEO_tdstGeometricObject_* p_stObj;
    HIE_tdstSuperObject_* hChild;

    if (CHEAP_IS_NOT_VALID)
        return;

    Global_CharacterModuleBeingDisplayed = (int)_hSprObj;
    if (_hSprObj->ulTypeOfLinkedObject == 8)
    {
        p_stVisualSet = PO_fn_hGetVisualSet(_hSprObj->hLinkedObject.p_stPhysicalObject);
        p_stObj = p_stVisualSet->d_p_stLodDefinitions[0].p_stGeometricObject;
        GLI_BIG_GLOBALS_p_stObj = (int)p_stObj;
        if (p_stObj)
        {
            pSDC = (SDC_VertexArrays_*)p_stObj->pSDC_Data;
            if (pSDC)
            {
                if ((pSDC->OptType & 0xf) == 6)
                    CHEAP_CurrentMaterial = (int)pSDC->pArrayOfMaterials[0];
            }
        }
    }

    for (hChild = _hSprObj->hFirstElementDyn; hChild; hChild = hChild->hNextBrotherDyn)
    {
        if (hChild->ulTypeOfLinkedObject != 2)
            CHEAP_SearchMaterial__FP20HIE_tdstSuperObject_PP17MTH4D_tdstMatrix_Pc(hChild, ppCurrentMatrix, p_cActivity);
    }
}

/* Not original source, needs cleaning up: the extractor spells this C++ function by its mangled name. */
extern "C" void CHEAP_UpdateDeformation__FP20HIE_tdstSuperObject_(HIE_tdstSuperObject_* _hSprObj);
extern "C" void GLI_vGetVertexPointersFromSDCStructure(SDC_VertexArrays_* pSDC, unsigned int iElement, float (**pVOrg)[4], float (**pUV1)[4], float (**pUV2)[4], float (**pUVChrome)[4], float (**pNormals)[4]);
extern "C" void GLI_vUpdateCharacterVA(float (*pDestPV)[4], GEO_tdstElementIndexedTriangles_* p_stEIT, MTH3D_tdstVector_* p_stPoints, unsigned int NbPoints, unsigned int NbDestPoints, unsigned int bNoInterpol);

void CHEAP_UpdateDeformation__FP20HIE_tdstSuperObject_(HIE_tdstSuperObject_* _hSprObj)
{
    /* Not original source, needs cleaning up: retail gives each address-taken
       vertex pointer its own 16-byte stack slot; the original probably used a
       16-byte-aligned vertex typedef that the extractor lost. */
    float (*pUV1)[4] __attribute__((aligned(16)));
    float (*pUV2)[4] __attribute__((aligned(16)));
    float (*pUVChrome)[4] __attribute__((aligned(16)));
    float (*pNormals)[4] __attribute__((aligned(16)));
    float (*pVOrg)[4] __attribute__((aligned(16)));
    GEO_tdstElementIndexedTriangles_* p_stEIT;
    GEO_tdstVisualSet_* p_stVisualSet;
    GEO_tdstGeometricObject_* p_stObj;
    SDC_VertexArrays_* pSDC;
    unsigned int iElement;
    HIE_tdstSuperObject_* hChild;

    if (_hSprObj->ulTypeOfLinkedObject == 8)
    {
        p_stVisualSet = PO_fn_hGetVisualSet(_hSprObj->hLinkedObject.p_stPhysicalObject);
        p_stObj = p_stVisualSet->d_p_stLodDefinitions[0].p_stGeometricObject;
        if (p_stObj)
        {
            pSDC = (SDC_VertexArrays_*)p_stObj->pSDC_Data;
            if (pSDC)
            {
                if ((pSDC->OptType & 0xf) == 6)
                {
                    for (iElement = 0; iElement < pSDC->NbElements; iElement++)
                    {
                        p_stEIT = ((GEO_tdstElementIndexedTriangles_**)p_stObj->d_stListOfElements)[iElement];
                        GLI_vGetVertexPointersFromSDCStructure(pSDC, iElement, &pVOrg, &pUV1, &pUV2, &pUVChrome, &pNormals);
                        pVOrg = pSDC->pArrayOfVertexArrays[iElement];
                        GLI_vUpdateCharacterVA(pVOrg + 1, p_stEIT, p_stObj->d_stListOfPoints, p_stObj->xNbPoints, *(unsigned int*)pVOrg, 0);
                    }
                }
            }
        }
    }

    for (hChild = _hSprObj->hFirstElementDyn; hChild; hChild = hChild->hNextBrotherDyn)
    {
        if (hChild->ulTypeOfLinkedObject != 2)
            CHEAP_UpdateDeformation__FP20HIE_tdstSuperObject_(hChild);
    }
}

/* Not original source, needs cleaning up: the extractor spells these C++ functions by their mangled names. */
extern "C" void CHEAP_StoreMatrix__FPP17MTH4D_tdstMatrix_(MTH4D_tdstMatrix_** pCurrentMatrix);
extern "C" void HIE_fn_vFastPS2ForcedPushMatrixRT__FP20HIE_tdstSuperObject_(HIE_tdstSuperObject_* _hSprObj);

#pragma auto_inline on

extern "C" int printf(const char*, ...);
extern "C" void HIE_fn_vFastPS2ForcedPushMatrix__FP20HIE_tdstSuperObject_(HIE_tdstSuperObject_* _hSprObj);
extern "C" void CHEAP_DrawActorInstance__FP24GEO_tdstGeometricObject_PP17MTH4D_tdstMatrix_Pc(GEO_tdstGeometricObject_* p_stObj, MTH4D_tdstMatrix_** ppCurrentMatrix, char* p_cActivity);

/* Not original source, needs cleaning up: the extractor spells this C++ function by its mangled name. */
extern "C" void CHEAP_DrawActorInstance__FP24GEO_tdstGeometricObject_PP17MTH4D_tdstMatrix_Pc(GEO_tdstGeometricObject_* p_stObj, MTH4D_tdstMatrix_** ppCurrentMatrix, char* p_cActivity);
extern "C" void PS2glEnable(unsigned int cap);
extern "C" void PS2glDrawArrays(unsigned int mode, int first, int count);

void CHEAP_DrawActorInstance__FP24GEO_tdstGeometricObject_PP17MTH4D_tdstMatrix_Pc(GEO_tdstGeometricObject_* p_stObj, MTH4D_tdstMatrix_** ppCurrentMatrix, char* p_cActivity)
{
    /* Not original source, needs cleaning up: 16-byte vertex-pointer slots, see CHEAP_UpdateDeformation. */
    float (*pVOrg)[4] __attribute__((aligned(16)));
    float (*pUV1)[4] __attribute__((aligned(16)));
    float (*pUV2)[4] __attribute__((aligned(16)));
    float (*pUVChrome)[4] __attribute__((aligned(16)));
    float (*pNormals)[4] __attribute__((aligned(16)));
    unsigned int stage;
    unsigned int NbStages;
    unsigned int NbVertices;
    float (*pUsedUV)[4];
    SDC_VertexArrays_* pSDC;
    unsigned int iElement;
    unsigned int bUsingStrips;

    pSDC = (SDC_VertexArrays_*)p_stObj->pSDC_Data;
    CHEAP_StoreMatrix__FPP17MTH4D_tdstMatrix_(ppCurrentMatrix);
    CHEAP_LastpSDC = (int)pSDC;

    for (iElement = 0; iElement < pSDC->NbElements; iElement++)
    {
        if ((pSDC->OptType & 0xf) == 6)
        {
            pVOrg = pSDC->pArrayOfVertexArrays[iElement];
            NbVertices = *(unsigned int*)pVOrg;
            bUsingStrips = 1;
        }
        else
        {
            bUsingStrips = 0;
            NbVertices = 3 * ((unsigned int*)pSDC->pNbTrianglesPerElement)[iElement];
        }
        GLI_vGetVertexPointersFromSDCStructure(pSDC, iElement, &pVOrg, &pUV1, &pUV2, &pUVChrome, &pNormals);

        if (pSDC->pArrayOfMaterials[iElement] && pSDC->pArrayOfMaterials[iElement]->ulNbTextureStages)
            NbStages = pSDC->pArrayOfMaterials[iElement]->ulNbTextureStages;
        else
            NbStages = 0;
        if (NbStages == 0)
            NbStages++;

        for (stage = 0; stage < NbStages; stage++)
        {
            pUsedUV = pUV1;
            GlobalAlphaVal = GLI_BIG_GLOBALS_xGlobalAlpha = 1.0f;
            GLI_g_CurrentStage = stage;
            GLI_g_LastCyclingMode = 0xff;
            GLI_b_CreatingActorSDL = 1;
            GLI_vSendStaticMaterialToViewport(pSDC->pArrayOfMaterials[iElement]);
            GLI_b_CreatingActorSDL = 0;

            g_PS2glContext.nLightBits |= 0x400;
            GLI_vSetDummyLighting();
            g_PS2glContext.nLightBits |= 0x400;
            g_PS2glContext.bLightsChanged = 1; g_PS2glContext.nLightBits |= 1;
            PS2glLightfv(0x4000, 0x1202, light_specular0);

            if (GLI_g_bChromeEffectOnThisLayer)
            {
                impPS2glHint(0xf10, 0x404);
                PS2glHint(0xf10, 0x404);
                pUsedUV = pUVChrome;
                PS2glTexParameteri(0xde1, 0x2802, 0x2901);
                PS2glTexParameteri(0xde1, 0x2803, 0x2901);
                ((C_Sdl*)pCheapSDL)->AddRef(new C_SdlRef_TextureMatrix(GLI_g_NumberInList, (void*)CHEAP_CurrentSO));
                PS2glEnable(0xba8);
                PS2glMatrixMode(0x1702);
                if (GLI_g_ThisLayerHasScrolling)
                    PS2glLoadMatrixf(GLI_g_SPOMATRIX_Dummy);
                else
                    PS2glLoadMatrixf(GLI_g_TEXTUREMATRIX_Dummy);
                g_TextMatrixIsIdentity = 0;
                GLI_g_LatestHadAChrome = 0;
            }
            else
            {
                impPS2glHint(0xf10, 0x644);
                PS2glHint(0xf10, 0x644);
            }

            impPS2glColorPointer(NbVertices, 0x1406, -2, pUsedUV);
            PS2glNormalPointer(0x1406, -2, pNormals);
            PS2glTexCoordPointer(NbVertices, 0x1406, -2, pUsedUV);
            PS2glVertexPointer(NbVertices, 0x1406, -2, pVOrg);
            PS2glMatrixMode(0x1700);
            PS2glLoadMatrixf(&GLI_g_DummyNonIDMatrix[0][0]);
            if (bUsingStrips)
                PS2glDrawArrays(5, 0, NbVertices);
            else
                PS2glDrawArrays(4, 0, NbVertices);

            ((C_Sdl*)pCheapSDL)->m_NbElements++;
            ((C_Sdl*)pCheapSDL)->m_NbFaces += NbVertices / 3;
            ((C_Sdl*)pCheapSDL)->AddRef(new C_SdlRef_LocalMatrixForCheap(GLI_g_NumberInList++, (void*)(*ppCurrentMatrix - 1), p_cActivity));
        }
    }
}

/* Not original source, needs cleaning up: the extractor spells this C++ function by its mangled name. */
extern "C" void CHEAP_DrawLastSDC__Fv(void);

void CHEAP_DrawLastSDC__Fv(void)
{
    /* Not original source, needs cleaning up: 16-byte vertex-pointer slots, see CHEAP_UpdateDeformation. */
    float (*pVOrg)[4] __attribute__((aligned(16)));
    float (*pUV1)[4] __attribute__((aligned(16)));
    float (*pUV2)[4] __attribute__((aligned(16)));
    float (*pUVChrome)[4] __attribute__((aligned(16)));
    float (*pNormals)[4] __attribute__((aligned(16)));
    unsigned int NbVertices;
    float (*pUsedUV)[4];
    SDC_VertexArrays_* pSDC;

    pSDC = (SDC_VertexArrays_*)CHEAP_LastpSDC;
    if ((pSDC->OptType & 0xf) == 6)
    {
        pVOrg = pSDC->pArrayOfVertexArrays[0];
        NbVertices = *(unsigned int*)pVOrg;
    }
    else
    {
        NbVertices = 3 * ((unsigned int*)pSDC->pNbTrianglesPerElement)[0];
    }
    GLI_vGetVertexPointersFromSDCStructure(pSDC, 0, &pVOrg, &pUV1, &pUV2, &pUVChrome, &pNormals);

    GlobalAlphaVal = GLI_BIG_GLOBALS_xGlobalAlpha = 1.0f;
    GLI_g_CurrentStage = 0;
    GLI_g_LastCyclingMode = 0xff;
    GLI_b_CreatingActorSDL = 1;
    GLI_vSendStaticMaterialToViewport(pSDC->pArrayOfMaterials[0]);
    GLI_b_CreatingActorSDL = 0;

    g_PS2glContext.nLightBits |= 0x400;
    GLI_vSetDummyLighting();
    g_PS2glContext.nLightBits |= 0x400;
    g_PS2glContext.bLightsChanged = 1; g_PS2glContext.nLightBits |= 1;
    PS2glLightfv(0x4000, 0x1202, light_specular0);

    impPS2glHint(0xf10, 0x644);
    PS2glHint(0xf10, 0x644);

    pUsedUV = pUVChrome;
    PS2glTexParameteri(0xde1, 0x2802, 0x2901);
    PS2glTexParameteri(0xde1, 0x2803, 0x2901);
    ((C_Sdl*)pCheapSDL)->AddRef(new C_SdlRef_TextureIdMatrix(GLI_g_NumberInList, (void*)CHEAP_CurrentSO));

    PS2glDisable(0xba8);
    PS2glMatrixMode(0x1702);
    if (GLI_g_ThisLayerHasScrolling)
        PS2glLoadMatrixf(GLI_g_SPOMATRIX_Dummy);
    else
        PS2glLoadMatrixf(GLI_g_TEXTUREMATRIX_Dummy);
    g_TextMatrixIsIdentity = 0;
    GLI_g_LatestHadAChrome = 0;
    GLI_g_bChromeEffectOnThisLayer = 0;
    impPS2glColorPointer(NbVertices, 0x1406, -2, pUsedUV);
    PS2glNormalPointer(0x1406, -2, pNormals);
    PS2glTexCoordPointer(NbVertices, 0x1406, -2, pUsedUV);
    PS2glVertexPointer(NbVertices, 0x1406, -2, pVOrg);
    PS2glMatrixMode(0x1700);
    PS2glLoadMatrixf(&GLI_g_DummyNonIDMatrix[0][0]);
    PS2glBegin(4);
    PS2glEnd();

    ((C_Sdl*)pCheapSDL)->m_NbElements++;
    ((C_Sdl*)pCheapSDL)->m_NbFaces += NbVertices / 3;
}

/* Not original source, needs cleaning up: the extractor spells these C++ functions by their mangled names. */
extern "C" void HIE_fn_vFastPS2ForcedPushMatrix__FP20HIE_tdstSuperObject_(HIE_tdstSuperObject_* _hSprObj);
void HIE_fn_vFastPS2ForcedRefreshHierarchy(HIE_tdstSuperObject_* _hSprObj);

void HIE_fn_vFastPS2ForcedPushMatrixRT__FP20HIE_tdstSuperObject_(HIE_tdstSuperObject_* _hSprObj)
{
    MAT_tdstTransformation_* p_stMatrix;
    MAT_tdstTransformation_* p_stPrevious;
    MTH4D_tdstMatrix_* pDst;
    MTH4D_tdstMatrix_* pPrev;
    MTH4D_tdstMatrix_* pLocal;

    p_stMatrix = &PS2_MatStack[PS2_MatStackIndex]; p_stPrevious = &PS2_MatStack[PS2_MatStackIndex - 1]; pDst = &p_stMatrix->stTransformMatrix; pPrev = &p_stPrevious->stTransformMatrix; pLocal = &_hSprObj->hLocalMatrix->stTransformMatrix;
    /* .set noreorder pins the block so the pDst address is finished before pPrev, as in retail. */
    asm {
        .set noreorder
        lqc2 vf1, 0x0(pPrev)
        lqc2 vf2, 0x10(pPrev)
        lqc2 vf3, 0x20(pPrev)
        lqc2 vf4, 0x30(pPrev)
        lqc2 vf5, 0x0(pLocal)
        lqc2 vf6, 0x10(pLocal)
        lqc2 vf7, 0x20(pLocal)
        lqc2 vf8, 0x30(pLocal)

        vmulax.xyzw ACC, vf1, vf5x
        vmadday.xyzw ACC, vf2, vf5y
        vmaddz.xyzw vf9, vf3, vf5z

        vmulax.xyzw ACC, vf1, vf6x
        vmadday.xyzw ACC, vf2, vf6y
        vmaddz.xyzw vf10, vf3, vf6z

        vmulax.xyzw ACC, vf1, vf7x
        vmadday.xyzw ACC, vf2, vf7y
        vmaddz.xyzw vf11, vf3, vf7z

        vmulax.xyzw ACC, vf1, vf8x
        vmadday.xyzw ACC, vf2, vf8y
        vmaddaz.xyzw ACC, vf3, vf8z
        vmaddw.xyzw vf12, vf4, vf0w

        sqc2 vf9, 0x0(pDst)
        sqc2 vf10, 0x10(pDst)
        sqc2 vf11, 0x20(pDst)
        sqc2 vf12, 0x30(pDst)
        .set reorder
    }
    PS2_MatStackIndex++;
}

void HIE_fn_vFastPS2ForcedPushMatrix__FP20HIE_tdstSuperObject_(HIE_tdstSuperObject_* _hSprObj)
{
    if (PS2_MatStackIndex == 0)
    {
        MAT_tdstTransformation_* p_stMatrix;
        MTH4D_tdstMatrix_* p_stDestination;
        MTH4D_tdstMatrix_* p_stSource;
        MTH4D_tdstMatrix_* p_stGlobalMatrix;

        p_stMatrix = &PS2_MatStack[PS2_MatStackIndex]; p_stDestination = &PS2_MatStack[PS2_MatStackIndex].stTransformMatrix; p_stSource = &_hSprObj->hLocalMatrix->stTransformMatrix; p_stGlobalMatrix = &_hSprObj->hGlobalMatrix->stTransformMatrix;
        asm {
            lqc2 vf1, 0x0(p_stSource)
            lqc2 vf2, 0x10(p_stSource)
            lqc2 vf3, 0x20(p_stSource)
            lqc2 vf4, 0x30(p_stSource)
            sqc2 vf1, 0x0(p_stDestination)
            sqc2 vf2, 0x10(p_stDestination)
            sqc2 vf3, 0x20(p_stDestination)
            sqc2 vf4, 0x30(p_stDestination)
            sqc2 vf1, 0x0(p_stGlobalMatrix)
            sqc2 vf2, 0x10(p_stGlobalMatrix)
            sqc2 vf3, 0x20(p_stGlobalMatrix)
            sqc2 vf4, 0x30(p_stGlobalMatrix)
        }
        HIE_g_hCurrentMatrix = (int)p_stMatrix; g_p_stCurrentMatrix = (int)p_stMatrix;
        _hSprObj->lLastComputeFrame = HIE_gs_lCurrentFrame;
        PS2_MatStackIndex++;
    }
    else
    {
        MAT_tdstTransformation_* p_stMatrix;
        MAT_tdstTransformation_* p_stPrevious;
        MTH4D_tdstMatrix_* p_stStackMatrix;
        MTH4D_tdstMatrix_* p_stGlobalMatrix;
        MTH4D_tdstMatrix_* p_stPreviousMatrix;
        MTH4D_tdstMatrix_* p_stLocalMatrix;

        p_stMatrix = &PS2_MatStack[PS2_MatStackIndex]; p_stPrevious = &PS2_MatStack[PS2_MatStackIndex - 1]; p_stGlobalMatrix = &_hSprObj->hGlobalMatrix->stTransformMatrix; p_stPreviousMatrix = &p_stPrevious->stTransformMatrix; p_stStackMatrix = &PS2_MatStack[PS2_MatStackIndex].stTransformMatrix; p_stLocalMatrix = &_hSprObj->hLocalMatrix->stTransformMatrix;
        asm {
            lqc2 vf1, 0x0(p_stPreviousMatrix)
            lqc2 vf2, 0x10(p_stPreviousMatrix)
            lqc2 vf3, 0x20(p_stPreviousMatrix)
            lqc2 vf4, 0x30(p_stPreviousMatrix)
            lqc2 vf5, 0x0(p_stLocalMatrix)
            lqc2 vf6, 0x10(p_stLocalMatrix)
            lqc2 vf7, 0x20(p_stLocalMatrix)
            lqc2 vf8, 0x30(p_stLocalMatrix)

            vmulax.xyzw ACC, vf1, vf5x
            vmadday.xyzw ACC, vf2, vf5y
            vmaddz.xyzw vf9, vf3, vf5z

            vmulax.xyzw ACC, vf1, vf6x
            vmadday.xyzw ACC, vf2, vf6y
            vmaddz.xyzw vf10, vf3, vf6z

            vmulax.xyzw ACC, vf1, vf7x
            vmadday.xyzw ACC, vf2, vf7y
            vmaddz.xyzw vf11, vf3, vf7z

            vmulax.xyzw ACC, vf1, vf8x
            vmadday.xyzw ACC, vf2, vf8y
            vmaddaz.xyzw ACC, vf3, vf8z
            vmaddw.xyzw vf12, vf4, vf0w

            sqc2 vf9, 0x0(p_stGlobalMatrix)
            sqc2 vf10, 0x10(p_stGlobalMatrix)
            sqc2 vf11, 0x20(p_stGlobalMatrix)
            sqc2 vf12, 0x30(p_stGlobalMatrix)
            sqc2 vf9, 0x0(p_stStackMatrix)
            sqc2 vf10, 0x10(p_stStackMatrix)
            sqc2 vf11, 0x20(p_stStackMatrix)
            sqc2 vf12, 0x30(p_stStackMatrix)
        }
        HIE_g_hCurrentMatrix = (int)p_stMatrix; g_p_stCurrentMatrix = (int)p_stMatrix;
        PS2_MatStackIndex++;
        _hSprObj->hGlobalMatrix->eType = MAT_eTransform_Rotation;
        _hSprObj->lLastComputeFrame = HIE_gs_lCurrentFrame;
    }
}

void CHEAP_StoreMatrix__FPP17MTH4D_tdstMatrix_(MTH4D_tdstMatrix_** pCurrentMatrix)
{
    MTH4D_tdstMatrix_* pSrc = &PS2_MatStack[PS2_MatStackIndex - 1].stTransformMatrix; MTH4D_tdstMatrix_* pDst = *pCurrentMatrix; asm {
        lqc2 vf1, 0x0(pSrc)
        lqc2 vf2, 0x10(pSrc)
        lqc2 vf3, 0x20(pSrc)
        lqc2 vf4, 0x30(pSrc)
        sqc2 vf1, 0x0(pDst)
        sqc2 vf2, 0x10(pDst)
        sqc2 vf3, 0x20(pDst)
        sqc2 vf4, 0x30(pDst)
    }

    (*pCurrentMatrix)++;
}

#pragma auto_inline reset
#pragma auto_inline on
void HIE_fn_vFastPS2ForcedRefreshHierarchy(HIE_tdstSuperObject_* _hSprObj)
{
    unsigned int i;
    HIE_tdstSuperObject_* hChild;

    HIE_fn_vFastPS2ForcedPushMatrix__FP20HIE_tdstSuperObject_(_hSprObj);
    for (hChild = _hSprObj->hFirstElementDyn, i = 0; hChild; hChild = hChild->hNextBrotherDyn, i++)
        HIE_fn_vFastPS2ForcedRefreshHierarchy(hChild);
    HIE_vFastPS2PopMatrix();
}
#pragma auto_inline reset

#pragma auto_inline on
void CHEAP_SendModulesToViewport(HIE_tdstSuperObject_* _hSprObj, MTH4D_tdstMatrix_** ppCurrentMatrix, char* p_cActivity)
{
    SDC_VertexArrays_* pSDC;
    GEO_tdstVisualSet_* p_stVisualSet;
    GEO_tdstGeometricObject_* p_stObj;
    HIE_tdstSuperObject_* hChild;

    if (CHEAP_IS_NOT_VALID)
        return;

    HIE_fn_vFastPS2ForcedPushMatrix__FP20HIE_tdstSuperObject_(_hSprObj);
    Global_CharacterModuleBeingDisplayed = (int)_hSprObj;
    if (_hSprObj->ulTypeOfLinkedObject == 8)
    {
        p_stVisualSet = PO_fn_hGetVisualSet(_hSprObj->hLinkedObject.p_stPhysicalObject);
        p_stObj = p_stVisualSet->d_p_stLodDefinitions[0].p_stGeometricObject;
        GLI_BIG_GLOBALS_p_stObj = (int)p_stObj;
        if (p_stObj)
        {
            pSDC = (SDC_VertexArrays_*)p_stObj->pSDC_Data;
            if (pSDC)
            {
                if ((pSDC->OptType & 0xf) == 6)
                {
                    CHEAP_DrawActorInstance__FP24GEO_tdstGeometricObject_PP17MTH4D_tdstMatrix_Pc(p_stObj, ppCurrentMatrix, p_cActivity);
                }
            }
            else
            {
                CHEAP_IS_NOT_VALID = 1;
                printf("Something wrong in Cheap Character List.. Non Valid Actor\n");
                HIE_vFastPS2PopMatrix();
                return;
            }
        }
        else
        {
            printf("Something wrong in Cheap Character List.. OBJ NULL\n");
            CHEAP_IS_NOT_VALID = 1;
            HIE_vFastPS2PopMatrix();
            return;
        }
    }
    else if (_hSprObj->ulTypeOfLinkedObject != 1)
    {
        printf("Something wrong in Cheap Character List.. NOT A PO !!\n");
        CHEAP_IS_NOT_VALID = 1;
        HIE_vFastPS2PopMatrix();
        return;
    }

    if (CHEAP_IS_NOT_VALID)
    {
        HIE_vFastPS2PopMatrix();
        return;
    }

    for (hChild = _hSprObj->hFirstElementDyn; hChild; hChild = hChild->hNextBrotherDyn)
    {
        if (hChild->ulTypeOfLinkedObject != 2)
            CHEAP_SendModulesToViewport(hChild, ppCurrentMatrix, p_cActivity);
    }

    HIE_vFastPS2PopMatrix();
}
#pragma auto_inline reset

#pragma auto_inline on
void CHEAP_SendModulesToViewportRT(HIE_tdstSuperObject_* _hSprObj, MTH4D_tdstMatrix_** ppCurrentMatrix)
{
    GEO_tdstVisualSet_* p_stVisualSet;
    GEO_tdstGeometricObject_* p_stObj;
    HIE_tdstSuperObject_* hChild;
    unsigned int i;

    HIE_fn_vFastPS2ForcedPushMatrixRT__FP20HIE_tdstSuperObject_(_hSprObj);
    if (_hSprObj->ulTypeOfLinkedObject == 8)
    {
        p_stObj = PO_fn_hGetVisualSet(_hSprObj->hLinkedObject.p_stPhysicalObject)->d_p_stLodDefinitions[0].p_stGeometricObject;
        if (p_stObj)
        {
            if (p_stObj->pSDC_Data)
            {
                if ((((SDC_VertexArrays_*)p_stObj->pSDC_Data)->OptType & 0xf) == 6)
                    CHEAP_StoreMatrix__FPP17MTH4D_tdstMatrix_(ppCurrentMatrix);
            }
        }
    }
    for (hChild = _hSprObj->hFirstElementDyn, i = 0; hChild; hChild = hChild->hNextBrotherDyn, i++)
    {
        if (hChild->ulTypeOfLinkedObject != 2)
            CHEAP_SendModulesToViewportRT(hChild, ppCurrentMatrix);
    }
    PS2_MatStackIndex--;
}
#pragma auto_inline reset

void CHEAP_DisplayAllSDLs(int bTransparent)
{
    unsigned int i;
    unsigned int off;
    C_Sdl* pSdl;

    GLI_vSetOptimizedSDC(1);
    off = GLI_g_CurrentNbCheapSDLsForViewport << 2;
    for (i = GLI_g_CurrentNbCheapSDLsForViewport; i < GLI_g_CurrentNbCheapSDLs; i++)
    {
        pSdl = *(C_Sdl**)((char*)GLI_g_CheapSDLs + off);
        if (bTransparent == pSdl->m_bIsTransparent)
        {
            pSdl->Draw(0);
        }
        off += 4;
    }
    GLI_vSetOptimizedSDC(0);
}

void CHEAP_UpdateAllRefs(void)
{
    unsigned int i;

    for (i = 0; i < GLI_g_CurrentNbCheapSDLs; i++)
    {
        if (GLI_g_CheapSDLs[i])
            GLI_g_CheapSDLs[i]->ProcessAllRefs();
    }

    GLI_g_CurrentNbCheapSDLsForViewport = 0;
}

void HIE_fn_CleanAllListOfFakeInstanceToViewport(void)
{
    unsigned int i;
    _tdstCheapCharacterList* pCheapList;
    C_Sdl* pSdl;

    pCheapList = g_aListOfCheapCharacterList;
    for (i = 0; i < g_lNbListOfCheapCharacterList; i++)
    {
        if (pCheapList[i].SDL)
        {
            pSdl = (C_Sdl*)pCheapList[i].SDL;
            delete pSdl;
            pCheapList[i].SDL = 0;
            if (pCheapList[i].pMatrixList)
            {
                PS2glLiberator(pCheapList[i].pMatrixList);
                pCheapList[i].pMatrixList = NULL;
                pCheapList[i].NbMatrices = 0;
            }
        }
    }
}

/* Retail writes COP0 register 24 (mtc0 zero, $24) at the start and on every
 * exit; C cannot express it.  Spelled with the R5900 alias mtbpc, MWCC
 * schedules it like an ordinary instruction (delay slots, hazard nop). */
inline void CHEAP_vClearCop0Register24(void)
{
    asm volatile { mtbpc zero }
}

/* Same body as the out-of-line copy in SDLAccess.cpp; retail inlines one
 * level of it here. */
inline void CHEAP_CountMatrices(HIE_tdstSuperObject_* pSPO, unsigned int* pNbMatrices)
{
    HIE_tdstSuperObject_* hChild;
    unsigned int i;

    (*pNbMatrices)++;
    for (hChild = pSPO->hFirstElementDyn, i = 0; hChild; hChild = hChild->hNextBrotherDyn, i++)
    {
        if (hChild->ulTypeOfLinkedObject != 2)
        {
            CHEAP_CountMatrices(hChild, pNbMatrices);
        }
    }
}

extern "C" void GLI_vSetGlobalAlpha(float Alpha);
extern "C" void sceVu0UnitMatrix(float m0[4][4]);
extern "C" void GLI_vCalculateLightingMatricesForCheap(HIE_tdstSuperObject_* _hSprObj, GLI_tdstMaterial_* pMat);
extern "C" void fn_vComputeGeometricJobs(HIE_tdstSuperObject_* _hSprObj);
extern "C" void MAT_fn_vSetRotationVectors(MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* _p_stVecI, MTH3D_tdstVector_* _p_stVecJ, MTH3D_tdstVector_* _p_stVecK);

void HIE_fn_SendListOfFakeInstanceToViewport(GLD_tdstViewportAttributes_* _hVpt, _tdstCheapCharacterList* CharacterList)
{
    unsigned int i;
    unsigned int j;
    HIE_tdstSuperObject_* hChild;
    HIE_tdstSuperObject_* g_hFakeInstance;
    float MyVect[4];
    unsigned int NbMatrices;
    MTH4D_tdstMatrix_* pCurrentMatrix;
    MTH4D_tdstMatrix_* pStartMatrix;
    MTH4D_tdstMatrix_* param0;
    MTH4D_tdstMatrix_* pSourceMatrix;
    void* pTempData;

    if (CharacterList->MaxNumberOfCheapCharacter == 0)
        return;

    if (CharacterList->hAuraVisualMaterial && !SCT_g_DrawingMirrored)
    {
        CharacterList->bAurasNeedToBeDrawn = 1;
    }

    CHEAP_vClearCop0Register24();

    g_hFakeInstance = CharacterList->pReferenceObject;
    CHEAP_CurrentSO = (int)g_hFakeInstance;
    GLI_vSetGlobalAlpha(255.0f);
    GLI_g_CurrentSkinIndex = -1;
    GLI_g_CurrentSkinMaterial = 0;
    sceVu0UnitMatrix((float (*)[4])&PS2_MatStack[0].stTransformMatrix);
    PS2_MatStackIndex = 1;

    {
        float* pDst = MyVect;
        MTH4D_tdstVector_* pSrc = &g_hFakeInstance->hLocalMatrix->stTransformMatrix.stCol_3;
        asm {
            lqc2 vf1, 0x0(pSrc)
            sqc2 vf1, 0x0(pDst)
        }
    }

    CHEAP_CurrentMaterial = 0;
    for (hChild = g_hFakeInstance->hFirstElementDyn, j = 0; hChild; hChild = hChild->hNextBrotherDyn, j++)
    {
        if (hChild->ulTypeOfLinkedObject != 2)
            CHEAP_SearchMaterial__FP20HIE_tdstSuperObject_PP17MTH4D_tdstMatrix_Pc(hChild, &pCurrentMatrix, &CharacterList->List[0].cActivity);
    }

    Global_pCurrentActor = 0;
    GLI_vCalculateLightingMatricesForCheap((HIE_tdstSuperObject_*)CHEAP_CurrentSO, (GLI_tdstMaterial_*)CHEAP_CurrentMaterial);

    if (!CharacterList->SDL)
    {
        NbMatrices = 0;
        CHEAP_CountMatrices(g_hFakeInstance, &NbMatrices);
        CharacterList->NbMatrices = NbMatrices * CharacterList->MaxNumberOfCheapCharacter;
        CharacterList->pMatrixList = (MTH4D_tdstMatrix_*)PS2glAllocator64(CharacterList->MaxNumberOfCheapCharacter * (NbMatrices * sizeof(MTH4D_tdstMatrix_)));
        pCurrentMatrix = CharacterList->pMatrixList;
        pTempData = PS2glAllocator64(0x19640);
        if (!pTempData || !CharacterList->pMatrixList)
        {
            if (CharacterList->pMatrixList)
            {
                PS2glLiberator(CharacterList->pMatrixList);
                CharacterList->pMatrixList = NULL;
            }
            if (pTempData)
                PS2glLiberator(pTempData);
            return;
        }
        if (pTempData)
            PS2glLiberator(pTempData);

        pCheapSDL = (int)new C_CharacterSdl;
        GLI_g_NumberInList = 0;
        hCurrentSDL = pCheapSDL;
        ((C_Sdl*)pCheapSDL)->m_SDL_InitSize = 6000;
        ((C_Sdl*)pCheapSDL)->m_bReduce = 1;
        ((C_Sdl*)pCheapSDL)->m_bIsTransparent = 0;
        ((C_Sdl*)pCheapSDL)->Start();
        PS2glEnable(0xB50);
        PS2glMatrixMode(0x1700);
        PS2glLoadMatrixf(g_LeftHandedIdentityMatrix);
        CharacterList->SDL = pCheapSDL;
        CHEAP_LastpSDC = 0;
        CHEAP_IS_NOT_VALID = 0;

        for (i = 0; i < CharacterList->MaxNumberOfCheapCharacter; i++)
        {
            {
                MTH4D_tdstVector_* pDst = &g_hFakeInstance->hLocalMatrix->stTransformMatrix.stCol_3;
                MTH4D_tdstVector_* pSrc = &CharacterList->List[i].stPosition;
                asm {
                    lqc2 vf1, 0x0(pSrc)
                    sqc2 vf1, 0x0(pDst)
                }
            }
            HIE_fn_vFastPS2ForcedPushMatrix__FP20HIE_tdstSuperObject_(g_hFakeInstance);
            for (hChild = g_hFakeInstance->hFirstElementDyn, j = 0; hChild; hChild = hChild->hNextBrotherDyn, j++)
            {
                if (hChild->ulTypeOfLinkedObject != 2)
                    CHEAP_SendModulesToViewport(hChild, &pCurrentMatrix, &CharacterList->List[i].cActivity);
            }
            HIE_vFastPS2PopMatrix();
        }

        if (CHEAP_LastpSDC)
            CHEAP_DrawLastSDC__Fv();
        CHEAP_LastpSDC = 0;
        ((C_Sdl*)pCheapSDL)->End();

        if ((unsigned int)((C_Sdl*)pCheapSDL)->m_pListData->pDmaBuffer == 1)
        {
            delete (C_CharacterSdl*)pCheapSDL;
            CharacterList->SDL = 0;
            pCheapSDL = 0;
            CHEAP_vClearCop0Register24();
            return;
        }

        ((C_Sdl*)pCheapSDL)->Preprocess();
        printf("CheapChar size = %d\n", ((C_Sdl*)pCheapSDL)->m_SDL_Size);
        if (((C_Sdl*)pCheapSDL)->m_SDL_Size >= 6000)
            printf("CheapList is too BIG !!\n");
        if (CHEAP_IS_NOT_VALID)
            ((C_Sdl*)pCheapSDL)->m_pListData = 0;
    }
    else
    {
        pCheapSDL = CharacterList->SDL;
        if (!((C_Sdl*)pCheapSDL)->m_pListData)
        {
            CHEAP_vClearCop0Register24();
            return;
        }

        NbMatrices = 0;
        CHEAP_CountMatrices(g_hFakeInstance, &NbMatrices);
        if (CharacterList->NbMatrices != NbMatrices * CharacterList->MaxNumberOfCheapCharacter)
        {
            printf("Oula !! Not the same number of matrices !! What's that ?!?!?!\n");
            CHEAP_vClearCop0Register24();
            return;
        }

        pCurrentMatrix = CharacterList->pMatrixList;
        CHEAP_vClearCop0Register24();
        CHEAP_vClearCop0Register24();
        fn_vComputeGeometricJobs(g_hFakeInstance);
        CHEAP_vClearCop0Register24();
        CHEAP_vClearCop0Register24();
        CHEAP_UpdateDeformation__FP20HIE_tdstSuperObject_(g_hFakeInstance);
        ((C_CharacterSdl*)pCheapSDL)->PreprocessLightingForCheap(g_hFakeInstance);

        if (G_IsLept15)
        {
            for (i = 0; i < CharacterList->MaxNumberOfCheapCharacter; i++)
            {
                MTH3D_tdstVector_ stVecI;
                MTH3D_tdstVector_ stVecJ;
                MTH3D_tdstVector_ stVecK;

                stVecI.xX = -CharacterList->List[i].stDirection.xY;
                stVecI.xY = CharacterList->List[i].stDirection.xX;
                stVecI.xZ = 0.0f;

                stVecJ.xX = -CharacterList->List[i].stDirection.xX;
                stVecJ.xY = -CharacterList->List[i].stDirection.xY;
                stVecJ.xZ = 0.0f;

                stVecK.xX = 0.0f;
                stVecK.xY = 0.0f;
                stVecK.xZ = 1.0f;

                MAT_fn_vSetRotationVectors(g_hFakeInstance->hLocalMatrix, &stVecI, &stVecJ, &stVecK);

                {
                    MTH4D_tdstVector_* pDst = &g_hFakeInstance->hLocalMatrix->stTransformMatrix.stCol_3;
                    MTH4D_tdstVector_* pSrc = &CharacterList->List[i].stPosition;
                    asm {
                        lqc2 vf10, 0x0(pSrc)
                        sqc2 vf10, 0x0(pDst)
                    }
                }

                HIE_fn_vFastPS2ForcedPushMatrixRT__FP20HIE_tdstSuperObject_(g_hFakeInstance);
                for (hChild = g_hFakeInstance->hFirstElementDyn, j = 0; hChild; hChild = hChild->hNextBrotherDyn, j++)
                {
                    if (hChild->ulTypeOfLinkedObject != 2)
                        CHEAP_SendModulesToViewportRT(hChild, &pCurrentMatrix);
                }
                PS2_MatStackIndex--;
            }
        }
        else
        {
            pStartMatrix = pCurrentMatrix;
            {
                MTH4D_tdstVector_* pDst = &g_hFakeInstance->hLocalMatrix->stTransformMatrix.stCol_3;
                asm {
                    sqc2 vf0, 0x0(pDst)
                }
            }

            HIE_fn_vFastPS2ForcedPushMatrixRT__FP20HIE_tdstSuperObject_(g_hFakeInstance);
            for (hChild = g_hFakeInstance->hFirstElementDyn, j = 0; hChild; hChild = hChild->hNextBrotherDyn, j++)
            {
                if (hChild->ulTypeOfLinkedObject != 2)
                    CHEAP_SendModulesToViewportRT(hChild, &pCurrentMatrix);
            }
            PS2_MatStackIndex--;

            param0 = pCurrentMatrix;
            for (i = 1; i < CharacterList->MaxNumberOfCheapCharacter; i++)
            {
                {
                    MTH4D_tdstVector_* pSrc = &CharacterList->List[i].stPosition;
                    asm {
                        lqc2 vf10, 0x0(pSrc)
                    }
                }
                for (pSourceMatrix = pStartMatrix; pSourceMatrix < param0; pSourceMatrix++)
                {
                    MTH4D_tdstMatrix_* pDst = pCurrentMatrix;
                    asm {
                        lqc2 vf4, 0x30(pSourceMatrix)
                        lqc2 vf1, 0x0(pSourceMatrix)
                        lqc2 vf2, 0x10(pSourceMatrix)
                        lqc2 vf3, 0x20(pSourceMatrix)
                        vadd.xyz vf4, vf4, vf10
                        sqc2 vf1, 0x0(pDst)
                        sqc2 vf2, 0x10(pDst)
                        sqc2 vf3, 0x20(pDst)
                        sqc2 vf4, 0x30(pDst)
                    }
                    pCurrentMatrix++;
                }
            }

            {
                MTH4D_tdstVector_* pSrc = &CharacterList->List[0].stPosition;
                asm {
                    lqc2 vf10, 0x0(pSrc)
                }
            }
            for (pSourceMatrix = pStartMatrix; pSourceMatrix < param0; pSourceMatrix++)
            {
                asm {
                    lqc2 vf4, 0x30(pSourceMatrix)
                    vadd.xyz vf4, vf4, vf10
                    sqc2 vf4, 0x30(pSourceMatrix)
                }
            }
        }
    }

    pCheapSDL = CharacterList->SDL;
    if (CharacterList->ulOptionFlags & 2)
        ((C_Sdl*)pCheapSDL)->m_bIsTransparent = 1;
    if (!((C_Sdl*)pCheapSDL)->m_pListData)
    {
        CHEAP_vClearCop0Register24();
        return;
    }

    if (GLI_g_CurrentNbCheapSDLs < 64)
        GLI_g_CheapSDLs[GLI_g_CurrentNbCheapSDLs++] = (C_Sdl*)pCheapSDL;
    ((C_Sdl*)pCheapSDL)->UpdateFogs();

    {
        float* pSrc = MyVect;
        MTH4D_tdstVector_* pDst = &g_hFakeInstance->hLocalMatrix->stTransformMatrix.stCol_3;
        asm {
            lqc2 vf1, 0x0(pSrc)
            sqc2 vf1, 0x0(pDst)
        }
    }
    HIE_fn_vFastPS2ForcedRefreshHierarchy(g_hFakeInstance);
    CHEAP_vClearCop0Register24();
}

void CHEAP_DisplayAllAuras(void)
{
    _tdstCheapCharacter* param0;
    unsigned int StartNum;
    unsigned int i;
    unsigned int k;
    unsigned int Num;
    _tdstCheapCharacterList* pl;
    float (*pV)[4];

    pV = CHEAP_AuraVertexArrays;
    Num = 0;
    if (SCT_g_DrawingMirrored)
        return;
    for (i = 0; i < g_lNbListOfCheapCharacterList; i++)
    {
        pl = &g_aListOfCheapCharacterList[i];
        if (pl->hAuraVisualMaterial && pl->bAurasNeedToBeDrawn)
        {
            pl->bAurasNeedToBeDrawn = 0;
            StartNum = Num;
            for (k = 0; k < pl->NumberOfCheapCharacter; k++)
            {
                param0 = &pl->List[k];
                if (param0->cActivity && Num < 250)
                {
                    pV[0][0] = param0->stPosition.xX;
                    pV[0][1] = param0->stPosition.xY;
                    pV[0][2] = param0->stPosition.xZ;
                    pV[1][0] = 0.5f;
                    pV[1][1] = 0.5f;
                    pV[1][2] = 0.5f;
                    pV[1][3] = pl->fAuraTransparencyMidLevel + FRR(-pl->fAuraTransparencyBlinkRange, pl->fAuraTransparencyBlinkRange);
                    pV += 2;
                    Num++;
                }
            }
            if (Num - StartNum >= 4)
                CHEAP_DrawAuras__FP17GLI_tdstMaterial_PA4_fUiPff(pl->hAuraVisualMaterial, &CHEAP_AuraVertexArrays[StartNum * 2], Num - StartNum, pl->p_fAuraSizes, pl->fAuraSizeBlinkRange);
        }
    }
}
