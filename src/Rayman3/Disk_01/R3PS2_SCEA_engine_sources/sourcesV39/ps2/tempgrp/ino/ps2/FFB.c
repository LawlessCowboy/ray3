/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\tempgrp\ino\ps2\FFB.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct stDevice stDevice;
typedef struct anon_0 anon_0;
typedef struct INO_stForceFeedBack INO_stForceFeedBack;
typedef struct INO_stDIDevice INO_stDIDevice;
typedef struct SVG_stMCStatus_ SVG_stMCStatus_;

struct stDevice {
    unsigned short m_uwType; /* +0x0 */
    short m_wPort; /* +0x2 */
    int m_p_stCaps; /* +0x4 */
    anon_0* m_p_stState; /* +0x8 */
    anon_0* m_p_stLastState; /* +0xc */
    short (*m_pfnRead)(stDevice*); /* +0x10 */
};

struct anon_0 {
    unsigned char m_ucStatus; /* +0x0 */
};

struct INO_stForceFeedBack {
    unsigned int m_ulInUseSince; /* +0x0 */
    unsigned int m_ulInUseUntil; /* +0x4 */
    unsigned char m_ucFadeInStartValue; /* +0x8 */
    unsigned int m_ulFadeInTime; /* +0xc */
    unsigned char m_ucConstantValue; /* +0x10 */
    int m_lConstantTime; /* +0x14 */
    unsigned char m_ucFadeOutStopValue; /* +0x18 */
    unsigned int m_ulFadeOutTime; /* +0x1c */
    unsigned char m_ucSmallActuator; /* +0x20 */
};

struct INO_stDIDevice {
    INO_stForceFeedBack m_stForceFeedBack[3]; /* +0x0 */
    INO_stForceFeedBack m_stForceFeedBackPrecreated[20]; /* +0x6c */
};

struct SVG_stMCStatus_ {
    int iPort; /* +0x0 */
    int iSlot; /* +0x4 */
    int iStatus; /* +0x8 */
};

static int INO_gs_EffectsArePaused;
int INO_gs_a_bIsForceFeedBack[2];
INO_stDIDevice INO_g_a_stDIDevice[2];
SVG_stMCStatus_ g_axPadMapping[2];
int MENU_g_bVibration;

extern int scePadGetState(int port, int slot);
extern int scePadSetActDirect(int port, int slot, unsigned char* data);
extern unsigned int fn_ulTimerWaitTicksPerSecond(void);
extern void fn_vTimerWait(unsigned int ulTicksToWait);

signed char INO_fn_cCreateAndLaunchConstantFFBEffect(unsigned int ulCurrentTime, stDevice* hDev,
    float xFadeInStartValue, float xFadeInTime, float xConstantValue, float xConstantTime,
    float xFadeOutStopValue, float xFadeOutTime);

