/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\MultiDRV\Src\WatrPlan.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct GEO_tdstGeometricObject_ GEO_tdstGeometricObject_;
typedef struct GEO_tdstVisualSet_ GEO_tdstVisualSet_;
typedef struct GEO_tdstColor_ GEO_tdstColor_;
typedef struct MTH3D_tdstVector_ MTH3D_tdstVector_;
typedef union GLI_tdstSinEffectAmp_ GLI_tdstSinEffectAmp_;
typedef union GLI_tdstWaterPlaneColor_ GLI_tdstWaterPlaneColor_;
typedef union GLI_tdstWaterPlaneNormale_ GLI_tdstWaterPlaneNormale_;
typedef union GLI_tdstFloatInt_ GLI_tdstFloatInt_;

struct GEO_tdstColor_ {
    float xR; /* +0x0 */
    float xG; /* +0x4 */
    float xB; /* +0x8 */
    float xA; /* +0xc */
};

struct MTH3D_tdstVector_ {
    float xX; /* +0x0 */
    float xY; /* +0x4 */
    float xZ; /* +0x8 */
};

/* A scalar with both an int and a float view: the retail code stores raw
 * float bit patterns with integer stores. */
union GLI_tdstFloatInt_ {
    float f;
    int i;
};

/* The retail code initialises these globals with integer stores of raw float
 * bit patterns, so they carry an int view next to the float one. */
union GLI_tdstWaterPlaneColor_ {
    struct {
        int xR;
        int xG;
        int xB;
        int xA;
    } l;
    GEO_tdstColor_ v;
};

union GLI_tdstWaterPlaneNormale_ {
    struct {
        int xX;
        int xY;
        int xZ;
    } l;
    MTH3D_tdstVector_ v;
};

/* The retail code writes the amplitude with integer stores (raw float bit
 * patterns) and reads it back as floats, so both views live in one union. */
union GLI_tdstSinEffectAmp_ {
    struct {
        int xX;
        int xY;
        int xZ;
    } l;
    MTH3D_tdstVector_ v;
};

static int GLI_gsWaterPlaneRefraction = 0x3F19999A;
static int GLI_gsWaterPlaneDepthSizeOf2DMove = 0x40000000;
static int GLI_gsWaterPlaneDepthStartOf2DMove = 0xBF800000;
int GLI_gsfWaterPlaneFogStart = 0x40000000;
GLI_tdstFloatInt_ g_xSinusSizeMulx = { 1.0f };
GLI_tdstFloatInt_ g_xSinusSizeMuly = { 1.0f };
GLI_tdstFloatInt_ g_xSinusSizeMulz = { 1.0f };
float gs_xFactor;
float a3_lSinRLIAmp[3];
float a3_lSinRLIBase[3];
char g_cSinusEffectFlagSaved;
char g_cSinusEffectStateSaved;
GLI_tdstFloatInt_ xSinusEffectDepthStartSaved;
MTH3D_tdstVector_ stSinEffectVectorSaved;
GLI_tdstSinEffectAmp_ stSinEffectAmpSaved; /* debug record: MTH3D_tdstVector_; retail save/restore copies need the same 8-aligned type as stSinEffectAmp */
int a3_lSinEffectFreqRLISaved[3];
float a3_xSinEffectBaseRLISaved[3];
int a3_lSinEffectFreqMeshSaved[3];
float a3_xSinEffectBaseMeshSaved[3];
char g_cSinusEffectFlag;
GLI_tdstFloatInt_ xSinusEffectDepthStart;
MTH3D_tdstVector_ stSinEffectVector;
GLI_tdstSinEffectAmp_ stSinEffectAmp;
int a3_lSinEffectFreqRLI[3];
float a3_xSinEffectBaseRLI[3];
int a3_lSinEffectFreqMesh[3];
float a3_xSinEffectBaseMesh[3];
GLI_tdstWaterPlaneColor_ GLI_gsfWaterPlaneFogColor;
int fWaterPlaneDistance;
GLI_tdstWaterPlaneNormale_ stWaterPlaneNormale;
int bWaterPlaneState;
float GLI_fSinEffectBase;
float GLI_fF2pow24;
int gs_lYBase;
int gs_lXBase;
float a64_fSinTable[512];
char g_cSinusEffectState;

