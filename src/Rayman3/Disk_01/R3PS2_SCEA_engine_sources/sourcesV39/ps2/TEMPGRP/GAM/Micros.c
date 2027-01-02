/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\Micros.c */

#include "r3/SECT.h"
#include "r3/SAI.h"
#include "r3/CINE.h"
#include "r3/HIE.h"
#include <stddef.h>
#include "r3/AI.h"
#include "r3/COL.h"
#include "r3/DNM.h"
#include "r3/GMT.h"
char* strncpy(char*, const char*, size_t);
char* strncat(char*, const char*, size_t);
size_t strlen(const char*);

/* R5900 accumulator multiply-add, as in MECBhv.c / DNMCame.c. */
#define MTH_SQR3_TO(_result, _x, _y, _z) \
    asm { mula.s _x, _x }                  \
    asm { madda.s _y, _y }                 \
    asm { madd.s _result, _z, _z }

/* sqrt.s has no C form under the baseline (MWCC calls sqrtf). */
inline float MTH_xSqrt(float x)
{
    float r;
    asm { sqrt.s r, x }
    return r;
}

typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct _SND_tdstBlockEvent _SND_tdstBlockEvent;
typedef struct tdstDynam_ tdstDynam_;
typedef struct anon_0 anon_0;
typedef struct anon_1 anon_1;
typedef struct stMACDPID stMACDPID;
typedef struct DNM_stDynamicsComplexBlock DNM_stDynamicsComplexBlock;
typedef struct DNM_stDynamics DNM_stDynamics;
typedef struct _tdstAllRetObjectSound _tdstAllRetObjectSound;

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

struct _tdstAllRetObjectSound {
    int (*X)(int); /* +0x0 */
    int (*Y)(int); /* +0x4 */
    int (*Z)(int); /* +0x8 */
    int (*VX)(int); /* +0xc */
    int (*VY)(int); /* +0x10 */
    int (*VZ)(int); /* +0x14 */
    unsigned char (*REVERB)(int); /* +0x18 */
    void (*ExtraCoef)(int, _SND_tduRefEvt, int*, int*, int*); /* +0x1c */
    int (*Switch)(int, int); /* +0x20 */
    int (*MicroLink)(int, int); /* +0x24 */
    int (*pfnPosition)(int, int, _stVector*); /* +0x28 */
    int (*pfnVelocity)(int, int, _stVector*); /* +0x2c */
    int (*pfnMicroLink)(int, int, int); /* +0x30 */
    int (*pfnRollOff)(int, int, _RollOffParam*); /* +0x34 */
    int (*pfnInfo)(int, int, char*, int); /* +0x38 */
};

typedef struct {
    tdstNodeMainCharacter_* hFirstElementDyn;
    tdstNodeMainCharacter_* hLastElementDyn;
    int lNumberOfElementsDyn;
} tdstMainCharacterList;

extern struct tdstEngineStructure_ g_stEngineStructure;

int fn_bObjectTypeAnimationVelocity(int s32_ObjectId, int s32_ChannelId, _stVector* pst_Vector);

int g_lSoundObjectTypeAnim = -1;
int g_lSoundObjectTypeVoice = -1;
int g_lSoundObjectTypeMenu = -1;
int g_lSoundObjectTypeMusic = -1;
int g_lSoundObjectTypeAmbiance = -1;
int g_lSoundVolumeLineVoices = -1;
int g_lSoundVolumeLineSound = -1;
int g_lSoundVolumeLineMusic = -1;
int g_lSoundVolumeLineAmbiance = -1;
int g_lSoundVolumeLineMenu = -1;
int ga_pstBlockEventSlotMemory[10];

/* Callbacks used by the sound-type tables of GAM_fn_bInitSoundTypes. */
int fn_s32ObjectTypeAnimationX(int s32_ObjectId);
int fn_s32ObjectTypeAnimationY(int s32_ObjectId);
int fn_s32ObjectTypeAnimationZ(int s32_ObjectId);
int fn_s32ObjectTypeAnimationVX(int s32_ObjectId);
int fn_s32ObjectTypeAnimationVY(int s32_ObjectId);
int fn_s32ObjectTypeAnimationVZ(int s32_ObjectId);
void fn_s32ObjectTypeAnimationExtraCoef(int s32_ObjectId, _SND_tduRefEvt u_RefEvt, int* pr_Pitch, int* pr_Pan, int* pr_Vol);
int fn_s32ObjectTypeAnimationSwitch(int s32_ObjectId, int s32_InfoId);
int fn_bObjectTypeAnimationLink(int s32_ObjectId, int s32_MicroId);
int fn_bObjectTypeAnimationPosition(int s32_ObjectId, int s32_ChannelId, _stVector* pst_Vector);
int fn_bObjectTypeAnimationLinkBis(int s32_Unused, int s32_ObjectId, int s32_MicroId);
int fn_bObjectTypeAnimationRollOff(int s32_ObjectId, int s32_Unused, _RollOffParam* pst_RollOff);
int fn_bObjectTypeAnimationInfo(int s32_ObjectId, int s32_Unused, char* pch_String, int s32_Size);
int fn_bObjectTypeVoiceInfo(int s32_ObjectId, int s32_Unused, char* pch_String, int s32_Size);
int fn_bObjectTypeMusicInfo(int s32_ObjectId, int s32_Unused, char* pch_String, int s32_Size);
int fn_bObjectTypeAmbianceInfo(int s32_ObjectId, int s32_Unused, char* pch_Buffer, int s32_Size);
unsigned char fn_u8RetObjectReverbNull(int s32_ObjectId);
void fn_vRetObjectExtraCoefNull(int s32_ObjectId, _SND_tduRefEvt u_RefEvt, int* pr_Pitch, int* pr_Pan, int* pr_Vol);
int fn_s32RetObjectSwitchNull(int s32_ObjectId, int s32_InfoId);
int fn_bRetObjectLinkNull(int s32_ObjectId, int s32_MicroId);
int fn_bRetObjectLinkBisNull(int s32_ObjectId, int s32_MicroId, int s32_InfoId);
int fn_bObjectPositionNull(int s32_ObjectId, int s32_Unused, _stVector* pst_Vector);
int fn_bRetObjectRollOffNull(int s32_ObjectId, int s32_Unused, _RollOffParam* pst_RollOff);
int fn_s32RetObjectCoordinateNull(int s32_ObjectId);

