/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\GameMenu2D\DefineMenu2D.c */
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
#include "r3/Version.h"

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct IPT_tdstEntryElement_ IPT_tdstEntryElement_;
typedef struct WP_tdstListOfArc_ WP_tdstListOfArc_;
typedef struct _SND_tdstBlockEvent _SND_tdstBlockEvent;
typedef struct tdstSuperObjectLinks_ tdstSuperObjectLinks_;
typedef struct anon_0 anon_0;
typedef struct tdstDynam_ tdstDynam_;
typedef struct anon_3 anon_3;
typedef struct stMACDPID stMACDPID;
typedef struct DNM_stDynamicsComplexBlock DNM_stDynamicsComplexBlock;
typedef struct DNM_stDynamics DNM_stDynamics;
typedef struct tdst_Album_ tdst_Album_;
typedef struct anon_1 anon_1;
typedef struct _tdstBinarizedDataForMenu _tdstBinarizedDataForMenu;
typedef struct anon_2 anon_2;
typedef struct tdstMenu2DPages_ tdstMenu2DPages_;
typedef struct SAV2_tdstHeader_ SAV2_tdstHeader_;
typedef struct SAV2_tdstList_ SAV2_tdstList_;

typedef enum anon_enum_0094d4e0 {
    eSaveFileTypePage = 0,
    eLoadFileTypePage = 1,
    eLevelTypePage = 2,
    eGameTypePage = 3,
    eOptionsTypePage = 4,
    eControlOptionTypePage = 5,
    eAudioOptionTypePage = 6,
    eVideoOptionTypePage = 7,
    eBonusTypePage = 8,
    eArcadeTypePage = 9,
    eCinematicTypePage = 10,
    eXTraTypePage = 11,
    eAlbumTypePage = 12,
    eHallOfFameTypePage = 13,
    eStartMenuTypePage = 14,
    eCenterScreenTypePage = 15,
    ePal60_1_TypePage = 16,
    ePal60_2_TypePage = 17,
    ePal60_3_TypePage = 18,
    eProgressive_1_TypePage = 19,
    eProgressive_2_TypePage = 20,
    eProgressive_3_TypePage = 21,
    eEndOfGamePage = 22,
} anon_enum_0094d4e0;

typedef enum anon_enum_00956429 {
    eActionNothing = 0,
    eActionWait = 1,
    eActionEndOfPage = 2,
    eActionBeginOfPage = 3,
    eActionAnimeStamp = 4,
    eActionShakeCamera = 5,
    eActionValidateSelection = 6,
    eActionAreYouSure = 7,
    eActionHelp = 8,
} anon_enum_00956429;

typedef enum anon_enum_00958841 {
    DNM_eMIC_Error = -1,
    DNM_eCamera = 0,
    DNM_eBase = 1,
} anon_enum_00958841;

struct anon_0 {
    float m_xAngle; /* +0x0 */
    MTH3D_tdstVector_ m_stAxis; /* +0x4 */
};

struct tdstDynam_ {
    DNM_stDynamics* p_stDynamics; /* +0x0 */
    DNM_stParsingDatas* p_stParsingDatas; /* +0x4 */
    anon_enum_00958841 eUsedMechanics; /* +0x8 */
};

