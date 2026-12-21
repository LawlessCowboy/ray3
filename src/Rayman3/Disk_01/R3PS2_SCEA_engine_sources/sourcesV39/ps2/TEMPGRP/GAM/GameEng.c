/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\GameEng.c */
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
typedef struct WP_tdstListOfArc_ WP_tdstListOfArc_;
typedef struct _SND_tdstBlockEvent _SND_tdstBlockEvent;
typedef struct tdstSuperObjectLinks_ tdstSuperObjectLinks_;
typedef struct anon_0 anon_0;
typedef struct anon_1 anon_1;
typedef struct stMACDPID stMACDPID;
typedef struct DNM_stDynamicsComplexBlock DNM_stDynamicsComplexBlock;
typedef struct LST2_tdstAnchorToALW_tdxHandleToModelListDyn LST2_tdstAnchorToALW_tdxHandleToModelListDyn;
typedef struct tdstDynam_ tdstDynam_;
typedef struct tdstAlways_ tdstAlways_;
typedef struct DNM_stDynamics DNM_stDynamics;

typedef enum anon_enum_00740bfb {
    DNM_eMIC_Error = -1,
    DNM_eCamera = 0,
    DNM_eBase = 1,
} anon_enum_00740bfb;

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

struct LST2_tdstAnchorToALW_tdxHandleToModelListDyn {
    tdstAlwaysModelList_* hFirstElementDyn; /* +0x0 */
    tdstAlwaysModelList_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
};

struct tdstDynam_ {
    DNM_stDynamics* p_stDynamics; /* +0x0 */
    DNM_stParsingDatas* p_stParsingDatas; /* +0x4 */
    anon_enum_00740bfb eUsedMechanics; /* +0x8 */
};

struct tdstAlways_ {
    unsigned int ulMaxNumberOfAlways; /* +0x0 */
    LST2_tdstAnchorToALW_tdxHandleToModelListDyn ALW_h_LstAlwaysModel; /* +0x4 */
    HIE_tdstSuperObject_* d_stAlwaysSuperObject; /* +0x10 */
    tdstEngineObject_* d_stAlwaysEngineObjectInit; /* +0x14 */
    HIE_tdstSuperObject_** d_hAlwaysGenerator; /* +0x18 */
};

struct DNM_stDynamics {
    DNM_stDynamicsBaseBlock m_tdstDynamicsBaseBlock; /* +0x0 */
    DNM_stDynamicsAdvancedBlock m_tdstDynamicsAdvancedBlock; /* +0x170 */
    DNM_stDynamicsComplexBlock m_tdstDynamicsComplexBlock; /* +0x200 */
};

int gp_stDynamicWorld;
int gp_stInactiveDynamicWorld;
tdstEngineStructure_ g_stEngineStructure;
short g_xFixIndex;
tdstAlways_ g_stAlways;
HIE_tdstSuperObject_* g_a_hSOCurrentMainSector[4];
extern int g_lSoundObjectTypeAnim;
unsigned char g_ucIsEdInGhostMode;
unsigned short g_DEMO_KeybTest;
int g_p_stCurrentMatrix;
int HIE_g_hCurrentMatrix;
int HIE_g_a_hMatrixStack[50];
int HIE_g_lNbMatrixInStack;

extern int g_bCinemascopeOn;
extern unsigned int g_a2_ulPos[2];
extern unsigned int g_a2_ulSize[2];

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void fn_vToggleCinemascope(int bValue);
void GAM_fn_vAddAlwaysActiveActors(unsigned char _bIsAnInit);
void GAM_fn_vAddActorsFromNewlyActiveSectors(void);
void GAM_fn_vRemoveActorsFromNewlyInactiveSectors(void);
void GAM_fn_vUpdateDynamicHierarchy_New(void);
void fn_vDesinitInactivePerso(void);
void fn_vClearDynamicHierarchy(HIE_tdstSuperObject_* _hSOCurrentSector);
unsigned char GAM_fn_bIsCharacterActive(HIE_tdstSuperObject_* hSuperObj);
int GAM_fn_lGetNbPersoActive(void);
void fn_vDestructAllFatherSonLinks(void);
void fn_vReputCharacterSuperObjectAtTheWorld(HIE_tdstSuperObject_* h_SupObject);
void fn_vEngine(void);
void fn_vTreatCameraHierarchy(HIE_tdstSuperObject_* hSuperObj, unsigned char bForcedActivity);
void fn_vTreatDynamicHierarchyOfPlatForms(HIE_tdstSuperObject_* hSuperObj);
void fn_vTreatDynamicHierarchy(HIE_tdstSuperObject_* hSuperObj, HIE_tdstSuperObject_* hMainChar, MTH3D_tdstVector_* p_stMainCharTranslation);
void GAM_fn_vUpdateTooFarFlag(HIE_tdstSuperObject_* _hSO);

/* HieSpObj.h: retail emits these inline functions out of line in this unit
 * (weak symbols at 0x260380/0x260450), the only one that calls them. */
#define HIE_M_vIsolateDyn(h)                                                        \
{                                                                                   \
    if ((h)->hNextBrotherDyn != NULL)                                               \
        (h)->hNextBrotherDyn->hPrevBrotherDyn = (h)->hPrevBrotherDyn;               \
    if ((h)->hPrevBrotherDyn != NULL)                                               \
        (h)->hPrevBrotherDyn->hNextBrotherDyn = (h)->hNextBrotherDyn;               \
    if ((h)->hFatherDyn != NULL)                                                    \
    {                                                                               \
        (h)->hFatherDyn->lNumberOfElementsDyn--;                                    \
        if ((h)->hFatherDyn->hFirstElementDyn == (h))                               \
            (h)->hFatherDyn->hFirstElementDyn = (h)->hNextBrotherDyn;               \
        if ((h)->hFatherDyn->hLastElementDyn == (h))                                \
            (h)->hFatherDyn->hLastElementDyn = (h)->hPrevBrotherDyn;                \
    }                                                                               \
    (h)->hNextBrotherDyn = NULL; (h)->hPrevBrotherDyn = NULL; (h)->hFatherDyn = NULL; \
}

inline void HIE_fn_vSuperObjectAddTail(HIE_tdstSuperObject_* _hNewFather, HIE_tdstSuperObject_* _hSprObj)
{
    HIE_M_vIsolateDyn(_hSprObj);
    _hSprObj->hNextBrotherDyn = NULL;
    _hSprObj->hPrevBrotherDyn = _hNewFather->hLastElementDyn;
    _hSprObj->hFatherDyn = _hNewFather;
    if (_hNewFather->hFirstElementDyn == NULL)
        _hNewFather->hFirstElementDyn = _hSprObj;
    else
        _hNewFather->hLastElementDyn->hNextBrotherDyn = _hSprObj;
    _hNewFather->hLastElementDyn = _hSprObj;
    _hNewFather->lNumberOfElementsDyn++;
}

