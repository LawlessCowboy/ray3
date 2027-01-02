/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\GamSave2.c */

#include "r3/SECT.h"
#include "r3/SAI.h"
#include "r3/CINE.h"
#include "r3/DNM.h"
#include "r3/WP.h"
#include "r3/HIE.h"
#include "r3/COL.h"
#include "r3/IPT.h"
#include "r3/MOR.h"
#include "r3/GLIMat.h"
#include "r3/GMT.h"
#include <stddef.h>
#include "r3/AI.h"
#include "r3/FIL.h"
#include "r3/LST2Dyn.h"

typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct _SND_tdstBlockEvent _SND_tdstBlockEvent;
typedef struct tdstLipsSynchroTable_ tdstLipsSynchroTable_;
typedef struct tdstParticleGenerator_ tdstParticleGenerator_;
typedef struct tdstSuperObjectLinks_ tdstSuperObjectLinks_;
typedef struct anon_3 anon_3;
typedef struct SAV2_tdstHeader_ SAV2_tdstHeader_;
typedef struct SAV2_tdstList_ SAV2_tdstList_;
typedef struct anon_0 anon_0;
typedef struct tdstGetSetParam_ tdstGetSetParam_;

struct anon_3 {
    unsigned int ulNbCage; /* +0x0 */
    unsigned int ulScore; /* +0x4 */
};

struct SAV2_tdstHeader_ {
    anon_3 aEnvValue[10]; /* +0x0 */
    unsigned int aForKeyAlgo[4]; /* +0x50 */
    int EndOfGameIsDone; /* +0x60 */
    int MaxIndCurrentEnv; /* +0x64 */
    SAV2_MenuOptionHeader_ stMenuOptions; /* +0x68 */
    unsigned int ulWarnedUserAboutAutoSave; /* +0x74 */
    int RevisitMode; /* +0x78 */
    int RevisitEnvScore; /* +0x7c */
    int RevisitGlobalScore; /* +0x80 */
    int RevisitEnvironment; /* +0x84 */
    int RevisitOriginEnvironment; /* +0x88 */
    char szLevelName[20]; /* +0x8c */
    char szLevelNameAfterRevisit[20]; /* +0xa0 */
};

struct SAV2_tdstList_ {
    SAV2_tdstHeader_ stListHeader; /* +0x0 */
    LST2_tdstAnchorToSAV2_tdxHandleToElementDyn SAV2_ListAnchor; /* +0xb4 */
};

struct anon_0 {
    tduGetSetParam_ uParam; /* +0x0 */
};

struct tdstGetSetParam_ {
    anon_0 uDummy; /* +0x0 */
    tdeVariableType_ eType; /* +0xc */
};

unsigned char g_ucSAV2ModuleId = 0xFF;
unsigned int g_SAV2_ActiveMemoryCard;
unsigned char SAV2_ExitCode;
int SAV2_g_hExistSaveOnDisk;
unsigned int g_UserWarnedAboutAutoSave;
int PS2_g_SaveBloc;
char SAV2_g_LevelNameAfterReinitToSave[20];
char SAV2_g_LevelNameToSave[20];
unsigned char SAV2_g_ulSizeByType[7];
SAV2_tdstList_ SAV2_g_stList;
tdstBlockInfo_ g_a_stSAV2BlocksInfo[1];
int MENU_g_bVibration;
tdstEngineStructure_ g_stEngineStructure;
int g_IndCurrentEnv;
int g_RevisitIndCurrentEnv;
int g_RevisitCurrentGlobalScore;
int g_RevisitGlobalScoreAtBeginingOfLevel;
int g_RevisitCurrentEnvScore;
int g_RevisitEnvScoreAtBeginingOfLevel;
int g_RevisitMode;
int g_RevisitIndEnvironementFromWhereWeCome;
int g_MaxIndCurrentEnv;
int g_EndOfGameIsDone;
unsigned int g_aForKeyAlgo[4];
anon_3 g_aEnvValue[10];
tdstGameOptions_ g_stGameOptions;
int MENU_g_bInversionVert;
int MENU_g_bInversionHor;
int GLI_g_bWideScreenMode;
float GLI_g_ScreenPos_DY;
float GLI_g_ScreenPos_DX;
SVG_stMCStatus_ g_axPadMapping[2];
int g_a_p_stMmgModuleBlocksInfo[255];

typedef struct GEO_tdstDeformationBorder_ {
    MTH3D_tdstVector_ stLinkNeutralPosition; /* +0x0 */
    MTH3D_tdstMatrix_ stLinkNeutralOrientation; /* +0xc */
    int p_xVertexTable; /* +0x30 */
    unsigned short uwNumberOfVertices; /* +0x34 */
    unsigned char ucLinkIndex; /* +0x36 */
    unsigned char Align; /* +0x37 */
} GEO_tdstDeformationBorder_;

extern tdst3dData_* gh_st3dData;
extern volatile int g_iArraySizes;
extern int no_optim;
void VU0_fn_vLoadPrgPlayAnim(void);
void VU0_fn_vWaitEndLoadVU0(void);
void MAT_fn_vFastInvert(MAT_tdstTransformation_* _hDest, MAT_tdstTransformation_* _hSource);

#define SPR_M_ul(off) (*(unsigned int*)(0x70000000 + (off)))

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void fn_vComputeDeformationPS2(GEO_tdstGeometricObject_* p_stGeoObj, unsigned int ulNbVertices, unsigned int ulChannelNumber, tdstPLA_Deformation_* p_stDeformation, GEO_tdstElementDeformationSetInfo_* p_stDeformationSetInfo);
void SAV2_fn_vActualizeMenuOptionsAfterLoad(void);
void SAV2_fn_vUpdateVibrations(void);
int SAV2_CheckMCStatus(int _id);
int SAV2_LastError(void);
void SAV2_fn_p_szGetSaveNameOfSaveNumber(void);
unsigned char SAV2_fn_ucGetNumberOfExistingSave(void);
unsigned char SAV2_fn_bActualizeExistingSave(void);
unsigned char SAV2_fn_bRemoveSaveFromDisk(void);
unsigned char SAV2_fn_bUpdateAllDataFromLoadedFile(void);
unsigned char SAV2_fn_bReadAllFromDisk(char* p_szSaveName);
unsigned char SAV2_fn_bSaveAllOnDisk(char* p_szSaveName);
void GAM_vAllocateSaveBloc(void);
void SAV2_fn_vSetValueForSave(char* p_szElementName, void* p_stParam);
void SAV2_fn_vSetValueInPipeline(char* p_szElementName, void* p_stParam);
void SAV2_fn_xGetASingleValue(char* p_szElementName, void* p_stParam);
void SAV2_fn_vSetASingleValue(char* p_szElementName, void* p_stParam);
void SAV2_fn_xGetAValueAtIndex(char* p_szElementName, unsigned int ulElementNumber, void* p_stParam);
void SAV2_fn_vSetAValueAtIndex(char* p_szElementName, unsigned int ulElementNumber, void* p_stParam);
void SAV2_fn_vDeleteAllList(void);
void SAV2_fn_vDeletePipelineElement(char* p_szElementName);
void SAV2_fn_vDeleteAllPipeline(void);
void SAV2_fn_vDeleteAField(char* p_szElementName);
void SAV2_fn_vDeclareAField(char* p_szElementName, int ucType, unsigned int ulNumberOfElement, unsigned char bStatic, unsigned char bSave);
unsigned char SAV2_fn_bIsExist(char* p_szElementName);
SAV2_tdstElement_* SAV2_fn_p_stFindElementByName(char* p_szElementName);
void SAV2_fn_vFreeAnElement(SAV2_tdstElement_* p_stElement);
SAV2_tdeDataType_ SAV2_fn_eGiveElementTypeFromAIType(tdeVariableType_ _eIAType);
void SAV2_fn_vFindGoodTypeAndOptionsFromString(char* p_szElementOptions, SAV2_tdeDataType_* p_ucType, unsigned char* p_bStatic, unsigned char* p_bSave);

