/* Shared engine types without a module header of their own (IPO, PO, FON,
   RND, SCT, SND, ...), recovered from MWCC debug records (identical in every
   fully matched translation unit that defines them). */
#ifndef R3_ENG_H
#define R3_ENG_H

#include "r3/GEO.h"
#include "r3/GLI.h"
#include "r3/LST2.h"
#include "r3/MAT.h"
#include "r3/MTH.h"

typedef struct ACP_tdst2DUVValues_ ACP_tdst2DUVValues_;
typedef struct AGO2_MEM_HandleDescriptors_ AGO2_MEM_HandleDescriptors_;
typedef struct AGO_V4D_ AGO_V4D_;
typedef struct CAM_tdstComputedPosition_ CAM_tdstComputedPosition_;
typedef struct CAM_tdstUpdateCamera_ CAM_tdstUpdateCamera_;
typedef struct DelayedFrees_ DelayedFrees_;
typedef struct FON_tdstGeneral_ FON_tdstGeneral_;
typedef struct GEO_tdstFaceMapDescriptor_ GEO_tdstFaceMapDescriptor_;
typedef struct GLD_tdstViewportAttributes_ GLD_tdstViewportAttributes_;
typedef struct HMU_tdstMemoryStructure_ HMU_tdstMemoryStructure_;
typedef struct IPO_tdstInstanciatedPhysicalObject_ IPO_tdstInstanciatedPhysicalObject_;
typedef struct ISI_tdstColor_ ISI_tdstColor_;
typedef struct J_New_InterpolPoint_ J_New_InterpolPoint_;
typedef struct J_New_ParticleFace_ J_New_ParticleFace_;
typedef struct J_ParticleFace_ J_ParticleFace_;
typedef struct J_ParticleSprite_ J_ParticleSprite_;
typedef struct LifeBarStruct_ LifeBarStruct_;
typedef struct PO_tdstPhysicalObject_ PO_tdstPhysicalObject_;
typedef struct PS2STRIP_ PS2STRIP_;
typedef struct PS2STRIP_Vtx_ PS2STRIP_Vtx_;
typedef struct RGBAComponent_ RGBAComponent_;
typedef union RGBAStruct_ RGBAStruct_;
typedef struct RND_tdstRandom_ RND_tdstRandom_;
typedef struct SAV2_MenuOptionHeader_ SAV2_MenuOptionHeader_;
typedef struct SAV2_tdstElement_ SAV2_tdstElement_;
typedef union SAV2_tduData_ SAV2_tduData_;
typedef struct SCT_tdstListOfSoundEvent_ SCT_tdstListOfSoundEvent_;
typedef struct SVG_stMCStatus_ SVG_stMCStatus_;
typedef struct S_TXR_Header_ S_TXR_Header_;
typedef struct SemaParam SemaParam;
typedef struct _Bigint _Bigint;
typedef struct _GL_BUFFERINFO _GL_BUFFERINFO;
typedef struct _RollOffParam _RollOffParam;
typedef union _SND_tduRefEvt _SND_tduRefEvt;
typedef struct _Toby_ _Toby_;
typedef struct __sbuf __sbuf;
typedef struct _atexit _atexit;
typedef struct _glue _glue;
typedef struct _sceDmaTag _sceDmaTag;
typedef struct _stCriticalSection _stCriticalSection;
typedef struct _stTimerCount _stTimerCount;
typedef struct _stVector _stVector;
typedef struct _tdstBitmapFont _tdstBitmapFont;
typedef struct _tdstDefCharacter _tdstDefCharacter;
typedef struct _tdstFont _tdstFont;
typedef union _tduRefRes _tduRefRes;
typedef struct defAttribDepthBufferBit defAttribDepthBufferBit;
typedef struct defAttribEnableBit defAttribEnableBit;
typedef struct defAttribEvalBit defAttribEvalBit;
typedef struct defAttribLineBit defAttribLineBit;
typedef struct defAttribListBit defAttribListBit;
typedef struct defAttribNode defAttribNode;
typedef struct defAttribPixelModeBit defAttribPixelModeBit;
typedef struct defAttribPointBit defAttribPointBit;
typedef struct defAttribPolygonBit defAttribPolygonBit;
typedef struct defAttribPolygonStippleBit defAttribPolygonStippleBit;
typedef struct stColliderInfo_ stColliderInfo_;
typedef struct stInfoTextAffiche_ stInfoTextAffiche_;
typedef struct stInterpolatedPosition stInterpolatedPosition;
typedef struct stLanguage_ stLanguage_;
typedef struct stMorphData stMorphData;
typedef struct stMusicMarkerSlot stMusicMarkerSlot;
typedef struct stTfmtLineResults_ stTfmtLineResults_;
typedef struct tagGLArrayInfo tagGLArrayInfo;
typedef struct tagGLlistdatas tagGLlistdatas;
typedef struct tagGLlistpool tagGLlistpool;
typedef struct tagGLtexblock tagGLtexblock;
typedef struct tagGLtexindex tagGLtexindex;
typedef struct tagGLtexname tagGLtexname;
typedef struct tagListNode tagListNode;
typedef struct tagListNodeSingle tagListNodeSingle;
typedef struct tagListVertexBuffer tagListVertexBuffer;
typedef struct tag_GLlight tag_GLlight;
typedef struct tag_GLmaterial tag_GLmaterial;
typedef struct tag_GLtexture tag_GLtexture;
typedef struct tag_GLtexture_image tag_GLtexture_image;
typedef struct tag_GLtexture_set tag_GLtexture_set;
typedef struct tag_stMultiTextureParameters tag_stMultiTextureParameters;
typedef struct tag_stVU1MatriceL tag_stVU1MatriceL;
typedef struct tag_stVU1MatriceT tag_stVU1MatriceT;
typedef struct tag_stVU1MatriceTinSDL tag_stVU1MatriceTinSDL;
typedef struct tag_stVU1MatriceToutSDL tag_stVU1MatriceToutSDL;
typedef struct tag_stVU1Parameters tag_stVU1Parameters;
typedef struct tagsceGsReg tagsceGsReg;
typedef struct tagstVIFCode tagstVIFCode;
typedef struct tdst3dData_ tdst3dData_;
typedef struct tdstA3dGENERAL_ForTransitions_ tdstA3dGENERAL_ForTransitions_;
typedef struct tdstAChannel_ tdstAChannel_;
typedef struct tdstActionParam_ tdstActionParam_;
typedef struct tdstActionTableEntry_ tdstActionTableEntry_;
typedef struct tdstActionTable_ tdstActionTable_;
typedef struct tdstAlwaysActiveCharacter_ tdstAlwaysActiveCharacter_;
typedef struct tdstAlwaysModelList_ tdstAlwaysModelList_;
typedef struct tdstAnim3d_ tdstAnim3d_;
typedef struct tdstArrayData_ tdstArrayData_;
typedef struct tdstAveragePosition_ tdstAveragePosition_;
typedef struct tdstBlockInfo_ tdstBlockInfo_;
typedef struct tdstBooleanData_ tdstBooleanData_;
typedef struct tdstBrain_ tdstBrain_;
typedef struct tdstChannel_ tdstChannel_;
typedef struct tdstCineinfo_ tdstCineinfo_;
typedef struct tdstCollSet_ tdstCollSet_;
typedef struct tdstCollideZdxList_ tdstCollideZdxList_;
typedef struct tdstComport_ tdstComport_;
typedef struct tdstCouple_ tdstCouple_;
typedef struct tdstCsaList_ tdstCsaList_;
typedef struct tdstDataPath_ tdstDataPath_;
typedef struct tdstDeformation_ tdstDeformation_;
typedef struct tdstDemoCompressedTransform_ tdstDemoCompressedTransform_;
typedef struct tdstDemoSOList_ tdstDemoSOList_;
typedef struct tdstDisplayVignetteDuringPlaying_ tdstDisplayVignetteDuringPlaying_;
typedef struct tdstDsgMem_ tdstDsgMem_;
typedef struct tdstDsgVarInfo_ tdstDsgVarInfo_;
typedef struct tdstDsgVar_ tdstDsgVar_;
typedef struct tdstElement3d_ tdstElement3d_;
typedef struct tdstEngineObject_ tdstEngineObject_;
typedef struct tdstEngineStructure_ tdstEngineStructure_;
typedef struct tdstEngineTimerStructure_ tdstEngineTimerStructure_;
typedef struct tdstEventInTable_ tdstEventInTable_;
typedef struct tdstEvent_ tdstEvent_;
typedef struct tdstFamilyList_ tdstFamilyList_;
typedef struct tdstFogParams_ tdstFogParams_;
typedef struct tdstFrame3d_ tdstFrame3d_;
typedef struct tdstGameOptions_ tdstGameOptions_;
typedef struct tdstGliCaps_ tdstGliCaps_;
typedef struct tdstGraphChainedListNode_ tdstGraphChainedListNode_;
typedef struct tdstHierarchy_ tdstHierarchy_;
typedef struct tdstIntelligence_ tdstIntelligence_;
typedef struct tdstInternalStructurCineinfo_ tdstInternalStructurCineinfo_;
typedef struct tdstKerningPair tdstKerningPair;
typedef struct tdstKeyFrame_ tdstKeyFrame_;
typedef struct tdstLanguageStructure_ tdstLanguageStructure_;
typedef struct tdstLipsSynchValue_ tdstLipsSynchValue_;
typedef struct tdstListOfMacro_ tdstListOfMacro_;
typedef struct tdstList_ tdstList_;
typedef struct tdstMSLight_ tdstMSLight_;
typedef struct tdstMSSound_ tdstMSSound_;
typedef struct tdstMSWay_ tdstMSWay_;
typedef struct tdstMacro_ tdstMacro_;
typedef struct tdstMicro_ tdstMicro_;
typedef struct tdstMorphChannelList_ tdstMorphChannelList_;
typedef struct tdstNTTO_ tdstNTTO_;
typedef struct tdstNodeCamera_ tdstNodeCamera_;
typedef struct tdstNodeMainCharacter_ tdstNodeMainCharacter_;
typedef struct tdstObjectTypeElement_ tdstObjectTypeElement_;
typedef struct tdstObjectType_ tdstObjectType_;
typedef struct tdstObjectsTableElement_ tdstObjectsTableElement_;
typedef struct tdstObjectsTablesList_ tdstObjectsTablesList_;
typedef struct tdstOnlyFrame_ tdstOnlyFrame_;
typedef struct tdstPLA_DeformationLink_ tdstPLA_DeformationLink_;
typedef struct tdstPLA_Deformation_ tdstPLA_Deformation_;
typedef struct tdstPLA_Hierarchy_ tdstPLA_Hierarchy_;
typedef struct tdstPhysicalCollSet_ tdstPhysicalCollSet_;
typedef struct tdstPointerData_ tdstPointerData_;
typedef struct tdstProhibit_ tdstProhibit_;
typedef struct tdstSaveBuffer_ tdstSaveBuffer_;
typedef struct tdstSaveGameSlot_ tdstSaveGameSlot_;
typedef struct tdstScriptAI_ tdstScriptAI_;
typedef struct tdstSectInfo_ tdstSectInfo_;
typedef struct tdstSightAxisSystem_ tdstSightAxisSystem_;
typedef struct tdstStackInfos_ tdstStackInfos_;
typedef struct tdstStandardGame_ tdstStandardGame_;
typedef struct tdstState_ tdstState_;
typedef struct tdstSubAnimInUse_ tdstSubAnimInUse_;
typedef struct tdstSubAnim_ tdstSubAnim_;
typedef struct tdstSubMapPosition_ tdstSubMapPosition_;
typedef struct tdstTransition_ tdstTransition_;
typedef struct tdstTransparentSuperObjectForCamera_ tdstTransparentSuperObjectForCamera_;
typedef struct tdstTreeInterpret_ tdstTreeInterpret_;
typedef struct tdstViewportManagement_ tdstViewportManagement_;
typedef struct tdstZdxIndexList_ tdstZdxIndexList_;
typedef struct tdstZdxList_ tdstZdxList_;
typedef struct tdstZoneSetEncapsulation_ tdstZoneSetEncapsulation_;
typedef struct tdstZoneSetList_ tdstZoneSetList_;
typedef struct tdst_EntryActions_ tdst_EntryActions_;
typedef union tduGetSetParamForNode_ tduGetSetParamForNode_;
typedef union tduGetSetParam_ tduGetSetParam_;
typedef union tduIdInterpret_ tduIdInterpret_;
typedef struct tm tm;

