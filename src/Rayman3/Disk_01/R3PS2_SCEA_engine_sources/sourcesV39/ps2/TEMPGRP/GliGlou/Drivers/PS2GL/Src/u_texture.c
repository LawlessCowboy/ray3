/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\Drivers\PS2GL\Src\u_texture.c */

#include <stddef.h>
#include "r3/COL.h"
#include "r3/DNM.h"
#include "r3/GMT.h"
#include "r3/HIE.h"
#include "r3/IPT.h"
#include "r3/MOR.h"
#include "r3/WP.h"

typedef struct GEO_tdstElementIndexedTriangles_ GEO_tdstElementIndexedTriangles_;
typedef struct S_TXR_Header_ S_TXR_Header_;

struct S_TXR_Header_ {
    unsigned int VersionID; /* +0x0 */
    unsigned int Flags; /* +0x4 */
    unsigned int SizeX; /* +0x8 */
    unsigned int SizeY; /* +0xc */
};

struct GEO_tdstElementIndexedTriangles_ {
    void* p_stFields[8]; /* +0x0 .. +0x1f */
    unsigned short* pusIndexTable; /* +0x20 */
};

extern int gs_keepit;
extern void SyncDCache(void*, void*);
extern void InvalidDCache(void*, void*);

int TBF_g_CurrentFile = -1;
int printf(const char* format, ...);
int TBF_g_CurrentFileBuffer;
int TBF_g_CurrentFileSize;
int TBF_g_CurrentFileAllocation;
int TBF_g_UseTBFWriteCache = 1;
extern int sceWrite(int, void*, int);
extern int sceClose(int);
extern void* memcpy(void*, const void*, size_t);
extern void free(void*);
extern void TBF_ChangeCacheSize(int);
extern int GetTotalSizeWithMipMaps(int);

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void GLI_vUpdateCharacterVAReal(float (*pDestPV)[4], GEO_tdstElementIndexedTriangles_* p_stEIT, MTH3D_tdstVector_* p_stPoints, unsigned int NbPoints, unsigned int NbDestPoints);
void* TBF_pReadLevelTRSBloc(char* LevelName);
void* TBF_pReadLevel(char* LevelName);
void* TBF_pReadFix(void);
void TBF_vCreateEmptyTexture(void);
void TBF_vWriteTexture(void* pTextureData, unsigned int SizeX, unsigned int SizeY, unsigned int Flags);
void TBF_vClose(void);
void TBF_vCreateLevelTRSBloc(void);
void TBF_vCreateLevel(void);
void TBF_vCreateFix(void);

typedef void* (*transition_allocator_t)(unsigned int);
extern int sprintf(char* s, const char* format, ...);
extern char* PLD_szPrependGamedataName(char*);
extern int CD_OpenFileWithNameConversion(char*);
extern unsigned int CD_Length(int FileHandle);
extern unsigned int CD_Seek(int FileHandle, int Position, int WhereFrom);
extern int CD_Read(int FileHandle, char* Buffer, int Size);
extern void CD_Close(int FileHandle);
extern void* fn_pvMallocInBinaryPreservingTheCurrentMode(unsigned int size);
extern void LS_FinallyIThinkIOnlyHaveThisSizeLeftToLoad(int SizeLeft);
extern transition_allocator_t fn_pfnCurrentTransitionAllocator(void);

void TBF_vCreateFix(void)
{

    printf("\n\nOULA !! MasterPS2 mode, and no Fix Big texture file !!\n\n");
    TBF_g_CurrentFile = -1;

}

void TBF_vCreateLevel(void)
{

    printf("\n\nOULA !! MasterPS2 mode, and no Fix Big texture file !!\n\n");
    TBF_g_CurrentFile = -1;

}

void TBF_vCreateLevelTRSBloc(void)
{

    printf("\n\nOULA !! MasterPS2 mode, and no Fix Big texture file !!\n\n");
    TBF_g_CurrentFile = -1;

}

void TBF_vClose(void) {
    int Result; Result = -1; if (TBF_g_CurrentFile >= 0) {
        if (TBF_g_CurrentFile >= 0) {
            if (TBF_g_UseTBFWriteCache != 0 && TBF_g_CurrentFileBuffer != 0) {
                sceWrite(TBF_g_CurrentFile, (void*)TBF_g_CurrentFileBuffer, TBF_g_CurrentFileSize);
                free((void*)TBF_g_CurrentFileBuffer);
                TBF_g_CurrentFileBuffer = 0;
                TBF_g_CurrentFileAllocation = 0;
                TBF_g_CurrentFileSize = 0;
            }
        }
        sceClose(TBF_g_CurrentFile);
        Result = -1; } TBF_g_CurrentFile = Result;
}

