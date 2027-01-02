/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Ago\AGO3.cpp */

#include <stddef.h>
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
#include "r3/WP.h"
#include "r3/MTH3DVec.h"

typedef struct AI_tdstMind_ AI_tdstMind_;
typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct WP_tdstListOfArc_ WP_tdstListOfArc_;
typedef struct _SND_tdstBlockEvent _SND_tdstBlockEvent;
typedef struct tdstDynam_ tdstDynam_;
typedef struct tdstSuperObjectLinks_ tdstSuperObjectLinks_;
typedef struct AGO3_Chain AGO3_Chain;
typedef struct AGO3_SR_SpriteData AGO3_SR_SpriteData;
typedef struct AGO3_LE_SpriteData AGO3_LE_SpriteData;
typedef struct AGO3_LightExplosion AGO3_LightExplosion;
typedef struct AGO3_SBS_tdstSnowPart_ AGO3_SBS_tdstSnowPart_;
typedef struct AGO3_SimpleSparks AGO3_SimpleSparks;
typedef struct AGO3_CR_SpriteData AGO3_CR_SpriteData;
typedef struct AGO3_CanRipple AGO3_CanRipple;
typedef struct AGO3_WEF_SpriteData AGO3_WEF_SpriteData;
typedef struct AGO3_WaveEnvelopedFist AGO3_WaveEnvelopedFist;
typedef struct C_Vector C_Vector;
typedef struct AGO3_FS_SpriteData AGO3_FS_SpriteData;
typedef struct AGO3Smoke_InternalData_ AGO3Smoke_InternalData_;
typedef struct AGO3_Smoke AGO3_Smoke;
typedef struct AGO3_ScoreDisplay AGO3_ScoreDisplay;
typedef struct AGO3_Part AGO3_Part;
typedef struct AGO3_LinkChainComputing AGO3_LinkChainComputing;
typedef struct AGO3_TFS_SpriteData AGO3_TFS_SpriteData;
typedef struct AGO3_HU_SpriteData AGO3_HU_SpriteData;
typedef struct AGO3_HurricaneUpper AGO3_HurricaneUpper;
typedef struct AGO3_Transition AGO3_Transition;
typedef struct AGO3_ShootSmoke AGO3_ShootSmoke;
typedef struct AGO3_SB_SpriteData AGO3_SB_SpriteData;
typedef struct AGO3_SwirlingBubbles AGO3_SwirlingBubbles;
typedef struct AGO3_DigitalScoreDisplay AGO3_DigitalScoreDisplay;
typedef struct AGO3_SpriteDurationFade AGO3_SpriteDurationFade;
typedef struct AGO3_SpriteZoom AGO3_SpriteZoom;
typedef struct AGO3_SMUV_Scroll_ AGO3_SMUV_Scroll_;
typedef struct AGO3_WaveEnvelopedFist2 AGO3_WaveEnvelopedFist2;
typedef struct AGO3_GrowingUVAnimatedFireBall AGO3_GrowingUVAnimatedFireBall;
typedef struct stRECT stRECT;
typedef struct AGO3_OrientedTarget AGO3_OrientedTarget;
typedef struct AGO3_BeamWithUVs AGO3_BeamWithUVs;
typedef struct AGO3_CR2_SpriteData AGO3_CR2_SpriteData;
typedef struct AGO3_CustomRipple AGO3_CustomRipple;
typedef struct AGO3_SpriteDurationFade2 AGO3_SpriteDurationFade2;
typedef struct AGO3_GrowingUVAnimatedFireBallMoving AGO3_GrowingUVAnimatedFireBallMoving;
typedef struct AGO3_FistSmoke AGO3_FistSmoke;
typedef struct _tdstBinarizedDataForMenu _tdstBinarizedDataForMenu;
typedef struct AGO3_SR_Scroll_ AGO3_SR_Scroll_;
typedef struct AGO3_SphericalRadiance AGO3_SphericalRadiance;
typedef struct AGO3_TurningFistSmoke AGO3_TurningFistSmoke;
typedef struct AGO3_ScrollMatUV AGO3_ScrollMatUV;
typedef struct stPOINT stPOINT;
typedef struct AGO3_Target AGO3_Target;
typedef struct AGO3_Snowboard_SnowEffect AGO3_Snowboard_SnowEffect;
typedef struct AGO3_GrowingFireBall AGO3_GrowingFireBall;
typedef struct GLD_tdstDeviceAttributes_ GLD_tdstDeviceAttributes_;

extern "C" float g_fTimeDifference;
extern "C" void AGO2_MEM_FreeFromHandle(unsigned int Handle);

struct C_Vector {
    float Vector[4]; /* +0x0 */
    C_Vector(void) {}
    ~C_Vector(void) {}
} __attribute__((aligned(16)));

struct AGO3_Part {
    float m_fCreationTime; /* +0x0 */
    unsigned char _extractor_padding_00[12]; /* implicitly added by extractor; +0x4..0xf */
    C_Vector m_Position; /* +0x10 */
    GLI_tdstMaterial_* m_pMat1; /* +0x20 */
    unsigned char m_Finished; /* +0x24 */
    /* vtable pointer at +0x28; retail slots: +0x08 DesInit, +0x0c Kill_Enabled,
     * +0x10 Process, +0x14 Display (the base DesInit/Kill_Enabled bodies are in AGO3.h). */
    virtual void DesInit(void) {}
    virtual int Kill_Enabled(void) { return 1; }
    virtual void Process(void);
    virtual void Display(GLD_tdstViewportAttributes_* hVp);
    void Init(MTH3D_tdstVector_* pPosition, GLI_tdstMaterial_* pMat1);
};

struct AGO3_Chain : AGO3_Part {
    MTH3D_tdstVector_ m_stPos; /* +0x30 */
    MTH3D_tdstVector_ m_stVector; /* +0x3c */
    MTH3D_tdstVector_ m_stIntermediateVector; /* +0x48 */
    MTH3D_tdstVector_ m_stDirection; /* +0x54 */
    MTH3D_tdstVector_ m_stIntermediateDirection; /* +0x60 */
    float m_fSize; /* +0x6c */
    float m_fIntermediateSize; /* +0x70 */
    float m_fLinkType; /* +0x74 */
    float m_fMainSize; /* +0x78 */
    static MTH3D_tdstVector_ m_stLastPosition;
    void Display(GLD_tdstViewportAttributes_* hVp);
    void Init(MTH3D_tdstVector_* p_stStartingPosition, MTH3D_tdstVector_* p_stEndingPosition, GLI_tdstMaterial_* pMat1, float fLinkType);
    void Process(void);
};

struct AGO3_SR_SpriteData {
    MTH3D_tdstVector_ P3; /* +0x0 */
    MTH3D_tdstVector_ P4; /* +0xc */
    MTH3D_tdstVector_ P5; /* +0x18 */
    MTH3D_tdstVector_ P6; /* +0x24 */
};

struct AGO3_LE_SpriteData {
    float fSize; /* +0x0 */
    float fTransparency; /* +0x4 */
    float fAngle; /* +0x8 */
    MTH3D_tdstVector_ stPosition; /* +0xc */
    MTH3D_tdstVector_ stDirection; /* +0x18 */
};

struct AGO3_LightExplosion : AGO3_Part {
    int m_pLightMat; /* +0x30 */
    MTH3D_tdstVector_ m_stDirection; /* +0x34 */
    float m_fSize; /* +0x40 */
    float m_fDuration; /* +0x44 */
    int m_bInit; /* +0x48 */
    unsigned int m_ulCloudID; /* +0x4c */
    AGO3_LE_SpriteData m_a_stCloud[12]; /* +0x50 */
    AGO3_LE_SpriteData m_a_stParticle[20]; /* +0x200 */
    unsigned int m_a_ulParticleID[20]; /* +0x4d0 */
    static float m_a_fCloudExpansionTrajectory1[];
    static float m_a_fCloudExpansionTrajectory2[];
    static float m_a_fAnimatedCloud[][4];
    static float m_a_fParticleID[][4];
    void Display(GLD_tdstViewportAttributes_* hVp);
    void Process(void);
    void Init(MTH3D_tdstVector_* p_stPosition, MTH3D_tdstVector_* p_stDirection, GLI_tdstMaterial_* pMat1, float fSize);
    void DesInit(void);
    AGO3_LightExplosion(void);
};

struct AGO3_SBS_tdstSnowPart_ {
    MTH3D_tdstVector_ stPartPos; /* +0x0 */
    MTH3D_tdstVector_ stPartDir; /* +0xc */
    float fSize; /* +0x18 */
    float fAngle; /* +0x1c */
    float fAlpha; /* +0x20 */
};

struct AGO3_SimpleSparks : AGO3_Part {
    unsigned int m_hArray; /* +0x30 */
    float m_fTransparency; /* +0x34 */
    unsigned int m_NbParticles; /* +0x38 */
    float m_fSize; /* +0x3c */
    void Display(GLD_tdstViewportAttributes_* hVp);
    void Process(void);
    void DesInit(void);
    void Init(MTH3D_tdstVector_* pPosition, GLI_tdstMaterial_* pMat1, MTH3D_tdstVector_* pParam, float fParameter);
};

struct AGO3_CR_SpriteData {
    float fSize; /* +0x0 */
    float fTransparency; /* +0x4 */
    float fPosition; /* +0x8 */
    unsigned int ulType; /* +0xc */
};

struct AGO3_CanRipple : AGO3_Part {
    float m_fMainSize; /* +0x30 */
    float m_fTime; /* +0x34 */
    float m_fTime2; /* +0x38 */
    AGO3_CR_SpriteData m_a_stSprite[4]; /* +0x3c */
    unsigned int m_ulDirection; /* +0x7c */
    unsigned int m_ulFirstSprite; /* +0x80 */
    MTH3D_tdstVector_ m_stInitialPosition; /* +0x84 */
    MTH3D_tdstVector_ m_stAdditionnalVector; /* +0x90 */
    int m_bRegeneration; /* +0x9c */
    void Display(GLD_tdstViewportAttributes_* hVp);
    void Process(void);
    void Init(MTH3D_tdstVector_* p_stStartingPosition, MTH3D_tdstVector_* p_stDirection, GLI_tdstMaterial_* pMat1, float fStartStop);
    AGO3_CanRipple(void);
};

struct AGO3_WEF_SpriteData {
    float fSize; /* +0x0 */
    float fTransparency; /* +0x4 */
    MTH3D_tdstVector_ stPosition; /* +0x8 */
    MTH3D_tdstVector_ stInitialPosition; /* +0x14 */
    MTH3D_tdstVector_ stAdditionnalVector; /* +0x20 */
    unsigned int ulNbIntermediates; /* +0x2c */
    MTH3D_tdstVector_ a_stIntermediatePosition[10]; /* +0x30 */
};

struct AGO3_WaveEnvelopedFist : AGO3_Part {
    float m_fMainSize; /* +0x30 */
    MTH3D_tdstVector_ m_a_stPosition[2]; /* +0x34 */
    unsigned int m_a_ulNbAGOs[2]; /* +0x4c */
    unsigned int m_a_ulFirstFree[2]; /* +0x54 */
    unsigned int m_a_ulFirstSet[2]; /* +0x5c */
    unsigned int m_a_ulColor[2]; /* +0x64 */
    AGO3_WEF_SpriteData m_stSprite[2][64]; /* +0x6c */
    static int m_hHandle;
    void Display(GLD_tdstViewportAttributes_* hVp);
    void Process(void);
    void Init(MTH3D_tdstVector_* pPosition, MTH3D_tdstVector_* pDirection, GLI_tdstMaterial_* pMat1, float fColor);
    void DesInit(void);
    AGO3_WaveEnvelopedFist(void);
};

struct AGO3_FS_SpriteData {
    float fSize; /* +0x0 */
    float fTransparency; /* +0x4 */
    MTH3D_tdstVector_ stPosition; /* +0x8 */
    MTH3D_tdstVector_ a_stSpritePosition[6][6]; /* +0x14 */
    unsigned int a_ulType[6]; /* +0x1c4 */
    C_Vector a_stSpriteDirection[2]; /* +0x1e0 */
    unsigned int ulNbIntermediates; /* +0x200 */
};

struct AGO3Smoke_InternalData_ {
    C_Vector Position; /* +0x0 */
    C_Vector Direction; /* +0x10 */
    float fTransparency; /* +0x20 */
    float fRotationSpeed; /* +0x24 */
    float fCurrentAngle; /* +0x28 */
    float fSize; /* +0x2c */
    float fAnimationSpeed; /* +0x30 */
    float fCurrentAnimTime; /* +0x34 */
};

struct AGO3_Smoke : AGO3_Part {
    AGO3Smoke_InternalData_ m_Sprites[8]; /* +0x30 */
    void Display(GLD_tdstViewportAttributes_* hVp);
    void Process(void);
    void Init(MTH3D_tdstVector_* pPosition, GLI_tdstMaterial_* pMat1, float fParameter);
};

struct AGO3_ScoreDisplay : AGO3_Part {
    float m_fMainSize; /* +0x30 */
    float m_fDisplayDuration; /* +0x34 */
    float m_fFadeDuration; /* +0x38 */
    float m_fCurrentTime; /* +0x3c */
    float m_fTransparency; /* +0x40 */
    float m_fCurrentFadeTime; /* +0x44 */
    unsigned int m_dwScoreID; /* +0x48 */
    static float m_a_fUV[12][2];
    /* The retail's table is 8 bytes (two floats) but the target addresses it
     * with lui/%lo: as a const object it is not placed in small data. */
    static const float m_a_fSize[2];
    static int m_a_dwScore[12];
    void Display(GLD_tdstViewportAttributes_* hVp);
    void Process(void);
    void Init(MTH3D_tdstVector_* pPosition, MTH3D_tdstVector_* pDirection, GLI_tdstMaterial_* pMat1, float fScore);
};

struct AGO3_LinkChainComputing : AGO3_Part {
    MTH3D_tdstVector_ m_stInitialFistPosition[2]; /* +0x30 */
    int m_bInitWasDone; /* +0x48 */
    int m_bCanDisplay; /* +0x4c */
    int m_bLightning; /* +0x50 */
    GLI_tdstMaterial_* m_pLightningMat; /* +0x54 */
    MTH3D_tdstVector_ m_a_stLinkPos[100]; /* +0x58 */
    MTH3D_tdstVector_ m_a_stLLinkPos[50]; /* +0x508 */
    unsigned int m_ulNbLinks; /* +0x760 */
    unsigned int m_ulNbLightnings; /* +0x764 */
    float m_fImpulseDuration; /* +0x768 */
    float m_fImpulseTime; /* +0x76c */
    int m_bImpulse; /* +0x770 */
    static int m_hHandle;
    void DesInit(void);
    void Display(GLD_tdstViewportAttributes_* hVp);
    void Process(void);
    void Init(MTH3D_tdstVector_* p_stStartingPosition, MTH3D_tdstVector_* p_stEndingDirection, GLI_tdstMaterial_* pMat1, float fFist);
    AGO3_LinkChainComputing(void);
};

struct AGO3_TFS_SpriteData {
    float fSize; /* +0x0 */
    float fTransparency; /* +0x4 */
    MTH3D_tdstVector_ stPosition; /* +0x8 */
    MTH3D_tdstVector_ a_stSpritePosition[6][6]; /* +0x14 */
    unsigned int a_ulType[6]; /* +0x1c4 */
    C_Vector a_stSpriteDirection[2]; /* +0x1e0 */
    unsigned int ulNbIntermediates; /* +0x200 */
    MTH3D_tdstVector_ a_stIntermediatePosition[5]; /* +0x204 */
};

struct AGO3_HU_SpriteData {
    float fSize; /* +0x0 */
    float fTransparency; /* +0x4 */
    float fPositionZ; /* +0x8 */
    MTH3D_tdstVector_* pstInitialPosition; /* +0xc */
    MTH3D_tdstVector_* pstAdditionnalVector; /* +0x10 */
};

struct AGO3_HurricaneUpper : AGO3_Part {
    float m_fMainSize; /* +0x30 */
    float m_fMainRotation; /* +0x34 */
    AGO3_HU_SpriteData m_a_stSprite[25]; /* +0x38 */
    unsigned int m_ulFirstSprite; /* +0x22c */
    MTH3D_tdstVector_ m_a_stInitialPosition[25]; /* +0x230 */
    MTH3D_tdstVector_ m_a_stAdditionnalVector[25]; /* +0x35c */
    int m_bAlive; /* +0x488 */
    int m_bIsActive; /* +0x48c */
    MTH3D_tdstVector_ m_Position; /* +0x490 */
    float m_fTime; /* +0x49c */
    float m_fEndTime; /* +0x4a0 */
    AGO3_HurricaneUpper(void);
    void Display(GLD_tdstViewportAttributes_* hVp);
    void Process(void);
    void Init(MTH3D_tdstVector_* pPosition, MTH3D_tdstVector_* pDirection, GLI_tdstMaterial_* pMat1, float fParameter);
    int Kill_Enabled(void);
};

struct AGO3_Transition : AGO3_Part {
    float m_fFadeDelay; /* +0x30 */
    float m_fDelayBeforeMessage; /* +0x34 */
    float m_fTime; /* +0x38 */
    float m_fTimeSinceLoadingMessage; /* +0x3c */
    float m_fMessagePosition[2]; /* +0x40 */
    float m_fThreeDotsPosition[2]; /* +0x48 */
    char m_szLoadingMessage[28]; /* +0x50 */
    char m_szDots[12]; /* +0x6c */
    unsigned int m_dwNbDots; /* +0x78 */
    unsigned int m_dwNbDisplayedDots; /* +0x7c */
    void DisplayLoadingMessage(GLD_tdstViewportAttributes_* hVp);
    void Process(void);
    static char m_szThreeDots[4];
    static int m_hHandle;
    void DesInit(void);
    void Display(GLD_tdstViewportAttributes_* hVp);
    AGO3_Transition(void);
    void Init(void);
};

struct AGO3_ShootSmoke : AGO3_Part {
    float m_fLaps1; /* +0x30 */
    float m_fLaps2; /* +0x34 */
    unsigned int m_ulNumSprites; /* +0x38 */
    float m_fTime; /* +0x3c */
    MTH3D_tdstVector_ m_stInitialPosition; /* +0x40 */
    MTH3D_tdstVector_ m_stAdditionnalVector; /* +0x4c */
    MTH3D_tdstMatrix_ m_stAxes; /* +0x58 */
    float m_fTransparency; /* +0x7c */
    float m_fScale; /* +0x80 */
    float m_a_fXYNoise[14][3]; /* +0x84 */
    float m_a_fScale[14]; /* +0x12c */
    float m_a_fTransparency[14]; /* +0x164 */
    void Display(GLD_tdstViewportAttributes_* hVp);
    void Process(void);
    void Init(MTH3D_tdstVector_* pPosition, MTH3D_tdstVector_* pDirection, GLI_tdstMaterial_* pMat1, float fParameter);
};

struct AGO3_SB_SpriteData {
    MTH3D_tdstVector_ stPosition; /* +0x0 */
    MTH3D_tdstVector_ stDirection; /* +0xc */
    float fSize; /* +0x18 */
    float fDelay; /* +0x1c */
    float fTimeBeforeDeath; /* +0x20 */
};

struct AGO3_SwirlingBubbles : AGO3_Part {
    MTH3D_tdstVector_ m_stDirection; /* +0x30 */
    MTH3D_tdstVector_ m_stLastPos; /* +0x3c */
    float m_fAngle; /* +0x48 */
    unsigned int m_ulNbBubbles; /* +0x4c */
    unsigned int m_ulFirstFree; /* +0x50 */
    unsigned int m_ulFirstSet; /* +0x54 */
    int m_bAlive; /* +0x58 */
    int m_bGenerationInProgress; /* +0x5c */
    AGO3_SB_SpriteData m_stSprite[512]; /* +0x60 */
    void Display(GLD_tdstViewportAttributes_* hVp);
    void Process(void);
    static int m_hHandle;
    void DesInit(void);
    AGO3_SwirlingBubbles(void);
    void Init(MTH3D_tdstVector_* pPosition, MTH3D_tdstVector_* pDirection, GLI_tdstMaterial_* pMat1, float fParameter);
};

struct AGO3_DigitalScoreDisplay : AGO3_Part {
    int m_bFirstTime; /* +0x30 */
    unsigned int m_dwScore; /* +0x34 */
    float m_fScore; /* +0x38 */
    int m_a_dwDigitToAdd[5]; /* +0x3c */
    unsigned int m_dwCarryScoreUp; /* +0x50 */
    unsigned int m_dwCarryScoreDown; /* +0x54 */
    unsigned int m_dwVibrationType; /* +0x58 */
    float m_fInvCurrentVibrationFrequency; /* +0x5c */
    float m_fCurrentHalfFrequency; /* +0x60 */
    float m_fImpulse; /* +0x64 */
    unsigned int m_hHandleID; /* +0x68 */
    static int m_a_hHandle[2];
    static int m_bVisible[2];
    static float m_fSpinningTime[2];
    static float m_fSpinningBaseTime[2];
    static float m_a_fScoreToAdd[2];
    static float m_a_fScoreToAddPerSec[2];
    static float m_fComboTime;
    static unsigned int m_dwComboStatus;
    static float m_a_fComboPositionOnScreen[3][2];
    static float m_a_fScoreOnScreen[4];
    static float m_a_fScoreContainer[12];
    static float m_fPixelToScreen;
    static float m_fContainerWidthPercentage;
    static float m_a_fDigitXY[2][5][2];
    static float m_a_fDigitScreenXY[2][5][2];
    static float m_a_fDigitSizeOnContainer[4];
    static float m_a_fDigitSizeOnScreen[4];
    static float m_a_fGlowingPos[4];
    static float m_a_fGlowing[4];
    static const float m_a_fDigitSize[2];
    static float m_a_fDigitUV[10][2];
    static float m_a_fDigitValue[2][5];
    static int m_a_dwDigit[2][5];
    static const unsigned int m_a_dwNumDigits[2];
    static float m_a_fVibrationDisplacement[2];
    static const float m_fHeightDifference[1];
    static unsigned int m_dwComboID;
    static int m_bPaused;
    static float m_fComboSpeed;
    static float m_fInvComboSpeed;
    static float m_fComboBlinkTime;
    static float m_fVibrationTime;
    static float m_fGlowingTime;
    static float m_a_fDigitNumTurns[2][5];
    static float m_a_fVibrationDelay[2];
    static float m_a_fVibrationFrequency[4];
    static float m_a_fVibrationRange[4];
    void DisplayScore(GLD_tdstViewportAttributes_* hVp);
    void Process(void);
    void Init(MTH3D_tdstVector_* pPosition, MTH3D_tdstVector_* pDirection, GLI_tdstMaterial_* pMat1, float fScoreToAdd);
    void DesInit(void);
    void SetSizes(float fContainerWidthPercentage);
    void Display(GLD_tdstViewportAttributes_* hVp);
    AGO3_DigitalScoreDisplay(void);
};

struct AGO3_SpriteDurationFade : AGO3_Part {
    float m_fMainSize; /* +0x30 */
    float m_fDisplayDuration; /* +0x34 */
    float m_fFadeInDuration; /* +0x38 */
    float m_fFadeOutDuration; /* +0x3c */
    float m_fCurrentTime; /* +0x40 */
    float m_fTransparency; /* +0x44 */
    float m_fCurrentFadeInTime; /* +0x48 */
    float m_fCurrentFadeOutTime; /* +0x4c */
    float m_fInvFadeInDurationAlpha; /* +0x50 */
    float m_fInvFadeOutDurationAlpha; /* +0x54 */
    void Display(GLD_tdstViewportAttributes_* hVp);
    void Process(void);
    void Init(MTH3D_tdstVector_* pPosition, MTH3D_tdstVector_* pDirection, GLI_tdstMaterial_* pMat1, float fParameter);
};

struct AGO3_SpriteZoom : AGO3_Part {
    float m_fMainSize; /* +0x30 */
    float m_fDisplayDuration; /* +0x34 */
    float m_fZoomPercentage; /* +0x38 */
    float m_fCurrentTime; /* +0x3c */
    float m_fCurrentZoom; /* +0x40 */
    float m_fCurrentSize; /* +0x44 */
    void Display(GLD_tdstViewportAttributes_* hVp);
    void Process(void);
    void Init(MTH3D_tdstVector_* pPosition, MTH3D_tdstVector_* pDirection, GLI_tdstMaterial_* pMat1, float fParameter);
};

struct AGO3_SMUV_Scroll_ {
    float fOriginalValue; /* +0x0 */
    float fFirstOffset; /* +0x4 */
    float fFinalOffset; /* +0x8 */
    float fAcceleration; /* +0xc */
    unsigned int ulAcceleratorType; /* +0x10 */
};

struct AGO3_WaveEnvelopedFist2 : AGO3_Part {
    float m_fMainSize; /* +0x30 */
    MTH3D_tdstVector_ m_a_stPosition[2]; /* +0x34 */
    unsigned int m_a_ulNbAGOs[2]; /* +0x4c */
    unsigned int m_a_ulFirstFree[2]; /* +0x54 */
    unsigned int m_a_ulFirstSet[2]; /* +0x5c */
    unsigned int m_a_ulColor[2]; /* +0x64 */
    AGO3_WEF_SpriteData m_stSprite[2][64]; /* +0x6c */
    static int m_hHandle;
    void Display(GLD_tdstViewportAttributes_* hVp);
    void Process(void);
    /* The retail mangled name takes a direction too (debug lists 3 parameters). */
    void Init(MTH3D_tdstVector_* pPosition, MTH3D_tdstVector_* pDirection, GLI_tdstMaterial_* pMat1, float fColor);
    void DesInit(void);
    AGO3_WaveEnvelopedFist2(void);
};

struct AGO3_GrowingUVAnimatedFireBall : AGO3_Part {
    float m_fSize; /* +0x30 */
    float m_fCurrentU; /* +0x34 */
    float m_fCurrentV; /* +0x38 */
    float m_fAnimationTime; /* +0x3c */
    float m_fAngleSpeed; /* +0x40 */
    void Display(GLD_tdstViewportAttributes_* hVp);
    void Process(void);
    void Init(MTH3D_tdstVector_* pPosition, MTH3D_tdstVector_* pDirection, GLI_tdstMaterial_* pMat1, float fParameter);
};

struct stRECT {
    int left; /* +0x0 */
    int top; /* +0x4 */
    int right; /* +0x8 */
    int bottom; /* +0xc */
};

struct AGO3_OrientedTarget : AGO3_Part {
    MTH3D_tdstVector_ m_stDirection; /* +0x30 */
    float m_fTiltedAngle; /* +0x3c */
    float m_fSize; /* +0x40 */
    float m_a_fSpriteVertex[4][3]; /* +0x44 */
    void Display(GLD_tdstViewportAttributes_* hVp);
    void Process(void);
    void DesInit(void);
    AGO3_OrientedTarget(void);
    void Init(MTH3D_tdstVector_* pPosition, MTH3D_tdstVector_* pDirection, GLI_tdstMaterial_* pMat1, float fParameter);
};

struct AGO3_BeamWithUVs : AGO3_Part {
    float m_fSize; /* +0x30 */
    float m_fRepetition; /* +0x34 */
    unsigned char _extractor_padding_00[8]; /* implicitly added by extractor; +0x38..0x3f */
    C_Vector m_Direction; /* +0x40 */
    void Display(GLD_tdstViewportAttributes_* hVp);
    void Process(void);
    void Init(MTH3D_tdstVector_* pPosition, MTH3D_tdstVector_* pDirection, GLI_tdstMaterial_* pMat1, float fSize, float fRepetition);
};

struct AGO3_CR2_SpriteData {
    float fSize; /* +0x0 */
    float fTransparency; /* +0x4 */
    float fPosition; /* +0x8 */
    MTH3D_tdstVector_ stPosition; /* +0xc */
    unsigned int ulType; /* +0x18 */
};

struct AGO3_CustomRipple : AGO3_Part {
    float m_fMainSize; /* +0x30 */
    float m_fTime; /* +0x34 */
    float m_fTime2; /* +0x38 */
    float m_fGlobalTime; /* +0x3c */
    AGO3_CR2_SpriteData m_a_stSprite[64]; /* +0x40 */
    unsigned int m_ulFirstSprite; /* +0x740 */
    MTH3D_tdstVector_ m_stDirection; /* +0x744 */
    MTH3D_tdstVector_ m_stInitialPosition; /* +0x750 */
    MTH3D_tdstVector_ m_stAdditionnalVector; /* +0x75c */
    int m_bRegeneration; /* +0x768 */
    unsigned int m_dwNumRipples; /* +0x76c */
    float m_fRippleLength; /* +0x770 */
    int m_bFirstTime; /* +0x774 */
    float m_fSpaceBetweenTwoSprites; /* +0x778 */
    float m_fMaxSizePercentage; /* +0x77c */
    float m_fIntermediatePercentage; /* +0x780 */
    float m_fTimeToReachNextLevel; /* +0x784 */
    float m_fRippleFadeOutDistance; /* +0x788 */
    float m_fRippleFadeInDistance; /* +0x78c */
    float m_fInvRippleFadeInDistance; /* +0x790 */
    float m_fTotalDuration; /* +0x794 */
    float m_fStartEndRippleTime; /* +0x798 */
    unsigned int m_dwAutoStartStop; /* +0x79c */
    void Display(GLD_tdstViewportAttributes_* hVp);
    void Process(void);
    void Init(MTH3D_tdstVector_* p_stStartingPosition, MTH3D_tdstVector_* p_stDirection, GLI_tdstMaterial_* pMat1, float fStartStop);
    AGO3_CustomRipple(void);
};

struct AGO3_SpriteDurationFade2 : AGO3_Part {
    float m_fMainSize; /* +0x30 */
    float m_fDisplayDuration; /* +0x34 */
    float m_fFadeDuration; /* +0x38 */
    float m_fCurrentTime; /* +0x3c */
    float m_fTransparency; /* +0x40 */
    float m_fCurrentFadeTime; /* +0x44 */
    unsigned char _extractor_padding_00[8]; /* implicitly added by extractor; +0x48..0x4f */
    C_Vector m_BottomPos; /* +0x50 */
    void Display(GLD_tdstViewportAttributes_* hVp);
    void Process(void);
    void Init(MTH3D_tdstVector_* pPosition, MTH3D_tdstVector_* pDirection, GLI_tdstMaterial_* pMat1, float fParameter);
};

struct AGO3_GrowingUVAnimatedFireBallMoving : AGO3_Part {
    float m_fSize; /* +0x30 */
    float m_fCurrentU; /* +0x34 */
    float m_fCurrentV; /* +0x38 */
    float m_fAnimationTime; /* +0x3c */
    float m_fAngleSpeed; /* +0x40 */
    unsigned char _extractor_padding_00[12]; /* implicitly added by extractor; +0x44..0x4f */
    C_Vector m_Direction; /* +0x50 */
    void Display(GLD_tdstViewportAttributes_* hVp);
    void Process(void);
    void Init(MTH3D_tdstVector_* pPosition, MTH3D_tdstVector_* pDirection, GLI_tdstMaterial_* pMat1, float fParameter);
};

struct AGO3_FistSmoke : AGO3_Part {
    float m_fMainSize; /* +0x30 */
    unsigned int m_ulFist; /* +0x34 */
    unsigned int m_a_ulNbAGOs[2]; /* +0x38 */
    unsigned int m_a_ulFirstFree[2]; /* +0x40 */
    unsigned int m_a_ulFirstSet[2]; /* +0x48 */
    AGO3_FS_SpriteData m_stSprite[2][50]; /* +0x50 */
    static int m_hHandle;
    void Display(GLD_tdstViewportAttributes_* hVp);
    void Process(void);
    void Init(MTH3D_tdstVector_* pPosition, MTH3D_tdstVector_* pDirection, GLI_tdstMaterial_* pMat1, float fForwardSpeed);
    void DesInit(void);
    AGO3_FistSmoke(void);
};

struct _tdstBinarizedDataForMenu {
    int hText; /* +0x0 */
};

struct AGO3_SR_Scroll_ {
    float fFirstOffset; /* +0x0 */
    float fFinalOffset; /* +0x4 */
    float fAcceleration; /* +0x8 */
    unsigned int ulAcceleratorType; /* +0xc */
};

struct AGO3_SphericalRadiance : AGO3_Part {
    MTH3D_tdstVector_ m_P1; /* +0x30 */
    MTH3D_tdstVector_ m_P2; /* +0x3c */
    MTH3D_tdstVector_ m_Dir1; /* +0x48 */
    MTH3D_tdstVector_ m_Dir2; /* +0x54 */
    AGO3_SR_SpriteData m_a_stSprite[25]; /* +0x60 */
    AGO3_SR_Scroll_ m_a_stScroll[2]; /* +0x510 */
    float m_fCurrentTime; /* +0x530 */
    float m_fDuration; /* +0x534 */
    float m_fInverseOfDuration; /* +0x538 */
    float m_fFinalValue[2]; /* +0x53c */
    unsigned int m_ulNumRays; /* +0x544 */
    float m_fInnerRadius; /* +0x548 */
    float m_fOuterRadius; /* +0x54c */
    int m_bHalfSphere; /* +0x550 */
    unsigned int m_hHandleID; /* +0x554 */
    static int m_a_hHandle[10];
    AGO3_SphericalRadiance(void);
    void DesInit(void);
    void Display(GLD_tdstViewportAttributes_* hVp);
    void Process(void);
    void Init(MTH3D_tdstVector_* pPosition, MTH3D_tdstVector_* pDirection, GLI_tdstMaterial_* pMat1);
};

struct AGO3_TurningFistSmoke : AGO3_Part {
    float m_fMainSize; /* +0x30 */
    unsigned int m_ulFist; /* +0x34 */
    unsigned int m_a_ulNbAGOs[2]; /* +0x38 */
    unsigned int m_a_ulFirstFree[2]; /* +0x40 */
    unsigned int m_a_ulFirstSet[2]; /* +0x48 */
    AGO3_TFS_SpriteData m_stSprite[2][50]; /* +0x50 */
    static AGO3_TurningFistSmoke* m_pAGO3_TFS_Object;
    static int m_bInProgress[2];
    static C_Vector m_a_stInitialSpriteDirection[2];
    static C_Vector m_a_stInitialSpritePosition[2];
    void Display(GLD_tdstViewportAttributes_* hVp);
    void Process(void);
    void Init(MTH3D_tdstVector_* pPosition, MTH3D_tdstVector_* pDirection, GLI_tdstMaterial_* pMat1, float fForwardSpeed);
    AGO3_TurningFistSmoke(void);
};

struct AGO3_ScrollMatUV : AGO3_Part {
    float m_fCurrentTime; /* +0x30 */
    float m_fDuration; /* +0x34 */
    float m_fInverseOfDuration; /* +0x38 */
    AGO3_SMUV_Scroll_ m_a_stScroll[2]; /* +0x3c */
    void Display(GLD_tdstViewportAttributes_* hVp);
    void Process(void);
    void DesInit(void);
    void Init(MTH3D_tdstVector_* pPosition, MTH3D_tdstVector_* pDirection, GLI_tdstMaterial_* pMat1, float fDuration);
};

