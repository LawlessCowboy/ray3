/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\TXT\DisplayText.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>
#include "r3/AI.h"
#include "r3/CINE.h"
#include "r3/COL.h"
#include "r3/DNM.h"
#include "r3/FIL.h"
#include "r3/GMT.h"
#include "r3/HIE.h"
#include "r3/IPT.h"
#include "r3/MOR.h"
#include "r3/SECT.h"
#include "r3/WP.h"

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct _SND_tdstBlockEvent _SND_tdstBlockEvent;
typedef struct tdstLipsSynchroTable_ tdstLipsSynchroTable_;
typedef struct tdstParticleGenerator_ tdstParticleGenerator_;
typedef union anon_0 anon_0;
typedef struct _JFFTXT_ _JFFTXT_;
typedef struct WP_tdstArc_ WP_tdstArc_;
typedef struct anon_1 anon_1;
typedef struct anon_2 anon_2;
typedef struct stMACDPID stMACDPID;
typedef struct DNM_stDynamicsComplexBlock DNM_stDynamicsComplexBlock;
typedef struct LST2_tdstAnchorToWP_tdHandleOfArcDyn LST2_tdstAnchorToWP_tdHandleOfArcDyn;
typedef struct WP_tdstListOfArc_ WP_tdstListOfArc_;
typedef struct tdstNodeInterpret_ tdstNodeInterpret_;
typedef struct anon_3 anon_3;
typedef struct anon_4 anon_4;
typedef struct tdstSuperObjectLinks_ tdstSuperObjectLinks_;
typedef struct DNM_stDynamics DNM_stDynamics;
typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct tdstDynam_ tdstDynam_;

typedef enum anon_enum_00c67f96 {
    DNM_eMIC_Error = -1,
    DNM_eCamera = 0,
    DNM_eBase = 1,
} anon_enum_00c67f96;

union anon_0 {
    tduIdInterpret_ uId; /* +0x0 */
    tduGetSetParamForNode_ uParam; /* +0x0 */
};

struct _JFFTXT_ {
    int pString; /* +0x0 */
    float a3_Pos[3]; /* +0x4 */
    float xTempSize; /* +0x10 */
    unsigned int ulColor; /* +0x14 */
    unsigned char ucTransparency; /* +0x18 */
    unsigned char bFrozenDisplay; /* +0x19 */
    unsigned char bOther; /* +0x1a */
    int EffectParameter; /* +0x1c */
    unsigned char ucForcedColor; /* +0x20 */
    unsigned char DestinationViewport; /* +0x21 */
    unsigned char ucDrawThisStringDuringPauseGame; /* +0x22 */
    unsigned char ucDrawThisStringDuringPauseInventory; /* +0x23 */
    unsigned char ucDrawThisStringDuringSaveGame; /* +0x24 */
};

struct WP_tdstArc_ {
    WP_tdstArc_* hNextBrotherDyn; /* +0x0 */
    WP_tdstArc_* hPrevBrotherDyn; /* +0x4 */
    LST2_tdstAnchorToWP_tdHandleOfArcDyn* hFatherDyn; /* +0x8 */
    WP_tdstGraphNode_* m_hNode; /* +0xc */
    unsigned int m_ulCapability; /* +0x10 */
    unsigned int m_ulCapabilityInit; /* +0x14 */
    int m_lWeight; /* +0x18 */
    int m_lWeightInit; /* +0x1c */
};

struct anon_1 {
    float m_xAngle; /* +0x0 */
    MTH3D_tdstVector_ m_stAxis; /* +0x4 */
};

struct anon_2 {
    float m_xAngle; /* +0x0 */
    MTH3D_tdstVector_ m_stAxis; /* +0x4 */
};

struct stMACDPID {
    float m_xData0; /* +0x0 */
    MTH3D_tdstVector_ m_stData1; /* +0x4 */
    MTH3D_tdstVector_ m_stData2; /* +0x10 */
    MTH3D_tdstVector_ m_stData3; /* +0x1c */
    float m_xData3; /* +0x28 */
    float m_xData4; /* +0x2c */
    float m_xData5; /* +0x30 */
    anon_1 m_stData6; /* +0x34 */
    anon_2 m_stData7; /* +0x44 */
    char m_cData8; /* +0x54 */
    unsigned short m_uwData9; /* +0x56 */
    MTH3D_tdstVector_ m_stData10; /* +0x58 */
    float m_xData11; /* +0x64 */
    MTH3D_tdstVector_ m_stData12; /* +0x68 */
    float m_xData13; /* +0x74 */
    unsigned char m_bData14; /* +0x78 */
};

struct DNM_stDynamicsComplexBlock {
    float m_xTiltIntensity; /* +0x0 */
    float m_xTiltInertia; /* +0x4 */
    float m_xTiltOrigin; /* +0x8 */
    float m_xTiltAngle; /* +0xc */
    float m_xHangingLimit; /* +0x10 */
    MTH3D_tdstVector_ m_stContact; /* +0x14 */
    MTH3D_tdstVector_ m_stFallTranslation; /* +0x20 */
    stMACDPID m_stExternalDatas; /* +0x2c */
    HIE_tdstSuperObject_* m_hPlatform; /* +0xa8 */
    unsigned char _extractor_padding_00[4]; /* implicitly added by extractor; +0xac..0xaf */
    MAT_tdstTransformation_ m_stAbsolutePreviousMatrix; /* +0xb0 */
    MAT_tdstTransformation_ m_stPrevPreviousMatrix; /* +0x110 */
};

struct LST2_tdstAnchorToWP_tdHandleOfArcDyn {
    WP_tdstArc_* hFirstElementDyn; /* +0x0 */
    WP_tdstArc_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
};

struct WP_tdstListOfArc_ {
    LST2_tdstAnchorToWP_tdHandleOfArcDyn m_hArc; /* +0x0 */
};

struct tdstNodeInterpret_ {
    anon_0 uDummy; /* +0x0 */
    unsigned short uwNodeToSkip; /* +0x4 */
    unsigned char ucDepth; /* +0x6 */
    unsigned char eType; /* +0x7 */
};

struct anon_3 {
    float stMat[2][2]; /* +0x0 */
    float stTrans[2]; /* +0x10 */
};

struct anon_4 {
    GLI_tdstTexture_* pst_Texture; /* +0x0 */
    char c_Operator; /* +0x4 */
    char c_ColorOperator; /* +0x5 */
    char c_UVSource; /* +0x6 */
    char c_Flags; /* +0x7 */
    unsigned int ulTextureProperties; /* +0x8 */
    anon_3 st_UVStaticPos; /* +0xc */
    anon_3 st_UVDynamicPos; /* +0x24 */
    float fDynamicAngle; /* +0x3c */
    float fStaticAngle; /* +0x40 */
    unsigned int ulSetMaterialFunction; /* +0x44 */
    float fScaleU; /* +0x48 */
    float fScaleV; /* +0x4c */
};

struct tdstSuperObjectLinks_ {
    HIE_tdstSuperObject_* h_SPORef; /* +0x0 */
    unsigned char _extractor_padding_00[12]; /* implicitly added by extractor; +0x4..0xf */
    MAT_tdstTransformation_ POS_SPO_Init; /* +0x10 */
    unsigned int ulNbLinkedObjects; /* +0x70 */
    unsigned int ulNbLinksAllocated; /* +0x74 */
    int LinkedObj; /* +0x78 */
    tdeSOL_ObjType_* eTypeOfLinkedObj; /* +0x7c */
    MAT_tdstTransformation_* POS_InitOfLinkedObj; /* +0x80 */
    tdeSOL_ObjPersistence_* ePersistenceOfLinkedObj; /* +0x84 */
};

struct DNM_stDynamics {
    DNM_stDynamicsBaseBlock m_tdstDynamicsBaseBlock; /* +0x0 */
    DNM_stDynamicsAdvancedBlock m_tdstDynamicsAdvancedBlock; /* +0x170 */
    DNM_stDynamicsComplexBlock m_tdstDynamicsComplexBlock; /* +0x200 */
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
    anon_4 a_stMultiMaterial[4]; /* +0x88 */
};

struct tdstDynam_ {
    DNM_stDynamics* p_stDynamics; /* +0x0 */
    DNM_stParsingDatas* p_stParsingDatas; /* +0x4 */
    anon_enum_00c67f96 eUsedMechanics; /* +0x8 */
};

