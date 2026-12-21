/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\Drivers\PS2GL\Src\Domat_PS2GL.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>
#include "r3/GLI.h"

static int bIsWriteEnable = 1;
static short xSaveFogIsOn;
static unsigned char ucSaveCyclingMode[2] = { 0xff, 0xff };
static unsigned char ucSaveFunction = 0xff;
static unsigned int gs_ulDepthBufferTestEnabled;
int p_stLightMapTexture;
int g_lNumberOfBlackTriangles;

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void GLI_DRV_xClearViewingList(void);
int GLI_DRV_bEndScene(void);
int GLI_DRV_bBeginScene(void);
void GLI_fn_vInitRenderParameters(void);
void GLI_DRV_vAddBlackPolygon(void);

/* addr: 0x002a50f0  size: 8 bytes */
void GLI_DRV_vNoBlackPolygon(void)
{
    g_lNumberOfBlackTriangles = 0;
}

void GLI_DRV_vAddBlackPolygon(void)
{
}

void GLI_fn_vInitRenderParameters(void)
{
    xSaveFogIsOn = 0;
    bIsWriteEnable = 1;

    ucSaveCyclingMode[1] = 0xff;
    ucSaveCyclingMode[0] = 0xff;
    ucSaveFunction = 0xff;
}

int GLI_DRV_bBeginScene(void)
{
    return 1;
}

int GLI_DRV_bEndScene(void)
{
    return 1;
}
