/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\transition.c */

#include "r3/SECT.h"
#include "r3/SAI.h"
#include "r3/CINE.h"
#include <stddef.h>
#include "r3/AI.h"
#include "r3/COL.h"
#include "r3/DNM.h"
#include "r3/FIL.h"
#include "r3/GMT.h"
#include "r3/HIE.h"
#include "r3/MOR.h"
#include "r3/WP.h"
#include "r3/LST2Dyn.h"
#include "r3/HIEMacros.h"

typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct WP_tdstListOfArc_ WP_tdstListOfArc_;
typedef struct _SND_tdstBlockEvent _SND_tdstBlockEvent;
typedef struct tdstSuperObjectLinks_ tdstSuperObjectLinks_;
typedef struct tdstDynam_ tdstDynam_;
typedef struct anon_0 anon_0;
typedef struct anon_1 anon_1;
typedef struct stMACDPID stMACDPID;
typedef struct DNM_stDynamicsComplexBlock DNM_stDynamicsComplexBlock;
typedef struct DNM_stDynamics DNM_stDynamics;
typedef struct anon_2 anon_2;

typedef enum anon_enum_0093abd3 {
    DNM_eMIC_Error = -1,
    DNM_eCamera = 0,
    DNM_eBase = 1,
} anon_enum_0093abd3;