void IPT_fn_vResumeAllConstantFFBEffectForAllDevices(unsigned int ulCurrentTime);
void IPT_fn_vPauseAllConstantFFBEffectForAllDevices(unsigned int ulCurrentTime);
void SND_fn_vSetStereoSound(int iStereo);
void GAM_fn_vSetVolumeMenu(int iVolume);
void GAM_fn_vSetVolumeSound(int iVolume);
void GAM_fn_vSetVolumeVoice(int iVolume);
void GAM_fn_vSetVolumeMusic(int iVolume);
void GAM_fn_vSetVolumeAmbiance(int iVolume);
void fn_vUpdatePlayerGameName(void);
void fn_vR3StoreInitScore(void);

int SVG_fn_s32Query(int _iPort, int _iSlot, int* _p_iFreeClusters);

void* PS2MC_fn_pGetLoadGameBuffer(void);
static SAV2_tdstElement_* SAV2_fn_p_stFindElementByNameExpanded(char* p_szElementName);
extern void Mmg_fn_v_SetModeAlloc(unsigned char ucModuleId, unsigned char ucNewMode, unsigned char ucChannel);
extern void* fn_p_vGenAlloc(unsigned int ulSize, unsigned char ucChannel);

#define SAV2_M_ReadData(p_vDest, ulSize) if (((int)pData - (int)pStartAddress) < 0x1000) { memcpy((p_vDest), pData, (ulSize)); pData += (ulSize); }

/* The "SAV2_fn_p_vMalloc" trace names the allocator; retail expands it into
 * its callers. */
#pragma auto_inline on
unsigned char Erm_fn_ucInitErrMsg(void);
void Mmg_fn_v_InitMmg(unsigned char ucModuleId, unsigned char ucMaxBlocksNb, unsigned int ulMaxNbOfMalloc);
void Mmg_fn_cCheckAlignmentValidity(void);
void Mmg_fn_vInitSpecificBlock(unsigned char _ucBlockId, unsigned char _ucModuleId, int _p_stMyBlocksInfo, unsigned int _ulSize, unsigned int _ulMaxNbOfMalloc, unsigned char _ucAlignment, unsigned char _ucMode);

void SAV2_fn_vFirstInit(void)
{
    if (g_ucSAV2ModuleId == 0xFF)
        g_ucSAV2ModuleId = Erm_fn_ucInitErrMsg();
    Mmg_fn_v_InitMmg(g_ucSAV2ModuleId, 1, 100000);
    Mmg_fn_cCheckAlignmentValidity();
    Mmg_fn_vInitSpecificBlock(0, g_ucSAV2ModuleId, g_a_p_stMmgModuleBlocksInfo[g_ucSAV2ModuleId], 0x20000, 100000, 4, 12);
    LST2_M_DynamicInitAnchor(&SAV2_g_stList.SAV2_ListAnchor);
    SAV2_g_ulSizeByType[1] = 1;
    SAV2_g_ulSizeByType[2] = 2;
    SAV2_g_ulSizeByType[3] = 4;
    SAV2_g_ulSizeByType[4] = 4;
    SAV2_g_ulSizeByType[5] = 4;
    SAV2_g_ulSizeByType[6] = 4;
}

static void* SAV2_fn_p_vMalloc(unsigned int ulSize)
{
    void* p_vPtr;
    Mmg_fn_v_SetModeAlloc(g_ucSAV2ModuleId, 0, 0);
    p_vPtr = fn_p_vGenAlloc(ulSize, 0);
    printf("SAV2_fn_p_vMalloc %d\n", ulSize);
    if (p_vPtr != NULL)
        memset(p_vPtr, 0, ulSize);
    return p_vPtr;
}
#pragma auto_inline reset

extern void PS2MC_fn_vLoadGame(char* _pFileName);

void PS2MC_fn_vSaveGame(char* _pData, char* _pFileName, unsigned int SaveGameSizeInBytes);

/* The trace format is empty in this build. */
#define SAV2_M_WriteData(p_vSource, ulSize) if (((int)pData - (int)pStartAddress) < 0x1000) { memcpy(pData, (p_vSource), (ulSize)); pData += (ulSize); printf("", (int)pData - (int)pStartAddress); }

/* ucType is decoded as SAV2_tdeDataType_, but callers narrow it to a byte
 * (andi 0xff), matching its uc prefix. */
/* The element lookup is expanded into its callers by the retail compiler, but
 * SAV2_fn_vDeleteAllPipeline still calls the out-of-line copy, so the
 * expandable copy is a separate static helper. */
char* fn_szGetStringFromTextOrStringParam(tdstGetSetParam_* p_stValue);
extern void fn_vGenFree(void* p_vMemBlock, unsigned char ucChannel);
char* Strchr(char* p_cString, int cChar);


#pragma auto_inline on
static SAV2_tdeDataType_ SAV2_fn_eGetType(SAV2_tdstElement_* p_stElement)
{
    return (SAV2_tdeDataType_)(p_stElement->ucDataInformation & 0x0F);
}
#pragma auto_inline reset

#define SAV2_M_Free(p) { void* p_vPtr = (void*)(p); if (p_vPtr != NULL) { Mmg_fn_v_SetModeAlloc(g_ucSAV2ModuleId, 0, 0); fn_vGenFree(p_vPtr, 0); } }

/* The retail code expands the lookup into its callers but keeps the call in
 * SAV2_fn_vDeleteAllPipeline, so the expandable copy is a separate static
 * helper. */
#pragma auto_inline on
static SAV2_tdstElement_* SAV2_fn_p_stFindElementByNameExpanded(char* p_szElementName)
{
    SAV2_tdstElement_* p_stElement;

    for (p_stElement = SAV2_g_stList.SAV2_ListAnchor.hFirstElementDyn; p_stElement != NULL; p_stElement = p_stElement->hNextBrotherDyn)
    {
        if (strcasecmp((char*)p_stElement->p_szElementName, p_szElementName) == 0)
            return p_stElement;
    }

    return NULL;
}
#pragma auto_inline reset


/* Debug info says void; the element type is returned in $v0. */


void SAV2_fn_vFindGoodTypeAndOptionsFromString(char* p_szElementOptions, SAV2_tdeDataType_* p_ucType, unsigned char* p_bStatic, unsigned char* p_bSave)
{
    *p_ucType = SAV2_eU8;
    *p_bStatic = 0;
    *p_bSave = 0;
    if (Strchr(p_szElementOptions, 'S') || Strchr(p_szElementOptions, 's'))
        *p_bStatic = 1;
    else if (Strchr(p_szElementOptions, 'D') || Strchr(p_szElementOptions, 'd'))
        *p_bStatic = 0;
    if (Strchr(p_szElementOptions, 'O') || Strchr(p_szElementOptions, 'o'))
        *p_bSave = 1;
    else if (Strchr(p_szElementOptions, 'N') || Strchr(p_szElementOptions, 'n'))
        *p_bSave = 0;
    if (Strchr(p_szElementOptions, 'C') || Strchr(p_szElementOptions, 'c'))
        *p_ucType = SAV2_eU8;
    else if (Strchr(p_szElementOptions, 'W') || Strchr(p_szElementOptions, 'w'))
        *p_ucType = SAV2_eU16;
    else if (Strchr(p_szElementOptions, 'L') || Strchr(p_szElementOptions, 'l'))
        *p_ucType = SAV2_eU32;
    else if (Strchr(p_szElementOptions, 'F') || Strchr(p_szElementOptions, 'f'))
        *p_ucType = SAV2_eFloat;
    else if (Strchr(p_szElementOptions, 'V') || Strchr(p_szElementOptions, 'v'))
        *p_ucType = SAV2_eVector;
    else if (Strchr(p_szElementOptions, 'T') || Strchr(p_szElementOptions, 't'))
        *p_ucType = SAV2_eString;
}

SAV2_tdeDataType_ SAV2_fn_eGiveElementTypeFromAIType(tdeVariableType_ _eIAType) { SAV2_tdeDataType_ eDataType = 0; if ((_eIAType == E_vt_Boolean) || (_eIAType == E_vt__128To127) || (_eIAType == E_vt_0To255))
        eDataType = SAV2_eU8;
    else if ((_eIAType == E_vt__32768To32767) || (_eIAType == E_vt_0To65535))
        eDataType = SAV2_eU16;
    else if ((_eIAType == E_vt_Integer) || (_eIAType == E_vt_PositiveInteger))
        eDataType = SAV2_eU32;
    else if (_eIAType == E_vt_Float)
        eDataType = SAV2_eFloat;
    else if (_eIAType == E_vt_Vector)
        eDataType = SAV2_eVector;
    else if ((_eIAType == E_vt_String) || (_eIAType == E_vt_Text))
        eDataType = SAV2_eString;
    return eDataType;
}

