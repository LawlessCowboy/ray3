/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\Actions\Dynam.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>
#include "r3/AI.h"
#include "r3/CINE.h"
#include "r3/COL.h"
#include "r3/DNM.h"
#include "r3/GMT.h"
#include "r3/HIE.h"
#include "r3/MOR.h"
#include "r3/SECT.h"
#include "r3/WP.h"

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct WP_tdstListOfArc_ WP_tdstListOfArc_;
typedef struct _SND_tdstBlockEvent _SND_tdstBlockEvent;
typedef struct tdstDynam_ tdstDynam_;
typedef struct anon_0 anon_0;
typedef struct anon_1 anon_1;
typedef struct stMACDPID stMACDPID;
typedef struct DNM_stDynamicsComplexBlock DNM_stDynamicsComplexBlock;
typedef struct DNM_stDynamics DNM_stDynamics;

typedef enum anon_enum_00825eb5 {
    DNM_eMIC_Error = -1,
    DNM_eCamera = 0,
    DNM_eBase = 1,
} anon_enum_00825eb5;

typedef enum eDynamicSize_ {
    eDynamicSizeBase = 0,
    eDynamicSizeAdvanced = 1,
    eDynamicSizeComplex = 2,
} eDynamicSize_;

struct tdstDynam_ {
    DNM_stDynamics* p_stDynamics; /* +0x0 */
    DNM_stParsingDatas* p_stParsingDatas; /* +0x4 */
    anon_enum_00825eb5 eUsedMechanics; /* +0x8 */
};

struct anon_0 {
    float m_xAngle; /* +0x0 */
    MTH3D_tdstVector_ m_stAxis; /* +0x4 */
};

struct anon_1 {
    float m_xAngle; /* +0x0 */
    MTH3D_tdstVector_ m_stAxis; /* +0x4 */
};

struct stMACDPID {
    float m_xData0; /* +0x0 */
    MTH3D_tdstVector_ m_stData1; /* +0x4 */
    MTH3D_tdstVector_ m_stData2; /* +0x10 */
    MTH3D_tdstVector_ m_stData3; /* +0x1c */
    float m_xData3; /* +0x28 */
    float m_xData4; /* +0x2c */
    float m_xData5; /* +0x30 */
    anon_0 m_stData6; /* +0x34 */
    anon_1 m_stData7; /* +0x44 */
    char m_cData8; /* +0x54 */
    unsigned short m_uwData9; /* +0x56 */
    MTH3D_tdstVector_ m_stData10; /* +0x58 */
    float m_xData11; /* +0x64 */
    MTH3D_tdstVector_ m_stData12; /* +0x68 */
    float m_xData13; /* +0x74 */
    unsigned char m_bData14; /* +0x78 */
};

struct DNM_stDynamicsComplexBlock {
    float m_xTiltIntensity; /* +0x0 */
    float m_xTiltInertia; /* +0x4 */
    float m_xTiltOrigin; /* +0x8 */
    float m_xTiltAngle; /* +0xc */
    float m_xHangingLimit; /* +0x10 */
    MTH3D_tdstVector_ m_stContact; /* +0x14 */
    MTH3D_tdstVector_ m_stFallTranslation; /* +0x20 */
    stMACDPID m_stExternalDatas; /* +0x2c */
    HIE_tdstSuperObject_* m_hPlatform; /* +0xa8 */
    unsigned char _extractor_padding_00[4]; /* implicitly added by extractor; +0xac..0xaf */
    MAT_tdstTransformation_ m_stAbsolutePreviousMatrix; /* +0xb0 */
    MAT_tdstTransformation_ m_stPrevPreviousMatrix; /* +0x110 */
};

struct DNM_stDynamics {
    DNM_stDynamicsBaseBlock m_tdstDynamicsBaseBlock; /* +0x0 */
    DNM_stDynamicsAdvancedBlock m_tdstDynamicsAdvancedBlock; /* +0x170 */
    DNM_stDynamicsComplexBlock m_tdstDynamicsComplexBlock; /* +0x200 */
};

