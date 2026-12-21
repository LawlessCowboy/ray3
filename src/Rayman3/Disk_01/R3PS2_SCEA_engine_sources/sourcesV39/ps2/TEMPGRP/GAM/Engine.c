/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\Engine.c */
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
#include "r3/MOR.h"
#include "r3/SECT.h"
#include "r3/WP.h"

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct WP_tdstListOfArc_ WP_tdstListOfArc_;
typedef struct _SND_tdstBlockEvent _SND_tdstBlockEvent;
typedef struct tdstSuperObjectLinks_ tdstSuperObjectLinks_;
typedef struct anon_0 anon_0;
typedef struct anon_1 anon_1;
typedef struct stMACDPID stMACDPID;
typedef struct DNM_stDynamicsComplexBlock DNM_stDynamicsComplexBlock;
typedef struct tdstDynam_ tdstDynam_;
typedef struct DNM_stDynamics DNM_stDynamics;

typedef enum anon_enum_007195ba {
    DNM_eMIC_Error = -1,
    DNM_eCamera = 0,
    DNM_eBase = 1,
} anon_enum_007195ba;

struct anon_0 {
    float m_xAngle; /* +0x0 */
    MTH3D_tdstVector_ m_stAxis; /* +0x4 */
};

struct anon_1 {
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
    anon_0 m_stData6; /* +0x34 */
    anon_1 m_stData7; /* +0x44 */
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

struct tdstDynam_ {
    DNM_stDynamics* p_stDynamics; /* +0x0 */
    DNM_stParsingDatas* p_stParsingDatas; /* +0x4 */
    anon_enum_007195ba eUsedMechanics; /* +0x8 */
};

struct DNM_stDynamics {
    DNM_stDynamicsBaseBlock m_tdstDynamicsBaseBlock; /* +0x0 */
    DNM_stDynamicsAdvancedBlock m_tdstDynamicsAdvancedBlock; /* +0x170 */
    DNM_stDynamicsComplexBlock m_tdstDynamicsComplexBlock; /* +0x200 */
};

int bChangedGamedataDirectory;
void fn_vEngineReadInput(void);
void fn_vEmptyFunction2(void);
int p_fn_vReadInput = (int)fn_vEngineReadInput;
int p_fn_vEngine = (int)fn_vEmptyFunction2;
int p_fn_vDisplayAll = (int)fn_vEmptyFunction2;
unsigned char g_ucCurrentViewport;
unsigned char g_bSectorDisplayPriorityFixed;
unsigned char g_a4_ucSectorDisplayPriority[4];
tdstEngineStructure_ g_stEngineStructure;
char GLI_g_StereoVisionMode;
char GLI_g_AfterEffect;
unsigned char g_ucGameModuleId;
void fn_vDisplayAll(unsigned char _ucViewPortIndex);
void fn_vEngine(void);
extern char szLastFixLoaded[256];
tdstDataPath_ g_stDataPath;
unsigned char g_bFrozenWhenStart;

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void fn_vInitWaterStreakEffect(void);
void fn_vOneTrame(void);
void fn_vChooseTheGoodDesInit(void);
void fn_vChooseTheGoodInit(void);
unsigned char fn_bEndOfOneStep(void);
unsigned char fn_bEndOfGame(void);

short fn_hGetGLDDevice(int param0);
void AI_vBatchProccessOrder(void);
void GLI_vEndOfAI(void);
void GAM_fn_vSetEngineInLevelMode(void);
void fn_vActualizeEngineClock(void);
void SHW_fn_vGlobalInitShadowCounter(void);
int GLD_bClearViewportWithChoice(short hDev, short hVP, short sChoice);
void CAM_fn_vActualizeAViewport(int _lViewport);
void HIE_fn_vInitMatrixStack(void);
unsigned char HIE_fn_bInitCameraMatrixStack(GLD_tdstViewportAttributes_* _hVpt);
void TakeCareOfCinemascopePS2(void);
void fn_vDisplayFix(unsigned char ucIndex);
void GLI_fn_vEndOfDisplay(void);
void fn_vClearPlayanimTempGeometricObjects(void);
void DEMO_fn_vCloseFirstInit(void);
void fn_vBbFrameManagement(void);

/* addr: 0x0025f630  size: 8 bytes */
void fn_vEmptyFunction2(void)
{
}

/* The target writes COP0 register 24 (mtc0 $zero, $24); C cannot express it.
 * Spelled with the R5900 alias mtbpc, MWCC schedules it like retail did
 * (including into branch delay slots). */
inline void ENG_vClearCop0Register24(void)
{
    asm { mtbpc zero }
}

inline unsigned char ENG_bIsModeDeadLoop(void)
{
    unsigned char b = 0;
    if (g_stEngineStructure.eEngineMode == 2)
        b = 1;
    return b;
}

void fn_vDesInitLevelLoop(void);
void PLD_fn_vUnLoadFix(void);
void fn_vLastDesinitEngine(void);
int sceGsSyncPath(int mode, unsigned short timeout);
char* fn_p_szGetNextLevelName(void);
void fn_vSetLevelName(char* szLevelName);
void fn_vChangeEngineMode(unsigned char eNewMode);
void fn_vDesInitDeadLoop(void);
void Erm_fn_ClearLastError();
void Erm_fn_v_UpdateLastError();

void fn_vFirstInitEngine(void);
void fn_vFreeNextLevelName(void);
void GAM_fn_vActualizeAllGameViewportSize(void);
void fn_vInitGameLoop(void);
void fn_vValidateAllOption(void);
void fn_vStartEngineClock(void);
void fn_vSaveEngineClock(void);
void GLI_fn_vInitInstantFadeIn(unsigned int ulNumberOfFrame);
void SAV2_fn_vUpdateVibrations(void);
void IPT_fn_vDesinitInput(void);
void PLD_fn_vLoadFix(void);
void IPT_fn_vInitInput();
void GLI_fn_vCloseBigFileTextures(void);
void GAM_fn_vLoadTextures(void);
void fn_vInitLevelLoop(void);
void fn_vInitDeadLoop(void);
int sprintf(char* s, const char* format, ...);
int strcasecmp(const char* s1, const char* s2);


unsigned char fn_bEndOfGame(void)
{
    unsigned char ucReturn;
    ucReturn = 0;
    if (g_stEngineStructure.eEngineMode == 2)
        ucReturn = 1;
    return ucReturn;
}

unsigned char fn_bEndOfOneStep(void)
{
    unsigned char ucReturn;
    ucReturn = 0;
    if ((g_stEngineStructure.eEngineMode == 2) ||
        (g_stEngineStructure.eEngineMode == 6) ||
        (g_stEngineStructure.eEngineMode == 8))
    {
        ucReturn = 1;
    }
    return ucReturn;
}

void fn_vChooseTheGoodInit(void)
{
    char a256_cDataDirectory[255];

    g_stEngineStructure.ucCurrentImportance = 10;

    switch (g_stEngineStructure.eEngineMode)
    {
    case 10:
        g_stEngineStructure.eEngineMode = 1;
    case 1:
        fn_vFirstInitEngine();
        fn_vFreeNextLevelName();
        fn_vChangeEngineMode(3);
    case 3:
        GAM_fn_vActualizeAllGameViewportSize();
        fn_vInitGameLoop();
        p_fn_vEngine = (int)fn_vEngine;
        p_fn_vDisplayAll = (int)fn_vDisplayAll;
        fn_vChangeEngineMode(9);
        fn_vValidateAllOption();
        fn_vFreeNextLevelName();
        fn_vStartEngineClock();
        if (g_bFrozenWhenStart)
        {
            fn_vSaveEngineClock();
            g_stEngineStructure.bEngineFrozen = 1;
        }
        GLI_fn_vInitInstantFadeIn(4);
        SAV2_fn_vUpdateVibrations();
        break;
    case 5:
        if (bChangedGamedataDirectory)
        {
            bChangedGamedataDirectory = 0;
            sprintf(a256_cDataDirectory, "%sBIN/fix.lvl", g_stDataPath.szGameData);
            if (strcasecmp(szLastFixLoaded, a256_cDataDirectory))
            {
                IPT_fn_vDesinitInput();
                PLD_fn_vUnLoadFix();
                PLD_fn_vLoadFix();
                IPT_fn_vInitInput(15, 0, 0, 0);
                GLI_fn_vCloseBigFileTextures();
                GAM_fn_vLoadTextures();
            }
        }
        p_fn_vEngine = (int)fn_vEngine;
        p_fn_vDisplayAll = (int)fn_vDisplayAll;
        fn_vInitLevelLoop();
        fn_vChangeEngineMode(9);
        fn_vValidateAllOption();
        GLI_fn_vInitInstantFadeIn(4);
        break;
    case 7:
        fn_vInitDeadLoop();
        fn_vValidateAllOption();
        fn_vChangeEngineMode(9);
        GLI_fn_vInitInstantFadeIn(4);
        break;
    default:
        Erm_fn_ClearLastError(0); Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 17, -1, 255, 255, NULL);
        break;
    }
}

