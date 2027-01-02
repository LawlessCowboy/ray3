/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\GameMain.c */

#include "r3/SECT.h"
#include "r3/SAI.h"
#include "r3/CINE.h"
#include "r3/DNM.h"
#include "r3/HIE.h"
#include "r3/COL.h"
#include <stddef.h>
#include "r3/DNMFlags.h"

typedef struct tdstAlways_ tdstAlways_;
typedef struct DNM_stDynamics DNM_stDynamics;

typedef struct LST2_tdstAnchorToALW_tdxHandleToModelListDyn {
    struct tdstAlwaysModelList_* hFirstElementDyn; /* +0x0 */
    struct tdstAlwaysModelList_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
} LST2_tdstAnchorToALW_tdxHandleToModelListDyn;

struct tdstAlways_ {
    unsigned int ulMaxNumberOfAlways; /* +0x0 */
    LST2_tdstAnchorToALW_tdxHandleToModelListDyn ALW_h_LstAlwaysModel; /* +0x4 */
    int d_stAlwaysSuperObject; /* +0x10 */
    int d_stAlwaysEngineObjectInit; /* +0x14 */
    int d_hAlwaysGenerator; /* +0x18 */
};


struct DNM_stDynamics {
    DNM_stDynamicsBaseBlock m_tdstDynamicsBaseBlock; /* +0x0 */
    DNM_stDynamicsAdvancedBlock m_tdstDynamicsAdvancedBlock; /* +0x170 */
};

/* Layouts below are taken from the matched PS2MC_Messages.cpp/sndvolume.cpp
 * debug records; only the members this file touches are spelled out. */
typedef struct tdstDynam_ tdstDynam_;

typedef struct tdstStructureHandleFunction_ {
    void (*p_fn_vCopyCloneMSFunction)(tdstEngineObject_*, tdstEngineObject_*); /* +0x0 */
    unsigned int (*p_fn_ulSizeOfFunction)(void); /* +0x4 */
    void (*p_fn_vAllocFunction)(tdstEngineObject_*); /* +0x8 */
    void (*p_fn_vFreeFunction)(tdstEngineObject_*); /* +0xc */
    void (*p_fn_vInitFunction)(tdstEngineObject_*, tdeObjectTreeInit_); /* +0x10 */
    void (*p_fn_vDesinitFunction)(tdstEngineObject_*, tdeObjectTreeInit_); /* +0x14 */
} tdstStructureHandleFunction_;