unsigned char TXT_g_EndCode[2] = ":";
float TXT_g_CurrentHeightRatio = 1.0f;
float TXT_g_CurrentWidthRatio = 1.0f;
int TXT_g_GettingExtents;
float g_fInterLetterRatio = 1.0f;
float g_fOOTexWidth;
float g_fOOTexHeight;
int g_hMaterialForText;
int TXT_g_WeirdThing;
static int TXT_bFirstAlert = 1;
float TXT_Time;
unsigned char g_ucPreviousChar;
GEO_tdstColor_ g_stCurrentColor;
GEO_tdstColor_ g_stColor;
float g_fLetterHeightMax;
unsigned char g_szTmpStringToDisplay[300];
int g_p_stVpt;
int g_p_TextData;
float g_fCurrentSizeFontH;
float g_fCurrentSizeFontW;
unsigned char g_ucCurrentNumFont;
unsigned char g_ucCurrentNumTextureFont;
unsigned int TXT_g_ulDefaultColor;
_JFFTXT_ g_JFFTXT[200];
float TXT_g_StringExtents[4];
char g_GLI_bForceAAAColor;
char g_bCanResize2DSpriteWithPercentAccordingToViewportRatio;
tdstEngineStructure_ g_stEngineStructure;
_tdstFont g_ListOfFonts[2];
_tdstBitmapFont g_TabBitmapFont[50];
unsigned char g_ucCurrentViewport;

char* strstr(const char* _pszString, const char* _pszSubString);
unsigned int strlen(const char* _pszString);
void* memcpy(void* _pDst, const void* _pSrc, unsigned int _ulSize);
void GLI_xSetMaterialAmbientCoef(int hMaterial, GEO_tdstColor_* p_stColor);
void ComputePixelWidthAndHeightOfString(unsigned char* szText, float* W, float* H);
void TXT_vDrawAStringOnLine(float fX, float fY, unsigned char* szText, _JFFTXT_* p);
void TXT_vDrawString(GLD_tdstViewportAttributes_* p_stVpt, _JFFTXT_* p);
void GLI_vDisplayFrame(float* a3_fPosition, float* a3_fDirection, float fTransparency, GLD_tdstViewportAttributes_* p_stVpt);
void GLI_vSetGlobalAlpha(float fAlpha);
void GLI_vEnd2DSpritesWithUVs(void);
unsigned char fn_bIsEngineInPause(void);

extern unsigned char g_NbFont;
extern unsigned char g_ucNbFontBitmap;
void TXT_ChangeDefaultColor(float xR, float xG, float xB);
void TXT_vInit(void);

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void fn_vInitFont(void);
void TXT_vAfficheSpecialWithTransparency(char* String, float* a3_Pos, float f0_255Transparency);
void TXT_vRedrawStringByNumber(int Num);
void TXT_vAfficheSimple(GLD_tdstViewportAttributes_* stVpt, char* String, float x, float y, float z);
void TXT_vAfficheSimpleWithColor(GLD_tdstViewportAttributes_* stVpt, char* String, float x, float y, float z, unsigned int ulTextColor);
void TXT_vAfficheSimpleWithShadow(GLD_tdstViewportAttributes_* stVpt, char* String, float x, float y, float z, unsigned int ulTextColor);
void TXT_vAfficheSpecial(char* String, float* a3_Pos);
void TXT_vReinitStates(void);
void TXT_GetBoundingBox2(GLD_tdstViewportAttributes_* p_stVpt, unsigned char* String, int* x1, int* y1f, int* x2, int* y2, int XPosText, int YPosText);
void TXT_GetBoundingBox(int Index, int* x1, int* y1f, int* x2, int* y2);
void TXT_vDrawString(GLD_tdstViewportAttributes_* p_stVpt, _JFFTXT_* p);
void ComputePixelWidthAndHeightOfString(unsigned char* szText, float* W, float* H);
void TXT_vDrawAStringOnLine(float fX, float fY, unsigned char* szText, _JFFTXT_* p);
void TXT_fn_fComputePixelLengthOfString(char* _szText, float* W, float* H);
float fn_fDrawAChar(float fX, float fY, unsigned char cChar);
void TXT_ChangeDefaultColor(float xR, float xG, float xB);
void TXT_vInit(void);
void TXT_vAffiche(GLD_tdstViewportAttributes_* p_stVpt, float fFrameLenght);
void JFFTXT_vModifyCaracter(int StringNumber, int Position, int newcar);
void JFFTXT_vExtendText(int StringNumber, int ID, float xParameter);
void TXT_vSetFrameMode(int StringNumber, unsigned char bOnOff);
void TXT_vDoFadeOut(int StringNumber);
void TXT_vDoFadeIn(int StringNumber);
void TXT_vSetTransparence(int StringNumber, unsigned int ulTransparence);
void TXT_vSetColor(int StringNumber, unsigned int ulRed, unsigned int ulGreen, unsigned int ulBlue);
void JFFTXT_vAddText(int StringNumber, MTH3D_tdstVector_* p_stPosition, unsigned char* pszString, unsigned char ucParameter);
void MJ_JFFTXT_vAddText3D(int ViewportNumber, int StringNumber, MTH3D_tdstVector_* p_stPosition, float xSize, unsigned char* pszString, unsigned char ucParameter);
void MJ_JFFTXT_vAddText(int ViewportNumber, int StringNumber, MTH3D_tdstVector_* p_stPosition, unsigned char* pszString, unsigned char ucParameter);
void TXT_PauseInvIWantToDrawThisStringNumber(int _iStringNumber);

/* Statement-macro form of the TXT_vAfficheSimple drawing body: the retail
 * TXT_vAfficheSimpleWithColor variant expands the whole body on one source
 * line, while TXT_vAfficheSimpleWithShadow calls the real function. */
#define TXT_M_vAfficheSimple(_stVpt, _String, _x, _y, _z)   \
    {                                                        \
        _JFFTXT_* _p;                                        \
        _JFFTXT_ _DummyString;                               \
        _p = &_DummyString;                                  \
        if (_String) {                                      \
            _p->pString = (int)(_String);                    \
            _p->ucTransparency = 255;                        \
            _p->a3_Pos[0] = (_x);                            \
            _p->a3_Pos[1] = (_y);                            \
            _p->a3_Pos[2] = (_z);                            \
            _p->ulColor = TXT_g_ulDefaultColor;              \
            _p->bOther = 0;                                  \
            g_GLI_bForceAAAColor = 0;                        \
            TXT_g_GettingExtents = 0;                        \
            TXT_vDrawString((_stVpt), _p);                   \
            GLI_vEnd2DSpritesWithUVs();                      \
        }                                                    \
    }

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\TXT\DisplayText.c lines 158–163 */
/* addr: 0x00327e70  size: 68 bytes */
void TXT_PauseGameIWantToDrawThisStringNumber(int _iStringNumber)
{
    _JFFTXT_* p;
    if (_iStringNumber < 0 || _iStringNumber >= 200)
        return;
    p = &g_JFFTXT[_iStringNumber]; p->ucDrawThisStringDuringPauseGame = 1;
}

inline float MTH_M_xMul(float _xA, float _xB)
{
    return _xA * _xB;
}

static inline unsigned int TXT_strlen(const char* s)
{
    unsigned int n = 0;
    while (*s++) n++;
    return n;
}

inline char* TXT_strchr(char* s, char c)
{
    while (*s && *s != c) s++;
    return *s ? s : NULL;
}

inline void TXT_memcpy(char* d, char* s, unsigned int n)
{
    while (n--) *d++ = *s++;
}

inline int TXT_atoi(char* s)
{
    int n = 0;
    while (*s) n = n * 10 + (*s++ - '0');
    return n;
}

inline float TXT_fn_fGetCharPixelWidth(unsigned char ucFont, unsigned char cChar, float fSizeW)
{
    _tdstDefCharacter* p_stDefC = &g_ListOfFonts[ucFont].TabOfCharacter[cChar];
    if (!p_stDefC->ucDef)
        return 16.0f;
    return fSizeW * (TXT_g_CurrentWidthRatio * ((float)p_stDefC->uwW * (0.0015625f * (float)((GLD_tdstViewportAttributes_*)g_p_stVpt)->dwWidth)));
}

inline float TXT_fn_fGetCharPixelHeight(unsigned char ucFont, unsigned char cChar, float fSizeH)
{
    _tdstFont* p_stFont = &g_ListOfFonts[ucFont];
    float f;
    if (p_stFont->TabOfCharacter[cChar].ucDef == 0)
        f = 66.0f;
    else
    {
        float x = (float)p_stFont->TabOfCharacter[cChar].uwH;
        x = TXT_g_CurrentHeightRatio * (x * (0.0020833f * (float)((GLD_tdstViewportAttributes_*)g_p_stVpt)->dwHeight));
        x += TXT_g_CurrentHeightRatio * (0.0020833f * ((float)((GLD_tdstViewportAttributes_*)g_p_stVpt)->dwHeight * (float)p_stFont->TabOfCharacter[cChar].wYBaseLine));
        f = fSizeH * x;
    }
    return f;
}

