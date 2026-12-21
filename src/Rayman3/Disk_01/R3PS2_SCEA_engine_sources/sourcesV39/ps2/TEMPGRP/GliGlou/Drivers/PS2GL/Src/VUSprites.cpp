/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\Drivers\PS2GL\Src\VUSprites.cpp */
/* Language: C++ */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct aggregate aggregate;
typedef struct GLD_tdstViewportAttributes_ GLD_tdstViewportAttributes_;
typedef struct CSpriteController CSpriteController;
typedef struct sceGsTexflush sceGsTexflush;
typedef struct MTH3D_tdstVector_ MTH3D_tdstVector_;
typedef struct GEO_tdstColor_ GEO_tdstColor_;
typedef struct GLI_tdstUVTransformation GLI_tdstUVTransformation;
typedef struct GLI_tdstMultiTextureMaterial GLI_tdstMultiTextureMaterial;
typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct sceGsBitbltbuf sceGsBitbltbuf;
typedef struct sceGsSignal sceGsSignal;
typedef struct tagGLtexname tagGLtexname;
typedef struct GLI_tdstTexture_ GLI_tdstTexture_;
typedef struct tagListNode tagListNode;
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
typedef struct tagsceGsReg tagsceGsReg;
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
typedef struct sceGsLabel sceGsLabel;
typedef union QWORD QWORD;
typedef struct tagGScontext tagGScontext;
typedef struct tag_GLtexture_set tag_GLtexture_set;
typedef union unFunction unFunction;
typedef struct tagGLlistnode tagGLlistnode;
typedef struct tagGLlistcalls tagGLlistcalls;
typedef struct GLI_tdst2DVertex_ GLI_tdst2DVertex_;
typedef struct sceGifTag sceGifTag;
typedef struct tagGsLoadImage tagGsLoadImage;
typedef struct tagGsSetTex tagGsSetTex;
typedef struct tagGLtexblock tagGLtexblock;
typedef struct tagGLtexindex tagGLtexindex;
typedef struct tag_GLlight tag_GLlight;
typedef struct tag_GLmaterial tag_GLmaterial;
typedef struct tagListNodeSingle tagListNodeSingle;
typedef struct tagGLlistpool tagGLlistpool;
typedef struct tagGLArrayInfo tagGLArrayInfo;
typedef struct tagGLcontext tagGLcontext;
typedef struct tagListData tagListData;
typedef struct tagstVIFCode tagstVIFCode;
typedef struct tag_GLtexture tag_GLtexture;
typedef struct _sceDmaTag _sceDmaTag;
typedef struct tagGLprimbuf tagGLprimbuf;
typedef struct GLI_tdstAnimatedTextureNode_ GLI_tdstAnimatedTextureNode_;
typedef struct tagGLlistdatas tagGLlistdatas;
typedef struct tag_GLtexture_image tag_GLtexture_image;
typedef struct stParamBegin stParamBegin;
typedef struct MTH4D_tdstVector_ MTH4D_tdstVector_;
typedef struct MTH4D_tdstMatrix_ MTH4D_tdstMatrix_;
typedef struct MAT_tdstTransformation_ MAT_tdstTransformation_;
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

struct CSpriteController {
    int m_SpBufferVP[2]; /* +0x0 */
    int m_SpBufferVC[2]; /* +0x8 */
    int m_SpBufferVT[2]; /* +0x10 */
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
    unsigned char _extractor_padding_00[12]; /* implicitly added by extractor; +0x44..0x4f */
    float m_CurrentCameraMatrix[4][4] __attribute__((aligned(16))); /* +0x50 */
    unsigned int m_DepthTestWasDisabled; /* +0x90 */
    unsigned int m_ForceAlphaTest; /* +0x94 */
    float m_Sprite_2D_DX; /* +0x98 */
    float m_Sprite_2D_DY; /* +0x9c */
    float m_Sprite_2D_OFFSX; /* +0xa0 */
    float m_Sprite_2D_OFFSY; /* +0xa4 */
    float m_Sprite_2D_DX_CORRECT; /* +0xa8 */
    float m_Sprite_2D_DY_CORRECT; /* +0xac */
    unsigned int m_DepthTestDisabled; /* +0xb0 */
    void Draw2DRectangleWithColor(float xXMin, float xXMax, float xYMin, float xYMax, GLI_tdstMaterial_* hMaterial, unsigned int ulColor);
    void Icon2D_Percent(float xXMin, float xYMin, float xXMax, float xYMax, GLI_tdstMaterial_* hMaterial);
    void Icon2D_Percent(GLD_tdstViewportAttributes_* p_stViewport, float xXMin, float xYMin, float xXMax, float xYMax, GLI_tdstMaterial_* hMaterial);
    void Icon2D_Rotate_Percent_and_UVs(GLD_tdstViewportAttributes_* p_stViewport, float xXMin, float xXMax, float xYMin, float xYMax, float xU1, float xU2, float xV1, float xV2, float xAngle, GLI_tdstMaterial_* hMaterial);
    void Sprite2DWithUV(float xXMin, float xXMax, float xYMin, float xYMax, float xUMin, float xUMax, float xVMin, float xVMax, GLI_tdstMaterial_* hMaterial);
    void Sprite2DWithUV(GLD_tdstViewportAttributes_* p_stViewport, float xXMin, float xXMax, float xYMin, float xYMax, float xUMin, float xUMax, float xVMin, float xVMax, GLI_tdstMaterial_* hMaterial);
    void DrawWorldQuadWithUVsAndAlpha(GLD_tdstViewportAttributes_* p_stViewport, float* x1, float* x2, float* x3, float* x4, float u1, float v1, float u2, float v2, float fAlpha1, float fAlpha2, float fAlpha3, float fAlpha4, GLI_tdstMaterial_* pMaterial);
    void WorldQuadWithUVAndFade(GLD_tdstViewportAttributes_* p_stViewport, float* x1, float* x2, float* x3, float* x4, float u1, float v1, float u2, float v2, GLI_tdstMaterial_* pMaterial, float fAlpha, float fPercentage);
    void WorldQuadWithUV(GLD_tdstViewportAttributes_* p_stViewport, float* x1, float* x2, float* x3, float* x4, float u1, float v1, float u2, float v2, GLI_tdstMaterial_* pMaterial);
    void WorldQuad(GLD_tdstViewportAttributes_* p_stViewport, float* x1, float* x2, float* x3, float* x4, GLI_tdstMaterial_* pMaterial);
    int WorldPlanarSprite(MTH3D_tdstVector_* pPosition, GLI_tdstMaterial_* pMaterial, float fSizeX, float fSizeY);
    int WorldPlanarSprite(MTH3D_tdstVector_* pPosition, GLI_tdstMaterial_* pMaterial, float fSizeX, float fSizeY, GLD_tdstViewportAttributes_* p_stViewport, unsigned int AnimTime);
    /* The target mangling includes the viewport between sizes and vectors. */
    void WorldOrthoPlanarOriented(MTH3D_tdstVector_* pPosition, GLI_tdstMaterial_* pMaterial, float SizeX, float SizeY, GLD_tdstViewportAttributes_* p_stViewport, MTH3D_tdstVector_* p_stV1, MTH3D_tdstVector_* p_stV2, float fAngle);
    int WorldOrthoPlanarSpriteColor(MTH3D_tdstVector_* pPosition, GLI_tdstMaterial_* pMaterial, float SizeX, float SizeY, GLD_tdstViewportAttributes_* p_stViewport, unsigned int AnimTime, MTH3D_tdstVector_* p_stV1, MTH3D_tdstVector_* p_stV2, unsigned int ulColor);
    int WorldOrthoPlanarSprite(MTH3D_tdstVector_* pPosition, GLI_tdstMaterial_* pMaterial, float SizeX, float SizeY, GLD_tdstViewportAttributes_* p_stViewport, unsigned int AnimTime, MTH3D_tdstVector_* p_stV1, MTH3D_tdstVector_* p_stV2);
    /* Retail mangling ends fiff: size, fade flag, and two alpha values. */
    void SemiLookatSprite(MTH3D_tdstVector_* a3_fPosition, MTH3D_tdstVector_* a3_fPosition2, GLI_tdstMaterial_* pMaterial, float fSizeX, int bFade, float Alpha1, float Alpha2);
    int SimpleSpriteOriented_WithUVs(MTH3D_tdstVector_* pPosition, GLI_tdstMaterial_* pMaterial, float SizeX, float SizeY, float U1, float V1, float U2, float V2, float fAngle);
    int SimpleSpriteOriented_WithUVs(MTH3D_tdstVector_* pPosition, GLI_tdstMaterial_* pMaterial, float SizeX, float SizeY, float U1, float V1, float U2, float V2, GLD_tdstViewportAttributes_* p_stViewport, unsigned int AnimTime, float fAngle);
    int SimpleSprite_UVAnim(GLI_tdstMaterial_* pMaterial, MTH3D_tdstVector_* pPosition, float SizeX, float SizeY, float AnimTime);
    int SimpleSpriteColor(GLI_tdstMaterial_* pMaterial, MTH3D_tdstVector_* pPosition, float SizeX, float SizeY, unsigned int ulColor);
    void DrawFireSpriteGroup(GLI_tdstMaterial_* pMaterial, float (*pData)[4], unsigned int NbParticles);
    int SimpleSprite(GLI_tdstMaterial_* pMaterial, MTH3D_tdstVector_* pPosition, float SizeX, float SizeY);
    void Draw_2D(void);
    void Draw_3D(void);
    void Draw_SemiLookat(void);
    void Draw_Simple_Oriented(void);
    void Draw_Simple(void);
    void InitSpritesForViewport(GLD_tdstViewportAttributes_* _p_stViewport);
    void SendMaterial(void);
    void EndDraw(void);
    void Draw(void);
    void StopSpriteList(void);
    int StartSpriteList(GLI_tdstMaterial_* pMaterial, unsigned int SpriteType, unsigned int NbVertices);
    CSpriteController(unsigned int MaxNbSprites);
};

struct sceGsTexflush {
    unsigned long pad00; /* +0x0 */
};

struct MTH3D_tdstVector_ {
    float xX; /* +0x0 */
    float xY; /* +0x4 */
    float xZ; /* +0x8 */
};

