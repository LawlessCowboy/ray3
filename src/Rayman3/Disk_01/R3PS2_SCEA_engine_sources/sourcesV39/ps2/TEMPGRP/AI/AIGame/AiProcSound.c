/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\AiProcSound.c */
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

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct IPT_tdstEntryElement_ IPT_tdstEntryElement_;
typedef struct WP_tdstListOfArc_ WP_tdstListOfArc_;
typedef struct _SND_tdstBlockEvent _SND_tdstBlockEvent;
typedef struct tdstDynam_ tdstDynam_;
typedef struct tdstLipsSynchroTable_ tdstLipsSynchroTable_;
typedef struct tdstParticleGenerator_ tdstParticleGenerator_;
typedef struct tdstSuperObjectLinks_ tdstSuperObjectLinks_;
typedef union anon_1 anon_1;
typedef struct tdstNodeInterpret_ tdstNodeInterpret_;
typedef struct anon_0 anon_0;
typedef struct tdstGetSetParam_ tdstGetSetParam_;

union anon_1 {
    tduIdInterpret_ uId; /* +0x0 */
    tduGetSetParamForNode_ uParam; /* +0x0 */
};

struct tdstNodeInterpret_ {
    anon_1 uDummy; /* +0x0 */
    unsigned short uwNodeToSkip; /* +0x4 */
    unsigned char ucDepth; /* +0x6 */
    unsigned char eType; /* +0x7 */
};

struct anon_0 {
    tduGetSetParam_ uParam; /* +0x0 */
};

struct tdstGetSetParam_ {
    anon_0 uDummy; /* +0x0 */
    tdeVariableType_ eType; /* +0xc */
};

unsigned char g_bUseMarkersForNextRequest;
extern int g_lSoundObjectTypeMusic;
extern int g_lSoundVolumeLineMenu;

/* Defined by AIBase/Intell.c; keep the recovered return type visible here so
 * MWCC does not fall back to an implicit int for this cross-TU call. */
tdstNodeInterpret_* fn_p_stEvalTree(HIE_tdstSuperObject_* p_SuperObjPerso,
                                    tdstNodeInterpret_* p_stTree,
                                    tdstGetSetParam_* p_stValue);
extern int g_lSoundVolumeLineAmbiance;
extern int g_lSoundVolumeLineMusic;
extern int g_lSoundVolumeLineVoices;
extern int g_lSoundVolumeLineSound;
extern int g_lSoundObjectTypeMenu;
extern int g_lSoundObjectTypeAmbiance;
extern int g_lSoundObjectTypeVoice;
extern int g_lSoundObjectTypeAnim;