inline void HIE_fn_vSuperObjectAddHead(HIE_tdstSuperObject_* _hNewFather, HIE_tdstSuperObject_* _hSprObj)
{
    HIE_M_vIsolateDyn(_hSprObj);
    _hSprObj->hPrevBrotherDyn = NULL;
    _hSprObj->hNextBrotherDyn = _hNewFather->hFirstElementDyn;
    _hSprObj->hFatherDyn = _hNewFather;
    if (_hNewFather->hLastElementDyn == NULL)
        _hNewFather->hLastElementDyn = _hSprObj;
    else
        _hNewFather->hFirstElementDyn->hPrevBrotherDyn = _hSprObj;
    _hNewFather->hFirstElementDyn = _hSprObj;
    _hNewFather->lNumberOfElementsDyn++;
}
extern HIE_tdstSuperObject_* HIE_fn_hGetElementFormFixViewport(short xIndex);
extern tdstAlwaysActiveCharacter_* fn_hGetFirstAlwaysActiveCharNode(void);
extern tdstAlwaysActiveCharacter_* fn_hGetNextAlwaysActiveCharNode(tdstAlwaysActiveCharacter_* hCharNode, unsigned char bTestDynamicAlwaysActive);
extern HIE_tdstSuperObject_* fn_hGetCharacterInAlwaysActiveCharacterNode(tdstAlwaysActiveCharacter_* hCharNode);
extern HIE_tdstSuperObject_* fn_h_SectInfoGetCurrentSector(tdstSectInfo_*);
inline int GAM_bCounterDiffers(HIE_tdstSuperObject_* hSector, char cCounter)
{
    return cCounter != hSector->hLinkedObject.p_stSector->cCounter;
}
inline void GAM_vActivateActor(HIE_tdstSuperObject_* hActor, unsigned char bIsAnInit)
{
    tdstEngineObject_* p_stCharacter;

    p_stCharacter = hActor->hLinkedObject.p_stCharacter;
    if (((unsigned char)((p_stCharacter->h_StandardGame->ucMiscFlags & 2) ? 1 : 0)) == 1
        && p_stCharacter->h_StandardGame->ucImportance <= g_stEngineStructure.ucCurrentImportance
        && !((!bIsAnInit || (((unsigned char)((p_stCharacter->h_StandardGame->ucMiscFlags & 1) ? 1 : 0)) && p_stCharacter->h_StandardGame->eInitFlagWhenDeadOrTaken >= 2))
             && ((unsigned char)((p_stCharacter->h_StandardGame->ucMiscFlags & 1) ? 1 : 0)))
        && hActor->hFatherDyn == (HIE_tdstSuperObject_*)gp_stInactiveDynamicWorld)
    {
        if (hActor->hLinkedObject.p_stCharacter->h_StandardGame->ucPlatFormType)
            HIE_fn_vSuperObjectAddHead((HIE_tdstSuperObject_*)gp_stDynamicWorld, hActor);
        else
            HIE_fn_vSuperObjectAddTail((HIE_tdstSuperObject_*)gp_stDynamicWorld, hActor);
        p_stCharacter->h_StandardGame->ucMiscFlags |= 4;
    }
}

extern HIE_tdstSuperObject_* SECT_fn_hGetActiveSectorListHead(void);
extern HIE_tdstSuperObject_* SECT_fn_hGetActiveSectorListNext(HIE_tdstSuperObject_* hSectorSO);
extern int SECT_fn_bIsSectorNewlyActive(HIE_tdstSuperObject_* hSectorSO);

/* The dynamic list operations are macros in retail: they expand in place. */
#define GAM_M_ListIsolate(h) \
    if ((h)->hNextBrotherDyn != NULL) \
        (h)->hNextBrotherDyn->hPrevBrotherDyn = (h)->hPrevBrotherDyn; \
    if ((h)->hPrevBrotherDyn != NULL) \
        (h)->hPrevBrotherDyn->hNextBrotherDyn = (h)->hNextBrotherDyn; \
    if ((h)->hFatherDyn != NULL) \
    { \
        (h)->hFatherDyn->lNumberOfElementsDyn--; \
        if ((h)->hFatherDyn->hFirstElementDyn == (h)) \
            (h)->hFatherDyn->hFirstElementDyn = (h)->hNextBrotherDyn; \
        if ((h)->hFatherDyn->hLastElementDyn == (h)) \
            (h)->hFatherDyn->hLastElementDyn = (h)->hPrevBrotherDyn; \
    } \
    (h)->hNextBrotherDyn = NULL; \
    (h)->hPrevBrotherDyn = NULL; \
    (h)->hFatherDyn = NULL;

#define GAM_M_ListAddHead(w, h) \
    (h)->hPrevBrotherDyn = NULL; \
    (h)->hNextBrotherDyn = (w)->hFirstElementDyn; \
    (h)->hFatherDyn = (w); \
    if ((w)->hLastElementDyn == NULL) \
        (w)->hLastElementDyn = (h); \
    else \
        (w)->hFirstElementDyn->hPrevBrotherDyn = (h); \
    (w)->hFirstElementDyn = (h); \
    (w)->lNumberOfElementsDyn++;

#define GAM_M_ListAddTail(w, h) \
    (h)->hNextBrotherDyn = NULL; \
    (h)->hPrevBrotherDyn = (w)->hLastElementDyn; \
    (h)->hFatherDyn = (w); \
    if ((w)->hFirstElementDyn == NULL) \
        (w)->hFirstElementDyn = (h); \
    else \
        (w)->hLastElementDyn->hNextBrotherDyn = (h); \
    (w)->hLastElementDyn = (h); \
    (w)->lNumberOfElementsDyn++;

extern void HIE_fn_vIsolate(HIE_tdstSuperObject_* hSuperObject);
extern int SECT_fn_bIsSectorNewlyInactive(HIE_tdstSuperObject_* hSectorSO);
extern HIE_tdstSuperObject_* HIE_fn_hForceGetSuperObjectNextBrother(HIE_tdstSuperObject_* hSuperObject);
HIE_tdstSuperObject_* fn_h_SectInfoGetCurrentSector(tdstSectInfo_*);
int CAM_fn_bSuperObjectIsACamera(HIE_tdstSuperObject_*);

extern int SECT_fn_cSetWantedActivity(HIE_tdstSuperObject_* hSectorSO, char cActivity);
extern HIE_tdstSuperObject_* SECT_fn_hResolveSectorNextActivity(HIE_tdstSuperObject_* hSectorSO);
extern int MC_fn_hGetFirstMainCharNode(void);
extern int MC_fn_hGetNextMainCharNode(int hNode);
extern HIE_tdstSuperObject_* MC_fn_hGetCharacterInMainCharacterNode(int hNode);
extern unsigned char fn_bIsTransitionInProgress(void);
void GAM_fn_vAddAlwaysActiveActors(unsigned char _bIsAnInit);
void GAM_fn_vAddActorsFromNewlyActiveSectors(void);
void GAM_fn_vRemoveActorsFromNewlyInactiveSectors(void);
void fn_vDesinitInactivePerso(void);
void fn_vClearDynamicHierarchy(HIE_tdstSuperObject_* _hSOCurrentSector);
inline void GAM_vSetSectorActivity(HIE_tdstSuperObject_* hSector, char cActivity)
{
    SECT_tdstListOfSOSectorsInActivityInteraction_* hActivityList;
    int i;

    SECT_fn_cSetWantedActivity(hSector, cActivity);
    for (i = hSector->hLinkedObject.p_stSector->stListOfSectorsInActivityInteraction.lNumberOfElementsOpt, hActivityList = hSector->hLinkedObject.p_stSector->stListOfSectorsInActivityInteraction.hFirstElementOpt; i > 0; i--, hActivityList++)
        SECT_fn_cSetWantedActivity(hActivityList->hPointerOfSectorSO, cActivity);
}

