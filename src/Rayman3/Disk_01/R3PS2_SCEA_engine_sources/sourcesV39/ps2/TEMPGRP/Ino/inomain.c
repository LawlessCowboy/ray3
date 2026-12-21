/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ino\inomain.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct stDevice stDevice;
typedef struct anon_0 anon_0;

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

unsigned char g_ucINOModuleId;
unsigned char INO_gs_ucINOInitOK;
short INO_gs_xNbDevice;
int INO_g_bUsingMouse;
int INO_gs_a_tdhDevice[2];

/* INO_fn_hCreateDevice passes _wHistoricSize in a1; the debug record only
 * lists _wPort, so the unused second parameter was dropped from it. */
extern void* HMU_fn_p_vMalloc(unsigned int u32Size, unsigned char bTempMalloc);
extern void HMU_fn_vFree(void** p_vPointer, unsigned char bTempMalloc);
extern void* memset(void* pDest, int iValue, unsigned int u32Size);
extern short INOPS2_fn_wRegisterJoystick(short _wJoystickNum);
extern short INOPS2_fn_wJoyCheckConnection(short _wJoystickNum);
extern short INOPS2_fn_wJoyGetJoystickCaps(int _unused, void* _p_stJoyCaps);
extern short INOPS2_fn_wReadJoystick(stDevice* _p_stDev);

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
stDevice* INO_fn_hCreateJoystickDevice(short _wPort, short _wHistoricSize);
short INO_fn_wInvalidateHandle(stDevice** hDev);
int INO_fn_wIsJoyConnected(int JoyNb);
short INO_fn_wIsConnectedFast(stDevice* _hDev);
short INO_fn_wReadAllDevices(unsigned short _uwType, short _wMode);
short INO_fn_wDeactivateDevice(stDevice* _hDev);
short INO_fn_wActivateDevice(stDevice* _hDev);
stDevice* INO_fn_hCreateDevice(unsigned short _uwType, short _wPort, short _wHistoricSize);
void INO_fn_vRelease(void);

short INO_fn_wIsJoystickConnected(stDevice* _hDev);

/* The retail code truncates the result of this call to 16 bits before using
 * it, so the declaration seen by this unit cannot be a plain short (that
 * removes the truncation and shrinks the function by 28 bytes). */
int INO_fn_wIsJoystickConnectedFast(stDevice* _hDev);

/* Reconstruction notes (from the retail code):
 *  - the first loop only refreshes the connection state of every device;
 *  - the second loop reads the devices whose type matches _uwType and that
 *    are marked as claimed (status bit 2);
 *  - mode 1 refreshes the "connected" bit before reading, mode 2 (and the
 *    default) reads directly - the retail code tests mode 2 first, then mode 1;
 *  - when nothing could be read the function retries itself with mode 1.
 * The local declaration order below reproduces the retail register
 * allocation (wResult in $s4, wOneGood in $s5, hDev in $s6).
 */

extern short INOPS2_fn_wInit(void);

/* addr: 0x002eef20  size: 80 bytes */
short INO_fn_wInit(void)
{
    if (!INO_gs_ucINOInitOK) {
        memset(INO_gs_a_tdhDevice, 0, sizeof(INO_gs_a_tdhDevice));
        if (INOPS2_fn_wInit() == 1) {
            INO_gs_ucINOInitOK = 1;
        }
    }
    return INO_gs_ucINOInitOK;
}

/* Inlined helpers (no out-of-line copies in the ELF); bodies recovered from
 * the expansions in INO_fn_wActivateDevice/INO_fn_wDeactivateDevice. */
inline short INO_fn_wIsInit(void)
{
    return INO_gs_ucINOInitOK ? 1 : 0;
}

inline short INO_fn_wIsHandleValid(stDevice* _hDev)
{
    stDevice** p_hDevice;
    stDevice** p_hDev2;
    short xIndex;
    short xIdx2;

    if (_hDev && (INO_gs_ucINOInitOK ? 1 : 0))
    {
        for (xIndex = INO_gs_xNbDevice - 1, p_hDevice = (stDevice**)&INO_gs_a_tdhDevice[xIndex]; xIndex >= 0; xIndex--, p_hDevice--)
        {
            if (*p_hDevice == _hDev)
                return 1;
        }
    }
    return 0;
}


