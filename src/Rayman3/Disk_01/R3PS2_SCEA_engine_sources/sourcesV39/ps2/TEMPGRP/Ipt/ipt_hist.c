/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ipt\ipt_hist.c */

#include <stddef.h>
#include "r3/IPT.h"

typedef struct anon_0 anon_0;
typedef struct stDevice stDevice;
typedef struct IPT_tdstDevice_ IPT_tdstDevice_;
typedef struct IPT_tdstScriptValue_ IPT_tdstScriptValue_;
typedef struct IPT_tdstInput_ IPT_tdstInput_;

/* Device state buffer: the keyboard keeps two rows of 256 key flags plus the
   row that is currently active, the joystick keeps the direction mask and the
   button mask in the same allocation. */
typedef struct IPT_tdstDeviceState_ IPT_tdstDeviceState_;
struct IPT_tdstDeviceState_ {
    unsigned char aKeyState[0x202];
    short sCurrentRow; /* +0x202 */
    unsigned short usReserved; /* +0x204 */
    signed char cLastKeyPressed; /* +0x206 */
};

typedef struct IPT_tdstJoystickState_ IPT_tdstJoystickState_;
struct IPT_tdstJoystickState_ {
    short sStatus;
    short sDirections;
    unsigned int ulButtons;
};

struct anon_0 {
    unsigned char m_ucStatus; /* +0x0 */
};

struct stDevice {
    unsigned short m_uwType; /* +0x0 */
    short m_wPort; /* +0x2 */
    int m_p_stCaps; /* +0x4 */
    IPT_tdstDeviceState_* m_p_stState; /* +0x8 */
    anon_0* m_p_stLastState; /* +0xc */
    short (*m_pfnRead)(stDevice*); /* +0x10 */
};

struct IPT_tdstDevice_ {
    unsigned char ucValideAndActiveDevice; /* +0x0 */
    stDevice* hDeviceHandle; /* +0x4 */
    unsigned char ucPadAndJoyCounter[44]; /* +0x8 */
    signed char cJoystickXmin; /* +0x34 */
    signed char cJoystickXmax; /* +0x35 */
    signed char cJoystickYmin; /* +0x36 */
    signed char cJoystickYmax; /* +0x37 */
    signed char cJoystickXcenter; /* +0x38 */
    signed char cJoystickYcenter; /* +0x39 */
    IPT_tdstEntryElement_* hJoystickAxeX; /* +0x3c */
    IPT_tdstEntryElement_* hJoystickAxeY; /* +0x40 */
    IPT_tdstEntryElement_* hJoystickAxeZ; /* +0x44 */
    IPT_tdstEntryElement_* hJoystickAxeR; /* +0x48 */
    IPT_tdstEntryElement_* hKeyUp; /* +0x4c */
    IPT_tdstEntryElement_* hKeyDown; /* +0x50 */
    IPT_tdstEntryElement_* hKeyLeft; /* +0x54 */
    IPT_tdstEntryElement_* hKeyRight; /* +0x58 */
    IPT_tdstEntryElement_* hKeySpeedUp; /* +0x5c */
    unsigned char bCancelKeyboardInertia; /* +0x60 */
    int hJoystickButtons[16]; /* +0x64 */
    int hKeyButtons[16]; /* +0xa4 */
    IPT_tdstPadReadingOutput_ stPadReadingOutput; /* +0xe4 */
};

struct IPT_tdstScriptValue_ {
    char* zsKeyName; /* +0x0 */
    short swKeyValue; /* +0x4 */
};

struct IPT_tdstInput_ {
    unsigned char ucOnePadActivate; /* +0x0 */
    IPT_tdstDevice_ a_stDevice[18]; /* +0x4 */
    unsigned char p_ucKeyboardCounter[256]; /* +0x124c */
    unsigned char ucKeyboardType; /* +0x134c */
    unsigned char p_ucMouseButtonsCounter[9]; /* +0x134d */
    unsigned int ulNumberOfEntryElement; /* +0x1358 */
    IPT_tdstEntryElement_* d_stEntryElementArray; /* +0x135c */
    unsigned int ulNumberOfCommandElement; /* +0x1360 */
    IPT_tdstCommandElement_* d_stCommandElementArray; /* +0x1364 */
    short sEventHistoricSize; /* +0x1368 */
    IPT_tdstHistoricElement_* hEventHistoric; /* +0x136c */
    unsigned char bAtLeastOneActionIsValidated; /* +0x1370 */
    char szLineCommand[78]; /* +0x1371 */
    char szInternLineCommand[78]; /* +0x13bf */
    char szSearchedLineCommand[78]; /* +0x140d */
    char szLastLineCommand[10][78]; /* +0x145b */
    int lIndexInHistoricCommand; /* +0x1768 */
    IPT_tdstCommandElement_* hSearchedCommand; /* +0x176c */
    IPT_tdstEntryElement_* hSwapCommandMode; /* +0x1770 */
    IPT_tdstEntryElement_* hClearCommandMode; /* +0x1774 */
};

