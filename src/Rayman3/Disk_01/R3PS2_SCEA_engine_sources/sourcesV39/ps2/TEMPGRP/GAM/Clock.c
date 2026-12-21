/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\Clock.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>
#include "r3/CINE.h"
#include "r3/COL.h"
#include "r3/FIL.h"
#include "r3/HIE.h"
#include "r3/MOR.h"
#include "r3/SECT.h"

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct WP_tdstGraph_ WP_tdstGraph_;
typedef struct _SND_tdstBlockEvent _SND_tdstBlockEvent;
typedef struct tdstSuperObjectLinks_ tdstSuperObjectLinks_;

unsigned long GAM_g_ulMatc;
unsigned long GAM_g_ulMai;
int g_iFalseTime;
int g_iFalseTimeFixedTime;
int g_iNoCropTime = 1;
_stTimerCount g_stRealTimerCountPaused;
_stTimerCount g_stRealTimerCount;

short TMR_fn_wSetTimerValue(short wTimerHandle, _stTimerCount* p_stValue);
short TMR_fn_wStartTimer(short wTimerHandle);
float GAM_g_a_xMat[5];
tdstEngineStructure_ g_stEngineStructure;
unsigned int g_uiAnotherRandom;
float g_xVideoFrameDurationInSeconds;

float ceilf(float f);
void* HMU_fn_p_vMalloc(unsigned int ulSize, unsigned char ucChannel);

short TMR_fn_wReadTimer(short wTimerHandle, _stTimerCount* p_stTimerCount);

void fn_vFakeTimer(_stTimerCount* pstCurrentTimerCount);
unsigned int fn_ulDetermineUsefulDT(void);

short TMR_fn_wResetTimer(short wTimerHandle);
void GLIPS2_vActualizeClock(void);


/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void fn_vInitCSOList(tdstAChannel_** p_hChannelArray, unsigned int ulNumberOfChannels);
void fn_vInitFrameLenght(void);
void fn_vReinitEngineClock(void);
unsigned int fn_ulDetermineUsefulDT(void);
void fn_vStartEngineClock(void);
void fn_vFakeTimer(_stTimerCount* pstCurrentTimerCount);
void fn_vActualizeEngineClock(void);
void fn_vSaveEngineClock(void);
void fn_vLoadEngineClock(void);



/* Engine float-to-int macro: retail converts through f30. */
inline int MTH_M_xRealToLong(float _xValue)
{
    int _lResult;
    asm
    {
        cvt.w.s f30, _xValue
        mfc1 _lResult, f30
    }
    return _lResult;
}






void fn_vInitFrameLenght(void)
{
    g_stEngineStructure.stEngineTimer.xFrameLength = g_xVideoFrameDurationInSeconds;
}

void fn_vReinitEngineClock(void)
{
}

unsigned int fn_ulDetermineUsefulDT(void)
{
    float xAverage;
    unsigned long i;
    float xFrameLengthInMs;
    int lResult;

    xFrameLengthInMs = 1000.0f * g_stEngineStructure.stEngineTimer.xFrameLength;
    lResult = (int)g_stEngineStructure.stEngineTimer.ulDeltaTimerCount;

    if (g_iNoCropTime)
    {
        if (lResult == 0)
            lResult = 30;
        else if ((float)lResult > 8.0f * xFrameLengthInMs)
            lResult = (int)(8.0f * xFrameLengthInMs);
        return (unsigned int)lResult;
    }

    if ((float)lResult < xFrameLengthInMs)
        lResult = MTH_M_xRealToLong(xFrameLengthInMs);
    else if (MTH_M_xRealToLong(8.0f * xFrameLengthInMs) < lResult)
        lResult = MTH_M_xRealToLong(8.0f * xFrameLengthInMs);

    xAverage = ceilf(0.001f * (float)lResult / g_stEngineStructure.stEngineTimer.xFrameLength);
    GAM_g_a_xMat[GAM_g_ulMai] = (float)lResult;

    GAM_g_ulMai++;
    GAM_g_ulMatc++;
    if (GAM_g_ulMai >= 5)
        GAM_g_ulMai = 0;

    if (GAM_g_ulMatc >= 5)
    {
        GAM_g_ulMatc = 5;
        xAverage = 0.0f;
        for (i = 0; i < 5; i++)
            xAverage += GAM_g_a_xMat[i];
        xAverage /= 5.0f;
    }
    else
    {
        xAverage = 0.0f;
        for (i = 0; i <= GAM_g_ulMatc; i++)
            xAverage += GAM_g_a_xMat[i];
        xAverage /= (float)(GAM_g_ulMatc + 1);
    }

    return (unsigned int)xAverage;
}

