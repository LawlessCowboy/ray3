/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\tempgrp\SND_R3\src\psx2\ee\sndeethrd.cpp */
/* Language: C++ */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>

#pragma exceptions off

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct _SHiResTime _SHiResTime;
typedef struct _usnd_STimerStruct _usnd_STimerStruct;
typedef struct ThreadParam ThreadParam;
typedef struct SemaParam SemaParam;

extern "C" void DeleteSema(int);
extern "C" int CreateSema(SemaParam* pst_Param);
extern "C" int SignalSema(int);
extern "C" int iSignalSema(int);
extern "C" int WaitSema(int);
extern "C" int PollSema(int);
extern "C" int GetThreadId(void);
extern "C" int rand(void);
extern "C" int strlen(const char*);
extern "C" void* memset(void* pBuffer, int cValue, unsigned int uiSize);
extern "C" char* strcat(char* szDest, const char* szSrc);
extern "C" char* strncpy(char* szDest, const char* szSrc, unsigned int uiCount);
extern "C" void* memmove(void* dst, const void* src, unsigned int size);
extern "C" int CreateThread(ThreadParam* pst_Param);
extern "C" int StartThread(int iThreadId, int iPriority);
extern "C" int AddIntcHandler(int iLevel, int (*pfnHandler)(int), int iArg);
extern "C" int EnableIntc(int iLevel);
extern "C" void usnd_memset(void* pBuffer, int cValue, unsigned int uiSize);
extern "C" void* usnd_malloc(unsigned int uiSize);
extern "C" void usnd_free(void* pBuffer);
extern "C" int _gp;
int usnd_uiTimerHandler(int iArg);

struct _SHiResTime {
    unsigned int m_uiHighWord; /* +0x0 */
    unsigned int m_uiLowWord; /* +0x4 */
};

struct _usnd_STimerStruct {
    void (*m_pfnCallback)(unsigned int, unsigned int); /* +0x0 */
    unsigned int m_uiUserParam; /* +0x4 */
    unsigned long m_uiTime; /* +0x8 */
    unsigned int m_uiPeriod; /* +0x10 */
    unsigned char m_bDelete; /* +0x14 */
    unsigned char m_bCall; /* +0x15 */
    _usnd_STimerStruct* m_next; /* +0x18 */
};

struct ThreadParam {
    int status; /* +0x0 */
    void (*entry)(void*); /* +0x4 */
    int stack; /* +0x8 */
    int stackSize; /* +0xc */
    int gpReg; /* +0x10 */
    int initPriority; /* +0x14 */
    int currentPriority; /* +0x18 */
    unsigned int attr; /* +0x1c */
    unsigned int option; /* +0x20 */
    int waitType; /* +0x24 */
    int waitId; /* +0x28 */
    int wakeupCount; /* +0x2c */
};

struct SemaParam {
    int currentCount; /* +0x0 */
    int maxCount; /* +0x4 */
    int initCount; /* +0x8 */
    int numWaitThreads; /* +0xc */
    unsigned int attr; /* +0x10 */
    unsigned int option; /* +0x14 */
};

unsigned long usnd_guiTickT0;
unsigned int g_uiCritSect;
unsigned int g_uiTimerSem;
int g_sTimers;
unsigned int gs_nbSem;
unsigned int gs_uiCSThread[256];
unsigned int gs_uiCSCount[256];
unsigned int gs_uiCritSect;

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
extern "C" void usnd_vLeaveCritSect(unsigned int uiCS);
extern "C" unsigned int usnd_uiTryToEnterCritSect(unsigned int uiCS);
extern "C" void usnd_vEnterCritSect(unsigned int uiCS);
extern "C" void usnd_vDeleteCritSect(unsigned int uiCS);
extern "C" unsigned int usnd_uiCreateCritSect(void);
extern "C" void usnd_vKillTimer(unsigned int uiTimerId);
extern "C" unsigned int usnd_uiSetTimer(unsigned int uiDelay, void* pTimer, void (*pfnCallback)(unsigned int, unsigned int), unsigned int uiUserParam);
void usnd_vTimerLoop(void* arg);
extern "C" unsigned int usnd_uiDesinitTimers(void);
extern "C" unsigned int usnd_uiInitTimers(void);
extern "C" void usnd_vUpdateTimers(void);
extern "C" unsigned int usnd_uiGetTime(void);
int usnd_uiTimerHandler(int);
void fs_vCleanTheString(char* ptr);
extern "C" unsigned int usnd_uiComputeRelativePath(char* szAbsFP1, char* szAbsFP2, char* szResFP, unsigned int uiResStringSize);
extern "C" unsigned int usnd_uiComputeAbsolutePath(char* szAbsFP, char* szRelFP, char* szResFP, unsigned int uiResStringSize);
extern "C" unsigned int usnd_uiRand(unsigned int uiMaxRandValue);

