/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\ConvAct.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>
#include "r3/AI.h"
#include "r3/CINE.h"
#include "r3/COL.h"
#include "r3/GMT.h"
#include "r3/MOR.h"
#include "r3/SECT.h"
#include "r3/WP.h"
#include "r3/HIE.h"

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct GLI_tdstLight_ GLI_tdstLight_;
typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct IPT_tdstEntryElement_ IPT_tdstEntryElement_;
typedef struct WP_tdstListOfArc_ WP_tdstListOfArc_;
typedef struct _SND_tdstBlockEvent _SND_tdstBlockEvent;
typedef struct tdstDynam_ tdstDynam_;
typedef struct tdstLipsSynchroTable_ tdstLipsSynchroTable_;
typedef struct tdstParticleGenerator_ tdstParticleGenerator_;
typedef struct tdstPhysicalCollSet_ tdstPhysicalCollSet_;
typedef struct tdstSuperObjectLinks_ tdstSuperObjectLinks_;
typedef union anon_0 anon_0;
typedef struct tdstNodeInterpret_ tdstNodeInterpret_;
typedef struct tdstMetaActionEntry_ tdstMetaActionEntry_;
typedef unsigned char (*tdfn_MetaActionFunction_)(HIE_tdstSuperObject_*);
typedef tdstNodeInterpret_* (*tdfn_MetaActionInitFunction_)(HIE_tdstSuperObject_*, tdstNodeInterpret_*);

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

struct tdstMetaActionEntry_ {
    tdstNodeInterpret_* (*p_fn_p_stMetaActionInitFunction)(HIE_tdstSuperObject_*, tdstNodeInterpret_*); /* +0x0 */
    unsigned char (*p_fn_ucMetaActionFunction)(HIE_tdstSuperObject_*); /* +0x4 */
    char szMetaActionTypeParam[9]; /* +0x8 */
};

/* Meta-action parameter type strings (Rayman 2 ConvCst.h). */
#define USE_NO_PARAM            ""
#define USE_ACTION_PARAM        "A"
#define USE_CONSTANT_PARAM      "L"
#define USE_VECTOR_PARAM        "V"
#define USE_REAL_PARAM          "X"
#define USE_2_CONSTANTS_PARAM   USE_CONSTANT_PARAM USE_CONSTANT_PARAM
#define USE_3_CONSTANTS_PARAM   USE_2_CONSTANTS_PARAM USE_CONSTANT_PARAM
#define USE_2_VECTORS_PARAM     USE_VECTOR_PARAM USE_VECTOR_PARAM
#define USE_3_VECTORS_PARAM     USE_2_VECTORS_PARAM USE_VECTOR_PARAM

