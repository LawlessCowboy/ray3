/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\ActMain.c */

#include "r3/SECT.h"
#include "r3/SAI.h"
#include "r3/CINE.h"
#include "r3/DNM.h"
#include "r3/WP.h"
#include "r3/HIE.h"
#include "r3/COL.h"
#include "r3/IPT.h"
#include "r3/MOR.h"
#include "r3/GLIMat.h"
#include "r3/FIL.h"
#include "r3/GMT.h"
#include <stddef.h>
#include "r3/AI.h"

typedef union anon_0 anon_0;

extern float g_DistanceWaypointMin;
extern float g_DistanceWaypointMax;

typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct WP_tdstListOfArc_ WP_tdstListOfArc_;
typedef struct _SND_tdstBlockEvent _SND_tdstBlockEvent;
typedef struct aggregate aggregate;
typedef struct tdstDynam_ tdstDynam_;
typedef struct tdstSuperObjectLinks_ tdstSuperObjectLinks_;
typedef struct tdstNodeInterpret_ tdstNodeInterpret_;


union anon_0 { tduIdInterpret_ uId; int uDummy; };

struct tdstNodeInterpret_ {
    anon_0 uDummy; /* +0x0 */
    unsigned short uwNodeToSkip; /* +0x4 */
    unsigned char ucDepth; /* +0x6 */
    unsigned char eType; /* +0x7 */
};

tdstEngineStructure_ g_stEngineStructure;

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void fn_vInitDistanceWaypoint(void);
unsigned char fn_ucFrozenWait(HIE_tdstSuperObject_* p_SuperObjPerso);
tdstNodeInterpret_* fn_p_stFrozenWaitInit(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
int fn_ucWaitEndOfAnim(HIE_tdstSuperObject_* p_SuperObjPerso);
int fn_ucWaitEndOfAction(HIE_tdstSuperObject_* p_SuperObjPerso);
int fn_ucExecuteAction(HIE_tdstSuperObject_* p_SuperObjPerso);
tdstNodeInterpret_* fn_p_stExecuteActionInit(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);

int fn_lGetActionParamlValue(unsigned char ucN, HIE_tdstSuperObject_* p_SuperObjPerso);

tdstNodeInterpret_* fn_p_stDefaultActionInit(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
void fn_vSetActionParamlValue(unsigned char ucN, HIE_tdstSuperObject_* p_SuperObjPerso, int lValue);

tdstState_* fn_xGetActionParamStateValue(unsigned char ucN, HIE_tdstSuperObject_* p_SuperObjPerso);
int PLA_fn_bSetNewState(HIE_tdstSuperObject_* p_stSuperObject, tdstState_* h_WantedState, unsigned char _bForce, unsigned char _bHandleSkippedEventsIfRelevant, unsigned char _bIgnoreTransitions, unsigned int ulNbFrameForIntermAnim, float xNLParameter, unsigned char bProportionnal);
void fn_vSetActionParamStateValue(unsigned char ucN, HIE_tdstSuperObject_* p_SuperObjPerso, tdstState_* hState);
int PLA_fn_bTestCurrentAction(HIE_tdstSuperObject_* p_SuperObjPerso, tdstState_* h_FirstStateOfAction);
int PLA_fn_bTestIfEndOfAction(HIE_tdstSuperObject_* p_SuperObjPerso);

tdstNodeInterpret_* fn_p_stExecuteActionInit(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    long lNbFrame;
    tdstState_* h_WantedState;
    tdeMetaActionId_ eMetaActionId;

    eMetaActionId = (p_stTree-1)->uDummy.uId.eMetaActionId;
    p_stTree = fn_p_stDefaultActionInit(p_SuperObjPerso, p_stTree);
    h_WantedState = fn_xGetActionParamStateValue(0, p_SuperObjPerso);
    p_SuperObjPerso->hLinkedObject.p_stCharacter->h_3dData->h_FirstStateOfAction = NULL;
    switch (eMetaActionId)
    {
        case eMetaAction_ExecuteAction:
            fn_vSetActionParamlValue(0, p_SuperObjPerso, (unsigned char)PLA_fn_bSetNewState(p_SuperObjPerso, h_WantedState, 0, 0, 0, 0, 0.0f, 0));
            break;
        case eMetaAction_ExecuteActionSmooth:
            lNbFrame = fn_lGetActionParamlValue(1, p_SuperObjPerso);
            fn_vSetActionParamlValue(0, p_SuperObjPerso,
                (unsigned char)PLA_fn_bSetNewState(p_SuperObjPerso, h_WantedState, 0, 0, 0, lNbFrame, 0.0f, 0));
            break;
    }
    fn_vSetActionParamStateValue(1, p_SuperObjPerso, h_WantedState);
    return p_stTree;
}

int fn_ucExecuteAction(HIE_tdstSuperObject_* p_SuperObjPerso)
{
    tdstState_* h_WantedState;

    h_WantedState = fn_xGetActionParamStateValue(1, p_SuperObjPerso);
    if (fn_lGetActionParamlValue(0, p_SuperObjPerso) == 0)
        return 4;
    if (PLA_fn_bTestCurrentAction(p_SuperObjPerso, h_WantedState) == 0)
        return 4;
    return PLA_fn_bTestIfEndOfAction(p_SuperObjPerso) ? 4 : 1;
}

int fn_ucWaitEndOfAction(HIE_tdstSuperObject_* p_SuperObjPerso)
{
    return PLA_fn_bTestIfEndOfAction(p_SuperObjPerso) ? 4 : 1;
}

int fn_ucWaitEndOfAnim(HIE_tdstSuperObject_* p_SuperObjPerso)
{
    return PLA_fn_bTestIfEndOfAnim(p_SuperObjPerso) ? 4 : 1;
}

tdstNodeInterpret_* fn_p_stFrozenWaitInit(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    p_stTree = fn_p_stDefaultActionInit(p_SuperObjPerso, p_stTree);
    fn_vSetActionParamlValue(0, p_SuperObjPerso,
        g_stEngineStructure.stEngineTimer.ulCurrentTimerCount + fn_lGetActionParamlValue(0, p_SuperObjPerso));
    return p_stTree;
}

unsigned char fn_ucFrozenWait(HIE_tdstSuperObject_* p_SuperObjPerso)
{
    int lReturn;

    if (g_stEngineStructure.stEngineTimer.ulCurrentTimerCount < (unsigned int)fn_lGetActionParamlValue(0,
            p_SuperObjPerso))
        lReturn = 1;
    else
        lReturn = 4;

    return lReturn;
}
