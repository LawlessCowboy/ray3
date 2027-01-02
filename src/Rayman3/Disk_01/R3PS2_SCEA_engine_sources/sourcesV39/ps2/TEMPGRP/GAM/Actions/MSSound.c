/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\Actions\MSSound.c */

#include "r3/SECT.h"
#include "r3/SAI.h"
#include "r3/CINE.h"
#include "r3/DNM.h"
#include "r3/WP.h"
#include "r3/HIE.h"
#include "r3/GMT.h"
#include <stddef.h>
#include "r3/AI.h"
#include "r3/IPT.h"
#include "r3/MOR.h"

typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct WP_tdstListOfArc_ WP_tdstListOfArc_;
typedef struct _SND_tdstBlockEvent _SND_tdstBlockEvent;
typedef struct tdstDynam_ tdstDynam_;
typedef struct DNM_stDynamics DNM_stDynamics;

struct tdstDynam_ {
    DNM_stDynamics* p_stDynamics; /* +0x0 */
    DNM_stParsingDatas* p_stParsingDatas; /* +0x4 */
    int eUsedMechanics; /* +0x8 */
};

struct DNM_stDynamics {
    int m_tdstDynamicsBaseBlock; /* +0x0 */
    unsigned char _extractor_padding_00[364]; /* implicitly added by extractor; +0x4..0x16f */
    int m_tdstDynamicsAdvancedBlock; /* +0x170 */
    unsigned char _extractor_padding_01[140]; /* implicitly added by extractor; +0x174..0x1ff */
    int m_tdstDynamicsComplexBlock; /* +0x200 */
};

unsigned char g_ucGameModuleId;

void GEO_vCreateGeometricObject(GEO_tdstGeometricObject_** p_hObject, short xNbPoints, short xNbElements);
void GEO_vSetPointOfObject(GEO_tdstGeometricObject_* hObject, MTH3D_tdstVector_* p_stPoint, short xIndexOfPoint);
void GEO_vCreateElementSpheres(GEO_tdstGeometricObject_* hObject, short* p_hElement, short xNbSpheres);
void GEO_vSetCenterPointOfIndexedSphere(GEO_tdstGeometricObject_* hObject, short hElement, short xNumberOfSphere, short xIndexOfPoint);
void GEO_vSetRadiusOfIndexedSphere(GEO_tdstGeometricObject_* hObject, short hElement, short xNumberOfSphere, float xRadius);
void GLI_xCreateMaterial(GLI_tdstMaterial_** hMaterial);
void GLI_xSetMaterialAmbientCoef(GLI_tdstMaterial_* hMaterial, GEO_tdstColor_* p_stColor);
void GLI_xSetMaterialDiffuseCoef(GLI_tdstMaterial_* hMaterial, GEO_tdstColor_* p_stColor);
void GLI_xSetMaterialSpecularCoef(GLI_tdstMaterial_* hMaterial, int lSpecularExponent, GEO_tdstColor_* p_stColor);
void GLI_xSetMaterialColor(GLI_tdstMaterial_* hMaterial, GEO_tdstColor_* p_stColor);
void GLI_xSetMaterialType(GLI_tdstMaterial_* hMaterial, unsigned int xMType);
void GEO_vSetVisualMaterialOfIndexedSphere(GEO_tdstGeometricObject_* hObject, short hElement, short xNumberOfSphere, GLI_tdstMaterial_* hVisualMaterial);
void GEO_vEndModifyObject(GEO_tdstGeometricObject_* hObject);

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
GEO_tdstGeometricObject_* fn_pCreateSphere(float x, float y, float z, float xRadius);
void fn_vMSSoundSetMechaCharacter(tdstMSSound_* h_MSSound, HIE_tdstSuperObject_* _hMechaCharacter);
HIE_tdstSuperObject_* fn_hMSSoundGetMechaCharacter(tdstMSSound_* h_MSSound);
void fn_vMSSoundSetBackGroundDistance(tdstMSSound_* h_MSSound, int _xBackGroundDistance);
int fn_xMSSoundGetBackGroundDistance(tdstMSSound_* h_MSSound);
void fn_vMSSoundSetSaturationDistance(tdstMSSound_* h_MSSound, int _xSaturationDistance);
int fn_xMSSoundGetSaturationDistance(tdstMSSound_* h_MSSound);
void fn_vMSSoundCopyClone(tdstEngineObject_* _p_stObjectDest, tdstEngineObject_* _p_stObjectSrc);
void fn_vMSSoundDesinit(tdstEngineObject_* p_stObject);
void fn_vMSSoundInit(tdstEngineObject_* p_stObject, tdeObjectTreeInit_ eObjectInit);
void fn_vMSSoundFree(tdstEngineObject_* p_stObject);
void fn_vMSSoundAlloc(tdstEngineObject_* p_stObject);

int SAI_fn_bRemoveValueFromTable(void* _p_vValue, int _eFlags);

void* HMU_fn_p_vMalloc(unsigned int u32Size, unsigned char bTempMalloc);
void SND_fn_vGetDefaultRollOff(_RollOffParam* p_stRollOff);
int SAI_fn_bInsertLongInTable(void* _p_vValue, int _eFlags);
int SAI_fn_bInsertCharInTable(void* _p_vValue, int _eFlags);

