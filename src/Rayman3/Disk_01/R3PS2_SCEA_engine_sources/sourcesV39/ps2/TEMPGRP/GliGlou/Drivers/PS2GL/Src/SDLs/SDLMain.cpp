/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\Drivers\PS2GL\Src\SDLs\SDLMain.cpp */
/* Language: C++ */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>
#include "r3/CINE.h"
#include "r3/COL.h"
#include "r3/GMT.h"
#include "r3/HIE.h"
#include "r3/MOR.h"
#include "r3/SECT.h"
extern "C" int printf(const char*, ...);

typedef int anon_0;
typedef int anon_1;
typedef int anon_2;

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct AI_tdstMind_ AI_tdstMind_;
typedef struct _SND_tdstBlockEvent _SND_tdstBlockEvent;
typedef struct aggregate aggregate;
typedef struct tdstDynam_ tdstDynam_;
typedef struct sceGsBitbltbuf sceGsBitbltbuf;
typedef struct GLI_tdstUVTransformation GLI_tdstUVTransformation;
typedef struct sceGsSignal sceGsSignal;
typedef struct tagListData tagListData;
typedef union unFunction unFunction;
typedef struct tagGLlistnode tagGLlistnode;
typedef struct tagGLlistcalls tagGLlistcalls;
typedef struct tag_stVU1MatriceTexture tag_stVU1MatriceTexture;
typedef struct stParamBegin stParamBegin;
typedef struct C_SdlRef_FogParameters C_SdlRef_FogParameters;
typedef struct sceGifTag sceGifTag;
typedef struct tagGLprimbuf tagGLprimbuf;
typedef struct sceGsFog sceGsFog;
typedef struct GLI_tdstMultiTextureMaterial GLI_tdstMultiTextureMaterial;
typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct sceGsTrxdir sceGsTrxdir;
typedef struct sceGsXyz sceGsXyz;
typedef struct C_Sdl C_Sdl;
typedef struct sceGsSt sceGsSt;
typedef struct sceGsTexflush sceGsTexflush;
typedef struct sceGsTex0 sceGsTex0;
typedef struct sceGsTex1 sceGsTex1;
typedef struct sceGsMiptbp1 sceGsMiptbp1;
typedef struct sceGsMiptbp2 sceGsMiptbp2;
typedef struct sceGsClamp sceGsClamp;
typedef struct tagGsSetTex tagGsSetTex;
typedef union QWORD QWORD;
typedef struct sceGsFogcol sceGsFogcol;
typedef struct C_CharacterSdl C_CharacterSdl;
typedef struct sceGsPrmodecont sceGsPrmodecont;
typedef struct sceGsTrxpos sceGsTrxpos;
typedef struct C_SdlRef C_SdlRef;
typedef struct sceGsXyzf sceGsXyzf;
typedef struct sceGsTest sceGsTest;
typedef struct sceGsTex2 sceGsTex2;
typedef struct sceGsRgbaq sceGsRgbaq;
typedef struct sceGsFrame sceGsFrame;
typedef struct sceGsZbuf sceGsZbuf;
typedef struct C_SdlRef_LocalMatrix C_SdlRef_LocalMatrix;
typedef struct sceGsPabe sceGsPabe;
typedef struct sceGsTrxreg sceGsTrxreg;
typedef struct sceGsTexa sceGsTexa;
typedef struct sceGsScanmsk sceGsScanmsk;
typedef struct sceGsPrim sceGsPrim;
typedef struct tagGsLoadImage tagGsLoadImage;
typedef struct tagGLcontext tagGLcontext;
typedef struct sceGsColclamp sceGsColclamp;
typedef struct sceGsDthe sceGsDthe;
typedef struct sceGsUv sceGsUv;
typedef struct sceGsXyoffset sceGsXyoffset;
typedef struct sceGsPrmode sceGsPrmode;
typedef struct sceGsTexclut sceGsTexclut;
typedef struct sceGsScissor sceGsScissor;
typedef struct sceGsAlpha sceGsAlpha;
typedef struct sceGsDimx sceGsDimx;
typedef struct sceGsFba sceGsFba;
typedef struct sceGsLabel sceGsLabel;
typedef struct tagGScontext tagGScontext;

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

struct GLI_tdstUVTransformation {
    float stMat[2][2]; /* +0x0 */
    float stTrans[2]; /* +0x10 */
};

