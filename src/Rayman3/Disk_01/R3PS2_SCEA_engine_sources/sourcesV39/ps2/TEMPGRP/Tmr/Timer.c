/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Tmr\Timer.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct _stTimerCount _stTimerCount;
typedef struct _tdstTimer _tdstTimer;

struct _stTimerCount {
    unsigned long m_ulLowPart; /* +0x0 */
    unsigned long m_ulHighPart; /* +0x8 */
};

struct _tdstTimer {
    short m_wTimerType; /* +0x0 */
    short m_wTimerState; /* +0x2 */
    _stTimerCount m_stTimerCount_InitValue; /* +0x8 */
    _stTimerCount m_stTimerCount_LastValue; /* +0x18 */
    _stTimerCount m_stTimerCount_TotalValue; /* +0x28 */
    unsigned int m_ulEventId; /* +0x38 */
    void (*m_p_fn_vEventCallback)(void); /* +0x3c */
};

unsigned char g_ucTmrModuleId = 0xFF;
short wTimerCount;
short TimerLibOk;
short TMR_g_wErmOK;
_tdstTimer a_stTimerTab[16];
unsigned int a3_ulEventFrequency[3];
unsigned int a3_ulTimerFrequency[3];

extern void fn_vTimerGetCounter(short wTimerType, _stTimerCount* p_stValue);

extern unsigned char g_ucNbRLIUse;
extern char g_ucIndex1;
extern char g_ucIndex2;
extern float g_xPercent;

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void HIE_vSetCharactereRLI(unsigned char ucNbRLI, unsigned char ucIndex1, unsigned char ucIndex2, float xPercent);
short TMR_fn_wWait(unsigned int ulTimeToWait);
short TMR_fn_wResetTimer(short wTimerHandle);
short TMR_fn_wReadTimer(short wTimerHandle, _stTimerCount* p_stTimerCount);
short TMR_fn_wSetTimerValue(short wTimerHandle, _stTimerCount* p_stValue);
short TMR_fn_wStartTimer(short wTimerHandle);
short TMR_fn_wCreateTimer(short wTimerType);


short TMR_fn_wCreateTimer(short wTimerType)
{
    short i;

    if (!TimerLibOk)
    {
        Erm_fn_v_UpdateLastError(1, g_ucTmrModuleId, 0, 2, -1, 255, 255, NULL);
        return 0x7FFF;
    }

    if (wTimerCount == 16)
    {
        Erm_fn_v_UpdateLastError(1, g_ucTmrModuleId, 0, 7, -1, 255, 255, NULL);
        return 0x7FFF;
    }

    if (wTimerType > 2)
    {
        Erm_fn_v_UpdateLastError(1, g_ucTmrModuleId, 0, 3, -1, 255, 255, NULL);
        return 0x7FFF;
    }

    if (a3_ulTimerFrequency[wTimerType] == 0)
    {
        Erm_fn_v_UpdateLastError(1, g_ucTmrModuleId, 0, 4, -1, 255, 255, NULL);
        return 0x7FFF;
    }

    for (i = 0; i < 16; i++)
    {
        if (a_stTimerTab[i].m_wTimerState == 0)
        {
            break;
        }
    }

    if (i == 16)
    {
        Erm_fn_v_UpdateLastError(1, g_ucTmrModuleId, 0, 7, -1, 255, 255, NULL);
        return 0x7FFF;
    }

    a_stTimerTab[i].m_wTimerType = wTimerType;
    a_stTimerTab[i].m_wTimerState = 1;
    wTimerCount++;

    return i;
}

