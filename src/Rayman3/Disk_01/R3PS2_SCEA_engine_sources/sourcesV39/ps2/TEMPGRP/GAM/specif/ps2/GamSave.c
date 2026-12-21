/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\specif\ps2\GamSave.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>
#include "r3/CINE.h"
#include "r3/HIE.h"
#include "r3/SECT.h"

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct FIL_tdstFileNameList_ FIL_tdstFileNameList_;
typedef struct WP_tdstGraph_ WP_tdstGraph_;
typedef struct _SND_tdstBlockEvent _SND_tdstBlockEvent;
typedef struct tdstSuperObjectLinks_ tdstSuperObjectLinks_;
typedef struct anon_0 anon_0;

struct anon_0 {
    int year; /* +0x0 */
    int month; /* +0x4 */
    int day; /* +0x8 */
    int hour; /* +0xc */
    int minute; /* +0x10 */
    int second; /* +0x14 */
};

static unsigned char gs_aDEF_ucHiddenSlotForSaveGame[1006];
char g_a_szSlotNames[4];
unsigned char GAM_g_ucSaveGameBeforeChangeLevel;
static int bIsValideMemory;
static int gs_lLastStatus;
static int gs_lReinsertStatus;
static int g_mustRecalcVMSStatus;
static int lDriveMemory;
static char szFilenameMemory[128];
static anon_0 strTimeMemory;
static int lCheckSumMemory;
tdstEngineStructure_ g_stEngineStructure;
SVG_stMCStatus_ g_axPadMapping;
tdstGameOptions_ g_stGameOptions;
int VMS_g_a8_lDriveNo[8];
int (*g_fn_iCompareSlotDate)(void*, void*);
int g_bSavingGameWithOptionsDontCheckDate;

extern int g_lSoundVolumeLineSound;
extern int g_lSoundVolumeLineVoices;
extern int g_lSoundVolumeLineMusic;
extern int g_lSoundVolumeLineAmbiance;
extern int g_lSoundVolumeLineMenu;
extern void SND_fn_vSetVolumeLineSound(int s32_LineId, int s32_VolValue);
extern void VID_fn_vSetVideoSoundVolume(unsigned int ulVideoSoundVolume);

#define M_Min(a, b) (((a) > (b)) ? (b) : (a))
#define M_Max(a, b) (((a) > (b)) ? (a) : (b))
#define M_Clamp(x, lo, hi) M_Max(lo, M_Min(x, hi))

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void fn_vValidateAllOption(void);
int GAM_fn_iGetCurrentLanguageNb(void);
int fn_lCheckVMSConnexion(unsigned char _bFullCheck);
unsigned char fn_bLoadUnknowFileFromSlot(int drive, char* fname, void** bufData, int* fileSize);
unsigned char fn_bSaveFileInSlot(int drive, char* fileName, char* vmsComment, int bootRomComment, int gameName, int iconPalette, int iconData, unsigned short nbIcon, unsigned short iconSpeed, int visualData, unsigned short visualType, void* saveData, unsigned int dataSize);
unsigned char GAM_fn_bUpdateSavingFile(void);
int fn_iCompareSlotDate(void* p_v1, void* p_v2);
unsigned char fn_bLoadLevelSaveGameAfterLoadLevel(void);

int VMS_lLoadFileAndExtractUnknowData(int drive, char* fname, char** bufData, int* fileSize);
void fn_vDecryptBuffer(unsigned char* p_ucBuffer, int lLen);
int fn_vCheckSum(unsigned char* p_ucBuffer, int lLen);
extern void* malloc(unsigned int size);
extern void* memcpy(void* dst, const void* src, unsigned int n);
extern void free(void* ptr);

unsigned char SVG_fn_bIsActivVmsConnected(void);
int VMS_lGetFileDate(int drive, char* fname, anon_0* fDate);
extern int memcmp(const void* a, const void* b, unsigned int n);

/* Not original source, needs cleaning up: helper names are invented; the
 * target inlines both bodies into fn_lCheckVMSConnexion on line 1069. */
inline unsigned char fn_bReadSavedFileCheckSum(int drive, char* fname, int* p_lCheckSum)
{
    char* pData;
    int lSize;

    if (VMS_lLoadFileAndExtractUnknowData(drive, fname, &pData, &lSize) != 1)
        return 0;

    fn_vDecryptBuffer((unsigned char*)pData, lSize);
    memcpy(p_lCheckSum, pData + lSize - 4, 4);
    free(pData);
    return 1;
}

inline unsigned char fn_bIsSavedFileUnchanged(void)
{
    int lCheckSum;
    anon_0 stDate;

    if (!bIsValideMemory)
        return 1;
    if (!fn_bReadSavedFileCheckSum(lDriveMemory, szFilenameMemory, &lCheckSum))
        return 0;
    if (lCheckSum != lCheckSumMemory)
        return 0;
    if (VMS_lGetFileDate(lDriveMemory, szFilenameMemory, &stDate) != 1)
        return 0;
    if (!g_bSavingGameWithOptionsDontCheckDate && memcmp(&strTimeMemory, &stDate, sizeof(anon_0)) != 0)
        return 0;
    return 1;
}