void SND_fn_vGetDefaultRollOff(_RollOffParam* pst_RollOff);
int SND_fn_s32AddVolumeLineSound(void);
int SND_fn_lAddObjectTypeSound2(_tdstAllRetObjectSound* pst_IActor, int s32_LineId);
void SND_fn_vSetVolumeLineSound(int s32_LineId, int s32_Level);

HIE_tdstSuperObject_* fn_h_SectInfoGetCurrentSector(void* p_SectInfo);
HIE_tdstSuperObject_* fn_hMSSoundGetMechaCharacter(tdstMSSound_* h_MSSound);
DNM_stDynamics* fn_p_stDynamGetDynamics(tdstDynam_* h_Dynamic);
int GMT_fn_hGetSoundMaterial(GMT_tdstGameMaterial_* h_Material);
tdstMicro_* fn_hReturnHandleMicroFromIndex(int lIndex);
HIE_tdstSuperObject_* fn_h_StandardGameGetSuperObject(tdstStandardGame_* h_StdGame);
tdstNodeMainCharacter_* MC_fn_hGetFirstMainCharNode(void);
HIE_tdstSuperObject_* MC_fn_hGetCharacterInMainCharacterNode(tdstNodeMainCharacter_* h_Node);
tdstNodeMainCharacter_* MC_fn_hGetNextMainCharNode(tdstNodeMainCharacter_* h_Node);

HIE_tdstSuperObject_* fn_hGetSuperObjectActorHandle(int s32_ObjectId);

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
unsigned char MC_fn_ucIsCharacterInMainCharacterList(HIE_tdstSuperObject_* hCharacter);
_SND_tdstBlockEvent* GAM_p_stGetBlockEventSlotMemory(int s32_Index);
void GAM_fn_vSaveBlockEventSlotMemory(_SND_tdstBlockEvent* pst_BlockEvent, int s32_Index);
int GAM_fn_bInitSoundTypes(void);
int fn_bObjectTypeAnimationLink(int objet, int micro);
int fn_bRetObjectRollOffNull(int s32_Unused0, int s32_Unused1, _RollOffParam* pst_RollOff);
int fn_bObjectPositionNull(int s32_Unused0, int s32_Unused1, _stVector* pst_Vector);
void fn_vRetObjectExtraCoefNull(int s32_Unused, _SND_tduRefEvt u_Unused, int* pr_Pitch, int* pr_Pan, int* pr_Vol);

unsigned char fn_u8RetObjectReverbNull(int s32_ObjectId)
{
    return 0;
}

void fn_vRetObjectExtraCoefNull(int s32_Unused, _SND_tduRefEvt u_Unused, int* pr_Pitch, int* pr_Pan, int* pr_Vol)
{
    if (pr_Pitch != NULL)
        *pr_Pitch = 0x10000;
    if (pr_Pan != NULL)
        *pr_Pan = 0x400000;
    if (pr_Vol != NULL)
        *pr_Vol = 0x400000;
}

int fn_s32RetObjectSwitchNull(int s32_ObjectId, int s32_InfoId)
{
    return 0;
}

int fn_bRetObjectLinkNull(int s32_ObjectId, int s32_MicroId)
{
    return 1;
}

int fn_bObjectPositionNull(int s32_Unused0, int s32_Unused1, _stVector* pst_Vector)
{
    int b_Answer = 0;
    if (pst_Vector != NULL)
    {
        pst_Vector->f32x = 0;
        b_Answer = 1;
        pst_Vector->f32y = 0;
        pst_Vector->f32z = 0;
    }
    return b_Answer;
}

int fn_bRetObjectLinkBisNull(int s32_ObjectId, int s32_MicroId, int s32_InfoId)
{
    return 1;
}