struct anon_3 {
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
    anon_3 m_stData6; /* +0x34 */
    anon_0 m_stData7; /* +0x44 */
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

struct DNM_stDynamics {
    DNM_stDynamicsBaseBlock m_tdstDynamicsBaseBlock; /* +0x0 */
    DNM_stDynamicsAdvancedBlock m_tdstDynamicsAdvancedBlock; /* +0x170 */
    DNM_stDynamicsComplexBlock m_tdstDynamicsComplexBlock; /* +0x200 */
};

struct tdst_Album_ {
    float fPicturePercentage; /* +0x0 */
    int bMoveForward; /* +0x4 */
    int bMoveBackward; /* +0x8 */
    char szFileName[256]; /* +0xc */
    int lPreviousNextInc; /* +0x10c */
    int lSnapID; /* +0x110 */
    int lSnapID2; /* +0x114 */
};

struct anon_1 {
    unsigned int Reserved_Key; /* +0x0 */
    unsigned int Reserved_Key2; /* +0x4 */
    char Name[8]; /* +0x8 */
    char DateTime[26]; /* +0x10 */
    unsigned int ulScore; /* +0x2c */
    unsigned int ulNbCage; /* +0x30 */
};

struct _tdstBinarizedDataForMenu {
    int hText; /* +0x0 */
};

struct anon_2 {
    unsigned int ulNbCage; /* +0x0 */
    unsigned int ulScore; /* +0x4 */
};

struct tdstMenu2DPages_ {
    GLI_tdstMaterial_* hMaterial; /* +0x0 */
    anon_enum_0094d4e0 eTypePage; /* +0x4 */
    char Title[50]; /* +0x8 */
    char aText[10][50]; /* +0x3a */
    char abGrayed[10]; /* +0x22e */
    char aValue[10]; /* +0x238 */
    unsigned int NbSelection; /* +0x244 */
    unsigned int NbEntry; /* +0x248 */
    unsigned int CurrentFirstEntry; /* +0x24c */
};

struct SAV2_tdstHeader_ {
    anon_2 aEnvValue[10]; /* +0x0 */
    unsigned int aForKeyAlgo[4]; /* +0x50 */
    int EndOfGameIsDone; /* +0x60 */
    int MaxIndCurrentEnv; /* +0x64 */
    SAV2_MenuOptionHeader_ stMenuOptions; /* +0x68 */
    unsigned int ulWarnedUserAboutAutoSave; /* +0x74 */
    int RevisitMode; /* +0x78 */
    int RevisitEnvScore; /* +0x7c */
    int RevisitGlobalScore; /* +0x80 */
    int RevisitEnvironment; /* +0x84 */
    int RevisitOriginEnvironment; /* +0x88 */
    char szLevelName[20]; /* +0x8c */
    char szLevelNameAfterRevisit[20]; /* +0xa0 */
};

struct SAV2_tdstList_ {
    SAV2_tdstHeader_ stListHeader; /* +0x0 */
    LST2_tdstAnchorToSAV2_tdxHandleToElementDyn SAV2_ListAnchor; /* +0xb4 */
};

int g_InGameMenu2DActivated;
int g_GotoRight;
int g_LoadingGame;
int g_CurrentIndSubMenu;
int g_NbColForSelection;
int g_NbLineForSelection;
int g_FirstCineNameText;
int g_FirstArcadeNameText;
unsigned char g_NbCharForSaveName;
int g_IsSaveOK;
int g_2DMenuID;
int g_MenuVibrationEffect = -1;
int g_PreviousVideoMode = 50;
int g_MustCheckMC = 1;
int MNU_g_SavingScreenshot;
int g_AlbumHadMemoryCardAtInit;
int GLI_g_PerformAutosaveAfterVideo;
int g_hBGMaterialForMenu2D;
int g_hFixMaterialForMenu2D;
int g_hSelectedFrameMaterialForMenu2D;
int g_hFixMaterialForSelectedFilms;
int g_hFixMaterialForArcadeAndFilms;
int g_hFixMaterialForAlbum[2] = { 0, 0 };
int g_NbMenu2DPages;
int g_CurrentMenu2DPage;
int g_NextPage;
int g_IndCurrentEnv = 1;
int g_MaxIndCurrentEnv = 1;
int g_EndRevisit;
anon_enum_00956429 g_CurrentActionMenu2D;
unsigned int g_CurrentSelection;
int g_RevisitMode;
int g_RevisitEnvScoreAtBeginingOfLevel;
int g_RevisitCurrentEnvScore;
int g_RevisitGlobalScoreAtBeginingOfLevel;
int g_RevisitCurrentGlobalScore;
int g_RevisitIndCurrentEnv;
int g_RevisitIndEnvironementFromWhereWeCome;
int g_GlobalScoreAtBeginingOfLevel;
int g_CurrentEnvScoreAtBeginingOfLevel;
int g_CurrentEnvInit = 1;
int g_ExitForbidden;
int g_EndOfGameIsDone;
int g_NotRight;
int g_NotLeft;
int g_NoBonusShortcut;
int g_NoGameShortcut;
int g_NoValidate;
int g_BonusWithExit = 1;
int MENU_g_bVibration = 1;
int MENU_g_bInversionHor;
int MENU_g_bInversionVert;
char* g_aCinematicName[9] = { "Video1", "Video3", "Video7", "Video4", "Video8", "Video5", "Video2", "Video9", "Video10" };
char* g_aXtraVideoName[9] = { "Video12", "Video13", "Video14", "Video15", "Video16", "Video17", "Video18", "Video19", "Video20" };
char* g_aBonusMapName[11] = { "toudi_00", "ten_map", "crush", "raz_map", "sentinel", "snipe_00", "ballmap", "ship_map", "commando", "toudi_10", "Wood_30" };
char g_szLevelForBonusMenu[9] = "BonusTXT";
char* g_aMapName[10] = { "MenuMap", "Intro_10", "Wood_11", "Swamp_60", "Moor_00", "Knaar_10", "Flash_20", "Sea_10", "Fact_40", "Tower_10" };
int g_Menu2D_IsInterrupted;
int MENU_g_bVibrationSaved;
int MENU_g_bInversionHorSaved;
int MENU_g_bInversionVertSaved;
unsigned int g_aForKeyAlgo[4];
_tdstBinarizedDataForMenu g_aBinDataForMenu[105];
int gStereoMode_Saved;
unsigned char g_aNbGradOnSaved[3];
anon_2 g_aEnvValue[10];
unsigned int PS2MC_g_NbFilesFound;
anon_1 g_aFileEntryArray[100];
unsigned int g_NbSaveFile;
unsigned int g_SelectedTime;
float GLI_g_ScreenPos_DY_Saved;
float GLI_g_ScreenPos_DX_Saved;
int g_aSubMenuReturn[4];
int g_RecapMenuPage;
int g_PhotoMenuPage;
int g_StartMenuPage;
int g_VideoOptionPage;
int g_AudioOptionPage;
int g_ControlOptionPage;
int g_HallOfFamePage;
int g_AlbumPage;
int g_XTraPage;
int g_CinematicPage;
int g_BonusPage;
int g_PScanPage3;
int g_PScanPage2;
int g_PScanPage1;
int g_PAL60Page3;
int g_PAL60Page2;
int g_PAL60Page1;
int g_ArcadePage;
int g_GamePage;
int g_OptionsPage;
int g_CenterScreenPage;
int g_SavePage;
int g_LoadPage;
tdstMenu2DPages_ aMenu2DPages[35];
float GLI_g_ScreenPos_DY;
float GLI_g_ScreenPos_DX;
unsigned char g_aNbGradOn[3];
tdstEngineStructure_ g_stEngineStructure;
tdst_EntryActions_ g_st_3DOS_EntryActions;
int g_bAlbumInitialized;
tdst_Album_ g_stAlbum;
int g_CurrentLanguage;
int g_CurrentSelectedCharNumber;
char g_CurrentNameForSavePage[10];
int g_CurrentLineForSelection;
int g_CurrentColForSelection;
int GLI_g_50_or_60_HzMode;
extern char g_CurrentSaveName[];
char SAV2_g_LevelNameToSave[20];
int GLI_g_bWideScreenMode;
tdstGameOptions_ g_stGameOptions;
int g_szAreYouSureQuestion;
unsigned char g_NbArcadeOpen;
unsigned char g_NbCinematicOpen;
int g_szHelp;
char SAV2_g_LevelNameAfterReinitToSave[20];
int g_bAlbumLoadInProgress;
int g_bAlbumIsWorking;
float g_XTextLeft;
float g_XText;
int g_bAlbumLoadSucess;
int g_bCurrentMaterialBuffer;
SAV2_tdstList_ SAV2_g_stList;

extern GLD_tdstViewportAttributes_* g_p_stVpt;
extern unsigned int g_NumFirstCharForScroll;
extern float g_OffsetXForScroll;
extern float g_OffsetStepForScroll;
extern unsigned int strlen(const char* s);
extern char* strncpy(char* dst, const char* src, unsigned int n);
extern void TXT_vAfficheSimpleWithColor(GLD_tdstViewportAttributes_* stVpt, char* String, float x, float y, float z, unsigned int ulTextColor);
extern void TXT_fn_fComputePixelLengthOfString(char* _szText, float* W, float* H);

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void fn_vDisplayScrollTextMenu2D(float X, float Y, float W, char* szText, unsigned int ulTextColor);
void fn_vManageMenu2D(void);
void fn_vChangeCurrentValue(char Value);
void fn_vInterruptMenu2D(int bPauseMenu);
void ReturnFromSubMenu(void);
void fn_vGotoSubMenu(int SubPage);
void fn_vPreviousSelection(void);
void fn_vNextSelection(void);
void fn_vPreviousSelectionNoWrap(void);
void fn_vNextSelectionNoWrap(void);
void fn_vReinitGrayedEntries(int PageNumber);
void fn_vInitInGameMenu2D(void);
void fn_vInitMenuPages(void);
void fn_vInitMaterialForMenu(void);
void DesinitGameMenu2D(void);
void CloseInGameMenu2D(void);
void ActivateInGameMenu2D(void);
void ActivateInGameMenu2DStart(void);
void ActivateInGameMenu2DPhoto(void);
void M2D_fn_vDisplayEndOfGameRecapPage(void);
void ActivateInGameMenu2DBonus(int WithExit);
void fn_vR3SetNbCineOpen(unsigned int ulNum);
void fn_vR3SetNbBonusOpen(unsigned int ulNum);
void fn_vR3SetCurrentEnvNumber(unsigned int ulNum);
void fn_vUpdatePlayerGameName(void);
void fn_vR3ReInitScore(void);
void fn_vR3StoreInitScore(void);
unsigned int fn_ulR3GetEnvNbCage(unsigned int ulIndE);
unsigned int fn_ulR3GetEnvScoreWithRevisit(unsigned int ulIndE);
unsigned int fn_ulR3GetEnvScore(unsigned int ulIndE);
void fn_vR3SetEnvNbCage(unsigned int ulIndE, unsigned int ulNbCage);
void fn_vR3SetEnvScoreWithRevisit(unsigned int ulIndE, unsigned int ulScore);
void fn_vR3RecomputeGlobalScore(void);
unsigned int M2D_fn_ulGetRevisitEnvironmentNumber(void);
void M2D_fn_vForbidExitFromMenu(void);
void fn_vR3SetEndOfGame(unsigned int ulValue);

extern int fn_vSpecificManageMenu2D(void);

static inline void fn_vR3InlineRecomputeGlobalScore(void)
{
    int i;

    g_aEnvValue[0].ulScore = 0;
    for (i = 1; i < 10; i++)
    {
        g_aEnvValue[0].ulScore += g_aEnvValue[i].ulScore;
    }
    g_RevisitCurrentGlobalScore = g_aEnvValue[0].ulScore;
}

static inline unsigned int fn_ulR3InlineGetEnvScore(unsigned int ulIndE)
{
    fn_vR3InlineRecomputeGlobalScore();
    if (ulIndE < 10)
        return g_aEnvValue[ulIndE].ulScore;
    return 0;
}

static inline void fn_vR3InlineSetEnvScore(unsigned int ulIndE, unsigned int ulScore)
{
    if (ulIndE < 10)
        g_aEnvValue[ulIndE].ulScore = ulScore;
    fn_vR3InlineRecomputeGlobalScore();
}

extern void PS2MC_vClearFlag(int FlagID);
extern void VID_fn_vNextVideoToPlay(char* p_szVideoName, unsigned char bCanBeInterrupt, unsigned char bLoop);
extern void VID_fn_vPlayVideoAfterLevel(void);
extern void GAM_fn_vAskToChangeLevel(char* szNewLevelName, int lParameter);
extern void DesinitGameMenu2D(void);
extern void CloseInGameMenu2D(void);
extern void fn_vLoadEngineClock(void);
extern char* FON_fn_szGetTextPointerForHandle(int hString);
extern unsigned char IPT_fn_bIsJustValidated(IPT_tdstEntryElement_* hEntry);
extern int fn_vSpecificManageMenu2D(void);
extern int fn_GetAreYouSureValue(void);
extern void SetAreYouSureValue(int Value);
extern void fn_vChangeAreYouSureValue(void);
extern void fn_vManagePalAndProgressiveVideoPage(void);
extern void fn_vManageValidatePalAndProgressiveVideoPage(void);
extern void fn_vR3RecomputeGlobalScore(void);
extern void PS2MC_DisableAutoSave(void);
extern unsigned char SAV2_fn_bReadAllFromDisk(char* szName, int bSomething);
extern unsigned char SAV2_fn_bSaveAllOnDisk(char* szName);
extern void PS2MC_fn_vGetMemoryCardFileHeaders(anon_1* pEntries, int lMax, unsigned int* pNbFound, int lFlag);
extern void PS2MC_fn_vGetMemoryCardScreenShotsHeaders(anon_1* pEntries, int lMax, unsigned int* pNbFound);
extern int PS2MC_GetCurrentMemoryCardStatus(void);
extern int SND_fn_bGetStereoSound(void);
extern void GLI_vSavePicture(char* szName);
extern void GLI_fn_vSwitchTo60Hz(void);
extern void fn_vChangeCurrentSelectedChar(void);
extern void fn_vDecreaseGrad(void);
extern void fn_vIncreaseGrad(void);
extern void fn_vPreviousSnapShot(void);
extern void fn_vNextSnapShot(void);
extern void fn_vReinitSpriteScale(void);
extern unsigned int fn_uiGetSomeBytes(unsigned int* pBuffer, int lNb, int lFlag);
extern void ReturnFromSubMenu(void);
extern void fn_vGotoSubMenu(int SubPage);
extern void fn_vReinitGrayedEntries(int PageNumber);
extern void fn_vPreviousSelection(void);
extern void fn_vNextSelection(void);
extern void fn_vPreviousSelectionNoWrap(void);
extern void fn_vNextSelectionNoWrap(void);
extern void fn_vChangeCurrentValue(char Value);
extern void fn_vSetStereoGameMenu2D(unsigned int uiSet);
extern void GAM_fn_vSetVolumeMusic(int s32_Value);
extern void GAM_fn_vSetVolumeSound(int s32_Value);
extern void GAM_fn_vSetVolumeMenu(int s32_Value);
extern void GAM_fn_vSetVolumeAmbiance(int s32_Value);
extern void GAM_fn_vSetVolumeVoice(int s32_Value);
extern void IPT_fn_vStopFFBEffect(unsigned int ulCurrentTime, unsigned char ucPadNumber, signed char cEffectNumber);
extern void IPT_fn_vResumeAllConstantFFBEffectForAllDevices(unsigned int ulTime);
extern void IPT_fn_vPauseAllConstantFFBEffectForAllDevices(unsigned int ulTime);

static inline unsigned int M2D_fn_ulGetEnvScore(unsigned int ulIndE)
{
    fn_vR3RecomputeGlobalScore();
    if (ulIndE < 10)
        return g_aEnvValue[ulIndE].ulScore;
    return 0;
}

static inline void M2D_fn_vSetEnvScore(unsigned int ulIndE, unsigned int ulScore)
{
    if (ulIndE < 10)
        g_aEnvValue[ulIndE].ulScore = ulScore;
    fn_vR3RecomputeGlobalScore();
}

static inline void M2D_fn_vGotoShortcutPage(int Page)
{
    if (g_CurrentMenu2DPage != Page)
    {
        fn_vPlaySoundInGameMenu2D(4);
        g_CurrentActionMenu2D = 2;
        g_GotoRight = 1;
        g_CurrentIndSubMenu = -1;
        g_MustCheckMC = 1;
        g_NextPage = Page;
        g_NotRight = 0;
        g_NotLeft = 0;
        g_NoBonusShortcut = 0;
        g_NoGameShortcut = 0;
        fn_vReinitGrayedEntries(Page);
    }
    else
    {
        fn_vPlaySoundInGameMenu2D(10);
    }
}

extern void fn_vSetStereoGameMenu2D(unsigned int uiSet);
extern void IPT_fn_vStopFFBEffect(unsigned int ulCurrentTime, unsigned char ucPadNumber, signed char cEffectNumber);
extern void IPT_fn_vResumeAllConstantFFBEffectForAllDevices(unsigned int ulTime);
extern void IPT_fn_vPauseAllConstantFFBEffectForAllDevices(unsigned int ulTime);
extern signed char IPT_fn_cCreateAndLaunchConstantFFBEffect(unsigned int ulCurrentTime, unsigned char ucPadNumber, float xFadeInStartValue, float xFadeInTime, float xConstantValue, float xConstantTime, float xFadeOutStopValue, float xFadeOutTime);

extern void GAM_fn_vSetVolumeMusic(int s32_Value);
extern void GAM_fn_vSetVolumeSound(int s32_Value);
extern void GAM_fn_vSetVolumeMenu(int s32_Value);
extern void GAM_fn_vSetVolumeAmbiance(int s32_Value);
extern void GAM_fn_vSetVolumeVoice(int s32_Value);
extern unsigned int PS2MC_fn_iGetFunctionResult(int FlagID);
extern void PS2MC_vClearFlag(int FlagID);
extern void VID_fn_vNextVideoToPlay(char* p_szVideoName, unsigned char bCanBeInterrupt, unsigned char bLoop);
extern void VID_fn_vPlayVideoAfterLevel(void);
extern void GAM_fn_vAskToChangeLevel(char* szNewLevelName, int lParameter);
extern void DesinitGameMenu2D(void);
extern void CloseInGameMenu2D(void);
extern void fn_vLoadEngineClock(void);
extern void IPT_fn_vResumeAllConstantFFBEffectForAllDevices(unsigned int ulTime);
extern void IPT_fn_vPauseAllConstantFFBEffectForAllDevices(unsigned int ulTime);
extern void GLI_vFreeTempMaterial(int* ppMaterial);

static inline unsigned char fn_bIsSaveOK(void)
{
    switch (PS2MC_fn_iGetFunctionResult(0))
    {
    case 1:
        PS2MC_vClearFlag(0);
        return 1;
    case 2:
        PS2MC_vClearFlag(0);
        return 0;
    default:
        printf("ERROR ! fn_bIsSaveOK called when save still in progress \n");
        return 0;
    }
}

void fn_vInitMaterialForMenu(void);
void fn_vInitMenuPages(void);
void GLI_vProcessRegisteredTextures(void);

extern char* FON_fn_szGetTextPointerForHandle(int hString);
extern int fn_vDefinePalVideoPages(int IndSubMenuPage);
extern int fn_vDefineProgressiveScanPages(int IndSubMenuPage);

extern void fn_vDeinitSoundInGameMenu2D(unsigned int uiResume);
extern void GAM_fn_vSetVolumeMusic(int s32_Value);
extern void GAM_fn_vSetVolumeSound(int s32_Value);
extern void GAM_fn_vSetVolumeMenu(int s32_Value);
extern void GAM_fn_vSetVolumeAmbiance(int s32_Value);
extern void GAM_fn_vSetVolumeVoice(int s32_Value);
extern void PS2M2D_vReinitMenuTextures(void);
extern void GLI_vFreeTempMaterial(int* ppMaterial);
extern void fn_vLoadEngineClock(void);
extern void IPT_fn_vStopFFBEffect(unsigned int ulCurrentTime, unsigned char ucPadNumber, signed char cEffectNumber);

extern void fn_vLoadEngineClock(void);
extern void IPT_fn_vResumeAllConstantFFBEffectForAllDevices(unsigned int ulTime);
extern void IPT_fn_vPauseAllConstantFFBEffectForAllDevices(unsigned int ulTime);

int PS2MC_fn_bHasBootCheckBeenDoneYet(void);

void fn_vR3SetEndOfGame(unsigned int ulValue)
{
    g_EndOfGameIsDone = ulValue;
}

void M2D_fn_vForbidExitFromMenu(void)
{
    g_ExitForbidden = 1;
}

unsigned int M2D_fn_ulGetRevisitEnvironmentNumber(void)
{
    if (g_RevisitMode != 0) {
    } else {
        return 0;
    }
    return g_RevisitIndCurrentEnv;
}

void fn_vR3RecomputeGlobalScore(void)
{
    int i;
    int offset;
    anon_2 *p;

    g_aEnvValue[0].ulScore = 0;

    i = 1;
    offset = 8;
    do
    {
        p = (anon_2 *)((char *)g_aEnvValue + offset);
        g_aEnvValue[0].ulScore += p[0].ulScore;
        g_aEnvValue[0].ulScore += p[1].ulScore;
        g_aEnvValue[0].ulScore += p[2].ulScore;
        g_aEnvValue[0].ulScore += p[3].ulScore;
        g_aEnvValue[0].ulScore += p[4].ulScore;
        g_aEnvValue[0].ulScore += p[5].ulScore;
        g_aEnvValue[0].ulScore += p[6].ulScore;
        g_aEnvValue[0].ulScore += p[7].ulScore;
        i += 8;
        offset += 64;
    } while (i < 2);

    offset = i * 8;
    if (i < 10)
    {
        do
        {
            p = (anon_2 *)((char *)g_aEnvValue + offset);
            g_aEnvValue[0].ulScore += p->ulScore;
            i++;
            offset += 8;
        } while (i < 10);
    }

    g_RevisitCurrentGlobalScore = g_aEnvValue[0].ulScore;
}

void fn_vR3SetEnvScoreWithRevisit(unsigned int ulIndE, unsigned int ulScore)
{
    int i;
    int offset;
    anon_2 *p;

    if (ulIndE < 10)
    {
        if (g_RevisitMode != 0)
        {
            if (ulIndE == 0)
            {
                g_RevisitCurrentGlobalScore = ulScore;
            }
            else
            {
                g_RevisitCurrentEnvScore = ulScore;
            }

            if (g_aEnvValue[ulIndE].ulScore < ulScore)
            {
                g_aEnvValue[ulIndE].ulScore = ulScore;
            }
        }
        else
        {
            if (ulIndE < 10)
            {
                g_aEnvValue[ulIndE].ulScore = ulScore;
            }

            g_aEnvValue[0].ulScore = 0;

            i = 1;
            offset = 8;
            do
            {
                p = (anon_2 *)((char *)g_aEnvValue + offset);
                g_aEnvValue[0].ulScore += p[0].ulScore;
                g_aEnvValue[0].ulScore += p[1].ulScore;
                g_aEnvValue[0].ulScore += p[2].ulScore;
                g_aEnvValue[0].ulScore += p[3].ulScore;
                g_aEnvValue[0].ulScore += p[4].ulScore;
                g_aEnvValue[0].ulScore += p[5].ulScore;
                g_aEnvValue[0].ulScore += p[6].ulScore;
                g_aEnvValue[0].ulScore += p[7].ulScore;
                i += 8;
                offset += 64;
            } while (i < 2);

            offset = i * 8;
            if (i < 10)
            {
                do
                {
                    p = (anon_2 *)((char *)g_aEnvValue + offset);
                    g_aEnvValue[0].ulScore += p->ulScore;
                    i++;
                    offset += 8;
                } while (i < 10);
            }

            g_RevisitCurrentGlobalScore = g_aEnvValue[0].ulScore;
        }
    }

    g_aEnvValue[0].ulScore = 0;

    i = 1;
    offset = 8;
    do
    {
        p = (anon_2 *)((char *)g_aEnvValue + offset);
        g_aEnvValue[0].ulScore += p[0].ulScore;
        g_aEnvValue[0].ulScore += p[1].ulScore;
        g_aEnvValue[0].ulScore += p[2].ulScore;
        g_aEnvValue[0].ulScore += p[3].ulScore;
        g_aEnvValue[0].ulScore += p[4].ulScore;
        g_aEnvValue[0].ulScore += p[5].ulScore;
        g_aEnvValue[0].ulScore += p[6].ulScore;
        g_aEnvValue[0].ulScore += p[7].ulScore;
        i += 8;
        offset += 64;
    } while (i < 2);

    offset = i * 8;
    if (i < 10)
    {
        do
        {
            p = (anon_2 *)((char *)g_aEnvValue + offset);
            g_aEnvValue[0].ulScore += p->ulScore;
            i++;
            offset += 8;
        } while (i < 10);
    }

    g_RevisitCurrentGlobalScore = g_aEnvValue[0].ulScore;
}

void fn_vR3SetEnvNbCage(unsigned int ulIndE, unsigned int ulNbCage)
{
    if (ulIndE < 10)
        g_aEnvValue[ulIndE].ulNbCage = ulNbCage;
}

unsigned int fn_ulR3GetEnvScore(unsigned int ulIndE)
{
    int i;
    int offset;
    anon_2 *p;

    g_aEnvValue[0].ulScore = 0;

    i = 1;
    offset = 8;
    do
    {
        p = (anon_2 *)((char *)g_aEnvValue + offset);
        g_aEnvValue[0].ulScore += p[0].ulScore;
        g_aEnvValue[0].ulScore += p[1].ulScore;
        g_aEnvValue[0].ulScore += p[2].ulScore;
        g_aEnvValue[0].ulScore += p[3].ulScore;
        g_aEnvValue[0].ulScore += p[4].ulScore;
        g_aEnvValue[0].ulScore += p[5].ulScore;
        g_aEnvValue[0].ulScore += p[6].ulScore;
        g_aEnvValue[0].ulScore += p[7].ulScore;
        i += 8;
        offset += 64;
    } while (i < 2);

    offset = i * 8;
    if (i < 10)
    {
        do
        {
            p = (anon_2 *)((char *)g_aEnvValue + offset);
            g_aEnvValue[0].ulScore += p->ulScore;
            i++;
            offset += 8;
        } while (i < 10);
    }

    g_RevisitCurrentGlobalScore = g_aEnvValue[0].ulScore;

    if (ulIndE < 10)
    {
        return g_aEnvValue[ulIndE].ulScore;
    }

    return 0;
}

unsigned int fn_ulR3GetEnvScoreWithRevisit(unsigned int ulIndE)
{
    int i;
    int offset;
    anon_2 *p;

    g_aEnvValue[0].ulScore = 0;

    i = 1;
    offset = 8;
    do
    {
        p = (anon_2 *)((char *)g_aEnvValue + offset);
        g_aEnvValue[0].ulScore += p[0].ulScore;
        g_aEnvValue[0].ulScore += p[1].ulScore;
        g_aEnvValue[0].ulScore += p[2].ulScore;
        g_aEnvValue[0].ulScore += p[3].ulScore;
        g_aEnvValue[0].ulScore += p[4].ulScore;
        g_aEnvValue[0].ulScore += p[5].ulScore;
        g_aEnvValue[0].ulScore += p[6].ulScore;
        g_aEnvValue[0].ulScore += p[7].ulScore;
        i += 8;
        offset += 64;
    } while (i < 2);

    offset = i * 8;
    if (i < 10)
    {
        do
        {
            p = (anon_2 *)((char *)g_aEnvValue + offset);
            g_aEnvValue[0].ulScore += p->ulScore;
            i++;
            offset += 8;
        } while (i < 10);
    }

    g_RevisitCurrentGlobalScore = g_aEnvValue[0].ulScore;

    if (g_RevisitMode != 0)
    {
        if (ulIndE == 0)
        {
            return g_RevisitCurrentGlobalScore;
        }

        return g_RevisitCurrentEnvScore;
    }
    else
    {
        g_aEnvValue[0].ulScore = 0;

        i = 1;
        offset = 8;
        do
        {
            p = (anon_2 *)((char *)g_aEnvValue + offset);
            g_aEnvValue[0].ulScore += p[0].ulScore;
            g_aEnvValue[0].ulScore += p[1].ulScore;
            g_aEnvValue[0].ulScore += p[2].ulScore;
            g_aEnvValue[0].ulScore += p[3].ulScore;
            g_aEnvValue[0].ulScore += p[4].ulScore;
            g_aEnvValue[0].ulScore += p[5].ulScore;
            g_aEnvValue[0].ulScore += p[6].ulScore;
            g_aEnvValue[0].ulScore += p[7].ulScore;
            i += 8;
            offset += 64;
        } while (i < 2);

        offset = i * 8;
        if (i < 10)
        {
            do
            {
                p = (anon_2 *)((char *)g_aEnvValue + offset);
                g_aEnvValue[0].ulScore += p->ulScore;
                i++;
                offset += 8;
            } while (i < 10);
        }

        g_RevisitCurrentGlobalScore = g_aEnvValue[0].ulScore;

        if (ulIndE < 10)
        {
            return g_aEnvValue[ulIndE].ulScore;
        }

        return 0;
    }
}

unsigned int fn_ulR3GetEnvNbCage(unsigned int ulIndE)
{
    return g_aEnvValue[ulIndE].ulNbCage;
}

void fn_vR3StoreInitScore(void)
{
    fn_vR3InlineRecomputeGlobalScore();
    if (g_RevisitMode != 0)
    {
        g_RevisitEnvScoreAtBeginingOfLevel = g_RevisitCurrentEnvScore;
        g_RevisitGlobalScoreAtBeginingOfLevel = g_RevisitCurrentGlobalScore;
        if (g_RevisitEnvScoreAtBeginingOfLevel > fn_ulR3InlineGetEnvScore(g_IndCurrentEnv))
            fn_vR3InlineSetEnvScore(g_IndCurrentEnv, g_RevisitEnvScoreAtBeginingOfLevel);
        if (fn_ulR3InlineGetEnvScore(0) < g_RevisitGlobalScoreAtBeginingOfLevel)
            fn_vR3InlineSetEnvScore(0, g_RevisitGlobalScoreAtBeginingOfLevel);
    }
    g_GlobalScoreAtBeginingOfLevel = fn_ulR3InlineGetEnvScore(0);
    g_CurrentEnvScoreAtBeginingOfLevel = fn_ulR3InlineGetEnvScore(g_IndCurrentEnv);
    g_CurrentEnvInit = g_IndCurrentEnv;
}

void fn_vR3ReInitScore(void)
{
    if (g_RevisitMode != 0)
    {
        g_RevisitCurrentEnvScore = g_RevisitEnvScoreAtBeginingOfLevel;
        g_RevisitCurrentGlobalScore = g_RevisitGlobalScoreAtBeginingOfLevel;
    }

    fn_vR3InlineRecomputeGlobalScore();
    fn_vR3InlineSetEnvScore(g_IndCurrentEnv, g_CurrentEnvScoreAtBeginingOfLevel);
    g_IndCurrentEnv = g_CurrentEnvInit;
    fn_vR3InlineRecomputeGlobalScore();
}

void fn_vUpdatePlayerGameName(void)
{
    strcpy(g_CurrentSaveName, g_aFileEntryArray[g_CurrentSelection + aMenu2DPages[g_CurrentMenu2DPage].CurrentFirstEntry].Name);
}

void fn_vR3SetCurrentEnvNumber(unsigned int ulNum)
{
    g_IndCurrentEnv = ulNum;
    if (g_IndCurrentEnv > g_MaxIndCurrentEnv)
        g_MaxIndCurrentEnv = g_IndCurrentEnv;
    if (g_IndCurrentEnv != g_CurrentEnvInit)
    {

        g_CurrentEnvScoreAtBeginingOfLevel = g_aEnvValue[g_IndCurrentEnv].ulScore;
        g_CurrentEnvInit = g_IndCurrentEnv;
    }
}

void fn_vR3SetNbBonusOpen(unsigned int ulNum)
{
    g_NbArcadeOpen = ulNum;
}

void fn_vR3SetNbCineOpen(unsigned int ulNum)
{
    g_NbCinematicOpen = ulNum;
}

void ActivateInGameMenu2DBonus(int WithExit)
{
    g_NotRight = 0;
    g_NotLeft = 0;
    g_NoBonusShortcut = 0;
    g_NoGameShortcut = 0;
    g_CurrentMenu2DPage = g_BonusPage;
    g_IsSaveOK = 0;
    aMenu2DPages[g_GamePage].abGrayed[2] = 0;
    fn_vSaveEngineClock();
    g_CurrentActionMenu2D = eActionBeginOfPage;
    g_stEngineStructure.bEngineFrozen = 1;
    g_CurrentIndSubMenu = -1;
    g_stEngineStructure.stEngineTimer.ulCurrentTimerCount++;
    g_InGameMenu2DActivated = 1;
    IPT_fn_vReadInput(g_stEngineStructure.stEngineTimer.ulCurrentTimerCount);
    g_stEngineStructure.stEngineTimer.ulCurrentTimerCount++;
    IPT_fn_vReadInput(g_stEngineStructure.stEngineTimer.ulCurrentTimerCount);
    g_CurrentSelection = 0;
    PS2M2D_vReinitMenuTextures();
    fn_vInitSoundInGameMenu2D(1);
    g_2DMenuID = 3;
    g_BonusWithExit = WithExit;
    g_XTextLeft = 39.0f;
    g_MaxIndCurrentEnv = 1;
    g_IndCurrentEnv = -1;
    g_ExitForbidden = WithExit ? 0 : 1;
    aMenu2DPages[g_GamePage].abGrayed[2] = 1;
}

void M2D_fn_vDisplayEndOfGameRecapPage(void)
{
    g_NotRight = 1;
    g_NotLeft = 1;
    g_NoBonusShortcut = 1;
    g_NoGameShortcut = 1;
    g_CurrentMenu2DPage = g_RecapMenuPage;
    g_2DMenuID = 4;
    aMenu2DPages[g_GamePage].abGrayed[2] = 0;
    fn_vSaveEngineClock();
    g_CurrentActionMenu2D = eActionBeginOfPage;
    g_stEngineStructure.bEngineFrozen = 1;
    g_CurrentIndSubMenu = -1;
    g_stEngineStructure.stEngineTimer.ulCurrentTimerCount++;
    g_InGameMenu2DActivated = 1;
    IPT_fn_vReadInput(g_stEngineStructure.stEngineTimer.ulCurrentTimerCount);
    g_stEngineStructure.stEngineTimer.ulCurrentTimerCount++;
    IPT_fn_vReadInput(g_stEngineStructure.stEngineTimer.ulCurrentTimerCount);
    g_CurrentSelection = 0;
    PS2M2D_vReinitMenuTextures();
    fn_vInitSoundInGameMenu2D(0);
    g_CurrentSelectedCharNumber = 0;
    g_XTextLeft = 39.0f;
    g_XText = 39.0f;
}

void ActivateInGameMenu2DPhoto(void)
{
    unsigned int i;
    char* p;

    g_NotRight = 1;
    g_NotLeft = 1;
    g_NoBonusShortcut = 1;
    g_NoGameShortcut = 1;
    g_CurrentMenu2DPage = g_PhotoMenuPage;
    g_2DMenuID = 2;
    aMenu2DPages[g_GamePage].abGrayed[2] = 0;
    fn_vSaveEngineClock();
    g_CurrentActionMenu2D = eActionBeginOfPage;
    g_stEngineStructure.bEngineFrozen = 1;
    g_CurrentIndSubMenu = -1;
    g_stEngineStructure.stEngineTimer.ulCurrentTimerCount++;
    g_InGameMenu2DActivated = 1;
    IPT_fn_vReadInput(g_stEngineStructure.stEngineTimer.ulCurrentTimerCount);
    g_stEngineStructure.stEngineTimer.ulCurrentTimerCount++;
    IPT_fn_vReadInput(g_stEngineStructure.stEngineTimer.ulCurrentTimerCount);
    g_CurrentSelection = 0;
    PS2M2D_vReinitMenuTextures();
    fn_vInitSoundInGameMenu2D(0);
    g_CurrentSelectedCharNumber = 0;
    g_NbColForSelection = 10;
    g_NbLineForSelection = 5;
    g_CurrentColForSelection = 6;
    g_CurrentLineForSelection = 4;
    g_NbCharForSaveName = 7;
    g_XTextLeft = 18.0f;
    g_XText = 18.0f;

    i = 0;
    do
    {
        p = g_CurrentNameForSavePage;
        p[i] = 0;
        p[i + 1] = 0;
        p[i + 2] = 0;
        p[i + 3] = 0;
        p[i + 4] = 0;
        p[i + 5] = 0;
        p[i + 6] = 0;
        p[i + 7] = 0;
        i += 8;
    } while (i < 2);

    if (i < 10)
    {
        do
        {
            p = g_CurrentNameForSavePage;
            p[i] = 0;
            i++;
        } while (i < 10);
    }

    PS2MC_vClearFlag(0);
    PS2MC_vClearFlag(5);
    g_CurrentNameForSavePage[0] = 0;
    PS2MC_g_NbFilesFound = 0;
    PS2MC_fn_vGetMemoryCardScreenShotsHeaders(g_aFileEntryArray, 100, &PS2MC_g_NbFilesFound);
    MNU_g_SavingScreenshot = 1;
    g_CurrentSelectedCharNumber = strlen(g_CurrentNameForSavePage);
}

void ActivateInGameMenu2DStart(void)
{
    g_NotRight = 1;
    g_NotLeft = 1;
    g_NoBonusShortcut = 1;
    g_NoGameShortcut = 1;
    g_CurrentMenu2DPage = g_StartMenuPage;
    g_IsSaveOK = 0;
    aMenu2DPages[g_GamePage].abGrayed[2] = 0;
    fn_vSaveEngineClock();
    g_CurrentActionMenu2D = eActionBeginOfPage;
    g_stEngineStructure.bEngineFrozen = 1;
    g_CurrentIndSubMenu = -1;
    g_stEngineStructure.stEngineTimer.ulCurrentTimerCount++;
    g_InGameMenu2DActivated = 1;
    IPT_fn_vReadInput(g_stEngineStructure.stEngineTimer.ulCurrentTimerCount);
    g_stEngineStructure.stEngineTimer.ulCurrentTimerCount++;
    IPT_fn_vReadInput(g_stEngineStructure.stEngineTimer.ulCurrentTimerCount);
    g_CurrentSelection = 0;
    PS2M2D_vReinitMenuTextures();
    fn_vInitSoundInGameMenu2D(1);
    g_XTextLeft = 39.0f;
    g_2DMenuID = 1;
    aMenu2DPages[g_StartMenuPage].abGrayed[1] = 1;
    if (g_CurrentSelection == 1)
        fn_vPreviousSelection();
    PS2MC_fn_bHasBootCheckBeenDoneYet();
}

void ActivateInGameMenu2D(void)
{
    g_NotRight = 0;
    g_NotLeft = 0;
    g_NoBonusShortcut = 0;
    g_NoGameShortcut = 0;
    g_2DMenuID = 0;
    aMenu2DPages[g_GamePage].abGrayed[2] = 0;
    fn_vSaveEngineClock();
    g_CurrentActionMenu2D = eActionBeginOfPage;
    g_stEngineStructure.bEngineFrozen = 1;
    g_CurrentIndSubMenu = -1;
    g_stEngineStructure.stEngineTimer.ulCurrentTimerCount++;
    g_InGameMenu2DActivated = 1;
    IPT_fn_vReadInput(g_stEngineStructure.stEngineTimer.ulCurrentTimerCount);
    g_stEngineStructure.stEngineTimer.ulCurrentTimerCount++;
    IPT_fn_vReadInput(g_stEngineStructure.stEngineTimer.ulCurrentTimerCount);
    g_CurrentSelection = 0;
    PS2M2D_vReinitMenuTextures();
    if (g_IndCurrentEnv > 0)
    {
        g_CurrentMenu2DPage = g_IndCurrentEnv - 1;
    }
    else
    {
        g_CurrentMenu2DPage = 0;
    }
    fn_vInitSoundInGameMenu2D(1);
    g_XTextLeft = 39.0f;
}

void CloseInGameMenu2D(void)
{
    unsigned int ulCurrentTime;

    DesinitGameMenu2D();

    if (g_stEngineStructure.bEngineFrozen)
        fn_vLoadEngineClock();
    g_stEngineStructure.bEngineFrozen = 0;

    ulCurrentTime = g_stEngineStructure.stEngineTimer.ulCurrentTimerCount;
    g_InGameMenu2DActivated = 0;

    if (MENU_g_bVibration)
    {
        IPT_fn_vResumeAllConstantFFBEffectForAllDevices(ulCurrentTime);
    }
    else
    {
        IPT_fn_vPauseAllConstantFFBEffectForAllDevices(ulCurrentTime);
    }
}

void DesinitGameMenu2D(void)
{
    g_CurrentSelection = 0;
    g_EndRevisit = 0;
    g_ExitForbidden = 0;

    fn_vDeinitSoundInGameMenu2D((g_2DMenuID != 2) ? 1 : 0);

    if (g_CurrentMenu2DPage == g_AudioOptionPage)
    {
        GAM_fn_vSetVolumeMusic(g_aNbGradOn[0] * 127 / 10); GAM_fn_vSetVolumeSound(g_aNbGradOn[1] * 127 / 10); GAM_fn_vSetVolumeMenu(g_aNbGradOn[1] * 127 / 10); GAM_fn_vSetVolumeAmbiance(g_aNbGradOn[1] * 127 / 10); GAM_fn_vSetVolumeVoice(g_aNbGradOn[2] * 127 / 10);
    }

    PS2M2D_vReinitMenuTextures();
    GLI_vFreeTempMaterial(&g_hFixMaterialForAlbum[0]);
    GLI_vFreeTempMaterial(&g_hFixMaterialForAlbum[1]);
    g_bAlbumInitialized = 0;
    g_bAlbumIsWorking = 0;
    g_bAlbumLoadInProgress = 0;

    if (g_stEngineStructure.bEngineFrozen)
        fn_vLoadEngineClock();

    if (g_MenuVibrationEffect != -1)
    {
        IPT_fn_vStopFFBEffect(g_stEngineStructure.stEngineTimer.ulCurrentTimerCount, 0, (signed char)g_MenuVibrationEffect);

        g_MenuVibrationEffect = -1;
    }
}

void fn_vInitMaterialForMenu(void)
{
    InitPS2Menu2DTextures();
    M2D_StartBGLoading();
    {
        GLI_tdstTexture_* hTex;
        GLI_tdstMaterial_* hMat;

        GLI_xCreateMaterial(&hMat);
        GLI_xSetMaterialType(hMat, -9);
        M2D_iLoadMenuTexture(&hTex, "Menu\\mnu_gen.tga");
        GLI_xSetMaterialTexture(hMat, hTex);
        GLI_Material_fn_lSetTextureOp(hMat, 0, 2);
        EnableAlphaTest(hMat);
        g_hBGMaterialForMenu2D = (int)hMat;
        M2D_StartFixLoading();
    }

    {
        GLI_tdstTexture_* hTex;
        GLI_tdstMaterial_* hMat;

        GLI_xCreateMaterial(&hMat);
        GLI_xSetMaterialType(hMat, -9);
        M2D_iLoadMenuTexture(&hTex, "Menu\\mnu_fix.tga");
        GLI_xSetMaterialTexture(hMat, hTex);
        GLI_Material_fn_lSetTextureOp(hMat, 0, 3);
        EnableAlpha(hMat);
        g_hFixMaterialForMenu2D = (int)hMat;
        M2D_StartTitlesLoading();
    }

    {
        GLI_tdstTexture_* hTex;
        GLI_tdstMaterial_* hMat;

        GLI_xCreateMaterial(&hMat);
        GLI_xSetMaterialType(hMat, -9);
        M2D_iLoadMenuTexture(&hTex, "Menu\\mnu_jard.tga");
        GLI_xSetMaterialTexture(hMat, hTex);
        GLI_Material_fn_lSetTextureOp(hMat, 0, 3);
        EnableAlpha(hMat);
        aMenu2DPages[0].hMaterial = hMat;
    }

    {
        GLI_tdstTexture_* hTex;
        GLI_tdstMaterial_* hMat;

        GLI_xCreateMaterial(&hMat);
        GLI_xSetMaterialType(hMat, -9);
        M2D_iLoadMenuTexture(&hTex, "Menu\\mnu_fore.tga");
        GLI_xSetMaterialTexture(hMat, hTex);
        GLI_Material_fn_lSetTextureOp(hMat, 0, 3);
        EnableAlpha(hMat);
        aMenu2DPages[1].hMaterial = hMat;
    }

    {
        GLI_tdstTexture_* hTex;
        GLI_tdstMaterial_* hMat;

        GLI_xCreateMaterial(&hMat);
        GLI_xSetMaterialType(hMat, -9);
        M2D_iLoadMenuTexture(&hTex, "Menu\\mnu_mara.tga");
        GLI_xSetMaterialTexture(hMat, hTex);
        GLI_Material_fn_lSetTextureOp(hMat, 0, 3);
        EnableAlpha(hMat);
        aMenu2DPages[2].hMaterial = hMat;
    }

    {
        GLI_tdstTexture_* hTex;
        GLI_tdstMaterial_* hMat;

        GLI_xCreateMaterial(&hMat);
        GLI_xSetMaterialType(hMat, -9);
        M2D_iLoadMenuTexture(&hTex, "Menu\\mnu_land.tga");
        GLI_xSetMaterialTexture(hMat, hTex);
        GLI_Material_fn_lSetTextureOp(hMat, 0, 3);
        EnableAlpha(hMat);
        aMenu2DPages[3].hMaterial = hMat;
    }

    {
        GLI_tdstTexture_* hTex;
        GLI_tdstMaterial_* hMat;

        GLI_xCreateMaterial(&hMat);
        GLI_xSetMaterialType(hMat, -9);
        M2D_iLoadMenuTexture(&hTex, "Menu\\mnu_dese.tga");
        GLI_xSetMaterialTexture(hMat, hTex);
        GLI_Material_fn_lSetTextureOp(hMat, 0, 3);
        EnableAlpha(hMat);
        aMenu2DPages[4].hMaterial = hMat;
    }

    {
        GLI_tdstTexture_* hTex;
        GLI_tdstMaterial_* hMat;

        GLI_xCreateMaterial(&hMat);
        GLI_xSetMaterialType(hMat, -9);
        M2D_iLoadMenuTexture(&hTex, "Menu\\mnu_abra.tga");
        GLI_xSetMaterialTexture(hMat, hTex);
        GLI_Material_fn_lSetTextureOp(hMat, 0, 3);
        EnableAlpha(hMat);
        aMenu2DPages[5].hMaterial = hMat;
    }

    {
        GLI_tdstTexture_* hTex;
        GLI_tdstMaterial_* hMat;

        GLI_xCreateMaterial(&hMat);
        GLI_xSetMaterialType(hMat, -9);
        M2D_iLoadMenuTexture(&hTex, "Menu\\mnu_mont.tga");
        GLI_xSetMaterialTexture(hMat, hTex);
        GLI_Material_fn_lSetTextureOp(hMat, 0, 3);
        EnableAlpha(hMat);
        aMenu2DPages[6].hMaterial = hMat;
    }

    {
        GLI_tdstTexture_* hTex;
        GLI_tdstMaterial_* hMat;

        GLI_xCreateMaterial(&hMat);
        GLI_xSetMaterialType(hMat, -9);
        M2D_iLoadMenuTexture(&hTex, "Menu\\mnu_blac.tga");
        GLI_xSetMaterialTexture(hMat, hTex);
        GLI_Material_fn_lSetTextureOp(hMat, 0, 3);
        EnableAlpha(hMat);
        aMenu2DPages[7].hMaterial = hMat;
    }

    {
        GLI_tdstTexture_* hTex;
        GLI_tdstMaterial_* hMat;

        GLI_xCreateMaterial(&hMat);
        GLI_xSetMaterialType(hMat, -9);
        M2D_iLoadMenuTexture(&hTex, "Menu\\mnu_donj.tga");
        GLI_xSetMaterialTexture(hMat, hTex);
        GLI_Material_fn_lSetTextureOp(hMat, 0, 3);
        EnableAlpha(hMat);
        aMenu2DPages[8].hMaterial = hMat;
    }

    {
        GLI_tdstTexture_* hTex;
        GLI_tdstMaterial_* hMat;

        GLI_xCreateMaterial(&hMat);
        GLI_xSetMaterialType(hMat, -9);
        M2D_iLoadMenuTexture(&hTex, "Menu\\mnu_bonu.tga");
        GLI_xSetMaterialTexture(hMat, hTex);
        GLI_Material_fn_lSetTextureOp(hMat, 0, 3);
        EnableAlpha(hMat);
        aMenu2DPages[9].hMaterial = hMat;
    }

    {
        GLI_tdstTexture_* hTex;
        GLI_tdstMaterial_* hMat;

        GLI_xCreateMaterial(&hMat);
        GLI_xSetMaterialType(hMat, -9);
        M2D_iLoadMenuTexture(&hTex, "Menu\\mnu_game.tga");
        GLI_xSetMaterialTexture(hMat, hTex);
        GLI_Material_fn_lSetTextureOp(hMat, 0, 3);
        EnableAlpha(hMat);
        aMenu2DPages[10].hMaterial = hMat;
    }

    {
        GLI_tdstTexture_* hTex;
        GLI_tdstMaterial_* hMat;

        GLI_xCreateMaterial(&hMat);
        GLI_xSetMaterialType(hMat, -9);
        M2D_iLoadMenuTexture(&hTex, "Menu\\mnu_opti.tga");
        GLI_xSetMaterialTexture(hMat, hTex);
        GLI_Material_fn_lSetTextureOp(hMat, 0, 3);
        EnableAlpha(hMat);
        aMenu2DPages[11].hMaterial = hMat;
    }

    {
        GLI_tdstTexture_* hTex;
        GLI_tdstMaterial_* hMat;

        GLI_xCreateMaterial(&hMat);
        GLI_xSetMaterialType(hMat, -9);
        M2D_iLoadMenuTexture(&hTex, "Menu\\mnu_sav.tga");
        GLI_xSetMaterialTexture(hMat, hTex);
        GLI_Material_fn_lSetTextureOp(hMat, 0, 3);
        EnableAlpha(hMat);
        aMenu2DPages[13].hMaterial = 0;
        aMenu2DPages[12].hMaterial = hMat;
        aMenu2DPages[14].hMaterial = aMenu2DPages[11].hMaterial;
        aMenu2DPages[15].hMaterial = aMenu2DPages[14].hMaterial;
        aMenu2DPages[16].hMaterial = aMenu2DPages[15].hMaterial;
    }

    {
        GLI_tdstTexture_* hTex;
        GLI_tdstMaterial_* hMat;

        GLI_xCreateMaterial(&hMat);
        GLI_xSetMaterialType(hMat, -9);
        M2D_iLoadMenuTexture(&hTex, "Menu\\mnu_arca.tga");
        GLI_xSetMaterialTexture(hMat, hTex);
        GLI_Material_fn_lSetTextureOp(hMat, 0, 3);
        EnableAlpha(hMat);
        aMenu2DPages[17].hMaterial = hMat;
    }

    {
        GLI_tdstTexture_* hTex;
        GLI_tdstMaterial_* hMat;

        GLI_xCreateMaterial(&hMat);
        GLI_xSetMaterialType(hMat, -9);
        M2D_iLoadMenuTexture(&hTex, "Menu\\mnu_flms.tga");
        GLI_xSetMaterialTexture(hMat, hTex);
        GLI_Material_fn_lSetTextureOp(hMat, 0, 3);
        EnableAlpha(hMat);
        aMenu2DPages[18].hMaterial = hMat;
    }

    {
        GLI_tdstTexture_* hTex;
        GLI_tdstMaterial_* hMat;

        GLI_xCreateMaterial(&hMat);
        GLI_xSetMaterialType(hMat, -9);
        M2D_iLoadMenuTexture(&hTex, "Menu\\mnu_phts.tga");
        GLI_xSetMaterialTexture(hMat, hTex);
        GLI_Material_fn_lSetTextureOp(hMat, 0, 3);
        EnableAlpha(hMat);
        aMenu2DPages[19].hMaterial = hMat;
        aMenu2DPages[20].hMaterial = aMenu2DPages[19].hMaterial;
    }

    {
        GLI_tdstTexture_* hTex;
        GLI_tdstMaterial_* hMat;

        GLI_xCreateMaterial(&hMat);
        GLI_xSetMaterialType(hMat, -9);
        M2D_iLoadMenuTexture(&hTex, "Menu\\mnu_film.tga");
        GLI_xSetMaterialTexture(hMat, hTex);
        GLI_Material_fn_lSetTextureOp(hMat, 0, 3);
        EnableAlpha(hMat);
        g_hFixMaterialForSelectedFilms = (int)hMat;
    }

    {
        GLI_tdstTexture_* hTex;
        GLI_tdstMaterial_* hMat;

        GLI_xCreateMaterial(&hMat);
        GLI_xSetMaterialType(hMat, -9);
        M2D_iLoadMenuTexture(&hTex, "Menu\\mnu_bouc.tga");
        GLI_xSetMaterialTexture(hMat, hTex);
        GLI_Material_fn_lSetTextureOp(hMat, 0, 3);
        EnableAlpha(hMat);
        g_hFixMaterialForArcadeAndFilms = (int)hMat;
    }

}

void fn_vInitMenuPages(void)
{
    GEO_tdstColor_ stColor;
    int IndSubMenuPage;
    int i;
    int j;

    g_FirstCineNameText = 9;
    g_FirstArcadeNameText = 18;

    stColor.xA = 0.5f;
    stColor.xR = 0.1f;
    stColor.xG = 0.7f;
    stColor.xB = 0.7f;

    GLI_xCreateMaterial(&g_hSelectedFrameMaterialForMenu2D);
    GLI_xSetMaterialAmbientCoef(g_hSelectedFrameMaterialForMenu2D, &stColor);
    GLI_xSetMaterialDiffuseCoef(g_hSelectedFrameMaterialForMenu2D, &stColor);
    GLI_Material_fn_lSetTextureOp(g_hSelectedFrameMaterialForMenu2D, 0, 3);

    for (i = 0; i < 10; i++)
    {
        g_aEnvValue[i].ulNbCage = 0;
        g_aEnvValue[i].ulScore = 0;
    }

    g_GlobalScoreAtBeginingOfLevel = 0;
    g_CurrentEnvScoreAtBeginingOfLevel = 0;
    g_RevisitGlobalScoreAtBeginingOfLevel = 0;
    g_RevisitEnvScoreAtBeginingOfLevel = 0;
    g_RevisitCurrentEnvScore = 0;
    g_EndOfGameIsDone = 0;
    g_CurrentEnvInit = 1;

    for (j = 1; j < 10; j++)
    {
        aMenu2DPages[j - 1].eTypePage = 2;
        strcpy(aMenu2DPages[j - 1].Title, FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[j - 1].hText));
        aMenu2DPages[j - 1].NbSelection = 0;
        aMenu2DPages[j - 1].NbEntry = 0;
    }

