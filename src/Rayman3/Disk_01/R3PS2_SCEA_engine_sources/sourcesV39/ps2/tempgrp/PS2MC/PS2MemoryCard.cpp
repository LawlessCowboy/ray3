/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\tempgrp\PS2MC\PS2MemoryCard.cpp */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>
#include "r3/Version.h"
/* The whole unit builds at optimization_level 4: at level 3 the inlined
 * PS2MC_vFillTestPattern loop in C_PS2MC_Manager::ManageLoadGame takes
 * li at,0xa515 where retail uses li v0,0xa515; addu a0,s0,v0. All 42
 * functions match at level 4. */
#pragma optimization_level 4
extern "C" int printf(const char*, ...);
extern "C" void fn_vInterruptMenu2D(int bPauseMenu);
extern "C" void fn_vPauseFromMemoryCard(void);
extern "C" void fn_vUnpauseFromMemoryCard(void);
extern "C" char* strcpy(char*, const char*);
extern "C" char* Strcat(char*, char*);
extern "C" int strcmp(const char*, const char*);
extern "C" void* memset(void*, int, size_t);
extern "C" void* memcpy(void*, const void*, size_t);
extern "C" int sprintf(char*, const char*, ...);
extern "C" void SVG_fn_szAsciiToSJIS(char*, unsigned short, char*, unsigned short*);

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct sceMcIconSys sceMcIconSys;
typedef struct _SceeMemCardStatus _SceeMemCardStatus;
typedef struct sceMcStDateTime sceMcStDateTime;
typedef struct sceMcTblGetDir sceMcTblGetDir;
typedef struct C_PS2MC_Manager C_PS2MC_Manager;
typedef struct MC_tdstFileEntry MC_tdstFileEntry;
typedef struct PS2MC_tdstIconDescription PS2MC_tdstIconDescription;
typedef struct PS2MC_tdstIcon_ PS2MC_tdstIcon_;
typedef struct PS2MC_tdstIconVertex_ PS2MC_tdstIconVertex_;
typedef struct PS2MC_tdstIconAnimSection_ PS2MC_tdstIconAnimSection_;
typedef struct sceCdCLOCK sceCdCLOCK;
typedef struct _SceeMemCardFunctionResult _SceeMemCardFunctionResult;

#pragma enumsalwaysint off
typedef enum ESceeMemCardState {
    EMEMCARD_STATE_NULL = 255,
    EMEMCARD_STATE_IDLE = 0,
    EMEMCARD_STATE_ENTERING_STATE = 1,
    EMEMCARD_STATE_FORMAT = 2,
    EMEMCARD_STATE_FIND_DIR = 3,
    EMEMCARD_STATE_CREATE_DIR = 4,
    EMEMCARD_STATE_GET_NUM_FILES_IN_DIR = 5,
    EMEMCARD_STATE_GET_DIR_LIST = 6,
    EMEMCARD_STATE_FIND_FILE = 7,
    EMEMCARD_STATE_LOAD_FILE = 8,
    EMEMCARD_STATE_SAVE_FILE = 9,
    EMEMCARD_STATE_NUM_STATES = 10,
} ESceeMemCardState;
#pragma enumsalwaysint reset

typedef enum PS2MC_tdstState {
    STATE_DO_NOTHING = 0,
    STATE_ENTERING_IDLE = 1,
    STATE_IDLE = 2,
    STATE_WARNING = 3,
    STATE_MANAGE_CHECK_ONE_DIRECTORY = 4,
    STATE_BOOT_CHECK = 5,
    STATE_SAVE_ARE_YOU_SURE = 6,
    STATE_SAVE_GAME = 7,
    STATE_AUTO_SAVE_GAME = 8,
    STATE_MANAGE_FORMATTING = 9,
    STATE_GET_SAVED_GAMES_ENTRIES = 10,
    STATE_GET_SCREENSHOTS_ENTRIES = 11,
    STATE_SAVE_SCREENSHOT = 12,
    STATE_PROMPT_LAST_ERROR = 13,
    STATE_LOAD_GAME = 14,
    STATE_LOAD_SCREENSHOT = 15,
    STATE_END = 16,
} PS2MC_tdstState;

typedef enum PS2MC_tdeMessageID {
    MC_eFullMCForSavedGame = 0,
    MC_eFullMCForPhotos = 1,
    MC_eFullMCCancelSave = 2,
    MC_eFullMCWithSG = 3,
    MC_eFullMCForPhotosWithPhotos = 4,
    MC_eFullMCForPhotosCancelSave = 5,
    MC_eNoMC = 6,
    MC_eNoGameInMC = 7,
    MC_eUnformatted = 8,
    MC_eFormatting = 9,
    MC_eErrorWhileFormatting = 10,
    MC_eSavingGame = 11,
    MC_eAutoSaveFailed = 12,
    MC_eAutoSaving = 13,
    MC_eNoMCAtBoot = 14,
    MC_eNoMCAtBootScreenShots = 15,
    MC_eNoMCForSave = 16,
    MC_eNoMCForPhotos = 17,
    MC_eCancelSave = 18,
    MC_eCancelSaveYesNo = 19,
    MC_eErrorWhileSaving = 20,
    MC_eErrorWhileSavingMCRemoved = 21,
    MC_eAutoSaveExplanation = 22,
    MC_eRemovedMC_AutoSaveDisabled = 23,
    MC_eChangedMC_AutoSaveDisabled = 24,
    MC_eOverwriteWarning = 25,
    MC_eOverwriteWarningPhotos = 26,
    MC_eCorruptedFile = 27,
    MC_eLoadingData = 28,
    MC_eErrorWhileLoading = 29,
    MC_eErrorWhileLoadingBecauseMCRemoved = 30,
    MC_eErrorWhileLoadingBecauseMCRemovedForPhotos = 31,
    MC_eLoadingAreYouSure = 32,
    MC_eAutoSavingIconOnly = 33,
    MC_eAccessingMemoryCard = 34,
    MC_eAreYouSureFormat = 35,
    MC_eAreYouSureSave = 36,
    MC_eAreYouSureSaveNo = 37,
    MC_eSaveOk = 38,
    MC_eLoadOk = 39,
    MC_eEndMessage = 40,
} PS2MC_tdeMessageID;

typedef enum PS2MC_tdstFunctionFlags {
    FFlag_Save = 0,
    FFlag_AutoSave = 1,
    FFlag_GetSavedGamesHeaders = 2,
    FFlag_GetScreenShotsHeaders = 3,
    FFlag_BootCheck = 4,
    FFlag_SaveScreenShot = 5,
    FFlag_LoadGame = 6,
    FFlag_LoadScreenShot = 7,
    FFlag_End = 8,
} PS2MC_tdstFunctionFlags;

#pragma enumsalwaysint off
typedef enum ESceeResult {
    E_FAIL = 0,
    E_SUCCESS = 1,
    E_INDETERMINATE = -1,
} ESceeResult;
#pragma enumsalwaysint reset

struct sceMcIconSys {
    unsigned char Head[4]; /* +0x0 */
    unsigned short Reserv1; /* +0x4 */
    unsigned short OffsLF; /* +0x6 */
    unsigned int Reserv2; /* +0x8 */
    unsigned int TransRate; /* +0xc */
    int BgColor[4][4]; /* +0x10 */
    float LightDir[3][4]; /* +0x50 */
    float LightColor[3][4]; /* +0x80 */
    float Ambient[4]; /* +0xb0 */
    unsigned char TitleName[68]; /* +0xc0 */
    unsigned char FnameView[64]; /* +0x104 */
    unsigned char FnameCopy[64]; /* +0x144 */
    unsigned char FnameDel[64]; /* +0x184 */
    unsigned char Reserve3[512]; /* +0x1c4 */
};

struct _SceeMemCardStatus {
    int type; /* +0x0 */
    int numFreeClusters; /* +0x4 */
    int formatStatus; /* +0x8 */
};

struct sceMcStDateTime {
    unsigned char Resv2; /* +0x0 */
    unsigned char Sec; /* +0x1 */
    unsigned char Min; /* +0x2 */
    unsigned char Hour; /* +0x3 */
    unsigned char Day; /* +0x4 */
    unsigned char Month; /* +0x5 */
    unsigned short Year; /* +0x6 */
};

struct sceMcTblGetDir {
    sceMcStDateTime _Create; /* +0x0 */
    sceMcStDateTime _Modify; /* +0x8 */
    unsigned int FileSizeByte; /* +0x10 */
    unsigned short AttrFile; /* +0x14 */
    unsigned short Reserve1; /* +0x16 */
    unsigned int Reserve2; /* +0x18 */
    unsigned int PdaAplNo; /* +0x1c */
    unsigned char EntryName[32]; /* +0x20 */
};

struct C_PS2MC_Manager {
    int m_bActivated; /* +0x0 */
    int m_bPromptIsOn; /* +0x4 */
    unsigned char m_uiState; /* +0x8 */
    unsigned char m_uiNextState; /* +0x9 */
    unsigned char m_uiIdleState; /* +0xa */
    unsigned int m_uiSubState; /* +0xc */
    unsigned char m_uiCurrentSavingProcedure; /* +0x10 */
    unsigned int m_bAutoSaveEnabled; /* +0x14 */
    unsigned int m_bMCChanged; /* +0x18 */
    unsigned int m_bMCChangedSinceLastSave; /* +0x1c */
    unsigned int m_bMemoryCardWasRemovedWhilePromptWasOff; /* +0x20 */
    unsigned int m_bNeedToWarnUserAboutAutoSaveDisabled; /* +0x24 */
    int m_bNeedToCheckAndWarnForMCFull; /* +0x28 */
    unsigned int m_Flags[8]; /* +0x2c */
    int m_dirFound; /* +0x4c */
    int m_IPausedTheEngine; /* +0x50 */
    int m_bWillHaveToRestoreMenu2D; /* +0x54 */
    int m_bAutoSaveWasntEvenTried; /* +0x58 */
    sceMcIconSys m_iconSys; /* +0x5c */
    unsigned int m_uiPort; /* +0x420 */
    unsigned int m_uiSlot; /* +0x424 */
    unsigned int m_pUserIconFile[8278]; /* +0x428 */
    unsigned int m_RequiredGameDataSize; /* +0x8580 */
    unsigned int m_RequiredPhotoSize; /* +0x8584 */
    unsigned int m_bCurrentlyWarningAboutMCRemoval; /* +0x8588 */
    unsigned char m_uiCheckDirReturnState; /* +0x858c */
    unsigned int m_uiCheckDirReturnSubState; /* +0x8590 */
    unsigned char m_uiCheckDirReturnStateError; /* +0x8594 */
    unsigned int m_uiCheckDirReturnSubStateError; /* +0x8598 */
    int m_uiCheckDirReturnedSize; /* +0x859c */
    char m_aFullFileName[64]; /* +0x85a0 */
    char m_aDirExtension[64]; /* +0x85e0 */
    char m_aFilePrefix[64]; /* +0x8620 */
    char m_aGameName[64]; /* +0x8660 */
    int m_pDataToSave; /* +0x86a0 */
    ESceeMemCardState m_MemoryCardModuleMode; /* +0x86a4 */
    _SceeMemCardStatus m_MemoryCardInternalStatus; /* +0x86a8 */
    _SceeMemCardStatus m_PreviousMemoryCardInternalStatus; /* +0x86b4 */
    MC_tdstFileEntry* m_pCurrentFileEntryArray; /* +0x86c0 */
    unsigned int m_uiCurrentNbEntriesInArray; /* +0x86c4 */
    int m_iTotalNumberOfFilesInMC; /* +0x86c8 */
    unsigned int m_uiNextEntry; /* +0x86cc */
    int m_p_uiNbFilesFound; /* +0x86d0 */
    unsigned char _extractor_padding_00[44]; /* implicitly added by extractor; +0x86d4..0x86ff */
    sceMcTblGetDir m_pDirInfo[120]; /* +0x8700 */
    int m_FastGetSavedGamesHeaders; /* +0xa500 */
    int m_bPreBootCheckWasDone; /* +0xa504 */
    int m_bPreBootCheckHadNoMC; /* +0xa508 */
    unsigned int m_ulCheckSum; /* +0xa50c */
    unsigned int m_uiBC_CurrentIndex; /* +0xa510 */
    unsigned char m_AutoSaveErrorMessage; /* PS2MC_tdeMessageID stored in one byte (next member at +0xa515); +0xa514 */
    unsigned char m_pLoadSaveBuffer[990]; /* +0xa515 */
    int m_pScreenShotLoadBuffer; /* +0xa8f4 */
    int m_bFirstBootCheckHasBeenDone; /* +0xa8f8 */
    unsigned char _extractor_padding_01[4]; /* tail padding: new allocates 0xa900 bytes; +0xa8fc..0xa8ff */
    C_PS2MC_Manager();
    void AutoSaveGame(char* _pData, char* _pFileName);
    void SaveGame(char* _pData, char* _pFileName);
    void CalculateCheckSum(char* pDataOrg, unsigned int ulSize);
    void ManageSaveScreenShot(void);
    void ManageLoadScreenShot(void);
    void ManageLoadGame(void);
    void ManageSaveGame(void);
    void ManageAreYouSureBeforeSave(void);
    void ManageAutoSaveGame(void);
    void ManageFormatting(void);
    void ManageBootCheck(void);
    void ManagePreBootCheck(void);
    void ManageGetScreenshotsEntries(void);
    void ManageGetSavedGamesEntries(void);
    void ManageCheckOneDirectory(void);
    void UpdateStatus(void);
    void CreateIconFile(void);
    void FillIconSys(char* _szTitleName, char bPhoto);
    unsigned int Init(unsigned int _Port, unsigned int _Slot);
};

struct MC_tdstFileEntry {
    unsigned int Reserved_Key; /* +0x0 */
    unsigned int Reserved_Key2; /* +0x4 */
    char Name[8]; /* +0x8 */
    char DateTime[26]; /* +0x10 */
    unsigned int ulScore; /* +0x2c */
    unsigned int ulNbCage; /* +0x30 */
};

struct PS2MC_tdstIconDescription {
    char* szFileNameRead; /* +0x0 */
    char* szFileNameSave; /* +0x4 */
    unsigned int u32Size; /* +0x8 */
    int pData; /* +0xc */
};

struct PS2MC_tdstIcon_ {
    unsigned int uiVersion; /* +0x0 */
    unsigned int uiNBSP; /* +0x4 */
    unsigned int uiAttributes; /* +0x8 */
    float fBackFaceThreshold; /* +0xc */
    unsigned int nbVtx; /* +0x10 */
};

struct PS2MC_tdstIconVertex_ {
    short Pos[4]; /* +0x0 */
    short Normal[4]; /* +0x8 */
    short ST[2]; /* +0x10 */
    unsigned int Color; /* +0x14 */
};

struct PS2MC_tdstIconAnimSection_ {
    unsigned int uiNBSeq; /* +0x0 */
    unsigned int uiNbFrame; /* +0x4 */
    float fSpeed; /* +0x8 */
    unsigned int uiPlayOffset; /* +0xc */
    unsigned int uiNbKSP; /* +0x10 */
    unsigned int uiKSPID; /* +0x14 */
    unsigned int uiNBKF; /* +0x18 */
    unsigned int uiKEYS[2]; /* +0x1c */
};

struct sceCdCLOCK {
    unsigned char stat; /* +0x0 */
    unsigned char second; /* +0x1 */
    unsigned char minute; /* +0x2 */
    unsigned char hour; /* +0x3 */
    unsigned char pad; /* +0x4 */
    unsigned char day; /* +0x5 */
    unsigned char month; /* +0x6 */
    unsigned char year; /* +0x7 */
};

struct _SceeMemCardFunctionResult {
    signed char success; /* +0x0 - the retail loads this status with 'lb', so the
                            field is a single signed byte (ESceeResult) */
    int subState; /* +0x4 */
    int libMCErrorCode; /* +0x8 */
};

int g_EngineHasBeenPausedBecauseOfMC;
int g_GameHasNotStartedTheFirstBootCheck = 1;
PS2MC_tdstIconDescription PS2MC_g_IconDesc[3] = {
    { "host:view.icn", "view.ico", 0, 0 },
    { "host:copy.icn", "copy.ico", 0, 0 },
    { "host:delete.icn", "delete.ico", 0, 0 },
};
static int PS2MC_g_Manager;
static sceMcTblGetDir PS2MC_fileListTable[20];
unsigned int g_UserWarnedAboutAutoSave;
unsigned int GLI_g_ChristianSlaterMode;

/* Shared text-entry layout recovered in TXT/DisplayText.c. */
struct _JFFTXT_ {
    int pString;
    float a3_Pos[3];
    float xTempSize;
    unsigned int ulColor;
    unsigned char ucTransparency;
    unsigned char bFrozenDisplay;
    unsigned char bOther;
    int EffectParameter;
    unsigned char ucForcedColor;
    unsigned char DestinationViewport;
    unsigned char ucDrawThisStringDuringPauseGame;
    unsigned char ucDrawThisStringDuringPauseInventory;
    unsigned char ucDrawThisStringDuringSaveGame;
};
extern "C" _JFFTXT_ g_JFFTXT[200];

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
extern "C" void TXT_PauseGameIWantToDrawThisStringNumber(int _iStringNumber);
extern "C" int PS2MC_fn_bHasBootCheckBeenDoneYet(void);
extern "C" int fn_bAutoSaveFinished(void);
extern "C" void PS2MC_DisableAutoSave(void);
extern "C" void PS2MC_vClearFlag(int FlagID);
extern "C" void PS2MC_vActivateMemoryCard(void);
extern "C" int PS2MC_HasToCheckMCFull(void);
extern "C" int PS2MC_GetCurrentMemoryCardStatus(void);
extern "C" void* PS2MC_fn_pGetLoadGameBuffer(void);
extern "C" void PS2MC_fn_vLoadScreenShot(char* _pFileName, char* _pBuffer);
extern "C" void PS2MC_fn_vLoadGame(char* _pFileName);
extern "C" void* PS2MC_GetScreenShotPreviewData(void);
extern "C" void PS2MC_fn_vSaveScreenShot(char* _pData, char* _pFileName);
extern "C" void PS2MC_fn_vEnablePrompts(void);
extern "C" void PS2MC_fn_vStopPrompts(void);
extern "C" unsigned int PS2MC_fn_iGetFunctionResult(PS2MC_tdstFunctionFlags FlagID);
extern "C" void PS2MC_fn_vGetMemoryCardScreenShotsHeaders(MC_tdstFileEntry* _p_stEntryArray, unsigned int _NbMaxEntries, unsigned int* _p_uiNbFilesFound);
extern "C" void PS2MC_fn_vGetMemoryCardFileHeaders(MC_tdstFileEntry* _p_stEntryArray, unsigned int _NbMaxEntries, unsigned int* _p_uiNbFilesFound, int bFast);
extern "C" void PS2MC_fn_vSaveGame(char* _pData, char* _pFileName, unsigned int SaveGameSizeInBytes);
extern "C" void PS2MC_fn_vDoBootCheck(void);
extern "C" void PS2MC_fn_vStartMachine(void);
extern "C" void PS2MC_fn_vUpdateStatus(void);
extern "C" unsigned int PS2MC_fn_uiInit(unsigned int Port, unsigned int Slot);

