/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\Actions\StdGame.c */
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

typedef enum anon_enum_0086b173 {
    DNM_eMIC_Error = -1,
    DNM_eCamera = 0,
    DNM_eBase = 1,
} anon_enum_0086b173;

struct tdstDynam_ {
    DNM_stDynamics* p_stDynamics; /* +0x0 */
    DNM_stParsingDatas* p_stParsingDatas; /* +0x4 */
    anon_enum_0086b173 eUsedMechanics; /* +0x8 */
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

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
unsigned int fn_ulSectInfoSizeOf(void);
unsigned char fn_ucStdGameCheckValidity(HIE_tdstSuperObject_* _h_SprObj);
void fn_vStandardGameSetCustomVectorSO(HIE_tdstSuperObject_* _hSO, long _lIndex, MTH3D_tdstVector_* _p_stVec);
void fn_vStandardGameGetCustomVectorSO(HIE_tdstSuperObject_* _hSO, long _lIndex, MTH3D_tdstVector_* _p_stVec);
void fn_vStandardGameSetCustomLongSO(HIE_tdstSuperObject_* _hSO, long _lIndex, int _lValue);
int fn_lStandardGameGetCustomLongSO(HIE_tdstSuperObject_* _hSO, long _lIndex);
void fn_vStandardGameSetCustomFloatSO(HIE_tdstSuperObject_* _hSO, long _lIndex, float _xValue);
float fn_xStandardGameGetCustomFloatSO(HIE_tdstSuperObject_* _hSO, long _lIndex);
unsigned char fn_ucStandardGameGetTransparencyZoneMaxSO(HIE_tdstSuperObject_* hSupObj);
unsigned char fn_ucStandardGameGetTransparencyZoneMinSO(HIE_tdstSuperObject_* hSupObj);
unsigned char fn_bStandardGameIsAPlatform(HIE_tdstSuperObject_* hSupObj);
void fn_vStandardGameSetCustomBitsSO(HIE_tdstSuperObject_* hSupObj, unsigned int ulCustomBits);
unsigned int fn_ulStandardGameGetCustomBitsSO(HIE_tdstSuperObject_* hSupObj);
void fn_vStandardGameSetSuperObject(tdstStandardGame_* h_StdGame, HIE_tdstSuperObject_* h_SuperObject);
HIE_tdstSuperObject_* fn_h_StandardGameGetSuperObject(tdstStandardGame_* h_StdGame);
void fn_vStdGameCopyClone(tdstEngineObject_* _p_stObjectDest, tdstEngineObject_* _p_stObjectSrc);
void fn_vSetHitPointsMaxToInitValue(tdstEngineObject_* _p_stObject);
void fn_vSetHitPointsToInitValue(tdstEngineObject_* _p_stObject);
void fn_vStdGameDesinit(tdstEngineObject_* p_stObject, tdeObjectTreeInit_ eObjectInit);
void fn_vStdGameInit(tdstEngineObject_* p_stObject, tdeObjectTreeInit_ eObjectInit);
void fn_vStdGameFree(tdstEngineObject_* p_stObject);
void fn_vStdGameAlloc(tdstEngineObject_* p_stObject);

int SAI_fn_bRemoveValueFromTable(void* _p_vValue, int _eFlags);
tdstNodeMainCharacter_* MC_fn_hGetFirstMainCharNode(void);
HIE_tdstSuperObject_* MC_fn_hGetCharacterInMainCharacterNode(tdstNodeMainCharacter_* hMainCharNode);

void* HMU_fn_p_vMalloc(unsigned int u32Size, unsigned char bTempMalloc);


/* addr: 0x00274b90  size: 8 bytes */
unsigned int fn_ulStdGameSizeOf(void)
{
    return 100;
}

void fn_vStdGameAlloc(tdstEngineObject_* p_stObject)
{
    if (!p_stObject) {
        Erm_fn_ClearLastError(0); Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 14, -1, 255, 255, NULL);
    }
    if (p_stObject->h_StandardGame) {
        Erm_fn_ClearLastError(0); Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 13, -1, 255, 255, NULL);
    }

    {
        tdstStandardGame_* hStdGame = (tdstStandardGame_*)HMU_fn_p_vMalloc(sizeof(tdstStandardGame_), 0);
        hStdGame->ulAICustomBits = 0;
        hStdGame->ucTransparencyZoneMin = 70;
        hStdGame->ucTransparencyZoneMax = 80;
        hStdGame->ucMiscFlags &= ~1;
        hStdGame->ucMiscFlags |= 2;
        hStdGame->ucHitPoints = 0;
        hStdGame->ucHitPointsMax = 0;
        hStdGame->ucTooFarLimit = 70;
        hStdGame->eInitFlagWhenOutOfZone = 5;
        hStdGame->eInitFlagWhenDeadOrTaken = 2;
        p_stObject->h_StandardGame = hStdGame;
    }

    {
        tdstStandardGame_* hStdGame = p_stObject->h_StandardGame;
        hStdGame->ucSaveHitPoints = hStdGame->ucHitPoints;
        hStdGame->ucSaveHitPointsMax = hStdGame->ucHitPointsMax;
        hStdGame->ucSaveMiscFlags = hStdGame->ucMiscFlags & 7;
        hStdGame->ulSaveCustomBits = hStdGame->ulCustomBits;
        hStdGame->ulSaveAICustomBits = hStdGame->ulAICustomBits;
    }
}

