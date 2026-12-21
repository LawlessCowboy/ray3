/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\Initeng.c */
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
typedef struct GLI_tdstDataOfElement_ GLI_tdstDataOfElement_;
typedef struct anon_0 anon_0;
typedef struct stDynSpoInitialPosition stDynSpoInitialPosition;
typedef struct stFile_ stFile_;
typedef struct tdstSuperObjectLinks_ tdstSuperObjectLinks_;
typedef struct anon_2 anon_2;
typedef struct stMACDPID stMACDPID;
typedef struct DNM_stDynamicsComplexBlock DNM_stDynamicsComplexBlock;
typedef struct DNM_stDynamics DNM_stDynamics;
typedef struct anon_1 anon_1;
typedef struct tdstDynam_ tdstDynam_;
typedef struct _tdstFixInfo _tdstFixInfo;
typedef struct tdstStructureHandleFunction_ tdstStructureHandleFunction_;

typedef enum anon_enum_007728c2 {
    DNM_eMIC_Error = -1,
    DNM_eCamera = 0,
    DNM_eBase = 1,
} anon_enum_007728c2;

struct GLI_tdstDataOfElement_ {
    MTH3D_tdstVector_ stHit;
    float xDistance;
    short xElements;
    short xIndexOfFace;
    short xIndexOfEdge;
    short xIndexOfPoint;
};

struct anon_0 {
    float m_xAngle; /* +0x0 */
    MTH3D_tdstVector_ m_stAxis; /* +0x4 */
};

struct stDynSpoInitialPosition {
    HIE_tdstSuperObject_* hDynSpo; /* +0x0 */
    unsigned char _extractor_padding_00[12]; /* implicitly added by extractor; +0x4..0xf */
    MAT_tdstTransformation_ stMatrix; /* +0x10 */
};

struct stFile_ {
    stFile_* pChild; /* +0x0 */
    unsigned int sector; /* +0x4 */
    unsigned int length; /* +0x8 */
    char name[16]; /* +0xc */
    unsigned int nb_sons; /* +0x1c */
};