void fn_v3dDataCopyClone(tdstEngineObject_* p_stObjectDest, tdstEngineObject_* p_stObjectSrc);
unsigned int fn_ul3dDataSizeOf(void);
void fn_v3dDataAlloc(tdstEngineObject_* p_stObject);
void fn_v3dDataFree(tdstEngineObject_* p_stObject);
void fn_v3dDataInit(tdstEngineObject_* p_stObject, tdeObjectTreeInit_ eObjectInit);
void fn_v3dDataDesinit(tdstEngineObject_* p_stObject, tdeObjectTreeInit_ eObjectInit);
void fn_vStdGameCopyClone(tdstEngineObject_* p_stObjectDest, tdstEngineObject_* p_stObjectSrc);
unsigned int fn_ulStdGameSizeOf(void);
void fn_vStdGameAlloc(tdstEngineObject_* p_stObject);
void fn_vStdGameFree(tdstEngineObject_* p_stObject);
void fn_vStdGameInit(tdstEngineObject_* p_stObject, tdeObjectTreeInit_ eObjectInit);
void fn_vStdGameDesinit(tdstEngineObject_* p_stObject, tdeObjectTreeInit_ eObjectInit);
void fn_vDynamCopyClone(tdstEngineObject_* p_stObjectDest, tdstEngineObject_* p_stObjectSrc);
unsigned int fn_ulDynamSizeOf(void);
void fn_vDynamAlloc(tdstEngineObject_* p_stObject);
void fn_vDynamFree(tdstEngineObject_* p_stObject);
void fn_vDynamInit(tdstEngineObject_* p_stObject, tdeObjectTreeInit_ eObjectInit);
void fn_vDynamDesinit(tdstEngineObject_* p_stObject, tdeObjectTreeInit_ eObjectInit);
void fn_vBrainCopyClone(tdstEngineObject_* p_stObjectDest, tdstEngineObject_* p_stObjectSrc);
unsigned int fn_ulBrainSizeOf(void);
void fn_vBrainAlloc(tdstEngineObject_* p_stObject);
void fn_vBrainFree(tdstEngineObject_* p_stObject);
void fn_vBrainInit(tdstEngineObject_* p_stObject, tdeObjectTreeInit_ eObjectInit);
void fn_vBrainDesinit(tdstEngineObject_* p_stObject, tdeObjectTreeInit_ eObjectInit);
void CAM_fn_vCineinfoCopyClone(tdstEngineObject_* p_stObjectDest, tdstEngineObject_* p_stObjectSrc);
unsigned int CAM_fn_ulCineinfoSizeOf(void);
void CAM_fn_vCineinfoAlloc(tdstEngineObject_* p_stObject);
void CAM_fn_vCineinfoFree(tdstEngineObject_* p_stObject);
void CAM_fn_vCineinfoInit(tdstEngineObject_* p_stObject, tdeObjectTreeInit_ eObjectInit);
void CAM_fn_vCineinfoDesinit(tdstEngineObject_* p_stObject, tdeObjectTreeInit_ eObjectInit);
void fn_vCollSetCopyClone(tdstEngineObject_* p_stObjectDest, tdstEngineObject_* p_stObjectSrc);
unsigned int fn_ulCollSetSizeOf(void);
void fn_vCollSetAlloc(tdstEngineObject_* p_stObject);
void fn_vCollSetFree(tdstEngineObject_* p_stObject);
void fn_vCollSetInit(tdstEngineObject_* p_stObject, tdeObjectTreeInit_ eObjectInit);
void fn_vCollSetDesinit(tdstEngineObject_* p_stObject, tdeObjectTreeInit_ eObjectInit);
void fn_vMSWayCopyClone(tdstEngineObject_* p_stObjectDest, tdstEngineObject_* p_stObjectSrc);
unsigned int fn_ulMSWaySizeOf(void);
void fn_vMSWayAlloc(tdstEngineObject_* p_stObject);
void fn_vMSWayFree(tdstEngineObject_* p_stObject);
void fn_vMSWayInit(tdstEngineObject_* p_stObject, tdeObjectTreeInit_ eObjectInit);
void fn_vMSWayDesinit(tdstEngineObject_* p_stObject, tdeObjectTreeInit_ eObjectInit);
void fn_vLightCopyClone(tdstEngineObject_* p_stObjectDest, tdstEngineObject_* p_stObjectSrc);
unsigned int fn_ulLightSizeOf(void);
void fn_vLightAlloc(tdstEngineObject_* p_stObject);
void fn_vLightFree(tdstEngineObject_* p_stObject);
void fn_vLightInit(tdstEngineObject_* p_stObject, tdeObjectTreeInit_ eObjectInit);
void fn_vLightDesinit(tdstEngineObject_* p_stObject, tdeObjectTreeInit_ eObjectInit);
void fn_vSectInfoCopyClone(tdstEngineObject_* p_stObjectDest, tdstEngineObject_* p_stObjectSrc);
unsigned int fn_ulSectInfoSizeOf(void);
void fn_vSectInfoAlloc(tdstEngineObject_* p_stObject);
void fn_vSectInfoFree(tdstEngineObject_* p_stObject);
void fn_vSectInfoInit(tdstEngineObject_* p_stObject, tdeObjectTreeInit_ eObjectInit);
void fn_vSectInfoDesinit(tdstEngineObject_* p_stObject, tdeObjectTreeInit_ eObjectInit);
void fn_vMicroCopyClone(tdstEngineObject_* p_stObjectDest, tdstEngineObject_* p_stObjectSrc);
unsigned int fn_ulMicroSizeOf(void);
void fn_vMicroAlloc(tdstEngineObject_* p_stObject);
void fn_vMicroFree(tdstEngineObject_* p_stObject);
void fn_vMicroInit(tdstEngineObject_* p_stObject, tdeObjectTreeInit_ eObjectInit);
void fn_vMicroDesinit(tdstEngineObject_* p_stObject, tdeObjectTreeInit_ eObjectInit);
void fn_vMSSoundCopyClone(tdstEngineObject_* p_stObjectDest, tdstEngineObject_* p_stObjectSrc);
unsigned int fn_ulMSSoundSizeOf(void);
void fn_vMSSoundAlloc(tdstEngineObject_* p_stObject);
void fn_vMSSoundFree(tdstEngineObject_* p_stObject);
void fn_vMSSoundInit(tdstEngineObject_* p_stObject, tdeObjectTreeInit_ eObjectInit);
void fn_vMSSoundDesinit(tdstEngineObject_* p_stObject, tdeObjectTreeInit_ eObjectInit);

