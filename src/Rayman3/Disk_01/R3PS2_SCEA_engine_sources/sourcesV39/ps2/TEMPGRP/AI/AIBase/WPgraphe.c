/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIBase\WPgraphe.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>
#include "r3/AI.h"
#include "r3/CINE.h"
#include "r3/COL.h"
#include "r3/GLI.h"
#include "r3/GMT.h"
#include "r3/HIE.h"
#include "r3/MAT.h"
#include "r3/MOR.h"
#include "r3/MTH.h"
#include "r3/SECT.h"
#include "r3/WP.h"

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct FIL_tdstFileNameList_ FIL_tdstFileNameList_;
typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct IPT_tdstEntryElement_ IPT_tdstEntryElement_;

typedef struct _SND_tdstBlockEvent _SND_tdstBlockEvent;
typedef struct tdstDynam_ tdstDynam_;
typedef struct tdstLipsSynchroTable_ tdstLipsSynchroTable_;
typedef struct tdstParticleGenerator_ tdstParticleGenerator_;
typedef struct tdstSuperObjectLinks_ tdstSuperObjectLinks_;
typedef union anon_0 anon_0;
typedef struct tdstNodeInterpret_ tdstNodeInterpret_;
/* Forward declaration required by the recovered source ordering.  The
 * random-path wrapper precedes the full definition in the original TU. */
WP_tdstGraph_* WPG_fn_lBuildOrderedPath(WP_tdstGraph_*, WP_tdstWayPoint_*, int, int);
typedef struct LST2_tdstAnchorToWP_tdHandleOfArcDyn LST2_tdstAnchorToWP_tdHandleOfArcDyn;
typedef struct WP_tdstListOfArc_ WP_tdstListOfArc_;
typedef struct WP_tdstArc_ WP_tdstArc_;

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

tdstEngineStructure_ g_stEngineStructure;

void WPG_fn_vSetAllocMode(void);
void WPG_fn_vClearAllocMode(void);
unsigned char fn_bScriptTransitionDeallocationCondition(void);
void GAM_fn_vPushAllocMode(int eMode);
void GAM_fn_vPopAllocMode(void);
void HMU_fn_vFree(void** p_vPointer, unsigned char bTempMalloc);
void WPARCLST_fn_vDestroy(WP_tdstListOfArc_* hList);
int WPG_fn_lAddWayPoint(WP_tdstGraph_* _hGraph, WP_tdstWayPoint_* _hWayPoint, int _lTypeOfWP);
int WPG_fn_lAddArcToWayPoint(WP_tdstGraph_* hGraph, WP_tdstWayPoint_* hSrcWayPoint, WP_tdstWayPoint_* hDstWayPoint, int lWeight, unsigned int ulCapability);
int WPG_fn_hRecursiveBuildBestOrderedPathFromAtoB(WP_tdstGraphNode_* _hStartingNode, WP_tdstGraphNode_* _hEndingNode, WP_tdstGraphNode_** _p_hListOfUsefulNodes, int _iNbOfElementInTheGraph, WP_tdstGraphNode_** _p_hListOfResultNodes, int bIsRandom);
/* Debug info says void; the allocation is returned in $v0. */
void* HMU_fn_p_vMalloc(unsigned int u32Size, unsigned char bTempMalloc);
void WPG_fn_vReinitGraph(WP_tdstGraph_* hGraph);
int WPARCLST_fn_lGetWeight(WP_tdstListOfArc_* hListOfArc, WP_tdstGraphNode_* hNode, int* p_lWeight);
int WPARCLST_fn_lChangeWeight(WP_tdstListOfArc_* hListOfArc, WP_tdstGraphNode_* hNode, int lWeight);
int WPARCLST_fn_lGetCapabilities(WP_tdstListOfArc_* hListOfArc, WP_tdstGraphNode_* hNode, unsigned int* p_ulCapability);
int WPARCLST_fn_lChangeCapabilities(WP_tdstListOfArc_* hListOfArc, WP_tdstGraphNode_* hNode, unsigned int ulCapability, int lValue);
void WPARCLST_fn_vAdd(WP_tdstListOfArc_* hListOfArc, WP_tdstGraphNode_* hNode, int lWeight, unsigned int ulCapability);
float WPG_xGetCloserWPDistInGraph(WP_tdstGraph_* hGraph, MTH3D_tdstVector_* p_stPos);
void WP_fnv_WayPoint_ComputeLocation(WP_tdstWayPoint_* hWayPoint, MTH3D_tdstVector_* p_stVertex);
/* Recovered PS2 MTH scalar helpers: the R5900 accumulator ops and sqrt.s have
   no C form under the baseline.  The retail schedules an ordinary instruction
   between madd.s and sqrt.s and has no leading hazard nops; MWCC 3.0.1 adds
   two in front of a reorderable asm sqrt.s, so the block is pinned with
   .set noreorder and carries the retail's two trailing nops itself. */
#define MTH_SQRT_TO(_result, _value) \
    asm { .set noreorder; sqrt.s _result, _value; nop; nop; .set reorder }