void SAV2_fn_vFreeAnElement(SAV2_tdstElement_* p_stElement)
{
    unsigned int ulIndex;

    LST2_M_DynamicIsolate(p_stElement);
    if (p_stElement->ucNumberOfData != 1)
    {
        if ((p_stElement->ucDataInformation & 0xF) == SAV2_eVector)
        {
            for (ulIndex = 0; ulIndex < p_stElement->ucNumberOfData; ulIndex++)
            {
                SAV2_M_Free(((void**)p_stElement->uData.p_vArray)[ulIndex]);
            }
        }
        else if ((p_stElement->ucDataInformation & 0xF) == SAV2_eString)
        {
            for (ulIndex = 0; ulIndex < p_stElement->ucNumberOfData; ulIndex++)
            {
                SAV2_M_Free(((void**)p_stElement->uData.p_vArray)[ulIndex]);
            }
        }
        SAV2_M_Free((void*)p_stElement->uData.p_vArray);
    }
    else
    {
        if ((p_stElement->ucDataInformation & 0xF) == SAV2_eVector)
        {
            SAV2_M_Free(p_stElement->uData.p_stVector);
        }
        else if ((p_stElement->ucDataInformation & 0xF) == SAV2_eString)
        {
            SAV2_M_Free((void*)p_stElement->uData.p_szString);
        }
    }
    SAV2_M_Free((void*)p_stElement->p_szElementName);
    SAV2_M_Free(p_stElement);
}

SAV2_tdstElement_* SAV2_fn_p_stFindElementByName(char* p_szElementName)
{
    SAV2_tdstElement_* p_stElement;

    for (p_stElement = SAV2_g_stList.SAV2_ListAnchor.hFirstElementDyn; p_stElement != NULL; p_stElement = p_stElement->hNextBrotherDyn)
    {
        if (strcasecmp((char*)p_stElement->p_szElementName, p_szElementName) == 0)
            return p_stElement;
    }

    return NULL;
}

unsigned char SAV2_fn_bIsExist(char* p_szElementName)
{
    return (SAV2_fn_p_stFindElementByNameExpanded(p_szElementName) != NULL) ? 1 : 0;
}

void SAV2_fn_vDeclareAField(char* p_szElementName, int ucType, unsigned int ulNumberOfElement, unsigned char bStatic, unsigned char bSave)
{
    SAV2_tdstElement_* p_stElement;

    p_stElement = SAV2_fn_p_stFindElementByNameExpanded(p_szElementName);
    if (p_stElement != NULL)
        SAV2_fn_vFreeAnElement(p_stElement);

    p_stElement = (SAV2_tdstElement_*)SAV2_fn_p_vMalloc(sizeof(SAV2_tdstElement_));
    p_stElement->p_szElementName = (int)SAV2_fn_p_vMalloc(strlen(p_szElementName) + 1);
    strcpy((char*)p_stElement->p_szElementName, p_szElementName);
    p_stElement->uData.p_vArray = NULL;
    p_stElement->ucDataInformation = ucType | ((char)bStatic * 0x10) | ((char)bSave * 0x30);
    p_stElement->ucNumberOfData = (unsigned char)ulNumberOfElement;

    if (ulNumberOfElement != 1)
    {
        p_stElement->uData.p_vArray = (int)SAV2_fn_p_vMalloc(SAV2_g_ulSizeByType[ucType] * ulNumberOfElement);
    }

    LST2_M_DynamicAddTail(&SAV2_g_stList.SAV2_ListAnchor, p_stElement);
}

void SAV2_fn_vDeleteAField(char* p_szElementName)
{
    SAV2_tdstElement_* p_stElement;
    p_stElement = SAV2_fn_p_stFindElementByNameExpanded(p_szElementName);
    if (p_stElement != NULL)
        SAV2_fn_vFreeAnElement(p_stElement);
}

void SAV2_fn_vDeleteAllPipeline(void)
{
    SAV2_tdstElement_* p_stNextElement;
    SAV2_tdstElement_* p_stElement;
    SAV2_tdstElement_* p_stFound;
    p_stElement = SAV2_g_stList.SAV2_ListAnchor.hFirstElementDyn;
    p_stNextElement = (p_stElement != NULL) ? p_stElement->hNextBrotherDyn : NULL;
    while (p_stElement != NULL)
    {
        p_stFound = SAV2_fn_p_stFindElementByName((char*)p_stElement->p_szElementName);
        if ((p_stFound != NULL) && ((p_stFound->ucDataInformation & 0x10) == 0))
        {
            SAV2_fn_vFreeAnElement(p_stFound);
        }
        p_stElement = p_stNextElement; p_stNextElement = (p_stNextElement != NULL) ? p_stNextElement->hNextBrotherDyn : NULL; }
}

void SAV2_fn_vDeletePipelineElement(char* p_szElementName)
{
    SAV2_tdstElement_* p_stElement;
    p_stElement = SAV2_fn_p_stFindElementByNameExpanded(p_szElementName);
    if ((p_stElement != NULL) && ((p_stElement->ucDataInformation & 0x10) == 0))
        SAV2_fn_vFreeAnElement(p_stElement);
}

void SAV2_fn_vDeleteAllList(void)
{
    SAV2_tdstElement_* p_stNextElement;
    SAV2_tdstElement_* p_stElement;
    memset(&SAV2_g_stList.stListHeader, 0, sizeof(SAV2_tdstHeader_));
    p_stElement = SAV2_g_stList.SAV2_ListAnchor.hFirstElementDyn;
    p_stNextElement = (p_stElement != NULL) ? p_stElement->hNextBrotherDyn : NULL;
    while (p_stElement != NULL)
    {
        SAV2_fn_vFreeAnElement(p_stElement);
        p_stElement = p_stNextElement; p_stNextElement = (p_stElement != NULL) ? p_stElement->hNextBrotherDyn : NULL; }
}