/* Rayman 2 Objects.h layout (D_GameGlobals): one row per engine-object part. */
tdstStructureHandleFunction_ g_a_stStructureHandleFunction[12] =
{
    /* h_3dData */
    { fn_v3dDataCopyClone, fn_ul3dDataSizeOf, fn_v3dDataAlloc, fn_v3dDataFree, fn_v3dDataInit, fn_v3dDataDesinit },
    /* h_StandardGame */
    { fn_vStdGameCopyClone, fn_ulStdGameSizeOf, fn_vStdGameAlloc, fn_vStdGameFree, fn_vStdGameInit, fn_vStdGameDesinit },
    /* h_Dynamics */
    { fn_vDynamCopyClone, fn_ulDynamSizeOf, fn_vDynamAlloc, fn_vDynamFree, fn_vDynamInit, fn_vDynamDesinit },
    /* h_Brain */
    { fn_vBrainCopyClone, fn_ulBrainSizeOf, fn_vBrainAlloc, fn_vBrainFree, fn_vBrainInit, fn_vBrainDesinit },
    /* h_Cineinfo */
    { CAM_fn_vCineinfoCopyClone, CAM_fn_ulCineinfoSizeOf, CAM_fn_vCineinfoAlloc, CAM_fn_vCineinfoFree, CAM_fn_vCineinfoInit, CAM_fn_vCineinfoDesinit },
    /* h_CollSet */
    { fn_vCollSetCopyClone, fn_ulCollSetSizeOf, fn_vCollSetAlloc, fn_vCollSetFree, fn_vCollSetInit, fn_vCollSetDesinit },
    /* h_MSWay */
    { fn_vMSWayCopyClone, fn_ulMSWaySizeOf, fn_vMSWayAlloc, fn_vMSWayFree, fn_vMSWayInit, fn_vMSWayDesinit },
    /* h_Light */
    { fn_vLightCopyClone, fn_ulLightSizeOf, fn_vLightAlloc, fn_vLightFree, fn_vLightInit, fn_vLightDesinit },
    /* h_SectInfo */
    { fn_vSectInfoCopyClone, fn_ulSectInfoSizeOf, fn_vSectInfoAlloc, fn_vSectInfoFree, fn_vSectInfoInit, fn_vSectInfoDesinit },
    /* h_Micro */
    { fn_vMicroCopyClone, fn_ulMicroSizeOf, fn_vMicroAlloc, fn_vMicroFree, fn_vMicroInit, fn_vMicroDesinit },
    /* h_MSSound */
    { fn_vMSSoundCopyClone, fn_ulMSSoundSizeOf, fn_vMSSoundAlloc, fn_vMSSoundFree, fn_vMSSoundInit, fn_vMSSoundDesinit },
    /* end marker checked by fn_vVerifySomeProgramVariables */
    { (void*)1, (void*)2, (void*)3, (void*)4, (void*)5, (void*)6 }
};
unsigned char g_ucGameModuleId = 0xFF;
unsigned int g_SCR_a9MemTable[9];
tdstAlways_ g_stAlways = { 0 };
short hDevice;
/* aggregate */ int g_stDisplayVignetteDuringPlaying;
char g_cChooseLevel;
/* aggregate */ int g_st_3DOS_EntryActions;
/* aggregate */ int g_a_pfnDynamicFunction;
extern _SND_tduRefEvt g_stBeginMapSoundEvent;
int gp_lBeginMapSoundEventID;
int g_hStaticCollisionGeoObj;
int g_hCollisionGeoObj;
/* aggregate */ int g_stObjectTypes;
/* aggregate */ int g_a_hSOCurrentMainSector;
int gp_stLight;
unsigned char g_ucIsEdInGhostMode;
extern unsigned short g_DEMO_KeybTest;
int gp_stNewInactiveDynamicWorld;
int SECT_hNewFatherSector;
int gp_stNewDynamicWorld;
int gp_stNewActualWorld;
int gp_stInactiveDynamicWorld;
int SECT_hFatherSector;
int gp_stDynamicWorld;
int gp_stActualWorld;
char g_cIsLevelOk;
tdstEngineStructure_ g_stEngineStructure;
/* aggregate */ int g_st3DOSLinkTable;

/* Debug signature and locals from the HitPts.c debug copy (GameMain.c
 * lines 371-592 were compiled into that object). */
