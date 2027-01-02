/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\PlayAnim\playevts.c */

#include "r3/SECT.h"
#include "r3/SAI.h"
#include "r3/CINE.h"
#include <stddef.h>
#include "r3/AI.h"
#include "r3/COL.h"
#include "r3/DNM.h"
#include "r3/GMT.h"
#include "r3/HIE.h"
#include "r3/MOR.h"
#include "r3/WP.h"
#include "r3/MTH3DVec.h"
#include "r3/HIEMacros.h"

/* Recovered PS2 MTH scalar helpers used by the original vector macros. */
#define MTH_SQR3_TO(_result, _x, _y, _z) \
    asm { mula.s _x, _x }                  \
    asm { madda.s _y, _y }                 \
    asm { madd.s _result, _z, _z }
#define MTH_SQRT_TO(_result, _value) \
    asm { sqrt.s _result, _value }
typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct WP_tdstListOfArc_ WP_tdstListOfArc_;
typedef struct _SND_tdstBlockEvent _SND_tdstBlockEvent;
typedef struct tdstDynam_ tdstDynam_;
typedef struct anon_0 anon_0;
typedef struct anon_1 anon_1;
typedef struct stMACDPID stMACDPID;
typedef struct DNM_stDynamicsComplexBlock DNM_stDynamicsComplexBlock;
typedef struct DNM_stDynamics DNM_stDynamics;

typedef enum anon_enum_0089a25d {
    DNM_eMIC_Error = -1,
    DNM_eCamera = 0,
    DNM_eBase = 1,
} anon_enum_0089a25d;

struct tdstDynam_ {
    DNM_stDynamics* p_stDynamics; /* +0x0 */
    DNM_stParsingDatas* p_stParsingDatas; /* +0x4 */
    anon_enum_0089a25d eUsedMechanics; /* +0x8 */
};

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

/* The original MTH macros copy vectors through a word view, which keeps the
   copies in the stack slots of the destination. */
typedef union { MTH3D_tdstVector_ v; int i[3]; } UV3;

unsigned short g_DEMO_AutoPlay;
extern int g_lSoundObjectTypeVoice;
extern int g_lSoundObjectTypeAnim;
extern int g_lSoundObjectTypeMenu;
extern int g_lSoundObjectTypeMusic;
extern int g_lSoundObjectTypeAmbiance;

extern tdstEngineStructure_ g_stEngineStructure;

/* The camera helper is called without a viewport argument in the retail
   object, so the prototype keeps the argument registers untouched. */
HIE_tdstSuperObject_* CAM_fn_hGetActiveCamera();

void fn_vPlayEvent(tdstEvent_* p_stEvent, int iMode, HIE_tdstSuperObject_* p_stSuperObject);
tdstEvent_* fn_p_GetEventsAddress(tdstAnim3d_* _p_stAnim3d, int lParam1, tdstObjectsTablesList_* p_stObjectsTable);
tdstAnim3d_* fn_p_stGetAnimInState(tdstState_* p_stState);

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
unsigned char PLA_bCheckDistForMorph(HIE_tdstSuperObject_* p_stActorSO);
void fn_vPlayLastSubEventsBeforeRestart(HIE_tdstSuperObject_* _hCharacter, tdstSubAnimInUse_* hNewSubAnimInUse);
void fn_vPlaySubEventsSinceLastOneNoLoop(HIE_tdstSuperObject_* _hCharacter, tdstSubAnimInUse_* hNewSubAnimInUse);
void fn_vDesInitAllSubEvents(HIE_tdstSuperObject_* _hCharacter, tdstSubAnimInUse_* hNewSubAnimInUse);
void fn_vInitAllSubEvents(HIE_tdstSuperObject_* _hCharacter, tdstSubAnimInUse_* hNewSubAnimInUse);
unsigned char GAM_fn_ucGetFirstCallOfEvent(tdstEvent_* _p_stEvent);
unsigned char GAM_fn_ucGetTypeOfEvent(tdstEvent_* _p_stEvent);
unsigned short fn_uwGetNbEngineFrameSinceLastMechEvent(HIE_tdstSuperObject_* p_stSuperObject);
void fn_vPlayLastEventsBeforeRestart(HIE_tdstSuperObject_* p_stSuperObject);
void fn_vPlayEventsSinceLastOneNoLoop(HIE_tdstSuperObject_* p_stSuperObject);
void fn_vDesInitAllEvents(HIE_tdstSuperObject_* p_stSuperObject, tdstState_* hNextState, int bStopEvents);

