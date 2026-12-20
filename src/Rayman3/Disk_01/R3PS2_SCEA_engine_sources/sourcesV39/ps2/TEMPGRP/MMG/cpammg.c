/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\MMG\cpammg.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>
#include "r3/DNM.h"

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct DNM_stDynamics DNM_stDynamics;
typedef struct tdstInformationHeaderOfBolckWithoutFree_ tdstInformationHeaderOfBolckWithoutFree_;
typedef struct tdstBlockInfoPriv_ tdstBlockInfoPriv_;
typedef struct tdstChannelInfo_ tdstChannelInfo_;
typedef struct tdstGeneralChannelsInfo_ tdstGeneralChannelsInfo_;
typedef struct tdstCurrentModeInfo_ tdstCurrentModeInfo_;
typedef struct tdstBlockInfo_ tdstBlockInfo_;
typedef struct _stCriticalSection _stCriticalSection;

/* Only the base block is reached from this module; the remaining blocks of
 * the retail DNM_stDynamics live in the MEC module's own copy. */
struct DNM_stDynamics {
    DNM_stDynamicsBaseBlock m_tdstDynamicsBaseBlock; /* +0x0 */
};

struct tdstInformationHeaderOfBolckWithoutFree_ {
    unsigned char ucBoundededHeaderSize; /* +0x0 */
    unsigned char ucAlignment; /* +0x1 */
    unsigned char ucMode; /* +0x2 */
};

struct tdstBlockInfoPriv_ {
    int p_cBeginBlock; /* +0x0 */
    int p_cEndBlock; /* +0x4 */
    int p_cFirstFree; /* +0x8 */
    int p_cMaxMem; /* +0xc */
};

struct tdstChannelInfo_ {
    unsigned int ulThreadId; /* +0x0 */
    unsigned char ucGroupId; /* +0x4 */
};

struct tdstGeneralChannelsInfo_ {
    unsigned char ucNbchannelUsed; /* +0x0 */
    unsigned char ucMAxNbChannel; /* +0x1 */
    tdstChannelInfo_* d_stTabChannelInfo; /* +0x4 */
};

struct tdstCurrentModeInfo_ {
    unsigned char ucModuleId; /* +0x0 */
    unsigned char ucMode; /* +0x1 */
    tdstBlockInfoPriv_* p_vTdstBlockInfoOrTdstDynInfo; /* +0x4 */
};

struct tdstBlockInfo_ {
    int p_cBeginBlock; /* +0x0 */
    int p_cEndBlock; /* +0x4 */
    int p_cFirstFree; /* +0x8 */
    int p_cMaxMem; /* +0xc */
};

struct _stCriticalSection {
    int Sid; /* +0x0 */
    int OwnerThreadId; /* +0x4 */
    int ReentrancyCount; /* +0x8 */
};

/* The static allocator works on 16-byte cells.  The first quad word of a
 * cell holds the size of the free space (in cells), the second one the link
 * to the next free cell; the link lives in the user area of a freed cell, so
 * a free cell spans at least two cells and the user pointer is cell + 0x10. */
typedef __int128 tdstFreeCell_;

unsigned char g_ucMmgModuleId = 0xFF;
unsigned char Mmg_g_bAllocationError = 1;
tdstGeneralChannelsInfo_ g_stGeneralChannelInfo;
_stCriticalSection g_MmgCriticalSection;
int g_d_stCurrentModeInfo;
int g_d_p_stMmgModuleDynInfo;
unsigned char g_a_ucBlocksNbInModule[255];
int g_a_p_stMmgModuleBlocksInfo[255];
unsigned char g_ucErmNbOfModule;

