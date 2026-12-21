/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIBase\WParc.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>
#include "r3/AI.h"
#include "r3/CINE.h"
#include "r3/COL.h"
#include "r3/GMT.h"
#include "r3/HIE.h"
#include "r3/MOR.h"
#include "r3/SECT.h"
#include "r3/WP.h"

/* Defined by the AI runtime; this TU only references the module id. */
extern unsigned char g_ucAIModuleId;

void WPG_fn_vSetAllocMode(void);
void WPG_fn_vClearAllocMode(void);
void* HMU_fn_p_vMalloc(unsigned int u32Size, unsigned char bTempMalloc);
void HMU_fn_vFree(void** p_vPointer, unsigned char bTempMalloc);
unsigned char fn_bScriptTransitionDeallocationCondition(void);

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct IPT_tdstEntryElement_ IPT_tdstEntryElement_;
typedef struct _SND_tdstBlockEvent _SND_tdstBlockEvent;
typedef struct tdstDynam_ tdstDynam_;
typedef struct tdstLipsSynchroTable_ tdstLipsSynchroTable_;
typedef struct tdstParticleGenerator_ tdstParticleGenerator_;
typedef struct tdstSuperObjectLinks_ tdstSuperObjectLinks_;
typedef struct LST2_tdstAnchorToWP_tdHandleOfArcDyn LST2_tdstAnchorToWP_tdHandleOfArcDyn;
typedef struct WP_tdstListOfArc_ WP_tdstListOfArc_;
typedef struct WP_tdstArc_ WP_tdstArc_;
typedef union anon_0 anon_0;
typedef struct tdstNodeInterpret_ tdstNodeInterpret_;

struct LST2_tdstAnchorToWP_tdHandleOfArcDyn {
    WP_tdstArc_* hFirstElementDyn; /* +0x0 */
    WP_tdstArc_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
};

struct WP_tdstListOfArc_ {
    LST2_tdstAnchorToWP_tdHandleOfArcDyn m_hArc; /* +0x0 */
};

struct WP_tdstArc_ {
    WP_tdstArc_* hNextBrotherDyn; /* +0x0 */
    WP_tdstArc_* hPrevBrotherDyn; /* +0x4 */
    LST2_tdstAnchorToWP_tdHandleOfArcDyn* hFatherDyn; /* +0x8 */
    WP_tdstGraphNode_* m_hNode; /* +0xc */
    unsigned int m_ulCapability; /* +0x10 */
    unsigned int m_ulCapabilityInit; /* +0x14 */
    int m_lWeight; /* +0x18 */
    int m_lWeightInit; /* +0x1c */
};

union anon_0 {
    tduIdInterpret_ uId; /* +0x0 */
    tduGetSetParamForNode_ uParam; /* +0x0 */
};

struct tdstNodeInterpret_ {
    anon_0 uDummy; /* +0x0 */
    unsigned short uwNodeToSkip; /* +0x4 */
    unsigned char ucDepth; /* +0x6 */
    unsigned char eType; /* +0x7 */
};

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void fn_vOnAIErm_M_UpdateLastError(int FatalErrorNum, char* szMsg);
int WPARCLST_fn_lGetWeight(WP_tdstListOfArc_* hListOfArc, WP_tdstGraphNode_* hNode, int* p_lWeight);
int WPARCLST_fn_lChangeWeight(WP_tdstListOfArc_* hListOfArc, WP_tdstGraphNode_* hNode, int lWeight);
int WPARCLST_fn_lGetCapabilities(WP_tdstListOfArc_* hListOfArc, WP_tdstGraphNode_* hNode, unsigned int* p_ulCapability);
int WPARCLST_fn_lChangeCapabilities(WP_tdstListOfArc_* hListOfArc, WP_tdstGraphNode_* hNode, unsigned int ulCapability, int lValue);
void WPARCLST_fn_vAdd(WP_tdstListOfArc_* hListOfArc, WP_tdstGraphNode_* hNode, int lWeight, unsigned int ulCapability);
void WPARCLST_fn_vDestroy(WP_tdstListOfArc_* hList);

/* LST2 list insertion: unlink the element from its previous list, then append
   it to the given anchor. */
