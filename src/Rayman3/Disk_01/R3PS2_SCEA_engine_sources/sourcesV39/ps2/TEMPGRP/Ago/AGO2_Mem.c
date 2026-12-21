/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO2_Mem.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct HIE_tdstSuperObject_ HIE_tdstSuperObject_;
typedef struct MTH3D_tdstVector_ MTH3D_tdstVector_;
typedef struct MTH4D_tdstMatrix_ MTH4D_tdstMatrix_;
typedef struct AGO2_MEM_HandleDescriptors_ AGO2_MEM_HandleDescriptors_;
typedef struct AGO2_MEM_FreeZone_ AGO2_MEM_FreeZone_;

struct AGO2_MEM_HandleDescriptors_ {
    unsigned int Handle; /* +0x0 */
    unsigned int Size; /* +0x4 */
    int Pointer; /* +0x8 */
    unsigned int Shrinked; /* +0xc */
};

struct AGO2_MEM_FreeZone_ {
    /* The retail code builds the address "&g_AGO2_MEM_FreeZones + 1" as a
     * single address constant (lui %hi / addiu %lo with a +1 addend).
     * MWCC 3.0.1 only folds such a constant addend into the relocation when
     * the base is a char-typed lvalue, so the zone start is also exposed as
     * a byte alias.  The layout is unchanged (pStart stays at +0x0). */
    union {
        int pStart; /* +0x0 */
        char cStart; /* +0x0 */
    };
    int pEnd; /* +0x4 */
    unsigned int Size; /* +0x8 */
};

struct MTH3D_tdstVector_ {
    float xX;
    float xY;
    float xZ;
};

struct MTH4D_tdstMatrix_ {
    char _pad[0x40];
    MTH3D_tdstVector_ stPos;
};

struct HIE_tdstSuperObject_ {
    char _pad[0x24];
    MTH4D_tdstMatrix_* hGlobalMatrix;
};

typedef struct tdstNodeMainCharacter_ tdstNodeMainCharacter_;
extern tdstNodeMainCharacter_* MC_fn_hGetFirstMainCharNode(void);
extern HIE_tdstSuperObject_* MC_fn_hGetCharacterInMainCharacterNode(tdstNodeMainCharacter_* hMainCharNode);
extern int printf(const char* format, ...);
void AGO2_MEM_Shrink(void);

static unsigned int g_AGO2_MEM_NbOfAllocatedBlocs;
static unsigned int g_AGO2_MEM_CurrentHandle = 1;
static unsigned int g_AGO2_MEM_NumberOfFreeZones = 1;
static AGO2_MEM_HandleDescriptors_ g_AGO2_MEM_HandleDescriptors[5000];
static char g_AGO2_Main_Memory[1048576];
static AGO2_MEM_FreeZone_ g_AGO2_MEM_FreeZones[1000];

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void AGO_GetMainCharacterPosition(MTH3D_tdstVector_* pPos);
void AGO2_MEM_FreeFromHandle(unsigned int Handle);
void AGO2_MEM_Shrink(void);
void AGO2_MEM_Init(void);
char* AGO2_MEM_GetPointerFromHandle(unsigned int Handle);

/* AGO2_MEM_Alloc is the first function of this unit: retail places it at the
 * highest address of AGO2_Mem.o (0x1e0dc0), its per-function compile unit is
 * named AGO2_Mem.c, its lines (139-240) precede AGO2_MEM_GetPointerFromHandle
 * (251-260), and it uses this file's static memory-manager state. */
extern void* memset(void*, int, unsigned int);

/* addr: 0x001e0dc0  size: 532 bytes */
unsigned int AGO2_MEM_Alloc(unsigned int Size)
{
    unsigned int i;
    unsigned int TempSize;
    unsigned int* Pointer;
    unsigned int MinZone;
    unsigned int MinDifference;
    unsigned int j;
    unsigned int Difference;

    if (g_AGO2_MEM_NbOfAllocatedBlocs >= 5000)
    {
        printf("AGO2 : Too many allocations done !!\n");
        return 0;
    }

    TempSize = (Size + 0x1F) & 0xFFFFFFF0;

    for (i = 0; i < g_AGO2_MEM_NumberOfFreeZones && g_AGO2_MEM_FreeZones[i].Size < TempSize; i++);

    if (i == g_AGO2_MEM_NumberOfFreeZones)
    {
        if (g_AGO2_MEM_NumberOfFreeZones < 2)
            return 0;
        AGO2_MEM_Shrink();
        return AGO2_MEM_Alloc(Size);
    }

    MinDifference = g_AGO2_MEM_FreeZones[i].Size - TempSize;
    MinZone = i;
    for (j = i + 1; j < g_AGO2_MEM_NumberOfFreeZones; j++)
    {
        if (g_AGO2_MEM_FreeZones[j].Size < TempSize)
        {
            Difference = g_AGO2_MEM_FreeZones[j].Size - TempSize;
            if (Difference < MinDifference)
            {
                MinDifference = Difference;
                MinZone = j;
            }
        }
    }

    g_AGO2_MEM_HandleDescriptors[g_AGO2_MEM_NbOfAllocatedBlocs].Pointer = g_AGO2_MEM_FreeZones[MinZone].pStart;
    memset((void*)g_AGO2_MEM_HandleDescriptors[g_AGO2_MEM_NbOfAllocatedBlocs].Pointer, 0, TempSize);
    g_AGO2_MEM_HandleDescriptors[g_AGO2_MEM_NbOfAllocatedBlocs].Handle = g_AGO2_MEM_CurrentHandle;
    g_AGO2_MEM_HandleDescriptors[g_AGO2_MEM_NbOfAllocatedBlocs].Size = TempSize;
    Pointer = (unsigned int*)g_AGO2_MEM_HandleDescriptors[g_AGO2_MEM_NbOfAllocatedBlocs].Pointer;
    *Pointer = g_AGO2_MEM_CurrentHandle;
    *(Pointer + 1) = TempSize;
    g_AGO2_MEM_FreeZones[MinZone].pStart += TempSize;
    g_AGO2_MEM_FreeZones[MinZone].Size -= TempSize;
    g_AGO2_MEM_NbOfAllocatedBlocs++;
    g_AGO2_MEM_CurrentHandle++;
    return g_AGO2_MEM_CurrentHandle - 1;
}


