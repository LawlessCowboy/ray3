/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\SAI\SAI_Priv.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct SAI_tdstInternalStructure_ SAI_tdstInternalStructure_;
typedef struct tdstPointerData_ tdstPointerData_;
typedef struct tdstArrayData_ tdstArrayData_;
typedef struct tdstBooleanData_ tdstBooleanData_;
typedef union SAI_tduData_ SAI_tduData_;
typedef struct SAI_tdstListEntry_ SAI_tdstListEntry_;

struct SAI_tdstInternalStructure_ {
    SAI_tdstListEntry_* p_stFirstEntry; /* +0x0 */
    SAI_tdstListEntry_* p_stLastEntry; /* +0x4 */
};

struct tdstPointerData_ {
    int p_vPointer; /* +0x0 */
    unsigned short uwBlocAndModuleID; /* +0x4 */
};

struct tdstArrayData_ {
    int p_ucPointer; /* +0x0 */
    unsigned int ulArraySize; /* +0x4 */
};

struct tdstBooleanData_ {
    unsigned char ucBitPosition; /* +0x0 */
    /* The retail code loads this byte with a SIGNED byte load (lb) in
       SAI_fn_bRestoreAnElementFromList, so the member is a plain char here
       (the shared r3/SAI.h copy keeps the extracted 'unsigned char'). */
    char ucCharData; /* +0x1 */
};

union SAI_tduData_ {
    unsigned char ucCharData; /* +0x0 */
    unsigned short uwShortData; /* +0x0 */
    unsigned int ulLongData; /* +0x0 */
    long i64Long64Data; /* +0x0 */
    tdstPointerData_ stPointerData; /* +0x0 */
    tdstArrayData_ stArrayData; /* +0x0 */
    tdstBooleanData_ stBooleanData; /* +0x0 */
};

struct SAI_tdstListEntry_ {
    SAI_tdstListEntry_* p_stNextEntry; /* +0x0 */
    int p_vDataPointer; /* +0x4 */
    SAI_tduData_ uData; /* +0x8 */
    unsigned short eFlags; /* +0x10 */
    unsigned char ucMemoryLevel; /* +0x12 */
    unsigned char ucDummy; /* +0x13 */
};

/* Defined by Sai_main.c; this private TU accesses the shared SAI state. */
extern SAI_tdstInternalStructure_ SAI_g_stInternalStructure;

unsigned short SAI_fn_eVerifyFlags(unsigned short eFlags);

SAI_tdstListEntry_* fn_hSearchAnElementInList(SAI_tdstInternalStructure_* p_stInternalStructure, void* p_vData, unsigned short eUserFlags);

unsigned char g_ucSAIModuleId;

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void SAI_fn_vFirstInit(void);
unsigned char SAI_fn_bInitAllTableWhen(SAI_tdstInternalStructure_* p_stInternalStructure, unsigned short eUserFlags);
unsigned char SAI_fn_bRestoreAnElementFromList(SAI_tdstListEntry_* hListEntry);
unsigned char SAI_fn_bInsertAnElementInList(SAI_tdstInternalStructure_* p_stInternalStructure, void* p_stData, unsigned int ulSizeOfData, unsigned short eTypeOfData, unsigned short eUserFlags);
unsigned char SAI_fn_bFreeAnElementFromList(SAI_tdstInternalStructure_* p_stInternalStructure, void* p_stData, unsigned short eUserFlags);
SAI_tdstListEntry_* fn_hSearchAnElementInList(SAI_tdstInternalStructure_* p_stInternalStructure, void* p_vData, unsigned short eUserFlags);

unsigned char SAI_fn_bRestoreAnElementFromList(SAI_tdstListEntry_* hListEntry);

/* The list search is inlined into its callers (SAI_fn_bInsertAnElementInList);
   the pragma has to stay enabled until the end of the unit because the
   deferred inlining pass reads the pragma state there. The out-of-line copy
   is kept because the other modules call this function too. */
#pragma auto_inline on

#pragma auto_inline reset
#pragma auto_inline on
void Erm_fn_ClearLastError();

/* addr: 0x00319870  size: 276 bytes */
unsigned short SAI_fn_eVerifyFlags(unsigned short eFlags)
{
    eFlags &= 0x3FF;

    if (((eFlags & 0x40) && (eFlags & 0x80)) || ((eFlags & 0x100) && (eFlags & 0x200)))
    {
        Erm_fn_ClearLastError(0); Erm_fn_v_UpdateLastError(8, g_ucSAIModuleId, 0, 5, -1, 255, 255, NULL);
    }

    if ((eFlags & 0x40) || (eFlags & 0x80))
        eFlags |= 4;

    if ((eFlags & 0x100) || (eFlags & 0x200))
        eFlags |= 8;

    if ((eFlags & 0x80) || (eFlags & 0x200))
    {
        if (eFlags & 0x32)
            Erm_fn_v_UpdateLastError(8, g_ucSAIModuleId, 0, 9, -1, 255, 255, NULL);
    }

    return eFlags;
}