int fn_bRetObjectRollOffNull(int s32_Unused0, int s32_Unused1, _RollOffParam* pst_RollOff)
{
    int b_Answer = 0;
    if (pst_RollOff != NULL)
    {
        pst_RollOff->rDistBackGround = 0;
        b_Answer = 1;
        pst_RollOff->rDistSatur = 0;
    }
    return b_Answer;
}

HIE_tdstSuperObject_* fn_hGetSuperObjectActorHandle(int s32_ObjectId)
{
    HIE_tdstSuperObject_* h_Object;
    HIE_tdstSuperObject_* h_Answer;

    h_Answer = NULL;
    if (s32_ObjectId != 0 && s32_ObjectId != -1)
    {
        for (h_Object = (HIE_tdstSuperObject_*)s32_ObjectId; h_Object != NULL; h_Object = h_Object->hFatherDyn)
        {
            if (h_Object->ulTypeOfLinkedObject == 2)
            {
                h_Answer = h_Object;
                break;
            }
        }
    }
    return h_Answer;
}

int fn_bObjectTypeAnimationPosition(int s32_ObjectId, int s32_ChannelId, _stVector* pst_Vector)
{
    union { MTH3D_tdstVector_ v; int i[3]; } st_Vertex;
    HIE_tdstSuperObject_* h_Object;
    HIE_tdstSuperObject_* h_Channel;
    HIE_tdstSuperObject_* h_Loop;
    MAT_tdstTransformation_* h_Matrix;
    int b_Answer = 0;
    if (pst_Vector != NULL)
    {
        h_Object = NULL;
        if (s32_ObjectId != 0 && s32_ObjectId != -1) {
            for (h_Loop = (HIE_tdstSuperObject_*)s32_ObjectId; h_Loop != NULL; h_Loop = h_Loop->hFatherDyn) {
                if (h_Loop->ulTypeOfLinkedObject == 2) {
                    h_Object = h_Loop;
                    break;
                }
            }
        }
        if (h_Object != NULL)
        {
            h_Channel = NULL;
            if (s32_ChannelId != 0 && s32_ChannelId != -1) {
                for (h_Loop = (HIE_tdstSuperObject_*)s32_ChannelId; h_Loop != NULL; h_Loop = h_Loop->hFatherDyn) {
                    if (h_Loop->ulTypeOfLinkedObject == 2) {
                        h_Channel = h_Loop;
                        break;
                    }
                }
            }
            if (h_Channel != NULL) {
            h_Object = h_Channel; }
            h_Matrix = h_Object->hGlobalMatrix;
            if (h_Matrix != NULL)
            {
                st_Vertex.i[0] = *(int*)&h_Matrix->stTransformMatrix.stCol_3.xX;
                st_Vertex.i[1] = *(int*)&h_Matrix->stTransformMatrix.stCol_3.xY;
                st_Vertex.i[2] = *(int*)&h_Matrix->stTransformMatrix.stCol_3.xZ;
                pst_Vector->f32x = st_Vertex.v.xX;
                pst_Vector->f32y = st_Vertex.v.xY;
                pst_Vector->f32z = st_Vertex.v.xZ;
                b_Answer = 1;
            }
        }
    }
    return b_Answer;
}

int fn_bObjectTypeAnimationVelocity(int s32_ObjectId, int s32_ChannelId, _stVector* pst_Vector)
{
    union { MTH3D_tdstVector_ v; int i[3]; } st_Vertex;
    DNM_stDynamics* pst_Dynamics;
    tdstDynam_* h_Dynamic;
    HIE_tdstSuperObject_* h_Object;
    HIE_tdstSuperObject_* h_Channel;
    HIE_tdstSuperObject_* h_Loop;
    tdstEngineObject_* h_Engine;
    int b_Answer = 0;
    if (pst_Vector != NULL)
    {
        h_Object = NULL;
        if (s32_ObjectId != 0 && s32_ObjectId != -1) {
            for (h_Loop = (HIE_tdstSuperObject_*)s32_ObjectId; h_Loop != NULL; h_Loop = h_Loop->hFatherDyn) {
                if (h_Loop->ulTypeOfLinkedObject == 2) {
                    h_Object = h_Loop;
                    break;
                }
            }
        }
        if (h_Object != NULL)
        {
            h_Channel = NULL;
            if (s32_ChannelId != 0 && s32_ChannelId != -1) {
                for (h_Loop = (HIE_tdstSuperObject_*)s32_ChannelId; h_Loop != NULL; h_Loop = h_Loop->hFatherDyn) {
                    if (h_Loop->ulTypeOfLinkedObject == 2) {
                        h_Channel = h_Loop;
                        break;
                    }
                }
            }
            if (h_Channel != NULL) {
            h_Object = h_Channel; }
            h_Engine = h_Object->hLinkedObject.p_stCharacter;
            h_Dynamic = h_Engine->h_Dynam;
            if (h_Dynamic != NULL)
            {
                pst_Dynamics = fn_p_stDynamGetDynamics(h_Dynamic);
                if (pst_Dynamics != NULL)
                {
                    st_Vertex.i[0] = *(int*)&pst_Dynamics->m_tdstDynamicsBaseBlock.m_stPreviousSpeed.xX;
                    st_Vertex.i[1] = *(int*)&pst_Dynamics->m_tdstDynamicsBaseBlock.m_stPreviousSpeed.xY;
                    st_Vertex.i[2] = *(int*)&pst_Dynamics->m_tdstDynamicsBaseBlock.m_stPreviousSpeed.xZ;
                    pst_Vector->f32x = st_Vertex.v.xX;
                    pst_Vector->f32y = st_Vertex.v.xY;
                    pst_Vector->f32z = st_Vertex.v.xZ;
                    b_Answer = 1;
                }
            }
        }
    }
    return b_Answer;
}