int INO_fn_bIsSmallActuatorActivated(unsigned int ulCurrentTime, INO_stForceFeedBack* p_stFFB);
unsigned char fn_ucFFBIntensityAtTime(INO_stForceFeedBack* p_stFFB, unsigned int ulCurrentTime);

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
int INOPS2_fn_iWaitCmd(int _iPort, int _iSlot, int time_to_wait);
void INO_fn_vResumeAllFFBEffectForAllDevice(void);
void INO_fn_vPauseAllFFBEffectForAllDevice(void);
void INO_fn_vForceFeedBackRunTime(unsigned int ulCurrentTime, stDevice* hDev);
int INO_fn_bIsSmallActuatorActivated(unsigned int _ulCurrentTime, INO_stForceFeedBack* _p_stFFB);
unsigned char fn_ucFFBIntensityAtTime(INO_stForceFeedBack* _p_stFFB, unsigned int _ulCurrentTime);
signed char INO_fn_cStopFFBEffectWithFade(unsigned int ulCurrentTime, stDevice* hDev, signed char cEffectNumber, float xFadeOutStopValue, float xFadeOutTime);
void INO_fn_vStopAllFFBEffectForAllDevice(unsigned int ulCurrentTime);
void INO_fn_vStopAllFFBEffectForDevice(unsigned int ulCurrentTime, stDevice* hDev);
void INO_fn_vStopFFBEffect(unsigned int ulCurrentTime, stDevice* hDev, signed char cEffectNumber);
signed char INO_fn_cCreateAndLaunchConstantFFBEffect(unsigned int ulCurrentTime, stDevice* hDev, float xFadeInStartValue, float xFadeInTime, float xConstantValue, float xConstantTime, float xFadeOutStopValue, float xFadeOutTime);
void INO_fn_vStopPreCreatedFFBEffect(unsigned int ulCurrentTime, stDevice* hDev, signed char cEffectNumber);
void INO_fn_vStartPreCreatedFFBEffect(unsigned int ulCurrentTime, stDevice* hDev, signed char cEffectNumber);
void INO_fn_vDeleteAllPreCreatedConstantFFBEffectForAllDevices(void);
void INO_fn_vDeleteAllPreCreatedConstantFFBEffectForDevice(stDevice* hDev);
void INO_fn_vDeletePreCreatedConstantFFBEffect(stDevice* hDev, signed char cEffectNumber);
signed char INO_fn_cPreCreateConstantFFBEffect(stDevice* hDev, float xFadeInStartValue, float xFadeInTime, float xConstantValue, float xConstantTime, float xFadeOutStopValue, float xFadeOutTime);


#define MAXF(a, b) (((a) > (b)) ? (a) : (b))
#define MINF(a, b) (((a) < (b)) ? (a) : (b))

#pragma push
#pragma optimization_level 4
signed char INO_fn_cPreCreateConstantFFBEffect(stDevice* hDev, float xFadeInStartValue, float xFadeInTime, float xConstantValue, float xConstantTime, float xFadeOutStopValue, float xFadeOutTime)
{
    short i;
    short wEffectNumber;
    short wDev;
    INO_stForceFeedBack* p_stUsedForceFeedBack;
    unsigned char ucSmallActuator;

    wEffectNumber = -1;
    ucSmallActuator = 0;
    if (hDev == NULL || !INO_gs_a_bIsForceFeedBack[hDev->m_wPort]) {
        return -1;
    }
    wDev = hDev->m_wPort;

    for (i = 0; (i < 20) && (wEffectNumber == -1); i++) {
        if (INO_g_a_stDIDevice[wDev].m_stForceFeedBackPrecreated[i].m_ulInUseSince == 0) {
            wEffectNumber = i;
        }
    }
    if (wEffectNumber == -1) {
        return -1;
    }

    p_stUsedForceFeedBack = &INO_g_a_stDIDevice[wDev].m_stForceFeedBackPrecreated[wEffectNumber];

    p_stUsedForceFeedBack->m_ulInUseSince = 0; p_stUsedForceFeedBack->m_ulInUseUntil = 0; p_stUsedForceFeedBack->m_ucFadeInStartValue = 0; p_stUsedForceFeedBack->m_ulFadeInTime = 0; p_stUsedForceFeedBack->m_ucConstantValue = 0; p_stUsedForceFeedBack->m_lConstantTime = 0; p_stUsedForceFeedBack->m_ucFadeOutStopValue = 0; p_stUsedForceFeedBack->m_ulFadeOutTime = 0; p_stUsedForceFeedBack->m_ulInUseSince = 0xFFFFFFFF;

    if (xFadeInStartValue > 1.0f) { ucSmallActuator |= 2; xFadeInStartValue -= 2.0f; } xFadeInStartValue = MAXF(0.0f, MINF(1.0f, xFadeInStartValue)); xFadeInTime = MAXF(0.0f, xFadeInTime); if (xConstantValue > 1.0f) { ucSmallActuator |= 4; xConstantValue -= 2.0f; } xConstantValue = MAXF(0.0f, MINF(1.0f, xConstantValue)); if (xFadeOutStopValue > 1.0f) { ucSmallActuator |= 8; xFadeOutStopValue -= 2.0f; } xFadeOutStopValue = MAXF(0.0f, MINF(1.0f, xFadeOutStopValue)); xFadeOutTime = MAXF(0.0f, xFadeOutTime);
    p_stUsedForceFeedBack->m_ucFadeInStartValue = (unsigned char)(xFadeInStartValue * 255.0f);
    p_stUsedForceFeedBack->m_ulFadeInTime = (unsigned int)(xFadeInTime * 1000.0f);
    p_stUsedForceFeedBack->m_ucConstantValue = (unsigned char)(xConstantValue * 255.0f);
    p_stUsedForceFeedBack->m_lConstantTime = (int)(xConstantTime * 1000.0f);

    p_stUsedForceFeedBack->m_ucSmallActuator = ucSmallActuator;
    if (xConstantTime < 0.0f) {
        p_stUsedForceFeedBack->m_ucFadeOutStopValue = 0;

        p_stUsedForceFeedBack->m_ulFadeOutTime = 0;
    } else {
        p_stUsedForceFeedBack->m_ucFadeOutStopValue = (unsigned char)(xFadeOutStopValue * 255.0f);
        p_stUsedForceFeedBack->m_ulFadeOutTime = (unsigned int)(xFadeOutTime * 1000.0f);
    }

    return (signed char)wEffectNumber;
}
#pragma pop

