/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\Basic.c */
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
typedef struct stLoadingLevelProperty stLoadingLevelProperty;
typedef struct tdstDynam_ tdstDynam_;
typedef struct anon_0 anon_0;
typedef struct anon_1 anon_1;
typedef struct stMACDPID stMACDPID;
typedef struct DNM_stDynamicsComplexBlock DNM_stDynamicsComplexBlock;
typedef struct DNM_stDynamics DNM_stDynamics;

typedef enum anon_enum_006e4501 {
    DNM_eMIC_Error = -1,
    DNM_eCamera = 0,
    DNM_eBase = 1,
} anon_enum_006e4501;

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

struct stLoadingLevelProperty {
    unsigned short uwMaskValue; /* +0x0 */
    char szScriptTag[2]; /* +0x2 */
};

struct tdstDynam_ {
    DNM_stDynamics* p_stDynamics; /* +0x0 */
    DNM_stParsingDatas* p_stParsingDatas; /* +0x4 */
    anon_enum_006e4501 eUsedMechanics; /* +0x8 */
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

char g_szCdRomExePath[256];
char g_szTrueExePath[256];
int g_iSoundOnHD;
int g_iComplete;
int g_BlackScreenUntilNextMap;
unsigned short GAM_g_uwLoadingLevel;
unsigned char g_bDumpMemory;
static GAM_eLoadingMode GAM_gs_tdeLoadingMode;
int g_iAllocModePos;
int g_lCurrentFrameSave;
GAM_eLoadingMode g_a_cAllocModeStack[10];
stLoadingLevelProperty GAM_g_a_stLoadingLevel_Properties[2];
char g_sLanguage[255];
tdstEngineStructure_ g_stEngineStructure;
/* g_stAlways is defined in GameEng.c; the layout matches its debug record. */
typedef struct tdstAlways_ {
    unsigned int ulMaxNumberOfAlways; /* +0x0 */
    unsigned char ALW_h_LstAlwaysModel[12]; /* +0x4: LST2 dynamic anchor */
    HIE_tdstSuperObject_* d_stAlwaysSuperObject; /* +0x10 */
    tdstEngineObject_* d_stAlwaysEngineObjectInit; /* +0x14 */
    HIE_tdstSuperObject_** d_hAlwaysGenerator; /* +0x18 */
} tdstAlways_;
extern tdstAlways_ g_stAlways;
int HIE_gs_lCurrentFrame;
char g_cIsLevelOk;
unsigned char g_bLevelHasTransitionMemory;
int gp_stDynamicWorld;
unsigned char g_ucGameModuleId;
int g_bReInitAllDynamicActors;
char SAV2_g_LevelNameToSave[20];

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void fn_vLastDesinitAlwaysStructure(void);
unsigned char GAM_fn_bLoadBitmapForAGO(void);
void GAM_fn_vGetRandomMapAndDemoName(char** pp_cMapName, char** pp_cDemoName);
void fn_vResetEngineFromPaused(void);
void fn_vSetEngineInPaused(void);
unsigned char fn_bIsEngineInPause(void);
void GAM_fn_vTreatExeParameters(void);
unsigned char GAM_fn_vGetLoadingLevel(unsigned int _uiLevelTag);
void GAM_fn_vSetLoadingLevel(char* _szLevelTag);
void GAM_fn_vPopAllocMode(void);
void GAM_fn_vPushAllocMode(GAM_eLoadingMode eMode);
void GAM_fn_vSetEngineInTransitionMode(void);
void GAM_fn_vSetEngineInLevelMode(void);
void GAM_fn_vSetEngineInFixMode(void);
unsigned char GAM_fn_bIsEngineInTransitionMode(void);
unsigned char GAM_fn_bIsEngineInLevelMode(void);
unsigned char GAM_fn_bIsEngineInFixMode(void);
unsigned short GAM_fn_uwGetEngineLoading(void);
void GAM_fn_vAskToChangeLevelWithTransition(char* szNewLevelName);
void GAM_fn_vAskToChangeLevel(char* szNewLevelName);
void fn_vSetGLIDisplayFlag(unsigned int* p_DisplayMode, unsigned int ulFlag, unsigned char ucValue);
void fn_vSetDisplayFlag(unsigned int ulFlag, unsigned char ucValue);
unsigned char fn_bIsNextLevelNameValid(void);
void fn_vFreeNextLevelName(void);
char* fn_p_szGetNextLevelName(void);
int fn_lGetSubMapNumber(void);
char* fn_p_szGetLevelName(void);
void fn_vSetLevelName(char* _szName);
char* fn_p_szGetFirstLevelName(void);
void fn_vInitAndRegisterAllScriptSections(void);

int RND_fn_lGetLongRandomValue(unsigned int ulChannel, int lMin, int lMax);

int GLI_fnl_InitDll(void);
int Erm_fn_iMessageBox();
void exit(int);

int strcasecmp(const char* p_cS1, const char* p_cS2);

void HMU_fn_vSetMemoriesInFixMode(void);
void HMU_fn_vSetMemoriesInLevelMode(void);
int HMU_fn_ucGetFixNormalMemoryBlock(void);
int HMU_fn_ucGetLevelNormalMemoryBlock(void);
void GLI_vSignalCurrentMemoryChannel(int ucCurrentChannel);
void GAM_fn_vSetEngineInTransitionMode(void);

int fn_lGetTransitionBloc(void);
void HMU_fn_vSetMemoriesInTransition1Mode(void);
void HMU_fn_vSetMemoriesInTransition2Mode(void);
int HMU_fn_ucGetTransition1NormalMemoryBlock(void);
int HMU_fn_ucGetTransition2NormalMemoryBlock(void);
void GLI_vSignalCurrentMemoryChannel(int ucCurrentChannel);

void HMU_fn_vSetMemoriesInLevelMode(void);
void HMU_fn_vSetMemoriesInFixMode(void);
/* Declared without a narrow return type here: retail passes the result on without an andi. */
int HMU_fn_ucGetLevelNormalMemoryBlock(void);
int HMU_fn_ucGetFixNormalMemoryBlock(void);
void GLI_vSignalCurrentMemoryChannel(int ucCurrentChannel);

void Erm_fn_ClearLastError(unsigned int ulChannelId);
void Erm_fn_v_UpdateLastError(unsigned short uwStartOfWarningsId, unsigned char ucModuleId, unsigned int ulChannelId, unsigned short uwErrNum, int lDebugInfo, unsigned char ucOpenInfoWindow, unsigned char ucStopForDebug, char* szPersonalMsg);
void fn_vSetLevelName(char* szName);
void SND_fn_vKillAllObjectSound(void);
void PS2MC_fn_vStopPrompts(void);
void fn_vSetDoTransition(int bDoTransition);
void fn_vReInitAllDynamicActors(void);
char* strcpy(char* p_cDst, const char* p_cSrc);
char* Strchr(char* p_cString, int cChar);
int strcasecmp(const char* p_cS1, const char* p_cS2);
void AskForLevelStart(void);
int atoi(const char* p_cString);
void fn_vChangeEngineMode(int eMode);
int MC_fn_hGetFirstMainCharNode(void);
HIE_tdstSuperObject_* MC_fn_hGetCharacterInMainCharacterNode(int hNode);
MAT_tdstTransformation_* GAM_fn_hGetSubMapPosition(int lSubMap, int lEntry);
void* SAI_fn_p_vGetTableValuePointerOf(void* p_vValue, unsigned short usFlags);
void fn_vInitOneObject(tdstEngineObject_* p_stObject, int eObjIniType);
void HIE_fn_vComputeNewRelativeMatrix(HIE_tdstSuperObject_* p_stObject);
void MEC_fn_vImposeActorMatrix(HIE_tdstSuperObject_* p_stObject);
void fn_vInitObjectsWhenPlayerChangeSector(HIE_tdstSuperObject_* p_stObject, HIE_tdstSuperObject_* hSector, HIE_tdstSuperObject_* hOldSector);
void fn_vSetLevelName(char* szName);
HIE_tdstSuperObject_* CAM_fn_hGetActiveCamera(int iIndex);
void CAM_fn_vUpdateTargetPosition(tdstCineinfo_* hCineinfo);
void fn_vInitAveragePositionDatasIfNecessary(tdstCineinfo_* hCineinfo);
void CAM_fn_vForceCameraPos(HIE_tdstSuperObject_* p_stCamera, MTH3D_tdstVector_* p_stPosition);
void CAM_fn_vForceCameraTgt(HIE_tdstSuperObject_* p_stCamera, MTH3D_tdstVector_* p_stTarget, MTH3D_tdstVector_* p_stZAxis);
HIE_tdstSuperObject_* GAM_fn_hGetCurrentSector(HIE_tdstSuperObject_* _hCharacter);
unsigned char fn_bLevelHasTransitionMemory(void);
void CAM_fn_vForceBestPosition(HIE_tdstSuperObject_* p_stCamera);

void fn_vInitAndRegisterAllScriptSections(void)
{
    TXT_fn_vLoadInit();
}

char* fn_p_szGetFirstLevelName(void)
{
    return g_stEngineStructure.szFirstLevelName;
}

static inline int fn_lAToI(char* p_cString)
{
    if (*p_cString < '0' && *p_cString > '9' && *p_cString != '+' && *p_cString != '-')
    {
        Erm_fn_ClearLastError(0);
        Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 24, -1, 255, 255, NULL);
    }
    return atoi(p_cString);
}

