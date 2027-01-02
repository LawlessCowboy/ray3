/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\Cond.c */

#include <stddef.h>
#include "r3/Version.h"
#include "r3/AI.h"
#include "r3/COL.h"
#include "r3/DNM.h"
#include "r3/GLI.h"
#include "r3/GMT.h"
#include "r3/HIE.h"
#include "r3/MOR.h"
#include "r3/WP.h"
#include "r3/Flags.h"
#include "r3/MTH3DVec.h"
#include "r3/AIIds.h"

typedef struct FIL_tdstFileNameList_ FIL_tdstFileNameList_;
typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct IPO_tdstInstanciatedPhysicalObject_ IPO_tdstInstanciatedPhysicalObject_;
typedef struct IPT_tdstEntryElement_ IPT_tdstEntryElement_;
typedef struct WP_tdstListOfArc_ WP_tdstListOfArc_;
typedef struct _SND_tdstBlockEvent _SND_tdstBlockEvent;
typedef struct tdstAlwaysActiveCharacter_ tdstAlwaysActiveCharacter_;
typedef struct tdstCollSet_ tdstCollSet_;
typedef struct tdstDynam_ tdstDynam_;
typedef struct tdstLipsSynchroTable_ tdstLipsSynchroTable_;
typedef struct tdstMSLight_ tdstMSLight_;
typedef struct tdstMSWay_ tdstMSWay_;
typedef struct tdstMicro_ tdstMicro_;
typedef struct tdstNodeMainCharacter_ tdstNodeMainCharacter_;
typedef struct tdstObjectsTablesList_ tdstObjectsTablesList_;
typedef struct tdstParticleGenerator_ tdstParticleGenerator_;
typedef struct tdstPhysicalCollSet_ tdstPhysicalCollSet_;
typedef struct tdstSectInfo_ tdstSectInfo_;
typedef struct tdstSuperObjectLinks_ tdstSuperObjectLinks_;
typedef union tduIdInterpret_ tduIdInterpret_;
typedef struct RGBAComponent_ RGBAComponent_;
typedef union RGBAStruct_ RGBAStruct_;
typedef union tduGetSetParamForNode_ tduGetSetParamForNode_;
typedef union anon_0 anon_0;
typedef struct tdstNodeInterpret_ tdstNodeInterpret_;
typedef struct tdstSubAnim_ tdstSubAnim_;
typedef struct tdstGraphChainedListNode_ tdstGraphChainedListNode_;
typedef union _SND_tduRefEvt _SND_tduRefEvt;
typedef struct tdstIntelligence_ tdstIntelligence_;
typedef union tduGetSetParam_ tduGetSetParam_;
typedef struct anon_1 anon_1;
typedef struct tdstGetSetParam_ tdstGetSetParam_;
typedef struct tdstDsgMem_ tdstDsgMem_;
typedef struct CINE_tdstCineActor_ CINE_tdstCineActor_;
typedef struct stInterpolatedPosition stInterpolatedPosition;
typedef struct tdstAChannel_ tdstAChannel_;
typedef struct SECT_tdstListOfSOSectorsInGraphicInteraction_ SECT_tdstListOfSOSectorsInGraphicInteraction_;
typedef struct tdstSubAnimInUse_ tdstSubAnimInUse_;
typedef struct tdstMacro_ tdstMacro_;
typedef struct tdstFamilyList_ tdstFamilyList_;
typedef struct tdstActionParam_ tdstActionParam_;
typedef struct tdstTreeInterpret_ tdstTreeInterpret_;
typedef struct tdstComport_ tdstComport_;
typedef struct tdstInternalStructurCineinfo_ tdstInternalStructurCineinfo_;
typedef struct stMorphData stMorphData;
typedef struct tdstNodeCamera_ tdstNodeCamera_;
typedef struct CINE_Manager_ CINE_Manager_;
typedef struct tdstPLA_Hierarchy_ tdstPLA_Hierarchy_;
typedef struct tdstPLA_Deformation_ tdstPLA_Deformation_;
typedef struct tdstFrame3d_ tdstFrame3d_;
typedef struct tdst3dData_ tdst3dData_;
typedef struct tdstElement3d_ tdstElement3d_;
typedef struct tdstEngineObject_ tdstEngineObject_;
typedef struct _stTimerCount _stTimerCount;
typedef struct tdstEngineTimerStructure_ tdstEngineTimerStructure_;
typedef struct GLD_tdstViewportAttributes_ GLD_tdstViewportAttributes_;
typedef struct tdstEngineStructure_ tdstEngineStructure_;
typedef struct tdstState_ tdstState_;
typedef struct CINE_tdstCine_ CINE_tdstCine_;
typedef struct SECT_tdstListOfDNMLights_ SECT_tdstListOfDNMLights_;
typedef struct tdstTransition_ tdstTransition_;
typedef struct tdstEventInTable_ tdstEventInTable_;
typedef struct tdstEvent_ tdstEvent_;
typedef struct tdstProhibit_ tdstProhibit_;
typedef struct tdstScriptAI_ tdstScriptAI_;
typedef struct tdstAnim3d_ tdstAnim3d_;
typedef struct tdstActionTable_ tdstActionTable_;
typedef struct tdstDsgVarInfo_ tdstDsgVarInfo_;
typedef struct tdstDsgVar_ tdstDsgVar_;
typedef struct SECT_tdstListOfSOCharacters_ SECT_tdstListOfSOCharacters_;
typedef struct tdstBrain_ tdstBrain_;
typedef struct tdstStandardGame_ tdstStandardGame_;
typedef struct tdstAveragePosition_ tdstAveragePosition_;
typedef struct tdstSightAxisSystem_ tdstSightAxisSystem_;
typedef struct tdstTransparentSuperObjectForCamera_ tdstTransparentSuperObjectForCamera_;
typedef struct tdstCineinfo_ tdstCineinfo_;
typedef struct SECT_tdstListOfStaticLights_ SECT_tdstListOfStaticLights_;
typedef struct tdstMorphChannelList_ tdstMorphChannelList_;
typedef struct tdstLipsSynchValue_ tdstLipsSynchValue_;
typedef struct SECT_tdstListOfSOSectorsInCollisionInteraction_ SECT_tdstListOfSOSectorsInCollisionInteraction_;
typedef struct tdstListOfMacro_ tdstListOfMacro_;
typedef struct tdstViewportManagement_ tdstViewportManagement_;
typedef struct SECT_tdstListOfSOSectorsInSoundInteraction_ SECT_tdstListOfSOSectorsInSoundInteraction_;
typedef struct _RollOffParam _RollOffParam;
typedef struct tdstMSSound_ tdstMSSound_;
typedef struct SECT_tdstListOfSOSectorsInActivityInteraction_ SECT_tdstListOfSOSectorsInActivityInteraction_;
typedef struct tdstCouple_ tdstCouple_;
typedef struct tdstLanguageStructure_ tdstLanguageStructure_;
typedef struct CINE_tdstChannelLink_ CINE_tdstChannelLink_;
typedef struct SCT_tdstListOfSoundEvent_ SCT_tdstListOfSoundEvent_;
typedef struct tdstPLA_DeformationLink_ tdstPLA_DeformationLink_;
typedef struct PO_tdstPhysicalObject_ PO_tdstPhysicalObject_;
typedef struct tdstActionTableEntry_ tdstActionTableEntry_;
typedef struct SECT_tdstSector_ SECT_tdstSector_;




typedef enum e_ucListViewport_ {
    CAM_e_NoViewport = -1,
} e_ucListViewport_;

typedef enum e_ucCameraStates_ {
    CAM_e_State_GoToOptimal = 0,
    CAM_e_State_GoToComputedOptimal = 1,
    CAM_e_State_FailureVisibility = 2,
    CAM_e_State_FailureVisibilityWithoutCut = 3,
    CAM_e_TempState_GhostMode = 4,
    CAM_e_TempState_ApexMode = 5,
} e_ucCameraStates_;








union tduIdInterpret_ {
    tdeCondId_ eCondId; /* +0x0 */
    tdeKeyWordId_ eKeyWordId; /* +0x0 */
    tdeOperatorId_ eOperatorId; /* +0x0 */
    tdeFuncId_ eFuncId; /* +0x0 */
    tdeProcedureId_ eProcedureId; /* +0x0 */
    tdeFieldId_ eFieldId; /* +0x0 */
    tdeMetaActionId_ eMetaActionId; /* +0x0 */
    IPT_tdstEntryElement_* hInputAction; /* +0x0 */
};

struct RGBAComponent_ {
    unsigned char Red; /* +0x0 */
    unsigned char Green; /* +0x1 */
    unsigned char Blue; /* +0x2 */
    unsigned char Alpha; /* +0x3 */
};

union RGBAStruct_ {
    int Color; /* +0x0 */
    RGBAComponent_ Component; /* +0x0 */
};

union tduGetSetParamForNode_ {
    float xValue; /* +0x0 */
    int lValue; /* +0x0 */
    unsigned int ulValue; /* +0x0 */
    short wValue; /* +0x0 */
    unsigned short uwValue; /* +0x0 */
    char cValue; /* +0x0 */
    unsigned char ucValue; /* +0x0 */
    RGBAStruct_ ColorValue; /* +0x0 */
    int szString; /* +0x0 */
    tdstEngineObject_* p_stEngObjValue; /* +0x0 */
    tdstState_* tdxstHandleToState; /* +0x0 */
    HIE_tdstSuperObject_* hSuperObject; /* +0x0 */
    tdstSuperObjectLinks_* hSOLinks; /* +0x0 */
    WP_tdstWayPoint_* m_hWayPoint; /* +0x0 */
    unsigned short xMask; /* +0x0 */
    tdstLipsSynchroTable_* hLipsSynchro; /* +0x0 */
    tdstObjectsTablesList_* hObjectTable; /* +0x0 */
    tdstFamilyList_* hFamily; /* +0x0 */
    _SND_tdstBlockEvent* pSoundEvent; /* +0x0 */
    tdstComport_* pComport; /* +0x0 */
    int hText; /* +0x0 */
    tdstParticleGenerator_* hParticleGenerator; /* +0x0 */
    GMT_tdstGameMaterial_* hGameMaterial; /* +0x0 */
    GLI_tdstMaterial_* hVisualMaterial; /* +0x0 */
    AI_tdstAIModel_* p_stModel; /* +0x0 */
    MTH3D_tdstVector_* p_stVectorValue; /* +0x0 */
    GLI_tdstLight_* p_stLight; /* +0x0 */
    WP_tdstGraph_* hGraph; /* +0x0 */
    tdstMacro_* p_stMacro; /* +0x0 */
    CINE_tdstCine_* p_stCine; /* +0x0 */
};

union anon_0 {
    tduIdInterpret_ uId; /* +0x0 */
    tduGetSetParamForNode_ uParam; /* +0x0 */
};

struct tdstNodeInterpret_ {
    anon_0 uDummy; /* +0x0 */
    unsigned short uwNodeToSkip; /* +0x4 */
    unsigned char ucDepth; /* +0x6 */
    unsigned char eType; /* +0x7 */
};

struct tdstSubAnim_ {
    tdstAnim3d_* p_stSubAnim; /* +0x0 */
};

struct tdstGraphChainedListNode_ {
    WP_tdstGraph_* GraphChainedListNodeInfo; /* +0x0 */
    tdstGraphChainedListNode_* p_NextGraphChainedListNode; /* +0x4 */
};

union _SND_tduRefEvt {
    unsigned int Id; /* +0x0 */
    _SND_tdstBlockEvent* pstPtr; /* +0x0 */
};

struct tdstIntelligence_ {
    tdstScriptAI_** p_p_stScriptAI; /* +0x0 */
    tdstNodeInterpret_* p_stCurrentSchedule; /* +0x4 */
    tdstComport_* p_stCurrentComport; /* +0x8 */
    tdstComport_* p_stPrevComport; /* +0xc */
    tdstActionTable_* p_stActionTable; /* +0x10 */
    unsigned int ulNoComportInit; /* +0x14 */
};