struct sceGsSignal {
    unsigned int ID; /* +0x0 */
    unsigned int IDMSK; /* +0x4 */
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

struct tag_stVU1MatriceTexture {
    int ivUnpackCode[4]; /* +0x0 */
    float mTexture1[3][4]; /* +0x10 */
    float mTexture2[3][4]; /* +0x40 */
};

struct stParamBegin {
    float vObjectBS[4]; /* +0x0 */
    unsigned char bFinalCompile; /* +0x10 */
    unsigned int mode; /* +0x14 */
    tagGLprimbuf* pPrimBuf; /* +0x18 */
};

struct C_SdlRef {
    unsigned int m_uRefType; /* +0x0 */
    unsigned int m_uIndexInList; /* +0x4 */
    int m_vpOriginPointer; /* +0x8 */
    int m_vpDestinationPointer; /* +0xc */
    /* The retail vtable pointer sits at +0x10, after the four data members. */
    virtual void Process(void);
    virtual void ProcessWithInterpol(void);
    virtual void ProcessNoInterpol(void);
    ~C_SdlRef() {}
    static void operator delete(void* p);
};

struct C_SdlRef_FogParameters : C_SdlRef {
    int m_pDestFogColor; /* +0x14 */
    int m_pDestFogStart; /* +0x18 */
    int m_pDestFogEnd; /* +0x1c */
};

struct C_SdlRef_TextureMatrix : C_SdlRef {
    int m_fpOffsetU; /* +0x14 */
    int m_fpOffsetV; /* +0x18 */
};

struct C_SdlRef_TextureOffset : C_SdlRef {
    GLI_tdstMaterial_* m_hMaterial; /* +0x14 */
    float m_du; /* +0x18 */
    float m_dv; /* +0x1c */
    int m_fpOffsetU; /* +0x20 */
    int m_fpOffsetV; /* +0x24 */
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

struct sceGsFog {
    unsigned long pad00 : 56; /* bit 0, byte +0x0 */
    unsigned long F : 8; /* bit 56, byte +0x0 */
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

struct sceGsTrxdir {
    unsigned long XDR : 2; /* bit 0, byte +0x0 */
    unsigned long pad02 : 62; /* bit 2, byte +0x0 */
};

struct sceGsXyz {
    unsigned long X : 16; /* bit 0, byte +0x0 */
    unsigned long Y : 16; /* bit 16, byte +0x0 */
    unsigned long Z : 32; /* bit 32, byte +0x0 */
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
    /* vtable pointer at +0x48 (retail __vt__5C_Sdl: Start; MWCC places it
       after the data members, so the member offsets are unchanged). */
    virtual void Start(void);
    void StealthDestroy(void);
    void Draw(int bProcessRefs);
    void End(void);
    void UpdateFogs(void);
    void ProcessAllRefs(void);
    void Preprocess(void);
    void AddRef(C_SdlRef* pRef);
    void Destruct(void);
    void RemoveSPOInterpol(HIE_tdstSuperObject_* pSPO);
    void Init(void);
    static void operator delete(void* ptr);
};

struct C_CharacterSdl : C_Sdl {
    void PreprocessLightingForCheap(HIE_tdstSuperObject_* pSPO);
    void PreprocessLighting(HIE_tdstSuperObject_* pSPO);
    void Start(void);
};

struct sceGsSt {
    float S; /* +0x0 */
    float T; /* +0x4 */
};

struct sceGsTexflush {
    unsigned long pad00; /* +0x0 */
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

struct sceGsClamp {
    unsigned long WMS : 2; /* bit 0, byte +0x0 */
    unsigned long WMT : 2; /* bit 2, byte +0x0 */
    unsigned long MINU : 10; /* bit 4, byte +0x0 */
    unsigned long MAXU : 10; /* bit 14, byte +0x0 */
    unsigned long MINV : 10; /* bit 24, byte +0x0 */
    unsigned long MAXV : 10; /* bit 34, byte +0x0 */
    unsigned long pad44 : 20; /* bit 44, byte +0x0 */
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

struct sceGsFogcol {
    unsigned long FCR : 8; /* bit 0, byte +0x0 */
    unsigned long FCG : 8; /* bit 8, byte +0x0 */
    unsigned long FCB : 8; /* bit 16, byte +0x0 */
    unsigned long pad24 : 40; /* bit 24, byte +0x0 */
};

struct sceGsPrmodecont {
    unsigned long AC : 1; /* bit 0, byte +0x0 */
    unsigned long pad01 : 63; /* bit 1, byte +0x0 */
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

struct sceGsXyzf {
    unsigned long X : 16; /* bit 0, byte +0x0 */
    unsigned long Y : 16; /* bit 16, byte +0x0 */
    unsigned long Z : 24; /* bit 32, byte +0x0 */
    unsigned long F : 8; /* bit 56, byte +0x0 */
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

struct sceGsRgbaq {
    unsigned int R : 8; /* bit 0, byte +0x0 */
    unsigned int G : 8; /* bit 8, byte +0x0 */
    unsigned int B : 8; /* bit 16, byte +0x0 */
    unsigned int A : 8; /* bit 24, byte +0x0 */
    float Q; /* +0x4 */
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

struct C_SdlRef_LocalMatrix : C_SdlRef {
    /* The base class carries the vtable pointer at +0x10 and ends at +0x14;
     * OldMat starts at +0x20. */
    unsigned char _extractor_padding_01[12]; /* +0x14..0x1f */
    float OldMat[4][4]; /* +0x20 */
    int m_bNoInterpolation; /* +0x60 */
};

struct sceGsPabe {
    unsigned long PABE : 1; /* bit 0, byte +0x0 */
    unsigned long pad01 : 63; /* bit 1, byte +0x0 */
};

struct sceGsTrxreg {
    unsigned long RRW : 12; /* bit 0, byte +0x0 */
    unsigned long pad12 : 20; /* bit 12, byte +0x0 */
    unsigned long RRH : 12; /* bit 32, byte +0x0 */
    unsigned long pad44 : 20; /* bit 44, byte +0x0 */
};

struct sceGsTexa {
    unsigned long TA0 : 8; /* bit 0, byte +0x0 */
    unsigned long pad08 : 7; /* bit 8, byte +0x0 */
    unsigned long AEM : 1; /* bit 15, byte +0x0 */
    unsigned long pad16 : 16; /* bit 16, byte +0x0 */
    unsigned long TA1 : 8; /* bit 32, byte +0x0 */
    unsigned long pad40 : 24; /* bit 40, byte +0x0 */
};

struct sceGsScanmsk {
    unsigned long MSK : 2; /* bit 0, byte +0x0 */
    unsigned long pad02 : 62; /* bit 2, byte +0x0 */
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

struct sceGsColclamp {
    unsigned long CLAMP : 1; /* bit 0, byte +0x0 */
    unsigned long pad01 : 63; /* bit 1, byte +0x0 */
};

struct sceGsDthe {
    unsigned long DTHE : 1; /* bit 0, byte +0x0 */
    unsigned long pad01 : 63; /* bit 1, byte +0x0 */
};

struct sceGsUv {
    unsigned long U : 14; /* bit 0, byte +0x0 */
    unsigned long pad14 : 2; /* bit 14, byte +0x0 */
    unsigned long V : 14; /* bit 16, byte +0x0 */
    unsigned long pad30 : 34; /* bit 30, byte +0x0 */
};

struct sceGsXyoffset {
    unsigned long OFX : 16; /* bit 0, byte +0x0 */
    unsigned long pad16 : 16; /* bit 16, byte +0x0 */
    unsigned long OFY : 16; /* bit 32, byte +0x0 */
    unsigned long pad48 : 16; /* bit 48, byte +0x0 */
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

struct sceGsFba {
    unsigned long FBA : 1; /* bit 0, byte +0x0 */
    unsigned long pad01 : 63; /* bit 1, byte +0x0 */
};

struct sceGsLabel {
    unsigned int ID; /* +0x0 */
    unsigned int IDMSK; /* +0x4 */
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

/* PS2GL entry points used by this unit. */
extern "C" void PS2glDisable(unsigned int cap);
extern "C" void PS2glEnable(unsigned int cap);
extern "C" void PS2glBlendFunc(unsigned int src, unsigned int dst);
extern "C" void PS2glDepthMask(unsigned int flag);
extern "C" void PS2glEndList(void);
extern "C" tagListData** PS2glSearchList(unsigned int list);
extern "C" void PS2glMatrixMode(unsigned int mode);
extern "C" void PS2glLoadIdentity(void);
extern "C" void GLI_vClearSendMatStates(void);
extern "C" void PS2glGetIntegerv(unsigned int pname, int* params);

unsigned int GLI_g_MaxSDLSize;
unsigned int GLI_g_NbSDLs;
unsigned int SDL_g_OptimizedSDC;
unsigned int SDL_g_HasDrawn;
float GLI_g_fBSMultiplicatorMap = 1.00001f;
float GLI_g_fBSMultiplicatorActor = 5.00001f;
unsigned int GLI_g_SDLIsBlinking;
unsigned int GLI_g_InstanceLists;
tagGLcontext g_PS2glContext;
void (*PS2glLiberator)(void*);
int GLI_g_ChristianSlaterMode;
tagGScontext g_gsContext;
float GLI_g_SDL_pInterpolatedCameraMatrix[4][4];
float GLI_g_NegVect[4];
int GLI_BIG_GLOBALS_gs_st_CameraMatrix;
float GLI_g_SDL_pInterpolatedCameraMatrixMirror[4][4];
unsigned int GLI_g_MatricesInterpolationTime[2] = { 0xFFFFFFFF, 0xFFFFFFFF };
unsigned int SCT_g_DrawingMirrored;
unsigned int GLI_g_FrameNumber;
unsigned int GLI_g_ProjectionMode;
int PS2GL_SDL_DataBufferToUse;
unsigned int PS2GL_g_DontReallocSDLs;
float g_fBSMultiplicator;
float GLI_g_LightPositions[4][4];
float GLI_g_LightColors[4][4];
float GLI_g_AmbientLight[4];
int PS2GL_SDL_DataBuffer;
int GLI_BIG_GLOBALS_xFogIsOn;
float g_fFogEnd;
float GLI_g_OOStartMinusEnd;
unsigned int GLI_g_CurrentSDLFogColor;
unsigned int GLI_g_bInterpol;
unsigned int GLI_g_NO_INTERPOLATION_FOR_NEXT_FRAME;
int PS2glReallocator;
void* (*PS2glAllocator64)(unsigned int size);

/* The sprite controller class is shared with VUSprites.cpp; only the data
 * members and the constructor are needed here. */
struct CSpriteController {
    float (*m_SpBufferVP[2])[4]; /* +0x0 */
    int* m_SpBufferVC[2]; /* +0x8 */
    int* m_SpBufferVT[2]; /* +0x10 */
    unsigned int m_CurrentFrame; /* +0x18 */
    unsigned int m_NbVertices; /* +0x1c */
    unsigned int m_MaxNbSpritesVertices; /* +0x20 */
    int m_CurrentSpriteListIndex; /* +0x24 */
    float (*m_CurrentVP)[4]; /* +0x28 */
    int m_CurrentVC; /* +0x2c */
    int m_CurrentVT; /* +0x30 */
    GLI_tdstMaterial_* m_pCurrentMaterial; /* +0x34 */
    GLI_tdstTexture_* m_pCurrentTexture; /* +0x38 */
    GLI_tdstTexture_* m_pCurrentAnimTexture; /* +0x3c */
    unsigned int m_CurrentSpriteType; /* +0x40 */
    CSpriteController(unsigned int MaxNbSprites);
};

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
extern "C" void GLI_vPrintSDLStatsAfter(void);
extern "C" void GLI_vPrintSDLStatsBefore(void);
extern "C" void GLIPS2_vSetNoInterpolationForSPO(HIE_tdstSuperObject_* _hLinkedSpo);
extern "C" void GLIPS2_vRecurseRemoveInterpolationForSPOs(HIE_tdstSuperObject_* _hLinkedSpo, C_Sdl* pOpaqueSDL, C_Sdl* pTranspSDL);
extern "C" void GLI_vSetOptimizedSDC(int flag);

extern "C" void GLIPS2_vRecurseRemoveInterpolationForSPOs(HIE_tdstSuperObject_* _hLinkedSpo, C_Sdl* pOpaqueSDL, C_Sdl* pTranspSDL);

extern "C" void MyglDeleteLists(unsigned int DisplayList);
extern "C" void impPS2glPartialDeleteLists(unsigned int list);

extern "C" void fn_vAddSdlToProcessLater(C_Sdl* pSdl);
extern "C" void GLI_vInitGLProjectionMatrix(void);
extern "C" void PS2glLoadMatrixf(const float* m);
extern "C" void InterpolAndSaveCameraMatrix(unsigned int Mirror);
extern "C" void PS2glSetGsRegister(int address, unsigned long value, unsigned long mask);
extern "C" void SetFogc(void);
extern "C" void PS2glColorMask(unsigned char red, unsigned char green, unsigned char blue, unsigned char alpha);
extern "C" void PS2glCallSDL(tagListData* pListData);
extern "C" void GLI_vAddMatriceOutSDL(void);
extern "C" void PS2glTexParameteri(unsigned int target, unsigned int pname, int param);

/* VU0 column scaling: lqc2/sqc2/vmul have no C form (same helper as u_drawAGO2.c). */
inline void PS2_M_vMulMatrixColumnsByVector(float (*_src)[4], float* _vec, float (*_dst)[4])
{
    /* noreorder pins the VU0 block to retail's schedule. */
asm { .set noreorder }
asm {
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
    }
asm { .set reorder }
}

extern "C" void GLI_DRV_vSetCommonGLRenderStates(void);
extern "C" void PS2glAlphaFunc(unsigned int func, float ref);
extern "C" unsigned int PS2glGenLists(int range);
extern "C" void PS2glNewList(unsigned int list, unsigned int mode);
extern "C" void PS2glTexParameteri(unsigned int target, unsigned int pname, int param);

void C_Sdl::operator delete(void* ptr)
{
    PS2glLiberator(ptr);
}

void C_Sdl::Init(void)
{
    m_DisplayList = 0;
    m_NbRefs = 0;
    m_NbReservedRefs = 0;
    m_ppRefs = 0;
    m_SDL_Size = 0;
    m_NbFaces = 0;
    m_NbElements = 0;
    m_bIsTransparent = 0;
    m_LastFrameUsed = 0;
    m_SDL_InitSize = 0x7530;
    m_bReduce = 1;
    m_LastFrameInterpolated = -1;
    m_SkinIndex = -1;
    m_SkinMaterial = 0;
    m_pListData = 0;
    m_bNoInterpolation = 1;
    m_bIsBlinking = 0;
    GLI_g_NbSDLs++;
}

void C_Sdl::RemoveSPOInterpol(HIE_tdstSuperObject_* pSPO)
{
    C_SdlRef_LocalMatrix* pRef;
    unsigned int i;

    if (m_NbReservedRefs)
    {
        for (i = 0; i < m_NbRefs; i++)
        {
            if (m_ppRefs[i] && m_ppRefs[i]->m_uRefType == 1)
            {
                pRef = (C_SdlRef_LocalMatrix*)m_ppRefs[i];
                if (pRef->m_vpOriginPointer == (int)pSPO)
                    pRef->m_bNoInterpolation = 1;
            }
        }
    }
}

void C_Sdl::Destruct(void)
{
    unsigned int i;

    if (m_NbReservedRefs)
    {
        for (i = 0; i < m_NbRefs; i++)
        {
            if (m_ppRefs[i])
            {
                delete m_ppRefs[i];
                m_ppRefs[i] = NULL;
            }
        }
        PS2glLiberator(m_ppRefs);
        m_ppRefs = NULL;
    }
    m_NbReservedRefs = 0;
    m_NbRefs = 0;
    if (m_DisplayList)
    {
        MyglDeleteLists(m_DisplayList);
        m_DisplayList = 0;
        m_pListData = 0;
        m_SDL_Size = 0;
    }
    GLI_g_NbSDLs--;
}

void C_Sdl::AddRef(C_SdlRef* pRef)
{
    if (m_NbRefs >= m_NbReservedRefs)
    {
        m_NbReservedRefs += 16;
        m_ppRefs = (C_SdlRef**)((void*(*)(void*, unsigned int))PS2glReallocator)(m_ppRefs, m_NbReservedRefs * sizeof(C_SdlRef*));
    }
    m_ppRefs[m_NbRefs++] = pRef;
}

void C_Sdl::Preprocess(void)
{
    int refindex;
    int j;
    unsigned char MustLoop;
    tag_stVU1MatriceTinSDL* pMTinSDL;
    float (*pLocalScreen)[4][4];
    int NbIndices;
    unsigned int uiMask;
    tag_stVU1Parameters** ppP;
    tag_stMultiTextureParameters* pMTP;
    int i;
    tag_stVU1MatriceL* pMatriceLighting;
    char* pNextPointer;
    tag_stVU1MatriceTexture* pTexMatrix;

    if (m_NbRefs == 0)
    {
        m_SDL_Size = m_DisplayList;
        PS2glGetIntegerv(0xF15, &m_SDL_Size);
        if (m_SDL_Size >= GLI_g_MaxSDLSize)
            GLI_g_MaxSDLSize = m_SDL_Size;
        return;
    }

    m_SDL_Size = NbIndices = (int)(ppP = (tag_stVU1Parameters**)m_DisplayList);
    PS2glGetIntegerv(0xF15, &m_SDL_Size);
    PS2glGetIntegerv(0xF19, &NbIndices);
    PS2glGetIntegerv(0xF18, (int*)&ppP);
    if (m_SDL_Size >= GLI_g_MaxSDLSize)
        GLI_g_MaxSDLSize = m_SDL_Size;

    refindex = 0;
    m_ppP = ppP;
    for (i = 0; i < NbIndices; i++)
    {
        uiMask = (unsigned int)ppP[1];
        if (uiMask & 0x01000000)
        {
            pMTP = (tag_stMultiTextureParameters*)((char*)ppP[0] + 0xA0);
            pMTinSDL = (tag_stVU1MatriceTinSDL*)((char*)pMTP + 0x70);
            pNextPointer = (char*)pMTinSDL + sizeof(tag_stVU1MatriceTinSDL);
            if (uiMask & 0x02000000)
            {
                pTexMatrix = (tag_stVU1MatriceTexture*)pNextPointer;
                pNextPointer += 0x70;
            }
            if (uiMask & 0x04000000)
                pNextPointer += 0x90;
            if (uiMask & 0x08000000)
                pNextPointer += 0x20;
            pMatriceLighting = (tag_stVU1MatriceL*)pNextPointer;
            pLocalScreen = (float (*)[4][4])pMTinSDL->mLocalWorld;
            do
            {
                MustLoop = 0;
                if (m_ppRefs[refindex]->m_uIndexInList == i)
                {
                    if (m_ppRefs[refindex]->m_uRefType == 1)
                    {
                        m_ppRefs[refindex]->m_vpDestinationPointer = (int)pLocalScreen;
                    }
                    else if (m_ppRefs[refindex]->m_uRefType == 0x10)
                    {
                        if (uiMask & 0x02000000)
                            m_ppRefs[refindex]->m_vpDestinationPointer = (int)pTexMatrix->mTexture1;
                        else
                            printf("Couldn't find texture ID matrix for chrome !!\n");
                    }
                    else if (m_ppRefs[refindex]->m_uRefType == 8)
                    {
                        if (uiMask & 0x02000000)
                        {
                            m_ppRefs[refindex]->m_vpDestinationPointer = (int)pTexMatrix->mTexture1;
                            ((C_SdlRef_TextureMatrix*)m_ppRefs[refindex])->m_fpOffsetU = (int)&pMTP->fTexture0UOffset;
                            ((C_SdlRef_TextureMatrix*)m_ppRefs[refindex])->m_fpOffsetV = (int)&pMTP->fTexture0VOffset;
                        }
                        else
                            printf("Couldn't find texture matrix for chrome !!\n");
                    }
                    else if (m_ppRefs[refindex]->m_uRefType == 0x20)
                    {
                        m_ppRefs[refindex]->m_vpDestinationPointer = (int)pMatriceLighting->mDiffuseLightColor;
                    }
                    else if (m_ppRefs[refindex]->m_uRefType == 2)
                    {
                        ((C_SdlRef_TextureOffset*)m_ppRefs[refindex])->m_fpOffsetU = (int)&pMTP->fTexture0UOffset;
                        ((C_SdlRef_TextureOffset*)m_ppRefs[refindex])->m_fpOffsetV = (int)&pMTP->fTexture0VOffset;
                    }
                    else if (m_ppRefs[refindex]->m_uRefType == 4)
                    {
                        C_SdlRef_FogParameters* pFogRef;
                        unsigned int* pFogColorSearcher;

                        pFogRef = (C_SdlRef_FogParameters*)m_ppRefs[refindex];
                        pFogColorSearcher = (unsigned int*)ppP[0];
                        while (*pFogColorSearcher != 0x563412)
                            pFogColorSearcher--;
                        pFogRef->m_pDestFogColor = (int)pFogColorSearcher;
                        pFogRef->m_pDestFogStart = (int)&ppP[0]->fFogLinearStart;
                        pFogRef->m_pDestFogEnd = (int)&ppP[0]->fFogLinearEnd;
                    }
                    refindex++;
                    MustLoop = 1;
                    if (refindex == m_NbRefs)
                        return;
                }
            } while (MustLoop);
        }
        else
        {
            pMTP = (tag_stMultiTextureParameters*)((char*)ppP[0] + 0xA0);
            do
            {
                MustLoop = 0;
                if (m_ppRefs[refindex]->m_uIndexInList == i)
                {
                    if (m_ppRefs[refindex]->m_uRefType == 1)
                    {
                        printf("C_Sdl::Preprocess -> Matrix reference not found !!\n");
                    }
                    else if (m_ppRefs[refindex]->m_uRefType == 2)
                    {
                        ((C_SdlRef_TextureOffset*)m_ppRefs[refindex])->m_fpOffsetU = (int)&pMTP->fTexture0UOffset;
                        ((C_SdlRef_TextureOffset*)m_ppRefs[refindex])->m_fpOffsetV = (int)&pMTP->fTexture0VOffset;
                    }
                    else if (m_ppRefs[refindex]->m_uRefType == 4)
                    {
                        C_SdlRef_FogParameters* pFogRef;
                        unsigned int* pFogColorSearcher;

                        pFogRef = (C_SdlRef_FogParameters*)m_ppRefs[refindex];
                        pFogColorSearcher = (unsigned int*)ppP[0];
                        while (*pFogColorSearcher != 0x563412)
                            pFogColorSearcher--;
                        pFogRef->m_pDestFogColor = (int)pFogColorSearcher;
                        pFogRef->m_pDestFogStart = (int)&ppP[0]->fFogLinearStart;
                        pFogRef->m_pDestFogEnd = (int)&ppP[0]->fFogLinearEnd;
                    }
                    refindex++;
                    MustLoop = 1;
                    if (refindex == m_NbRefs)
                        return;
                }
            } while (MustLoop);
        }
        ppP += 2;
    }

    for (i = 0; i < m_NbRefs; i++)
    {
        switch (m_ppRefs[i]->m_uRefType)
        {
        case 1:
        case 0x10:
        case 0x20:
            if (!m_ppRefs[i]->m_vpDestinationPointer)
            {
                delete m_ppRefs[i];
                m_ppRefs[i] = NULL;
            }
            break;
        case 8:
            if (!m_ppRefs[i]->m_vpDestinationPointer || !((C_SdlRef_TextureMatrix*)m_ppRefs[i])->m_fpOffsetU || !((C_SdlRef_TextureMatrix*)m_ppRefs[i])->m_fpOffsetV)
            {
                delete m_ppRefs[i];
                m_ppRefs[i] = NULL;
            }
            break;
        case 2:
            if (!((C_SdlRef_TextureOffset*)m_ppRefs[i])->m_fpOffsetU || !((C_SdlRef_TextureOffset*)m_ppRefs[i])->m_fpOffsetV)
            {
                delete m_ppRefs[i];
                m_ppRefs[i] = NULL;
            }
            break;
        case 4:
        {
            C_SdlRef_FogParameters* pFogRef = (C_SdlRef_FogParameters*)m_ppRefs[i];
            if (!pFogRef->m_pDestFogColor || !pFogRef->m_pDestFogStart || !pFogRef->m_pDestFogEnd)
            {
                delete m_ppRefs[i];
                m_ppRefs[i] = NULL;
            }
            break;
        }
        }
    }

    j = 0;
    for (i = 0; i < m_NbRefs;)
    {
        if (i != j && m_ppRefs[i])
        {
            printf("\n\nNON VALID REFERENCE : MUST BE A PS2GL MEMORY PROBLEM !!!\n\n");
            m_ppRefs[j] = m_ppRefs[i];
            j++;
            i++;
        }
        else if (m_ppRefs[i] == NULL)
        {
            i++;
        }
        else
        {
            i++;
            j++;
        }
    }
    m_NbRefs = j;
}

void C_Sdl::ProcessAllRefs(void)
{
    unsigned int i;

    if (m_bIsBlinking || m_bNoInterpolation || GLI_g_NO_INTERPOLATION_FOR_NEXT_FRAME)
    {
        if (GLI_g_bInterpol)
        {
            GLI_g_SDLIsBlinking = m_bIsBlinking;
            for (i = 0; i < m_NbRefs; i++)
            {
                if (m_ppRefs[i]->m_uRefType != 4)
                    m_ppRefs[i]->ProcessNoInterpol();
            }
        }
        else
        {
            for (i = 0; i < m_NbRefs; i++)
            {
                if (m_ppRefs[i]->m_uRefType != 4)
                    m_ppRefs[i]->Process();
            }
            m_bNoInterpolation = 0;
        }
        GLI_g_SDLIsBlinking = 0;
    }
    else
    {
        if (GLI_g_bInterpol)
        {
            if (m_LastFrameInterpolated != GLI_g_FrameNumber)
            {
                for (i = 0; i < m_NbRefs; i++)
                {
                    if (m_ppRefs[i]->m_uRefType != 4)
                        m_ppRefs[i]->ProcessWithInterpol();
                }
                m_LastFrameInterpolated = GLI_g_FrameNumber;
            }
        }
        else
        {
            for (i = 0; i < m_NbRefs; i++)
            {
                if (m_ppRefs[i]->m_uRefType != 4)
                    m_ppRefs[i]->Process();
            }
        }
    }
}

void C_Sdl::UpdateFogs(void)
{
    unsigned int FogColor;
    float FogStart;
    float FogEnd;
    C_SdlRef** ppRefs;
    C_SdlRef* pRef;
    unsigned int i;

    FogColor = GLI_g_CurrentSDLFogColor;
    FogStart = GLI_g_OOStartMinusEnd;
    FogEnd = g_fFogEnd;
    ppRefs = m_ppRefs;

    if (!GLI_BIG_GLOBALS_xFogIsOn)
    {
        FogStart = 2000.0f;
        FogEnd = -0.001f;
        FogColor = 0;
    }
    for (i = m_NbRefs; i; i--, ppRefs++)
    {
        pRef = *ppRefs;
        if (pRef->m_uRefType == 4 && ((C_SdlRef_FogParameters*)pRef)->m_pDestFogColor)
        {
            *(unsigned int*)((C_SdlRef_FogParameters*)pRef)->m_pDestFogColor = FogColor;
            *(float*)((C_SdlRef_FogParameters*)*ppRefs)->m_pDestFogStart = FogStart;
            *(float*)((C_SdlRef_FogParameters*)*ppRefs)->m_pDestFogEnd = FogEnd;
        }
    }
}

void C_Sdl::Start(void)
{
    unsigned char zTst;

    g_PS2glContext.bPointLighting = 0;
    g_PS2glContext.uiBoundingSphereBits = 10;
    if ((g_PS2glContext.uiDmaOmitDataBits & 0x600) != 0x200) { *g_PS2glContext.pnColorMatMasks |= 0x200; *g_PS2glContext.pnColorMatMasks &= ~0x100; } g_PS2glContext.uiDmaOmitDataBits = 0x341;
    g_PS2glContext.usDontUpdateBits = 0;
    g_PS2glContext.eClippingFunction = 3;
    g_PS2glContext.uiFastPathBits = 1;
    g_PS2glContext.uiStaticDisplayListBits &= 0xFF000000; g_PS2glContext.uiStaticDisplayListBits |= 0x103;
    g_fBSMultiplicator = GLI_g_fBSMultiplicatorMap;

    GLI_DRV_vSetCommonGLRenderStates();
    g_PS2glContext.nLightBits &= ~0x400;
    PS2glDepthMask(1);
    g_PS2glContext.nEnableBits |= 0x800; g_gsContext.TEST_1.ZTE = 1; g_gsContext.ModFlgs.TEST_1_Modified = 1; zTst = 1; switch (g_PS2glContext.eDepthFunc) { case 0x200: zTst = 0; break; case 0x207: zTst = 1; break; case 0x203: zTst = 2; break; case 0x201: zTst = 3; break; case 0x202: case 0x204: case 0x205: case 0x206: break; } g_gsContext.TEST_1.ZTST = zTst; g_gsContext.ModFlgs.TEST_1_Modified = 1;
    PS2glDepthMask(1);
    g_PS2glContext.nEnableBits |= 0x400; g_gsContext.TEST_1.ATE = 1; g_gsContext.ModFlgs.TEST_1_Modified = 1;
    PS2glAlphaFunc(0x204, 0.1f);
    g_PS2glContext.nEnableBits &= ~0x100; g_gsContext.PRMODE.ABE = 0 & 1; g_gsContext.ModFlgs.PRMODE_Modified = 1;

    PS2GL_g_DontReallocSDLs = 0;
    PS2GL_SDL_DataBufferToUse = 0;

    m_DisplayList = PS2glGenLists(1);
    PS2glNewList(m_DisplayList, 0x1300);

    if (GLI_g_ChristianSlaterMode)
    {
        PS2glTexParameteri(0xde1, 0x2800, 0x2600);
        PS2glTexParameteri(0xde1, 0x2801, 0x2600);
        PS2glTexParameteri(0xde1, 0x2800, 0x2600);
        PS2glTexParameteri(0xde1, 0x2801, 0x2600);
    }
    else
    {
        PS2glTexParameteri(0xde1, 0x2800, 0x2601);
        PS2glTexParameteri(0xde1, 0x2801, 0x2701);
    }
}

void C_CharacterSdl::Start(void)
{
    unsigned char zTst;

    g_PS2glContext.bPointLighting = 0;
    g_PS2glContext.uiBoundingSphereBits = 2;
    if ((g_PS2glContext.uiDmaOmitDataBits & 0x600) != 0x600) { *g_PS2glContext.pnColorMatMasks |= 0x200; *g_PS2glContext.pnColorMatMasks |= 0x100; } g_PS2glContext.uiDmaOmitDataBits = 0x644;
    g_PS2glContext.usDontUpdateBits = 0;
    g_PS2glContext.eClippingFunction = 3;
    g_PS2glContext.uiFastPathBits = 1;
    g_PS2glContext.uiStaticDisplayListBits &= 0xFF000000; g_PS2glContext.uiStaticDisplayListBits |= 0x103;
    g_fBSMultiplicator = GLI_g_fBSMultiplicatorActor;

    g_PS2glContext.uiStaticDisplayListMaxSize = m_SDL_InitSize;
    if (m_bReduce)
    {
        PS2GL_g_DontReallocSDLs = 0;
    }
    else
    {
        PS2GL_g_DontReallocSDLs = 1;
    }
    if (m_SDL_InitSize == 500)
    {
        PS2GL_SDL_DataBufferToUse = 0x70000000;
    }
    else
    {
        PS2GL_SDL_DataBufferToUse = PS2GL_SDL_DataBuffer;
    }

    GLI_DRV_vSetCommonGLRenderStates();
    g_PS2glContext.nLightBits &= ~0x400;
    PS2glDepthMask(1);
    g_PS2glContext.nEnableBits |= 0x800; g_gsContext.TEST_1.ZTE = 1; g_gsContext.ModFlgs.TEST_1_Modified = 1; zTst = 1; switch (g_PS2glContext.eDepthFunc) { case 0x200: zTst = 0; break; case 0x207: zTst = 1; break; case 0x203: zTst = 2; break; case 0x201: zTst = 3; break; case 0x202: case 0x204: case 0x205: case 0x206: break; } g_gsContext.TEST_1.ZTST = zTst; g_gsContext.ModFlgs.TEST_1_Modified = 1;
    PS2glDepthMask(1);
    g_PS2glContext.nEnableBits |= 0x400; g_gsContext.TEST_1.ATE = 1; g_gsContext.ModFlgs.TEST_1_Modified = 1;
    PS2glAlphaFunc(0x204, 0.1f);
    g_PS2glContext.nEnableBits &= ~0x100; g_gsContext.PRMODE.ABE = 0 & 1; g_gsContext.ModFlgs.PRMODE_Modified = 1;

    m_DisplayList = PS2glGenLists(1);
    PS2glNewList(m_DisplayList, 0x1300);

    if (GLI_g_ChristianSlaterMode)
    {
        PS2glTexParameteri(0xde1, 0x2800, 0x2600);
        PS2glTexParameteri(0xde1, 0x2801, 0x2600);
        PS2glTexParameteri(0xde1, 0x2800, 0x2600);
        PS2glTexParameteri(0xde1, 0x2801, 0x2600);
    }
    else
    {
        PS2glTexParameteri(0xde1, 0x2800, 0x2601);
        PS2glTexParameteri(0xde1, 0x2801, 0x2701);
    }
}

void C_CharacterSdl::PreprocessLighting(HIE_tdstSuperObject_* pSPO)
{
    float coeff;
    float invcoeff;
    char* pNextPointer;
    float (*pMatrix)[4][4];
    tag_stVU1MatriceL* pMatriceLighting;
    tag_stVU1MatriceTinSDL* pMTinSDL;
    tag_stVU1Parameters** ppP;

    ppP = (tag_stVU1Parameters**)m_ppP;
    pMTinSDL = (tag_stVU1MatriceTinSDL*)((char*)ppP[0] + 0x110); pNextPointer = (char*)pMTinSDL + sizeof(tag_stVU1MatriceTinSDL);
    if ((unsigned int)ppP[1] & 0x02000000)
        pNextPointer += 0x70;
    pNextPointer += 0x20;
    pMatriceLighting = (tag_stVU1MatriceL*)pNextPointer;

    if (ppP)
    {
        {
            float (*pNormal)[4];

            pNormal = pMTinSDL->mNormal; pMatrix = (float (*)[4][4])&pSPO->hGlobalMatrix->stTransformMatrix;
            asm {
                lqc2 vf1, 0x0(pMatrix)
                lqc2 vf2, 0x10(pMatrix)
                lqc2 vf3, 0x20(pMatrix)
                sqc2 vf1, 0x0(pNormal)
                sqc2 vf2, 0x10(pNormal)
                sqc2 vf3, 0x20(pNormal)
            }
        }

        if (m_LastFrameUsed >= GLI_g_FrameNumber - 1)
        {
            float* pAmbientDst;
            float (*pColorDst)[4];
            float (*pPositionDst)[4];
            float* pAmbient;
            float (*pColors)[4];
            float (*pPositions)[4];
            int iCoeff;
            int iInvCoeff;

            coeff = 0.4f;
            invcoeff = 0.6f;
            pAmbientDst = ((tag_stVU1Parameters**)m_ppP)[0]->vAmbient; pColorDst = pMatriceLighting->mDiffuseLightColor; pAmbient = GLI_g_AmbientLight; pColors = GLI_g_LightColors; pPositions = GLI_g_LightPositions; pPositionDst = pMatriceLighting->mDiffuseLightPosition;
            iCoeff = *(int*)&coeff; iInvCoeff = *(int*)&invcoeff;
            asm {
                qmtc2 iInvCoeff, vf10
                qmtc2 iCoeff, vf11

                lqc2 vf1, 0x0(pAmbient)
                lqc2 vf2, 0x0(pAmbientDst)

                lqc2 vf3, 0x0(pColors)
                lqc2 vf4, 0x10(pColors)
                lqc2 vf5, 0x20(pColors)
                lqc2 vf6, 0x30(pColors)
                lqc2 vf7, 0x0(pColorDst)
                lqc2 vf8, 0x10(pColorDst)
                lqc2 vf9, 0x20(pColorDst)
                lqc2 vf12, 0x30(pColorDst)

                lqc2 vf13, 0x0(pPositions)
                lqc2 vf14, 0x10(pPositions)
                lqc2 vf15, 0x20(pPositions)
                lqc2 vf16, 0x30(pPositions)
                lqc2 vf17, 0x0(pPositionDst)
                lqc2 vf18, 0x10(pPositionDst)
                lqc2 vf19, 0x20(pPositionDst)
                lqc2 vf20, 0x30(pPositionDst)

                vmulx.xyzw vf1, vf1, vf11x
                vmulx.xyzw vf2, vf2, vf10x
                vmulx.xyzw vf3, vf3, vf11x
                vmulx.xyzw vf7, vf7, vf10x
                vmulx.xyzw vf4, vf4, vf11x
                vmulx.xyzw vf8, vf8, vf10x
                vmulx.xyzw vf5, vf5, vf11x
                vmulx.xyzw vf9, vf9, vf10x
                vmulx.xyzw vf6, vf6, vf11x
                vmulx.xyzw vf12, vf12, vf10x
                vmulx.xyzw vf13, vf13, vf11x
                vmulx.xyzw vf17, vf17, vf10x
                vmulx.xyzw vf14, vf14, vf11x
                vmulx.xyzw vf18, vf18, vf10x
                vmulx.xyzw vf15, vf15, vf11x
                vmulx.xyzw vf19, vf19, vf10x
                vmulx.xyzw vf16, vf16, vf11x
                vmulx.xyzw vf20, vf20, vf10x

                vadd.xyzw vf1, vf1, vf2
                vadd.xyzw vf3, vf3, vf7
                vadd.xyzw vf4, vf4, vf8
                vadd.xyzw vf5, vf5, vf9
                vadd.xyzw vf6, vf6, vf12
                vadd.xyzw vf13, vf13, vf17
                vadd.xyzw vf14, vf14, vf18
                vadd.xyzw vf15, vf15, vf19
                vadd.xyzw vf16, vf16, vf20

                sqc2 vf1, 0x0(pAmbientDst)
                sqc2 vf3, 0x0(pColorDst)
                sqc2 vf4, 0x10(pColorDst)
                sqc2 vf5, 0x20(pColorDst)
                sqc2 vf6, 0x30(pColorDst)
                sqc2 vf13, 0x0(pPositionDst)
                sqc2 vf14, 0x10(pPositionDst)
                sqc2 vf15, 0x20(pPositionDst)
                sqc2 vf16, 0x30(pPositionDst)
            }
            m_LastFrameUsed = GLI_g_FrameNumber;
        }
        else
        {
            float* pAmbientDst;
            float (*pColorDst)[4];
            float (*pPositionDst)[4];
            float* pAmbient;
            float (*pColors)[4];
            float (*pPositions)[4];

            m_LastFrameUsed = GLI_g_FrameNumber;
            pAmbientDst = ((tag_stVU1Parameters**)m_ppP)[0]->vAmbient; pColorDst = pMatriceLighting->mDiffuseLightColor; pAmbient = GLI_g_AmbientLight; pColors = GLI_g_LightColors; pPositions = GLI_g_LightPositions; pPositionDst = pMatriceLighting->mDiffuseLightPosition;
            asm {
                lqc2 vf1, 0x0(pAmbient)

                lqc2 vf2, 0x0(pColors)
                lqc2 vf3, 0x10(pColors)
                lqc2 vf4, 0x20(pColors)
                lqc2 vf5, 0x30(pColors)

                lqc2 vf6, 0x0(pPositions)
                lqc2 vf7, 0x10(pPositions)
                lqc2 vf8, 0x20(pPositions)
                lqc2 vf9, 0x30(pPositions)

                sqc2 vf1, 0x0(pAmbientDst)

                sqc2 vf2, 0x0(pColorDst)
                sqc2 vf3, 0x10(pColorDst)
                sqc2 vf4, 0x20(pColorDst)
                sqc2 vf5, 0x30(pColorDst)

                sqc2 vf6, 0x0(pPositionDst)
                sqc2 vf7, 0x10(pPositionDst)
                sqc2 vf8, 0x20(pPositionDst)
                sqc2 vf9, 0x30(pPositionDst)
            }
        }
    }
}

void C_CharacterSdl::PreprocessLightingForCheap(HIE_tdstSuperObject_* pSPO)
{
    float (*pMatrix)[4][4];
    tag_stVU1Parameters** ppP;
    int NbIndices;
    tag_stVU1MatriceTinSDL* pMTinSDL;
    unsigned int uiMask;
    char* pNextPointer;
    tag_stVU1MatriceL* pMatriceLighting;
    unsigned int i;

    NbIndices = (int)(ppP = (tag_stVU1Parameters**)m_DisplayList);
    PS2glGetIntegerv(0xF19, &NbIndices);
    PS2glGetIntegerv(0xF18, (int*)&ppP);

    i = 0;
    while (i < NbIndices)
    {
        uiMask = (unsigned int)ppP[1];
        pNextPointer = (char*)ppP[0] + 0x110;
        pMTinSDL = (tag_stVU1MatriceTinSDL*)pNextPointer;
        pNextPointer += sizeof(tag_stVU1MatriceTinSDL);
        if (uiMask & 0x02000000)
            pNextPointer += 0x70;
        if (uiMask & 0x04000000)
            pNextPointer += 0x90;
        if (uiMask & 0x08000000)
            pNextPointer += 0x20;
        pMatriceLighting = (tag_stVU1MatriceL*)pNextPointer;

        {
            float (*pNormal)[4];

            pMatrix = (float (*)[4][4])&pSPO->hGlobalMatrix->stTransformMatrix; pNormal = pMTinSDL->mNormal;
            asm {
                lqc2 vf1, 0x0(pMatrix)
                lqc2 vf2, 0x10(pMatrix)
                lqc2 vf3, 0x20(pMatrix)
                sqc2 vf1, 0x0(pNormal)
                sqc2 vf2, 0x10(pNormal)
                sqc2 vf3, 0x20(pNormal)
            }
        }
        {
            float* pAmbientDst;
            float (*pColorDst)[4];
            float (*pPositionDst)[4];
            float* pAmbient;
            float (*pColors)[4];
            float (*pPositions)[4];

            pAmbientDst = ppP[0]->vAmbient; pAmbient = GLI_g_AmbientLight; pColors = GLI_g_LightColors; pPositions = GLI_g_LightPositions;
            pPositionDst = pMatriceLighting->mDiffuseLightPosition; pColorDst = pMatriceLighting->mDiffuseLightColor;
            asm {
                lqc2 vf1, 0x0(pAmbient)

                lqc2 vf2, 0x0(pColors)
                lqc2 vf3, 0x10(pColors)
                lqc2 vf4, 0x20(pColors)
                lqc2 vf5, 0x30(pColors)

                lqc2 vf6, 0x0(pPositions)
                lqc2 vf7, 0x10(pPositions)
                lqc2 vf8, 0x20(pPositions)
                lqc2 vf9, 0x30(pPositions)

                sqc2 vf1, 0x0(pAmbientDst)

                sqc2 vf2, 0x0(pColorDst)
                sqc2 vf3, 0x10(pColorDst)
                sqc2 vf4, 0x20(pColorDst)
                sqc2 vf5, 0x30(pColorDst)

                sqc2 vf6, 0x0(pPositionDst)
                sqc2 vf7, 0x10(pPositionDst)
                sqc2 vf8, 0x20(pPositionDst)
                sqc2 vf9, 0x30(pPositionDst)
            }
        }
        ppP += 2;
        i++;
    }
}

void C_Sdl::End(void)
{
    tagListData** ppListData;

    PS2glDisable(0xB44);
    PS2glEnable(0xBE2);
    PS2glBlendFunc(0x302, 0x303);
    PS2glDepthMask(1);
    PS2glEnable(0xB71);
    PS2glDisable(0xBE2);
    PS2glDisable(0xBC0);
    PS2glDisable(0xB50);
    g_PS2glContext.bPointLighting = 0;
    PS2glEndList();
    g_PS2glContext.usDontUpdateBits = 0;
    g_PS2glContext.uiStaticDisplayListBits &= 0xFF000000;
    g_PS2glContext.uiBoundingSphereBits = 0;
    if (g_PS2glContext.uiDmaOmitDataBits & 0x600) { *g_PS2glContext.pnColorMatMasks &= ~0x200; *g_PS2glContext.pnColorMatMasks &= ~0x100; } g_PS2glContext.uiDmaOmitDataBits = 0;
    g_fBSMultiplicator = GLI_g_fBSMultiplicatorMap;
    if (g_PS2glContext.uiDmaOmitDataBits & 0x600) { *g_PS2glContext.pnColorMatMasks &= ~0x200; *g_PS2glContext.pnColorMatMasks &= ~0x100; } g_PS2glContext.uiDmaOmitDataBits = 0;
    g_PS2glContext.uiBoundingSphereBits = 0;
    g_PS2glContext.eClippingFunction = 3;
    PS2GL_g_DontReallocSDLs = 0;
    PS2GL_SDL_DataBufferToUse = 0;
    ppListData = (tagListData**)PS2glSearchList(m_DisplayList);
    m_pListData = *ppListData;
    if (m_pListData == NULL)
        printf("Houla NULL LIST !!!\n");
}

void C_Sdl::Draw(int bProcessRefs)
{
    /* Permuter-found: the mask assigned inside the &= expression gives retail's register allocation. */
    unsigned int uiMask;

    if (!m_pListData)
        return;

    if (bProcessRefs)
        fn_vAddSdlToProcessLater(this);

    if (!SDL_g_OptimizedSDC || !SDL_g_HasDrawn)
    {
        GLI_g_ProjectionMode = 2;
        GLI_vInitGLProjectionMatrix();
        PS2glMatrixMode(0x1700);
        if (GLI_g_MatricesInterpolationTime[SCT_g_DrawingMirrored] == GLI_g_FrameNumber)
        {
            if (SCT_g_DrawingMirrored)
                PS2glLoadMatrixf(&GLI_g_SDL_pInterpolatedCameraMatrixMirror[0][0]);
            else
                PS2glLoadMatrixf(&GLI_g_SDL_pInterpolatedCameraMatrix[0][0]);
        }
        else
        {
            if (SCT_g_DrawingMirrored)
            {
                PS2_M_vMulMatrixColumnsByVector((float (*)[4])(GLI_BIG_GLOBALS_gs_st_CameraMatrix + 0x10), GLI_g_NegVect, GLI_g_SDL_pInterpolatedCameraMatrixMirror); GLI_g_SDL_pInterpolatedCameraMatrixMirror[3][3] = 1.0f;
                InterpolAndSaveCameraMatrix(SCT_g_DrawingMirrored);
                PS2glLoadMatrixf(&GLI_g_SDL_pInterpolatedCameraMatrixMirror[0][0]);
            }
            else
            {
                PS2_M_vMulMatrixColumnsByVector((float (*)[4])(GLI_BIG_GLOBALS_gs_st_CameraMatrix + 0x10), GLI_g_NegVect, GLI_g_SDL_pInterpolatedCameraMatrix); GLI_g_SDL_pInterpolatedCameraMatrix[3][3] = 1.0f;
                InterpolAndSaveCameraMatrix(SCT_g_DrawingMirrored);
                PS2glLoadMatrixf(&GLI_g_SDL_pInterpolatedCameraMatrix[0][0]);
            }
        }

        g_PS2glContext.nTextureEnableBits |= g_PS2glContext.iCurTextureSet == 0 ? 2 : 0x200; g_gsContext.PRMODE.TME = 1; g_gsContext.ModFlgs.PRMODE_Modified = 1;
        g_PS2glContext.nEnableBits &= (uiMask = ~0x100); g_gsContext.PRMODE.ABE = 0 & 1; g_gsContext.ModFlgs.PRMODE_Modified = 1;
        PS2glSetGsRegister(0x42, 0x80000000a8, 0);
        g_PS2glContext.nLightBits &= ~0x400;
        GLI_vClearSendMatStates();
        SetFogc();

        if (GLI_g_ChristianSlaterMode)
        {
            PS2glTexParameteri(0xde1, 0x2800, 0x2600);
            PS2glTexParameteri(0xde1, 0x2801, 0x2600);
            PS2glTexParameteri(0xde1, 0x2800, 0x2600);
            PS2glTexParameteri(0xde1, 0x2801, 0x2600);
        }
        else
        {
            PS2glTexParameteri(0xde1, 0x2800, 0x2601);
            PS2glTexParameteri(0xde1, 0x2801, 0x2701);
        }

        g_PS2glContext.usDontUpdateBits = 0;
        g_PS2glContext.eClippingFunction = 3;
        g_PS2glContext.uiFastPathBits = 1;
        if (g_PS2glContext.uiDmaOmitDataBits & 0x600) { *g_PS2glContext.pnColorMatMasks &= ~0x200; *g_PS2glContext.pnColorMatMasks &= ~0x100; } g_PS2glContext.uiDmaOmitDataBits = 0;
        g_PS2glContext.uiStaticDisplayListBits &= 0xFF000000;
        PS2glColorMask(1, 1, 1, 1);
    }

    PS2glCallSDL(m_pListData);

    if (!SDL_g_OptimizedSDC || !SDL_g_HasDrawn)
    {
        GLI_vAddMatriceOutSDL();
        SDL_g_HasDrawn = 1;
        g_PS2glContext.uiStaticDisplayListBits &= 0xFF000000; g_PS2glContext.uiStaticDisplayListBits |= 0x7000;
    }
}

void C_Sdl::StealthDestroy(void)
{
    unsigned int i;

    if (m_NbReservedRefs)
    {
        for (i = 0; i < m_NbRefs; i++)
        {
            if (m_ppRefs[i])
            {
                delete m_ppRefs[i];
                m_ppRefs[i] = NULL;
            }
        }
        PS2glLiberator(m_ppRefs);
        m_ppRefs = NULL;
    }
    m_NbReservedRefs = 0;
    m_NbRefs = 0;
    if (m_DisplayList)
    {
        MyglDeleteLists(m_DisplayList);
        impPS2glPartialDeleteLists(m_DisplayList);
        m_DisplayList = 0;
        m_pListData = 0;
        m_SDL_Size = 0;
    }
}

void GLI_vSetOptimizedSDC(int flag)
{
    if (flag == 1)
    {
        SDL_g_OptimizedSDC = 1;
        SDL_g_HasDrawn = 0;
    }
    else
    {
        SDL_g_HasDrawn = 0;
        g_PS2glContext.uiBoundingSphereBits = 0; SDL_g_OptimizedSDC = 0;
        if (g_PS2glContext.uiDmaOmitDataBits & 0x600) { *g_PS2glContext.pnColorMatMasks &= ~0x200; *g_PS2glContext.pnColorMatMasks &= ~0x100; } g_PS2glContext.uiDmaOmitDataBits = 0;
        g_PS2glContext.uiStaticDisplayListBits &= 0xFF000000;
        GLI_vClearSendMatStates();
        PS2glMatrixMode(0x1700);
        PS2glLoadIdentity();
    }
}

extern "C" void GLIPS2_vRecurseRemoveInterpolationForSPOs(HIE_tdstSuperObject_* _hLinkedSpo, C_Sdl* pOpaqueSDL, C_Sdl* pTranspSDL)
{
    HIE_tdstSuperObject_* hChild;
    HIE_tdstSuperObject_* hSub;
    C_SdlRef_LocalMatrix* pRef;
    unsigned int i;
    unsigned int j;

    /* The retail compiles the early exit as a branch to the function-end
     * label (the alignment nop in front of the epilogue is part of the
     * label), which a plain 'return' does not reproduce. */
    if (_hLinkedSpo == NULL) goto end;

    if (pTranspSDL != NULL && pTranspSDL->m_NbReservedRefs) { for (i = 0; i < pTranspSDL->m_NbRefs; i++) { if (pTranspSDL->m_ppRefs[i] && pTranspSDL->m_ppRefs[i]->m_uRefType == 1) { pRef = (C_SdlRef_LocalMatrix*)pTranspSDL->m_ppRefs[i]; if (pRef->m_vpOriginPointer == (int)_hLinkedSpo) pRef->m_bNoInterpolation = 1; } } }

    if (pOpaqueSDL != NULL && pOpaqueSDL->m_NbReservedRefs) { for (j = 0; j < pOpaqueSDL->m_NbRefs; j++) { if (pOpaqueSDL->m_ppRefs[j] && pOpaqueSDL->m_ppRefs[j]->m_uRefType == 1) { pRef = (C_SdlRef_LocalMatrix*)pOpaqueSDL->m_ppRefs[j]; if (pRef->m_vpOriginPointer == (int)_hLinkedSpo) pRef->m_bNoInterpolation = 1; } } }

    hChild = _hLinkedSpo->hFirstElementDyn; while (hChild != NULL) {
        /* The redundant inner test reproduces the retail's extra branch at
         * the loop head. */
        if (hChild != NULL) { if (pTranspSDL != NULL) pTranspSDL->RemoveSPOInterpol(hChild); if (pOpaqueSDL != NULL) pOpaqueSDL->RemoveSPOInterpol(hChild); hSub = hChild->hFirstElementDyn; while (hSub != NULL) { GLIPS2_vRecurseRemoveInterpolationForSPOs(hSub, pOpaqueSDL, pTranspSDL); hSub = hSub->hNextBrotherDyn; } }
        hChild = hChild->hNextBrotherDyn; }
end:
    return;
}

void GLIPS2_vSetNoInterpolationForSPO(HIE_tdstSuperObject_* _hLinkedSpo)
{
    C_Sdl* pOpaqueSDL;
    C_Sdl* pTranspSDL;
    SECT_tdstSector_* hSectorObject;
    HIE_tdstSuperObject_* hFatherSpo;
    HIE_tdstSuperObject_* hChild;

    hFatherSpo = _hLinkedSpo;
    while (hFatherSpo && hFatherSpo->ulTypeOfLinkedObject != 4)
        hFatherSpo = hFatherSpo->hFatherDyn;

    if (!hFatherSpo) return;
    if (hFatherSpo->ulTypeOfLinkedObject != 4) return;
    hSectorObject = hFatherSpo->hLinkedObject.p_stSector;
    pOpaqueSDL = (C_Sdl*)hSectorObject->glOpaqueDisplayList; pTranspSDL = (C_Sdl*)hSectorObject->glTransparentDisplayList;
    if (_hLinkedSpo) { if (pTranspSDL) pTranspSDL->RemoveSPOInterpol(_hLinkedSpo); if (pOpaqueSDL) pOpaqueSDL->RemoveSPOInterpol(_hLinkedSpo); for (hChild = _hLinkedSpo->hFirstElementDyn; hChild; hChild = hChild->hNextBrotherDyn) GLIPS2_vRecurseRemoveInterpolationForSPOs(hChild, pOpaqueSDL, pTranspSDL); }
}

void GLI_vPrintSDLStatsBefore(void)
{
    printf("Before Freeing SDLs : %d SDLs, %d InstanceLists\n", GLI_g_NbSDLs, GLI_g_InstanceLists);
}

void GLI_vPrintSDLStatsAfter(void)
{
    printf("After Freeing SDLs : %d SDLs, %d InstanceLists\n", GLI_g_NbSDLs, GLI_g_InstanceLists);
}

CSpriteController::CSpriteController(unsigned int MaxNbSprites)
{
    MaxNbSprites = (MaxNbSprites + 15) & ~15;
    m_MaxNbSpritesVertices = MaxNbSprites * 4;
    m_SpBufferVP[0] = (float(*)[4])PS2glAllocator64(m_MaxNbSpritesVertices * sizeof(float[4]));
    m_SpBufferVP[1] = (float(*)[4])PS2glAllocator64(m_MaxNbSpritesVertices * sizeof(float[4]));
    m_SpBufferVC[0] = (int*)PS2glAllocator64(m_MaxNbSpritesVertices * sizeof(int));
    m_SpBufferVC[1] = (int*)PS2glAllocator64(m_MaxNbSpritesVertices * sizeof(int));
    m_SpBufferVT[0] = (int*)PS2glAllocator64(m_MaxNbSpritesVertices * sizeof(int));
    m_SpBufferVT[1] = (int*)PS2glAllocator64(m_MaxNbSpritesVertices * sizeof(int));
    m_CurrentFrame = 0;
    m_NbVertices = 0;
    m_CurrentVP = NULL;
    m_CurrentVC = 0;
    m_CurrentVT = 0;
    m_CurrentSpriteListIndex = -1;
    m_pCurrentMaterial = NULL;
    m_CurrentSpriteType = 0;
    m_pCurrentTexture = NULL;
    m_pCurrentAnimTexture = NULL;
    if (!m_SpBufferVP[0] || !m_SpBufferVP[1] || !m_SpBufferVC[0] || !m_SpBufferVC[1] || !m_SpBufferVT[0] || !m_SpBufferVT[1])
    {
        printf("!!! Couldn't allocate sprite buffers !!!\n");
        while (1);
    }
}
