/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\SVG\mcmngr.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>
#include "r3/ENG.h"
#include "r3/Version.h"

/* This unit was built without optimization. */
#pragma optimization_level 0

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct anon_1 anon_1;
typedef struct anon_0 anon_0;
typedef struct anon_2 anon_2;
typedef struct anon_3 anon_3;

struct anon_1 {
    unsigned char Resv2; /* +0x0 */
    unsigned char Sec; /* +0x1 */
    unsigned char Min; /* +0x2 */
    unsigned char Hour; /* +0x3 */
    unsigned char Day; /* +0x4 */
    unsigned char Month; /* +0x5 */
    unsigned short Year; /* +0x6 */
};

struct anon_0 {
    anon_1 _Create; /* +0x0 */
    anon_1 _Modify; /* +0x8 */
    unsigned int FileSizeByte; /* +0x10 */
    unsigned short AttrFile; /* +0x14 */
    unsigned short Reserve1; /* +0x16 */
    unsigned int Reserve2; /* +0x18 */
    unsigned int PdaAplNo; /* +0x1c */
    unsigned char EntryName[32]; /* +0x20 */
};

struct anon_2 {
    char* szFileNameRead; /* +0x0 */
    char* szFileNameSave; /* +0x4 */
    unsigned int u32Size; /* +0x8 */
    int pData; /* +0xc */
};

