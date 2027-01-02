/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\tempgrp\SND_R3\src\sndvolume.cpp */

#include "r3/SECT.h"
#include "r3/SAI.h"
#include "r3/CINE.h"
#include <stddef.h>
#include "r3/COL.h"
#include "r3/GMT.h"
#include "r3/HIE.h"
#include "r3/WP.h"
#include "r3/SNDTypes.h"

extern "C" int sprintf(char*, const char*, ...);

typedef struct AI_tdstMind_ AI_tdstMind_;
typedef struct FIL_tdstFileNameList_ FIL_tdstFileNameList_;
typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct WP_tdstListOfArc_ WP_tdstListOfArc_;
typedef struct _SND_tdstBlockEvent _SND_tdstBlockEvent;
typedef struct tagGsSetTex tagGsSetTex;
typedef struct tdstDynam_ tdstDynam_;
typedef struct tdstSuperObjectLinks_ tdstSuperObjectLinks_;
typedef struct less less;
typedef struct stree stree;
typedef struct smap smap;
namespace usnd {
struct CGlobalVarAccess;
struct CVar;
struct CVarData;
struct CSndVarType;
struct CFloatVarType;
template <class T> struct TTypedVar;
}
typedef usnd::CGlobalVarAccess CGlobalVarAccess;
typedef usnd::CVar CVar;
typedef usnd::CSndVarType CSndVarType;
typedef usnd::TTypedVar<float> TTypedVar;
typedef struct sstring sstring;
typedef struct streebase streebase;
typedef struct sallocator sallocator;

struct sallocator {
    int data[8];
};
typedef struct sTreeLink sTreeLink;
typedef struct sset sset;
typedef struct TTypedVar TTypedVar;

typedef enum _Redbl {
    _Red = 0,
    _Black = 1,
} _Redbl;

struct less {
    /* C++ base binary_function at +0x0. */
};

struct stree {
    /* C++ base streebase at +0x0. */
    sallocator allocator; /* +0xc */
    less key_compare; /* +0xd */
};

struct smap {
    stree _Tr; /* +0x0 */
};

namespace usnd {
struct CGlobalVarAccess {
    /* C++ base CVarAccess at +0x0. */
    static CGlobalVarAccess* fs_roGetInst(void);
    virtual CVar* fv_poGetVar(const char* pcName);
    virtual CVar* fv_poCreateVar(const char* pcName, const CSndVarType& roType, CVarData* poData);
    smap m_oVariables; /* +0x4 */
};
}

/* PS2GL context layout: only the members used by impPS2glActiveTextureARB are
 * typed, the rest of the retail offsets are kept as explicit padding. */

struct tagGsSetTex {
    unsigned char _extractor_padding_00[112];
};

struct tagGLcontext {
    unsigned char _extractor_padding_00[0x180];
    tag_GLtexture_set TextureSet[2]; /* +0x180 */
    tag_GLtexture_set* pCurTexture; /* +0x240 */
    unsigned char _extractor_padding_01[0x2a0 - 0x244];
    tagGsSetTex astGsSetTex[2]; /* +0x2a0 */
    tagGsSetTex* pstCurGsSetTex; /* +0x380 */
    unsigned char _extractor_padding_02[0x60b0 - 0x384];
    float vacurColor[2][4]; /* +0x60b0 */
    float (*pvcurColor)[4]; /* +0x60d0 */
    unsigned char _extractor_padding_03[0x6110 - 0x60d4];
    unsigned int iCurTextureSet; /* +0x6110 */
    unsigned char _extractor_padding_04[12]; /* +0x6114..0x611f */
    float valistColor[2][4]; /* +0x6120 */
    float (*pvlistColor)[4]; /* +0x6140 */
    unsigned char _extractor_padding_05[0x6160 - 0x6144];
    float valistTexCoords[2][4]; /* +0x6160 */
    unsigned int ilistTexSet; /* +0x6180 */
    float (*pvlistTexCoord)[4]; /* +0x6184 */
    unsigned char _extractor_padding_06[0x61c0 - 0x6188];
    float RasterMultiTexCoords[2][4]; /* +0x61c0 */
    float (*pvRasterTexCoord)[4]; /* +0x61e0 */
};