int fn_s32ObjectTypeAnimationX(int s32_ObjectId)
{
    _stVector st_Answer;
    union { MTH3D_tdstVector_ v; int i[3]; } st_Vertex;
    HIE_tdstSuperObject_* h_Object;
    HIE_tdstSuperObject_* h_Other;
    MAT_tdstTransformation_* h_Matrix;
    _stVector* pst_Answer = &st_Answer;
    st_Answer.f32x = 0.0f;
    if (pst_Answer != NULL) {
        h_Object = fn_hGetSuperObjectActorHandle(s32_ObjectId);
        if (h_Object != NULL) {
            h_Other = fn_hGetSuperObjectActorHandle(-1);
            if (h_Other != NULL) {
                h_Object = h_Other;
            }
            h_Matrix = h_Object->hGlobalMatrix;
            if (h_Matrix != NULL) {
                st_Vertex.i[0] = *(int*)&h_Matrix->stTransformMatrix.stCol_3.xX;
                st_Vertex.i[1] = *(int*)&h_Matrix->stTransformMatrix.stCol_3.xY;
                st_Vertex.i[2] = *(int*)&h_Matrix->stTransformMatrix.stCol_3.xZ;
                st_Answer.f32x = st_Vertex.v.xX;
                st_Answer.f32y = st_Vertex.v.xY;
                st_Answer.f32z = st_Vertex.v.xZ;
            }
        }
    }
    return (int)(st_Answer.f32x * 65536.0f);
}

int fn_s32ObjectTypeAnimationY(int s32_ObjectId)
{
    _stVector st_Answer;
    union { MTH3D_tdstVector_ v; int i[3]; } st_Vertex;
    HIE_tdstSuperObject_* h_Object;
    HIE_tdstSuperObject_* h_Other;
    MAT_tdstTransformation_* h_Matrix;
    _stVector* pst_Answer = &st_Answer;
    float* pf_Answer = &st_Answer.f32y;
    *pf_Answer = 0.0f; if (pst_Answer != NULL) { h_Object = fn_hGetSuperObjectActorHandle(s32_ObjectId); if (h_Object != NULL) { h_Other = fn_hGetSuperObjectActorHandle(-1); if (h_Other != NULL) { h_Object = h_Other; } h_Matrix = h_Object->hGlobalMatrix; if (h_Matrix != NULL) { st_Vertex.i[0] = *(int*)&h_Matrix->stTransformMatrix.stCol_3.xX; st_Vertex.i[1] = *(int*)&h_Matrix->stTransformMatrix.stCol_3.xY; st_Vertex.i[2] = *(int*)&h_Matrix->stTransformMatrix.stCol_3.xZ; st_Answer.f32x = st_Vertex.v.xX; *pf_Answer = st_Vertex.v.xY; st_Answer.f32z = st_Vertex.v.xZ; } } }
    return (int)(*pf_Answer * 65536.0f);
}

int fn_s32ObjectTypeAnimationZ(int s32_ObjectId)
{
    _stVector st_Answer;
    union { MTH3D_tdstVector_ v; int i[3]; } st_Vertex;
    HIE_tdstSuperObject_* h_Object;
    HIE_tdstSuperObject_* h_Other;
    MAT_tdstTransformation_* h_Matrix;
    _stVector* pst_Answer = &st_Answer;
    float* pf_Answer = &st_Answer.f32z;
    *pf_Answer = 0.0f; if (pst_Answer != NULL) { h_Object = fn_hGetSuperObjectActorHandle(s32_ObjectId); if (h_Object != NULL) { h_Other = fn_hGetSuperObjectActorHandle(-1); if (h_Other != NULL) { h_Object = h_Other; } h_Matrix = h_Object->hGlobalMatrix; if (h_Matrix != NULL) { st_Vertex.i[0] = *(int*)&h_Matrix->stTransformMatrix.stCol_3.xX; st_Vertex.i[1] = *(int*)&h_Matrix->stTransformMatrix.stCol_3.xY; st_Vertex.i[2] = *(int*)&h_Matrix->stTransformMatrix.stCol_3.xZ; st_Answer.f32x = st_Vertex.v.xX; st_Answer.f32y = st_Vertex.v.xY; *pf_Answer = st_Vertex.v.xZ; } } }
    return (int)(*pf_Answer * 65536.0f);
}

int fn_s32ObjectTypeAnimationVX(int s32_ObjectId)
{
    _stVector st_Answer;
    int s32_Answer;

    st_Answer.f32x = 0.0f;
    fn_bObjectTypeAnimationVelocity(s32_ObjectId, -1, &st_Answer);
    s32_Answer = st_Answer.f32x * 65536.0f;
    return s32_Answer;
}

