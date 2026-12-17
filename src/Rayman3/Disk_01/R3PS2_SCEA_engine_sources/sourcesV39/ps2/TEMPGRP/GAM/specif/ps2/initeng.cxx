/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\specif\ps2\initeng.cxx */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>

/* The retail debug records for this unit say "Language: C"; MWCC lowers a
   96-byte transformation copy blockwise in C and member-wise in C++. */
#pragma cplusplus off

#include "r3/ENG.h"
#include "r3/HIE.h"
#include "r3/MAT.h"

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct GLI_tdstCamera_ GLI_tdstCamera_;
typedef struct HIE_tdstSuperObject_ HIE_tdstSuperObject_;
typedef struct stFile_ stFile_;
typedef struct _SND_tdstInitStruct _SND_tdstInitStruct;
struct _SND_tdstInitStruct {
    int iNbIrxPath; /* +0x0 */
    int ppchIrxPath; /* +0x4 */
    int iNbIrxName; /* +0x8 */
    int ppchIrxName; /* +0xc */
    void* pstIDisp; /* +0x10 */
};

/* File-tree record walked by fn_vTVS (32 bytes, see public/PS2/ps2Prothelper.h). */
struct stFile_ {
    stFile_* pChild;
    unsigned int sector;
    unsigned int length;
    char name[16];
    unsigned int nb_sons;
};

extern tdstEngineStructure_ g_stEngineStructure;
extern HIE_tdstSuperObject_* gp_stActualWorld;
extern HIE_tdstSuperObject_* gp_stDynamicWorld;
extern HIE_tdstSuperObject_* gp_stPersoInDynamicHierarchy[30];
extern int g_iNbPersoOfFixInDynamicHierarchy;
extern HIE_tdstSuperObject_* g_hLoadedSuperObjectRoot;
extern MAT_tdstTransformation_ g_hMCMatrix;
extern MAT_tdstTransformation_ g_hMCLocalMatrix;
extern MAT_tdstTransformation_ g_hCamMatrix;
extern MAT_tdstTransformation_ g_hCamLocalMatrix;

void GLI_vCleanAllSpecificData(void);
void IPO_fn_vLevelDesinitRLITables(void);
void Toby_DestroyAll(void);
void fn_vDestructAllFatherSonLinks(void);
void fn_vKillAllAlways(void);
void AGO_vInit(void);
void SPO_ReinitSuperimposedArray(void);
void fn_vKillAllAlwaysModel(void);
void fn_vLastDesinitAlwaysStructure(void);
void CINE_fn_pResetCineList(void);
void PLD_fn_vUnLoadLevelFamilies(void);
int HMU_fn_ucGetLevelNormalMemoryBlock(void);
void fn_vDesinitFamilyStructureForPriority(int);
int fn_bDoTransition(void);
void fn_vDestroyAllHierarchy(HIE_tdstSuperObject_*);
void CAM_fn_vInvalidateViewports(void);
HIE_tdstSuperObject_* HIE_fn_hForceGetSuperObjectNextBrother(HIE_tdstSuperObject_*);
void* fn_h_SectInfoGetCurrentSector(void*);
void fn_vRemoveObjectInSectorList(HIE_tdstSuperObject_*);
int GAM_fn_hGetCurrentSector(HIE_tdstSuperObject_*);
void fn_vRemoveCharactersFromTransitionSector(int);
void fn_vPartiallyDestroyHierarchy(HIE_tdstSuperObject_*);
void HIE_fn_vIsolate(HIE_tdstSuperObject_*);
void* MC_fn_hGetFirstMainCharNode(void);
HIE_tdstSuperObject_* MC_fn_hGetCharacterInMainCharacterNode(void*);
void fn_vRemoveWorldSectInfo(void);
void fn_vLastDeinitMorphTaskList(void);
void fn_vRemoveAllMicros(void);
void fn_vReputGameViewportCamera(void);
int fn_bLevelHasTransitionMemory(void);
void fn_vTakeControlOfLipChannel(void*, void*);
void GAM_fn_vPushAllocMode(int);
void fn_vInitTransitionHierarchy(void);
void GLI_PS2GL_PrepareSpecificDataForLevel(void);
void fn_vBeginTransition(void);
void GAM_fn_vPopAllocMode(void);
void fn_vFreeLevelAllowedMemory(void);
void fn_vFreeTransitionAllocatedMemory(void);

extern unsigned char g_bLevelHasTransitionMemory;
extern unsigned char g_bLevelHadTransitionMemory;
extern unsigned char g_bLoadNewLevel;
extern unsigned char g_bInGameMenu;
extern unsigned char GLI_g_bSaveFog;
extern unsigned char GLI_cGlobalFogIsOn;
extern unsigned char g_bBeginMapSoundEventFlag;
extern int g_AlphabetCharacterPointer;
extern int g_a_hSOCurrentMainSector[4];
extern int g_a_pfnDynamicFunction[2];
extern void* g_stBeginMapSoundEvent;
extern int g_lSoundObjectTypeMusic;
extern int bFirst;
extern HIE_tdstSuperObject_* SECT_hFatherSector;