union tduGetSetParam_ {
    float xValue; /* +0x0 */
    int lValue; /* +0x0 */
    unsigned int ulValue; /* +0x0 */
    short wValue; /* +0x0 */
    unsigned short uwValue; /* +0x0 */
    char cValue; /* +0x0 */
    unsigned char ucValue; /* +0x0 */
    /* The retail record puts tdeVariableType_ eType at +0xc, so the payload
       union is 12 bytes wide; the vector member restores that size. */
    MTH3D_tdstVector_ vValue; /* +0x0 */
    unsigned char bf7Value : 7; /* bit 0, byte +0x0 */
    unsigned char bf6Value : 6; /* bit 0, byte +0x0 */
    unsigned char bf5Value : 5; /* bit 0, byte +0x0 */
    unsigned char bf4Value : 4; /* bit 0, byte +0x0 */
    unsigned char bf3Value : 3; /* bit 0, byte +0x0 */
    unsigned char bf2Value : 2; /* bit 0, byte +0x0 */
    unsigned char bf1Value : 1; /* bit 0, byte +0x0 */
    RGBAStruct_ ColorValue; /* +0x0 */
    int szString; /* +0x0 */
    tdstEngineObject_* p_stEngObjValue; /* +0x0 */
    tdstState_* tdxstHandleToState; /* +0x0 */
    HIE_tdstSuperObject_* hSuperObject; /* +0x0 */
    tdstSuperObjectLinks_* hSOLinks; /* +0x0 */
    WP_tdstWayPoint_* m_hWayPoint; /* +0x0 */
    unsigned short xMask; /* +0x0 */
    tdstLipsSynchroTable_* hLipsSynchro; /* +0x0 */
    tdstObjectsTablesList_* hObjectTable; /* +0x0 */
    tdstFamilyList_* hFamily; /* +0x0 */
    _SND_tdstBlockEvent* pSoundEvent; /* +0x0 */
    tdstComport_* pComport; /* +0x0 */
    int hText; /* +0x0 */
    tdstParticleGenerator_* hParticleGenerator; /* +0x0 */
    GMT_tdstGameMaterial_* hGameMaterial; /* +0x0 */
    GLI_tdstMaterial_* hVisualMaterial; /* +0x0 */
    AI_tdstAIModel_* p_stModel; /* +0x0 */
    MTH3D_tdstVector_ stVectorValue; /* +0x0 */
    GLI_tdstLight_* p_stLight; /* +0x0 */
    WP_tdstGraph_* hGraph; /* +0x0 */
    tdstMacro_* p_stMacro; /* +0x0 */
    CINE_tdstCine_* p_stCine; /* +0x0 */
};

struct anon_1 {
    tduGetSetParam_ uParam; /* +0x0 */
};

struct tdstGetSetParam_ {
    anon_1 uDummy; /* +0x0 */
    tdeVariableType_ eType; /* +0xc */
};

struct tdstDsgMem_ {
    tdstDsgVar_** p_p_stDsgVar; /* +0x0 */
    int p_cDsgMemBufferInit; /* +0x4 */
    int p_cDsgMemBuffer; /* +0x8 */
};

struct CINE_tdstCineActor_ {
    tdstSubAnim_ stSubAnim; /* +0x0 */
    tdstSubAnimInUse_* hSubAnimInUse; /* +0x4 */
    char szAnimation[255]; /* +0x8 */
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
    LST2_tdstAnchorToCINE_tdxHandleToChannelLinkDyn hChannelLink; /* +0x174 */
    CINE_tdstCineActor_* hNextBrotherDyn; /* +0x180 */
    CINE_tdstCineActor_* hPrevBrotherDyn; /* +0x184 */
    LST2_tdstAnchorToCINE_tdxHandleToCineActorDyn* hFatherDyn; /* +0x188 */
};

struct stInterpolatedPosition {
    float stRot[4]; /* +0x0 */
    float stRotSca[4]; /* +0x10 */
    MTH3D_tdstVector_ stPos; /* +0x20 */
    MTH3D_tdstVector_ stVecSca; /* +0x2c */
    float xPercent; /* +0x38 */
};

struct tdstAChannel_ {
    HIE_tdstSuperObject_* hSupObject; /* +0x0 */
    HIE_tdstSuperObject_* hZoomSupObject; /* +0x4 */
    tdstAChannel_* p_stNextActiveChannel; /* +0x8 */
    tdstAChannel_* p_stFatherChannel; /* +0xc */
    stInterpolatedPosition ax_InterpolatedPositions[2]; /* +0x10 */
    unsigned char ucNbInterpolatedPositions; /* +0x88 */
    unsigned char bControlledChannel; /* +0x89 */
    unsigned char bLipsChannel; /* +0x8a */
    unsigned char bActiveChannel; /* +0x8b */
};

