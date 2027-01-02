/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\Actions\MSlight.c */

#include "r3/SECT.h"
#include "r3/SAI.h"
#include "r3/CINE.h"
#include "r3/DNM.h"
#include "r3/HIE.h"
#include "r3/COL.h"
#include "r3/GMT.h"
#include <stddef.h>
#include "r3/AI.h"
#include "r3/IPT.h"
#include "r3/MOR.h"
#include "r3/WP.h"
#include "r3/HIEMacros.h"

typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct _SND_tdstBlockEvent _SND_tdstBlockEvent;
typedef struct pointer pointer;
typedef struct tdstDynam_ tdstDynam_;

/* Cross-TU light helpers need their real prototypes so MWCC keeps float
 * arguments in the PS2 float ABI and can form the original tail call. */
void GEO_vCreateGeometricObject(GEO_tdstGeometricObject_** p_hObject, short xNbPoints, short xNbElements);
void GEO_vSetPointOfObject(GEO_tdstGeometricObject_* hObject, MTH3D_tdstVector_* p_stPoint, short xIndexOfPoint);
void GEO_vCreateElementCones(GEO_tdstGeometricObject_* hObject, short* p_hElement, short xNbCones);
void GEO_vSetPointsOfIndexedCone(GEO_tdstGeometricObject_* hObject, short hElement, short xNumberOfCone, short xTopPoint, short xBasePoint);
void GEO_vSetRadiusOfIndexedCone(GEO_tdstGeometricObject_* hObject, short hElement, short xNumberOfCone, float xRadius);
void GLI_xCreateMaterial(GLI_tdstMaterial_** hMaterial);
void GLI_xSetMaterialAmbientCoef(GLI_tdstMaterial_* hMaterial, GEO_tdstColor_* p_stColor);
void GLI_xSetMaterialDiffuseCoef(GLI_tdstMaterial_* hMaterial, GEO_tdstColor_* p_stColor);
void GLI_xSetMaterialSpecularCoef(GLI_tdstMaterial_* hMaterial, int lSpecularExponent, GEO_tdstColor_* p_stColor);
void GLI_xSetMaterialColor(GLI_tdstMaterial_* hMaterial, GEO_tdstColor_* p_stColor);
void GLI_xSetMaterialType(GLI_tdstMaterial_* hMaterial, unsigned int xMType);
void GEO_vSetVisualMaterialOfIndexedCone(GEO_tdstGeometricObject_* hObject, short hElement, short xNumberOfCone, GLI_tdstMaterial_* hVisualMaterial);
void GEO_vEndModifyObject(GEO_tdstGeometricObject_* hObject);
unsigned short GLI_lGetLightType(GLI_tdstLight_* p_stLight);
void GLI_xSetLightMatrix(GLI_tdstLight_* p_stLight, MAT_tdstTransformation_* p_stMatrix);
void MAT_fn_vInvertRotation(MAT_tdstTransformation_* _hDest, MAT_tdstTransformation_* _hSource);
void MAT_fn_vNormalize(MAT_tdstTransformation_* _hTransform);
HIE_tdstSuperObject_* fn_h_StandardGameGetSuperObject(tdstStandardGame_* h_StdGame);
GEO_tdstGeometricObject_* fn_pCreateSphere(float x, float y, float z, float xRadius);
GEO_tdstGeometricObject_* fn_pCreateCone(float xS, float yS, float zS, float xRadius);
void Erm_fn_ClearLastError(unsigned int ulChannelId);
void Erm_fn_v_UpdateLastError(unsigned short uwStartOfWarningsId, unsigned char ucModuleId, unsigned int ulChannelId, unsigned short uwErrNum, int lDebugInfo, unsigned char ucOpenInfoWindow, unsigned char ucStopForDebug, char* szPersonalMsg);
void* HMU_fn_p_vMalloc(unsigned int u32Size, unsigned char bTempMalloc);
void GLI_xCreateLight(GLI_tdstLight_** h_stLight, int lTypeOfLight);
SECT_tdstListOfDNMLights_* SECT_fn_hCreateElementLstDNMLights(void);
void GLI_vStoreLightForInit(GLI_tdstLight_* p_stLight, unsigned int eUserFlags);
int SAI_fn_bInsertMTHVectorInTable(void* _p_vValue, int _eFlags);
int SAI_fn_bInsertCharInTable(void* _p_vValue, int _eFlags);
int SAI_fn_bInsertMTHRealInTable(void* _p_vValue, int _eFlags);
void GLI_vGetLightAlphas(GLI_tdstLight_* p_stLight, float* p_xLittleAlpha, float* p_xBigAlpha);
void GLI_vSetLightAlphas(GLI_tdstLight_* p_stLight, float xLittleAlpha, float xBigAlpha);
void GLI_vSetLightNearFar(GLI_tdstLight_* p_stLight, float xNear, float xFar);
void GLI_xSetLightColor(GLI_tdstLight_* p_stLight, GEO_tdstColor_* p_stColor);
void MAT_fn_vGetRotationVectors(MAT_tdstTransformation_* p_stTransform, MTH3D_tdstVector_* p_stVecI, MTH3D_tdstVector_* p_stVecJ, MTH3D_tdstVector_* p_stVecK);
float atanf(float);