void INO_fn_vDeletePreCreatedConstantFFBEffect(stDevice* hDev, signed char cEffectNumber)
{
    short wDev;

    if (!hDev || !INO_gs_a_bIsForceFeedBack[hDev->m_wPort])
        return;
    if (cEffectNumber == -1 || cEffectNumber >= 20)
        return;
    wDev = hDev->m_wPort;
    INO_g_a_stDIDevice[wDev].m_stForceFeedBackPrecreated[cEffectNumber].m_ulInUseSince = 0;
    INO_g_a_stDIDevice[wDev].m_stForceFeedBackPrecreated[cEffectNumber].m_ulInUseUntil = 0;
    INO_g_a_stDIDevice[wDev].m_stForceFeedBackPrecreated[cEffectNumber].m_ucFadeInStartValue = 0;
    INO_g_a_stDIDevice[wDev].m_stForceFeedBackPrecreated[cEffectNumber].m_ulFadeInTime = 0;
    INO_g_a_stDIDevice[wDev].m_stForceFeedBackPrecreated[cEffectNumber].m_ucConstantValue = 0;
    INO_g_a_stDIDevice[wDev].m_stForceFeedBackPrecreated[cEffectNumber].m_lConstantTime = 0;
    INO_g_a_stDIDevice[wDev].m_stForceFeedBackPrecreated[cEffectNumber].m_ucFadeOutStopValue = 0;
    INO_g_a_stDIDevice[wDev].m_stForceFeedBackPrecreated[cEffectNumber].m_ulFadeOutTime = 0;
}

void INO_fn_vDeleteAllPreCreatedConstantFFBEffectForDevice(stDevice* hDev)
{
    short i;
    short wDev;

    if (!hDev || !INO_gs_a_bIsForceFeedBack[hDev->m_wPort])
        return;

    wDev = hDev->m_wPort;
    for (i = 0; i < 20; i++) {
        INO_g_a_stDIDevice[wDev].m_stForceFeedBackPrecreated[i].m_ulInUseSince = 0;
        INO_g_a_stDIDevice[wDev].m_stForceFeedBackPrecreated[i].m_ulInUseUntil = 0;
        INO_g_a_stDIDevice[wDev].m_stForceFeedBackPrecreated[i].m_ucFadeInStartValue = 0;
        INO_g_a_stDIDevice[wDev].m_stForceFeedBackPrecreated[i].m_ulFadeInTime = 0;
        INO_g_a_stDIDevice[wDev].m_stForceFeedBackPrecreated[i].m_ucConstantValue = 0;
        INO_g_a_stDIDevice[wDev].m_stForceFeedBackPrecreated[i].m_lConstantTime = 0;
        INO_g_a_stDIDevice[wDev].m_stForceFeedBackPrecreated[i].m_ucFadeOutStopValue = 0;
        INO_g_a_stDIDevice[wDev].m_stForceFeedBackPrecreated[i].m_ulFadeOutTime = 0;
    }
}

