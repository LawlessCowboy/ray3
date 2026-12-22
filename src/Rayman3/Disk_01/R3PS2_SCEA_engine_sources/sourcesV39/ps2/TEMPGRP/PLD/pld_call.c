/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\PLD\pld_call.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>
#include "r3/Version.h"
#include "r3/AI.h"
#include "r3/CINE.h"
#include "r3/COL.h"
#include "r3/DNM.h"
#include "r3/FIL.h"
#include "r3/GMT.h"
#include "r3/HIE.h"
#include "r3/IPT.h"
#include "r3/MOR.h"
#include "r3/SAI.h"
#include "r3/SECT.h"
#include "r3/VID.h"
#include "r3/WP.h"

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct _tdstBlockResourceMem _tdstBlockResourceMem;
typedef struct tdstLipsSynchroTable_ tdstLipsSynchroTable_;
typedef struct tdstParticleGenerator_ tdstParticleGenerator_;
typedef struct tdstDynam_ tdstDynam_;
typedef struct anon_0 anon_0;
typedef struct stStructDef_ stStructDef_;
typedef struct anon_1 anon_1;
typedef union anon_15 anon_15;
typedef struct tdstNodeInterpret_ tdstNodeInterpret_;
typedef struct IPT_tdstDevice_ IPT_tdstDevice_;
typedef struct IPT_tdstInput_ IPT_tdstInput_;
typedef struct stCharSettings stCharSettings;
typedef struct anon_2 anon_2;
typedef struct WP_tdstArc_ WP_tdstArc_;
typedef struct anon_3 anon_3;
typedef struct anon_4 anon_4;
typedef struct _tdstFixInfo _tdstFixInfo;
typedef struct anon_5 anon_5;
typedef struct anon_7 anon_7;
typedef struct anon_8 anon_8;
typedef struct anon_9 anon_9;
typedef struct anon_10 anon_10;
typedef struct anon_11 anon_11;
typedef struct anon_12 anon_12;
typedef union anon_13 anon_13;
typedef struct _SND_tdstBlockEvent _SND_tdstBlockEvent;
typedef struct LST2_tdstAnchorToWP_tdHandleOfArcDyn LST2_tdstAnchorToWP_tdHandleOfArcDyn;
typedef struct WP_tdstListOfArc_ WP_tdstListOfArc_;
typedef struct anon_6 anon_6;
typedef struct stMACDPID stMACDPID;
typedef struct DNM_stDynamicsComplexBlock DNM_stDynamicsComplexBlock;
typedef struct DNM_stDynamics DNM_stDynamics;
typedef struct LST2_tdstAnchorToALW_tdxHandleToModelListDyn LST2_tdstAnchorToALW_tdxHandleToModelListDyn;
typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct tdstSuperObjectLinks_ tdstSuperObjectLinks_;
typedef struct tdstAlways_ tdstAlways_;
typedef struct _tdstBinarizedDataForMenu _tdstBinarizedDataForMenu;
typedef struct anon_14 anon_14;
typedef struct stDevice stDevice;

typedef enum anon_enum_0001c776 {
    DNM_eMIC_Error = -1,
    DNM_eCamera = 0,
    DNM_eBase = 1,
} anon_enum_0001c776;

typedef enum anon_enum_0001dd8e {
    EVT_INVALID = 0,
    EVT_SON_PLAY = 1,
    EVT_SON_STOP = 2,
    EVT_SON_STOP_ALL = 3,
    EVT_SON_STOP_N_GO = 4,
    EVT_SON_STOP_N_GO_CROSSFADE = 5,
    EVT_SON_PITCH = 6,
    EVT_SON_VOLUME = 7,
    EVT_SON_PAN = 8,
    EVT_SON_EFFET = 9,
    EVT_SON_EXTRA = 10,
    EVT_SON_CHANGE_VOLUME = 11,
    EVT_RESERVED = 12,
    FOR_ALIGNEMENT = 321148536,
} anon_enum_0001dd8e;

struct tdstDynam_ {
    DNM_stDynamics* p_stDynamics; /* +0x0 */
    DNM_stParsingDatas* p_stParsingDatas; /* +0x4 */
    anon_enum_0001c776 eUsedMechanics; /* +0x8 */
};

struct anon_0 {
    float m_xAngle; /* +0x0 */
    MTH3D_tdstVector_ m_stAxis; /* +0x4 */
};

struct stStructDef_ {
    unsigned short u32ActualSize; /* +0x0 */
};

struct anon_1 {
    float m_xAngle; /* +0x0 */
    MTH3D_tdstVector_ m_stAxis; /* +0x4 */
};

union anon_15 {
    tduIdInterpret_ uId; /* +0x0 */
    tduGetSetParamForNode_ uParam; /* +0x0 */
};

struct tdstNodeInterpret_ {
    anon_15 uDummy; /* +0x0 */
    unsigned short uwNodeToSkip; /* +0x4 */
    unsigned char ucDepth; /* +0x6 */
    unsigned char eType; /* +0x7 */
};

struct IPT_tdstDevice_ {
    unsigned char ucValideAndActiveDevice; /* +0x0 */
    stDevice* hDeviceHandle; /* +0x4 */
    unsigned char ucPadAndJoyCounter[44]; /* +0x8 */
    signed char cJoystickXmin; /* +0x34 */
    signed char cJoystickXmax; /* +0x35 */
    signed char cJoystickYmin; /* +0x36 */
    signed char cJoystickYmax; /* +0x37 */
    signed char cJoystickXcenter; /* +0x38 */
    signed char cJoystickYcenter; /* +0x39 */
    IPT_tdstEntryElement_* hJoystickAxeX; /* +0x3c */
    IPT_tdstEntryElement_* hJoystickAxeY; /* +0x40 */
    IPT_tdstEntryElement_* hJoystickAxeZ; /* +0x44 */
    IPT_tdstEntryElement_* hJoystickAxeR; /* +0x48 */
    IPT_tdstEntryElement_* hKeyUp; /* +0x4c */
    IPT_tdstEntryElement_* hKeyDown; /* +0x50 */
    IPT_tdstEntryElement_* hKeyLeft; /* +0x54 */
    IPT_tdstEntryElement_* hKeyRight; /* +0x58 */
    IPT_tdstEntryElement_* hKeySpeedUp; /* +0x5c */
    unsigned char bCancelKeyboardInertia; /* +0x60 */
    int hJoystickButtons[16]; /* +0x64 */
    int hKeyButtons[16]; /* +0xa4 */
    IPT_tdstPadReadingOutput_ stPadReadingOutput; /* +0xe4 */
};

struct IPT_tdstInput_ {
    unsigned char ucOnePadActivate; /* +0x0 */
    IPT_tdstDevice_ a_stDevice[18]; /* +0x4 */
    unsigned char p_ucKeyboardCounter[256]; /* +0x124c */
    unsigned char ucKeyboardType; /* +0x134c */
    unsigned char p_ucMouseButtonsCounter[9]; /* +0x134d */
    unsigned int ulNumberOfEntryElement; /* +0x1358 */
    IPT_tdstEntryElement_* d_stEntryElementArray; /* +0x135c */
    unsigned int ulNumberOfCommandElement; /* +0x1360 */
    IPT_tdstCommandElement_* d_stCommandElementArray; /* +0x1364 */
    short sEventHistoricSize; /* +0x1368 */
    IPT_tdstHistoricElement_* hEventHistoric; /* +0x136c */
    unsigned char bAtLeastOneActionIsValidated; /* +0x1370 */
    char szLineCommand[78]; /* +0x1371 */
    char szInternLineCommand[78]; /* +0x13bf */
    char szSearchedLineCommand[78]; /* +0x140d */
    char szLastLineCommand[10][78]; /* +0x145b */
    int lIndexInHistoricCommand; /* +0x1768 */
    IPT_tdstCommandElement_* hSearchedCommand; /* +0x176c */
    IPT_tdstEntryElement_* hSwapCommandMode; /* +0x1770 */
    IPT_tdstEntryElement_* hClearCommandMode; /* +0x1774 */
};

struct stCharSettings {
    HIE_tdstSuperObject_* hCharacter; /* +0x0 */
    unsigned char _extractor_padding_00[12]; /* implicitly added by extractor; +0x4..0xf */
    MAT_tdstTransformation_ tdstMatrix; /* +0x10 */
    unsigned long ulFlags; /* +0x70 */
    unsigned char ucTransparency; /* +0x78 */
};