unsigned char g_bShowLight;
unsigned char g_ucGameModuleId;

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
unsigned int fn_ulDynamSizeOf(void);
GLI_tdstLight_* HIE_fn_hGetSuperObjectLight(HIE_tdstSuperObject_* p_SuperObjPerso);
void fn_vMSLightSetRLIParameter(tdstMSLight_* hMSLight, int lNbRLI, int lIndex1, int lIndex2, int lPercent);
unsigned char fn_ucGetNumberOfRLIFromCharacter(HIE_tdstSuperObject_* hSprObj, unsigned char* p_ucIndex1, unsigned char* p_ucIndex2, float* p_xPercent);
void fn_vUpdateLight(HIE_tdstSuperObject_* hSupObject);
float fn_xComputeAngleOfPerso(HIE_tdstSuperObject_* p_SuperObjPerso);
unsigned char fn_bMSLightGetPulse(tdstMSLight_* h_MSLight);
void fn_vMSLightSetPulse(tdstMSLight_* h_MSLight, unsigned char bOnOff, float xStep, float xMaxRange);
unsigned char fn_bMSLightGetGiroPhare(tdstMSLight_* h_MSLight);
void fn_vMSLightSetGiroPhare(tdstMSLight_* h_MSLight, unsigned char bOnOff, float xStep);
unsigned char fn_bMSLightGetOnlyLocalLight(tdstMSLight_* h_MSLight);
void fn_vMSLightSetOnlyLocalLight(tdstMSLight_* h_MSLight, unsigned char bOnlyLocalLight);
unsigned char fn_bMSLightGetLocalLight(tdstMSLight_* h_MSLight);
void fn_vMSLightSetLocalLight(tdstMSLight_* h_MSLight, unsigned char bLocalLight);
GLI_tdstLight_* fn_p_stMSLightGetLight(tdstMSLight_* h_MSLight);
void fn_vMSLightSetColorRGBA(tdstMSLight_* h_MSLight, float xR, float xG, float xB, float xA);
void fn_vMSLightSetBigAlpha(tdstMSLight_* h_MSLight, float xBigAlpha);
void fn_vMSLightSetLittleAlpha(tdstMSLight_* h_MSLight, float xLittleAlpha);
void fn_vMSLightSetNearFar(tdstMSLight_* h_MSLight, float xNear, float xFar);
void fn_vMSLightSetOnOff(tdstMSLight_* h_MSLight, unsigned char ucOnOff);
void fn_vMSLightSetTypeOfLight(tdstMSLight_* h_MSLight, unsigned short lTypeOfLight);
unsigned char fn_ucMSLightGetOnOff(tdstMSLight_* h_MSLight);
int fn_hMSLightGetLightNodeInSector(tdstMSLight_* _hMSLight);
void fn_vLightCopyClone(tdstEngineObject_* _p_stObjectDest, tdstEngineObject_* _p_stObjectSrc);
void fn_vLightDesinit(tdstEngineObject_* p_stObject);
void fn_vLightInit(tdstEngineObject_* p_stObject, tdeObjectTreeInit_ eObjectInit);
void fn_vLightFree(tdstEngineObject_* p_stObject);
void fn_vLightAlloc(tdstEngineObject_* p_stObject);
unsigned int fn_ulLightSizeOf(void);

void* memcpy(void*, const void*, unsigned int);
void GLI_vCopyLight(GLI_tdstLight_* p_stDest, GLI_tdstLight_* p_stSrc);

void GLI_vRemoveLightForInit(GLI_tdstLight_* p_stLight, unsigned short eUserFlags);
int SAI_fn_bRemoveValueFromTable(void* _p_vValue, int _eFlags);

