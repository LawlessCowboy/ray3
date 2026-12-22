/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ino\joystick.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct anon_0 anon_0;
typedef struct stDevice stDevice;

struct anon_0 {
    unsigned char m_ucStatus; /* +0x0 */
};

struct stDevice {
    unsigned short m_uwType; /* +0x0 */
    short m_wPort; /* +0x2 */
    int m_p_stCaps; /* +0x4 */
    anon_0* m_p_stState; /* +0x8 */
    anon_0* m_p_stLastState; /* +0xc */
    short (*m_pfnRead)(stDevice*); /* +0x10 */
};

typedef struct IPT_tdstJoystickState_ IPT_tdstJoystickState_;
struct IPT_tdstJoystickState_ {
    short sStatus;
    short sDirections;
    unsigned int ulButtons;
};

extern unsigned char INO_gs_ucINOInitOK;
extern int INO_gs_a_tdhDevice[2];
extern short INOPS2_fn_wInit(void);

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
short INO_fn_wInit(void);
unsigned int INO_fn_ulJoyPreviousButtons(stDevice* _hDev);

unsigned int INO_fn_ulJoyPreviousButtons(stDevice* _hDev)
{
    return ((IPT_tdstJoystickState_*)_hDev->m_p_stLastState)->ulButtons;
}
