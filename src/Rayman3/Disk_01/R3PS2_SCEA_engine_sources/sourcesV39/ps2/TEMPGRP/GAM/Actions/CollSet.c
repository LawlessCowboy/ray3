/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\Actions\CollSet.c */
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
#include "r3/MTH.h"
#include "r3/SECT.h"
#include "r3/WP.h"

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct WP_tdstListOfArc_ WP_tdstListOfArc_;
typedef struct _SND_tdstBlockEvent _SND_tdstBlockEvent;
typedef struct anon_0 anon_0;
typedef struct anon_1 anon_1;
typedef struct stMACDPID stMACDPID;
typedef struct DNM_stDynamicsComplexBlock DNM_stDynamicsComplexBlock;
typedef struct tdstDynam_ tdstDynam_;
typedef struct DNM_stDynamics DNM_stDynamics;

typedef enum anon_enum_0081aa75 {
    DNM_eMIC_Error = -1,
    DNM_eCamera = 0,
    DNM_eBase = 1,
} anon_enum_0081aa75;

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

struct tdstDynam_ {
    DNM_stDynamics* p_stDynamics; /* +0x0 */
    DNM_stParsingDatas* p_stParsingDatas; /* +0x4 */
    anon_enum_0081aa75 eUsedMechanics; /* +0x8 */
};

struct DNM_stDynamics {
    DNM_stDynamicsBaseBlock m_tdstDynamicsBaseBlock; /* +0x0 */
    DNM_stDynamicsAdvancedBlock m_tdstDynamicsAdvancedBlock; /* +0x170 */
    DNM_stDynamicsComplexBlock m_tdstDynamicsComplexBlock; /* +0x200 */
};

unsigned char g_ucGameModuleId;

typedef struct CAM_tdstCameraConstants_ {
    float xRayCameraSphereToGo1;
    float xRayCameraSphereToGo2;
    float xRayCameraSphereToSee1;
    float xRayCameraSphereToSee2;
    float xBaseAngleComputePosNormal;
    float xBaseAngleComputePosFailure;
    float xAverageForComputePos;
    float xAverageForComputeLinearSpeed;
    float xMinLinearSpeedCamera;
    float xMinLinearSpeedTgtPerso;
    float xMinAngularSpeedTgtPerso;
    float xEpsilonDynTgtAngle;
    float xEpsilonDynTgtFocalAngle;
    float xEpsilonForEqualVectors;
    float xOffsetMinDistPerso;
    float xDistanceForNoCut;
    short xNumRayCameraCanGo;
    short xNumRayCameraCanSee;
    short xTickTestVisibility;
    short xTickFindBetterPos;
    short xTickFindBetterPosIfNoMove;
    short xTickFailureCantSee;
    float xDynSpeed_LinearFactNorm;
    float xDynSpeed_LinearMax;
    float xDynSpeed_LinearMulPerso;
    float xDynSpeed_AngularFactNorm;
    float xDynSpeed_AngularMax;
    float xDynSpeed_AngularMulPerso;
    float xDynSpeed_TargetFactNorm;
    float xDynSpeed_TargetMax;
    float xDynSpeed_TargetMulPerso;
    float xBaseCutAngle;
    float xCutAngleFactorPos;
    float xCutAngleFactorTgt;
    short wFlags;
    short wAlign;
} CAM_tdstCameraConstants_;

extern CAM_tdstCameraConstants_ CAM_g_stCameraConstants;
extern CAM_tdstCameraConstants_ CAM_g_stCopyCameraConstants;