void GEO_vCreateElementSpheres(GEO_tdstGeometricObject_* hObject, short* p_hElement, short xNbSpheres);
void GEO_vSetCenterPointOfIndexedSphere(GEO_tdstGeometricObject_* hObject, short hElement, short xNumberOfSphere, short xIndexOfPoint);
void GEO_vSetRadiusOfIndexedSphere(GEO_tdstGeometricObject_* hObject, short hElement, short xNumberOfSphere, float xRadius);
void GEO_vSetVisualMaterialOfIndexedSphere(GEO_tdstGeometricObject_* hObject, short hElement, short xNumberOfSphere, GLI_tdstMaterial_* hVisualMaterial);

GEO_tdstGeometricObject_* fn_pCreateSphere(float x, float y, float z, float xRadius)
{
    GEO_tdstGeometricObject_* p_stSphere;
    MTH3D_tdstVector_ stCenter;
    short hElement;
    GLI_tdstMaterial_* hMaterial;
    GEO_tdstColor_ stColor;

    GEO_vCreateGeometricObject(&p_stSphere, 1, 1);
    stCenter.xX = x;
    stCenter.xY = y;
    stCenter.xZ = z;
    GEO_vSetPointOfObject(p_stSphere, &stCenter, 0);
    GEO_vCreateElementSpheres(p_stSphere, &hElement, 1);
    GEO_vSetCenterPointOfIndexedSphere(p_stSphere, hElement, 0, 0);
    GEO_vSetRadiusOfIndexedSphere(p_stSphere, hElement, 0, xRadius);

    GLI_xCreateMaterial(&hMaterial);
    stColor.xR = 0.1f;
    stColor.xG = 0.1f;
    stColor.xB = 0.1f;
    stColor.xA = 0.0f;
    GLI_xSetMaterialAmbientCoef(hMaterial, &stColor);
    stColor.xR = 0.7f;
    stColor.xG = 0.7f;
    stColor.xB = 0.7f;
    stColor.xA = 0.0f;
    GLI_xSetMaterialDiffuseCoef(hMaterial, &stColor);
    stColor.xR = 0.7f;
    stColor.xG = 0.7f;
    stColor.xB = 0.7f;
    stColor.xA = 0.0f;
    GLI_xSetMaterialSpecularCoef(hMaterial, 0, &stColor);
    stColor.xR = 0.8f;
    stColor.xG = 0.8f;
    stColor.xB = 0.8f;
    stColor.xA = -400000000.0f;
    GLI_xSetMaterialColor(hMaterial, &stColor);
    GLI_xSetMaterialType(hMaterial, 0x7fa);
    GEO_vSetVisualMaterialOfIndexedSphere(p_stSphere, hElement, 0, hMaterial);
    GEO_vEndModifyObject(p_stSphere);
    return p_stSphere;
}

GEO_tdstGeometricObject_* fn_pCreateCone(float xS, float yS, float zS, float xRadius)
{
    GEO_tdstGeometricObject_* p_stSphere;
    MTH3D_tdstVector_ stCenter;
    short hElement;
    GLI_tdstMaterial_* hMaterial;
    GEO_tdstColor_ stColor;

    GEO_vCreateGeometricObject(&p_stSphere, 2, 1);
    stCenter.xX = xS;
    stCenter.xY = yS;
    stCenter.xZ = zS;
    GEO_vSetPointOfObject(p_stSphere, &stCenter, 0);
    stCenter.xX = xS - 0.1f;
    stCenter.xY = yS;
    stCenter.xZ = zS;
    GEO_vSetPointOfObject(p_stSphere, &stCenter, 1);
    GEO_vCreateElementCones(p_stSphere, &hElement, 1);
    GEO_vSetPointsOfIndexedCone(p_stSphere, hElement, 0, 1, 0);
    GEO_vSetRadiusOfIndexedCone(p_stSphere, hElement, 0, xRadius);

    GLI_xCreateMaterial(&hMaterial);
    stColor.xR = 0.0f;
    stColor.xG = 0.0f;
    stColor.xB = 0.0f;
    stColor.xA = 0.0f;
    GLI_xSetMaterialAmbientCoef(hMaterial, &stColor);
    stColor.xR = 0.0f;
    stColor.xG = 0.0f;
    stColor.xB = 0.0f;
    stColor.xA = 0.0f;
    GLI_xSetMaterialDiffuseCoef(hMaterial, &stColor);
    stColor.xR = 0.0f;
    stColor.xG = 0.0f;
    stColor.xB = 0.0f;
    stColor.xA = 0.0f;
    GLI_xSetMaterialSpecularCoef(hMaterial, 0, &stColor);
    stColor.xR = 0.0f;
    stColor.xG = 0.0f;
    stColor.xB = 0.0f;
    stColor.xA = 0.0f;
    GLI_xSetMaterialColor(hMaterial, &stColor);
    GLI_xSetMaterialType(hMaterial, 0x7FA);
    GEO_vSetVisualMaterialOfIndexedCone(p_stSphere, hElement, 0, hMaterial);
    GEO_vEndModifyObject(p_stSphere);
    return p_stSphere;
}