void fn_vSetLevelName(char* _szName)
{
    char* p_cDelimiter;

    strcpy(g_stEngineStructure.szLevelName, _szName);
    p_cDelimiter = Strchr(g_stEngineStructure.szLevelName, '$');
    if (p_cDelimiter == NULL)
    {
        g_stEngineStructure.lSubMapNumber = 0;
    }
    else
    {
        int lSubMap, lEntry;

        *p_cDelimiter++ = 0;
        if (g_stEngineStructure.lSubMapNumber == 0)
            lSubMap = 0;
        else
            lSubMap = fn_lAToI(p_cDelimiter);

        p_cDelimiter = Strchr(p_cDelimiter, '$');
        if (p_cDelimiter == NULL)
            lEntry = 0;
        else
            lEntry = fn_lAToI(++p_cDelimiter);
        g_stEngineStructure.lSubMapNumber = ((lSubMap & 0xFFFF) << 16) + (lEntry & 0xFFFF);
    }
    strcpy(SAV2_g_LevelNameToSave, g_stEngineStructure.szLevelName);
}

#pragma auto_inline on
char* fn_p_szGetLevelName(void)
{
    static int FirstTime = 1;
    if (FirstTime != 0)
    {
        FirstTime = 0;
        AskForLevelStart();
    }
    return g_stEngineStructure.szLevelName;
}