void InitListOfCheapCharacterList(void);
void SCT_fn_vInitMaterialForGoThrough(void);
void SECT_fnvInitGlobalsForActivity(void);
int fn_lGetTransitionBloc(void);
void fn_vSetTransitionBloc(int);
char* fn_p_szGetLevelName(void);
void PLD_fn_vLoadLevel(char*);
void fn_vSetDisplayFlag(void*, int);
void fn_vReInitAllMiscFlagForAlwaysActiveState(void);
void GAM_fn_vInitFamiliesToLoad(void);
void GAM_fn_vInitActorsToLoad(void);
GLI_tdstCamera_* GLI_xGetViewportCamera(short, short, GLI_tdstCamera_**);
GLI_tdstCamera_* GLI_xCreateCamera(GLI_tdstCamera_**, int);
void GLI_xSetCameraAspectAndRatio(GLI_tdstCamera_*, float, float);
void GLI_xSetViewportCamera(short, short, GLI_tdstCamera_*);
int fn_bLevelHasTransitionMemory(void);
int HMU_fn_ucGetLevelNormalMemoryBlock(void);
void LoadTextureBloc(int, int);
void GAM_fn_vSetEngineInTransitionMode(void);
int HMU_fn_ucGetTransition2NormalMemoryBlock(void);
int HMU_fn_ucGetTransition1NormalMemoryBlock(void);
void GAM_fn_vSetEngineInLevelMode(void);
void GLI_vProcessRegisteredTextures(void);
int fn_bDoTransition(void);
void fn_vEndTransitionSynchro(void);
void fn_vEndTransition(void);
void GLI_v_InformJustLoadedLevel(void);
void PS2MC_fn_vEnablePrompts(void);
void fn_vInitAllObjectsWhenMapJustLoaded(void);
void CAM_fn_vInitCameras(void);
void GAM_fn_vActualizeAllGameViewportSize(void);
void PLD_fn_vReinitPositionOfFixCharacters(void);
void fn_vInitDeadLoop(void);
int fn_bLoadLevelSaveGameAfterLoadLevel(void);
int SAI_fn_bInitAllWhen(int);
int fn_bLoadPlayerSaveGameAfterLoadLevel(void);
void fn_vInitAllObjectsWhenSavedGameJustLoaded(void);
void GAM_fn_vSaveBlockEventSlotMemory(void*, int);
int SND_fn_s32SendRequestSound(int, int, int, void*, void*, void*);
void InitArrayOfDynamicFunction(int*);
void IPT_fn_vResetInputEntry(void);
void PLA_fn_vInitHeaps(void);
void GLI_vInitWaterplaneModule(void);
void SCT_fn_vInitMirrorFlagForAllSectors(HIE_tdstSuperObject_*);
void IPT_fn_vActivateAllEntryElements(void);
void IPT_fn_vReadInput(int);
void AGO_vInit(void);
void GLI_PS2GL_PrepareSpecificDataForLevel(void);
int fn_bLevelHadTransitionMemory(void);
HIE_tdstSuperObject_* MC_fn_hGetCharacterInMainCharacterNode(void*);
void MEC_fn_vImposeActorMatrix(HIE_tdstSuperObject_*);
void DEMO_fn_vLoadDemoIfNeeded(void);

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void fn_vDesInitLevelLoop(void);
void fn_vInitLevelLoop(void);
void fn_vInitEngineWhenInitApplication(void);
void fn_vFirstInitEngine(void);
void fn_vTVS(void);
void GAM_fn_vLoadTextures(void);

extern tdstEngineStructure_ g_stEngineStructure;
extern unsigned char g_ucGameModuleId;
extern unsigned int g_FixMemHasBeenSet;

void HMU_fn_vFirstInit(void);
unsigned char Erm_fn_ucInitErrMsg(void);
void GAM_fn_vReadUbiIniFileForGame(void);
void GAM_fn_vTreatExeParameters(void);
void GEO_xInitGEOError(void);
void IPT_fn_vFirstInitInput(void);
void RND_fn_vFirstInitRandom(void);
void SAI_fn_vFirstInit(void);
void FIL_fn_vFirstInit(void);
void FON_fn_vFirstInit(void);
void AI_fn_vFirstInit(void);
void SAV2_fn_vFirstInit(void);
void fn_vInitAndRegisterAllScriptSections(void);
void HMU_fn_vInitNormalFixMemory(unsigned int ulSize);
void HMU_fn_vInitTempFixMemory(unsigned int ulSize);
void HMU_fn_vInitBinaryMemory(unsigned int ulSize);
void GAM_fn_vSetEngineInFixMode(void);