void INO_fn_vDeleteAllPreCreatedConstantFFBEffectForAllDevices(void)
{
    short j;
    short i;

    for (i = 0; i < 2; i++) {
        for (j = 0; j < 20; j++) {
            INO_g_a_stDIDevice[i].m_stForceFeedBackPrecreated[j].m_ulInUseSince = 0;
            INO_g_a_stDIDevice[i].m_stForceFeedBackPrecreated[j].m_ulInUseUntil = 0;
            INO_g_a_stDIDevice[i].m_stForceFeedBackPrecreated[j].m_ucFadeInStartValue = 0;
            INO_g_a_stDIDevice[i].m_stForceFeedBackPrecreated[j].m_ulFadeInTime = 0;
            INO_g_a_stDIDevice[i].m_stForceFeedBackPrecreated[j].m_ucConstantValue = 0;
            INO_g_a_stDIDevice[i].m_stForceFeedBackPrecreated[j].m_lConstantTime = 0;
            INO_g_a_stDIDevice[i].m_stForceFeedBackPrecreated[j].m_ucFadeOutStopValue = 0;
            INO_g_a_stDIDevice[i].m_stForceFeedBackPrecreated[j].m_ulFadeOutTime = 0;
        }
    }
}

void INO_fn_vStartPreCreatedFFBEffect(unsigned int ulCurrentTime, stDevice* hDev, signed char cEffectNumber)
{
    INO_stForceFeedBack* p_stUsedForceFeedBack;

    if (!hDev || !INO_gs_a_bIsForceFeedBack[hDev->m_wPort])
        return;
    if (cEffectNumber == -1 || cEffectNumber >= 20)
        return;

    p_stUsedForceFeedBack = &INO_g_a_stDIDevice[hDev->m_wPort].m_stForceFeedBackPrecreated[cEffectNumber];
    p_stUsedForceFeedBack->m_ulInUseSince = ulCurrentTime;
    if (p_stUsedForceFeedBack->m_lConstantTime >= 0) {
        p_stUsedForceFeedBack->m_ulInUseUntil = p_stUsedForceFeedBack->m_ulInUseSince + p_stUsedForceFeedBack->m_ulFadeInTime + p_stUsedForceFeedBack->m_lConstantTime + p_stUsedForceFeedBack->m_ulFadeOutTime;
    } else {
        p_stUsedForceFeedBack->m_ulInUseUntil = -1;
    }
}

void INO_fn_vStopPreCreatedFFBEffect(unsigned int ulCurrentTime, stDevice* hDev, signed char cEffectNumber)
{
    INO_stForceFeedBack* p_stFFB;

    if (!hDev || !INO_gs_a_bIsForceFeedBack[hDev->m_wPort])
        return;
    if (cEffectNumber == -1 || cEffectNumber >= 20)
        return;
    p_stFFB = &INO_g_a_stDIDevice[hDev->m_wPort].m_stForceFeedBackPrecreated[cEffectNumber];
    p_stFFB->m_ulInUseUntil = ulCurrentTime;
}

