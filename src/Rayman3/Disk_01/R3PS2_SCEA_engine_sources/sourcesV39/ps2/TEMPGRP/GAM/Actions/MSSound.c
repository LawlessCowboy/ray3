/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\Actions\MSSound.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>
#include "r3/AI.h"
#include "r3/LST2.h"

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct GLI_tdstLight_ GLI_tdstLight_;
typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct GLI_tdstTexture_ GLI_tdstTexture_;
typedef struct WP_tdstListOfArc_ WP_tdstListOfArc_;
typedef struct _SND_tdstBlockEvent _SND_tdstBlockEvent;
typedef struct tdstAChannel_ tdstAChannel_;
typedef struct tdstComport_ tdstComport_;
typedef struct tdstCsaList_ tdstCsaList_;
typedef struct tdstDsgMem_ tdstDsgMem_;
typedef struct tdstDsgVar_ tdstDsgVar_;
typedef struct tdstFamilyList_ tdstFamilyList_;
typedef struct tdstIntelligence_ tdstIntelligence_;
typedef struct tdstListOfMacro_ tdstListOfMacro_;
typedef struct tdstMorphChannelList_ tdstMorphChannelList_;
typedef struct tdstObjectsTablesList_ tdstObjectsTablesList_;
typedef struct tdstScriptAI_ tdstScriptAI_;
typedef struct tdstState_ tdstState_;
typedef struct tdstZdxList_ tdstZdxList_;
typedef struct tdstZoneSetList_ tdstZoneSetList_;
typedef struct HIE_tdstSuperObject_ HIE_tdstSuperObject_;
typedef struct CINE_tdstCine_ CINE_tdstCine_;
typedef struct MTH3D_tdstVector_ MTH3D_tdstVector_;
typedef struct tdstEvent_ tdstEvent_;
typedef struct GEO_tdstEdge_ GEO_tdstEdge_;
typedef struct tdstEngineObject_ tdstEngineObject_;
typedef struct stMorphData stMorphData;
typedef struct tdstMSSound_ tdstMSSound_;
typedef struct tdstBrain_ tdstBrain_;
typedef struct tdstEventInTable_ tdstEventInTable_;
typedef struct SECT_tdstListOfSOCharacters_ SECT_tdstListOfSOCharacters_;
typedef struct GMT_tdstGameMaterial_ GMT_tdstGameMaterial_;
typedef struct tdstAnim3d_ tdstAnim3d_;
typedef struct CINE_tdstCineActor_ CINE_tdstCineActor_;
typedef struct tdstSubAnimInUse_ tdstSubAnimInUse_;
typedef struct SECT_tdstListOfDNMLights_ SECT_tdstListOfDNMLights_;
typedef struct tdst3dData_ tdst3dData_;
typedef struct WP_tdstGraphNode_ WP_tdstGraphNode_;
typedef struct tdstSectInfo_ tdstSectInfo_;
typedef struct tdstSubAnim_ tdstSubAnim_;
typedef struct tdstCineinfo_ tdstCineinfo_;
typedef struct tdstStandardGame_ tdstStandardGame_;
typedef struct GEO_tdstGeometricObject_ GEO_tdstGeometricObject_;
typedef struct GEO_tdstColor_ GEO_tdstColor_;
typedef struct tdstDynam_ tdstDynam_;
typedef struct SECT_tdstListOfSOSectorsInGraphicInteraction_ SECT_tdstListOfSOSectorsInGraphicInteraction_;
typedef struct tdstInternalStructurCineinfo_ tdstInternalStructurCineinfo_;
typedef struct WP_tdstWayPoint_ WP_tdstWayPoint_;
typedef struct GEO_tdstParallelBox_ GEO_tdstParallelBox_;
typedef struct SECT_tdstListOfStaticLights_ SECT_tdstListOfStaticLights_;
typedef struct tdstCollSet_ tdstCollSet_;
typedef struct tdstMSWay_ tdstMSWay_;
typedef struct tdstMSLight_ tdstMSLight_;
typedef struct SECT_tdstListOfSOSectorsInCollisionInteraction_ SECT_tdstListOfSOSectorsInCollisionInteraction_;
typedef struct tdstMicro_ tdstMicro_;
typedef struct SECT_tdstListOfSOSectorsInSoundInteraction_ SECT_tdstListOfSOSectorsInSoundInteraction_;
typedef struct GMT_tdstCollideMaterial_ GMT_tdstCollideMaterial_;
typedef struct SECT_tdstListOfSOSectorsInActivityInteraction_ SECT_tdstListOfSOSectorsInActivityInteraction_;
typedef struct GEO_tdstDoubledIndex_ GEO_tdstDoubledIndex_;
typedef struct MAT_tdstTransformation_ MAT_tdstTransformation_;
typedef struct WP_tdstGraph_ WP_tdstGraph_;
typedef struct tdstCouple_ tdstCouple_;
typedef struct CINE_tdstChannelLink_ CINE_tdstChannelLink_;
typedef struct _RollOffParam _RollOffParam;
typedef struct SCT_tdstListOfSoundEvent_ SCT_tdstListOfSoundEvent_;
typedef struct DNM_stParsingDatas DNM_stParsingDatas;
typedef struct DNM_stDynamics DNM_stDynamics;

/* Recovered aggregate used by fn_pCreateSphere's local material colour. */
struct GEO_tdstColor_ {
    float xR; /* +0x0 */
    float xG; /* +0x4 */
    float xB; /* +0x8 */
    float xA; /* +0xc */
};

typedef enum tdeObjectTreeInit_ {
    OTI_WhenGameStart = 0,
    OTI_MapLoaded = 1,
    OTI_ReinitTheMap = 2,
    OTI_LoadSavedGame = 3,
    OTI_PlayerDead = 4,
    OTI_WhenGoOutOfZone = 4,
    OTI_Always = 4,
    OTI_AlwaysCreated = 5,
} tdeObjectTreeInit_;

