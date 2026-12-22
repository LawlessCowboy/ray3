/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\SVG\mc_menu.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>
#include "r3/Version.h"
#include "r3/ENG.h"

/* This unit was built without optimization. */
#pragma optimization_level 0
#pragma peephole on

/* Recovered aggregate layouts from MWCC debug type records. */

typedef enum anon_enum_0003f5a6 {
    MC_SAVE_NOMEMORYCARD = 0,
    MC_SAVE_NOTENOUGHTMEMORY = 1,
    MC_FORMATMEMORYCARD = 2,
    MC_UNFORMATTEDMEMORYCARD = 3,
    MC_FORMATTINGMEMORYCARD = 4,
    MC_FORMATSUCCESFULLY = 5,
    MC_FORMATERROR = 6,
    MC_CANCELFORMAT = 7,
    MC_CHANGEMEMORYCARD = 8,
    MC_SAVING = 9,
    MC_SAVESUCCESFULLY = 10,
    MC_SAVEERROR = 11,
    MC_SAVEOVERWRITE = 12,
    MC_LOAD_NOMEMORYCARD = 13,
    MC_LOADERROR = 14,
    MC_NOSAVEDATAPRESENT = 15,
    MC_LOADSUCCESFULLY = 16,
    MC_LOADING = 17,
    MC_RECONENCTPAD = 18,
    MC_MEMORYCARDCHANGED = 19,
    MC_MEMORYCARDBOOTCHECK = 20,
    MC_SAVE_CANCEL = 21,
    MC_SAVEDATACORRUPTED = 22,
    MC_SETTINGS_OVERWRITE = 23,
    MC_DUMMYSTRING3 = 24,
    MC_DUMMYSTRING4 = 25,
    MC_DUMMYSTRING5 = 26,
    MC_DUMMYSTRING6 = 27,
    MC_DUMMYSTRING7 = 28,
    MC_DUMMYSTRING8 = 29,
    MC_DUMMYSTRING9 = 30,
    MC_DUMMYSTRINGa = 31,
    MC_TOTALNUMBEROFSTRINGS = 32,
} anon_enum_0003f5a6;

int MC_OLDBackupStrings[16];
char* MC_BackupStrings[32] = {
    "\\jcCaution! If you wish to save your game data,\\l \tinsert a memory card (8MB) (for PlayStation\2562)\\l\twith at least %dKB of free space or press \\l\t\270 Button to continue without saving.",
    "\\jcInsufficient space on memory card (8MB) (for PlayStation\2562).\\l Insert a memory card (8MB) (for PlayStation\2562)\\l with at least %dKB of free space, \\l or create some space using the console\222s internal browser.\\l\267 Button  or  \270 Button to continue without saving...",
    "\\jcMemory card unformatted.\\lAre you sure you wish to format \\l\tmemory card (8MB) (for PlayStation\2562) in MEMORY CARD slot 1?\\l\tyes \267 Button     no \270 Button",
    "\\jcMemory card unformatted.\\lFormat memory card now?\\lyes \267 Button     no \270 Button",
    "\\jcFormatting memory card (8MB) (for PlayStation\2562)\\l\tin MEMORY CARD slot 1. \\l\tDo not remove memory card (8MB) (for PlayStation\2562),\\l\treset, or switch off console.",
    "\\jcFormat Successful\\l\267 Button",
    "\\jcFormat failed! Please check memory card (8MB) (for PlayStation\2562)\\l and try again.\\l\267 Button",
    "\\jcCancel format?\\lyes \267 Button     no \270 Button",
    "\\jcChange memory card (8MB) (for PlayStation\2562)\\land try again.\\lyes \267 Button   no \270 Button",
    "\\jcSaving data.\\lDo not remove memory card (8MB) (for PlayStation\2562)\\lin MEMORY CARD slot 1,reset,\\lor switch off the console.",
    "\\jcSave Successful\\lok \267 Button",
    "\\jcSave failed! Memory card (8MB) (for PlayStation\2562)\\lin MEMORY CARD slot 1 error!\\lRetry \267 Button     Abort \270 Button",
    "\\jcCaution !\\lMemory Card (8MB)(for Playstation\2562) in MEMORY CARD slot %s\\lalready includes Rayman M saved data\\lDo you really want to overwrite it ?\\l(All Rayman M data on Memory Card (8MB)(for Playstation\2562)\\lin MEMORY CARD slot 1 will be lost)\\lyes \267 Button   no \270 Button",
    "\\jcNo memory card (8MB) (for PlayStation\2562)\\lin MEMORY CARD slot 1.\\lInsert a memory card or press \270 Button to cancel load",
    "\\jcLoad failed!\\lCheck memory card (8MB) (for PlayStation\2562)\\lin MEMORY CARD slot 1 and please try again.\\lRetry \267 Button       Cancel \270 Button",
    "\\jcNo RaymanM save data present on\\lmemory card (8MB) (for PlayStation\2562)\\lin MEMORY CARD slot 1.\\lRetry \267 Button   Cancel Load \270 Button",
    "\\jcLoad Successful\\lok \267 Button",
    "\\jcLoading data.\\lDo not remove memory card (8MB) (for PlayStation\2562) in MEMORY CARD slot 1,\\lreset, or switch off the console.",
    "\\jcController in controller port %s has been removed.\\lPlease insert a controller into controller port %s\\land press Start Button to continue",
    "\\jcPlease insert the original memory card (8MB) (for PlayStation\2562)\\lin MEMORY CARD slot 1\\lor press \270 Button to cancel save",
    "\\jcYou need a memory card (8MB) (for PlayStation\2562)\\lwith at least %dKB of free space",
    "\\jcCancel Save?\\lARE YOU REALLY SURE\\lyes \267 Button   No \270 Button",
    "\\jcRayman M saved data on the memory card (8MB) (for PlayStation\2562)\\lin MEMORY CARD slot %s appears to be corrupted.\\lRetry \267  X Button     Triangle Button = Cancel load",
    "\\jcCaution !\\lMemory Card (8MB)(for Playstation\2562) in MEMORY CARD slot %s\\lalready includes Rayman M Settings\\lDo you really want to overwrite it ?\\lyes \267 Button   no \270 Button",
    "\\jcDS String required3",
    "\\jcDS String required4",
    "\\jcDS String required5",
    "\\jcDS String required6",
    "\\jcDS String required7",
    "\\jcDS String required8",
    "\\jcDS String required9",
    "\\jcDS String requireda",
};
int MC_ManagmentState;
#if R3_VERSION == R3_EU
char* MC_Strings[32];
#else
char MC_Strings[32][768];
#endif
int MC_g_MemoryCardOperationBackGroundTexture;
int MC_g_GroupSaveGameAndOptions;
volatile unsigned int paddata;
unsigned char rdata[32];
char MC_SavedString[765];
unsigned int TXT_g_ulDefaultColor;
SVG_stMCStatus_ g_axPadMapping[2];
int MC_g_MemoryNeededIs63K;
int MC_g_TotalMemoryNeeded;
int SVG_fn_iGetChangeInMC0AndReset(void);
int g_bSavingGameWithOptionsDontCheckDate;
int bCheckMC;
int bSetMC;
int bOverwriteMC;
anon_enum_0003f5a6 MC_Messages;

/* The SVG unit calls the C library through non-prototype declarations, which
 * reproduces the retail argument evaluation order. */
