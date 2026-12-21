/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\GameMenu2D\SoundMenu2D.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct _SND_tdstBlockEvent _SND_tdstBlockEvent;
typedef union _SND_tduRefEvt _SND_tduRefEvt;

union _SND_tduRefEvt {
    unsigned int Id; /* +0x0 */
    _SND_tdstBlockEvent* pstPtr; /* +0x0 */
};

unsigned int g_uiInitialised;
unsigned int g_aSoundEventID[11] = {
    0x0064000F, 0x0064000E, 0x00640010, 0x0064000D, 0x00640011,
    0x00550000, 0x00550000, 0x00550000, 0xFFFFFFFF, 0xFFFFFFFF,
    0x0064000A
};
int g_aSoundEvent[11] = { 0 };
extern int g_lSoundObjectTypeMenu;
extern int g_lSoundObjectTypeAnim;
extern int g_lSoundObjectTypeMusic;
extern int g_lSoundObjectTypeVoice;
extern int g_lSoundVolumeLineMenu;
extern int g_lSoundVolumeLineAmbiance;
extern int g_lSoundVolumeLineSound;
extern int g_lSoundVolumeLineMusic;
extern int g_lSoundVolumeLineVoices;

void SND_fn_vSetStereoSound(int bStereo);
void SND_fn_vSetVolumeLineSound(int s32_LineId, int s32_VolValue);
int SND_fn_s32SendRequestSound(int s32_ObjectId, int s32_ChannelId, int s32_TypeId, _SND_tduRefEvt u_RefEvt, int s32_Prio, void (*pfn_Proc)(int));
void SND_fn_vResumeSound(void);

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
int M2D_fn_iNbTexturesNeededForMenu(void);
void fn_vSetStereoGameMenu2D(unsigned int uiSet);
void fn_vUpdateVolumeLineGameMenu2D(unsigned int uiLine, unsigned int uiValue, unsigned int uiMax);
void fn_vPlaySoundInGameMenu2D(unsigned int uiGameMenuSoundID);
void fn_vDeinitSoundInGameMenu2D(unsigned int uiResume);

void fn_vDeinitSoundInGameMenu2D(unsigned int uiResume)
{
    if (g_aSoundEvent[1]) { _SND_tduRefEvt u_RefEvt; u_RefEvt.pstPtr = (_SND_tdstBlockEvent*)g_aSoundEvent[1]; SND_fn_s32SendRequestSound(-1, -1, g_lSoundObjectTypeMenu, u_RefEvt, 0, 0); }
    if (g_aSoundEvent[9]) { _SND_tduRefEvt u_RefEvt; u_RefEvt.pstPtr = (_SND_tdstBlockEvent*)g_aSoundEvent[9]; SND_fn_s32SendRequestSound(-1, -1, g_lSoundObjectTypeMenu, u_RefEvt, 0, 0); }

    if (uiResume == 1)
        SND_fn_vResumeSound();
}

void fn_vPlaySoundInGameMenu2D(unsigned int uiGameMenuSoundID)
{
    int uiTypeId;
    _SND_tduRefEvt u_RefEvt;

    if (uiGameMenuSoundID < 11 && g_aSoundEvent[uiGameMenuSoundID])
    {
        switch (uiGameMenuSoundID)
        {
        case 5:
            uiTypeId = g_lSoundObjectTypeVoice;
            break;
        case 6:
            uiTypeId = g_lSoundObjectTypeMusic;
            break;
        case 7:
            uiTypeId = g_lSoundObjectTypeAnim;
            break;
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        default:
            uiTypeId = g_lSoundObjectTypeMenu;
            break;
        }

        u_RefEvt.pstPtr = (_SND_tdstBlockEvent*)g_aSoundEvent[uiGameMenuSoundID];
        SND_fn_s32SendRequestSound(-1, -1, uiTypeId, u_RefEvt, 0, 0);
    }
}

void fn_vUpdateVolumeLineGameMenu2D(unsigned int uiLine, unsigned int uiValue, unsigned int uiMax)
{
    unsigned int uiSoundID;
    int uiLineId;
    unsigned int uiVolume;
    int uiTypeId;
    _SND_tduRefEvt u_RefEvt;

    switch (uiLine)
    {
    case 2:
        uiLineId = g_lSoundVolumeLineVoices;
        uiSoundID = 5;
        break;
    case 0:
        uiLineId = g_lSoundVolumeLineMusic;
        uiSoundID = 6;
        break;
    case 1:
    default:
        uiLineId = g_lSoundVolumeLineSound;
        uiSoundID = 7;
        break;
    }

    uiVolume = (uiValue == uiMax) ? 127 : ((uiValue * 127) / uiMax); SND_fn_vSetVolumeLineSound(uiLineId, uiVolume);

    if (uiLine == 1)
    {
        SND_fn_vSetVolumeLineSound(g_lSoundVolumeLineAmbiance, uiVolume);
        SND_fn_vSetVolumeLineSound(g_lSoundVolumeLineMenu, uiVolume);
    }

    if (uiSoundID < 11 && g_aSoundEvent[uiSoundID]) { switch (uiSoundID) { case 5: uiTypeId = g_lSoundObjectTypeVoice; break; case 6: uiTypeId = g_lSoundObjectTypeMusic; break; case 7: uiTypeId = g_lSoundObjectTypeAnim; break; case 0: case 1: case 2: case 3: case 4: default: uiTypeId = g_lSoundObjectTypeMenu; break; } u_RefEvt.pstPtr = (_SND_tdstBlockEvent*)g_aSoundEvent[uiSoundID]; SND_fn_s32SendRequestSound(-1, -1, uiTypeId, u_RefEvt, 0, 0); }
}

void fn_vSetStereoGameMenu2D(unsigned int uiSet)
{
    if (uiSet == 1) {
        uiSet = 1;
    } else {
        uiSet = 0;
    }
    SND_fn_vSetStereoSound(uiSet);
}

int M2D_fn_iNbTexturesNeededForMenu(void)
{
    return 30;
}