#define MTH_SQR3_TO(_result, _x, _y, _z) \
    asm { mula.s _x, _x }                  \
    asm { madda.s _y, _y }                 \
    asm { madd.s _result, _z, _z }

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
WP_tdstListOfArc_* WPARCLST_fn_hInit(void);
WP_tdstListOfArc_* WPG_fn_hGetArcList(WP_tdstGraphNode_* hSrcNode);
WP_tdstWayPoint_* WPG_fn_hGetWaypointOfGraph(WP_tdstGraph_* hGraph, int iIndex, int* _plTypeOfWP);
int WPG_fn_lNumberOfWaypointOfGraph(WP_tdstGraph_* hGraph);
WP_tdstGraph_* WPG_fn_lBuildRandomPath(WP_tdstGraph_* _hGraph, WP_tdstWayPoint_* _hStartWP, int _bIsCircular);
WP_tdstGraph_* WPG_fn_lBuildOrderedPath(WP_tdstGraph_* hGraph, WP_tdstWayPoint_* hStartWP, int bIsCircular, int bIsRandom);
WP_tdstGraph_* WPG_fn_hBuildOrderedPathFromAtoB(WP_tdstGraph_* _hGraph, WP_tdstGraphNode_* _hStartingNode, WP_tdstGraphNode_* _hEndingNode, int bIsRandom);
int WPG_fn_hRecursiveBuildBestOrderedPathFromAtoB(WP_tdstGraphNode_* _hStartingNode, WP_tdstGraphNode_* _hEndingNode, WP_tdstGraphNode_** _p_hListOfUsefulNodes, int _iNbOfElementInTheGraph, WP_tdstGraphNode_** _p_hListOfResultNodes, int bIsRandom);
WP_tdstGraph_* WPG_fn_lShortestPath(WP_tdstGraph_* hGraph, WP_tdstWayPoint_* hSrcWayPoint, WP_tdstWayPoint_* hDstWayPoint, unsigned int ulCapability);
WP_tdstGraph_* WPG_fn_hGetNearestGraph(MTH3D_tdstVector_* _p_stPos);
float WPG_xGetCloserWPDistInGraph(WP_tdstGraph_* _hGraph, MTH3D_tdstVector_* _p_stPos);
void WPG_fn_vReinitAllGraphs(void);
void WPG_fn_vReinitGraph(WP_tdstGraph_* hGraph);
int WPG_fn_lGetLinkWeight(WP_tdstGraph_* hGraph, WP_tdstWayPoint_* hSrcWayPoint, WP_tdstWayPoint_* hDstWayPoint, int* p_lWeight);
int WPG_fn_lChangeLinkWeight(WP_tdstGraph_* hGraph, WP_tdstWayPoint_* hSrcWayPoint, WP_tdstWayPoint_* hDstWayPoint, int lWeight);
int WPG_fn_lGetLinkCapabilities(WP_tdstGraph_* hGraph, WP_tdstWayPoint_* hSrcWayPoint, WP_tdstWayPoint_* hDstWayPoint, unsigned int* p_ulCapability);
int WPG_fn_lChangeLinkCapabilities(WP_tdstGraph_* hGraph, WP_tdstWayPoint_* hSrcWayPoint, WP_tdstWayPoint_* hDstWayPoint, unsigned int ulCapability, int lValue);
int WPG_fn_lAddArcToWayPoint(WP_tdstGraph_* hGraph, WP_tdstWayPoint_* hSrcWayPoint, WP_tdstWayPoint_* hDstWayPoint, int lWeight, unsigned int ulCapability);
int WPG_fn_lAddWayPoint(WP_tdstGraph_* _hGraph, WP_tdstWayPoint_* _hWayPoint, int _lTypeOfWP);
void WPG_fn_vDestroy(WP_tdstGraph_* hGraph);
void WPG_fn_vClearAllocMode(void);

/* Not original source, needs cleaning up: the retail inlines these node-level
 * link queries (no out-of-line copies exist). */
inline int WPG_fn_lGetNodeLinkCapabilities(WP_tdstGraphNode_* hSrcNode, WP_tdstGraphNode_* hDstNode, unsigned int* p_ulCapability)
{
    if ((hSrcNode != NULL) && (hDstNode != NULL))
        return WPARCLST_fn_lGetCapabilities(hSrcNode->m_hListOfArc, hDstNode, p_ulCapability);
    return -1;
}

inline int WPG_fn_lGetNodeLinkWeight(WP_tdstGraphNode_* hSrcNode, WP_tdstGraphNode_* hDstNode, int* p_lWeight)
{
    if ((hSrcNode != NULL) && (hDstNode != NULL))
        return WPARCLST_fn_lGetWeight(hSrcNode->m_hListOfArc, hDstNode, p_lWeight);
    return -1;
}

/* Not original source, needs cleaning up: the retail has no out-of-line copy
 * of the graph constructor; it is inlined into WPG_fn_hBuildOrderedPathFromAtoB. */
inline WP_tdstGraph_* WPG_fn_hCreateGraph(void)
{
    WP_tdstGraph_* hGraph;

    GAM_fn_vPushAllocMode(2);
    hGraph = (WP_tdstGraph_*)HMU_fn_p_vMalloc(sizeof(WP_tdstGraph_), 1);
    if (hGraph != NULL)
    {
        hGraph->m_hListOfNode.hFirstElementDyn = NULL;
        hGraph->m_hListOfNode.hLastElementDyn = NULL;
        hGraph->m_hListOfNode.lNumberOfElementsDyn = 0;
    }
    GAM_fn_vPopAllocMode();
    return hGraph;
}

WP_tdstGraph_* WPG_fn_hBuildOrderedPathFromAtoB(WP_tdstGraph_* _hGraph, WP_tdstGraphNode_* _hStartingNode, WP_tdstGraphNode_* _hEndingNode, int bIsRandom);
int rand(void);

int WPG_fn_lGetLinkWeight(WP_tdstGraph_* hGraph, WP_tdstWayPoint_* hSrcWayPoint, WP_tdstWayPoint_* hDstWayPoint, int* p_lWeight);
int WPG_fn_lGetLinkCapabilities(WP_tdstGraph_* hGraph, WP_tdstWayPoint_* hSrcWayPoint, WP_tdstWayPoint_* hDstWayPoint, unsigned int* p_ulCapability);
void* memmove(void*, const void*, size_t);

#pragma auto_inline on

#pragma auto_inline reset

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

/* Not original source, needs cleaning up: the retail has no out-of-line copy
 * of the node constructor; it is inlined into WPG_fn_lAddWayPoint. */
inline WP_tdstGraphNode_* WPG_fn_hCreateGraphNode(WP_tdstWayPoint_* hWayPoint, int lTypeOfWP)
{
    WP_tdstGraphNode_* hNode;

    hNode = NULL;
    GAM_fn_vPushAllocMode(2);
    if (hWayPoint != NULL)
    {
        hNode = (WP_tdstGraphNode_*)HMU_fn_p_vMalloc(sizeof(WP_tdstGraphNode_), 1);
        if (hNode != NULL)
        {
            hNode->hNextBrotherDyn = NULL;
            hNode->hPrevBrotherDyn = NULL;
            hNode->hFatherDyn = NULL;
            hNode->m_hWayPoint = hWayPoint;
            hNode->m_lTypeOfWP = lTypeOfWP;
            hNode->m_lTypeOfWPInit = lTypeOfWP;
            hNode->m_hListOfArc = WPARCLST_fn_hInit();
        }
    }
    GAM_fn_vPopAllocMode();
    return hNode;
}

/* Not original source, needs cleaning up: the retail has no out-of-line copy
 * of the node destructor; it is inlined into WPG_fn_vDestroy. */