extern void PLA_fn_vDesInitAllChildOfCharacter(HIE_tdstSuperObject_* p_stSuperObject, tdstEngineObject_* p_stObject);
extern void SND_fn_vKillObjectSound2(HIE_tdstSuperObject_* p_stSuperObject, int s32_TypeId);

int MC_fn_hGetFirstMainCharNode(void);
HIE_tdstSuperObject_* MC_fn_hGetCharacterInMainCharacterNode(int);
HIE_tdstSuperObject_* fn_h_SectInfoGetCurrentSector(tdstSectInfo_*);

inline int GAM_fn_lGetNbPersoActiveInSector(SECT_tdstSector_* hSector)
{
    SECT_tdstListOfSOCharacters_* hCharList;
    int lCount;

    lCount = 0;
    for (hCharList = hSector->stListOfCharacters.hFirstElementDyn; hCharList != NULL; hCharList = hCharList->hNextBrotherDyn)
    {
        if (((unsigned char)((hCharList->hPointerOfCharacter->hLinkedObject.p_stCharacter->h_StandardGame->ucMiscFlags & 2) ? 1 : 0)) == 1)
            lCount++;
    }
    return lCount;
}

extern HIE_tdstSuperObject_* HIE_fn_hForceGetSuperObjectNextBrother(HIE_tdstSuperObject_* hSuperObject);
extern void HIE_fn_vChangeFather(HIE_tdstSuperObject_* hSuperObject, HIE_tdstSuperObject_* hNewFather, int lFlag);
inline void fn_vDestructFatherSonLinksOfWorld(HIE_tdstSuperObject_* hWorld)
{
    HIE_tdstSuperObject_* hChild;
    HIE_tdstSuperObject_* hNextChild;
    HIE_tdstSuperObject_* hGrandChild;
    HIE_tdstSuperObject_* hNextGrandChild;

    for (hChild = hWorld->hFirstElementDyn, hNextChild = HIE_fn_hForceGetSuperObjectNextBrother(hChild); hChild != NULL; hChild = hNextChild, hNextChild = HIE_fn_hForceGetSuperObjectNextBrother(hNextChild))
    {
        if (hChild->ulTypeOfLinkedObject == 2)
        {
            if (!hChild->hLinkedObject.p_stCharacter->h_StandardGame->ucPlatFormType)
                break;
            for (hGrandChild = hChild->hFirstElementDyn, hNextGrandChild = HIE_fn_hForceGetSuperObjectNextBrother(hGrandChild); hGrandChild != NULL; hGrandChild = hNextGrandChild, hNextGrandChild = HIE_fn_hForceGetSuperObjectNextBrother(hNextGrandChild))
            {
                if (hGrandChild->ulTypeOfLinkedObject == 2)
                    HIE_fn_vChangeFather(hGrandChild, hWorld, 0);
            }
        }
    }
}

void GAM_fn_vInitTableOfMovedOnes(void);
void SND_fn_vSynchroSound(void);
int fn_bIsEngineInPause(void);
void HIE_fn_vInvalidateAllGlobalMatrices(void);
int MC_fn_hGetFirstMainCharNode(void);
int MC_fn_hGetNewMainCharacter(int);
void MC_fn_vSetCharacterInMainCharacterNode(int, int);
void MC_fn_vSetNewMainCharacter(int, int);
HIE_tdstSuperObject_* MC_fn_hGetCharacterInMainCharacterNode(int);
unsigned char fn_bIsTransitionInProgress(void);
void fn_vKillAllAlwaysInNonActiveSectors(void);
void fn_vClearUnusedAlwaysInDemoMode(void);
void HIE_fn_vInitMatrixStack(void);
int DEMO_fn_bUpdateDynamicHierarchy(void);
HIE_tdstSuperObject_* CAM_fn_hGetActiveCamera(int);
HIE_tdstSuperObject_* CAM_fn_hCineInfoGetSuperObjectTargeted(tdstInternalStructurCineinfo_*);
void fn_vTreatDynamicHierarchyOfPlatForms(HIE_tdstSuperObject_* hSuperObj);
void fn_vTreatDynamicHierarchy(HIE_tdstSuperObject_* hSuperObj, HIE_tdstSuperObject_* hMainChar, MTH3D_tdstVector_* p_stMainCharTranslation);
void MAT_fn_vCompose(MAT_tdstTransformation_*, MAT_tdstTransformation_*, MAT_tdstTransformation_*);
int CAM_fn_bSuperObjectIsACamera(HIE_tdstSuperObject_*);
void fn_vSectInfoSetCurrentSector(tdstSectInfo_*, HIE_tdstSuperObject_*);
HIE_tdstSuperObject_* fn_h_SectInfoGetCurrentSector(tdstSectInfo_*);
void fn_vInsertObjectInSectorList(HIE_tdstSuperObject_*, HIE_tdstSuperObject_*);
DNM_stDynamics* fn_p_stDynamGetDynamics(tdstDynam_*);
void GAM_fn_vSectInfoTestChangeSectorForCharacter(HIE_tdstSuperObject_*);
void CAM_fn_vCameraManagement(void);
void GLI_vRefreshAllCyclingTextures(float);
static inline int fn_bDynamicEndFlag2(DNM_stDynamics* p_stDyn)
{
    return (p_stDyn->m_tdstDynamicsBaseBlock.ulEndFlags & 2) ? 1 : 0;
}
static inline int fn_bDynamicFlag2(DNM_stDynamics* p_stDyn)
{
    return (p_stDyn->m_tdstDynamicsBaseBlock.ulFlags & 2) ? 1 : 0;
}
static inline int fn_hGetFixedCamera(void)
{
    int hCamera;
    if (g_stEngineStructure.stCineManager == NULL)
        hCamera = 0;
    else
        hCamera = (int)g_stEngineStructure.stCineManager->gp_stSPOHandleCamera;
    return hCamera;
}
/* The target writes COP0 register 24 (mtc0 zero, $24); C cannot express it.
 * Spelled with the R5900 alias mtbpc, MWCC schedules it like an ordinary
 * instruction, as in retail. */
inline void GAM_vClearCop0Register24(void)
{
    asm volatile { mtbpc zero }
}

static inline void GAM_vCopyCurrentSector(tdstEngineObject_* p_stDest, HIE_tdstSuperObject_* hSource)
{
    fn_vSectInfoSetCurrentSector(p_stDest->h_SectInfo, fn_h_SectInfoGetCurrentSector(hSource->hLinkedObject.p_stCharacter->h_SectInfo));
}

extern void HIE_fn_vPushMatrix(HIE_tdstSuperObject_* hSuperObject);
extern HIE_tdstSuperObject_* HIE_fn_hForceGetSuperObjectPrevBrother(HIE_tdstSuperObject_* hSuperObject);
extern void fn_vTreatCharactersInSector(HIE_tdstSuperObject_* hCharacter);
void GAM_fn_vUpdateTooFarFlag(HIE_tdstSuperObject_* _hSO);
inline unsigned char GAM_ucTestMiscFlag(tdstStandardGame_* p_stGame, unsigned char ucMask)
{
    return (p_stGame->ucMiscFlags & ucMask) ? 1 : 0;
}

