/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\fmn\sceecd.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>

extern int CD_ProgressCallBack;

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct stFile_ stFile_;
typedef struct anon_0 anon_0;
typedef struct anon_1 anon_1;
typedef struct SectorCache_ SectorCache_;

struct stFile_ {
    stFile_* pChild; /* +0x0 */
    unsigned int sector; /* +0x4 */
    unsigned int length; /* +0x8 */
    char name[16]; /* +0xc */
    unsigned int nb_sons; /* +0x1c */
};

struct anon_0 {
    int pos; /* +0x0 */
    int size; /* +0x4 */
};

struct anon_1 {
    unsigned char trycount; /* +0x0 */
    unsigned char spindlctrl; /* +0x1 */
    unsigned char datapattern; /* +0x2 */
    unsigned char pad; /* +0x3 */
};

struct SectorCache_ {
    unsigned long SectorNumber; /* +0x0 */
    char bValid; /* +0x8 */
    unsigned long lastaccess; /* +0x10 */
};

extern int sceCdRead(int sector, int numSectors, char* buffer, anon_1* mode);
extern int sceCdDiskReady(int param);
extern void sceCdSync(int param);
extern int sceCdGetError(void);

unsigned long GLOBAL_SectorAccess;
int g_NbCacheFiles;
stFile_* pRootDirCache;
stFile_ ax_FileCache[2048];
int g_NbSectRead;
SectorCache_ GLOBAL_SectorCache[16];
char GLOBAL_LoadBuffer[32768];
anon_1 CDmode;
unsigned char loadbuf[2048];
unsigned char loadbufRootDir[2048];

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void CD_SetCallBack(void* FunctionPointer);
int ReadDirInCache(stFile_* pLevel);
int SCEECdSearchFile(anon_0* fp, char* name);

/* The retail build keeps the directory-entry name copy rolled; the default
 * speed mode unrolls it by eight, so the unroller is switched off here. */
#pragma opt_unroll_loops off

#pragma opt_unroll_loops reset

/* The retail build keeps the 'not found' size value in a temporary and
 * stores it only on the two failure paths, so the constant propagation that
 * would hoist the initialisation across the search loop is switched off. */
#pragma opt_propagation off

#pragma opt_propagation reset

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void CD_SetCallBack(void* FunctionPointer);
int SCEECdSearchFile(anon_0* fp, char* name);
int ReadDirInCache(stFile_* pLevel);

/* Old-style definition: callers pass unsigned char buffers. */
int SearchSectorCache(sectornumber, pBuffer)
unsigned long sectornumber;
char* pBuffer;
{
    int i;
    unsigned long MinSector;
    unsigned long MinAccess;
    int iResult;
    GLOBAL_SectorAccess++;
    for (i = 0; i < 16; i++) {
        if (GLOBAL_SectorCache[i].bValid && GLOBAL_SectorCache[i].SectorNumber == sectornumber) {
            memcpy(pBuffer, GLOBAL_LoadBuffer + (i << 11), 0x800);
            GLOBAL_SectorCache[i].lastaccess = GLOBAL_SectorAccess;
            return 1;
        }
    }
    MinAccess = GLOBAL_SectorCache[0].lastaccess;
    MinSector = 0;
    for (i = 1; i < 16; i++) {
        if (GLOBAL_SectorCache[i].lastaccess < MinAccess) {
            MinAccess = GLOBAL_SectorCache[i].lastaccess;
            MinSector = i;
        }
    }
    while (1) {
        sceCdDiskReady(0);
        iResult = sceCdRead(sectornumber, 1, GLOBAL_LoadBuffer + (MinSector << 11), &CDmode);
        if (!iResult) continue;
        sceCdSync(0);
        if (sceCdGetError()) continue;
        break;
    }
    GLOBAL_SectorCache[MinSector].SectorNumber = sectornumber;
    GLOBAL_SectorCache[MinSector].bValid = 1;
    GLOBAL_SectorCache[MinSector].lastaccess = GLOBAL_SectorAccess;
    memcpy(pBuffer, GLOBAL_LoadBuffer + (MinSector << 11), 0x800);
    return 1;
}

#pragma opt_propagation off

#pragma opt_propagation reset

#pragma opt_unroll_loops off

#pragma opt_unroll_loops reset