int fn_s32ObjectTypeAnimationVY(int s32_ObjectId)
{
    _stVector st_Answer;
    int s32_Answer;

    st_Answer.f32y = 0.0f;
    fn_bObjectTypeAnimationVelocity(s32_ObjectId, -1, &st_Answer);
    s32_Answer = st_Answer.f32y * 65536.0f;
    return s32_Answer;
}

int fn_s32ObjectTypeAnimationVZ(int s32_ObjectId)
{
    _stVector st_Answer;
    int s32_Answer;

    st_Answer.f32z = 0.0f;
    fn_bObjectTypeAnimationVelocity(s32_ObjectId, -1, &st_Answer);
    s32_Answer = st_Answer.f32z * 65536.0f;
    return s32_Answer;
}

void fn_s32ObjectTypeAnimationExtraCoef(int s32_ObjectId, _SND_tduRefEvt u_RefEvt, int* pr_Pitch, int* pr_Pan, int* pr_Vol)
{
    HIE_tdstSuperObject_* hParent;
    int rTmp;
    union { MTH3D_tdstVector_ v; int i[3]; } stVertex;
    DNM_stDynamics* p_stDynamics;
    tdstEngineObject_* hObject;
    float xA;
    float xB;
    float xC;
    float xZ;
    float xY;
    float xX;

    if (((HIE_tdstSuperObject_*)s32_ObjectId)->ulTypeOfLinkedObject != 2) {
        s32_ObjectId = (int)((HIE_tdstSuperObject_*)s32_ObjectId)->hFatherDyn;
        while (s32_ObjectId != 0 && ((HIE_tdstSuperObject_*)s32_ObjectId)->ulTypeOfLinkedObject != 2) {
            s32_ObjectId = (int)((HIE_tdstSuperObject_*)s32_ObjectId)->hFatherDyn;
        }
        if (s32_ObjectId == 0) {
            *pr_Pitch = 0;
            *pr_Pan = 0;
            *pr_Vol = 0;
            return;
        }
    }
    rTmp = 0;
    while (pr_Pitch != NULL && rTmp == 0) {
        hObject = ((HIE_tdstSuperObject_*)s32_ObjectId)->hLinkedObject.p_stCharacter;
        if (hObject->h_Dynam == NULL) {
            *pr_Pitch = 0;
            break;
        }
        p_stDynamics = fn_p_stDynamGetDynamics(hObject->h_Dynam);
        if (p_stDynamics == NULL) {
            *pr_Pitch = 0;
            break;
        }
        stVertex.i[0] = *(int*)&p_stDynamics->m_tdstDynamicsBaseBlock.m_stPreviousSpeed.xX;
        stVertex.i[1] = *(int*)&p_stDynamics->m_tdstDynamicsBaseBlock.m_stPreviousSpeed.xY;
        stVertex.i[2] = *(int*)&p_stDynamics->m_tdstDynamicsBaseBlock.m_stPreviousSpeed.xZ;
        xX = stVertex.v.xX;
        xY = stVertex.v.xY;
        xZ = stVertex.v.xZ;
        MTH_SQR3_TO(xA, xX, xY, xZ);
        asm { sqrt.s xA, xA }
        MTH_SQR3_TO(xB, xX, xY, xZ);
        asm { sqrt.s xB, xB }
        MTH_SQR3_TO(xC, xX, xY, xZ);
        rTmp = (int)((float)((int)xA << 16) + (xB - (float)(int)MTH_xSqrt(xC)) * 65536.0f);
        if (rTmp > 0xC80000) {
            rTmp = 0xC80000;
        } else if (rTmp < 0x1999) {
            rTmp = 0x1999;
        }
        *pr_Pitch = rTmp >> 7;
    }
    rTmp = 0;
    while (pr_Vol != NULL && rTmp == 0) {
        rTmp = 0x10000;
        *pr_Vol = rTmp;
    }
    rTmp = 0;
    while (pr_Pan != NULL && rTmp == 0) {
        rTmp = 0x10000;
        *pr_Pan = rTmp;
    }
}