inline void WPG_fn_vDestroyGraphNode(WP_tdstGraphNode_* hNode)
{
    if (fn_bScriptTransitionDeallocationCondition())
    {
        GAM_fn_vPushAllocMode(2);
        if (hNode != NULL)
        {
            WPARCLST_fn_vDestroy(hNode->m_hListOfArc);
            HMU_fn_vFree((void**)&hNode, 1);
            hNode = NULL;
        }
        GAM_fn_vPopAllocMode();
    }
}

void WPG_fn_vClearAllocMode(void)
{
    GAM_fn_vPopAllocMode();
}

void WPG_fn_vDestroy(WP_tdstGraph_* hGraph)
{
    WP_tdstGraphNode_* hNextElement;
    WP_tdstGraphNode_* hElement;

    if (fn_bScriptTransitionDeallocationCondition())
    {
        GAM_fn_vPushAllocMode(2);
        for (hElement = hGraph->m_hListOfNode.hFirstElementDyn, hNextElement = hElement ? hElement->hNextBrotherDyn : NULL; hElement; hElement = hNextElement, hNextElement = hElement ? hElement->hNextBrotherDyn : NULL)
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
            WPG_fn_vDestroyGraphNode(hElement);
        }
        HMU_fn_vFree((void**)&hGraph, 1);
        hGraph = NULL;
        GAM_fn_vPopAllocMode();
    }
}

int WPG_fn_lAddWayPoint(WP_tdstGraph_* _hGraph, WP_tdstWayPoint_* _hWayPoint, int _lTypeOfWP)
{
    WP_tdstGraphNode_* hNode;

    if ((_hGraph != NULL) && (_hWayPoint != NULL))
    {
        hNode = WPG_fn_hCreateGraphNode(_hWayPoint, _lTypeOfWP);
        LST2_M_vAddElementToList(&_hGraph->m_hListOfNode, hNode);
        return 0;
    }
    return -1;
}

int WPG_fn_lAddArcToWayPoint(WP_tdstGraph_* hGraph, WP_tdstWayPoint_* hSrcWayPoint, WP_tdstWayPoint_* hDstWayPoint, int lWeight, unsigned int ulCapability)
{
    WP_tdstGraphNode_* hDstNode;
    WP_tdstGraphNode_* hSrcNode;
    int lResult;

    if ((hGraph != NULL) && (hSrcWayPoint != NULL) && (hDstWayPoint != NULL))
    {
        hDstNode = hGraph->m_hListOfNode.hFirstElementDyn;
        while (hDstNode != NULL)
        {
            if (hDstNode->m_hWayPoint == hDstWayPoint) { break; }
            hDstNode = hDstNode->hNextBrotherDyn;
        }
        if (hDstNode != NULL)
        {
            hSrcNode = hGraph->m_hListOfNode.hFirstElementDyn;
            while (hSrcNode != NULL)
            {
                if (hSrcNode->m_hWayPoint == hSrcWayPoint)
                {
                    if ((hSrcNode != NULL) && (hDstNode != NULL))
                    {
                        WPARCLST_fn_vAdd(hSrcNode->m_hListOfArc, hDstNode, lWeight, ulCapability);
                    }
                    lResult = 0;
                    return lResult;
                }
                hSrcNode = hSrcNode->hNextBrotherDyn;
            }
        }
    }
    return -1;
}

int WPG_fn_lChangeLinkCapabilities(WP_tdstGraph_* hGraph, WP_tdstWayPoint_* hSrcWayPoint, WP_tdstWayPoint_* hDstWayPoint, unsigned int ulCapability, int lValue)
{
    WP_tdstGraphNode_* hDstNode;
    WP_tdstGraphNode_* hSrcNode;
    int lResult;

    if ((hGraph != NULL) && (hSrcWayPoint != NULL) && (hDstWayPoint != NULL))
    {
        hDstNode = hGraph->m_hListOfNode.hFirstElementDyn;
        while (hDstNode != NULL)
        {
            if (hDstNode->m_hWayPoint == hDstWayPoint) { break; }
            hDstNode = hDstNode->hNextBrotherDyn;
        }
        if (hDstNode != NULL)
        {
            hSrcNode = hGraph->m_hListOfNode.hFirstElementDyn;
            while (hSrcNode != NULL)
            {
                if (hSrcNode->m_hWayPoint == hSrcWayPoint)
                {
                    if ((hSrcNode != NULL) && (hDstNode != NULL))
                    {
                        lResult = WPARCLST_fn_lChangeCapabilities(hSrcNode->m_hListOfArc, hDstNode, ulCapability, lValue);
                    }
                    else
                    {
                        lResult = -1;
                    }
                    return lResult;
                }
                hSrcNode = hSrcNode->hNextBrotherDyn;
            }
        }
    }
    return -1;
}

int WPG_fn_lGetLinkCapabilities(WP_tdstGraph_* hGraph, WP_tdstWayPoint_* hSrcWayPoint, WP_tdstWayPoint_* hDstWayPoint, unsigned int* p_ulCapability)
{
    WP_tdstGraphNode_* hDstNode;
    WP_tdstGraphNode_* hSrcNode;
    int lResult;

    if ((hGraph != NULL) && (hSrcWayPoint != NULL) && (hDstWayPoint != NULL))
    {
        hDstNode = hGraph->m_hListOfNode.hFirstElementDyn;
        while (hDstNode != NULL)
        {
            if (hDstNode->m_hWayPoint == hDstWayPoint) { break; }
            hDstNode = hDstNode->hNextBrotherDyn;
        }
        if (hDstNode != NULL)
        {
            hSrcNode = hGraph->m_hListOfNode.hFirstElementDyn;
            while (hSrcNode != NULL)
            {
                if (hSrcNode->m_hWayPoint == hSrcWayPoint)
                {
                    if ((hSrcNode != NULL) && (hDstNode != NULL))
                    {
                        lResult = WPARCLST_fn_lGetCapabilities(hSrcNode->m_hListOfArc, hDstNode, p_ulCapability);
                    }
                    else
                    {
                        lResult = -1;
                    }
                    return lResult;
                }
                hSrcNode = hSrcNode->hNextBrotherDyn;
            }
        }
    }
    return -1;
}

