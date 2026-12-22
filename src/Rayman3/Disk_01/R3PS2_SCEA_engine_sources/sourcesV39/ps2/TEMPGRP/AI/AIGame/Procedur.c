/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Procedur.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>
#include "r3/Version.h"
#include "r3/AI.h"
#include "r3/CINE.h"
#include "r3/COL.h"
#include "r3/DNM.h"
#include "r3/GMT.h"
#include "r3/HIE.h"
#include "r3/MOR.h"
#include "r3/SECT.h"
#include "r3/WP.h"

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct FIL_tdstFileNameList_ FIL_tdstFileNameList_;
typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct IPT_tdstEntryElement_ IPT_tdstEntryElement_;
typedef struct _SND_tdstBlockEvent _SND_tdstBlockEvent;
typedef struct tdstDynam_ tdstDynam_;
typedef struct tdstLipsSynchroTable_ tdstLipsSynchroTable_;
typedef struct tdstParticleGenerator_ tdstParticleGenerator_;
typedef union anon_3 anon_3;
typedef struct tdstNodeInterpret_ tdstNodeInterpret_;
typedef struct anon_6 anon_6;
typedef struct tdstGetSetParam_ tdstGetSetParam_;
typedef struct tdstArray_ tdstArray_;
typedef struct _tdstCheapCharacter _tdstCheapCharacter;
typedef struct _tdstCheapCharacterList _tdstCheapCharacterList;
typedef struct anon_0 anon_0;
typedef struct anon_1 anon_1;
typedef struct stMACDPID stMACDPID;
typedef struct DNM_stDynamicsComplexBlock DNM_stDynamicsComplexBlock;
typedef struct DNM_stDynamics DNM_stDynamics;
typedef struct anon_4 anon_4;
typedef struct anon_5 anon_5;
typedef struct AI_tdstBatchOrder_ AI_tdstBatchOrder_;
typedef struct stTfmtStatus_ stTfmtStatus_;
typedef struct tdstSuperObjectLinks_ tdstSuperObjectLinks_;
typedef struct LST2_tdstAnchorToWP_tdHandleOfArcDyn LST2_tdstAnchorToWP_tdHandleOfArcDyn;
typedef struct WP_tdstListOfArc_ WP_tdstListOfArc_;
typedef struct WP_tdstArc_ WP_tdstArc_;
typedef struct anon_2 anon_2;
typedef struct _stMenuPause _stMenuPause;

union anon_3 {
    tduIdInterpret_ uId; /* +0x0 */
    tduGetSetParamForNode_ uParam; /* +0x0 */
};

struct tdstNodeInterpret_ {
    anon_3 uDummy; /* +0x0 */
    unsigned short uwNodeToSkip; /* +0x4 */
    unsigned char ucDepth; /* +0x6 */
    unsigned char eType; /* +0x7 */
};

struct anon_6 {
    tduGetSetParam_ uParam; /* +0x0 */
};

struct tdstGetSetParam_ {
    anon_6 uDummy; /* +0x0 */
    tdeVariableType_ eType; /* +0xc */
};

struct tdstArray_ {
    tdeDsgVarTypeId_ eType; /* +0x0 */
    unsigned char ucMaxSize; /* +0x4 */
    tduGetSetParamForNode_ d_ArrayElement[255]; /* +0x8 */
};

struct _tdstCheapCharacter {
    MTH4D_tdstVector_ stPosition; /* +0x0 */
    MTH4D_tdstVector_ stDirection; /* +0x10 */
    unsigned int lTakenTime; /* +0x20 */
    char cActivity; /* +0x24 */
};