struct HIE_tdstSuperObject_ {
    unsigned int ulTypeOfLinkedObject; /* +0x0 */
    int hLinkedObject; /* +0x4 */
    HIE_tdstSuperObject_* hFirstElementDyn; /* +0x8 */
    HIE_tdstSuperObject_* hLastElementDyn; /* +0xc */
    int lNumberOfElementsDyn; /* +0x10 */
    HIE_tdstSuperObject_* hNextBrotherDyn; /* +0x14 */
    HIE_tdstSuperObject_* hPrevBrotherDyn; /* +0x18 */
    HIE_tdstSuperObject_* hFatherDyn; /* +0x1c */
    MAT_tdstTransformation_* hLocalMatrix; /* +0x20 */
    MAT_tdstTransformation_* hGlobalMatrix; /* +0x24 */
    int lLastComputeFrame; /* +0x28 */
    int lDrawModeMask; /* +0x2c */
    unsigned int ulFlags; /* +0x30 */
    int hVisualBoundingVolume; /* +0x34 */
    int hCollideBoundingVolume; /* +0x38 */
    int stSemiLookAtVector; /* +0x3c */
    unsigned char _extractor_padding_00[8]; /* implicitly added by extractor; +0x40..0x47 */
    float fTransparenceLevel; /* +0x48 */
    unsigned int ulOutlineColor; /* +0x4c */
    int lDisplayPrioriry; /* +0x50 */
    int lIL_Status; /* +0x54 */
    int stIL_AmbientColor; /* +0x58 */
    unsigned char _extractor_padding_01[8]; /* implicitly added by extractor; +0x5c..0x63 */
    int stIL_ParallelDirection; /* +0x64 */
    unsigned char _extractor_padding_02[8]; /* implicitly added by extractor; +0x68..0x6f */
    int stIL_ParallelColor; /* +0x70 */
    unsigned char _extractor_padding_03[8]; /* implicitly added by extractor; +0x74..0x7b */
    unsigned char ucSuperImposedOnWhichViewport; /* +0x7c */
    unsigned char bIsSPO; /* +0x7d */
    unsigned char xTransition; /* +0x7e */
};

struct CINE_tdstCine_ {
    int hActorList; /* +0x0 */
    unsigned char _extractor_padding_00[8]; /* implicitly added by extractor; +0x4..0xb */
    CINE_tdstCine_* hNextBrotherDyn; /* +0xc */
    CINE_tdstCine_* hPrevBrotherDyn; /* +0x10 */
    LST2_tdstAnchorToCINE_tdxHandleToCineDyn* hFatherDyn; /* +0x14 */
    unsigned char bPlaying; /* +0x18 */
    int lGenerateEvent; /* +0x1c */
    int szName; /* +0x20 */
};

struct MTH3D_tdstVector_ {
    float xX; /* +0x0 */
    float xY; /* +0x4 */
    float xZ; /* +0x8 */
};

struct tdstEvent_ {
    tdstEventInTable_* p_stfEventInTBL; /* +0x0 */
    unsigned short usEventNumberInTBL; /* +0x4 */
    unsigned short uwFrameNumber; /* +0x6 */
    unsigned short uwChannelNumber; /* +0x8 */
    unsigned short uwIsLocalized; /* +0xa */
};

struct GEO_tdstEdge_ {
    int xPoints; /* +0x0 */
    int st_VectorPoints; /* +0x4 */
};

struct tdstEngineObject_ {
    tdst3dData_* h_3dData; /* +0x0 */
    tdstStandardGame_* h_StandardGame; /* +0x4 */
    tdstDynam_* h_Dynam; /* +0x8 */
    tdstBrain_* h_Brain; /* +0xc */
    tdstCineinfo_* h_Cineinfo; /* +0x10 */
    tdstCollSet_* h_CollSet; /* +0x14 */
    tdstMSWay_* h_MSWay; /* +0x18 */
    tdstMSLight_* h_MSLight; /* +0x1c */
    tdstSectInfo_* h_SectInfo; /* +0x20 */
    tdstMicro_* h_Micro; /* +0x24 */
    tdstMSSound_* h_MSSound; /* +0x28 */
};

struct stMorphData {
    unsigned short uwChannelNumber; /* +0x0 */
    unsigned short uwFrameNumber; /* +0x2 */
    unsigned char ucNbTarget; /* +0x4 */
    int ucAlign; /* +0x5 */
    int a_xIndexTargetMT; /* +0x8 */
    unsigned char _extractor_padding_00[16]; /* implicitly added by extractor; +0xc..0x1b */
    int a_ucMorphingAmountMT; /* +0x1c */
};

struct _RollOffParam {
    int rDistSatur; /* +0x0 */
    int rDistBackGround; /* +0x4 */
    unsigned char ucBackgroundVol; /* +0x8 */
};

struct tdstMSSound_ {
    _RollOffParam stRollOff; /* +0x0 */
    HIE_tdstSuperObject_* hMechaCharacter; /* +0xc */
};

struct tdstBrain_ {
    AI_tdstMind_* p_stMind; /* +0x0 */
    GMT_tdstGameMaterial_* hLastCollidedGoThroughMaterial; /* +0x4 */
    unsigned char bWarnMechanicsFlag; /* +0x8 */
    unsigned char bActiveDuringTransition; /* +0x9 */
};

struct tdstEventInTable_ {
    int p_xEvent; /* +0x0 */
    unsigned char ucTypeOfEvent; /* +0x4 */
    unsigned char ucPriority; /* +0x5 */
    unsigned char ucFirstCall; /* +0x6 */
    unsigned char ucPeriod; /* +0x7 */
    unsigned int u32SemaphoreId; /* +0x8 */
};

struct SECT_tdstListOfSOCharacters_ {
    HIE_tdstSuperObject_* hPointerOfCharacter; /* +0x0 */
    SECT_tdstListOfSOCharacters_* hNextBrotherDyn; /* +0x4 */
    SECT_tdstListOfSOCharacters_* hPrevBrotherDyn; /* +0x8 */
    LST2_tdstAnchorToSECT_tdxHandleOfElementLstCharacterDyn* hFatherDyn; /* +0xc */
};

struct GMT_tdstGameMaterial_ {
    int hSoundMaterial; /* +0x0 */
    GMT_tdstCollideMaterial_* hCollideMaterial; /* +0x4 */
};

struct tdstAnim3d_ {
    unsigned short uwNumberOfFrames; /* +0x0 */
    unsigned char ucFrameRate; /* +0x2 */
    unsigned char ucMaxNumberOfElements; /* +0x3 */
    tdstEvent_* d_stAnimEvent; /* +0x4 */
    stMorphData* d_stMorphDataArray; /* +0x8 */
    unsigned short uwNumOfA3dGENERAL; /* +0xc */
    unsigned char ucNumberOfEvents; /* +0xe */
    unsigned char ucFlagMergeAnim; /* +0xf */
};