unsigned char g_ucGameModuleId;
char g_cInitializingTransitionSPO;

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
unsigned int fn_ulCollSetSizeOf(void);
DNM_stDynamics* fn_p_stDynamGetDynamicsSO(HIE_tdstSuperObject_* hSupObj);
void fn_vDynamSetUsedMechanics(tdstDynam_* h_Dynam, anon_enum_00825eb5 eUsedMechanics);
DNM_stParsingDatas* fn_p_stDynamGetParsingDatas(tdstDynam_* h_Dynam);
DNM_stDynamics* fn_p_stDynamGetDynamics(tdstDynam_* h_Dynam);
void fn_vDynamCopyClone(tdstEngineObject_* _p_stObjectDest, tdstEngineObject_* _p_stObjectSrc);
void fn_vDynamDesinit(tdstEngineObject_* p_stObject, tdeObjectTreeInit_ eObjectInit);
void fn_vDynamInit(tdstEngineObject_* p_stObject, tdeObjectTreeInit_ eObjectInit);
void fn_vDynamFree(tdstEngineObject_* p_stObject);
void fn_v_DynamicFree(tdstDynam_* h_Dynam);
void fn_v_DynamicAlloc(tdstDynam_* h_Dynam, eDynamicSize_ eSize, unsigned char bCollision, unsigned char bAlways);
void fn_vDynamAlloc(tdstEngineObject_* p_stObject);

void fn_v_DynamicFree(tdstDynam_* h_Dynam);

void fn_v_DynamicAlloc(tdstDynam_* h_Dynam, eDynamicSize_ eSize, unsigned char bCollision, unsigned char bAlways);

unsigned char fn_ucIsAnAlwaysObject(tdstEngineObject_* p_stEngineObject);

void fn_vPushAllocModeAccordingToEngineObject(tdstEngineObject_* p_stObject);
void GAM_fn_vPopAllocMode(void);
void DNM_fn_vInitBaseMechanic(DNM_stDynamics* p_stDynamic);
void* memset(void*, int, unsigned int);

#pragma auto_inline on
/* The retail code tests the end flags through a register copy of the dynamics
 * pointer while the address of the pointer variable (the stack slot handed to
 * HMU_fn_vFree) is what gets freed; MWCC only keeps the register copy when
 * the pointer is read through a second, non address-taken local. */

#pragma auto_inline reset

void* HMU_fn_p_vMalloc(unsigned int u32Size, unsigned char bTempMalloc);

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\Actions\Dynam.c lines 168–168 */
/* addr: 0x0026fde0  size: 8 bytes */
unsigned int fn_ulDynamSizeOf(void)
{
    return 0x0C;
}

void fn_vDynamAlloc(tdstEngineObject_* p_stObject)
{
    if (!p_stObject) {
        Erm_fn_ClearLastError(0); Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 14, -1, 255, 255, NULL);
    }
    if (p_stObject->h_Dynam) {
        Erm_fn_ClearLastError(0); Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 13, -1, 255, 255, NULL);
    }

    {
        tdstDynam_* hDynam = (tdstDynam_*)HMU_fn_p_vMalloc(sizeof(tdstDynam_), 0);
        hDynam->p_stParsingDatas = (DNM_stParsingDatas*)HMU_fn_p_vMalloc(sizeof(DNM_stParsingDatas), 0);
        p_stObject->h_Dynam = hDynam;
    }
    fn_v_DynamicAlloc(p_stObject->h_Dynam, eDynamicSizeBase, 0, fn_ucIsAnAlwaysObject(p_stObject));
}