extern "C" void PS2MC_RemoveCurrentMessage(void);
extern "C" void PS2MC_SetDisplayMessage(int, int);
extern "C" unsigned int PS2MC_GetCurrentMessageAnswer(void);
extern "C" void PS2MC_SetRequiredDataSizeForMessages(unsigned int);
extern "C" ESceeResult sceeMemCardInit(char*, char*);
extern "C" void sceeMemCardCreateUserDataFileName(char*, char*);
extern "C" ESceeMemCardState sceeMemCardUpdate(int, int, _SceeMemCardStatus*);
extern "C" ESceeResult sceeMemCardFindDir(unsigned int, unsigned int, char*, int*, int);
extern "C" ESceeResult sceeMemCardGetNumFilesInDir(unsigned int, unsigned int, int*, char*);
extern "C" int sceMcSync(int, int*, int*);
extern "C" ESceeResult sceeMemCardCreateDir(unsigned int, unsigned int, char*);
extern "C" ESceeResult sceeMemCardGetDirList(unsigned int, unsigned int, char*, int, unsigned int, int*, sceMcTblGetDir*);
extern "C" int sceScfGetLocalTimefromRTC(sceCdCLOCK*);
extern "C" size_t strlen(const char*);

/* addr: 0x00331dd0  size: 116 bytes */
C_PS2MC_Manager::C_PS2MC_Manager()
{
    m_uiNextState = 2;
    m_uiState = 0;
    m_uiIdleState = 2;
    m_bAutoSaveEnabled = 0;
    m_bWillHaveToRestoreMenu2D = 0;
    m_bMCChangedSinceLastSave = 0;
    m_bPromptIsOn = 1;
    m_bFirstBootCheckHasBeenDone = 0;
    m_bPreBootCheckWasDone = 0;
    m_bPreBootCheckHadNoMC = 0;
    m_IPausedTheEngine = 0;
    m_bCurrentlyWarningAboutMCRemoval = 0;
    m_bActivated = 0;
    m_bMemoryCardWasRemovedWhilePromptWasOff = 0;
    m_bNeedToWarnUserAboutAutoSaveDisabled = 0;
    m_bNeedToCheckAndWarnForMCFull = 3;
}

/* BCD <-> binary, as in the Sony libscf samples. */
/* BCD conversions build the result in a local with += so the sum lands in the
 * low digit's register, as in retail. */
static inline int itob(int i)
{
    int r = i % 10;
    r += i / 10 * 16;
    return r;
}
static inline int btoi(int b)
{
    int r = b & 0x0F;
    r += (b >> 4) * 10;
    return r;
}
extern "C" ESceeResult sceeMemCardLoadFile(unsigned int, unsigned int, char*, char*, void*, unsigned int);
extern "C" void InvalidDCache(void*, void*);
extern "C" ESceeResult sceeMemCardFormat(unsigned int, unsigned int);
extern "C" int sceMcGetDir(int, int, const char*, unsigned int, int, sceMcTblGetDir*);
extern "C" char* FMN_SCE_ConvertPath2DVD(char*);
extern "C" int CD_OpenFile(char*);
extern "C" int CD_Length(int);
extern "C" int CD_Seek(int, int, int);
extern "C" int CD_Read(int, void*, int);
extern "C" void CD_Close(int);
extern "C" void* malloc(unsigned int);

/* Retail copies m_uiCurrentSavingProcedure (and m_uiCheckDirReturnState) into
 * m_uiState with a signed 'lb', although the fields themselves are compared
 * with 'lbu', and reads it before the status store on the same source line:
 * the copy goes through a char view of the field and an inline helper. */
static inline void PS2MC_vReturnToState(C_PS2MC_Manager* p, char cState)
{
    p->m_MemoryCardInternalStatus.type = -10; p->m_uiState = cState;
}

static inline void PS2MC_vFillTestPattern(char* pBuffer, unsigned int ulSize)
{
    int i;
    for (i = 0; i < ulSize; i++) pBuffer[i] = i & 0x7F;
}

/* Retail inlines the checksum loop into the load state machines (one line in
 * the line map) with an unsigned counter, unlike the out-of-line member. */
