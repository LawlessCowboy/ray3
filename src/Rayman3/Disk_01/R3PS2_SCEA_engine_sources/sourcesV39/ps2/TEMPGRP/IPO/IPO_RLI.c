/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\IPO\IPO_RLI.c */

#include "r3/SECT.h"
#include "r3/SAI.h"
#include "r3/CINE.h"
#include <stddef.h>
#include "r3/COL.h"
#include "r3/GMT.h"
#include "r3/HIE.h"
#include "r3/WP.h"

typedef struct AI_tdstMind_ AI_tdstMind_;
typedef struct FIL_tdstFileNameList_ FIL_tdstFileNameList_;
typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct WP_tdstListOfArc_ WP_tdstListOfArc_;
typedef struct _SND_tdstBlockEvent _SND_tdstBlockEvent;
typedef struct tdstDynam_ tdstDynam_;
typedef struct tdstSuperObjectLinks_ tdstSuperObjectLinks_;

ISI_tdstColor_* ISI_fn_dGetVertexRLI(void*);
short ISI_fn_xGetNbVertexRLILOD(void*, short);
int ISI_fn_dGetVertexRLILODLightMapU(void*, short);
unsigned char IPO_g_ucNumberOfRLITables;
char IPO_g_cBlockingTransitions = 1;
char IPO_g_cChangeMode;
unsigned int IPO_g_ulCurrentTransitionID;
char IPO_g_cTransitionInProgress;
unsigned int IPO_g_ulChangeDuration;
unsigned int IPO_g_ulCurrentTime;
float IPO_g_fCurrentIncrementRatio;
float IPO_g_fCurrentGlobalRatio;
float IPO_g_fPreviousGlobalRatio;
float IPO_g_fIncrementByMilliSecond;
unsigned char IPO_g_ucCurrentRadiosityIndex;
unsigned char IPO_g_ucNextRadiosityIndex;
unsigned char IPO_g_ucRadiosityIndexToReach;
unsigned char IPO_g_ucRadiosityIndexToAdd;
float IPO_g_fAddWantedRatio;
char* IPO_g_a_szAdditionnalRLITables[10];
int strcasecmp(const char*, const char*);
ISI_tdstColor_ IPO_g_tdstBlack = { 0, 0, 0, 0 };
HIE_tdstSuperObject_* gp_stActualWorld;
tdstEngineStructure_ g_stEngineStructure;

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
PO_tdstPhysicalObject_* IPO_fn_hGetPhysicalObject(IPO_tdstInstanciatedPhysicalObject_* _hInstanciatedPhysicalObject);
void IPO_fn_vSetRadiosityFromIndex(IPO_tdstInstanciatedPhysicalObject_* _hInstanciatedPhysicalObject, char _cRadiosityIndex);
void IPO_fn_vInternalComputeRLI_Add(IPO_tdstInstanciatedPhysicalObject_* _hIPO, float _fRatio, float _fPreviousRatio);
void IPO_fn_vInternalComputeRLI_Normal(IPO_tdstInstanciatedPhysicalObject_* _hIPO, float _fRatio);
inline void IPO_fn_vInternalComputeRLI(IPO_tdstInstanciatedPhysicalObject_* _hIPO, float _fRatio);
void IPO_fn_vComputeRadiosity(IPO_tdstInstanciatedPhysicalObject_* _hIPO);
void IPO_fn_vUpdateAllIPOAfterTransition(HIE_tdstSuperObject_* _hSO);
void IPO_fn_vFrameEndForRLITables(void);
void IPO_fn_vFrameInitForRLITables(void);
void IPO_fn_vSetAddRLITable(char _cIndexToReach, unsigned int _ulChangeDuration, float _fFinalRatio);
void IPO_fn_vSetChangeOfRLITable(char _cIndexToReach, unsigned int _ulChangeDuration, char _cIncrementOrJump);
void IPO_fn_vSetRLITransitionsBlocking(char _cBlocking);
char IPO_fn_bRLITransitionInProgress(void);
unsigned char IPO_fn_ucGetRLITableIndex(char* _szRLITableName);
void IPO_fn_vReInitIPO(HIE_tdstSuperObject_* _hSO);
void IPO_fn_vLevelReInitRLI(void);