#pragma optimize_for_size off

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void CAM_fn_vLoadCameraConstants(void);
unsigned char CS_fn_eGetPrivilegedActivationZone(unsigned char _ucZoneType, tdstCollSet_* _hCollSet, short _wIndex);
void CS_fn_vSetPrivilegedActivationZone(unsigned char _ucZoneType, tdstCollSet_* _hCollSet, short _wIndex, unsigned char _ePrivilege);
unsigned int CS_fn_ulGetPrivilegedActivationZoneInCollSet(unsigned char _ucZoneType, tdstCollSet_* _hCollSet);
tdstZoneSetList_* fn_hGetCurrentZoneSetOfType(unsigned char _ucZoneType, tdstCollSet_* _hCollSet);
void fn_vSetCurrentZoneSetOfType(unsigned char _ucZoneType, tdstCollSet_* _hCollSet, tdstZoneSetList_* _hCurrentZoneSet);
void fn_vCorrectAllActivationLists(tdstEngineObject_* _p_stObject);
unsigned char fn_ucCollSetGetCollComputeFrequencySO(HIE_tdstSuperObject_* hSuperObj);
unsigned char fn_ucCollSetGetCollComputeFrequency(tdstCollSet_* _hCollSet);
void fn_vCollSetSetCollComputeFrequency(tdstCollSet_* _hCollSet, unsigned char _ucFrequency);
unsigned char fn_bGetCharacterForceCollisionWhenNotMoving(HIE_tdstSuperObject_* _hSuperObject);
void fn_vCollSetSetCharacterNoCollisionZdeWithProjectile(tdstCollSet_* _hCollSet, int _bValue);
void fn_vCollSetSetCharacterNoCollisionWithOtherSectors(tdstCollSet_* _hCollSet, int _bValue);
void fn_vCollSetSetCharacterNoCollisionWithMainCharacter(tdstCollSet_* _hCollSet, int _bValue);
void fn_vCollSetSetCharacterNoCollisionWithSecondaryCharacter(tdstCollSet_* _hCollSet, int _bValue);
void fn_vCollSetSetCharacterNoCollisionWithProjectile(tdstCollSet_* _hCollSet, int _bValue);
void fn_vCollSetSetCharacterNoCollisionWithMap(tdstCollSet_* _hCollSet, int _bValue);
unsigned char fn_bCollSetGetCharacterNoCollisionZdeWithProjectile(tdstCollSet_* _hCollSet);
unsigned char fn_bCollSetGetCharacterNoCollisionWithOtherSectors(tdstCollSet_* _hCollSet);
unsigned char fn_bCollSetGetCharacterNoCollisionWithMainCharacter(tdstCollSet_* _hCollSet);
unsigned char fn_bCollSetGetCharacterNoCollisionWithSecondaryCharacter(tdstCollSet_* _hCollSet);
unsigned char fn_bCollSetGetCharacterNoCollisionWithProjectile(tdstCollSet_* _hCollSet);
unsigned char fn_bCollSetGetCharacterNoCollisionWithMap(tdstCollSet_* _hCollSet);
void CS_fn_vSetCharacterPriority(tdstCollSet_* hCollSet, unsigned char _ucPriority);
unsigned char CS_fn_ucGetCharacterPriority(tdstCollSet_* _hCollSet);
tdstCsaList_* CS_fn_hGetActivationList(unsigned char ucZoneType, HIE_tdstSuperObject_* hSuperObj);
tdstZdxList_* CS_fn_hGetZdxList(unsigned char ucZoneType, HIE_tdstSuperObject_* hSuperObj);
void fn_vCollSetSetColliderReal(tdstCollSet_* _hCollSet, short _wIndex, float _xReal);
void fn_vCollSetSetColliderActor(tdstCollSet_* _hCollSet, short _wIndex, HIE_tdstSuperObject_* _hActor);
void fn_vCollSetSetColliderVector(tdstCollSet_* _hCollSet, short _wIndex, MTH3D_tdstVector_* _p_stVector);
void fn_vCollSetSetColliderType(tdstCollSet_* _hCollSet, unsigned char _ucType);
void fn_vCollSetSetColliderPriority(tdstCollSet_* _hCollSet, unsigned char _ucPri);
float fn_xCollSetGetColliderReal(tdstCollSet_* _hCollSet, short _wIndex);
MTH3D_tdstVector_ fn_stCollSetGetColliderVector(tdstCollSet_* _hCollSet, short _wIndex);
HIE_tdstSuperObject_* fn_stCollSetGetColliderActor(tdstCollSet_* _hCollSet, short _wIndex);
unsigned char fn_ucCollSetGetColliderType(tdstCollSet_* _hCollSet);
unsigned char fn_ucCollSetGetColliderPriority(tdstCollSet_* _hCollSet);
void fn_vCollSetCopyClone(tdstEngineObject_* _p_stObjectDest, tdstEngineObject_* _p_stObjectSrc);
void fn_vCollSetDesinit(tdstEngineObject_* p_stObject);
void fn_vCollSetInit(tdstEngineObject_* p_stObject, tdeObjectTreeInit_ eObjectInit);
void fn_vCollSetFree(tdstEngineObject_* p_stObject);
tdstCollSet_* fn_h_CollSetRealAlloc(void);
void fn_vCollSetAlloc(tdstEngineObject_* p_stObject);