int sprintf(char* szBuffer, const char* szFormat, ...);
int Erm_fn_iMessageBox(char* _szText, char* _szTitle, int _iType);
float atoff(const char* _szString);
float sinf(float _xValue);
float fn_fDrawAChar(float fX, float fY, unsigned char cChar);

int rand(void);
#define RAND_MAX 0x7fffffff
int TEX_fn_lGetTextureCaps(int p_stTexture);
void TEX_fn_vSetTextureCaps(int p_stTexture, int _lTextureCaps);
int TEX_fn_lGetTextureRealWidth(int p_stTexture);
int TEX_fn_lGetTextureRealHeight(int p_stTexture);
void GLI_xSetMaterialTextureForTXT(int hMaterial, int p_stTexture);
float GLI_vGetGlobalAlpha(void);
void GLI_vDraw2DSpriteWithUVWithOptimization(GLD_tdstViewportAttributes_* p_stVpt, float xXMin, float xXMax, float xYMin, float xYMax, float xUMin, float xUMax, float xVMin, float xVMax, int hMaterial);

inline float TXT_fn_fGetKerning(unsigned char ucFirst, unsigned char ucSecond, _tdstDefCharacter* p_stDefC)
{
    unsigned short i;
    _tdstFont* p_stFont = &g_ListOfFonts[g_ucCurrentNumFont];

    for (i = 0; i < p_stFont->uwNbKerning; i++)
    {
        if (p_stFont->TabOfKerningPairsNotNull[i].wFirst == ucFirst && p_stFont->TabOfKerningPairsNotNull[i].wSecond == ucSecond)
        {
            if (p_stDefC->uwXBlackBox == 0)
                return 0.0f;
            {
                float fKern = (float)p_stDefC->uwW / (float)p_stDefC->uwXBlackBox;
                fKern *= p_stFont->TabOfKerningPairsNotNull[i].wKernAmount;
                return fKern;
            }
        }
    }
    return 0.0f;
}


void TXT_PauseInvIWantToDrawThisStringNumber(int _iStringNumber)
{
    _JFFTXT_* p;
    if (_iStringNumber < 0 || _iStringNumber >= 200)
        return;
    p = &g_JFFTXT[_iStringNumber]; p->ucDrawThisStringDuringPauseInventory = 1;
}

void MJ_JFFTXT_vAddText(int ViewportNumber, int StringNumber, MTH3D_tdstVector_* p_stPosition, unsigned char* pszString, unsigned char ucParameter)
{
    _JFFTXT_* p;
    if (StringNumber < 200)
    {

        p = &g_JFFTXT[StringNumber];
        p->pString = (int)pszString;
        p->ulColor = TXT_g_ulDefaultColor;
        p->ucTransparency = ucParameter;
        p->bFrozenDisplay = 0;
        p->a3_Pos[0] = p_stPosition->xX;
        p->a3_Pos[1] = p_stPosition->xY;
        p->a3_Pos[2] = p_stPosition->xZ;
        p->bOther = 0;
        if (ViewportNumber == 0)
        {
            p->DestinationViewport = 0xff;
        }
        else
        {
            p->DestinationViewport = ViewportNumber - 1;
        }
    }
}

void MJ_JFFTXT_vAddText3D(int ViewportNumber, int StringNumber, MTH3D_tdstVector_* p_stPosition, float xSize, unsigned char* pszString, unsigned char ucParameter)
{
    _JFFTXT_* p;
    if (StringNumber < 200)
    {

        p = &g_JFFTXT[StringNumber];
        p->pString = (int)pszString;
        p->ulColor = TXT_g_ulDefaultColor;
        p->ucTransparency = ucParameter;
        p->bFrozenDisplay = 0;
        p->a3_Pos[0] = p_stPosition->xX;
        p->a3_Pos[1] = p_stPosition->xY;
        p->a3_Pos[2] = p_stPosition->xZ;
        p->xTempSize = xSize;
        p->bOther = 0x60;
        if (ViewportNumber == 0)
        {
            p->DestinationViewport = 0xff;
        }
        else
        {
            p->DestinationViewport = ViewportNumber - 1;
        }
    }
}

void JFFTXT_vAddText(int StringNumber, MTH3D_tdstVector_* p_stPosition, unsigned char* pszString, unsigned char ucParameter)
{
    _JFFTXT_* p;
    if (StringNumber < 200) {
        p = &g_JFFTXT[StringNumber];
        p->pString = (int)pszString;
        p->ulColor = TXT_g_ulDefaultColor;
        p->ucTransparency = ucParameter;
        p->ucDrawThisStringDuringSaveGame = 1;
        p->bFrozenDisplay = 0;
        p->a3_Pos[0] = p_stPosition->xX;
        p->a3_Pos[1] = p_stPosition->xY;
        p->a3_Pos[2] = p_stPosition->xZ;
        p->bOther = 0;
        p->DestinationViewport = 255;
    }
}

void TXT_vSetColor(int StringNumber, unsigned int ulRed, unsigned int ulGreen, unsigned int ulBlue)
{
    _JFFTXT_* param0;
    if (StringNumber < 200) {
        param0 = &g_JFFTXT[StringNumber];
        param0->ulColor = (ulRed << 16) | (ulGreen << 8) | ulBlue;
    }
}

void TXT_vSetTransparence(int StringNumber, unsigned int ulTransparence)
{
    _JFFTXT_* param0;
    if (StringNumber < 200) {
        param0 = &g_JFFTXT[StringNumber];
        param0->ucTransparency = ulTransparence;
    }
}

void TXT_vDoFadeIn(int StringNumber)
{
    _JFFTXT_* param0;
    if (StringNumber < 200) {
        param0 = &g_JFFTXT[StringNumber];
        param0->bOther = 1;
        param0->ucTransparency = 1;
    }
}

void TXT_vDoFadeOut(int StringNumber)
{
    _JFFTXT_* param0;
    if (StringNumber < 200) {
        param0 = &g_JFFTXT[StringNumber];
        param0->bOther = 2;
    }
}

void TXT_vSetFrameMode(int StringNumber, unsigned char bOnOff)
{
    _JFFTXT_* param0;
    if (StringNumber < 200) {
        param0 = &g_JFFTXT[StringNumber];
        if (bOnOff)
            param0->bOther |= 8;
        else
            param0->bOther &= ~8;
    }
}

void JFFTXT_vExtendText(int StringNumber, int ID, float xParameter)
{
    _JFFTXT_* p;
    if (StringNumber < 200) {
        p = &g_JFFTXT[StringNumber];
        switch (ID) {
        case 0:
            p->ucTransparency = (int)xParameter;
            break;
        case 2:
            p->bOther = 1;
            if (!p->ucTransparency) {
                p->ucTransparency = 1;
            }
            break;
        case 3:
            p->bOther = 2;
            break;
        case 4:
            p->a3_Pos[2] = xParameter;
            break;
        case 5:
            if ((int)xParameter == 0) {
                p->bOther &= ~4;
                break;
            }
            else {
                p->bOther |= 4;
                p->EffectParameter = (int)xParameter;
            }
            break;
        case 6:
            if (xParameter == 1.0f) {
                p->bOther |= 8;
            }
            else {
                p->bOther &= ~8;
            }
            break;
        case 7:
            switch ((int)xParameter) {
            case 0:
                p->bOther &= ~0x10;
                p->ucForcedColor = 0;
                break;
            case 1:
                p->bOther |= 0x10;
                p->ucForcedColor = 1;
                break;
            case 2:
                p->bOther |= 0x10;
                p->ucForcedColor = 2;
                break;
            case 3:
                p->bOther |= 0x10;
                p->ucForcedColor = 3;
                break;
            }
            break;
        case 8:
            switch ((int)xParameter) {
            case 0:
                p->bOther &= ~0x80;
                break;
            case 1:
                p->bOther |= 0x80;
            }
            break;
        }
    }
}

void JFFTXT_vModifyCaracter(int StringNumber, int Position, int newcar)
{
    _JFFTXT_* p;
    unsigned char* s;

    if (StringNumber < 200)
    {
        p = &g_JFFTXT[StringNumber];
        if (p->pString != 0)
        {
            s = (unsigned char*)p->pString;
            s += Position;
            *s = newcar;
        }
    }
}

