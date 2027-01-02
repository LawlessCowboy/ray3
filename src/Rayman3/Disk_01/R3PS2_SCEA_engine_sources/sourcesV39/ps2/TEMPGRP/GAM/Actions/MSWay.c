/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\Actions\MSWay.c */

#include "r3/SECT.h"
#include "r3/SAI.h"
#include "r3/CINE.h"
#include <stddef.h>
#include "r3/AI.h"
#include "r3/COL.h"
#include "r3/DNM.h"
#include "r3/GMT.h"
#include "r3/MOR.h"
#include "r3/WP.h"
#include "r3/HIE.h"

typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct WP_tdstListOfArc_ WP_tdstListOfArc_;
typedef struct _SND_tdstBlockEvent _SND_tdstBlockEvent;
typedef struct anon_0 anon_0;
typedef struct anon_1 anon_1;
typedef struct stMACDPID stMACDPID;
typedef struct DNM_stDynamicsComplexBlock DNM_stDynamicsComplexBlock;
typedef struct DNM_stDynamics DNM_stDynamics;
typedef struct tdstDynam_ tdstDynam_;

typedef enum anon_enum_0084606a {
    DNM_eMIC_Error = -1,
    DNM_eCamera = 0,
    DNM_eBase = 1,
} anon_enum_0084606a;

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

struct tdstDynam_ {
    DNM_stDynamics* p_stDynamics; /* +0x0 */
    DNM_stParsingDatas* p_stParsingDatas; /* +0x4 */
    anon_enum_0084606a eUsedMechanics; /* +0x8 */
};

unsigned char g_ucGameModuleId;

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
unsigned int fn_ulMSSoundSizeOf(void);
int MSWay_fn_lChangeWeightForNextWayPointOfPath(tdstMSWay_* hWay, int iIndex, int lWeight);
int MSWay_fn_lGetWeightForNextWayPointOfPath(tdstMSWay_* hWay, int iIndex);
int MSWay_fn_lChangeCapsForNextWayPointOfPath(tdstMSWay_* hWay, int iIndex, unsigned int ulNewCaps, int lValue);
unsigned int MSWay_fn_ulGetCapsForNextWayPointOfPath(tdstMSWay_* hWay, int iIndex);
WP_tdstWayPoint_* MSWay_fn_hGetWayPointOfPath(tdstMSWay_* hWay, int iIndex);
int MSWay_fn_lIncrementCurrentIndexInPath(tdstMSWay_* hWay, int iStep);
int MSWay_fn_lLookForWPInMSWay(tdstMSWay_* _hWay, WP_tdstWayPoint_* _hWayPoint);
int MSWay_fn_lSetCurrentIndexInPath(tdstMSWay_* hWay, int _lIndex);
int MSWay_fn_lGetFirstIndexInPath(tdstMSWay_* hWay);
int MSWay_fn_lGetLastIndexInPath(tdstMSWay_* hWay);
int MSWay_fn_lGetCurrentIndexInPath(tdstMSWay_* hWay);
int MSWay_fn_lGetNumberWayPointInPath(tdstMSWay_* hWay);
void MSWay_fn_vSetPath(tdstMSWay_* hWay, WP_tdstGraph_* hPath, char _bIsCircular);
void MSWay_fn_vDesinitPath(tdstMSWay_* hWay);
void fn_vMSWayCopyClone(tdstEngineObject_* _p_stObjectDest, tdstEngineObject_* _p_stObjectSrc);
void fn_vMSWayDesinit(tdstEngineObject_* p_stObject);
void fn_vMSWayInit(tdstEngineObject_* p_stObject);
void fn_vMSWayFree(tdstEngineObject_* p_stObject);
void fn_vMSWayAlloc(tdstEngineObject_* p_stObject);

int WPG_fn_lGetLinkWeight(WP_tdstGraph_* hGraph, WP_tdstWayPoint_* hSrcWayPoint, WP_tdstWayPoint_* hDstWayPoint, int* p_lWeight);
int WPG_fn_lChangeLinkWeight(WP_tdstGraph_* hGraph, WP_tdstWayPoint_* hSrcWayPoint, WP_tdstWayPoint_* hDstWayPoint, int lWeight);
int WPG_fn_lGetLinkCapabilities(WP_tdstGraph_* hGraph, WP_tdstWayPoint_* hSrcWayPoint, WP_tdstWayPoint_* hDstWayPoint, unsigned int* p_ulCapability);
int WPG_fn_lChangeLinkCapabilities(WP_tdstGraph_* hGraph, WP_tdstWayPoint_* hSrcWayPoint, WP_tdstWayPoint_* hDstWayPoint, unsigned int ulCapability, int lValue);