int fn_lGetSubMapNumber(void)
{
    return g_stEngineStructure.lSubMapNumber;
}
#pragma auto_inline reset

char* fn_p_szGetNextLevelName(void)
{
    return g_stEngineStructure.szNextLevelName;
}

void fn_vFreeNextLevelName(void)
{
    g_stEngineStructure.szNextLevelName[0] = 0;
}

unsigned char fn_bIsNextLevelNameValid(void)
{
    return (unsigned char)((g_stEngineStructure.szNextLevelName[0] == 0u) ^ 1u);
}

void fn_vSetDisplayFlag(unsigned int ulFlag, unsigned char ucValue)
{
    fn_vSetGLIDisplayFlag(&g_stEngineStructure.ulDisplayMode, ulFlag, ucValue);
}

void fn_vSetGLIDisplayFlag(unsigned int* p_DisplayMode, unsigned int ulFlag, unsigned char ucValue)
{
    if (ulFlag == 0)
    {
        if (ucValue == 1)
            *p_DisplayMode |= 0xFFFFFFFF;
        else
            *p_DisplayMode &= 0;
    }
    else if (ulFlag == 2)
    {
        if (ucValue == 1)
            *p_DisplayMode |= 1;
        else
            *p_DisplayMode &= ~1;
    }
    else if (ulFlag == 1)
    {
        if (ucValue == 1)
            *p_DisplayMode |= 2;
        else
            *p_DisplayMode &= ~2;
    }
    else if (ulFlag == 3)
    {
        if (ucValue == 0)
            *p_DisplayMode |= 0x8000;
        else
            *p_DisplayMode &= ~0x8000;
    }
    else if (ulFlag == 4)
    {
        if (ucValue == 1)
            *p_DisplayMode |= 0x1000;
        else
            *p_DisplayMode &= ~0x1000;
    }
    else if (ulFlag == 5)
    {
        if (ucValue == 0)
            *p_DisplayMode |= 4;
        else
            *p_DisplayMode &= ~4;
    }
    else if (ulFlag == 6)
    {
        if (ucValue == 0)
            *p_DisplayMode |= 0x400000;
        else
            *p_DisplayMode &= ~0x400000;
    }
}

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