unsigned int fn_ulLightSizeOf(void)
{
    return sizeof(tdstMSLight_);
}

inline tdstMSLight_* fn_h_MSLightRealAlloc(void)
{
    tdstMSLight_* hMSLight;

    hMSLight = (tdstMSLight_*)HMU_fn_p_vMalloc(sizeof(tdstMSLight_), 0);
    hMSLight->xGiroAngle = 0.0f;
    hMSLight->stOffsetVect.xX = 0.0f;
    hMSLight->stOffsetVect.xY = 0.0f;
    hMSLight->stOffsetVect.xZ = 0.0f;
    GLI_xCreateLight(&hMSLight->p_stLight, 1);
    hMSLight->hLightInSector = SECT_fn_hCreateElementLstDNMLights();
    return hMSLight;
}

inline void fn_vMSLightInsertInSAI(tdstMSLight_* hMSLight)
{
    GLI_vStoreLightForInit(hMSLight->p_stLight, 0x32);
    SAI_fn_bInsertMTHVectorInTable(&hMSLight->stOffsetVect, 0x32);
    SAI_fn_bInsertMTHVectorInTable(&hMSLight->stAngle, 0x32);
    SAI_fn_bInsertCharInTable(&hMSLight->bPulsing, 0x32);
    SAI_fn_bInsertMTHRealInTable(&hMSLight->xStepPulse, 0x32);
    SAI_fn_bInsertMTHRealInTable(&hMSLight->xMaxRangePulse, 0x32);
    SAI_fn_bInsertCharInTable(&hMSLight->bLocalLight, 0x32);
    SAI_fn_bInsertCharInTable(&hMSLight->bOnlyLocalLight, 0x32);
    SAI_fn_bInsertCharInTable(&hMSLight->bGiroPhare, 0x32);
    SAI_fn_bInsertMTHRealInTable(&hMSLight->xStepGiro, 0x32);
    SAI_fn_bInsertMTHRealInTable(&hMSLight->xGiroAngle, 0x32);
}

inline void fn_vMSLightRemoveFromSAI(tdstMSLight_* hMSLight)
{
    GLI_vRemoveLightForInit(hMSLight->p_stLight, 0x32);
    SAI_fn_bRemoveValueFromTable(&hMSLight->stOffsetVect, 0x32);
    SAI_fn_bRemoveValueFromTable(&hMSLight->stAngle, 0x32);
    SAI_fn_bRemoveValueFromTable(&hMSLight->bPulsing, 0x32);
    SAI_fn_bRemoveValueFromTable(&hMSLight->xStepPulse, 0x32);
    SAI_fn_bRemoveValueFromTable(&hMSLight->xMaxRangePulse, 0x32);
    SAI_fn_bRemoveValueFromTable(&hMSLight->bLocalLight, 0x32);
    SAI_fn_bRemoveValueFromTable(&hMSLight->bOnlyLocalLight, 0x32);
    SAI_fn_bRemoveValueFromTable(&hMSLight->bGiroPhare, 0x32);
    SAI_fn_bRemoveValueFromTable(&hMSLight->xStepGiro, 0x32);
    SAI_fn_bRemoveValueFromTable(&hMSLight->xGiroAngle, 0x32);
}

void fn_vLightAlloc(tdstEngineObject_* p_stObject)
{

    if (!p_stObject) {
        Erm_fn_ClearLastError(0);
        Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 14, -1, 255, 255, NULL);
    }
    if (p_stObject->h_MSLight) {
        Erm_fn_ClearLastError(0);
        Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 13, -1, 255, 255, NULL);
    }
    p_stObject->h_MSLight = fn_h_MSLightRealAlloc();
    fn_vMSLightInsertInSAI(p_stObject->h_MSLight);
}

void fn_vLightFree(tdstEngineObject_* p_stObject)
{
    if (!p_stObject) {
        Erm_fn_ClearLastError(0);
        Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 14, -1, 255, 255, NULL);
    }
    if (!p_stObject->h_MSLight) {
        Erm_fn_ClearLastError(0);
        Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 15, -1, 255, 255, NULL);
    }

    fn_vMSLightRemoveFromSAI(p_stObject->h_MSLight);
}