void INO_fn_vRelease(void)
{
    short xIndex;
    short xIdx2;
    stDevice* p_stDev;

    if (INO_gs_ucINOInitOK)
    {
        for (xIndex = INO_gs_xNbDevice - 1; xIndex >= 0; xIndex--)
        {
            /* The retail source released a device with a single statement group:
             * the range test, the four frees and the removal from the device
             * table all share one source line. */
            if (xIndex < INO_gs_xNbDevice) { p_stDev = (stDevice*)INO_gs_a_tdhDevice[xIndex]; HMU_fn_vFree((void**)&p_stDev->m_p_stState, 1); HMU_fn_vFree((void**)&p_stDev->m_p_stCaps, 1); HMU_fn_vFree((void**)&p_stDev->m_p_stLastState, 1); HMU_fn_vFree((void**)&p_stDev, 1); INO_gs_xNbDevice--; INO_gs_a_tdhDevice[xIndex] = INO_gs_a_tdhDevice[INO_gs_xNbDevice]; INO_gs_a_tdhDevice[INO_gs_xNbDevice] = 0; }
        }
    }
    INO_gs_ucINOInitOK = 0;
}

stDevice* INO_fn_hCreateDevice(unsigned short _uwType, short _wPort, short _wHistoricSize)
{
    stDevice* p_stDev;

    if (!(INO_gs_ucINOInitOK ? 1 : 0))
    {
        return NULL;
    }

    if (INO_gs_xNbDevice >= 2)
    {
        return NULL;
    }

    switch (_uwType)
    {
    case 0x10:
        p_stDev = INO_fn_hCreateJoystickDevice(_wPort, _wHistoricSize);
        break;
    default:
        p_stDev = NULL;
        break;
    }

    if (p_stDev)
    {
        INO_gs_a_tdhDevice[INO_gs_xNbDevice] = (int)p_stDev;
        INO_gs_xNbDevice++;
    }

    return p_stDev;
}

short INO_fn_wActivateDevice(stDevice* _hDev)
{
    if (INO_fn_wIsInit())
    if (INO_fn_wIsHandleValid(_hDev))
    {
        _hDev->m_p_stState->m_ucStatus |= 2;
        return 1;
    }

    return 0;
}

short INO_fn_wDeactivateDevice(stDevice* _hDev)
{
    if (INO_fn_wIsInit() && INO_fn_wIsHandleValid(_hDev))
    {
        _hDev->m_p_stState->m_ucStatus &= ~2;
        return 1;
    }

    return 0;
}

#pragma push
#pragma opt_lifetimes off
short INO_fn_wReadAllDevices(unsigned short _uwType, short _wMode)
{
    short xIndex;
    stDevice** p_hDevice;
    short wResult;
    short wOneGood;
    stDevice** p_hDev2;
    short xIdx2;
    stDevice* hDev;
    short wReadResult;

    wOneGood = -1;
    wResult = 1;

    if (!(INO_gs_ucINOInitOK ? 1 : 0))
    {
        return wOneGood;
    }

    for (xIdx2 = INO_gs_xNbDevice - 1, p_hDev2 = (stDevice**)&INO_gs_a_tdhDevice[xIdx2]; xIdx2 >= 0; xIdx2--, p_hDev2--)
    {
        INO_fn_wIsConnectedFast(*p_hDev2);
    }

    for (xIndex = INO_gs_xNbDevice - 1, p_hDevice = (stDevice**)&INO_gs_a_tdhDevice[xIndex]; xIndex >= 0; xIndex--, p_hDevice--)
    {
        hDev = *p_hDevice;
        if ((hDev->m_uwType & _uwType) && (hDev->m_p_stState->m_ucStatus & 2))
        {
            switch (_wMode)
            {
            case 1:
                switch (hDev->m_uwType)
                {
                case 0x10:
                    wReadResult = INO_fn_wIsJoystickConnectedFast(hDev);
                    break;
                default:
                    wReadResult = -1;
                    break;
                }
                if (wReadResult == 1)
                {
                    hDev->m_p_stState->m_ucStatus |= 1;
                }
                else
                {
                    hDev->m_p_stState->m_ucStatus &= ~1;
                }
                /* fall through */
            case 2:
            default:
                if (hDev->m_p_stState->m_ucStatus & 1)
                {
                    wReadResult = hDev->m_pfnRead ? hDev->m_pfnRead(hDev) : -1;
                    wOneGood = 1;
                    if (wResult != -1)
                    {
                        wResult = (wReadResult == -1) ? -1 : (wResult & wReadResult);
                    }
                }
                break;
            }
        }
    }

    if (wOneGood == -1 && _wMode != 1)
    {
        return INO_fn_wReadAllDevices(_uwType, 1);
    }
    return wResult;
}
#pragma pop