IPT_tdstInput_ IPT_g_hInputStructure;
extern unsigned int IPT_g_ulPadAndJoyButtonFlag[];
extern IPT_tdstScriptValue_ IPT_g_hScriptPadValue[];
extern IPT_tdstScriptValue_ IPT_g_hScriptKeyValue[];

extern int INO_fn_wReadAllDevices();
extern int IPT_fn_bIsEnabled();
extern int IPT_fn_bIsEntryActionValid();
extern unsigned short INO_fn_uwJoyPreviousDirections(stDevice*);
extern unsigned int INO_fn_ulJoyPreviousButtons(stDevice*);
extern short IPT_fn_swConvertAZERTYtoQWERTY(short);
extern void IPT_fn_vForceFeedBackRunTime();

inline unsigned char IPT_fn_bIsValidated(IPT_tdstEntryElement_* _hEntryElement)
{
    return ((_hEntryElement != NULL) && (_hEntryElement->lState > 0)) ?
        (unsigned char)1 : (unsigned char)0;
}

inline unsigned char IPT_fn_bIsInvalidated(IPT_tdstEntryElement_* _hEntryElement)
{
    return ((_hEntryElement == NULL) || (_hEntryElement->lState < 0)) ?
        (unsigned char)1 : (unsigned char)0;
}

#define min(a, b) (((a) < (b)) ? (a) : (b))
static inline int IPT_fn_lNotJoyDirections(stDevice* hDevice)
{
    return ~((IPT_tdstJoystickState_*)hDevice->m_p_stState)->sDirections;
}