#pragma push
#pragma optimization_level 4
signed char INO_fn_cCreateAndLaunchConstantFFBEffect(unsigned int ulCurrentTime, stDevice* hDev, float xFadeInStartValue, float xFadeInTime, float xConstantValue, float xConstantTime, float xFadeOutStopValue, float xFadeOutTime)
{
    short i;
    short wEffectNumber;
    short wDev;
    INO_stForceFeedBack* p_stUsedForceFeedBack;
    unsigned char ucSmallActuator;

    wEffectNumber = -1;
    ucSmallActuator = 0;
    if (hDev == NULL || !INO_gs_a_bIsForceFeedBack[hDev->m_wPort]) {
        return -1;
    }
    wDev = hDev->m_wPort;

    for (i = 0; (i < 3) && (wEffectNumber == -1); i++) {
        if (INO_g_a_stDIDevice[wDev].m_stForceFeedBack[i].m_ulInUseUntil < ulCurrentTime) {
            wEffectNumber = i;
        }
    }
    if (wEffectNumber == -1) {
        return -1;
    }

    p_stUsedForceFeedBack = &INO_g_a_stDIDevice[wDev].m_stForceFeedBack[wEffectNumber];

    p_stUsedForceFeedBack->m_ulInUseSince = 0; p_stUsedForceFeedBack->m_ulInUseUntil = 0; p_stUsedForceFeedBack->m_ucFadeInStartValue = 0; p_stUsedForceFeedBack->m_ulFadeInTime = 0; p_stUsedForceFeedBack->m_ucConstantValue = 0; p_stUsedForceFeedBack->m_lConstantTime = 0; p_stUsedForceFeedBack->m_ucFadeOutStopValue = 0; p_stUsedForceFeedBack->m_ulFadeOutTime = 0; p_stUsedForceFeedBack->m_ulInUseSince = 0xFFFFFFFF;

    if (xFadeInStartValue > 1.0f) { ucSmallActuator |= 2; xFadeInStartValue -= 2.0f; } xFadeInStartValue = MAXF(0.0f, MINF(1.0f, xFadeInStartValue)); xFadeInTime = MAXF(0.0f, xFadeInTime); if (xConstantValue > 1.0f) { ucSmallActuator |= 4; xConstantValue -= 2.0f; } xConstantValue = MAXF(0.0f, MINF(1.0f, xConstantValue)); if (xFadeOutStopValue > 1.0f) { ucSmallActuator |= 8; xFadeOutStopValue -= 2.0f; } xFadeOutStopValue = MAXF(0.0f, MINF(1.0f, xFadeOutStopValue)); xFadeOutTime = MAXF(0.0f, xFadeOutTime);
    p_stUsedForceFeedBack->m_ucFadeInStartValue = (unsigned char)(xFadeInStartValue * 255.0f);
    p_stUsedForceFeedBack->m_ulFadeInTime = (unsigned int)(xFadeInTime * 1000.0f);
    p_stUsedForceFeedBack->m_ucConstantValue = (unsigned char)(xConstantValue * 255.0f);
    p_stUsedForceFeedBack->m_lConstantTime = (unsigned int)(xConstantTime * 1000.0f);

    p_stUsedForceFeedBack->m_ucSmallActuator = ucSmallActuator;
    if (xConstantTime < 0.0f) {
        p_stUsedForceFeedBack->m_ucFadeOutStopValue = 0;

        p_stUsedForceFeedBack->m_ulFadeOutTime = 0;
    } else {
        p_stUsedForceFeedBack->m_ucFadeOutStopValue = (unsigned char)(xFadeOutStopValue * 255.0f);
        p_stUsedForceFeedBack->m_ulFadeOutTime = (unsigned int)(xFadeOutTime * 1000.0f);
    }

    p_stUsedForceFeedBack->m_ulInUseSince = ulCurrentTime;
    if (p_stUsedForceFeedBack->m_lConstantTime >= 0) {
        p_stUsedForceFeedBack->m_ulInUseUntil = p_stUsedForceFeedBack->m_ulInUseSince + p_stUsedForceFeedBack->m_ulFadeInTime + p_stUsedForceFeedBack->m_lConstantTime + p_stUsedForceFeedBack->m_ulFadeOutTime;
    } else {
        p_stUsedForceFeedBack->m_ulInUseUntil = 0xFFFFFFFF;
    }

    return (signed char)wEffectNumber;
}
#pragma pop