char* strcpy();
char* strstr(const char* s1, const char* s2);
char* Strcat(char* s1, char* s2);
int SVG_fn_s32ReadNextName(int _iPort, int _iSlot, char* _szFileName, int _not_first, char* _pRes);

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void MC_CheckStrings(void);
void MC_AddString(int Number, char* String);
void MC_SetBackgroundMaterial(void* pMaterial);
int MC_XButtonPressed(void);
int MC_TriangleButtonPressed(void);
int MC_SquareButtonPressed(void);
int MC_XorOButtonsPressed(void);
int MC_XorTriangleButtonsPressed(void);
int MC_SquareOrTriangleButtonsPressed(void);
void MC_WaitForXAndOButtonRelease(void);
void MC_WaitForXAndTriangleButtonRelease(void);
void MC_WaitForSquareAndTriangleButtonRelease(void);
void MC_WaitForXButtonRelease(void);
void MC_WaitForTriangleButtonRelease(void);
void MC_WaitForSquareButtonRelease(void);
void MC_DrawString(char* String, float YPos);
void MC_PrintMessage(char* String, float Y_Pos);
int MC_PrintMessageAndWaitForYesNoFormat(char* String, float Y_Pos);
int MC_PrintMessageAndWaitForYesNo(char* String, float Y_Pos);
int MC_PrintMessageAndWaitForYesNoMC(char* String, float Y_Pos);
int MC_PrintMessageAndWaitForSquareTriangleMC(char* String, float Y_Pos);
int MC_AskForInsertion(void);
int MC_LoadAskForInsertion(void);
int MC_ManageFormatting(void);
int MC_AreYouSure(void);
/* Declared without a prototype: retail callers pass port, slot and name. */
int MC_Changed();
int MC_NotEnoughtSpace(int iUnused);
int MC_NotEnoughtSpaceBoot(int iUnused);
int MC_AskForOverwrite(char* SavingName);
int MC_AskForOverwriteSettings(char* SavingName);
int MC_AskToReconnectPad(int PadNumber);
int MC_Save(int _iPort, int _iSlot, char* _szSonyCompliantName, char* _szTitle, void* _pData, unsigned int _u32DataSize);
int MC_Load(int _iPort, int _iSlot, char* _szSonyCompliantName, char* _szTitle, void* _pData, unsigned int _u32DataSize);
int MC_Present(void);
int MC_Formatted(void);
int MC_MemoryCardChanged(void);
void MC_AknowledgeMemoryCard(void);
int MC_SaveGameAlreadyExist(char* SavingName);
int MC_Format(void);
int MC_CheckNeededSize(char* p_szUnused, int iUnused);
int MC_HasEnoughtSpace(void);
int MC_Boot(int _iPort, int _iSlot, char* _szSonyCompliantName, char* _szTitle, void* _pData, unsigned int _u32DataSize, char* SavingName, int bSavingOptions);
int MC_NewGameLoad(int _iPort, int _iSlot, char* _szSonyCompliantName, char* _szTitle, void* _pData, unsigned int _u32DataSize, char* SavingName, int bSavingOptions);
int MC_NewGameSaveOnLock(int _iPort, int _iSlot, char* _szSonyCompliantName, char* _szTitle, void* _pData, unsigned int _u32DataSize, char* SavingName, int bSavingOptions);
int MC_NewGameSaveOnEmpty(int _iPort, int _iSlot, char* _szSonyCompliantName, char* _szTitle, void* _pData, unsigned int _u32DataSize, char* SavingName, int bSavingOptions);
int MC_LoadGame(int _iPort, int _iSlot, char* _szSonyCompliantName, char* _szTitle, void* _pData, unsigned int _u32DataSize, char* SavingName, int bSavingOptions);
int MC_LoadSettings(int _iPort, int _iSlot, char* _szSonyCompliantName, char* _szTitle, void* _pData, unsigned int _u32DataSize, char* SavingName, int bSavingOptions);
int MC_SaveSettingsPart1(int _iPort, int _iSlot, char* _szSonyCompliantName, char* _szTitle, void* _pData, unsigned int _u32DataSize, char* SavingName, int bSavingOptions);
int MC_SaveSettingsOnEmpty(int _iPort, int _iSlot, char* _szSonyCompliantName, char* _szTitle, void* _pData, unsigned int _u32DataSize, char* SavingName, int bSavingOptions);
int MC_SaveSettingsOnLock(int _iPort, int _iSlot, char* _szSonyCompliantName, char* _szTitle, void* _pData, unsigned int _u32DataSize, char* SavingName, int bSavingOptions);
int MC_CheckLanguages();
int LoadPartieMenu(int _iPort, int _iSlot, char* _szSonyCompliantName, char* _szTitle, void* _pData, unsigned int _u32DataSize, char* SavingName, int bSavingOptions);
int SauvePartieMenu(int _iPort, int _iSlot, char* _szSonyCompliantName, char* _szTitle, void* _pData, unsigned int _u32DataSize, char* SavingName, int bSavingOptions);

int scePadRead(int port, int slot, unsigned char* rdata);

/* Not original source, needs cleaning up: the pad-reading helpers keep the
 * redundant byte masks after each lbu and optimise their argument set-up,
 * which only level 2 without the peephole pass reproduces.  The original
 * probably got this from a build setting rather than a pragma. */
#pragma optimization_level 2
#pragma peephole off

#pragma optimization_level 0
#pragma peephole on

int sprintf();
void* memcpy();
void TXT_vAfficheSpecial(char* String, float* a3_Pos);

/* Not original source, needs cleaning up: the retail materialises the float
 * constants in an FPR instead of storing their bit pattern with an integer
 * store.  That needs the peephole pass off from here to MC_AskToReconnectPad
 * (MC_LoadAskForInsertion and MC_Changed depend on it too). */
#pragma peephole off

void GLI_vRestoreSavedFrameBuffer(void);
void MC_SwapBuffers(void);

int MC_HasEnoughtSpace(void);

/* Everything but the frame size matches: the retail reserves one extra
 * 16-byte local slot (0x30 instead of 0x20) that its code never addresses.
 * See the recorded attempt. */
#pragma peephole on

int INOPS2_fn_wJoyCheckConnection(int _wJoystickNum);
void* memset();

int SVG_fn_s32SaveGameReal(int _iPort, int _iSlot, char* _szSonyCompliantName, char* _szTitle, void* _pData, unsigned int _u32DataSize);
int MC_Present(void);

int SVG_fn_s32LoadGameReal(int _iPort, int _iSlot, char* _szSonyCompliantName, char* _szTitle, void* _pData, unsigned int _u32DataSize);
int MC_Present(void);

int SVG_fn_s32Query(int _iPort, int _iSlot, int* _pFormatted);
int SVG_fn_s32QueryAndCheckSpace(int _iPort, int _iSlot, int* _pFormatted, int _bCheckSpace, int _iNeeded);

int MC_Present(void);
int SVG_fn_iGetChangeInMC0(void);

/* One instruction short: the retail keeps the dead 'daddu s0,zero,zero' that
 * initialises iIsAGamePresent before the call result overwrites it; every
 * available MWCC build folds that store away.  See the recorded attempt. */

int SVG_fn_s32Format(int _iPort, int _iSlot);

/* Code, relocations and the retail line map all match; only the frame size
 * differs (the retail reserves two extra 16-byte local slots).
 * See the recorded attempt. */

/* The debug record lists no parameters, but the retail frame reserves two
 * extra 16-byte homes: two leading parameters the body never reads, as with
 * MC_AskForOverwrite and MC_NotEnoughtSpace.
 * Not original source, needs cleaning up: peephole off keeps the dead
 * zero-initialisation stores (see the SVG level-0 dead-store insight). */
#pragma push
#pragma peephole off

#pragma pop

/* One instruction short: the retail keeps the dead 'daddu s0,zero,zero' that
 * initialises ulValue before it is overwritten with 0xdf; every available MWCC
 * build folds that store into the later one.  See the recorded attempt. */

int SauvePartieMenu(int _iPort, int _iSlot, char* _szSonyCompliantName, char* _szTitle, void* _pData, unsigned int _u32DataSize, char* SavingName, int bSavingOptions)
{
    return LoadPartieMenu(_iPort, _iSlot, _szSonyCompliantName, _szTitle, _pData, _u32DataSize, SavingName, bSavingOptions);
}