/* R5900 absolute value: MWCC never emits abs.s from plain C. */
inline float GAM_xAbs(float x)
{
    float r;
    asm { abs.s r, x }
    return r;
}

extern int MC_fn_hGetNextMainCharNode(int hNode);

void GAM_fn_vUpdateTooFarFlag(HIE_tdstSuperObject_* _hSO)
{
    tdstStandardGame_* hStdGame;
    int hMCN;
    HIE_tdstSuperObject_* hMainActor;
    MTH3D_tdstVector_ stDiff;
    MAT_tdstTransformation_* hMainMatrix;

    hStdGame = _hSO->hLinkedObject.p_stCharacter->h_StandardGame;
    if (hStdGame != NULL)
    {
        hStdGame->ucMiscFlags |= 0x80;
        for (hMCN = MC_fn_hGetFirstMainCharNode(); hMCN != 0; )
        {
            hMainActor = MC_fn_hGetCharacterInMainCharacterNode(hMCN);
            if (((unsigned char)((hMainActor->hLinkedObject.p_stCharacter->h_StandardGame->ucMiscFlags & 1) ? 1 : 0)))
            {
                hMCN = MC_fn_hGetNextMainCharNode(hMCN);
                continue;
            }
            if (_hSO == hMainActor)
            {
                hStdGame->ucMiscFlags &= ~0x80;
                return;
            }
            hMainMatrix = hMainActor->hGlobalMatrix;
            stDiff.xX = _hSO->hGlobalMatrix->stTransformMatrix.stCol_3.xX - hMainMatrix->stTransformMatrix.stCol_3.xX;
            stDiff.xY = _hSO->hGlobalMatrix->stTransformMatrix.stCol_3.xY - hMainMatrix->stTransformMatrix.stCol_3.xY;
            stDiff.xZ = _hSO->hGlobalMatrix->stTransformMatrix.stCol_3.xZ - hMainMatrix->stTransformMatrix.stCol_3.xZ;
            if (GAM_xAbs(stDiff.xZ) + (GAM_xAbs(stDiff.xX) + GAM_xAbs(stDiff.xY))
                < (float)(unsigned int)hStdGame->ucTooFarLimit)
            {
                hStdGame->ucMiscFlags &= ~0x80;
                return;
            }
            hMCN = MC_fn_hGetNextMainCharNode(hMCN);
        }
    }
}

inline unsigned char GAM_ucTestMiscFlagV(volatile tdstStandardGame_* p_stGame, unsigned char ucMask);

void fn_vTreatDynamicHierarchy(HIE_tdstSuperObject_* hSuperObj, HIE_tdstSuperObject_* hMainChar, MTH3D_tdstVector_* p_stMainCharTranslation)
{
    tdstStandardGame_* hStdGame;
    tdstEngineObject_* p_stObj;
    HIE_tdstSuperObject_* hPrevChild;
    HIE_tdstSuperObject_* hNextChild;
    HIE_tdstSuperObject_* hChild;

    if (hSuperObj->ulTypeOfLinkedObject == 2)
    {
        p_stObj = hSuperObj->hLinkedObject.p_stCharacter;
        hStdGame = p_stObj->h_StandardGame;
        if (hStdGame == NULL
            || (!hStdGame->ucPlatFormType
                && (GAM_ucTestMiscFlagV(p_stObj->h_StandardGame, 4) != 1
                    || g_stEngineStructure.stEngineTimer.ulTrameNumber == hStdGame->ulLastTrame)))
        {
            return;
        }
        HIE_fn_vPushMatrix(hSuperObj);
        if (!hStdGame->ucPlatFormType)
        {
            if (!g_stEngineStructure.bEngineFrozen || (hStdGame->ulCustomBits & 0x100000))
            {
                if (hSuperObj == hMainChar)
                    hStdGame->ucMiscFlags &= ~0x80;
                else if (hStdGame->ulCustomBits & 0x4C0000)
                    GAM_fn_vUpdateTooFarFlag(hSuperObj);
                fn_vTreatCharactersInSector(hSuperObj);
            }
            if (HIE_g_lNbMatrixInStack)
            {
                HIE_g_lNbMatrixInStack--;
                g_p_stCurrentMatrix = HIE_g_hCurrentMatrix = HIE_g_a_hMatrixStack[HIE_g_lNbMatrixInStack - 1];
            }
            HIE_fn_vPushMatrix(hSuperObj);
            if (hSuperObj == MC_fn_hGetCharacterInMainCharacterNode(MC_fn_hGetFirstMainCharNode()))
            {
                for (hChild = hSuperObj->hFirstElementDyn, hNextChild = HIE_fn_hForceGetSuperObjectNextBrother(hChild); hChild != NULL; hChild = hNextChild, hNextChild = HIE_fn_hForceGetSuperObjectNextBrother(hNextChild))
                {
                    if (hChild->ulTypeOfLinkedObject == 2)
                    {
                        if (!CAM_fn_bSuperObjectIsACamera(hChild))
                            fn_vTreatDynamicHierarchy(hChild, hMainChar, p_stMainCharTranslation);
                    }
                }
            }
        }
        else
        {
            for (hChild = hSuperObj->hLastElementDyn, hPrevChild = HIE_fn_hForceGetSuperObjectPrevBrother(hChild); hChild != NULL; hChild = hPrevChild, hPrevChild = HIE_fn_hForceGetSuperObjectPrevBrother(hPrevChild))
            {
                if (hChild->ulTypeOfLinkedObject == 2)
                {
                    if (!CAM_fn_bSuperObjectIsACamera(hSuperObj))
                        fn_vTreatDynamicHierarchy(hChild, hMainChar, p_stMainCharTranslation);
                }
            }
        }
    }
    else
    {
        HIE_fn_vPushMatrix(hSuperObj);
        for (hChild = hSuperObj->hFirstElementDyn, hNextChild = HIE_fn_hForceGetSuperObjectNextBrother(hChild); hChild != NULL; hChild = hNextChild, hNextChild = HIE_fn_hForceGetSuperObjectNextBrother(hNextChild))
        {
            if (hChild->ulTypeOfLinkedObject == 2)
            {
                if (!CAM_fn_bSuperObjectIsACamera(hChild))
                    fn_vTreatDynamicHierarchy(hChild, hMainChar, p_stMainCharTranslation);
            }
        }
    }
    if (HIE_g_lNbMatrixInStack)
    {
        HIE_g_lNbMatrixInStack--;
        g_p_stCurrentMatrix = HIE_g_hCurrentMatrix = HIE_g_a_hMatrixStack[HIE_g_lNbMatrixInStack - 1];
    }
}

/* Retail re-reads ucMiscFlags through a volatile handle here: the plain
 * GAM_ucTestMiscFlag swaps the flag/result registers (a0/a1). */
inline unsigned char GAM_ucTestMiscFlagV(volatile tdstStandardGame_* p_stGame, unsigned char ucMask)
{
    return (p_stGame->ucMiscFlags & ucMask) ? 1 : 0;
}