#pragma push
#pragma opt_lifetimes off
void SAV2_fn_vSetAValueAtIndex(char* p_szElementName, unsigned int ulElementNumber, void* p_stParam)
{
    char* p_szString;
    tdstGetSetParam_* p_stParamAI = (tdstGetSetParam_*)p_stParam;
    SAV2_tdstElement_* p_stElement;
    unsigned char bOk;

    p_stElement = SAV2_fn_p_stFindElementByNameExpanded(p_szElementName);
    if (p_stElement == NULL)
        return;

    bOk = 0;
    if (SAV2_fn_eGetType(p_stElement) == SAV2_fn_eGiveElementTypeFromAIType(p_stParamAI->eType))
        bOk = 1;
    if (bOk)
    {
        if (ulElementNumber < p_stElement->ucNumberOfData)
        {
            if (p_stElement->ucNumberOfData == 1)
            {
                switch (p_stElement->ucDataInformation & 0x0F)
                {
                case SAV2_eU8:
                    p_stElement->uData.u8Data = p_stParamAI->uDummy.uParam.ucValue;
                    break;
                case SAV2_eU16:
                    p_stElement->uData.u16Data = p_stParamAI->uDummy.uParam.uwValue;
                    break;
                case SAV2_eU32:
                    p_stElement->uData.u32Data = p_stParamAI->uDummy.uParam.ulValue;
                    break;
                case SAV2_eFloat:
                    p_stElement->uData.fFloat = p_stParamAI->uDummy.uParam.xValue;
                    break;
                case SAV2_eVector:
                    if (p_stElement->uData.p_stVector != NULL) SAV2_M_Free(p_stElement->uData.p_stVector);
                    p_stElement->uData.p_stVector = (MTH3D_tdstVector_*)SAV2_fn_p_vMalloc(sizeof(MTH3D_tdstVector_));
                    *p_stElement->uData.p_stVector = *(MTH3D_tdstVector_*)&p_stParamAI->uDummy;
                    break;
                case SAV2_eString:
                    p_szString = fn_szGetStringFromTextOrStringParam(p_stParamAI);
                    if (p_stElement->uData.p_szString != 0)
                        SAV2_M_Free(p_stElement->uData.p_szString);
                    p_stElement->uData.p_szString = (int)SAV2_fn_p_vMalloc(strlen(p_szString) + 1);
                    strcpy((char*)p_stElement->uData.p_szString, p_szString);

                    if (strstr(p_szElementName, "sg_names") || strstr(p_szElementName, "currentgamename"))
                    {
                        if (Strchr((char*)p_stElement->uData.p_szString, '\\') != NULL)
                            *Strchr((char*)p_stElement->uData.p_szString, '\\') = 0;
                    }
                    break;
                }
            }
            else
            {
                switch (p_stElement->ucDataInformation & 0x0F)
                {
                case SAV2_eU8:
                    ((unsigned char*)p_stElement->uData.p_vArray)[ulElementNumber] = p_stParamAI->uDummy.uParam.ucValue;
                    break;
                case SAV2_eU16:
                    ((unsigned short*)p_stElement->uData.p_vArray)[ulElementNumber] = p_stParamAI->uDummy.uParam.uwValue;
                    break;
                case SAV2_eU32:
                    ((unsigned int*)p_stElement->uData.p_vArray)[ulElementNumber] = p_stParamAI->uDummy.uParam.ulValue;
                    break;
                case SAV2_eFloat:
                    ((float*)p_stElement->uData.p_vArray)[ulElementNumber] = p_stParamAI->uDummy.uParam.xValue;
                    break;
                case SAV2_eVector:
                    if (((MTH3D_tdstVector_**)p_stElement->uData.p_vArray)[ulElementNumber] != NULL)
                        SAV2_M_Free(((MTH3D_tdstVector_**)p_stElement->uData.p_vArray)[ulElementNumber]);
                    ((MTH3D_tdstVector_**)p_stElement->uData.p_vArray)[ulElementNumber] = (MTH3D_tdstVector_*)SAV2_fn_p_vMalloc(sizeof(MTH3D_tdstVector_));
                    *((MTH3D_tdstVector_**)p_stElement->uData.p_vArray)[ulElementNumber] = *(MTH3D_tdstVector_*)&p_stParamAI->uDummy;
                    break;
                case SAV2_eString:
                    p_szString = fn_szGetStringFromTextOrStringParam(p_stParamAI);
                    if (((char**)p_stElement->uData.p_vArray)[ulElementNumber] != NULL)
                        SAV2_M_Free(((char**)p_stElement->uData.p_vArray)[ulElementNumber]);
                    ((char**)p_stElement->uData.p_vArray)[ulElementNumber] = (char*)SAV2_fn_p_vMalloc(strlen(p_szString) + 1);
                    strcpy(((char**)p_stElement->uData.p_vArray)[ulElementNumber], p_szString);

                    if (strstr(p_szElementName, "sg_names") || strstr(p_szElementName, "currentgamename"))
                    {
                        if (Strchr(((char**)p_stElement->uData.p_vArray)[ulElementNumber], '\\') != NULL)
                            *Strchr(((char**)p_stElement->uData.p_vArray)[ulElementNumber], '\\') = 0;
                    }
                    break;
                }
            }
        }
    }
}
#pragma pop


void SAV2_fn_xGetAValueAtIndex(char* p_szElementName, unsigned int ulElementNumber, void* p_stParam)
{
    char* p_szString;
    tdstGetSetParam_* p_stParamAI = (tdstGetSetParam_*)p_stParam;
    SAV2_tdstElement_* p_stElement;

    p_stElement = SAV2_fn_p_stFindElementByNameExpanded(p_szElementName);
    if (p_stElement != NULL)
    {
        if (ulElementNumber < p_stElement->ucNumberOfData)
        {
            if (p_stElement->ucNumberOfData == 1)
            {
                switch (p_stElement->ucDataInformation & 0x0F)
                {
                case SAV2_eU8:
                    p_stParamAI->uDummy.uParam.ucValue = p_stElement->uData.u8Data;
                    p_stParamAI->eType = E_vt_0To255;
                    break;
                case SAV2_eU16:
                    p_stParamAI->uDummy.uParam.uwValue = p_stElement->uData.u16Data;
                    p_stParamAI->eType = E_vt_0To65535;
                    break;
                case SAV2_eU32:
                    p_stParamAI->uDummy.uParam.ulValue = p_stElement->uData.u32Data;
                    p_stParamAI->eType = E_vt_Integer;
                    break;
                case SAV2_eFloat:
                    p_stParamAI->uDummy.uParam.xValue = p_stElement->uData.fFloat;
                    p_stParamAI->eType = E_vt_Float;
                    break;
                case SAV2_eVector:
                    *(MTH3D_tdstVector_*)&p_stParamAI->uDummy = *p_stElement->uData.p_stVector;
                    p_stParamAI->eType = E_vt_Vector;
                    break;
                case SAV2_eString:
                    if (p_stParamAI->eType == E_vt_Text)
                    {
                        if (p_stElement->uData.p_szString != 0)
                        {
                            p_szString = fn_szGetStringFromTextOrStringParam(p_stParamAI);
                            strcpy(p_szString, (char*)p_stElement->uData.p_szString);
                        }
                    }
                    break;
                }
            }
            else
            {
                switch (p_stElement->ucDataInformation & 0x0F)
                {
                case SAV2_eU8:
                    p_stParamAI->uDummy.uParam.ucValue = ((unsigned char*)p_stElement->uData.p_vArray)[ulElementNumber];
                    p_stParamAI->eType = E_vt_0To255;
                    break;
                case SAV2_eU16:
                    p_stParamAI->uDummy.uParam.uwValue = ((unsigned short*)p_stElement->uData.p_vArray)[ulElementNumber];
                    p_stParamAI->eType = E_vt_0To65535;
                    break;
                case SAV2_eU32:
                    p_stParamAI->uDummy.uParam.ulValue = ((unsigned int*)p_stElement->uData.p_vArray)[ulElementNumber];
                    p_stParamAI->eType = E_vt_Integer;
                    break;
                case SAV2_eFloat:
                    p_stParamAI->uDummy.uParam.xValue = ((float*)p_stElement->uData.p_vArray)[ulElementNumber];
                    p_stParamAI->eType = E_vt_Float;
                    break;
                case SAV2_eVector:
                    *(MTH3D_tdstVector_*)&p_stParamAI->uDummy = *((MTH3D_tdstVector_**)p_stElement->uData.p_vArray)[ulElementNumber];
                    p_stParamAI->eType = E_vt_Vector;
                    break;
                case SAV2_eString:
                    if (p_stParamAI->eType == E_vt_Text)
                    {
                        if (((char**)p_stElement->uData.p_vArray)[ulElementNumber] != NULL)
                        {
                            p_szString = fn_szGetStringFromTextOrStringParam(p_stParamAI);
                            strcpy(p_szString, ((char**)p_stElement->uData.p_vArray)[ulElementNumber]);
                        }
                    }
                    break;
                }
            }
        }
    }
}

void SAV2_fn_vSetASingleValue(char* p_szElementName, void* p_stParam)
{
    SAV2_fn_vSetAValueAtIndex(p_szElementName, 0, p_stParam);
}

void SAV2_fn_xGetASingleValue(char* p_szElementName, void* p_stParam)
{
    SAV2_fn_xGetAValueAtIndex(p_szElementName, 0, p_stParam);
}

void SAV2_fn_vSetValueInPipeline(char* p_szElementName, void* p_stParam)
{
    SAV2_fn_vDeclareAField(p_szElementName, (unsigned char)SAV2_fn_eGiveElementTypeFromAIType(((tdstGetSetParam_*)p_stParam)->eType), 1, 1, 0);
    SAV2_fn_vSetAValueAtIndex(p_szElementName, 0, p_stParam);
}

void SAV2_fn_vSetValueForSave(char* p_szElementName, void* p_stParam)
{

    SAV2_fn_vDeclareAField(p_szElementName, (unsigned char)SAV2_fn_eGiveElementTypeFromAIType(((tdstGetSetParam_*)p_stParam)->eType), 1, 1, 1);
    SAV2_fn_vSetAValueAtIndex(p_szElementName, 0, p_stParam);
}

void GAM_vAllocateSaveBloc(void)
{
    PS2_g_SaveBloc = malloc(0x1000);
}

