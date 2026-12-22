/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\TXT\TxtLoad.c */

#include <stddef.h>

void fn_vInitFont(void);

void TXT_fn_vLoadInit(void)
{
    fn_vInitFont();
}

unsigned int fn_ulTimerTickPerSecond(void)
{
    return 0x11940000;
}