void fn_vTreatDynamicHierarchyOfPlatForms(HIE_tdstSuperObject_* hSuperObj)
{
    HIE_tdstSuperObject_* hSprObjCamera;
    HIE_tdstSuperObject_* hNextChild;
    HIE_tdstSuperObject_* hMainChar;
    tdstEngineObject_* p_stObj;
    tdstStandardGame_* hStdGame;
    HIE_tdstSuperObject_* hChild;

    hMainChar = NULL;
    hSprObjCamera = CAM_fn_hGetActiveCamera(0);
    if (hSprObjCamera != NULL)
        hMainChar = CAM_fn_hCineInfoGetSuperObjectTargeted(hSprObjCamera->hLinkedObject.p_stCharacter->h_Cineinfo->hCurrent);
    HIE_fn_vPushMatrix(hSuperObj);
    for (hChild = hSuperObj->hFirstElementDyn, hNextChild = HIE_fn_hForceGetSuperObjectNextBrother(hChild); hChild != NULL; hChild = hNextChild, hNextChild = HIE_fn_hForceGetSuperObjectNextBrother(hNextChild))
    {
        if (hChild->ulTypeOfLinkedObject == 2)
        {
            p_stObj = hChild->hLinkedObject.p_stCharacter;
            hStdGame = p_stObj->h_StandardGame;
            if (hStdGame != NULL
                && GAM_ucTestMiscFlagV(p_stObj->h_StandardGame, 4) == 1
                && (!g_stEngineStructure.bEngineFrozen || !(hStdGame->ulCustomBits ^ 0x100000)))
            {
                if (!hStdGame->ucPlatFormType)
                    break;
                if (g_stEngineStructure.stEngineTimer.ulTrameNumber != hStdGame->ulLastTrame)
                {
                    if (hChild == hMainChar)
                        hStdGame->ucMiscFlags &= ~0x80;
                    else if (hStdGame->ulCustomBits & 0x4C0000)
                        GAM_fn_vUpdateTooFarFlag(hChild);
                    HIE_fn_vPushMatrix(hChild);
                    fn_vTreatCharactersInSector(hChild);
                    if (HIE_g_lNbMatrixInStack)
                    {
                        HIE_g_lNbMatrixInStack--;
                        g_p_stCurrentMatrix = HIE_g_hCurrentMatrix = HIE_g_a_hMatrixStack[HIE_g_lNbMatrixInStack - 1];
                    }
                }
            }
        }
    }
    if (HIE_g_lNbMatrixInStack)
    {
        HIE_g_lNbMatrixInStack--;
        g_p_stCurrentMatrix = HIE_g_hCurrentMatrix = HIE_g_a_hMatrixStack[HIE_g_lNbMatrixInStack - 1];
    }
}

void fn_vTreatCameraHierarchy(HIE_tdstSuperObject_* hSuperObj, unsigned char bForcedActivity)
{
    HIE_tdstSuperObject_* hSprObjCamera;
    tdstStandardGame_* hStdGame;
    unsigned char bTmp;
    tdstEngineObject_* p_stObj;
    HIE_tdstSuperObject_* hChild;

    bTmp = 0;
    HIE_fn_vPushMatrix(hSuperObj);
    if (hSuperObj->ulTypeOfLinkedObject == 2
        && (!g_stEngineStructure.bEngineFrozen || (hSuperObj->hLinkedObject.p_stCharacter->h_StandardGame->ulCustomBits & 0x100000)))
    {
        p_stObj = hSuperObj->hLinkedObject.p_stCharacter;
        if (bForcedActivity)
            bTmp = 1;
        if (GAM_ucTestMiscFlag(p_stObj->h_StandardGame, 2) == 1
            && g_stEngineStructure.stEngineTimer.ulTrameNumber != p_stObj->h_StandardGame->ulLastTrame)
        {
            hSprObjCamera = CAM_fn_hGetActiveCamera(0);
            if (hSprObjCamera != NULL)
                CAM_fn_hCineInfoGetSuperObjectTargeted(hSprObjCamera->hLinkedObject.p_stCharacter->h_Cineinfo->hCurrent);
            hStdGame = hSuperObj->hLinkedObject.p_stCharacter->h_StandardGame;
            if (hStdGame != NULL && (hStdGame->ulCustomBits & 0x4C0000))
                GAM_fn_vUpdateTooFarFlag(hSuperObj);
            fn_vTreatCharactersInSector(hSuperObj);
            bTmp = 1;
        }
        if (HIE_g_lNbMatrixInStack)
        {
            HIE_g_lNbMatrixInStack--;
            g_p_stCurrentMatrix = HIE_g_hCurrentMatrix = HIE_g_a_hMatrixStack[HIE_g_lNbMatrixInStack - 1];
        }
        HIE_fn_vPushMatrix(hSuperObj);
    }
    for (hChild = hSuperObj->hFirstElementDyn; hChild != NULL; hChild = hChild->hNextBrotherDyn)
        fn_vTreatCameraHierarchy(hChild, bTmp);
    if (HIE_g_lNbMatrixInStack)
    {
        HIE_g_lNbMatrixInStack--;
        g_p_stCurrentMatrix = HIE_g_hCurrentMatrix = HIE_g_a_hMatrixStack[HIE_g_lNbMatrixInStack - 1];
    }
}