unsigned char SAV2_fn_bSaveAllOnDisk(char* p_szSaveName)
{
    SAV2_MenuOptionHeader_* p;
    SAV2_tdstElement_* p_stElement;
    int i;
    unsigned char ucTempU8;
    unsigned char ucElementNumber;
    signed char* pData;
    unsigned char* pStartAddress;

    if (strlen(p_szSaveName) == 0)
        strcpy(p_szSaveName, "ODI");

    pStartAddress = (unsigned char*)PS2_g_SaveBloc;
    pData = (signed char*)pStartAddress;
    memset(pStartAddress, 0, 0x1000);

    p = &SAV2_g_stList.stListHeader.stMenuOptions;
    p->fCenteringX = GLI_g_ScreenPos_DX;
    p->fCenteringY = GLI_g_ScreenPos_DY;
    p->bWideScreen = GLI_g_bWideScreenMode;
    p->bVibration = MENU_g_bVibration;
    p->bInversionHor = MENU_g_bInversionHor;
    p->bInversionVert = MENU_g_bInversionVert;
    g_stGameOptions.s32VolumeMenu = SND_fn_bGetStereoSound();
    SAV2_g_stList.stListHeader.ulWarnedUserAboutAutoSave = g_UserWarnedAboutAutoSave;

    for (i = 0; i < 10; i++)
        SAV2_g_stList.stListHeader.aEnvValue[i] = g_aEnvValue[i];

    strcpy(SAV2_g_stList.stListHeader.szLevelName, SAV2_g_LevelNameToSave);

    strcpy(SAV2_g_stList.stListHeader.szLevelNameAfterRevisit, SAV2_g_LevelNameAfterReinitToSave);

    for (i = 0; i < 4; i++)
    {
        SAV2_g_stList.stListHeader.aForKeyAlgo[i] = g_aForKeyAlgo[i];
    }

    SAV2_g_stList.stListHeader.EndOfGameIsDone = g_EndOfGameIsDone;

    SAV2_g_stList.stListHeader.MaxIndCurrentEnv = g_MaxIndCurrentEnv;
    SAV2_g_stList.stListHeader.RevisitEnvironment = g_RevisitIndCurrentEnv;
    SAV2_g_stList.stListHeader.RevisitOriginEnvironment = g_RevisitIndEnvironementFromWhereWeCome;

    SAV2_g_stList.stListHeader.RevisitMode = g_RevisitMode;
    SAV2_g_stList.stListHeader.RevisitEnvScore = g_RevisitEnvScoreAtBeginingOfLevel;
    SAV2_g_stList.stListHeader.RevisitGlobalScore = g_RevisitGlobalScoreAtBeginingOfLevel;

    SAV2_M_WriteData(&SAV2_g_stList.stListHeader, sizeof(SAV2_tdstHeader_));

    SAV2_M_WriteData(&g_stGameOptions, sizeof(tdstGameOptions_));

    for (p_stElement = SAV2_g_stList.SAV2_ListAnchor.hFirstElementDyn, i = 0; p_stElement != NULL; p_stElement = p_stElement->hNextBrotherDyn, i++)
    {
        if (p_stElement->ucDataInformation & 0x20)
        {
            ucElementNumber = strlen((char*)p_stElement->p_szElementName) + 1;
            SAV2_M_WriteData(&ucElementNumber, 1);
            SAV2_M_WriteData((char*)p_stElement->p_szElementName, ucElementNumber);
            SAV2_M_WriteData(&p_stElement->ucDataInformation, 1);
            SAV2_M_WriteData(&p_stElement->ucNumberOfData, 1);
            if (p_stElement->ucNumberOfData == 1)
            {
                switch (p_stElement->ucDataInformation & 0x0F)
                {
                case SAV2_eU8:
                    SAV2_M_WriteData(&p_stElement->uData.u8Data, 1);
                    break;
                case SAV2_eU16:
                    SAV2_M_WriteData(&p_stElement->uData.u16Data, 2);
                    break;
                case SAV2_eU32:
                    SAV2_M_WriteData(&p_stElement->uData.u32Data, 4);
                    break;
                case SAV2_eFloat:
                    SAV2_M_WriteData(&p_stElement->uData.fFloat, 4);
                    break;
                case SAV2_eVector:
                    SAV2_M_WriteData(p_stElement->uData.p_stVector, sizeof(MTH3D_tdstVector_));
                    break;
                case SAV2_eString:
                    ucElementNumber = strlen((char*)p_stElement->uData.p_szString) + 1;
                    SAV2_M_WriteData(&ucElementNumber, 1);
                    SAV2_M_WriteData((char*)p_stElement->uData.p_szString, ucElementNumber);
                    break;
                }
            }
            else
            {
                switch (p_stElement->ucDataInformation & 0x0F)
                {
                case SAV2_eU8:
                    SAV2_M_WriteData((void*)p_stElement->uData.p_vArray, p_stElement->ucNumberOfData);
                    break;
                case SAV2_eU16:
                    SAV2_M_WriteData((void*)p_stElement->uData.p_vArray, p_stElement->ucNumberOfData * 2);
                    break;
                case SAV2_eU32:
                    SAV2_M_WriteData((void*)p_stElement->uData.p_vArray, p_stElement->ucNumberOfData * 4);
                    break;
                case SAV2_eFloat:
                    SAV2_M_WriteData((void*)p_stElement->uData.p_vArray, p_stElement->ucNumberOfData * 4);
                    break;
                case SAV2_eVector:
                    for (ucTempU8 = 0; ucTempU8 < p_stElement->ucNumberOfData; ucTempU8++)
                    {
                        SAV2_M_WriteData(((MTH3D_tdstVector_**)p_stElement->uData.p_vArray)[ucTempU8],
                            sizeof(MTH3D_tdstVector_) * p_stElement->ucNumberOfData);
                    }
                    break;
                case SAV2_eString:
                    for (ucTempU8 = 0; ucTempU8 < p_stElement->ucNumberOfData; ucTempU8++)
                    {
                        ucElementNumber = strlen(((char**)p_stElement->uData.p_vArray)[ucTempU8]) + 1;
                        SAV2_M_WriteData(&ucElementNumber, 1);
                        SAV2_M_WriteData(((char**)p_stElement->uData.p_vArray)[ucTempU8], ucElementNumber);
                    }
                    break;
                }
            }
        }
    }

    ucElementNumber = 0;
    SAV2_M_WriteData(&ucElementNumber, 1);

    printf("Saving %d bytes\n", (int)pData - (int)pStartAddress);
    PS2MC_fn_vSaveGame((char*)pStartAddress, p_szSaveName, (int)pData - (int)pStartAddress);

    return 1;
}

unsigned char SAV2_fn_bReadAllFromDisk(char* p_szSaveName)
{
    printf("Trying to Load \"%s\" from MC\n", p_szSaveName);
    SAV2_ExitCode = 0;
    PS2MC_fn_vLoadGame(p_szSaveName);
    return 1;
}