struct CINE_tdstCineActor_ {
    int stSubAnim; /* +0x0 */
    tdstSubAnimInUse_* hSubAnimInUse; /* +0x4 */
    int szAnimation; /* +0x8 */
    unsigned char _extractor_padding_00[252]; /* implicitly added by extractor; +0xc..0x107 */
    tdstEngineObject_* p_stActor; /* +0x108 */
    tdstState_* p_stStateAfterCine; /* +0x10c */
    tdstState_* p_stStateDuringCine; /* +0x110 */
    tdstState_* p_stTmpStateForActor; /* +0x114 */
    unsigned char bSkipIA; /* +0x118 */
    unsigned char bSkipMeca; /* +0x119 */
    unsigned char bPreviousIAState; /* +0x11a */
    unsigned char bPreviousMecaState; /* +0x11b */
    unsigned char ucRepeatAnimation; /* +0x11c */
    signed char scSpeedAnim; /* +0x11d */
    unsigned char bMoveActorAtTheBegin; /* +0x11e */
    HIE_tdstSuperObject_* hSPORef; /* +0x120 */
    unsigned char bMoveActorAtTheEnd; /* +0x124 */
    unsigned short usChannel; /* +0x126 */
    unsigned char bPlayingAnim; /* +0x128 */
    unsigned char bIsASubAnim; /* +0x129 */
    unsigned char bChangeComportBegin; /* +0x12a */
    tdstComport_* p_stIntelBegin; /* +0x12c */
    unsigned char bChangeReflexBegin; /* +0x130 */
    tdstComport_* p_stReflexBegin; /* +0x134 */
    unsigned char bChangeComportEnd; /* +0x138 */
    tdstComport_* p_stIntelEnd; /* +0x13c */
    unsigned char bChangeReflexEnd; /* +0x140 */
    tdstComport_* p_stReflexEnd; /* +0x144 */
    unsigned char bUseSoundRequestBegin; /* +0x148 */
    unsigned char bUseVoiceRequestBegin; /* +0x149 */
    unsigned char bUseMusicRequestBegin; /* +0x14a */
    unsigned char bUseAmbianceRequestBegin; /* +0x14b */
    _SND_tdstBlockEvent* pSoundRequestBegin; /* +0x14c */
    _SND_tdstBlockEvent* pVoiceRequestBegin; /* +0x150 */
    _SND_tdstBlockEvent* pMusicRequestBegin; /* +0x154 */
    _SND_tdstBlockEvent* pAmbianceRequestBegin; /* +0x158 */
    unsigned char bUseSoundRequestEnd; /* +0x15c */
    unsigned char bUseVoiceRequestEnd; /* +0x15d */
    unsigned char bUseMusicRequestEnd; /* +0x15e */
    unsigned char bUseAmbianceRequestEnd; /* +0x15f */
    _SND_tdstBlockEvent* pSoundRequestEnd; /* +0x160 */
    _SND_tdstBlockEvent* pVoiceRequestEnd; /* +0x164 */
    _SND_tdstBlockEvent* pMusicRequestEnd; /* +0x168 */
    _SND_tdstBlockEvent* pAmbianceRequestEnd; /* +0x16c */
    CINE_tdstCine_* pCine; /* +0x170 */
    int hChannelLink; /* +0x174 */
    unsigned char _extractor_padding_01[8]; /* implicitly added by extractor; +0x178..0x17f */
    CINE_tdstCineActor_* hNextBrotherDyn; /* +0x180 */
    CINE_tdstCineActor_* hPrevBrotherDyn; /* +0x184 */
    LST2_tdstAnchorToCINE_tdxHandleToCineActorDyn* hFatherDyn; /* +0x188 */
};

struct tdstSubAnimInUse_ {
    tdstSubAnimInUse_* hNextBrotherDyn; /* +0x0 */
    tdstSubAnimInUse_* hPrevBrotherDyn; /* +0x4 */
    LST2_tdstAnchorTotdxHandleToSubAnimInUseDyn* hFatherDyn; /* +0x8 */
    tdstSubAnim_* p_stTheSubAnim; /* +0xc */
    int d_ucEventActivation; /* +0x10 */
    unsigned int ulStartFrame; /* +0x14 */
    unsigned int ulCustombit; /* +0x18 */
    unsigned int ulLoop; /* +0x1c */
    float xFrameNumber; /* +0x20 */
    unsigned char ucNextEvent; /* +0x24 */
    unsigned char bStop; /* +0x25 */
    unsigned char bMerge; /* +0x26 */
};

struct SECT_tdstListOfDNMLights_ {
    GLI_tdstLight_* hDNMLights; /* +0x0 */
    SECT_tdstListOfDNMLights_* hNextBrotherDyn; /* +0x4 */
    SECT_tdstListOfDNMLights_* hPrevBrotherDyn; /* +0x8 */
    LST2_tdstAnchorToSECT_tdxHandleOfElementLstDNMLightsDyn* hFatherDyn; /* +0xc */
};