void fn_vStdGameFree(tdstEngineObject_* p_stObject)
{
    if (!p_stObject) {
        Erm_fn_ClearLastError(0); Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 14, -1, 255, 255, NULL);
    }
    if (!p_stObject->h_StandardGame) {
        Erm_fn_ClearLastError(0); Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 15, -1, 255, 255, NULL);
    }

    if (p_stObject->h_StandardGame->eInitFlagWhenDeadOrTaken == 5)
        SAI_fn_bRemoveValueFromTable(&p_stObject->h_StandardGame->ucMiscFlags, 0x200);

    if (p_stObject == MC_fn_hGetCharacterInMainCharacterNode(MC_fn_hGetFirstMainCharNode())->hLinkedObject.p_stCharacter)
    {
        tdstStandardGame_* hStdGame = p_stObject->h_StandardGame;
        SAI_fn_bRemoveValueFromTable(&hStdGame->ucHitPoints, 0x80);
        SAI_fn_bRemoveValueFromTable(&hStdGame->ucHitPointsMax, 0x80);
        SAI_fn_bRemoveValueFromTable(&hStdGame->ucHitPointsMaxMax, 0x80);
    }
}

unsigned char fn_ucIsAnAlwaysObject(tdstEngineObject_* p_stEngineObject);
unsigned char fn_ucIsAnAlwaysModel(tdstEngineObject_* p_stEngineObject);
unsigned char fn_bIsInFix(tdstEngineObject_* p_stObject);
void fn_vSectInfoInitForSingleCharacter(HIE_tdstSuperObject_* hCharacter, MTH3D_tdstVector_* hPosition);
unsigned char SAI_fn_bInsertBoolInTable(void* _p_vValue, unsigned char ucMask, unsigned short _eFlags);
int SAI_fn_bInsertCharInTable(void* _p_vValue, int _eFlags);

inline void MTH3D_M_vCopyVector(MTH3D_tdstVector_* VectDest, MTH3D_tdstVector_* VectA)
{
    *(unsigned int*)&VectDest->xX = *(unsigned int*)&VectA->xX; *(unsigned int*)&VectDest->xY = *(unsigned int*)&VectA->xY; *(unsigned int*)&VectDest->xZ = *(unsigned int*)&VectA->xZ;
}

inline MTH3D_tdstVector_* POS_fn_p_stGetTranslationVector(MAT_tdstTransformation_* hMatrix)
{
    return (MTH3D_tdstVector_*)&hMatrix->stTransformMatrix.stCol_3;
}

inline void fn_vStandardGameSetActive(tdstStandardGame_* h_StdGame, unsigned char bActive)
{
    if (bActive)
        h_StdGame->ucMiscFlags |= 2;
    else
        h_StdGame->ucMiscFlags &= ~2;
}

