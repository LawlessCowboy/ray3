/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\Drivers\PS2GL\Src\SFX\FireFx.cpp */
/* Language: C++ */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>
#include "r3/CINE.h"
#include "r3/COL.h"
#include "r3/GMT.h"
#include "r3/HIE.h"
#include "r3/MOR.h"
#include "r3/SECT.h"
#include "r3/WP.h"

#pragma exceptions off

typedef int anon_0;
typedef int anon_1;

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct AI_tdstMind_ AI_tdstMind_;
typedef struct FIL_tdstFileNameList_ FIL_tdstFileNameList_;
typedef struct WP_tdstListOfArc_ WP_tdstListOfArc_;
typedef struct _SND_tdstBlockEvent _SND_tdstBlockEvent;
typedef struct tdstDynam_ tdstDynam_;
typedef struct tdstSuperObjectLinks_ tdstSuperObjectLinks_;
typedef struct C_Vector C_Vector;
typedef struct GLI_tdstUVTransformation GLI_tdstUVTransformation;
typedef struct GLI_tdstMultiTextureMaterial GLI_tdstMultiTextureMaterial;
typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct C_FireFx C_FireFx;
typedef struct C_BaseFx C_BaseFx;
typedef struct tdstBaseFxListElement_ tdstBaseFxListElement_;
typedef struct C_FxList C_FxList;

struct C_Vector {
    float Vector[4]; /* +0x0 */
} __attribute__((aligned(16)));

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

struct C_BaseFx {
    unsigned int m_FogIsOn_saved; /* +0x0 */
    unsigned int m_FogColor_saved; /* +0x4 */
    float m_fFogOOStartMinusEnd_saved; /* +0x8 */
    float m_fFogEnd_saved; /* +0xc */
    unsigned int m_FogIsOn; /* +0x10 */
    unsigned int m_FogColor; /* +0x14 */
    float m_fFogOOStartMinusEnd; /* +0x18 */
    float m_fFogEnd; /* +0x1c */
    int m_pSearchKey; /* +0x20 */
    /* vtable pointer at +0x24 (retail __vt__8C_BaseFx: ~C_BaseFx, DeleteSDLs). */
    virtual ~C_BaseFx();
    virtual void DeleteSDLs(void);
    void SetCurrentFog(void);
};

struct C_FireFx : C_BaseFx {
    C_Vector m_Position; /* +0x30 */
    GLI_tdstMaterial_* m_pMat1; /* +0x40 */
    C_Vector* m_pData; /* +0x44 */
    unsigned int m_NbParticles; /* +0x48 */
    C_FireFx(MTH3D_tdstVector_* pPosition, GLI_tdstMaterial_* hVisualMaterial, GEO_tdstGeometricObject_* pObj);
    void Process(void);
    void InitOneParticle(C_Vector* p);
};

struct tdstBaseFxListElement_ {
    C_BaseFx* pFx; /* +0x0 */
    tdstBaseFxListElement_* pNext; /* +0x4 */
};

struct C_FxList {
    tdstBaseFxListElement_* pFirst; /* +0x0 */
    void DeleteAll(void);
    C_BaseFx* SearchElement(void* pSearchKey);
    void vAddElement(C_BaseFx* pElement);
    void DeleteAllNoFree(void);
};

C_FxList FireFx_g_List;
C_FxList FireFx_g_ListToDisplay;
int PS2glAllocator64;
float GLI_BIG_GLOBALS_xGlobalAlpha;
tdstEngineStructure_ g_stEngineStructure;
int PS2glLiberator;

/* The target writes COP0 register 24 (mtbpc zero, i.e. mtc0 zero, $24) around
 * the effect loops; C cannot express it.  The R5900 alias mtbpc is used so MWCC
 * schedules it like an ordinary instruction (delay slots, hazard nop). */
inline void FireFx_vClearCop0Register24(void)
{
    asm { mtbpc zero }
}

extern "C" void SDL_UpdateFogs(unsigned int hSDL);