char* AGO2_MEM_GetPointerFromHandle(unsigned int Handle)
{
    unsigned int i;
    unsigned int Offset;

    i = 0;
    Offset = 0;
    while ((i < g_AGO2_MEM_NbOfAllocatedBlocs) && (Handle != *(unsigned int*)((char*)g_AGO2_MEM_HandleDescriptors + Offset))) {
        Offset += 16;
        i++;
    }
    if (i == g_AGO2_MEM_NbOfAllocatedBlocs) {
        return 0;
    }
    return (char*)(g_AGO2_MEM_HandleDescriptors[i].Pointer + 16);
}

void AGO2_MEM_Init(void)
{
    g_AGO2_MEM_CurrentHandle = 1;
    g_AGO2_MEM_NumberOfFreeZones = 1;
    g_AGO2_MEM_FreeZones[0].pStart = (int)g_AGO2_Main_Memory;
    g_AGO2_MEM_FreeZones[0].pEnd = (int)&g_AGO2_MEM_FreeZones;
    g_AGO2_MEM_NbOfAllocatedBlocs = 0;
    g_AGO2_MEM_FreeZones[0].Size = 0x100000;
}

void AGO2_MEM_Shrink(void)
{
    unsigned int i;
    unsigned int IndexMin;
    unsigned int Found;
    char* pStart;
    char* pStartMin;
    unsigned int uiCount;
    int* pSrc;
    int* pDst;

    g_AGO2_MEM_NumberOfFreeZones = 1;
    pStart = (char*)g_AGO2_Main_Memory;
    g_AGO2_MEM_FreeZones[0].pStart = (int)pStart;
    g_AGO2_MEM_FreeZones[0].pEnd = (int)&g_AGO2_MEM_FreeZones;
    g_AGO2_MEM_FreeZones[0].Size = 0x100000;

    i = 0;
    while (i < g_AGO2_MEM_NbOfAllocatedBlocs) {
        g_AGO2_MEM_HandleDescriptors[i].Shrinked = 0;
        i++;
    }

    do {
        /* The retail initialises the search bound with one address constant
         * that is one byte past the free-zone array; cStart is the char
         * alias that lets MWCC fold the +1 into the relocation addend. */
        pStartMin = &g_AGO2_MEM_FreeZones[0].cStart + 1;
        IndexMin = 0;
        Found = 0;
        for (i = 0; i < g_AGO2_MEM_NbOfAllocatedBlocs; i++) {
            if ((g_AGO2_MEM_HandleDescriptors[i].Shrinked == 0) &&
                ((char*)g_AGO2_MEM_HandleDescriptors[i].Pointer < pStartMin)) {
                pStartMin = (char*)g_AGO2_MEM_HandleDescriptors[i].Pointer;
                Found = 1;
                IndexMin = i;
            }
        }
        if (Found != 0) {
            if (pStart != pStartMin) {
                uiCount = g_AGO2_MEM_HandleDescriptors[IndexMin].Size / 4;
                pDst = (int*)pStart;
                pSrc = (int*)pStartMin;
                while (uiCount != 0) {
                    *pDst = *pSrc;
                    pSrc++;
                    pDst++;
                    uiCount--;
                }
            }
            g_AGO2_MEM_HandleDescriptors[IndexMin].Shrinked = 1;
            g_AGO2_MEM_HandleDescriptors[IndexMin].Pointer = (int)pStart;
            pStart += g_AGO2_MEM_HandleDescriptors[IndexMin].Size;
            g_AGO2_MEM_FreeZones[0].pStart += g_AGO2_MEM_HandleDescriptors[IndexMin].Size;
        }
    } while (Found);

    g_AGO2_MEM_FreeZones[0].Size = g_AGO2_MEM_FreeZones[0].pEnd - g_AGO2_MEM_FreeZones[0].pStart;
    if (g_AGO2_MEM_FreeZones[0].Size == 0) {
        g_AGO2_MEM_NumberOfFreeZones = 0;
    }
}