struct GEO_tdstColor_ {
    float xR; /* +0x0 */
    float xG; /* +0x4 */
    float xB; /* +0x8 */
    float xA; /* +0xc */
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

struct sceGsSignal {
    unsigned int ID; /* +0x0 */
    unsigned int IDMSK; /* +0x4 */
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

struct tagListNode {
    tagListNode* pNext; /* +0x0 */
    unsigned int nIndex; /* +0x4 */
    int iSize; /* +0x8 */
    int apData[1]; /* +0xc */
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

struct tagsceGsReg {
    unsigned long DATA; /* +0x0 */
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

struct GS_tdstModFlgs {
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
    GS_tdstModFlgs ModFlgs; /* +0x1b0 */
    /* aggregate */ int GlobalModFlgs; /* +0x1b8 */
    unsigned char _extractor_padding_01[4]; /* implicitly added by extractor; +0x1bc..0x1bf */
    QWORD PackageBuffer[518]; /* +0x1c0 */
    int iBufCount; /* +0x2220 */
    QWORD* pqCurrent; /* +0x2224 */
    sceGifTag* pCurTag; /* +0x2228 */
    signed char iRegs; /* +0x222c */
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

struct GLI_tdst2DVertex_ {
    float xX; /* +0x0 */
    float xY; /* +0x4 */
    float xOoZ; /* +0x8 */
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

struct tagstVIFCode {
    unsigned short IMMEDIATE; /* +0x0 */
    unsigned char NUM; /* +0x2 */
    unsigned char CMD; /* +0x3 */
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

struct _sceDmaTag {
    unsigned short qwc; /* +0x0 */
    unsigned char mark; /* +0x2 */
    unsigned char id; /* +0x3 */
    _sceDmaTag* next; /* +0x4 */
    unsigned int p[2]; /* +0x8 */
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

struct GLI_tdstAnimatedTextureNode_ {
    GLI_tdstTexture_* p_stTexture; /* +0x0 */
    float xDisplayTime; /* +0x4 */
    GLI_tdstAnimatedTextureNode_* p_stNextDisplayNode; /* +0x8 */
};

struct tagGLlistdatas {
    tagGLlistdatas* pNext; /* +0x0 */
    int apData[3]; /* +0x4 */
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

struct stParamBegin {
    float vObjectBS[4]; /* +0x0 */
    unsigned char bFinalCompile; /* +0x10 */
    unsigned int mode; /* +0x14 */
    tagGLprimbuf* pPrimBuf; /* +0x18 */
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

CSpriteController *pSpriteController;
unsigned int GLI_g_UseAlphaTest;
float GLI_BIG_GLOBALS_xGlobalAlpha;
GLD_tdstViewportAttributes_* g_p_stVpt;
unsigned char g_GLI_ForcedAAAColor[3];
char g_GLI_bForceAAAColor;
int g_bDrawingBlackFrame;
float gs_fCoefOfMultiplicationForAnimatedTexture;
float g_AGO_AnimTimeScale;
unsigned int SCT_g_DrawingMirrored;
tagGScontext g_gsContext;
tagGLcontext g_PS2glContext;
float myColorRange[4];
unsigned int GLI_g_ProjectionMode;
float GLI_g_NegVect[4];
unsigned int GLI_g_DontRefreshAnimated;
unsigned char g_bHasTextureAnimationFinished;
float g_BaseTimeForParticleAnimation;
unsigned char g_bTakeCareOfAnimationCoordination;
int GLI_BIG_GLOBALS_lCurrentDrawMask;
int GLI_g_AnimatedTextureToUse;
unsigned int GLI_g_CurrentStage;
int PS2glLiberator;
int PS2glAllocator64;

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
extern "C" asm void* PS2ASM_SearchBlocInChain(void* Chain, void* Bloc);
extern "C" void GLI_vDraw2DRectangleWithColor(float xXMin, float xXMax, float xYMin, float xYMax, GLI_tdstMaterial_* hMaterial, unsigned int ulColor);
extern "C" void GLI_vDrawFireSpriteGroup(GLI_tdstMaterial_* param0, float (*pData)[4], unsigned int NbParticles);
extern "C" void GLI_vDrawWorldQuadWithUVsAndAlpha(GLD_tdstViewportAttributes_* param0, float* x1, float* x2, float* x3, float* x4, float U1, float V1, float U2, float V2, float fAlpha1, float fAlpha2, float fAlpha3, float fAlpha4, GLI_tdstMaterial_* VisualMaterial);
extern "C" int GLI_vDrawWorldPlanarSprite(MTH3D_tdstVector_* param0, GLI_tdstMaterial_* pMaterial, float fscaleX, float fscaleY, GLD_tdstViewportAttributes_* _p_stViewport, unsigned int AnimTime);
extern "C" void GLI_vDrawWorldQuadOpt(GLD_tdstViewportAttributes_* param0, float* x1, float* x2, float* x3, float* x4, GLI_tdstMaterial_* pMaterial);
extern "C" void GLI_vDrawWorldOrthoPlanarOrientedSprite(float* param0, void* pMaterial, float fscaleX, float fscaleY, GLD_tdstViewportAttributes_* _p_stViewport, MTH3D_tdstVector_* p_stV1, MTH3D_tdstVector_* p_stV2, float fAngle);
extern "C" int GLI_vDrawWorldOrthoPlanarSpriteColor(MTH3D_tdstVector_* param0, GLI_tdstMaterial_* hVisualMaterial, float SizeX, float SizeY, GLD_tdstViewportAttributes_* _p_stViewport, unsigned int AnimTime, MTH3D_tdstVector_* p_stV1, MTH3D_tdstVector_* p_stV2, unsigned int ulColor);
extern "C" int GLI_vDrawWorldOrthoPlanarSprite(MTH3D_tdstVector_* param0, GLI_tdstMaterial_* hVisualMaterial, float SizeX, float SizeY, GLD_tdstViewportAttributes_* _p_stViewport, unsigned int AnimTime, MTH3D_tdstVector_* p_stV1, MTH3D_tdstVector_* p_stV2);
extern "C" int GLI_vDrawWorldSpriteWithUVsOpt(MTH3D_tdstVector_* param0, GLI_tdstMaterial_* hVisualMaterial, float SizeX, float SizeY, float U1, float V1, float U2, float V2, GLD_tdstViewportAttributes_* _p_stViewport, unsigned int AnimTime);
extern "C" void GLI_vDrawWorldSemiLookatSpriteWithUVs(void);
extern "C" void GLI_vDrawWorldSemiLookatSprite(MTH3D_tdstVector_* param0, MTH3D_tdstVector_* a3_fPosition2, GLI_tdstMaterial_* pMaterial, int param3, float fSizeX, float fParam5, int bFade, float Alpha1, float Alpha2);
extern "C" void GLI_v_DisplayTobies(void);
extern "C" void GLI_vDrawWorldTwoTrianglesWithUVs(void);
extern "C" void GLI_vDrawWorldQuadWithUVsAndFade(GLD_tdstViewportAttributes_* param0, float* x1, float* x2, float* x3, float* x4, float U1, float V1, float U2, float V2, GLI_tdstMaterial_* pMaterial, float fAlpha, float fPercentage);
extern "C" void GLI_vDrawWorldQuadWithUVsOpt(GLD_tdstViewportAttributes_* param0, float* x1, float* x2, float* x3, float* x4, float U1, float V1, float U2, float V2, GLI_tdstMaterial_* pMaterial);
extern "C" void GLI_xSetMaterialTextureForTXT(GLI_tdstMaterial_* pMat, GLI_tdstTexture_* pTex);
extern "C" void GLI_vDraw2DSpriteWithPercent(GLD_tdstViewportAttributes_* _p_stViewport, float XMin, float YMin, float XMax, float YMax, GLI_tdstMaterial_* hMaterial);
extern "C" void GLI_vDraw2DSpriteAndRotateWithPercentAndUVs(GLD_tdstViewportAttributes_* param0, float XMin, float YMin, float XMax, float YMax, float u1, float u2, float v1, float v2, float xAngle, GLI_tdstMaterial_* hMaterial);
extern "C" void GLI_vDraw2DSpriteWithPercentAndUVs(GLD_tdstViewportAttributes_* _p_stViewport, float XMin, float YMin, float XMax, float YMax, float u1, float u2, float v1, float v2, GLI_tdstMaterial_* hMaterial);
extern "C" void GLI_vDraw2DSpriteWithUVWithOptimization(GLD_tdstViewportAttributes_* p_stVpt, float xXMin, float xXMax, float xYMin, float xYMax, float xUMin, float xUMax, float xVMin, float xVMax, GLI_tdstMaterial_* hMaterial);
extern "C" void GLI_vEnableDepthTest(void);
extern "C" void GLI_vDisableDepthTest(void);
extern "C" int GLI_vDrawWorldSpriteWithUVsOrientedOpt(MTH3D_tdstVector_* param0, GLI_tdstMaterial_* hVisualMaterial, float SizeX, float SizeY, float U1, float V1, float U2, float V2, GLD_tdstViewportAttributes_* _p_stViewport, unsigned int AnimTime, float fAngle);
extern "C" void GLI_vInitSpritesForThisViewport(GLD_tdstViewportAttributes_* _p_stViewport);
extern "C" int GLI_vDrawWorldSpriteColor(MTH3D_tdstVector_* pPosition, GLI_tdstMaterial_* pMaterial, float SizeX, float SizeY, GLD_tdstViewportAttributes_* _p_stViewport, unsigned int AnimTime, unsigned int ulColor);
extern "C" int GLI_vDrawWorldSpriteWithUVAnimation(GLI_tdstMaterial_* pMaterial, MTH3D_tdstVector_* pPosition, float SizeX, float SizeY, float AnimTime);
extern "C" int GLI_vDrawWorldSpriteOpt(MTH3D_tdstVector_* pPosition, GLI_tdstMaterial_* pMaterial, float SizeX, float SizeY);
extern "C" void GLI_vReinitSprites(void);
extern "C" void GLI_vEndNewSprite(void);
extern "C" void GLI_vInitSpriteController(void);

int CSpriteController::SimpleSpriteOriented_WithUVs(MTH3D_tdstVector_* pPosition, GLI_tdstMaterial_* pMaterial, float SizeX, float SizeY, float U1, float V1, float U2, float V2, float fAngle)
{
    unsigned int VMax;
    unsigned int VMin;
    unsigned int UMax;
    unsigned int UMin;
    float (*pV)[4];
    unsigned int* param0;
    /* TODO: decompile from asm/... */
}

/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 700
 *   +0x0004 -> line 707
 *   +0x0008 -> line 700
 *   +0x000c -> line 707
 *   +0x0010 -> line 700
 *   +0x0014 -> line 707
 *   +0x0018 -> line 700
 *   +0x001c -> line 707
 *   +0x0020 -> line 700
 *   +0x0024 -> line 707
 *   +0x0028 -> line 700
 *   +0x002c -> line 707
 *   +0x0030 -> line 700
 *   +0x0034 -> line 707
 *   +0x0038 -> line 700
 *   +0x003c -> line 707
 *   +0x0040 -> line 700
 *   +0x005c -> line 707
 *   +0x0060 -> line 708
 *   +0x0064 -> line 700
 *   +0x0068 -> line 707
 *   +0x006c -> line 700
 *   +0x0070 -> line 711
 *   +0x0074 -> line 700
 *   +0x0078 -> line 707
 *   +0x007c -> line 700
 *   +0x0080 -> line 707
 *   +0x0084 -> line 700
 *   +0x0088 -> line 707
 *   +0x008c -> line 700
 *   +0x0090 -> line 707
 *   +0x0094 -> line 700
 *   +0x0098 -> line 707
 *   +0x009c -> line 700
 *   +0x00a0 -> line 707
 *   +0x00a4 -> line 700
 *   +0x00a8 -> line 707
 *   +0x00ac -> line 700
 *   +0x00b0 -> line 707
 *   +0x00b4 -> line 700
 *   +0x00b8 -> line 707
 *   +0x00bc -> line 700
 *   +0x00c0 -> line 707
 *   +0x00c4 -> line 700
 *   +0x00c8 -> line 707
 *   +0x00cc -> line 700
 *   +0x00d0 -> line 707
 *   +0x00d4 -> line 700
 *   +0x00d8 -> line 707
 *   +0x00dc -> line 700
 *   +0x00e0 -> line 707
 *   +0x00e4 -> line 700
 *   +0x00e8 -> line 707
 *   +0x00ec -> line 700
 *   +0x00f0 -> line 707
 *   +0x00f4 -> line 700
 *   +0x00f8 -> line 707
 *   +0x00fc -> line 700
 *   +0x0100 -> line 707
 *   +0x0104 -> line 700
 *   +0x0108 -> line 707
 *   +0x010c -> line 700
 *   +0x0110 -> line 707
 *   +0x0114 -> line 700
 *   +0x0118 -> line 707
 *   +0x011c -> line 700
 *   +0x0120 -> line 707
 *   +0x0124 -> line 700
 *   +0x0128 -> line 707
 *   +0x012c -> line 700
 *   +0x0130 -> line 707
 *   +0x0134 -> line 700
 *   +0x0138 -> line 707
 *   +0x013c -> line 700
 *   +0x0140 -> line 707
 *   +0x0144 -> line 700
 *   +0x0148 -> line 707
 *   +0x014c -> line 700
 *   +0x0150 -> line 707
 *   +0x0154 -> line 700
 *   +0x0158 -> line 707
 *   +0x015c -> line 700
 *   +0x0160 -> line 707
 *   +0x0164 -> line 700
 *   +0x0168 -> line 707
 *   +0x016c -> line 700
 *   +0x0170 -> line 707
 *   +0x0174 -> line 700
 *   +0x0178 -> line 707
 *   +0x017c -> line 700
 *   +0x0180 -> line 707
 *   +0x0184 -> line 700
 *   +0x0188 -> line 707
 *   +0x018c -> line 700
 *   +0x0190 -> line 707
 *   +0x0194 -> line 700
 *   +0x0198 -> line 707
 *   +0x019c -> line 700
 *   +0x01a0 -> line 707
 *   +0x01a4 -> line 700
 *   +0x01a8 -> line 707
 *   +0x01ac -> line 700
 *   +0x01b0 -> line 707
 *   +0x01b4 -> line 700
 *   +0x01b8 -> line 707
 *   +0x01bc -> line 700
 *   +0x01c0 -> line 707
 *   +0x01c4 -> line 700
 *   +0x01c8 -> line 707
 *   Place reconstructed statements at these boundaries;
 *   compare a candidate object's line table as an extra checkpoint.
 */
extern "C" float cosf(float x);
extern "C" float sinf(float x);

int CSpriteController::SimpleSpriteOriented_WithUVs(MTH3D_tdstVector_* pPosition, GLI_tdstMaterial_* pMaterial, float SizeX, float SizeY, float U1, float V1, float U2, float V2, GLD_tdstViewportAttributes_* _p_stViewport, unsigned int AnimTime, float fAngle)
{
    unsigned int* param0;
    float (*pV)[4];
    unsigned int UMin;
    unsigned int UMax;
    unsigned int VMin;
    unsigned int VMax;

    if (!StartSpriteList(pMaterial, 2, 4)) return 1;

    param0 = (unsigned int*)m_CurrentVC;
    param0[0] = param0[1] = param0[2] = param0[3] = 0x808080 | (((int)(127.0f * GLI_BIG_GLOBALS_xGlobalAlpha)) << 24);
    m_CurrentVC += 16;

    param0 = (unsigned int*)m_CurrentVT;
    UMin = (int)(4096.0f * U2);
    UMax = (int)(4096.0f * U1);
    VMin = (int)(4096.0f * V1);
    VMax = (int)(4096.0f * V2);
    param0[0] = (VMin << 16) | UMin;
    param0[1] = (VMin << 16) | UMax;
    param0[2] = (VMax << 16) | UMin;
    param0[3] = (VMax << 16) | UMax;
    m_CurrentVT += 16;

    pV = m_CurrentVP;
    pV[0][0] = pPosition->xX;
    pV[0][1] = pPosition->xY;
    pV[0][2] = pPosition->xZ;
    pV[1][0] = SizeX;
    pV[1][1] = SizeY;
    pV[1][2] = cosf(fAngle);
    pV[1][3] = sinf(fAngle);
    m_CurrentVP += 4;
    m_NbVertices += 4;
    return 0;
}

int CSpriteController::StartSpriteList(GLI_tdstMaterial_* pMaterial, unsigned int SpriteType, unsigned int NbVertices)
{
    GLI_tdstTexture_* pAnimatedTexture = (GLI_tdstTexture_*)GLI_g_AnimatedTextureToUse;
    if (m_NbVertices + NbVertices >= m_MaxNbSpritesVertices) return 0;
    if (m_CurrentSpriteListIndex == -1 || SpriteType != m_CurrentSpriteType || pMaterial != m_pCurrentMaterial || m_DepthTestWasDisabled != m_DepthTestDisabled || (pMaterial && pMaterial->p_stTexture != m_pCurrentTexture))
    {
        if (m_CurrentSpriteListIndex != -1)
        {
            m_NbVertices = (m_NbVertices + 3) & ~3;
            if (m_NbVertices - m_CurrentSpriteListIndex) Draw();
            m_CurrentVP = 0;
            m_CurrentVC = 0;
            m_CurrentVT = 0;
            m_pCurrentMaterial = 0;
            m_pCurrentTexture = 0;
            m_pCurrentAnimTexture = 0;
            m_CurrentSpriteListIndex = -1;
            m_CurrentSpriteType = 0;
            EndDraw();
        }
        if (m_NbVertices >= m_MaxNbSpritesVertices) { return 0; }
        m_CurrentSpriteListIndex = (m_NbVertices + 3) & ~3;
        m_CurrentVP = (float (*)[4])(m_SpBufferVP[m_CurrentFrame] + m_CurrentSpriteListIndex * 16);
        m_CurrentVC = m_SpBufferVC[m_CurrentFrame] + m_CurrentSpriteListIndex * 4;
        m_CurrentVT = m_SpBufferVT[m_CurrentFrame] + m_CurrentSpriteListIndex * 4;
        m_pCurrentMaterial = pMaterial;
        if (pMaterial)
        {
            if (pAnimatedTexture) pMaterial->p_stTexture = pAnimatedTexture;
            m_pCurrentTexture = pMaterial->p_stTexture;
        }
        else
        {
            m_pCurrentTexture = 0;
        }
        m_pCurrentAnimTexture = pAnimatedTexture;
        m_CurrentSpriteType = SpriteType;
        m_DepthTestWasDisabled = m_DepthTestDisabled;
        m_ForceAlphaTest = GLI_g_UseAlphaTest;
    }
    return 1;
}

void CSpriteController::StopSpriteList(void)
{
    m_CurrentVP = 0;
    m_CurrentVC = 0;
    m_CurrentVT = 0;
    m_pCurrentMaterial = 0;
    m_pCurrentTexture = 0;
    m_pCurrentAnimTexture = 0;
    m_CurrentSpriteListIndex = -1;
    m_CurrentSpriteType = 0;
    EndDraw();
}

void CSpriteController::Draw(void)
{
    switch (m_CurrentSpriteType)
    {
    case 0: return;
    case 1: Draw_Simple(); break;
    case 2: Draw_Simple_Oriented(); break;
    case 4: Draw_SemiLookat(); break;
    case 5: Draw_2D(); break;
    case 3: Draw_3D(); break;
    default: return;
    }
}

void CSpriteController::EndDraw(void)
{
    unsigned char zTst;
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
        case 0x202: case 0x204: case 0x205: case 0x206: break;
    }
    g_gsContext.TEST_1.ZTST = zTst;
    g_gsContext.ModFlgs.TEST_1_Modified = 1;
    g_PS2glContext.nLightBits &= 0xFFFFFBFF;
    if (g_PS2glContext.uiDmaOmitDataBits & 0x600)
    {
        *(int*)g_PS2glContext.pnColorMatMasks &= 0xFFFFFDFF;
        *(int*)g_PS2glContext.pnColorMatMasks &= 0xFFFFFEFF;
    }
    g_PS2glContext.uiDmaOmitDataBits = 0;
    g_bTakeCareOfAnimationCoordination = 0;
    g_PS2glContext.eClippingFunction = 3;
    g_PS2glContext.uiFastPathBits = 1;
    g_PS2glContext.usDontUpdateBits = 0;
    g_PS2glContext.bPointLighting = 0;
    g_PS2glContext.uiBoundingSphereBits = 0;
}

extern "C" void GLI_DRV_SendMaterialToViewport(GLI_tdstMaterial_* hMaterial);
extern "C" void GLI_vClearSendMatStates(void);

void CSpriteController::SendMaterial(void)
{
    float SavedGlobalAlpha;
    void* pSavedTexture;

    SavedGlobalAlpha = GLI_BIG_GLOBALS_xGlobalAlpha;
    GLI_vClearSendMatStates();
    if (m_ForceAlphaTest)
    {
        GLI_BIG_GLOBALS_lCurrentDrawMask |= 8;
        SavedGlobalAlpha = GLI_BIG_GLOBALS_xGlobalAlpha = 1.0f;
        g_bTakeCareOfAnimationCoordination = 1;
        g_BaseTimeForParticleAnimation = 0.0f;
        g_bHasTextureAnimationFinished = 0;
        GLI_g_DontRefreshAnimated = 1;
    }

    pSavedTexture = (void*)GLI_g_AnimatedTextureToUse;
    GLI_g_AnimatedTextureToUse = (int)m_pCurrentAnimTexture;
    GLI_g_CurrentStage = 0;
    GLI_DRV_SendMaterialToViewport(m_pCurrentMaterial);
    GLI_g_AnimatedTextureToUse = (int)pSavedTexture;
    GLI_g_DontRefreshAnimated = 0;
    GLI_BIG_GLOBALS_xGlobalAlpha = 1.0f;

    g_PS2glContext.nLightBits &= ~0x400;
    if ((g_PS2glContext.uiDmaOmitDataBits & 0x600) != 0x200)
    {
        *(int*)g_PS2glContext.pnColorMatMasks |= 0x200;
        *(int*)g_PS2glContext.pnColorMatMasks &= ~0x100;
    }
    g_PS2glContext.uiDmaOmitDataBits = 0x341;
    g_PS2glContext.eClippingFunction = 3;
    g_PS2glContext.uiFastPathBits = 1;
    g_PS2glContext.usDontUpdateBits = 0;
    g_PS2glContext.bPointLighting = 0;
    g_PS2glContext.uiBoundingSphereBits = 0;

    GLI_BIG_GLOBALS_lCurrentDrawMask &= ~8;
    GLI_BIG_GLOBALS_xGlobalAlpha = 1.0f;
    g_bTakeCareOfAnimationCoordination = 0;
    g_BaseTimeForParticleAnimation = 0.0f;
    g_bHasTextureAnimationFinished = 0;
    GLI_g_DontRefreshAnimated = 0;

    m_ForceAlphaTest = 0;

    GLI_BIG_GLOBALS_xGlobalAlpha = SavedGlobalAlpha;
}

/* Multiplies each column of a 4x4 matrix by a vector on VU0 (macro mode);
   the VU0 instructions have no C form. */
inline void PS2_M_vMulMatrixColumnsByVector(MTH4D_tdstMatrix_* _src, float* _vec, float (*_dst)[4])
{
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
}

extern "C" void GLI_vInitGLProjectionMatrix(void);
extern "C" void PS2glHint(unsigned int target, unsigned int mode);

void CSpriteController::InitSpritesForViewport(GLD_tdstViewportAttributes_* _p_stViewport)
{
    unsigned char zTst;
    GLI_tdstCamera_* p_stCam;
    MTH4D_tdstMatrix_* p_stWorldMatrix;
    float xPercent;

    if (_p_stViewport->p_vSpecificToXD)
    {
        p_stCam = *(GLI_tdstCamera_**)_p_stViewport->p_vSpecificToXD;
        if (p_stCam)
        {
            p_stWorldMatrix = &p_stCam->stMatrix.stTransformMatrix;
            if (p_stWorldMatrix)
            {
                PS2_M_vMulMatrixColumnsByVector(p_stWorldMatrix, GLI_g_NegVect, m_CurrentCameraMatrix);
                m_CurrentCameraMatrix[3][3] = 1.0f;
            }
        }
    }

    GLI_g_ProjectionMode = 2;
    GLI_vInitGLProjectionMatrix();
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
        case 0x202: case 0x204: case 0x205: case 0x206: break;
    }
    g_gsContext.TEST_1.ZTST = zTst;
    g_gsContext.ModFlgs.TEST_1_Modified = 1;
    PS2glHint(0xF40, (unsigned int)myColorRange);
    PS2glHint(0xF41, (unsigned int)myColorRange);