#pragma peephole off
int LoadPartieMenu(int _iPort, int _iSlot, char* _szSonyCompliantName, char* _szTitle, void* _pData, unsigned int _u32DataSize, char* SavingName, int bSavingOptions)
{
    int RetVal;
    GLI_vSaveCurrentFrameBuffer();
    MC_CheckStrings();
    switch (MC_ManagmentState)
    {
    case 1:
        MC_ManagmentState = 0;
        RetVal = MC_Boot(_iPort, _iSlot, _szSonyCompliantName, _szTitle, _pData, _u32DataSize, SavingName, bSavingOptions);
        GLI_vRestoreSavedFrameBuffer();
        MC_SwapBuffers();
        GLI_vRestoreSavedFrameBuffer();
        MC_SwapBuffers();
        return RetVal;
    case 2:
        MC_ManagmentState = 0;
        RetVal = MC_NewGameLoad(_iPort, _iSlot, _szSonyCompliantName, _szTitle, _pData, _u32DataSize, SavingName, bSavingOptions);
        GLI_vRestoreSavedFrameBuffer();
        MC_SwapBuffers();
        GLI_vRestoreSavedFrameBuffer();
        MC_SwapBuffers();
        return RetVal;
    case 3:
        MC_ManagmentState = 0;
        RetVal = MC_NewGameSaveOnLock(_iPort, _iSlot, _szSonyCompliantName, _szTitle, _pData, _u32DataSize, SavingName, bSavingOptions);
        GLI_vRestoreSavedFrameBuffer();
        MC_SwapBuffers();
        GLI_vRestoreSavedFrameBuffer();
        MC_SwapBuffers();
        return RetVal;
    case 4:
        MC_ManagmentState = 0;
        RetVal = MC_NewGameSaveOnEmpty(_iPort, _iSlot, _szSonyCompliantName, _szTitle, _pData, _u32DataSize, SavingName, bSavingOptions);
        GLI_vRestoreSavedFrameBuffer();
        MC_SwapBuffers();
        GLI_vRestoreSavedFrameBuffer();
        MC_SwapBuffers();
        return RetVal;
    case 5:
        MC_ManagmentState = 0;
        RetVal = MC_LoadGame(_iPort, _iSlot, _szSonyCompliantName, _szTitle, _pData, _u32DataSize, SavingName, bSavingOptions);
        GLI_vRestoreSavedFrameBuffer();
        MC_SwapBuffers();
        GLI_vRestoreSavedFrameBuffer();
        MC_SwapBuffers();
        return RetVal;
    case 6:
        MC_ManagmentState = 0;
        RetVal = MC_LoadSettings(_iPort, _iSlot, _szSonyCompliantName, _szTitle, _pData, _u32DataSize, SavingName, bSavingOptions);
        GLI_vRestoreSavedFrameBuffer();
        MC_SwapBuffers();
        GLI_vRestoreSavedFrameBuffer();
        MC_SwapBuffers();
        return RetVal;
    case 7:
        MC_ManagmentState = 0;
        RetVal = MC_SaveSettingsPart1(_iPort, _iSlot, _szSonyCompliantName, _szTitle, _pData, _u32DataSize, SavingName, bSavingOptions);
        GLI_vRestoreSavedFrameBuffer();
        MC_SwapBuffers();
        GLI_vRestoreSavedFrameBuffer();
        MC_SwapBuffers();
        return RetVal;
    case 9:
        MC_ManagmentState = 0;
        RetVal = MC_SaveSettingsOnEmpty(_iPort, _iSlot, _szSonyCompliantName, _szTitle, _pData, _u32DataSize, SavingName, bSavingOptions);
        GLI_vRestoreSavedFrameBuffer();
        MC_SwapBuffers();
        GLI_vRestoreSavedFrameBuffer();
        MC_SwapBuffers();
        return RetVal;
    case 8:
        MC_ManagmentState = 0;
        RetVal = MC_SaveSettingsOnLock(_iPort, _iSlot, _szSonyCompliantName, _szTitle, _pData, _u32DataSize, SavingName, bSavingOptions);
        GLI_vRestoreSavedFrameBuffer();
        MC_SwapBuffers();
        GLI_vRestoreSavedFrameBuffer();
        MC_SwapBuffers();
        return RetVal;
    case 10:
        MC_ManagmentState = 0;
        RetVal = MC_CheckLanguages(_iPort, _iSlot, _szSonyCompliantName, _szTitle, _pData, _u32DataSize, SavingName, bSavingOptions);
        GLI_vRestoreSavedFrameBuffer();
        MC_SwapBuffers();
        GLI_vRestoreSavedFrameBuffer();
        MC_SwapBuffers();
        return RetVal;
    default:
        while (1)
        {
            printf("\nMEMORY CARD MANAGER: Case invalid... value=%d", MC_ManagmentState);
        }
    }
}
#pragma peephole reset

/* Eight unused parameters: LoadPartieMenu passes all eight of its arguments
 * and the 0xb0 frame homes them (the debug record lists none). An old-style
 * definition reproduces retail's argument evaluation order for MC_DrawString;
 * a prototype-style one evaluates the 450.0f first. */
int MC_CheckLanguages(_iPort, _iSlot, _szSonyCompliantName, _szTitle, _pData, _u32DataSize, SavingName, bSavingOptions)
int _iPort; int _iSlot; char* _szSonyCompliantName; char* _szTitle; void* _pData; unsigned int _u32DataSize; char* SavingName; int bSavingOptions;
{
    int Button;
    int i;
    Button = -1;
    while (Button != 5)
    {
        GLI_vRestoreSavedFrameBuffer();
        MC_SwapBuffers();
        GLI_vRestoreSavedFrameBuffer();
        MC_SwapBuffers();
        MC_WaitForXAndOButtonRelease();
        MC_WaitForTriangleButtonRelease();
        do
        {
            GLI_vRestoreSavedFrameBuffer();
            MC_DrawString(MC_Strings[i], 450.0f);
            MC_SwapBuffers();
            GLI_vRestoreSavedFrameBuffer();
            MC_DrawString(MC_Strings[i], 450.0f);
            MC_SwapBuffers();
        } while (!(Button = MC_XorTriangleButtonsPressed()) && !MC_SquareButtonPressed());
        if (Button == 4)
        {
            i--;
            if (i < 0)
                i += 32;
        }
        else if (Button == 1)
        {
            i++;
            if (i >= 32)
                i -= 32;
        }
        else
        {
            return 0;
        }
    }
}

/* Two trailing unused parameters: LoadPartieMenu passes all eight of its arguments
 * and the 0x2e0 frame homes them (the debug record lists six). */
#pragma peephole off
int MC_SaveSettingsOnLock(int _iPort, int _iSlot, char* _szSonyCompliantName, char* _szTitle, void* _pData, unsigned int _u32DataSize, char* SavingName, int bSavingOptions)
{
    int Exit;
    int Retry;
    int Bidon;
    unsigned int ulValue;
    int ReturnValue;
    char str[512];
    Bidon = 0;
    ulValue = 0;
    Exit = 0; Retry = 0;
    sprintf(str, "%s/%s", _szSonyCompliantName, _szSonyCompliantName);
    do
    {
        MC_AknowledgeMemoryCard();
        Exit = 0;
        Retry = 0;
        ReturnValue = 0;
        if (!MC_Present() && MC_LoadAskForInsertion() == 4 && MC_AreYouSure() == 2)
        {
            return 0;
        }
        if (MC_Formatted() && MC_Present())
        {
            if (!SVG_fn_s32GetFileCoherence2(_iPort, _iSlot, _szSonyCompliantName))
            {
                ReturnValue = MC_Changed(_iPort, _iSlot, _szSonyCompliantName);
                if (ReturnValue == 2 && MC_AreYouSure() == 2)
                {
                    return 0;
                }
            }
            else if (MC_SaveGameAlreadyExist(str))
            {
                if ((ReturnValue = MC_AskForOverwriteSettings(str)) == 2)
                {
                    if (MC_AreYouSure() == 2)
                    {
                        return 0;
                    }
                    ReturnValue = 2;
                }
            }
            if (ReturnValue != 2 && ReturnValue != 3)
            {
                ReturnValue = MC_Save(_iPort, _iSlot, _szSonyCompliantName, _szTitle, _pData, _u32DataSize);
                MC_AknowledgeMemoryCard();
                SVG_fn_vSetMC0AsChanged();
                if (ReturnValue == 1)
                {
                    SVG_fn_s32SetFileCoherence2(_iPort, _iSlot, _szSonyCompliantName);
                    return 1;
                }
                if (ReturnValue == 2 && MC_AreYouSure() == 2)
                {
                    return 0;
                }
            }
        }
        else
        {
            ReturnValue = MC_Changed(_iPort, _iSlot, _szSonyCompliantName);
            if (ReturnValue == 2 && MC_AreYouSure() == 2)
            {
                return 0;
            }
        }
    } while (!Retry && !Exit);
    return 0;
}
#pragma peephole reset

/* Two trailing unused parameters: LoadPartieMenu passes all eight of its arguments
 * and the 0x2d0 frame homes them (the debug record lists six). */