void AGO2_MEM_FreeFromHandle(unsigned int Handle)
{
    unsigned int HandleDescIndex;
    unsigned int j;
    AGO2_MEM_HandleDescriptors_* pCurrentDescriptor;
    void* pBlock;
    void* pEnd;
    unsigned int FreeZoneBefore;
    unsigned int FreeZoneAfter;
    unsigned int k;

    FreeZoneBefore = 1000;
    FreeZoneAfter = 1000;

    HandleDescIndex = 0;
    while ((HandleDescIndex < g_AGO2_MEM_NbOfAllocatedBlocs) && (g_AGO2_MEM_HandleDescriptors[HandleDescIndex].Handle != Handle)) HandleDescIndex++;

    if (HandleDescIndex == g_AGO2_MEM_NbOfAllocatedBlocs) {
        printf("HEHO !!! CA VA PAS LA TETE !!??\n\n");
        return;
    }

    pCurrentDescriptor = &g_AGO2_MEM_HandleDescriptors[HandleDescIndex];
    pBlock = (void*)pCurrentDescriptor->Pointer;
    pEnd = (void*)((char*)pBlock + pCurrentDescriptor->Size);

    for (k = 0; k < g_AGO2_MEM_NumberOfFreeZones; k++) {
        if ((void*)g_AGO2_MEM_FreeZones[k].pStart == pEnd) {
            FreeZoneAfter = k;
        }
        else if ((void*)g_AGO2_MEM_FreeZones[k].pEnd == pBlock) {
            FreeZoneBefore = k;
        }
    }

    if ((FreeZoneAfter == 1000) && (FreeZoneBefore == 1000)) {
        g_AGO2_MEM_FreeZones[g_AGO2_MEM_NumberOfFreeZones].pStart = (int)pBlock;
        g_AGO2_MEM_FreeZones[g_AGO2_MEM_NumberOfFreeZones].pEnd = (int)pEnd;
        g_AGO2_MEM_FreeZones[g_AGO2_MEM_NumberOfFreeZones].Size = pCurrentDescriptor->Size;
        g_AGO2_MEM_NumberOfFreeZones++;
        if (g_AGO2_MEM_NumberOfFreeZones == 1000) {
            AGO2_MEM_Shrink();
        }
    }
    else {
        if ((FreeZoneAfter != 1000) && (FreeZoneBefore != 1000)) {
            g_AGO2_MEM_FreeZones[FreeZoneBefore].pEnd = g_AGO2_MEM_FreeZones[FreeZoneAfter].pEnd;
            g_AGO2_MEM_FreeZones[FreeZoneBefore].Size = g_AGO2_MEM_FreeZones[FreeZoneBefore].pEnd - g_AGO2_MEM_FreeZones[FreeZoneBefore].pStart;
            for (j = FreeZoneAfter + 1; j < g_AGO2_MEM_NumberOfFreeZones; j++) {
                g_AGO2_MEM_FreeZones[j-1].pStart = g_AGO2_MEM_FreeZones[j].pStart;
                g_AGO2_MEM_FreeZones[j-1].pEnd = g_AGO2_MEM_FreeZones[j].pEnd;
                g_AGO2_MEM_FreeZones[j-1].Size = g_AGO2_MEM_FreeZones[j].Size;
            }
            g_AGO2_MEM_NumberOfFreeZones--;
        }
        else {
            if (FreeZoneAfter != 1000) {
                g_AGO2_MEM_FreeZones[FreeZoneAfter].pStart = (int)pBlock;
                g_AGO2_MEM_FreeZones[FreeZoneAfter].Size += pCurrentDescriptor->Size;
            }
            else {
                g_AGO2_MEM_FreeZones[FreeZoneBefore].pEnd = (int)pEnd;
                g_AGO2_MEM_FreeZones[FreeZoneBefore].Size += pCurrentDescriptor->Size;
            }
        }
    }

    for (j = HandleDescIndex + 1; j < g_AGO2_MEM_NbOfAllocatedBlocs; j++) {
        g_AGO2_MEM_HandleDescriptors[j-1].Handle = g_AGO2_MEM_HandleDescriptors[j].Handle;
        g_AGO2_MEM_HandleDescriptors[j-1].Size = g_AGO2_MEM_HandleDescriptors[j].Size;
        g_AGO2_MEM_HandleDescriptors[j-1].Pointer = g_AGO2_MEM_HandleDescriptors[j].Pointer;
    }
    g_AGO2_MEM_NbOfAllocatedBlocs--;
}

void AGO_GetMainCharacterPosition(MTH3D_tdstVector_* pPos)
{
    MTH4D_tdstMatrix_* pMat;
    HIE_tdstSuperObject_* hMainCharacterObjet;
    hMainCharacterObjet = MC_fn_hGetCharacterInMainCharacterNode(MC_fn_hGetFirstMainCharNode());
    pMat = hMainCharacterObjet->hGlobalMatrix;
    pPos->xX = pMat->stPos.xX;
    pPos->xY = pMat->stPos.xY;
    pPos->xZ = pMat->stPos.xZ;
}
