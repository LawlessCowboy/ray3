/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\CineDef.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>
#include "r3/AI.h"
#include "r3/CINE.h"
#include "r3/COL.h"
#include "r3/DNM.h"
#include "r3/FIL.h"
#include "r3/GMT.h"
#include "r3/HIE.h"
#include "r3/MOR.h"
#include "r3/SECT.h"
#include "r3/WP.h"

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct IPT_tdstEntryElement_ IPT_tdstEntryElement_;
typedef struct WP_tdstListOfArc_ WP_tdstListOfArc_;
typedef struct _SND_tdstBlockEvent _SND_tdstBlockEvent;
typedef struct tdstLipsSynchroTable_ tdstLipsSynchroTable_;
typedef struct tdstParticleGenerator_ tdstParticleGenerator_;
typedef struct tdstSuperObjectLinks_ tdstSuperObjectLinks_;
typedef union anon_0 anon_0;
typedef struct anon_1 anon_1;
typedef struct anon_2 anon_2;
typedef struct stMACDPID stMACDPID;
typedef struct DNM_stDynamicsComplexBlock DNM_stDynamicsComplexBlock;
typedef struct DNM_stDynamics DNM_stDynamics;
typedef struct tdstNodeInterpret_ tdstNodeInterpret_;
typedef struct tdstDynam_ tdstDynam_;

typedef enum anon_enum_0090daf7 {
    DNM_eMIC_Error = -1,
    DNM_eCamera = 0,
    DNM_eBase = 1,
} anon_enum_0090daf7;

union anon_0 {
    tduIdInterpret_ uId; /* +0x0 */
    tduGetSetParamForNode_ uParam; /* +0x0 */
};

struct anon_1 {
    float m_xAngle; /* +0x0 */
    MTH3D_tdstVector_ m_stAxis; /* +0x4 */
};