unsigned char SAV2_fn_bUpdateAllDataFromLoadedFile(void)
{
    unsigned char* pStartAddress;
    signed char* pData;
    char szElementName[256];
    unsigned char ucElementNumber;
    unsigned char ucDataInformation;
    unsigned char ucTempU8;
    SAV2_tdstElement_* p_stElement;
    SAV2_tdstElement_* p_stNextElement;

    ucElementNumber = 0;
    ucDataInformation = 0;
    ucTempU8 = 0;

    pData = (signed char*)PS2MC_fn_pGetLoadGameBuffer();

    p_stElement = SAV2_g_stList.SAV2_ListAnchor.hFirstElementDyn;
    p_stNextElement = (p_stElement != NULL) ? p_stElement->hNextBrotherDyn : NULL;
    while (p_stElement != NULL)
    {
        if ((unsigned char)(p_stElement->ucDataInformation & 0x20))
            SAV2_fn_vFreeAnElement(p_stElement);
        else
            printf("\nVar name: %s", (char*)p_stElement->p_szElementName);
        p_stElement = p_stNextElement;
        p_stNextElement = (p_stNextElement != NULL) ? p_stNextElement->hNextBrotherDyn : NULL;
    }

    pStartAddress = (unsigned char*)pData;
    SAV2_M_ReadData(&SAV2_g_stList.stListHeader, sizeof(SAV2_tdstHeader_));

    g_UserWarnedAboutAutoSave = SAV2_g_stList.stListHeader.ulWarnedUserAboutAutoSave;

    SAV2_M_ReadData(&g_stGameOptions, sizeof(tdstGameOptions_));

    SAV2_M_ReadData(&ucElementNumber, 1);

    SAV2_fn_vActualizeMenuOptionsAfterLoad();

    while (ucElementNumber != 0)
    {
        SAV2_M_ReadData(szElementName, ucElementNumber);
        SAV2_M_ReadData(&ucDataInformation, 1);
        SAV2_M_ReadData(&ucTempU8, 1);
        SAV2_fn_vDeclareAField(szElementName, ucDataInformation & 0x0F, ucTempU8, 1, 1);
        p_stElement = SAV2_fn_p_stFindElementByNameExpanded(szElementName);
        if (p_stElement->ucNumberOfData == 1)
        {
            switch (p_stElement->ucDataInformation & 0x0F)
            {
            case SAV2_eU8:
                SAV2_M_ReadData(&p_stElement->uData.u8Data, 1);
                break;
            case SAV2_eU16:
                SAV2_M_ReadData(&p_stElement->uData.u16Data, 2);
                break;
            case SAV2_eU32:
                SAV2_M_ReadData(&p_stElement->uData.u32Data, 4);
                break;
            case SAV2_eFloat:
                SAV2_M_ReadData(&p_stElement->uData.fFloat, 4);
                break;
            case SAV2_eVector:
                p_stElement->uData.p_stVector = (MTH3D_tdstVector_*)SAV2_fn_p_vMalloc(sizeof(MTH3D_tdstVector_));
                SAV2_M_ReadData(p_stElement->uData.p_stVector, sizeof(MTH3D_tdstVector_));
                break;
            case SAV2_eString:
                SAV2_M_ReadData(&ucElementNumber, 1);
                p_stElement->uData.p_szString = (int)SAV2_fn_p_vMalloc(ucElementNumber);
                SAV2_M_ReadData((char*)p_stElement->uData.p_szString, ucElementNumber);
                break;
            }
        }
        else
        {
            switch (p_stElement->ucDataInformation & 0x0F)
            {
            case SAV2_eU8:
                SAV2_M_ReadData((void*)p_stElement->uData.p_vArray, p_stElement->ucNumberOfData);
                break;
            case SAV2_eU16:
                SAV2_M_ReadData((void*)p_stElement->uData.p_vArray, p_stElement->ucNumberOfData * 2);
                break;
            case SAV2_eU32:
                SAV2_M_ReadData((void*)p_stElement->uData.p_vArray, p_stElement->ucNumberOfData * 4);
                break;
            case SAV2_eFloat:
                SAV2_M_ReadData((void*)p_stElement->uData.p_vArray, p_stElement->ucNumberOfData * 4);
                break;
            case SAV2_eVector:
                for (ucTempU8 = 0; ucTempU8 < p_stElement->ucNumberOfData; ucTempU8++)
                {
                    ((MTH3D_tdstVector_**)p_stElement->uData.p_vArray)[ucTempU8] = (MTH3D_tdstVector_*)SAV2_fn_p_vMalloc(sizeof(MTH3D_tdstVector_));
                    SAV2_M_ReadData(((MTH3D_tdstVector_**)p_stElement->uData.p_vArray)[ucTempU8],
                        sizeof(MTH3D_tdstVector_) * p_stElement->ucNumberOfData);
                }
                break;
            case SAV2_eString:
                for (ucTempU8 = 0; ucTempU8 < p_stElement->ucNumberOfData; ucTempU8++)
                {
                    SAV2_M_ReadData(&ucElementNumber, 1);
                    ((char**)p_stElement->uData.p_vArray)[ucTempU8] = (char*)SAV2_fn_p_vMalloc(ucElementNumber);
                    SAV2_M_ReadData(((char**)p_stElement->uData.p_vArray)[ucTempU8], ucElementNumber);
                }
                break;
            }
        }

        SAV2_M_ReadData(&ucElementNumber, 1);
    }

    SAV2_ExitCode = 1;
    return 1;
}

unsigned char SAV2_fn_bRemoveSaveFromDisk(void)
{
    static int start;
    if (start++ < 10)
        printf("function %s not implemented\n", "SAV2_fn_bRemoveSaveFromDisk");
    SAV2_ExitCode = 0;
    return 0;
}

unsigned char SAV2_fn_bActualizeExistingSave(void)
{
    static int start;

    if (start++ < 10)
    {
        printf("function %s not implemented\n", "SAV2_fn_bActualizeExistingSave");
    }
    return 1;
}

unsigned char SAV2_fn_ucGetNumberOfExistingSave(void)
{
    if (SAV2_g_hExistSaveOnDisk)
    {
        return FIL_fn_ulGetNumberOfFiles((FIL_tdstFileNameList_*)SAV2_g_hExistSaveOnDisk);
    }
    return 0;
}

void SAV2_fn_p_szGetSaveNameOfSaveNumber(void)
{
    static int start;

    if (start++ < 10)
    {
        printf("function %s not implemented\n", "SAV2_fn_p_szGetSaveNameOfSaveNumber");
    }
}

int SAV2_LastError(void)
{
    return !SAV2_ExitCode;
}

int SAV2_CheckMCStatus(int _id)
{
    int Value;
    int Bidon;
    Value = 0;
    Bidon = SVG_fn_s32Query(g_axPadMapping[_id].iPort, g_axPadMapping[_id].iSlot, &Value);
    return (Bidon == 0) ^ 1;
}

void SAV2_fn_vUpdateVibrations(void)
{
    unsigned int ulCurrentTime;
    ulCurrentTime = g_stEngineStructure.stEngineTimer.ulCurrentTimerCount;
    if (MENU_g_bVibration)
        IPT_fn_vResumeAllConstantFFBEffectForAllDevices(ulCurrentTime);
    else
        IPT_fn_vPauseAllConstantFFBEffectForAllDevices(ulCurrentTime);
}

void SAV2_fn_vActualizeMenuOptionsAfterLoad(void)
{
    SAV2_MenuOptionHeader_* p;
    int i;
    unsigned int ulCurrentTime;

    p = &SAV2_g_stList.stListHeader.stMenuOptions;
    GLI_g_ScreenPos_DX = p->fCenteringX;
    GLI_g_ScreenPos_DY = p->fCenteringY;
    GLI_g_bWideScreenMode = p->bWideScreen;
    MENU_g_bVibration = p->bVibration;
    MENU_g_bInversionHor = p->bInversionHor;
    MENU_g_bInversionVert = p->bInversionVert;
    SND_fn_vSetStereoSound(g_stGameOptions.s32VolumeMenu);
    g_stGameOptions.s32VolumeMenu = g_stGameOptions.s32VolumeAmbiance;
    GAM_fn_vSetVolumeMenu(g_stGameOptions.s32VolumeMenu);
    GAM_fn_vSetVolumeSound(g_stGameOptions.s32VolumeSound);
    GAM_fn_vSetVolumeVoice(g_stGameOptions.s32VolumeVoice);
    GAM_fn_vSetVolumeMusic(g_stGameOptions.s32VolumeMusic);
    GAM_fn_vSetVolumeAmbiance(g_stGameOptions.s32VolumeAmbiance);
    fn_vUpdatePlayerGameName();
    for (i = 0; i < 10; i++) { g_aEnvValue[i] = SAV2_g_stList.stListHeader.aEnvValue[i]; }
    fn_vR3StoreInitScore();
    for (i = 0; i < 4; i++)
    {
        g_aForKeyAlgo[i] = SAV2_g_stList.stListHeader.aForKeyAlgo[i];
    }
    g_EndOfGameIsDone = SAV2_g_stList.stListHeader.EndOfGameIsDone;
    g_MaxIndCurrentEnv = SAV2_g_stList.stListHeader.MaxIndCurrentEnv;
    g_RevisitIndCurrentEnv = SAV2_g_stList.stListHeader.RevisitEnvironment;
    g_RevisitIndEnvironementFromWhereWeCome = SAV2_g_stList.stListHeader.RevisitOriginEnvironment;
    g_RevisitMode = SAV2_g_stList.stListHeader.RevisitMode;
    g_RevisitEnvScoreAtBeginingOfLevel = SAV2_g_stList.stListHeader.RevisitEnvScore;
    g_RevisitGlobalScoreAtBeginingOfLevel = SAV2_g_stList.stListHeader.RevisitGlobalScore;
    g_RevisitCurrentEnvScore = g_RevisitEnvScoreAtBeginingOfLevel;
    g_RevisitCurrentGlobalScore = g_RevisitGlobalScoreAtBeginingOfLevel;
    g_IndCurrentEnv = g_RevisitIndCurrentEnv;
    strcpy(SAV2_g_LevelNameAfterReinitToSave, SAV2_g_stList.stListHeader.szLevelNameAfterRevisit);
    ulCurrentTime = g_stEngineStructure.stEngineTimer.ulCurrentTimerCount;
    if (MENU_g_bVibration)
        IPT_fn_vResumeAllConstantFFBEffectForAllDevices(ulCurrentTime);
    else
        IPT_fn_vPauseAllConstantFFBEffectForAllDevices(ulCurrentTime);
}