void fn_vStartEngineClock(void)
{
    unsigned int i;
    _stTimerCount stCurrentTimerCount;

    TMR_fn_wResetTimer(g_stEngineStructure.stEngineTimer.sTimerHandle);
    TMR_fn_wStartTimer(g_stEngineStructure.stEngineTimer.sTimerHandle);
    TMR_fn_wReadTimer(g_stEngineStructure.stEngineTimer.sTimerHandle, &stCurrentTimerCount);

    g_stEngineStructure.stEngineTimer.stRealTimeCount = stCurrentTimerCount;
    g_stEngineStructure.stEngineTimer.ulCurrentTimerCount = (unsigned int)(stCurrentTimerCount.m_ulLowPart / g_stEngineStructure.stEngineTimer.ulTickPerMS);
    g_stEngineStructure.stEngineTimer.ulUsefulDeltaTime = fn_ulDetermineUsefulDT();

    g_stEngineStructure.stEngineTimer.ulTrameNumber = 1;
    g_stEngineStructure.stEngineTimer.a_ulCounter[0] = 1;
    for (i = 1; i < 16; i++)
        g_stEngineStructure.stEngineTimer.a_ulCounter[i] = 0;

    GLIPS2_vActualizeClock();
}

void fn_vFakeTimer(_stTimerCount* pstCurrentTimerCount)
{
    unsigned long ulDeltaTime;

    ulDeltaTime = pstCurrentTimerCount->m_ulLowPart - g_stRealTimerCount.m_ulLowPart;
    g_stRealTimerCount = *pstCurrentTimerCount;

    if (g_iFalseTimeFixedTime)
        ulDeltaTime = g_iFalseTimeFixedTime * 294912;
    else
        ulDeltaTime = (unsigned long)(0.01f * ((float)ulDeltaTime * (float)g_iFalseTime));

    if (ulDeltaTime > 0x5460000)
        ulDeltaTime = 0xB40000;

    pstCurrentTimerCount->m_ulLowPart = g_stEngineStructure.stEngineTimer.stRealTimeCount.m_ulLowPart + ulDeltaTime;
    pstCurrentTimerCount->m_ulHighPart = g_stEngineStructure.stEngineTimer.stRealTimeCount.m_ulHighPart;

    while (pstCurrentTimerCount->m_ulLowPart > 0x100000000)
        pstCurrentTimerCount->m_ulLowPart -= 0x100000000;

    if (pstCurrentTimerCount->m_ulLowPart < g_stEngineStructure.stEngineTimer.stRealTimeCount.m_ulLowPart)
        pstCurrentTimerCount->m_ulHighPart++;
}

void fn_vActualizeEngineClock(void)
{
    static unsigned int s_ulTimeRemainder;
    unsigned int i;
    _stTimerCount stCurrentTimerCount;
    unsigned int ulDeltaTime;

    g_stEngineStructure.stEngineTimer.ulTrameNumber++;

    TMR_fn_wReadTimer(g_stEngineStructure.stEngineTimer.sTimerHandle, &stCurrentTimerCount);

    if (g_iFalseTime)
        fn_vFakeTimer(&stCurrentTimerCount);
    else
        g_stRealTimerCount = stCurrentTimerCount;

    if (stCurrentTimerCount.m_ulHighPart == g_stEngineStructure.stEngineTimer.stRealTimeCount.m_ulHighPart)
    {
        ulDeltaTime = (unsigned int)stCurrentTimerCount.m_ulLowPart - (unsigned int)g_stEngineStructure.stEngineTimer.stRealTimeCount.m_ulLowPart;
    }
    else if (stCurrentTimerCount.m_ulLowPart >= g_stEngineStructure.stEngineTimer.stRealTimeCount.m_ulLowPart)
    {
        ulDeltaTime = stCurrentTimerCount.m_ulLowPart - g_stEngineStructure.stEngineTimer.stRealTimeCount.m_ulLowPart;
    }
    else
    {
        ulDeltaTime = stCurrentTimerCount.m_ulLowPart + (0xFFFFFFFF - g_stEngineStructure.stEngineTimer.stRealTimeCount.m_ulLowPart + 1);
    }

    ulDeltaTime += s_ulTimeRemainder;
    g_stEngineStructure.stEngineTimer.ulDeltaTimerCount = ulDeltaTime / g_stEngineStructure.stEngineTimer.ulTickPerMS;
    s_ulTimeRemainder = ulDeltaTime % g_stEngineStructure.stEngineTimer.ulTickPerMS;

    g_stEngineStructure.stEngineTimer.stRealTimeCount = stCurrentTimerCount;
    g_stEngineStructure.stEngineTimer.ulCurrentTimerCount += g_stEngineStructure.stEngineTimer.ulDeltaTimerCount;

    g_stEngineStructure.stEngineTimer.ulUsefulDeltaTime = fn_ulDetermineUsefulDT();

    g_uiAnotherRandom += g_stEngineStructure.stEngineTimer.ulCurrentTimerCount;
    g_uiAnotherRandom = (g_uiAnotherRandom << 2) + g_uiAnotherRandom;

    for (i = 2; i < 16; i++)
    {
        if (g_stEngineStructure.stEngineTimer.a_ulCounter[i] == i - 1)
            g_stEngineStructure.stEngineTimer.a_ulCounter[i] = 0;
        else
            g_stEngineStructure.stEngineTimer.a_ulCounter[i]++;
    }
}