void HMU_fn_vFree(void** p_vPointer, unsigned char bTempMalloc);

unsigned char fn_bIsInFix(tdstEngineObject_* p_stObject);
unsigned char GAM_fn_bIsEngineInFixMode(void);
unsigned char HMU_fn_ucGetActualNormalMemoryBlockUsed(void);
unsigned char HMU_fn_ucGetLevelNormalMemoryBlock(void);
void HMU_fn_vSetMemoriesInFixMode(void);
void HMU_fn_vSetMemoriesInLevelMode(void);
void HMU_fn_vSetMemoriesInTransition1Mode(void);
void HMU_fn_vSetMemoriesInTransition2Mode(void);
int fn_lGetTransitionBloc(void);
void* HMU_fn_p_vMalloc(unsigned int u32Size, unsigned char bTempMalloc);
#ifndef PLAYEVTS_EVENT_PROTOS
tdstEvent_* fn_p_GetEventsAddress(tdstAnim3d_* _p_stAnim3d, int lParam1, tdstObjectsTablesList_* p_stObjectsTable);
#endif

/* Engine float-to-int conversion: the retail converts through $f30 ("cvt.w.s
 * $f30, x; mfc1 r, $f30"), a callee-saved register MWCC never picks for its
 * own conversions. */
inline long MTH_M_xRealToLong(float _xValue)
{
    long _lResult;
    asm
    {
        cvt.w.s f30, _xValue
        mfc1 _lResult, f30
    }
    return _lResult;
}

void fn_vDesInitAllEvents(HIE_tdstSuperObject_* p_stSuperObject, tdstState_* hNextState, int bStopEvents)
{
    tdst3dData_* h_3dData;
    tdstState_* h_State;
    tdstAnim3d_* p_stAnim;
    tdstEvent_* p_stEvent;
    int i, j;
    unsigned short uwFrameNumber;

    h_3dData = p_stSuperObject->hLinkedObject.p_stCharacter->h_3dData;
    h_State = h_3dData->h_CurrentState;
    if (h_State == NULL)
        return;
    p_stAnim = fn_p_stGetAnimInState(h_State);

    if ((p_stAnim) && (p_stAnim->ucNumberOfEvents != 0))
    {
        uwFrameNumber = (unsigned short)MTH_M_xRealToLong(h_3dData->xCurrentFrame);
        if (uwFrameNumber >= p_stAnim->uwNumberOfFrames)
            uwFrameNumber = (unsigned short)(p_stAnim->uwNumberOfFrames - 1);

        p_stEvent = fn_p_GetEventsAddress(p_stAnim, uwFrameNumber, h_3dData->h_CurrentObjectsTable);

        if (p_stEvent != NULL)
        {
            if (bStopEvents)
            {
                tdstAnim3d_* p_stNextAnim = NULL;
                tdstEvent_* p_stNextEvent = NULL;
                tdstEvent_* p_stNextEvent2;

                if (hNextState)
                {
                    p_stNextAnim = fn_p_stGetAnimInState(hNextState);
                    if ((p_stNextAnim) && (p_stNextAnim->ucNumberOfEvents != 0))
                    {
                        p_stNextEvent = fn_p_GetEventsAddress(p_stNextAnim, 0, h_3dData->h_CurrentObjectsTable);
                        if (p_stNextEvent != NULL)
                        {
                            p_stNextEvent2 = p_stNextEvent;

                            p_stEvent = fn_p_GetEventsAddress(p_stAnim, uwFrameNumber, h_3dData->h_CurrentObjectsTable);

                            for (i = 0; i < p_stAnim->ucNumberOfEvents; i++, p_stEvent++)
                            {
                                int bNeverPlayFound = 0;

                                if (p_stEvent->p_stfEventInTBL->ucFirstCall == 0xFF)
                                {
                                    p_stNextEvent = p_stNextEvent2;

                                    for (j = 0; j < p_stNextAnim->ucNumberOfEvents; j++, p_stNextEvent++)
                                    {
                                        if (p_stNextEvent->p_stfEventInTBL->ucFirstCall == 0xFF)
                                        {
                                            if (p_stEvent->p_stfEventInTBL->p_xEvent
                                                    == p_stNextEvent->p_stfEventInTBL->p_xEvent)
                                            {
                                                bNeverPlayFound = 1;
                                                break;
                                            }
                                        }
                                        else
                                            break;
                                    }

                                    if (!bNeverPlayFound)
                                        fn_vPlayEvent(p_stEvent, 2, p_stSuperObject);
                                }
                                else
                                    break;
                            }
                        }
                        else
                        {
                            p_stEvent = fn_p_GetEventsAddress(p_stAnim, 0, h_3dData->h_CurrentObjectsTable);
                            for (i = 0; i < p_stAnim->ucNumberOfEvents; i++, p_stEvent++)
                            {
                                if (p_stEvent->p_stfEventInTBL->ucFirstCall == 0xFF)
                                    fn_vPlayEvent(p_stEvent, 2, p_stSuperObject);
                            }
                        }
                    }
                    else
                    {
                        p_stEvent = fn_p_GetEventsAddress(p_stAnim, 0, h_3dData->h_CurrentObjectsTable);
                        for (i = 0; i < p_stAnim->ucNumberOfEvents; i++, p_stEvent++)
                        {
                            if (p_stEvent->p_stfEventInTBL->ucFirstCall == 0xFF)
                                fn_vPlayEvent(p_stEvent, 2, p_stSuperObject);
                        }
                    }
                }
            }
        }
    }

    h_3dData->ucNextEvent = 0;
    if (h_3dData->d_ucEventActivation != 0)
    {
        HMU_fn_vFree((void**)&h_3dData->d_ucEventActivation, 1);
        h_3dData->d_ucEventActivation = 0;
    }
}

