/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\MEC\hidcard.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>
extern void* memset(void*, int, unsigned int);

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct DNM_stReport DNM_stReport;

DNM_stReport* DNM_p_stReportDefaultInit(DNM_stReport* _p_stReport)
{
    memset(_p_stReport, 0, 0x16C);
    return _p_stReport;
}