short TMR_fn_wStartTimer(short wTimerHandle)
{
    _stTimerCount stValue;

    if (!TimerLibOk)
    {
        Erm_fn_v_UpdateLastError(1, g_ucTmrModuleId, 0, 2, -1, 255, 255, NULL);
        return 0x7FFF;
    }

    if (wTimerHandle >= 16)
    {
        Erm_fn_v_UpdateLastError(1, g_ucTmrModuleId, 0, 5, -1, 255, 255, NULL);
        return 0x7FFF;
    }

    if (a_stTimerTab[wTimerHandle].m_wTimerState == 0)
    {
        Erm_fn_v_UpdateLastError(1, g_ucTmrModuleId, 0, 5, -1, 255, 255, NULL);
        return 0x7FFF;
    }

    if (a_stTimerTab[wTimerHandle].m_wTimerType > 2)
    {
        Erm_fn_v_UpdateLastError(1, g_ucTmrModuleId, 0, 6, -1, 255, 255, NULL);
        return 0x7FFF;
    }

    fn_vTimerGetCounter(a_stTimerTab[wTimerHandle].m_wTimerType, &stValue);

    a_stTimerTab[wTimerHandle].m_stTimerCount_InitValue.m_ulLowPart = stValue.m_ulLowPart;
    a_stTimerTab[wTimerHandle].m_stTimerCount_InitValue.m_ulHighPart = stValue.m_ulHighPart;

    if (a_stTimerTab[wTimerHandle].m_wTimerState != 4)
    {
        a_stTimerTab[wTimerHandle].m_stTimerCount_TotalValue.m_ulLowPart = 0;
        a_stTimerTab[wTimerHandle].m_stTimerCount_TotalValue.m_ulHighPart = 0;
    }
    a_stTimerTab[wTimerHandle].m_wTimerState = 2;

    return 0;
}

short TMR_fn_wSetTimerValue(short wTimerHandle, _stTimerCount* p_stValue)
{
    if (!TimerLibOk)
    {
        Erm_fn_v_UpdateLastError(1, g_ucTmrModuleId, 0, 2, -1, 255, 255, NULL);
        return 0x7FFF;
    }

    if (wTimerHandle >= 16)
    {
        Erm_fn_v_UpdateLastError(1, g_ucTmrModuleId, 0, 5, -1, 255, 255, NULL);
        return 0x7FFF;
    }

    if (a_stTimerTab[wTimerHandle].m_wTimerType > 2)
    {
        Erm_fn_v_UpdateLastError(1, g_ucTmrModuleId, 0, 6, -1, 255, 255, NULL);
        return 0x7FFF;
    }

    a_stTimerTab[wTimerHandle].m_stTimerCount_TotalValue.m_ulLowPart = p_stValue->m_ulLowPart;
    a_stTimerTab[wTimerHandle].m_stTimerCount_TotalValue.m_ulHighPart = p_stValue->m_ulHighPart;
    a_stTimerTab[wTimerHandle].m_wTimerState = 4;
    return 0;
}

short TMR_fn_wReadTimer(short wTimerHandle, _stTimerCount* p_stTimerCount)
{
    if (!TimerLibOk)
    {
        Erm_fn_v_UpdateLastError(1, g_ucTmrModuleId, 0, 2, -1, 255, 255, NULL);
        return 0x7FFF;
    }

    if (wTimerHandle >= 16)
    {
        Erm_fn_v_UpdateLastError(1, g_ucTmrModuleId, 0, 5, -1, 255, 255, NULL);
        return 0x7FFF;
    }

    if (a_stTimerTab[wTimerHandle].m_wTimerState == 0)
    {
        Erm_fn_v_UpdateLastError(1, g_ucTmrModuleId, 0, 5, -1, 255, 255, NULL);
        return 0x7FFF;
    }

    if (a_stTimerTab[wTimerHandle].m_wTimerType > 2)
    {
        Erm_fn_v_UpdateLastError(1, g_ucTmrModuleId, 0, 6, -1, 255, 255, NULL);
        return 0x7FFF;
    }

    switch (a_stTimerTab[wTimerHandle].m_wTimerState)
    {
    case 2:
        fn_vTimerGetCounter(a_stTimerTab[wTimerHandle].m_wTimerType, p_stTimerCount);
        {
            unsigned long ulInitLow = a_stTimerTab[wTimerHandle].m_stTimerCount_InitValue.m_ulLowPart;
            long ulInitHigh = a_stTimerTab[wTimerHandle].m_stTimerCount_InitValue.m_ulHighPart;

            if (p_stTimerCount->m_ulHighPart == ulInitHigh) { p_stTimerCount->m_ulLowPart -= ulInitLow; p_stTimerCount->m_ulHighPart = 0; } else { if (p_stTimerCount->m_ulLowPart >= ulInitLow) { p_stTimerCount->m_ulLowPart -= ulInitLow; } else { p_stTimerCount->m_ulLowPart += ((1UL << 32) - ulInitLow); p_stTimerCount->m_ulHighPart--; } p_stTimerCount->m_ulHighPart -= ulInitHigh; }
        }
        break;

    case 3:
        p_stTimerCount->m_ulLowPart = a_stTimerTab[wTimerHandle].m_stTimerCount_LastValue.m_ulLowPart;
        p_stTimerCount->m_ulHighPart = a_stTimerTab[wTimerHandle].m_stTimerCount_LastValue.m_ulHighPart;
        {
            unsigned long ulInitLow = a_stTimerTab[wTimerHandle].m_stTimerCount_InitValue.m_ulLowPart;
            long ulInitHigh = a_stTimerTab[wTimerHandle].m_stTimerCount_InitValue.m_ulHighPart;

            if (p_stTimerCount->m_ulHighPart == ulInitHigh) { p_stTimerCount->m_ulLowPart -= ulInitLow; p_stTimerCount->m_ulHighPart = 0; } else { if (p_stTimerCount->m_ulLowPart >= ulInitLow) { p_stTimerCount->m_ulLowPart -= ulInitLow; } else { p_stTimerCount->m_ulLowPart += ((1UL << 32) - ulInitLow); p_stTimerCount->m_ulHighPart--; } p_stTimerCount->m_ulHighPart -= ulInitHigh; }
        }
        break;

    case 1:
    case 4:
        p_stTimerCount->m_ulHighPart = 0;
        p_stTimerCount->m_ulLowPart = 0;
        break;
    }

    {
        unsigned long ulLow = p_stTimerCount->m_ulLowPart; unsigned long ulTotalHigh = a_stTimerTab[wTimerHandle].m_stTimerCount_TotalValue.m_ulHighPart; long lSum = ulLow + a_stTimerTab[wTimerHandle].m_stTimerCount_TotalValue.m_ulLowPart; if ((unsigned int)(int)lSum < ulLow) { p_stTimerCount->m_ulHighPart++; } p_stTimerCount->m_ulLowPart = (unsigned int)(int)lSum; p_stTimerCount->m_ulHighPart += ulTotalHigh;
    }

    return 0;
}