#pragma optimize_for_size reset

unsigned int CS_fn_ulGetPrivilegedActivationZoneInCollSet(unsigned char _ucZoneType, tdstCollSet_* _hCollSet);
int fn_bHadToCorrectActivationList(tdstCsaList_* _p_stCsaList, int _lNumberOfState);

/* Header inline (no out-of-line copy in the ELF). */
inline void CS_fn_vSetPrivilegedActivationZoneInCollSet(unsigned char _ucZoneType, tdstCollSet_* _hCollSet, unsigned int _ulFB)
{
    switch (_ucZoneType)
    {
    case 0:
        _hCollSet->ulFBZddPriviligedZones = _ulFB;
        break;
    case 3:
        _hCollSet->ulFBZdrPriviligedZones = _ulFB;
        break;
    case 2:
        _hCollSet->ulFBZdePriviligedZones = _ulFB;
        break;
    case 1:
        _hCollSet->ulFBZdmPriviligedZones = _ulFB;
        break;
    }
}

#pragma auto_inline on

#pragma auto_inline reset

/* Header inline (no out-of-line copy in the ELF). */
inline tdstCsaList_* CS_fn_hGetActivationListInCollSet(unsigned char _ucZoneType, tdstCollSet_* _hCollSet)
{
    switch (_ucZoneType)
    {
    case 0:
        return _hCollSet->hZddActivationList;
    case 2:
        return _hCollSet->hZdeActivationList;
    case 1:
        return _hCollSet->hZdmActivationList;
    case 3:
        return _hCollSet->hZdrActivationList;
    }
    return NULL;
}

int SAI_fn_bRemoveValueFromTable(void* _p_vValue, int _eFlags);

void* HMU_fn_p_vMalloc(unsigned int u32Size, unsigned char bTempMalloc);

tdstCollSet_* fn_h_CollSetRealAlloc(void);
int SAI_fn_bInsertCharInTable(void* _p_vValue, int _eFlags);

#pragma optimize_for_size off
void fn_vCollSetAlloc(tdstEngineObject_* p_stObject)
{
    if (!p_stObject) {
        Erm_fn_ClearLastError(0); Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 14, -1, 255, 255, NULL);
    }
    if (p_stObject->h_CollSet) {
        Erm_fn_ClearLastError(0); Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 13, -1, 255, 255, NULL);
    }

    p_stObject->h_CollSet = fn_h_CollSetRealAlloc();

    {
        tdstCollSet_* hCollSet = p_stObject->h_CollSet;
        SAI_fn_bInsertCharInTable(&hCollSet->ucCollisionFlag, 0x13);
        SAI_fn_bInsertCharInTable(&hCollSet->ucCollComputeFrequency, 0x13);
    }
}

tdstCollSet_* fn_h_CollSetRealAlloc(void)
{
    tdstCollSet_* h_CollSet;

    h_CollSet = (tdstCollSet_*)HMU_fn_p_vMalloc(sizeof(tdstCollSet_), 0);

    h_CollSet->ucCharacterPriority = 0;
    h_CollSet->hZddList = NULL;
    h_CollSet->hZdeList = NULL;
    h_CollSet->hZdmList = NULL;
    h_CollSet->hZdrList = NULL;
    h_CollSet->hZddActivationList = NULL;
    h_CollSet->hZdeActivationList = NULL;
    h_CollSet->hZdmActivationList = NULL;
    h_CollSet->hZdrActivationList = NULL;

    h_CollSet->stColliderInfo.ucColliderPriority = 0;

    h_CollSet->ulFBZddPriviligedZones = 0;
    h_CollSet->ulFBZdePriviligedZones = 0;
    h_CollSet->ulFBZdmPriviligedZones = 0;
    h_CollSet->ulFBZdrPriviligedZones = 0;
    h_CollSet->ucCollComputeFrequency = 1;

    return h_CollSet;
}