struct _tdstCheapCharacterList {
    HIE_tdstSuperObject_* pReferenceObject; /* +0x0 */
    unsigned char _extractor_padding_00[12]; /* implicitly added by extractor; +0x4..0xf */
    _tdstCheapCharacter List[40]; /* +0x10 */
    unsigned int NumberOfCheapCharacter; /* +0x790 */
    unsigned int MaxNumberOfCheapCharacter; /* +0x794 */
    unsigned int lIndOfFurthestDesactivateCharacter; /* +0x798 */
    unsigned int lIndOfClosestDesactivateCharacter; /* +0x79c */
    unsigned int lIndOfReactivateCharacter; /* +0x7a0 */
    unsigned int lTimer; /* +0x7a4 */
    float fSquaredMinDistance; /* +0x7a8 */
    float fSquaredMaxDistance; /* +0x7ac */
    unsigned int ulOptionFlags; /* +0x7b0 */
    GLI_tdstMaterial_* hAuraVisualMaterial; /* +0x7b4 */
    float p_fAuraSizes[2]; /* +0x7b8 */
    float fAuraSizeBlinkRange; /* +0x7c0 */
    float fAuraTransparencyMidLevel; /* +0x7c4 */
    float fAuraTransparencyBlinkRange; /* +0x7c8 */
    unsigned int bAurasNeedToBeDrawn; /* +0x7cc */
    unsigned int SDL; /* +0x7d0 */
    MTH4D_tdstMatrix_* pMatrixList; /* +0x7d4 */
    unsigned int NbMatrices; /* +0x7d8 */
    char cTestMode; /* +0x7dc */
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

struct anon_4 {
    HIE_tdstSuperObject_* hPersoToMove; /* +0x0 */
    HIE_tdstSuperObject_* hRefPerso; /* +0x4 */
    unsigned char ucRefChannel; /* +0x8 */
    MTH3D_tdstVector_ stShift; /* +0xc */
};

struct anon_5 {
    HIE_tdstSuperObject_* hPerso; /* +0x0 */
    MTH3D_tdstVector_ stImposedAxis; /* +0x4 */
    MTH3D_tdstVector_ stProposedAxis; /* +0x10 */
    unsigned short uwMode; /* +0x1c */
    unsigned char bGlobalVectors; /* +0x1e */
};

struct AI_tdstBatchOrder_ {
    anon_4 SetPersoAtModPos; /* +0x0 */
    anon_5 SetPersoOrientation; /* +0x0 */
    unsigned char ucBatchOrderType; /* +0x20 */
};

struct stTfmtStatus_ {
    float xScreenWidth; /* +0x0 */
    float xBaseCharX; /* +0x4 */
    float xBaseCharZ; /* +0x8 */
    float xBaseToAddX; /* +0xc */
    float xRandomPosRadius; /* +0x10 */
    float xCharWidth; /* +0x14 */
    float xLineHeight; /* +0x18 */
    float xCharZoom; /* +0x1c */
    float xCurCharZoom; /* +0x20 */
    float xCurCharWidth; /* +0x24 */
    tdstObjectsTablesList_* hSourceObjectTable; /* +0x28 */
    char cJustificationMode; /* +0x2c */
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

struct LST2_tdstAnchorToWP_tdHandleOfArcDyn {
    WP_tdstArc_* hFirstElementDyn; /* +0x0 */
    WP_tdstArc_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
};

struct WP_tdstListOfArc_ {
    LST2_tdstAnchorToWP_tdHandleOfArcDyn m_hArc; /* +0x0 */
};

struct WP_tdstArc_ {
    WP_tdstArc_* hNextBrotherDyn; /* +0x0 */
    WP_tdstArc_* hPrevBrotherDyn; /* +0x4 */
    LST2_tdstAnchorToWP_tdHandleOfArcDyn* hFatherDyn; /* +0x8 */
    WP_tdstGraphNode_* m_hNode; /* +0xc */
    unsigned int m_ulCapability; /* +0x10 */
    unsigned int m_ulCapabilityInit; /* +0x14 */
    int m_lWeight; /* +0x18 */
    int m_lWeightInit; /* +0x1c */
};

struct anon_2 {
    int iMagicPoints4Ray; /* +0x0 */
    int iMagicPointsMax4Ray; /* +0x4 */
    float xAirPoints4Ray; /* +0x8 */
    float xAirPointsMax4Ray; /* +0xc */
};

struct _stMenuPause {
    int pauseEnabled; /* +0x0 */
    int lIAmInTheInventory; /* +0x4 */
    int NumeroVp; /* +0x8 */
    float xXXXTransparency; /* +0xc */
    unsigned int ulTimer; /* +0x10 */
    int iVmsStringNumber; /* +0x14 */
    MTH3D_tdstVector_ stVmsPosition; /* +0x18 */
    float xVmsParameterInit; /* +0x24 */
    float xVmsParameter; /* +0x28 */
    int pszVmsString; /* +0x2c */
    char szVmsStringToDraw[256]; /* +0x30 */
    long lVmsPad; /* +0x130 */
    int iPadStringNumber; /* +0x138 */
    MTH3D_tdstVector_ stPadPosition; /* +0x13c */
    float xPadParameterInit; /* +0x148 */
    float xPadParameter; /* +0x14c */
    char pszPadString[256]; /* +0x150 */
    char szPadStringToDraw[256]; /* +0x250 */
    int pszMultitapString; /* +0x350 */
    int iDemoStringNumber; /* +0x354 */
    MTH3D_tdstVector_ stDemoPosition; /* +0x358 */
    float xDemoParameterInit; /* +0x364 */
    float xDemoParameter; /* +0x368 */
    int pszDemoString; /* +0x36c */
    char szDemoStringToDraw[256]; /* +0x370 */
};

unsigned char AI_g_ucLastMarioPadUsed;
unsigned char g_DoAutoSaveWhenChangeMap = 1;
char TEXT_gc_ViewportFixed;
unsigned int g_bNoInterpolationForThisSPOMove;
unsigned int g_lNbListOfCheapCharacterList;
unsigned char g_bNoSpeedForIntermAnim;
int iNumLoop;
int AGO_g_SuperObjectForAGOs;
unsigned char g_bInGameMenu;
int g_PauseStringNumber;
int GlobalLoopInit[50];
int GlobalLoopTree[50];
int GlobalLoopCpt[50];
_tdstCheapCharacterList g_aListOfCheapCharacterList[10];
float TEXT_gaf_FloatParameters[10];
int TEXT_gai_IntParameters[10];
static unsigned short AI_gs_uwNbrBatchOrder;
static AI_tdstBatchOrder_ AI_gs_a_stBatchSetPersoTab[20];
_stMenuPause myMenuPause;
void fn_vAffectTypeZdeWithTypeZdeInList(tdstList_* p_List, HIE_tdstSuperObject_* p_stPerso, unsigned short xPersoMask, unsigned short xOthersMask);
void fn_vAffectZddInList(tdstList_* p_List, HIE_tdstSuperObject_* p_stPerso, unsigned char ucModulOrCharact, short xZoneId);
void fn_vAffectZdeInList(tdstList_* p_List, HIE_tdstSuperObject_* p_stPerso, unsigned char ucModulOrCharact, short xZoneId, unsigned short xMask);
void GMT_fn_vResetEntireMask(unsigned short* p_xMask);
char* strcpy(char* _dst, const char* _src);
void TXT_vDoFadeIn(int StringNumber);
void TXT_vDoFadeOut(int StringNumber);
void TXT_vSetColor(int StringNumber, unsigned long ulRed, unsigned long ulGreen, unsigned long ulBlue);
void TXT_vSetFrameMode(int StringNumber, unsigned char bOnOff);
void TXT_vSetTransparence(int StringNumber, unsigned long ulTransparence);
unsigned char fn_ucChangeComportIntell(tdstIntelligence_* p_stIntelligence, tdstComport_* p_stComport);
void fn_vSetProcedureActionReturn(unsigned char ucActionReturn);
void VID_fn_vPlayVideoNow(void);
void VID_fn_vPlayVideoAfterLevel(void);
void VID_fn_vNextVideoToPlay(char* p_szVideoName, unsigned char bCanBeInterrupt, unsigned char bLoop);
void VID_fn_vSetVideoQuality(unsigned char ucBPP, unsigned char ucVideoQuality);
void CS_fn_vSetCharacterPriority(tdstCollSet_* hCollSet, unsigned char _ucPriority);
void fn_v3dDataFactorFrameRate(tdst3dData_* _h3dData, unsigned int _ulFactor100);
void fn_vChangeDynamicAlwaysActiveState(HIE_tdstSuperObject_* hCharacter, unsigned char bNewState);
void fn_vTakeControlOfChannel(tdstEngineObject_* _hActor, unsigned short _uwChannel, unsigned char _bControlled);
void fn_vInitActionTable(tdstIntelligence_* p_stIntelligence);
int fn_h_GetCurrentDNMIdCard(HIE_tdstSuperObject_* p_SuperObjPerso);
void fn_vSnifThePlayerIsDead(void);
void GAM_fn_vSetActorToLoad(tdstEngineObject_* p_stEngineObject);
void GAM_fn_vSetFamilyToLoad(tdstFamilyList_* h_Family);
void fn_vSetUnusedTextures(int bUnused);
char* fn_szGetStringFromTextOrStringParam(tdstGetSetParam_* p_stValue);
unsigned short fn_uwGetObjectTableNumberOfelements(tdstObjectsTablesList_* hTargetTable);
void fn_vCopyObjectFromObjectTabletoAnother(tdstObjectsTablesList_* hTargetTable, tdstObjectsTablesList_* hSourceTable, unsigned short uwTargetObject, unsigned short uwSourceObject);
short TFMT_wPositionModulesAccordingToText(stTfmtStatus_* p_stStatus, HIE_tdstSuperObject_* hSuperObjPerso, char* pszText, int lStart, int lEnd, float xScreenWidth, void* p_stLineResults, short wNbLines);
unsigned int toupper(unsigned int c);
void fn_vSetGameDataPath(char* _p_szPath);
void MC_AddString(int Number, char* String);
void Toby_AddSegment(unsigned int IDNumber, MTH3D_tdstVector_* pPos1, MTH3D_tdstVector_* pPos2);
void Toby_Allocate(unsigned int IDNumber, unsigned int NumberOfSegments);
CINE_tdstCine_* CINE_fn_pFindCine(char* szName);
void fn_vStopEngineCinematics(CINE_tdstCine_* hCine);
void fn_vLaunchEngineCinematics(CINE_tdstCine_* hCine);
int Erm_fn_iMessageBox();
void fn_vExchangeTwoObjectsInCurrentObjectsTable(HIE_tdstSuperObject_* p_stSuperObject, unsigned short w_ObjectA, unsigned short w_ObjectB);
void* fn_d_hGetInitObjectsTable(tdstObjectsTablesList_* h_ObjectsTablesListElement);
void fn_vReInitObjectTable(tdstObjectsTablesList_* param0);
void PLA_fn_vStopCurrentMorphAnim(HIE_tdstSuperObject_* p_stSuperObject);
void MOR_fn_vRemoveMorph2(HIE_tdstSuperObject_* hSuperObject);
void GLI_fn_SinusEffect_vSetState(char _cState);
char GLI_fn_SinusEffect_vGetFlag(void);
void GLI_fn_SinusEffect_vSetFlag(char _cFlag);
HIE_tdstSuperObject_* fn_h_StandardGameGetSuperObject(tdstStandardGame_* h_StdGame);
void GAM_fn_vSetObjectSectorSynchro(HIE_tdstSuperObject_* hCharacter, HIE_tdstSuperObject_* hSynchroCharacter);
void fn_vSnifThePlayerIsDeadWithResurrectionAt(HIE_tdstSuperObject_* _hCharacterPositionOne, HIE_tdstSuperObject_* _hCharacterPositionTwo);
void fn_vActivateChannel(HIE_tdstSuperObject_* _hPerso, unsigned short _uwChannel, unsigned char _bActivate);
unsigned char PLA_fn_bSetNewState(HIE_tdstSuperObject_* p_stSuperObject, tdstState_* h_WantedState, unsigned char _bForce, unsigned char _bHandleSkippedEventsIfRelevant, unsigned char _bIgnoreTransitions, unsigned int ulNbFrameForIntermAnim, float xNLParameter, unsigned char bProportionnal);
unsigned char PLA_fn_bSetNewStateWithRandom(HIE_tdstSuperObject_* p_stSuperObject, tdstState_* h_WantedState);
DNM_stDynamics* fn_p_stDynamGetDynamics(tdstDynam_* h_Dynam);
void MEC_vTurnAroundZAxis(DNM_stDynamics* p_stDynamic, float xAngle);
int fn_hGetStateMechanicsIdCard(tdstState_* h_State);
void DNM_fn_vChangeIdCard(DNM_stDynamics* _p_stDynamics, void* _hNewIdCard);
void GLI_fn_vSwitchTo50Hz(void);
void GLI_fn_vSwitchTo60Hz(void);
void GLI_vSetSinusEffectOnRLIBase(float xRed, float xGreen, float xBlue);
void GLI_vSetSinusEffectOnRLIAmp(float xRed, float xGreen, float xBlue);
unsigned char GAM_MultiVP_fn_ucGetNumberOfPlayers(void);
unsigned char GAM_MultiVP_fn_ucGetNumberOfColumns(void);
void GAM_MultiVP_fn_vSetNumberOfPlayers(unsigned char _ucNumberOfPlayers, unsigned char _ucNumberOfColumns);
void GLI_fn_SinusEffect_vSetFreqMesh(int _lXFreq, int _lYFreq, int _lZFreq);
void GLI_fn_SinusEffect_vSetFreqRLI(int _lXFreq, int _lYFreq, int _lZFreq);
void GLI_fn_SinusEffect_vSetAmplitude(MTH3D_tdstVector_* _p_stAmpVector);
void GLI_fn_vSetSinusPreMultiplier(float X, float Y, float Z);
void fn_vInternalChangeComportProcedure(tdstIntelligence_* p_stAimedPersoIntelligenceOrReflex, tdstComport_* p_stComport, unsigned char _bContinueExecution);
void fn_vAskToDisplayVignette(char* p_szName);
void IPT_fn_vDesactivateEntryElement(IPT_tdstEntryElement_* _hEntryElement);
void IPT_fn_vActivateEntryElement(IPT_tdstEntryElement_* _hEntryElement);
tdstNodeInterpret_* fn_p_stSkipLoop(tdstNodeInterpret_* p_stTreeInit);
unsigned char fn_ucGetProcedureUltraOperator(tdeProcedureId_ eProcedureId);
void fn_vGetUltraOperatorPerso(unsigned char bYouHaveRightToUseThisFunction, HIE_tdstSuperObject_* hCurrentSuperObjPerso, HIE_tdstSuperObject_** hNewSuperObjPerso);
tdstNodeInterpret_* fn_p_stOperatorGetPerso(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, HIE_tdstSuperObject_** hSuperObjPersoFound);
void PLA_fn_vUpdateTransparencyForModules(HIE_tdstSuperObject_* p_stSuperObject);
#ifndef M_GetEngineObject
#define M_GetEngineObject(h) ((h)->ulTypeOfLinkedObject != 2 ? (tdstEngineObject_*)0 : (h)->hLinkedObject.p_stCharacter)
#endif

unsigned char fn_ucGetDsgVar(unsigned char ucId, unsigned char ucIndex, AI_tdstMind_* p_stPerso, tdstGetSetParam_* p_stGetSetParam);
unsigned char fn_ucSetDsgVar(unsigned char ucId, unsigned char ucIndex, AI_tdstMind_* p_stPerso, tdstGetSetParam_* p_stGetSetParam);
void TXT_GetBoundingBox(int Index, int* x1, int* y1f, int* x2, int* y2);
void fn_vConvertParamToColor(tdstGetSetParam_* p_stParam, GEO_tdstColor_* p_stColor);
void* memcpy(void* dst, const void* src, size_t n);
int g_iFalseTime;
int MC_ManagmentState;
int GLI_g_bWideScreenMode;
tdstEngineStructure_ g_stEngineStructure;
extern char g_CurrentSaveName[];
unsigned short GAM_g_uwLoadingLevel;
int bChangedGamedataDirectory;
unsigned char g_bSectorDisplayPriorityFixed;
unsigned char g_a4_ucSectorDisplayPriority[4];
signed char INO_aJoyUsedByAI[16];
SVG_stMCStatus_ g_axPadMapping[2];
int g_GameHasNotStartedTheFirstBootCheck;
int AGO_g_iIndexOfClippedSprite;
int HIE_gs_lCurrentFrame;
int (*fni_CompareFloatLess)(void*, void*);
int (*fni_CompareFloatGreater)(void*, void*);
int (*fni_CompareIntegerLess)(void*, void*);
int (*fni_CompareIntegerGreater)(void*, void*);
anon_2 stExtendDatas4Ray;
float MEC_g_xClimbSpeedLimit;
int COLANTIBUG_hHandleOfCharacter;
float MEC_g_xWalkCoeff;
float MEC_g_xBaseCoeff;
char GLI_cGlobalFogIsOn;
unsigned char GLI_g_bSaveFog;
tdstFogParams_ GLI_g_stSaveFog;
float GLI_xFogBlendFar;
float GLI_xFogBlendNear;
float GLI_xFogInfinite;
float GLI_xFogFar;
float GLI_xFogNear;
GEO_tdstColor_ GLI_stFogColor;
HIE_tdstSuperObject_* gp_stDynamicWorld;
unsigned char g_ucUseDefaultActionReturn;
unsigned char g_ucNewActionReturn;
char SAV2_g_LevelNameToSave[20];
int GLI_g_PerformAutosaveAfterVideo;
unsigned int g_ulOverRideRayTraceSpoMask;

tdstNodeInterpret_* fn_p_stEvalTree(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);

/* Old-style declarations: the debug records list no parameters, but the
 * callers pass one. */
int fn_bBbStartMonitoring();
int fn_bBbStopMonitoring();
void GAM_fn_vSetLoadingLevel(char* _szLevelTag);
void Toby_Destroy(unsigned int IDNumber);
void Toby_SetTransparency(unsigned int IDNumber, float fAlphaValue);
void Toby_SetMaterial(void* unused, GLI_tdstMaterial_* hVisualMaterial);
unsigned char fn_ucSubHitPointsMax(tdstEngineObject_* _p_stObject, unsigned char _ucValue);
unsigned char fn_ucSubHitPoints(tdstEngineObject_* _p_stObject, unsigned char _ucValue);
void fn_vAddHitPointsMax(tdstEngineObject_* _p_stObject, unsigned char _ucValue);
void fn_vAddHitPoints(tdstEngineObject_* _p_stObject, unsigned char _ucValue);
void fn_vSetHitPointsInit(tdstEngineObject_* _p_stObject, unsigned char _ucValue);
void fn_vSetHitPointsMax(tdstEngineObject_* _p_stObject, unsigned char _ucValue);
void fn_vSetHitPointsMaxToInitValue(tdstEngineObject_* _p_stObject);
void fn_vSetHitPointsMaxToMaxValue(tdstEngineObject_* _p_stObject);
void fn_vSetHitPoints(tdstEngineObject_* _p_stObject, unsigned char _ucValue);
void fn_vSetHitPointsToInitValue(tdstEngineObject_* _p_stObject);
void fn_vSetHitPointsToMaxValue(tdstEngineObject_* _p_stObject);
void fn_vUpdateCharacterSkinList(tdst3dData_* h_3dData, GLI_tdstMaterial_* hMaterial, short _xSkinIndex);
void IPT_fn_vDeleteAllPreCreatedConstantFFBEffectForAllDevices(void);
void IPT_fn_vDeleteAllPreCreatedConstantFFBEffectForDevice(unsigned char ucPadNumber);
void IPT_fn_vDeletePreCreatedConstantFFBEffect(unsigned char ucPadNumber, signed char cEffectNumber);
void IPT_fn_vPauseAllConstantFFBEffectForAllDevices(unsigned int ulCurrentTime);
void IPT_fn_vResumeAllConstantFFBEffectForAllDevices(unsigned int ulCurrentTime);
void IPT_fn_vStartPreCreatedFFBEffect(unsigned int ulCurrentTime, unsigned char ucPadNumber, signed char cEffectNumber);
void IPT_fn_vStopAllConstantFFBEffectForAllDevices(unsigned int ulCurrentTime);
void IPT_fn_vStopAllConstantFFBEffectForDevice(unsigned int ulCurrentTime, unsigned char ucPadNumber);
void IPT_fn_vStopFFBEffect(unsigned int ulCurrentTime, unsigned char ucPadNumber, signed char cEffectNumber);
void IPT_fn_vStopPreCreatedFFBEffect(unsigned int ulCurrentTime, unsigned char ucPadNumber, signed char cEffectNumber);
void IPO_fn_vSetAddRLITable(char _cIndexToReach, unsigned int _ulChangeDuration, float _fFinalRatio);
void IPO_fn_vSetChangeOfRLITable(char _cIndexToReach, unsigned int _ulChangeDuration, char _cIncrementOrJump);
void IPO_fn_vSetRLITransitionsBlocking(char _cBlocking);

/* Engine float-to-int conversion: retail converts through $f30 at 164 sites
 * in 77 game functions ("cvt.w.s $f30, x; mfc1 r, $f30"), a register MWCC
 * never picks for its own conversions. */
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

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
tdstNodeInterpret_* fn_p_stAllowNormalsRecomputing(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_st2DMenuProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stGcResetToIpl(tdstNodeInterpret_* p_stTree, tdstNodeInterpret_* p_stTree2);
tdstNodeInterpret_* fn_p_stGcSetActiveMcSlot(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stSFX_ActivateWaterCircles(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stSFX_ActivateLightReflection(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stWaterEffect_GenerateSplash(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stWaterEffect_GenerateImpulse(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stWaterEffect_SetRandomPerturbationGeneration(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stSetCurrentValueAsInit(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stDemoProc(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stBulletTimeProc(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stMCProc(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stScreenProc(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stAddMemoryCardString(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stValidateMemoryCard(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stTobySetMaterial(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stTobyDestroy(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stTobySetTransparency(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stAddSegmentToToby(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stCreateToby(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stMonitoringStop(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stMonitoringStart(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stHandleActorDynamicLoad(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stHandleFamilyDynamicLoad(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stFFBProcedures(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stLogFileProcedure(tdstNodeInterpret_* p_stTree, tdstNodeInterpret_* p_stTree2);
tdstNodeInterpret_* fn_p_stPortalActivationProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stSCT_UltraProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stSAV2SaveProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stDoNotLoadTextures(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stSetGameMode(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stDataPath(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stLoadingLevel(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stStartCine(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stEndTransitionProcedure(tdstNodeInterpret_* p_stTree, tdstNodeInterpret_* p_stTree2);
tdstNodeInterpret_* fn_p_stDisplaySegment(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stBrainActivationProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stSetVSyncWait(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stVideoProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stRLIProcedure2(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stMultiPlayerProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stJFFTXTGetBdBox(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stJFFTXTSettings(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
void fn_vSetMenuPausePad(void);
void fn_vTXTAffichePause(int _lVMSOrPad, int DeconenctedPadId);
void PS2_fn_vSetControllerMessage(void);
tdstNodeInterpret_* fn_p_stJFFTXTProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stCheatCodeProcedure(tdstNodeInterpret_* p_stTree, tdstNodeInterpret_* p_stTree2);
tdstNodeInterpret_* fn_p_stInGameMenuProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stTakePictureProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stAGOProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stDummy(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stBreakKeyword(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stEndLoopKeyWord(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stLoopKeyWord(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stSkipLoop(tdstNodeInterpret_* p_stTreeInit);
tdstNodeInterpret_* fn_p_st_ACT_SetDrawFlag(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_st_SPO_SetEngineDisplayModeFlag(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_st_SPO_SetDrawFlag(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_st_SinusEffect_SetState(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_st_SinusEffect_SetRLIParams(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_st_SinusEffect_SetAmplitude(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_st_SinusEffect_SetPreMultiplier(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_st_SinusEffect_SetFreq(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stMenuAndVignetteProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stVisualMaterialProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stTransparenceProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stSkinMaterialProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
void fn_vUpdateCharacterSkinList(tdst3dData_* h_3dData, GLI_tdstMaterial_* hMaterial, short _xSkinIndex);
tdstNodeInterpret_* fn_p_stDisplayProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stChangeActionRandomProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stChangeActionProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stTurnPersoProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stTurnProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stChangeMyComportIntelligenceAndReflexProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stChangeMyComportReflexProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stChangeMyComportIntelligenceProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stChangeComportReflexProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stChangeComportIntelligenceProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
void fn_vInternalChangeComportProcedure(tdstIntelligence_* p_stAimedPersoIntelligenceOrReflex, tdstComport_* p_stComport, unsigned char _bContinueExecution);
tdstNodeInterpret_* fn_p_stTraceProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stNoneProcedure(tdstNodeInterpret_* p_stTree, tdstNodeInterpret_* p_stTree2);
tdstNodeInterpret_* fn_p_stKeyboardProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stPersoLightProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stFogProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stChangeActivationChannelProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stSaveGameProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stModuleControlProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stBuildObjectTableFromTableAndStringProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stLinkTableProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stListEnsembleProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stListProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
void fn_vFillListWithAllPersoOfAModel(tdstList_* _p_stList, HIE_tdstSuperObject_* _hFather, AI_tdstAIModel_* _p_stModel);
void fn_vFillListWithAllPersoOfAFamilly(tdstList_* _p_stList, HIE_tdstSuperObject_* _hFather, tdstFamilyList_* _hFamily);
tdstNodeInterpret_* fn_p_stListZDDZDEProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stHitPointsMaxProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stHitPointsProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stLogWindowProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stDynamProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stMiscMoreProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stMiscProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stKillPersoAndClearVariableProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stDeletePersoFromGameProcedure(tdstNodeInterpret_* p_stTree, tdstNodeInterpret_* p_stTree2);
tdstNodeInterpret_* fn_p_stMiscNoProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stMiscUltraProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stR3SetValue(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);

void SAV2_fn_vFindGoodTypeAndOptionsFromString(char* p_szElementOptions, SAV2_tdeDataType_* p_ucType, unsigned char* p_bStatic, unsigned char* p_bSave);
void SAV2_fn_vDeclareAField(char* p_szElementName, int ucType, unsigned int ulNumberOfElement, unsigned char bStatic, unsigned char bSave);
void SAV2_fn_vDeleteAField(char* p_szElementName);
void SAV2_fn_vDeleteAllPipeline(void);
void SAV2_fn_vDeleteAllList(void);
void SAV2_fn_vSetASingleValue(char* p_szElementName, void* p_stParam);
void SAV2_fn_vSetAValueAtIndex(char* p_szElementName, unsigned int ulElementNumber, void* p_stParam);
void SAV2_fn_vSetValueInPipeline(char* p_szElementName, void* p_stParam);
SAV2_tdeDataType_ SAV2_fn_eGiveElementTypeFromAIType(tdeVariableType_ _eIAType);
void SAV2_fn_vSetValueForSave(char* p_szElementName, void* p_stParam);
void SAV2_fn_xGetASingleValue(char* p_szElementName, void* p_stParam);
void SAV2_fn_vDeletePipelineElement(char* p_szElementName);
void SAV2_fn_xGetAValueAtIndex(char* p_szElementName, unsigned int ulElementNumber, void* p_stParam);
unsigned char SAV2_fn_bSaveAllOnDisk(char* p_szSaveName);
void PS2MC_fn_vStopPrompts(void);
void fn_vR3StoreInitScore(void);
unsigned char SAV2_fn_bReadAllFromDisk(char* p_szSaveName);
unsigned char SAV2_fn_bRemoveSaveFromDisk(char* p_szSaveName);
unsigned char SAV2_fn_bActualizeExistingSave(void);
char* SAV2_fn_p_szGetSaveNameOfSaveNumber(unsigned char ucSaveNumber);

extern void fn_vStopTransition(void);

void GAM_MultiVP_fn_vSetAspectRatio(unsigned char _ucRatio);
void GAM_MultiVP_fn_vChangeOneVPSizeAndPositionPercent(unsigned char ucVpNum, unsigned int* a2_ulSize, unsigned int* a2_ulPos);
void GAM_MultiVP_fn_vSetNumberOfPlayers(unsigned char _ucNumberOfPlayers, unsigned char _ucNumberOfColumns);
void GAM_MultiVP_fn_vAutoAssociateMainPlayersForViewPorts(void);
void GAM_MultiVP_fn_vSetPlayerForViewPort(unsigned char _ucViewPortIndex, HIE_tdstSuperObject_* hCameraTargetSO);
void GAM_MultiVP_fn_vInvertViewPorts(unsigned char _ucVPIndex1, unsigned char _ucVPIndex2);

void PS2_fn_vSetControllerMessage(void);
int sprintf(char* s, const char* format, ...);
void* memset(void* dst, int c, size_t n);
void MJ_JFFTXT_vAddText(int ViewportNumber, int StringNumber, MTH3D_tdstVector_* p_stPosition, unsigned char* pszString, unsigned char ucParameter);
void JFFTXT_vExtendText(int StringNumber, int ID, float xParameter);
void TXT_PauseGameIWantToDrawThisStringNumber(int _iStringNumber);
short INOPS2_fn_wJoyCheckConnectionFast(short _wJoystickNum);

void JFFTXT_vAddText(int StringNumber, MTH3D_tdstVector_* p_stPosition, unsigned char* pszString, unsigned char ucParameter);
void JFFTXT_vModifyCaracter(int StringNumber, int Position, int newcar);
void MJ_JFFTXT_vAddText3D(int ViewportNumber, int StringNumber, MTH3D_tdstVector_* p_stPosition, float xSize, unsigned char* pszString, unsigned char ucParameter, MTH3D_tdstVector_* p_stOffset);
void TXT_PauseInvIWantToDrawThisStringNumber(int _iStringNumber);

void AGO3_ReInit(unsigned int dwHandle, unsigned int dwPartNumber, MTH3D_tdstVector_* pPosition, MTH3D_tdstVector_* pDirection, GLI_tdstMaterial_* pMat1, float fParameter);
void AGO3_vKill(int iHandle);
void AGO_vAddParticle(unsigned int PartType, MTH3D_tdstVector_* p_stPosition, MTH3D_tdstVector_* p_stDirection, void* hVisualMaterial, float parameter);
void AGO_vSetGauge(int NumeroVp, int NumeroGauge, float* V1, float* V2, float xNiveau, float xTransparency, void* hVisualMaterial1, void* hVisualMaterial2);
void AGO_vSetIcon(int NumeroVp, int Num, float* V1, float* V2, float xTransparency, void* Mat);
unsigned char GAM_fn_bLoadBitmapForAGO(int NumeroBitmap, char* p_ucFilenameOrMemoryAddress, int lMode, int NumeroVp, MTH3D_tdstVector_* p_stV1, MTH3D_tdstVector_* p_stV2);
void GAM_fn_vSetFixClippingCoordinates(int _lTop, int _lLeft, int _lBottom, int _lRight);

tdstNodeInterpret_* fn_p_stSwapNextParameter2(tdstNodeInterpret_* p_stTree);
void GLI_xSetMaterialColor(GLI_tdstMaterial_* hMaterial, GEO_tdstColor_* p_stColor);
void GLI_xGetMaterialSpecularCoef(GLI_tdstMaterial_* hMaterial, int* p_lSpecularExponent, GEO_tdstColor_* p_stColor);
void GLI_xSetMaterialSpecularCoef(GLI_tdstMaterial_* hMaterial, int lSpecularExponent, GEO_tdstColor_* p_stColor);
void GLI_xSetMaterialDiffuseCoef(GLI_tdstMaterial_* hMaterial, GEO_tdstColor_* p_stColor);
void GLI_xSetMaterialAmbientCoef(GLI_tdstMaterial_* hMaterial, GEO_tdstColor_* p_stColor);
void GLI_vSetMaterialAsChromed(GLI_tdstMaterial_* hMaterial, int bChromed);
void GLI_xSetMaterialTextureScrollingCoef(GLI_tdstMaterial_* hMaterial, int lUnused, int bSwitch, float fUSpeed, float fVSpeed);
void GLI_vLockAnimatedTexture(GLI_tdstMaterial_* _hMaterial);
void GLI_vUnLockAnimatedTexture(GLI_tdstMaterial_* _hMaterial);
void GLI_vSetCurrentAnimatedTextureNumber(GLI_tdstMaterial_* hMaterial, int lTextureNumber);
void fn_RemoveTextureFromMaterial(GLI_tdstMaterial_* hMaterial);

#pragma auto_inline on

#pragma auto_inline reset

/* MatSp.h inline: the VU0 macro-mode instructions have no C form. */
inline void MAT_fn_vApplyOnVertex(MTH3D_tdstVector_* VectDest, MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* VectA)
{
    MTH4D_tdstVector_ Vtmp;
    MTH4D_tdstMatrix_* p_stMatrix;
    MTH4D_tdstVector_* p_stVtmp;

    p_stMatrix = &_hTransform->stTransformMatrix; p_stVtmp = &Vtmp;
    ((unsigned int*)&Vtmp)[0] = ((unsigned int*)VectA)[0]; ((unsigned int*)&Vtmp)[1] = ((unsigned int*)VectA)[1]; ((unsigned int*)&Vtmp)[2] = ((unsigned int*)VectA)[2];
    asm {
        lqc2 vf1, 0x0(p_stVtmp)
        lqc2 vf2, 0x0(p_stMatrix)
        lqc2 vf3, 0x10(p_stMatrix)
        lqc2 vf4, 0x20(p_stMatrix)
        lqc2 vf5, 0x30(p_stMatrix)
        vmulax.xyzw ACC, vf2, vf1x
        vmadday.xyzw ACC, vf3, vf1y
        vmaddaz.xyzw ACC, vf4, vf1z
        vmaddw.xyzw vf6, vf5, vf0w
        nop
        nop
        sqc2 vf6, 0x0(p_stVtmp)
    }
    ((unsigned int*)VectDest)[0] = ((unsigned int*)&Vtmp)[0]; ((unsigned int*)VectDest)[1] = ((unsigned int*)&Vtmp)[1]; ((unsigned int*)VectDest)[2] = ((unsigned int*)&Vtmp)[2];
}

inline void MTH3D_M_vSetVectorElements(MTH3D_tdstVector_* VectDest, float x, float y, float z)
{
    VectDest->xX = x; VectDest->xY = y; VectDest->xZ = z;
}

inline void MTH3D_M_vSubVector(MTH3D_tdstVector_* VectDest, MTH3D_tdstVector_* VectA, MTH3D_tdstVector_* VectB)
{
    VectDest->xX = VectA->xX - VectB->xX; VectDest->xY = VectA->xY - VectB->xY; VectDest->xZ = VectA->xZ - VectB->xZ;
}

inline void MTH3D_M_vCopyVector(MTH3D_tdstVector_* VectDest, MTH3D_tdstVector_* VectA)
{
    ((int*)VectDest)[0] = ((int*)VectA)[0]; ((int*)VectDest)[1] = ((int*)VectA)[1]; ((int*)VectDest)[2] = ((int*)VectA)[2];
}

inline MTH3D_tdstVector_* POS_fn_p_stGetTranslationVector(MAT_tdstTransformation_* hMatrix)
{
    return (MTH3D_tdstVector_*)&hMatrix->stTransformMatrix.stCol_3;
}

void MEC_vTurnAbsolute(DNM_stDynamics* p_stDynamic, MTH3D_tdstVector_* p_stVector);

#pragma auto_inline on

#pragma auto_inline reset

void fn_vMSLightSetOnOff(tdstMSLight_* h_MSLight, unsigned char ucOnOff);
void fn_vMSLightSetNearFar(tdstMSLight_* h_MSLight, float xNear, float xFar);
void fn_vMSLightSetColorRGBA(tdstMSLight_* h_MSLight, float xR, float xG, float xB, float xA);
void fn_vMSLightSetLittleAlpha(tdstMSLight_* h_MSLight, float xLittleAlpha);
void fn_vMSLightSetBigAlpha(tdstMSLight_* h_MSLight, float xBigAlpha);
void fn_vMSLightSetGiroPhare(tdstMSLight_* h_MSLight, unsigned char bOnOff, float xStep);
void fn_vMSLightSetPulse(tdstMSLight_* h_MSLight, unsigned char bOnOff, float xStep, float xMaxRange);
void fn_vMSLightSetTypeOfLight(tdstMSLight_* h_MSLight, unsigned short lTypeOfLight);

void fn_vAddList(tdstList_* p_stListA, tdstList_* p_stListB);
void fn_vUnionList(tdstList_* p_stListA, tdstList_* p_stListB, tdstList_* p_stListC);
void fn_vInterList(tdstList_* p_stListA, tdstList_* p_stListB, tdstList_* p_stListC);
void fn_vDiffList(tdstList_* p_stListA, tdstList_* p_stListB, tdstList_* p_stListC);

void fn_vPutInList(tdstList_* p_List, HIE_tdstSuperObject_* p_Perso);
void fn_vInsertPersoAtPositionInList(tdstList_* p_List, HIE_tdstSuperObject_* p_Perso, unsigned char ucPosition);
void fn_vDeletePersoAtPositionInList(tdstList_* p_List, unsigned char ucPosition);
char fn_bFindPersoAndDeleteInList(tdstList_* p_List, HIE_tdstSuperObject_* p_Perso);
tdstNodeInterpret_* fn_p_stListSelect(tdstList_* p_List, char b_cInverse, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_stListSort(tdstList_* p_List, unsigned char ucWantedNbElt, char b_cIncrease, tdstNodeInterpret_* p_stTree);
void fn_vSortListByFamily(tdstList_* p_List, tdstFamilyList_* hFamily);
void fn_vSortListByModel(tdstList_* p_stList, AI_tdstAIModel_* _p_stModel);
void fn_vFillListWithAllPersoOfAFamilly(tdstList_* _p_stList, HIE_tdstSuperObject_* _hFather, tdstFamilyList_* _hFamily);
void fn_vFillListWithAllPersoOfAModel(tdstList_* _p_stList, HIE_tdstSuperObject_* _hFather, AI_tdstAIModel_* _p_stModel);
HIE_tdstSuperObject_* fn_p_stGetPersoInList(tdstList_* p_List, unsigned char ucPosition);

#pragma auto_inline on

#pragma auto_inline reset

#pragma auto_inline on

#pragma auto_inline reset

HIE_tdstSuperObject_* CAM_fn_hCineInfoGetSuperObjectTargeted(tdstInternalStructurCineinfo_* hCineinfo);

void fn_vSaveEngineClock(void);
void fn_vLoadEngineClock(void);
void HIE_fn_vInvalidateHierarchy(HIE_tdstSuperObject_* _hSprObj);
void HIE_fn_vChangeFather(HIE_tdstSuperObject_* _hSprObj, HIE_tdstSuperObject_* _hNewFather, unsigned char _bAtHead);
tdstNodeMainCharacter_* MC_fn_hGetFirstMainCharNode(void);
void MC_fn_vSetNewMainCharacter(tdstNodeMainCharacter_* hNode, HIE_tdstSuperObject_* hCharacter);
void fn_vForceActiveAnObject(tdstEngineObject_* p_stObject);
void fn_vDesactiveAnObject(tdstEngineObject_* p_stObject);
int strcasecmp(const char* s1, const char* s2);
void GAM_fn_vAskToChangeLevel(char* szNewLevelName, unsigned char bSaveGame);
void GAM_fn_vAskToChangeLevelWithTransition(char* szNewLevelName, unsigned char bSaveGame);
void fn_vR3ReInitScore(void);
void fn_v3dDataSetGlobalAccelerationFactor(float fFactor);
int DNM_fn_eIdentityCardGetType(void* _hCurrent);
void MEC_fn_vFreePlatformLink(DNM_stDynamics* p_stDynamic, HIE_tdstSuperObject_* hSupObj);
void fn_vReputCharacterSuperObjectAtTheWorld(HIE_tdstSuperObject_* hSupObj);

inline void fn_vResetCheapCharacterList(unsigned int ulInd)
{
    _tdstCheapCharacterList* pCheapList = &g_aListOfCheapCharacterList[ulInd];
    unsigned int i;

    pCheapList->NumberOfCheapCharacter = 0;
    pCheapList->pReferenceObject = NULL;
    pCheapList->ulOptionFlags = 0;
    for (i = 0; i < pCheapList->MaxNumberOfCheapCharacter; i++)
        pCheapList->List[i].cActivity = 0;
    pCheapList->hAuraVisualMaterial = NULL;
    pCheapList->bAurasNeedToBeDrawn = 0;
}

void fn_vKillEngineObjectOrAlwaysByPointer(tdstEngineObject_* p_stObject);

tdstNodeInterpret_* fn_p_stR3SetValue(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdeProcedureId_ eProcedureId;
    tdstGetSetParam_ stParam;
    unsigned int ulIndEnv;
    unsigned int ulValue;

    eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;
    ulIndEnv = 0;
    switch (eProcedureId)
    {
    case eProc_R3SetScore:
    case eProc_R3SetNbCage:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        ulIndEnv = stParam.uDummy.uParam.lValue;
        break;
    }
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    ulValue = stParam.uDummy.uParam.lValue;

    switch (eProcedureId)
    {
    case eProc_R3SetScore:
        fn_vR3SetEnvScoreWithRevisit(ulIndEnv, ulValue);
        break;
    case eProc_R3SetNbCage:
        fn_vR3SetEnvNbCage(ulIndEnv, ulValue);
        break;
    case eProc_R3SetCurrentEnvNumber:
        fn_vR3SetCurrentEnvNumber(ulValue);
        break;
    case eProc_R3SetNbCineOpen:
        fn_vR3SetNbCineOpen(ulValue);
        break;
    case eProc_R3SetNbBonusOpen:
        fn_vR3SetNbBonusOpen(ulValue);
        break;
    case eProc_R3SetAutoSave:
        g_DoAutoSaveWhenChangeMap = ulValue;
        break;
    case eProc_R3SetEndOfGame:
        fn_vR3SetEndOfGame(ulValue);
        break;
    }

    return p_stTree;
}

tdstNodeInterpret_* fn_p_stMiscUltraProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    tdstGetSetParam_ stParam;
    tdeProcedureId_ eProcedureId;

    eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;
    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator(eProcedureId), p_SuperObjPerso, &hNewSuperObjPerso);

    switch (eProcedureId)
    {
    case eProc_SetCharacterPriority:
    {
        tdstEngineObject_* p_stCharacter;

        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        p_stCharacter = hNewSuperObjPerso->hLinkedObject.p_stCharacter;
        CS_fn_vSetCharacterPriority(p_stCharacter->h_CollSet, (stParam.eType == E_vt_Float) ? MTH_M_xRealToLong(stParam.uDummy.uParam.xValue) : stParam.uDummy.uParam.lValue);
        return p_stTree;
    }
    case eProc_EraseLastGoThroughMaterial:
        hNewSuperObjPerso->hLinkedObject.p_stCharacter->h_Brain->hLastCollidedGoThroughMaterial = (GMT_tdstGameMaterial_*)0xcdcdcdcd;
        return p_stTree;
    case eProc_FactorAnimationFrameRate:
    {
        tdstEngineObject_* p_stCharacter;

        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        p_stCharacter = hNewSuperObjPerso->hLinkedObject.p_stCharacter;
        fn_v3dDataFactorFrameRate(p_stCharacter->h_3dData, (stParam.eType == E_vt_Float) ? (unsigned int)MTH_M_xRealToLong(stParam.uDummy.uParam.xValue) : stParam.uDummy.uParam.ulValue);
        return p_stTree;
    }
    case eProc_SetGoThroughMechanicsHandling:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        hNewSuperObjPerso->hLinkedObject.p_stCharacter->h_Brain->bWarnMechanicsFlag = stParam.uDummy.uParam.cValue;
        return p_stTree;
    case eProc_SetDynamicAlwaysActive:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        fn_vChangeDynamicAlwaysActiveState(hNewSuperObjPerso, (int)stParam.uDummy.uParam.ucValue);
        return p_stTree;
    }

    return p_stTree;
}

tdstNodeInterpret_* fn_p_stMiscNoProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    void* hMecIdCard;
    DNM_stDynamics* p_stDynamics;
    tdstDynam_* h_Dynam;
    tdstComport_* p_stComport;
    tdstIntelligence_* p_stIntelligence;
    tdeProcedureId_ eProcedureId;

    eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;

    switch (eProcedureId)
    {
    case eProc_IgnoreTraceFlagForNextPicking:
        g_ulOverRideRayTraceSpoMask = 0;
        return p_stTree;
    case eProc_BreakAI:
    {
        AI_tdstMind_* p_stMind;

        p_stMind = p_SuperObjPerso->hLinkedObject.p_stCharacter->h_Brain->p_stMind;
        if (p_stMind->bDoingIntel)
            p_stIntelligence = p_stMind->p_stIntelligence;
        else
            p_stIntelligence = p_stMind->p_stReflex;
        p_stComport = p_stIntelligence->p_stCurrentComport;
        fn_vInitActionTable(p_stIntelligence);
        if (p_stComport->p_stSchedule == NULL)
            p_stIntelligence->p_stCurrentSchedule = NULL;
        else
            p_stIntelligence->p_stCurrentSchedule = p_stComport->p_stSchedule->p_stNodeInterpret;
        iNumLoop = 0;
        fn_vSetProcedureActionReturn(11);
        return p_stTree;
    }
    case eProc_ResetDynamicsWithCard:
        h_Dynam = p_SuperObjPerso->hLinkedObject.p_stCharacter->h_Dynam;
        if (h_Dynam)
        {
            p_stDynamics = fn_p_stDynamGetDynamics(h_Dynam);
            if (p_stDynamics)
            {
                hMecIdCard = (void*)fn_h_GetCurrentDNMIdCard(p_SuperObjPerso);
                if (hMecIdCard)
                    DNM_fn_vChangeIdCard(p_stDynamics, hMecIdCard);
            }
        }
        return p_stTree;
    case eProc_PlayerIsDead:
        fn_vSnifThePlayerIsDead();
        return p_stTree;
    }

    return p_stTree;
}

tdstNodeInterpret_* fn_p_stDeletePersoFromGameProcedure(tdstNodeInterpret_* p_stTree, tdstNodeInterpret_* p_stTree2)
{
    return p_stTree2;
}

tdstNodeInterpret_* fn_p_stKillPersoAndClearVariableProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdeProcedureId_ eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;
    tdstEngineObject_* hKilledObject;
    tdstGetSetParam_ stParam;
    AI_tdstMind_* p_stMind;
    unsigned char ucVarId;
    unsigned int i;
    _tdstCheapCharacterList* pCheapList = g_aListOfCheapCharacterList;
    HIE_tdstSuperObject_* p_stResultOwnerPerso;

    switch (eProcedureId)
    {
    case eProc_KillPersoAndClearVariable:
        if (p_stTree->eType == 2)
            p_stTree = fn_p_stOperatorGetPerso(p_SuperObjPerso, p_stTree + 1, &p_stResultOwnerPerso);
        else
            p_stResultOwnerPerso = p_SuperObjPerso;
        ucVarId = p_stTree->uDummy.uParam.ucValue;
        p_stMind = p_stResultOwnerPerso->hLinkedObject.p_stCharacter->h_Brain->p_stMind;

        if (fn_ucGetDsgVar(ucVarId, 0, p_stMind, &stParam) == 1)
        {
            hKilledObject = stParam.uDummy.uParam.p_stEngObjValue;

            for (i = 0; i < g_lNbListOfCheapCharacterList; i++)
            {
                if (pCheapList[i].NumberOfCheapCharacter && M_GetEngineObject(pCheapList[i].pReferenceObject) == hKilledObject)
                    fn_vResetCheapCharacterList(i);
            }

            fn_vKillEngineObjectOrAlwaysByPointer(hKilledObject);

            if (hKilledObject == M_GetEngineObject(p_SuperObjPerso))
                fn_vSetProcedureActionReturn(3);

            stParam.uDummy.uParam.p_stEngObjValue = NULL;
            fn_ucSetDsgVar(ucVarId, 0, p_stMind, &stParam);
        }
        return p_stTree + 1;

    case eProc_KillPerso:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        hKilledObject = stParam.uDummy.uParam.p_stEngObjValue;

        for (i = 0; i < g_lNbListOfCheapCharacterList; i++)
        {
            if (pCheapList[i].NumberOfCheapCharacter && M_GetEngineObject(pCheapList[i].pReferenceObject) == hKilledObject)
                fn_vResetCheapCharacterList(i);
        }

        fn_vKillEngineObjectOrAlwaysByPointer(hKilledObject);

        if (hKilledObject == M_GetEngineObject(p_SuperObjPerso))
            fn_vSetProcedureActionReturn(3);
        return p_stTree;
    }

    return p_stTree;
}

tdstNodeInterpret_* fn_p_stMiscProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stValue;
    tdeProcedureId_ eProcedureId;
    tdstEngineObject_* p_stObj;
    unsigned char bFreeze;
    tdstStandardGame_* hStdGame;
    unsigned char bPlatform;
    HIE_tdstSuperObject_* hChild;
    tdstDynam_* hDynam;
    DNM_stDynamics* p_stDynamic;
    char* pMapName;

    eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);

    switch (eProcedureId)
    {
    case eProc_ForcePersoHandling:
        p_stObj = stValue.uDummy.uParam.p_stEngObjValue;
        if (g_stEngineStructure.stEngineTimer.ulTrameNumber == p_stObj->h_StandardGame->ulLastTrame)
        {
            p_stObj->h_StandardGame->ulLastTrame = g_stEngineStructure.stEngineTimer.ulTrameNumber - 1;
            HIE_fn_vInvalidateHierarchy(fn_h_StandardGameGetSuperObject(p_stObj->h_StandardGame));
        }
        return p_stTree;

    case eProc_HierFreezeEngine:
        bFreeze = stValue.uDummy.uParam.ucValue;
        if (bFreeze)
            fn_vSaveEngineClock();
        else if (g_stEngineStructure.bEngineFrozen)
            fn_vLoadEngineClock();
        g_stEngineStructure.bEngineFrozen = bFreeze;
        return p_stTree;

    case eProc_HierSetPlatformType:
        hStdGame = p_SuperObjPerso->hLinkedObject.p_stCharacter->h_StandardGame;
        bPlatform = stValue.uDummy.uParam.ucValue;
        if (hStdGame->ucPlatFormType != bPlatform)
        {
            if (hStdGame->ucPlatFormType)
            {
                for (hChild = p_SuperObjPerso->hFirstElementDyn; hChild; hChild = hChild->hNextBrotherDyn)
                {
                    if (hChild->ulTypeOfLinkedObject == 2)
                    {
                        hDynam = hChild->hLinkedObject.p_stCharacter->h_Dynam;
                        if (hDynam)
                        {
                            p_stDynamic = fn_p_stDynamGetDynamics(hDynam);
                            if (p_stDynamic)
                            {
                                if ((unsigned char)(p_stDynamic->m_tdstDynamicsBaseBlock.m_pCurrentIdCard && DNM_fn_eIdentityCardGetType((void*)p_stDynamic->m_tdstDynamicsBaseBlock.m_pCurrentIdCard) == 1))
                                    MEC_fn_vFreePlatformLink(p_stDynamic, hChild);
                            }
                        }
                        fn_vReputCharacterSuperObjectAtTheWorld(hChild);
                    }
                }
            }
            hStdGame->ucPlatFormType = bPlatform;
            HIE_fn_vChangeFather(p_SuperObjPerso, p_SuperObjPerso->hFatherDyn, bPlatform);
        }
        return p_stTree;

    case eProc_SetMainActor:
        MC_fn_vSetNewMainCharacter(MC_fn_hGetFirstMainCharNode(), fn_h_StandardGameGetSuperObject(stValue.uDummy.uParam.p_stEngObjValue->h_StandardGame));
        return p_stTree;

    case eProc_ActivateObject:
        fn_vForceActiveAnObject(stValue.uDummy.uParam.p_stEngObjValue);
        return p_stTree;

    case eProc_DesactivateObject:
        fn_vDesactiveAnObject(stValue.uDummy.uParam.p_stEngObjValue);
        return p_stTree;

    case eProc_ChangeMapNoAutosave:
    case eProc_ChangeMap:
        pMapName = fn_szGetStringFromTextOrStringParam(&stValue);
        if (!strcasecmp(pMapName, "menumap"))
        {
            GAM_fn_vAskToChangeLevel(SAV2_g_LevelNameToSave, 0);
            fn_vR3ReInitScore();
        }
        else
        {
            GAM_fn_vAskToChangeLevel(pMapName, eProcedureId == eProc_ChangeMap);
            if (!strcasecmp(pMapName, "staff"))
                strcpy(SAV2_g_LevelNameToSave, "endgame");
            else
                strcpy(SAV2_g_LevelNameToSave, pMapName);
            if (g_DoAutoSaveWhenChangeMap == 1)
                GLI_g_PerformAutosaveAfterVideo = 1;
        }
        return p_stTree;

    case eProc_ChangeMapWithTransition:
        GAM_fn_vAskToChangeLevelWithTransition(fn_szGetStringFromTextOrStringParam(&stValue), eProcedureId == eProc_ChangeMap);
        strcpy(SAV2_g_LevelNameToSave, fn_szGetStringFromTextOrStringParam(&stValue));
        return p_stTree;

    case eProc_SetActionReturn:
        g_ucNewActionReturn = stValue.uDummy.uParam.cValue;
        g_ucUseDefaultActionReturn = 1;
        return p_stTree;

    case eProc_SetGlobalAccelerationFactorForAnims:
        fn_v3dDataSetGlobalAccelerationFactor(stValue.uDummy.uParam.xValue);
        return p_stTree;
    }

    return p_stTree;
}

tdstNodeInterpret_* fn_p_stMiscMoreProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdeProcedureId_ eProcedureId;
    tdstGetSetParam_ stParam1;
    tdstGetSetParam_ stParam2;

    eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam1);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam2);

    switch (eProcedureId)
    {
    case eProc_PlayerIsDeadWithPlacement:
        fn_vSnifThePlayerIsDeadWithResurrectionAt(
            stParam1.uDummy.uParam.p_stEngObjValue ? fn_h_StandardGameGetSuperObject(stParam1.uDummy.uParam.p_stEngObjValue->h_StandardGame) : NULL,
            stParam2.uDummy.uParam.p_stEngObjValue ? fn_h_StandardGameGetSuperObject(stParam2.uDummy.uParam.p_stEngObjValue->h_StandardGame) : NULL);
        return p_stTree;
    }

    return p_stTree;
}

tdstNodeInterpret_* fn_p_stDynamProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    unsigned int ulIndex;
    tdstCineinfo_* hCineinfo;
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    tdeProcedureId_ eProcedureId;

    eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;

    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator(eProcedureId), p_SuperObjPerso, &hNewSuperObjPerso);

    switch (eProcedureId)
    {
    case 0xAD:
        if (g_stEngineStructure.h_StdCamCaracter)
        {
            hCineinfo = g_stEngineStructure.h_StdCamCaracter->hLinkedObject.p_stCharacter->h_Cineinfo;
            if (CAM_fn_hCineInfoGetSuperObjectTargeted(hCineinfo->hCurrent) == hNewSuperObjPerso)
            {
                MTH3D_tdstVector_* p_stPos = (MTH3D_tdstVector_*)&hNewSuperObjPerso->hGlobalMatrix->stTransformMatrix.stCol_3;
                for (ulIndex = 0; ulIndex < 8; ulIndex++)
                {
                    hCineinfo->AveragePosition.a_CheckedTime[ulIndex] = 0.03f;
                    hCineinfo->AveragePosition.a_CheckedSpeed[ulIndex].xX = 0.0f; hCineinfo->AveragePosition.a_CheckedSpeed[ulIndex].xY = 0.0f; hCineinfo->AveragePosition.a_CheckedSpeed[ulIndex].xZ = 0.0f;
                    *(int*)&hCineinfo->AveragePosition.a_CheckedPos[ulIndex].xX = *(int*)&p_stPos->xX; *(int*)&hCineinfo->AveragePosition.a_CheckedPos[ulIndex].xY = *(int*)&p_stPos->xY; *(int*)&hCineinfo->AveragePosition.a_CheckedPos[ulIndex].xZ = *(int*)&p_stPos->xZ;
                }
            }
        }
        return p_stTree;
    }
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stLogWindowProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    int stParam[4];
    return fn_p_stEvalTree(p_SuperObjPerso, p_stTree, (tdstGetSetParam_*)stParam);
}

tdstNodeInterpret_* fn_p_stHitPointsProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stParam;
    tdeProcedureId_ eProcedureId;
    tdstEngineObject_* hPerso1;
    tdstEngineObject_* hPerso;

    eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);

    switch (eProcedureId)
    {
    case eProc_SetHitPoints:
    {
        tdstGetSetParam_ stValue;

        hPerso = stParam.uDummy.uParam.p_stEngObjValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        fn_vSetHitPoints(hPerso, (stValue.eType == E_vt_Float) ? MTH_M_xRealToLong(stValue.uDummy.uParam.xValue) : stValue.uDummy.uParam.lValue);
        break;
    }
    case eProc_SetHitPointsInit:
        hPerso1 = stParam.uDummy.uParam.p_stEngObjValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        fn_vSetHitPointsInit(hPerso1, stParam.uDummy.uParam.ucValue);
        return p_stTree;
    case eProc_SetHitPointsToInitValue:
        fn_vSetHitPointsToInitValue(stParam.uDummy.uParam.p_stEngObjValue);
        return p_stTree;
    case eProc_SetHitPointsToMaxValue:
        fn_vSetHitPointsToMaxValue(stParam.uDummy.uParam.p_stEngObjValue);
        return p_stTree;
    case eProc_AddHitPoints:
    {
        tdstGetSetParam_ stValue;

        hPerso = stParam.uDummy.uParam.p_stEngObjValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        fn_vAddHitPoints(hPerso, (stValue.eType == E_vt_Float) ? MTH_M_xRealToLong(stValue.uDummy.uParam.xValue) : stValue.uDummy.uParam.lValue);
        return p_stTree;
    }
    case eProc_SubHitPoints:
    {
        tdstGetSetParam_ stValue;

        hPerso = stParam.uDummy.uParam.p_stEngObjValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        fn_ucSubHitPoints(hPerso, (stValue.eType == E_vt_Float) ? MTH_M_xRealToLong(stValue.uDummy.uParam.xValue) : stValue.uDummy.uParam.lValue);
        return p_stTree;
    }
    }

    return p_stTree;
}

inline tdstNodeInterpret_* fn_p_stSetHitPointsMax(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstEngineObject_* p_stObject)
{
    tdstGetSetParam_ stParam;
    unsigned char ucValue;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    ucValue = (unsigned char)((stParam.eType == E_vt_Float) ? MTH_M_xRealToLong(stParam.uDummy.uParam.xValue) : stParam.uDummy.uParam.lValue);
    fn_vSetHitPointsMax(p_stObject, ucValue);
    return p_stTree;
}

inline tdstNodeInterpret_* fn_p_stAddHitPointsMax(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstEngineObject_* p_stObject)
{
    tdstGetSetParam_ stParam;
    unsigned char ucValue;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    ucValue = (unsigned char)((stParam.eType == E_vt_Float) ? MTH_M_xRealToLong(stParam.uDummy.uParam.xValue) : stParam.uDummy.uParam.lValue);
    fn_vAddHitPointsMax(p_stObject, ucValue);
    return p_stTree;
}

inline tdstNodeInterpret_* fn_p_stSubHitPointsMax(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstEngineObject_* p_stObject)
{
    tdstGetSetParam_ stParam;
    unsigned char ucValue;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    ucValue = (unsigned char)((stParam.eType == E_vt_Float) ? MTH_M_xRealToLong(stParam.uDummy.uParam.xValue) : stParam.uDummy.uParam.lValue);
    (void)fn_ucSubHitPointsMax(p_stObject, ucValue);
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stHitPointsMaxProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stParam;
    tdeProcedureId_ eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);

    switch (eProcedureId)
    {
    case eProc_SetHitPointsMax:
        return fn_p_stSetHitPointsMax(p_SuperObjPerso, p_stTree, stParam.uDummy.uParam.p_stEngObjValue);
        break;

    case eProc_SetHitPointsMaxToInitValue:
        fn_vSetHitPointsMaxToInitValue(stParam.uDummy.uParam.p_stEngObjValue);
        return p_stTree;
        break;

    case eProc_SetHitPointsMaxToMaxValue:
        fn_vSetHitPointsMaxToMaxValue(stParam.uDummy.uParam.p_stEngObjValue);
        return p_stTree;
        break;

    case eProc_AddHitPointsMax:
        return fn_p_stAddHitPointsMax(p_SuperObjPerso, p_stTree, stParam.uDummy.uParam.p_stEngObjValue);
        break;

    case eProc_SubHitPointsMax:
        return fn_p_stSubHitPointsMax(p_SuperObjPerso, p_stTree, stParam.uDummy.uParam.p_stEngObjValue);
        break;

    default:
        break;
    }

    return p_stTree;
}

tdstNodeInterpret_* fn_p_stListZDDZDEProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdeProcedureId_ eProcedureId;
    unsigned short xMask;
    unsigned short xPersoMask;
    tdstList_* p_stList;
    short xIndex;
    tdstGetSetParam_ stValue;

    eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    p_stList = (tdstList_*)stValue.uDummy.uParam.lValue;

    if (eProcedureId == eProc_ListAffectTypeZDEWithTypeZDE)
    {
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xPersoMask = stValue.uDummy.uParam.uwValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        fn_vAffectTypeZdeWithTypeZdeInList(p_stList, p_SuperObjPerso, xPersoMask, stValue.uDummy.uParam.uwValue);
    }
    else
    {
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        xIndex = stValue.uDummy.uParam.wValue;
        if (eProcedureId == eProc_ListAffectPersoZDD)
        {
            fn_vAffectZddInList(p_stList, p_SuperObjPerso, 0, xIndex);
        }
        else if (eProcedureId == eProc_ListAffectModuleZDD)
        {
            fn_vAffectZddInList(p_stList, p_SuperObjPerso, 1, xIndex);
        }
        else
        {
            if (eProcedureId == eProc_ListAffectPersoZDE || eProcedureId == eProc_ListAffectModuleZDE)
            {
                GMT_fn_vResetEntireMask(&xMask);
            }
            else
            {
                p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
                xMask = stValue.uDummy.uParam.uwValue;
            }
            if (eProcedureId == eProc_ListAffectPersoZDE || eProcedureId == eProc_ListAffectPersoTypeZDE)
            {
                fn_vAffectZdeInList(p_stList, p_SuperObjPerso, 0, xIndex, xMask);
            }
            else if (eProcedureId == eProc_ListAffectModuleZDE || eProcedureId == eProc_ListAffectModuleTypeZDE)
            {
                fn_vAffectZdeInList(p_stList, p_SuperObjPerso, 1, xIndex, xMask);
            }
        }

    }

    return p_stTree;
}

#pragma auto_inline on
void fn_vFillListWithAllPersoOfAFamilly(tdstList_* _p_stList, HIE_tdstSuperObject_* _hFather, tdstFamilyList_* _hFamily)
{
    HIE_tdstSuperObject_* hChild;

    if (_p_stList->ucNbElt >= _p_stList->ucMaxSize)
        return;
    if (_hFather->ulTypeOfLinkedObject == 2 && _hFather->hLinkedObject.p_stCharacter->h_3dData->h_Family == _hFamily)
        fn_vPutInList(_p_stList, _hFather);
    for (hChild = _hFather->hFirstElementDyn; hChild; hChild = hChild->hNextBrotherDyn)
        fn_vFillListWithAllPersoOfAFamilly(_p_stList, hChild, _hFamily);
}
#pragma auto_inline reset

#pragma auto_inline on
void fn_vFillListWithAllPersoOfAModel(tdstList_* _p_stList, HIE_tdstSuperObject_* _hFather, AI_tdstAIModel_* _p_stModel)
{
    tdstBrain_* hBrain;
    HIE_tdstSuperObject_* hChild;

    if (_p_stList->ucNbElt >= _p_stList->ucMaxSize)
        return;
    if (_hFather->ulTypeOfLinkedObject == 2)
    {
        hBrain = _hFather->hLinkedObject.p_stCharacter->h_Brain;
        if (hBrain && hBrain->p_stMind->p_stAIModel == _p_stModel)
            fn_vPutInList(_p_stList, _hFather);
    }
    for (hChild = _hFather->hFirstElementDyn; hChild; hChild = hChild->hNextBrotherDyn)
        fn_vFillListWithAllPersoOfAModel(_p_stList, hChild, _p_stModel);
}
#pragma auto_inline reset

tdstNodeInterpret_* fn_p_stListProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stParam1;
    tdstGetSetParam_ stParam2;
    tdeProcedureId_ eProcedureId;
    tdstList_* p_stList;
    tdstFamilyList_* hFamily;
    HIE_tdstSuperObject_* hPerso;
    AI_tdstAIModel_* p_stModel;
    unsigned char ucPos;
    tdstBrain_* hBrain;

    eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam1);
    p_stList = *(tdstList_**)&stParam1;

    switch (eProcedureId)
    {
    case eProc_AddPersoInList:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam1);
        fn_vPutInList(p_stList, fn_h_StandardGameGetSuperObject(stParam1.uDummy.uParam.p_stEngObjValue->h_StandardGame));
        return p_stTree;

    case eProc_AddPersoInListAt:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam1);
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam2);
        fn_vInsertPersoAtPositionInList(p_stList, fn_h_StandardGameGetSuperObject(stParam1.uDummy.uParam.p_stEngObjValue->h_StandardGame), stParam2.uDummy.uParam.ucValue);
        return p_stTree;

    case eProc_DeletePersoAtInList:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam1);
        fn_vDeletePersoAtPositionInList(p_stList, stParam1.uDummy.uParam.ucValue);
        return p_stTree;

    case eProc_FindPersoAndDeleteInList:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam1);
        fn_bFindPersoAndDeleteInList(p_stList, fn_h_StandardGameGetSuperObject(stParam1.uDummy.uParam.p_stEngObjValue->h_StandardGame));
        return p_stTree;

    case eProc_ListSelect:
        return fn_p_stListSelect(p_stList, 0, p_stTree);

    case eProc_ListUnSelect:
        p_stTree = fn_p_stListSelect(p_stList, 1, p_stTree);
        return p_stTree;

    case eProc_ListSort:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam1);
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam2);
        p_stTree = fn_p_stListSort(p_stList, stParam1.uDummy.uParam.ucValue, stParam2.uDummy.uParam.cValue, p_stTree);
        return p_stTree;

    case eProc_ListSortByFamily:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam1);
        fn_vSortListByFamily(p_stList, stParam1.uDummy.uParam.hFamily);
        return p_stTree;

    case eProc_ListSortByModel:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam1);
        fn_vSortListByModel(p_stList, stParam1.uDummy.uParam.p_stModel);
        return p_stTree;

    case eProc_FillListWithAllPersoOfAFamily:
        p_stList->ucNbElt = 0;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam2);
        hFamily = stParam2.uDummy.uParam.hFamily;
        fn_vFillListWithAllPersoOfAFamilly(p_stList, gp_stDynamicWorld, hFamily);
        return p_stTree;

    case eProc_FillListWithAllPersoOfAModel:
        p_stList->ucNbElt = 0;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam2);
        p_stModel = stParam2.uDummy.uParam.p_stModel;
        fn_vFillListWithAllPersoOfAModel(p_stList, gp_stDynamicWorld, p_stModel);
        return p_stTree;

    case eProc_DeleteFamilyInList:
        {
            HIE_tdstSuperObject_* hPerso;
            tdstFamilyList_* hFamily;
            unsigned char ucPos = 0;

            p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam2);
            hFamily = stParam2.uDummy.uParam.hFamily;

            hPerso = fn_p_stGetPersoInList(p_stList, ucPos);
            while (hPerso)
            {
                if (hPerso->hLinkedObject.p_stCharacter->h_3dData->h_Family == hFamily)
                    fn_vDeletePersoAtPositionInList(p_stList, ucPos);
                else
                    ucPos++;
                hPerso = fn_p_stGetPersoInList(p_stList, ucPos);
            }
        }
        return p_stTree;
        break;

    case eProc_DeleteModelInList:
        {
            HIE_tdstSuperObject_* hPerso;
            AI_tdstAIModel_* p_stModel;
            unsigned char ucPos = 0;

            p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam2);
            p_stModel = stParam2.uDummy.uParam.p_stModel;

            hPerso = fn_p_stGetPersoInList(p_stList, ucPos);
            while (hPerso)
            {
                tdstBrain_* hBrain;
                if (((hBrain = hPerso->hLinkedObject.p_stCharacter->h_Brain) != 0) && (hBrain->p_stMind->p_stAIModel == p_stModel))
                    fn_vDeletePersoAtPositionInList(p_stList, ucPos);
                else
                    ucPos++;
                hPerso = fn_p_stGetPersoInList(p_stList, ucPos);
            }
        }
        return p_stTree;
        break;

    default:
        break;
    }

    return p_stTree;
}

tdstNodeInterpret_* fn_p_stListEnsembleProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stValue;
    tdeProcedureId_ eProcedureId;
    tdstList_* p_stListA;
    tdstList_* p_stListB;
    tdstList_* p_stListC;

    eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    p_stListA = *(tdstList_**)&stValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    p_stListB = *(tdstList_**)&stValue;

    if (eProcedureId == eProc_ListAdd)
    {
        fn_vAddList(p_stListA, p_stListB);
    }
    else
    {
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        p_stListC = *(tdstList_**)&stValue;

        switch (eProcedureId)
        {
        case eProc_ListUnion:
            fn_vUnionList(p_stListA, p_stListB, p_stListC);
            return p_stTree;
            break;

        case eProc_ListInter:
            fn_vInterList(p_stListA, p_stListB, p_stListC);
            return p_stTree;
            break;

        case eProc_ListDiff:
            fn_vDiffList(p_stListA, p_stListB, p_stListC);
            return p_stTree;
            break;

        default:
            break;
        }
    }
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stLinkTableProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstObjectsTablesList_* hTable;
    unsigned char ucObj1;
    tdeProcedureId_ eProcedureId;
    tdstGetSetParam_ stParam;

    eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);

    switch (eProcedureId)
    {
    case eProc_SwapLinkTableObjects:
        ucObj1 = stParam.uDummy.uParam.ucValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        fn_vExchangeTwoObjectsInCurrentObjectsTable(p_SuperObjPerso, ucObj1, stParam.uDummy.uParam.ucValue);
        return p_stTree;

    case eProc_ReinitTableObjects:
        hTable = stParam.uDummy.uParam.hObjectTable;
        if (fn_d_hGetInitObjectsTable(hTable) != NULL)
        {
            fn_vReInitObjectTable(hTable);
            PLA_fn_vStopCurrentMorphAnim(p_SuperObjPerso);
            MOR_fn_vRemoveMorph2(p_SuperObjPerso);
        }
        return p_stTree;

    case eProc_ChangeCurrentObjectTable:
        p_SuperObjPerso->hLinkedObject.p_stCharacter->h_3dData->h_CurrentObjectsTable = stParam.uDummy.uParam.hObjectTable;
        return p_stTree;
    }

    return p_stTree;
}

tdstNodeInterpret_* fn_p_stBuildObjectTableFromTableAndStringProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    char* pszChar;
    int lStart;
    int lEnd;
    float xScreenWidth;
    tdeProcedureId_ eProcedureId;
    short wNbObjectsInTargetTable;
    short wTargetObject;
    tdstObjectsTablesList_* hSourceObjectTable;
    tdstObjectsTablesList_* hTargetTable;
    short wNbObjectsInSourceTable;
    short wSourceObject;
    tdstGetSetParam_ stParam;
    stTfmtStatus_ stStatus;

    eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);

    switch (eProcedureId)
    {
    case eProc_BuildObjectTableFromFormattedString:
        pszChar = fn_szGetStringFromTextOrStringParam(&stParam);
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        xScreenWidth = (stParam.eType == E_vt_Float) ? stParam.uDummy.uParam.xValue : (float)stParam.uDummy.uParam.lValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        lStart = (stParam.eType == E_vt_Float) ? MTH_M_xRealToLong(stParam.uDummy.uParam.xValue) : stParam.uDummy.uParam.lValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        lEnd = (stParam.eType == E_vt_Float) ? MTH_M_xRealToLong(stParam.uDummy.uParam.xValue) : stParam.uDummy.uParam.lValue;
        if (lStart < 0)
            lStart = 0;
        TFMT_wPositionModulesAccordingToText(&stStatus, p_SuperObjPerso, pszChar, lStart, lEnd, xScreenWidth, NULL, -1);
        return p_stTree;
    case eProc_BuildObjectTableFromTableAndString:
        hTargetTable = p_SuperObjPerso->hLinkedObject.p_stCharacter->h_3dData->h_CurrentObjectsTable;
        wTargetObject = 0;
        hSourceObjectTable = (tdstObjectsTablesList_*)stParam.uDummy.uParam.lValue;
        wNbObjectsInTargetTable = (short)fn_uwGetObjectTableNumberOfelements(hTargetTable);
        wNbObjectsInSourceTable = (short)fn_uwGetObjectTableNumberOfelements(hSourceObjectTable);
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        pszChar = fn_szGetStringFromTextOrStringParam(&stParam);
        while (*pszChar != 0 && wTargetObject < wNbObjectsInTargetTable)
        {
            wSourceObject = toupper(*pszChar) - 0x20;
            if (wSourceObject < 0 || wSourceObject >= wNbObjectsInSourceTable)
                wSourceObject = 0;
            fn_vCopyObjectFromObjectTabletoAnother(hTargetTable, hSourceObjectTable, (unsigned short)wTargetObject, (unsigned short)wSourceObject);
            pszChar++;
            wTargetObject++;
        }
        while (wTargetObject < wNbObjectsInTargetTable)
        {
            fn_vCopyObjectFromObjectTabletoAnother(hTargetTable, hSourceObjectTable, (unsigned short)wTargetObject, 0);
            wTargetObject++;
        }
        return p_stTree;
    }

    return p_stTree;
}

tdstNodeInterpret_* fn_p_stModuleControlProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    int lModuleId;
    tdeProcedureId_ eProcedureId;
    tdstGetSetParam_ stParam1 = {0};

    eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;

    if (eProcedureId != eProc_ReleaseAllModulesControl)
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam1);

    switch (eProcedureId)
    {
    case eProc_TakeManyModulesControl:
        lModuleId = stParam1.uDummy.uParam.lValue;
        lModuleId--;
        while (lModuleId >= 0)
        {
            fn_vTakeControlOfChannel(p_SuperObjPerso->hLinkedObject.p_stCharacter, lModuleId, 1);
            lModuleId--;
        }
        return p_stTree;
    case eProc_TakeModuleControl:
        fn_vTakeControlOfChannel(p_SuperObjPerso->hLinkedObject.p_stCharacter, stParam1.uDummy.uParam.uwValue, 1);
        return p_stTree;
    case eProc_ReleaseModuleControl:
        fn_vTakeControlOfChannel(p_SuperObjPerso->hLinkedObject.p_stCharacter, stParam1.uDummy.uParam.uwValue, 0);
        return p_stTree;
    case eProc_ReleaseAllModulesControl:
        fn_vTakeControlOfChannel(p_SuperObjPerso->hLinkedObject.p_stCharacter, 0xffff, 0);
        return p_stTree;
    }

    return p_stTree;
}

tdstNodeInterpret_* fn_p_stSaveGameProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdeProcedureId_ eProcedureId;
    eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;
    switch (eProcedureId) {
    case eProc_QuitGame:
        fn_vChangeEngineMode(2);
        fn_vSetProcedureActionReturn(3);
        break;
    }
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stChangeActivationChannelProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    tdeProcedureId_ eProcedureId;
    unsigned short uwChannelNumber;
    tdstGetSetParam_ stParam;

    eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;

    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator(eProcedureId), p_SuperObjPerso, &hNewSuperObjPerso);

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    uwChannelNumber = stParam.uDummy.uParam.uwValue;

    switch (eProcedureId)
    {
    case eProc_ActivateChannel:
        fn_vActivateChannel(hNewSuperObjPerso, uwChannelNumber, 1);
        return p_stTree;

    case eProc_DeactivateChannel:
        fn_vActivateChannel(hNewSuperObjPerso, uwChannelNumber, 0);
        return p_stTree;
    }

    return p_stTree;
}

tdstNodeInterpret_* fn_p_stFogProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    static char cGlobalFogIsOn;
    tdstGetSetParam_ stParam;
    tdeProcedureId_ eProcedureId;
    GEO_tdstColor_ stColor;

    eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;

    switch (eProcedureId)
    {
    case eProc_FogActivate:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        if ((unsigned char)((stParam.eType == E_vt_Float) ? MTH_M_xRealToLong(stParam.uDummy.uParam.xValue) : stParam.uDummy.uParam.lValue))
            GLI_cGlobalFogIsOn = 1;
        else
            GLI_cGlobalFogIsOn = 0;
        return p_stTree;

    case eProc_SetFogColor:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        fn_vConvertParamToColor(&stParam, &stColor);
        memcpy(&GLI_stFogColor, &stColor, sizeof(GEO_tdstColor_));
        return p_stTree;

    case eProc_SetFogNearFarInf:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        GLI_xFogNear = (stParam.eType == E_vt_Float) ? stParam.uDummy.uParam.xValue : (float)stParam.uDummy.uParam.lValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        GLI_xFogFar = (stParam.eType == E_vt_Float) ? stParam.uDummy.uParam.xValue : (float)stParam.uDummy.uParam.lValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        GLI_xFogInfinite = (stParam.eType == E_vt_Float) ? stParam.uDummy.uParam.xValue : (float)stParam.uDummy.uParam.lValue;
        return p_stTree;

    case eProc_SetFogBlend:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        GLI_xFogBlendNear = (stParam.eType == E_vt_Float) ? stParam.uDummy.uParam.xValue : (float)stParam.uDummy.uParam.lValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        GLI_xFogBlendFar = (stParam.eType == E_vt_Float) ? stParam.uDummy.uParam.xValue : (float)stParam.uDummy.uParam.lValue;
        return p_stTree;

    case eProc_RestoreFog:
        if (GLI_g_bSaveFog)
        {
            memcpy(&GLI_stFogColor, &GLI_g_stSaveFog.stColor, sizeof(GEO_tdstColor_));
            GLI_xFogNear = GLI_g_stSaveFog.xDepthStart;
            GLI_xFogFar = GLI_g_stSaveFog.xDepthEnd;
            GLI_xFogInfinite = GLI_g_stSaveFog.xInfinite;
            GLI_xFogBlendNear = GLI_g_stSaveFog.xBlendStart;
            GLI_xFogBlendFar = GLI_g_stSaveFog.xBlendEnd;

            GLI_g_bSaveFog = 0;
            GLI_cGlobalFogIsOn = cGlobalFogIsOn;
        }
        return p_stTree;

    case eProc_SaveFog:
        if (!GLI_g_bSaveFog)
        {
            memcpy(&GLI_g_stSaveFog.stColor, &GLI_stFogColor, sizeof(GEO_tdstColor_));
            GLI_g_stSaveFog.xDepthStart = GLI_xFogNear;
            GLI_g_stSaveFog.xDepthEnd = GLI_xFogFar;
            GLI_g_stSaveFog.xInfinite = GLI_xFogInfinite;
            GLI_g_stSaveFog.xBlendStart = GLI_xFogBlendNear;
            GLI_g_stSaveFog.xBlendEnd = GLI_xFogBlendFar;

            GLI_g_bSaveFog = 1;
            cGlobalFogIsOn = GLI_cGlobalFogIsOn;
        }
        return p_stTree;
    }

    return p_stTree;
}

tdstNodeInterpret_* fn_p_stPersoLightProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdeProcedureId_ eProcedureId;
    tdstMSLight_* h_MSLight;
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    tdstGetSetParam_ stParam;
    GEO_tdstColor_ stColor;
    unsigned char bOnOff;

    eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;
    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator(eProcedureId), p_SuperObjPerso, &hNewSuperObjPerso);

    h_MSLight = M_GetEngineObject(hNewSuperObjPerso)->h_MSLight;
    if (h_MSLight == NULL)
        return fn_p_stSwapNextParameter2(p_stTree);

    switch (eProcedureId)
    {
    case eProc_PersoLightOn:
        fn_vMSLightSetOnOff(h_MSLight, 1);
        return p_stTree;

    case eProc_PersoLightOff:
        fn_vMSLightSetOnOff(h_MSLight, 0);
        return p_stTree;

    case eProc_SetPersoLightNearFar:
    {
        float xNear;

        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        xNear = (stParam.eType == E_vt_Float) ? stParam.uDummy.uParam.xValue : (float)stParam.uDummy.uParam.lValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        fn_vMSLightSetNearFar(h_MSLight, xNear, (stParam.eType == E_vt_Float) ? stParam.uDummy.uParam.xValue : (float)stParam.uDummy.uParam.lValue);
        return p_stTree;
    }

    case eProc_SetPersoLightColor:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        fn_vConvertParamToColor(&stParam, &stColor);
        fn_vMSLightSetColorRGBA(h_MSLight, stColor.xR, stColor.xG, stColor.xB, stColor.xA);
        return p_stTree;

    case eProc_SetPersoLightLittleBigAlpha:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        fn_vMSLightSetLittleAlpha(h_MSLight, (stParam.eType == E_vt_Float) ? stParam.uDummy.uParam.xValue : (float)stParam.uDummy.uParam.lValue);
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        fn_vMSLightSetBigAlpha(h_MSLight, (stParam.eType == E_vt_Float) ? stParam.uDummy.uParam.xValue : (float)stParam.uDummy.uParam.lValue);
        return p_stTree;

    case eProc_SetPersoLightGyrophare:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        bOnOff = stParam.uDummy.uParam.lValue ? 1 : 0;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        fn_vMSLightSetGiroPhare(h_MSLight, bOnOff, (stParam.eType == E_vt_Float) ? stParam.uDummy.uParam.xValue : (float)stParam.uDummy.uParam.lValue);
        return p_stTree;

    case eProc_SetPersoLightPulse:
    {
        float xStep;

        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        bOnOff = stParam.uDummy.uParam.lValue ? 1 : 0;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        xStep = (stParam.eType == E_vt_Float) ? stParam.uDummy.uParam.xValue : (float)stParam.uDummy.uParam.lValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        fn_vMSLightSetPulse(h_MSLight, bOnOff, xStep, (stParam.eType == E_vt_Float) ? stParam.uDummy.uParam.xValue : (float)stParam.uDummy.uParam.lValue);
        return p_stTree;
    }

    case eProc_SetPersoLightParalleleType:
        fn_vMSLightSetTypeOfLight(h_MSLight, 1);
        return p_stTree;

    case eProc_SetPersoLightSphericalType:
        fn_vMSLightSetTypeOfLight(h_MSLight, 2);
        return p_stTree;

    case eProc_SetPersoLightHotSpotType:
        fn_vMSLightSetTypeOfLight(h_MSLight, 3);
        return p_stTree;

    case eProc_SetPersoLightAmbientType:
        fn_vMSLightSetTypeOfLight(h_MSLight, 4);
        return p_stTree;
    }

    return p_stTree;
}

tdstNodeInterpret_* fn_p_stKeyboardProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdeProcedureId_ eProcedureId;
    IPT_tdstEntryElement_* IPT_xHandle;
    tdstGetSetParam_ stValue;

    eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    IPT_xHandle = (IPT_tdstEntryElement_*)stValue.uDummy.uParam.lValue;

    switch (eProcedureId)
    {
    case eProc_DeactivateBut:
        IPT_fn_vDesactivateEntryElement(IPT_xHandle);
        break;
    case eProc_ActivateBut:
        IPT_fn_vActivateEntryElement(IPT_xHandle);
        break;
    }

    return p_stTree;
}

tdstNodeInterpret_* fn_p_stNoneProcedure(tdstNodeInterpret_* p_stTree, tdstNodeInterpret_* p_stTree2)
{
    return p_stTree2;
}

tdstNodeInterpret_* fn_p_stTraceProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stValue;
    static int s_iActivated;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);

    if (s_iActivated)
        printf("trace %d\n", (stValue.eType == E_vt_Float) ? MTH_M_xRealToLong(stValue.uDummy.uParam.xValue) : stValue.uDummy.uParam.lValue);

    return p_stTree;
}

#pragma auto_inline on
void fn_vInternalChangeComportProcedure(tdstIntelligence_* p_stAimedPersoIntelligenceOrReflex, tdstComport_* p_stComport, unsigned char _bContinueExecution)
{
    if (p_stAimedPersoIntelligenceOrReflex->p_stCurrentComport != p_stComport)
    {
        if (fn_ucChangeComportIntell(p_stAimedPersoIntelligenceOrReflex, p_stComport))
        {
            if (!_bContinueExecution)
            {
                iNumLoop = 0;
                fn_vSetProcedureActionReturn(8);
            }
        }
    }
}
#pragma auto_inline reset

tdstNodeInterpret_* fn_p_stChangeComportIntelligenceProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    AI_tdstMind_* p_stMind;
    unsigned char bTest;
    HIE_tdstSuperObject_* p_stAimedObject;
    tdstGetSetParam_ stParam;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    if (stParam.uDummy.uParam.p_stEngObjValue == NULL)
    {
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        return p_stTree;
    }
    p_stAimedObject = fn_h_StandardGameGetSuperObject(stParam.uDummy.uParam.p_stEngObjValue->h_StandardGame);
    p_stMind = p_stAimedObject->hLinkedObject.p_stCharacter->h_Brain->p_stMind;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);

    bTest = (p_stAimedObject != p_SuperObjPerso) || !p_stMind->bDoingIntel;
    fn_vInternalChangeComportProcedure(p_stMind->p_stIntelligence, stParam.uDummy.uParam.pComport, bTest);

    return p_stTree;
}

tdstNodeInterpret_* fn_p_stChangeComportReflexProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    unsigned char bTest;
    AI_tdstMind_* p_stMind;
    HIE_tdstSuperObject_* p_stAimedObject;
    tdstGetSetParam_ stParam;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    p_stAimedObject = fn_h_StandardGameGetSuperObject(stParam.uDummy.uParam.p_stEngObjValue->h_StandardGame);
    p_stMind = p_stAimedObject->hLinkedObject.p_stCharacter->h_Brain->p_stMind;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);