int WPG_fn_lChangeLinkWeight(WP_tdstGraph_* hGraph, WP_tdstWayPoint_* hSrcWayPoint, WP_tdstWayPoint_* hDstWayPoint, int lWeight)
{
    WP_tdstGraphNode_* hDstNode;
    WP_tdstGraphNode_* hSrcNode;
    int lResult;

    if ((hGraph != NULL) && (hSrcWayPoint != NULL) && (hDstWayPoint != NULL))
    {
        hDstNode = hGraph->m_hListOfNode.hFirstElementDyn;
        while (hDstNode != NULL)
        {
            if (hDstNode->m_hWayPoint == hDstWayPoint) { break; }
            hDstNode = hDstNode->hNextBrotherDyn;
        }
        if (hDstNode != NULL)
        {
            hSrcNode = hGraph->m_hListOfNode.hFirstElementDyn;
            while (hSrcNode != NULL)
            {
                if (hSrcNode->m_hWayPoint == hSrcWayPoint)
                {
                    if ((hSrcNode != NULL) && (hDstNode != NULL))
                    {
                        lResult = WPARCLST_fn_lChangeWeight(hSrcNode->m_hListOfArc, hDstNode, lWeight);
                    }
                    else
                    {
                        lResult = -1;
                    }
                    return lResult;
                }
                hSrcNode = hSrcNode->hNextBrotherDyn;
            }
        }
    }
    return -1;
}

int WPG_fn_lGetLinkWeight(WP_tdstGraph_* hGraph, WP_tdstWayPoint_* hSrcWayPoint, WP_tdstWayPoint_* hDstWayPoint, int* p_lWeight)
{
    WP_tdstGraphNode_* hDstNode;
    WP_tdstGraphNode_* hSrcNode;
    int lResult;

    if ((hGraph != NULL) && (hSrcWayPoint != NULL) && (hDstWayPoint != NULL))
    {
        hDstNode = hGraph->m_hListOfNode.hFirstElementDyn;
        while (hDstNode != NULL)
        {
            if (hDstNode->m_hWayPoint == hDstWayPoint) { break; }
            hDstNode = hDstNode->hNextBrotherDyn;
        }
        if (hDstNode != NULL)
        {
            hSrcNode = hGraph->m_hListOfNode.hFirstElementDyn;
            while (hSrcNode != NULL)
            {
                if (hSrcNode->m_hWayPoint == hSrcWayPoint)
                {
                    if ((hSrcNode != NULL) && (hDstNode != NULL))
                    {
                        lResult = WPARCLST_fn_lGetWeight(hSrcNode->m_hListOfArc, hDstNode, p_lWeight);
                    }
                    else
                    {
                        lResult = -1;
                    }
                    return lResult;
                }
                hSrcNode = hSrcNode->hNextBrotherDyn;
            }
        }
    }
    return -1;
}

#pragma auto_inline on
void WPG_fn_vReinitGraph(WP_tdstGraph_* hGraph)
{
    WP_tdstGraphNode_* param0;
    WP_tdstArc_* hElement;

    if (hGraph)
    {
        for (param0 = hGraph->m_hListOfNode.hFirstElementDyn; param0; param0 = param0->hNextBrotherDyn)
        {
            param0->m_lTypeOfWP = param0->m_lTypeOfWPInit;
            for (hElement = param0->m_hListOfArc->m_hArc.hFirstElementDyn; hElement; hElement = hElement->hNextBrotherDyn)
            {
                hElement->m_ulCapability = hElement->m_ulCapabilityInit;
                hElement->m_lWeight = hElement->m_lWeightInit;
            }
        }
    }
}
#pragma auto_inline reset

void WPG_fn_vReinitAllGraphs(void)
{
    tdstGraphChainedListNode_* p_stGraphListNode;

    p_stGraphListNode = g_stEngineStructure.p_GraphChainedList;
    while (p_stGraphListNode)
    {
        WPG_fn_vReinitGraph(p_stGraphListNode->GraphChainedListNodeInfo);
        p_stGraphListNode = p_stGraphListNode->p_NextGraphChainedListNode;
    }
}

float WPG_xGetCloserWPDistInGraph(WP_tdstGraph_* _hGraph, MTH3D_tdstVector_* _p_stPos)
{
    float xDistMin;
    MTH3D_tdstVector_ stWpPos;
    long lNbWp;
    long lIndex;
    WP_tdstGraphNode_* hNode;
    int i;

    lNbWp = _hGraph->m_hListOfNode.lNumberOfElementsDyn;
    hNode = _hGraph->m_hListOfNode.hFirstElementDyn;
    WP_fnv_WayPoint_ComputeLocation(hNode->m_hWayPoint, &stWpPos);
    stWpPos.xX = stWpPos.xX - _p_stPos->xX;
    stWpPos.xY = stWpPos.xY - _p_stPos->xY;
    stWpPos.xZ = stWpPos.xZ - _p_stPos->xZ;
    {
        float xZ = stWpPos.xZ;
        float xX = stWpPos.xX;
        float xY = stWpPos.xY;
        float xSqrNorm;
        MTH_SQR3_TO(xSqrNorm, xX, xY, xZ)
        lIndex = 1;
        MTH_SQRT_TO(xDistMin, xSqrNorm)
    }
    while (lIndex < lNbWp)
    {
        for (i = 0, hNode = _hGraph->m_hListOfNode.hFirstElementDyn; i < (int)lIndex; i++, hNode = hNode->hNextBrotherDyn) ;
        WP_fnv_WayPoint_ComputeLocation(hNode->m_hWayPoint, &stWpPos);
        stWpPos.xX = stWpPos.xX - _p_stPos->xX;
        stWpPos.xY = stWpPos.xY - _p_stPos->xY;
        stWpPos.xZ = stWpPos.xZ - _p_stPos->xZ;
        {
            float xZ = stWpPos.xZ;
            float xX = stWpPos.xX;
            float xY = stWpPos.xY;
            float xDist;
            MTH_SQR3_TO(xDist, xX, xY, xZ)
            MTH_SQRT_TO(xDist, xDist)
            if (xDist < xDistMin) { xDistMin = xDist; }
        }
        lIndex++;
    }
    return xDistMin;
}

WP_tdstGraph_* WPG_fn_hGetNearestGraph(MTH3D_tdstVector_* _p_stPos)
{
    tdstGraphChainedListNode_* p_stGraphListNode;
    WP_tdstGraph_* hCloserGraph;
    float xTmp;
    float xDistMin;

    p_stGraphListNode = g_stEngineStructure.p_GraphChainedList;
    if (p_stGraphListNode == NULL)
    {
        return NULL;
    }
    else
    {
        xDistMin = WPG_xGetCloserWPDistInGraph(p_stGraphListNode->GraphChainedListNodeInfo, _p_stPos);
        hCloserGraph = p_stGraphListNode->GraphChainedListNodeInfo;
        p_stGraphListNode = p_stGraphListNode->p_NextGraphChainedListNode;
        while (p_stGraphListNode != NULL)
        {
            xTmp = WPG_xGetCloserWPDistInGraph(p_stGraphListNode->GraphChainedListNodeInfo, _p_stPos);
            if (xTmp < xDistMin) { hCloserGraph = p_stGraphListNode->GraphChainedListNodeInfo; }
            p_stGraphListNode = p_stGraphListNode->p_NextGraphChainedListNode;
        }
        return hCloserGraph;
    }
}