void IPO_fn_vLevelDesinitRLITables(void)
{
    int i;

    for (i = 0; i < IPO_g_ucNumberOfRLITables; i++) IPO_g_a_szAdditionnalRLITables[i] = NULL;
    IPO_g_ucNumberOfRLITables = 0;
    IPO_g_cTransitionInProgress = 0;
}

static inline float IPO_fn_fGetPreviousRatio(IPO_tdstInstanciatedPhysicalObject_* _hIPO)
{
    if (IPO_g_cChangeMode == 2)
    {
        if (_hIPO->ulLastTransitionID != IPO_g_ulCurrentTransitionID)
            return 0.0f;
        else
            return _hIPO->fLastRatioUsed;
    }
    else if (IPO_g_cChangeMode == 1)
        return 0.0f;
    return 0.0f;
}

static inline int IPO_fn_bIsUpToDate(IPO_tdstInstanciatedPhysicalObject_* _hIPO)
{
    if (_hIPO->ulLastTransitionID != IPO_g_ulCurrentTransitionID)
        return 0;
    if (_hIPO->fLastRatioUsed != IPO_g_fPreviousGlobalRatio)
        return 0;
    return 1;
}


void IPO_fn_vLevelReInitRLI(void)
{
    IPO_g_cBlockingTransitions = 1;

    IPO_g_cChangeMode = 0;

    IPO_g_ulCurrentTransitionID = 0;

    IPO_g_cTransitionInProgress = 0;

    IPO_g_ulChangeDuration = 0;

    IPO_g_ulCurrentTime = 0;

    IPO_g_fCurrentIncrementRatio = 0.0f;
    IPO_g_fCurrentGlobalRatio = 0.0f;
    IPO_g_fPreviousGlobalRatio = 0.0f;

    IPO_g_fIncrementByMilliSecond = 0.0f;

    IPO_g_ucCurrentRadiosityIndex = 0;
    IPO_g_ucNextRadiosityIndex = 0;
    IPO_g_ucRadiosityIndexToReach = 0;
    IPO_g_ucRadiosityIndexToAdd = 0;

    IPO_g_fAddWantedRatio = 0.0f;

    IPO_fn_vReInitIPO((HIE_tdstSuperObject_*)gp_stActualWorld);
}

#pragma auto_inline on
void IPO_fn_vReInitIPO(HIE_tdstSuperObject_* _hSO)
{
    IPO_tdstInstanciatedPhysicalObject_* hIPO;
    HIE_tdstSuperObject_* hChild;

    for (hChild = _hSO->hFirstElementDyn; hChild != NULL; hChild = hChild->hNextBrotherDyn)
    {
        IPO_fn_vReInitIPO(hChild);
    }

    if (_hSO->ulTypeOfLinkedObject == 0x20)
    {
        hIPO = _hSO->hLinkedObject.p_stInstanciatedPhysicalObject;

        GLI_vResetVertexColorsForIPO(hIPO);

        if (hIPO->_hCurrentRadiosity)
        {
            IPO_fn_vSetRadiosityFromIndex(hIPO, 0);
            hIPO->fLastRatioUsed = 0.0f;
            hIPO->ulLastTransitionID = -1;
        }
    }
}
#pragma auto_inline reset

unsigned char IPO_fn_ucGetRLITableIndex(char* _szRLITableName)
{
    int lI;

    for (lI = 0; lI < IPO_g_ucNumberOfRLITables; lI++)
    {
        if (IPO_g_a_szAdditionnalRLITables[lI] != NULL)
        {
            if (strcasecmp(IPO_g_a_szAdditionnalRLITables[lI], _szRLITableName) == 0)
            {
                return (unsigned char)lI;
            }
        }
    }

    return 0xff;
}

char IPO_fn_bRLITransitionInProgress(void)
{
    return IPO_g_cTransitionInProgress;
}