static inline void HIE_fn_vSuperObjectAddTail(HIE_tdstSuperObject_* _hNewFather, HIE_tdstSuperObject_* _hSprObj)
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

static inline void HIE_fn_vSuperObjectAddHead(HIE_tdstSuperObject_* _hNewFather, HIE_tdstSuperObject_* _hSprObj)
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

#define MAT_M_vApplyOnVertex(VectDest, _hTransform, VectA)                                \
{                                                                                           \
    MTH4D_tdstVector_ Vtmp;                                                                 \
    MTH4D_tdstVector_* p_stVtmp;                                                            \
    MTH4D_tdstMatrix_* p_stMatrix;                                                          \
                                                                                            \
    p_stVtmp = &Vtmp; p_stMatrix = &(_hTransform)->stTransformMatrix;                       \
    *(unsigned int*)&Vtmp.xX = ((unsigned int*)(VectA))[0]; *(unsigned int*)&Vtmp.xY = ((unsigned int*)(VectA))[1]; *(unsigned int*)&Vtmp.xZ = ((unsigned int*)(VectA))[2]; \
    asm { .set noreorder; lqc2 vf1, 0x0(p_stVtmp); lqc2 vf2, 0x0(p_stMatrix); lqc2 vf3, 0x10(p_stMatrix); lqc2 vf4, 0x20(p_stMatrix); lqc2 vf5, 0x30(p_stMatrix); vmulax.xyzw ACC, vf2, vf1x; vmadday.xyzw ACC, vf3, vf1y; vmaddaz.xyzw ACC, vf4, vf1z; vmaddw.xyzw vf6, vf5, vf0w; nop; nop; sqc2 vf6, 0x0(p_stVtmp); .set reorder } \
    ((unsigned int*)(VectDest))[0] = *(unsigned int*)&Vtmp.xX; ((unsigned int*)(VectDest))[1] = *(unsigned int*)&Vtmp.xY; ((unsigned int*)(VectDest))[2] = *(unsigned int*)&Vtmp.xZ; \
}

static inline void GAM_fn_vPlaceCameraAfterTeleport(HIE_tdstSuperObject_* _hCamera, MAT_tdstTransformation_* hGlobalMatrix)
{
    MTH3D_tdstVector_ stZAxis;
    MTH3D_tdstVector_ stCameraPos;

    CAM_fn_vUpdateTargetPosition(_hCamera->hLinkedObject.p_stCharacter->h_Cineinfo);
    fn_vInitAveragePositionDatasIfNecessary(_hCamera->hLinkedObject.p_stCharacter->h_Cineinfo);
    stCameraPos.xX = 0.0f;
    stCameraPos.xY = 2.0f;
    stCameraPos.xZ = 2.0f;
    MAT_M_vApplyOnVertex(&stCameraPos, hGlobalMatrix, &stCameraPos);
    CAM_fn_vForceCameraPos(_hCamera, &stCameraPos);
    stZAxis.xX = 0.0f;
    stZAxis.xY = 0.0f;
    stZAxis.xZ = 1.0f;
    CAM_fn_vForceCameraTgt(_hCamera, (MTH3D_tdstVector_*)&hGlobalMatrix->stTransformMatrix.stCol_3, &stZAxis);
    CAM_fn_vForceBestPosition(_hCamera);
}