    bTest = (p_stAimedObject != p_SuperObjPerso) || p_stMind->bDoingIntel;
    fn_vInternalChangeComportProcedure(p_stMind->p_stReflex, stParam.uDummy.uParam.pComport, bTest);

    return p_stTree;
}

tdstNodeInterpret_* fn_p_stChangeMyComportIntelligenceProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    AI_tdstMind_* p_stMind;
    tdstGetSetParam_ stParam;

    p_stMind = p_SuperObjPerso->hLinkedObject.p_stCharacter->h_Brain->p_stMind;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);

    fn_vInternalChangeComportProcedure(p_stMind->p_stIntelligence, stParam.uDummy.uParam.pComport, !p_stMind->bDoingIntel);

    return p_stTree;
}

tdstNodeInterpret_* fn_p_stChangeMyComportReflexProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    AI_tdstMind_* p_stMind;
    tdstGetSetParam_ stParam;

    p_stMind = p_SuperObjPerso->hLinkedObject.p_stCharacter->h_Brain->p_stMind;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);

    fn_vInternalChangeComportProcedure(p_stMind->p_stReflex, stParam.uDummy.uParam.pComport, p_stMind->bDoingIntel);

    return p_stTree;
}

tdstNodeInterpret_* fn_p_stChangeMyComportIntelligenceAndReflexProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    AI_tdstMind_* p_stMind;
    tdstComport_* p_stIntell;
    tdstComport_* p_stReflex;
    tdstGetSetParam_ stParam;

    p_stMind = p_SuperObjPerso->hLinkedObject.p_stCharacter->h_Brain->p_stMind;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    p_stIntell = stParam.uDummy.uParam.pComport;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    p_stReflex = stParam.uDummy.uParam.pComport;

    fn_vInternalChangeComportProcedure(p_stMind->p_stIntelligence, p_stIntell, 0);
    fn_vInternalChangeComportProcedure(p_stMind->p_stReflex, p_stReflex, 0);

    return p_stTree;
}