/* sync/ei (the SDK ExitHandler sequence) are asm in retail; MWCC has no C
   form for them. */


unsigned int usnd_uiRand(unsigned int uiMaxRandValue)
{
    unsigned long ulRandomValue;
    ulRandomValue = rand();
    ulRandomValue = (ulRandomValue * uiMaxRandValue) / 0x7fffffff;
    return ulRandomValue;
}

unsigned int usnd_uiComputeAbsolutePath(char* szAbsFP, char* szRelFP, char* szResFP, unsigned int uiResStringSize)
{
    signed char* p;
    signed char* pAbs;
    signed char* pRes;
    signed char cRecursDir;
    unsigned int uiLen;

    cRecursDir = 0;
    memset(szResFP, 0, uiResStringSize);
    p = (signed char*)szRelFP;
    for (;;)
    {
        if (!((*p++ == '.') && (*p++ == '.') && ((*p == '\\') || (*p == '/'))))
            break;
        p++;
        cRecursDir++;
    }
    pAbs = (signed char*)szAbsFP + strlen(szAbsFP);
    do { pAbs--; } while ((*pAbs != '\\') && (*pAbs != '/') && (pAbs >= (signed char*)szAbsFP));
    while (cRecursDir)
    {
        pAbs--;
        if ((*pAbs == '\\') || (*pAbs == '/')) cRecursDir--;
    }
    uiLen = (unsigned int)(pAbs + 1) - (unsigned int)szAbsFP;
    if ((unsigned int)(pAbs + 1) < (unsigned int)szAbsFP) return (unsigned int)-1;
    strncpy(szResFP, szAbsFP, uiLen);
    pRes = (signed char*)szResFP + strlen(szResFP);
    do { pRes--; } while ((*pRes != '\\') && (*pRes != '/') && (pRes >= (signed char*)szAbsFP));
    *++pRes = '\0';
    strcat(szResFP, (const char*)(p - 1));
    fs_vCleanTheString(szResFP);
    return 0;
}

unsigned int usnd_uiComputeRelativePath(char* szAbsFP1, char* szAbsFP2, char* szResFP, unsigned int uiResStringSize)
{
    signed char* p1;
    signed char* p2;
    signed char* param0;
    signed char cRecursDir;
    signed char cIndexFirstDifferentCar;

    p1 = (signed char*)szAbsFP1; p2 = (signed char*)szAbsFP2;
    cRecursDir = 0; cIndexFirstDifferentCar = 0;
    memset(szResFP, 0, uiResStringSize);
    while (*p1++ == *p2++)
    {
        cIndexFirstDifferentCar++;
    }
    p2 = &((signed char*)szAbsFP2)[cIndexFirstDifferentCar];
    p1 = &((signed char*)szAbsFP1)[cIndexFirstDifferentCar];
    while ((*--p1 == *--p2) && (p1 > (signed char*)szAbsFP1))
    {
        if (*p1 == '\\' && *p2 == '\\') break;
    }
    param0 = (signed char*)szAbsFP1 + strlen(szAbsFP1);
    while (p1++ < param0)
    {
        if (*p1 == '\\') cRecursDir++;
    }
    while (cRecursDir--)
    {
        strcat(szResFP, "..\\");
    }
    strcat(szResFP, (const char*)(p2 + 1));
    fs_vCleanTheString(szResFP);
    return 0;
}

void fs_vCleanTheString(char* ptr)
{
    char* p2;
    char* p;
    char* p3 = ptr;

    while (*p3)
    {
        if (*p3 == '/')
        {
            *p3 = '\\';
        }
        p3++;
    }
    p = ptr;
    while (*p)
    {
        if (*p == '\\')
        {
            p++;
            p2 = p;
            while (*p2 == '\\')
            {
                p2++;
            }
            if (p2 != p)
            {
                memmove(p, p2, strlen(p));
            }
        }
        p++;
    }
}