void INO_fn_vStopFFBEffect(unsigned int ulCurrentTime, stDevice* hDev, signed char cEffectNumber)
{
    INO_stForceFeedBack* p_stFFB;
    short wDev;

    if (!hDev || !INO_gs_a_bIsForceFeedBack[hDev->m_wPort])
        return;
    if (cEffectNumber == -1 || cEffectNumber >= 3)
        return;

    wDev = hDev->m_wPort;
    if (cEffectNumber != -1 && cEffectNumber < 3) {
        p_stFFB = &INO_g_a_stDIDevice[wDev].m_stForceFeedBack[cEffectNumber];
        p_stFFB->m_ulInUseUntil = ulCurrentTime;
    }
}

void INO_fn_vStopAllFFBEffectForDevice(unsigned int ulCurrentTime, stDevice* hDev)
{
    short wDev;
    signed char i;

    if (!hDev || !INO_gs_a_bIsForceFeedBack[hDev->m_wPort])
        return;

    wDev = hDev->m_wPort;
    for (i = 0; i < 3; i++) {
        if ((i != -1) && (i < 3)) {
            INO_g_a_stDIDevice[wDev].m_stForceFeedBack[i].m_ulInUseUntil = ulCurrentTime;
        }
    }
}

/* Per-device body inlined on line 379; the short index copy keeps the
 * retail i*0x33c multiply (no strength reduction). */
inline void INO_fn_vStopAllFFBEffectForDeviceIndex(unsigned int ulCurrentTime, short wDevice)
{
    short wDev;
    signed char i;

    wDev = wDevice;
    for (i = 0; i < 3; i++) {
        if ((i != -1) && (i < 3)) {
            INO_g_a_stDIDevice[wDev].m_stForceFeedBack[i].m_ulInUseUntil = ulCurrentTime;
        }
    }
}

void INO_fn_vStopAllFFBEffectForAllDevice(unsigned int ulCurrentTime)
{
    signed char i;

    for (i = 0; i < 2; i++) {
        INO_fn_vStopAllFFBEffectForDeviceIndex(ulCurrentTime, i);
    }
}

signed char INO_fn_cStopFFBEffectWithFade(unsigned int ulCurrentTime, stDevice* hDev, signed char cEffectNumber, float xFadeOutStopValue, float xFadeOutTime)
{
    float xConstantValue;
    signed char cNewEffectNumber;
    INO_stForceFeedBack* p_stFFB;
    if (hDev == NULL || !INO_gs_a_bIsForceFeedBack[hDev->m_wPort]) {
        return -1;
    }
    if (cEffectNumber == -1 || cEffectNumber >= 3) {
        return -1;
    }

    p_stFFB = &INO_g_a_stDIDevice[hDev->m_wPort].m_stForceFeedBack[cEffectNumber];
    xConstantValue = (float)(unsigned int)p_stFFB->m_ucConstantValue / 255.0f;

    cNewEffectNumber = INO_fn_cCreateAndLaunchConstantFFBEffect(ulCurrentTime, hDev, xConstantValue, 0.0f,
        xConstantValue, 0.0f, xFadeOutStopValue, xFadeOutTime);

    if ((hDev != NULL) && (INO_gs_a_bIsForceFeedBack[hDev->m_wPort])) {
        if ((cEffectNumber != -1) && (cEffectNumber < 3)) {
            if ((cEffectNumber != -1) && (cEffectNumber < 3)) {
                p_stFFB = &INO_g_a_stDIDevice[(short)hDev->m_wPort].m_stForceFeedBack[cEffectNumber];
                p_stFFB->m_ulInUseUntil = ulCurrentTime;
            }
        }
    }

    return cNewEffectNumber;
}