#pragma peephole off
int MC_SaveSettingsOnEmpty(int _iPort, int _iSlot, char* _szSonyCompliantName, char* _szTitle, void* _pData, unsigned int _u32DataSize, char* SavingName, int bSavingOptions)
{
    char str[512];
    int Exit;
    int Retry;
    unsigned int ulValue;
    int ReturnValue;
    ulValue = 0;
    Exit = 0; Retry = 0;
    do
    {
        Exit = 0;
        Retry = 0;
        ReturnValue = 0;
        if (!MC_Present())
        {
            if (MC_AskForInsertion() == 4 && MC_AreYouSure() == 2)
            {
                return 0;
            }
        }
        else
        {
            MC_AknowledgeMemoryCard();
        }
        if (!MC_Formatted() && !MC_ManageFormatting() && MC_AreYouSure() == 2)
        {
            return 0;
        }
        if (!MC_HasEnoughtSpace() && MC_Formatted() && MC_Present() && MC_CheckNeededSize(0, 0) == 2 && MC_AreYouSure() == 2)
        {
            return 0;
        }
        if (MC_Formatted() && MC_Present() && MC_HasEnoughtSpace())
        {
            sprintf(str, "%s/%s", _szSonyCompliantName, _szSonyCompliantName);
            if (MC_SaveGameAlreadyExist(str) && MC_AskForOverwrite(str) == 2)
            {
                if (MC_AreYouSure() == 2)
                {
                    return 0;
                }
                ReturnValue = 2;
            }
            if (ReturnValue != 2 && MC_Present())
            {
                ReturnValue = MC_Save(_iPort, _iSlot, _szSonyCompliantName, _szTitle, _pData, _u32DataSize);
                MC_AknowledgeMemoryCard();
                SVG_fn_vSetMC0AsChanged();
                if (ReturnValue == 1)
                {
                    SVG_fn_s32SetFileCoherence2(_iPort, _iSlot, _szSonyCompliantName);
                    return 1;
                }
                if (ReturnValue == 2 && MC_AreYouSure() == 2)
                {
                    return 0;
                }
            }
        }
    } while (!Retry && !Exit);
    return 0;
}
#pragma peephole reset

/* Two trailing unused parameters: LoadPartieMenu passes all eight of its arguments
 * and the 0x2d0 frame homes them (the debug record lists six). */
#pragma peephole off
int MC_SaveSettingsPart1(int _iPort, int _iSlot, char* _szSonyCompliantName, char* _szTitle, void* _pData, unsigned int _u32DataSize, char* SavingName, int bSavingOptions)
{
    char str[512];
    int Exit;
    int Retry;
    unsigned int ulValue;
    int ReturnValue;
    ulValue = 0;
    Exit = 0; Retry = 0;
    do
    {
        Exit = 0;
        Retry = 0;
        ReturnValue = 0;
        if (!MC_Present())
        {
            if (MC_AskForInsertion() == 4 && MC_AreYouSure() == 2)
            {
                return 2;
            }
        }
        else
        {
            MC_AknowledgeMemoryCard();
        }
        if (!MC_Formatted())
        {
            return 0;
        }
        if (MC_Formatted() && MC_Present())
        {
            sprintf(str, "%s/%s", _szSonyCompliantName, _szSonyCompliantName);
            if (ReturnValue != 3 && MC_Present())
            {
                if (!SVG_fn_s32GetFileAttributes(_iPort, _iSlot, str))
                {
                    return 0;
                }
                ReturnValue = MC_Load(_iPort, _iSlot, _szSonyCompliantName, _szTitle, _pData, _u32DataSize);
                MC_AknowledgeMemoryCard();
                SVG_fn_vSetMC0AsChanged();
                if (ReturnValue == 1 && MC_Present())
                {
                    SVG_fn_s32SetFileCoherence2(_iPort, _iSlot, _szSonyCompliantName);
                    return 1;
                }
                if (ReturnValue == 0)
                {
                    return 2;
                }
                if (ReturnValue == 2 && MC_AreYouSure() == 2)
                {
                    return 0;
                }
            }
        }
    } while (!Retry && !Exit);
    return 0;
}
#pragma peephole reset

/* Two trailing unused parameters: LoadPartieMenu passes all eight of its arguments
 * and the 0x2d0 frame homes them (the debug record lists six). */
#pragma peephole off
int MC_LoadSettings(int _iPort, int _iSlot, char* _szSonyCompliantName, char* _szTitle, void* _pData, unsigned int _u32DataSize, char* SavingName, int bSavingOptions)
{
    char str[512];
    int Exit;
    int Retry;
    unsigned int ulValue;
    int ReturnValue;
    ulValue = 0;
    Exit = 0; Retry = 0;
    do
    {
        Exit = 0;
        Retry = 0;
        ReturnValue = 0;
        if (!MC_Present())
        {
            if (MC_LoadAskForInsertion() == 4)
            {
                return 0;
            }
        }
        else
        {
            MC_AknowledgeMemoryCard();
        }
        if (!MC_Formatted())
        {
            if (MC_PrintMessageAndWaitForYesNoMC(MC_Strings[15], 450.0f) == 4)
            {
                return 0;
            }
        }
        if (MC_Formatted() && MC_Present())
        {
            if (ReturnValue != 3 && MC_Present())
            {
                sprintf(str, "%s/%s", _szSonyCompliantName, _szSonyCompliantName);
                if (!MC_SaveGameAlreadyExist(str))
                {
                    if (MC_PrintMessageAndWaitForYesNoMC(MC_Strings[15], 450.0f) == 4)
                    {
                        return 0;
                    }
                }
                else if (!SVG_fn_s32GetFileAttributes(_iPort, _iSlot, str))
                {
                    if (MC_PrintMessageAndWaitForYesNoMC(MC_Strings[22], 450.0f) == 4)
                    {
                        return 0;
                    }
                }
                else
                {
                    ReturnValue = MC_Load(_iPort, _iSlot, _szSonyCompliantName, _szTitle, _pData, _u32DataSize);
                    MC_AknowledgeMemoryCard();
                    SVG_fn_vSetMC0AsChanged();
                    if (ReturnValue == 1)
                    {
                        return 1;
                    }
                    if (ReturnValue == 0)
                    {
                        if (MC_PrintMessageAndWaitForYesNo(MC_Strings[14], 450.0f) == 4)
                        {
                            return 0;
                        }
                    }
                    else if (ReturnValue == 2)
                    {
                        return 0;
                    }
                }
            }
        }
    } while (!Retry && !Exit);
    return 0;
}
#pragma peephole reset

/* Two trailing unused parameters: LoadPartieMenu passes all eight of its arguments
 * and the 0x2d0 frame homes them (the debug record lists six). */
#pragma peephole off
int MC_LoadGame(int _iPort, int _iSlot, char* _szSonyCompliantName, char* _szTitle, void* _pData, unsigned int _u32DataSize, char* SavingName, int bSavingOptions)
{
    char str[512];
    int Exit;
    int Retry;
    unsigned int ulValue;
    int ReturnValue;
    ulValue = 0;
    Exit = 0; Retry = 0;
    do
    {
        Exit = 0;
        Retry = 0;
        ReturnValue = 0;
        if (!MC_Present())
        {
            if (MC_LoadAskForInsertion() == 4)
            {
                return 0;
            }
        }
        else
        {
            MC_AknowledgeMemoryCard();
        }
        if (!MC_Formatted())
        {
            if (MC_PrintMessageAndWaitForYesNoMC(MC_Strings[15], 450.0f) == 4)
            {
                return 0;
            }
        }
        if (MC_Formatted() && MC_Present())
        {
            sprintf(str, "%s/%s", _szSonyCompliantName, _szSonyCompliantName);
            if (!MC_SaveGameAlreadyExist(str) || !SVG_fn_s32GetFileAttributes(_iPort, _iSlot, str))
            {
                if (!SVG_fn_s32GetFileAttributes(_iPort, _iSlot, str))
                {
                    if (!MC_SaveGameAlreadyExist(str))
                    {
                        if (MC_PrintMessageAndWaitForYesNoMC(MC_Strings[15], 450.0f) == 4)
                        {
                            return 0;
                        }
                    }
                    else
                    {
                        if (MC_PrintMessageAndWaitForYesNoMC(MC_Strings[22], 450.0f) == 4)
                        {
                            return 0;
                        }
                    }
                }
                else
                {
                    if (MC_PrintMessageAndWaitForYesNoMC(MC_Strings[15], 450.0f) == 4)
                    {
                        return 0;
                    }
                }
            }
            else if (ReturnValue != 3 && MC_Present())
            {
                ReturnValue = MC_Load(_iPort, _iSlot, _szSonyCompliantName, _szTitle, _pData, _u32DataSize);
                MC_AknowledgeMemoryCard();
                SVG_fn_vSetMC0AsChanged();
                if (ReturnValue == 1 && MC_Present())
                {
                    SVG_fn_s32SetFileCoherence(_iPort, _iSlot, _szSonyCompliantName);
                    return 1;
                }
                if (ReturnValue == 0)
                {
                    if (MC_PrintMessageAndWaitForYesNo(MC_Strings[14], 450.0f) == 4)
                    {
                        return 0;
                    }
                }
                else if (ReturnValue == 2 && MC_AreYouSure() == 2)
                {
                    return 0;
                }
            }
        }
    } while (!Retry && !Exit);
    return 0;
}
#pragma peephole reset