unsigned char MC_fn_ucIsCharacterInMainCharacterList(HIE_tdstSuperObject_* hCharacter);
tdstAnim3d_* fn_p_stGetAnimInState(tdstState_* h_State);
unsigned char PLA_fn_bSkipCurrentFrame(HIE_tdstSuperObject_* p_stSuperObject);
void CINE_CheckEndCineActor(CINE_tdstCineActor_* hCineActor);
int fn_bSubAnimRunning(HIE_tdstSuperObject_* _hCharacter);
unsigned char PLA_fn_bDoAnimPlayerForCharacter(HIE_tdstSuperObject_* p_stSuperObject, unsigned char bNoDisplay, unsigned char _bHandleSkippedEventsIfRelevant);
void PLA_fn_vRefreshFrameNumber(HIE_tdstSuperObject_* p_stSuperObject);
void fn_vMakeCharacterReact(HIE_tdstSuperObject_* p_stSuperObj);
void DEMO_fn_vGetACompleteCharacterPosition(HIE_tdstSuperObject_* hSO);
void fn_vUpdateLight(HIE_tdstSuperObject_* hSupObject);
int CAM_fn_bSuperObjectIsACamera(HIE_tdstSuperObject_* _h_SprObj);
tdstNodeMainCharacter_* MC_fn_hGetFirstMainCharNode(void);
HIE_tdstSuperObject_* MC_fn_hGetCharacterInMainCharacterNode(tdstNodeMainCharacter_* hMainCharNode);
HIE_tdstSuperObject_* fn_h_SectInfoGetCurrentSector(tdstSectInfo_* h_SectInfo);
void fn_vSectInfoSetCurrentSector(tdstSectInfo_* h_SectInfo, HIE_tdstSuperObject_* hCurrentSector);
void fn_vInsertObjectInSectorList(HIE_tdstSuperObject_* hSector, HIE_tdstSuperObject_* hCharacter);
DNM_stDynamics* fn_p_stDynamGetDynamics(tdstDynam_* h_Dynam);
unsigned char fn_bIsTransitionInProgress(void);
void GAM_fn_vSectInfoTestChangeSectorForCharacter(HIE_tdstSuperObject_* _hCharacter);

/* The target clears COP0 register 24 (mtc0 zero, $24) around the anim
 * player; C cannot express the COP0 write.  As in ShadDraw.c, the closing
 * write carries the hazard nop and the opening one does not.  Under MWCC
 * 3.0.3 the volatile asm also stops the '? 1 : 0' flag helpers below being
 * if-converted into movz (see ia_dnm.c). */
inline void GAM_vClearCop0Register24(void)
{
    asm { mtbpc zero }
}
inline void GAM_vClearCop0Register24Sync(void)
{
    asm volatile { mtbpc zero }
}

#define MTH3D_M_vCopyVector(VectDest, VectSrc) \
    { (VectDest)->xX = (VectSrc)->xX; (VectDest)->xY = (VectSrc)->xY; (VectDest)->xZ = (VectSrc)->xZ; }

inline unsigned char fn_bStandardGameIsTooFar(tdstStandardGame_* p) {
    return (unsigned char)(p->ucMiscFlags & 0x80 ? 1 : 0);
}
inline int DNM_bIsEnd(DNM_stDynamics* p) { return DNM_M_bDynamicsIsAdvancedSize(p); }
inline int DNM_bIsFlag(DNM_stDynamics* p) { return DNM_M_bDynamicsIsCollide(p); }