WP_tdstGraph_* WPG_fn_lShortestPath(WP_tdstGraph_* hGraph, WP_tdstWayPoint_* hSrcWayPoint, WP_tdstWayPoint_* hDstWayPoint, unsigned int ulCapability)
{
    WP_tdstGraphNode_* param0;
    WP_tdstGraphNode_* hNeighbor;
    WP_tdstArc_* hArc;
    WP_tdstGraphNode_** d_hExplored;
    WP_tdstGraphNode_** d_hReached;
    int* d_iWayOfExplored;
    int* d_iWayOfReached;
    int* d_iValuationOfExplored;
    int* d_iValuationOfReached;
    int iNbElementInExplored;
    int iCurrentWayPointInReached;
    int iNbElementInReached;
    int iCurrentWayPointInExplored;
    int iDone;
    int iIndex;
    int i;
    int iValuation;
    WP_tdstGraph_* tdhShortestPath;
    int lWeight;

    iCurrentWayPointInExplored = hGraph->m_hListOfNode.lNumberOfElementsDyn;
    d_hExplored = (WP_tdstGraphNode_**)HMU_fn_p_vMalloc(iCurrentWayPointInExplored * sizeof(WP_tdstGraphNode_*), 1);
    d_hReached = (WP_tdstGraphNode_**)HMU_fn_p_vMalloc(iCurrentWayPointInExplored * sizeof(WP_tdstGraphNode_*), 1);
    d_iWayOfExplored = (int*)HMU_fn_p_vMalloc(iCurrentWayPointInExplored * sizeof(int), 1);
    d_iValuationOfExplored = (int*)HMU_fn_p_vMalloc(iCurrentWayPointInExplored * sizeof(int), 1);
    d_iWayOfReached = (int*)HMU_fn_p_vMalloc(iCurrentWayPointInExplored * sizeof(int), 1);
    d_iValuationOfReached = (int*)HMU_fn_p_vMalloc(iCurrentWayPointInExplored * sizeof(int), 1);

    iCurrentWayPointInExplored = 0;
    iCurrentWayPointInReached = 0;
    iNbElementInExplored = 0;
    iNbElementInReached = 1;
    d_hReached[0] = NULL;
    for (param0 = hGraph->m_hListOfNode.hFirstElementDyn, iIndex = 0; param0 != NULL; param0 = param0->hNextBrotherDyn, iIndex++)
    {
        if (param0->m_hWayPoint == hSrcWayPoint)
        {
            d_hReached[0] = param0;
            d_iWayOfReached[0] = -1;
            d_iValuationOfReached[0] = 0;
            break;
        }
    }

    iDone = 0;
    if (d_hReached[0] == NULL)
    {
        tdhShortestPath = NULL;
    }
    else
    {
        while (iNbElementInReached && !iDone)
        {
            iValuation = 0x7FFFFFFF;
            for (i = 0; i < iNbElementInReached; i++)
            {
                if (d_iValuationOfReached[i] < iValuation)
                {
                    iValuation = d_iValuationOfReached[i];
                    iCurrentWayPointInReached = i;
                }
            }

            iCurrentWayPointInExplored = iNbElementInExplored;
            d_hExplored[iNbElementInExplored] = d_hReached[iCurrentWayPointInReached];
            d_iValuationOfExplored[iNbElementInExplored] = d_iValuationOfReached[iCurrentWayPointInReached];
            d_iWayOfExplored[iNbElementInExplored] = d_iWayOfReached[iCurrentWayPointInReached];
            iNbElementInExplored++;

            memmove(&d_iValuationOfReached[iCurrentWayPointInReached], &d_iValuationOfReached[iCurrentWayPointInReached] + 1, (iNbElementInReached - iCurrentWayPointInReached) * sizeof(int));
            memmove(&d_iWayOfReached[iCurrentWayPointInReached], &d_iWayOfReached[iCurrentWayPointInReached] + 1, (iNbElementInReached - iCurrentWayPointInReached) * sizeof(int));
            memmove(&d_hReached[iCurrentWayPointInReached], &d_hReached[iCurrentWayPointInReached] + 1, (iNbElementInReached - iCurrentWayPointInReached) * sizeof(WP_tdstGraphNode_*));
            iNbElementInReached--;

            if (d_hExplored[iCurrentWayPointInExplored]->m_hWayPoint == hDstWayPoint)
            {
                iDone = 1;
            }

            for (hArc = d_hExplored[iCurrentWayPointInExplored]->m_hListOfArc->m_hArc.hFirstElementDyn, i = 0; hArc != NULL; hArc = hArc->hNextBrotherDyn, i++)
            {
                hNeighbor = hArc->m_hNode;
                if (hArc->m_ulCapability & ulCapability)
                {
                    for (iIndex = 0; iIndex < iNbElementInExplored; iIndex++)
                    {
                        if (d_hExplored[iIndex] == hNeighbor) break;
                    }
                    if (iIndex == iNbElementInExplored)
                    {
                        for (iIndex = 0; iIndex < iNbElementInReached; iIndex++)
                        {
                            if (d_hReached[iIndex] == hNeighbor) break;
                        }
                        if (iIndex == iNbElementInReached)
                        {
                            d_hReached[iNbElementInReached] = hNeighbor;
                            d_iValuationOfReached[iNbElementInReached] = hArc->m_lWeight + d_iValuationOfExplored[iCurrentWayPointInExplored];
                            d_iWayOfReached[iNbElementInReached] = iCurrentWayPointInExplored;
                            iNbElementInReached++;
                        }
                        else
                        {
                            if (d_iValuationOfReached[iIndex] > hArc->m_lWeight + d_iValuationOfExplored[iCurrentWayPointInExplored])
                            {
                                d_iValuationOfReached[iIndex] = hArc->m_lWeight + d_iValuationOfExplored[iCurrentWayPointInExplored];
                                d_iWayOfReached[iIndex] = iCurrentWayPointInExplored;
                            }
                        }
                    }
                }
            }
        }

        tdhShortestPath = NULL;
        if (iDone)
        {
            tdhShortestPath = WPG_fn_hCreateGraph();
            iIndex = iCurrentWayPointInExplored;
            while (iIndex != -1)
            {
                WPG_fn_lAddWayPoint(tdhShortestPath, d_hExplored[iIndex]->m_hWayPoint, d_hExplored[iIndex]->m_lTypeOfWP);
                iIndex = d_iWayOfExplored[iIndex];
            }

            while (iCurrentWayPointInExplored != 0)
            {
                WPG_fn_lGetLinkCapabilities(hGraph, d_hExplored[d_iWayOfExplored[iCurrentWayPointInExplored]]->m_hWayPoint, d_hExplored[iCurrentWayPointInExplored]->m_hWayPoint, &ulCapability);
                WPG_fn_lGetLinkWeight(hGraph, d_hExplored[d_iWayOfExplored[iCurrentWayPointInExplored]]->m_hWayPoint, d_hExplored[iCurrentWayPointInExplored]->m_hWayPoint, &lWeight);
                WPG_fn_lAddArcToWayPoint(tdhShortestPath, d_hExplored[d_iWayOfExplored[iCurrentWayPointInExplored]]->m_hWayPoint, d_hExplored[iCurrentWayPointInExplored]->m_hWayPoint, lWeight, ulCapability);
                iCurrentWayPointInExplored = d_iWayOfExplored[iCurrentWayPointInExplored];
            }
        }
    }

    HMU_fn_vFree((void**)&d_hExplored, 1);
    HMU_fn_vFree((void**)&d_hReached, 1);
    HMU_fn_vFree((void**)&d_iWayOfExplored, 1);
    HMU_fn_vFree((void**)&d_iValuationOfExplored, 1);
    HMU_fn_vFree((void**)&d_iWayOfReached, 1);
    HMU_fn_vFree((void**)&d_iValuationOfReached, 1);
    return tdhShortestPath;
}