void fn_vStdGameInit(tdstEngineObject_* p_stObject, tdeObjectTreeInit_ eObjectInit)
{
    tdstStandardGame_* h_StdGame;
    MTH3D_tdstVector_ hPosition;

    if (!p_stObject) {
        Erm_fn_ClearLastError(0); Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 14, -1, 255, 255, NULL);
    }
    if (!p_stObject->h_StandardGame) {
        Erm_fn_ClearLastError(0); Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 15, -1, 255, 255, NULL);
    }

    p_stObject->h_StandardGame->ulLastTrame = 0;

    fn_ucIsAnAlwaysObject(p_stObject);

    if (eObjectInit == OTI_ReinitTheMap || eObjectInit == OTI_PlayerDead || (eObjectInit == OTI_MapLoaded && fn_bIsInFix(p_stObject)))
    {
        p_stObject->h_StandardGame->ulCustomBits = p_stObject->h_StandardGame->ulSaveCustomBits;
        p_stObject->h_StandardGame->ulAICustomBits = p_stObject->h_StandardGame->ulSaveAICustomBits;
    }

    switch (eObjectInit)
    {
    case OTI_ReinitTheMap:
        if (!fn_ucIsAnAlwaysModel(p_stObject))
        {
            p_stObject->h_StandardGame->ucMiscFlags &= ~1;
            p_stObject->h_StandardGame->ucMiscFlags |= 2;
            MTH3D_M_vCopyVector(&hPosition, POS_fn_p_stGetTranslationVector(p_stObject->h_3dData->p_stGLIObjectAbsoluteMatrix));
            fn_vSectInfoInitForSingleCharacter(p_stObject->h_StandardGame ? p_stObject->h_StandardGame->h_SuperObject : NULL, &hPosition);
        }
        break;

    case OTI_AlwaysCreated:
        if (!fn_ucIsAnAlwaysModel(p_stObject))
        {
            p_stObject->h_StandardGame->ucMiscFlags |= 2;
            MTH3D_M_vCopyVector(&hPosition, POS_fn_p_stGetTranslationVector(p_stObject->h_3dData->p_stGLIObjectAbsoluteMatrix));
            fn_vSectInfoInitForSingleCharacter(p_stObject->h_StandardGame ? p_stObject->h_StandardGame->h_SuperObject : NULL, &hPosition);
        }
        break;

    case OTI_PlayerDead:
        if (!fn_ucIsAnAlwaysModel(p_stObject) && (!(unsigned char)((p_stObject->h_StandardGame->ucMiscFlags & 1) ? 1 : 0) || (unsigned char)((p_stObject->h_StandardGame->ucMiscFlags & 2) ? 1 : 0)))
        {
            p_stObject->h_StandardGame->ucMiscFlags &= ~1;
            p_stObject->h_StandardGame->ucMiscFlags |= 2;
            MTH3D_M_vCopyVector(&hPosition, POS_fn_p_stGetTranslationVector(p_stObject->h_3dData->p_stGLIObjectAbsoluteMatrix));
            fn_vSectInfoInitForSingleCharacter(p_stObject->h_StandardGame ? p_stObject->h_StandardGame->h_SuperObject : NULL, &hPosition);
        }
        break;

    case OTI_LoadSavedGame:
        if (!fn_ucIsAnAlwaysModel(p_stObject))
        {
            if (p_stObject->h_StandardGame->eInitFlagWhenDeadOrTaken == 5)
            {
                fn_vStandardGameSetActive(p_stObject->h_StandardGame, !(unsigned char)((p_stObject->h_StandardGame->ucMiscFlags & 1) ? 1 : 0));
            }
            MTH3D_M_vCopyVector(&hPosition, POS_fn_p_stGetTranslationVector(p_stObject->h_3dData->p_stGLIObjectAbsoluteMatrix));
            fn_vSectInfoInitForSingleCharacter(p_stObject->h_StandardGame ? p_stObject->h_StandardGame->h_SuperObject : NULL, &hPosition);
        }
        break;

    case OTI_MapLoaded:
        if (p_stObject->h_StandardGame->eInitFlagWhenDeadOrTaken == 5)
            SAI_fn_bInsertBoolInTable(&p_stObject->h_StandardGame->ucMiscFlags, 1, 0x200);
        p_stObject->h_StandardGame->ucMiscFlags |= 2;
        h_StdGame = p_stObject->h_StandardGame;
        if (h_StdGame->ulCustomBits & 0x80000000)
        {
            SAI_fn_bInsertCharInTable(&h_StdGame->ucHitPoints, 0x80);
            SAI_fn_bInsertCharInTable(&h_StdGame->ucHitPointsMax, 0x80);
            SAI_fn_bInsertCharInTable(&h_StdGame->ucHitPointsMaxMax, 0x80);
        }
    case OTI_WhenGameStart:
        if (!(unsigned char)((p_stObject->h_StandardGame->ucMiscFlags & 8) ? 1 : 0))
        {
            h_StdGame = p_stObject->h_StandardGame;
            h_StdGame->ucSaveHitPoints = h_StdGame->ucHitPoints;
            h_StdGame->ucSaveHitPointsMax = h_StdGame->ucHitPointsMax;
            h_StdGame->ucSaveMiscFlags = h_StdGame->ucMiscFlags & 7;
            h_StdGame->ulSaveCustomBits = h_StdGame->ulCustomBits;
            h_StdGame->ulSaveAICustomBits = h_StdGame->ulAICustomBits;
        }
        break;
    }

    h_StdGame = p_stObject->h_StandardGame;

    if (h_StdGame->ulCustomBits & 0x80000000)
    {
        if (eObjectInit == OTI_WhenGameStart)
            h_StdGame->ucHitPoints = h_StdGame->ucSaveHitPoints;
    }
    else
    {
        if (eObjectInit == OTI_ReinitTheMap || eObjectInit == OTI_PlayerDead || eObjectInit == OTI_WhenGameStart)
            h_StdGame->ucHitPoints = h_StdGame->ucSaveHitPoints;
    }

    if (eObjectInit == OTI_ReinitTheMap || eObjectInit == OTI_MapLoaded)
        h_StdGame->ucMiscFlags = (h_StdGame->ucMiscFlags & ~7) | h_StdGame->ucSaveMiscFlags;
}