tdstNodeInterpret_* fn_p_stTurnProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stParam;
    float xAngle;
    float xAngleRad;
    tdeProcedureId_ eProcedureId;
    DNM_stDynamics* p_stDynamics;
    tdstDynam_* hDynam;
    HIE_tdstSuperObject_* hNewSuperObjPerso;

    eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;
    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator(eProcedureId), p_SuperObjPerso, &hNewSuperObjPerso);

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    xAngle = (stParam.eType == E_vt_Float) ? stParam.uDummy.uParam.xValue : (float)stParam.uDummy.uParam.lValue;

    hDynam = hNewSuperObjPerso->hLinkedObject.p_stCharacter->h_Dynam;
    if (hDynam)
    {
        p_stDynamics = fn_p_stDynamGetDynamics(hDynam);
        if (p_stDynamics != NULL)
        {
            switch (eProcedureId)
            {
            case eProc_Turn:
                xAngleRad = 0.017453292f * xAngle;
                xAngleRad = xAngleRad * (0.001f * g_stEngineStructure.stEngineTimer.ulUsefulDeltaTime);
                MEC_vTurnAroundZAxis(p_stDynamics, xAngleRad);
                break;
            case eProc_Turn2:
                MEC_vTurnAroundZAxis(p_stDynamics, 0.017453292f * xAngle);
                break;
            }
        }
    }

    return p_stTree;
}