struct stPOINT {
    int x; /* +0x0 */
    int y; /* +0x4 */
};

struct AGO3_Target : AGO3_Part {
    float m_fSize; /* +0x30 */
    float m_fOrientation; /* +0x34 */
    void Display(GLD_tdstViewportAttributes_* hVp);
    void Process(void);
    void Init(MTH3D_tdstVector_* pPosition, MTH3D_tdstVector_* pDirection, GLI_tdstMaterial_* pMat1, float fParameter);
};

struct AGO3_Snowboard_SnowEffect : AGO3_Part {
    float m_fWidth; /* +0x30 */
    float m_fLength; /* +0x34 */
    float m_fMaxVerticalAngle; /* +0x38 */
    GLI_tdstMaterial_* m_pSnowParticleMat; /* +0x3c */
    MTH3D_tdstVector_ m_stDirection; /* +0x40 */
    MTH3D_tdstVector_ m_stDistanceVect; /* +0x4c */
    unsigned int m_dwEffectID; /* +0x58 */
    float m_fDistanceBelowSurf; /* +0x5c */
    float m_fVerticalAngle; /* +0x60 */
    AGO3_SBS_tdstSnowPart_ m_a_stSnowParticle[64]; /* +0x64 */
    unsigned int m_dwNumSnowParts; /* +0x964 */
    unsigned int m_dwFirstFreePart; /* +0x968 */
    unsigned int m_dwFirstUsedPart; /* +0x96c */
    int m_bOnAir; /* +0x970 */
    float m_fParameter; /* +0x974 */
    float m_fSide; /* +0x978 */
    MTH3D_tdstVector_ m_stLastPosition; /* +0x97c */
    int m_bFirstInit; /* +0x988 */
    float m_fDistance; /* +0x98c */
    float m_fVPosition; /* +0x990 */
    float m_fUPosition; /* +0x994 */
    void Display(GLD_tdstViewportAttributes_* hVp);
    void Process(void);
    void GeneratePartsOnLanding(void);
    void GeneratePartsOnAir(void);
    void GeneratePartsOnGround(void);
    void Init(MTH3D_tdstVector_* p_stPosition, MTH3D_tdstVector_* p_stDirection, GLI_tdstMaterial_* pMat1, float fParameter);
    static int m_hHandle;
    void DesInit(void);
    AGO3_Snowboard_SnowEffect(void);
};

struct AGO3_GrowingFireBall : AGO3_GrowingUVAnimatedFireBall {
    void Display(GLD_tdstViewportAttributes_* hVp);
};

struct GLD_tdstDeviceAttributes_ {
    unsigned int dwHeight; /* +0x0 */
    unsigned int dwWidth; /* +0x4 */
    float xPixelDimensionX; /* +0x8 */
    float xPixelDimensionY; /* +0xc */
    int p_cVirtualScreen; /* +0x10 */
    int lPitch; /* +0x14 */
    int p_sZBuffer; /* +0x18 */
    unsigned int dwFullScreenModeX; /* +0x1c */
    unsigned int dwFullScreenModeY; /* +0x20 */
    unsigned int dwFullScreenModeBpp; /* +0x24 */
    int hFullScreenModeWnd; /* +0x28 */
    int hNormalModeWnd; /* +0x2c */
    int bFullScreen; /* +0x30 */
    unsigned int uiTypeDriver; /* +0x34 */
    stPOINT pClientOnPrimary; /* +0x38 */
    stRECT rtClientRect; /* +0x40 */
    stRECT rtWindowRect; /* +0x50 */
};

extern "C" float AGO2_g_pfCosTable[512];
float* p_fCosTable = AGO2_g_pfCosTable;
unsigned int AGO3_g_Parts[2048];
extern "C" unsigned int AGO_g_PreviousCurrentFrame;
extern "C" tdstEngineStructure_ g_stEngineStructure;
unsigned int g_hLastAllocatedAGO3;
int g_bReInitAGO;
unsigned int g_dwAGOHandle;
unsigned int AGO_gProcessTrameCounter;
unsigned int g_ulNumberOfAgos3;
unsigned int AGO_g_WasDisplayedInMirror_DoNOT_Burry;
int AGO_g_WeirdAura;
float UpMul = 0.15f;
int AGO3_g_Impose_SUB_BlendingMode;
static int AGO3_C_WaveEnvelopedFistShape[51] =
{
    11, 28, 36, 44, 49, 53, 56, 58, 60, 61, 62, 63, 63, 63, 63, 63, 62,
    60, 59, 57, 54, 51, 47, 43, 40, 36, 32, 29, 26, 23, 20, 17, 15, 14,
    12, 10, 9, 8, 7, 7, 6, 4, 4, 3, 3, 2, 2, 1, 1, 0, 0
};
static int AGO3_C_HUShape[25] =
{
    20, 20, 21, 22, 23, 25, 27, 29, 31, 33, 36, 40, 42,
    45, 48, 53, 57, 62, 67, 74, 80, 87, 95, 106, 118
};

extern "C" void GLI_xSetMaterialTextureDecalage(GLI_tdstMaterial_* hMaterial, float fUSpeed, float fVSpeed, int unused, int bSwitch);
extern "C" unsigned int AGO2_MEM_Alloc(unsigned int Size);
extern "C" void AGO_Define_OrthogonalVectors(MTH3D_tdstVector_* p_stDirection, MTH3D_tdstVector_* p_stVector1, MTH3D_tdstVector_* p_stVector2);
extern "C" char* AGO2_MEM_GetPointerFromHandle(unsigned int Handle);
extern "C" void GLI_vEndWorldSprites(void);
extern "C" void GLI_vDrawWorldQuadWithUVsAndFade(GLD_tdstViewportAttributes_* hVp, MTH3D_tdstVector_* p_stP1, MTH3D_tdstVector_* p_stP2, MTH3D_tdstVector_* p_stP3, MTH3D_tdstVector_* p_stP4, float fU0, float fV0, float fU1, float fV1, GLI_tdstMaterial_* hMaterial, float fAlpha, float fFade);
struct _Toby_Part_;
extern "C" int Toby_g_Container;
extern "C" GLI_tdstMaterial_* AGO_g_TobyMaterial;
extern "C" unsigned char bIsInitAllDone;
extern "C" void HMU_fn_vFree(void** p_vPointer, unsigned char bTempMalloc);
extern "C" void* memset(void* _pDst, int _iValue, unsigned int _ulSize);
extern "C" float GLI_vGetGlobalAlpha(void);
extern "C" int SCT_g_DrawingMirrored;
extern "C" GLI_tdstTexture_* GLI_xRefreshAnimatedTextureIfNeeded(GLI_tdstMaterial_* hVisualMaterial);
extern "C" void GLI_vDrawWorldSemiLookatSprite(MTH3D_tdstVector_* param0, MTH3D_tdstVector_* a3_fPosition2, GLI_tdstMaterial_* pMaterial, int param3, float fSizeX, float fParam5, int bFade, float Alpha1, float Alpha2);
extern "C" int GLI_vDrawWorldSpriteWithUVsOrientedOpt(MTH3D_tdstVector_* param0, GLI_tdstMaterial_* hVisualMaterial, float SizeX, float SizeY, float U1, float V1, float U2, float V2, GLD_tdstViewportAttributes_* _p_stViewport, unsigned int AnimTime, float fAngle);
extern "C" int GLI_vDrawWorldSpriteWithUVsOpt(MTH3D_tdstVector_* param0, GLI_tdstMaterial_* hVisualMaterial, float SizeX, float SizeY, float U1, float V1, float U2, float V2, GLD_tdstViewportAttributes_* _p_stViewport, unsigned int AnimTime);
extern "C" void GLI_vDrawWorldQuadWithUVsAndAlpha(GLD_tdstViewportAttributes_* hVp, float* x1, float* x2, float* x3, float* x4, float U1, float V1, float U2, float V2, float fAlpha1, float fAlpha2, float fAlpha3, float fAlpha4, GLI_tdstMaterial_* pMaterial);
extern "C" void GLI_vDraw2DSpriteWithPercentAndUVs(GLD_tdstViewportAttributes_* _p_stViewport, float XMin, float YMin, float XMax, float YMax, float u1, float u2, float v1, float v2, GLI_tdstMaterial_* hMaterial);
extern "C" void GLI_v_CalculateVectorsFor3DRain(MAT_tdstTransformation_* pInvertedCam, float* pDirection, float sx, float sy);
extern "C" MTH3D_tdstVector_ GLI_g_stXVect;
extern "C" MTH3D_tdstVector_ GLI_g_stYVect;
extern "C" float g_ffFrameTime;
extern "C" char AGO_bPrevAGOWasExtraParam;
extern "C" int AGO_gExtraMaterial;
extern "C" float AGO_gExtraFloatParameter;
extern "C" float AGO_gExtraParameter1[3];
extern "C" float AGO_gExtraParameter2[3];
extern "C" void GLI_vSetGlobalAlpha(float Alpha);
extern "C" void GLI_vDrawWorldOrthoPlanarOrientedSprite(float* param0, void* pMaterial, float fscaleX, float fscaleY, GLD_tdstViewportAttributes_* _p_stViewport, MTH3D_tdstVector_* p_stV1, MTH3D_tdstVector_* p_stV2, float fAngle);
extern "C" void GLI_xGetMaterialTextureScrollingCoef(GLI_tdstMaterial_* hMaterial, int lUnused, int* p_bSwitch, float* p_fUSpeed, float* p_fVSpeed);
extern "C" char* FON_fn_szGetTextPointerForHandle(int hString);
extern "C" void TXT_vAfficheSimpleWithColor(GLD_tdstViewportAttributes_* stVpt, char* String, float x, float y, float z, unsigned int ulTextColor);
extern "C" void TXT_fn_fComputePixelLengthOfString(char* _szText, float* W, float* H);
extern "C" void TXT_vReinitStates(void);
extern "C" int sprintf(char* s, const char* format, ...);
extern "C" void AGO_vAddParticle(unsigned int PartType, MTH3D_tdstVector_* p_stPosition, MTH3D_tdstVector_* p_stDirection, void* hVisualMaterial, float parameter);
extern "C" GLD_tdstViewportAttributes_* g_p_stVpt;
extern "C" _tdstBinarizedDataForMenu g_aBinDataForMenu[105];
extern "C" int GLD_bGetDeviceAttributes(short hDev, GLD_tdstDeviceAttributes_* pstDevAttrib);
extern "C" int rand(void);
extern "C" void sceVu0Normalize(void* pDest, void* pSrc);
extern "C" void GLI_xGetCameraMatrix(GLI_tdstCamera_* p_stCam, MAT_tdstTransformation_* p_stMatrix);
extern "C" void AGO_GetMainCharacterPosition(MTH3D_tdstVector_* pPos);
extern "C" void AGO_Define_OrthogonalVectorsV1Flat(MTH3D_tdstVector_* p_stDirection, MTH3D_tdstVector_* p_stV1, MTH3D_tdstVector_* p_stV2);
extern "C" void fn_vTurnMatrixX(MAT_tdstTransformation_* _p_stMatrix, float _xAngle);
extern "C" void fn_vTurnMatrixZ(MAT_tdstTransformation_* _p_stMatrix, float _xAngle);
extern "C" void GLI_vDrawWorldQuadWithUVsOpt(GLD_tdstViewportAttributes_* param0, float* x1, float* x2, float* x3, float* x4, float U1, float V1, float U2, float V2, GLI_tdstMaterial_* pMaterial);
extern "C" void MAT_fn_vInitTransformationAndType(MAT_tdstTransformation_* _hTransform, MAT_tdeTranformationType_ _eType, MTH3D_tdstVector_* _p_stI, MTH3D_tdstVector_* _p_stJ, MTH3D_tdstVector_* _p_stK, MTH3D_tdstVector_* _p_stTranslation);
extern "C" void MAT_fn_vInvert(MAT_tdstTransformation_* _p_stDest, MAT_tdstTransformation_* _p_stSrc);
extern "C" int GLI_vDrawWorldSpriteColor(MTH3D_tdstVector_* pPosition, GLI_tdstMaterial_* pMaterial, float SizeX, float SizeY, GLD_tdstViewportAttributes_* _p_stViewport, unsigned int AnimTime, unsigned int ulColor);
extern "C" int GLI_vDrawWorldOrthoPlanarSpriteColor(MTH3D_tdstVector_* param0, GLI_tdstMaterial_* hVisualMaterial, float SizeX, float SizeY, GLD_tdstViewportAttributes_* _p_stViewport, unsigned int AnimTime, MTH3D_tdstVector_* p_stV1, MTH3D_tdstVector_* p_stV2, unsigned int ulColor);
extern "C" float acosf(float x);
extern "C" float fabsf(float x);
extern "C" float cosf(float x);
extern "C" float sinf(float x);
/* sqrt.s has no C form under the baseline (MWCC calls sqrtf). */
inline float AGO3_SQRT(float x)
{
    float r;
    asm { sqrt.s r, x }
    return r;
}
/* R5900 accumulator ops have no C form under the baseline. */
inline float AGO3_M_xDot3(float a, float b, float c, float d, float e, float f)
{
    float r;
    asm { mula.s a, b }
    asm { madda.s c, d }
    asm { madd.s r, e, f }
    return r;
}
#define AGO3_M_xRand(xMin, xMax) ((xMin) + ((xMax) - (xMin)) * (float)rand() / 2147483648.0f)
extern "C" void GLI_vEnableDepthTest(void);
extern "C" void GLI_vDisableDepthTest(void);
extern "C" int GLI_g_UseAlphaTest;
extern "C" int GLI_vDrawWorldOrthoPlanarSprite(MTH3D_tdstVector_* p_stPosition, GLI_tdstMaterial_* hVisualMaterial, float SizeX, float SizeY, GLD_tdstViewportAttributes_* p_stViewport, unsigned int AnimTime, MTH3D_tdstVector_* p_stV1, MTH3D_tdstVector_* p_stV2);
extern "C" int GLI_vDrawWorldSpriteOpt(MTH3D_tdstVector_* Pos, GLI_tdstMaterial_* Material, float SizeX, float SizeY, GLD_tdstViewportAttributes_* viewport, int AnimTime);
extern "C" void GLI_vDrawWorldSemiLookatSpriteWithUVs(MTH3D_tdstVector_* p_stPosition, MTH3D_tdstVector_* p_stDirection, GLI_tdstMaterial_* hMaterial, GLD_tdstViewportAttributes_* hVp, float fSize, float fU0, float fV0, float fU1, float fV1);
extern "C" void sceVu0CopyVector(void* pDest, void* pSrc);
extern "C" void sceVu0ScaleVectorXYZ(void* pDest, void* pSrc, float fScale);
extern "C" void sceVu0AddVector(void* pDest, void* pSrc, void* pAdd);

/* Debug signature rejected: type-record data leaked into it. */

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
extern "C" void Toby_DestroyAll(void);
extern "C" void AGO3_ReInit(unsigned int dwHandle, unsigned int dwPartNumber, MTH3D_tdstVector_* pPosition, MTH3D_tdstVector_* pDirection, GLI_tdstMaterial_* pMat1, float fParameter);
extern "C" void AGO3_vKill(int iHandle);
extern "C" unsigned int AGO3_dwGetLastHandle(void);
extern "C" void AGO3_vAddPart(unsigned int PartNumber, MTH3D_tdstVector_* pPosition, MTH3D_tdstVector_* pDirection, GLI_tdstMaterial_* pMat1, float fParam1, float fParam2, MTH3D_tdstVector_* V1, MTH3D_tdstVector_* V2, MTH3D_tdstVector_* V3);
extern "C" void AGO3_DisplayTransitionMessage(GLD_tdstViewportAttributes_* hVp);
extern "C" void AGO3_DisplayDigitalScore(GLD_tdstViewportAttributes_* hVp);
extern "C" void AGO3_vBurryDiedParts(void);
extern "C" void AGO3_vDisplayAll(GLD_tdstViewportAttributes_* hVp);
extern "C" void AGO3_vProcessAll(void);
extern "C" void AGO3_vInit(void);

int AGO3_LinkChainComputing::m_hHandle;

/* The retail AGO3_vAddPart has C linkage and nine parameters: the debug
 * definition record only lists the referenced ones, but the target ABI shows
 * seven integer/pointer arguments (a0-a3, t0-t2) and two float arguments
 * (f12, f13). */
extern "C" void AGO3_vAddPart(unsigned int PartNumber, MTH3D_tdstVector_* pPosition, MTH3D_tdstVector_* pDirection, GLI_tdstMaterial_* pMat1, float fParam1, float fParam2, MTH3D_tdstVector_* V1, MTH3D_tdstVector_* V2, MTH3D_tdstVector_* V3);

extern unsigned int AGO_G_CurrentVU1Frame;

int AGO3_FistSmoke::m_hHandle;

AGO3_TurningFistSmoke* AGO3_TurningFistSmoke::m_pAGO3_TFS_Object;
int AGO3_TurningFistSmoke::m_bInProgress[2] = { 0, 0 };
C_Vector AGO3_TurningFistSmoke::m_a_stInitialSpriteDirection[2];
C_Vector AGO3_TurningFistSmoke::m_a_stInitialSpritePosition[2];

int AGO3_WaveEnvelopedFist2::m_hHandle;
MTH3D_tdstVector_ AGO3_Chain::m_stLastPosition;

int AGO3_WaveEnvelopedFist::m_hHandle;

/* This caller preserves the viewport/time arguments omitted from the callee's debug definition. */
extern "C" int GLI_vDrawWorldSpriteOpt(MTH3D_tdstVector_* Pos, GLI_tdstMaterial_* Material, float SizeX, float SizeY, GLD_tdstViewportAttributes_* viewport, int AnimTime);

int AGO3_Transition::m_hHandle;

int AGO3_Snowboard_SnowEffect::m_hHandle;

int AGO3_SwirlingBubbles::m_hHandle;

float AGO3_ScoreDisplay::m_a_fUV[12][2] =
{
    { 0.5f, 0.8333334f }, { 0.5f, 0.6666667f }, { 0.5f, 0.5f }, { 0.5f, 0.33333334f }, { 0.5f, 0.16666667f }, { 0.5f, 0.0f },
    { 0.0f, 0.8333334f }, { 0.0f, 0.6666667f }, { 0.0f, 0.5f }, { 0.0f, 0.33333334f }, { 0.0f, 0.16666667f }, { 0.0f, 0.0f }
};


const float AGO3_ScoreDisplay::m_a_fSize[2] = { 0.5f, 0.16666667f };

int AGO3_ScoreDisplay::m_a_dwScore[12] = { -1, 10, 30, 100, 250, 1500, -2, 20, 60, 200, 500, 3000 };

float AGO3_LightExplosion::m_a_fCloudExpansionTrajectory1[10] = { 0.28079998f, 0.43199998f, 0.5832f, 0.6696f, 0.7128f, 0.7344f, 0.7559999f, 0.7559999f, 0.77760005f, 0.77760005f };
float AGO3_LightExplosion::m_a_fCloudExpansionTrajectory2[10] = { 0.072000004f, 0.1728f, 0.36f, 0.47520006f, 0.7056f, 0.84959996f, 0.9504001f, 1.008f, 1.0368001f, 1.0224f };
float AGO3_LightExplosion::m_a_fAnimatedCloud[12][4] =
{
    { 0.0f, 0.75f, 0.25f, 1.0f }, { 0.25f, 0.75f, 0.5f, 1.0f }, { 0.5f, 0.75f, 0.75f, 1.0f }, { 0.75f, 0.75f, 1.0f, 1.0f },
    { 0.0f, 0.5f, 0.25f, 0.75f }, { 0.25f, 0.5f, 0.5f, 0.75f }, { 0.5f, 0.5f, 0.75f, 0.75f }, { 0.75f, 0.5f, 1.0f, 0.75f },
    { 0.0f, 0.25f, 0.25f, 0.5f }, { 0.25f, 0.25f, 0.5f, 0.5f }, { 0.5f, 0.25f, 0.75f, 0.5f }, { 0.75f, 0.25f, 1.0f, 0.5f }
};
float AGO3_LightExplosion::m_a_fParticleID[4][4] =
{
    { 0.0f, 0.0f, 0.25f, 0.25f }, { 0.25f, 0.0f, 0.5f, 0.25f }, { 0.5f, 0.0f, 0.75f, 0.25f }, { 0.75f, 0.0f, 1.0f, 0.25f }
};

int AGO3_SphericalRadiance::m_a_hHandle[10] = { 0 };

int AGO3_DigitalScoreDisplay::m_a_hHandle[2] = { 0, 0 };
int AGO3_DigitalScoreDisplay::m_bVisible[2] = { 1, 0 };
float AGO3_DigitalScoreDisplay::m_fSpinningTime[2] = { 0.0f, 0.0f };
float AGO3_DigitalScoreDisplay::m_fSpinningBaseTime[2] = { 0.0f, 0.0f };
float AGO3_DigitalScoreDisplay::m_a_fScoreToAdd[2] = { 0.0f, 0.0f };
float AGO3_DigitalScoreDisplay::m_a_fScoreToAddPerSec[2] = { 0.0f, 0.0f };
float AGO3_DigitalScoreDisplay::m_a_fScoreContainer[12] = { 0.0f, 0.0f, 0.890625f, 0.3203125f, 0.0f, 0.3359375f, 0.875f, 0.4921875f, 0.0f, 0.515625f, 0.875f, 0.671875f };
float AGO3_DigitalScoreDisplay::m_a_fDigitXY[2][5][2] =
{
    { { 0.625f, 0.0703125f }, { 0.484375f, 0.0703125f }, { 0.3515625f, 0.0703125f }, { 0.2109375f, 0.0703125f }, { 0.0703125f, 0.0703125f } },
    { { 0.7109375f, 0.0234375f }, { 0.6015625f, 0.0234375f }, { 0.5f, 0.0234375f }, { 0.390625f, 0.0234375f }, { 0.0f, 0.0f } }
};
float AGO3_DigitalScoreDisplay::m_a_fDigitSizeOnContainer[4] = { 0.140625f, 0.171875f, 0.1015625f, 0.1171875f };
float AGO3_DigitalScoreDisplay::m_a_fGlowing[4] = { 0.0f, 0.71875f, 0.890625f, 0.9921875f };
const float AGO3_DigitalScoreDisplay::m_a_fDigitSize[2] = { 0.0859375f, 0.0859375f };
float AGO3_DigitalScoreDisplay::m_a_fDigitUV[10][2] =
{
    { 0.9140625f, 0.84375f }, { 0.9140625f, 0.75f }, { 0.9140625f, 0.65625f }, { 0.9140625f, 0.5625f }, { 0.9140625f, 0.46875f },
    { 0.9140625f, 0.375f }, { 0.9140625f, 0.28125f }, { 0.9140625f, 0.1875f }, { 0.9140625f, 0.09375f }, { 0.9140625f, 0.0f }
};
const unsigned int AGO3_DigitalScoreDisplay::m_a_dwNumDigits[2] = { 5, 4 };
float AGO3_DigitalScoreDisplay::m_a_fVibrationDisplacement[2] = { 0.0f, 0.0f };
const float AGO3_DigitalScoreDisplay::m_fHeightDifference[1] = { 0.0f };
unsigned int AGO3_DigitalScoreDisplay::m_dwComboID = 1;
float AGO3_DigitalScoreDisplay::m_a_fVibrationDelay[2] = { 2.0f, 4.0f };
float AGO3_DigitalScoreDisplay::m_a_fVibrationFrequency[4] = { 0.0f, 0.06666667f, 0.06666667f, 0.06666667f };
float AGO3_DigitalScoreDisplay::m_a_fVibrationRange[4] = { 0.0f, 0.5f, 0.7f, 1.0f };

char AGO3_Transition::m_szThreeDots[4] = "...";

/* Originally emitted under Action.c, but this C++ member must be compiled
 * in the translation unit that declares AGO3_ScrollMatUV. */
void AGO3_ScrollMatUV::Display(GLD_tdstViewportAttributes_* hVp)
{
}

void AGO3_Chain::Process(void)
{
    if (AGO_G_CurrentVU1Frame == 2)
        ((AGO3_Part*)this)->m_Finished = 1;
}

int AGO3_HurricaneUpper::Kill_Enabled(void)
{
    return 0;
}

void AGO3_SwirlingBubbles::DesInit(void)
{
    m_hHandle = 0;
    ((AGO3_Part*)this)->m_Finished = 1;
}

void AGO3_LightExplosion::DesInit(void)
{
    ((AGO3_Part*)this)->m_Finished = 1;
}

void AGO3_DigitalScoreDisplay::Display(GLD_tdstViewportAttributes_* hVp)
{
}

void AGO3_Snowboard_SnowEffect::DesInit(void)
{
    m_hHandle = 0;
    ((AGO3_Part*)this)->m_Finished = 1;
}

void AGO3_OrientedTarget::DesInit(void)
{
    ((AGO3_Part*)this)->m_Finished = 1;
}

void AGO3_Transition::Display(GLD_tdstViewportAttributes_* hVp)
{
}

void AGO3_Transition::DesInit(void)
{
    m_hHandle = 0;
    ((AGO3_Part*)this)->m_Finished = 1;
}

void AGO3_vInit(void)
{
    unsigned int i;
    AGO3_Part* pPart;

    for (i = 0; i < 2048; i++)
    {
        if (AGO3_g_Parts[i])
        {
            pPart = (AGO3_Part*)AGO2_MEM_GetPointerFromHandle(AGO3_g_Parts[i]);
            if (pPart)
            {
                pPart->DesInit();
                AGO2_MEM_FreeFromHandle(AGO3_g_Parts[i]);
                AGO3_g_Parts[i] = 0;
                g_ulNumberOfAgos3--;
            }
        }
    }
    memset(AGO3_g_Parts, 0, sizeof(AGO3_g_Parts));
}

void AGO3_vProcessAll(void)
{
    unsigned int i;
    unsigned int* p = AGO3_g_Parts;

    if (AGO_g_PreviousCurrentFrame == g_stEngineStructure.stEngineTimer.ulCurrentTimerCount)
        return;
    for (i = 2048; i != 0; i--, p++)
    {
        if (*p)
            ((AGO3_Part*)AGO2_MEM_GetPointerFromHandle(*p))->Process();
    }
}

void AGO3_vDisplayAll(GLD_tdstViewportAttributes_* hVp)
{
    float xAlphaTemp;
    unsigned int i;

    xAlphaTemp = GLI_vGetGlobalAlpha();
    for (i = 0; i < 2048; i++)
    {
        if (AGO3_g_Parts[i])
        {
            ((AGO3_Part*)AGO2_MEM_GetPointerFromHandle(AGO3_g_Parts[i]))->Display(hVp);
            GLI_vSetGlobalAlpha(xAlphaTemp);
        }
    }
    if (SCT_g_DrawingMirrored)
        AGO_g_WasDisplayedInMirror_DoNOT_Burry = 1;
    else
        AGO_g_WasDisplayedInMirror_DoNOT_Burry = 0;
    GLI_vEndWorldSprites();
}

void AGO3_vBurryDiedParts(void)
{
    AGO3_Part* pPart;
    unsigned int i;

    if (AGO_g_WasDisplayedInMirror_DoNOT_Burry)
        return;
    for (i = 0; i < 2048; i++)
    {
        if (AGO3_g_Parts[i])
        {
            pPart = (AGO3_Part*)AGO2_MEM_GetPointerFromHandle(AGO3_g_Parts[i]);
            if (pPart->m_Finished)
            {
                pPart->DesInit();
                AGO2_MEM_FreeFromHandle(AGO3_g_Parts[i]);
                AGO3_g_Parts[i] = 0;
                g_ulNumberOfAgos3--;
            }
        }
    }
}

void AGO3_Part::Display(GLD_tdstViewportAttributes_* hVp)
{
    GLI_vDrawWorldSpriteOpt((MTH3D_tdstVector_*)&m_Position, m_pMat1, 1.0f, 1.0f, hVp, 1);
}

void AGO3_Part::Process(void)
{
    m_Finished = 1;
}

void AGO3_SimpleSparks::Init(MTH3D_tdstVector_* pPosition, GLI_tdstMaterial_* pMat1, MTH3D_tdstVector_* pParam, float fParameter)
{
    C_Vector* pVect;
    C_Vector* pWork;
    unsigned int i;
    m_Finished = 0;
    m_Position.Vector[0] = pPosition->xX;
    m_Position.Vector[1] = pPosition->xY;
    m_Position.Vector[2] = pPosition->xZ;
    m_Position.Vector[3] = 1.0f;
    m_pMat1 = pMat1;
    m_fCreationTime = g_ffFrameTime;
    m_NbParticles = (unsigned int)fParameter;
    if (m_NbParticles == 0)
        m_NbParticles = 1;
    m_hArray = AGO2_MEM_Alloc(m_NbParticles << 5);
    if (m_hArray)
    {
        pVect = (C_Vector*)AGO2_MEM_GetPointerFromHandle(m_hArray);
        for (i = 0; i < m_NbParticles; i++)
        {
            pVect[i << 1].Vector[0] = pPosition->xX;
            pVect[i << 1].Vector[1] = pPosition->xY;
            pVect[i << 1].Vector[2] = pPosition->xZ;
            pVect[i << 1].Vector[3] = 1.0f;
            pWork = &pVect[(i << 1) + 1];
            pWork->Vector[0] = AGO3_M_xRand(-1.0f, 1.0f);
            pWork->Vector[1] = AGO3_M_xRand(-1.0f, 1.0f);
            pWork->Vector[2] = AGO3_M_xRand(-1.0f, 1.0f);
            pWork->Vector[3] = 0.0f;
        }
    }
    else
    {
        m_Finished = 1;
    }
    m_fSize = 0.2f;
    m_fTransparency = 255.0f;
}

void AGO3_SimpleSparks::DesInit(void)
{
    if (m_hArray) {
        AGO2_MEM_FreeFromHandle(m_hArray);
        m_hArray = 0;
    }
}

void AGO3_SimpleSparks::Process(void)
{
    C_Vector* pVect;
    C_Vector VTemp;
    unsigned int i;

    if (m_hArray)
    {
        pVect = (C_Vector*)AGO2_MEM_GetPointerFromHandle(m_hArray);
        for (i = 0; i < m_NbParticles; i++)
        {
            sceVu0CopyVector(&VTemp, &pVect[(i << 1) + 1]);
            sceVu0ScaleVectorXYZ(&VTemp, &VTemp, g_fTimeDifference);
            sceVu0AddVector(&pVect[i << 1], &pVect[i << 1], &VTemp);
            ((MTH3D_tdstVector_*)&pVect[(i << 1) + 1])->xZ -= 9.81f * g_fTimeDifference;
        }
        m_fTransparency -= 255.0f * g_fTimeDifference;
        if (m_fTransparency <= 0.0f)
        {
            m_fTransparency = 0.0f;
            m_Finished = 1;
        }
        m_fSize -= 0.5f * g_fTimeDifference;
        if (m_fSize <= 0.01f)
        {
            m_fSize = 0.01f;
        }
    }
}

void AGO3_SimpleSparks::Display(GLD_tdstViewportAttributes_* hVp)
{
    C_Vector* pVect;
    unsigned int i;

    if (m_hArray)
    {
        pVect = (C_Vector*)AGO2_MEM_GetPointerFromHandle(m_hArray);
        GLI_vSetGlobalAlpha(m_fTransparency);
        for (i = 0; i < m_NbParticles; i++)
            GLI_vDrawWorldSpriteOpt((MTH3D_tdstVector_*)&pVect[i << 1], m_pMat1, m_fSize, m_fSize, hVp, 1);
    }
}

void AGO3_GrowingUVAnimatedFireBall::Process(void)
{
    int CurrentFrame;
    float TotalTime;

    TotalTime = g_ffFrameTime - m_fCreationTime;
    if (TotalTime >= m_fAnimationTime)
    {
        m_Finished = 1;
        return;
    }
    CurrentFrame = (int)(TotalTime * (16.0f / m_fAnimationTime));
    m_fCurrentU = 0.25f * (float)(CurrentFrame & 3);
    m_fCurrentV = 1.0f + -0.25f * (float)(CurrentFrame >> 2);
}

void AGO3_GrowingUVAnimatedFireBallMoving::Process(void)
{
    int CurrentFrame;
    float TotalTime;

    TotalTime = g_ffFrameTime - m_fCreationTime;
    if (TotalTime >= m_fAnimationTime)
    {
        m_Finished = 1;
        return;
    }
    CurrentFrame = (int)(TotalTime * (16.0f / m_fAnimationTime));
    m_fCurrentU = 0.25f * (float)(CurrentFrame & 3);
    m_fCurrentV = 1.0f + -0.25f * (float)(CurrentFrame >> 2);

    C_Vector Temp;
    sceVu0CopyVector(&Temp, &m_Direction);
    sceVu0ScaleVectorXYZ(&Temp, &Temp, 8.0f * g_fTimeDifference);
    sceVu0AddVector(&m_Position, &m_Position, &Temp);
    m_Position.Vector[2] += UpMul * (g_ffFrameTime - m_fCreationTime);
    m_fSize += 0.7f * g_fTimeDifference;
}

void AGO3_GrowingUVAnimatedFireBallMoving::Display(GLD_tdstViewportAttributes_* hVp)
{
    GLI_vSetGlobalAlpha(50.0f);
    GLI_vDrawWorldSpriteWithUVsOrientedOpt((MTH3D_tdstVector_*)&m_Position, m_pMat1, m_fSize, m_fSize, m_fCurrentU, m_fCurrentV,
        0.25f + m_fCurrentU, -0.25f + m_fCurrentV, hVp, 1, g_ffFrameTime * m_fAngleSpeed);
}

void AGO3_GrowingUVAnimatedFireBall::Display(GLD_tdstViewportAttributes_* hVp)
{
    GLI_vSetGlobalAlpha(50.0f);
    GLI_vDrawWorldSpriteWithUVsOrientedOpt((MTH3D_tdstVector_*)&m_Position, m_pMat1, m_fSize, m_fSize, m_fCurrentU, m_fCurrentV,
        0.25f + m_fCurrentU, -0.25f + m_fCurrentV, hVp, 1, g_ffFrameTime * m_fAngleSpeed);
}

void AGO3_GrowingFireBall::Display(GLD_tdstViewportAttributes_* hVp)
{
    GLI_vSetGlobalAlpha(255.0f);
    GLI_vDrawWorldSpriteWithUVsOrientedOpt((MTH3D_tdstVector_*)&m_Position, m_pMat1, m_fSize, m_fSize, 0.0f, 0.0f, 1.0f, 1.0f,
        hVp, 1, g_ffFrameTime * m_fAngleSpeed);
}

void AGO3_Target::Process(void)
{
    if (AGO_G_CurrentVU1Frame == 2)
        ((AGO3_Part*)this)->m_Finished = 1;
}