struct anon_2 {
    int rDelta; /* +0x0 */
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

struct anon_3 {
    float stMat[2][2]; /* +0x0 */
    float stTrans[2]; /* +0x10 */
};

struct anon_4 {
    _tduRefRes uResource; /* +0x0 */
    anon_2 stDeTune; /* +0x4 */
};

struct _tdstFixInfo {
    unsigned int ulNbObject; /* +0x0 */
    void* a20_stObjects[20]; /* +0x4 */
};

struct anon_5 {
    _SND_tduRefEvt uEvt; /* +0x0 */
};

struct anon_7 {
    _SND_tduRefEvt uEvtStop; /* +0x0 */
    _SND_tduRefEvt uEvtGo; /* +0x4 */
};

struct anon_8 {
    _SND_tduRefEvt uEvtStop; /* +0x0 */
    _SND_tduRefEvt uEvtGo; /* +0x4 */
    int iTime; /* +0x8 */
};

struct anon_9 {
    _tduRefRes uResource; /* +0x0 */
    int CoefA; /* +0x4 */
    int CoefB; /* +0x8 */
    anon_2 stDeTune; /* +0xc */
};

struct anon_10 {
    _tduRefRes uResource; /* +0x0 */
    int rtCoefPitch; /* +0x4 */
    int rtCoefVol; /* +0x8 */
    int rtCoefPan; /* +0xc */
};

struct anon_11 {
    int iIdEffect; /* +0x0 */
};

struct anon_12 {
    int bConcernWithObjectType; /* +0x0 */
    int lNewVolume; /* +0x4 */
};

union anon_13 {
    anon_4 stPlay; /* +0x0 */
    anon_5 stStop; /* +0x0 */
    anon_7 stStopNGo; /* +0x0 */
    anon_8 stStopNGoFade; /* +0x0 */
    anon_9 stExtraParam; /* +0x0 */
    anon_10 stExtraAll; /* +0x0 */
    anon_11 stEffect; /* +0x0 */
    anon_12 stChangeVolume; /* +0x0 */
};

struct _SND_tdstBlockEvent {
    unsigned int Id; /* +0x0 */
    anon_enum_0001dd8e eType; /* +0x4 */
    anon_13 uParams; /* +0x8 */
    int bStopable : 1; /* bit 0, byte +0x18 */
    int bDynamic : 1; /* bit 1, byte +0x18 */
};

struct LST2_tdstAnchorToWP_tdHandleOfArcDyn {
    WP_tdstArc_* hFirstElementDyn; /* +0x0 */
    WP_tdstArc_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
};

struct WP_tdstListOfArc_ {
    LST2_tdstAnchorToWP_tdHandleOfArcDyn m_hArc; /* +0x0 */
};

struct anon_6 {
    GLI_tdstTexture_* pst_Texture; /* +0x0 */
    char c_Operator; /* +0x4 */
    char c_ColorOperator; /* +0x5 */
    char c_UVSource; /* +0x6 */
    char c_Flags; /* +0x7 */
    unsigned int ulTextureProperties; /* +0x8 */
    anon_3 st_UVStaticPos; /* +0xc */
    anon_3 st_UVDynamicPos; /* +0x24 */
    float fDynamicAngle; /* +0x3c */
    float fStaticAngle; /* +0x40 */
    unsigned int ulSetMaterialFunction; /* +0x44 */
    float fScaleU; /* +0x48 */
    float fScaleV; /* +0x4c */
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

struct LST2_tdstAnchorToALW_tdxHandleToModelListDyn {
    tdstAlwaysModelList_* hFirstElementDyn; /* +0x0 */
    tdstAlwaysModelList_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
};

struct GLI_tdstMaterial_ {
    unsigned int xMaterialType; /* +0x0 */
    GEO_tdstColor_ stAmbient; /* +0x4 */
    GEO_tdstColor_ stDiffuse; /* +0x14 */
    GEO_tdstColor_ stSpecular; /* +0x24 */
    GEO_tdstColor_ stColor; /* +0x34 */
    unsigned int lMaterialAdditionnalType; /* +0x44 */
    int lSpecularExponent; /* +0x48 */
    GLI_tdstTexture_* p_stTexture; /* +0x4c */
    float fAddU; /* +0x50 */
    float fAddV; /* +0x54 */
    float fConstantAddU; /* +0x58 */
    float fConstantAddV; /* +0x5c */
    int lIncrementIsEnable; /* +0x60 */
    unsigned int lActualRefreshNumber; /* +0x64 */
    GLI_tdstAnimatedTextureNode_* p_stFistAnimatedTExtureNode; /* +0x68 */
    GLI_tdstAnimatedTextureNode_* p_stActualAnimatedTExtureNode; /* +0x6c */
    int lNumberOfDisplayNode; /* +0x70 */
    float xActualDisplayTimeSinceStartOfLastTexture; /* +0x74 */
    unsigned char xIsLocked; /* +0x78 */
    unsigned int uiFlags; /* +0x7c */
    unsigned int ulMultiTextureType; /* +0x80 */
    unsigned int ulNbTextureStages; /* +0x84 */
    anon_6 a_stMultiMaterial[4]; /* +0x88 */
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

struct tdstAlways_ {
    unsigned int ulMaxNumberOfAlways; /* +0x0 */
    LST2_tdstAnchorToALW_tdxHandleToModelListDyn ALW_h_LstAlwaysModel; /* +0x4 */
    HIE_tdstSuperObject_* d_stAlwaysSuperObject; /* +0x10 */
    tdstEngineObject_* d_stAlwaysEngineObjectInit; /* +0x14 */
    HIE_tdstSuperObject_** d_hAlwaysGenerator; /* +0x18 */
};

struct _tdstBinarizedDataForMenu {
    int hText; /* +0x0 */
};

struct anon_14 {
    unsigned char m_ucStatus; /* +0x0 */
};

struct stDevice {
    unsigned short m_uwType; /* +0x0 */
    short m_wPort; /* +0x2 */
    int m_p_stCaps; /* +0x4 */
    anon_14* m_p_stState; /* +0x8 */
    anon_14* m_p_stLastState; /* +0xc */
    short (*m_pfnRead)(stDevice*); /* +0x10 */
};

unsigned int PLD_g_ulNumberOfFixVisualMaterials;
unsigned int PLD_g_ulNumberOfTransitionVisualMaterials;
/* Structure sizes of the binarized engine data (one entry per structure id). */
stStructDef_ g_stStructArray[228] =
{
    1, 8, 8, 8, 8, 14, 4, 14, 16, 12, 8, 4,
    40, 16, 12, 12, 38, 6, 6, 16, 112, 48, 36, 8,
    12, 32, 8, 8, 12, 36, 32, 6, 28, 12, 12, 12,
    12, 32, 8, 8, 8, 4, 16, 16, 16, 24, 12, 104,
    8, 96, 20, 12, 6, 1, 128, 44, 148, 16, 24, 480,
    8, 12, 4, 60, 16, 12, 20, 24, 4, 2, 96, 4,
    8, 8, 12, 8, 8, 456, 16, 8, 24, 6, 6, 4,
    2, 2, 32, 68, 16, 12, 36, 4, 36, 6, 100, 12,
    368, 512, 880, 368, 136, 368, 364, 40, 28, 16, 124, 28,
    28, 16, 6, 244, 260, 6008, 1, 1, 20, 24, 304, 124,
    600, 224, 36, 12, 2, 8, 8, 8, 12, 72, 8, 24,
    44, 16, 12, 8, 8, 8, 28, 32, 32, 16, 12, 64,
    24, 12, 16, 8, 16, 12, 4, 8, 4, 4, 8, 8,
    12, 12, 20, 20, 60, 16, 4, 12, 28, 12, 20, 36,
    20, 12, 4, 20, 8, 40, 12, 256, 16, 12, 16, 12,
    20, 12, 20, 220, 4, 8, 24, 4, 64, 16, 96, 20,
    144, 396, 12, 20, 12, 128, 12, 288, 4, 40, 12, 12,
    8, 4, 56, 80, 24, 204, 12, 14, 6, 4786, 24, 8,
    4, 4, 68, 8, 12, 16, 40, 4, 6, 36, 16, 6
};
unsigned int g_ulEngineClass = 0x38;
unsigned int PLD_g_NextVideoParamSaved;
unsigned int g_bIsInTutorial;
unsigned int g_bIsInMapinter;
unsigned int g_bIsInMenuMap;
unsigned int g_bIsInEncyclo;
unsigned int bSwamp_60;
unsigned int g_bEndGame;
char MapInterName[9];
unsigned char g_ucIdOfNextTransitionbloc = 0xFF;
unsigned long g_NbPersoWithSettingsInFix;
int g_iNbPersoOfFixInDynamicHierarchy;
int G_DMM_CurrentAllocMode;
int g_bALoadComplete;
char szAsynchronousLoadLevelName[80];
int gp_stPersoInDynamicHierarchy[30];
stCharSettings g_a_SettingsOfPerso[30];
LST2_tdstAnchorToMC_tdxHandleToMainCharacterNodeDyn g_pstMainCharacterList;
int g_pstBinaryViewport;
VID_tdstNextVideoToPlay_ PLD_Saved_stNextVideoToPlay;
char szLastFixLoaded[256];
unsigned int ChosenLanguage;
unsigned int g_ulFixChecksum;
int g_a_u32SoundEventTable;
unsigned int g_ulSoundEventTableIndexInFix;
unsigned int g_ulSoundEventTableIndex;
unsigned int g_u32FixBankId;
int g_lNumberOfTexturesInFix;
int g_a_LinksOfSuperObjectInFix;
int g_pcAnimationsTimeStamp;
int g_pcLvlTimeStamp;
int g_pcLanguageTimeStamp;
LST2_tdstAnchorToMC_tdxHandleToMainCharacterNodeDyn g_hMainCharacterList;
tdstEngineStructure_ g_stEngineStructure;
/* These are functions in the retail ELF (FUNC symbols), not pointer variables. */
void fn_vResetTransitionAllocatorEven(void);
void fn_vTransitionDeallocatorEven(void*);
void fn_vResetTransitionAllocatorOdd(void);
void fn_vTransitionDeallocatorOdd(void*);
_tdstFixInfo g_stFixInfo;
unsigned int GLI_g_ulNumberOfVisualMaterials;
int GLI_g_StaticCopyOfArrayOfVisualMaterial[256];
int g_ax_pA3dGENERAL[100];
int gp_stDynamicWorld;
int g_stNewCineManager;
unsigned char g_bBeginMapSoundEventFlag;
extern _SND_tduRefEvt g_stBeginMapSoundEvent;
int g_hDemoSOList;
int gp_stNewDynamicWorld;
unsigned char g_bLevelHasTransitionMemory;
SAI_tdstInternalStructure_ SAI_g_stInternalStructure;
int COL_g_lMaxNumberOfTaggedFaces;
int COL_g_d_lTaggedFacesTable;
unsigned char IPO_g_ucNumberOfRLITables;
extern int g_hCharacterLauchingSoundEvents;
int gp_stLight;
tdstObjectType_ g_stObjectTypes;
tdstAlways_ g_stAlways;
int gs_hFirstSubMapPosition;
int SECT_hFatherSector;
int gp_stInactiveDynamicWorld;
int gp_stActualWorld;
int SECT_hNewFatherSector;
int gs_lNumberOfTextureToCreate;
int gs_aDEFTableOfTextureMemoryChannels;
int gs_aDEFTableOfTextureAlreadyRead;
int gp_stNewInactiveDynamicWorld;
int gp_stNewActualWorld;
int g_iLinkNumberA;
unsigned int G_IsLept15;
int g_ax_pDeformations[100];
int g_ax_pMorphData[100];
int g_ax_pEvents[100];
int g_ax_pKeyFrames[100];
int g_ax_pFramesKFIndex[100];
int g_ax_pFramesNumOfNTTO[100];
int g_ax_pChannels[100];
int g_ax_pOnlyFrames[100];
int g_ax_pNTTO[100];
int g_ax_pHierarchies[100];
int g_ax_pQuaternions[100];
int g_ax_pVectors[100];
tdstStackInfos_ g_tdstStackInfos[100][13];
FON_tdstGeneral_ FON_g_stGeneral;
_tdstBinarizedDataForMenu g_aBinDataForMenu[105];
VID_tdstGeneral_ VID_g_stGeneralVideos;
tdst_EntryActions_ g_st_3DOS_EntryActions;
IPT_tdstInput_ IPT_g_hInputStructure;
unsigned char g_ucNbFontBitmap;
_tdstBitmapFont g_TabBitmapFont[50];
_tdstFont g_ListOfFonts;
unsigned char g_NbFont;
RND_tdstRandom_ RND_g_stRandomStructure;
int g_pcFixTimeStamp;

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void PLD_fn_vReinitPositionOfFixCharacters(void);
void PLD_fn_vUnLoadFix(void);
void PLD_fn_vUnLoadTransition(void);
void PLD_fn_vUnLoadLevel(void);
void PLD_fn_vUnLoadLevelFamilies(void);
void PLD_fn_vLoadLevel(char* _szLevelName);
void fn_v_Transition_CorrectTextureChannelTable(void);
void fn_v_Transition_CorrectTextureChannel(GLI_tdstTexture_* p_stTexture);
void debug_printf(char* format, ...);
void CheckForTutorial(char* Name);
void PLD_fn_vClearAnimationsBanks(int iStartBank, int iNumberOfBanks);
void PLD_fn_vReadAnimationsBanks(char** _ppcCMBAddress, int iStartBank, int iNumberOfBanks);
void PLD_fn_vLoadFix(void);
char* PLD_fn_pcLoadArea(_tdeAreaName _eAreaId, char* _szAreaName);
unsigned char PLD_fn_bIsInFix(void* Ptr);

int SND_fn_bUnloadBank(char* pIdStr);
int SND_fn_bDesInitDataLoadSnd(void);
void MNC_fn_pcUnLoadArea(unsigned int _u32AreaId);
char* strcpy(char* s1, const char* s2);
void free(void* ptr);

int fn_lGetTransitionBloc(void);
unsigned char fn_bDoTransition(void);
unsigned char HMU_fn_ucGetTransition1NormalMemoryBlock(void);
unsigned char HMU_fn_ucGetTransition2NormalMemoryBlock(void);
void HMU_fn_vDeleteTransition1Memories(void);
void HMU_fn_vDeleteTransition2Memories(void);
void GLI_TEX_vKillMemoryChannel(unsigned char ucChannel);
void MNC_fn_vUnLoadAreaWithDeallocator(_tdeAreaName eArea, void (*fn_vDeallocator)(void*));

void HMU_fn_vDeleteLevelMemories(void);

void PLD_fn_vClearAnimationsBanks(int iStartBank, int iNumberOfBanks);
unsigned char fn_bGetFamilyProperty(tdstFamilyList_* h_Family, unsigned char ucPropertyMask);
unsigned char fn_ucFindPersonalIdOfPersonalType(int otType);
unsigned char GAM_fn_bIsActorToLoad(unsigned char ucActorId);
int sprintf(char* s, const char* format, ...);

typedef void* (*MNC_tfnAllocator_)(unsigned int);
void GLI_vSetProgressCallBack(unsigned int SizeToRead);
#if R3_VERSION >= R3_USA
int GLIPS2_lChooseLanguage(void);
#endif
void GLI_PrintDebugString(char* szString);
void CTL_SetCurrentMap(char* Map);
void GLI_HysteresisLevelStart(char* levelname);
void GLI_vResetTempList(void);
void VID_fn_vPlayVideoIfAskedAfterLevel(void);
void GAM_fn_vSaveGameAfterVideoIfNeeded(void);
unsigned char fn_bLevelHadTransitionMemory(void);
void GLI_vLoadCarton(char* levelname);
void CheckPS2GLMem(void);
void SetAllocMode(int Mode);
void CheckAllocMode(int Mode);
unsigned char fn_bDoTransition(void);
void LS_Create(void);
char* PLD_szLocationFromAreaId(_tdeAreaName eAreaId, char* szName);
int fn_lGetTransitionBloc(void);
MNC_tfnAllocator_ fn_pfnCurrentTransitionAllocator(void);
char* MNC_fn_pcLoadAreaWithAllocator(char* _szAreaName, unsigned int _u32AreaId, MNC_tfnAllocator_ _pfnAllocator);
char* MNC_fn_pcLoadArea(char* _szAreaName, unsigned int _u32AreaId);
void PS2_fn_vEnterGLCriticalSection(void);
void PS2_fn_vLeaveGLCriticalSection(void);
void HMU_fn_vInitNormalLevelMemory(unsigned int _ulNormalMemSize);
void HMU_fn_vInitTempLevelMemory(unsigned int _ulTempMemSize);
void HMU_fn_vSetMemoriesInLevelMode(void);
unsigned char HMU_fn_ucGetLevelNormalMemoryBlock(void);
void GLI_vSignalCurrentMemoryChannel(unsigned char ucCurrentChannel);
void HMU_fn_vInitNormalTransition1Memory(unsigned int _ulNormalMemSize);
void HMU_fn_vInitTempTransition1Memory(unsigned int _ulTempMemSize);
void HMU_fn_vInitNormalTransition2Memory(unsigned int _ulNormalMemSize);
void HMU_fn_vInitTempTransition2Memory(unsigned int _ulTempMemSize);
unsigned char HMU_fn_ucGetTransition1NormalMemoryBlock(void);
unsigned char HMU_fn_ucGetTransition2NormalMemoryBlock(void);
void fn_vTVS(void);
HIE_tdstSuperObject_* HIE_fn_hForceGetSuperObjectNextBrother(HIE_tdstSuperObject_* _hSprObj);
void fn_v3dDataInitValueSAI(tdst3dData_* h_3dData);
int SND_fn_bInitDataLoadSnd(char* szName);
void SND_fn_vStartLoad(void);
char* fn_p_szGetLevelName(void);
char* Strcat(char* s1, char* s2);
char* Strrchr(char* string, int ch);
int SND_fn_bLoadBank(char* pch_NameWithoutExt);
void SND_fn_vFinishLoad(char* pIdStr);
unsigned char fn_bGetFamilyProperty(tdstFamilyList_* h_Family, unsigned char ucPropertyMask);
unsigned char fn_ucFindFamilyIdOfFamilyType(int otType);
unsigned char GAM_fn_bIsFamilyToLoad(unsigned char ucFamilyId);
unsigned char fn_ucFindPersonalIdOfPersonalType(int otType);
unsigned char GAM_fn_bIsActorToLoad(unsigned char ucActorId);
_SND_tdstBlockEvent* SND_fn_pstGetBlockEventFromId(unsigned int u32_EvtId);
void* memcpy(void* dst, const void* src, size_t n);
int printf(const char* format, ...);
int sprintf(char* s, const char* format, ...);
void CheckForTutorial(char* Name);
char* PLD_fn_pcLoadArea(_tdeAreaName _eAreaId, char* _szAreaName);
void PLD_fn_vReadAnimationsBanks(char** _ppcCMBAddress, int iStartBank, int iNumberOfBanks);
void fn_v_Transition_CorrectTextureChannelTable(void);

/* The target writes COP0 register 24 (mtc0 zero, $24); C cannot express it.
 * Spelled with the R5900 alias mtbpc, MWCC schedules it like an ordinary
 * instruction, filling jal delay slots as in retail. */
inline void PLD_vClearCop0Register24Sched(void)
{
    asm { mtbpc zero }
}
/* The write placed right before a call has no hazard nop in the target, which
 * only the noreorder spelling reproduces. */
inline void PLD_vClearCop0Register24Open(void)
{
    asm {
    .set noreorder
    mtc0 zero, $24
    }
}

#define M_READ(type) (*((type*)pcCMBAddress)++)
#define M_READ_STRUCT(dst, id) { volatile stStructDef_* p_stDef = &g_stStructArray[id]; if (dst) memcpy((dst), pcCMBAddress, p_stDef->u32ActualSize); { unsigned int uS = p_stDef->u32ActualSize; pcCMBAddress += uS; } }


/* PLD_fn_vLoadLevel helpers. The retail debug list names none of their locals, so
 * these were inline functions. Their shapes fix the register colouring: the type
 * getter makes a copy use of h (h keeps its early virtual register, so the type
 * temp takes the higher register), and the 3D-data getter reads and writes h in
 * one instruction (the chain is coloured after the settings base). */
inline unsigned int PLD_fn_ulGetType(HIE_tdstSuperObject_* h)
{ return h->ulTypeOfLinkedObject; }

inline tdstEngineObject_* PLD_fn_pstGetPerso(HIE_tdstSuperObject_* h)
{ if (PLD_fn_ulGetType(h) != 2) h = NULL; else h = (HIE_tdstSuperObject_*)h->hLinkedObject.p_stCharacter; return (tdstEngineObject_*)h; }

inline tdst3dData_* PLD_fn_p3dData(HIE_tdstSuperObject_* h)
{ h = (HIE_tdstSuperObject_*)h->hLinkedObject.p_stCharacter; h = (HIE_tdstSuperObject_*)((tdstEngineObject_*)h)->h_3dData; return (tdst3dData_*)h; }


inline stCharSettings* PLD_pstGetSettings(unsigned int i)
{
    return &g_a_SettingsOfPerso[i];
}

inline HIE_tdstSuperObject_* PLD_hFirst(HIE_tdstSuperObject_* h) { return h->hFirstElementDyn; }
inline void PLD_fn_vResolveSoundEvent(unsigned int* p_u32Event) { *p_u32Event = (unsigned int)SND_fn_pstGetBlockEventFromId(*p_u32Event); }
inline void PLD_fn_vReadStruct(char** ppc, void* p_vDest, int id) { stStructDef_* p_stDef = &g_stStructArray[id]; if (p_vDest) memcpy(p_vDest, *ppc, p_stDef->u32ActualSize); *ppc += p_stDef->u32ActualSize; }
inline void PLD_fn_vAlign(char** ppc, int iAlign)
{ int iTemp; char* pcCur; pcCur = *ppc; iTemp = (int)pcCur & (iAlign - 1); if (iTemp) *ppc = pcCur + (iAlign - iTemp); }
/* Level-file cursor reads. The cursor is advanced through its address as a
 * type**, which keeps the plain local in memory (retail sp+0x8d8); M_RDP reads a
 * pointer into a local of another type the same way (i, dummy, the event array). */
#define M_RD(type) (*(*(type**)&pcCMBAddress)++)
#define M_RDP(dst) (*(void**)&(dst) = M_RD(void*))
inline void PLD_fn_vChangeFather(HIE_tdstSuperObject_* h, HIE_tdstSuperObject_* hFather)
{ if (h->hNextBrotherDyn) h->hNextBrotherDyn->hPrevBrotherDyn = h->hPrevBrotherDyn; if (h->hPrevBrotherDyn) h->hPrevBrotherDyn->hNextBrotherDyn = h->hNextBrotherDyn; if (h->hFatherDyn) { h->hFatherDyn->lNumberOfElementsDyn--; { HIE_tdstSuperObject_* hF = h->hFatherDyn; if (hF->hFirstElementDyn == h) hF->hFirstElementDyn = h->hNextBrotherDyn; } { HIE_tdstSuperObject_* hF = h->hFatherDyn; if (hF->hLastElementDyn == h) hF->hLastElementDyn = h->hPrevBrotherDyn; } } h->hNextBrotherDyn = NULL; h->hPrevBrotherDyn = NULL; h->hFatherDyn = NULL; h->hNextBrotherDyn = NULL; h->hPrevBrotherDyn = hFather->hLastElementDyn; h->hFatherDyn = hFather; if (hFather->hFirstElementDyn == NULL) hFather->hFirstElementDyn = h; else hFather->hLastElementDyn->hNextBrotherDyn = h; hFather->hLastElementDyn = h; hFather->lNumberOfElementsDyn++; }
inline void PLD_fn_vLoadFamilyAnimations(char* _szLevelName, unsigned char ucBank)
{
    char szAnimName[40];
    char* pcFamilyAnimCMBAddress;

    sprintf(szAnimName, "%s\\ani%d", _szLevelName, ucBank - 5);
    pcFamilyAnimCMBAddress = PLD_fn_pcLoadArea((unsigned char)ucBank + 102, szAnimName);
    if (pcFamilyAnimCMBAddress)
    {
        g_pcAnimationsTimeStamp = (int)pcFamilyAnimCMBAddress;
        pcFamilyAnimCMBAddress += 40;
        pcFamilyAnimCMBAddress += 4;
        PLD_fn_vReadAnimationsBanks(&pcFamilyAnimCMBAddress, (unsigned short)ucBank, 1);
    }
}
inline void PLD_fn_vLoadFamilyBank(unsigned char ucFamilyId)
{
    static char s_szNumericName[4];
    sprintf(s_szNumericName, "%d", ucFamilyId);
    SND_fn_bLoadBank(s_szNumericName);
}
/* Same body as PLD_fn_pcLoadArea, inlined with a constant area id: the frontend
 * drops the constant branches, and the two returns give the caller's result the
 * reference count that orders pcStartCMBAddress before the sound-event counts. */
inline char* PLD_fn_pcLoadAreaInl(_tdeAreaName _eAreaId, char* _szAreaName)
{
    char* szFilename;
    unsigned int u32AreaId;

    szFilename = PLD_szLocationFromAreaId(_eAreaId, _szAreaName);
    if (_eAreaId == 0)
    {
        strcpy(szLastFixLoaded, szFilename);
    }
    u32AreaId = _eAreaId;
    if (_eAreaId == 2)
    {
        u32AreaId = (fn_lGetTransitionBloc() == 2) ? 2 : 3;
    }
    if (_eAreaId == 2)
    {
        return MNC_fn_pcLoadAreaWithAllocator(szFilename, u32AreaId, fn_pfnCurrentTransitionAllocator());
    }
    return MNC_fn_pcLoadArea(szFilename, u32AreaId);
}
inline void PLD_vClearCop0Register24Plain(void)
{
    asm volatile { mtc0 zero, $24 }
}

#pragma opt_propagation off
#pragma opt_dead_assignments off

#pragma opt_dead_assignments reset
#pragma opt_propagation reset

void fn_v_Transition_CorrectTextureChannel(GLI_tdstTexture_* p_stTexture);

void debug_printf(char* format, ...);

int toupper(char c);
char* strstr(const char* s1, const char* s2);

#pragma optimize_for_size off

#pragma optimize_for_size reset

#define M_READ_STRUCTSP(dst, n) { if (dst) { unsigned int uN = p_stDef->u32ActualSize; memcpy((dst), pcCMBAddress, uN * (n)); } { unsigned int uS = p_stDef->u32ActualSize * (n); pcCMBAddress += uS; } }
#define M_READ_STRUCTS(dst, id, n) { volatile stStructDef_* p_stDef = &g_stStructArray[id]; if (dst) { unsigned int uN = p_stDef->u32ActualSize; memcpy((dst), pcCMBAddress, uN * (n)); } { unsigned int uS = p_stDef->u32ActualSize * (n); pcCMBAddress += uS; } }

#pragma opt_strength_reduction off
#pragma opt_lifetimes off

#pragma opt_strength_reduction reset
#pragma opt_lifetimes reset


unsigned char PLD_fn_bIsInFix(void* Ptr)
{
    unsigned int ulI;
    unsigned int ulNbObject;
    unsigned int ulOffset;
    /* Permuter result: the redundant double assignment fixes register order (clean up later). */
    ulNbObject = (ulNbObject = g_stFixInfo.ulNbObject);
    for (ulI = 0; ulI < ulNbObject; ulI++)
    {
        if (g_stFixInfo.a20_stObjects[ulI] == Ptr)
            return 1;
    }
    return 0;
}

char* PLD_fn_pcLoadArea(_tdeAreaName _eAreaId, char* _szAreaName)
{
    char* szFilename;
    unsigned int u32AreaId;

    szFilename = PLD_szLocationFromAreaId(_eAreaId, _szAreaName);
    if (_eAreaId == 0)
    {
        strcpy(szLastFixLoaded, szFilename);
    }
    u32AreaId = _eAreaId;
    if (_eAreaId == 2)
    {
        u32AreaId = (fn_lGetTransitionBloc() == 2) ? 2 : 3;
    }
    if (_eAreaId == 2)
    {
        return MNC_fn_pcLoadAreaWithAllocator(szFilename, u32AreaId, fn_pfnCurrentTransitionAllocator());
    }
    return MNC_fn_pcLoadArea(szFilename, u32AreaId);
}

#pragma opt_strength_reduction off
#pragma opt_lifetimes off
/* Matches only under 3.0.3-pad7b. opt_loop_invariants off keeps the parse-time
 * loop weight, so the goto dead loop gets no alignment nop after it; the font
 * table base is then hoisted by hand, and routing the new cursor and the value
 * through iTemp lets the base take v1 as retail's hoisted temp did. */
#pragma opt_loop_invariants off
void PLD_fn_vLoadFix(void)
{
    unsigned int i;
    char* pcStartCMBAddress;
    char* volatile pcCMBAddress;
    char* pcAnimCMBAddress;
    unsigned int* volatile pu32SoundEventIdArray;
    char* szFilename;
    unsigned int u32NbProc;
    unsigned int u32NbFunc;
    unsigned int u32NbCond;
    unsigned int u32DataClass;
    unsigned int u32NbSoundEvent;
    unsigned int* pulEvent;
    unsigned int uwLanguage;
    char szLanguage[32];
    char* pcLanguage;
    char* pcCur;
    unsigned int ucNbFont;
    char* pcDst;
    unsigned int iIndex;
    int iTemp;

    PLD_vClearCop0Register24Sched();
#if R3_VERSION >= R3_USA
    /* USA and Europe: the flag screen. */
    ChosenLanguage = GLIPS2_lChooseLanguage();
#else
    ChosenLanguage = 1;
#endif
    g_stEngineStructure.ucCurrentLanguage = *(unsigned char*)&ChosenLanguage;
    printf("Loading fix\n");
    GLI_PrintDebugString("Loading FIX");
    GLI_vSetProgressCallBack(24000000);

    szFilename = PLD_szLocationFromAreaId(0, 0);
    strcpy(szLastFixLoaded, szFilename);
    pcStartCMBAddress = pcCMBAddress = MNC_fn_pcLoadArea(szFilename, 0);
    printf("fix@%08x\n", pcStartCMBAddress);

    g_ulFixChecksum = MNC_fn_ulGetAreaChecksum();
    printf("fix checksum: 0x%08x\n", g_ulFixChecksum);

    u32NbProc = M_READ(unsigned int);
    u32NbFunc = M_READ(unsigned int);
    u32NbCond = M_READ(unsigned int);
    if (u32NbProc != 876) printf("\nCurrent NbProc = %d instead of %d\n", 876, u32NbProc);
    if (u32NbFunc != 446) printf("\nCurrent NbFunc = %d instead of %d\n", 446, u32NbFunc);
    if (u32NbCond != 178) printf("\nCurrent Nbcond = %d instead of %d\n", 178, u32NbCond);

    u32DataClass = M_READ(unsigned int);
    if (u32DataClass != g_ulEngineClass)
    {
        printf("fix data class (0x%08x) not equal to engine class (0x%08x)\n", u32DataClass, g_ulEngineClass);
        L_Dead:
        goto L_Dead;
    }

    pcCMBAddress = (char*)(g_pcFixTimeStamp = (int)pcCMBAddress) + 40;
    pcCMBAddress += 4;
    pcCMBAddress += 4;
    pcCMBAddress += 4;

    M_READ_STRUCT(&FON_g_stGeneral, 171);

    g_stEngineStructure.ucNumberOfLevels = M_READ(unsigned char);
    g_stEngineStructure.ucNumberOfDemos = M_READ(unsigned char);
    pcCur = pcCMBAddress;
    iTemp = (int)pcCur & 3;
    if (iTemp)
        pcCMBAddress = pcCur + (4 - iTemp);

    for (i = 0; i < g_stEngineStructure.ucNumberOfLevels; i++)
        { volatile stStructDef_* p_stDef = &g_stStructArray[114]; iIndex = i * 30; pcDst = (char*)&g_stEngineStructure + iIndex + 0x707; M_READ_STRUCTSP(pcDst, 30); }
    M_READ_STRUCTS(g_stEngineStructure.szFirstLevelName, 114, 30);
    for (i = 0; i < g_stEngineStructure.ucNumberOfDemos; i++)
        { volatile stStructDef_* p_stDef = &g_stStructArray[114]; iIndex = i * 12; pcDst = (char*)&g_stEngineStructure + iIndex + 0x189b; M_READ_STRUCTSP(pcDst, 12); }
    for (i = 0; i < g_stEngineStructure.ucNumberOfDemos; i++)
        { volatile stStructDef_* p_stDef = &g_stStructArray[114]; iIndex = i * 12; pcDst = (char*)&g_stEngineStructure + iIndex + 0x1a03; M_READ_STRUCTSP(pcDst, 12); }
    pcCur = pcCMBAddress;
    iTemp = (int)pcCur & 3;
    if (iTemp)
        pcCMBAddress = pcCur + (4 - iTemp);

    g_stEngineStructure.ucNbLanguages = M_READ(unsigned int);
    if (ChosenLanguage >= g_stEngineStructure.ucNbLanguages)
    {
        ChosenLanguage = 0;
        g_stEngineStructure.ucCurrentLanguage = *(unsigned char*)&ChosenLanguage;
    }
    g_stEngineStructure.p_stLanguageTable = M_READ(tdstLanguageStructure_*);

    gs_lNumberOfTextureToCreate = M_READ(int);
    for (i = 0; i < gs_lNumberOfTextureToCreate; i++)
        ((int*)gs_aDEFTableOfTextureAlreadyRead)[i] = M_READ(int);
    for (i = 0; i < gs_lNumberOfTextureToCreate; i++)
        ((int*)gs_aDEFTableOfTextureMemoryChannels)[i] = M_READ(int);
    g_lNumberOfTexturesInFix = gs_lNumberOfTextureToCreate;

    g_stFixInfo.ulNbObject = M_READ(unsigned int);
    g_a_LinksOfSuperObjectInFix = (int)malloc(g_stFixInfo.ulNbObject * 0x18);
    memset((void*)g_a_LinksOfSuperObjectInFix, 0, g_stFixInfo.ulNbObject * 0x18);
    for (i = 0; i < g_stFixInfo.ulNbObject; i++)
    {
        tdstBrain_* h_Brain;
        { void** ppv = &g_stFixInfo.a20_stObjects[i]; *ppv = M_READ(void*); }
        h_Brain = ((HIE_tdstSuperObject_*)g_stFixInfo.a20_stObjects[i])->hLinkedObject.p_stCharacter->h_Brain;
        if (h_Brain)
            memcpy((char*)g_a_LinksOfSuperObjectInFix + i * 0x18, &h_Brain->bWarnMechanicsFlag, 0x18);
    }

    M_READ_STRUCT(&RND_g_stRandomStructure, 183);
    GLI_PrintDebugString("INIT DATA SND");
    PLD_vClearCop0Register24Open();
    SND_fn_bInitDataLoadSnd("Rayman3");
    SND_fn_vStartLoad();
    SND_fn_bLoadBank("fixe");
    SND_fn_vFinishLoad("fixe");

    u32NbSoundEvent = M_READ(unsigned int);
    printf("Nb Sound Events in fix = %d\n", u32NbSoundEvent);
    pu32SoundEventIdArray = M_READ(unsigned int*);
    for (i = 0; i < u32NbSoundEvent; i++)
    {
        pulEvent = (unsigned int*)(pcStartCMBAddress + pu32SoundEventIdArray[iIndex = i]);
        *pulEvent = (unsigned int)SND_fn_pstGetBlockEventFromId(*pulEvent);
    }

    g_ucNbFontBitmap = M_READ(unsigned char);
    g_NbFont = M_READ(unsigned char);
    ucNbFont = g_NbFont;
    M_READ_STRUCTS(&g_ListOfFonts, 213, ucNbFont);
    pcCur = pcCMBAddress;
    iTemp = (int)pcCur & 3;
    if (iTemp)
        pcCMBAddress = pcCur + (4 - iTemp);
    {
        int* piBase = (int*)&g_TabBitmapFont;
        for (i = 0; i < g_ucNbFontBitmap; i++)
        {
            char* pcOld = pcCMBAddress;
            iTemp = (int)(pcOld + 4);
            pcCMBAddress = (char*)iTemp;
            iTemp = *(int*)pcOld;
            piBase[i] = iTemp;
        }
    }

    M_READ_STRUCT(&IPT_g_hInputStructure, 113);
    M_READ_STRUCT(&g_st_3DOS_EntryActions, 111);

    memcpy(&PLD_Saved_stNextVideoToPlay, &VID_g_stGeneralVideos.stNextVideoToPlay, 4);
    M_READ_STRUCT(&VID_g_stGeneralVideos, 214);
    if (PLD_Saved_stNextVideoToPlay.bPlayAfterLevel == 1 && PLD_Saved_stNextVideoToPlay.ucVideoNumber < VID_g_stGeneralVideos.ulTrueNumberOfVideos)
    {
        VID_g_stGeneralVideos.stNextVideoToPlay.ucVideoNumber = PLD_Saved_stNextVideoToPlay.ucVideoNumber;
        VID_g_stGeneralVideos.stNextVideoToPlay.bPlayAfterLevel = PLD_Saved_stNextVideoToPlay.bPlayAfterLevel;
        VID_g_stGeneralVideos.stNextVideoToPlay.bCanBeInterrupt = PLD_Saved_stNextVideoToPlay.bCanBeInterrupt;
        VID_g_stGeneralVideos.stNextVideoToPlay.bLoop = PLD_Saved_stNextVideoToPlay.bLoop;
    }

    SND_fn_iSetNbMusicMarkerSlots(M_READ(int));
    if (SND_fn_iGetNbMusicMarkerSlots())
    {
        SND_fn_p_stSetMusicMarkerSlots(pcCMBAddress);
        pcCMBAddress += SND_fn_iGetNbMusicMarkerSlots() * 40;
    }

    M_READ_STRUCTS(&g_aBinDataForMenu, 223, 105);

    pcAnimCMBAddress = M_READ(char*);
    PLD_fn_vReadAnimationsBanks(&pcAnimCMBAddress, 0, 1);
    GLI_PrintDebugString("FIX LOADED");

    uwLanguage = (unsigned short)ChosenLanguage;
    sprintf(szLanguage, "lang%d", uwLanguage);
    pcLanguage = PLD_fn_pcLoadArea((_tdeAreaName)((unsigned short)uwLanguage + 207), szLanguage);
    pcLanguage = (char*)(g_pcLanguageTimeStamp = (int)pcLanguage) + 40;
    { stStructDef_* p_stDef; char* pcDest; p_stDef = &g_stStructArray[172]; pcDest = (char*)&FON_g_stGeneral.d_sLanguageArray[(unsigned short)uwLanguage]; if (pcDest) memcpy(pcDest, pcLanguage, p_stDef->u32ActualSize); }

    HMU_fn_vSetMemoriesInFixMode();
}
#pragma opt_loop_invariants reset
#pragma opt_lifetimes reset
#pragma opt_strength_reduction reset

/* The retail debug types iStartBank as unsigned short, but the code never
 * masks it to 16 bits (MWCC would emit andi on every use), so the build used int. */
void PLD_fn_vReadAnimationsBanks(char** _ppcCMBAddress, int iStartBank, int iNumberOfBanks)
{
    char* pcCMBStartAddress;
    int i;
    int iEndBank;

    pcCMBStartAddress = *_ppcCMBAddress;
    { volatile stStructDef_* p_stDef = &g_stStructArray[159]; if (&g_tdstStackInfos[iStartBank]) { unsigned int uN = p_stDef->u32ActualSize; memcpy(&g_tdstStackInfos[iStartBank], *_ppcCMBAddress, uN * (13 * iNumberOfBanks)); } { unsigned int uS = p_stDef->u32ActualSize * (13 * iNumberOfBanks); *_ppcCMBAddress += uS; } }

    iEndBank = iStartBank + iNumberOfBanks;

    for (i = iStartBank; i < iEndBank; i++) {
        if (g_tdstStackInfos[i][0].ulMaxPos) g_ax_pA3dGENERAL[i] = *((int*)*_ppcCMBAddress)++;
        if (g_tdstStackInfos[i][1].ulMaxPos) g_ax_pVectors[i] = *((int*)*_ppcCMBAddress)++;
        if (g_tdstStackInfos[i][2].ulMaxPos) g_ax_pQuaternions[i] = *((int*)*_ppcCMBAddress)++;
        if (g_tdstStackInfos[i][3].ulMaxPos) g_ax_pHierarchies[i] = *((int*)*_ppcCMBAddress)++;
        if (g_tdstStackInfos[i][4].ulMaxPos) g_ax_pNTTO[i] = *((int*)*_ppcCMBAddress)++;
        if (g_tdstStackInfos[i][5].ulMaxPos) g_ax_pOnlyFrames[i] = *((int*)*_ppcCMBAddress)++;
        if (g_tdstStackInfos[i][6].ulMaxPos) g_ax_pChannels[i] = *((int*)*_ppcCMBAddress)++;
        if (g_tdstStackInfos[i][7].ulMaxPos) g_ax_pFramesNumOfNTTO[i] = *((int*)*_ppcCMBAddress)++;
        if (g_tdstStackInfos[i][8].ulMaxPos) g_ax_pFramesKFIndex[i] = *((int*)*_ppcCMBAddress)++;
        if (g_tdstStackInfos[i][9].ulMaxPos) g_ax_pKeyFrames[i] = *((int*)*_ppcCMBAddress)++;
        if (g_tdstStackInfos[i][10].ulMaxPos) g_ax_pEvents[i] = *((int*)*_ppcCMBAddress)++;
        if (g_tdstStackInfos[i][11].ulMaxPos) g_ax_pMorphData[i] = *((int*)*_ppcCMBAddress)++;
        if (g_tdstStackInfos[i][12].ulMaxPos) g_ax_pDeformations[i] = *((int*)*_ppcCMBAddress)++;
    }

    printf("PLD_fn_vReadAnimationsBanks(iStartBank=%d,iNumberOfBanks=%d): block is %d bytes\n", iStartBank, iNumberOfBanks, (long)(*_ppcCMBAddress - pcCMBStartAddress));
}

#pragma optimize_for_size off
void PLD_fn_vClearAnimationsBanks(int iStartBank, int iNumberOfBanks)
{
    int iEndBank;
    int i;

    iEndBank = iStartBank + iNumberOfBanks;
    if (iStartBank < iEndBank) {
        i = iStartBank;
        do {
            g_tdstStackInfos[i][0].ulMaxPos = 0;
            g_ax_pA3dGENERAL[i] = 0;
            g_tdstStackInfos[i][1].ulMaxPos = 0;
            g_ax_pVectors[i] = 0;
            g_tdstStackInfos[i][2].ulMaxPos = 0;
            g_ax_pQuaternions[i] = 0;
            g_tdstStackInfos[i][3].ulMaxPos = 0;
            g_ax_pHierarchies[i] = 0;
            g_tdstStackInfos[i][4].ulMaxPos = 0;
            g_ax_pNTTO[i] = 0;
            g_tdstStackInfos[i][5].ulMaxPos = 0;
            g_ax_pOnlyFrames[i] = 0;
            g_tdstStackInfos[i][6].ulMaxPos = 0;
            g_ax_pChannels[i] = 0;
            g_tdstStackInfos[i][7].ulMaxPos = 0;
            g_ax_pFramesNumOfNTTO[i] = 0;
            g_tdstStackInfos[i][8].ulMaxPos = 0;
            g_ax_pFramesKFIndex[i] = 0;
            g_tdstStackInfos[i][9].ulMaxPos = 0;
            g_ax_pKeyFrames[i] = 0;
            g_tdstStackInfos[i][10].ulMaxPos = 0;
            g_ax_pEvents[i] = 0;
            g_tdstStackInfos[i][11].ulMaxPos = 0;
            g_ax_pMorphData[i] = 0;
            g_tdstStackInfos[i][12].ulMaxPos = 0;
            g_ax_pDeformations[i] = 0;
            i++;
        } while (i < iEndBank);
    }
}
#pragma optimize_for_size reset

void CheckForTutorial(char* Name)
{
    int i;
    char TempString[256];
    g_bIsInTutorial = 1;
    g_bIsInMapinter = 0;
    g_bIsInMenuMap = 0;
    g_bIsInEncyclo = 0;
    bSwamp_60 = 0;
    G_IsLept15 = 0;
    g_bEndGame = 0;
    i = 0;
    while (Name[i])
    {
        /* Not original source, needs cleaning up: the int-cast address keeps
         * sp+0x30 and the index as a separate addu, as in retail. */
        TempString[i] = toupper(Name[i]);
        i++;
    }
    TempString[i] = 0;
    if (strstr(TempString, "LEPT_15")) G_IsLept15 = 1;
    if (strstr(TempString, "MAPINTER")) g_bIsInMapinter = 1;
    if (strstr(TempString, "MENUMAP")) g_bIsInMenuMap = 1;
    if (strstr(TempString, "ENCYCLO")) g_bIsInEncyclo = 1;
    if (strstr(TempString, "ENDGAME")) g_bEndGame = 1;
}

void debug_printf(char* format, ...)
{
}

void fn_v_Transition_CorrectTextureChannel(GLI_tdstTexture_* p_stTexture)
{
    int i;

    for (i = 0; i < gs_lNumberOfTextureToCreate; i++)
        if (((GLI_tdstTexture_**)gs_aDEFTableOfTextureAlreadyRead)[i] == p_stTexture)
            break;
    if (i == gs_lNumberOfTextureToCreate)
    {
        printf("unknown texture ????\n");
        return;
    }
    debug_printf("transit. texture 0x%08x :", p_stTexture);
    switch (((int*)gs_aDEFTableOfTextureMemoryChannels)[i])
    {
    case 0:
        debug_printf("fix texture channel -> ok\n");
        break;
    case 2:
        debug_printf("level texture channel -> changing to next transition channel\n");
        ((int*)gs_aDEFTableOfTextureMemoryChannels)[i] = g_ucIdOfNextTransitionbloc;
        break;
    case 4:
    case 6:
        debug_printf("transition texture channel : ");
        if (((int*)gs_aDEFTableOfTextureMemoryChannels)[i] == g_ucIdOfNextTransitionbloc)
            debug_printf("ok\n");
        else
            debug_printf("not ok -> changing\n");
        break;
    default:
        debug_printf("Unknown channel value !!!\n");
        break;
    }
}

/* Retail keeps the +4 of the second slot unfolded (addiu base,base,4) ahead of the
 * index; only an inline store helper under 3.0.3-pad7b-unfold reproduces it. */
inline void PLD_vSetTextureChannel(int* p_lTable, int lIndex, int lChannel)
{
    p_lTable[lIndex] = lChannel;
}

void fn_v_Transition_CorrectTextureChannelTable(void)
{
    int i;
    GLI_tdstMaterial_* pMat;
    int j;

    PLD_vSetTextureChannel((int*)gs_aDEFTableOfTextureMemoryChannels, g_lNumberOfTexturesInFix, 2);
    PLD_vSetTextureChannel((int*)gs_aDEFTableOfTextureMemoryChannels + 1, g_lNumberOfTexturesInFix, 2);

    for (i = PLD_g_ulNumberOfFixVisualMaterials; i < PLD_g_ulNumberOfTransitionVisualMaterials; i++)
    {
        pMat = (GLI_tdstMaterial_*)GLI_g_StaticCopyOfArrayOfVisualMaterial[i];
        if (!pMat->ulMultiTextureType)
        {
            fn_v_Transition_CorrectTextureChannel(pMat->p_stTexture);
        }
        else
        {
            for (j = 0; j < pMat->ulNbTextureStages; j++)
                fn_v_Transition_CorrectTextureChannel(pMat->a_stMultiMaterial[j].pst_Texture);
        }
    }
}

/* Sound bank name of a character ("I" + personal id): retail has a single
 * local static (s_szNumericName$412) shared by PLD_fn_vLoadLevel and
 * PLD_fn_vUnLoadLevelFamilies, i.e. one inline helper used by both. */
inline char* PLD_fn_szGetCharacterBankName(unsigned char ucCharacterId)
{
    static char s_szNumericName[5] = "I";
    sprintf(s_szNumericName + 1, "%d", ucCharacterId);
    return s_szNumericName;
}

void PLD_fn_vLoadLevel(char* _szLevelName)
{
    static char szTransitIdentifier[9] = "transit ";
    char* pcStartCMBAddress;
    char* pcTransitStartCMBAddress;
    char* pcCMBAddress;
    char* pcAnimCMBAddress;
    unsigned int i;
    unsigned int u32FixChecksum;
    unsigned int u32NbProc;
    unsigned int u32NbFunc;
    unsigned int u32NbCond;
    unsigned int u32DataClass;
    int s32NumberOfTexturesNotInFix;
    HIE_tdstSuperObject_* h_SupObject;
    unsigned int u32MapSoundEventId;
    unsigned int u32NbSoundEvent;
    unsigned int u32NbSoundEventForTransit;
    unsigned int u32NbSoundEventForLevel;
    unsigned int* pu32SoundEventIdArray;
    HIE_tdstSuperObject_** dummy;
    unsigned int u32TextureChannel;
    HIE_tdstSuperObject_* hCharacter;
    HIE_tdstSuperObject_* hNextCharacter;
    tdstEngineObject_* p_stObject;
    tdstBrain_* h_Brain;
    char ch_Buffer[1024];
    char* pch_Next;

    GLI_vSetProgressCallBack(0);
    GLI_vSetProgressCallBack(11000000);

    GLI_PrintDebugString("Loading Level");
    CTL_SetCurrentMap(_szLevelName);
    GLI_HysteresisLevelStart(_szLevelName);

    PLD_vClearCop0Register24Plain();
    CheckForTutorial(_szLevelName);

    GLI_vResetTempList();

    PLD_vClearCop0Register24Sched();
    VID_fn_vPlayVideoIfAskedAfterLevel();

    PLD_vClearCop0Register24Sched();
    GAM_fn_vSaveGameAfterVideoIfNeeded();

    if (!fn_bLevelHadTransitionMemory())
        GLI_vLoadCarton(_szLevelName);

    if (!fn_bLevelHadTransitionMemory())
    {
        for (i = 0; i < g_stFixInfo.ulNbObject; i++)
        {
            h_Brain = ((HIE_tdstSuperObject_*)g_stFixInfo.a20_stObjects[i])->hLinkedObject.p_stCharacter->h_Brain;
            if (h_Brain)
                memcpy(&h_Brain->bWarnMechanicsFlag, (char*)g_a_LinksOfSuperObjectInFix + i * 0x18, 0x18);
        }
    }

    CheckPS2GLMem();
    G_DMM_CurrentAllocMode++;
    SetAllocMode(G_DMM_CurrentAllocMode);
    if (G_DMM_CurrentAllocMode == 2)
        CheckAllocMode(G_DMM_CurrentAllocMode - 1);

    if (!fn_bDoTransition())
        LS_Create();

    gp_stNewActualWorld = 0;
    gp_stNewDynamicWorld = 0;
    gp_stNewInactiveDynamicWorld = 0;

    if ((pcTransitStartCMBAddress = pcCMBAddress = PLD_fn_pcLoadAreaInl((_tdeAreaName)2, _szLevelName)) != NULL)
    {
        if (g_iLinkNumberA > 50)
            g_bLevelHasTransitionMemory = 1;

        if (!fn_bLevelHadTransitionMemory())
        {
            g_stEngineStructure.a_hViewportArray = M_RD(tdstViewportManagement_*);
            PLD_fn_vReadStruct(&pcCMBAddress, &g_stEngineStructure.hMainCharacterList, 181);
            gp_stDynamicWorld = M_RD(int);
            gp_stActualWorld = M_RD(int);
            gp_stNewDynamicWorld = M_RD(int);
            gp_stInactiveDynamicWorld = M_RD(int);
        }
        else
        {
            g_pstBinaryViewport = M_RD(int);
            PLD_fn_vReadStruct(&pcCMBAddress, &g_pstMainCharacterList, 181);
            M_RDP(dummy);
            gp_stNewActualWorld = M_RD(int);
            gp_stNewDynamicWorld = M_RD(int);
            gp_stNewInactiveDynamicWorld = M_RD(int);
        }
    }
    else
    {
        g_bLevelHasTransitionMemory = 0;
    }

    printf("%s\n", PLD_szLocationFromAreaId(1, _szLevelName));
    pcStartCMBAddress = pcCMBAddress = PLD_fn_pcLoadAreaInl((_tdeAreaName)1, _szLevelName);
    printf("level@%08x\n", pcStartCMBAddress);

    u32FixChecksum = M_RD(unsigned int);
    if (u32FixChecksum != g_ulFixChecksum)
        printf("level checksum doesn't match with fix checksum !!!\n");

    u32NbProc = M_RD(unsigned int);
    u32NbFunc = M_RD(unsigned int);
    u32NbCond = M_RD(unsigned int);
    if (u32NbProc != 876) printf("\nCurrent NbProc = %d instead of %d\n", 876, u32NbProc); if (u32NbFunc != 446) printf("\nCurrent NbFunc = %d instead of %d\n", 446, u32NbFunc); if (u32NbCond != 178) printf("\nCurrent Nbcond = %d instead of %d\n", 178, u32NbCond);

    u32DataClass = M_RD(unsigned int);
    if (u32DataClass != g_ulEngineClass)
    {
        printf("level data class (0x%08x) not equal to engine class (0x%08x)\n");
        L_Dead2:
        goto L_Dead2;
    }

    pcCMBAddress = (char*)(g_pcLvlTimeStamp = (int)pcCMBAddress) + 40;
    pcCMBAddress += 4;
    pcCMBAddress += 4;

    PS2_fn_vEnterGLCriticalSection();
    GLI_PrintDebugString("HMU Allocation");
    HMU_fn_vInitNormalLevelMemory(300000);
    HMU_fn_vInitTempLevelMemory(1000000);
    HMU_fn_vSetMemoriesInLevelMode();
    GLI_vSignalCurrentMemoryChannel(HMU_fn_ucGetLevelNormalMemoryBlock());
    GLI_PrintDebugString("HMU Allocation End ");
    PS2_fn_vLeaveGLCriticalSection();

    if (g_bLevelHasTransitionMemory)
    {
        if (fn_lGetTransitionBloc() != 1)
        {
            HMU_fn_vInitNormalTransition1Memory(10000);
            HMU_fn_vInitTempTransition1Memory(90000);
        }
        else
        {
            HMU_fn_vInitNormalTransition2Memory(10000);
            HMU_fn_vInitTempTransition2Memory(90000);
        }
    }

    s32NumberOfTexturesNotInFix = M_RD(int);
    gs_lNumberOfTextureToCreate = g_lNumberOfTexturesInFix + s32NumberOfTexturesNotInFix;
    for (i = g_lNumberOfTexturesInFix; i < gs_lNumberOfTextureToCreate; i++)
        ((int*)gs_aDEFTableOfTextureAlreadyRead)[i] = M_RD(int);

    if (fn_lGetTransitionBloc() == 1)
        g_ucIdOfNextTransitionbloc = HMU_fn_ucGetTransition2NormalMemoryBlock();
    else
        g_ucIdOfNextTransitionbloc = HMU_fn_ucGetTransition1NormalMemoryBlock();

    for (i = g_lNumberOfTexturesInFix; i < gs_lNumberOfTextureToCreate; i++)
    {
        u32TextureChannel = M_RD(unsigned int);
        if (u32TextureChannel == HMU_fn_ucGetTransition1NormalMemoryBlock() || u32TextureChannel == HMU_fn_ucGetTransition2NormalMemoryBlock())
            ((int*)gs_aDEFTableOfTextureMemoryChannels)[i] = g_ucIdOfNextTransitionbloc;
        else
            ((int*)gs_aDEFTableOfTextureMemoryChannels)[i] = u32TextureChannel;
    }

    if (fn_bLevelHadTransitionMemory())
    {
        M_RDP(dummy);
        M_RDP(dummy);
        M_RDP(dummy);
        SECT_hNewFatherSector = M_RD(int);
    }
    else if (!g_bLevelHasTransitionMemory)
    {
        gp_stActualWorld = M_RD(int);
        gp_stDynamicWorld = M_RD(int);
        gp_stInactiveDynamicWorld = M_RD(int);
        SECT_hFatherSector = M_RD(int);
    }
    else
    {
        M_RDP(dummy);
        M_RDP(dummy);
        M_RDP(dummy);
        SECT_hFatherSector = M_RD(int);
    }

    gs_hFirstSubMapPosition = M_RD(int);
    PLD_fn_vReadStruct(&pcCMBAddress, &g_stAlways, 164);
    PLD_fn_vReadStruct(&pcCMBAddress, &g_stObjectTypes, 167);
    gp_stLight = M_RD(int);
    g_hCharacterLauchingSoundEvents = M_RD(int);

    if (!g_bLevelHasTransitionMemory)
        g_stEngineStructure.a_hViewportArray = M_RD(tdstViewportManagement_*);

    PLD_fn_vReadStruct(&pcCMBAddress, NULL, 177);
    PLD_fn_vReadStruct(&pcCMBAddress, &g_stEngineStructure.hFamilyList, 89);
    PLD_fn_vReadStruct(&pcCMBAddress, &g_stEngineStructure.hAlwaysActiveCharactersList, 179);

    if (!g_bLevelHasTransitionMemory)
        PLD_fn_vReadStruct(&pcCMBAddress, &g_stEngineStructure.hMainCharacterList, 181);

    if (fn_bLevelHadTransitionMemory())
        M_RDP(i);
    else
        g_stEngineStructure.h_StdCamCaracter = M_RD(HIE_tdstSuperObject_*);

    IPO_g_ucNumberOfRLITables = M_RD(unsigned char);
    g_stEngineStructure.ucCurrentLevel = M_RD(unsigned char);
    PLD_fn_vAlign(&pcCMBAddress, 4);
    g_stEngineStructure.ulNumberOfSOLAllocated = M_RD(unsigned int);
    g_stEngineStructure.ulNumberOfSOLLoaded = M_RD(unsigned int);
    g_stEngineStructure.p_hSOL = M_RD(tdstSuperObjectLinks_**);
    g_stNewCineManager = M_RD(int);
    COL_g_d_lTaggedFacesTable = M_RD(int);
    COL_g_lMaxNumberOfTaggedFaces = M_RD(int);
    u32MapSoundEventId = M_RD(unsigned int);
    u32NbSoundEventForLevel = M_RD(unsigned int);
    u32NbSoundEventForTransit = M_RD(unsigned int);
    u32NbSoundEvent = u32NbSoundEventForLevel + u32NbSoundEventForTransit;
    printf("Nb Sound Events in level = %d\n", u32NbSoundEvent);
    M_RDP(pu32SoundEventIdArray);
    PLD_fn_vReadStruct(&pcCMBAddress, &SAI_g_stInternalStructure, 185);

    g_NbPersoWithSettingsInFix = M_RD(unsigned int);
    for (i = 0; i < g_NbPersoWithSettingsInFix; )
    {
        g_a_SettingsOfPerso[i].hCharacter = M_RD(HIE_tdstSuperObject_*);
        PLD_fn_vAlign(&pcCMBAddress, 16);
        PLD_fn_vReadStruct(&pcCMBAddress, &g_a_SettingsOfPerso[i].tdstMatrix, 190);
        g_a_SettingsOfPerso[i].ulFlags = M_RD(unsigned int);
        g_a_SettingsOfPerso[i].ucTransparency = M_RD(unsigned char);
        pcCMBAddress += 3;
        i++;
    }

    fn_vTVS();

    if (g_bLevelHasTransitionMemory == 1)
    {
        if (!fn_bLevelHadTransitionMemory())
        {
            g_iNbPersoOfFixInDynamicHierarchy = 0;
            i = 0;
            h_SupObject = PLD_hFirst((HIE_tdstSuperObject_*)gp_stDynamicWorld);
            hNextCharacter = HIE_fn_hForceGetSuperObjectNextBrother(h_SupObject);
            while (h_SupObject)
            { {
                if (h_SupObject->ulTypeOfLinkedObject == 2)
                {
                    gp_stPersoInDynamicHierarchy[g_iNbPersoOfFixInDynamicHierarchy] = (int)h_SupObject;
                    g_iNbPersoOfFixInDynamicHierarchy++;
                    PLD_fn_vChangeFather(h_SupObject, (HIE_tdstSuperObject_*)gp_stNewDynamicWorld);
                }
            }
            i++;
            h_SupObject = hNextCharacter;
            hNextCharacter = HIE_fn_hForceGetSuperObjectNextBrother(h_SupObject);
            }

            gp_stDynamicWorld = gp_stNewDynamicWorld;

            for (i = 0; i < g_NbPersoWithSettingsInFix; i++)
            {
                PLD_fn_p3dData(PLD_pstGetSettings(i)->hCharacter)->stGLIObjectMatrix = PLD_pstGetSettings(i)->tdstMatrix;
                g_a_SettingsOfPerso[i].hCharacter->ulFlags = g_a_SettingsOfPerso[i].ulFlags;
                g_a_SettingsOfPerso[i].hCharacter->fTransparenceLevel = g_a_SettingsOfPerso[i].ucTransparency;
                p_stObject = PLD_fn_pstGetPerso(g_a_SettingsOfPerso[i].hCharacter);
                p_stObject->h_3dData->ucTransparency = g_a_SettingsOfPerso[i].ucTransparency;
            }
        }
        else
        {
            for (i = 0; i < g_NbPersoWithSettingsInFix; i++)
            {
                tdstEngineObject_* p_stObject;
                { stCharSettings* pS = &g_a_SettingsOfPerso[i]; p_stObject = pS->hCharacter->hLinkedObject.p_stCharacter;
                if (p_stObject->h_Brain && !p_stObject->h_Brain->bActiveDuringTransition)
                { tdst3dData_* p3d = p_stObject->h_3dData; p3d->stGLIObjectMatrix = pS->tdstMatrix; } }

                fn_v3dDataInitValueSAI(g_a_SettingsOfPerso[i].hCharacter->hLinkedObject.p_stCharacter->h_3dData);
            }
        }
    }
    else
    {
        for (i = 0; i < g_NbPersoWithSettingsInFix; i++)
        {
            PLD_fn_p3dData(PLD_pstGetSettings(i)->hCharacter)->stGLIObjectMatrix = PLD_pstGetSettings(i)->tdstMatrix;
            g_a_SettingsOfPerso[i].hCharacter->ulFlags = g_a_SettingsOfPerso[i].ulFlags;
            g_a_SettingsOfPerso[i].hCharacter->fTransparenceLevel = g_a_SettingsOfPerso[i].ucTransparency;
            p_stObject = PLD_fn_pstGetPerso(g_a_SettingsOfPerso[i].hCharacter);
            p_stObject->h_3dData->ucTransparency = g_a_SettingsOfPerso[i].ucTransparency;
        }
    }

    printf("loadlevel, apres rearrangement des hierarchies:\n");
    printf("============================\n");

    g_hDemoSOList = M_RD(int);
    PLD_g_ulNumberOfFixVisualMaterials = M_RD(unsigned int);
    PLD_g_ulNumberOfTransitionVisualMaterials = M_RD(unsigned int);
    GLI_g_ulNumberOfVisualMaterials = M_RD(unsigned int);
    memcpy(GLI_g_StaticCopyOfArrayOfVisualMaterial, *(void**)pcCMBAddress, GLI_g_ulNumberOfVisualMaterials * 4);
    fn_v_Transition_CorrectTextureChannelTable();
    pcCMBAddress += 4;
    pcAnimCMBAddress = M_RD(char*);
    PLD_fn_vReadAnimationsBanks(&pcAnimCMBAddress, 1, 4);

    SND_fn_bInitDataLoadSnd("Rayman3");

    GLI_PrintDebugString("SND TRANSIT BANK"); SND_fn_vStartLoad(); strcpy(ch_Buffer, "trans\\"); Strcat(ch_Buffer, fn_p_szGetLevelName()); SND_fn_bLoadBank(ch_Buffer); szTransitIdentifier[7] = '0' + (char)fn_lGetTransitionBloc(); SND_fn_vFinishLoad(szTransitIdentifier); GLI_PrintDebugString("SND TRANSIT BANK END");

    SND_fn_vStartLoad();

    { char ch_Buffer[1024]; GLI_PrintDebugString("SND LEVEL BANK"); strcpy(ch_Buffer, fn_p_szGetLevelName()); pch_Next = Strrchr(ch_Buffer, 0); PLD_vClearCop0Register24Plain(); SND_fn_bLoadBank(ch_Buffer); GLI_PrintDebugString("SND LEVEL BANK END"); }

    GLI_PrintDebugString("OPTIONAL BANKS");

    {
    tdstFamilyList_* p_stThisFamily;
    int i;
    unsigned char ucFamilyId;
    i = 0;
    p_stThisFamily = g_stEngineStructure.hFamilyList.hFirstElementDyn;
    while (p_stThisFamily)
    { {
        if (fn_bGetFamilyProperty(p_stThisFamily, 1))
        {
            ucFamilyId = fn_ucFindFamilyIdOfFamilyType(p_stThisFamily->otObjectFamilyType);
            if (!g_ax_pA3dGENERAL[p_stThisFamily->ucStorageBank] &&
                GAM_fn_bIsFamilyToLoad(ucFamilyId))
            {
                PLD_fn_vLoadFamilyAnimations(_szLevelName, p_stThisFamily->ucStorageBank);

                PLD_fn_vLoadFamilyBank(ucFamilyId);
            }
        }
    }
    p_stThisFamily = p_stThisFamily->hNextBrotherDyn;
    i++;
    }
    }

    printf("End of optional families load / Start of optional instances load\n");

    {
    HIE_tdstSuperObject_* hCharacter;
    int i;
    unsigned char ucCharacterId;
    i = 0;
    hCharacter = ((HIE_tdstSuperObject_*)gp_stDynamicWorld)->hFirstElementDyn;
    while (hCharacter)
    { {
        if (hCharacter->ulTypeOfLinkedObject == 2)
        {
            if (hCharacter->hLinkedObject.p_stCharacter->h_StandardGame->ucOptional & 1)
            {
                ucCharacterId = fn_ucFindPersonalIdOfPersonalType(hCharacter->hLinkedObject.p_stCharacter->h_StandardGame->otObjectPersonalType);

                if (GAM_fn_bIsActorToLoad(ucCharacterId))
                {
                    SND_fn_bLoadBank(PLD_fn_szGetCharacterBankName(ucCharacterId));
                }
            }
        }
    }
    hCharacter = hCharacter->hNextBrotherDyn;
    i++;
    }
    }

    printf("End of optional instances load\n");

    SND_fn_vFinishLoad("GAME");

    GLI_PrintDebugString("OPTIONAL BANKS FINISHED");

    g_stBeginMapSoundEvent.pstPtr = SND_fn_pstGetBlockEventFromId(u32MapSoundEventId);
    g_bBeginMapSoundEventFlag = g_stBeginMapSoundEvent.pstPtr != NULL;

    for (i = 0; i < u32NbSoundEventForTransit; i++)
    {
        PLD_fn_vResolveSoundEvent((unsigned int*)(pcTransitStartCMBAddress + pu32SoundEventIdArray[i]));
    }
    for (i = u32NbSoundEventForTransit; i < u32NbSoundEvent; i++)
    {
        PLD_fn_vResolveSoundEvent((unsigned int*)(pcStartCMBAddress + pu32SoundEventIdArray[i]));
    }

    GLI_PrintDebugString("SND REFERENCE FINISHED");

    HMU_fn_vSetMemoriesInLevelMode();
    GLI_vSignalCurrentMemoryChannel(HMU_fn_ucGetLevelNormalMemoryBlock());

    if (!fn_bDoTransition())
        g_stEngineStructure.stCineManager = (CINE_Manager_*)g_stNewCineManager;
}
#pragma opt_propagation reset

void PLD_fn_vUnLoadLevelFamilies(void)
{
    tdstFamilyList_* p_stThisFamily;

    { HIE_tdstSuperObject_* hCharacter; for (hCharacter = ((HIE_tdstSuperObject_*)gp_stDynamicWorld)->hFirstElementDyn; hCharacter; hCharacter = hCharacter->hNextBrotherDyn) { if (hCharacter->ulTypeOfLinkedObject == 2 && (hCharacter->hLinkedObject.p_stCharacter->h_StandardGame->ucOptional & 2)) { unsigned char ucCharacterId = fn_ucFindPersonalIdOfPersonalType(hCharacter->hLinkedObject.p_stCharacter->h_StandardGame->otObjectPersonalType); if (GAM_fn_bIsActorToLoad(ucCharacterId)) { SND_fn_bUnloadBank(PLD_fn_szGetCharacterBankName(ucCharacterId)); } } } }

    for (p_stThisFamily = g_stEngineStructure.hFamilyList.hFirstElementDyn; p_stThisFamily; p_stThisFamily = p_stThisFamily->hNextBrotherDyn)
    {
        if (fn_bGetFamilyProperty(p_stThisFamily, 1) && g_ax_pA3dGENERAL[p_stThisFamily->ucStorageBank])
        {
            unsigned char ucBank = p_stThisFamily->ucStorageBank;
            PLD_fn_vClearAnimationsBanks(ucBank, 1);
            MNC_fn_pcUnLoadArea(ucBank + 102);
        }
    }
}

void PLD_fn_vUnLoadLevel(void)
{
    int i;

    memset(&GLI_g_StaticCopyOfArrayOfVisualMaterial[PLD_g_ulNumberOfTransitionVisualMaterials], 1, (GLI_g_ulNumberOfVisualMaterials - PLD_g_ulNumberOfTransitionVisualMaterials + 1) * 4);
    GLI_g_ulNumberOfVisualMaterials = PLD_g_ulNumberOfTransitionVisualMaterials;
    SND_fn_bUnloadBank("GAME");
    HMU_fn_vDeleteLevelMemories();
    MNC_fn_pcUnLoadArea(1);
    for (i = 0; i < g_stFixInfo.ulNbObject; i++)
    {
        ((tdstEngineObject_*)g_stFixInfo.a20_stObjects[i])->h_3dData->p_stCurrentHieCouples = NULL;
        ((tdstEngineObject_*)g_stFixInfo.a20_stObjects[i])->h_3dData->wCurrentHieNbCouples = 0;
        ((tdstEngineObject_*)g_stFixInfo.a20_stObjects[i])->h_3dData->wCurrentHieNbCouples = 0;
    }
}

void PLD_fn_vUnLoadTransition(void)
{
    int TransitionNumber;
    _tdeAreaName eAreaToFree;
    char szTransitIdentifier[9] = "transit ";
    void (*fn_vDeallocator)(void*);
    void (*fn_vAllocatorReset)(void);

    TransitionNumber = fn_lGetTransitionBloc();

    if (fn_bDoTransition())
        TransitionNumber = (TransitionNumber == 1) ? 2 : 1;

    eAreaToFree = 2;
    if (TransitionNumber == 2)
    {
        fn_vDeallocator = fn_vTransitionDeallocatorOdd;
        fn_vAllocatorReset = fn_vResetTransitionAllocatorOdd;
    }
    else
    {
        eAreaToFree = 3;
        fn_vDeallocator = fn_vTransitionDeallocatorEven;
        fn_vAllocatorReset = fn_vResetTransitionAllocatorEven;
    }

    if (TransitionNumber == 2)
    {
        GLI_TEX_vKillMemoryChannel(HMU_fn_ucGetTransition1NormalMemoryBlock());
        HMU_fn_vDeleteTransition1Memories();
    }
    else
    {
        GLI_TEX_vKillMemoryChannel(HMU_fn_ucGetTransition2NormalMemoryBlock());
        HMU_fn_vDeleteTransition2Memories();
    }

    szTransitIdentifier[7] = '0' + TransitionNumber;
    SND_fn_bUnloadBank(szTransitIdentifier);

    MNC_fn_vUnLoadAreaWithDeallocator(eAreaToFree, fn_vDeallocator);

    fn_vAllocatorReset();
}

void PLD_fn_vUnLoadFix(void)
{
    SND_fn_bUnloadBank("fixe");
    SND_fn_bDesInitDataLoadSnd();
    MNC_fn_pcUnLoadArea(0);
    strcpy(g_stEngineStructure.szLevelName, g_stEngineStructure.szNextLevelName);
    if (g_a_LinksOfSuperObjectInFix)
        free((void*)g_a_LinksOfSuperObjectInFix);
    g_a_LinksOfSuperObjectInFix = 0;
}

void PLD_fn_vReinitPositionOfFixCharacters(void)
{
    unsigned long i;

    for (i = 0; i < g_NbPersoWithSettingsInFix; i++) {
        g_a_SettingsOfPerso[i].hCharacter->hLinkedObject.p_stCharacter->h_3dData->stGLIObjectMatrix = g_a_SettingsOfPerso[i].tdstMatrix;
        *g_a_SettingsOfPerso[i].hCharacter->hGlobalMatrix = g_a_SettingsOfPerso[i].tdstMatrix;
    }
}
