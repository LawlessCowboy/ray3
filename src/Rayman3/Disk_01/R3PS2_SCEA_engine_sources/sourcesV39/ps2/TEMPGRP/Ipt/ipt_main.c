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

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ipt\ipt_main.c lines 60–178 */
/* addr: 0x002f72a0  size: 304 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 60
 *   +0x001c -> line 65
 *   +0x0024 -> line 70
 *   +0x0028 -> line 68
 *   +0x002c -> line 70
 *   +0x0030 -> line 68
 *   +0x0034 -> line 70
 *   +0x0050 -> line 81
 *   +0x0054 -> line 70
 *   +0x0058 -> line 81
 *   +0x0068 -> line 84
 *   +0x007c -> line 87
 *   +0x0090 -> line 91
 *   +0x00a4 -> line 110
 *   +0x00a8 -> line 113
 *   +0x00c0 -> line 166
 *   +0x00c8 -> line 167
 *   +0x00cc -> line 166
 *   +0x00d4 -> line 169
 *   +0x00e8 -> line 170
 *   +0x00f0 -> line 173
 *   +0x00f4 -> line 172
 *   +0x0100 -> line 173
 *   +0x0104 -> line 174
 *   +0x0108 -> line 175
 *   +0x0118 -> line 178
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */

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

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ipt\ipt_main.c lines 382–405 */
/* addr: 0x002f7240  size: 92 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 382
 *   +0x000c -> line 385
 *   +0x0014 -> line 387
 *   +0x001c -> line 388
 *   +0x0040 -> line 390
 *   +0x0048 -> line 405
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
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

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ipt\ipt_main.c lines 433–448 */
/* addr: 0x002f70c0  size: 384 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 433
 *   +0x0010 -> line 437
 *   +0x0014 -> line 435
 *   +0x001c -> line 436
 *   +0x0020 -> line 435
 *   +0x0024 -> line 436
 *   +0x0034 -> line 437
 *   +0x004c -> line 438
 *   +0x0054 -> line 440
 *   +0x0150 -> line 441
 *   +0x0154 -> line 440
 *   +0x0158 -> line 441
 *   +0x015c -> line 440
 *   +0x0170 -> line 441
 *   +0x0178 -> line 448
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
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

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ipt\ipt_main.c lines 467–467 */
/* addr: 0x002f70b0  size: 8 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 467
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
unsigned char IPT_fn_bIsEnabled(void)
{
    return IPT_g_bInputEnabled;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ipt\ipt_main.c lines 534–538 */