void AGO3_Target::Display(GLD_tdstViewportAttributes_* hVp)
{
    GLI_vSetGlobalAlpha(255.0f);
    GLI_vDisableDepthTest();
    GLI_vDrawWorldSpriteWithUVsOrientedOpt((MTH3D_tdstVector_*)&m_Position, m_pMat1, m_fSize, m_fSize, 0.0f, 0.0f, 1.0f, 1.0f,
        hVp, 1, 5.0f * g_ffFrameTime * m_fOrientation);
    GLI_vEnableDepthTest();
}

void AGO3_Smoke::Init(MTH3D_tdstVector_* pPosition, GLI_tdstMaterial_* pMat1, float fParameter)
{
    C_Vector Position;
    unsigned int i;
    AGO3Smoke_InternalData_* p;
    ((MTH3D_tdstVector_*)&Position)->xX = pPosition->xX;
    ((MTH3D_tdstVector_*)&Position)->xY = pPosition->xY;
    ((MTH3D_tdstVector_*)&Position)->xZ = pPosition->xZ;
    Position.Vector[3] = 1.0f;
    m_Finished = 0;
    m_Position.Vector[0] = pPosition->xX;
    m_Position.Vector[1] = pPosition->xY;
    m_Position.Vector[2] = pPosition->xZ;
    m_Position.Vector[3] = 1.0f;
    m_pMat1 = pMat1;
    m_fCreationTime = g_ffFrameTime;
    p = m_Sprites;
    for (i = 0; i < 8; i++)
    {
        p->Position.Vector[0] = pPosition->xX;
        p->Position.Vector[1] = pPosition->xY;
        p->Position.Vector[2] = pPosition->xZ;
        p->Position.Vector[3] = 1.0f;
        p->Position.Vector[0] += AGO3_M_xRand(-1.5f, 1.5f);
        p->Position.Vector[1] += AGO3_M_xRand(-1.5f, 1.5f);
        p->Position.Vector[2] += AGO3_M_xRand(-1.5f, 1.5f);
        rand();
        p->fTransparency = 40.0f;
        p->Direction.Vector[0] = AGO3_M_xRand(-1.5f, 1.5f);
        p->Direction.Vector[1] = AGO3_M_xRand(-1.5f, 1.5f);
        p->Direction.Vector[2] = AGO3_M_xRand(1.5f, 2.6f);
        p->Direction.Vector[3] = 0.0f;
        p->fRotationSpeed = AGO3_M_xRand(-3.0f, 3.0f);
        p->fCurrentAngle = AGO3_M_xRand(-6.0f, 6.0f);
        p->fSize = AGO3_M_xRand(0.75f, 1.5f);
        p->fAnimationSpeed = AGO3_M_xRand(25.0f, 40.0f);
        p->fCurrentAnimTime = 0.0f;
        p++;
    }
}

void AGO3_Smoke::Process(void)
{
    C_Vector Direction;
    float Time;
    unsigned int NbFinished;
    unsigned int i;
    AGO3Smoke_InternalData_* p;

    NbFinished = 0;
    Time = g_fTimeDifference;
    p = m_Sprites;
    for (i = 0; i < 8; i++, p++)
    {
        if (p->fTransparency <= 0.0f)
        {
            NbFinished++;
            continue;
        }
        sceVu0CopyVector(&Direction, &p->Direction);
        sceVu0ScaleVectorXYZ(&Direction, &Direction, Time);
        sceVu0AddVector(&p->Position, &p->Position, &Direction);
        p->fTransparency -= 20.0f * Time;
        p->fCurrentAngle += Time * p->fRotationSpeed;
        p->fSize += 0.4f * Time;
        p->fCurrentAnimTime += p->fAnimationSpeed * Time;
    }
    if (NbFinished == 8)
        m_Finished = 1;
}

void AGO3_Smoke::Display(GLD_tdstViewportAttributes_* hVp)
{
    float v2;
    float v1;
    float u2;
    float u1;
    unsigned int i;
    AGO3Smoke_InternalData_* p;
    GLI_vEndWorldSprites();
    p = m_Sprites;
    for (i = 0; i < 8; i++)
    {
        if (p->fTransparency > 0.0f)
        {
            GLI_vSetGlobalAlpha(p->fTransparency > 255.0f ? 255.0f : p->fTransparency);
            u1 = v2 = 0.0f;
            u2 = v1 = 1.0f;
            GLI_vDrawWorldSpriteWithUVsOrientedOpt((MTH3D_tdstVector_*)&p->Position, m_pMat1, p->fSize, p->fSize, u1, v1, u2, v2,
                hVp, 1, p->fCurrentAngle);
        }
        p++;
    }
    GLI_vSetGlobalAlpha(255.0f);
    GLI_vEndWorldSprites();
}

void AGO3_BeamWithUVs::Process(void)
{
    ((AGO3_Part*)this)->m_Finished = 1;
}

void AGO3_BeamWithUVs::Display(GLD_tdstViewportAttributes_* hVp)
{
    GLI_vSetGlobalAlpha(255.0f);
    GLI_vDrawWorldSemiLookatSpriteWithUVs((MTH3D_tdstVector_*)&m_Position, (MTH3D_tdstVector_*)&m_Direction, m_pMat1, hVp,
        m_fSize, 0.0f, 0.0f, 1.0f, m_fRepetition);
}

void AGO3_WaveEnvelopedFist::DesInit(void)
{
    m_a_ulNbAGOs[0] = m_a_ulNbAGOs[1] = 0;
    m_a_ulFirstFree[0] = m_a_ulFirstFree[1] = 0;
    m_a_ulFirstSet[0] = m_a_ulFirstSet[1] = 0;
    m_hHandle = 0;
    ((AGO3_Part*)this)->m_Finished = 1;
}

void AGO3_WaveEnvelopedFist::Init(MTH3D_tdstVector_* pPosition, MTH3D_tdstVector_* pDirection, GLI_tdstMaterial_* pMat1, float fColor)
{
    float fOneMinusColor;
    AGO3_WEF_SpriteData* pSpriteData;
    unsigned int ulFist;

    if (fColor < 0.0f)
    {
        ulFist = 1;
        fColor = -fColor;
    }
    else
        ulFist = 0;
    /* Word copy: retail moves the vector with lw/sw, not lwc1/swc1. */
    MTH3D_M_vCopyVector(&m_a_stPosition[ulFist], pPosition);
    if (m_a_ulNbAGOs[ulFist] == 0)
    {
        m_Finished = 0;
        m_Position.Vector[0] = pPosition->xX;
        m_Position.Vector[1] = pPosition->xY;
        m_Position.Vector[2] = pPosition->xZ;
        m_Position.Vector[3] = 1.0f;
        m_pMat1 = pMat1;
        m_fCreationTime = g_ffFrameTime;
    }
    pSpriteData = &m_stSprite[ulFist][m_a_ulFirstFree[ulFist]];
    fOneMinusColor = 1.0f - fColor;
    m_a_ulColor[ulFist] = 0xFF000000 |
                          ((150 - (int)(21.5f * fOneMinusColor)) << 16) |
                          ((150 - (int)(25.0f * fOneMinusColor + 59.0f * fColor)) << 8) |
                          (150 - (int)(92.5f * fColor));
    pSpriteData->fSize = m_fMainSize;
    pSpriteData->fTransparency = 300.0f;
    pSpriteData->stPosition.xX = pPosition->xX;
    pSpriteData->stPosition.xY = pPosition->xY;
    pSpriteData->stPosition.xZ = pPosition->xZ;
    AGO_Define_OrthogonalVectors(pDirection, &pSpriteData->stInitialPosition, &pSpriteData->stAdditionnalVector);
    pSpriteData->ulNbIntermediates = 0;
    m_a_ulFirstFree[ulFist] = (m_a_ulFirstFree[ulFist] + 1) & 63;
    m_a_ulNbAGOs[ulFist]++;
}

void AGO3_WaveEnvelopedFist::Process(void)
{
    unsigned int ulFist;
    unsigned int ulNbAGOs;
    unsigned int ulFirstEntry;
    unsigned int ulEntry;
    AGO3_WEF_SpriteData* pSpriteData;
    MTH3D_tdstVector_* pPreviousSpritePosition;
    unsigned int i;
    MTH3D_tdstVector_* pPosition;
    float fMultiplier;
    float fInterval;
    float fDX;
    float fDY;
    float fDZ;
    for (ulFist = 0; ulFist < 2; ulFist++)
    {
        ulNbAGOs = m_a_ulNbAGOs[ulFist];
        if (ulNbAGOs)
        {
            ulEntry = (m_a_ulFirstFree[ulFist] + 63) & 63;
            pSpriteData = &m_stSprite[ulFist][ulEntry];
            if (ulNbAGOs > 1)
            {
                pPreviousSpritePosition = &m_stSprite[ulFist][(ulEntry + 63) & 63].stPosition;
                pSpriteData->ulNbIntermediates = (int)(0.5f + 2.0f * g_fTimeDifference / g_stEngineStructure.stEngineTimer.xFrameLength) - 1;
                if (pSpriteData->ulNbIntermediates > 10)
                    pSpriteData->ulNbIntermediates = 10;
                fInterval = 1.0f / (float)(pSpriteData->ulNbIntermediates + 1);
                pPosition = &m_a_stPosition[ulFist];
                fDX = pPreviousSpritePosition->xX - pPosition->xX;
                fDY = pPreviousSpritePosition->xY - pPosition->xY;
                fDZ = pPreviousSpritePosition->xZ - pPosition->xZ;
                fMultiplier = fInterval;
                for (i = 0; i < pSpriteData->ulNbIntermediates; i++)
                {
                    pSpriteData->a_stIntermediatePosition[i].xX = pPosition->xX + fDX * fMultiplier;
                    pSpriteData->a_stIntermediatePosition[i].xY = pPosition->xY + fDY * fMultiplier;
                    pSpriteData->a_stIntermediatePosition[i].xZ = pPosition->xZ + fDZ * fMultiplier;
                    fMultiplier += fInterval;
                }
            }
            ulEntry = m_a_ulFirstSet[ulFist];
            pSpriteData = &m_stSprite[ulFist][ulEntry];
            while (ulNbAGOs--)
            {
                if (pSpriteData->fTransparency == 300.0f)
                    pSpriteData->fTransparency = 255.0f;
                else
                    pSpriteData->fTransparency -= 750.0f * g_fTimeDifference;
                if (pSpriteData->fTransparency <= 0.0f || pSpriteData->fTransparency > 255.0f)
                {
                    pSpriteData->fSize = 0.0f;
                    pSpriteData->fTransparency = 0.0f;
                }
                else
                {
                    pSpriteData->fSize = m_fMainSize * (float)AGO3_C_WaveEnvelopedFistShape[(int)(0.003921569f * (50.0f * (255.0f
                        - pSpriteData->fTransparency)))];
                }
                ulEntry++;
                if (ulEntry == 64)
                {
                    ulEntry = 0;
                    pSpriteData = &m_stSprite[ulFist][0];
                }
                else
                {
                    pSpriteData++;
                }
            }
        }
    }
    if (!m_a_ulNbAGOs[0] && !m_a_ulNbAGOs[1])
    {
        m_hHandle = 0;
        m_Finished = 1;
    }
}

void AGO3_WaveEnvelopedFist::Display(GLD_tdstViewportAttributes_* hVp)
{
    unsigned int ulFist;
    unsigned int ulNbAGOs;
    unsigned int ulEntry;
    AGO3_WEF_SpriteData* pSpriteData;
    float fPreviousTransparency;
    float fTransparencyIncrement;
    float fTransparency;
    float fSize;
    unsigned int i;

    for (ulFist = 0; ulFist < 2; ulFist++)
    {
        ulNbAGOs = m_a_ulNbAGOs[ulFist];
        if (ulNbAGOs)
        {
            ulEntry = m_a_ulFirstSet[ulFist];
            pSpriteData = &m_stSprite[ulFist][ulEntry];
            while (ulNbAGOs--)
            {
                if (pSpriteData->fTransparency <= 0.0f)
                {
                    m_a_ulNbAGOs[ulFist]--;
                    m_a_ulFirstSet[ulFist] = (m_a_ulFirstSet[ulFist] + 1) & 0x3f;
                    pSpriteData->fTransparency = 0.0f;
                }
                else
                {
                    GLI_vSetGlobalAlpha(pSpriteData->fTransparency);
                    GLI_vDrawWorldOrthoPlanarSpriteColor(&pSpriteData->stPosition, m_pMat1, pSpriteData->fSize,
                        pSpriteData->fSize, hVp, 0, &pSpriteData->stInitialPosition, &pSpriteData->stAdditionnalVector,
                        m_a_ulColor[ulFist]);
                }
                if (pSpriteData->ulNbIntermediates && pSpriteData->ulNbIntermediates)
                {
                    fPreviousTransparency = m_stSprite[ulFist][ulEntry == 0 ? 63 : ulEntry - 1].fTransparency;
                    if (fPreviousTransparency == 300.0f)
                        fPreviousTransparency = 255.0f;
                    fTransparency = pSpriteData->fTransparency;
                    if (fTransparency == 300.0f)
                        fTransparency = 255.0f;
                    fTransparencyIncrement = (1.0f / (float)(pSpriteData->ulNbIntermediates + 1)) * (fPreviousTransparency - fTransparency);
                    for (i = 0; i < pSpriteData->ulNbIntermediates; i++)
                    {
                        fTransparency += fTransparencyIncrement;
                        fSize = m_fMainSize * (float)AGO3_C_WaveEnvelopedFistShape[(int)(0.003921569f * (50.0f * (255.0f - fTransparency)))];
                        GLI_vSetGlobalAlpha(fTransparency);
                        GLI_vDrawWorldOrthoPlanarSpriteColor(&pSpriteData->a_stIntermediatePosition[i], m_pMat1, fSize, fSize,
                            hVp, 0, &pSpriteData->stInitialPosition, &pSpriteData->stAdditionnalVector, m_a_ulColor[ulFist]);
                    }
                }
                ulEntry++;
                if (ulEntry == 64)
                {
                    ulEntry = 0;
                    pSpriteData = &m_stSprite[ulFist][0];
                }
                else
                {
                    pSpriteData++;
                }
            }
        }
    }
}

void AGO3_WaveEnvelopedFist2::DesInit(void)
{
    m_a_ulNbAGOs[0] = m_a_ulNbAGOs[1] = 0;
    m_a_ulFirstFree[0] = m_a_ulFirstFree[1] = 0;
    m_a_ulFirstSet[0] = m_a_ulFirstSet[1] = 0;
    m_hHandle = 0;
    ((AGO3_Part*)this)->m_Finished = 1;
}

void AGO3_WaveEnvelopedFist2::Init(MTH3D_tdstVector_* pPosition, MTH3D_tdstVector_* pDirection, GLI_tdstMaterial_* pMat1, float fColor)
{
    float fOneMinusColor;
    AGO3_WEF_SpriteData* pSpriteData;
    unsigned int ulFist;

    if (fColor < 0.0f)
    {
        ulFist = 1;
        fColor = -fColor;
    }
    else
        ulFist = 0;
    /* Word copy: retail moves the vector with lw/sw, not lwc1/swc1. */
    ((unsigned int*)&m_a_stPosition[ulFist])[0] = ((unsigned int*)pPosition)[0];
    ((unsigned int*)&m_a_stPosition[ulFist])[1] = ((unsigned int*)pPosition)[1];
    ((unsigned int*)&m_a_stPosition[ulFist])[2] = ((unsigned int*)pPosition)[2];
    if (m_a_ulNbAGOs[ulFist] == 0)
    {
        m_Finished = 0;
        m_Position.Vector[0] = pPosition->xX;
        m_Position.Vector[1] = pPosition->xY;
        m_Position.Vector[2] = pPosition->xZ;
        m_Position.Vector[3] = 1.0f;
        m_pMat1 = pMat1;
        m_fCreationTime = g_ffFrameTime;
    }
    pSpriteData = &m_stSprite[ulFist][m_a_ulFirstFree[ulFist]];
    fOneMinusColor = 1.0f - fColor;
    m_a_ulColor[ulFist] = 0xFF000000 |
                          ((150 - (int)(21.5f * fOneMinusColor)) << 16) |
                          ((150 - (int)(25.0f * fOneMinusColor + 59.0f * fColor)) << 8) |
                          (150 - (int)(92.5f * fColor));
    pSpriteData->fSize = m_fMainSize;
    pSpriteData->fTransparency = 300.0f;
    pSpriteData->stPosition.xX = pPosition->xX;
    pSpriteData->stPosition.xY = pPosition->xY;
    pSpriteData->stPosition.xZ = pPosition->xZ;
    pSpriteData->ulNbIntermediates = 0;
    m_a_ulFirstFree[ulFist] = (m_a_ulFirstFree[ulFist] + 1) & 63;
    m_a_ulNbAGOs[ulFist]++;
}

void AGO3_WaveEnvelopedFist2::Process(void)
{
    unsigned int ulFist;
    unsigned int ulNbAGOs;
    unsigned int ulEntry;
    AGO3_WEF_SpriteData* pSpriteData;
    unsigned int ulFirstEntry;
    MTH3D_tdstVector_* pPosition;
    unsigned int i;
    float fMultiplier;
    float fInterval;
    float fDX;
    float fDY;
    float fDZ;
    for (ulFist = 0; ulFist < 2; ulFist++)
    {
        ulNbAGOs = m_a_ulNbAGOs[ulFist];
        if (ulNbAGOs)
        {
            ulEntry = (m_a_ulFirstFree[ulFist] + 63) & 63;
            pSpriteData = &m_stSprite[ulFist][ulEntry];
            if (ulNbAGOs > 1)
            {
                MTH3D_tdstVector_* pPreviousSpritePosition;

                pSpriteData->ulNbIntermediates = (int)(0.5f + 4.0f * g_fTimeDifference / g_stEngineStructure.stEngineTimer.xFrameLength) - 1;
                if (pSpriteData->ulNbIntermediates > 10)
                    pSpriteData->ulNbIntermediates = 10;
                fInterval = 1.0f / (float)(pSpriteData->ulNbIntermediates + 1);
                ulFirstEntry = (ulEntry + 63) & 63;
                pPreviousSpritePosition = &m_stSprite[ulFist][ulFirstEntry].stPosition;
                pPosition = &m_a_stPosition[ulFist];
                fDX = pPreviousSpritePosition->xX - pPosition->xX;
                fDY = pPreviousSpritePosition->xY - pPosition->xY;
                fDZ = pPreviousSpritePosition->xZ - pPosition->xZ;
                fMultiplier = fInterval;
                for (i = 0; i < pSpriteData->ulNbIntermediates; i++)
                {
                    pSpriteData->a_stIntermediatePosition[i].xX = pPosition->xX + fDX * fMultiplier;
                    pSpriteData->a_stIntermediatePosition[i].xY = pPosition->xY + fDY * fMultiplier;
                    pSpriteData->a_stIntermediatePosition[i].xZ = pPosition->xZ + fDZ * fMultiplier;
                    fMultiplier += fInterval;
                }
            }
            ulEntry = m_a_ulFirstSet[ulFist];
            pSpriteData = &m_stSprite[ulFist][ulEntry];
            while (ulNbAGOs--)
            {
                if (pSpriteData->fTransparency == 300.0f)
                    pSpriteData->fTransparency = 191.0f;
                else
                    pSpriteData->fTransparency -= 1000.0f * g_fTimeDifference;
                if (pSpriteData->fTransparency <= 0.0f || pSpriteData->fTransparency > 255.0f)
                {
                    pSpriteData->fSize = 0.0f;
                    pSpriteData->fTransparency = 0.0f;
                }
                else
                {
                    pSpriteData->fSize = m_fMainSize * (float)AGO3_C_WaveEnvelopedFistShape[(int)(0.003921569f * (50.0f * (255.0f
                        - pSpriteData->fTransparency)))];
                }
                ulEntry++;
                if (ulEntry == 64)
                {
                    ulEntry = 0;
                    pSpriteData = &m_stSprite[ulFist][0];
                }
                else
                {
                    pSpriteData++;
                }
            }
        }
    }
    if (!m_a_ulNbAGOs[0] && !m_a_ulNbAGOs[1])
    {
        m_hHandle = 0;
        m_Finished = 1;
    }
}

void AGO3_WaveEnvelopedFist2::Display(GLD_tdstViewportAttributes_* hVp)
{
    unsigned int ulFist;
    unsigned int ulNbAGOs;
    unsigned int ulEntry;
    AGO3_WEF_SpriteData* pSpriteData;
    float fPreviousTransparency;
    float fTransparencyIncrement;
    float fTransparency;
    float fSize;
    unsigned int i;
    unsigned int ulIndex;

    for (ulFist = 0; ulFist < 2; ulFist++)
    {
        ulNbAGOs = m_a_ulNbAGOs[ulFist];
        if (ulNbAGOs)
        {
            ulEntry = m_a_ulFirstSet[ulFist];
            pSpriteData = &m_stSprite[ulFist][ulEntry];
            while (ulNbAGOs--)
            {
                if (pSpriteData->fTransparency <= 0.0f)
                {
                    m_a_ulNbAGOs[ulFist]--;
                    m_a_ulFirstSet[ulFist] = (m_a_ulFirstSet[ulFist] + 1) & 0x3f;
                }
                else
                {
                    GLI_vSetGlobalAlpha(pSpriteData->fTransparency);
                    GLI_vDrawWorldSpriteColor(&pSpriteData->stPosition, m_pMat1, pSpriteData->fSize, pSpriteData->fSize, hVp, 0, m_a_ulColor[ulFist]);
                }
                if (pSpriteData->ulNbIntermediates && pSpriteData->ulNbIntermediates)
                {
                    fPreviousTransparency = m_stSprite[ulFist][ulEntry == 0 ? 63 : ulEntry - 1].fTransparency;
                    if (fPreviousTransparency == 300.0f)
                        fPreviousTransparency = 191.0f;
                    fTransparency = pSpriteData->fTransparency;
                    if (fTransparency == 300.0f)
                        fTransparency = 191.0f;
                    fTransparencyIncrement = (1.0f / (float)(pSpriteData->ulNbIntermediates + 1)) * (fPreviousTransparency - fTransparency);
                    for (i = 0; i < pSpriteData->ulNbIntermediates; i++)
                    {
                        ulIndex = (int)(0.003921569f * (50.0f * (255.0f - fTransparency)));
                        if (ulIndex >= 51)
                            ulIndex = 50;
                        fTransparency += fTransparencyIncrement;
                        fSize = m_fMainSize * (float)AGO3_C_WaveEnvelopedFistShape[ulIndex];
                        GLI_vSetGlobalAlpha(fTransparency);
                        GLI_vDrawWorldSpriteColor(&pSpriteData->a_stIntermediatePosition[i], m_pMat1, fSize, fSize, hVp, 0, m_a_ulColor[ulFist]);
                    }
                }
                ulEntry++;
                if (ulEntry == 64)
                {
                    ulEntry = 0;
                    pSpriteData = &m_stSprite[ulFist][0];
                }
                else
                {
                    pSpriteData++;
                }
            }
        }
    }
}

void AGO3_ShootSmoke::Init(MTH3D_tdstVector_* pPosition, MTH3D_tdstVector_* pDirection, GLI_tdstMaterial_* pMat1, float fParameter)
{
    unsigned int i;
    m_Finished = 0;
    m_Position.Vector[0] = pPosition->xX;
    m_Position.Vector[1] = pPosition->xY;
    m_Position.Vector[2] = pPosition->xZ;
    m_Position.Vector[3] = 1.0f;
    m_pMat1 = pMat1;
    m_fCreationTime = g_ffFrameTime;
    m_fTime = 0.0f;
    m_fTransparency = 255.0f;
    m_fScale = 0.5f;
    AGO_Define_OrthogonalVectors(pDirection, &m_stInitialPosition, &m_stAdditionnalVector);
    m_stAxes.stCol_0 = m_stInitialPosition;
    m_stAxes.stCol_1 = *pDirection;
    m_stAxes.stCol_2 = m_stAdditionnalVector;
    for (i = 0; i < 14; i++)
    {
        m_a_fXYNoise[i][0] = AGO3_M_xRand(-0.1f, 0.1f);
        m_a_fXYNoise[i][1] = AGO3_M_xRand(-0.3f, 0.3f);
        m_a_fXYNoise[i][2] = AGO3_M_xRand(-0.1f, 0.1f);
        m_a_fScale[i] = AGO3_M_xRand(0.6f, 1.4f);
        m_a_fTransparency[i] = AGO3_M_xRand(0.0f, 128.0f);
    }
}

void AGO3_ShootSmoke::Process(void)
{
    if (m_fTime > 1.3f)
        m_Finished = 1;
    m_fTime += g_fTimeDifference;
}

void AGO3_ShootSmoke::Display(GLD_tdstViewportAttributes_* hVp)
{
    float fPercentage;
    float fScale;
    float fRayTime;
    MTH3D_tdstVector_ stSpritePos;
    MTH3D_tdstVector_ Vtmp;
    float fAngle;
    float fRay;
    unsigned int i;
    int iAngle;
    fRayTime = m_fTime;
    if (fRayTime > 0.3f)
    {
        fPercentage = 1.0f - (fRayTime - 0.3f);
        m_fScale = 0.5f * fPercentage;
        m_fTransparency = 255.0f * fPercentage;
        fRayTime = 0.3f;
    }
    fRay = ((float*)p_fCosTable)[((int)(81.48733f * (0.5f * (3.1415927f * (3.3333333f * fRayTime)))) + 0x80) & 0x1ff];
    if (m_fTime > 0.3f)
        fRay += 0.39999998f * m_fTime;
    fAngle = 0.0f;
    for (i = 0; i < 14; i++)
    {
        float* pNoise = m_a_fXYNoise[i];
        iAngle = (int)(81.48733f * fAngle);
        stSpritePos.xX = pNoise[0] + fRay * ((float*)p_fCosTable)[iAngle & 0x1ff];
        stSpritePos.xY = pNoise[1];
        stSpritePos.xZ = pNoise[2] + fRay * ((float*)p_fCosTable)[(iAngle + 0x80) & 0x1ff];
        ((int*)&Vtmp)[0] = ((int*)&stSpritePos)[0];
        ((int*)&Vtmp)[1] = ((int*)&stSpritePos)[1];
        ((int*)&Vtmp)[2] = ((int*)&stSpritePos)[2];
        stSpritePos.xX = AGO3_M_xDot3(m_stAxes.stCol_0.xX, Vtmp.xX, m_stAxes.stCol_1.xX, Vtmp.xY, m_stAxes.stCol_2.xX, Vtmp.xZ);
        stSpritePos.xY = AGO3_M_xDot3(m_stAxes.stCol_0.xY, Vtmp.xX, m_stAxes.stCol_1.xY, Vtmp.xY, m_stAxes.stCol_2.xY, Vtmp.xZ);
        stSpritePos.xZ = AGO3_M_xDot3(m_stAxes.stCol_0.xZ, Vtmp.xX, m_stAxes.stCol_1.xZ, Vtmp.xY, m_stAxes.stCol_2.xZ, Vtmp.xZ);
        stSpritePos.xX += m_Position.Vector[0];
        stSpritePos.xY += m_Position.Vector[1];
        stSpritePos.xZ += m_Position.Vector[2];
        GLI_vSetGlobalAlpha(m_fTransparency - m_a_fTransparency[i]);
        fScale = m_fScale * m_a_fScale[i];
        if (i < 7)
            GLI_vDrawWorldSpriteWithUVsOpt(&stSpritePos, m_pMat1, fScale, fScale, 0.0f, 0.5f, 1.0f, 1.0f, hVp, 1);
        else
            GLI_vDrawWorldSpriteWithUVsOpt(&stSpritePos, m_pMat1, fScale, fScale, 0.0f, 0.0f, 1.0f, 0.5f, hVp, 1);
        fAngle += 0.44879895f;
    }
}

void AGO3_TurningFistSmoke::Init(MTH3D_tdstVector_* pPosition, MTH3D_tdstVector_* pDirection, GLI_tdstMaterial_* pMat1, float fForwardSpeed)
{
    unsigned int i;
    float fInterval;
    float fMultiplier;
    float fX;
    float fY;
    C_Vector cvDirection;
    C_Vector a_cvDirection[2];
    C_Vector cvRandomDirection;
    unsigned int ulFist;
    unsigned int ulFirstEntry;
    AGO3_TFS_SpriteData* pSpriteData;
    MTH3D_tdstVector_* pPrevious;

    ulFist = fForwardSpeed < 0.0f ? 1 : 0;
    if (m_a_ulNbAGOs[ulFist] == 0)
    {
        m_Finished = 0;
        m_Position.Vector[0] = pPosition->xX;
        m_Position.Vector[1] = pPosition->xY;
        m_Position.Vector[2] = pPosition->xZ;
        m_Position.Vector[3] = 1.0f;
        m_pMat1 = pMat1;
        m_fCreationTime = g_ffFrameTime;
        m_bInProgress[ulFist] = 1;
        sceVu0CopyVector(&m_a_stInitialSpritePosition[ulFist], &m_Position);
        m_a_stInitialSpriteDirection[ulFist].Vector[0] = pDirection->xX;
        m_a_stInitialSpriteDirection[ulFist].Vector[1] = pDirection->xY;
        m_a_stInitialSpriteDirection[ulFist].Vector[2] = pDirection->xZ;
    }
    else
    {
        pPosition->xX = m_a_stInitialSpritePosition[ulFist].Vector[0];
        pPosition->xY = m_a_stInitialSpritePosition[ulFist].Vector[1];
        pPosition->xZ = m_a_stInitialSpritePosition[ulFist].Vector[2];
        pDirection->xX = m_a_stInitialSpriteDirection[ulFist].Vector[0];
        pDirection->xY = m_a_stInitialSpriteDirection[ulFist].Vector[1];
        pDirection->xZ = m_a_stInitialSpriteDirection[ulFist].Vector[2];
    }
    ulFirstEntry = m_a_ulFirstFree[ulFist];
    pSpriteData = &m_stSprite[ulFist][ulFirstEntry];
    pSpriteData->fSize = m_fMainSize;
    pSpriteData->fTransparency = 300.0f;
    pSpriteData->stPosition = *pPosition;
    if (m_a_ulNbAGOs[ulFist])
    {
        pPrevious = &m_stSprite[ulFist][(ulFirstEntry + 63) & 0x3f].stPosition;
        pSpriteData->ulNbIntermediates = (int)(0.5f + g_fTimeDifference / g_stEngineStructure.stEngineTimer.xFrameLength) - 1;
        if (pSpriteData->ulNbIntermediates > 5)
            pSpriteData->ulNbIntermediates = 5;
        fInterval = 1.0f / (float)(pSpriteData->ulNbIntermediates + 1);
        fMultiplier = fInterval;
        for (i = 0; i < pSpriteData->ulNbIntermediates; i++)
        {
            pSpriteData->a_stIntermediatePosition[i].xX = pPosition->xX + fMultiplier * (pPrevious->xX - pPosition->xX);
            pSpriteData->a_stIntermediatePosition[i].xY = pPosition->xY + fMultiplier * (pPrevious->xY - pPosition->xY);
            pSpriteData->a_stIntermediatePosition[i].xZ = pPosition->xZ + fMultiplier * (pPrevious->xZ - pPosition->xZ);
            fMultiplier += fInterval;
        }
    }
    cvDirection.Vector[0] = pDirection->xX;
    cvDirection.Vector[1] = pDirection->xY;
    cvDirection.Vector[2] = pDirection->xZ;
    cvDirection.Vector[3] = 1.0f;
    sceVu0Normalize(&cvDirection, &cvDirection);
    cvDirection.Vector[0] = cvDirection.Vector[0];
    cvDirection.Vector[1] = cvDirection.Vector[1];
    cvDirection.Vector[2] = cvDirection.Vector[2];
    fX = 0.02f * cvDirection.Vector[0];
    fY = 0.02f * cvDirection.Vector[1];
    a_cvDirection[0].Vector[0] = fY;
    a_cvDirection[0].Vector[1] = -fX;
    a_cvDirection[0].Vector[2] = AGO3_M_xRand(0.02f, 0.1f);
    a_cvDirection[1].Vector[0] = -fY;
    a_cvDirection[1].Vector[1] = fX;
    a_cvDirection[1].Vector[2] = AGO3_M_xRand(0.02f, 0.1f);
    fX = 0.1f * cvDirection.Vector[0];
    fY = 0.1f * cvDirection.Vector[1];
    pSpriteData->a_stSpriteDirection[0].Vector[0] = fX;
    pSpriteData->a_stSpriteDirection[0].Vector[1] = fY;
    pSpriteData->a_stSpriteDirection[0].Vector[2] = AGO3_M_xRand(0.01f, 0.05f);
    pSpriteData->a_stSpriteDirection[1].Vector[0] = fX;
    pSpriteData->a_stSpriteDirection[1].Vector[1] = fY;
    pSpriteData->a_stSpriteDirection[1].Vector[2] = pSpriteData->a_stSpriteDirection[0].Vector[2];
    for (i = 0; i < 6; i++)
    {
        sceVu0CopyVector(&cvRandomDirection, &cvDirection);
        sceVu0ScaleVectorXYZ(&cvRandomDirection, &cvRandomDirection, -0.5f + (float)rand() / 2147483648.0f);
        sceVu0AddVector(&cvRandomDirection, &cvRandomDirection, (i & 1) == 0 ? &a_cvDirection[0] : &a_cvDirection[1]);
        pSpriteData->a_stSpritePosition[0][i].xX = pPosition->xX + cvRandomDirection.Vector[0];
        pSpriteData->a_stSpritePosition[0][i].xY = pPosition->xY + cvRandomDirection.Vector[1];
        pSpriteData->a_ulType[i] = cvRandomDirection.Vector[2] >= 0.0f ? 0 : 1;
        pSpriteData->a_stSpritePosition[0][i].xZ = pPosition->xZ + cvRandomDirection.Vector[2];
    }
    m_a_ulFirstFree[ulFist] = (m_a_ulFirstFree[ulFist] + 1) & 0x3f;
    m_a_ulNbAGOs[ulFist]++;
}