int fn_s32ObjectTypeAnimationSwitch(int s32_ObjectId, int s32_InfoId)
{
    int s32_Answer;
    HIE_tdstSuperObject_* h_Object;
    HIE_tdstSuperObject_* h_Micro;
    tdstEngineObject_* h_Engine;
    DNM_stDynamics* pst_Dynamics;
    DNM_stReport* pst_Report;
    DNM_stObstacle* pst_Obstacle;
    unsigned int u32_State;

    s32_Answer = 0;
    if (s32_InfoId != -1) {
        HIE_tdstSuperObject_* h_Found = NULL;
        if (s32_ObjectId != 0 && s32_ObjectId != -1) {
            HIE_tdstSuperObject_* h = (HIE_tdstSuperObject_*)s32_ObjectId;
            while (h != NULL) {
                if (h->ulTypeOfLinkedObject == 2) {
                    h_Found = h;
                    break;
                }
                h = h->hFatherDyn;
            }
        }
        if (h_Found != NULL) {
            h_Object = (HIE_tdstSuperObject_*)s32_ObjectId;
            h_Engine = h_Object->hLinkedObject.p_stCharacter;
            if (h_Engine->h_MSSound != NULL) {
                h_Micro = fn_hMSSoundGetMechaCharacter(h_Engine->h_MSSound);
                if (h_Micro != NULL) {
                    h_Object = h_Micro;
                }
            }
            h_Engine = h_Object->hLinkedObject.p_stCharacter;
            if (h_Engine->h_Dynam != NULL) {
                pst_Dynamics = fn_p_stDynamGetDynamics(h_Engine->h_Dynam);
                if (pst_Dynamics != NULL) {
                    switch (s32_InfoId) {
                    case 1:
                    pst_Report = pst_Dynamics->m_tdstDynamicsBaseBlock.m_pstReport;
                    if (pst_Report != NULL) {
                        u32_State = pst_Report->m_ulCurrSurfaceState;
                        if (u32_State & 1) {
                            pst_Obstacle = &pst_Report->m_stGround;
                        } else if (u32_State & 0x10) {
                            pst_Obstacle = &pst_Report->m_stCeil;
                        } else if (u32_State & 4) {
                            pst_Obstacle = &pst_Report->m_stWall;
                        } else {
                            pst_Obstacle = NULL;
                        }
                        if (pst_Obstacle != NULL && pst_Obstacle->hCollidedMaterial != NULL) {
                            int s32_Mat = GMT_fn_hGetSoundMaterial(pst_Obstacle->hCollidedMaterial);
                            if (s32_Mat >= 0) {
                                s32_Answer = s32_Mat;
                            }
                        }
                    }
                    break;
                    }
                }
            }
        }
    }
    return s32_Answer;
}

int fn_bObjectTypeAnimationLink(int objet, int micro)
{
    HIE_tdstSuperObject_* hParent;
    HIE_tdstSuperObject_* hMicroSector;
    HIE_tdstSuperObject_* hMainActor;
    tdstNodeMainCharacter_* hMCN;
    unsigned int ulI;
    SECT_tdstListOfSOSectorsInSoundInteraction_* param0;
    tdstEngineObject_* hSuperObj;
    HIE_tdstSuperObject_* hObjectSector;

    hParent = (HIE_tdstSuperObject_*)objet;
    if (hParent->ulTypeOfLinkedObject != 2)
    {
        hParent = hParent->hFatherDyn;
        while (hParent != NULL && hParent->ulTypeOfLinkedObject != 2)
        {
            hParent = hParent->hFatherDyn;
        }
        if (hParent == NULL) { return 1; }
    }
    hSuperObj = hParent->hLinkedObject.p_stCharacter;
    if (hSuperObj->h_SectInfo != NULL) {
        hMicroSector = fn_h_SectInfoGetCurrentSector(hSuperObj->h_SectInfo);
        hMainActor = fn_h_StandardGameGetSuperObject((tdstStandardGame_*)((HIE_tdstSuperObject_*)fn_hReturnHandleMicroFromIndex(micro))->hLinkedObject.p_stCharacter);
        hMCN = MC_fn_hGetFirstMainCharNode();
        while (hMCN != NULL) {
            if (hParent == MC_fn_hGetCharacterInMainCharacterNode(hMCN)) {
                return 1;
            }
            hMCN = MC_fn_hGetNextMainCharNode(hMCN);
        }
        hObjectSector = fn_h_SectInfoGetCurrentSector((void*)hMainActor->hLinkedObject.p_stCharacter->h_SectInfo);
        if (hMicroSector == hObjectSector) {
            return 1;
        }
        {
            LST2_tdstAnchorToSECT_tdxHandleOfElementLstSoundInteractionOpt* pAnchor = &hObjectSector->hLinkedObject.p_stSector->stListOfSectorsInSoundInteraction;
            ulI = pAnchor->lNumberOfElementsOpt;
            param0 = pAnchor->hFirstElementOpt;
            while (ulI != 0) {
                if (param0->hPointerOfSectorSO == hMicroSector) {
                    return (param0->lVolume != 0);
                }
                ulI--;
                param0++;
            }
        }
    }
    return 1;
}

int fn_bObjectTypeAnimationLinkBis(int s32_Unused, int s32_ObjectId, int s32_MicroId)
{
    return fn_bObjectTypeAnimationLink(s32_Unused, s32_MicroId);
}

int fn_bObjectTypeAnimationRollOff(int s32_ObjectId, int s32_Unused, _RollOffParam* pst_RollOff)
{
    HIE_tdstSuperObject_* h_Object;
    tdstMSSound_* h_MSSound;
    int b_Answer = 0;
    h_Object = fn_hGetSuperObjectActorHandle(s32_ObjectId);
    if (h_Object != NULL) {
        h_MSSound = h_Object->hLinkedObject.p_stCharacter->h_MSSound;
        if (h_MSSound != NULL) {
            pst_RollOff->rDistSatur = h_MSSound->stRollOff.rDistSatur;
            pst_RollOff->rDistBackGround = h_MSSound->stRollOff.rDistBackGround;
            pst_RollOff->ucBackgroundVol = h_MSSound->stRollOff.ucBackgroundVol;
        } else {
            SND_fn_vGetDefaultRollOff(pst_RollOff);
        }
        b_Answer = 1;
    }
    return b_Answer;
}