struct anon_3 {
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

int gUpdateFielInfo = 1;
int bSetMC;
int bCheckMC;
int bOverwriteMC;
#if R3_VERSION == R3_EU
/* European product codes (SLES-51222), chosen by an index the build never sets. */
char SVG_g_a2_szProductCode[2][32] = { "51222", "51222" };
int SVG_g_lProductCodeIndex;
#endif
static anon_2 SVG_gs_a3_stIconDesc[3] = {
    { "host:view.icn", "view.ico", 0, 0 },
    { "host:copy.icn", "copy.ico", 0, 0 },
    { "host:delete.icn", "delete.ico", 0, 0 },
};
static unsigned char gs_bSceMcOpIsSuccessful;
static int SVG_gs_lActiveVmsNumber = -1;
static int gs_iSceMcOpStatus;
int gs_iSceMcOpChanged;
int gs_iSceMcOpWarned;
anon_0 gFileInfo;
anon_0 gFileInfo2;
int MC_g_GroupSaveGameAndOptions;
int SVG_g_iFreeClustersAfter;
int SVG_g_iFreeClustersBefore;
static SVG_stMCStatus_ gs_a_stCardStatus[2] = { { 0, 0, 0 }, { 1, 0, 0 } };
int (*SVG_fn_iMCStatusComparer)(SVG_stMCStatus_*, SVG_stMCStatus_*);
SVG_stMCStatus_ g_axPadMapping;

extern int sceMcGetInfo();
extern int sceMcSync();
extern unsigned int fn_ulTimerWaitTicksPerSecond(void);
extern void fn_vTimerWait(unsigned int ulTicksToWait);

#pragma peephole on

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void SVG_fn_vCheckStatusChangeInMC0(void);
int SVG_fn_iGetChangeInMC0AndReset(void);
int SVG_fn_iGetChangeInMC0(void);
void SVG_fn_vSetMC0AsChanged(void);
char* SVG_fn_szGetSonyCompliantDirName(char* _szUserName);
int SVG_fn_s32Format(int _iPort, int _iSlot);
int SVG_fn_s32GetFileInfo(int _iPort, int _iSlot, char* _szFileName, anon_0* _pRes);
int SVG_fn_s32GetFileAttributes(int _iPort, int _iSlot, char* _szFileName, int _iUnused);
int SVG_fn_s32GetFileSize(int _iPort, int _iSlot, char* _szFileName);
int SVG_fn_SetAsCurrentMemoryCard(int cmc);
int SVG_fn_s32GetFileCoherence(int _iPort, int _iSlot, char* _szFileName);
int SVG_fn_s32GetFileCoherence2(int _iPort, int _iSlot, char* _szFileName);
int SVG_fn_s32SetFileCoherence(int _iPort, int _iSlot, char* _szFileName);
int SVG_fn_s32SetFileCoherence2(int _iPort, int _iSlot, char* _szFileName);
int SVG_fn_s32WriteToFile(int _iPort, int _iSlot, char* _szFileName, void* _pData, unsigned int _u32DataSize);
int SVG_fn_s32ReadFromFile(int _iPort, int _iSlot, char* _szFileName, void* _pData, unsigned int _u32DataSize);
int SVG_fn_s32ReadUnknownFile(int _iPort, int _iSlot, char* _szFileName, void** _ppData, unsigned int* _pu32DataSize);
int SVG_fn_s32Query(int _iPort, int _iSlot, int* _p_iFreeClusters);
int SVG_fn_s32QueryAndCheckSpace(int _iPort, int _iSlot, int* _p_iFreeClusters, int _iUnused1, int _iUnused2);
void SVG_fn_szAsciiToSJIS(char* _szOutSJIS, unsigned short _u16MaxNbChars, char* _szInASCII, unsigned short* _p_u16OffsLF);
int SVG_fn_s32CreateIconFilesForSave(int _iPort, int _iSlot, char* _szSonyCompliantDirName, char* _szTitleName);
int SVG_fn_s32MakeDir(int _iPort, int _iSlot, char* _szSonyCompliantDirName);
int SVG_fn_s32DestroySaveGame(int _iPort, int _iSlot, char* _szSonyCompliantDirName);
int SVG_fn_s32SaveGame(int _iPort, int _iSlot, char* _szSonyCompliantName, char* _szTitle, void* _pData, unsigned int _u32DataSize);
int SVG_fn_s32SaveGameReal(int _iPort, int _iSlot, char* _szSonyCompliantName, char* _szTitle, void* _pData, unsigned int _u32DataSize);
int SVG_fn_s32LoadGameReal(int _iPort, int _iSlot, char* _szSonyCompliantName, char* _szTitle, void* _pData, unsigned int _u32DataSize);
unsigned char SVG_fn_bIsVmsConnected(int _lVmsNumber);
unsigned char SVG_fn_bIsActivVmsConnected(void);
int SVG_fn_bGetActiveVms(void);
int SVG_fn_s32ReadNextFileInfo(int _iPort, int _iSlot, char* _szFileName, int _not_first, anon_0* _pTable);
int SVG_fn_s32ReadNextName(int _iPort, int _iSlot, char* _szFileName, int _not_first, char* _pRes);

#pragma peephole reset

extern size_t strlen(const char*);

extern unsigned int fn_ulTimerWaitTicksPerSecond(void);
extern void fn_vTimerWait(unsigned int ulTicksToWait);
extern int sceMcFormat();

/* Retries a libmc request up to three times, waiting a millisecond between tries. */
#define SVG_M_vRetrySceMcOperationN(_Count, _Operation) { u32RetryCount = (_Count); gs_bSceMcOpIsSuccessful = 0; SVG_fn_vCheckStatusChangeInMC0(); while (u32RetryCount && !(gs_bSceMcOpIsSuccessful = ((_Operation) != 0) ? 0 : 1)) { if (--u32RetryCount) fn_vTimerWait((unsigned int)(fn_ulTimerWaitTicksPerSecond() / 1000.0f)); } }
#define SVG_M_vRetrySceMcOperation(_Operation) SVG_M_vRetrySceMcOperationN(3, _Operation)
/* Same, with the retry counter scoped to the invocation (used where retail gives each request its own counter). */
#define SVG_M_vRetrySceMcOperationScoped(_Operation) { unsigned int u32RetryCount; SVG_M_vRetrySceMcOperation(_Operation) }

#pragma peephole on

#pragma peephole reset

extern int sceMcGetDir();
extern int sceMcSync();

#pragma peephole on

#pragma peephole reset

extern int SVG_fn_s32ReadNextName(int, int, char*, int, char*);

extern int sceMcOpen();
extern int sceMcWrite();
extern int sceMcClose();
extern int sceMcDelete();

#pragma peephole on

#pragma peephole reset

extern int sceMcRead();

#pragma peephole on

#pragma peephole reset

extern void* malloc();
extern void free();

#pragma peephole on

#pragma peephole reset

#pragma peephole on

#pragma peephole reset

extern void SVG_fn_szAsciiToSJIS(char*, unsigned short, char*, unsigned short*);
extern int SVG_fn_s32GetFileSize(int, int, char*);

#pragma peephole on

#pragma peephole reset

extern int sceMcMkdir();

#pragma peephole on

#pragma peephole reset

#pragma peephole on

#pragma peephole reset

#pragma peephole on

#pragma peephole reset

extern int sceMcGetDir();
extern int sceMcSync();

#pragma peephole on

#pragma peephole reset

#pragma peephole on

#pragma peephole reset


int SVG_fn_s32ReadNextName(int _iPort, int _iSlot, char* _szFileName, int _not_first, char* _pRes)
{
    anon_0 table;
    int iFd;

    iFd = -1;

    if ((iFd = SVG_fn_s32ReadNextFileInfo(_iPort, _iSlot, _szFileName, _not_first, &table)) > 0)
    {
        if (_pRes)
        {
            _pRes[32] = 0;
            memcpy(_pRes, table.EntryName, 32);
        }

        return iFd;
    }

    return 0;
}

#pragma peephole on
int SVG_fn_s32ReadNextFileInfo(int _iPort, int _iSlot, char* _szFileName, int _not_first, anon_0* _pTable)
{
    unsigned int u32RetryCount;
    int iFd;

    iFd = -1;
    SVG_M_vRetrySceMcOperation(sceMcGetDir(_iPort, _iSlot, _szFileName, (unsigned)_not_first, 99, _pTable));

    if (gs_bSceMcOpIsSuccessful)
    {
        sceMcSync(0, 0, &iFd);
        return iFd;
    }

    return -1;
}
#pragma peephole reset

int SVG_fn_bGetActiveVms(void)
{
    return SVG_gs_lActiveVmsNumber;
}

unsigned char SVG_fn_bIsActivVmsConnected(void)
{
    if ((SVG_gs_lActiveVmsNumber < 0) || (SVG_gs_lActiveVmsNumber > 7))
        return 0;
    return SVG_fn_bIsVmsConnected(SVG_gs_lActiveVmsNumber);
}

unsigned char SVG_fn_bIsVmsConnected(int _lVmsNumber)
{
    if ((_lVmsNumber < 0) || (_lVmsNumber > 7))
        return 0;
    return gs_a_stCardStatus[_lVmsNumber].iStatus != -1;
}

#pragma peephole on
/* Retail takes _pData in t0 and the size in t1 (spill slots 0xb0/0xc0, with a3's 0xa0 unused):
   there is an unused fourth parameter, as in SVG_fn_s32SaveGameReal, that the debug record drops. */

int SVG_fn_s32LoadGameReal(int _iPort, int _iSlot, char* _szSonyCompliantName, char* _szTitle, void* _pData, unsigned int _u32DataSize)
{
    char szFileName[64];
    int ret;
    int iResult;
    static anon_0 stGetDirTable[99];

    SVG_fn_s32Query(_iPort, _iSlot, &SVG_g_iFreeClustersBefore);

    ret = sceMcGetDir(_iPort, _iSlot, _szSonyCompliantName, 0, 99, stGetDirTable);
    sceMcSync(0, 0, &iResult);
    if (ret)
        return 0;

    sprintf(szFileName, "%s/%s", _szSonyCompliantName, _szSonyCompliantName);

    _u32DataSize = SVG_fn_s32GetFileSize(_iPort, _iSlot, szFileName);

    if (SVG_fn_s32ReadFromFile(_iPort, _iSlot, szFileName, _pData, _u32DataSize) != 1)

        return 0;

    SVG_fn_s32Query(_iPort, _iSlot, &SVG_g_iFreeClustersAfter);
    return 1;
}
#pragma peephole reset

#pragma peephole on
int SVG_fn_s32SaveGameReal(int _iPort, int _iSlot, char* _szSonyCompliantName, char* _szTitle, void* _pData, unsigned int _u32DataSize)
{
    unsigned int u32RetryCount;
    char szFileName[64];
    int iResult;
    static anon_0 stGetDirTable[99];

    SVG_fn_s32Query(_iPort, _iSlot, &SVG_g_iFreeClustersBefore);

    SVG_M_vRetrySceMcOperation(sceMcGetDir(_iPort, _iSlot, _szSonyCompliantName, 0, 99, stGetDirTable));

    if (gs_bSceMcOpIsSuccessful)
        sceMcSync(0, 0, &iResult);
    else
        return 0;

    if (iResult != 1)
    {
        if (SVG_fn_s32MakeDir(_iPort, _iSlot, _szSonyCompliantName) != 1)
            return 0;
    }

    if (SVG_fn_s32CreateIconFilesForSave(_iPort, _iSlot, _szSonyCompliantName, _szTitle) != 1)
    {
        SVG_fn_s32DestroySaveGame(_iPort, _iSlot, _szSonyCompliantName);
        return 0;
    }

    sprintf(szFileName, "%s/%s", _szSonyCompliantName, _szSonyCompliantName);

    if (SVG_fn_s32WriteToFile(_iPort, _iSlot, szFileName, _pData, _u32DataSize) != 1)
    {
        SVG_fn_s32DestroySaveGame(_iPort, _iSlot, _szSonyCompliantName);
        return 0;
    }

    SVG_fn_s32Query(_iPort, _iSlot, &SVG_g_iFreeClustersAfter);
    return 1;
}
#pragma peephole reset

#pragma peephole on
int SVG_fn_s32SaveGame(int _iPort, int _iSlot, char* _szSonyCompliantName, char* _szTitle, void* _pData, unsigned int _u32DataSize)
{
    int bSavingOptions;
    char* Name;

    bSavingOptions = 0;
    return SauvePartieMenu(_iPort, _iSlot, _szSonyCompliantName, _szTitle, _pData, _u32DataSize, Name, bSavingOptions);
}
#pragma peephole reset

int SVG_fn_s32DestroySaveGame(int _iPort, int _iSlot, char* _szSonyCompliantDirName)
{
    int iResult;
    int s32Count;
    anon_0 a18_stGetDirTable[18];
    unsigned int u32RetryCount;

    SVG_M_vRetrySceMcOperationScoped(sceMcGetDir(_iPort, _iSlot, _szSonyCompliantDirName, 0, 99, a18_stGetDirTable));

    if (gs_bSceMcOpIsSuccessful)
        sceMcSync(0, 0, &iResult);
    else
        return 0;

    if (iResult >= 0)
    {
        for (s32Count = 0; s32Count < iResult; s32Count++)
        {
            SVG_M_vRetrySceMcOperationScoped(sceMcDelete(_iPort, _iSlot, (char*)((anon_0*)((unsigned int)a18_stGetDirTable + s32Count * sizeof(anon_0)))->EntryName));

            if (gs_bSceMcOpIsSuccessful)
            {
                sceMcSync(0, 0, &iResult);
                if (iResult)
                    return 0;
            }
            else
                return 0;
        }
    }

    SVG_M_vRetrySceMcOperationScoped(sceMcDelete(_iPort, _iSlot, _szSonyCompliantDirName));

    if (gs_bSceMcOpIsSuccessful)
    {
        sceMcSync(0, 0, &iResult);
        if (iResult)
            return 0;
    }
    else
        return 0;

    return 1;

    /* Retail reserves the same untouched 48-byte block as
       SVG_fn_s32GetFileAttributes: an unreachable block-scoped buffer. */
    {
        char szDirName[48];
        strlen(szDirName);
    }
}

#pragma peephole on
int SVG_fn_s32MakeDir(int _iPort, int _iSlot, char* _szSonyCompliantDirName)
{
    int iResult;
    unsigned int u32RetryCount;

    SVG_M_vRetrySceMcOperation(sceMcMkdir(_iPort, _iSlot, _szSonyCompliantDirName));

    if (gs_bSceMcOpIsSuccessful)
    {
        sceMcSync(0, 0, &iResult);
        return (iResult != 0) ? 0 : 1;
    }

    return 0;
}
#pragma peephole reset

#pragma peephole on
int SVG_fn_s32CreateIconFilesForSave(int _iPort, int _iSlot, char* _szSonyCompliantDirName, char* _szTitleName)
{
    int s32Count;
    anon_3 stIcon;
    char szFileName[64];
    char Title[66];
    int bgcolor[4][4] = { { 128, 0, 0, 0 }, { 0, 128, 0, 0 }, { 0, 0, 128, 0 }, { 128, 128, 128, 0 } };
    float lightdir[3][4] = { { 0.5f, 0.5f, 0.5f, 0.0f }, { 0.0f, -0.4f, -0.1f, 0.0f }, { -0.5f, -0.5f, 0.5f, 0.0f } };
    float lightcol[3][4] = { { 0.48f, 0.48f, 0.03f, 0.0f }, { 0.5f, 0.33f, 0.2f, 0.0f }, { 0.14f, 0.14f, 0.38f, 0.0f } };
    float ambient[4] = { 0.5f, 0.5f, 0.5f, 0.0f };

    memset(&stIcon, 0, sizeof(anon_3));
    strcpy((char*)stIcon.Head, "PS2D");
    sprintf(Title, "%s\n%s", "Rayman 3", _szTitleName);
    sprintf(Title, "%s\n%s", "Rayman 3", "Saved Data");
    SVG_fn_szAsciiToSJIS((char*)stIcon.TitleName, 33, Title, &stIcon.OffsLF);
    stIcon.TransRate = 0x60;
    memcpy(stIcon.BgColor, bgcolor, sizeof(bgcolor));
    memcpy(stIcon.LightDir, lightdir, sizeof(lightdir));
    memcpy(stIcon.LightColor, lightcol, sizeof(lightcol));
    memcpy(stIcon.Ambient, ambient, sizeof(ambient));
    strcpy((char*)stIcon.FnameView, (char*)SVG_gs_a3_stIconDesc[0].szFileNameSave);
    strcpy((char*)stIcon.FnameCopy, (char*)SVG_gs_a3_stIconDesc[SVG_gs_a3_stIconDesc[1].u32Size ? 1 : 0].szFileNameSave);
    strcpy((char*)stIcon.FnameDel, (char*)SVG_gs_a3_stIconDesc[SVG_gs_a3_stIconDesc[2].u32Size ? 2 : 0].szFileNameSave);

    sprintf(szFileName, "%s/icon.sys", _szSonyCompliantDirName);

    if (SVG_fn_s32WriteToFile(_iPort, _iSlot, szFileName, &stIcon, sizeof(anon_3)) != 1)
        return 0;

    for (s32Count = 0; s32Count < 3; s32Count++)
    {
        if (SVG_gs_a3_stIconDesc[s32Count].u32Size && SVG_gs_a3_stIconDesc[s32Count].pData)
        {
            sprintf(szFileName, "%s/%s", _szSonyCompliantDirName, SVG_gs_a3_stIconDesc[s32Count].szFileNameSave);

            if (!SVG_fn_s32ReadNextName(_iPort, _iSlot, szFileName, 0, 0) || SVG_gs_a3_stIconDesc[s32Count].u32Size != SVG_fn_s32GetFileSize(_iPort, _iSlot, szFileName))
            {
                if (SVG_fn_s32WriteToFile(_iPort, _iSlot, szFileName, (void*)SVG_gs_a3_stIconDesc[s32Count].pData, SVG_gs_a3_stIconDesc[s32Count].u32Size) != 1)
                    return 0;
            }
        }
    }

    return 1;
}
#pragma peephole reset

void SVG_fn_szAsciiToSJIS(char* _szOutSJIS, unsigned short _u16MaxNbChars, char* _szInASCII, unsigned short* _p_u16OffsLF)
{
    int iASCII;
    unsigned char stmp2;
    unsigned char stmp;
    unsigned short u16SJIS;
    unsigned char* p_szOutSJIS;
    unsigned short u16Count;
    static unsigned short s_a3a2_u16AsciiTable[3][2] = { { 0x824F, 0x0030 }, { 0x8260, 0x0041 }, { 0x8281, 0x0061 } };
    static unsigned short s_a_u16AsciiKTable[33] = {
        0x8140, 0x8149, 0x8168, 0x8194, 0x8190, 0x8193, 0x8195, 0x8166, 0x8169, 0x816A, 0x8196,
        0x817B, 0x8143, 0x817C, 0x8144, 0x815E, 0x8146, 0x8147, 0x8171, 0x8181, 0x8172, 0x8148,
        0x8197, 0x816D, 0x818F, 0x816E, 0x814F, 0x8151, 0x8165, 0x816F, 0x8162, 0x8170, 0x8150
    };

    p_szOutSJIS = (unsigned char*)_szOutSJIS;

    for (u16Count = 0; u16Count < _u16MaxNbChars; u16Count++)
    {
        *p_szOutSJIS++ = 0x81;
        *p_szOutSJIS++ = 0x40;
    }

    *_p_u16OffsLF = 0;

    for (u16Count = 0; *_szInASCII && u16Count < _u16MaxNbChars;)
    {
        stmp = (unsigned char)0x30;
        stmp2 = (unsigned char)0;
        iASCII = (char)*_szInASCII++;

        if (iASCII == '\n')
        {
            *_p_u16OffsLF = u16Count * 2;
        }
        else
        {
            if (iASCII >= 0x20 && iASCII < 0x30)
                stmp2 = (unsigned char)1;
            else if (iASCII >= 0x30 && iASCII < 0x3A)
                stmp = (unsigned char)0;
            else if (iASCII >= 0x3A && iASCII < 0x41)
                stmp2 = (unsigned char)0xB;
            else if (iASCII >= 0x41 && iASCII < 0x5B)
                stmp = (unsigned char)1;
            else if (iASCII >= 0x5B && iASCII < 0x61)
                stmp2 = (unsigned char)0x25;
            else if (iASCII >= 0x61 && iASCII < 0x7B)
                stmp = (unsigned char)2;
            else if (iASCII >= 0x7B && iASCII < 0x7F)
                stmp2 = 0x3F;
            else
                break;

            if (stmp2)
                u16SJIS = s_a_u16AsciiKTable[iASCII - 0x20 - (stmp2 - 1)];
            else
                u16SJIS = iASCII + s_a3a2_u16AsciiTable[stmp][0] - s_a3a2_u16AsciiTable[stmp][1];

            *_szOutSJIS++ = (char)((u16SJIS & 0xFF00) >> 8);
            *(unsigned char*)_szOutSJIS++ = (char)u16SJIS;
            u16Count++;
        }
    }

    *_szOutSJIS++ = 0;
    *_szOutSJIS++ = 0;
}

#pragma peephole on
int SVG_fn_s32QueryAndCheckSpace(int _iPort, int _iSlot, int* _p_iFreeClusters, int _iUnused1, int _iUnused2)
{
    int iFreeSpace; /* dead load kept by the volatile read below; retail has the lw into s2 */
    unsigned int u32RetryCount;
    int iType;
    int iFormat;
    int iResult;

    SVG_M_vRetrySceMcOperation(sceMcGetInfo(_iPort, _iSlot, &iType, _p_iFreeClusters, &iFormat));

    if (gs_bSceMcOpIsSuccessful)
    {
        sceMcSync(0, 0, &iResult);
        if (iResult < -2)
            return -1;
        if (iType != 2)
            return -5;
        if (iResult == -2)
            return -11;
        if (iResult == -1 || iResult == 0)
        {
            iFreeSpace = *(volatile int*)_p_iFreeClusters;
            if (iFormat == 0)
                return -11;
            return 1;
        }
    }

    return -5;
}
#pragma peephole reset

#pragma peephole on
int SVG_fn_s32Query(int _iPort, int _iSlot, int* _p_iFreeClusters)
{
    unsigned int u32RetryCount;
    int iType;
    int iFormat;
    int iResult;

    SVG_M_vRetrySceMcOperationN(99, sceMcGetInfo(_iPort, _iSlot, &iType, _p_iFreeClusters, &iFormat));

    if (gs_bSceMcOpIsSuccessful)
    {
        sceMcSync(0, 0, &iResult);
        if (iType != 2)
            return 0;
        if (iResult < -9)
            return 0;
        if (iResult == -2)
            return 3;
        if (iResult == -1)
            return 2;
        if (iResult == 0)
            return iFormat ? 2 : 3;
    }

    sceMcSync(0, 0, &iResult);
    return 0;
}
#pragma peephole reset

int SVG_fn_s32ReadUnknownFile(int _iPort, int _iSlot, char* _szFileName, void** _ppData, unsigned int* _pu32DataSize)
{
    anon_0 FileInfo;
    char real_name[256];
    int iFd;
    int iResult;

    iFd = -1;

    sprintf(real_name, "%s/%s", _szFileName, _szFileName);
    iResult = SVG_fn_s32GetFileInfo(_iPort, _iSlot, real_name, &FileInfo);

    if (iResult == 1)
    {
        *_pu32DataSize = FileInfo.FileSizeByte;
        *_ppData = malloc(*_pu32DataSize);

        if (*_ppData == NULL)
            return 0;

        iResult = SVG_fn_s32ReadFromFile(_iPort, _iSlot, _szFileName, *_ppData, *_pu32DataSize);
        if (iResult != 1)
        {
            free(*_ppData);
            *_ppData = NULL;
            *_pu32DataSize = 0;
        }
    }

    return iResult;
}

#pragma peephole on
int SVG_fn_s32ReadFromFile(int _iPort, int _iSlot, char* _szFileName, void* _pData, unsigned int _u32DataSize)
{
    unsigned int u32RetryCount;
    char real_name[256];
    int iResult;
    int iFd;

    iFd = -1;
    sprintf(real_name, "%s", _szFileName);

    SVG_M_vRetrySceMcOperationScoped(sceMcOpen(_iPort, _iSlot, real_name, 1));

    if (gs_bSceMcOpIsSuccessful)
    {
        sceMcSync(0, 0, &iFd);
        if (iFd >= 0)
        {
            SVG_M_vRetrySceMcOperationScoped(sceMcRead(iFd, _pData, (int)_u32DataSize));

            if (gs_bSceMcOpIsSuccessful)
            {
                sceMcSync(0, 0, &iResult);
                if (iResult == _u32DataSize)
                {
                    SVG_M_vRetrySceMcOperationScoped(sceMcClose(iFd));

                    if (gs_bSceMcOpIsSuccessful)
                    {
                        sceMcSync(0, 0, &iResult);
                        if (iResult == 0)
                            return 1;
                    }
                }
            }
        }
    }

    return 0;
}
#pragma peephole reset

#pragma peephole on
int SVG_fn_s32WriteToFile(int _iPort, int _iSlot, char* _szFileName, void* _pData, unsigned int _u32DataSize)
{
    unsigned int u32RetryCount;
    int iResult;
    int iFd;

    iFd = -1;
    SVG_M_vRetrySceMcOperationScoped(sceMcOpen(_iPort, _iSlot, _szFileName, 0x202));

    if (gs_bSceMcOpIsSuccessful)
    {
        sceMcSync(0, 0, &iFd);
        if (iFd >= 0)
        {
            SVG_M_vRetrySceMcOperationScoped(sceMcWrite(iFd, _pData, (int)_u32DataSize));

            if (gs_bSceMcOpIsSuccessful)
            {
                sceMcSync(0, 0, &iResult);
                if (iResult == _u32DataSize)
                {
                    SVG_M_vRetrySceMcOperationScoped(sceMcClose(iFd));

                    if (gs_bSceMcOpIsSuccessful)
                    {
                        sceMcSync(0, 0, &iResult);
                        if (iResult == 0)
                            return 1;
                    }
                }
            }
        }
    }

    if (iFd >= 0)
    {
        SVG_M_vRetrySceMcOperationScoped(sceMcClose(iFd));

        if (gs_bSceMcOpIsSuccessful)
            sceMcSync(0, 0, &iResult);

        SVG_M_vRetrySceMcOperationScoped(sceMcDelete(_iPort, _iSlot, _szFileName));

        if (gs_bSceMcOpIsSuccessful)
            sceMcSync(0, 0, &iResult);
    }

    return 0;
}
#pragma peephole reset

int SVG_fn_s32SetFileCoherence2(int _iPort, int _iSlot, char* _szFileName)
{
    anon_0 Res;
    char CompleteFilename[255];

    sprintf(CompleteFilename, "%s/%s", _szFileName, _szFileName);

    if (SVG_fn_s32GetFileInfo(_iPort, _iSlot, CompleteFilename, &Res) == 1)
    {

        gFileInfo2._Create.Sec = Res._Create.Sec;
        gFileInfo2._Create.Min = Res._Create.Min;
        gFileInfo2._Create.Hour = Res._Create.Hour;
        gFileInfo2._Create.Day = Res._Create.Day;
        gFileInfo2._Create.Month = Res._Create.Month;
        gFileInfo2._Create.Year = Res._Create.Year;

        bSetMC = 0;
        return 1;
    }
    bSetMC = 0;
    return 0;
}

int SVG_fn_s32SetFileCoherence(int _iPort, int _iSlot, char* _szFileName)
{
    anon_0 Res;
    char CompleteFilename[255];

    sprintf(CompleteFilename, "%s", _szFileName, _szFileName);

    if (SVG_fn_s32GetFileInfo(_iPort, _iSlot, CompleteFilename, &Res) == 1)
    {

        gFileInfo._Create.Sec = Res._Create.Sec;
        gFileInfo._Create.Min = Res._Create.Min;
        gFileInfo._Create.Hour = Res._Create.Hour;
        gFileInfo._Create.Day = Res._Create.Day;
        gFileInfo._Create.Month = Res._Create.Month;
        gFileInfo._Create.Year = Res._Create.Year;

        bSetMC = 0;
        return 1;
    }
    bSetMC = 0;
    return 0;
}

int SVG_fn_s32GetFileCoherence2(int _iPort, int _iSlot, char* _szFileName)
{
    anon_0 Res;
    char CompleteFilename[255];

    sprintf(CompleteFilename, "%s/%s", _szFileName, _szFileName);

    if (SVG_fn_s32GetFileInfo(_iPort, _iSlot, CompleteFilename, &Res) == 1)
    {
        if (gFileInfo2._Create.Sec == Res._Create.Sec && gFileInfo2._Create.Min == Res._Create.Min && gFileInfo2._Create.Hour == Res._Create.Hour && gFileInfo2._Create.Day == Res._Create.Day && gFileInfo2._Create.Month == Res._Create.Month && gFileInfo2._Create.Year == Res._Create.Year)
        {
            return 1;
        }
        else
            return 0;
    }

    return 0;
}

int SVG_fn_s32GetFileCoherence(int _iPort, int _iSlot, char* _szFileName)
{
    anon_0 Res;
    char CompleteFilename[255];

    sprintf(CompleteFilename, "%s", _szFileName, _szFileName);

    if (gFileInfo._Create.Sec == 0 && gFileInfo._Create.Min == 0 && gFileInfo._Create.Hour == 0 && gFileInfo._Create.Day == 0 && gFileInfo._Create.Month == 0 && gFileInfo._Create.Year == 0)
    {

        return 1;
    }

    if (SVG_fn_s32GetFileInfo(_iPort, _iSlot, CompleteFilename, &Res) == 1)
    {
        if (gFileInfo._Create.Sec == Res._Create.Sec && gFileInfo._Create.Min == Res._Create.Min && gFileInfo._Create.Hour == Res._Create.Hour && gFileInfo._Create.Day == Res._Create.Day && gFileInfo._Create.Month == Res._Create.Month && gFileInfo._Create.Year == Res._Create.Year)
        {
            return 1;
        }
        else
            return 0;
    }

    return 0;
}

int SVG_fn_SetAsCurrentMemoryCard(int cmc)
{
    gUpdateFielInfo = cmc;
}

int SVG_fn_s32GetFileSize(int _iPort, int _iSlot, char* _szFileName)
{
    anon_0 Res;
    char CompleteFilename[255];

    sprintf(CompleteFilename, "%s", _szFileName, _szFileName);

    if (SVG_fn_s32GetFileInfo(_iPort, _iSlot, CompleteFilename, &Res) == 1)

        return Res.FileSizeByte;

    return 0;
}

/* The retail frame reserves four parameter slots (0x40 bytes) but only stores
   a0/a1/a2, so the original took a fourth, unused argument. */

int SVG_fn_s32GetFileAttributes(int _iPort, int _iSlot, char* _szFileName, int _iUnused)
{
    anon_0 Res;
    int iFd;
    unsigned short t;
    int i;
    unsigned int u32RetryCount;

    iFd = -1;
    i = 0;
    while ((char)_szFileName[i++] != '/')
        ;

    if (!SVG_fn_s32ReadNextName(0, 0, _szFileName, 0, 0))
        return 0;

    SVG_M_vRetrySceMcOperation(sceMcGetDir(_iPort, _iSlot, _szFileName, 0, 1, &Res));

    if (gs_bSceMcOpIsSuccessful)
    {
        sceMcSync(0, 0, &iFd);
        /* The retail code keeps the unsigned-short -> int mask here. */
        while (Res.AttrFile == 0)
            ;
        t = (unsigned short)((short)Res.AttrFile & 0x80);
        if (t != 0)
            return 1;
        return 0;
    }

    return 0;

    /* Retail reserves a 48-byte block between Res and iFd that the code never
       touches: an unreachable block-scoped buffer (not in the debug record). */
    {
        char szDirName[48];
        strlen(szDirName);
    }
}

#pragma peephole on
int SVG_fn_s32GetFileInfo(int _iPort, int _iSlot, char* _szFileName, anon_0* _pRes)
{
    unsigned int u32RetryCount;
    int iFd;

    iFd = -1;
    SVG_M_vRetrySceMcOperation(sceMcGetDir(_iPort, _iSlot, _szFileName, 0, 99, _pRes));

    if (gs_bSceMcOpIsSuccessful)
    {
        sceMcSync(0, 0, &iFd);
        if (iFd > 0)
            return 1;
    }

    return 0;
}
#pragma peephole reset

#pragma peephole on
int SVG_fn_s32Format(int _iPort, int _iSlot)
{
    unsigned int u32RetryCount;
    int iResult;

    SVG_M_vRetrySceMcOperation(sceMcFormat(_iPort, _iSlot));

    if (gs_bSceMcOpIsSuccessful)
    {
        sceMcSync(0, 0, &iResult);
        if (iResult)
            return 0;

        return 1;
    }

    return 0;
}
#pragma peephole reset

/* The debug record says void, but retail returns the static buffer (or NULL) in v0. */

char* SVG_fn_szGetSonyCompliantDirName(char* _szUserName)
{
    static char s_szCompliantName[21];

    if (strlen(_szUserName) <= 8)
    {
#if R3_VERSION == R3_EU
        sprintf(s_szCompliantName, "%s%s-%s%s", "BE", "SLES", SVG_g_a2_szProductCode[SVG_g_lProductCodeIndex], _szUserName);
#elif R3_VERSION == R3_USA
        sprintf(s_szCompliantName, "%s%s-%s%s", "BA", "SLUS", "20601", _szUserName);
#else
        sprintf(s_szCompliantName, "%s%s-%s%s", "BK", "SLKA", "25078", _szUserName);
#endif

        return s_szCompliantName;
    }

    return NULL;
}

void SVG_fn_vSetMC0AsChanged(void)
{
    gs_iSceMcOpChanged = 1;
    gs_iSceMcOpWarned = 0;
}

int SVG_fn_iGetChangeInMC0(void)
{
    SVG_fn_vCheckStatusChangeInMC0();
    return gs_iSceMcOpChanged;
}

int SVG_fn_iGetChangeInMC0AndReset(void)
{
    register int iReturn;

    SVG_fn_vCheckStatusChangeInMC0();
    iReturn = gs_iSceMcOpChanged;
    gs_iSceMcOpChanged = 0;
    gs_iSceMcOpWarned = 0;
    return iReturn;
}

#pragma peephole on
void SVG_fn_vCheckStatusChangeInMC0(void)
{
    int iType;
    unsigned int iResultInfo;
    unsigned int bResult;
    unsigned int u32RetryCount;

    u32RetryCount = 5;
    bResult = 0;
    iType = 0;

    while (u32RetryCount && !(bResult = (sceMcGetInfo(0, 0, &iType, 0, 0) != 0) ? 0 : 1))
    {
        if (--u32RetryCount)
            fn_vTimerWait((unsigned int)(5.0f * fn_ulTimerWaitTicksPerSecond() / 1000.0f));
    }

    if (bResult)
    {
        sceMcSync(0, 0, &iResultInfo);
        if (iResultInfo != gs_iSceMcOpStatus && (iType == 2 || iType == 0))
        {
            gs_iSceMcOpChanged = 1;
            gs_iSceMcOpWarned = 0;
            gs_iSceMcOpStatus = iResultInfo;
        }
    }
}
#pragma peephole reset