void* HMU_fn_p_vMalloc(unsigned int u32Size, unsigned char bTempMalloc);
float powf(float x, float y);
float cosf(float x);

struct GEO_tdstVisualSet_ {
    float xLastDistance;                            /* +0x0 */
    short xNbLodDefinitions;                        /* +0x4 */
    short xType;                                    /* +0x6 */
    GEO_tdstGeometricObject_** d_xThresholdsTable;  /* +0x8 */
    void** d_p_stLodDefinitions;                    /* +0xc */
    void* d_hRLI;                                   /* +0x10 */
    int lNumberOfRLI;                               /* +0x14 */
};

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
GEO_tdstVisualSet_* GLI_p_stCreateTMPVisualSet(int lNbLOD);
void GLI_vRestoreSinusContext(void);
void GLI_vSaveSinusContext(void);
void GLI_vSetSinEffetBase(float xBase);
void GLI_vSetSinusEffectOnRLIBase(float xRed, float xGreen, float xBlue);
void GLI_vSetSinusEffectOnRLIAmp(float xRed, float xGreen, float xBlue);
void GLI_vSinusEffetOn3DVertex(MTH3D_tdstVector_* p_stVertex3D);
void GLI_vUpdateEffectData(unsigned int _ulDeltaT);
void GLI_fn_SinusEffect_vSetAmplitude(GLI_tdstSinEffectAmp_* _p_stAmpVector);
void GLI_fn_SinusEffect_vSetFreqRLI(int _lXFreq, int _lYFreq, int _lZFreq);
void GLI_fn_SinusEffect_vSetFreqMesh(int _lXFreq, int _lYFreq, int _lZFreq);
char GLI_fn_SinusEffect_cIsSecondViewportAffected(void);
char GLI_fn_SinusEffect_vGetFlag(void);
void GLI_fn_SinusEffect_vSetFlag(char _cFlag);
char GLI_fn_SinusEffect_vGetState(void);
void GLI_fn_SinusEffect_vSetState(char _cState);
void GLI_fn_vSetSinusPreMultiplier(float X, float Y, float Z);
void GLI_vInitWaterplaneModule(void);
void GLI_vWaterplaneDisable2DSinus(void);
void GLI_vSetWaterplaneOff(void);
void GLI_vSetWaterplaneOn(void);

unsigned char fn_bIsEngineInPause(void);
unsigned char EngineIsFrozen(void);

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\MultiDRV\Src\WatrPlan.c lines 348–349 */