void IPO_fn_vSetRLITransitionsBlocking(char _cBlocking)
{
    IPO_g_cBlockingTransitions = _cBlocking;
}

void IPO_fn_vSetChangeOfRLITable(char _cIndexToReach, unsigned int _ulChangeDuration, char _cIncrementOrJump)
{
    if (IPO_g_ucNumberOfRLITables == 0)
        return;

    if ((_cIndexToReach >= IPO_g_ucNumberOfRLITables) || (_cIndexToReach < 0))
        return;

    if (IPO_g_cBlockingTransitions && IPO_g_cTransitionInProgress)
        return;

    if (_cIncrementOrJump == 0)
        IPO_g_ucRadiosityIndexToReach = (unsigned char)((IPO_g_ucCurrentRadiosityIndex + _cIndexToReach) % IPO_g_ucNumberOfRLITables);
    else
        IPO_g_ucRadiosityIndexToReach = (unsigned char)_cIndexToReach;

    if (_ulChangeDuration == 0)
    {
        IPO_g_ucNextRadiosityIndex = IPO_g_ucRadiosityIndexToReach;
        IPO_g_fCurrentIncrementRatio = 0.0f;
        IPO_g_fCurrentGlobalRatio = 1.0f;
        IPO_g_ucCurrentRadiosityIndex = IPO_g_ucRadiosityIndexToReach;
    }
    else
    {
        IPO_g_ucNextRadiosityIndex = (unsigned char)((IPO_g_ucCurrentRadiosityIndex + 1) % IPO_g_ucNumberOfRLITables);

        IPO_g_ulChangeDuration = _ulChangeDuration;
        IPO_g_ulCurrentTime = g_stEngineStructure.stEngineTimer.ulCurrentTimerCount - 1;

        IPO_g_fCurrentIncrementRatio = 0.0f;
        IPO_g_fCurrentGlobalRatio = 0.0f;

        if (IPO_g_ucCurrentRadiosityIndex < IPO_g_ucRadiosityIndexToReach)
            IPO_g_fIncrementByMilliSecond = (float)(IPO_g_ucRadiosityIndexToReach - IPO_g_ucCurrentRadiosityIndex) / (float)_ulChangeDuration;
        else
            IPO_g_fIncrementByMilliSecond = (float)(IPO_g_ucRadiosityIndexToReach
                + (IPO_g_ucNumberOfRLITables - IPO_g_ucCurrentRadiosityIndex)) / (float)_ulChangeDuration;

        if (IPO_g_fIncrementByMilliSecond == 0.0f)
            IPO_g_fIncrementByMilliSecond = 1e-9f;
    }

    IPO_g_cTransitionInProgress = 1;
    IPO_g_cChangeMode = 1;
    IPO_g_ulCurrentTransitionID++;
}

void IPO_fn_vSetAddRLITable(char _cIndexToReach, unsigned int _ulChangeDuration, float _fFinalRatio)
{
    if (IPO_g_ucNumberOfRLITables == 0)
        return;

    if ((_cIndexToReach >= IPO_g_ucNumberOfRLITables) || (_cIndexToReach < 0))
        return;

    if (IPO_g_cBlockingTransitions && IPO_g_cTransitionInProgress)
        return;

    if (_fFinalRatio == 0.0f)
        return;

    IPO_g_ucRadiosityIndexToAdd = (unsigned char)_cIndexToReach;
    IPO_g_fAddWantedRatio = _fFinalRatio;
    if (_ulChangeDuration == 0)
    {
        IPO_g_fCurrentGlobalRatio = _fFinalRatio;
        IPO_g_fIncrementByMilliSecond = 0.0f;
    }
    else
    {
        IPO_g_ulChangeDuration = _ulChangeDuration;
        IPO_g_ulCurrentTime = g_stEngineStructure.stEngineTimer.ulCurrentTimerCount - 1;
        IPO_g_fCurrentIncrementRatio = 0.0f;
        IPO_g_fCurrentGlobalRatio = 0.0f;
        IPO_g_fIncrementByMilliSecond = _fFinalRatio / (float)_ulChangeDuration;
        if (IPO_g_fIncrementByMilliSecond == 0.0f)
            IPO_g_fIncrementByMilliSecond = 1e-9f;
    }

    IPO_g_cTransitionInProgress = 1;
    IPO_g_cChangeMode = 2;
    IPO_g_ulCurrentTransitionID++;
}