/* Offset accessor (R2 fn_xMSLightGetOffsetZ); inlined, absent from the ELF.
 * Retail's argument load order matches only the Z offset read through it. */
static inline float fn_xMSLightGetOffsetZ(tdstMSLight_* h_MSLight)
{
    return h_MSLight->stOffsetVect.xZ;
}

void fn_vLightInit(tdstEngineObject_* p_stObject, tdeObjectTreeInit_ eObjectInit)
{
    HIE_tdstSuperObject_* hSuperObjFather;
    MAT_tdstTransformation_ stMatrix2;

    if (!p_stObject) {
        Erm_fn_ClearLastError(0);
        Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 14, -1, 255, 255, NULL);
    }
    if (!p_stObject->h_MSLight) {
        Erm_fn_ClearLastError(0);
        Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 15, -1, 255, 255, NULL);
    }
    switch (eObjectInit)
    {
        case OTI_MapLoaded:
            fn_vMSLightInsertInSAI(p_stObject->h_MSLight);
        case OTI_WhenGameStart:
            if (3 != GLI_lGetLightType(p_stObject->h_MSLight->p_stLight))
            {
                p_stObject->h_MSLight->p_stVisuLight = fn_pCreateSphere(p_stObject->h_MSLight->stOffsetVect.xX,
                    p_stObject->h_MSLight->stOffsetVect.xY, fn_xMSLightGetOffsetZ(p_stObject->h_MSLight), 0.2f);
            }
            else
            {
                p_stObject->h_MSLight->p_stVisuLight = fn_pCreateCone(p_stObject->h_MSLight->stOffsetVect.xX,
                    p_stObject->h_MSLight->stOffsetVect.xY, fn_xMSLightGetOffsetZ(p_stObject->h_MSLight), 1.0f);
            }
        case OTI_ReinitTheMap:
        case OTI_LoadSavedGame:
        case OTI_PlayerDead:
        case OTI_AlwaysCreated:
            hSuperObjFather = fn_h_StandardGameGetSuperObject(p_stObject->h_StandardGame);
            if (hSuperObjFather)
            {
                MAT_fn_vInvertRotation(&stMatrix2, hSuperObjFather->hLocalMatrix);
                MAT_fn_vNormalize(&stMatrix2);
                GLI_xSetLightMatrix(p_stObject->h_MSLight->p_stLight, &stMatrix2);
            }
            break;
        default:
            break;
    }
}

void fn_vLightDesinit(tdstEngineObject_* p_stObject)
{
    if (!p_stObject) {
        Erm_fn_ClearLastError(0);
        Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 14, -1, 255, 255, NULL);
    }
    if (!p_stObject->h_MSLight) {
        Erm_fn_ClearLastError(0);
        Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 15, -1, 255, 255, NULL);
    }
}

void fn_vLightCopyClone(tdstEngineObject_* _p_stObjectDest, tdstEngineObject_* _p_stObjectSrc)
{
    GLI_tdstLight_* p_stLight;
    SECT_tdstListOfDNMLights_* hLightInSector;

    p_stLight = _p_stObjectDest->h_MSLight->p_stLight;
    hLightInSector = _p_stObjectDest->h_MSLight->hLightInSector;

    memcpy(_p_stObjectDest->h_MSLight, _p_stObjectSrc->h_MSLight, sizeof(tdstMSLight_));

    _p_stObjectDest->h_MSLight->p_stLight = p_stLight;

    GLI_vCopyLight(_p_stObjectDest->h_MSLight->p_stLight, _p_stObjectSrc->h_MSLight->p_stLight);
    _p_stObjectDest->h_MSLight->hLightInSector = hLightInSector;
}

/* function pointer */ int fn_hMSLightGetLightNodeInSector(tdstMSLight_* _hMSLight)
{
    return (int)_hMSLight->hLightInSector;
}

/* E:\\Rayman3\\Disk_01\\R3PS2_SCEA_engine_sources\\sourcesV39\\ps2\\TEMPGRP\\GAM\\Actions\\MSlight.c line 1009 */
void fn_vMSLightSetTypeOfLight(tdstMSLight_* h_MSLight, unsigned short lTypeOfLight)
{
    GLI_vSetLightType(h_MSLight->p_stLight, lTypeOfLight);
}

unsigned char fn_ucMSLightGetOnOff(tdstMSLight_* h_MSLight)
{
    int lOnOff;
    GLI_xGetLightState(h_MSLight->p_stLight, (unsigned char*)&lOnOff);
    return lOnOff;
}