    /* Permuter-found: loading 100.0f through a temporary makes MWCC load the
     * constant before the unsigned-to-float conversion, as retail does. */
    m_Sprite_2D_DX = (xPercent = 100.0f) / (float)_p_stViewport->dwWidth;
    m_Sprite_2D_DY = 100.0f / (float)_p_stViewport->dwHeight;
    m_Sprite_2D_OFFSX = 0.0f;
    m_Sprite_2D_OFFSY = 0.0f;
    m_Sprite_2D_DX_CORRECT = 0.0015625f * (float)_p_stViewport->dwWidth;
    m_Sprite_2D_DY_CORRECT = 0.0020833334f * (float)_p_stViewport->dwHeight;
}

extern "C" int printf(const char* format, ...);
extern "C" void PS2glMatrixMode(unsigned int mode);
extern "C" void PS2glLoadMatrixf(float* m);
extern "C" void GLI_AddNormalInterpolation(void* pMatrix);
extern "C" void PS2glNormalPointer(unsigned int type, int stride, void* pointer);
extern "C" void PS2glColorPointer(int size, unsigned int type, int stride, void* pointer);
extern "C" void PS2glTexCoordPointer(int size, unsigned int type, int stride, void* pointer);
extern "C" void PS2glVertexPointer(int size, unsigned int type, int stride, void* pointer);
extern "C" void PS2glDrawArrays(unsigned int mode, int first, unsigned int count);

void CSpriteController::Draw_Simple(void)
{
    unsigned char zTst;
    unsigned int NbVertices;

    NbVertices = m_NbVertices - m_CurrentSpriteListIndex;
    if (NbVertices == 0)
        return;

    GLI_vInitGLProjectionMatrix();
    PS2glMatrixMode(0x1700);
    PS2glLoadMatrixf((float*)m_CurrentCameraMatrix);
    GLI_AddNormalInterpolation(0);

    SendMaterial();

    if (NbVertices == 0 || (NbVertices & 3)
        || ((m_SpBufferVC[m_CurrentFrame] + m_CurrentSpriteListIndex * 4) & 3)
        || ((m_SpBufferVT[m_CurrentFrame] + m_CurrentSpriteListIndex * 4) & 3)
        || ((m_SpBufferVP[m_CurrentFrame] + m_CurrentSpriteListIndex * 16) & 3))
    {
        printf("***** OUCH !!!!!!!!!!!!!!!!!!!!!!!!!!!!!!\n");
        return;
    }

    g_PS2glContext.eClippingFunction = 3;
    if ((g_PS2glContext.uiDmaOmitDataBits & 0x600) != 0x200)
    {
        *(int*)g_PS2glContext.pnColorMatMasks |= 0x200;
        *(int*)g_PS2glContext.pnColorMatMasks &= ~0x100;
    }
    g_PS2glContext.uiDmaOmitDataBits = 0x341;
    g_PS2glContext.uiFastPathBits = 1;
    g_PS2glContext.nEnableBits |= 0x100;
    g_gsContext.PRMODE.ABE = 1;
    g_gsContext.ModFlgs.PRMODE_Modified = 1;

    PS2glNormalPointer(0x1406, -2, (void*)(m_SpBufferVC[m_CurrentFrame] + m_CurrentSpriteListIndex * 4));
    PS2glColorPointer(NbVertices, 0x1406, -2, (void*)(m_SpBufferVC[m_CurrentFrame] + m_CurrentSpriteListIndex * 4));
    PS2glTexCoordPointer(NbVertices, 0x1406, -2, (void*)(m_SpBufferVT[m_CurrentFrame] + m_CurrentSpriteListIndex * 4));
    PS2glVertexPointer(NbVertices, 0x1406, -2, (void*)(m_SpBufferVP[m_CurrentFrame] + m_CurrentSpriteListIndex * 16));

    if (m_DepthTestWasDisabled)
    {
        g_PS2glContext.nEnableBits &= ~0x800;
        g_gsContext.TEST_1.ZTE = 1;
        g_gsContext.ModFlgs.TEST_1_Modified = 1;
        g_gsContext.TEST_1.ZTST = 1;
        g_gsContext.ModFlgs.TEST_1_Modified = 1;
    }
    PS2glDrawArrays(0x1005, 0, NbVertices);
    m_DepthTestWasDisabled = 0;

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
        case 0x202: case 0x204: case 0x205: case 0x206: break;
    }
    g_gsContext.TEST_1.ZTST = zTst;
    g_gsContext.ModFlgs.TEST_1_Modified = 1;
}

void CSpriteController::Draw_Simple_Oriented(void)
{
    unsigned char zTst;
    unsigned int NbVertices;

    GLI_vInitGLProjectionMatrix();
    PS2glMatrixMode(0x1700);
    PS2glLoadMatrixf((float*)m_CurrentCameraMatrix);
    GLI_AddNormalInterpolation(0);

    SendMaterial();

    NbVertices = m_NbVertices - m_CurrentSpriteListIndex;
    if (NbVertices == 0 || (NbVertices & 3)
        || ((m_SpBufferVC[m_CurrentFrame] + m_CurrentSpriteListIndex * 4) & 3)
        || ((m_SpBufferVT[m_CurrentFrame] + m_CurrentSpriteListIndex * 4) & 3)
        || ((m_SpBufferVP[m_CurrentFrame] + m_CurrentSpriteListIndex * 16) & 3))
    {
        printf("***** OUCH !!!!!!!!!!!!!!!!!!!!!!!!!!!!!!\n");
        return;
    }

    g_PS2glContext.eClippingFunction = 3;
    if ((g_PS2glContext.uiDmaOmitDataBits & 0x600) != 0x200)
    {
        *(int*)g_PS2glContext.pnColorMatMasks |= 0x200;
        *(int*)g_PS2glContext.pnColorMatMasks &= ~0x100;
    }
    g_PS2glContext.uiDmaOmitDataBits = 0x341;
    g_PS2glContext.uiFastPathBits = 1;
    g_PS2glContext.nEnableBits |= 0x100;
    g_gsContext.PRMODE.ABE = 1;
    g_gsContext.ModFlgs.PRMODE_Modified = 1;

    PS2glNormalPointer(0x1406, -2, (void*)(m_SpBufferVC[m_CurrentFrame] + m_CurrentSpriteListIndex * 4));
    PS2glColorPointer(NbVertices, 0x1406, -2, (void*)(m_SpBufferVC[m_CurrentFrame] + m_CurrentSpriteListIndex * 4));
    PS2glTexCoordPointer(NbVertices, 0x1406, -2, (void*)(m_SpBufferVT[m_CurrentFrame] + m_CurrentSpriteListIndex * 4));
    PS2glVertexPointer(NbVertices, 0x1406, -2, (void*)(m_SpBufferVP[m_CurrentFrame] + m_CurrentSpriteListIndex * 16));

    if (m_DepthTestWasDisabled)
    {
        g_PS2glContext.nEnableBits &= ~0x800;
        g_gsContext.TEST_1.ZTE = 1;
        g_gsContext.ModFlgs.TEST_1_Modified = 1;
        g_gsContext.TEST_1.ZTST = 1;
        g_gsContext.ModFlgs.TEST_1_Modified = 1;
    }
    PS2glDrawArrays(0x2005, 0, NbVertices);
    m_DepthTestWasDisabled = 0;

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
        case 0x202: case 0x204: case 0x205: case 0x206: break;
    }
    g_gsContext.TEST_1.ZTST = zTst;
    g_gsContext.ModFlgs.TEST_1_Modified = 1;
}

void CSpriteController::Draw_SemiLookat(void)
{
    unsigned char zTst;
    unsigned int NbVertices;

    GLI_vInitGLProjectionMatrix();
    PS2glMatrixMode(0x1700);
    PS2glLoadMatrixf((float*)m_CurrentCameraMatrix);
    GLI_AddNormalInterpolation(0);

    SendMaterial();

    NbVertices = m_NbVertices - m_CurrentSpriteListIndex;
    if (NbVertices == 0 || (NbVertices & 3)
        || ((m_SpBufferVC[m_CurrentFrame] + m_CurrentSpriteListIndex * 4) & 3)
        || ((m_SpBufferVT[m_CurrentFrame] + m_CurrentSpriteListIndex * 4) & 3)
        || ((m_SpBufferVP[m_CurrentFrame] + m_CurrentSpriteListIndex * 16) & 3))
    {
        printf("***** OUCH !!!!!!!!!!!!!!!!!!!!!!!!!!!!!!\n");
        return;
    }

    g_PS2glContext.eClippingFunction = 3;
    if ((g_PS2glContext.uiDmaOmitDataBits & 0x600) != 0x200)
    {
        *(int*)g_PS2glContext.pnColorMatMasks |= 0x200;
        *(int*)g_PS2glContext.pnColorMatMasks &= ~0x100;
    }
    g_PS2glContext.uiDmaOmitDataBits = 0x341;
    g_PS2glContext.uiFastPathBits = 1;
    g_PS2glContext.nEnableBits |= 0x100;
    g_gsContext.PRMODE.ABE = 1;
    g_gsContext.ModFlgs.PRMODE_Modified = 1;

    PS2glNormalPointer(0x1406, -2, (void*)(m_SpBufferVC[m_CurrentFrame] + m_CurrentSpriteListIndex * 4));
    PS2glColorPointer(NbVertices, 0x1406, -2, (void*)(m_SpBufferVC[m_CurrentFrame] + m_CurrentSpriteListIndex * 4));
    PS2glTexCoordPointer(NbVertices, 0x1406, -2, (void*)(m_SpBufferVT[m_CurrentFrame] + m_CurrentSpriteListIndex * 4));
    PS2glVertexPointer(NbVertices, 0x1406, -2, (void*)(m_SpBufferVP[m_CurrentFrame] + m_CurrentSpriteListIndex * 16));

    if (m_DepthTestWasDisabled)
    {
        g_PS2glContext.nEnableBits &= ~0x800;
        g_gsContext.TEST_1.ZTE = 1;
        g_gsContext.ModFlgs.TEST_1_Modified = 1;
        g_gsContext.TEST_1.ZTST = 1;
        g_gsContext.ModFlgs.TEST_1_Modified = 1;
    }
    PS2glDrawArrays(0x3005, 0, NbVertices);
    m_DepthTestWasDisabled = 0;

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
        case 0x202: case 0x204: case 0x205: case 0x206: break;
    }
    g_gsContext.TEST_1.ZTST = zTst;
    g_gsContext.ModFlgs.TEST_1_Modified = 1;
}

void CSpriteController::Draw_3D(void)
{
    unsigned char zTst;
    unsigned int NbVertices;

    GLI_vInitGLProjectionMatrix();
    PS2glMatrixMode(0x1700);
    PS2glLoadMatrixf((float*)m_CurrentCameraMatrix);
    GLI_AddNormalInterpolation(0);

    SendMaterial();

    NbVertices = m_NbVertices - m_CurrentSpriteListIndex;
    if (NbVertices == 0 || (NbVertices & 3)
        || ((m_SpBufferVC[m_CurrentFrame] + m_CurrentSpriteListIndex * 4) & 3)
        || ((m_SpBufferVT[m_CurrentFrame] + m_CurrentSpriteListIndex * 4) & 3)
        || ((m_SpBufferVP[m_CurrentFrame] + m_CurrentSpriteListIndex * 16) & 3))
    {
        printf("***** OUCH !!!!!!!!!!!!!!!!!!!!!!!!!!!!!!\n");
        return;
    }

    PS2glColorPointer(NbVertices, 0x1406, -2, (void*)(m_SpBufferVC[m_CurrentFrame] + m_CurrentSpriteListIndex * 4));
    PS2glTexCoordPointer(NbVertices, 0x1406, -2, (void*)(m_SpBufferVT[m_CurrentFrame] + m_CurrentSpriteListIndex * 4));
    PS2glVertexPointer(NbVertices, 0x1406, -2, (void*)(m_SpBufferVP[m_CurrentFrame] + m_CurrentSpriteListIndex * 16));

    if (m_DepthTestWasDisabled)
    {
        g_PS2glContext.nEnableBits &= ~0x800;
        g_gsContext.TEST_1.ZTE = 1;
        g_gsContext.ModFlgs.TEST_1_Modified = 1;
        g_gsContext.TEST_1.ZTST = 1;
        g_gsContext.ModFlgs.TEST_1_Modified = 1;
    }
    PS2glDrawArrays(5, 0, NbVertices);
    m_DepthTestWasDisabled = 0;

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
        case 0x202: case 0x204: case 0x205: case 0x206: break;
    }
    g_gsContext.TEST_1.ZTST = zTst;
    g_gsContext.ModFlgs.TEST_1_Modified = 1;
}

extern "C" void GLI_vSetFullScreenOrthoProjection(void);

void CSpriteController::Draw_2D(void)
{
    unsigned char zTst;
    unsigned int NbVertices;

    GLI_vSetFullScreenOrthoProjection();

    SendMaterial();

    NbVertices = m_NbVertices - m_CurrentSpriteListIndex;
    if (NbVertices == 0 || (NbVertices & 3)
        || ((m_SpBufferVC[m_CurrentFrame] + m_CurrentSpriteListIndex * 4) & 3)
        || ((m_SpBufferVT[m_CurrentFrame] + m_CurrentSpriteListIndex * 4) & 3)
        || ((m_SpBufferVP[m_CurrentFrame] + m_CurrentSpriteListIndex * 16) & 3))
    {
        printf("***** OUCH !!!!!!!!!!!!!!!!!!!!!!!!!!!!!!\n");
        return;
    }

    g_PS2glContext.eClippingFunction = 0;
    PS2glColorPointer(NbVertices, 0x1406, -2, (void*)(m_SpBufferVC[m_CurrentFrame] + m_CurrentSpriteListIndex * 4));
    PS2glTexCoordPointer(NbVertices, 0x1406, -2, (void*)(m_SpBufferVT[m_CurrentFrame] + m_CurrentSpriteListIndex * 4));
    PS2glVertexPointer(NbVertices, 0x1406, -2, (void*)(m_SpBufferVP[m_CurrentFrame] + m_CurrentSpriteListIndex * 16));

    g_PS2glContext.nEnableBits &= ~0x800;
    g_gsContext.TEST_1.ZTE = 1;
    g_gsContext.ModFlgs.TEST_1_Modified = 1;
    g_gsContext.TEST_1.ZTST = 1;
    g_gsContext.ModFlgs.TEST_1_Modified = 1;
    PS2glDrawArrays(5, 0, NbVertices);
    m_DepthTestWasDisabled = 0;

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
        case 0x202: case 0x204: case 0x205: case 0x206: break;
    }
    g_gsContext.TEST_1.ZTST = zTst;
    g_gsContext.ModFlgs.TEST_1_Modified = 1;
}

int CSpriteController::SimpleSprite(GLI_tdstMaterial_* pMaterial, MTH3D_tdstVector_* pPosition, float SizeX, float SizeY)
{
    if (!StartSpriteList(pMaterial, 1, 4)) return 1;
    unsigned int* pBuf = (unsigned int*)m_CurrentVC;
    unsigned int ulColor = 0x808080 | (((int)(127.0f * GLI_BIG_GLOBALS_xGlobalAlpha)) << 24);
    pBuf[0] = pBuf[1] = pBuf[2] = pBuf[3] = ulColor;
    m_CurrentVC += 16;
    pBuf = (unsigned int*)m_CurrentVT;
    if (SCT_g_DrawingMirrored)
    {
        pBuf[0] = 0x10001000;
        pBuf[1] = 0x10000000;
        pBuf[2] = 0x1000;
        pBuf[3] = 0;
    }
    else
    {
        pBuf[0] = 0x1000;
        pBuf[1] = 0;
        pBuf[2] = 0x10001000;
        pBuf[3] = 0x10000000;
    }
    m_CurrentVT += 16;
    float (*pV)[4] = m_CurrentVP;
    pV[0][0] = pPosition->xX;
    pV[0][1] = pPosition->xY;
    pV[0][2] = pPosition->xZ;
    pV[1][0] = SizeX;
    pV[1][1] = SizeY;
    m_CurrentVP += 4;
    m_NbVertices += 4;
    return 0;
}

void CSpriteController::DrawFireSpriteGroup(GLI_tdstMaterial_* pMaterial, float (*pData)[4], unsigned int NbParticles)
{
    unsigned int i;
    float (*pVect)[4];
    unsigned int* pC;
    unsigned int* pT;
    float (*pV)[4];
    unsigned int NbVertices;

    pVect = pData;
    NbVertices = NbParticles * 4;
    if (!StartSpriteList(pMaterial, 1, NbVertices)) return;
    pC = (unsigned int*)m_CurrentVC;
    pT = (unsigned int*)m_CurrentVT;
    pV = m_CurrentVP;
    for (i = NbParticles; i != 0; i--)
    {
        pC[0] = pC[1] = pC[2] = pC[3] = ((unsigned int)pVect[2][0] << 24) | 0x808080;
        pC += 4;
        pT[0] = 0;
        pT[1] = 0x1000;
        pT[2] = 0x10000000;
        pT[3] = 0x10001000;
        pT += 4;
        /* 128-bit VU0 copy of the particle position: lqc2/sqc2 have no C form. */
        asm
        {
            lqc2 vf1, 0x0(pVect)
            sqc2 vf1, 0x0(pV)
        }
        pV[1][0] = pVect[2][2];
        pV[1][1] = 1.3f * pVect[2][2];
        pVect += 3;
        pV += 4;
    }
    m_CurrentVP += NbVertices;
    m_CurrentVT += NbVertices * 4;
    m_CurrentVC += NbVertices * 4;
    m_NbVertices += NbVertices;
}

int CSpriteController::SimpleSpriteColor(GLI_tdstMaterial_* pMaterial, MTH3D_tdstVector_* pPosition, float SizeX, float SizeY, unsigned int ulColor)
{
    float (*pV)[4];
    unsigned int* pC;

    if (!StartSpriteList(pMaterial, 1, 4)) return 1;
    pC = (unsigned int*)m_CurrentVC;
    pC[0] = pC[1] = pC[2] = pC[3] = (((int)(127.0f * GLI_BIG_GLOBALS_xGlobalAlpha)) << 24)
                                  | (((ulColor & 0xFF) >> 1) << 16)
                                  | (((ulColor & 0xFF00) >> 9) << 8)
                                  | ((ulColor & 0xFF0000) >> 17);
    m_CurrentVC += 16;
    pC = (unsigned int*)m_CurrentVT;
    pC[0] = 0;
    pC[1] = 0x1000;
    pC[2] = 0x10000000;
    pC[3] = 0x10001000;
    m_CurrentVT += 16;
    pV = m_CurrentVP;
    pV[0][0] = pPosition->xX;
    pV[0][1] = pPosition->xY;
    pV[0][2] = pPosition->xZ;
    pV[1][0] = SizeX;
    pV[1][1] = SizeY;
    m_CurrentVP += 4;
    m_NbVertices += 4;
    return 0;
}

int CSpriteController::SimpleSprite_UVAnim(GLI_tdstMaterial_* pMaterial, MTH3D_tdstVector_* pPosition, float SizeX, float SizeY, float AnimTime)
{
    float (*pV)[4];
    float U1;
    float V1;
    unsigned int UMin;
    unsigned int UMax;
    unsigned int VMin;
    unsigned int VMax;
    unsigned int* pC;
    unsigned int NbFrames;
    float fSpeed;
    float fCurrentFrame;

    if (!StartSpriteList(pMaterial, 1, 4)) return 1;

    pC = (unsigned int*)m_CurrentVC;
    pC[0] = pC[1] = pC[2] = pC[3] = 0x808080 | (((int)(127.0f * GLI_BIG_GLOBALS_xGlobalAlpha)) << 24);
    m_CurrentVC += 16;

    NbFrames = (unsigned int)pMaterial->stDiffuse.xR;
    fSpeed = pMaterial->stDiffuse.xG;
    if (fSpeed == 0.0f) fSpeed = 0.05f;
    fSpeed *= g_AGO_AnimTimeScale;

    fCurrentFrame = (float)(unsigned int)(0.001f * ((gs_fCoefOfMultiplicationForAnimatedTexture - AnimTime) / fSpeed));
    if (!(fCurrentFrame < (float)NbFrames)) fCurrentFrame = (float)(NbFrames - 1);

    V1 = 0.25f * (float)(unsigned int)(0.25f * fCurrentFrame);
    U1 = 0.25f * (float)((unsigned int)fCurrentFrame - 4 * (unsigned int)(0.25f * fCurrentFrame));

    UMin = (int)(4096.0f * U1);
    UMax = (int)(4096.0f * (0.25f + U1));
    VMin = ((int)(4096.0f - 4096.0f * V1)) << 16;
    VMax = ((int)(4096.0f - 4096.0f * (0.25f + V1))) << 16;

    pC = (unsigned int*)m_CurrentVT;
    pC[0] = UMin | VMin;
    pC[1] = UMax | VMin;
    pC[2] = UMin | VMax;
    pC[3] = UMax | VMax;
    m_CurrentVT += 16;

    pV = m_CurrentVP;
    pV[0][0] = pPosition->xX;
    pV[0][1] = pPosition->xY;
    pV[0][2] = pPosition->xZ;
    pV[1][0] = SizeX;
    pV[1][1] = SizeY;
    m_CurrentVP += 4;
    m_NbVertices += 4;
    return 0;
}

/* Scoped opt_lifetimes off: retail keeps pC in one register for both the VC
 * and VT blocks. */
#pragma opt_lifetimes off
void CSpriteController::SemiLookatSprite(MTH3D_tdstVector_* a3_fPosition, MTH3D_tdstVector_* a3_fPosition2, GLI_tdstMaterial_* pMaterial, float fSizeX, int bFade, float Alpha1, float Alpha2)
{
    unsigned int ColorOut;
    unsigned int ColorCenter;
    unsigned int* pC;
    float (*pV)[4];
    int Alpha;
    float Position1[4];
    float Position2[4];

    if (!StartSpriteList(pMaterial, 4, 8)) return;
    pC = (unsigned int*)m_CurrentVC;
    Alpha = (int)(127.0f * GLI_BIG_GLOBALS_xGlobalAlpha);
    ColorOut = Alpha << 24;
    ColorCenter = ((unsigned int)Alpha << 24) | 0x808080;
    pC[0] = pC[1] = ColorOut;
    pC[6] = pC[7] = ColorOut;
    pC[2] = pC[3] = ColorCenter;
    pC[4] = pC[5] = ColorCenter;
    m_CurrentVC += 32;
    pC = (unsigned int*)m_CurrentVT;
    pC[0] = 0;
    pC[1] = 0x1000;
    pC[3] = (pC[2] = 0x8000000) | 0x1000;
    pC[5] = (pC[4] = 0x8000000) | 0x1000;
    pC[6] = 0x10000000;
    pC[7] = 0x10001000;
    m_CurrentVT += 32;
    Position1[0] = a3_fPosition->xX;
    Position1[1] = a3_fPosition->xY;
    Position1[2] = a3_fPosition->xZ;
    Position2[0] = a3_fPosition2->xX;
    Position2[1] = a3_fPosition2->xY;
    Position2[2] = a3_fPosition2->xZ;
    pV = m_CurrentVP;
    {
        float *p1 = Position1, *p2 = Position2, fHalf = 0.5f;
        asm
        {
            .set noreorder
            mfc1 v0, fHalf
            qmtc2 v0, vf4
            lqc2 vf1, 0x0(p1)
            lqc2 vf2, 0x0(p2)
            vadd.xyzw vf3, vf1, vf2
            vmulx.xyz vf3, vf3, vf4x
            sqc2 vf1, 0x0(pV)
            sqc2 vf3, 0x10(pV)
            sqc2 vf3, 0x40(pV)
            sqc2 vf2, 0x50(pV)
            addiu pV, pV, 0x20
            swc1 fSizeX, 0x0(pV)
            addiu pV, pV, 0x40
            swc1 fSizeX, 0x0(pV)
        }
    }
    m_CurrentVP += 8;
    m_NbVertices += 8;
}
#pragma opt_lifetimes reset

int CSpriteController::WorldOrthoPlanarSprite(MTH3D_tdstVector_* pPosition, GLI_tdstMaterial_* pMaterial, float SizeX, float SizeY, GLD_tdstViewportAttributes_* p_stViewport, unsigned int AnimTime, MTH3D_tdstVector_* p_stV1, MTH3D_tdstVector_* p_stV2)
{
    unsigned int* pC;
    float (*pV)[4];
    float Vx[4];
    float Vy[4];
    float Pos[4];
    float fADC;

    *(int*)&fADC = 0x8000;
    if (!StartSpriteList(pMaterial, 3, 4)) return 1;

    pC = (unsigned int*)m_CurrentVC;
    pC[0] = pC[1] = pC[2] = pC[3] = 0x808080 | (((int)(127.0f * GLI_BIG_GLOBALS_xGlobalAlpha)) << 24);
    m_CurrentVC += 16;

    pC = (unsigned int*)m_CurrentVT;
    pC[0] = 0;
    pC[1] = 0x1000;
    pC[2] = 0x10000000;
    pC[3] = 0x10001000;
    m_CurrentVT += 16;

    Pos[0] = pPosition->xX;
    Pos[1] = pPosition->xY;
    Pos[2] = pPosition->xZ;
    Pos[3] = 1.0f;
    pV = m_CurrentVP;

    Vx[0] = p_stV1->xX * SizeX;
    Vx[1] = p_stV1->xY * SizeX;
    Vx[2] = p_stV1->xZ * SizeX;
    Vx[3] = 0.0f;
    Vy[0] = p_stV2->xX * SizeY;
    Vy[1] = p_stV2->xY * SizeY;
    Vy[2] = p_stV2->xZ * SizeY;
    Vy[3] = 0.0f;

    /* Build the four corners Pos +/- Vx +/- Vy on VU0. */
    {
    float *pPos = Pos, *pVx = Vx, *pVy = Vy;
    asm
    {
        lqc2 vf2, 0x0(pVx)
        lqc2 vf3, 0x0(pVy)
        lqc2 vf1, 0x0(pPos)
        vsub.xyzw vf4, vf2, vf3
        vadd.xyzw vf5, vf2, vf3
        vsub.xyzw vf6, vf1, vf5
        vadd.xyzw vf7, vf1, vf4
        vadd.xyzw vf8, vf1, vf5
        vsub.xyzw vf9, vf1, vf4
        sqc2 vf6, 0x0(pV)
        sqc2 vf7, 0x10(pV)
        sqc2 vf9, 0x20(pV)
        sqc2 vf8, 0x30(pV)
    }
    }

    pV[0][3] = fADC;
    pV[1][3] = fADC;
    m_CurrentVP += 4;
    m_NbVertices += 4;
    return 0;
}

int CSpriteController::WorldOrthoPlanarSpriteColor(MTH3D_tdstVector_* pPosition, GLI_tdstMaterial_* pMaterial, float SizeX, float SizeY, GLD_tdstViewportAttributes_* p_stViewport, unsigned int AnimTime, MTH3D_tdstVector_* p_stV1, MTH3D_tdstVector_* p_stV2, unsigned int ulColor)
{
    unsigned int* pC;
    float (*pV)[4];
    float Vx[4];
    float Vy[4];
    float Pos[4];
    float fADC;

    *(int*)&fADC = 0x8000;
    if (!StartSpriteList(pMaterial, 3, 4)) return 1;

    pC = (unsigned int*)m_CurrentVC;
    pC[0] = pC[1] = pC[2] = pC[3] = (((int)(127.0f * GLI_BIG_GLOBALS_xGlobalAlpha)) << 24) | (((ulColor & 0xFF) >> 1) << 16) | (((ulColor & 0xFF00) >> 9) << 8) | ((ulColor & 0xFF0000) >> 17);
    m_CurrentVC += 16;

    pC = (unsigned int*)m_CurrentVT;
    pC[0] = 0;
    pC[1] = 0x1000;
    pC[2] = 0x10000000;
    pC[3] = 0x10001000;
    m_CurrentVT += 16;

    Pos[0] = pPosition->xX;
    Pos[1] = pPosition->xY;
    Pos[2] = pPosition->xZ;
    Pos[3] = 1.0f;
    pV = m_CurrentVP;

    Vx[0] = p_stV1->xX * SizeX;
    Vx[1] = p_stV1->xY * SizeX;
    Vx[2] = p_stV1->xZ * SizeX;
    Vx[3] = 0.0f;
    Vy[0] = p_stV2->xX * SizeY;
    Vy[1] = p_stV2->xY * SizeY;
    Vy[2] = p_stV2->xZ * SizeY;
    Vy[3] = 0.0f;

    /* Build the four corners Pos +/- Vx +/- Vy on VU0. */
    {
    float *pPos = Pos, *pVx = Vx, *pVy = Vy;
    asm
    {
        lqc2 vf2, 0x0(pVx)
        lqc2 vf3, 0x0(pVy)
        lqc2 vf1, 0x0(pPos)
        vsub.xyzw vf4, vf2, vf3
        vadd.xyzw vf5, vf2, vf3
        vsub.xyzw vf6, vf1, vf5
        vadd.xyzw vf7, vf1, vf4
        vadd.xyzw vf8, vf1, vf5
        vsub.xyzw vf9, vf1, vf4
        sqc2 vf6, 0x0(pV)
        sqc2 vf7, 0x10(pV)
        sqc2 vf9, 0x20(pV)
        sqc2 vf8, 0x30(pV)
    }
    }

    pV[0][3] = fADC;
    pV[1][3] = fADC;
    m_CurrentVP += 4;
    m_NbVertices += 4;
    return 0;
}

void CSpriteController::WorldOrthoPlanarOriented(MTH3D_tdstVector_* pPosition, GLI_tdstMaterial_* pMaterial, float SizeX, float SizeY, GLD_tdstViewportAttributes_* p_stViewport, MTH3D_tdstVector_* p_stV1, MTH3D_tdstVector_* p_stV2, float fAngle)
{
    unsigned int* pC;
    float (*pV)[4];
    float Vx[4];
    float Vy[4];
    float Pos[4];
    float fADC;
    float fc;
    float fs;

    *(int*)&fADC = 0x8000;
    if (!StartSpriteList(pMaterial, 3, 4)) return;

    fs = sinf(fAngle);
    fc = cosf(fAngle);

    pC = (unsigned int*)m_CurrentVC;
    pC[0] = pC[1] = pC[2] = pC[3] = 0x808080 | (((int)(127.0f * GLI_BIG_GLOBALS_xGlobalAlpha)) << 24);
    m_CurrentVC += 16;

    pC = (unsigned int*)m_CurrentVT;
    pC[0] = 0;
    pC[1] = 0x1000;
    pC[2] = 0x10000000;
    pC[3] = 0x10001000;
    m_CurrentVT += 16;

    Pos[0] = pPosition->xX;
    Pos[1] = pPosition->xY;
    Pos[2] = pPosition->xZ;
    Pos[3] = 1.0f;
    pV = m_CurrentVP;

    SizeX *= 0.5f;
    SizeY *= 0.5f;
    {
    float V1x, V1y, V1z, V2x, V2y, V2z;
    V1x = p_stV1->xX * SizeX;
    V1y = p_stV1->xY * SizeX;
    V1z = p_stV1->xZ * SizeX;

    V2x = p_stV2->xX * SizeY;
    V2y = p_stV2->xY * SizeY;
    V2z = p_stV2->xZ * SizeY;

    Vx[0] = fc * V1x - fs * V2x;
    Vx[1] = fc * V1y - fs * V2y;
    Vx[2] = fc * V1z - fs * V2z;
    Vx[3] = 0.0f;
    Vy[0] = fs * V1x + fc * V2x;
    Vy[1] = fs * V1y + fc * V2y;
    Vy[2] = fs * V1z + fc * V2z;
    Vy[3] = 0.0f;
    }

    /* Build the four corners Pos +/- Vx +/- Vy on VU0. */
    {
    float *pPos = Pos, *pVx = Vx, *pVy = Vy;
    asm
    {
        lqc2 vf2, 0x0(pVx)
        lqc2 vf3, 0x0(pVy)
        lqc2 vf1, 0x0(pPos)
        vsub.xyzw vf4, vf2, vf3
        vadd.xyzw vf5, vf2, vf3
        vsub.xyzw vf6, vf1, vf5
        vadd.xyzw vf7, vf1, vf4
        vadd.xyzw vf8, vf1, vf5
        vsub.xyzw vf9, vf1, vf4
        sqc2 vf6, 0x0(pV)
        sqc2 vf7, 0x10(pV)
        sqc2 vf9, 0x20(pV)
        sqc2 vf8, 0x30(pV)
    }
    }

    pV[0][3] = fADC;
    pV[1][3] = fADC;
    m_CurrentVP += 4;
    m_NbVertices += 4;
}

int CSpriteController::WorldPlanarSprite(MTH3D_tdstVector_* pPosition, GLI_tdstMaterial_* pMaterial, float fSizeX, float fSizeY, GLD_tdstViewportAttributes_* p_stViewport, unsigned int AnimTime)
{
    unsigned int Color;
    unsigned int* pC;
    float (*pV)[4];
    float Vx[4];
    float Vy[4];
    float Pos[4];
    float fADC;

    *(int*)&fADC = 0x8000;
    if (!StartSpriteList(pMaterial, 3, 4)) return 1;

    pC = (unsigned int*)m_CurrentVC;
    Color = 0x808080 | (((int)(127.0f * GLI_BIG_GLOBALS_xGlobalAlpha)) << 24);
    pC[0] = pC[1] = pC[2] = pC[3] = Color;
    m_CurrentVC += 16;

    pC = (unsigned int*)m_CurrentVT;
    pC[0] = 0;
    pC[1] = 0x1000;
    pC[2] = 0x10000000;
    pC[3] = 0x10001000;
    m_CurrentVT += 16;

    Pos[0] = pPosition->xX;
    Pos[1] = pPosition->xY;
    Pos[2] = pPosition->xZ;
    Pos[3] = 1.0f;
    pV = m_CurrentVP;

    Vx[0] = fSizeX;
    Vx[1] = 0.0f;
    Vx[2] = 0.0f;
    Vx[3] = 0.0f;
    Vy[0] = 0.0f;
    Vy[1] = fSizeY;
    Vy[2] = 0.0f;
    Vy[3] = 0.0f;

    /* Build the four corners Pos +/- Vx +/- Vy on VU0. */
    {
    float *pPos = Pos, *pVx = Vx, *pVy = Vy;
    asm
    {
        lqc2 vf2, 0x0(pVx)
        lqc2 vf3, 0x0(pVy)
        lqc2 vf1, 0x0(pPos)
        vsub.xyzw vf4, vf2, vf3
        vadd.xyzw vf5, vf2, vf3
        vsub.xyzw vf6, vf1, vf5
        vadd.xyzw vf7, vf1, vf4
        vadd.xyzw vf8, vf1, vf5
        vsub.xyzw vf9, vf1, vf4
        sqc2 vf6, 0x0(pV)
        sqc2 vf7, 0x10(pV)
        sqc2 vf9, 0x20(pV)
        sqc2 vf8, 0x30(pV)
    }
    }

    pV[0][3] = fADC;
    pV[1][3] = fADC;
    m_CurrentVP += 4;
    m_NbVertices += 4;
    return 0;
}

void CSpriteController::WorldQuad(GLD_tdstViewportAttributes_* p_stViewport, float* x1, float* x2, float* x3, float* x4, GLI_tdstMaterial_* pMaterial)
{
    union { int i; float f; } uW;
    uW.i = 0x8000;
    if (!StartSpriteList(pMaterial, 3, 4)) return;
    unsigned int* pBuf = (unsigned int*)m_CurrentVC;
    unsigned int ulColor = 0x808080 | (((int)(127.0f * GLI_BIG_GLOBALS_xGlobalAlpha)) << 24);
    pBuf[0] = pBuf[1] = pBuf[2] = pBuf[3] = ulColor;
    m_CurrentVC += 16;
    pBuf = (unsigned int*)m_CurrentVT;
    pBuf[0] = 0;
    pBuf[1] = 0x1000;
    pBuf[2] = 0x10000000;
    pBuf[3] = 0x10001000;
    m_CurrentVT += 16;
    float (*pV)[4] = m_CurrentVP;
    pV[0][0] = x1[0];
    pV[0][1] = x1[1];
    pV[0][2] = x1[2];
    pV[0][3] = uW.f;
    pV[1][0] = x2[0];
    pV[1][1] = x2[1];
    pV[1][2] = x2[2];
    pV[1][3] = uW.f;
    pV[2][0] = x4[0];
    pV[2][1] = x4[1];
    pV[2][2] = x4[2];
    pV[2][3] = 1.0f;
    pV[3][0] = x3[0];
    pV[3][1] = x3[1];
    pV[3][2] = x3[2];
    pV[3][3] = 1.0f;
    m_CurrentVP += 4;
    m_NbVertices += 4;
}

void CSpriteController::WorldQuadWithUV(GLD_tdstViewportAttributes_* p_stViewport, float* x1, float* x2, float* x3, float* x4, float u1, float v1, float u2, float v2, GLI_tdstMaterial_* pMaterial)
{
    union { int i; float f; } uW;
    uW.i = 0x8000;
    if (!StartSpriteList(pMaterial, 3, 4)) return;
    unsigned int* pBuf = (unsigned int*)m_CurrentVC;
    unsigned int ulColor = 0x808080 | (((int)(127.0f * GLI_BIG_GLOBALS_xGlobalAlpha)) << 24);
    pBuf[0] = pBuf[1] = pBuf[2] = pBuf[3] = ulColor;
    m_CurrentVC += 16;
    pBuf = (unsigned int*)m_CurrentVT;
    int nU1 = (int)(4096.0f * u1);
    int nU2 = (int)(4096.0f * u2);
    int nV1 = ((int)(4096.0f - 4096.0f * v1)) << 16;
    int nV2 = ((int)(4096.0f - 4096.0f * v2)) << 16;
    pBuf[0] = nV1 | nU1;
    pBuf[1] = nV1 | nU2;
    pBuf[2] = nV2 | nU1;
    pBuf[3] = nV2 | nU2;
    m_CurrentVT += 16;
    float (*pV)[4] = m_CurrentVP;
    pV[0][0] = x1[0];
    pV[0][1] = x1[1];
    pV[0][2] = x1[2];
    pV[0][3] = uW.f;
    pV[1][0] = x2[0];
    pV[1][1] = x2[1];
    pV[1][2] = x2[2];
    pV[1][3] = uW.f;
    pV[2][0] = x4[0];
    pV[2][1] = x4[1];
    pV[2][2] = x4[2];
    pV[2][3] = 1.0f;
    pV[3][0] = x3[0];
    pV[3][1] = x3[1];
    pV[3][2] = x3[2];
    pV[3][3] = 1.0f;
    m_CurrentVP += 4;
    m_NbVertices += 4;
}

void CSpriteController::WorldQuadWithUVAndFade(GLD_tdstViewportAttributes_* p_stViewport, float* x1, float* x2, float* x3, float* x4, float u1, float v1, float u2, float v2, GLI_tdstMaterial_* pMaterial, float fAlpha, float fPercentage)
{
    unsigned int Color;
    unsigned int* pC;
    float (*pV)[4];
    int Alpha;
    int UMin;
    int UMax;
    int VMin;
    int VMax;
    int v3;
    int v5;
    float vTmp;
    float fADC;

    *(int*)&fADC = 0x8000;
    if (!StartSpriteList(pMaterial, 3, 8)) return;

    pC = (unsigned int*)m_CurrentVC;
    Alpha = (int)(127.0f * GLI_BIG_GLOBALS_xGlobalAlpha);
    Color = (Alpha << 24) | 0x808080;
    pC[5] = pC[4] = pC[3] = pC[2] = Color;
    pC[0] = pC[1] = pC[6] = pC[7] = 0x808080;
    m_CurrentVC += 32;

    UMin = (int)(4096.0f * u1);
    UMax = (int)(4096.0f * u2);
    VMin = ((int)(4096.0f - 4096.0f * v1)) << 16;
    VMax = ((int)(4096.0f - 4096.0f * v2)) << 16;
    vTmp = (v2 - v1) * fPercentage;
    v3 = ((int)(4096.0f - 4096.0f * (v1 + vTmp))) << 16;
    v5 = ((int)(4096.0f - 4096.0f * (v2 - vTmp))) << 16;

    pC = (unsigned int*)m_CurrentVT;
    pC[0] = VMin | UMin;
    pC[1] = VMin | UMax;
    pC[2] = v3 | UMin;
    pC[3] = v3 | UMax;
    pC[4] = v5 | UMin;
    pC[5] = v5 | UMax;
    pC[6] = VMax | UMin;
    pC[7] = VMax | UMax;
    m_CurrentVT += 32;

    pV = m_CurrentVP;
    pV[0][0] = x1[0];
    pV[0][1] = x1[1];
    pV[0][2] = x1[2];
    pV[0][3] = 1.0f;
    pV[1][0] = x2[0];
    pV[1][1] = x2[1];
    pV[1][2] = x2[2];
    pV[1][3] = 1.0f;
    pV[6][0] = x4[0];
    pV[6][1] = x4[1];
    pV[6][2] = x4[2];
    pV[6][3] = 1.0f;
    pV[7][0] = x3[0];
    pV[7][1] = x3[1];
    pV[7][2] = x3[2];
    pV[7][3] = 1.0f;

    /* Interpolate the two inner vertex pairs on VU0 (I = fPercentage);
       the VU0 instructions have no C form. */
    asm volatile
    {
        lqc2 vf1, 0x0(pV)
        lqc2 vf2, 0x10(pV)
        lqc2 vf4, 0x60(pV)
        lqc2 vf3, 0x70(pV)
        mfc1 a0, fPercentage
        ctc2 a0, vi21
        vsub.xyzw vf5, vf4, vf1
        vsub.xyzw vf6, vf3, vf2
        vmuli.xyzw vf5, vf5, I
        vmuli.xyzw vf6, vf6, I
        vadd.xyzw vf7, vf1, vf5
        vadd.xyzw vf8, vf2, vf6
        vsub.xyzw vf9, vf4, vf5
        vsub.xyzw vf10, vf3, vf6
        sqc2 vf7, 0x20(pV)
        sqc2 vf8, 0x30(pV)
        sqc2 vf9, 0x40(pV)
        sqc2 vf10, 0x50(pV)
    }

    pV[0][3] = fADC;
    pV[1][3] = fADC;
    m_CurrentVP += 8;

    m_NbVertices += 8;
}

void CSpriteController::DrawWorldQuadWithUVsAndAlpha(GLD_tdstViewportAttributes_* p_stViewport, float* x1, float* x2, float* x3, float* x4, float u1, float v1, float u2, float v2, float fAlpha1, float fAlpha2, float fAlpha3, float fAlpha4, GLI_tdstMaterial_* pMaterial)
{
    float fADC;
    int VMax;
    int VMin;
    int UMin;
    int UMax;
    float (*pV)[4];
    unsigned int* pC;

    *(int*)&fADC = 0x8000;
    if (!StartSpriteList(pMaterial, 3, 4)) return;

    pC = (unsigned int*)m_CurrentVC;
    pC[0] = ((unsigned int)(128.0f * fAlpha1) << 24) | 0x808080;
    pC[1] = ((unsigned int)(128.0f * fAlpha2) << 24) | 0x808080;
    pC[2] = ((unsigned int)(128.0f * fAlpha4) << 24) | 0x808080;
    pC[3] = ((unsigned int)(128.0f * fAlpha3) << 24) | 0x808080;
    m_CurrentVC += 16;

    UMin = (int)(4096.0f * u1);
    UMax = (int)(4096.0f * u2);
    VMin = ((int)(4096.0f - 4096.0f * v1)) << 16;
    VMax = ((int)(4096.0f - 4096.0f * v2)) << 16;

    pC = (unsigned int*)m_CurrentVT;
    pC[0] = VMin | UMin;
    pC[1] = VMin | UMax;
    pC[2] = VMax | UMin;
    pC[3] = VMax | UMax;
    m_CurrentVT += 16;

    pV = m_CurrentVP;
    pV[0][0] = x1[0];
    pV[0][1] = x1[1];
    pV[0][2] = x1[2];
    pV[0][3] = fADC;
    pV[1][0] = x2[0];
    pV[1][1] = x2[1];
    pV[1][2] = x2[2];
    pV[1][3] = fADC;
    pV[2][0] = x4[0];
    pV[2][1] = x4[1];
    pV[2][2] = x4[2];
    pV[2][3] = 1.0f;
    pV[3][0] = x3[0];
    pV[3][1] = x3[1];
    pV[3][2] = x3[2];
    pV[3][3] = 1.0f;
    m_CurrentVP += 4;

    m_NbVertices += 4;
}

void CSpriteController::Sprite2DWithUV(GLD_tdstViewportAttributes_* _p_stViewport, float xXMin, float xXMax, float xYMin, float xYMax, float xUMin, float xUMax, float xVMin, float xVMax, GLI_tdstMaterial_* hMaterial)
{
    union { int i; float f; } uW;
    unsigned int Color;
    unsigned int UMin;
    unsigned int UMax;
    unsigned int VMin;
    unsigned int VMax;
    unsigned int* pC;
    float (*param0)[4];
    int Alpha;
    float fADC;
    uW.i = 0x8000;
    if (!StartSpriteList(hMaterial, 5, 4)) return;
    xXMin = m_Sprite_2D_OFFSX + xXMin * m_Sprite_2D_DX;
    xYMin = m_Sprite_2D_OFFSY + xYMin * m_Sprite_2D_DY;
    xXMax = m_Sprite_2D_OFFSX + xXMax * m_Sprite_2D_DX;
    xYMax = m_Sprite_2D_OFFSY + xYMax * m_Sprite_2D_DY;
    Alpha = (int)(128.0f * GLI_BIG_GLOBALS_xGlobalAlpha);
    if (hMaterial)
    {
        Color = (Alpha << 24) | (((int)(127.0f * hMaterial->stAmbient.xB)) << 16) | (((int)(127.0f * hMaterial->stAmbient.xG)) << 8) | ((int)(127.0f * hMaterial->stAmbient.xR));
    }
    else
    {
        Color = 0x808080 | (Alpha << 24);
    }
    pC = (unsigned int*)m_CurrentVC;
    pC[0] = pC[1] = pC[2] = pC[3] = Color;
    m_CurrentVC += 16;
    UMin = (int)(4096.0f * xUMin);
    UMax = (int)(4096.0f * xUMax);
    VMin = (int)(4096.0f * xVMin);
    VMax = (int)(4096.0f * xVMax);
    pC = (unsigned int*)m_CurrentVT;
    pC[0] = (VMin << 16) | UMin;
    pC[1] = (VMin << 16) | UMax;
    pC[2] = (VMax << 16) | UMin;
    pC[3] = (VMax << 16) | UMax;
    m_CurrentVT += 16;
    float (*pV)[4] = m_CurrentVP;
    pV[0][0] = xXMin;
    pV[0][1] = xYMin;
    pV[0][2] = 1.0f;
    pV[0][3] = uW.f;
    pV[1][0] = xXMax;
    pV[1][1] = xYMin;
    pV[1][2] = 1.0f;
    pV[1][3] = uW.f;
    pV[2][0] = xXMin;
    pV[2][1] = xYMax;
    pV[2][2] = 1.0f;
    pV[2][3] = 1.0f;
    pV[3][0] = xXMax;
    pV[3][1] = xYMax;
    pV[3][2] = 1.0f;
    pV[3][3] = 1.0f;
    m_CurrentVP += 4;
    m_NbVertices += 4;
}

void CSpriteController::Icon2D_Rotate_Percent_and_UVs(GLD_tdstViewportAttributes_* p_stViewport, float xXMin, float xXMax, float xYMin, float xYMax, float xU1, float xU2, float xV1, float xV2, float xAngle, GLI_tdstMaterial_* hMaterial)
{
    unsigned int Color;
    unsigned int UMin;
    unsigned int UMax;
    unsigned int VMin;
    unsigned int VMax;
    unsigned int* pC;
    float (*pV)[4];
    int Alpha;
    float fADC;
    float fCos;
    float fSin;
    float fXc;
    float fXs;
    float fYs;
    float fYc;
    float fXm;
    float fYm;

    *(int*)&fADC = 0x8000;

    if (!StartSpriteList(hMaterial, 5, 4)) return;

    Alpha = (int)(128.0f * GLI_BIG_GLOBALS_xGlobalAlpha);
    if (g_bDrawingBlackFrame)
    {
        Color = Alpha << 24;
    }
    else if (g_GLI_bForceAAAColor)
    {
        Color = (Alpha << 24) | (((int)(127.0f * g_GLI_ForcedAAAColor[2])) << 16) | (((int)(127.0f * g_GLI_ForcedAAAColor[1])) << 8) | ((int)(127.0f * g_GLI_ForcedAAAColor[0]));
    }
    else
    {
        Color = 0x808080 | (Alpha << 24);
    }

    pC = (unsigned int*)m_CurrentVC;
    pC[0] = pC[1] = pC[2] = pC[3] = Color;
    m_CurrentVC += 16;

    UMin = (int)(4096.0f * xU1);
    UMax = (int)(4096.0f * xU2);
    VMin = (int)(4096.0f - 4096.0f * xV1);
    VMax = (int)(4096.0f - 4096.0f * xV2);

    pC = (unsigned int*)m_CurrentVT;
    pC[0] = (VMin << 16) | UMin;
    pC[1] = (VMin << 16) | UMax;
    pC[2] = (VMax << 16) | UMin;
    pC[3] = (VMax << 16) | UMax;
    m_CurrentVT += 16;

    pV = m_CurrentVP;

    if (xAngle == 0.0f)
    {
        pV[0][0] = xXMin;
        pV[0][1] = xYMin;
        pV[0][2] = 1.0f;
        pV[0][3] = fADC;

        pV[1][0] = xXMax;
        pV[1][1] = xYMin;
        pV[1][2] = 1.0f;
        pV[1][3] = fADC;

        pV[2][0] = xXMin;
        pV[2][1] = xYMax;
        pV[2][2] = 1.0f;
        pV[2][3] = 1.0f;

        pV[3][0] = xXMax;
        pV[3][1] = xYMax;
        pV[3][2] = 1.0f;
        pV[3][3] = 1.0f;
    }
    else
    {
        fCos = cosf(xAngle);
        fSin = sinf(xAngle);

        xXMin *= 6.4f;
        xYMin *= 4.8f;
        xXMax *= 6.4f;
        xYMax *= 4.8f;

        fXm = 0.5f * (xXMax + xXMin);
        fYm = 0.5f * (xYMax + xYMin);

        fXc = xXMax - fXm;
        fYc = xYMax - fYm;

        fXs = fXc * fSin;
        fYs = -fYc * fSin;

        fXc *= fCos;
        fYc *= fCos;

        pV[0][0] = 0.15625f * (fXm - fXc - fYs);
        /* Permuter-found: re-spelling fYm's expression here (CSE'd back to
         * fYm) gives retail's FPR allocation. */
        pV[0][1] = 0.20833333f * (0.5f * (xYMax + xYMin) - fXs - fYc);
        pV[0][2] = 1.0f;
        pV[0][3] = fADC;

        pV[1][0] = 0.15625f * (fXm + fXc - fYs);
        pV[1][1] = 0.20833333f * (fYm + fXs - fYc);
        pV[1][2] = 1.0f;
        pV[1][3] = fADC;

        pV[2][0] = 0.15625f * (fXm - fXc + fYs);
        pV[2][1] = 0.20833333f * (fYm - fXs + fYc);
        pV[2][2] = 1.0f;
        pV[2][3] = 1.0f;

        pV[3][0] = 0.15625f * (fXm + fXc + fYs);
        pV[3][1] = 0.20833333f * (fYm + fXs + fYc);
        pV[3][2] = 1.0f;
        pV[3][3] = 1.0f;
    }

    m_CurrentVP += 4;

    m_NbVertices += 4;
}

void CSpriteController::Icon2D_Percent(GLD_tdstViewportAttributes_* p_stViewport, float xXMin, float xYMin, float xXMax, float xYMax, GLI_tdstMaterial_* hMaterial)
{
    union { int i; float f; } uW;
    unsigned int Color;
    unsigned int* pC;
    float (*param0)[4];
    int Alpha;
    float fADC;
    uW.i = 0x8000;
    if (!StartSpriteList(hMaterial, 5, 4)) return;
    Alpha = (int)(128.0f * GLI_BIG_GLOBALS_xGlobalAlpha);
    if (g_bDrawingBlackFrame)
    {
        Color = Alpha << 24;
    }
    else if (g_GLI_bForceAAAColor)
    {
        Color = (Alpha << 24) | (((int)(127.0f * g_GLI_ForcedAAAColor[2])) << 16) | (((int)(127.0f * g_GLI_ForcedAAAColor[1])) << 8) | ((int)(127.0f * g_GLI_ForcedAAAColor[0]));
    }
    else
    {
        Color = 0x808080 | (Alpha << 24);
    }
    pC = (unsigned int*)m_CurrentVC;
    pC[0] = pC[1] = pC[2] = pC[3] = Color;
    m_CurrentVC += 16;
    pC = (unsigned int*)m_CurrentVT;
    pC[0] = 0x10000000;
    pC[1] = 0x10001000;
    pC[2] = 0;
    pC[3] = 0x1000;
    m_CurrentVT += 16;
    param0 = m_CurrentVP;
    param0[0][0] = xXMin;
    param0[0][1] = xYMin;
    param0[0][2] = 1.0f;
    param0[0][3] = uW.f;
    param0[1][0] = xXMax;
    param0[1][1] = xYMin;
    param0[1][2] = 1.0f;
    param0[1][3] = uW.f;
    param0[2][0] = xXMin;
    param0[2][1] = xYMax;
    param0[2][2] = 1.0f;
    param0[2][3] = 1.0f;
    param0[3][0] = xXMax;
    param0[3][1] = xYMax;
    param0[3][2] = 1.0f;
    param0[3][3] = 1.0f;
    m_CurrentVP += 4;
    m_NbVertices += 4;
}

void CSpriteController::Draw2DRectangleWithColor(float xXMin, float xXMax, float xYMin, float xYMax, GLI_tdstMaterial_* hMaterial, unsigned int ulColor)
{
    int iBlue;
    union { int i; float f; } uW;
    uW.i = 0x8000;
    if (!StartSpriteList(hMaterial, 5, 4)) return;
    float fHalfW = (float)g_p_stVpt->dwWidth;
    float fScaleX = 100.0f / fHalfW;
    xXMin = xXMin * fScaleX;
    xXMax = xXMax * fScaleX;
    float fHalfH = (float)g_p_stVpt->dwHeight;
    float fScaleY = 100.0f / fHalfH;
    xYMin = xYMin * fScaleY;
    xYMax = xYMax * fScaleY;
    unsigned int* pC = (unsigned int*)m_CurrentVC;
    /* Permuter-found: the blue term through a temporary gives retail's
     * 'or alpha, blue' operand order. */
    unsigned int ulCol = (iBlue = ((ulColor & 0xFF) >> 1) << 16) | (((int)(127.0f * GLI_BIG_GLOBALS_xGlobalAlpha)) << 24) | (((ulColor & 0xFF00) >> 9) << 8) | ((ulColor & 0xFF0000) >> 17);
    pC[0] = pC[1] = pC[2] = pC[3] = ulCol;
    m_CurrentVC += 16;
    pC = (unsigned int*)m_CurrentVT;
    pC[0] = 0x10000000;
    pC[1] = 0x10001000;
    pC[2] = 0;
    pC[3] = 0x1000;
    m_CurrentVT += 16;
    float (*pV)[4] = m_CurrentVP;
    pV[0][0] = xXMin;
    pV[0][1] = xYMin;
    pV[0][2] = 1.0f;
    pV[0][3] = uW.f;
    pV[1][0] = xXMax;
    pV[1][1] = xYMin;
    pV[1][2] = 1.0f;
    pV[1][3] = uW.f;
    pV[2][0] = xXMin;
    pV[2][1] = xYMax;
    pV[2][2] = 1.0f;
    pV[2][3] = 1.0f;
    pV[3][0] = xXMax;
    pV[3][1] = xYMax;
    pV[3][2] = 1.0f;
    pV[3][3] = 1.0f;
    m_CurrentVP += 4;
    m_NbVertices += 4;
}

extern "C" void GLI_vInitSpriteController(void)
{
    pSpriteController = new CSpriteController(2000);
}

extern "C" void GLI_vEndNewSprite(void)
{
    CSpriteController* pCtrl = pSpriteController; if (pCtrl->m_CurrentSpriteListIndex != -1) { pCtrl->m_NbVertices = (pCtrl->m_NbVertices + 3) & ~3; if (pCtrl->m_NbVertices - pCtrl->m_CurrentSpriteListIndex) pCtrl->Draw(); pCtrl->m_CurrentVP = 0; pCtrl->m_CurrentVC = 0; pCtrl->m_CurrentVT = 0; pCtrl->m_pCurrentMaterial = 0; pCtrl->m_pCurrentTexture = 0; pCtrl->m_pCurrentAnimTexture = 0; pCtrl->m_CurrentSpriteListIndex = -1; pCtrl->m_CurrentSpriteType = 0; pCtrl->EndDraw(); }
}

extern "C" void GLI_vReinitSprites(void)
{
    CSpriteController* pCtrl = pSpriteController; if (pCtrl->m_CurrentSpriteListIndex != -1) { pCtrl->m_NbVertices = (pCtrl->m_NbVertices + 3) & ~3; if (pCtrl->m_NbVertices - pCtrl->m_CurrentSpriteListIndex) pCtrl->Draw(); pCtrl->StopSpriteList(); } pCtrl->m_CurrentFrame ^= 1; pCtrl->m_NbVertices = 0; pCtrl->m_CurrentSpriteListIndex = -1;
}

extern "C" int GLI_vDrawWorldSpriteOpt(MTH3D_tdstVector_* pPosition, GLI_tdstMaterial_* pMaterial, float SizeX, float SizeY)
{
    /* forward to the controller's natural sprite helper */
    return pSpriteController->SimpleSprite(pMaterial, pPosition, SizeX, SizeY);
}

extern "C" int GLI_vDrawWorldSpriteWithUVAnimation(GLI_tdstMaterial_* pMaterial, MTH3D_tdstVector_* pPosition, float SizeX, float SizeY, float AnimTime)
{
    return pSpriteController->SimpleSprite_UVAnim(pMaterial, pPosition, SizeX, SizeY, AnimTime);
}

extern "C" int GLI_vDrawWorldSpriteColor(MTH3D_tdstVector_* pPosition, GLI_tdstMaterial_* pMaterial, float SizeX, float SizeY, GLD_tdstViewportAttributes_* _p_stViewport, unsigned int AnimTime, unsigned int ulColor)
{
    return pSpriteController->SimpleSpriteColor(pMaterial, pPosition, SizeX, SizeY, ulColor);
}

extern "C" void GLI_vInitSpritesForThisViewport(GLD_tdstViewportAttributes_* _p_stViewport)
{
    return pSpriteController->InitSpritesForViewport(_p_stViewport);
}

extern "C" int GLI_vDrawWorldSpriteWithUVsOrientedOpt(MTH3D_tdstVector_* param0, GLI_tdstMaterial_* hVisualMaterial, float SizeX, float SizeY, float U1, float V1, float U2, float V2, GLD_tdstViewportAttributes_* _p_stViewport, unsigned int AnimTime, float fAngle)
{
    return pSpriteController->SimpleSpriteOriented_WithUVs(param0, hVisualMaterial, SizeX, SizeY, U1, V1, U2, V2, _p_stViewport, AnimTime, fAngle);
}

extern "C" void GLI_vDisableDepthTest(void)
{
    pSpriteController->m_DepthTestDisabled = 1;
}

extern "C" void GLI_vEnableDepthTest(void)
{
    pSpriteController->m_DepthTestDisabled = 0;
}

extern "C" void GLI_vDraw2DSpriteWithUVWithOptimization(GLD_tdstViewportAttributes_* p_stVpt, float xXMin, float xXMax, float xYMin, float xYMax, float xUMin, float xUMax, float xVMin, float xVMax, GLI_tdstMaterial_* hMaterial)
{
    return pSpriteController->Sprite2DWithUV(p_stVpt, xXMin, xXMax, xYMin, xYMax, xUMin, xUMax, xVMin, xVMax, hMaterial);
}

extern "C" void GLI_vDraw2DSpriteWithPercentAndUVs(GLD_tdstViewportAttributes_* _p_stViewport, float XMin, float YMin, float XMax, float YMax, float u1, float u2, float v1, float v2, GLI_tdstMaterial_* hMaterial)
{
    pSpriteController->Icon2D_Rotate_Percent_and_UVs(_p_stViewport, XMin, XMax, YMin, YMax, u1, u2, v1, v2, 0.0f, hMaterial);
}

extern "C" void GLI_vDraw2DSpriteAndRotateWithPercentAndUVs(GLD_tdstViewportAttributes_* param0, float XMin, float YMin, float XMax, float YMax, float u1, float u2, float v1, float v2, float xAngle, GLI_tdstMaterial_* hMaterial)
{
    pSpriteController->Icon2D_Rotate_Percent_and_UVs(param0, XMin, XMax, YMin, YMax, u1, u2, v1, v2, xAngle, hMaterial);
}

extern "C" void GLI_vDraw2DSpriteWithPercent(GLD_tdstViewportAttributes_* _p_stViewport, float XMin, float YMin, float XMax, float YMax, GLI_tdstMaterial_* hMaterial)
{
    return pSpriteController->Icon2D_Percent(_p_stViewport, XMin, YMin, XMax, YMax, hMaterial);
}

extern "C" void GLI_xSetMaterialTextureForTXT(GLI_tdstMaterial_* pMat, GLI_tdstTexture_* pTex)
{
    if (pMat->p_stTexture != pTex)
    {
        CSpriteController* pCtrl = pSpriteController; if (pCtrl->m_CurrentSpriteListIndex != -1) { pCtrl->m_NbVertices = (pCtrl->m_NbVertices + 3) & ~3; if (pCtrl->m_NbVertices - pCtrl->m_CurrentSpriteListIndex) pCtrl->Draw(); pCtrl->StopSpriteList(); }
        pMat->p_stTexture = pTex;
    }
}

extern "C" void GLI_vDrawWorldQuadWithUVsOpt(GLD_tdstViewportAttributes_* param0, float* x1, float* x2, float* x3, float* x4, float U1, float V1, float U2, float V2, GLI_tdstMaterial_* pMaterial)
{
    pSpriteController->WorldQuadWithUV(param0, x1, x2, x3, x4, U1, V1, U2, V2, pMaterial);
}

extern "C" void GLI_vDrawWorldQuadWithUVsAndFade(GLD_tdstViewportAttributes_* param0, float* x1, float* x2, float* x3, float* x4, float U1, float V1, float U2, float V2, GLI_tdstMaterial_* pMaterial, float fAlpha, float fPercentage)
{
    pSpriteController->WorldQuadWithUVAndFade(param0, x1, x2, x3, x4, U1, V1, U2, V2, pMaterial, fAlpha, fPercentage);
}

extern "C" void GLI_vDrawWorldTwoTrianglesWithUVs(void)
{
    /* TODO: decompile from asm/... */
}

extern "C" void GLI_v_DisplayTobies(void)
{
    /* TODO: decompile from asm/... */
}

/* The debug record lists 7 parameters, but all three retail callers pass a0-a3/t0 and
 * f12-f15 (a3 and f13 unused here), so the real signature has two more. */
extern "C" void GLI_vDrawWorldSemiLookatSprite(MTH3D_tdstVector_* param0, MTH3D_tdstVector_* a3_fPosition2, GLI_tdstMaterial_* pMaterial, int param3, float fSizeX, float fParam5, int bFade, float Alpha1, float Alpha2)
{
    pSpriteController->SemiLookatSprite(param0, a3_fPosition2, pMaterial, fSizeX, bFade, Alpha1, Alpha2);
}

extern "C" void GLI_vDrawWorldSemiLookatSpriteWithUVs(void)
{
}

extern "C" int GLI_vDrawWorldSpriteWithUVsOpt(MTH3D_tdstVector_* param0, GLI_tdstMaterial_* hVisualMaterial, float SizeX, float SizeY, float U1, float V1, float U2, float V2, GLD_tdstViewportAttributes_* _p_stViewport, unsigned int AnimTime)
{
    return pSpriteController->SimpleSpriteOriented_WithUVs(param0, hVisualMaterial, SizeX, SizeY, U2, V1, U1, V2, _p_stViewport, AnimTime, 0.0f);
}

extern "C" int GLI_vDrawWorldOrthoPlanarSprite(MTH3D_tdstVector_* param0, GLI_tdstMaterial_* hVisualMaterial, float SizeX, float SizeY, GLD_tdstViewportAttributes_* _p_stViewport, unsigned int AnimTime, MTH3D_tdstVector_* p_stV1, MTH3D_tdstVector_* p_stV2)
{
    return pSpriteController->WorldOrthoPlanarSprite(param0, hVisualMaterial, SizeX, SizeY, _p_stViewport, AnimTime, p_stV1, p_stV2);
}

extern "C" int GLI_vDrawWorldOrthoPlanarSpriteColor(MTH3D_tdstVector_* param0, GLI_tdstMaterial_* hVisualMaterial, float SizeX, float SizeY, GLD_tdstViewportAttributes_* _p_stViewport, unsigned int AnimTime, MTH3D_tdstVector_* p_stV1, MTH3D_tdstVector_* p_stV2, unsigned int ulColor)
{
    return pSpriteController->WorldOrthoPlanarSpriteColor(param0, hVisualMaterial, SizeX, SizeY, _p_stViewport, AnimTime, p_stV1, p_stV2, ulColor);
}

extern "C" void GLI_vDrawWorldOrthoPlanarOrientedSprite(float* param0, void* pMaterial, float fscaleX, float fscaleY, GLD_tdstViewportAttributes_* _p_stViewport, MTH3D_tdstVector_* p_stV1, MTH3D_tdstVector_* p_stV2, float fAngle)
{
    pSpriteController->WorldOrthoPlanarOriented((MTH3D_tdstVector_*)param0, (GLI_tdstMaterial_*)pMaterial, fscaleX, fscaleY, _p_stViewport, p_stV1, p_stV2, fAngle);
}

extern "C" void GLI_vDrawWorldQuadOpt(GLD_tdstViewportAttributes_* param0, float* x1, float* x2, float* x3, float* x4, GLI_tdstMaterial_* pMaterial)
{
    pSpriteController->WorldQuad(param0, x1, x2, x3, x4, pMaterial);
}

extern "C" int GLI_vDrawWorldPlanarSprite(MTH3D_tdstVector_* param0, GLI_tdstMaterial_* pMaterial, float fscaleX, float fscaleY, GLD_tdstViewportAttributes_* _p_stViewport, unsigned int AnimTime)
{
    return pSpriteController->WorldPlanarSprite(param0, pMaterial, fscaleX, fscaleY, _p_stViewport, AnimTime);
}

extern "C" void GLI_vDrawWorldQuadWithUVsAndAlpha(GLD_tdstViewportAttributes_* param0, float* x1, float* x2, float* x3, float* x4, float U1, float V1, float U2, float V2, float fAlpha1, float fAlpha2, float fAlpha3, float fAlpha4, GLI_tdstMaterial_* VisualMaterial)
{
    pSpriteController->DrawWorldQuadWithUVsAndAlpha(param0, x1, x2, x3, x4, U1, V1, U2, V2, fAlpha1, fAlpha2, fAlpha3, fAlpha4, VisualMaterial);
}

extern "C" void GLI_vDrawFireSpriteGroup(GLI_tdstMaterial_* param0, float (*pData)[4], unsigned int NbParticles)
{
    return pSpriteController->DrawFireSpriteGroup(param0, pData, NbParticles);
}

extern "C" void GLI_vDraw2DRectangleWithColor(float xXMin, float xXMax, float xYMin, float xYMax, GLI_tdstMaterial_* hMaterial, unsigned int ulColor)
{
    return pSpriteController->Draw2DRectangleWithColor(xXMin, xXMax, xYMin, xYMax, hMaterial, ulColor);
}

extern "C" asm void* PS2ASM_SearchBlocInChain(void* Chain, void* Bloc)
{
    b L_ChainTest
    nop
    lw $a0, 8($a0)
L_ChainTest:
    beqz $a0, L_ChainEnd
    sltu $at, $a0, $a1
    beqz $at, L_ChainEnd
    nop
    b L_ChainTest
    lw $a0, 8($a0)
L_ChainEnd:
    nop
    jr $ra; or $v0, $a0, $zero
}