#pragma opt_propagation off
static inline int FindChild(stFile_** ppLevel, char* work)
{
    int numBytes;
    int i;
    if ((*ppLevel)->pChild == NULL) {
        ReadDirInCache(*ppLevel);
    }
    if ((*ppLevel)->pChild != NULL) {
        for (i = 0, numBytes = 0; i < (*ppLevel)->nb_sons; numBytes += 32, i++) {
            if (strcmp(work, (char*)(*ppLevel)->pChild + numBytes + 0xC) == 0) {
                *ppLevel = &(*ppLevel)->pChild[i];
                return (*ppLevel)->length;
            }
        }
    }
    return -1;
}
int SCEECdSearchFile(anon_0* fp, char* name)
{
    stFile_* pLevel;
    int level;
    char* workPtr;
    char work[16];
    static int RootDirAlreadyLoaded;
    int lSize;
    if (name[0] != '\\') {
        return 0;
    }
    if (!RootDirAlreadyLoaded) {
        CDmode.trycount = 20;
        CDmode.spindlctrl = 0;
        CDmode.datapattern = 0;
        g_NbSectRead++;
        SearchSectorCache(0x10, loadbufRootDir);
        g_NbCacheFiles = 1;
        pRootDirCache = ax_FileCache;
        pRootDirCache->nb_sons = 0;
        pRootDirCache->sector = loadbufRootDir[0x9E] + (loadbufRootDir[0x9F] << 8) + (loadbufRootDir[0xA0] << 16) + (loadbufRootDir[0xA1] << 24);
        pRootDirCache->length = loadbufRootDir[0xA6] + (loadbufRootDir[0xA7] << 8) + (loadbufRootDir[0xA8] << 16) + (loadbufRootDir[0xA9] << 24);
        pRootDirCache->pChild = NULL;
        ReadDirInCache(pRootDirCache);
        RootDirAlreadyLoaded = 1;
    }
    pLevel = pRootDirCache;
    level = 0;
    do {
        work[0] = 0;
        workPtr = work;
        name++;
        while (*name != '\\' && *name != 0 && workPtr < work + 16) {
            *workPtr = *name;
            name++;
            workPtr++;
        }
        if (workPtr >= work + 16) {
            return 0;
        }
        *workPtr = 0;
        if (*name == 0) {
            lSize = FindChild(&pLevel, work);
            if (lSize >= 0) {
                fp->pos = pLevel->sector;
                fp->size = lSize;
                return 1;
            }
            return 0;
        } else {
            lSize = FindChild(&pLevel, work);
            if (lSize < 0) {
                return 0;
            }
        }
    } while (++level < 8);
    return 0;
}
#pragma opt_propagation reset

static inline int CD_ReadSector(unsigned long sector, unsigned char* buf)
{
    CDmode.trycount = 20;
    CDmode.spindlctrl = 0;
    CDmode.datapattern = 0;
    g_NbSectRead++;
    return SearchSectorCache(sector, buf);
}
#pragma opt_unroll_loops off
int ReadDirInCache(stFile_* pLevel)
{
    int i;
    int first;
    int last;
    int l;
    int j;
    char work[16];
    int numSectors;
    stFile_* pNewFile;
    numSectors = (pLevel->length + 0x7FF) >> 11;
    pLevel->pChild = &ax_FileCache[g_NbCacheFiles];
    pLevel->nb_sons = 0;
    if (pLevel->length == 0) {
        return -1;
    }
    for (i = 0; i < numSectors; i++) {
        last = 0;
        CD_ReadSector(pLevel->sector + i, loadbuf);
        while (loadbuf[last] != 0) {
            first = last + 0x21;
            l = last + 0x20 + loadbuf[last + 0x20];
            j = 0;
            while (first <= l) {
                work[j] = loadbuf[first];
                first++;
                j++;
            }
            work[j] = 0;
            pNewFile = &ax_FileCache[g_NbCacheFiles++];
            memset(pNewFile, 0, 32);
            strncpy(pNewFile->name, work, 16);
            pNewFile->name[15] = 0;
            pNewFile->sector = loadbuf[last + 2] + (loadbuf[last + 3] << 8) + (loadbuf[last + 4] << 16) + (loadbuf[last + 5] << 24);
            pNewFile->length = loadbuf[last + 10] + (loadbuf[last + 11] << 8) + (loadbuf[last + 12] << 16) + (loadbuf[last + 13] << 24);
            pLevel->nb_sons++;
            last += loadbuf[last];
        }
    }
    return 0;
}
#pragma opt_unroll_loops reset

void CD_SetCallBack(void* FunctionPointer)
{
    CD_ProgressCallBack = (int)FunctionPointer;
}