struct SECT_tdstListOfSOSectorsInGraphicInteraction_ {
    short wLevelOfDetail; /* +0x0 */
    char cDisplayMode; /* +0x2 */
    HIE_tdstSuperObject_* hPointerOfSectorSO; /* +0x4 */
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

struct tdstMacro_ {
    tdstTreeInterpret_* p_stInitTree; /* +0x0 */
    tdstTreeInterpret_* p_stCurrentTree; /* +0x4 */
};

struct tdstFamilyList_ {
    tdstFamilyList_* hNextBrotherDyn; /* +0x0 */
    tdstFamilyList_* hPrevBrotherDyn; /* +0x4 */
    LST2_tdstAnchorTotdxHandleToFamilyListDyn* hFatherDyn; /* +0x8 */
    int otObjectFamilyType; /* +0xc */
    LST2_tdstAnchorTotdxHandleToStateOpt hForStateArray; /* +0x10 */
    LST2_tdstAnchorTotdxHandleToSubAnimOpt hForSubAnimArray; /* +0x18 */
    tdstObjectsTablesList_* h_DefaultObjectsTable; /* +0x20 */
    LST2_tdstAnchorTotdxHandleToObjectsTablesListOpt hForObjectsTablesList; /* +0x24 */
    COL_tdstBoundingSphere_* hBoundingSphere; /* +0x2c */
    tdstLipsSynchValue_* ax_stLipsSynchValues; /* +0x30 */
    unsigned int ulNumberLipSynchValues; /* +0x34 */
    unsigned int ulLipsChannel; /* +0x38 */
    unsigned int ulNumberOfChannels; /* +0x3c */
    unsigned char ucPriority; /* +0x40 */
    unsigned char ucOptimized; /* +0x41 */
    unsigned char ucStorageBank; /* +0x42 */
    unsigned char ucProperties; /* +0x43 */
};

struct tdstActionParam_ {
    tduGetSetParam_ a_uParam[8]; /* +0x0 */
};

struct tdstTreeInterpret_ {
    tdstNodeInterpret_* p_stNodeInterpret; /* +0x0 */
};

struct tdstComport_ {
    tdstTreeInterpret_* p_stRules; /* +0x0 */
    tdstTreeInterpret_* p_stSchedule; /* +0x4 */
    unsigned char ucNbRules; /* +0x8 */
};

struct tdstInternalStructurCineinfo_ {
    MTH3D_tdstVector_ stShiftTarget; /* +0x0 */
    MTH3D_tdstVector_ stShiftPos; /* +0xc */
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
    e_ucListViewport_ eTypeOfViewport; /* +0x74 */
    char cChannel; /* +0x78 */
    unsigned char bIsActive; /* +0x79 */
    unsigned char bDebugCamera; /* +0x7a */
};

struct stMorphData {
    unsigned short uwChannelNumber; /* +0x0 */
    unsigned short uwFrameNumber; /* +0x2 */
    unsigned char ucNbTarget; /* +0x4 */
    unsigned char ucAlign[3]; /* +0x5 */
    short a_xIndexTargetMT[10]; /* +0x8 */
    unsigned char a_ucMorphingAmountMT[10]; /* +0x1c */
};

struct tdstNodeCamera_ {
    HIE_tdstSuperObject_* p_stSuperObjectCamera; /* +0x0 */
    tdstNodeCamera_* hNextBrotherDyn; /* +0x4 */
    tdstNodeCamera_* hPrevBrotherDyn; /* +0x8 */
    LST2_tdstAnchorTotdxHandleToNodeCameraDyn* hFatherDyn; /* +0xc */
};

struct CINE_Manager_ {
    LST2_tdstAnchorToCINE_tdxHandleToCineDyn hCineList; /* +0x0 */
    MAT_tdstTransformation_ gp_stFixedCameraMatrix; /* +0x10 */
    HIE_tdstSuperObject_* gp_stSPOHandleCamera; /* +0x70 */
};

struct tdstPLA_Hierarchy_ {
    unsigned int ulNbOfCouples; /* +0x0 */
    tdstCouple_* d_stCouples; /* +0x4 */
};

struct tdstPLA_Deformation_ {
    unsigned int ulNbOfDeformationLinks; /* +0x0 */
    tdstPLA_DeformationLink_* d_stDeformationLinks; /* +0x4 */
};

struct tdstFrame3d_ {
    tdstElement3d_* p_stArrayOfElts3d; /* +0x0 */
    MTH3D_tdstMatrix_* p_stAngularSpeedMatrix; /* +0x4 */
    MTH3D_tdstVector_* p_stLinearSpeedVector; /* +0x8 */
    tdstPLA_Hierarchy_ stHierarchy; /* +0xc */
    tdstPLA_Deformation_ stDeformation; /* +0x14 */
    tdstAnim3d_* p_stAnim; /* +0x1c */
    unsigned short uwFrameNumber; /* +0x20 */
    unsigned char ucMatrixUpdated; /* +0x22 */
    unsigned char ucCacheEntry; /* +0x23 */
};

struct tdst3dData_ {
    tdstState_* h_InitialState; /* +0x0 */
    tdstState_* h_CurrentState; /* +0x4 */
    tdstState_* h_FirstStateOfAction; /* +0x8 */
    tdstObjectsTablesList_* h_InitialObjectsTable; /* +0xc */
    tdstObjectsTablesList_* h_CurrentObjectsTable; /* +0x10 */
    tdstFamilyList_* h_Family; /* +0x14 */
    unsigned char _extractor_padding_00[8]; /* implicitly added by extractor; +0x18..0x1f */
    MAT_tdstTransformation_ stGLIObjectMatrix; /* +0x20 */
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
    tdstFrame3d_ stFrame3d; /* +0xb4 */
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
    unsigned char _extractor_padding_01[12]; /* implicitly added by extractor; +0x114..0x11f */
    MAT_tdstTransformation_ stLastEventGlobalPosition; /* +0x120 */
    unsigned char bAnimMatrixChanged; /* +0x180 */
    unsigned char ucUserEventFlags; /* +0x181 */
    unsigned char ucBrainComputationFrequency; /* +0x182 */
    char cBrainCounter; /* +0x183 */
    unsigned short uwBrainMainCounter; /* +0x184 */
    unsigned char ucTransparency; /* +0x186 */
    unsigned char bDiscreetSpeed; /* +0x187 */
    MTH3D_tdstVector_ stLightDirForDynamicShadow; /* +0x188 */
    unsigned char ucIsShadowClosed; /* +0x194 */
    unsigned char ucShadowRecLevel; /* +0x195 */
    unsigned char ucLightComputationFrequency; /* +0x196 */
    char cLightCounter; /* +0x197 */
    MTH3D_tdstVector_ stSHWDeformationVector; /* +0x198 */
    float xSHWHeight; /* +0x1a4 */
    float xDistNoInterpol; /* +0x1a8 */
    float xDistNoMorphing; /* +0x1ac */
    float xDistNoDEnv; /* +0x1b0 */
    LST2_tdstAnchorTotdxHandleToSubAnimInUseDyn hForSubAnimInUseArray; /* +0x1b4 */
    CINE_tdstCineActor_* h_CurrentCineActor; /* +0x1c0 */
    int hSkinMaterial[4]; /* +0x1c4 */
    unsigned int NbSkinMaterials; /* +0x1d4 */
    short xSkinIndex[4]; /* +0x1d8 */
};

struct tdstElement3d_ {
    unsigned short wElement : 15; /* bit 0, byte +0x0 */
    unsigned short bf1ActiveStatus : 1; /* bit 15, byte +0x0 */
    unsigned char ucChannelNumber; /* +0x2 */
    unsigned char eTypeOfElement; /* +0x3 */
    unsigned char ucTransparency; /* +0x4 */
    unsigned char ucAnimLevel; /* +0x5 */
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

struct _stTimerCount {
    unsigned long m_ulLowPart; /* +0x0 */
    unsigned long m_ulHighPart; /* +0x8 */
};

struct tdstEngineTimerStructure_ {
    unsigned int ulTrameNumber; /* +0x0 */
    short sTimerHandle; /* +0x4 */
    unsigned int ulCurrentTimerCount; /* +0x8 */
    unsigned int ulDeltaTimerCount; /* +0xc */
    unsigned int a_ulCounter[16]; /* +0x10 */
    unsigned int ulUsefulDeltaTime; /* +0x50 */
    unsigned int ulPauseTime; /* +0x54 */
    float xFrameLength; /* +0x58 */
    unsigned char _extractor_padding_00[4]; /* implicitly added by extractor; +0x5c..0x5f */
    _stTimerCount stRealTimeCount; /* +0x60 */
    _stTimerCount stPauseTime; /* +0x70 */
    unsigned int ulTickPerMS; /* +0x80 */
};

struct GLD_tdstViewportAttributes_ {
    unsigned int dwInitialHeight; /* +0x0 */
    unsigned int dwInitialWidth; /* +0x4 */
    unsigned int dwHeight; /* +0x8 */
    unsigned int dwWidth; /* +0xc */
    unsigned int dwTopInPix; /* +0x10 */
    unsigned int dwBottomInPix; /* +0x14 */
    unsigned int dwLeftInPix; /* +0x18 */
    unsigned int dwRightInPix; /* +0x1c */
    unsigned int dwTopInPixForClip; /* +0x20 */
    unsigned int dwBottomInPixForClip; /* +0x24 */
    unsigned int dwLeftInPixForClip; /* +0x28 */
    unsigned int dwRightInPixForClip; /* +0x2c */
    unsigned int dwWidthInPercent; /* +0x30 */
    unsigned int dwHeightInPercent; /* +0x34 */
    unsigned int dwClipTopInPix; /* +0x38 */
    unsigned int dwClipBottomInPix; /* +0x3c */
    unsigned int dwClipLeftInPix; /* +0x40 */
    unsigned int dwClipRightInPix; /* +0x44 */
    unsigned int dwClipTopInPerMille; /* +0x48 */
    unsigned int dwClipBottomInPerMille; /* +0x4c */
    unsigned int dwClipLeftInPerMille; /* +0x50 */
    unsigned int dwClipRightInPerMille; /* +0x54 */
    int iOffsetPosX; /* +0x58 */
    int iOffsetPosY; /* +0x5c */
    int p_cVirtualScreen; /* +0x60 */
    int lPitch; /* +0x64 */
    int p_vSpecificToXD; /* +0x68 */
    short hDevice; /* +0x6c */
    short hViewport; /* +0x6e */
};

struct tdstEngineStructure_ {
    unsigned char eEngineMode; /* +0x0 */
    char szLevelName[30]; /* +0x1 */
    char szNextLevelName[30]; /* +0x1f */
    char szFirstLevelName[30]; /* +0x3d */
    unsigned char eInputMode; /* +0x5b */
    unsigned char eDisplayFixMode; /* +0x5c */
    unsigned int ulDisplayMode; /* +0x60 */
    unsigned char _extractor_padding_00[4]; /* implicitly added by extractor; +0x64..0x67 */
    tdstEngineTimerStructure_ stEngineTimer; /* +0x68 */
    unsigned char ucNumberOfPlayersInMultiMode; /* +0xf0 */
    unsigned char ucNumberOfColumnsInMultiMode; /* +0xf1 */
    unsigned char ucMiniScreenRatioInMultiMode; /* +0xf2 */
    int a_hSO_CurrentMainPlayers[4]; /* +0xf4 */
    short hGLDDevice; /* +0x104 */
    short a_hGLDViewport[5]; /* +0x106 */
    GLD_tdstViewportAttributes_ a_stViewportAttr[5]; /* +0x110 */
    int a_p_stGameViewportCamera[5]; /* +0x340 */
    short a_hGLDFixViewport[5]; /* +0x354 */
    GLD_tdstViewportAttributes_ a_stFixViewportAttr[5]; /* +0x360 */
    GLI_tdstSpecificAttributesFor3D_ a_stFixAttributes3D[5]; /* +0x590 */
    int a_p_stFixCamera[5]; /* +0x5b8 */
    GLI_tdstSpecificAttributesFor3D_ a_stGameAttributes3D[5]; /* +0x5cc */
    tdstViewportManagement_* a_hViewportArray; /* +0x5f4 */
    LST2_tdstAnchorTotdxHandleToNodeCameraDyn hCameraList; /* +0x5f8 */
    int hDrawSem; /* +0x604 */
    LST2_tdstAnchorTotdxHandleToFamilyListDyn hFamilyList; /* +0x608 */
    LST2_tdstAnchorTotdxHandleToAlwaysActiveCharacterNodeDyn hAlwaysActiveCharactersList; /* +0x614 */
    LST2_tdstAnchorToMC_tdxHandleToMainCharacterNodeDyn hMainCharacterList; /* +0x620 */
    HIE_tdstSuperObject_* h_StdCamCaracter; /* +0x62c */
    HIE_tdstSuperObject_* h_DbgCamCharacter; /* +0x630 */
    tdstLanguageStructure_* p_stLanguageTable; /* +0x634 */
    FIL_tdstFileNameList_* hLevelNameList; /* +0x638 */
    unsigned char _extractor_padding_01[4]; /* implicitly added by extractor; +0x63c..0x63f */
    MAT_tdstTransformation_ stMainCharacterPosition; /* +0x640 */
    MAT_tdstTransformation_ stMainCameraPosition; /* +0x6a0 */
    int lSubMapNumber; /* +0x700 */
    unsigned char bEngineIsInPaused; /* +0x704 */
    unsigned char bEngineHasInPaused; /* +0x705 */
    unsigned char bEngineIsInSaveGamePart; /* +0x706 */
    char a_szLevelName[150][30]; /* +0x707 */
    char a_szDemoName[30][12]; /* +0x189b */
    char a_szDemoLevelName[30][12]; /* +0x1a03 */
    unsigned char ucNumberOfDemos; /* +0x1b6b */
    unsigned char ucNumberOfLevels; /* +0x1b6c */
    unsigned char ucCurrentLevel; /* +0x1b6d */
    unsigned char ucPreviousLevel; /* +0x1b6e */
    unsigned char ucExitIdToQuitPrevLevel; /* +0x1b6f */
    unsigned char ucLevelGlobalCounter; /* +0x1b70 */
    unsigned char xDemoMode; /* +0x1b71 */
    unsigned char ucCurrentLanguage; /* +0x1b72 */
    unsigned char ucNbLanguages; /* +0x1b73 */
    unsigned char bEngineFrozen; /* +0x1b74 */
    unsigned char bResurection; /* +0x1b75 */
    char cCameraMode; /* +0x1b76 */
    unsigned char ucCurrentImportance; /* +0x1b77 */
    unsigned int ulNumberOfSOLAllocated; /* +0x1b78 */
    unsigned int ulNumberOfSOLLoaded; /* +0x1b7c */
    unsigned int ulNumberOfNonPersitentLinksPerSOL; /* +0x1b80 */
    tdstSuperObjectLinks_** p_hSOL; /* +0x1b84 */
    tdstGraphChainedListNode_* p_GraphChainedList; /* +0x1b88 */
    CINE_Manager_* stCineManager; /* +0x1b8c */
};

struct tdstState_ {
    tdstAnim3d_* p_stAnim; /* +0x0 */
    LST2_tdstAnchorTotdxHandleToTransitionOpt hForTransitionArray; /* +0x4 */
    LST2_tdstAnchorTotdxHandleToProhibitOpt hForProhibitArray; /* +0xc */
    tdstState_* h_NextState; /* +0x14 */
    int h_LinkedMechanicsIdCard; /* +0x18 */
    int szLevelList; /* +0x1c */
    int szAnimationSectionName; /* +0x20 */
    unsigned char ucRepeatAnimation; /* +0x24 */
    signed char scSpeedAnim; /* +0x25 */
    unsigned char ucTransitionStatusFlag; /* +0x26 */
    unsigned char ucCustomBits; /* +0x27 */
};

struct CINE_tdstCine_ {
    LST2_tdstAnchorToCINE_tdxHandleToCineActorDyn hActorList; /* +0x0 */
    CINE_tdstCine_* hNextBrotherDyn; /* +0xc */
    CINE_tdstCine_* hPrevBrotherDyn; /* +0x10 */
    LST2_tdstAnchorToCINE_tdxHandleToCineDyn* hFatherDyn; /* +0x14 */
    unsigned char bPlaying; /* +0x18 */
    int lGenerateEvent; /* +0x1c */
    char szName[255]; /* +0x20 */
};

struct SECT_tdstListOfDNMLights_ {
    GLI_tdstLight_* hDNMLights; /* +0x0 */
    SECT_tdstListOfDNMLights_* hNextBrotherDyn; /* +0x4 */
    SECT_tdstListOfDNMLights_* hPrevBrotherDyn; /* +0x8 */
    LST2_tdstAnchorToSECT_tdxHandleOfElementLstDNMLightsDyn* hFatherDyn; /* +0xc */
};

struct tdstTransition_ {
    tdstState_* h_TargetState; /* +0x0 */
    tdstState_* h_StateToGo; /* +0x4 */
    unsigned char ucLinkingType; /* +0x8 */
};

struct tdstEventInTable_ {
    int p_xEvent; /* +0x0 */
    unsigned char ucTypeOfEvent; /* +0x4 */
    unsigned char ucPriority; /* +0x5 */
    unsigned char ucFirstCall; /* +0x6 */
    unsigned char ucPeriod; /* +0x7 */
    unsigned int u32SemaphoreId; /* +0x8 */
};

struct tdstEvent_ {
    tdstEventInTable_* p_stfEventInTBL; /* +0x0 */
    unsigned short usEventNumberInTBL; /* +0x4 */
    unsigned short uwFrameNumber; /* +0x6 */
    unsigned short uwChannelNumber; /* +0x8 */
    unsigned short uwIsLocalized; /* +0xa */
};

struct tdstProhibit_ {
    tdstState_* h_ProhibitedState; /* +0x0 */
};

struct tdstScriptAI_ {
    tdstComport_* p_stComport; /* +0x0 */
    unsigned int ulNbComport; /* +0x4 */
    unsigned int ulNoComportInitDefault; /* +0x8 */
    unsigned char ucActionTableNbEntry; /* +0xc */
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

struct tdstActionTable_ {
    tdstActionTableEntry_* p_stEntry; /* +0x0 */
    unsigned char ucNbEntries; /* +0x4 */
    unsigned char ucNbEntriesUsed; /* +0x5 */
    unsigned char ucCurrentEntry; /* +0x6 */
};

struct tdstDsgVarInfo_ {
    unsigned int ulOffsetInDsgMem; /* +0x0 */
    tdeDsgVarTypeId_ eDsgVarTypeId; /* +0x4 */
    unsigned short eSaveType; /* +0x8 */
    tdeObjectTreeInit_ eInitType; /* +0xc */
};

struct tdstDsgVar_ {
    int p_cDsgMemDefaultInit; /* +0x0 */
    tdstDsgVarInfo_* p_stDsgVarInfo; /* +0x4 */
    unsigned int ulSize; /* +0x8 */
    unsigned char ucNbDsgVar; /* +0xc */
};

struct SECT_tdstListOfSOCharacters_ {
    HIE_tdstSuperObject_* hPointerOfCharacter; /* +0x0 */
    SECT_tdstListOfSOCharacters_* hNextBrotherDyn; /* +0x4 */
    SECT_tdstListOfSOCharacters_* hPrevBrotherDyn; /* +0x8 */
    LST2_tdstAnchorToSECT_tdxHandleOfElementLstCharacterDyn* hFatherDyn; /* +0xc */
};

struct tdstBrain_ {
    AI_tdstMind_* p_stMind; /* +0x0 */
    GMT_tdstGameMaterial_* hLastCollidedGoThroughMaterial; /* +0x4 */
    unsigned char bWarnMechanicsFlag; /* +0x8 */
    unsigned char bActiveDuringTransition; /* +0x9 */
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
    float a_xCustomFloats[2]; /* +0x3c */
    int a_lCustomLongs[2]; /* +0x44 */
    MTH3D_tdstVector_ a_stCustomVectors[2]; /* +0x4c */
};

struct tdstAveragePosition_ {
    MTH3D_tdstVector_ a_CheckedSpeed[8]; /* +0x0 */
    MTH3D_tdstVector_ a_CheckedPos[8]; /* +0x60 */
    float a_CheckedTime[8]; /* +0xc0 */
};

struct tdstSightAxisSystem_ {
    MTH3D_tdstVector_ SightAxis; /* +0x0 */
    MTH3D_tdstVector_ FirstComplementaryAxis; /* +0xc */
    MTH3D_tdstVector_ SecondComplementaryAxis; /* +0x18 */
};

struct tdstTransparentSuperObjectForCamera_ {
    HIE_tdstSuperObject_* hSuperObject; /* +0x0 */
    int lInitialDrawMask; /* +0x4 */
    float fInitialTransparenceLevel; /* +0x8 */
    float fCurrentTransparencyLevel; /* +0xc */
    unsigned char bIncrease; /* +0x10 */
};

struct tdstCineinfo_ {
    tdstInternalStructurCineinfo_* hInit; /* +0x0 */
    tdstInternalStructurCineinfo_* hCurrent; /* +0x4 */
    tdstInternalStructurCineinfo_* hVisibility; /* +0x8 */
    tdstInternalStructurCineinfo_* hWork; /* +0xc */
    MTH3D_tdstVector_ stLastFailedOrigin; /* +0x10 */
    MTH3D_tdstVector_ stLastFailedWanted; /* +0x1c */
    MTH3D_tdstVector_ stForceTarget; /* +0x28 */
    MTH3D_tdstVector_ stForcePosition; /* +0x34 */
    MTH3D_tdstVector_ stForceRefAxisY; /* +0x40 */
    MTH3D_tdstVector_ stForceRefAxisZ; /* +0x4c */
    float xApexRatio; /* +0x58 */
    float xLastDeltaCut; /* +0x5c */
    e_ucCameraStates_ eState; /* +0x60 */
    float xCounter1; /* +0x64 */
    float xCounter2; /* +0x68 */
    float xCounter3; /* +0x6c */
    float xCounter4; /* +0x70 */
    unsigned char ucVolIAFlags; /* +0x74 */
    unsigned char ucPerIAFlags; /* +0x75 */
    char cLastCutAngleSens; /* +0x76 */
    tdstAveragePosition_ AveragePosition; /* +0x78 */
    tdstSightAxisSystem_ stSightAxisSystem; /* +0x158 */
    unsigned char bCanDoBestPos; /* +0x17c */
    tdstTransparentSuperObjectForCamera_ a10_stTransparentSuperObjectForCamera[10]; /* +0x180 */
    short xNumberOfTransparentSuperObjectForCamera; /* +0x248 */
    float fTransparency; /* +0x24c */
    float fTransparencySpeed; /* +0x250 */
    unsigned char ucTransparencyFlag; /* +0x254 */
    unsigned char bCameraIsMirrored; /* +0x255 */
    unsigned char bLightComputation; /* +0x256 */
};

struct SECT_tdstListOfStaticLights_ {
    GLI_tdstLight_* hStaticLights; /* +0x0 */
};

struct tdstMorphChannelList_ {
    tdstMorphChannelList_* hNextBrotherDyn; /* +0x0 */
    tdstMorphChannelList_* hPrevBrotherDyn; /* +0x4 */
    LST2_tdstAnchorToCHN_tdxHandleToMorphElementDyn* hFatherDyn; /* +0x8 */
    unsigned short uwChannelNumber; /* +0xc */
    short MorphListIndex; /* +0xe */
};

struct tdstLipsSynchValue_ {
    char cCode; /* +0x0 */
    float xX; /* +0x4 */
    float xY; /* +0x8 */
    float xZ; /* +0xc */
};

struct SECT_tdstListOfSOSectorsInCollisionInteraction_ {
    HIE_tdstSuperObject_* hPointerOfSectorSO; /* +0x0 */
};

struct tdstListOfMacro_ {
    tdstMacro_* p_stMacro; /* +0x0 */
    unsigned char ucNbMacro; /* +0x4 */
};

struct tdstViewportManagement_ {
    HIE_tdstSuperObject_* hCamera; /* +0x0 */
    HIE_tdstSuperObject_* hTempCamera; /* +0x4 */
    GLI_tdstCamera_* p_stCamera; /* +0x8 */
    unsigned char bValid; /* +0xc */
};

struct SECT_tdstListOfSOSectorsInSoundInteraction_ {
    HIE_tdstSuperObject_* hPointerOfSectorSO; /* +0x0 */
    int lVolume; /* +0x4 */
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

struct SECT_tdstListOfSOSectorsInActivityInteraction_ {
    HIE_tdstSuperObject_* hPointerOfSectorSO; /* +0x0 */
};

struct tdstCouple_ {
    unsigned short wChild; /* +0x0 */
    unsigned short wFather; /* +0x2 */
};

struct tdstLanguageStructure_ {
    char szLanguageCode[20]; /* +0x0 */
    char szLanguageText[20]; /* +0x14 */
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
    _SND_tduRefEvt uSoundEvent; /* +0x4 */
};

struct tdstPLA_DeformationLink_ {
    unsigned short wChannel1; /* +0x0 */
    unsigned short wBorder1; /* +0x2 */
    unsigned short wChannel2; /* +0x4 */
    unsigned short wBorder2; /* +0x6 */
};

struct PO_tdstPhysicalObject_ {
    GEO_tdstVisualSet_* _hVisualSet; /* +0x0 */
    tdstPhysicalCollSet_* _hCollideSet; /* +0x4 */
    COL_tdstBoundingSphere_* _hVisualBoundingVolume; /* +0x8 */
    COL_tdstBoundingSphere_* _hCollideBoundingVolume; /* +0xc */
};

struct tdstActionTableEntry_ {
    tdstActionParam_ stActionParam; /* +0x0 */
    tdstNodeInterpret_* p_stNode; /* +0x60 */
    unsigned char bUsed; /* +0x64 */
    unsigned char ucNumRule; /* +0x65 */
    unsigned char bUseDefaultActionReturn; /* +0x66 */
    unsigned char ucNewActionReturn; /* +0x67 */
};

struct SECT_tdstSector_ {
    LST2_tdstAnchorToSECT_tdxHandleOfElementLstCharacterDyn stListOfCharacters; /* +0x0 */
    LST2_tdstAnchorToSECT_tdxHandleOfElementLstStaticLightsOpt stListOfStaticLights; /* +0xc */
    LST2_tdstAnchorToSECT_tdxHandleOfElementLstDNMLightsDyn stListOfDNMLights; /* +0x14 */
    LST2_tdstAnchorToSECT_tdxHandleOfElementLstGraphicInteractionOpt stListOfSectorsInGraphicInteraction; /* +0x20 */
    LST2_tdstAnchorToSECT_tdxHandleOfElementLstCollisionInteractionOpt stListOfSectorsInCollisionInteraction; /* +0x28 */
    LST2_tdstAnchorToSECT_tdxHandleOfElementLstActivityInteractionOpt stListOfSectorsInActivityInteraction; /* +0x30 */
    LST2_tdstAnchorToSECT_tdxHandleOfElementLstSoundInteractionOpt stListOfSectorsInSoundInteraction; /* +0x38 */
    LST2_tdstAnchorToSCT_tdxHandleOfLstSoundEventOpt stListOfSoundEvent; /* +0x40 */
    MTH3D_tdstVector_ stMinMaxPoints[2]; /* +0x48 */
    float xZFar; /* +0x60 */
    unsigned char xVirtual; /* +0x64 */
    char cCameraType; /* +0x65 */
    char cCounter; /* +0x66 */
    char cPriority; /* +0x67 */
    int pSkyVisualMaterial; /* +0x68 */
    unsigned char FogIntensity; /* +0x6c */
    HIE_tdstSuperObject_* h_PreviousSectorInList; /* +0x70 */
    HIE_tdstSuperObject_* h_NextSectorInList; /* +0x74 */
    int lModifierMulIntensity; /* +0x78 */
    int lModifierAddIntensity; /* +0x7c */
    unsigned int glOpaqueDisplayList; /* +0x80 */
    unsigned int glTransparentDisplayList; /* +0x84 */
    char cCurrentActivity; /* +0x88 */
    char cWantedActivity; /* +0x89 */
    unsigned char ucInList; /* +0x8a */
    int xTransition; /* +0x8c */
    _SND_tduRefEvt hTransitionSoundEvent; /* +0x90 */
};

tdstEngineStructure_ g_stEngineStructure;
int GLI_g_bWideScreenMode;
extern char IPO_fn_bRLITransitionInProgress(void);
extern tdstNodeInterpret_* fn_p_stEvalTree(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
char* fn_szGetStringFromTextOrStringParam(tdstGetSetParam_* p_stValue);
unsigned char SAV2_fn_bIsExist(char* szName);
unsigned char fn_ucGetConditionUltraOperator(tdeCondId_ eCondId);
void fn_vGetUltraOperatorPerso(unsigned char bYouHaveRightToUseThisFunction, HIE_tdstSuperObject_* hCurrentSuperObjPerso, HIE_tdstSuperObject_** hNewSuperObjPerso);
unsigned char fn_bGetIfCharacterIsInAlwaysActiveCharacterList(HIE_tdstSuperObject_* hCharacter);
unsigned char fn_bGetIfCharacterIsInAlwaysActiveCharacterListAndDynamicallyActived(HIE_tdstSuperObject_* hCharacter);
HIE_tdstSuperObject_* fn_h_StandardGameGetSuperObject(tdstStandardGame_* h_StdGame);
unsigned char fn_ucMSLightGetOnOff(tdstMSLight_* h_MSLight);
unsigned char fn_bMSLightGetPulse(tdstMSLight_* h_MSLight);
unsigned char fn_bMSLightGetGiroPhare(tdstMSLight_* h_MSLight);
void fn_vGetCenterOfBoundingVolume(HIE_tdstSuperObject_* hPerso, MTH3D_tdstVector_* p_stVertex);
unsigned char fn_bPerso1Point1IntersectPerso2Point2(HIE_tdstSuperObject_* hPerso1, MTH3D_tdstVector_* p_stVertex1, HIE_tdstSuperObject_* hPerso2, MTH3D_tdstVector_* p_stVertex2);
HIE_tdstSuperObject_* GAM_fn_hGetCurrentSector(HIE_tdstSuperObject_* _hCharacter);
int HIE_bDetectIntersectSegmentWithSuperObject(MTH3D_tdstVector_* p_stVertexA, MTH3D_tdstVector_* p_stVectAB, HIE_tdstSuperObject_* _hSprObj);
DNM_stReport* fn_pstGetDNMReport(HIE_tdstSuperObject_* p_SuperObjPerso);
HIE_tdstSuperObject_* MEC_fn_hGetFatherActor(HIE_tdstSuperObject_* hSupObj);
typedef struct tdstList_ tdstList_;
struct tdstList_ {
    unsigned char ucNbElt; /* +0x0 */
    unsigned char ucMaxSize; /* +0x1 */
    HIE_tdstSuperObject_** p_hTabElt; /* +0x4 */
};
char fn_bFindFamilyInList(tdstList_* p_List, tdstFamilyList_* hFamily);
char fn_bFindModelInList(tdstList_* p_List, AI_tdstAIModel_* _p_stModel);
char fn_bFindPersoInList(tdstList_* p_List, HIE_tdstSuperObject_* p_Perso);
tdstNodeInterpret_* fn_p_stSwapNextParameter(tdstNodeInterpret_* p_stTree);
unsigned char fn_bIsCharacterTWODetectedByCharacterOne(HIE_tdstSuperObject_* _hCharacterONE, HIE_tdstSuperObject_* _hCharacterTWO);
unsigned char fn_bIsCharacterTWODetectedByThisZddOfCharacterOne(HIE_tdstSuperObject_* _hCharacterONE, unsigned char _ucModuleOrCharacter, unsigned char _ucChannelNumber, HIE_tdstSuperObject_* _hCharacterTWO);
unsigned char fn_ucAtLeastOnePersoInZdd(HIE_tdstSuperObject_* p_stPerso, unsigned char ucModulOrCharact, short xZoneId);
void GMT_fn_vResetEntireMask(unsigned short* p_xMask);
unsigned char fn_ucAtLeastOnePersoInZde(HIE_tdstSuperObject_* p_stPerso, unsigned char ucModulOrCharact, short xZoneId, unsigned short xMask);
unsigned char fn_bThisZdeFromOneVsThisZdeFromTwo(HIE_tdstSuperObject_* _hCharacterONE, unsigned char _ucModuleOrCharacterForONE, unsigned char _ucChannelNumberForONE, HIE_tdstSuperObject_* _hCharacterTWO, unsigned char _ucModuleOrCharacterForTWO, unsigned char _ucChannelNumberForTWO);
unsigned char fn_bThisZdeFromOneVsAllZdeFromTwo(HIE_tdstSuperObject_* _hCharacterONE, unsigned char _ucModuleOrCharacter, unsigned char _ucChannelNumber, HIE_tdstSuperObject_* _hCharacterTWO, unsigned short _wMaterialMask);
unsigned char fn_bThisTypeFromOneVsThisTypeFromTwo(HIE_tdstSuperObject_* _hCharacterONE, unsigned short _wMaterialMaskOfONE, HIE_tdstSuperObject_* _hCharacterTWO, unsigned short _wMaterialMaskOfTWO);
typedef struct IPT_tdstEntryElement_ IPT_tdstEntryElement_;
unsigned char IPT_fn_bIsValidated(IPT_tdstEntryElement_* _hEntryElement);
unsigned char IPT_fn_bIsJustValidated(IPT_tdstEntryElement_* _hEntryElement);
unsigned char IPT_fn_bIsInvalidated(IPT_tdstEntryElement_* _hEntryElement);
unsigned char IPT_fn_bIsJustInvalidated(IPT_tdstEntryElement_* _hEntryElement);
unsigned char IPT_fn_bIsValidatedPadButton(unsigned char ucPadNumber, unsigned char ucButtonNumber);
unsigned char IPT_fn_bIsJustValidatedPadButton(unsigned char ucPadNumber, unsigned char ucButtonNumber);
unsigned char IPT_fn_bIsInvalidatedPadButton(unsigned char ucPadNumber, unsigned char ucButtonNumber);
unsigned char IPT_fn_bIsJustInvalidatedPadButton(unsigned char ucPadNumber, unsigned char ucButtonNumber);
unsigned char fn_ucIsAlwaysGeneratedByMe(HIE_tdstSuperObject_* hAlways, HIE_tdstSuperObject_* hGenerator);
#define M_GetEngineObject(h) ((h)->ulTypeOfLinkedObject != 2 ? (tdstEngineObject_*)0 : (h)->hLinkedObject.p_stCharacter)
int INO_fn_wIsJoyConnected(int JoyNb);
CINE_tdstCine_* CINE_fn_pFindCine(char* szName);
unsigned char CINE_fn_bIsCinePlaying(CINE_tdstCine_* hCine);
int fn_b3dDataGetUserEventFlag(tdst3dData_* h_3dData, unsigned char _ucFlagIndex, MAT_tdstTransformation_* _p_stPosition);
unsigned char fn_ucSetDsgVar(unsigned char ucVarId, unsigned char ucValue, AI_tdstMind_* p_stMind, tdstGetSetParam_* p_stValue);
void MAT_fn_vApplyOnVector(MTH3D_tdstVector_* _p_stDest, MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* _p_stSource);

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
tdstNodeInterpret_* fn_p_stDummyCondition(int lUnused, tdstNodeInterpret_* p_stTree, int* p_lValue);
tdstNodeInterpret_* fn_p_stCineIsPlaying(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue);
tdstNodeInterpret_* fn_p_stComparisonOfObjectsCondition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue);
tdstNodeInterpret_* fn_p_stSAV2Condition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue);
tdstNodeInterpret_* fn_p_stScreenCondition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue);
tdstNodeInterpret_* fn_p_stInputCondition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue);
tdstNodeInterpret_* fn_p_stAlwaysActiveCond(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue);
tdstNodeInterpret_* fn_p_stRLITransitionCondition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue);
tdstNodeInterpret_* fn_p_stAlw_IsMine(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue);
tdstNodeInterpret_* fn_p_st_UserEvent_IsSet(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* _p_lValue);
tdstNodeInterpret_* fn_p_st_HandledCondition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue);
tdstNodeInterpret_* fn_p_st_ActivationCondition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue);
tdstNodeInterpret_* fn_p_stLightCondition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue);
tdstNodeInterpret_* fn_p_stSectorCondition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue);
unsigned char fn_bPerso1Point1IntersectPerso2Point2(HIE_tdstSuperObject_* hPerso1, MTH3D_tdstVector_* p_stVertex1, HIE_tdstSuperObject_* hPerso2, MTH3D_tdstVector_* p_stVertex2);
tdstNodeInterpret_* fn_p_stMiscCondition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue);
tdstNodeInterpret_* fn_p_stValidityCondition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue);
tdstNodeInterpret_* fn_p_stTimeCondition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue);
tdstNodeInterpret_* fn_p_stListCondition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue);
tdstNodeInterpret_* fn_p_stReportOnZDMSurfaceCondition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue);
tdstNodeInterpret_* fn_p_stReportThisPerso(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue);
tdstNodeInterpret_* fn_p_stReportOnSurfaceCondition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue);
tdstNodeInterpret_* fn_p_stZDECondition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue);
tdstNodeInterpret_* fn_p_stZDDCondition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue);
tdstNodeInterpret_* fn_p_stButtonCondition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue);
tdstNodeInterpret_* fn_p_stBooleanCondition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue);
tdstNodeInterpret_* fn_p_stComparisonCondition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue);

