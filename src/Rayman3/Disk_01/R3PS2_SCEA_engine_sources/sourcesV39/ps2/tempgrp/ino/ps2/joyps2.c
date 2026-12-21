/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\tempgrp\ino\ps2\joyps2.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>
#include "r3/ENG.h"

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct stButtonCaps stButtonCaps;
typedef struct stDevice stDevice;
typedef struct anon_0 anon_0;
typedef struct stAxisCaps stAxisCaps;
typedef struct stJoystickState stJoystickState;
typedef struct stJoystickCaps stJoystickCaps;
typedef struct PS2_tdstControllerData_ PS2_tdstControllerData_;

struct stButtonCaps {
    int m_lRange; /* +0x0 */
};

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

struct stAxisCaps {
    int m_lRange; /* +0x0 */
};

struct stJoystickState {
    unsigned char m_ucStatus; /* +0x0 */
    unsigned short m_uwDirections; /* +0x2 */
    unsigned int m_ulButtons; /* +0x4 */
    float m_a_fAxisValue[6]; /* +0x8 */
    float m_a_fButtonValue[16]; /* +0x20 */
};

struct stJoystickCaps {
    stAxisCaps m_a_stAxisCaps[6]; /* +0x0 */
    stButtonCaps m_a_stButtonCaps[16]; /* +0x18 */
};

struct PS2_tdstControllerData_ {
    unsigned char ucStatus; /* +0x0 */
    unsigned char ucControllerIDExt; /* +0x1 */
    unsigned short uwDigitalButtons; /* +0x2 */
    signed char a2_cAnalogStickRight[2]; /* +0x4 */
    signed char a2_cAnalogStickLeft[2]; /* +0x6 */
    signed char a12_cAnalogButtons[12]; /* +0x8 */
    unsigned char a12_ucReserved[12]; /* +0x14 */
};

SVG_stMCStatus_ g_axPadMapping[2] = { { 0, 0, 0 }, { 1, 0, 0 } };
static int gs_iScePadInit;
signed char INO_aJoyUsedByAI[16] = { 0 };
static int gs_a_DeconnectedJoy[2];
static int gs_a_InitializedJoy[2];
__int128 a_u128PadDmaBuf[2][16];
unsigned int GLI_g_bInExpertRasters;
unsigned int GLI_g_bInMenu;
int g_EngineHasBeenPausedBecauseOfMC;

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
unsigned short INO_fn_uwJoyPreviousDirections(stDevice* _hDev);
short INOPS2_fn_wReadJoystick(stDevice* _p_stDev);
short INOPS2_fn_wJoyCheckConnectionFast(short _wJoystickNum);
short INOPS2_fn_wJoyCheckConnection(short _wJoystickNum);
short INOPS2_fn_wJoyGetJoystickCaps(int _unused, stJoystickCaps* _p_stJoyCaps);
short INOPS2_fn_wRegisterJoystick(short _wJoystickNum);
short INOPS2_fn_wInit(void);
short fn_wJoyGetJoystickState(short _wJoystickNum, stJoystickState* _p_stJoyState, stJoystickCaps* _p_stJoyCaps);

void* memcpy(void* dst, const void* src, size_t n);
short fn_wJoyGetJoystickState(short _wJoystickNum, stJoystickState* _p_stJoyState, stJoystickCaps* _p_stJoyCaps);

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\tempgrp\ino\ps2\joyps2.c lines 325–587 */

int fn_bIsEngineInPause(void);
int scePadRead(int port, int slot, unsigned char* rdata);
inline short INOPS2_fn_wIsDualShockId(unsigned char _ucId);

extern int scePadGetState(int port, int slot);
extern unsigned int fn_ulTimerWaitTicksPerSecond(void);
extern void fn_vTimerWait(unsigned int ulTicksToWait);

/* addr: 0x002f0080  size: 272 bytes */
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

inline void INOPS2_fn_vDeadZone(unsigned char* _p_ucValue)
{
    unsigned char ucValue = *_p_ucValue;
    float fValue;

    if (ucValue < 168 && ucValue >= 87)
        ucValue = 127;
    else if (ucValue > 167)
        ucValue = 127.0f + 128.0f * (ucValue - 167) / 88.0f;
    else if (ucValue < 87)
    {
        fValue = ucValue;
        ucValue = 127.0f * fValue / 87.0f;
    }
    *_p_ucValue = ucValue;
}