/* Two trailing unused parameters: LoadPartieMenu passes all eight of its arguments
 * and the 0x2d0 frame homes them (the debug record lists six). */
#pragma peephole off
int MC_NewGameSaveOnEmpty(int _iPort, int _iSlot, char* _szSonyCompliantName, char* _szTitle, void* _pData, unsigned int _u32DataSize, char* SavingName, int bSavingOptions)
{
    char str[512];
    int Exit;
    int Retry;
    unsigned int ulValue;
    int ReturnValue;
    ulValue = 0;
    Exit = 0; Retry = 0;
    sprintf(str, "%s/%s", _szSonyCompliantName, _szSonyCompliantName);
    do
    {
        Exit = 0;
        Retry = 0;
        ReturnValue = 0;
        if (!MC_Present())
        {
            if (MC_AskForInsertion() == 4 && MC_AreYouSure() == 2)
            {
                return 0;
            }
        }
        else
        {
            MC_AknowledgeMemoryCard();
        }
        if (!MC_Formatted() && !MC_ManageFormatting() && MC_AreYouSure() == 2)
        {
            return 0;
        }
        if (!MC_HasEnoughtSpace() && MC_Formatted() && MC_Present() && MC_CheckNeededSize(0, 0) == 2 && MC_AreYouSure() == 2)
        {
            return 0;
        }
        if (MC_Formatted() && MC_Present() && MC_HasEnoughtSpace())
        {
            if (MC_SaveGameAlreadyExist(str))
            {
                if ((ReturnValue = MC_AskForOverwrite(str)) == 2)
                {
                    if ((ReturnValue = MC_AreYouSure()) == 2)
                    {
                        return 0;
                    }
                }
                else if (ReturnValue != 4)
                {
                    ReturnValue = 3;
                }
            }
            if (ReturnValue != 3)
            {
                ReturnValue = MC_Save(_iPort, _iSlot, _szSonyCompliantName, _szTitle, _pData, _u32DataSize);
                MC_AknowledgeMemoryCard();
                SVG_fn_vSetMC0AsChanged();
                if (ReturnValue == 1)
                {
                    SVG_fn_s32SetFileCoherence(_iPort, _iSlot, _szSonyCompliantName);
                    return 1;
                }
                if (ReturnValue == 2 && MC_AreYouSure() == 2)
                {
                    return 0;
                }
            }
        }
    } while (!Retry && !Exit);
    return 0;
}
#pragma peephole reset

/* Two trailing unused parameters: LoadPartieMenu passes all eight of its arguments
 * and the 0x2d0 frame homes them (the debug record lists six). */
#pragma peephole off
int MC_NewGameSaveOnLock(int _iPort, int _iSlot, char* _szSonyCompliantName, char* _szTitle, void* _pData, unsigned int _u32DataSize, char* SavingName, int bSavingOptions)
{
    char str[512];
    int Exit;
    int Retry;
    unsigned int ulValue;
    int ReturnValue;
    ulValue = 0;
    Exit = 0; Retry = 0;
    sprintf(str, "%s/%s", _szSonyCompliantName, _szSonyCompliantName);
    do
    {
        Exit = 0;
        Retry = 0;
        ReturnValue = 0;
        if (!MC_Present())
        {
            if (MC_AskForInsertion() == 4 && MC_AreYouSure() == 2)
            {
                return 0;
            }
        }
        else
        {
            MC_AknowledgeMemoryCard();
        }
        if (!MC_Formatted() && !MC_ManageFormatting() && MC_AreYouSure() == 2)
        {
            return 0;
        }
        if (!MC_HasEnoughtSpace() && MC_Formatted() && MC_Present() && MC_CheckNeededSize(0, 0) == 2 && MC_AreYouSure() == 2)
        {
            return 0;
        }
        if (MC_Formatted() && MC_Present() && MC_HasEnoughtSpace())
        {
            if (MC_SaveGameAlreadyExist(str))
            {
                if (SVG_fn_s32GetFileCoherence(_iPort, _iSlot, _szSonyCompliantName))
                {
                    ReturnValue = 4;
                }
                else if ((ReturnValue = MC_AskForOverwrite(str)) == 2)
                {
                    if ((ReturnValue = MC_AreYouSure()) == 2)
                    {
                        return 0;
                    }
                }
                else if (ReturnValue != 4)
                {
                    ReturnValue = 3;
                }
            }
            if (ReturnValue != 3)
            {
                ReturnValue = MC_Save(_iPort, _iSlot, _szSonyCompliantName, _szTitle, _pData, _u32DataSize);
                MC_AknowledgeMemoryCard();
                SVG_fn_vSetMC0AsChanged();
                if (ReturnValue == 1)
                {
                    SVG_fn_s32SetFileCoherence(_iPort, _iSlot, _szSonyCompliantName);
                    return 1;
                }
                if (ReturnValue == 2 && MC_AreYouSure() == 2)
                {
                    return 0;
                }
            }
        }
    } while (!Retry && !Exit);
    return 0;
}
#pragma peephole reset

/* Two trailing unused parameters: LoadPartieMenu passes all eight of its arguments
 * and the 0x1e0 frame homes them (the debug record lists six). */
#pragma peephole off
int MC_NewGameLoad(int _iPort, int _iSlot, char* _szSonyCompliantName, char* _szTitle, void* _pData, unsigned int _u32DataSize, char* SavingName, int bSavingOptions)
{
    int Exit;
    int Retry;
    int Bidon;
    unsigned int ulValue;
    int ReturnValue;
    char str[255];
    Bidon = 0;
    ulValue = 0;
    Exit = 0; Retry = 0;
    sprintf(str, "%s/%s", _szSonyCompliantName, _szSonyCompliantName);
    do
    {
        do
        {
            Exit = 0;
            Retry = 0;
            if (!MC_Formatted())
            {
                return 0;
            }
            if (!MC_Present())
            {
                return 0;
            }
            if (!(MC_Present() && MC_HasEnoughtSpace()))
            {
                if (MC_Formatted())
                {
                    if (!SVG_fn_s32GetFileAttributes(_iPort, _iSlot, str) && MC_HasEnoughtSpace())
                    {
                        if (MC_PrintMessageAndWaitForYesNoMC(MC_Strings[22], 450.0f) == 4)
                        {
                            return 0;
                        }
                        Exit = 1;
                    }
                    else if (!MC_SaveGameAlreadyExist(str))
                    {
                        if (!MC_NotEnoughtSpace(223))
                        {
                            if (MC_AreYouSure() == 2)
                            {
                                return 2;
                            }
                            Exit = 1;
                        }
                        else
                        {
                            Exit = 1;
                        }
                    }
                }
            }
        } while (Exit == 1);
        if (!SVG_fn_s32GetFileAttributes(_iPort, _iSlot, str))
        {
            if (!MC_SaveGameAlreadyExist(str))
            {
                return 0;
            }
            if (MC_PrintMessageAndWaitForYesNoMC(MC_Strings[22], 450.0f) == 4)
            {
                return 0;
            }
        }
        else if (MC_Formatted() && MC_Present() && !Retry)
        {
            ReturnValue = MC_Load(_iPort, _iSlot, _szSonyCompliantName, _szTitle, _pData, _u32DataSize);
            MC_AknowledgeMemoryCard();
            SVG_fn_vSetMC0AsChanged();
            if (ReturnValue == 1)
            {
                SVG_fn_s32SetFileCoherence(_iPort, _iSlot, _szSonyCompliantName);
                return 1;
            }
            return 0;
        }
    } while (!Retry && !Exit);
    return 2;
}
#pragma peephole reset