int usnd_uiTimerHandler(int)
{
    int bSignal;
    _usnd_STimerStruct* pTimer;

    *(volatile unsigned int*)0x10000010 |= 0x100;
    usnd_guiTickT0++;
    bSignal = 0;
    pTimer = (_usnd_STimerStruct*)g_sTimers;
    /* The retail code enters the list scan by jumping to the loop test and
       tests the list pointer itself, which no plain while/for spelling
       reproduces, so the rotation is spelled out here. */
    goto timer_test;
timer_body:
    if (pTimer->m_uiTime == usnd_guiTickT0)
    {
        pTimer->m_uiTime += pTimer->m_uiPeriod;
        pTimer->m_bCall = 1;
        bSignal = 1;
    }
    pTimer = pTimer->m_next;
timer_test:
    if (pTimer)
    {
        goto timer_body;
    }
    if (bSignal == 1)
        iSignalSema(g_uiTimerSem);
    asm { sync }
    asm { ei }
    return 0;
}

unsigned int usnd_uiGetTime(void)
{
    return (usnd_guiTickT0 * 1000) / 2500;
}

void usnd_vUpdateTimers(void)
{
}

extern "C" unsigned int usnd_uiInitTimers(void)
{
    /* The retail unit keeps its 16 KB thread stack in a static named
       "stack" ("stack$221" in the ELF).  Our build numbers function-local
       statics per compilation, so the buffer is given two unused padding
       statics first: that puts it at "stack$43" instead of "stack$41", which
       is an unrelated 4 KB buffer of another unit. */
    static char s_stackPad1[4];
    static char s_stackPad2[4];
    static char stack[16384];
    ThreadParam tp;
    SemaParam semTimer;
    SemaParam sem;
    unsigned int uiSem;

    usnd_memset(stack, 0xAD, sizeof(stack));

    sem.initCount = 1;
    sem.maxCount = 1;
    uiSem = CreateSema(&sem);
    gs_nbSem++;
    gs_uiCSCount[uiSem] = 0;
    gs_uiCSThread[uiSem] = (unsigned int)-1;
    g_uiCritSect = uiSem + 1;

    semTimer.initCount = 0;
    semTimer.maxCount = 1;
    g_uiTimerSem = CreateSema(&semTimer);

    tp.entry = usnd_vTimerLoop;
    tp.stack = (int)stack;
    tp.stackSize = (int)sizeof(stack);
    tp.initPriority = 0xA;
    tp.gpReg = (int)(unsigned int)&_gp;
    tp.option = (unsigned int)CreateThread(&tp);
    StartThread((int)tp.option, 0);

    usnd_guiTickT0 = 0;
    AddIntcHandler(9, usnd_uiTimerHandler, 0);
    *(volatile unsigned int*)0x10000000 = 0;
    *(volatile unsigned int*)0x10000020 = 0xEA60;
    *(volatile unsigned int*)0x10000010 |= 0x1C0;
    EnableIntc(9);

    return 1;
}

unsigned int usnd_uiDesinitTimers(void)
{
    return 1;
}

inline void fs_vEnterCritSect(unsigned int uiCS)
{
    unsigned int uiThreadId;

    uiThreadId = GetThreadId();
    if (gs_uiCSThread[uiCS - 1] == uiThreadId)
    {
        gs_uiCSCount[uiCS - 1]++;
    }
    else
    {
        WaitSema(uiCS - 1);
        gs_uiCSThread[uiCS - 1] = uiThreadId;
        gs_uiCSCount[uiCS - 1] = 1;
    }
}

inline void fs_vLeaveCritSect(unsigned int uiCS)
{
    gs_uiCSCount[uiCS - 1]--;
    if (gs_uiCSCount[uiCS - 1] == 0)
    {
        gs_uiCSThread[uiCS - 1] = (unsigned int)-1;
        SignalSema(uiCS - 1);
    }
}

#pragma push
#pragma optimization_level 4
void usnd_vTimerLoop(void* arg)
{
    _usnd_STimerStruct** ppSTS;
    _usnd_STimerStruct* pSTS;

    for (;;)
    {
        WaitSema(g_uiTimerSem);
        fs_vEnterCritSect(g_uiCritSect);
        ppSTS = (_usnd_STimerStruct**)&g_sTimers;
        fs_vLeaveCritSect(g_uiCritSect);
        while (*ppSTS != NULL)
        {
            pSTS = *ppSTS;
            if (pSTS->m_bDelete == 1)
            {
                fs_vEnterCritSect(g_uiCritSect);
                *ppSTS = pSTS->m_next;
                fs_vLeaveCritSect(g_uiCritSect);
                usnd_free(pSTS);
            }
            else
            {
                if (pSTS->m_bCall == 1)
                {
                    pSTS->m_pfnCallback((unsigned int)pSTS, pSTS->m_uiUserParam);
                }
                ppSTS = &(*ppSTS)->m_next;
            }
        }
    }
}
#pragma pop