short fn_wJoyGetJoystickState(short _wJoystickNum, stJoystickState* _p_stJoyState, stJoystickCaps* _p_stJoyCaps)
{
    PS2_tdstControllerData_ stContData;
    int v1;
    int v2;
    signed char cAxisValue;
    int lAxisCaps;
    unsigned char* p_ucButtonValue;
    stButtonCaps* p_stButtonCaps;
    float* p_fButtonValue;
    short xButton;

    if ((fn_bIsEngineInPause() && !g_EngineHasBeenPausedBecauseOfMC) || GLI_g_bInMenu || GLI_g_bInExpertRasters)
        return 1;

    if (scePadRead(g_axPadMapping[_wJoystickNum].iPort, g_axPadMapping[_wJoystickNum].iSlot, (unsigned char*)&stContData) != 32)
    {
        _p_stJoyState->m_a_fAxisValue[4] = _p_stJoyState->m_a_fAxisValue[3] = _p_stJoyState->m_a_fAxisValue[1] = _p_stJoyState->m_a_fAxisValue[0] = 0.0f;
        return -1;
    }

    if (!INOPS2_fn_wIsDualShockId(stContData.ucControllerIDExt))
        gs_a_DeconnectedJoy[_wJoystickNum] = 1;

    INOPS2_fn_vDeadZone((unsigned char*)stContData.a2_cAnalogStickLeft);
    INOPS2_fn_vDeadZone((unsigned char*)stContData.a2_cAnalogStickLeft + 1);
    INOPS2_fn_vDeadZone((unsigned char*)stContData.a2_cAnalogStickRight);
    INOPS2_fn_vDeadZone((unsigned char*)stContData.a2_cAnalogStickRight + 1);

    if (stContData.ucStatus != 0)
    {
        _p_stJoyState->m_a_fAxisValue[4] = _p_stJoyState->m_a_fAxisValue[3] = _p_stJoyState->m_a_fAxisValue[1] = _p_stJoyState->m_a_fAxisValue[0] = 0.0f;
        return 0;
    }

    _p_stJoyState->m_ulButtons = ~stContData.uwDigitalButtons;

    if (((stContData.ucControllerIDExt >> 4) & 7) != 4)
    {
        cAxisValue = stContData.a2_cAnalogStickLeft[0] - 128;
        lAxisCaps = _p_stJoyCaps->m_a_stAxisCaps[0].m_lRange;
        if (lAxisCaps < cAxisValue)
        {
            _p_stJoyCaps->m_a_stAxisCaps[0].m_lRange = cAxisValue;
            _p_stJoyState->m_a_fAxisValue[0] = 1.0f;
        }
        else if (lAxisCaps < -cAxisValue)
        {
            _p_stJoyCaps->m_a_stAxisCaps[0].m_lRange = -cAxisValue;
            _p_stJoyState->m_a_fAxisValue[0] = -1.0f;
        }
        else
            _p_stJoyState->m_a_fAxisValue[0] = (float)cAxisValue / (float)lAxisCaps;

        cAxisValue = stContData.a2_cAnalogStickLeft[1] - 128;
        lAxisCaps = _p_stJoyCaps->m_a_stAxisCaps[1].m_lRange;
        if (lAxisCaps < cAxisValue)
        {
            _p_stJoyCaps->m_a_stAxisCaps[1].m_lRange = cAxisValue;
            _p_stJoyState->m_a_fAxisValue[1] = 1.0f;
        }
        else if (lAxisCaps < -cAxisValue)
        {
            _p_stJoyCaps->m_a_stAxisCaps[1].m_lRange = -cAxisValue;
            _p_stJoyState->m_a_fAxisValue[1] = -1.0f;
        }
        else
            _p_stJoyState->m_a_fAxisValue[1] = (float)cAxisValue / (float)lAxisCaps;

        cAxisValue = stContData.a2_cAnalogStickRight[0] - 128;
        lAxisCaps = _p_stJoyCaps->m_a_stAxisCaps[3].m_lRange;
        if (lAxisCaps < cAxisValue)
        {
            _p_stJoyCaps->m_a_stAxisCaps[3].m_lRange = cAxisValue;
            _p_stJoyState->m_a_fAxisValue[3] = 1.0f;
        }
        else if (lAxisCaps < -cAxisValue)
        {
            _p_stJoyCaps->m_a_stAxisCaps[3].m_lRange = -cAxisValue;
            _p_stJoyState->m_a_fAxisValue[3] = -1.0f;
        }
        else
            _p_stJoyState->m_a_fAxisValue[3] = (float)cAxisValue / (float)lAxisCaps;

        cAxisValue = stContData.a2_cAnalogStickRight[1] - 128;
        lAxisCaps = _p_stJoyCaps->m_a_stAxisCaps[4].m_lRange;
        if (lAxisCaps < cAxisValue)
        {
            _p_stJoyCaps->m_a_stAxisCaps[4].m_lRange = cAxisValue;
            _p_stJoyState->m_a_fAxisValue[4] = 1.0f;
        }
        else if (lAxisCaps < -cAxisValue)
        {
            _p_stJoyCaps->m_a_stAxisCaps[4].m_lRange = -cAxisValue;
            _p_stJoyState->m_a_fAxisValue[4] = -1.0f;
        }
        else
            _p_stJoyState->m_a_fAxisValue[4] = (float)cAxisValue / (float)lAxisCaps;
    }

    if (stContData.ucControllerIDExt == 0x79)
    {
        p_stButtonCaps = _p_stJoyCaps->m_a_stButtonCaps;
        p_ucButtonValue = (unsigned char*)stContData.a12_cAnalogButtons;
        p_fButtonValue = _p_stJoyState->m_a_fButtonValue;
        for (xButton = 12; xButton > 0; xButton--, p_ucButtonValue++, p_stButtonCaps++, p_fButtonValue++)
        {
            if (*p_ucButtonValue > p_stButtonCaps->m_lRange)
            {
                p_stButtonCaps->m_lRange = *p_ucButtonValue;
                *p_fButtonValue = 1.0f;
            }
            else
                *p_fButtonValue = (float)*p_ucButtonValue / (float)p_stButtonCaps->m_lRange;
        }
    }

    return 1;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\tempgrp\ino\ps2\joyps2.c lines 598–605 */
short INOPS2_fn_wInit(void)
{
    if (gs_iScePadInit)
        return 1;
    gs_iScePadInit = scePadInit(0);
    return gs_iScePadInit == 1 ? 1 : -1;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\tempgrp\ino\ps2\joyps2.c lines 623–684 */
int scePadPortOpen(int port, int slot, void* addr);
int scePadGetState(int port, int slot);
void fn_vUpdateIsFfbTable(unsigned char _ucJoyNb);
inline short INOPS2_fn_vSetDualShock(int _wJoystickNum);
inline short INOPS2_fn_vWaitReady(int _iPort, int _iSlot);
inline short INOPS2_fn_wIsDualShock(int _wJoystickNum);

short INOPS2_fn_wRegisterJoystick(short _wJoystickNum)
{
    static int s_bBlackBoxPadDeclared;
    int iSlot;
    int iPort;

    if (!gs_a_InitializedJoy[_wJoystickNum])
    {
        iPort = g_axPadMapping[_wJoystickNum].iPort;
        iSlot = g_axPadMapping[_wJoystickNum].iSlot;
        if ((short)(scePadPortOpen(iPort, iSlot, a_u128PadDmaBuf[_wJoystickNum]) == 1 ? 1 : -1) == 1)
        {
            if (INOPS2_fn_vWaitReady(iPort, iSlot) == 6)
            {
                iPort = INOPS2_fn_vSetDualShock(_wJoystickNum);
                INOPS2_fn_vWaitReady(iPort, iSlot);
                if (INOPS2_fn_wIsDualShock(_wJoystickNum))
                    gs_a_InitializedJoy[_wJoystickNum] = 1;
            }
            if (!s_bBlackBoxPadDeclared && _wJoystickNum == 0)
                s_bBlackBoxPadDeclared = 1;
        }
    }
    fn_vUpdateIsFfbTable((unsigned char)_wJoystickNum);
    return 1;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\tempgrp\ino\ps2\joyps2.c lines 723–729 */
short INOPS2_fn_wJoyGetJoystickCaps(int _unused, stJoystickCaps* _p_stJoyCaps)
{
    _p_stJoyCaps->m_a_stAxisCaps[0].m_lRange = 128;
    _p_stJoyCaps->m_a_stAxisCaps[1].m_lRange = 128;
    _p_stJoyCaps->m_a_stAxisCaps[3].m_lRange = 128;
    _p_stJoyCaps->m_a_stAxisCaps[4].m_lRange = 128;
    return 1;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\tempgrp\ino\ps2\joyps2.c lines 737–765 */
int scePadGetState(int port, int slot);
int scePadSetMainMode(int port, int slot, int offs, int lock);
int scePadSetActAlign(int port, int slot, const unsigned char* data);
int scePadGetReqState(int port, int slot);
int scePadRead(int port, int slot, unsigned char* rdata);
int INOPS2_fn_iWaitCmd(int _iPort, int _iSlot, int time_to_wait);
unsigned int fn_ulTimerWaitTicksPerSecond(void);
void fn_vTimerWait(unsigned int ulTicksToWait);

inline short INOPS2_fn_vSetDualShock(int _wJoystickNum)
{
    static unsigned char act_align[6] = { 0, 1, 0xff, 0xff, 0xff, 0xff };
    int iPort = g_axPadMapping[_wJoystickNum].iPort;
    int iSlot = g_axPadMapping[_wJoystickNum].iSlot;

    scePadSetMainMode(iPort, iSlot, 1, 3);
    INOPS2_fn_iWaitCmd(iPort, iSlot, 10);
    scePadSetActAlign(iPort, iSlot, act_align);
    INOPS2_fn_iWaitCmd(iPort, iSlot, 10);
    return scePadGetReqState(iPort, iSlot);
}

inline short INOPS2_fn_vWaitReady(int _iPort, int _iSlot)
{
    int iTimeToWait = 50;
    int iState;

    while ((iState = scePadGetState(_iPort, _iSlot)) == 5 && iTimeToWait >= 0)
        fn_vTimerWait((unsigned int)((float)iTimeToWait * (float)fn_ulTimerWaitTicksPerSecond() / 1000.0f));
    return iState;
}

inline short INOPS2_fn_wIsDualShockId(unsigned char _ucId)
{
    if (_ucId == 0x79)
        return 1;
    if (_ucId == 0x73)
        return 1;
    return 0;
}

inline short INOPS2_fn_wIsDualShock(int _wJoystickNum)
{
    unsigned char a_ucData[32] __attribute__((aligned(16)));

    if (scePadRead(g_axPadMapping[_wJoystickNum].iPort, g_axPadMapping[_wJoystickNum].iSlot, a_ucData) != 32)
        return 0;
    return INOPS2_fn_wIsDualShockId(a_ucData[1]);
}

short INOPS2_fn_wJoyCheckConnection(short _wJoystickNum)
{
    int iPort = g_axPadMapping[_wJoystickNum].iPort;
    int iSlot = g_axPadMapping[_wJoystickNum].iSlot;

    {
        int iState = scePadGetState(iPort, iSlot);

        if (iState != 2 && iState != 6)
            gs_a_DeconnectedJoy[_wJoystickNum] = 1;
        else if (gs_a_DeconnectedJoy[_wJoystickNum])
        {
            int lJoy = _wJoystickNum;
            INOPS2_fn_vSetDualShock(lJoy);
            INOPS2_fn_vWaitReady(iPort, iSlot);
            if (INOPS2_fn_wIsDualShock(lJoy))
                gs_a_DeconnectedJoy[_wJoystickNum] = 0;
        }
    }

    if (gs_a_DeconnectedJoy[_wJoystickNum])
        return 0;
    return 1;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\tempgrp\ino\ps2\joyps2.c lines 772–773 */
short INOPS2_fn_wJoyCheckConnectionFast(short _wJoystickNum)
{
    return !gs_a_DeconnectedJoy[(int)_wJoystickNum];
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\tempgrp\ino\ps2\joyps2.c lines 791–802 */
short INOPS2_fn_wReadJoystick(stDevice* _p_stDev)
{
    stJoystickState* p_stState;
    stJoystickCaps* p_stCaps;
    short wReturn;
    short wPort;

    p_stState = (stJoystickState*)_p_stDev->m_p_stState;

    p_stCaps = (stJoystickCaps*)_p_stDev->m_p_stCaps;
    wPort = _p_stDev->m_wPort;

    memcpy(_p_stDev->m_p_stLastState, p_stState, sizeof(stJoystickState));
    wReturn = fn_wJoyGetJoystickState(wPort, p_stState, p_stCaps);
    p_stState->m_uwDirections = 0; if (p_stState->m_a_fAxisValue[0] < -0.1f) p_stState->m_uwDirections |= 1; else if (p_stState->m_a_fAxisValue[0] > 0.1f) p_stState->m_uwDirections |= 2; if (p_stState->m_a_fAxisValue[1] > 0.1f) p_stState->m_uwDirections |= 8; else if (p_stState->m_a_fAxisValue[1] < -0.1f) p_stState->m_uwDirections |= 4;

    return wReturn;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\tempgrp\ino\ps2\joyps2.c lines 27–28 */
unsigned short INO_fn_uwJoyPreviousDirections(stDevice* _hDev)
{
    return ((stJoystickState*)_hDev->m_p_stLastState)->m_uwDirections;
}