tdstNodeInterpret_* fn_p_stTurnPersoProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stParam;
    tdstDynam_* h_Dynam;
    DNM_stDynamics* p_stDynamic;
    HIE_tdstSuperObject_* p_stAimedObject;
    MTH3D_tdstVector_ stVertexDirection;
    MTH3D_tdstVector_ stVertex1;
    tdeProcedureId_ eProcedureId;
    HIE_tdstSuperObject_* hNewSuperObjPerso;

    eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;
    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator(eProcedureId), p_SuperObjPerso, &hNewSuperObjPerso);

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    p_stAimedObject = fn_h_StandardGameGetSuperObject(stParam.uDummy.uParam.p_stEngObjValue->h_StandardGame);

    h_Dynam = hNewSuperObjPerso->hLinkedObject.p_stCharacter->h_Dynam;
    if (h_Dynam)
    {
        p_stDynamic = fn_p_stDynamGetDynamics(h_Dynam);
        if (p_stDynamic)
        {
            MTH3D_M_vCopyVector(&stVertex1, POS_fn_p_stGetTranslationVector(hNewSuperObjPerso->hGlobalMatrix));

            switch (eProcedureId)
            {
            case eProc_DeltaTurnPerso:
                {
                    float xX, xY, xZ;

                    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
                    xX = (stParam.eType == E_vt_Float) ? stParam.uDummy.uParam.xValue : (float)stParam.uDummy.uParam.lValue;
                    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
                    xY = (stParam.eType == E_vt_Float) ? stParam.uDummy.uParam.xValue : (float)stParam.uDummy.uParam.lValue;
                    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
                    xZ = (stParam.eType == E_vt_Float) ? stParam.uDummy.uParam.xValue : (float)stParam.uDummy.uParam.lValue;

                    MTH3D_M_vSetVectorElements(&stVertexDirection, xX, xY, xZ);
                    MAT_fn_vApplyOnVertex(&stVertexDirection, p_stAimedObject->hGlobalMatrix, &stVertexDirection);
                }
                break;

            case eProc_TurnPerso:
                MTH3D_M_vCopyVector(&stVertexDirection, POS_fn_p_stGetTranslationVector(p_stAimedObject->hGlobalMatrix));
                break;

            default:
                return p_stTree;
            }

            MTH3D_M_vSubVector(&stVertexDirection, &stVertexDirection, &stVertex1);
            MEC_vTurnAbsolute(p_stDynamic, &stVertexDirection);
        }
    }

    return p_stTree;
}

tdstNodeInterpret_* fn_p_stChangeActionProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stParam;
    tdstState_* h_WantedState;
    unsigned char bHandleSkippedEventsIfRelevant;
    unsigned int ulNbFramesForMerging;
    float xNLParameter;
    unsigned char bProportional;
    tdeProcedureId_ eProcedureId;
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    tdstDynam_* h_Dynam;
    DNM_stDynamics* p_stDynamics;
    void* hIdCard;

    bProportional = 0;
    ulNbFramesForMerging = 0;
    xNLParameter = 0.0f;
    eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;
    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator(eProcedureId), p_SuperObjPerso, &hNewSuperObjPerso);

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    h_WantedState = stParam.uDummy.uParam.tdxstHandleToState;

    switch (eProcedureId)
    {
    case eProc_ChangeActionSmoothNoSpeed:
        g_bNoSpeedForIntermAnim = 1;
    case eProc_ChangeActionSmooth:
    case eProc_ChangeActionForceSmooth:
    case eProc_ChangeActionRandomSmooth:
    case eProc_ChangeActionWithEventsSmooth:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        ulNbFramesForMerging = stParam.uDummy.uParam.ulValue;
        break;
    case eProc_ChangeActionSmoothNL:
    case eProc_ChangeActionForceSmoothNL:
    case eProc_ChangeActionRandomSmoothNL:
    case eProc_ChangeActionWithEventsSmoothNL:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        ulNbFramesForMerging = stParam.uDummy.uParam.ulValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        xNLParameter = stParam.uDummy.uParam.xValue;
        break;
    case eProc_ChangeActionSmoothProportional:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        ulNbFramesForMerging = stParam.uDummy.uParam.ulValue;
        bProportional = 1;
        break;
    case eProc_ChangeActionSmoothSymetric:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        ulNbFramesForMerging = stParam.uDummy.uParam.ulValue;
        bProportional = 2;
        break;
    }

    bHandleSkippedEventsIfRelevant = 0;
    if (eProcedureId == eProc_ChangeActionWithEvents)
    {
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        bHandleSkippedEventsIfRelevant = stParam.uDummy.uParam.ucValue;
    }

    if (PLA_fn_bSetNewState(hNewSuperObjPerso, h_WantedState, eProcedureId == eProc_ChangeActionForce, bHandleSkippedEventsIfRelevant, 0, ulNbFramesForMerging, xNLParameter, bProportional))
    {
        h_Dynam = hNewSuperObjPerso->hLinkedObject.p_stCharacter->h_Dynam;
        if (h_Dynam)
        {
            p_stDynamics = fn_p_stDynamGetDynamics(h_Dynam);
            if (p_stDynamics)
            {
                hIdCard = (void*)fn_hGetStateMechanicsIdCard(h_WantedState);
                if ((void*)p_stDynamics->m_tdstDynamicsBaseBlock.m_pCurrentIdCard != hIdCard)
                    DNM_fn_vChangeIdCard(p_stDynamics, hIdCard);
            }
        }
    }
    else
    {
        fn_vSetProcedureActionReturn(2);
    }
    g_bNoSpeedForIntermAnim = 0;

    return p_stTree;
}

tdstNodeInterpret_* fn_p_stChangeActionRandomProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    void* hIdCard;
    tdstDynam_* h_Dynam;
    tdstState_* h_WantedState;
    DNM_stDynamics* p_stDynamics;
    tdstGetSetParam_ stParam;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    h_WantedState = stParam.uDummy.uParam.tdxstHandleToState;

    if (PLA_fn_bSetNewStateWithRandom(p_SuperObjPerso, h_WantedState))
    {
        h_Dynam = p_SuperObjPerso->hLinkedObject.p_stCharacter->h_Dynam;
        if (h_Dynam)
        {
            p_stDynamics = fn_p_stDynamGetDynamics(h_Dynam);
            if (p_stDynamics)
            {
                hIdCard = (void*)fn_hGetStateMechanicsIdCard(h_WantedState);
                if ((void*)p_stDynamics->m_tdstDynamicsBaseBlock.m_pCurrentIdCard != hIdCard)
                    DNM_fn_vChangeIdCard(p_stDynamics, hIdCard);
            }
        }
    }
    else
    {
        fn_vSetProcedureActionReturn(2);
    }

    return p_stTree;
}

tdstNodeInterpret_* fn_p_stDisplayProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    tdeProcedureId_ eProcedureId;

    eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;

    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator(eProcedureId), p_SuperObjPerso, &hNewSuperObjPerso);

    switch (eProcedureId)
    {
    case eProc_DefaultDisplay:
        {
            int lMask = hNewSuperObjPerso->lDrawModeMask | 8;
            hNewSuperObjPerso->hLinkedObject.p_stCharacter->h_3dData->lDrawMask = lMask;
            hNewSuperObjPerso->lDrawModeMask = lMask;
        }
        break;
    }

    return p_stTree;
}

#pragma auto_inline on
void fn_vUpdateCharacterSkinList(tdst3dData_* h_3dData, GLI_tdstMaterial_* hMaterial, short _xSkinIndex)
{
    unsigned int i;

    for (i = 0; i < h_3dData->NbSkinMaterials; i++)
    {
        if (h_3dData->hSkinMaterial[i] == (int)hMaterial)
        {
            h_3dData->xSkinIndex[i] = _xSkinIndex;
            return;
        }
    }
    if (i != 4)
    {
        h_3dData->hSkinMaterial[i] = (int)hMaterial;
        h_3dData->xSkinIndex[i] = _xSkinIndex;
        h_3dData->NbSkinMaterials++;
    }
}
#pragma auto_inline reset

tdstNodeInterpret_* fn_p_stSkinMaterialProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    short xIndex;
    tdstGetSetParam_ stParam;
    tdeProcedureId_ eProcedureId;
    static GLI_tdstMaterial_* hMaterial;

    eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;
    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator(eProcedureId), p_SuperObjPerso, &hNewSuperObjPerso);

    switch (eProcedureId)
    {
    case eProc_SkinMaterial:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        hMaterial = stParam.uDummy.uParam.hVisualMaterial;
        if (hMaterial)
            fn_vUpdateCharacterSkinList(hNewSuperObjPerso->hLinkedObject.p_stCharacter->h_3dData, hMaterial, 0);
        break;
    case eProc_SkinIndex:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        xIndex = stParam.uDummy.uParam.wValue;
        fn_vUpdateCharacterSkinList(hNewSuperObjPerso->hLinkedObject.p_stCharacter->h_3dData, hMaterial, xIndex);
        break;
    }

    return p_stTree;
}

tdstNodeInterpret_* fn_p_stTransparenceProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdeProcedureId_ eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;
    tdstGetSetParam_ stParam;
    float xValue;
    int lValue;
    unsigned char bModule = 0;
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    HIE_tdstSuperObject_* hModule = NULL;
    unsigned short uwChannelNumber;

    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator(eProcedureId), p_SuperObjPerso, &hNewSuperObjPerso);

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);

    switch (eProcedureId)
    {
    case eProc_SetModuleTransparency:
    case eProc_SetModuleTransparency2:
        uwChannelNumber = (eProcedureId == eProc_SetModuleTransparency) ? (unsigned short)stParam.uDummy.uParam.lValue : stParam.uDummy.uParam.uwValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        if (hNewSuperObjPerso->hLinkedObject.p_stCharacter->h_3dData->hArrayOfChannels == NULL)
            break;
        hNewSuperObjPerso = hNewSuperObjPerso->hLinkedObject.p_stCharacter->h_3dData->hArrayOfChannels ? hNewSuperObjPerso->hLinkedObject.p_stCharacter->h_3dData->hArrayOfChannels[uwChannelNumber].hSupObject : NULL;
        if (hNewSuperObjPerso == NULL)
            break;
        hNewSuperObjPerso->ulFlags |= 0x10000;
    case eProc_SetTransparency:
        xValue = (stParam.eType == E_vt_Float) ? stParam.uDummy.uParam.xValue : (float)stParam.uDummy.uParam.lValue;
        if (xValue < 0.0f)
            xValue = 0.0f;
        else if (xValue > 255.0f)
            xValue = 255.0f;
        hNewSuperObjPerso->fTransparenceLevel = xValue;
        if (eProcedureId == eProc_SetTransparency)
            PLA_fn_vUpdateTransparencyForModules(hNewSuperObjPerso);
        break;

    case eProc_ModuleTransparentDisplay:
    case eProc_ModuleTransparentDisplay2:
        uwChannelNumber = (eProcedureId == eProc_ModuleTransparentDisplay) ? (unsigned short)stParam.uDummy.uParam.lValue : stParam.uDummy.uParam.uwValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        if (hNewSuperObjPerso->hLinkedObject.p_stCharacter->h_3dData->hArrayOfChannels == NULL)
            break;
        hModule = hNewSuperObjPerso->hLinkedObject.p_stCharacter->h_3dData->hArrayOfChannels ? hNewSuperObjPerso->hLinkedObject.p_stCharacter->h_3dData->hArrayOfChannels[uwChannelNumber].hSupObject : NULL;
        if (hModule == NULL)
            break;
        bModule = 1;
    case eProc_TransparentDisplay:
        lValue = hNewSuperObjPerso->lDrawModeMask;
        if (stParam.uDummy.uParam.lValue)
            lValue &= ~8;
        else
        {
            lValue |= 8;
            if (bModule)
                hModule->ulFlags &= ~0x10000;
        }
        if (!bModule)
        {
            hNewSuperObjPerso->hLinkedObject.p_stCharacter->h_3dData->lDrawMask = lValue;
            hNewSuperObjPerso->lDrawModeMask = lValue;
        }
        else
            hModule->lDrawModeMask = lValue;
        break;
    }

    return p_stTree;
}

tdstNodeInterpret_* fn_p_stVisualMaterialProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdeProcedureId_ eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;
    tdstGetSetParam_ stParam;
    GLI_tdstMaterial_* hVisualMaterial;
    tdstNodeInterpret_* p_stTreeOrg = p_stTree;
    GEO_tdstColor_ stColor;
    int lValue = 0;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    hVisualMaterial = stParam.uDummy.uParam.hVisualMaterial;
    if (hVisualMaterial == NULL)
        return fn_p_stSwapNextParameter2(p_stTreeOrg);

    switch (eProcedureId)
    {
    case eProc_SetVMTColor:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        fn_vConvertParamToColor(&stParam, &stColor);
        GLI_xSetMaterialColor(hVisualMaterial, &stColor);
        return p_stTree;

    case eProc_SetVMTSpecularExponent:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        GLI_xGetMaterialSpecularCoef(hVisualMaterial, &lValue, &stColor);
        GLI_xSetMaterialSpecularCoef(hVisualMaterial, lValue = (stParam.eType == E_vt_Float) ? MTH_M_xRealToLong(stParam.uDummy.uParam.xValue) : stParam.uDummy.uParam.lValue, &stColor);
        return p_stTree;

    case eProc_SetVMTSpecularCoef:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        GLI_xGetMaterialSpecularCoef(hVisualMaterial, &lValue, &stColor);
        fn_vConvertParamToColor(&stParam, &stColor);
        GLI_xSetMaterialSpecularCoef(hVisualMaterial, lValue, &stColor);
        return p_stTree;

    case eProc_SetVMTDiffuseCoef:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        fn_vConvertParamToColor(&stParam, &stColor);
        GLI_xSetMaterialDiffuseCoef(hVisualMaterial, &stColor);
        return p_stTree;

    case eProc_SetVMTAmbientCoef:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        fn_vConvertParamToColor(&stParam, &stColor);
        GLI_xSetMaterialAmbientCoef(hVisualMaterial, &stColor);
        return p_stTree;

    case eProc_SetVMTAsChromed:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        GLI_vSetMaterialAsChromed(hVisualMaterial, stParam.uDummy.uParam.lValue);
        return p_stTree;

    case eProc_SetVMTTextureScrollingCoef:
    {
        float xU, xV;

        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        xU = (stParam.eType == E_vt_Float) ? stParam.uDummy.uParam.xValue : (float)stParam.uDummy.uParam.lValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        xV = (stParam.eType == E_vt_Float) ? stParam.uDummy.uParam.xValue : (float)stParam.uDummy.uParam.lValue;
        GLI_xSetMaterialTextureScrollingCoef(hVisualMaterial, 0, 1, xU, xV);
        return p_stTree;
    }

    case eProc_LockVMT:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        GLI_vLockAnimatedTexture(hVisualMaterial);
        return p_stTree;

    case eProc_UnlockVMT:
        GLI_vUnLockAnimatedTexture(hVisualMaterial);
        return p_stTree;

    case eProc_SetVMTFrame:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        GLI_vSetCurrentAnimatedTextureNumber(hVisualMaterial, (stParam.eType == E_vt_Float) ? (int)MTH_M_xRealToLong(stParam.uDummy.uParam.xValue) : stParam.uDummy.uParam.lValue);
        return p_stTree;

    case eProc_DoNotLoadMaterialTextures:
        fn_RemoveTextureFromMaterial(hVisualMaterial);
        return p_stTree;
    }

    return p_stTree;
}

tdstNodeInterpret_* fn_p_stMenuAndVignetteProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    char* p_szString;
    tdstGetSetParam_ stParam;
    tdeProcedureId_ eProcedureId;

    eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;

    switch (eProcedureId)
    {
    case eProc_DisplayVignette:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        p_szString = fn_szGetStringFromTextOrStringParam(&stParam);
        fn_vAskToDisplayVignette(p_szString);
        return p_stTree;

    case eProc_DeleteVignette:
        fn_vAskToDisplayVignette(NULL);
        return p_stTree;
    }

    return p_stTree;
}

tdstNodeInterpret_* fn_p_st_SinusEffect_SetFreq(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdeProcedureId_ eProcedureId;
    int lXFreq;
    int lYFreq;
    int lZFreq;
    tdstGetSetParam_ stParam;

    eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    lXFreq = stParam.uDummy.uParam.wValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    lYFreq = stParam.uDummy.uParam.wValue;
    lZFreq = 0;
    if (eProcedureId != eProc_SinEffect_SetFreq)
    {
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        lZFreq = stParam.uDummy.uParam.wValue;
    }

    if (eProcedureId == eProc_SinEffect_SetFreq || eProcedureId == eProc_SinEffect_SetFreq3D)
    {
        GLI_fn_SinusEffect_vSetFreqMesh(lXFreq, lYFreq, lZFreq);
        GLI_fn_SinusEffect_vSetFreqRLI(lXFreq, lYFreq, lZFreq);
    }
    else if (eProcedureId == eProc_SinEffect_SetFreq3DMesh)
    {
        GLI_fn_SinusEffect_vSetFreqMesh(lXFreq, lYFreq, lZFreq);
    }
    else if (eProcedureId == eProc_SinEffect_SetFreq3DRLI)
    {
        GLI_fn_SinusEffect_vSetFreqRLI(lXFreq, lYFreq, lZFreq);
    }

    return p_stTree;
}

tdstNodeInterpret_* fn_p_st_SinusEffect_SetPreMultiplier(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    float X;
    float Y;
    tdstGetSetParam_ stParam;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    X = stParam.uDummy.uParam.xValue;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    Y = stParam.uDummy.uParam.xValue;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);

    GLI_fn_vSetSinusPreMultiplier(X, Y, stParam.uDummy.uParam.xValue);

    return p_stTree;
}

tdstNodeInterpret_* fn_p_st_SinusEffect_SetAmplitude(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    MTH3D_tdstVector_ stAmp;
    tdstGetSetParam_ stParam;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    *(&stAmp) = *(&stParam.uDummy.uParam.stVectorValue);
    (&stAmp)->xX = 0.1f * (&stAmp)->xX;
    (&stAmp)->xY = 0.1f * (&stAmp)->xY;
    (&stAmp)->xZ = 0.1f * (&stAmp)->xZ;

    GLI_fn_SinusEffect_vSetAmplitude(&stAmp);

    return p_stTree;
}

tdstNodeInterpret_* fn_p_st_SinusEffect_SetRLIParams(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    float xRed;
    float xGreen;
    float xBlue;
    tdstGetSetParam_ stParam;
    tdeProcedureId_ eProcedureId;

    eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    xRed = stParam.uDummy.uParam.xValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    xGreen = stParam.uDummy.uParam.xValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    xBlue = stParam.uDummy.uParam.xValue;

    if (eProcedureId == eProc_SinEffect_SetRLIBase)
    {
        GLI_vSetSinusEffectOnRLIBase(xRed, xGreen, xBlue);
    }
    else if (eProcedureId == eProc_SinEffect_SetRLIAmplitude)
    {
        GLI_vSetSinusEffectOnRLIAmp(xRed, xGreen, xBlue);
    }

    return p_stTree;
}

tdstNodeInterpret_* fn_p_st_SinusEffect_SetState(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    char cFlag;
    int cState; /* debug lists char; a char local re-sign-extends before the switch */
    tdstGetSetParam_ stParam;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    cState = stParam.uDummy.uParam.cValue;

    if (cState < 0x40)
    {
        GLI_fn_SinusEffect_vSetState(stParam.uDummy.uParam.cValue);
    }
    else
    {
        cFlag = GLI_fn_SinusEffect_vGetFlag();
        switch (cState)
        {
        case 0x40:
            cFlag &= ~1;
            break;
        case 0x41:
            cFlag |= 1;
            break;
        case 0x42:
            cFlag &= ~2;
            break;
        case 0x43:
            cFlag |= 2;
            break;
        }
        GLI_fn_SinusEffect_vSetFlag(cFlag);
    }

    return p_stTree;
}

tdstNodeInterpret_* fn_p_st_SPO_SetDrawFlag(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    int lMask;
    int lType;
    int lDrawMask;
    int lBit;
    HIE_tdstSuperObject_* hSpo;
    tdstGetSetParam_ stParam;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    hSpo = stParam.uDummy.uParam.hSuperObject;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    lBit = stParam.uDummy.uParam.lValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    lType = stParam.uDummy.uParam.lValue;

    if ((hSpo != NULL) && (lBit >= 0) && (lBit < 32))
    {
        lDrawMask = hSpo->lDrawModeMask;
        lMask = 1 << lBit;
        if (lType == 2)
            lType = (lDrawMask & lMask) ? 0 : 1;

        switch (lType)
        {
        case 0:
            lDrawMask &= ~lMask;
            break;
        case 1:
            lDrawMask |= lMask;
            break;
        }
        hSpo->lDrawModeMask = lDrawMask;
    }

    return p_stTree;
}

tdstNodeInterpret_* fn_p_st_SPO_SetEngineDisplayModeFlag(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    int lMask;
    int lType;
    int lBit;
    tdstGetSetParam_ stParam;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    lBit = stParam.uDummy.uParam.lValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    lType = stParam.uDummy.uParam.lValue;

    if ((lBit >= 0) && (lBit < 32))
    {
        lMask = 1 << lBit;
        if (lType == 2)
            lType = (g_stEngineStructure.ulDisplayMode & lMask) ? 0 : 1;

        switch (lType)
        {
        case 0:
            g_stEngineStructure.ulDisplayMode &= ~lMask;
            break;
        case 1:
            g_stEngineStructure.ulDisplayMode |= lMask;
            break;
        }
    }

    return p_stTree;
}

tdstNodeInterpret_* fn_p_st_ACT_SetDrawFlag(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdst3dData_* h3dData;
    int lMask;
    int lType;
    int lDrawMask;
    int lBit;
    HIE_tdstSuperObject_* hCharact;
    tdstGetSetParam_ stParam;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    hCharact = fn_h_StandardGameGetSuperObject(stParam.uDummy.uParam.p_stEngObjValue->h_StandardGame);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    lBit = stParam.uDummy.uParam.lValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    lType = stParam.uDummy.uParam.lValue;

    if ((hCharact != NULL) && (lBit >= 0) && (lBit < 32))
    {
        h3dData = hCharact->hLinkedObject.p_stCharacter->h_3dData;
        lMask = 1 << lBit;
        lDrawMask = h3dData->lDrawMask;
        if (lType == 2)
            lType = (lDrawMask & lMask) ? 0 : 1;

        switch (lType)
        {
        case 0:
            lDrawMask &= ~lMask;
            break;
        case 1:
            lDrawMask |= lMask;
            break;
        }
        hCharact->lDrawModeMask = lDrawMask;
        h3dData->lDrawMask = lDrawMask;
    }

    return p_stTree;
}

