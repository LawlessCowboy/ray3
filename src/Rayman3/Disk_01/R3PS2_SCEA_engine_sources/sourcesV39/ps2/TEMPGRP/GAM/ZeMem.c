/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\ZeMem.c */

#include "r3/SECT.h"
#include "r3/SAI.h"
#include "r3/CINE.h"
#include "r3/HIE.h"
#include <stddef.h>

typedef struct COL_tdstCollideObject_ COL_tdstCollideObject_;


unsigned char CS_fn_eGetPrivilegedActivationZone(unsigned char _ucZoneType, tdstCollSet_* _hCollSet, short _wIndex);
tdstZdxList_* CS_fn_hGetZdxList(unsigned char ucZoneType, HIE_tdstSuperObject_* hSuperObj);
tdstZoneSetList_* fn_hGetCurrentZoneSetOfType(unsigned char _ucZoneType, tdstCollSet_* _hCollSet);

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
COL_tdstCollideObject_* fn_hIsThisZoneActive(HIE_tdstSuperObject_* _hCharacter, unsigned char _ucZoneType, unsigned char _ucZoneNumber);
void fn_vFreeTransitionAllocatedMemory(void);

void PLD_fn_vUnLoadTransition(void);
void fn_vSetLevelHasTransitionMemory(unsigned char _ucLevelHasTransitionMemory);
void HMU_fn_vSetMemoriesInFixMode(void);

unsigned char HMU_fn_ucGetLevelNormalMemoryBlock(void);
void GLI_TEX_vKillMemoryChannel(unsigned char ucCurrentChannel);
void PLD_fn_vUnLoadLevel(void);

void fn_vFreeLevelAllowedMemory(void)
{
    GLI_TEX_vKillMemoryChannel(HMU_fn_ucGetLevelNormalMemoryBlock());
    PLD_fn_vUnLoadLevel();
    HMU_fn_vSetMemoriesInFixMode();
}

void fn_vFreeTransitionAllocatedMemory(void)
{
    PLD_fn_vUnLoadTransition();
    fn_vSetLevelHasTransitionMemory(0);
    HMU_fn_vSetMemoriesInFixMode();
}