int WPG_fn_hRecursiveBuildBestOrderedPathFromAtoB(WP_tdstGraphNode_* _hStartingNode, WP_tdstGraphNode_* _hEndingNode, WP_tdstGraphNode_** _p_hListOfUsefulNodes, int _iNbOfElementInTheGraph, WP_tdstGraphNode_** _p_hListOfResultNodes, int bIsRandom)
{
    WP_tdstArc_* hElement;
    int lBestWeight;
    int lSizeOfResultForNextNode;
    int lSizeOfResult;
    int lTmpPonderation;
    unsigned int ulCapability;
    int lWeight;
    WP_tdstGraphNode_** ap_hListOfTmpResultNodes;
    int i;
    int lOffset;

    lBestWeight = 0x7FFFFFFF;
    lSizeOfResult = 0;
    ap_hListOfTmpResultNodes = (WP_tdstGraphNode_**)HMU_fn_p_vMalloc(_iNbOfElementInTheGraph * sizeof(WP_tdstGraphNode_*), 1);

    for (i = 0; i < _iNbOfElementInTheGraph; i++)
    {
        if ((_p_hListOfUsefulNodes[i] != NULL) && (_hStartingNode->m_hWayPoint == _p_hListOfUsefulNodes[i]->m_hWayPoint))
        {
            _p_hListOfUsefulNodes[i] = NULL;
            break;
        }
    }

    if ((WPG_fn_lGetNodeLinkCapabilities(_hStartingNode, _hEndingNode, &ulCapability) != -1) && (WPG_fn_lGetNodeLinkWeight(_hStartingNode, _hEndingNode, &lWeight) != -1))
    {
        lSizeOfResult = 1;
    }
    else
    {
        for (i = 0; i < _iNbOfElementInTheGraph; i++)
        {
            if (_p_hListOfUsefulNodes[i] != NULL)
            {
                if (_hStartingNode->m_hListOfArc != NULL)
                {
                    hElement = _hStartingNode->m_hListOfArc->m_hArc.hFirstElementDyn;
                    while (hElement != NULL)
                    {
                        if (hElement->m_hNode == _p_hListOfUsefulNodes[i])
                        {
                            ulCapability = hElement->m_ulCapability;
                            lWeight = hElement->m_lWeight;
                            lSizeOfResultForNextNode = WPG_fn_hRecursiveBuildBestOrderedPathFromAtoB(_p_hListOfUsefulNodes[i], _hEndingNode, _p_hListOfUsefulNodes, _iNbOfElementInTheGraph, ap_hListOfTmpResultNodes, bIsRandom);
                            if (lSizeOfResultForNextNode)
                            {
                                if (bIsRandom)
                                    lTmpPonderation = rand() % 0x7FFFFFFF;
                                else
                                    lTmpPonderation = lWeight;
                                if (lTmpPonderation < lBestWeight)
                                {
                                    lSizeOfResult = lSizeOfResultForNextNode + 1;
                                    lBestWeight = lTmpPonderation;
                                    memcpy(_p_hListOfResultNodes, ap_hListOfTmpResultNodes, (lSizeOfResult - 1) * sizeof(WP_tdstGraphNode_*));
                                }
                            }
                            break;
                        }
                        hElement = hElement->hNextBrotherDyn;
                    }
                }
            }
        }
    }

    if (lSizeOfResult == 1)
        _p_hListOfResultNodes[0] = _hStartingNode;
    else if (lSizeOfResult > 1)
        /* Not original source, needs cleaning up: int-address form keeps the
         * retail's unfolded -4 base offset (see fn_p_stGetPersoInList). */
        *(WP_tdstGraphNode_**)((int)_p_hListOfResultNodes - 4 + (lOffset = lSizeOfResult * 4)) = _hStartingNode;

    HMU_fn_vFree((void**)&ap_hListOfTmpResultNodes, 1);
    return lSizeOfResult;
}