void IPO_fn_vFrameInitForRLITables(void)
{
    unsigned int ulCurrentTime;
    unsigned int lDelta;
    float fDelta;

    if (IPO_g_cTransitionInProgress)
    {
        ulCurrentTime = g_stEngineStructure.stEngineTimer.ulCurrentTimerCount;
        lDelta = (int)(ulCurrentTime - IPO_g_ulCurrentTime);
        fDelta = lDelta >= 0 ? (float)lDelta : (float)((int)((unsigned int)lDelta >> 1) | (lDelta & 1))
            + (float)((int)((unsigned int)lDelta >> 1) | (lDelta & 1));
        IPO_g_fCurrentIncrementRatio = IPO_g_fIncrementByMilliSecond * fDelta;
        IPO_g_fPreviousGlobalRatio = IPO_g_fCurrentGlobalRatio;
        IPO_g_fCurrentGlobalRatio = IPO_g_fCurrentGlobalRatio + IPO_g_fCurrentIncrementRatio;
        if (IPO_g_cChangeMode == 1)
        {
            if (IPO_g_fCurrentGlobalRatio > 1.0f)
                IPO_g_fCurrentGlobalRatio = 1.0f;
        }
        else if (IPO_g_cChangeMode == 2)
        {
            if (IPO_g_fAddWantedRatio >= 0.0f)
            {
                if (IPO_g_fCurrentGlobalRatio > IPO_g_fAddWantedRatio)
                {
                    IPO_g_fCurrentGlobalRatio = IPO_g_fAddWantedRatio;
                }
            }
            else if (IPO_g_fAddWantedRatio <= 0.0f)
            {
                if (IPO_g_fCurrentGlobalRatio < IPO_g_fAddWantedRatio)
                {
                    IPO_g_fCurrentGlobalRatio = IPO_g_fAddWantedRatio;
                }
            }
        }
        else
        {
            IPO_g_cTransitionInProgress = 0;
        }
        IPO_g_ulCurrentTime = ulCurrentTime;
    }
}

void IPO_fn_vFrameEndForRLITables(void)
{
    char cMustEndTransition;

    if (IPO_g_cTransitionInProgress)
    {
        cMustEndTransition = 0;
        if (IPO_g_cChangeMode == 1)
        {
            if (IPO_g_fCurrentGlobalRatio >= 1.0f)
            {
                IPO_g_ucCurrentRadiosityIndex = IPO_g_ucNextRadiosityIndex;
                if (IPO_g_ucCurrentRadiosityIndex == IPO_g_ucRadiosityIndexToReach)
                {
                    cMustEndTransition = 1;
                }
                else
                {
                    IPO_g_fCurrentGlobalRatio = 0.0f;
                    IPO_g_fCurrentIncrementRatio = 0.0f;
                    IPO_g_ucNextRadiosityIndex = (unsigned char)((IPO_g_ucCurrentRadiosityIndex + 1) % IPO_g_ucNumberOfRLITables);
                }
            }
        }
        else if (IPO_g_cChangeMode == 2)
        {
            cMustEndTransition = (IPO_g_fAddWantedRatio > 0.0f && IPO_g_fCurrentGlobalRatio >= IPO_g_fAddWantedRatio)
                || (IPO_g_fAddWantedRatio < 0.0f && IPO_g_fCurrentGlobalRatio <= IPO_g_fAddWantedRatio);
        }
        else
        {
            cMustEndTransition = 1;
        }
        if (cMustEndTransition)
        {
            IPO_g_fPreviousGlobalRatio = IPO_g_fCurrentGlobalRatio;
            IPO_fn_vUpdateAllIPOAfterTransition(gp_stActualWorld);
            IPO_g_cChangeMode = 0;
            IPO_g_fCurrentIncrementRatio = 0.0f;
            IPO_g_fCurrentGlobalRatio = 0.0f;
            IPO_g_cTransitionInProgress = 0;
        }
    }
}