void AGO3_TurningFistSmoke::Process(void)
{
    unsigned int ulFist;
    unsigned int ulNbAGOs;
    float fTimeDifference;
    unsigned int ulEntry;
    AGO3_TFS_SpriteData* pSpriteData;
    unsigned int iSprite;
    unsigned int i;
    float fSpeed;

    for (ulFist = 0; ulFist < 2; ulFist++)
    {
        ulNbAGOs = m_a_ulNbAGOs[ulFist];
        if (ulNbAGOs)
        {
            ulEntry = m_a_ulFirstSet[ulFist];
            pSpriteData = &m_stSprite[ulFist][ulEntry];
            fTimeDifference = 30.0f * g_fTimeDifference;
            while (ulNbAGOs--)
            {
                if (pSpriteData->fTransparency <= 0.0f)
                {
                    m_a_ulNbAGOs[ulFist]--;
                    m_a_ulFirstSet[ulFist] = (m_a_ulFirstSet[ulFist] + 1) & 0x3f;
                }
                else
                {
                    pSpriteData->fSize += 1.3f * g_fTimeDifference * AGO3_M_xRand(0.1f, 1.3f);
                }
                if (pSpriteData->fTransparency == 300.0f)
                    pSpriteData->fTransparency = 255.0f;
                else
                    pSpriteData->fTransparency -= 500.0f * g_fTimeDifference * AGO3_M_xRand(0.5f, 1.7f);
                fSpeed = 1.0f + ((float*)p_fCosTable)[((int)(81.48733f * (1.5707964f * (0.003921569f * pSpriteData->fTransparency))) + 128) & 0x1ff];
                C_Vector a_stSpriteDirection[2];
                sceVu0CopyVector(&a_stSpriteDirection[0], &pSpriteData->a_stSpriteDirection[0]);
                fSpeed = fTimeDifference * fSpeed;
                sceVu0ScaleVectorXYZ(&a_stSpriteDirection[0], &a_stSpriteDirection[0], fSpeed);
                sceVu0CopyVector(&a_stSpriteDirection[1], &pSpriteData->a_stSpriteDirection[1]);
                sceVu0ScaleVectorXYZ(&a_stSpriteDirection[1], &a_stSpriteDirection[1], fSpeed);
                for (iSprite = 0; iSprite < pSpriteData->ulNbIntermediates + 1; iSprite++)
                {
                    for (i = 0; i < 3; i++)
                    {
                        pSpriteData->a_stSpritePosition[iSprite][i].xX += a_stSpriteDirection[0].Vector[0];
                        pSpriteData->a_stSpritePosition[iSprite][i].xY += a_stSpriteDirection[0].Vector[1];
                        pSpriteData->a_stSpritePosition[iSprite][i].xZ += a_stSpriteDirection[0].Vector[2];
                    }
                    for (; i < 6; i++)
                    {
                        pSpriteData->a_stSpritePosition[iSprite][i].xX += a_stSpriteDirection[1].Vector[0];
                        pSpriteData->a_stSpritePosition[iSprite][i].xY += a_stSpriteDirection[1].Vector[1];
                        pSpriteData->a_stSpritePosition[iSprite][i].xZ += a_stSpriteDirection[1].Vector[2];
                    }
                }
                ulEntry++;
                if (ulEntry == 50)
                {
                    ulEntry = 0;
                    pSpriteData = &m_stSprite[ulFist][0];
                }
                else
                {
                    pSpriteData++;
                }
            }
        }
    }
    if (m_a_ulNbAGOs[0] == 0 && m_a_ulNbAGOs[1] == 0)
    {
        m_pAGO3_TFS_Object = 0;
        m_Finished = 1;
    }
}

void AGO3_TurningFistSmoke::Display(GLD_tdstViewportAttributes_* hVp)
{
    float fSize;
    unsigned int iSprite;
    unsigned int i;
    AGO3_TFS_SpriteData* pSpriteData;
    unsigned int ulEntry;
    unsigned int ulNbAGOs;
    unsigned int ulFist;
    for (ulFist = 0; ulFist < 2; ulFist++)
    {
        ulNbAGOs = m_a_ulNbAGOs[ulFist];
        if (ulNbAGOs)
        {
            ulEntry = (m_a_ulFirstFree[ulFist] + 49) % 50;
            pSpriteData = &m_stSprite[ulFist][ulEntry];
            while (ulNbAGOs--)
            {
                GLI_vSetGlobalAlpha(pSpriteData->fTransparency);
                for (i = 0; i < 6; i++)
                {
                    fSize = pSpriteData->fSize;
                    if (!pSpriteData->a_ulType[i])
                        GLI_vDrawWorldSpriteWithUVsOpt(pSpriteData->a_stSpritePosition[0] + i, m_pMat1, fSize, fSize, 0.0f, 0.5f, 1.0f, 1.0f, hVp, 1);
                    else
                        GLI_vDrawWorldSpriteWithUVsOpt(pSpriteData->a_stSpritePosition[0] + i, m_pMat1, fSize, fSize, 0.0f, 0.0f, 1.0f, 0.5f, hVp, 1);
                }
                if (pSpriteData->ulNbIntermediates)
                {
                    for (iSprite = 1; iSprite < pSpriteData->ulNbIntermediates + 1; iSprite++)
                    {
                        fSize = pSpriteData->fSize;
                        for (i = 0; i < 6; i++)
                        {
                            if (!pSpriteData->a_ulType[i])
                                GLI_vDrawWorldSpriteWithUVsOpt(pSpriteData->a_stSpritePosition[iSprite] + i, m_pMat1, fSize,
                                    fSize, 0.0f, 0.5f, 1.0f, 1.0f, hVp, 1);
                            else
                                GLI_vDrawWorldSpriteWithUVsOpt(pSpriteData->a_stSpritePosition[iSprite] + i, m_pMat1, fSize,
                                    fSize, 0.0f, 0.0f, 1.0f, 0.5f, hVp, 1);
                        }
                    }
                }
                if (ulEntry == 0)
                {
                    ulEntry = 49;
                    pSpriteData = &m_stSprite[ulFist][49];
                }
                else
                {
                    pSpriteData--;
                    ulEntry--;
                }
            }
        }
    }
}

void AGO3_FistSmoke::DesInit(void)
{
    m_a_ulNbAGOs[0] = m_a_ulNbAGOs[1] = 0;
    m_a_ulFirstFree[0] = m_a_ulFirstFree[1] = 0;
    m_a_ulFirstSet[0] = m_a_ulFirstSet[1] = 0;
    m_hHandle = 0;
    ((AGO3_Part*)this)->m_Finished = 1;
}

void AGO3_FistSmoke::Init(MTH3D_tdstVector_* pPosition, MTH3D_tdstVector_* pDirection, GLI_tdstMaterial_* pMat1, float fForwardSpeed)
{
    unsigned int i;
    unsigned int ulDirSwitch;
    AGO3_FS_SpriteData* pSpriteData;
    unsigned int ulFirstEntry;
    int iIndex;
    unsigned int ulFist;
    C_Vector cvDirection;
    C_Vector a_cvDirection[2];
    C_Vector cvRandomDirection;
    float fX;
    float fY;
    float fInterval;
    float fMultiplier;
    unsigned int iSprite;
    MTH3D_tdstVector_* pPrevious;
    unsigned int* pT;
    unsigned int* pNb;
    unsigned int* pFree;
    float fDX, fDY, fDZ, fMX, fMY, fMZ;

    ulFist = fForwardSpeed < 0.0f ? 1 : 0;
    iIndex = ulFist * 4;
    pT = m_a_ulNbAGOs;
    pNb = (unsigned int*)((char*)pT + ulFist * 4);
    if (*pNb == 0)
    {
        m_Finished = 0;
        m_Position.Vector[0] = pPosition->xX;
        m_Position.Vector[1] = pPosition->xY;
        m_Position.Vector[2] = pPosition->xZ;
        m_Position.Vector[3] = 1.0f;
        m_pMat1 = pMat1;
        m_fCreationTime = g_ffFrameTime;
    }
    pT = m_a_ulFirstFree;
    pFree = (unsigned int*)((char*)pT + iIndex);
    ulFirstEntry = *pFree;
    pSpriteData = &m_stSprite[ulFist][ulFirstEntry];
    pSpriteData->fSize = m_fMainSize;
    pSpriteData->fTransparency = 300.0f;
    pSpriteData->stPosition = *pPosition;
    for (i = 0; i < 6; i++)
        pSpriteData->a_stSpritePosition[0][i] = *pPosition;
    if (*pNb)
    {
        pPrevious = &m_stSprite[ulFist][ulFirstEntry == 0 ? 63 : ulFirstEntry - 1].stPosition;
        fDX = pPrevious->xX - pPosition->xX;
        fDY = pPrevious->xY - pPosition->xY;
        fDZ = pPrevious->xZ - pPosition->xZ;
        pSpriteData->ulNbIntermediates = (int)(0.5f + g_fTimeDifference / g_stEngineStructure.stEngineTimer.xFrameLength) - 1;
        if (pSpriteData->ulNbIntermediates > 5)
            pSpriteData->ulNbIntermediates = 5;
        fInterval = 1.0f / (float)pSpriteData->ulNbIntermediates;
        fMultiplier = fInterval;
        for (iSprite = 1; iSprite < pSpriteData->ulNbIntermediates + 1; iSprite++)
        {
            fMX = fDX * fMultiplier;
            fMY = fDY * fMultiplier;
            fMZ = fDZ * fMultiplier;
            for (i = 0; i < 6; i++)
            {
                pSpriteData->a_stSpritePosition[iSprite][i].xX = pPosition->xX + fMX;
                pSpriteData->a_stSpritePosition[iSprite][i].xY = pPosition->xY + fMY;
                pSpriteData->a_stSpritePosition[iSprite][i].xZ = pPosition->xZ + fMZ;
            }
            fMultiplier += fInterval;
        }
    }
    else
    {
        pSpriteData->ulNbIntermediates = 0;
    }
    cvDirection.Vector[0] = pDirection->xX;
    cvDirection.Vector[1] = pDirection->xY;
    cvDirection.Vector[2] = pDirection->xZ;
    cvDirection.Vector[3] = 1.0f;
    sceVu0Normalize(&cvDirection, &cvDirection);
    fX = 0.02f * cvDirection.Vector[0];
    fY = 0.02f * cvDirection.Vector[1];
    a_cvDirection[0].Vector[0] = fY;
    a_cvDirection[0].Vector[1] = -fX;
    a_cvDirection[0].Vector[2] = AGO3_M_xRand(0.02f, 0.1f);
    a_cvDirection[1].Vector[0] = -fY;
    a_cvDirection[1].Vector[1] = fX;
    a_cvDirection[1].Vector[2] = AGO3_M_xRand(0.02f, 0.1f);
    fX = 0.01f * cvDirection.Vector[0];
    fY = 0.01f * cvDirection.Vector[1];
    pSpriteData->a_stSpriteDirection[0].Vector[0] = fY;
    pSpriteData->a_stSpriteDirection[0].Vector[1] = -fX;
    pSpriteData->a_stSpriteDirection[0].Vector[2] = AGO3_M_xRand(0.01f, 0.05f);
    pSpriteData->a_stSpriteDirection[1].Vector[0] = -fY;
    pSpriteData->a_stSpriteDirection[1].Vector[1] = fX;
    pSpriteData->a_stSpriteDirection[1].Vector[2] = pSpriteData->a_stSpriteDirection[0].Vector[2];
    ulDirSwitch = 0;
    for (iSprite = 0; iSprite < pSpriteData->ulNbIntermediates + 1; iSprite++)
    {
        for (i = 0; i < 6; i++)
        {
            sceVu0CopyVector(&cvRandomDirection, &cvDirection);
            sceVu0ScaleVectorXYZ(&cvRandomDirection, &cvRandomDirection, AGO3_M_xRand(-1.1f, 1.1f));
            sceVu0AddVector(&cvRandomDirection, &cvRandomDirection, ulDirSwitch == 0 ? &a_cvDirection[0] : &a_cvDirection[1]);
            pSpriteData->a_stSpritePosition[iSprite][i].xX = pPosition->xX + cvRandomDirection.Vector[0];
            pSpriteData->a_stSpritePosition[iSprite][i].xY = pPosition->xY + cvRandomDirection.Vector[1];
            pSpriteData->a_ulType[iSprite] = cvRandomDirection.Vector[2] >= 0.0f ? 0 : 1;
            pSpriteData->a_stSpritePosition[iSprite][i].xZ = pPosition->xZ + cvRandomDirection.Vector[2];
        }
        ulDirSwitch ^= 1;
    }
    (*pFree)++;
    if (*pFree == 0x40)
        *pFree = 0;
    (*pNb)++;
}

void AGO3_FistSmoke::Process(void)
{
    unsigned int ulFist;
    unsigned int ulNbAGOs;
    float fTimeDifference;
    unsigned int ulEntry;
    AGO3_FS_SpriteData* pSpriteData;
    unsigned int iSprite;
    unsigned int i;

    for (ulFist = 0; ulFist < 2; ulFist++)
    {
        ulNbAGOs = m_a_ulNbAGOs[ulFist];
        if (ulNbAGOs)
        {
            ulEntry = m_a_ulFirstSet[ulFist];
            pSpriteData = &m_stSprite[ulFist][ulEntry];
            fTimeDifference = 30.0f * g_fTimeDifference;
            while (ulNbAGOs--)
            {
                if (pSpriteData->fTransparency <= 0.0f)
                {
                    m_a_ulNbAGOs[ulFist]--;
                    m_a_ulFirstSet[ulFist] = (m_a_ulFirstSet[ulFist] + 1) & 0x3f;
                }
                else
                {
                    pSpriteData->fSize += 1.3f * g_fTimeDifference * AGO3_M_xRand(0.1f, 1.3f);
                }
                if (pSpriteData->fTransparency == 300.0f)
                    pSpriteData->fTransparency = 255.0f;
                else
                    pSpriteData->fTransparency -= 2.0f * (500.0f * g_fTimeDifference) * AGO3_M_xRand(0.5f, 1.7f);
                C_Vector a_stSpriteDirection[2];
                sceVu0CopyVector(&a_stSpriteDirection[0], &pSpriteData->a_stSpriteDirection[0]);
                sceVu0ScaleVectorXYZ(&a_stSpriteDirection[0], &a_stSpriteDirection[0], fTimeDifference);
                sceVu0CopyVector(&a_stSpriteDirection[1], &pSpriteData->a_stSpriteDirection[1]);
                sceVu0ScaleVectorXYZ(&a_stSpriteDirection[1], &a_stSpriteDirection[1], fTimeDifference);
                for (iSprite = 0; iSprite < pSpriteData->ulNbIntermediates + 1; iSprite++)
                {
                    for (i = 0; i < 3; i++)
                    {
                        pSpriteData->a_stSpritePosition[iSprite][i].xX += a_stSpriteDirection[0].Vector[0];
                        pSpriteData->a_stSpritePosition[iSprite][i].xY += a_stSpriteDirection[0].Vector[1];
                        pSpriteData->a_stSpritePosition[iSprite][i].xZ += a_stSpriteDirection[0].Vector[2];
                    }
                    for (; i < 6; i++)
                    {
                        pSpriteData->a_stSpritePosition[iSprite][i].xX += a_stSpriteDirection[1].Vector[0];
                        pSpriteData->a_stSpritePosition[iSprite][i].xY += a_stSpriteDirection[1].Vector[1];
                        pSpriteData->a_stSpritePosition[iSprite][i].xZ += a_stSpriteDirection[1].Vector[2];
                    }
                }
                ulEntry++;
                if (ulEntry == 50)
                {
                    ulEntry = 0;
                    pSpriteData = &m_stSprite[ulFist][0];
                }
                else
                {
                    pSpriteData++;
                }
            }
        }
    }
    if (m_a_ulNbAGOs[0] == 0 && m_a_ulNbAGOs[1] == 0)
    {
        m_hHandle = 0;
        m_Finished = 1;
    }
}

void AGO3_FistSmoke::Display(GLD_tdstViewportAttributes_* hVp)
{
    unsigned int ulFist;
    unsigned int ulNbAGOs;
    unsigned int ulEntry;
    AGO3_FS_SpriteData* pSpriteData;
    float fTransparency;
    float fSize;
    unsigned int i;
    unsigned int iSprite;
    AGO3_FS_SpriteData* pPreviousSpriteData;
    float fTransparencyInterval;
    float fSizeInterval;

    for (ulFist = 0; ulFist < 2; ulFist++)
    {
        ulNbAGOs = m_a_ulNbAGOs[ulFist];
        if (ulNbAGOs)
        {
            ulEntry = m_a_ulFirstSet[ulFist];
            pSpriteData = &m_stSprite[ulFist][ulEntry];
            fTransparency = pSpriteData->fTransparency;
            fSize = pSpriteData->fSize;
            while (ulNbAGOs--)
            {
                GLI_vSetGlobalAlpha(fTransparency);
                for (i = 0; i < 6; i++)
                {
                    if (fSize > 0.0f)
                    {
                        if (pSpriteData->a_ulType[i] == 0)
                            GLI_vDrawWorldSpriteWithUVsOpt(&pSpriteData->a_stSpritePosition[0][i], m_pMat1, fSize, fSize, 0.0f,
                                0.5f, 1.0f, 1.0f, hVp, 1);
                        else
                            GLI_vDrawWorldSpriteWithUVsOpt(&pSpriteData->a_stSpritePosition[0][i], m_pMat1, fSize, fSize, 0.0f,
                                0.0f, 1.0f, 0.5f, hVp, 1);
                    }
                }
                if (pSpriteData->ulNbIntermediates)
                {
                    pPreviousSpriteData = &m_stSprite[ulFist][ulEntry == 0 ? 63 : ulEntry - 1];
                    fTransparencyInterval = (pPreviousSpriteData->fTransparency - fTransparency) / (float)pSpriteData->ulNbIntermediates;
                    fSizeInterval = (pPreviousSpriteData->fSize - fSize) / (float)pSpriteData->ulNbIntermediates;
                    for (iSprite = 1; iSprite < pSpriteData->ulNbIntermediates + 1; iSprite++)
                    {
                        fTransparency += fTransparencyInterval;
                        GLI_vSetGlobalAlpha(fTransparency);
                        fSize += fSizeInterval;
                        if (fSize > 0.0f)
                        {
                            for (i = 0; i < 6; i++)
                            {
                                if (pSpriteData->a_ulType[i] == 0)
                                    GLI_vDrawWorldSpriteWithUVsOpt(pSpriteData->a_stSpritePosition[iSprite] + i, m_pMat1, fSize,
                                        fSize, 0.0f, 0.5f, 1.0f, 1.0f, hVp, 1);
                                else
                                    GLI_vDrawWorldSpriteWithUVsOpt(pSpriteData->a_stSpritePosition[iSprite] + i, m_pMat1, fSize,
                                        fSize, 0.0f, 0.0f, 1.0f, 0.5f, hVp, 1);
                            }
                        }
                    }
                }
                ulEntry++;
                if (ulEntry == 50)
                {
                    ulEntry = 0;
                    pSpriteData = &m_stSprite[ulFist][0];
                }
                else
                {
                    pSpriteData++;
                }
            }
        }
    }
}

void AGO3_SpriteDurationFade::Process(void)
{
    if (m_fCurrentTime < m_fFadeInDuration)
        m_fTransparency = m_fCurrentTime * m_fInvFadeInDurationAlpha;
    else if (m_fCurrentTime > m_fDisplayDuration)
    {
        m_fCurrentFadeOutTime += g_fTimeDifference;
        m_fTransparency = m_fInvFadeOutDurationAlpha * (m_fFadeOutDuration - m_fCurrentFadeOutTime);
    }
    else
        m_fTransparency = 255.0f;
    m_fCurrentTime += g_fTimeDifference;
}

void AGO3_SpriteDurationFade::Display(GLD_tdstViewportAttributes_* hVp)
{
    if (m_fTransparency > 0.0f)
    {
        GLI_vSetGlobalAlpha(m_fTransparency);
        GLI_vDrawWorldSpriteOpt((MTH3D_tdstVector_*)&m_Position, m_pMat1, m_fMainSize, m_fMainSize, hVp, 1);
    }
    else
        m_Finished = 1;
}

void AGO3_SpriteZoom::Process(void)
{
    if (m_fCurrentTime != 0.0f)
    {
        if (m_fZoomPercentage >= 1.0f)
            m_fCurrentZoom = 1.0f + (m_fZoomPercentage - 1.0f) * (m_fCurrentTime / m_fDisplayDuration);
        else
            m_fCurrentZoom = 1.0f - (1.0f - m_fZoomPercentage) * (m_fCurrentTime / m_fDisplayDuration);
        m_fCurrentSize = m_fMainSize * m_fCurrentZoom;
        if (m_fCurrentTime > m_fDisplayDuration)
        {
            m_fCurrentTime = m_fDisplayDuration;
            m_Finished = 1;
        }
    }
    m_fCurrentTime += g_fTimeDifference;
}

void AGO3_SpriteZoom::Display(GLD_tdstViewportAttributes_* hVp)
{
    GLI_vSetGlobalAlpha(255.0f);
    GLI_vDrawWorldSpriteOpt((MTH3D_tdstVector_*)&m_Position, m_pMat1, m_fCurrentSize, m_fCurrentSize, hVp, 1);
}

void AGO3_ScrollMatUV::Init(MTH3D_tdstVector_* pPosition, MTH3D_tdstVector_* pDirection, GLI_tdstMaterial_* pMat1, float fDuration)
{
    float fAcceleration;
    int iSwitch;
    m_Finished = 0;
    m_Position.Vector[0] = pPosition->xX;
    m_Position.Vector[1] = pPosition->xY;
    m_Position.Vector[2] = pPosition->xZ;
    m_Position.Vector[3] = 1.0f;
    m_pMat1 = pMat1;
    m_fCreationTime = g_ffFrameTime;
    m_a_stScroll[0].fFirstOffset = pPosition->xX;
    m_a_stScroll[0].fFinalOffset = pPosition->xY;
    m_a_stScroll[1].fFirstOffset = pDirection->xX;
    m_a_stScroll[1].fFinalOffset = pDirection->xY;
    m_fCurrentTime = 0.0f;
    m_fDuration = fDuration;
    if (fDuration != 0.0f)
    {
        m_fInverseOfDuration = 1.0f / fDuration;
    }
    else
    {
        m_fInverseOfDuration = 1.0f;
        m_Finished = 1;
    }
    GLI_xGetMaterialTextureScrollingCoef(pMat1, 0, &iSwitch, &m_a_stScroll[0].fOriginalValue, &m_a_stScroll[1].fOriginalValue);
    fAcceleration = pPosition->xZ;
    if (fAcceleration == 0.0f)
        m_a_stScroll[0].ulAcceleratorType = 0;
    else if (fAcceleration == 0.5f)
        m_a_stScroll[0].ulAcceleratorType = 1;
    else if (fAcceleration == 1.0f)
        m_a_stScroll[0].ulAcceleratorType = 2;
    else
    {
        m_a_stScroll[0].ulAcceleratorType = 3;
        m_a_stScroll[0].fAcceleration = fAcceleration - 1.0f;
    }
    fAcceleration = pDirection->xZ;
    if (fAcceleration == 0.0f)
        m_a_stScroll[1].ulAcceleratorType = 0;
    else if (fAcceleration == 0.5f)
        m_a_stScroll[1].ulAcceleratorType = 1;
    else if (fAcceleration == 1.0f)
        m_a_stScroll[1].ulAcceleratorType = 2;
    else
    {
        m_a_stScroll[1].ulAcceleratorType = 3;
        m_a_stScroll[1].fAcceleration = fAcceleration - 1.0f;
    }
}

void AGO3_ScrollMatUV::DesInit(void)
{
    ((AGO3_Part*)this)->m_Finished = 1;
    GLI_xSetMaterialTextureDecalage(m_pMat1, m_a_stScroll[0].fOriginalValue, m_a_stScroll[1].fOriginalValue, 0, 2);
}

void AGO3_ScrollMatUV::Process(void)
{
    unsigned int ulUV;
    unsigned int ulIterator;
    float fFinalValue[2];
    float fValue;
    float fAcc;
    if (m_Finished == 1)
        return;
    if (m_fCurrentTime == 0.0f)
    {
        fFinalValue[0] = m_a_stScroll[0].fFirstOffset;
        fFinalValue[1] = m_a_stScroll[1].fFirstOffset;
        m_fCurrentTime += g_fTimeDifference;
    }
    else
    {
        m_fCurrentTime += g_fTimeDifference;
        if (m_fCurrentTime >= m_fDuration)
            m_Finished = 1;
        fValue = m_fCurrentTime * m_fInverseOfDuration;
        for (ulUV = 0; ulUV < 2; ulUV++)
        {
            switch (m_a_stScroll[ulUV].ulAcceleratorType)
            {
                case 0:
                    fFinalValue[ulUV] = m_a_stScroll[ulUV].fOriginalValue;
                    break;
                case 1:
                    fFinalValue[ulUV] = AGO3_SQRT(fValue);
                    break;
                case 2:
                    fFinalValue[ulUV] = fValue;
                    break;
                case 3:
                    fFinalValue[ulUV] = fValue;
                    fAcc = m_a_stScroll[ulUV].fAcceleration;
                    for (ulIterator = 0; ulIterator < (unsigned int)fAcc; ulIterator++)
                        fFinalValue[ulUV] = fValue * fFinalValue[ulUV];
                    break;
            }
            fFinalValue[ulUV] = m_a_stScroll[ulUV].fFirstOffset
                + fFinalValue[ulUV] * (m_a_stScroll[ulUV].fFinalOffset - m_a_stScroll[ulUV].fFirstOffset);
        }
    }
    GLI_xSetMaterialTextureDecalage(m_pMat1, fFinalValue[0], fFinalValue[1], 0, 2);
}

/* Retail keeps the m_fSize swc1 before the compare and fills the mtc1 hazard slot with mov.s; MWCC emits that only at optimization level 4. */
#pragma push
#pragma optimization_level 4
void AGO3_Chain::Init(MTH3D_tdstVector_* p_stStartingPosition, MTH3D_tdstVector_* p_stEndingPosition, GLI_tdstMaterial_* pMat1, float fLinkType)
{
    float fSize;
    float fInvSize;
    m_Finished = 0;
    m_Position.Vector[0] = p_stStartingPosition->xX;
    m_Position.Vector[1] = p_stStartingPosition->xY;
    m_Position.Vector[2] = p_stStartingPosition->xZ;
    m_Position.Vector[3] = 1.0f;
    m_pMat1 = pMat1;
    m_fCreationTime = g_ffFrameTime;
    MTH3D_M_vSubVector(&m_stDirection, p_stEndingPosition, p_stStartingPosition);
    m_fSize = m_stDirection.xX * m_stDirection.xX + m_stDirection.xY * m_stDirection.xY + m_stDirection.xZ * m_stDirection.xZ;
    m_fSize = AGO3_SQRT(m_fSize);
    if (m_fSize != 0.0f)
    {
        fInvSize = 1.0f / m_fSize;
        m_stDirection.xX *= fInvSize;
        m_stDirection.xY *= fInvSize;
        m_stDirection.xZ *= fInvSize;
    }
    m_fSize *= 0.5f;
    m_fIntermediateSize = m_fSize;
    MTH3D_M_vSetVectorElements(&m_stVector, -m_stDirection.xY, m_stDirection.xX, 0.0f);
    m_stPos.xX = 0.5f * (p_stStartingPosition->xX + p_stEndingPosition->xX);
    m_stPos.xY = 0.5f * (p_stStartingPosition->xY + p_stEndingPosition->xY);
    m_stPos.xZ = 0.5f * (p_stStartingPosition->xZ + p_stEndingPosition->xZ);
    if (fLinkType != 0.0f)
    {
        MTH3D_M_vSubVector(&m_stIntermediateDirection, p_stEndingPosition, &m_stLastPosition);
        fSize = m_stIntermediateDirection.xX * m_stIntermediateDirection.xX
            + m_stIntermediateDirection.xY * m_stIntermediateDirection.xY
            + m_stIntermediateDirection.xZ * m_stIntermediateDirection.xZ;
        fSize = AGO3_SQRT(fSize);
        if (fSize != 0.0f)
        {
            fInvSize = 1.0f / fSize;
            m_stIntermediateDirection.xX *= fInvSize;
            m_stIntermediateDirection.xY *= fInvSize;
            m_stIntermediateDirection.xZ *= fInvSize;
        }
        MTH3D_M_vSetVectorElements(&m_stIntermediateVector, -m_stIntermediateDirection.xZ, 0.0f, m_stIntermediateDirection.xX);
    }
    m_stLastPosition.xX = p_stStartingPosition->xX;
    m_stLastPosition.xY = p_stStartingPosition->xY;
    m_stLastPosition.xZ = p_stStartingPosition->xZ;
    m_fLinkType = fLinkType;
    m_fMainSize = 0.2f;
    if (AGO_bPrevAGOWasExtraParam)
    {
        if (AGO_gExtraFloatParameter != 0.0f)
            fInvSize = AGO_gExtraFloatParameter;
        else
            fInvSize = 1.0f;
        m_fMainSize *= fInvSize;
    }
}
#pragma pop

void AGO3_Chain::Display(GLD_tdstViewportAttributes_* hVp)
{
    GLI_g_UseAlphaTest = 1;
    GLI_vSetGlobalAlpha(255.0f);
    GLI_vDrawWorldOrthoPlanarSprite((MTH3D_tdstVector_*)&m_stPos, m_pMat1, m_fMainSize, m_fSize, hVp, 0, &m_stVector, &m_stDirection);
    if (m_fLinkType != 0.0f)
    {
        GLI_vDrawWorldOrthoPlanarSprite((MTH3D_tdstVector_*)&m_Position, m_pMat1, m_fMainSize, m_fIntermediateSize, hVp, 0,
            &m_stIntermediateVector, &m_stIntermediateDirection);
    }
    GLI_g_UseAlphaTest = 0;
}

AGO3_HurricaneUpper::AGO3_HurricaneUpper(void)
{
    unsigned int i;
    AGO3_HU_SpriteData* pSpriteData;

    m_fMainSize = 0.058333334f;
    m_fMainRotation = 0.0f;
    pSpriteData = m_a_stSprite;
    for (i = 0; i < 25; i++)
    {
        pSpriteData->fSize = m_fMainSize * (float)AGO3_C_HUShape[i];
        pSpriteData->fTransparency = 255.0f;
        pSpriteData++;
    }
    m_bAlive = 1;
    m_bIsActive = 0;
    m_fTime = 1.0f;
    m_fEndTime = 0.0f;
    m_ulFirstSprite = 0;
}

void AGO3_HurricaneUpper::Init(MTH3D_tdstVector_* pPosition, MTH3D_tdstVector_* pDirection, GLI_tdstMaterial_* pMat1, float fParameter)
{
    float fPositionZ;
    float fLength;
    MTH3D_tdstVector_ stVerticalDir;
    unsigned int ulLayer;
    float fDirAngle;
    float fBend;
    AGO3_HU_SpriteData* pSpriteData;
    float fCos;
    float fSin;

    m_Finished = 0;
    AGO3_Part::m_Position.Vector[0] = pPosition->xX;
    AGO3_Part::m_Position.Vector[1] = pPosition->xY;
    AGO3_Part::m_Position.Vector[2] = pPosition->xZ;
    AGO3_Part::m_Position.Vector[3] = 1.0f;
    m_pMat1 = pMat1;
    m_fCreationTime = g_ffFrameTime;
    m_Position.xX = pPosition->xX;
    m_Position.xY = pPosition->xY;
    m_Position.xZ = pPosition->xZ - 1.5f;
    if (!m_bIsActive)
    {
        pDirection->xZ = 0;
        fLength = pDirection->xX * pDirection->xX + pDirection->xY * pDirection->xY;
        if (fLength)
        {
            fLength = 1.0f / AGO3_SQRT(fLength);
            pDirection->xX *= fLength;
            pDirection->xY *= fLength;
            fDirAngle = acosf(pDirection->xX);
            if (pDirection->xY < 0.0f)
            {
                if (pDirection->xX < 0.0f)
                    fDirAngle = 6.2831855f - fDirAngle;
                else
                    fDirAngle = -fDirAngle;
            }
            fDirAngle += 2.3561945f;
            fCos = cosf(fDirAngle);
            fSin = sinf(fDirAngle);
        }
        else
        {
            fCos = fSin = 0.70710677f;
        }
        fPositionZ = m_Position.xZ;
        stVerticalDir.xZ = 1.0f;
        fBend = 0.34202015f;
        pSpriteData = m_a_stSprite;
        for (ulLayer = 0; ulLayer < 25; ulLayer++)
        {
            stVerticalDir.xX = fCos * fBend;
            stVerticalDir.xY = fSin * fBend;
            fLength = 1.0f / AGO3_SQRT(stVerticalDir.xX * stVerticalDir.xX + stVerticalDir.xY * stVerticalDir.xY
                + stVerticalDir.xZ * stVerticalDir.xZ);
            stVerticalDir.xX *= fLength;
            stVerticalDir.xY *= fLength;
            stVerticalDir.xZ *= fLength;
            pSpriteData->fPositionZ = fPositionZ;
            AGO_Define_OrthogonalVectors(&stVerticalDir, &m_a_stInitialPosition[ulLayer], &m_a_stAdditionnalVector[ulLayer]);
            pSpriteData->pstInitialPosition = &m_a_stInitialPosition[ulLayer];
            pSpriteData->pstAdditionnalVector = &m_a_stAdditionnalVector[ulLayer];
            fPositionZ += 0.12f;
            fBend += 0.0065824934f;
            pSpriteData++;
        }
        m_bIsActive = 1;
    }
    m_fMainRotation += 6.2831855f * (5.0f * g_fTimeDifference);
    m_bAlive = 1;
    m_fTime = 0;
}