    g_BonusPage = 9;
    aMenu2DPages[g_BonusPage].eTypePage = 8;
    strcpy(aMenu2DPages[g_BonusPage].Title, FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[43].hText));
    aMenu2DPages[g_BonusPage].NbEntry = aMenu2DPages[g_BonusPage].NbSelection = 4;
    strcpy(aMenu2DPages[g_BonusPage].aText[0], FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[44].hText));
    strcpy(aMenu2DPages[g_BonusPage].aText[1], FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[45].hText));
    strcpy(aMenu2DPages[g_BonusPage].aText[2], FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[47].hText));
    strcpy(aMenu2DPages[g_BonusPage].aText[3], FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[49].hText));
    if (!g_EndOfGameIsDone)
    {
        aMenu2DPages[g_BonusPage].abGrayed[3] = 1;
    }

    g_GamePage = 10;
    aMenu2DPages[10].eTypePage = 3;
    strcpy(aMenu2DPages[10].Title, FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[55].hText));
    aMenu2DPages[10].NbEntry = aMenu2DPages[10].NbSelection = 4;
    strcpy(aMenu2DPages[10].aText[0], FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[51].hText));
    strcpy(aMenu2DPages[10].aText[1], FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[37].hText));
    strcpy(aMenu2DPages[10].aText[2], FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[30].hText));
    strcpy(aMenu2DPages[10].aText[3], FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[56].hText));

    g_CurrentActionMenu2D = 3;
    IndSubMenuPage = g_NbMenu2DPages = 11;

    g_OptionsPage = 11;
    aMenu2DPages[g_OptionsPage].eTypePage = 4;
    strcpy(aMenu2DPages[g_OptionsPage].Title, FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[51].hText));
    aMenu2DPages[g_OptionsPage].NbEntry = aMenu2DPages[g_OptionsPage].NbSelection = 3;
    i = 0;
    strcpy(aMenu2DPages[g_OptionsPage].aText[i++], FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[52].hText));
    strcpy(aMenu2DPages[g_OptionsPage].aText[i++], FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[53].hText));
    strcpy(aMenu2DPages[g_OptionsPage].aText[i++], FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[54].hText));

    g_LoadPage = IndSubMenuPage + 1;
    aMenu2DPages[g_LoadPage].eTypePage = 1;
    strcpy(aMenu2DPages[g_LoadPage].Title, FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[37].hText));

    g_SavePage = IndSubMenuPage + 2;
    g_PhotoMenuPage = g_SavePage;
    aMenu2DPages[g_SavePage].eTypePage = 0;
    strcpy(aMenu2DPages[g_SavePage].Title, "");

    g_ControlOptionPage = IndSubMenuPage + 3;
    aMenu2DPages[g_ControlOptionPage].eTypePage = 5;
    strcpy(aMenu2DPages[g_ControlOptionPage].Title, FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[52].hText));
    aMenu2DPages[g_ControlOptionPage].NbEntry = aMenu2DPages[g_ControlOptionPage].NbSelection = 3;
    i = 0;
    strcpy(aMenu2DPages[g_ControlOptionPage].aText[i++], FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[65].hText));
    strcpy(aMenu2DPages[g_ControlOptionPage].aText[i++], FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[66].hText));
    strcpy(aMenu2DPages[g_ControlOptionPage].aText[i++], FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[67].hText));

    g_AudioOptionPage = IndSubMenuPage + 4;
    aMenu2DPages[g_AudioOptionPage].eTypePage = 6;
    strcpy(aMenu2DPages[g_AudioOptionPage].Title, FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[53].hText));
    aMenu2DPages[g_AudioOptionPage].NbEntry = aMenu2DPages[g_AudioOptionPage].NbSelection = 4;
    strcpy(aMenu2DPages[g_AudioOptionPage].aText[0], FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[62].hText));
    strcpy(aMenu2DPages[g_AudioOptionPage].aText[1], FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[63].hText));
    strcpy(aMenu2DPages[g_AudioOptionPage].aText[2], FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[64].hText));
    strcpy(aMenu2DPages[g_AudioOptionPage].aText[3], FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[70].hText));

    g_VideoOptionPage = IndSubMenuPage + 5;
    aMenu2DPages[g_VideoOptionPage].eTypePage = 7;
    strcpy(aMenu2DPages[g_VideoOptionPage].Title, FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[54].hText));