static inline MAT_tdstTransformation_* POS_fn_hCopyMatrix(MAT_tdstTransformation_* p_stDst, MAT_tdstTransformation_* p_stSrc)
{
    *p_stDst = *p_stSrc;
    return p_stDst;
}

void GAM_fn_vAskToChangeLevel(char* szNewLevelName)
{
    int lSubMapNumber;
    char szLevelName[80];
    char* p_cDelimiter;
    HIE_tdstSuperObject_* hMaincharacter;
    MAT_tdstTransformation_* hNewPosition;
    int lEntryNumber;
    HIE_tdstSuperObject_* hSectorBeforeTeleport;
    HIE_tdstSuperObject_* hSectorAfterTeleport;
    unsigned char uc_ViewPortIndex;

    SND_fn_vKillAllObjectSound();
    PS2MC_fn_vStopPrompts();
    fn_vSetDoTransition(0);
    g_BlackScreenUntilNextMap = 1;
    if (g_bReInitAllDynamicActors)
    {
        fn_vReInitAllDynamicActors();
        g_bReInitAllDynamicActors = 0;
    }
    strcpy(szLevelName, szNewLevelName);
    p_cDelimiter = Strchr(szLevelName, '$');
    if (p_cDelimiter == NULL)
    {
        strcpy(g_stEngineStructure.szNextLevelName, szNewLevelName);
        fn_vChangeEngineMode(6);
    }
    else
    {
        *p_cDelimiter++ = 0;
        if (strcasecmp(szLevelName, fn_p_szGetLevelName()))
        {
            strcpy(g_stEngineStructure.szNextLevelName, szNewLevelName);
            fn_vChangeEngineMode(6);
        }
        else
        {
            lSubMapNumber = fn_lAToI(p_cDelimiter);
            if (lSubMapNumber != (int)((fn_lGetSubMapNumber() & 0xFFFF0000) >> 16))
            {
                hMaincharacter = MC_fn_hGetCharacterInMainCharacterNode(MC_fn_hGetFirstMainCharNode());
                p_cDelimiter = Strchr(++p_cDelimiter, '$');
                if (p_cDelimiter == NULL)
                {
                    lEntryNumber = 0;
                }
                else
                {
                    lEntryNumber = fn_lAToI(++p_cDelimiter);
                }
                hNewPosition = GAM_fn_hGetSubMapPosition(lSubMapNumber, lEntryNumber);
                if (hNewPosition)
                {
                    hSectorBeforeTeleport = hMaincharacter->hLinkedObject.p_stCharacter->h_SectInfo->hCurrentSector;
                    hNewPosition = POS_fn_hCopyMatrix(hMaincharacter->hGlobalMatrix, hNewPosition);
                    if (hMaincharacter->hFatherDyn != (HIE_tdstSuperObject_*)gp_stDynamicWorld)
                    {
                        if (hMaincharacter->hLinkedObject.p_stCharacter->h_StandardGame->ucPlatFormType != 0)
                        {
                            HIE_fn_vSuperObjectAddHead((HIE_tdstSuperObject_*)gp_stDynamicWorld, hMaincharacter);
                        }
                        else
                        {
                            HIE_fn_vSuperObjectAddTail((HIE_tdstSuperObject_*)gp_stDynamicWorld, hMaincharacter);
                        }
                    }
                    *(MAT_tdstTransformation_*)SAI_fn_p_vGetTableValuePointerOf(&hMaincharacter->hLinkedObject.p_stCharacter->h_3dData->stGLIObjectMatrix, 0x32) = *hNewPosition;
                    fn_vInitOneObject(hMaincharacter->hLinkedObject.p_stCharacter, 3);
                    HIE_fn_vComputeNewRelativeMatrix(hMaincharacter);
                    MEC_fn_vImposeActorMatrix(hMaincharacter);
                    for (uc_ViewPortIndex = 0; uc_ViewPortIndex < g_stEngineStructure.ucNumberOfPlayersInMultiMode; uc_ViewPortIndex++)
                        GAM_fn_vPlaceCameraAfterTeleport(CAM_fn_hGetActiveCamera(uc_ViewPortIndex), hNewPosition);
                    hSectorAfterTeleport = hMaincharacter->hLinkedObject.p_stCharacter->h_SectInfo->hCurrentSector;
                    if (hSectorAfterTeleport != hSectorBeforeTeleport)
                    {
                        fn_vInitObjectsWhenPlayerChangeSector(hMaincharacter, hSectorAfterTeleport, hSectorBeforeTeleport);
                        fn_vSetLevelName(szNewLevelName);
                    }
                }
            }
        }
    }
}

