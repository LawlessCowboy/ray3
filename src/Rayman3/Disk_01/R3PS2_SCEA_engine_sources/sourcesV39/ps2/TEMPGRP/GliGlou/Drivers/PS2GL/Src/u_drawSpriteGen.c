/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\Drivers\PS2GL\Src\u_drawSpriteGen.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct GLI_tdstAnimatedTextureNode_ GLI_tdstAnimatedTextureNode_;
typedef struct tag_GLtexture_image tag_GLtexture_image;
typedef struct ISI_tdstColor_ ISI_tdstColor_;
typedef struct _sceDmaTag _sceDmaTag;
typedef struct anon_0 anon_0;
typedef struct GEO_tdstElementIndexedTriangles_ GEO_tdstElementIndexedTriangles_;
typedef struct anon_1 anon_1;
typedef struct anon_2 anon_2;
typedef struct GLI_tdstTexture_ GLI_tdstTexture_;
typedef struct GEO_tdstTripledIndex_ GEO_tdstTripledIndex_;
typedef struct MTH4D_tdstVector_ MTH4D_tdstVector_;
typedef struct MTH4D_tdstMatrix_ MTH4D_tdstMatrix_;
typedef struct MAT_tdstTransformation_ MAT_tdstTransformation_;
typedef struct GEO_tdstColor_ GEO_tdstColor_;
typedef struct anon_32 anon_32;
typedef struct anon_36 anon_36;
typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct J_ParticleSprite_ J_ParticleSprite_;
typedef struct tagGLprimbuf tagGLprimbuf;
typedef struct anon_3 anon_3;
typedef struct tagListNodeSingle tagListNodeSingle;
typedef struct tagGLlistpool tagGLlistpool;
typedef struct anon_4 anon_4;
typedef struct tag_GLtexture tag_GLtexture;
typedef struct anon_5 anon_5;
typedef struct anon_6 anon_6;
typedef struct tagListNode tagListNode;
typedef struct anon_7 anon_7;
typedef struct tag_GLtexture_set tag_GLtexture_set;
typedef struct anon_14 anon_14;
typedef struct anon_20 anon_20;
typedef struct anon_25 anon_25;
typedef struct anon_19 anon_19;
typedef struct tagGsLoadImage tagGsLoadImage;
typedef struct anon_16 anon_16;
typedef struct anon_34 anon_34;
typedef struct anon_41 anon_41;
typedef struct anon_29 anon_29;
typedef struct anon_35 anon_35;
typedef struct anon_23 anon_23;
typedef struct tagGsSetTex tagGsSetTex;
typedef struct tagGLtexname tagGLtexname;
typedef struct tagGLtexblock tagGLtexblock;
typedef struct tagGLtexindex tagGLtexindex;
typedef struct tag_GLlight tag_GLlight;
typedef struct tag_GLmaterial tag_GLmaterial;
typedef struct tagGLArrayInfo tagGLArrayInfo;
typedef struct tagGLcontext tagGLcontext;
typedef struct anon_8 anon_8;
typedef struct MTH3D_tdstVector_ MTH3D_tdstVector_;
typedef struct anon_9 anon_9;
typedef union anon_10 anon_10;
typedef struct anon_11 anon_11;
typedef struct J_New_ParticleFace_ J_New_ParticleFace_;
typedef struct anon_12 anon_12;
typedef struct anon_13 anon_13;
typedef struct anon_15 anon_15;
typedef struct anon_17 anon_17;
typedef struct GLD_tdstViewportAttributes_ GLD_tdstViewportAttributes_;
typedef struct GLI_SpecificPS2GL_Structure_ GLI_SpecificPS2GL_Structure_;
typedef struct anon_18 anon_18;
typedef struct anon_21 anon_21;
typedef struct tagstVIFCode tagstVIFCode;
typedef struct anon_22 anon_22;
typedef union unFunction unFunction;
typedef struct tagGLlistnode tagGLlistnode;
typedef struct tagGLlistcalls tagGLlistcalls;
typedef struct anon_24 anon_24;
typedef struct ACP_tdst2DUVValues_ ACP_tdst2DUVValues_;
typedef struct anon_26 anon_26;
typedef struct anon_27 anon_27;
typedef struct tagGLlistdatas tagGLlistdatas;
typedef struct GLI_tdst2DVertex_ GLI_tdst2DVertex_;
typedef struct anon_28 anon_28;
typedef struct tagsceGsReg tagsceGsReg;
typedef struct anon_30 anon_30;
typedef struct tagListData tagListData;
typedef struct anon_42 anon_42;
typedef struct anon_38 anon_38;
typedef struct anon_37 anon_37;
typedef struct anon_31 anon_31;
typedef struct anon_33 anon_33;
typedef struct anon_40 anon_40;
typedef struct anon_39 anon_39;
typedef struct tagGScontext tagGScontext;
typedef struct J_ParticleFace_ J_ParticleFace_;
typedef struct GLI_tdstCamera_ GLI_tdstCamera_;

typedef enum MAT_tdeTranformationType_ {
    MAT_eTransform_Uninitialized = 0,
    MAT_eTransform_Identity = 1,
    MAT_eTransform_Translation = 2,
    MAT_eTransform_Zoom = 3,
    MAT_eTransform_Scale = 4,
    MAT_eTransform_Rotation = 5,
    MAT_eTransform_RotationZoom = 6,
    MAT_eTransform_RotationScale = 7,
    MAT_eTransform_ComplexRotationScale = 8,
    MAT_eTransform_Undefined = 9,
} MAT_tdeTranformationType_;