extern void PS2_fn_vCreateCriticalSection(_stCriticalSection* p_stCS);
extern unsigned char g_ucErmModuleId;
extern void Erm_fn_v_UpdateLastError(unsigned short uwStartOfWarningsId, unsigned char ucModuleId,
                                     unsigned int ulChannelId, unsigned short uwErrNum, int lDebugInfo,
                                     unsigned char ucOpenInfoWindow, unsigned char ucStopForDebug,
                                     char* szPersonalMsg);

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
unsigned char MEC_fn_bWallNormal(DNM_stDynamics* p_stDynamic, MTH3D_tdstVector_* p_stNormal);
void Mmg_fn_vEnableAllocationError(void);
void Mmg_fn_vDisableAllocationError(void);
void Mmg_fn_v_InitMmg(unsigned char ucModuleId, unsigned char ucMaxBlocksNb);
void Mmg_fn_vFirstInitMmgModule(unsigned char ucMaxNbChannel);
void Mmg_fn_v_SetModeAlloc(unsigned char ucModuleId, unsigned char ucNewMode, unsigned char ucChannel);
void Mmg_fn_vWhereIs(void* p_vPtr, unsigned short* p_uwModuleBlockId, void** pp_vBeginAdr);
void fn_vGenFree(void* p_vMemBlock, unsigned char ucChannel);
void fn_p_vGenAlloc(unsigned int ulSize, unsigned char ucChannel);
void fn_vStaFree(void* p_vMemBlock, unsigned char ucChannel);
void* fn_p_vStaAlloc(unsigned int ulSize, unsigned char ucChannel);
unsigned long long* fn_p_vDynAlloc(unsigned int ulSize);
void Mmg_fn_vDeleteBlock(unsigned char ucBlockId, unsigned char ucMode, tdstBlockInfoPriv_* p_stMyBlocksInfo);
/* Retail callers pass seven arguments (a0..a3, t0..t2) and the callee reads a2 as
   the module's block table, t1 as the alignment and t2 as the mode; the five-parameter
   debug declaration drops the module id and the malloc-count limit (unused here). */
void Mmg_fn_vInitSpecificBlock(unsigned char _ucBlockId, unsigned char _ucModuleId, tdstBlockInfoPriv_* _p_stMyBlocksInfo, unsigned int _ulSize, unsigned int _ulMaxNbOfMalloc, unsigned char _ucAlignment, unsigned char _ucMode);

void fn_vStaFree(void* p_vMemBlock, unsigned char ucChannel);
void PS2_fn_vEnterCriticalSection(_stCriticalSection* p_stCS);
void PS2_fn_vLeaveCriticalSection(_stCriticalSection* p_stCS);
void free(void* ptr);

void* fn_p_vStaAlloc(unsigned int ulSize, unsigned char ucChannel);
unsigned long long* fn_p_vDynAlloc(unsigned int ulSize);

/* Overflow-key helpers, inlined into Mmg_fn_vInitSpecificBlock and
 * fn_p_vStaAlloc (retail emits no out-of-line copy). */
/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\MMG\cpammg.c lines 215–441 */

inline char Mmg_fn_b_cIsItEqualToOverflowCheckKey(char* p_cTarget)
{
    char* p_cScan;
    char* p_cSource;
    unsigned int ulOverflowCheckKey = 0xE123456E;
    for (p_cScan = p_cTarget, p_cSource = (char*)(&ulOverflowCheckKey);
         p_cScan < p_cTarget + 4;
         p_cScan++, p_cSource++) {
        if (*p_cScan != *p_cSource) break;
    }
    return (char)(p_cScan == p_cTarget + 4);
}

inline void Mmg_fn_vWriteOverflowCheckKey(char* p_cTarget)
{
    char* p_cScan;
    char* p_cSource;
    unsigned int ulOverflowCheckKey = 0xE123456E;
    for (p_cScan = p_cTarget, p_cSource = (char*)(&ulOverflowCheckKey);
         p_cScan < p_cTarget + 4;
         p_cScan++, p_cSource++) {
        *p_cScan = *p_cSource;
    }
}