#define LST2_M_vAddElementToList(_p_stList, _hElement) \
{ \
    if ((_hElement)->hNextBrotherDyn) (_hElement)->hNextBrotherDyn->hPrevBrotherDyn = (_hElement)->hPrevBrotherDyn; \
    if ((_hElement)->hPrevBrotherDyn) (_hElement)->hPrevBrotherDyn->hNextBrotherDyn = (_hElement)->hNextBrotherDyn; \
    if ((_hElement)->hFatherDyn) \
    { \
        (_hElement)->hFatherDyn->lNumberOfElementsDyn--; \
        if ((_hElement)->hFatherDyn->hFirstElementDyn == (_hElement)) (_hElement)->hFatherDyn->hFirstElementDyn = (_hElement)->hNextBrotherDyn; \
        if ((_hElement)->hFatherDyn->hLastElementDyn == (_hElement)) (_hElement)->hFatherDyn->hLastElementDyn = (_hElement)->hPrevBrotherDyn; \
    } \
    (_hElement)->hNextBrotherDyn = NULL; \
    (_hElement)->hPrevBrotherDyn = NULL; \
    (_hElement)->hFatherDyn = NULL; \
    (_hElement)->hNextBrotherDyn = NULL; \
    (_hElement)->hPrevBrotherDyn = (_p_stList)->hLastElementDyn; \
    (_hElement)->hFatherDyn = (_p_stList); \
    if ((_p_stList)->hFirstElementDyn == NULL) (_p_stList)->hFirstElementDyn = (_hElement); \
    else (_p_stList)->hLastElementDyn->hNextBrotherDyn = (_hElement); \
    (_p_stList)->hLastElementDyn = (_hElement); \
    (_p_stList)->lNumberOfElementsDyn++; \
}

/* addr: 0x001feeb0  size: 80 bytes */
WP_tdstListOfArc_* WPARCLST_fn_hInit(void)
{
    WP_tdstListOfArc_* hList;

    WPG_fn_vSetAllocMode();

    hList = (WP_tdstListOfArc_*)HMU_fn_p_vMalloc(sizeof(WP_tdstListOfArc_), 1);

    if (hList)
    {
        hList->m_hArc.hFirstElementDyn = NULL; hList->m_hArc.hLastElementDyn = NULL; hList->m_hArc.lNumberOfElementsDyn = 0;
    }
    WPG_fn_vClearAllocMode();

    return hList;
}

void WPARCLST_fn_vDestroy(WP_tdstListOfArc_* hList)
{
    WP_tdstArc_* hNextElement;
    WP_tdstArc_* hElement;
    if (fn_bScriptTransitionDeallocationCondition())
    {
        WPG_fn_vSetAllocMode();
        if (hList != NULL)
        {
            for (hElement = hList->m_hArc.hFirstElementDyn, hNextElement = hElement ? hElement->hNextBrotherDyn : NULL; hElement; hElement = hNextElement, hNextElement = hElement ? hElement->hNextBrotherDyn : NULL)
            {
                if (hElement->hNextBrotherDyn) hElement->hNextBrotherDyn->hPrevBrotherDyn = hElement->hPrevBrotherDyn;
                if (hElement->hPrevBrotherDyn) hElement->hPrevBrotherDyn->hNextBrotherDyn = hElement->hNextBrotherDyn;
                if (hElement->hFatherDyn)
                {
                    hElement->hFatherDyn->lNumberOfElementsDyn--;
                    if (hElement->hFatherDyn->hFirstElementDyn == hElement) hElement->hFatherDyn->hFirstElementDyn = hElement->hNextBrotherDyn;
                    if (hElement->hFatherDyn->hLastElementDyn == hElement) hElement->hFatherDyn->hLastElementDyn = hElement->hPrevBrotherDyn;
                }
                hElement->hNextBrotherDyn = NULL;
                hElement->hPrevBrotherDyn = NULL;
                hElement->hFatherDyn = NULL;
                {
                    WP_tdstArc_* hArc = hElement;
                    WPG_fn_vSetAllocMode();
                    if (hArc != NULL)
                    {
                        HMU_fn_vFree((void**)&hArc, 1);
                        hArc = NULL;
                    }
                    WPG_fn_vClearAllocMode();
                }
            }
            HMU_fn_vFree((void**)&hList, 1);
            hList = NULL;
        }
        WPG_fn_vClearAllocMode();
    }
}