/* addr: 0x002f7060  size: 76 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 534
 *   +0x0018 -> line 536
 *   +0x0028 -> line 537
 *   +0x0044 -> line 538
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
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

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ipt\ipt_main.c lines 553–558 */
/* addr: 0x002f7040  size: 28 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 553
 *   +0x0008 -> line 556
 *   +0x000c -> line 555
 *   +0x0010 -> line 556
 *   +0x0014 -> line 558
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void IPT_fn_vActivateEntryElement(IPT_tdstEntryElement_* _hEntryElement)
{
    if (_hEntryElement != NULL)
    {
        _hEntryElement->bIsActivate = 1;
        _hEntryElement->lState = -2;
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ipt\ipt_main.c lines 562–567 */
/* addr: 0x002f7020  size: 28 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 562
 *   +0x0008 -> line 564
 *   +0x000c -> line 565
 *   +0x0014 -> line 567
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void IPT_fn_vDesactivateEntryElement(IPT_tdstEntryElement_* _hEntryElement)
{
    if (_hEntryElement != NULL)
    {
        _hEntryElement->bIsActivate = 0;
        _hEntryElement->lState = -2;
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ipt\ipt_main.c lines 673–684 */
/* addr: 0x002f6fb0  size: 108 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 673
 *   +0x0014 -> line 676
 *   +0x0018 -> line 678
 *   +0x0034 -> line 680
 *   +0x003c -> line 681
 *   +0x0044 -> line 682
 *   +0x0048 -> line 683
 *   +0x0058 -> line 684
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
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

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ipt\ipt_main.c lines 687–705 */
/* addr: 0x002f6f30  size: 124 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 687
 *   +0x0014 -> line 689
 *   +0x0018 -> line 691
 *   +0x0034 -> line 693
 *   +0x003c -> line 695
 *   +0x004c -> line 700
 *   +0x0054 -> line 703
 *   +0x0058 -> line 704
 *   +0x0068 -> line 705
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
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

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ipt\ipt_main.c lines 724–762 */
/* addr: 0x002f6e90  size: 156 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 727
 *   +0x0020 -> line 724
 *   +0x0024 -> line 727
 *   +0x003c -> line 730
 *   +0x0048 -> line 745
 *   +0x0050 -> line 747
 *   +0x0054 -> line 748
 *   +0x0060 -> line 751
 *   +0x006c -> line 754
 *   +0x0078 -> line 755
 *   +0x007c -> line 759
 *   +0x0080 -> line 755
 *   +0x0084 -> line 760
 *   +0x0094 -> line 762
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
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

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ipt\ipt_main.c lines 768–775 */
/* addr: 0x002f6e20  size: 100 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 768
 *   +0x0014 -> line 769
 *   +0x0028 -> line 771
 *   +0x0034 -> line 772
 *   +0x0038 -> line 771
 *   +0x003c -> line 772
 *   +0x0048 -> line 773
 *   +0x005c -> line 775
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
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

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ipt\ipt_main.c lines 778–872 */
/* addr: 0x002f6c60  size: 444 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 778
 *   +0x0004 -> line 832
 *   +0x0008 -> line 778
 *   +0x001c -> line 780
 *   +0x0020 -> line 778
 *   +0x003c -> line 792
 *   +0x0040 -> line 832
 *   +0x004c -> line 835
 *   +0x0050 -> line 836
 *   +0x006c -> line 837
 *   +0x0074 -> line 840
 *   +0x00e0 -> line 841
 *   +0x00ec -> line 843
 *   +0x010c -> line 844
 *   +0x011c -> line 845
 *   +0x0124 -> line 846
 *   +0x012c -> line 848
 *   +0x013c -> line 850
 *   +0x0144 -> line 851
 *   +0x0150 -> line 854
 *   +0x0160 -> line 857
 *   +0x016c -> line 860
 *   +0x0174 -> line 862
 *   +0x0178 -> line 863
 *   +0x017c -> line 866
 *   +0x0184 -> line 868
 *   +0x0188 -> line 871
 *   +0x018c -> line 872
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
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

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ipt\ipt_main.c lines 878–882 */
/* addr: 0x002f6c10  size: 72 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 878
 *   +0x0008 -> line 880
 *   +0x0014 -> line 881
 *   +0x0018 -> line 880
 *   +0x0030 -> line 881
 *   +0x0040 -> line 882
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void IPT_fn_vResetIPTValueToDefault(IPT_tdstEntryElement_* _hElement)
{
    unsigned long i;

    for (i = 0; i < _hElement->ulNumberOfKeyWordElement; i++)
    {
        *(float *)&_hElement->d_stKeyWordElementArray[i].u_ElementUnion =
            *(float *)&_hElement->d_stKeyWordElementArray[i].u_ElementUnionDefault;
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ipt\ipt_main.c lines 888–907 */
/* addr: 0x002f6b60  size: 164 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 888
 *   +0x0004 -> line 900
 *   +0x0014 -> line 903
 *   +0x0098 -> line 906
 *   +0x009c -> line 907
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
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

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ipt\ipt_main.c lines 914–954 */
/* addr: 0x002f6a90  size: 208 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 914
 *   +0x0008 -> line 915
 *   +0x0010 -> line 917
 *   +0x0014 -> line 920
 *   +0x0090 -> line 942
 *   +0x0098 -> line 946
 *   +0x009c -> line 944
 *   +0x00a0 -> line 946
 *   +0x00a4 -> line 944
 *   +0x00a8 -> line 946
 *   +0x00b0 -> line 948
 *   +0x00b8 -> line 949
 *   +0x00bc -> line 948
 *   +0x00c0 -> line 951
 *   +0x00c8 -> line 954
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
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

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ipt\ipt_main.c lines 960–998 */
/* addr: 0x002f6990  size: 256 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 960
 *   +0x001c -> line 961
 *   +0x0024 -> line 963
 *   +0x0028 -> line 966
 *   +0x00bc -> line 990
 *   +0x00c0 -> line 992
 *   +0x00c4 -> line 990
 *   +0x00d4 -> line 992
 *   +0x00e0 -> line 994
 *   +0x00f0 -> line 995
 *   +0x00f4 -> line 997
 *   +0x00f8 -> line 998
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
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

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ipt\ipt_main.c lines 1042–1060 */
/* addr: 0x002f6910  size: 116 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 1042
 *   +0x0004 -> line 1047
 *   +0x0008 -> line 1042
 *   +0x000c -> line 1050
 *   +0x0010 -> line 1042
 *   +0x0014 -> line 1047
 *   +0x0020 -> line 1050
 *   +0x0040 -> line 1054
 *   +0x004c -> line 1056
 *   +0x005c -> line 1057
 *   +0x0060 -> line 1059
 *   +0x0064 -> line 1060
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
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

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ipt\ipt_main.c lines 1097–1097 */
/* addr: 0x002f68e0  size: 36 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 1097
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
signed char IPT_fn_cPreCreateConstantFFBEffect(unsigned char ucPadNumber, float xFadeInStartValue, float xFadeInTime, float xConstantValue, float xConstantTime, float xFadeOutStopValue, float xFadeOutTime)
{
    return INO_fn_cPreCreateConstantFFBEffect(IPT_g_hInputStructure.a_stDevice[ucPadNumber + 2].hDeviceHandle, xFadeInStartValue, xFadeInTime, xConstantValue, xConstantTime, xFadeOutStopValue, xFadeOutTime);
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ipt\ipt_main.c lines 1108–1108 */
/* addr: 0x002f68b0  size: 36 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 1108
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void IPT_fn_vDeletePreCreatedConstantFFBEffect(unsigned char ucPadNumber, signed char cEffectNumber)
{
    INO_fn_vDeletePreCreatedConstantFFBEffect(IPT_g_hInputStructure.a_stDevice[ucPadNumber + 2].hDeviceHandle, cEffectNumber);
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ipt\ipt_main.c lines 1114–1114 */
/* addr: 0x002f6880  size: 36 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 1114
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void IPT_fn_vDeleteAllPreCreatedConstantFFBEffectForDevice(unsigned char ucPadNumber)
{
    INO_fn_vDeleteAllPreCreatedConstantFFBEffectForDevice(IPT_g_hInputStructure.a_stDevice[ucPadNumber + 2].hDeviceHandle);
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ipt\ipt_main.c lines 1119–1119 */
/* addr: 0x002f6870  size: 8 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 1119
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void IPT_fn_vDeleteAllPreCreatedConstantFFBEffectForAllDevices(void)
{
    INO_fn_vDeleteAllPreCreatedConstantFFBEffectForAllDevices();
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ipt\ipt_main.c lines 1124–1124 */
/* addr: 0x002f6840  size: 36 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 1124
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void IPT_fn_vStartPreCreatedFFBEffect(unsigned int ulCurrentTime, unsigned char ucPadNumber, signed char cEffectNumber)
{
    INO_fn_vStartPreCreatedFFBEffect(ulCurrentTime, IPT_g_hInputStructure.a_stDevice[ucPadNumber + 2].hDeviceHandle, cEffectNumber);
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ipt\ipt_main.c lines 1131–1131 */
/* addr: 0x002f6810  size: 36 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 1131
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void IPT_fn_vStopPreCreatedFFBEffect(unsigned int ulCurrentTime, unsigned char ucPadNumber, signed char cEffectNumber)
{
    INO_fn_vStopPreCreatedFFBEffect(ulCurrentTime, IPT_g_hInputStructure.a_stDevice[ucPadNumber + 2].hDeviceHandle, cEffectNumber);
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ipt\ipt_main.c lines 1138–1138 */
/* addr: 0x002f67e0  size: 36 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 1138
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
signed char IPT_fn_cCreateAndLaunchConstantFFBEffect(unsigned int ulCurrentTime, unsigned char ucPadNumber, float xFadeInStartValue, float xFadeInTime, float xConstantValue, float xConstantTime, float xFadeOutStopValue, float xFadeOutTime)
{
    return INO_fn_cCreateAndLaunchConstantFFBEffect(ulCurrentTime, IPT_g_hInputStructure.a_stDevice[ucPadNumber + 2].hDeviceHandle, xFadeInStartValue, xFadeInTime, xConstantValue, xConstantTime, xFadeOutStopValue, xFadeOutTime);
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ipt\ipt_main.c lines 1150–1150 */
/* addr: 0x002f67b0  size: 36 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 1150
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void IPT_fn_vStopFFBEffect(unsigned int ulCurrentTime, unsigned char ucPadNumber, signed char cEffectNumber)
{
    INO_fn_vStopFFBEffect(ulCurrentTime, IPT_g_hInputStructure.a_stDevice[ucPadNumber + 2].hDeviceHandle, cEffectNumber);
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ipt\ipt_main.c lines 1157–1157 */
/* addr: 0x002f6780  size: 36 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 1157
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void IPT_fn_vStopAllConstantFFBEffectForDevice(unsigned int ulCurrentTime, unsigned char ucPadNumber)
{
    INO_fn_vStopAllFFBEffectForDevice(ulCurrentTime, IPT_g_hInputStructure.a_stDevice[ucPadNumber + 2].hDeviceHandle);
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ipt\ipt_main.c lines 1163–1163 */
/* addr: 0x002f6770  size: 8 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 1163
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void IPT_fn_vStopAllConstantFFBEffectForAllDevices(unsigned int ulCurrentTime)
{
    INO_fn_vStopAllFFBEffectForAllDevice();
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ipt\ipt_main.c lines 1168–1168 */
/* addr: 0x002f6740  size: 36 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 1168
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
signed char IPT_fn_cStopFFBEffectWithFade(unsigned int ulCurrentTime, unsigned char ucPadNumber, signed char cEffectNumber, float xFadeOutStopValue, float xFadeOutTime)
{
    return INO_fn_cStopFFBEffectWithFade(ulCurrentTime, IPT_g_hInputStructure.a_stDevice[ucPadNumber + 2].hDeviceHandle, xFadeOutStopValue, xFadeOutTime);
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ipt\ipt_main.c lines 1177–1177 */
/* addr: 0x002f6730  size: 8 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 1177
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void IPT_fn_vPauseAllConstantFFBEffectForAllDevices(unsigned int ulCurrentTime)
{
    INO_fn_vPauseAllFFBEffectForAllDevice();
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ipt\ipt_main.c lines 1182–1182 */
/* addr: 0x002f6720  size: 8 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 1182
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void IPT_fn_vResumeAllConstantFFBEffectForAllDevices(unsigned int ulCurrentTime)
{
    INO_fn_vResumeAllFFBEffectForAllDevice();
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ipt\ipt_main.c lines 1186–1207 */
/* addr: 0x002f66b0  size: 104 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 1186
 *   +0x0014 -> line 1189
 *   +0x001c -> line 1203
 *   +0x0024 -> line 1204
 *   +0x004c -> line 1206
 *   +0x0050 -> line 1207
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void IPT_fn_vForceFeedBackRunTime(unsigned int ulCurrentTime)
{
    unsigned int i;
    if (ulCurrentTime != 0) {
        for (i = 1; i < 18; i++)
            INO_fn_vForceFeedBackRunTime(ulCurrentTime, IPT_g_hInputStructure.a_stDevice[i].hDeviceHandle);
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ipt\ipt_main.c lines 60–243 */
/* addr: 0x002f5ee0  size: 1988 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 60
 *   +0x0004 -> line 72
 *   +0x0008 -> line 60
 *   +0x000c -> line 69
 *   +0x0010 -> line 60
 *   +0x0020 -> line 63
 *   +0x0024 -> line 60
 *   +0x003c -> line 72
 *   +0x0040 -> line 73
 *   +0x0044 -> line 69
 *   +0x0048 -> line 73
 *   +0x0050 -> line 75
 *   +0x0090 -> line 78
 *   +0x0094 -> line 80
 *   +0x0098 -> line 77
 *   +0x009c -> line 79
 *   +0x00a0 -> line 80
 *   +0x00a8 -> line 81
 *   +0x00b0 -> line 83
 *   +0x00c0 -> line 84
 *   +0x00c4 -> line 85
 *   +0x00d4 -> line 86
 *   +0x00e0 -> line 87
 *   +0x0104 -> line 88
 *   +0x0118 -> line 89
 *   +0x014c -> line 91
 *   +0x0170 -> line 94
 *   +0x0188 -> line 96
 *   +0x0190 -> line 99
 *   +0x01ac -> line 101
 *   +0x01b0 -> line 103
 *   +0x01c0 -> line 105
 *   +0x01d8 -> line 106
 *   +0x01dc -> line 105
 *   +0x01e4 -> line 106
 *   +0x0208 -> line 108
 *   +0x0214 -> line 112
 *   +0x0218 -> line 111
 *   +0x021c -> line 110
 *   +0x0220 -> line 115
 *   +0x0224 -> line 113
 *   +0x0228 -> line 115
 *   +0x022c -> line 114
 *   +0x0230 -> line 115
 *   +0x0240 -> line 116
 *   +0x0248 -> line 117
 *   +0x0258 -> line 118
 *   +0x0270 -> line 119
 *   +0x02a4 -> line 122
 *   +0x02b0 -> line 124
 *   +0x02b4 -> line 125
 *   +0x02b8 -> line 126
 *   +0x02bc -> line 127
 *   +0x02c0 -> line 125
 *   +0x02c4 -> line 128
 *   +0x02c8 -> line 130
 *   +0x02d0 -> line 131
 *   +0x02e0 -> line 132
 *   +0x02e8 -> line 133
 *   +0x0304 -> line 136
 *   +0x0310 -> line 139
 *   +0x0314 -> line 140
 *   +0x0318 -> line 142
 *   +0x031c -> line 138
 *   +0x0320 -> line 139
 *   +0x0324 -> line 141
 *   +0x0328 -> line 144
 *   +0x0330 -> line 145
 *   +0x0340 -> line 146
 *   +0x0348 -> line 147
 *   +0x0360 -> line 150
 *   +0x036c -> line 153
 *   +0x0370 -> line 154
 *   +0x0374 -> line 153
 *   +0x0378 -> line 152
 *   +0x037c -> line 155
 *   +0x0380 -> line 156
 *   +0x0384 -> line 155
 *   +0x0388 -> line 158
 *   +0x0390 -> line 159
 *   +0x03a0 -> line 160
 *   +0x03a8 -> line 161
 *   +0x03c4 -> line 165
 *   +0x03d8 -> line 167
 *   +0x0428 -> line 170
 *   +0x042c -> line 172
 *   +0x0430 -> line 171
 *   +0x0434 -> line 170
 *   +0x0438 -> line 172
 *   +0x0440 -> line 169
 *   +0x0444 -> line 172
 *   +0x0448 -> line 174
 *   +0x044c -> line 173
 *   +0x0450 -> line 175
 *   +0x0458 -> line 176
 *   +0x0498 -> line 177
 *   +0x04b0 -> line 178
 *   +0x04ec -> line 180
 *   +0x0504 -> line 184
 *   +0x0518 -> line 188
 *   +0x0520 -> line 190
 *   +0x053c -> line 192
 *   +0x0564 -> line 193
 *   +0x0570 -> line 194
 *   +0x0584 -> line 198
 *   +0x05ac -> line 201
 *   +0x05f4 -> line 205
 *   +0x060c -> line 206
 *   +0x0618 -> line 207
 *   +0x0638 -> line 211
 *   +0x063c -> line 212
 *   +0x0640 -> line 211
 *   +0x0650 -> line 212
 *   +0x0708 -> line 225
 *   +0x0724 -> line 226
 *   +0x0730 -> line 229
 *   +0x0738 -> line 230
 *   +0x0740 -> line 231
 *   +0x0748 -> line 234
 *   +0x0750 -> line 237
 *   +0x075c -> line 238
 *   +0x0768 -> line 239
 *   +0x0770 -> line 240
 *   +0x0774 -> line 241
 *   +0x0778 -> line 240
 *   +0x077c -> line 242
 *   +0x0794 -> line 243
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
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