SAI_tdstListEntry_* fn_hSearchAnElementInList(SAI_tdstInternalStructure_* p_stInternalStructure, void* p_vData, unsigned short eUserFlags)
{
    SAI_tdstListEntry_* hListEntry;

    hListEntry = p_stInternalStructure->p_stFirstEntry; while (hListEntry != NULL)
    {
        if ((void*)hListEntry->p_vDataPointer == p_vData && (hListEntry->eFlags & 0x3ff) == eUserFlags)
            return hListEntry;

        hListEntry = hListEntry->p_stNextEntry;
    }

    return NULL;
}
#pragma auto_inline reset

unsigned char SAI_fn_bFreeAnElementFromList(SAI_tdstInternalStructure_* p_stInternalStructure, void* p_stData, unsigned short eUserFlags)
{
    SAI_tdstListEntry_* p_stPreviousListEntry;
    SAI_tdstListEntry_* p_stListEntry;
    unsigned char bFound;

    bFound = 0;
    p_stListEntry = p_stInternalStructure->p_stFirstEntry;
    p_stPreviousListEntry = NULL;

    eUserFlags = SAI_fn_eVerifyFlags(eUserFlags);

    while (p_stListEntry != NULL)
    {
        if ((void*)p_stListEntry->p_vDataPointer == p_stData && (p_stListEntry->eFlags & 0x3ff) == eUserFlags)
        {
            bFound = 1;
            break;
        }
        p_stPreviousListEntry = p_stListEntry;
        p_stListEntry = p_stListEntry->p_stNextEntry;
    }

    if (bFound)
    {
        if (p_stPreviousListEntry) p_stPreviousListEntry->p_stNextEntry = p_stListEntry->p_stNextEntry;
        else p_stInternalStructure->p_stFirstEntry = p_stListEntry->p_stNextEntry;

        if (p_stListEntry->p_stNextEntry == NULL)
            p_stInternalStructure->p_stLastEntry = p_stPreviousListEntry;
    }

    return bFound;
}

inline unsigned char SAI_fn_ucComputeBitPosition(unsigned char _ucMask)
{
    unsigned char i;
    for (i = 0; i < 8; i++)
    {
        if (_ucMask & 0x01) return i;
        _ucMask >>= 1;
    }
    return 10;
}