static inline tdstAChannel_* fn_p_stGetChannelArrayPS2(tdst3dData_* h_3dData)
{
    return h_3dData->hArrayOfChannels;
}

static inline MAT_tdstTransformation_* fn_hGetSuperObjectGlobalMatrixPS2(HIE_tdstSuperObject_* hSuperObject)
{
    return hSuperObject->hGlobalMatrix;
}

typedef struct SPR_tdstRow_ { unsigned int a_ul[4]; } SPR_tdstRow;
typedef struct SPR_tdstVector4_ { float xX, xY, xZ, xW; } SPR_tdstVector4;

/* Scratchpad accessors.  The index parameters stay in registers because the
 * vcallms block switches the global optimizer off for the caller. */
static inline void SPR_fn_vCopyColumn(int i)
{
    ((SPR_tdstVector4*)0x70000000)[i] = ((SPR_tdstVector4*)0x70000110)[i];
}
static inline void SPR_fn_vSetElement(int i, int j, unsigned int ulValue)
{
    ((unsigned int*)&((SPR_tdstRow*)0x70000040)[i])[j] = ulValue;
}
static inline void SPR_fn_vSetFlat(unsigned int ulValue, int k)
{
    ((unsigned int*)0x70000040)[k] = ulValue;
}
static inline void SPR_fn_vSetPosition(int j, unsigned int ulValue)
{
    ((unsigned int*)&((SPR_tdstRow*)0x70000040)[3])[j] = ulValue;
}
static inline void SPR_fn_vSetBorderMatrix(GEO_tdstElementDeformationSetInfo_* p_stInfo, unsigned int ulIndex)
{
    unsigned int ulOffset = ulIndex * sizeof(GEO_tdstDeformationBorder_);
    GEO_tdstDeformationBorder_* p_stBorder = (GEO_tdstDeformationBorder_*)((char*)p_stInfo->p_stBorderTable + ulOffset);
    SPR_fn_vSetElement(0, 0, *(unsigned int*)&p_stBorder->stLinkNeutralOrientation.stCol_0.xX);
    SPR_fn_vSetElement(0, 1, *(unsigned int*)&p_stBorder->stLinkNeutralOrientation.stCol_0.xY);
    SPR_fn_vSetElement(0, 2, *(unsigned int*)&p_stBorder->stLinkNeutralOrientation.stCol_0.xZ);
    SPR_fn_vSetFlat(0x3f800000, 3);
    SPR_fn_vSetElement(1, 0, *(unsigned int*)&p_stBorder->stLinkNeutralOrientation.stCol_1.xX);
    SPR_fn_vSetElement(1, 1, *(unsigned int*)&p_stBorder->stLinkNeutralOrientation.stCol_1.xY);
    SPR_fn_vSetElement(1, 2, *(unsigned int*)&p_stBorder->stLinkNeutralOrientation.stCol_1.xZ);
    SPR_fn_vSetFlat(0x3f800000, 7);
    SPR_fn_vSetElement(2, 0, *(unsigned int*)&p_stBorder->stLinkNeutralOrientation.stCol_2.xX);
    SPR_fn_vSetElement(2, 1, *(unsigned int*)&p_stBorder->stLinkNeutralOrientation.stCol_2.xY);
    SPR_fn_vSetElement(2, 2, *(unsigned int*)&p_stBorder->stLinkNeutralOrientation.stCol_2.xZ);
    SPR_fn_vSetFlat(0x3f800000, 11);
    SPR_fn_vSetFlat(0, 12);
    SPR_fn_vSetFlat(0, 13);
    SPR_fn_vSetFlat(0, 14);
    SPR_fn_vSetFlat(0x3f800000, 15);
}
static inline void SPR_fn_vSetBorderPosition(GEO_tdstElementDeformationSetInfo_* p_stInfo, unsigned int ulIndex)
{
    unsigned int ulOffset = ulIndex * sizeof(GEO_tdstDeformationBorder_);
    GEO_tdstDeformationBorder_* p_stBorder = (GEO_tdstDeformationBorder_*)((char*)p_stInfo->p_stBorderTable + ulOffset);
    SPR_fn_vSetPosition(0, *(unsigned int*)&p_stBorder->stLinkNeutralPosition.xX);
    SPR_fn_vSetPosition(1, *(unsigned int*)&p_stBorder->stLinkNeutralPosition.xY);
    SPR_fn_vSetPosition(2, *(unsigned int*)&p_stBorder->stLinkNeutralPosition.xZ);
    SPR_fn_vSetPosition(3, 0x3f800000);
}

