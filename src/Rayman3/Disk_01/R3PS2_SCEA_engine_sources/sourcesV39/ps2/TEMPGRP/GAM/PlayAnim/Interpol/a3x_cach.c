/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\PlayAnim\Interpol\a3x_cach.c */

#include "r3/SECT.h"
#include "r3/SAI.h"
#include "r3/CINE.h"
#include <stddef.h>
#include "r3/HIEMacros.h"

typedef struct HIE_tdstSuperObject_ HIE_tdstSuperObject_;

int p_uwLastA3dGENERAL;
int gp_stA3dGENERAL;


struct HIE_tdstSuperObject_ {
    unsigned int ulTypeOfLinkedObject; /* +0x0 */
    union {
        tdstEngineObject_* p_stCharacter; /* +0x0 */
        int p_Void; /* +0x0 */
    } hLinkedObject; /* +0x4 */
};

int fn_bIsInFix(tdstEngineObject_* p_stObject);
unsigned char GAM_fn_bIsEngineInFixMode(void);
unsigned char HMU_fn_ucGetActualNormalMemoryBlockUsed(void);
unsigned char HMU_fn_ucGetLevelNormalMemoryBlock(void);
void HMU_fn_vSetMemoriesInFixMode(void);
void HMU_fn_vSetMemoriesInLevelMode(void);
void HMU_fn_vSetMemoriesInTransition1Mode(void);
void HMU_fn_vSetMemoriesInTransition2Mode(void);
int fn_lGetTransitionBloc(void);
void* HMU_fn_p_vMalloc(unsigned int u32Size, unsigned char bTempMalloc);
tdstAnim3d_* fn_p_stGetAnimInState(struct tdstState_* h_State);
/* Retail passes three arguments here although the a3x_intn.c body reads only the first. */
tdstEvent_* fn_p_GetEventsAddress(tdstAnim3d_* _p_stAnim3d, unsigned int lFrame, struct tdstObjectsTablesList_* h_ObjectsTable);
signed char fn_scGetSpeedInState(struct tdstState_* h_State);

void fn_vInitAllEvents(HIE_tdstSuperObject_* p_stSuperObject, unsigned short uwFirstFrame)
{
    tdst3dData_* h_3dData;
    tdstAnim3d_* p_stAnim;
    tdstEvent_* p_stEvent;
    unsigned char i;
    unsigned char bBTLevel;
    unsigned char ucMemoryType;
    struct tdstState_* h_CurrentState;

    bBTLevel = 0;
    ucMemoryType = 0;
    if (fn_bIsInFix(M_GetEngineObject(p_stSuperObject))
        && !GAM_fn_bIsEngineInFixMode())
    {
        ucMemoryType = HMU_fn_ucGetActualNormalMemoryBlockUsed();
        HMU_fn_vSetMemoriesInFixMode();
        bBTLevel = 1;
    }

    h_3dData = p_stSuperObject->hLinkedObject.p_stCharacter->h_3dData;
    h_CurrentState = h_3dData->h_CurrentState;
    if (h_CurrentState)
    {
        p_stAnim = fn_p_stGetAnimInState(h_CurrentState);
        p_stEvent = fn_p_GetEventsAddress(p_stAnim, uwFirstFrame, h_3dData->h_CurrentObjectsTable);
        if (p_stEvent)
        {
            h_3dData->d_ucEventActivation = (unsigned char*)HMU_fn_p_vMalloc(p_stAnim->ucNumberOfEvents, 1);
            if (uwFirstFrame)
            {
                for (i = 0; i < p_stAnim->ucNumberOfEvents && p_stEvent[i].uwFrameNumber < uwFirstFrame; i++);
                h_3dData->ucNextEvent = i;
            }
            else if (fn_scGetSpeedInState(h_CurrentState) > 0)
            {
                h_3dData->ucNextEvent = 0;
            }
            else
            {
                h_3dData->ucNextEvent = p_stAnim->ucNumberOfEvents - 1;
            }
            for (i = 0; i < p_stAnim->ucNumberOfEvents; i++)
            {
                h_3dData->d_ucEventActivation[i] = p_stEvent->p_stfEventInTBL->ucFirstCall;
                p_stEvent++;
            }
        }
        if (bBTLevel)
        {
            if (ucMemoryType == HMU_fn_ucGetLevelNormalMemoryBlock())
                HMU_fn_vSetMemoriesInLevelMode();
            else if (fn_lGetTransitionBloc() != 1)
                HMU_fn_vSetMemoriesInTransition1Mode();
            else
                HMU_fn_vSetMemoriesInTransition2Mode();
        }
    }
}