void fn_vChooseTheGoodDesInit(void)
{
    switch (g_stEngineStructure.eEngineMode)
    {
    case 2:
        fn_vDesInitLevelLoop();
        PLD_fn_vUnLoadFix();
        fn_vLastDesinitEngine();
        break;

    case 6:
        sceGsSyncPath(0, 0);
        fn_vDesInitLevelLoop();
        fn_vSetLevelName(fn_p_szGetNextLevelName());
        fn_vChangeEngineMode(5);
        break;

    case 8:
        fn_vDesInitDeadLoop();
        fn_vChangeEngineMode(7);
        break;

    default:
        Erm_fn_ClearLastError(0); Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 18, -1, 255, 255, NULL);
        break;
    }
}

void fn_vOneTrame(void)
{
    int i;
    unsigned char uc_ViewPortIndex;

    ENG_vClearCop0Register24();
    g_stEngineStructure.hGLDDevice = fn_hGetGLDDevice(0);
    if (!ENG_bIsModeDeadLoop())
    {
        ((void (*)(int))p_fn_vEngine)(0);
        AI_vBatchProccessOrder();
        if (g_stEngineStructure.eEngineMode != 2)
        {
            ENG_vClearCop0Register24();
            GLI_vEndOfAI();
            GAM_fn_vSetEngineInLevelMode();
            ENG_vClearCop0Register24();
            fn_vActualizeEngineClock();
            ENG_vClearCop0Register24();
            ENG_vClearCop0Register24();
            SHW_fn_vGlobalInitShadowCounter();
            GLD_bClearViewportWithChoice(g_stEngineStructure.hGLDDevice, 0, 3);
            if (g_bSectorDisplayPriorityFixed)
            {
                i = 0;
                goto lpPriorityTest;
            lpPriorityBody:
                uc_ViewPortIndex = g_a4_ucSectorDisplayPriority[i];
                if (uc_ViewPortIndex < g_stEngineStructure.ucNumberOfPlayersInMultiMode)
                {
                    g_ucCurrentViewport = uc_ViewPortIndex;
                    ((void (*)(int))p_fn_vDisplayAll)(uc_ViewPortIndex);
                }
                i++;
            lpPriorityTest:
                if (i < 4)
                    goto lpPriorityBody;
            }
            else
            {
                if (GLI_g_AfterEffect == 4)
                {
                    if (g_stEngineStructure.ucNumberOfPlayersInMultiMode == 1)
                        GLI_g_StereoVisionMode = 1;
                }
                uc_ViewPortIndex = 0;
                goto lpViewportTest;
            lpViewportBody:
                g_ucCurrentViewport = uc_ViewPortIndex;
                ((void (*)(unsigned char))p_fn_vDisplayAll)(uc_ViewPortIndex);
                uc_ViewPortIndex++;
            lpViewportTest:
                if (uc_ViewPortIndex < g_stEngineStructure.ucNumberOfPlayersInMultiMode)
                    goto lpViewportBody;
                if (GLI_g_AfterEffect == 4 && g_stEngineStructure.ucNumberOfPlayersInMultiMode == 1)
                {
                    GLI_g_StereoVisionMode = 2;
                    CAM_fn_vActualizeAViewport(0);
                    g_ucCurrentViewport = 0;
                    ((void (*)(int))p_fn_vDisplayAll)(0);
                    GLI_g_StereoVisionMode = 0;
                }
            }
            ENG_vClearCop0Register24();
            g_ucCurrentViewport = 255;
            CAM_fn_vActualizeAViewport(4);
            HIE_fn_vInitMatrixStack();
            HIE_fn_bInitCameraMatrixStack(&g_stEngineStructure.a_stViewportAttr[4]);
            TakeCareOfCinemascopePS2();
            fn_vDisplayFix(4);
            ENG_vClearCop0Register24();
            ENG_vClearCop0Register24();
            GLI_fn_vEndOfDisplay();
            ENG_vClearCop0Register24();
            GAM_fn_vSetEngineInLevelMode();
            ENG_vClearCop0Register24();
            fn_vClearPlayanimTempGeometricObjects();
            ((void (*)(void))p_fn_vReadInput)();
            DEMO_fn_vCloseFirstInit();
            fn_vBbFrameManagement();
            ENG_vClearCop0Register24();
        }
    }
}