void GAM_fn_vAskToChangeLevelWithTransition(char* szNewLevelName)
{
    int lSubMapNumber;
    char szLevelName[80];
    char* p_cDelimiter;
    HIE_tdstSuperObject_* hMaincharacter;
    MAT_tdstTransformation_* hNewPosition;
    int lEntryNumber;
    HIE_tdstSuperObject_* hSectorBeforeTeleport;
    HIE_tdstSuperObject_* hSectorAfterTeleport;
    unsigned char uc_ViewPortIndex;

    fn_vSetDoTransition(1);
    if ((GAM_fn_hGetCurrentSector(g_stEngineStructure.h_StdCamCaracter)->xTransition
         && GAM_fn_hGetCurrentSector(MC_fn_hGetCharacterInMainCharacterNode(MC_fn_hGetFirstMainCharNode()))->xTransition)
        || !fn_bLevelHasTransitionMemory())
    {
        if (g_bReInitAllDynamicActors)
        {
            fn_vReInitAllDynamicActors();
            g_bReInitAllDynamicActors = 0;
        }
        strcpy(szLevelName, szNewLevelName);
        p_cDelimiter = Strchr(szLevelName, '$');
        if (p_cDelimiter == NULL)
        {
            strcpy(g_stEngineStructure.szNextLevelName, szNewLevelName);
            fn_vChangeEngineMode(6);
        }
        else
        {
            *p_cDelimiter++ = 0;
            if (strcasecmp(szLevelName, fn_p_szGetLevelName()))
            {
                strcpy(g_stEngineStructure.szNextLevelName, szNewLevelName);
                fn_vChangeEngineMode(6);
            }
            else
            {
                lSubMapNumber = fn_lAToI(p_cDelimiter);
                if (lSubMapNumber != (int)((fn_lGetSubMapNumber() & 0xFFFF0000) >> 16))
                {
                    hMaincharacter = MC_fn_hGetCharacterInMainCharacterNode(MC_fn_hGetFirstMainCharNode());
                    p_cDelimiter = Strchr(++p_cDelimiter, '$');
                    if (p_cDelimiter == NULL)
                    {
                        lEntryNumber = 0;
                    }
                    else
                    {
                        lEntryNumber = fn_lAToI(++p_cDelimiter);
                    }
                    hNewPosition = GAM_fn_hGetSubMapPosition(lSubMapNumber, lEntryNumber);
                    if (hNewPosition)
                    {
                        hSectorBeforeTeleport = hMaincharacter->hLinkedObject.p_stCharacter->h_SectInfo->hCurrentSector;
                        hNewPosition = POS_fn_hCopyMatrix(hMaincharacter->hGlobalMatrix, hNewPosition);
                        if (hMaincharacter->hFatherDyn != (HIE_tdstSuperObject_*)gp_stDynamicWorld)
                        {
                            if (hMaincharacter->hLinkedObject.p_stCharacter->h_StandardGame->ucPlatFormType != 0)
                            {
                                HIE_fn_vSuperObjectAddHead((HIE_tdstSuperObject_*)gp_stDynamicWorld, hMaincharacter);
                            }
                            else
                            {
                                HIE_fn_vSuperObjectAddTail((HIE_tdstSuperObject_*)gp_stDynamicWorld, hMaincharacter);
                            }
                        }
                        *(MAT_tdstTransformation_*)SAI_fn_p_vGetTableValuePointerOf(&hMaincharacter->hLinkedObject.p_stCharacter->h_3dData->stGLIObjectMatrix, 0x32) = *hNewPosition;
                        fn_vInitOneObject(hMaincharacter->hLinkedObject.p_stCharacter, 3);
                        HIE_fn_vComputeNewRelativeMatrix(hMaincharacter);
                        MEC_fn_vImposeActorMatrix(hMaincharacter);
                        for (uc_ViewPortIndex = 0; uc_ViewPortIndex < g_stEngineStructure.ucNumberOfPlayersInMultiMode; uc_ViewPortIndex++)
                            GAM_fn_vPlaceCameraAfterTeleport(CAM_fn_hGetActiveCamera(uc_ViewPortIndex), hNewPosition);
                        hSectorAfterTeleport = hMaincharacter->hLinkedObject.p_stCharacter->h_SectInfo->hCurrentSector;
                        if (hSectorAfterTeleport != hSectorBeforeTeleport)
                        {
                            fn_vInitObjectsWhenPlayerChangeSector(hMaincharacter, hSectorAfterTeleport, hSectorBeforeTeleport);
                            fn_vSetLevelName(szNewLevelName);
                        }
                    }
                }
            }
        }
    }
}