void AGO3_HurricaneUpper::Process(void)
{
    unsigned int ulSprite;
    unsigned int ulSprite2;
    AGO3_HU_SpriteData* pSpriteData;
    float fPositionZ;
    float fMultiplier;
    float fMultiplier2;
    float fOneMinusMultiplier;
    unsigned int ulDying;
    float fPercentageUntilDeath;
    float fPercentageUntilTop;
    float* pTime;
    float* pEndTime;
    MTH3D_tdstVector_* pInitialPos;
    MTH3D_tdstVector_* pAdditionalVect;

    fMultiplier2 = 1.0f;
    pTime = &m_fTime;
    if (m_bIsActive)
    {
        ulDying = (m_bAlive != 0) ^ 1;
        *pTime += g_fTimeDifference;
        fPercentageUntilTop = *pTime / 0.025f;
        fMultiplier = fPercentageUntilTop;
        if (fMultiplier > fMultiplier2)
            fMultiplier = fMultiplier2;
        fOneMinusMultiplier = 1.0f - fMultiplier;
        pSpriteData = &m_a_stSprite[m_ulFirstSprite];
        ulSprite2 = m_ulFirstSprite;
        if (ulDying)
        {
            pEndTime = &m_fEndTime;
            if (m_fEndTime == 0.0f)
            {
                *pEndTime = 0.6f;
            }
            else if (m_fEndTime <= 0.0f)
            {
                m_bIsActive = 0;
                *pEndTime = 0.0f;
                m_fMainRotation = 0.0f;
            }
            else
            {
                *pEndTime = m_fEndTime - g_fTimeDifference;
            }
            fMultiplier2 = *pEndTime / 0.6f;
            if (fMultiplier2 > 1.0f)
                fMultiplier2 = 1.0f;
        }
        m_fMainRotation += 6.2831855f * (5.0f * g_fTimeDifference);
        fPositionZ = m_Position.xZ;
        fPercentageUntilDeath = 1.0f;
        for (ulSprite = 0; ulSprite < 25; ulSprite++)
        {
            if (pSpriteData->fTransparency != 0.0f)
            {
                pSpriteData->fSize = m_fMainSize * ((float)AGO3_C_HUShape[ulSprite] * fOneMinusMultiplier
                    + (float)AGO3_C_HUShape[ulSprite + 1] * fMultiplier);
                pSpriteData->fTransparency = ulSprite == 0 ? 255.0f * fMultiplier : ulSprite == 24 ? 255.0f * fOneMinusMultiplier : 255.0f;
                if (ulDying && !(fPercentageUntilDeath < fMultiplier2))
                {
                    pSpriteData->fTransparency = 255.0f * (fMultiplier2 - fPercentageUntilDeath);
                    if (pSpriteData->fTransparency <= 0.0f)
                        pSpriteData->fTransparency = 0.0f;
                }
                if (pSpriteData->fTransparency > 255.0f)
                    pSpriteData->fTransparency = 255.0f;
                pSpriteData->fPositionZ = fPositionZ;
            }
            fPositionZ += 0.12f;
            ulSprite2 = ulSprite2 == 24 ? 0 : ulSprite2 + 1;
            if (ulSprite2 == 25)
                ulSprite2 = 0;
            pSpriteData = &m_a_stSprite[ulSprite2];
            fPercentageUntilDeath -= 1.0f / 24.0f;
        }
        if (!ulDying && !(*pTime < 0.025f))
        {
            /* A block-scoped index gives retail's t3/t4 register assignment for the shift loop. */
            unsigned int ulIndex;
            *pTime -= 0.025f;

            m_ulFirstSprite = ulIndex = (m_ulFirstSprite + 24) & 24;
            pSpriteData = &m_a_stSprite[ulIndex];
            fMultiplier = fPercentageUntilTop - 1.0f;

            pSpriteData->fSize = m_fMainSize * ((float)AGO3_C_HUShape[0] * (1.0f - fMultiplier) + (float)AGO3_C_HUShape[1] * fMultiplier);
            pSpriteData->fTransparency = 255.0f * fMultiplier;
            pSpriteData->fPositionZ = m_Position.xZ + 0.12f * fMultiplier;
            pInitialPos = m_a_stInitialPosition;
            pAdditionalVect = m_a_stAdditionnalVector;
            for (ulSprite = 0; ulSprite < 25; ulSprite++)
            {
                pSpriteData->pstInitialPosition = pInitialPos++;
                pSpriteData->pstAdditionnalVector = pAdditionalVect++;
                ulIndex = ulIndex == 24 ? 0 : ulIndex + 1;
                if (ulIndex == 25)
                    ulIndex = 0;
                pSpriteData = &m_a_stSprite[ulIndex];
            }
        }
        if (AGO_G_CurrentVU1Frame == 2)
            m_bAlive = 0;
    }
    if (!m_bIsActive)
        m_bIsActive = 0;
}

void AGO3_HurricaneUpper::Display(GLD_tdstViewportAttributes_* hVp)
{
    MTH3D_tdstVector_ Position;
    unsigned int ulLayer;
    float fAngle;
    AGO3_HU_SpriteData* pSpriteData;

    if (m_bIsActive) {
        Position.xX = m_Position.xX;
        Position.xY = m_Position.xY;
        fAngle = m_fMainRotation;
        pSpriteData = m_a_stSprite;
        ulLayer = 0;
        do {
            Position.xZ = pSpriteData->fPositionZ;
            if (pSpriteData->fTransparency >= 0.0f) {
                GLI_vSetGlobalAlpha(pSpriteData->fTransparency);
                GLI_vDrawWorldOrthoPlanarOrientedSprite((float*)&Position, m_pMat1, pSpriteData->fSize, pSpriteData->fSize, hVp,
                    pSpriteData->pstInitialPosition, pSpriteData->pstAdditionnalVector, fAngle);
            }
            fAngle += 0.34906587f;
            pSpriteData++;
        } while (++ulLayer < 25);
    } else {
        m_Finished = 1;
    }
}

void AGO3_CanRipple::Init(MTH3D_tdstVector_* p_stStartingPosition, MTH3D_tdstVector_* p_stDirection, GLI_tdstMaterial_* pMat1, float fStartStop)
{
    AGO3_CR_SpriteData* pSpriteData;
    unsigned int ulSprite;
    m_Finished = 0;
    m_Position.Vector[0] = p_stStartingPosition->xX;
    m_Position.Vector[1] = p_stStartingPosition->xY;
    m_Position.Vector[2] = p_stStartingPosition->xZ;
    m_Position.Vector[3] = 1.0f;
    m_pMat1 = pMat1;
    m_fCreationTime = g_ffFrameTime;
    AGO_Define_OrthogonalVectors(p_stDirection, &m_stInitialPosition, &m_stAdditionnalVector);
    m_ulDirection = (p_stDirection->xX != 0.0f) ? 0 : ((p_stDirection->xY != 0.0f) ? 1 : 2);
    if (fStartStop == 0.0f)
    {
        m_bRegeneration = 0;
        m_fTime2 = m_fTime;
    }
    else if (fStartStop == 1.0f)
    {
        m_bRegeneration = 1;
    }
    else if (fStartStop == 2.0f)
    {
        pSpriteData = &m_a_stSprite[m_ulFirstSprite];
        for (ulSprite = 0; ulSprite < 4; ulSprite++)
        {
            pSpriteData->ulType = (ulSprite == 0) ? 0 : 2;
            pSpriteData++;
        }
    }
}

#pragma bool off
void AGO3_CanRipple::Process(void)
{
    AGO3_CR_SpriteData* pSpriteData;
    float fTransparency;
    float fPosition;
    float fMultiplier;
    float fPercentage;
    unsigned int ulSprite2;
    unsigned int ulSprite;
    unsigned int ulSpriteLimit;
    int bGenerateNewSprite;
    m_fTime += g_fTimeDifference;
    bGenerateNewSprite = m_fTime >= 0.5f;
    fPercentage = m_fTime / 0.5f;
    if (!m_bRegeneration)
    {
        m_fTime2 += g_fTimeDifference;
        ulSpriteLimit = m_fTime2 > 0.0f ? (unsigned int)(m_fTime2 / 0.5f) : 0;
        if (ulSpriteLimit >= 3)
            m_Finished = 1;
    }
    fMultiplier = 1.0f + (float)(0.6666667f * fPercentage);
    fTransparency = 340.0f - 85.0f * fPercentage;
    fPosition = 0.33333334f * fPercentage;
    ulSprite = m_ulFirstSprite;
    pSpriteData = &m_a_stSprite[ulSprite];
    for (ulSprite2 = 0; ulSprite2 < 4; ulSprite2++)
    {
        if (pSpriteData->ulType == 0)
        {
            if (bGenerateNewSprite)
                pSpriteData->ulType = 1;
            else
                pSpriteData->fTransparency = 255.0f * fPercentage;
        }
        if (pSpriteData->ulType == 1)
            pSpriteData->fTransparency = fTransparency;
        pSpriteData->fSize = m_fMainSize * fMultiplier;
        pSpriteData->fPosition = fPosition;
        fMultiplier += 0.6666667f;
        fTransparency -= 85.0f;
        fPosition += 0.33333334f;
        ulSprite++;
        ulSprite &= 3;
        pSpriteData = &m_a_stSprite[ulSprite];
    }
    if (bGenerateNewSprite)
    {
        m_fTime -= 0.5f;
        m_ulFirstSprite = (m_ulFirstSprite + 3) & 3;
        pSpriteData = &m_a_stSprite[m_ulFirstSprite];
        if (m_bRegeneration)
        {
            fPercentage = m_fTime / 0.5f;
            pSpriteData->fSize = m_fMainSize * (1.0f + (float)(0.6666667f * fPercentage));
            pSpriteData->fTransparency = 255.0f * fPercentage;
            pSpriteData->fPosition = 0.33333334f * fPercentage + m_Position.Vector[m_ulDirection];
            pSpriteData->ulType = 0;
        }
        else
        {
            pSpriteData->fTransparency = 0.0f;
            pSpriteData->ulType = 2;
        }
    }
}

void AGO3_CanRipple::Display(GLD_tdstViewportAttributes_* hVp)
{
    MTH3D_tdstVector_ stposition;
    AGO3_CR_SpriteData* pSpriteData;
    unsigned int ulSprite2;
    unsigned int ulSprite;
    float fWay;
    unsigned int ulNumRipples;
    float fFirstPosition;

    stposition.xX = m_Position.Vector[0];
    stposition.xY = m_Position.Vector[1];
    stposition.xZ = m_Position.Vector[2];
    ulSprite = m_ulFirstSprite;
    pSpriteData = &m_a_stSprite[ulSprite];
    ulNumRipples = 2;
    fWay = 1.0f;
    while (ulNumRipples--)
    {
        fFirstPosition = m_Position.Vector[m_ulDirection] + 0.2f * fWay;
        for (ulSprite2 = 0; ulSprite2 < 4; ulSprite2++)
        {
            stposition.xZ = fFirstPosition + pSpriteData->fPosition * fWay;
            GLI_vSetGlobalAlpha(pSpriteData->fTransparency);
            GLI_vDrawWorldOrthoPlanarSprite(&stposition, m_pMat1, pSpriteData->fSize, pSpriteData->fSize, hVp, 0,
                &m_stInitialPosition, &m_stAdditionnalVector);
            ulSprite++;
            ulSprite &= 3;
            pSpriteData = &m_a_stSprite[ulSprite];
        }
        fWay = -1.0f;
    }
}

void AGO3_SwirlingBubbles::Process(void)
{
    MTH3D_tdstVector_* pV1;
    float fSin;
    float fDelay;
    float fDX;
    float fCos;
    float fAngle;
    float fDY;
    float fV1X;
    float fDZ;
    float fV1Y;
    unsigned int ulNbNewBubbles;
    float fOffX;
    float fNorm1;
    float fBackwardMultiplier;
    float fInvNbRaws;
    float fOffY;
    float fV1Z;
    float fOffZ;
    MTH3D_tdstVector_ stPosition;
    float fNegX;
    unsigned int ulNbRaws;
    float fNegY;
    unsigned int ulBubble;
    float fNegZ;
    AGO3_SB_SpriteData* pSpriteData;

    pV1 = &stPosition;
    if (m_bAlive)
    {
        fAngle = 25.132742f * g_fTimeDifference;
        fDZ = fDY = fDX = 0.0f;
        if (m_bGenerationInProgress)
        {
            ulNbRaws = 2 * (int)(0.5f + g_fTimeDifference / g_stEngineStructure.stEngineTimer.xFrameLength);
            fInvNbRaws = 1.0f / (float)ulNbRaws;
            fAngle *= fInvNbRaws;
            fDX = fInvNbRaws * (m_Position.Vector[0] - m_stLastPos.xX);
            fDY = fInvNbRaws * (m_Position.Vector[1] - m_stLastPos.xY);
            fDZ = fInvNbRaws * (m_Position.Vector[2] - m_stLastPos.xZ);
            stPosition.xX = m_stLastPos.xX + fDX;
            stPosition.xY = m_stLastPos.xY + fDY;
            stPosition.xZ = m_stLastPos.xZ + fDZ;
        }
        else
        {
            ulNbRaws = 1;
            stPosition.xX = m_Position.Vector[0];
            stPosition.xY = m_Position.Vector[1];
            stPosition.xZ = m_Position.Vector[2];
        }
        ulNbNewBubbles = ulNbRaws * 4;
        if (m_ulNbBubbles + ulNbNewBubbles >= 0x200)
        {
            m_ulFirstSet = (m_ulFirstSet + ulNbNewBubbles) & 0x1ff;
            m_ulNbBubbles -= ulNbNewBubbles;
        }
        while (ulNbRaws--)
        {
            m_fAngle += fAngle;
            m_fAngle -= (m_fAngle >= 6.2831855f) ? 6.2831855f : 0.0f;
            fV1X = -m_stDirection.xY;
            fV1Y = m_stDirection.xX;
            fV1Z = 0.0f;
            fNorm1 = 1.0f / AGO3_SQRT(fV1Z + (fV1X * fV1X + fV1Y * fV1Y));
            fV1X *= fNorm1;
            fV1Y *= fNorm1;
            fV1Z *= fNorm1;
            fSin = ((float*)p_fCosTable)[(int)(81.48733f * m_fAngle) & 0x1ff];
            fCos = ((float*)p_fCosTable)[((int)(81.48733f * m_fAngle) + 0x80) & 0x1ff];
            fOffX = 0.9f * (fCos * (m_stDirection.xY * fV1Z - m_stDirection.xZ * fV1Y) + fSin * fV1X);
            fOffY = 0.9f * (fCos * (m_stDirection.xZ * fV1X - m_stDirection.xX * fV1Z) + fSin * fV1Y);
            fOffZ = 0.9f * (fCos * (m_stDirection.xX * fV1Y - m_stDirection.xY * fV1X) + fSin * fV1Z);
            fNegX = -fOffX;
            fNegY = -fOffY;
            fNegZ = -fOffZ;
            for (ulBubble = 0; ulBubble < 1; ulBubble++)
            {
                pSpriteData = &m_stSprite[m_ulFirstFree];
                pSpriteData->stPosition.xX = stPosition.xX + fOffX;
                pSpriteData->stPosition.xY = stPosition.xY + fOffY;
                pSpriteData->stPosition.xZ = stPosition.xZ + fOffZ;
                MTH3D_M_vNegVector(&pSpriteData->stDirection, &m_stDirection);
                pSpriteData->fSize = 0.04f * AGO3_M_xRand(0.5f, 2.0f);
                pSpriteData->fDelay = 1.0f;
                pSpriteData->fTimeBeforeDeath = 10.0f;
                m_ulFirstFree = (m_ulFirstFree + 1) & 0x1ff;
                m_ulNbBubbles++;
            }
            for (ulBubble = 0; ulBubble < 1; ulBubble++)
            {
                pSpriteData = &m_stSprite[m_ulFirstFree];
                pSpriteData->stPosition.xX = stPosition.xX + fNegX;
                pSpriteData->stPosition.xY = stPosition.xY + fNegY;
                pSpriteData->stPosition.xZ = stPosition.xZ + fNegZ;
                MTH3D_M_vNegVector(&pSpriteData->stDirection, &m_stDirection);
                pSpriteData->fSize = 0.04f * AGO3_M_xRand(0.5f, 2.0f);
                pSpriteData->fDelay = 1.0f;
                pSpriteData->fTimeBeforeDeath = 10.0f;
                m_ulFirstFree = (m_ulFirstFree + 1) & 0x1ff;
                m_ulNbBubbles++;
            }
            if (m_bGenerationInProgress & ulNbRaws)
            {
                stPosition.xX += fDX;
                stPosition.xY += fDY;
                stPosition.xZ += fDZ;
            }
        }
    }
    m_bGenerationInProgress = m_bAlive;
    {
        AGO3_SB_SpriteData* pSpriteData;
        unsigned int ulBubble2;
        unsigned int ulBubble;
        unsigned int ulNbBubbles;
    ulNbBubbles = m_ulNbBubbles;
    if (ulNbBubbles == 0)
    {
        if (AGO_G_CurrentVU1Frame == 2)
            m_Finished = 1;
    }
    else
    {
        ulBubble = m_ulFirstSet;
        pSpriteData = &m_stSprite[ulBubble];
        for (ulBubble2 = 0; ulBubble2 < ulNbBubbles; ulBubble2++)
        {
            pSpriteData->fTimeBeforeDeath -= g_fTimeDifference;
            if (pSpriteData->fTimeBeforeDeath <= 0.0f)
            {
                m_ulFirstSet = (m_ulFirstSet + 1) & 0x200;
                ulBubble = (ulBubble + 1) & 0x1ff;
                pSpriteData = &m_stSprite[ulBubble];
                m_ulNbBubbles--;
            }
            else
            {
                pSpriteData->fDelay -= g_fTimeDifference;
                fDelay = pSpriteData->fDelay;
                if (fDelay < 0.0f)
                    fDelay = 0.0f;
                fBackwardMultiplier = fDelay * g_fTimeDifference;
                pSpriteData->stPosition.xX += AGO3_M_xRand(-0.02f, 0.02f) + pSpriteData->stDirection.xX * fBackwardMultiplier;
                pSpriteData->stPosition.xY += AGO3_M_xRand(-0.02f, 0.02f) + pSpriteData->stDirection.xY * fBackwardMultiplier;
                pSpriteData->stPosition.xZ += pSpriteData->stDirection.xZ * fBackwardMultiplier
                    + (1.0f - fDelay) * g_fTimeDifference + 0.1f * pSpriteData->fSize;
                ulBubble = (ulBubble + 1) & 0x1ff;
                pSpriteData = &m_stSprite[ulBubble];
            }
        }
    }
    }
    if (AGO_G_CurrentVU1Frame == 2)
        m_bAlive = 0;
}

void AGO3_SwirlingBubbles::Display(GLD_tdstViewportAttributes_* hVp)
{
    unsigned int ulBubble;
    unsigned int ulBubble2;
    AGO3_SB_SpriteData* pSpriteData;

    ulBubble2 = m_ulFirstSet;
    ulBubble = 0;
    pSpriteData = &m_stSprite[ulBubble2];
    while (ulBubble < m_ulNbBubbles)
    {
        GLI_vDrawWorldSpriteOpt((MTH3D_tdstVector_*)&pSpriteData->stPosition, m_pMat1, pSpriteData->fSize, pSpriteData->fSize, hVp, 1);
        ulBubble2 = (ulBubble2 + 1) & 511;
        ulBubble++;
        pSpriteData = &m_stSprite[ulBubble2];
    }
}

AGO3_SphericalRadiance::AGO3_SphericalRadiance(void)
{
    float fAcceleration;

    m_ulNumRays = 25;
    m_fInnerRadius = 1.0f;
    m_fOuterRadius = 3.0f;
    if (AGO_bPrevAGOWasExtraParam)
    {
        m_fDuration = AGO_gExtraFloatParameter;
        m_bHalfSphere = (AGO_gExtraParameter1[0] == 0.0f) ? 0 : 1;
        m_a_stScroll[1].fFirstOffset = AGO_gExtraParameter2[0];
        m_a_stScroll[1].fFinalOffset = AGO_gExtraParameter2[1];
        m_a_stScroll[1].fAcceleration = AGO_gExtraParameter2[2];
    }
    else
    {
        m_fDuration = 1.0f;
        m_bHalfSphere = 0;
        m_a_stScroll[1].fFirstOffset = 0.0f;
        m_a_stScroll[1].fFinalOffset = 0.0f;
        m_a_stScroll[1].fAcceleration = 1.0f;
    }
    m_fInverseOfDuration = 1.0f / m_fDuration;
    fAcceleration = m_a_stScroll[1].fAcceleration;
    if (fAcceleration == 0.0f)
        m_a_stScroll[1].ulAcceleratorType = 0;
    else if (fAcceleration == 0.5f)
        m_a_stScroll[1].ulAcceleratorType = 1;
    else if (fAcceleration == 1.0f)
        m_a_stScroll[1].ulAcceleratorType = 2;
    else
    {
        m_a_stScroll[1].ulAcceleratorType = 3;
        m_a_stScroll[1].fAcceleration = fAcceleration - 1.0f;
    }
    m_fCurrentTime = 0.0f;
    m_Finished = 0;
}

void AGO3_SphericalRadiance::Process(void)
{
    float s3;
    float anglez2;
    unsigned int i;
    float anglex3;
    MTH3D_tdstVector_ stV2;
    float anglez3;
    AGO3_SR_SpriteData* pstSprite;
    float s1;
    float c1;
    float anglex2;
    float s4;
    float ss1;
    unsigned int ulUV;
    MTH3D_tdstVector_ stV1;
    float s2;
    float c2;
    unsigned int ulIterator;
    float c3;
    float c4;
    float cc1;
    float basey;
    float basex;
    float anglex;
    float ss2;
    float time;
    float fValue;
    float fInternalDistance;
    float cc2;
    MTH3D_tdstVector_ stV3;
    float anglez;
    float fi;

    if (m_Finished == 1)
        return;
    m_fDuration -= g_fTimeDifference;
    if (m_fCurrentTime == 0.0f)
    {
        m_fFinalValue[1] = m_a_stScroll[1].fFirstOffset;
        m_fCurrentTime += g_fTimeDifference;
    }
    else
    {
        m_fCurrentTime += g_fTimeDifference;
        if (m_fDuration <= 0.0f)
            m_Finished = 1;
        fValue = m_fCurrentTime * m_fInverseOfDuration;
        for (ulUV = 1; ulUV < 2; ulUV++)
        {
            switch (m_a_stScroll[ulUV].ulAcceleratorType)
            {
            case 0:
                m_fFinalValue[ulUV] = 0.0f;
                break;
            case 1:
                m_fFinalValue[ulUV] = AGO3_SQRT(fValue);
                break;
            case 2:
                m_fFinalValue[ulUV] = fValue;
                break;
            case 3:
                m_fFinalValue[ulUV] = fValue;
                for (ulIterator = 0; ulIterator < (unsigned int)m_a_stScroll[ulUV].fAcceleration; ulIterator++)
                    m_fFinalValue[ulUV] *= fValue;
                break;
            }
            m_fFinalValue[ulUV] = m_a_stScroll[ulUV].fFirstOffset
                + m_fFinalValue[ulUV] * (m_a_stScroll[ulUV].fFinalOffset - m_a_stScroll[ulUV].fFirstOffset);
        }
    }
    if (m_fDuration <= 0.0f)
    {
        m_Finished = 1;
    }
    else
    {
        fi = 0.0f;
        time = 0.1f * g_ffFrameTime;
        pstSprite = m_a_stSprite;
        for (i = 0; i < m_ulNumRays; i++)
        {
            anglex = 0.9f * time + 0.1354f * fi;
            anglez = 0.81112f * time + 0.2321f * fi;
            anglex2 = anglex + 0.035f * ((float*)p_fCosTable)[(int)(81.48733f * (time + fi)) & 0x1ff];
            anglez2 = anglez + 0.035f * ((float*)p_fCosTable)[((int)(81.48733f * (time + fi)) + 0x80) & 0x1ff];
            anglex3 = 0.5f * (anglex + anglex2);
            anglez3 = 0.5f * (anglez + anglez2);
            anglex -= (float)(unsigned int)(int)anglex;
            anglez -= (float)(unsigned int)(int)anglez;
            anglex2 -= (float)(unsigned int)(int)anglex2;
            anglez2 -= (float)(unsigned int)(int)anglez2;
            anglex3 -= (float)(unsigned int)(int)anglex3;
            anglez3 -= (float)(unsigned int)(int)anglez3;
            anglex *= 6.283f;
            anglez *= 6.283f;
            anglex2 *= 6.283f;
            anglez2 *= 6.283f;
            anglex3 *= 6.283f;
            anglez3 *= 6.283f;
            s1 = ((float*)p_fCosTable)[(int)(81.48733f * anglex) & 0x1ff];
            c1 = ((float*)p_fCosTable)[((int)(81.48733f * anglex) + 0x80) & 0x1ff];
            s2 = ((float*)p_fCosTable)[(int)(81.48733f * anglez) & 0x1ff];
            c2 = ((float*)p_fCosTable)[((int)(81.48733f * anglez) + 0x80) & 0x1ff];
            stV1.xX = 0.57735026f * (c1 + s1 * s2 + s1 * c2);
            stV1.xY = 0.57735026f * (s1 + -c1 * s2 - c1 * c2);
            stV1.xZ = 0.57735026f * (-c2 + s2);
            s3 = ((float*)p_fCosTable)[(int)(81.48733f * anglex2) & 0x1ff];
            c3 = ((float*)p_fCosTable)[((int)(81.48733f * anglex2) + 0x80) & 0x1ff];
            s4 = ((float*)p_fCosTable)[(int)(81.48733f * anglez2) & 0x1ff];
            c4 = ((float*)p_fCosTable)[((int)(81.48733f * anglez2) + 0x80) & 0x1ff];
            stV2.xX = 0.57735026f * (c3 + s3 * s4 + s3 * c4);
            stV2.xY = 0.57735026f * (s3 + -c3 * s4 - c3 * c4);
            stV2.xZ = 0.57735026f * (-c4 + s4);
            ss1 = ((float*)p_fCosTable)[(int)(81.48733f * anglex3) & 0x1ff];
            cc1 = ((float*)p_fCosTable)[((int)(81.48733f * anglex3) + 0x80) & 0x1ff];
            ss2 = ((float*)p_fCosTable)[(int)(81.48733f * anglez3) & 0x1ff];
            cc2 = ((float*)p_fCosTable)[((int)(81.48733f * anglez3) + 0x80) & 0x1ff];
            stV3.xX = 0.57735026f * (cc1 + ss1 * ss2 + ss1 * cc2);
            stV3.xY = 0.57735026f * (ss1 + -cc1 * ss2 - cc1 * cc2);
            stV3.xZ = 0.57735026f * (-cc2 + ss2);
            if (m_bHalfSphere)
            {
                stV1.xZ = fabsf(stV1.xZ);
                stV2.xZ = fabsf(stV2.xZ);
                stV3.xZ = fabsf(stV3.xZ);
            }
            pstSprite->P3.xX = m_Position.Vector[0] + stV1.xX * m_fOuterRadius;
            pstSprite->P3.xY = m_Position.Vector[1] + stV1.xY * m_fOuterRadius;
            pstSprite->P3.xZ = m_Position.Vector[2] + stV1.xZ * m_fOuterRadius;
            pstSprite->P4.xX = m_Position.Vector[0] + stV2.xX * m_fOuterRadius;
            pstSprite->P4.xY = m_Position.Vector[1] + stV2.xY * m_fOuterRadius;
            pstSprite->P4.xZ = m_Position.Vector[2] + stV2.xZ * m_fOuterRadius;
            fInternalDistance = m_fOuterRadius - m_fInnerRadius;
            stV3.xX *= fInternalDistance;
            stV3.xY *= fInternalDistance;
            stV3.xZ *= fInternalDistance;
            MTH3D_M_vSubVector(&pstSprite->P5, &pstSprite->P3, &stV3);
            MTH3D_M_vSubVector(&pstSprite->P6, &pstSprite->P4, &stV3);
            fi += 1.0f;
            pstSprite++;
        }
    }
}

void AGO3_SphericalRadiance::Display(GLD_tdstViewportAttributes_* hVp)
{
    AGO3_SR_SpriteData* pstSprite;
    unsigned int i;

    pstSprite = m_a_stSprite;
    for (i = 0; i < m_ulNumRays; i++)
    {
        GLI_vSetGlobalAlpha(255.0f);
        GLI_vDrawWorldQuadWithUVsAndFade(hVp, &pstSprite->P5, &pstSprite->P6, &pstSprite->P4, &pstSprite->P3, m_fFinalValue[0],
            m_fFinalValue[1], 1.0f + m_fFinalValue[0], 1.0f + m_fFinalValue[1], m_pMat1, 1.0f, 0.1f);
        pstSprite++;
    }
}

void AGO3_LightExplosion::Init(MTH3D_tdstVector_* p_stPosition, MTH3D_tdstVector_* p_stDirection, GLI_tdstMaterial_* pMat1, float fSize)
{
    float fNorm;
    float fSpriteAngle;
    float s2;
    float s1;
    float c1;
    float c2;
    float fi;
    float fAnglex;
    float fAnglez;
    AGO3_LE_SpriteData* pSpriteData;
    unsigned int i;

    m_Finished = 0;
    m_Position.Vector[0] = p_stPosition->xX;
    m_Position.Vector[1] = p_stPosition->xY;
    m_Position.Vector[2] = p_stPosition->xZ;
    m_Position.Vector[3] = 1.0f;
    m_pMat1 = pMat1;
    m_fCreationTime = g_ffFrameTime;
    if (AGO_bPrevAGOWasExtraParam)
        m_pLightMat = (int)AGO_gExtraMaterial;
    m_stDirection = *p_stDirection;
    m_fSize = fSize;
    m_bInit = 1;
    pSpriteData = m_a_stCloud;
    fi = g_ffFrameTime - (float)(unsigned int)g_ffFrameTime;
    fi = 8.647f + 0.1f * fi;
    fSpriteAngle = 0.0f;
    for (i = 0; i < 12; i++)
    {
        fAnglex = 0.1354f * fi;
        fAnglez = 0.2321f * fi;
        fAnglex -= (float)(unsigned int)(int)fAnglex;
        fAnglez -= (float)(unsigned int)(int)fAnglez;
        fAnglex *= 6.2831855f;
        fAnglez *= 6.2831855f;
        s1 = ((float*)p_fCosTable)[(int)(81.48733f * fAnglex) & 0x1ff];
        c1 = ((float*)p_fCosTable)[((int)(81.48733f * fAnglex) + 0x80) & 0x1ff];
        s2 = ((float*)p_fCosTable)[(int)(81.48733f * fAnglez) & 0x1ff];
        c2 = ((float*)p_fCosTable)[((int)(81.48733f * fAnglez) + 0x80) & 0x1ff];
        pSpriteData->stDirection.xX = c1 + s1 * s2 + s1 * c2;
        pSpriteData->stDirection.xY = s1 + -c1 * s2 - c1 * c2;
        pSpriteData->stDirection.xZ = -c2 + s2;
        fNorm = pSpriteData->stDirection.xX * pSpriteData->stDirection.xX
            + pSpriteData->stDirection.xY * pSpriteData->stDirection.xY
            + pSpriteData->stDirection.xZ * pSpriteData->stDirection.xZ;
        if (fNorm)
        {
            fNorm = 1.0f / AGO3_SQRT(fNorm);
            pSpriteData->stDirection.xX *= fNorm;
            pSpriteData->stDirection.xY *= fNorm;
            pSpriteData->stDirection.xZ *= fNorm;
            pSpriteData->stDirection.xX += p_stDirection->xX;
            pSpriteData->stDirection.xY += p_stDirection->xY;
            pSpriteData->stDirection.xZ += p_stDirection->xZ;
        }
        pSpriteData->fSize = m_fSize;
        pSpriteData->fTransparency = 255.0f;
        pSpriteData->fAngle = fSpriteAngle;
        pSpriteData->stPosition = *p_stPosition;
        fi += 1.0f;
        fSpriteAngle += 0.13f * 6.2831855f;
        pSpriteData++;
    }
    pSpriteData = m_a_stParticle;
    fi = (float)rand() / 2147483648.0f;
    for (i = 0; i < 20; i++)
    {
        fAnglex = 0.1354f * fi;
        fAnglez = 0.2321f * fi;
        fAnglex -= (float)(unsigned int)(int)fAnglex;
        fAnglez -= (float)(unsigned int)(int)fAnglez;
        fAnglex *= 6.2831855f;
        fAnglez *= 6.2831855f;
        s1 = ((float*)p_fCosTable)[(int)(81.48733f * fAnglex) & 0x1ff];
        c1 = ((float*)p_fCosTable)[((int)(81.48733f * fAnglex) + 0x80) & 0x1ff];
        s2 = ((float*)p_fCosTable)[(int)(81.48733f * fAnglez) & 0x1ff];
        c2 = ((float*)p_fCosTable)[((int)(81.48733f * fAnglez) + 0x80) & 0x1ff];
        pSpriteData->stDirection.xX = c1 + s1 * s2 + s1 * c2;
        pSpriteData->stDirection.xY = s1 + -c1 * s2 - c1 * c2;
        pSpriteData->stDirection.xZ = -c2 + s2;
        float fNorm = pSpriteData->stDirection.xX * pSpriteData->stDirection.xX
            + pSpriteData->stDirection.xY * pSpriteData->stDirection.xY
            + pSpriteData->stDirection.xZ * pSpriteData->stDirection.xZ;
        if (fNorm)
        {
            fNorm = 2.0f * (1.0f / AGO3_SQRT(fNorm));
            pSpriteData->stDirection.xX *= fNorm;
            pSpriteData->stDirection.xY *= fNorm;
            pSpriteData->stDirection.xZ *= fNorm;
            pSpriteData->stDirection.xX += p_stDirection->xX;
            pSpriteData->stDirection.xY += p_stDirection->xY;
            pSpriteData->stDirection.xZ += p_stDirection->xZ;
        }
        pSpriteData->fSize = 0.25f * m_fSize;
        pSpriteData->fTransparency = 0.0f;
        pSpriteData->fAngle = 0.0f;
        pSpriteData->stPosition = *p_stPosition;
        m_a_ulParticleID[i] = i & 3;
        fi += 1.0f;
        pSpriteData++;
    }
}

inline float AGO3_LE_xInterpolate(float* p_fTable, float fValue)
{
    unsigned int ulIndex;
    float fFirst;
    float fFrac;

    fValue = fValue < 0.0f ? 0.0f : (fValue > 9.0f ? 9.0f : fValue);
    ulIndex = (unsigned int)fValue;
    fFrac = fValue - (float)ulIndex;
    fFirst = p_fTable[ulIndex];
    return fFirst + fFrac * (p_fTable[ulIndex < 9 ? ulIndex + 1 : 9] - fFirst);
}

void AGO3_LightExplosion::Process(void)
{
    float fParticlePercentage;
    float fAttraction;
    float fDirectionSpeed;
    float fMultiplier;
    float fValue;
    float fPercentage;
    float fTransparency;
    AGO3_LE_SpriteData* pSpriteData;
    unsigned int i;

    if (m_bInit)
    {
        m_fDuration = 0.0f;
        m_bInit = 0;
    }
    else
        m_fDuration += g_fTimeDifference;

    if (m_fDuration >= 1.0f)
    {
        m_Finished = 1;
        return;
    }

    fPercentage = m_fDuration / 0.75f;
    if (m_fDuration >= 0.55f)
        fTransparency = 255.0f * ((0.75f - m_fDuration) / (0.75f - 0.55f));
    else
        fTransparency = 255.0f;

    pSpriteData = m_a_stCloud;
    fMultiplier = m_fSize * AGO3_LE_xInterpolate(m_a_fCloudExpansionTrajectory1, 10.0f * fPercentage);
    fDirectionSpeed = 0.25f;
    for (i = 0; i < 12; i += 2, pSpriteData += 2)
    {
        pSpriteData->stPosition.xX = m_Position.Vector[0] + pSpriteData->stDirection.xX * fMultiplier;
        pSpriteData->stPosition.xY = m_Position.Vector[1] + pSpriteData->stDirection.xY * fMultiplier;
        pSpriteData->stPosition.xZ = m_Position.Vector[2] + pSpriteData->stDirection.xZ * fMultiplier;
        pSpriteData->fTransparency = fTransparency;
        pSpriteData->fSize = (1.0f + 0.2f * fPercentage) * m_fSize;
        pSpriteData->fAngle += g_fTimeDifference * fDirectionSpeed;
        fDirectionSpeed *= -1.0f;
    }

    pSpriteData = &m_a_stCloud[1];
    fMultiplier = m_fSize * AGO3_LE_xInterpolate(m_a_fCloudExpansionTrajectory2, 10.0f * (m_fDuration / 0.75f));
    for (i = 1; i < 12; i += 2, pSpriteData += 2)
    {
        pSpriteData->stPosition.xX = m_Position.Vector[0] + pSpriteData->stDirection.xX * fMultiplier;
        pSpriteData->stPosition.xY = m_Position.Vector[1] + pSpriteData->stDirection.xY * fMultiplier;
        pSpriteData->stPosition.xZ = m_Position.Vector[2] + pSpriteData->stDirection.xZ * fMultiplier;
        pSpriteData->fTransparency = fTransparency;
        pSpriteData->fSize = 0.5f * ((1.0f + 0.2f * fPercentage) * m_fSize);
        pSpriteData->fAngle += g_fTimeDifference * fDirectionSpeed;
        fDirectionSpeed *= -1.0f;
    }

    if (m_fDuration < 0.15f)
        fTransparency = 0.0f;
    else if (m_fDuration >= 0.65f)
        fTransparency = 255.0f * ((1.0f - m_fDuration) / (1.0f - 0.65f));
    else
        fTransparency = 255.0f;

    fParticlePercentage = m_fDuration;
    if (fParticlePercentage > 1.0f)
        fParticlePercentage = 1.0f;
    fParticlePercentage = 1.0f - fParticlePercentage;
    fAttraction = m_fSize * (2.5f * fParticlePercentage * g_fTimeDifference);
    fValue = 0.25f * (2.0f * (2.5f * (1.0f - fParticlePercentage) * g_fTimeDifference));
    pSpriteData = m_a_stParticle;
    for (i = 0; i < 20; i++)
    {
        pSpriteData->stPosition.xX += pSpriteData->stDirection.xX * fAttraction;
        pSpriteData->stPosition.xY += pSpriteData->stDirection.xY * fAttraction;
        pSpriteData->stPosition.xZ += pSpriteData->stDirection.xZ * fAttraction - fValue + 0.5f * (m_stDirection.xZ * fAttraction);
        pSpriteData->fTransparency = fTransparency;
        pSpriteData++;
    }

    m_ulCloudID = (unsigned int)(12.0f * fPercentage);
    m_ulCloudID = m_ulCloudID > 11 ? 11 : m_ulCloudID;
}