unsigned char fn_ucFFBIntensityAtTime(INO_stForceFeedBack* _p_stFFB, unsigned int _ulCurrentTime)
{
    if (INO_gs_EffectsArePaused) {
        return 0;
    }

    if ((_p_stFFB->m_ulInUseSince >= _ulCurrentTime) && (_p_stFFB->m_ulInUseSince != (unsigned int)-1)) {
        _p_stFFB->m_ulInUseSince = _ulCurrentTime;
    }

    if ((_p_stFFB->m_ulInUseSince == 0) || (_p_stFFB->m_ulInUseSince == (unsigned int)-1) ||
        (_p_stFFB->m_ulInUseUntil == 0) || (_p_stFFB->m_ulInUseUntil <= _ulCurrentTime)) {
        return 0;
    }

    if ((_ulCurrentTime >= _p_stFFB->m_ulInUseSince) &&
        (_ulCurrentTime <= _p_stFFB->m_ulInUseSince + _p_stFFB->m_ulFadeInTime)) {
        return (unsigned char)(((float)_ulCurrentTime - (float)_p_stFFB->m_ulInUseSince) *
                               ((float)_p_stFFB->m_ucConstantValue - (float)_p_stFFB->m_ucFadeInStartValue) /
                               ((float)(_p_stFFB->m_ulInUseSince + _p_stFFB->m_ulFadeInTime) - (float)_p_stFFB->m_ulInUseSince) +
                               (float)_p_stFFB->m_ucFadeInStartValue);
    }

    if ((_p_stFFB->m_lConstantTime < 0) ||
        ((_ulCurrentTime >= _p_stFFB->m_ulInUseSince + _p_stFFB->m_ulFadeInTime) &&
         (_ulCurrentTime <= _p_stFFB->m_lConstantTime + (_p_stFFB->m_ulInUseSince + _p_stFFB->m_ulFadeInTime)))) {
        return _p_stFFB->m_ucConstantValue;
    }

    return (unsigned char)(((float)_ulCurrentTime - (float)(_p_stFFB->m_lConstantTime + (_p_stFFB->m_ulInUseSince + _p_stFFB->m_ulFadeInTime))) *
                           ((float)_p_stFFB->m_ucFadeOutStopValue - (float)_p_stFFB->m_ucConstantValue) /
                           ((float)_p_stFFB->m_ulInUseUntil - (float)(_p_stFFB->m_lConstantTime + (_p_stFFB->m_ulInUseSince + _p_stFFB->m_ulFadeInTime))) +
                           (float)_p_stFFB->m_ucConstantValue);
}

int INO_fn_bIsSmallActuatorActivated(unsigned int _ulCurrentTime, INO_stForceFeedBack* _p_stFFB)
{
    if ((_p_stFFB->m_ulInUseSince >= _ulCurrentTime) && (_p_stFFB->m_ulInUseSince != (unsigned int)-1)) {
        _p_stFFB->m_ulInUseSince = _ulCurrentTime;
    }

    if ((_p_stFFB->m_ulInUseSince == 0) || (_p_stFFB->m_ulInUseSince == (unsigned int)-1) ||
        (_p_stFFB->m_ulInUseUntil == 0) || (_p_stFFB->m_ulInUseUntil <= _ulCurrentTime)) {
        return 0;
    }

    if ((_ulCurrentTime >= _p_stFFB->m_ulInUseSince) &&
        (_ulCurrentTime <= (_p_stFFB->m_ulInUseSince + _p_stFFB->m_ulFadeInTime))) {
        return (_p_stFFB->m_ucSmallActuator & 2) ? 1 : 0;
    }

    if ((_p_stFFB->m_lConstantTime < 0) ||
        ((_ulCurrentTime >= (_p_stFFB->m_ulInUseSince + _p_stFFB->m_ulFadeInTime)) &&
         (_ulCurrentTime <= ((_p_stFFB->m_ulInUseSince + _p_stFFB->m_ulFadeInTime) + _p_stFFB->m_lConstantTime)))) {
        return (_p_stFFB->m_ucSmallActuator & 4) ? 1 : 0;
    }

    return (_p_stFFB->m_ucSmallActuator & 8) ? 1 : 0;
}