/* Two trailing unused parameters: LoadPartieMenu passes all eight of its arguments
 * and the 0x3d0 frame homes them (the debug record lists six). */
#pragma peephole off
int MC_Boot(int _iPort, int _iSlot, char* _szSonyCompliantName, char* _szTitle, void* _pData, unsigned int _u32DataSize, char* SavingName, int bSavingOptions)
{
    char str[768]; /* debug says 512; the retail frame and str+256 need 768 */
    int Retry;
    int Bidon;
    unsigned int ulValue;
    int ReturnValue;
    Bidon = 0;
    ulValue = 0;
    Retry = 0;
    sprintf(str, "%s/%s", _szSonyCompliantName, _szSonyCompliantName);
    while (1)
    {
        if (MC_Present())
        {
            MC_AknowledgeMemoryCard();
            do
            {
                Retry = 0;
                if (!MC_Present() && MC_LoadAskForInsertion() == 4)
                {
                    return 0;
                }
                if (!MC_Formatted())
                {
                    return 0;
                }
                if (MC_SaveGameAlreadyExist(str))
                {
                    sprintf(&str[256], "%s/%s", _szSonyCompliantName, _szSonyCompliantName);
                    if (!SVG_fn_s32GetFileAttributes(_iPort, _iSlot, &str[256]))
                    {
                        return 0;
                    }
                    ReturnValue = MC_Load(_iPort, _iSlot, _szSonyCompliantName, _szTitle, _pData, _u32DataSize);
                    MC_AknowledgeMemoryCard();
                    SVG_fn_vSetMC0AsChanged();
                    if (ReturnValue == 1 && MC_Present())
                    {
                        SVG_fn_s32SetFileCoherence(_iPort, _iSlot, _szSonyCompliantName);
                        return 1;
                    }
                    if (ReturnValue == 0)
                    {
                        return 0;
                    }
                    return ReturnValue;
                }
                else
                {
                    Bidon = 223;
                    if (!MC_HasEnoughtSpace())
                    {
                        ReturnValue = MC_NotEnoughtSpaceBoot(Bidon);
                    }
                    else
                    {
                        ReturnValue = 0;
                    }
                }
            } while (ReturnValue == 3 && ReturnValue != 1);
            return ReturnValue;
        }
        return 0;
    }
}
#pragma peephole reset

int MC_HasEnoughtSpace(void)
{
    int Bidon;
    unsigned int ulValue;
    ulValue = 0;
    Bidon = 0;
    /* Not original source: dead test that keeps the initial ulValue = 0 alive
       (retail has move s0,zero before the sw zero); the real code is lost. */
    if (ulValue) ulValue = 0;

    ulValue = 0xdf;

    SVG_fn_s32QueryAndCheckSpace(0, 0, &Bidon, 1, 0);
    if ((unsigned int)Bidon < ulValue)
    {
        return 0;
    }

    return 1;
}

#pragma peephole off
int MC_CheckNeededSize(char* p_szUnused, int iUnused)
{
    int Button = 0;
    int iFreeSpace = 0;
    MC_WaitForXButtonRelease();
    MC_WaitForTriangleButtonRelease();
    MC_DrawString(MC_Strings[1], 450.0f);
    MC_SwapBuffers();
    GLI_vRestoreSavedFrameBuffer();
    MC_DrawString(MC_Strings[1], 450.0f);
    MC_SwapBuffers();
    MC_WaitForXButtonRelease();
    do
    {
        GLI_vRestoreSavedFrameBuffer();
        MC_DrawString(MC_Strings[1], 450.0f);
        MC_SwapBuffers();
    } while (!(Button = MC_TriangleButtonPressed()) && MC_Present());
    if (Button == 4)
    {
        return 2;
    }
    return 3;
}
#pragma peephole reset

int MC_Format(void)
{
    switch (SVG_fn_s32Format(0, 0)) {
    case 0:
        return 1;
    default:
        return 0;
    }
}

#pragma peephole off
int MC_SaveGameAlreadyExist(char* SavingName)
{
    int iIsAGamePresent;
    char name[2048];

    iIsAGamePresent = 0;
    strcpy(name, SavingName);
    iIsAGamePresent = SVG_fn_s32ReadNextName(0, 0, name, 0, 0);
    if (iIsAGamePresent)
    {
        return 1;
    }
    return 0;
}
#pragma peephole reset

void MC_AknowledgeMemoryCard(void)
{
    SVG_fn_iGetChangeInMC0AndReset();
}

int MC_MemoryCardChanged(void)
{
    if (MC_Present() == 0)
        return 0;
    else
        return SVG_fn_iGetChangeInMC0();
}

int MC_Formatted(void)
{
    int Bidon;
    Bidon = 0;
    if (SVG_fn_s32QueryAndCheckSpace(0, 0, &Bidon, 1, 0) == -11) return 0;
    return 1;
}

int MC_Present(void)
{
    int Value;
    int Bidon;
    Bidon = 0;
    Value = SVG_fn_s32Query(0, 0, &Bidon);
    if (Value == 0)
    {
        return 0;
    }
    return 1;
}

int MC_Load(int _iPort, int _iSlot, char* _szSonyCompliantName, char* _szTitle, void* _pData, unsigned int _u32DataSize)
{
    MC_PrintMessage(MC_Strings[17], 400.0f);
    if (MC_Present())
    {
        if (SVG_fn_s32LoadGameReal(_iPort, _iSlot, _szSonyCompliantName, _szTitle, _pData, _u32DataSize) == 1)
        {
            return 1;
        }
        else
        {
            return 0;
        }
    }
    return 0;
}

int MC_Save(int _iPort, int _iSlot, char* _szSonyCompliantName, char* _szTitle, void* _pData, unsigned int _u32DataSize)
{
    MC_PrintMessage(MC_Strings[9], 400.0f);
    if (SVG_fn_s32SaveGameReal(_iPort, _iSlot, _szSonyCompliantName, _szTitle, _pData, _u32DataSize) == 1)
    {
        return 1;
    }
    if (MC_Present() == 0)
    {
        if (MC_PrintMessageAndWaitForYesNo(MC_Strings[11], 400.0f) == 4)
        {
            return 2;
        }
    }
    return 3;
}

int MC_AskToReconnectPad(int PadNumber)
{
    char PadStr[4];
    char FinalString[255];
    if (INOPS2_fn_wJoyCheckConnection(PadNumber) == 0)
    {
        memset(PadStr, 0, 4);
        PadStr[0] = '1' + (char)g_axPadMapping[PadNumber].iPort;
        sprintf(FinalString, MC_Strings[18], PadStr, PadStr);
        GLI_vRestoreSavedFrameBuffer();
        MC_DrawString(FinalString, 450.0f);
        MC_SwapBuffers();
        GLI_vRestoreSavedFrameBuffer();
        MC_DrawString(FinalString, 450.0f);
        MC_SwapBuffers();
        do
        {
            PadStr[0] = 0;
            GLI_vRestoreSavedFrameBuffer();
            MC_DrawString(FinalString, 450.0f);
            MC_SwapBuffers();
        } while (!INOPS2_fn_wJoyCheckConnection(PadNumber));
        MC_WaitForXButtonRelease();
    }
}

int MC_AskForOverwriteSettings(char* SavingName)
{
    int Button;
    Button = MC_PrintMessageAndWaitForSquareTriangleMC(MC_Strings[23], 450.0f);
    if (Button == -1)
    {
        return 3;
    }
    else if (Button == 4)
    {
        return 2;
    }
    return 4;
}

int MC_AskForOverwrite(char* SavingName)
{
    int Button;
    Button = MC_PrintMessageAndWaitForSquareTriangleMC(MC_Strings[12], 450.0f);
    if (Button == -1)
    {
        return 3;
    }
    else if (Button == 4)
    {
        return 2;
    }
    return 4;
}

#pragma peephole off
/* Unused parameter: it accounts for the retail 0x30 frame (debug lists none). */
int MC_NotEnoughtSpaceBoot(int iUnused)
{
    int Button;
    MC_WaitForXButtonRelease();
    MC_DrawString(MC_Strings[20], 450.0f);
    MC_SwapBuffers();
    GLI_vRestoreSavedFrameBuffer();
    MC_DrawString(MC_Strings[20], 450.0f);
    MC_SwapBuffers();
    MC_WaitForXButtonRelease();
    do
    {
        GLI_vRestoreSavedFrameBuffer();
        MC_DrawString(MC_Strings[20], 450.0f);
        MC_SwapBuffers();
    } while (!(Button = MC_XorTriangleButtonsPressed()) && !MC_HasEnoughtSpace());
    if (MC_HasEnoughtSpace())
    {
        Button = 1;
    }
    if (Button == 4)
    {
        return 0;
    }
    return 3;
}
#pragma peephole reset