void TBF_vWriteTexture(void* pTextureData, unsigned int SizeX, unsigned int SizeY, unsigned int Flags)
{
    S_TXR_Header_ Header;
    int iPaletteSize;
    int iDataSize;
    if (TBF_g_CurrentFile < 0)
        return;
    switch (Flags & 0xF) {
    case 1:
        iPaletteSize = 0x40;
        iDataSize = (SizeX * SizeY) >> 1;
        break;
    case 2:
        iDataSize = SizeX * SizeY;
        iPaletteSize = 0x400;
        if (Flags & 0x1000) {
            iDataSize = GetTotalSizeWithMipMaps(iDataSize);
        }
        break;
    case 3:
        iPaletteSize = 0;
        iDataSize = (SizeX * SizeY) * 2;
        break;
    case 4:
        iPaletteSize = 0;
        iDataSize = (SizeX * SizeY) * 4;
        break;
    }
    Header.VersionID = 0x0AB9FC72;
    Header.Flags = Flags;
    Header.SizeX = SizeX;
    Header.SizeY = SizeY;
    if (TBF_g_UseTBFWriteCache != 0) {
        TBF_ChangeCacheSize(0x10);
    }
    if (TBF_g_UseTBFWriteCache != 0) {
        memcpy((char*)TBF_g_CurrentFileBuffer + TBF_g_CurrentFileSize, &Header, 0x10);
        TBF_g_CurrentFileSize += 0x10;
    } else {
        sceWrite(TBF_g_CurrentFile, &Header, 0x10);
    }
    iDataSize += iPaletteSize;
    if (TBF_g_UseTBFWriteCache != 0) {
        TBF_ChangeCacheSize(iDataSize);
    }
    if (TBF_g_UseTBFWriteCache != 0) {
        memcpy((char*)TBF_g_CurrentFileBuffer + TBF_g_CurrentFileSize, pTextureData, iDataSize);
        TBF_g_CurrentFileSize += iDataSize;
    } else {
        sceWrite(TBF_g_CurrentFile, pTextureData, iDataSize);
    }
}

void TBF_vCreateEmptyTexture(void)
{
    S_TXR_Header_ Header;
    if (TBF_g_CurrentFile >= 0) {
        Header.VersionID = 0x0AB9FC72;
        Header.Flags = 0;
        Header.SizeX = 0;
        Header.SizeY = 0;
        if (TBF_g_UseTBFWriteCache != 0) {
            TBF_ChangeCacheSize(0x10);
        }
        if (TBF_g_UseTBFWriteCache != 0) {
            memcpy((char*)TBF_g_CurrentFileBuffer + TBF_g_CurrentFileSize, &Header, 0x10);
            TBF_g_CurrentFileSize += 0x10;
        } else {
            sceWrite(TBF_g_CurrentFile, &Header, 0x10);
        }
    }
}

void* TBF_pReadFix(void)
{
    int TBF_File;
    unsigned int Length;
    char* Buffer;

    printf("Reading FIX textures...\n");

    TBF_File = CD_OpenFileWithNameConversion(PLD_szPrependGamedataName("FIX.TBF"));
    if (TBF_File < 0)
        return NULL;

    Length = CD_Length(TBF_File);
    CD_Seek(TBF_File, 0, 0);

    Buffer = fn_pvMallocInBinaryPreservingTheCurrentMode(Length + 127);

    CD_Read(TBF_File, Buffer, Length);

    CD_Close(TBF_File);

    printf("Done reading FIX textures !\n");

    return Buffer;
}

void* TBF_pReadLevel(char* LevelName)
{
    char FileName[1024];
    int TBF_File;
    unsigned int Length;
    char* Buffer;

    printf("Reading Level textures ....\n");

    sprintf(FileName, "%s\\%s.TBF", LevelName, LevelName);

    Buffer = PLD_szPrependGamedataName(FileName);
    TBF_File = CD_OpenFileWithNameConversion(Buffer);
    if (TBF_File < 0)
        return NULL;

    Length = CD_Length(TBF_File);
    CD_Seek(TBF_File, 0, 0);

    Buffer = fn_pvMallocInBinaryPreservingTheCurrentMode(Length + 127);

    LS_FinallyIThinkIOnlyHaveThisSizeLeftToLoad(Length);
    CD_Read(TBF_File, Buffer, Length);

    CD_Close(TBF_File);

    printf("Done reading Level textures !\n");

    return Buffer;
}