/* fn_vTVS walks the file tree returned by pFD through the inlined GetDS. */
extern int g_iArraySizes;
stFile_* pFD(char* format, char* name, int mode1, int mode2);
float GetDS(stFile_* pCache);

void GLI_fn_vCloseBigFileTextures(void);
/* Pointer return/argument roles are established by this wrapper's target ABI;
 * the recovered callee scaffolds currently omit them. */
char* MNC_fn_pcGetCurrentDirectory(void);
char* FMN_SCE_ConvertPath2DVD(char* buffer);
void GLI_fn_vOpenBigFileTextures(char* filename);
int sprintf(char*, const char*, ...);

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\specif\ps2\initeng.cxx lines 82–99 */
#pragma auto_inline on
void GAM_fn_vLoadTextures(void)
{
    char Texture_BF_Name[255];
    GLI_fn_vCloseBigFileTextures();
    sprintf(Texture_BF_Name, "%s\\%s", MNC_fn_pcGetCurrentDirectory(), "TEXTURES.CNT;1");
    GLI_fn_vOpenBigFileTextures(FMN_SCE_ConvertPath2DVD(Texture_BF_Name));
}
#pragma auto_inline reset

/* GetDS (public/PS2/ps2Prothelper.h lines 85-123) is defined in the header
   this unit includes; retail inlines it into fn_vTVS (its whole loop sits on
   the call's line 157) and emits it out of line after fn_vTVS. */