tdstNodeInterpret_* fn_p_stSkipLoop(tdstNodeInterpret_* p_stTreeInit)
{
    tdstNodeInterpret_* p_stTree;
    int iLevel;
    iLevel = 0;
    p_stTree = p_stTreeInit;
    if (p_stTreeInit->uwNodeToSkip) {
        p_stTree = p_stTreeInit + p_stTreeInit->uwNodeToSkip;
    } else {
        while (p_stTree->eType != 8) {
            if (p_stTree->eType == 4) {
                if (p_stTree->uDummy.uId.eKeyWordId == eKeyWord_Boucle)
                    iLevel++;
                else if (p_stTree->uDummy.uId.eKeyWordId == eKeyWord_FinBoucle) {
                    iLevel--;
                    if (iLevel <= 0) {
                        p_stTree++;
                        break;
                    }
                }
            }
            p_stTree++;
        }
        p_stTreeInit->uwNodeToSkip = p_stTree - p_stTreeInit;
    }
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stLoopKeyWord(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stValue;
    tdstNodeInterpret_* p_stTreeInit;

    p_stTreeInit = p_stTree - 1;

    GlobalLoopInit[iNumLoop] = (int)p_stTreeInit;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    GlobalLoopCpt[iNumLoop] = stValue.uDummy.uParam.lValue;
    if (GlobalLoopCpt[iNumLoop] == 0)
        return fn_p_stSkipLoop(p_stTreeInit);

    GlobalLoopTree[iNumLoop] = (int)p_stTree;
    iNumLoop++;

    return p_stTree;
}

tdstNodeInterpret_* fn_p_stEndLoopKeyWord(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    if (!iNumLoop)
        return p_stTree;
    GlobalLoopCpt[iNumLoop - 1]--;
    if (GlobalLoopCpt[iNumLoop - 1] > 0)
        return (tdstNodeInterpret_*)GlobalLoopTree[iNumLoop - 1];
    iNumLoop--;
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stBreakKeyword(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    int lValue;
    tdstGetSetParam_ stValue;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);

    lValue = stValue.uDummy.uParam.lValue;
    if (iNumLoop <= 0)
    {
        return p_stTree;
    }

    if (lValue > iNumLoop - 1)
        lValue = iNumLoop - 1;

    p_stTree = fn_p_stSkipLoop((tdstNodeInterpret_*)GlobalLoopInit[iNumLoop - lValue - 1]);
    iNumLoop -= lValue + 1;

    return p_stTree;
}

tdstNodeInterpret_* fn_p_stDummy(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdeProcedureId_ eProcedureId;
    eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;
    printf("ProcedureDummy %d, spo=0x%x!!\n", eProcedureId, p_SuperObjPerso);
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stAGOProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdeProcedureId_ eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;
    tdstGetSetParam_ stParam;
    MTH3D_tdstVector_ stPosition;
    MTH3D_tdstVector_ stDirection;
    GLI_tdstMaterial_* hVisualMaterial;
    unsigned int PartType;
    int NumeroVp;
    float fRate;
    int lTop;
    int lLeft;
    int lBottom;

    switch (eProcedureId)
    {
    case eProc_MultiPlayer_LanceIcone:
    {
        int NumeroIcone;
        MTH3D_tdstVector_ stV1, stV2;
        float xTransparency;

        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        NumeroVp = stParam.uDummy.uParam.lValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        NumeroIcone = stParam.uDummy.uParam.lValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        stV1.xX = stParam.uDummy.uParam.stVectorValue.xX;
        stV1.xY = stParam.uDummy.uParam.stVectorValue.xY;
        stV1.xZ = stParam.uDummy.uParam.stVectorValue.xZ;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        stV2.xX = stParam.uDummy.uParam.stVectorValue.xX;
        stV2.xY = stParam.uDummy.uParam.stVectorValue.xY;
        stV2.xZ = stParam.uDummy.uParam.stVectorValue.xZ;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        xTransparency = (stParam.eType == E_vt_Float) ? stParam.uDummy.uParam.xValue : (float)stParam.uDummy.uParam.lValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        AGO_vSetIcon(NumeroVp, NumeroIcone, (float*)&stV1, (float*)&stV2, xTransparency, stParam.uDummy.uParam.hVisualMaterial);
        return p_stTree;
    }

    case eProc_MultiPlayer_LanceGauge:
    {
        int NumeroVp;
        int NumeroGauge;
        GLI_tdstMaterial_* hVisualMaterial1;
        MTH3D_tdstVector_ stV1, stV2;
        float xNiveau, xTransparency;

        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        NumeroVp = stParam.uDummy.uParam.lValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        NumeroGauge = stParam.uDummy.uParam.lValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        stV1.xX = stParam.uDummy.uParam.stVectorValue.xX;
        stV1.xY = stParam.uDummy.uParam.stVectorValue.xY;
        stV1.xZ = stParam.uDummy.uParam.stVectorValue.xZ;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        stV2.xX = stParam.uDummy.uParam.stVectorValue.xX;
        stV2.xY = stParam.uDummy.uParam.stVectorValue.xY;
        stV2.xZ = stParam.uDummy.uParam.stVectorValue.xZ;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        xNiveau = (stParam.eType == E_vt_Float) ? stParam.uDummy.uParam.xValue : (float)stParam.uDummy.uParam.lValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        xTransparency = (stParam.eType == E_vt_Float) ? stParam.uDummy.uParam.xValue : (float)stParam.uDummy.uParam.lValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        hVisualMaterial1 = stParam.uDummy.uParam.hVisualMaterial;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        AGO_vSetGauge(NumeroVp, NumeroGauge, (float*)&stV1, (float*)&stV2, xNiveau, xTransparency, hVisualMaterial1, stParam.uDummy.uParam.hVisualMaterial);
        return p_stTree;
    }

    case eProc_MultiPlayer_LanceBitmapFile:
    case eProc_MultiPlayer_LanceBitmapMemory:
    {
        int NumeroVp;
        int NumeroBitmap;
        char* p_ucFilenameOrMemoryAddress;
        MTH3D_tdstVector_ stVect1, stVect2;

        p_ucFilenameOrMemoryAddress = NULL;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        NumeroVp = stParam.uDummy.uParam.lValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        NumeroBitmap = stParam.uDummy.uParam.lValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        stVect1.xX = stParam.uDummy.uParam.stVectorValue.xX;
        stVect1.xY = stParam.uDummy.uParam.stVectorValue.xY;
        stVect1.xZ = stParam.uDummy.uParam.stVectorValue.xZ;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        stVect2.xX = stParam.uDummy.uParam.stVectorValue.xX;
        stVect2.xY = stParam.uDummy.uParam.stVectorValue.xY;
        stVect2.xZ = stParam.uDummy.uParam.stVectorValue.xZ;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        if (eProcedureId == eProc_MultiPlayer_LanceBitmapFile)
            p_ucFilenameOrMemoryAddress = fn_szGetStringFromTextOrStringParam(&stParam);
        else if (eProcedureId == eProc_MultiPlayer_LanceBitmapMemory)
            p_ucFilenameOrMemoryAddress = (char*)stParam.uDummy.uParam.lValue;

        if (p_ucFilenameOrMemoryAddress == NULL || *p_ucFilenameOrMemoryAddress == 0)
            GAM_fn_bLoadBitmapForAGO(NumeroBitmap, NULL, 2, NumeroVp, &stVect1, &stVect2);
        else if (eProcedureId == eProc_MultiPlayer_LanceBitmapFile)
            GAM_fn_bLoadBitmapForAGO(NumeroBitmap, p_ucFilenameOrMemoryAddress, 0, NumeroVp, &stVect1, &stVect2);
        else if (eProcedureId == eProc_MultiPlayer_LanceBitmapMemory)
            GAM_fn_bLoadBitmapForAGO(NumeroBitmap, p_ucFilenameOrMemoryAddress, 1, NumeroVp, &stVect1, &stVect2);
        return p_stTree;
    }

    case eProc_LaunchAGO:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        PartType = stParam.uDummy.uParam.ulValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        stPosition.xX = stParam.uDummy.uParam.stVectorValue.xX;
        stPosition.xY = stParam.uDummy.uParam.stVectorValue.xY;
        stPosition.xZ = stParam.uDummy.uParam.stVectorValue.xZ;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        stDirection.xX = stParam.uDummy.uParam.stVectorValue.xX;
        stDirection.xY = stParam.uDummy.uParam.stVectorValue.xY;
        stDirection.xZ = stParam.uDummy.uParam.stVectorValue.xZ;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        hVisualMaterial = stParam.uDummy.uParam.hVisualMaterial;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        fRate = (stParam.eType == E_vt_Float) ? stParam.uDummy.uParam.xValue : (float)stParam.uDummy.uParam.lValue;
        AGO_g_SuperObjectForAGOs = (int)p_SuperObjPerso;
        AGO_vAddParticle(PartType, &stPosition, &stDirection, hVisualMaterial, fRate);
        return p_stTree;

    case eProc_SetAGOClipping:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        NumeroVp = stParam.uDummy.uParam.lValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        lTop = stParam.uDummy.uParam.lValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        lLeft = stParam.uDummy.uParam.lValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        lBottom = stParam.uDummy.uParam.lValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        fRate = lTop / 1000.0f;
        lTop = (int)((&g_stEngineStructure.a_stFixViewportAttr[0])->dwTopInPix + (&g_stEngineStructure.a_stFixViewportAttr[0])->dwHeight * fRate);
        fRate = lBottom / 1000.0f;
        lBottom = (int)((&g_stEngineStructure.a_stFixViewportAttr[0])->dwTopInPix + (&g_stEngineStructure.a_stFixViewportAttr[0])->dwHeight * fRate);
        fRate = lLeft / 1000.0f;
        lLeft = (int)((&g_stEngineStructure.a_stFixViewportAttr[0])->dwLeftInPix + (&g_stEngineStructure.a_stFixViewportAttr[0])->dwWidth * fRate);
        AGO_g_iIndexOfClippedSprite = NumeroVp;
        GAM_fn_vSetFixClippingCoordinates(lTop, lLeft, lBottom, (int)((&g_stEngineStructure.a_stFixViewportAttr[0])->dwLeftInPix + (&g_stEngineStructure.a_stFixViewportAttr[0])->dwWidth * (fRate = stParam.uDummy.uParam.lValue / 1000.0f)));
        return p_stTree;

    case eProc_MultiPlayer_LanceMask:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        return p_stTree;

    case eProc_MultiPlayer_LanceBlur:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        return p_stTree;

    case eProc_MultiPlayer_Prepare2DSprite:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        return p_stTree;

    case eProc_AGO_Kill:
    {
        tdstGetSetParam_ stParam;

        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        AGO3_vKill((stParam.eType == E_vt_Float) ? (int)MTH_M_xRealToLong(stParam.uDummy.uParam.xValue) : stParam.uDummy.uParam.lValue);
        return p_stTree;
    }

    case eProc_AGO_ReInit:
    {
        unsigned int dwHandle;
        unsigned int dwPartNumber;
        MTH3D_tdstVector_ stPosition;
        MTH3D_tdstVector_ stDirection;
        GLI_tdstMaterial_* hVisualMaterial;

        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        dwHandle = (stParam.eType == E_vt_Float) ? MTH_M_xRealToLong(stParam.uDummy.uParam.xValue) : stParam.uDummy.uParam.lValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        dwPartNumber = (stParam.eType == E_vt_Float) ? MTH_M_xRealToLong(stParam.uDummy.uParam.xValue) : stParam.uDummy.uParam.lValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        stPosition.xX = stParam.uDummy.uParam.stVectorValue.xX;
        stPosition.xY = stParam.uDummy.uParam.stVectorValue.xY;
        stPosition.xZ = stParam.uDummy.uParam.stVectorValue.xZ;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        stDirection.xX = stParam.uDummy.uParam.stVectorValue.xX;
        stDirection.xY = stParam.uDummy.uParam.stVectorValue.xY;
        stDirection.xZ = stParam.uDummy.uParam.stVectorValue.xZ;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        hVisualMaterial = stParam.uDummy.uParam.hVisualMaterial;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        AGO3_ReInit(dwHandle, dwPartNumber, &stPosition, &stDirection, hVisualMaterial, (stParam.eType == E_vt_Float) ? stParam.uDummy.uParam.xValue : (float)stParam.uDummy.uParam.lValue);
        return p_stTree;
    }
    }

    return p_stTree;
}

tdstNodeInterpret_* fn_p_stTakePictureProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdeProcedureId_ eProcedureId;
    eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;
    switch (eProcedureId) {
    case eProc_TakePicture:
        GLI_vAskToTakePicture();
        return p_stTree;
    case eProc_ReleasePicture:
        return p_stTree;
    }
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stInGameMenuProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stParam;
    tdeProcedureId_ eProcedureId;
    static unsigned char s_ucPreviousNumberOfColumns;
    static unsigned char s_ucPreviousNumberOfPlayers;

    eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;

    switch (eProcedureId)
    {
    case eProc_SetInGameMenu:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        if (stParam.uDummy.uParam.lValue)
        {
            g_bInGameMenu = 1;
            s_ucPreviousNumberOfPlayers = GAM_MultiVP_fn_ucGetNumberOfPlayers();
            s_ucPreviousNumberOfColumns = GAM_MultiVP_fn_ucGetNumberOfColumns();
            GAM_MultiVP_fn_vSetNumberOfPlayers(1, 1);
        }
        else
        {
            g_bInGameMenu = 0;
            GAM_MultiVP_fn_vSetNumberOfPlayers(s_ucPreviousNumberOfPlayers, s_ucPreviousNumberOfColumns);
        }
        return p_stTree;
    }

    return p_stTree;
}

tdstNodeInterpret_* fn_p_stCheatCodeProcedure(tdstNodeInterpret_* p_stTree, tdstNodeInterpret_* p_stTree2)
{
    return p_stTree2;
}

tdstNodeInterpret_* fn_p_stJFFTXTProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdeProcedureId_ eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;
    tdstGetSetParam_ stParam;
    int StringNumber;
    MTH3D_tdstVector_ stPosition;
    float xParameter;
    int ID;
    char* pszString;
    int Position;

    switch (eProcedureId)
    {
    case eProc_MultiPlayer_JFFTXT_Affiche:
    {
        int NumeroVp;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        NumeroVp = stParam.uDummy.uParam.lValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        StringNumber = stParam.uDummy.uParam.lValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        stPosition.xX = stParam.uDummy.uParam.stVectorValue.xX;
        stPosition.xY = stParam.uDummy.uParam.stVectorValue.xY;
        stPosition.xZ = stParam.uDummy.uParam.stVectorValue.xZ;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        pszString = fn_szGetStringFromTextOrStringParam(&stParam);
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        xParameter = (stParam.eType == E_vt_Float) ? stParam.uDummy.uParam.xValue : (float)stParam.uDummy.uParam.lValue;
        MJ_JFFTXT_vAddText(NumeroVp, StringNumber, &stPosition, (unsigned char*)pszString, xParameter);
        return p_stTree;

    }

    case eProc_MultiPlayer_JFFTXT_AfficheOver3D:
    {
        int NumeroVp;
        MTH3D_tdstVector_ stOffset;
        float xSize;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        NumeroVp = stParam.uDummy.uParam.lValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        StringNumber = stParam.uDummy.uParam.lValue;
        if (StringNumber < 0 || StringNumber > 60)
            StringNumber = 0;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        stPosition.xX = stParam.uDummy.uParam.stVectorValue.xX;
        stPosition.xY = stParam.uDummy.uParam.stVectorValue.xY;
        stPosition.xZ = stParam.uDummy.uParam.stVectorValue.xZ;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        xSize = (stParam.eType == E_vt_Float) ? stParam.uDummy.uParam.xValue : (float)stParam.uDummy.uParam.lValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        pszString = fn_szGetStringFromTextOrStringParam(&stParam);
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        xParameter = (stParam.eType == E_vt_Float) ? stParam.uDummy.uParam.xValue : (float)stParam.uDummy.uParam.lValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        stOffset.xX = stParam.uDummy.uParam.stVectorValue.xX;
        stOffset.xY = stParam.uDummy.uParam.stVectorValue.xY;
        stOffset.xZ = stParam.uDummy.uParam.stVectorValue.xZ;
        MJ_JFFTXT_vAddText3D(NumeroVp, StringNumber, &stPosition, xSize, (unsigned char*)pszString, xParameter, &stOffset);
        return p_stTree;

    }

    case eProc_MultiPlayer_JFFTXT_AfficheOver3DAttenuated:
    {
        int NumeroVp;
        float xSize;
        float xNear;
        float xFar;
        MTH3D_tdstVector_ stOffset;
        MTH3D_tdstVector_ stCameraPosition;
        float xSqDistance;

        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        NumeroVp = stParam.uDummy.uParam.lValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        StringNumber = stParam.uDummy.uParam.lValue;
        if (StringNumber < 0 || StringNumber > 60)
            StringNumber = 0;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        stPosition.xX = stParam.uDummy.uParam.stVectorValue.xX;
        stPosition.xY = stParam.uDummy.uParam.stVectorValue.xY;
        stPosition.xZ = stParam.uDummy.uParam.stVectorValue.xZ;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        stCameraPosition.xX = stParam.uDummy.uParam.stVectorValue.xX;
        stCameraPosition.xY = stParam.uDummy.uParam.stVectorValue.xY;
        stCameraPosition.xZ = stParam.uDummy.uParam.stVectorValue.xZ;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        xSize = (stParam.eType == E_vt_Float) ? stParam.uDummy.uParam.xValue : (float)stParam.uDummy.uParam.lValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        pszString = fn_szGetStringFromTextOrStringParam(&stParam);
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        stOffset.xX = stParam.uDummy.uParam.stVectorValue.xX;
        stOffset.xY = stParam.uDummy.uParam.stVectorValue.xY;
        stOffset.xZ = stParam.uDummy.uParam.stVectorValue.xZ;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        xNear = stParam.uDummy.uParam.stVectorValue.xX;
        xFar = stParam.uDummy.uParam.stVectorValue.xY;
        xParameter = stParam.uDummy.uParam.stVectorValue.xZ;

        xSqDistance = (stCameraPosition.xX - stPosition.xX) * (stCameraPosition.xX - stPosition.xX) + (stCameraPosition.xY - stPosition.xY) * (stCameraPosition.xY - stPosition.xY) + (stCameraPosition.xZ - stPosition.xZ) * (stCameraPosition.xZ - stPosition.xZ);
        xFar = xFar * xFar;
        xNear = xNear * xNear;

        if (xSqDistance >= xFar)
            MJ_JFFTXT_vAddText3D(NumeroVp, StringNumber, &stPosition, 1.0f, (unsigned char*)pszString, 0, &stOffset);
        else if (xSqDistance <= xNear)
            MJ_JFFTXT_vAddText3D(NumeroVp, StringNumber, &stPosition, xSize, (unsigned char*)pszString, xParameter, &stOffset);
        else
        {
            xFar = xFar - xNear;
            xSqDistance = xSqDistance - xNear;
            if (xFar <= 0.0f)
                xFar = 1.0f;
            xSqDistance = xSqDistance / xFar;
            xSize = xSize - (xSize - 1.0f) * xSqDistance;
            xParameter = xParameter - xParameter * xSqDistance;
            MJ_JFFTXT_vAddText3D(NumeroVp, StringNumber, &stPosition, xSize, (unsigned char*)pszString, xParameter, &stOffset);
        }
        return p_stTree;
    }

    case eProc_JffTxt_AfficheVmsInitPause:
        myMenuPause.NumeroVp = 0;
        myMenuPause.xXXXTransparency = 0.0f;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        myMenuPause.iVmsStringNumber = stParam.uDummy.uParam.lValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        myMenuPause.stVmsPosition.xX = stParam.uDummy.uParam.stVectorValue.xX;
        myMenuPause.stVmsPosition.xY = stParam.uDummy.uParam.stVectorValue.xY;
        myMenuPause.stVmsPosition.xZ = stParam.uDummy.uParam.stVectorValue.xZ;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        myMenuPause.pszVmsString = (int)fn_szGetStringFromTextOrStringParam(&stParam);
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        myMenuPause.xVmsParameterInit = (stParam.eType == E_vt_Float) ? stParam.uDummy.uParam.xValue : (float)stParam.uDummy.uParam.lValue;
        return p_stTree;

    case eProc_JffTxt_AffichePadInitPause:
        myMenuPause.NumeroVp = 0;
        myMenuPause.xXXXTransparency = 0.0f;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        myMenuPause.iPadStringNumber = stParam.uDummy.uParam.lValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        myMenuPause.stPadPosition.xX = stParam.uDummy.uParam.stVectorValue.xX;
        myMenuPause.stPadPosition.xY = stParam.uDummy.uParam.stVectorValue.xY;
        myMenuPause.stPadPosition.xZ = stParam.uDummy.uParam.stVectorValue.xZ;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        strcpy(myMenuPause.pszPadString, fn_szGetStringFromTextOrStringParam(&stParam));
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        myMenuPause.xPadParameterInit = (stParam.eType == E_vt_Float) ? stParam.uDummy.uParam.xValue : (float)stParam.uDummy.uParam.lValue;
        return p_stTree;

    case eProc_JffTxt_AfficheMultitapInitPause:
        myMenuPause.NumeroVp = 0;
        myMenuPause.xXXXTransparency = 0.0f;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        myMenuPause.iPadStringNumber = stParam.uDummy.uParam.lValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        myMenuPause.stPadPosition.xX = stParam.uDummy.uParam.stVectorValue.xX;
        myMenuPause.stPadPosition.xY = stParam.uDummy.uParam.stVectorValue.xY;
        myMenuPause.stPadPosition.xZ = stParam.uDummy.uParam.stVectorValue.xZ;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        myMenuPause.pszMultitapString = (int)fn_szGetStringFromTextOrStringParam(&stParam);
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        myMenuPause.xPadParameterInit = (stParam.eType == E_vt_Float) ? stParam.uDummy.uParam.xValue : (float)stParam.uDummy.uParam.lValue;
        return p_stTree;

    case eProc_JffTxt_DemoPressStart:
        myMenuPause.NumeroVp = 0;
        myMenuPause.xXXXTransparency = 0.0f;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        myMenuPause.iDemoStringNumber = stParam.uDummy.uParam.lValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        myMenuPause.stDemoPosition.xX = stParam.uDummy.uParam.stVectorValue.xX;
        myMenuPause.stDemoPosition.xY = stParam.uDummy.uParam.stVectorValue.xY;
        myMenuPause.stDemoPosition.xZ = stParam.uDummy.uParam.stVectorValue.xZ;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        myMenuPause.pszDemoString = (int)fn_szGetStringFromTextOrStringParam(&stParam);
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        myMenuPause.xDemoParameterInit = (stParam.eType == E_vt_Float) ? stParam.uDummy.uParam.xValue : (float)stParam.uDummy.uParam.lValue;
        return p_stTree;

    case eProc_JffTxt_PauseEnable:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        myMenuPause.pauseEnabled = stParam.uDummy.uParam.lValue;
        return p_stTree;

    case eProc_JffTxt_IAmInTheInventory:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        myMenuPause.lIAmInTheInventory = stParam.uDummy.uParam.lValue;
        return p_stTree;

    case eProc_JffTxt_PauseInitVars:
        myMenuPause.pauseEnabled = 1;
        myMenuPause.lIAmInTheInventory = 0;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        return p_stTree;

    case eProc_JffTxt_PauseDrawStringGame:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        TXT_PauseGameIWantToDrawThisStringNumber(stParam.uDummy.uParam.lValue);
        return p_stTree;

    case eProc_JffTxt_PauseDrawStringInv:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        TXT_PauseInvIWantToDrawThisStringNumber(stParam.uDummy.uParam.lValue);
        return p_stTree;

    case eProc_JffTxt_Affiche:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        StringNumber = stParam.uDummy.uParam.lValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        stPosition.xX = stParam.uDummy.uParam.stVectorValue.xX;
        stPosition.xY = stParam.uDummy.uParam.stVectorValue.xY;
        stPosition.xZ = stParam.uDummy.uParam.stVectorValue.xZ;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        pszString = fn_szGetStringFromTextOrStringParam(&stParam);
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        xParameter = (stParam.eType == E_vt_Float) ? stParam.uDummy.uParam.xValue : (float)stParam.uDummy.uParam.lValue;
        JFFTXT_vAddText(StringNumber, &stPosition, (unsigned char*)pszString, xParameter);
        return p_stTree;

    case eProc_JffTxt_Extend:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        StringNumber = stParam.uDummy.uParam.lValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        ID = stParam.uDummy.uParam.lValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        JFFTXT_vExtendText(StringNumber, ID, (stParam.eType == E_vt_Float) ? stParam.uDummy.uParam.xValue : (float)stParam.uDummy.uParam.lValue);
        return p_stTree;

    case eProc_JffTxt_Modify:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        StringNumber = stParam.uDummy.uParam.lValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        Position = stParam.uDummy.uParam.lValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        JFFTXT_vModifyCaracter(StringNumber, Position, stParam.uDummy.uParam.lValue);
        return p_stTree;
    }

    return p_stTree;
}

