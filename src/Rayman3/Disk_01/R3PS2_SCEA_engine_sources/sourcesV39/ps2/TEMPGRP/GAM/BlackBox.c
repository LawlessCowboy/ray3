/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\BlackBox.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>

/* SAV2 list as in GamSave2.c; the header is not used here. */
typedef struct SAV2_tdstList_ {
    unsigned char a_ucListHeader[0xb4]; /* +0x0: SAV2_tdstHeader_ stListHeader */
    struct {
        void* hFirstElementDyn; /* +0xb4 */
        void* hLastElementDyn; /* +0xb8 */
        int lNumberOfElementsDyn; /* +0xbc */
    } SAV2_ListAnchor;
} SAV2_tdstList_;

extern unsigned char g_ucSAV2ModuleId;
extern unsigned char SAV2_g_ulSizeByType[7];
extern SAV2_tdstList_ SAV2_g_stList;
extern int g_a_p_stMmgModuleBlocksInfo[255];
unsigned char Erm_fn_ucInitErrMsg(void);
void Mmg_fn_v_InitMmg(unsigned char ucModuleId, unsigned char ucMaxBlocksNb, unsigned int ulMaxNbOfMalloc);
void Mmg_fn_cCheckAlignmentValidity(void);
void Mmg_fn_vInitSpecificBlock(unsigned char _ucBlockId, unsigned char _ucModuleId, int _p_stMyBlocksInfo, unsigned int _ulSize, unsigned int _ulMaxNbOfMalloc, unsigned char _ucAlignment, unsigned char _ucMode);

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void SAV2_fn_vFirstInit(void);
void fn_vBbFrameManagement(void);
int fn_bBbStopMonitoring(void);
int fn_bBbStartMonitoring(void);
short fn_wBbDeclareVariable2Monitor(void);

/* addr: 0x0028d140  size: 8 bytes */
void fn_vBbInit(void)
{
}

short fn_wBbDeclareVariable2Monitor(void)
{
    return -1;
}

int fn_bBbStartMonitoring(void)
{
    return 0;
}

int fn_bBbStopMonitoring(void)
{
    return 0;
}

void fn_vBbFrameManagement(void)
{
}