struct tdst3dData_ {
    tdstState_* h_InitialState; /* +0x0 */
    tdstState_* h_CurrentState; /* +0x4 */
    tdstState_* h_FirstStateOfAction; /* +0x8 */
    tdstObjectsTablesList_* h_InitialObjectsTable; /* +0xc */
    tdstObjectsTablesList_* h_CurrentObjectsTable; /* +0x10 */
    tdstFamilyList_* h_Family; /* +0x14 */
    unsigned char _extractor_padding_00[8]; /* implicitly added by extractor; +0x18..0x1f */
    int stGLIObjectMatrix; /* +0x20 */
    unsigned char _extractor_padding_01[92]; /* implicitly added by extractor; +0x24..0x7f */
    MAT_tdstTransformation_* p_stGLIObjectAbsoluteMatrix; /* +0x80 */
    float xCurrentFrame; /* +0x84 */
    unsigned char ucRepeatAnimation; /* +0x88 */
    unsigned char ucNextEvent; /* +0x89 */
    int d_ucEventActivation; /* +0x8c */
    tdstCouple_* p_stCurrentHieCouples; /* +0x90 */
    unsigned short wCurrentHieNbCouples; /* +0x94 */
    unsigned short wSizeOfArrayOfElts3d; /* +0x96 */
    tdstState_* h_StateInLastFrame; /* +0x98 */
    tdstState_* h_WantedState; /* +0x9c */
    float xForcedFrame; /* +0xa0 */
    unsigned char ucFlagEndState; /* +0xa4 */
    unsigned char ucFlagEndOfAnim; /* +0xa5 */
    tdstAChannel_* hArrayOfChannels; /* +0xa8 */
    unsigned int ulNumberOfChannels; /* +0xac */
    tdstAChannel_* hFirstActiveChannel; /* +0xb0 */
    int stFrame3d; /* +0xb4 */
    unsigned char _extractor_padding_02[32]; /* implicitly added by extractor; +0xb8..0xd7 */
    LST2_tdstAnchorToCHN_tdxHandleToMorphElementDyn* hMorphChannelList; /* +0xd8 */
    unsigned int ulStartTime; /* +0xdc */
    unsigned int ulTimeDelay; /* +0xe0 */
    unsigned int ulTimePreviousFrame; /* +0xe4 */
    float xLastFrame; /* +0xe8 */
    unsigned char bStateJustModified; /* +0xec */
    unsigned char bSkipCurrentFrame; /* +0xed */
    GLI_tdstMaterial_* p_stShadowVisualMaterial; /* +0xf0 */
    GLI_tdstTexture_* p_stShadowTexture; /* +0xf4 */
    float xShadowScaleX; /* +0xf8 */
    float xShadowScaleY; /* +0xfc */
    short xShadowQuality; /* +0x100 */
    unsigned short uwNbEngineFrameSinceLastMechEvent; /* +0x102 */
    unsigned char ucFrameRate; /* +0x104 */
    unsigned char ucFlagModifState; /* +0x105 */
    int lDrawMaskInit; /* +0x108 */
    int lDrawMask; /* +0x10c */
    int lLastComputeFrame; /* +0x110 */
    unsigned char _extractor_padding_03[12]; /* implicitly added by extractor; +0x114..0x11f */
    int stLastEventGlobalPosition; /* +0x120 */
    unsigned char _extractor_padding_04[92]; /* implicitly added by extractor; +0x124..0x17f */
    unsigned char bAnimMatrixChanged; /* +0x180 */
    unsigned char ucUserEventFlags; /* +0x181 */
    unsigned char ucBrainComputationFrequency; /* +0x182 */
    char cBrainCounter; /* +0x183 */
    unsigned short uwBrainMainCounter; /* +0x184 */
    unsigned char ucTransparency; /* +0x186 */
    unsigned char bDiscreetSpeed; /* +0x187 */
    int stLightDirForDynamicShadow; /* +0x188 */
    unsigned char _extractor_padding_05[8]; /* implicitly added by extractor; +0x18c..0x193 */
    unsigned char ucIsShadowClosed; /* +0x194 */
    unsigned char ucShadowRecLevel; /* +0x195 */
    unsigned char ucLightComputationFrequency; /* +0x196 */
    char cLightCounter; /* +0x197 */
    int stSHWDeformationVector; /* +0x198 */
    unsigned char _extractor_padding_06[8]; /* implicitly added by extractor; +0x19c..0x1a3 */
    float xSHWHeight; /* +0x1a4 */
    float xDistNoInterpol; /* +0x1a8 */
    float xDistNoMorphing; /* +0x1ac */
    float xDistNoDEnv; /* +0x1b0 */
    int hForSubAnimInUseArray; /* +0x1b4 */
    unsigned char _extractor_padding_07[8]; /* implicitly added by extractor; +0x1b8..0x1bf */
    CINE_tdstCineActor_* h_CurrentCineActor; /* +0x1c0 */
    int hSkinMaterial; /* +0x1c4 */
    unsigned char _extractor_padding_08[12]; /* implicitly added by extractor; +0x1c8..0x1d3 */
    unsigned int NbSkinMaterials; /* +0x1d4 */
    int xSkinIndex; /* +0x1d8 */
};

struct WP_tdstGraphNode_ {
    WP_tdstGraphNode_* hNextBrotherDyn; /* +0x0 */
    WP_tdstGraphNode_* hPrevBrotherDyn; /* +0x4 */
    LST2_tdstAnchorToWP_tdhGraphNodeDyn* hFatherDyn; /* +0x8 */
    WP_tdstWayPoint_* m_hWayPoint; /* +0xc */
    int m_lTypeOfWP; /* +0x10 */
    int m_lTypeOfWPInit; /* +0x14 */
    WP_tdstListOfArc_* m_hListOfArc; /* +0x18 */
};

struct tdstSectInfo_ {
    HIE_tdstSuperObject_* hCurrentSector; /* +0x0 */
    SECT_tdstListOfSOCharacters_* hNodeInSector; /* +0x4 */
    int stPreviousPosition; /* +0x8 */
    unsigned char _extractor_padding_00[8]; /* implicitly added by extractor; +0xc..0x13 */
    HIE_tdstSuperObject_* hSectorSynchroCharacter; /* +0x14 */
};

struct tdstSubAnim_ {
    tdstAnim3d_* p_stSubAnim; /* +0x0 */
};