void fn_v_DynamicAlloc(tdstDynam_* h_Dynam, eDynamicSize_ eSize, unsigned char bCollision, unsigned char bAlways)
{
    DNM_stDynamics* p_stDynamic = NULL;
    unsigned int ulFlags;

    if (bAlways)
    {
        switch (eSize)
        {
        case eDynamicSizeBase:
            p_stDynamic = (DNM_stDynamics*)HMU_fn_p_vMalloc(0x170, 1);
            p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags &= ~7; p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags |= 1;
            break;
        case eDynamicSizeAdvanced:
            p_stDynamic = (DNM_stDynamics*)HMU_fn_p_vMalloc(0x200, 1);
            p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags &= ~7; p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags |= 3;
            break;
        case eDynamicSizeComplex:
            p_stDynamic = (DNM_stDynamics*)HMU_fn_p_vMalloc(0x370, 1);
            p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags |= 7;
            break;
        }
    }
    else
    {
        switch (eSize)
        {
        case eDynamicSizeBase:
            p_stDynamic = (DNM_stDynamics*)HMU_fn_p_vMalloc(0x170, 0);
            p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags &= ~7; p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags |= 1;
            break;
        case eDynamicSizeAdvanced:
            p_stDynamic = (DNM_stDynamics*)HMU_fn_p_vMalloc(0x200, 0);
            p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags &= ~7; p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags |= 3;
            break;
        case eDynamicSizeComplex:
            p_stDynamic = (DNM_stDynamics*)HMU_fn_p_vMalloc(0x370, 0);
            p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags |= 7;
            break;
        }
    }

    h_Dynam->p_stDynamics = p_stDynamic;

    /* One line in the retail source: the update stores the field in both arms
     * and once more after the join. */
    if (bAlways) { ulFlags = p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags | 0x40000; p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags = ulFlags; } else { ulFlags = p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0xFFFBFFFF; p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags = ulFlags; } p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags = ulFlags;

    if (bCollision)
    {
        if (bAlways)
            p_stDynamic->m_tdstDynamicsBaseBlock.m_pstReport = (DNM_stReport*)HMU_fn_p_vMalloc(0x16C, 1);
        else
            p_stDynamic->m_tdstDynamicsBaseBlock.m_pstReport = (DNM_stReport*)HMU_fn_p_vMalloc(0x16C, 0);
    }
    else
    {
        p_stDynamic->m_tdstDynamicsBaseBlock.m_pstReport = NULL;
    }

    /* One line in the retail source, as above. */
    if (bCollision) { ulFlags = p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags | 0x4000; p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags = ulFlags; } else { ulFlags = p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0xFFFFBFFF; p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags = ulFlags; } p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags = ulFlags;
}

#pragma auto_inline on
void fn_v_DynamicFree(tdstDynam_* h_Dynam)
{
    DNM_stDynamics* p_stDynamic;
    DNM_stDynamics* p_stDyn;

    if ((p_stDynamic = p_stDyn = h_Dynam->p_stDynamics, p_stDyn != NULL))
    {
        if ((p_stDyn->m_tdstDynamicsBaseBlock.ulEndFlags & 0x40000) ? 1 : 0)
        {
            if ((p_stDyn->m_tdstDynamicsBaseBlock.ulEndFlags & 0x4000) ? 1 : 0)
                HMU_fn_vFree((void**)&p_stDyn->m_tdstDynamicsBaseBlock.m_pstReport, 1);
            HMU_fn_vFree((void**)&p_stDynamic, 1);
        }
        h_Dynam->p_stDynamics = NULL;
        p_stDynamic = NULL;
    }
}
#pragma auto_inline reset

void fn_vDynamFree(tdstEngineObject_* p_stObject)
{
    if (!p_stObject) {
        Erm_fn_ClearLastError(0); Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 14, -1, 255, 255, NULL);
    }
    if (!p_stObject->h_Dynam) {
        Erm_fn_ClearLastError(0); Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 15, -1, 255, 255, NULL);
    }
    fn_v_DynamicFree(p_stObject->h_Dynam);
}

void fn_vDynamInit(tdstEngineObject_* p_stObject, tdeObjectTreeInit_ eObjectInit)
{
    fn_vPushAllocModeAccordingToEngineObject(p_stObject);

    switch (eObjectInit)
    {
    case OTI_WhenGameStart:
    case OTI_MapLoaded:
    case OTI_ReinitTheMap:
    case OTI_LoadSavedGame:
    case OTI_PlayerDead:
        if (!g_cInitializingTransitionSPO)
        {
            DNM_fn_vInitBaseMechanic(p_stObject->h_Dynam->p_stDynamics);
            memset(p_stObject->h_Dynam->p_stParsingDatas, 0, sizeof(DNM_stParsingDatas));
        }
        break;
    case OTI_AlwaysCreated:
        break;
    }

    GAM_fn_vPopAllocMode();
}

void fn_vDynamDesinit(tdstEngineObject_* p_stObject, tdeObjectTreeInit_ eObjectInit)
{
    if (!p_stObject) {
        Erm_fn_ClearLastError(0); Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 14, -1, 255, 255, NULL);
    }
    if (!p_stObject->h_Dynam) {
        Erm_fn_ClearLastError(0); Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 15, -1, 255, 255, NULL);
    }

    switch (eObjectInit)
    {
    case OTI_ReinitTheMap:
        break;
    case OTI_MapLoaded:
    {
        DNM_stDynamics* p_stDynamic = p_stObject->h_Dynam->p_stDynamics;

        if ((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x40000) ? 1 : 0)
        {
            fn_v_DynamicFree(p_stObject->h_Dynam);
        }
        break;
    }
    case OTI_AlwaysCreated:
        break;
    case OTI_PlayerDead:
        break;
    }
}