void Mmg_fn_vInitSpecificBlock(unsigned char _ucBlockId, unsigned char _ucModuleId, tdstBlockInfoPriv_* _p_stMyBlocksInfo, unsigned int _ulSize, unsigned int _ulMaxNbOfMalloc, unsigned char _ucAlignment, unsigned char _ucMode)
{
    char* p_cBegin;
    unsigned int ulI;
    tdstFreeCell_* p_uaPtr;
    tdstBlockInfoPriv_* p_stMyBlockInfo = _p_stMyBlocksInfo + _ucBlockId;
    unsigned char ucAlignment;

    _ucAlignment = (_ucAlignment > 16) ? _ucAlignment : 16;
    if (!(_ucMode & 1)) {
        ucAlignment = 16;
    } else {
        ucAlignment = _ucAlignment;
        if (_ulSize & (unsigned int)(ucAlignment - 1)) {
            _ulSize = (_ulSize & ~((unsigned int)(ucAlignment - 1))) + ucAlignment;
        }
        _ulSize += 3;
    }

    if (_ulSize & (unsigned int)(ucAlignment - 1)) {
        _ulSize = (_ulSize & ~((unsigned int)(ucAlignment - 1))) + ucAlignment;
    }

    p_cBegin = (char*)malloc(_ulSize);

    ulI = (unsigned int)p_cBegin;
    if (ulI & (unsigned int)(ucAlignment - 1)) {
        ulI = (ulI & ~((unsigned int)(ucAlignment - 1))) + ucAlignment;
    }
    if (p_cBegin != (char*)ulI) {
        Erm_fn_v_UpdateLastError(0x1D, g_ucMmgModuleId, 0, 2, -1, 0xFF, 0xFF, 0);
    }

    if (p_cBegin == NULL) {
        Erm_fn_v_UpdateLastError(0x1D, g_ucMmgModuleId, 0, 0x1F, -1, 0xFF, 0xFF, 0);
    } else {
        *(char**)&p_stMyBlockInfo->p_cBeginBlock = p_cBegin;
        p_stMyBlockInfo->p_cEndBlock = (int)(p_cBegin + _ulSize - 1);
        if (!(_ucMode & 1)) {
            *(char**)&p_stMyBlockInfo->p_cFirstFree = p_cBegin;
            *(char**)&p_stMyBlockInfo->p_cMaxMem = p_cBegin;

            p_uaPtr = (tdstFreeCell_*)p_cBegin;
            *p_uaPtr = (tdstFreeCell_)(_ulSize >> 4);
            *(p_uaPtr + 1) = (tdstFreeCell_)0;

            if (_ucMode & 2) {
                for (p_uaPtr = ((tdstFreeCell_*)(p_cBegin)) + 2, _ulSize -= (ucAlignment << 1); _ulSize > 0; _ulSize = _ulSize - ucAlignment, p_uaPtr++) {
                    *p_uaPtr = 0xAAAAAAAA;
                }
            }
        } else {
            unsigned int lTemporaryValue;
            tdstInformationHeaderOfBolckWithoutFree_* p_stInfoBlockHeader;
            p_stMyBlockInfo->p_cMaxMem = (int)(p_cBegin + sizeof(tdstInformationHeaderOfBolckWithoutFree_));
            lTemporaryValue = (unsigned int)p_stMyBlockInfo->p_cMaxMem;
            if (lTemporaryValue & (unsigned int)(ucAlignment - 1)) {
                lTemporaryValue = (lTemporaryValue & ~((unsigned int)(ucAlignment - 1))) + ucAlignment;
            }
            p_stMyBlockInfo->p_cMaxMem = (int)(char*)lTemporaryValue;

            p_stMyBlockInfo->p_cMaxMem -= 1;

            p_stMyBlockInfo->p_cFirstFree = (int)(char*)0xFFFFFFFF;

            if (_ucMode & 2) {
                for (p_cBegin = (char*)p_stMyBlockInfo->p_cMaxMem + 1; p_cBegin <= (char*)p_stMyBlockInfo->p_cEndBlock; p_cBegin++) {
                    *p_cBegin = (char)0xAA;
                }
            }

            p_stInfoBlockHeader = (tdstInformationHeaderOfBolckWithoutFree_*)p_stMyBlockInfo->p_cBeginBlock;

            ulI = sizeof(tdstInformationHeaderOfBolckWithoutFree_);
            if (ulI & (unsigned int)(ucAlignment - 1)) {
                ulI = (ulI & ~((unsigned int)(ucAlignment - 1))) + ucAlignment;
            }
            p_stInfoBlockHeader->ucBoundededHeaderSize = (unsigned char)ulI;

            p_stInfoBlockHeader->ucAlignment = ucAlignment;
            p_stInfoBlockHeader->ucMode = _ucMode;

            if ((unsigned int)((char*)p_stMyBlockInfo->p_cEndBlock - (char*)p_stMyBlockInfo->p_cMaxMem) >= 4) {
                Mmg_fn_vWriteOverflowCheckKey((char*)p_stMyBlockInfo->p_cMaxMem + 1);
            }
        }
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\MMG\cpammg.c lines 544–576 */
void Mmg_fn_vDeleteBlock(unsigned char ucBlockId, unsigned char ucMode, tdstBlockInfoPriv_* p_stMyBlocksInfo)
{
    tdstBlockInfoPriv_* p_stMyBlockInfo;
    p_stMyBlockInfo = p_stMyBlocksInfo + ucBlockId;
    free((void*)p_stMyBlockInfo->p_cBeginBlock);
    p_stMyBlockInfo->p_cBeginBlock = -1;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\MMG\cpammg.c lines 594–692 */
unsigned long long* fn_p_vDynAlloc(unsigned int ulSize)
{
    unsigned long long* p_uaMalloc;
    unsigned int ulMalloc;
    unsigned int ulAligned;
    if (ulSize == 0) {
        return 0;
    }
    PS2_fn_vEnterCriticalSection(&g_MmgCriticalSection);
    if (ulSize & 0xF) {
        ulSize = (ulSize & 0xFFFFFFF0) + 0x10;
    }
    ulMalloc = (ulSize >> 4) + 1;
    p_uaMalloc = (unsigned long long*)malloc(ulMalloc * 16);
    ulAligned = (unsigned int)p_uaMalloc;
    if (ulAligned & 0xF) {
        ulAligned = (ulAligned & 0xFFFFFFF0) + 0x10;
    }
    if ((unsigned int)p_uaMalloc != ulAligned) {
        Erm_fn_v_UpdateLastError(0x1D, g_ucMmgModuleId, 0, 3, -1, 0xFF, 0xFF, 0);
    }
    if (p_uaMalloc == 0) {
        Erm_fn_v_UpdateLastError(0x1D, g_ucMmgModuleId, 0, 0x20, -1, 0xFF, 0xFF, 0);
        PS2_fn_vLeaveCriticalSection(&g_MmgCriticalSection);
        return 0;
    }
    *(tdstFreeCell_*)p_uaMalloc = (tdstFreeCell_)(unsigned long long)ulMalloc;
    PS2_fn_vLeaveCriticalSection(&g_MmgCriticalSection);
    return (unsigned long long*)((char*)p_uaMalloc + 16);
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\MMG\cpammg.c lines 961–1292 */
void* fn_p_vStaAlloc(unsigned int ulSize, unsigned char ucChannel)
{
    tdstBlockInfoPriv_* p_stMyBlockInfo = *((tdstBlockInfoPriv_**)&((tdstCurrentModeInfo_*)g_d_stCurrentModeInfo)->p_vTdstBlockInfoOrTdstDynInfo + ucChannel * 2);

    if (ulSize == 0) {
        return NULL;
    }
    PS2_fn_vEnterCriticalSection(&g_MmgCriticalSection);
    if ((char*)p_stMyBlockInfo->p_cFirstFree != (char*)0xFFFFFFFF) {
        tdstFreeCell_* p_uaMyFreeSpace;
        tdstFreeCell_* p_uaBeforeMyFreeSpace;
        unsigned char b_ucFound = 0;
        if (ulSize & (unsigned int)(16 - 1)) {
            ulSize = (ulSize & ~((unsigned int)(16 - 1))) + 16;
        }
        ulSize >>= 4;
        ulSize += 1;
        p_uaMyFreeSpace = (tdstFreeCell_*)p_stMyBlockInfo->p_cFirstFree;
        p_uaBeforeMyFreeSpace = p_uaMyFreeSpace;
        while ((p_uaMyFreeSpace != (tdstFreeCell_*)0) && !b_ucFound) {
            if (((char*)p_uaMyFreeSpace < (char*)p_stMyBlockInfo->p_cBeginBlock) || ((char*)p_uaMyFreeSpace > (char*)p_stMyBlockInfo->p_cEndBlock)) {
                Erm_fn_v_UpdateLastError(0x1D, g_ucMmgModuleId, 0, 0x17, -1, 0xFF, 0xFF, 0);
            }
            if ((*p_uaMyFreeSpace) >= (tdstFreeCell_)ulSize) {
                b_ucFound = 0xFF;
            } else {
                p_uaBeforeMyFreeSpace = p_uaMyFreeSpace;
                p_uaMyFreeSpace = (tdstFreeCell_*)(int)*(p_uaMyFreeSpace + 1);
            }
        }
        if (b_ucFound) {
            *p_uaMyFreeSpace = (tdstFreeCell_)(unsigned int)((int)*p_uaMyFreeSpace - (int)ulSize);
            if (*p_uaMyFreeSpace < (tdstFreeCell_)2) {
                ulSize += (int)(*p_uaMyFreeSpace);
                if (p_uaMyFreeSpace == p_uaBeforeMyFreeSpace) {
                    p_stMyBlockInfo->p_cFirstFree = (int)*(p_uaMyFreeSpace + 1);
                } else {
                    *(p_uaBeforeMyFreeSpace + 1) = *(p_uaMyFreeSpace + 1);
                }
            } else {
                *(p_uaMyFreeSpace + ulSize) = *p_uaMyFreeSpace;
                *(p_uaMyFreeSpace + ulSize + 1) = *(p_uaMyFreeSpace + 1);
                if (p_uaMyFreeSpace == (tdstFreeCell_*)p_stMyBlockInfo->p_cFirstFree) {
                    p_stMyBlockInfo->p_cFirstFree = (int)(char*)(p_uaMyFreeSpace + ulSize);
                } else {
                    *(p_uaBeforeMyFreeSpace + 1) = (tdstFreeCell_)(unsigned int)(p_uaMyFreeSpace + ulSize);
                }
            }
            *p_uaMyFreeSpace = (tdstFreeCell_)ulSize;
            if ((char*)(p_uaMyFreeSpace + (int)*p_uaMyFreeSpace) - 1 >= (char*)p_stMyBlockInfo->p_cMaxMem) {
                p_stMyBlockInfo->p_cMaxMem = (int)((char*)(p_uaMyFreeSpace + (int)*p_uaMyFreeSpace) - 1);
            }
            PS2_fn_vLeaveCriticalSection(&g_MmgCriticalSection);
            return (void*)(p_uaMyFreeSpace + 1);
        } else {
            if (Mmg_g_bAllocationError) {
                Erm_fn_v_UpdateLastError(0x1D, g_ucMmgModuleId, 0, 0x23, -1, 0xFF, 0xFF, 0);
            }
            PS2_fn_vLeaveCriticalSection(&g_MmgCriticalSection);
            return NULL;
        }
    } else {
        unsigned int ulI;
        tdstInformationHeaderOfBolckWithoutFree_* p_stInfoHeaderBolck =
            (tdstInformationHeaderOfBolckWithoutFree_*)p_stMyBlockInfo->p_cBeginBlock;
        if (ulSize & (unsigned int)(p_stInfoHeaderBolck->ucAlignment - 1)) {
            ulSize = (ulSize & ~((unsigned int)(p_stInfoHeaderBolck->ucAlignment - 1))) + p_stInfoHeaderBolck->ucAlignment;
        }
        ulI = (char*)p_stMyBlockInfo->p_cEndBlock - (char*)p_stMyBlockInfo->p_cMaxMem;
        if (ulSize > ulI) {
            if (Mmg_g_bAllocationError) {
                Erm_fn_v_UpdateLastError(0x1D, g_ucMmgModuleId, 0, 0x23, -1, 0xFF, 0xFF, 0);
            }
            PS2_fn_vLeaveCriticalSection(&g_MmgCriticalSection);
            return NULL;
        }
        if ((p_stInfoHeaderBolck->ucMode & 8) &&
            (ulI >= 4) &&
            (!Mmg_fn_b_cIsItEqualToOverflowCheckKey((char*)p_stMyBlockInfo->p_cMaxMem + 1))) {
            Erm_fn_v_UpdateLastError(0x1D, g_ucMmgModuleId, 0, 0x1C, -1, 0xFF, 0xFF, 0);
        }
        if (p_stInfoHeaderBolck->ucMode & 2) {
            char* p_cTmp;
            for (p_cTmp = (char*)p_stMyBlockInfo->p_cMaxMem + 1;
                 (p_cTmp <= (char*)p_stMyBlockInfo->p_cMaxMem + 4) &&
                 (p_cTmp <= (char*)p_stMyBlockInfo->p_cEndBlock);
                 p_cTmp++) {
                *p_cTmp = (char)0xAA;
            }
        }
        if (p_stInfoHeaderBolck->ucMode & 4) {
            ulI = ulSize;
            if (ulSize & (unsigned int)(p_stInfoHeaderBolck->ucAlignment - 1)) {
                ulSize = (ulSize & ~((unsigned int)(p_stInfoHeaderBolck->ucAlignment - 1))) + p_stInfoHeaderBolck->ucAlignment;
            }
            if (ulI != ulSize) {
                Erm_fn_v_UpdateLastError(0x1D, g_ucMmgModuleId, 0, 0x1B, -1, 0xFF, 0xFF, 0);
            }
        }
        ulI = (unsigned int)p_stMyBlockInfo->p_cMaxMem + 1;
        p_stMyBlockInfo->p_cMaxMem += ulSize;
        if (((char*)p_stMyBlockInfo->p_cEndBlock - (char*)p_stMyBlockInfo->p_cMaxMem) >= sizeof(unsigned int)) {
            Mmg_fn_vWriteOverflowCheckKey((char*)p_stMyBlockInfo->p_cMaxMem + 1);
        }
        PS2_fn_vLeaveCriticalSection(&g_MmgCriticalSection);
        return (void*)ulI;
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\MMG\cpammg.c lines 1304–1518 */
void fn_vStaFree(void* p_vMemBlock, unsigned char ucChannel)
{
    tdstFreeCell_* param0;
    tdstFreeCell_* p_stThis;
    tdstFreeCell_* p_uaAfterFreeSpace;
    tdstFreeCell_* p_uaSizeMalloc;
    tdstFreeCell_* p_uaNextFree;
    tdstBlockInfoPriv_* p_stMyBlockInfo;

    p_stMyBlockInfo = *((tdstBlockInfoPriv_**)&((tdstCurrentModeInfo_*)g_d_stCurrentModeInfo)->p_vTdstBlockInfoOrTdstDynInfo + ucChannel * 2);
    if (p_stMyBlockInfo->p_cFirstFree == -1) {
        Erm_fn_v_UpdateLastError(0x1D, g_ucMmgModuleId, 0, 0x2C, -1, 0xFF, 0xFF, 0);
    }
    PS2_fn_vEnterCriticalSection(&g_MmgCriticalSection);
    p_uaAfterFreeSpace = (tdstFreeCell_*)p_stMyBlockInfo->p_cFirstFree;
    p_uaSizeMalloc = p_uaAfterFreeSpace;
    while (p_uaAfterFreeSpace != NULL && (unsigned int)p_uaAfterFreeSpace < (unsigned int)p_vMemBlock) {
        p_uaNextFree = (tdstFreeCell_*)(int)p_uaAfterFreeSpace[1];
        p_uaSizeMalloc = p_uaAfterFreeSpace;
        if (p_uaAfterFreeSpace == p_uaNextFree || (char*)p_uaAfterFreeSpace == (char*)p_vMemBlock - 0x10) {
            return;
        }
        p_uaAfterFreeSpace = p_uaNextFree;
    }
    param0 = (tdstFreeCell_*)p_vMemBlock - 1;
    p_stThis = (tdstFreeCell_*)p_vMemBlock;
    if (p_uaSizeMalloc == p_uaAfterFreeSpace) {
        if (param0 + (int)param0[0] == p_uaAfterFreeSpace) {
            p_stThis[-1] = (tdstFreeCell_)(unsigned int)((int)p_stThis[-1] + (int)p_uaAfterFreeSpace[0]);
            p_stThis[0] = p_uaAfterFreeSpace[1];
        } else {
            p_stThis[0] = (tdstFreeCell_)(unsigned int)p_uaAfterFreeSpace;
        }
        p_stMyBlockInfo->p_cFirstFree = (int)param0;
    } else {
        int lPrevSize;
        if (param0 + (int)param0[0] == p_uaAfterFreeSpace) {
            p_stThis[-1] = (tdstFreeCell_)(unsigned int)((int)p_stThis[-1] + (int)p_uaAfterFreeSpace[0]);
            p_stThis[0] = p_uaAfterFreeSpace[1];
        } else {
            p_stThis[0] = p_uaSizeMalloc[1];
        }
        lPrevSize = (int)p_uaSizeMalloc[0];
        if (p_uaSizeMalloc + lPrevSize == param0) {
            p_uaSizeMalloc[0] = (tdstFreeCell_)(unsigned int)(lPrevSize + (int)p_stThis[-1]);
            p_uaSizeMalloc[1] = p_stThis[0];
        } else {
            p_uaSizeMalloc[1] = (tdstFreeCell_)(unsigned int)param0;
        }
    }
    PS2_fn_vLeaveCriticalSection(&g_MmgCriticalSection);
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\MMG\cpammg.c lines 2632–2745 */
void fn_p_vGenAlloc(unsigned int ulSize, unsigned char ucChannel)
{
    /* Permuter-found match (register allocation); the dead if and the
     * long long temporary are not original source and need cleaning up. */
    long long new_var;
    if (((tdstCurrentModeInfo_*)(&((tdstCurrentModeInfo_*)(new_var = g_d_stCurrentModeInfo))->ucMode))[ucChannel].ucModuleId != 0xff)
    {
        fn_p_vStaAlloc(ulSize, ucChannel);
    }
    else
    {
        if ((!((tdstCurrentModeInfo_*)(&((tdstCurrentModeInfo_*)g_d_stCurrentModeInfo)->ucMode))[ucChannel].ucModuleId) && (!((tdstCurrentModeInfo_*)(&((tdstCurrentModeInfo_*)g_d_stCurrentModeInfo)->ucMode))[ucChannel].ucModuleId))
        {
        }
        fn_p_vDynAlloc(ulSize);
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\MMG\cpammg.c lines 2755–2782 */
void fn_vGenFree(void* p_vMemBlock, unsigned char ucChannel)
{
    /* Permuter-found match (register allocation); the dead if re-reading the
     * channel info is not original source and needs cleaning up. */
    if (((tdstCurrentModeInfo_*)(&((tdstCurrentModeInfo_*)g_d_stCurrentModeInfo)->ucMode))[ucChannel].ucModuleId != 0xff)
    {
        fn_vStaFree(p_vMemBlock, ucChannel);
    }
    else
    {
        PS2_fn_vEnterCriticalSection(&g_MmgCriticalSection);
        free((char*)p_vMemBlock - 16);
        if (((tdstCurrentModeInfo_*)(&((tdstCurrentModeInfo_*)g_d_stCurrentModeInfo)->ucMode))[ucChannel].ucModuleId && ((tdstCurrentModeInfo_*)(&((tdstCurrentModeInfo_*)g_d_stCurrentModeInfo)->ucMode))[ucChannel].ucModuleId)
        {
        }
        PS2_fn_vLeaveCriticalSection(&g_MmgCriticalSection);
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\MMG\cpammg.c lines 4221–4264 */
void Mmg_fn_vWhereIs(void* p_vPtr, unsigned short* p_uwModuleBlockId, void** pp_vBeginAdr)
{
    unsigned char ucModuleId, ucBlockId;
    tdstBlockInfoPriv_* a_stMyBlockInfo;
    static unsigned char lastModuleId;
    static unsigned char lastBlockId;

    /* Rayman 2 shape plus a last-hit cache. The block key is a char* (-1) in
     * the original: comparing the int field against plain -1 lets MWCC drop
     * the following '<= p_cEndBlock' test, the pointer compare keeps it. */
    if ((g_a_p_stMmgModuleBlocksInfo[lastModuleId] != NULL) && (lastBlockId < g_a_ucBlocksNbInModule[lastModuleId])) {
        a_stMyBlockInfo = (tdstBlockInfoPriv_*)g_a_p_stMmgModuleBlocksInfo[lastModuleId];
        a_stMyBlockInfo += lastBlockId;
        if ((char*)a_stMyBlockInfo->p_cBeginBlock != (char*)-1) {
            if ((p_vPtr >= (void*)a_stMyBlockInfo->p_cBeginBlock) && (p_vPtr <= (void*)a_stMyBlockInfo->p_cEndBlock)) {
                *p_uwModuleBlockId = (unsigned short)((lastModuleId << 8) | lastBlockId);
                *pp_vBeginAdr = (void*)a_stMyBlockInfo->p_cBeginBlock;
                return;
            }
        }
    }
    *p_uwModuleBlockId = 0xFFFF;
    for (ucModuleId = 0; (ucModuleId < g_ucErmNbOfModule) && (*p_uwModuleBlockId == 0xFFFF); ucModuleId++) {
        a_stMyBlockInfo = (tdstBlockInfoPriv_*)g_a_p_stMmgModuleBlocksInfo[ucModuleId];
        if (a_stMyBlockInfo != NULL) {
            for (ucBlockId = 0; (ucBlockId < g_a_ucBlocksNbInModule[ucModuleId]) && (*p_uwModuleBlockId == 0xFFFF); ucBlockId++, a_stMyBlockInfo++) {
                if ((a_stMyBlockInfo != NULL) && ((char*)a_stMyBlockInfo->p_cBeginBlock != (char*)-1)) {
                    if ((p_vPtr >= (void*)a_stMyBlockInfo->p_cBeginBlock) && (p_vPtr <= (void*)a_stMyBlockInfo->p_cEndBlock)) {
                        *p_uwModuleBlockId = (unsigned short)((ucModuleId << 8) | ucBlockId);
                        *pp_vBeginAdr = (void*)a_stMyBlockInfo->p_cBeginBlock;
                        lastModuleId = ucModuleId;
                        lastBlockId = ucBlockId;
                    }
                }
            }
        }
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\MMG\cpammg.c lines 4480–4497 */
void Mmg_fn_v_SetModeAlloc(unsigned char ucModuleId, unsigned char ucNewMode, unsigned char ucChannel)
{
    /* Retail addresses the mode-info array as (base + field offset) + index,
     * so the member offset is never folded into the store.  The shifted cast
     * reproduces that; it is not the original source spelling. */
    ((tdstCurrentModeInfo_*)(&((tdstCurrentModeInfo_*)g_d_stCurrentModeInfo)->ucMode))[ucChannel].ucModuleId = ucNewMode;
    ((tdstCurrentModeInfo_*)g_d_stCurrentModeInfo)[ucChannel].ucModuleId = ucModuleId;
    if ((unsigned char)ucNewMode != 0xFF) {
        *(int*)&((tdstCurrentModeInfo_*)(&((tdstCurrentModeInfo_*)g_d_stCurrentModeInfo)->p_vTdstBlockInfoOrTdstDynInfo))[ucChannel] =
            g_a_p_stMmgModuleBlocksInfo[ucModuleId] + ucNewMode * 16;
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\MMG\cpammg.c lines 4511–4587 */
void Mmg_fn_vFirstInitMmgModule(unsigned char ucMaxNbChannel)
{
    unsigned char ucI;
    g_d_stCurrentModeInfo = malloc(ucMaxNbChannel * sizeof(tdstCurrentModeInfo_));
    g_stGeneralChannelInfo.d_stTabChannelInfo = (tdstChannelInfo_*)malloc(ucMaxNbChannel * sizeof(tdstChannelInfo_));
    g_stGeneralChannelInfo.ucMAxNbChannel = ucMaxNbChannel;
    g_stGeneralChannelInfo.ucNbchannelUsed = 1;
    for (ucI = 0; ucI < 255; ucI++) {
        g_a_p_stMmgModuleBlocksInfo[ucI] = 0;
    }
    PS2_fn_vCreateCriticalSection(&g_MmgCriticalSection);
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\MMG\cpammg.c lines 4624–4708 */
void Mmg_fn_v_InitMmg(unsigned char ucModuleId, unsigned char ucMaxBlocksNb)
{
    unsigned char ucI;
    tdstBlockInfoPriv_* p_stMyBlockInfo;
    if (ucMaxBlocksNb > 0) {
        g_a_p_stMmgModuleBlocksInfo[ucModuleId] = malloc(ucMaxBlocksNb * sizeof(tdstBlockInfoPriv_));
        for (p_stMyBlockInfo = (tdstBlockInfoPriv_*)g_a_p_stMmgModuleBlocksInfo[ucModuleId], ucI = 0; ucI < ucMaxBlocksNb; ucI++, p_stMyBlockInfo++) {
            p_stMyBlockInfo->p_cBeginBlock = -1;
        }
        g_a_ucBlocksNbInModule[ucModuleId] = ucMaxBlocksNb;
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\MMG\cpammg.c lines 5148–5148 */
void Mmg_fn_vDisableAllocationError(void)
{
    Mmg_g_bAllocationError = 0;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\MMG\cpammg.c lines 5152–5153 */
void Mmg_fn_vEnableAllocationError(void)
{
    Mmg_g_bAllocationError = 1;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\MMG\cpammg.c lines 44–48 */
unsigned char MEC_fn_bWallNormal(DNM_stDynamics* p_stDynamic, MTH3D_tdstVector_* p_stNormal)
{
    if (p_stNormal->xZ > -p_stDynamic->m_tdstDynamicsBaseBlock.m_xCosSlope) { if (p_stNormal->xZ < p_stDynamic->m_tdstDynamicsBaseBlock.m_xCosSlope) {
        return 1;
    } }
    return 0;
}