/* Statement-macro form of MSWay_fn_vDesinitPath: retail expands it on one
 * source line in fn_vMSWayDesinit, fn_vMSWayFree and fn_vMSWayCopyClone,
 * while other callers call the function. */
#define MSWay_M_vDesinitPath(_hWay)                                            \
    {                                                                          \
        tdstMSWay_* _hMacroWay = (_hWay);                                      \
        if (_hMacroWay)                                                        \
        {                                                                      \
            if (fn_bScriptTransitionDeallocationCondition())                   \
            {                                                                  \
                if (_hMacroWay->m_hPath)                                       \
                    WPG_fn_vDestroy(_hMacroWay->m_hPath);                      \
            }                                                                  \
            _hMacroWay->m_hPath = NULL;                                        \
            _hMacroWay->m_lIndex = -1;                                         \
            _hMacroWay->m_bIsCircular = 0;                                     \
        }                                                                      \
    }

void* HMU_fn_p_vMalloc(unsigned int u32Size, unsigned char bTempMalloc);

unsigned int fn_ulMSWaySizeOf(void)
{
    return sizeof(tdstMSWay_);
}

inline tdstMSWay_* fn_h_MSWayRealAlloc(void)
{
    tdstMSWay_* hMSWay = (tdstMSWay_*)HMU_fn_p_vMalloc(sizeof(tdstMSWay_), 0);

    MSWay_fn_vDesinitPath(hMSWay);
    return hMSWay;
}

void fn_vMSWayAlloc(tdstEngineObject_* p_stObject)
{
    if (!p_stObject) {
        Erm_fn_ClearLastError(0);
        Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 14, -1, 255, 255, NULL);
    }
    if (p_stObject->h_MSWay) {
        Erm_fn_ClearLastError(0);
        Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 13, -1, 255, 255, NULL);
    }

    p_stObject->h_MSWay = fn_h_MSWayRealAlloc();
}

void fn_vMSWayFree(tdstEngineObject_* p_stObject)
{
    tdstMSWay_* hMSWay;

    if (!p_stObject) {
        Erm_fn_ClearLastError(0);
        Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 14, -1, 255, 255, NULL);
    }
    hMSWay = p_stObject->h_MSWay;
    if (!hMSWay) {
        Erm_fn_ClearLastError(0);
        Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 15, -1, 255, 255, NULL);
    }
    MSWay_M_vDesinitPath(hMSWay);
}

void fn_vMSWayInit(tdstEngineObject_* p_stObject)
{
    tdstMSWay_* hMSWay;

    fn_vPushAllocModeAccordingToEngineObject(p_stObject);

    if (!p_stObject) {
        Erm_fn_ClearLastError(0);
        Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 14, -1, 255, 255, NULL);
    }
    hMSWay = p_stObject->h_MSWay;
    if (!hMSWay) {
        Erm_fn_ClearLastError(0);
        Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 15, -1, 255, 255, NULL);
    }

    MSWay_fn_vDesinitPath(hMSWay);

    GAM_fn_vPopAllocMode();
}

void fn_vMSWayDesinit(tdstEngineObject_* p_stObject)
{
    tdstMSWay_* hMSWay;

    if (!p_stObject) {
        Erm_fn_ClearLastError(0);
        Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 14, -1, 255, 255, NULL);
    }
    hMSWay = p_stObject->h_MSWay;
    if (!hMSWay) {
        Erm_fn_ClearLastError(0);
        Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 15, -1, 255, 255, NULL);
    }
    MSWay_M_vDesinitPath(hMSWay);
}

void fn_vMSWayCopyClone(tdstEngineObject_* _p_stObjectDest, tdstEngineObject_* _p_stObjectSrc)
{
    MSWay_M_vDesinitPath(_p_stObjectDest->h_MSWay);

    memcpy(_p_stObjectDest->h_MSWay, _p_stObjectSrc->h_MSWay, sizeof(tdstMSWay_));

    MSWay_fn_vDesinitPath(_p_stObjectDest->h_MSWay);
}

void MSWay_fn_vDesinitPath(tdstMSWay_* hWay)
{
    if (hWay)
    {

        if (fn_bScriptTransitionDeallocationCondition())
        {
            if (hWay->m_hPath)
            {

                WPG_fn_vDestroy(hWay->m_hPath);
            }
        }
        hWay->m_hPath = NULL;
        hWay->m_lIndex = -1;
        hWay->m_bIsCircular = 0;
    }
}

void MSWay_fn_vSetPath(tdstMSWay_* hWay, WP_tdstGraph_* hPath, char _bIsCircular)
{
    if ((hWay != 0) && (hPath != 0)) {
        if (hWay->m_hPath != 0) {
            WPG_fn_vDestroy(hWay->m_hPath);
        }
        hWay->m_hPath = hPath;
        hWay->m_lIndex = 0;
        hWay->m_bIsCircular = _bIsCircular;
    }
}