extern tagGLcontext g_PS2glContext;
extern tagGsSetTex* g_astGsSetTex;

struct sstring {
    int m_pcData; /* +0x0 */
};

struct streebase {
    sTreeLink* _HeadLink; /* +0x0 */
    unsigned char _Multi; /* +0x4 */
    unsigned int _Size; /* +0x8 */
};

namespace usnd {
struct CSndVarType {
    tdeType m_eType; /* +0x4 */
    int m_czTypeName; /* +0x8 */
};

struct CVarData {
};

struct CFloatVarType : CSndVarType {
    static CFloatVarType* fs_roGetInst(void);
};
}

struct sTreeLink {
    sTreeLink* m_poLeft; /* +0x0 */
    sTreeLink* m_poParent; /* +0x4 */
    sTreeLink* m_poRight; /* +0x8 */
    _Redbl m_eColor; /* +0xc */
};

struct sset {
    stree _Tr; /* +0x0 */
};

namespace usnd {
struct CVar {
    virtual ~CVar();
    CSndVarType* m_poType; /* +0x4 */
    sset m_NotifTargets; /* +0x8 */
    sstring m_strName; /* +0x18 */
};

template <class T> struct TTypedVar : CVar {
    void f_vSetValue(T oValue);
    T* f_oGetValue(void);
    T m_oValue; /* +0x1c */
};
}

/* Volume (0..127) to decibel table. */
float dB[128] =
{
    -100.0f, -42.16f, -36.32f, -32.84f, -30.35f, -28.41f, -26.82f, -25.47f,
    -24.31f, -23.27f, -22.35f, -21.52f, -20.75f, -20.05f, -19.4f, -18.8f,
    -18.23f, -17.7f, -17.2f, -16.72f, -16.27f, -15.84f, -15.43f, -15.04f,
    -14.67f, -14.31f, -13.96f, -13.63f, -13.31f, -13.0f, -12.71f, -12.42f,
    -12.14f, -11.87f, -11.6f, -11.35f, -11.1f, -10.86f, -10.63f, -10.4f,
    -10.17f, -9.96f, -9.74f, -9.54f, -9.34f, -9.14f, -8.94f, -8.75f,
    -8.57f, -8.39f, -8.21f, -8.04f, -7.86f, -7.7f, -7.53f, -7.37f,
    -7.21f, -7.06f, -6.9f, -6.75f, -6.6f, -6.46f, -6.32f, -6.18f,
    -6.04f, -5.9f, -5.77f, -5.63f, -5.5f, -5.37f, -5.25f, -5.12f,
    -5.0f, -4.88f, -4.76f, -4.64f, -4.52f, -4.41f, -4.29f, -4.18f,
    -4.07f, -3.96f, -3.85f, -3.75f, -3.64f, -3.54f, -3.43f, -3.33f,
    -3.23f, -3.13f, -3.03f, -2.94f, -2.84f, -2.74f, -2.65f, -2.56f,
    -2.47f, -2.37f, -2.28f, -2.19f, -2.11f, -2.02f, -1.93f, -1.85f,
    -1.76f, -1.68f, -1.59f, -1.51f, -1.43f, -1.35f, -1.27f, -1.19f,
    -1.11f, -1.03f, -0.95f, -0.87f, -0.8f, -0.72f, -0.65f, -0.57f,
    -0.5f, -0.43f, -0.35f, -0.28f, -0.21f, -0.14f, -0.07f, 0.0f
};
unsigned int c_uiLanguages[6] = { 'fr  ', 'en  ', 'es  ', 'it  ', 'de  ', 0 };
tdstEngineStructure_ g_stEngineStructure;

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
extern "C" void impPS2glActiveTextureARB(unsigned int texture);
unsigned char fn_bSetLanguage(void);

unsigned char fn_bGetVolumeLineModifierString__FiPci(int s32_ModifierId, char* pch_Buffer, int s32_Size)
{
    char ch_String[26] = "volume line modifier = %d";
    unsigned char bRet;

    bRet = (unsigned char)(s32_Size >= 46);
    if (bRet)
    {
        sprintf(pch_Buffer, ch_String, s32_ModifierId);
    }
    return bRet;
}