void INO_fn_vForceFeedBackRunTime(unsigned int ulCurrentTime, stDevice* hDev)
{
    static unsigned char act_direct[6];
    short i;
    short wTotalFFB;
    unsigned char _bSmallActuator = 0;
    short wDev;
    short wPort;

    if (hDev == NULL || !INO_gs_a_bIsForceFeedBack[hDev->m_wPort]) {
        return;
    }
    wDev = hDev->m_wPort;

    i = 0;
    wTotalFFB = 0;
    for (; i < 3;) {
        _bSmallActuator |= (unsigned char)INO_fn_bIsSmallActuatorActivated(ulCurrentTime,
            &INO_g_a_stDIDevice[wDev].m_stForceFeedBack[i]);
        wTotalFFB = (short)(wTotalFFB +
            fn_ucFFBIntensityAtTime(&INO_g_a_stDIDevice[wDev].m_stForceFeedBack[i++], ulCurrentTime));
    }
    for (i = 0; i < 20;) {
        _bSmallActuator |= (unsigned char)INO_fn_bIsSmallActuatorActivated(ulCurrentTime,
            &INO_g_a_stDIDevice[wDev].m_stForceFeedBackPrecreated[i]);
        wTotalFFB = (short)(wTotalFFB +
            fn_ucFFBIntensityAtTime(&INO_g_a_stDIDevice[wDev].m_stForceFeedBackPrecreated[i++], ulCurrentTime));
    }

    wPort = hDev->m_wPort;
    act_direct[0] = _bSmallActuator ? 1 : 0;
    act_direct[1] = (wTotalFFB < 255) ? wTotalFFB : 255;
    scePadSetActDirect(g_axPadMapping[wPort].iPort, g_axPadMapping[wPort].iSlot, act_direct);

    for (i = 0; i < 3; i++) {
        if ((INO_g_a_stDIDevice[wDev].m_stForceFeedBack[i].m_ulInUseUntil < ulCurrentTime) && (INO_g_a_stDIDevice[wDev].m_stForceFeedBack[i].m_ulInUseSince != 0)) {
            INO_g_a_stDIDevice[wDev].m_stForceFeedBack[i].m_ulInUseSince = 0;
            INO_g_a_stDIDevice[wDev].m_stForceFeedBack[i].m_ulInUseUntil = 0;
            INO_g_a_stDIDevice[wDev].m_stForceFeedBack[i].m_ucFadeInStartValue = 0;
            INO_g_a_stDIDevice[wDev].m_stForceFeedBack[i].m_ulFadeInTime = 0;
            INO_g_a_stDIDevice[wDev].m_stForceFeedBack[i].m_ucConstantValue = 0;
            INO_g_a_stDIDevice[wDev].m_stForceFeedBack[i].m_lConstantTime = 0;
            INO_g_a_stDIDevice[wDev].m_stForceFeedBack[i].m_ucFadeOutStopValue = 0;
            INO_g_a_stDIDevice[wDev].m_stForceFeedBack[i].m_ulFadeOutTime = 0;
        }
    }
}

void INO_fn_vPauseAllFFBEffectForAllDevice(void)
{
    INO_gs_EffectsArePaused = 1;
}

void INO_fn_vResumeAllFFBEffectForAllDevice(void)
{
    if (MENU_g_bVibration) {
        INO_gs_EffectsArePaused = 0;
    } else {
        INO_gs_EffectsArePaused = 1;
    }
}

int INOPS2_fn_iWaitCmd(int _iPort, int _iSlot, int time_to_wait)
{
    int iSceInfo;

    if ((time_to_wait >= 0) && (time_to_wait < 50)) {
        time_to_wait = 50;
    }

    while (((iSceInfo = scePadGetState(_iPort, _iSlot)) == 5) && (time_to_wait >= 0)) {
        fn_vTimerWait((unsigned int)((float)time_to_wait * (float)fn_ulTimerWaitTicksPerSecond() / 1000.0f));
    }

    return iSceInfo;
}