/* C_WaterFx (layout as in WaterFx.cpp); its constructor is emitted in this unit. */
struct C_WaterFx : C_BaseFx {
    int m_pGrids[2]; /* +0x28 */
    unsigned char _padding_30[0xb0]; /* +0x30..0xdf */
    unsigned int m_ulCurrentBuffer; /* +0xe0 */
    unsigned char _padding_e4[0x10]; /* +0xe4..0xf3 */
    unsigned int m_pSDL; /* +0xf4 */
    unsigned int m_bPerturbated; /* +0xf8 */
    float m_fPerturbationStrength; /* +0xfc */
    int m_bTransparent; /* +0x100 */
    unsigned int m_NbVertices; /* +0x104 */
    float (*m_pV)[4]; /* +0x108 */
    int m_pT; /* +0x10c */
    int m_pC; /* +0x110 */
    int m_pIndices; /* +0x114 */
    C_WaterFx();
};

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
extern "C" void FireFx_vAddObject(MTH3D_tdstVector_* pPosition, GLI_tdstMaterial_* hVisualMaterial, GEO_tdstGeometricObject_* pObj);
extern "C" void FireFx_vAddObjectToDisplay(GEO_tdstGeometricObject_* pObj);
extern "C" void FireFx_vDesinit(void);
extern "C" void FireFx_vDisplay(void);
extern "C" void FireFx_vProcess(void);

extern "C" void GLI_vDrawFireSpriteGroup(GLI_tdstMaterial_* param0, C_Vector* pData, unsigned int NbParticles);
extern "C" void GLI_vEndWorldSprites(void);
extern "C" float FRR(float fMin, float fMax);
extern "C" void sceVu0CopyVector(float* v0, float* v1);

/* Component accessors: inlined twice (into Process), FX_rY keeps
 * &p->Vector[1] in a saved register like retail. */
inline float& FX_rX(C_Vector* p) { return p->Vector[0]; }
inline float& FX_rY(C_Vector* p) { return p->Vector[1]; }
/* opt_dead_assignments off only affects the out-of-line copy (FRR argument
 * order); the copy inlined into Process follows Process's pragmas. */
#pragma push
#pragma opt_dead_assignments off
inline void C_FireFx::InitOneParticle(C_Vector* p)
{
    C_Vector* pWork;

    pWork = p + 1;
    pWork->Vector[0] = FRR(-2.0f, 2.0f);
    pWork->Vector[1] = FRR(-2.0f, 2.0f);
    pWork->Vector[2] = FRR(4.3f, 7.2f);
    pWork->Vector[3] = 0.0f;

    sceVu0CopyVector(p->Vector, m_Position.Vector);
    {
        float fMin = -0.2f;
        float fMax = 0.2f;
        FX_rX(p) = FX_rX(p) + FRR(fMin, fMax);
    }
    FX_rY(p) += FRR(-0.2f, 0.2f);

    pWork = &p[2];
    float fMax = 80.0f;
    pWork->Vector[0] = (127.0f / 255.0f) * FRR(50.0f, fMax);
    pWork->Vector[1] = (127.0f / 255.0f) * FRR(50.0f, 100.0f);
    pWork->Vector[2] = FRR(0.6f, 0.85f);
}
#pragma pop

/* optimization_level 1 keeps TimeDiff in f21 (no constant folding) and the
 * unrotated loop; schedule on restores retail's scheduling. */
#pragma push
#pragma optimization_level 1
#pragma schedule on
void C_FireFx::Process(void)
{
    float fSizeReductor;
    unsigned int i;
    float TimeDiff;
    float fGravity;
    float ReturnStrength;
    C_Vector* pWork;
    C_Vector* pVect;

    TimeDiff = 0.032f;
    fGravity = 50.0f * TimeDiff;
    ReturnStrength = 0.6f;
    fSizeReductor = 1.95f * TimeDiff;

    if (g_stEngineStructure.bEngineFrozen)
        return;

    pVect = m_pData;

    pWork = &m_Position;

    asm
    {
        .set noreorder
        mfc1 v0, TimeDiff
        qmtc2.ni v0, vf10
        mfc1 v0, fGravity
        qmtc2.ni v0, vf11
        mfc1 v0, ReturnStrength
        qmtc2.ni v0, vf13
        lqc2 vf12, 0x0(pWork)
        vsub.xyzw vf4, vf0, vf0
    }

/* Retail enters the loop with 'b test' and no delay-slot fill (the loop's
 * first lqc2 sits in the slot): noreorder must be active for the for. */
/* REVIEW: these standalone '.set noreorder/.set reorder' asm statements steer
 * delay-slot scheduling, which AGENTS.md forbids for compiler-generated code.
 * Kept for now to hold the Process match; revisit (revert or find a C form). */
asm { .set noreorder }
    for (i = m_NbParticles; i != 0; i--, pVect += 3)
    {
asm { .set reorder }
        asm
        {
            lqc2 vf1, 0x10(pVect)
            lqc2 vf2, 0x0(pVect)
            vmulx.xyz vf3, vf1, vf10x
            vaddx.z vf1, vf1, vf11x
            vadd.xyzw vf3, vf3, vf2
            sqc2 vf3, 0x0(pVect)
            vsub.xy vf4, vf12, vf3
            vmulx.xy vf4, vf4, vf13x
            vadd.xyzw vf1, vf1, vf4
            sqc2 vf1, 0x10(pVect)
        }

        pVect[2].Vector[0] -= pVect[2].Vector[1] * TimeDiff;
        pVect[2].Vector[2] -= fSizeReductor;

        if ((*(unsigned int*)&pVect[2].Vector[0] | *(unsigned int*)&pVect[2].Vector[2]) & 0x80000000)
            InitOneParticle(pVect);
    }
}
#pragma pop