int GMT_fn_b_ulIsValid(GMT_tdstGameMaterial_* hGameMat);
GMT_tdstCollideMaterial_* GMT_fn_hGetCollideMaterial(GMT_tdstGameMaterial_* hGameMat);
unsigned short GMT_fn_hGetCollideMaterialIdentifier(GMT_tdstCollideMaterial_* hCollideMaterial);
static inline unsigned char fn_bZDMMaterialMatch(GMT_tdstGameMaterial_* hGameMat, unsigned short xTestMask)
{
    GMT_tdstCollideMaterial_* hCollideMat;
    unsigned short xId;
    if (!GMT_fn_b_ulIsValid(hGameMat))
        return 0;
    hCollideMat = GMT_fn_hGetCollideMaterial(hGameMat);
    if (hCollideMat == (GMT_tdstCollideMaterial_*)-1)
        return 0;
    xId = GMT_fn_hGetCollideMaterialIdentifier(hCollideMat);
    return (xTestMask & xId) == xTestMask;
}
unsigned char fn_ucCollSetGetColliderPriority(tdstCollSet_* _hCollSet);
void fn_vCollSetSetColliderPriority(tdstCollSet_* _hCollSet, unsigned char _ucPri);
int PLA_fn_bTestNewState(HIE_tdstSuperObject_* p_stSuperObject, tdstState_* h_WantedState);
unsigned short fn_uwGetNbEngineFrameSinceLastMechEvent(HIE_tdstSuperObject_* p_stSuperObject);
static inline unsigned char fn_bIsTypeOfGMTCollide(HIE_tdstSuperObject_* p_SuperObjPerso, unsigned short xTestMask)
{
    DNM_stReport* p_stDynamReport;
    p_stDynamReport = fn_pstGetDNMReport(p_SuperObjPerso);
    if (p_stDynamReport == NULL)
        return 0;
    return fn_bZDMMaterialMatch(p_stDynamReport->m_stGround.hCollidedMaterial, xTestMask);
}