void IPT_fn_vActualizeHistoric(void)
{
    int i, j;
    int lPadNumber;
    int lFound = 0;
    stDevice* hKeyboard;
    stDevice* hPad;
    unsigned short uwJustReleasedDirections;
    unsigned short uwNewDirections;
    IPT_tdstHistoricElement_ hHistoricElement;

    hHistoricElement.bf2State = 2;

    hKeyboard = IPT_g_hInputStructure.a_stDevice[1].hDeviceHandle;
    for (i = 0; IPT_g_hScriptKeyValue[i].swKeyValue != -1; i++)
    {
        if (hKeyboard->m_p_stState->aKeyState[hKeyboard->m_p_stState->sCurrentRow * 256
                + IPT_g_hScriptKeyValue[i].swKeyValue + 1] != 0
            && hKeyboard->m_p_stState->aKeyState[(1 - hKeyboard->m_p_stState->sCurrentRow) * 256
                + IPT_g_hScriptKeyValue[i].swKeyValue + 1] == 0)
        {
            lFound = 1;
            hHistoricElement.bf2State = 2;
            hHistoricElement.bf6DeviceType = 1;
            if (IPT_g_hInputStructure.ucKeyboardType == 1)
                hHistoricElement.swDeviceValue = IPT_g_hScriptKeyValue[i].swKeyValue;
            else
                hHistoricElement.swDeviceValue = IPT_fn_swConvertAZERTYtoQWERTY(IPT_g_hScriptKeyValue[i].swKeyValue);
            hHistoricElement.ucCounter = 0;
            IPT_g_hInputStructure.p_ucKeyboardCounter[IPT_g_hScriptKeyValue[i].swKeyValue] = 0;
        }
        else if (hKeyboard->m_p_stState->aKeyState[hKeyboard->m_p_stState->sCurrentRow * 256
                + IPT_g_hScriptKeyValue[i].swKeyValue + 1] == 0
            && hKeyboard->m_p_stState->aKeyState[(1 - hKeyboard->m_p_stState->sCurrentRow) * 256
                + IPT_g_hScriptKeyValue[i].swKeyValue + 1] != 0)
            IPT_g_hInputStructure.p_ucKeyboardCounter[IPT_g_hScriptKeyValue[i].swKeyValue] = 0;
        IPT_g_hInputStructure.p_ucKeyboardCounter[IPT_g_hScriptKeyValue[i].swKeyValue] =
            min(255, IPT_g_hInputStructure.p_ucKeyboardCounter[IPT_g_hScriptKeyValue[i].swKeyValue] + 1);
    }

    if (!lFound && IPT_g_hInputStructure.ucOnePadActivate == 2)
    {
        for (i = 2; !lFound && i < 0x12; i++)
        {
            lPadNumber = i - 2;
            if (IPT_g_hInputStructure.a_stDevice[i].ucValideAndActiveDevice == 2)
            {
                hPad = IPT_g_hInputStructure.a_stDevice[i].hDeviceHandle;
                if (hPad->m_uwType == 0x10)
                {
                    uwJustReleasedDirections = IPT_fn_lNotJoyDirections(hPad) & (short)INO_fn_uwJoyPreviousDirections(hPad);
                    uwNewDirections = ((IPT_tdstJoystickState_*)hPad->m_p_stState)->sDirections & ~(short)INO_fn_uwJoyPreviousDirections(hPad);

                    if (uwNewDirections & 4)
                    {
                        lFound = 1;
                        hHistoricElement.bf2State = 2;
                        hHistoricElement.bf6DeviceType = i;
                        hHistoricElement.swDeviceValue = 0;
                        hHistoricElement.ucCounter = 0;
                        IPT_g_hInputStructure.a_stDevice[lPadNumber].ucPadAndJoyCounter[0] = 0;
                    }
                    else if (uwJustReleasedDirections & 4)
                        IPT_g_hInputStructure.a_stDevice[lPadNumber].ucPadAndJoyCounter[0] = 0;
                    IPT_g_hInputStructure.a_stDevice[lPadNumber].ucPadAndJoyCounter[0] =
                        min(255, IPT_g_hInputStructure.a_stDevice[lPadNumber].ucPadAndJoyCounter[0] + 1);

                    if (uwNewDirections & 8)
                    {
                        lFound = 1;
                        hHistoricElement.bf2State = 2;
                        hHistoricElement.bf6DeviceType = i;
                        hHistoricElement.swDeviceValue = 1;
                        hHistoricElement.ucCounter = 0;
                        IPT_g_hInputStructure.a_stDevice[lPadNumber].ucPadAndJoyCounter[1] = 0;
                    }
                    else if (uwJustReleasedDirections & 8)
                        IPT_g_hInputStructure.a_stDevice[lPadNumber].ucPadAndJoyCounter[1] = 0;
                    IPT_g_hInputStructure.a_stDevice[lPadNumber].ucPadAndJoyCounter[1] =
                        min(255, IPT_g_hInputStructure.a_stDevice[lPadNumber].ucPadAndJoyCounter[1] + 1);

                    if (uwNewDirections & 1)
                    {
                        lFound = 1;
                        hHistoricElement.bf2State = 2;
                        hHistoricElement.bf6DeviceType = i;
                        hHistoricElement.swDeviceValue = 2;
                        hHistoricElement.ucCounter = 0;
                        IPT_g_hInputStructure.a_stDevice[lPadNumber].ucPadAndJoyCounter[2] = 0;
                    }
                    else if (uwJustReleasedDirections & 1)
                        IPT_g_hInputStructure.a_stDevice[lPadNumber].ucPadAndJoyCounter[2] = 0;
                    IPT_g_hInputStructure.a_stDevice[lPadNumber].ucPadAndJoyCounter[2] =
                        min(255, IPT_g_hInputStructure.a_stDevice[lPadNumber].ucPadAndJoyCounter[2] + 1);

                    if (uwNewDirections & 2)
                    {
                        lFound = 1;
                        hHistoricElement.bf2State = 2;
                        hHistoricElement.bf6DeviceType = i;
                        hHistoricElement.swDeviceValue = 3;
                        hHistoricElement.ucCounter = 0;
                        IPT_g_hInputStructure.a_stDevice[lPadNumber].ucPadAndJoyCounter[3] = 0;
                    }
                    else if (uwJustReleasedDirections & 2)
                        IPT_g_hInputStructure.a_stDevice[lPadNumber].ucPadAndJoyCounter[3] = 0;
                    IPT_g_hInputStructure.a_stDevice[lPadNumber].ucPadAndJoyCounter[3] =
                        min(255, IPT_g_hInputStructure.a_stDevice[lPadNumber].ucPadAndJoyCounter[3] + 1);

                    for (j = 12; !lFound && j < 43; j++)
                    {
                        if (((IPT_g_ulPadAndJoyButtonFlag[j
                                    - 12] & ((IPT_tdstJoystickState_*)hPad->m_p_stState)->ulButtons)
                                    == IPT_g_ulPadAndJoyButtonFlag[j - 12])
                            && !((IPT_g_ulPadAndJoyButtonFlag[j - 12] & INO_fn_ulJoyPreviousButtons(hPad))
                                    == IPT_g_ulPadAndJoyButtonFlag[j - 12]))
                        {
                            lFound = 1;
                            hHistoricElement.bf2State = 2;
                            hHistoricElement.bf6DeviceType = i;
                            hHistoricElement.swDeviceValue = IPT_g_hScriptPadValue[j].swKeyValue;
                            hHistoricElement.ucCounter = 0;
                            IPT_g_hInputStructure.a_stDevice[lPadNumber].ucPadAndJoyCounter[IPT_g_hScriptPadValue[j].swKeyValue] = 0;
                        }
                        else if (!((IPT_g_ulPadAndJoyButtonFlag[j
                                    - 12] & ((IPT_tdstJoystickState_*)hPad->m_p_stState)->ulButtons)
                                    == IPT_g_ulPadAndJoyButtonFlag[j - 12])
                            && ((IPT_g_ulPadAndJoyButtonFlag[j - 12] & INO_fn_ulJoyPreviousButtons(hPad))
                                    == IPT_g_ulPadAndJoyButtonFlag[j - 12]))
                            IPT_g_hInputStructure.a_stDevice[lPadNumber].ucPadAndJoyCounter[IPT_g_hScriptPadValue[j].swKeyValue] = 0;
                        IPT_g_hInputStructure.a_stDevice[lPadNumber].ucPadAndJoyCounter[IPT_g_hScriptPadValue[j].swKeyValue] =
                            min(255, IPT_g_hInputStructure.a_stDevice[lPadNumber].ucPadAndJoyCounter[IPT_g_hScriptPadValue[j].swKeyValue] + 1);
                    }
                }
            }
        }
    }

    if (lFound)
    {
        for (i = IPT_g_hInputStructure.sEventHistoricSize - 1; i > 0; i--)
        {
            memcpy(&IPT_g_hInputStructure.hEventHistoric[i], &IPT_g_hInputStructure.hEventHistoric[i - 1], sizeof(IPT_tdstHistoricElement_));
        }
        memcpy(&IPT_g_hInputStructure.hEventHistoric[0], &hHistoricElement, sizeof(IPT_tdstHistoricElement_));
    }

    for (i = 0; i < IPT_g_hInputStructure.sEventHistoricSize; i++)
    {
        if (IPT_g_hInputStructure.hEventHistoric[i].bf6DeviceType == 1
            && IPT_g_hInputStructure.hEventHistoric[i].bf2State == 2
            && hKeyboard->m_p_stState->aKeyState[hKeyboard->m_p_stState->sCurrentRow * 256
                + IPT_g_hInputStructure.hEventHistoric[i].swDeviceValue + 1] != 0)
        {
            IPT_g_hInputStructure.hEventHistoric[i].ucCounter = min(255, IPT_g_hInputStructure.hEventHistoric[i].ucCounter + 1);
        }
        else if (IPT_g_hInputStructure.hEventHistoric[i].bf6DeviceType >= 2
              && IPT_g_hInputStructure.hEventHistoric[i].bf6DeviceType < 0x12
              && IPT_g_hInputStructure.hEventHistoric[i].bf2State == 2)
        {
            hPad = IPT_g_hInputStructure.a_stDevice[IPT_g_hInputStructure.hEventHistoric[i].bf6DeviceType].hDeviceHandle;
            if ((IPT_g_hInputStructure.hEventHistoric[i].swDeviceValue == 0
                    && ((unsigned short)((IPT_tdstJoystickState_*)hPad->m_p_stState)->sDirections & 4))
                || (IPT_g_hInputStructure.hEventHistoric[i].swDeviceValue == 1
                    && ((unsigned short)((IPT_tdstJoystickState_*)hPad->m_p_stState)->sDirections & 8))
                || (IPT_g_hInputStructure.hEventHistoric[i].swDeviceValue == 2
                    && ((unsigned short)((IPT_tdstJoystickState_*)hPad->m_p_stState)->sDirections & 1))
                || (IPT_g_hInputStructure.hEventHistoric[i].swDeviceValue == 3
                    && ((unsigned short)((IPT_tdstJoystickState_*)hPad->m_p_stState)->sDirections & 2))
                || (IPT_g_hInputStructure.hEventHistoric[i].swDeviceValue >= 12
                    && IPT_g_hInputStructure.hEventHistoric[i].swDeviceValue < 28
                    && ((IPT_g_ulPadAndJoyButtonFlag[IPT_g_hInputStructure.hEventHistoric[i].swDeviceValue
                            - 12] & ((IPT_tdstJoystickState_*)hPad->m_p_stState)->ulButtons)
                            == IPT_g_ulPadAndJoyButtonFlag[IPT_g_hInputStructure.hEventHistoric[i].swDeviceValue
                            - 12])))
            {
                IPT_g_hInputStructure.hEventHistoric[i].ucCounter = min(255, IPT_g_hInputStructure.hEventHistoric[i].ucCounter + 1);
            }
            else
            {
                if (IPT_g_hInputStructure.hEventHistoric[i].bf2State == 2)
                    IPT_g_hInputStructure.hEventHistoric[i].bf2State = 1;
                else if (IPT_g_hInputStructure.hEventHistoric[i].bf2State == 1)
                    IPT_g_hInputStructure.hEventHistoric[i].bf2State = 0;
            }
        }
        else
        {
            if (IPT_g_hInputStructure.hEventHistoric[i].bf2State == 2)
                IPT_g_hInputStructure.hEventHistoric[i].bf2State = 1;
            else if (IPT_g_hInputStructure.hEventHistoric[i].bf2State == 1)
                IPT_g_hInputStructure.hEventHistoric[i].bf2State = 0;
        }
    }
}

