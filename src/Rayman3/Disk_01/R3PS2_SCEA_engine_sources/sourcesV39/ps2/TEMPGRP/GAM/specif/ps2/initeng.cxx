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

/* fn_vTVS walks the file tree returned by pFD.  The retail lowers the
   "x / 2 * 2" idiom to "x" for non-negative x and to a logical shift plus a
   sign fix-up for negative x; see the attempt note for this function. */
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
/* addr: 0x00264780  size: 80 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 82
 *   +0x0008 -> line 89
 *   +0x0010 -> line 92
 *   +0x0034 -> line 96
 *   +0x0044 -> line 99
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
#pragma auto_inline on
void GAM_fn_vLoadTextures(void)
{
    char Texture_BF_Name[255];
    GLI_fn_vCloseBigFileTextures();
    sprintf(Texture_BF_Name, "%s\\%s", MNC_fn_pcGetCurrentDirectory(), "TEXTURES.CNT;1");
    GLI_fn_vOpenBigFileTextures(FMN_SCE_ConvertPath2DVD(Texture_BF_Name));
}
#pragma auto_inline reset

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\specif\ps2\initeng.cxx lines 148–163 */
/* addr: 0x00263e00  size: 720 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 148
 *   +0x0004 -> line 151
 *   +0x0008 -> line 148
 *   +0x000c -> line 156
 *   +0x0010 -> line 148
 *   +0x0014 -> line 151
 *   +0x0018 -> line 148
 *   +0x001c -> line 151
 *   +0x0020 -> line 148
 *   +0x0024 -> line 153
 *   +0x0028 -> line 148
 *   +0x002c -> line 156
 *   +0x0030 -> line 151
 *   +0x0034 -> line 156
 *   +0x0038 -> line 151
 *   +0x003c -> line 156
 *   +0x0040 -> line 151
 *   +0x0044 -> line 155
 *   +0x0048 -> line 151
 *   +0x004c -> line 153
 *   +0x0050 -> line 156
 *   +0x0058 -> line 157
 *   +0x0290 -> line 158
 *   +0x02b0 -> line 161
 *   +0x02b4 -> line 163
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void fn_vTVS(void)
{
    char format[10] = ".I%sE%c%c";
    stFile_* pCache;
    stFile_* pCur;
    stFile_* pFirst;
    stFile_* pMid;
    stFile_* pFile;
    float fTotal;
    float fVal;
    int i;

    format[0] = 'V';

    pFile = pFD(format, "D", 'O', 'S');
    g_iArraySizes = 0x4D8;
    fTotal = 0.0f;

    if (pFile != NULL)
    {
        pCache = pFile->pChild;

        if (pCache != NULL)
        {
            if (pFile->nb_sons != 0)
            {
                pFirst = (stFile_*)((unsigned int)pCache | 0x20000000);
                pCur = pFirst;

                for (i = pFile->nb_sons - 1; i != 0; i--)
                {
                    fVal = (float)(pCur->length / 2) * 2.0f;
                    fTotal += fVal;

                    if (pCur->nb_sons != 0)
                    {
                        fTotal += GetDS(pCur);
                    }

                    if (pFirst < pCur)
                    {
                        for (pMid = pFirst; pMid < pCur; pMid++)
                        {
                            if (pMid->sector < pCur->sector)
                            {
                                if ((2048.0f * ((float)(pMid->sector / 2) * 2.0f) + ((float)(pMid->length / 2) * 2.0f)) > (2048.0f * ((float)(pCur->sector / 2) * 2.0f)))
                                {
                                    fTotal = 0.0f;
                                    goto theEnd;
                                }
                            }
                            else
                            {
                                if ((2048.0f * ((float)(pCur->sector / 2) * 2.0f) + ((float)(pCur->length / 2) * 2.0f)) > (2048.0f * ((float)(pMid->sector / 2) * 2.0f)))
                                {
                                    fTotal = 0.0f;
                                    goto theEnd;
                                }
                            }
                        }
                    }

                    pCur++;
                }
            }
        }
    }

theEnd:
    if (fTotal < 1316448357.0f)
    {
    }
    else
    {
        g_iArraySizes = 0;
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\specif\ps2\initeng.cxx lines 171–534 */
/* addr: 0x00263840  size: 1468 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 171
 *   +0x0008 -> line 178
 *   +0x0010 -> line 180
 *   +0x0018 -> line 182
 *   +0x001c -> line 207
 *   +0x0020 -> line 182
 *   +0x0024 -> line 183
 *   +0x002c -> line 207
 *   +0x0030 -> line 183
 *   +0x0034 -> line 207
 *   +0x0038 -> line 185
 *   +0x003c -> line 203
 *   +0x0040 -> line 185
 *   +0x0054 -> line 190
 *   +0x006c -> line 192
 *   +0x0084 -> line 194
 *   +0x008c -> line 195
 *   +0x0094 -> line 196
 *   +0x009c -> line 203
 *   +0x00a4 -> line 204
 *   +0x00ac -> line 205
 *   +0x00b0 -> line 207
 *   +0x00b8 -> line 208
 *   +0x00e0 -> line 223
 *   +0x00e8 -> line 226
 *   +0x0188 -> line 229
 *   +0x038c -> line 244
 *   +0x0394 -> line 251
 *   +0x039c -> line 253
 *   +0x03a4 -> line 260
 *   +0x03ac -> line 263
 *   +0x03b4 -> line 267
 *   +0x03bc -> line 268
 *   +0x03c8 -> line 269
 *   +0x03d0 -> line 278
 *   +0x03d8 -> line 290
 *   +0x03e0 -> line 306
 *   +0x03e8 -> line 307
 *   +0x03f0 -> line 323
 *   +0x03f8 -> line 377
 *   +0x0400 -> line 381
 *   +0x0414 -> line 392
 *   +0x041c -> line 394
 *   +0x0424 -> line 396
 *   +0x042c -> line 399
 *   +0x0438 -> line 400
 *   +0x0444 -> line 405
 *   +0x0448 -> line 410
 *   +0x0450 -> line 413
 *   +0x0460 -> line 415
 *   +0x0468 -> line 421
 *   +0x04a4 -> line 444
 *   +0x04ac -> line 446
 *   +0x04b4 -> line 448
 *   +0x04bc -> line 451
 *   +0x04d8 -> line 455
 *   +0x04e0 -> line 456
 *   +0x04f0 -> line 458
 *   +0x04f8 -> line 466
 *   +0x0504 -> line 469
 *   +0x050c -> line 472
 *   +0x0520 -> line 474
 *   +0x0528 -> line 476
 *   +0x053c -> line 484
 *   +0x0544 -> line 490
 *   +0x054c -> line 525
 *   +0x0598 -> line 527
 *   +0x05a0 -> line 528
 *   +0x05a8 -> line 529
 *   +0x05b0 -> line 534
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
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

    ulAddr |= 0x30000000;
    ulValue = ulAddr & 0xF;
    asm { mtsab ulValue, 0 }
    ulValue = ulAddr & ~0xF;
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
/* addr: 0x00263770  size: 200 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 554
 *   +0x0008 -> line 556
 *   +0x0010 -> line 561
 *   +0x002c -> line 565
 *   +0x0034 -> line 566
 *   +0x003c -> line 568
 *   +0x0044 -> line 575
 *   +0x004c -> line 576
 *   +0x0054 -> line 577
 *   +0x005c -> line 580
 *   +0x0064 -> line 581
 *   +0x006c -> line 582
 *   +0x0074 -> line 583
 *   +0x007c -> line 586
 *   +0x0084 -> line 602
 *   +0x008c -> line 614
 *   +0x0098 -> line 615
 *   +0x00a4 -> line 617
 *   +0x00b0 -> line 620
 *   +0x00b4 -> line 627
 *   +0x00bc -> line 628
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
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
/* addr: 0x00263390  size: 992 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 671
 *   +0x0004 -> line 677
 *   +0x0008 -> line 671
 *   +0x0018 -> line 675
 *   +0x001c -> line 677
 *   +0x0020 -> line 675
 *   +0x0024 -> line 682
 *   +0x002c -> line 692
 *   +0x0034 -> line 693
 *   +0x003c -> line 706
 *   +0x0050 -> line 707
 *   +0x0060 -> line 709
 *   +0x0068 -> line 714
 *   +0x0078 -> line 716
 *   +0x0084 -> line 722
 *   +0x008c -> line 725
 *   +0x0094 -> line 726
 *   +0x009c -> line 729
 *   +0x00a0 -> line 773
 *   +0x00a4 -> line 731
 *   +0x00ac -> line 773
 *   +0x00b4 -> line 775
 *   +0x00d4 -> line 776
 *   +0x00e0 -> line 778
 *   +0x00e8 -> line 779
 *   +0x0100 -> line 780
 *   +0x0114 -> line 783
 *   +0x0118 -> line 784
 *   +0x011c -> line 780
 *   +0x0120 -> line 784
 *   +0x0138 -> line 789
 *   +0x0148 -> line 793
 *   +0x0168 -> line 801
 *   +0x017c -> line 807
 *   +0x0190 -> line 809
 *   +0x01a0 -> line 811
 *   +0x01a8 -> line 813
 *   +0x01bc -> line 814
 *   +0x01d8 -> line 816
 *   +0x01ec -> line 818
 *   +0x01f4 -> line 827
 *   +0x01fc -> line 829
 *   +0x020c -> line 830
 *   +0x0214 -> line 831
 *   +0x021c -> line 832
 *   +0x0224 -> line 838
 *   +0x022c -> line 840
 *   +0x0234 -> line 845
 *   +0x023c -> line 847
 *   +0x0244 -> line 849
 *   +0x024c -> line 851
 *   +0x0250 -> line 898
 *   +0x0258 -> line 903
 *   +0x0260 -> line 905
 *   +0x0274 -> line 908
 *   +0x0284 -> line 910
 *   +0x028c -> line 911
 *   +0x0290 -> line 913
 *   +0x02a0 -> line 915
 *   +0x02a8 -> line 916
 *   +0x02ac -> line 919
 *   +0x02b4 -> line 920
 *   +0x02bc -> line 961
 *   +0x02d8 -> line 967
 *   +0x02e4 -> line 969
 *   +0x02f0 -> line 970
 *   +0x030c -> line 974
 *   +0x0318 -> line 976
 *   +0x0320 -> line 978
 *   +0x0328 -> line 980
 *   +0x032c -> line 998
 *   +0x0334 -> line 1003
 *   +0x033c -> line 1010
 *   +0x0344 -> line 1012
 *   +0x0350 -> line 1013
 *   +0x035c -> line 1019
 *   +0x0378 -> line 1022
 *   +0x0380 -> line 1025
 *   +0x0388 -> line 1055
 *   +0x03a8 -> line 1057
 *   +0x03c0 -> line 1064
 *   +0x03c8 -> line 1070
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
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
/* addr: 0x00262f30  size: 1116 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 1110
 *   +0x0010 -> line 1116
 *   +0x0018 -> line 1118
 *   +0x0020 -> line 1122
 *   +0x0028 -> line 1138
 *   +0x0040 -> line 1140
 *   +0x0048 -> line 1143
 *   +0x0050 -> line 1144
 *   +0x0058 -> line 1147
 *   +0x0060 -> line 1163
 *   +0x0068 -> line 1167
 *   +0x0078 -> line 1176
 *   +0x0088 -> line 1177
 *   +0x0098 -> line 1187
 *   +0x00a0 -> line 1191
 *   +0x00bc -> line 1193
 *   +0x00cc -> line 1195
 *   +0x00e4 -> line 1196
 *   +0x00ec -> line 1197
 *   +0x00f0 -> line 1198
 *   +0x0108 -> line 1201
 *   +0x011c -> line 1204
 *   +0x0124 -> line 1207
 *   +0x0130 -> line 1209
 *   +0x0144 -> line 1210
 *   +0x0158 -> line 1211
 *   +0x016c -> line 1213
 *   +0x023c -> line 1214
 *   +0x0240 -> line 1213
 *   +0x0248 -> line 1214
 *   +0x0258 -> line 1218
 *   +0x0268 -> line 1220
 *   +0x0270 -> line 1221
 *   +0x0274 -> line 1222
 *   +0x0278 -> line 1223
 *   +0x027c -> line 1220
 *   +0x0280 -> line 1221
 *   +0x0284 -> line 1222
 *   +0x028c -> line 1223
 *   +0x0290 -> line 1220
 *   +0x02c0 -> line 1221
 *   +0x02f4 -> line 1222
 *   +0x032c -> line 1223
 *   +0x035c -> line 1224
 *   +0x0364 -> line 1230
 *   +0x036c -> line 1235
 *   +0x0374 -> line 1236
 *   +0x037c -> line 1240
 *   +0x0390 -> line 1247
 *   +0x03a0 -> line 1249
 *   +0x03b8 -> line 1251
 *   +0x03bc -> line 1254
 *   +0x03c0 -> line 1251
 *   +0x03c4 -> line 1254
 *   +0x03c8 -> line 1251
 *   +0x03d4 -> line 1254
 *   +0x03dc -> line 1261
 *   +0x03ec -> line 1264
 *   +0x03f4 -> line 1266
 *   +0x03fc -> line 1267
 *   +0x0404 -> line 1268
 *   +0x040c -> line 1271
 *   +0x0414 -> line 1277
 *   +0x041c -> line 1284
 *   +0x043c -> line 1285
 *   +0x0444 -> line 1292
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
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