#if R3_VERSION == R3_EU
    aMenu2DPages[g_VideoOptionPage].NbEntry = aMenu2DPages[g_VideoOptionPage].NbSelection = 4;
#else
    aMenu2DPages[g_VideoOptionPage].NbEntry = aMenu2DPages[g_VideoOptionPage].NbSelection = 3;
#endif
    strcpy(aMenu2DPages[g_VideoOptionPage].aText[0], FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[87].hText));
    strcpy(aMenu2DPages[g_VideoOptionPage].aText[1], FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[86].hText));
#if R3_VERSION == R3_EU
    strcpy(aMenu2DPages[g_VideoOptionPage].aText[2], FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[90].hText));
    strcpy(aMenu2DPages[g_VideoOptionPage].aText[3], FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[88].hText));
#else
    strcpy(aMenu2DPages[g_VideoOptionPage].aText[2], FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[97].hText));
#endif

    g_ArcadePage = IndSubMenuPage + 6;
    aMenu2DPages[g_ArcadePage].eTypePage = 9;
    strcpy(aMenu2DPages[g_ArcadePage].Title, FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[44].hText));
    aMenu2DPages[g_ArcadePage].NbSelection = 4;
    aMenu2DPages[g_ArcadePage].NbEntry = 9;

    g_CinematicPage = IndSubMenuPage + 7;
    aMenu2DPages[g_CinematicPage].eTypePage = 10;
    strcpy(aMenu2DPages[g_CinematicPage].Title, FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[45].hText));

    g_XTraPage = IndSubMenuPage + 8;
    aMenu2DPages[g_XTraPage].eTypePage = 11;
    strcpy(aMenu2DPages[g_XTraPage].Title, FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[47].hText));
    aMenu2DPages[g_XTraPage].NbSelection = 4;
    aMenu2DPages[g_XTraPage].NbEntry = 9;

    g_AlbumPage = IndSubMenuPage + 9;
    aMenu2DPages[g_AlbumPage].eTypePage = 12;
    strcpy(aMenu2DPages[g_AlbumPage].Title, FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[46].hText));

    g_HallOfFamePage = IndSubMenuPage + 10;
    aMenu2DPages[g_HallOfFamePage].eTypePage = 13;
    strcpy(aMenu2DPages[g_HallOfFamePage].Title, FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[49].hText));

    g_StartMenuPage = IndSubMenuPage + 11;
    aMenu2DPages[g_StartMenuPage].eTypePage = 14;
    strcpy(aMenu2DPages[g_StartMenuPage].Title, "");
    aMenu2DPages[g_StartMenuPage].NbEntry = aMenu2DPages[g_StartMenuPage].NbSelection = 4;
    strcpy(aMenu2DPages[g_StartMenuPage].aText[0], FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[71].hText));
    strcpy(aMenu2DPages[g_StartMenuPage].aText[1], FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[31].hText));
    strcpy(aMenu2DPages[g_StartMenuPage].aText[2], FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[51].hText));
    strcpy(aMenu2DPages[g_StartMenuPage].aText[3], FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[46].hText));

    g_CenterScreenPage = IndSubMenuPage + 12;
    aMenu2DPages[g_CenterScreenPage].eTypePage = 15;
    strcpy(aMenu2DPages[g_CenterScreenPage].Title, "");
    aMenu2DPages[g_CenterScreenPage].NbEntry = aMenu2DPages[g_CenterScreenPage].NbSelection = 0;
    strcpy(aMenu2DPages[g_CenterScreenPage].aText[0], FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[89].hText));

    IndSubMenuPage = fn_vDefinePalVideoPages(IndSubMenuPage + 13);
    IndSubMenuPage = fn_vDefineProgressiveScanPages(IndSubMenuPage);

    g_RecapMenuPage = IndSubMenuPage;
    strcpy(aMenu2DPages[g_RecapMenuPage].Title, "");
    aMenu2DPages[g_RecapMenuPage].eTypePage = 22;
    aMenu2DPages[g_CenterScreenPage].NbSelection = 0;
    aMenu2DPages[g_RecapMenuPage].NbEntry = 0;
}