void* TBF_pReadLevelTRSBloc(char* LevelName)
{
    char FileName[1024];
    int TBF_File;
    unsigned int Length;
    char* Buffer;

    printf("Reading Level textures ....\n");

    sprintf(FileName, "%s\\transit.TBF", LevelName);

    TBF_File = CD_OpenFileWithNameConversion(PLD_szPrependGamedataName(FileName));
    if (TBF_File < 0)
        return NULL;

    Length = CD_Length(TBF_File);
    CD_Seek(TBF_File, 0, 0);

    Buffer = fn_pfnCurrentTransitionAllocator()(Length + 127);

    if (Length)
        CD_Read(TBF_File, Buffer, Length);

    CD_Close(TBF_File);

    printf("Done reading Level textures !\n");

    return Buffer;
}

/* The index loop of GLI_vUpdateCharacterVAReal is a hand-written asm block (one
 * line-map entry per instruction, 'add' not 'addu').  'asm volatile' turns the
 * IR optimiser off for the function, which gives retail's unrotated loops. */
#define GLI_M_WAIT_DMA(chcr) { int j = 0; int i; while (*(volatile unsigned int*)(chcr) & 0x100) { for (i = 0; i < 100; i++) { j += i; j &= 0x746; } } gs_keepit += j; }
#define GLI_M_DMA_TO_SPR(src, dst, nb) { *(volatile unsigned int*)0x1000D410 = (unsigned int)(src) & 0x0FFFFFF0; *(volatile unsigned int*)0x1000D480 = (unsigned int)(dst) & 0x3FF0; *(volatile unsigned int*)0x1000D420 = ((int)((nb) * sizeof(MTH3D_tdstVector_)) + 15) >> 4; *(volatile unsigned int*)0x1000D400 = 0x100; }

static inline void GLI_vSyncAround(float (*p)[4]) { float (*q)[4] = p; SyncDCache(q - 1, q + 1); }