signed char fn_scGetSpeedInState(tdstState_* p_stState);
void fn_vPlayEventsSinceLastOneNoLoop(HIE_tdstSuperObject_* p_stSuperObject)
{
    tdstState_* h_State;
    tdst3dData_* h_3dData;
    tdstAnim3d_* p_stAnim;
    tdstEvent_* p_stEvent;

    h_3dData = p_stSuperObject->hLinkedObject.p_stCharacter->h_3dData;
    h_State = h_3dData->h_CurrentState;
    if (h_State == NULL)
        return;
    p_stAnim = fn_p_stGetAnimInState(h_State);
    p_stEvent = fn_p_GetEventsAddress(p_stAnim, (unsigned short)MTH_M_xRealToLong(h_3dData->xCurrentFrame), h_3dData->h_CurrentObjectsTable);
    if (p_stEvent != NULL)
    {
        if (fn_scGetSpeedInState(h_State) > 0)
        {
            while (p_stAnim->ucNumberOfEvents != h_3dData->ucNextEvent
                && p_stEvent[h_3dData->ucNextEvent].uwFrameNumber
                    <= (unsigned short)MTH_M_xRealToLong(h_3dData->xCurrentFrame))
            {
                if (h_3dData->d_ucEventActivation[h_3dData->ucNextEvent] == 0)
                {
                    fn_vPlayEvent(&p_stEvent[h_3dData->ucNextEvent], 0, p_stSuperObject);
                    h_3dData->d_ucEventActivation[h_3dData->ucNextEvent] = p_stEvent[h_3dData->ucNextEvent].p_stfEventInTBL->ucPeriod;
                }
                else if (h_3dData->d_ucEventActivation[h_3dData->ucNextEvent] != 0xFF)
                {
                    h_3dData->d_ucEventActivation[h_3dData->ucNextEvent] = (char)h_3dData->d_ucEventActivation[h_3dData->ucNextEvent]
                        - 1;
                }
                h_3dData->ucNextEvent = (char)h_3dData->ucNextEvent + 1;
            }
        }
        else
        {
            while (h_3dData->ucNextEvent != 0xFF
                && p_stEvent[h_3dData->ucNextEvent].uwFrameNumber
                    >= (unsigned short)MTH_M_xRealToLong(h_3dData->xCurrentFrame))
            {
                if (h_3dData->d_ucEventActivation[h_3dData->ucNextEvent] == 0)
                {
                    fn_vPlayEvent(&p_stEvent[h_3dData->ucNextEvent], 1, p_stSuperObject);
                    h_3dData->d_ucEventActivation[h_3dData->ucNextEvent] = p_stEvent[h_3dData->ucNextEvent].p_stfEventInTBL->ucPeriod;
                }
                else if (h_3dData->d_ucEventActivation[h_3dData->ucNextEvent] != 0xFF)
                {
                    h_3dData->d_ucEventActivation[h_3dData->ucNextEvent] = (char)h_3dData->d_ucEventActivation[h_3dData->ucNextEvent]
                        - 1;
                }
                h_3dData->ucNextEvent = (char)h_3dData->ucNextEvent - 1;
            }
        }
    }
}