struct tdstDynam_ {
    DNM_stDynamics* p_stDynamics; /* +0x0 */
    DNM_stParsingDatas* p_stParsingDatas; /* +0x4 */
    anon_enum_0093abd3 eUsedMechanics; /* +0x8 */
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

struct anon_2 {
    unsigned int u32Limit; /* +0x0 */
    int pcBase; /* +0x4 */
    int pcTop; /* +0x8 */
};

unsigned char g_bDoTransition;
unsigned char g_bTransitionIsRunning;
unsigned char g_bLoadInProgress;
unsigned char g_bEngineCallOneTrameWhileLoading;
unsigned char g_bTransitionInProgress;
unsigned char g_bLoadNewLevel;
unsigned char g_bLoadingIsFinished;
int g_lTransitionBloc = 2;
unsigned char g_bLevelHasTransitionMemory;
anon_2 g_stTransitionAllocator[2];
int g_p_stCurrentGraphNode;
unsigned char ucCurrentTempMemoryBlockBeforePlayingOneTrame;
unsigned char ucCurrentNormalMemoryBlockBeforePlayingOneTrame;
int g_stNewCineManager;
LST2_tdstAnchorToMC_tdxHandleToMainCharacterNodeDyn g_pstMainCharacterList;
int g_pstBinaryViewport;
unsigned char g_bLevelHadTransitionMemory;
MAT_tdstTransformation_ g_hCamLocalMatrix;
MAT_tdstTransformation_ g_hCamMatrix;
MAT_tdstTransformation_ g_hMCLocalMatrix;
MAT_tdstTransformation_ g_hMCMatrix;
MAT_tdstTransformation_ g_stNewMCMatrix;
int g_xTransitionSector;
unsigned char g_ucEngineState;
tdstEngineStructure_ g_stEngineStructure;
int SECT_hFatherSector;
int SECT_hNewFatherSector;
int gp_stInactiveDynamicWorld;
int gp_stNewInactiveDynamicWorld;
int gp_stDynamicWorld;
int gp_stNewDynamicWorld;
int gp_stActualWorld;
int gp_stNewActualWorld;
int g_a_hSOCurrentMainSector[4];
extern int g_lSoundObjectTypeAmbiance;
/* Functions in specif/ps2/transition.cxx (0x28d8a0-0x28d8e0), not data. */
void fn_vTransitionDeallocatorEven(void*);
void fn_vTransitionDeallocatorOdd(void*);
void* fn_pvTransitionAllocatorEven(unsigned int);
void* fn_pvTransitionAllocatorOdd(unsigned int);

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void fn_vBbInit(void);
void fn_vPushAllocModeAccordingToObject(void* _p_stSuperObject);
void fn_vPushAllocModeAccordingToEngineObject(tdstEngineObject_* p_stObject);
void fn_vSetTransitionBloc(int lBloc);
int fn_lGetTransitionBloc(void);
void fn_vEndTransition(void);
void fn_vBeginTransition(void);
void fn_vInitTransitionHierarchy(void);
void fn_vPlugMicroOnSO(HIE_tdstSuperObject_* hSO);
unsigned char fn_bScriptTransitionDeallocationCondition(void);
unsigned char fn_bLevelHadTransitionMemory(void);
void fn_vSetLevelHasTransitionMemory(unsigned char bValue);
unsigned char fn_bLevelHasTransitionMemory(void);
unsigned char fn_bIsTransitionInProgress(void);
unsigned char fn_bIsLoadInProgress(void);
void fn_vStopTransition(void);
void fn_vSetDoTransition(unsigned char bValue);

extern unsigned short GAM_fn_uwGetEngineLoading(void);
extern void GAM_fn_vPushAllocMode(GAM_eLoadingMode);
extern int fn_bIsInFix(tdstEngineObject_*);

extern void PS2_fn_vFlipThreadsPriority(void);
extern void GLI_vCleanAllSpecificData(void);
extern void fn_vRemoveAllMicros(void);
extern HIE_tdstSuperObject_* HIE_fn_hForceGetSuperObjectNextBrother(HIE_tdstSuperObject_*);
extern void fn_vDesinitOneObject(tdstEngineObject_*, tdeObjectTreeInit_);
extern void PLD_fn_vUnLoadTransition(void);
extern void* memcpy(void*, const void*, unsigned int);

extern unsigned char HMU_fn_ucGetActualNormalMemoryBlockUsed(void);
extern unsigned char HMU_fn_ucGetActualTempMemoryBlockUsed(void);
extern void PS2_fn_vLeaveGLCriticalSection(void);
extern void PS2_fn_vTriggerTransitionOn(void);

extern void fn_vMicroInit(tdstEngineObject_*, tdeObjectTreeInit_);

unsigned char fn_bDoTransition(void)
{
    return g_bDoTransition;
}

void fn_vSetDoTransition(unsigned char bValue)
{
    g_bDoTransition = bValue;
}

void fn_vStopTransition(void)
{
    g_bTransitionIsRunning = 0;
}

unsigned char fn_bIsLoadInProgress(void)
{
    return g_bLoadInProgress;
}

unsigned char fn_bIsTransitionInProgress(void)
{
    return g_bTransitionInProgress;
}

unsigned char fn_bLevelHasTransitionMemory(void)
{
    return g_bLevelHasTransitionMemory;
}

void fn_vSetLevelHasTransitionMemory(unsigned char bValue)
{
    g_bLevelHasTransitionMemory = bValue;
}

unsigned char fn_bLevelHadTransitionMemory(void)
{
    return g_bLevelHadTransitionMemory;
}

unsigned char fn_bScriptTransitionDeallocationCondition(void)
{
    return 1;
}

void fn_vPlugMicroOnSO(HIE_tdstSuperObject_* hSO)
{
    tdstEngineObject_* pEO;
    if (hSO->ulTypeOfLinkedObject == 2) {
        pEO = hSO->hLinkedObject.p_stCharacter;
        if (pEO->h_Micro)
            fn_vMicroInit(pEO, OTI_MapLoaded);
    }
}

extern HIE_tdstSuperObject_* GAM_fn_hGetCurrentSector(HIE_tdstSuperObject_* _hCharacter);
extern void HIE_fn_vApplyFunctionOnHierarchy(HIE_tdstSuperObject_* _hSprObj, void (*_fn_vApplyFunction)(HIE_tdstSuperObject_*));
extern int SND_fn_s32SendRequestSound(int s32_ObjectId, int s32_ChannelId, int s32_TypeId, _SND_tduRefEvt u_RefEvt, int s32_Prio, void (*pfn_Proc)(int));

inline void TRA_vChangeFather(HIE_tdstSuperObject_* hFather, HIE_tdstSuperObject_* hChild)
{
    HIE_tdstSuperObject_* hTmp;
    if ((hTmp = hChild->hNextBrotherDyn) != 0) hTmp->hPrevBrotherDyn = hChild->hPrevBrotherDyn;
    if (hChild->hPrevBrotherDyn) hChild->hPrevBrotherDyn->hNextBrotherDyn = hChild->hNextBrotherDyn;
    if (hChild->hFatherDyn) { hChild->hFatherDyn->lNumberOfElementsDyn--;
    if (hChild->hFatherDyn->hFirstElementDyn == hChild) hChild->hFatherDyn->hFirstElementDyn = hChild->hNextBrotherDyn;
    if (hChild->hFatherDyn->hLastElementDyn == hChild) hChild->hFatherDyn->hLastElementDyn = hChild->hPrevBrotherDyn;
    } LST2_M_DynamicInitElement(hChild);
    hChild->hNextBrotherDyn = 0;
    hChild->hPrevBrotherDyn = hFather->hLastElementDyn;
    hChild->hFatherDyn = hFather;
    if (hFather->hFirstElementDyn == 0) hFather->hFirstElementDyn = hChild;
    else hFather->hLastElementDyn->hNextBrotherDyn = hChild;
    hFather->hLastElementDyn = hChild;
    hFather->lNumberOfElementsDyn++;
    
}

void fn_vInitTransitionHierarchy(void)
{
    HIE_tdstSuperObject_* hActualWorld; /* permuter: a local alias for the third TRA_vChangeFather argument matches the register allocation */
    SECT_tdstSector_* hTransitionSector;
    HIE_tdstSuperObject_* hTransitionSectorSO;

    hTransitionSectorSO = GAM_fn_hGetCurrentSector(g_stEngineStructure.h_StdCamCaracter);
    hTransitionSector = hTransitionSectorSO->hLinkedObject.p_stSector;
    g_xTransitionSector = hTransitionSector->xTransition;
    hTransitionSector->stListOfSectorsInCollisionInteraction.lNumberOfElementsOpt = 0;
    hTransitionSector->stListOfSectorsInGraphicInteraction.lNumberOfElementsOpt = 0;
    hTransitionSector->stListOfSectorsInActivityInteraction.lNumberOfElementsOpt = 0;
    HIE_fn_vApplyFunctionOnHierarchy((HIE_tdstSuperObject_*)gp_stDynamicWorld, fn_vPlugMicroOnSO);
    SND_fn_s32SendRequestSound(-1, -1, g_lSoundObjectTypeAmbiance, hTransitionSector->hTransitionSoundEvent, 0, 0);
    ((HIE_tdstSuperObject_*)gp_stActualWorld)->hFirstElementDyn = 0;
    ((HIE_tdstSuperObject_*)gp_stActualWorld)->hLastElementDyn = 0;
    ((HIE_tdstSuperObject_*)gp_stActualWorld)->lNumberOfElementsDyn = 0;
    TRA_vChangeFather((HIE_tdstSuperObject_*)gp_stActualWorld, (HIE_tdstSuperObject_*)gp_stDynamicWorld);
    TRA_vChangeFather((HIE_tdstSuperObject_*)gp_stActualWorld, (HIE_tdstSuperObject_*)gp_stInactiveDynamicWorld);
    hActualWorld = (HIE_tdstSuperObject_*)gp_stActualWorld;
    TRA_vChangeFather(hActualWorld, hTransitionSectorSO);
}

void fn_vBeginTransition(void)
{
    g_bTransitionInProgress = 1;
    g_bTransitionIsRunning = 1;
    g_bLoadInProgress = 1;
    g_bEngineCallOneTrameWhileLoading = 1;
    g_bLoadingIsFinished = 0;
    ucCurrentNormalMemoryBlockBeforePlayingOneTrame = HMU_fn_ucGetActualNormalMemoryBlockUsed();
    ucCurrentTempMemoryBlockBeforePlayingOneTrame = HMU_fn_ucGetActualTempMemoryBlockUsed();
    PS2_fn_vLeaveGLCriticalSection();
    PS2_fn_vTriggerTransitionOn();
    PS2_fn_vFlipThreadsPriority();
}

void fn_vEndTransition(void)
{
    int i;
    tdstGraphChainedListNode_* p_GraphChainedListNode;
    HIE_tdstSuperObject_* hNextCharacter;
    HIE_tdstSuperObject_* hCharacter;
    g_bTransitionInProgress = 0;
    g_bEngineCallOneTrameWhileLoading = 0;
    PS2_fn_vFlipThreadsPriority();
    for (i = 0; i < 4; i++)
    {
        g_a_hSOCurrentMainSector[i] = 0;
    }
    GLI_vCleanAllSpecificData();
    fn_vRemoveAllMicros();
    hCharacter = ((HIE_tdstSuperObject_*)gp_stDynamicWorld)->hFirstElementDyn;
    hNextCharacter = HIE_fn_hForceGetSuperObjectNextBrother(hCharacter);
    while (hCharacter) {
        if (hCharacter->ulTypeOfLinkedObject == 2) {
            hCharacter->hLinkedObject.p_stCharacter->h_SectInfo->hNodeInSector->hPrevBrotherDyn = 0;
            hCharacter->hLinkedObject.p_stCharacter->h_SectInfo->hNodeInSector->hNextBrotherDyn = 0;
            hCharacter->hLinkedObject.p_stCharacter->h_SectInfo->hNodeInSector->hFatherDyn = 0;
            fn_vDesinitOneObject(M_GetEngineObject(hCharacter), OTI_MapLoaded);
            {
                HIE_tdstSuperObject_* hFather = (HIE_tdstSuperObject_*)gp_stNewDynamicWorld;
                LST2_M_DynamicAddTail(hFather, hCharacter);
            }
        }
        hCharacter = hNextCharacter;
        hNextCharacter = HIE_fn_hForceGetSuperObjectNextBrother(hCharacter);
    }
    gp_stActualWorld = gp_stNewActualWorld;
    gp_stDynamicWorld = gp_stNewDynamicWorld;
    gp_stInactiveDynamicWorld = gp_stNewInactiveDynamicWorld;
    SECT_hFatherSector = SECT_hNewFatherSector;
    p_GraphChainedListNode = g_stEngineStructure.p_GraphChainedList;
    while (p_GraphChainedListNode) {
        if (p_GraphChainedListNode->p_NextGraphChainedListNode == (tdstGraphChainedListNode_*)g_p_stCurrentGraphNode) {
            p_GraphChainedListNode->p_NextGraphChainedListNode = 0;
            break;
        }
        p_GraphChainedListNode = p_GraphChainedListNode->p_NextGraphChainedListNode;
    }
    memcpy(&g_stEngineStructure.hMainCharacterList, &g_pstMainCharacterList, sizeof(g_pstMainCharacterList));
    PLD_fn_vUnLoadTransition();
    g_stEngineStructure.a_hViewportArray = (tdstViewportManagement_*)g_pstBinaryViewport;
    g_stEngineStructure.stCineManager = (CINE_Manager_*)g_stNewCineManager;
}

int fn_lGetTransitionBloc(void)
{
    return g_lTransitionBloc;
}

void fn_vSetTransitionBloc(int lBloc)
{
    g_lTransitionBloc = lBloc;
}

void fn_vPushAllocModeAccordingToEngineObject(tdstEngineObject_* p_stObject)
{
    GAM_eLoadingMode eCurrentMode;
    eCurrentMode = GAM_fn_uwGetEngineLoading();
    if (fn_bIsInFix(p_stObject))
        GAM_fn_vPushAllocMode(GAM_eFixLoading);
    else
        GAM_fn_vPushAllocMode(eCurrentMode);
}

void fn_vPushAllocModeAccordingToObject(void* _p_stSuperObject)
{
    if (_p_stSuperObject == 0)
        GAM_fn_vPushAllocMode(GAM_eFixLoading);
    else {
        tdstEngineObject_* p_stObject = ((HIE_tdstSuperObject_*)_p_stSuperObject)->ulTypeOfLinkedObject != 2 ? 0 : ((HIE_tdstSuperObject_*)_p_stSuperObject)->hLinkedObject.p_stCharacter;
        GAM_eLoadingMode eCurrentMode = GAM_fn_uwGetEngineLoading();
        if (fn_bIsInFix(p_stObject))
            GAM_fn_vPushAllocMode(GAM_eFixLoading);
        else
            GAM_fn_vPushAllocMode(eCurrentMode);
    }
}
