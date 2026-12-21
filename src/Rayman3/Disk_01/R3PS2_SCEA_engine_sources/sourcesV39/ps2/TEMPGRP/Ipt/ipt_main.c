/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ipt\ipt_main.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>

/* Recovered aggregate layouts from MWCC debug type records. */
typedef union tdu_KeyWordElementUnion_ tdu_KeyWordElementUnion_;
typedef struct IPT_tdstKeyWordElement_ IPT_tdstKeyWordElement_;
typedef struct IPT_tdstEntryElement_ IPT_tdstEntryElement_;
typedef struct IPT_tdstCommandElement_ IPT_tdstCommandElement_;
typedef struct anon_0 anon_0;
typedef struct IPT_tdstHistoricElement_ IPT_tdstHistoricElement_;
typedef struct stDevice stDevice;
typedef struct IPT_tdstKeyAndPadDefine_ IPT_tdstKeyAndPadDefine_;
typedef struct MTH3D_tdstVector_ MTH3D_tdstVector_;
typedef struct IPT_tdstPadReadingOutput_ IPT_tdstPadReadingOutput_;
typedef struct IPT_tdstDevice_ IPT_tdstDevice_;
typedef struct IPT_tdstInput_ IPT_tdstInput_;
typedef struct IPT_tdstLineCommand_ IPT_tdstLineCommand_;
typedef struct IPT_tdstScriptValue_ IPT_tdstScriptValue_;
typedef struct IPT_tdstConvertValue_ IPT_tdstConvertValue_;

union tdu_KeyWordElementUnion_ {
    short swJoyNumber; /* +0x0 */
    short swJoyAction; /* +0x0 */
    short swJoyValueMin; /* +0x0 */
    short swJoyValueMax; /* +0x0 */
    short swPadNumber; /* +0x0 */
    short swPadAction; /* +0x0 */
    short swKey; /* +0x0 */
    short swKeyWord; /* +0x0 */
    short swMouseAction; /* +0x0 */
    short swMouseValueMin; /* +0x0 */
    short swMouseValueMax; /* +0x0 */
    IPT_tdstEntryElement_* hEntryElement; /* +0x0 */
    unsigned int ulNumberOfSequence; /* +0x0 */
};

struct IPT_tdstKeyWordElement_ {
    tdu_KeyWordElementUnion_ u_ElementUnion; /* +0x0 */
    tdu_KeyWordElementUnion_ u_ElementUnionDefault; /* +0x4 */
    unsigned char ucResult; /* +0x8 */
    unsigned char ucMinCounterInput; /* +0x9 */
    unsigned char ucMaxCounterInput; /* +0xa */
};

struct IPT_tdstEntryElement_ {
    unsigned int ulNumberOfKeyWordElement; /* +0x0 */
    IPT_tdstKeyWordElement_* d_stKeyWordElementArray; /* +0x4 */
    int p_szActionName; /* +0x8 */
    int p_szEntryName; /* +0xc */
    int lState; /* +0x10 */
    float xAnalogicValue; /* +0x14 */
    unsigned char bIsActivate; /* +0x18 */
};

struct IPT_tdstCommandElement_ {
    int p_szCommandName; /* +0x0 */
    int p_szCommand; /* +0x4 */
    int p_szHelpLine; /* +0x8 */
    unsigned char ucNumberOfParamMin; /* +0xc */
    unsigned char ucNumberOfParamMax; /* +0xd */
    unsigned char ucState; /* +0xe */
};

struct anon_0 {
    unsigned char m_ucStatus; /* +0x0 */
};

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

struct IPT_tdstHistoricElement_ {
    unsigned char bf2State; /* +0x0 */
    unsigned char bf6DeviceType; /* +0x1 */
    unsigned char ucCounter; /* +0x2 */
    short swDeviceValue; /* +0x4 */
};

struct stDevice {
    unsigned short m_uwType; /* +0x0 */
    short m_wPort; /* +0x2 */
    int m_p_stCaps; /* +0x4 */
    IPT_tdstDeviceState_* m_p_stState; /* +0x8 */
    anon_0* m_p_stLastState; /* +0xc */
    short (*m_pfnRead)(stDevice*); /* +0x10 */
};

struct IPT_tdstKeyAndPadDefine_ {
    unsigned short uwBasedKey; /* +0x0 */
    int p_szFrenchKey; /* +0x4 */
    int p_szAmericanKey; /* +0x8 */
};

struct MTH3D_tdstVector_ {
    float xX; /* +0x0 */
    float xY; /* +0x4 */
    float xZ; /* +0x8 */
};