namespace usnd {
struct CLanguageMng {
    static CLanguageMng* fs_roGetInst(void);
    void f_vSetCurrentLanguage(unsigned int uiLanguage);
};
}

static inline float fn_xVolumeToDb(int s32_Volume)
{
    if (s32_Volume < 0)
        s32_Volume = 0;
    if (s32_Volume > 127)
        s32_Volume = 127;
    return dB[s32_Volume];
}

unsigned char fn_bSetVolumeModifier__FPCci(char* ch_buffer, int s32_volume)
{
    CGlobalVarAccess* ro_GlobVar;
    TTypedVar* po_FloatVar;
    unsigned char b_Answer;

    ro_GlobVar = usnd::CGlobalVarAccess::fs_roGetInst();
    b_Answer = 0;
    po_FloatVar = (TTypedVar*)ro_GlobVar->fv_poGetVar(ch_buffer);
    if (po_FloatVar != NULL)
    {
        po_FloatVar->f_vSetValue(fn_xVolumeToDb(s32_volume));
        b_Answer = 1;
    }
    return b_Answer;
}

static inline int s32FindIndexOfDbValue(float x_Value)
{
    float* pDb = dB;
    int s32_Index = 0;

    while (pDb < (float*)&c_uiLanguages[0])
    {
        if (x_Value < pDb[1])
        {
            s32_Index = (int)(pDb - dB);
            break;
        }
        pDb++;
    }
    return s32_Index;
}

int fn_s32GetVolumeModifier__FPCc(char* pch_buffer)
{
    CGlobalVarAccess* ro_GlobVar;
    TTypedVar* po_FloatVar;
    int s32_Answer;

    ro_GlobVar = usnd::CGlobalVarAccess::fs_roGetInst();
    s32_Answer = -1;
    po_FloatVar = (TTypedVar*)ro_GlobVar->fv_poGetVar(pch_buffer);
    if (po_FloatVar != NULL)
    {
        s32_Answer = s32FindIndexOfDbValue(*po_FloatVar->f_oGetValue());
    }
    return s32_Answer;
}

unsigned char fn_bCreateVolumeModifier__FPCcf(char* pch_Buffer, float f32x_Volume)
{
    TTypedVar* po_FloatVar;
    unsigned char b_answer;

    b_answer = 0;
    po_FloatVar = (TTypedVar*)usnd::CGlobalVarAccess::fs_roGetInst()->fv_poCreateVar(
        pch_Buffer, *usnd::CFloatVarType::fs_roGetInst(), NULL);
    if (po_FloatVar != NULL)
    {
        b_answer = 1;
        po_FloatVar->f_vSetValue(f32x_Volume);
    }
    return b_answer;
}

float int2dB__Fi(int s32_volume)
{
    if (s32_volume < 0)
        s32_volume = 0;

    if (s32_volume > 127)
        s32_volume = 127;

    return dB[s32_volume];
}

unsigned char fn_bSetLanguage(void)
{
    unsigned char bRet;
    unsigned char ucLanguage;

    bRet = 0;
    ucLanguage = g_stEngineStructure.ucCurrentLanguage;
    if (ucLanguage < 6)
    {
        usnd::CLanguageMng::fs_roGetInst()->f_vSetCurrentLanguage(c_uiLanguages[ucLanguage]);
        bRet = 1;
    }
    return bRet;
}

void impPS2glActiveTextureARB(unsigned int texture)
{
    tagGLcontext* gc;
    int unit;

    gc = &g_PS2glContext;
    unit = texture;
    if (unit < 0 || unit >= 2)
    {
        return;
    }
    gc->iCurTextureSet = texture;
    gc->pCurTexture = &gc->TextureSet[unit];
    gc->pstCurGsSetTex = &gc->astGsSetTex[unit];
    gc->pvlistTexCoord = &gc->valistTexCoords[unit];
    g_astGsSetTex = &gc->astGsSetTex[unit];
    gc->pvcurColor = &gc->vacurColor[unit];
    gc->pvlistColor = &gc->valistColor[unit];
    gc->pvRasterTexCoord = &gc->RasterMultiTexCoords[unit];
}