extern unsigned int strlen(const char* s);
extern char* strcpy(char* dst, const char* src);
extern int strncmp(const char* a, const char* b, unsigned int n);
char* SVG_fn_szGetSonyCompliantDirName(char* _szName);
int SVG_fn_s32SaveGame(int _iPort, int _iSlot, char* _szFileName, char* _szTitle, char* _pData, unsigned int _u32Size);
void fn_vEncryptBuffer(unsigned char* p_ucBuffer, int lLen);

/* The debug record keeps only five parameters, but the target reads
 * saveData/dataSize from the 4th/5th stack argument slots, matching the
 * 13-parameter Dreamcast-style VMS call in vm_backup.c (VMS_fn_bFclose).
 * szDirName is not in the debug record; its size only sets the frame. */

extern int strcmp(const char* a, const char* b);
extern char* strncpy(char* dst, const char* src, unsigned int n);
extern void qsort(void* base, unsigned int n, unsigned int size, int (*cmp)(void*, void*));
int VMS_lInitFilenameList(int drive, int* lListSize);
int VMS_lGetFilenameInList(int lFileIndex, char* pcFilename);
int VMS_lGetVmsCommentFromFile(int drive, char* fileName, char* comment);
int fn_iCompareSlotDate(void* p_v1, void* p_v2);

/* Not original source, needs cleaning up: helper names are invented; the
 * target inlines both bodies into GAM_fn_bUpdateSavingFile on line 517. */
inline int fn_bExtractSlotName(char* szFilename, char* szSlotName)
{
    char szBasename[64];

    strcpy(szBasename, SVG_fn_szGetSonyCompliantDirName(""));
    if (strncmp(szFilename, szBasename, strlen(szBasename)) == 0)
    {
        /* Not original source, needs cleaning up: the integer-address form
         * reproduces retail forming the buffer address before the add. */
        strcpy(szSlotName, (char*)((int)szFilename + strlen(szBasename)));
        return 1;
    }
    return 0;
}

inline void fn_vFillSlotName(tdstSaveGameSlot_* p_stSlot, char* szFilename)
{
    int lNumActiveVms;
    char szComment[32];

    if ((lNumActiveVms = SVG_fn_bGetActiveVms()) == -1)
    {
        strcpy(p_stSlot->szNewSlotName, "xxx xx.x");
        return;
    }

    p_stSlot->szNewSlotName[0] = 0;
    if (strcmp(szFilename, SVG_fn_szGetSonyCompliantDirName("OPTIONS")) == 0)
        return;

    p_stSlot->szNewSlotName[0] = 0;
    if (!fn_bExtractSlotName(szFilename, p_stSlot->szNewSlotName))
        return;

    szComment[16] = 0;
    VMS_lGetVmsCommentFromFile(VMS_g_a8_lDriveNo[lNumActiveVms], szFilename, szComment);
    p_stSlot->szNewSlotName[3] = ' ';
    strncpy(&p_stSlot->szNewSlotName[4], szComment, 4);
    p_stSlot->szNewSlotName[9] = 0;
}

unsigned char fn_bLoadLevelSaveGameAfterLoadLevel(void)
{
    return 0;
}

int fn_iCompareSlotDate(void* p_v1, void* p_v2)
{
    return (*(unsigned int*)p_v1 > *(unsigned int*)p_v2) ? -1 : ((*(unsigned int*)p_v1 < *(unsigned int*)p_v2) ? 1 : 0);
}

unsigned char GAM_fn_bUpdateSavingFile(void)
{
    unsigned int ulDate;
    char ax_cFilename[128];
    char ax_cBasename[128];
    int lCnt;
    tdstSaveGameSlot_* p_stSGSlot;
    int lNumActiveVms;
    int lNumberOfFile;

    *(unsigned int*)g_stGameOptions.a_stSaveGameSlots = 0;
    g_stGameOptions.ulNbOfSlots = 0;

    lNumActiveVms = SVG_fn_bGetActiveVms();
    if (lNumActiveVms == -1)
        return 0;

    if (VMS_lInitFilenameList(VMS_g_a8_lDriveNo[lNumActiveVms], &lNumberOfFile) != 1)
        return 0;

    p_stSGSlot = g_stGameOptions.a_stSaveGameSlots;
    strcpy(ax_cBasename, SVG_fn_szGetSonyCompliantDirName(""));

    for (lCnt = 0; lCnt < lNumberOfFile; lCnt++)
    {
        VMS_lGetFilenameInList(lCnt, ax_cFilename);

        if (strncmp(ax_cFilename, ax_cBasename, strlen(ax_cBasename)) == 0
            && strcmp(ax_cFilename, SVG_fn_szGetSonyCompliantDirName("OPTIONS")) != 0
            && g_stGameOptions.ulNbOfSlots < 1)
        {
            anon_0 BusTime = {0};

            VMS_lGetFileDate(VMS_g_a8_lDriveNo[lNumActiveVms], ax_cFilename, &BusTime);
            ulDate = BusTime.year - 1990;
            ulDate = (ulDate << 4) | BusTime.month;
            ulDate = (ulDate << 5) | BusTime.day;
            ulDate = (ulDate << 5) | BusTime.hour;
            ulDate = (ulDate << 6) | BusTime.minute;
            ulDate = (ulDate << 6) | BusTime.second;
            p_stSGSlot->ulDate = ulDate;

            fn_vFillSlotName(p_stSGSlot, ax_cFilename);

            p_stSGSlot->szOldSlotName[0] = 0;
            p_stSGSlot++;
            g_stGameOptions.ulNbOfSlots++;
        }
    }

    qsort(g_stGameOptions.a_stSaveGameSlots, 1, sizeof(tdstSaveGameSlot_), fn_iCompareSlotDate);
    return 1;
}