void GLI_vUpdateCharacterVAReal(float (*pDestPV)[4], GEO_tdstElementIndexedTriangles_* p_stEIT, MTH3D_tdstVector_* p_stPoints, unsigned int NbPoints, unsigned int NbDestPoints)
{
    float* pV;
    unsigned short* pusIndex;
    unsigned int CurrentBuffer = 0;
    unsigned int RemainingNbPointsNext;
    unsigned int RemainingNbPoints;
    unsigned int NbPointsToProcess;
    char* pSprDest;
    unsigned int NbPointsToTransfert;
    char* pSprWork;
    unsigned int NbPointsToProcessNext;
    unsigned int* p;
    unsigned short* pusTable;

    *(volatile unsigned int*)0x1000E000 |= 2;

    GLI_M_WAIT_DMA(0x1000D400);
    GLI_M_WAIT_DMA(0x1000D000);

    SyncDCache(p_stPoints - 8, p_stPoints + NbPoints + 8);
    InvalidDCache(p_stPoints - 8, p_stPoints + NbPoints + 8);
    GLI_vSyncAround(pDestPV);
    GLI_vSyncAround(pDestPV + NbDestPoints);
    InvalidDCache(pDestPV - 1, pDestPV + NbDestPoints + 1);

    pusTable = p_stEIT->pusIndexTable;
    if (pusTable == NULL)
    {
        printf("Ouch no index table!\n");
        return;
    }

    pusIndex = pusTable + 2;
    pV = (float*)((unsigned int)pDestPV | 0x30000000);

    p = (unsigned int*)0x70000000;
    p[0] = 0xFFFFFFFF;
    p[1] = 0xFFFFFFFF;
    p[2] = 0xFFFFFFFF;
    p[3] = 0;

    p[4] = 0;
    p[5] = 0;
    p[6] = 0;
    p[7] = 0x3F800000;

    p[8] = 0;
    p[9] = 0;
    p[10] = 0;
    p[11] = 0x8000;

    RemainingNbPointsNext = NbPoints;
    pSprDest = (char*)0x70000200 + (CurrentBuffer << 13);
    if (RemainingNbPointsNext < 60)
        NbPointsToProcessNext = RemainingNbPointsNext;
    else
        NbPointsToProcessNext = 60;
    RemainingNbPointsNext -= NbPointsToProcessNext;
    NbPointsToTransfert = (NbPointsToProcessNext + 3) & ~3;
    GLI_M_DMA_TO_SPR(p_stPoints, pSprDest, NbPointsToTransfert);
    p_stPoints += NbPointsToProcessNext;

    do
    {
        GLI_M_WAIT_DMA(0x1000D400);

        NbPointsToProcess = NbPointsToProcessNext;
        RemainingNbPoints = RemainingNbPointsNext;
        pSprWork = pSprDest;

        CurrentBuffer ^= 1;

        if (RemainingNbPointsNext)
        {
            pSprDest = (char*)0x70000200 + (CurrentBuffer << 13);
            if (RemainingNbPointsNext < 60)
                NbPointsToProcessNext = RemainingNbPointsNext;
            else
                NbPointsToProcessNext = 60;
            RemainingNbPointsNext -= NbPointsToProcessNext;
            NbPointsToTransfert = (NbPointsToProcessNext + 3) & ~3;
            GLI_M_DMA_TO_SPR(p_stPoints, pSprDest, NbPointsToTransfert);
            p_stPoints += NbPointsToProcessNext;
        }

        asm volatile
        {
            .set noreorder
            lui t0, 0x7000
            lq s0, 0x0(t0)
            lq s1, 0x10(t0)
            lq s2, 0x20(t0)
            lq t2, 0x0(pSprWork)
        @loop:
            lq t3, 0x10(pSprWork)
            mtsab zero, 0xC
            qfsrv t5, t3, t2
            lq t4, 0x20(pSprWork)
            nop
            nop
            mtsab zero, 0x8
            qfsrv t6, t4, t3
            lh a1, 0x0(pusIndex)
            addiu pusIndex, pusIndex, 2
            addiu pSprWork, pSprWork, 0x30
            mtsab zero, 0x4
            qfsrv t7, zero, t4
            beqz a1, @next0
            addiu NbPointsToProcess, NbPointsToProcess, -1
        @loop0:
            lh a2, 0x0(pusIndex)
            andi s3, a2, 0x7FFF
            andi a2, a2, 0x8000
            addiu a1, a1, -1
            sll s3, s3, 4
            pand t2, t2, s0
            add s3, s3, pV
            beqz a2, @neg0
            addiu pusIndex, pusIndex, 2
            por t2, t2, s2
            bnez a1, @loop0
            sq t2, 0x0(s3)
            b @next0
            nop
        @neg0:
            por t2, t2, s1
            bnez a1, @loop0
            sq t2, 0x0(s3)
        @next0:
            lh a1, 0x0(pusIndex)
            beqz NbPointsToProcess, @end
            nop
            addiu pusIndex, pusIndex, 2
            beqz a1, @next1
            addiu NbPointsToProcess, NbPointsToProcess, -1
        @loop1:
            lh a2, 0x0(pusIndex)
            andi s3, a2, 0x7FFF
            addiu a1, a1, -1
            andi a2, a2, 0x8000
            sll s3, s3, 4
            pand t5, t5, s0
            add s3, s3, pV
            beqz a2, @neg1
            addiu pusIndex, pusIndex, 2
            por t5, t5, s2
            bnez a1, @loop1
            sq t5, 0x0(s3)
            b @next1
            nop
        @neg1:
            por t5, t5, s1
            bnez a1, @loop1
            sq t5, 0x0(s3)
        @next1:
            lh a1, 0x0(pusIndex)
            beqz NbPointsToProcess, @end
            nop
            addiu pusIndex, pusIndex, 2
            beqz a1, @next2
            addiu NbPointsToProcess, NbPointsToProcess, -1
        @loop2:
            lh a2, 0x0(pusIndex)
            andi s3, a2, 0x7FFF
            andi a2, a2, 0x8000
            addiu a1, a1, -1
            sll s3, s3, 4
            pand t6, t6, s0
            add s3, s3, pV
            beqz a2, @neg2
            addiu pusIndex, pusIndex, 2
            por t6, t6, s2
            bnez a1, @loop2
            sq t6, 0x0(s3)
            b @next2
            nop
        @neg2:
            por t6, t6, s1
            bnez a1, @loop2
            sq t6, 0x0(s3)
        @next2:
            lh a1, 0x0(pusIndex)
            beqz NbPointsToProcess, @end
            nop
            addiu pusIndex, pusIndex, 2
            beqz a1, @next3
            addiu NbPointsToProcess, NbPointsToProcess, -1
        @loop3:
            lh a2, 0x0(pusIndex)
            andi s3, a2, 0x7FFF
            andi a2, a2, 0x8000
            addiu a1, a1, -1
            sll s3, s3, 4
            pand t7, t7, s0
            add s3, s3, pV
            beqz a2, @neg3
            addiu pusIndex, pusIndex, 2
            por t7, t7, s2
            bnez a1, @loop3
            sq t7, 0x0(s3)
            b @next3
            nop
        @neg3:
            por t7, t7, s1
            bnez a1, @loop3
            sq t7, 0x0(s3)
        @next3:
            bnez NbPointsToProcess, @loop
            lq t2, 0x0(pSprWork)
        @end:
            nop
            .set reorder
        }
    } while (RemainingNbPoints);
}