void fn_vComputeDeformationPS2(GEO_tdstGeometricObject_* p_stGeoObj, unsigned int ulNbVertices, unsigned int ulChannelNumber, tdstPLA_Deformation_* p_stDeformation, GEO_tdstElementDeformationSetInfo_* p_stDeformationSetInfo)
{
    MTH3D_tdstVector_* p_stVectorInObject;
    MTH3D_tdstVector_* pLastVectorToUpdate;
    unsigned int ulIndex;
    unsigned int ulIndex2;
    unsigned int ulIndex3;
    unsigned int ulIndex4;
    MAT_tdstTransformation_* p_stMyGlobalMatrix;
    MAT_tdstTransformation_* p_stObjectGlobalMatrix;
    tdstAChannel_* p_stChannel;
    tdstAChannel_* ChannelArray;
    int pref1;
    int pref2;
    int pref3;
    GEO_tdstDeformationVertex_* p_stDeformationVertex;
    GEO_tdstDeformationVertex_* p_stDeformationVertexEnd;
    GEO_tdstDeformationInfluence_* p_stDeformationInfluence;
    int f1;
    int f2;
    int f3;

    pref3 = 0;
    pref2 = 0;
    pref1 = 0;

    VU0_fn_vLoadPrgPlayAnim();

    p_stChannel = gh_st3dData->hArrayOfChannels;
    p_stChannel = &p_stChannel[(unsigned short)ulChannelNumber];
    if (p_stChannel->hZoomSupObject != NULL)
        p_stObjectGlobalMatrix = p_stChannel->hZoomSupObject->hGlobalMatrix;
    else
        p_stObjectGlobalMatrix = p_stChannel->hSupObject->hGlobalMatrix;

    MAT_fn_vFastInvert((MAT_tdstTransformation_*)0x70000100, p_stObjectGlobalMatrix);

    SPR_fn_vCopyColumn(0);
    SPR_fn_vCopyColumn(1);
    SPR_fn_vCopyColumn(2);
    SPR_fn_vCopyColumn(3);

    VU0_fn_vWaitEndLoadVU0();

asm {
        addiu t0, zero, 2
        ctc2 t0, vi7
        ctc2 zero, vi6
        lui t0, 0x7000

        lqc2 vf14, 0x0(t0)
        lqc2 vf15, 0x10(t0)
        lqc2 vf16, 0x20(t0)
        lqc2 vf17, 0x30(t0)

        vcallms 0
    }

    ulIndex2 = 0;

    ChannelArray = fn_p_stGetChannelArrayPS2(gh_st3dData);
#define PLA_M_MIN(a, b) (((a) < (b)) ? (a) : (b))
    ulIndex3 = PLA_M_MIN((unsigned int)(p_stDeformation->d_stDeformationLinks[p_stDeformation->ulNbOfDeformationLinks - 1].wBorder1 + 1),
                         p_stDeformationSetInfo->ucNumberOfLinks);
    p_stChannel = &ChannelArray[p_stDeformation->d_stDeformationLinks[ulIndex2].wChannel2];
    for (ulIndex = 0; ulIndex < ulIndex3; ulIndex++)
    {
        if (p_stChannel->hZoomSupObject != NULL)
            p_stMyGlobalMatrix = fn_hGetSuperObjectGlobalMatrixPS2(p_stChannel->hZoomSupObject);
        else
            p_stMyGlobalMatrix = fn_hGetSuperObjectGlobalMatrixPS2(p_stChannel->hSupObject);

        pref3 = p_stDeformation->d_stDeformationLinks[ulIndex2 + 2].wChannel2;

        if (ulIndex != p_stDeformation->d_stDeformationLinks[ulIndex2].wBorder1)
        {
            ((unsigned int*)0x70001000)[ulIndex] = 0;
            asm {
                .set noreorder
                sync
              wait1:
                cfc2 t0, vi6
                nop
                nop
                nop
                nop
                nop
                bnez t0, wait1
                nop
                addiu t0, zero, 1
                ctc2 t0, vi6
                sync
                .set reorder
            }
            p_stChannel = &ChannelArray[p_stDeformation->d_stDeformationLinks[ulIndex2 + 1].wChannel2];
        }
        else
        {
        asm {
                addiu t0, p_stMyGlobalMatrix, 0x10
                lqc2 vf10, 0x0(t0)
                lqc2 vf11, 0x10(t0)
                lqc2 vf12, 0x20(t0)
                lqc2 vf13, 0x30(t0)
            }
            pref1 = *(int*)&p_stDeformationSetInfo->p_stBorderTable[ulIndex + 1].stLinkNeutralOrientation;
            SPR_fn_vSetBorderMatrix(p_stDeformationSetInfo, ulIndex);
            SPR_fn_vSetBorderPosition(p_stDeformationSetInfo, ulIndex);

            p_stChannel = &ChannelArray[p_stDeformation->d_stDeformationLinks[ulIndex2 + 1].wChannel2];
                    asm { addiu t0, p_stChannel, 4 }
            asm {
                .set noreorder
                lw pref2, 0x0(t0)
                lui t0, 0x7000
                lqc2 vf18, 0x40(t0)
                lqc2 vf19, 0x50(t0)
                lqc2 vf20, 0x60(t0)
                lqc2 vf21, 0x70(t0)
                addiu t0, zero, 1
                ctc2 t0, vi6
                .set reorder
            }
            ((unsigned int*)0x70001000)[ulIndex] = 0xFFFFFFFF;
            ulIndex2++;
        }
    }
    no_optim += pref1 + pref2 + pref3;

    for (; ulIndex < p_stDeformationSetInfo->ucNumberOfLinks; ulIndex++)
        ((unsigned int*)0x70001000)[ulIndex] = 0;

    asm {
        .set noreorder
      wait2:
        cfc2 t0, vi6
        nop
        nop
        nop
        nop
        nop
        bnez t0, wait2
        addiu t0, zero, 2
        ctc2 t0, vi7
        ctc2 t0, vi6
        .set reorder
    }

    SPR_M_ul(0x2c) = 0x3f800000;
    {
    unsigned int* p_ulSPR = (unsigned int*)0x70000000;
    int* p;

    p = (int*)0x70000200;
    pLastVectorToUpdate = (MTH3D_tdstVector_*)p;
    p_stDeformationVertex = p_stDeformationSetInfo->p_stDeformationVertexTable;
    ulIndex3 = p_stDeformationSetInfo->xNumberOfDeformationVertex;
    p_stVectorInObject = p_stGeoObj->d_stListOfPoints + p_stDeformationVertex->xVertexIndex;
    p_stDeformationVertexEnd = p_stDeformationVertex + ulIndex3;
    p_stDeformationInfluence = p_stDeformationVertex->p_stInfluenceTable;
    while (p_stDeformationVertex != p_stDeformationVertexEnd)
    {
        pref1 = *(int*)&p_stDeformationInfluence[4];
        if ((unsigned int)p_stDeformationVertex->xVertexIndex >= ulNbVertices)
            break;
        f1 = *(int*)&p_stVectorInObject->xX;
        f2 = *(int*)&p_stVectorInObject->xY;
        f3 = *(int*)&p_stVectorInObject->xZ;
        asm {
            lui t0, 0x7000
            sq zero, 0x10(t0)
        }
        SPR_M_ul(0x20) = f1;
        SPR_M_ul(0x24) = f2;
        SPR_M_ul(0x28) = f3;
        pref2 = *(int*)&p_stDeformationVertex[3];
        /* The link index goes through f1/f3/f2/f1 (their registers in retail). */
        switch (p_stDeformationVertex->ucNumberOfInfluences)
        {
        case 4:
        {
            unsigned int ulOffset;
            unsigned int ulWeight;

            f1 = p_stDeformationInfluence[3].ucLinkNumber - 1;
            ulOffset = f1 << 2;
            ulWeight = ((unsigned int)p_stDeformationInfluence[3].uwInfluence >> 1) & *(unsigned int*)((char*)0x70001000 + ulOffset);
            p_ulSPR[3] = ulOffset;
            p_ulSPR[7] = ulWeight;
        }
        case 3:
        {
            unsigned int ulOffset;
            unsigned int ulWeight;

            f3 = p_stDeformationInfluence[2].ucLinkNumber - 1;
            ulOffset = f3 << 2;
            ulWeight = ((unsigned int)p_stDeformationInfluence[2].uwInfluence >> 1) & *(unsigned int*)((char*)0x70001000 + ulOffset);
            p_ulSPR[2] = ulOffset;
            p_ulSPR[6] = ulWeight;
        }
        case 2:
        {
            unsigned int ulOffset;
            unsigned int ulWeight;

            f2 = p_stDeformationInfluence[1].ucLinkNumber - 1;
            ulOffset = f2 << 2;
            ulWeight = ((unsigned int)p_stDeformationInfluence[1].uwInfluence >> 1) & *(unsigned int*)((char*)0x70001000 + ulOffset);
            p_ulSPR[1] = ulOffset;
            p_ulSPR[5] = ulWeight;
        }
        case 1:
        {
            unsigned int ulOffset;
            unsigned int ulWeight;

            f1 = p_stDeformationInfluence[0].ucLinkNumber - 1;
            ulOffset = f1 << 2;
            ulWeight = ((unsigned int)p_stDeformationInfluence[0].uwInfluence >> 1) & *(unsigned int*)((char*)0x70001000 + ulOffset);
            p_ulSPR[0] = ulOffset;
            p_ulSPR[4] = ulWeight;
        }
        }
        asm {
            lw pref3, 0x20(p_stVectorInObject)
            nop
        }
        /* Retail's scratch register here is f3's (s3); `f3` itself parses as an
         * FPU register in asm, so it is reached through a coalesced copy. */
        ulIndex4 = f3;
        asm {
            lui ulIndex4, 0x7000
            lqc2 vf3, 0x0(ulIndex4)
            lqc2 vf2, 0x10(ulIndex4)
            lqc2 vf15, 0x20(ulIndex4)
            sqc2 vf1, 0x30(ulIndex4)
            addiu ulIndex4, zero, 1
            ctc2 ulIndex4, vi6
        }
        f1 = SPR_M_ul(0x30);
        f2 = SPR_M_ul(0x34);
        f3 = SPR_M_ul(0x38);
        *(int*)&pLastVectorToUpdate->xX = f1;
        *(int*)&pLastVectorToUpdate->xY = f2;
        *(int*)&pLastVectorToUpdate->xZ = f3;
        pLastVectorToUpdate = p_stVectorInObject;
        p_stVectorInObject = p_stGeoObj->d_stListOfPoints + p_stDeformationVertex[1].xVertexIndex;
        p_stDeformationInfluence = p_stDeformationVertex[1].p_stInfluenceTable;
        p_stDeformationVertex++;
    }
    no_optim += pref1 + pref2 + pref3;

    if (pLastVectorToUpdate != NULL)
    {
    asm {
            .set noreorder
          wait3:
            cfc2 t0, vi6
            nop
            nop
            nop
            nop
            nop
            bnez t0, wait3
            nop
            lui t0, 0x7000
            sqc2 vf1, 0x20(t0)
            sync
            .set reorder
        }
        *(int*)&pLastVectorToUpdate->xX = SPR_M_ul(0x20);
        *(int*)&pLastVectorToUpdate->xY = SPR_M_ul(0x24);
        *(int*)&pLastVectorToUpdate->xZ = SPR_M_ul(0x28);
    }
    }

    if (g_iArraySizes != 0)
        g_iArraySizes--;
    if (g_iArraySizes != 1)
    {
        asm {
            addiu t0, zero, 2
            ctc2 t0, vi7
            ctc2 t0, vi6
        }
    }
}