tdstNodeInterpret_* fn_p_stComparisonCondition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    float xParam2;
    float xParam1;
    int lIsFloat;
    tdeCondId_ eCondId;
    tdstGetSetParam_ stParam1 = {0};
    tdstGetSetParam_ stParam2 = {0};

    eCondId = p_stTree[-1].uDummy.uId.eCondId;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam1);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam2);

    if (stParam1.eType == stParam2.eType) {
        if (stParam1.eType == E_vt_Float) {
            xParam1 = stParam1.uDummy.uParam.xValue;
            xParam2 = stParam2.uDummy.uParam.xValue;
        } else if (stParam1.eType == E_vt_Vector) {
            switch (eCondId) {
            case eCond_Equal:
                *p_lValue = stParam1.uDummy.uParam.vValue.xX == stParam2.uDummy.uParam.vValue.xX && stParam1.uDummy.uParam.vValue.xY == stParam2.uDummy.uParam.vValue.xY && stParam1.uDummy.uParam.vValue.xZ == stParam2.uDummy.uParam.vValue.xZ;
                break;
            case eCond_Different:
                *p_lValue = !(stParam1.uDummy.uParam.vValue.xX == stParam2.uDummy.uParam.vValue.xX && stParam1.uDummy.uParam.vValue.xY == stParam2.uDummy.uParam.vValue.xY && stParam1.uDummy.uParam.vValue.xZ == stParam2.uDummy.uParam.vValue.xZ);
                break;
            default:
                *p_lValue = 0;
                break;
            }
            return p_stTree;
        } else {
            switch (eCondId) {
            case eCond_Equal:
                *p_lValue = stParam1.uDummy.uParam.lValue == stParam2.uDummy.uParam.lValue;
                break;
            case eCond_Different:
                *p_lValue = stParam1.uDummy.uParam.lValue != stParam2.uDummy.uParam.lValue;
                break;
            case eCond_Lesser:
                *p_lValue = stParam1.uDummy.uParam.lValue < stParam2.uDummy.uParam.lValue;
                break;
            case eCond_Greater:
                *p_lValue = stParam1.uDummy.uParam.lValue > stParam2.uDummy.uParam.lValue;
                break;
            case eCond_LesserOrEqual:
                *p_lValue = stParam1.uDummy.uParam.lValue <= stParam2.uDummy.uParam.lValue;
                break;
            case eCond_GreaterOrEqual:
                *p_lValue = stParam1.uDummy.uParam.lValue >= stParam2.uDummy.uParam.lValue;
                break;
            default:
                *p_lValue = 0;
                break;
            }
            return p_stTree;
        }
    } else {
        if (stParam1.eType == E_vt_Float) {
            xParam1 = (stParam1.eType == E_vt_Float) ? stParam1.uDummy.uParam.xValue : (float)stParam1.uDummy.uParam.lValue;
            xParam2 = (float)stParam2.uDummy.uParam.lValue;
        } else {
            xParam1 = (float)stParam1.uDummy.uParam.lValue;
            xParam2 = (stParam2.eType == E_vt_Float) ? stParam2.uDummy.uParam.xValue : (float)stParam2.uDummy.uParam.lValue;
        }
    }

    switch (eCondId) {
    case eCond_Equal:
        *p_lValue = xParam1 == xParam2;
        break;
    case eCond_Different:
        *p_lValue = xParam1 != xParam2;
        break;
    case eCond_Lesser:
        *p_lValue = xParam1 < xParam2;
        break;
    case eCond_Greater:
        *p_lValue = xParam1 > xParam2;
        break;
    case eCond_LesserOrEqual:
        *p_lValue = xParam1 <= xParam2;
        break;
    case eCond_GreaterOrEqual:
        *p_lValue = xParam1 >= xParam2;
        break;
    default:
        *p_lValue = 0;
        break;
    }
    return p_stTree;
}

#pragma opt_lifetimes off
tdstNodeInterpret_* fn_p_stBooleanCondition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    int l1;
    tdstNodeInterpret_* p_stTreeInit;
    tdeCondId_ eCondId;
    tdstGetSetParam_ stValue;

    eCondId = p_stTree[-1].uDummy.uId.eCondId;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    *p_lValue = stValue.uDummy.uParam.lValue;
    switch (eCondId) {
    case eCond_Et:
        if (*p_lValue == 0) {
            if (p_stTree->uwNodeToSkip) {
                p_stTreeInit = p_stTree;
                p_stTree = (tdstNodeInterpret_*)(p_stTree->uwNodeToSkip * sizeof(tdstNodeInterpret_) + (char*)p_stTree);
            } else {
                p_stTreeInit = p_stTree;
                p_stTree = fn_p_stSwapNextParameter(p_stTree);
                p_stTreeInit->uwNodeToSkip = (unsigned short)(p_stTree - p_stTreeInit);
            }
        } else {
            p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
            *p_lValue = stValue.uDummy.uParam.lValue;
        }
        return p_stTree;
    case eCond_Ou:
        if (*p_lValue != 0) {
            if (p_stTree->uwNodeToSkip) {
                p_stTreeInit = p_stTree;
                p_stTree = (tdstNodeInterpret_*)(p_stTree->uwNodeToSkip * sizeof(tdstNodeInterpret_) + (char*)p_stTree);
            } else {
                p_stTreeInit = p_stTree;
                p_stTree = fn_p_stSwapNextParameter(p_stTree);
                p_stTreeInit->uwNodeToSkip = (unsigned short)(p_stTree - p_stTreeInit);
            }
        } else {
            p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
            *p_lValue = stValue.uDummy.uParam.lValue;
        }
        return p_stTree;
    case eCond_Not:
        *p_lValue = (*p_lValue == 0) ? 1 : 0;
        return p_stTree;
    case eCond_XOr:
        l1 = *p_lValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        *p_lValue = (l1 ^ *p_lValue) ? 1 : 0;
        return p_stTree;
    default:
        *p_lValue = 0;
        return p_stTree;
    }
}
#pragma opt_lifetimes reset