struct tdstCineinfo_ {
    tdstInternalStructurCineinfo_* hInit; /* +0x0 */
    tdstInternalStructurCineinfo_* hCurrent; /* +0x4 */
    tdstInternalStructurCineinfo_* hVisibility; /* +0x8 */
    tdstInternalStructurCineinfo_* hWork; /* +0xc */
    int stLastFailedOrigin; /* +0x10 */
    unsigned char _extractor_padding_00[8]; /* implicitly added by extractor; +0x14..0x1b */
    int stLastFailedWanted; /* +0x1c */
    unsigned char _extractor_padding_01[8]; /* implicitly added by extractor; +0x20..0x27 */
    int stForceTarget; /* +0x28 */
    unsigned char _extractor_padding_02[8]; /* implicitly added by extractor; +0x2c..0x33 */
    int stForcePosition; /* +0x34 */
    unsigned char _extractor_padding_03[8]; /* implicitly added by extractor; +0x38..0x3f */
    int stForceRefAxisY; /* +0x40 */
    unsigned char _extractor_padding_04[8]; /* implicitly added by extractor; +0x44..0x4b */
    int stForceRefAxisZ; /* +0x4c */
    unsigned char _extractor_padding_05[8]; /* implicitly added by extractor; +0x50..0x57 */
    float xApexRatio; /* +0x58 */
    float xLastDeltaCut; /* +0x5c */
    int eState; /* +0x60 */
    float xCounter1; /* +0x64 */
    float xCounter2; /* +0x68 */
    float xCounter3; /* +0x6c */
    float xCounter4; /* +0x70 */
    unsigned char ucVolIAFlags; /* +0x74 */
    unsigned char ucPerIAFlags; /* +0x75 */
    char cLastCutAngleSens; /* +0x76 */
    int AveragePosition; /* +0x78 */
    unsigned char _extractor_padding_06[220]; /* implicitly added by extractor; +0x7c..0x157 */
    int stSightAxisSystem; /* +0x158 */
    unsigned char _extractor_padding_07[32]; /* implicitly added by extractor; +0x15c..0x17b */
    unsigned char bCanDoBestPos; /* +0x17c */
    int a10_stTransparentSuperObjectForCamera; /* +0x180 */
    unsigned char _extractor_padding_08[196]; /* implicitly added by extractor; +0x184..0x247 */
    short xNumberOfTransparentSuperObjectForCamera; /* +0x248 */
    float fTransparency; /* +0x24c */
    float fTransparencySpeed; /* +0x250 */
    unsigned char ucTransparencyFlag; /* +0x254 */
    unsigned char bCameraIsMirrored; /* +0x255 */
    unsigned char bLightComputation; /* +0x256 */
};

struct tdstStandardGame_ {
    int otObjectFamilyType; /* +0x0 */
    int otObjectModelType; /* +0x4 */
    int otObjectPersonalType; /* +0x8 */
    HIE_tdstSuperObject_* h_SuperObject; /* +0xc */
    unsigned char eInitFlagWhenOutOfZone; /* +0x10 */
    unsigned char eInitFlagWhenDeadOrTaken; /* +0x11 */
    unsigned int ulLastTrame; /* +0x14 */
    unsigned int ubf32Capabilities; /* +0x18 */
    unsigned char ucTractionFactor; /* +0x1c */
    unsigned char ucHitPoints; /* +0x1d */
    unsigned char ucHitPointsMax; /* +0x1e */
    unsigned char ucHitPointsMaxMax; /* +0x1f */
    unsigned int ulCustomBits; /* +0x20 */
    unsigned int ulAICustomBits; /* +0x24 */
    unsigned char ucPlatFormType; /* +0x28 */
    unsigned char ucMiscFlags; /* +0x29 */
    unsigned char ucTransparencyZoneMin; /* +0x2a */
    unsigned char ucTransparencyZoneMax; /* +0x2b */
    unsigned int ulSaveCustomBits; /* +0x2c */
    unsigned int ulSaveAICustomBits; /* +0x30 */
    unsigned char ucSaveHitPoints; /* +0x34 */
    unsigned char ucSaveHitPointsMax; /* +0x35 */
    unsigned char ucSaveMiscFlags; /* +0x36 */
    unsigned char ucTooFarLimit; /* +0x37 */
    unsigned char ucImportance; /* +0x38 */
    unsigned char ucOptional; /* +0x39 */
    int a_xCustomFloats; /* +0x3c */
    unsigned char _extractor_padding_00[4]; /* implicitly added by extractor; +0x40..0x43 */
    int a_lCustomLongs; /* +0x44 */
    unsigned char _extractor_padding_01[4]; /* implicitly added by extractor; +0x48..0x4b */
    int a_stCustomVectors; /* +0x4c */
};

struct GEO_tdstGeometricObject_ {
    MTH3D_tdstVector_* d_stListOfPoints; /* +0x0 */
    MTH3D_tdstVector_* d_stListOfPointsNormals; /* +0x4 */
    int d_dfVertexTransparency; /* +0x8 */
    int d_xListOfElementsTypes; /* +0xc */
    int d_stListOfElements; /* +0x10 */
    GEO_tdstEdge_* d_stListOfEdges; /* +0x14 */
    GEO_tdstParallelBox_* d_stListOfParallelBoxes; /* +0x18 */
    unsigned int ulType; /* +0x1c */
    short xNbPoints; /* +0x20 */
    short xNbElements; /* +0x22 */
    short xNbEdges; /* +0x24 */
    short xNbParallelBoxes; /* +0x26 */
    float xBoudingSphereRadius; /* +0x28 */
    unsigned char _extractor_padding_00[4]; /* implicitly added by extractor; +0x2c..0x2f */
    int xBoudingSphereCenter; /* +0x30 */
    unsigned char _extractor_padding_01[12]; /* implicitly added by extractor; +0x34..0x3f */
    GEO_tdstDoubledIndex_* d_stListOfEdgesDI; /* +0x40 */
    short xNbEdgesDI; /* +0x44 */
    short xNbOctreeEdges; /* +0x46 */
    int bUsedForShadowDrawing; /* +0x48 */
    int bUsedForShadowCreating; /* +0x4c */
    int pSDC_Data; /* +0x50 */
    unsigned int bIsStatic; /* +0x54 */
    unsigned int glDisplayList; /* +0x58 */
    unsigned char bVTForSinus; /* +0x5c */
};

struct tdstDynam_ {
    DNM_stDynamics* p_stDynamics; /* +0x0 */
    DNM_stParsingDatas* p_stParsingDatas; /* +0x4 */
    int eUsedMechanics; /* +0x8 */
};

struct SECT_tdstListOfSOSectorsInGraphicInteraction_ {
    short wLevelOfDetail; /* +0x0 */
    char cDisplayMode; /* +0x2 */
    HIE_tdstSuperObject_* hPointerOfSectorSO; /* +0x4 */
};