short INO_fn_wIsConnectedFast(stDevice* _hDev)
{
    short wResult;

    switch (_hDev->m_uwType)
    {
    case 0x10:
        wResult = INO_fn_wIsJoystickConnectedFast(_hDev);
        break;
    default:
        wResult = -1;
        break;
    }

    if (wResult == 1)
    {
        _hDev->m_p_stState->m_ucStatus |= 1;
    }
    else
    {
        _hDev->m_p_stState->m_ucStatus &= ~1;
    }

    return wResult;
}

int INO_fn_wIsJoyConnected(int JoyNb)
{
    short xIndex;
    short xIdx2;
    stDevice** p_hDevice;
    stDevice** p_hDev2;
    int iResult;
    stDevice* hDev;

    iResult = 0;
    if (!(INO_gs_ucINOInitOK ? 1 : 0))
        return iResult;

    for (xIndex = 0, p_hDevice = (stDevice**)INO_gs_a_tdhDevice; xIndex < INO_gs_xNbDevice; xIndex++, p_hDevice++)
    {
        hDev = *p_hDevice;
        if (hDev->m_uwType & 0x10)
        {
            if (JoyNb-- == 0)
            {
                iResult = INO_fn_wIsJoystickConnected(hDev);
                if (iResult == -1)
                    iResult = 0;
                break;
            }
        }
    }
    return iResult;
}

short INO_fn_wInvalidateHandle(stDevice** hDev)
{
    *(unsigned int*)hDev = 0;
    return 1;
}

stDevice* INO_fn_hCreateJoystickDevice(short _wPort, short _wHistoricSize)
{
    stDevice* p_stDev;

    if (INOPS2_fn_wRegisterJoystick(_wPort) != 1)
    {
        return NULL;
    }

    p_stDev = (stDevice*)HMU_fn_p_vMalloc(sizeof(stDevice), 1);
    if (p_stDev)
    {
        p_stDev->m_uwType = 0x10;
        p_stDev->m_wPort = _wPort;
        p_stDev->m_p_stCaps = (int)HMU_fn_p_vMalloc(0x58, 1);
        if (p_stDev->m_p_stCaps)
        {
            memset((void*)p_stDev->m_p_stCaps, 0, 0x58);
            INOPS2_fn_wJoyGetJoystickCaps(p_stDev->m_wPort, (void*)p_stDev->m_p_stCaps);
            p_stDev->m_p_stState = (anon_0*)HMU_fn_p_vMalloc(0x60, 1);
            if (p_stDev->m_p_stState)
            {
                memset(p_stDev->m_p_stState, 0, 0x60);
                p_stDev->m_p_stLastState = (anon_0*)HMU_fn_p_vMalloc(0x60, 1);
                if (p_stDev->m_p_stLastState)
                {
                    memset(p_stDev->m_p_stLastState, 0, 0x60);
                    if (INOPS2_fn_wJoyCheckConnection(p_stDev->m_wPort) == 1)
                    {
                        p_stDev->m_p_stState->m_ucStatus |= 1;
                    }
                    p_stDev->m_pfnRead = INOPS2_fn_wReadJoystick;
                    return p_stDev;
                }
                HMU_fn_vFree((void**)&p_stDev->m_p_stState, 1);
            }
            HMU_fn_vFree((void**)&p_stDev->m_p_stCaps, 1);
        }
        HMU_fn_vFree((void**)&p_stDev, 1);
    }
    return NULL;
}