int fn_bObjectTypeAnimationInfo(int s32_ObjectId, int s32_Unused, char* pch_String, int s32_Size)
{
    union { float xValue; void* pVoid; } u_Link;
    int b_Answer;
    HIE_tdstSuperObject_* h_Link;
    char* pch_PersoName;

    b_Answer = 0;
    h_Link = NULL;
    if (s32_ObjectId != 0 && s32_ObjectId != -1) {
        HIE_tdstSuperObject_* h_Object = (HIE_tdstSuperObject_*)s32_ObjectId;
        while (h_Object != NULL) {
            if (h_Object->ulTypeOfLinkedObject == 2) {
                h_Link = h_Object;
                break;
            }
            h_Object = h_Object->hFatherDyn;
        }
    }
    if (h_Link != NULL) {
        *(float*)(int)&u_Link = *(float*)&h_Link->hLinkedObject;
        if (h_Link->hLinkedObject.p_stCharacter->h_3dData != NULL) {
            if (u_Link.pVoid != NULL) {
                if (strncpy(pch_String, "Perso:", s32_Size) != 0) {
                    pch_PersoName = "Always";
                    if (fn_ucIsAnAlwaysObject((HIE_tdstSuperObject_*)u_Link.pVoid) == 0) {
                        if (((tdstEngineObject_*)u_Link.pVoid)->h_Brain != NULL) {
                            pch_PersoName = "";
                        } else {
                            pch_PersoName = "No intelligence";
                        }
                    }
                    if (strncat(pch_String, pch_PersoName, s32_Size - strlen(pch_String)) != 0) {
                        b_Answer = 1;
                    }
                }
            }
        }
    } else if (s32_ObjectId == -1) {
        b_Answer = (strncpy(pch_String, "Ghost Object", s32_Size) != 0);
    }
    return b_Answer;
}

inline HIE_tdstSuperObject_* fn_hGetActorInline(int s32_ObjectId)
{
    HIE_tdstSuperObject_* h_Object;
    HIE_tdstSuperObject_* h_Answer;

    h_Answer = NULL;
    if (s32_ObjectId != 0 && s32_ObjectId != -1)
    {
        for (h_Object = (HIE_tdstSuperObject_*)s32_ObjectId; h_Object != NULL; h_Object = h_Object->hFatherDyn)
        {
            if (h_Object->ulTypeOfLinkedObject == 2)
            {
                h_Answer = h_Object;
                break;
            }
        }
    }
    return h_Answer;
}

int fn_bObjectTypeVoiceInfo(int s32_ObjectId, int s32_Unused, char* pch_String, int s32_Size)
{
    HIE_tdstSuperObject_* h_Actor;
    HIE_tduLinkedObject_ h_LinkedObj;
    char* pch_StringToCat;
    int b_Answer;

    b_Answer = 0;
    if (s32_ObjectId != -1)
    {
        h_Actor = fn_hGetActorInline(s32_ObjectId);
        if (h_Actor != NULL)
        {
            h_LinkedObj = h_Actor->hLinkedObject;
            if (strncpy(pch_String, "Lips:", s32_Size) != NULL)
            {
                if (((HIE_tdstSuperObject_*)s32_ObjectId)->ulTypeOfLinkedObject == 2)
                {
                    pch_StringToCat = "Always";
                    if (!fn_ucIsAnAlwaysObject(h_LinkedObj.p_stSuperObject))
                        pch_StringToCat = "";
                    b_Answer = strncat(pch_String, pch_StringToCat, s32_Size - strlen(pch_String)) != NULL;
                }
            }
        }
    }
    else
    {
        b_Answer = strncpy(pch_String, "Ghost Object", s32_Size) != NULL;
    }
    return b_Answer;
}

int fn_bObjectTypeMusicInfo(int s32_ObjectId, int s32_Unused, char* pch_String, int s32_Size)
{
    sprintf(pch_String, "Object type music n\xb0 %d\n", s32_ObjectId);
    return 1;
}

int fn_bObjectTypeAmbianceInfo(int s32_ObjectId, int s32_Unused, char* pch_Buffer, int s32_Size)
{
    sprintf(pch_Buffer, "Object type ambiance n\xb0 %d\n", s32_ObjectId);
    return 1;
}