inline float GetDS(stFile_* pCache)
{
    stFile_* pCur;
    stFile_* pFirst;
    int nb_sons;
    float size;

    size = 0.0f;
    if (pCache != NULL)
    {
        if (pCache->pChild != NULL)
        {
            nb_sons = pCache->nb_sons;
            if (nb_sons != 0)
            {
                pCur = (stFile_*)((unsigned int)pCache->pChild | 0x20000000);
                pFirst = pCur;
                while (nb_sons-- != 0)
                {
                    size += (float)pCur->length;
                    if (pCur->nb_sons != 0)
                    {
                        size += GetDS(pCur);
                    }
                    for (pCache = pFirst; pCache < pCur; pCache++)
                    {
                        if (pCache->sector < pCur->sector)
                        {
                            if (2048.0f * (float)pCache->sector + (float)pCache->length > 2048.0f * (float)pCur->sector)
                            {
                                return 0.0f;
                            }
                        }
                        else
                        {
                            if (2048.0f * (float)pCur->sector + (float)pCur->length > 2048.0f * (float)pCache->sector)
                            {
                                return 0.0f;
                            }
                        }
                    }
                    pCur++;
                }
            }
        }
    }
    return size;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\specif\ps2\initeng.cxx lines 148–163 */
void fn_vTVS(void)
{
    char format[10] = ".I%sE%c%c";
    stFile_* pFile;
    float fTotal;

    format[0] = 'V';
    g_iArraySizes = 0x4D8;
    pFile = pFD(format, "D", 'O', 'S');
    fTotal = GetDS(pFile);
    if (fTotal < 1005001024.0f)
    {
    }
    else
    {
        g_iArraySizes = 0;
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\specif\ps2\initeng.cxx lines 171–534 */
void fn_vBbInit(void);
void fn_vInitDefaultValuesForSoundVolumes(void);
void fn_vFirstInitEngineClock(void);
void Erm_fn_ClearLastError(unsigned int ulChannelId);
void Erm_fn_v_UpdateLastError(unsigned short uwStartOfWarningsId, unsigned char ucModuleId, unsigned int ulChannelId, unsigned short uwErrNum, int lDebugInfo, unsigned char ucOpenInfoWindow, unsigned char ucStopForDebug, char* szPersonalMsg);
void GLI_xInitGli(void);
void fn_vInitFrameLenght(void);
void GAM_fn_vCreateGameDeviceAndViewPorts(void);
void FON_fn_vInitFonts(void);
void DEMO_fn_vAllocateMemory(void);
void HMU_fn_vSetMemoriesInBinaryMode(void);
void fn_vInitTransitionAllocPools(unsigned int u32Size);
void HMU_fn_vSetMemoriesInFixMode(void);
void fn_v_InitInterpol(void);
int SND_fn_iInitSound(_SND_tdstInitStruct* pInit);
int GAM_fn_bInitSoundTypes(void);
void fn_vInitMicrosFunction(void);
void fn_vFirstInitObjectTypeStructure(void);
void PLD_fn_vLoadFix(void);
void IPT_fn_vInitInput(short _sHistoricSize, void* hInstance, int* hWindow, int lParam);
int fn_bLoadCurrentGameOptions(void);
void PLA_fn_vCreateAndInitHeaps(void);
void fn_vFirstTimeInitCollisionGeometricObject(void);
void MAT_fn_vSetIdentity(MAT_tdstTransformation_* _hTransform);
void fn_vInitWaterStreakEffect(void);
void SHW_fn_vInitShadow(short _hGLDDevice, int bMustAlloc);
void HIE_fn_vCreateMatrixStack(void);
void GLI_vSetLoadingFix(int BoolVal);
void GLI_vEndofGeometricLoad(void);
void TFMT_vSetDefaultValuesCharacter(float _xCharWidth, float _xLineHeight, float _xCharZoom);
void GLI_xCreateMaterial(int* hMaterial);
void GLI_xSetMaterialType(int hMaterial, unsigned int xMType);
void GLI_fn_vDoCompleteFadeOut(int lFade);
int sceSifInitIopHeap(void);
void VID_fn_vNextVideoToPlay(char* p_szVideoName, unsigned char bCanBeInterrupt, unsigned char bLoop);
void VID_fn_vSetVideoSoundVolume(unsigned int ulVideoSoundVolume);
void VIDSPE_fn_vPlayVideoNow(char* p_szDirectFileName, int a, int b);
void fn_vInitInGameMenu2D(void);
void DEMO_fn_vReadDemoTableFile(void);
void VU0_fn_vLoadPrgPlayAnim(void);
void VU0_fn_vWaitEndLoadVU0(void);

typedef struct tdstStructureHandleFunction_ {
    void* p_fn_vCopyCloneMSFunction;
    void* p_fn_ulSizeOfFunction;
    void* p_fn_vAllocFunction;
    void* p_fn_vFreeFunction;
    void* p_fn_vInitFunction;
    void* p_fn_vDesinitFunction;
} tdstStructureHandleFunction_;

extern tdstStructureHandleFunction_ g_a_stStructureHandleFunction[12];
extern unsigned int __text_start[];
extern unsigned int __text_end[];
extern int g_JustForSPR;
extern int g_iLinkNumberA;
extern int g_hMaterialForText;
extern struct { unsigned int pos; unsigned int size; } last_video_fd;

#define D9_CHCR (*(volatile unsigned int*)0x1000D400)
#define D9_MADR (*(volatile unsigned int*)0x1000D410)
#define D9_QWC (*(volatile unsigned int*)0x1000D420)
#define D9_SADR (*(volatile unsigned int*)0x1000D480)

inline void fn_vWaitSprDma(unsigned int* p)
{
    int lWait;
    int lSum;
    int lLimit;

    while (D9_CHCR & 0x100)
    {
        lWait = (int)p & 0xFFFFFF;
        lSum = 1;
        for (lLimit = (lWait + 20) & 0x1FFFFFE; lWait < lLimit && lSum; lWait++)
            lSum += lWait;
        if (lSum)
            g_JustForSPR += lSum;
    }
}

inline unsigned int fn_ulReadUncached(unsigned int ulAddr)
{
    int ulValue;

    ulValue = (ulAddr | 0x30000000) & 0xF;
    asm { mtsab ulValue, 0 }
    ulValue = ~0xF;
    ulValue = (ulAddr | 0x30000000) & ulValue;
    asm volatile {
        lqc2 $vf27, 0(ulValue)
        qmfc2 ulAddr, $vf27
        qfsrv ulAddr, ulAddr, ulAddr
        dsll32 ulAddr, ulAddr, 0
        dsra32 ulAddr, ulAddr, 0
    }
    return ulAddr;
}

void fn_vFirstInitEngine(void)
{
    unsigned char i;
    _SND_tdstInitStruct st_SoundInit;
    static int FirstCine = 1;

    fn_vBbInit();

    fn_vInitDefaultValuesForSoundVolumes();

    g_stEngineStructure.eInputMode = 0;
    g_stEngineStructure.eDisplayFixMode = 0xFF;

    g_stEngineStructure.hCameraList.hFirstElementDyn = NULL;
    g_stEngineStructure.hCameraList.hLastElementDyn = NULL;
    g_stEngineStructure.hCameraList.lNumberOfElementsDyn = 0;
    g_stEngineStructure.hMainCharacterList.hFirstElementDyn = NULL;
    g_stEngineStructure.hMainCharacterList.hLastElementDyn = NULL;
    g_stEngineStructure.hMainCharacterList.lNumberOfElementsDyn = 0;
    g_stEngineStructure.hAlwaysActiveCharactersList.hFirstElementDyn = NULL;
    g_stEngineStructure.hAlwaysActiveCharactersList.hLastElementDyn = NULL;
    g_stEngineStructure.hAlwaysActiveCharactersList.lNumberOfElementsDyn = 0;

    g_stEngineStructure.ucPreviousLevel = 0;
    g_stEngineStructure.ucExitIdToQuitPrevLevel = 0;
    g_stEngineStructure.ucLevelGlobalCounter = 0;

    g_stEngineStructure.ucNumberOfPlayersInMultiMode = 1;
    g_stEngineStructure.ucNumberOfColumnsInMultiMode = 1;
    g_stEngineStructure.ucMiniScreenRatioInMultiMode = 0;

    for (i = 0; i < 4; i++)
        g_stEngineStructure.a_hSO_CurrentMainPlayers[i] = 0;

    fn_vFirstInitEngineClock();

    if (g_a_stStructureHandleFunction[11].p_fn_vCopyCloneMSFunction != (void*)1 || g_a_stStructureHandleFunction[11].p_fn_ulSizeOfFunction != (void*)2 || g_a_stStructureHandleFunction[11].p_fn_vAllocFunction != (void*)3 || g_a_stStructureHandleFunction[11].p_fn_vFreeFunction != (void*)4 || g_a_stStructureHandleFunction[11].p_fn_vInitFunction != (void*)5 || g_a_stStructureHandleFunction[11].p_fn_vDesinitFunction != (void*)6)
    {
        Erm_fn_ClearLastError(0);
        Erm_fn_v_UpdateLastError(0x30, g_ucGameModuleId, 0, 0x15, -1, 0xFF, 0xFF, NULL);
    }

    {
        int lSprIndex;
        int lCount;
        unsigned int* pText;
        unsigned int* pEnd;
        unsigned int* pNext;
        unsigned int* pSpr;
        unsigned int ulIndex;

        pText = __text_start;
        pNext = pText + 0x1000;
        pSpr = (unsigned int*)0x0876EDCC;
        pEnd = __text_end;
        lCount = 0;
        lSprIndex = 0x19E2448D;
        for (; pNext < pEnd; pText = pNext, pNext += 0x1000)
        {
            D9_MADR = (unsigned int)pText & 0x0FFFFFF0;
            D9_SADR = 0;
            D9_QWC = 0x400;
            D9_CHCR = 0x100;
            fn_vWaitSprDma(pNext);
            for (ulIndex = 0; ulIndex < 0x1000; ulIndex++)
            {
                if (pSpr[ulIndex + lSprIndex] == 0x4080C000)
                {
                    lCount++;
                    if (lCount == -1)
                        pSpr++;
                    else if (lCount == -2)
                        lSprIndex++;
                }
            }
        }
        D9_MADR = (unsigned int)(pNext + 0x104050) & 0x0FFFFFF0;
        D9_SADR = 0;
        D9_QWC = 0x400;
        D9_CHCR = 0x100;
        fn_vWaitSprDma(pNext);
        g_iLinkNumberA = lCount;
    }

    GLI_xInitGli();
    fn_vInitFrameLenght();
    GAM_fn_vCreateGameDeviceAndViewPorts();
    FON_fn_vInitFonts();
    DEMO_fn_vAllocateMemory();
    HMU_fn_vSetMemoriesInBinaryMode();
    fn_vInitTransitionAllocPools(0x1E000);
    HMU_fn_vSetMemoriesInFixMode();
    fn_v_InitInterpol();
    SND_fn_iInitSound(&st_SoundInit);
    GAM_fn_bInitSoundTypes();
    fn_vInitMicrosFunction();
    fn_vFirstInitObjectTypeStructure();
    PLD_fn_vLoadFix();
    IPT_fn_vInitInput(15, NULL, NULL, 0);
    fn_bLoadCurrentGameOptions();
    PLA_fn_vCreateAndInitHeaps();
    fn_vFirstTimeInitCollisionGeometricObject();
    MAT_fn_vSetIdentity(&g_stEngineStructure.stMainCharacterPosition);
    MAT_fn_vSetIdentity(&g_stEngineStructure.stMainCameraPosition);
    g_stEngineStructure.bResurection = 0;
    fn_vInitWaterStreakEffect();
    SHW_fn_vInitShadow(g_stEngineStructure.hGLDDevice, 1);
    HIE_fn_vCreateMatrixStack();
    GAM_fn_vLoadTextures();
    GLI_vSetLoadingFix(1);
    GLI_vEndofGeometricLoad();
    GLI_vSetLoadingFix(0);
    TFMT_vSetDefaultValuesCharacter(1.0f, 2.0f, 0.0f);
    GLI_xCreateMaterial(&g_hMaterialForText);
    GLI_xSetMaterialType(g_hMaterialForText, 0x4DDC47F6);
    GLI_fn_vDoCompleteFadeOut(4);
    if (FirstCine)
    {
        sceSifInitIopHeap();
        VID_fn_vNextVideoToPlay("VIDEOS\\TRAILER.PSS", 1, 0);
        VID_fn_vSetVideoSoundVolume(0x7F);
        VIDSPE_fn_vPlayVideoNow("VIDEOS\\TRAILER.PSS", 0, 0);
    }
    fn_vInitInGameMenu2D();
    DEMO_fn_vReadDemoTableFile();
    if (FirstCine && fn_ulReadUncached((unsigned int)&last_video_fd.size) < 0x4CC5585)
    {
        VU0_fn_vLoadPrgPlayAnim();
        VU0_fn_vWaitEndLoadVU0();
        asm {
            vcallms 0
            nop
        }
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\specif\ps2\initeng.cxx lines 554–628 */
void fn_vInitEngineWhenInitApplication(void)
{
    HMU_fn_vFirstInit();

    if (g_ucGameModuleId == 0xFF)
        g_ucGameModuleId = Erm_fn_ucInitErrMsg();

    GAM_fn_vReadUbiIniFileForGame();
    GAM_fn_vTreatExeParameters();

    g_stEngineStructure.eEngineMode = 1;

    GEO_xInitGEOError();
    IPT_fn_vFirstInitInput();
    RND_fn_vFirstInitRandom();
    SAI_fn_vFirstInit();
    FIL_fn_vFirstInit();
    FON_fn_vFirstInit();
    AI_fn_vFirstInit();
    SAV2_fn_vFirstInit();
    fn_vInitAndRegisterAllScriptSections();

    HMU_fn_vInitNormalFixMemory(460000);
    HMU_fn_vInitTempFixMemory(1400000);
    HMU_fn_vInitBinaryMemory(13841203);
    g_FixMemHasBeenSet = 1;
    GAM_fn_vSetEngineInFixMode();
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\specif\ps2\initeng.cxx lines 671–1070 */
void fn_vInitLevelLoop(void)
{
    char cDoInit;
    unsigned char uc_ViewPortIndex;
    GLI_tdstCamera_* p_stCamera;

    g_bLevelHadTransitionMemory = g_bLevelHasTransitionMemory;
    g_bLoadNewLevel = 1;
    g_bLevelHasTransitionMemory = 0;
    InitListOfCheapCharacterList();
    SCT_fn_vInitMaterialForGoThrough();
    SECT_fnvInitGlobalsForActivity();
    if (fn_lGetTransitionBloc() != 1)
        fn_vSetTransitionBloc(1);
    else
        fn_vSetTransitionBloc(2);
    PLD_fn_vLoadLevel(fn_p_szGetLevelName());
    fn_vSetDisplayFlag(NULL, 1);
    fn_vReInitAllMiscFlagForAlwaysActiveState();
    GAM_fn_vInitFamiliesToLoad();
    GAM_fn_vInitActorsToLoad();
    GLI_g_bSaveFog = 0;
    g_AlphabetCharacterPointer = 0;
    g_bInGameMenu = 0;
    for (uc_ViewPortIndex = 0; uc_ViewPortIndex <= 4; uc_ViewPortIndex++)
    {
        GLI_xGetViewportCamera(g_stEngineStructure.hGLDDevice, g_stEngineStructure.a_hGLDViewport[uc_ViewPortIndex], &p_stCamera);
        if (p_stCamera == NULL)
        {
            GLI_xCreateCamera(&p_stCamera, 0x67);
            GLI_xSetCameraAspectAndRatio(p_stCamera, 1.5f, 0.75f);
            GLI_xSetViewportCamera(g_stEngineStructure.hGLDDevice, g_stEngineStructure.a_hGLDViewport[uc_ViewPortIndex], p_stCamera);
        }
    }
    if (fn_bLevelHasTransitionMemory() == 0)
    {
        g_a_hSOCurrentMainSector[0] = 0; g_a_hSOCurrentMainSector[1] = 0; g_a_hSOCurrentMainSector[2] = 0; g_a_hSOCurrentMainSector[3] = 0;
    }
    g_stEngineStructure.hCameraList.hFirstElementDyn = NULL; g_stEngineStructure.hCameraList.hLastElementDyn = NULL; g_stEngineStructure.hCameraList.lNumberOfElementsDyn = 0;
    LoadTextureBloc(1, HMU_fn_ucGetLevelNormalMemoryBlock() & 0xFF);
    if (fn_bLevelHasTransitionMemory())
    {
        GAM_fn_vSetEngineInTransitionMode();
        if (fn_lGetTransitionBloc() == 1)
        {
            LoadTextureBloc(3, HMU_fn_ucGetTransition2NormalMemoryBlock() & 0xFF); }
        else
        {
            LoadTextureBloc(2, HMU_fn_ucGetTransition1NormalMemoryBlock() & 0xFF);
        }
        GAM_fn_vSetEngineInLevelMode();
    }
    GLI_vProcessRegisteredTextures();
    if (fn_bDoTransition())
    {
        fn_vEndTransitionSynchro();
        fn_vEndTransition();
    }
    else
    {
        GLI_v_InformJustLoadedLevel();
    }
    PS2MC_fn_vEnablePrompts();
    fn_vInitAllObjectsWhenMapJustLoaded();
    CAM_fn_vInitCameras();
    GAM_fn_vActualizeAllGameViewportSize();
    g_hLoadedSuperObjectRoot = SECT_hFatherSector;
    PLD_fn_vReinitPositionOfFixCharacters();
    fn_vInitDeadLoop();
    if (g_stEngineStructure.eEngineMode == 5)
    {
        cDoInit = 0;
        if (fn_bLoadLevelSaveGameAfterLoadLevel())
        {
            SAI_fn_bInitAllWhen(8);
            cDoInit = 1;
        }
        if (fn_bLoadPlayerSaveGameAfterLoadLevel())
        {
            SAI_fn_bInitAllWhen(4);
            cDoInit = 1;
        }
        if (cDoInit)
        {
            fn_vInitAllObjectsWhenSavedGameJustLoaded();
        }
    }
    if (g_stEngineStructure.eEngineMode == 5 || g_stEngineStructure.eEngineMode == 3)
    {
        if (g_bBeginMapSoundEventFlag)
        {
            GAM_fn_vSaveBlockEventSlotMemory(g_stBeginMapSoundEvent, 0);
            SND_fn_s32SendRequestSound(-1, -1, g_lSoundObjectTypeMusic, g_stBeginMapSoundEvent, 0, 0);
        }
    }
    InitArrayOfDynamicFunction(g_a_pfnDynamicFunction);
    IPT_fn_vResetInputEntry();
    PLA_fn_vInitHeaps();
    bFirst = 0;
    GLI_cGlobalFogIsOn = 0;
    GLI_vInitWaterplaneModule();
    SCT_fn_vInitMirrorFlagForAllSectors(SECT_hFatherSector);
    IPT_fn_vActivateAllEntryElements();
    IPT_fn_vReadInput(g_stEngineStructure.stEngineTimer.ulCurrentTimerCount);
    IPT_fn_vReadInput(g_stEngineStructure.stEngineTimer.ulCurrentTimerCount);
    g_a_hSOCurrentMainSector[0] = 0; g_a_hSOCurrentMainSector[1] = 0; g_a_hSOCurrentMainSector[2] = 0; g_a_hSOCurrentMainSector[3] = 0;
    AGO_vInit();
    GLI_PS2GL_PrepareSpecificDataForLevel();
    g_bLoadNewLevel = 0;
    if (fn_bLevelHadTransitionMemory() && fn_bLevelHasTransitionMemory())
    {
        MEC_fn_vImposeActorMatrix(MC_fn_hGetCharacterInMainCharacterNode(MC_fn_hGetFirstMainCharNode()));
    }
    DEMO_fn_vLoadDemoIfNeeded();
}

/* The statements below are grouped on single source lines on purpose: the
   retail line map puts the same statement groups on one line each (the
   target line map in the comment above), and MWCC emits one line-table row
   per source line, so the grouping is what makes the line offsets match. */

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\specif\ps2\initeng.cxx lines 1110–1292 */
void fn_vDesInitLevelLoop(void)
{
    int i;
    HIE_tdstSuperObject_* hNextCharacter;
    HIE_tdstSuperObject_* hCharacter;
    HIE_tdstSuperObject_* hMainChar;

    GLI_vCleanAllSpecificData();

    IPO_fn_vLevelDesinitRLITables();

    Toby_DestroyAll();

    fn_vDestructAllFatherSonLinks(); fn_vKillAllAlways(); AGO_vInit();

    SPO_ReinitSuperimposedArray();

    fn_vKillAllAlwaysModel();

    fn_vLastDesinitAlwaysStructure();

    CINE_fn_pResetCineList();

    PLD_fn_vUnLoadLevelFamilies();

    fn_vDesinitFamilyStructureForPriority(HMU_fn_ucGetLevelNormalMemoryBlock());

    if (fn_bDoTransition() == 0)
        fn_vDestroyAllHierarchy(gp_stActualWorld);
    else
    {
        CAM_fn_vInvalidateViewports();

        i = 0; hCharacter = gp_stDynamicWorld->hFirstElementDyn; hNextCharacter = HIE_fn_hForceGetSuperObjectNextBrother(hCharacter); while (hCharacter != NULL)
        {
            if (hCharacter->ulTypeOfLinkedObject == 2)
            {
                if (((unsigned char*)fn_h_SectInfoGetCurrentSector(hCharacter->hLinkedObject.p_stCharacter->h_SectInfo))[0x7E] == 0)
                {
                    fn_vRemoveObjectInSectorList(hCharacter);
                }
            }

            i++; hCharacter = hNextCharacter; hNextCharacter = HIE_fn_hForceGetSuperObjectNextBrother(hNextCharacter); }

        fn_vRemoveCharactersFromTransitionSector(GAM_fn_hGetCurrentSector(g_stEngineStructure.h_StdCamCaracter));

        fn_vPartiallyDestroyHierarchy(gp_stActualWorld);

        for (i = 0; i < g_iNbPersoOfFixInDynamicHierarchy; i++)
        {
            HIE_fn_vIsolate(gp_stPersoInDynamicHierarchy[i]);
        }

        for (i = 0; i < g_iNbPersoOfFixInDynamicHierarchy; i++)
        {
            HIE_tdstSuperObject_* p_stWorld = gp_stDynamicWorld; HIE_tdstSuperObject_* p_stPerso = gp_stPersoInDynamicHierarchy[i]; if (p_stPerso->hNextBrotherDyn != NULL) { p_stPerso->hNextBrotherDyn->hPrevBrotherDyn = p_stPerso->hPrevBrotherDyn; } if (p_stPerso->hPrevBrotherDyn != NULL) { p_stPerso->hPrevBrotherDyn->hNextBrotherDyn = p_stPerso->hNextBrotherDyn; } if (p_stPerso->hFatherDyn != NULL) { p_stPerso->hFatherDyn->lNumberOfElementsDyn--; if (p_stPerso->hFatherDyn->hFirstElementDyn == p_stPerso) { p_stPerso->hFatherDyn->hFirstElementDyn = p_stPerso->hNextBrotherDyn; } if (p_stPerso->hFatherDyn->hLastElementDyn == p_stPerso) { p_stPerso->hFatherDyn->hLastElementDyn = p_stPerso->hPrevBrotherDyn; } } p_stPerso->hNextBrotherDyn = NULL; p_stPerso->hPrevBrotherDyn = NULL; p_stPerso->hFatherDyn = NULL; p_stPerso->hNextBrotherDyn = NULL; p_stPerso->hPrevBrotherDyn = p_stWorld->hLastElementDyn; p_stPerso->hFatherDyn = p_stWorld; if (p_stWorld->hFirstElementDyn == NULL) { p_stWorld->hFirstElementDyn = p_stPerso; } else { p_stWorld->hLastElementDyn->hNextBrotherDyn = p_stPerso; } p_stWorld->hLastElementDyn = p_stPerso; p_stWorld->lNumberOfElementsDyn++;
        }

        hMainChar = MC_fn_hGetCharacterInMainCharacterNode(MC_fn_hGetFirstMainCharNode());

        g_hMCMatrix = *hMainChar->hGlobalMatrix;

        g_hMCLocalMatrix = *hMainChar->hLocalMatrix;

        g_hCamMatrix = *g_stEngineStructure.h_StdCamCaracter->hGlobalMatrix;

        g_hCamLocalMatrix = *g_stEngineStructure.h_StdCamCaracter->hLocalMatrix;

        fn_vRemoveWorldSectInfo();
    }

    fn_vLastDeinitMorphTaskList();

    g_hLoadedSuperObjectRoot = NULL;

    fn_vRemoveAllMicros();

    fn_vReputGameViewportCamera();

    g_stEngineStructure.hCameraList.hFirstElementDyn = NULL; g_stEngineStructure.hCameraList.hLastElementDyn = NULL; g_stEngineStructure.hCameraList.lNumberOfElementsDyn = 0;

    if (fn_bLevelHasTransitionMemory() == 0)
    {
        g_stEngineStructure.hMainCharacterList.hFirstElementDyn = NULL; g_stEngineStructure.hMainCharacterList.hLastElementDyn = NULL; g_stEngineStructure.hMainCharacterList.lNumberOfElementsDyn = 0;
    }

    g_stEngineStructure.hAlwaysActiveCharactersList.hFirstElementDyn = NULL; g_stEngineStructure.hAlwaysActiveCharactersList.hLastElementDyn = NULL; g_stEngineStructure.hAlwaysActiveCharactersList.lNumberOfElementsDyn = 0;

    fn_vTakeControlOfLipChannel(NULL, NULL);

    if (fn_bDoTransition())
    {
        GAM_fn_vPushAllocMode(2);

        fn_vInitTransitionHierarchy();

        GLI_PS2GL_PrepareSpecificDataForLevel();

        fn_vBeginTransition();

        GAM_fn_vPopAllocMode();
    }

    fn_vFreeLevelAllowedMemory();

    if (fn_bLevelHasTransitionMemory() && (fn_bDoTransition() == 0))
    {
        fn_vFreeTransitionAllocatedMemory();
    }
}
