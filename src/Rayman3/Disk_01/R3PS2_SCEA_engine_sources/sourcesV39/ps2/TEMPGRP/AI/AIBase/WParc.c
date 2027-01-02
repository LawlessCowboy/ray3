/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIBase\WParc.c */

#include <stddef.h>
#include "r3/AI.h"
#include "r3/CINE.h"
#include "r3/COL.h"
#include "r3/GMT.h"
#include "r3/HIE.h"
#include "r3/MOR.h"
#include "r3/SECT.h"
#include "r3/WP.h"
#include "r3/WPArc.h"
#include "r3/LST2Dyn.h"

/* Defined by the AI runtime; this TU only references the module id. */
extern unsigned char g_ucAIModuleId;

void WPG_fn_vSetAllocMode(void);
void WPG_fn_vClearAllocMode(void);
void* HMU_fn_p_vMalloc(unsigned int u32Size, unsigned char bTempMalloc);
void HMU_fn_vFree(void** p_vPointer, unsigned char bTempMalloc);
unsigned char fn_bScriptTransitionDeallocationCondition(void);

typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct IPT_tdstEntryElement_ IPT_tdstEntryElement_;
typedef struct _SND_tdstBlockEvent _SND_tdstBlockEvent;
typedef struct tdstDynam_ tdstDynam_;
typedef struct tdstLipsSynchroTable_ tdstLipsSynchroTable_;
typedef struct tdstParticleGenerator_ tdstParticleGenerator_;
typedef struct tdstSuperObjectLinks_ tdstSuperObjectLinks_;
typedef union anon_0 anon_0;
typedef struct tdstNodeInterpret_ tdstNodeInterpret_;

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
WP_tdstListOfArc_* WPARCLST_fn_hInit(void)
{
    WP_tdstListOfArc_* hList;

    WPG_fn_vSetAllocMode();

    hList = (WP_tdstListOfArc_*)HMU_fn_p_vMalloc(sizeof(WP_tdstListOfArc_), 1);

    if (hList)
    {
        LST2_M_DynamicInitAnchor(&hList->m_hArc);
    }
    WPG_fn_vClearAllocMode();

    return hList;
}

static inline void WPARC_fn_vDestroy(WP_tdstArc_* hArc)
{
    WPG_fn_vSetAllocMode();
    if (hArc != NULL)
    {
        HMU_fn_vFree((void**)&hArc, 1);
        hArc = NULL;
    }
    WPG_fn_vClearAllocMode();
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
            for (hElement = hList->m_hArc.hFirstElementDyn,
                hNextElement = hElement ? hElement->hNextBrotherDyn : NULL; hElement; hElement = hNextElement,
                hNextElement = hElement ? hElement->hNextBrotherDyn : NULL)
            {
                LST2_M_DynamicIsolate(hElement);
                WPARC_fn_vDestroy(hElement);
            }
            HMU_fn_vFree((void**)&hList, 1);
            hList = NULL;
        }
        WPG_fn_vClearAllocMode();
    }
}

static inline WP_tdstArc_* WPARC_fn_hCreateArc(WP_tdstGraphNode_* hNode, int lWeight, unsigned int ulCapability)
{
    WP_tdstArc_* hElement;

    WPG_fn_vSetAllocMode();
    hElement = (WP_tdstArc_*)HMU_fn_p_vMalloc(0x20, 1);
    if (hElement != NULL)
    {
        LST2_M_DynamicInitElement(hElement);
        hElement->m_hNode = hNode;
        hElement->m_ulCapabilityInit = ulCapability;
        hElement->m_ulCapability = ulCapability;
        hElement->m_lWeightInit = lWeight;
        hElement->m_lWeight = lWeight;
    }
    WPG_fn_vClearAllocMode();
    return hElement;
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
        hElement = WPARC_fn_hCreateArc(hNode, lWeight, ulCapability);
        if (hElement == NULL)
        {
            return;
        }
        LST2_M_DynamicAddTail(&hListOfArc->m_hArc, hElement);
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