struct tdstInternalStructurCineinfo_ {
    int stShiftTarget; /* +0x0 */
    unsigned char _extractor_padding_00[8]; /* implicitly added by extractor; +0x4..0xb */
    int stShiftPos; /* +0xc */
    unsigned char _extractor_padding_01[8]; /* implicitly added by extractor; +0x10..0x17 */
    float xDistMin; /* +0x18 */
    float xDistMax; /* +0x1c */
    float xBoundDistMin; /* +0x20 */
    float xBoundDistMax; /* +0x24 */
    float xAngleAlpha; /* +0x28 */
    float xAngleShiftAlpha; /* +0x2c */
    float xAngleTheta; /* +0x30 */
    float xAngleShiftTheta; /* +0x34 */
    float xLinearSpeed; /* +0x38 */
    float xLinearIncreaseSpeed; /* +0x3c */
    float xLinearDecreaseSpeed; /* +0x40 */
    float xAngularSpeed; /* +0x44 */
    float xAngularIncreaseSpeed; /* +0x48 */
    float xAngularDecreaseSpeed; /* +0x4c */
    float xTargetSpeed; /* +0x50 */
    float xTargetIncreaseSpeed; /* +0x54 */
    float xTargetDecreaseSpeed; /* +0x58 */
    float xFocal; /* +0x5c */
    float xZMin; /* +0x60 */
    float xZMax; /* +0x64 */
    HIE_tdstSuperObject_* hSuperObjectTargeted; /* +0x68 */
    HIE_tdstSuperObject_* hSecondSuperObjectTargeted; /* +0x6c */
    unsigned short uwDNMFlags; /* +0x70 */
    unsigned short uwIAFlags; /* +0x72 */
    int eTypeOfViewport; /* +0x74 */
    char cChannel; /* +0x78 */
    unsigned char bIsActive; /* +0x79 */
    unsigned char bDebugCamera; /* +0x7a */
};

struct WP_tdstWayPoint_ {
    int m_stVertex; /* +0x0 */
    unsigned char _extractor_padding_00[8]; /* implicitly added by extractor; +0x4..0xb */
    float m_xRadius; /* +0xc */
    HIE_tdstSuperObject_* m_hSuperObject; /* +0x10 */
};

struct GEO_tdstParallelBox_ {
    int stMinPoint; /* +0x0 */
    unsigned char _extractor_padding_00[12]; /* implicitly added by extractor; +0x4..0xf */
    int stMaxPoint; /* +0x10 */
};

struct SECT_tdstListOfStaticLights_ {
    GLI_tdstLight_* hStaticLights; /* +0x0 */
};

struct tdstCollSet_ {
    tdstZdxList_* hZddList; /* +0x0 */
    tdstZdxList_* hZdeList; /* +0x4 */
    tdstZdxList_* hZdmList; /* +0x8 */
    tdstZdxList_* hZdrList; /* +0xc */
    tdstCsaList_* hZddActivationList; /* +0x10 */
    tdstCsaList_* hZdeActivationList; /* +0x14 */
    tdstCsaList_* hZdmActivationList; /* +0x18 */
    tdstCsaList_* hZdrActivationList; /* +0x1c */
    tdstZoneSetList_* hZddCurrentActivation; /* +0x20 */
    tdstZoneSetList_* hZdeCurrentActivation; /* +0x24 */
    tdstZoneSetList_* hZdrCurrentActivation; /* +0x28 */
    tdstZoneSetList_* hZdmCurrentActivation; /* +0x2c */
    unsigned int ulFBZddPriviligedZones; /* +0x30 */
    unsigned int ulFBZdePriviligedZones; /* +0x34 */
    unsigned int ulFBZdmPriviligedZones; /* +0x38 */
    unsigned int ulFBZdrPriviligedZones; /* +0x3c */
    unsigned char ucCollComputeFrequency; /* +0x40 */
    unsigned char ucCharacterPriority; /* +0x41 */
    unsigned char ucCollisionFlag; /* +0x42 */
    int stColliderInfo; /* +0x44 */
};

struct tdstMSWay_ {
    WP_tdstGraph_* m_hPath; /* +0x0 */
    int m_lIndex; /* +0x4 */
    char m_bIsCircular; /* +0x8 */
};

struct tdstMSLight_ {
    unsigned char bLocalLight; /* +0x0 */
    unsigned char bOnlyLocalLight; /* +0x1 */
    unsigned char bGiroPhare; /* +0x2 */
    unsigned char bPulsing; /* +0x3 */
    int stOffsetVect; /* +0x4 */
    unsigned char _extractor_padding_00[8]; /* implicitly added by extractor; +0x8..0xf */
    int stAngle; /* +0x10 */
    unsigned char _extractor_padding_01[8]; /* implicitly added by extractor; +0x14..0x1b */
    float xStepGiro; /* +0x1c */
    float xStepPulse; /* +0x20 */
    float xMaxRangePulse; /* +0x24 */
    float xGiroAngle; /* +0x28 */
    GLI_tdstLight_* p_stLight; /* +0x2c */
    GEO_tdstGeometricObject_* p_stVisuLight; /* +0x30 */
    SECT_tdstListOfDNMLights_* hLightInSector; /* +0x34 */
    unsigned char ucNbRLIUse; /* +0x38 */
    unsigned char ucFirstRLI; /* +0x39 */
    unsigned char ucSecondRLI; /* +0x3a */
    float ucBlendPercent; /* +0x3c */
};

struct SECT_tdstListOfSOSectorsInCollisionInteraction_ {
    HIE_tdstSuperObject_* hPointerOfSectorSO; /* +0x0 */
};

struct tdstMicro_ {
    MAT_tdstTransformation_* hMicroMatrix; /* +0x0 */
    unsigned char bIsActive; /* +0x4 */
};

struct SECT_tdstListOfSOSectorsInSoundInteraction_ {
    HIE_tdstSuperObject_* hPointerOfSectorSO; /* +0x0 */
    int lVolume; /* +0x4 */
};

struct GMT_tdstCollideMaterial_ {
    short wTypeOfZone; /* +0x0 */
    unsigned short xIdentifier; /* +0x2 */
    int stDirection; /* +0x4 */
    unsigned char _extractor_padding_00[8]; /* implicitly added by extractor; +0x8..0xf */
    float xCoeff; /* +0x10 */
    unsigned short wTypeForAi; /* +0x14 */
};

struct SECT_tdstListOfSOSectorsInActivityInteraction_ {
    HIE_tdstSuperObject_* hPointerOfSectorSO; /* +0x0 */
};

struct GEO_tdstDoubledIndex_ {
    int a2_xIndex; /* +0x0 */
};