void fn_vDynamCopyClone(tdstEngineObject_* _p_stObjectDest, tdstEngineObject_* _p_stObjectSrc)
{
    unsigned char bAlways;
    DNM_stDynamics* p_stSrcDynamic;
    DNM_stDynamics* p_stDestDynamic;
    eDynamicSize_ eSize;
    unsigned char bAlloc;
    tdstDynam_* hSrc;
    tdstDynam_* hDest;
    unsigned int ulFlags;

    hDest = _p_stObjectDest->h_Dynam;
    hSrc = _p_stObjectSrc->h_Dynam;
    p_stSrcDynamic = hSrc->p_stDynamics;
    p_stDestDynamic = hDest->p_stDynamics;

    bAlloc = 1;

    if (p_stSrcDynamic == NULL)
        return;

    bAlways = fn_ucIsAnAlwaysObject(_p_stObjectDest);

    /* The retail source keeps the size selection on a single line; the line
     * table of the target only has one entry for it. */
    if ((p_stSrcDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 4) ? 1 : 0) eSize = eDynamicSizeComplex;
    else { eSize = eDynamicSizeBase; if ((p_stSrcDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 2) ? 1 : 0) eSize = eDynamicSizeAdvanced; }

    if (p_stDestDynamic != NULL)
    {
        switch (eSize)
        {
        case eDynamicSizeComplex:
            bAlloc = !((p_stDestDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 4) ? 1 : 0);
            break;
        case eDynamicSizeAdvanced:
            bAlloc = !((p_stDestDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 2) ? 1 : 0);
            break;
        case eDynamicSizeBase:
            bAlloc = !((p_stDestDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 1) ? 1 : 0);
            break;
        }

        if (((p_stSrcDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x4000) ? 1 : 0) != ((p_stDestDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x4000) ? 1 : 0))
        {
            bAlloc = 1;
        }

        if (bAlloc) { fn_v_DynamicFree(hDest); }
    }

    if (bAlloc) { fn_v_DynamicAlloc(hDest, eSize, (unsigned char)((p_stSrcDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x4000) ? 1 : 0), bAlways); }

    DNM_fn_vDynamicsCopyClone(hDest->p_stDynamics, hSrc->p_stDynamics);
    memcpy(hDest->p_stParsingDatas, hSrc->p_stParsingDatas, sizeof(DNM_stParsingDatas));

    hDest->eUsedMechanics = hSrc->eUsedMechanics;

    /* One line in the retail source: the update stores the field in both arms
     * and once more after the join. */
    if (bAlways) { ulFlags = hDest->p_stDynamics->m_tdstDynamicsBaseBlock.ulEndFlags | 0x40000; hDest->p_stDynamics->m_tdstDynamicsBaseBlock.ulEndFlags = ulFlags; } else { ulFlags = hDest->p_stDynamics->m_tdstDynamicsBaseBlock.ulEndFlags & 0xFFFBFFFF; hDest->p_stDynamics->m_tdstDynamicsBaseBlock.ulEndFlags = ulFlags; } hDest->p_stDynamics->m_tdstDynamicsBaseBlock.ulEndFlags = ulFlags;
}

DNM_stDynamics* fn_p_stDynamGetDynamics(tdstDynam_* h_Dynam)
{
    return h_Dynam->p_stDynamics;
}

DNM_stParsingDatas* fn_p_stDynamGetParsingDatas(tdstDynam_* h_Dynam)
{
    return h_Dynam->p_stParsingDatas;
}

void fn_vDynamSetUsedMechanics(tdstDynam_* h_Dynam, anon_enum_00825eb5 eUsedMechanics)
{
    h_Dynam->eUsedMechanics = eUsedMechanics;
}

DNM_stDynamics* fn_p_stDynamGetDynamicsSO(HIE_tdstSuperObject_* hSupObj)
{
    DNM_stDynamics* p_stDynamics = NULL;

    if (hSupObj->hLinkedObject.p_stCharacter != NULL)
    {
        if (hSupObj->hLinkedObject.p_stCharacter->h_Dynam != NULL)
            p_stDynamics = hSupObj->hLinkedObject.p_stCharacter->h_Dynam->p_stDynamics;
    }
    return p_stDynamics;
}