void TXT_vAffiche(GLD_tdstViewportAttributes_* p_stVpt, float fFrameLenght)
{
    _JFFTXT_* p;
    int i;
    unsigned char ucDrawThisString;
    int trsp;
    float x1[3];
    float x2[3];

    for (i = 0; i < 200; i++)
    {
        p = &g_JFFTXT[i];
        if (p->ucTransparency && p->pString && (p->DestinationViewport == g_ucCurrentViewport))
        {
            ucDrawThisString = fn_bIsEngineInPause() ? p->ucDrawThisStringDuringPauseGame : 1;
            if (ucDrawThisString)
            {
                if (p->bOther & 1)
                {
                    trsp = p->ucTransparency + (int)(200.0f * fFrameLenght);
                    if (trsp >= 255) { trsp = 255; p->bOther &= 0xFE; }
                    p->ucTransparency = trsp;
                }
                else if (p->bOther & 2)
                {
                    trsp = p->ucTransparency - (int)(200.0f * fFrameLenght);
                    if (trsp <= 0) { trsp = 0; p->bOther &= 0xFD; }
                    p->ucTransparency = trsp;
                }

                if (p->bOther & 8)
                {
                    g_GLI_bForceAAAColor = 0;
                    if (p->bOther & 0x40)
                        g_bCanResize2DSpriteWithPercentAccordingToViewportRatio = 0;
                    else
                        g_bCanResize2DSpriteWithPercentAccordingToViewportRatio = 1;

                    x1[0] = p->a3_Pos[0] * (float)p_stVpt->dwWidth * 0.001f;
                    x1[1] = p->a3_Pos[1] * (float)p_stVpt->dwHeight * 0.001f;
                    TXT_g_StringExtents[2] = x1[0]; TXT_g_StringExtents[0] = x1[0];
                    TXT_g_StringExtents[3] = x1[1]; TXT_g_StringExtents[1] = x1[1];
                    g_ucCurrentNumTextureFont = 50; g_fCurrentSizeFontW = 1.0f; g_fCurrentSizeFontH = 1.0f; g_fInterLetterRatio = 1.0f; g_ucCurrentNumFont = 0;
                    TXT_g_GettingExtents = 1;
                    TXT_vDrawString(p_stVpt, p);

                    TXT_g_GettingExtents = 0;
                    g_ucCurrentNumTextureFont = 50; g_fCurrentSizeFontW = 1.0f; g_fCurrentSizeFontH = 1.0f; g_fInterLetterRatio = 1.0f; g_ucCurrentNumFont = 0;

                    x1[0] = TXT_g_StringExtents[0] * 100.0f / (float)p_stVpt->dwWidth - 1.0f;
                    x1[1] = TXT_g_StringExtents[1] * 100.0f / (float)p_stVpt->dwHeight - 1.0f;
                    x2[0] = TXT_g_StringExtents[2] * 100.0f / (float)p_stVpt->dwWidth + 1.0f;
                    x2[1] = TXT_g_StringExtents[3] * 100.0f / (float)p_stVpt->dwHeight + 1.0f;

                    GLI_vDisplayFrame(x1, x2, p->ucTransparency * 0.7f, p_stVpt);
                    g_GLI_bForceAAAColor = 1;
                    g_bCanResize2DSpriteWithPercentAccordingToViewportRatio = 1;
                }
                GLI_vSetGlobalAlpha((float)p->ucTransparency);
                TXT_vDrawString(p_stVpt, p);
            }
        }
    }
    GLI_vEnd2DSpritesWithUVs();
    g_GLI_bForceAAAColor = 0;
}

void TXT_vInit(void)
{
    int i;
    static unsigned char ucInitOnlyOnce = 1;

    for (i = 0; i < 200; i++)
    {
        g_JFFTXT[i].pString = 0;
        g_JFFTXT[i].ucTransparency = 0;
        g_JFFTXT[i].bFrozenDisplay = 0;
        g_JFFTXT[i].bOther = 0;
        g_JFFTXT[i].EffectParameter = 0;
        g_JFFTXT[i].ucDrawThisStringDuringPauseGame = 0;
        g_JFFTXT[i].ucDrawThisStringDuringPauseInventory = 0;
        if (ucInitOnlyOnce)
        {
            g_JFFTXT[i].ucDrawThisStringDuringPauseGame = 0;
            g_JFFTXT[i].ucDrawThisStringDuringPauseInventory = 0;
        }
    }

    ucInitOnlyOnce = 0;
    TXT_g_ulDefaultColor = 0xffffffff;
}

void TXT_ChangeDefaultColor(float xR, float xG, float xB)
{
    TXT_g_ulDefaultColor = (int)(xR * 255.0f) << 16;
    TXT_g_ulDefaultColor |= (int)(xG * 255.0f) << 8;
    TXT_g_ulDefaultColor |= (int)(xB * 255.0f);
}

float fn_fDrawAChar(float fX, float fY, unsigned char cChar)
{
    float fUorigin;
    float fVorigin;
    float fU;
    float fV;
    float fHeight;
    float fWidth;
    _tdstDefCharacter stDefC;
    float fKerning;
    float dx1;
    float dx2;
    float dy1;
    float dy2;
    float alphaval;

    stDefC = g_ListOfFonts[g_ucCurrentNumFont].TabOfCharacter[cChar];

    if (!stDefC.ucDef)
        return 16.0f;

    if (stDefC.ucRefToFontBitmap != g_ucCurrentNumTextureFont)
    {
        g_ucCurrentNumTextureFont = stDefC.ucRefToFontBitmap;
        g_p_TextData = (int)g_TabBitmapFont[stDefC.ucRefToFontBitmap].p_TextureData;
        TEX_fn_vSetTextureCaps(g_p_TextData, TEX_fn_lGetTextureCaps(g_p_TextData) | 0x200);
        GLI_xSetMaterialAmbientCoef(g_hMaterialForText, &g_stColor);
        GLI_xSetMaterialTextureForTXT(g_hMaterialForText, g_p_TextData);
        g_fOOTexWidth = 1.0f / (float)TEX_fn_lGetTextureRealWidth(g_p_TextData);
        g_fOOTexHeight = 1.0f / (float)TEX_fn_lGetTextureRealHeight(g_p_TextData);
    }

    fUorigin = (float)stDefC.uwX * g_fOOTexWidth;
    fVorigin = (float)stDefC.uwY * g_fOOTexHeight;
    fU = (float)stDefC.uwW * g_fOOTexWidth;
    fV = (float)stDefC.uwH * g_fOOTexHeight;

    fWidth = g_fCurrentSizeFontW * (float)stDefC.uwW;
    fHeight = g_fCurrentSizeFontH * (float)stDefC.uwH;

    fWidth = TXT_g_CurrentWidthRatio * (fWidth * (0.0015625f * (float)((GLD_tdstViewportAttributes_*)g_p_stVpt)->dwWidth));
    fHeight = TXT_g_CurrentHeightRatio * (fHeight * (0.0020833f * (float)((GLD_tdstViewportAttributes_*)g_p_stVpt)->dwHeight));

    if (!g_ucPreviousChar)
        fKerning = 0.0f;
    else
        fKerning = TXT_fn_fGetKerning(g_ucPreviousChar, cChar, &stDefC);
    fX += g_fCurrentSizeFontW * fKerning;

    fY -= fHeight; fY += TXT_g_CurrentHeightRatio * (0.0020833f * ((float)((GLD_tdstViewportAttributes_*)g_p_stVpt)->dwHeight * (g_fCurrentSizeFontH * (float)stDefC.wYBaseLine)));

    if (!TXT_g_GettingExtents)
    {
        if (TXT_g_WeirdThing)
        {
            dx1 = 0.7f * -fWidth + (0.0f - 0.7f * -fWidth) * rand() / RAND_MAX;
            dx2 = 0.7f * fWidth * rand() / RAND_MAX;
            dy1 = 0.7f * -fHeight + (0.0f - 0.7f * -fHeight) * rand() / RAND_MAX;
            dy2 = 0.7f * fHeight * rand() / RAND_MAX;

            alphaval = GLI_vGetGlobalAlpha();
            GLI_vSetGlobalAlpha(80.0f + 120.0f * rand() / RAND_MAX);

            GLI_vDraw2DSpriteWithUVWithOptimization((GLD_tdstViewportAttributes_*)g_p_stVpt, fX + dx1, fX + fWidth + dx2, fY + dy1, fY + fHeight + dy2, fUorigin, fUorigin + fU, 1.0f - fVorigin, 1.0f - (fVorigin + fV), g_hMaterialForText);

            GLI_vSetGlobalAlpha(alphaval);
        }
        else
        {
            GLI_vDraw2DSpriteWithUVWithOptimization((GLD_tdstViewportAttributes_*)g_p_stVpt, fX, fX + fWidth, fY, fY + fHeight, fUorigin, fUorigin + fU, 1.0f - fVorigin, 1.0f - (fVorigin + fV), g_hMaterialForText);
        }
    }
    else
    {
        if (fX < TXT_g_StringExtents[0]) TXT_g_StringExtents[0] = fX;
        if (fY < TXT_g_StringExtents[1]) TXT_g_StringExtents[1] = fY;
        if (fX + fWidth > TXT_g_StringExtents[2]) TXT_g_StringExtents[2] = fX + fWidth;
        if (fY + fHeight > TXT_g_StringExtents[3]) TXT_g_StringExtents[3] = fY + fHeight;
    }

    if (fHeight > g_fLetterHeightMax)
        g_fLetterHeightMax = fHeight;

    g_ucPreviousChar = cChar;
    return g_fInterLetterRatio * (fWidth + g_fCurrentSizeFontW * fKerning);
}