struct MAT_tdstTransformation_ {
    int eType; /* +0x0 */
    unsigned char _extractor_padding_00[12]; /* implicitly added by extractor; +0x4..0xf */
    int stTransformMatrix; /* +0x10 */
    unsigned char _extractor_padding_01[60]; /* implicitly added by extractor; +0x14..0x4f */
    int stScaleVector; /* +0x50 */
};

struct WP_tdstGraph_ {
    int m_hListOfNode; /* +0x0 */
};

struct tdstCouple_ {
    unsigned short wChild; /* +0x0 */
    unsigned short wFather; /* +0x2 */
};

struct CINE_tdstChannelLink_ {
    HIE_tdstSuperObject_* hSPOLinked; /* +0x0 */
    int lIndexOfChannel; /* +0x4 */
    CINE_tdstChannelLink_* hNextBrotherDyn; /* +0x8 */
    CINE_tdstChannelLink_* hPrevBrotherDyn; /* +0xc */
    LST2_tdstAnchorToCINE_tdxHandleToChannelLinkDyn* hFatherDyn; /* +0x10 */
};

struct SCT_tdstListOfSoundEvent_ {
    HIE_tdstSuperObject_* hPointerOfSectorSO; /* +0x0 */
    int uSoundEvent; /* +0x4 */
};

struct DNM_stParsingDatas {
    int stPosition; /* +0x0 */
    unsigned char _extractor_padding_00[8]; /* implicitly added by extractor; +0x4..0xb */
    float xOutAlpha; /* +0xc */
    int stVector; /* +0x10 */
};

struct DNM_stDynamics {
    int m_tdstDynamicsBaseBlock; /* +0x0 */
    unsigned char _extractor_padding_00[364]; /* implicitly added by extractor; +0x4..0x16f */
    int m_tdstDynamicsAdvancedBlock; /* +0x170 */
    unsigned char _extractor_padding_01[140]; /* implicitly added by extractor; +0x174..0x1ff */
    int m_tdstDynamicsComplexBlock; /* +0x200 */
};

unsigned char g_ucGameModuleId;

void GEO_vCreateGeometricObject(GEO_tdstGeometricObject_** p_hObject, short xNbPoints, short xNbElements);
void GEO_vSetPointOfObject(GEO_tdstGeometricObject_* hObject, MTH3D_tdstVector_* p_stPoint, short xIndexOfPoint);
void GEO_vCreateElementSpheres(GEO_tdstGeometricObject_* hObject, short* p_hElement, short xNbSpheres);
void GEO_vSetCenterPointOfIndexedSphere(GEO_tdstGeometricObject_* hObject, short hElement, short xNumberOfSphere, short xIndexOfPoint);
void GEO_vSetRadiusOfIndexedSphere(GEO_tdstGeometricObject_* hObject, short hElement, short xNumberOfSphere, float xRadius);
void GLI_xCreateMaterial(GLI_tdstMaterial_** hMaterial);
void GLI_xSetMaterialAmbientCoef(GLI_tdstMaterial_* hMaterial, GEO_tdstColor_* p_stColor);
void GLI_xSetMaterialDiffuseCoef(GLI_tdstMaterial_* hMaterial, GEO_tdstColor_* p_stColor);
void GLI_xSetMaterialSpecularCoef(GLI_tdstMaterial_* hMaterial, int lSpecularExponent, GEO_tdstColor_* p_stColor);
void GLI_xSetMaterialColor(GLI_tdstMaterial_* hMaterial, GEO_tdstColor_* p_stColor);
void GLI_xSetMaterialType(GLI_tdstMaterial_* hMaterial, unsigned int xMType);
void GEO_vSetVisualMaterialOfIndexedSphere(GEO_tdstGeometricObject_* hObject, short hElement, short xNumberOfSphere, GLI_tdstMaterial_* hVisualMaterial);
void GEO_vEndModifyObject(GEO_tdstGeometricObject_* hObject);

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
GEO_tdstGeometricObject_* fn_pCreateSphere(float x, float y, float z, float xRadius);
void fn_vMSSoundSetMechaCharacter(tdstMSSound_* h_MSSound, HIE_tdstSuperObject_* _hMechaCharacter);
HIE_tdstSuperObject_* fn_hMSSoundGetMechaCharacter(tdstMSSound_* h_MSSound);
void fn_vMSSoundSetBackGroundDistance(tdstMSSound_* h_MSSound, int _xBackGroundDistance);
int fn_xMSSoundGetBackGroundDistance(tdstMSSound_* h_MSSound);
void fn_vMSSoundSetSaturationDistance(tdstMSSound_* h_MSSound, int _xSaturationDistance);
int fn_xMSSoundGetSaturationDistance(tdstMSSound_* h_MSSound);
void fn_vMSSoundCopyClone(tdstEngineObject_* _p_stObjectDest, tdstEngineObject_* _p_stObjectSrc);
void fn_vMSSoundDesinit(tdstEngineObject_* p_stObject);
void fn_vMSSoundInit(tdstEngineObject_* p_stObject, tdeObjectTreeInit_ eObjectInit);
void fn_vMSSoundFree(tdstEngineObject_* p_stObject);
void fn_vMSSoundAlloc(tdstEngineObject_* p_stObject);

int SAI_fn_bRemoveValueFromTable(void* _p_vValue, int _eFlags);

void* HMU_fn_p_vMalloc(unsigned int u32Size, unsigned char bTempMalloc);
void SND_fn_vGetDefaultRollOff(_RollOffParam* p_stRollOff);
int SAI_fn_bInsertLongInTable(void* _p_vValue, int _eFlags);
int SAI_fn_bInsertCharInTable(void* _p_vValue, int _eFlags);

void fn_vMSSoundAlloc(tdstEngineObject_* p_stObject)
{
    if (!p_stObject) {
        Erm_fn_ClearLastError(0); Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 14, -1, 255, 255, NULL);
    }
    if (p_stObject->h_MSSound) {
        Erm_fn_ClearLastError(0); Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 13, -1, 255, 255, NULL);
    }

    {
        tdstMSSound_* hMSSound = (tdstMSSound_*)HMU_fn_p_vMalloc(sizeof(tdstMSSound_), 0);
        SND_fn_vGetDefaultRollOff(&hMSSound->stRollOff);
        hMSSound->hMechaCharacter = NULL;
        p_stObject->h_MSSound = hMSSound;
    }

    {
        _RollOffParam* p_stRollOff = &p_stObject->h_MSSound->stRollOff;
        SAI_fn_bInsertLongInTable(&p_stRollOff->rDistSatur, 0x32);
        SAI_fn_bInsertLongInTable(&p_stRollOff->rDistBackGround, 0x32);
        SAI_fn_bInsertCharInTable(&p_stRollOff->ucBackgroundVol, 0x32);
    }
}