void fn_vPlayLastEventsBeforeRestart(HIE_tdstSuperObject_* p_stSuperObject)
{
    tdstState_* h_State;
    tdst3dData_* h_3dData;
    tdstAnim3d_* p_stAnim;
    tdstEvent_* p_stEvent;
    char i;

    h_3dData = p_stSuperObject->hLinkedObject.p_stCharacter->h_3dData;
    h_State = h_3dData->h_CurrentState;
    if (h_State == NULL)
        return;
    p_stAnim = fn_p_stGetAnimInState(h_State);
    p_stEvent = fn_p_GetEventsAddress(p_stAnim, (unsigned short)MTH_M_xRealToLong(h_3dData->xCurrentFrame) - 1, h_3dData->h_CurrentObjectsTable);
    if (p_stEvent == NULL)
        return;
    if (fn_scGetSpeedInState(h_State) > 0)
    {
        for (i = h_3dData->ucNextEvent; (short)i < p_stAnim->ucNumberOfEvents; i++)
        {
            if (h_3dData->d_ucEventActivation[i] == 0)
            {
                fn_vPlayEvent(&p_stEvent[i], 0, p_stSuperObject);
                h_3dData->d_ucEventActivation[i] = p_stEvent[i].p_stfEventInTBL->ucPeriod;
            }
            else if (h_3dData->d_ucEventActivation[i] != 0xFF)
            {
                h_3dData->d_ucEventActivation[i]--;
            }
        }
        h_3dData->ucNextEvent = 0;
    }
    else
    {
        if (h_3dData->ucNextEvent != 0xFF)
        {
            for (i = h_3dData->ucNextEvent; (short)i >= 0; i--)
            {
                if (h_3dData->d_ucEventActivation[i] == 0)
                {
                    fn_vPlayEvent(&p_stEvent[i], 1, p_stSuperObject);
                    h_3dData->d_ucEventActivation[i] = p_stEvent[i].p_stfEventInTBL->ucPeriod;
                }
                else if (h_3dData->d_ucEventActivation[i] != 0xFF)
                {
                    h_3dData->d_ucEventActivation[i]--;
                }
            }
        }
        h_3dData->ucNextEvent = p_stAnim->ucNumberOfEvents - 1;
    }
}

int SND_fn_s32SendRequestSemaphoreSound(int s32_SemaphoreId, int s32_ObjectId, int s32_ChannelId, int s32_TypeId, _SND_tduRefEvt u_RefEvt, int s32_Prio, void (*pfn_Proc)(int));
unsigned int fn_ulStandardGameGetCustomBitsSO(HIE_tdstSuperObject_* hSupObj);
void fn_vStandardGameSetCustomBitsSO(HIE_tdstSuperObject_* hSupObj, unsigned int ulCustomBits);
void PLA_fn_vRefreshGlobalMatrixUnderCharacter(HIE_tdstSuperObject_* _hSprObj);
void fn_v3dDataSetUserEventFlag(tdst3dData_* h_3dData, unsigned char _ucFlagIndex, int _bSet, MAT_tdstTransformation_* _p_stPosition);