void TXT_fn_fComputePixelLengthOfString(char* _szText, float* W, float* H)
{
    ComputePixelWidthAndHeightOfString((unsigned char*)_szText, W, H);
}

void TXT_vDrawAStringOnLine(float fX, float fY, unsigned char* szText, _JFFTXT_* p)
{
    unsigned char* szTmp;
    unsigned char* szTmp2;
    unsigned char szNum[5];
    float fCurX;
    unsigned short L;
    unsigned short i;
    float sintime;
    char Str[100];

    fCurX = fX;

    if (p->bOther & 0x80)
        TXT_g_WeirdThing = 1;

    L = TXT_strlen((char*)szText);
    for (i = 0; i < L; i++)
    {
        switch (szText[i])
        {
        case '\\':
            i++;
            switch (szText[i])
            {
            case 'f':
                szTmp = szText + i + 1;
                szTmp2 = (unsigned char*)TXT_strchr((char*)szTmp, TXT_g_EndCode[0]);
                if (!szTmp2)
                {
                    if (TXT_bFirstAlert)
                    {
                        char Str[100];
                        TXT_bFirstAlert = 0;
                        sprintf(Str, "Num = %d, String = %s", p - g_JFFTXT, p->pString);
                        Erm_fn_iMessageBox(Str, "Bad Text", 0);
                    }
                    szTmp2 = (unsigned char*)TXT_strchr((char*)szTmp, '\\');
                }
                TXT_memcpy((char*)szNum, (char*)szTmp, szTmp2 - szTmp);
                ((char*)szNum)[szTmp2 - szTmp] = 0;
                g_ucCurrentNumFont = TXT_atoi((char*)szNum);
                i += TXT_strlen((char*)szNum) + 1;
                break;
            case 'z':
                szTmp = szText + i + 1;
                szTmp2 = (unsigned char*)TXT_strchr((char*)szTmp, TXT_g_EndCode[0]);
                if (!szTmp2)
                {
                    if (TXT_bFirstAlert)
                    {
                        char Str[100];
                        TXT_bFirstAlert = 0;
                        sprintf(Str, "Num = %d, String = %s", p - g_JFFTXT, p->pString);
                        Erm_fn_iMessageBox(Str, "Bad Text", 0);
                    }
                    szTmp2 = (unsigned char*)TXT_strchr((char*)szTmp, '\\');
                }
                TXT_memcpy((char*)szNum, (char*)szTmp, szTmp2 - szTmp);
                ((char*)szNum)[szTmp2 - szTmp] = 0;
                g_fCurrentSizeFontW = 0.004901961f * (float)TXT_atoi((char*)szNum);
                g_fCurrentSizeFontH = 0.004901961f * (float)TXT_atoi((char*)szNum);
                i += TXT_strlen((char*)szNum) + 1;
                break;
            case 'w':
                szTmp = szText + i + 1;
                szTmp2 = (unsigned char*)TXT_strchr((char*)szTmp, TXT_g_EndCode[0]);
                if (!szTmp2)
                {
                    if (TXT_bFirstAlert)
                    {
                        char Str[100];
                        TXT_bFirstAlert = 0;
                        sprintf(Str, "Num = %d, String = %s", p - g_JFFTXT, p->pString);
                        Erm_fn_iMessageBox(Str, "Bad Text", 0);
                    }
                    szTmp2 = (unsigned char*)TXT_strchr((char*)szTmp, '\\');
                }
                TXT_memcpy((char*)szNum, (char*)szTmp, szTmp2 - szTmp);
                ((char*)szNum)[szTmp2 - szTmp] = 0;
                g_fCurrentSizeFontW = 0.004901961f * (float)TXT_atoi((char*)szNum);
                i += TXT_strlen((char*)szNum) + 1;
                break;
            case 'h':
                szTmp = szText + i + 1;
                szTmp2 = (unsigned char*)TXT_strchr((char*)szTmp, TXT_g_EndCode[0]);
                if (!szTmp2)
                {
                    if (TXT_bFirstAlert)
                    {
                        char Str[100];
                        TXT_bFirstAlert = 0;
                        sprintf(Str, "Num = %d, String = %s", p - g_JFFTXT, p->pString);
                        Erm_fn_iMessageBox(Str, "Bad Text", 0);
                    }
                    szTmp2 = (unsigned char*)TXT_strchr((char*)szTmp, '\\');
                }
                TXT_memcpy((char*)szNum, (char*)szTmp, szTmp2 - szTmp);
                ((char*)szNum)[szTmp2 - szTmp] = 0;
                g_fCurrentSizeFontH = 0.004901961f * (float)TXT_atoi((char*)szNum);
                i += TXT_strlen((char*)szNum) + 1;
                break;
            case 's':
                szTmp = szText + i + 1;
                szTmp2 = (unsigned char*)TXT_strchr((char*)szTmp, TXT_g_EndCode[0]);
                if (!szTmp2)
                {
                    if (TXT_bFirstAlert)
                    {
                        char Str[100];
                        TXT_bFirstAlert = 0;
                        sprintf(Str, "Num = %d, String = %s", p - g_JFFTXT, p->pString);
                        Erm_fn_iMessageBox(Str, "Bad Text", 0);
                    }
                    szTmp2 = (unsigned char*)TXT_strchr((char*)szTmp, '\\');
                }
                TXT_memcpy((char*)szNum, (char*)szTmp, szTmp2 - szTmp);
                ((char*)szNum)[szTmp2 - szTmp] = 0;
                g_fInterLetterRatio = atoff((char*)szNum);
                i += TXT_strlen((char*)szNum) + 1;
                break;
            case 'b':
                sintime = sinf(5.0f * TXT_Time);
                g_stColor.xR = 0.65f + 0.35f * sintime;
                g_stColor.xG = 0.2f + 0.2f * sintime;
                g_stColor.xB = 0.2f + 0.2f * sintime;
                GLI_xSetMaterialAmbientCoef(g_hMaterialForText, &g_stColor);
                break;
            case 'c':
                szTmp = szText + i + 1;
                szTmp2 = (unsigned char*)TXT_strchr((char*)szTmp, ':');
                TXT_memcpy((char*)szNum, (char*)szTmp, szTmp2 - szTmp);
                ((char*)szNum)[szTmp2 - szTmp] = 0;
                g_stColor.xR = 0.003921569f * (float)TXT_atoi((char*)szNum);
                i += TXT_strlen((char*)szNum) + 1;
                szTmp = szTmp2 + 1;
                szTmp2 = (unsigned char*)TXT_strchr((char*)szTmp, ':');
                TXT_memcpy((char*)szNum, (char*)szTmp, szTmp2 - szTmp);
                ((char*)szNum)[szTmp2 - szTmp] = 0;
                g_stColor.xG = 0.003921569f * (float)TXT_atoi((char*)szNum);
                i += TXT_strlen((char*)szNum) + 1;
                szTmp = szTmp2 + 1;
                szTmp2 = (unsigned char*)TXT_strchr((char*)szTmp, TXT_g_EndCode[0]);
                if (!szTmp2)
                {
                    if (TXT_bFirstAlert)
                    {
                        char Str[100];
                        TXT_bFirstAlert = 0;
                        sprintf(Str, "Num = %d, String = %s", p - g_JFFTXT, p->pString);
                        Erm_fn_iMessageBox(Str, "Bad Text", 0);
                    }
                    szTmp2 = (unsigned char*)TXT_strchr((char*)szTmp, '\\');
                }
                TXT_memcpy((char*)szNum, (char*)szTmp, szTmp2 - szTmp);
                ((char*)szNum)[szTmp2 - szTmp] = 0;
                g_stColor.xB = 0.003921569f * (float)TXT_atoi((char*)szNum);
                i += TXT_strlen((char*)szNum) + 1;
                if (g_stColor.xR == 0.0f && g_stColor.xG == 0.0f && g_stColor.xB == 0.0f)
                {
                    g_stColor.xR = MTH_M_xMul((float)((p->ulColor >> 16) & 0xFF), 0.003921569f);
                    g_stColor.xG = MTH_M_xMul((float)((p->ulColor >> 8) & 0xFF), 0.003921569f);
                    g_stColor.xB = MTH_M_xMul((float)(p->ulColor & 0xFF), 0.003921569f);
                }
                GLI_xSetMaterialAmbientCoef(g_hMaterialForText, &g_stColor);
                break;
            default:
                fCurX += fn_fDrawAChar(fCurX, fY, szText[i - 1]);
                fCurX += fn_fDrawAChar(fCurX, fY, szText[i]);
                break;
            }
            break;
        default:
            fCurX += fn_fDrawAChar(fCurX, fY, szText[i]);
            break;
        }

        if (TXT_g_GettingExtents)
        {
            if (fCurX < TXT_g_StringExtents[0]) TXT_g_StringExtents[0] = fCurX;
            if (fCurX > TXT_g_StringExtents[2]) TXT_g_StringExtents[2] = fCurX;
        }
    }

    TXT_g_WeirdThing = 0;
}