void fn_vInitInGameMenu2D(void)
{
    fn_vInitMaterialForMenu();
    fn_vInitMenuPages();
    GLI_vProcessRegisteredTextures();
}

void fn_vReinitGrayedEntries(int PageNumber)
{
    int i;
    tdstMenu2DPages_* p;

    i = 0;
    do
    {
        p = &aMenu2DPages[PageNumber];
        p->abGrayed[i] = 0;
        p->abGrayed[i + 1] = 0;
        p->abGrayed[i + 2] = 0;
        p->abGrayed[i + 3] = 0;
        p->abGrayed[i + 4] = 0;
        p->abGrayed[i + 5] = 0;
        p->abGrayed[i + 6] = 0;
        p->abGrayed[i + 7] = 0;
        i += 8;
    } while (i < 2);

    if (i < 10)
    {
        do
        {
            p = &aMenu2DPages[PageNumber];
            p->abGrayed[i] = 0;
            i++;
        } while (i < 10);
    }

    if (g_2DMenuID == 3)
        aMenu2DPages[g_GamePage].abGrayed[2] = 1;

    if (!g_EndOfGameIsDone)
    {
        aMenu2DPages[g_BonusPage].abGrayed[3] = 1;
    }

    g_MustCheckMC = 1;
}

void fn_vNextSelectionNoWrap(void)
{
    unsigned int u32Sound2Play;

    u32Sound2Play = 2;

    if (g_CurrentSelection == aMenu2DPages[g_CurrentMenu2DPage].NbSelection - 1)
    {
        if (aMenu2DPages[g_CurrentMenu2DPage].NbSelection == aMenu2DPages[g_CurrentMenu2DPage].NbEntry)
        {
            u32Sound2Play = 10;
        }
        else
        {
            if (aMenu2DPages[g_CurrentMenu2DPage].CurrentFirstEntry !=
                aMenu2DPages[g_CurrentMenu2DPage].NbEntry - aMenu2DPages[g_CurrentMenu2DPage].NbSelection)
            {
                aMenu2DPages[g_CurrentMenu2DPage].CurrentFirstEntry++;
            }
            else
            {
                u32Sound2Play = 10;
            }
        }
    }
    else
    {
        g_CurrentSelection++;
    }

    fn_vPlaySoundInGameMenu2D(u32Sound2Play);

    if (aMenu2DPages[g_CurrentMenu2DPage].abGrayed[g_CurrentSelection] != 0)
    {
        u32Sound2Play = 2;

        if (g_CurrentSelection == aMenu2DPages[g_CurrentMenu2DPage].NbSelection - 1)
        {
            if (aMenu2DPages[g_CurrentMenu2DPage].NbSelection == aMenu2DPages[g_CurrentMenu2DPage].NbEntry)
            {
                u32Sound2Play = 10;
            }
            else
            {
                if (aMenu2DPages[g_CurrentMenu2DPage].CurrentFirstEntry !=
                    aMenu2DPages[g_CurrentMenu2DPage].NbEntry - aMenu2DPages[g_CurrentMenu2DPage].NbSelection)
                {
                    aMenu2DPages[g_CurrentMenu2DPage].CurrentFirstEntry++;
                }
                else
                {
                    u32Sound2Play = 10;
                }
            }
        }
        else
        {
            g_CurrentSelection++;
        }

        fn_vPlaySoundInGameMenu2D(u32Sound2Play);

        if (aMenu2DPages[g_CurrentMenu2DPage].abGrayed[g_CurrentSelection] != 0)
        {
            fn_vNextSelectionNoWrap();
        }
    }
}

void fn_vPreviousSelectionNoWrap(void)
{
    unsigned int u32Sound2Play;

    u32Sound2Play = 2;

    if (g_CurrentSelection == 0)
    {
        if (aMenu2DPages[g_CurrentMenu2DPage].NbSelection == aMenu2DPages[g_CurrentMenu2DPage].NbEntry)
        {
            u32Sound2Play = 10;
        }
        else
        {
            if (aMenu2DPages[g_CurrentMenu2DPage].CurrentFirstEntry == 0)
            {
                u32Sound2Play = 10;
            }
            else
            {
                aMenu2DPages[g_CurrentMenu2DPage].CurrentFirstEntry--;
            }
        }
    }
    else
    {
        g_CurrentSelection--;
    }

    fn_vPlaySoundInGameMenu2D(u32Sound2Play);

    if (aMenu2DPages[g_CurrentMenu2DPage].abGrayed[g_CurrentSelection] != 0)
    {
        u32Sound2Play = 2;

        if (g_CurrentSelection == 0)
        {
            if (aMenu2DPages[g_CurrentMenu2DPage].NbSelection == aMenu2DPages[g_CurrentMenu2DPage].NbEntry)
            {
                u32Sound2Play = 10;
            }
            else
            {
                if (aMenu2DPages[g_CurrentMenu2DPage].CurrentFirstEntry == 0)
                {
                    u32Sound2Play = 10;
                }
                else
                {
                    aMenu2DPages[g_CurrentMenu2DPage].CurrentFirstEntry--;
                }
            }
        }
        else
        {
            g_CurrentSelection--;
        }

        fn_vPlaySoundInGameMenu2D(u32Sound2Play);

        if (aMenu2DPages[g_CurrentMenu2DPage].abGrayed[g_CurrentSelection] != 0)
        {
            fn_vPreviousSelectionNoWrap();
        }
    }
}

void fn_vNextSelection(void)
{
    if (g_CurrentSelection == aMenu2DPages[g_CurrentMenu2DPage].NbSelection - 1)
    {
        if (aMenu2DPages[g_CurrentMenu2DPage].NbSelection == aMenu2DPages[g_CurrentMenu2DPage].NbEntry)
        {
            g_CurrentSelection = 0;
        }
        else
        {
            if (aMenu2DPages[g_CurrentMenu2DPage].CurrentFirstEntry == aMenu2DPages[g_CurrentMenu2DPage].NbEntry - aMenu2DPages[g_CurrentMenu2DPage].NbSelection)
            {
                aMenu2DPages[g_CurrentMenu2DPage].CurrentFirstEntry = 0;
                g_CurrentSelection = 0;
            }
            else
            {
                aMenu2DPages[g_CurrentMenu2DPage].CurrentFirstEntry++;
            }
        }
    }
    else
    {
        g_CurrentSelection++;
    }

    if (aMenu2DPages[g_CurrentMenu2DPage].NbSelection != 0)
    {
        fn_vPlaySoundInGameMenu2D(2);
    }

    if (aMenu2DPages[g_CurrentMenu2DPage].abGrayed[g_CurrentSelection] != 0)
    {
        fn_vNextSelection();
    }
}

void fn_vPreviousSelection(void)
{
    if (g_CurrentSelection == 0)
    {
        if (aMenu2DPages[g_CurrentMenu2DPage].NbSelection == aMenu2DPages[g_CurrentMenu2DPage].NbEntry)
        {
            g_CurrentSelection = aMenu2DPages[g_CurrentMenu2DPage].NbSelection - 1;
        }
        else
        {
            if (aMenu2DPages[g_CurrentMenu2DPage].CurrentFirstEntry == 0)
            {
                aMenu2DPages[g_CurrentMenu2DPage].CurrentFirstEntry = aMenu2DPages[g_CurrentMenu2DPage].NbEntry - aMenu2DPages[g_CurrentMenu2DPage].NbSelection;
                g_CurrentSelection = aMenu2DPages[g_CurrentMenu2DPage].NbSelection - 1;
            }
            else
            {
                aMenu2DPages[g_CurrentMenu2DPage].CurrentFirstEntry--;
            }
        }
    }
    else
    {
        g_CurrentSelection--;
    }

    if (aMenu2DPages[g_CurrentMenu2DPage].NbSelection != 0)
    {
        fn_vPlaySoundInGameMenu2D(2);
    }

    if (aMenu2DPages[g_CurrentMenu2DPage].abGrayed[g_CurrentSelection] != 0)
    {
        fn_vPreviousSelection();
    }
}

void fn_vGotoSubMenu(int SubPage)
{
    int i;
    tdstMenu2DPages_* p;

    fn_vPlaySoundInGameMenu2D(4);

    if (g_CurrentIndSubMenu < 4)
    {
        g_NextPage = SubPage;
        g_CurrentActionMenu2D = 2;
        g_GotoRight = 1;
        g_aSubMenuReturn[++g_CurrentIndSubMenu] = g_CurrentMenu2DPage;

        g_NotRight = 1;
        g_NotLeft = 1;
        g_NoBonusShortcut = 1;
        g_NoGameShortcut = 1;

        if (SubPage == g_VideoOptionPage ||
            SubPage == g_AlbumPage ||
            SubPage == g_HallOfFamePage ||
            (SubPage == g_CinematicPage && g_NbCinematicOpen == 0))
        {
            g_NoValidate = 1;
        }

#if R3_VERSION == R3_EU
        /* British English: "Centre Screen" and "centre" in the screen-position texts. */
        if (SubPage == g_VideoOptionPage && g_CurrentLanguage == 1)
        {
            char* szCenter;
            extern char* strstr(const char*, const char*);

            strcpy(aMenu2DPages[g_VideoOptionPage].aText[0], "Centre Screen");
            strcpy(aMenu2DPages[g_CenterScreenPage].aText[0], FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[89].hText));
            szCenter = strstr(aMenu2DPages[g_CenterScreenPage].aText[0], "center");
            if (szCenter)
            {
                szCenter[4] = 'r';
                szCenter[5] = 'e';
            }
        }

#endif
        if (SubPage == g_VideoOptionPage)
        {
            if (g_2DMenuID == 1)
            {
#if R3_VERSION == R3_EU
                aMenu2DPages[g_VideoOptionPage].NbEntry = aMenu2DPages[g_VideoOptionPage].NbSelection = 4;
#else
                aMenu2DPages[g_VideoOptionPage].NbEntry = aMenu2DPages[g_VideoOptionPage].NbSelection = 3;
#endif
            }
            else
            {
                aMenu2DPages[g_VideoOptionPage].NbEntry = aMenu2DPages[g_VideoOptionPage].NbSelection = 2;
            }
        }

#if R3_VERSION == R3_EU
        /* fn_vReinitGrayedEntries(g_NextPage), inlined as in ReturnFromSubMenu. */
        {
            int PageNumber = g_NextPage;
            i = 0;
            do
            {
                p = &aMenu2DPages[PageNumber];
                p->abGrayed[i] = 0;
                p->abGrayed[i + 1] = 0;
                p->abGrayed[i + 2] = 0;
                p->abGrayed[i + 3] = 0;
                p->abGrayed[i + 4] = 0;
                p->abGrayed[i + 5] = 0;
                p->abGrayed[i + 6] = 0;
                p->abGrayed[i + 7] = 0;
                i += 8;
            } while (i < 2);

            if (i < 10)
            {
                do
                {
                    p = &aMenu2DPages[PageNumber];
                    p->abGrayed[i] = 0;
                    i++;
                } while (i < 10);
            }
        }
#else
        i = 0;
        do
        {
            p = &aMenu2DPages[SubPage];
            p->abGrayed[i] = 0;
            p->abGrayed[i + 1] = 0;
            p->abGrayed[i + 2] = 0;
            p->abGrayed[i + 3] = 0;
            p->abGrayed[i + 4] = 0;
            p->abGrayed[i + 5] = 0;
            p->abGrayed[i + 6] = 0;
            p->abGrayed[i + 7] = 0;
            i += 8;
        } while (i < 2);

        if (i < 10)
        {
            do
            {
                p = &aMenu2DPages[SubPage];
                p->abGrayed[i] = 0;
                i++;
            } while (i < 10);
        }

#endif
        if (g_2DMenuID == 3)
            aMenu2DPages[g_GamePage].abGrayed[2] = 1;

        if (!g_EndOfGameIsDone)
        {
            aMenu2DPages[g_BonusPage].abGrayed[3] = 1;
        }

        g_MustCheckMC = 1;
    }
}