struct IPT_tdstPadReadingOutput_ {
    MTH3D_tdstVector_ stGlobalVector; /* +0x0 */
    short wHorizontalAxis; /* +0xc */
    short wVerticalAxis; /* +0xe */
    float xAnalogForce; /* +0x10 */
    float xTrueAnalogForce; /* +0x14 */
    float xRotationAngle; /* +0x18 */
    int lSector; /* +0x1c */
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

struct IPT_tdstLineCommand_ {
    char szAction[78]; /* +0x0 */
    char szAllParameters[78]; /* +0x4e */
    char szParameters[10][78]; /* +0x9c */
    unsigned char ucNumberOfParameters; /* +0x3a8 */
};

struct IPT_tdstScriptValue_ {
    char* zsKeyName; /* +0x0 */
    short swKeyValue; /* +0x4 */
};

struct IPT_tdstConvertValue_ {
    short swAZERTYKeyValue; /* +0x0 */
    short swQWERTYKeyValue; /* +0x2 */
};

unsigned char g_ucIPTModuleId = 0xFF;
IPT_tdstConvertValue_ IPT_g_ConvertAZERTYtoQWERTY[1] = { { -1, -1 } };
/* Retail defines IPT_g_hScriptKeyValue = { { "--Last--", -1 } } in this unit's
 * small data (0x36a7d8), but IPT_fn_vActualizeHistoric (lines 60-243, the
 * Rayman 2 IPT_Hist.c body) reaches it with lui/addiu, which only an
 * incomplete declaration reproduces: a definition of known size <= 8 bytes is
 * addressed gp-relative wherever it is placed in the file. */
extern IPT_tdstScriptValue_ IPT_g_hScriptKeyValue[];
IPT_tdstScriptValue_ IPT_g_hScriptPadValue[61] =
{
    { "PadUp",         0 },
    { "PadDown",       1 },
    { "PadLeft",       2 },
    { "PadRight",      3 },
    { "PadXValue",     4 },
    { "PadYValue",     5 },
    { "PadZValue",     6 },
    { "PadRValue",     7 },
    { "PadUValue",     8 },
    { "PadVValue",     9 },
    { "PadS0Value",    10 },
    { "PadS1Value",    11 },
    { "PadButton0",    12 },
    { "PadButton1",    13 },
    { "PadButton2",    14 },
    { "PadButton3",    15 },
    { "PadButton4",    16 },
    { "PadButton5",    17 },
    { "PadButton6",    18 },
    { "PadButton7",    19 },
    { "JoyButton0",    28 },
    { "JoyButton1",    29 },
    { "JoyButton2",    30 },
    { "JoyButton3",    31 },
    { "JoyButton4",    32 },
    { "JoyButton5",    33 },
    { "JoyButton6",    34 },
    { "JoyButton7",    35 },
    { "PadSelect",     12 },
    { "PadL3",         13 },
    { "PadR3",         14 },
    { "PadStart",      15 },
    { "PadCrossUp",    16 },
    { "PadCrossRight", 17 },
    { "PadCrossDown",  18 },
    { "PadCrossLeft",  19 },
    { "PadL2",         20 },
    { "PadR2",         21 },
    { "PadL1",         22 },
    { "PadR1",         23 },
    { "PadTriangle",   24 },
    { "PadCircle",     25 },
    { "PadCross",      26 },
    { "PadSquare",     27 },
    { "JoySelect",     28 },
    { "JoyL3",         29 },
    { "JoyR3",         30 },
    { "JoyStart",      31 },
    { "JoyCrossUp",    32 },
    { "JoyCrossRight", 33 },
    { "JoyCrossDown",  34 },
    { "JoyCrossLeft",  35 },
    { "JoyL2",         36 },
    { "JoyR2",         37 },
    { "JoyL1",         38 },
    { "JoyR1",         39 },
    { "JoyTriangle",   40 },
    { "JoyCircle",     41 },
    { "JoyCross",      42 },
    { "JoySquare",     43 },
    { "--Last--",      -1 }
};
unsigned int IPT_g_ulPadAndJoyButtonFlag[16] =
{
    0x00000001, 0x00000002, 0x00000004, 0x00000008,
    0x00000010, 0x00000020, 0x00000040, 0x00000080,
    0x00000100, 0x00000200, 0x00000400, 0x00000800,
    0x00001000, 0x00002000, 0x00004000, 0x00008000
};
IPT_tdstScriptValue_ IPT_g_hScriptKeyWordValue[27];
unsigned char IPT_fn_bIsKeyWordValid_And(IPT_tdstKeyWordElement_* hKeyWordElement);
unsigned char IPT_fn_bIsKeyWordValid_Or(IPT_tdstKeyWordElement_* hKeyWordElement);
unsigned char IPT_fn_bIsKeyWordValid_Not(IPT_tdstKeyWordElement_* hKeyWordElement);
unsigned char IPT_fn_bIsKeyWordValid_ActionJustValidated(IPT_tdstKeyWordElement_* hKeyWordElement);
unsigned char IPT_fn_bIsKeyWordValid_ActionJustInvalidated(IPT_tdstKeyWordElement_* hKeyWordElement);
unsigned char IPT_fn_bIsKeyWordValid_ActionValidated(IPT_tdstKeyWordElement_* hKeyWordElement);
unsigned char IPT_fn_bIsKeyWordValid_ActionInvalidated(IPT_tdstKeyWordElement_* hKeyWordElement);
unsigned char IPT_fn_bIsKeyWordValid_PadJustPressed(IPT_tdstKeyWordElement_* hKeyWordElement);
unsigned char IPT_fn_bIsKeyWordValid_PadJustReleased(IPT_tdstKeyWordElement_* hKeyWordElement);
unsigned char IPT_fn_bIsKeyWordValid_PadPressed(IPT_tdstKeyWordElement_* hKeyWordElement);
unsigned char IPT_fn_bIsKeyWordValid_PadReleased(IPT_tdstKeyWordElement_* hKeyWordElement);
unsigned char IPT_fn_bIsKeyWordValid_JoystickAxeValue(IPT_tdstKeyWordElement_* hKeyWordElement);
unsigned char IPT_fn_bIsKeyWordValid_JoystickAngularValue(IPT_tdstKeyWordElement_* hKeyWordElement);
unsigned char IPT_fn_bIsKeyWordValid_JoystickTrueNormValue(IPT_tdstKeyWordElement_* hKeyWordElement);
unsigned char IPT_fn_bIsKeyWordValid_JoystickCorrectedNormValue(IPT_tdstKeyWordElement_* hKeyWordElement);
unsigned char IPT_fn_bIsKeyWordValid_JoystickJustPressed(IPT_tdstKeyWordElement_* hKeyWordElement);
unsigned char IPT_fn_bIsKeyWordValid_JoystickJustReleased(IPT_tdstKeyWordElement_* hKeyWordElement);
unsigned char IPT_fn_bIsKeyWordValid_JoystickPressed(IPT_tdstKeyWordElement_* hKeyWordElement);
unsigned char IPT_fn_bIsKeyWordValid_JoystickReleased(IPT_tdstKeyWordElement_* hKeyWordElement);
unsigned char IPT_fn_bIsKeyWordValid_JoystickOrPadJustPressed(IPT_tdstKeyWordElement_* hKeyWordElement);
unsigned char IPT_fn_bIsKeyWordValid_JoystickOrPadJustReleased(IPT_tdstKeyWordElement_* hKeyWordElement);
unsigned char IPT_fn_bIsKeyWordValid_JoystickOrPadPressed(IPT_tdstKeyWordElement_* hKeyWordElement);
unsigned char IPT_fn_bIsKeyWordValid_JoystickOrPadReleased(IPT_tdstKeyWordElement_* hKeyWordElement);
unsigned char IPT_fn_bIsKeyWordValid_Sequence(IPT_tdstKeyWordElement_* hKeyWordElement);
unsigned char IPT_fn_bIsKeyWordValid_SequencePad(IPT_tdstKeyWordElement_* hKeyWordElement);
unsigned char IPT_fn_bIsKeyWordValid_SequencePadEnd(IPT_tdstKeyWordElement_* hKeyWordElement);

/* Indexed by keyword id; be careful about the order of the function pointers. */
unsigned char (*IPT_p_fn_bIsKeyWordValid[28])(IPT_tdstKeyWordElement_*) =
{
    NULL,
    IPT_fn_bIsKeyWordValid_And,
    IPT_fn_bIsKeyWordValid_Or,
    IPT_fn_bIsKeyWordValid_Not,
    IPT_fn_bIsKeyWordValid_ActionJustValidated,
    IPT_fn_bIsKeyWordValid_ActionJustInvalidated,
    IPT_fn_bIsKeyWordValid_ActionValidated,
    IPT_fn_bIsKeyWordValid_ActionInvalidated,
    IPT_fn_bIsKeyWordValid_PadJustPressed,
    IPT_fn_bIsKeyWordValid_PadJustReleased,
    IPT_fn_bIsKeyWordValid_PadPressed,
    IPT_fn_bIsKeyWordValid_PadReleased,
    IPT_fn_bIsKeyWordValid_JoystickAxeValue,
    IPT_fn_bIsKeyWordValid_JoystickAngularValue,
    IPT_fn_bIsKeyWordValid_JoystickTrueNormValue,
    IPT_fn_bIsKeyWordValid_JoystickCorrectedNormValue,
    IPT_fn_bIsKeyWordValid_JoystickJustPressed,
    IPT_fn_bIsKeyWordValid_JoystickJustReleased,
    IPT_fn_bIsKeyWordValid_JoystickPressed,
    IPT_fn_bIsKeyWordValid_JoystickReleased,
    IPT_fn_bIsKeyWordValid_JoystickOrPadJustPressed,
    IPT_fn_bIsKeyWordValid_JoystickOrPadJustReleased,
    IPT_fn_bIsKeyWordValid_JoystickOrPadPressed,
    IPT_fn_bIsKeyWordValid_JoystickOrPadReleased,
    NULL,
    IPT_fn_bIsKeyWordValid_Sequence,
    IPT_fn_bIsKeyWordValid_SequencePad,
    IPT_fn_bIsKeyWordValid_SequencePadEnd,
};
unsigned char IPT_g_bInputEnabled = 1;
char* IPT_g_p_szValidKey = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz";
int IPT_g_c_szValidExtraKeyForChat;
IPT_tdstLineCommand_ IPT_g_hLineCommand;
IPT_tdstInput_ IPT_g_hInputStructure;
IPT_tdstKeyAndPadDefine_* IPT_gd_hKeyAndPadDefine;

extern stDevice INO_g_a_stDIDevice[];
extern void INO_fn_vForceFeedBackRunTime(unsigned int, stDevice*);
extern short INO_fn_wDeactivateDevice(stDevice*);
extern short INO_fn_wActivateDevice(stDevice*);
extern short INO_fn_wInvalidateHandle(stDevice**);
extern void INO_fn_vRelease(void);
extern void INO_fn_vDeleteAllPreCreatedConstantFFBEffectForAllDevices(void);
extern signed char INO_fn_cStopFFBEffectWithFade(unsigned int ulCurrentTime, stDevice* pDevice, float xFadeOutStopValue, float xFadeOutTime);
extern void INO_fn_vStopAllFFBEffectForAllDevice(void);
extern void INO_fn_vStopAllFFBEffectForDevice(unsigned int ulCurrentTime, stDevice* pDevice);
extern void INO_fn_vStopFFBEffect(unsigned int ulCurrentTime, stDevice* pDevice, signed char cEffectNumber);
extern signed char INO_fn_cCreateAndLaunchConstantFFBEffect(unsigned int, stDevice*, float, float, float, float, float, float);
extern void INO_fn_vStopPreCreatedFFBEffect(unsigned int, stDevice*, signed char);
extern void INO_fn_vStartPreCreatedFFBEffect(unsigned int, stDevice*, signed char);
extern void INO_fn_vDeleteAllPreCreatedConstantFFBEffectForDevice(stDevice*);
extern void INO_fn_vDeletePreCreatedConstantFFBEffect(stDevice*, signed char);
extern signed char INO_fn_cPreCreateConstantFFBEffect(stDevice*, float, float, float, float, float, float);
extern unsigned short INO_fn_uwJoyPreviousDirections(stDevice*);
extern unsigned int INO_fn_ulJoyPreviousButtons(stDevice*);
extern short IPT_fn_swConvertAZERTYtoQWERTY(short);
extern char* Strchr(char* s, int c);
extern void* memcpy(void*, const void*, unsigned int);
extern int D_7D35C0;

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void IPT_fn_vActualizeHistoric(void);
void IPT_fn_vForceFeedBackRunTime(unsigned int ulCurrentTime);
void IPT_fn_vResumeAllConstantFFBEffectForAllDevices(unsigned int ulCurrentTime);
void IPT_fn_vPauseAllConstantFFBEffectForAllDevices(unsigned int ulCurrentTime);
signed char IPT_fn_cStopFFBEffectWithFade(unsigned int ulCurrentTime, unsigned char ucPadNumber, signed char cEffectNumber, float xFadeOutStopValue, float xFadeOutTime);
void IPT_fn_vStopAllConstantFFBEffectForAllDevices(unsigned int ulCurrentTime);
void IPT_fn_vStopAllConstantFFBEffectForDevice(unsigned int ulCurrentTime, unsigned char ucPadNumber);
void IPT_fn_vStopFFBEffect(unsigned int ulCurrentTime, unsigned char ucPadNumber, signed char cEffectNumber);
signed char IPT_fn_cCreateAndLaunchConstantFFBEffect(unsigned int ulCurrentTime, unsigned char ucPadNumber, float xFadeInStartValue, float xFadeInTime, float xConstantValue, float xConstantTime, float xFadeOutStopValue, float xFadeOutTime);
void IPT_fn_vStopPreCreatedFFBEffect(unsigned int ulCurrentTime, unsigned char ucPadNumber, signed char cEffectNumber);
void IPT_fn_vStartPreCreatedFFBEffect(unsigned int ulCurrentTime, unsigned char ucPadNumber, signed char cEffectNumber);
void IPT_fn_vDeleteAllPreCreatedConstantFFBEffectForAllDevices(void);
void IPT_fn_vDeleteAllPreCreatedConstantFFBEffectForDevice(unsigned char ucPadNumber);
void IPT_fn_vDeletePreCreatedConstantFFBEffect(unsigned char ucPadNumber, signed char cEffectNumber);
signed char IPT_fn_cPreCreateConstantFFBEffect(unsigned char ucPadNumber, float xFadeInStartValue, float xFadeInTime, float xConstantValue, float xConstantTime, float xFadeOutStopValue, float xFadeOutTime);
unsigned char IPT_fn_ucScanForAnASCIIKey(void);
void IPT_fn_vSetUniqueValueForHandle(IPT_tdstEntryElement_* _hElement, unsigned int _ulValue);
unsigned int IPT_fn_ulGetUniqueValueForHandle(IPT_tdstEntryElement_* _hElement);
char* IPT_fn_szGetStringOf(IPT_tdstEntryElement_* _hElement);
void IPT_fn_vResetIPTValueToDefault(IPT_tdstEntryElement_* _hElement);
unsigned char IPT_fn_bChangeIPTValue(IPT_tdstEntryElement_* _hElement, unsigned char ucWhichTest);
unsigned char IPT_fn_bModifyIPTAction(IPT_tdstEntryElement_* _hElementToChange, IPT_tdstEntryElement_* _hReplacingElement);
IPT_tdstEntryElement_* IPT_fn_hSearchElementInOptionWithKeyWord(short _swEntryType, short swPadNumber, short _swKeyValue);
void IPT_fn_vActiveJoystickControl(void);
void IPT_fn_vDesactiveJoystickAndPadControl(void);
void IPT_fn_vDesactivateEntryElement(IPT_tdstEntryElement_* _hEntryElement);
void IPT_fn_vActivateEntryElement(IPT_tdstEntryElement_* _hEntryElement);
void IPT_fn_vActivateAllEntryElements(void);
unsigned char IPT_fn_bIsEnabled(void);
void IPT_fn_vResetInputEntry(void);
void IPT_fn_vDesinitInput(void);
void IPT_fn_vInitInput(short _sHistoricSize, void* hInstance, int* hWindow);

#pragma optimize_for_size off

#pragma optimize_for_size reset


void IPT_fn_vInitCommandLines(void);
void* HMU_fn_p_vMalloc(unsigned int u32Size, unsigned char bTempMalloc);
void* memset(void* s, int c, unsigned int n);
short INO_fn_wInit(void* hInstance, int* hWindow);
stDevice* INO_fn_hCreateDevice(int eType, short wIndex, int eMode);

void IPT_fn_vInitInput(short _sHistoricSize, void* hInstance, int* hWindow)
{
    stDevice* hDev;
    int i;

    IPT_fn_vInitCommandLines();
    IPT_g_hInputStructure.sEventHistoricSize = _sHistoricSize;
    IPT_g_hInputStructure.hEventHistoric = (IPT_tdstHistoricElement_*)HMU_fn_p_vMalloc(_sHistoricSize * sizeof(IPT_tdstHistoricElement_), 0);
    memset(IPT_g_hInputStructure.hEventHistoric, 0, _sHistoricSize * sizeof(IPT_tdstHistoricElement_));
    memset(IPT_g_hInputStructure.p_ucKeyboardCounter, 0, sizeof(IPT_g_hInputStructure.p_ucKeyboardCounter));
    memset(IPT_g_hInputStructure.a_stDevice, 0, sizeof(IPT_g_hInputStructure.a_stDevice));
    memset(IPT_g_hInputStructure.p_ucMouseButtonsCounter, 0, sizeof(IPT_g_hInputStructure.p_ucMouseButtonsCounter));
    IPT_g_hInputStructure.ucOnePadActivate = 0;
    if (INO_fn_wInit(hInstance, hWindow))
    {
        IPT_g_hInputStructure.ucOnePadActivate = 1;
        for (i = 0; i < 2; i++)
        {
            hDev = INO_fn_hCreateDevice(16, (short)i, 2);
            if (hDev)
            {
                IPT_g_hInputStructure.a_stDevice[i + 2].hDeviceHandle = hDev;
                IPT_g_hInputStructure.a_stDevice[i + 2].ucValideAndActiveDevice = 1;
            }
        }
    }
}

#pragma optimize_for_size off
void IPT_fn_vDesinitInput(void)
{
    int i;
    INO_fn_vDeleteAllPreCreatedConstantFFBEffectForAllDevices();
    for (i = 0; i < 18; i++)
        INO_fn_wInvalidateHandle(&IPT_g_hInputStructure.a_stDevice[i].hDeviceHandle);
    INO_fn_vRelease();
}
#pragma optimize_for_size reset

void IPT_fn_vResetInputEntry(void)
{
    unsigned int i;
    for (i = 0; i < IPT_g_hInputStructure.ulNumberOfEntryElement; i++) {
        IPT_g_hInputStructure.d_stEntryElementArray[i].lState = -2;
        IPT_g_hInputStructure.d_stEntryElementArray[i].xAnalogicValue = 0.0f;
    }
    for (i = 0; i < 18; i++) {
        IPT_g_hInputStructure.a_stDevice[i].stPadReadingOutput.wHorizontalAxis = 0; IPT_g_hInputStructure.a_stDevice[i].stPadReadingOutput.wVerticalAxis = 0; IPT_g_hInputStructure.a_stDevice[i].stPadReadingOutput.xAnalogForce = 0.0f; IPT_g_hInputStructure.a_stDevice[i].stPadReadingOutput.xRotationAngle = 0.0f; IPT_g_hInputStructure.a_stDevice[i].stPadReadingOutput.xTrueAnalogForce = 0.0f; IPT_g_hInputStructure.a_stDevice[i].stPadReadingOutput.lSector = 0;
    }
}

unsigned char IPT_fn_bIsEnabled(void)
{
    return IPT_g_bInputEnabled;
}

void IPT_fn_vActivateAllEntryElements(void)
{
    IPT_tdstEntryElement_* hEntryElement;
    unsigned int ulI;
    for (ulI = 0, hEntryElement = IPT_g_hInputStructure.d_stEntryElementArray;
         ulI < IPT_g_hInputStructure.ulNumberOfEntryElement;
         ulI++, hEntryElement++) {
        if (hEntryElement != NULL) { hEntryElement->bIsActivate = 1; hEntryElement->lState = -2; }
    }
}

void IPT_fn_vActivateEntryElement(IPT_tdstEntryElement_* _hEntryElement)
{
    if (_hEntryElement != NULL)
    {
        _hEntryElement->bIsActivate = 1;
        _hEntryElement->lState = -2;
    }
}

void IPT_fn_vDesactivateEntryElement(IPT_tdstEntryElement_* _hEntryElement)
{
    if (_hEntryElement != NULL)
    {
        _hEntryElement->bIsActivate = 0;
        _hEntryElement->lState = -2;
    }
}

void IPT_fn_vDesactiveJoystickAndPadControl(void)
{
    unsigned int i;
    for (i = 2; i <= 17; i++) {
        if (IPT_g_hInputStructure.a_stDevice[i].ucValideAndActiveDevice == 2) {
            IPT_g_hInputStructure.a_stDevice[i].ucValideAndActiveDevice = 1;
            INO_fn_wDeactivateDevice(IPT_g_hInputStructure.a_stDevice[i].hDeviceHandle);
        }
    }
}

void IPT_fn_vActiveJoystickControl(void)
{
    unsigned int i;
    for (i = 2; i <= 17; i++) {
        if (IPT_g_hInputStructure.a_stDevice[i].ucValideAndActiveDevice == 1) {
            IPT_g_hInputStructure.a_stDevice[i].ucValideAndActiveDevice = 2;
            if (INO_fn_wActivateDevice(IPT_g_hInputStructure.a_stDevice[i].hDeviceHandle))
                IPT_g_hInputStructure.ucOnePadActivate = 2;
        }
    }
}

IPT_tdstEntryElement_* IPT_fn_hSearchElementInOptionWithKeyWord(short _swEntryType, short swPadNumber, short _swKeyValue)
{
    unsigned int i;
    IPT_tdstEntryElement_* hEntryElement;
    IPT_tdstKeyWordElement_* hNextElement;
    IPT_tdstEntryElement_* hAction;

    hAction = NULL;
    for (i = 0; i < IPT_g_hInputStructure.ulNumberOfEntryElement; i++) {
        hEntryElement = &IPT_g_hInputStructure.d_stEntryElementArray[i];
        if (hEntryElement->p_szEntryName) {
            if (_swEntryType == -4074) {
                hNextElement = hEntryElement->d_stKeyWordElementArray;
                if (hEntryElement->d_stKeyWordElementArray->u_ElementUnion.swKeyWord == -4074) {
                    hNextElement++;
                    if (hNextElement->u_ElementUnion.swPadNumber == swPadNumber) {
                        hNextElement++;
                        if (hNextElement->u_ElementUnion.swKey == _swKeyValue)
                            hAction = hEntryElement;
                    }
                }
            }
        }
    }
    return hAction;
}

unsigned char IPT_fn_bModifyIPTAction(IPT_tdstEntryElement_* _hElementToChange, IPT_tdstEntryElement_* _hReplacingElement)
{
    int lI;
    for (lI = 0; lI < (int)_hElementToChange->ulNumberOfKeyWordElement; lI++) {
        if (_hElementToChange->d_stKeyWordElementArray[lI].u_ElementUnion.swKeyWord == -4090) {
            _hElementToChange->d_stKeyWordElementArray[lI + 1].u_ElementUnion.hEntryElement = _hReplacingElement;
            return 1;
        }
    }
    return 0;
}

unsigned char IPT_fn_bChangeIPTValue(IPT_tdstEntryElement_* _hElement, unsigned char ucWhichTest)
{
    short swPadNumber;
    unsigned char ucReturn;
    unsigned int i;
    unsigned char bFlag;
    stDevice* hPad;
    IPT_tdstEntryElement_* hExchangeEntry;
    IPT_tdstKeyWordElement_* hNextElement;

    ucReturn = 0;
    bFlag = 0;
    hNextElement = _hElement->d_stKeyWordElementArray;
    if (hNextElement->u_ElementUnion.swKeyWord == -4074)
    {
        swPadNumber = hNextElement[1].u_ElementUnion.swPadNumber;
        hPad = IPT_g_hInputStructure.a_stDevice[swPadNumber + 2].hDeviceHandle;
        if (hPad)
        {
            for (i = 12; i < 28 && !(((IPT_g_ulPadAndJoyButtonFlag[i - 12] & ((IPT_tdstJoystickState_*)hPad->m_p_stState)->ulButtons) == IPT_g_ulPadAndJoyButtonFlag[i - 12]) && !((IPT_g_ulPadAndJoyButtonFlag[i - 12] & INO_fn_ulJoyPreviousButtons(hPad)) == IPT_g_ulPadAndJoyButtonFlag[i - 12])); i++)
                ;
            if (i < 28)
            {
                hExchangeEntry = IPT_fn_hSearchElementInOptionWithKeyWord(-4074, swPadNumber, IPT_g_hScriptPadValue[i].swKeyValue);
                if (ucWhichTest == 0)
                {
                    bFlag = 1;
                }
                else if (ucWhichTest == 2)
                {
                    if (!hExchangeEntry || hExchangeEntry == _hElement)
                        bFlag = 1;
                }
                else if (ucWhichTest == 1)
                {
                    bFlag = 1;
                    if (hExchangeEntry && hExchangeEntry != _hElement)
                        hExchangeEntry->d_stKeyWordElementArray[2].u_ElementUnion.swKey = hNextElement[2].u_ElementUnion.swKey;
                }
                if (bFlag)
                {
                    hNextElement[2].u_ElementUnion.swKey = IPT_g_hScriptPadValue[i].swKeyValue;
                    ucReturn = 1;
                }
            }
        }
        else
        {
            ucReturn = 1;
        }
    }
    return ucReturn;
}

void IPT_fn_vResetIPTValueToDefault(IPT_tdstEntryElement_* _hElement)
{
    unsigned long i;

    for (i = 0; i < _hElement->ulNumberOfKeyWordElement; i++)
    {
        *(float *)&_hElement->d_stKeyWordElementArray[i].u_ElementUnion =
            *(float *)&_hElement->d_stKeyWordElementArray[i].u_ElementUnionDefault;
    }
}

static inline char* IPT_fn_p_szGetNameOfKeyName(unsigned short uwKeyCode, unsigned char ucFrenchOrAmerican)
{
    int i;
    char* szReturn = NULL;

    for (i = 0; IPT_gd_hKeyAndPadDefine[i].uwBasedKey != 0xffff && uwKeyCode != IPT_gd_hKeyAndPadDefine[i].uwBasedKey; i++);

    if (IPT_gd_hKeyAndPadDefine[i].uwBasedKey != 0xffff)
    {
        if (ucFrenchOrAmerican == 0)
            szReturn = (char*)IPT_gd_hKeyAndPadDefine[i].p_szFrenchKey;
    }

    return szReturn;
}

char* IPT_fn_szGetStringOf(IPT_tdstEntryElement_* _hElement)
{
    IPT_tdstKeyWordElement_* hNextElement;

    hNextElement = &_hElement->d_stKeyWordElementArray[0];
    if (hNextElement->u_ElementUnion.swKeyWord == -4074)
    {
        hNextElement += 2;
        return IPT_fn_p_szGetNameOfKeyName((unsigned short)(hNextElement->u_ElementUnion.swKeyWord | 0x8000), 0);
    }
    return NULL;
}

unsigned int IPT_fn_ulGetUniqueValueForHandle(IPT_tdstEntryElement_* _hElement)
{
    unsigned int ulReturn;
    IPT_tdstKeyWordElement_* hNextElement;
    if (_hElement == NULL)
        return -1;
    hNextElement = _hElement->d_stKeyWordElementArray;
    if (hNextElement->u_ElementUnion.swKeyWord != -4088 &&
        hNextElement->u_ElementUnion.swKeyWord != -4087 &&
        hNextElement->u_ElementUnion.swKeyWord != -4086 &&
        hNextElement->u_ElementUnion.swKeyWord != -4080 &&
        hNextElement->u_ElementUnion.swKeyWord != -4079 &&
        hNextElement->u_ElementUnion.swKeyWord != -4078 &&
        hNextElement->u_ElementUnion.swKeyWord != -4077 &&
        hNextElement->u_ElementUnion.swKeyWord != -4076 &&
        hNextElement->u_ElementUnion.swKeyWord != -4075 &&
        hNextElement->u_ElementUnion.swKeyWord != -4074 &&
        hNextElement->u_ElementUnion.swKeyWord != -4073 &&
        hNextElement->u_ElementUnion.swKeyWord != -4085)
        return -1;
    ulReturn = (hNextElement->u_ElementUnion.swKeyWord + 4095) << 24;
    hNextElement++;
    if (_hElement->ulNumberOfKeyWordElement == 3) {
        ulReturn |= hNextElement->u_ElementUnion.swPadNumber << 16;
        hNextElement++;
    }
    ulReturn |= hNextElement->u_ElementUnion.swKey;
    return ulReturn;
}

void IPT_fn_vSetUniqueValueForHandle(IPT_tdstEntryElement_* _hElement, unsigned int _ulValue)
{
    IPT_tdstKeyWordElement_* hNextElement;
    if (_hElement == NULL || _ulValue == 0 || _ulValue == -1)
        return;
    hNextElement = _hElement->d_stKeyWordElementArray;
    if (hNextElement->u_ElementUnion.swKeyWord == -4088 ||
        hNextElement->u_ElementUnion.swKeyWord == -4087 ||
        hNextElement->u_ElementUnion.swKeyWord == -4086 ||
        hNextElement->u_ElementUnion.swKeyWord == -4080 ||
        hNextElement->u_ElementUnion.swKeyWord == -4079 ||
        hNextElement->u_ElementUnion.swKeyWord == -4078 ||
        hNextElement->u_ElementUnion.swKeyWord == -4077 ||
        hNextElement->u_ElementUnion.swKeyWord == -4076 ||
        hNextElement->u_ElementUnion.swKeyWord == -4075 ||
        hNextElement->u_ElementUnion.swKeyWord == -4074 ||
        hNextElement->u_ElementUnion.swKeyWord == -4073 ||
        hNextElement->u_ElementUnion.swKeyWord == -4085) {
        hNextElement->u_ElementUnion.swKeyWord = ((_ulValue & 0xff000000) >> 24) - 4095;
        hNextElement++;
        if (_hElement->ulNumberOfKeyWordElement == 3) {
            hNextElement->u_ElementUnion.swPadNumber = (_ulValue & 0x00ff0000) >> 16;
            hNextElement++;
        }
        hNextElement->u_ElementUnion.swKey = _ulValue;
    }
}

unsigned char IPT_fn_ucScanForAnASCIIKey(void)
{
    signed char cKey;

    cKey = IPT_g_hInputStructure.a_stDevice[1].hDeviceHandle->m_p_stState->cLastKeyPressed;
    if (cKey == 27 || cKey == 13 || cKey == 8)
        return (unsigned char)cKey;
    if (Strchr(IPT_g_p_szValidKey, cKey) == NULL)
        cKey = 0;
    return (unsigned char)cKey;
}

signed char IPT_fn_cPreCreateConstantFFBEffect(unsigned char ucPadNumber, float xFadeInStartValue, float xFadeInTime, float xConstantValue, float xConstantTime, float xFadeOutStopValue, float xFadeOutTime)
{
    return INO_fn_cPreCreateConstantFFBEffect(IPT_g_hInputStructure.a_stDevice[ucPadNumber + 2].hDeviceHandle, xFadeInStartValue, xFadeInTime, xConstantValue, xConstantTime, xFadeOutStopValue, xFadeOutTime);
}

void IPT_fn_vDeletePreCreatedConstantFFBEffect(unsigned char ucPadNumber, signed char cEffectNumber)
{
    INO_fn_vDeletePreCreatedConstantFFBEffect(IPT_g_hInputStructure.a_stDevice[ucPadNumber + 2].hDeviceHandle, cEffectNumber);
}

void IPT_fn_vDeleteAllPreCreatedConstantFFBEffectForDevice(unsigned char ucPadNumber)
{
    INO_fn_vDeleteAllPreCreatedConstantFFBEffectForDevice(IPT_g_hInputStructure.a_stDevice[ucPadNumber + 2].hDeviceHandle);
}

void IPT_fn_vDeleteAllPreCreatedConstantFFBEffectForAllDevices(void)
{
    INO_fn_vDeleteAllPreCreatedConstantFFBEffectForAllDevices();
}

void IPT_fn_vStartPreCreatedFFBEffect(unsigned int ulCurrentTime, unsigned char ucPadNumber, signed char cEffectNumber)
{
    INO_fn_vStartPreCreatedFFBEffect(ulCurrentTime, IPT_g_hInputStructure.a_stDevice[ucPadNumber + 2].hDeviceHandle, cEffectNumber);
}

void IPT_fn_vStopPreCreatedFFBEffect(unsigned int ulCurrentTime, unsigned char ucPadNumber, signed char cEffectNumber)
{
    INO_fn_vStopPreCreatedFFBEffect(ulCurrentTime, IPT_g_hInputStructure.a_stDevice[ucPadNumber + 2].hDeviceHandle, cEffectNumber);
}

signed char IPT_fn_cCreateAndLaunchConstantFFBEffect(unsigned int ulCurrentTime, unsigned char ucPadNumber, float xFadeInStartValue, float xFadeInTime, float xConstantValue, float xConstantTime, float xFadeOutStopValue, float xFadeOutTime)
{
    return INO_fn_cCreateAndLaunchConstantFFBEffect(ulCurrentTime, IPT_g_hInputStructure.a_stDevice[ucPadNumber + 2].hDeviceHandle, xFadeInStartValue, xFadeInTime, xConstantValue, xConstantTime, xFadeOutStopValue, xFadeOutTime);
}

void IPT_fn_vStopFFBEffect(unsigned int ulCurrentTime, unsigned char ucPadNumber, signed char cEffectNumber)
{
    INO_fn_vStopFFBEffect(ulCurrentTime, IPT_g_hInputStructure.a_stDevice[ucPadNumber + 2].hDeviceHandle, cEffectNumber);
}

void IPT_fn_vStopAllConstantFFBEffectForDevice(unsigned int ulCurrentTime, unsigned char ucPadNumber)
{
    INO_fn_vStopAllFFBEffectForDevice(ulCurrentTime, IPT_g_hInputStructure.a_stDevice[ucPadNumber + 2].hDeviceHandle);
}

void IPT_fn_vStopAllConstantFFBEffectForAllDevices(unsigned int ulCurrentTime)
{
    INO_fn_vStopAllFFBEffectForAllDevice();
}

signed char IPT_fn_cStopFFBEffectWithFade(unsigned int ulCurrentTime, unsigned char ucPadNumber, signed char cEffectNumber, float xFadeOutStopValue, float xFadeOutTime)
{
    return INO_fn_cStopFFBEffectWithFade(ulCurrentTime, IPT_g_hInputStructure.a_stDevice[ucPadNumber + 2].hDeviceHandle, xFadeOutStopValue, xFadeOutTime);
}

void IPT_fn_vPauseAllConstantFFBEffectForAllDevices(unsigned int ulCurrentTime)
{
    INO_fn_vPauseAllFFBEffectForAllDevice();
}

void IPT_fn_vResumeAllConstantFFBEffectForAllDevices(unsigned int ulCurrentTime)
{
    INO_fn_vResumeAllFFBEffectForAllDevice();
}

void IPT_fn_vForceFeedBackRunTime(unsigned int ulCurrentTime)
{
    unsigned int i;
    if (ulCurrentTime != 0) {
        for (i = 1; i < 18; i++)
            INO_fn_vForceFeedBackRunTime(ulCurrentTime, IPT_g_hInputStructure.a_stDevice[i].hDeviceHandle);
    }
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
        if (hKeyboard->m_p_stState->aKeyState[hKeyboard->m_p_stState->sCurrentRow * 256 + IPT_g_hScriptKeyValue[i].swKeyValue + 1] != 0 && hKeyboard->m_p_stState->aKeyState[(1 - hKeyboard->m_p_stState->sCurrentRow) * 256 + IPT_g_hScriptKeyValue[i].swKeyValue + 1] == 0)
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
        else if (hKeyboard->m_p_stState->aKeyState[hKeyboard->m_p_stState->sCurrentRow * 256 + IPT_g_hScriptKeyValue[i].swKeyValue + 1] == 0 && hKeyboard->m_p_stState->aKeyState[(1 - hKeyboard->m_p_stState->sCurrentRow) * 256 + IPT_g_hScriptKeyValue[i].swKeyValue + 1] != 0)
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
                        if (((IPT_g_ulPadAndJoyButtonFlag[j - 12] & ((IPT_tdstJoystickState_*)hPad->m_p_stState)->ulButtons) == IPT_g_ulPadAndJoyButtonFlag[j - 12]) && !((IPT_g_ulPadAndJoyButtonFlag[j - 12] & INO_fn_ulJoyPreviousButtons(hPad)) == IPT_g_ulPadAndJoyButtonFlag[j - 12]))
                        {
                            lFound = 1;
                            hHistoricElement.bf2State = 2;
                            hHistoricElement.bf6DeviceType = i;
                            hHistoricElement.swDeviceValue = IPT_g_hScriptPadValue[j].swKeyValue;
                            hHistoricElement.ucCounter = 0;
                            IPT_g_hInputStructure.a_stDevice[lPadNumber].ucPadAndJoyCounter[IPT_g_hScriptPadValue[j].swKeyValue] = 0;
                        }
                        else if (!((IPT_g_ulPadAndJoyButtonFlag[j - 12] & ((IPT_tdstJoystickState_*)hPad->m_p_stState)->ulButtons) == IPT_g_ulPadAndJoyButtonFlag[j - 12]) && ((IPT_g_ulPadAndJoyButtonFlag[j - 12] & INO_fn_ulJoyPreviousButtons(hPad)) == IPT_g_ulPadAndJoyButtonFlag[j - 12]))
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
            && hKeyboard->m_p_stState->aKeyState[hKeyboard->m_p_stState->sCurrentRow * 256 + IPT_g_hInputStructure.hEventHistoric[i].swDeviceValue + 1] != 0)
        {
            IPT_g_hInputStructure.hEventHistoric[i].ucCounter = min(255, IPT_g_hInputStructure.hEventHistoric[i].ucCounter + 1);
        }
        else if (IPT_g_hInputStructure.hEventHistoric[i].bf6DeviceType >= 2
              && IPT_g_hInputStructure.hEventHistoric[i].bf6DeviceType < 0x12
              && IPT_g_hInputStructure.hEventHistoric[i].bf2State == 2)
        {
            hPad = IPT_g_hInputStructure.a_stDevice[IPT_g_hInputStructure.hEventHistoric[i].bf6DeviceType].hDeviceHandle;
            if (   (IPT_g_hInputStructure.hEventHistoric[i].swDeviceValue == 0
                    && ((unsigned short)((IPT_tdstJoystickState_*)hPad->m_p_stState)->sDirections & 4))
                || (IPT_g_hInputStructure.hEventHistoric[i].swDeviceValue == 1
                    && ((unsigned short)((IPT_tdstJoystickState_*)hPad->m_p_stState)->sDirections & 8))
                || (IPT_g_hInputStructure.hEventHistoric[i].swDeviceValue == 2
                    && ((unsigned short)((IPT_tdstJoystickState_*)hPad->m_p_stState)->sDirections & 1))
                || (IPT_g_hInputStructure.hEventHistoric[i].swDeviceValue == 3
                    && ((unsigned short)((IPT_tdstJoystickState_*)hPad->m_p_stState)->sDirections & 2))
                || (IPT_g_hInputStructure.hEventHistoric[i].swDeviceValue >= 12
                    && IPT_g_hInputStructure.hEventHistoric[i].swDeviceValue < 28
                    && ((IPT_g_ulPadAndJoyButtonFlag[IPT_g_hInputStructure.hEventHistoric[i].swDeviceValue - 12] & ((IPT_tdstJoystickState_*)hPad->m_p_stState)->ulButtons) == IPT_g_ulPadAndJoyButtonFlag[IPT_g_hInputStructure.hEventHistoric[i].swDeviceValue - 12])))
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