/* Function-scoped optimization_level 4: at the file's level the height
 * term and TXT_g_CurrentHeightRatio take f8/f9 swapped (EQUIVALENT). */
#pragma push
#pragma optimization_level 4
void ComputePixelWidthAndHeightOfString(unsigned char* szText, float* W, float* H)
{
    float fWidthMax = 0.0f, fPixelSize = 0.0f;
    float fHeightMax = 0.0f, fHeightMax2 = 0.0f;
    float fCurrentSizeFontW = g_fCurrentSizeFontW;
    float fCurrentSizeFontH = g_fCurrentSizeFontH;
    unsigned char ucCurrentNumFont = g_ucCurrentNumFont;
    unsigned char* szTmp;
    unsigned char* szTmp2;
    unsigned char szNum[5];
    unsigned short i;
    unsigned short L;

    L = TXT_strlen((char*)szText);
    for (i = 0; i < L; i++)
    {
        switch (szText[i])
        {
        case '\\':
            i++;
            switch (szText[i])
            {
            case 'l':
                if (fPixelSize > fWidthMax)
                    fWidthMax = fPixelSize;
                fPixelSize = 0.0f;
                fHeightMax += 4.0f + fHeightMax2;
                break;
            case 'f':
                szTmp = szText + i + 1;
                szTmp2 = (unsigned char*)TXT_strchr((char*)szTmp, TXT_g_EndCode[0]);
                if (!szTmp2)
                {
                    szTmp2 = (unsigned char*)TXT_strchr((char*)szTmp, '\\');
                }
                TXT_memcpy((char*)szNum, (char*)szTmp, szTmp2 - szTmp);
                ((char*)szNum)[szTmp2 - szTmp] = 0;
                ucCurrentNumFont = TXT_atoi((char*)szNum);
                i += TXT_strlen((char*)szNum) + 1;
                break;
            case 'z':
                szTmp = szText + i + 1;
                szTmp2 = (unsigned char*)TXT_strchr((char*)szTmp, TXT_g_EndCode[0]);
                if (!szTmp2)
                {
                    szTmp2 = (unsigned char*)TXT_strchr((char*)szTmp, '\\');
                }
                TXT_memcpy((char*)szNum, (char*)szTmp, szTmp2 - szTmp);
                ((char*)szNum)[szTmp2 - szTmp] = 0;
                fCurrentSizeFontW = 0.004901961f * (float)TXT_atoi((char*)szNum);
                fCurrentSizeFontH = 0.004901961f * (float)TXT_atoi((char*)szNum);
                i += TXT_strlen((char*)szNum) + 1;
                break;
            case 'w':
                szTmp = szText + i + 1;
                szTmp2 = (unsigned char*)TXT_strchr((char*)szTmp, TXT_g_EndCode[0]);
                if (!szTmp2)
                {
                    szTmp2 = (unsigned char*)TXT_strchr((char*)szTmp, '\\');
                }
                TXT_memcpy((char*)szNum, (char*)szTmp, szTmp2 - szTmp);
                ((char*)szNum)[szTmp2 - szTmp] = 0;
                fCurrentSizeFontW = 0.004901961f * (float)TXT_atoi((char*)szNum);
                i += TXT_strlen((char*)szNum) + 1;
                break;
            case 'h':
                szTmp = szText + i + 1;
                szTmp2 = (unsigned char*)TXT_strchr((char*)szTmp, TXT_g_EndCode[0]);
                if (!szTmp2)
                {
                    szTmp2 = (unsigned char*)TXT_strchr((char*)szTmp, '\\');
                }
                TXT_memcpy((char*)szNum, (char*)szTmp, szTmp2 - szTmp);
                ((char*)szNum)[szTmp2 - szTmp] = 0;
                fCurrentSizeFontH = 0.004901961f * (float)TXT_atoi((char*)szNum);
                i += TXT_strlen((char*)szNum) + 1;
                break;
            case 's':
                szTmp = szText + i + 1;
                szTmp2 = (unsigned char*)TXT_strchr((char*)szTmp, TXT_g_EndCode[0]);
                if (!szTmp2)
                {
                    szTmp2 = (unsigned char*)TXT_strchr((char*)szTmp, '\\');
                }
                TXT_memcpy((char*)szNum, (char*)szTmp, szTmp2 - szTmp);
                ((char*)szNum)[szTmp2 - szTmp] = 0;
                i += TXT_strlen((char*)szNum) + 1;
                break;
            case 'b':
                break;
            case 'c':
                szTmp = szText + i + 1;
                szTmp2 = (unsigned char*)TXT_strchr((char*)szTmp, ':');
                i += (unsigned short)(szTmp2 - szTmp + 1);
                szTmp = szTmp2 + 1;
                szTmp2 = (unsigned char*)TXT_strchr((char*)szTmp, ':');
                i += (unsigned short)(szTmp2 - szTmp + 1);
                szTmp = szTmp2 + 1;
                szTmp2 = (unsigned char*)TXT_strchr((char*)szTmp, TXT_g_EndCode[0]);
                if (!szTmp2)
                {
                    szTmp2 = (unsigned char*)TXT_strchr((char*)szTmp, '\\');
                }
                i += (unsigned short)(szTmp2 - szTmp + 1);
                break;
            case 'j':
                i++;
                break;
            default:
                fPixelSize += TXT_fn_fGetCharPixelWidth(ucCurrentNumFont, szText[i - 1], fCurrentSizeFontW);
                fPixelSize += TXT_fn_fGetCharPixelWidth(ucCurrentNumFont, szText[i], fCurrentSizeFontW);
                break;
            }
            break;
        default:
            {
                unsigned char c = szText[i];
                float fCharHeight;
                fPixelSize += TXT_fn_fGetCharPixelWidth(ucCurrentNumFont, c, fCurrentSizeFontW);
                fCharHeight = TXT_fn_fGetCharPixelHeight(ucCurrentNumFont, c, fCurrentSizeFontH);
                if (fCharHeight > fHeightMax2)
                    fHeightMax2 = fCharHeight;
            }
            break;
        }
    }

    if (fPixelSize > fWidthMax)
        fWidthMax = fPixelSize;
    fHeightMax += fHeightMax2;
    *W = fWidthMax;
    *H = fHeightMax;
}
#pragma pop