void WPARCLST_fn_vAdd(WP_tdstListOfArc_* hListOfArc, WP_tdstGraphNode_* hNode, int lWeight, unsigned int ulCapability)
{
    char bOK;
    WP_tdstArc_* hElement;
    bOK = 0;
    if (hListOfArc == NULL)
    {
        return;
    }
    hElement = hListOfArc->m_hArc.hFirstElementDyn; while (hElement != NULL)
    {
        if (hElement->m_hNode == hNode)
        {
            hElement->m_ulCapabilityInit = ulCapability;
            hElement->m_ulCapability = ulCapability;
            hElement->m_lWeightInit = lWeight;
            bOK = 1;
            hElement->m_lWeight = lWeight;
            break;
        }
        hElement = hElement->hNextBrotherDyn; }
    if (bOK == 0)
    {
        WPG_fn_vSetAllocMode(); hElement = (WP_tdstArc_*)HMU_fn_p_vMalloc(0x20, 1); if (hElement != NULL) { hElement->hNextBrotherDyn = NULL; hElement->hPrevBrotherDyn = NULL; hElement->hFatherDyn = NULL; hElement->m_hNode = hNode; hElement->m_ulCapabilityInit = ulCapability; hElement->m_ulCapability = ulCapability; hElement->m_lWeightInit = lWeight; hElement->m_lWeight = lWeight; } WPG_fn_vClearAllocMode();
        if (hElement == NULL)
        {
            return;
        }
        LST2_M_vAddElementToList(&hListOfArc->m_hArc, hElement);
    }
}

int WPARCLST_fn_lChangeCapabilities(WP_tdstListOfArc_* hListOfArc, WP_tdstGraphNode_* hNode, unsigned int ulCapability, int lValue)
{
    WP_tdstArc_* param0;

    if (hListOfArc && hNode)
    {
        for (param0 = hListOfArc->m_hArc.hFirstElementDyn; param0; param0 = param0->hNextBrotherDyn)
        {
            if (param0->m_hNode == hNode)
            {
                switch (lValue)
                {
                    case 0:
                    case 2:
                        param0->m_ulCapability |= ulCapability;
                        break;
                    case 1:
                    case 3:
                        param0->m_ulCapability = ulCapability;
                        break;
                    case 4:
                        param0->m_ulCapability &= ~ulCapability;
                        break;
                    case 5:
                        param0->m_ulCapability = 0;
                        break;
                }
                return 0;
            }
        }
    }
    return -1;
}

int WPARCLST_fn_lGetCapabilities(WP_tdstListOfArc_* hListOfArc, WP_tdstGraphNode_* hNode, unsigned int* p_ulCapability)
{
    WP_tdstArc_* hElement;

    if (hListOfArc && hNode)
    {
        for (hElement = hListOfArc->m_hArc.hFirstElementDyn; hElement; hElement = hElement->hNextBrotherDyn)
        {
            if (hElement->m_hNode == hNode)
            {
                *p_ulCapability = hElement->m_ulCapability;
                return 0;
            }
        }
    }
    return -1;
}

int WPARCLST_fn_lChangeWeight(WP_tdstListOfArc_* hListOfArc, WP_tdstGraphNode_* hNode, int lWeight)
{
    WP_tdstArc_* hElement;
    if (hListOfArc && hNode) {
        hElement = hListOfArc->m_hArc.hFirstElementDyn;
        if (hElement) {
            do {
                if (hElement->m_hNode == hNode) {
                    hElement->m_lWeight = lWeight;
                    return 0;
                }
                hElement = hElement->hNextBrotherDyn;
            } while (hElement);
        }
    }
    return -1;
}

int WPARCLST_fn_lGetWeight(WP_tdstListOfArc_* hListOfArc, WP_tdstGraphNode_* hNode, int* p_lWeight)
{
    WP_tdstArc_* hElement;
    if (hListOfArc && hNode) {
        hElement = hListOfArc->m_hArc.hFirstElementDyn;
        if (hElement) {
            do {
                if (hElement->m_hNode == hNode) {
                    *p_lWeight = hElement->m_lWeight;
                    return 0;
                }
                hElement = hElement->hNextBrotherDyn;
            } while (hElement);
        }
    }
    return -1;
}