void AGO3_LightExplosion::Display(GLD_tdstViewportAttributes_* hVp)
{
    float* pfUV;
    AGO3_LE_SpriteData* pSpriteData;
    unsigned int i;
    pfUV = m_a_fAnimatedCloud[m_ulCloudID];
    pSpriteData = m_a_stCloud;
    for (i = 0; i < 12; i++)
    {
        if (pSpriteData->fTransparency != 0.0f)
        {
            GLI_vSetGlobalAlpha(pSpriteData->fTransparency);
            GLI_vDrawWorldSpriteWithUVsOrientedOpt(&pSpriteData->stPosition, m_pMat1, pSpriteData->fSize, pSpriteData->fSize,
                pfUV[0], pfUV[1], pfUV[2], pfUV[3], hVp, 1, pSpriteData->fAngle);
        }
        pSpriteData++;
    }
    pSpriteData = m_a_stParticle;
    for (i = 0; i < 20; i++)
    {
        if (pSpriteData->fTransparency != 0.0f)
        {
            pfUV = m_a_fParticleID[m_a_ulParticleID[i]];
            GLI_vSetGlobalAlpha(pSpriteData->fTransparency);
            GLI_vDrawWorldSpriteWithUVsOpt(&pSpriteData->stPosition, m_pMat1, pSpriteData->fSize, pSpriteData->fSize, pfUV[0],
                pfUV[1], pfUV[2], pfUV[3], hVp, 1);
        }
        pSpriteData++;
    }
}

void AGO3_ScoreDisplay::Init(MTH3D_tdstVector_* pPosition, MTH3D_tdstVector_* pDirection, GLI_tdstMaterial_* pMat1, float fScore)
{
    unsigned int dwScoreID;
    int dwScore;

    dwScore = (unsigned int)fScore;
    m_Finished = 0;
    m_Position.Vector[0] = pPosition->xX;
    m_Position.Vector[1] = pPosition->xY;
    m_Position.Vector[2] = pPosition->xZ;
    m_Position.Vector[3] = 1.0f;
    m_pMat1 = pMat1;
    m_fCreationTime = g_ffFrameTime;
    m_fMainSize = pDirection->xX;
    m_fDisplayDuration = pDirection->xY;
    m_fFadeDuration = pDirection->xZ;
    m_fCurrentTime = 0;
    m_fCurrentFadeTime = 0;
    m_fTransparency = 255.0f;
    m_dwScoreID = 0;
    for (dwScoreID = 0; dwScoreID < 12; dwScoreID++)
    {
        if (m_a_dwScore[dwScoreID] == dwScore)
        {
            m_dwScoreID = dwScoreID;
            break;
        }
    }
}

void AGO3_ScoreDisplay::Process(void)
{
    if (m_fCurrentTime > m_fDisplayDuration)
    {
        m_fCurrentFadeTime += g_fTimeDifference;
        m_fTransparency = 255.0f * ((m_fFadeDuration - m_fCurrentFadeTime) / m_fFadeDuration);
    }
    m_fCurrentTime += g_fTimeDifference;
}

void AGO3_ScoreDisplay::Display(GLD_tdstViewportAttributes_* hVp)
{
    if (m_fTransparency > 0.0f)
    {
        GLI_vSetGlobalAlpha(m_fTransparency);
        GLI_vDrawWorldSpriteWithUVsOpt((MTH3D_tdstVector_*)&m_Position, m_pMat1, m_fMainSize, (1.0f / 3.0f) * m_fMainSize,
            m_a_fSize[0] + m_a_fUV[m_dwScoreID][0], m_a_fUV[m_dwScoreID][1], m_a_fUV[m_dwScoreID][0],
            m_a_fSize[1] + m_a_fUV[m_dwScoreID][1], hVp, 1);
    }
    else
    {
        m_Finished = 1;
    }
}

void AGO3_DisplayDigitalScore(GLD_tdstViewportAttributes_* hVp)
{
    if (AGO3_DigitalScoreDisplay::m_a_hHandle[1])
        ((AGO3_DigitalScoreDisplay*)AGO2_MEM_GetPointerFromHandle(AGO3_DigitalScoreDisplay::m_a_hHandle[1]))->DisplayScore(hVp);
}

void AGO3_DigitalScoreDisplay::SetSizes(float fContainerWidthPercentage)
{
    unsigned int dwScoreID;
    float m_fYPixelToScreen;
    float fRatio;
    unsigned int dwDigit;
    float fDeviceWidth;
    float fDeviceHeight;
    GLD_tdstDeviceAttributes_ stDeviceAttr;
    GLD_bGetDeviceAttributes(g_stEngineStructure.hGLDDevice, &stDeviceAttr);
    fDeviceWidth = (float)stDeviceAttr.dwWidth;
    fDeviceHeight = (float)stDeviceAttr.dwHeight;
    if (fDeviceHeight != 0.0f)
        fRatio = fDeviceWidth / fDeviceHeight;
    else
        fRatio = 1.0f;
    m_a_fScoreOnScreen[0] = fContainerWidthPercentage;
    m_fContainerWidthPercentage = fContainerWidthPercentage;
    m_fPixelToScreen = m_a_fScoreOnScreen[0] / (m_a_fScoreContainer[2] - m_a_fScoreContainer[0]);
    m_fYPixelToScreen = m_fPixelToScreen * fRatio;
    m_a_fScoreOnScreen[1] = m_fYPixelToScreen * (m_a_fScoreContainer[3] - m_a_fScoreContainer[1]);
    m_a_fScoreOnScreen[2] = m_fPixelToScreen * (m_a_fScoreContainer[6] - m_a_fScoreContainer[4]);
    m_a_fScoreOnScreen[3] = m_fYPixelToScreen * (m_a_fScoreContainer[7] - m_a_fScoreContainer[5]);
    m_a_fComboPositionOnScreen[0][0] = m_a_fScoreContainer[4] * m_fPixelToScreen;
    m_a_fComboPositionOnScreen[0][1] = (m_a_fScoreContainer[5] - 0.21875f) * m_fYPixelToScreen;
    m_a_fComboPositionOnScreen[1][0] = m_a_fComboPositionOnScreen[0][0];
    m_a_fComboPositionOnScreen[1][1] = (m_a_fScoreContainer[5] - 0.0625f) * m_fYPixelToScreen;
    m_a_fComboPositionOnScreen[2][0] = m_a_fComboPositionOnScreen[0][0];
    m_a_fComboPositionOnScreen[2][1] = m_a_fComboPositionOnScreen[0][1];
    for (dwScoreID = 0; dwScoreID < 2; dwScoreID++)
    {
        for (dwDigit = 0; dwDigit < 5; dwDigit++)
        {
            m_a_fDigitScreenXY[dwScoreID][dwDigit][0] = m_fPixelToScreen * m_a_fDigitXY[dwScoreID][dwDigit][0];
            m_a_fDigitScreenXY[dwScoreID][dwDigit][1] = m_fYPixelToScreen * m_a_fDigitXY[dwScoreID][dwDigit][1];
        }
    }
    m_a_fDigitSizeOnScreen[0] = m_a_fDigitSizeOnContainer[0] * m_fPixelToScreen;
    m_a_fDigitSizeOnScreen[1] = m_a_fDigitSizeOnContainer[1] * m_fYPixelToScreen;
    m_a_fDigitSizeOnScreen[2] = m_a_fDigitSizeOnContainer[2] * m_fPixelToScreen;
    m_a_fDigitSizeOnScreen[3] = m_a_fDigitSizeOnContainer[3] * m_fYPixelToScreen;
}

void AGO3_DigitalScoreDisplay::DesInit(void)
{
    m_a_hHandle[m_hHandleID] = 0;
    m_bVisible[0] = 1;
    m_bVisible[1] = 0;
    m_fComboTime = 0;
    m_dwComboStatus = 0;
    m_a_fComboPositionOnScreen[2][1] = m_a_fComboPositionOnScreen[0][1];
    m_fSpinningTime[m_hHandleID] = 0;
    m_fSpinningBaseTime[m_hHandleID] = 0;
    m_a_fScoreToAdd[m_hHandleID] = 0;
    m_a_fScoreToAddPerSec[m_hHandleID] = 0;
}

#pragma push
#pragma optimization_level 4
void AGO3_DigitalScoreDisplay::Init(MTH3D_tdstVector_* pPosition, MTH3D_tdstVector_* pDirection, GLI_tdstMaterial_* pMat1, float fScoreToAdd)
{
    unsigned int dwScoreToAdd;
    unsigned int dwScoreToSub;
    unsigned int dwAuxScore;
    unsigned int i;
    unsigned int iCarry;

    m_Finished = 0;
    m_Position.Vector[0] = pPosition->xX;
    m_Position.Vector[1] = pPosition->xY;
    m_Position.Vector[2] = pPosition->xZ;
    m_Position.Vector[3] = 1.0f;
    m_pMat1 = pMat1;
    m_fCreationTime = g_ffFrameTime;
    if (AGO_bPrevAGOWasExtraParam)
    {
        m_a_fVibrationRange[1] = AGO_gExtraParameter1[0];
        m_a_fVibrationRange[2] = AGO_gExtraParameter1[1];
        m_a_fVibrationRange[3] = AGO_gExtraParameter1[2];
        m_a_fVibrationDelay[0] = AGO_gExtraParameter2[0];
        m_a_fVibrationDelay[1] = AGO_gExtraParameter2[1];
    }
    if (m_bFirstTime)
    {
        m_dwScore = 0;
        for (i = 0; i < 5; i++)
        {
            m_a_dwDigit[m_hHandleID][i] = 0;
            m_a_fDigitValue[m_hHandleID][i] = 0;
            m_a_fDigitNumTurns[m_hHandleID][i] = 0;
        }
        m_bFirstTime = 0;
        m_a_fVibrationDisplacement[m_hHandleID] = 0;
    }
    if (pPosition->xZ != 0.0f && pPosition->xZ != m_fContainerWidthPercentage)
        SetSizes(pPosition->xZ);
    if (pDirection->xY != 0.0f && m_fComboSpeed != pDirection->xY)
    {
        m_fComboSpeed = pDirection->xY;
        m_fInvComboSpeed = 1.0f / m_fComboSpeed;
    }
    if (pDirection->xX == 1.0f)
    {
        m_dwScore = 0;
        for (i = 0; i < 5; i++)
        {
            m_a_dwDigit[m_hHandleID][i] = 0;
            m_a_fDigitValue[m_hHandleID][i] = 0;
            m_a_fDigitNumTurns[m_hHandleID][i] = 0;
        }
    }
    else if (pDirection->xX == 0.0f)
    {
        if (m_hHandleID == 1)
        {
            if (m_dwComboStatus == 3)
            {
                if (m_fComboSpeed == -1.0f)
                {
                    m_bVisible[1] = 1;
                    m_dwComboStatus = 2;
                    m_fComboSpeed = 0.0f;
                    m_a_fComboPositionOnScreen[2][1] = m_a_fComboPositionOnScreen[1][1];
                    m_fImpulse = 1.0f;
                }
                else
                {
                    m_dwComboStatus = 1;
                    m_fComboTime = m_fComboSpeed - m_fComboTime;
                }
            }
            else if (!m_bVisible[1])
            {
                if (m_fComboSpeed == -1.0f)
                {
                    m_bVisible[1] = 1;
                    m_dwComboStatus = 2;
                    m_fComboSpeed = 0.0f;
                    m_a_fComboPositionOnScreen[2][1] = m_a_fComboPositionOnScreen[1][1];
                    m_fImpulse = 1.0f;
                }
                else
                {
                    m_dwComboStatus = 1;
                }
            }
        }
        else
        {
            m_bVisible[m_hHandleID] = 1;
        }
    }
    else if (pDirection->xX == 2.0f)
    {
        if (m_hHandleID == 1)
        {
            if (m_dwComboStatus == 1)
            {
                if (m_fComboSpeed == -1.0f)
                {
                    m_bVisible[1] = 0;
                    m_dwComboStatus = 0;
                    m_fComboSpeed = 0.0f;
                    m_a_fComboPositionOnScreen[2][1] = m_a_fComboPositionOnScreen[0][1];
                    m_fImpulse = -1.0f;
                }
                else
                {
                    m_dwComboStatus = 3;
                    m_fComboTime = m_fComboSpeed - m_fComboTime;
                }
            }
            else if (m_bVisible[1] == 1)
            {
                if (m_fComboSpeed == -1.0f)
                {
                    m_bVisible[1] = 0;
                    m_dwComboStatus = 0;
                    m_fComboSpeed = 0.0f;
                    m_a_fComboPositionOnScreen[2][1] = m_a_fComboPositionOnScreen[0][1];
                    m_fImpulse = -1.0f;
                }
                else
                {
                    m_dwComboStatus = 3;
                }
            }
        }
        else
        {
            m_bVisible[0] = 0;
        }
    }
    else if (pDirection->xX == 3.0f)
    {
        if (m_bPaused == 1)
            m_bPaused = 0;
        else
            m_bPaused = 1;
    }
    else if (pDirection->xX == 4.0f)
    {
        m_bPaused = 0;
    }
    if (pDirection->xX == 5.0f)
    {
        for (i = 0; i < 5; i++)
            m_a_dwDigit[m_hHandleID][i] = 0;
    }
    else if (fScoreToAdd != 0.0f)
    {
        m_a_fScoreToAdd[m_hHandleID] += fScoreToAdd;
        m_fSpinningTime[m_hHandleID] += 0.5f;
        if (m_fSpinningTime[m_hHandleID] > 1.0f)
            m_fSpinningTime[m_hHandleID] = 1.0f;
        m_fSpinningBaseTime[m_hHandleID] = m_fSpinningTime[m_hHandleID];
        m_a_fScoreToAddPerSec[m_hHandleID] = m_a_fScoreToAdd[m_hHandleID] / m_fSpinningBaseTime[m_hHandleID];
    }
    if (fScoreToAdd > 0.0f)
    {
        dwScoreToAdd = (unsigned int)fScoreToAdd;
        dwAuxScore = dwScoreToAdd / 10;
        m_a_dwDigitToAdd[0] = dwScoreToAdd - dwAuxScore * 10;
        m_a_dwDigitToAdd[1] = dwAuxScore - (dwAuxScore / 10) * 10;
        m_a_dwDigitToAdd[2] = dwAuxScore / 10 - (dwAuxScore / 100) * 10;
        m_a_dwDigitToAdd[3] = dwAuxScore / 100 - (dwAuxScore / 1000) * 10;
        m_a_dwDigitToAdd[4] = dwAuxScore / 1000 - (dwAuxScore / 10000) * 10;
        iCarry = 0;
        for (i = 0; i < 5; i++)
        {
            m_a_dwDigit[m_hHandleID][i] += m_a_dwDigitToAdd[i] + iCarry;
            if (m_a_dwDigit[m_hHandleID][i] >= 10)
            {
                m_a_dwDigit[m_hHandleID][i] -= 10;
                iCarry = 1;
            }
            else
            {
                iCarry = 0;
            }
        }
    }
    else if (fScoreToAdd < 0.0f)
    {
        dwScoreToSub = (unsigned int)-fScoreToAdd;
        dwAuxScore = dwScoreToSub / 10;
        m_a_dwDigitToAdd[0] = dwScoreToSub - dwAuxScore * 10;
        m_a_dwDigitToAdd[1] = dwAuxScore - (dwAuxScore / 10) * 10;
        m_a_dwDigitToAdd[2] = dwAuxScore / 10 - (dwAuxScore / 100) * 10;
        m_a_dwDigitToAdd[3] = dwAuxScore / 100 - (dwAuxScore / 1000) * 10;
        m_a_dwDigitToAdd[4] = dwAuxScore / 1000 - (dwAuxScore / 10000) * 10;
        iCarry = 0;
        for (i = 0; i < 5; i++)
        {
            m_a_dwDigit[m_hHandleID][i] -= m_a_dwDigitToAdd[i] + iCarry;
            if (m_a_dwDigit[m_hHandleID][i] < 0)
            {
                m_a_dwDigit[m_hHandleID][i] += 10;
                iCarry = 1;
            }
            else
            {
                iCarry = 0;
            }
        }
    }
    if (pDirection->xX != 5.0f)
        m_a_fDigitNumTurns[m_hHandleID][0] += fScoreToAdd;
    m_dwVibrationType = (unsigned int)pDirection->xZ;
    m_dwVibrationType = m_fSpinningTime[m_hHandleID] != 0.0f ? 1 : 0;
    m_fInvCurrentVibrationFrequency = m_dwVibrationType ? 1.0f / m_a_fVibrationFrequency[m_dwVibrationType] : 1.0f;
    m_fCurrentHalfFrequency = 0.5f * m_a_fVibrationFrequency[m_dwVibrationType];
}
#pragma pop

void AGO3_DigitalScoreDisplay::Process(void)
{
    float fPercentage;
    float fScoreToAdd;
    float fCarry;
    int bOkToCarry;
    int bCarryWasDone;
    int i;
    float fVibrationPos;
    float fGlowingStrength;

    if (!m_bPaused)
    {
        if (m_hHandleID == 1)
        {
            if (m_dwComboStatus == 1)
            {
                m_fComboTime += g_fTimeDifference;
                if (!(m_fComboTime < m_fComboSpeed))
                {
                    m_fComboTime = m_fComboSpeed;
                    m_dwComboStatus = 2;
                }
                fPercentage = m_fComboTime * m_fInvComboSpeed;
                m_a_fComboPositionOnScreen[2][1] = (1.0f - fPercentage) * m_a_fComboPositionOnScreen[0][1]
                    + fPercentage * m_a_fComboPositionOnScreen[1][1];
            }
            else if (m_dwComboStatus == 3)
            {
                m_fComboTime += g_fTimeDifference;
                if (!(m_fComboTime < m_fComboSpeed))
                {
                    m_fComboTime = m_fComboSpeed;
                    m_dwComboStatus = 0;
                    m_bVisible[1] = 0;
                }
                fPercentage = m_fComboTime * m_fInvComboSpeed;
                m_a_fComboPositionOnScreen[2][1] = (1.0f - fPercentage) * m_a_fComboPositionOnScreen[1][1]
                    + fPercentage * m_a_fComboPositionOnScreen[0][1];
            }
            else
            {
                m_fComboTime = 0.0f;
            }
        }
        fCarry = 0.0f;
        if (m_fSpinningTime[m_hHandleID] != fCarry)
        {
            m_fSpinningTime[m_hHandleID] -= g_fTimeDifference;
            if (m_fSpinningTime[m_hHandleID] <= fCarry)
            {
                m_fSpinningTime[m_hHandleID] = fCarry;
                m_a_fScoreToAdd[m_hHandleID] = fCarry;
                m_a_fScoreToAddPerSec[m_hHandleID] = fCarry;
                for (i = 0; i < 5; i++)
                {
                    m_a_fDigitNumTurns[m_hHandleID][i] = fCarry;
                    m_a_fDigitValue[m_hHandleID][i] = (float)(int)m_a_dwDigit[m_hHandleID][i];
                }
                m_a_fVibrationDisplacement[m_hHandleID] = fCarry;
            }
            else
            {
                fScoreToAdd = m_a_fScoreToAddPerSec[m_hHandleID] * g_fTimeDifference;
                m_a_fScoreToAdd[m_hHandleID] -= fScoreToAdd;
                m_fScore += fScoreToAdd;
                m_dwScore = (unsigned int)m_fScore;
                bCarryWasDone = 0;
                if (fScoreToAdd > 0.0f)
                {
                    bOkToCarry = m_dwCarryScoreUp != m_dwScore;
                    for (i = 0; i < 5; i++)
                    {
                        m_a_fDigitNumTurns[m_hHandleID][i] += fCarry;
                        if (m_a_fDigitNumTurns[m_hHandleID][i] < fScoreToAdd)
                            fScoreToAdd = m_a_fDigitNumTurns[m_hHandleID][i];
                        m_a_fDigitNumTurns[m_hHandleID][i] -= fScoreToAdd;
                        m_a_fDigitValue[m_hHandleID][i] += fScoreToAdd;
                        if (m_a_fDigitValue[m_hHandleID][i] > 9.0f && bOkToCarry)
                        {
                            fCarry = (float)(unsigned int)(0.1f * (1.0f + m_a_fDigitValue[m_hHandleID][i]));
                            m_a_fDigitValue[m_hHandleID][i] = m_a_fDigitValue[m_hHandleID][i] - 10.0f * fCarry;
                            bCarryWasDone = 1;
                        }
                        else
                        {
                            fCarry = 0.0f;
                        }
                    }
                    if (bCarryWasDone)
                        m_dwCarryScoreUp = m_dwScore;
                }
                else if (fScoreToAdd < 0.0f)
                {
                    int i;
                    bOkToCarry = m_dwCarryScoreDown != m_dwScore;
                    for (i = 0; i < 5; i++)
                    {
                        m_a_fDigitNumTurns[m_hHandleID][i] -= fCarry;
                        if (!(m_a_fDigitNumTurns[m_hHandleID][i] <= fScoreToAdd))
                            fScoreToAdd = m_a_fDigitNumTurns[m_hHandleID][i];
                        m_a_fDigitNumTurns[m_hHandleID][i] -= fScoreToAdd;
                        m_a_fDigitValue[m_hHandleID][i] += fScoreToAdd;
                        if (m_a_fDigitValue[m_hHandleID][i] < 0.0f && bOkToCarry)
                        {
                            fCarry = (float)(unsigned int)(0.1f * (10.0f - m_a_fDigitValue[m_hHandleID][i]));
                            m_a_fDigitValue[m_hHandleID][i] = m_a_fDigitValue[m_hHandleID][i] + 10.0f * fCarry;
                            bCarryWasDone = 1;
                        }
                        else
                        {
                            fCarry = 0.0f;
                        }
                    }
                    if (bCarryWasDone)
                        m_dwCarryScoreDown = m_dwScore;
                }
            }
            if (m_fVibrationTime > m_a_fVibrationDelay[0])
                m_dwVibrationType = 2;
            if (m_fVibrationTime > m_a_fVibrationDelay[1])
                m_dwVibrationType = 3;
            m_fVibrationTime += g_fTimeDifference;
            fVibrationPos = m_fSpinningTime[m_hHandleID]
                - (float)(unsigned int)(m_fInvCurrentVibrationFrequency * m_fSpinningTime[m_hHandleID]) * m_a_fVibrationFrequency[m_dwVibrationType];
            fVibrationPos *= m_fInvCurrentVibrationFrequency;
            m_a_fVibrationDisplacement[m_hHandleID] = ((float*)p_fCosTable)[((int)(81.48733f * fVibrationPos)
                + 0x80) & 0x1ff] * m_a_fVibrationRange[m_dwVibrationType];
            if (m_hHandleID == 1 && m_dwVibrationType >= 3)
            {
                if (!(m_fComboBlinkTime < 0.1f))
                {
                    m_fComboBlinkTime -= 0.1f;
                    m_dwComboID ^= 3;
                }
                m_fComboBlinkTime += g_fTimeDifference;
                m_fGlowingTime += 2.0f * g_fTimeDifference;
                fGlowingStrength = 7.0f * ((float*)p_fCosTable)[((int)(81.48733f * (10.0f * m_fGlowingTime)) + 0x80) & 0x1ff];
                if (fGlowingStrength < 0.0f)
                    fGlowingStrength = -fGlowingStrength;
                m_a_fGlowingPos[0] = m_Position.Vector[0] - fGlowingStrength;
                m_a_fGlowingPos[1] = m_Position.Vector[1] - fGlowingStrength;
                m_a_fGlowingPos[2] = fGlowingStrength + (m_a_fScoreOnScreen[0] + m_Position.Vector[0]);
                m_a_fGlowingPos[3] = fGlowingStrength + (m_a_fScoreOnScreen[3] + (((float*)m_a_fComboPositionOnScreen)[5] + m_Position.Vector[1]));
            }
        }
        else
        {
            m_dwVibrationType = 0;
            m_a_fVibrationDisplacement[m_hHandleID] = fCarry;
            if (m_fSpinningTime[m_hHandleID ^ 1] == fCarry)
                m_fVibrationTime = fCarry;
            if (m_hHandleID == 1)
            {
                m_dwComboID = 1;
                m_fComboBlinkTime = 0.0f;
            }
        }
        if (m_hHandleID == 1)
        {
            m_a_fVibrationDisplacement[m_hHandleID] += m_fImpulse;
            m_fImpulse = 0.75f * -m_fImpulse;
        }
    }
}

void AGO3_DigitalScoreDisplay::DisplayScore(GLD_tdstViewportAttributes_* hVp)
{
    unsigned int i;
    int iScoreID;
    float fX;
    float fY;
    float fY1;
    float fX2;
    float fY2;
    float* pfXY;
    unsigned int dwDigit;

    if (m_hHandleID == 1 && m_bVisible[0])
    {
        fX = m_Position.Vector[0];
        fY = m_Position.Vector[1];
        GLI_vSetGlobalAlpha(255.0f);
        if (m_dwVibrationType >= 3)
            GLI_vDraw2DSpriteWithPercentAndUVs(hVp, m_a_fGlowingPos[0], m_a_fGlowingPos[1], m_a_fGlowingPos[2],
                m_a_fGlowingPos[3], m_a_fGlowing[0], m_a_fGlowing[2], m_a_fGlowing[1], m_a_fGlowing[3], m_pMat1);
        for (iScoreID = 1; iScoreID >= 0; iScoreID--)
        {
            if (iScoreID == 1)
                fY1 = fY + m_a_fComboPositionOnScreen[2][1];
            else
                fY1 = fY;
            fY1 += m_a_fVibrationDisplacement[iScoreID];
            if (m_fSpinningTime[iScoreID] == 0.0f)
            {
                for (i = 0, dwDigit = 0; i < m_a_dwNumDigits[iScoreID]; dwDigit += 4, i++)
                {
                    pfXY = m_a_fDigitScreenXY[iScoreID][i];
                    GLI_vDraw2DSpriteWithPercentAndUVs(hVp, fX + pfXY[0], fY1 + pfXY[1],
                        fX + pfXY[0] + m_a_fDigitSizeOnScreen[iScoreID * 2],
                        fY1 + pfXY[1] + m_a_fDigitSizeOnScreen[iScoreID * 2 + 1],
                        m_a_fDigitUV[*(int*)((char*)m_a_dwDigit[iScoreID] + dwDigit)][0],
                        m_a_fDigitSize[0] + m_a_fDigitUV[*(int*)((char*)m_a_dwDigit[iScoreID] + dwDigit)][0],
                        m_a_fDigitUV[*(int*)((char*)m_a_dwDigit[iScoreID] + dwDigit)][1],
                        m_a_fDigitSize[1] + m_a_fDigitUV[*(int*)((char*)m_a_dwDigit[iScoreID] + dwDigit)][1], m_pMat1);
                }
            }
            else
            {
                for (i = 0; i < m_a_dwNumDigits[iScoreID]; i++)
                {
                    float fDigit;
                    float fV;
                    float fPercentage;
                    float fY;

                    fDigit = m_a_fDigitValue[iScoreID][i];
                    if (fDigit < 0.0f)
                        fDigit = 10.0f + fDigit;
                    dwDigit = (unsigned int)fDigit;
                    fPercentage = fDigit - (float)dwDigit;
                    if (dwDigit != 9)
                    {
                        fV = 0.09375f * fPercentage;
                        pfXY = m_a_fDigitScreenXY[iScoreID][i];
                        GLI_vDraw2DSpriteWithPercentAndUVs(hVp, fX + pfXY[0], fY1 + pfXY[1],
                            fX + pfXY[0] + m_a_fDigitSizeOnScreen[iScoreID * 2],
                            fY1 + pfXY[1] + m_a_fDigitSizeOnScreen[iScoreID * 2 + 1], m_a_fDigitUV[dwDigit][0],
                            m_a_fDigitSize[0] + m_a_fDigitUV[dwDigit][0], m_a_fDigitUV[dwDigit][1] - fV,
                            m_a_fDigitSize[1] + m_a_fDigitUV[dwDigit][1] - fV, m_pMat1);
                    }
                    else
                    {
                        fV = 0.09375f * (1.0f - fPercentage);
                        fY = fPercentage * m_a_fDigitSizeOnScreen[iScoreID * 2 + 1];
                        pfXY = m_a_fDigitScreenXY[iScoreID][i];
                        GLI_vDraw2DSpriteWithPercentAndUVs(hVp, fX + pfXY[0], fY1 + pfXY[1],
                            fX + pfXY[0] + m_a_fDigitSizeOnScreen[iScoreID * 2], fY + (fY1 + pfXY[1]), m_a_fDigitUV[0][0],
                            m_a_fDigitUV[0][0] + m_a_fDigitSize[0], m_a_fDigitUV[0][1] + fV,
                            m_a_fDigitUV[0][1] + m_a_fDigitSize[1] - m_fHeightDifference[0], m_pMat1);
                        GLI_vDraw2DSpriteWithPercentAndUVs(hVp, fX + pfXY[0], fY + (fY1 + pfXY[1]),
                            fX + pfXY[0] + m_a_fDigitSizeOnScreen[iScoreID * 2],
                            fY1 + pfXY[1] + m_a_fDigitSizeOnScreen[iScoreID * 2 + 1], m_a_fDigitUV[9][0],
                            m_a_fDigitUV[9][0] + m_a_fDigitSize[0], m_a_fDigitUV[9][1],
                            m_fHeightDifference[0] + (m_a_fDigitUV[9][1] + fV), m_pMat1);
                    }
                }
            }
            if (iScoreID == 1)
            {
                fX2 = fX + m_a_fComboPositionOnScreen[0][0];
                fY2 = m_a_fVibrationDisplacement[1] + (fY + m_a_fComboPositionOnScreen[2][1]);
                pfXY = &m_a_fScoreContainer[m_dwComboID * 4];
                GLI_vDraw2DSpriteWithPercentAndUVs(hVp, fX2, fY2, fX2 + m_a_fScoreOnScreen[2], fY2 + m_a_fScoreOnScreen[3],
                    pfXY[0], pfXY[2], pfXY[1], pfXY[3], m_pMat1);
            }
        }
        fY += m_a_fVibrationDisplacement[0];
        GLI_vDraw2DSpriteWithPercentAndUVs(hVp, fX, fY, fX + m_a_fScoreOnScreen[0], fY + m_a_fScoreOnScreen[1],
            m_a_fScoreContainer[0], m_a_fScoreContainer[2], m_a_fScoreContainer[1], m_a_fScoreContainer[3], m_pMat1);
    }
}

inline float AGO3_xNormVector(MTH3D_tdstVector_* _p_stV)
{
    float z = _p_stV->xZ;
    float y = _p_stV->xY;
    float x = _p_stV->xX;
    return AGO3_SQRT(AGO3_M_xDot3(x, x, y, y, z, z));
}

void AGO3_Snowboard_SnowEffect::Init(MTH3D_tdstVector_* p_stPosition, MTH3D_tdstVector_* p_stDirection, GLI_tdstMaterial_* pMat1, float fParameter)
{
    float xNorm;

    if (AGO_bPrevAGOWasExtraParam)
        m_pSnowParticleMat = (GLI_tdstMaterial_*)AGO_gExtraMaterial;

    if (!m_bFirstInit)
    {
        MTH3D_M_vSubVector(&m_stDistanceVect, p_stPosition, &m_stLastPosition);

        m_fDistance = AGO3_xNormVector(&m_stDistanceVect);
        m_fVPosition += 0.14285715f * m_fDistance;
        if (m_fVPosition > 1.0f)
            m_fVPosition -= (float)(unsigned int)m_fVPosition;

        m_fUPosition += 0.5f * (0.14285715f * m_fDistance * fParameter);
        if (m_fUPosition > 1.0f)
            m_fUPosition -= (float)(unsigned int)m_fUPosition;
        if (m_fUPosition < -1.0f)
            m_fUPosition += (float)(unsigned int)(-m_fUPosition);

        /* An empty test kept as a branch: retail keeps both edges (and the
           dead delay-slot copies this leaves throughout the function). */
        while (m_fDistance > 1.0f)
            break;
    }
    else
    {
        m_bFirstInit = 0;
    }

    m_Finished = 0;
    m_Position.Vector[0] = p_stPosition->xX;
    m_Position.Vector[1] = p_stPosition->xY;
    m_Position.Vector[2] = p_stPosition->xZ;
    m_Position.Vector[3] = 1.0f;
    m_pMat1 = pMat1;
    m_fCreationTime = g_ffFrameTime;

    m_stLastPosition.xX = p_stPosition->xX;
    m_stLastPosition.xY = p_stPosition->xY;
    m_stLastPosition.xZ = p_stPosition->xZ;

    {
        float xY = p_stDirection->xY;
        xNorm = AGO3_SQRT(AGO3_M_xDot3(p_stDirection->xX, p_stDirection->xX, xY, xY, p_stDirection->xZ, p_stDirection->xZ));
    }
    if (xNorm != 0.0f)
    {
        xNorm = 1.0f / xNorm;
        MTH3D_M_vMulScalarVector(&m_stDirection, xNorm, p_stDirection);
    }
    else
    {
        m_stDirection.xX = p_stDirection->xX;
        m_stDirection.xY = p_stDirection->xY;
        m_stDirection.xZ = p_stDirection->xZ;
    }

    m_fParameter = fParameter;

    if (fParameter == 4.0f)
    {
        m_dwEffectID = 4;
        m_fWidth = p_stPosition->xX;
        m_fLength = p_stPosition->xY;
        m_fMaxVerticalAngle = 6.2831855f * p_stPosition->xZ / 360.0f;
    }
    else if (m_fParameter >= -1.0f && m_fParameter <= 1.0f)
    {
        m_fParameter = -fParameter;
        m_dwEffectID = 0;
        m_fVerticalAngle = -m_fMaxVerticalAngle * m_fParameter;
        m_fSide = (float)(m_fParameter < 1.0f ? -1 : 1);
    }
    else
    {
        m_dwEffectID = (unsigned int)fParameter;
    }
}