WP_tdstGraph_* WPG_fn_hBuildOrderedPathFromAtoB(WP_tdstGraph_* _hGraph, WP_tdstGraphNode_* _hStartingNode, WP_tdstGraphNode_* _hEndingNode, int bIsRandom)
{
    int lSizeOfResult;
    WP_tdstGraphNode_* param0;
    int lIndex;
    int i;
    int j;
    int iNbElementInTheGraph;
    WP_tdstGraphNode_** p_hListOfUsefulNodes;
    WP_tdstGraphNode_** p_hListOfResultNodes;
    unsigned int ulCapability;
    int lWeight;
    int lOffset;

    iNbElementInTheGraph = _hGraph->m_hListOfNode.lNumberOfElementsDyn;
    p_hListOfUsefulNodes = (WP_tdstGraphNode_**)HMU_fn_p_vMalloc(iNbElementInTheGraph * sizeof(WP_tdstGraphNode_*), 1);
    p_hListOfResultNodes = (WP_tdstGraphNode_**)HMU_fn_p_vMalloc(iNbElementInTheGraph * sizeof(WP_tdstGraphNode_*), 1);

    for (i = 0; i < iNbElementInTheGraph; i++)
    {
        for (j = 0, param0 = _hGraph->m_hListOfNode.hFirstElementDyn; j < i; j++, param0 = param0->hNextBrotherDyn);
        p_hListOfUsefulNodes[i] = param0;
        p_hListOfResultNodes[i] = NULL;
    }

    _hGraph = WPG_fn_hCreateGraph();

    lSizeOfResult = WPG_fn_hRecursiveBuildBestOrderedPathFromAtoB(_hStartingNode, _hEndingNode, p_hListOfUsefulNodes, iNbElementInTheGraph, p_hListOfResultNodes, bIsRandom);

    if (lSizeOfResult)
    {
        lIndex = 0;
        WPG_fn_lAddWayPoint(_hGraph, p_hListOfResultNodes[lIndex]->m_hWayPoint, p_hListOfResultNodes[lIndex]->m_lTypeOfWP);
        for (lIndex++; lIndex < lSizeOfResult; lIndex++)
        {
            WPG_fn_lAddWayPoint(_hGraph, p_hListOfResultNodes[lIndex]->m_hWayPoint, p_hListOfResultNodes[lIndex]->m_lTypeOfWP);
            WPG_fn_lGetNodeLinkCapabilities(p_hListOfResultNodes[lIndex], p_hListOfResultNodes[lIndex - 1], &ulCapability);
            WPG_fn_lGetNodeLinkWeight(p_hListOfResultNodes[lIndex], p_hListOfResultNodes[lIndex - 1], &lWeight);
            WPG_fn_lAddArcToWayPoint(_hGraph, p_hListOfResultNodes[lIndex]->m_hWayPoint, p_hListOfResultNodes[lIndex - 1]->m_hWayPoint, lWeight, ulCapability);
        }
        /* Not original source, needs cleaning up: int-address form keeps the
         * retail's unfolded -4 base offset (see fn_p_stGetPersoInList). */
        WPG_fn_lGetNodeLinkCapabilities(p_hListOfResultNodes[0], *(WP_tdstGraphNode_**)((int)p_hListOfResultNodes - 4 + (lOffset = lSizeOfResult * 4)), &ulCapability);
        WPG_fn_lGetNodeLinkWeight(p_hListOfResultNodes[0], *(WP_tdstGraphNode_**)((int)p_hListOfResultNodes - 4 + lOffset), &lWeight);
        WPG_fn_lAddArcToWayPoint(_hGraph, p_hListOfResultNodes[0]->m_hWayPoint, (*(WP_tdstGraphNode_**)((int)p_hListOfResultNodes - 4 + lOffset))->m_hWayPoint, lWeight, ulCapability);
    }

    HMU_fn_vFree((void**)&p_hListOfUsefulNodes, 1);
    HMU_fn_vFree((void**)&p_hListOfResultNodes, 1);
    return _hGraph;
}