unsigned short GAM_fn_uwGetEngineLoading(void)
{
    return (unsigned short)GAM_gs_tdeLoadingMode;
}

unsigned char GAM_fn_bIsEngineInFixMode(void)
{
    return GAM_gs_tdeLoadingMode == GAM_eFixLoading ? 1 : 0;
}

unsigned char GAM_fn_bIsEngineInLevelMode(void)
{
    return (GAM_gs_tdeLoadingMode == GAM_eLevelLoading) ? (char)1 : (char)0;
}

unsigned char GAM_fn_bIsEngineInTransitionMode(void)
{
    return GAM_gs_tdeLoadingMode == GAM_eTransitionLoading ? 1 : 0;
}

void GAM_fn_vSetEngineInFixMode(void)
{
    GAM_gs_tdeLoadingMode = GAM_eFixLoading;
    HMU_fn_vSetMemoriesInFixMode();
    GLI_vSignalCurrentMemoryChannel(HMU_fn_ucGetFixNormalMemoryBlock());
}

void GAM_fn_vSetEngineInLevelMode(void)
{
    GAM_gs_tdeLoadingMode = GAM_eLevelLoading;
    HMU_fn_vSetMemoriesInLevelMode();
    GLI_vSignalCurrentMemoryChannel(HMU_fn_ucGetLevelNormalMemoryBlock());
}

void GAM_fn_vSetEngineInTransitionMode(void)
{
    if (g_bLevelHasTransitionMemory)
    {
        GAM_gs_tdeLoadingMode = GAM_eTransitionLoading;
        if (fn_lGetTransitionBloc() != 1)
        {
            HMU_fn_vSetMemoriesInTransition1Mode();
            GLI_vSignalCurrentMemoryChannel(HMU_fn_ucGetTransition1NormalMemoryBlock());
        }
        else
        {
            HMU_fn_vSetMemoriesInTransition2Mode();
            GLI_vSignalCurrentMemoryChannel(HMU_fn_ucGetTransition2NormalMemoryBlock());
        }
    }
}

void GAM_fn_vPushAllocMode(GAM_eLoadingMode eMode)
{
    g_a_cAllocModeStack[g_iAllocModePos++] = GAM_gs_tdeLoadingMode;
    if (GAM_gs_tdeLoadingMode != (unsigned short)eMode) switch ((unsigned short)eMode) { case GAM_eFixLoading: GAM_gs_tdeLoadingMode = GAM_eFixLoading; HMU_fn_vSetMemoriesInFixMode(); GLI_vSignalCurrentMemoryChannel(HMU_fn_ucGetFixNormalMemoryBlock()); break; case GAM_eLevelLoading: GAM_gs_tdeLoadingMode = GAM_eLevelLoading; HMU_fn_vSetMemoriesInLevelMode(); GLI_vSignalCurrentMemoryChannel(HMU_fn_ucGetLevelNormalMemoryBlock()); break; case GAM_eTransitionLoading: GAM_fn_vSetEngineInTransitionMode(); break; }
}