void fn_vTreatCharactersInSector(HIE_tdstSuperObject_* hCharacter)
{
    unsigned char bSectorChange = 1;
    tdst3dData_* h_Current3dData;
    unsigned int ulCurrentBits;
    unsigned char bNoDisplay;
    tdstAnim3d_* p_stCurrentAnim;
    tdstState_* p_stCurrentState;
    unsigned char bSkip;
    DNM_stDynamics* p_stDynamic;
    tdstDynam_* h_Dynam;
    volatile unsigned int stOldV[3];
    tdstSectInfo_* h_MainSectInfo;
    tdstEngineObject_* h_EngineObject;

    hCharacter->hLinkedObject.p_stCharacter->h_StandardGame->ulLastTrame = g_stEngineStructure.stEngineTimer.ulTrameNumber;
    {
        unsigned int* p = (unsigned int*)&hCharacter->hGlobalMatrix->stTransformMatrix.stCol_3;
        stOldV[0] = p[0];
        stOldV[1] = p[1];
        stOldV[2] = p[2];
    }

    if (MC_fn_ucIsCharacterInMainCharacterList(hCharacter) && g_ucIsEdInGhostMode)
        return;

    if (g_DEMO_KeybTest != 2) {
        h_Current3dData = hCharacter->hLinkedObject.p_stCharacter->h_3dData;
        if (h_Current3dData != NULL) {
            p_stCurrentState = h_Current3dData->h_CurrentState;
            ulCurrentBits = hCharacter->hLinkedObject.p_stCharacter->h_StandardGame->ulCustomBits;
            p_stCurrentAnim = p_stCurrentState ? fn_p_stGetAnimInState(p_stCurrentState) : NULL;
            bNoDisplay = (unsigned char)((p_stCurrentAnim == NULL)
                || ((ulCurrentBits & 0x2000) && (hCharacter->lNumberOfElementsDyn > 0))
                || ((ulCurrentBits & 0x800) && (ulCurrentBits & 0x1001))
                || ((ulCurrentBits & 0x40000) && fn_bStandardGameIsTooFar(hCharacter->hLinkedObject.p_stCharacter->h_StandardGame)));
            if (h_Current3dData->h_CurrentCineActor != NULL)
                bNoDisplay = 0;

            if (!bNoDisplay || (ulCurrentBits & 0x800000)) {
                GAM_vClearCop0Register24();
                bSkip = PLA_fn_bSkipCurrentFrame(hCharacter);
                bSkip &= !h_Current3dData->bAnimMatrixChanged;
                bSkip |= h_Current3dData->ucFlagEndState;
                if (h_Current3dData->h_CurrentCineActor != NULL && h_Current3dData->h_CurrentCineActor->bPlayingAnim)
                    CINE_CheckEndCineActor(h_Current3dData->h_CurrentCineActor);
                bSkip &= !fn_bSubAnimRunning(hCharacter);
                if (!bSkip && h_Current3dData->ucFlagEndState)
                    h_Current3dData->xCurrentFrame = (unsigned short)(h_Current3dData->h_CurrentState->p_stAnim->uwNumberOfFrames - 1);
                if (!bSkip)
                    PLA_fn_bDoAnimPlayerForCharacter(hCharacter, bNoDisplay, 0);
                else
                    PLA_fn_vRefreshFrameNumber(hCharacter);
                GAM_vClearCop0Register24Sync();
            } else {
                bSkip = 1;
            }
            fn_vMakeCharacterReact(hCharacter);
            if (hCharacter->hLinkedObject.p_stCharacter->h_StandardGame == NULL)
                return;
        }
    } else {
        DEMO_fn_vGetACompleteCharacterPosition(hCharacter);
    }

    fn_vUpdateLight(hCharacter);

    if (g_ucIsEdInGhostMode && CAM_fn_bSuperObjectIsACamera(hCharacter)) {
        h_MainSectInfo = MC_fn_hGetCharacterInMainCharacterNode(MC_fn_hGetFirstMainCharNode())->hLinkedObject.p_stCharacter->h_SectInfo;
        h_EngineObject = hCharacter->hLinkedObject.p_stCharacter;
        fn_vSectInfoSetCurrentSector(h_EngineObject->h_SectInfo, fn_h_SectInfoGetCurrentSector(h_MainSectInfo));
        fn_vInsertObjectInSectorList(fn_h_SectInfoGetCurrentSector(hCharacter->hLinkedObject.p_stCharacter->h_SectInfo), hCharacter);
        return;
    }

    if ((unsigned char)(hCharacter->ulFlags & 0x20))
        return;
    if (CAM_fn_bSuperObjectIsACamera(hCharacter) && g_stEngineStructure.cCameraMode == 1
        && (hCharacter->hLinkedObject.p_stCharacter->h_Cineinfo->hWork->uwDNMFlags & 0x40))
        return;

    h_Dynam = hCharacter->hLinkedObject.p_stCharacter->h_Dynam;
    if (h_Dynam != NULL) {
        p_stDynamic = fn_p_stDynamGetDynamics(h_Dynam);
        if (p_stDynamic != NULL) {
            if (DNM_bIsEnd(p_stDynamic) && DNM_bIsFlag(p_stDynamic))
                bSectorChange = p_stDynamic->m_tdstDynamicsAdvancedBlock.m_cCollideCounter == 0;
            else
                bSectorChange = 1;
        }
    }
    if (!fn_bIsTransitionInProgress() && bSectorChange)
        GAM_fn_vSectInfoTestChangeSectorForCharacter(hCharacter);
}