int MSWay_fn_lGetNumberWayPointInPath(tdstMSWay_* hWay)
{
    if (hWay != NULL)
    {
        if (hWay->m_hPath != NULL)
            return hWay->m_hPath->m_hListOfNode.lNumberOfElementsDyn;
    }
    return -1;
}

int MSWay_fn_lGetCurrentIndexInPath(tdstMSWay_* hWay)
{
    if (hWay != NULL)
    {
        if (hWay->m_hPath != NULL)
            return hWay->m_lIndex;
    }
    return -1;
}

int MSWay_fn_lGetLastIndexInPath(tdstMSWay_* hWay)
{
    if (hWay != NULL)
    {
        if (hWay->m_hPath != NULL)
            return hWay->m_hPath->m_hListOfNode.lNumberOfElementsDyn - 1;
    }
    return -1;
}

int MSWay_fn_lGetFirstIndexInPath(tdstMSWay_* hWay)
{
    if (hWay != NULL)
    {
        if (hWay->m_hPath != NULL)
            return 0;
    }
    return -1;
}

int MSWay_fn_lSetCurrentIndexInPath(tdstMSWay_* hWay, int _lIndex)
{
    int lNbOfElts;

    if ((hWay != NULL) && (hWay->m_hPath != NULL))
    {
        lNbOfElts = hWay->m_hPath->m_hListOfNode.lNumberOfElementsDyn;
        if (hWay->m_bIsCircular)
        {
            _lIndex %= lNbOfElts;
            if (_lIndex < 0)
                _lIndex += lNbOfElts;
        }
        if (_lIndex >= lNbOfElts)
            _lIndex = lNbOfElts - 1;
        if (_lIndex < 0)
            _lIndex = 0;
        hWay->m_lIndex = _lIndex;
        return hWay->m_lIndex;
    }
    return -1;
}

int MSWay_fn_lLookForWPInMSWay(tdstMSWay_* _hWay, WP_tdstWayPoint_* _hWayPoint)
{
{
    int lNbOfElts;
    int iIndex;
    WP_tdstGraphNode_* hElement;
    if ((_hWay != NULL) && (_hWay->m_hPath != NULL))
    {
        lNbOfElts = _hWay->m_hPath->m_hListOfNode.lNumberOfElementsDyn;
        for (iIndex = 0, hElement = _hWay->m_hPath->m_hListOfNode.hFirstElementDyn; hElement != NULL; hElement = hElement->hNextBrotherDyn, iIndex++)
        {
            if (_hWayPoint == hElement->m_hWayPoint)
                return lNbOfElts - iIndex - 1;
        }
    }
    return -1;
}
}

int MSWay_fn_lIncrementCurrentIndexInPath(tdstMSWay_* hWay, int iStep)
{
    int lNbOfElts;

    if (hWay == NULL)
        return -1;

    if (hWay->m_hPath != NULL)
    {
        lNbOfElts = hWay->m_hPath->m_hListOfNode.lNumberOfElementsDyn;
        if (hWay->m_bIsCircular)
        {
            hWay->m_lIndex += iStep;
            hWay->m_lIndex %= lNbOfElts;
            if (hWay->m_lIndex < 0)
                hWay->m_lIndex += lNbOfElts;
            return hWay->m_lIndex;
        }

        if ((hWay->m_lIndex + iStep >= 0) && (hWay->m_lIndex + iStep < lNbOfElts))
        {
            hWay->m_lIndex += iStep;
            return hWay->m_lIndex;
        }
    }

    return -1;
}

WP_tdstWayPoint_* MSWay_fn_hGetWayPointOfPath(tdstMSWay_* hWay, int iIndex)
{
    int lNbOfElts;
    WP_tdstGraphNode_* hElement;
    int i;
    int k;

    if ((hWay != NULL) && (hWay->m_hPath != NULL))
    {
        lNbOfElts = hWay->m_hPath->m_hListOfNode.lNumberOfElementsDyn;
        if (hWay->m_bIsCircular)
        {
            if (lNbOfElts == 0)
                return NULL;
            iIndex %= lNbOfElts;
            if (iIndex < 0)
                iIndex += lNbOfElts;
        }
        else
        {
            if ((iIndex < 0) || (iIndex >= lNbOfElts))
                return NULL;
        }
        k = lNbOfElts - iIndex - 1;
        for (i = 0, hElement = hWay->m_hPath->m_hListOfNode.hFirstElementDyn; i < k; i++, hElement = hElement->hNextBrotherDyn) ;
        return hElement->m_hWayPoint;
    }
    return NULL;
}