struct ACP_tdst2DUVValues_ {
    float xU; /* +0x0 */
    float xV; /* +0x4 */
};

struct FON_tdstGeneral_ {
    unsigned int ulElapsedTime; /* +0x0 */
    unsigned int hRandomHandle; /* +0x4 */
    unsigned short uwNumberOfLanguages; /* +0x8 */
    stLanguage_* d_sLanguageArray; /* +0xc */
    stLanguage_* p_stCommonLanguage; /* +0x10 */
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

struct IPO_tdstInstanciatedPhysicalObject_ {
    PO_tdstPhysicalObject_* _hPhysicalObject; /* +0x0 */
    int _hCurrentRadiosity; /* +0x4 */
    int a_hRadiosity; /* +0x8 */
    struct HIE_tdstSuperObject_* hPortalCamera; /* +0xc */
    unsigned int ulLastTransitionID; /* +0x10 */
    float fLastRatioUsed; /* +0x14 */
};

struct ISI_tdstColor_ {
    short xRed; /* +0x0 */
    short xGreen; /* +0x2 */
    short xBlue; /* +0x4 */
    short xAlpha; /* +0x6 */
};

struct PO_tdstPhysicalObject_ {
    GEO_tdstVisualSet_* _hVisualSet; /* +0x0 */
    struct tdstPhysicalCollSet_* _hCollideSet; /* +0x4 */
    struct COL_tdstBoundingSphere_* _hVisualBoundingVolume; /* +0x8 */
    struct COL_tdstBoundingSphere_* _hCollideBoundingVolume; /* +0xc */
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

struct RND_tdstRandom_ {
    unsigned int ulSizeOfTable; /* +0x0 */
    unsigned int a_ulIndex[50]; /* +0x4 */
    unsigned int hLastUsedIndex; /* +0xcc */
    unsigned int ulMaxValueInTable; /* +0xd0 */
    float xInverseMaxValueInTable; /* +0xd4 */
    int p_ulTable; /* +0xd8 */
};

union _SND_tduRefEvt {
    unsigned int Id; /* +0x0 */
    struct _SND_tdstBlockEvent* pstPtr; /* +0x0 */
};

struct SCT_tdstListOfSoundEvent_ {
    struct HIE_tdstSuperObject_* hPointerOfSectorSO; /* +0x0 */
    _SND_tduRefEvt uSoundEvent; /* +0x4 */
};

struct SemaParam {
    int currentCount;
    int maxCount;
    int initCount;
    int numWaitThreads;
    unsigned int attr;
    unsigned int option;
};

struct _RollOffParam {
    int rDistSatur; /* +0x0 */
    int rDistBackGround; /* +0x4 */
    unsigned char ucBackgroundVol; /* +0x8 */
};

struct _sceDmaTag {
    unsigned short qwc; /* +0x0 */
    unsigned char mark; /* +0x2 */
    unsigned char id; /* +0x3 */
    _sceDmaTag* next; /* +0x4 */
    unsigned int p[2]; /* +0x8 */
};

struct _stCriticalSection {
    int Sid; /* +0x0 */
    int OwnerThreadId; /* +0x4 */
    int ReentrancyCount; /* +0x8 */
};

struct _stTimerCount {
    unsigned long m_ulLowPart; /* +0x0 */
    unsigned long m_ulHighPart; /* +0x8 */
};

typedef enum e_ucCameraStates_ {
    CAM_e_State_GoToOptimal = 0,
    CAM_e_State_GoToComputedOptimal = 1,
    CAM_e_State_FailureVisibility = 2,
    CAM_e_State_FailureVisibilityWithoutCut = 3,
    CAM_e_TempState_GhostMode = 4,
    CAM_e_TempState_ApexMode = 5,
} e_ucCameraStates_;

typedef enum e_ucListViewport_ {
    CAM_e_NoViewport = -1,
} e_ucListViewport_;

struct stColliderInfo_ {
    int a_stColliderActors[2]; /* +0x0 */
    MTH3D_tdstVector_ a_stColliderVectors[2]; /* +0x8 */
    float a_xColliderReals[2]; /* +0x20 */
    unsigned char ucColliderType; /* +0x28 */
    unsigned char ucColliderPriority; /* +0x29 */
    unsigned char a2_ucUnused[2]; /* +0x2a */
};

struct stInterpolatedPosition {
    float stRot[4]; /* +0x0 */
    float stRotSca[4]; /* +0x10 */
    MTH3D_tdstVector_ stPos; /* +0x20 */
    MTH3D_tdstVector_ stVecSca; /* +0x2c */
    float xPercent; /* +0x38 */
};

struct stLanguage_ {
    int d_pTextsArray; /* +0x0 */
    unsigned short uwMaxNumberOfTexts; /* +0x4 */
    unsigned short uwNumberOfTexts; /* +0x6 */
};

struct stMorphData {
    unsigned short uwChannelNumber; /* +0x0 */
    unsigned short uwFrameNumber; /* +0x2 */
    unsigned char ucNbTarget; /* +0x4 */
    unsigned char ucAlign[3]; /* +0x5 */
    short a_xIndexTargetMT[10]; /* +0x8 */
    unsigned char a_ucMorphingAmountMT[10]; /* +0x1c */
};

struct tagGLArrayInfo {
    int size; /* +0x0 */
    unsigned int type; /* +0x4 */
    int stride; /* +0x8 */
    int pointer; /* +0xc */
};

struct tagGLlistdatas {
    tagGLlistdatas* pNext; /* +0x0 */
    int apData[3]; /* +0x4 */
};

struct tagListNodeSingle {
    unsigned int nIndex; /* +0x0 */
    struct tagListData* pData; /* +0x4 */
};

struct tagGLlistpool {
    unsigned int nFreeIndex; /* +0x0 */
    tagListNodeSingle aSingleIndex[64]; /* +0x4 */
    tagListNode* pFirstNode; /* +0x204 */
    tagListNode* pLastNode; /* +0x208 */
};

struct tagGLtexblock {
    unsigned int nTexID : 10; /* bit 0, byte +0x0 */
    int nStart : 11; /* bit 10, byte +0x0 */
    int nLength : 11; /* bit 21, byte +0x0 */
};

struct tagGLtexindex {
    unsigned int nTexID : 10; /* bit 0, byte +0x0 */
    int nStart : 11; /* bit 10, byte +0x0 */
};

struct tagGLtexname {
    unsigned char bAllocated; /* +0x0 */
    unsigned char bResident; /* +0x1 */
    float fPrioritize; /* +0x4 */
    unsigned int eDimension; /* +0x8 */
    int iTexBlock; /* +0xc */
    tag_GLtexture* pTex1D; /* +0x10 */
    tag_GLtexture* pTex2D; /* +0x14 */
    tag_GLtexture* pTexCube; /* +0x18 */
};

struct tagListNode {
    tagListNode* pNext; /* +0x0 */
    unsigned int nIndex; /* +0x4 */
    int iSize; /* +0x8 */
    int apData[1]; /* +0xc */
};

struct tag_GLlight {
    float vAmbient[4]; /* +0x0 */
    float vDiffuse[4]; /* +0x10 */
    float vSpecular[4]; /* +0x20 */
    float vPosition[4]; /* +0x30 */
    float vDirection[4]; /* +0x40 */
    float fSpotExponent; /* +0x50 */
    float fSpotCutoff; /* +0x54 */
    float fCosCutoff; /* +0x58 */
    float fConstantAttenuation; /* +0x5c */
    float fLinearAttenuation; /* +0x60 */
    float fQuadraticAttenuation; /* +0x64 */
} __attribute__((aligned(16)));

struct tag_GLmaterial {
    float vAmbient[4]; /* +0x0 */
    float vDiffuse[4]; /* +0x10 */
    float vSpecular[4]; /* +0x20 */
    float vEmission[4]; /* +0x30 */
    float fShininess; /* +0x40 */
    float fAmbientIndex; /* +0x44 */
    float fDiffuseIndex; /* +0x48 */
    float fSpecularIndex; /* +0x4c */
} __attribute__((aligned(16)));

struct tag_GLtexture {
    float vTexBorderColor[4]; /* +0x0 */
    unsigned int eDimension; /* +0x10 */
    unsigned int eTexFilterMin; /* +0x14 */
    unsigned int eTexFilterMag; /* +0x18 */
    unsigned int eTexWrapS; /* +0x1c */
    unsigned int eTexWrapT; /* +0x20 */
    int Image[7]; /* +0x24 */
    int iClutOffset; /* +0x40 */
    int iClutSize; /* +0x44 */
    int clut; /* +0x48 */
    unsigned char bClutUserMaintain; /* +0x4c */
};

struct tag_GLtexture_image {
    unsigned int target; /* +0x0 */
    int inputComponents; /* +0x4 */
    int width; /* +0x8 */
    int height; /* +0xc */
    unsigned int format; /* +0x10 */
    int pixels; /* +0x14 */
    int pixelsAux; /* +0x18 */
    int cbPixels; /* +0x1c */
    int cbPixelsAux; /* +0x20 */
    unsigned char pixelsChanged; /* +0x24 */
    unsigned char bConverted; /* +0x25 */
    unsigned char bUserMaintain; /* +0x26 */
    unsigned int uiSpan; /* +0x28 */
};

struct tag_GLtexture_set {
    float vTexEnvColor[4]; /* +0x0 */
    unsigned int eTexEnvMode; /* +0x10 */
    unsigned int nTexGenBits; /* +0x14 */
    unsigned short nTexGenModeS; /* +0x18 */
    unsigned short nTexGenModeT; /* +0x1a */
    unsigned short nTexGenModeR; /* +0x1c */
    unsigned short nTexGenModeQ; /* +0x1e */
    float vTexGenCoeffS[4]; /* +0x20 */
    float vTexGenCoeffT[4]; /* +0x30 */
    float vTexGenCoeffR[4]; /* +0x40 */
    float vTexGenCoeffQ[4]; /* +0x50 */
};

struct tagstVIFCode {
    unsigned short IMMEDIATE; /* +0x0 */
    unsigned char NUM; /* +0x2 */
    unsigned char CMD; /* +0x3 */
};

#include "r3/AIIds.h"

struct tdstPLA_Deformation_ {
    unsigned int ulNbOfDeformationLinks; /* +0x0 */
    tdstPLA_DeformationLink_* d_stDeformationLinks; /* +0x4 */
};

struct tdstPLA_Hierarchy_ {
    unsigned int ulNbOfCouples; /* +0x0 */
    tdstCouple_* d_stCouples; /* +0x4 */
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
    struct GLI_tdstMaterial_* p_stShadowVisualMaterial; /* +0xf0 */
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
    struct CINE_tdstCineActor_* h_CurrentCineActor; /* +0x1c0 */
    int hSkinMaterial[4]; /* +0x1c4 */
    unsigned int NbSkinMaterials; /* +0x1d4 */
    short xSkinIndex[4]; /* +0x1d8 */
};

struct tdstAChannel_ {
    struct HIE_tdstSuperObject_* hSupObject; /* +0x0 */
    struct HIE_tdstSuperObject_* hZoomSupObject; /* +0x4 */
    tdstAChannel_* p_stNextActiveChannel; /* +0x8 */
    tdstAChannel_* p_stFatherChannel; /* +0xc */
    stInterpolatedPosition ax_InterpolatedPositions[2]; /* +0x10 */
    unsigned char ucNbInterpolatedPositions; /* +0x88 */
    unsigned char bControlledChannel; /* +0x89 */
    unsigned char bLipsChannel; /* +0x8a */
    unsigned char bActiveChannel; /* +0x8b */
};

union tduGetSetParam_ {
    float xValue; /* +0x0 */
    int lValue; /* +0x0 */
    unsigned int ulValue; /* +0x0 */
    short wValue; /* +0x0 */
    unsigned short uwValue; /* +0x0 */
    char cValue; /* +0x0 */
    unsigned char ucValue; /* +0x0 */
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
    struct HIE_tdstSuperObject_* hSuperObject; /* +0x0 */
    struct tdstSuperObjectLinks_* hSOLinks; /* +0x0 */
    struct WP_tdstWayPoint_* m_hWayPoint; /* +0x0 */
    unsigned short xMask; /* +0x0 */
    struct tdstLipsSynchroTable_* hLipsSynchro; /* +0x0 */
    tdstObjectsTablesList_* hObjectTable; /* +0x0 */
    tdstFamilyList_* hFamily; /* +0x0 */
    struct _SND_tdstBlockEvent* pSoundEvent; /* +0x0 */
    tdstComport_* pComport; /* +0x0 */
    int hText; /* +0x0 */
    struct tdstParticleGenerator_* hParticleGenerator; /* +0x0 */
    struct GMT_tdstGameMaterial_* hGameMaterial; /* +0x0 */
    struct GLI_tdstMaterial_* hVisualMaterial; /* +0x0 */
    struct AI_tdstAIModel_* p_stModel; /* +0x0 */
    MTH3D_tdstVector_ stVectorValue; /* +0x0 */
    struct GLI_tdstLight_* p_stLight; /* +0x0 */
    struct WP_tdstGraph_* hGraph; /* +0x0 */
    tdstMacro_* p_stMacro; /* +0x0 */
    struct CINE_tdstCine_* p_stCine; /* +0x0 */
};

struct tdstActionParam_ {
    tduGetSetParam_ a_uParam[8]; /* +0x0 */
};

struct tdstActionTableEntry_ {
    tdstActionParam_ stActionParam; /* +0x0 */
    struct tdstNodeInterpret_* p_stNode; /* +0x60 */
    unsigned char bUsed; /* +0x64 */
    unsigned char ucNumRule; /* +0x65 */
    unsigned char bUseDefaultActionReturn; /* +0x66 */
    unsigned char ucNewActionReturn; /* +0x67 */
};

struct tdstActionTable_ {
    tdstActionTableEntry_* p_stEntry; /* +0x0 */
    unsigned char ucNbEntries; /* +0x4 */
    unsigned char ucNbEntriesUsed; /* +0x5 */
    unsigned char ucCurrentEntry; /* +0x6 */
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

struct tdstArrayData_ {
    int p_ucPointer; /* +0x0 */
    unsigned int ulArraySize; /* +0x4 */
};

struct tdstAveragePosition_ {
    MTH3D_tdstVector_ a_CheckedSpeed[8]; /* +0x0 */
    MTH3D_tdstVector_ a_CheckedPos[8]; /* +0x60 */
    float a_CheckedTime[8]; /* +0xc0 */
};

struct tdstBooleanData_ {
    unsigned char ucBitPosition; /* +0x0 */
    unsigned char ucCharData; /* +0x1 */
};

struct tdstBrain_ {
    struct AI_tdstMind_* p_stMind; /* +0x0 */
    struct GMT_tdstGameMaterial_* hLastCollidedGoThroughMaterial; /* +0x4 */
    unsigned char bWarnMechanicsFlag; /* +0x8 */
    unsigned char bActiveDuringTransition; /* +0x9 */
};

struct tdstSightAxisSystem_ {
    MTH3D_tdstVector_ SightAxis; /* +0x0 */
    MTH3D_tdstVector_ FirstComplementaryAxis; /* +0xc */
    MTH3D_tdstVector_ SecondComplementaryAxis; /* +0x18 */
};

struct tdstTransparentSuperObjectForCamera_ {
    struct HIE_tdstSuperObject_* hSuperObject; /* +0x0 */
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

struct tdstCollSet_ {
    struct tdstZdxList_* hZddList; /* +0x0 */
    struct tdstZdxList_* hZdeList; /* +0x4 */
    struct tdstZdxList_* hZdmList; /* +0x8 */
    struct tdstZdxList_* hZdrList; /* +0xc */
    struct tdstCsaList_* hZddActivationList; /* +0x10 */
    struct tdstCsaList_* hZdeActivationList; /* +0x14 */
    struct tdstCsaList_* hZdmActivationList; /* +0x18 */
    struct tdstCsaList_* hZdrActivationList; /* +0x1c */
    struct tdstZoneSetList_* hZddCurrentActivation; /* +0x20 */
    struct tdstZoneSetList_* hZdeCurrentActivation; /* +0x24 */
    struct tdstZoneSetList_* hZdrCurrentActivation; /* +0x28 */
    struct tdstZoneSetList_* hZdmCurrentActivation; /* +0x2c */
    unsigned int ulFBZddPriviligedZones; /* +0x30 */
    unsigned int ulFBZdePriviligedZones; /* +0x34 */
    unsigned int ulFBZdmPriviligedZones; /* +0x38 */
    unsigned int ulFBZdrPriviligedZones; /* +0x3c */
    unsigned char ucCollComputeFrequency; /* +0x40 */
    unsigned char ucCharacterPriority; /* +0x41 */
    unsigned char ucCollisionFlag; /* +0x42 */
    stColliderInfo_ stColliderInfo; /* +0x44 */
};

struct tdstComport_ {
    tdstTreeInterpret_* p_stRules; /* +0x0 */
    tdstTreeInterpret_* p_stSchedule; /* +0x4 */
    unsigned char ucNbRules; /* +0x8 */
};

struct tdstCouple_ {
    unsigned short wChild; /* +0x0 */
    unsigned short wFather; /* +0x2 */
};

struct tdstDataPath_ {
    char szGameData[256]; /* +0x0 */
    char szEngineDLL[256]; /* +0x100 */
    char szSaveGame[256]; /* +0x200 */
    char szWorld[256]; /* +0x300 */
    char szLevels[256]; /* +0x400 */
    char szSound[256]; /* +0x500 */
    char szGraphicsClasses[256]; /* +0x600 */
    char szGraphicsBanks[256]; /* +0x700 */
    char szVignettes[256]; /* +0x800 */
    char szOptions[256]; /* +0x900 */
    char szTemp[256]; /* +0xa00 */
    char szMenus[256]; /* +0xb00 */
    char szMenusAnims[256]; /* +0xc00 */
    char szVideo[256]; /* +0xd00 */
};

struct tdstDisplayVignetteDuringPlaying_ {
    unsigned char bAskToDisplayVignette; /* +0x0 */
    char szName[256]; /* +0x1 */
};

struct tdstDsgMem_ {
    tdstDsgVar_** p_p_stDsgVar; /* +0x0 */
    int p_cDsgMemBufferInit; /* +0x4 */
    int p_cDsgMemBuffer; /* +0x8 */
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
    struct tdstDynam_* h_Dynam; /* +0x8 */
    tdstBrain_* h_Brain; /* +0xc */
    tdstCineinfo_* h_Cineinfo; /* +0x10 */
    tdstCollSet_* h_CollSet; /* +0x14 */
    tdstMSWay_* h_MSWay; /* +0x18 */
    tdstMSLight_* h_MSLight; /* +0x1c */
    tdstSectInfo_* h_SectInfo; /* +0x20 */
    tdstMicro_* h_Micro; /* +0x24 */
    tdstMSSound_* h_MSSound; /* +0x28 */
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
    struct HIE_tdstSuperObject_* h_StdCamCaracter; /* +0x62c */
    struct HIE_tdstSuperObject_* h_DbgCamCharacter; /* +0x630 */
    tdstLanguageStructure_* p_stLanguageTable; /* +0x634 */
    struct FIL_tdstFileNameList_* hLevelNameList; /* +0x638 */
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
    struct tdstSuperObjectLinks_** p_hSOL; /* +0x1b84 */
    tdstGraphChainedListNode_* p_GraphChainedList; /* +0x1b88 */
    struct CINE_Manager_* stCineManager; /* +0x1b8c */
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

struct tdstFamilyList_ {
    tdstFamilyList_* hNextBrotherDyn; /* +0x0 */
    tdstFamilyList_* hPrevBrotherDyn; /* +0x4 */
    LST2_tdstAnchorTotdxHandleToFamilyListDyn* hFatherDyn; /* +0x8 */
    int otObjectFamilyType; /* +0xc */
    LST2_tdstAnchorTotdxHandleToStateOpt hForStateArray; /* +0x10 */
    LST2_tdstAnchorTotdxHandleToSubAnimOpt hForSubAnimArray; /* +0x18 */
    tdstObjectsTablesList_* h_DefaultObjectsTable; /* +0x20 */
    LST2_tdstAnchorTotdxHandleToObjectsTablesListOpt hForObjectsTablesList; /* +0x24 */
    struct COL_tdstBoundingSphere_* hBoundingSphere; /* +0x2c */
    tdstLipsSynchValue_* ax_stLipsSynchValues; /* +0x30 */
    unsigned int ulNumberLipSynchValues; /* +0x34 */
    unsigned int ulLipsChannel; /* +0x38 */
    unsigned int ulNumberOfChannels; /* +0x3c */
    unsigned char ucPriority; /* +0x40 */
    unsigned char ucOptimized; /* +0x41 */
    unsigned char ucStorageBank; /* +0x42 */
    unsigned char ucProperties; /* +0x43 */
};

struct tdstFogParams_ {
    float xDepthStart; /* +0x0 */
    float xDepthEnd; /* +0x4 */
    float xInfinite; /* +0x8 */
    float xBlendStart; /* +0xc */
    float xBlendEnd; /* +0x10 */
    GEO_tdstColor_ stColor; /* +0x14 */
};

struct tdstGliCaps_ {
    unsigned int ulSize; /* +0x0 */
    unsigned int ulDriverCaps; /* +0x4 */
    unsigned int ulTextureCaps; /* +0x8 */
    unsigned int ulSurfaceCaps; /* +0xc */
    unsigned int ulMemoryCaps; /* +0x10 */
    unsigned int ulTextureMaxSize; /* +0x14 */
    unsigned int ulTotalTextureMemory; /* +0x18 */
    unsigned int ulTotalVideoMemory; /* +0x1c */
    unsigned int ulTotalAGPMemory; /* +0x20 */
    unsigned int ulTexturePerChannelMemory[4]; /* +0x24 */
    unsigned char ucPrimarySurfacePixelFormat; /* +0x34 */
    float fRefreshRate; /* +0x38 */
};

struct tdstGraphChainedListNode_ {
    struct WP_tdstGraph_* GraphChainedListNodeInfo; /* +0x0 */
    tdstGraphChainedListNode_* p_NextGraphChainedListNode; /* +0x4 */
};

struct tdstIntelligence_ {
    tdstScriptAI_** p_p_stScriptAI; /* +0x0 */
    struct tdstNodeInterpret_* p_stCurrentSchedule; /* +0x4 */
    tdstComport_* p_stCurrentComport; /* +0x8 */
    tdstComport_* p_stPrevComport; /* +0xc */
    tdstActionTable_* p_stActionTable; /* +0x10 */
    unsigned int ulNoComportInit; /* +0x14 */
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
    struct HIE_tdstSuperObject_* hSuperObjectTargeted; /* +0x68 */
    struct HIE_tdstSuperObject_* hSecondSuperObjectTargeted; /* +0x6c */
    unsigned short uwDNMFlags; /* +0x70 */
    unsigned short uwIAFlags; /* +0x72 */
    e_ucListViewport_ eTypeOfViewport; /* +0x74 */
    char cChannel; /* +0x78 */
    unsigned char bIsActive; /* +0x79 */
    unsigned char bDebugCamera; /* +0x7a */
};

struct tdstLanguageStructure_ {
    char szLanguageCode[20]; /* +0x0 */
    char szLanguageText[20]; /* +0x14 */
};

struct tdstLipsSynchValue_ {
    char cCode; /* +0x0 */
    float xX; /* +0x4 */
    float xY; /* +0x8 */
    float xZ; /* +0xc */
};

struct tdstListOfMacro_ {
    tdstMacro_* p_stMacro; /* +0x0 */
    unsigned char ucNbMacro; /* +0x4 */
};

struct tdstMSLight_ {
    unsigned char bLocalLight; /* +0x0 */
    unsigned char bOnlyLocalLight; /* +0x1 */
    unsigned char bGiroPhare; /* +0x2 */
    unsigned char bPulsing; /* +0x3 */
    MTH3D_tdstVector_ stOffsetVect; /* +0x4 */
    MTH3D_tdstVector_ stAngle; /* +0x10 */
    float xStepGiro; /* +0x1c */
    float xStepPulse; /* +0x20 */
    float xMaxRangePulse; /* +0x24 */
    float xGiroAngle; /* +0x28 */
    struct GLI_tdstLight_* p_stLight; /* +0x2c */
    GEO_tdstGeometricObject_* p_stVisuLight; /* +0x30 */
    struct SECT_tdstListOfDNMLights_* hLightInSector; /* +0x34 */
    unsigned char ucNbRLIUse; /* +0x38 */
    unsigned char ucFirstRLI; /* +0x39 */
    unsigned char ucSecondRLI; /* +0x3a */
    float ucBlendPercent; /* +0x3c */
};

struct tdstMSSound_ {
    _RollOffParam stRollOff; /* +0x0 */
    struct HIE_tdstSuperObject_* hMechaCharacter; /* +0xc */
};

struct tdstMSWay_ {
    struct WP_tdstGraph_* m_hPath; /* +0x0 */
    int m_lIndex; /* +0x4 */
    char m_bIsCircular; /* +0x8 */
};

struct tdstMacro_ {
    tdstTreeInterpret_* p_stInitTree; /* +0x0 */
    tdstTreeInterpret_* p_stCurrentTree; /* +0x4 */
};

struct tdstMicro_ {
    MAT_tdstTransformation_* hMicroMatrix; /* +0x0 */
    unsigned char bIsActive; /* +0x4 */
};

struct tdstMorphChannelList_ {
    tdstMorphChannelList_* hNextBrotherDyn; /* +0x0 */
    tdstMorphChannelList_* hPrevBrotherDyn; /* +0x4 */
    LST2_tdstAnchorToCHN_tdxHandleToMorphElementDyn* hFatherDyn; /* +0x8 */
    unsigned short uwChannelNumber; /* +0xc */
    short MorphListIndex; /* +0xe */
};

struct tdstNodeCamera_ {
    struct HIE_tdstSuperObject_* p_stSuperObjectCamera; /* +0x0 */
    tdstNodeCamera_* hNextBrotherDyn; /* +0x4 */
    tdstNodeCamera_* hPrevBrotherDyn; /* +0x8 */
    LST2_tdstAnchorTotdxHandleToNodeCameraDyn* hFatherDyn; /* +0xc */
};

struct tdstNodeMainCharacter_ {
    struct HIE_tdstSuperObject_* hNewCharacterForTheNextFrame; /* +0x0 */
    struct HIE_tdstSuperObject_* hCharacter; /* +0x4 */
    tdstNodeMainCharacter_* hNextBrotherDyn; /* +0x8 */
    tdstNodeMainCharacter_* hPrevBrotherDyn; /* +0xc */
    LST2_tdstAnchorToMC_tdxHandleToMainCharacterNodeDyn* hFatherDyn; /* +0x10 */
};

struct tdstObjectTypeElement_ {
    tdstObjectTypeElement_* hNextBrotherDyn; /* +0x0 */
    tdstObjectTypeElement_* hPrevBrotherDyn; /* +0x4 */
    LST2_tdstAnchorTotdhHandleToObjectTypeElementDyn* hFatherDyn; /* +0x8 */
    int szName; /* +0xc */
    unsigned char ucElementPriority; /* +0x10 */
    unsigned char ucPermanentId; /* +0x11 */
};

struct tdstObjectType_ {
    LST2_tdstAnchorTotdhHandleToObjectTypeElementDyn hFamilyType; /* +0x0 */
    LST2_tdstAnchorTotdhHandleToObjectTypeElementDyn hModelType; /* +0xc */
    LST2_tdstAnchorTotdhHandleToObjectTypeElementDyn hPersonalType; /* +0x18 */
};

struct tdstObjectsTableElement_ {
    MTH3D_tdstVector_* p_stCustomZoom; /* +0x0 */
    int h_Target; /* +0x4 */
    unsigned int uwChannelNumber; /* +0x8 */
    unsigned short wTypeOfTarget; /* +0xc */
    unsigned char ucPhoneme; /* +0xe */
    unsigned char ucIntensity; /* +0xf */
    unsigned char ucExpression; /* +0x10 */
};

struct tdstObjectsTablesList_ {
    tdstObjectsTableElement_* d_stObjectsTable; /* +0x0 */
    tdstObjectsTableElement_* d_stInitObjectsTable; /* +0x4 */
    unsigned short wNumberOfElement; /* +0x8 */
    unsigned short wZDxUsed; /* +0xa */
};

struct tdstPLA_DeformationLink_ {
    unsigned short wChannel1; /* +0x0 */
    unsigned short wBorder1; /* +0x2 */
    unsigned short wChannel2; /* +0x4 */
    unsigned short wBorder2; /* +0x6 */
};

struct tdstPointerData_ {
    int p_vPointer; /* +0x0 */
    unsigned short uwBlocAndModuleID; /* +0x4 */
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

struct tdstSectInfo_ {
    struct HIE_tdstSuperObject_* hCurrentSector; /* +0x0 */
    struct SECT_tdstListOfSOCharacters_* hNodeInSector; /* +0x4 */
    MTH3D_tdstVector_ stPreviousPosition; /* +0x8 */
    struct HIE_tdstSuperObject_* hSectorSynchroCharacter; /* +0x14 */
};

struct tdstStandardGame_ {
    int otObjectFamilyType; /* +0x0 */
    int otObjectModelType; /* +0x4 */
    int otObjectPersonalType; /* +0x8 */
    struct HIE_tdstSuperObject_* h_SuperObject; /* +0xc */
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

struct tdstSubAnim_ {
    tdstAnim3d_* p_stSubAnim; /* +0x0 */
};

struct tdstSubMapPosition_ {
    int lSubMap; /* +0x0 */
    MAT_tdstTransformation_* hPosition; /* +0x4 */
    tdstSubMapPosition_* p_stNextPosition; /* +0x8 */
};

struct tdstTransition_ {
    tdstState_* h_TargetState; /* +0x0 */
    tdstState_* h_StateToGo; /* +0x4 */
    unsigned char ucLinkingType; /* +0x8 */
};

struct tdstTreeInterpret_ {
    struct tdstNodeInterpret_* p_stNodeInterpret; /* +0x0 */
};

struct tdstViewportManagement_ {
    struct HIE_tdstSuperObject_* hCamera; /* +0x0 */
    struct HIE_tdstSuperObject_* hTempCamera; /* +0x4 */
    GLI_tdstCamera_* p_stCamera; /* +0x8 */
    unsigned char bValid; /* +0xc */
};

struct tdst_EntryActions_ {
    struct IPT_tdstEntryElement_* hScreenSnapShot; /* +0x0 */
    struct IPT_tdstEntryElement_* hDisplayModeToggle; /* +0x4 */
    struct IPT_tdstEntryElement_* hDisplayRaster; /* +0x8 */
    struct IPT_tdstEntryElement_* hDisplayRasterMode; /* +0xc */
    struct IPT_tdstEntryElement_* hDisplayRasterPCU64; /* +0x10 */
    struct IPT_tdstEntryElement_* hReinitTheMap; /* +0x14 */
    struct IPT_tdstEntryElement_* hDisplayOnlyStatic; /* +0x18 */
    struct IPT_tdstEntryElement_* hDisplayLight; /* +0x1c */
    struct IPT_tdstEntryElement_* hDisplayZDC; /* +0x20 */
    struct IPT_tdstEntryElement_* hDisplaySectorInfos; /* +0x24 */
    struct IPT_tdstEntryElement_* hDisplayWaypoints; /* +0x28 */
    struct IPT_tdstEntryElement_* hDisplayBoundingVolumes; /* +0x2c */
    struct IPT_tdstEntryElement_* hDisplayRayTraceSegments; /* +0x30 */
    struct IPT_tdstEntryElement_* hDisplayActivatedGendoors; /* +0x34 */
    struct IPT_tdstEntryElement_* hClearOptionsDisplayed; /* +0x38 */
    struct IPT_tdstEntryElement_* hChooseLevel; /* +0x3c */
    struct IPT_tdstEntryElement_* hChooseLevelUp; /* +0x40 */
    struct IPT_tdstEntryElement_* hChooseLevelDown; /* +0x44 */
    struct IPT_tdstEntryElement_* hChooseLevelValidate; /* +0x48 */
    struct IPT_tdstEntryElement_* hChooseLevelInvalidate; /* +0x4c */
    struct IPT_tdstEntryElement_* hFlyingMode; /* +0x50 */
    struct IPT_tdstEntryElement_* hFlyingModeForward; /* +0x54 */
    struct IPT_tdstEntryElement_* hFlyingModeBackward; /* +0x58 */
    struct IPT_tdstEntryElement_* hFlyingModeUp; /* +0x5c */
    struct IPT_tdstEntryElement_* hFlyingModeDown; /* +0x60 */
    struct IPT_tdstEntryElement_* hFlyingModeLeft; /* +0x64 */
    struct IPT_tdstEntryElement_* hFlyingModeRight; /* +0x68 */
    struct IPT_tdstEntryElement_* hFlyingModeLookUp; /* +0x6c */
    struct IPT_tdstEntryElement_* hFlyingModeLookDown; /* +0x70 */
    struct IPT_tdstEntryElement_* hFlyingModeStrafeLeft; /* +0x74 */
    struct IPT_tdstEntryElement_* hFlyingModeStrafeRight; /* +0x78 */
    struct IPT_tdstEntryElement_* hFlyingModeDoubleSpeed; /* +0x7c */
    struct IPT_tdstEntryElement_* hFlyingModeHalfSpeed; /* +0x80 */
    struct IPT_tdstEntryElement_* hMemoryStackLog; /* +0x84 */
    struct IPT_tdstEntryElement_* hDisplayTextOverScanLimit; /* +0x88 */
    struct IPT_tdstEntryElement_* hAltDisplayTextOverScanLimit; /* +0x8c */
    struct IPT_tdstEntryElement_* hEngineMenu_Display; /* +0x90 */
    struct IPT_tdstEntryElement_* hEngineMenu_Enter; /* +0x94 */
    struct IPT_tdstEntryElement_* hEngineMenu_Up; /* +0x98 */
    struct IPT_tdstEntryElement_* hEngineMenu_Down; /* +0x9c */
    struct IPT_tdstEntryElement_* hEngineMenu_Left; /* +0xa0 */
    struct IPT_tdstEntryElement_* hEngineMenu_Right; /* +0xa4 */
    struct IPT_tdstEntryElement_* hEngineMenu_NextPage; /* +0xa8 */
    struct IPT_tdstEntryElement_* hEngineMenu_PrevPage; /* +0xac */
    struct IPT_tdstEntryElement_* hEngineMenu_Shortcut1; /* +0xb0 */
    struct IPT_tdstEntryElement_* hEngineMenu_Shortcut2; /* +0xb4 */
    struct IPT_tdstEntryElement_* hEngineMenu_CloseSubMenu; /* +0xb8 */
    struct IPT_tdstEntryElement_* hEngineMenu_Plus; /* +0xbc */
    struct IPT_tdstEntryElement_* hEngineMenu_Less; /* +0xc0 */
    struct IPT_tdstEntryElement_* hEngineMenu_Help; /* +0xc4 */
    struct IPT_tdstEntryElement_* hStartStopStep; /* +0xc8 */
    struct IPT_tdstEntryElement_* hPulseStep; /* +0xcc */
    struct IPT_tdstEntryElement_* hDebugCamera; /* +0xd0 */
    struct IPT_tdstEntryElement_* hPS2EnterSelectMode; /* +0xd4 */
    struct IPT_tdstEntryElement_* hPS2ChangeMap; /* +0xd8 */
    struct IPT_tdstEntryElement_* hPS2CaptureScreen; /* +0xdc */
    struct IPT_tdstEntryElement_* hDemoRecord; /* +0xe0 */
    struct IPT_tdstEntryElement_* hDemoInitRecord; /* +0xe4 */
    struct IPT_tdstEntryElement_* hDemoSave; /* +0xe8 */
    struct IPT_tdstEntryElement_* hDemoLoad; /* +0xec */
    struct IPT_tdstEntryElement_* hDemoLaunch; /* +0xf0 */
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
    struct HIE_tdstSuperObject_* hSuperObject; /* +0x0 */
    struct tdstSuperObjectLinks_* hSOLinks; /* +0x0 */
    struct WP_tdstWayPoint_* m_hWayPoint; /* +0x0 */
    unsigned short xMask; /* +0x0 */
    struct tdstLipsSynchroTable_* hLipsSynchro; /* +0x0 */
    tdstObjectsTablesList_* hObjectTable; /* +0x0 */
    tdstFamilyList_* hFamily; /* +0x0 */
    struct _SND_tdstBlockEvent* pSoundEvent; /* +0x0 */
    tdstComport_* pComport; /* +0x0 */
    int hText; /* +0x0 */
    struct tdstParticleGenerator_* hParticleGenerator; /* +0x0 */
    struct GMT_tdstGameMaterial_* hGameMaterial; /* +0x0 */
    struct GLI_tdstMaterial_* hVisualMaterial; /* +0x0 */
    struct AI_tdstAIModel_* p_stModel; /* +0x0 */
    MTH3D_tdstVector_* p_stVectorValue; /* +0x0 */
    struct GLI_tdstLight_* p_stLight; /* +0x0 */
    struct WP_tdstGraph_* hGraph; /* +0x0 */
    tdstMacro_* p_stMacro; /* +0x0 */
    struct CINE_tdstCine_* p_stCine; /* +0x0 */
};

union tduIdInterpret_ {
    tdeCondId_ eCondId; /* +0x0 */
    tdeKeyWordId_ eKeyWordId; /* +0x0 */
    tdeOperatorId_ eOperatorId; /* +0x0 */
    tdeFuncId_ eFuncId; /* +0x0 */
    tdeProcedureId_ eProcedureId; /* +0x0 */
    tdeFieldId_ eFieldId; /* +0x0 */
    tdeMetaActionId_ eMetaActionId; /* +0x0 */
    struct IPT_tdstEntryElement_* hInputAction; /* +0x0 */
};

struct AGO2_MEM_HandleDescriptors_ {
    unsigned int Handle; /* +0x0 */
    unsigned int Size; /* +0x4 */
    int Pointer; /* +0x8 */
    unsigned int Shrinked; /* +0xc */
};

struct AGO_V4D_ {
    float xX; /* +0x0 */
    float xY; /* +0x4 */
    float xZ; /* +0x8 */
    float xW; /* +0xc */
};

struct CAM_tdstComputedPosition_ {
    MTH3D_tdstVector_ stTarget; /* +0x0 */
    MTH3D_tdstVector_ stMovePos; /* +0xc */
    MTH3D_tdstVector_ stRefAxisZ; /* +0x18 */
    float xLinearSpeed; /* +0x24 */
    float xAngularSpeed; /* +0x28 */
    float xTargetSpeed; /* +0x2c */
};

struct CAM_tdstUpdateCamera_ {
    struct DNM_stReport* p_stReport; /* +0x0 */
    struct DNM_stDynamics* p_stDynamics; /* +0x4 */
    struct tdstCineinfo_* hCineinfo; /* +0x8 */
    struct tdstInternalStructurCineinfo_* hCineinfoWork; /* +0xc */
    struct tdstInternalStructurCineinfo_* hCineinfoCurrent; /* +0x10 */
    struct tdstInternalStructurCineinfo_* hCineinfoInit; /* +0x14 */
    struct tdstInternalStructurCineinfo_* hCineinfoVisibility; /* +0x18 */
    struct HIE_tdstSuperObject_* hSuperObjCamera; /* +0x1c */
    MTH3D_tdstVector_ stCurrentCameraPos; /* +0x20 */
    MTH3D_tdstVector_ stWantedCameraPos; /* +0x2c */
    MTH3D_tdstVector_ stRealWantedCameraPos; /* +0x38 */
    MTH3D_tdstVector_ stTargetedPersoRealPos; /* +0x44 */
    MTH3D_tdstVector_ stTargetedPersoPos; /* +0x50 */
    MTH3D_tdstVector_ stSecondTargetedPersoRealPos; /* +0x5c */
    MTH3D_tdstVector_ stSecondTargetedPersoPos; /* +0x68 */
    char cHasCutAlpha; /* +0x74 */
    float xAngleAlphaCut; /* +0x78 */
    float xAngleDeltaAlphaCut; /* +0x7c */
    char cTgtPersoIsMovingAbsolute; /* +0x80 */
    MTH3D_tdstVector_ stTgtPersoMoveAbsolute; /* +0x84 */
    char cTgtPersoIsMovingRelative; /* +0x90 */
    MTH3D_tdstVector_ stTgtPersoMoveRelative; /* +0x94 */
    CAM_tdstComputedPosition_ stCptPos; /* +0xa0 */
};

struct DelayedFrees_ {
    int Pointer; /* +0x0 */
    unsigned int CurrentFrame; /* +0x4 */
    unsigned int DisplayList; /* +0x8 */
};

typedef enum GAM_eLoadingMode {
    GAM_eFixLoading = 0,
    GAM_eLevelLoading = 1,
    GAM_eTransitionLoading = 2,
} GAM_eLoadingMode;

struct GEO_tdstFaceMapDescriptor_ {
    ACP_tdst2DUVValues_ stUVValues[3]; /* +0x0 */
    struct GLI_tdstMaterial_* hVisualMaterial; /* +0x18 */
};

typedef enum e_ucHMUStaticBlocks {
    E_ucHMUFirstMemoryBlock = 0,
    E_ucHMUFixNormalMemoryBlock = 0,
    E_ucHMUFixTempMemoryBlock = 1,
    E_ucHMULevelNormalMemoryBlock = 2,
    E_ucHMULevelTempMemoryBlock = 3,
    E_ucHMUTransition1NormalMemoryBlock = 4,
    E_ucHMUTransition1TempMemoryBlock = 5,
    E_ucHMUTransition2NormalMemoryBlock = 6,
    E_ucHMUTransition2TempMemoryBlock = 7,
    E_ucHMUBinaryMemoryBlock = 8,
    E_ucHMUMaxBlocksNb = 9,
} e_ucHMUStaticBlocks;

struct HMU_tdstMemoryStructure_ {
    e_ucHMUStaticBlocks m_eActualNormalMemoryBlock; /* +0x0 */
    e_ucHMUStaticBlocks m_eActualTempMemoryBlock; /* +0x4 */
    unsigned char bUseDynamicMemory[9]; /* +0x8 */
    unsigned char bIsInitialized[9]; /* +0x11 */
    unsigned int u32NumberOfAllocation[9]; /* +0x1c */
};

struct J_New_InterpolPoint_ {
    float Pos[4]; /* +0x0 */
    float Color[4]; /* +0x10 */
    float UVs[2]; /* +0x20 */
};

struct J_New_ParticleFace_ {
    float pPoints[3][4]; /* +0x0 */
    float pColors[3][4]; /* +0x30 */
    float pUVs[3][2]; /* +0x60 */
    unsigned int Pad[2]; /* +0x78 */
};

struct J_ParticleFace_ {
    float pPoints[3][4]; /* +0x0 */
    float pColors[3][4]; /* +0x30 */
    float pUVs[3][2]; /* +0x60 */
    unsigned int Pad[2]; /* +0x78 */
};

struct J_ParticleSprite_ {
    float Pos[4]; /* +0x0 */
    float Color[4]; /* +0x10 */
    float FaceNormal[4]; /* +0x20 */
    unsigned int Flags; /* +0x30 */
    unsigned int bFirst; /* +0x34 */
    unsigned int Pad[2]; /* +0x38 */
};

struct LifeBarStruct_ {
    float PosRightX; /* +0x0 */
    float PosBottomY; /* +0x4 */
    float CirclePerCent; /* +0x8 */
    float CurrentLife; /* +0xc */
    float MaxLife; /* +0x10 */
    float CenterIcon; /* +0x14 */
    float fAlpha; /* +0x18 */
    struct GLI_tdstMaterial_* pMat; /* +0x1c */
};

typedef enum PIC_tdeModePicking_ {
    PIC_C_ModePickingFace = 0,
    PIC_C_ModePickingEdge = 1,
    PIC_C_ModePickingPoint = 2,
} PIC_tdeModePicking_;

struct PS2STRIP_ {
    unsigned int NbIndices; /* +0x0 */
    unsigned int NbIndicesADC; /* +0x4 */
    unsigned int NbTriangles; /* +0x8 */
    unsigned int NbAllocated; /* +0xc */
    int pIndices; /* +0x10 */
    int pADC; /* +0x14 */
};

struct PS2STRIP_Vtx_ {
    float Position[4]; /* +0x0 */
    unsigned int Color[4]; /* +0x10 */
    unsigned int UVs[3]; /* +0x20 */
    unsigned int Normal; /* +0x2c */
    unsigned int Org; /* +0x30 */
};

struct SAV2_MenuOptionHeader_ {
    float fCenteringX; /* +0x0 */
    float fCenteringY; /* +0x4 */
    char bWideScreen; /* +0x8 */
    char bVibration; /* +0x9 */
    char bInversionHor; /* +0xa */
    char bInversionVert; /* +0xb */
};

typedef enum SAV2_tdeDataType_ {
    SAV2_eU8 = 1,
    SAV2_eU16 = 2,
    SAV2_eU32 = 3,
    SAV2_eFloat = 4,
    SAV2_eVector = 5,
    SAV2_eString = 6,
    SAV2_eNbType = 7,
} SAV2_tdeDataType_;

union SAV2_tduData_ {
    unsigned char u8Data; /* +0x0 */
    unsigned short u16Data; /* +0x0 */
    unsigned int u32Data; /* +0x0 */
    float fFloat; /* +0x0 */
    struct MTH3D_tdstVector_* p_stVector; /* +0x0 */
    int p_szString; /* +0x0 */
    int p_vArray; /* +0x0 */
};

struct SAV2_tdstElement_ {
    struct SAV2_tdstElement_* hNextBrotherDyn; /* +0x0 */
    struct SAV2_tdstElement_* hPrevBrotherDyn; /* +0x4 */
    struct LST2_tdstAnchorToSAV2_tdxHandleToElementDyn* hFatherDyn; /* +0x8 */
    int p_szElementName; /* +0xc */
    unsigned char ucDataInformation; /* +0x10 */
    unsigned char ucNumberOfData; /* +0x11 */
    SAV2_tduData_ uData; /* +0x14 */
};

struct SVG_stMCStatus_ {
    int iPort; /* +0x0 */
    int iSlot; /* +0x4 */
    int iStatus; /* +0x8 */
};

struct S_TXR_Header_ {
    unsigned int VersionID; /* +0x0 */
    unsigned int Flags; /* +0x4 */
    unsigned int SizeX; /* +0x8 */
    unsigned int SizeY; /* +0xc */
};

struct _Bigint {
    struct _Bigint* _next; /* +0x0 */
    int _k; /* +0x4 */
    int _maxwds; /* +0x8 */
    int _sign; /* +0xc */
    int _wds; /* +0x10 */
    unsigned int _x[1]; /* +0x14 */
};

struct _GL_BUFFERINFO {
    int iFrameBufferDepth; /* +0x0 */
    int iDepthBufferDepth; /* +0x4 */
    int iStencilBufferDepth; /* +0x8 */
    int iAccumBufferDepth; /* +0xc */
    int iAuxBufferBase; /* +0x10 */
    int iAuxBufferSize; /* +0x14 */
    int iAuxBufferPSM; /* +0x18 */
    int iAccumBufferBase; /* +0x1c */
    int iAccumBufferPSM; /* +0x20 */
    unsigned char bDoubleBufferMode; /* +0x24 */
    unsigned char bPlainBufferMode; /* +0x25 */
    int iScreenWidth; /* +0x28 */
    int iScreenHeight; /* +0x2c */
    int iSecondBufferWidth; /* +0x30 */
    int iSecondBufferHeight; /* +0x34 */
    int iSecondBufferWidthPower; /* +0x38 */
    int iSecondBufferHeightPower; /* +0x3c */
    int iSecondBufferBase; /* +0x40 */
    int iSecondBufferZBase; /* +0x44 */
    int iSecondBufferPSM; /* +0x48 */
    int iSecondBufferZPSM; /* +0x4c */
    int iSuperWidth; /* +0x50 */
    int iSuperHeight; /* +0x54 */
};

typedef enum _SIF_eInfoTypeId {
    SIF_E_UNDEFINED_INFO = -1,
    SIF_E_ENVIRONMENT_INFO = 0,
    SIF_E_MATERIAL_INFO = 1,
    SIF_E_SIZE_INFO = 2,
} _SIF_eInfoTypeId;

struct _Toby_ {
    unsigned int NbAllocatedSegments; /* +0x0 */
    unsigned int NbActualSegments; /* +0x4 */
    float fTransparency; /* +0x8 */
    struct _Toby_Part_* pSegments; /* +0xc */
};

struct __sbuf {
    int _base; /* +0x0 */
    int _size; /* +0x4 */
};

struct _atexit {
    struct _atexit* _next; /* +0x0 */
    int _ind; /* +0x4 */
    int _fns[32]; /* +0x8 */
};

struct _glue {
    struct _glue* _next; /* +0x0 */
    int _niobs; /* +0x4 */
    struct __sFILE* _iobs; /* +0x8 */
};

struct _stVector {
    float f32x; /* +0x0 */
    float f32y; /* +0x4 */
    float f32z; /* +0x8 */
};

typedef enum _tdeAreaName {
    E_FixArea = 0,
    E_LvlArea = 1,
    E_TransitionArea = 2,
    E_TransitionAreaOdd = 2,
    E_TransitionAreaEven = 3,
    E_VertexBufferArea = 4,
    E_FixKeyFramesArea = 5,
    E_LvlKeyFramesArea = 6,
    E_FirstKeyFramesArea = 7,
    E_KeyFramesArea0 = 7,
    E_KeyFramesArea1 = 8,
    E_KeyFramesArea2 = 9,
    E_KeyFramesArea3 = 10,
    E_KeyFramesArea4 = 11,
    E_KeyFramesArea5 = 12,
    E_KeyFramesArea6 = 13,
    E_KeyFramesArea7 = 14,
    E_KeyFramesArea8 = 15,
    E_KeyFramesArea9 = 16,
    E_KeyFramesArea10 = 17,
    E_KeyFramesArea11 = 18,
    E_KeyFramesArea12 = 19,
    E_KeyFramesArea13 = 20,
    E_KeyFramesArea14 = 21,
    E_KeyFramesArea15 = 22,
    E_KeyFramesArea16 = 23,
    E_KeyFramesArea17 = 24,
    E_KeyFramesArea18 = 25,
    E_KeyFramesArea19 = 26,
    E_KeyFramesArea20 = 27,
    E_KeyFramesArea21 = 28,
    E_KeyFramesArea22 = 29,
    E_KeyFramesArea23 = 30,
    E_KeyFramesArea24 = 31,
    E_KeyFramesArea25 = 32,
    E_KeyFramesArea26 = 33,
    E_KeyFramesArea27 = 34,
    E_KeyFramesArea28 = 35,
    E_KeyFramesArea29 = 36,
    E_KeyFramesArea30 = 37,
    E_KeyFramesArea31 = 38,
    E_KeyFramesArea32 = 39,
    E_KeyFramesArea33 = 40,
    E_KeyFramesArea34 = 41,
    E_KeyFramesArea35 = 42,
    E_KeyFramesArea36 = 43,
    E_KeyFramesArea37 = 44,
    E_KeyFramesArea38 = 45,
    E_KeyFramesArea39 = 46,
    E_KeyFramesArea40 = 47,
    E_KeyFramesArea41 = 48,
    E_KeyFramesArea42 = 49,
    E_KeyFramesArea43 = 50,
    E_KeyFramesArea44 = 51,
    E_KeyFramesArea45 = 52,
    E_KeyFramesArea46 = 53,
    E_KeyFramesArea47 = 54,
    E_KeyFramesArea48 = 55,
    E_KeyFramesArea49 = 56,
    E_KeyFramesArea50 = 57,
    E_KeyFramesArea51 = 58,
    E_KeyFramesArea52 = 59,
    E_KeyFramesArea53 = 60,
    E_KeyFramesArea54 = 61,
    E_KeyFramesArea55 = 62,
    E_KeyFramesArea56 = 63,
    E_KeyFramesArea57 = 64,
    E_KeyFramesArea58 = 65,
    E_KeyFramesArea59 = 66,
    E_KeyFramesArea60 = 67,
    E_KeyFramesArea61 = 68,
    E_KeyFramesArea62 = 69,
    E_KeyFramesArea63 = 70,
    E_KeyFramesArea64 = 71,
    E_KeyFramesArea65 = 72,
    E_KeyFramesArea66 = 73,
    E_KeyFramesArea67 = 74,
    E_KeyFramesArea68 = 75,
    E_KeyFramesArea69 = 76,
    E_KeyFramesArea70 = 77,
    E_KeyFramesArea71 = 78,
    E_KeyFramesArea72 = 79,
    E_KeyFramesArea73 = 80,
    E_KeyFramesArea74 = 81,
    E_KeyFramesArea75 = 82,
    E_KeyFramesArea76 = 83,
    E_KeyFramesArea77 = 84,
    E_KeyFramesArea78 = 85,
    E_KeyFramesArea79 = 86,
    E_KeyFramesArea80 = 87,
    E_KeyFramesArea81 = 88,
    E_KeyFramesArea82 = 89,
    E_KeyFramesArea83 = 90,
    E_KeyFramesArea84 = 91,
    E_KeyFramesArea85 = 92,
    E_KeyFramesArea86 = 93,
    E_KeyFramesArea87 = 94,
    E_KeyFramesArea88 = 95,
    E_KeyFramesArea89 = 96,
    E_KeyFramesArea90 = 97,
    E_KeyFramesArea91 = 98,
    E_KeyFramesArea92 = 99,
    E_KeyFramesArea93 = 100,
    E_KeyFramesArea94 = 101,
    E_KeyFramesArea95 = 102,
    E_KeyFramesArea96 = 103,
    E_KeyFramesArea97 = 104,
    E_KeyFramesArea98 = 105,
    E_KeyFramesArea99 = 106,
    E_LastKeyFramesArea = 106,
    E_FirstAnimationsArea = 107,
    E_AnimationsArea0 = 107,
    E_AnimationsArea1 = 108,
    E_AnimationsArea2 = 109,
    E_AnimationsArea3 = 110,
    E_AnimationsArea4 = 111,
    E_AnimationsArea5 = 112,
    E_AnimationsArea6 = 113,
    E_AnimationsArea7 = 114,
    E_AnimationsArea8 = 115,
    E_AnimationsArea9 = 116,
    E_AnimationsArea10 = 117,
    E_AnimationsArea11 = 118,
    E_AnimationsArea12 = 119,
    E_AnimationsArea13 = 120,
    E_AnimationsArea14 = 121,
    E_AnimationsArea15 = 122,
    E_AnimationsArea16 = 123,
    E_AnimationsArea17 = 124,
    E_AnimationsArea18 = 125,
    E_AnimationsArea19 = 126,
    E_AnimationsArea20 = 127,
    E_AnimationsArea21 = 128,
    E_AnimationsArea22 = 129,
    E_AnimationsArea23 = 130,
    E_AnimationsArea24 = 131,
    E_AnimationsArea25 = 132,
    E_AnimationsArea26 = 133,
    E_AnimationsArea27 = 134,
    E_AnimationsArea28 = 135,
    E_AnimationsArea29 = 136,
    E_AnimationsArea30 = 137,
    E_AnimationsArea31 = 138,
    E_AnimationsArea32 = 139,
    E_AnimationsArea33 = 140,
    E_AnimationsArea34 = 141,
    E_AnimationsArea35 = 142,
    E_AnimationsArea36 = 143,
    E_AnimationsArea37 = 144,
    E_AnimationsArea38 = 145,
    E_AnimationsArea39 = 146,
    E_AnimationsArea40 = 147,
    E_AnimationsArea41 = 148,
    E_AnimationsArea42 = 149,
    E_AnimationsArea43 = 150,
    E_AnimationsArea44 = 151,
    E_AnimationsArea45 = 152,
    E_AnimationsArea46 = 153,
    E_AnimationsArea47 = 154,
    E_AnimationsArea48 = 155,
    E_AnimationsArea49 = 156,
    E_AnimationsArea50 = 157,
    E_AnimationsArea51 = 158,
    E_AnimationsArea52 = 159,
    E_AnimationsArea53 = 160,
    E_AnimationsArea54 = 161,
    E_AnimationsArea55 = 162,
    E_AnimationsArea56 = 163,
    E_AnimationsArea57 = 164,
    E_AnimationsArea58 = 165,
    E_AnimationsArea59 = 166,
    E_AnimationsArea60 = 167,
    E_AnimationsArea61 = 168,
    E_AnimationsArea62 = 169,
    E_AnimationsArea63 = 170,
    E_AnimationsArea64 = 171,
    E_AnimationsArea65 = 172,
    E_AnimationsArea66 = 173,
    E_AnimationsArea67 = 174,
    E_AnimationsArea68 = 175,
    E_AnimationsArea69 = 176,
    E_AnimationsArea70 = 177,
    E_AnimationsArea71 = 178,
    E_AnimationsArea72 = 179,
    E_AnimationsArea73 = 180,
    E_AnimationsArea74 = 181,
    E_AnimationsArea75 = 182,
    E_AnimationsArea76 = 183,
    E_AnimationsArea77 = 184,
    E_AnimationsArea78 = 185,
    E_AnimationsArea79 = 186,
    E_AnimationsArea80 = 187,
    E_AnimationsArea81 = 188,
    E_AnimationsArea82 = 189,
    E_AnimationsArea83 = 190,
    E_AnimationsArea84 = 191,
    E_AnimationsArea85 = 192,
    E_AnimationsArea86 = 193,
    E_AnimationsArea87 = 194,
    E_AnimationsArea88 = 195,
    E_AnimationsArea89 = 196,
    E_AnimationsArea90 = 197,
    E_AnimationsArea91 = 198,
    E_AnimationsArea92 = 199,
    E_AnimationsArea93 = 200,
    E_AnimationsArea94 = 201,
    E_AnimationsArea95 = 202,
    E_AnimationsArea96 = 203,
    E_AnimationsArea97 = 204,
    E_AnimationsArea98 = 205,
    E_AnimationsArea99 = 206,
    E_LastAnimationsArea = 206,
    E_FirstLanguageArea = 207,
    E_LanguageArea0 = 207,
    E_LanguageArea1 = 208,
    E_LanguageArea2 = 209,
    E_LanguageArea3 = 210,
    E_LanguageArea4 = 211,
    E_LanguageArea5 = 212,
    E_LanguageArea6 = 213,
    E_LanguageArea7 = 214,
    E_LanguageArea8 = 215,
    E_LanguageArea9 = 216,
    E_LastLanguageArea = 216,
    E_AreaNumber = 217,
} _tdeAreaName;

struct _tdstBitmapFont {
    struct GLI_tdstTexture_* p_TextureData; /* +0x0 */
};

struct _tdstDefCharacter {
    unsigned short uwX; /* +0x0 */
    unsigned short uwY; /* +0x2 */
    unsigned short uwH; /* +0x4 */
    unsigned short uwW; /* +0x6 */
    unsigned short uwXBlackBox; /* +0x8 */
    short wYBaseLine; /* +0xa */
    unsigned char ucRefToFontBitmap; /* +0xc */
    unsigned char ucDef; /* +0xd */
};

struct tdstKerningPair {
    short wFirst; /* +0x0 */
    short wSecond; /* +0x2 */
    short wKernAmount; /* +0x4 */
};

struct _tdstFont {
    _tdstDefCharacter TabOfCharacter[256]; /* +0x0 */
    tdstKerningPair TabOfKerningPairsNotNull[200]; /* +0xe00 */
    unsigned short uwNbKerning; /* +0x12b0 */
};

union _tduRefRes {
    unsigned int Id; /* +0x0 */
    struct _tdstBlockResourceMem* pstPtr; /* +0x0 */
};

struct defAttribNode {
    int iAttribType; /* +0x0 */
    int EOP; /* +0x4 */
    int DummyA; /* +0x8 */
    struct defAttribNode* pNext; /* +0xc */
};

struct defAttribDepthBufferBit {
    defAttribNode AttribHead; /* +0x0 */
    unsigned int nEnableBits; /* +0x10 */
    unsigned char eDepthWriteMask; /* +0x14 */
};

struct defAttribEnableBit {
    defAttribNode AttribHead; /* +0x0 */
    unsigned int nEnableBits; /* +0x10 */
    unsigned int nLightBits; /* +0x14 */
    unsigned int nTextureEnableBits; /* +0x18 */
    unsigned int nTexGenBits; /* +0x1c */
};

struct defAttribEvalBit {
    defAttribNode AttribHead; /* +0x0 */
    unsigned int nTexGenBits; /* +0x10 */
};

struct defAttribLineBit {
    defAttribNode AttribHead; /* +0x0 */
    unsigned int nEnableBits; /* +0x10 */
    int iLineFactor; /* +0x14 */
    unsigned short nLineMask; /* +0x18 */
    float fLineWidth; /* +0x1c */
};

struct defAttribListBit {
    defAttribNode AttribHead; /* +0x0 */
    unsigned int uiListBase; /* +0x10 */
};

struct defAttribPixelModeBit {
    defAttribNode AttribHead; /* +0x0 */
    unsigned int eBufferReadMode; /* +0x10 */
    unsigned char bMapColor; /* +0x14 */
    unsigned char bMapStencil; /* +0x15 */
    int iIndexShift; /* +0x18 */
    int iIndexOffset; /* +0x1c */
    float fRedBias; /* +0x20 */
    float fRedScale; /* +0x24 */
    float fGreenBias; /* +0x28 */
    float fGreenScale; /* +0x2c */
    float fBlueBias; /* +0x30 */
    float fBlueScale; /* +0x34 */
    float fAlphaBias; /* +0x38 */
    float fAlphaScale; /* +0x3c */
    float fDepthBias; /* +0x40 */
    float fDepthScale; /* +0x44 */
    float fPixelZoomX; /* +0x48 */
    float fPixelZoomY; /* +0x4c */
};

struct defAttribPointBit {
    defAttribNode AttribHead; /* +0x0 */
    unsigned int nEnableBits; /* +0x10 */
    float fPointSize; /* +0x14 */
};

struct defAttribPolygonBit {
    defAttribNode AttribHead; /* +0x0 */
    unsigned int nEnableBits; /* +0x10 */
    unsigned int eCullFaceMode; /* +0x14 */
    unsigned int eFrontFaceMode; /* +0x18 */
    unsigned int ePolygonMode[2]; /* +0x1c */
};

struct defAttribPolygonStippleBit {
    defAttribNode AttribHead; /* +0x0 */
    unsigned char aPolygonMask[128]; /* +0x10 */
};

struct stInfoTextAffiche_ {
    int bFirstInit; /* +0x0 */
    unsigned int ulCurrentDelay; /* +0x4 */
    unsigned int ulTimer; /* +0x8 */
    unsigned int ulEvent; /* +0xc */
    short wCurrentLetterInString; /* +0x10 */
};

struct stMusicMarkerSlot {
    char szName[32]; /* +0x0 */
    int szBuffer; /* +0x20 */
    int iBufferSize; /* +0x24 */
};

struct stTfmtLineResults_ {
    short wStartChar; /* +0x0 */
    short wEndChar; /* +0x2 */
    MTH3D_tdstVector_ stLineOrigin; /* +0x4 */
};

struct tagListVertexBuffer {
    float avData[256][4]; /* +0x0 */
    unsigned char abCode[256]; /* +0x1000 */
    unsigned int aeTexUnit[256]; /* +0x1100 */
    unsigned int nCount; /* +0x1500 */
};

struct tag_stMultiTextureParameters {
    int ivUnpackCode[4]; /* +0x0 */
    float fTexture1UOffset; /* +0x10 */
    float fTexture1VOffset; /* +0x14 */
    unsigned int bTexture1Enable; /* +0x18 */
    unsigned int bReserve; /* +0x1c */
    float fTexture0UOffset; /* +0x20 */
    float fTexture0VOffset; /* +0x24 */
    unsigned int uiPRMODE1; /* +0x28 */
    unsigned int uiReserve1; /* +0x2c */
    int ivReserve1[4]; /* +0x30 */
    int ivReserve2[4]; /* +0x40 */
    int ivReserve3[4]; /* +0x50 */
    int ivReserve4[4]; /* +0x60 */
};

struct tag_stVU1MatriceL {
    int ivUnpackCode[4]; /* +0x0 */
    float mDiffuseLightColor[4][4]; /* +0x10 */
    float mDiffuseLightPosition[4][4]; /* +0x50 */
    float mSpecularLightColor[4][4]; /* +0x90 */
    float mSpecularLightReflection[4][4]; /* +0xd0 */
};

struct tag_stVU1MatriceT {
    int ivUnpackCode[4]; /* +0x0 */
    float mClipping[4][4]; /* +0x10 */
    float mNormal[4][4]; /* +0x50 */
    float mClippingScreen[4][4]; /* +0x90 */
    int ivUnpackCode2[4]; /* +0xd0 */
    float mLocalScreen[4][4]; /* +0xe0 */
    float mModelView[4][4]; /* +0x120 */
    int ivUnpackCode3[4]; /* +0x160 */
    float mGuardBandClipping[4][4]; /* +0x170 */
    float mGuardBandClippingScreen[4][4]; /* +0x1b0 */
};

struct tag_stVU1MatriceTinSDL {
    int ivUnpackCode[4]; /* +0x0 */
    float mLocalWorld[4][4]; /* +0x10 */
    float mNormal[4][4]; /* +0x50 */
};

struct tag_stVU1MatriceToutSDL {
    _sceDmaTag tagDMA; /* +0x0 */
    int ivUnpackCode[4]; /* +0x10 */
    float mClippingScreen[4][4]; /* +0x20 */
    int ivUnpackCode2[4]; /* +0x60 */
    float mProjection[4][4]; /* +0x70 */
    float mWorldView[4][4]; /* +0xb0 */
    float mGuardBandProjection[4][4]; /* +0xf0 */
    float mGuardBandClipping[4][4]; /* +0x130 */
    float mGuardBandClippingScreen[4][4]; /* +0x170 */
};

struct tag_stVU1Parameters {
    int tagDMA[4]; /* +0x0 */
    int ivUnpackCode[4]; /* +0x10 */
    float vAmbient[4]; /* +0x20 */
    float vScreenScale[4]; /* +0x30 */
    float vScreenOrg[4]; /* +0x40 */
    float vColorRange[4]; /* +0x50 */
    float fAlpha; /* +0x60 */
    float fShininess; /* +0x64 */
    unsigned int nColorMatMasks; /* +0x68 */
    unsigned int bFogging; /* +0x6c */
    unsigned int eFogMode; /* +0x70 */
    float fFogDensity; /* +0x74 */
    float fFogLinearStart; /* +0x78 */
    float fFogLinearEnd; /* +0x7c */
    unsigned int bTriangleFan; /* +0x80 */
    unsigned int uiClippingMask; /* +0x84 */
    unsigned int uiClippingStep; /* +0x88 */
    unsigned int bAutoNormalize; /* +0x8c */
    unsigned int uiNurbsReturnAddr; /* +0x90 */
    unsigned int ui_TandL_Entrance; /* +0x94 */
    unsigned int uiNurbsRowCount; /* +0x98 */
    unsigned int eClippingMode; /* +0x9c */
};

struct tagsceGsReg {
    unsigned long DATA; /* +0x0 */
};

typedef enum tdeFieldTypeId_ {
    eFieldType_Integer = 0,
    eFieldType_Float = 1,
    eFieldType_Vector = 2,
    eFieldType_Comport = 3,
    eFieldType_0To255 = 4,
    eNbFieldType = 5,
} tdeFieldTypeId_;

typedef enum tdeSOL_ObjPersistence_ {
    eSOL_UnknownPersistence = 0,
    eSOL_Persistent = 1,
    eSOL_NonPersistent = 2,
} tdeSOL_ObjPersistence_;

typedef enum tdeSOL_ObjType_ {
    eSOL_Error = 0,
    eSOL_SPO = 1,
    eSOL_Character = 2,
    eSOL_Waypoint = 3,
} tdeSOL_ObjType_;

typedef enum tdeTypeInterpret_ {
    E_ti_KeyWord = 0,
    E_ti_Condition = 1,
    E_ti_Operator = 2,
    E_ti_Function = 3,
    E_ti_Procedure = 4,
    E_ti_MetaAction = 5,
    E_ti_BeginMacro = 6,
    E_ti_EndMacro = 7,
    E_ti_EndTree = 8,
    E_ti_Field = 9,
    E_ti_DsgVar = 10,
    E_ti_DsgVarRef = 11,
    E_ti_Constant = 12,
    E_ti_Real = 13,
    E_ti_Button = 14,
    E_ti_ConstantVector = 15,
    E_ti_Vector = 16,
    E_ti_Mask = 17,
    E_ti_Module = 18,
    E_ti_DsgVarId = 19,
    E_ti_String = 20,
    E_ti_LipsSynchroRef = 21,
    E_ti_FamilyRef = 22,
    E_ti_PersoRef = 23,
    E_ti_ActionRef = 24,
    E_ti_SuperObjectRef = 25,
    E_ti_SOLinksRef = 26,
    E_ti_WayPointRef = 27,
    E_ti_TextRef = 28,
    E_ti_ComportRef = 29,
    E_ti_ModuleRef = 30,
    E_ti_SoundEventRef = 31,
    E_ti_ObjectTableRef = 32,
    E_ti_GameMaterialRef = 33,
    E_ti_VisualMaterialRef = 34,
    E_ti_ParticleGenerator = 35,
    E_ti_Color = 36,
    E_ti_ModelRef = 37,
    E_ti_Light = 38,
    E_ti_Caps = 39,
    E_ti_Graph = 40,
    E_ti_MacroRef = 41,
    E_ti_Unknown = 42,
    E_ti_CineRef = 43,
    E_ti_NbTypes = 44,
} tdeTypeInterpret_;

struct tdstA3dGENERAL_ForTransitions_ {
    unsigned short uwPrevious; /* +0x0 */
    unsigned short uwNext; /* +0x2 */
    unsigned short uwPreviousFrame; /* +0x4 */
    unsigned short uwNextFrame; /* +0x6 */
    unsigned short uwNumberOfMorphData; /* +0x8 */
    unsigned short uwNoSpeed; /* +0xa */
    float xNLParameter; /* +0xc */
};

struct tdstAlwaysActiveCharacter_ {
    struct tdstAlwaysActiveCharacter_* hNextBrotherDyn; /* +0x0 */
    struct tdstAlwaysActiveCharacter_* hPrevBrotherDyn; /* +0x4 */
    struct LST2_tdstAnchorTotdxHandleToAlwaysActiveCharacterNodeDyn* hFatherDyn; /* +0x8 */
    struct HIE_tdstSuperObject_* hAlwActSuperObject; /* +0xc */
    unsigned char bDynamicAlwaysActive; /* +0x10 */
};

struct tdstAlwaysModelList_ {
    struct tdstAlwaysModelList_* hNextBrotherDyn; /* +0x0 */
    struct tdstAlwaysModelList_* hPrevBrotherDyn; /* +0x4 */
    struct LST2_tdstAnchorToALW_tdxHandleToModelListDyn* hFatherDyn; /* +0x8 */
    int otObjectModelType; /* +0xc */
    struct tdstEngineObject_* p_stAlwaysObject; /* +0x10 */
};

struct tdstBlockInfo_ {
    int p_cBeginBlock; /* +0x0 */
    int p_cEndBlock; /* +0x4 */
    int p_cFirstFree; /* +0x8 */
    int p_cMaxMem; /* +0xc */
};

struct tdstChannel_ {
    unsigned short uwNumberOfKeys; /* +0x0 */
    unsigned short uwChannelNumber; /* +0x2 */
    unsigned short uwNumOfLocalPivotPos; /* +0x4 */
    unsigned short uwNumOfFirstFrame; /* +0x6 */
    unsigned int ulNumOfFirstFrameKF; /* +0x8 */
    unsigned int ulNumOfFirstKeyFrame; /* +0xc */
};

struct tdstCollideZdxList_ {
    struct COL_tdstCollideObject_* hGeoObj; /* +0x0 */
};

struct tdstCsaList_ {
    LST2_tdstAnchorToZDX_tdxHandleToZoneSetEncapsulationOpt hZoneSetEncapsulationList; /* +0x0 */
};

struct tdstDeformation_ {
    unsigned short uwChannel1; /* +0x0 */
    unsigned short uwFrontier1; /* +0x2 */
    unsigned short uwChannel2; /* +0x4 */
    unsigned short uwFrontier2; /* +0x6 */
};

struct tdstDemoCompressedTransform_ {
    unsigned short uwType; /* +0x0 */
    short a_sCoef[20]; /* +0x2 */
};

struct tdstDemoSOList_ {
    struct HIE_tdstSuperObject_* hCharacterSupObject; /* +0x0 */
    unsigned char ucReInit; /* +0x4 */
    unsigned char ucDeltaCounter; /* +0x5 */
    MTH3D_tdstVector_ _stTrs; /* +0x8 */
    tdstDemoCompressedTransform_ stCompressedTransform; /* +0x14 */
    short wStateNumber; /* +0x3e */
    unsigned short uwCurrentFrame; /* +0x40 */
    unsigned char ucActivate; /* +0x42 */
    unsigned char ucTransparence; /* +0x43 */
};

struct tdstSaveGameSlot_ {
    unsigned int ulDate; /* +0x0 */
    char szNewSlotName[2]; /* +0x4 */
    char szOldSlotName[2]; /* +0x6 */
};

struct tdstGameOptions_ {
    char szDefaultFileName[256]; /* +0x0 */
    char szCurrentFileName[256]; /* +0x100 */
    tdstSaveGameSlot_ a_stSaveGameSlots[1]; /* +0x200 */
    unsigned int ulNbOfSlots; /* +0x208 */
    unsigned int ulCurrentSlot; /* +0x20c */
    unsigned int ulDetails; /* +0x210 */
    unsigned int ulScreenSize; /* +0x214 */
    unsigned int ulPal60; /* +0x218 */
    unsigned int ulScreenSizeLoad; /* +0x21c */
    int s32VolumeSound; /* +0x220 */
    int s32VolumeVoice; /* +0x224 */
    int s32VolumeMusic; /* +0x228 */
    int s32VolumeAmbiance; /* +0x22c */
    int s32VolumeMenu; /* +0x230 */
};

struct tdstHierarchy_ {
    unsigned short uwChild; /* +0x0 */
    unsigned short uwFather; /* +0x2 */
};

struct tdstKeyFrame_ {
    unsigned short uwFrameNumber; /* +0x0 */
    unsigned short uwMask; /* +0x2 */
    unsigned short uwNumOfQuatOri; /* +0x4 */
    unsigned short uwNumOfQuatSca; /* +0x6 */
    unsigned short uwNumOfScaleValues; /* +0x8 */
    unsigned short uwNumOfPosition; /* +0xa */
    short swInterpolationParameter; /* +0xc */
};

struct tdstList_ {
    unsigned char ucNbElt; /* +0x0 */
    unsigned char ucMaxSize; /* +0x1 */
    struct HIE_tdstSuperObject_** p_hTabElt; /* +0x4 */
};

struct tdstNTTO_ {
    unsigned short uwTypeOfObject; /* +0x0 */
    unsigned short ucNumberInTable; /* +0x2 */
    unsigned char ucTransparency; /* +0x4 */
};

struct tdstOnlyFrame_ {
    unsigned short uwNumOfAngularSpeedQuat; /* +0x0 */
    unsigned short uwNumOfSpeedVector; /* +0x2 */
    unsigned short uwHierarchyNbCouples; /* +0x4 */
    unsigned short uwNumOfFirstHierarchyCouple; /* +0x6 */
    unsigned short uwDeformationNb; /* +0x8 */
    unsigned short uwNumOfFirstDeformation; /* +0xa */
    unsigned short uwNumOfSavedFrame; /* +0xc */
};

struct tdstPhysicalCollSet_ {
    struct COL_tdstCollideObject_* hZdm; /* +0x0 */
    struct COL_tdstCollideObject_* hZdd; /* +0x4 */
    struct COL_tdstCollideObject_* hZde; /* +0x8 */
    struct COL_tdstCollideObject_* hZdr; /* +0xc */
};

struct tdstSaveBuffer_ {
    int lCurrentPosition; /* +0x0 */
    int lSize; /* +0x4 */
    int szFileName; /* +0x8 */
    int szVmsComment; /* +0xc */
    int szBootRomComment; /* +0x10 */
    int szGameName; /* +0x14 */
    int p_vIconPalette; /* +0x18 */
    int p_vIconData; /* +0x1c */
    unsigned short uwNbIcon; /* +0x20 */
    unsigned short uwIconSpeed; /* +0x22 */
    int p_vVisualData; /* +0x24 */
    unsigned short uwVisualType; /* +0x28 */
    int szFileMode; /* +0x2c */
    int szSaveBuffer; /* +0x30 */
    char cFileMode; /* +0x34 */
};

struct tdstStackInfos_ {
    unsigned int ulPosAlloc; /* +0x0 */
    unsigned int ulStackPos; /* +0x4 */
    unsigned int ulMaxPos; /* +0x8 */
    unsigned int ulResetPos; /* +0xc */
    unsigned int ulFamilyPos; /* +0x10 */
};

struct tdstZdxIndexList_ {
    unsigned short uwZdxIndex; /* +0x0 */
};

struct tdstZdxList_ {
    LST2_tdstAnchorToZDX_tdxHandleToGeoZdxListOpt hGeoZdxList; /* +0x0 */
    unsigned short uwNumberOfZdx; /* +0x8 */
};

struct tdstZoneSetEncapsulation_ {
    struct tdstZoneSetList_* p_stZoneSetList; /* +0x0 */
    unsigned short uwIndex; /* +0x4 */
};

struct tdstZoneSetList_ {
    LST2_tdstAnchorToZDX_tdxHandleToZdxIndexListOpt hZdxIndexList; /* +0x0 */
};

struct tm {
    int tm_sec; /* +0x0 */
    int tm_min; /* +0x4 */
    int tm_hour; /* +0x8 */
    int tm_mday; /* +0xc */
    int tm_mon; /* +0x10 */
    int tm_year; /* +0x14 */
    int tm_wday; /* +0x18 */
    int tm_yday; /* +0x1c */
    int tm_isdst; /* +0x20 */
};

#endif /* R3_ENG_H */