void PS2_fn_vSetControllerMessage(void)
{
    if (!g_GameHasNotStartedTheFirstBootCheck)
    {
        switch (g_stEngineStructure.ucCurrentLanguage)
        {
        case 0:
            strcpy(myMenuPause.pszPadString, "\\jcLa manette est débranchée.\\lVeuillez rebrancher la manette\\ldans le port de manette 1 et appuyez\\lsur la touche START pour continuer.");
            break;
        case 1:
            strcpy(myMenuPause.pszPadString, "\\jcController disconnected.\\lPlease reconnect the controller\\lin the controller port 1 and\\lpress the START button to continue.");
            break;
        case 2:
#if R3_VERSION == R3_EU
            strcpy(myMenuPause.pszPadString, "\\jcNo hay ningún mando conectado.\\lVuelve a conectar el mando\\len el puerto de mando 1\\ly pulsa el botón START para continuar.");
#else
            strcpy(myMenuPause.pszPadString, "\\jcNo hay ningún control conectado.\\lVuelve a conectar el control\\len el puerto de control 1\\ly pulsa el botón START para continuar.");
#endif
            break;
        case 3:
            strcpy(myMenuPause.pszPadString, "\\jcController scollegato.\\lRicollega il controller\\lnell'ingresso controller 1 e premi\\lil tasto START per continuare.");
            break;
        case 4:
            strcpy(myMenuPause.pszPadString, "\\jcDer Controller wurde entfernt.\\lSchließen Sie bitte den Controller\\lin Controller-Anschluss 1 an und\\ldrücken Sie die START-Taste, um mit\\ldem Spiel fortzufahren. ");
            break;
        }
    }
    else
    {
        switch (g_stEngineStructure.ucCurrentLanguage)
        {
        case 0:
            strcpy(myMenuPause.pszPadString, "\\jcVeuillez rebrancher la manette\\ldans le port de manette 1.");
            break;
        case 1:
            strcpy(myMenuPause.pszPadString, "\\jcPlease reconnect the controller\\lin the controller port 1.");
            break;
        case 2:
#if R3_VERSION == R3_EU
            strcpy(myMenuPause.pszPadString, "\\jcVuelve a conectar el mando\\len el puerto de mando 1.");
#else
            strcpy(myMenuPause.pszPadString, "\\jcVuelve a conectar el control\\len el puerto de control 1.");
#endif
            break;
        case 3:
            strcpy(myMenuPause.pszPadString, "\\jcRicollega il controller\\lnell'ingresso controller 1.");
            break;
        case 4:
            strcpy(myMenuPause.pszPadString, "\\jcSchließen Sie bitte den Controller\\lin Controller-Anschluss 1 an.");
            break;
        }
    }
}

void fn_vTXTAffichePause(int _lVMSOrPad, int DeconenctedPadId)
{
    long lPad;
    char cPort;
    unsigned int ulTimer;
    char PadStr[4];

    ulTimer = (g_stEngineStructure.stEngineTimer.ulCurrentTimerCount - myMenuPause.ulTimer) % 2000;
    g_PauseStringNumber = myMenuPause.iVmsStringNumber;

    PS2_fn_vSetControllerMessage();

    if (g_GameHasNotStartedTheFirstBootCheck)
    {
        myMenuPause.stPadPosition.xX = 500.0f;
        myMenuPause.stPadPosition.xY = 700.0f;
    }
    else
    {
        myMenuPause.stPadPosition.xX = 500.0f;
        myMenuPause.stPadPosition.xY = 450.0f;
    }

    if (ulTimer < 1000)
        myMenuPause.xXXXTransparency = 128.0f + 128.0f * ((float)ulTimer / 2000.0f);
    else
        myMenuPause.xXXXTransparency = 255.0f - 128.0f * ((float)ulTimer / 2000.0f);
    myMenuPause.xXXXTransparency = 255.0f;

    switch (_lVMSOrPad)
    {
    case 0:
        lPad = myMenuPause.lVmsPad;
        cPort = (lPad - 1) / 2 + 'A';
        sprintf(myMenuPause.szVmsStringToDraw, (char*)myMenuPause.pszVmsString, cPort, (char)((lPad % 2) ? 1 : 2));
        myMenuPause.xVmsParameter = myMenuPause.xXXXTransparency;
        TXT_vSetTransparence(myMenuPause.iVmsStringNumber, (unsigned long)myMenuPause.xXXXTransparency);
        MJ_JFFTXT_vAddText(myMenuPause.NumeroVp, myMenuPause.iVmsStringNumber, &myMenuPause.stVmsPosition, (unsigned char*)myMenuPause.szVmsStringToDraw, myMenuPause.xVmsParameter);
        break;

    case 1:
        memset(myMenuPause.szPadStringToDraw, 0, 256);
        memset(PadStr, 0, 4);
        lPad = DeconenctedPadId & 0x0F;
        cPort = g_axPadMapping[lPad].iPort;
        PadStr[0] = cPort + '1';
        if (!INOPS2_fn_wJoyCheckConnectionFast(2) && INO_aJoyUsedByAI[2] == 1)
            sprintf(myMenuPause.szPadStringToDraw, myMenuPause.pszPadString, PadStr, PadStr);
        else
            sprintf(myMenuPause.szPadStringToDraw, myMenuPause.pszPadString, PadStr, PadStr);
        myMenuPause.xPadParameter = myMenuPause.xXXXTransparency;
        TXT_vSetTransparence(myMenuPause.iPadStringNumber, (unsigned long)myMenuPause.xXXXTransparency);
        MJ_JFFTXT_vAddText(myMenuPause.NumeroVp, myMenuPause.iPadStringNumber, &myMenuPause.stPadPosition, (unsigned char*)myMenuPause.szPadStringToDraw, myMenuPause.xPadParameter);
        JFFTXT_vExtendText(myMenuPause.iPadStringNumber, 6, 1.0f);
        TXT_PauseGameIWantToDrawThisStringNumber(myMenuPause.iPadStringNumber);
        break;

    case 2:
        sprintf(myMenuPause.szDemoStringToDraw, (char*)myMenuPause.pszDemoString);
        myMenuPause.xDemoParameter = myMenuPause.xXXXTransparency;
        TXT_vSetTransparence(myMenuPause.iDemoStringNumber, (unsigned long)myMenuPause.xXXXTransparency);
        MJ_JFFTXT_vAddText(myMenuPause.NumeroVp, myMenuPause.iDemoStringNumber, &myMenuPause.stDemoPosition, (unsigned char*)myMenuPause.szDemoStringToDraw, myMenuPause.xDemoParameter);
        break;
    }
}

void fn_vSetMenuPausePad(void)
{
    myMenuPause.ulTimer = g_stEngineStructure.stEngineTimer.ulCurrentTimerCount;
    TXT_vSetTransparence(myMenuPause.iVmsStringNumber, 0);
    TXT_vSetTransparence(myMenuPause.iPadStringNumber, 0);
}

tdstNodeInterpret_* fn_p_stJFFTXTSettings(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    unsigned long ulRed;
    unsigned long ulGreen;
    tdstGetSetParam_ stParam;
    tdeProcedureId_ eProcedureId;
    int StringNumber;

    eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    StringNumber = stParam.uDummy.uParam.lValue;

    switch (eProcedureId)
    {
    case eProc_JffTxt_SetColor:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        ulRed = stParam.uDummy.uParam.ulValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        ulGreen = stParam.uDummy.uParam.ulValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        TXT_vSetColor(StringNumber, ulRed, ulGreen, stParam.uDummy.uParam.ulValue);
        return p_stTree;
    case eProc_JffTxt_SetTransp:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        TXT_vSetTransparence(StringNumber, stParam.uDummy.uParam.ulValue);
        return p_stTree;
    case eProc_JffTxt_DoFadeIn:
        TXT_vDoFadeIn(StringNumber);
        return p_stTree;
    case eProc_JffTxt_DoFadeOut:
        TXT_vDoFadeOut(StringNumber);
        return p_stTree;
    case eProc_JffTxt_SetFrameMode:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        TXT_vSetFrameMode(StringNumber, stParam.uDummy.uParam.ucValue);
        return p_stTree;
    }

    return p_stTree;
}

tdstNodeInterpret_* fn_p_stJFFTXTGetBdBox(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    unsigned char ucVarId;
    long StringNumber;
    tdstGetSetParam_ stParam;
    int* x1;
    int* y1f;
    int* x2;
    HIE_tdstSuperObject_* p_stResultOwnerPerso;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    StringNumber = stParam.uDummy.uParam.ulValue;

    {
        HIE_tdstSuperObject_* p_stResultOwnerPerso;

        if (p_stTree->eType == 2)
            p_stTree = fn_p_stOperatorGetPerso(p_SuperObjPerso, p_stTree + 1, &p_stResultOwnerPerso);
        else
            p_stResultOwnerPerso = p_SuperObjPerso;

        ucVarId = p_stTree->uDummy.uParam.ucValue;
        p_stTree++;

        x1 = (int*)(p_stResultOwnerPerso->hLinkedObject.p_stCharacter->h_Brain->p_stMind->p_stDsgMem->p_cDsgMemBuffer + (*p_stResultOwnerPerso->hLinkedObject.p_stCharacter->h_Brain->p_stMind->p_stDsgMem->p_p_stDsgVar)->p_stDsgVarInfo[ucVarId].ulOffsetInDsgMem);
    }
    {
        HIE_tdstSuperObject_* p_stResultOwnerPerso;

        if (p_stTree->eType == 2)
            p_stTree = fn_p_stOperatorGetPerso(p_SuperObjPerso, p_stTree + 1, &p_stResultOwnerPerso);
        else
            p_stResultOwnerPerso = p_SuperObjPerso;

        ucVarId = p_stTree->uDummy.uParam.ucValue;
        p_stTree++;

        y1f = (int*)(p_stResultOwnerPerso->hLinkedObject.p_stCharacter->h_Brain->p_stMind->p_stDsgMem->p_cDsgMemBuffer + (*p_stResultOwnerPerso->hLinkedObject.p_stCharacter->h_Brain->p_stMind->p_stDsgMem->p_p_stDsgVar)->p_stDsgVarInfo[ucVarId].ulOffsetInDsgMem);
    }
    {
        HIE_tdstSuperObject_* p_stResultOwnerPerso;

        if (p_stTree->eType == 2)
            p_stTree = fn_p_stOperatorGetPerso(p_SuperObjPerso, p_stTree + 1, &p_stResultOwnerPerso);
        else
            p_stResultOwnerPerso = p_SuperObjPerso;

        ucVarId = p_stTree->uDummy.uParam.ucValue;
        p_stTree++;

        x2 = (int*)(p_stResultOwnerPerso->hLinkedObject.p_stCharacter->h_Brain->p_stMind->p_stDsgMem->p_cDsgMemBuffer + (*p_stResultOwnerPerso->hLinkedObject.p_stCharacter->h_Brain->p_stMind->p_stDsgMem->p_p_stDsgVar)->p_stDsgVarInfo[ucVarId].ulOffsetInDsgMem);
    }
    {
        HIE_tdstSuperObject_* p_stResultOwnerPerso;

        if (p_stTree->eType == 2)
            p_stTree = fn_p_stOperatorGetPerso(p_SuperObjPerso, p_stTree + 1, &p_stResultOwnerPerso);
        else
            p_stResultOwnerPerso = p_SuperObjPerso;

        TXT_GetBoundingBox(StringNumber, x1, y1f, x2, (int*)(p_stResultOwnerPerso->hLinkedObject.p_stCharacter->h_Brain->p_stMind->p_stDsgMem->p_cDsgMemBuffer + (*p_stResultOwnerPerso->hLinkedObject.p_stCharacter->h_Brain->p_stMind->p_stDsgMem->p_p_stDsgVar)->p_stDsgVarInfo[p_stTree->uDummy.uParam.ucValue].ulOffsetInDsgMem));
    }
    return p_stTree + 1;
}

tdstNodeInterpret_* fn_p_stMultiPlayerProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdeProcedureId_ eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;
    tdstGetSetParam_ stParam;
    unsigned char ucNumberOfPlayers;
    unsigned char unNumberOfColumns;
    unsigned char ucVpNum;
    unsigned int a2_ulSize[2];
    unsigned int a2_ulPos[2];

    switch (eProcedureId)
    {
    case eProc_MultiPlayer_SetAspectRatio:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        GAM_MultiVP_fn_vSetAspectRatio(stParam.uDummy.uParam.ucValue);
        return p_stTree;

    case eProc_MultiPlayer_SetViewportDisplayOrder:
    {
        unsigned char ucPrio0, ucPrio1, ucPrio2, ucPrio3;

        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        ucPrio0 = stParam.uDummy.uParam.ucValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        ucPrio1 = stParam.uDummy.uParam.ucValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        ucPrio2 = stParam.uDummy.uParam.ucValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        ucPrio3 = stParam.uDummy.uParam.ucValue;

        if (ucPrio0 >= 4 || ucPrio1 >= 4 || ucPrio2 >= 4 || ucPrio3 >= 4)
        {
            g_a4_ucSectorDisplayPriority[0] = 0;
            g_a4_ucSectorDisplayPriority[1] = 1;
            g_a4_ucSectorDisplayPriority[2] = 2;
            g_a4_ucSectorDisplayPriority[3] = 3;
            g_bSectorDisplayPriorityFixed = 0;
        }
        else
        {
            g_a4_ucSectorDisplayPriority[0] = ucPrio0;
            g_a4_ucSectorDisplayPriority[1] = ucPrio1;
            g_a4_ucSectorDisplayPriority[2] = ucPrio2;
            g_a4_ucSectorDisplayPriority[3] = ucPrio3;
            g_bSectorDisplayPriorityFixed = 1;
        }
        return p_stTree;
    }

    case eProc_MultiPlayer_SetViewportSizeAndPos:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        ucVpNum = stParam.uDummy.uParam.ucValue;
        ucVpNum--;
        if (ucVpNum == 255)
            ucVpNum = 4;
        else if (ucVpNum >= 4)
            ucVpNum = 0;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        a2_ulSize[0] = (unsigned int)stParam.uDummy.uParam.stVectorValue.xX;
        a2_ulSize[1] = (unsigned int)stParam.uDummy.uParam.stVectorValue.xY;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        a2_ulPos[0] = (unsigned int)stParam.uDummy.uParam.stVectorValue.xX;
        a2_ulPos[1] = (unsigned int)stParam.uDummy.uParam.stVectorValue.xY;
        GAM_MultiVP_fn_vChangeOneVPSizeAndPositionPercent(ucVpNum, a2_ulSize, a2_ulPos);
        return p_stTree;

    case eProc_MultiPlayer_SetNumberOfPlayers:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        ucNumberOfPlayers = stParam.uDummy.uParam.ucValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        unNumberOfColumns = stParam.uDummy.uParam.ucValue;
        GAM_MultiVP_fn_vSetNumberOfPlayers(ucNumberOfPlayers, unNumberOfColumns);
        GAM_MultiVP_fn_vAutoAssociateMainPlayersForViewPorts();
        return p_stTree;

    case eProc_MultiPlayer_SetPlayerForViewport:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        unNumberOfColumns = stParam.uDummy.uParam.ucValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        GAM_MultiVP_fn_vSetPlayerForViewPort(unNumberOfColumns, fn_h_StandardGameGetSuperObject(stParam.uDummy.uParam.p_stEngObjValue->h_StandardGame));
        return p_stTree;

    case eProc_MultiPlayer_InvertViewports:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        ucVpNum = stParam.uDummy.uParam.ucValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        GAM_MultiVP_fn_vInvertViewPorts(ucVpNum, stParam.uDummy.uParam.ucValue);
        return p_stTree;
    }

    return p_stTree;
}

tdstNodeInterpret_* fn_p_stRLIProcedure2(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdeProcedureId_ eProcedureId;
    unsigned int ulDuration;
    unsigned char ucValue;
    tdstGetSetParam_ stParam;

    eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;

    switch (eProcedureId)
    {
    case eProc_TransitionDeRLI:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        ucValue = (unsigned char)((stParam.eType == E_vt_Float) ? MTH_M_xRealToLong(stParam.uDummy.uParam.xValue) : stParam.uDummy.uParam.lValue);
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        ulDuration = (stParam.eType == E_vt_Float) ? MTH_M_xRealToLong(stParam.uDummy.uParam.xValue) : stParam.uDummy.uParam.lValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        IPO_fn_vSetChangeOfRLITable(ucValue, ulDuration, (unsigned char)(char)((stParam.eType == E_vt_Float) ? MTH_M_xRealToLong(stParam.uDummy.uParam.xValue) : stParam.uDummy.uParam.lValue));
        return p_stTree;
    case eProc_AjoutDeRLI:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        ucValue = (unsigned char)((stParam.eType == E_vt_Float) ? MTH_M_xRealToLong(stParam.uDummy.uParam.xValue) : stParam.uDummy.uParam.lValue);
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        ulDuration = (stParam.eType == E_vt_Float) ? MTH_M_xRealToLong(stParam.uDummy.uParam.xValue) : stParam.uDummy.uParam.lValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        IPO_fn_vSetAddRLITable(ucValue, ulDuration, (stParam.eType == E_vt_Float) ? stParam.uDummy.uParam.xValue : (float)stParam.uDummy.uParam.lValue);
        return p_stTree;
    case eProc_BlockingRLITransitions:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        ucValue = (unsigned char)((stParam.eType == E_vt_Float) ? MTH_M_xRealToLong(stParam.uDummy.uParam.xValue) : stParam.uDummy.uParam.lValue);
        IPO_fn_vSetRLITransitionsBlocking(ucValue);
        return p_stTree;
    }

    return p_stTree;
}

tdstNodeInterpret_* fn_p_stVideoProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdeProcedureId_ eProcedureId;
    char* p_szVideoName;
    char cCanInterrupt;
    tdstGetSetParam_ stParam;

    eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;

    switch (eProcedureId)
    {
    case eProc_EnqueueVideo:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        p_szVideoName = fn_szGetStringFromTextOrStringParam(&stParam);
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        cCanInterrupt = (char)((stParam.eType == E_vt_Float) ? MTH_M_xRealToLong(stParam.uDummy.uParam.xValue) : stParam.uDummy.uParam.lValue);
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        VID_fn_vNextVideoToPlay(p_szVideoName, cCanInterrupt, (char)((stParam.eType == E_vt_Float) ? MTH_M_xRealToLong(stParam.uDummy.uParam.xValue) : stParam.uDummy.uParam.lValue));
        VID_fn_vPlayVideoAfterLevel();
        return p_stTree;
    case eProc_VideoQuality:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        VID_fn_vSetVideoQuality(32, (char)((stParam.eType == E_vt_Float) ? MTH_M_xRealToLong(stParam.uDummy.uParam.xValue) : stParam.uDummy.uParam.lValue));
        return p_stTree;
    case eProc_PlayVideo:
        VID_fn_vPlayVideoNow();
        return p_stTree;
    case eProc_PlayVideoAfterLevel:
        VID_fn_vPlayVideoAfterLevel();
        return p_stTree;
    }

    return p_stTree;
}

tdstNodeInterpret_* fn_p_stSetVSyncWait(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdeProcedureId_ eProcedureId;
    tdstGetSetParam_ stParam;
    long lValue;

    eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;

    switch (eProcedureId)
    {
    case eProc_SetVsyncWait:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        if (stParam.eType == E_vt_Float) lValue = MTH_M_xRealToLong(stParam.uDummy.uParam.xValue);

        return p_stTree;
    }
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stBrainActivationProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdeProcedureId_ eProcedureId;
    tdstBrain_* h_Brain;
    tdstGetSetParam_ stParam;

    eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;
    h_Brain = p_SuperObjPerso->hLinkedObject.p_stCharacter->h_Brain;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);

    switch (eProcedureId)
    {
    case eProc_ActiveBrainDuringTransitions:
        h_Brain->bActiveDuringTransition = 1;
        return p_stTree;
    case eProc_DeactiveBrainDuringTransitions:
        h_Brain->bActiveDuringTransition = 0;
        return p_stTree;
    }

    return p_stTree;
}

tdstNodeInterpret_* fn_p_stDisplaySegment(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdeProcedureId_ eProcedureId;
    tdstGetSetParam_ stParam;

    eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;

    switch (eProcedureId)
    {
    case eProc_DisplaySegment:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        return p_stTree;
    }

    return p_stTree;
}

tdstNodeInterpret_* fn_p_stEndTransitionProcedure(tdstNodeInterpret_* p_stTree, tdstNodeInterpret_* p_stTree2)
{
    fn_vStopTransition();
    return p_stTree2;
}

tdstNodeInterpret_* fn_p_stStartCine(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdeProcedureId_ eProcedureId;
    char* p_szString;
    tdstGetSetParam_ stParam;
    CINE_tdstCine_* hCine;

    eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;

    switch (eProcedureId)
    {
    case eProc_EndCine:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        p_szString = fn_szGetStringFromTextOrStringParam(&stParam);
        hCine = CINE_fn_pFindCine(p_szString);
        if (hCine != NULL)
            fn_vStopEngineCinematics(hCine);
        return p_stTree;

    case eProc_StartCine:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        p_szString = fn_szGetStringFromTextOrStringParam(&stParam);
        hCine = CINE_fn_pFindCine(p_szString);
        if (hCine != NULL)
            fn_vLaunchEngineCinematics(hCine);
        else
            Erm_fn_iMessageBox("Try to start an undefined cinematic", "Cinematic error", 0x40030);
        return p_stTree;
    }

    return p_stTree;
}