unsigned int MSWay_fn_ulGetCapsForNextWayPointOfPath(tdstMSWay_* hWay, int iIndex)
{
    int lNbOfElts;
    unsigned int ulNewCaps;
    WP_tdstWayPoint_* hWayPoint2;
    WP_tdstWayPoint_* hWayPoint1;

    if ((hWay != NULL) && (hWay->m_hPath != NULL))
    {
        lNbOfElts = hWay->m_hPath->m_hListOfNode.lNumberOfElementsDyn;
        if (hWay->m_bIsCircular)
        {
            iIndex %= lNbOfElts;
            if (iIndex < 0)
                iIndex += lNbOfElts;
        }
        if ((iIndex >= 0) && (iIndex < lNbOfElts))
        {
            hWayPoint1 = MSWay_fn_hGetWayPointOfPath(hWay, iIndex);
            hWayPoint2 = MSWay_fn_hGetWayPointOfPath(hWay, iIndex + 1);
            if (hWayPoint2 != NULL)
            {
                return (WPG_fn_lGetLinkCapabilities(hWay->m_hPath, hWayPoint1, hWayPoint2,
                        &ulNewCaps) == -1) ? 0 : ulNewCaps;
            }
        }
    }
    return 0;
}

int MSWay_fn_lChangeCapsForNextWayPointOfPath(tdstMSWay_* hWay, int iIndex, unsigned int ulNewCaps, int lValue)
{
    int lNbOfElts;
    WP_tdstWayPoint_* hWayPoint2;
    WP_tdstWayPoint_* hWayPoint1;

    if ((hWay != NULL) && (hWay->m_hPath != NULL))
    {
        lNbOfElts = hWay->m_hPath->m_hListOfNode.lNumberOfElementsDyn;
        if (hWay->m_bIsCircular)
        {
            iIndex %= lNbOfElts;
            if (iIndex < 0)
                iIndex += lNbOfElts;
        }
        if ((iIndex >= 0) && (iIndex < lNbOfElts))
        {
            hWayPoint1 = MSWay_fn_hGetWayPointOfPath(hWay, iIndex);
            hWayPoint2 = MSWay_fn_hGetWayPointOfPath(hWay, iIndex + 1);
            if (hWayPoint2 != NULL)
            {
                return WPG_fn_lChangeLinkCapabilities(hWay->m_hPath, hWayPoint1, hWayPoint2, ulNewCaps, lValue);
            }
        }
    }
    return -1;
}

int MSWay_fn_lGetWeightForNextWayPointOfPath(tdstMSWay_* hWay, int iIndex)
{
    int lNbOfElts;
    int lValue;
    WP_tdstWayPoint_* hWayPoint2;
    WP_tdstWayPoint_* hWayPoint1;

    if ((hWay != NULL) && (hWay->m_hPath != NULL))
    {
        lNbOfElts = hWay->m_hPath->m_hListOfNode.lNumberOfElementsDyn;
        if (hWay->m_bIsCircular)
        {
            iIndex %= lNbOfElts;
            if (iIndex < 0)
                iIndex += lNbOfElts;
        }
        if ((iIndex >= 0) && (iIndex < lNbOfElts))
        {
            hWayPoint1 = MSWay_fn_hGetWayPointOfPath(hWay, iIndex);
            hWayPoint2 = MSWay_fn_hGetWayPointOfPath(hWay, iIndex + 1);
            if (hWayPoint2 != NULL)
            {
                return (WPG_fn_lGetLinkWeight(hWay->m_hPath, hWayPoint1, hWayPoint2, &lValue) == -1) ? 0 : lValue;
            }
        }
    }
    return 0;
}

int MSWay_fn_lChangeWeightForNextWayPointOfPath(tdstMSWay_* hWay, int iIndex, int lWeight)
{
    int lNbOfElts;
    WP_tdstWayPoint_* hWayPoint2;
    WP_tdstWayPoint_* hWayPoint1;

    if ((hWay != NULL) && (hWay->m_hPath != NULL))
    {
        lNbOfElts = hWay->m_hPath->m_hListOfNode.lNumberOfElementsDyn;
        if (hWay->m_bIsCircular)
        {
            iIndex %= lNbOfElts;
            if (iIndex < 0)
                iIndex += lNbOfElts;
        }
        if ((iIndex >= 0) && (iIndex < lNbOfElts))
        {
            hWayPoint1 = MSWay_fn_hGetWayPointOfPath(hWay, iIndex);
            hWayPoint2 = MSWay_fn_hGetWayPointOfPath(hWay, iIndex + 1);
            if (hWayPoint2 != NULL)
            {
                return WPG_fn_lChangeLinkWeight(hWay->m_hPath, hWayPoint1, hWayPoint2, lWeight);
            }
        }
    }
    return -1;
}
