/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\tempgrp\SND_R3\src\sndswitch.cpp */
/* Language: C++ */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>
#include "r3/ENG.h"

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct _SND_tdstBlockEvent _SND_tdstBlockEvent;
typedef int anon_0;

anon_0 __vt__12CSwitchNotif;

unsigned char fn_bGetVolumeLineModifierString(int s32_ModifierId, char* pch_Buffer, int s32_Size);
unsigned char fn_bCreateVolumeModifier(const char* pch_Buffer, float f32x_Volume);

extern "C" int SND_fn_s32AddVolumeLineSound(void)
{
    static int s32_LineId = 0;
    int s32_Answer;
    char ch_Buffer[256];

    s32_Answer = -1;
    if (fn_bGetVolumeLineModifierString(s32_LineId, ch_Buffer, 256))
    {
        if (fn_bCreateVolumeModifier(ch_Buffer, 0.0f))
        {
            s32_Answer = s32_LineId++;
        }
    }
    return s32_Answer;
}