unsigned char fn_bSaveFileInSlot(int drive, char* fileName, char* vmsComment, int bootRomComment,
    int gameName, int iconPalette, int iconData, unsigned short nbIcon, unsigned short iconSpeed,
    int visualData, unsigned short visualType, void* saveData, unsigned int dataSize)
{
    char* pData;
    char Title[32];
    char szDirName[64];
    int lCheckSum;

    pData = (char*)__alloca(dataSize + 20);

    memcpy(pData, vmsComment, (strlen(vmsComment) + 1 > 16) ? 16 : strlen(vmsComment) + 1);

    lCheckSum = fn_vCheckSum((unsigned char*)saveData, dataSize);
    memcpy(pData + 16, saveData, dataSize);
    memcpy(pData + 16 + dataSize, &lCheckSum, 4);

    Title[0] = 0;
    strcpy(szDirName, SVG_fn_szGetSonyCompliantDirName(""));
    if (strncmp(fileName, szDirName, strlen(szDirName)) == 0)
        strcpy(Title, fileName + strlen(szDirName));

    fn_vEncryptBuffer((unsigned char*)pData + 16, dataSize + 4);

    return SVG_fn_s32SaveGame((&g_axPadMapping)[drive].iPort, (&g_axPadMapping)[drive].iSlot, fileName, Title, pData, dataSize + 20) == 1;
}

unsigned char fn_bLoadUnknowFileFromSlot(int drive, char* fname, void** bufData, int* fileSize)
{
    int lCheckSum2;
    char* pData;
    int lCheckSum1;
    int lret;

    lret = VMS_lLoadFileAndExtractUnknowData(drive, fname, &pData, fileSize);

    if (lret != 1)
        return 0;

    *bufData = malloc(*fileSize - 16);
    memcpy(*bufData, pData + 16, *fileSize - 16);
    free(pData);
    *fileSize -= 16;

    fn_vDecryptBuffer((unsigned char*)*bufData, *fileSize);
    lCheckSum1 = fn_vCheckSum((unsigned char*)*bufData, *fileSize - 4);
    memcpy(&lCheckSum2, (char*)*bufData + *fileSize - 4, 4);

    if (lCheckSum1 != lCheckSum2)
    {
        free(*bufData);
        return 0;
    }

    *fileSize -= 4;
}

int fn_lCheckVMSConnexion(unsigned char _bFullCheck)
{
    int lStatus;

    lStatus = 1;

    if (SVG_fn_bGetActiveVms() == -1)
    {
        lStatus = 0;
    }
    else if (!SVG_fn_bIsActivVmsConnected())
    {
        lStatus = -1;
    }
    else if (_bFullCheck)
    {
        if (!fn_bIsSavedFileUnchanged())
            lStatus = -2;
    }

    return lStatus;
}

int GAM_fn_iGetCurrentLanguageNb(void)
{
    return g_stEngineStructure.ucCurrentLanguage;
}

void fn_vValidateAllOption(void)
{
    g_stGameOptions.s32VolumeSound = M_Clamp(g_stGameOptions.s32VolumeSound, 0, 127); SND_fn_vSetVolumeLineSound(g_lSoundVolumeLineSound, g_stGameOptions.s32VolumeSound); VID_fn_vSetVideoSoundVolume(g_stGameOptions.s32VolumeSound);
    g_stGameOptions.s32VolumeVoice = M_Clamp(g_stGameOptions.s32VolumeVoice, 0, 127); SND_fn_vSetVolumeLineSound(g_lSoundVolumeLineVoices, g_stGameOptions.s32VolumeVoice);
    g_stGameOptions.s32VolumeMusic = M_Clamp(g_stGameOptions.s32VolumeMusic, 0, 127); SND_fn_vSetVolumeLineSound(g_lSoundVolumeLineMusic, g_stGameOptions.s32VolumeMusic);
    g_stGameOptions.s32VolumeAmbiance = M_Clamp(g_stGameOptions.s32VolumeAmbiance, 0, 127); SND_fn_vSetVolumeLineSound(g_lSoundVolumeLineAmbiance, g_stGameOptions.s32VolumeAmbiance);
    g_stGameOptions.s32VolumeMenu = M_Clamp(g_stGameOptions.s32VolumeAmbiance, 0, 127); SND_fn_vSetVolumeLineSound(g_lSoundVolumeLineMenu, g_stGameOptions.s32VolumeMenu);
}