void fn_vMSLightSetOnOff(tdstMSLight_* h_MSLight, unsigned char ucOnOff)
{
    GLI_xSetLightState(h_MSLight->p_stLight, (int)ucOnOff);
}

void fn_vMSLightSetNearFar(tdstMSLight_* h_MSLight, float xNear, float xFar)
{
    GLI_vSetLightNearFar(h_MSLight->p_stLight, xNear, xFar);
}

void fn_vMSLightSetLittleAlpha(tdstMSLight_* h_MSLight, float xLittleAlpha)
{
    float xLittleIni;
    float xBigIni;
    GLI_vGetLightAlphas(h_MSLight->p_stLight, &xLittleIni, &xBigIni);
    GLI_vSetLightAlphas(h_MSLight->p_stLight, xLittleAlpha, xBigIni);
}

void fn_vMSLightSetBigAlpha(tdstMSLight_* h_MSLight, float xBigAlpha)
{
    float xLittleIni;
    float xBigIni;
    GLI_vGetLightAlphas(h_MSLight->p_stLight, &xLittleIni, &xBigIni);
    GLI_vSetLightAlphas(h_MSLight->p_stLight, xLittleIni, xBigAlpha);
}

void fn_vMSLightSetColorRGBA(tdstMSLight_* h_MSLight, float xR, float xG, float xB, float xA)
{
    GEO_tdstColor_ stColor;
    stColor.xR = xR;
    stColor.xG = xG;
    stColor.xB = xB;
    stColor.xA = xA;
    GLI_xSetLightColor(h_MSLight->p_stLight, &stColor);
}

#pragma auto_inline on
GLI_tdstLight_* fn_p_stMSLightGetLight(tdstMSLight_* h_MSLight)
{
    return h_MSLight->p_stLight;
}

void fn_vMSLightSetLocalLight(tdstMSLight_* h_MSLight, unsigned char bLocalLight)
{
    h_MSLight->bLocalLight = bLocalLight;
}

#pragma auto_inline on
unsigned char fn_bMSLightGetLocalLight(tdstMSLight_* h_MSLight)
{
    return h_MSLight->bLocalLight;
}

void fn_vMSLightSetOnlyLocalLight(tdstMSLight_* h_MSLight, unsigned char bOnlyLocalLight)
{
    h_MSLight->bOnlyLocalLight = bOnlyLocalLight;
}

unsigned char fn_bMSLightGetOnlyLocalLight(tdstMSLight_* h_MSLight)
{
    return h_MSLight->bOnlyLocalLight;
}

void fn_vMSLightSetGiroPhare(tdstMSLight_* h_MSLight, unsigned char bOnOff, float xStep)
{
    h_MSLight->bGiroPhare = bOnOff;
    h_MSLight->xStepGiro = xStep;
}

unsigned char fn_bMSLightGetGiroPhare(tdstMSLight_* h_MSLight)
{
    return h_MSLight->bGiroPhare;
}

void fn_vMSLightSetPulse(tdstMSLight_* h_MSLight, unsigned char bOnOff, float xStep, float xMaxRange)
{
    h_MSLight->bPulsing = bOnOff;
    h_MSLight->xStepPulse = xStep;
    h_MSLight->xMaxRangePulse = xMaxRange;
}

unsigned char fn_bMSLightGetPulse(tdstMSLight_* h_MSLight)
{
    return h_MSLight->bPulsing;
}

float fn_xComputeAngleOfPerso(HIE_tdstSuperObject_* p_SuperObjPerso)
{
    MTH3D_tdstVector_ p_stI;
    MTH3D_tdstVector_ p_stJ;
    MTH3D_tdstVector_ p_stK;
    float xAngle;
    float xSin;
    float xCos;
    float xHalfPi = 1.57079632679489661923f;

    MAT_fn_vGetRotationVectors(p_SuperObjPerso->hLocalMatrix, &p_stI, &p_stJ, &p_stK);
    xCos = p_stI.xX;
    xSin = p_stI.xY;
    if ((xCos > 1.175495e-38f) && (xCos < 1.175495e-38f))
    {
        xAngle = atanf(xSin / xCos);
        if (xCos < 0.0f)
        {
            xAngle = 3.14159265358979323846f + xAngle; }
        if (xAngle < 0.0f)
        {
            xAngle = 6.28318530717958647692f + xAngle; }
        else if (!(xAngle < 6.28318530717958647692f))
        {
            xAngle = xAngle - 6.28318530717958647692f; }
    }
    else
    {
        if (xSin >= 0.0f)
        {
            xAngle = xHalfPi; }
        else
        {
            xAngle = -xHalfPi; }
    }
    return xAngle;
}

