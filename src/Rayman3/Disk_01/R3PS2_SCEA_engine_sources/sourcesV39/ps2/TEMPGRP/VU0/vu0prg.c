/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\VU0\vu0prg.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>

extern unsigned int VU0_gs_LastMPRGLoaded __attribute__((section(".data")));
static unsigned int gs_uiPRGADRESS[2];
int VU0_g_keepit1 __attribute__((section(".data")));
extern unsigned int CollideVu0Microcode[];
extern unsigned int PlayAnimMPG[];

#pragma optimization_level 1

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void VU0_fn_vLoadPrgCollision(void);
void VU0_fn_vLoadPrgPlayAnim(void);
void VU0_fn_vWaitEndLoadVU0(void);

#pragma optimization_level reset

#pragma push
#pragma optimization_level 0

#pragma pop

#pragma optimization_level 1
#pragma optimization_level 0
void VU0_fn_vWaitEndLoadVU0(void)
{
    int Reg;
    int i;

    /* No code: the self-assignment raises i's reference count, which
     * puts i in s0 and Reg in s1 under the level-0 allocator. */
    i = i;
    if (*(volatile unsigned int*)0x10008000 & 0x100)
    {
        Reg = VU0_g_keepit1;
        do
        {
            i = (Reg + 50) & 7; while (i > (Reg & 7))
            {
                Reg += i & 7;
                i--; }
        } while (*(volatile unsigned int*)0x10008000 & 0x100);
        VU0_g_keepit1 = Reg;
    }
}
#pragma optimization_level reset

void VU0_fn_vLoadPrgPlayAnim(void)
{
    if (VU0_gs_LastMPRGLoaded != (unsigned int)&PlayAnimMPG) {
        VU0_gs_LastMPRGLoaded = (unsigned int)&PlayAnimMPG;
        *(volatile unsigned int*)0x10008020 = 0;
        *(volatile unsigned int*)0x10008030 = (unsigned int)&PlayAnimMPG;
        *(volatile unsigned int*)0x1000E010 = 1;
        *(volatile unsigned int*)0x10008000 = 0x145;
    }
}

void VU0_fn_vLoadPrgCollision(void)
{
    if (VU0_gs_LastMPRGLoaded != (unsigned int)&CollideVu0Microcode) {
        VU0_gs_LastMPRGLoaded = (unsigned int)&CollideVu0Microcode;
        *(volatile unsigned int*)0x10008020 = 0;
        *(volatile unsigned int*)0x10008030 =
            (unsigned int)&CollideVu0Microcode;
        *(volatile unsigned int*)0x1000E010 = 1;
        *(volatile unsigned int*)0x10008000 = 0x145;
    }
}