void fn_vCollSetFree(tdstEngineObject_* p_stObject)
{
    if (!p_stObject) {
        Erm_fn_ClearLastError(0); Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 14, -1, 255, 255, NULL);
    }
    if (!p_stObject->h_CollSet) {
        Erm_fn_ClearLastError(0); Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 15, -1, 255, 255, NULL);
    }

    {
        tdstCollSet_* hCollSet = p_stObject->h_CollSet;
        SAI_fn_bRemoveValueFromTable(&hCollSet->ucCollisionFlag, 0x13);
        SAI_fn_bRemoveValueFromTable(&hCollSet->ucCollComputeFrequency, 0x13);
    }
}

void fn_vCollSetInit(tdstEngineObject_* p_stObject, tdeObjectTreeInit_ eObjectInit)
{
    if (!p_stObject) {
        Erm_fn_ClearLastError(0); Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 14, -1, 255, 255, NULL);
    }
    if (!p_stObject->h_CollSet) {
        Erm_fn_ClearLastError(0); Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 15, -1, 255, 255, NULL);
    }

    switch (eObjectInit)
    {
    case OTI_WhenGameStart:
    case OTI_MapLoaded:
    case OTI_LoadSavedGame:
        {
            tdstCollSet_* hCollSet = p_stObject->h_CollSet;
            SAI_fn_bInsertCharInTable(&hCollSet->ucCollisionFlag, 0x13);
            SAI_fn_bInsertCharInTable(&hCollSet->ucCollComputeFrequency, 0x13);
        }
        p_stObject->h_CollSet->stColliderInfo.ucColliderPriority = 0;
        p_stObject->h_CollSet->ulFBZddPriviligedZones = 0;
        p_stObject->h_CollSet->ulFBZdePriviligedZones = 0;
        p_stObject->h_CollSet->ulFBZdmPriviligedZones = 0;
        p_stObject->h_CollSet->ulFBZdrPriviligedZones = 0;
        break;
    case OTI_ReinitTheMap:
    case OTI_PlayerDead:
        p_stObject->h_CollSet->stColliderInfo.ucColliderPriority = 0;
        p_stObject->h_CollSet->ulFBZddPriviligedZones = 0;
        p_stObject->h_CollSet->ulFBZdePriviligedZones = 0;
        p_stObject->h_CollSet->ulFBZdmPriviligedZones = 0;
        p_stObject->h_CollSet->ulFBZdrPriviligedZones = 0;
        break;
    case OTI_AlwaysCreated:
        break;
    }
}

void fn_vCollSetDesinit(tdstEngineObject_* p_stObject)
{
    if (!p_stObject) {
        Erm_fn_ClearLastError(0); Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 14, -1, 255, 255, NULL);
    }
    if (!p_stObject->h_CollSet) {
        Erm_fn_ClearLastError(0); Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 15, -1, 255, 255, NULL);
    }
}

void fn_vCollSetCopyClone(tdstEngineObject_* _p_stObjectDest, tdstEngineObject_* _p_stObjectSrc)
{
    memcpy(_p_stObjectDest->h_CollSet, _p_stObjectSrc->h_CollSet, 0x44);
}

unsigned char fn_ucCollSetGetColliderPriority(tdstCollSet_* _hCollSet)
{
    return _hCollSet->stColliderInfo.ucColliderPriority;
}

unsigned char fn_ucCollSetGetColliderType(tdstCollSet_* _hCollSet)
{
    return _hCollSet->stColliderInfo.ucColliderType;
}

HIE_tdstSuperObject_* fn_stCollSetGetColliderActor(tdstCollSet_* _hCollSet, short _wIndex)
{
    /* Matching idiom: see fn_xCollSetGetColliderReal (char* base plus a dead
       scaled-index assignment).  Not original source, needs cleanup. */
    int index = _wIndex; int iIndex; char *pc = (char*)_hCollSet; pc = pc + 0x44; return (index >= 0 && index < 2) ? *(HIE_tdstSuperObject_**)((char*)pc + (iIndex = index * 4)) : NULL;
}

MTH3D_tdstVector_ fn_stCollSetGetColliderVector(tdstCollSet_* _hCollSet, short _wIndex)
{
    MTH3D_tdstVector_ stNullVect = { 0.0f, 0.0f, 0.0f };

    return ((_wIndex >= 0) && (_wIndex < 2)) ? _hCollSet->stColliderInfo.a_stColliderVectors[_wIndex] : stNullVect;
}

