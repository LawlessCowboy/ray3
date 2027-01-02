/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\MultiDRV\Src\TexArray.c */

#include <stddef.h>
#include "r3/GLI.h"

int gs_lNumberOfTextureToCreate;
unsigned int GLI_g_ulNumberOfLoadedTexture;
int *gs_aDEFTableOfTextureMemoryChannels;
GLI_tdstTexture_ **gs_aDEFTableOfTextureAlreadyRead;
unsigned int GLI_gsCurrentMemoryChannel;

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void GLI_TEX_vSignalCurrentMemoryChannel(unsigned char ucCurrentChannel);
void GLI_vUnCompressExistantTexture(void);
int GLI_lGetBigestSizeOfTexture(void);
void GLI_fn_vUnallocAllTextures(void);

void GLI_fn_vUnallocTextureInChannel(unsigned char _ucChannel)
{
    int lTextureCounter;

    for (lTextureCounter = 0; lTextureCounter < 400; lTextureCounter++)
    {
        if (gs_aDEFTableOfTextureMemoryChannels[lTextureCounter] == _ucChannel)
        {
            gs_aDEFTableOfTextureMemoryChannels[lTextureCounter] = 0xC0DE0005;
            gs_aDEFTableOfTextureAlreadyRead[lTextureCounter] = 0;
        }
    }
}

void GLI_fn_vUnallocAllTextures(void)
{
    int lTextureCounter;

    for (lTextureCounter = 0; lTextureCounter < 400; lTextureCounter++)
    {
        gs_aDEFTableOfTextureMemoryChannels[lTextureCounter] = 0xC0DE0005;
        gs_aDEFTableOfTextureAlreadyRead[lTextureCounter] = NULL;
    }
}

int GLI_lGetBigestSizeOfTexture(void)
{
    return 0x40400;
}

void GLI_vUnCompressExistantTexture(void)
{
    int lTextureCounter;
    int lTextureOffset;

    lTextureCounter = 0;
    lTextureOffset = 0;
    do {
        if (*((int *)((char *)gs_aDEFTableOfTextureMemoryChannels + lTextureOffset)) != 0xC0DE0005) {
            if (*((GLI_tdstTexture_ **)((char *)gs_aDEFTableOfTextureAlreadyRead + lTextureOffset)) != NULL) {
                (*((GLI_tdstTexture_ **)((char *)gs_aDEFTableOfTextureAlreadyRead + lTextureOffset)))->lHeight = (*((GLI_tdstTexture_ **)((char *)gs_aDEFTableOfTextureAlreadyRead + lTextureOffset)))->lRealHeight;
                (*((GLI_tdstTexture_ **)((char *)gs_aDEFTableOfTextureAlreadyRead + lTextureOffset)))->lWidth = (*((GLI_tdstTexture_ **)((char *)gs_aDEFTableOfTextureAlreadyRead + lTextureOffset)))->lRealWidth;
                (*((GLI_tdstTexture_ **)((char *)gs_aDEFTableOfTextureAlreadyRead + lTextureOffset)))->lCompressionCounter = 0;
            }
        }
        lTextureCounter++;
        lTextureOffset += 4;
    } while (lTextureCounter < 0x190);
}