unsigned char SAI_fn_bInsertAnElementInList(SAI_tdstInternalStructure_* p_stInternalStructure, void* p_stData, unsigned int ulSizeOfData, unsigned short eTypeOfData, unsigned short eUserFlags)
{
    void* p_vBeginBloc;
    unsigned short uwBlocId;
    SAI_tdstListEntry_* hListEntry;
    unsigned char bReturn;

    bReturn = 1;

    eUserFlags = SAI_fn_eVerifyFlags(eUserFlags);

    hListEntry = fn_hSearchAnElementInList(p_stInternalStructure, p_stData, eUserFlags);

    if (!hListEntry)
    {
        hListEntry = (SAI_tdstListEntry_*)HMU_fn_p_vMalloc(0x18, 1);
        if (!hListEntry)
        {
            Erm_fn_ClearLastError(0);
            Erm_fn_v_UpdateLastError(8, g_ucSAIModuleId, 0, 4, -1, 255, 255, NULL);
        }

        memset(hListEntry, 0, 0x18);
        hListEntry->ucMemoryLevel = HMU_fn_ucGetActualNormalMemoryBlockUsed();

        if ((eTypeOfData & 0xffff) == 0x8000)
        {
            hListEntry->p_stNextEntry = NULL;
            if (p_stInternalStructure->p_stLastEntry)
                p_stInternalStructure->p_stLastEntry->p_stNextEntry = hListEntry;
            else
                p_stInternalStructure->p_stFirstEntry = hListEntry;
            p_stInternalStructure->p_stLastEntry = hListEntry;
        }
        else
        {
            hListEntry->p_stNextEntry = p_stInternalStructure->p_stFirstEntry;
            p_stInternalStructure->p_stFirstEntry = hListEntry;
            if (!p_stInternalStructure->p_stLastEntry)
                p_stInternalStructure->p_stLastEntry = hListEntry;
        }
    }

    hListEntry->p_vDataPointer = (int)p_stData;

    switch (eTypeOfData & 0xffff)
    {
    case 0x8000:
        hListEntry->eFlags = (unsigned short)((short)eUserFlags | 0x8000);
        hListEntry->uData.stBooleanData.ucBitPosition = SAI_fn_ucComputeBitPosition((unsigned char)ulSizeOfData);
        hListEntry->uData.stBooleanData.ucCharData = (char)((signed char*)p_stData)[0] & (char)ulSizeOfData;
        break;
    case 0x1000:
        hListEntry->eFlags = (unsigned short)((short)eUserFlags | 0x1000);
        hListEntry->uData.ucCharData = ((unsigned char*)p_stData)[0];
        break;
    case 0x2000:
        hListEntry->eFlags = (unsigned short)((short)eUserFlags | 0x2000);
        hListEntry->uData.uwShortData = ((unsigned short*)p_stData)[0];
        break;
    case 0x3000:
        hListEntry->eFlags = (unsigned short)((short)eUserFlags | 0x3000);
        hListEntry->uData.ulLongData = ((unsigned int*)p_stData)[0];
        break;
    case 0x4000:
        hListEntry->eFlags = (unsigned short)((short)eUserFlags | 0x4000);
        hListEntry->uData.i64Long64Data = ((long*)p_stData)[0];
        break;
    case 0x7000:
        hListEntry->eFlags = (unsigned short)((short)eUserFlags | 0x7000);
        if (((int*)p_stData)[0])
        {
            Mmg_fn_vWhereIs(((int*)p_stData)[0], &uwBlocId, &p_vBeginBloc);
            hListEntry->uData.stPointerData.uwBlocAndModuleID = 0xffff;
            hListEntry->uData.stPointerData.p_vPointer = ((int*)p_stData)[0];
        }
        else
        {
            hListEntry->uData.stPointerData.uwBlocAndModuleID = 0xffff;
            hListEntry->uData.stPointerData.p_vPointer = 0;
        }
        break;
    case 0x5000:
        hListEntry->eFlags = (unsigned short)((short)eUserFlags | 0x5000);
        if (!hListEntry->uData.stArrayData.p_ucPointer)
        {
            hListEntry->uData.stArrayData.p_ucPointer = (int)HMU_fn_p_vMalloc((ulSizeOfData + 0xf) & ~0xf, 1);
            if (!hListEntry->uData.stArrayData.p_ucPointer)
            {
                Erm_fn_ClearLastError(0);
                Erm_fn_v_UpdateLastError(8, g_ucSAIModuleId, 0, 4, -1, 255, 255, NULL);
            }
            hListEntry->uData.stArrayData.ulArraySize = ulSizeOfData;
        }
        if (hListEntry->uData.stArrayData.ulArraySize == ulSizeOfData)
        {
            memcpy((void*)hListEntry->uData.stArrayData.p_ucPointer, p_stData, ulSizeOfData);
        }
        else
        {
            Erm_fn_ClearLastError(0);
            Erm_fn_v_UpdateLastError(8, g_ucSAIModuleId, 0, 6, -1, 255, 255, NULL);
        }
        break;
    default:
        bReturn = 0;
        break;
    }

    return bReturn;
}

unsigned char SAI_fn_bRestoreAnElementFromList(SAI_tdstListEntry_* hListEntry)
{
    unsigned char bReturn;

    bReturn = 1;

    switch (hListEntry->eFlags & 0xFC00)
    {
    case 0x8000:
        *((signed char*)hListEntry->p_vDataPointer) &= ~hListEntry->uData.stBooleanData.ucCharData;
        *((signed char*)hListEntry->p_vDataPointer) |= hListEntry->uData.stBooleanData.ucCharData;
        break;
    case 0x1000:
        *((unsigned char*)hListEntry->p_vDataPointer) = hListEntry->uData.ucCharData;
        break;
    case 0x2000:
        *((unsigned short*)hListEntry->p_vDataPointer) = hListEntry->uData.uwShortData;
        break;
    case 0x3000:
        *((unsigned int*)hListEntry->p_vDataPointer) = hListEntry->uData.ulLongData;
        break;
    case 0x4000:
        *((long*)hListEntry->p_vDataPointer) = hListEntry->uData.i64Long64Data;
        break;
    case 0x7000:
        *((int*)hListEntry->p_vDataPointer) = hListEntry->uData.stPointerData.p_vPointer;
        break;
    case 0x5000:
        memcpy((void*)hListEntry->p_vDataPointer, (void*)hListEntry->uData.stArrayData.p_ucPointer, hListEntry->uData.stArrayData.ulArraySize);
        break;
    default:
        bReturn = 0;
        break;
    }

    return bReturn;
}

unsigned char SAI_fn_bInitAllTableWhen(SAI_tdstInternalStructure_* p_stInternalStructure, unsigned short eUserFlags)
{
    SAI_tdstListEntry_* hListEntry;

    hListEntry = p_stInternalStructure->p_stFirstEntry;
    while (hListEntry)
    {
        if ((eUserFlags & hListEntry->eFlags) == eUserFlags)
            SAI_fn_bRestoreAnElementFromList(hListEntry);
        hListEntry = hListEntry->p_stNextEntry;
    }

    return 1;
}