void fn_vEngine(void)
{
    unsigned char bSectorChange = 1;
    float xScale;
    MAT_tdstTransformation_ stTransform;
    tdstCineinfo_* hCineInfo;
    HIE_tdstSuperObject_* hSprObjCamera;
    tdstCineinfo_* param0;
    HIE_tdstSuperObject_* hMainChar;
    DNM_stDynamics* p_stDynamic;
    tdstDynam_* h_Dynam;

    GAM_fn_vInitTableOfMovedOnes();
    SND_fn_vSynchroSound();
    if (!fn_bIsEngineInPause())
    {
        HIE_fn_vInvalidateAllGlobalMatrices();
        if (MC_fn_hGetNewMainCharacter(MC_fn_hGetFirstMainCharNode()) != 0)
        {
            MC_fn_vSetCharacterInMainCharacterNode(MC_fn_hGetFirstMainCharNode(), MC_fn_hGetNewMainCharacter(MC_fn_hGetFirstMainCharNode()));
            MC_fn_vSetNewMainCharacter(MC_fn_hGetFirstMainCharNode(), 0);
        }
        GAM_fn_vUpdateDynamicHierarchy_New();
        if (g_DEMO_KeybTest != 2)
        {
            if (!fn_bIsTransitionInProgress())
                fn_vKillAllAlwaysInNonActiveSectors();
        }
        else
        {
            fn_vClearUnusedAlwaysInDemoMode();
        }
        HIE_fn_vInitMatrixStack();
        if (g_DEMO_KeybTest == 2)
        {
            if (!(unsigned char)DEMO_fn_bUpdateDynamicHierarchy())
                return;
        }
        else
        {
            hSprObjCamera = CAM_fn_hGetActiveCamera(0);
            GAM_vClearCop0Register24();
            hMainChar = CAM_fn_hCineInfoGetSuperObjectTargeted(hSprObjCamera->hLinkedObject.p_stCharacter->h_Cineinfo->hCurrent);
            fn_vTreatDynamicHierarchyOfPlatForms((HIE_tdstSuperObject_*)gp_stDynamicWorld);
            fn_vTreatDynamicHierarchy((HIE_tdstSuperObject_*)gp_stDynamicWorld, hMainChar, (MTH3D_tdstVector_*)&hMainChar->hGlobalMatrix->stTransformMatrix.stCol_3);
            GAM_vClearCop0Register24();
            if (hSprObjCamera != NULL)
            {
                if (fn_hGetFixedCamera() != 0)
                {
                    MAT_tdstTransformation_ stTransform = { MAT_eTransform_Rotation, { 0 }, { { -1.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, -1.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 1.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 1.0f } }, { 1.0f, 1.0f, 1.0f, 0.0f } };
                    GAM_vClearCop0Register24();
                    hCineInfo = hSprObjCamera->hLinkedObject.p_stCharacter->h_Cineinfo;
                    xScale = g_stEngineStructure.stCineManager->gp_stFixedCameraMatrix.stScaleVector.xX;
                    if (xScale < 0.0f)
                    {
                        hCineInfo->hCurrent->xFocal = -xScale;
                        hCineInfo->hWork->xFocal = -xScale;
                        g_stEngineStructure.stCineManager->gp_stFixedCameraMatrix.stScaleVector.xX = 1.0f;
                    }
                    MAT_fn_vCompose(hSprObjCamera->hGlobalMatrix, &g_stEngineStructure.stCineManager->gp_stFixedCameraMatrix, &stTransform);
                    if (g_ucIsEdInGhostMode && CAM_fn_bSuperObjectIsACamera(hSprObjCamera))
                    {
                        GAM_vCopyCurrentSector(hSprObjCamera->hLinkedObject.p_stCharacter, MC_fn_hGetCharacterInMainCharacterNode(MC_fn_hGetFirstMainCharNode()));
                        fn_vInsertObjectInSectorList(fn_h_SectInfoGetCurrentSector(hSprObjCamera->hLinkedObject.p_stCharacter->h_SectInfo), hSprObjCamera);
                    }
                    else if (!(unsigned char)(hSprObjCamera->ulFlags & 0x20) && (!CAM_fn_bSuperObjectIsACamera(hSprObjCamera) || g_stEngineStructure.cCameraMode != 1 || !(hSprObjCamera->hLinkedObject.p_stCharacter->h_Cineinfo->hWork->uwDNMFlags & 0x40)))
                    {
                        h_Dynam = hSprObjCamera->hLinkedObject.p_stCharacter->h_Dynam;
                        if (h_Dynam != NULL)
                        {
                            p_stDynamic = fn_p_stDynamGetDynamics(h_Dynam);
                            if (p_stDynamic != NULL)
                            {
                                if (fn_bDynamicEndFlag2(p_stDynamic) && fn_bDynamicFlag2(p_stDynamic))
                                    bSectorChange = p_stDynamic->m_tdstDynamicsAdvancedBlock.m_cCollideCounter == 0;
                                else
                                    bSectorChange = 1;
                            }
                        }
                        if (!fn_bIsTransitionInProgress() && bSectorChange)
                            GAM_fn_vSectInfoTestChangeSectorForCharacter(hSprObjCamera);
                    }
                    GAM_vClearCop0Register24();
                }
            }
        }
        GAM_vClearCop0Register24();
        if (fn_hGetFixedCamera() == 0)
            CAM_fn_vCameraManagement();
        GAM_vClearCop0Register24();
        GLI_vRefreshAllCyclingTextures((float)g_stEngineStructure.stEngineTimer.ulDeltaTimerCount);
    }
    else
    {
        HIE_tdstSuperObject_* hSprObjCamera;
        tdstCineinfo_* hCineInfo;
        float xScale;
        MAT_tdstTransformation_* hGlobalMatrix;

        hSprObjCamera = CAM_fn_hGetActiveCamera(0);
        if (hSprObjCamera != NULL)
        {
            if (fn_hGetFixedCamera() != 0)
            {
                MAT_tdstTransformation_ stTransform = { MAT_eTransform_Rotation, { 0 }, { { -1.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, -1.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 1.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 1.0f } }, { 1.0f, 1.0f, 1.0f, 0.0f } };
                hCineInfo = hSprObjCamera->hLinkedObject.p_stCharacter->h_Cineinfo;
                xScale = g_stEngineStructure.stCineManager->gp_stFixedCameraMatrix.stScaleVector.xX;
                    if (xScale < 0.0f)
                {
                    hCineInfo->hCurrent->xFocal = -xScale;
                    hCineInfo->hWork->xFocal = -xScale;
                    g_stEngineStructure.stCineManager->gp_stFixedCameraMatrix.stScaleVector.xX = 1.0f;
                }
                hGlobalMatrix = hSprObjCamera->hGlobalMatrix;
                MAT_fn_vCompose(hGlobalMatrix, &g_stEngineStructure.stCineManager->gp_stFixedCameraMatrix, &stTransform);
            }
        }
    }
}

void fn_vReputCharacterSuperObjectAtTheWorld(HIE_tdstSuperObject_* h_SupObject)
{
    HIE_tdstSuperObject_* h_Character = h_SupObject->hLinkedObject.p_stSuperObject;
    HIE_fn_vChangeFather(h_SupObject,
                         (HIE_tdstSuperObject_*)gp_stDynamicWorld,
                         *(unsigned char*)((char*)h_Character->hLinkedObject.p_stSuperObject + 0x28));
}

void fn_vDestructAllFatherSonLinks(void)
{
    HIE_tdstSuperObject_* hMainCharacter;
    HIE_tdstSuperObject_* hNextChild;
    HIE_tdstSuperObject_* hChild;

    hMainCharacter = MC_fn_hGetCharacterInMainCharacterNode(MC_fn_hGetFirstMainCharNode());
    for (hChild = hMainCharacter->hFirstElementDyn, hNextChild = HIE_fn_hForceGetSuperObjectNextBrother(hChild); hChild != NULL; hChild = hNextChild, hNextChild = HIE_fn_hForceGetSuperObjectNextBrother(hNextChild))
    {
        if (hChild->ulTypeOfLinkedObject == 2)
            HIE_fn_vChangeFather(hChild, (HIE_tdstSuperObject_*)gp_stDynamicWorld, hChild->hLinkedObject.p_stCharacter->h_StandardGame->ucPlatFormType);
    }
    fn_vDestructFatherSonLinksOfWorld((HIE_tdstSuperObject_*)gp_stDynamicWorld);
    fn_vDestructFatherSonLinksOfWorld((HIE_tdstSuperObject_*)gp_stInactiveDynamicWorld);
}