/* The debug record lists no parameters, but the retail frame reserves a home
 * for one leading parameter the body never reads (see MC_AskForOverwrite). */

int MC_NotEnoughtSpace(int iUnused)
{
    int Button;
    MC_WaitForXButtonRelease();
    MC_DrawString(MC_Strings[1], 450.0f);
    MC_SwapBuffers();
    GLI_vRestoreSavedFrameBuffer();
    MC_DrawString(MC_Strings[1], 450.0f);
    MC_SwapBuffers();
    MC_WaitForXButtonRelease();
    do
    {
        GLI_vRestoreSavedFrameBuffer();
        MC_DrawString(MC_Strings[1], 450.0f);
        MC_SwapBuffers();
    } while (!(Button = MC_XorTriangleButtonsPressed()) && !MC_HasEnoughtSpace());
    if (MC_HasEnoughtSpace())
    {
        Button = 1;
    }
    if (Button == 4)
    {
        return 0;
    }
    return 3;
}

#pragma peephole off
int MC_Changed(void)
{
    int Button = -1;
    MC_WaitForXButtonRelease();
    MC_WaitForTriangleButtonRelease();
    GLI_vRestoreSavedFrameBuffer();
    MC_DrawString(MC_Strings[19], 450.0f);
    MC_SwapBuffers();
    GLI_vRestoreSavedFrameBuffer();
    do
    {
        GLI_vRestoreSavedFrameBuffer();
        MC_DrawString(MC_Strings[19], 450.0f);
        MC_SwapBuffers();
    } while (!(Button = MC_TriangleButtonPressed()) && !MC_Present());
    MC_WaitForXButtonRelease();
    MC_WaitForTriangleButtonRelease();
    if (Button == 4)
        return 2;
    return 3;
}
#pragma peephole reset

#pragma peephole off
int MC_AreYouSure(void)
{
    int Button;
    MC_WaitForXButtonRelease();
    MC_WaitForTriangleButtonRelease();
    GLI_vRestoreSavedFrameBuffer();
    MC_DrawString(MC_Strings[21], 450.0f);
    MC_SwapBuffers();
    GLI_vRestoreSavedFrameBuffer();
    MC_DrawString(MC_Strings[21], 450.0f);
    MC_SwapBuffers();
    MC_WaitForXButtonRelease();
    while (!(Button = MC_XorTriangleButtonsPressed()))
    {
        GLI_vRestoreSavedFrameBuffer();
        MC_DrawString(MC_Strings[21], 450.0f);
        MC_SwapBuffers();
    }
    MC_WaitForXButtonRelease();
    MC_WaitForTriangleButtonRelease();
    if (Button == 4)
    {
        return 3;
    }
    return 2;
}
#pragma peephole reset

#pragma peephole off
int MC_ManageFormatting(void)
{
    MC_AknowledgeMemoryCard();
    if (MC_PrintMessageAndWaitForYesNoFormat(MC_Strings[3], 400.0f) == 5)
    {
        if (!MC_Present() || MC_MemoryCardChanged())
        {
            return 1;
        }
        if (MC_PrintMessageAndWaitForYesNoFormat(MC_Strings[2], 400.0f) == 5)
        {
            if (!MC_Present() || MC_MemoryCardChanged())
            {
                return 1;
            }
            MC_PrintMessage(MC_Strings[4], 400.0f);
            switch (MC_Format())
            {
            case 0:
                return 1;
            case 1:
                if (MC_Present())
                {
                    return 1;
                }
                if (MC_PrintMessageAndWaitForYesNo(MC_Strings[6], 400.0f) == 1)
                {
                    return 1;
                }
                if (MC_AreYouSure() == 2)
                {
                    return 0;
                }
                break;
            }
        }
        else
        {
            return 1;
        }
    }
    else
    {
        if (!MC_Present() || MC_MemoryCardChanged())
        {
            return 1;
        }
        MC_AknowledgeMemoryCard();
    }
    return 0;
}
#pragma peephole reset

#pragma peephole off
int MC_LoadAskForInsertion(void)
{
    int Button;
    Button = -1;
    GLI_vRestoreSavedFrameBuffer();
    MC_DrawString(MC_Strings[13], 450.0f);
    MC_SwapBuffers();
    MC_DrawString(MC_Strings[13], 450.0f);
    MC_SwapBuffers();
    MC_WaitForXButtonRelease();
    do
    {
        GLI_vRestoreSavedFrameBuffer();
        MC_DrawString(MC_Strings[13], 450.0f);
        MC_SwapBuffers();
    } while (!(Button = MC_TriangleButtonPressed()) && !MC_Present());
    MC_WaitForXButtonRelease();
    MC_WaitForTriangleButtonRelease();
    if (MC_Present() && MC_HasEnoughtSpace())
        Button = 1;
    return Button;
}
#pragma peephole reset

#pragma peephole off
/* The retail keeps the dead 'li s0,-1' store of the -1 initialised local
 * (peephole off) but has only ONE 'move a2,s1' for the sprintf() call, while
 * MWCC's level 0 emits the argument move twice with peephole off and folds
 * the dead store with peephole on.  See the recorded attempt. */

int MC_AskForInsertion(void)
{
    char buffer[2048];
    int Button = -1;
    int Value = 0xDF;
    sprintf(buffer, MC_Strings[0], Value);
    GLI_vRestoreSavedFrameBuffer();
    MC_DrawString(MC_Strings[0], 450.0f);
    MC_SwapBuffers();
    MC_DrawString(MC_Strings[0], 450.0f);
    MC_SwapBuffers();
    MC_WaitForXButtonRelease();
    do
    {
        GLI_vRestoreSavedFrameBuffer();
        MC_DrawString(MC_Strings[0], 450.0f);
        MC_SwapBuffers();
    } while (!(Button = MC_TriangleButtonPressed()) && !MC_Present());
    MC_WaitForXButtonRelease();
    MC_WaitForTriangleButtonRelease();
    if (MC_Present() && MC_HasEnoughtSpace())
    {
        Button = 1;
    }
    return Button;
}
#pragma peephole reset

#pragma peephole off
int MC_PrintMessageAndWaitForSquareTriangleMC(char* String, float Y_Pos)
{
    int Button;
    GLI_vRestoreSavedFrameBuffer();
    MC_DrawString(String, Y_Pos);
    MC_SwapBuffers();
    MC_DrawString(String, Y_Pos);
    MC_SwapBuffers();
    MC_WaitForXAndOButtonRelease();
    do
    {
        GLI_vRestoreSavedFrameBuffer();
        MC_DrawString(String, Y_Pos);
        MC_SwapBuffers();
    } while (!(Button = MC_SquareOrTriangleButtonsPressed()) && MC_Present());
    if (!MC_Present())
    {
        Button = -1;
    }
    MC_WaitForSquareAndTriangleButtonRelease();
    return Button;
}
#pragma peephole reset

#pragma peephole off
int MC_PrintMessageAndWaitForYesNoMC(char* String, float Y_Pos)
{
    int Button;
    GLI_vRestoreSavedFrameBuffer();
    MC_DrawString(String, Y_Pos);
    MC_SwapBuffers();
    MC_DrawString(String, Y_Pos);
    MC_SwapBuffers();
    MC_WaitForXAndOButtonRelease();
    do
    {
        GLI_vRestoreSavedFrameBuffer();
        MC_DrawString(String, Y_Pos);
        MC_SwapBuffers();
    } while (!(Button = MC_XorTriangleButtonsPressed()) && MC_Present());
    if (!MC_Present())
    {
        Button = -1;
    }
    MC_WaitForXAndTriangleButtonRelease();
    return Button;
}
#pragma peephole reset