void fn_vSaveEngineClock(void)
{
    _stTimerCount stCurrentTimerCount;
    unsigned int ulDeltaTime;

    TMR_fn_wReadTimer(g_stEngineStructure.stEngineTimer.sTimerHandle, &stCurrentTimerCount);

    if (stCurrentTimerCount.m_ulHighPart == g_stEngineStructure.stEngineTimer.stRealTimeCount.m_ulHighPart)
    {
        ulDeltaTime = (unsigned int)stCurrentTimerCount.m_ulLowPart - (unsigned int)g_stEngineStructure.stEngineTimer.stRealTimeCount.m_ulLowPart;
    }
    else if (stCurrentTimerCount.m_ulLowPart >= g_stEngineStructure.stEngineTimer.stRealTimeCount.m_ulLowPart)
    {
        ulDeltaTime = stCurrentTimerCount.m_ulLowPart - g_stEngineStructure.stEngineTimer.stRealTimeCount.m_ulLowPart;
    }
    else
    {
        ulDeltaTime = stCurrentTimerCount.m_ulLowPart + (0xFFFFFFFF - g_stEngineStructure.stEngineTimer.stRealTimeCount.m_ulLowPart + 1);
    }

    g_stEngineStructure.stEngineTimer.stPauseTime = stCurrentTimerCount;

    g_stEngineStructure.stEngineTimer.ulPauseTime = g_stEngineStructure.stEngineTimer.ulCurrentTimerCount + ulDeltaTime / g_stEngineStructure.stEngineTimer.ulTickPerMS;
}

void fn_vLoadEngineClock(void)
{
    g_stEngineStructure.stEngineTimer.stRealTimeCount = g_stEngineStructure.stEngineTimer.stPauseTime;
    g_stEngineStructure.stEngineTimer.ulCurrentTimerCount = g_stEngineStructure.stEngineTimer.ulPauseTime;
    TMR_fn_wSetTimerValue(g_stEngineStructure.stEngineTimer.sTimerHandle, &g_stEngineStructure.stEngineTimer.stRealTimeCount);

    g_stRealTimerCount = g_stRealTimerCountPaused;

    TMR_fn_wStartTimer(g_stEngineStructure.stEngineTimer.sTimerHandle);
}

void fn_vInitCSOList(tdstAChannel_** p_hChannelArray, unsigned int ulNumberOfChannels)
{
    unsigned int ulI;

    *p_hChannelArray = (tdstAChannel_*)HMU_fn_p_vMalloc(ulNumberOfChannels * sizeof(tdstAChannel_), 1);

    for (ulI = 0; ulI < ulNumberOfChannels; ulI++)
    {
        (*p_hChannelArray)[ulI].hSupObject = NULL;
        (*p_hChannelArray)[ulI].hZoomSupObject = NULL;
        /* The retail code clears the +0x4 word twice; both stores are needed. */
        (*p_hChannelArray)[ulI].hZoomSupObject = NULL;
        (*p_hChannelArray)[ulI].p_stNextActiveChannel = NULL;
        (*p_hChannelArray)[ulI].p_stFatherChannel = NULL;
        (*p_hChannelArray)[ulI].bActiveChannel = 1;
        (*p_hChannelArray)[ulI].bControlledChannel = 0;
        (*p_hChannelArray)[ulI].bLipsChannel = 0;
    }
}