/* The recovered debug record lists three parameters, but the retail ABI uses
   four words: its callers (usnd::CTimer::f_vResume / f_vStart) set a0 = delay,
   a1 = timer object, a2 = callback and a3 = user data, and the callee stores
   a2 in m_pfnCallback and a3 in m_uiUserParam.  The declaration therefore
   carries the leading argument the record dropped. */

#pragma push
#pragma optimization_level 4
extern "C" unsigned int usnd_uiSetTimer(unsigned int uiDelay, void* pTimer, void (*pfnCallback)(unsigned int, unsigned int), unsigned int uiUserParam)
{
    _usnd_STimerStruct* pSTS;

    pSTS = NULL;
    if (uiDelay != 0)
    {
        pSTS = (_usnd_STimerStruct*)usnd_malloc(0x20);
    }
    if (pSTS != NULL)
    {
        pSTS->m_pfnCallback = pfnCallback;
        pSTS->m_uiUserParam = uiUserParam;
        pSTS->m_uiPeriod = (uiDelay * 2500) / 1000;
        pSTS->m_uiTime = usnd_guiTickT0 + pSTS->m_uiPeriod;
        pSTS->m_bDelete = 0;
        pSTS->m_bCall = 0;
        fs_vEnterCritSect(g_uiCritSect);
        pSTS->m_next = (_usnd_STimerStruct*)g_sTimers;
        g_sTimers = (int)pSTS;
        fs_vLeaveCritSect(g_uiCritSect);
    }
    return (unsigned int)pSTS;
}
#pragma pop


#pragma push
#pragma optimization_level 4
extern "C" void usnd_vKillTimer(unsigned int uiTimerId)
{
    _usnd_STimerStruct* pToBeKilled;

    pToBeKilled = (_usnd_STimerStruct*)uiTimerId;
    if (pToBeKilled == NULL)
    {
        return;
    }
    fs_vEnterCritSect(g_uiCritSect);
    pToBeKilled->m_bDelete = 1;
    SignalSema(g_uiTimerSem);
    fs_vLeaveCritSect(g_uiCritSect);
}
#pragma pop


unsigned int usnd_uiCreateCritSect(void)
{
    unsigned int uiSem;
    SemaParam sem;

    sem.initCount = 1;
    sem.maxCount = 1;
    uiSem = CreateSema(&sem);
    gs_nbSem++;
    gs_uiCSCount[uiSem] = 0;
    gs_uiCSThread[uiSem] = (unsigned int)-1;
    return uiSem + 1;
}

void usnd_vDeleteCritSect(unsigned int uiCS)
{
    gs_nbSem--;
    DeleteSema(uiCS - 1);
}

extern "C" void usnd_vEnterCritSect(unsigned int uiCS)
{
    unsigned int uiThreadId;

    uiThreadId = GetThreadId();
    if (gs_uiCSThread[uiCS - 1] == uiThreadId)
    {
        gs_uiCSCount[uiCS - 1]++;
    }
    else
    {
        WaitSema(uiCS - 1);
        gs_uiCSThread[uiCS - 1] = uiThreadId;
        gs_uiCSCount[uiCS - 1] = 1;
    }
}

extern "C" unsigned int usnd_uiTryToEnterCritSect(unsigned int uiCS)
{
    unsigned int uiThreadId;

    uiThreadId = GetThreadId();
    uiCS--;
    if (gs_uiCSThread[uiCS] == uiThreadId)
    {
        gs_uiCSCount[uiCS]++;
        return 1;
    }
    if (PollSema(uiCS) != -1)
    {
        gs_uiCSThread[uiCS] = uiThreadId;
        gs_uiCSCount[uiCS] = 1;
        return 1;
    }
    else
    {
        return 0;
    }
}

extern "C" void usnd_vLeaveCritSect(unsigned int uiCS)
{
    gs_uiCSCount[uiCS - 1]--;
    if (gs_uiCSCount[uiCS - 1] == 0)
    {
        gs_uiCSThread[uiCS - 1] = (unsigned int)-1;
        SignalSema(uiCS - 1);
    }
}