/* Meta-action init/next prototypes (in table order). */
tdstNodeInterpret_* fn_p_stFrozenWaitInit(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
unsigned char fn_ucFrozenWait(HIE_tdstSuperObject_*);
tdstNodeInterpret_* fn_p_stExecuteActionInit(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
unsigned char fn_ucExecuteAction(HIE_tdstSuperObject_*);
tdstNodeInterpret_* fn_p_stDefaultActionInit(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
unsigned char fn_ucWaitEndOfAction(HIE_tdstSuperObject_*);
unsigned char fn_ucWaitEndOfAnim(HIE_tdstSuperObject_*);
tdstNodeInterpret_* fn_p_stCamCineInit(HIE_tdstSuperObject_*, tdstNodeInterpret_*);
unsigned char fn_ucCamCineMoveAToBTgtC(HIE_tdstSuperObject_*);
unsigned char fn_ucCamCineMoveAToBTgtAC(HIE_tdstSuperObject_*);
unsigned char fn_ucCamCinePosATgtB(HIE_tdstSuperObject_*);
unsigned char fn_ucCamCinePosAMoveTgtBToC(HIE_tdstSuperObject_*);
unsigned char fn_ucCamCinePosATgtBTurnPosH(HIE_tdstSuperObject_*);
unsigned char fn_ucCamCinePosATgtBTurnTgtH(HIE_tdstSuperObject_*);
unsigned char fn_ucCamCinePosATgtBTurnPosV(HIE_tdstSuperObject_*);
unsigned char fn_ucCamCinePosATgtBTurnTgtV(HIE_tdstSuperObject_*);

tdstMetaActionEntry_ a_stMetaActionTable[13] = {
    { fn_p_stFrozenWaitInit, fn_ucFrozenWait, USE_CONSTANT_PARAM }, /* eMetaAction_FrozenWait */
    { fn_p_stExecuteActionInit, fn_ucExecuteAction, USE_ACTION_PARAM }, /* eMetaAction_ExecuteAction */
    { fn_p_stExecuteActionInit, fn_ucExecuteAction, USE_ACTION_PARAM USE_CONSTANT_PARAM }, /* eMetaAction_ExecuteActionSmooth */
    { fn_p_stDefaultActionInit, fn_ucWaitEndOfAction, USE_NO_PARAM }, /* eMetaAction_WaitEndOfAction */
    { fn_p_stDefaultActionInit, fn_ucWaitEndOfAnim, USE_NO_PARAM }, /* eMetaAction_WaitEndOfAnim */
    { fn_p_stCamCineInit, fn_ucCamCineMoveAToBTgtC, USE_3_VECTORS_PARAM USE_3_CONSTANTS_PARAM }, /* eMetaAction_CamCineMoveAToBTgtC */
    { fn_p_stCamCineInit, fn_ucCamCineMoveAToBTgtAC, USE_3_VECTORS_PARAM USE_3_CONSTANTS_PARAM }, /* eMetaAction_CamCineMoveAToBTgtAC */
    { fn_p_stCamCineInit, fn_ucCamCinePosATgtB, USE_2_VECTORS_PARAM USE_2_CONSTANTS_PARAM }, /* eMetaAction_CamCinePosATgtB */
    { fn_p_stCamCineInit, fn_ucCamCinePosAMoveTgtBToC, USE_3_VECTORS_PARAM USE_3_CONSTANTS_PARAM }, /* eMetaAction_CamCinePosAMoveTgtBToC */
    { fn_p_stCamCineInit, fn_ucCamCinePosATgtBTurnPosH, USE_2_VECTORS_PARAM USE_REAL_PARAM USE_3_CONSTANTS_PARAM }, /* eMetaAction_CamCinePosATgtBTurnPosH */
    { fn_p_stCamCineInit, fn_ucCamCinePosATgtBTurnTgtH, USE_2_VECTORS_PARAM USE_REAL_PARAM USE_3_CONSTANTS_PARAM }, /* eMetaAction_CamCinePosATgtBTurnTgtH */
    { fn_p_stCamCineInit, fn_ucCamCinePosATgtBTurnPosV, USE_2_VECTORS_PARAM USE_REAL_PARAM USE_3_CONSTANTS_PARAM }, /* eMetaAction_CamCinePosATgtBTurnPosV */
    { fn_p_stCamCineInit, fn_ucCamCinePosATgtBTurnTgtV, USE_2_VECTORS_PARAM USE_REAL_PARAM USE_3_CONSTANTS_PARAM }, /* eMetaAction_CamCinePosATgtBTurnTgtV */
};

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
tdfn_MetaActionFunction_ fn_p_fn_pGetMetaActionFunctionPtr(tdeMetaActionId_ eMetaActionId);
tdfn_MetaActionInitFunction_ fn_p_fn_pGetMetaActionInitFunctionPtr(tdeMetaActionId_ eMetaActionId);
char* szGetMetaActionTypeInParamFromId(tdeMetaActionId_ eMetaActionId);

char* szGetMetaActionTypeInParamFromId(tdeMetaActionId_ eMetaActionId)
{
    return a_stMetaActionTable[eMetaActionId].szMetaActionTypeParam;
}

tdfn_MetaActionInitFunction_ fn_p_fn_pGetMetaActionInitFunctionPtr(tdeMetaActionId_ eMetaActionId)
{
    return a_stMetaActionTable[eMetaActionId].p_fn_p_stMetaActionInitFunction;
}

tdfn_MetaActionFunction_ fn_p_fn_pGetMetaActionFunctionPtr(tdeMetaActionId_ eMetaActionId)
{
    return a_stMetaActionTable[eMetaActionId].p_fn_ucMetaActionFunction;
}