int GAM_fn_lGetNbPersoActive(void)
{
    int i;
    SECT_tdstListOfSOSectorsInActivityInteraction_* hActivityList;
    HIE_tdstSuperObject_* hActiveSector;
    int lNbPerso;

    hActiveSector = fn_h_SectInfoGetCurrentSector(MC_fn_hGetCharacterInMainCharacterNode(MC_fn_hGetFirstMainCharNode())->hLinkedObject.p_stCharacter->h_SectInfo);
    lNbPerso = GAM_fn_lGetNbPersoActiveInSector(hActiveSector->hLinkedObject.p_stSector);
    /* permuter: the doubled assignment to i gives retail register allocation */
    for (i = (i = hActiveSector->hLinkedObject.p_stSector->stListOfSectorsInActivityInteraction.lNumberOfElementsOpt), hActivityList = hActiveSector->hLinkedObject.p_stSector->stListOfSectorsInActivityInteraction.hFirstElementOpt; i > 0; i--, hActivityList++)    {
        lNbPerso += GAM_fn_lGetNbPersoActiveInSector(hActivityList->hPointerOfSectorSO->hLinkedObject.p_stSector);
    }
    return lNbPerso;
}

unsigned char GAM_fn_bIsCharacterActive(HIE_tdstSuperObject_* hSuperObj)
{
    /* hFather is not in the debug locals (probably a macro temporary); the cached
       father load is what gives retail's register order. */
    HIE_tdstSuperObject_* hFather = hSuperObj->hFatherDyn;
    return ((hFather == (HIE_tdstSuperObject_*)gp_stDynamicWorld || hFather->hFatherDyn == (HIE_tdstSuperObject_*)gp_stDynamicWorld) && ((unsigned char)(((((hSuperObj->ulTypeOfLinkedObject != 2) ? NULL : hSuperObj->hLinkedObject.p_stCharacter)->h_StandardGame->ucMiscFlags & 4) ? 1 : 0)) == 1));
}

void fn_vClearDynamicHierarchy(HIE_tdstSuperObject_* _hSOCurrentSector)
{
    char cCounter;
    HIE_tdstSuperObject_* hNextCharacter;
    int i;
    SECT_tdstListOfSOSectorsInActivityInteraction_* param0;
    HIE_tdstSuperObject_* hCharacter;

    i = 0;
    for (hCharacter = ((HIE_tdstSuperObject_*)gp_stDynamicWorld)->hFirstElementDyn, hNextCharacter = HIE_fn_hForceGetSuperObjectNextBrother(hCharacter); hCharacter != NULL; i++, hCharacter = hNextCharacter, hNextCharacter = HIE_fn_hForceGetSuperObjectNextBrother(hNextCharacter))
    {
        if (hCharacter->ulTypeOfLinkedObject == 2 && !CAM_fn_bSuperObjectIsACamera(hCharacter))
        {
            HIE_fn_vIsolate(hCharacter);
            if (hCharacter->hLinkedObject.p_stCharacter->h_StandardGame->ucPlatFormType)
            {
                HIE_tdstSuperObject_* hWorld = (HIE_tdstSuperObject_*)gp_stInactiveDynamicWorld;
                GAM_M_ListIsolate(hCharacter);
                GAM_M_ListAddHead(hWorld, hCharacter);
            }
            else
            {
                HIE_tdstSuperObject_* hWorld = (HIE_tdstSuperObject_*)gp_stInactiveDynamicWorld;
                GAM_M_ListIsolate(hCharacter);
                GAM_M_ListAddTail(hWorld, hCharacter);
            }
        }
    }
    if (_hSOCurrentSector != NULL)
    {
        cCounter = (char)g_stEngineStructure.stEngineTimer.ulTrameNumber;
        _hSOCurrentSector->hLinkedObject.p_stSector->cCounter = cCounter;
        for (i = _hSOCurrentSector->hLinkedObject.p_stSector->stListOfSectorsInActivityInteraction.lNumberOfElementsOpt, param0 = _hSOCurrentSector->hLinkedObject.p_stSector->stListOfSectorsInActivityInteraction.hFirstElementOpt; i > 0; i--, param0++)
            param0->hPointerOfSectorSO->hLinkedObject.p_stSector->cCounter = cCounter;
    }
}

void fn_vDesinitInactivePerso(void)
{
    HIE_tdstSuperObject_* hCharacter;
    HIE_tdstSuperObject_* hChild;

    for (hCharacter = ((HIE_tdstSuperObject_*)gp_stInactiveDynamicWorld)->hFirstElementDyn; hCharacter != NULL; hCharacter = hCharacter->hNextBrotherDyn)
    {
        if (((unsigned char)((hCharacter->hLinkedObject.p_stCharacter->h_StandardGame->ucMiscFlags & 4) ? 1 : 0)) == 1)
        {
            if (hCharacter->hLinkedObject.p_stCharacter->h_StandardGame->ucPlatFormType)
            {
                for (hChild = hCharacter->hFirstElementDyn; hChild != NULL; hChild = hChild->hNextBrotherDyn)
                {
                    if (hChild->ulTypeOfLinkedObject == 2)
                    {
                        PLA_fn_vDesInitAllChildOfCharacter(hChild, hChild->hLinkedObject.p_stCharacter);
                        hChild->hLinkedObject.p_stCharacter->h_StandardGame->ucMiscFlags &= ~4;
                        SND_fn_vKillObjectSound2(hChild, g_lSoundObjectTypeAnim);
                    }
                }
            }
            PLA_fn_vDesInitAllChildOfCharacter(hCharacter, hCharacter->hLinkedObject.p_stCharacter);
            hCharacter->hLinkedObject.p_stCharacter->h_StandardGame->ucMiscFlags &= ~4;
            SND_fn_vKillObjectSound2(hCharacter, g_lSoundObjectTypeAnim);
        }
    }
}

void GAM_fn_vUpdateDynamicHierarchy_New(void)
{
    unsigned char bIsAnInit;
    unsigned char ucIndex;
    unsigned char bMustRebuildSectorList;
    int hMCN;
    HIE_tdstSuperObject_* hMainActor;
    HIE_tdstSuperObject_* hCurrentSector;

    bMustRebuildSectorList = 0;
    bIsAnInit = 0;
    hMCN = MC_fn_hGetFirstMainCharNode();
    if (fn_bIsTransitionInProgress())
        return;
    for (ucIndex = 0; hMCN != 0; ucIndex++)
    {
        hMainActor = MC_fn_hGetCharacterInMainCharacterNode(hMCN);
        hCurrentSector = fn_h_SectInfoGetCurrentSector(hMainActor->hLinkedObject.p_stCharacter->h_SectInfo);
        if (hCurrentSector != g_a_hSOCurrentMainSector[ucIndex])
            bMustRebuildSectorList = 1;
        if (g_a_hSOCurrentMainSector[ucIndex] == NULL)
            bIsAnInit = 1;
        hMCN = MC_fn_hGetNextMainCharNode(hMCN);
    }
    if (bIsAnInit && !fn_bIsTransitionInProgress())
        fn_vClearDynamicHierarchy(NULL);
    if (bIsAnInit || bMustRebuildSectorList)
    {
        int hMCN;

        hMCN = MC_fn_hGetFirstMainCharNode();
        for (ucIndex = 0; hMCN != 0; ucIndex++)
        {
            hMainActor = MC_fn_hGetCharacterInMainCharacterNode(hMCN);
            hCurrentSector = fn_h_SectInfoGetCurrentSector(hMainActor->hLinkedObject.p_stCharacter->h_SectInfo);
            if (hCurrentSector != g_a_hSOCurrentMainSector[ucIndex])
            {
                if (g_a_hSOCurrentMainSector[ucIndex] != NULL)
                    GAM_vSetSectorActivity(g_a_hSOCurrentMainSector[ucIndex], 0);
                g_a_hSOCurrentMainSector[ucIndex] = hCurrentSector;
            }
            hMCN = MC_fn_hGetNextMainCharNode(hMCN);
        }
        hMCN = MC_fn_hGetFirstMainCharNode();
        for (ucIndex = 0; hMCN != 0; )
        {
            hMainActor = MC_fn_hGetCharacterInMainCharacterNode(hMCN);
            if ((unsigned char)((hMainActor->hLinkedObject.p_stCharacter->h_StandardGame->ucMiscFlags & 1) ? 1 : 0))
            {
                hMCN = MC_fn_hGetNextMainCharNode(hMCN);
                ucIndex++;
                continue;
            }
            GAM_vSetSectorActivity(g_a_hSOCurrentMainSector[ucIndex], 1);
            hMCN = MC_fn_hGetNextMainCharNode(hMCN);
            ucIndex++;
        }
        GAM_fn_vRemoveActorsFromNewlyInactiveSectors();
        GAM_fn_vAddActorsFromNewlyActiveSectors();
        GAM_fn_vAddAlwaysActiveActors(bIsAnInit);
        fn_vDesinitInactivePerso();
        for (hCurrentSector = SECT_fn_hGetActiveSectorListHead(); hCurrentSector != NULL; )
            hCurrentSector = SECT_fn_hResolveSectorNextActivity(hCurrentSector);
    }
}