static inline void PS2MC_vComputeCheckSum(C_PS2MC_Manager* p, char* pDataOrg, unsigned int ulSize)
{
    unsigned int i;
    unsigned char* pData;
    pData = (unsigned char*)pDataOrg;
    p->m_ulCheckSum = 0;
    i = ulSize - 4;
    if (i != 0) {
        do {
            p->m_ulCheckSum = p->m_ulCheckSum * 3 + ((i & 1) + 1) * ((unsigned int)*pData++ + (i & 1));
        } while (--i != 0);
    }
}
static inline void PS2MC_vAcknowledgeChange(C_PS2MC_Manager* p)
{
    if (p->m_MemoryCardInternalStatus.type != -10)
    {
        p->m_PreviousMemoryCardInternalStatus = p->m_MemoryCardInternalStatus;
    }
    p->m_bMCChanged = 0;
}
extern "C" void FlushCache(void*);
extern "C" signed char sceeMemCardSaveFile(unsigned int, unsigned int, char*, char*, void*, unsigned int);
extern "C" int sceeMemCardGetFunctionResult(int, _SceeMemCardFunctionResult*);

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
extern "C" void TXT_PauseGameIWantToDrawThisStringNumber(int _iStringNumber);
extern "C" unsigned int PS2MC_fn_uiInit(unsigned int Port, unsigned int Slot);
extern "C" void PS2MC_fn_vUpdateStatus(void);
extern "C" void PS2MC_fn_vStartMachine(void);
extern "C" void PS2MC_fn_vDoBootCheck(void);
extern "C" void PS2MC_fn_vSaveGame(char* _pData, char* _pFileName, unsigned int SaveGameSizeInBytes);
extern "C" void PS2MC_fn_vGetMemoryCardFileHeaders(MC_tdstFileEntry* _p_stEntryArray, unsigned int _NbMaxEntries, unsigned int* _p_uiNbFilesFound, int bFast);
extern "C" void PS2MC_fn_vGetMemoryCardScreenShotsHeaders(MC_tdstFileEntry* _p_stEntryArray, unsigned int _NbMaxEntries, unsigned int* _p_uiNbFilesFound);
extern "C" unsigned int PS2MC_fn_iGetFunctionResult(PS2MC_tdstFunctionFlags FlagID);
extern "C" void PS2MC_fn_vStopPrompts(void);
extern "C" void PS2MC_fn_vEnablePrompts(void);
extern "C" void PS2MC_fn_vSaveScreenShot(char* _pData, char* _pFileName);
extern "C" void* PS2MC_GetScreenShotPreviewData(void);
extern "C" void PS2MC_fn_vLoadGame(char* _pFileName);
extern "C" void PS2MC_fn_vLoadScreenShot(char* _pFileName, char* _pBuffer);
extern "C" void* PS2MC_fn_pGetLoadGameBuffer(void);
extern "C" int PS2MC_GetCurrentMemoryCardStatus(void);
extern "C" int PS2MC_HasToCheckMCFull(void);
extern "C" void PS2MC_vActivateMemoryCard(void);
extern "C" void PS2MC_vClearFlag(int FlagID);
extern "C" void PS2MC_DisableAutoSave(void);
extern "C" int fn_bAutoSaveFinished(void);
extern "C" int PS2MC_fn_bHasBootCheckBeenDoneYet(void);

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\tempgrp\PS2MC\PS2MemoryCard.cpp lines 580–693 */
unsigned int C_PS2MC_Manager::Init(unsigned int _Port, unsigned int _Slot)
{
    ESceeResult RetValue;
    unsigned int i;
    int hFile;
    int iLength;

    m_uiPort = _Port;
    m_uiSlot = _Slot;
    m_uiState = 0;
    m_uiSubState = 0;
#if R3_VERSION == R3_EU
    RetValue = sceeMemCardInit("BE", "SLES-51222");
#elif R3_VERSION == R3_USA
    RetValue = sceeMemCardInit("BA", "SLUS-20601");
#else
    RetValue = sceeMemCardInit("BK", "SLKA-25078");
#endif
    if (RetValue)
    {
        sceeMemCardCreateUserDataFileName(m_aFilePrefix, "");
    }
    for (i = 0; i < 2; i++)
    {
        m_MemoryCardInternalStatus.type = -10;
        while (m_MemoryCardInternalStatus.type == -10)
        {
            m_MemoryCardModuleMode = sceeMemCardUpdate(m_uiPort, m_uiSlot, &m_MemoryCardInternalStatus);
        }
    }
    for (i = 0; i < 1; i++)
    {
        hFile = CD_OpenFile(FMN_SCE_ConvertPath2DVD((char*)PS2MC_g_IconDesc[i].szFileNameRead));
        if (hFile >= 0)
        {
            iLength = CD_Length(hFile);
            CD_Seek(hFile, 0, 0);
            PS2MC_g_IconDesc[i].pData = (int)malloc(iLength);
            if (PS2MC_g_IconDesc[i].pData)
            {
                PS2MC_g_IconDesc[i].u32Size = iLength;
                CD_Read(hFile, (void*)PS2MC_g_IconDesc[i].pData, iLength);
            }
            CD_Close(hFile);
        }
    }
    m_RequiredGameDataSize = ((PS2MC_g_IconDesc[0].u32Size + 1023) >> 10) + 12;
    m_RequiredPhotoSize = 125;
    PS2MC_SetRequiredDataSizeForMessages(m_RequiredGameDataSize);
    for (i = 0; i < 8; i++)
    {
        m_Flags[i] = -1;
    }
    m_MemoryCardInternalStatus.type = -10; m_uiState = 2; m_uiSubState = 0; m_uiNextState = 2;
    return RetValue;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\tempgrp\PS2MC\PS2MemoryCard.cpp lines 745–808 */
void C_PS2MC_Manager::FillIconSys(char* _szTitleName, char bPhoto)
{
    char Title[66];
    int bgcolor[4][4] = {{128, 0, 0, 0}, {0, 128, 0, 0}, {0, 0, 128, 0}, {128, 128, 128, 0}};
    float lightdir[3][4] = {{0.5f, 0.5f, 0.5f, 0}, {0, -0.4f, -0.1f, 0}, {-0.5f, -0.5f, 0.5f, 0}};
    float lightcol[3][4] = {{0.48f, 0.48f, 0.03f, 0}, {0.5f, 0.33f, 0.2f, 0}, {0.14f, 0.14f, 0.38f, 0}};
    float ambient[4] = {0.5f, 0.5f, 0.5f, 0};
    memset(&m_iconSys, 0, sizeof(m_iconSys));
    strcpy((char*)m_iconSys.Head, "PS2D");
    if (bPhoto)
    {
        sprintf(Title, "%s\n%s", "Rayman3 Photo", _szTitleName);
    }
    else
    {
        sprintf(Title, "%s\n%s\0", "Rayman3 Data", _szTitleName);
    }
    SVG_fn_szAsciiToSJIS((char*)m_iconSys.TitleName, 33, Title, &m_iconSys.OffsLF);
    m_iconSys.TransRate = 0x60;
    memcpy(m_iconSys.BgColor, bgcolor, sizeof(bgcolor));
    memcpy(m_iconSys.LightDir, lightdir, sizeof(lightdir));
    memcpy(m_iconSys.LightColor, lightcol, sizeof(lightcol));
    memcpy(m_iconSys.Ambient, ambient, sizeof(ambient));
    strcpy((char*)m_iconSys.FnameView, (char*)PS2MC_g_IconDesc[0].szFileNameSave);
    strcpy((char*)m_iconSys.FnameCopy, (char*)PS2MC_g_IconDesc[0].szFileNameSave);
    strcpy((char*)m_iconSys.FnameDel, (char*)PS2MC_g_IconDesc[0].szFileNameSave);
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\tempgrp\PS2MC\PS2MemoryCard.cpp lines 880–949 */
void C_PS2MC_Manager::CreateIconFile(void)
{
    PS2MC_tdstIconAnimSection_* pIconAnimation;
    PS2MC_tdstIconVertex_* pIconVtx;
    PS2MC_tdstIcon_* pIconHeader;
    char* pData;
    pIconHeader = (PS2MC_tdstIcon_*)&m_pUserIconFile[0];
    pIconVtx = (PS2MC_tdstIconVertex_*)&m_pUserIconFile[5];
    pIconAnimation = (PS2MC_tdstIconAnimSection_*)&m_pUserIconFile[77];
    pData = (char*)&m_pUserIconFile[0];
    pIconHeader->uiVersion = 0x10000;
    pIconHeader->uiNBSP = 1;
    pIconHeader->uiAttributes = 6;
    pIconHeader->fBackFaceThreshold = 1.0f;
    pIconHeader->nbVtx = 12;
    pIconAnimation->uiNBSeq = 1;
    pIconAnimation->uiNbFrame = 1;
    pIconAnimation->fSpeed = 1.0f;
    pIconAnimation->uiPlayOffset = 1;
    pIconAnimation->uiNbKSP = 1;
    pIconAnimation->uiKSPID = 1;
    pIconAnimation->uiNBKF = 1;
    pIconAnimation->uiKEYS[0] = 1;
    pIconAnimation->uiKEYS[1] = 1;
        pIconVtx[0].Pos[0] = -10240; pIconVtx[0].Pos[1] = -1536; pIconVtx[0].Pos[2] = 0; pIconVtx[0].Pos[3] = 1024; pIconVtx[0].Normal[0] = 716; pIconVtx[0].Normal[1] = 716; pIconVtx[0].Normal[2] = 716; pIconVtx[0].Normal[3] = 0; pIconVtx[0].ST[0] = 0; pIconVtx[0].ST[1] = 4096; pIconVtx[0].Color = 0xA0A0A0A0;
        pIconVtx[1].Pos[0] = 10240; pIconVtx[1].Pos[1] = -1536; pIconVtx[1].Pos[2] = 0; pIconVtx[1].Pos[3] = 1024; pIconVtx[1].Normal[0] = 716; pIconVtx[1].Normal[1] = 716; pIconVtx[1].Normal[2] = 716; pIconVtx[1].Normal[3] = 0; pIconVtx[1].ST[0] = 4096; pIconVtx[1].ST[1] = 4096; pIconVtx[1].Color = 0xA0A0A0A0;
        pIconVtx[2].Pos[0] = 10240; pIconVtx[2].Pos[1] = -18944; pIconVtx[2].Pos[2] = 0; pIconVtx[2].Pos[3] = 1024; pIconVtx[2].Normal[0] = 716; pIconVtx[2].Normal[1] = 716; pIconVtx[2].Normal[2] = 716; pIconVtx[2].Normal[3] = 0; pIconVtx[2].ST[0] = 4096; pIconVtx[2].ST[1] = 0; pIconVtx[2].Color = 0xA0A0A0A0;
        pIconVtx[3].Pos[0] = -10240; pIconVtx[3].Pos[1] = -1536; pIconVtx[3].Pos[2] = 0; pIconVtx[3].Pos[3] = 1024; pIconVtx[3].Normal[0] = 716; pIconVtx[3].Normal[1] = 716; pIconVtx[3].Normal[2] = 716; pIconVtx[3].Normal[3] = 0; pIconVtx[3].ST[0] = 0; pIconVtx[3].ST[1] = 4096; pIconVtx[3].Color = 0xA0A0A0A0;
        pIconVtx[4].Pos[0] = 10240; pIconVtx[4].Pos[1] = -18944; pIconVtx[4].Pos[2] = 0; pIconVtx[4].Pos[3] = 1024; pIconVtx[4].Normal[0] = 716; pIconVtx[4].Normal[1] = 716; pIconVtx[4].Normal[2] = 716; pIconVtx[4].Normal[3] = 0; pIconVtx[4].ST[0] = 4096; pIconVtx[4].ST[1] = 0; pIconVtx[4].Color = 0xA0A0A0A0;
        pIconVtx[5].Pos[0] = -10240; pIconVtx[5].Pos[1] = -18944; pIconVtx[5].Pos[2] = 0; pIconVtx[5].Pos[3] = 1024; pIconVtx[5].Normal[0] = 716; pIconVtx[5].Normal[1] = 716; pIconVtx[5].Normal[2] = 716; pIconVtx[5].Normal[3] = 0; pIconVtx[5].ST[0] = 0; pIconVtx[5].ST[1] = 0; pIconVtx[5].Color = 0xA0A0A0A0;
        pIconVtx[6].Pos[0] = -10240; pIconVtx[6].Pos[1] = -1536; pIconVtx[6].Pos[2] = 0; pIconVtx[6].Pos[3] = 1024; pIconVtx[6].Normal[0] = 716; pIconVtx[6].Normal[1] = 716; pIconVtx[6].Normal[2] = 716; pIconVtx[6].Normal[3] = 0; pIconVtx[6].ST[0] = 4096; pIconVtx[6].ST[1] = 4096; pIconVtx[6].Color = 0xA0A0A0A0;
        pIconVtx[7].Pos[0] = -10240; pIconVtx[7].Pos[1] = -18944; pIconVtx[7].Pos[2] = 0; pIconVtx[7].Pos[3] = 1024; pIconVtx[7].Normal[0] = 716; pIconVtx[7].Normal[1] = 716; pIconVtx[7].Normal[2] = 716; pIconVtx[7].Normal[3] = 0; pIconVtx[7].ST[0] = 4096; pIconVtx[7].ST[1] = 0; pIconVtx[7].Color = 0xA0A0A0A0;
        pIconVtx[8].Pos[0] = 10240; pIconVtx[8].Pos[1] = -18944; pIconVtx[8].Pos[2] = 0; pIconVtx[8].Pos[3] = 1024; pIconVtx[8].Normal[0] = 716; pIconVtx[8].Normal[1] = 716; pIconVtx[8].Normal[2] = 716; pIconVtx[8].Normal[3] = 0; pIconVtx[8].ST[0] = 0; pIconVtx[8].ST[1] = 0; pIconVtx[8].Color = 0xA0A0A0A0;
        pIconVtx[9].Pos[0] = -10240; pIconVtx[9].Pos[1] = -1536; pIconVtx[9].Pos[2] = 0; pIconVtx[9].Pos[3] = 1024; pIconVtx[9].Normal[0] = 716; pIconVtx[9].Normal[1] = 716; pIconVtx[9].Normal[2] = 716; pIconVtx[9].Normal[3] = 0; pIconVtx[9].ST[0] = 4096; pIconVtx[9].ST[1] = 4096; pIconVtx[9].Color = 0xA0A0A0A0;
        pIconVtx[10].Pos[0] = 10240; pIconVtx[10].Pos[1] = -18944; pIconVtx[10].Pos[2] = 0; pIconVtx[10].Pos[3] = 1024; pIconVtx[10].Normal[0] = 716; pIconVtx[10].Normal[1] = 716; pIconVtx[10].Normal[2] = 716; pIconVtx[10].Normal[3] = 0; pIconVtx[10].ST[0] = 0; pIconVtx[10].ST[1] = 0; pIconVtx[10].Color = 0xA0A0A0A0;
        pIconVtx[11].Pos[0] = 10240; pIconVtx[11].Pos[1] = -1536; pIconVtx[11].Pos[2] = 0; pIconVtx[11].Pos[3] = 1024; pIconVtx[11].Normal[0] = 716; pIconVtx[11].Normal[1] = 716; pIconVtx[11].Normal[2] = 716; pIconVtx[11].Normal[3] = 0; pIconVtx[11].ST[0] = 0; pIconVtx[11].ST[1] = 4096;
        pIconVtx[11].Color = 0xA0A0A0A0;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\tempgrp\PS2MC\PS2MemoryCard.cpp lines 1065–1397 */
void C_PS2MC_Manager::UpdateStatus(void)
{
    m_MemoryCardModuleMode = sceeMemCardUpdate(m_uiPort, m_uiSlot, &m_MemoryCardInternalStatus);
    if (m_MemoryCardInternalStatus.type != -10)
    {
        if (m_MemoryCardInternalStatus.type != 2)
        {
            m_MemoryCardInternalStatus.type = 0;
        }
        if (m_MemoryCardInternalStatus.type != m_PreviousMemoryCardInternalStatus.type)
        {
            m_bMCChanged = 1;
            m_bNeedToCheckAndWarnForMCFull = 3;
            PS2MC_vAcknowledgeChange(this);
            m_bMCChangedSinceLastSave = 1;
            if (m_bAutoSaveEnabled)
            {
                m_bNeedToWarnUserAboutAutoSaveDisabled = 1;
                m_bAutoSaveEnabled = 0;
            }
        }
    }
    if (!m_bActivated) return;
    if (m_bWillHaveToRestoreMenu2D)
    {
        m_bWillHaveToRestoreMenu2D--;
        if (m_bWillHaveToRestoreMenu2D == 0)
        {
            fn_vInterruptMenu2D(0);
        }
    }
    switch (m_uiState)
    {
        case STATE_DO_NOTHING:
            break;
        case STATE_ENTERING_IDLE:
            m_MemoryCardInternalStatus.type = -10; m_uiState = 2; m_uiSubState = 0; m_uiNextState = 2;
            break;
        case STATE_IDLE:
            if (m_MemoryCardInternalStatus.type == -10) break;
            if (m_bMCChanged || m_bNeedToWarnUserAboutAutoSaveDisabled)
            {
                PS2MC_vAcknowledgeChange(this);
                if (m_bAutoSaveEnabled)
                {
                    m_bNeedToWarnUserAboutAutoSaveDisabled = 0;
                }
                if (m_bNeedToWarnUserAboutAutoSaveDisabled)
                {
                    if (m_bPromptIsOn)
                    {
                        if (m_MemoryCardInternalStatus.type == 0)
                        {
                            PS2MC_SetDisplayMessage(MC_eRemovedMC_AutoSaveDisabled, m_RequiredGameDataSize);
                        }
                        else
                        {
                            PS2MC_SetDisplayMessage(MC_eChangedMC_AutoSaveDisabled, m_RequiredGameDataSize);
                        }
                        m_bCurrentlyWarningAboutMCRemoval = 1;
                        m_MemoryCardInternalStatus.type = -10; m_uiState = 3; m_uiSubState = 0; m_uiNextState = 2;
                    }
                    else
                    {
                        m_bMemoryCardWasRemovedWhilePromptWasOff = 1;
                    }
                    m_bNeedToWarnUserAboutAutoSaveDisabled = 0;
                }
                else if (m_MemoryCardInternalStatus.type == 0 && m_bAutoSaveEnabled)
                {
                    m_bAutoSaveEnabled = 0;
                    if (m_bPromptIsOn)
                    {
                        m_bCurrentlyWarningAboutMCRemoval = 1;
                        PS2MC_SetDisplayMessage(MC_eRemovedMC_AutoSaveDisabled, m_RequiredGameDataSize);
                        m_MemoryCardInternalStatus.type = -10; m_uiState = 3; m_uiSubState = 0; m_uiNextState = 2;
                    }
                    else
                    {
                        m_bMemoryCardWasRemovedWhilePromptWasOff = 1;
                    }
                }
                else
                {
                    PS2MC_vReturnToState(this, *(char*)&m_uiIdleState); m_uiSubState = 0; m_uiNextState = 2; m_uiIdleState = 2;
                }
            }
            else if (m_bNeedToCheckAndWarnForMCFull && m_bPromptIsOn)
            {
                m_MemoryCardInternalStatus.type = -10; m_uiState = 5; m_uiSubState = 0; m_uiNextState = 2;
            }
            else
            {
                PS2MC_vReturnToState(this, *(char*)&m_uiIdleState); m_uiSubState = 0; m_uiNextState = 2; m_uiIdleState = 2;
            }
            break;
        case STATE_WARNING:
            switch (m_uiSubState)
            {
                case 0:
                    g_EngineHasBeenPausedBecauseOfMC = 1; m_IPausedTheEngine++; if (m_IPausedTheEngine == 1) { fn_vPauseFromMemoryCard(); fn_vInterruptMenu2D(1); }
                    m_uiSubState++;
                    break;
                case 1:
                    if (PS2MC_GetCurrentMessageAnswer())
                    {
                        m_bCurrentlyWarningAboutMCRemoval = 0;
                        if (m_IPausedTheEngine == 1) { g_EngineHasBeenPausedBecauseOfMC = 0; m_IPausedTheEngine = 0; fn_vUnpauseFromMemoryCard(); m_bWillHaveToRestoreMenu2D = 2; } else { m_IPausedTheEngine--; }
                        PS2MC_vReturnToState(this, *(char*)&m_uiNextState); m_uiSubState = 0; m_uiNextState = 2;
                    }
                    break;
            }
            break;
        case STATE_BOOT_CHECK:
            if (m_bPreBootCheckWasDone && !g_GameHasNotStartedTheFirstBootCheck)
            {
                ManageBootCheck();
            }
            else
            {
                ManagePreBootCheck();
            }
            break;
        case STATE_SAVE_ARE_YOU_SURE:
            ManageAreYouSureBeforeSave();
            break;
        case STATE_SAVE_GAME:
            ManageSaveGame();
            break;
        case STATE_LOAD_GAME:
            ManageLoadGame();
            break;
        case STATE_LOAD_SCREENSHOT:
            ManageLoadScreenShot();
            break;
        case STATE_AUTO_SAVE_GAME:
            ManageAutoSaveGame();
            break;
        case STATE_MANAGE_CHECK_ONE_DIRECTORY:
            ManageCheckOneDirectory();
            break;
        case STATE_MANAGE_FORMATTING:
            ManageFormatting();
            break;
        case STATE_GET_SAVED_GAMES_ENTRIES:
            ManageGetSavedGamesEntries();
            break;
        case STATE_GET_SCREENSHOTS_ENTRIES:
            ManageGetScreenshotsEntries();
            break;
        case STATE_SAVE_SCREENSHOT:
            ManageSaveScreenShot();
            break;
        case STATE_PROMPT_LAST_ERROR:
            if (m_Flags[1] == 2)
            {
                PS2MC_SetDisplayMessage(*(char*)&m_AutoSaveErrorMessage, m_RequiredGameDataSize);
                m_MemoryCardInternalStatus.type = -10; m_uiState = 3; m_uiSubState = 0; m_uiNextState = 2;
                m_Flags[1] = 0;
            }
            else if (m_bMemoryCardWasRemovedWhilePromptWasOff)
            {
                if (m_MemoryCardInternalStatus.type == 0)
                {
                    PS2MC_SetDisplayMessage(MC_eRemovedMC_AutoSaveDisabled, m_RequiredGameDataSize);
                }
                else
                {
                    PS2MC_SetDisplayMessage(MC_eChangedMC_AutoSaveDisabled, m_RequiredGameDataSize);
                }
                m_bMemoryCardWasRemovedWhilePromptWasOff = 0;
                m_MemoryCardInternalStatus.type = -10; m_uiState = 3; m_uiSubState = 0; m_uiNextState = 2;
            }
            else if (m_Flags[1] == 1 && !g_UserWarnedAboutAutoSave && !m_bAutoSaveWasntEvenTried)
            {
                g_UserWarnedAboutAutoSave = 1;
            }
            else
            {
                m_MemoryCardInternalStatus.type = -10; m_uiState = 2; m_uiSubState = 0; m_uiNextState = 2;
            }
            m_Flags[1] = -1;
            break;
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\tempgrp\PS2MC\PS2MemoryCard.cpp lines 1420–1549 */
void C_PS2MC_Manager::ManageCheckOneDirectory(void)
{
    char TempString[1024];
    int TotalDirectorySize;
    int i;
    _SceeMemCardFunctionResult functionResult;
    int returnVal;

    if (m_MemoryCardInternalStatus.type == 0)
    {
        m_uiState = *(char*)&m_uiCheckDirReturnState; m_uiSubState = m_uiCheckDirReturnSubState; m_uiCheckDirReturnedSize = -1;
        return;
    }
    TotalDirectorySize = 0;
    switch (m_uiSubState)
    {
        case 0:
        {
            m_dirFound = -1;
            returnVal = sceeMemCardFindDir(m_uiPort, m_uiSlot, m_aDirExtension, &m_dirFound, 0);
            if (returnVal == E_FAIL)
            {
                m_uiState = *(char*)&m_uiCheckDirReturnState; m_uiSubState = m_uiCheckDirReturnSubState; m_uiCheckDirReturnedSize = -1;
                return;
            }
            m_uiSubState++;
            break;
        }
        case 1:
        {
            sceeMemCardGetFunctionResult(3, &functionResult);
            if (functionResult.success == E_SUCCESS)
            {
                m_uiSubState++;
            }
            else if (functionResult.success == E_FAIL)
            {
                m_uiState = *(char*)&m_uiCheckDirReturnState; m_uiSubState = m_uiCheckDirReturnSubState; m_uiCheckDirReturnedSize = -1;
            }
            break;
        }
        case 2:
        {
            if (m_dirFound)
            {
                returnVal = sceeMemCardGetNumFilesInDir(m_uiPort, m_uiSlot, &m_dirFound, m_aDirExtension);
                if (returnVal == E_FAIL)
                {
                    m_uiState = *(char*)&m_uiCheckDirReturnState; m_uiSubState = m_uiCheckDirReturnSubState; m_uiCheckDirReturnedSize = -1;
                    return;
                }
                m_uiSubState++;
            }
            else
            {
                m_uiState = *(char*)&m_uiCheckDirReturnState; m_uiSubState = m_uiCheckDirReturnSubState; m_uiCheckDirReturnedSize = -1;
            }
            break;
        }
        case 3:
        {
            sceeMemCardGetFunctionResult(5, &functionResult);
            if (functionResult.success == E_SUCCESS)
            {
                m_uiSubState++;
            }
            else if (functionResult.success == E_FAIL)
            {
                m_uiState = *(char*)&m_uiCheckDirReturnState; m_uiSubState = m_uiCheckDirReturnSubState; m_uiCheckDirReturnedSize = -1;
            }
            break;
        }
        case 4:
        {
            while (!sceMcSync(1, 0, &returnVal));
            strcpy(TempString, "/");
            Strcat(TempString, m_aFullFileName);
            Strcat(TempString, "/*");
            returnVal = sceMcGetDir(m_uiPort, m_uiSlot, TempString, 0, 20, PS2MC_fileListTable);
            if (returnVal < 0)
            {
                m_uiState = *(char*)&m_uiCheckDirReturnState; m_uiSubState = m_uiCheckDirReturnSubState; m_uiCheckDirReturnedSize = -1;
                return;
            }
            while (!sceMcSync(1, 0, &returnVal));
            for (i = 0; i < returnVal; i++)
            {
                if (PS2MC_fileListTable[i].FileSizeByte)
                {
                    TotalDirectorySize += (PS2MC_fileListTable[i].FileSizeByte + 1023) >> 10;
                }
            }
            TotalDirectorySize += (returnVal - 1) / 2;
            m_uiCheckDirReturnedSize = TotalDirectorySize + 2;
            m_uiState = *(char*)&m_uiCheckDirReturnState; m_uiSubState = m_uiCheckDirReturnSubState;
            break;
        }
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\tempgrp\PS2MC\PS2MemoryCard.cpp lines 1603–1898 */
void C_PS2MC_Manager::ManageGetSavedGamesEntries(void)
{
    MC_tdstFileEntry Temp;
    int bSwapped;
    unsigned int Century;
    _SceeMemCardFunctionResult functionResult;
    int NameIndex;
    sceCdCLOCK LocalTime;
    unsigned int i;
    ESceeResult Result;
    static int CurrentEntry = 0;
    static unsigned int HeaderData[4];

    if (m_MemoryCardInternalStatus.type == 0)
    {
        m_Flags[2] = 2; m_bWillHaveToRestoreMenu2D = 2; PS2MC_RemoveCurrentMessage(); m_MemoryCardInternalStatus.type = -10; m_uiState = 2; m_uiSubState = 0; m_uiNextState = 2;
        return;
    }
    switch (m_uiSubState)
    {
        case 0:
        {
            m_iTotalNumberOfFilesInMC = 0;
            Result = sceeMemCardGetDirList(m_uiPort, m_uiSlot, "S", 0, m_uiCurrentNbEntriesInArray, &m_iTotalNumberOfFilesInMC, m_pDirInfo);
            if (Result == E_FAIL)
            {
                m_Flags[2] = 2; m_bWillHaveToRestoreMenu2D = 2; PS2MC_RemoveCurrentMessage(); m_MemoryCardInternalStatus.type = -10; m_uiState = 2; m_uiSubState = 0; m_uiNextState = 2;
            }
            else
            {
                m_uiSubState++;
            }
            if (!m_FastGetSavedGamesHeaders)
            {
                PS2MC_SetDisplayMessage(MC_eAccessingMemoryCard, m_RequiredGameDataSize);
            }
            break;
        }
        case 1:
        {
            sceeMemCardGetFunctionResult(6, &functionResult);
            if (functionResult.success == E_SUCCESS)
            {
                if (m_iTotalNumberOfFilesInMC < 0)
                {
                    m_Flags[2] = 2; m_bWillHaveToRestoreMenu2D = 2; PS2MC_RemoveCurrentMessage(); m_MemoryCardInternalStatus.type = -10; m_uiState = 2; m_uiSubState = 0; m_uiNextState = 2;
                    return;
                }
                m_uiSubState++;
            }
            else if (functionResult.success == E_FAIL)
            {
                m_Flags[2] = 2; m_bWillHaveToRestoreMenu2D = 2; PS2MC_RemoveCurrentMessage(); m_MemoryCardInternalStatus.type = -10; m_uiState = 2; m_uiSubState = 0; m_uiNextState = 2;
                return;
            }
            break;
        }
        case 2:
        {
            NameIndex = strlen(m_aFilePrefix) + 1;
            m_iTotalNumberOfFilesInMC = (m_iTotalNumberOfFilesInMC < m_uiCurrentNbEntriesInArray) ? m_iTotalNumberOfFilesInMC : m_uiCurrentNbEntriesInArray;
            for (i = 0; i < m_iTotalNumberOfFilesInMC; i++)
            {
                LocalTime.stat = 0;
                LocalTime.pad = 0;
                LocalTime.second = itob(m_pDirInfo[i]._Modify.Sec % 100);
                LocalTime.minute = itob(m_pDirInfo[i]._Modify.Min % 100);
                LocalTime.hour = itob(m_pDirInfo[i]._Modify.Hour % 100);
                LocalTime.day = itob(m_pDirInfo[i]._Modify.Day % 100);
                LocalTime.month = itob(m_pDirInfo[i]._Modify.Month % 100);
                /* Permuter-found: Century in two statements fixes register allocation. */
                Century = m_pDirInfo[i]._Modify.Year / 100;
                Century = Century * 100;
                LocalTime.year = itob((unsigned char)(m_pDirInfo[i]._Modify.Year - Century) % 100);
                sceScfGetLocalTimefromRTC(&LocalTime);
                LocalTime.second = btoi(LocalTime.second);
                LocalTime.minute = btoi(LocalTime.minute);
                LocalTime.hour = btoi(LocalTime.hour);
                LocalTime.day = btoi(LocalTime.day);
                LocalTime.month = btoi(LocalTime.month);
                LocalTime.year = btoi(LocalTime.year);
                m_pDirInfo[i]._Modify.Year = LocalTime.year + Century;
                m_pCurrentFileEntryArray[i].Reserved_Key2 = m_pDirInfo[i]._Modify.Year;
                m_pCurrentFileEntryArray[i].Reserved_Key = LocalTime.day * 86400 + LocalTime.month * 2678400 + LocalTime.hour * 3600 + LocalTime.minute * 60 + LocalTime.second;
                strcpy(m_pCurrentFileEntryArray[i].Name, (char*)&m_pDirInfo[i].EntryName[NameIndex]);
                sprintf(m_pCurrentFileEntryArray[i].DateTime, "%02d/%02d/%04d %02d:%02d:%02d", LocalTime.day, LocalTime.month, m_pDirInfo[i]._Modify.Year, LocalTime.hour, LocalTime.minute, LocalTime.second);
                m_pCurrentFileEntryArray[i].ulNbCage = 0;
                m_pCurrentFileEntryArray[i].ulScore = 0;
            }
            do
            {
                bSwapped = 0;
                for (i = 1; i < m_iTotalNumberOfFilesInMC; i++)
                {
                    if (m_pCurrentFileEntryArray[i].Reserved_Key2 > m_pCurrentFileEntryArray[i - 1].Reserved_Key2 || (m_pCurrentFileEntryArray[i].Reserved_Key2 == m_pCurrentFileEntryArray[i - 1].Reserved_Key2 && m_pCurrentFileEntryArray[i].Reserved_Key > m_pCurrentFileEntryArray[i - 1].Reserved_Key))
                    {
                        Temp = m_pCurrentFileEntryArray[i - 1];
                        m_pCurrentFileEntryArray[i - 1] = m_pCurrentFileEntryArray[i];
                        m_pCurrentFileEntryArray[i] = Temp;
                        bSwapped = 1;
                    }
                }
            } while (bSwapped);
            if (m_FastGetSavedGamesHeaders)
            {
                *(unsigned int*)m_p_uiNbFilesFound = m_iTotalNumberOfFilesInMC;
                m_Flags[2] = 1; m_bWillHaveToRestoreMenu2D = 2; PS2MC_RemoveCurrentMessage(); m_MemoryCardInternalStatus.type = -10; m_uiState = 2; m_uiSubState = 0; m_uiNextState = 2;
            }
            else
            {
                CurrentEntry = 0;
                m_uiSubState++;
            }
            break;
        }
        case 3:
        {
            strcpy(m_aGameName, m_pCurrentFileEntryArray[CurrentEntry].Name);
            strcpy(m_aDirExtension, "S");
            Strcat(m_aDirExtension, m_pCurrentFileEntryArray[CurrentEntry].Name);
            strcpy(m_aFullFileName, m_aFilePrefix);
            Strcat(m_aFullFileName, "S");
            Strcat(m_aFullFileName, m_pCurrentFileEntryArray[CurrentEntry].Name);
            FlushCache(0);
            InvalidDCache(HeaderData, &HeaderData[2]);
            Result = sceeMemCardLoadFile(m_uiPort, m_uiSlot, m_aDirExtension, m_aFullFileName, HeaderData, 8);
            if (Result == E_FAIL)
            {
                m_pCurrentFileEntryArray[CurrentEntry].ulNbCage = 0;
                m_pCurrentFileEntryArray[CurrentEntry].ulScore = 0;
                CurrentEntry++;
                if (CurrentEntry == m_iTotalNumberOfFilesInMC)
                {
                    *(unsigned int*)m_p_uiNbFilesFound = m_iTotalNumberOfFilesInMC;
                    m_Flags[2] = 1; m_bWillHaveToRestoreMenu2D = 2; m_MemoryCardInternalStatus.type = -10; m_uiState = 2; m_uiSubState = 0; m_uiNextState = 2; PS2MC_RemoveCurrentMessage();
                }
                else
                {
                    m_uiSubState = 3;
                }
            }
            else
            {
                m_uiSubState++;
            }
            break;
        }
        case 4:
        {
            sceeMemCardGetFunctionResult(8, &functionResult);
            if (functionResult.success == E_SUCCESS)
            {
                m_pCurrentFileEntryArray[CurrentEntry].ulNbCage = HeaderData[0];
                m_pCurrentFileEntryArray[CurrentEntry].ulScore = HeaderData[1];
            }
            else if (functionResult.success == E_FAIL)
            {
                m_pCurrentFileEntryArray[CurrentEntry].ulNbCage = 0;
                m_pCurrentFileEntryArray[CurrentEntry].ulScore = 0;
            }
            else
            {
                break;
            }
            CurrentEntry++;
            if (CurrentEntry == m_iTotalNumberOfFilesInMC)
            {
                *(unsigned int*)m_p_uiNbFilesFound = m_iTotalNumberOfFilesInMC;
                m_Flags[2] = 1; m_bWillHaveToRestoreMenu2D = 2; PS2MC_RemoveCurrentMessage(); m_MemoryCardInternalStatus.type = -10; m_uiState = 2; m_uiSubState = 0; m_uiNextState = 2;
            }
            else
            {
                m_uiSubState = 3;
            }
            break;
        }
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\tempgrp\PS2MC\PS2MemoryCard.cpp lines 1928–2111 */
void C_PS2MC_Manager::ManageGetScreenshotsEntries(void)
{
    MC_tdstFileEntry Temp;
    int bSwapped;
    unsigned int Century;
    _SceeMemCardFunctionResult functionResult;
    int NameIndex;
    sceCdCLOCK LocalTime;
    unsigned int i;
    ESceeResult Result;

    if (m_MemoryCardInternalStatus.type == 0)
    {
        m_Flags[3] = 2; m_bWillHaveToRestoreMenu2D = 2; m_MemoryCardInternalStatus.type = -10; m_uiState = 2; m_uiSubState = 0; m_uiNextState = 2;
        return;
    }
    switch (m_uiSubState)
    {
        case 0:
        {
            m_iTotalNumberOfFilesInMC = 0;
            Result = sceeMemCardGetDirList(m_uiPort, m_uiSlot, "P", 0, m_uiCurrentNbEntriesInArray, &m_iTotalNumberOfFilesInMC, m_pDirInfo);
            if (Result == E_FAIL)
            {
                m_Flags[3] = 2; m_bWillHaveToRestoreMenu2D = 2; m_MemoryCardInternalStatus.type = -10; m_uiState = 2; m_uiSubState = 0; m_uiNextState = 2;
                return;
            }
            m_uiSubState++;
            break;
        }
        case 1:
        {
            sceeMemCardGetFunctionResult(6, &functionResult);
            if (functionResult.success == E_SUCCESS)
            {
                if (m_iTotalNumberOfFilesInMC < 0)
                {
                    m_Flags[3] = 2; m_bWillHaveToRestoreMenu2D = 2; m_MemoryCardInternalStatus.type = -10; m_uiState = 2; m_uiSubState = 0; m_uiNextState = 2;
                    return;
                }
                m_uiSubState++;
            }
            else if (functionResult.success == E_FAIL)
            {
                m_Flags[3] = 2; m_bWillHaveToRestoreMenu2D = 2; m_MemoryCardInternalStatus.type = -10; m_uiState = 2; m_uiSubState = 0; m_uiNextState = 2;
                return;
            }
            break;
        }
        case 2:
        {
            NameIndex = strlen(m_aFilePrefix) + 1;
            m_iTotalNumberOfFilesInMC = (m_iTotalNumberOfFilesInMC < m_uiCurrentNbEntriesInArray) ? m_iTotalNumberOfFilesInMC : m_uiCurrentNbEntriesInArray;
            for (i = 0; i < m_iTotalNumberOfFilesInMC; i++)
            {
                LocalTime.stat = 0;
                LocalTime.pad = 0;
                LocalTime.second = itob(m_pDirInfo[i]._Modify.Sec % 100);
                LocalTime.minute = itob(m_pDirInfo[i]._Modify.Min % 100);
                LocalTime.hour = itob(m_pDirInfo[i]._Modify.Hour % 100);
                LocalTime.day = itob(m_pDirInfo[i]._Modify.Day % 100);
                LocalTime.month = itob(m_pDirInfo[i]._Modify.Month % 100);
                Century = m_pDirInfo[i]._Modify.Year / 100 * 100;
                LocalTime.year = itob((unsigned char)(m_pDirInfo[i]._Modify.Year - Century) % 100);
                sceScfGetLocalTimefromRTC(&LocalTime);
                LocalTime.second = btoi(LocalTime.second);
                LocalTime.minute = btoi(LocalTime.minute);
                LocalTime.hour = btoi(LocalTime.hour);
                LocalTime.day = btoi(LocalTime.day);
                LocalTime.month = btoi(LocalTime.month);
                LocalTime.year = btoi(LocalTime.year);
                m_pDirInfo[i]._Modify.Year = LocalTime.year + Century;
                m_pCurrentFileEntryArray[i].Reserved_Key2 = m_pDirInfo[i]._Modify.Year;
                m_pCurrentFileEntryArray[i].Reserved_Key = LocalTime.day * 86400 + LocalTime.month * 2678400 + LocalTime.hour * 3600 + LocalTime.minute * 60 + LocalTime.second;
                strcpy(m_pCurrentFileEntryArray[i].Name, (char*)&m_pDirInfo[i].EntryName[NameIndex]);
                sprintf(m_pCurrentFileEntryArray[i].DateTime, "%02d/%02d/%04d %02d:%02d:%02d", LocalTime.day, LocalTime.month, m_pDirInfo[i]._Modify.Year, LocalTime.hour, LocalTime.minute, LocalTime.second);
            }
            do
            {
                bSwapped = 0;
                for (i = 1; i < m_iTotalNumberOfFilesInMC; i++)
                {
                    if (m_pCurrentFileEntryArray[i].Reserved_Key2 > m_pCurrentFileEntryArray[i - 1].Reserved_Key2 || (m_pCurrentFileEntryArray[i].Reserved_Key2 == m_pCurrentFileEntryArray[i - 1].Reserved_Key2 && m_pCurrentFileEntryArray[i].Reserved_Key > m_pCurrentFileEntryArray[i - 1].Reserved_Key))
                    {
                        Temp = m_pCurrentFileEntryArray[i - 1];
                        m_pCurrentFileEntryArray[i - 1] = m_pCurrentFileEntryArray[i];
                        m_pCurrentFileEntryArray[i] = Temp;
                        bSwapped = 1;
                    }
                }
            } while (bSwapped);
            *(unsigned int*)m_p_uiNbFilesFound = m_iTotalNumberOfFilesInMC;
            m_Flags[3] = 1; m_bWillHaveToRestoreMenu2D = 2; m_MemoryCardInternalStatus.type = -10; m_uiState = 2; m_uiSubState = 0; m_uiNextState = 2;
            break;
        }
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\tempgrp\PS2MC\PS2MemoryCard.cpp lines 2137–2206 */
void C_PS2MC_Manager::ManagePreBootCheck(void)
{
    static int LoopCount;
    static signed char init;
    if (!init) { LoopCount = 0; init = 1; }
    switch (m_uiSubState)
    {
        case 0:
        {
            g_EngineHasBeenPausedBecauseOfMC = 1; m_IPausedTheEngine++; if (m_IPausedTheEngine == 1) { fn_vPauseFromMemoryCard(); fn_vInterruptMenu2D(1); }
            m_MemoryCardInternalStatus.type = -10;
            m_uiSubState = 100;
            LoopCount = 0;
            break;
        }
        case 100:
        {
            if (m_MemoryCardInternalStatus.type != -10)
            {
                LoopCount++;
                m_MemoryCardInternalStatus.type = -10;
                if (LoopCount == 5)
                {
                    LoopCount = 0;
                    m_uiSubState = 101;
                }
            }
            break;
        }
        case 101:
        {
            if (m_MemoryCardInternalStatus.type != -10)
            {
                if (m_MemoryCardInternalStatus.type == 0)
                {
                    m_bPreBootCheckWasDone = 1;
                    m_bPreBootCheckHadNoMC = 1;
                    if (m_IPausedTheEngine == 1) { g_EngineHasBeenPausedBecauseOfMC = 0; m_IPausedTheEngine = 0; fn_vUnpauseFromMemoryCard(); m_bWillHaveToRestoreMenu2D = 2; } else { m_IPausedTheEngine--; }
                    m_Flags[4] = 1;
                    m_MemoryCardInternalStatus.type = -10; m_uiState = 2; m_uiSubState = 0; m_uiNextState = 2;
                    m_bFirstBootCheckHasBeenDone = 1;
                    m_bNeedToCheckAndWarnForMCFull = 0;
                }
                else
                {
                    m_bPreBootCheckWasDone = 1;
                    m_bPreBootCheckHadNoMC = 0;
                    g_GameHasNotStartedTheFirstBootCheck = 0;
                    m_Flags[4] = 0; m_uiIdleState = 5;
                }
            }
            break;
        }
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\tempgrp\PS2MC\PS2MemoryCard.cpp lines 2218–2868 */
void C_PS2MC_Manager::ManageBootCheck(void)
{
    int NameIndex;
    ESceeResult Result;
    _SceeMemCardFunctionResult functionResult;
    static int Copy_m_bNeedToCheckAndWarnForMCFull;
    static int b_InWarningMode = 0;
    static int FirstBootCheck = 1;
    static int LoopCount = 0;

    m_bPreBootCheckHadNoMC = 0;
    if (m_MemoryCardInternalStatus.type == 0)
    {
        m_bNeedToCheckAndWarnForMCFull = 0;
    }
    if (!m_bPromptIsOn)
    {
        if (b_InWarningMode)
        {
            PS2MC_RemoveCurrentMessage();
            if (m_IPausedTheEngine == 1) { g_EngineHasBeenPausedBecauseOfMC = 0; m_IPausedTheEngine = 0; fn_vUnpauseFromMemoryCard(); m_bWillHaveToRestoreMenu2D = 2; } else { m_IPausedTheEngine--; }
            b_InWarningMode = 0;
        }
        m_MemoryCardInternalStatus.type = -10; m_uiState = 2; m_uiSubState = 0; m_uiNextState = 2;
        m_Flags[4] = 1;
        return;
    }
    switch (m_uiSubState)
    {
        case 0:
        {
            b_InWarningMode = 0;
            m_MemoryCardInternalStatus.type = -10;
            m_uiSubState = 100;
            LoopCount = 0;
            break;
        }
        case 100:
        {
            if (m_MemoryCardInternalStatus.type != -10)
            {
                LoopCount++;
                m_MemoryCardInternalStatus.type = -10;
                if (LoopCount == 5)
                {
                    LoopCount = 0;
                    m_uiSubState = 101;
                }
            }
            break;
        }
        case 101:
        {
            if (m_MemoryCardInternalStatus.type == -10) break;
            Copy_m_bNeedToCheckAndWarnForMCFull = m_bNeedToCheckAndWarnForMCFull;
            m_bNeedToCheckAndWarnForMCFull = 0;
            if (m_MemoryCardInternalStatus.type == 0)
            {
                if (FirstBootCheck)
                {
                    PS2MC_SetDisplayMessage(MC_eNoMCAtBoot, m_RequiredGameDataSize);
                    b_InWarningMode = 1; g_EngineHasBeenPausedBecauseOfMC = 1; m_IPausedTheEngine++; if (m_IPausedTheEngine == 1) { fn_vPauseFromMemoryCard(); fn_vInterruptMenu2D(1); }
                    m_uiSubState = 20;
                }
                else
                {
                    m_Flags[4] = 1;
                    m_MemoryCardInternalStatus.type = -10; m_uiState = 2; m_uiSubState = 0; m_uiNextState = 2;
                    m_bFirstBootCheckHasBeenDone = 1;
                }
            }
            else if (m_MemoryCardInternalStatus.formatStatus == 0)
            {
                m_Flags[4] = 1; m_bFirstBootCheckHasBeenDone = 1;
                if (FirstBootCheck) { if (m_IPausedTheEngine == 1) { g_EngineHasBeenPausedBecauseOfMC = 0; m_IPausedTheEngine = 0; fn_vUnpauseFromMemoryCard(); m_bWillHaveToRestoreMenu2D = 2; } else { m_IPausedTheEngine--; } }
                FirstBootCheck = 0;
                m_MemoryCardInternalStatus.type = -10; m_uiState = 2; m_uiSubState = 0; m_uiNextState = 2;
            }
            else if (m_MemoryCardInternalStatus.numFreeClusters < m_RequiredGameDataSize && (Copy_m_bNeedToCheckAndWarnForMCFull & 1))
            {
                m_iTotalNumberOfFilesInMC = 0;
                Result = sceeMemCardGetDirList(m_uiPort, m_uiSlot, "S", 0, 120, &m_iTotalNumberOfFilesInMC, m_pDirInfo);
                if (Result == E_FAIL)
                {
                    m_Flags[4] = 1; m_bFirstBootCheckHasBeenDone = 1;
                    if (FirstBootCheck) { if (m_IPausedTheEngine == 1) { g_EngineHasBeenPausedBecauseOfMC = 0; m_IPausedTheEngine = 0; fn_vUnpauseFromMemoryCard(); m_bWillHaveToRestoreMenu2D = 2; } else { m_IPausedTheEngine--; } }
                    FirstBootCheck = 0;
                    m_MemoryCardInternalStatus.type = -10; m_uiState = 2; m_uiSubState = 0; m_uiNextState = 2;
                }
                else
                {
                    m_uiSubState = 1;
                }
            }
            else
            {
                m_uiSubState = 10;
            }
            break;
        }
        case 1:
        {
            sceeMemCardGetFunctionResult(6, &functionResult);
            if (functionResult.success == E_SUCCESS)
            {
                if (m_iTotalNumberOfFilesInMC < 0 || m_MemoryCardInternalStatus.type == 0)
                {
                    if (FirstBootCheck)
                    {
                        PS2MC_SetDisplayMessage(MC_eNoMCAtBoot, m_RequiredGameDataSize);
                        b_InWarningMode = 1; g_EngineHasBeenPausedBecauseOfMC = 1; m_IPausedTheEngine++; if (m_IPausedTheEngine == 1) { fn_vPauseFromMemoryCard(); fn_vInterruptMenu2D(1); }
                        m_uiSubState = 20;
                    }
                    else
                    {
                        m_Flags[4] = 1; m_bFirstBootCheckHasBeenDone = 1;
                        m_MemoryCardInternalStatus.type = -10; m_uiState = 2; m_uiSubState = 0; m_uiNextState = 2;
                    }
                }
                else
                {
                    m_uiSubState++;
                }
            }
            else if (functionResult.success == E_FAIL || m_MemoryCardInternalStatus.type == 0)
            {
                if (FirstBootCheck && m_MemoryCardInternalStatus.type == 0)
                {
                    PS2MC_SetDisplayMessage(MC_eNoMCAtBoot, m_RequiredGameDataSize);
                    b_InWarningMode = 1; g_EngineHasBeenPausedBecauseOfMC = 1; m_IPausedTheEngine++; if (m_IPausedTheEngine == 1) { fn_vPauseFromMemoryCard(); fn_vInterruptMenu2D(1); }
                    m_uiSubState = 20;
                }
                else
                {
                    m_Flags[4] = 1; m_bFirstBootCheckHasBeenDone = 1;
                    if (FirstBootCheck) { if (m_IPausedTheEngine == 1) { g_EngineHasBeenPausedBecauseOfMC = 0; m_IPausedTheEngine = 0; fn_vUnpauseFromMemoryCard(); m_bWillHaveToRestoreMenu2D = 2; } else { m_IPausedTheEngine--; } }
                    FirstBootCheck = 0;
                    m_MemoryCardInternalStatus.type = -10; m_uiState = 2; m_uiSubState = 0; m_uiNextState = 2;
                }
            }
            break;
        }
        case 2:
        {
            if (m_iTotalNumberOfFilesInMC == 0)
            {
                PS2MC_SetDisplayMessage(MC_eFullMCForSavedGame, m_RequiredGameDataSize);
                b_InWarningMode = 1; g_EngineHasBeenPausedBecauseOfMC = 1; m_IPausedTheEngine++; if (m_IPausedTheEngine == 1) { fn_vPauseFromMemoryCard(); fn_vInterruptMenu2D(1); }
                m_uiSubState = 5;
            }
            else
            {
                m_uiBC_CurrentIndex = 0;
                m_uiSubState++;
            }
            break;
        }
        case 3:
        {
            strcpy(m_aFullFileName, (char*)m_pDirInfo[m_uiBC_CurrentIndex].EntryName);
            NameIndex = strlen(m_aFilePrefix);
            strcpy(m_aDirExtension, (char*)&m_pDirInfo[m_uiBC_CurrentIndex].EntryName[NameIndex]);
            m_uiCheckDirReturnState = *(char*)&m_uiState; m_uiCheckDirReturnedSize = -1; m_uiCheckDirReturnSubState = 4; m_uiState = 4; m_uiSubState = 0;
            break;
        }
        case 4:
        {
            if (m_uiCheckDirReturnedSize + m_MemoryCardInternalStatus.numFreeClusters >= m_RequiredGameDataSize)
            {
                PS2MC_SetDisplayMessage(MC_eFullMCWithSG, m_RequiredGameDataSize);
                b_InWarningMode = 1; g_EngineHasBeenPausedBecauseOfMC = 1; m_IPausedTheEngine++; if (m_IPausedTheEngine == 1) { fn_vPauseFromMemoryCard(); fn_vInterruptMenu2D(1); }
                m_uiSubState = 5;
            }
            else
            {
                m_uiBC_CurrentIndex++;
                if (m_uiBC_CurrentIndex == m_iTotalNumberOfFilesInMC)
                {
                    PS2MC_SetDisplayMessage(MC_eFullMCForSavedGame, m_RequiredGameDataSize);
                    b_InWarningMode = 1; g_EngineHasBeenPausedBecauseOfMC = 1; m_IPausedTheEngine++; if (m_IPausedTheEngine == 1) { fn_vPauseFromMemoryCard(); fn_vInterruptMenu2D(1); }
                    m_uiSubState = 5;
                }
                else
                {
                    m_uiSubState--;
                }
            }
            break;
        }
        case 5:
        {
            if (m_MemoryCardInternalStatus.type == 0)
            {
                if (FirstBootCheck)
                {
                    PS2MC_SetDisplayMessage(MC_eNoMCAtBoot, m_RequiredGameDataSize);
                    if (!b_InWarningMode) { b_InWarningMode = 1; g_EngineHasBeenPausedBecauseOfMC = 1; m_IPausedTheEngine++; if (m_IPausedTheEngine == 1) { fn_vPauseFromMemoryCard(); fn_vInterruptMenu2D(1); } }
                    m_uiSubState = 20;
                }
                else
                {
                    PS2MC_RemoveCurrentMessage();
                    if (m_IPausedTheEngine == 1) { g_EngineHasBeenPausedBecauseOfMC = 0; m_IPausedTheEngine = 0; fn_vUnpauseFromMemoryCard(); m_bWillHaveToRestoreMenu2D = 2; } else { m_IPausedTheEngine--; }
                    b_InWarningMode = 0;
                    m_Flags[4] = 1; m_bFirstBootCheckHasBeenDone = 1;
                    m_MemoryCardInternalStatus.type = -10; m_uiState = 2; m_uiSubState = 0; m_uiNextState = 2;
                }
            }
            else if (PS2MC_GetCurrentMessageAnswer())
            {
                if (m_IPausedTheEngine == 1) { g_EngineHasBeenPausedBecauseOfMC = 0; m_IPausedTheEngine = 0; fn_vUnpauseFromMemoryCard(); m_bWillHaveToRestoreMenu2D = 2; } else { m_IPausedTheEngine--; }
                b_InWarningMode = 0;
                m_uiSubState = 10;
            }
            break;
        }
        case 10:
        {
            if (!(Copy_m_bNeedToCheckAndWarnForMCFull & 2))
            {
                m_Flags[4] = 1; m_bFirstBootCheckHasBeenDone = 1;
                if (FirstBootCheck) { if (m_IPausedTheEngine == 1) { g_EngineHasBeenPausedBecauseOfMC = 0; m_IPausedTheEngine = 0; fn_vUnpauseFromMemoryCard(); m_bWillHaveToRestoreMenu2D = 2; } else { m_IPausedTheEngine--; } }
                FirstBootCheck = 0;
                m_MemoryCardInternalStatus.type = -10; m_uiState = 2; m_uiSubState = 0; m_uiNextState = 2;
            }
            else if (m_MemoryCardInternalStatus.type == 0)
            {
                if (FirstBootCheck)
                {
                    PS2MC_SetDisplayMessage(MC_eNoMCAtBoot, m_RequiredGameDataSize);
                    b_InWarningMode = 1; g_EngineHasBeenPausedBecauseOfMC = 1; m_IPausedTheEngine++; if (m_IPausedTheEngine == 1) { fn_vPauseFromMemoryCard(); fn_vInterruptMenu2D(1); }
                    m_uiSubState = 20;
                }
                else
                {
                    m_Flags[4] = 1; m_bFirstBootCheckHasBeenDone = 1;
                    m_MemoryCardInternalStatus.type = -10; m_uiState = 2; m_uiSubState = 0; m_uiNextState = 2;
                }
            }
            else if (m_MemoryCardInternalStatus.numFreeClusters < m_RequiredPhotoSize)
            {
                m_iTotalNumberOfFilesInMC = 0;
                Result = sceeMemCardGetDirList(m_uiPort, m_uiSlot, "P", 0, 120, &m_iTotalNumberOfFilesInMC, m_pDirInfo);
                if (Result == E_FAIL)
                {
                    m_Flags[4] = 1; m_bFirstBootCheckHasBeenDone = 1;
                    if (FirstBootCheck) { if (m_IPausedTheEngine == 1) { g_EngineHasBeenPausedBecauseOfMC = 0; m_IPausedTheEngine = 0; fn_vUnpauseFromMemoryCard(); m_bWillHaveToRestoreMenu2D = 2; } else { m_IPausedTheEngine--; } }
                    FirstBootCheck = 0;
                    m_MemoryCardInternalStatus.type = -10; m_uiState = 2; m_uiSubState = 0; m_uiNextState = 2;
                }
                else
                {
                    m_uiSubState++;
                }
            }
            else
            {
                m_Flags[4] = 1; m_bFirstBootCheckHasBeenDone = 1;
                if (FirstBootCheck) { if (m_IPausedTheEngine == 1) { g_EngineHasBeenPausedBecauseOfMC = 0; m_IPausedTheEngine = 0; fn_vUnpauseFromMemoryCard(); m_bWillHaveToRestoreMenu2D = 2; } else { m_IPausedTheEngine--; } }
                FirstBootCheck = 0;
                m_MemoryCardInternalStatus.type = -10; m_uiState = 2; m_uiSubState = 0; m_uiNextState = 2;
            }
            break;
        }
        case 11:
        {
            sceeMemCardGetFunctionResult(6, &functionResult);
            if (functionResult.success == E_SUCCESS)
            {
                if (m_iTotalNumberOfFilesInMC == 0)
                {
                    PS2MC_SetDisplayMessage(MC_eFullMCForPhotos, m_RequiredPhotoSize);
                    b_InWarningMode = 1; g_EngineHasBeenPausedBecauseOfMC = 1; m_IPausedTheEngine++; if (m_IPausedTheEngine == 1) { fn_vPauseFromMemoryCard(); fn_vInterruptMenu2D(1); }
                    m_uiSubState = 21;
                }
                else
                {
                    m_uiBC_CurrentIndex = 0;
                    m_uiSubState++;
                }
            }
            else if (functionResult.success == E_FAIL)
            {
                PS2MC_SetDisplayMessage(MC_eFullMCForPhotos, m_RequiredPhotoSize);
                b_InWarningMode = 1; g_EngineHasBeenPausedBecauseOfMC = 1; m_IPausedTheEngine++; if (m_IPausedTheEngine == 1) { fn_vPauseFromMemoryCard(); fn_vInterruptMenu2D(1); }
                m_uiSubState = 21;
            }
            break;
        }
        case 12:
        {
            strcpy(m_aFullFileName, (char*)m_pDirInfo[m_uiBC_CurrentIndex].EntryName);
            NameIndex = strlen(m_aFilePrefix);
            strcpy(m_aDirExtension, (char*)&m_pDirInfo[m_uiBC_CurrentIndex].EntryName[NameIndex]);
            m_uiCheckDirReturnState = *(char*)&m_uiState; m_uiCheckDirReturnedSize = -1; m_uiCheckDirReturnSubState = 13; m_uiState = 4; m_uiSubState = 0;
            break;
        }
        case 13:
        {
            if (m_MemoryCardInternalStatus.type == 0)
            {
                if (FirstBootCheck)
                {
                    PS2MC_SetDisplayMessage(MC_eNoMCAtBoot, m_RequiredGameDataSize);
                    if (!b_InWarningMode) { b_InWarningMode = 1; g_EngineHasBeenPausedBecauseOfMC = 1; m_IPausedTheEngine++; if (m_IPausedTheEngine == 1) { fn_vPauseFromMemoryCard(); fn_vInterruptMenu2D(1); } }
                    m_uiSubState = 20;
                }
                else
                {
                    m_Flags[4] = 1; m_bFirstBootCheckHasBeenDone = 1;
                    m_MemoryCardInternalStatus.type = -10; m_uiState = 2; m_uiSubState = 0; m_uiNextState = 2;
                }
            }
            else if (m_uiCheckDirReturnedSize + m_MemoryCardInternalStatus.numFreeClusters >= m_RequiredPhotoSize)
            {
                PS2MC_SetDisplayMessage(MC_eFullMCForPhotosWithPhotos, m_RequiredPhotoSize);
                b_InWarningMode = 1; g_EngineHasBeenPausedBecauseOfMC = 1; m_IPausedTheEngine++; if (m_IPausedTheEngine == 1) { fn_vPauseFromMemoryCard(); fn_vInterruptMenu2D(1); }
                m_uiSubState = 21;
            }
            else
            {
                m_uiBC_CurrentIndex++;
                if (m_uiBC_CurrentIndex == m_iTotalNumberOfFilesInMC)
                {
                    PS2MC_SetDisplayMessage(MC_eFullMCForPhotos, m_RequiredPhotoSize);
                    b_InWarningMode = 1; g_EngineHasBeenPausedBecauseOfMC = 1; m_IPausedTheEngine++; if (m_IPausedTheEngine == 1) { fn_vPauseFromMemoryCard(); fn_vInterruptMenu2D(1); }
                    m_uiSubState = 21;
                }
                else
                {
                    m_uiSubState--;
                }
            }
            break;
        }
        case 20:
        {
            if (m_MemoryCardInternalStatus.type != 0)
            {
                if (FirstBootCheck)
                {
                    PS2MC_RemoveCurrentMessage();
                    if (m_IPausedTheEngine == 1) { g_EngineHasBeenPausedBecauseOfMC = 0; m_IPausedTheEngine = 0; fn_vUnpauseFromMemoryCard(); m_bWillHaveToRestoreMenu2D = 2; } else { m_IPausedTheEngine--; }
                    b_InWarningMode = 0;
                    m_uiSubState = 0;
                }
            }
            else if (PS2MC_GetCurrentMessageAnswer() == 1)
            {
                PS2MC_SetDisplayMessage(MC_eNoMCAtBootScreenShots, m_RequiredPhotoSize);
                m_uiSubState = 22;
            }
            break;
        }
        case 22:
        {
            if (m_MemoryCardInternalStatus.type != 0)
            {
                if (FirstBootCheck)
                {
                    PS2MC_RemoveCurrentMessage();
                    if (m_IPausedTheEngine == 1) { g_EngineHasBeenPausedBecauseOfMC = 0; m_IPausedTheEngine = 0; fn_vUnpauseFromMemoryCard(); m_bWillHaveToRestoreMenu2D = 2; } else { m_IPausedTheEngine--; }
                    b_InWarningMode = 0;
                    m_uiSubState = 0;
                }
            }
            else if (PS2MC_GetCurrentMessageAnswer() == 1)
            {
                PS2MC_RemoveCurrentMessage();
                if (m_IPausedTheEngine == 1) { g_EngineHasBeenPausedBecauseOfMC = 0; m_IPausedTheEngine = 0; fn_vUnpauseFromMemoryCard(); m_bWillHaveToRestoreMenu2D = 2; } else { m_IPausedTheEngine--; }
                if (FirstBootCheck) { if (m_IPausedTheEngine == 1) { g_EngineHasBeenPausedBecauseOfMC = 0; m_IPausedTheEngine = 0; fn_vUnpauseFromMemoryCard(); m_bWillHaveToRestoreMenu2D = 2; } else { m_IPausedTheEngine--; } }
                FirstBootCheck = 0;
                b_InWarningMode = 0;
                m_MemoryCardInternalStatus.type = -10; m_uiState = 2; m_uiSubState = 0; m_uiNextState = 2;
                m_Flags[4] = 1; m_bFirstBootCheckHasBeenDone = 1;
            }
            break;
        }
        case 21:
        {
            if (m_MemoryCardInternalStatus.type == 0)
            {
                if (FirstBootCheck)
                {
                    PS2MC_SetDisplayMessage(MC_eNoMCAtBoot, m_RequiredGameDataSize);
                    if (!b_InWarningMode) { b_InWarningMode = 1; g_EngineHasBeenPausedBecauseOfMC = 1; m_IPausedTheEngine++; if (m_IPausedTheEngine == 1) { fn_vPauseFromMemoryCard(); fn_vInterruptMenu2D(1); } }
                    m_uiSubState = 20;
                }
                else
                {
                    PS2MC_RemoveCurrentMessage();
                    if (m_IPausedTheEngine == 1) { g_EngineHasBeenPausedBecauseOfMC = 0; m_IPausedTheEngine = 0; fn_vUnpauseFromMemoryCard(); m_bWillHaveToRestoreMenu2D = 2; } else { m_IPausedTheEngine--; }
                    b_InWarningMode = 0;
                    m_Flags[4] = 1; m_bFirstBootCheckHasBeenDone = 1;
                    m_MemoryCardInternalStatus.type = -10; m_uiState = 2; m_uiSubState = 0; m_uiNextState = 2;
                }
            }
            else if (PS2MC_GetCurrentMessageAnswer())
            {
                PS2MC_RemoveCurrentMessage();
                if (m_IPausedTheEngine == 1) { g_EngineHasBeenPausedBecauseOfMC = 0; m_IPausedTheEngine = 0; fn_vUnpauseFromMemoryCard(); m_bWillHaveToRestoreMenu2D = 2; } else { m_IPausedTheEngine--; }
                b_InWarningMode = 0;
                if (FirstBootCheck) { if (m_IPausedTheEngine == 1) { g_EngineHasBeenPausedBecauseOfMC = 0; m_IPausedTheEngine = 0; fn_vUnpauseFromMemoryCard(); m_bWillHaveToRestoreMenu2D = 2; } else { m_IPausedTheEngine--; } }
                FirstBootCheck = 0;
                m_MemoryCardInternalStatus.type = -10; m_uiState = 2; m_uiSubState = 0; m_uiNextState = 2;
                m_Flags[4] = 1; m_bFirstBootCheckHasBeenDone = 1;
            }
            break;
        }
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\tempgrp\PS2MC\PS2MemoryCard.cpp lines 2881–3078 */
void C_PS2MC_Manager::ManageFormatting(void)
{
    _SceeMemCardFunctionResult functionResult;
    int returnVal;
    unsigned int Value;

    switch (m_uiSubState)
    {
        case 0:
        {
            if (m_MemoryCardInternalStatus.type != -10 && (m_MemoryCardInternalStatus.type != 2 || m_MemoryCardInternalStatus.formatStatus))
            {
                PS2MC_RemoveCurrentMessage();
                m_MemoryCardInternalStatus.type = -10; m_uiState = 6; m_uiSubState = 0; m_uiNextState = 2;
                m_bMCChanged = 1;
                break;
            }
            Value = PS2MC_GetCurrentMessageAnswer();
            if (Value == 2)
            {
                PS2MC_SetDisplayMessage(MC_eCancelSave, m_RequiredGameDataSize);
                m_uiSubState = 1;
            }
            else if (Value == 1)
            {
                PS2MC_SetDisplayMessage(MC_eAreYouSureFormat, m_RequiredGameDataSize);
                m_uiSubState = 3;
            }
            break;
        }
        case 1:
        {
            Value = PS2MC_GetCurrentMessageAnswer();
            if (Value == 1)
            {
                m_MemoryCardInternalStatus.type = -10; m_uiState = 2; m_uiSubState = 0; m_uiNextState = 2;
                if (m_uiCurrentSavingProcedure == STATE_SAVE_GAME)
                {
                    m_Flags[0] = 2;
                }
                else if (m_uiCurrentSavingProcedure == STATE_SAVE_SCREENSHOT)
                {
                    m_Flags[5] = 2;
                }
                else
                {
                    printf("\n\nERROR Wrong Saving Procedure !!!\n\n");
                    while (1) ;
                }
                m_bWillHaveToRestoreMenu2D = 2;
            }
            else if (Value == 2)
            {
                m_MemoryCardInternalStatus.type = -10; m_uiState = 6; m_uiSubState = 0; m_uiNextState = 2;
            }
            else if (Value == 3)
            {
                m_MemoryCardInternalStatus.type = -10; m_uiState = 2; m_uiSubState = 0; m_uiNextState = 2;
                if (m_uiCurrentSavingProcedure == STATE_SAVE_GAME)
                {
                    m_Flags[0] = 1;
                }
                else if (m_uiCurrentSavingProcedure == STATE_SAVE_SCREENSHOT)
                {
                    m_Flags[5] = 1;
                }
                else
                {
                    printf("\n\nERROR Wrong Saving Procedure !!!\n\n");
                    while (1) ;
                }
                m_bWillHaveToRestoreMenu2D = 2;
            }
            break;
        }
        case 3:
        {
            if (m_MemoryCardInternalStatus.type != -10 && (m_MemoryCardInternalStatus.type != 2 || m_MemoryCardInternalStatus.formatStatus))
            {
                PS2MC_RemoveCurrentMessage();
                m_MemoryCardInternalStatus.type = -10; m_uiState = 6; m_uiSubState = 0; m_uiNextState = 2;
                m_bMCChanged = 1;
                break;
            }
            Value = PS2MC_GetCurrentMessageAnswer();
            if (Value == 1)
            {
                m_uiSubState = 20;
            }
            else if (Value == 2)
            {
                PS2MC_SetDisplayMessage(MC_eCancelSave, m_RequiredGameDataSize);
                m_uiSubState = 1;
            }
            break;
        }
        case 20:
        {
            if (m_MemoryCardInternalStatus.type == -10) break;
            if (m_MemoryCardInternalStatus.formatStatus == 1)
            {
                m_MemoryCardInternalStatus.type = -10; m_uiState = 6; m_uiSubState = 0; m_uiNextState = 2;
                m_bMCChanged = 1;
                break;
            }
            PS2MC_SetDisplayMessage(MC_eFormatting, m_RequiredGameDataSize);
            if (sceeMemCardFormat(m_uiPort, m_uiSlot) == E_FAIL || m_MemoryCardInternalStatus.type == 0)
            {
                PS2MC_SetDisplayMessage(MC_eErrorWhileFormatting, m_RequiredGameDataSize);
                m_MemoryCardInternalStatus.type = -10; m_uiState = 3; m_uiSubState = 0; m_uiNextState = 6;
            }
            else
            {
                m_uiSubState++;
            }
            break;
        }
        case 21:
        {
            sceeMemCardGetFunctionResult(2, &functionResult);
            if (functionResult.success == E_SUCCESS)
            {
                m_MemoryCardInternalStatus.type = -10;
                m_uiSubState++;
            }
            else if (functionResult.success == E_FAIL || m_MemoryCardInternalStatus.type == 0)
            {
                PS2MC_SetDisplayMessage(MC_eErrorWhileFormatting, m_RequiredGameDataSize);
                m_MemoryCardInternalStatus.type = -10; m_uiState = 3; m_uiSubState = 0; m_uiNextState = 6;
            }
            break;
        }
        case 22:
        {
            if (m_MemoryCardInternalStatus.type == -10) break;
            m_MemoryCardInternalStatus.type = -10;
            m_uiSubState++;
            break;
        }
        case 23:
        {
            if (m_MemoryCardInternalStatus.type == -10) break;
            PS2MC_RemoveCurrentMessage();
            PS2MC_vReturnToState(this, *(char*)&m_uiCurrentSavingProcedure); m_uiSubState = 0; m_uiNextState = 2;
            break;
        }
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\tempgrp\PS2MC\PS2MemoryCard.cpp lines 3124–3266 */
void C_PS2MC_Manager::ManageAutoSaveGame(void)
{
    _SceeMemCardFunctionResult functionResult;
    int returnVal;

    if (m_MemoryCardInternalStatus.type == 0 || m_bMCChangedSinceLastSave)
    {
        m_AutoSaveErrorMessage = MC_eRemovedMC_AutoSaveDisabled;
        PS2MC_RemoveCurrentMessage();
        m_Flags[1] = 2;
        m_bMCChangedSinceLastSave = 1;
        m_bAutoSaveEnabled = 0;
        m_MemoryCardInternalStatus.type = -10; m_uiState = 2; m_uiSubState = 0; m_uiNextState = 2;
        return;
    }
    switch (m_uiSubState)
    {
        case 0:
        {
            if (m_MemoryCardInternalStatus.type == -10) break;
            m_uiSubState = 10;
            PS2MC_SetDisplayMessage(MC_eAutoSaving, m_RequiredGameDataSize);
            break;
        }
        case 10:
        {
            FlushCache(0);
            if (sceeMemCardSaveFile(m_uiPort, m_uiSlot, m_aDirExtension, m_aFullFileName, (void*)m_pDataToSave, 0x3DE) == 0L || m_MemoryCardInternalStatus.type == 0)
            {
                m_AutoSaveErrorMessage = MC_eAutoSaveFailed;
                PS2MC_RemoveCurrentMessage();
                m_Flags[1] = 2;
                m_bMCChangedSinceLastSave = 1;
                m_bAutoSaveEnabled = 0;
                m_MemoryCardInternalStatus.type = -10; m_uiState = 2; m_uiSubState = 0; m_uiNextState = 2;
            }
            else
            {
                m_uiSubState++;
            }
            break;
        }
        case 11:
        {
            sceeMemCardGetFunctionResult(9, &functionResult);
            if (functionResult.success == E_SUCCESS)
            {
                m_uiSubState++;
            }
            else if (functionResult.success == E_FAIL || m_MemoryCardInternalStatus.type == 0)
            {
                m_AutoSaveErrorMessage = MC_eAutoSaveFailed;
                PS2MC_RemoveCurrentMessage();
                m_Flags[1] = 2;
                m_bMCChangedSinceLastSave = 1;
                m_bAutoSaveEnabled = 0;
                m_MemoryCardInternalStatus.type = -10; m_uiState = 2; m_uiSubState = 0; m_uiNextState = 2;
            }
            break;
        }
        case 12:
        {
            FillIconSys(m_aGameName, 0);
            FlushCache(0);
            if (sceeMemCardSaveFile(m_uiPort, m_uiSlot, m_aDirExtension, "icon.sys", &m_iconSys, 0x3C4) == 0L || m_MemoryCardInternalStatus.type == 0)
            {
                m_AutoSaveErrorMessage = MC_eAutoSaveFailed;
                PS2MC_RemoveCurrentMessage();
                m_Flags[1] = 2;
                m_bMCChangedSinceLastSave = 1;
                m_bAutoSaveEnabled = 0;
                m_MemoryCardInternalStatus.type = -10; m_uiState = 2; m_uiSubState = 0; m_uiNextState = 2;
            }
            else
            {
                m_uiSubState++;
            }
            break;
        }
        case 13:
        {
            sceeMemCardGetFunctionResult(9, &functionResult);
            if (functionResult.success == E_SUCCESS)
            {
                PS2MC_RemoveCurrentMessage();
                printf("Auto-Saved with success\n");
                m_Flags[1] = 1;
                m_MemoryCardInternalStatus.type = -10; m_uiState = 2; m_uiSubState = 0; m_uiNextState = 2;
            }
            else if (functionResult.success == E_FAIL || m_MemoryCardInternalStatus.type == 0)
            {
                m_AutoSaveErrorMessage = MC_eAutoSaveFailed;
                PS2MC_RemoveCurrentMessage();
                m_Flags[1] = 2;
                m_bMCChangedSinceLastSave = 1;
                m_bAutoSaveEnabled = 0;
                m_MemoryCardInternalStatus.type = -10; m_uiState = 2; m_uiSubState = 0; m_uiNextState = 2;
            }
            break;
        }
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\tempgrp\PS2MC\PS2MemoryCard.cpp lines 3278–3369 */
void C_PS2MC_Manager::ManageAreYouSureBeforeSave(void)
{
    unsigned int Value;

    if (m_MemoryCardInternalStatus.type == 0)
    {
        PS2MC_RemoveCurrentMessage();
        PS2MC_vReturnToState(this, *(char*)&m_uiCurrentSavingProcedure); m_uiSubState = 0; m_uiNextState = 2;
        return;
    }
    switch (m_uiSubState)
    {
        case 0:
        {
            PS2MC_SetDisplayMessage(MC_eAreYouSureSave, m_RequiredGameDataSize);
            m_uiSubState++;
            break;
        }
        case 1:
        {
            Value = PS2MC_GetCurrentMessageAnswer();
            if (Value == 2)
            {
                if (m_uiCurrentSavingProcedure == STATE_SAVE_SCREENSHOT)
                {
                    m_Flags[5] = 2;
                    m_bWillHaveToRestoreMenu2D = 2;
                    PS2MC_RemoveCurrentMessage();
                    m_MemoryCardInternalStatus.type = -10; m_uiState = 2; m_uiSubState = 0; m_uiNextState = 2;
                }
                else
                {
                    PS2MC_SetDisplayMessage(MC_eAreYouSureSaveNo, m_RequiredGameDataSize);
                    m_uiSubState++;
                }
            }
            else if (Value == 1)
            {
                PS2MC_RemoveCurrentMessage();
                PS2MC_vReturnToState(this, *(char*)&m_uiCurrentSavingProcedure); m_uiSubState = 0; m_uiNextState = 2;
            }
            break;
        }
        case 2:
        {
            Value = PS2MC_GetCurrentMessageAnswer();
            if (Value == 2)
            {
                m_MemoryCardInternalStatus.type = -10; m_uiState = 2; m_uiSubState = 0; m_uiNextState = 2;
                m_Flags[0] = 2;
                m_bAutoSaveEnabled = 0;
                m_bWillHaveToRestoreMenu2D = 2;
            }
            else if (Value == 1)
            {
                PS2MC_SetDisplayMessage(MC_eCancelSaveYesNo, m_RequiredGameDataSize);
                m_uiSubState++;
            }
            break;
        }
        case 3:
        {
            Value = PS2MC_GetCurrentMessageAnswer();
            if (Value == 2)
            {
                m_uiSubState = 0;
            }
            else if (Value == 1)
            {
                m_MemoryCardInternalStatus.type = -10; m_uiState = 2; m_uiSubState = 0; m_uiNextState = 2;
                m_Flags[0] = 1;
                m_bAutoSaveEnabled = 0;
                m_bWillHaveToRestoreMenu2D = 2;
            }
            break;
        }
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\tempgrp\PS2MC\PS2MemoryCard.cpp lines 3379–3962 */
void C_PS2MC_Manager::ManageSaveGame(void)
{
    _SceeMemCardFunctionResult functionResult;
    int returnVal;
    unsigned int Value;

    switch (m_uiSubState)
    {
        case 0:
        {
            if (m_MemoryCardInternalStatus.type == -10) break;
            if (m_MemoryCardInternalStatus.type == 0)
            {
                PS2MC_SetDisplayMessage(MC_eNoMCForSave, m_RequiredGameDataSize);
                m_uiSubState = 5;
            }
            else if (m_MemoryCardInternalStatus.formatStatus == 0)
            {
                PS2MC_SetDisplayMessage(MC_eUnformatted, m_RequiredGameDataSize);
                m_uiSubState = 0;
                m_uiCurrentSavingProcedure = STATE_SAVE_GAME;
                m_MemoryCardInternalStatus.type = -10; m_uiState = 9; m_uiSubState = 0; m_uiNextState = 2;
            }
            else
            {
                m_uiCheckDirReturnState = *(char*)&m_uiState; m_uiCheckDirReturnedSize = -1; m_uiCheckDirReturnSubState = 2; m_uiState = 4; m_uiSubState = 0;
            }
            break;
        }
        case 2:
        {
            returnVal = m_uiCheckDirReturnedSize;
            if (returnVal == -1 && m_MemoryCardInternalStatus.numFreeClusters < m_RequiredGameDataSize)
            {
                PS2MC_SetDisplayMessage(MC_eFullMCCancelSave, m_RequiredGameDataSize);
                m_bNeedToCheckAndWarnForMCFull &= ~1;
                m_uiSubState = 7;
            }
            else if (returnVal > -1 && m_MemoryCardInternalStatus.numFreeClusters + returnVal < m_RequiredGameDataSize)
            {
                PS2MC_SetDisplayMessage(MC_eFullMCCancelSave, m_RequiredGameDataSize);
                m_bNeedToCheckAndWarnForMCFull &= ~1;
                m_uiSubState = 7;
            }
            else if (returnVal > -1)
            {
                PS2MC_SetDisplayMessage(MC_eOverwriteWarning, m_RequiredGameDataSize);
                m_uiSubState = 3;
            }
            else
            {
                m_uiSubState = 10;
            }
            break;
        }
        case 3:
        {
            if (m_MemoryCardInternalStatus.type != 2)
            {
                m_MemoryCardInternalStatus.type = -10; m_uiState = 7; m_uiSubState = 0; m_uiNextState = 2;
                break;
            }
            Value = PS2MC_GetCurrentMessageAnswer();
            if (Value == 1)
            {
                m_uiSubState = 10;
                PS2MC_vAcknowledgeChange(this);
            }
            else if (Value == 2)
            {
                m_MemoryCardInternalStatus.type = -10; m_uiState = 2; m_uiSubState = 0; m_uiNextState = 2;
                m_Flags[0] = 2;
                m_bWillHaveToRestoreMenu2D = 2;
                m_bAutoSaveEnabled = 0;
            }
            break;
        }
        case 5:
        {
            if (m_MemoryCardInternalStatus.type == 2)
            {
                m_bMCChanged = 1;
                m_uiSubState = 0;
                PS2MC_RemoveCurrentMessage();
                m_MemoryCardInternalStatus.type = -10; m_uiState = 6; m_uiSubState = 0; m_uiNextState = 2;
            }
            else if (PS2MC_GetCurrentMessageAnswer() == 1)
            {
                PS2MC_SetDisplayMessage(MC_eCancelSave, m_RequiredGameDataSize);
                m_uiSubState++;
            }
            break;
        }
        case 6:
        {
            Value = PS2MC_GetCurrentMessageAnswer();
            if (Value == 1)
            {
                m_MemoryCardInternalStatus.type = -10; m_uiState = 2; m_uiSubState = 0; m_uiNextState = 2;
                m_Flags[0] = 2;
                m_bAutoSaveEnabled = 0;
                m_bWillHaveToRestoreMenu2D = 2;
            }
            else if (Value == 2)
            {
                PS2MC_RemoveCurrentMessage();
                m_MemoryCardInternalStatus.type = -10; m_uiState = 6; m_uiSubState = 0; m_uiNextState = 2;
            }
            else if (Value == 3)
            {
                PS2MC_SetDisplayMessage(MC_eCancelSaveYesNo, m_RequiredGameDataSize);
                m_uiSubState = 8;
            }
            break;
        }
        case 7:
        {
            if (m_MemoryCardInternalStatus.type != 2)
            {
                m_MemoryCardInternalStatus.type = -10; m_uiState = 7; m_uiSubState = 0; m_uiNextState = 2;
                break;
            }
            if (PS2MC_GetCurrentMessageAnswer() == 1)
            {
                PS2MC_SetDisplayMessage(MC_eCancelSave, m_RequiredGameDataSize);
                m_uiSubState = 6;
            }
            break;
        }
        case 8:
        {
            Value = PS2MC_GetCurrentMessageAnswer();
            if (Value == 1)
            {
                m_MemoryCardInternalStatus.type = -10; m_uiState = 2; m_uiSubState = 0; m_uiNextState = 2;
                m_Flags[0] = 1;
                m_bAutoSaveEnabled = 0;
                m_bWillHaveToRestoreMenu2D = 2;
            }
            else if (Value == 2)
            {
                PS2MC_RemoveCurrentMessage();
                m_MemoryCardInternalStatus.type = -10; m_uiState = 6; m_uiSubState = 0; m_uiNextState = 2;
            }
            break;
        }
        case 10:
        {
            PS2MC_SetDisplayMessage(MC_eSavingGame, m_RequiredGameDataSize);
            m_dirFound = -1;
            if (sceeMemCardFindDir(m_uiPort, m_uiSlot, m_aDirExtension, &m_dirFound, 0) == E_FAIL || m_MemoryCardInternalStatus.type == 0)
            {
                PS2MC_SetDisplayMessage(MC_eErrorWhileSaving, m_RequiredGameDataSize);
                m_MemoryCardInternalStatus.type = -10; m_uiState = 3; m_uiSubState = 0; m_uiNextState = 6;
            }
            else
            {
                m_uiSubState++;
            }
            break;
        }
        case 11:
        {
            sceeMemCardGetFunctionResult(3, &functionResult);
            if (functionResult.success == E_SUCCESS)
            {
                m_uiSubState++;
            }
            else if (functionResult.success == E_FAIL || m_MemoryCardInternalStatus.type == 0)
            {
                PS2MC_SetDisplayMessage(MC_eErrorWhileSaving, m_RequiredGameDataSize);
                m_MemoryCardInternalStatus.type = -10; m_uiState = 3; m_uiSubState = 0; m_uiNextState = 6;
            }
            break;
        }
        case 12:
        {
            if (m_dirFound)
            {
                m_uiSubState += 2;
            }
            else
            {
                sceeMemCardCreateDir(m_uiPort, m_uiSlot, m_aDirExtension);
                m_uiSubState++;
            }
            break;
        }
        case 13:
        {
            sceeMemCardGetFunctionResult(4, &functionResult);
            if (functionResult.success == E_SUCCESS)
            {
                m_uiSubState++;
            }
            else if (functionResult.success == E_FAIL || m_MemoryCardInternalStatus.type == 0)
            {
                PS2MC_SetDisplayMessage(MC_eErrorWhileSaving, m_RequiredGameDataSize);
                m_MemoryCardInternalStatus.type = -10; m_uiState = 3; m_uiSubState = 0; m_uiNextState = 6;
            }
            break;
        }
        case 14:
        {
            FlushCache(0);
            if (sceeMemCardSaveFile(m_uiPort, m_uiSlot, m_aDirExtension, m_aFullFileName, (void*)m_pDataToSave, 0x3DE) == 0L || m_MemoryCardInternalStatus.type == 0)
            {
                PS2MC_SetDisplayMessage(MC_eErrorWhileSaving, m_RequiredGameDataSize);
                m_MemoryCardInternalStatus.type = -10; m_uiState = 3; m_uiSubState = 0; m_uiNextState = 6;
            }
            else
            {
                m_uiSubState++;
            }
            break;
        }
        case 15:
        {
            sceeMemCardGetFunctionResult(9, &functionResult);
            if (functionResult.success == E_SUCCESS)
            {
                m_uiSubState++;
            }
            else if (functionResult.success == E_FAIL || m_MemoryCardInternalStatus.type == 0)
            {
                PS2MC_SetDisplayMessage(MC_eErrorWhileSaving, m_RequiredGameDataSize);
                m_MemoryCardInternalStatus.type = -10; m_uiState = 3; m_uiSubState = 0; m_uiNextState = 6;
            }
            break;
        }
        case 16:
        {
            FlushCache(0);
            if (sceeMemCardSaveFile(m_uiPort, m_uiSlot, m_aDirExtension, (char*)PS2MC_g_IconDesc[0].szFileNameSave, (void*)PS2MC_g_IconDesc[0].pData, PS2MC_g_IconDesc[0].u32Size) == 0L || m_MemoryCardInternalStatus.type == 0)
            {
                PS2MC_SetDisplayMessage(MC_eErrorWhileSaving, m_RequiredGameDataSize);
                m_MemoryCardInternalStatus.type = -10; m_uiState = 3; m_uiSubState = 0; m_uiNextState = 6;
            }
            else
            {
                m_uiSubState++;
            }
            break;
        }
        case 17:
        {
            sceeMemCardGetFunctionResult(9, &functionResult);
            if (functionResult.success == E_SUCCESS)
            {
                m_uiSubState = 22;
            }
            else if (functionResult.success == E_FAIL || m_MemoryCardInternalStatus.type == 0)
            {
                PS2MC_SetDisplayMessage(MC_eErrorWhileSaving, m_RequiredGameDataSize);
                m_MemoryCardInternalStatus.type = -10; m_uiState = 3; m_uiSubState = 0; m_uiNextState = 6;
            }
            break;
        }
        case 18:
        {
            FlushCache(0);
            if (sceeMemCardSaveFile(m_uiPort, m_uiSlot, m_aDirExtension, (char*)PS2MC_g_IconDesc[1].szFileNameSave, (void*)PS2MC_g_IconDesc[1].pData, PS2MC_g_IconDesc[1].u32Size) == 0L || m_MemoryCardInternalStatus.type == 0)
            {
                PS2MC_SetDisplayMessage(MC_eErrorWhileSaving, m_RequiredGameDataSize);
                m_MemoryCardInternalStatus.type = -10; m_uiState = 3; m_uiSubState = 0; m_uiNextState = 6;
            }
            else
            {
                m_uiSubState++;
            }
            break;
        }
        case 19:
        {
            sceeMemCardGetFunctionResult(9, &functionResult);
            if (functionResult.success == E_SUCCESS)
            {
                m_uiSubState++;
            }
            else if (functionResult.success == E_FAIL || m_MemoryCardInternalStatus.type == 0)
            {
                PS2MC_SetDisplayMessage(MC_eErrorWhileSaving, m_RequiredGameDataSize);
                m_MemoryCardInternalStatus.type = -10; m_uiState = 3; m_uiSubState = 0; m_uiNextState = 6;
            }
            break;
        }
        case 20:
        {
            FlushCache(0);
            if (sceeMemCardSaveFile(m_uiPort, m_uiSlot, m_aDirExtension, (char*)PS2MC_g_IconDesc[2].szFileNameSave, (void*)PS2MC_g_IconDesc[2].pData, PS2MC_g_IconDesc[2].u32Size) == 0L || m_MemoryCardInternalStatus.type == 0)
            {
                PS2MC_SetDisplayMessage(MC_eErrorWhileSaving, m_RequiredGameDataSize);
                m_MemoryCardInternalStatus.type = -10; m_uiState = 3; m_uiSubState = 0; m_uiNextState = 6;
            }
            else
            {
                m_uiSubState++;
            }
            break;
        }
        case 21:
        {
            sceeMemCardGetFunctionResult(9, &functionResult);
            if (functionResult.success == E_SUCCESS)
            {
                m_uiSubState++;
            }
            else if (functionResult.success == E_FAIL || m_MemoryCardInternalStatus.type == 0)
            {
                PS2MC_SetDisplayMessage(MC_eErrorWhileSaving, m_RequiredGameDataSize);
                m_MemoryCardInternalStatus.type = -10; m_uiState = 3; m_uiSubState = 0; m_uiNextState = 6;
            }
            break;
        }
        case 22:
        {
            FillIconSys(m_aGameName, 0);
            FlushCache(0);
            if (sceeMemCardSaveFile(m_uiPort, m_uiSlot, m_aDirExtension, "icon.sys", &m_iconSys, 0x3C4) == 0L || m_MemoryCardInternalStatus.type == 0)
            {
                PS2MC_SetDisplayMessage(MC_eErrorWhileSaving, m_RequiredGameDataSize);
                m_MemoryCardInternalStatus.type = -10; m_uiState = 3; m_uiSubState = 0; m_uiNextState = 6;
            }
            else
            {
                m_uiSubState++;
            }
            break;
        }
        case 23:
        {
            sceeMemCardGetFunctionResult(9, &functionResult);
            if (functionResult.success == E_SUCCESS)
            {
                PS2MC_SetDisplayMessage(MC_eSaveOk, m_RequiredGameDataSize);
                m_uiSubState++;
            }
            else if (functionResult.success == E_FAIL || m_MemoryCardInternalStatus.type == 0)
            {
                PS2MC_SetDisplayMessage(MC_eErrorWhileSaving, m_RequiredGameDataSize);
                m_MemoryCardInternalStatus.type = -10; m_uiState = 3; m_uiSubState = 0; m_uiNextState = 6;
            }
            break;
        }
        case 24:
        {
            if (PS2MC_GetCurrentMessageAnswer() == 1)
            {
                PS2MC_RemoveCurrentMessage();
                printf("Saved with success\n");
                m_Flags[0] = 1;
                m_bMCChangedSinceLastSave = 0;
                m_bAutoSaveEnabled = 1;
                m_bNeedToCheckAndWarnForMCFull &= ~1;
                m_MemoryCardInternalStatus.type = -10; m_uiState = 2; m_uiSubState = 0; m_uiNextState = 2;
                m_bWillHaveToRestoreMenu2D = 2;
            }
            break;
        }
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\tempgrp\PS2MC\PS2MemoryCard.cpp lines 3973–4183 */
void C_PS2MC_Manager::ManageLoadGame(void)
{
    ESceeResult Result;
    _SceeMemCardFunctionResult functionResult;
    unsigned int Value;
    static int bRetry = 0;

    switch (m_uiSubState)
    {
        case 0:
        {
            if (m_MemoryCardInternalStatus.type == -10) break;
            if (m_MemoryCardInternalStatus.type == 0)
            {
                m_MemoryCardInternalStatus.type = -10; m_uiState = 2; m_uiSubState = 0; m_uiNextState = 2;
                m_Flags[6] = 2;
                m_bWillHaveToRestoreMenu2D = 2;
            }
            else
            {
                m_uiSubState = 10;
            }
            break;
        }
        case 1:
        {
            Value = PS2MC_GetCurrentMessageAnswer();
            if (Value == 2 || m_MemoryCardInternalStatus.type == 0)
            {
                PS2MC_RemoveCurrentMessage();
                m_MemoryCardInternalStatus.type = -10; m_uiState = 2; m_uiSubState = 0; m_uiNextState = 2;
                m_Flags[6] = 2;
                m_bWillHaveToRestoreMenu2D = 2;
            }
            else if (Value == 1)
            {
                m_uiSubState = 10;
            }
            break;
        }
        case 10:
        {
            if (m_MemoryCardInternalStatus.type == -10) break;
            if (m_MemoryCardInternalStatus.type == 0)
            {
                PS2MC_SetDisplayMessage(MC_eErrorWhileLoadingBecauseMCRemoved, m_RequiredGameDataSize);
                m_uiSubState = 11;
            }
            else if (m_MemoryCardInternalStatus.formatStatus == 0)
            {
                PS2MC_SetDisplayMessage(MC_eErrorWhileLoading, m_RequiredGameDataSize);
                m_uiSubState = 11;
            }
            else
            {
                PS2MC_SetDisplayMessage(MC_eLoadingData, m_RequiredGameDataSize);
                m_uiSubState = 12;
            }
            break;
        }
        case 11:
        {
            Value = PS2MC_GetCurrentMessageAnswer();
            if (Value == 1)
            {
                m_MemoryCardInternalStatus.type = -10; m_uiState = 2; m_uiSubState = 0; m_uiNextState = 2;
                m_Flags[6] = 2;
                m_bWillHaveToRestoreMenu2D = 2;
            }
            break;
        }
        case 12:
        {
            PS2MC_vFillTestPattern((char*)m_pLoadSaveBuffer, 0x3DE);
            FlushCache(0);
            InvalidDCache((char*)m_pLoadSaveBuffer, (char*)m_pLoadSaveBuffer + 0x3DE);
            Result = sceeMemCardLoadFile(m_uiPort, m_uiSlot, m_aDirExtension, m_aFullFileName, m_pLoadSaveBuffer, 0x3DE);
            if (Result == E_FAIL)
            {
                PS2MC_SetDisplayMessage(MC_eErrorWhileLoading, m_RequiredGameDataSize);
                m_uiSubState = 11;
            }
            else
            {
                m_uiSubState++;
            }
            break;
        }
        case 13:
        {
            sceeMemCardGetFunctionResult(8, &functionResult);
            if (functionResult.success == E_SUCCESS)
            {
                PS2MC_vComputeCheckSum(this, (char*)m_pLoadSaveBuffer, 0x3DE);
                unsigned char* pData = m_pLoadSaveBuffer;
                unsigned int ulStored = (pData[0x3DA] << 24) | (pData[0x3DB] << 16) | (pData[0x3DC] << 8) | pData[0x3DD]; if (ulStored == m_ulCheckSum)
                {
                    PS2MC_SetDisplayMessage(MC_eLoadOk, m_RequiredGameDataSize);
                    m_uiSubState = 20;
                }
                else
                {
                    m_MemoryCardInternalStatus.type = -10;
                    bRetry = 3;
                    m_uiSubState = 15;
                }
            }
            else if (functionResult.success == E_FAIL || m_MemoryCardInternalStatus.type == 0)
            {
                if (m_MemoryCardInternalStatus.type == 0)
                {
                    PS2MC_SetDisplayMessage(MC_eErrorWhileLoadingBecauseMCRemoved, m_RequiredGameDataSize);
                    m_uiSubState = 11;
                }
                else
                {
                    m_MemoryCardInternalStatus.type = -10;
                    bRetry = 3;
                    m_uiSubState = 15;
                }
            }
            break;
        }
        case 15:
        {
            if (m_MemoryCardInternalStatus.type == -10) break;
            if (m_MemoryCardInternalStatus.type == 0)
            {
                PS2MC_SetDisplayMessage(MC_eErrorWhileLoadingBecauseMCRemoved, m_RequiredGameDataSize);
                m_uiSubState = 11;
                bRetry = 0;
            }
            else if (bRetry == 0)
            {
                PS2MC_SetDisplayMessage(MC_eCorruptedFile, m_RequiredGameDataSize);
                m_uiSubState = 11;
            }
            else
            {
                m_MemoryCardInternalStatus.type = -10;
                bRetry--;
            }
            break;
        }
        case 20:
        {
            Value = PS2MC_GetCurrentMessageAnswer();
            if (Value == 1)
            {
                PS2MC_RemoveCurrentMessage();
                m_Flags[6] = 1;
                m_bMCChangedSinceLastSave = 0;
                m_bAutoSaveEnabled = 1;
                m_MemoryCardInternalStatus.type = -10; m_uiState = 2; m_uiSubState = 0; m_uiNextState = 2;
                m_bWillHaveToRestoreMenu2D = 2;
            }
            break;
        }
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\tempgrp\PS2MC\PS2MemoryCard.cpp lines 4194–4382 */
void C_PS2MC_Manager::ManageLoadScreenShot(void)
{
    ESceeResult Result;
    _SceeMemCardFunctionResult functionResult;
    unsigned int Value;
    static int bRetry = 0;

    switch (m_uiSubState)
    {
        case 0:
        {
            if (m_MemoryCardInternalStatus.type == -10) break;
            if (m_MemoryCardInternalStatus.type == 0)
            {
                m_MemoryCardInternalStatus.type = -10; m_uiState = 2; m_uiSubState = 0; m_uiNextState = 2;
                m_Flags[7] = 2;
                m_bWillHaveToRestoreMenu2D = 2;
            }
            else
            {
                m_uiSubState = 10;
            }
            break;
        }
        case 10:
        {
            if (m_MemoryCardInternalStatus.type == -10) break;
            if (m_MemoryCardInternalStatus.type == 0)
            {
                PS2MC_SetDisplayMessage(MC_eErrorWhileLoadingBecauseMCRemoved, m_RequiredPhotoSize);
                m_uiSubState = 11;
            }
            else if (m_MemoryCardInternalStatus.formatStatus == 0)
            {
                PS2MC_SetDisplayMessage(MC_eErrorWhileLoading, m_RequiredPhotoSize);
                m_uiSubState = 11;
            }
            else
            {
                PS2MC_SetDisplayMessage(MC_eLoadingData, m_RequiredPhotoSize);
                m_uiSubState = 12;
            }
            break;
        }
        case 11:
        {
            Value = PS2MC_GetCurrentMessageAnswer();
            if (Value == 1)
            {
                m_MemoryCardInternalStatus.type = -10; m_uiState = 2; m_uiSubState = 0; m_uiNextState = 2;
                m_Flags[7] = 2;
                m_bWillHaveToRestoreMenu2D = 2;
            }
            break;
        }
        case 12:
        {
            PS2MC_vFillTestPattern((char*)m_pScreenShotLoadBuffer, 0x14004);
            FlushCache(0);
            InvalidDCache(m_pLoadSaveBuffer, m_pLoadSaveBuffer + 0x14004);
            Result = sceeMemCardLoadFile(m_uiPort, m_uiSlot, m_aDirExtension, m_aFullFileName, (void*)m_pScreenShotLoadBuffer, 0x14004);
            if (Result == E_FAIL)
            {
                PS2MC_SetDisplayMessage(MC_eErrorWhileLoading, m_RequiredPhotoSize);
                m_uiSubState = 11;
            }
            else
            {
                m_uiSubState++;
            }
            break;
        }
        case 13:
        {
            sceeMemCardGetFunctionResult(8, &functionResult);
            if (functionResult.success == E_SUCCESS)
            {
                PS2MC_vComputeCheckSum(this, (char*)m_pScreenShotLoadBuffer, 0x14004);
                unsigned char* pData = (unsigned char*)m_pScreenShotLoadBuffer;
                unsigned int ulStored = (pData[0x14000] << 24) | (pData[0x14001] << 16) | (pData[0x14002] << 8) | pData[0x14003]; if (ulStored == m_ulCheckSum)
                {
                    PS2MC_RemoveCurrentMessage();
                    m_Flags[7] = 1;
                    m_MemoryCardInternalStatus.type = -10; m_uiState = 2; m_uiSubState = 0; m_uiNextState = 2;
                    m_bWillHaveToRestoreMenu2D = 2;
                }
                else if (m_MemoryCardInternalStatus.type == 0)
                {
                    PS2MC_SetDisplayMessage(MC_eErrorWhileLoadingBecauseMCRemovedForPhotos, m_RequiredPhotoSize);
                    m_uiSubState = 11;
                }
                else
                {
                    m_MemoryCardInternalStatus.type = -10;
                    bRetry = 3;
                    m_uiSubState = 15;
                }
            }
            else if (functionResult.success == E_FAIL || m_MemoryCardInternalStatus.type == 0)
            {
                if (m_MemoryCardInternalStatus.type == 0)
                {
                    PS2MC_SetDisplayMessage(MC_eErrorWhileLoadingBecauseMCRemovedForPhotos, m_RequiredPhotoSize);
                    m_uiSubState = 11;
                }
                else
                {
                    m_MemoryCardInternalStatus.type = -10;
                    bRetry = 3;
                    m_uiSubState = 15;
                }
            }
            break;
        }
        case 15:
        {
            if (m_MemoryCardInternalStatus.type == -10) break;
            if (m_MemoryCardInternalStatus.type == 0)
            {
                PS2MC_SetDisplayMessage(MC_eErrorWhileLoadingBecauseMCRemovedForPhotos, m_RequiredPhotoSize);
                m_uiSubState = 11;
                bRetry = 0;
            }
            else if (bRetry == 0)
            {
                PS2MC_SetDisplayMessage(MC_eCorruptedFile, m_RequiredPhotoSize);
                m_uiSubState = 11;
            }
            else
            {
                m_MemoryCardInternalStatus.type = -10;
                bRetry--;
            }
            break;
        }
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\tempgrp\PS2MC\PS2MemoryCard.cpp lines 4394–4881 */
void C_PS2MC_Manager::ManageSaveScreenShot(void)
{
    _SceeMemCardFunctionResult functionResult;
    int returnVal;
    unsigned int Value;

    switch (m_uiSubState)
    {
        case 0:
        {
            if (m_MemoryCardInternalStatus.type == -10) break;
            if (m_MemoryCardInternalStatus.type == 0)
            {
                PS2MC_SetDisplayMessage(MC_eNoMCForPhotos, m_RequiredPhotoSize);
                m_uiSubState = 5;
            }
            else if (m_MemoryCardInternalStatus.formatStatus == 0)
            {
                PS2MC_SetDisplayMessage(MC_eUnformatted, m_RequiredPhotoSize);
                m_uiSubState = 0;
                m_uiCurrentSavingProcedure = STATE_SAVE_SCREENSHOT;
                m_MemoryCardInternalStatus.type = -10; m_uiState = 9; m_uiSubState = 0; m_uiNextState = 2;
            }
            else
            {
                m_uiCheckDirReturnState = *(char*)&m_uiState; m_uiCheckDirReturnedSize = -1; m_uiCheckDirReturnSubState = 2; m_uiState = 4; m_uiSubState = 0;
            }
            break;
        }
        case 2:
        {
            returnVal = m_uiCheckDirReturnedSize;
            if (returnVal == -1 && m_MemoryCardInternalStatus.numFreeClusters < m_RequiredPhotoSize)
            {
                PS2MC_SetDisplayMessage(MC_eFullMCForPhotosCancelSave, m_RequiredPhotoSize);
                m_bNeedToCheckAndWarnForMCFull &= ~2;
                m_uiSubState = 7;
            }
            else if (returnVal > -1 && m_MemoryCardInternalStatus.numFreeClusters + returnVal < m_RequiredPhotoSize)
            {
                PS2MC_SetDisplayMessage(MC_eFullMCForPhotosCancelSave, m_RequiredPhotoSize);
                m_bNeedToCheckAndWarnForMCFull &= ~2;
                m_uiSubState = 7;
            }
            else if (returnVal > -1)
            {
                PS2MC_SetDisplayMessage(MC_eOverwriteWarningPhotos, m_RequiredPhotoSize);
                m_uiSubState = 3;
            }
            else
            {
                m_uiSubState = 10;
            }
            break;
        }
        case 3:
        {
            if (m_MemoryCardInternalStatus.type != 2)
            {
                m_MemoryCardInternalStatus.type = -10; m_uiState = 12; m_uiSubState = 0; m_uiNextState = 2;
                break;
            }
            Value = PS2MC_GetCurrentMessageAnswer();
            if (Value == 1)
            {
                m_uiSubState = 10;
                PS2MC_vAcknowledgeChange(this);
            }
            else if (Value == 2)
            {
                PS2MC_SetDisplayMessage(MC_eCancelSave, m_RequiredPhotoSize);
                m_uiSubState = 6;
            }
            break;
        }
        case 5:
        {
            if (m_MemoryCardInternalStatus.type == 2)
            {
                m_bMCChanged = 1;
                m_uiSubState = 0;
                PS2MC_RemoveCurrentMessage();
                m_MemoryCardInternalStatus.type = -10; m_uiState = 6; m_uiSubState = 0; m_uiNextState = 2;
            }
            else if (PS2MC_GetCurrentMessageAnswer() == 1)
            {
                PS2MC_SetDisplayMessage(MC_eCancelSave, m_RequiredPhotoSize);
                m_uiSubState++;
            }
            break;
        }
        case 6:
        {
            Value = PS2MC_GetCurrentMessageAnswer();
            if (Value == 1)
            {
                m_MemoryCardInternalStatus.type = -10; m_uiState = 2; m_uiSubState = 0; m_uiNextState = 2;
                m_Flags[5] = 2;
                m_bWillHaveToRestoreMenu2D = 2;
            }
            else if (Value == 2)
            {
                PS2MC_RemoveCurrentMessage();
                m_MemoryCardInternalStatus.type = -10; m_uiState = 6; m_uiSubState = 0; m_uiNextState = 2;
            }
            else if (Value == 3)
            {
                PS2MC_SetDisplayMessage(MC_eCancelSaveYesNo, m_RequiredPhotoSize);
                m_uiSubState = 8;
            }
            break;
        }
        case 7:
        {
            if (m_MemoryCardInternalStatus.type != 2)
            {
                m_MemoryCardInternalStatus.type = -10; m_uiState = 12; m_uiSubState = 0; m_uiNextState = 2;
                break;
            }
            if (PS2MC_GetCurrentMessageAnswer() == 1)
            {
                PS2MC_SetDisplayMessage(MC_eCancelSave, m_RequiredPhotoSize);
                m_uiSubState = 6;
            }
            break;
        }
        case 8:
        {
            Value = PS2MC_GetCurrentMessageAnswer();
            if (Value == 1)
            {
                m_MemoryCardInternalStatus.type = -10; m_uiState = 2; m_uiSubState = 0; m_uiNextState = 2;
                m_Flags[5] = 1;
                m_bWillHaveToRestoreMenu2D = 2;
            }
            else if (Value == 2)
            {
                PS2MC_RemoveCurrentMessage();
                m_MemoryCardInternalStatus.type = -10; m_uiState = 6; m_uiSubState = 0; m_uiNextState = 2;
            }
            break;
        }
        case 10:
        {
            PS2MC_SetDisplayMessage(MC_eSavingGame, m_RequiredPhotoSize);
            m_dirFound = -1;
            if (sceeMemCardFindDir(m_uiPort, m_uiSlot, m_aDirExtension, &m_dirFound, 0) == E_FAIL || m_MemoryCardInternalStatus.type == 0)
            {
                PS2MC_SetDisplayMessage(MC_eErrorWhileSaving, m_RequiredPhotoSize);
                m_MemoryCardInternalStatus.type = -10; m_uiState = 3; m_uiSubState = 0; m_uiNextState = 6;
            }
            else
            {
                m_uiSubState++;
            }
            break;
        }
        case 11:
        {
            sceeMemCardGetFunctionResult(3, &functionResult);
            if (functionResult.success == E_SUCCESS)
            {
                m_uiSubState++;
            }
            else if (functionResult.success == E_FAIL || m_MemoryCardInternalStatus.type == 0)
            {
                PS2MC_SetDisplayMessage(MC_eErrorWhileSaving, m_RequiredPhotoSize);
                m_MemoryCardInternalStatus.type = -10; m_uiState = 3; m_uiSubState = 0; m_uiNextState = 6;
            }
            break;
        }
        case 12:
        {
            if (m_dirFound)
            {
                m_uiSubState += 2;
            }
            else
            {
                sceeMemCardCreateDir(m_uiPort, m_uiSlot, m_aDirExtension);
                m_uiSubState++;
            }
            break;
        }
        case 13:
        {
            sceeMemCardGetFunctionResult(4, &functionResult);
            if (functionResult.success == E_SUCCESS)
            {
                m_uiSubState++;
            }
            else if (functionResult.success == E_FAIL || m_MemoryCardInternalStatus.type == 0)
            {
                PS2MC_SetDisplayMessage(MC_eErrorWhileSaving, m_RequiredPhotoSize);
                m_MemoryCardInternalStatus.type = -10; m_uiState = 3; m_uiSubState = 0; m_uiNextState = 6;
            }
            break;
        }
        case 14:
        {
            FlushCache(0);
            if (sceeMemCardSaveFile(m_uiPort, m_uiSlot, m_aDirExtension, m_aFullFileName, (void*)m_pDataToSave, 0x14004) == 0L || m_MemoryCardInternalStatus.type == 0)
            {
                PS2MC_SetDisplayMessage(MC_eErrorWhileSaving, m_RequiredPhotoSize);
                m_MemoryCardInternalStatus.type = -10; m_uiState = 3; m_uiSubState = 0; m_uiNextState = 6;
            }
            else
            {
                m_uiSubState++;
            }
            break;
        }
        case 15:
        {
            sceeMemCardGetFunctionResult(9, &functionResult);
            if (functionResult.success == E_SUCCESS)
            {
                m_uiSubState++;
            }
            else if (functionResult.success == E_FAIL || m_MemoryCardInternalStatus.type == 0)
            {
                PS2MC_SetDisplayMessage(MC_eErrorWhileSaving, m_RequiredPhotoSize);
                m_MemoryCardInternalStatus.type = -10; m_uiState = 3; m_uiSubState = 0; m_uiNextState = 6;
            }
            break;
        }
        case 16:
        {
            CreateIconFile();
            FlushCache(0);
            if (sceeMemCardSaveFile(m_uiPort, m_uiSlot, m_aDirExtension, (char*)PS2MC_g_IconDesc[0].szFileNameSave, m_pUserIconFile, 0x8158) == 0L || m_MemoryCardInternalStatus.type == 0)
            {
                PS2MC_SetDisplayMessage(MC_eErrorWhileSaving, m_RequiredPhotoSize);
                m_MemoryCardInternalStatus.type = -10; m_uiState = 3; m_uiSubState = 0; m_uiNextState = 6;
            }
            else
            {
                m_uiSubState++;
            }
            break;
        }
        case 17:
        {
            sceeMemCardGetFunctionResult(9, &functionResult);
            if (functionResult.success == E_SUCCESS)
            {
                m_uiSubState = 22;
            }
            else if (functionResult.success == E_FAIL || m_MemoryCardInternalStatus.type == 0)
            {
                PS2MC_SetDisplayMessage(MC_eErrorWhileSaving, m_RequiredPhotoSize);
                m_MemoryCardInternalStatus.type = -10; m_uiState = 3; m_uiSubState = 0; m_uiNextState = 6;
            }
            break;
        }
        case 22:
        {
            FillIconSys(m_aGameName, 1);
            FlushCache(0);
            if (sceeMemCardSaveFile(m_uiPort, m_uiSlot, m_aDirExtension, "icon.sys", &m_iconSys, 0x3C4) == 0L || m_MemoryCardInternalStatus.type == 0)
            {
                PS2MC_SetDisplayMessage(MC_eErrorWhileSaving, m_RequiredPhotoSize);
                m_MemoryCardInternalStatus.type = -10; m_uiState = 3; m_uiSubState = 0; m_uiNextState = 6;
            }
            else
            {
                m_uiSubState++;
            }
            break;
        }
        case 23:
        {
            sceeMemCardGetFunctionResult(9, &functionResult);
            if (functionResult.success == E_SUCCESS)
            {
                PS2MC_RemoveCurrentMessage();
                printf("Saved with success\n");
                m_Flags[5] = 1;
                m_bWillHaveToRestoreMenu2D = 2;
                m_MemoryCardInternalStatus.type = -10; m_uiState = 2; m_uiSubState = 0; m_uiNextState = 2;
            }
            else if (functionResult.success == E_FAIL || m_MemoryCardInternalStatus.type == 0)
            {
                PS2MC_SetDisplayMessage(MC_eErrorWhileSaving, m_RequiredPhotoSize);
                m_MemoryCardInternalStatus.type = -10; m_uiState = 3; m_uiSubState = 0; m_uiNextState = 6;
            }
            break;
        }
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\tempgrp\PS2MC\PS2MemoryCard.cpp lines 4905–4910 */
void C_PS2MC_Manager::CalculateCheckSum(char* pDataOrg, unsigned int ulSize)
{
    unsigned char* pData;
    int i;
    pData = (unsigned char*)pDataOrg;
    m_ulCheckSum = 0;
    i = ulSize - 4;
    if (i != 0) {
        do {
            m_ulCheckSum = m_ulCheckSum * 3 + ((i & 1) + 1) * (*pData++ + (i & 1));
        } while (--i != 0);
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\tempgrp\PS2MC\PS2MemoryCard.cpp lines 4961–4977 */
void C_PS2MC_Manager::SaveGame(char* _pData, char* _pFileName)
{
    if (!strcmp(_pFileName, "PSONE")) GLI_g_ChristianSlaterMode = 1; else GLI_g_ChristianSlaterMode = 0;
    m_pDataToSave = (int)m_pLoadSaveBuffer;
    memcpy(m_pLoadSaveBuffer, _pData, 0x3DA);
    unsigned char* pSum = m_pLoadSaveBuffer; m_ulCheckSum = 0; int i = 0x3DA; if (i != 0) { do { m_ulCheckSum = m_ulCheckSum * 3 + ((i & 1) + 1) * (*pSum++ + (i & 1)); } while (--i != 0); }
    char* pData = (char*)m_pLoadSaveBuffer; pData[0x3DA] = m_ulCheckSum >> 24; pData[0x3DB] = m_ulCheckSum >> 16; pData[0x3DC] = m_ulCheckSum >> 8; pData[0x3DD] = m_ulCheckSum;
    m_Flags[0] = 0;
    strcpy(m_aGameName, _pFileName);
    strcpy(m_aDirExtension, "S");
    Strcat(m_aDirExtension, _pFileName);
    strcpy(m_aFullFileName, m_aFilePrefix);
    Strcat(m_aFullFileName, "S");
    Strcat(m_aFullFileName, _pFileName);
    fn_vInterruptMenu2D(1);
    m_uiCurrentSavingProcedure = (unsigned char)STATE_SAVE_GAME;
    m_uiIdleState = (unsigned char)STATE_SAVE_ARE_YOU_SURE;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\tempgrp\PS2MC\PS2MemoryCard.cpp lines 5037–5062 */
void C_PS2MC_Manager::AutoSaveGame(char* _pData, char* _pFileName)
{
    unsigned char* pData;
    char* pBuffer;
    int i;
    if (m_bAutoSaveEnabled)
    {
        m_bAutoSaveWasntEvenTried = 0;
        printf("Auto-Saving\n");
        m_pDataToSave = (int)m_pLoadSaveBuffer;
        memcpy(m_pLoadSaveBuffer, _pData, 0x3DA);
        pData = m_pLoadSaveBuffer; m_ulCheckSum = 0; i = 0x3DA; if (i != 0) { do { m_ulCheckSum = m_ulCheckSum * 3 + ((i & 1) + 1) * (*pData++ + (i & 1)); } while (--i != 0); }
        pBuffer = (char*)m_pLoadSaveBuffer; pBuffer[0x3DA] = (unsigned char)(m_ulCheckSum >> 24); pBuffer[0x3DB] = (unsigned char)(m_ulCheckSum >> 16); pBuffer[0x3DC] = (unsigned char)(m_ulCheckSum >> 8); pBuffer[0x3DD] = (unsigned char)m_ulCheckSum;
        m_Flags[1] = 0;
        strcpy(m_aGameName, _pFileName);
        strcpy(m_aDirExtension, "S");
        Strcat(m_aDirExtension, _pFileName);
        strcpy(m_aFullFileName, m_aFilePrefix);
        Strcat(m_aFullFileName, "S");
        Strcat(m_aFullFileName, _pFileName);
        m_uiIdleState = (unsigned char)STATE_AUTO_SAVE_GAME;
    }
    else
    {
        printf("Not-AutoSaving\n");
        m_Flags[1] = 1;
        m_bAutoSaveWasntEvenTried = 1;
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\tempgrp\PS2MC\PS2MemoryCard.cpp lines 5203–5209 */
unsigned int PS2MC_fn_uiInit(unsigned int Port, unsigned int Slot)
{
    C_PS2MC_Manager* pManager = new C_PS2MC_Manager;
    PS2MC_g_Manager = (int)pManager;
    return pManager->Init(Port, Slot);
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\tempgrp\PS2MC\PS2MemoryCard.cpp lines 5223–5223 */
void PS2MC_fn_vUpdateStatus(void)
{
    ((C_PS2MC_Manager*)PS2MC_g_Manager)->UpdateStatus();
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\tempgrp\PS2MC\PS2MemoryCard.cpp lines 5235–5236 */
void PS2MC_fn_vStartMachine(void)
{
    C_PS2MC_Manager* pManager = (C_PS2MC_Manager*)PS2MC_g_Manager;
    pManager->m_MemoryCardInternalStatus.type = -10;
    pManager->m_uiState = (unsigned char)STATE_IDLE;
    pManager->m_uiSubState = 0;
    pManager->m_uiNextState = (unsigned char)STATE_IDLE;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\tempgrp\PS2MC\PS2MemoryCard.cpp lines 5260–5261 */
void PS2MC_fn_vDoBootCheck(void)
{
    C_PS2MC_Manager* pManager = (C_PS2MC_Manager*)PS2MC_g_Manager;
    pManager->m_Flags[4] = 0;
    pManager->m_uiIdleState = 5;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\tempgrp\PS2MC\PS2MemoryCard.cpp lines 5274–5291 */
void PS2MC_fn_vSaveGame(char* _pData, char* _pFileName, unsigned int SaveGameSizeInBytes)
{
    if (SaveGameSizeInBytes != 986)
        printf("\n\n************************\nPS2MC -> CAN'T SAVE !!!\nWrong SaveGame Size\nPlease redifine PS2MC_ACTUAL_SAVED_GAME_SIZE in PS2MC\\PS2MemoryCard.cpp to %d\n\n\n", SaveGameSizeInBytes);
    C_PS2MC_Manager* pManager = (C_PS2MC_Manager*)PS2MC_g_Manager;
    if (!pManager->m_bPromptIsOn)
        pManager->AutoSaveGame(_pData, _pFileName);
    else
        pManager->SaveGame(_pData, _pFileName);
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\tempgrp\PS2MC\PS2MemoryCard.cpp lines 5327–5329 */
void PS2MC_fn_vGetMemoryCardFileHeaders(MC_tdstFileEntry* _p_stEntryArray, unsigned int _NbMaxEntries, unsigned int* _p_uiNbFilesFound, int bFast)
{
    C_PS2MC_Manager* pManager = (C_PS2MC_Manager*)PS2MC_g_Manager; pManager->m_FastGetSavedGamesHeaders = bFast; pManager->m_pCurrentFileEntryArray = _p_stEntryArray; pManager->m_uiCurrentNbEntriesInArray = _NbMaxEntries; pManager->m_uiNextEntry = 0; pManager->m_Flags[2] = 0; pManager->m_p_uiNbFilesFound = (int)_p_uiNbFilesFound; *(unsigned int*)pManager->m_p_uiNbFilesFound = 0; fn_vInterruptMenu2D(1); pManager->m_uiIdleState = (unsigned char)STATE_GET_SAVED_GAMES_ENTRIES;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\tempgrp\PS2MC\PS2MemoryCard.cpp lines 5345–5347 */
void PS2MC_fn_vGetMemoryCardScreenShotsHeaders(MC_tdstFileEntry* _p_stEntryArray, unsigned int _NbMaxEntries, unsigned int* _p_uiNbFilesFound)
{
    C_PS2MC_Manager* pManager = (C_PS2MC_Manager*)PS2MC_g_Manager; pManager->m_pCurrentFileEntryArray = _p_stEntryArray; pManager->m_uiCurrentNbEntriesInArray = _NbMaxEntries; pManager->m_uiNextEntry = 0; pManager->m_Flags[3] = 0; pManager->m_p_uiNbFilesFound = (int)_p_uiNbFilesFound; *(unsigned int*)pManager->m_p_uiNbFilesFound = 0; fn_vInterruptMenu2D(1); pManager->m_uiIdleState = (unsigned char)STATE_GET_SCREENSHOTS_ENTRIES;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\tempgrp\PS2MC\PS2MemoryCard.cpp lines 5363–5364 */
unsigned int PS2MC_fn_iGetFunctionResult(PS2MC_tdstFunctionFlags FlagID)
{
    char* pFlags;
    int iIndex;
    /* Matching idiom for the unfolded member offset (char* base plus offset, dead scaled-index
       assignment); found by scanning matched functions. Not original source and needs cleaning up. */
    pFlags = (char*)PS2MC_g_Manager + 0x2c;
    return ((unsigned int*)pFlags)[iIndex = (unsigned int)FlagID & 0xff];
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\tempgrp\PS2MC\PS2MemoryCard.cpp lines 5374–5376 */
void PS2MC_fn_vStopPrompts(void)
{
    C_PS2MC_Manager* pManager = (C_PS2MC_Manager*)PS2MC_g_Manager; PS2MC_RemoveCurrentMessage(); pManager->m_bPromptIsOn = 0; if (pManager->m_bCurrentlyWarningAboutMCRemoval) { pManager->m_bCurrentlyWarningAboutMCRemoval = 0; pManager->m_bMemoryCardWasRemovedWhilePromptWasOff = 1; }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\tempgrp\PS2MC\PS2MemoryCard.cpp lines 5388–5389 */
void PS2MC_fn_vEnablePrompts(void)
{
    C_PS2MC_Manager* pManager = (C_PS2MC_Manager*)PS2MC_g_Manager; if (!pManager->m_bPromptIsOn) { pManager->m_bPromptIsOn = 1; pManager->m_MemoryCardInternalStatus.type = -10; pManager->m_uiState = (unsigned char)STATE_PROMPT_LAST_ERROR; pManager->m_uiSubState = 0; pManager->m_uiNextState = (unsigned char)STATE_IDLE; }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\tempgrp\PS2MC\PS2MemoryCard.cpp lines 5403–5405 */
void PS2MC_fn_vSaveScreenShot(char* _pData, char* _pFileName)
{
    C_PS2MC_Manager* pManager = (C_PS2MC_Manager*)PS2MC_g_Manager; pManager->m_pDataToSave = (int)_pData; pManager->CalculateCheckSum((char*)pManager->m_pDataToSave, 0x14004); char* pData = (char*)pManager->m_pDataToSave; pData[0x14000] = pManager->m_ulCheckSum >> 24; pData[0x14001] = pManager->m_ulCheckSum >> 16; pData[0x14002] = pManager->m_ulCheckSum >> 8; pData[0x14003] = pManager->m_ulCheckSum; pManager->m_Flags[5] = 0; strcpy(pManager->m_aGameName, _pFileName); strcpy(pManager->m_aDirExtension, "P"); Strcat(pManager->m_aDirExtension, _pFileName); strcpy(pManager->m_aFullFileName, pManager->m_aFilePrefix); Strcat(pManager->m_aFullFileName, "P"); Strcat(pManager->m_aFullFileName, _pFileName); fn_vInterruptMenu2D(1); pManager->m_uiCurrentSavingProcedure = (unsigned char)STATE_SAVE_SCREENSHOT; pManager->m_uiIdleState = (unsigned char)STATE_SAVE_ARE_YOU_SURE;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\tempgrp\PS2MC\PS2MemoryCard.cpp lines 5420–5421 */
void* PS2MC_GetScreenShotPreviewData(void)
{
    return (void*)((char*)PS2MC_g_Manager + 0x580);
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\tempgrp\PS2MC\PS2MemoryCard.cpp lines 5434–5436 */
void PS2MC_fn_vLoadGame(char* _pFileName)
{
    C_PS2MC_Manager* pManager = (C_PS2MC_Manager*)PS2MC_g_Manager; if (!strcmp(_pFileName, "PSONE")) GLI_g_ChristianSlaterMode = 1; else GLI_g_ChristianSlaterMode = 0; pManager->m_Flags[6] = 0; strcpy(pManager->m_aGameName, _pFileName); strcpy(pManager->m_aDirExtension, "S"); Strcat(pManager->m_aDirExtension, _pFileName); strcpy(pManager->m_aFullFileName, pManager->m_aFilePrefix); Strcat(pManager->m_aFullFileName, "S"); Strcat(pManager->m_aFullFileName, _pFileName); fn_vInterruptMenu2D(1); pManager->m_uiIdleState = (unsigned char)STATE_LOAD_GAME;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\tempgrp\PS2MC\PS2MemoryCard.cpp lines 5447–5449 */
void PS2MC_fn_vLoadScreenShot(char* _pFileName, char* _pBuffer)
{
    C_PS2MC_Manager* pManager = (C_PS2MC_Manager*)PS2MC_g_Manager; pManager->m_Flags[7] = 0; strcpy(pManager->m_aGameName, _pFileName); strcpy(pManager->m_aDirExtension, "P"); Strcat(pManager->m_aDirExtension, _pFileName); strcpy(pManager->m_aFullFileName, pManager->m_aFilePrefix); Strcat(pManager->m_aFullFileName, "P"); Strcat(pManager->m_aFullFileName, _pFileName); pManager->m_pScreenShotLoadBuffer = (int)_pBuffer; fn_vInterruptMenu2D(1); pManager->m_uiIdleState = (unsigned char)STATE_LOAD_SCREENSHOT;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\tempgrp\PS2MC\PS2MemoryCard.cpp lines 5459–5460 */
void* PS2MC_fn_pGetLoadGameBuffer(void)
{
    return ((C_PS2MC_Manager*)PS2MC_g_Manager)->m_pLoadSaveBuffer;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\tempgrp\PS2MC\PS2MemoryCard.cpp lines 5474–5475 */
int PS2MC_GetCurrentMemoryCardStatus(void)
{
    C_PS2MC_Manager* pManager = (C_PS2MC_Manager*)PS2MC_g_Manager; if (*(int*)&pManager->m_MemoryCardInternalStatus != -10) return pManager->m_MemoryCardInternalStatus.type; else return pManager->m_PreviousMemoryCardInternalStatus.type;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\tempgrp\PS2MC\PS2MemoryCard.cpp lines 5489–5490 */
int PS2MC_HasToCheckMCFull(void)
{
    return ((C_PS2MC_Manager*)PS2MC_g_Manager)->m_bNeedToCheckAndWarnForMCFull;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\tempgrp\PS2MC\PS2MemoryCard.cpp lines 5512–5514 */
void PS2MC_vActivateMemoryCard(void)
{
    ((C_PS2MC_Manager*)PS2MC_g_Manager)->m_bActivated = 1;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\tempgrp\PS2MC\PS2MemoryCard.cpp lines 5519–5520 */
void PS2MC_vClearFlag(int FlagID)
{
    /* Not original source, needs cleaning up: the scaled-index assignment keeps
     * the +0x2c member offset unfolded, as retail does. */
    *(int *)((char *)&((C_PS2MC_Manager*)PS2MC_g_Manager)->m_Flags + (FlagID *= 4)) = 0xFFFFFFFF;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\tempgrp\PS2MC\PS2MemoryCard.cpp lines 5526–5527 */
void PS2MC_DisableAutoSave(void)
{
    C_PS2MC_Manager* pManager = (C_PS2MC_Manager*)PS2MC_g_Manager;
    pManager->m_bAutoSaveEnabled = 0;
    g_UserWarnedAboutAutoSave = 0;
    pManager->m_bAutoSaveWasntEvenTried = 0;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\tempgrp\PS2MC\PS2MemoryCard.cpp lines 5533–5535 */
int fn_bAutoSaveFinished(void)
{
    return ((C_PS2MC_Manager*)PS2MC_g_Manager)->m_Flags[1] != 0;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\tempgrp\PS2MC\PS2MemoryCard.cpp lines 5542–5554 */
int PS2MC_fn_bHasBootCheckBeenDoneYet(void)
{
    if (g_GameHasNotStartedTheFirstBootCheck)
    {
        g_GameHasNotStartedTheFirstBootCheck = 0;
        C_PS2MC_Manager* pManager = (C_PS2MC_Manager*)PS2MC_g_Manager; if (pManager->m_bPreBootCheckWasDone) { if (pManager->m_bPreBootCheckHadNoMC) { pManager->m_bNeedToCheckAndWarnForMCFull = 3; g_EngineHasBeenPausedBecauseOfMC = 1; pManager->m_IPausedTheEngine++; if (pManager->m_IPausedTheEngine == 1) { fn_vPauseFromMemoryCard(); fn_vInterruptMenu2D(1); } pManager->m_Flags[4] = 0; pManager->m_uiIdleState = 5; } }
        return 0;
    }
    return ((C_PS2MC_Manager*)PS2MC_g_Manager)->m_bFirstBootCheckHasBeenDone;
}
