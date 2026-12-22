/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\Actions\SectInfo.c */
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

typedef enum anon_enum_0085d1b3 {
    DNM_eMIC_Error = -1,
    DNM_eCamera = 0,
    DNM_eBase = 1,
} anon_enum_0085d1b3;

struct tdstDynam_ {
    DNM_stDynamics* p_stDynamics; /* +0x0 */
    DNM_stParsingDatas* p_stParsingDatas; /* +0x4 */
    anon_enum_0085d1b3 eUsedMechanics; /* +0x8 */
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

int g_hCharacterLauchingSoundEvents;
HIE_tdstSuperObject_* SECT_hFatherSector;
HIE_tdstSuperObject_* gp_stInactiveDynamicWorld;
extern int g_lSoundObjectTypeMusic;
unsigned char g_ucGameModuleId;

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
unsigned int fn_ulMicroSizeOf(void);
void GAM_fn_vSetObjectSectorSynchro(HIE_tdstSuperObject_* hCharacter, HIE_tdstSuperObject_* hSynchroCharacter);
void GAM_fn_vSectInfoTestChangeSectorForCharacter(HIE_tdstSuperObject_* _hCharacter);
HIE_tdstSuperObject_* GAM_fn_hGetCurrentSector(HIE_tdstSuperObject_* _hCharacter);
void fn_vSectInfoSetCurrentSector(tdstSectInfo_* h_SectInfo, HIE_tdstSuperObject_* hCurrentSector);
HIE_tdstSuperObject_* fn_h_SectInfoGetCurrentSector(tdstSectInfo_* h_SectInfo);
void fn_vRemoveObjectInSectorList(HIE_tdstSuperObject_* hCharacter);
void fn_vInsertLightInSectorList(HIE_tdstSuperObject_* hSector, HIE_tdstSuperObject_* hCharacter);
void fn_vInsertObjectInSectorList(HIE_tdstSuperObject_* hSector, HIE_tdstSuperObject_* hCharacter);
void fn_vSectInfoInitForSingleCharacter(HIE_tdstSuperObject_* hCharacter, MTH3D_tdstVector_* hPosition);
void fn_vSectInfoCopyClone(void);
void fn_vSectInfoDesinit(tdstEngineObject_* p_stObject, tdeObjectTreeInit_ eObjectInit);
void fn_vSectInfoInit(tdstEngineObject_* p_stObject, tdeObjectTreeInit_ eObjectInit);
int fn_bIsInFix(tdstEngineObject_* p_stObject);
void fn_vSectInfoFree(tdstEngineObject_* p_stObject);
void fn_vSectInfoAlloc(tdstEngineObject_* p_stObject);

void fn_vSectInfoInitForSingleCharacter(HIE_tdstSuperObject_* hCharacter, MTH3D_tdstVector_* hPosition);

/* addr: 0x00274140  size: 8 bytes */
unsigned int fn_ulSectInfoSizeOf(void)
{
    return 0x18;
}

static inline MTH3D_tdstVector_* POS_fn_p_stGetTranslationVector(MAT_tdstTransformation_* p_stMatrix)
{
    return (MTH3D_tdstVector_*)((int)p_stMatrix + 0x40); /* &p_stMatrix->stTransformMatrix.stCol_3 folds into the caller's offset; retail adds 0x40 separately */
}

void MAT_fn_vGetRotationVectors(MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* _p_stVecI, MTH3D_tdstVector_* _p_stVecJ, MTH3D_tdstVector_* _p_stVecK);
void SCT_fn_vTestChangeSectorWithHistory(void* _pUnused, MTH3D_tdstVector_* _p_stAfterAbsolutePosition, HIE_tdstSuperObject_** _p_hSectorSOWhereIWas);
int SND_fn_s32SendRequestSound(int s32_ObjectId, int s32_ChannelId, int s32_TypeId, _SND_tduRefEvt u_RefEvt, int s32_Prio, void (*pfn_Proc)(int));
void HIE_fn_vIsolate(HIE_tdstSuperObject_* _hSprObj);
void SECT_fn_vIsolateCharListNode(SECT_tdstListOfSOCharacters_* hNode);
void SECT_fn_vAddHeadCharListNode(HIE_tdstSuperObject_* hSector, SECT_tdstListOfSOCharacters_* hNode);
void SECT_fn_vAddTailCharListNode(HIE_tdstSuperObject_* hSector, SECT_tdstListOfSOCharacters_* hNode);
unsigned char fn_ucIsAnAlwaysObject(tdstEngineObject_* p_stEngineObject);
unsigned char fn_bGetIfCharacterIsInAlwaysActiveCharacterListAndDynamicallyActived(HIE_tdstSuperObject_* hCharacter);
unsigned char MC_fn_ucIsCharacterInMainCharacterList(HIE_tdstSuperObject_* hCharacter);
void fn_vInitObjectsWhenPlayerChangeSector(HIE_tdstSuperObject_* hCharacter, HIE_tdstSuperObject_* hSector, HIE_tdstSuperObject_* hPreviousSector);
void fn_vInsertLightInSectorList(HIE_tdstSuperObject_* hSector, HIE_tdstSuperObject_* hCharacter);

#pragma auto_inline on

HIE_tdstSuperObject_* SECT_fn_hResearchInWhatSectorIAm(HIE_tdstSuperObject_* hFatherSector, MTH3D_tdstVector_* p_stPosition);
HIE_tdstSuperObject_* HIE_fn_hGetChildNumber(HIE_tdstSuperObject_* hFather, int lChildNumber);
void SECT_fn_vSetCharacterPointerInCharacterList(SECT_tdstListOfSOCharacters_* hNode, HIE_tdstSuperObject_* hCharacter);
void SECT_fn_vSetHandleOfLightsInDNMLightsList();

HIE_tdstSuperObject_* fn_h_StandardGameGetSuperObject(tdstStandardGame_* _hStdGame);

#pragma auto_inline reset

void fn_vPushAllocModeAccordingToEngineObject(tdstEngineObject_* p_stObject);
void GAM_fn_vPopAllocMode(void);

void* HMU_fn_p_vMalloc(unsigned int u32Size, unsigned char bTempMalloc);
SECT_tdstListOfSOCharacters_* SECT_fn_hCreateElementLstCharacter(void);

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\Actions\SectInfo.c lines 143–153 */

void fn_vSectInfoAlloc(tdstEngineObject_* p_stObject)
{
    if (!p_stObject) {
        Erm_fn_ClearLastError(0); Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 14, -1, 255, 255, NULL);
    }
    if (p_stObject->h_SectInfo) {
        Erm_fn_ClearLastError(0); Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 13, -1, 255, 255, NULL);
    }

    {
        tdstSectInfo_* hSectInfo = (tdstSectInfo_*)HMU_fn_p_vMalloc(sizeof(tdstSectInfo_), 0);
        hSectInfo->hNodeInSector = SECT_fn_hCreateElementLstCharacter();
        p_stObject->h_SectInfo = hSectInfo;
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\Actions\SectInfo.c lines 190–190 */
void fn_vSectInfoFree(tdstEngineObject_* p_stObject)
{
    p_stObject->h_SectInfo = NULL;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\Actions\SectInfo.c lines 220–220 */
int fn_bIsInFix(tdstEngineObject_* p_stObject)
{
    return PLD_fn_bIsInFix(p_stObject);
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\Actions\SectInfo.c lines 229–287 */
void fn_vSectInfoInit(tdstEngineObject_* p_stObject, tdeObjectTreeInit_ eObjectInit)
{
    tdstMSLight_* hLight;
    HIE_tdstSuperObject_* h_SO;
    MTH3D_tdstVector_* p_stPosition;

    fn_vPushAllocModeAccordingToEngineObject(p_stObject);

    if (!p_stObject) {
        Erm_fn_ClearLastError(0); Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 14, -1, 255, 255, NULL);
    }
    if (!p_stObject->h_SectInfo) {
        Erm_fn_ClearLastError(0); Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 15, -1, 255, 255, NULL);
    }

    switch (eObjectInit)
    {
    case OTI_MapLoaded:
        p_stObject->h_SectInfo->hCurrentSector = NULL;
    case OTI_LoadSavedGame:
    case OTI_ReinitTheMap:
    case OTI_PlayerDead:
        if (fn_h_StandardGameGetSuperObject(p_stObject->h_StandardGame))
        {
            p_stObject->h_SectInfo->hSectorSynchroCharacter = NULL;
            fn_vSectInfoInitForSingleCharacter(fn_h_StandardGameGetSuperObject(p_stObject->h_StandardGame), p_stPosition = (MTH3D_tdstVector_*)&p_stObject->h_3dData->stGLIObjectMatrix.stTransformMatrix.stCol_3);
            *(int*)&p_stObject->h_SectInfo->stPreviousPosition.xX = *(int*)&p_stPosition->xX;
            *(int*)&p_stObject->h_SectInfo->stPreviousPosition.xY = *(int*)&p_stPosition->xY;
            *(int*)&p_stObject->h_SectInfo->stPreviousPosition.xZ = *(int*)&p_stPosition->xZ;
        }
        break;
    case OTI_AlwaysCreated:
        if (fn_h_StandardGameGetSuperObject(p_stObject->h_StandardGame))
        {
            p_stObject->h_SectInfo->hSectorSynchroCharacter = NULL;
            h_SO = fn_h_StandardGameGetSuperObject(p_stObject->h_StandardGame);
            p_stPosition = (MTH3D_tdstVector_*)&h_SO->hGlobalMatrix->stTransformMatrix.stCol_3;
            fn_vInsertObjectInSectorList(p_stObject->h_SectInfo->hCurrentSector, h_SO);
            SECT_fn_vSetCharacterPointerInCharacterList(p_stObject->h_SectInfo->hNodeInSector, h_SO);
            *(int*)&p_stObject->h_SectInfo->stPreviousPosition.xX = *(int*)&p_stPosition->xX;
            *(int*)&p_stObject->h_SectInfo->stPreviousPosition.xY = *(int*)&p_stPosition->xY;
            *(int*)&p_stObject->h_SectInfo->stPreviousPosition.xZ = *(int*)&p_stPosition->xZ;
            hLight = h_SO->hLinkedObject.p_stCharacter->h_MSLight;
            if (hLight)
                SECT_fn_vSetHandleOfLightsInDNMLightsList(fn_hMSLightGetLightNodeInSector(hLight), fn_p_stMSLightGetLight(hLight));
        }
        break;
    }

    GAM_fn_vPopAllocMode();
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\Actions\SectInfo.c lines 300–322 */
#pragma auto_inline on
void fn_vSectInfoDesinit(tdstEngineObject_* p_stObject, tdeObjectTreeInit_ eObjectInit)
{
    if (!p_stObject) {
        Erm_fn_ClearLastError(0); Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 14, -1, 255, 255, NULL);
    }
    if (!p_stObject->h_SectInfo) {
        Erm_fn_ClearLastError(0); Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 15, -1, 255, 255, NULL);
    }

    switch (eObjectInit)
    {
    case OTI_MapLoaded:
    case OTI_ReinitTheMap:
    case OTI_LoadSavedGame:
    case OTI_AlwaysCreated:
    case OTI_PlayerDead:
        if (fn_h_StandardGameGetSuperObject(p_stObject->h_StandardGame))
            fn_vRemoveObjectInSectorList(fn_h_StandardGameGetSuperObject(p_stObject->h_StandardGame));
        break;
    }
}
#pragma auto_inline reset

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\Actions\SectInfo.c lines 340–340 */
#pragma auto_inline on
void fn_vSectInfoCopyClone(void)
{
}
#pragma auto_inline reset

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\Actions\SectInfo.c lines 354–386 */
#pragma auto_inline on
void fn_vSectInfoInitForSingleCharacter(HIE_tdstSuperObject_* hCharacter, MTH3D_tdstVector_* hPosition)
{
    tdstMSLight_* hLight;
    tdstSectInfo_* hSectInfo;
    HIE_tdstSuperObject_* testSO;

    hSectInfo = hCharacter->hLinkedObject.p_stCharacter->h_SectInfo;

    testSO = SECT_fn_hResearchInWhatSectorIAm(SECT_hFatherSector, hPosition);
    if (testSO)
        hSectInfo->hCurrentSector = testSO;
    else
        hSectInfo->hCurrentSector = HIE_fn_hGetChildNumber(SECT_hFatherSector, SECT_hFatherSector->lNumberOfElementsDyn - 1);

    SECT_fn_vSetCharacterPointerInCharacterList(hSectInfo->hNodeInSector, hCharacter);

    hLight = hCharacter->hLinkedObject.p_stCharacter->h_MSLight;
    if (hLight)
        SECT_fn_vSetHandleOfLightsInDNMLightsList(fn_hMSLightGetLightNodeInSector(hLight), fn_p_stMSLightGetLight(hLight));

    fn_vInsertObjectInSectorList(hSectInfo->hCurrentSector, hCharacter);
}
#pragma auto_inline reset

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\Actions\SectInfo.c lines 401–416 */
#pragma auto_inline on
void fn_vInsertObjectInSectorList(HIE_tdstSuperObject_* hSector, HIE_tdstSuperObject_* hCharacter)
{
    tdstSectInfo_* p_stSectInfo;

    p_stSectInfo = hCharacter->hLinkedObject.p_stCharacter->h_SectInfo;
    SECT_fn_vIsolateCharListNode(p_stSectInfo->hNodeInSector);

    if (hCharacter->hLinkedObject.p_stCharacter->h_StandardGame->ucPlatFormType)
        SECT_fn_vAddHeadCharListNode(hSector, p_stSectInfo->hNodeInSector);
    else
        SECT_fn_vAddTailCharListNode(hSector, p_stSectInfo->hNodeInSector);

    if (hCharacter->hLinkedObject.p_stCharacter->h_MSLight)
        fn_vInsertLightInSectorList(hSector, hCharacter);
}
#pragma auto_inline reset

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\Actions\SectInfo.c lines 431–443 */
#pragma auto_inline on
void fn_vInsertLightInSectorList(HIE_tdstSuperObject_* hSector, HIE_tdstSuperObject_* hCharacter)
{
    tdstMSLight_* hMSLight;

    hMSLight = hCharacter->hLinkedObject.p_stCharacter->h_MSLight;

    if (fn_bMSLightGetLocalLight(hMSLight))
    {
        if (fn_bMSLightGetOnlyLocalLight(hMSLight)) hCharacter->ulFlags |= 0x20000; else hCharacter->ulFlags &= ~0x20000;
        return;
    }

    SECT_fn_vIsolateDNMLightsListNode(fn_hMSLightGetLightNodeInSector(hMSLight));
    SECT_fn_vAddTailDNMLightsListNode(hSector, fn_hMSLightGetLightNodeInSector(hMSLight));
}
#pragma auto_inline reset

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\Actions\SectInfo.c lines 460–466 */
#pragma auto_inline on
void fn_vRemoveObjectInSectorList(HIE_tdstSuperObject_* hCharacter)
{
    SECT_fn_vIsolateCharListNode(hCharacter->hLinkedObject.p_stCharacter->h_SectInfo->hNodeInSector);

    if (hCharacter->hLinkedObject.p_stCharacter->h_MSLight != NULL)
    {
        SECT_fn_vIsolateDNMLightsListNode(fn_hMSLightGetLightNodeInSector(hCharacter->hLinkedObject.p_stCharacter->h_MSLight));
    }
}
#pragma auto_inline reset

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\Actions\SectInfo.c lines 481–481 */
HIE_tdstSuperObject_* fn_h_SectInfoGetCurrentSector(tdstSectInfo_* h_SectInfo)
{
    return h_SectInfo->hCurrentSector;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\Actions\SectInfo.c lines 485–485 */
void fn_vSectInfoSetCurrentSector(tdstSectInfo_* h_SectInfo, HIE_tdstSuperObject_* hCurrentSector)
{
    h_SectInfo->hCurrentSector = hCurrentSector;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\Actions\SectInfo.c lines 488–493 */
HIE_tdstSuperObject_* GAM_fn_hGetCurrentSector(HIE_tdstSuperObject_* _hCharacter)
{
    if (_hCharacter->ulTypeOfLinkedObject != 2)
        return 0;
    else
        return _hCharacter->hLinkedObject.p_stCharacter->h_SectInfo ? _hCharacter->hLinkedObject.p_stCharacter->h_SectInfo->hCurrentSector : 0;
}

#define HIE_M_vIsolateDyn(h)                                                        \
{                                                                                   \
    if ((h)->hNextBrotherDyn != NULL)                                               \
        (h)->hNextBrotherDyn->hPrevBrotherDyn = (h)->hPrevBrotherDyn;               \
    if ((h)->hPrevBrotherDyn != NULL)                                               \
        (h)->hPrevBrotherDyn->hNextBrotherDyn = (h)->hNextBrotherDyn;               \
    if ((h)->hFatherDyn != NULL)                                                    \
    {                                                                               \
        (h)->hFatherDyn->lNumberOfElementsDyn--;                                    \
        if ((h)->hFatherDyn->hFirstElementDyn == (h))                               \
            (h)->hFatherDyn->hFirstElementDyn = (h)->hNextBrotherDyn;               \
        if ((h)->hFatherDyn->hLastElementDyn == (h))                                \
            (h)->hFatherDyn->hLastElementDyn = (h)->hPrevBrotherDyn;                \
    }                                                                               \
    (h)->hNextBrotherDyn = NULL; (h)->hPrevBrotherDyn = NULL; (h)->hFatherDyn = NULL; \
}

static inline void HIE_fn_vSuperObjectAddTail(HIE_tdstSuperObject_* _hNewFather, HIE_tdstSuperObject_* _hSprObj)
{
    HIE_M_vIsolateDyn(_hSprObj);
    _hSprObj->hNextBrotherDyn = NULL;
    _hSprObj->hPrevBrotherDyn = _hNewFather->hLastElementDyn;
    _hSprObj->hFatherDyn = _hNewFather;
    if (_hNewFather->hFirstElementDyn == NULL)
        _hNewFather->hFirstElementDyn = _hSprObj;
    else
        _hNewFather->hLastElementDyn->hNextBrotherDyn = _hSprObj;
    _hNewFather->hLastElementDyn = _hSprObj;
    _hNewFather->lNumberOfElementsDyn++;
}

static inline void HIE_fn_vSuperObjectAddHead(HIE_tdstSuperObject_* _hNewFather, HIE_tdstSuperObject_* _hSprObj)
{
    HIE_M_vIsolateDyn(_hSprObj);
    _hSprObj->hPrevBrotherDyn = NULL;
    _hSprObj->hNextBrotherDyn = _hNewFather->hFirstElementDyn;
    _hSprObj->hFatherDyn = _hNewFather;
    if (_hNewFather->hLastElementDyn == NULL)
        _hNewFather->hLastElementDyn = _hSprObj;
    else
        _hNewFather->hFirstElementDyn->hPrevBrotherDyn = _hSprObj;
    _hNewFather->hFirstElementDyn = _hSprObj;
    _hNewFather->lNumberOfElementsDyn++;
}

#define MTH3D_M_vCopyVector(_d, _s) { *(int*)&(_d)->xX = *(int*)&(_s)->xX; *(int*)&(_d)->xY = *(int*)&(_s)->xY; *(int*)&(_d)->xZ = *(int*)&(_s)->xZ; }
#define MTH3D_M_vAddVector(_d, _a, _b) { (_d)->xX = (_a)->xX + (_b)->xX; (_d)->xY = (_a)->xY + (_b)->xY; (_d)->xZ = (_a)->xZ + (_b)->xZ; }
#define MTH3D_M_vMulScalarVector(_d, _s, _a) { (_d)->xX = (_s) * (_a)->xX; (_d)->xY = (_s) * (_a)->xY; (_d)->xZ = (_s) * (_a)->xZ; }

static inline void POS_fn_vGetTranslationVector(MAT_tdstTransformation_* hMatrix, MTH3D_tdstVector_* p_stTrans)
{
    MTH3D_M_vCopyVector(p_stTrans, (MTH3D_tdstVector_*)&hMatrix->stTransformMatrix.stCol_3);
}

static inline void fn_vSectInfoLaunchEventsFromS1ToS2(HIE_tdstSuperObject_* _hSector1, HIE_tdstSuperObject_* _hSector2)
{
    unsigned int ulI;
    SCT_tdstListOfSoundEvent_* hSoundEventList;
    _SND_tduRefEvt stEvent;

    for (ulI = _hSector2->hLinkedObject.p_stSector->stListOfSoundEvent.lNumberOfElementsOpt,
         hSoundEventList = _hSector2->hLinkedObject.p_stSector->stListOfSoundEvent.hFirstElementOpt;
         ulI > 0;
         ulI--, hSoundEventList++)
    {
        if (hSoundEventList->hPointerOfSectorSO == _hSector1 ||
            hSoundEventList->hPointerOfSectorSO == NULL)
        {
            stEvent.pstPtr = hSoundEventList->uSoundEvent.pstPtr;
            SND_fn_s32SendRequestSound(-1, -1, g_lSoundObjectTypeMusic, stEvent, 0, 0);
        }
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\Actions\SectInfo.c lines 560–631 */
void GAM_fn_vSectInfoTestChangeSectorForCharacter(HIE_tdstSuperObject_* _hCharacter)
{
    tdstSectInfo_* p_stSectInfo;
    MTH3D_tdstVector_ stCurrentPosition;
    HIE_tdstSuperObject_* hSector;
    HIE_tdstSuperObject_* hPreviousSector;
    MTH3D_tdstVector_ stCurrentRaisedPosition;
    MTH3D_tdstVector_ stPreviousRaisedPosition;
    MTH3D_tdstVector_ stAdding;
    MTH3D_tdstVector_ a2_stColons[2];

    p_stSectInfo = _hCharacter->hLinkedObject.p_stCharacter->h_SectInfo;

    if (p_stSectInfo->hSectorSynchroCharacter)
    {
        hSector = p_stSectInfo->hSectorSynchroCharacter->hLinkedObject.p_stCharacter->h_SectInfo->hCurrentSector;
        hPreviousSector = p_stSectInfo->hCurrentSector;
        POS_fn_vGetTranslationVector(_hCharacter->hGlobalMatrix, &stCurrentPosition);
    }
    else
    {
        MAT_fn_vGetRotationVectors(_hCharacter->hGlobalMatrix, a2_stColons, a2_stColons + 1, &stAdding);
        MTH3D_M_vMulScalarVector(&stAdding, 0.2f, &stAdding);

        POS_fn_vGetTranslationVector(_hCharacter->hGlobalMatrix, &stCurrentPosition);
        hSector = p_stSectInfo->hCurrentSector;
        hPreviousSector = p_stSectInfo->hCurrentSector;
        MTH3D_M_vCopyVector((MTH3D_tdstVector_*)&stCurrentRaisedPosition, &stCurrentPosition);
        MTH3D_M_vCopyVector((MTH3D_tdstVector_*)&stPreviousRaisedPosition, &p_stSectInfo->stPreviousPosition);
        MTH3D_M_vAddVector(&stCurrentRaisedPosition, &stCurrentRaisedPosition, &stAdding);
        MTH3D_M_vAddVector(&stPreviousRaisedPosition, &stPreviousRaisedPosition, &stAdding);
        SCT_fn_vTestChangeSectorWithHistory(&stPreviousRaisedPosition, &stCurrentRaisedPosition, &hSector);
    }

    if (hSector != p_stSectInfo->hCurrentSector)
    {
        if (_hCharacter == (HIE_tdstSuperObject_*)g_hCharacterLauchingSoundEvents)
            fn_vSectInfoLaunchEventsFromS1ToS2(p_stSectInfo->hCurrentSector, hSector);
        p_stSectInfo->hCurrentSector = hSector;

        if (!fn_ucIsAnAlwaysObject(_hCharacter->hLinkedObject.p_stCharacter) &&
            !fn_bGetIfCharacterIsInAlwaysActiveCharacterListAndDynamicallyActived(_hCharacter) &&
            p_stSectInfo->hCurrentSector->hLinkedObject.p_stSector->cCurrentActivity != 1)
        {
            HIE_fn_vIsolate(_hCharacter);
            if (_hCharacter->hLinkedObject.p_stCharacter->h_StandardGame->ucPlatFormType)
            {
                HIE_fn_vSuperObjectAddHead(gp_stInactiveDynamicWorld, _hCharacter);
            }
            else
            {
                HIE_fn_vSuperObjectAddTail(gp_stInactiveDynamicWorld, _hCharacter);
            }
            _hCharacter->hLinkedObject.p_stCharacter->h_StandardGame->ucMiscFlags &= ~0x4;
        }

        fn_vInsertObjectInSectorList(p_stSectInfo->hCurrentSector, _hCharacter);
        if (MC_fn_ucIsCharacterInMainCharacterList(_hCharacter))
            fn_vInitObjectsWhenPlayerChangeSector(_hCharacter, p_stSectInfo->hCurrentSector, hPreviousSector);
    }
    MTH3D_M_vCopyVector(&p_stSectInfo->stPreviousPosition, &stCurrentPosition);
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\Actions\SectInfo.c lines 634–644 */
void GAM_fn_vSetObjectSectorSynchro(HIE_tdstSuperObject_* hCharacter, HIE_tdstSuperObject_* hSynchroCharacter)
{
    MTH3D_tdstVector_* p_stPosition;

    hCharacter->hLinkedObject.p_stCharacter->h_SectInfo->hSectorSynchroCharacter = hSynchroCharacter;

    if (hSynchroCharacter == NULL)
    {
        p_stPosition = POS_fn_p_stGetTranslationVector(&hCharacter->hLinkedObject.p_stCharacter->h_3dData->stGLIObjectMatrix);
        fn_vSectInfoInitForSingleCharacter(hCharacter, p_stPosition);
        *(int*)&hCharacter->hLinkedObject.p_stCharacter->h_SectInfo->stPreviousPosition.xX = *(int*)&p_stPosition->xX;
        *(int*)&hCharacter->hLinkedObject.p_stCharacter->h_SectInfo->stPreviousPosition.xY = *(int*)&p_stPosition->xY;
        *(int*)&hCharacter->hLinkedObject.p_stCharacter->h_SectInfo->stPreviousPosition.xZ = *(int*)&p_stPosition->xZ;
    }
}