inline HIE_tdstSuperObject_* fn_hGetChannelSuperObject(tdst3dData_* h_3dData, unsigned short uwChannel)
{
    tdstAChannel_* a_hArrayOfChannels = h_3dData->hArrayOfChannels;
    return a_hArrayOfChannels ? a_hArrayOfChannels[uwChannel].hSupObject : NULL;
}

void fn_vPlayEvent(tdstEvent_* p_stEvent, int iMode, HIE_tdstSuperObject_* p_stSuperObject)
{
    unsigned int ulCustomBits;
    int s32_SemaphoreId;
    _SND_tduRefEvt u_RefEvt;
    int s32_TypeId;
    int s32_ChannelId;
    int s32_ObjectId;

    switch (p_stEvent->p_stfEventInTBL->ucTypeOfEvent)
    {
    case 0:
        if (p_stEvent->uwIsLocalized)
        {
            s32_ChannelId = (int)fn_hGetChannelSuperObject(p_stSuperObject->hLinkedObject.p_stCharacter->h_3dData, p_stEvent->uwChannelNumber);
            if (s32_ChannelId == 0)
                s32_ChannelId = -1;
        }
        else
            s32_ChannelId = -1;

        u_RefEvt.Id = p_stEvent->p_stfEventInTBL->p_xEvent;

        switch (p_stEvent->p_stfEventInTBL->ucPriority)
        {
        case 1:
            s32_TypeId = g_lSoundObjectTypeAmbiance;
            break;
        case 2:
            s32_TypeId = g_lSoundObjectTypeVoice;
            break;
        case 3:
            s32_TypeId = g_lSoundObjectTypeMusic;
            break;
        case 4:
            s32_TypeId = g_lSoundObjectTypeMenu;
            break;
        default:
            s32_TypeId = g_lSoundObjectTypeAnim;
            break;
        }

        s32_SemaphoreId = p_stEvent->p_stfEventInTBL->u32SemaphoreId;
        if (s32_SemaphoreId != -3)
            s32_TypeId = g_lSoundObjectTypeVoice;

        if (!g_DEMO_AutoPlay)
        {
            s32_ObjectId = (int)p_stSuperObject;
            SND_fn_s32SendRequestSemaphoreSound(s32_SemaphoreId, s32_ObjectId, s32_ChannelId, s32_TypeId, u_RefEvt, 0, NULL);
        }
        break;

    case 2:
        if (p_stSuperObject->hLinkedObject.p_stCharacter->h_3dData->h_CurrentCineActor != NULL)
        {
            if (p_stSuperObject->hLinkedObject.p_stCharacter->h_3dData->h_CurrentCineActor->pCine != NULL)
                p_stSuperObject->hLinkedObject.p_stCharacter->h_3dData->h_CurrentCineActor->pCine->lGenerateEvent = p_stEvent->p_stfEventInTBL->p_xEvent;
        }
        break;

    case 3:
    {
        int lEvent = (unsigned char)p_stEvent->p_stfEventInTBL->p_xEvent;
        if (lEvent >= 6 && lEvent < 14)
        {
            HIE_tdstSuperObject_* hChannelSO = fn_hGetChannelSuperObject(p_stSuperObject->hLinkedObject.p_stCharacter->h_3dData,
                p_stEvent->uwChannelNumber);
            if (hChannelSO != NULL)
            {
                ulCustomBits = fn_ulStandardGameGetCustomBitsSO(p_stSuperObject);
                if (!(ulCustomBits & 2))
                {
                    fn_vStandardGameSetCustomBitsSO(p_stSuperObject, ulCustomBits | 2);
                    PLA_fn_vRefreshGlobalMatrixUnderCharacter(p_stSuperObject);
                    fn_vStandardGameSetCustomBitsSO(p_stSuperObject, ulCustomBits);
                }
                fn_v3dDataSetUserEventFlag(p_stSuperObject->hLinkedObject.p_stCharacter->h_3dData, (unsigned char)(lEvent - 6), 1,
                    hChannelSO->hGlobalMatrix);
            }
        }
    }
        break;
    }
}

unsigned short fn_uwGetNbEngineFrameSinceLastMechEvent(HIE_tdstSuperObject_* p_stSuperObject)
{
    tdstEngineObject_* p_stCharacter = p_stSuperObject->hLinkedObject.p_stCharacter;

    return p_stCharacter->h_3dData->uwNbEngineFrameSinceLastMechEvent;
}