void AGO3_Snowboard_SnowEffect::GeneratePartsOnGround(void)
{
    AGO3_SBS_tdstSnowPart_* pPart;
    unsigned int iPart;
    unsigned int iNumPartsPerCall;
    float fNumPartsPerCall;
    m_bOnAir = 0;
    fNumPartsPerCall = 32.0f;
    iNumPartsPerCall = (unsigned int)fNumPartsPerCall;
    for (iPart = 0; iPart < iNumPartsPerCall; iPart++)
    {
        pPart = &m_a_stSnowParticle[m_dwFirstFreePart];
        pPart->stPartPos.xX = m_Position.Vector[0] + m_stDistanceVect.xX * AGO3_M_xRand(-1.25f, 0.15f);
        pPart->stPartPos.xY = m_Position.Vector[1] + m_stDistanceVect.xY * AGO3_M_xRand(-1.25f, 0.15f);
        pPart->stPartPos.xZ = m_Position.Vector[2] + m_stDistanceVect.xZ * AGO3_M_xRand(-1.25f, 0.15f);
        MTH3D_M_vMulScalarVector(&pPart->stPartDir, 0.5f, &m_stDistanceVect);
        pPart->fSize = 5.0f * AGO3_M_xRand(0.02f, 0.07f);
        pPart->fAngle = AGO3_M_xRand(0.0f, 6.2831855f);
        pPart->fAlpha = 128.0f;
        m_dwFirstFreePart = (m_dwFirstFreePart + 1) & 63;
        m_dwNumSnowParts++;
        if (m_dwNumSnowParts == 64)
            break;
    }
    if (m_dwNumSnowParts > 64)
        m_dwNumSnowParts = 64;
    pPart = &m_a_stSnowParticle[m_dwFirstUsedPart];
    for (iPart = 0; iPart < m_dwNumSnowParts; iPart++)
    {
        pPart->stPartPos.xX += pPart->stPartDir.xX + AGO3_M_xRand(-0.2f, 0.2f);
        pPart->stPartPos.xY += pPart->stPartDir.xY + AGO3_M_xRand(-0.2f, 0.2f);
        pPart->stPartPos.xZ += pPart->stPartDir.xZ;
        pPart->fAngle += 0.1f * m_fParameter;
        pPart++;
    }
}

void AGO3_Snowboard_SnowEffect::GeneratePartsOnAir(void)
{
    AGO3_SBS_tdstSnowPart_* pPart;
    unsigned int iPart;
    static float fSizeMult;
    if (!m_bOnAir)
    {
        fSizeMult = 128.0f;
        m_bOnAir = 1;
    }
    else
    {
        fSizeMult *= 0.95f;
    }
    pPart = &m_a_stSnowParticle[m_dwFirstUsedPart];
    for (iPart = 0; iPart < m_dwNumSnowParts; iPart++)
    {
        pPart->stPartPos.xX += pPart->stPartDir.xX + AGO3_M_xRand(-0.05f, 0.05f);
        pPart->stPartPos.xY += pPart->stPartDir.xY + AGO3_M_xRand(-0.05f, 0.05f);
        pPart->stPartPos.xZ += pPart->stPartDir.xZ;
        pPart->fAngle += 0.1f * m_fParameter;
        pPart++;
    }
    for (iPart = 0; iPart < 16; iPart++)
    {
        pPart = &m_a_stSnowParticle[m_dwFirstFreePart];
        pPart->stPartPos.xX = m_Position.Vector[0] + m_stDistanceVect.xX * AGO3_M_xRand(-1.25f, 0.15f);
        pPart->stPartPos.xY = m_Position.Vector[1] + m_stDistanceVect.xY * AGO3_M_xRand(-1.25f, 0.15f);
        pPart->stPartPos.xZ = m_Position.Vector[2] + m_stDistanceVect.xZ * AGO3_M_xRand(-1.25f, 0.15f);
        MTH3D_M_vMulScalarVector(&pPart->stPartDir, 0.5f, &m_stDistanceVect);
        pPart->fSize = 5.0f * AGO3_M_xRand(0.02f, 0.05f);
        pPart->fAngle = AGO3_M_xRand(0.0f, 6.2831855f);
        pPart->fAlpha = fSizeMult;
        m_dwFirstFreePart = (m_dwFirstFreePart + 1) & 63;
        m_dwNumSnowParts++;
    }
    if (m_dwNumSnowParts > 64)
        m_dwNumSnowParts = 64;
}

void AGO3_Snowboard_SnowEffect::GeneratePartsOnLanding(void)
{
    AGO3_SBS_tdstSnowPart_* pPart;
    unsigned int iPart;
    m_bOnAir = 0;
    pPart = m_a_stSnowParticle;
    for (iPart = 0; iPart < 64; iPart++)
    {
        pPart->stPartPos.xX = m_Position.Vector[0] + AGO3_M_xRand(-2.0f, 2.0f);
        pPart->stPartPos.xY = m_Position.Vector[1] + AGO3_M_xRand(-2.0f, 2.0f);
        pPart->stPartPos.xZ = m_Position.Vector[2] + AGO3_M_xRand(0.0f, 2.0f);
        MTH3D_M_vSetVectorElements(&pPart->stPartDir, 0.0f, 0.0f, 1.0f);
        pPart->fSize = 5.0f * AGO3_M_xRand(0.03f, 0.25f);
        pPart->fAngle = AGO3_M_xRand(0.0f, 6.2831855f);
        pPart->fAlpha = 128.0f;
        pPart++;
    }
    m_dwNumSnowParts = 64;
    m_dwFirstFreePart = 0;
}

void AGO3_Snowboard_SnowEffect::Process(void)
{
    if (m_dwEffectID == 0)
        GeneratePartsOnGround();
    else if (m_dwEffectID == 2)
        GeneratePartsOnAir();
    else if (m_dwEffectID == 3)
        GeneratePartsOnLanding();
    else if (m_dwEffectID == 5)
        m_Finished = 1;
}

void AGO3_Snowboard_SnowEffect::Display(GLD_tdstViewportAttributes_* hVp)
{
    unsigned int iPart;
    AGO3_SBS_tdstSnowPart_* pPart;
    if (!m_pSnowParticleMat) return;
    pPart = &m_a_stSnowParticle[m_dwFirstUsedPart];
    for (iPart = 0; iPart < m_dwNumSnowParts; iPart++)
    {
        GLI_vSetGlobalAlpha(pPart->fAlpha);
        GLI_vDrawWorldSpriteWithUVsOrientedOpt((MTH3D_tdstVector_*)&pPart->stPartPos, m_pMat1, pPart->fSize, pPart->fSize, 0.0f,
            0.0f, 1.0f, 1.0f, hVp, 1, pPart->fAngle);
        pPart++;
    }
}

void AGO3_SpriteDurationFade2::Process(void)
{
    if (m_fCurrentTime > m_fDisplayDuration)
    {
        m_fCurrentFadeTime += g_fTimeDifference;
        m_fTransparency = 255.0f * ((m_fFadeDuration - m_fCurrentFadeTime) / m_fFadeDuration);
    }
    m_fCurrentTime += g_fTimeDifference;
}

void AGO3_SpriteDurationFade2::Display(GLD_tdstViewportAttributes_* hVp)
{
    if (m_fTransparency > 0.0f)
    {
        GLI_xRefreshAnimatedTextureIfNeeded(m_pMat1);
        GLI_vDrawWorldSemiLookatSprite((MTH3D_tdstVector_*)&m_BottomPos, (MTH3D_tdstVector_*)&m_Position, m_pMat1, (int)hVp,
            m_fMainSize, 1.0f, 0, m_fTransparency, m_fTransparency);
    }
    else
        m_Finished = 1;
}

void AGO3_CustomRipple::Init(MTH3D_tdstVector_* p_stStartingPosition, MTH3D_tdstVector_* p_stDirection, GLI_tdstMaterial_* pMat1, float fStartStop)
{
    unsigned int ulSprite;
    AGO3_CR2_SpriteData* pSpriteData;
    float xNorm;
    float fInvNumRipples;

    m_Finished = 0;
    m_Position.Vector[0] = p_stStartingPosition->xX;
    m_Position.Vector[1] = p_stStartingPosition->xY;
    m_Position.Vector[2] = p_stStartingPosition->xZ;
    m_Position.Vector[3] = 1.0f;
    m_pMat1 = pMat1;
    m_fCreationTime = g_ffFrameTime;

    if (fStartStop == 0.0f)
    {
        m_bRegeneration = 0;
        m_fTime2 = m_fTime;
    }
    else if (fStartStop == 1.0f)
    {
        m_bRegeneration = 1;
    }

    if (!m_bFirstTime)
        return;

    if (AGO_bPrevAGOWasExtraParam)
    {
        m_fSpaceBetweenTwoSprites = AGO_gExtraParameter1[0];
        m_fMainSize = AGO_gExtraParameter1[1];
        if (m_fMainSize == 0.0f)
            m_fMainSize = 0.001f;
        m_fMaxSizePercentage = AGO_gExtraParameter1[2];
        if (m_fMaxSizePercentage == 0.0f)
            m_fMaxSizePercentage = 0.001f;
        m_fMaxSizePercentage = m_fMaxSizePercentage / m_fMainSize;
        m_fRippleFadeInDistance = AGO_gExtraParameter2[0];
        m_fTotalDuration = AGO_gExtraParameter2[2];
        m_dwAutoStartStop = (unsigned int)AGO_gExtraFloatParameter;
    }

    m_fRippleLength = p_stDirection->xX * p_stDirection->xX + p_stDirection->xY * p_stDirection->xY + p_stDirection->xZ * p_stDirection->xZ;
    if (m_fRippleLength > 0.0f)
        m_fRippleLength = AGO3_SQRT(m_fRippleLength);

    m_dwNumRipples = (unsigned int)(0.5f + m_fRippleLength / m_fSpaceBetweenTwoSprites);
    if (m_dwNumRipples > 64)
        m_dwNumRipples = 64;
    fInvNumRipples = m_dwNumRipples ? 1.0f / (float)(m_dwNumRipples - 1) : 1.0f;

    m_fSpaceBetweenTwoSprites = m_fRippleLength * fInvNumRipples;
    m_fIntermediatePercentage = m_fMaxSizePercentage * fInvNumRipples;
    m_fRippleFadeOutDistance = m_fRippleLength - m_fRippleFadeInDistance;
    if (m_fRippleFadeInDistance)
        m_fInvRippleFadeInDistance = 1.0f / m_fRippleFadeInDistance;

    if (AGO_bPrevAGOWasExtraParam)
        m_fTimeToReachNextLevel = m_fRippleLength * fInvNumRipples / AGO_gExtraParameter2[1];

    if (m_fTotalDuration != 0.0f && !(m_dwAutoStartStop & 2))
        m_fStartEndRippleTime = m_fTotalDuration - m_fTimeToReachNextLevel * (float)m_dwNumRipples;

    if (p_stDirection->xX != 0.0f && p_stDirection->xX != 0.0f && p_stDirection->xX != 0.0f)
    {
        {
            float xX = p_stDirection->xX, xY = p_stDirection->xY, xZ = p_stDirection->xZ;
            xNorm = AGO3_SQRT(AGO3_M_xDot3(xX, xX, xY, xY, xZ, xZ));
        }
        if (xNorm != 0.0f)
        {
            xNorm = 1.0f / xNorm;
            MTH3D_M_vMulScalarVector(&m_stDirection, xNorm, p_stDirection);
        }
        else
        {
            m_stDirection.xX = p_stDirection->xX;
            m_stDirection.xY = p_stDirection->xY;
            m_stDirection.xZ = p_stDirection->xZ;
        }
        AGO_Define_OrthogonalVectors(&m_stDirection, &m_stInitialPosition, &m_stAdditionnalVector);
    }
    else
    {
        m_Finished = 1;
        return;
    }

    if (fStartStop == 2.0f)
    {
        pSpriteData = &m_a_stSprite[m_ulFirstSprite];
        for (ulSprite = 0; ulSprite < m_dwNumRipples; ulSprite++)
        {
            pSpriteData->ulType = ulSprite == 0 ? 0 : 2;
            pSpriteData++;
        }
    }
}

void AGO3_CustomRipple::Process(void)
{
    float fPosition;
    float fMultiplier;
    AGO3_CR2_SpriteData* pSpriteData;
    float fPercentage;
    unsigned int ulSprite;
    int bGenerateNewSprite;
    unsigned int ulSpriteLimit;
    unsigned int ulSprite2;

    m_fTime += g_fTimeDifference;
    m_fGlobalTime += g_fTimeDifference;

    bGenerateNewSprite = m_fTime < m_fTimeToReachNextLevel ? 0 : 1;

    if (m_fTotalDuration != 0.0f)
    {
        if (m_fGlobalTime > m_fStartEndRippleTime)
            bGenerateNewSprite = 0;
        if (m_fGlobalTime > m_fTotalDuration)
        {
            m_Finished = 1;
            return;
        }
    }

    fPercentage = m_fTime / m_fTimeToReachNextLevel;

    if (!m_bRegeneration)
    {
        m_fTime2 += g_fTimeDifference;
        ulSpriteLimit = m_fTime2 > 0.0f ? (unsigned int)(m_fTime2 / m_fTimeToReachNextLevel) : 0;
        if (ulSpriteLimit >= m_dwNumRipples - 1)
            m_Finished = 1;
    }

    fMultiplier = 1.0f + m_fIntermediatePercentage * fPercentage;
    fPosition = m_fSpaceBetweenTwoSprites * fPercentage;

    ulSprite2 = m_ulFirstSprite;
    pSpriteData = &m_a_stSprite[ulSprite2];

    for (ulSprite = 0; ulSprite < m_dwNumRipples; ulSprite++)
    {
        if (!pSpriteData->ulType)
        {
            if (bGenerateNewSprite)
                pSpriteData->ulType = 1;
        }

        if (pSpriteData->ulType != 2)
        {
            if (fPosition < m_fRippleFadeInDistance)
                pSpriteData->fTransparency = 255.0f * fPosition / m_fRippleFadeInDistance;
            else if (fPosition > m_fRippleFadeOutDistance)
                pSpriteData->fTransparency = 255.0f - 255.0f * (fPosition - m_fRippleFadeOutDistance) / m_fRippleFadeInDistance;
            else
                pSpriteData->fTransparency = 255.0f;
        }

        ulSprite2++;
        pSpriteData->fSize = m_fMainSize * fMultiplier;
        pSpriteData->fPosition = fPosition;
        pSpriteData->stPosition.xX = m_Position.Vector[0] + m_stDirection.xX * fPosition;
        pSpriteData->stPosition.xY = m_Position.Vector[1] + m_stDirection.xY * fPosition;
        pSpriteData->stPosition.xZ = m_Position.Vector[2] + m_stDirection.xZ * fPosition;
        fMultiplier += m_fIntermediatePercentage;
        fPosition += m_fSpaceBetweenTwoSprites;
        if (ulSprite2 == m_dwNumRipples)
            ulSprite2 = 0;
        pSpriteData = &m_a_stSprite[ulSprite2];
    }

    if (bGenerateNewSprite)
    {
        m_fTime -= m_fTimeToReachNextLevel;
        m_ulFirstSprite += -1;
        if ((int)m_ulFirstSprite < 0)
            m_ulFirstSprite = m_dwNumRipples - 1;
        pSpriteData = &m_a_stSprite[m_ulFirstSprite];
        if (m_bRegeneration)
        {
            fPercentage = m_fTime / m_fTimeToReachNextLevel;
            pSpriteData->fSize = m_fMainSize * (1.0f + m_fIntermediatePercentage * fPercentage);
            fPosition = m_fSpaceBetweenTwoSprites * fPercentage;
            pSpriteData->fPosition = fPosition;
            pSpriteData->stPosition.xX = m_Position.Vector[0] + m_stDirection.xX * fPosition;
            pSpriteData->stPosition.xY = m_Position.Vector[1] + m_stDirection.xY * fPosition;
            pSpriteData->stPosition.xZ = m_Position.Vector[2] + m_stDirection.xZ * fPosition;
            pSpriteData->ulType = 0;
            if (fPosition < m_fRippleFadeInDistance)
                pSpriteData->fTransparency = 255.0f * fPosition / m_fRippleFadeInDistance;
            else if (fPosition > m_fRippleFadeOutDistance)
                pSpriteData->fTransparency = 255.0f - 255.0f * (fPosition - m_fRippleFadeOutDistance) / m_fRippleFadeInDistance;
            else
                pSpriteData->fTransparency = 255.0f;
        }
        else
        {
            pSpriteData->fTransparency = 0.0f;
            pSpriteData->ulType = 2;
        }
    }
}

void AGO3_CustomRipple::Display(GLD_tdstViewportAttributes_* hVp)
{
    unsigned int ulSprite2;
    unsigned int ulSprite;
    AGO3_CR2_SpriteData* pSpriteData;
    pSpriteData = &m_a_stSprite[m_ulFirstSprite];
    ulSprite = m_ulFirstSprite;
    for (ulSprite2 = 0; ulSprite2 < m_dwNumRipples; ulSprite2++)
    {
        GLI_vSetGlobalAlpha(pSpriteData->fTransparency);
        GLI_vDrawWorldOrthoPlanarSprite((MTH3D_tdstVector_*)&pSpriteData->stPosition, m_pMat1, pSpriteData->fSize,
            pSpriteData->fSize, hVp, 0, &m_stInitialPosition, &m_stAdditionnalVector);
        ulSprite++;
        if (ulSprite == m_dwNumRipples)
            ulSprite = 0;
        pSpriteData = &m_a_stSprite[ulSprite];
    }
}

void AGO3_OrientedTarget::Process(void)
{
    if (AGO_G_CurrentVU1Frame == 2)
        ((AGO3_Part*)this)->m_Finished = 1;
}

void AGO3_OrientedTarget::Display(GLD_tdstViewportAttributes_* hVp)
{
    union { MTH3D_tdstVector_ v; int i[3]; } uCameraPosition;
    MAT_tdstTransformation_ stTargetTransMat;
    MAT_tdstTransformation_ stInvCameraMatrix;
    MAT_tdstTransformation_ stCameraMatrix;
    MTH3D_tdstVector_ v0;
    MTH3D_tdstVector_ v1;
    MTH3D_tdstVector_ v2;
    float xNorm;
    float fLength1;
    float fLength2;
    float fZAngle;
    float fCos;
    float fDirX;
    float fDirY;
    float fCamX;
    float fCamY;
    float fCamZ;
    float fA;
    float fB;
    float fC;
    float fD;
    float fE;
    float fF;
    float fSize;

    GLI_xGetCameraMatrix(*(GLI_tdstCamera_**)hVp->p_vSpecificToXD, &stCameraMatrix);
    MAT_fn_vInvert(&stInvCameraMatrix, &stCameraMatrix);
    uCameraPosition.i[0] = ((int*)&stInvCameraMatrix.stTransformMatrix.stCol_3)[0];
    uCameraPosition.i[1] = ((int*)&stInvCameraMatrix.stTransformMatrix.stCol_3)[1];
    uCameraPosition.i[2] = ((int*)&stInvCameraMatrix.stTransformMatrix.stCol_3)[2];
    AGO_GetMainCharacterPosition(&m_stDirection);
    {
    float fPX = m_Position.Vector[0];
    fDirX = m_stDirection.xX - fPX;
    fDirY = m_stDirection.xY - m_Position.Vector[1];
    fCamX = uCameraPosition.v.xX - fPX;
    fCamY = uCameraPosition.v.xY - m_Position.Vector[1];
    fCamZ = uCameraPosition.v.xZ - m_Position.Vector[2];
    }
    xNorm = AGO3_SQRT(AGO3_M_xDot3(fCamX, fCamX, fCamY, fCamY, fCamZ, fCamZ));
    if (xNorm != 0.0f)
    {
        xNorm = 1.0f / xNorm;
        v0.xZ = xNorm * fCamZ;
        v0.xX = xNorm * fCamX;
        v0.xY = xNorm * fCamY;
    }
    else
    {
        v0.xZ = fCamZ;
        v0.xX = fCamX;
        v0.xY = fCamY;
    }
    AGO_Define_OrthogonalVectorsV1Flat(&v0, &v1, &v2);
    MTH3D_M_vNegVector(&v1, &v1);
    MTH3D_M_vNegVector(&v2, &v2);
    MAT_fn_vInitTransformationAndType(&stTargetTransMat, (MAT_tdeTranformationType_)5, &v1, &v2, &v0, 0);
    fn_vTurnMatrixX(&stTargetTransMat, 1.5707964f - m_fTiltedAngle);
    fLength1 = fCamX * fCamX + fCamY * fCamY;
    if (fLength1)
    {
        fLength1 = AGO3_SQRT(fLength1);
        fLength2 = fDirX * fDirX + fDirY * fDirY;
        if (fLength2)
        {
            fLength2 = AGO3_SQRT(fLength2);
            fCos = (fDirX * fCamX + fDirY * fCamY) / (fLength2 * fLength1);
            if (fCos >= 0.9999989867f)
                fZAngle = 0.0f;
            else if (fCos <= -0.9999989867f)
                fZAngle = 3.1415927f;
            else
                fZAngle = acosf(fCos);
            if (fCamX * fDirY - fCamY * fDirX > 0.0f)
                fZAngle = -fZAngle;
            fn_vTurnMatrixZ(&stTargetTransMat, -fZAngle);
        }
    }
    fSize = m_fSize;
    fA = stTargetTransMat.stTransformMatrix.stCol_0.xX * fSize;
    fE = stTargetTransMat.stTransformMatrix.stCol_0.xY * fSize;
    fC = stTargetTransMat.stTransformMatrix.stCol_0.xZ * fSize;
    fB = stTargetTransMat.stTransformMatrix.stCol_1.xX * fSize;
    fF = stTargetTransMat.stTransformMatrix.stCol_1.xY * fSize;
    fD = stTargetTransMat.stTransformMatrix.stCol_1.xZ * fSize;
    m_a_fSpriteVertex[1][0] = m_Position.Vector[0] + fA + fB;
    m_a_fSpriteVertex[2][0] = m_Position.Vector[0] + fA - fB;
    m_a_fSpriteVertex[0][0] = m_Position.Vector[0] - fA + fB;
    m_a_fSpriteVertex[3][0] = m_Position.Vector[0] - fA - fB;
    m_a_fSpriteVertex[2][2] = m_Position.Vector[2] + fC - fD;
    m_a_fSpriteVertex[3][2] = m_Position.Vector[2] - fC - fD;
    m_a_fSpriteVertex[0][2] = m_Position.Vector[2] - fC + fD;
    m_a_fSpriteVertex[1][2] = m_Position.Vector[2] + fC + fD;
    m_a_fSpriteVertex[0][1] = m_Position.Vector[1] - fE + fF;
    m_a_fSpriteVertex[1][1] = m_Position.Vector[1] + fE + fF;
    m_a_fSpriteVertex[2][1] = m_Position.Vector[1] + fE - fF;
    m_a_fSpriteVertex[3][1] = m_Position.Vector[1] - fE - fF;
    GLI_vSetGlobalAlpha(255.0f);
    GLI_vDisableDepthTest();
    GLI_vDrawWorldQuadWithUVsOpt(hVp, m_a_fSpriteVertex[0], m_a_fSpriteVertex[1], m_a_fSpriteVertex[2], m_a_fSpriteVertex[3],
        0.0f, 0.0f, 1.0f, 1.0f, m_pMat1);
    GLI_vEnableDepthTest();
}

void AGO3_DisplayTransitionMessage(GLD_tdstViewportAttributes_* hVp)
{
    if (AGO3_Transition::m_hHandle)
        ((AGO3_Transition*)AGO2_MEM_GetPointerFromHandle(AGO3_Transition::m_hHandle))->DisplayLoadingMessage(hVp);
    GLI_vEndWorldSprites();
}

void AGO3_Transition::Process(void)
{
    MTH3D_tdstVector_ stColorVect;
    MTH3D_tdstVector_ stFadeVect;

    if (m_fTime == 0.0f) {
        stColorVect.xX = 1.0f;
        MTH3D_M_vNullVector(&stFadeVect);
        AGO_vAddParticle(0x106, &stColorVect, &stFadeVect, NULL, m_fFadeDelay);
    }
    m_fTime += g_fTimeDifference;
    if (m_fTime >= m_fDelayBeforeMessage) {
        m_fTimeSinceLoadingMessage += g_fTimeDifference;
        if (m_fTimeSinceLoadingMessage > 0.33333334f) {
            m_fTimeSinceLoadingMessage -= 0.33333334f;
            m_dwNbDisplayedDots++;
            if (m_dwNbDisplayedDots > m_dwNbDots)
                m_dwNbDisplayedDots = 0;
            if (m_dwNbDisplayedDots)
                sprintf(m_szDots, "\\z306:%s", m_szThreeDots);
            m_szDots[m_dwNbDisplayedDots + 6] = 0;
        }
    }
}

void AGO3_Transition::DisplayLoadingMessage(GLD_tdstViewportAttributes_* hVp)
{
    float fMessageLenght;
    float fHeight;
    float fThreeDotsLength;
    char* p_szText;
    if (m_fTime < m_fDelayBeforeMessage)
        return;
    p_szText = FON_fn_szGetTextPointerForHandle(g_aBinDataForMenu[100].hText);
    sprintf(m_szLoadingMessage, "\\z306:%s", p_szText);
    if (p_szText)
    {
        g_p_stVpt = hVp;
        TXT_vReinitStates();
        TXT_fn_fComputePixelLengthOfString(m_szLoadingMessage, &fMessageLenght, &fHeight);
        fMessageLenght = 100.0f * (fMessageLenght / (float)hVp->dwWidth);
        fHeight = 100.0f * (fHeight / (float)hVp->dwHeight);
        fMessageLenght *= 10.0f;
        TXT_fn_fComputePixelLengthOfString(m_szThreeDots, &fThreeDotsLength, &fHeight);
        fThreeDotsLength = 100.0f * (fThreeDotsLength / (float)hVp->dwWidth);
        fHeight = 100.0f * (fHeight / (float)hVp->dwHeight);
        g_p_stVpt = 0;
        fThreeDotsLength *= 10.0f;
        m_fMessagePosition[0] = 900.0f - fMessageLenght - fThreeDotsLength;
        m_fThreeDotsPosition[0] = 900.0f - fThreeDotsLength;
        m_fThreeDotsPosition[1] = 900.0f;
        m_fMessagePosition[1] = 900.0f;
        TXT_vAfficheSimpleWithColor(hVp, m_szLoadingMessage, m_fMessagePosition[0], m_fMessagePosition[1], 0.0f, -1);
        TXT_vAfficheSimpleWithColor(hVp, m_szDots, m_fThreeDotsPosition[0], m_fThreeDotsPosition[1], 0.0f, -1);
    }
}

void AGO3_LinkChainComputing::Init(MTH3D_tdstVector_* p_stStartingPosition, MTH3D_tdstVector_* p_stEndingDirection, GLI_tdstMaterial_* pMat1, float fFist)
{
    unsigned int ulFist;
    unsigned int ulNbLinks;
    unsigned int ulFirst;
    float fR;
    MTH3D_tdstVector_ v2;
    MTH3D_tdstVector_ v1;
    float fCoef;
    float fOneMinusCoef;
    float fNbLinks;
    float fTemp;
    float fConst1;
    float fConst2;
    float fConst3;
    unsigned int ulNbLinks2;
    MTH3D_tdstVector_* pLinkPos;
    unsigned int ulLLink;
    float fAverageLightningLength;
    float fLength;
    MTH3D_tdstVector_ v3;

    m_bInitWasDone = 1;
    if (AGO_bPrevAGOWasExtraParam)
    {
        m_pLightningMat = (GLI_tdstMaterial_*)AGO_gExtraMaterial;
        fR = AGO_gExtraParameter1[0];
        m_fImpulseDuration = fR;
        m_bImpulse = fR == 0.0f ? 0 : 1;
        m_bLightning = 1;
    }
    else
    {
        m_bLightning = 0;
        m_bImpulse = 0;
        m_fImpulseTime = 0;
    }
    ulFist = fFist < 0.0f ? 1 : 0;
    if (p_stEndingDirection->xX == 0.0f && p_stEndingDirection->xY == 0.0f && p_stEndingDirection->xZ == 0.0f)
    {
        m_stInitialFistPosition[ulFist].xX = p_stStartingPosition->xX;
        m_stInitialFistPosition[ulFist].xY = p_stStartingPosition->xY;
        m_stInitialFistPosition[ulFist].xZ = p_stStartingPosition->xZ;
        return;
    }
    fConst1 = p_stStartingPosition->xX - p_stEndingDirection->xX;
    fConst2 = p_stStartingPosition->xY - p_stEndingDirection->xY;
    fConst3 = p_stStartingPosition->xZ - p_stEndingDirection->xZ;
    fR = fConst1 * fConst1 + fConst2 * fConst2 + fConst3 * fConst3;
    if (fR > 0.0f)
        fR = AGO3_SQRT(fR);
    ulNbLinks2 = ulNbLinks = (unsigned int)(2.0f * fR);
    v2.xX = p_stEndingDirection->xX;
    v2.xY = p_stEndingDirection->xY;
    v2.xZ = p_stEndingDirection->xZ;
    fNbLinks = (float)ulNbLinks;
    MTH3D_M_vSubVector(&v3, p_stStartingPosition, &m_stInitialFistPosition[ulFist]);
    fTemp = 0.5f * fNbLinks;
    fAverageLightningLength = fTemp * fTemp;
    fLength = -0.5f / fNbLinks;
    fConst1 = 1.0f;
    ulFirst = 0;
    pLinkPos = m_a_stLinkPos;
    if (m_bLightning)
    {
        MTH3D_M_vSetVectorElements(pLinkPos, v2.xX, v2.xY, v2.xZ);
        pLinkPos++;
    }
    m_ulNbLinks = ulNbLinks;
    while (ulNbLinks)
    {
        fOneMinusCoef = fConst1 - fTemp;
        fOneMinusCoef = fOneMinusCoef * fOneMinusCoef;
        fOneMinusCoef = fLength * (fAverageLightningLength - fOneMinusCoef);
        v1.xX = v3.xX * fOneMinusCoef;
        v1.xY = v3.xY * fOneMinusCoef;
        v1.xZ = v3.xZ * fOneMinusCoef;
        fCoef = fConst1 * (1.0f / fNbLinks);
        fOneMinusCoef = 1.0f - fCoef;
        v1.xX += p_stStartingPosition->xX * fCoef + p_stEndingDirection->xX * fOneMinusCoef;
        v1.xY += p_stStartingPosition->xY * fCoef + p_stEndingDirection->xY * fOneMinusCoef;
        v1.xZ += p_stStartingPosition->xZ * fCoef + p_stEndingDirection->xZ * fOneMinusCoef;
        AGO3_vAddPart(20, &v2, &v1, pMat1, (float)ulFirst, 0.0f, 0, 0, 0);
        if (m_bLightning)
        {
            MTH3D_M_vSetVectorElements(pLinkPos, v1.xX, v1.xY, v1.xZ);
            pLinkPos++;
        }
        MTH3D_M_vSetVectorElements(&v2, v1.xX, v1.xY, v1.xZ);
        fConst1 += 1.0f;
        ulFirst = 1;
        ulNbLinks--;
    }
    m_ulNbLightnings = 0;
    if (m_bLightning && ulNbLinks2)
    {
        float fXBalance;
        float fYBalance;
        float fXProgression;
        float fYProgression;
        float fXCurrentBalance;
        float fYCurrentBalance;

        m_a_stLLinkPos[0].xX = v2.xX = m_a_stLinkPos[0].xX;
        m_a_stLLinkPos[0].xY = v2.xY = m_a_stLinkPos[0].xY;
        m_a_stLLinkPos[0].xZ = v2.xZ = m_a_stLinkPos[0].xZ;
        ulLLink = 1;
        fXBalance = AGO3_M_xRand(-1.0f, 1.0f) > 0.0f ? 1.0f : -1.0f;
        fXCurrentBalance = 1.0f;
        fXProgression = fXBalance;
        fYBalance = AGO3_M_xRand(-1.0f, 1.0f) > 0.0f ? 1.0f : -1.0f;
        fYProgression = fYBalance;
        fYCurrentBalance = 1.0f;
        while (1)
        {
            MTH3D_tdstVector_ v0;
            MTH3D_tdstVector_ v1;
            MTH3D_tdstVector_ v2;

            m_ulNbLightnings++;
            ulLLink += (unsigned int)AGO3_M_xRand(2.0f, 3.0f);
            if (ulLLink > ulNbLinks2)
            {
                ulLLink = ulNbLinks2 - 1;
                if (ulLLink == 0)
                {
                    m_ulNbLightnings = 0;
                }
                else
                {
                    m_a_stLLinkPos[m_ulNbLightnings].xX = m_a_stLinkPos[ulLLink].xX;
                    m_a_stLLinkPos[m_ulNbLightnings].xY = m_a_stLinkPos[ulLLink].xY;
                    m_a_stLLinkPos[m_ulNbLightnings].xZ = m_a_stLinkPos[ulLLink].xZ;
                }
                break;
            }
            v0.xX = m_a_stLinkPos[ulLLink].xX - m_a_stLinkPos[ulLLink - 1u].xX;
            v0.xY = m_a_stLinkPos[ulLLink].xY - m_a_stLinkPos[ulLLink - 1u].xY;
            v0.xZ = m_a_stLinkPos[ulLLink].xZ - m_a_stLinkPos[ulLLink - 1u].xZ;
            AGO_Define_OrthogonalVectorsV1Flat(&v0, &v1, &v2);
            m_a_stLLinkPos[m_ulNbLightnings].xX = m_a_stLinkPos[ulLLink].xX
                + v1.xX * (fXProgression * (float)rand() / 2147483648.0f)
                + v2.xX * (fYProgression * (float)rand() / 2147483648.0f);
            m_a_stLLinkPos[m_ulNbLightnings].xY = m_a_stLinkPos[ulLLink].xY
                + v1.xY * (fXProgression * (float)rand() / 2147483648.0f)
                + v2.xY * (fYProgression * (float)rand() / 2147483648.0f);
            m_a_stLLinkPos[m_ulNbLightnings].xZ = m_a_stLinkPos[ulLLink].xZ
                + v1.xZ * (fXProgression * (float)rand() / 2147483648.0f)
                + v2.xZ * (fYProgression * (float)rand() / 2147483648.0f);
            fXCurrentBalance -= AGO3_M_xRand(0.2f, 0.4f);
            fXProgression = fXBalance * fXCurrentBalance;
            if (fXCurrentBalance < 0.0f)
            {
                fXCurrentBalance = 1.0f;
                fXBalance = -fXBalance;
            }
            fYCurrentBalance -= AGO3_M_xRand(0.2f, 0.4f);
            fYProgression = fYBalance * fYCurrentBalance;
            if (fYCurrentBalance < 0.0f)
            {
                fYCurrentBalance = 1.0f;
                fYBalance = -fYBalance;
            }
        }
    }
    fCoef = 0.1f;
    fOneMinusCoef = 1.0f - fCoef;
    m_stInitialFistPosition[ulFist].xX = m_stInitialFistPosition[ulFist].xX * fCoef + p_stStartingPosition->xX * fOneMinusCoef;
    m_stInitialFistPosition[ulFist].xY = m_stInitialFistPosition[ulFist].xY * fCoef + p_stStartingPosition->xY * fOneMinusCoef;
    m_stInitialFistPosition[ulFist].xZ = m_stInitialFistPosition[ulFist].xZ * fCoef + p_stStartingPosition->xZ * fOneMinusCoef;
}