#pragma auto_inline on
void IPO_fn_vUpdateAllIPOAfterTransition(HIE_tdstSuperObject_* _hSO)
{
    IPO_tdstInstanciatedPhysicalObject_* hIPO;
    HIE_tdstSuperObject_* hChild;

    for (hChild = _hSO->hFirstElementDyn; hChild != NULL; hChild = hChild->hNextBrotherDyn)
    {
        IPO_fn_vUpdateAllIPOAfterTransition(hChild);
    }

    if (_hSO->ulTypeOfLinkedObject == 0x20)
    {
        hIPO = _hSO->hLinkedObject.p_stInstanciatedPhysicalObject;

        if (!IPO_fn_bIsUpToDate(hIPO))
            IPO_fn_vInternalComputeRLI(hIPO, IPO_g_fCurrentGlobalRatio);
    }
}
#pragma auto_inline reset

void IPO_fn_vComputeRadiosity(IPO_tdstInstanciatedPhysicalObject_* _hIPO)
{
    if (IPO_g_cTransitionInProgress)
    {
        IPO_fn_vInternalComputeRLI(_hIPO, IPO_g_fCurrentGlobalRatio);
    }
}

inline void IPO_fn_vInternalComputeRLI(IPO_tdstInstanciatedPhysicalObject_* _hIPO, float _fRatio)
{
    if (IPO_g_cChangeMode == 1)
    {
        IPO_fn_vInternalComputeRLI_Normal(_hIPO, _fRatio);

        _hIPO->fLastRatioUsed = IPO_g_fCurrentGlobalRatio;
        _hIPO->ulLastTransitionID = IPO_g_ulCurrentTransitionID;

        GLI_vResetVertexColorsForIPO(_hIPO);
    }
    else if (IPO_g_cChangeMode == 2)
    {
        IPO_fn_vInternalComputeRLI_Add(_hIPO, _fRatio, IPO_fn_fGetPreviousRatio(_hIPO));

        _hIPO->fLastRatioUsed = IPO_g_fCurrentGlobalRatio;
        _hIPO->ulLastTransitionID = IPO_g_ulCurrentTransitionID;

        GLI_vResetVertexColorsForIPO(_hIPO);
    }
}