float fn_xCollSetGetColliderReal(tdstCollSet_* _hCollSet, short _wIndex)
{
    /* Matching idiom: a char* base plus a dead scaled-index assignment keeps
       the retail's unfolded address (base addiu + index shift) with the whole
       index chain in one register.  Not original source, needs cleanup. */
    /* Permuter-found (verified): the constant bound in a local and the masked
       index assignment change only the temporary numbering.  Not original source. */
    int new_var;
    int index = _wIndex; int iIndex; char *pc = (char*)_hCollSet;
    int new_var2;
    pc = pc + 0x64;
    new_var = 2;
    return (index >= 0 && index < new_var) ? *(float*)((char*)pc + (iIndex = (new_var2 = (index & 0xFFFFFFFF) * 4))) : 0.0f;
}

void fn_vCollSetSetColliderPriority(tdstCollSet_* _hCollSet, unsigned char _ucPri)
{
    _hCollSet->stColliderInfo.ucColliderPriority = _ucPri;
}

void fn_vCollSetSetColliderType(tdstCollSet_* _hCollSet, unsigned char _ucType)
{
    _hCollSet->stColliderInfo.ucColliderType = _ucType;
}

void fn_vCollSetSetColliderVector(tdstCollSet_* _hCollSet, short _wIndex, MTH3D_tdstVector_* _p_stVector)
{
    if (_wIndex >= 0 && _wIndex < 2)
        ((MTH3D_tdstVector_*)((char*)&_hCollSet->stColliderInfo.a_stColliderVectors[0]))[_wIndex] = *_p_stVector;
}

void fn_vCollSetSetColliderActor(tdstCollSet_* _hCollSet, short _wIndex, HIE_tdstSuperObject_* _hActor)
{
    /* Matching idiom: the scaled index computed inside the condition (comma expression) and a char*
       byte offset reproduce retail's unfolded store and delay-slot sll. Not original source and needs cleaning up. */
    int o; if (_wIndex >= 0 && (o = _wIndex * 4, _wIndex < 2))
        *(int*)((char*)&_hCollSet->stColliderInfo.a_stColliderActors[0] + o) = (int)_hActor;
}

void fn_vCollSetSetColliderReal(tdstCollSet_* _hCollSet, short _wIndex, float _xReal)
{
    /* Matching idiom: the scaled index computed inside the condition (comma expression) and a char*
       byte offset reproduce retail's unfolded store and delay-slot sll. Not original source and needs cleaning up. */
    int o; if (_wIndex >= 0 && (o = _wIndex * 4, _wIndex < 2))
        *(float*)((char*)&_hCollSet->stColliderInfo.a_xColliderReals[0] + o) = _xReal;
}

tdstZdxList_* CS_fn_hGetZdxList(unsigned char ucZoneType, HIE_tdstSuperObject_* hSuperObj)
{
    tdstCollSet_* hCollSet = hSuperObj->hLinkedObject.p_stCharacter->h_CollSet;

    if (!hCollSet)
        return NULL;

    switch (ucZoneType)
    {
    case 0:
        return hCollSet->hZddList;
    case 2:
        return hCollSet->hZdeList;
    case 1:
        return hCollSet->hZdmList;
    case 3:
        return hCollSet->hZdrList;
    }
    return NULL;
}

tdstCsaList_* CS_fn_hGetActivationList(unsigned char ucZoneType, HIE_tdstSuperObject_* hSuperObj)
{
    tdstCollSet_* hCollSet = hSuperObj ? hSuperObj->hLinkedObject.p_stCharacter->h_CollSet : NULL;

    return hCollSet ? CS_fn_hGetActivationListInCollSet(ucZoneType, hCollSet) : NULL;
}

unsigned char CS_fn_ucGetCharacterPriority(tdstCollSet_* _hCollSet)
{
    return _hCollSet->ucCharacterPriority;
}

void CS_fn_vSetCharacterPriority(tdstCollSet_* hCollSet, unsigned char _ucPriority)
{
    hCollSet->ucCharacterPriority = _ucPriority;
}

unsigned char fn_bCollSetGetCharacterNoCollisionWithMap(tdstCollSet_* _hCollSet)
{
    return _hCollSet->ucCollisionFlag & 1;
}