tdstNodeInterpret_* fn_p_stButtonCondition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    unsigned char ucButtonNumber;
    unsigned char ucPadNumber;
    tdeCondId_ eCondId;
    tdstGetSetParam_ stValue;

    eCondId = p_stTree[-1].uDummy.uId.eCondId;
    switch (eCondId) {
    case eCond_PressedBut:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        *p_lValue = IPT_fn_bIsValidated((IPT_tdstEntryElement_*)stValue.uDummy.uParam.lValue);
        return p_stTree;
    case eCond_JustPressedBut:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        *p_lValue = IPT_fn_bIsJustValidated((IPT_tdstEntryElement_*)stValue.uDummy.uParam.lValue);
        return p_stTree;
    case eCond_ReleasedBut:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        *p_lValue = IPT_fn_bIsInvalidated((IPT_tdstEntryElement_*)stValue.uDummy.uParam.lValue);
        return p_stTree;
    case eCond_JustReleasedBut:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        *p_lValue = IPT_fn_bIsJustInvalidated((IPT_tdstEntryElement_*)stValue.uDummy.uParam.lValue);
        return p_stTree;
    case eCond_PressedPadBut:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        ucPadNumber = stValue.uDummy.uParam.ucValue;
        if (ucPadNumber > 15)
            ucPadNumber = 0;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        ucButtonNumber = stValue.uDummy.uParam.ucValue;
        if (ucButtonNumber > 15)
            ucButtonNumber = 0;
        *p_lValue = IPT_fn_bIsValidatedPadButton(ucPadNumber, ucButtonNumber);
        return p_stTree;
    case eCond_JustPressedPadBut:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        ucPadNumber = stValue.uDummy.uParam.ucValue;
        if (ucPadNumber > 15)
            ucPadNumber = 0;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        ucButtonNumber = stValue.uDummy.uParam.ucValue;
        if (ucButtonNumber > 15)
            ucButtonNumber = 0;
        *p_lValue = IPT_fn_bIsJustValidatedPadButton(ucPadNumber, ucButtonNumber);
        return p_stTree;
    case eCond_ReleasedPadBut:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        ucPadNumber = stValue.uDummy.uParam.ucValue;
        if (ucPadNumber > 15)
            ucPadNumber = 0;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        ucButtonNumber = stValue.uDummy.uParam.ucValue;
        if (ucButtonNumber > 15)
            ucButtonNumber = 0;
        *p_lValue = IPT_fn_bIsInvalidatedPadButton(ucPadNumber, ucButtonNumber);
        return p_stTree;
    case eCond_JustReleasedPadBut:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        ucPadNumber = stValue.uDummy.uParam.ucValue;
        if (ucPadNumber > 15)
            ucPadNumber = 0;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
        ucButtonNumber = stValue.uDummy.uParam.ucValue;
        if (ucButtonNumber > 15)
            ucButtonNumber = 0;
        *p_lValue = IPT_fn_bIsJustInvalidatedPadButton(ucPadNumber, ucButtonNumber);
        return p_stTree;
    default:
        *p_lValue = 0;
        return p_stTree;
    }
}

tdstNodeInterpret_* fn_p_stZDDCondition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    tdstGetSetParam_ stParam;
    HIE_tdstSuperObject_* hCharacter1;
    HIE_tdstSuperObject_* hCharacter2;
    tdeCondId_ eCondId;
    unsigned char ucChannelNumber;
    unsigned char ucModuleOrCharacter;

    eCondId = p_stTree[-1].uDummy.uId.eCondId;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    hCharacter1 = fn_h_StandardGameGetSuperObject(stParam.uDummy.uParam.p_stEngObjValue->h_StandardGame);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    switch (eCondId) {
    case eCond_CollidePersoZDDNoWithPerso:
    case eCond_CollideModuleZDDNoWithPerso:
        ucModuleOrCharacter = (eCondId == eCond_CollidePersoZDDNoWithPerso) ? 0 : 1;
        ucChannelNumber = stParam.uDummy.uParam.ucValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        hCharacter2 = fn_h_StandardGameGetSuperObject(stParam.uDummy.uParam.p_stEngObjValue->h_StandardGame);
        if (hCharacter1 != NULL)
            *p_lValue = fn_bIsCharacterTWODetectedByThisZddOfCharacterOne(hCharacter1, ucModuleOrCharacter, ucChannelNumber, hCharacter2);
        else
            *p_lValue = 0;
        return p_stTree;
    case eCond_CollidePersoAllZDDWithPerso:
        hCharacter2 = fn_h_StandardGameGetSuperObject(stParam.uDummy.uParam.p_stEngObjValue->h_StandardGame);
        if (hCharacter1 != NULL && hCharacter2 != NULL)
            *p_lValue = fn_bIsCharacterTWODetectedByCharacterOne(hCharacter1, hCharacter2);
        else
            *p_lValue = 0;
        return p_stTree;
    case eCond_CollidePersoZDDWithAnyPerso:
    case eCond_CollideModuleZDDWithAnyPerso:
        ucModuleOrCharacter = (eCondId == eCond_CollidePersoZDDWithAnyPerso) ? 0 : 1;
        ucChannelNumber = stParam.uDummy.uParam.ucValue;
        if (hCharacter1 != NULL)
            *p_lValue = fn_ucAtLeastOnePersoInZdd(hCharacter1, ucModuleOrCharacter, ucChannelNumber);
        else
            *p_lValue = 0;
        return p_stTree;
    default:
        *p_lValue = 0;
        return p_stTree;
    }
}

tdstNodeInterpret_* fn_p_stZDECondition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    tdstGetSetParam_ stParam;
    HIE_tdstSuperObject_* hCharacter1 = NULL;
    HIE_tdstSuperObject_* hCharacter2 = NULL;
    tdeCondId_ eCondId = p_stTree[-1].uDummy.uId.eCondId;

    switch (eCondId) {
    case eCond_CollidePersoZDENoWithPersoZDENo:
    case eCond_CollideModuleZDENoWithPersoZDENo:
    case eCond_CollidePersoZDENoWithModuleZDENo:
    case eCond_CollideModuleZDENoWithModuleZDENo:
        {
            unsigned char ucChannelNumber1, ucChannelNumber2;
            unsigned char ucModuleOrCharacter1 = 0, ucModuleOrCharacter2 = 0;

            p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
            hCharacter1 = fn_h_StandardGameGetSuperObject(stParam.uDummy.uParam.p_stEngObjValue->h_StandardGame);
            p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
            ucChannelNumber1 = stParam.uDummy.uParam.ucValue;
            p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
            hCharacter2 = fn_h_StandardGameGetSuperObject(stParam.uDummy.uParam.p_stEngObjValue->h_StandardGame);
            p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
            ucChannelNumber2 = stParam.uDummy.uParam.ucValue;

            if (eCondId == eCond_CollidePersoZDENoWithPersoZDENo) {
                ucModuleOrCharacter1 = 0;
                ucModuleOrCharacter2 = 0;
            } else if (eCondId == eCond_CollideModuleZDENoWithPersoZDENo) {
                ucModuleOrCharacter1 = 1;
                ucModuleOrCharacter2 = 0;
            } else if (eCondId == eCond_CollidePersoZDENoWithModuleZDENo) {
                ucModuleOrCharacter1 = 0;
                ucModuleOrCharacter2 = 1;
            } else if (eCondId == eCond_CollideModuleZDENoWithModuleZDENo) {
                ucModuleOrCharacter1 = 1;
                ucModuleOrCharacter2 = 1;
            }

            if (hCharacter1 != NULL && hCharacter2 != NULL)
                *p_lValue = fn_bThisZdeFromOneVsThisZdeFromTwo(hCharacter1, ucModuleOrCharacter1, ucChannelNumber1, hCharacter2, ucModuleOrCharacter2, ucChannelNumber2);
            else
                *p_lValue = 0;
        }
        return p_stTree;
    case eCond_CollidePersoZDENoWithPersoTypeZDE:
    case eCond_CollideModuleZDENoWithPersoTypeZDE:
        {
            unsigned char ucChannelNumber;
            unsigned char ucModuleOrCharacter = 0;
            unsigned short xMask;

            p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
            hCharacter1 = fn_h_StandardGameGetSuperObject(stParam.uDummy.uParam.p_stEngObjValue->h_StandardGame);
            p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
            ucChannelNumber = stParam.uDummy.uParam.ucValue;
            p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
            hCharacter2 = fn_h_StandardGameGetSuperObject(stParam.uDummy.uParam.p_stEngObjValue->h_StandardGame);
            p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
            xMask = stParam.uDummy.uParam.xMask;

            if (eCondId == eCond_CollidePersoZDENoWithPersoTypeZDE) {
                ucModuleOrCharacter = 0;
            } else if (eCondId == eCond_CollideModuleZDENoWithPersoTypeZDE) {
                ucModuleOrCharacter = 1;
            }
            if (hCharacter1 != NULL && hCharacter2 != NULL)
                *p_lValue = fn_bThisZdeFromOneVsAllZdeFromTwo(hCharacter1, ucModuleOrCharacter, ucChannelNumber, hCharacter2, xMask);
            else
                *p_lValue = 0;
        }
        return p_stTree;
    case eCond_CollidePersoTypeZDEWithPersoTypeZDE:
    case eCond_CollidePersoTypeZDEWithPersoAllZDE:
    case eCond_CollidePersoAllZDEWithPersoAllZDE:
    case eCond_CollidePersoAllZDEWithPersoTypeZDE:
        {
            unsigned short xMask1;
            unsigned short xMask2;

            GMT_fn_vResetEntireMask(&xMask1);
            GMT_fn_vResetEntireMask(&xMask2);

            p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
            hCharacter1 = fn_h_StandardGameGetSuperObject(stParam.uDummy.uParam.p_stEngObjValue->h_StandardGame);

            p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
            if (eCondId == eCond_CollidePersoAllZDEWithPersoAllZDE) {
                hCharacter2 = fn_h_StandardGameGetSuperObject(stParam.uDummy.uParam.p_stEngObjValue->h_StandardGame);
            } else if (eCondId == eCond_CollidePersoAllZDEWithPersoTypeZDE) {
                hCharacter2 = fn_h_StandardGameGetSuperObject(stParam.uDummy.uParam.p_stEngObjValue->h_StandardGame);
                p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
                xMask2 = stParam.uDummy.uParam.xMask;
            } else if (eCondId == eCond_CollidePersoTypeZDEWithPersoAllZDE) {
                xMask1 = stParam.uDummy.uParam.xMask;
                p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
                hCharacter2 = fn_h_StandardGameGetSuperObject(stParam.uDummy.uParam.p_stEngObjValue->h_StandardGame);
            } else if (eCondId == eCond_CollidePersoTypeZDEWithPersoTypeZDE) {
                xMask1 = stParam.uDummy.uParam.xMask;
                p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
                hCharacter2 = fn_h_StandardGameGetSuperObject(stParam.uDummy.uParam.p_stEngObjValue->h_StandardGame);
                p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
                xMask2 = stParam.uDummy.uParam.xMask;
            }

            if (hCharacter1 != NULL && hCharacter2 != NULL)
                *p_lValue = fn_bThisTypeFromOneVsThisTypeFromTwo(hCharacter1, xMask1, hCharacter2, xMask2);
            else
                *p_lValue = 0;
        }
        return p_stTree;
    case eCond_CollidePersoZDENoWithTypeZDE:
    case eCond_CollideModuleZDENoWithTypeZDE:
        {
            unsigned char ucModuleOrCharacter = (eCondId == eCond_CollidePersoZDENoWithTypeZDE) ? 0 : 1;
            unsigned char ucChannelNumber;
            unsigned short xMask;

            p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
            hCharacter1 = fn_h_StandardGameGetSuperObject(stParam.uDummy.uParam.p_stEngObjValue->h_StandardGame);
            p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
            ucChannelNumber = stParam.uDummy.uParam.ucValue;
            p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
            xMask = stParam.uDummy.uParam.xMask;

            if (hCharacter1 != NULL)
                *p_lValue = fn_ucAtLeastOnePersoInZde(hCharacter1, ucModuleOrCharacter, ucChannelNumber, xMask);
            else
                *p_lValue = 0;
        }
        return p_stTree;
    default:
        break;
    }
    *p_lValue = 0;
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stReportOnSurfaceCondition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    unsigned int ulSurfState;
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    tdeCondId_ eCondId;
    DNM_stReport* p_stDynamReport;

    eCondId = p_stTree[-1].uDummy.uId.eCondId;
    fn_vGetUltraOperatorPerso(fn_ucGetConditionUltraOperator(eCondId), p_SuperObjPerso, &hNewSuperObjPerso);
    p_stDynamReport = fn_pstGetDNMReport(hNewSuperObjPerso);
    if (p_stDynamReport == NULL) {
        *p_lValue = 0;
        return p_stTree;
    }
    ulSurfState = p_stDynamReport->m_ulCurrSurfaceState;
    switch (eCondId) {
    case eCond_CollideWithGround:
        *p_lValue = (ulSurfState & 1) == 1;
        return p_stTree;
    case eCond_CollideWithWall:
        *p_lValue = (ulSurfState & 4) == 4;
        return p_stTree;
    case eCond_CollideWithNothing:
        *p_lValue = ulSurfState == 0;
        return p_stTree;
    case eCond_CollideWithCeiling:
        *p_lValue = (ulSurfState & 0x10) == 0x10;
        return p_stTree;
    case eCond_CollideWithPerso:
        *p_lValue = (ulSurfState & 0x10000) == 0x10000;
        return p_stTree;
    case eCond_CollideWithWater:
        *p_lValue = (ulSurfState & 0x40) == 0x40;
        return p_stTree;
    default:
        *p_lValue = 0;
        return p_stTree;
    }
}