int GAM_fn_bInitSoundTypes(void)
{
    _tdstAllRetObjectSound st_IObjectTypeAnimation = {
        fn_s32ObjectTypeAnimationX,
        fn_s32ObjectTypeAnimationY,
        fn_s32ObjectTypeAnimationZ,
        fn_s32ObjectTypeAnimationVX,
        fn_s32ObjectTypeAnimationVY,
        fn_s32ObjectTypeAnimationVZ,
        fn_u8RetObjectReverbNull,
        fn_s32ObjectTypeAnimationExtraCoef,
        fn_s32ObjectTypeAnimationSwitch,
        fn_bObjectTypeAnimationLink,
        fn_bObjectTypeAnimationPosition,
        fn_bObjectTypeAnimationVelocity,
        fn_bObjectTypeAnimationLinkBis,
        fn_bObjectTypeAnimationRollOff,
        fn_bObjectTypeAnimationInfo
    };
    _tdstAllRetObjectSound st_IObjectTypeVoice = {
        fn_s32ObjectTypeAnimationX,
        fn_s32ObjectTypeAnimationY,
        fn_s32ObjectTypeAnimationZ,
        fn_s32ObjectTypeAnimationVX,
        fn_s32ObjectTypeAnimationVY,
        fn_s32ObjectTypeAnimationVZ,
        fn_u8RetObjectReverbNull,
        fn_s32ObjectTypeAnimationExtraCoef,
        fn_s32ObjectTypeAnimationSwitch,
        fn_bObjectTypeAnimationLink,
        fn_bObjectTypeAnimationPosition,
        fn_bObjectTypeAnimationVelocity,
        fn_bObjectTypeAnimationLinkBis,
        fn_bObjectTypeAnimationRollOff,
        fn_bObjectTypeVoiceInfo
    };
    _tdstAllRetObjectSound st_IObjectTypeMusic = {
        fn_s32RetObjectCoordinateNull,
        fn_s32RetObjectCoordinateNull,
        fn_s32RetObjectCoordinateNull,
        fn_s32RetObjectCoordinateNull,
        fn_s32RetObjectCoordinateNull,
        fn_s32RetObjectCoordinateNull,
        fn_u8RetObjectReverbNull,
        fn_vRetObjectExtraCoefNull,
        fn_s32RetObjectSwitchNull,
        fn_bRetObjectLinkNull,
        fn_bObjectPositionNull,
        fn_bObjectPositionNull,
        fn_bRetObjectLinkBisNull,
        fn_bRetObjectRollOffNull,
        fn_bObjectTypeMusicInfo
    };
    _tdstAllRetObjectSound st_IObjectTypeAmbiance = {
        fn_s32RetObjectCoordinateNull,
        fn_s32RetObjectCoordinateNull,
        fn_s32RetObjectCoordinateNull,
        fn_s32RetObjectCoordinateNull,
        fn_s32RetObjectCoordinateNull,
        fn_s32RetObjectCoordinateNull,
        fn_u8RetObjectReverbNull,
        fn_vRetObjectExtraCoefNull,
        fn_s32RetObjectSwitchNull,
        fn_bRetObjectLinkNull,
        fn_bObjectPositionNull,
        fn_bObjectPositionNull,
        fn_bRetObjectLinkBisNull,
        fn_bRetObjectRollOffNull,
        fn_bObjectTypeAmbianceInfo
    };

    g_lSoundVolumeLineSound = SND_fn_s32AddVolumeLineSound();
    g_lSoundObjectTypeAnim = SND_fn_lAddObjectTypeSound2(&st_IObjectTypeAnimation, g_lSoundVolumeLineSound);
    SND_fn_vSetVolumeLineSound(g_lSoundVolumeLineSound, 0x7F);

    g_lSoundVolumeLineVoices = SND_fn_s32AddVolumeLineSound();
    g_lSoundObjectTypeVoice = SND_fn_lAddObjectTypeSound2(&st_IObjectTypeVoice, g_lSoundVolumeLineVoices);
    SND_fn_vSetVolumeLineSound(g_lSoundVolumeLineVoices, 0x7F);

    g_lSoundVolumeLineMusic = SND_fn_s32AddVolumeLineSound();
    g_lSoundObjectTypeMusic = SND_fn_lAddObjectTypeSound2(&st_IObjectTypeMusic, g_lSoundVolumeLineMusic);
    SND_fn_vSetVolumeLineSound(g_lSoundVolumeLineMusic, 0x7F);

    g_lSoundVolumeLineMenu = SND_fn_s32AddVolumeLineSound();
    g_lSoundObjectTypeMenu = SND_fn_lAddObjectTypeSound2(&st_IObjectTypeMusic, g_lSoundVolumeLineMenu);
    SND_fn_vSetVolumeLineSound(g_lSoundVolumeLineMenu, 0x7F);

    g_lSoundVolumeLineAmbiance = SND_fn_s32AddVolumeLineSound();
    g_lSoundObjectTypeAmbiance = SND_fn_lAddObjectTypeSound2(&st_IObjectTypeAmbiance, g_lSoundVolumeLineAmbiance);
    SND_fn_vSetVolumeLineSound(g_lSoundVolumeLineAmbiance, 0x7F);

    memset(ga_pstBlockEventSlotMemory, 0, sizeof(ga_pstBlockEventSlotMemory));
    return 1;
}

void GAM_fn_vSaveBlockEventSlotMemory(_SND_tdstBlockEvent* pst_BlockEvent, int s32_Index)
{
    ga_pstBlockEventSlotMemory[s32_Index] = (int)pst_BlockEvent;
}

_SND_tdstBlockEvent* GAM_p_stGetBlockEventSlotMemory(int s32_Index)
{
    return (_SND_tdstBlockEvent*)ga_pstBlockEventSlotMemory[s32_Index];
}