void GAM_fn_vRemoveActorsFromNewlyInactiveSectors(void)
{
    HIE_tdstSuperObject_* hSector;
    HIE_tdstSuperObject_* hNextCharacter;
    HIE_tdstSuperObject_* hCharacter;

    for (hCharacter = ((HIE_tdstSuperObject_*)gp_stDynamicWorld)->hFirstElementDyn, hNextCharacter = HIE_fn_hForceGetSuperObjectNextBrother(hCharacter); hCharacter != NULL; hCharacter = hNextCharacter, hNextCharacter = HIE_fn_hForceGetSuperObjectNextBrother(hNextCharacter))
    {
        if (hCharacter->ulTypeOfLinkedObject == 2 && !CAM_fn_bSuperObjectIsACamera(hCharacter))
        {
            if (SECT_fn_bIsSectorNewlyInactive(fn_h_SectInfoGetCurrentSector(hCharacter->hLinkedObject.p_stCharacter->h_SectInfo)))
            {
                HIE_fn_vIsolate(hCharacter);
                if (hCharacter->hLinkedObject.p_stCharacter->h_StandardGame->ucPlatFormType)
                {
                    HIE_tdstSuperObject_* hWorld = (HIE_tdstSuperObject_*)gp_stInactiveDynamicWorld;
                    GAM_M_ListIsolate(hCharacter);
                    GAM_M_ListAddHead(hWorld, hCharacter);
                }
                else
                {
                    HIE_tdstSuperObject_* hWorld = (HIE_tdstSuperObject_*)gp_stInactiveDynamicWorld;
                    GAM_M_ListIsolate(hCharacter);
                    GAM_M_ListAddTail(hWorld, hCharacter);
                }
                hCharacter->hLinkedObject.p_stCharacter->h_StandardGame->ucMiscFlags &= ~4;
            }
        }
    }
}

void GAM_fn_vAddActorsFromNewlyActiveSectors(void)
{
    SECT_tdstListOfSOCharacters_* hCharacterList;
    HIE_tdstSuperObject_* hSectorSO;

    for (hSectorSO = SECT_fn_hGetActiveSectorListHead(); hSectorSO != NULL; hSectorSO = SECT_fn_hGetActiveSectorListNext(hSectorSO))
    {
        if (SECT_fn_bIsSectorNewlyActive(hSectorSO))
        {
            for (hCharacterList = hSectorSO->hLinkedObject.p_stSector->stListOfCharacters.hFirstElementDyn; hCharacterList != NULL; hCharacterList = hCharacterList->hNextBrotherDyn)
                GAM_vActivateActor(hCharacterList->hPointerOfCharacter, 1);
        }
    }
}

void GAM_fn_vAddAlwaysActiveActors(unsigned char _bIsAnInit)
{
    HIE_tdstSuperObject_* hFixSPO;
    char cCounter;
    unsigned char bNewSector;
    short xIndex;
    short xFixIndex;
    tdstAlwaysActiveCharacter_* hCharAlwaysActiveNode;
    HIE_tdstSuperObject_** p_hGenerator;
    HIE_tdstSuperObject_** p_hLastGenerator;
    int lNewSector;
    int bChanged;
    HIE_tdstSuperObject_* hCharacter;

    cCounter = (char)g_stEngineStructure.stEngineTimer.ulTrameNumber;
    for (hCharAlwaysActiveNode = fn_hGetFirstAlwaysActiveCharNode(); hCharAlwaysActiveNode != NULL; hCharAlwaysActiveNode = fn_hGetNextAlwaysActiveCharNode(hCharAlwaysActiveNode, 1))
        GAM_vActivateActor(fn_hGetCharacterInAlwaysActiveCharacterNode(hCharAlwaysActiveNode), _bIsAnInit);
    hCharacter = g_stAlways.d_stAlwaysSuperObject;
    p_hGenerator = g_stAlways.d_hAlwaysGenerator;
    p_hLastGenerator = p_hGenerator + g_stAlways.ulMaxNumberOfAlways;
    for (; p_hGenerator < p_hLastGenerator; p_hGenerator++, hCharacter++)
    {
        if (hCharacter->hLinkedObject.p_stCharacter->h_StandardGame != NULL)
        {
            lNewSector = 1;
            if (!_bIsAnInit)
            {
                int bValid;
                bChanged = 0;
                bValid = hCharacter->hLinkedObject.p_stCharacter->h_SectInfo != NULL
                    && fn_h_SectInfoGetCurrentSector(hCharacter->hLinkedObject.p_stCharacter->h_SectInfo) != NULL;
                if (bValid)
                {
                    if (GAM_bCounterDiffers(fn_h_SectInfoGetCurrentSector(hCharacter->hLinkedObject.p_stCharacter->h_SectInfo), cCounter))
                        bChanged = 1;
                }
                if (!bChanged)
                    lNewSector = 0;
            }
            bNewSector = lNewSector;
            GAM_vActivateActor(hCharacter, bNewSector);
        }
    }
    xFixIndex = g_xFixIndex;
    for (xIndex = 0; xIndex < xFixIndex; xIndex++)
    {
        hFixSPO = HIE_fn_hGetElementFormFixViewport(xIndex);
        GAM_vActivateActor(hFixSPO, _bIsAnInit);
    }
}

void fn_vToggleCinemascope(int bValue)
{
    if (bValue && (g_bCinemascopeOn != 1))
    {

        g_bCinemascopeOn = bValue;
        g_a2_ulSize[0] = 100;
        g_a2_ulSize[1] = 100;
        g_a2_ulPos[0] = 0;
        g_a2_ulPos[1] = 0;
    }

    else if (!bValue && (g_bCinemascopeOn == 1))
        g_bCinemascopeOn = -1;
}