void AGO3_LinkChainComputing::Process(void)
{
    m_bCanDisplay = m_bInitWasDone;
    if (m_bImpulse)
    {
        m_fImpulseTime -= g_fTimeDifference;
        if (m_fImpulseTime < 0.0f)
            m_fImpulseTime += m_fImpulseDuration;
    }
    m_bInitWasDone = 0;
}

#pragma push
#pragma optimization_level 4
void AGO3_LinkChainComputing::Display(GLD_tdstViewportAttributes_* hVp)
{
    MAT_tdstTransformation_ TempMatrix;
    MTH3D_tdstVector_ v1;
    MTH3D_tdstVector_ v2;
    float direction[3];
    float x1[3];
    float x2[3];
    float x3[3];
    float x4[3];
    float fXY;
    float fMidX;
    unsigned int ulSpriteType;
    float fMidY;
    float fXZ;
    float fMidZ;
    unsigned int ulLLink;
    float fYX;
    float fXX;
    float fYY;
    float xNorm;
    float fYZ;

    if (m_bCanDisplay || m_bInitWasDone)
    {
        if (m_ulNbLightnings && m_ulNbLinks)
        {
            MAT_fn_vInvert(&TempMatrix, &((GLI_tdstCamera_*)*(int*)hVp->p_vSpecificToXD)->stMatrix);

            v1.xX = m_a_stLLinkPos[0].xX;
            v1.xY = m_a_stLLinkPos[0].xY;
            v1.xZ = m_a_stLLinkPos[0].xZ;

            ulLLink = 1;
            ulSpriteType = 0;
            while (ulLLink <= m_ulNbLightnings)
            {
                v2.xX = m_a_stLLinkPos[ulLLink].xX;
                v2.xY = m_a_stLLinkPos[ulLLink].xY;
                v2.xZ = m_a_stLLinkPos[ulLLink].xZ;

                if (m_ulNbLightnings == 1)
                {
                    GLI_vDrawWorldSemiLookatSpriteWithUVs(&v1, &v2, m_pLightningMat, hVp, 0.3f, 0.0f, 0.0f, 1.0f, 1.0f);
                    break;
                }

                direction[0] = v2.xX - v1.xX;
                direction[1] = v2.xY - v1.xY;
                direction[2] = v2.xZ - v1.xZ;

                if (direction[0] == 0.0f && direction[1] == 0.0f && direction[2] == 0.0f)
                {
                    ulLLink++;
                    continue;
                }

                {
                    float xX = ((MTH3D_tdstVector_*)direction)->xX, xY = ((MTH3D_tdstVector_*)direction)->xY, xZ = ((MTH3D_tdstVector_*)direction)->xZ;
                    xNorm = AGO3_SQRT(AGO3_M_xDot3(xX, xX, xY, xY, xZ, xZ));
                }

                fMidX = v1.xX + 0.5f * direction[0];
                fMidY = v1.xY + 0.5f * direction[1];
                fMidZ = v1.xZ + 0.5f * direction[2];

                GLI_v_CalculateVectorsFor3DRain(&TempMatrix, direction, 0.3f, 0.5f * xNorm);

                fXX = GLI_g_stXVect.xX;
                fXY = GLI_g_stXVect.xY;
                fXZ = GLI_g_stXVect.xZ;
                fYX = GLI_g_stYVect.xX;
                fYY = GLI_g_stYVect.xY;
                fYZ = GLI_g_stYVect.xZ;

                if (ulLLink & 1)
                {
                    x1[0] = fMidX - fXX - fYX;
                    x1[1] = fMidY - fXY - fYY;
                    x1[2] = fMidZ - fXZ - fYZ;

                    x2[0] = fMidX + fXX - fYX;
                    x2[1] = fMidY + fXY - fYY;
                    x2[2] = fMidZ + fXZ - fYZ;

                    if (ulSpriteType == 1)
                        GLI_vDrawWorldQuadWithUVsAndAlpha(hVp, x4, x3, x2, x1, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, m_pLightningMat);

                    x3[0] = fYX + (fMidX + fXX);
                    x3[1] = fYY + (fMidY + fXY);
                    x3[2] = fYZ + (fMidZ + fXZ);

                    x4[0] = fYX + (fMidX - fXX);
                    x4[1] = fYY + (fMidY - fXY);
                    x4[2] = fYZ + (fMidZ - fXZ);

                    if (ulLLink == m_ulNbLightnings)
                    {
                        ulSpriteType = 2;
                    }
                    else
                    {
                        ulSpriteType = 1;
                    }

                    GLI_vDrawWorldQuadWithUVsAndAlpha(hVp, &x1[0], &x2[0], &x3[0], &x4[0], 0.0f, 0.0f, 1.0f, 1.0f, 1.0f, 1.0f,
                        1.0f, 1.0f, m_pLightningMat);
                }

                MTH3D_M_vSetVectorElements(&v1, v2.xX, v2.xY, v2.xZ);
                ulLLink++;
            }
        }
    }
}
#pragma pop

void AGO3_SphericalRadiance::DesInit(void)
{
    ((AGO3_Part*)this)->m_Finished = 1;
    m_a_hHandle[m_hHandleID] = 0;
}

inline void* operator new(unsigned int, void* p)
{
    return p;
}

extern "C" float PS2_dl_cosf(float x);
extern "C" void GLIPS2_vAddMatrixDeformationEffect(MTH3D_tdstVector_* pPosition, float fSize, unsigned int ulType, float fSize2);
extern "C" void GLIPS2_vMakeWaterEffect(MTH3D_tdstVector_* pPosition);
extern "C" unsigned int strlen(const char* s);

#define AGO3_M_PartInit(pPos, pMat) m_Finished = 0; m_Position.Vector[0] = (pPos)->xX; m_Position.Vector[1] = (pPos)->xY; m_Position.Vector[2] = (pPos)->xZ; m_Position.Vector[3] = 1.0f; m_pMat1 = (pMat); m_fCreationTime = g_ffFrameTime;

inline void AGO3_Part::Init(MTH3D_tdstVector_* pPosition, GLI_tdstMaterial_* pMat1)
{
    AGO3_M_PartInit(pPosition, pMat1)
}

inline void AGO3_GrowingUVAnimatedFireBall::Init(MTH3D_tdstVector_* pPosition, MTH3D_tdstVector_* pDirection, GLI_tdstMaterial_* pMat1, float fParameter)
{
    m_fAngleSpeed = AGO3_M_xRand(-5.0f, 5.0f);
    m_fAnimationTime = AGO3_M_xRand(0.5f, 1.0f);
    AGO3_M_PartInit(pPosition, pMat1)
    m_fSize = AGO3_M_xRand(0.5f, 2.0f);
}

inline void AGO3_GrowingUVAnimatedFireBallMoving::Init(MTH3D_tdstVector_* pPosition, MTH3D_tdstVector_* pDirection, GLI_tdstMaterial_* pMat1, float fParameter)
{
    m_fAngleSpeed = AGO3_M_xRand(-5.0f, 5.0f);
    m_fAnimationTime = AGO3_M_xRand(0.5f, 1.0f);
    AGO3_M_PartInit(pPosition, pMat1)
    m_Direction.Vector[0] = pDirection->xX;
    m_Direction.Vector[1] = pDirection->xY;
    m_Direction.Vector[2] = pDirection->xZ;
    m_fSize = AGO3_M_xRand(0.5f, 0.8f);
}

inline void AGO3_Target::Init(MTH3D_tdstVector_* pPosition, MTH3D_tdstVector_* pDirection, GLI_tdstMaterial_* pMat1, float fParameter)
{
    float fCoef;

    if (pDirection->xY == 0.0f)
        fCoef = 0.75f;
    else
        fCoef = 0.01f * pDirection->xY;
    AGO3_M_PartInit(pPosition, pMat1)
    m_fSize = 0.25f * fParameter * PS2_dl_cosf(3.0f * g_ffFrameTime) + fParameter * fCoef;
    m_fOrientation = pDirection->xX;
}

inline void AGO3_BeamWithUVs::Init(MTH3D_tdstVector_* pPosition, MTH3D_tdstVector_* pDirection, GLI_tdstMaterial_* pMat1, float fSize, float fRepetition)
{
    AGO3_M_PartInit(pPosition, pMat1)
    m_Direction.Vector[0] = pDirection->xX;
    m_Direction.Vector[1] = pDirection->xY;
    m_Direction.Vector[2] = pDirection->xZ;
    m_fSize = fSize;
    m_fRepetition = fRepetition;
}

inline void AGO3_SpriteDurationFade::Init(MTH3D_tdstVector_* pPosition, MTH3D_tdstVector_* pDirection, GLI_tdstMaterial_* pMat1, float fParameter)
{
    AGO3_M_PartInit(pPosition, pMat1)
    m_fMainSize = pDirection->xX;
    m_fDisplayDuration = pDirection->xY + fParameter;
    m_fFadeOutDuration = pDirection->xZ;
    m_fFadeInDuration = fParameter;
    if (m_fFadeInDuration != 0.0f)
        m_fInvFadeInDurationAlpha = 255.0f * (1.0f / m_fFadeInDuration);
    if (m_fFadeOutDuration != 0.0f)
        m_fInvFadeOutDurationAlpha = 255.0f * (1.0f / m_fFadeOutDuration);
    m_fCurrentTime = 0.0f;
    m_fCurrentFadeOutTime = 0.0f;
    m_fTransparency = 255.0f;
}

inline void AGO3_SpriteZoom::Init(MTH3D_tdstVector_* pPosition, MTH3D_tdstVector_* pDirection, GLI_tdstMaterial_* pMat1, float fParameter)
{
    AGO3_M_PartInit(pPosition, pMat1)
    m_fMainSize = pDirection->xX;
    m_fCurrentSize = m_fMainSize;
    m_fDisplayDuration = pDirection->xY;
    m_fZoomPercentage = pDirection->xZ;
    m_fCurrentTime = 0.0f;
    m_fCurrentZoom = 1.0f;
}

inline AGO3_SwirlingBubbles::AGO3_SwirlingBubbles(void)
{
    m_fAngle = 0.0f;
    m_ulNbBubbles = 0;
    m_ulFirstFree = 0;
    m_ulFirstSet = 0;
    m_bAlive = 0;
    m_bGenerationInProgress = 0;
    MTH3D_M_vNullVector(&m_stLastPos);
}

inline void AGO3_SwirlingBubbles::Init(MTH3D_tdstVector_* pPosition, MTH3D_tdstVector_* pDirection, GLI_tdstMaterial_* pMat1, float fParameter)
{
    m_bAlive = 1;
    if (m_bGenerationInProgress)
    {
        m_stLastPos.xX = m_Position.Vector[0];
        m_stLastPos.xY = m_Position.Vector[1];
        m_stLastPos.xZ = m_Position.Vector[2];
    }
    AGO3_M_PartInit(pPosition, pMat1)
    m_stDirection.xX = pDirection->xX;
    m_stDirection.xY = pDirection->xY;
    m_stDirection.xZ = pDirection->xZ;
}

inline void AGO3_SphericalRadiance::Init(MTH3D_tdstVector_* pPosition, MTH3D_tdstVector_* pDirection, GLI_tdstMaterial_* pMat1)
{
    m_Position.Vector[0] = pPosition->xX;
    m_Position.Vector[1] = pPosition->xY;
    m_Position.Vector[2] = pPosition->xZ;
    m_Position.Vector[3] = 1.0f;
    m_pMat1 = pMat1;
    if (pDirection->xX >= 0.0f)
    {
        m_ulNumRays = (unsigned int)pDirection->xX;
        if (m_ulNumRays > 25)
            m_ulNumRays = 25;
    }
    if (pDirection->xY >= 0.0f)
        m_fInnerRadius = pDirection->xY;
    if (pDirection->xZ >= 0.0f)
        m_fOuterRadius = pDirection->xZ;
}

inline AGO3_OrientedTarget::AGO3_OrientedTarget(void)
{
    m_fTiltedAngle = 0.52359879f;
}

inline void AGO3_OrientedTarget::Init(MTH3D_tdstVector_* pPosition, MTH3D_tdstVector_* pDirection, GLI_tdstMaterial_* pMat1, float fParameter)
{
    AGO3_M_PartInit(pPosition, pMat1)
    m_stDirection.xX = pDirection->xX;
    m_stDirection.xY = pDirection->xY;
    m_stDirection.xZ = pDirection->xZ;
    m_fSize = fParameter;
    if (AGO_bPrevAGOWasExtraParam)
        m_fTiltedAngle = 0.0174532924f * AGO_gExtraFloatParameter;
}

inline void AGO3_SpriteDurationFade2::Init(MTH3D_tdstVector_* pPosition, MTH3D_tdstVector_* pDirection, GLI_tdstMaterial_* pMat1, float fParameter)
{
    AGO3_M_PartInit(pPosition, pMat1)
    sceVu0CopyVector(&m_BottomPos, &m_Position);
    m_BottomPos.Vector[2] -= fParameter;
    m_fMainSize = pDirection->xX;
    m_fDisplayDuration = pDirection->xY;
    m_fFadeDuration = pDirection->xZ;
    m_fCurrentTime = 0.0f;
    m_fCurrentFadeTime = 0.0f;
    m_fTransparency = 255.0f;
}

inline AGO3_Transition::AGO3_Transition(void)
{
    m_fFadeDelay = 1.0f;
    m_fDelayBeforeMessage = 2.0f;
    m_fTimeSinceLoadingMessage = 0.0f;
    m_fTime = 0.0f;
    m_dwNbDots = 0;
    m_dwNbDots = strlen(m_szThreeDots);
}

inline void AGO3_Transition::Init(void)
{
    if (AGO_bPrevAGOWasExtraParam)
    {
        if (AGO_gExtraParameter1[0] != 0.0f)
            m_fFadeDelay = AGO_gExtraParameter1[0];
        if (AGO_gExtraParameter1[1] != 0.0f)
            m_fDelayBeforeMessage = AGO_gExtraParameter1[1] + m_fFadeDelay;
    }
}

inline AGO3_WaveEnvelopedFist::AGO3_WaveEnvelopedFist(void)
{
    m_a_ulNbAGOs[0] = m_a_ulNbAGOs[1] = 0;
    m_a_ulFirstFree[0] = m_a_ulFirstFree[1] = 0;
    m_a_ulFirstSet[0] = m_a_ulFirstSet[1] = 0;
    m_fMainSize = 0.0166666694f;
    if (AGO_bPrevAGOWasExtraParam)
        m_fMainSize *= AGO_gExtraFloatParameter;
}

inline AGO3_WaveEnvelopedFist2::AGO3_WaveEnvelopedFist2(void)
{
    m_a_ulNbAGOs[0] = m_a_ulNbAGOs[1] = 0;
    m_a_ulFirstFree[0] = m_a_ulFirstFree[1] = 0;
    m_a_ulFirstSet[0] = m_a_ulFirstSet[1] = 0;
    m_fMainSize = 0.00740740821f;
    if (AGO_bPrevAGOWasExtraParam)
        m_fMainSize *= AGO_gExtraFloatParameter;
}

inline AGO3_TurningFistSmoke::AGO3_TurningFistSmoke(void)
{
    m_pAGO3_TFS_Object = this;
    m_a_ulNbAGOs[0] = m_a_ulNbAGOs[1] = 0;
    m_a_ulFirstFree[0] = m_a_ulFirstFree[1] = 0;
    m_a_ulFirstSet[0] = m_a_ulFirstSet[1] = 0;
    m_fMainSize = 0.0148148164f;
}

inline AGO3_FistSmoke::AGO3_FistSmoke(void)
{
    m_hHandle = 0;
    m_a_ulNbAGOs[0] = m_a_ulNbAGOs[1] = 0;
    m_a_ulFirstFree[0] = m_a_ulFirstFree[1] = 0;
    m_a_ulFirstSet[0] = m_a_ulFirstSet[1] = 0;
    m_fMainSize = 0.0148148164f;
}

inline AGO3_CanRipple::AGO3_CanRipple(void)
{
    AGO3_CR_SpriteData* pSprite;
    unsigned int i;

    m_fMainSize = 0.4f;
    m_fTime = 0.0f;
    m_fTime2 = 0.0f;
    m_bRegeneration = 1;
    m_ulFirstSprite = 0;
    pSprite = &m_a_stSprite[m_ulFirstSprite];
    for (i = 0; i < 4; i++, pSprite++)
        pSprite->ulType = (i == 0) ? 0 : 1;
}

inline AGO3_LightExplosion::AGO3_LightExplosion(void)
{
    m_fDuration = 0.0f;
    m_ulCloudID = 0;
}

inline AGO3_DigitalScoreDisplay::AGO3_DigitalScoreDisplay(void)
{
    if (m_fContainerWidthPercentage == 0.0f)
        SetSizes(16.25f);
    m_bFirstTime = 1;
    m_fInvComboSpeed = 1.0f;
    m_fComboSpeed = 0.0f;
    m_dwScore = 0;
    m_fScore = 0.0f;
    m_dwCarryScoreUp = m_dwCarryScoreDown = 0;
    m_bPaused = 0;
    m_fImpulse = 0.0f;
}

inline AGO3_Snowboard_SnowEffect::AGO3_Snowboard_SnowEffect(void)
{
    m_fWidth = 0.2f;
    m_fLength = 2.0f;
    m_fMaxVerticalAngle = 1.22173059f;
    m_bFirstInit = 1;
    m_fDistance = 0.0f;
    m_fVPosition = 0.0f;
    m_fUPosition = 0.0f;
    m_dwNumSnowParts = 0;
    m_dwFirstFreePart = 0;
    m_dwFirstUsedPart = 0;
    m_bOnAir = 0;
}

inline AGO3_CustomRipple::AGO3_CustomRipple(void)
{
    m_fMainSize = 0.4f;
    m_fGlobalTime = 0.0f;
    m_fTime2 = 0.0f;
    m_fTime = 0.0f;
    m_bRegeneration = 1;
    m_dwNumRipples = 0;
    m_ulFirstSprite = 0;
    m_bFirstTime = 1;
    m_fIntermediatePercentage = 1.0f;
    m_fSpaceBetweenTwoSprites = 1.0f;
    m_fTimeToReachNextLevel = 0.5f;
    m_fRippleFadeInDistance = 1.0f;
    m_fInvRippleFadeInDistance = 1.0f;
    m_fStartEndRippleTime = 0.0f;
    m_fTotalDuration = 0.0f;
    m_dwAutoStartStop = 0;
}

inline AGO3_LinkChainComputing::AGO3_LinkChainComputing(void)
{
    m_fImpulseTime = 0.0f;
}

inline unsigned int AGO3_dwGetFreePart(void)
{
    unsigned int i;
    unsigned int* pParts;

    pParts = AGO3_g_Parts;
    for (i = 0; (i < 2048) && pParts[i]; i++)
    {
    }
    if (i < 2048)
        return i;
    return (unsigned int)-1;
}

#define AGO3_M_NewPart(Type) p = NULL; if (!g_bReInitAGO) { hParticle = AGO2_MEM_Alloc(sizeof(Type)); if (hParticle) { p = new ((void*)AGO2_MEM_GetPointerFromHandle(hParticle)) Type; AGO3_g_Parts[i] = hParticle; g_hLastAllocatedAGO3 = hParticle; g_ulNumberOfAgos3++; } else g_hLastAllocatedAGO3 = 0; } else { hParticle = g_dwAGOHandle; p = (AGO3_Part*)AGO2_MEM_GetPointerFromHandle(hParticle); } if (p)

#define AGO3_M_SRID(x) (((x) > 9) ? 0 : (x))

extern "C" void AGO3_vAddPart(unsigned int PartNumber, MTH3D_tdstVector_* pPosition, MTH3D_tdstVector_* pDirection, GLI_tdstMaterial_* pMat1, float fParam1, float fParam2, MTH3D_tdstVector_* V1, MTH3D_tdstVector_* V2, MTH3D_tdstVector_* V3)
{
    int iParam1;
    unsigned int i;
    MTH3D_tdstVector_ Pos2;
    AGO3_Part* p;
    unsigned int hParticle;

    i = AGO3_dwGetFreePart();
    if (i == (unsigned int)-1)
        return;

    switch (PartNumber)
    {
    case 1:
        AGO3_M_NewPart(AGO3_Part)
        {
            p->Init(pPosition, pMat1);
        }
        break;

    case 2:
        AGO3_M_NewPart(AGO3_SimpleSparks)
        {
            ((AGO3_SimpleSparks*)p)->Init(pPosition, pMat1, pDirection, fParam1);
        }
        break;

    case 3:
        GLIPS2_vAddMatrixDeformationEffect(pPosition, 1.0f, 0, 1.0f);
        break;

    case 4:
        AGO3_M_NewPart(AGO3_GrowingFireBall)
        {
            ((AGO3_GrowingFireBall*)p)->Init(pPosition, pDirection, pMat1, fParam1);
        }
        break;

    case 5:
        AGO3_M_NewPart(AGO3_Target)
        {
            ((AGO3_Target*)p)->Init(pPosition, pDirection, pMat1, fParam1);
        }
        break;

    case 6:
        AGO_g_WeirdAura = 0;
        break;

    case 7:
        GLIPS2_vMakeWaterEffect(pPosition);
        break;

    case 8:
        for (i = 0; i < 4; i++)
        {
            Pos2.xX = pPosition->xX + AGO3_M_xRand(-1.0f, 1.0f);
            Pos2.xY = pPosition->xY + AGO3_M_xRand(-1.0f, 1.0f);
            Pos2.xZ = pPosition->xZ + AGO3_M_xRand(-1.0f, 1.0f);
            GLIPS2_vAddMatrixDeformationEffect(&Pos2, 1.2f, 0, 1.2f);
        }
        break;

    case 9:
        AGO3_M_NewPart(AGO3_BeamWithUVs)
        {
            ((AGO3_BeamWithUVs*)p)->Init(pPosition, pDirection, pMat1, V1->xX, fParam1);
        }
        break;

    case 10:
        AGO3_M_NewPart(AGO3_GrowingUVAnimatedFireBallMoving)
        {
            ((AGO3_GrowingUVAnimatedFireBallMoving*)p)->Init(pPosition, pDirection, pMat1, fParam1);
        }
        break;

    case 11:
    {
        MTH3D_tdstVector_ Pos;

        for (i = 0; i < 4; i++)
        {
            Pos.xX = pPosition->xX + AGO3_M_xRand(-1.0f, 1.0f);
            Pos.xY = pPosition->xY + AGO3_M_xRand(-1.0f, 1.0f);
            Pos.xZ = pPosition->xZ + AGO3_M_xRand(-1.0f, 1.0f);
            GLIPS2_vAddMatrixDeformationEffect(&Pos, 1.2f, 0, 1.2f);
        }
        break;
    }

    case 12:
        if (!AGO3_WaveEnvelopedFist::m_hHandle)
        {
            AGO3_M_NewPart(AGO3_WaveEnvelopedFist)
            {
                AGO3_WaveEnvelopedFist::m_hHandle = hParticle;
                ((AGO3_WaveEnvelopedFist*)p)->Init(pPosition, pDirection, pMat1, fParam1);
            }
        }
        else
            ((AGO3_WaveEnvelopedFist*)AGO2_MEM_GetPointerFromHandle(AGO3_WaveEnvelopedFist::m_hHandle))->Init(pPosition, pDirection, pMat1, fParam1);
        break;

    case 13:
        AGO3_M_NewPart(AGO3_ShootSmoke)
        {
            ((AGO3_ShootSmoke*)p)->Init(pPosition, pDirection, pMat1, fParam1);
        }
        break;

    case 14:
        if (!AGO3_WaveEnvelopedFist2::m_hHandle)
        {
            AGO3_M_NewPart(AGO3_WaveEnvelopedFist2)
            {
                AGO3_WaveEnvelopedFist2::m_hHandle = hParticle;
                ((AGO3_WaveEnvelopedFist2*)p)->Init(pPosition, pDirection, pMat1, fParam1);
            }
        }
        else
            ((AGO3_WaveEnvelopedFist2*)AGO2_MEM_GetPointerFromHandle(AGO3_WaveEnvelopedFist2::m_hHandle))->Init(pPosition,
                pDirection, pMat1, fParam1);
        break;

    case 15:
        if (!AGO3_TurningFistSmoke::m_pAGO3_TFS_Object)
        {
            AGO3_M_NewPart(AGO3_TurningFistSmoke)
            {
                ((AGO3_TurningFistSmoke*)p)->Init(pPosition, pDirection, pMat1, fParam1);
            }
        }
        else
            AGO3_TurningFistSmoke::m_pAGO3_TFS_Object->Init(pPosition, pDirection, pMat1, fParam1);
        break;

    case 16:
        if (!AGO3_FistSmoke::m_hHandle)
        {
            AGO3_M_NewPart(AGO3_FistSmoke)
            {
                AGO3_FistSmoke::m_hHandle = hParticle;
                ((AGO3_FistSmoke*)p)->Init(pPosition, pDirection, pMat1, fParam1);
            }
        }
        else
            ((AGO3_FistSmoke*)AGO2_MEM_GetPointerFromHandle(AGO3_FistSmoke::m_hHandle))->Init(pPosition, pDirection, pMat1, fParam1);
        break;

    case 17:
        AGO3_M_NewPart(AGO3_SpriteDurationFade)
        {
            ((AGO3_SpriteDurationFade*)p)->Init(pPosition, pDirection, pMat1, fParam1);
        }
        break;

    case 18:
        AGO3_M_NewPart(AGO3_SpriteZoom)
        {
            ((AGO3_SpriteZoom*)p)->Init(pPosition, pDirection, pMat1, fParam1);
        }
        break;

    case 19:
        AGO3_M_NewPart(AGO3_ScrollMatUV)
        {
            ((AGO3_ScrollMatUV*)p)->Init(pPosition, pDirection, pMat1, fParam1);
        }
        break;

    case 20:
        AGO3_M_NewPart(AGO3_Chain)
        {
            ((AGO3_Chain*)p)->Init(pPosition, pDirection, pMat1, fParam1);
        }
        break;

    case 21:
        AGO3_M_NewPart(AGO3_Smoke)
        {
            ((AGO3_Smoke*)p)->Init(pPosition, pMat1, fParam1);
        }
        break;

    case 22:
        AGO3_M_NewPart(AGO3_HurricaneUpper)
        {
            ((AGO3_HurricaneUpper*)p)->Init(pPosition, pDirection, pMat1, fParam1);
        }
        break;

    case 23:
        AGO3_M_NewPart(AGO3_CanRipple)
        {
            ((AGO3_CanRipple*)p)->Init(pPosition, pDirection, pMat1, fParam1);
        }
        break;

    case 24:
        if (!AGO3_SwirlingBubbles::m_hHandle)
        {
            AGO3_M_NewPart(AGO3_SwirlingBubbles)
            {
                AGO3_SwirlingBubbles::m_hHandle = hParticle;
                ((AGO3_SwirlingBubbles*)p)->Init(pPosition, pDirection, pMat1, fParam1);
            }
        }
        else
            ((AGO3_SwirlingBubbles*)AGO2_MEM_GetPointerFromHandle(AGO3_SwirlingBubbles::m_hHandle))->Init(pPosition, pDirection, pMat1, fParam1);
        break;

    case 25:
    {
        unsigned int ulID;

        iParam1 = (int)fParam1;
        ulID = (iParam1 < 0) ? -iParam1 : iParam1;
        if ((iParam1 >= 0) && !AGO3_SphericalRadiance::m_a_hHandle[AGO3_M_SRID(ulID)])
        {
            AGO3_M_NewPart(AGO3_SphericalRadiance)
            {
                AGO3_SphericalRadiance::m_a_hHandle[((AGO3_SphericalRadiance*)p)->m_hHandleID = AGO3_M_SRID(ulID)] = hParticle;
                ((AGO3_SphericalRadiance*)p)->Init(pPosition, pDirection, pMat1);
            }
        }
        else
        {
            hParticle = AGO3_SphericalRadiance::m_a_hHandle[AGO3_M_SRID(ulID)];
            if (hParticle)
            {
                if (iParam1 < 0)
                    ((AGO3_Part*)AGO2_MEM_GetPointerFromHandle(hParticle))->DesInit();
                else
                    ((AGO3_SphericalRadiance*)AGO2_MEM_GetPointerFromHandle(hParticle))->Init(pPosition, pDirection, pMat1);
            }
        }
        break;
    }

    case 26:
        AGO3_M_NewPart(AGO3_LightExplosion)
        {
            ((AGO3_LightExplosion*)p)->Init(pPosition, pDirection, pMat1, fParam1);
        }
        break;

    case 27:
        AGO3_M_NewPart(AGO3_ScoreDisplay)
        {
            ((AGO3_ScoreDisplay*)p)->Init(pPosition, pDirection, pMat1, fParam1);
        }
        break;

    case 28:
        if (!AGO3_DigitalScoreDisplay::m_a_hHandle[0])
        {
            AGO3_M_NewPart(AGO3_DigitalScoreDisplay)
            {
                AGO3_DigitalScoreDisplay::m_a_hHandle[((AGO3_DigitalScoreDisplay*)p)->m_hHandleID = 0] = hParticle;
                ((AGO3_DigitalScoreDisplay*)p)->Init(pPosition, pDirection, pMat1, fParam1);
            }
        }
        else
            ((AGO3_DigitalScoreDisplay*)AGO2_MEM_GetPointerFromHandle(AGO3_DigitalScoreDisplay::m_a_hHandle[0]))->Init(pPosition,
                pDirection, pMat1, fParam1);
        break;

    case 29:
        if (!AGO3_DigitalScoreDisplay::m_a_hHandle[1])
        {
            AGO3_M_NewPart(AGO3_DigitalScoreDisplay)
            {
                AGO3_DigitalScoreDisplay::m_a_hHandle[((AGO3_DigitalScoreDisplay*)p)->m_hHandleID = 1] = hParticle;
                ((AGO3_DigitalScoreDisplay*)p)->Init(pPosition, pDirection, pMat1, fParam1);
            }
        }
        else
            ((AGO3_DigitalScoreDisplay*)AGO2_MEM_GetPointerFromHandle(AGO3_DigitalScoreDisplay::m_a_hHandle[1]))->Init(pPosition,
                pDirection, pMat1, fParam1);
        break;

    case 30:
        AGO3_M_NewPart(AGO3_Snowboard_SnowEffect)
        {
            ((AGO3_Snowboard_SnowEffect*)p)->Init(pPosition, pDirection, pMat1, fParam1);
        }
        break;

    case 31:
        AGO3_M_NewPart(AGO3_SpriteDurationFade2)
        {
            ((AGO3_SpriteDurationFade2*)p)->Init(pPosition, pDirection, pMat1, fParam1);
        }
        break;

    case 32:
        AGO3_M_NewPart(AGO3_CustomRipple)
        {
            ((AGO3_CustomRipple*)p)->Init(pPosition, pDirection, pMat1, fParam1);
        }
        break;

    case 33:
        AGO3_M_NewPart(AGO3_OrientedTarget)
        {
            ((AGO3_OrientedTarget*)p)->Init(pPosition, pDirection, pMat1, fParam1);
        }
        break;

    case 34:
        if (!AGO3_Transition::m_hHandle)
        {
            AGO3_M_NewPart(AGO3_Transition)
            {
                AGO3_Transition::m_hHandle = hParticle;
                ((AGO3_Transition*)p)->Init();
            }
        }
        else
            ((AGO3_Transition*)AGO2_MEM_GetPointerFromHandle(AGO3_Transition::m_hHandle))->Init();
        break;

    case 999:
        if (!AGO3_LinkChainComputing::m_hHandle)
        {
            AGO3_M_NewPart(AGO3_LinkChainComputing)
            {
                AGO3_LinkChainComputing::m_hHandle = hParticle;
                ((AGO3_LinkChainComputing*)p)->Init(pPosition, pDirection, pMat1, fParam1);
            }
        }
        else
            ((AGO3_LinkChainComputing*)AGO2_MEM_GetPointerFromHandle(AGO3_LinkChainComputing::m_hHandle))->Init(pPosition,
                pDirection, pMat1, fParam1);
        break;
    }
}

unsigned int AGO3_dwGetLastHandle(void)
{
    return g_hLastAllocatedAGO3;
}

void AGO3_vKill(int iHandle)
{
    AGO3_Part* pPart;
    int i;

    for (i = 0; i < 2048; i++)
    {
        if (AGO3_g_Parts[i] == iHandle)
        {
            pPart = (AGO3_Part*)AGO2_MEM_GetPointerFromHandle(AGO3_g_Parts[i]);
            if (pPart && pPart->Kill_Enabled())
                pPart->m_Finished = 1;
            break;
        }
    }
}

void AGO3_ReInit(unsigned int dwHandle, unsigned int dwPartNumber, MTH3D_tdstVector_* pPosition, MTH3D_tdstVector_* pDirection, GLI_tdstMaterial_* pMat1, float fParameter)
{
    int i;

    g_dwAGOHandle = 0;
    for (i = 0; i < 2048; i++)
    {
        if (AGO3_g_Parts[i] == dwHandle)
        {
            g_bReInitAGO = 1;
            g_dwAGOHandle = dwHandle;
            AGO3_vAddPart(dwPartNumber - 10000, pPosition, pDirection, pMat1, fParameter, 0.0f, NULL, NULL, NULL);
            g_bReInitAGO = 0;
            break;
        }
    }
}

void AGO3_LinkChainComputing::DesInit(void)
{
    m_hHandle = 0;
    ((AGO3_Part*)this)->m_Finished = 1;
}