void FireFx_vProcess(void)
{
    tdstBaseFxListElement_* p;

    p = FireFx_g_ListToDisplay.pFirst;
    if (p)
    {
        FireFx_vClearCop0Register24();
        goto test;
loop:
        ((C_FireFx*)p->pFx)->Process();
        p = p->pNext;
test:
        if (p) goto loop;
        FireFx_vClearCop0Register24();
    }
}

void FireFx_vDisplay(void)
{
    tdstBaseFxListElement_* p;
    C_FireFx* pFx;

    p = FireFx_g_ListToDisplay.pFirst;
    if (p)
    {
        FireFx_vClearCop0Register24();
        goto test;
loop:
        pFx = (C_FireFx*)p->pFx;
        GLI_BIG_GLOBALS_xGlobalAlpha = 0.9f;
        GLI_vDrawFireSpriteGroup(pFx->m_pMat1, pFx->m_pData, pFx->m_NbParticles);
        p = p->pNext;
test:
        if (p) goto loop;
        FireFx_g_ListToDisplay.DeleteAllNoFree();
        GLI_vEndWorldSprites();
        FireFx_vClearCop0Register24();
    }
}

void FireFx_vDesinit(void)
{
    FireFx_g_List.DeleteAll();
}

void FireFx_vAddObjectToDisplay(GEO_tdstGeometricObject_* pObj)
{
    C_FireFx* p;

    p = (C_FireFx*)FireFx_g_List.SearchElement(pObj);
    if (p)
    {
        FireFx_g_ListToDisplay.vAddElement(p);
        p->SetCurrentFog();
    }
}

inline C_FireFx::C_FireFx(MTH3D_tdstVector_* pPosition, GLI_tdstMaterial_* hVisualMaterial, GEO_tdstGeometricObject_* pObj)
{
    unsigned int i;
    unsigned int j;

    m_NbParticles = 30;
    m_Position.Vector[0] = pPosition->xX;
    m_Position.Vector[1] = pPosition->xY;
    m_Position.Vector[2] = pPosition->xZ;
    m_Position.Vector[3] = 1.0f;
    m_pMat1 = hVisualMaterial;
    m_pSearchKey = (int)pObj;
    m_pData = (C_Vector*)((void* (*)(unsigned int))PS2glAllocator64)(m_NbParticles * 3 * sizeof(C_Vector));
    /* The doubled assignment only changes MWCC's register colouring (s1 counter, s0 index). */
    for (i = (i = m_NbParticles), j = 0; i != 0; i--, j += 3)
        InitOneParticle(&m_pData[j]);
}

void FireFx_vAddObject(MTH3D_tdstVector_* pPosition, GLI_tdstMaterial_* hVisualMaterial, GEO_tdstGeometricObject_* pObj)
{
    if (FireFx_g_List.SearchElement(pObj))
        return;

    FireFx_g_List.vAddElement(new C_FireFx(pPosition, hVisualMaterial, pObj));
}

C_WaterFx::C_WaterFx()
{
    m_pGrids[0] = 0;
    m_pGrids[1] = 0;
    m_pIndices = 0;
    m_pV = 0;
    m_pT = 0;
    m_pC = 0;
    m_pSDL = 0;
    m_ulCurrentBuffer = 0;
    m_bPerturbated = 0;
    m_bTransparent = 0;
    m_pSearchKey = 0;

    m_bPerturbated = 0;
    m_fPerturbationStrength = 50.0f;
}