void fn_vStdGameDesinit(tdstEngineObject_* p_stObject, tdeObjectTreeInit_ eObjectInit)
{
    if (!p_stObject) {
        Erm_fn_ClearLastError(0); Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 14, -1, 255, 255, NULL);
    }
    if (!p_stObject->h_StandardGame) {
        Erm_fn_ClearLastError(0); Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 15, -1, 255, 255, NULL);
    }

    switch (eObjectInit)
    {
    case OTI_AlwaysCreated:
    case OTI_ReinitTheMap:
    case OTI_MapLoaded:
    case OTI_PlayerDead:
    case OTI_LoadSavedGame:
        p_stObject->h_StandardGame->ucMiscFlags &= ~2;
        break;
    }
}

void fn_vSetHitPointsToInitValue(tdstEngineObject_* _p_stObject)
{
    _p_stObject->h_StandardGame->ucHitPoints = _p_stObject->h_StandardGame->ucSaveHitPoints;
}

void fn_vSetHitPointsMaxToInitValue(tdstEngineObject_* _p_stObject)
{
    _p_stObject->h_StandardGame->ucHitPointsMax = _p_stObject->h_StandardGame->ucSaveHitPointsMax;
}

void fn_vStdGameCopyClone(tdstEngineObject_* _p_stObjectDest, tdstEngineObject_* _p_stObjectSrc)
{
    memcpy(_p_stObjectDest->h_StandardGame, _p_stObjectSrc->h_StandardGame, sizeof(tdstStandardGame_));
}

HIE_tdstSuperObject_* fn_h_StandardGameGetSuperObject(tdstStandardGame_* h_StdGame)
{
    return h_StdGame != NULL ? h_StdGame->h_SuperObject : NULL;
}

void fn_vStandardGameSetSuperObject(tdstStandardGame_* h_StdGame, HIE_tdstSuperObject_* h_SuperObject)
{
    h_StdGame->h_SuperObject = h_SuperObject;
    if (h_SuperObject != NULL)
    {
        h_SuperObject->hLinkedObject.p_stCharacter->h_3dData->p_stGLIObjectAbsoluteMatrix = h_SuperObject->hGlobalMatrix;
    }
}

unsigned int fn_ulStandardGameGetCustomBitsSO(HIE_tdstSuperObject_* hSupObj)
{
    return hSupObj->hLinkedObject.p_stCharacter->h_StandardGame->ulCustomBits;
}

void fn_vStandardGameSetCustomBitsSO(HIE_tdstSuperObject_* hSupObj, unsigned int ulCustomBits)
{
    hSupObj->hLinkedObject.p_stCharacter->h_StandardGame->ulCustomBits = ulCustomBits;
}

unsigned char fn_bStandardGameIsAPlatform(HIE_tdstSuperObject_* hSupObj)
{
    return hSupObj->hLinkedObject.p_stCharacter->h_StandardGame->ucPlatFormType == 1;
}

unsigned char fn_ucStandardGameGetTransparencyZoneMinSO(HIE_tdstSuperObject_* hSupObj)
{
    tdstStandardGame_* hStdGame;
    hStdGame = hSupObj->hLinkedObject.p_stCharacter->h_StandardGame;
    return hStdGame ? hStdGame->ucTransparencyZoneMin : 0x46;
}