void IPT_fn_vReadInput(unsigned int ulCurrentTime)
{
    unsigned int i;
    IPT_tdstEntryElement_* hEntryElement;
    unsigned char ucIsActionValid;
    unsigned char ucValid;

    ucValid = 0;
    if (IPT_g_hInputStructure.ucOnePadActivate == 2)
    {
        if (INO_fn_wReadAllDevices(0x10, 2) != 0)
        {
            ucValid = 1;
        }
    }
    if (IPT_g_hInputStructure.a_stDevice[1].ucValideAndActiveDevice == 2)
    {
        int iValue;

        if (IPT_g_hInputStructure.a_stDevice[1].hDeviceHandle->m_pfnRead != NULL)
        {
            iValue = IPT_g_hInputStructure.a_stDevice[1].hDeviceHandle->m_pfnRead(IPT_g_hInputStructure.a_stDevice[1].hDeviceHandle);
        }
        else
        {
            iValue = -1;
        }
        if (iValue != 0)
        {
            ucValid = 1;
        }
    }
    if (IPT_fn_bIsEnabled() != 0)
    {
        if (ucValid == 1)
        {
            IPT_fn_vActualizeHistoric();
            IPT_g_hInputStructure.bAtLeastOneActionIsValidated = 0;
            for (i = 0; i < IPT_g_hInputStructure.ulNumberOfEntryElement; i++)
            {
                hEntryElement = &IPT_g_hInputStructure.d_stEntryElementArray[i];
                if (hEntryElement->bIsActivate == 1)
                {
                    ucIsActionValid = IPT_fn_bIsEntryActionValid(hEntryElement);
                    IPT_g_hInputStructure.bAtLeastOneActionIsValidated |= ucIsActionValid;
                    if ((ucIsActionValid == 1) && IPT_fn_bIsValidated(hEntryElement))
                    {
                        hEntryElement->lState = (int)((0x7FFFFFFFL < (long)(hEntryElement->lState + 1)) ?
                            0x7FFFFFFFL : (long)(hEntryElement->lState + 1));
                    }
                    else if ((ucIsActionValid == 0) && IPT_fn_bIsInvalidated(hEntryElement))
                    {
                        long lState;

                        lState = (long)(hEntryElement->lState - 1);
                        if (lState < (long)(-2147483647 - 1))
                            lState = (long)(-2147483647 - 1);
                        hEntryElement->lState = (int)lState;
                    }
                    else if ((ucIsActionValid == 0) && IPT_fn_bIsValidated(hEntryElement))
                    {
                        hEntryElement->lState = -1;
                    }
                    else if ((ucIsActionValid == 1) && IPT_fn_bIsInvalidated(hEntryElement))
                    {
                        hEntryElement->lState = 1;
                    }
                }
            }
        }
        IPT_fn_vForceFeedBackRunTime(ulCurrentTime);
    }
}