void TXT_vDrawString(GLD_tdstViewportAttributes_* p_stVpt, _JFFTXT_* p)
{
    float H;
    float Lp;
    unsigned short L;
    unsigned char* pDest;
    unsigned char* szDisplayString;
    unsigned char g_ucFormatCenter;
    float fRatioVpt;
    float fX;
    float fY;
    unsigned char* szString;

    TXT_Time += 0.016f;

    g_p_stVpt = (int)p_stVpt;
    g_ucCurrentNumFont = 0;
    g_fCurrentSizeFontW = 1.0f;
    g_fCurrentSizeFontH = 1.0f;
    g_fInterLetterRatio = 1.0f;

    TXT_g_CurrentWidthRatio = 1.0f;
    TXT_g_CurrentHeightRatio = 1.0f;
    fRatioVpt = (float)p_stVpt->dwHeight / (float)p_stVpt->dwWidth;
    if (fRatioVpt > 0.75f)
    {
        TXT_g_CurrentHeightRatio = 0.75f / fRatioVpt;
    }
    else if (fRatioVpt < 0.75f)
    {
        TXT_g_CurrentWidthRatio = fRatioVpt / 0.75f;
    }

    g_stColor.xR = MTH_M_xMul((float)((p->ulColor >> 16) & 0xFF), 0.003921569f);
    g_stColor.xG = MTH_M_xMul((float)((p->ulColor >> 8) & 0xFF), 0.003921569f);
    g_stColor.xB = MTH_M_xMul((float)(p->ulColor & 0xFF), 0.003921569f);
    g_stColor.xA = 1.0f;

    GLI_xSetMaterialAmbientCoef(g_hMaterialForText, &g_stColor);
    GLI_vSetGlobalAlpha((float)p->ucTransparency);

    szString = (unsigned char*)p->pString;
    if (szString)
    {
        fY = p->a3_Pos[1] * (float)p_stVpt->dwHeight / 1000.0f;

        if (TXT_g_GettingExtents)
        {
            if (fY < TXT_g_StringExtents[1]) TXT_g_StringExtents[1] = fY;
            if (fY > TXT_g_StringExtents[3]) TXT_g_StringExtents[3] = fY;
        }

        g_ucCurrentNumTextureFont = 50;

        g_ucFormatCenter = 1;

        do
        {
            g_fLetterHeightMax = 0.0f;
            pDest = (unsigned char*)strstr((char*)szString, "\\l");
            if (pDest)
            {
                L = pDest - szString;
                pDest += 2;
            }
            else
            {
                L = TXT_strlen((char*)szString);
            }
            {
                char* szDst = (char*)g_szTmpStringToDisplay;
                char* szSrc = (char*)szString;
                unsigned int n = L;
                while (n--) *szDst++ = *szSrc++;
            }
            szDisplayString = g_szTmpStringToDisplay;
            g_szTmpStringToDisplay[L] = 0;
            szString = pDest;

            fX = p->a3_Pos[0] * (float)p_stVpt->dwWidth / 1000.0f;

            if (g_szTmpStringToDisplay[0] == '\\')
            {
                switch (g_szTmpStringToDisplay[1])
                {
                case 'j':
                    switch (g_szTmpStringToDisplay[2])
                    {
                    case 'c':
                        g_ucFormatCenter = 3;
                        break;
                    case 'l':
                        g_ucFormatCenter = 1;
                        break;
                    case 'r':
                        g_ucFormatCenter = 2;
                        break;
                    }
                    szDisplayString += 3;
                    break;
                }
            }

            switch (g_ucFormatCenter)
            {
            case 3:
                ComputePixelWidthAndHeightOfString(szDisplayString, &Lp, &H);
                fX -= Lp * 0.5f;
                break;
            case 1:
                break;
            case 2:
                ComputePixelWidthAndHeightOfString(szDisplayString, &Lp, &H);
                fX -= Lp;
                break;
            }
            TXT_vDrawAStringOnLine(fX, fY, szDisplayString, p);

            fY += (4.0f + g_fCurrentSizeFontH * (float)g_ListOfFonts[g_ucCurrentNumFont].TabOfCharacter['a'].uwH > 4.0f + g_fLetterHeightMax) ? 4.0f + g_fCurrentSizeFontH * (float)g_ListOfFonts[g_ucCurrentNumFont].TabOfCharacter['a'].uwH : 4.0f + g_fLetterHeightMax;
        } while (pDest);
    }

    TXT_g_CurrentWidthRatio = 1.0f;
    TXT_g_CurrentHeightRatio = 1.0f;
}

void TXT_GetBoundingBox2(GLD_tdstViewportAttributes_* p_stVpt, unsigned char* String, int* x1, int* y1f, int* x2, int* y2, int XPosText, int YPosText)
{
    float fRatioVpt;
    float W;
    float H;

    if (String)
    {
        g_p_stVpt = (int)p_stVpt;
        TXT_g_CurrentWidthRatio = 1.0f;
        TXT_g_CurrentHeightRatio = 1.0f;
        fRatioVpt = (float)p_stVpt->dwHeight / (float)p_stVpt->dwWidth;
        if (fRatioVpt > 0.75f)
        {
            TXT_g_CurrentHeightRatio = 0.75f / fRatioVpt;
        }
        else if (fRatioVpt < 0.75f)
        {
            TXT_g_CurrentWidthRatio = fRatioVpt / 0.75f;
        }

        g_ucCurrentNumFont = 0;
        ComputePixelWidthAndHeightOfString(String, &W, &H);
        *x1 = XPosText;
        if (String[0] == '\\')
        {
            switch (String[1])
            {
            case 'j':
                switch (String[2])
                {
                case 'c':
                    *x1 = (int)((float)XPosText - 50.0f * W / (float)p_stVpt->dwWidth);
                    break;
                case 'l':
                    *x1 = XPosText;
                    break;
                case 'r':
                    *x1 = (int)((float)XPosText - 100.0f * W / (float)p_stVpt->dwWidth);
                    break;
                }
                break;
            }
        }

        *y2 = YPosText;
        *y1f = (int)((float)*y2 - 100.0f * H / (float)p_stVpt->dwHeight);
        *x2 = (int)((float)*x1 + 100.0f * W / (float)p_stVpt->dwWidth);
    }
}

void TXT_GetBoundingBox(int Index, int* x1, int* y1f, int* x2, int* y2)
{
    GLD_tdstViewportAttributes_* p_stVpt;
    _JFFTXT_* p;
    p = &g_JFFTXT[Index];
    if (p->pString) {
        if (p->DestinationViewport != 255)
            p_stVpt = &g_stEngineStructure.a_stViewportAttr[p->DestinationViewport];
        else
            p_stVpt = &g_stEngineStructure.a_stFixViewportAttr[0];
        TXT_GetBoundingBox2(p_stVpt, (unsigned char*)p->pString, x1, y1f, x2, y2, (int)(p->a3_Pos[0] / 10.0f), (int)(p->a3_Pos[1] / 10.0f));
    }
}

void TXT_vReinitStates(void)
{
    g_ucCurrentNumFont = 0;
    g_ucCurrentNumTextureFont = 50;
    g_fCurrentSizeFontW = 1.0f;
    g_fCurrentSizeFontH = 1.0f;
    g_fInterLetterRatio = 1.0f;
}

void TXT_vAfficheSpecial(char* String, float* a3_Pos)
{
    _JFFTXT_ DummyString;
    _JFFTXT_* p;
    GLD_tdstViewportAttributes_ stVpt;
    GLD_tdstViewportAttributes_* p_stVpt;
    float x1[3];
    float x2[3];

    p = &DummyString;
    p_stVpt = &stVpt;
    stVpt.dwWidth = 640;
    stVpt.dwHeight = 480;
    stVpt.iOffsetPosX = 0;
    stVpt.iOffsetPosY = 0;

    if (String)
    {
        p->pString = (int)String;
        p->ucTransparency = 255;
        p->bOther = 8;
        p->a3_Pos[0] = a3_Pos[0];
        p->a3_Pos[1] = a3_Pos[1];
        p->a3_Pos[2] = a3_Pos[2];
        p->ulColor = TXT_g_ulDefaultColor;

        g_fCurrentSizeFontW = 1.0f;
        g_fCurrentSizeFontH = 1.0f;
        g_fInterLetterRatio = 1.0f;
        g_ucCurrentNumFont = 0;
        g_GLI_bForceAAAColor = 0;

        if (p->bOther & 0x40)
            g_bCanResize2DSpriteWithPercentAccordingToViewportRatio = 0;
        else
            g_bCanResize2DSpriteWithPercentAccordingToViewportRatio = 1;

        g_ucCurrentNumFont = 0; g_ucCurrentNumTextureFont = 50; g_fCurrentSizeFontW = 1.0f; g_fCurrentSizeFontH = 1.0f; g_fInterLetterRatio = 1.0f;

        x1[0] = p->a3_Pos[0] * (float)p_stVpt->dwWidth * 0.001f;
        x1[1] = p->a3_Pos[1] * (float)p_stVpt->dwHeight * 0.001f;
        TXT_g_StringExtents[2] = x1[0]; TXT_g_StringExtents[0] = x1[0];
        TXT_g_StringExtents[3] = x1[1]; TXT_g_StringExtents[1] = x1[1];
        TXT_g_GettingExtents = 1;
        TXT_vDrawString(p_stVpt, p);

        TXT_g_GettingExtents = 0;
        g_ucCurrentNumTextureFont = 50; g_fCurrentSizeFontW = 1.0f; g_fCurrentSizeFontH = 1.0f; g_fInterLetterRatio = 1.0f; g_ucCurrentNumFont = 0;

        x1[0] = TXT_g_StringExtents[0] * 100.0f / (float)p_stVpt->dwWidth - 1.0f;
        x1[1] = TXT_g_StringExtents[1] * 100.0f / (float)p_stVpt->dwHeight - 1.0f;
        x2[0] = TXT_g_StringExtents[2] * 100.0f / (float)p_stVpt->dwWidth + 1.0f;
        x2[1] = TXT_g_StringExtents[3] * 100.0f / (float)p_stVpt->dwHeight + 1.0f;

        GLI_vDisplayFrame(x1, x2, p->ucTransparency * 0.7f, p_stVpt);
        g_GLI_bForceAAAColor = 1;
        g_bCanResize2DSpriteWithPercentAccordingToViewportRatio = 1;
        GLI_vSetGlobalAlpha((float)p->ucTransparency);
        TXT_vDrawString(p_stVpt, p);
        GLI_vEnd2DSpritesWithUVs();
        g_GLI_bForceAAAColor = 0;
    }
}