unsigned char GAM_fn_ucGetTypeOfEvent(tdstEvent_* _p_stEvent)
{
    return _p_stEvent->p_stfEventInTBL->ucTypeOfEvent;
}

unsigned char GAM_fn_ucGetFirstCallOfEvent(tdstEvent_* _p_stEvent)
{
    return _p_stEvent->p_stfEventInTBL->ucFirstCall;
}

void fn_vInitAllSubEvents(HIE_tdstSuperObject_* _hCharacter, tdstSubAnimInUse_* hNewSubAnimInUse)
{
    tdstEvent_* p_stEvent;
    unsigned char i;
    unsigned char bBTLevel;
    unsigned char ucMemoryType;
    int lNbEvents;

    ucMemoryType = 0;
    bBTLevel = 0;
    if (fn_bIsInFix(M_GetEngineObject(_hCharacter)) && !GAM_fn_bIsEngineInFixMode())
    {
        ucMemoryType = HMU_fn_ucGetActualNormalMemoryBlockUsed();
        HMU_fn_vSetMemoriesInFixMode();
        bBTLevel = 1;
    }
    p_stEvent = fn_p_GetEventsAddress(hNewSubAnimInUse->p_stTheSubAnim->p_stSubAnim, 0, 0);
    if (p_stEvent)
    {
        lNbEvents = hNewSubAnimInUse->p_stTheSubAnim->p_stSubAnim->ucNumberOfEvents;
        hNewSubAnimInUse->d_ucEventActivation = (unsigned char*)HMU_fn_p_vMalloc(lNbEvents, 1);
        hNewSubAnimInUse->ucNextEvent = 0;
        for (i = 0; i < lNbEvents; i++, p_stEvent++)
            hNewSubAnimInUse->d_ucEventActivation[i] = p_stEvent->p_stfEventInTBL->ucFirstCall;
    }
    else
    {
        hNewSubAnimInUse->d_ucEventActivation = NULL;
        hNewSubAnimInUse->ucNextEvent = 0;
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

void fn_vDesInitAllSubEvents(HIE_tdstSuperObject_* _hCharacter, tdstSubAnimInUse_* hNewSubAnimInUse)
{
    tdstEvent_* p_stEvent;
    unsigned char ucNumberOfEvents;
    unsigned char i;

    if (hNewSubAnimInUse->d_ucEventActivation)
    {
        ucNumberOfEvents = hNewSubAnimInUse->p_stTheSubAnim->p_stSubAnim->ucNumberOfEvents;
        p_stEvent = fn_p_GetEventsAddress(hNewSubAnimInUse->p_stTheSubAnim->p_stSubAnim, 0, 0);
        for (i = 0; i < ucNumberOfEvents; i++, p_stEvent++)
        {
            if (p_stEvent->p_stfEventInTBL->ucFirstCall == 0xFF)
                fn_vPlayEvent(p_stEvent, 2, _hCharacter);
        }
        HMU_fn_vFree((void**)&hNewSubAnimInUse->d_ucEventActivation, 1);
        hNewSubAnimInUse->d_ucEventActivation = 0;
        hNewSubAnimInUse->ucNextEvent = 0;
    }
}

void fn_vPlaySubEventsSinceLastOneNoLoop(HIE_tdstSuperObject_* _hCharacter, tdstSubAnimInUse_* hNewSubAnimInUse)
{
    tdstEvent_* p_stEvent;
    unsigned char ucNumberOfEvents;

    p_stEvent = fn_p_GetEventsAddress(hNewSubAnimInUse->p_stTheSubAnim->p_stSubAnim, 0, 0);
    if (p_stEvent != NULL)
    {
        ucNumberOfEvents = hNewSubAnimInUse->p_stTheSubAnim->p_stSubAnim->ucNumberOfEvents;
        while ((unsigned char)hNewSubAnimInUse->ucNextEvent != ucNumberOfEvents
            && (float)(unsigned int)p_stEvent[hNewSubAnimInUse->ucNextEvent].uwFrameNumber
                <= hNewSubAnimInUse->xFrameNumber)
        {
            if (hNewSubAnimInUse->d_ucEventActivation[hNewSubAnimInUse->ucNextEvent] == 0)
            {
                fn_vPlayEvent(&p_stEvent[hNewSubAnimInUse->ucNextEvent], 0, _hCharacter);
                hNewSubAnimInUse->d_ucEventActivation[hNewSubAnimInUse->ucNextEvent] = p_stEvent[hNewSubAnimInUse->ucNextEvent].p_stfEventInTBL->ucPeriod;
            }
            else if (hNewSubAnimInUse->d_ucEventActivation[hNewSubAnimInUse->ucNextEvent] != 0xFF)
            {
                hNewSubAnimInUse->d_ucEventActivation[hNewSubAnimInUse->ucNextEvent] = hNewSubAnimInUse->d_ucEventActivation[hNewSubAnimInUse->ucNextEvent]
                    - 1;
            }
            hNewSubAnimInUse->ucNextEvent = (signed char)(hNewSubAnimInUse->ucNextEvent + 1);
        }
    }
}

void fn_vPlayLastSubEventsBeforeRestart(HIE_tdstSuperObject_* _hCharacter, tdstSubAnimInUse_* hNewSubAnimInUse)
{
    tdstEvent_* p_stEvent;
    unsigned char ucNumberOfEvents;
    unsigned char i;

    p_stEvent = fn_p_GetEventsAddress(hNewSubAnimInUse->p_stTheSubAnim->p_stSubAnim, 0, 0);
    if (p_stEvent != NULL)
    {
        ucNumberOfEvents = hNewSubAnimInUse->p_stTheSubAnim->p_stSubAnim->ucNumberOfEvents;
        for (i = hNewSubAnimInUse->ucNextEvent; i < ucNumberOfEvents; i++)
        {
            if (hNewSubAnimInUse->d_ucEventActivation[i] == 0)
            {
                fn_vPlayEvent(&p_stEvent[i], 0, _hCharacter);
                hNewSubAnimInUse->d_ucEventActivation[i] = p_stEvent[i].p_stfEventInTBL->ucPeriod;
            }
            else if (hNewSubAnimInUse->d_ucEventActivation[i] != 0xFF)
            {
                hNewSubAnimInUse->d_ucEventActivation[i] = hNewSubAnimInUse->d_ucEventActivation[i] - 1;
            }
        }
        hNewSubAnimInUse->ucNextEvent = 0;
    }
}

unsigned char PLA_bCheckDistForMorph(HIE_tdstSuperObject_* p_stActorSO)
{
    unsigned char i;
    float xResult;
    tdst3dData_* h_Current3dData;
    float xX, xY, xZ;
    float xSqrNorm, xNorm;
    UV3 stCamPos;
    UV3 stDiff;
    HIE_tdstSuperObject_* hCam;

    xResult = 3.402822e38f;
    h_Current3dData = p_stActorSO->hLinkedObject.p_stCharacter->h_3dData;
    for (i = 0; i < g_stEngineStructure.ucNumberOfPlayersInMultiMode; i++)
    {
        float *pY;
        float *pZ;
        hCam = CAM_fn_hGetActiveCamera(i);
        {
            int *pPos = (int *)&p_stActorSO->hGlobalMatrix->stTransformMatrix.stCol_3;
            MTH3D_M_vCopyVectorIdx(stDiff.i, pPos);
        }
        {
            int *pPos = (int *)&hCam->hGlobalMatrix->stTransformMatrix.stCol_3;
            MTH3D_M_vCopyVectorIdx(stCamPos.i, pPos);
        }
        pY = &stDiff.v.xY;
        pZ = &stDiff.v.xZ;
        stDiff.v.xX -= stCamPos.v.xX;
        *pY -= stCamPos.v.xY;
        *pZ -= stCamPos.v.xZ;
        xZ = *pZ;
        xY = *pY;
        xX = stDiff.v.xX;
        MTH_SQR3_TO(xSqrNorm, xX, xY, xZ) MTH_SQRT_TO(xNorm, xSqrNorm)
        if (xNorm < xResult)
            xResult = xNorm;
    }
    return (xResult < h_Current3dData->xDistNoMorphing);
}