unsigned char fn_ucStandardGameGetTransparencyZoneMaxSO(HIE_tdstSuperObject_* hSupObj)
{
    tdstStandardGame_* hStdGame;
    hStdGame = hSupObj->hLinkedObject.p_stCharacter->h_StandardGame;
    return hStdGame ? hStdGame->ucTransparencyZoneMax : 0x50;
}

float fn_xStandardGameGetCustomFloatSO(HIE_tdstSuperObject_* _hSO, long _lIndex)
{
    tdstEngineObject_* p_stObject;
    float* p_xCustomFloat;
    tdstStandardGame_* p_stStandardGame;
    float xValue;
    if ((_lIndex < 2) && (_lIndex >= 0))

    { p_stObject = _hSO->hLinkedObject.p_stCharacter; p_stStandardGame = p_stObject->h_StandardGame; p_xCustomFloat = &p_stStandardGame->a_xCustomFloats[_lIndex]; xValue = *p_xCustomFloat; }

    else xValue = 0.0f; return xValue;
}

void fn_vStandardGameSetCustomFloatSO(HIE_tdstSuperObject_* _hSO, long _lIndex, float _xValue)
{
    tdstEngineObject_* p_stObject;
    tdstStandardGame_* p_stStandardGame;
    if ((_lIndex < 2) && (_lIndex >= 0))
    {
        float* p_xCustomFloat;
        p_stStandardGame = _hSO->hLinkedObject.p_stCharacter->h_StandardGame; p_xCustomFloat = &p_stStandardGame->a_xCustomFloats[_lIndex]; *p_xCustomFloat = _xValue;
    }
}

int fn_lStandardGameGetCustomLongSO(HIE_tdstSuperObject_* _hSO, long _lIndex)
{
    int lValue = 0;
    int* p_lCustomLong;
    if ((_lIndex < 2) && (_lIndex >= 0))
    {
        p_lCustomLong = &_hSO->hLinkedObject.p_stCharacter->h_StandardGame->a_lCustomLongs[_lIndex]; lValue = *p_lCustomLong;
    }
    return lValue;
}

void fn_vStandardGameSetCustomLongSO(HIE_tdstSuperObject_* _hSO, long _lIndex, int _lValue)
{
    tdstEngineObject_* p_stObject;
    tdstStandardGame_* p_stStandardGame;
    if ((_lIndex < 2) && (_lIndex >= 0))
    {
        int* p_lCustomLong;
        p_stStandardGame = _hSO->hLinkedObject.p_stCharacter->h_StandardGame; p_lCustomLong = &p_stStandardGame->a_lCustomLongs[_lIndex]; *p_lCustomLong = _lValue;
    }
}

void fn_vStandardGameGetCustomVectorSO(HIE_tdstSuperObject_* _hSO, long _lIndex, MTH3D_tdstVector_* _p_stVec)
{
    MTH3D_tdstVector_* p_stTmpVec;

    if (_lIndex < 2 && _lIndex >= 0 && _p_stVec)
    {
        p_stTmpVec = &_hSO->hLinkedObject.p_stCharacter->h_StandardGame->a_stCustomVectors[_lIndex];
        *(int*)&_p_stVec->xX = *(int*)&p_stTmpVec->xX; *(int*)&_p_stVec->xY = *(int*)&p_stTmpVec->xY; *(int*)&_p_stVec->xZ = *(int*)&p_stTmpVec->xZ;
    }
}

void fn_vStandardGameSetCustomVectorSO(HIE_tdstSuperObject_* _hSO, long _lIndex, MTH3D_tdstVector_* _p_stVec)
{
    MTH3D_tdstVector_* p_stTmpVec;

    if (_lIndex < 2 && _lIndex >= 0 && _p_stVec)
    {
        p_stTmpVec = &_hSO->hLinkedObject.p_stCharacter->h_StandardGame->a_stCustomVectors[_lIndex];
        *(int*)&p_stTmpVec->xX = *(int*)&_p_stVec->xX; *(int*)&p_stTmpVec->xY = *(int*)&_p_stVec->xY; *(int*)&p_stTmpVec->xZ = *(int*)&_p_stVec->xZ;
    }
}

unsigned char fn_ucStdGameCheckValidity(HIE_tdstSuperObject_* _h_SprObj)
{
    return _h_SprObj->hLinkedObject.p_stCharacter->h_StandardGame != 0;
}