void IPO_fn_vInternalComputeRLI_Normal(IPO_tdstInstanciatedPhysicalObject_* _hIPO, float _fRatio)
{
    float fOtherRatio;
    short xCurrentVertex;
    short xNumberOfVertices1;
    short xNumberOfVertices2;
    short xNumberOfVerticesInCurrent;
    ISI_tdstColor_* p_tdstColor1;
    ISI_tdstColor_* p_tdstColor2;
    ISI_tdstColor_* p_tdstUsedColor1;
    ISI_tdstColor_* p_tdstUsedColor2;
    ISI_tdstColor_* p_tdstColorResult;
    float* p_fUV_LM;
    float* p_fUV_LM1;
    float* p_fUV_LM2;

    fOtherRatio = 1.0f - _fRatio;

    if (_hIPO->_hCurrentRadiosity == NULL)
        return;

    p_tdstColorResult = ISI_fn_dGetVertexRLI(_hIPO->_hCurrentRadiosity);
    if (_hIPO->a_hRadiosity[IPO_g_ucCurrentRadiosityIndex])
        p_tdstColor1 = ISI_fn_dGetVertexRLI(_hIPO->a_hRadiosity[IPO_g_ucCurrentRadiosityIndex]);
    else
        p_tdstColor1 = NULL;
    if (_hIPO->a_hRadiosity[IPO_g_ucNextRadiosityIndex])
        p_tdstColor2 = ISI_fn_dGetVertexRLI(_hIPO->a_hRadiosity[IPO_g_ucNextRadiosityIndex]);
    else
        p_tdstColor2 = NULL;

    xNumberOfVerticesInCurrent = ISI_fn_xGetNbVertexRLILOD(_hIPO->_hCurrentRadiosity, 0);
    xNumberOfVertices1 = _hIPO->a_hRadiosity[IPO_g_ucCurrentRadiosityIndex] ? ISI_fn_xGetNbVertexRLILOD(_hIPO->a_hRadiosity[IPO_g_ucCurrentRadiosityIndex],
        0) : xNumberOfVerticesInCurrent;
    xNumberOfVertices2 = _hIPO->a_hRadiosity[IPO_g_ucNextRadiosityIndex] ? ISI_fn_xGetNbVertexRLILOD(_hIPO->a_hRadiosity[IPO_g_ucNextRadiosityIndex],
        0) : xNumberOfVerticesInCurrent;
    xNumberOfVertices1 = (xNumberOfVertices1 < xNumberOfVertices2) ? xNumberOfVertices1 : xNumberOfVertices2;

    p_fUV_LM1 = (float*)ISI_fn_dGetVertexRLILODLightMapU(_hIPO->a_hRadiosity[IPO_g_ucCurrentRadiosityIndex], 0);
    p_fUV_LM2 = (float*)ISI_fn_dGetVertexRLILODLightMapU(_hIPO->a_hRadiosity[IPO_g_ucNextRadiosityIndex], 0);
    p_fUV_LM = (float*)ISI_fn_dGetVertexRLILODLightMapU(_hIPO->_hCurrentRadiosity, 0);

    for (xCurrentVertex = 0; xCurrentVertex < xNumberOfVertices1; xCurrentVertex++)
    {
        p_tdstUsedColor1 = (p_tdstColor1 == NULL) ? &IPO_g_tdstBlack : &p_tdstColor1[xCurrentVertex];
        p_tdstUsedColor2 = (p_tdstColor2 == NULL) ? &IPO_g_tdstBlack : &p_tdstColor2[xCurrentVertex];

        p_tdstColorResult[xCurrentVertex].xRed = (short)(fOtherRatio * (float)p_tdstUsedColor1->xRed + _fRatio * (float)p_tdstUsedColor2->xRed);
        p_tdstColorResult[xCurrentVertex].xGreen = (short)(fOtherRatio * (float)p_tdstUsedColor1->xGreen + _fRatio * (float)p_tdstUsedColor2->xGreen);
        p_tdstColorResult[xCurrentVertex].xBlue = (short)(fOtherRatio * (float)p_tdstUsedColor1->xBlue + _fRatio * (float)p_tdstUsedColor2->xBlue);
        p_tdstColorResult[xCurrentVertex].xAlpha = (short)(fOtherRatio * (float)p_tdstUsedColor1->xAlpha + _fRatio * (float)p_tdstUsedColor2->xAlpha);

        p_fUV_LM[xCurrentVertex] = fOtherRatio * p_fUV_LM1[xCurrentVertex] + _fRatio * p_fUV_LM2[xCurrentVertex];
    }

    if (xNumberOfVertices1 < xNumberOfVerticesInCurrent)
    {
        for (xCurrentVertex = xNumberOfVertices1; xCurrentVertex < xNumberOfVerticesInCurrent; xCurrentVertex++)
        {
            p_tdstColorResult[xCurrentVertex].xRed = 0;
            p_tdstColorResult[xCurrentVertex].xGreen = 0;
            p_tdstColorResult[xCurrentVertex].xBlue = 0;
            p_tdstColorResult[xCurrentVertex].xAlpha = 0;
            p_fUV_LM[xCurrentVertex] = 0.5f;
        }
    }
}