void ReturnFromSubMenu(void)
{
    int i;
    tdstMenu2DPages_* p;
    unsigned int ulResult;
    unsigned char bPlayVideo;
    char* szLevelName;

    fn_vPlaySoundInGameMenu2D(4);

    if (g_CurrentMenu2DPage == g_ControlOptionPage ||
        g_CurrentMenu2DPage == g_AudioOptionPage ||
        g_CurrentMenu2DPage == g_VideoOptionPage ||
        g_CurrentMenu2DPage == g_AlbumPage ||
        g_CurrentMenu2DPage == g_HallOfFamePage ||
        g_CurrentMenu2DPage == g_CinematicPage && g_NbCinematicOpen == 0)
    {
        g_NoValidate = 0;
    }

    if (g_CurrentMenu2DPage == g_AudioOptionPage)
    {
        GAM_fn_vSetVolumeMusic(g_aNbGradOn[0] * 127 / 10);
        GAM_fn_vSetVolumeSound(g_aNbGradOn[1] * 127 / 10);
        GAM_fn_vSetVolumeMenu(g_aNbGradOn[1] * 127 / 10);
        GAM_fn_vSetVolumeAmbiance(g_aNbGradOn[1] * 127 / 10);
        GAM_fn_vSetVolumeVoice(g_aNbGradOn[2] * 127 / 10);
    }

    if (g_2DMenuID == 1 && g_CurrentMenu2DPage == g_SavePage)
    {
        bPlayVideo = fn_bIsSaveOK();

        if (bPlayVideo)
        {
            g_IsSaveOK = 0;
            VID_fn_vNextVideoToPlay((char *)g_aCinematicName[0], 1, 0);
            VID_fn_vPlayVideoAfterLevel();
            szLevelName = (char *)g_aMapName[1];
            CloseInGameMenu2D();
            GAM_fn_vAskToChangeLevel(szLevelName, 0);
        }
    }

    if (g_CurrentIndSubMenu > -1)
    {
        g_NextPage = g_aSubMenuReturn[g_CurrentIndSubMenu];
        g_CurrentIndSubMenu--;
        g_GotoRight = 1;
        g_CurrentActionMenu2D = 2;

        if (g_CurrentIndSubMenu == -1)
        {
            if (g_2DMenuID == 0 || g_2DMenuID == 3)
            {
                g_NotRight = 0;
                g_NotLeft = 0;
                g_NoBonusShortcut = 0;
                g_NoGameShortcut = 0;
            }
        }

        g_MustCheckMC = 1;

        {
            int PageNumber = g_NextPage;
            i = 0;
            do
            {
                p = &aMenu2DPages[PageNumber];
                p->abGrayed[i] = 0;
                p->abGrayed[i + 1] = 0;
                p->abGrayed[i + 2] = 0;
                p->abGrayed[i + 3] = 0;
                p->abGrayed[i + 4] = 0;
                p->abGrayed[i + 5] = 0;
                p->abGrayed[i + 6] = 0;
                p->abGrayed[i + 7] = 0;
                i += 8;
            } while (i < 2);
            if (i < 10)
            {
                do
                {
                    p = &aMenu2DPages[PageNumber];
                    p->abGrayed[i] = 0;
                    i++;
                } while (i < 10);
            }
            if (g_2DMenuID == 3)
                aMenu2DPages[g_GamePage].abGrayed[2] = 1;
            if (!g_EndOfGameIsDone)
            {
                aMenu2DPages[g_BonusPage].abGrayed[3] = 1;
            }
            g_MustCheckMC = 1;
        }
    }
    else if (g_2DMenuID != 1 && !g_ExitForbidden)
    {
        if (g_2DMenuID != 3 || g_BonusWithExit == 1)
        {
            DesinitGameMenu2D();

            if (g_stEngineStructure.bEngineFrozen)
            {
                fn_vLoadEngineClock();
            }

            g_stEngineStructure.bEngineFrozen = 0;
            g_InGameMenu2DActivated = 0;

            ulResult = g_stEngineStructure.stEngineTimer.ulCurrentTimerCount;
            if (MENU_g_bVibration)
            {
                IPT_fn_vResumeAllConstantFFBEffectForAllDevices(ulResult);
            }
            else
            {
                IPT_fn_vPauseAllConstantFFBEffectForAllDevices(ulResult);
            }
        }
    }

    GLI_vFreeTempMaterial(&g_hFixMaterialForAlbum[0]);
    GLI_vFreeTempMaterial(&g_hFixMaterialForAlbum[1]);
    g_bAlbumInitialized = 0;
    g_bAlbumIsWorking = 0;
    g_bAlbumLoadInProgress = 0;
}

void fn_vInterruptMenu2D(int bPauseMenu)
{
    if (bPauseMenu)
    {
        g_Menu2D_IsInterrupted++;
    }
    else
    {
        g_Menu2D_IsInterrupted--;
    }
    if (g_Menu2D_IsInterrupted < 0) g_Menu2D_IsInterrupted = 0;
}

void fn_vChangeCurrentValue(char Value)
{
    if (aMenu2DPages[g_CurrentMenu2DPage].aValue[g_CurrentSelection] != Value)
    {
        fn_vPlaySoundInGameMenu2D(3);
        aMenu2DPages[g_CurrentMenu2DPage].aValue[g_CurrentSelection] = Value;
    }

    switch (aMenu2DPages[g_CurrentMenu2DPage].eTypePage)
    {
    case eVideoOptionTypePage:
        switch (g_CurrentSelection)
        {
        case 1:
            GLI_g_bWideScreenMode = Value;
            break;
        }
        break;

    case eControlOptionTypePage:
        switch (g_CurrentSelection)
        {
        case 0:
            MENU_g_bInversionVert = Value;
            break;
        case 1:
            MENU_g_bInversionHor = Value;
            break;
        case 2:
            if (MENU_g_bVibration != Value)
            {
                MENU_g_bVibration = Value;

                if (Value != 0)
                {
                    if (g_MenuVibrationEffect != -1)
                    {
                        IPT_fn_vStopFFBEffect(g_stEngineStructure.stEngineTimer.ulCurrentTimerCount, 0, g_MenuVibrationEffect);
                        g_MenuVibrationEffect = -1;
                    }

                    IPT_fn_vResumeAllConstantFFBEffectForAllDevices(g_stEngineStructure.stEngineTimer.ulCurrentTimerCount);
                    g_MenuVibrationEffect = IPT_fn_cCreateAndLaunchConstantFFBEffect(g_stEngineStructure.stEngineTimer.ulCurrentTimerCount, 0, 1.0f, 0.0f, 1.0f, 0.0f, 0.0f, 1.0f);
                }
                else
                {
                    IPT_fn_vPauseAllConstantFFBEffectForAllDevices(g_stEngineStructure.stEngineTimer.ulCurrentTimerCount);
                }
            }
            break;
        }
        break;

    case eAudioOptionTypePage:
        fn_vSetStereoGameMenu2D(Value);
        break;
    }
}