void SND_fn_p_stPS2SetReverbOn(int s32_Channels, int s32_On);
void fn_vOnAIErm_M_UpdateLastError(int FatalErrorNum, char* szMsg);

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
tdstNodeInterpret_* fn_p_stSoundProcedurePS2SetReverbOn(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stSoundProcedurePS2ChangeReverb(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stMusicMarkerSlotControlProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stLipsChannelControl(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stSaveCurrentSoundRequest(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stSetRollOffDistances(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stSetPrevMusicFadeOut(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stSetInStereoMode(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stSetDopplerEffect(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stSoundProcedureSetVolume(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stSoundProcedureChangeVolume(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stSoundProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stSoundProcedureResume(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stSoundProcedurePause(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stSoundProcedureStopRequest(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stSoundProcedureChangeVolumeId(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stSoundProcedureSendRequest(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);

char* strcpy(char* _dst, const char* _src);
int SND_fn_iGetNbMusicMarkerSlots(void);
stMusicMarkerSlot* SND_fn_p_stGetMusicMarkerSlots(void);

/* Not original source, needs cleaning up: the char* member address and the
 * dead iIndex assignment reproduce the retail's unfolded szBuffer offset
 * (index scaled first, then base + 0x20); see the unfolded element-offset
 * insight. */

unsigned char fn_ucGetProcedureUltraOperator(tdeProcedureId_ eProcedureId);
void fn_vGetUltraOperatorPerso(unsigned char bYouHaveRightToUseThisFunction, HIE_tdstSuperObject_* hCurrentSuperObjPerso, HIE_tdstSuperObject_** hNewSuperObjPerso);
void fn_vLooseControlOfLipChannel(tdstEngineObject_* _hActor, unsigned short _uwChannel);

_SND_tdstBlockEvent* SND_fn_pstGetLastEventForObjectTypeSound(int s32_TypeId);
void GAM_fn_vSaveBlockEventSlotMemory(_SND_tdstBlockEvent* pst_BlockEvent, int s32_Index);
_SND_tdstBlockEvent* GAM_p_stGetBlockEventSlotMemory(int s32_Index);
int SND_fn_s32SendRequestSemaphoreSound(int s32_SemaphoreId, int s32_ObjectId, int s32_ChannelId, int s32_TypeId, _SND_tduRefEvt u_RefEvt, int s32_Prio, void (*pfn_Proc)(int));

void SND_fn_vSetDefaultRollOff(_RollOffParam* pst_RollOff);
void fn_vMSSoundSetBackGroundDistance(tdstMSSound_* h_MSSound, int _xBackGroundDistance);
void fn_vMSSoundSetSaturationDistance(tdstMSSound_* h_MSSound, int _xSaturationDistance);

/* Debug info lists no parameters; callers pass a float in $f12. */
void SND_fn_vSetMusicFadeOut(float xFadeOut);

/* Debug info lists no parameters; callers pass a 16.16 fixed-point int. */
void SND_fn_vSetDopplerFactorSound(long lFactor);

void GAM_fn_vSetVolumeSound(int iVolume);
void GAM_fn_vSetVolumeVoice(int iVolume);
void GAM_fn_vSetVolumeMusic(int iVolume);
void GAM_fn_vSetVolumeAmbiance(int iVolume);
void GAM_fn_vSetVolumeMenu(int iVolume);

unsigned char fn_ucGetProcedureUltraOperator(tdeProcedureId_ eProcedureId);
void fn_vGetUltraOperatorPerso(unsigned char bYouHaveRightToUseThisFunction, HIE_tdstSuperObject_* hCurrentSuperObjPerso, HIE_tdstSuperObject_** hNewSuperObjPerso);
void SND_fn_vSetVolumeLineSound(int s32_LineId, int s32_VolValue);

int SND_fn_bRemoveSemaphoreSound(int s32_SemaphoreId);
void SND_fn_vSaveLastTheme(void);
int SND_fn_bGetLastTheme(_SND_tduRefEvt* p_RefEvt);
int SND_fn_s32SendRequestSound(int s32_ObjectId, int s32_ChannelId, int s32_TypeId, _SND_tduRefEvt u_RefEvt, int s32_Prio, void (*pfn_Proc)(int));
char* FON_fn_szGetTextPointerForHandle(int hString);
int SND_fn_bLoadBank(char* pch_NameWithoutExt);
int SND_fn_bUnloadBank(char* pIdStr);
int SND_fn_s32AddSemaphoreSound(int s32_SemaphoreId, int s32_SemaphoreSize);
void fn_vMicroSetActivationFlag(tdstEngineObject_* hEngObj, tdstMicro_* h_MS_Micro, unsigned char _bActive);
HIE_tdstSuperObject_* fn_h_StandardGameGetSuperObject(tdstStandardGame_* h_StdGame);
void fn_vMSSoundSetMechaCharacter(tdstMSSound_* h_MSSound, HIE_tdstSuperObject_* _hMechaCharacter);

void SND_fn_vResumeSound(void);
void SND_fn_vResumeAllObjectTypeSound(int s32_TypeId);
void SND_fn_vPauseSound(void);
void SND_fn_vPauseAllObjectTypeSound(int s32_TypeId);

void SND_fn_vKillAllObjectTypeSound(int s32_TypeId);

void SND_fn_vChangeVolumeSound(int s32_Handle, int s32_Volume, int s32_TypeId, int s32_ObjectId);

void fn_vTakeControlOfLipChannel(tdstEngineObject_* _hActor, unsigned short _uwChannel);

inline HIE_tdstSuperObject_* fn_hGetChannelSuperObject(tdst3dData_* h_3dData, unsigned short uwChannel)
{
    tdstAChannel_* a_hArrayOfChannels = h_3dData->hArrayOfChannels;
    return a_hArrayOfChannels ? a_hArrayOfChannels[uwChannel].hSupObject : NULL;
}

int SND_fn_s32SendRequestJingle(int s32_ObjectId, int s32_ChannelId, int s32_TypeId, _SND_tduRefEvt u_RefEvt, int s32_Prio, void (*pfn_Proc)(int), int s32_VolumeLine);

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\AiProcSound.c lines 35–177 */
tdstNodeInterpret_* fn_p_stSoundProcedureSendRequest(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdeProcedureId_ e_ProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;
    tdstGetSetParam_ st_Param;
    HIE_tdstSuperObject_* h_UltraAbleObject;
    int s32_SemaphoreId;
    int s32_ObjectId;
    int s32_ChannelId;
    int s32_TypeId;
    _SND_tduRefEvt u_RefEvt;
    tdstGetSetParam_ stParam1 = {0};
    int lModuleId;

    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator(e_ProcedureId), p_SuperObjPerso, &h_UltraAbleObject);

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &st_Param);
    s32_SemaphoreId = -3;
    s32_ObjectId = -1;
    s32_ChannelId = -1;
    u_RefEvt.pstPtr = st_Param.uDummy.uParam.pSoundEvent;
    g_bUseMarkersForNextRequest = 0;

    switch (e_ProcedureId)
    {
    case eProc_SND_SendSoundRequestSemaphore:
    case eProc_SND_SendVoiceRequestSemaphore:
    case eProc_SND_SendMusicRequestSemaphore:
    case eProc_SND_SendAmbianceRequestSemaphore:
    case eProc_SND_SendMenuSndRequestSemaphore:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &st_Param);
        s32_SemaphoreId = st_Param.uDummy.uParam.lValue;
        break;
    }

    switch (e_ProcedureId)
    {
    case eProc_SND_SendSoundRequestSemaphore:
    case eProc_SND_SendSoundRequest:
        s32_ObjectId = (int)h_UltraAbleObject;
        s32_TypeId = g_lSoundObjectTypeAnim;
        break;
    case eProc_SND_SendVoiceRequestSemaphore:
    case eProc_SND_SendVoiceRequest:
        s32_ObjectId = (int)h_UltraAbleObject;
        s32_TypeId = g_lSoundObjectTypeVoice;
        break;
    case eProc_SND_SendMusicRequestWithMarkers:
        g_bUseMarkersForNextRequest = 2;
    case eProc_SND_SendMusicRequestSemaphore:
    case eProc_SND_SendMusicRequest:
        s32_TypeId = g_lSoundObjectTypeMusic;
        break;
    case eProc_SND_SendAmbianceRequestSemaphore:
    case eProc_SND_SendAmbianceRequest:
    case eProc_SND_SendJingleRequest:
        s32_TypeId = g_lSoundObjectTypeAmbiance;
        break;
    case eProc_SND_SendMenuSndRequestSemaphore:
    case eProc_SND_SendMenuSndRequest:
        s32_TypeId = g_lSoundObjectTypeMenu;
        break;
    case eProc_SND_SendVoiceRequestWithLipsChannelSemaphore:
    case eProc_SND_SendVoiceRequestWithLipsChannel:
        s32_ObjectId = (int)h_UltraAbleObject;
        s32_TypeId = g_lSoundObjectTypeVoice;
        g_bUseMarkersForNextRequest = 1;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam1);
        lModuleId = stParam1.uDummy.uParam.lValue;
        fn_vTakeControlOfLipChannel(h_UltraAbleObject->hLinkedObject.p_stCharacter, (unsigned short)lModuleId);
        s32_ChannelId = (int)fn_hGetChannelSuperObject(h_UltraAbleObject->hLinkedObject.p_stCharacter->h_3dData, (unsigned short)lModuleId);
        if (s32_ChannelId == 0)
            s32_ChannelId = -1;
        SND_fn_vResetLastMarker();
        break;
    case eProc_SND_SendVoiceRequestWithLipsAuto:
    {
        tdstFamilyList_* h_Family;

        s32_ObjectId = (int)h_UltraAbleObject;
        h_Family = h_UltraAbleObject->hLinkedObject.p_stCharacter->h_3dData->h_Family;
        g_bUseMarkersForNextRequest = 1;
        s32_TypeId = g_lSoundObjectTypeVoice;
        if (h_Family->ulLipsChannel != (unsigned int)-1)
        {
            fn_vTakeControlOfLipChannel(h_UltraAbleObject->hLinkedObject.p_stCharacter, (unsigned short)h_Family->ulLipsChannel);
            s32_ChannelId = (int)fn_hGetChannelSuperObject(h_UltraAbleObject->hLinkedObject.p_stCharacter->h_3dData, (unsigned short)h_Family->ulLipsChannel);
            if (s32_ChannelId == 0)
                s32_ChannelId = -1;
        }
        SND_fn_vResetLastMarker();
        break;
    }
    default:
        s32_TypeId = -1;
        break;
    }

    if (e_ProcedureId == eProc_SND_SendJingleRequest)
        SND_fn_s32SendRequestJingle(s32_ObjectId, s32_ChannelId, s32_TypeId, u_RefEvt, 0, NULL, g_lSoundVolumeLineMusic);
    else
        SND_fn_s32SendRequestSemaphoreSound(s32_SemaphoreId, s32_ObjectId, s32_ChannelId, s32_TypeId, u_RefEvt, 0, NULL);
    g_bUseMarkersForNextRequest = 0;

    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\AiProcSound.c lines 181–223 */
tdstNodeInterpret_* fn_p_stSoundProcedureChangeVolumeId(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdeProcedureId_ e_ProcedureId;
    tdstGetSetParam_ st_Param;
    int s32_ObjectId;
    int s32_TypeId;
    int s32_Volume;
    int s32_Handle;
    HIE_tdstSuperObject_* h_UltraAbleObject;

    e_ProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;
    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator(e_ProcedureId), p_SuperObjPerso, &h_UltraAbleObject);
    s32_Handle = (int)h_UltraAbleObject;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &st_Param);
    s32_Volume = st_Param.uDummy.uParam.lValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &st_Param);
    s32_ObjectId = st_Param.uDummy.uParam.lValue;

    switch (e_ProcedureId)
    {
    case eProc_SND_ChangeVolumeIdAmbiance:
        s32_TypeId = g_lSoundObjectTypeAmbiance;
        s32_Handle = -1;
        break;
    case eProc_SND_ChangeVolumeIdVoice:
        s32_TypeId = g_lSoundObjectTypeVoice;
        break;
    case eProc_SND_ChangeVolumeIdMusic:
        s32_TypeId = g_lSoundObjectTypeMusic;
        s32_Handle = -1;
        break;
    default:
        s32_TypeId = -1;
        s32_Handle = s32_TypeId;
        break;
    }

    SND_fn_vChangeVolumeSound(s32_Handle, s32_Volume, s32_TypeId, s32_ObjectId);
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\AiProcSound.c lines 231–265 */
tdstNodeInterpret_* fn_p_stSoundProcedureStopRequest(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    int s32_TypeId;
    tdeProcedureId_ e_ProcedureId;

    e_ProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;

    switch (e_ProcedureId)
    {
    case eProc_SND_StopMenuSnd:
        s32_TypeId = g_lSoundObjectTypeMenu;
        break;
    case eProc_SND_StopSound:
        s32_TypeId = g_lSoundObjectTypeAnim;
        break;
    case eProc_SND_StopMusic:
        s32_TypeId = g_lSoundObjectTypeMusic;
        break;
    case eProc_SND_StopAmbiance:
        s32_TypeId = g_lSoundObjectTypeAmbiance;
        break;
    case eProc_SND_StopVoice:
        s32_TypeId = g_lSoundObjectTypeVoice;
        break;
    case eProc_SND_StopAllRequests:
        s32_TypeId = -2;
        break;
    default:
        s32_TypeId = -1;
    }

    SND_fn_vKillAllObjectTypeSound(s32_TypeId);

    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\AiProcSound.c lines 269–310 */
tdstNodeInterpret_* fn_p_stSoundProcedurePause(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    int s32_TypeId;
    tdstGetSetParam_ st_Param;
    tdeProcedureId_ e_ProcedureId;

    e_ProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &st_Param);

    switch (e_ProcedureId)
    {
    case eProc_SND_PauseSound:
        s32_TypeId = g_lSoundObjectTypeAnim;
        break;
    case eProc_SND_PauseVoice:
        s32_TypeId = g_lSoundObjectTypeVoice;
        break;
    case eProc_SND_PauseMusic:
        s32_TypeId = g_lSoundObjectTypeMusic;
        break;
    case eProc_SND_PauseAmbiance:
        s32_TypeId = g_lSoundObjectTypeAmbiance;
        break;
    case eProc_SND_PauseMenuSound:
        s32_TypeId = g_lSoundObjectTypeMenu;
        break;
    case eProc_SND_PauseAllRequests:
        s32_TypeId = -2;
        break;
    default:
        s32_TypeId = -1;
    }

    if (s32_TypeId == -2) { SND_fn_vPauseSound(); return p_stTree; }
    SND_fn_vPauseAllObjectTypeSound(s32_TypeId);
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\AiProcSound.c lines 314–355 */
tdstNodeInterpret_* fn_p_stSoundProcedureResume(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    int s32_TypeId;
    tdstGetSetParam_ st_Param;
    tdeProcedureId_ e_ProcedureId;

    e_ProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &st_Param);

    switch (e_ProcedureId)
    {
    case eProc_SND_ResumeSound:
        s32_TypeId = g_lSoundObjectTypeAnim;
        break;
    case eProc_SND_ResumeVoice:
        s32_TypeId = g_lSoundObjectTypeVoice;
        break;
    case eProc_SND_ResumeMusic:
        s32_TypeId = g_lSoundObjectTypeMusic;
        break;
    case eProc_SND_ResumeAmbiance:
        s32_TypeId = g_lSoundObjectTypeAmbiance;
        break;
    case eProc_SND_ResumeMenuSound:
        s32_TypeId = g_lSoundObjectTypeMenu;
        break;
    case eProc_SND_ResumeAllRequests:
        s32_TypeId = -2;
        break;
    default:
        s32_TypeId = -1;
    }

    if (s32_TypeId == -2) { SND_fn_vResumeSound(); return p_stTree; }
    SND_fn_vResumeAllObjectTypeSound(s32_TypeId);
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\AiProcSound.c lines 359–457 */
tdstNodeInterpret_* fn_p_stSoundProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    HIE_tdstSuperObject_* h_MechaCharacter;
    tdstEngineObject_* pst_Object;
    int s32_SemaphoreId;
    char* pch_BankName;
    HIE_tdstSuperObject_* h_UltraAbleObject;
    _SND_tduRefEvt u_RefEvtSaved;
    tdstGetSetParam_ st_Param;
    tdeProcedureId_ e_ProcedureId;

    e_ProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;
    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator(e_ProcedureId), p_SuperObjPerso, &h_UltraAbleObject);

    switch (e_ProcedureId)
    {
    case eProc_SND_KillSemaphore:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &st_Param);
        SND_fn_bRemoveSemaphoreSound(st_Param.uDummy.uParam.lValue);
        break;
    case eProc_SND_SaveCurrentTheme:
        SND_fn_vSaveLastTheme();
        break;
    case eProc_SND_RestoreLastTheme:
        if (SND_fn_bGetLastTheme(&u_RefEvtSaved) == 1)
        {
            SND_fn_s32SendRequestSound(-1, -1, g_lSoundObjectTypeMusic, u_RefEvtSaved, 0, NULL);
        }
        break;
    case eProc_SND_LoadBank:
    case eProc_SND_UnloadBank:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &st_Param);
        pch_BankName = FON_fn_szGetTextPointerForHandle(st_Param.uDummy.uParam.lValue);
        if (e_ProcedureId == eProc_SND_LoadBank)
            SND_fn_bLoadBank(pch_BankName);
        if (e_ProcedureId == eProc_SND_UnloadBank)
            SND_fn_bUnloadBank(pch_BankName);
        break;
    case eProc_SND_SetSemaphoreCapacity:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &st_Param);
        s32_SemaphoreId = st_Param.uDummy.uParam.lValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &st_Param);
        SND_fn_s32AddSemaphoreSound(s32_SemaphoreId, st_Param.uDummy.uParam.lValue);
        break;
    case eProc_SND_SetMicroActivation:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &st_Param);
        pst_Object = h_UltraAbleObject->hLinkedObject.p_stCharacter;
        fn_vMicroSetActivationFlag(pst_Object, pst_Object->h_Micro, st_Param.uDummy.uParam.ucValue);
        break;
    case eProc_SND_SetMechaSoundCharacter:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &st_Param);
        h_MechaCharacter = fn_h_StandardGameGetSuperObject(st_Param.uDummy.uParam.p_stEngObjValue->h_StandardGame);
        pst_Object = h_UltraAbleObject->hLinkedObject.p_stCharacter;
        if (pst_Object->h_MSSound != NULL)
            fn_vMSSoundSetMechaCharacter(pst_Object->h_MSSound, h_MechaCharacter);
        break;
    default:
        fn_vOnAIErm_M_UpdateLastError(40, 0);
        break;
    }

    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\AiProcSound.c lines 464–519 */
tdstNodeInterpret_* fn_p_stSoundProcedureChangeVolume(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    int s32_LineId;
    int s32_Volume;
    HIE_tdstSuperObject_* h_UltraAbleObject;
    tdstGetSetParam_ st_Param;
    tdeProcedureId_ e_ProcedureId;

    e_ProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;

    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator(e_ProcedureId), p_SuperObjPerso, &h_UltraAbleObject);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &st_Param);
    s32_Volume = st_Param.uDummy.uParam.lValue;

    switch (e_ProcedureId)
    {
    case eProc_SND_ChangeVolumeSound:
        s32_LineId = g_lSoundVolumeLineSound;
        break;
    case eProc_SND_ChangeVolumeVoice:
        s32_LineId = g_lSoundVolumeLineVoices;
        break;
    case eProc_SND_ChangeVolumeMusic:
        s32_LineId = g_lSoundVolumeLineMusic;
        break;
    case eProc_SND_ChangeVolumeAmbiance:
        s32_LineId = g_lSoundVolumeLineAmbiance;
        break;
    case eProc_SND_ChangeVolumeMenuSnd:
        s32_LineId = g_lSoundVolumeLineMenu;
        break;
    default:
        s32_LineId = -1;
    }

    SND_fn_vSetVolumeLineSound(s32_LineId, s32_Volume);
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\AiProcSound.c lines 523–559 */
tdstNodeInterpret_* fn_p_stSoundProcedureSetVolume(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ st_Param;
    int s32_Volume;
    tdeProcedureId_ e_ProcedureId;

    e_ProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &st_Param);
    s32_Volume = st_Param.uDummy.uParam.lValue;

    switch (e_ProcedureId)
    {
    case eProc_SND_SetVolumeSound:
        GAM_fn_vSetVolumeSound(s32_Volume);
        break;
    case eProc_SND_SetVolumeVoice:
        GAM_fn_vSetVolumeVoice(s32_Volume);
        break;
    case eProc_SND_SetVolumeMusic:
        GAM_fn_vSetVolumeMusic(s32_Volume);
        break;
    case eProc_SND_SetVolumeAmbiance:
        GAM_fn_vSetVolumeAmbiance(s32_Volume);
        break;
    case eProc_SND_SetVolumeMenuSnd:
        GAM_fn_vSetVolumeMenu(s32_Volume);
        break;
    default:
        fn_vOnAIErm_M_UpdateLastError(39, 0);
    }

    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\AiProcSound.c lines 564–572 */
tdstNodeInterpret_* fn_p_stSetDopplerEffect(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ st_Param;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &st_Param);

    SND_fn_vSetDopplerFactorSound((long)(st_Param.uDummy.uParam.xValue * 65536.0f));
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\AiProcSound.c lines 577–583 */
tdstNodeInterpret_* fn_p_stSetInStereoMode(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stParam;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    SND_fn_vSetStereoSound(stParam.uDummy.uParam.ucValue);
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\AiProcSound.c lines 587–593 */
tdstNodeInterpret_* fn_p_stSetPrevMusicFadeOut(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stParam;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    SND_fn_vSetMusicFadeOut((double)stParam.uDummy.uParam.xValue);
    return p_stTree;
}

/* Not original source, needs cleaning up: xSatur and xBackGround are not in
 * the debug locals (probably a float-parameter macro in the original), but
 * holding both values before the fixed-point conversion is what matches. */

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\AiProcSound.c lines 597–643 */
tdstNodeInterpret_* fn_p_stSetRollOffDistances(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstMSSound_* h_MSSound;
    HIE_tdstSuperObject_* h_UltraAbleObject;
    _RollOffParam st_RollOff;
    tdstGetSetParam_ stParam;
    tdeProcedureId_ eProcedureId;
    float xSatur;
    float xBackGround;

    eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    xSatur = (stParam.eType == 8) ? stParam.uDummy.uParam.xValue : (float)stParam.uDummy.uParam.lValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    xBackGround = (stParam.eType == 8) ? stParam.uDummy.uParam.xValue : (float)stParam.uDummy.uParam.lValue;

    st_RollOff.rDistSatur = (int)(65536.0f * xSatur);
    st_RollOff.rDistBackGround = (int)(65536.0f * xBackGround);

    switch (eProcedureId)
    {
    case eProc_SND_SetRollOffDistances:
        fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator(eProcedureId), p_SuperObjPerso, &h_UltraAbleObject);
        h_MSSound = h_UltraAbleObject->hLinkedObject.p_stCharacter->h_MSSound;
        if (h_MSSound != NULL)
        {
            fn_vMSSoundSetSaturationDistance(h_MSSound, st_RollOff.rDistSatur);
            fn_vMSSoundSetBackGroundDistance(h_MSSound, st_RollOff.rDistBackGround);
        }
        break;
    case eProc_SND_SetDefaultRollOffDistances:
        SND_fn_vSetDefaultRollOff(&st_RollOff);
        break;
    default:
        fn_vOnAIErm_M_UpdateLastError(39, 0);
        break;
    }

    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\AiProcSound.c lines 647–686 */
tdstNodeInterpret_* fn_p_stSaveCurrentSoundRequest(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    _SND_tduRefEvt u_RefEvt;
    _SND_tdstBlockEvent* pst_BlockEvent;
    tdeProcedureId_ eProcedureId;
    int s32_Index;
    tdstGetSetParam_ stParam;

    eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    s32_Index = stParam.uDummy.uParam.lValue;

    switch (eProcedureId)
    {
    case eProc_SND_SaveSoundEventInSlotMemory:
        pst_BlockEvent = SND_fn_pstGetLastEventForObjectTypeSound(g_lSoundObjectTypeMusic);
        GAM_fn_vSaveBlockEventSlotMemory(pst_BlockEvent, s32_Index);
        break;
    case eProc_SND_RestoreSoundEventInSlotMemory:
        u_RefEvt.pstPtr = GAM_p_stGetBlockEventSlotMemory(s32_Index);
        SND_fn_s32SendRequestSemaphoreSound(-3, -1, -1, g_lSoundObjectTypeMusic, u_RefEvt, 0, 0);
        break;
    default:
        fn_vOnAIErm_M_UpdateLastError(40, 0);
        break;
    }

    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\AiProcSound.c lines 690–722 */
tdstNodeInterpret_* fn_p_stLipsChannelControl(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdeProcedureId_ e_ProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;
    tdstGetSetParam_ stParam1 = {0};
    HIE_tdstSuperObject_* h_UltraAbleObject;

    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator(e_ProcedureId), p_SuperObjPerso, &h_UltraAbleObject);

    switch (e_ProcedureId)
    {
    case eProc_SND_StopLipsChannel:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam1);
        fn_vLooseControlOfLipChannel(h_UltraAbleObject->hLinkedObject.p_stCharacter, stParam1.uDummy.uParam.uwValue);
        break;
    case eProc_SND_StopLipsChannelAuto:
        if (h_UltraAbleObject->hLinkedObject.p_stCharacter->h_3dData->h_Family->ulLipsChannel != (unsigned int)-1)
        {
            fn_vLooseControlOfLipChannel(h_UltraAbleObject->hLinkedObject.p_stCharacter,
                                         (unsigned short)h_UltraAbleObject->hLinkedObject.p_stCharacter->h_3dData->h_Family->ulLipsChannel);
        }
        break;
    default:
        fn_vOnAIErm_M_UpdateLastError(39, 0);
        break;
    }

    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\AiProcSound.c lines 730–758 */
tdstNodeInterpret_* fn_p_stMusicMarkerSlotControlProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    stMusicMarkerSlot* p_stMarkerSlots;
    int s32_Index;
    tdstGetSetParam_ stParam;
    tdeProcedureId_ eProcedureId;
    char* pc;
    int iIndex;

    eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;

    switch (eProcedureId)
    {
    case eProc_SND_ResetMusicMarkerSlot:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        s32_Index = stParam.uDummy.uParam.lValue - 1;

        if (s32_Index < SND_fn_iGetNbMusicMarkerSlots() && s32_Index >= 0)
        {
            p_stMarkerSlots = SND_fn_p_stGetMusicMarkerSlots();
            pc = (char*)p_stMarkerSlots;
            pc = pc + 0x20;
            strcpy((char*)((int*)pc)[iIndex = (int)s32_Index * 10], "");
        }
        break;
    default:
        fn_vOnAIErm_M_UpdateLastError(40, 0);
        break;
    }

    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\AiProcSound.c lines 764–799 */
tdstNodeInterpret_* fn_p_stSoundProcedurePS2ChangeReverb(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdeProcedureId_ eProcedureId;
    tdstGetSetParam_ stParam;
    int s32_Channels;
    int s32_Mode;
    int s32_Vol;
    int s32_Delay;
    int s32_FeedBack;

    eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    s32_Channels = stParam.uDummy.uParam.lValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    s32_Mode = stParam.uDummy.uParam.lValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    s32_Vol = stParam.uDummy.uParam.lValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    s32_Delay = stParam.uDummy.uParam.lValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    s32_FeedBack = stParam.uDummy.uParam.lValue;

    switch (eProcedureId)
    {
    case eProc_SND_PS2ChangeReverb:
        SND_fn_p_stPS2ChangeReverb(s32_Channels, s32_Mode, s32_Vol, s32_Delay, s32_FeedBack);
        break;
    default:
        fn_vOnAIErm_M_UpdateLastError(40, 0);
        break;
    }

    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\AiProcSound.c lines 803–829 */
tdstNodeInterpret_* fn_p_stSoundProcedurePS2SetReverbOn(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    int s32_On;
    tdstGetSetParam_ stParam;
    tdeProcedureId_ eProcedureId;
    int s32_Channels;

    eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    s32_Channels = stParam.uDummy.uParam.lValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    s32_On = stParam.uDummy.uParam.lValue;

    switch (eProcedureId)
    {
    case eProc_SND_PS2SetReverbOn:
        SND_fn_p_stPS2SetReverbOn(s32_Channels, s32_On);
        break;
    default:
        fn_vOnAIErm_M_UpdateLastError(40, 0);
    }

    return p_stTree;
}