void IPO_fn_vInternalComputeRLI_Add(IPO_tdstInstanciatedPhysicalObject_* _hIPO, float _fRatio, float _fPreviousRatio)
{
    short xNumberOfVerticesToUse;
    short xNumberOfVerticesInSource;
    short xNumberOfVerticesInCurrent;
    short xCurrentVertex;
    ISI_tdstColor_* p_tdstColor2;
    ISI_tdstColor_* p_tdstColor1;

    if (_hIPO->_hCurrentRadiosity == NULL)
        return;

    if (_hIPO->a_hRadiosity[IPO_g_ucRadiosityIndexToAdd] != NULL)
        p_tdstColor1 = ISI_fn_dGetVertexRLI(_hIPO->a_hRadiosity[IPO_g_ucRadiosityIndexToAdd]);
    else
        return;

    xNumberOfVerticesInCurrent = ISI_fn_xGetNbVertexRLILOD(_hIPO->_hCurrentRadiosity, 0);
    xNumberOfVerticesInSource = ISI_fn_xGetNbVertexRLILOD(_hIPO->a_hRadiosity[IPO_g_ucRadiosityIndexToAdd], 0);

    xNumberOfVerticesToUse = (xNumberOfVerticesInCurrent <= xNumberOfVerticesInSource) ? xNumberOfVerticesInCurrent : xNumberOfVerticesInSource;

    p_tdstColor2 = ISI_fn_dGetVertexRLI(_hIPO->_hCurrentRadiosity);

    for (xCurrentVertex = 0; xCurrentVertex < xNumberOfVerticesToUse; xCurrentVertex++)
    {
        p_tdstColor2[xCurrentVertex].xRed = p_tdstColor2[xCurrentVertex].xRed - (short)(_fPreviousRatio * (float)p_tdstColor1[xCurrentVertex].xRed);
        p_tdstColor2[xCurrentVertex].xRed = p_tdstColor2[xCurrentVertex].xRed + (short)(_fRatio * (float)p_tdstColor1[xCurrentVertex].xRed);

        p_tdstColor2[xCurrentVertex].xGreen = p_tdstColor2[xCurrentVertex].xGreen
            - (short)(_fPreviousRatio * (float)p_tdstColor1[xCurrentVertex].xGreen);
        p_tdstColor2[xCurrentVertex].xGreen = p_tdstColor2[xCurrentVertex].xGreen + (short)(_fRatio * (float)p_tdstColor1[xCurrentVertex].xGreen);

        p_tdstColor2[xCurrentVertex].xBlue = p_tdstColor2[xCurrentVertex].xBlue
            - (short)(_fPreviousRatio * (float)p_tdstColor1[xCurrentVertex].xBlue);
        p_tdstColor2[xCurrentVertex].xBlue = p_tdstColor2[xCurrentVertex].xBlue + (short)(_fRatio * (float)p_tdstColor1[xCurrentVertex].xBlue);

        p_tdstColor2[xCurrentVertex].xAlpha = p_tdstColor2[xCurrentVertex].xAlpha
            - (short)(_fPreviousRatio * (float)p_tdstColor1[xCurrentVertex].xAlpha);
        p_tdstColor2[xCurrentVertex].xAlpha = p_tdstColor2[xCurrentVertex].xAlpha + (short)(_fRatio * (float)p_tdstColor1[xCurrentVertex].xAlpha);
    }
}