short TMR_fn_wResetTimer(short wTimerHandle)
{
    if (!TimerLibOk)
    {
        Erm_fn_v_UpdateLastError(1, g_ucTmrModuleId, 0, 2, -1, 255, 255, NULL);
        return 0x7FFF;
    }

    if (wTimerHandle >= 16)
    {
        Erm_fn_v_UpdateLastError(1, g_ucTmrModuleId, 0, 5, -1, 255, 255, NULL);
        return 0x7FFF;
    }

    if (a_stTimerTab[wTimerHandle].m_wTimerState == 0)
    {
        Erm_fn_v_UpdateLastError(1, g_ucTmrModuleId, 0, 5, -1, 255, 255, NULL);
        return 0x7FFF;
    }

    if (a_stTimerTab[wTimerHandle].m_wTimerType > 2)
    {
        Erm_fn_v_UpdateLastError(1, g_ucTmrModuleId, 0, 6, -1, 255, 255, NULL);
        return 0x7FFF;
    }

    a_stTimerTab[wTimerHandle].m_wTimerState = 1;
    a_stTimerTab[wTimerHandle].m_stTimerCount_InitValue.m_ulLowPart = 0;
    a_stTimerTab[wTimerHandle].m_stTimerCount_InitValue.m_ulHighPart = 0;
    a_stTimerTab[wTimerHandle].m_stTimerCount_LastValue.m_ulLowPart = 0;
    a_stTimerTab[wTimerHandle].m_stTimerCount_LastValue.m_ulHighPart = 0;
    a_stTimerTab[wTimerHandle].m_stTimerCount_TotalValue.m_ulLowPart = 0;
    a_stTimerTab[wTimerHandle].m_stTimerCount_TotalValue.m_ulHighPart = 0;

    return 0;
}

short TMR_fn_wWait(unsigned int ulTimeToWait)
{

    if (!TimerLibOk)
    {
        Erm_fn_v_UpdateLastError(1, g_ucTmrModuleId, 0, 2, -1, 255, 255, NULL);
        return 0x7FFF;
    }

    fn_vTimerWait(ulTimeToWait * 294912);

    return 0;
}

void HIE_vSetCharactereRLI(unsigned char ucNbRLI, unsigned char ucIndex1, unsigned char ucIndex2, float xPercent)
{
    if (ucNbRLI <= 2 || ucNbRLI >= 0)
    {
        g_ucNbRLIUse = ucNbRLI;
        g_ucIndex1 = (char)ucIndex1 - 1;
        g_ucIndex2 = (char)ucIndex2 - 1;
        g_xPercent = xPercent;
    }
}