tdstNodeInterpret_* fn_p_stReportThisPerso(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    HIE_tdstSuperObject_* hSupObj;
    HIE_tdstSuperObject_* hPersoSupObj;
    tdstGetSetParam_ stParam;
    DNM_stReport* p_stDynamReport;

    fn_vGetUltraOperatorPerso(fn_ucGetConditionUltraOperator(p_stTree[-1].uDummy.uId.eCondId), p_SuperObjPerso, &hNewSuperObjPerso);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    hPersoSupObj = fn_h_StandardGameGetSuperObject(stParam.uDummy.uParam.p_stEngObjValue->h_StandardGame);
    p_stDynamReport = fn_pstGetDNMReport(hNewSuperObjPerso);
    if (p_stDynamReport == NULL) {
        *p_lValue = 0;
        return p_stTree;
    }
    if ((p_stDynamReport->m_ulCurrSurfaceState & 0x10000) == 0x10000 && p_stDynamReport->m_stCharacter.mp_stSupObj != NULL) {
        hSupObj = MEC_fn_hGetFatherActor(p_stDynamReport->m_stCharacter.mp_stSupObj);
        *p_lValue = hSupObj == hPersoSupObj;
        return p_stTree;
    }
    *p_lValue = 0;
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stReportOnZDMSurfaceCondition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    tdstGetSetParam_ stParam;
    DNM_stReport* p_stDynamReport;
    unsigned int ulSurfState;
    unsigned short xTestMask;
    tdeCondId_ eCondId;
    HIE_tdstSuperObject_* hNewSuperObjPerso;

    eCondId = p_stTree[-1].uDummy.uId.eCondId;
    fn_vGetUltraOperatorPerso(fn_ucGetConditionUltraOperator(eCondId), p_SuperObjPerso, &hNewSuperObjPerso);
    if (!(p_stDynamReport = fn_pstGetDNMReport(hNewSuperObjPerso))) {
        *p_lValue = 0;
        return p_stTree;
    }
    ulSurfState = p_stDynamReport->m_ulCurrSurfaceState;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    xTestMask = stParam.uDummy.uParam.xMask;
    switch (eCondId) {
    case eCond_ZDMCollideWithGround:
        if ((ulSurfState & 1) == 1)
            *p_lValue = fn_bZDMMaterialMatch(p_stDynamReport->m_stGround.hMyMaterial, xTestMask);
        else
            *p_lValue = 0;
        return p_stTree;
    case eCond_ZDMCollideWithWall:
        if ((ulSurfState & 4) == 4)
            *p_lValue = fn_bZDMMaterialMatch(p_stDynamReport->m_stWall.hMyMaterial, xTestMask);
        else
            *p_lValue = 0;
        return p_stTree;
    case eCond_ZDMCollideWithNothing:
        if (ulSurfState != 0) {
            if ((ulSurfState & 1) == 1) {
                *p_lValue = !fn_bZDMMaterialMatch(p_stDynamReport->m_stGround.hMyMaterial, xTestMask);
            } else if ((ulSurfState & 4) == 4) {
                *p_lValue = !fn_bZDMMaterialMatch(p_stDynamReport->m_stWall.hMyMaterial, xTestMask);
            } else if ((ulSurfState & 0x10) == 0x10) {
                *p_lValue = !fn_bZDMMaterialMatch(p_stDynamReport->m_stCeil.hMyMaterial, xTestMask);
            } else {
                *p_lValue = 1;
            }
        } else {
            *p_lValue = 1;
        }
        return p_stTree;
    case eCond_ZDMCollideWithCeiling:
        if ((ulSurfState & 0x10) == 0x10)
            *p_lValue = fn_bZDMMaterialMatch(p_stDynamReport->m_stCeil.hMyMaterial, xTestMask);
        else
            *p_lValue = 0;
        return p_stTree;
    default:
        *p_lValue = 0;
        return p_stTree;
    }
}

tdstNodeInterpret_* fn_p_stListCondition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    tdeCondId_ eCondId;
    tdstGetSetParam_ stParam1;
    tdstGetSetParam_ stParam2;

    eCondId = p_stTree[-1].uDummy.uId.eCondId;
    switch (eCondId) {
    case eCond_IsPersoInList:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam1);
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam2);
        *p_lValue = fn_bFindPersoInList((tdstList_*)stParam1.uDummy.uParam.p_stEngObjValue, fn_h_StandardGameGetSuperObject(stParam2.uDummy.uParam.p_stEngObjValue->h_StandardGame));
        return p_stTree;
    case eCond_IsModelInList:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam1);
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam2);
        *p_lValue = fn_bFindModelInList((tdstList_*)stParam1.uDummy.uParam.p_stEngObjValue, stParam2.uDummy.uParam.p_stModel);
        return p_stTree;
    case eCond_IsFamilyInList:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam1);
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam2);
        *p_lValue = fn_bFindFamilyInList((tdstList_*)stParam1.uDummy.uParam.p_stEngObjValue, stParam2.uDummy.uParam.hFamily);
        return p_stTree;
    case eCond_ListEmptyTest:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam1);
        *p_lValue = ((tdstList_*)stParam1.uDummy.uParam.p_stEngObjValue)->ucNbElt == 0;
        return p_stTree;
    default:
        *p_lValue = 0;
        return p_stTree;
    }
}

tdstNodeInterpret_* fn_p_stTimeCondition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    tdstGetSetParam_ stParam;
    unsigned int ulCurrentTime;
    unsigned int ulSavedTime;
    unsigned int ulLimitDeltaTime;

    ulCurrentTime = g_stEngineStructure.stEngineTimer.ulCurrentTimerCount;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    ulSavedTime = stParam.uDummy.uParam.ulValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    ulLimitDeltaTime = stParam.uDummy.uParam.ulValue;
    *p_lValue = (ulCurrentTime >= ulSavedTime ? ulCurrentTime - ulSavedTime : -(ulCurrentTime - ulSavedTime)) >= ulLimitDeltaTime;
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stValidityCondition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    tdstEngineObject_* hObject;
    tdstStandardGame_* hStdGame;
    tdeCondId_ eCondId;
    tdstGetSetParam_ stParam;
    int lValue;
    int bValid;
    int bTmp;

    eCondId = p_stTree[-1].uDummy.uId.eCondId;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    switch (eCondId) {
    case eCond_IsValidGraph:
        *p_lValue = stParam.uDummy.uParam.hSuperObject != NULL;
        return p_stTree;
    case eCond_IsValidText:
        *p_lValue = stParam.uDummy.uParam.lValue != -1;
        return p_stTree;
    case eCond_IsValidObject:
        lValue = 0;
        bValid = 0;
        hObject = stParam.uDummy.uParam.p_stEngObjValue;
        bTmp = hObject != NULL && (hStdGame = hObject->h_StandardGame) != NULL;
        if (bTmp) {
            bTmp = !M_bGetFlag(hStdGame->ucMiscFlags, 1);
            if (bTmp)
                bValid = 1;
        }
        if (bValid) {
            if (hObject->h_StandardGame->otObjectFamilyType != -1)
                lValue = 1;
        }
        *p_lValue = lValue;
        return p_stTree;
    case eCond_IsValidWayPoint:
        *p_lValue = stParam.uDummy.uParam.hSuperObject != NULL;
        return p_stTree;
    case eCond_IsValidSPO:
        *p_lValue = stParam.uDummy.uParam.hSuperObject != NULL;
        return p_stTree;
    case eCond_IsValidGMT:
        *p_lValue = stParam.uDummy.uParam.hSuperObject != NULL;
        return p_stTree;
    case eCond_IsValidVMT:
        *p_lValue = stParam.uDummy.uParam.hSuperObject != NULL;
        return p_stTree;
    case eCond_IsValidAction:
        *p_lValue = stParam.uDummy.uParam.hSuperObject != NULL;
        return p_stTree;
    default:
        *p_lValue = 0;
        return p_stTree;
    }
}

tdstNodeInterpret_* fn_p_stMiscCondition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    unsigned short uwNbFrame;
    unsigned char ucVarId;
    HIE_tdstSuperObject_* hTempPerso;
    DNM_stReport* p_stDynamReport;
    unsigned short xTestMask;
    tdstCollSet_* hCollSet;
    unsigned short xTestedMask;
    tdeCondId_ eCondId;
    tdstGetSetParam_ stParam;

    eCondId = p_stTree[-1].uDummy.uId.eCondId;
    switch (eCondId) {
    case eCond_EngineReinitRequested:
        *p_lValue = g_stEngineStructure.eEngineMode != 9;
        return p_stTree;
    case eCond_CmtIdentifierContainsMask:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        xTestMask = stParam.uDummy.uParam.xMask;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        xTestedMask = stParam.uDummy.uParam.xMask;
        *p_lValue = (xTestMask & xTestedMask) ? 1 : 0;
        return p_stTree;
    case eCond_HitByCollider:
        hCollSet = p_SuperObjPerso->hLinkedObject.p_stCharacter->h_CollSet;
        if ((*p_lValue = (hCollSet && fn_ucCollSetGetColliderPriority(hCollSet)) ? 1 : 0))
            fn_vCollSetSetColliderPriority(hCollSet, 0);
        return p_stTree;
    case eCond_IsTypeOfGMTCollide:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        p_stDynamReport = fn_pstGetDNMReport(p_SuperObjPerso);
        if (p_stDynamReport == NULL) {
            *p_lValue = 0;
            return p_stTree;
        }
        if (p_stDynamReport->m_ulCurrSurfaceState) {
            *p_lValue = fn_bIsTypeOfGMTCollide(p_SuperObjPerso, stParam.uDummy.uParam.xMask);
        } else {
            *p_lValue = 0;
        }
        return p_stTree;
    case eCond_IsInComport:
    case eCond_IsInReflexComport: {
        tdstIntelligence_* p_stIntelligence;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        hTempPerso = fn_h_StandardGameGetSuperObject(stParam.uDummy.uParam.p_stEngObjValue->h_StandardGame);
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        p_stIntelligence = (eCondId == eCond_IsInComport) ? hTempPerso->hLinkedObject.p_stCharacter->h_Brain->p_stMind->p_stIntelligence : hTempPerso->hLinkedObject.p_stCharacter->h_Brain->p_stMind->p_stReflex;
        if (p_stIntelligence != NULL)
            *p_lValue = p_stIntelligence->p_stCurrentComport == stParam.uDummy.uParam.pComport;
        else
            *p_lValue = 0;
        return p_stTree;
    }
    case eCond_ChangeActionEnable:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        *p_lValue = PLA_fn_bTestNewState(p_SuperObjPerso, stParam.uDummy.uParam.tdxstHandleToState);
        return p_stTree;
    case eCond_IsThereMechEvent:
        ucVarId = p_stTree->uDummy.uParam.ucValue;
        uwNbFrame = fn_uwGetNbEngineFrameSinceLastMechEvent(p_SuperObjPerso);
        if (uwNbFrame != 0xFFFF) {
            stParam.uDummy.uParam.lValue = uwNbFrame;
            stParam.eType = E_vt_Integer;
            if (fn_ucSetDsgVar(ucVarId, 0, p_SuperObjPerso->hLinkedObject.p_stCharacter->h_Brain->p_stMind, &stParam) == 0)
                *p_lValue = 0;
            else
                *p_lValue = 1;
        } else {
            *p_lValue = 0;
        }
        p_stTree++;
        return p_stTree;
    default:
        *p_lValue = 0;
        return p_stTree;
    }
}