void fn_vMSSoundFree(tdstEngineObject_* p_stObject)
{
    if (!p_stObject) {
        Erm_fn_ClearLastError(0); Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 14, -1, 255, 255, NULL);
    }
    if (!p_stObject->h_MSSound) {
        Erm_fn_ClearLastError(0); Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 15, -1, 255, 255, NULL);
    }

    {
        _RollOffParam* p_stRollOff = &p_stObject->h_MSSound->stRollOff;
        SAI_fn_bRemoveValueFromTable(&p_stRollOff->rDistSatur, 0x32);
        SAI_fn_bRemoveValueFromTable(&p_stRollOff->rDistBackGround, 0x32);
        SAI_fn_bRemoveValueFromTable(&p_stRollOff->ucBackgroundVol, 0x32);
    }
}

void fn_vMSSoundInit(tdstEngineObject_* p_stObject, tdeObjectTreeInit_ eObjectInit)
{
    if (!p_stObject) {
        Erm_fn_ClearLastError(0); Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 14, -1, 255, 255, NULL);
    }
    if (!p_stObject->h_MSSound) {
        Erm_fn_ClearLastError(0); Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 15, -1, 255, 255, NULL);
    }

    switch (eObjectInit)
    {
    case OTI_WhenGameStart:
    case OTI_ReinitTheMap:
    case OTI_LoadSavedGame:
        break;
    case OTI_MapLoaded:
        {
            _RollOffParam* p_stRollOff = &p_stObject->h_MSSound->stRollOff;
            SAI_fn_bInsertLongInTable(&p_stRollOff->rDistSatur, 0x32);
            SAI_fn_bInsertLongInTable(&p_stRollOff->rDistBackGround, 0x32);
            SAI_fn_bInsertCharInTable(&p_stRollOff->ucBackgroundVol, 0x32);
        }
        p_stObject->h_MSSound->hMechaCharacter = NULL;
        break;
    case OTI_PlayerDead:
        break;
    }
}

void fn_vMSSoundDesinit(tdstEngineObject_* p_stObject)
{
    if (!p_stObject) {
        Erm_fn_ClearLastError(0); Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 14, -1, 255, 255, NULL);
    }
    if (!p_stObject->h_MSSound) {
        Erm_fn_ClearLastError(0); Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 15, -1, 255, 255, NULL);
    }
}

void fn_vMSSoundCopyClone(tdstEngineObject_* _p_stObjectDest, tdstEngineObject_* _p_stObjectSrc)
{
    memcpy(_p_stObjectDest->h_MSSound, _p_stObjectSrc->h_MSSound, 0x10);
}

int fn_xMSSoundGetSaturationDistance(tdstMSSound_* h_MSSound)
{
    return *(int*)((unsigned char*)h_MSSound + 0x0);
}

void fn_vMSSoundSetSaturationDistance(tdstMSSound_* h_MSSound, int _xSaturationDistance)
{
    *(int*)((unsigned char*)h_MSSound + 0x0) = _xSaturationDistance;
}

int fn_xMSSoundGetBackGroundDistance(tdstMSSound_* h_MSSound)
{
    return *(int*)((unsigned char*)h_MSSound + 0x4);
}

void fn_vMSSoundSetBackGroundDistance(tdstMSSound_* h_MSSound, int _xBackGroundDistance)
{
    *(int*)((unsigned char*)h_MSSound + 0x4) = _xBackGroundDistance;
}

HIE_tdstSuperObject_* fn_hMSSoundGetMechaCharacter(tdstMSSound_* h_MSSound)
{
    return *(HIE_tdstSuperObject_* *)((unsigned char*)h_MSSound + 0xC);
}

void fn_vMSSoundSetMechaCharacter(tdstMSSound_* h_MSSound, HIE_tdstSuperObject_* _hMechaCharacter)
{
    *(HIE_tdstSuperObject_* *)((unsigned char*)h_MSSound + 0xC) = _hMechaCharacter;
}

GEO_tdstGeometricObject_* fn_pCreateSphere(float x, float y, float z, float xRadius)
{
    GEO_tdstGeometricObject_* p_stSphere;
    MTH3D_tdstVector_ stCenter;
    short hElement;
    GLI_tdstMaterial_* hMaterial;
    GEO_tdstColor_ stColor;

    GEO_vCreateGeometricObject(&p_stSphere, 1, 1);
    stCenter.xX = x;
    stCenter.xY = y;
    stCenter.xZ = z;
    GEO_vSetPointOfObject(p_stSphere, &stCenter, 0);
    GEO_vCreateElementSpheres(p_stSphere, &hElement, 1);
    GEO_vSetCenterPointOfIndexedSphere(p_stSphere, hElement, 0, 0);
    GEO_vSetRadiusOfIndexedSphere(p_stSphere, hElement, 0, xRadius);

    GLI_xCreateMaterial(&hMaterial);
    stColor.xR = 0.1f;
    stColor.xG = 0.1f;
    stColor.xB = 0.1f;
    stColor.xA = 0.0f;
    GLI_xSetMaterialAmbientCoef(hMaterial, &stColor);
    stColor.xR = 0.7f;
    stColor.xG = 0.7f;
    stColor.xB = 0.7f;
    stColor.xA = 0.0f;
    GLI_xSetMaterialDiffuseCoef(hMaterial, &stColor);
    stColor.xR = 0.7f;
    stColor.xG = 0.7f;
    stColor.xB = 0.7f;
    stColor.xA = 0.0f;
    GLI_xSetMaterialSpecularCoef(hMaterial, 0, &stColor);
    stColor.xR = 0.8f;
    stColor.xG = 0.8f;
    stColor.xB = 0.8f;
    stColor.xA = -400000000.0f;
    GLI_xSetMaterialColor(hMaterial, &stColor);
    GLI_xSetMaterialType(hMaterial, 0x7fa);
    GEO_vSetVisualMaterialOfIndexedSphere(p_stSphere, hElement, 0, hMaterial);
    GEO_vEndModifyObject(p_stSphere);
    return p_stSphere;
}