/* Retail stores each ScreenPos clamp before its compare (mov.s in the mtc1 hazard slot) and leaves conditional delay slots empty; MWCC emits that only at optimization level 4 (as in fn_p_stCode4AirPointsProcedures). */
#pragma push
#pragma optimization_level 4
void fn_vManageMenu2D(void)
{
    if (fn_vSpecificManageMenu2D())
    {
        if ((g_CurrentActionMenu2D != 2 && g_CurrentActionMenu2D != 3) ||
            IPT_fn_bIsJustValidated(g_st_3DOS_EntryActions.hEngineMenu_NextPage) == 1 ||
            IPT_fn_bIsJustValidated(g_st_3DOS_EntryActions.hEngineMenu_PrevPage) == 1)
        {
            if (g_CurrentActionMenu2D == 8)
            {
                if (IPT_fn_bIsJustValidated(g_st_3DOS_EntryActions.hEngineMenu_CloseSubMenu) == 1)
                {
                    g_CurrentActionMenu2D = 0;
                }
                else if (IPT_fn_bIsJustValidated(g_st_3DOS_EntryActions.hEngineMenu_Enter) == 1)
                {
                    g_CurrentActionMenu2D = 0;
                }
                return;
            }
            else if (g_CurrentActionMenu2D == 7)
            {
                if (IPT_fn_bIsJustValidated(g_st_3DOS_EntryActions.hEngineMenu_CloseSubMenu) == 1)
                {
                    g_CurrentActionMenu2D = 0;
                }
                else if (IPT_fn_bIsJustValidated(g_st_3DOS_EntryActions.hEngineMenu_Left) == 1 ||
                         IPT_fn_bIsJustValidated(g_st_3DOS_EntryActions.hEngineMenu_Right) == 1)
                {
                    fn_vPlaySoundInGameMenu2D(2);
                    fn_vChangeAreYouSureValue();
                }
                else if (IPT_fn_bIsJustValidated(g_st_3DOS_EntryActions.hEngineMenu_Enter) == 1)
                {
                    g_CurrentActionMenu2D = 0;
                    if (fn_GetAreYouSureValue())
                    {
                        fn_vPlaySoundInGameMenu2D(3);
                        switch (aMenu2DPages[g_CurrentMenu2DPage].eTypePage)
                        {
                        case 9:
                            {
                                char* szLevelName = (char*)g_aBonusMapName[g_CurrentSelection + aMenu2DPages[g_CurrentMenu2DPage].CurrentFirstEntry];
                                CloseInGameMenu2D();
                                GAM_fn_vAskToChangeLevel(szLevelName, 0);
                            }
                            break;
                        case 10:
                            VID_fn_vNextVideoToPlay((char*)g_aCinematicName[g_CurrentColForSelection + g_NbColForSelection * g_CurrentLineForSelection], 1, 0);
                            VID_fn_vPlayVideoAfterLevel();
                            CloseInGameMenu2D();
                            GAM_fn_vAskToChangeLevel(g_szLevelForBonusMenu, 0);
                            break;
                        case 11:
                            VID_fn_vNextVideoToPlay((char*)g_aXtraVideoName[g_CurrentSelection + aMenu2DPages[g_CurrentMenu2DPage].CurrentFirstEntry], 1, 0);
                            VID_fn_vPlayVideoAfterLevel();
                            CloseInGameMenu2D();
                            GAM_fn_vAskToChangeLevel(g_szLevelForBonusMenu, 0);
                            break;
                        case 2:
                            if (g_EndRevisit)
                            {
                                g_RevisitMode = 0;

                                /* fn_vR3StoreInitScore */
                                fn_vR3InlineRecomputeGlobalScore();
                                if (g_RevisitMode != 0)
                                {
                                    g_RevisitEnvScoreAtBeginingOfLevel = g_RevisitCurrentEnvScore;
                                    g_RevisitGlobalScoreAtBeginingOfLevel = g_RevisitCurrentGlobalScore;
                                    if (g_RevisitEnvScoreAtBeginingOfLevel > M2D_fn_ulGetEnvScore(g_IndCurrentEnv))
                                        M2D_fn_vSetEnvScore(g_IndCurrentEnv, g_RevisitEnvScoreAtBeginingOfLevel);
                                    if (M2D_fn_ulGetEnvScore(0) < g_RevisitGlobalScoreAtBeginingOfLevel)
                                        M2D_fn_vSetEnvScore(0, g_RevisitGlobalScoreAtBeginingOfLevel);
                                }
                                g_GlobalScoreAtBeginingOfLevel = M2D_fn_ulGetEnvScore(0);
                                g_CurrentEnvScoreAtBeginingOfLevel = M2D_fn_ulGetEnvScore(g_IndCurrentEnv);
                                g_CurrentEnvInit = g_IndCurrentEnv;

                                g_CurrentEnvScoreAtBeginingOfLevel = g_RevisitCurrentEnvScore = g_RevisitEnvScoreAtBeginingOfLevel = g_aEnvValue[g_RevisitIndEnvironementFromWhereWeCome].ulScore;
                                g_CurrentEnvInit = g_RevisitIndEnvironementFromWhereWeCome;
                                g_RevisitIndCurrentEnv = 0;
                                CloseInGameMenu2D();
                                GAM_fn_vAskToChangeLevel(SAV2_g_LevelNameAfterReinitToSave, 0);
                            }
                            else
                            {
                                /* fn_vR3ReInitScore */
                                if (g_RevisitMode != 0)
                                {
                                    g_RevisitCurrentEnvScore = g_RevisitEnvScoreAtBeginingOfLevel;
                                    g_RevisitCurrentGlobalScore = g_RevisitGlobalScoreAtBeginingOfLevel;
                                }
                                M2D_fn_vSetEnvScore(0, g_GlobalScoreAtBeginingOfLevel);
                                M2D_fn_vSetEnvScore(g_IndCurrentEnv, g_CurrentEnvScoreAtBeginingOfLevel);
                                g_IndCurrentEnv = g_CurrentEnvInit;
                                fn_vR3InlineRecomputeGlobalScore();

                                if (g_RevisitMode == 0)
                                {
                                    strcpy(SAV2_g_LevelNameAfterReinitToSave, SAV2_g_LevelNameToSave);
                                    g_RevisitMode = 1;
                                    g_RevisitIndEnvironementFromWhereWeCome = g_IndCurrentEnv;
                                }
                                g_RevisitEnvScoreAtBeginingOfLevel = 0;
                                g_RevisitCurrentEnvScore = 0;
                                g_RevisitIndCurrentEnv = g_CurrentMenu2DPage + 1;
                                g_CurrentEnvScoreAtBeginingOfLevel = fn_ulR3InlineGetEnvScore(g_RevisitIndCurrentEnv);
                                {
                                    char* szLevelName = (char*)g_aMapName[g_CurrentMenu2DPage + 1];
                                    CloseInGameMenu2D();
                                    GAM_fn_vAskToChangeLevel(szLevelName, 0);
                                }
                            }
                            break;
                        case 1:
                            SAV2_fn_bReadAllFromDisk(g_aFileEntryArray[g_CurrentSelection + aMenu2DPages[g_CurrentMenu2DPage].CurrentFirstEntry].Name, 1);
                            g_LoadingGame = 1;
                            break;
                        case 3:
                            g_RevisitMode = 0;
                            g_RevisitEnvScoreAtBeginingOfLevel = 0;
                            g_RevisitCurrentEnvScore = 0;
                            PS2MC_DisableAutoSave();
                            {
                                int i;
                                for (i = 0; i < 10; i++)
                                {
                                    g_aEnvValue[i].ulNbCage = 0;
                                    g_aEnvValue[i].ulScore = 0;
                                }
                            }
                            g_CurrentEnvInit = 1;
                            g_MaxIndCurrentEnv = 1;
                            g_GlobalScoreAtBeginingOfLevel = 0;
                            g_CurrentEnvScoreAtBeginingOfLevel = 0;
                            g_RevisitGlobalScoreAtBeginingOfLevel = 0;
                            g_RevisitEnvScoreAtBeginingOfLevel = 0;
                            g_RevisitCurrentEnvScore = 0;
                            g_EndOfGameIsDone = 0;
                            {
                                char* szLevelName = (char*)g_aMapName[0];
                                CloseInGameMenu2D();
                                GAM_fn_vAskToChangeLevel(szLevelName, 0);
                            }
                            break;
                        }
                    }
                    else
                    {
                        fn_vPlaySoundInGameMenu2D(3);
                    }
                }
                return;
            }
            else
            {
                if (IPT_fn_bIsJustValidated(g_st_3DOS_EntryActions.hEngineMenu_Display) == 1)
                {
                    if (g_2DMenuID != 1 && !g_ExitForbidden)
                    {
                        unsigned int ulTime;

                        DesinitGameMenu2D();
                        if (g_stEngineStructure.bEngineFrozen)
                        {
                            fn_vLoadEngineClock();
                        }
                        g_stEngineStructure.bEngineFrozen = 0;
                        g_InGameMenu2DActivated = 0;
                        ulTime = g_stEngineStructure.stEngineTimer.ulCurrentTimerCount;
                        if (MENU_g_bVibration)
                        {
                            IPT_fn_vResumeAllConstantFFBEffectForAllDevices(ulTime);
                        }
                        else
                        {
                            IPT_fn_vPauseAllConstantFFBEffectForAllDevices(ulTime);
                        }
                    }
                }
                else if (IPT_fn_bIsJustValidated(g_st_3DOS_EntryActions.hEngineMenu_Help) == 1)
                {
                    g_CurrentActionMenu2D = 8;
                    g_szHelp = (int)FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[81].hText);
                }
                else if (IPT_fn_bIsJustValidated(g_st_3DOS_EntryActions.hEngineMenu_Shortcut1) == 1)
                {
                    if (!g_NoBonusShortcut)
                    {
                        M2D_fn_vGotoShortcutPage(g_BonusPage);
                    }
                }
                else if (IPT_fn_bIsJustValidated(g_st_3DOS_EntryActions.hEngineMenu_Shortcut2) == 1)
                {
                    if (!g_NoGameShortcut)
                    {
                        M2D_fn_vGotoShortcutPage(g_GamePage);
                    }
                }
                else if (IPT_fn_bIsJustValidated(g_st_3DOS_EntryActions.hEngineMenu_Left) == 1)
                {
                    if (g_CurrentMenu2DPage == g_SavePage || g_CurrentMenu2DPage == g_CinematicPage)
                    {
                        fn_vPlaySoundInGameMenu2D(2);
                        if (g_CurrentColForSelection > 0)
                            g_CurrentColForSelection = g_CurrentColForSelection - 1;
                        else
                            g_CurrentColForSelection = g_NbColForSelection - 1;
                        fn_vReinitSpriteScale();
                    }
                    else if (g_CurrentMenu2DPage == g_AudioOptionPage)
                    {
                        if (g_CurrentSelection == 3)
                            fn_vChangeCurrentValue(1);
                        else
                            fn_vDecreaseGrad();
                    }
                    else if (g_CurrentMenu2DPage == g_VideoOptionPage)
                    {
                        if (g_CurrentSelection == 1)
                            fn_vChangeCurrentValue(1);
                    }
                    else if (g_CurrentMenu2DPage == g_ControlOptionPage)
                    {
                        fn_vChangeCurrentValue(1);
                    }
                    else if (g_CurrentMenu2DPage == g_AlbumPage)
                    {
                        fn_vPreviousSnapShot();
                    }

                    switch (aMenu2DPages[g_CurrentMenu2DPage].eTypePage)
                    {
                    case 15:
                        GLI_g_ScreenPos_DX -= 10.0f;
                        if (GLI_g_ScreenPos_DX < -100.0f)
                            GLI_g_ScreenPos_DX = -100.0f;
                        break;
                    case 21:
                    case 18:
                        fn_vPlaySoundInGameMenu2D(2);
                        g_CurrentSelection = 1;
                        break;
                    }
                }
                else if (IPT_fn_bIsJustValidated(g_st_3DOS_EntryActions.hEngineMenu_Right) == 1)
                {
                    if (g_CurrentMenu2DPage == g_SavePage || g_CurrentMenu2DPage == g_CinematicPage)
                    {
                        fn_vPlaySoundInGameMenu2D(2);
                        if (g_CurrentColForSelection < g_NbColForSelection - 1)
                            g_CurrentColForSelection = g_CurrentColForSelection + 1;
                        else
                            g_CurrentColForSelection = 0;
                        fn_vReinitSpriteScale();
                    }
                    else if (g_CurrentMenu2DPage == g_AudioOptionPage)
                    {
                        if (g_CurrentSelection == 3)
                            fn_vChangeCurrentValue(0);
                        else
                            fn_vIncreaseGrad();
                    }
                    else if (g_CurrentMenu2DPage == g_VideoOptionPage)
                    {
                        if (g_CurrentSelection == 1)
                            fn_vChangeCurrentValue(0);
                    }
                    else if (g_CurrentMenu2DPage == g_ControlOptionPage)
                    {
                        fn_vChangeCurrentValue(0);
                    }
                    else if (g_CurrentMenu2DPage == g_AlbumPage)
                    {
                        fn_vNextSnapShot();
                    }

                    switch (aMenu2DPages[g_CurrentMenu2DPage].eTypePage)
                    {
                    case 15:
                        GLI_g_ScreenPos_DX += 10.0f;
                        if (GLI_g_ScreenPos_DX > 150.0f)
                            GLI_g_ScreenPos_DX = 150.0f;
                        break;
                    case 21:
                    case 18:
                        fn_vPlaySoundInGameMenu2D(2);
                        g_CurrentSelection = 2;
                        break;
                    }
                }
                else if (IPT_fn_bIsJustValidated(g_st_3DOS_EntryActions.hEngineMenu_NextPage) == 1)
                {
                    if (!g_NotLeft)
                    {
                        fn_vPlaySoundInGameMenu2D(4);
                        g_GotoRight = 1;
                        g_CurrentActionMenu2D = 2;
                        if (g_CurrentMenu2DPage == 0)
                            g_NextPage = g_NbMenu2DPages - 1;
                        else
                            g_NextPage = g_CurrentMenu2DPage - 1;
                        if (g_NextPage > g_MaxIndCurrentEnv - 1 && g_NextPage < 9)
                        {
                            if (g_2DMenuID == 3)
                                g_NextPage = g_GamePage;
                            else
                                g_NextPage = g_MaxIndCurrentEnv - 1;
                        }
                        fn_vReinitGrayedEntries(g_NextPage);
                    }
                }
                else if (IPT_fn_bIsJustValidated(g_st_3DOS_EntryActions.hEngineMenu_PrevPage) == 1)
                {
                    if (!g_NotRight)
                    {
                        fn_vPlaySoundInGameMenu2D(4);
                        g_CurrentActionMenu2D = 2;
                        g_GotoRight = 0;
                        if (g_CurrentMenu2DPage == g_NbMenu2DPages - 1)
                        {
                            if (g_2DMenuID == 3)
                                g_NextPage = g_BonusPage;
                            else
                                g_NextPage = 0;
                        }
                        else
                        {
                            g_NextPage = g_CurrentMenu2DPage + 1;
                        }
                        if (g_NextPage > g_MaxIndCurrentEnv - 1 && g_NextPage < 9)
                        {
                            g_NextPage = 9;
                        }
                        fn_vReinitGrayedEntries(g_NextPage);
                    }
                }
                else if (IPT_fn_bIsJustValidated(g_st_3DOS_EntryActions.hEngineMenu_Up) == 1)
                {
                    if (g_CurrentMenu2DPage == g_LoadPage || g_CurrentMenu2DPage == g_ArcadePage || g_CurrentMenu2DPage == g_XTraPage)
                    {
                        unsigned int u32Sound2Play;

                        u32Sound2Play = 2;
                        if (g_CurrentSelection == 0)
                        {
                            if (aMenu2DPages[g_CurrentMenu2DPage].NbSelection == aMenu2DPages[g_CurrentMenu2DPage].NbEntry)
                            {
                                u32Sound2Play = 10;
                            }
                            else
                            {
                                if (aMenu2DPages[g_CurrentMenu2DPage].CurrentFirstEntry == 0)
                                {
                                    u32Sound2Play = 10;
                                }
                                else
                                {
                                    aMenu2DPages[g_CurrentMenu2DPage].CurrentFirstEntry--;
                                }
                            }
                        }
                        else
                        {
                            g_CurrentSelection--;
                        }
                        fn_vPlaySoundInGameMenu2D(u32Sound2Play);
                        if (aMenu2DPages[g_CurrentMenu2DPage].abGrayed[g_CurrentSelection] != 0)
                        {
                            fn_vPreviousSelectionNoWrap();
                        }
                    }
                    else if (g_CurrentMenu2DPage != g_PAL60Page3 && g_CurrentMenu2DPage != g_PScanPage3)
                    {
                        fn_vPreviousSelection();
                        if (g_CurrentMenu2DPage == g_SavePage || g_CurrentMenu2DPage == g_CinematicPage)
                        {
                            fn_vPlaySoundInGameMenu2D(2);
                            if (g_CurrentLineForSelection > 0)
                                g_CurrentLineForSelection = g_CurrentLineForSelection - 1;
                            else
                                g_CurrentLineForSelection = g_NbLineForSelection - 1;
                        }
                    }

                    switch (aMenu2DPages[g_CurrentMenu2DPage].eTypePage)
                    {
                    case 15:
                        GLI_g_ScreenPos_DY -= 2.0f;
                        if (GLI_g_ScreenPos_DY < -25.0f)
                            GLI_g_ScreenPos_DY = -25.0f;
                        break;
                    }
                }
                else if (IPT_fn_bIsJustValidated(g_st_3DOS_EntryActions.hEngineMenu_Down) == 1)
                {
                    if (g_CurrentMenu2DPage == g_LoadPage || g_CurrentMenu2DPage == g_ArcadePage || g_CurrentMenu2DPage == g_XTraPage)
                    {
                        unsigned int u32Sound2Play;

                        u32Sound2Play = 2;
                        if (g_CurrentSelection == aMenu2DPages[g_CurrentMenu2DPage].NbSelection - 1)
                        {
                            if (aMenu2DPages[g_CurrentMenu2DPage].NbSelection == aMenu2DPages[g_CurrentMenu2DPage].NbEntry)
                            {
                                u32Sound2Play = 10;
                            }
                            else
                            {
                                if (aMenu2DPages[g_CurrentMenu2DPage].CurrentFirstEntry !=
                                    aMenu2DPages[g_CurrentMenu2DPage].NbEntry - aMenu2DPages[g_CurrentMenu2DPage].NbSelection)
                                {
                                    aMenu2DPages[g_CurrentMenu2DPage].CurrentFirstEntry++;
                                }
                                else
                                {
                                    u32Sound2Play = 10;
                                }
                            }
                        }
                        else
                        {
                            g_CurrentSelection++;
                        }
                        fn_vPlaySoundInGameMenu2D(u32Sound2Play);
                        if (aMenu2DPages[g_CurrentMenu2DPage].abGrayed[g_CurrentSelection] != 0)
                        {
                            fn_vNextSelectionNoWrap();
                        }
                    }
                    else if (g_CurrentMenu2DPage != g_PAL60Page3 && g_CurrentMenu2DPage != g_PScanPage3)
                    {
                        fn_vNextSelection();
                        if (g_CurrentMenu2DPage == g_SavePage || g_CurrentMenu2DPage == g_CinematicPage)
                        {
                            fn_vPlaySoundInGameMenu2D(2);
                            if (g_CurrentLineForSelection < g_NbLineForSelection - 1)
                                g_CurrentLineForSelection = g_CurrentLineForSelection + 1;
                            else
                                g_CurrentLineForSelection = 0;
                        }
                    }

                    switch (aMenu2DPages[g_CurrentMenu2DPage].eTypePage)
                    {
                    case 15:
                        GLI_g_ScreenPos_DY += 2.0f;
                        if (GLI_g_ScreenPos_DY > 25.0f)
                            GLI_g_ScreenPos_DY = 25.0f;
                        break;
                    }
                }
                else if (IPT_fn_bIsJustValidated(g_st_3DOS_EntryActions.hEngineMenu_Enter) == 1)
                {
                    switch (aMenu2DPages[g_CurrentMenu2DPage].eTypePage)
                    {
                    case 10:
                        {
                            int lIndex = g_CurrentColForSelection + g_NbColForSelection * g_CurrentLineForSelection;
                            if (lIndex < g_NbCinematicOpen)
                            {
                                if (!g_ExitForbidden)
                                {
                                    g_CurrentActionMenu2D = 7;
                                    g_szAreYouSureQuestion = (int)FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[75].hText);
                                    SetAreYouSureValue(0);
                                }
                                else
                                {
                                    VID_fn_vNextVideoToPlay((char*)g_aCinematicName[lIndex], 1, 0);
                                    VID_fn_vPlayVideoAfterLevel();
                                    CloseInGameMenu2D();
                                    GAM_fn_vAskToChangeLevel(g_szLevelForBonusMenu, 0);
                                }
                            }
                        }
                        break;
                    case 22:
                        ReturnFromSubMenu();
                        break;
                    case 9:
                        {
                            unsigned int lIndex = g_CurrentSelection + aMenu2DPages[g_CurrentMenu2DPage].CurrentFirstEntry;
                            if (lIndex < g_NbArcadeOpen)
                            {
                                if (!g_ExitForbidden)
                                {
                                    g_CurrentActionMenu2D = 7;
                                    g_szAreYouSureQuestion = (int)FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[74].hText);
                                    SetAreYouSureValue(0);
                                }
                                else
                                {
                                    char* szLevelName = (char*)g_aBonusMapName[lIndex];
                                    CloseInGameMenu2D();
                                    GAM_fn_vAskToChangeLevel(szLevelName, 0);
                                }
                            }
                        }
                        break;
                    case 11:
                        {
                            unsigned int lIndex = g_CurrentSelection + aMenu2DPages[g_CurrentMenu2DPage].CurrentFirstEntry;
                            if (lIndex < g_NbArcadeOpen)
                            {
                                if (!g_ExitForbidden)
                                {
                                    g_CurrentActionMenu2D = 7;
                                    g_szAreYouSureQuestion = (int)FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[76].hText);
                                    SetAreYouSureValue(0);
                                }
                                else
                                {
                                    VID_fn_vNextVideoToPlay((char*)g_aXtraVideoName[lIndex], 1, 0);
                                    VID_fn_vPlayVideoAfterLevel();
                                    CloseInGameMenu2D();
                                    GAM_fn_vAskToChangeLevel(g_szLevelForBonusMenu, 0);
                                }
                            }
                        }
                        break;
                    case 2:
                        g_EndRevisit = 0;
                        if (g_CurrentMenu2DPage == g_MaxIndCurrentEnv - 1)
                        {
                            if (g_EndOfGameIsDone)
                            {
                                g_szAreYouSureQuestion = (int)FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[78].hText);
                                g_CurrentActionMenu2D = 7;
                                SetAreYouSureValue(0);
                            }
                            else if (g_RevisitMode)
                            {
                                g_EndRevisit = 1;
                                g_szAreYouSureQuestion = (int)FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[79].hText);
                                g_CurrentActionMenu2D = 7;
                                SetAreYouSureValue(0);
                            }
                        }
                        else
                        {
                            g_szAreYouSureQuestion = (int)FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[78].hText);
                            g_CurrentActionMenu2D = 7;
                            SetAreYouSureValue(0);
                        }
                        break;
                    case 1:
                        if (g_2DMenuID == 1)
                        {
                            SAV2_fn_bReadAllFromDisk(g_aFileEntryArray[g_CurrentSelection + aMenu2DPages[g_CurrentMenu2DPage].CurrentFirstEntry].Name, 1);
                            g_LoadingGame = 1;
                        }
                        else
                        {
                            g_CurrentActionMenu2D = 7;
                            g_szAreYouSureQuestion = (int)FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[77].hText);
                            SetAreYouSureValue(0);
                        }
                        fn_vPlaySoundInGameMenu2D(3);
                        break;
                    case 3:
                        switch (g_CurrentSelection)
                        {
                        case 0:
#if R3_VERSION != R3_EU
                            if (g_CurrentLanguage == 2)
                            {
                                strcpy(aMenu2DPages[g_OptionsPage].aText[0], "Opciones del control");
                                strcpy(aMenu2DPages[g_ControlOptionPage].Title, "Opciones del control");
                            }
#endif
                            fn_vGotoSubMenu(g_OptionsPage);
                            break;
                        case 1:
                            PS2MC_vClearFlag(6);
                            PS2MC_g_NbFilesFound = 0;
                            PS2MC_fn_vGetMemoryCardFileHeaders(g_aFileEntryArray, 100, &PS2MC_g_NbFilesFound, 0);
                            aMenu2DPages[g_LoadPage].NbSelection = 0;
                            aMenu2DPages[g_LoadPage].NbEntry = 0;
                            aMenu2DPages[g_LoadPage].CurrentFirstEntry = 0;
                            fn_vGotoSubMenu(g_LoadPage);
                            break;
                        case 2:
                            g_CurrentColForSelection = 6;
                            g_CurrentLineForSelection = 4;
                            g_NbColForSelection = 10;
                            g_NbLineForSelection = 5;
                            g_NbCharForSaveName = 5;
                            g_CurrentSelectedCharNumber = 0;
                            PS2MC_vClearFlag(0);
                            PS2MC_vClearFlag(5);
                            fn_vGotoSubMenu(g_SavePage);
                            {
                                unsigned int i;
                                for (i = 0; i < 10; i++)
                                    g_CurrentNameForSavePage[i] = 0;
                            }
                            strcpy(g_CurrentNameForSavePage, g_CurrentSaveName);
                            g_CurrentSelectedCharNumber = strlen(g_CurrentNameForSavePage);
                            if (g_CurrentSelectedCharNumber == g_NbCharForSaveName)
                                g_CurrentSelectedCharNumber--;
                            break;
                        case 3:
                            g_CurrentActionMenu2D = 7;
                            g_szAreYouSureQuestion = (int)FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[80].hText);
                            SetAreYouSureValue(0);
                            break;
                        }
                        break;
                    case 4:
                        switch (g_CurrentSelection)
                        {
                        case 0:
                            aMenu2DPages[g_ControlOptionPage].aValue[0] = MENU_g_bInversionVert;
                            aMenu2DPages[g_ControlOptionPage].aValue[1] = MENU_g_bInversionHor;
                            aMenu2DPages[g_ControlOptionPage].aValue[2] = MENU_g_bVibration;
                            MENU_g_bInversionVertSaved = MENU_g_bInversionVert;
                            MENU_g_bInversionHorSaved = MENU_g_bInversionHor;
                            MENU_g_bVibrationSaved = MENU_g_bVibration;
                            fn_vGotoSubMenu(g_ControlOptionPage);
                            break;
                        case 1:
                            g_aNbGradOn[0] = (g_stGameOptions.s32VolumeMusic + 6) * 10 / 127;
                            g_aNbGradOn[1] = (g_stGameOptions.s32VolumeSound + 6) * 10 / 127;
                            g_aNbGradOn[2] = (g_stGameOptions.s32VolumeVoice + 6) * 10 / 127;
                            aMenu2DPages[g_AudioOptionPage].aValue[3] = SND_fn_bGetStereoSound();
                            g_aNbGradOnSaved[0] = g_aNbGradOn[0];
                            g_aNbGradOnSaved[1] = g_aNbGradOn[1];
                            g_aNbGradOnSaved[2] = g_aNbGradOn[2];
                            gStereoMode_Saved = SND_fn_bGetStereoSound();
                            fn_vGotoSubMenu(g_AudioOptionPage);
                            break;
                        case 2:
                            aMenu2DPages[g_VideoOptionPage].aValue[1] = GLI_g_bWideScreenMode;
                            fn_vGotoSubMenu(g_VideoOptionPage);
                            break;
                        }
                        break;
                    case 8:
                        switch (g_CurrentSelection)
                        {
                        case 0:
                            fn_vGotoSubMenu(g_ArcadePage);
                            aMenu2DPages[g_ArcadePage].CurrentFirstEntry = 0;
                            break;
                        case 1:
                            fn_vGotoSubMenu(g_CinematicPage);
                            g_CurrentColForSelection = 0;
                            g_CurrentLineForSelection = 0;
                            g_NbColForSelection = 3;
                            g_NbLineForSelection = 3;
                            break;
                        case 2:
                            fn_vGotoSubMenu(g_XTraPage);
                            aMenu2DPages[g_XTraPage].CurrentFirstEntry = 0;
                            break;
                        case 3:
                            fn_vGotoSubMenu(g_HallOfFamePage);
                            break;
                        }
                        break;
                    case 0:
                        if (g_CurrentLineForSelection < g_NbLineForSelection - 1)
                        {
                            fn_vPlaySoundInGameMenu2D(3);
                            fn_vChangeCurrentSelectedChar();
                        }
                        else
                        {
                            if (g_2DMenuID == 0 || g_2DMenuID == 1)
                            {
                                strcpy(g_CurrentSaveName, g_CurrentNameForSavePage);
                                if (strlen(g_CurrentSaveName) != 0)
                                {
                                    fn_vPlaySoundInGameMenu2D(3);
                                    if (g_2DMenuID == 1)
                                    {
                                        fn_uiGetSomeBytes(g_aForKeyAlgo, 4, 0);
                                        strcpy(g_stEngineStructure.szLevelName, (char*)g_aMapName[1]);
                                        strcpy(SAV2_g_LevelNameToSave, (char*)g_aMapName[1]);
                                        g_IsSaveOK = 1;
                                    }
                                    {
                                        unsigned int ulGlobalScore;
                                        unsigned int ulEnvScore;

                                        fn_vR3InlineRecomputeGlobalScore();
                                        ulGlobalScore = M2D_fn_ulGetEnvScore(0);
                                        ulEnvScore = M2D_fn_ulGetEnvScore(g_IndCurrentEnv);
                                        M2D_fn_vSetEnvScore(0, g_GlobalScoreAtBeginingOfLevel);
                                        M2D_fn_vSetEnvScore(g_IndCurrentEnv, g_CurrentEnvScoreAtBeginingOfLevel);
                                        fn_vR3InlineRecomputeGlobalScore();
                                        SAV2_fn_bSaveAllOnDisk(g_CurrentSaveName);
                                        M2D_fn_vSetEnvScore(0, ulGlobalScore);
                                        M2D_fn_vSetEnvScore(g_IndCurrentEnv, ulEnvScore);
                                        fn_vR3InlineRecomputeGlobalScore();
                                    }
                                    g_CurrentActionMenu2D = 1;
                                }
                                else
                                {
                                    fn_vPlaySoundInGameMenu2D(10);
                                }
                            }
                            else if (g_2DMenuID == 2)
                            {
                                if (strlen(g_CurrentNameForSavePage) != 0)
                                {
                                    fn_vPlaySoundInGameMenu2D(3);
                                    GLI_vSavePicture(g_CurrentNameForSavePage);
                                    g_CurrentActionMenu2D = 1;
                                }
                                else
                                {
                                    fn_vPlaySoundInGameMenu2D(10);
                                }
                            }
                        }
                        break;
                    case 5:
                    case 6:
                        ReturnFromSubMenu();
                        break;
                    case 7:
                        switch (g_CurrentSelection)
                        {
                        case 0:
                            GLI_g_ScreenPos_DX_Saved = GLI_g_ScreenPos_DX;
                            GLI_g_ScreenPos_DY_Saved = GLI_g_ScreenPos_DY;
                            fn_vGotoSubMenu(g_CenterScreenPage);
                            break;
                        case 1:
                            break;
#if R3_VERSION == R3_EU
                        case 2:
                            g_PreviousVideoMode = GLI_g_50_or_60_HzMode;
                            if (g_PreviousVideoMode == 60 || g_PreviousVideoMode == 70)
                            {
                                fn_vPlaySoundInGameMenu2D(3);
                                GLI_fn_vSwitchTo50Hz();
                                strcpy(aMenu2DPages[g_VideoOptionPage].aText[2], FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[90].hText));
                                strcpy(aMenu2DPages[g_VideoOptionPage].aText[3], FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[88].hText));
                            }
                            else
                            {
                                fn_vGotoSubMenu(g_PAL60Page1);
                            }
                            break;
                        case 3:
                            g_PreviousVideoMode = GLI_g_50_or_60_HzMode;
                            if (g_PreviousVideoMode == 70)
                            {
                                fn_vPlaySoundInGameMenu2D(3);
                                GLI_fn_vSwitchTo50Hz();
                                strcpy(aMenu2DPages[g_VideoOptionPage].aText[2], FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[90].hText));
                                strcpy(aMenu2DPages[g_VideoOptionPage].aText[3], FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[88].hText));
                            }
                            else
                            {
                                fn_vGotoSubMenu(g_PScanPage1);
                            }
                            break;