void GAM_fn_vPopAllocMode(void)
{
    unsigned short usMode;

    usMode = g_a_cAllocModeStack[--g_iAllocModePos];
    if (GAM_gs_tdeLoadingMode != usMode) switch (usMode) { case GAM_eFixLoading: GAM_gs_tdeLoadingMode = GAM_eFixLoading; HMU_fn_vSetMemoriesInFixMode(); GLI_vSignalCurrentMemoryChannel(HMU_fn_ucGetFixNormalMemoryBlock()); break; case GAM_eLevelLoading: GAM_gs_tdeLoadingMode = GAM_eLevelLoading; HMU_fn_vSetMemoriesInLevelMode(); GLI_vSignalCurrentMemoryChannel(HMU_fn_ucGetLevelNormalMemoryBlock()); break; case GAM_eTransitionLoading: GAM_fn_vSetEngineInTransitionMode(); break; }
}

void GAM_fn_vSetLoadingLevel(char* _szLevelTag)
{
    char cI;
    unsigned short uwMask;

    GAM_g_uwLoadingLevel = 0;
    if (_szLevelTag == NULL) return;
    cI = 0;
    for (cI = 0; cI < 2; cI++)
    {
        if (strcasecmp(GAM_g_a_stLoadingLevel_Properties[cI].szScriptTag, _szLevelTag) == 0)
        {
            uwMask = GAM_g_a_stLoadingLevel_Properties[cI].uwMaskValue;
            GAM_g_uwLoadingLevel = uwMask;
            break;
        }
    }
}

unsigned char GAM_fn_vGetLoadingLevel(unsigned int _uiLevelTag)
{
    return (GAM_g_uwLoadingLevel & _uiLevelTag) != 0;
}

void GAM_fn_vTreatExeParameters(void)
{
    g_cIsLevelOk = 0;
    if (!GLI_fnl_InitDll()) {
        Erm_fn_iMessageBox("Graphics Dll not found, run install", "Setup problem", 0x40010);
        exit(-1);
    }
}

unsigned char fn_bIsEngineInPause(void)
{
    return g_stEngineStructure.bEngineIsInPaused;
}

void fn_vSetEngineInPaused(void)
{
    g_stEngineStructure.bEngineIsInPaused = 1;
    g_lCurrentFrameSave = HIE_gs_lCurrentFrame;
    fn_vSaveEngineClock();
    SND_fn_vPauseSound();
}

void fn_vResetEngineFromPaused(void)
{
    HIE_gs_lCurrentFrame = g_lCurrentFrameSave;
    g_stEngineStructure.bEngineIsInPaused = 0;
    fn_vLoadEngineClock();
    SND_fn_vResumeSound();
}

void GAM_fn_vGetRandomMapAndDemoName(char** pp_cMapName, char** pp_cDemoName)
{
    long lRandomValue;
    *pp_cMapName = 0;
    *pp_cDemoName = 0;
    if (g_stEngineStructure.ucNumberOfDemos > 0)
    {
        lRandomValue = RND_fn_lGetLongRandomValue(0, 0, g_stEngineStructure.ucNumberOfDemos - 1);
        *pp_cMapName = g_stEngineStructure.a_szDemoLevelName[lRandomValue];
        *pp_cDemoName = g_stEngineStructure.a_szDemoName[lRandomValue];
    }
}

unsigned char GAM_fn_bLoadBitmapForAGO(void)
{
    return 1;
}

void fn_vLastDesinitAlwaysStructure(void)
{
    fn_vKillAllAlways();
    if (g_stAlways.ulMaxNumberOfAlways != 0) {
        g_stAlways.d_stAlwaysEngineObjectInit = NULL;
        g_stAlways.d_stAlwaysSuperObject = NULL;
        g_stAlways.d_hAlwaysGenerator = NULL;
    }
}