struct anon_2 {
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
    anon_1 m_stData6; /* +0x34 */
    anon_2 m_stData7; /* +0x44 */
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

struct tdstNodeInterpret_ {
    anon_0 uDummy; /* +0x0 */
    unsigned short uwNodeToSkip; /* +0x4 */
    unsigned char ucDepth; /* +0x6 */
    unsigned char eType; /* +0x7 */
};

struct tdstDynam_ {
    DNM_stDynamics* p_stDynamics; /* +0x0 */
    DNM_stParsingDatas* p_stParsingDatas; /* +0x4 */
    anon_enum_0090daf7 eUsedMechanics; /* +0x8 */
};

tdstEngineStructure_ g_stEngineStructure;
int HIE_gs_lCurrentFrame;
extern int g_lSoundObjectTypeAmbiance;
extern int g_lSoundObjectTypeVoice;
extern int g_lSoundObjectTypeMusic;
extern int g_lSoundObjectTypeAnim;

float fn_fUncompressNumber(short n);

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void fn_vDecompressTransform(MAT_tdstTransformation_* hTransform, tdstDemoCompressedTransform_* _p_stCompressedTransform);
CINE_tdstCine_* CINE_fn_hGetCineAtIndex(int iPos);
void fn_vStopEngineCinematics(CINE_tdstCine_* hCine);
void fn_vLaunchEngineCinematics(CINE_tdstCine_* hCine);
void CINE_SendRequestsBeginSounds(CINE_tdstCineActor_* hElement);
void CINE_SendRequestsEndSounds(CINE_tdstCineActor_* hElement);
void CINE_CheckEndCineActor(CINE_tdstCineActor_* hCineActor);
void CINE_fn_pResetCineList(void);
CINE_tdstCine_* CINE_fn_pFindCine(char* szName);

#pragma optimize_for_size off

#pragma optimize_for_size reset

void CINE_CheckEndCineActor(CINE_tdstCineActor_* hCineActor);
void* HMU_fn_p_vMalloc(unsigned int u32Size, unsigned char bTempMalloc);
extern unsigned int g_ulMode;
void HIE_fn_vUpdateGlobalMatrix(HIE_tdstSuperObject_* hSuperObject);
void MEC_vImposeRotationMatrix(DNM_stDynamics* p_stDynamic, MAT_tdstTransformation_* hRotationMatrix);
extern DNM_stDynamics* fn_p_stDynamGetDynamics(tdstDynam_* h_Dynam);
unsigned char fn_ucChangeComportIntell(tdstIntelligence_* p_stIntelligence, tdstComport_* p_stComport);
void CINE_SendRequestsEndSounds(CINE_tdstCineActor_* hElement);
HIE_tdstSuperObject_* fn_h_StandardGameGetSuperObject(tdstStandardGame_* h_StdGame);
void fn_vDesInitAllSubEvents(HIE_tdstSuperObject_* _hCharacter, tdstSubAnimInUse_* hNewSubAnimInUse);
void HMU_fn_vFree(void** p_vPointer, unsigned char bTempMalloc);
unsigned char PLA_fn_bSetNewState(HIE_tdstSuperObject_* p_stSuperObject, tdstState_* h_WantedState, unsigned char _bForce, unsigned char _bHandleSkippedEventsIfRelevant, unsigned char _bIgnoreTransitions, unsigned int ulNbFrameForIntermAnim, float xNLParameter, unsigned char bProportionnal);
void fn_vInternalChangeComportProcedure(tdstIntelligence_* p_stAimedPersoIntelligenceOrReflex, tdstComport_* p_stComport, unsigned char _bContinueExecution);

void HIE_fn_vUpdateGlobalMatrix(HIE_tdstSuperObject_* hSuperObject);
void HIE_fn_vComputeNewRelativeMatrix(HIE_tdstSuperObject_* hSuperObject);
void HIE_fn_vInvalidateHierarchy(HIE_tdstSuperObject_* hSuperObject);
void HIE_fn_vRefreshHierarchy(HIE_tdstSuperObject_* hSuperObject);
void fn_vInitAllSubEvents(HIE_tdstSuperObject_* _hCharacter, tdstSubAnimInUse_* hNewSubAnimInUse);
void fn_vSetAnimInState(tdstState_* hState, tdstAnim3d_* hAnim);
void fn_vSetNextStateInState(tdstState_* hState, tdstState_* hNextState);
void fn_vSetRepeatAnimationInState(tdstState_* hState, unsigned char ucRepeat);
void fn_vSetSpeedInState(tdstState_* hState, signed char scSpeed);

void SND_fn_vSetPan(int b_pan);
int SND_fn_s32SendRequestSound(int s32_ObjectId, int s32_ChannelId, int s32_TypeId, _SND_tduRefEvt u_RefEvt, int s32_Prio, void (*pfn_Proc)(int));
HIE_tdstSuperObject_* fn_h_StandardGameGetSuperObject(tdstStandardGame_* h_StdGame);

int strcasecmp(const char*, const char*);

CINE_tdstCine_* CINE_fn_pFindCine(char* szName)
{
    CINE_tdstCine_* hElement;

    if ((g_stEngineStructure.stCineManager == NULL) || (szName == NULL))
    {
        return NULL;
    }
    hElement = g_stEngineStructure.stCineManager->hCineList.hFirstElementDyn;
    while (hElement != NULL)
    {
        if (strcasecmp(szName, hElement->szName) == 0)
        {
            return hElement;
        }
        hElement = hElement->hNextBrotherDyn;
    }
    return NULL;
}

void CINE_fn_pResetCineList(void)
{
    g_stEngineStructure.stCineManager = NULL;
}

static inline HIE_tdstSuperObject_* CINE_GetChannelSupObject(tdst3dData_* h3d, unsigned short usChannel)
{
    if (h3d->hArrayOfChannels != NULL)
    {
        return h3d->hArrayOfChannels[usChannel].hSupObject;
    }
    return NULL;
}

void CINE_CheckEndCineActor(CINE_tdstCineActor_* hCineActor)
{
    HIE_tdstSuperObject_* hSuperObj;
    tdstStandardGame_* param0;
    tdstSubAnimInUse_* hSubAnimInUse;
    tdst3dData_* h_Current3dData;
    tdstSubAnimInUse_* hNextSubAnimInUse;
    unsigned char bEnd;
    HIE_tdstSuperObject_* hCharacter;
    tdstDynam_* hDynam;
    unsigned char bSubAnimRun;
    bEnd = 0;

    hCharacter = fn_h_StandardGameGetSuperObject(hCineActor->p_stActor->h_StandardGame);
    h_Current3dData = ((tdstEngineObject_*)hCharacter->hLinkedObject.p_stCharacter)->h_3dData;
    if (h_Current3dData->h_CurrentCineActor != NULL)
    {
        if (h_Current3dData->h_CurrentCineActor->bPlayingAnim != 0)
        {
            if (hCineActor->bIsASubAnim != 0)
            {
                hSubAnimInUse = h_Current3dData->hForSubAnimInUseArray.hFirstElementDyn;
                bSubAnimRun = 0;
                if (hSubAnimInUse != NULL)
                {
                    hNextSubAnimInUse = hSubAnimInUse->hNextBrotherDyn;
                }
                else
                {
                    hNextSubAnimInUse = NULL;
                }
                while (hSubAnimInUse != NULL)
                {
                    if (hSubAnimInUse == h_Current3dData->h_CurrentCineActor->hSubAnimInUse)
                    {
                        bSubAnimRun = 1;
                    }
                    hSubAnimInUse = hNextSubAnimInUse;
                    hNextSubAnimInUse = (hSubAnimInUse != NULL) ? hSubAnimInUse->hNextBrotherDyn : NULL;
                }
                if (!bSubAnimRun)
                {
                    h_Current3dData->h_CurrentCineActor->bPlayingAnim = 0;
                    bEnd = 1;
                }
            }
            else
            {
                if ((h_Current3dData->ucFlagEndOfAnim != 0) && (h_Current3dData->ucRepeatAnimation == 0))
                {
                    param0 = ((tdstEngineObject_*)hCharacter->hLinkedObject.p_stCharacter)->h_StandardGame;
                    h_Current3dData->h_CurrentCineActor->bPlayingAnim = 0;
                    bEnd = 1;
                    if (g_stEngineStructure.stCineManager->gp_stSPOHandleCamera == hCharacter)
                    {
                        g_stEngineStructure.stCineManager->gp_stSPOHandleCamera = NULL;
                    }
                    if ((h_Current3dData->h_CurrentCineActor->bPreviousIAState == 0) && (h_Current3dData->h_CurrentCineActor->bSkipIA != 0))
                    {
                        param0->ulCustomBits &= 0xFFFEFFFF;
                    }
                    if ((h_Current3dData->h_CurrentCineActor->bPreviousMecaState == 0) && (h_Current3dData->h_CurrentCineActor->bSkipMeca != 0))
                    {
                        param0->ulCustomBits &= 0xFFFF7FFF;
                    }
                    param0->ulAICustomBits &= 0xFFBFFFFF;
                    if (h_Current3dData->h_CurrentCineActor->bMoveActorAtTheEnd != 0)
                    {
                        hSuperObj = CINE_GetChannelSupObject(h_Current3dData, h_Current3dData->h_CurrentCineActor->usChannel);
                        if (hSuperObj != NULL)
                        {
                            hDynam = ((tdstEngineObject_*)hCharacter->hLinkedObject.p_stCharacter)->h_Dynam;
                            HIE_fn_vUpdateGlobalMatrix(hCharacter);
                            HIE_fn_vUpdateGlobalMatrix(hSuperObj);
                            *hCharacter->hGlobalMatrix = *hSuperObj->hGlobalMatrix;
                            HIE_fn_vComputeNewRelativeMatrix(hCharacter);
                            if (hDynam != NULL)
                            {
                                MEC_vImposeRotationMatrix(fn_p_stDynamGetDynamics(hDynam), hCharacter->hGlobalMatrix);
                            }
                        }
                    }
                    PLA_fn_bSetNewState(hCharacter, h_Current3dData->h_CurrentCineActor->p_stStateAfterCine, 1, 0, 0, 0, 0.0f, 0);
                    if ((h_Current3dData->h_CurrentCineActor->bChangeComportEnd != 0) && (h_Current3dData->h_CurrentCineActor->p_stIntelEnd != NULL))
                    {
                        if (((tdstEngineObject_*)hCharacter->hLinkedObject.p_stCharacter)->h_Brain->p_stMind->p_stIntelligence->p_stCurrentComport != h_Current3dData->h_CurrentCineActor->p_stIntelEnd)
                        {
                            fn_ucChangeComportIntell(((tdstEngineObject_*)hCharacter->hLinkedObject.p_stCharacter)->h_Brain->p_stMind->p_stIntelligence, h_Current3dData->h_CurrentCineActor->p_stIntelEnd);
                        }
                    }
                    if ((h_Current3dData->h_CurrentCineActor->bChangeReflexEnd != 0) && (h_Current3dData->h_CurrentCineActor->p_stReflexBegin != NULL))
                    {
                        if (((tdstEngineObject_*)hCharacter->hLinkedObject.p_stCharacter)->h_Brain->p_stMind->p_stReflex->p_stCurrentComport != h_Current3dData->h_CurrentCineActor->p_stReflexEnd)
                        {
                            fn_ucChangeComportIntell(((tdstEngineObject_*)hCharacter->hLinkedObject.p_stCharacter)->h_Brain->p_stMind->p_stReflex, h_Current3dData->h_CurrentCineActor->p_stReflexEnd);
                        }
                    }
                }
            }
            if (bEnd)
            {
                CINE_SendRequestsEndSounds(h_Current3dData->h_CurrentCineActor);
                h_Current3dData->h_CurrentCineActor->p_stStateDuringCine->p_stAnim = NULL;
            }
        }
    }
}

void CINE_SendRequestsEndSounds(CINE_tdstCineActor_* hElement)
{
    HIE_tdstSuperObject_* p_stSuperObjCine;
    _SND_tduRefEvt uRefEvt;

    p_stSuperObjCine = fn_h_StandardGameGetSuperObject(hElement->p_stActor->h_StandardGame);

    /* Reset the sound pan before sending the end requests. */
    SND_fn_vSetPan(1);

    if (hElement->bUseSoundRequestEnd)
    {
        if (hElement->pSoundRequestEnd != NULL)
        {
            uRefEvt.pstPtr = hElement->pSoundRequestEnd;
            /* Send the end sound request. */
            SND_fn_s32SendRequestSound((int)p_stSuperObjCine, -1, g_lSoundObjectTypeAnim, uRefEvt, 0, 0);
        }
    }

    if (hElement->bUseMusicRequestEnd)
    {
        if (hElement->pMusicRequestEnd != NULL)
        {
            uRefEvt.pstPtr = hElement->pMusicRequestEnd;
            /* Send the end music request. */
            SND_fn_s32SendRequestSound(-1, -1, g_lSoundObjectTypeMusic, uRefEvt, 0, 0);
        }
    }

    if (hElement->bUseVoiceRequestEnd)
    {
        if (hElement->pVoiceRequestEnd != NULL)
        {
            uRefEvt.pstPtr = hElement->pVoiceRequestEnd;
            /* Send the end voice request. */
            SND_fn_s32SendRequestSound((int)p_stSuperObjCine, -1, g_lSoundObjectTypeVoice, uRefEvt, 0, 0);
        }
    }

    if (hElement->bUseAmbianceRequestEnd)
    {
        if (hElement->pAmbianceRequestEnd != NULL)
        {
            uRefEvt.pstPtr = hElement->pAmbianceRequestEnd;
            /* Send the end ambiance request. */
            SND_fn_s32SendRequestSound(-1, -1, g_lSoundObjectTypeAmbiance, uRefEvt, 0, 0);
        }
    }
}

void CINE_SendRequestsBeginSounds(CINE_tdstCineActor_* hElement)
{
    HIE_tdstSuperObject_* p_stSuperObjCine;
    _SND_tduRefEvt uRefEvt;

    /* Reset the sound pan before sending the begin requests. */
    SND_fn_vSetPan(0);

    /* The super object of the actor drives the sound requests. */
    p_stSuperObjCine = fn_h_StandardGameGetSuperObject(hElement->p_stActor->h_StandardGame);

    if (hElement->bUseSoundRequestBegin)
    {
        if (hElement->pSoundRequestBegin != NULL)
        {
            uRefEvt.pstPtr = hElement->pSoundRequestBegin;
            /* Send the begin sound request. */
            SND_fn_s32SendRequestSound((int)p_stSuperObjCine, -1, g_lSoundObjectTypeAnim, uRefEvt, 0, 0);
        }
    }

    if (hElement->bUseMusicRequestBegin)
    {
        if (hElement->pMusicRequestBegin != NULL)
        {
            uRefEvt.pstPtr = hElement->pMusicRequestBegin;
            /* Send the begin music request. */
            SND_fn_s32SendRequestSound(-1, -1, g_lSoundObjectTypeMusic, uRefEvt, 0, 0);
        }
    }

    if (hElement->bUseVoiceRequestBegin)
    {
        if (hElement->pVoiceRequestBegin != NULL)
        {
            uRefEvt.pstPtr = hElement->pVoiceRequestBegin;
            /* Send the begin voice request. */
            SND_fn_s32SendRequestSound((int)p_stSuperObjCine, -1, g_lSoundObjectTypeVoice, uRefEvt, 0, 0);
        }
    }

    if (hElement->bUseAmbianceRequestBegin)
    {
        if (hElement->pAmbianceRequestBegin != NULL)
        {
            uRefEvt.pstPtr = hElement->pAmbianceRequestBegin;
            /* Send the begin ambiance request. */
            SND_fn_s32SendRequestSound(-1, -1, g_lSoundObjectTypeAmbiance, uRefEvt, 0, 0);
        }
    }
}

static inline unsigned char CINE_bCheckEndAllActors(CINE_tdstCine_* hCine)
{
    CINE_tdstCineActor_* hActor;

    for (hActor = hCine->hActorList.hFirstElementDyn; hActor != NULL; hActor = hActor->hNextBrotherDyn)
    {
        CINE_CheckEndCineActor(hActor);
        if (hActor->bPlayingAnim)
        {
            return 1;
        }
    }
    return 0;
}

static inline void HIE_fn_vValidateGlobalMatrix(HIE_tdstSuperObject_* _hSprObj)
{
    _hSprObj->lLastComputeFrame = HIE_gs_lCurrentFrame;
}

#define LST2_M_DynamicInitElement(hElement) \
{ \
    (hElement)->hNextBrotherDyn = NULL; \
    (hElement)->hPrevBrotherDyn = NULL; \
    (hElement)->hFatherDyn = NULL; \
}

#define LST2_M_DynamicIsolate(hElement) \
{ \
    if ((hElement)->hNextBrotherDyn != NULL) \
        (hElement)->hNextBrotherDyn->hPrevBrotherDyn = (hElement)->hPrevBrotherDyn; \
    if ((hElement)->hPrevBrotherDyn != NULL) \
        (hElement)->hPrevBrotherDyn->hNextBrotherDyn = (hElement)->hNextBrotherDyn; \
    if ((hElement)->hFatherDyn != NULL) \
    { \
        (hElement)->hFatherDyn->lNumberOfElementsDyn--; \
        if ((hElement)->hFatherDyn->hFirstElementDyn == (hElement)) \
            (hElement)->hFatherDyn->hFirstElementDyn = (hElement)->hNextBrotherDyn; \
        if ((hElement)->hFatherDyn->hLastElementDyn == (hElement)) \
            (hElement)->hFatherDyn->hLastElementDyn = (hElement)->hPrevBrotherDyn; \
    } \
    LST2_M_DynamicInitElement(hElement); \
}

#define LST2_M_DynamicAddTail(hAnchor, hElement) \
{ \
    LST2_M_DynamicIsolate(hElement); \
    (hElement)->hNextBrotherDyn = NULL; \
    (hElement)->hPrevBrotherDyn = (hAnchor)->hLastElementDyn; \
    (hElement)->hFatherDyn = (hAnchor); \
    if ((hAnchor)->hFirstElementDyn == NULL) \
        (hAnchor)->hFirstElementDyn = (hElement); \
    else \
        (hAnchor)->hLastElementDyn->hNextBrotherDyn = (hElement); \
    (hAnchor)->hLastElementDyn = (hElement); \
    (hAnchor)->lNumberOfElementsDyn++; \
}

#pragma push
#pragma opt_lifetimes off
void fn_vLaunchEngineCinematics(CINE_tdstCine_* hCine)
{
    CINE_tdstCineActor_* hElement;
    HIE_tdstSuperObject_* p_stSuperObjCine;
    tdstStandardGame_* hStdGame;
    tdst3dData_* h_Current3dData;
    unsigned int ulCurrentBits;
    tdstDynam_* hDynam;
    HIE_tdstSuperObject_* hChild;

    if (CINE_bCheckEndAllActors(hCine))
    {
        return;
    }

    hCine->lGenerateEvent = 0;

    hElement = hCine->hActorList.hFirstElementDyn;
    while (hElement != NULL)
    {
        p_stSuperObjCine = fn_h_StandardGameGetSuperObject(hElement->p_stActor->h_StandardGame);
        h_Current3dData = ((tdstEngineObject_*)p_stSuperObjCine->hLinkedObject.p_stCharacter)->h_3dData;
        h_Current3dData->h_CurrentCineActor = hElement;
        hStdGame = ((tdstEngineObject_*)p_stSuperObjCine->hLinkedObject.p_stCharacter)->h_StandardGame;
        h_Current3dData->ulStartTime = g_stEngineStructure.stEngineTimer.ulCurrentTimerCount;
        h_Current3dData->lLastComputeFrame = -1;

        if (hElement->bMoveActorAtTheBegin && (hElement->hSPORef != NULL))
        {
            hDynam = ((tdstEngineObject_*)p_stSuperObjCine->hLinkedObject.p_stCharacter)->h_Dynam;
            HIE_fn_vUpdateGlobalMatrix(p_stSuperObjCine);
            *p_stSuperObjCine->hGlobalMatrix = *hElement->hSPORef->hGlobalMatrix;
            HIE_fn_vComputeNewRelativeMatrix(p_stSuperObjCine);
            hChild = p_stSuperObjCine->hFirstElementDyn;
            while (hChild != NULL)
            {
                HIE_fn_vInvalidateHierarchy(hChild);
                hChild = hChild->hNextBrotherDyn;
            }
            HIE_fn_vValidateGlobalMatrix(p_stSuperObjCine);
            HIE_fn_vRefreshHierarchy(p_stSuperObjCine);
            if (hDynam != NULL)
            {
                MEC_vImposeRotationMatrix(fn_p_stDynamGetDynamics(hDynam), p_stSuperObjCine->hGlobalMatrix);
            }
        }

        hElement->bPlayingAnim = ulCurrentBits = 1;

        if (hElement->bIsASubAnim)
        {
            hElement->hSubAnimInUse = (tdstSubAnimInUse_*)HMU_fn_p_vMalloc(0x28, 1);
            hElement->hSubAnimInUse->p_stTheSubAnim = &hElement->stSubAnim;
            hElement->hSubAnimInUse->ulCustombit = 0;
            hElement->hSubAnimInUse->xFrameNumber = 0;
            hElement->hSubAnimInUse->bStop = 1;
            hElement->hSubAnimInUse->ulLoop = hElement->ucRepeatAnimation + 1;
            hElement->hSubAnimInUse->ulStartFrame = g_stEngineStructure.stEngineTimer.ulCurrentTimerCount;
            fn_vInitAllSubEvents(p_stSuperObjCine, hElement->hSubAnimInUse);
            LST2_M_DynamicInitElement(hElement->hSubAnimInUse);
            LST2_M_DynamicAddTail(&h_Current3dData->hForSubAnimInUseArray, hElement->hSubAnimInUse);
        }
        else
        {
            fn_vSetAnimInState(hElement->p_stStateDuringCine, hElement->stSubAnim.p_stSubAnim);
            if (hElement->p_stStateAfterCine != hElement->p_stStateDuringCine)
            {
                fn_vSetNextStateInState(hElement->p_stStateDuringCine, hElement->p_stStateAfterCine);
            }
            else
            {
                fn_vSetNextStateInState(hElement->p_stStateDuringCine, NULL);
            }
            fn_vSetRepeatAnimationInState(hElement->p_stStateDuringCine, hElement->ucRepeatAnimation);
            fn_vSetSpeedInState(hElement->p_stStateDuringCine, hElement->scSpeedAnim);
            PLA_fn_bSetNewState(p_stSuperObjCine, hElement->p_stStateDuringCine, 1, 0, 0, 0, 0.0f, 0);
            if (hElement->bChangeComportBegin)
            {
                if (hElement->p_stIntelBegin != NULL)
                {
                    AI_tdstMind_* p_stMind = ((tdstEngineObject_*)p_stSuperObjCine->hLinkedObject.p_stCharacter)->h_Brain->p_stMind;
                    fn_vInternalChangeComportProcedure(p_stMind->p_stIntelligence, hElement->p_stIntelBegin, !p_stMind->bDoingIntel);
                }
            }
            if (hElement->bChangeReflexBegin)
            {
                if (hElement->p_stReflexBegin != NULL)
                {
                    AI_tdstMind_* p_stMind = ((tdstEngineObject_*)p_stSuperObjCine->hLinkedObject.p_stCharacter)->h_Brain->p_stMind;
                    fn_vInternalChangeComportProcedure(p_stMind->p_stReflex, hElement->p_stReflexBegin, p_stMind->bDoingIntel);
                }
            }
        }

        ulCurrentBits = hStdGame->ulCustomBits;
        hElement->bPreviousIAState = ulCurrentBits & 0x10000;
        hElement->bPreviousMecaState = ulCurrentBits & 0x8000;
        if (hElement->bSkipIA)
        {
            ulCurrentBits |= 0x10000;
            hStdGame->ulCustomBits = ulCurrentBits;
        }
        if (hElement->bSkipMeca)
        {
            hStdGame->ulCustomBits = ulCurrentBits | 0x8000;
        }
        CINE_SendRequestsBeginSounds(hElement);
        hStdGame->ulAICustomBits |= 0x400000;
        hElement = hElement->hNextBrotherDyn;
    }
    hCine->bPlaying = 1;
}
#pragma pop

void fn_vStopEngineCinematics(CINE_tdstCine_* hCine)
{
    CINE_tdstCineActor_* hElement;
    HIE_tdstSuperObject_* p_stSuperObjCine;
    tdst3dData_* h_Current3dData;
    tdstStandardGame_* hStdGame;
    AI_tdstMind_* p_stMind;
    tdstSubAnimInUse_* hNextSubAnimInUse;
    tdstSubAnimInUse_* hSubAnimInUse;
    int bTest;

    if (CINE_bCheckEndAllActors(hCine))
    {
        hElement = hCine->hActorList.hFirstElementDyn;
        while (hElement != NULL)
        {
            if (hElement->bPlayingAnim)
            {
                p_stSuperObjCine = fn_h_StandardGameGetSuperObject(hElement->p_stActor->h_StandardGame);
                h_Current3dData = ((tdstEngineObject_*)p_stSuperObjCine->hLinkedObject.p_stCharacter)->h_3dData;
                hStdGame = ((tdstEngineObject_*)p_stSuperObjCine->hLinkedObject.p_stCharacter)->h_StandardGame;
                if (hElement->bIsASubAnim)
                {
                    hSubAnimInUse = h_Current3dData->hForSubAnimInUseArray.hFirstElementDyn;
                    hNextSubAnimInUse = (hSubAnimInUse != NULL) ? hSubAnimInUse->hNextBrotherDyn : NULL;
                    while (hSubAnimInUse != NULL)
                    {
                        if (hSubAnimInUse == hElement->hSubAnimInUse)
                        {
                            if (hElement->hSubAnimInUse->hNextBrotherDyn != NULL)
                            {
                                hElement->hSubAnimInUse->hNextBrotherDyn->hPrevBrotherDyn = hElement->hSubAnimInUse->hPrevBrotherDyn;
                            }
                            if (hElement->hSubAnimInUse->hPrevBrotherDyn != NULL)
                            {
                                hElement->hSubAnimInUse->hPrevBrotherDyn->hNextBrotherDyn = hElement->hSubAnimInUse->hNextBrotherDyn;
                            }
                            if (hElement->hSubAnimInUse->hFatherDyn != NULL)
                            {
                                hElement->hSubAnimInUse->hFatherDyn->lNumberOfElementsDyn--;
                                if (hElement->hSubAnimInUse->hFatherDyn->hFirstElementDyn == hElement->hSubAnimInUse)
                                {
                                    hElement->hSubAnimInUse->hFatherDyn->hFirstElementDyn = hElement->hSubAnimInUse->hNextBrotherDyn;
                                }
                                if (hElement->hSubAnimInUse->hFatherDyn->hLastElementDyn == hElement->hSubAnimInUse)
                                {
                                    hElement->hSubAnimInUse->hFatherDyn->hLastElementDyn = hElement->hSubAnimInUse->hPrevBrotherDyn;
                                }
                            }
                            hElement->hSubAnimInUse->hNextBrotherDyn = NULL;
                            hElement->hSubAnimInUse->hPrevBrotherDyn = NULL;
                            hElement->hSubAnimInUse->hFatherDyn = NULL;
                            fn_vDesInitAllSubEvents(p_stSuperObjCine, hElement->hSubAnimInUse);
                            HMU_fn_vFree((void**)&hElement->hSubAnimInUse, 1);
                        }
                        hSubAnimInUse = hNextSubAnimInUse;
                        hNextSubAnimInUse = (hSubAnimInUse != NULL) ? hSubAnimInUse->hNextBrotherDyn : NULL;
                    }
                }
                else
                {
                    PLA_fn_bSetNewState(p_stSuperObjCine, hElement->p_stStateAfterCine, 1, 0, 0, 0, 0.0f, 0);
                    if ((h_Current3dData->h_CurrentCineActor->bPreviousIAState == 0) && (h_Current3dData->h_CurrentCineActor->bSkipIA != 0))
                    {
                        hStdGame->ulCustomBits &= 0xFFFEFFFF;
                    }
                    if ((h_Current3dData->h_CurrentCineActor->bPreviousMecaState == 0) && (h_Current3dData->h_CurrentCineActor->bSkipMeca != 0))
                    {
                        hStdGame->ulCustomBits &= 0xFFFF7FFF;
                    }
                    if (hElement->bChangeComportEnd)
                    {
                        if (hElement->p_stIntelEnd != NULL)
                        {
                            p_stMind = ((tdstEngineObject_*)p_stSuperObjCine->hLinkedObject.p_stCharacter)->h_Brain->p_stMind;
                            bTest = 1;
                            if (!p_stMind->bDoingIntel)
                            {
                                bTest = 0;
                            }
                            fn_vInternalChangeComportProcedure(p_stMind->p_stIntelligence, hElement->p_stIntelEnd, bTest);
                        }
                    }
                    if (hElement->bChangeReflexEnd)
                    {
                        if (hElement->p_stReflexBegin != NULL)
                        {
                            p_stMind = ((tdstEngineObject_*)p_stSuperObjCine->hLinkedObject.p_stCharacter)->h_Brain->p_stMind;
                            bTest = 1;
                            if (!p_stMind->bDoingIntel)
                            {
                                bTest = 0;
                            }
                            fn_vInternalChangeComportProcedure(p_stMind->p_stReflex, hElement->p_stReflexEnd, bTest);
                        }
                    }
                }
                CINE_SendRequestsEndSounds(hElement);
                hStdGame->ulAICustomBits &= 0xFF7FFFFF;
                hElement->p_stStateDuringCine->p_stAnim = NULL;
            }
            hElement = hElement->hNextBrotherDyn;
        }
    }
}

#pragma optimize_for_size off
CINE_tdstCine_* CINE_fn_hGetCineAtIndex(int iPos)
{
    int iIndex;
    CINE_tdstCine_* hCine;
    hCine = g_stEngineStructure.stCineManager->hCineList.hFirstElementDyn;
    iIndex = 0;
    if (0 < iPos) {
        do {
            hCine = hCine->hNextBrotherDyn;
            iIndex++;
        } while (iIndex < iPos);
    }
    return hCine;
}
#pragma optimize_for_size reset

void fn_vDecompressTransform(MAT_tdstTransformation_* hTransform, tdstDemoCompressedTransform_* _p_stCompressedTransform)
{
    short* p;
    MTH4D_tdstMatrix_* _p_stMatrix;
    MTH4D_tdstVector_* p_stVector;

    hTransform->eType = _p_stCompressedTransform->uwType;

    _p_stMatrix = &hTransform->stTransformMatrix;
    p_stVector = &_p_stMatrix->stCol_0;
    {
        float fX, fY, fZ, fW;
        p = _p_stCompressedTransform->a_sCoef; fW = fn_fUncompressNumber(p[3]); fZ = fn_fUncompressNumber(p[2]); fY = fn_fUncompressNumber(p[1]); fX = fn_fUncompressNumber(p[0]); p_stVector->xX = fX; p_stVector->xY = fY; p_stVector->xZ = fZ; p_stVector->xW = fW;
    }

    p_stVector = &_p_stMatrix->stCol_1;
    {
        float fX, fY, fZ, fW;
        fW = fn_fUncompressNumber(p[7]); fZ = fn_fUncompressNumber(p[6]); fY = fn_fUncompressNumber(p[5]); fX = fn_fUncompressNumber(p[4]); p_stVector->xX = fX; p_stVector->xY = fY; p_stVector->xZ = fZ; p_stVector->xW = fW;
    }

    p_stVector = &_p_stMatrix->stCol_2;
    {
        float fX, fY, fZ, fW;
        fW = fn_fUncompressNumber(p[11]); fZ = fn_fUncompressNumber(p[10]); fY = fn_fUncompressNumber(p[9]); fX = fn_fUncompressNumber(p[8]); p_stVector->xX = fX; p_stVector->xY = fY; p_stVector->xZ = fZ; p_stVector->xW = fW;
    }

    p_stVector = &_p_stMatrix->stCol_3;
    {
        float fX, fY, fZ, fW;
        fW = fn_fUncompressNumber(p[15]); fZ = fn_fUncompressNumber(p[14]); fY = fn_fUncompressNumber(p[13]); fX = fn_fUncompressNumber(p[12]); p_stVector->xX = fX; p_stVector->xY = fY; p_stVector->xZ = fZ; p_stVector->xW = fW;
    }

    p_stVector = &hTransform->stScaleVector;
    {
        float fX, fY, fZ, fW;
        fW = fn_fUncompressNumber(p[19]); fZ = fn_fUncompressNumber(p[18]); fY = fn_fUncompressNumber(p[17]); fX = fn_fUncompressNumber(p[16]); p_stVector->xX = fX; p_stVector->xY = fY; p_stVector->xZ = fZ; p_stVector->xW = fW;
    }
}