tdstNodeInterpret_* fn_p_stLoadingLevel(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stParam;
    tdeProcedureId_ eProcedureId;
    eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;

    if (eProcedureId != eProc_SkipLoading_SetLoadingLevel) return p_stTree;
    else
    {
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);

        switch ((char)((stParam.eType == E_vt_Float) ? MTH_M_xRealToLong(stParam.uDummy.uParam.xValue) : stParam.uDummy.uParam.lValue))
        {
        case 1:
            GAM_fn_vSetLoadingLevel("S");
            break;

        case 2:
            GAM_fn_vSetLoadingLevel("M");
            break;

        default:
            GAM_fn_vSetLoadingLevel(NULL);
            
        }

    }
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stDataPath(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    char* pszChar;
    tdstGetSetParam_ stParam;
    tdeProcedureId_ eProcedureId;

    eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;

    switch (eProcedureId)
    {
    case eProc_SetDataPath:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        pszChar = fn_szGetStringFromTextOrStringParam(&stParam);
        fn_vSetGameDataPath(pszChar);
        bChangedGamedataDirectory = 1;
        return p_stTree;
    }

    return p_stTree;
}

tdstNodeInterpret_* fn_p_stSetGameMode(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdeProcedureId_ eProcedureId;
    eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;
    switch (eProcedureId) {
    case eProc_SetSingleplayerMode:
        GAM_g_uwLoadingLevel &= ~2;
        GAM_g_uwLoadingLevel |= 1;
        break;
    case eProc_SetMultiplayerMode:
        GAM_g_uwLoadingLevel &= ~1;
        GAM_g_uwLoadingLevel |= 2;
        break;
    }
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stDoNotLoadTextures(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdeProcedureId_ eProcedureId;
    tdstGetSetParam_ stValue;

    eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);

    switch (eProcedureId)
    {
    case eProc_DoNotLoadTextures:
        fn_vSetUnusedTextures(stValue.uDummy.uParam.lValue);
        break;
    }

    return p_stTree;
}

tdstNodeInterpret_* fn_p_stSAV2SaveProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdeProcedureId_ eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;
    tdstGetSetParam_ stParam;
    char* p_szElementName = NULL;
    char* p_szElementOptions;
    SAV2_tdeDataType_ ucType;
    unsigned char bStatic;
    unsigned char bSave;
    unsigned int i;
    AI_tdstMind_* p_stMind;
    unsigned char ucArrayId;
    tdstArray_* p_stArray;
    unsigned int ulMyVarSize;
    SAV2_tdeDataType_ eDataType;
    HIE_tdstSuperObject_* p_stResultOwnerPerso;

    if (eProcedureId != eProc_SAV2_DeleteAllPipeline && eProcedureId != eProc_SAV2_DeleteAll && eProcedureId != eProc_SAV2_ActualizeExistingSave && eProcedureId != eProc_SAV2_GetSaveNameFromSaveNumber && eProcedureId != eProc_SAV2_AutoSaveOnDisk)
    {
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        p_szElementName = fn_szGetStringFromTextOrStringParam(&stParam);
    }

    switch (eProcedureId)
    {
    case eProc_SAV2_DeclareField:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        p_szElementOptions = fn_szGetStringFromTextOrStringParam(&stParam);
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        ulMyVarSize = (stParam.eType == E_vt_Float) ? MTH_M_xRealToLong(stParam.uDummy.uParam.xValue) : stParam.uDummy.uParam.lValue;
        SAV2_fn_vFindGoodTypeAndOptionsFromString(p_szElementOptions, &eDataType, &bStatic, &bSave);
        SAV2_fn_vDeclareAField(p_szElementName, eDataType, ulMyVarSize, bStatic, bSave);
        return p_stTree;

    case eProc_SAV2_DeleteField:
        SAV2_fn_vDeleteAField(p_szElementName);
        return p_stTree;

    case eProc_SAV2_DeleteAllPipeline:
        SAV2_fn_vDeleteAllPipeline();
        return p_stTree;

    case eProc_SAV2_DeleteAll:
        SAV2_fn_vDeleteAllList();
        return p_stTree;

    case eProc_SAV2_SetValue:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        SAV2_fn_vSetASingleValue(p_szElementName, &stParam);
        return p_stTree;

    case eProc_SAV2_SetValueIndex:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        i = (stParam.eType == E_vt_Float) ? MTH_M_xRealToLong(stParam.uDummy.uParam.xValue) : stParam.uDummy.uParam.lValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        SAV2_fn_vSetAValueAtIndex(p_szElementName, i, &stParam);
        return p_stTree;

    case eProc_SAV2_AddSingleValueInPipeline:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        SAV2_fn_vSetValueInPipeline(p_szElementName, &stParam);
        return p_stTree;

    case eProc_SAV2_AddArrayInPipeline:
    case eProc_SAV2_AddArrayForSave:
        if (p_stTree->eType == 2)
            p_stTree = fn_p_stOperatorGetPerso(p_SuperObjPerso, p_stTree + 1, &p_stResultOwnerPerso);
        else
            p_stResultOwnerPerso = p_SuperObjPerso;
        ucArrayId = p_stTree->uDummy.uParam.ucValue;
        p_stMind = p_stResultOwnerPerso->hLinkedObject.p_stCharacter->h_Brain->p_stMind;
        p_stArray = (tdstArray_*)(p_stMind->p_stDsgMem->p_cDsgMemBuffer + (*p_stMind->p_stDsgMem->p_p_stDsgVar)->p_stDsgVarInfo[ucArrayId].ulOffsetInDsgMem);
        ulMyVarSize = p_stArray->ucMaxSize;
        fn_ucGetDsgVar(ucArrayId, 0, p_stMind, &stParam);
        ucType = SAV2_fn_eGiveElementTypeFromAIType(stParam.eType);
        if (eProcedureId == eProc_SAV2_AddArrayForSave)
            SAV2_fn_vDeclareAField(p_szElementName, ucType, ulMyVarSize, 1, 1);
        else
            SAV2_fn_vDeclareAField(p_szElementName, ucType, ulMyVarSize, 1, 0);
        for (i = 0; i < ulMyVarSize; i++)
        {
            fn_ucGetDsgVar(ucArrayId, i, p_stMind, &stParam);
            SAV2_fn_vSetAValueAtIndex(p_szElementName, i, &stParam);
        }
        return p_stTree + 1;

    case eProc_SAV2_AddSingleValueForSave:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        SAV2_fn_vSetValueForSave(p_szElementName, &stParam);
        return p_stTree;

    case eProc_SAV2_GetValueString:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        SAV2_fn_xGetASingleValue(p_szElementName, &stParam);
        SAV2_fn_vDeletePipelineElement(p_szElementName);
        return p_stTree;

    case eProc_SAV2_GetValueStringIndex:
    {
        unsigned int lIndex;

        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        if (stParam.eType == E_vt_Float)
            lIndex = MTH_M_xRealToLong(stParam.uDummy.uParam.xValue);
        else
            lIndex = stParam.uDummy.uParam.lValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        SAV2_fn_xGetAValueAtIndex(p_szElementName, lIndex, &stParam);
        return p_stTree;
    }

    case eProc_SAV2_GetArray:
    {
        HIE_tdstSuperObject_* p_stOwner;
        AI_tdstMind_* p_stOwnerMind;
        unsigned char ucOwnerArrayId;

        if (p_stTree->eType == 2)
            p_stTree = fn_p_stOperatorGetPerso(p_SuperObjPerso, p_stTree + 1, &p_stOwner);
        else
            p_stOwner = p_SuperObjPerso;
        ucOwnerArrayId = p_stTree->uDummy.uParam.ucValue;
        p_stOwnerMind = p_stOwner->hLinkedObject.p_stCharacter->h_Brain->p_stMind;
        p_stArray = (tdstArray_*)(p_stOwnerMind->p_stDsgMem->p_cDsgMemBuffer + (*p_stOwnerMind->p_stDsgMem->p_p_stDsgVar)->p_stDsgVarInfo[ucOwnerArrayId].ulOffsetInDsgMem);
        ulMyVarSize = p_stArray->ucMaxSize;
        for (i = 0; i < ulMyVarSize; i++)
        {
            fn_ucGetDsgVar(ucOwnerArrayId, i, p_stOwnerMind, &stParam);
            SAV2_fn_xGetAValueAtIndex(p_szElementName, i, &stParam);
            fn_ucSetDsgVar(ucOwnerArrayId, i, p_stOwnerMind, &stParam);
        }
        SAV2_fn_vDeletePipelineElement(p_szElementName);
        return p_stTree + 1;
    }

    case eProc_SAV2_SaveOnDisk:
        SAV2_fn_bSaveAllOnDisk(p_szElementName);
        return p_stTree;

    case eProc_SAV2_AutoSaveOnDisk:
        if (g_DoAutoSaveWhenChangeMap == 1)
        {
            PS2MC_fn_vStopPrompts();
            fn_vR3StoreInitScore();
            SAV2_fn_bSaveAllOnDisk(g_CurrentSaveName);
        }
        return p_stTree;

    case eProc_SAV2_LoadOnDisk:
        SAV2_fn_bReadAllFromDisk(p_szElementName);
        return p_stTree;

    case eProc_SAV2_RemoveSaveOnDisk:
        SAV2_fn_bRemoveSaveFromDisk(p_szElementName);
        return p_stTree;

    case eProc_SAV2_ActualizeExistingSave:
        SAV2_fn_bActualizeExistingSave();
        return p_stTree;

    case eProc_SAV2_GetSaveNameFromSaveNumber:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        p_szElementOptions = SAV2_fn_p_szGetSaveNameOfSaveNumber((unsigned char)((stParam.eType == E_vt_Float) ? MTH_M_xRealToLong(stParam.uDummy.uParam.xValue) : stParam.uDummy.uParam.lValue));
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        strcpy(fn_szGetStringFromTextOrStringParam(&stParam), p_szElementOptions);
        return p_stTree;
    }

    return p_stTree;
}

tdstNodeInterpret_* fn_p_stSCT_UltraProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    tdstGetSetParam_ stParam;
    tdeProcedureId_ eProcedureId;

    eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;

    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator(eProcedureId), p_SuperObjPerso, &hNewSuperObjPerso);

    switch (eProcedureId)
    {
    case eProc_SCT_EnableSectorSynchro:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        GAM_fn_vSetObjectSectorSynchro(hNewSuperObjPerso, fn_h_StandardGameGetSuperObject(stParam.uDummy.uParam.p_stEngObjValue->h_StandardGame));
        return p_stTree;

    case eProc_SCT_DisableSectorSynchro:
        GAM_fn_vSetObjectSectorSynchro(hNewSuperObjPerso, NULL);
        return p_stTree;
    }

    return p_stTree;
}

tdstNodeInterpret_* fn_p_stPortalActivationProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    HIE_tdstSuperObject_* param0;
    tdeProcedureId_ eProcedureId;
    tdstGetSetParam_ stParam;

    eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    param0 = stParam.uDummy.uParam.hSuperObject;

    switch (eProcedureId)
    {
    case eProc_ActivePortal:
        param0->ulTypeOfLinkedObject = 0x40;
        return p_stTree;
    case eProc_DeactivePortal:
        param0->ulTypeOfLinkedObject = 0x20;
        return p_stTree;
    }

    return p_stTree;
}

tdstNodeInterpret_* fn_p_stLogFileProcedure(tdstNodeInterpret_* p_stTree, tdstNodeInterpret_* p_stTree2)
{
    return p_stTree2;
}

tdstNodeInterpret_* fn_p_stFFBProcedures(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stParam;
    tdeProcedureId_ eProcedureId;
    unsigned char ucPadNumber;
    unsigned int ulCurrentTime;

    eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;
    ulCurrentTime = g_stEngineStructure.stEngineTimer.ulCurrentTimerCount;
    ucPadNumber = 0;

    if (eProcedureId != eProc_FFBDeleteAllPreCreatedEffectForAllPad && eProcedureId != eProc_FFBStopAllEffectForAllPad && eProcedureId != eProc_FFBPauseAllEffectForAllPad && eProcedureId != eProc_FFBResumeAllEffectForAllPad)
    {
        /* Not original source, needs cleaning up (temp defers the p_stTree move after the pad check) */
        tdstNodeInterpret_* p_stNext;

        p_stNext = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        ucPadNumber = stParam.uDummy.uParam.ucValue;
        if (ucPadNumber > 15)
        {
            ucPadNumber = 0;
        }
        p_stTree = p_stNext;
    }

    switch (eProcedureId)
    {
    case eProc_FFBDeletePreCreatedEffect:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        IPT_fn_vDeletePreCreatedConstantFFBEffect(ucPadNumber, stParam.uDummy.uParam.cValue);
        break;
    case eProc_FFBDeleteAllPreCreatedEffectForAPad:
        IPT_fn_vDeleteAllPreCreatedConstantFFBEffectForDevice(ucPadNumber);
        break;
    case eProc_FFBDeleteAllPreCreatedEffectForAllPad:
        IPT_fn_vDeleteAllPreCreatedConstantFFBEffectForAllDevices();
        break;
    case eProc_FFBStartPreCreatedEffect:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        IPT_fn_vStartPreCreatedFFBEffect(ulCurrentTime, ucPadNumber, stParam.uDummy.uParam.cValue);
        break;
    case eProc_FFBStopPreCreatedEffect:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        IPT_fn_vStopPreCreatedFFBEffect(ulCurrentTime, ucPadNumber, stParam.uDummy.uParam.cValue);
        break;
    case eProc_FFBStopAllEffectForAPad:
        IPT_fn_vStopAllConstantFFBEffectForDevice(ulCurrentTime, ucPadNumber);
        break;
    case eProc_FFBStopAllEffectForAllPad:
        IPT_fn_vStopAllConstantFFBEffectForAllDevices(ulCurrentTime);
        break;
    case eProc_FFBPauseAllEffectForAllPad:
        IPT_fn_vPauseAllConstantFFBEffectForAllDevices(ulCurrentTime);
        break;
    case eProc_FFBResumeAllEffectForAllPad:
        IPT_fn_vResumeAllConstantFFBEffectForAllDevices(ulCurrentTime);
        break;
    case eProc_FFBStopEffect:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        IPT_fn_vStopFFBEffect(ulCurrentTime, ucPadNumber, stParam.uDummy.uParam.cValue);
        break;
    }

    return p_stTree;
}

tdstNodeInterpret_* fn_p_stHandleFamilyDynamicLoad(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstFamilyList_* hFamily;
    tdeProcedureId_ eProcedureId;
    tdstGetSetParam_ stParam;

    eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);

    hFamily = stParam.uDummy.uParam.hFamily;
    switch (eProcedureId)
    {
    case eProc_SetFamilyToLoad:
        GAM_fn_vSetFamilyToLoad(hFamily);
        break;
    }

    return p_stTree;
}

tdstNodeInterpret_* fn_p_stHandleActorDynamicLoad(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstEngineObject_* p_stEngineObject;
    tdeProcedureId_ eProcedureId;
    tdstGetSetParam_ stParam;

    eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);

    p_stEngineObject = stParam.uDummy.uParam.p_stEngObjValue;
    switch (eProcedureId)
    {
    case eProc_SetActorToLoad:
        GAM_fn_vSetActorToLoad(p_stEngineObject);
        break;
    }

    return p_stTree;
}

tdstNodeInterpret_* fn_p_stMonitoringStart(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stParam;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    fn_bBbStartMonitoring((stParam.eType == E_vt_Float) ? MTH_M_xRealToLong(stParam.uDummy.uParam.xValue) : stParam.uDummy.uParam.lValue);
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stMonitoringStop(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stParam;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    fn_bBbStopMonitoring((stParam.eType == E_vt_Float) ? MTH_M_xRealToLong(stParam.uDummy.uParam.xValue) : stParam.uDummy.uParam.lValue);
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stCreateToby(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    long ID;
    tdstGetSetParam_ stParam;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    ID = (int)((stParam.eType == E_vt_Float) ? MTH_M_xRealToLong(stParam.uDummy.uParam.xValue) : stParam.uDummy.uParam.lValue);

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    Toby_Allocate(ID, (stParam.eType == E_vt_Float) ? MTH_M_xRealToLong(stParam.uDummy.uParam.xValue) : stParam.uDummy.uParam.lValue);

    return p_stTree;
}

tdstNodeInterpret_* fn_p_stAddSegmentToToby(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    MTH3D_tdstVector_ stPt1;
    MTH3D_tdstVector_ stPt2;
    tdstGetSetParam_ stParam;
    int ID;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    ID = (stParam.eType == E_vt_Float) ? MTH_M_xRealToLong(stParam.uDummy.uParam.xValue) : stParam.uDummy.uParam.lValue;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    stPt1 = stParam.uDummy.uParam.stVectorValue;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    stPt2 = stParam.uDummy.uParam.stVectorValue;

    Toby_AddSegment(ID, &stPt1, &stPt2);

    return p_stTree;
}

tdstNodeInterpret_* fn_p_stTobySetTransparency(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stParam;
    int lValue;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    lValue = (stParam.eType == E_vt_Float) ? MTH_M_xRealToLong(stParam.uDummy.uParam.xValue) : stParam.uDummy.uParam.lValue;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);

    Toby_SetTransparency(lValue, stParam.uDummy.uParam.xValue);

    return p_stTree;
}

tdstNodeInterpret_* fn_p_stTobyDestroy(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stParam;
    int lValue;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    lValue = (stParam.eType == E_vt_Float) ? MTH_M_xRealToLong(stParam.uDummy.uParam.xValue) : stParam.uDummy.uParam.lValue;

    Toby_Destroy(lValue);
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stTobySetMaterial(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stParam;
    int lValue;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    lValue = (stParam.eType == E_vt_Float) ? MTH_M_xRealToLong(stParam.uDummy.uParam.xValue) : stParam.uDummy.uParam.lValue;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);

    Toby_SetMaterial((void*)lValue, stParam.uDummy.uParam.hVisualMaterial);
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stValidateMemoryCard(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    int stParam[4];
    tdstNodeInterpret_* result = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, (tdstGetSetParam_*)stParam);
    SVG_fn_SetAsCurrentMemoryCard(((unsigned char*)stParam)[0]);
    return result;
}

tdstNodeInterpret_* fn_p_stAddMemoryCardString(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    char* pszString;
    int pos;
    tdstGetSetParam_ stParam;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    pos = stParam.uDummy.uParam.ucValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    pszString = fn_szGetStringFromTextOrStringParam(&stParam);

    MC_AddString(pos, pszString);

    return p_stTree;
}

tdstNodeInterpret_* fn_p_stScreenProc(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stParam;
    tdeProcedureId_ eProcedureId;

    eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;

    switch (eProcedureId)
    {
    case eProc_EnableWidescreen:
        GLI_g_bWideScreenMode = 1;
        break;
    case eProc_DisableWidescreen:
        GLI_g_bWideScreenMode = 0;
        break;
    case eProc_SetDisplayFrequency:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        if (stParam.uDummy.uParam.lValue == 50)
            GLI_fn_vSwitchTo50Hz();
        else
            GLI_fn_vSwitchTo60Hz();
        break;
    }

    return p_stTree;
}

tdstNodeInterpret_* fn_p_stMCProc(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdeProcedureId_ eProcedureId;
    eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;
    switch (eProcedureId)
    {
        case eProc_SetSaveGameAccessType:
        {
            int stParam[4];
            p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, (tdstGetSetParam_*)stParam);
            MC_ManagmentState = stParam[0];
        }
        break;
    }
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stBulletTimeProc(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdeProcedureId_ eProcedureId;
    eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;
    switch (eProcedureId)
    {
        case eProc_SetFakeSpeedPercentage:
        {
            int stParam[4];
            p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, (tdstGetSetParam_*)stParam);
            g_iFalseTime = stParam[0];
        }
        break;
    }
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stDemoProc(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    int stParam[4];
    tdeProcedureId_ eProcedureId;
    eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;
    if (eProcedureId != eProc_ExitFromDemo) {
        return p_stTree;
    }
    return fn_p_stEvalTree(p_SuperObjPerso, p_stTree, (tdstGetSetParam_*)&stParam[0]);
}

tdstNodeInterpret_* fn_p_stSetCurrentValueAsInit(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    HIE_tdstSuperObject_* p_stResultOwnerPerso;

    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator((p_stTree - 1)->uDummy.uId.eProcedureId), p_SuperObjPerso, &hNewSuperObjPerso);

    if (p_stTree->eType == 2)
        p_stTree = fn_p_stOperatorGetPerso(p_SuperObjPerso, p_stTree + 1, &p_stResultOwnerPerso);
    else
        p_stResultOwnerPerso = p_SuperObjPerso;

    return p_stTree + 1;
}

tdstNodeInterpret_* fn_p_stWaterEffect_SetRandomPerturbationGeneration(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stParam;
    long lValue;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    lValue = (stParam.eType == E_vt_Float) ? MTH_M_xRealToLong(stParam.uDummy.uParam.xValue) : stParam.uDummy.uParam.lValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    lValue = (stParam.eType == E_vt_Float) ? MTH_M_xRealToLong(stParam.uDummy.uParam.xValue) : stParam.uDummy.uParam.lValue;
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stWaterEffect_GenerateImpulse(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    int stParam[4];
    return fn_p_stEvalTree(p_SuperObjPerso, p_stTree, (tdstGetSetParam_*)stParam);
}

tdstNodeInterpret_* fn_p_stWaterEffect_GenerateSplash(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stParam;
    long lValue;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    lValue = (stParam.eType == E_vt_Float) ? 0 : stParam.uDummy.uParam.lValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    lValue = (stParam.eType == E_vt_Float) ? MTH_M_xRealToLong(stParam.uDummy.uParam.xValue) : stParam.uDummy.uParam.lValue;
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stSFX_ActivateLightReflection(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stParam;
    long lValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    if (stParam.eType == E_vt_Float) lValue = MTH_M_xRealToLong(stParam.uDummy.uParam.xValue);

    return p_stTree;
}

tdstNodeInterpret_* fn_p_stSFX_ActivateWaterCircles(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stParam;
    long lValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    if (stParam.eType == E_vt_Float) lValue = MTH_M_xRealToLong(stParam.uDummy.uParam.xValue);

    return p_stTree;
}

tdstNodeInterpret_* fn_p_stGcSetActiveMcSlot(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    int stParam[4];
    return fn_p_stEvalTree(p_SuperObjPerso, p_stTree, (tdstGetSetParam_*)stParam);
}

tdstNodeInterpret_* fn_p_stGcResetToIpl(tdstNodeInterpret_* p_stTree, tdstNodeInterpret_* p_stTree2)
{
    return p_stTree2;
}

tdstNodeInterpret_* fn_p_st2DMenuProcedure(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdeProcedureId_ eProcedureId;
    eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;
    switch (eProcedureId) {
    case eProc_Begin2DMenu:
        ActivateInGameMenu2D();
        break;
    case eProc_Begin2DMenuStart:
        ActivateInGameMenu2DStart();
        break;
    case eProc_Begin2DMenuPhoto:
        ActivateInGameMenu2DPhoto();
        break;
    case eProc_Begin2DMenuBonus:
        ActivateInGameMenu2DBonus(0);
        break;
    case eProc_Begin2DMenuBonusExit:
        ActivateInGameMenu2DBonus(1);
        break;
    default:
        break;
    }
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stAllowNormalsRecomputing(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stParam;
    long lValue;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    lValue = (stParam.eType == E_vt_Float) ? MTH_M_xRealToLong(stParam.uDummy.uParam.xValue) : stParam.uDummy.uParam.lValue;

    if (lValue == 0)

        p_SuperObjPerso->ulFlags &= ~0x200000;

    else
        p_SuperObjPerso->ulFlags |= 0x200000;
    return p_stTree;
}