struct GLI_tdstAnimatedTextureNode_ {
    GLI_tdstTexture_* p_stTexture; /* +0x0 */
    float xDisplayTime; /* +0x4 */
    GLI_tdstAnimatedTextureNode_* p_stNextDisplayNode; /* +0x8 */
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

struct ISI_tdstColor_ {
    short xRed; /* +0x0 */
    short xGreen; /* +0x2 */
    short xBlue; /* +0x4 */
    short xAlpha; /* +0x6 */
};

struct _sceDmaTag {
    unsigned short qwc; /* +0x0 */
    unsigned char mark; /* +0x2 */
    unsigned char id; /* +0x3 */
    _sceDmaTag* next; /* +0x4 */
    unsigned int p[2]; /* +0x8 */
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

struct GEO_tdstElementIndexedTriangles_ {
    GLI_tdstMaterial_* hVisualMaterial; /* +0x0 */
    short xNbFaces; /* +0x4 */
    short xNbElementUV; /* +0x6 */
    short xNbUVStages; /* +0x8 */
    GEO_tdstTripledIndex_* d_stListOfFacesTripled; /* +0xc */
    GEO_tdstTripledIndex_* d_stListOfFacesTripledIndexUV; /* +0x10 */
    MTH3D_tdstVector_* d_stListOfFacesNormals; /* +0x14 */
    ACP_tdst2DUVValues_* d_stListOfElementUV; /* +0x18 */
    GEO_tdstTripledIndex_* d_stListOfFacesEdges; /* +0x1c */
    GEO_tdstTripledIndex_* d_stListOfFacesAdjacent; /* +0x20 */
    int d_stListOfIndexUsedByThisElement; /* +0x24 */
    short xNumberOfIndexsUsed; /* +0x28 */
    short xIndexOfParallelBox; /* +0x2a */
    unsigned int glDisplayList; /* +0x2c */
    int p_xSpecialValue; /* +0x30 */
    unsigned char bVisibleInPortal; /* +0x34 */
    unsigned int pVertexArrays[4]; /* +0x38 */
};

struct anon_1 {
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

struct GLI_tdstTexture_ {
    int bIsAvailable; /* +0x0 */
    int lTextureQuality; /* +0x4 */
    int p_vBitMap; /* +0x8 */
    int p_vColorTable; /* +0xc */
    int p_stSpecParam; /* +0x10 */
    int lTextureCaps; /* +0x14 */
    unsigned short lHeight; /* +0x18 */
    unsigned short lWidth; /* +0x1a */
    unsigned short lRealHeight; /* +0x1c */
    unsigned short lRealWidth; /* +0x1e */
    float fAddU; /* +0x20 */
    float fAddV; /* +0x24 */
    int lIncrementIsEnable; /* +0x28 */
    unsigned int lChromakeyColorRGBA; /* +0x2c */
    unsigned int ulBlendColorRGBA; /* +0x30 */
    int lNumberOfLod; /* +0x34 */
    unsigned int lCompressionCounter; /* +0x38 */
    unsigned int lTypeOfCompression; /* +0x3c */
    unsigned int lTypeOfMipMapping; /* +0x40 */
    GLI_tdstTexture_* p_TextureOfSubstitution; /* +0x44 */
    unsigned char ucBilinearMode; /* +0x48 */
    unsigned char ucCylingMode; /* +0x49 */
    char a255_cFileName[128]; /* +0x4a */
};

struct GEO_tdstTripledIndex_ {
    short a3_xIndex[3]; /* +0x0 */
};

struct MTH4D_tdstVector_ {
    float xX; /* +0x0 */
    float xY; /* +0x4 */
    float xZ; /* +0x8 */
    float xW; /* +0xc */
} __attribute__((aligned(16)));

struct MTH4D_tdstMatrix_ {
    MTH4D_tdstVector_ stCol_0; /* +0x0 */
    MTH4D_tdstVector_ stCol_1; /* +0x10 */
    MTH4D_tdstVector_ stCol_2; /* +0x20 */
    MTH4D_tdstVector_ stCol_3; /* +0x30 */
};

struct MAT_tdstTransformation_ {
    MAT_tdeTranformationType_ eType; /* +0x0 */
    unsigned char _extractor_padding_00[12]; /* implicitly added by extractor; +0x4..0xf */
    MTH4D_tdstMatrix_ stTransformMatrix; /* +0x10 */
    MTH4D_tdstVector_ stScaleVector; /* +0x50 */
};

struct GEO_tdstColor_ {
    float xR; /* +0x0 */
    float xG; /* +0x4 */
    float xB; /* +0x8 */
    float xA; /* +0xc */
};

struct anon_32 {
    float stMat[2][2]; /* +0x0 */
    float stTrans[2]; /* +0x10 */
};

struct anon_36 {
    GLI_tdstTexture_* pst_Texture; /* +0x0 */
    char c_Operator; /* +0x4 */
    char c_ColorOperator; /* +0x5 */
    char c_UVSource; /* +0x6 */
    char c_Flags; /* +0x7 */
    unsigned int ulTextureProperties; /* +0x8 */
    anon_32 st_UVStaticPos; /* +0xc */
    anon_32 st_UVDynamicPos; /* +0x24 */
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
    anon_36 a_stMultiMaterial[4]; /* +0x88 */
};

struct J_ParticleSprite_ {
    float Pos[4]; /* +0x0 */
    float Color[4]; /* +0x10 */
    float FaceNormal[4]; /* +0x20 */
    unsigned int Flags; /* +0x30 */
    unsigned int bFirst; /* +0x34 */
    unsigned int Pad[2]; /* +0x38 */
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

struct anon_3 {
    unsigned long TA0 : 8; /* bit 0, byte +0x0 */
    unsigned long pad08 : 7; /* bit 8, byte +0x0 */
    unsigned long AEM : 1; /* bit 15, byte +0x0 */
    unsigned long pad16 : 16; /* bit 16, byte +0x0 */
    unsigned long TA1 : 8; /* bit 32, byte +0x0 */
    unsigned long pad40 : 24; /* bit 40, byte +0x0 */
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

struct anon_4 {
    unsigned long AC : 1; /* bit 0, byte +0x0 */
    unsigned long pad01 : 63; /* bit 1, byte +0x0 */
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

struct tagListNode {
    tagListNode* pNext; /* +0x0 */
    unsigned int nIndex; /* +0x4 */
    int iSize; /* +0x8 */
    int apData[1]; /* +0xc */
};

struct anon_7 {
    unsigned int R : 8; /* bit 0, byte +0x0 */
    unsigned int G : 8; /* bit 8, byte +0x0 */
    unsigned int B : 8; /* bit 16, byte +0x0 */
    unsigned int A : 8; /* bit 24, byte +0x0 */
    float Q; /* +0x4 */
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

struct anon_19 {
    unsigned long XDR : 2; /* bit 0, byte +0x0 */
    unsigned long pad02 : 62; /* bit 2, byte +0x0 */
};

struct tagGsLoadImage {
    anon_2 gifTag; /* +0x0 */
    anon_14 bitbltbuf; /* +0x10 */
    long bitbltbufaddr; /* +0x18 */
    anon_20 trxpos; /* +0x20 */
    long trxposaddr; /* +0x28 */
    anon_25 trxreg; /* +0x30 */
    long trxregaddr; /* +0x38 */
    anon_19 trxdir; /* +0x40 */
    long trxdiraddr; /* +0x48 */
};

struct anon_16 {
    unsigned long pad00; /* +0x0 */
};

struct anon_34 {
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

struct anon_29 {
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
    anon_16 texflush; /* +0x10 */
    long texflushaddr; /* +0x18 */
    anon_34 tex0; /* +0x20 */
    long tex0addr; /* +0x28 */
    anon_41 tex1; /* +0x30 */
    long tex1addr; /* +0x38 */
    anon_29 miptbp1; /* +0x40 */
    long miptbp1addr; /* +0x48 */
    anon_35 miptbp2; /* +0x50 */
    long miptbp2addr; /* +0x58 */
    anon_23 clamp; /* +0x60 */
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
    anon_13* pCurParamBegin; /* +0x5ce8 */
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

struct anon_8 {
    unsigned long FBA : 1; /* bit 0, byte +0x0 */
    unsigned long pad01 : 63; /* bit 1, byte +0x0 */
};

struct MTH3D_tdstVector_ {
    float xX; /* +0x0 */
    float xY; /* +0x4 */
    float xZ; /* +0x8 */
};

struct anon_9 {
    unsigned long CBW : 6; /* bit 0, byte +0x0 */
    unsigned long COU : 6; /* bit 6, byte +0x0 */
    unsigned long COV : 10; /* bit 12, byte +0x0 */
    unsigned long pad22 : 42; /* bit 22, byte +0x0 */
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

struct anon_11 {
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

struct J_New_ParticleFace_ {
    float pPoints[3][4]; /* +0x0 */
    float pColors[3][4]; /* +0x30 */
    float pUVs[3][2]; /* +0x60 */
    unsigned int Pad[2]; /* +0x78 */
};

struct anon_12 {
    unsigned long MSK : 2; /* bit 0, byte +0x0 */
    unsigned long pad02 : 62; /* bit 2, byte +0x0 */
};

struct anon_13 {
    float vObjectBS[4]; /* +0x0 */
    unsigned char bFinalCompile; /* +0x10 */
    unsigned int mode; /* +0x14 */
    tagGLprimbuf* pPrimBuf; /* +0x18 */
};

struct anon_15 {
    unsigned long pad00 : 56; /* bit 0, byte +0x0 */
    unsigned long F : 8; /* bit 56, byte +0x0 */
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

struct anon_18 {
    unsigned long FCR : 8; /* bit 0, byte +0x0 */
    unsigned long FCG : 8; /* bit 8, byte +0x0 */
    unsigned long FCB : 8; /* bit 16, byte +0x0 */
    unsigned long pad24 : 40; /* bit 24, byte +0x0 */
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

struct tagstVIFCode {
    unsigned short IMMEDIATE; /* +0x0 */
    unsigned char NUM; /* +0x2 */
    unsigned char CMD; /* +0x3 */
};

struct anon_22 {
    unsigned int ID; /* +0x0 */
    unsigned int IDMSK; /* +0x4 */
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

struct anon_24 {
    float S; /* +0x0 */
    float T; /* +0x4 */
};

struct ACP_tdst2DUVValues_ {
    float xU; /* +0x0 */
    float xV; /* +0x4 */
};

struct anon_26 {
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

struct anon_27 {
    unsigned int ID; /* +0x0 */
    unsigned int IDMSK; /* +0x4 */
};

struct tagGLlistdatas {
    tagGLlistdatas* pNext; /* +0x0 */
    int apData[3]; /* +0x4 */
};

struct GLI_tdst2DVertex_ {
    float xX; /* +0x0 */
    float xY; /* +0x4 */
    float xOoZ; /* +0x8 */
};

struct anon_28 {
    unsigned long U : 14; /* bit 0, byte +0x0 */
    unsigned long pad14 : 2; /* bit 14, byte +0x0 */
    unsigned long V : 14; /* bit 16, byte +0x0 */
    unsigned long pad30 : 34; /* bit 30, byte +0x0 */
};

struct tagsceGsReg {
    unsigned long DATA; /* +0x0 */
};

struct anon_30 {
    unsigned long CLAMP : 1; /* bit 0, byte +0x0 */
    unsigned long pad01 : 63; /* bit 1, byte +0x0 */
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

struct anon_31 {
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
    anon_28 UV; /* +0x18 */
    anon_38 XYZF2; /* +0x20 */
    anon_37 XYZ2; /* +0x28 */
    anon_34 TEX0_1; /* +0x30 */
    anon_34 TEX0_2; /* +0x38 */
    anon_23 CLAMP_1; /* +0x40 */
    anon_23 CLAMP_2; /* +0x48 */
    anon_15 FOG; /* +0x50 */
    anon_38 XYZF3; /* +0x58 */
    anon_37 XYZ3; /* +0x60 */
    anon_41 TEX1_1; /* +0x68 */
    anon_41 TEX1_2; /* +0x70 */
    anon_0 TEX2_1; /* +0x78 */
    anon_0 TEX2_2; /* +0x80 */
    anon_31 XYOFFSET_1; /* +0x88 */
    anon_31 XYOFFSET_2; /* +0x90 */
    anon_4 PRMODECONT; /* +0x98 */
    anon_1 PRMODE; /* +0xa0 */
    anon_9 TEXCLUT; /* +0xa8 */
    anon_12 SCANMSK; /* +0xb0 */
    anon_29 MIPTBP1_1; /* +0xb8 */
    anon_29 MIPTBP1_2; /* +0xc0 */
    anon_35 MIPTBP2_1; /* +0xc8 */
    anon_35 MIPTBP2_2; /* +0xd0 */
    anon_3 TEXA; /* +0xd8 */
    anon_18 FOGCOL; /* +0xe0 */
    tagsceGsReg TEXFLUSH; /* +0xe8 */
    anon_17 SCISSOR_1; /* +0xf0 */
    anon_17 SCISSOR_2; /* +0xf8 */
    anon_5 ALPHA_1; /* +0x100 */
    anon_5 ALPHA_2; /* +0x108 */
    anon_33 DIMX; /* +0x110 */
    anon_6 DTHE; /* +0x118 */
    anon_30 COLCLAMP; /* +0x120 */
    anon_26 TEST_1; /* +0x128 */
    anon_26 TEST_2; /* +0x130 */
    anon_40 PABE; /* +0x138 */
    anon_8 FBA_1; /* +0x140 */
    anon_8 FBA_2; /* +0x148 */
    anon_21 FRAME_1; /* +0x150 */
    anon_21 FRAME_2; /* +0x158 */
    anon_39 ZBUF_1; /* +0x160 */
    anon_39 ZBUF_2; /* +0x168 */
    anon_14 BITBLTBUF; /* +0x170 */
    anon_20 TRXPOS; /* +0x178 */
    anon_25 TRXREG; /* +0x180 */
    anon_19 TRXDIR; /* +0x188 */
    tagsceGsReg HWREG; /* +0x190 */
    anon_22 SIGNAL; /* +0x198 */
    tagsceGsReg FINISH; /* +0x1a0 */
    anon_27 LABEL; /* +0x1a8 */
    anon_11 ModFlgs; /* +0x1b0 */
    anon_11 GlobalModFlgs; /* +0x1b8 */
    anon_10 PackageBuffer[518]; /* +0x1c0 */
    int iBufCount; /* +0x2220 */
    anon_10* pqCurrent; /* +0x2224 */
    anon_2* pCurTag; /* +0x2228 */
    signed char iRegs; /* +0x222c */
};

struct J_ParticleFace_ {
    float pPoints[3][4]; /* +0x0 */
    float pColors[3][4]; /* +0x30 */
    float pUVs[3][2]; /* +0x60 */
    unsigned int Pad[2]; /* +0x78 */
};

struct GLI_tdstCamera_ {
    int lCameraMode; /* +0x0 */
    unsigned char _extractor_padding_00[12]; /* implicitly added by extractor; +0x4..0xf */
    MAT_tdstTransformation_ stMatrix; /* +0x10 */
    float xAlphaX; /* +0x70 */
    float xAlphaY; /* +0x74 */
    float xNear; /* +0x78 */
    float xFar; /* +0x7c */
    float xScreen; /* +0x80 */
    GLI_tdst2DVertex_ stScale; /* +0x84 */
    GLI_tdst2DVertex_ stTrans; /* +0x90 */
    float xXProjectionRatio; /* +0x9c */
    float xYProjectionRatio; /* +0xa0 */
    MTH3D_tdstVector_ stNormPlaneLeft; /* +0xa4 */
    float xDistPlaneLeft; /* +0xb0 */
    MTH3D_tdstVector_ stNormPlaneRight; /* +0xb4 */
    float xDistPlaneRight; /* +0xc0 */
    MTH3D_tdstVector_ stNormPlaneUp; /* +0xc4 */
    float xDistPlaneUp; /* +0xd0 */
    MTH3D_tdstVector_ stNormPlaneDown; /* +0xd4 */
    float xDistPlaneDown; /* +0xe0 */
    float xRatio; /* +0xe4 */
    unsigned char ucCameraTransparency; /* +0xe8 */
    float xTranspDist; /* +0xec */
    unsigned char bCameraIsMirrored; /* +0xf0 */
};

unsigned int GLI_g_Generate3DSpriteGens;
unsigned int g_AnimatedSpriteGen;
unsigned int g_UseFullMatrix;
unsigned int GLI_g_SpriteGenCheckDistance;
unsigned int GLI_g_SpriteGenCheckSame;
unsigned int GLI_SpriteGenMustSkipEvery = 10000;
unsigned int GLI_SpriteGenMustDisplayEvery;
unsigned int GLI_g_SpriteGenNotInitialized;
int GLI_g_CurrentSpriteGenIndex;
int GLI_g_CurrentSpriteGenFrame;
float GLIPS2_g_FastSpriteGenDisplayBuffers[2][40960][4];
int GLI_g_p_stCurrentCam;
float GLI_g_CameraPosition[3];
static int gs_keepit2;
static int gs_keepit1;
float GLI_g_stYVecta[4];
float GLI_g_stXVecta[4];
tagGLcontext g_PS2glContext;
extern float a64_fSinTable[1024]; /* defined in WatrPlan.c (512 floats); this unit declared it with 1024 */
float g_ffFrameTime;
float YRESf;
float XRESf;
tagGScontext g_gsContext;
int GLI_g_AnimatedTextureToUse;
float GLI_BIG_GLOBALS_xGlobalAlpha;
int GLI_BIG_GLOBALS_gs_st_CurrentMatrix;
float GLI_g_NegVect[4];
int GLI_BIG_GLOBALS_hCurrentMaterial;
int PS2glAllocator64;
int g_p_stLightMapUForNextObjectToDraw;
float GLI_g_SpriteGenNorme;
MAT_tdstTransformation_ GLI_BIG_GLOBALS_gs_st_CurrentMatrixMultiplyedWithCameraMatrix;
int GLI_g_hVAContainer;
int VAC_g_CurrentpT;
int VAC_g_CurrentpC;
int VAC_g_CurrentpV;
unsigned int VAC_g_CurrentNbSprites;
int VAC_g_NbSpritesLefts;
MTH3D_tdstVector_ GLI_g_stYVect;
MTH3D_tdstVector_ GLI_g_stXVect;
int g_p_stCurrentViewport;

unsigned int GLI_g_MustBlocIn30FPS;
int GLI_gs_lBackGroundColor;
float GLI_g_fCurrentCameraRatio;
float GLI_g_fCurrentCameraxAngle;
float GLI_g_NearValue;
float GLI_g_FarValue;
unsigned int GLI_g_StaticVertexArraySizePrevision;
unsigned int TotalVertexArraySizeWithoutStrips;
unsigned int TotalVertexArraySizeWithStrips;
unsigned int NbVerticesToProcessWithStrips;
unsigned int NbVerticesToProcessWithoutStrips;
void* gp_stActualWorld;
void* gp_stDynamicWorld;
void* gp_stInactiveDynamicWorld;
unsigned int GLI_g_DMA_PreparingOpaque;
unsigned int GLI_g_ChristianSlaterMode;

void PS2glTexParameteri(unsigned int target, unsigned int pname, int param);
void GLI_vInitSdlCache(void);
void GLI_vInitSimpleShadowArrays(void);
void GLI_fnvPrecalculateStuffForAllMaterials(void);
void GLI_PS2GL_PrepareSpecificDataForSPO(void* p_hSO);
void GLIPS2_vInitMatrixDeformation(void);
void ReinitOldMovieEffect(void);
void* VAC_Create(unsigned int NbSprites);
void HIE_fn_vInitMatrixStack(void);
void GLI_vDMABufferParseTree(void* p_stTree);
void WaterFx_vInit(void);
void PS2MC_vActivateMemoryCard(void);
int printf(const char* format, ...);

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void GLI_PS2GL_PrepareSpecificDataForLevel(void);
void J_New_DrawSpriteGenList(GLI_tdstMaterial_* pMat, float (*pParticleList)[4], unsigned int NbSprites);
void GLI_vSendEITToSpriteGeneratorNewSimple(GEO_tdstElementIndexedTriangles_* p_stEIT, ISI_tdstColor_* pRLIs, float* pLightMap, float (*pV1)[4], float (*pU1)[4], float** pVertexTransparency);
void GLI_vSendEITToSpriteGeneratorNew(GEO_tdstElementIndexedTriangles_* p_stEIT, ISI_tdstColor_* pRLIs, float* LightMaps, float (*pV1)[4], float (*pU1)[4], float** pVertexTransparency);
float SpriteGenCalculateNorm(MTH3D_tdstVector_* p_stMin, MTH3D_tdstVector_* p_stMax);
void J_DrawSpriteGenListAnimated(GLI_tdstMaterial_* pMat, J_ParticleSprite_* pParticleList, unsigned int NbSprites);
void J_Draw3DSpriteGenListAnimated(GLI_tdstMaterial_* pMat, J_ParticleSprite_* pParticleList __attribute__((aligned(16))), unsigned int NbSprites __attribute__((aligned(16))));
void J_Draw3DSpriteGenList(GLI_tdstMaterial_* pMat, J_ParticleSprite_* pParticleList __attribute__((aligned(16))), unsigned int NbSprites);
void GLI_v_CalculateVectorsFor3DSpriteGen(MAT_tdstTransformation_* param0, J_ParticleSprite_* p, float sx, float sy);
void GLI_v_CalculateVectorsFor3DSpriteGenVU0(MAT_tdstTransformation_* pInvertedCam, J_ParticleSprite_* p, float sx, float sy);
void GLI_v_CalculateInverseCamMat(MAT_tdstTransformation_* pInvertedCam, GLD_tdstViewportAttributes_* _p_stViewport);

GLI_SpecificPS2GL_Structure_* GLI_pstGetSpecificStructureFromEIT(GEO_tdstElementIndexedTriangles_* p_stEIT);
unsigned int J_New_CreateParticlesOnFace(float (*pParticles)[4], unsigned int NbMax, J_New_ParticleFace_* pFace, float DU, float DV, float NoiseLevel);
inline void GLI_vClearCop0Register24(void)
{
    asm volatile { mtbpc zero }
}
inline float (*GLI_pGetFastSpriteGenBuffer(void))[4]
{
    float (*p)[4];
    p = &GLIPS2_g_FastSpriteGenDisplayBuffers[GLI_g_CurrentSpriteGenFrame][GLI_g_CurrentSpriteGenIndex];
    GLI_g_CurrentSpriteGenIndex += 0x2000;
    if (GLI_g_CurrentSpriteGenIndex >= 0xA000)
        return NULL;
    return p;
}

#define SPRITEGEN_TRANSFORM_VERTEX(dest, src) \
    do { \
        (dest)->xX = GLI_BIG_GLOBALS_gs_st_CurrentMatrixMultiplyedWithCameraMatrix.stTransformMatrix.stCol_0.xX * (src)->xX + GLI_BIG_GLOBALS_gs_st_CurrentMatrixMultiplyedWithCameraMatrix.stTransformMatrix.stCol_1.xX * (src)->xY + GLI_BIG_GLOBALS_gs_st_CurrentMatrixMultiplyedWithCameraMatrix.stTransformMatrix.stCol_2.xX * (src)->xZ + GLI_BIG_GLOBALS_gs_st_CurrentMatrixMultiplyedWithCameraMatrix.stTransformMatrix.stCol_3.xX; \
        (dest)->xY = GLI_BIG_GLOBALS_gs_st_CurrentMatrixMultiplyedWithCameraMatrix.stTransformMatrix.stCol_0.xY * (src)->xX + GLI_BIG_GLOBALS_gs_st_CurrentMatrixMultiplyedWithCameraMatrix.stTransformMatrix.stCol_1.xY * (src)->xY + GLI_BIG_GLOBALS_gs_st_CurrentMatrixMultiplyedWithCameraMatrix.stTransformMatrix.stCol_2.xY * (src)->xZ + GLI_BIG_GLOBALS_gs_st_CurrentMatrixMultiplyedWithCameraMatrix.stTransformMatrix.stCol_3.xY; \
        (dest)->xZ = GLI_BIG_GLOBALS_gs_st_CurrentMatrixMultiplyedWithCameraMatrix.stTransformMatrix.stCol_0.xZ * (src)->xX + GLI_BIG_GLOBALS_gs_st_CurrentMatrixMultiplyedWithCameraMatrix.stTransformMatrix.stCol_1.xZ * (src)->xY + GLI_BIG_GLOBALS_gs_st_CurrentMatrixMultiplyedWithCameraMatrix.stTransformMatrix.stCol_2.xZ * (src)->xZ + GLI_BIG_GLOBALS_gs_st_CurrentMatrixMultiplyedWithCameraMatrix.stTransformMatrix.stCol_3.xZ; \
    } while (0)

void MAT_fn_vInvert();
inline void GLI_vPrefetch(void* pPrefetch)
{
    asm { pref 0x0, 0x0(pPrefetch) }
}

void GLI_v_CalculateVectorsFor3DSpriteGenVU0(MAT_tdstTransformation_* pInvertedCam, J_ParticleSprite_* p, float sx, float sy);

void GLI_v_CalculateVectorsFor3DSpriteGen(MAT_tdstTransformation_* param0, J_ParticleSprite_* p, float sx, float sy);

/* sqrt.s and the R5900 accumulator ops have no C form under MWCC; only
 * those instructions are asm. */
inline float MTH_M_xSqrNorm(float _xX, float _xY, float _xZ)
{
    float _xResult;
    asm { mula.s _xX, _xX }
    asm { madda.s _xY, _xY }
    asm { madd.s _xResult, _xZ, _xZ }
    return _xResult;
}
inline float MTH_M_xSqrt(float _xA)
{
    float _xResult;
    asm { sqrt.s _xResult, _xA }
    return _xResult;
}
inline float MTH_M_xMulSubMul(float _xA, float _xB, float _xC, float _xD)
{
    float _xResult;
    asm { mula.s _xA, _xB }
    asm { msub.s _xResult, _xC, _xD }
    return _xResult;
}
#define MTH3D_M_vCrossProductVector(_d, _a, _b)                                    \
    {                                                                               \
        (_d)->xX = MTH_M_xMulSubMul((_a)->xY, (_b)->xZ, (_a)->xZ, (_b)->xY);        \
        (_d)->xY = MTH_M_xMulSubMul((_a)->xZ, (_b)->xX, (_a)->xX, (_b)->xZ);        \
        (_d)->xZ = MTH_M_xMulSubMul((_a)->xX, (_b)->xY, (_a)->xY, (_b)->xX);        \
    }


void GLI_v_CalculateInverseCamMat(MAT_tdstTransformation_* pInvertedCam, GLD_tdstViewportAttributes_* _p_stViewport)
{
    GLI_tdstCamera_* p_stCam;

    p_stCam = *(GLI_tdstCamera_**)_p_stViewport->p_vSpecificToXD;
    GLI_g_p_stCurrentCam = (int)p_stCam;
    MAT_fn_vInvert(pInvertedCam, (MAT_tdstTransformation_* )((char*)p_stCam + 0x10));
}

void GLI_v_CalculateVectorsFor3DSpriteGenVU0(MAT_tdstTransformation_* pInvertedCam, J_ParticleSprite_* p, float sx, float sy)
{
    float V1[4];
    float* pX;
    float* pMat;
    float* pV1;
    float* pDirection;
    float* pY;

    V1[0] = 0.0f;
    V1[1] = 0.0f;
    V1[2] = -1.0f;
    pDirection = p->FaceNormal;
    pMat = (float*)((char*)pInvertedCam + 0x10);
    V1[3] = 0.0f;
    pX = GLI_g_stXVecta;
    pV1 = V1;
    pY = GLI_g_stYVecta;

    asm {
        lqc2 $vf8, 0x0(pV1)
        lqc2 $vf4, 0x0(pMat)
        lqc2 $vf5, 0x10(pMat)
        lqc2 $vf6, 0x20(pMat)
        lqc2 $vf7, 0x30(pMat)
        lqc2 $vf10, 0x0(pDirection)
        vmulax.xyzw $ACC, $vf4, $vf8x
        vmadday.xyzw $ACC, $vf5, $vf8y
        vmaddaz.xyzw $ACC, $vf6, $vf8z
        vmaddw.xyzw $vf9, $vf7, $vf8w
        vopmula.xyz $ACC, $vf10, $vf9
        vopmsub.xyz $vf13, $vf9, $vf10
        vsub.w $vf13, $vf13, $vf13
        vmul.xyz $vf5, $vf13, $vf13
        vaddy.x $vf5, $vf5, $vf5y
        vaddz.x $vf5, $vf5, $vf5z
        vsqrt $Q, $vf5x
        vwaitq
        vaddq.x $vf5, $vf0, $Q
        vdiv $Q, $vf0w, $vf5x
        vsub.xyzw $vf6, $vf0, $vf0
        vwaitq
        vmulq.xyz $vf6, $vf13, $Q
        sqc2 $vf6, 0x0(pX)
        mfc1 $t0, sx
        nop
        qmtc2.ni $t0, $vf8
        vmulx.xyzw $vf7, $vf6, $vf8x
        mfc1 $t0, sy
        nop
        qmtc2.ni $t0, $vf9
        vmulx.xyzw $vf2, $vf10, $vf9x
        sqc2 $vf7, 0x0(pX)
        sqc2 $vf2, 0x0(pY)
    }
}

inline float MTH3D_M_xNorm3(float xX, float xY, float xZ)
{
    float xNorm;
    float xSqr;
    asm { mula.s xX, xX }
    asm { madda.s xY, xY }
    asm { madd.s xSqr, xZ, xZ }
    asm { sqrt.s xNorm, xSqr }
    return xNorm;
}

/* Retail keeps V3.xX in $f5 and V3.xY in $f4 for the norm; MWCC allocates them that way only at optimization level 4. */
#pragma push
#pragma optimization_level 4
void GLI_v_CalculateVectorsFor3DSpriteGen(MAT_tdstTransformation_* pInvertedCam, J_ParticleSprite_* p, float sx, float sy)
{
    MTH3D_tdstVector_ V1;
    MTH3D_tdstVector_ V2;
    MTH3D_tdstVector_ V3;
    float xNorm;

    V1.xX = 0.0f;
    V1.xY = 0.0f;
    V1.xZ = -1.0f;
    MAT_fn_vApplyOnVector(&V2, pInvertedCam, &V1);

    GLI_g_stYVect.xX = p->FaceNormal[0];
    GLI_g_stYVect.xY = p->FaceNormal[1];
    GLI_g_stYVect.xZ = p->FaceNormal[2];

    MTH3D_M_vCrossProductVector(&V3, &GLI_g_stYVect, &V2);
    xNorm = MTH3D_M_xNorm3(V3.xX, V3.xY, V3.xZ);
    if (xNorm != 0.0f)
    {
        xNorm = 1.0f / xNorm;
        GLI_g_stXVect.xX = xNorm * V3.xX; GLI_g_stXVect.xY = xNorm * V3.xY; GLI_g_stXVect.xZ = xNorm * V3.xZ;
    }
    else
    {
        GLI_g_stXVect = V3;
    }

    GLI_g_stXVect.xX *= sx;
    GLI_g_stXVect.xY *= sx;
    GLI_g_stXVect.xZ *= sx;

    GLI_g_stYVect.xX *= sy;
    GLI_g_stYVect.xY *= sy;
    GLI_g_stYVect.xZ *= sy;
}
#pragma pop

/* retail keeps pParticleList in a 16-byte aligned stack slot */

void J_Draw3DSpriteGenList(GLI_tdstMaterial_* pMat, J_ParticleSprite_* pParticleList __attribute__((aligned(16))), unsigned int NbSprites)
{
    MAT_tdstTransformation_ InvertedCam;
    float M[4][4];
    MAT_tdstTransformation_ stMat;
    unsigned int i;
    float sx;
    float sy;
    J_ParticleSprite_* p;
    unsigned int NbSpritesReal;
    float (*pUV)[4];
    float (*pColor)[4];
    float (*pV)[4];
    float PosX;
    float PosY;
    float PosZ;
    float SumX;
    float SumY;
    float SumZ;
    float DifX;
    float DifY;
    float DifZ;
    unsigned int FirstCheck;
    unsigned int j;

    NbSpritesReal = 0;
    if (NbSprites == 0)
        return;

    sx = 10.0f * pMat->stAmbient.xR;
    sy = 10.0f * pMat->stAmbient.xG;
    if (sx <= 0.0f)
        sx = 0.01f;
    if (sy <= 0.0f)
        sy = 0.01f;

    MAT_fn_vInvert(&InvertedCam, (GLI_g_p_stCurrentCam = *(int*)((GLD_tdstViewportAttributes_*)g_p_stCurrentViewport)->p_vSpecificToXD) + 0x10);
    GLI_g_p_stCurrentCam = *(int*)((GLD_tdstViewportAttributes_*)g_p_stCurrentViewport)->p_vSpecificToXD;
    if (g_UseFullMatrix)
    {
        GLI_vTransformToGLMatrix(M, &GLI_BIG_GLOBALS_gs_st_CurrentMatrixMultiplyedWithCameraMatrix);
        MAT_fn_vInvert(&stMat);
    }
    else
    {
        GLI_vTransformToGLMatrix(M, GLI_g_p_stCurrentCam + 0x20);
        MAT_fn_vInvert(&stMat, GLI_g_p_stCurrentCam + 0x10);
    }
    VAC_Acquire(GLI_g_hVAContainer, M, pMat);

    GLI_g_stXVect.xX = stMat.stTransformMatrix.stCol_0.xX * sx;
    GLI_g_stXVect.xY = stMat.stTransformMatrix.stCol_0.xY * sx;
    GLI_g_stXVect.xZ = stMat.stTransformMatrix.stCol_0.xZ * sx;
    GLI_g_stYVect.xX = stMat.stTransformMatrix.stCol_1.xX * sy;
    GLI_g_stYVect.xY = stMat.stTransformMatrix.stCol_1.xY * sy;
    GLI_g_stYVect.xZ = stMat.stTransformMatrix.stCol_1.xZ * sy;

    NbSprites = (NbSprites < VAC_g_NbSpritesLefts) ? NbSprites : VAC_g_NbSpritesLefts;
    if (NbSprites == 0)
    {
        VAC_UnAcquireAndDraw(GLI_g_hVAContainer, 0);
        return;
    }

    FirstCheck = 1;
    pUV = (float (*)[4])VAC_g_CurrentpT;
    pColor = (float (*)[4])VAC_g_CurrentpC;
    pV = (float (*)[4])VAC_g_CurrentpV;
    for (i = 0; i < NbSprites; i++)
    {
        p = &pParticleList[i];
        GLI_vPrefetch(&pParticleList[i + 4]);
        if (FirstCheck)
        {
            FirstCheck = 0;
            GLI_v_CalculateVectorsFor3DSpriteGen(&InvertedCam, p, sx, sy);
            SumX = GLI_g_stXVect.xX + GLI_g_stYVect.xX;
            SumY = GLI_g_stXVect.xY + GLI_g_stYVect.xY;
            SumZ = GLI_g_stXVect.xZ + GLI_g_stYVect.xZ;
            DifX = GLI_g_stXVect.xX - GLI_g_stYVect.xX;
            DifY = GLI_g_stXVect.xY - GLI_g_stYVect.xY;
            DifZ = GLI_g_stXVect.xZ - GLI_g_stYVect.xZ;
        }

        if (p->Flags != 2)
        {
            NbSpritesReal++;
            PosX = p->Pos[0];
            PosY = p->Pos[1];
            PosZ = p->Pos[2];

            pColor[0][0] = pColor[1][0] = pColor[2][0] = pColor[3][0] = pColor[4][0] = pColor[5][0] = p->Color[0];
            pColor[0][1] = pColor[1][1] = pColor[2][1] = pColor[3][1] = pColor[4][1] = pColor[5][1] = p->Color[1];
            pColor[0][2] = pColor[1][2] = pColor[2][2] = pColor[3][2] = pColor[4][2] = pColor[5][2] = p->Color[2];
            pColor[0][3] = pColor[1][3] = pColor[2][3] = pColor[3][3] = pColor[4][3] = pColor[5][3] = p->Color[3];
            pColor += 6;

            pUV[0][0] = pUV[0][1] = pUV[1][1] = pUV[3][0] = pUV[3][1] = pUV[5][0] = 0.0f;
            pUV[1][0] = pUV[2][0] = pUV[2][1] = pUV[4][0] = pUV[4][1] = pUV[5][1] = 1.0f;
            pUV += 6;

            pV[0][0] = PosX - SumX;
            pV[0][1] = PosY - SumY;
            pV[0][2] = PosZ - SumZ;
            pV[0][3] = 1.0f;

            pV[1][0] = PosX + DifX;
            pV[1][1] = PosY + DifY;
            pV[1][2] = PosZ + DifZ;
            pV[1][3] = 1.0f;

            pV[2][0] = PosX + SumX;
            pV[2][1] = PosY + SumY;
            pV[2][2] = PosZ + SumZ;
            pV[2][3] = 1.0f;

            pV[3][0] = PosX - SumX;
            pV[3][1] = PosY - SumY;
            pV[3][2] = PosZ - SumZ;
            pV[3][3] = 1.0f;

            pV[4][0] = PosX + SumX;
            pV[4][1] = PosY + SumY;
            pV[4][2] = PosZ + SumZ;
            pV[4][3] = 1.0f;

            pV[5][0] = PosX - DifX;
            pV[5][1] = PosY - DifY;
            pV[5][2] = PosZ - DifZ;
            pV[5][3] = 1.0f;
            pV += 6;
        }

        for (j = i + 1; j <= i + 1; j++)
        {
            if (pParticleList[j].bFirst)
                FirstCheck = 1;
        }
    }

    VAC_g_NbSpritesLefts -= NbSpritesReal;
    VAC_g_CurrentNbSprites += NbSpritesReal;
    VAC_g_CurrentpV += NbSpritesReal * 96;
    VAC_g_CurrentpC += NbSpritesReal * 96;
    VAC_g_CurrentpT += NbSpritesReal * 96;
    VAC_UnAcquireAndDraw(GLI_g_hVAContainer, 0);
}

void J_Draw3DSpriteGenListAnimated(GLI_tdstMaterial_* pMat, J_ParticleSprite_* pParticleList __attribute__((aligned(16))), unsigned int NbSprites __attribute__((aligned(16))))
{
    MAT_tdstTransformation_ InvertedCam;
    float M[4][4];
    unsigned int i;
    float sx;
    float sy;
    unsigned int NbSpritesReal;
    int CurrentSprite;
    float u0;
    float v0;
    float du;
    float dv;
    unsigned int AnimationData;
    unsigned int NbColumns;
    unsigned int NbLines;
    unsigned int NbSpriteMax __attribute__((aligned(16)));
    float (*pUV)[4];
    float (*pColor)[4];
    float (*pV)[4];
    J_ParticleSprite_* p;
    unsigned int FirstCheck __attribute__((aligned(16)));
    int CurrentLine;
    float* pX;
    float* pY;
    float* pC;

    NbSpritesReal = 0;
    if (NbSprites == 0)
        return;

    GLI_g_p_stCurrentCam = *(int*)((GLD_tdstViewportAttributes_*)g_p_stCurrentViewport)->p_vSpecificToXD;
    GLI_vTransformToGLMatrix(M, &GLI_BIG_GLOBALS_gs_st_CurrentMatrixMultiplyedWithCameraMatrix.stTransformMatrix);
    VAC_Acquire(GLI_g_hVAContainer, M, pMat);

    NbSprites = (NbSprites < VAC_g_NbSpritesLefts) ? NbSprites : VAC_g_NbSpritesLefts;
    if (NbSprites == 0)
    {
        VAC_UnAcquireAndDraw(GLI_g_hVAContainer, 0);
        return;
    }

    AnimationData = (unsigned int)pMat->stDiffuse.xB;
    NbColumns = AnimationData & 0xFF;
    NbLines = (AnimationData & 0xFF00) >> 8;
    NbSpriteMax = (AnimationData & 0xFF0000) >> 16;
    if (!NbColumns)
        NbColumns = 1;
    if (!NbLines)
        NbLines = 1;
    if (!NbSpriteMax)
        NbSpriteMax = 1;
    du = 1.0f / (float)NbColumns;
    dv = 1.0f / (float)NbLines;

    CurrentSprite = (unsigned int)(0.8f * (25.0f * g_ffFrameTime)) % NbSpriteMax;

    sx = 10.0f * pMat->stAmbient.xR;
    sy = 10.0f * pMat->stAmbient.xG;
    if (sx <= 0.0f)
        sx = 0.01f;
    if (sy <= 0.0f)
        sy = 0.01f;

    MAT_fn_vInvert(&InvertedCam, (GLI_g_p_stCurrentCam = *(int*)((GLD_tdstViewportAttributes_*)g_p_stCurrentViewport)->p_vSpecificToXD) + 0x10);

    FirstCheck = 1;
    pUV = (float (*)[4])VAC_g_CurrentpT;
    pColor = (float (*)[4])VAC_g_CurrentpC;
    pV = (float (*)[4])VAC_g_CurrentpV;
    du = -du;
    dv = -dv;
    for (i = 0; i < NbSprites; i++)
    {
        p = &pParticleList[i];
        GLI_vPrefetch(&pParticleList[i + 4]);
        if (FirstCheck)
        {
            FirstCheck = 0;
            GLI_v_CalculateVectorsFor3DSpriteGenVU0(&InvertedCam, p, sx, sy);
            pX = GLI_g_stXVecta;
            pY = GLI_g_stYVecta;
            asm {
                lqc2 $vf15, 0x0(pX)
                lqc2 $vf16, 0x0(pY)
                vsub.xyzw $vf4, $vf15, $vf16
                vadd.xyzw $vf5, $vf15, $vf16
            }
        }

        if (p->Flags != 2)
        {
            NbSpritesReal++;
            CurrentLine = CurrentSprite / NbColumns;
            u0 = -(du * (float)(unsigned int)(CurrentSprite - CurrentLine * NbColumns));
            v0 = 1.0f + (float)CurrentLine * dv;
            CurrentSprite++;
            if (CurrentSprite == NbSpriteMax)
                CurrentSprite = 0;

            pUV[0][0] = u0;
            pUV[0][1] = v0 + dv;
            pUV[1][0] = u0 - du;
            pUV[1][1] = v0 + dv;
            pUV[2][0] = u0 - du;
            pUV[2][1] = v0;
            pUV[3][0] = u0;
            pUV[3][1] = v0 + dv;
            pUV[4][0] = u0 - du;
            pUV[4][1] = v0;
            pUV[5][0] = u0;
            pUV[5][1] = v0;
            pUV += 6;

            pC = p->Color;
            asm {
                lqc2 $vf1, 0x0(p)
                lqc2 $vf10, 0x0(pC)
                vsub.xyzw $vf6, $vf1, $vf5
                vadd.xyzw $vf7, $vf1, $vf4
                vadd.xyzw $vf8, $vf1, $vf5
                vsub.xyzw $vf9, $vf1, $vf4
                sqc2 $vf10, 0x0(pColor)
                sqc2 $vf10, 0x10(pColor)
                sqc2 $vf10, 0x20(pColor)
                sqc2 $vf10, 0x30(pColor)
                sqc2 $vf10, 0x40(pColor)
                sqc2 $vf10, 0x50(pColor)
                sqc2 $vf6, 0x0(pV)
                sqc2 $vf7, 0x10(pV)
                sqc2 $vf8, 0x20(pV)
                sqc2 $vf6, 0x30(pV)
                sqc2 $vf8, 0x40(pV)
                sqc2 $vf9, 0x50(pV)
            }
            pColor += 6;
            pV += 6;
        }

        if (p[1].bFirst)
            FirstCheck = 1;
    }

    VAC_g_NbSpritesLefts -= NbSpritesReal;
    VAC_g_CurrentNbSprites += NbSpritesReal;
    VAC_g_CurrentpV += NbSpritesReal * 96;
    VAC_g_CurrentpC += NbSpritesReal * 96;
    VAC_g_CurrentpT += NbSpritesReal * 96;
    VAC_UnAcquireAndDraw(GLI_g_hVAContainer, 0);
}

void J_DrawSpriteGenListAnimated(GLI_tdstMaterial_* pMat, J_ParticleSprite_* pParticleList, unsigned int NbSprites)
{
    MAT_tdstTransformation_ InvertedCam;
    MAT_tdstTransformation_ TempMatrix;
    float M[4][4];
    unsigned int i;
    float sx;
    float sy;
    unsigned int NbSpritesReal;
    int CurrentSprite;
    float u0;
    float v0;
    float du;
    float dv;
    unsigned int NbColumns;
    unsigned int NbLines;
    unsigned int NbSpriteMax;
    unsigned int AnimationData;
    float (*pUV)[4];
    float (*pColor)[4];
    float (*pV)[4];
    float PosX;
    float PosY;
    float PosZ;
    float SumX;
    float SumY;
    float SumZ;
    float DifX;
    float DifY;
    float DifZ;
    J_ParticleSprite_* p;
    int CurrentLine;

    NbSpritesReal = 0;
    if (NbSprites == 0)
        return;

    GLI_g_p_stCurrentCam = *(int*)((GLD_tdstViewportAttributes_*)g_p_stCurrentViewport)->p_vSpecificToXD;
    GLI_vTransformToGLMatrix(M, &GLI_BIG_GLOBALS_gs_st_CurrentMatrixMultiplyedWithCameraMatrix.stTransformMatrix);
    VAC_Acquire(GLI_g_hVAContainer, M, pMat);

    NbSprites = (NbSprites < VAC_g_NbSpritesLefts) ? NbSprites : VAC_g_NbSpritesLefts;
    if (NbSprites == 0)
    {
        VAC_UnAcquireAndDraw(GLI_g_hVAContainer, 0);
        return;
    }

    AnimationData = (unsigned int)pMat->stDiffuse.xB;
    NbColumns = AnimationData & 0xFF;
    NbLines = (AnimationData & 0xFF00) >> 8;
    NbSpriteMax = (AnimationData & 0xFF0000) >> 16;
    if (!NbColumns)
        NbColumns = 1;
    if (!NbLines)
        NbLines = 1;
    if (!NbSpriteMax)
        NbSpriteMax = 1;
    du = 1.0f / (float)NbColumns;
    dv = 1.0f / (float)NbLines;

    CurrentSprite = (unsigned int)(0.8f * (25.0f * g_ffFrameTime)) % NbSpriteMax;

    sx = 10.0f * pMat->stAmbient.xR;
    sy = 10.0f * pMat->stAmbient.xG;
    if (sx <= 0.0f)
        sx = 0.01f;
    if (sy <= 0.0f)
        sy = 0.01f;

    MAT_fn_vInvert(&InvertedCam, (GLI_g_p_stCurrentCam = *(int*)((GLD_tdstViewportAttributes_*)g_p_stCurrentViewport)->p_vSpecificToXD) + 0x10);

    pUV = (float (*)[4])VAC_g_CurrentpT;
    pColor = (float (*)[4])VAC_g_CurrentpC;
    pV = (float (*)[4])VAC_g_CurrentpV;
    du = -du;
    dv = -dv;

    MAT_fn_vInvert(&TempMatrix, &GLI_BIG_GLOBALS_gs_st_CurrentMatrixMultiplyedWithCameraMatrix);
    GLI_g_stXVect.xX = TempMatrix.stTransformMatrix.stCol_0.xX * sx;
    GLI_g_stXVect.xY = TempMatrix.stTransformMatrix.stCol_0.xY * sx;
    GLI_g_stXVect.xZ = TempMatrix.stTransformMatrix.stCol_0.xZ * sx;
    GLI_g_stYVect.xX = TempMatrix.stTransformMatrix.stCol_1.xX * sy;
    GLI_g_stYVect.xY = TempMatrix.stTransformMatrix.stCol_1.xY * sy;
    GLI_g_stYVect.xZ = TempMatrix.stTransformMatrix.stCol_1.xZ * sy;

    SumX = GLI_g_stXVect.xX + GLI_g_stYVect.xX;
    SumY = GLI_g_stXVect.xY + GLI_g_stYVect.xY;
    SumZ = GLI_g_stXVect.xZ + GLI_g_stYVect.xZ;
    DifX = GLI_g_stXVect.xX - GLI_g_stYVect.xX;
    DifY = GLI_g_stXVect.xY - GLI_g_stYVect.xY;
    DifZ = GLI_g_stXVect.xZ - GLI_g_stYVect.xZ;

    for (i = 0; i < NbSprites; i++)
    {
        p = &pParticleList[i];
        GLI_vPrefetch(&pParticleList[i + 4]);
        if (p->Flags != 2)
        {
            NbSpritesReal++;
            PosX = p->Pos[0];
            PosY = p->Pos[1];
            PosZ = p->Pos[2];

            pColor[0][0] = pColor[1][0] = pColor[2][0] = pColor[3][0] = pColor[4][0] = pColor[5][0] = p->Color[0];
            pColor[0][1] = pColor[1][1] = pColor[2][1] = pColor[3][1] = pColor[4][1] = pColor[5][1] = p->Color[1];
            pColor[0][2] = pColor[1][2] = pColor[2][2] = pColor[3][2] = pColor[4][2] = pColor[5][2] = p->Color[2];
            pColor[0][3] = pColor[1][3] = pColor[2][3] = pColor[3][3] = pColor[4][3] = pColor[5][3] = p->Color[3];
            pColor += 6;

            CurrentLine = CurrentSprite / NbColumns;
            u0 = -(du * (float)(unsigned int)(CurrentSprite - CurrentLine * NbColumns));
            v0 = 1.0f + (float)CurrentLine * dv;
            CurrentSprite++;
            if (CurrentSprite == NbSpriteMax)
                CurrentSprite = 0;

            pUV[0][0] = u0;
            pUV[0][1] = v0 + dv;
            pUV[1][0] = u0 - du;
            pUV[1][1] = v0 + dv;
            pUV[2][0] = u0 - du;
            pUV[2][1] = v0;
            pUV[3][0] = u0;
            pUV[3][1] = v0 + dv;
            pUV[4][0] = u0 - du;
            pUV[4][1] = v0;
            pUV[5][0] = u0;
            pUV[5][1] = v0;
            pUV += 6;

            pV[0][0] = PosX - SumX;
            pV[0][1] = PosY - SumY;
            pV[0][2] = PosZ - SumZ;
            pV[0][3] = 1.0f;

            pV[1][0] = PosX + DifX;
            pV[1][1] = PosY + DifY;
            pV[1][2] = PosZ + DifZ;
            pV[1][3] = 1.0f;

            pV[2][0] = PosX + SumX;
            pV[2][1] = PosY + SumY;
            pV[2][2] = PosZ + SumZ;
            pV[2][3] = 1.0f;

            pV[3][0] = PosX - SumX;
            pV[3][1] = PosY - SumY;
            pV[3][2] = PosZ - SumZ;
            pV[3][3] = 1.0f;

            pV[4][0] = PosX + SumX;
            pV[4][1] = PosY + SumY;
            pV[4][2] = PosZ + SumZ;
            pV[4][3] = 1.0f;

            pV[5][0] = PosX - DifX;
            pV[5][1] = PosY - DifY;
            pV[5][2] = PosZ - DifZ;
            pV[5][3] = 1.0f;
            pV += 6;
        }
    }

    VAC_g_NbSpritesLefts -= NbSpritesReal;
    VAC_g_CurrentNbSprites += NbSpritesReal;
    VAC_g_CurrentpV += NbSpritesReal * 96;
    VAC_g_CurrentpC += NbSpritesReal * 96;
    VAC_g_CurrentpT += NbSpritesReal * 96;
    VAC_UnAcquireAndDraw(GLI_g_hVAContainer, 0);
}

/* MatSp.h inline: the VU0 macro-mode instructions have no C form. */
inline void MAT_fn_vApplyOnVertex(MTH3D_tdstVector_* VectDest, MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* VectA)
{
    MTH4D_tdstVector_ Vtmp;
    MTH4D_tdstVector_* p_stVtmp;
    MTH4D_tdstMatrix_* p_stMatrix;

    p_stVtmp = &Vtmp; p_stMatrix = &_hTransform->stTransformMatrix;
    *(unsigned int*)&Vtmp.xX = *(unsigned int*)&VectA->xX; *(unsigned int*)&Vtmp.xY = *(unsigned int*)&VectA->xY; *(unsigned int*)&Vtmp.xZ = *(unsigned int*)&VectA->xZ;
    /* noreorder pins the VU0 block to retail's schedule. */
asm { .set noreorder }
asm {
        lqc2 vf1, 0x0(p_stVtmp)
        lqc2 vf2, 0x0(p_stMatrix)
        lqc2 vf3, 0x10(p_stMatrix)
        lqc2 vf4, 0x20(p_stMatrix)
        lqc2 vf5, 0x30(p_stMatrix)
        vmulax.xyzw ACC, vf2, vf1x
        vmadday.xyzw ACC, vf3, vf1y
        vmaddaz.xyzw ACC, vf4, vf1z
        vmaddw.xyzw vf6, vf5, vf0w
        nop
        nop
        sqc2 vf6, 0x0(p_stVtmp)
    }
asm { .set reorder }
    *(unsigned int*)&VectDest->xX = *(unsigned int*)&Vtmp.xX; *(unsigned int*)&VectDest->xY = *(unsigned int*)&Vtmp.xY; *(unsigned int*)&VectDest->xZ = *(unsigned int*)&Vtmp.xZ;
}

inline float MTH3D_M_xSqrNormVector(MTH3D_tdstVector_* p_stVector)
{
    return MTH_M_xSqrNorm(p_stVector->xX, p_stVector->xY, p_stVector->xZ);
}

#define MTH3D_M_vSetVectorElements(v, x, y, z) { (v)->xX = (x); (v)->xY = (y); (v)->xZ = (z); }

float SpriteGenCalculateNorm(MTH3D_tdstVector_* p_stMin, MTH3D_tdstVector_* p_stMax)
{
    MTH3D_tdstVector_ DistVect;
    MTH3D_tdstVector_ SourceVect;
    float MinNorme;
    float Norme;

    MTH3D_M_vSetVectorElements(&SourceVect, p_stMin->xX, p_stMin->xY, p_stMin->xZ);

    MAT_fn_vApplyOnVertex(&DistVect, &GLI_BIG_GLOBALS_gs_st_CurrentMatrixMultiplyedWithCameraMatrix, &SourceVect);
    MinNorme = MTH3D_M_xSqrNormVector(&DistVect);


    MTH3D_M_vSetVectorElements(&SourceVect, p_stMax->xX, p_stMax->xY, p_stMax->xZ);
    MAT_fn_vApplyOnVertex(&DistVect, &GLI_BIG_GLOBALS_gs_st_CurrentMatrixMultiplyedWithCameraMatrix, &SourceVect); Norme = MTH3D_M_xSqrNormVector(&DistVect); if (Norme < MinNorme) MinNorme = Norme;
    MTH3D_M_vSetVectorElements(&SourceVect, p_stMin->xX, p_stMax->xY, p_stMax->xZ);
    MAT_fn_vApplyOnVertex(&DistVect, &GLI_BIG_GLOBALS_gs_st_CurrentMatrixMultiplyedWithCameraMatrix, &SourceVect); Norme = MTH3D_M_xSqrNormVector(&DistVect); if (Norme < MinNorme) MinNorme = Norme;
    MTH3D_M_vSetVectorElements(&SourceVect, p_stMin->xX, p_stMin->xY, p_stMax->xZ);
    MAT_fn_vApplyOnVertex(&DistVect, &GLI_BIG_GLOBALS_gs_st_CurrentMatrixMultiplyedWithCameraMatrix, &SourceVect); Norme = MTH3D_M_xSqrNormVector(&DistVect); if (Norme < MinNorme) MinNorme = Norme;
    MTH3D_M_vSetVectorElements(&SourceVect, p_stMin->xX, p_stMax->xY, p_stMin->xZ);
    MAT_fn_vApplyOnVertex(&DistVect, &GLI_BIG_GLOBALS_gs_st_CurrentMatrixMultiplyedWithCameraMatrix, &SourceVect); Norme = MTH3D_M_xSqrNormVector(&DistVect); if (Norme < MinNorme) MinNorme = Norme;
    MTH3D_M_vSetVectorElements(&SourceVect, p_stMax->xX, p_stMin->xY, p_stMax->xZ);
    MAT_fn_vApplyOnVertex(&DistVect, &GLI_BIG_GLOBALS_gs_st_CurrentMatrixMultiplyedWithCameraMatrix, &SourceVect); Norme = MTH3D_M_xSqrNormVector(&DistVect); if (Norme < MinNorme) MinNorme = Norme;
    MTH3D_M_vSetVectorElements(&SourceVect, p_stMax->xX, p_stMax->xY, p_stMin->xZ);
    MAT_fn_vApplyOnVertex(&DistVect, &GLI_BIG_GLOBALS_gs_st_CurrentMatrixMultiplyedWithCameraMatrix, &SourceVect); Norme = MTH3D_M_xSqrNormVector(&DistVect); if (Norme < MinNorme) MinNorme = Norme;
    MTH3D_M_vSetVectorElements(&SourceVect, p_stMax->xX, p_stMin->xY, p_stMin->xZ);
    MAT_fn_vApplyOnVertex(&DistVect, &GLI_BIG_GLOBALS_gs_st_CurrentMatrixMultiplyedWithCameraMatrix, &SourceVect); Norme = MTH3D_M_xSqrNormVector(&DistVect); if (Norme < MinNorme) MinNorme = Norme;

    MinNorme = MTH_M_xSqrt(MinNorme);

    GLI_SpriteGenMustSkipEvery = 10000;
    GLI_SpriteGenMustDisplayEvery = 0;


    return MinNorme;
}

unsigned int J_CreateParticlesOnFace(J_ParticleSprite_* pGeneratedSprites, unsigned int MaxParticles, J_ParticleFace_* pFace, float _fU, float _fV, float NoiseLevel);
void J_RemoveRedundantSprites(J_ParticleSprite_* pList, unsigned int NbSprites);

#define SPRITEGEN_LIGHT_COLOR(c, lm) \
    { \
        (c)[0] = (c)[0] * ((c)[0] * (lm)); if ((c)[0] < 0.0f) (c)[0] = 0.0f; if ((c)[0] > 1.0f) (c)[0] = 1.0f; \
        (c)[1] = (c)[1] * ((c)[1] * (lm)); if ((c)[1] < 0.0f) (c)[1] = 0.0f; if ((c)[1] > 1.0f) (c)[1] = 1.0f; \
        (c)[2] = (c)[2] * ((c)[2] * (lm)); if ((c)[2] < 0.0f) (c)[2] = 0.0f; if ((c)[2] > 1.0f) (c)[2] = 1.0f; \
        if ((c)[3] < 0.0f) (c)[3] = 0.0f; if ((c)[3] > 1.0f) (c)[3] = 1.0f; \
    }

void GLI_vSendEITToSpriteGeneratorNew(GEO_tdstElementIndexedTriangles_* p_stEIT, ISI_tdstColor_* pRLIs, float* LightMaps, float (*pV1)[4], float (*pU1)[4], float** pVertexTransparency)
{
    unsigned int i;
    float fAddU;
    float fAddV;
    float DU;
    float DV;
    J_ParticleSprite_* ParticleList;
    float TempParticleList[4096][4];
    J_ParticleFace_ Face;
    unsigned int NbGenerated;
    unsigned int* pNbGenSave;
    unsigned int I1;
    unsigned int I2;
    unsigned int I3;
    GLI_SpecificPS2GL_Structure_* pSpecif;
    GEO_tdstTripledIndex_* p_stListOfFacesTripled;
    float NoiseLevel;
    float Norme;
    unsigned int NoScroll;
    float LM1;
    float LM2;
    float LM3;
    float* LightMapU;
    float (*pV)[4];
    ISI_tdstColor_* param0;
    float ratio;

    NbGenerated = 0;
    NoScroll = 0;
    pSpecif = GLI_pstGetSpecificStructureFromEIT(p_stEIT);
    Norme = 60.0f;
    if (Norme <= 120.0f)
    {
        GLI_vClearCop0Register24();
        if (p_stEIT->hVisualMaterial->uiFlags & 0x10)
            GLI_g_Generate3DSpriteGens = 1;
        else
            GLI_g_Generate3DSpriteGens = 0;
        if (p_stEIT->hVisualMaterial->uiFlags & 8)
            g_AnimatedSpriteGen = 1;
        else
            g_AnimatedSpriteGen = 0;
        GLI_BIG_GLOBALS_hCurrentMaterial = (int)p_stEIT->hVisualMaterial;
        if (((GLI_tdstMaterial_*)GLI_BIG_GLOBALS_hCurrentMaterial)->fConstantAddU == 0.0f && ((GLI_tdstMaterial_*)GLI_BIG_GLOBALS_hCurrentMaterial)->fConstantAddV == 0.0f)
            NoScroll = 1;

        if (!GLI_g_Generate3DSpriteGens && !g_AnimatedSpriteGen)
        {
            /* A block-local copy of LightMaps (not in the retail debug list) is what
             * gives p_stEIT $fp and ParticleList $s7 as in retail. */
            float* pLightMap = LightMaps;

            GLI_vClearCop0Register24();
            GLI_vSendEITToSpriteGeneratorNewSimple(p_stEIT, pRLIs, pLightMap, pV1, pU1, pVertexTransparency);
            return;
        }

        if (!pSpecif->SpriteGenArray || !NoScroll)
        {
            ParticleList = (J_ParticleSprite_*)TempParticleList;
            if (NoScroll)
            {
                pSpecif->SpriteGenArray = ((unsigned int (*)(unsigned int))PS2glAllocator64)(0x40010);
                pNbGenSave = (unsigned int*)pSpecif->SpriteGenArray;
                ParticleList = (J_ParticleSprite_*)((unsigned int)pNbGenSave + 0x10);
                if (pNbGenSave == NULL)
                {
                    printf("\n\n\n\n\n\n\n*** NULL SpriteGenArray ***\n\n\n\n\n\n");
                    GLI_vClearCop0Register24();
                    return;
                }
            }

            DU = ((GLI_tdstMaterial_*)GLI_BIG_GLOBALS_hCurrentMaterial)->stDiffuse.xR;
            DV = ((GLI_tdstMaterial_*)GLI_BIG_GLOBALS_hCurrentMaterial)->stDiffuse.xG;
            NoiseLevel = ((GLI_tdstMaterial_*)GLI_BIG_GLOBALS_hCurrentMaterial)->stAmbient.xB;
            if (DU <= 0.1f) DU = 0.1f;
            if (DV <= 0.1f) DV = 0.1f;

            p_stListOfFacesTripled = p_stEIT->d_stListOfFacesTripled;
            ratio = 1000.0f * g_ffFrameTime;
            fAddU = ratio * ((GLI_tdstMaterial_*)GLI_BIG_GLOBALS_hCurrentMaterial)->fConstantAddU;
            fAddV = ratio * ((GLI_tdstMaterial_*)GLI_BIG_GLOBALS_hCurrentMaterial)->fConstantAddV;
            LightMapU = (float*)g_p_stLightMapUForNextObjectToDraw;

            for (i = 0; i < p_stEIT->xNbFaces; i++)
            {
                I1 = p_stListOfFacesTripled->a3_xIndex[0];
                I2 = p_stListOfFacesTripled->a3_xIndex[1];
                I3 = p_stListOfFacesTripled->a3_xIndex[2];
                if (LightMapU)
                {
                    LM1 = LightMapU[I1];
                    LM2 = LightMapU[I2];
                    LM3 = LightMapU[I3];
                }

                Face.pPoints[0][0] = pV1[0][0];
                Face.pPoints[0][1] = pV1[0][1];
                Face.pPoints[0][2] = pV1[0][2];
                Face.pPoints[1][0] = pV1[1][0];
                Face.pPoints[1][1] = pV1[1][1];
                Face.pPoints[1][2] = pV1[1][2];
                Face.pPoints[2][0] = pV1[2][0];
                Face.pPoints[2][1] = pV1[2][1];
                Face.pPoints[2][2] = pV1[2][2];
                pV1 += 3;

                if (!pRLIs || pRLIs == NULL)
                {
                    Face.pColors[0][0] = 1.0f;
                    Face.pColors[0][1] = 1.0f;
                    Face.pColors[0][2] = 1.0f;
                    Face.pColors[0][3] = 0.1f;

                    Face.pColors[1][0] = 1.0f;
                    Face.pColors[1][1] = 1.0f;
                    Face.pColors[1][2] = 1.0f;
                    Face.pColors[1][3] = 0.1f;

                    Face.pColors[2][0] = 1.0f;
                    Face.pColors[2][1] = 1.0f;
                    Face.pColors[2][2] = 1.0f;
                    Face.pColors[2][3] = 0.1f;
                }
                else
                {
                    param0 = &pRLIs[I1];
                    Face.pColors[0][0] = 0.003921569f * (float)param0->xRed;
                    Face.pColors[0][1] = 0.003921569f * (float)param0->xGreen;
                    Face.pColors[0][2] = 0.003921569f * (float)param0->xBlue;
                    Face.pColors[0][3] = 1.0f + 0.003921569f * (float)param0->xAlpha;

                    SPRITEGEN_LIGHT_COLOR(Face.pColors[0], LM1);

                    param0 = &pRLIs[I2];
                    Face.pColors[1][0] = 0.003921569f * (float)param0->xRed;
                    Face.pColors[1][1] = 0.003921569f * (float)param0->xGreen;
                    Face.pColors[1][2] = 0.003921569f * (float)param0->xBlue;
                    Face.pColors[1][3] = 1.0f + 0.003921569f * (float)param0->xAlpha;

                    SPRITEGEN_LIGHT_COLOR(Face.pColors[1], LM2);

                    param0 = &pRLIs[I3];
                    Face.pColors[2][0] = 0.003921569f * (float)param0->xRed;
                    Face.pColors[2][1] = 0.003921569f * (float)param0->xGreen;
                    Face.pColors[2][2] = 0.003921569f * (float)param0->xBlue;
                    Face.pColors[2][3] = 1.0f + 0.003921569f * (float)param0->xAlpha;

                    SPRITEGEN_LIGHT_COLOR(Face.pColors[2], LM3);
                }

                Face.pUVs[0][0] = pU1[0][0] + fAddU;
                Face.pUVs[0][1] = pU1[0][1] + fAddV;
                Face.pUVs[1][0] = pU1[1][0] + fAddU;
                Face.pUVs[1][1] = pU1[1][1] + fAddV;
                Face.pUVs[2][0] = pU1[2][0] + fAddU;
                Face.pUVs[2][1] = pU1[2][1] + fAddV;
                pU1 += 3;

                NbGenerated += J_CreateParticlesOnFace(&ParticleList[NbGenerated], 0xFFF - NbGenerated, &Face, DU, DV, NoiseLevel);
                p_stListOfFacesTripled++;
            }

            if (GLI_g_SpriteGenCheckSame)
                J_RemoveRedundantSprites(ParticleList, NbGenerated);

            if (NoScroll)
            {
                ParticleList = (J_ParticleSprite_*)(pSpecif->SpriteGenArray + 0x10);
                *pNbGenSave = NbGenerated;
            }
        }
        else
        {
            NbGenerated = *(unsigned int*)pSpecif->SpriteGenArray;
            ParticleList = (J_ParticleSprite_*)(pSpecif->SpriteGenArray + 0x10);
        }

        if (Norme <= 60.0f)
            GLI_SpriteGenMustDisplayEvery = NbGenerated;
        else
        {
            GLI_SpriteGenMustDisplayEvery = (unsigned int)((1.0f - (Norme - 60.0f) / 60.0f) * (float)NbGenerated);
        }

        GLI_BIG_GLOBALS_xGlobalAlpha = 1.0f;
        if (GLI_g_Generate3DSpriteGens)
        {
            if (g_AnimatedSpriteGen)
            {
                if (GLI_SpriteGenMustDisplayEvery)
                    J_Draw3DSpriteGenListAnimated((GLI_tdstMaterial_*)GLI_BIG_GLOBALS_hCurrentMaterial, ParticleList, GLI_SpriteGenMustDisplayEvery);
            }
            else
            {
                if (GLI_SpriteGenMustDisplayEvery)
                    J_Draw3DSpriteGenList((GLI_tdstMaterial_*)GLI_BIG_GLOBALS_hCurrentMaterial, ParticleList, GLI_SpriteGenMustDisplayEvery);
            }
        }
        else
        {
            if (g_AnimatedSpriteGen)
            {
                if (GLI_SpriteGenMustDisplayEvery)
                    J_DrawSpriteGenListAnimated((GLI_tdstMaterial_*)GLI_BIG_GLOBALS_hCurrentMaterial, ParticleList, GLI_SpriteGenMustDisplayEvery);
            }
            else
            {
                if (GLI_SpriteGenMustDisplayEvery)
                    J_DrawSpriteGenList((GLI_tdstMaterial_*)GLI_BIG_GLOBALS_hCurrentMaterial, ParticleList, GLI_SpriteGenMustDisplayEvery);
            }
        }
        GLI_vClearCop0Register24();
    }
}

void GLI_vSendEITToSpriteGeneratorNewSimple(GEO_tdstElementIndexedTriangles_* p_stEIT, ISI_tdstColor_* pRLIs, float* pLightMap, float (*pV1)[4], float (*pU1)[4], float** pVertexTransparency)
{
    unsigned int i;
    float fAddU, fAddV;
    unsigned int bAdditive;
    float DU;
    float DV;
    J_New_ParticleFace_ Face;
    unsigned int NbGenerated = 0;
    unsigned int* pNbGenSave;
    unsigned int I1[3];
    GLI_SpecificPS2GL_Structure_* pSpecif;
    GEO_tdstTripledIndex_* p_stListOfFacesTripled;
    float NoiseLevel;
    unsigned int NoScroll = 0;
    float LM1, LM2, LM3;
    float (*pV)[4] = pV1;
    float (*pParticles)[4];
    float fr, fg, fb;
    int j;
    ISI_tdstColor_* p_SRCColors;

    pSpecif = GLI_pstGetSpecificStructureFromEIT(p_stEIT);
    GLI_vClearCop0Register24();
    bAdditive = GLI_bIsMaterialAdditive(p_stEIT->hVisualMaterial);
    GLI_BIG_GLOBALS_hCurrentMaterial = (int)p_stEIT->hVisualMaterial;
    if (((GLI_tdstMaterial_*)GLI_BIG_GLOBALS_hCurrentMaterial)->fConstantAddU == 0.0f && ((GLI_tdstMaterial_*)GLI_BIG_GLOBALS_hCurrentMaterial)->fConstantAddV == 0.0f)
        NoScroll = 1;

    if (!pSpecif->SpriteGenArray || !NoScroll)
    {
        if (NoScroll)
        {
            pSpecif->SpriteGenArray = ((unsigned int (*)(unsigned int))PS2glAllocator64)(0x20010);
            pNbGenSave = (unsigned int*)pSpecif->SpriteGenArray;
            if (pNbGenSave == NULL)
            {
                GLI_vClearCop0Register24();
                return;
            }
            pParticles = (float (*)[4])((unsigned int)pNbGenSave + 0x10);
        }
        else
        {
            pParticles = GLI_pGetFastSpriteGenBuffer();
        }
        if (pParticles == NULL)
        {
            GLI_vClearCop0Register24();
            return;
        }

        DU = ((GLI_tdstMaterial_*)GLI_BIG_GLOBALS_hCurrentMaterial)->stDiffuse.xR;
        DV = ((GLI_tdstMaterial_*)GLI_BIG_GLOBALS_hCurrentMaterial)->stDiffuse.xG;
        NoiseLevel = ((GLI_tdstMaterial_*)GLI_BIG_GLOBALS_hCurrentMaterial)->stAmbient.xB;
        if (DU <= 0.1f)
            DU = 0.1f;
        if (DV <= 0.1f)
            DV = 0.1f;

        p_stListOfFacesTripled = p_stEIT->d_stListOfFacesTripled;
        fAddU = (float)(1000.0f * g_ffFrameTime) * ((GLI_tdstMaterial_*)GLI_BIG_GLOBALS_hCurrentMaterial)->fConstantAddU;
        fAddV = (float)(1000.0f * g_ffFrameTime) * ((GLI_tdstMaterial_*)GLI_BIG_GLOBALS_hCurrentMaterial)->fConstantAddV;

        for (i = 0; i < p_stEIT->xNbFaces; i++)
        {
            I1[0] = p_stListOfFacesTripled->a3_xIndex[0];
            I1[1] = p_stListOfFacesTripled->a3_xIndex[1];
            I1[2] = p_stListOfFacesTripled->a3_xIndex[2];
            if (pLightMap)
            {
                LM1 = pLightMap[I1[0]];
                LM2 = pLightMap[I1[1]];
                LM3 = pLightMap[I1[2]];
                LM1 = (LM1 > 1.0f) ? 1.0f : ((LM1 < 0.0f) ? 0.0f : LM1);
                LM2 = (LM2 > 1.0f) ? 1.0f : ((LM2 < 0.0f) ? 0.0f : LM2);
                LM3 = (LM3 > 1.0f) ? 1.0f : ((LM3 < 0.0f) ? 0.0f : LM3);
            }
            else
            {
                LM1 = LM2 = LM3 = 1.0f;
            }

            Face.pPoints[0][0] = pV[0][0];
            Face.pPoints[0][1] = pV[0][1];
            Face.pPoints[0][2] = pV[0][2];
            Face.pPoints[1][0] = pV[1][0];
            Face.pPoints[1][1] = pV[1][1];
            Face.pPoints[1][2] = pV[1][2];
            Face.pPoints[2][0] = pV[2][0];
            Face.pPoints[2][1] = pV[2][1];
            Face.pPoints[2][2] = pV[2][2];
            pV += 3;

            if (!pRLIs || pRLIs == NULL)
            {
                Face.pColors[0][0] = 1.0f; Face.pColors[0][1] = 1.0f; Face.pColors[0][2] = 1.0f; Face.pColors[0][3] = 0.1f;
                Face.pColors[1][0] = 1.0f; Face.pColors[1][1] = 1.0f; Face.pColors[1][2] = 1.0f; Face.pColors[1][3] = 0.1f;
                Face.pColors[2][0] = 1.0f; Face.pColors[2][1] = 1.0f; Face.pColors[2][2] = 1.0f; Face.pColors[2][3] = 0.1f;
            }
            else
            {
                for (j = 0; j < 3; j++)
                {
                    p_SRCColors = &pRLIs[*(unsigned int*)((int)I1 + j * 4)];
                    if (bAdditive)
                    {
                        fr = 1.0f;
                        fg = fr;
                        fb = fr;
                    }
                    else
                    {
                        fr = 0.003921569f * (float)p_SRCColors->xRed;
                        fg = 0.003921569f * (float)p_SRCColors->xGreen;
                        fb = 0.003921569f * (float)p_SRCColors->xBlue;
                        if (fr < 0.0f) fr = 0.0f;
                        if (fg < 0.0f) fg = 0.0f;
                        if (fb < 0.0f) fb = 0.0f;
                        if (fr > 1.0f) fr = 1.0f;
                        if (fg > 1.0f) fg = 1.0f;
                        if (fb > 1.0f) fb = 1.0f;

                        LM1 = pLightMap[*(unsigned int*)((int)I1 + j * 4)];
                        if (LM1 < 0.0f) LM1 = 0.0f;
                        if (LM1 > 1.0f) LM1 = 1.0f;

                        fr = fr * (fr * LM1);
                        fg = fg * (fg * LM1);
                        fb = fb * (fb * LM1);
                        if (fr < 0.0f) fr = 0.0f;
                        if (fr > 1.0f) fr = 1.0f;
                        if (fg < 0.0f) fg = 0.0f;
                        if (fg > 1.0f) fg = 1.0f;
                        if (fb < 0.0f) fb = 0.0f;
                        if (fb > 1.0f) fb = 1.0f;
                    }
                    *(float*)((int)&Face.pColors[0][0] + j * 16) = fr;
                    *(float*)((int)&Face.pColors[0][1] + j * 16) = fg;
                    *(float*)((int)&Face.pColors[0][2] + j * 16) = fb;
                    *(float*)((int)&Face.pColors[0][3] + j * 16) = 1.0f + 0.003921569f * (float)p_SRCColors->xAlpha;
                    if (pVertexTransparency && *pVertexTransparency)
                        *(float*)((int)&Face.pColors[0][3] + j * 16) *= (*pVertexTransparency)[*(unsigned int*)((int)I1 + j * 4)];
                    if (*(float*)((int)&Face.pColors[0][3] + j * 16) < 0.0f)
                        *(float*)((int)&Face.pColors[0][3] + j * 16) = 0.0f;
                    if (*(float*)((int)&Face.pColors[0][3] + j * 16) > 0.5f)
                        *(float*)((int)&Face.pColors[0][3] + j * 16) = 1.0f;
                }
            }

            Face.pUVs[0][0] = pU1[0][0] + fAddU;
            Face.pUVs[0][1] = pU1[0][1] + fAddV;
            Face.pUVs[1][0] = pU1[1][0] + fAddU;
            Face.pUVs[1][1] = pU1[1][1] + fAddV;
            Face.pUVs[2][0] = pU1[2][0] + fAddU;
            Face.pUVs[2][1] = pU1[2][1] + fAddV;
            pU1 += 3;

            NbGenerated += J_New_CreateParticlesOnFace(&pParticles[NbGenerated * 2], 0xFFF - NbGenerated, &Face, DU, DV, NoiseLevel);
            p_stListOfFacesTripled++;
        }

        if (NoScroll)
        {
            pParticles = (float (*)[4])(pSpecif->SpriteGenArray + 0x10);
            *pNbGenSave = NbGenerated;
        }
    }
    else
    {
        NbGenerated = *(unsigned int*)pSpecif->SpriteGenArray;
        pParticles = (float (*)[4])(pSpecif->SpriteGenArray + 0x10);
    }

    GLI_BIG_GLOBALS_xGlobalAlpha = 1.0f;
    GLI_SpriteGenMustDisplayEvery = NbGenerated;
    J_New_DrawSpriteGenList((GLI_tdstMaterial_*)GLI_BIG_GLOBALS_hCurrentMaterial, pParticles, NbGenerated);
    GLI_vClearCop0Register24();
}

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

void J_New_DrawSpriteGenList(GLI_tdstMaterial_* pMat, float (*pParticleList)[4], unsigned int NbSprites)
{
    float CosValAdd;
    float CosVal;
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

    sx = 10.0f * pMat->stAmbient.xR;
    sy = 10.0f * pMat->stAmbient.xG;
    if (sx <= 0.0f)
        sx = 0.01f;
    if (sy <= 0.0f)
        sy = 0.01f;

    GLI_vInitGLProjectionMatrix();
    PS2glMatrixMode(0x1700);

    PS2_M_vMulMatrixColumnsByVector((float (*)[4])(GLI_BIG_GLOBALS_gs_st_CurrentMatrix + 0x10), GLI_g_NegVect, ModelView); ModelView[3][3] = 1.0f;
    PS2glLoadMatrixf(ModelView);
    GLI_AddNormalInterpolation(GLI_BIG_GLOBALS_gs_st_CurrentMatrix + 0x10);

    if (pMat != NULL)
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

        g_PS2glContext.nEnableBits |= 0x800;
        g_gsContext.TEST_1.ZTE = 1;
        g_gsContext.ModFlgs.TEST_1_Modified = 1;
        zTst = 1;
        switch (g_PS2glContext.eDepthFunc)
        {
        case 0x200: zTst = 0; break;
        case 0x207: zTst = 1; break;
        case 0x203: zTst = 2; break;
        case 0x201: zTst = 3; break;
        case 0x202:
        case 0x204:
        case 0x205:
        case 0x206:
            break;
        }
        g_gsContext.TEST_1.ZTST = zTst;
        g_gsContext.ModFlgs.TEST_1_Modified = 1;
        g_PS2glContext.nLightBits &= ~0x400;
    }