void IPO_fn_vSetRadiosityFromIndex(IPO_tdstInstanciatedPhysicalObject_* _hInstanciatedPhysicalObject, char _cRadiosityIndex)
{
    GLI_vResetVertexColorsForIPO(_hInstanciatedPhysicalObject);

    if ((_cRadiosityIndex < IPO_g_ucNumberOfRLITables) && (_cRadiosityIndex >= 0))
    {
        if (_hInstanciatedPhysicalObject->a_hRadiosity == NULL)
            return;

        if (_hInstanciatedPhysicalObject->a_hRadiosity[_cRadiosityIndex])
        {
            ISI_tdstColor_* p_tdstColor;
            float* p_fLMU;
            short xCurrentIndex;
            short iNumberOfVerticesInSourceRLI;
            short iNumberOfVerticesInCurrentRLI;

            iNumberOfVerticesInCurrentRLI = ISI_fn_xGetNbVertexRLILOD(_hInstanciatedPhysicalObject->_hCurrentRadiosity, 0);
            iNumberOfVerticesInSourceRLI = ISI_fn_xGetNbVertexRLILOD(_hInstanciatedPhysicalObject->a_hRadiosity[_cRadiosityIndex], 0);

            if (iNumberOfVerticesInCurrentRLI <= iNumberOfVerticesInSourceRLI)
            {
                memcpy(ISI_fn_dGetVertexRLI(_hInstanciatedPhysicalObject->_hCurrentRadiosity),
                    ISI_fn_dGetVertexRLI(_hInstanciatedPhysicalObject->a_hRadiosity[_cRadiosityIndex]),
                    iNumberOfVerticesInCurrentRLI * sizeof(ISI_tdstColor_));

                memcpy((void*)ISI_fn_dGetVertexRLILODLightMapU(_hInstanciatedPhysicalObject->_hCurrentRadiosity, 0),
                    (void*)ISI_fn_dGetVertexRLILODLightMapU(_hInstanciatedPhysicalObject->a_hRadiosity[_cRadiosityIndex], 0),
                    iNumberOfVerticesInCurrentRLI * sizeof(float));
            }
            else
            {
                p_tdstColor = ISI_fn_dGetVertexRLI(_hInstanciatedPhysicalObject->_hCurrentRadiosity);

                p_fLMU = (float*)ISI_fn_dGetVertexRLILODLightMapU(_hInstanciatedPhysicalObject->_hCurrentRadiosity, 0);

                memcpy(ISI_fn_dGetVertexRLI(_hInstanciatedPhysicalObject->_hCurrentRadiosity),
                    ISI_fn_dGetVertexRLI(_hInstanciatedPhysicalObject->a_hRadiosity[_cRadiosityIndex]),
                    iNumberOfVerticesInSourceRLI * sizeof(ISI_tdstColor_));

                memcpy((void*)ISI_fn_dGetVertexRLILODLightMapU(_hInstanciatedPhysicalObject->_hCurrentRadiosity, 0),
                    (void*)ISI_fn_dGetVertexRLILODLightMapU(_hInstanciatedPhysicalObject->a_hRadiosity[_cRadiosityIndex], 0),
                    iNumberOfVerticesInSourceRLI * sizeof(float));

                for (xCurrentIndex = iNumberOfVerticesInSourceRLI; xCurrentIndex < iNumberOfVerticesInCurrentRLI; xCurrentIndex++)
                {
                    p_tdstColor[xCurrentIndex].xRed = 0;
                    p_tdstColor[xCurrentIndex].xGreen = 0;
                    p_tdstColor[xCurrentIndex].xBlue = 0;
                    p_tdstColor[xCurrentIndex].xAlpha = 0;

                    p_fLMU[xCurrentIndex] = 0.5f;
                }
            }
        }
        else
        {
            float* p_fLMU;
            ISI_tdstColor_* p_tdstColor;
            short xNumberOfVertices;
            short xCurrentVertex;

            xNumberOfVertices = ISI_fn_xGetNbVertexRLILOD(_hInstanciatedPhysicalObject->_hCurrentRadiosity, 0);

            p_fLMU = (float*)ISI_fn_dGetVertexRLILODLightMapU(_hInstanciatedPhysicalObject->_hCurrentRadiosity, 0);

            p_tdstColor = ISI_fn_dGetVertexRLI(_hInstanciatedPhysicalObject->_hCurrentRadiosity);

            for (xCurrentVertex = 0; xCurrentVertex < xNumberOfVertices; xCurrentVertex++)
            {
                p_tdstColor[xCurrentVertex].xRed = 0;
                p_tdstColor[xCurrentVertex].xGreen = 0;
                p_tdstColor[xCurrentVertex].xBlue = 0;
                p_tdstColor[xCurrentVertex].xAlpha = 0;
                p_fLMU[xCurrentVertex] = 0.5f;
            }
        }
    }
}