unsigned char fn_bPerso1Point1IntersectPerso2Point2(HIE_tdstSuperObject_* hPerso1, MTH3D_tdstVector_* p_stVertex1, HIE_tdstSuperObject_* hPerso2, MTH3D_tdstVector_* p_stVertex2)
{
    MTH3D_tdstVector_ stTempVector;
    HIE_tdstSuperObject_* hSector1;
    HIE_tdstSuperObject_* hSector2;
    int i;
    SECT_tdstListOfSOSectorsInGraphicInteraction_* hList;

    hSector1 = GAM_fn_hGetCurrentSector(hPerso1);
    if (hSector1 == NULL)
        return 0;
    hSector2 = GAM_fn_hGetCurrentSector(hPerso2);
    if (hSector2 == NULL)
        return 0;
    stTempVector.xX = p_stVertex2->xX - p_stVertex1->xX;
    stTempVector.xY = p_stVertex2->xY - p_stVertex1->xY;
    stTempVector.xZ = p_stVertex2->xZ - p_stVertex1->xZ;
    if (HIE_bDetectIntersectSegmentWithSuperObject(p_stVertex1, &stTempVector, hSector1))
        return 1;
    if (hSector1 != hSector2 && HIE_bDetectIntersectSegmentWithSuperObject(p_stVertex1, &stTempVector, hSector2))
        return 1;
    i = hSector1->hLinkedObject.p_stSector->stListOfSectorsInGraphicInteraction.lNumberOfElementsOpt;
    hList = hSector1->hLinkedObject.p_stSector->stListOfSectorsInGraphicInteraction.hFirstElementOpt;
    for (; i > 0; i--, hList++) {
        if (hList->hPointerOfSectorSO != hSector2
            && HIE_bDetectIntersectSegmentWithSuperObject(p_stVertex1, &stTempVector, hList->hPointerOfSectorSO))
            return 1;
    }
    return 0;
}

tdstNodeInterpret_* fn_p_stSectorCondition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    tdstGetSetParam_ stParam;
    tdeCondId_ eCondId;
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    HIE_tdstSuperObject_* pPerso1;
    HIE_tdstSuperObject_* pPerso2;
    MTH3D_tdstVector_ stVertex1;
    MTH3D_tdstVector_ stVertex2;

    eCondId = p_stTree[-1].uDummy.uId.eCondId;
    fn_vGetUltraOperatorPerso(fn_ucGetConditionUltraOperator(eCondId), p_SuperObjPerso, &hNewSuperObjPerso);
    switch (eCondId) {
    case eCond_SeePerso:
        pPerso1 = hNewSuperObjPerso;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        pPerso2 = fn_h_StandardGameGetSuperObject(stParam.uDummy.uParam.p_stEngObjValue->h_StandardGame);
        fn_vGetCenterOfBoundingVolume(pPerso1, &stVertex1);
        fn_vGetCenterOfBoundingVolume(pPerso2, &stVertex2);
        *p_lValue = !fn_bPerso1Point1IntersectPerso2Point2(pPerso1, &stVertex1, pPerso2, &stVertex2);
        return p_stTree;
    default:
        *p_lValue = 0;
        return p_stTree;
    }
}

tdstNodeInterpret_* fn_p_stLightCondition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    tdeCondId_ eCondId;
    tdstMSLight_* h_MSLight;
    int lValue;

    lValue = 0;
    eCondId = p_stTree[-1].uDummy.uId.eCondId;
    fn_vGetUltraOperatorPerso(fn_ucGetConditionUltraOperator(eCondId), p_SuperObjPerso, &hNewSuperObjPerso);
    h_MSLight = M_GetEngineObject(hNewSuperObjPerso)->h_MSLight;
    if (h_MSLight != NULL) {
        switch (eCondId) {
        case eCond_IsPersoLightOn:
            lValue = fn_ucMSLightGetOnOff(h_MSLight);
            break;
        case eCond_IsPersoLightPulseOn:
            lValue = fn_bMSLightGetPulse(h_MSLight);
            break;
        case eCond_IsPersoLightGyroPhareOn:
            lValue = fn_bMSLightGetGiroPhare(h_MSLight);
            break;
        }
    }
    *p_lValue = lValue;
    return p_stTree;
}

tdstNodeInterpret_* fn_p_st_ActivationCondition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    HIE_tdstSuperObject_* hNewSuperObjPerso;

    fn_vGetUltraOperatorPerso(fn_ucGetConditionUltraOperator(p_stTree[-1].uDummy.uId.eCondId), p_SuperObjPerso, &hNewSuperObjPerso);
    *p_lValue = M_bGetFlag(M_GetEngineObject(hNewSuperObjPerso)->h_StandardGame->ucMiscFlags, 2) == 1;
    return p_stTree;
}

tdstNodeInterpret_* fn_p_st_HandledCondition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    struct { tdstEngineObject_* p_stEngObjValue; unsigned char pad[12]; } stParam;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, (tdstGetSetParam_ *)&stParam);
    *p_lValue = (g_stEngineStructure.stEngineTimer.ulTrameNumber ==
        stParam.p_stEngObjValue->h_StandardGame->ulLastTrame);
    return p_stTree;
}

inline void MAT_M_vGetTranslation(MAT_tdstTransformation_* _hMatrix, MTH3D_tdstVector_* _p_stTrans)
{
    MTH3D_M_vCopyVector(_p_stTrans, (MTH3D_tdstVector_*)&_hMatrix->stTransformMatrix.stCol_3);
}
tdstNodeInterpret_* fn_p_st_UserEvent_IsSet(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* _p_lValue)
{
    tdstGetSetParam_ stParam;
    MAT_tdstTransformation_ stGlobalMatrix;
    MTH3D_tdstVector_ stPosition;
    MTH3D_tdstVector_ stSighting;
    unsigned char ucEventIndex;
    unsigned char ucVarId;
    unsigned char ucVarId2;
    tdeCondId_ eCondId;

    ucEventIndex = 0;
    ucVarId = 0;
    eCondId = p_stTree[-1].uDummy.uId.eCondId;

    switch (eCondId) {
    case eCond_UserEvent_IsSet:
    case eCond_UserEvent_IsSet2:
    case eCond_UserEvent_IsSet3:
        break;
    default:
        return p_stTree;
    }

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    ucVarId2 = stParam.uDummy.uParam.ucValue;
    if ((eCondId == eCond_UserEvent_IsSet2) || (eCondId == eCond_UserEvent_IsSet3)) {
        ucEventIndex = p_stTree->uDummy.uParam.ucValue;
        p_stTree++;
    }
    if (eCondId == eCond_UserEvent_IsSet3) {
        ucVarId = p_stTree->uDummy.uParam.ucValue;
        p_stTree++;
    }
    if ((ucVarId2 & 0xFF) <= 7) {
        *_p_lValue = fn_b3dDataGetUserEventFlag(p_SuperObjPerso->hLinkedObject.p_stCharacter->h_3dData, ucVarId2, &stGlobalMatrix);
        if ((*_p_lValue != 0) && ((eCondId == eCond_UserEvent_IsSet2) || (eCondId == eCond_UserEvent_IsSet3))) {
            MAT_M_vGetTranslation(&stGlobalMatrix, &stPosition);
            MTH3D_M_vCopyVector(&stParam.uDummy.uParam.vValue, &stPosition);
            stParam.eType = E_vt_Vector;
            if (fn_ucSetDsgVar(ucEventIndex, 0, p_SuperObjPerso->hLinkedObject.p_stCharacter->h_Brain->p_stMind, &stParam) == 0)
                *_p_lValue = 0;
        }
        if ((*_p_lValue != 0) && (eCondId == eCond_UserEvent_IsSet3)) {
            stSighting.xX = 0.0f;
            stSighting.xY = -1.0f;
            stSighting.xZ = 0.0f;
            MAT_fn_vApplyOnVector(&stSighting, &stGlobalMatrix, &stSighting);
            ((int*)&stParam.uDummy.uParam.vValue)[0] = ((int*)&stSighting)[0];
            ((int*)&stParam.uDummy.uParam.vValue)[1] = ((int*)&stSighting)[1];
            ((int*)&stParam.uDummy.uParam.vValue)[2] = ((int*)&stSighting)[2];
            stParam.eType = E_vt_Vector;
            if (fn_ucSetDsgVar(ucVarId, 0, p_SuperObjPerso->hLinkedObject.p_stCharacter->h_Brain->p_stMind, &stParam) == 0)
                *_p_lValue = 0;
        }
    } else {
        *_p_lValue = 0;
    }
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stAlw_IsMine(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    tdstGetSetParam_ stParam;
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    tdstEngineObject_* hAlwaysObject;
    int lValue;

    fn_vGetUltraOperatorPerso(fn_ucGetConditionUltraOperator(eCond_Alw_IsMine), p_SuperObjPerso, &hNewSuperObjPerso);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    hAlwaysObject = stParam.uDummy.uParam.p_stEngObjValue;
    /* The retail line table puts the whole conditional and the store on one
       source line (target line 1569), so the statement is kept on one line
       here to reproduce the statement boundaries. */
    if (hAlwaysObject) {
        if (hAlwaysObject->h_StandardGame == NULL)
            lValue = 0;
        else
            lValue = fn_ucIsAlwaysGeneratedByMe(fn_h_StandardGameGetSuperObject(hAlwaysObject->h_StandardGame), hNewSuperObjPerso);
    } else
        lValue = 0;
    *p_lValue = lValue;
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stRLITransitionCondition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    tdeCondId_ eCondId;
    int lValue;
    lValue = 0;
    eCondId = p_stTree[-1].uDummy.uId.eCondId;
    switch (eCondId) {
    case eCond_IsRLITransitionInProgress:
        lValue = IPO_fn_bRLITransitionInProgress();
        break;
    }
    *p_lValue = lValue;
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stAlwaysActiveCond(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    tdeCondId_ eCondId;
    int lValue;
    HIE_tdstSuperObject_* hNewSuperObjPerso;

    lValue = 0;
    eCondId = p_stTree[-1].uDummy.uId.eCondId;
    fn_vGetUltraOperatorPerso(fn_ucGetConditionUltraOperator(eCondId), p_SuperObjPerso, &hNewSuperObjPerso);
    switch (eCondId) {
    case eCond_IsInAlwaysActiveList:
        lValue = fn_bGetIfCharacterIsInAlwaysActiveCharacterList(hNewSuperObjPerso);
        break;
    case eCond_IsAlwaysActive:
        lValue = fn_bGetIfCharacterIsInAlwaysActiveCharacterListAndDynamicallyActived(hNewSuperObjPerso);
        break;
    }
    *p_lValue = lValue;
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stInputCondition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    tdeCondId_ eCondId;
    int lValue;
    tdstGetSetParam_ stParam;

    lValue = 0;
    eCondId = p_stTree[-1].uDummy.uId.eCondId;
    switch (eCondId) {
    case eCond_IsAnActivePad:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        lValue = INO_fn_wIsJoyConnected(stParam.uDummy.uParam.ucValue);
        break;
    case eCond_IsMultitap:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        lValue = 0;
        break;
    }
    *p_lValue = lValue;
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stScreenCondition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    tdeCondId_ eCondId;
    int lValue;
    eCondId = p_stTree[-1].uDummy.uId.eCondId;
    lValue = 0;
    switch (eCondId) {
    case eCond_IsWidescreen:
        lValue = GLI_g_bWideScreenMode;
        break;
    case eCond_EngineIsInPAL:
#if R3_VERSION == R3_EU
        lValue = 1;
#endif
        break;
    }
    *p_lValue = lValue;
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stSAV2Condition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    tdeCondId_ eCondId;
    int lValue;
    tdstGetSetParam_ stParam;
    char* p_szElementName;

    lValue = 0;
    eCondId = p_stTree[-1].uDummy.uId.eCondId;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    p_szElementName = fn_szGetStringFromTextOrStringParam(&stParam);
    switch (eCondId) {
    case eCond_SAV2_IsValid:
        lValue = SAV2_fn_bIsExist(p_szElementName);
        break;
    }
    *p_lValue = lValue;
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stComparisonOfObjectsCondition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    tdstGetSetParam_ stParam1 = {0};
    tdstGetSetParam_ stParam2 = {0};
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam1);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam2);
    *p_lValue = stParam1.uDummy.uParam.p_stEngObjValue == stParam2.uDummy.uParam.p_stEngObjValue;
    return p_stTree;
}

tdstNodeInterpret_* fn_p_stCineIsPlaying(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    CINE_tdstCine_* hCine;
    tdstGetSetParam_ stParam;
    char* p_szString;
    tdeCondId_ eCondId;

    eCondId = p_stTree[-1].uDummy.uId.eCondId;
    switch (eCondId) {
    case eCond_IsCinePlaying:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        p_szString = fn_szGetStringFromTextOrStringParam(&stParam);
        hCine = CINE_fn_pFindCine(p_szString);
        if (hCine)
            *p_lValue = CINE_fn_bIsCinePlaying(hCine);
        else
            *p_lValue = 0;
        return p_stTree;
    default:
        *p_lValue = 0;
        return p_stTree;
    }
}

tdstNodeInterpret_* fn_p_stDummyCondition(int lUnused, tdstNodeInterpret_* p_stTree, int* p_lValue)
{
    *p_lValue = 1;
    return p_stTree;
}