    g_PS2glContext.eClippingFunction = 3;
    if (g_PS2glContext.uiDmaOmitDataBits & 0x600)
    {
        *(int*)g_PS2glContext.pnColorMatMasks &= ~0x200;
        *(int*)g_PS2glContext.pnColorMatMasks &= ~0x100;
    }
    g_PS2glContext.uiDmaOmitDataBits = 0;
    g_PS2glContext.uiFastPathBits = 1;

    pParticleList[0][3] = sx * XRESf;
    pParticleList[2][3] = sy * YRESf;

    CosValAdd = 5.0f * pMat->stDiffuse.xR;
    CosVal = 6.0f * (g_ffFrameTime * (4.0f + pMat->stDiffuse.xR * pMat->stDiffuse.xG));
    for (i = 0; i < NbSprites; i += 20)
    {
        pParticleList[(i << 1) + 4][3] = 2.5f * a64_fSinTable[(unsigned int)CosVal & 0x1FF];
        CosVal += CosValAdd;
    }

    PS2glVertexPointer(NbSprites, 0x1406, -2, pParticleList);
    PS2glInternalDrawSpriteArray(NbSprites);
    g_PS2glContext.eClippingFunction = 3;
}

void GLI_PS2GL_PrepareSpecificDataForLevel(void)
{
    PS2glTexParameteri(0xDE1, 0x2801, 0x2701);
    PS2glTexParameteri(0xDE1, 0x2800, 0x2601);
    GLI_vInitSdlCache();
    GLI_g_MustBlocIn30FPS = 0;
    GLI_BIG_GLOBALS_xGlobalAlpha = 1.0f;
    GLI_g_fCurrentCameraRatio = 4.0f / 3.0f;
    GLI_g_fCurrentCameraxAngle = 45.0f;
    GLI_g_NearValue = 0.8f;
    GLI_g_FarValue = 2048.0f;
    GLI_gs_lBackGroundColor = 0;
    GLI_vInitSimpleShadowArrays();
    GLI_g_StaticVertexArraySizePrevision = 0;
    GLI_fnvPrecalculateStuffForAllMaterials();
    TotalVertexArraySizeWithoutStrips = 0;
    TotalVertexArraySizeWithStrips = 0;
    NbVerticesToProcessWithStrips = 0;
    NbVerticesToProcessWithoutStrips = 0;
    GLI_PS2GL_PrepareSpecificDataForSPO(gp_stActualWorld);
    GLI_PS2GL_PrepareSpecificDataForSPO(gp_stDynamicWorld);
    GLI_PS2GL_PrepareSpecificDataForSPO(gp_stInactiveDynamicWorld);
    GLIPS2_vInitMatrixDeformation();
    ReinitOldMovieEffect();
    GLI_g_hVAContainer = (int)VAC_Create(1000);
    GLI_BIG_GLOBALS_xGlobalAlpha = 1.0f;
    if (GLI_g_ChristianSlaterMode)
    {
        PS2glTexParameteri(0xDE1, 0x2800, 0x2600);
        PS2glTexParameteri(0xDE1, 0x2801, 0x2600);
        PS2glTexParameteri(0xDE1, 0x2800, 0x2600);
        PS2glTexParameteri(0xDE1, 0x2801, 0x2600);
    }
    else
    {
        PS2glTexParameteri(0xDE1, 0x2800, 0x2601);
        PS2glTexParameteri(0xDE1, 0x2801, 0x2701);
    }
    g_PS2glContext.uiStaticDisplayListMaxSize = 30000;
    GLI_g_StaticVertexArraySizePrevision = 0;
    HIE_fn_vInitMatrixStack();
    GLI_g_DMA_PreparingOpaque = 1;
    GLI_vDMABufferParseTree(gp_stActualWorld);
    GLI_g_DMA_PreparingOpaque = 0;
    GLI_vDMABufferParseTree(gp_stActualWorld);
    g_PS2glContext.uiStaticDisplayListMaxSize = 5000;
    WaterFx_vInit();
    PS2MC_vActivateMemoryCard();
    printf("Specific data done :\n");
}