unsigned char fn_bCollSetGetCharacterNoCollisionWithProjectile(tdstCollSet_* _hCollSet)
{
    return _hCollSet->ucCollisionFlag & 2;
}

unsigned char fn_bCollSetGetCharacterNoCollisionWithSecondaryCharacter(tdstCollSet_* _hCollSet)
{
    return _hCollSet->ucCollisionFlag & 4;
}

unsigned char fn_bCollSetGetCharacterNoCollisionWithMainCharacter(tdstCollSet_* _hCollSet)
{
    return _hCollSet->ucCollisionFlag & 8;
}

unsigned char fn_bCollSetGetCharacterNoCollisionWithOtherSectors(tdstCollSet_* _hCollSet)
{
    return _hCollSet->ucCollisionFlag & 0x20;
}

unsigned char fn_bCollSetGetCharacterNoCollisionZdeWithProjectile(tdstCollSet_* _hCollSet)
{
    return _hCollSet->ucCollisionFlag & 0x40;
}

void fn_vCollSetSetCharacterNoCollisionWithMap(tdstCollSet_* _hCollSet, int _bValue)
{
    if (_bValue != 0)
        _hCollSet->ucCollisionFlag |= 1;
    else
        _hCollSet->ucCollisionFlag &= 0xfe;
}

void fn_vCollSetSetCharacterNoCollisionWithProjectile(tdstCollSet_* _hCollSet, int _bValue)
{
    if (_bValue != 0)
        _hCollSet->ucCollisionFlag |= 2;
    else
        _hCollSet->ucCollisionFlag &= 0xfd;
}

void fn_vCollSetSetCharacterNoCollisionWithSecondaryCharacter(tdstCollSet_* _hCollSet, int _bValue)
{
    if (_bValue != 0)
        _hCollSet->ucCollisionFlag |= 4;
    else
        _hCollSet->ucCollisionFlag &= 0xfb;
}

void fn_vCollSetSetCharacterNoCollisionWithMainCharacter(tdstCollSet_* _hCollSet, int _bValue)
{
    if (_bValue != 0)
        _hCollSet->ucCollisionFlag |= 8;
    else
        _hCollSet->ucCollisionFlag &= 0xf7;
}

void fn_vCollSetSetCharacterNoCollisionWithOtherSectors(tdstCollSet_* _hCollSet, int _bValue)
{
    if (_bValue != 0)
        _hCollSet->ucCollisionFlag |= 0x20;
    else
        _hCollSet->ucCollisionFlag &= 0xdf;
}

void fn_vCollSetSetCharacterNoCollisionZdeWithProjectile(tdstCollSet_* _hCollSet, int _bValue)
{
    if (_bValue != 0)
        _hCollSet->ucCollisionFlag |= 0x40;
    else
        _hCollSet->ucCollisionFlag &= 0xbf;
}

unsigned char fn_bGetCharacterForceCollisionWhenNotMoving(HIE_tdstSuperObject_* _hSuperObject)
{
    tdstCollSet_* hCollSet = _hSuperObject != NULL ? _hSuperObject->hLinkedObject.p_stCharacter->h_CollSet : NULL;
    unsigned int bResult = hCollSet != NULL ? hCollSet->ucCollisionFlag & 0x10 : 0;
    return bResult;
}

void fn_vCollSetSetCollComputeFrequency(tdstCollSet_* _hCollSet, unsigned char _ucFrequency)
{
    _hCollSet->ucCollComputeFrequency = _ucFrequency;
}

unsigned char fn_ucCollSetGetCollComputeFrequency(tdstCollSet_* _hCollSet)
{
    int ucFrequency = 1;
    if (_hCollSet != NULL)
        ucFrequency = _hCollSet->ucCollComputeFrequency;
    return ucFrequency;
}

unsigned char fn_ucCollSetGetCollComputeFrequencySO(HIE_tdstSuperObject_* hSuperObj)
{
    tdstCollSet_* hCollSet = hSuperObj ? hSuperObj->hLinkedObject.p_stCharacter->h_CollSet : NULL;
    return hCollSet ? (unsigned char)(hCollSet ? hCollSet->ucCollComputeFrequency : 1) : 1;
}

