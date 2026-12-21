/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\AiFuncSound.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>
#include "r3/AI.h"
#include "r3/CINE.h"
#include "r3/COL.h"
#include "r3/GMT.h"
#include "r3/HIE.h"
#include "r3/MOR.h"
#include "r3/MTH.h"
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

extern int g_lSoundVolumeLineAmbiance;
extern int g_lSoundVolumeLineVoices;
extern int g_lSoundVolumeLineSound;
extern int g_lSoundVolumeLineMusic;
extern int g_lSoundVolumeLineMenu;
extern int g_lSoundObjectTypeMenu;
extern int g_lSoundObjectTypeAmbiance;
extern int g_lSoundObjectTypeMusic;
extern int g_lSoundObjectTypeVoice;
extern int g_lSoundObjectTypeAnim;

/* Engine float-to-int macro (MTH): retail converts through f30 with cvt.w.s, which MWCC never picks itself. */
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

tdstNodeInterpret_* fn_p_stEvalTree(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
int SND_fn_iGetNbMusicMarkerSlots(void);
stMusicMarkerSlot* SND_fn_p_stGetMusicMarkerSlots(void);
void fn_vOnAIErm_M_UpdateLastError(int FatalErrorNum, char* szMsg);

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
tdstNodeInterpret_* fn_p_stMusicMarkerSlotControlFunction(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
tdstNodeInterpret_* fn_p_stIsSoundPlaying(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
tdstNodeInterpret_* fn_p_stOptionGetTypeVolume(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
tdstNodeInterpret_* fn_p_stOptionGetHandleState(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
tdstNodeInterpret_* fn_p_stOptionGetHandle(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);

tdstNodeInterpret_* fn_p_stEvalTree(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
int SND_fn_bIsSoundPlaying(_SND_tduRefEvt u_RefEvt);

int SND_fn_s32GetVolumeLineSound(int s32_LineId);

int SND_fn_s32GetSoundHandleState(int s32_ObjectId, int s32_TypeId, int s32_HandleId);

tdstNodeInterpret_* fn_p_stOptionGetHandle(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    (void)p_SuperObjPerso;
    *(int*)p_stValue = SND_fn_hGetCurrentSoundHandle();
    *(int*)((char*)p_stValue + 0xC) = 6;
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stOptionGetHandleState(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    tdeFuncId_ eFuncId;
    int s32_TypeId;
    int s32_ObjectId;
    tdstGetSetParam_ st_Param;

    eFuncId = (p_stTree - 1)->uDummy.uId.eFuncId;
    s32_ObjectId = (int)p_SuperObjPerso;

    switch (eFuncId)
    {
        case eFunc_SND_GetSendSoundRequestHandleState:
            s32_TypeId = g_lSoundObjectTypeAnim;
            break;
        case eFunc_SND_GetSendVoiceRequestHandleState:
            s32_TypeId = g_lSoundObjectTypeVoice;
            break;
        case eFunc_SND_GetSendMusicRequestHandleState:
            s32_TypeId = g_lSoundObjectTypeMusic;
            break;
        case eFunc_SND_GetSendAmbianceRequestHandleState:
            s32_TypeId = g_lSoundObjectTypeAmbiance;
            break;
        case eFunc_SND_GetSendMenuSndRequestHandleState:
            s32_TypeId = g_lSoundObjectTypeMenu;
            break;
        default:
            s32_TypeId = -1;
            break;
    }

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &st_Param);

    p_stValue->uDummy.uParam.lValue = SND_fn_s32GetSoundHandleState(s32_ObjectId, s32_TypeId, st_Param.uDummy.uParam.lValue); p_stValue->eType = E_vt_Integer;
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stOptionGetTypeVolume(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    int s32_LineId;
    tdeFuncId_ eFuncId;

    eFuncId = (p_stTree - 1)->uDummy.uId.eFuncId;

    switch (eFuncId)
    {
        case eFunc_SND_GetMenuSndVolume:
            s32_LineId = g_lSoundVolumeLineMenu;
            break;
        case eFunc_SND_GetMusicVolume:
            s32_LineId = g_lSoundVolumeLineMusic;
            break;
        case eFunc_SND_GetSoundVolume:
            s32_LineId = g_lSoundVolumeLineSound;
            break;
        case eFunc_SND_GetVoiceVolume:
            s32_LineId = g_lSoundVolumeLineVoices;
            break;
        case eFunc_SND_GetAmbianceVolume:
            s32_LineId = g_lSoundVolumeLineAmbiance;
            break;
        default:
            s32_LineId = -1;
            break;
    }

    p_stValue->uDummy.uParam.lValue = SND_fn_s32GetVolumeLineSound(s32_LineId); p_stValue->eType = E_vt_Integer;
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stIsSoundPlaying(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    _SND_tduRefEvt u_RefEvt;
    unsigned char bIsPlaying;
    tdstGetSetParam_ st_Param;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &st_Param);
    u_RefEvt.Id = st_Param.uDummy.uParam.ulValue;

    bIsPlaying = SND_fn_bIsSoundPlaying(u_RefEvt);

    p_stValue->uDummy.uParam.lValue = bIsPlaying;
    p_stValue->eType = E_vt_Integer;
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stMusicMarkerSlotControlFunction(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    tdeFuncId_ eFuncId = (p_stTree - 1)->uDummy.uId.eFuncId;
    int lSlotId;
    stMusicMarkerSlot* p_stMarkerSlots;

    switch (eFuncId)
    {

        case eProc_SND_GetMusicMarker:
            p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
            lSlotId = (p_stValue->eType == E_vt_Float ? MTH_M_xRealToLong(p_stValue->uDummy.uParam.xValue) : p_stValue->uDummy.uParam.lValue) - 1;

            if (lSlotId < SND_fn_iGetNbMusicMarkerSlots() && lSlotId >= 0)
            {
                p_stMarkerSlots = SND_fn_p_stGetMusicMarkerSlots();
                p_stValue->uDummy.uParam.szString = *(int*)((char*)&p_stMarkerSlots[0].szBuffer + lSlotId * 40); p_stValue->eType = E_vt_String;

            }
            break;
        default:
            fn_vOnAIErm_M_UpdateLastError(39, NULL);
    }
    return p_stTree;
}
