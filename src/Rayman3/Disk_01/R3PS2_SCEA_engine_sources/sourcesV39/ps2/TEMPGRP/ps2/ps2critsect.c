/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\ps2\ps2critsect.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>
#include "r3/ENG.h"

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
int channel_debug_printf(int a0, int a1, ...);
void PS2_fn_vLeaveCriticalSection(_stCriticalSection* p_stCS);
void PS2_fn_vEnterCriticalSection(_stCriticalSection* p_stCS);

/* The target writes COP0 register 24 (mtc0 toto, $24); C cannot express it.
 * Spelled with the R5900 alias mtbpc, MWCC schedules it like an ordinary
 * instruction, so it fills the delay slot of the first path's branch and
 * gets its hazard nop on the last path, as in retail. */

extern int CreateSema(SemaParam* param);

/* addr: 0x00318ea0  size: 68 bytes */
void PS2_fn_vCreateCriticalSection(_stCriticalSection* p_stCS)
{
    SemaParam S;
    S.initCount = 1;
    S.maxCount = 1;
    p_stCS->Sid = CreateSema(&S);
    p_stCS->OwnerThreadId = -1;
    p_stCS->ReentrancyCount = 0;
}

void PS2_fn_vEnterCriticalSection(_stCriticalSection* p_stCS)
{
    int r;
    int MyThreadId;
    int toto;

    toto = 0;
    MyThreadId = GetThreadId();
    r = p_stCS->Sid;
    if (PollSema(r) == r)
    {
        p_stCS->ReentrancyCount = 0;
        p_stCS->OwnerThreadId = MyThreadId;
        asm { mtbpc toto }
    }
    else if (MyThreadId == p_stCS->OwnerThreadId)
    {
        p_stCS->ReentrancyCount++;
    }
    else
    {
        WaitSema(p_stCS->Sid);
        p_stCS->ReentrancyCount = 0;
        p_stCS->OwnerThreadId = MyThreadId;
        asm { mtbpc toto }
    }
}

void PS2_fn_vLeaveCriticalSection(_stCriticalSection* p_stCS)
{
    if (p_stCS->ReentrancyCount-- == 0)
    {
        p_stCS->OwnerThreadId = -1;
        SignalSema(p_stCS->Sid);
    }
}