unsigned int fn_ulMSSoundSizeOf(void)
{
    return sizeof(tdstMSSound_);
}

inline tdstMSSound_* fn_h_MSSoundRealAlloc(void)
{
    tdstMSSound_* hMSSound = (tdstMSSound_*)HMU_fn_p_vMalloc(sizeof(tdstMSSound_), 0);

    SND_fn_vGetDefaultRollOff(&hMSSound->stRollOff);
    hMSSound->hMechaCharacter = NULL;
    return hMSSound;
}

inline void fn_vMSSoundInsertInSAI(tdstMSSound_* hMSSound)
{
    SAI_fn_bInsertLongInTable(&hMSSound->stRollOff.rDistSatur, 0x32);
    SAI_fn_bInsertLongInTable(&hMSSound->stRollOff.rDistBackGround, 0x32);
    SAI_fn_bInsertCharInTable(&hMSSound->stRollOff.ucBackgroundVol, 0x32);
}

inline void fn_vMSSoundRemoveFromSAI(tdstMSSound_* hMSSound)
{
    SAI_fn_bRemoveValueFromTable(&hMSSound->stRollOff.rDistSatur, 0x32);
    SAI_fn_bRemoveValueFromTable(&hMSSound->stRollOff.rDistBackGround, 0x32);
    SAI_fn_bRemoveValueFromTable(&hMSSound->stRollOff.ucBackgroundVol, 0x32);
}

void fn_vMSSoundAlloc(tdstEngineObject_* p_stObject)
{
    if (!p_stObject) {
        Erm_fn_ClearLastError(0);
        Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 14, -1, 255, 255, NULL);
    }
    if (p_stObject->h_MSSound) {
        Erm_fn_ClearLastError(0);
        Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 13, -1, 255, 255, NULL);
    }

    p_stObject->h_MSSound = fn_h_MSSoundRealAlloc();
    fn_vMSSoundInsertInSAI(p_stObject->h_MSSound);
}

void fn_vMSSoundFree(tdstEngineObject_* p_stObject)
{
    if (!p_stObject) {
        Erm_fn_ClearLastError(0);
        Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 14, -1, 255, 255, NULL);
    }
    if (!p_stObject->h_MSSound) {
        Erm_fn_ClearLastError(0);
        Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 15, -1, 255, 255, NULL);
    }

    fn_vMSSoundRemoveFromSAI(p_stObject->h_MSSound);
}

void fn_vMSSoundInit(tdstEngineObject_* p_stObject, tdeObjectTreeInit_ eObjectInit)
{
    if (!p_stObject) {
        Erm_fn_ClearLastError(0);
        Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 14, -1, 255, 255, NULL);
    }
    if (!p_stObject->h_MSSound) {
        Erm_fn_ClearLastError(0);
        Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 15, -1, 255, 255, NULL);
    }

    switch (eObjectInit)
    {
    case OTI_WhenGameStart:
    case OTI_ReinitTheMap:
    case OTI_LoadSavedGame:
        break;
    case OTI_MapLoaded:
        fn_vMSSoundInsertInSAI(p_stObject->h_MSSound);
        p_stObject->h_MSSound->hMechaCharacter = NULL;
        break;
    case OTI_PlayerDead:
        break;
    }
}

void fn_vMSSoundDesinit(tdstEngineObject_* p_stObject)
{
    if (!p_stObject) {
        Erm_fn_ClearLastError(0);
        Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 14, -1, 255, 255, NULL);
    }
    if (!p_stObject->h_MSSound) {
        Erm_fn_ClearLastError(0);
        Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 15, -1, 255, 255, NULL);
    }
}

void fn_vMSSoundCopyClone(tdstEngineObject_* _p_stObjectDest, tdstEngineObject_* _p_stObjectSrc)
{
    memcpy(_p_stObjectDest->h_MSSound, _p_stObjectSrc->h_MSSound, sizeof(tdstMSSound_));
}

int fn_xMSSoundGetSaturationDistance(tdstMSSound_* h_MSSound)
{
    return h_MSSound->stRollOff.rDistSatur;
}

void fn_vMSSoundSetSaturationDistance(tdstMSSound_* h_MSSound, int _xSaturationDistance)
{
    h_MSSound->stRollOff.rDistSatur = _xSaturationDistance;
}

int fn_xMSSoundGetBackGroundDistance(tdstMSSound_* h_MSSound)
{
    return h_MSSound->stRollOff.rDistBackGround;
}

void fn_vMSSoundSetBackGroundDistance(tdstMSSound_* h_MSSound, int _xBackGroundDistance)
{
    h_MSSound->stRollOff.rDistBackGround = _xBackGroundDistance;
}

HIE_tdstSuperObject_* fn_hMSSoundGetMechaCharacter(tdstMSSound_* h_MSSound)
{
    return h_MSSound->hMechaCharacter;
}

void fn_vMSSoundSetMechaCharacter(tdstMSSound_* h_MSSound, HIE_tdstSuperObject_* _hMechaCharacter)
{
    h_MSSound->hMechaCharacter = _hMechaCharacter;
}