void GLI_vSetWaterplaneOn(void)
{
    bWaterPlaneState |= 1;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\MultiDRV\Src\WatrPlan.c lines 358–359 */
void GLI_vSetWaterplaneOff(void)
{
    bWaterPlaneState &= ~1;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\MultiDRV\Src\WatrPlan.c lines 384–385 */
void GLI_vWaterplaneDisable2DSinus(void)
{
    bWaterPlaneState |= 0x20;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\MultiDRV\Src\WatrPlan.c lines 832–893 */
void GLI_vInitWaterplaneModule(void)
{
    int lCounter;
    static unsigned char lIsAlreadyInit = 1;
    /* The retail code loads the powf() constants left to right, so the
     * arguments are passed through named locals to keep that order. */
    float xPowBase;
    float xPowExp;

    xPowBase = 2.0f;
    xPowExp = 20.0f;
    GLI_fF2pow24 = 3.0f * powf(xPowBase, xPowExp);
    if (lIsAlreadyInit)
    {
        for (lCounter = 0; lCounter < 512; lCounter++)
        {
            a64_fSinTable[lCounter] = 2.0f * cosf(6.2831855f / 512.0f * (float)lCounter);
        }
    }
    lIsAlreadyInit = 0;
    bWaterPlaneState = 0;
    gs_lXBase = 0;
    gs_lYBase = 0x20;
    GLI_gsfWaterPlaneFogColor.l.xR = 0xBF19999A;
    GLI_gsfWaterPlaneFogColor.l.xG = 0xBE99999A;
    stWaterPlaneNormale.l.xX = 0;
    GLI_gsfWaterPlaneFogColor.l.xB = 0xBECCCCCD;
    stWaterPlaneNormale.l.xZ = 0;
    fWaterPlaneDistance = 0;
    stSinEffectAmp.l.xY = 0;
    GLI_gsWaterPlaneRefraction = 0x3F333333;
    GLI_gsWaterPlaneDepthSizeOf2DMove = 0x3FB33333;
    GLI_gsWaterPlaneDepthStartOf2DMove = 0xC0A00000;
    GLI_gsfWaterPlaneFogStart = 0x40E00000;
    stWaterPlaneNormale.l.xY = 0x3F800000;
    stSinEffectAmp.l.xX = 0x3F800000;
    stSinEffectAmp.l.xZ = 0;
    g_xSinusSizeMulx.i = 0x3F800000;
    g_xSinusSizeMuly.i = 0x3F800000;
    g_xSinusSizeMulz.i = 0x3F800000;
    a3_lSinEffectFreqMesh[0] = 1;
    a3_lSinEffectFreqRLI[0] = 1;
    a3_lSinEffectFreqMesh[1] = 0;
    a3_lSinEffectFreqMesh[2] = 0;
    a3_xSinEffectBaseMesh[0] = 0;
    a3_xSinEffectBaseMesh[1] = 0;
    a3_xSinEffectBaseMesh[2] = 0;
    a3_lSinEffectFreqRLI[1] = 0;
    a3_lSinEffectFreqRLI[2] = 0;
    a3_xSinEffectBaseRLI[0] = 0;
    a3_xSinEffectBaseRLI[1] = 0;
    a3_xSinEffectBaseRLI[2] = 0;
    xSinusEffectDepthStart.i = 0x41200000;
    g_cSinusEffectState = 0;
    g_cSinusEffectFlag = 0;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\MultiDRV\Src\WatrPlan.c lines 905–909 */
void GLI_fn_vSetSinusPreMultiplier(float X, float Y, float Z)
{
    g_xSinusSizeMulx.f = X;
    g_xSinusSizeMuly.f = Y;
    g_xSinusSizeMulz.f = Z;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\MultiDRV\Src\WatrPlan.c lines 921–921 */
void GLI_fn_SinusEffect_vSetState(char _cState)
{
    g_cSinusEffectState = _cState;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\MultiDRV\Src\WatrPlan.c lines 926–926 */
char GLI_fn_SinusEffect_vGetState(void)
{
    return g_cSinusEffectState;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\MultiDRV\Src\WatrPlan.c lines 936–936 */
void GLI_fn_SinusEffect_vSetFlag(char _cFlag)
{
    g_cSinusEffectFlag = _cFlag;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\MultiDRV\Src\WatrPlan.c lines 941–941 */
char GLI_fn_SinusEffect_vGetFlag(void)
{
    return g_cSinusEffectFlag;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\MultiDRV\Src\WatrPlan.c lines 952–953 */
char GLI_fn_SinusEffect_cIsSecondViewportAffected(void)
{
    return g_cSinusEffectFlag & 1;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\MultiDRV\Src\WatrPlan.c lines 963–966 */
void GLI_fn_SinusEffect_vSetFreqMesh(int _lXFreq, int _lYFreq, int _lZFreq)
{
    a3_lSinEffectFreqMesh[0] = _lXFreq;
    a3_lSinEffectFreqMesh[1] = _lYFreq;
    a3_lSinEffectFreqMesh[2] = _lZFreq;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\MultiDRV\Src\WatrPlan.c lines 970–973 */
void GLI_fn_SinusEffect_vSetFreqRLI(int _lXFreq, int _lYFreq, int _lZFreq)
{
    a3_lSinEffectFreqRLI[0] = _lXFreq;
    a3_lSinEffectFreqRLI[1] = _lYFreq;
    a3_lSinEffectFreqRLI[2] = _lZFreq;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\MultiDRV\Src\WatrPlan.c lines 982–983 */
void GLI_fn_SinusEffect_vSetAmplitude(GLI_tdstSinEffectAmp_* _p_stAmpVector)
{
    stSinEffectAmp.l.xX = _p_stAmpVector->l.xX;
    stSinEffectAmp.l.xY = _p_stAmpVector->l.xY;
    stSinEffectAmp.l.xZ = _p_stAmpVector->l.xZ;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\MultiDRV\Src\WatrPlan.c lines 1055–1075 */
void GLI_vUpdateEffectData(unsigned int _ulDeltaT)
{
    float xFactor;

    /* Both tests share one exit block, so they stay on a single source line. */
    if (fn_bIsEngineInPause()) { return; } if (EngineIsFrozen()) { return; }

    xFactor = 0.0128f * (float)_ulDeltaT; gs_xFactor = xFactor;

    a3_xSinEffectBaseMesh[0] += (float)a3_lSinEffectFreqMesh[0] * xFactor;
    a3_xSinEffectBaseMesh[1] += (float)a3_lSinEffectFreqMesh[1] * xFactor;
    a3_xSinEffectBaseMesh[2] += (float)a3_lSinEffectFreqMesh[2] * xFactor;

    a3_xSinEffectBaseRLI[0] += (float)a3_lSinEffectFreqRLI[0] * xFactor;
    a3_xSinEffectBaseRLI[1] += (float)a3_lSinEffectFreqRLI[1] * xFactor;
    a3_xSinEffectBaseRLI[2] += (float)a3_lSinEffectFreqRLI[2] * xFactor;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\MultiDRV\Src\WatrPlan.c lines 1109–1137 */
void GLI_vSinusEffetOn3DVertex(MTH3D_tdstVector_* p_stVertex3D)
{
    int lVertice;
    float xX, xY, xZ;
    float fFreq;

    fFreq = GLI_fF2pow24;

    *(float*)((void*)&lVertice) = a3_xSinEffectBaseMesh[0] + (p_stVertex3D->xY * g_xSinusSizeMuly.f + p_stVertex3D->xZ * g_xSinusSizeMulz.f) + fFreq;
    xX = p_stVertex3D->xX + stSinEffectAmp.v.xX * a64_fSinTable[lVertice & 0x1FF];

    *(float*)((void*)&lVertice) = a3_xSinEffectBaseMesh[1] + (p_stVertex3D->xZ * g_xSinusSizeMulz.f + p_stVertex3D->xX * g_xSinusSizeMulx.f) + fFreq;
    xY = p_stVertex3D->xY + stSinEffectAmp.v.xY * a64_fSinTable[lVertice & 0x1FF];

    *(float*)((void*)&lVertice) = a3_xSinEffectBaseMesh[2] + (p_stVertex3D->xY * g_xSinusSizeMuly.f + p_stVertex3D->xX * g_xSinusSizeMulx.f) + fFreq;
    xZ = p_stVertex3D->xZ + stSinEffectAmp.v.xZ * a64_fSinTable[lVertice & 0x1FF];

    p_stVertex3D->xX = xX;
    p_stVertex3D->xY = xY;
    p_stVertex3D->xZ = xZ;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\MultiDRV\Src\WatrPlan.c lines 1141–1144 */
void GLI_vSetSinusEffectOnRLIAmp(float xRed, float xGreen, float xBlue)
{
    a3_lSinRLIAmp[0] = xRed;
    a3_lSinRLIAmp[1] = xGreen;
    a3_lSinRLIAmp[2] = xBlue;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\MultiDRV\Src\WatrPlan.c lines 1147–1150 */
void GLI_vSetSinusEffectOnRLIBase(float xRed, float xGreen, float xBlue)
{
    a3_lSinRLIBase[0] = xRed;
    a3_lSinRLIBase[1] = xGreen;
    a3_lSinRLIBase[2] = xBlue;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\MultiDRV\Src\WatrPlan.c lines 1154–1154 */
void GLI_vSetSinEffetBase(float xBase)
{
    GLI_fSinEffectBase = xBase;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\MultiDRV\Src\WatrPlan.c lines 1159–1169 */
void GLI_vSaveSinusContext(void)
{
    int i;

    for (i = 0; i < 3; i++)
    {
        a3_xSinEffectBaseMeshSaved[i] = a3_xSinEffectBaseMesh[i];
        a3_lSinEffectFreqMeshSaved[i] = a3_lSinEffectFreqMesh[i];
        a3_xSinEffectBaseRLISaved[i] = a3_xSinEffectBaseRLI[i];
        a3_lSinEffectFreqRLISaved[i] = a3_lSinEffectFreqRLI[i];
    }

    stSinEffectAmpSaved = stSinEffectAmp;
    stSinEffectVectorSaved = stSinEffectVector;
    xSinusEffectDepthStartSaved.f = xSinusEffectDepthStart.f;
    g_cSinusEffectStateSaved = g_cSinusEffectState;
    g_cSinusEffectFlagSaved = g_cSinusEffectFlag;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\MultiDRV\Src\WatrPlan.c lines 1173–1184 */
void GLI_vRestoreSinusContext(void)
{
    int i;

    for (i = 0; i < 3; i++)
    {
        a3_xSinEffectBaseMesh[i] = a3_xSinEffectBaseMeshSaved[i];
        a3_lSinEffectFreqMesh[i] = a3_lSinEffectFreqMeshSaved[i];
        a3_xSinEffectBaseRLI[i] = a3_xSinEffectBaseRLISaved[i];
        a3_lSinEffectFreqRLI[i] = a3_lSinEffectFreqRLISaved[i];
    }

    stSinEffectAmp = stSinEffectAmpSaved;
    stSinEffectVector = stSinEffectVectorSaved;
    xSinusEffectDepthStart.f = xSinusEffectDepthStartSaved.f;
    g_cSinusEffectState = g_cSinusEffectStateSaved;
    g_cSinusEffectFlag = g_cSinusEffectFlagSaved;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\MultiDRV\Src\WatrPlan.c lines 118–152 */
GEO_tdstVisualSet_* GLI_p_stCreateTMPVisualSet(int lNbLOD)
{
    GEO_tdstGeometricObject_** ppGeo;
    short xLodCounter;
    GEO_tdstVisualSet_* p_stLocalVS;
    void** ppLod;

    p_stLocalVS = (GEO_tdstVisualSet_*)HMU_fn_p_vMalloc(sizeof(GEO_tdstVisualSet_), 1);
    if (p_stLocalVS == NULL)
        return NULL;

    ppGeo = (GEO_tdstGeometricObject_**)HMU_fn_p_vMalloc(lNbLOD * sizeof(GEO_tdstGeometricObject_*), 1); p_stLocalVS->d_xThresholdsTable = ppGeo;
    if (p_stLocalVS->d_xThresholdsTable == NULL)
        return NULL;

    ppLod = (void**)HMU_fn_p_vMalloc(lNbLOD * sizeof(void*), 1);
    p_stLocalVS->d_p_stLodDefinitions = ppLod;

    if (p_stLocalVS->d_p_stLodDefinitions == NULL)
        return NULL;

    p_stLocalVS->xNbLodDefinitions = lNbLOD;

    for (xLodCounter = 0; xLodCounter < lNbLOD; xLodCounter++)
    {
        ((int*)p_stLocalVS->d_xThresholdsTable)[xLodCounter] = 0;
        ((int*)p_stLocalVS->d_p_stLodDefinitions)[xLodCounter] = 0;
    }

    p_stLocalVS->lNumberOfRLI = 0;
    p_stLocalVS->d_hRLI = NULL;

    return p_stLocalVS;
}