#define LIGHT_OF(_s) (((_s)->ulTypeOfLinkedObject != 2 ? NULL : (_s)->hLinkedObject.p_stCharacter)->h_MSLight)
void* memcpy(void* d, const void* s, unsigned int n);
void fn_vTurnMatrixX(MAT_tdstTransformation_* _p_stMatrix, float _xAngle);
void fn_vTurnMatrixY(MAT_tdstTransformation_* _p_stMatrix, float _xAngle);
void fn_vTurnMatrixZ(MAT_tdstTransformation_* _p_stMatrix, float _xAngle);
#define MTH3D_M_vCopyVector(_d, _s) { ((int*)(_d))[0] = ((int*)(_s))[0]; ((int*)(_d))[1] = ((int*)(_s))[1]; ((int*)(_d))[2] = ((int*)(_s))[2]; }
static inline void LU_vSetTranslation(MAT_tdstTransformation_* _hMatrix, MTH3D_tdstVector_* _p_stTrans)
{
    if (_hMatrix->eType == MAT_eTransform_Identity) _hMatrix->eType = MAT_eTransform_Translation;
    MTH3D_M_vCopyVector(&_hMatrix->stTransformMatrix.stCol_3, _p_stTrans);
    _hMatrix->stTransformMatrix.stCol_3.xW = 1.0f;
}
#define MTH3D_M_vAddVector(VectDest, VectA, VectB) { (VectDest)->xX = (VectA)->xX + (VectB)->xX; (VectDest)->xY = (VectA)->xY + (VectB)->xY; (VectDest)->xZ = (VectA)->xZ + (VectB)->xZ; }
static inline void LU_vGetTranslation(MAT_tdstTransformation_* _hMatrix, MTH3D_tdstVector_* _p_stTrans)
{
    MTH3D_M_vCopyVector(_p_stTrans, &_hMatrix->stTransformMatrix.stCol_3);
}

void fn_vUpdateLight(HIE_tdstSuperObject_* hSupObject)
{
    static float z;
    static float y;
    static float step = 0.2f;
    static float x;
    MAT_tdstTransformation_ stMatrixD;
    MAT_tdstTransformation_ stMatrix3;
    MAT_tdstTransformation_ stMatrix2;
    MTH3D_tdstVector_ stDirection;
    MTH3D_tdstVector_ stTransVect;
    MTH3D_tdstVector_ stOffsetVect;
    int lOnOff;
    float xNear;
    float xFar;
    float xAnglePerso;
    MAT_tdstTransformation_* hGlobalMatrix;

    if (LIGHT_OF(hSupObject))
    {
        GLI_xGetLightState(LIGHT_OF(hSupObject)->p_stLight, (unsigned char*)&lOnOff);
        if ((unsigned char)lOnOff)
        {
            xAnglePerso = fn_xComputeAngleOfPerso(hSupObject);
            hGlobalMatrix = hSupObject->hGlobalMatrix;
            stMatrixD = *hGlobalMatrix;
            memcpy(&stOffsetVect, &LIGHT_OF(hSupObject)->stOffsetVect, sizeof(MTH3D_tdstVector_));
            MAT_fn_vSetIdentity(&stMatrix3);
            LU_vSetTranslation(&stMatrix3, &stOffsetVect);
            fn_vTurnMatrixZ(&stMatrix3, xAnglePerso);
            LU_vGetTranslation(&stMatrix3, &stOffsetVect);
            LU_vGetTranslation(hGlobalMatrix, &stTransVect);
            MTH3D_M_vAddVector(&stTransVect, &stTransVect, (MTH3D_tdstVector_*)&stOffsetVect);
            {
                MTH3D_tdstVector_* p_stAngle = &LIGHT_OF(hSupObject)->stAngle;
                x = p_stAngle->xX;
                y = p_stAngle->xY;
                z = p_stAngle->xZ;
            }
            fn_vTurnMatrixZ(&stMatrixD, z);
            fn_vTurnMatrixX(&stMatrixD, x);
            if (y)
            {
                fn_vTurnMatrixY(&stMatrixD, y);
            }
            LU_vSetTranslation(&stMatrixD, &stTransVect);
            if (g_bShowLight)
            {
                stDirection.xX = -1.0f;
                stDirection.xY = 0.0f;
                stDirection.xZ = 0.0f;
                MAT_fn_vSetIdentity(&stMatrix2);
                LU_vSetTranslation(&stMatrix2, (MTH3D_tdstVector_*)&stDirection);
                fn_vTurnMatrixX(&stMatrix2, x);
                fn_vTurnMatrixY(&stMatrix2, y);
                fn_vTurnMatrixZ(&stMatrix2, z);
            }
            if (LIGHT_OF(hSupObject)->bGiroPhare)
            {
                fn_vTurnMatrixZ(&stMatrixD, y = LIGHT_OF(hSupObject)->xGiroAngle);
                if (g_bShowLight)
                {
                    fn_vTurnMatrixZ(&stMatrix2, y);
                }
                LU_vSetTranslation(&stMatrixD, &stTransVect);
                y = y + LIGHT_OF(hSupObject)->xStepGiro;
                if (y > 6.2831855f)
                {
                    y = 0.0f;
                }
                LIGHT_OF(hSupObject)->xGiroAngle = y;
            }
            if (LIGHT_OF(hSupObject)->bPulsing)
            {
                GLI_vGetLightNearFar(LIGHT_OF(hSupObject)->p_stLight, &xNear, &xFar);
                x = xFar;
                step = LIGHT_OF(hSupObject)->xStepPulse;
                /* Code-free branch on step (probably a debug check compiled out in release): it stops MWCC copying step into a second FPR (1784 -> 1780 bytes). */
                if (step > 0.0f)
                {
                }
                else
                {
                }
                x = x + step;
                if ((x > LIGHT_OF(hSupObject)->xMaxRangePulse) || (x < 0.0f))
                {
                    step = -step;
                    x = x + 2.0f * step;
                }
                LIGHT_OF(hSupObject)->xStepPulse = step;
                GLI_vSetLightNearFar(LIGHT_OF(hSupObject)->p_stLight, 0.0f, x);
            }
            GLI_xSetLightMatrix(LIGHT_OF(hSupObject)->p_stLight, &stMatrixD);
            if (g_bShowLight)
            {
                LU_vGetTranslation(&stMatrix2, (MTH3D_tdstVector_*)&stDirection);
                MTH3D_M_vAddVector(&stDirection, &stDirection, &LIGHT_OF(hSupObject)->stOffsetVect);
                GEO_vSetPointOfObject(LIGHT_OF(hSupObject)->p_stVisuLight, &stDirection, 1);
            }
        }
    }
}

