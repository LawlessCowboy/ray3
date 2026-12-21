/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\MultiDRV\Src\Texture.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>
#include "r3/GLI.h"

/* These debug symbols are 32-bit pointers to the channel tables, not the
 * table storage itself.  The original TU received their declarations from
 * its platform headers; retain the ELF symbol size (4 bytes) here. */
extern int *gs_aDEFTableOfTextureMemoryChannels;
extern int *gs_aDEFTableOfTextureAlreadyRead;

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void GLI_fn_vUnallocTextureInChannel(unsigned char _ucChannel);
void TEX_fn_vSetTextureCaps(GLI_tdstTexture_* p_stTexture, int _lTextureCaps);
int TEX_fn_lGetTextureCaps(GLI_tdstTexture_* p_stTexture);
int TEX_fn_lGetTextureRealWidth(GLI_tdstTexture_* p_stTexture);
int TEX_fn_lGetTextureRealHeight(GLI_tdstTexture_* p_stTexture);

/* addr: 0x002ab360  size: 16 bytes */
void TEX_vSetTextureQualityLevel(GLI_tdstTexture_* p_stTexture, char ucTextQuality)
{
    *(int *)((char *)p_stTexture + 4) = ucTextQuality;
}

int TEX_fn_lGetTextureRealHeight(GLI_tdstTexture_* p_stTexture)
{
    return p_stTexture->lRealHeight;
}

int TEX_fn_lGetTextureRealWidth(GLI_tdstTexture_* p_stTexture)
{
    return p_stTexture->lRealWidth;
}

int TEX_fn_lGetTextureCaps(GLI_tdstTexture_* p_stTexture)
{
    return p_stTexture->lTextureCaps;
}

void TEX_fn_vSetTextureCaps(GLI_tdstTexture_* p_stTexture, int _lTextureCaps)
{
    p_stTexture->lTextureCaps = _lTextureCaps;
}