WP_tdstGraph_* WPG_fn_lBuildOrderedPath(WP_tdstGraph_* hGraph, WP_tdstWayPoint_* hStartWP, int bIsCircular, int bIsRandom)
{
    WP_tdstGraph_* tdhNewPath;
    WP_tdstGraphNode_* hCurrentNode;
    WP_tdstGraphNode_** d_hListOfWPNode;
    WP_tdstGraphNode_* hFirstNode;
    int iNbElementInTheGraph;
    int lBestArcWeight;
    int iStartingIndex;
    unsigned int ulCapsOfBestNode;
    unsigned int ulCapability;
    int lRealArcWeight;
    int iCount;
    int iIndex;
    int iIndexOfBestNode;
    WP_tdstWayPoint_** d_hListOfDestWP;
    int* d_hListOfTypeOfWP;
    unsigned int* d_hListOfDestCaps;
    int* d_hListOfDestWeight;
    int iCurrentIndex;
    int i;
    int lPonderationMin;
    int lPonderationTmp;

    ulCapsOfBestNode = 0;
    iNbElementInTheGraph = hGraph->m_hListOfNode.lNumberOfElementsDyn;
    if (iNbElementInTheGraph == 0)
    {
        return NULL;
    }

    d_hListOfWPNode = (WP_tdstGraphNode_**)HMU_fn_p_vMalloc(iNbElementInTheGraph * sizeof(WP_tdstGraphNode_*), 1);
    d_hListOfDestWP = (WP_tdstWayPoint_**)HMU_fn_p_vMalloc(iNbElementInTheGraph * sizeof(WP_tdstWayPoint_*), 1);
    d_hListOfTypeOfWP = (int*)HMU_fn_p_vMalloc(iNbElementInTheGraph * sizeof(int), 1);
    d_hListOfDestCaps = (unsigned int*)HMU_fn_p_vMalloc(iNbElementInTheGraph * sizeof(unsigned int), 1);
    d_hListOfDestWeight = (int*)HMU_fn_p_vMalloc(iNbElementInTheGraph * sizeof(int), 1);

    iStartingIndex = -1;
    for (i = 0, hCurrentNode = hGraph->m_hListOfNode.hFirstElementDyn; hCurrentNode != NULL; i++, hCurrentNode = hCurrentNode->hNextBrotherDyn)
    {
        if (hCurrentNode->m_hWayPoint == hStartWP)
        {
            d_hListOfWPNode[0] = hCurrentNode;
            iStartingIndex = i;
            break;
        }
    }

    tdhNewPath = NULL;
    if (iStartingIndex != -1)
    {
        iCurrentIndex = iStartingIndex + 1;
        while (iCurrentIndex != -1)
        {
            for (iIndex = 0, hCurrentNode = hGraph->m_hListOfNode.hFirstElementDyn; iIndex < iCurrentIndex % iNbElementInTheGraph; iIndex++, hCurrentNode = hCurrentNode->hNextBrotherDyn) ;
            d_hListOfWPNode[(iCurrentIndex - iStartingIndex) % iNbElementInTheGraph] = hCurrentNode;
            if (++iCurrentIndex % iNbElementInTheGraph == iStartingIndex)
                iCurrentIndex = -1;
        }

        hFirstNode = d_hListOfWPNode[0];
        iCurrentIndex = 0;
        d_hListOfDestWP[0] = hFirstNode->m_hWayPoint;
        d_hListOfTypeOfWP[0] = d_hListOfWPNode[0]->m_lTypeOfWP;
        iCount = 0;

        do
        {
            iIndexOfBestNode = -1;
            lBestArcWeight = lPonderationMin = 0x7FFFFFFF;
            for (i = 1; i < iNbElementInTheGraph; i++)
            {
                if (i != iCurrentIndex)
                {
                    if ((WPG_fn_lGetNodeLinkCapabilities(d_hListOfWPNode[iCurrentIndex], d_hListOfWPNode[i], &ulCapability) != -1) && (WPG_fn_lGetNodeLinkWeight(d_hListOfWPNode[iCurrentIndex], d_hListOfWPNode[i], &lRealArcWeight) != -1))
                    {
                        lPonderationTmp = bIsRandom ? rand() % 0x7FFFFFFF : lRealArcWeight;
                        if (lPonderationTmp < lPonderationMin)
                        {
                            lPonderationMin = lPonderationTmp;
                            lBestArcWeight = lRealArcWeight;
                            iIndexOfBestNode = i;
                            ulCapsOfBestNode = ulCapability;
                        }
                    }
                }
            }
            if (bIsRandom)
            {
                if ((WPG_fn_lGetNodeLinkCapabilities(d_hListOfWPNode[iCurrentIndex], hFirstNode, &ulCapability) != -1) && (WPG_fn_lGetNodeLinkWeight(d_hListOfWPNode[iCurrentIndex], hFirstNode, &lRealArcWeight) != -1))
                {
                    if (rand() % 0x7FFFFFFF < lPonderationMin)
                    {
                        iIndexOfBestNode = -1;
                    }
                }
            }
            if (iIndexOfBestNode != -1)
            {
                iCount++;
                d_hListOfDestWP[iCount] = d_hListOfWPNode[iIndexOfBestNode]->m_hWayPoint;
                d_hListOfTypeOfWP[iCount] = d_hListOfWPNode[iIndexOfBestNode]->m_lTypeOfWP;
                d_hListOfDestCaps[iCount] = ulCapsOfBestNode;
                d_hListOfDestWeight[iCount] = lBestArcWeight;
                d_hListOfWPNode[iCurrentIndex] = NULL;
                iCurrentIndex = iIndexOfBestNode;
            }
        } while (iIndexOfBestNode != -1);

        d_hListOfDestCaps[0] = 0;
        d_hListOfDestWeight[0] = 0;
        if ((WPG_fn_lGetNodeLinkCapabilities(d_hListOfWPNode[iCurrentIndex], hFirstNode, &ulCapability) != -1) && (WPG_fn_lGetNodeLinkWeight(d_hListOfWPNode[iCurrentIndex], hFirstNode, &lRealArcWeight) != -1))
        {
            d_hListOfDestCaps[0] = ulCapability;
            d_hListOfDestWeight[0] = lRealArcWeight;
        }
        else if (bIsCircular)
        {
            HMU_fn_vFree((void**)&d_hListOfWPNode, 1);
            HMU_fn_vFree((void**)&d_hListOfDestWP, 1);
            HMU_fn_vFree((void**)&d_hListOfTypeOfWP, 1);
            HMU_fn_vFree((void**)&d_hListOfDestCaps, 1);
            HMU_fn_vFree((void**)&d_hListOfDestWeight, 1);
            return WPG_fn_hBuildOrderedPathFromAtoB(hGraph, hFirstNode, hFirstNode, bIsRandom);
        }

        tdhNewPath = WPG_fn_hCreateGraph();
        WPG_fn_lAddWayPoint(tdhNewPath, d_hListOfDestWP[iCount], d_hListOfTypeOfWP[iCount]);
        iCount--;
        while (iCount >= 0)
        {
            WPG_fn_lAddWayPoint(tdhNewPath, d_hListOfDestWP[iCount], d_hListOfTypeOfWP[iCount]);
            WPG_fn_lAddArcToWayPoint(tdhNewPath, d_hListOfDestWP[iCount], d_hListOfDestWP[iCount + 1], d_hListOfDestWeight[iCount + 1], d_hListOfDestCaps[iCount + 1]);
            iCount--;
        }
        WPG_fn_lAddArcToWayPoint(tdhNewPath, d_hListOfWPNode[iCurrentIndex]->m_hWayPoint, d_hListOfDestWP[0], d_hListOfDestWeight[0], d_hListOfDestCaps[0]);
    }

    HMU_fn_vFree((void**)&d_hListOfWPNode, 1);
    HMU_fn_vFree((void**)&d_hListOfDestWP, 1);
    HMU_fn_vFree((void**)&d_hListOfTypeOfWP, 1);
    HMU_fn_vFree((void**)&d_hListOfDestCaps, 1);
    HMU_fn_vFree((void**)&d_hListOfDestWeight, 1);
    return tdhNewPath;
}

WP_tdstGraph_* WPG_fn_lBuildRandomPath(WP_tdstGraph_* _hGraph, WP_tdstWayPoint_* _hStartWP, int _bIsCircular)
{
    return WPG_fn_lBuildOrderedPath(_hGraph, _hStartWP, _bIsCircular, 1);
}

int WPG_fn_lNumberOfWaypointOfGraph(WP_tdstGraph_* hGraph)
{
    return hGraph->m_hListOfNode.lNumberOfElementsDyn;
}

WP_tdstWayPoint_* WPG_fn_hGetWaypointOfGraph(WP_tdstGraph_* hGraph, int iIndex, int* _plTypeOfWP)
{
    WP_tdstGraphNode_* hElement;
    int i;

    for (i = 0, hElement = hGraph->m_hListOfNode.hFirstElementDyn; i < iIndex; i++, hElement = hElement->hNextBrotherDyn) ;

    *_plTypeOfWP = hElement->m_lTypeOfWP;
    return hElement->m_hWayPoint;
}

WP_tdstListOfArc_* WPG_fn_hGetArcList(WP_tdstGraphNode_* hSrcNode)
{
    if (hSrcNode != NULL) {
        return hSrcNode->m_hListOfArc;
    }

    return NULL;
}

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