static inline unsigned char fn_ucGetNumberOfRLI(tdstMSLight_* hMSLight, unsigned char* ucIndex1, unsigned char* ucIndex2, float* xPercent)
{
    if (hMSLight)
    {
        *ucIndex1 = hMSLight->ucFirstRLI;
        *ucIndex2 = hMSLight->ucSecondRLI;
        *xPercent = (float)hMSLight->ucBlendPercent / 100.0f;
        return hMSLight->ucNbRLIUse;
    }
    return 0;
}

unsigned char fn_ucGetNumberOfRLIFromCharacter(HIE_tdstSuperObject_* hSprObj, unsigned char* p_ucIndex1, unsigned char* p_ucIndex2, float* p_xPercent)
{
    unsigned char ucNbRLIUse = 0;

    if (hSprObj->ulTypeOfLinkedObject == 2)
    {
        ucNbRLIUse = fn_ucGetNumberOfRLI(hSprObj->hLinkedObject.p_stCharacter->h_MSLight, p_ucIndex1, p_ucIndex2, p_xPercent);
    }
    return ucNbRLIUse;
}

void fn_vMSLightSetRLIParameter(tdstMSLight_* hMSLight, int lNbRLI, int lIndex1, int lIndex2, int lPercent)
{
    if (hMSLight != NULL) {
        hMSLight->ucNbRLIUse = lNbRLI;
        hMSLight->ucFirstRLI = lIndex1;
        hMSLight->ucSecondRLI = lIndex2;
        hMSLight->ucBlendPercent = (float)(unsigned char)lPercent;
    }
}

GLI_tdstLight_* HIE_fn_hGetSuperObjectLight(HIE_tdstSuperObject_* p_SuperObjPerso)
{
    tdstMSLight_* hMSLight;

    if (p_SuperObjPerso->ulTypeOfLinkedObject == 2)
    {
        hMSLight = M_GetEngineObject(p_SuperObjPerso)->h_MSLight;

        return (hMSLight && fn_bMSLightGetLocalLight(hMSLight) ? fn_p_stMSLightGetLight(hMSLight) : NULL);
    }
    return NULL;
}