#pragma peephole off
int MC_PrintMessageAndWaitForYesNo(char* String, float Y_Pos)
{
    int Button;
    GLI_vRestoreSavedFrameBuffer();
    MC_DrawString(String, Y_Pos);
    MC_SwapBuffers();
    MC_DrawString(String, Y_Pos);
    MC_SwapBuffers();
    MC_WaitForXAndOButtonRelease();
    do
    {
        GLI_vRestoreSavedFrameBuffer();
        MC_DrawString(String, Y_Pos);
        MC_SwapBuffers();
    } while (!(Button = MC_XorTriangleButtonsPressed()));
    MC_WaitForXAndTriangleButtonRelease();
    return Button;
}
#pragma peephole reset

#pragma peephole off
int MC_PrintMessageAndWaitForYesNoFormat(char* String, float Y_Pos)
{
    int Step = 0;
    int Blue = 10;
    int Button;
    GLI_vRestoreSavedFrameBuffer();
    MC_DrawString(String, Y_Pos);
    MC_SwapBuffers();
    GLI_vRestoreSavedFrameBuffer();
    MC_DrawString(String, Y_Pos);
    MC_SwapBuffers();
    MC_WaitForXAndOButtonRelease();
    MC_WaitForTriangleButtonRelease();
    MC_WaitForSquareButtonRelease();
    do
    {
        GLI_vRestoreSavedFrameBuffer();
        MC_DrawString(String, Y_Pos);
        MC_SwapBuffers();
    } while (!(Button = MC_SquareOrTriangleButtonsPressed()));
    MC_WaitForXAndOButtonRelease();
    MC_WaitForTriangleButtonRelease();
    MC_WaitForSquareButtonRelease();
    TXT_g_ulDefaultColor = -1;
    return Button;
}
#pragma peephole reset

#pragma peephole off
void MC_PrintMessage(char* String, float Y_Pos)
{
    GLI_vRestoreSavedFrameBuffer();
    MC_DrawString(String, Y_Pos);
    MC_SwapBuffers();
    GLI_vRestoreSavedFrameBuffer();
    MC_DrawString(String, Y_Pos);
    MC_SwapBuffers();
}
#pragma peephole reset

#pragma peephole off
void MC_DrawString(char* String, float YPos)
{
    char TapStr[4];
    char AppoStr[512];
    float a3_Pos[3];

    strcpy(TapStr, "1");
    sprintf(AppoStr, String, TapStr);
    a3_Pos[0] = 500.0f;
    a3_Pos[1] = YPos;
    a3_Pos[2] = 10.0f;
    TXT_vAfficheSpecial(AppoStr, a3_Pos);
    memcpy(&MC_SavedString[512], &MC_SavedString[256], 255);
    memcpy(&MC_SavedString[256], &MC_SavedString[0], 255);
    memcpy(&MC_SavedString[0], AppoStr, 255);
}
#pragma peephole reset

void MC_WaitForSquareButtonRelease(void)
{
    MC_AskToReconnectPad(0);
    while (MC_SquareButtonPressed()) {}
}

void MC_WaitForTriangleButtonRelease(void)
{
    MC_AskToReconnectPad(0);
    while (MC_TriangleButtonPressed()) {}
}

void MC_WaitForXButtonRelease(void)
{
    MC_AskToReconnectPad(0);
    while (MC_XButtonPressed()) {}
}

void MC_WaitForSquareAndTriangleButtonRelease(void)
{
    MC_AskToReconnectPad(0);
    while (MC_SquareOrTriangleButtonsPressed()) {}
}

void MC_WaitForXAndTriangleButtonRelease(void)
{
    MC_AskToReconnectPad(0);
    while (MC_XorTriangleButtonsPressed()) {}
}

void MC_WaitForXAndOButtonRelease(void)
{
    MC_AskToReconnectPad(0);
    while (MC_XorOButtonsPressed()) {}
}

#pragma optimization_level 2
#pragma peephole off
int MC_SquareOrTriangleButtonsPressed(void)
{
    MC_AskToReconnectPad(0);

    if (scePadRead(0, 0, rdata) > 0)
    {
        paddata = 0xffff ^ ((rdata[2] << 8) | rdata[3]);
    }
    else
    {
        paddata = 0;
    }

    if (paddata & 0x80)
    {
        return 5;
    }
    else if (paddata & 0x10)
    {
        return 4;
    }
    return 0;
}
#pragma peephole reset
#pragma optimization_level reset

#pragma optimization_level 2
#pragma peephole off
int MC_XorTriangleButtonsPressed(void)
{
    MC_AskToReconnectPad(0);

    if (scePadRead(0, 0, rdata) > 0)
    {
        paddata = 0xffff ^ ((rdata[2] << 8) | rdata[3]);
    }
    else
    {
        paddata = 0;
    }

    if (paddata & 0x40)
    {
        return 1;
    }
    else if (paddata & 0x10)
    {
        return 4;
    }
    return 0;
}
#pragma peephole reset
#pragma optimization_level reset

#pragma optimization_level 2
#pragma peephole off
int MC_XorOButtonsPressed(void)
{
    MC_AskToReconnectPad(0);

    if (scePadRead(0, 0, rdata) > 0)
    {
        paddata = 0xffff ^ ((rdata[2] << 8) | rdata[3]);
    }
    else
    {
        paddata = 0;
    }

    if (paddata & 0x40)
    {
        return 1;
    }
    else if (paddata & 0x20)
    {
        return 2;
    }
    return 0;
}
#pragma peephole reset
#pragma optimization_level reset

#pragma optimization_level 2
#pragma peephole off
int MC_SquareButtonPressed(void)
{
    MC_AskToReconnectPad(0);

    if (scePadRead(0, 0, rdata) > 0)
    {
        paddata = 0xffff ^ ((rdata[2] << 8) | rdata[3]);
    }
    else
    {
        paddata = 0;
    }

    if (paddata & 0x80)
    {
        return 5;
    }
    return 0;
}
#pragma peephole reset
#pragma optimization_level reset

#pragma optimization_level 2
#pragma peephole off
int MC_TriangleButtonPressed(void)
{
    MC_AskToReconnectPad(0);

    if (scePadRead(0, 0, rdata) > 0)
    {
        paddata = 0xffff ^ ((rdata[2] << 8) | rdata[3]);
    }
    else
    {
        paddata = 0;
    }

    if (paddata & 0x10)
    {
        return 4;
    }
    return 0;
}
#pragma peephole reset
#pragma optimization_level reset

#pragma optimization_level 2
#pragma peephole off
int MC_XButtonPressed(void)
{
    MC_AskToReconnectPad(0);

    if (scePadRead(0, 0, rdata) > 0)
    {
        paddata = 0xffff ^ ((rdata[2] << 8) | rdata[3]);
    }
    else
    {
        paddata = 0;
    }

    if (paddata & 0x40)
    {
        return 1;
    }
    return 0;
}
#pragma peephole reset
#pragma optimization_level reset

void MC_SetBackgroundMaterial(void* pMaterial)
{
    if (MC_g_MemoryCardOperationBackGroundTexture == 0)
        MC_g_MemoryCardOperationBackGroundTexture = (int)pMaterial;
}

void MC_AddString(int Number, char* String)
{
#if R3_VERSION == R3_EU
    /* The European build keeps a pointer to each localised string. */
    if (Number < 32)
    {
        MC_Strings[Number] = String;
    }
#else
    char* pDest;
    char* psrc;
    char* p;
    if (Number < 32)
    {
        p = strstr(String, "Rayman");
        if (p == NULL)
        {
            strcpy(MC_Strings[Number], String);
        }
        else
        {
            psrc = String;
            pDest = MC_Strings[Number];
            do
            {
                p = strstr(psrc, "Rayman");
                if (p != NULL)
                {
                    p += 6;
                    while (psrc != p)
                    {
                        *pDest++ = *psrc++;
                    }
                    while (*psrc != 'M' && *psrc != 'm')
                        psrc++;
                    psrc++;
                    *pDest = 0;
                    Strcat(pDest, " Arena");
                    pDest += 6;
                }
                else
                {
                    while (*psrc != '\0')
                    {
                        *pDest++ = *psrc++;
                    }
                    *pDest = 0;
                }
            } while (p != NULL);
        }
    }
#endif
}

void MC_CheckStrings(void)
{
    int i;

    for (i = 0; i < 32; i++)
    {
        if (!MC_Strings[i])
        {
#if R3_VERSION == R3_EU
            MC_Strings[i] = MC_BackupStrings[i];
#else
            strcpy(MC_Strings[i], MC_BackupStrings[i]);
#endif
        }
    }
}
