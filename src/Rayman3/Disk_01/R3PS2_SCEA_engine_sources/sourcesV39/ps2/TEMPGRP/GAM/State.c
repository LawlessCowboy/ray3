/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\State.c */

#include "r3/SECT.h"
#include "r3/SAI.h"
#include "r3/CINE.h"
#include "r3/WP.h"
#include "r3/FIL.h"
#include <stddef.h>


/* g_stObjectTypes is defined in ObjType.c. */

extern tdstObjectType_ g_stObjectTypes;

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void fn_vFirstInitObjectTypeStructure(void);
void fn_h_TmpStateFree(tdstState_* h_State);
tdstState_* fn_h_TmpStateAlloc(void);
int fn_hIfExistProhibitedState(tdstState_* h_State, tdstState_* h_TargetState);
tdstTransition_* fn_hIfExistTransitionalWithTargetState(tdstState_* h_State, tdstState_* h_TargetState);
unsigned char fn_ucGetLinkingTypeInTransition(tdstTransition_* h_Transition);
tdstState_* fn_hGetStateToGoInTransition(tdstTransition_* h_Transition);
unsigned char fn_ucGetStateCustomBits(tdstState_* h_State);
int fn_hGetStateMechanicsIdCard(tdstState_* h_State);
void fn_vSetSpeedInState(tdstState_* h_State, signed char scSpeedAnim);
signed char fn_scGetSpeedInState(tdstState_* h_State);
void fn_vSetRepeatAnimationInState(tdstState_* h_State, unsigned char ucRepeatAnimation);
void fn_vSetNextStateInState(tdstState_* h_State, tdstState_* h_NextState);
tdstState_* fn_hGetNextStateInState(tdstState_* h_State);
void fn_vSetAnimInState(tdstState_* h_State, tdstAnim3d_* p_stAnim);

void* HMU_fn_p_vMalloc(unsigned int u32Size, unsigned char bTempMalloc);
void* memset(void*, int, unsigned int);

tdstAnim3d_* fn_p_stGetAnimInState(tdstState_* h_State)
{
    /* tdstState_ is still opaque; the target reads its first pointer field. */
    return *(tdstAnim3d_**)h_State;
}

void fn_vSetAnimInState(tdstState_* h_State, tdstAnim3d_* p_stAnim)
{
    h_State->p_stAnim = p_stAnim;
}

tdstState_* fn_hGetNextStateInState(tdstState_* h_State)
{
    return h_State->h_NextState;
}

void fn_vSetNextStateInState(tdstState_* h_State, tdstState_* h_NextState)
{
    h_State->h_NextState = h_NextState;
}

void fn_vSetRepeatAnimationInState(tdstState_* h_State, unsigned char ucRepeatAnimation)
{
    h_State->ucRepeatAnimation = ucRepeatAnimation;
}

signed char fn_scGetSpeedInState(tdstState_* h_State)
{
    return h_State->scSpeedAnim;
}

void fn_vSetSpeedInState(tdstState_* h_State, signed char scSpeedAnim)
{
    h_State->scSpeedAnim = scSpeedAnim;
}

int fn_hGetStateMechanicsIdCard(tdstState_* h_State)
{
    return h_State->h_LinkedMechanicsIdCard;
}

unsigned char fn_ucGetStateCustomBits(tdstState_* h_State)
{
    return h_State->ucCustomBits;
}

tdstState_* fn_hGetStateToGoInTransition(tdstTransition_* h_Transition)
{
    return h_Transition->h_StateToGo;
}

unsigned char fn_ucGetLinkingTypeInTransition(tdstTransition_* h_Transition)
{
    return h_Transition->ucLinkingType;
}

tdstTransition_* fn_hIfExistTransitionalWithTargetState(tdstState_* h_State, tdstState_* h_TargetState)
{
    tdstTransition_* p_stTransition;
    int i;

    p_stTransition = h_State->hForTransitionArray.hFirstElementOpt;
    i = 0;
    while (i < h_State->hForTransitionArray.lNumberOfElementsOpt)
    {
        if (p_stTransition->h_TargetState == h_TargetState)
            return p_stTransition;
        i++;
        p_stTransition++;
    }
    return NULL;
}

int fn_hIfExistProhibitedState(tdstState_* h_State, tdstState_* h_TargetState)
{
    tdstProhibit_* p_stProhibit;
    int i;
    int max;

    p_stProhibit = h_State->hForProhibitArray.hFirstElementOpt;
    max = h_State->hForProhibitArray.lNumberOfElementsOpt;
    for (i = 0; (p_stProhibit != NULL) && (i < max); p_stProhibit++, i++)
    {
        if (p_stProhibit->h_ProhibitedState == h_TargetState)
            return 1;
    }
    return 0;
}

tdstState_* fn_h_TmpStateAlloc(void)
{
    tdstState_* h_State;

    h_State = (tdstState_*)HMU_fn_p_vMalloc(sizeof(tdstState_), 1);
    if (h_State == NULL)
        return NULL;
    memset(h_State, 0, sizeof(tdstState_));
    h_State->ucTransitionStatusFlag = 0;
    h_State->scSpeedAnim = 1;
    return h_State;
}

void fn_h_TmpStateFree(tdstState_* h_State)
{
    extern void HMU_fn_vFree(void*, int);
    HMU_fn_vFree(&h_State, 1);
}