void fn_vCorrectAllActivationLists(tdstEngineObject_* _p_stObject)
{
    int bWarningZdd;
    int bWarningZde;
    int bWarningZdm;
    int bWarningZdr;
    tdstCollSet_* hCollSet;
    int lNumberOfState;

    hCollSet = _p_stObject->h_CollSet; if (hCollSet)
    {
        bWarningZdd = 0; bWarningZde = 0; bWarningZdm = 0; bWarningZdr = 0;
        lNumberOfState = _p_stObject->h_3dData->h_Family->hForStateArray.lNumberOfElementsOpt;
        if (hCollSet->hZddActivationList)
        {
            bWarningZdd = fn_bHadToCorrectActivationList(hCollSet->hZddActivationList, lNumberOfState);
        }
        if (hCollSet->hZdeActivationList)
        {
            bWarningZde = fn_bHadToCorrectActivationList(hCollSet->hZdeActivationList, lNumberOfState);
        }
        if (hCollSet->hZdmActivationList)
        {
            bWarningZdm = fn_bHadToCorrectActivationList(hCollSet->hZdmActivationList, lNumberOfState);
        }
        if (hCollSet->hZdrActivationList)
        {
            bWarningZdr = fn_bHadToCorrectActivationList(hCollSet->hZdrActivationList, lNumberOfState);
        }
        if (bWarningZde || bWarningZdd || bWarningZdm || bWarningZdr)
        {
            Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 64, -1, 255, 255, NULL);
            Erm_fn_ClearLastError(0);
        }
    }
}

void fn_vSetCurrentZoneSetOfType(unsigned char _ucZoneType, tdstCollSet_* _hCollSet, tdstZoneSetList_* _hCurrentZoneSet)
{
    switch (_ucZoneType)
    {
    case 0:
        _hCollSet->hZddCurrentActivation = _hCurrentZoneSet;
        break;
    case 3:
        _hCollSet->hZdrCurrentActivation = _hCurrentZoneSet;
        break;
    case 2:
        _hCollSet->hZdeCurrentActivation = _hCurrentZoneSet;
        break;
    case 1:
        _hCollSet->hZdmCurrentActivation = _hCurrentZoneSet;
        break;
    }
}

tdstZoneSetList_* fn_hGetCurrentZoneSetOfType(unsigned char _ucZoneType, tdstCollSet_* _hCollSet)
{
    switch (_ucZoneType)
    {
    case 0:
        return _hCollSet->hZddCurrentActivation;
    case 3:
        return _hCollSet->hZdrCurrentActivation;
    case 2:
        return _hCollSet->hZdeCurrentActivation;
    case 1:
        return _hCollSet->hZdmCurrentActivation;
    }
    return NULL;
}

#pragma auto_inline on
unsigned int CS_fn_ulGetPrivilegedActivationZoneInCollSet(unsigned char _ucZoneType, tdstCollSet_* _hCollSet)
{
    switch (_ucZoneType)
    {
    case 0:
        return _hCollSet->ulFBZddPriviligedZones;
    case 3:
        return _hCollSet->ulFBZdrPriviligedZones;
    case 2:
        return _hCollSet->ulFBZdePriviligedZones;
    case 1:
        return _hCollSet->ulFBZdmPriviligedZones;
    }
    return 0;
}
#pragma auto_inline reset

void CS_fn_vSetPrivilegedActivationZone(unsigned char _ucZoneType, tdstCollSet_* _hCollSet, short _wIndex, unsigned char _ePrivilege)
{
    short wDecal;
    unsigned int ulFB;

    wDecal = _wIndex * 2;
    ulFB = CS_fn_ulGetPrivilegedActivationZoneInCollSet(_ucZoneType, _hCollSet);
    switch (_ePrivilege)
    {
    case 0:
        ulFB &= ~(3 << wDecal);
        break;
    case 1:
        ulFB &= ~(3 << wDecal);
        ulFB |= 1 << wDecal;
        break;
    case 2:
        ulFB &= ~(3 << wDecal);
        ulFB |= 2 << wDecal;
        break;
    }
    CS_fn_vSetPrivilegedActivationZoneInCollSet(_ucZoneType, _hCollSet, ulFB);
}

