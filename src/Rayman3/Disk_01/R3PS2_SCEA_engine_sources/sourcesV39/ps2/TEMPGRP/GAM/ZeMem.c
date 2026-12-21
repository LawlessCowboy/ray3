/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\ZeMem.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>
#include "r3/LST2.h"

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct COL_tdstCollideObject_ COL_tdstCollideObject_;
typedef struct HIE_tdstSuperObject_ HIE_tdstSuperObject_;
typedef struct tdstZdxIndexList_ tdstZdxIndexList_;
typedef struct tdstZdxList_ tdstZdxList_;

typedef struct tdstCollSet_ tdstCollSet_;
typedef struct tdstEngineObject_ tdstEngineObject_;
typedef struct tdstCollideZdxList_ tdstCollideZdxList_;
typedef struct tdstZoneSetList_ tdstZoneSetList_;
typedef union HIE_tduLinkedObject_ HIE_tduLinkedObject_;

struct tdstEngineObject_ {
    void* h_3dData; /* +0x0 */
    void* h_StandardGame; /* +0x4 */
    void* h_Dynam; /* +0x8 */
    void* h_Brain; /* +0xc */
    void* h_Cineinfo; /* +0x10 */
    tdstCollSet_* h_CollSet; /* +0x14 */
};

union HIE_tduLinkedObject_ {
    HIE_tdstSuperObject_* p_stSuperObject; /* +0x0 */
    tdstEngineObject_* p_stCharacter; /* +0x0 */
};

struct HIE_tdstSuperObject_ {
    unsigned int ulTypeOfLinkedObject; /* +0x0 */
    HIE_tduLinkedObject_ hLinkedObject; /* +0x4 */
};

struct tdstCollideZdxList_ {
    COL_tdstCollideObject_* hGeoObj; /* +0x0 */
};

struct tdstZdxList_ {
    LST2_tdstAnchorToZDX_tdxHandleToGeoZdxListOpt hGeoZdxList; /* +0x0 */
    unsigned short uwNumberOfZdx; /* +0x8 */
};

struct tdstZdxIndexList_ {
    unsigned short uwZdxIndex; /* +0x0 */
};

struct tdstZoneSetList_ {
    LST2_tdstAnchorToZDX_tdxHandleToZdxIndexListOpt hZdxIndexList; /* +0x0 */
};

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

/* addr: 0x0026d040  size: 52 bytes */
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