#else
                        case 2:
                            g_PreviousVideoMode = GLI_g_50_or_60_HzMode;
                            if (g_PreviousVideoMode == 70)
                            {
                                fn_vPlaySoundInGameMenu2D(3);
                                GLI_fn_vSwitchTo60Hz();
                                strcpy(aMenu2DPages[g_VideoOptionPage].aText[2], FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[97].hText));
                            }
                            else
                            {
                                fn_vGotoSubMenu(g_PScanPage1);
                            }
                            break;
#endif
                        }
                        break;
                    case 15:
                        ReturnFromSubMenu();
                        break;
                    case 14:
                        switch (g_CurrentSelection)
                        {
                        case 0:
                            PS2MC_vClearFlag(0);
                            PS2MC_vClearFlag(5);
                            g_CurrentColForSelection = 0;
                            g_NbColForSelection = 10;
                            g_CurrentLineForSelection = 0;
                            g_NbLineForSelection = 5;
                            g_CurrentSelectedCharNumber = 0;
                            {
                                unsigned int i;
                                for (i = 0; i < 10; i++)
                                    g_CurrentNameForSavePage[i] = 0;
                            }
                            g_CurrentSelectedCharNumber = 0;
                            PS2MC_vClearFlag(0);
                            PS2MC_vClearFlag(5);
                            fn_vGotoSubMenu(g_SavePage);
                            break;
                        case 1:
                            PS2MC_vClearFlag(6);
                            PS2MC_g_NbFilesFound = 0;
                            PS2MC_fn_vGetMemoryCardFileHeaders(g_aFileEntryArray, 100, &PS2MC_g_NbFilesFound, 0);
                            aMenu2DPages[g_LoadPage].NbSelection = 0;
                            aMenu2DPages[g_LoadPage].NbEntry = 0;
                            aMenu2DPages[g_LoadPage].CurrentFirstEntry = 0;
                            fn_vGotoSubMenu(g_LoadPage);
                            break;
                        case 2:
#if R3_VERSION != R3_EU
                            if (g_CurrentLanguage == 2)
                            {
                                strcpy(aMenu2DPages[g_OptionsPage].aText[0], "Opciones del control");
                                strcpy(aMenu2DPages[g_ControlOptionPage].Title, "Opciones del control");
                            }
#endif
                            fn_vGotoSubMenu(g_OptionsPage);
                            break;
                        case 3:
                            PS2MC_g_NbFilesFound = 0;
                            g_AlbumHadMemoryCardAtInit = PS2MC_GetCurrentMemoryCardStatus();
                            PS2MC_fn_vGetMemoryCardScreenShotsHeaders(g_aFileEntryArray, 100, &PS2MC_g_NbFilesFound);
                            aMenu2DPages[g_AlbumPage].NbSelection = 0;
                            aMenu2DPages[g_AlbumPage].NbEntry = 0;
                            aMenu2DPages[g_AlbumPage].CurrentFirstEntry = 0;
                            g_stAlbum.lSnapID = 0;
                            g_bAlbumInitialized = 0;
                            g_stAlbum.lSnapID2 = 0;
                            fn_vGotoSubMenu(g_AlbumPage);
                            break;
                        }
                        break;
                    default:
                        fn_vManageValidatePalAndProgressiveVideoPage();
                        break;
                    }
                }
                else if (IPT_fn_bIsJustValidated(g_st_3DOS_EntryActions.hEngineMenu_CloseSubMenu) == 1)
                {
                    if (g_CurrentMenu2DPage == g_ControlOptionPage)
                    {
                        MENU_g_bInversionVert = MENU_g_bInversionVertSaved;
                        MENU_g_bInversionHor = MENU_g_bInversionHorSaved;
                        MENU_g_bVibration = MENU_g_bVibrationSaved;
                        if (MENU_g_bVibration)
                        {
                            if (g_MenuVibrationEffect != -1)
                            {
                                IPT_fn_vStopFFBEffect(g_stEngineStructure.stEngineTimer.ulCurrentTimerCount, 0, g_MenuVibrationEffect);
                                g_MenuVibrationEffect = -1;
                            }
                            IPT_fn_vResumeAllConstantFFBEffectForAllDevices(g_stEngineStructure.stEngineTimer.ulCurrentTimerCount);
                        }
                        else
                        {
                            if (g_MenuVibrationEffect != -1)
                            {
                                IPT_fn_vStopFFBEffect(g_stEngineStructure.stEngineTimer.ulCurrentTimerCount, 0, g_MenuVibrationEffect);
                                g_MenuVibrationEffect = -1;
                            }
                            IPT_fn_vPauseAllConstantFFBEffectForAllDevices(g_stEngineStructure.stEngineTimer.ulCurrentTimerCount);
                        }
                    }
                    if (g_CurrentMenu2DPage == g_AudioOptionPage)
                    {
                        g_aNbGradOn[0] = g_aNbGradOnSaved[0];
                        g_aNbGradOn[1] = g_aNbGradOnSaved[1];
                        g_aNbGradOn[2] = g_aNbGradOnSaved[2];
                        aMenu2DPages[g_AudioOptionPage].aValue[3] = SND_fn_bGetStereoSound();
                        fn_vSetStereoGameMenu2D(gStereoMode_Saved);
                        GAM_fn_vSetVolumeMusic(g_aNbGradOn[0] * 127 / 10);
                        GAM_fn_vSetVolumeSound(g_aNbGradOn[1] * 127 / 10);
                        GAM_fn_vSetVolumeMenu(g_aNbGradOn[1] * 127 / 10);
                        GAM_fn_vSetVolumeAmbiance(g_aNbGradOn[1] * 127 / 10);
                        GAM_fn_vSetVolumeVoice(g_aNbGradOn[2] * 127 / 10);
                    }
                    switch (aMenu2DPages[g_CurrentMenu2DPage].eTypePage)
                    {
                    case 15:
                        GLI_g_ScreenPos_DX = GLI_g_ScreenPos_DX_Saved;
                        GLI_g_ScreenPos_DY = GLI_g_ScreenPos_DY_Saved;
                        break;
                    }
                    if (g_CurrentMenu2DPage != g_PAL60Page2 && g_CurrentMenu2DPage != g_PScanPage2)
                    {
                        ReturnFromSubMenu();
                    }
                }
                fn_vManagePalAndProgressiveVideoPage();
            }
        }
    }
}
#pragma pop

void fn_vDisplayScrollTextMenu2D(float X, float Y, float W, char* szText, unsigned int ulTextColor)
{
    char szTmp[30];
    int N;
    float fL;
    float fH;

    TXT_vAfficheSimpleWithColor(g_p_stVpt, szText + g_NumFirstCharForScroll, X - g_OffsetXForScroll, Y, 0.0f, ulTextColor);

    g_OffsetXForScroll = g_OffsetXForScroll + g_OffsetStepForScroll;

    if (g_OffsetXForScroll <= 20.0f)
    {
        return;
    }

    N = 0;
    while (szText[g_NumFirstCharForScroll + N] == '\\')
    {
        N++;
        if (szText[g_NumFirstCharForScroll + N] == 'f')
        {
            N++;
            while (szText[g_NumFirstCharForScroll + N] != ':')
            {
                N++;
            }
            N++;
        }
        else if (szText[g_NumFirstCharForScroll + N] == 'c')
        {
            N++;
            while (szText[g_NumFirstCharForScroll + N] != ':')
            {
                N++;
            }
            N++;
            while (szText[g_NumFirstCharForScroll + N] != ':')
            {
                N++;
            }
            N++;
            while (szText[g_NumFirstCharForScroll + N] != ':')
            {
                N++;
            }
            N++;
        }
    }

    strncpy(szTmp, szText + g_NumFirstCharForScroll, N + 1);
    *(char*)((int)szTmp + (N + 1)) = 0;

    TXT_fn_fComputePixelLengthOfString(szTmp, &fL, &fH);

    fL = 100.0f * (fL / (float)g_p_stVpt->dwWidth);
    fH = 100.0f * (fH / (float)g_p_stVpt->dwHeight);

    g_OffsetXForScroll = g_OffsetXForScroll - 10.0f * fL;
    g_NumFirstCharForScroll += N + 1;

    if (g_NumFirstCharForScroll > strlen(szText))
    {
        g_NumFirstCharForScroll = 0;
        g_OffsetXForScroll = -W;
    }
}