unsigned char CS_fn_eGetPrivilegedActivationZone(unsigned char _ucZoneType, tdstCollSet_* _hCollSet, short _wIndex)
{
    unsigned int ulFB;

    ulFB = CS_fn_ulGetPrivilegedActivationZoneInCollSet(_ucZoneType, _hCollSet);

    if (!ulFB)
        return 0;

    ulFB &= 3 << (short)(_wIndex * 2);
    switch ((unsigned char)(ulFB >> (short)(_wIndex * 2)))
    {
    case 0:
        return 0;
    case 1:
        return 1;
    case 2:
        return 2;
    }
    return 3;
}

void CAM_fn_vLoadCameraConstants(void)
{
    /* Matching idiom: taking the copy source through a char* base makes the
       global address a computed (non-rematerialisable) value, so MWCC keeps it
       in a1 and materialises it in the prologue exactly like retail.  The
       xDynSpeed_TargetMulPerso constant is 1.0f (retail stores the same
       register as the two xCutAngleFactor values). */
    CAM_tdstCameraConstants_ *pSrc = (CAM_tdstCameraConstants_*)((char*)&CAM_g_stCameraConstants + 0);
    CAM_g_stCameraConstants.xRayCameraSphereToGo1 = 0.35f;
    CAM_g_stCameraConstants.xRayCameraSphereToGo2 = 0.35f;
    CAM_g_stCameraConstants.xRayCameraSphereToSee1 = 0.1f;
    CAM_g_stCameraConstants.xRayCameraSphereToSee2 = 0.1f;
    CAM_g_stCameraConstants.xBaseAngleComputePosNormal = 0.7853982f;
    CAM_g_stCameraConstants.xBaseAngleComputePosFailure = 0.7853982f;
    CAM_g_stCameraConstants.xBaseCutAngle = 0.3926991f;
    CAM_g_stCameraConstants.xAverageForComputePos = 0.4f;
    CAM_g_stCameraConstants.xAverageForComputeLinearSpeed = 0.4f;
    CAM_g_stCameraConstants.xMinLinearSpeedCamera = 0.005f;
    CAM_g_stCameraConstants.xMinLinearSpeedTgtPerso = 0.01f;
    CAM_g_stCameraConstants.xMinAngularSpeedTgtPerso = 0.01f;
    CAM_g_stCameraConstants.xEpsilonDynTgtAngle = 0.7853982f;
    CAM_g_stCameraConstants.xEpsilonDynTgtFocalAngle = 0.19634954f;
    CAM_g_stCameraConstants.xEpsilonForEqualVectors = 0.5f;
    CAM_g_stCameraConstants.xOffsetMinDistPerso = 0.05f;
    CAM_g_stCameraConstants.xDistanceForNoCut = 5.0f;
    CAM_g_stCameraConstants.xNumRayCameraCanGo = 3;
    CAM_g_stCameraConstants.xNumRayCameraCanSee = 1;
    CAM_g_stCameraConstants.xTickTestVisibility = 4;
    CAM_g_stCameraConstants.xTickFindBetterPos = 20;
    CAM_g_stCameraConstants.xTickFindBetterPosIfNoMove = 60;
    CAM_g_stCameraConstants.xTickFailureCantSee = 60;
    CAM_g_stCameraConstants.xDynSpeed_LinearFactNorm = 3.0f;
    CAM_g_stCameraConstants.xDynSpeed_LinearMax = 10.0f;
    CAM_g_stCameraConstants.xDynSpeed_LinearMulPerso = 1.5f;
    CAM_g_stCameraConstants.xDynSpeed_AngularFactNorm = 3.0f;
    CAM_g_stCameraConstants.xDynSpeed_AngularMax = 3.0f;
    CAM_g_stCameraConstants.xDynSpeed_AngularMulPerso = 0.0f;
    CAM_g_stCameraConstants.xDynSpeed_TargetFactNorm = 4.0f;
    CAM_g_stCameraConstants.xDynSpeed_TargetMax = 10.0f;
    CAM_g_stCameraConstants.xDynSpeed_TargetMulPerso = 1.0f;
    CAM_g_stCameraConstants.xCutAngleFactorPos = 1.0f;
    CAM_g_stCameraConstants.xCutAngleFactorTgt = 1.0f;
    CAM_g_stCameraConstants.wFlags = 0;
    memcpy(&CAM_g_stCopyCameraConstants, pSrc, sizeof(CAM_tdstCameraConstants_));
}