struct tdstSuperObjectLinks_ {
    HIE_tdstSuperObject_* h_SPORef; /* +0x0 */
    unsigned char _extractor_padding_00[12]; /* implicitly added by extractor; +0x4..0xf */
    MAT_tdstTransformation_ POS_SPO_Init; /* +0x10 */
    unsigned int ulNbLinkedObjects; /* +0x70 */
    unsigned int ulNbLinksAllocated; /* +0x74 */
    int LinkedObj; /* +0x78 */
    tdeSOL_ObjType_* eTypeOfLinkedObj; /* +0x7c */
    MAT_tdstTransformation_* POS_InitOfLinkedObj; /* +0x80 */
    tdeSOL_ObjPersistence_* ePersistenceOfLinkedObj; /* +0x84 */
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
    anon_2 m_stData6; /* +0x34 */
    anon_0 m_stData7; /* +0x44 */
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

struct anon_1 {
    int pos; /* +0x0 */
    int size; /* +0x4 */
};

struct tdstDynam_ {
    DNM_stDynamics* p_stDynamics; /* +0x0 */
    DNM_stParsingDatas* p_stParsingDatas; /* +0x4 */
    anon_enum_007728c2 eUsedMechanics; /* +0x8 */
};

struct _tdstFixInfo {
    unsigned int ulNbObject; /* +0x0 */
    int a20_stObjects[20]; /* +0x4 */
};

struct tdstStructureHandleFunction_ {
    void (*p_fn_vCopyCloneMSFunction)(tdstEngineObject_*, tdstEngineObject_*); /* +0x0 */
    unsigned int (*p_fn_ulSizeOfFunction)(void); /* +0x4 */
    void (*p_fn_vAllocFunction)(tdstEngineObject_*); /* +0x8 */
    void (*p_fn_vFreeFunction)(tdstEngineObject_*); /* +0xc */
    void (*p_fn_vInitFunction)(tdstEngineObject_*, tdeObjectTreeInit_); /* +0x10 */
    void (*p_fn_vDesinitFunction)(tdstEngineObject_*, tdeObjectTreeInit_); /* +0x14 */
};

unsigned char g_xA3bOff;
int g_hLoadedSuperObjectRoot;
int bFirst;
unsigned char g_bBeginMapSoundEventFlag;
unsigned char g_bFrozenWhenStart;
int g_iCurrentSpo;
int g_bMinimalLoading;
unsigned int g_FixMemHasBeenSet;
int g_JustForSPR;
MAT_tdstTransformation_ g_hCamLocalMatrix;
MAT_tdstTransformation_ g_hCamMatrix;
MAT_tdstTransformation_ g_hMCLocalMatrix;
MAT_tdstTransformation_ g_hMCMatrix;
int g_iLinkNumberA;
_tdstFixInfo g_stFixInfo;
stDynSpoInitialPosition g_a50_stDynSpoInitialPos[300];
tdstEngineStructure_ g_stEngineStructure;
int g_iNbPersoOfFixInDynamicHierarchy;
int gp_stDynamicWorld;
int gp_stPersoInDynamicHierarchy;
int gp_stActualWorld;
unsigned char g_bLoadNewLevel;
int g_a_hSOCurrentMainSector[4];
int SECT_hFatherSector;
char GLI_cGlobalFogIsOn;
int g_a_pfnDynamicFunction[2];
extern _SND_tduRefEvt g_stBeginMapSoundEvent;
extern int g_lSoundObjectTypeMusic;
unsigned char g_bInGameMenu;
int g_AlphabetCharacterPointer;
unsigned char GLI_g_bSaveFog;
unsigned char g_bLevelHasTransitionMemory;
unsigned char g_bLevelHadTransitionMemory;
unsigned char g_ucGameModuleId;
anon_1 last_video_fd;
int g_hMaterialForText;
unsigned int __text_end;
unsigned int __text_start;
tdstStructureHandleFunction_ g_a_stStructureHandleFunction;
int g_iArraySizes;
stFile_ ax_FileCache[2048];
unsigned char g_ucDebugCamera;
int iNumLoop;
extern int g_lSoundObjectTypeAnim;

DNM_stDynamics* fn_p_stDynamGetDynamics(tdstDynam_* h_Dynam);
unsigned char GMT_fn_b_ulIsValid(GMT_tdstGameMaterial_* hGameMaterial);
GEO_tdstGeometricObject_* HIE_fn_p_stGetGeometricObjectFromSuperObject(HIE_tdstSuperObject_* h_SuperObject);
void MAT_fn_vInvert(MAT_tdstTransformation_* pDest, MAT_tdstTransformation_* pSource);
void MAT_fn_vApplyOnVector(MTH3D_tdstVector_* pResult, MAT_tdstTransformation_* pMat, MTH3D_tdstVector_* pVec);
unsigned char INT_fn_bIntersectSegmentWithFaceOfGeometricObject(MTH3D_tdstVector_* p_stVertexA, MTH3D_tdstVector_* p_stVertexB, MTH3D_tdstVector_* p_stVectAB, GEO_tdstGeometricObject_* p_stGeomObj, short xNbMaxElements, short* p_xNbElements, GLI_tdstDataOfElement_* d_stDataOfElement);
unsigned char GEO_vGetFaceSurfaceSpeed(GEO_tdstGeometricObject_* hObject, short xElement, short xFace, MTH3D_tdstVector_* p_vSpeed, int lMTIndex);

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void fn_vGetScrollSpeedMatCollided(HIE_tdstSuperObject_* p_stSuperObj, MTH3D_tdstVector_* p_stVector, unsigned int ulObstacleType, int ulMTIndex);
unsigned char EngineIsFrozen(void);
void fn_vReinitTheStaticHierarchie(HIE_tdstSuperObject_* hSuperObject);
void fn_vReinitTheMap(void);
void fn_vDesInitDeadLoop(void);
void fn_vInitDeadLoop(void);
void fn_vInitGameLoop(void);

#pragma auto_inline on

#pragma auto_inline reset

short fn_hGetGLDDevice(int lDevice);
int GLD_bSetBackgroundColorForDevice(int hDevice, unsigned int crRGB);
void InitListOfCheapCharacterList(void);
void SND_fn_vKillAllObjectTypeSound(int s32_TypeId);
void SND_fn_vKillAllObjectSound(void);
void fn_vRemoveAllMicros(void);
void MAT_fn_vSetIdentity(MAT_tdstTransformation_* p_stMatrix);
void fn_vKillAllAlways(void);
void fn_vDestructAllFatherSonLinks(void);
int SAI_fn_bInitAllWhen(int eUserFlags);
void fn_vForceReinitAllObjects(void);
void HIE_fn_vUpdateGlobalMatrix(HIE_tdstSuperObject_* hSO);
void WPG_fn_vReinitAllGraphs(void);
void CAM_fn_vActualizeAViewport(int lViewport);
void GLI_vInitWaterplaneModule(void);
void GAM_fn_vSaveBlockEventSlotMemory(_SND_tdstBlockEvent* pst_BlockEvent, int s32_Index);
int SND_fn_s32SendRequestSound(int s32_ObjectId, int s32_ChannelId, int s32_TypeId, _SND_tduRefEvt u_RefEvt, int s32_Prio, void (*pfn_Proc)(int));
void MOR_fn_vRemoveAllMorphedObjects(void);
void SPO_ReinitSuperimposedArray(void);
void IPT_fn_vActivateAllEntryElements(void);
void TFMT_vInitTextAfficheStructure(void);
void AGO_vInit(void);
int GLD_bClearViewportWithChoice(short hDev, short hVP, short sChoice);
void fn_vStartEngineClock(void);
void fn_vSaveEngineClock(void);
void SECT_fn_vInitActivationSector(HIE_tdstSuperObject_* hSectorRoot);
void CAM_fn_vAssignCameraToAViewport(int lViewportNumber, HIE_tdstSuperObject_* hCamera);
void fn_vReInitAllDynamicAlwaysActiveState(void);
void IPO_fn_vLevelReInitRLI(void);
void GLI_fn_vInitInstantFadeIn(unsigned int ulNumberOfFrame);

void fn_vDestructAllFatherSonLinks(void);
void fn_vKillAllAlways(void);
void AGO_vInit(void);

void GLI_HysteresisLevelStart(char* szLevelName);
void InitListOfCheapCharacterList(void);
void fn_vStartEngineClock(void);
void HIE_fn_vUpdateGlobalMatrix(HIE_tdstSuperObject_* hSO);
void CAM_fn_vActualizeAViewport(int lViewport);
void SECT_fn_vInitActivationSector(HIE_tdstSuperObject_* hSectorRoot);
tdstNodeMainCharacter_* MC_fn_hGetFirstMainCharNode(void);
HIE_tdstSuperObject_* MC_fn_hGetCharacterInMainCharacterNode(tdstNodeMainCharacter_* hMainCharNode);
int SAI_fn_bInitAllWhen(int eUserFlags);
void fn_vInitAllObjectsWhenPlayerDead(void);
void IPT_fn_vActivateAllEntryElements(void);
void fn_vInitAllObjectsWhenMapJustLoaded(void);
void* SAI_fn_p_vGetTableValuePointerOf(void* p_vValue, unsigned short eFlags);
void GLI_vInitWaterplaneModule(void);
void fn_vReputCharacterSuperObjectAtTheWorld(HIE_tdstSuperObject_* h_SupObject);
_SND_tdstBlockEvent* GAM_p_stGetBlockEventSlotMemory(int s32_Index);
int SND_fn_s32SendRequestSound(int s32_ObjectId, int s32_ChannelId, int s32_TypeId, _SND_tduRefEvt u_RefEvt, int s32_Prio, void (*pfn_Proc)(int));
void GAM_MultiVP_fn_vInitMultiPlayerMode(void);
void IPO_fn_vLevelReInitRLI(void);
void CAM_fn_vAssignCameraToAViewport(int lViewportNumber, HIE_tdstSuperObject_* hCamera);

void GAM_fn_vSetEngineInLevelMode(void);
void fn_vReinitEngineClock(void);
void HIE_fn_vInitGlobalMatrixFrameCounter(int lValue);
unsigned char fn_bIsNextLevelNameValid(void);
char* fn_p_szGetNextLevelName(void);
void fn_vSetLevelName(char* szLevelName);
void fn_vFreeNextLevelName(void);
char* fn_p_szGetFirstLevelName(void);
void fn_vInitAllObjectsWhenNewGameStart(void);
int SAI_fn_bInitAllWhen(int eUserFlags);
void fn_vChangeEngineMode(unsigned char eNewMode);
void fn_vInitLevelLoop(void);
void fn_vTestUnusedComport(void);
void TFMT_vInitTextAfficheStructure(void);
void GAM_MultiVP_fn_vInitMultiPlayerMode(void);

/* addr: 0x00265050  size: 76 bytes */
void fn_vLastDesinitEngine(void)
{
    GAM_fn_vSetEngineInFixMode();

    GAM_fn_vDestroyGameDeviceAndViewPorts();

    IPT_fn_vDesinitInput();

    SND_fn_bDesInitDataLoadSnd();
    SND_fn_iDesInitSound();

    fn_vLastDesinitFamilyStructure();

    DEMO_fn_vDesInitGame();

}

void fn_vInitGameLoop(void)
{
    unsigned char ucEngineMode;

    ucEngineMode = g_stEngineStructure.eEngineMode;

    GAM_fn_vSetEngineInLevelMode();

    fn_vReinitEngineClock();
    HIE_fn_vInitGlobalMatrixFrameCounter(0);

    if (fn_bIsNextLevelNameValid())
    {
        fn_vSetLevelName(fn_p_szGetNextLevelName());
        fn_vFreeNextLevelName();
    }
    else
    {
        fn_vSetLevelName(fn_p_szGetFirstLevelName());
    }

    fn_vInitAllObjectsWhenNewGameStart();
    SAI_fn_bInitAllWhen(1);

    fn_vChangeEngineMode(5);

    fn_vInitLevelLoop();
    fn_vChangeEngineMode(ucEngineMode);

    fn_vTestUnusedComport();
    TFMT_vInitTextAfficheStructure();
    GAM_MultiVP_fn_vInitMultiPlayerMode();
}

void fn_vInitDeadLoop(void)
{
    int i;
    _SND_tduRefEvt uSoundEvent;
    unsigned char uc_ViewPortIndex;
    HIE_tdstSuperObject_* hMaincharacter;

    g_stEngineStructure.stEngineTimer.ulTrameNumber = 0;
    g_stEngineStructure.bEngineFrozen = 0;
    g_stEngineStructure.cCameraMode = 0;
    GLI_HysteresisLevelStart(NULL);
    InitListOfCheapCharacterList();
    fn_vStartEngineClock();
    fn_vReinitTheStaticHierarchie((HIE_tdstSuperObject_*)SECT_hFatherSector);

    for (i = 0; i < 300; i++)
    {
        if (g_a50_stDynSpoInitialPos[i].hDynSpo != NULL)
            *g_a50_stDynSpoInitialPos[i].hDynSpo->hLocalMatrix = g_a50_stDynSpoInitialPos[i].stMatrix;
    }

    for (i = 0; i < 300; i++)
    {
        if (g_a50_stDynSpoInitialPos[i].hDynSpo != NULL)
            HIE_fn_vUpdateGlobalMatrix(g_a50_stDynSpoInitialPos[i].hDynSpo);
    }

    for (uc_ViewPortIndex = 0; uc_ViewPortIndex < 4; uc_ViewPortIndex++) CAM_fn_vActualizeAViewport(uc_ViewPortIndex);

    SECT_fn_vInitActivationSector((HIE_tdstSuperObject_*)g_hLoadedSuperObjectRoot);

    if (g_stEngineStructure.eEngineMode != 5 && g_stEngineStructure.eEngineMode != 3)
    {
        hMaincharacter = MC_fn_hGetCharacterInMainCharacterNode(MC_fn_hGetFirstMainCharNode());
        if (hMaincharacter->hLinkedObject.p_stCharacter->h_StandardGame->ucHitPoints > 0)
        {
            SAI_fn_bInitAllWhen(0x20);
            fn_vInitAllObjectsWhenPlayerDead();
            IPT_fn_vActivateAllEntryElements();
        }
        else
        {
            fn_vReinitTheMap();
            fn_vInitAllObjectsWhenMapJustLoaded();
        }

        if (g_stEngineStructure.bResurection)
        {
            if (hMaincharacter != NULL)
            {
                *(MAT_tdstTransformation_*)SAI_fn_p_vGetTableValuePointerOf(&hMaincharacter->hLinkedObject.p_stCharacter->h_3dData->stGLIObjectMatrix, 0x32) = g_stEngineStructure.stMainCharacterPosition;
            }
            if (g_stEngineStructure.h_StdCamCaracter != NULL)
            {
                *(MAT_tdstTransformation_*)SAI_fn_p_vGetTableValuePointerOf(&g_stEngineStructure.h_StdCamCaracter->hLinkedObject.p_stCharacter->h_3dData->stGLIObjectMatrix, 0x32)
                    = g_stEngineStructure.stMainCameraPosition;
            }
        }

        g_stEngineStructure.bResurection = 0;
        g_a_hSOCurrentMainSector[0] = 0; g_a_hSOCurrentMainSector[1] = 0; g_a_hSOCurrentMainSector[2] = 0; g_a_hSOCurrentMainSector[3] = 0;
        GLI_cGlobalFogIsOn = 0;
        GLI_vInitWaterplaneModule();
    }

    fn_vReputCharacterSuperObjectAtTheWorld(MC_fn_hGetCharacterInMainCharacterNode(MC_fn_hGetFirstMainCharNode()));

    if (g_stEngineStructure.eEngineMode == 7 && g_bBeginMapSoundEventFlag)
    {
        uSoundEvent.pstPtr = GAM_p_stGetBlockEventSlotMemory(0);
        SND_fn_s32SendRequestSound(-1, -1, g_lSoundObjectTypeMusic, uSoundEvent, 0, NULL);
    }

    GAM_MultiVP_fn_vInitMultiPlayerMode();
    IPO_fn_vLevelReInitRLI();
    CAM_fn_vAssignCameraToAViewport(4, g_stEngineStructure.h_StdCamCaracter);
}

void fn_vDesInitDeadLoop(void)
{
    fn_vDestructAllFatherSonLinks();
    fn_vKillAllAlways();
    AGO_vInit();
}

void fn_vReinitTheMap(void)
{
    unsigned char uc_ViewPortIndex;
    int i;

    GLD_bSetBackgroundColorForDevice(fn_hGetGLDDevice(0), 0);
    InitListOfCheapCharacterList();
    SND_fn_vKillAllObjectTypeSound(g_lSoundObjectTypeAnim);
    SND_fn_vKillAllObjectSound();
    fn_vRemoveAllMicros();
    MAT_fn_vSetIdentity(&g_stEngineStructure.stMainCharacterPosition);
    MAT_fn_vSetIdentity(&g_stEngineStructure.stMainCameraPosition);
    g_stEngineStructure.bResurection = 0;
    fn_vKillAllAlways();
    fn_vDestructAllFatherSonLinks();
    SAI_fn_bInitAllWhen(0x10);
    fn_vForceReinitAllObjects();
    fn_vReinitTheStaticHierarchie((HIE_tdstSuperObject_*)SECT_hFatherSector);

    for (i = 0; i < 300; i++)
    {
        if (g_a50_stDynSpoInitialPos[i].hDynSpo != NULL)
            *g_a50_stDynSpoInitialPos[i].hDynSpo->hLocalMatrix = g_a50_stDynSpoInitialPos[i].stMatrix;
    }

    for (i = 0; i < 300; i++)
    {
        if (g_a50_stDynSpoInitialPos[i].hDynSpo != NULL)
            HIE_fn_vUpdateGlobalMatrix(g_a50_stDynSpoInitialPos[i].hDynSpo);
    }

    WPG_fn_vReinitAllGraphs();

    for (uc_ViewPortIndex = 0; uc_ViewPortIndex < 4; uc_ViewPortIndex++) CAM_fn_vActualizeAViewport(uc_ViewPortIndex);

    GLI_vInitWaterplaneModule();

    if (g_bBeginMapSoundEventFlag)
    {
        GAM_fn_vSaveBlockEventSlotMemory(g_stBeginMapSoundEvent.pstPtr, 0);
        SND_fn_s32SendRequestSound(-1, -1, g_lSoundObjectTypeMusic, g_stBeginMapSoundEvent, 0, NULL);
    }

    MOR_fn_vRemoveAllMorphedObjects();
    GLI_cGlobalFogIsOn = 0;
    SPO_ReinitSuperimposedArray();
    iNumLoop = 0;
    g_a_hSOCurrentMainSector[0] = 0; g_a_hSOCurrentMainSector[1] = 0; g_a_hSOCurrentMainSector[2] = 0; g_a_hSOCurrentMainSector[3] = 0;

    IPT_fn_vActivateAllEntryElements();
    TFMT_vInitTextAfficheStructure();
    AGO_vInit();

    for (uc_ViewPortIndex = 0; uc_ViewPortIndex < 4; uc_ViewPortIndex++) GLD_bClearViewportWithChoice(g_stEngineStructure.hGLDDevice, g_stEngineStructure.a_hGLDViewport[uc_ViewPortIndex], 1);

    fn_vStartEngineClock();
    if (g_bFrozenWhenStart)
    {
        fn_vSaveEngineClock();
        g_stEngineStructure.bEngineFrozen = 1;
    }

    SECT_fn_vInitActivationSector((HIE_tdstSuperObject_*)g_hLoadedSuperObjectRoot);

    if (g_ucDebugCamera)
    {
        g_ucDebugCamera = 0;
        CAM_fn_vAssignCameraToAViewport(0, g_stEngineStructure.h_DbgCamCharacter);
        CAM_fn_vAssignCameraToAViewport(1, g_stEngineStructure.h_StdCamCaracter);
        g_stEngineStructure.h_StdCamCaracter = g_stEngineStructure.h_DbgCamCharacter;
    }

    fn_vReInitAllDynamicAlwaysActiveState();
    IPO_fn_vLevelReInitRLI();
    GLI_fn_vInitInstantFadeIn(4);
}

#pragma auto_inline on
void fn_vReinitTheStaticHierarchie(HIE_tdstSuperObject_* hSuperObject)
{
    HIE_tdstSuperObject_* hChild;

    hSuperObject->lDrawModeMask |= 0xEE7FFFFF;
    for (hChild = hSuperObject->hFirstElementDyn; hChild != NULL; hChild = hChild->hNextBrotherDyn)
        fn_vReinitTheStaticHierarchie(hChild);
}
#pragma auto_inline reset

unsigned char EngineIsFrozen(void)
{
    return g_stEngineStructure.bEngineFrozen;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\Initeng.c lines 13–114 */
inline void MTH3D_M_vAddVector(MTH3D_tdstVector_* VectDest, MTH3D_tdstVector_* VectA, MTH3D_tdstVector_* VectB)
{
    VectDest->xX = VectA->xX + VectB->xX; VectDest->xY = VectA->xY + VectB->xY; VectDest->xZ = VectA->xZ + VectB->xZ;
}

inline void MTH3D_M_vSubVector(MTH3D_tdstVector_* VectDest, MTH3D_tdstVector_* VectA, MTH3D_tdstVector_* VectB)
{
    VectDest->xX = VectA->xX - VectB->xX; VectDest->xY = VectA->xY - VectB->xY; VectDest->xZ = VectA->xZ - VectB->xZ;
}

void fn_vGetScrollSpeedMatCollided(HIE_tdstSuperObject_* p_stSuperObj, MTH3D_tdstVector_* p_stVector, unsigned int ulObstacleType, int ulMTIndex)
{
    MTH4D_tdstVector_* pMat;
    MTH4D_tdstVector_* pVec;
    DNM_stReport* p_stDynamReport;
    tdstDynam_* h_Dynam;
    DNM_stDynamics* p_stDynamics;
    DNM_stObstacle* p_stObstacle;
    HIE_tdstSuperObject_* p_stObjectCollided;
    GEO_tdstGeometricObject_* hObject;
    MAT_tdstTransformation_ mGlobalToPerso;
    GLI_tdstDataOfElement_ stElement;
    MAT_tdstTransformation_ mGlobalToObst;
    union { MTH4D_tdstVector_ v; int i[4]; } stContact;
    MTH3D_tdstVector_ vGlobalSpeed;
    MTH3D_tdstVector_ vV12;
    union { MTH3D_tdstVector_ v; int i[3]; } vContact;
    MTH3D_tdstVector_ vNorm;
    union { MTH3D_tdstVector_ v; int i[3]; } vPt1;
    union { MTH3D_tdstVector_ v; int i[3]; } vPt2;
    MTH3D_tdstVector_ vXYZSpeed;
    short xNbFaceCollided;
    int iX;

    p_stVector->xX = 0.0f;
    p_stVector->xY = 0.0f;
    p_stVector->xZ = 0.0f;

    h_Dynam = p_stSuperObj->hLinkedObject.p_stCharacter->h_Dynam;
    if (h_Dynam == NULL)
        return;

    p_stDynamics = fn_p_stDynamGetDynamics(h_Dynam);
    if (p_stDynamics == NULL)
        return;

    p_stDynamReport = p_stDynamics->m_tdstDynamicsBaseBlock.m_pstReport;
    if (p_stDynamReport == NULL)
        return;

    switch (ulObstacleType)
    {
    default:
        p_stObstacle = &p_stDynamReport->m_stObstacle;
        break;

    case 1:
        p_stObstacle = &p_stDynamReport->m_stGround;
        break;

    case 2:
        p_stObstacle = &p_stDynamReport->m_stWall;
        break;

    case 3:
        p_stObstacle = &p_stDynamReport->m_stCharacter;
        break;

    case 4:
        p_stObstacle = &p_stDynamReport->m_stWater;
        break;

    case 5:
        p_stObstacle = &p_stDynamReport->m_stCeil;
        break;
    }

    if (GMT_fn_b_ulIsValid(p_stObstacle->hCollidedMaterial))
    {
        p_stObjectCollided = p_stObstacle->mp_stSupObj;
        hObject = HIE_fn_p_stGetGeometricObjectFromSuperObject(p_stObjectCollided);
        MAT_fn_vInvert(&mGlobalToObst, p_stObjectCollided->hGlobalMatrix);

        stContact.i[0] = ((int*)&p_stObstacle->m_stContact)[0];
        stContact.i[1] = ((int*)&p_stObstacle->m_stContact)[1];
        stContact.i[2] = ((int*)&p_stObstacle->m_stContact)[2];

        /* VU0 macro-mode matrix product: these instructions have no C form. */
        pVec = &stContact.v;
        pMat = &mGlobalToObst.stTransformMatrix.stCol_0;
        asm {
            lqc2 vf1, 0x0(pVec)
            lqc2 vf2, 0x0(pMat)
            lqc2 vf3, 0x10(pMat)
            lqc2 vf4, 0x20(pMat)
            lqc2 vf5, 0x30(pMat)
            vmulax.xyzw ACC, vf2, vf1x
            vmadday.xyzw ACC, vf3, vf1y
            vmaddaz.xyzw ACC, vf4, vf1z
            vmaddw.xyzw vf6, vf5, vf0w
            nop
            nop
            sqc2 vf6, 0x0(pVec)
        }

        vContact.i[0] = stContact.i[0];
        *(int*)&vContact.v.xY = stContact.i[1];
        *(int*)&vContact.v.xZ = stContact.i[2];

        MAT_fn_vApplyOnVector(&vNorm, &mGlobalToObst, &p_stObstacle->m_stNorm);

        iX = vContact.i[0];
        vPt1.i[0] = iX;
        vPt1.i[1] = *(int*)&vContact.v.xY;
        vPt1.i[2] = *(int*)&vContact.v.xZ;
        vPt2.i[0] = iX;
        vPt2.i[1] = *(int*)&vContact.v.xY;
        vPt2.i[2] = *(int*)&vContact.v.xZ;
        MTH3D_M_vAddVector(&vPt1.v, &vPt1.v, &vNorm);
        MTH3D_M_vSubVector(&vPt2.v, &vPt2.v, &vNorm);
        MTH3D_M_vSubVector(&vXYZSpeed, &vPt2.v, &vPt1.v);
        INT_fn_bIntersectSegmentWithFaceOfGeometricObject(&vPt1.v, &vPt2.v, &vXYZSpeed, hObject, 1, &xNbFaceCollided, &stElement);
        if (xNbFaceCollided)
        {
            if (GEO_vGetFaceSurfaceSpeed(hObject, stElement.xElements, stElement.xIndexOfFace, &vGlobalSpeed, ulMTIndex))
            {
                MAT_fn_vApplyOnVector(&vV12, p_stObjectCollided->hGlobalMatrix, &vGlobalSpeed);
                MAT_fn_vInvert(&mGlobalToPerso, p_stSuperObj->hGlobalMatrix);
                MAT_fn_vApplyOnVector(p_stVector, &mGlobalToPerso, &vV12);
            }
        }
    }
}