void TXT_vAfficheSimple(GLD_tdstViewportAttributes_* stVpt, char* String, float x, float y, float z)
{
    _JFFTXT_* p;
    _JFFTXT_ DummyString;
    p = &DummyString;
    if (String) {
        p->pString = (int)String;
        p->ucTransparency = 255;
        p->a3_Pos[0] = x;
        p->a3_Pos[1] = y;
        p->a3_Pos[2] = z;
        p->ulColor = TXT_g_ulDefaultColor;
        p->bOther = 0;
        g_GLI_bForceAAAColor = 0;
        TXT_g_GettingExtents = 0;
        TXT_vDrawString(stVpt, p);
        GLI_vEnd2DSpritesWithUVs();
    }
}

void TXT_vAfficheSimpleWithColor(GLD_tdstViewportAttributes_* stVpt, char* String, float x, float y, float z, unsigned int ulTextColor)
{
    unsigned int ulOldDefaultColor;
    ulOldDefaultColor = TXT_g_ulDefaultColor;
    TXT_g_ulDefaultColor = ulTextColor;
    TXT_M_vAfficheSimple(stVpt, String, x, y, z);
    TXT_g_ulDefaultColor = ulOldDefaultColor;
}

void TXT_vAfficheSimpleWithShadow(GLD_tdstViewportAttributes_* stVpt, char* String, float x, float y, float z, unsigned int ulTextColor)
{
    unsigned int ulOldDefaultColor = TXT_g_ulDefaultColor; TXT_g_ulDefaultColor = 0xFF010101; TXT_vAfficheSimple(stVpt, String, x + 2.0f, y + 2.0f, z);
    TXT_g_ulDefaultColor = ulTextColor; TXT_vAfficheSimple(stVpt, String, x, y, z); TXT_g_ulDefaultColor = ulOldDefaultColor;
}

void TXT_vRedrawStringByNumber(int Num)
{
    GLD_tdstViewportAttributes_ stVpt;
    _JFFTXT_* p;
    GLD_tdstViewportAttributes_* p_stVpt;
    float x1[3];
    float x2[3];

    p = &g_JFFTXT[Num];
    p_stVpt = &stVpt;
    stVpt.dwWidth = 640;
    stVpt.dwHeight = 480;
    stVpt.iOffsetPosX = 0;
    stVpt.iOffsetPosY = 0;

    g_fCurrentSizeFontW = 1.0f;
    g_fCurrentSizeFontH = 1.0f;
    g_fInterLetterRatio = 1.0f;
    g_ucCurrentNumFont = 0;
    g_GLI_bForceAAAColor = 0;

    if (p->bOther & 0x40)
        g_bCanResize2DSpriteWithPercentAccordingToViewportRatio = 0;
    else
        g_bCanResize2DSpriteWithPercentAccordingToViewportRatio = 1;

    g_ucCurrentNumFont = 0; g_ucCurrentNumTextureFont = 50; g_fCurrentSizeFontW = 1.0f; g_fCurrentSizeFontH = 1.0f; g_fInterLetterRatio = 1.0f;

    x1[0] = p->a3_Pos[0] * (float)p_stVpt->dwWidth * 0.001f;
    x1[1] = p->a3_Pos[1] * (float)p_stVpt->dwHeight * 0.001f;
    TXT_g_StringExtents[2] = x1[0]; TXT_g_StringExtents[0] = x1[0];
    TXT_g_StringExtents[3] = x1[1]; TXT_g_StringExtents[1] = x1[1];
    TXT_g_GettingExtents = 1;
    TXT_vDrawString(p_stVpt, p);

    TXT_g_GettingExtents = 0;
    g_ucCurrentNumTextureFont = 50; g_fCurrentSizeFontW = 1.0f; g_fCurrentSizeFontH = 1.0f; g_fInterLetterRatio = 1.0f; g_ucCurrentNumFont = 0;

    x1[0] = TXT_g_StringExtents[0] * 100.0f / (float)p_stVpt->dwWidth - 1.0f;
    x1[1] = TXT_g_StringExtents[1] * 100.0f / (float)p_stVpt->dwHeight - 1.0f;
    x2[0] = TXT_g_StringExtents[2] * 100.0f / (float)p_stVpt->dwWidth + 1.0f;
    x2[1] = TXT_g_StringExtents[3] * 100.0f / (float)p_stVpt->dwHeight + 1.0f;

    GLI_vDisplayFrame(x1, x2, p->ucTransparency * 0.7f, p_stVpt);
    g_GLI_bForceAAAColor = 1;
    g_bCanResize2DSpriteWithPercentAccordingToViewportRatio = 1;
    GLI_vSetGlobalAlpha((float)p->ucTransparency);
    TXT_vDrawString(p_stVpt, p);
    GLI_vEnd2DSpritesWithUVs();
    g_GLI_bForceAAAColor = 0;
}

void TXT_vAfficheSpecialWithTransparency(char* String, float* a3_Pos, float f0_255Transparency)
{
    _JFFTXT_ DummyString;
    _JFFTXT_* p;
    GLD_tdstViewportAttributes_ stVpt;
    GLD_tdstViewportAttributes_* p_stVpt;
    float x1[3];
    float x2[3];

    p = &DummyString;
    p_stVpt = &stVpt;
    stVpt.dwWidth = 640;
    stVpt.dwHeight = 480;
    stVpt.iOffsetPosX = 0;
    stVpt.iOffsetPosY = 0;

    if (String)
    {
        p->pString = (int)String;
        p->ucTransparency = (unsigned int)f0_255Transparency;
        p->bOther = 8;
        p->a3_Pos[0] = a3_Pos[0];
        p->a3_Pos[1] = a3_Pos[1];
        p->a3_Pos[2] = a3_Pos[2];
        p->ulColor = TXT_g_ulDefaultColor;

        g_fCurrentSizeFontW = 1.0f;
        g_fCurrentSizeFontH = 1.0f;
        g_fInterLetterRatio = 1.0f;
        g_ucCurrentNumFont = 0;
        g_GLI_bForceAAAColor = 0;

        if (p->bOther & 0x40)
            g_bCanResize2DSpriteWithPercentAccordingToViewportRatio = 0;
        else
            g_bCanResize2DSpriteWithPercentAccordingToViewportRatio = 1;

        g_ucCurrentNumFont = 0; g_ucCurrentNumTextureFont = 50; g_fCurrentSizeFontW = 1.0f; g_fCurrentSizeFontH = 1.0f; g_fInterLetterRatio = 1.0f;

        x1[0] = p->a3_Pos[0] * (float)p_stVpt->dwWidth * 0.001f;
        x1[1] = p->a3_Pos[1] * (float)p_stVpt->dwHeight * 0.001f;
        TXT_g_StringExtents[2] = x1[0]; TXT_g_StringExtents[0] = x1[0];
        TXT_g_StringExtents[3] = x1[1]; TXT_g_StringExtents[1] = x1[1];
        TXT_g_GettingExtents = 1;
        TXT_vDrawString(p_stVpt, p);

        TXT_g_GettingExtents = 0;
        g_ucCurrentNumTextureFont = 50; g_fCurrentSizeFontW = 1.0f; g_fCurrentSizeFontH = 1.0f; g_fInterLetterRatio = 1.0f; g_ucCurrentNumFont = 0;

        x1[0] = TXT_g_StringExtents[0] * 100.0f / (float)p_stVpt->dwWidth - 1.0f;
        x1[1] = TXT_g_StringExtents[1] * 100.0f / (float)p_stVpt->dwHeight - 1.0f;
        x2[0] = TXT_g_StringExtents[2] * 100.0f / (float)p_stVpt->dwWidth + 1.0f;
        x2[1] = TXT_g_StringExtents[3] * 100.0f / (float)p_stVpt->dwHeight + 1.0f;

        GLI_vDisplayFrame(x1, x2, p->ucTransparency * 0.7f, p_stVpt);
        g_GLI_bForceAAAColor = 1;
        g_bCanResize2DSpriteWithPercentAccordingToViewportRatio = 1;
        GLI_vSetGlobalAlpha((float)p->ucTransparency);
        TXT_vDrawString(p_stVpt, p);
        GLI_vEnd2DSpritesWithUVs();
        g_GLI_bForceAAAColor = 0;
    }
}
