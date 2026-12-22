/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Shooter.c */

#include <stddef.h>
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
#include "r3/WP.h"
#include "r3/WPArc.h"

/* Recovered from the original PS2 MTH floating-point helper convention.
   MTH_SQRT_TO carries no explicit nop: MWCC inserts the sqrt.s hazard nop
   itself when the following instruction is an FPU op (fn_CreateRaycastDirection)
   and leaves the slot alone when it is not (fn_p_GetViewFinderDistance). */
#define MTH_SQRT_IN_PLACE(_value) \
    asm { sqrt.s _value, _value } \
    asm { nop }
#define MTH_SQRT_TO(_result, _value) \
    asm { sqrt.s _result, _value }
#define MTH_SQR3_TO(_result, _x, _y, _z) \
    asm { mula.s _x, _x }                       \
    asm { madda.s _y, _y }                      \
    asm { madd.s _result, _z, _z }
/* abs.s is not emittable from C under the baseline (fabsf lowers to a call). */
inline float CSH_MTH_xAbs(float _v)
{
    float _r;
    asm { abs.s _r, _v }
    return _r;
}
#define MTH_VECTOR_NORM_TO(_result, _vector)           \
    do {                                                   \
        float _mthX = (_vector).xX;                        \
        float _mthY = (_vector).xY;                        \
        float _mthZ = (_vector).xZ;                        \
        float _mthSquared;                                 \
        MTH_SQR3_TO(_mthSquared, _mthX, _mthY, _mthZ);    \
        MTH_SQRT_TO(_result, _mthSquared);                 \
    } while (0)

typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct _SND_tdstBlockEvent _SND_tdstBlockEvent;
typedef struct tdstDynam_ tdstDynam_;
typedef struct tdstLipsSynchroTable_ tdstLipsSynchroTable_;
typedef struct tdstParticleGenerator_ tdstParticleGenerator_;
typedef struct tdstSuperObjectLinks_ tdstSuperObjectLinks_;
typedef union anon_0 anon_0;
typedef struct tdstNodeInterpret_ tdstNodeInterpret_;
typedef struct CAM_Shooter_ CAM_Shooter_;
typedef struct anon_3 anon_3;
typedef struct tdstGetSetParam_ tdstGetSetParam_;
typedef struct anon_1 anon_1;
typedef struct anon_2 anon_2;
typedef struct stMACDPID stMACDPID;
typedef struct DNM_stDynamicsComplexBlock DNM_stDynamicsComplexBlock;
typedef struct DNM_stDynamics DNM_stDynamics;
typedef struct CAM_Shooter_CV_ CAM_Shooter_CV_;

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

struct CAM_Shooter_ {
    int aiExternDsgVarInt[5]; /* +0x0 */
    int axExternDsgVarFloat[5]; /* +0x14 */
    int apExternDsgVarPerso[5]; /* +0x28 */
    int abExternDsgVarBoolean[5]; /* +0x3c */
    int avExternDsgVarVector[5]; /* +0x50 */
    HIE_tdstSuperObject_* pCamera; /* +0x64 */
    HIE_tdstSuperObject_* pTargetActor; /* +0x68 */
    HIE_tdstSuperObject_* pTargetSkin; /* +0x6c */
    HIE_tdstSuperObject_* pMultiControl; /* +0x70 */
    /* The extractor typed these handle arrays as int[4]; the retail code
       loads and compares them as pointers, so declare them as pointer arrays
       (fn_p_RemoveMainActor / fn_p_AddMainActor). */
    HIE_tdstSuperObject_* apMainActors[4]; /* +0x74 */
    HIE_tdstSuperObject_* apSkins[4]; /* +0x84 */
    short iNumberOfMainActors; /* +0x94 */
    GLD_tdstViewportAttributes_* p_stViewport; /* +0x98 */
    tdstCineinfo_* hCineInfo; /* +0x9c */
    HIE_tdstSuperObject_* pLockedActor; /* +0xa0 */
    MTH3D_tdstVector_* pTargetActor_position; /* +0xa4 */
    MTH3D_tdstVector_* pTargetActor_speed; /* +0xa8 */
    MTH3D_tdstVector_ vStartProjectilePosition; /* +0xac */
    MTH3D_tdstVector_ vViewFinderPosition; /* +0xb8 */
    MTH3D_tdstVector_ v2DViewFinderPosition; /* +0xc4 */
    MTH3D_tdstVector_ vRefAxis; /* +0xd0 */
    MTH3D_tdstVector_ vDirection; /* +0xdc */
    MTH3D_tdstVector_ vNormalCollision; /* +0xe8 */
    MTH3D_tdstVector_ vCollisionPoint; /* +0xf4 */
    MTH3D_tdstVector_ vCheckCollisionShift; /* +0x100 */
    MTH3D_tdstVector_ vCheckCollisionShift1; /* +0x10c */
    MTH3D_tdstVector_ vCollisionPointWall; /* +0x118 */
    MTH3D_tdstVector_ vRayCastCeiling; /* +0x124 */
    MTH3D_tdstVector_ vNormalCollisionWall; /* +0x130 */
    MTH3D_tdstVector_ vTheoreticalPosition; /* +0x13c */
    MTH3D_tdstVector_ vOldPosition; /* +0x148 */
    MTH3D_tdstVector_ vProposedSpeed; /* +0x154 */
    MTH3D_tdstVector_ vActualSpeed; /* +0x160 */
    MTH3D_tdstVector_ vCollisionDirectionV; /* +0x16c */
    MTH3D_tdstVector_ vCollisionDirectionH; /* +0x178 */
    MTH3D_tdstVector_ vRayCastOrigin; /* +0x184 */
    MTH3D_tdstVector_ vRayCastDirection; /* +0x190 */
    MTH3D_tdstVector_ vCameraSighting; /* +0x19c */
    MTH3D_tdstVector_ vOldSighting; /* +0x1a8 */
    MTH3D_tdstVector_* vCameraPosition; /* +0x1b4 */
    int iIndexSector; /* +0x1b8 */
    float xTheta_Default; /* +0x1bc */
    float xTheta_Min; /* +0x1c0 */
    float xTheta_Max; /* +0x1c4 */
    float xTheta_Current; /* +0x1c8 */
    float xTheta_User; /* +0x1cc */
    float xDeltaTheta_User; /* +0x1d0 */
    float xTheta_Imposed; /* +0x1d4 */
    float xAlpha_User; /* +0x1d8 */
    float xDistMax_Default; /* +0x1dc */
    float xDistMax; /* +0x1e0 */
    float xOldDistMax; /* +0x1e4 */
    float xTargetAngle; /* +0x1e8 */
    float xShift; /* +0x1ec */
    float xAlphaLock; /* +0x1f0 */
    float xThetaLock; /* +0x1f4 */
    float xStartAlignAngle; /* +0x1f8 */
    tdstComport_* pMAComport_Climb; /* +0x1fc */
    tdstComport_* pMAComport_Fall; /* +0x200 */
    tdstComport_* pMAComport_Reborn; /* +0x204 */
    tdstComport_* pMAComport_Heli; /* +0x208 */
    tdstComport_* pMAComport_Hang; /* +0x20c */
    tdstComport_* pMAComport_Wait; /* +0x210 */
    tdstComport_* pMAComport_Victory; /* +0x214 */
    tdstComport_* pMAComport_Run; /* +0x218 */
    int bWasClimbing; /* +0x21c */
    int bMouseDriven; /* +0x220 */
    int bIsDigitalInput; /* +0x224 */
    int bAlignCamera; /* +0x228 */
    int bStartAlignCamera; /* +0x22c */
    int bAutoAlign; /* +0x230 */
    int bCollision; /* +0x234 */
    int bCollisionAlign; /* +0x238 */
    int bSideCollision; /* +0x23c */
    int bVerticalCollision; /* +0x240 */
    int bObstacleCollision; /* +0x244 */
    int bIsJumpFalling; /* +0x248 */
    int bFastAlign; /* +0x24c */
    int bLowCeiling; /* +0x250 */
    int bIsBot; /* +0x254 */
    int bRaiseCamera; /* +0x258 */
    int bAutoAim; /* +0x25c */
    float xFastAlign_StartDistance; /* +0x260 */
    unsigned int ulDelayTime; /* +0x264 */
    unsigned int ulAlignDelayTime; /* +0x268 */
    unsigned int ulZeroPadStartTime; /* +0x26c */
    unsigned int iTime; /* +0x270 */
    unsigned int iTimeToRaiseCamera; /* +0x274 */
    unsigned int iViewFinderIconId; /* +0x278 */
    int iViewportIndex; /* +0x27c */
    unsigned char iMode; /* +0x280 */
    MTH3D_tdstVector_ vCeilingCollisionPoint; /* +0x284 */
    /* The extractor typed +0x290 as two ints and +0x2a0 as padding; retail
       stores both with sd (an int widened by sd in fn_BackMode, zero in
       fn_p_InitCamShooter), so they are 64-bit integers. */
    long long iOldInputAxisZ; /* +0x290 */
    unsigned int m_ulOldButtons; /* +0x298 */
    unsigned int m_ulJustPressedButtons; /* +0x29c */
    long long llUnknown2A0; /* +0x2a0 */
    unsigned char _extractor_padding_04[8]; /* explicit retail gap; +0x2a8..0x2af */
    GMT_tdstGameMaterial_* hWaterGMT; /* +0x2b0 */
    float xViewFinderWidth_2; /* +0x2b4 */
    float xViewFinderHeight_2; /* +0x2b8 */
    unsigned char _extractor_padding_03[4];
};

struct anon_3 {
    tduGetSetParam_ uParam; /* +0x0 */
};

struct tdstGetSetParam_ {
    anon_3 uDummy; /* +0x0 */
    tdeVariableType_ eType; /* +0xc */
};

struct anon_1 {
    float m_xAngle; /* +0x0 */
    MTH3D_tdstVector_ m_stAxis; /* +0x4 */
};

struct anon_2 {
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
    anon_1 m_stData6; /* +0x34 */
    anon_2 m_stData7; /* +0x44 */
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

struct CAM_Shooter_CV_ {
    float xTheta_Init; /* +0x0 */
    float xDistMax_Init; /* +0x4 */
    float xTheta_Init_mario; /* +0x8 */
    float xDistMax_Init_mario; /* +0xc */
    float xTheta_Init_Climb; /* +0x10 */
    float xDistMax_Init_Climb; /* +0x14 */
    float xTheta_Init_Swim; /* +0x18 */
    float xDistMax_Init_Swim; /* +0x1c */
    float xMouseFactorX; /* +0x20 */
    float xMouseFactorY; /* +0x24 */
    GLI_tdstMaterial_* hVMTViewFinder_white; /* +0x28 */
    GLI_tdstMaterial_* hVMTViewFinder_red; /* +0x2c */
    MTH3D_tdstVector_ vViewFinderWhiteIconUV1; /* +0x30 */
    MTH3D_tdstVector_ vViewFinderWhiteIconUV2; /* +0x3c */
    MTH3D_tdstVector_ vViewFinderRedIconUV1; /* +0x48 */
    MTH3D_tdstVector_ vViewFinderRedIconUV2; /* +0x54 */
    float xAngleRotationCollisionShift[4]; /* +0x60 */
    int iMouseSensitivity; /* +0x70 */
};

float xMouseSensitivityFactor[4] = { 160000.0f, 90000.0f, 50000.0f, 30000.0f };
int bGCubeVersion;
float xCameraDelayAlign = 2000.0f;
tdstCineinfo_* hCineInfo;
int lInputAxisV;
int lInputAxisZ;
int lInputAxisY;
int lInputAxisX;
int bMovedCameraY;
int bMovedCameraX;
int bMovedY;
int bMovedX;
CAM_Shooter_CV_ stCamShooter_CV;
CAM_Shooter_ a_stCamShooter[4];
/* Word-copy view of a vector: retail copies vRayCast/vHorizon, vVectorZ and
   g_stCollideResultPoint with lw/sw (the globals with folded %lo addressing,
   which needs the global itself to carry the int view). Not original source, needs cleaning up. */
typedef union CSH_tduWordVector
{
    MTH3D_tdstVector_ v;
    int i[3];
} CSH_tduWordVector;

CSH_tduWordVector g_stCollideResultPoint;
int g_hColMatHit;
CSH_tduWordVector vVectorZ = { { 0.0f, 0.0f, 1.0f } };
tdstEngineStructure_ g_stEngineStructure;
int g_hSuperObjectHit;
MTH3D_tdstVector_ g_stCollideResultVector;

float fabsf(float x);
float sqrtf(float x);
float cosf(float x);
void AGO_vAddParticle(unsigned int PartType, MTH3D_tdstVector_* p_stPosition, MTH3D_tdstVector_* p_stDirection, void* hVisualMaterial, float parameter);
void AGO_vSetIcon(int NumeroVp, int Num, float* V1, float* V2, float xTransparency, void* Mat);
void CAM_fn_vInitCompleteCineinfo(tdstCineinfo_* _hCineinfo);
void CAM_fn_vSetResetInternalFlag(tdstCineinfo_* _hCineInfo, unsigned short* _p_uwCurrentValue, unsigned short* _p_uwVisibilityValue, unsigned short* _p_uwWorkValue, int _lTypeOfChange, int _lChangingMode, unsigned short _uwFlag);
void CAM_fn_vUpdateTargetPosition(tdstCineinfo_* _hCineinfo);
unsigned char GAM_MultiVP_fn_ucGetNumberOfPlayers(void);
void fn_CollisionRayCast(HIE_tdstSuperObject_* hSender, MTH3D_tdstVector_* p_vPoint, MTH3D_tdstVector_* p_vDirection, unsigned long ulMode);
void fn_GetPersoHorizon(MTH3D_tdstVector_* p_stDest, HIE_tdstSuperObject_* hSuperObjPerso);
void fn_GetPersoBanking(MTH3D_tdstVector_* p_stDest, HIE_tdstSuperObject_* hSuperObjPerso);
void fn_GetPersoNegativeSighting(MTH3D_tdstVector_* p_stDest, HIE_tdstSuperObject_* hSuperObjPerso);
void fn_GetPersoSighting(MTH3D_tdstVector_* p_stDest, HIE_tdstSuperObject_* hSuperObjPerso);
void fn_RotateVectorByAngle(MTH3D_tdstVector_* vector1, float xAngle, MTH3D_tdstVector_* vector2);
int fn_bIsValidObject(HIE_tdstSuperObject_* pPerso);
int fn_bCollideWithGround(HIE_tdstSuperObject_* hPerso);
void fn_vGetViewportCoordinates(MTH3D_tdstVector_* pDestination2D, MTH3D_tdstVector_* pWorldPoint, GLD_tdstViewportAttributes_* _p_stViewport);
float fn_xAngleVectorVertical(MTH3D_tdstVector_* stVectorU, MTH3D_tdstVector_* stVectorV);
float fn_xAngleVectorXOY(MTH3D_tdstVector_* stVectorU, MTH3D_tdstVector_* stVectorV);
void fn_ChangeCameraRealParameter(tdstCineinfo_* hCineInfo, tdeProcedureId_ eProcedureId, int lTypeOfChange, int lChangingMode, float xValue);
void fn_InitBackMode(CAM_Shooter_* pcs);
void fn_InitMarioMode(CAM_Shooter_* pcs);
void fn_InitStrafeLockMode(CAM_Shooter_* pcs);
void fn_ChangeCameraVectorParameter(tdstCineinfo_* hCineInfo, tdeProcedureId_ eProcedureId, int lTypeOfChange, int lChangingMode, MTH3D_tdstVector_* p_stValue);
void fn_CreateRaycastDirection(CAM_Shooter_* pcs, MTH3D_tdstVector_* vRayCastDirection, MTH3D_tdstVector_* vCentralSegment, MTH3D_tdstVector_* p_vShift);
void fn_GetTheoreticalPosition_UsingRealPosition(MTH3D_tdstVector_* vTPosition, CAM_Shooter_* pcs, unsigned int iMode);
void fn_PutCameraAgainstWall(CAM_Shooter_* pcs, MTH3D_tdstVector_* p_vOrigin, float xDistanceToTarget);
int fn_ucGetProcedureUltraOperator(tdeProcedureId_ eProcId);
tdstNodeInterpret_* fn_p_stOperatorGetPerso(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, HIE_tdstSuperObject_** hSuperObjPersoFound);
void fn_vGetUltraOperatorPerso(int bYouHaveRightToUseThisFunction, HIE_tdstSuperObject_* hCurrentSuperObjPerso, HIE_tdstSuperObject_** hNewSuperObjPerso);

/* Bit view of a float for the sign/zero tests (retail spills the value to a
   stack slot and tests/masks it with integer ops). Not original source, needs
   cleaning up. */
typedef union CSH_tduFloatBits
{
    float f;
    unsigned int u;
} CSH_tduFloatBits;

inline float CSH_MTH_xSign(float _xValue)
{
    CSH_tduFloatBits uValue;
    CSH_tduFloatBits uSign;

    uValue.f = _xValue;
    if ((uValue.u & 0x7FFFFFFF) == 0)
        return 0.0f;
    uSign.u = uValue.u;
    uSign.u &= 0x80000000;
    uSign.u |= 0x3F800000;
    return uSign.f;
}

inline void CSH_M_vSubVector(MTH3D_tdstVector_* p_vDest, MTH3D_tdstVector_* p_vA, MTH3D_tdstVector_* p_vB)
{
    p_vDest->xX = p_vA->xX - p_vB->xX; p_vDest->xY = p_vA->xY - p_vB->xY; p_vDest->xZ = p_vA->xZ - p_vB->xZ;
}

inline int CSH_fn_bIsInComport(AI_tdstMind_* p_stMind, tdstComport_* p_stComport)
{
    int bResult;

    if (p_stMind->p_stIntelligence)
        bResult = p_stMind->p_stIntelligence->p_stCurrentComport == p_stComport;
    else
        bResult = 0;
    return bResult;
}

/* Retail inlines this viewfinder update into fn_StrafeLockMode on a single
   source line (3751) with its own stack slots, so it was a separate inline
   helper; the name is not recovered. Not original source, needs cleaning up. */
inline void CSH_fn_vUpdateViewFinder(CAM_Shooter_* pcs)
{
    MTH3D_tdstVector_ vDir;
    CSH_tduWordVector vPos;
    CSH_tduWordVector vLocked;
    MTH3D_tdstVector_ vIcon2;
    CSH_tduWordVector vIcon1;
    MTH3D_tdstVector_ vSighting;
    MTH3D_tdstVector_ vHorizon;
    float xNorm;
    float xX, xY, xZ, xSquared;

    vPos.i[0] = ((int *)pcs->pTargetActor_position)[0]; vPos.i[1] = ((int *)pcs->pTargetActor_position)[1]; vPos.i[2] = ((int *)pcs->pTargetActor_position)[2];
    *(float *)&vPos.v.xZ += 1.0f;
    if (*(char *)pcs->abExternDsgVarBoolean[1])
    {
        pcs->pLockedActor = *(HIE_tdstSuperObject_ **)pcs->apExternDsgVarPerso[0];
        if (fn_bIsValidObject(pcs->pLockedActor))
        {
            AGO_vAddParticle(50, &stCamShooter_CV.vViewFinderRedIconUV1, &stCamShooter_CV.vViewFinderRedIconUV2, stCamShooter_CV.hVMTViewFinder_white, 0.0f);
            vLocked.i[0] = ((int *)&pcs->pLockedActor->hGlobalMatrix->stTransformMatrix.stCol_3)[0]; vLocked.i[1] = ((int *)&pcs->pLockedActor->hGlobalMatrix->stTransformMatrix.stCol_3)[1]; vLocked.i[2] = ((int *)&pcs->pLockedActor->hGlobalMatrix->stTransformMatrix.stCol_3)[2];
            *(float *)&vLocked.v.xZ += 1.0f;
            vDir.xX = vLocked.v.xX - vPos.v.xX; vDir.xY = vLocked.v.xY - vPos.v.xY; vDir.xZ = vLocked.v.xZ - vPos.v.xZ;
            xX = vDir.xX; xY = vDir.xY; xZ = 0.0f; MTH_SQR3_TO(xSquared, xX, xY, xZ); MTH_SQRT_TO(xNorm, xSquared);
            fn_GetPersoSighting(&vSighting, pcs->pTargetActor);
            vDir.xX = xNorm * vSighting.xX; vDir.xY = xNorm * vSighting.xY; vDir.xZ = xNorm * vSighting.xZ;
            vDir.xZ = vLocked.v.xZ - vPos.v.xZ;
            if (pcs->xAlphaLock)
                fn_RotateVectorByAngle(&vDir, pcs->xAlphaLock, &vVectorZ.v);
            if (pcs->xThetaLock)
            {
                fn_GetPersoHorizon(&vHorizon, pcs->pCamera);
                fn_RotateVectorByAngle(&vDir, pcs->xThetaLock, &vHorizon);
            }
            pcs->vViewFinderPosition.xX = vPos.v.xX + vDir.xX; pcs->vViewFinderPosition.xY = vPos.v.xY + vDir.xY; pcs->vViewFinderPosition.xZ = vPos.v.xZ + vDir.xZ;
        }
        else
            AGO_vAddParticle(50, &stCamShooter_CV.vViewFinderWhiteIconUV1, &stCamShooter_CV.vViewFinderWhiteIconUV2, stCamShooter_CV.hVMTViewFinder_white, 0.0f);
    }
    else
    {
        AGO_vAddParticle(50, &stCamShooter_CV.vViewFinderWhiteIconUV1, &stCamShooter_CV.vViewFinderWhiteIconUV2, stCamShooter_CV.hVMTViewFinder_white, 0.0f);
        fn_GetPersoSighting(&vDir, pcs->pTargetActor);
        if (pcs->xAlphaLock)
            fn_RotateVectorByAngle(&vDir, pcs->xAlphaLock, &vVectorZ.v);
        if (pcs->xThetaLock)
        {
            fn_GetPersoHorizon(&vHorizon, pcs->pCamera);
            fn_RotateVectorByAngle(&vDir, pcs->xThetaLock, &vHorizon);
        }
        vDir.xX = 5.0f * vDir.xX; vDir.xY = 5.0f * vDir.xY; vDir.xZ = 5.0f * vDir.xZ;
        pcs->vViewFinderPosition.xX = vPos.v.xX + vDir.xX; pcs->vViewFinderPosition.xY = vPos.v.xY + vDir.xY; pcs->vViewFinderPosition.xZ = vPos.v.xZ + vDir.xZ;
    }

    fn_vGetViewportCoordinates(&pcs->v2DViewFinderPosition, &pcs->vViewFinderPosition, pcs->p_stViewport);
    if (GAM_MultiVP_fn_ucGetNumberOfPlayers() == 2)
        pcs->v2DViewFinderPosition.xY *= 2.0f;
    if (pcs->v2DViewFinderPosition.xX < -5.0f || pcs->v2DViewFinderPosition.xX > 105.0f || pcs->v2DViewFinderPosition.xY < 0.0f)
    {
        pcs->v2DViewFinderPosition.xY = pcs->v2DViewFinderPosition.xX = -300.0f;
        pcs->v2DViewFinderPosition.xZ = 0.0f;
        fn_GetPersoSighting((MTH3D_tdstVector_ *)pcs->avExternDsgVarVector[0], pcs->pTargetActor);
    }
    else
    {
        vDir.xX = pcs->vViewFinderPosition.xX - vPos.v.xX; vDir.xY = pcs->vViewFinderPosition.xY - vPos.v.xY; vDir.xZ = pcs->vViewFinderPosition.xZ - vPos.v.xZ;
        {
        float xN, xX;
        xZ = vDir.xZ; xY = vDir.xY; xX = vDir.xX; MTH_SQR3_TO(xSquared, xX, xY, xZ); MTH_SQRT_TO(xN, xSquared); if (xN != 0.0f) { xN = 1.0f / xN; ((MTH3D_tdstVector_ *)pcs->avExternDsgVarVector[0])->xX = xN * vDir.xX; ((MTH3D_tdstVector_ *)pcs->avExternDsgVarVector[0])->xY = xN * vDir.xY; ((MTH3D_tdstVector_ *)pcs->avExternDsgVarVector[0])->xZ = xN * vDir.xZ; } else *(MTH3D_tdstVector_ *)pcs->avExternDsgVarVector[0] = vDir;
        }
    }

    vIcon1.i[0] = ((int *)&pcs->v2DViewFinderPosition)[0]; vIcon1.i[1] = ((int *)&pcs->v2DViewFinderPosition)[1]; vIcon1.i[2] = ((int *)&pcs->v2DViewFinderPosition)[2];
    vIcon2.xX = pcs->v2DViewFinderPosition.xX - pcs->xViewFinderWidth_2;
    vIcon2.xY = pcs->v2DViewFinderPosition.xY - pcs->xViewFinderHeight_2;
    vIcon1.v.xX += pcs->xViewFinderWidth_2;
    vIcon1.v.xY += pcs->xViewFinderHeight_2;
    AGO_vSetIcon(pcs->iViewportIndex, pcs->iViewFinderIconId, &vIcon2.xX, &vIcon1.v.xX, 255.0f, stCamShooter_CV.hVMTViewFinder_red);
}

/* Retail inlines these two steps at the top of fn_StrafeLockMode, fn_BackMode
   and fn_MarioMode on single source lines with identical code, so they were
   shared inline helpers; the names are not recovered. Not original source,
   needs cleaning up. */
inline void CSH_fn_vCheckRestart(CAM_Shooter_* pcs)
{
    if (*(char *)pcs->abExternDsgVarBoolean[3])
    {
        float xDistanceX;
        float xDistanceY;
        float xDistanceZ;
        float xDistanceSquared;
        float xDistance;

        xDistanceX = pcs->pTargetActor_position->xX - ((MTH3D_tdstVector_ *)pcs->avExternDsgVarVector[1])->xX;
        xDistanceY = pcs->pTargetActor_position->xY - ((MTH3D_tdstVector_ *)pcs->avExternDsgVarVector[1])->xY;
        xDistanceZ = pcs->pTargetActor_position->xZ - ((MTH3D_tdstVector_ *)pcs->avExternDsgVarVector[1])->xZ;
        MTH_SQR3_TO(xDistanceSquared, xDistanceX, xDistanceY, xDistanceZ);
        MTH_SQRT_TO(xDistance, xDistanceSquared);
        if (xDistance < 1.0f)
        {
            tdstCineinfo_* hLocalCineInfo;
            HIE_tdstSuperObject_* pLocalTargetActor;

            CAM_fn_vInitCompleteCineinfo(hCineInfo);
            hLocalCineInfo = hCineInfo;
            pLocalTargetActor = pcs->pTargetActor;
            hLocalCineInfo->hCurrent->hSuperObjectTargeted = pLocalTargetActor;
            hLocalCineInfo->hVisibility->hSuperObjectTargeted = pLocalTargetActor;
            hLocalCineInfo->hWork->hSuperObjectTargeted = pLocalTargetActor;
            CAM_fn_vUpdateTargetPosition(hLocalCineInfo);
            switch (pcs->iMode)
            {
            case 2:
                fn_InitMarioMode(pcs);
                break;
            case 1:
                fn_InitBackMode(pcs);
                break;
            case 3:
                fn_InitStrafeLockMode(pcs);
                break;
            }
            fn_GetPersoNegativeSighting(&pcs->vRefAxis, pcs->pTargetActor);
            hLocalCineInfo = hCineInfo;
            *(int *)&hLocalCineInfo->stForceRefAxisY.xX = *(int *)&pcs->vRefAxis.xX; *(int *)&hLocalCineInfo->stForceRefAxisY.xY = *(int *)&pcs->vRefAxis.xY; *(int *)&hLocalCineInfo->stForceRefAxisY.xZ = *(int *)&pcs->vRefAxis.xZ;
            *(int *)&hLocalCineInfo->stForceRefAxisZ.xX = vVectorZ.i[0]; *(int *)&hLocalCineInfo->stForceRefAxisZ.xY = vVectorZ.i[1]; *(int *)&hLocalCineInfo->stForceRefAxisZ.xZ = vVectorZ.i[2];
            CAM_fn_vSetResetInternalFlag(hLocalCineInfo, &hLocalCineInfo->hCurrent->uwIAFlags, &hLocalCineInfo->hVisibility->uwIAFlags, &hLocalCineInfo->hWork->uwIAFlags, 0, 1, 0x4000);
            pcs->ulAlignDelayTime = 0;
            *(char *)pcs->abExternDsgVarBoolean[3] = 0;
        }
    }
}

inline void CSH_fn_vReadInputs(CAM_Shooter_* pcs)
{
    lInputAxisX = *(int *)pcs->aiExternDsgVarInt[0];
    lInputAxisY = *(int *)pcs->aiExternDsgVarInt[1];
    lInputAxisV = pcs->bIsBot ? 0 : *(int *)pcs->aiExternDsgVarInt[2];
    lInputAxisZ = *(int *)pcs->aiExternDsgVarInt[3];
    bMovedX = lInputAxisX < -25 || lInputAxisX >= 26;
    bMovedY = lInputAxisY < -25 || lInputAxisY >= 26;
    if (pcs->bMouseDriven)
    {
        bMovedCameraX = lInputAxisV != 0;
        bMovedCameraY = lInputAxisZ != 0;
    }
    else
    {
        bMovedCameraX = lInputAxisV < -25 || lInputAxisV >= 26;
        bMovedCameraY = lInputAxisZ < -25 || lInputAxisZ >= 26;
    }
}

/* Retail inlines the target-angle update (lines 3757 and 3762) and the side
   collision check (line 3759) into fn_StrafeLockMode on single source lines
   with their own stack slots, so they were separate inline helpers; the names
   are not recovered. Not original source, needs cleaning up. */
inline void CSH_fn_vComputeTargetAngle(CAM_Shooter_* pcs)
{
    MTH3D_tdstVector_ vSighting;

    fn_GetPersoSighting(&vSighting, pcs->pTargetActor);
    pcs->xTargetAngle = fn_xAngleVectorXOY(&pcs->vCameraSighting, &vSighting);
}

inline void CSH_fn_vCheckCameraCollision(CAM_Shooter_* pcs)
{
    CSH_tduWordVector vCollisionPoint;
    MTH3D_tdstVector_ vOrigin;
    MTH3D_tdstVector_ vHorizon;
    MTH3D_tdstVector_ vDir;
    float xCameraDistanceZ, xCameraDistanceY, xCameraDistanceX;
    float xNorm;
    float xX, xY, xZ, xSquared, xDist;

    xNorm = pcs->xDistMax;
    xCameraDistanceX = xNorm * pcs->vCameraSighting.xX; xCameraDistanceY = xNorm * pcs->vCameraSighting.xY; xCameraDistanceZ = xNorm * pcs->vCameraSighting.xZ;
    vOrigin.xX = pcs->pTargetActor_position->xX; vOrigin.xY = pcs->pTargetActor_position->xY; vOrigin.xZ = pcs->pTargetActor_position->xZ + 1.5f;
    vCollisionPoint.v.xX = 0.0f; vCollisionPoint.v.xY = 0.0f; vCollisionPoint.v.xZ = 0.0f;
    fn_GetPersoHorizon(&vHorizon, pcs->pCamera);
    vHorizon.xX = 0.7f * vHorizon.xX; vHorizon.xY = 0.7f * vHorizon.xY; vHorizon.xZ = 0.7f * vHorizon.xZ;
    {
        vDir.xX = vHorizon.xX - xCameraDistanceX; vDir.xY = vHorizon.xY - xCameraDistanceY; vDir.xZ = vHorizon.xZ - xCameraDistanceZ;
        fn_CollisionRayCast(pcs->pCamera, &vOrigin, &vDir, 0);
        if (g_stCollideResultPoint.v.xX != 0.0f || g_stCollideResultPoint.v.xY != 0.0f || g_stCollideResultPoint.v.xZ != 0.0f)
        {
            if (pcs->hWaterGMT)
            {
                if (g_hColMatHit != (int)pcs->hWaterGMT->hCollideMaterial)
                {
                    xX = g_stCollideResultPoint.v.xX - vHorizon.xX; xY = g_stCollideResultPoint.v.xY - vHorizon.xY; xZ = g_stCollideResultPoint.v.xZ - vHorizon.xZ; xX -= vOrigin.xX; xY -= vOrigin.xY; xZ -= vOrigin.xZ; MTH_SQR3_TO(xSquared, xX, xY, xZ); MTH_SQRT_TO(xDist, xSquared);
                    if (xDist < xNorm)
                    {
                        xNorm = xDist;
                        vCollisionPoint.i[0] = ((int *)&g_stCollideResultPoint)[0]; vCollisionPoint.i[1] = ((int *)&g_stCollideResultPoint)[1]; vCollisionPoint.i[2] = ((int *)&g_stCollideResultPoint)[2];
                    }
                }
            }
            else
            {
                xX = g_stCollideResultPoint.v.xX - vHorizon.xX; xY = g_stCollideResultPoint.v.xY - vHorizon.xY; xZ = g_stCollideResultPoint.v.xZ - vHorizon.xZ; xX -= vOrigin.xX; xY -= vOrigin.xY; xZ -= vOrigin.xZ; MTH_SQR3_TO(xSquared, xX, xY, xZ); MTH_SQRT_TO(xDist, xSquared);
                if (xDist < xNorm)
                {
                    xNorm = xDist;
                    vCollisionPoint.i[0] = ((int *)&g_stCollideResultPoint)[0]; vCollisionPoint.i[1] = ((int *)&g_stCollideResultPoint)[1]; vCollisionPoint.i[2] = ((int *)&g_stCollideResultPoint)[2];
                }
            }
        }
    }
    vHorizon.xX = -vHorizon.xX; vHorizon.xY = -vHorizon.xY; vHorizon.xZ = -vHorizon.xZ;
    {
        vDir.xX = vHorizon.xX - xCameraDistanceX; vDir.xY = vHorizon.xY - xCameraDistanceY; vDir.xZ = vHorizon.xZ - xCameraDistanceZ;
        fn_CollisionRayCast(pcs->pCamera, &vOrigin, &vDir, 0);
        if (g_stCollideResultPoint.v.xX != 0.0f || g_stCollideResultPoint.v.xY != 0.0f || g_stCollideResultPoint.v.xZ != 0.0f)
        {
            if (pcs->hWaterGMT)
            {
                if (g_hColMatHit != (int)pcs->hWaterGMT->hCollideMaterial)
                {
                    xX = g_stCollideResultPoint.v.xX - vHorizon.xX; xY = g_stCollideResultPoint.v.xY - vHorizon.xY; xZ = g_stCollideResultPoint.v.xZ - vHorizon.xZ; xX -= vOrigin.xX; xY -= vOrigin.xY; xZ -= vOrigin.xZ; MTH_SQR3_TO(xSquared, xX, xY, xZ); MTH_SQRT_TO(xDist, xSquared);
                    if (xDist < xNorm)
                    {
                        xNorm = xDist;
                        vCollisionPoint.i[0] = ((int *)&g_stCollideResultPoint)[0]; vCollisionPoint.i[1] = ((int *)&g_stCollideResultPoint)[1]; vCollisionPoint.i[2] = ((int *)&g_stCollideResultPoint)[2];
                    }
                }
            }
            else
            {
                xX = g_stCollideResultPoint.v.xX - vHorizon.xX; xY = g_stCollideResultPoint.v.xY - vHorizon.xY; xZ = g_stCollideResultPoint.v.xZ - vHorizon.xZ; xX -= vOrigin.xX; xY -= vOrigin.xY; xZ -= vOrigin.xZ; MTH_SQR3_TO(xSquared, xX, xY, xZ); MTH_SQRT_TO(xDist, xSquared);
                if (xDist < xNorm)
                {
                    xNorm = xDist;
                    vCollisionPoint.i[0] = ((int *)&g_stCollideResultPoint)[0]; vCollisionPoint.i[1] = ((int *)&g_stCollideResultPoint)[1]; vCollisionPoint.i[2] = ((int *)&g_stCollideResultPoint)[2];
                }
            }
        }
    }
    if (vCollisionPoint.v.xX != 0.0f || vCollisionPoint.v.xY != 0.0f || vCollisionPoint.v.xZ != 0.0f)
    {
        xNorm -= 0.6f;
        if (xNorm < 1.3f)
            xNorm = 1.3f;
        vCollisionPoint.v.xX = vCollisionPoint.v.xX - vHorizon.xX; vCollisionPoint.v.xY = vCollisionPoint.v.xY - vHorizon.xY; *(float *)&vCollisionPoint.v.xZ = vCollisionPoint.v.xZ - vHorizon.xZ;
        pcs->xDistMax = xNorm;
        if (xNorm < 2.0f)
        {
            CAM_fn_vSetResetInternalFlag(hCineInfo, &hCineInfo->hCurrent->uwDNMFlags, &hCineInfo->hVisibility->uwDNMFlags, &hCineInfo->hWork->uwDNMFlags, 1, 1, 4);
            CAM_fn_vSetResetInternalFlag(hCineInfo, &hCineInfo->hCurrent->uwDNMFlags, &hCineInfo->hVisibility->uwDNMFlags, &hCineInfo->hWork->uwDNMFlags, 1, 1, 0x20);
        }
    }
}

/* Retail inlines these fast-align steps into fn_StrafeLockMode on single
   source lines (3762, 3763) with their own stack slots, so they were separate
   inline helpers; the names are not recovered. Not original source, needs
   cleaning up. */
inline void CSH_fn_vCheckFastAlign(CAM_Shooter_* pcs)
{
    CSH_fn_vComputeTargetAngle(pcs);
    if (CSH_MTH_xAbs(pcs->xTargetAngle) > 0.2f &&
        !CSH_fn_bIsInComport(pcs->pTargetActor->hLinkedObject.p_stCharacter->h_Brain->p_stMind, pcs->pMAComport_Hang) &&
        !CSH_fn_bIsInComport(pcs->pTargetActor->hLinkedObject.p_stCharacter->h_Brain->p_stMind, pcs->pMAComport_Climb))
    {
        pcs->bFastAlign = 1;
        pcs->xFastAlign_StartDistance = pcs->xDistMax;
    }
}

inline void CSH_fn_vFastAlign(CAM_Shooter_* pcs)
{
    float xAngle;
    float xDist;

    fn_GetPersoNegativeSighting(&pcs->vRefAxis, pcs->pTargetActor);
    xAngle = CSH_MTH_xAbs(pcs->xTargetAngle);
    fn_ChangeCameraRealParameter(hCineInfo, (tdeProcedureId_)0x247, 1, 1, 180.0f);
    fn_ChangeCameraRealParameter(hCineInfo, (tdeProcedureId_)0x244, 1, 1, 180.0f);
    fn_ChangeCameraRealParameter(hCineInfo, (tdeProcedureId_)0x24A, 1, 1, 180.0f);
    CAM_fn_vSetResetInternalFlag(hCineInfo, &hCineInfo->hCurrent->uwIAFlags, &hCineInfo->hVisibility->uwIAFlags, &hCineInfo->hWork->uwIAFlags, 1, 1, 0x80);
    CAM_fn_vSetResetInternalFlag(hCineInfo, &hCineInfo->hCurrent->uwDNMFlags, &hCineInfo->hVisibility->uwDNMFlags, &hCineInfo->hWork->uwDNMFlags, 0, 1, 8);
    if (xAngle > 1.5707964f)
    {
        xDist = (xAngle - 1.5707964f) / 1.5707964f;
        xDist = 6.0f + xDist * (pcs->xFastAlign_StartDistance - 6.0f);
        if (pcs->xDistMax > xDist)
            pcs->xDistMax = xDist;
    }
    else if (xAngle > 0.2f)
    {
        xDist = (xAngle - 1.5707964f) / 1.5707964f;
        xDist = 6.0f + xDist * (pcs->xDistMax_Default - 6.0f);
        if (pcs->xDistMax > xDist)
            pcs->xDistMax = xDist;
    }
    else
        pcs->bFastAlign = 0;
}

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
unsigned char fn_StrafeLockMode(CAM_Shooter_* pcs);
unsigned char fn_MarioMode(CAM_Shooter_* pcs);
void fn_CreateRaycastDirection(CAM_Shooter_* pcs, MTH3D_tdstVector_* vRayCastDirection, MTH3D_tdstVector_* vCentralSegment, MTH3D_tdstVector_* p_vShift);
void fn_PutCameraAgainstWall(CAM_Shooter_* pcs, MTH3D_tdstVector_* p_vOrigin, float xDistanceToTarget);
void fn_GetTheoreticalPosition_UsingRealPosition(MTH3D_tdstVector_* vTPosition, CAM_Shooter_* pcs, unsigned int iMode);
unsigned char fn_BackMode(CAM_Shooter_* pcs);
void fn_ChangeCameraRealParameter(tdstCineinfo_* hCineInfo, tdeProcedureId_ eProcedureId, int lTypeOfChange, int lChangingMode, float xValue);
void fn_ChangeCameraVectorParameter(tdstCineinfo_* hCineInfo, tdeProcedureId_ eProcedureId, int lTypeOfChange, int lChangingMode, MTH3D_tdstVector_* p_stValue);
void fn_InitCSH_Common(void);
tdstNodeInterpret_* fn_p_SetGCubeVersion(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_SetSkin(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_RemoveMainActor(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_AddMainActor(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_RegisterDesignVar(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_GetViewFinderVMT(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_GetViewFinderDistance(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
tdstNodeInterpret_* fn_p_GetMainActorComports(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_StrafeLockMode(HIE_tdstSuperObject_* hCamera, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
tdstNodeInterpret_* fn_p_InitStrafeLockMode(HIE_tdstSuperObject_* hCamera, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_MarioMode(HIE_tdstSuperObject_* hCamera, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
tdstNodeInterpret_* fn_p_InitMarioMode(HIE_tdstSuperObject_* hCamera, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_BackMode(HIE_tdstSuperObject_* hCamera, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
tdstNodeInterpret_* fn_p_InitBackMode(HIE_tdstSuperObject_* hCamera, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_InitCamShooter(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);

extern void CAM_fn_vChangeARealParameter(tdstCineinfo_* _hCineInfo, float* _p_xInitialValue, float* _p_xCurrentValue, float* _p_xVisibilityValue, float* _p_xWorkValue, int _lTypeOfChange, int _lChangingMode, float _xValue);

tdstNodeInterpret_* fn_p_stEvalTree(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
HIE_tdstSuperObject_* fn_h_StandardGameGetSuperObject(tdstStandardGame_* p_stStandardGame);

DNM_stDynamics* fn_p_stDynamGetDynamics(tdstDynam_* h_Dynam);

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
tdstNodeInterpret_* fn_p_InitCamShooter(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_InitBackMode(HIE_tdstSuperObject_* hCamera, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_BackMode(HIE_tdstSuperObject_* hCamera, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
tdstNodeInterpret_* fn_p_InitMarioMode(HIE_tdstSuperObject_* hCamera, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_MarioMode(HIE_tdstSuperObject_* hCamera, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
tdstNodeInterpret_* fn_p_InitStrafeLockMode(HIE_tdstSuperObject_* hCamera, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_StrafeLockMode(HIE_tdstSuperObject_* hCamera, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
tdstNodeInterpret_* fn_p_GetMainActorComports(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_GetViewFinderDistance(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
tdstNodeInterpret_* fn_p_GetViewFinderVMT(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_RegisterDesignVar(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_AddMainActor(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_RemoveMainActor(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_SetSkin(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
tdstNodeInterpret_* fn_p_SetGCubeVersion(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree);
void fn_InitCSH_Common(void);
void fn_ChangeCameraVectorParameter(tdstCineinfo_* hCineInfo, tdeProcedureId_ eProcedureId, int lTypeOfChange, int lChangingMode, MTH3D_tdstVector_* p_stValue);
void fn_ChangeCameraRealParameter(tdstCineinfo_* hCineInfo, tdeProcedureId_ eProcedureId, int lTypeOfChange, int lChangingMode, float xValue);
inline void fn_InitBackMode(CAM_Shooter_* pcs);
unsigned char fn_BackMode(CAM_Shooter_* pcs);
inline void fn_InitMarioMode(CAM_Shooter_* pcs);
void fn_GetTheoreticalPosition_UsingRealPosition(MTH3D_tdstVector_* vTPosition, CAM_Shooter_* pcs, unsigned int iMode);
void fn_PutCameraAgainstWall(CAM_Shooter_* pcs, MTH3D_tdstVector_* p_vOrigin, float xDistanceToTarget);
void fn_CreateRaycastDirection(CAM_Shooter_* pcs, MTH3D_tdstVector_* vRayCastDirection, MTH3D_tdstVector_* vCentralSegment, MTH3D_tdstVector_* p_vShift);
unsigned char fn_MarioMode(CAM_Shooter_* pcs);
inline void fn_InitStrafeLockMode(CAM_Shooter_* pcs);
unsigned char fn_StrafeLockMode(CAM_Shooter_* pcs);

tdstNodeInterpret_* fn_p_InitCamShooter(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    DNM_stDynamics* p_stDynamic;
    HIE_tdstSuperObject_* hCamera;
    GLD_tdstViewportAttributes_* _p_stViewport;
    tdstDynam_* h_Dynam;
    tdstGetSetParam_ stValue;
    CAM_Shooter_* pcs;

    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator((p_stTree - 1)->uDummy.uId.eProcedureId), p_SuperObjPerso, &hCamera);
    hCineInfo = hCamera->hLinkedObject.p_stCharacter->h_Cineinfo;
    pcs = &a_stCamShooter[hCineInfo->hCurrent->eTypeOfViewport];
    pcs->pCamera = hCamera;
    pcs->hCineInfo = hCineInfo;
    pcs->vCameraPosition = (MTH3D_tdstVector_*)&pcs->pCamera->hGlobalMatrix->stTransformMatrix.stCol_3;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    pcs->pTargetActor = fn_h_StandardGameGetSuperObject(stValue.uDummy.uParam.p_stEngObjValue->h_StandardGame);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    pcs->pTargetSkin = fn_h_StandardGameGetSuperObject(stValue.uDummy.uParam.p_stEngObjValue->h_StandardGame);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    pcs->iViewFinderIconId = stValue.uDummy.uParam.ulValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    pcs->bMouseDriven = stValue.uDummy.uParam.lValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    pcs->bAutoAim = stValue.uDummy.uParam.lValue;
    pcs->pTargetActor_position = (MTH3D_tdstVector_*)&pcs->pTargetActor->hGlobalMatrix->stTransformMatrix.stCol_3;
    h_Dynam = pcs->pTargetActor->hLinkedObject.p_stCharacter->h_Dynam;
    if (h_Dynam != NULL)
    {
        p_stDynamic = fn_p_stDynamGetDynamics(h_Dynam);
        if (p_stDynamic != NULL)
            pcs->pTargetActor_speed = &p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousSpeed;
        else
        {
            pcs->pTargetActor_speed->xX = 0.0f;
            pcs->pTargetActor_speed->xY = 0.0f;
            pcs->pTargetActor_speed->xZ = 0.0f;
        }
    }
    else
    {
        pcs->pTargetActor_speed->xX = 0.0f;
        pcs->pTargetActor_speed->xY = 0.0f;
        pcs->pTargetActor_speed->xZ = 0.0f;
    }
    pcs->vStartProjectilePosition.xX = -0.5f;
    pcs->vStartProjectilePosition.xY = 0.0f;
    pcs->vStartProjectilePosition.xZ = 1.4f;
    pcs->iOldInputAxisZ = 0;
    pcs->llUnknown2A0 = 0;
    pcs->xAlpha_User = 0.0f;
    pcs->iNumberOfMainActors = 0;
    pcs->vCollisionDirectionV.xY = 0.0f;
    pcs->vCollisionDirectionV.xX = 0.0f;
    pcs->vCollisionDirectionH.xZ = 0.0f;
    _p_stViewport = &g_stEngineStructure.a_stViewportAttr[hCineInfo->hCurrent->eTypeOfViewport];
    pcs->p_stViewport = _p_stViewport;
    if (GAM_MultiVP_fn_ucGetNumberOfPlayers() == 1)
    {
        pcs->xViewFinderWidth_2 = 4.0f;
        pcs->xViewFinderHeight_2 = 1.3333334f * pcs->xViewFinderWidth_2;
        pcs->iViewportIndex = 0;
    }
    else
    {
        pcs->xViewFinderWidth_2 = 6.0f;
        pcs->xViewFinderHeight_2 = 1.3333334f * pcs->xViewFinderWidth_2;
        pcs->iViewportIndex = hCineInfo->hCurrent->eTypeOfViewport + 1;
    }
    fn_InitCSH_Common();
    pcs->bIsBot = pcs->bRaiseCamera = pcs->bSideCollision = pcs->bStartAlignCamera = pcs->bVerticalCollision = pcs->bWasClimbing = pcs->bFastAlign = pcs->bIsJumpFalling = pcs->bLowCeiling = pcs->bObstacleCollision = pcs->bAlignCamera = pcs->bAutoAlign = pcs->bCollision = pcs->bCollisionAlign = 0;
    return p_stTree;
}

tdstNodeInterpret_* fn_p_InitBackMode(HIE_tdstSuperObject_* hCamera, tdstNodeInterpret_* p_stTree)
{
    CAM_Shooter_* pcs;

    hCineInfo = hCamera->hLinkedObject.p_stCharacter->h_Cineinfo;
    pcs = &a_stCamShooter[hCineInfo->hCurrent->eTypeOfViewport];
    fn_InitBackMode(pcs);
    pcs->iMode = 1;
    return p_stTree;
}

tdstNodeInterpret_* fn_p_BackMode(HIE_tdstSuperObject_* hCamera, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    CAM_Shooter_* pcs;

    hCineInfo = hCamera->hLinkedObject.p_stCharacter->h_Cineinfo;
    pcs = &a_stCamShooter[hCineInfo->hCurrent->eTypeOfViewport];
    *(int *)p_stValue = (long)fn_BackMode(pcs);
    p_stValue->eType = 6;
    return p_stTree;
}

tdstNodeInterpret_* fn_p_InitMarioMode(HIE_tdstSuperObject_* hCamera, tdstNodeInterpret_* p_stTree)
{
    CAM_Shooter_* pcs;

    hCineInfo = hCamera->hLinkedObject.p_stCharacter->h_Cineinfo;
    pcs = &a_stCamShooter[hCineInfo->hCurrent->eTypeOfViewport];
    fn_InitMarioMode(pcs);
    pcs->iMode = 2;
    return p_stTree;
}

tdstNodeInterpret_* fn_p_MarioMode(HIE_tdstSuperObject_* hCamera, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    CAM_Shooter_* pcs;

    hCineInfo = hCamera->hLinkedObject.p_stCharacter->h_Cineinfo;
    pcs = &a_stCamShooter[hCineInfo->hCurrent->eTypeOfViewport];
    *(int *)p_stValue = fn_MarioMode(pcs);
    p_stValue->eType = 6;
    return p_stTree;
}

#pragma push
#pragma optimization_level 4
tdstNodeInterpret_* fn_p_InitStrafeLockMode(HIE_tdstSuperObject_* hCamera, tdstNodeInterpret_* p_stTree)
{
    CAM_Shooter_* pcs;

    hCineInfo = hCamera->hLinkedObject.p_stCharacter->h_Cineinfo;
    pcs = &a_stCamShooter[hCineInfo->hCurrent->eTypeOfViewport];
    fn_InitStrafeLockMode(pcs);
    pcs->iMode = 3;
    return p_stTree;
}
#pragma pop

tdstNodeInterpret_* fn_p_StrafeLockMode(HIE_tdstSuperObject_* hCamera, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    CAM_Shooter_* pcs;

    hCineInfo = hCamera->hLinkedObject.p_stCharacter->h_Cineinfo;
    pcs = &a_stCamShooter[hCineInfo->hCurrent->eTypeOfViewport];
    *(int *)p_stValue = fn_StrafeLockMode(pcs);
    p_stValue->eType = 6;
    return p_stTree;
}

tdstNodeInterpret_* fn_p_GetMainActorComports(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    HIE_tdstSuperObject_* hCamera;
    tdstGetSetParam_ stValue;
    CAM_Shooter_* pcs;

    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator((p_stTree - 1)->uDummy.uId.eProcedureId), p_SuperObjPerso, &hCamera);
    hCineInfo = hCamera->hLinkedObject.p_stCharacter->h_Cineinfo;
    pcs = &a_stCamShooter[hCineInfo->hCurrent->eTypeOfViewport];
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    pcs->pMAComport_Wait = stValue.uDummy.uParam.pComport;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    pcs->pMAComport_Run = stValue.uDummy.uParam.pComport;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    pcs->pMAComport_Hang = stValue.uDummy.uParam.pComport;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    pcs->pMAComport_Climb = stValue.uDummy.uParam.pComport;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    pcs->pMAComport_Reborn = stValue.uDummy.uParam.pComport;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    pcs->pMAComport_Fall = stValue.uDummy.uParam.pComport;
    return p_stTree;
}

tdstNodeInterpret_* fn_p_GetViewFinderDistance(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    HIE_tdstSuperObject_* hCamera;
    CAM_Shooter_* pcs;
    float xX, xY, xZ;
    float xSquared;
    float xNorm;

    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator((p_stTree - 1)->uDummy.uId.eProcedureId), p_SuperObjPerso, &hCamera);

    hCineInfo = hCamera->hLinkedObject.p_stCharacter->h_Cineinfo;

    pcs = &a_stCamShooter[hCineInfo->hCurrent->eTypeOfViewport];

    xX = pcs->vViewFinderPosition.xX - pcs->pTargetActor_position->xX; xY = pcs->vViewFinderPosition.xY - pcs->pTargetActor_position->xY; xZ = pcs->vViewFinderPosition.xZ - pcs->pTargetActor_position->xZ;
    MTH_SQR3_TO(xSquared, xX, xY, xZ); MTH_SQRT_TO(xNorm, xSquared); p_stValue->uDummy.uParam.xValue = xNorm; p_stValue->eType = E_vt_Float;

    return p_stTree;
}

tdstNodeInterpret_* fn_p_GetViewFinderVMT(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stValue;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    stCamShooter_CV.hVMTViewFinder_white = (GLI_tdstMaterial_*)stValue.uDummy.uParam.ulValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    stCamShooter_CV.hVMTViewFinder_red = (GLI_tdstMaterial_*)stValue.uDummy.uParam.ulValue;

    return p_stTree;
}

tdstNodeInterpret_* fn_p_RegisterDesignVar(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stValue;
    unsigned char iCSVarId;
    CAM_Shooter_* pCamShooter;
    unsigned char ucVarId;
    AI_tdstMind_* param0;
    tdeProcedureId_ eProcedureId;
    HIE_tdstSuperObject_* hCamera;
    HIE_tdstSuperObject_* p_stResultOwnerPerso;

    eProcedureId = (p_stTree - 1)->uDummy.uId.eProcedureId;

    fn_vGetUltraOperatorPerso(fn_ucGetProcedureUltraOperator(eProcedureId), p_SuperObjPerso, &hCamera);
    hCineInfo = hCamera->hLinkedObject.p_stCharacter->h_Cineinfo;
    pCamShooter = &a_stCamShooter[hCineInfo->hCurrent->eTypeOfViewport];

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);

    iCSVarId = stValue.uDummy.uParam.ucValue; if (p_stTree->eType == 2) p_stTree = fn_p_stOperatorGetPerso(p_SuperObjPerso, p_stTree + 1, &p_stResultOwnerPerso); else p_stResultOwnerPerso = p_SuperObjPerso; param0 = p_stResultOwnerPerso->hLinkedObject.p_stCharacter->h_Brain->p_stMind; ucVarId = p_stTree->uDummy.uParam.ucValue;

    switch (eProcedureId)
    {
    case eProc_CSHRegisterIntegerVar:
        if (iCSVarId >= 0 && iCSVarId < 5)
            pCamShooter->aiExternDsgVarInt[iCSVarId] = param0->p_stDsgMem->p_cDsgMemBuffer + (*param0->p_stDsgMem->p_p_stDsgVar)->p_stDsgVarInfo[ucVarId].ulOffsetInDsgMem;
        break;
    case eProc_CSHRegisterVectorVar:
        if (iCSVarId >= 0 && iCSVarId < 5)
            pCamShooter->avExternDsgVarVector[iCSVarId] = param0->p_stDsgMem->p_cDsgMemBuffer + (*param0->p_stDsgMem->p_p_stDsgVar)->p_stDsgVarInfo[ucVarId].ulOffsetInDsgMem;
        break;
    case eProc_CSHRegisterPersoVar:
        if (iCSVarId >= 0 && iCSVarId < 5)
            pCamShooter->apExternDsgVarPerso[iCSVarId] = param0->p_stDsgMem->p_cDsgMemBuffer + (*param0->p_stDsgMem->p_p_stDsgVar)->p_stDsgVarInfo[ucVarId].ulOffsetInDsgMem;
        break;
    case eProc_CSHRegisterBooleanVar:
        if (iCSVarId >= 0 && iCSVarId < 5)
            pCamShooter->abExternDsgVarBoolean[iCSVarId] = param0->p_stDsgMem->p_cDsgMemBuffer + (*param0->p_stDsgMem->p_p_stDsgVar)->p_stDsgVarInfo[ucVarId].ulOffsetInDsgMem;
        break;
    case eProc_CSHRegisterFloatVar:
        if (iCSVarId >= 0 && iCSVarId < 5)
            pCamShooter->axExternDsgVarFloat[iCSVarId] = param0->p_stDsgMem->p_cDsgMemBuffer + (*param0->p_stDsgMem->p_p_stDsgVar)->p_stDsgVarInfo[ucVarId].ulOffsetInDsgMem;
        break;
    }

    return p_stTree + 1;
}

tdstNodeInterpret_* fn_p_AddMainActor(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    CAM_Shooter_* pcs;
    HIE_tdstSuperObject_* pMainActor;
    tdstGetSetParam_ stValue;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    pMainActor = fn_h_StandardGameGetSuperObject(stValue.uDummy.uParam.p_stEngObjValue->h_StandardGame);
    hCineInfo = p_SuperObjPerso->hLinkedObject.p_stCharacter->h_Cineinfo;
    pcs = &a_stCamShooter[hCineInfo->hCurrent->eTypeOfViewport];
    if (fn_bIsValidObject(pMainActor) && pcs->iNumberOfMainActors < 4)
    {
        pcs->apMainActors[pcs->iNumberOfMainActors] = pMainActor;
        pcs->iNumberOfMainActors++;
    }
    return p_stTree;
}

tdstNodeInterpret_* fn_p_RemoveMainActor(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    HIE_tdstSuperObject_* pMainActor;
    int bFound;
    int k;
    CAM_Shooter_* pcs;
    tdstGetSetParam_ stValue;
    tdstEngineObject_* p_stEngObj;

    bFound = 0;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    p_stEngObj = stValue.uDummy.uParam.p_stEngObjValue;
    pMainActor = fn_h_StandardGameGetSuperObject(p_stEngObj->h_StandardGame);
    hCineInfo = p_SuperObjPerso->hLinkedObject.p_stCharacter->h_Cineinfo;
    pcs = &a_stCamShooter[hCineInfo->hCurrent->eTypeOfViewport];
    for (k = 0; k < pcs->iNumberOfMainActors; k++)
    {
        if (pcs->apMainActors[k] == pMainActor)
            bFound = 1;
        if (bFound && k <= 2)
            pcs->apMainActors[k] = pcs->apMainActors[k + 1];
        pcs->apSkins[k] = pcs->apSkins[k + 1];
    }
    if (bFound)
        pcs->iNumberOfMainActors--;

    return p_stTree;
}

tdstNodeInterpret_* fn_p_SetSkin(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    HIE_tdstSuperObject_* pSkin;
    int iSkinIndex;
    CAM_Shooter_* pcs;
    tdstGetSetParam_ stValue;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    pSkin = fn_h_StandardGameGetSuperObject(stValue.uDummy.uParam.p_stEngObjValue->h_StandardGame);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    iSkinIndex = stValue.uDummy.uParam.ulValue;
    hCineInfo = p_SuperObjPerso->hLinkedObject.p_stCharacter->h_Cineinfo;
    pcs = &a_stCamShooter[hCineInfo->hCurrent->eTypeOfViewport];
    if (fn_bIsValidObject(pSkin) && iSkinIndex < pcs->iNumberOfMainActors && iSkinIndex >= 0)
    {
        pcs->apSkins[iSkinIndex] = pSkin;
    }
    return p_stTree;
}

tdstNodeInterpret_* fn_p_SetGCubeVersion(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree)
{
    tdstGetSetParam_ stValue;

    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stValue);
    bGCubeVersion = stValue.uDummy.uParam.ulValue;

    if (bGCubeVersion)
        xCameraDelayAlign = 500.0f;
    else
        xCameraDelayAlign = 2000.0f;

    return p_stTree;
}

void fn_InitCSH_Common(void)
{
    if (GAM_MultiVP_fn_ucGetNumberOfPlayers() == 2)
    {
        stCamShooter_CV.xTheta_Init = 0.4f;
        stCamShooter_CV.xTheta_Init_mario = 0.4f;
        stCamShooter_CV.xTheta_Init_Climb = 0.6f;
        stCamShooter_CV.xDistMax_Init = 6.0f;
        stCamShooter_CV.xDistMax_Init_mario = 7.0f;
        stCamShooter_CV.xDistMax_Init_Climb = 8.0f;
        stCamShooter_CV.xDistMax_Init_Swim = 6.0f;
    }
    else
    {
        stCamShooter_CV.xTheta_Init = 0.2f;
        stCamShooter_CV.xTheta_Init_mario = 0.27f;
        stCamShooter_CV.xTheta_Init_Climb = 0.6f;
        stCamShooter_CV.xDistMax_Init = 8.3f;
        stCamShooter_CV.xDistMax_Init_mario = 9.0f;
        stCamShooter_CV.xDistMax_Init_Climb = 12.0f;
        stCamShooter_CV.xDistMax_Init_Swim = 8.3f;
    }
    stCamShooter_CV.xMouseFactorY = xMouseSensitivityFactor[1];
    stCamShooter_CV.xMouseFactorX = xMouseSensitivityFactor[1];
    stCamShooter_CV.vViewFinderRedIconUV1.xX = 0.627f; stCamShooter_CV.vViewFinderRedIconUV1.xY = 0.0f; stCamShooter_CV.vViewFinderRedIconUV1.xZ = 0.0f;
    stCamShooter_CV.vViewFinderRedIconUV2.xX = 0.75f; stCamShooter_CV.vViewFinderRedIconUV2.xY = 0.125f; stCamShooter_CV.vViewFinderRedIconUV2.xZ = 0.0f;
    stCamShooter_CV.vViewFinderWhiteIconUV1.xX = 0.502f; stCamShooter_CV.vViewFinderWhiteIconUV1.xY = 0.0f; stCamShooter_CV.vViewFinderWhiteIconUV1.xZ = 0.0f;
    stCamShooter_CV.vViewFinderWhiteIconUV2.xX = 0.625f; stCamShooter_CV.vViewFinderWhiteIconUV2.xY = 0.125f; stCamShooter_CV.vViewFinderWhiteIconUV2.xZ = 0.0f;
}

void fn_ChangeCameraVectorParameter(tdstCineinfo_* hCineInfo, tdeProcedureId_ eProcedureId, int lTypeOfChange, int lChangingMode, MTH3D_tdstVector_* p_stValue)
{
    MTH3D_tdstVector_* p_vWorkVectorValue;
    MTH3D_tdstVector_* p_vVisibilityVectorValue;
    MTH3D_tdstVector_* p_vCurrentVectorValue;
    MTH3D_tdstVector_* p_vInitialVectorValue;

    p_vInitialVectorValue = NULL;
    p_vCurrentVectorValue = NULL;
    p_vVisibilityVectorValue = NULL;
    p_vWorkVectorValue = NULL;

    switch (eProcedureId)
    {
    case 0x23A:
        p_vInitialVectorValue = &hCineInfo->hInit->stShiftTarget;
        p_vCurrentVectorValue = &hCineInfo->hCurrent->stShiftTarget;
        p_vVisibilityVectorValue = &hCineInfo->hVisibility->stShiftTarget;
        p_vWorkVectorValue = &hCineInfo->hWork->stShiftTarget;
        break;
    case 0x23B:
        p_vInitialVectorValue = &hCineInfo->hInit->stShiftPos;
        p_vCurrentVectorValue = &hCineInfo->hCurrent->stShiftPos;
        p_vVisibilityVectorValue = &hCineInfo->hVisibility->stShiftPos;
        p_vWorkVectorValue = &hCineInfo->hWork->stShiftPos;
        break;
    }

    CAM_fn_vChangeAVectorParameter(hCineInfo, p_vInitialVectorValue, p_vCurrentVectorValue, p_vVisibilityVectorValue, p_vWorkVectorValue, lTypeOfChange, lChangingMode, p_stValue);
}

void fn_ChangeCameraRealParameter(tdstCineinfo_* hCineInfo, tdeProcedureId_ eProcedureId, int lTypeOfChange, int lChangingMode, float xValue)
{
    float* p_xWorkValue;
    float* p_xVisibilityValue;
    float* p_xCurrentValue;
    float* p_xInitialValue;

    p_xInitialValue = NULL;
    p_xCurrentValue = NULL;
    p_xVisibilityValue = NULL;
    p_xWorkValue = NULL;

    switch (eProcedureId)
    {
    case 0x23C:
        p_xInitialValue = &hCineInfo->hInit->xDistMin;
        p_xCurrentValue = &hCineInfo->hCurrent->xDistMin;
        p_xVisibilityValue = &hCineInfo->hVisibility->xDistMin;
        p_xWorkValue = &hCineInfo->hWork->xDistMin;
        break;
    case 0x23D:
        p_xInitialValue = &hCineInfo->hInit->xDistMax;
        p_xCurrentValue = &hCineInfo->hCurrent->xDistMax;
        p_xVisibilityValue = &hCineInfo->hVisibility->xDistMax;
        p_xWorkValue = &hCineInfo->hWork->xDistMax;
        break;
    case 0x23E:
        p_xInitialValue = &hCineInfo->hInit->xBoundDistMin;
        p_xCurrentValue = &hCineInfo->hCurrent->xBoundDistMin;
        p_xVisibilityValue = &hCineInfo->hVisibility->xBoundDistMin;
        p_xWorkValue = &hCineInfo->hWork->xBoundDistMin;
        break;
    case 0x23F:
        p_xInitialValue = &hCineInfo->hInit->xBoundDistMax;
        p_xCurrentValue = &hCineInfo->hCurrent->xBoundDistMax;
        p_xVisibilityValue = &hCineInfo->hVisibility->xBoundDistMax;
        p_xWorkValue = &hCineInfo->hWork->xBoundDistMax;
        break;
    case 0x240:
        p_xInitialValue = &hCineInfo->hInit->xAngleAlpha;
        p_xCurrentValue = &hCineInfo->hCurrent->xAngleAlpha;
        p_xVisibilityValue = &hCineInfo->hVisibility->xAngleAlpha;
        p_xWorkValue = &hCineInfo->hWork->xAngleAlpha;
        break;
    case 0x241:
        p_xInitialValue = &hCineInfo->hInit->xAngleShiftAlpha;
        p_xCurrentValue = &hCineInfo->hCurrent->xAngleShiftAlpha;
        p_xVisibilityValue = &hCineInfo->hVisibility->xAngleShiftAlpha;
        p_xWorkValue = &hCineInfo->hWork->xAngleShiftAlpha;
        break;
    case 0x242:
        p_xInitialValue = &hCineInfo->hInit->xAngleTheta;
        p_xCurrentValue = &hCineInfo->hCurrent->xAngleTheta;
        p_xVisibilityValue = &hCineInfo->hVisibility->xAngleTheta;
        p_xWorkValue = &hCineInfo->hWork->xAngleTheta;
        break;
    case 0x243:
        p_xInitialValue = &hCineInfo->hInit->xAngleShiftTheta;
        p_xCurrentValue = &hCineInfo->hCurrent->xAngleShiftTheta;
        p_xVisibilityValue = &hCineInfo->hVisibility->xAngleShiftTheta;
        p_xWorkValue = &hCineInfo->hWork->xAngleShiftTheta;
        break;
    case 0x244:
        p_xInitialValue = &hCineInfo->hInit->xLinearSpeed;
        p_xCurrentValue = &hCineInfo->hCurrent->xLinearSpeed;
        p_xVisibilityValue = &hCineInfo->hVisibility->xLinearSpeed;
        p_xWorkValue = &hCineInfo->hWork->xLinearSpeed;
        break;
    case 0x245:
        p_xInitialValue = &hCineInfo->hInit->xLinearIncreaseSpeed;
        p_xCurrentValue = &hCineInfo->hCurrent->xLinearIncreaseSpeed;
        p_xVisibilityValue = &hCineInfo->hVisibility->xLinearIncreaseSpeed;
        p_xWorkValue = &hCineInfo->hWork->xLinearIncreaseSpeed;
        break;
    case 0x246:
        p_xInitialValue = &hCineInfo->hInit->xLinearDecreaseSpeed;
        p_xCurrentValue = &hCineInfo->hCurrent->xLinearDecreaseSpeed;
        p_xVisibilityValue = &hCineInfo->hVisibility->xLinearDecreaseSpeed;
        p_xWorkValue = &hCineInfo->hWork->xLinearDecreaseSpeed;
        break;
    case 0x247:
        p_xInitialValue = &hCineInfo->hInit->xAngularSpeed;
        p_xCurrentValue = &hCineInfo->hCurrent->xAngularSpeed;
        p_xVisibilityValue = &hCineInfo->hVisibility->xAngularSpeed;
        p_xWorkValue = &hCineInfo->hWork->xAngularSpeed;
        break;
    case 0x248:
        p_xInitialValue = &hCineInfo->hInit->xAngularIncreaseSpeed;
        p_xCurrentValue = &hCineInfo->hCurrent->xAngularIncreaseSpeed;
        p_xVisibilityValue = &hCineInfo->hVisibility->xAngularIncreaseSpeed;
        p_xWorkValue = &hCineInfo->hWork->xAngularIncreaseSpeed;
        break;
    case 0x249:
        p_xInitialValue = &hCineInfo->hInit->xAngularDecreaseSpeed;
        p_xCurrentValue = &hCineInfo->hCurrent->xAngularDecreaseSpeed;
        p_xVisibilityValue = &hCineInfo->hVisibility->xAngularDecreaseSpeed;
        p_xWorkValue = &hCineInfo->hWork->xAngularDecreaseSpeed;
        break;
    case 0x24A:
        p_xInitialValue = &hCineInfo->hInit->xTargetSpeed;
        p_xCurrentValue = &hCineInfo->hCurrent->xTargetSpeed;
        p_xVisibilityValue = &hCineInfo->hVisibility->xTargetSpeed;
        p_xWorkValue = &hCineInfo->hWork->xTargetSpeed;
        break;
    case 0x24B:
        p_xInitialValue = &hCineInfo->hInit->xTargetIncreaseSpeed;
        p_xCurrentValue = &hCineInfo->hCurrent->xTargetIncreaseSpeed;
        p_xVisibilityValue = &hCineInfo->hVisibility->xTargetIncreaseSpeed;
        p_xWorkValue = &hCineInfo->hWork->xTargetIncreaseSpeed;
        break;
    case 0x24C:
        p_xInitialValue = &hCineInfo->hInit->xTargetDecreaseSpeed;
        p_xCurrentValue = &hCineInfo->hCurrent->xTargetDecreaseSpeed;
        p_xVisibilityValue = &hCineInfo->hVisibility->xTargetDecreaseSpeed;
        p_xWorkValue = &hCineInfo->hWork->xTargetDecreaseSpeed;
        break;
    case 0x24D:
        p_xInitialValue = &hCineInfo->hInit->xFocal;
        p_xCurrentValue = &hCineInfo->hCurrent->xFocal;
        p_xVisibilityValue = &hCineInfo->hVisibility->xFocal;
        p_xWorkValue = &hCineInfo->hWork->xFocal;
        break;
    }

    CAM_fn_vChangeARealParameter(hCineInfo, p_xInitialValue, p_xCurrentValue, p_xVisibilityValue, p_xWorkValue, lTypeOfChange, lChangingMode, xValue);
}

/* Retail inlines these steps into fn_BackMode on single source lines with
   their own stack slots, so they were separate inline helpers; the names are
   not recovered. Not original source, needs cleaning up. */
unsigned char INT_fn_bIntersectSemiAxeWithSphere(MTH3D_tdstVector_* p_stVertex1, MTH3D_tdstVector_* p_stVect12, MTH3D_tdstVector_* p_stSphereCenter, float xSphereRadius, unsigned char* bBack, float* p_xT, MTH3D_tdstVector_* p_stHit, MTH3D_tdstVector_* p_stNormal);

inline void CSH_fn_vForceRefAxis(CAM_Shooter_* pcs)
{
    tdstCineinfo_* hLocalCineInfo;

    hLocalCineInfo = hCineInfo;
    *(int *)&hLocalCineInfo->stForceRefAxisY.xX = *(int *)&pcs->vRefAxis.xX; *(int *)&hLocalCineInfo->stForceRefAxisY.xY = *(int *)&pcs->vRefAxis.xY; *(int *)&hLocalCineInfo->stForceRefAxisY.xZ = *(int *)&pcs->vRefAxis.xZ;
    *(int *)&hLocalCineInfo->stForceRefAxisZ.xX = vVectorZ.i[0]; *(int *)&hLocalCineInfo->stForceRefAxisZ.xY = vVectorZ.i[1]; *(int *)&hLocalCineInfo->stForceRefAxisZ.xZ = vVectorZ.i[2];
    CAM_fn_vSetResetInternalFlag(hLocalCineInfo, &hLocalCineInfo->hCurrent->uwIAFlags, &hLocalCineInfo->hVisibility->uwIAFlags, &hLocalCineInfo->hWork->uwIAFlags, 0, 1, 0x4000);
}

inline void CSH_fn_vCopyWords(MTH3D_tdstVector_* p_vDest, CSH_tduWordVector* p_uSrc)
{
    *(int *)&p_vDest->xX = ((int *)p_uSrc)[0]; *(int *)&p_vDest->xY = ((int *)p_uSrc)[1]; *(int *)&p_vDest->xZ = ((int *)p_uSrc)[2];
}

inline void CSH_fn_vCheckCeiling(CAM_Shooter_* pcs)
{
    fn_CollisionRayCast(pcs->pCamera, pcs->vCameraPosition, &vVectorZ.v, 0);
    CSH_fn_vCopyWords(&pcs->vCeilingCollisionPoint, &g_stCollideResultPoint);
}

inline void CSH_fn_vUpdateUserTheta(CAM_Shooter_* pcs)
{
    float xDelta;
    char bReset;

    bReset = *(char *)pcs->abExternDsgVarBoolean[2];
    if (bMovedCameraY && (lInputAxisZ <= 0 ||
        (pcs->vCeilingCollisionPoint.xX == 0.0f && pcs->vCeilingCollisionPoint.xY == 0.0f && pcs->vCeilingCollisionPoint.xZ == 0.0f)) &&
        !bReset)
    {
        if (pcs->bMouseDriven)
            xDelta = (-(float)lInputAxisZ * (float)g_stEngineStructure.stEngineTimer.ulUsefulDeltaTime) / stCamShooter_CV.xMouseFactorY;
        else if (lInputAxisZ < 0)
        {
            xDelta = (float)(lInputAxisZ + 12) * (float)g_stEngineStructure.stEngineTimer.ulUsefulDeltaTime / 11000.0f;
            xDelta = xDelta * -xDelta;
        }
        else
        {
            xDelta = (float)(lInputAxisZ - 12) * (float)g_stEngineStructure.stEngineTimer.ulUsefulDeltaTime / 11000.0f;
            xDelta = xDelta * xDelta;
        }
        pcs->xDeltaTheta_User -= xDelta;
        pcs->xTheta_User = pcs->xTheta_Default + pcs->xDeltaTheta_User;
        if (pcs->xTheta_User > pcs->xTheta_Max)
        {
            pcs->xTheta_User = pcs->xTheta_Max;
            pcs->xDeltaTheta_User = pcs->xTheta_Max - pcs->xTheta_Default;
        }
        else if (pcs->xTheta_User < pcs->xTheta_Min)
        {
            pcs->xTheta_User = pcs->xTheta_Min;
            pcs->xDeltaTheta_User = pcs->xTheta_Min - pcs->xTheta_Default;
        }
    }
    else if (bReset)
    {
        pcs->xTheta_User = pcs->xTheta_Current = pcs->xTheta_Default;
        pcs->xDeltaTheta_User = 0.0f;
    }
    pcs->iOldInputAxisZ = lInputAxisZ;
}

inline void CSH_fn_vUpdateMouseAlpha(CAM_Shooter_* pcs)
{
    float xDelta;

    if (bMovedCameraX)
    {
        if (lInputAxisV < 0)
            xDelta = (float)lInputAxisV * (float)g_stEngineStructure.stEngineTimer.ulUsefulDeltaTime / stCamShooter_CV.xMouseFactorX;
        else
            xDelta = (float)lInputAxisV * (float)g_stEngineStructure.stEngineTimer.ulUsefulDeltaTime / stCamShooter_CV.xMouseFactorX;
        pcs->xAlpha_User -= xDelta;
        if (pcs->xAlpha_User > 1.0f)
            pcs->xAlpha_User = 1.0f;
        else if (pcs->xAlpha_User < -1.0f)
            pcs->xAlpha_User = -1.0f;
    }
}

inline void CSH_fn_vUpdatePadAlpha(CAM_Shooter_* pcs)
{
    float xDelta;

    if (!bMovedCameraX)
        pcs->xAlpha_User = 0.0f;
    else
    {
        if (lInputAxisV < 0)
        {
            xDelta = (float)(lInputAxisV + 12) * (float)g_stEngineStructure.stEngineTimer.ulUsefulDeltaTime / 13000.0f;
            xDelta = xDelta * -xDelta;
        }
        else
        {
            xDelta = (float)(lInputAxisV - 12) * (float)g_stEngineStructure.stEngineTimer.ulUsefulDeltaTime / 13000.0f;
            xDelta = xDelta * xDelta;
        }
        pcs->xAlpha_User -= xDelta;
        if (pcs->xAlpha_User > 1.0f)
            pcs->xAlpha_User = 1.0f;
        else if (pcs->xAlpha_User < -1.0f)
            pcs->xAlpha_User = -1.0f;
    }
}

inline HIE_tdstSuperObject_* CSH_fn_hGetMainActorFromSkin(CAM_Shooter_* pcs, HIE_tdstSuperObject_* hSkin)
{
    int i;

    for (i = 0; i < pcs->iNumberOfMainActors; i++)
    {
        if (hSkin == pcs->apSkins[i])
            return pcs->apMainActors[i];
    }
    return 0;
}

/* Not original source, needs cleaning up. Reads two values into a dead vector
   copy: it emits no code, but the reads become common subexpressions and get
   their own low-numbered float temporaries, which is retail's register order
   in CSH_fn_vMouseViewFinder. */
#define CSH_M_vReadPair(_xA, _xB) \
    { MTH3D_tdstVector_ vPairA, vPairB; vPairA.xX = (_xA); vPairA.xY = (_xB); vPairB = vPairA; }

inline float CSH_xSqrNorm(float _xX, float _xY, float _xZ)
{
    float xSquared;

    asm { mula.s _xX, _xX }
    asm { madda.s _xY, _xY }
    asm { madd.s xSquared, _xZ, _xZ }
    return xSquared;
}

/* Squared distance with the component locals reused for the differences (dx in
   xBX, dy in xBY, dz in xAY), as in AGO2_xSqrDistanceReuse (AGO2.c): dz takes
   the register of the vOrigin.xY load, as in retail. The declaration order
   matters. The name is not recovered. */
inline float CSH_xSqrDistanceReuse(MTH3D_tdstVector_* p_vA, MTH3D_tdstVector_* p_vB)
{
    float xAX, xBX, xAY, xBY, xAZ, xBZ;

    xAX = p_vA->xX;
    xBX = p_vB->xX;
    xAY = p_vA->xY;
    xBY = p_vB->xY;
    xAZ = p_vA->xZ;
    xBZ = p_vB->xZ;
    xBX = xAX - xBX;
    xBY = xAY - xBY;
    xAY = xAZ - xBZ;
    return CSH_xSqrNorm(xBX, xBY, xAY);
}

inline void CSH_fn_vMouseViewFinder(CAM_Shooter_* pcs)
{
    CSH_tduWordVector vDir;
    MTH3D_tdstVector_ vOrigin;
    MTH3D_tdstVector_ v2D;
    CSH_tduWordVector vIcon;
    MTH3D_tdstVector_ vHit;
    MTH3D_tdstVector_ vNormal;
    MTH3D_tdstVector_ vCenter;
    unsigned char bBack;
    float xT;
    float xMinDist;
    int bLocked;
    int i;

    bLocked = 0;
    vDir.i[0] = *(int *)&pcs->vCameraSighting.xX; vDir.i[1] = *(int *)&pcs->vCameraSighting.xY; vDir.i[2] = *(int *)&pcs->vCameraSighting.xZ;
    vDir.v.xZ = 0.0f;
    vDir.v.xZ = pcs->xTheta_Default + fn_xAngleVectorVertical(&pcs->vCameraSighting, &vDir.v);
    vOrigin.xX = pcs->pTargetActor_position->xX + vVectorZ.v.xX;
    vOrigin.xY = pcs->pTargetActor_position->xY + vVectorZ.v.xY;
    vOrigin.xZ = pcs->pTargetActor_position->xZ + vVectorZ.v.xZ;
    {
    float xZ, xY, xX, xN, xSquared;
    xZ = vDir.v.xZ; xX = vDir.v.xX; xY = vDir.v.xY; MTH_SQR3_TO(xSquared, xX, xY, xZ); MTH_SQRT_TO(xN, xSquared);
    xN = 200.0f / xN;
    vDir.v.xX = xN * vDir.v.xX; vDir.v.xY = xN * vDir.v.xY; vDir.v.xZ = xN * vDir.v.xZ;
    }
    *(int *)pcs->apExternDsgVarPerso[1] = 0;
    fn_CollisionRayCast(pcs->pCamera, &vOrigin, &vDir.v, pcs->bAutoAim ? 2 : 0);
    if (g_hSuperObjectHit)
    {
        if (((HIE_tdstSuperObject_ *)g_hSuperObjectHit)->ulTypeOfLinkedObject == 2 && (HIE_tdstSuperObject_ *)g_hSuperObjectHit != pcs->pTargetSkin)
        {
            *(int *)&pcs->vViewFinderPosition.xX = *(int *)&((HIE_tdstSuperObject_ *)g_hSuperObjectHit)->hGlobalMatrix->stTransformMatrix.stCol_3.xX;
            *(int *)&pcs->vViewFinderPosition.xY = *(int *)&((HIE_tdstSuperObject_ *)g_hSuperObjectHit)->hGlobalMatrix->stTransformMatrix.stCol_3.xY;
            *(int *)&pcs->vViewFinderPosition.xZ = *(int *)&((HIE_tdstSuperObject_ *)g_hSuperObjectHit)->hGlobalMatrix->stTransformMatrix.stCol_3.xZ;
            pcs->vViewFinderPosition.xZ += 1.0f;
            *(HIE_tdstSuperObject_ **)pcs->apExternDsgVarPerso[1] = CSH_fn_hGetMainActorFromSkin(pcs, (HIE_tdstSuperObject_ *)g_hSuperObjectHit);
            bLocked = 1;
        }
        else
        {
            CSH_fn_vCopyWords(&pcs->vViewFinderPosition, &g_stCollideResultPoint);
            if (!pcs->bAutoAim)
            {
                {
                float xSquared;

                CSH_M_vReadPair(vOrigin.xX, g_stCollideResultPoint.v.xX);
                xSquared = CSH_xSqrDistanceReuse(&vOrigin, &g_stCollideResultPoint.v);
                MTH_SQRT_TO(xMinDist, xSquared);
                }
                for (i = 0; i < pcs->iNumberOfMainActors; i++)
                {
                    vCenter.xX = vVectorZ.v.xX + pcs->apMainActors[i]->hGlobalMatrix->stTransformMatrix.stCol_3.xX;
                    vCenter.xY = vVectorZ.v.xY + pcs->apMainActors[i]->hGlobalMatrix->stTransformMatrix.stCol_3.xY;
                    vCenter.xZ = vVectorZ.v.xZ + pcs->apMainActors[i]->hGlobalMatrix->stTransformMatrix.stCol_3.xZ;
                    CSH_M_vReadPair(vVectorZ.v.xX, vVectorZ.v.xX);
                    if (INT_fn_bIntersectSemiAxeWithSphere(&vOrigin, &vDir.v, &vCenter, 2.0f, &bBack, &xT, &vHit, &vNormal))
                    {
                        float xD, xSquared;

                        CSH_M_vReadPair(vOrigin.xX, vHit.xX);
                        xSquared = CSH_xSqrDistanceReuse(&vOrigin, &vHit);
                        MTH_SQRT_TO(xD, xSquared);
                        if (xD < xMinDist)
                        {
                            xMinDist = xD;
                            bLocked = 1;
                            CSH_fn_vCopyWords(&pcs->vViewFinderPosition, (CSH_tduWordVector *)&vHit);
                            *(HIE_tdstSuperObject_ **)pcs->apExternDsgVarPerso[1] = pcs->apMainActors[i];
                        }
                    }
                }
            }
        }
    }
    else
    {
        pcs->vViewFinderPosition.xX = vOrigin.xX + vDir.v.xX;
        pcs->vViewFinderPosition.xY = vOrigin.xY + vDir.v.xY;
        pcs->vViewFinderPosition.xZ = vOrigin.xZ + vDir.v.xZ;
        fn_GetPersoSighting((MTH3D_tdstVector_ *)pcs->avExternDsgVarVector[0], pcs->pTargetActor);
    }

    fn_vGetViewportCoordinates(&v2D, &pcs->vViewFinderPosition, pcs->p_stViewport);
    if (GAM_MultiVP_fn_ucGetNumberOfPlayers() == 2)
        v2D.xY *= 2.0f;
    {
    float xDZ, xDY, xDX, xSquared, xN;

    xDX = v2D.xX - pcs->v2DViewFinderPosition.xX;
    xDY = v2D.xY - pcs->v2DViewFinderPosition.xY;
    xDZ = v2D.xZ - pcs->v2DViewFinderPosition.xZ;
    MTH_SQR3_TO(xSquared, xDX, xDY, xDZ); MTH_SQRT_TO(xN, xSquared);
    if (xN > 3.0f)
        CSH_fn_vCopyWords(&pcs->v2DViewFinderPosition, (CSH_tduWordVector *)&v2D);
    else
    {
        float xN2;

        xDX = 0.5f * xDX; xDY = 0.5f * xDY; xDZ = 0.5f * xDZ;
        MTH_SQR3_TO(xSquared, xDX, xDY, xDZ); MTH_SQRT_TO(xN2, xSquared);
        if (xN2 < 0.5f)
            CSH_fn_vCopyWords(&pcs->v2DViewFinderPosition, (CSH_tduWordVector *)&v2D);
        else
        {
            pcs->v2DViewFinderPosition.xX += xDX;
            pcs->v2DViewFinderPosition.xY += xDY;
            pcs->v2DViewFinderPosition.xZ += xDZ;
        }
    }
    }

    vIcon.i[0] = *(int *)&pcs->v2DViewFinderPosition.xX; vIcon.i[1] = *(int *)&pcs->v2DViewFinderPosition.xY; vIcon.i[2] = *(int *)&pcs->v2DViewFinderPosition.xZ;
    v2D.xX -= pcs->xViewFinderWidth_2;
    v2D.xY -= pcs->xViewFinderHeight_2;
    vIcon.v.xX += pcs->xViewFinderWidth_2;
    vIcon.v.xY += pcs->xViewFinderHeight_2;
    vDir.v.xX = pcs->vViewFinderPosition.xX - vOrigin.xX; vDir.v.xY = pcs->vViewFinderPosition.xY - vOrigin.xY; vDir.v.xZ = pcs->vViewFinderPosition.xZ - vOrigin.xZ;
    {
    float xZ, xY, xX, xN, xSquared;

    xZ = vDir.v.xZ; xY = vDir.v.xY; xX = vDir.v.xX; MTH_SQR3_TO(xSquared, xX, xY, xZ); MTH_SQRT_TO(xN, xSquared);
    if (xN != 0.0f)
    {
        xN = 1.0f / xN;
        ((MTH3D_tdstVector_ *)pcs->avExternDsgVarVector[0])->xX = xN * vDir.v.xX;
        ((MTH3D_tdstVector_ *)pcs->avExternDsgVarVector[0])->xY = xN * vDir.v.xY;
        ((MTH3D_tdstVector_ *)pcs->avExternDsgVarVector[0])->xZ = xN * vDir.v.xZ;
    }
    else
        *(MTH3D_tdstVector_ *)pcs->avExternDsgVarVector[0] = vDir.v;
    }
    if (bLocked)
    {
        AGO_vAddParticle(50, &stCamShooter_CV.vViewFinderRedIconUV1, &stCamShooter_CV.vViewFinderRedIconUV2, stCamShooter_CV.hVMTViewFinder_white, 0.0f);
        AGO_vSetIcon(pcs->iViewportIndex, pcs->iViewFinderIconId, &v2D.xX, &vIcon.v.xX, 255.0f, stCamShooter_CV.hVMTViewFinder_red);
    }
    else
    {
        AGO_vAddParticle(50, &stCamShooter_CV.vViewFinderWhiteIconUV1, &stCamShooter_CV.vViewFinderWhiteIconUV2, stCamShooter_CV.hVMTViewFinder_white, 0.0f);
        AGO_vSetIcon(pcs->iViewportIndex, pcs->iViewFinderIconId, &v2D.xX, &vIcon.v.xX, 255.0f, stCamShooter_CV.hVMTViewFinder_white);
    }
}

inline void CSH_fn_vPadViewFinder(CAM_Shooter_* pcs)
{
    MTH3D_tdstVector_ vDir;
    MTH3D_tdstVector_ vOrigin;
    MTH3D_tdstVector_ v2D;
    CSH_tduWordVector vIcon;
    float xNorm;
    float xX, xY, xZ, xSquared;
    int bLocked;

    bLocked = 0;
    fn_GetPersoSighting(&vDir, pcs->pTargetActor);
    vDir.xZ = pcs->xTheta_Default - pcs->xTheta_User;
    vOrigin.xX = pcs->pTargetActor_position->xX + vVectorZ.v.xX;
    vOrigin.xY = pcs->pTargetActor_position->xY + vVectorZ.v.xY;
    vOrigin.xZ = pcs->pTargetActor_position->xZ + vVectorZ.v.xZ;
    {
    float xZ, xY, xX, xN, xSquared;

    xX = vDir.xX; xY = vDir.xY; xZ = vDir.xZ; MTH_SQR3_TO(xSquared, xX, xY, xZ); MTH_SQRT_TO(xN, xSquared);
    xN = 200.0f / xN;
    vDir.xX = xN * vDir.xX; vDir.xY = xN * vDir.xY; vDir.xZ = xN * vDir.xZ;
    }
    fn_CollisionRayCast(pcs->pCamera, &vOrigin, &vDir, 2);
    if (g_hSuperObjectHit)
    {
        if (((HIE_tdstSuperObject_ *)g_hSuperObjectHit)->ulTypeOfLinkedObject == 2 && (HIE_tdstSuperObject_ *)g_hSuperObjectHit != pcs->pTargetSkin)
        {
            *(int *)&pcs->vViewFinderPosition.xX = *(int *)&((HIE_tdstSuperObject_ *)g_hSuperObjectHit)->hGlobalMatrix->stTransformMatrix.stCol_3.xX;
            *(int *)&pcs->vViewFinderPosition.xY = *(int *)&((HIE_tdstSuperObject_ *)g_hSuperObjectHit)->hGlobalMatrix->stTransformMatrix.stCol_3.xY;
            *(int *)&pcs->vViewFinderPosition.xZ = *(int *)&((HIE_tdstSuperObject_ *)g_hSuperObjectHit)->hGlobalMatrix->stTransformMatrix.stCol_3.xZ;
            pcs->vViewFinderPosition.xZ += 1.0f;
            *(HIE_tdstSuperObject_ **)pcs->apExternDsgVarPerso[1] = CSH_fn_hGetMainActorFromSkin(pcs, (HIE_tdstSuperObject_ *)g_hSuperObjectHit);
            bLocked = 1;
        }
        else
        {
            CSH_fn_vCopyWords(&pcs->vViewFinderPosition, &g_stCollideResultPoint);
            *(int *)pcs->apExternDsgVarPerso[1] = 0;
        }
    }
    else
    {
        pcs->vViewFinderPosition.xX = vOrigin.xX + vDir.xX;
        pcs->vViewFinderPosition.xY = vOrigin.xY + vDir.xY;
        pcs->vViewFinderPosition.xZ = vOrigin.xZ + vDir.xZ;
        fn_GetPersoSighting((MTH3D_tdstVector_ *)pcs->avExternDsgVarVector[0], pcs->pTargetActor);
        *(int *)pcs->apExternDsgVarPerso[1] = 0;
    }

    fn_vGetViewportCoordinates(&v2D, &pcs->vViewFinderPosition, pcs->p_stViewport);
    if (GAM_MultiVP_fn_ucGetNumberOfPlayers() == 2)
        v2D.xY *= 2.0f;
    vIcon.i[0] = ((int *)&v2D)[0]; vIcon.i[1] = ((int *)&v2D)[1]; vIcon.i[2] = ((int *)&v2D)[2];
    v2D.xX -= pcs->xViewFinderWidth_2;
    v2D.xY -= pcs->xViewFinderHeight_2;
    vIcon.v.xX += pcs->xViewFinderWidth_2;
    vIcon.v.xY += pcs->xViewFinderHeight_2;
    vDir.xX = pcs->vViewFinderPosition.xX - vOrigin.xX; vDir.xY = pcs->vViewFinderPosition.xY - vOrigin.xY; vDir.xZ = pcs->vViewFinderPosition.xZ - vOrigin.xZ;
    xZ = vDir.xZ; xY = vDir.xY; xX = vDir.xX; MTH_SQR3_TO(xSquared, xX, xY, xZ); MTH_SQRT_TO(xNorm, xSquared);
    if (xNorm != 0.0f)
    {
        xNorm = 1.0f / xNorm;
        ((MTH3D_tdstVector_ *)pcs->avExternDsgVarVector[0])->xX = xNorm * vDir.xX;
        ((MTH3D_tdstVector_ *)pcs->avExternDsgVarVector[0])->xY = xNorm * vDir.xY;
        ((MTH3D_tdstVector_ *)pcs->avExternDsgVarVector[0])->xZ = xNorm * vDir.xZ;
    }
    else
        *(MTH3D_tdstVector_ *)pcs->avExternDsgVarVector[0] = vDir;
    if (bLocked)
    {
        AGO_vAddParticle(50, &stCamShooter_CV.vViewFinderRedIconUV1, &stCamShooter_CV.vViewFinderRedIconUV2, stCamShooter_CV.hVMTViewFinder_white, 0.0f);
        AGO_vSetIcon(pcs->iViewportIndex, pcs->iViewFinderIconId, &v2D.xX, &vIcon.v.xX, 255.0f, stCamShooter_CV.hVMTViewFinder_red);
    }
    else
    {
        AGO_vAddParticle(50, &stCamShooter_CV.vViewFinderWhiteIconUV1, &stCamShooter_CV.vViewFinderWhiteIconUV2, stCamShooter_CV.hVMTViewFinder_white, 0.0f);
        AGO_vSetIcon(pcs->iViewportIndex, pcs->iViewFinderIconId, &v2D.xX, &vIcon.v.xX, 255.0f, stCamShooter_CV.hVMTViewFinder_white);
    }
}

inline void CSH_fn_vRaiseShiftPos(CAM_Shooter_* pcs)
{
    MTH3D_tdstVector_ vShift;

    if (pcs->xDistMax < 4.0f && pcs->vNormalCollision.xZ > 0.0f)
    {
        vShift.xX = hCineInfo->hCurrent->stShiftPos.xX;
        vShift.xY = hCineInfo->hCurrent->stShiftPos.xY;
        vShift.xZ = hCineInfo->hCurrent->stShiftPos.xZ + (4.0f - pcs->xDistMax) / 3.0f;
        fn_ChangeCameraVectorParameter(hCineInfo, (tdeProcedureId_)0x23B, 1, 1, &vShift);
    }
}

inline void CSH_fn_vComputeMousePosition(CAM_Shooter_* pcs, MTH3D_tdstVector_* p_vPos)
{
    MTH3D_tdstVector_ vDir;
    MTH3D_tdstVector_ vHorizon;

    p_vPos->xX = pcs->pTargetActor_position->xX + hCineInfo->hWork->stShiftPos.xX;
    p_vPos->xY = pcs->pTargetActor_position->xY + hCineInfo->hWork->stShiftPos.xY;
    p_vPos->xZ = pcs->pTargetActor_position->xZ + hCineInfo->hWork->stShiftPos.xZ;
    fn_GetPersoNegativeSighting(&vDir, pcs->pTargetActor);
    fn_GetPersoHorizon(&vHorizon, pcs->pTargetActor);
    vDir.xX = pcs->xDistMax * vDir.xX; vDir.xY = pcs->xDistMax * vDir.xY; vDir.xZ = pcs->xDistMax * vDir.xZ;
    fn_RotateVectorByAngle(&vDir, pcs->xTheta_Current, &vHorizon);
    fn_RotateVectorByAngle(&vDir, pcs->xAlpha_User, &vVectorZ.v);
    p_vPos->xX += vDir.xX; p_vPos->xY += vDir.xY; p_vPos->xZ += vDir.xZ;
}

inline void CSH_fn_vForcePosition(CAM_Shooter_* pcs, MTH3D_tdstVector_* p_vPos)
{
    *(int *)&pcs->hCineInfo->stForcePosition.xX = ((int *)p_vPos)[0];
    *(int *)&pcs->hCineInfo->stForcePosition.xY = ((int *)p_vPos)[1];
    *(int *)&pcs->hCineInfo->stForcePosition.xZ = ((int *)p_vPos)[2];
    CAM_fn_vSetResetInternalFlag(pcs->hCineInfo, &pcs->hCineInfo->hCurrent->uwIAFlags, &pcs->hCineInfo->hVisibility->uwIAFlags, &pcs->hCineInfo->hWork->uwIAFlags, 1, 1, 0x2000);
}

unsigned char fn_BackMode(CAM_Shooter_* pcs)
{
    MTH3D_tdstVector_ vPos;

    CSH_fn_vCheckRestart(pcs);

    fn_GetPersoSighting(&pcs->vCameraSighting, pcs->pCamera);

    CSH_fn_vReadInputs(pcs);
    pcs->xTheta_Default = stCamShooter_CV.xTheta_Init; pcs->xTheta_Min = -0.8f; pcs->xTheta_Max = 1.2f; pcs->xDistMax = pcs->xDistMax_Default = stCamShooter_CV.xDistMax_Init;

    if (CSH_fn_bIsInComport(pcs->pTargetActor->hLinkedObject.p_stCharacter->h_Brain->p_stMind, pcs->pMAComport_Climb))
    {
        pcs->xTheta_Default = stCamShooter_CV.xTheta_Init_Climb;
        pcs->xDistMax = pcs->xDistMax_Default = stCamShooter_CV.xDistMax_Init_Climb;
        if (!pcs->bWasClimbing)
        {
            pcs->bWasClimbing = 1;
            pcs->ulDelayTime = g_stEngineStructure.stEngineTimer.ulCurrentTimerCount;
            pcs->bStartAlignCamera = 1;
        }
        else if (g_stEngineStructure.stEngineTimer.ulCurrentTimerCount - pcs->ulDelayTime < 1000)
        {
            float xX, xY, xZ, xSquared, xNorm;

            xX = pcs->pTargetActor_speed->xX; xY = pcs->pTargetActor_speed->xY; xZ = pcs->pTargetActor_speed->xZ;
            MTH_SQR3_TO(xSquared, xX, xY, xZ); MTH_SQRT_TO(xNorm, xSquared);
            if (xNorm < 0.1f)
            {
                fn_ChangeCameraRealParameter(hCineInfo, (tdeProcedureId_)0x244, 1, 1, 8.0f);
                fn_ChangeCameraRealParameter(hCineInfo, (tdeProcedureId_)0x247, 1, 1, 1.0f);
            }
            else
            {
                fn_ChangeCameraRealParameter(hCineInfo, (tdeProcedureId_)0x244, 1, 1, 16.0f);
                fn_ChangeCameraRealParameter(hCineInfo, (tdeProcedureId_)0x247, 1, 1, 2.0f);
            }
        }
    }
    else if (pcs->bWasClimbing)
    {
        pcs->bWasClimbing = 0;
        pcs->ulDelayTime = g_stEngineStructure.stEngineTimer.ulCurrentTimerCount;
        pcs->xTheta_Default = stCamShooter_CV.xTheta_Init_Climb;
        pcs->xDistMax_Default = pcs->xDistMax = stCamShooter_CV.xDistMax_Init_Climb;
    }
    else if (g_stEngineStructure.stEngineTimer.ulCurrentTimerCount - pcs->ulDelayTime < 1000 && fn_bCollideWithGround(pcs->pTargetSkin))
    {
        pcs->xTheta_Default = stCamShooter_CV.xTheta_Init_Climb;
        pcs->xDistMax_Default = pcs->xDistMax = stCamShooter_CV.xDistMax_Init_Climb;
    }
    else if (g_stEngineStructure.stEngineTimer.ulCurrentTimerCount - pcs->ulDelayTime < 2000 &&
             CSH_fn_bIsInComport(pcs->pTargetActor->hLinkedObject.p_stCharacter->h_Brain->p_stMind, pcs->pMAComport_Wait))
    {
        fn_ChangeCameraRealParameter(hCineInfo, (tdeProcedureId_)0x244, 1, 1, 16.0f);
        fn_ChangeCameraRealParameter(hCineInfo, (tdeProcedureId_)0x247, 1, 1, 1.0f);
    }

    fn_GetPersoNegativeSighting(&pcs->vRefAxis, pcs->pTargetActor);
    CSH_fn_vForceRefAxis(pcs);

    CSH_fn_vCheckCeiling(pcs);

    CSH_fn_vUpdateUserTheta(pcs);

    if (CSH_fn_bIsInComport(pcs->pTargetActor->hLinkedObject.p_stCharacter->h_Brain->p_stMind, pcs->pMAComport_Hang) ||
        CSH_fn_bIsInComport(pcs->pTargetActor->hLinkedObject.p_stCharacter->h_Brain->p_stMind, pcs->pMAComport_Climb))
    {
        if (pcs->bMouseDriven)
            CSH_fn_vUpdateMouseAlpha(pcs);
        else
            CSH_fn_vUpdatePadAlpha(pcs);
    }
    else
        pcs->xAlpha_User = 0.0f;

    if (pcs->bMouseDriven)
        CSH_fn_vMouseViewFinder(pcs);
    else
        CSH_fn_vPadViewFinder(pcs);

    pcs->xTheta_Current = pcs->xTheta_User;

    if (!pcs->bMouseDriven)
    {
        CSH_fn_vCheckFastAlign(pcs);
        if (pcs->bFastAlign) CSH_fn_vFastAlign(pcs);
    }

    CSH_fn_vCheckCameraCollision(pcs);

    if (!CSH_fn_bIsInComport(pcs->pTargetActor->hLinkedObject.p_stCharacter->h_Brain->p_stMind, pcs->pMAComport_Climb) &&
        !CSH_fn_bIsInComport(pcs->pTargetActor->hLinkedObject.p_stCharacter->h_Brain->p_stMind, pcs->pMAComport_Hang) &&
        pcs->xTheta_Current < pcs->xTheta_Default)
    {
        float xNorm;

        xNorm = 3.0f + (pcs->xDistMax_Default - 3.0f) * ((pcs->xTheta_Current - pcs->xTheta_Min) / (pcs->xTheta_Default - pcs->xTheta_Min));
        if (pcs->xDistMax > xNorm)
            pcs->xDistMax = xNorm;
    }
    CSH_fn_vRaiseShiftPos(pcs);

    fn_ChangeCameraRealParameter(hCineInfo, (tdeProcedureId_)0x23C, 0, 1, pcs->xDistMax);
    fn_ChangeCameraRealParameter(hCineInfo, (tdeProcedureId_)0x23D, 0, 1, pcs->xDistMax);

    fn_ChangeCameraRealParameter(hCineInfo, (tdeProcedureId_)0x242, 0, 1, pcs->xTheta_Current);
    fn_ChangeCameraRealParameter(hCineInfo, (tdeProcedureId_)0x240, 0, 1, pcs->xAlpha_User);

    if (pcs->bMouseDriven && CSH_MTH_xAbs((float)lInputAxisV) > 400.0f)
    {
        fn_ChangeCameraRealParameter(hCineInfo, (tdeProcedureId_)0x247, 1, 1, 290.0f);
        fn_ChangeCameraRealParameter(hCineInfo, (tdeProcedureId_)0x244, 1, 1, 290.0f);
        CSH_fn_vComputeMousePosition(pcs, &vPos);
        CSH_fn_vForcePosition(pcs, &vPos);
    }

    return 0;
}

void fn_GetTheoreticalPosition_UsingRealPosition(MTH3D_tdstVector_* vTPosition, CAM_Shooter_* pcs, unsigned int iMode)
{
    float xNorm;
    MTH3D_tdstVector_ vDiff;
    MTH3D_tdstVector_ vHorizon;
    MTH3D_tdstVector_ vCenter;
    float xX, xY, xZ, xSquared;

    vCenter.xX = pcs->pTargetActor_position->xX + (iMode == 0 ? &hCineInfo->hCurrent->stShiftPos : &hCineInfo->hWork->stShiftPos)->xX; vCenter.xY = pcs->pTargetActor_position->xY + (iMode == 0 ? &hCineInfo->hCurrent->stShiftPos : &hCineInfo->hWork->stShiftPos)->xY; vCenter.xZ = pcs->pTargetActor_position->xZ + (iMode == 0 ? &hCineInfo->hCurrent->stShiftPos : &hCineInfo->hWork->stShiftPos)->xZ;

    vDiff.xX = pcs->vCameraPosition->xX - vCenter.xX; vDiff.xY = pcs->vCameraPosition->xY - vCenter.xY; vDiff.xZ = pcs->vCameraPosition->xZ - vCenter.xZ;

    vDiff.xZ = xZ = 0.0f;

    xX = vDiff.xX; xY = vDiff.xY; MTH_SQR3_TO(xSquared, xX, xY, xZ); MTH_SQRT_TO(xNorm, xSquared);

    if (xNorm == 0.0f)
    {
        *(int *)&vTPosition->xX = *(int *)&pcs->vCameraPosition->xX; *(int *)&vTPosition->xY = *(int *)&pcs->vCameraPosition->xY; *(int *)&vTPosition->xZ = *(int *)&pcs->vCameraPosition->xZ;
        return;
    }

    vDiff.xX = vDiff.xX * (pcs->xDistMax / xNorm); vDiff.xY = vDiff.xY * (pcs->xDistMax / xNorm); vDiff.xZ = vDiff.xZ * (pcs->xDistMax / xNorm);

    fn_GetPersoNegativeSighting(&vHorizon, pcs->pCamera);
    vHorizon.xZ = 0.0f;
    fn_RotateVectorByAngle(&vHorizon, -1.5707964f, &vVectorZ.v);

    {
        /* Block-scoped norm (absent from the debug local list): gives retail's FP register order. */
        float xN2;
        MTH_VECTOR_NORM_TO(xN2, vHorizon);
        if (xN2 != 0.0f) { xN2 = 1.0f / xN2; vHorizon.xX = xN2 * vHorizon.xX; vHorizon.xY = xN2 * vHorizon.xY; vHorizon.xZ = xN2 * vHorizon.xZ; }
    }

    fn_RotateVectorByAngle(&vDiff, pcs->bObstacleCollision ? pcs->xTheta_Imposed : pcs->xTheta_User, &vHorizon);

    vTPosition->xX = vCenter.xX + vDiff.xX; vTPosition->xY = vCenter.xY + vDiff.xY; vTPosition->xZ = vCenter.xZ + vDiff.xZ;
}

/* Squared-norm helper taking the components by value: with the statement-level
   sqrt.s after it, the second component's norm reloads the just-stored x as
   retail does (a macro or pointer helper forwards it from the register). */
inline float CSH_xSqr3(float _x, float _y, float _z)
{
    float _s;
    MTH_SQR3_TO(_s, _x, _y, _z);
    return _s;
}
/* Function-scoped optimisation level 4 gives retail's FP register order for
   the 0.6f / 0.0f constants and xFactor. */
#pragma push
#pragma optimization_level 4
void fn_PutCameraAgainstWall(CAM_Shooter_* pcs, MTH3D_tdstVector_* p_vOrigin, float xDistanceToTarget)
{
    CSH_tduWordVector vRayCast;
    CSH_tduWordVector vHorizon;
    float xFactor;
    float xAngle;
    float xTheoreticalDistance;
    float xNewTheta;
    static float xMultiplier = 1.0f;
    float xX, xY, xZ, xSquared;

    xAngle = fn_xAngleVectorVertical(&pcs->vNormalCollision, &vVectorZ.v);
    if (CSH_MTH_xAbs(xAngle) < 0.7853982f || CSH_MTH_xAbs(xAngle) > 2.3561945f)
    {
        pcs->xDistMax = xDistanceToTarget;
        pcs->xTheta_Imposed = pcs->xTheta_User;
    }
    else
    {
        xTheoreticalDistance = pcs->xDistMax_Default + 0.6f;
        xFactor = (xTheoreticalDistance - xDistanceToTarget) / xTheoreticalDistance;
        if (xFactor < 0.0f)
            xFactor = 0.0f;
        else
            xFactor *= xMultiplier;
        xNewTheta = pcs->xTheta_Default + (1.0f - pcs->xTheta_Default) * xFactor;
        if (xNewTheta > 1.0f)
            xNewTheta = 1.0f;
        pcs->xTheta_Imposed = xNewTheta;
        vRayCast.i[0] = ((int*)&pcs->vRayCastDirection)[0];
        vRayCast.i[1] = ((int*)&pcs->vRayCastDirection)[1];
        vRayCast.i[2] = ((int*)&pcs->vRayCastDirection)[2];
        vRayCast.v.xZ = 0.0f;
        if (vRayCast.v.xX == 0.0f && vRayCast.v.xY == 0.0f && vRayCast.v.xZ == 0.0f)
            fn_GetPersoNegativeSighting(&vRayCast.v, pcs->pTargetActor);
        xSquared = CSH_xSqr3(vRayCast.v.xX, vRayCast.v.xY, vRayCast.v.xZ); MTH_SQRT_TO(xSquared, xSquared); vRayCast.v.xX = vRayCast.v.xX * (xTheoreticalDistance / xSquared);
        xSquared = CSH_xSqr3(vRayCast.v.xX, vRayCast.v.xY, vRayCast.v.xZ); MTH_SQRT_TO(xSquared, xSquared); vRayCast.v.xY = vRayCast.v.xY * (xTheoreticalDistance / xSquared);
        xSquared = CSH_xSqr3(vRayCast.v.xX, vRayCast.v.xY, vRayCast.v.xZ); MTH_SQRT_TO(xSquared, xSquared); vRayCast.v.xZ = vRayCast.v.xZ * (xTheoreticalDistance / xSquared);

        vHorizon.i[0] = ((int*)&pcs->vRefAxis)[0];
        vHorizon.i[1] = ((int*)&pcs->vRefAxis)[1];
        vHorizon.i[2] = ((int*)&pcs->vRefAxis)[2];
        fn_RotateVectorByAngle(&vHorizon.v, -1.5707964f, &vVectorZ.v);
        fn_RotateVectorByAngle(&vRayCast.v, xNewTheta, &vHorizon.v);
        fn_CollisionRayCast(pcs->pCamera, &pcs->vRayCastOrigin, &vRayCast.v, 0);
        if (g_stCollideResultPoint.v.xX == 0.0f && g_stCollideResultPoint.v.xY == 0.0f && g_stCollideResultPoint.v.xZ == 0.0f)
        {
            pcs->xDistMax = pcs->xDistMax_Default;
        }
        else
        {
            xX = g_stCollideResultPoint.v.xX - pcs->vRayCastOrigin.xX; xY = g_stCollideResultPoint.v.xY - pcs->vRayCastOrigin.xY; xZ = g_stCollideResultPoint.v.xZ - pcs->vRayCastOrigin.xZ;
            { float xDist; MTH_SQR3_TO(xSquared, xX, xY, xZ); MTH_SQRT_TO(xDist, xSquared); pcs->xDistMax = xDist - 0.6f; }
            if (pcs->xDistMax < pcs->xDistMax_Default)
            {
                pcs->bObstacleCollision = 1;
                if (pcs->xDistMax < 1.0f)
                    pcs->xDistMax = 1.0f;
            }
            else
                pcs->xDistMax = pcs->xDistMax_Default;
        }
    }
}

#pragma pop

void fn_CreateRaycastDirection(CAM_Shooter_* pcs, MTH3D_tdstVector_* vRayCastDirection, MTH3D_tdstVector_* vCentralSegment, MTH3D_tdstVector_* p_vShift)
{
    MTH3D_tdstVector_ vTemp;
    float xNorm;
    float xX, xY, xZ;
    float xSquared;
    float xScale;

    *(int *)&vRayCastDirection->xX = *(int *)&vCentralSegment->xX; *(int *)&vRayCastDirection->xY = *(int *)&vCentralSegment->xY; *(int *)&vRayCastDirection->xZ = *(int *)&vCentralSegment->xZ;

    xX = vRayCastDirection->xX; xY = vRayCastDirection->xY; xZ = vRayCastDirection->xZ; MTH_SQR3_TO(xSquared, xX, xY, xZ); MTH_SQRT_TO(xNorm, xSquared); if (xNorm != 0.0f)
    {
        xScale = (pcs->xDistMax_Default / xNorm) + 0.6f;
        vRayCastDirection->xX = xScale * vRayCastDirection->xX; vRayCastDirection->xY = xScale * vRayCastDirection->xY; vRayCastDirection->xZ = xScale * vRayCastDirection->xZ;
    }
    else
    {
        fn_GetPersoNegativeSighting(&vTemp, pcs->pCamera);
        vRayCastDirection->xX = (pcs->xDistMax_Default + 0.6f) * vTemp.xX; vRayCastDirection->xY = (pcs->xDistMax_Default + 0.6f) * vTemp.xY; vRayCastDirection->xZ = (pcs->xDistMax_Default + 0.6f) * vTemp.xZ;
    }
}

/* Retail inlines each of these steps into fn_MarioMode on a single source line
   (3331, 3337, 3341, 3348, 3353, 3357, 3362, 3364, 3370, 3374, 3376, 3389)
   with their own stack slots, so they were separate inline helpers; the names
   are not recovered. Retail calls fn_PutCameraAgainstWall and
   fn_CreateRaycastDirection with one more pointer argument (a1 / a3) than
   their .debug signatures list. MWCC leaves unused parameters out of .debug,
   so both definitions now take that parameter and never read it. */

inline int CSH_fn_bIsNullVector(MTH3D_tdstVector_* p_v)
{
    return p_v->xX == 0.0f && p_v->xY == 0.0f && p_v->xZ == 0.0f;
}

inline int CSH_fn_bEqualVector(MTH3D_tdstVector_* p_vA, MTH3D_tdstVector_* p_vB)
{
    return p_vA->xX == p_vB->xX && p_vA->xY == p_vB->xY && p_vA->xZ == p_vB->xZ;
}

inline float CSH_xSqrt(float x)
{
    MTH_SQRT_TO(x, x);
    return x;
}

inline float CSH_xNormVector(MTH3D_tdstVector_* p_v)
{
    float xZ, xY, xX, xN, xSq;

    xX = p_v->xX; xY = p_v->xY; xZ = p_v->xZ;
    MTH_SQR3_TO(xSq, xX, xY, xZ);
    MTH_SQRT_TO(xN, xSq);
    return xN;
}

inline void CSH_M_vMulAddVector(MTH3D_tdstVector_* p_vDest, float xFactor, MTH3D_tdstVector_* p_vA, MTH3D_tdstVector_* p_vB)
{
    p_vDest->xX = xFactor * p_vA->xX + p_vB->xX; p_vDest->xY = xFactor * p_vA->xY + p_vB->xY; p_vDest->xZ = xFactor * p_vA->xZ + p_vB->xZ;
}

inline void CSH_fn_vMarioComputeSpeeds(CAM_Shooter_* pcs)
{
    MTH3D_tdstVector_ vHorizon;
    MTH3D_tdstVector_ vBanking;
    float xSpeedX;
    float xSpeedY;

    if (bMovedCameraX)
        xSpeedX = (float)(lInputAxisV < 0 ? lInputAxisV + 25 : lInputAxisV - 25);
    else
        xSpeedX = 0.0f;
    if (bMovedCameraY)
        xSpeedY = (float)(lInputAxisZ < 0 ? 25 - lInputAxisZ : -25 - lInputAxisZ);
    else
        xSpeedY = 0.0f;
    fn_GetPersoHorizon(&vHorizon, pcs->pCamera);
    vHorizon.xX = xSpeedX * vHorizon.xX; vHorizon.xY = xSpeedX * vHorizon.xY; vHorizon.xZ = xSpeedX * vHorizon.xZ;
    fn_GetPersoBanking(&vBanking, pcs->pCamera);
    vBanking.xX = xSpeedY * vBanking.xX; vBanking.xY = xSpeedY * vBanking.xY; vBanking.xZ = xSpeedY * vBanking.xZ;
    pcs->vProposedSpeed.xX = vHorizon.xX + vBanking.xX; pcs->vProposedSpeed.xY = vHorizon.xY + vBanking.xY; pcs->vProposedSpeed.xZ = vHorizon.xZ + vBanking.xZ;
    if (pcs->vProposedSpeed.xX != 0.0f || pcs->vProposedSpeed.xY != 0.0f || pcs->vProposedSpeed.xZ != 0.0f)
    {
        float xZ, xY, xX, xN, xSquared;

        xX = pcs->vProposedSpeed.xX; xY = pcs->vProposedSpeed.xY; xZ = pcs->vProposedSpeed.xZ; MTH_SQR3_TO(xSquared, xX, xY, xZ); MTH_SQRT_TO(xN, xSquared);
        if (xN != 0.0f)
        {
            xN = 1.0f / xN;
            pcs->vProposedSpeed.xX = xN * pcs->vProposedSpeed.xX; pcs->vProposedSpeed.xY = xN * pcs->vProposedSpeed.xY; pcs->vProposedSpeed.xZ = xN * pcs->vProposedSpeed.xZ;
        }
    }

    if (pcs->bAlignCamera)
    {
        fn_GetPersoHorizon(&pcs->vActualSpeed, pcs->pCamera);
        if (pcs->xTargetAngle > 0.0f)
        {
            pcs->vActualSpeed.xX = -pcs->vActualSpeed.xX; pcs->vActualSpeed.xY = -pcs->vActualSpeed.xY; pcs->vActualSpeed.xZ = -pcs->vActualSpeed.xZ;
        }
    }
    else
    {
        float xZ, xY, xX, xN, xSquared;

        pcs->vActualSpeed.xX = pcs->vOldSighting.xX - pcs->vCameraSighting.xX; pcs->vActualSpeed.xY = pcs->vOldSighting.xY - pcs->vCameraSighting.xY; pcs->vActualSpeed.xZ = pcs->vOldSighting.xZ - pcs->vCameraSighting.xZ;
        xZ = pcs->vActualSpeed.xZ; xY = pcs->vActualSpeed.xY; xX = pcs->vActualSpeed.xX; MTH_SQR3_TO(xSquared, xX, xY, xZ); MTH_SQRT_TO(xN, xSquared);
        if (xN > 0.01f)
        {
            float xZ, xY, xX, xN, xSquared;

            xZ = pcs->vActualSpeed.xZ; xY = pcs->vActualSpeed.xY; xX = pcs->vActualSpeed.xX; MTH_SQR3_TO(xSquared, xX, xY, xZ); MTH_SQRT_TO(xN, xSquared);
            if (xN != 0.0f)
            {
                xN = 1.0f / xN;
                pcs->vActualSpeed.xX = xN * pcs->vActualSpeed.xX; pcs->vActualSpeed.xY = xN * pcs->vActualSpeed.xY; pcs->vActualSpeed.xZ = xN * pcs->vActualSpeed.xZ;
            }
        }
        else
        {
            pcs->vActualSpeed.xX = 0.0f; pcs->vActualSpeed.xY = 0.0f; pcs->vActualSpeed.xZ = 0.0f;
        }
    }
}

inline void CSH_fn_vMarioCheckClimb(CAM_Shooter_* pcs)
{
    if (CSH_fn_bIsInComport(pcs->pTargetActor->hLinkedObject.p_stCharacter->h_Brain->p_stMind, pcs->pMAComport_Climb))
    {
        pcs->xDistMax = pcs->xDistMax_Default = stCamShooter_CV.xDistMax_Init_Climb;
        if (!pcs->bWasClimbing)
        {
            pcs->bWasClimbing = 1;
            pcs->bStartAlignCamera = 1;
        }
    }
    else
    {
        pcs->bWasClimbing = 0;
        if (pcs->bLowCeiling)
        {
            CAM_fn_vSetResetInternalFlag(hCineInfo, &hCineInfo->hCurrent->uwIAFlags, &hCineInfo->hVisibility->uwIAFlags, &hCineInfo->hWork->uwIAFlags, 1, 1, 0x80);
            pcs->xTheta_Default = 0.1f;
            bMovedCameraY = 0;
        }
        else if (!fn_bCollideWithGround(pcs->pTargetSkin) && pcs->pTargetActor_speed->xZ < -0.2f &&
                 !CSH_fn_bIsInComport(pcs->pTargetActor->hLinkedObject.p_stCharacter->h_Brain->p_stMind, pcs->pMAComport_Climb))
        {
            float xZ, xY, xX, xN, xSquared, xSpeed;

            CAM_fn_vSetResetInternalFlag(hCineInfo, &hCineInfo->hCurrent->uwIAFlags, &hCineInfo->hVisibility->uwIAFlags, &hCineInfo->hWork->uwIAFlags, 1, 1, 0x80);
            CAM_fn_vSetResetInternalFlag(hCineInfo, &hCineInfo->hCurrent->uwDNMFlags, &hCineInfo->hVisibility->uwDNMFlags, &hCineInfo->hWork->uwDNMFlags, 1, 1, 0x20);
            CAM_fn_vSetResetInternalFlag(hCineInfo, &hCineInfo->hCurrent->uwDNMFlags, &hCineInfo->hVisibility->uwDNMFlags, &hCineInfo->hWork->uwDNMFlags, 1, 1, 2);
            xX = pcs->pTargetActor_speed->xX; xY = pcs->pTargetActor_speed->xY; xZ = pcs->pTargetActor_speed->xZ; MTH_SQR3_TO(xSquared, xX, xY, xZ); MTH_SQRT_TO(xN, xSquared);
            xSpeed = 1.1f * xN;
            fn_ChangeCameraRealParameter(hCineInfo, (tdeProcedureId_)0x244, 1, 1, xSpeed);
            fn_ChangeCameraRealParameter(hCineInfo, (tdeProcedureId_)0x24A, 1, 1, xSpeed);
        }
        else
            pcs->bRaiseCamera = 0;
    }
}

inline void CSH_fn_vMarioGCubeShift(CAM_Shooter_* pcs)
{
    MTH3D_tdstVector_ vShift;
    MTH3D_tdstVector_ vDiff;
    MTH3D_tdstVector_ vSighting;
    float xAngle;

    xAngle = CSH_MTH_xAbs(pcs->xTargetAngle);
    if (bGCubeVersion)
    {
        vDiff.xX = pcs->vCameraPosition->xX - pcs->pTargetActor_position->xX;
        vDiff.xY = pcs->vCameraPosition->xY - pcs->pTargetActor_position->xY;
        vDiff.xZ = pcs->vCameraPosition->xZ - pcs->pTargetActor_position->xZ;
        fn_GetPersoSighting(&vSighting, pcs->pTargetActor);
        xAngle = CSH_MTH_xAbs(fn_xAngleVectorXOY(&vSighting, &vDiff));
        if (xAngle >= 0.17453294f && xAngle <= 2.9670599f)
        {
            float xSpeed;


            xSpeed = CSH_xNormVector(pcs->pTargetActor_speed);
            vShift.xZ = -0.5f;
            vShift.xX = 0.0f;
            if (xAngle < 1.5707964f)
                vShift.xY = -(xAngle - 0.7853982f) * xSpeed / 1.5707964f;
            else
                vShift.xY = -(2.6179938f - xAngle) * xSpeed / 1.5707964f;
            fn_ChangeCameraVectorParameter(hCineInfo, (tdeProcedureId_)0x23A, 1, 1, &vShift);
        }
        else if (xAngle < 0.7853982f)
        {
            vShift.xZ = -2.0f;
            vShift.xY = 0.0f;
            vShift.xX = 0.0f;
            fn_ChangeCameraVectorParameter(hCineInfo, (tdeProcedureId_)0x23A, 1, 1, &vShift);
        }
    }
    else if (xAngle > 0.7853982f && xAngle < 2.3561945f)
    {
        vShift.xZ = 0.0f;
        vShift.xX = 0.0f;
        vShift.xY = -(0.7853982f - CSH_MTH_xAbs(xAngle - 1.5707964f)) * CSH_xNormVector(pcs->pTargetActor_speed) / 1.7f;
        fn_ChangeCameraVectorParameter(hCineInfo, (tdeProcedureId_)0x23A, 1, 1, &vShift);
    }
}

inline void CSH_fn_vMarioUpdateTheta(CAM_Shooter_* pcs)
{
    float xDelta;
    float xDefault;

    if (!pcs->bIsDigitalInput)
    {
        xDefault = pcs->xTheta_Default;
        if (!bMovedCameraY)
        {
            pcs->xDeltaTheta_User /= 2.0f;
            xDelta = pcs->xDeltaTheta_User;
            if (CSH_MTH_xAbs(xDelta) < 0.05f)
            {
                pcs->xDeltaTheta_User = 0.0f;
                pcs->xTheta_User = xDefault;
            }
            else
                pcs->xTheta_User = xDefault + xDelta;
        }
        else
        {
            xDelta = (float)lInputAxisZ;
            xDelta = xDelta < 0.0f ? 12.0f + xDelta : xDelta - 12.0f;
            xDelta = (float)g_stEngineStructure.stEngineTimer.ulUsefulDeltaTime * xDelta;
            xDelta = xDelta / 13000.0f;
            {
                float xSq = xDelta * CSH_MTH_xAbs(xDelta);
                pcs->xDeltaTheta_User -= xSq;
            }
            pcs->xTheta_User = xDefault + pcs->xDeltaTheta_User;
        }
    }
    if (pcs->xTheta_User > pcs->xTheta_Max)
    {
        pcs->xTheta_User = pcs->xTheta_Max;
        pcs->xDeltaTheta_User = pcs->xTheta_Max - pcs->xTheta_Default;
    }
    else if (pcs->xTheta_User < pcs->xTheta_Min)
    {
        pcs->xTheta_User = pcs->xTheta_Min;
        pcs->xDeltaTheta_User = pcs->xTheta_Min - pcs->xTheta_Default;
    }
}

inline void CSH_fn_vMarioUpdateRefAxis(CAM_Shooter_* pcs)
{
    if (bMovedCameraX)
    {
        CAM_fn_vSetResetInternalFlag(hCineInfo, &hCineInfo->hCurrent->uwIAFlags, &hCineInfo->hVisibility->uwIAFlags, &hCineInfo->hWork->uwIAFlags, 1, 1, 0x80);
        CAM_fn_vSetResetInternalFlag(hCineInfo, &hCineInfo->hCurrent->uwDNMFlags, &hCineInfo->hVisibility->uwDNMFlags, &hCineInfo->hWork->uwDNMFlags, 1, 0, 4);
        fn_ChangeCameraRealParameter(hCineInfo, (tdeProcedureId_)0x247, 1, 1, 6.0f);
        fn_ChangeCameraRealParameter(hCineInfo, (tdeProcedureId_)0x244, 1, 1, 67.0f);
        pcs->ulAlignDelayTime = 0;
        fn_RotateVectorByAngle(&pcs->vRefAxis, (float)g_stEngineStructure.stEngineTimer.ulUsefulDeltaTime * (-0.000025f * (float)(lInputAxisV > 0 ? lInputAxisV - 12 : lInputAxisV + 12)), &vVectorZ.v);
    }
    else if (!pcs->bSideCollision)
    {
        fn_GetPersoNegativeSighting(&pcs->vRefAxis, pcs->pCamera);
        pcs->vRefAxis.xZ = 0.0f;
        if (pcs->vRefAxis.xX != 0.0f || pcs->vRefAxis.xY != 0.0f || pcs->vRefAxis.xZ != 0.0f)
        {
            float xZ, xY, xX, xN, xSquared;

            xX = pcs->vRefAxis.xX; xY = pcs->vRefAxis.xY; xZ = pcs->vRefAxis.xZ; MTH_SQR3_TO(xSquared, xX, xY, xZ); MTH_SQRT_TO(xN, xSquared);
            if (xN != 0.0f)
            {
                xN = 1.0f / xN;
                pcs->vRefAxis.xX = xN * pcs->vRefAxis.xX; pcs->vRefAxis.xY = xN * pcs->vRefAxis.xY; pcs->vRefAxis.xZ = xN * pcs->vRefAxis.xZ;
            }
        }
        else
            fn_GetPersoNegativeSighting(&pcs->vRefAxis, pcs->pTargetActor);
    }
}

inline void CSH_fn_vMarioTheoreticalPosition(CAM_Shooter_* pcs)
{
    MTH3D_tdstVector_ vShift;
    MTH3D_tdstVector_ vAxis;
    float xZ, xY, xX;

    xX = pcs->pTargetActor_position->xX + hCineInfo->hCurrent->stShiftPos.xX;
    xY = pcs->pTargetActor_position->xY + hCineInfo->hCurrent->stShiftPos.xY;
    xZ = pcs->pTargetActor_position->xZ + hCineInfo->hCurrent->stShiftPos.xZ;
    vShift.xX = pcs->xDistMax * pcs->vRefAxis.xX; vShift.xY = pcs->xDistMax * pcs->vRefAxis.xY; vShift.xZ = pcs->xDistMax * pcs->vRefAxis.xZ;
    *(int *)&vAxis.xX = ((int *)&pcs->vRefAxis)[0]; *(int *)&vAxis.xY = ((int *)&pcs->vRefAxis)[1]; *(int *)&vAxis.xZ = ((int *)&pcs->vRefAxis)[2];
    fn_RotateVectorByAngle(&vAxis, -1.5707964f, &vVectorZ.v);
    fn_RotateVectorByAngle(&vShift, pcs->xTheta_User, &vAxis);
    pcs->vTheoreticalPosition.xX = xX + vShift.xX; pcs->vTheoreticalPosition.xY = xY + vShift.xY; pcs->vTheoreticalPosition.xZ = xZ + vShift.xZ;
}

inline void CSH_fn_vMarioCheckCollision(CAM_Shooter_* pcs)
{
    MTH3D_tdstVector_ vSegment;
    MTH3D_tdstVector_ vTemp2;
    MTH3D_tdstVector_ vRay2;
    MTH3D_tdstVector_ vOrigin;
    MTH3D_tdstVector_ vTemp1;
    MTH3D_tdstVector_ vDir;
    MTH3D_tdstVector_ vHorizon;
    CSH_tduWordVector vOrigin1;
    CSH_tduWordVector vOrigin2;
    float xAngle;
    float xDist1;
    float xDist2;
    int bOk;
    int bHit1;
    int bHit2;

    *(int *)&vOrigin.xX = ((int *)pcs->pTargetActor_position)[0]; *(int *)&vOrigin.xY = ((int *)pcs->pTargetActor_position)[1]; *(int *)&vOrigin.xZ = ((int *)pcs->pTargetActor_position)[2];
    {
        MTH3D_tdstVector_ vShift;
        float xShift;

        xShift = -hCineInfo->hWork->stShiftTarget.xY;
        vShift.xX = xShift * pcs->vCameraSighting.xX; vShift.xY = xShift * pcs->vCameraSighting.xY; vShift.xZ = xShift * pcs->vCameraSighting.xZ;
        vOrigin.xX = vShift.xX + vOrigin.xX; vOrigin.xY = vShift.xY + vOrigin.xY; vOrigin.xZ = vShift.xZ + vOrigin.xZ;
    }
    vOrigin.xZ += (CSH_fn_bIsInComport(pcs->pTargetActor->hLinkedObject.p_stCharacter->h_Brain->p_stMind, pcs->pMAComport_Hang) ||
                   CSH_fn_bIsInComport(pcs->pTargetActor->hLinkedObject.p_stCharacter->h_Brain->p_stMind, pcs->pMAComport_Climb)) ? 3.5f : 1.5f;
    if (pcs->bAlignCamera && !pcs->bObstacleCollision)
    {
        fn_GetTheoreticalPosition_UsingRealPosition(&vTemp1, pcs, 0);
        vSegment.xX = vTemp1.xX - vOrigin.xX; vSegment.xY = vTemp1.xY - vOrigin.xY; vSegment.xZ = vTemp1.xZ - vOrigin.xZ;
    }
    else
    {
        vSegment.xX = pcs->vTheoreticalPosition.xX - vOrigin.xX; vSegment.xY = pcs->vTheoreticalPosition.xY - vOrigin.xY; vSegment.xZ = pcs->vTheoreticalPosition.xZ - vOrigin.xZ;
    }

    if (pcs->vProposedSpeed.xX != 0.0f || pcs->vProposedSpeed.xY != 0.0f || pcs->vProposedSpeed.xZ != 0.0f)
    {
        float xZ, xY, xX, xN, xSquared;

        xX = pcs->vProposedSpeed.xX; xY = pcs->vProposedSpeed.xY; xZ = pcs->vProposedSpeed.xZ; MTH_SQR3_TO(xSquared, xX, xY, xZ); MTH_SQRT_TO(xN, xSquared);
        if (xN != 0.0f)
        {
            xN = 1.0f / xN;
            vDir.xX = xN * pcs->vProposedSpeed.xX; vDir.xY = xN * pcs->vProposedSpeed.xY; vDir.xZ = xN * pcs->vProposedSpeed.xZ;
        }
        else
            vDir = pcs->vProposedSpeed;
        bOk = 1;
    }
    else if (pcs->vActualSpeed.xX != 0.0f || pcs->vActualSpeed.xY != 0.0f || pcs->vActualSpeed.xZ != 0.0f)
    {
        float xZ, xY, xX, xN, xSquared;

        xX = pcs->vActualSpeed.xX; xY = pcs->vActualSpeed.xY; xZ = pcs->vActualSpeed.xZ; MTH_SQR3_TO(xSquared, xX, xY, xZ); MTH_SQRT_TO(xN, xSquared);
        if (xN != 0.0f)
        {
            xN = 1.0f / xN;
            vDir.xX = xN * pcs->vActualSpeed.xX; vDir.xY = xN * pcs->vActualSpeed.xY; vDir.xZ = xN * pcs->vActualSpeed.xZ;
        }
        else
            vDir = pcs->vActualSpeed;
        bOk = 1;
    }
    else
    {
        vDir.xX = 0.0f; vDir.xY = 0.0f; vDir.xZ = 0.0f;
        bOk = 0;
    }
    if (bOk)
    {
        float xBZ, xAZ, xBY, xAY, xBX, xAX, xDot;

        xBX = pcs->vCameraSighting.xX; xAX = vDir.xX; xBY = pcs->vCameraSighting.xY; xAY = vDir.xY; xBZ = pcs->vCameraSighting.xZ; xAZ = vDir.xZ;
        asm { mula.s xAX, xBX }
        asm { madda.s xAY, xBY }
        asm { madd.s xDot, xAZ, xBZ }
        bOk = CSH_MTH_xAbs(xDot) < 0.95f;
    }
    fn_GetPersoHorizon(&vHorizon, pcs->pCamera);
    if (!pcs->bObstacleCollision && bOk)
    {
        xAngle = fn_xAngleVectorVertical(&vDir, &vHorizon);
        pcs->iIndexSector = (int)(xAngle / 1.5707964f);
        xAngle = 1.5707964f * (float)pcs->iIndexSector;
        *(int *)&pcs->vCheckCollisionShift.xX = *(int *)&vHorizon.xX; *(int *)&pcs->vCheckCollisionShift.xY = *(int *)&vHorizon.xY; *(int *)&pcs->vCheckCollisionShift.xZ = *(int *)&vHorizon.xZ;
        *(int *)&pcs->vCheckCollisionShift1.xX = *(int *)&vHorizon.xX; *(int *)&pcs->vCheckCollisionShift1.xY = *(int *)&vHorizon.xY; *(int *)&pcs->vCheckCollisionShift1.xZ = *(int *)&vHorizon.xZ;
        if (xAngle >= 0.0f)
        {
            fn_RotateVectorByAngle(&pcs->vCheckCollisionShift, 0.64350098f + xAngle, &pcs->vCameraSighting);
            fn_RotateVectorByAngle(&pcs->vCheckCollisionShift1, xAngle - 0.64350098f, &pcs->vCameraSighting);
        }
        else
        {
            fn_RotateVectorByAngle(&pcs->vCheckCollisionShift, xAngle - 0.64350098f, &pcs->vCameraSighting);
            fn_RotateVectorByAngle(&pcs->vCheckCollisionShift1, 0.64350098f + xAngle, &pcs->vCameraSighting);
        }
        if (GAM_MultiVP_fn_ucGetNumberOfPlayers() == 2)
        {
            pcs->vCheckCollisionShift1.xZ += pcs->vCheckCollisionShift1.xZ;
            pcs->vCheckCollisionShift.xZ += pcs->vCheckCollisionShift.xZ;
        }
    }
    fn_CreateRaycastDirection(pcs, &vTemp2, &vSegment, &pcs->vCheckCollisionShift);
    fn_CreateRaycastDirection(pcs, &vRay2, &vSegment, &pcs->vCheckCollisionShift1);

    vOrigin1.i[0] = *(int *)&vOrigin.xX; vOrigin1.i[1] = *(int *)&vOrigin.xY; vOrigin1.i[2] = *(int *)&vOrigin.xZ;
    fn_CollisionRayCast(pcs->pCamera, &vOrigin1.v, &vTemp2, 0);
    bHit1 = !CSH_fn_bIsNullVector(&g_stCollideResultPoint.v);
    {
        float xZ, xY, xX, xSquared;

        vTemp1.xX = vOrigin1.v.xX - g_stCollideResultPoint.v.xX; vTemp1.xY = vOrigin1.v.xY - g_stCollideResultPoint.v.xY; vTemp1.xZ = vOrigin1.v.xZ - g_stCollideResultPoint.v.xZ;
        xZ = vTemp1.xZ; xY = vTemp1.xY; xX = vTemp1.xX; MTH_SQR3_TO(xSquared, xX, xY, xZ); MTH_SQRT_TO(xDist1, xSquared);
    }
    CSH_fn_vCopyWords(&pcs->vNormalCollision, (CSH_tduWordVector *)&g_stCollideResultVector);
    CSH_fn_vCopyWords(&pcs->vCollisionPoint, &g_stCollideResultPoint);

    vOrigin2.i[0] = *(int *)&vOrigin.xX; vOrigin2.i[1] = *(int *)&vOrigin.xY; vOrigin2.i[2] = *(int *)&vOrigin.xZ;
    fn_CollisionRayCast(pcs->pCamera, &vOrigin2.v, &vRay2, 0);
    {
        float xZ, xY, xX, xSquared;

        vTemp1.xX = vOrigin2.v.xX - g_stCollideResultPoint.v.xX; vTemp1.xY = vOrigin2.v.xY - g_stCollideResultPoint.v.xY; vTemp1.xZ = vOrigin2.v.xZ - g_stCollideResultPoint.v.xZ;
        xZ = vTemp1.xZ; xY = vTemp1.xY; xX = vTemp1.xX; MTH_SQR3_TO(xSquared, xX, xY, xZ); MTH_SQRT_TO(xDist2, xSquared);
    }
    bHit2 = !CSH_fn_bIsNullVector(&g_stCollideResultPoint.v);
    pcs->bCollision = bHit1 || bHit2;
    if ((xDist1 > xDist2 || !bHit1) && bHit2)
    {
        CSH_fn_vCopyWords(&pcs->vNormalCollision, (CSH_tduWordVector *)&g_stCollideResultVector);
        CSH_fn_vCopyWords(&pcs->vCollisionPoint, &g_stCollideResultPoint);
        CSH_fn_vCopyWords(&pcs->vRayCastDirection, (CSH_tduWordVector *)&vRay2);
        *(int *)&pcs->vRayCastOrigin.xX = vOrigin2.i[0]; *(int *)&pcs->vRayCastOrigin.xY = vOrigin2.i[1]; *(int *)&pcs->vRayCastOrigin.xZ = vOrigin2.i[2];
    }
    else
    {
        *(int *)&pcs->vRayCastOrigin.xX = vOrigin1.i[0]; *(int *)&pcs->vRayCastOrigin.xY = vOrigin1.i[1]; *(int *)&pcs->vRayCastOrigin.xZ = vOrigin1.i[2];
        CSH_fn_vCopyWords(&pcs->vRayCastDirection, (CSH_tduWordVector *)&vTemp2);
    }

    if (pcs->bCollision)
    {
        unsigned char bOtherWall;

        vTemp1.xX = vOrigin.xX - pcs->vCollisionPoint.xX; vTemp1.xY = vOrigin.xY - pcs->vCollisionPoint.xY; vTemp1.xZ = vOrigin.xZ - pcs->vCollisionPoint.xZ;
        xAngle = 3.1415927f - fn_xAngleVectorVertical(&pcs->vRayCastDirection, &pcs->vCameraSighting);
        {
            float xZ, xY, xX, xSquared;

            xZ = vTemp1.xZ; xY = vTemp1.xY; xX = vTemp1.xX; MTH_SQR3_TO(xSquared, xX, xY, xZ); MTH_SQRT_TO(xDist1, xSquared);
        }
        xDist1 = xDist1 * cosf(CSH_MTH_xAbs(xAngle));
        vTemp1.xX = pcs->vRayCastOrigin.xX + pcs->vRayCastDirection.xX; vTemp1.xY = pcs->vRayCastOrigin.xY + pcs->vRayCastDirection.xY; vTemp1.xZ = pcs->vRayCastOrigin.xZ + pcs->vRayCastDirection.xZ;
        vTemp2.xX = -pcs->vRayCastDirection.xX; vTemp2.xY = -pcs->vRayCastDirection.xY; vTemp2.xZ = -pcs->vRayCastDirection.xZ;
        fn_CollisionRayCast(pcs->pCamera, &vTemp1, &vTemp2, 0);
        bOtherWall = !CSH_fn_bIsNullVector(&g_stCollideResultVector) && !CSH_fn_bEqualVector(&pcs->vNormalCollision, &g_stCollideResultVector);
        if (bOtherWall)
        {
            if (!bMovedCameraX)
            {
                float xAngleXOY;
                int bWall;

                xAngle = CSH_MTH_xAbs(fn_xAngleVectorVertical(&pcs->vNormalCollision, &g_stCollideResultVector));
                xAngleXOY = CSH_MTH_xAbs(fn_xAngleVectorXOY(&pcs->vNormalCollision, &g_stCollideResultVector));
                bWall = (xAngle < 0.7853982f || xAngle > 2.3561945f) && xAngleXOY < 2.3561945f;
                if (bWall)
                {
                    float xZ, xY, xX, xN, xSquared;

                    xX = pcs->pTargetActor_speed->xX; xY = pcs->pTargetActor_speed->xY; xZ = pcs->pTargetActor_speed->xZ; MTH_SQR3_TO(xSquared, xX, xY, xZ); MTH_SQRT_TO(xN, xSquared);
                    if (xN > 0.1f)
                    {
                        if (!pcs->bAlignCamera)
                            pcs->bStartAlignCamera = 1;
                        pcs->bObstacleCollision = 0;
                    }
                    else
                        fn_PutCameraAgainstWall(pcs, &vOrigin, xDist1);
                }
                else
                {
                    xAngle = fn_xAngleVectorVertical(&g_stCollideResultVector, &vVectorZ.v);
                    vTemp1.xX = g_stCollideResultPoint.v.xX - pcs->vCameraPosition->xX; vTemp1.xY = g_stCollideResultPoint.v.xY - pcs->vCameraPosition->xY; vTemp1.xZ = g_stCollideResultPoint.v.xZ - pcs->vCameraPosition->xZ;
                    if (lInputAxisZ > 25 || pcs->bObstacleCollision)
                        fn_PutCameraAgainstWall(pcs, &vOrigin, xDist1);
                    else
                    {
                        fn_GetPersoNegativeSighting(&vTemp2, pcs->pTargetActor);
                        vTemp2.xX = pcs->xDistMax_Default * vTemp2.xX; vTemp2.xY = pcs->xDistMax_Default * vTemp2.xY; vTemp2.xZ = pcs->xDistMax_Default * vTemp2.xZ;
                        fn_CollisionRayCast(pcs->pCamera, &vOrigin, &vTemp2, 0);
                        if (g_stCollideResultPoint.v.xX == 0.0f && g_stCollideResultPoint.v.xY == 0.0f && g_stCollideResultPoint.v.xZ == 0.0f)
                        {
                            if (!pcs->bAlignCamera)
                                pcs->bStartAlignCamera = 1;
                            pcs->bObstacleCollision = 0;
                        }
                        else
                            fn_PutCameraAgainstWall(pcs, &vOrigin, xDist1);
                    }
                }
            }
            else
                fn_PutCameraAgainstWall(pcs, &vOrigin, xDist1);
        }
        else
            fn_PutCameraAgainstWall(pcs, &vOrigin, xDist1);
    }
    else
        pcs->bObstacleCollision = 0;
}

inline void CSH_fn_vMarioAlign(CAM_Shooter_* pcs)
{
    MTH3D_tdstVector_ vSighting;

    if (bMovedX || bMovedY || bMovedCameraX || bMovedCameraY)
        pcs->ulAlignDelayTime = g_stEngineStructure.stEngineTimer.ulCurrentTimerCount;
    else if ((float)(g_stEngineStructure.stEngineTimer.ulCurrentTimerCount - pcs->ulAlignDelayTime) > xCameraDelayAlign || *(char *)pcs->abExternDsgVarBoolean[2])
    {
        pcs->ulAlignDelayTime = g_stEngineStructure.stEngineTimer.ulCurrentTimerCount;
        pcs->bAutoAlign = 1;
        pcs->bStartAlignCamera = 1;
    }
    else if (CSH_fn_bIsInComport(pcs->pTargetActor->hLinkedObject.p_stCharacter->h_Brain->p_stMind, pcs->pMAComport_Climb))
        fn_GetPersoNegativeSighting(&pcs->vRefAxis, pcs->pTargetActor);

    if (pcs->bStartAlignCamera)
    {
        if (!pcs->bAlignCamera)
        {
            pcs->bAlignCamera = 1;
            fn_GetPersoNegativeSighting(&pcs->vRefAxis, pcs->pTargetActor);
        }
        fn_GetPersoNegativeSighting(&vSighting, pcs->pCamera);
        if (CSH_MTH_xAbs(fn_xAngleVectorXOY(&vSighting, &pcs->vRefAxis)) > 0.1f && !pcs->bSideCollision)
        {
            CAM_fn_vSetResetInternalFlag(hCineInfo, &hCineInfo->hCurrent->uwIAFlags, &hCineInfo->hVisibility->uwIAFlags, &hCineInfo->hWork->uwIAFlags, 1, 1, 0x80);
            CAM_fn_vSetResetInternalFlag(hCineInfo, &hCineInfo->hCurrent->uwDNMFlags, &hCineInfo->hVisibility->uwDNMFlags, &hCineInfo->hWork->uwDNMFlags, 1, 1, 8);
        }
        else
        {
            pcs->bAutoAlign = 0;
            pcs->bAlignCamera = 0;
            pcs->bStartAlignCamera = 0;
        }
    }
    else if (!bMovedCameraX && !pcs->bAlignCamera && !pcs->bFastAlign)
        fn_ChangeCameraRealParameter(hCineInfo, (tdeProcedureId_)0x241, 1, 1, 3.2f);
}

inline void CSH_fn_vMarioThetaCurrent(CAM_Shooter_* pcs)
{
    MTH3D_tdstVector_ vDiff;
    MTH3D_tdstVector_ vFlat;

    if (!pcs->bVerticalCollision && !pcs->bObstacleCollision)
        pcs->xTheta_Current = pcs->xTheta_User;
    else
    {
        if (pcs->xTheta_User < pcs->xTheta_Default)
        {
            float xZ, xY, xX, xN, xSquared;

            vDiff.xX = pcs->pTargetActor_position->xX + hCineInfo->hCurrent->stShiftPos.xX;
            vDiff.xY = pcs->pTargetActor_position->xY + hCineInfo->hCurrent->stShiftPos.xY;
            vDiff.xZ = pcs->pTargetActor_position->xZ + hCineInfo->hCurrent->stShiftPos.xZ;
            vDiff.xX = pcs->vTheoreticalPosition.xX - vDiff.xX; vDiff.xY = pcs->vTheoreticalPosition.xY - vDiff.xY; vDiff.xZ = pcs->vTheoreticalPosition.xZ - vDiff.xZ;
            xZ = vDiff.xZ; xY = vDiff.xY; xX = vDiff.xX; MTH_SQR3_TO(xSquared, xX, xY, xZ); MTH_SQRT_TO(xN, xSquared);
            if (xN < 0.5f)
            {
                vFlat.xX = xX;
                vFlat.xY = xY;
                vFlat.xZ = 0.0f;
                pcs->xTheta_Current = fn_xAngleVectorVertical(&vDiff, &vFlat);
            }
            else
                pcs->xTheta_Current = pcs->xTheta_Imposed + pcs->xTheta_User - pcs->xTheta_Default;
            if (pcs->xTheta_Current < 0.2f)
                pcs->xTheta_Current = 0.2f;
        }
        else if (pcs->xTheta_User > pcs->xTheta_Imposed)
            pcs->xTheta_Current = pcs->xTheta_User;
        else
            pcs->xTheta_Current = pcs->xTheta_Imposed;
        pcs->xTheta_Imposed = pcs->xTheta_Current;
    }
}

inline void CSH_fn_vMarioDistMax(CAM_Shooter_* pcs)
{
    float xDist;

    if (pcs->xTheta_User < pcs->xTheta_Default)
        xDist = 4.5f + (pcs->xDistMax_Default - 4.5f) * (pcs->xTheta_User - pcs->xTheta_Min) / (pcs->xTheta_Default - pcs->xTheta_Min);
    else
        xDist = 2.0f + (pcs->xDistMax_Default - 2.0f) * (pcs->xTheta_User - pcs->xTheta_Max) / (pcs->xTheta_Default - pcs->xTheta_Max);
    xDist = xDist > pcs->xDistMax_Default ? pcs->xDistMax_Default : xDist;
    if (pcs->xDistMax > xDist)
        pcs->xDistMax = xDist;
}

inline void CSH_fn_vMarioSetParameters(CAM_Shooter_* pcs)
{
    fn_ChangeCameraRealParameter(hCineInfo, (tdeProcedureId_)0x242, 0, 1, pcs->xTheta_Current);
    {
        tdstCineinfo_* hLocalCineInfo;

        hLocalCineInfo = hCineInfo;
        *(int *)&hLocalCineInfo->stForceRefAxisY.xX = ((int *)&pcs->vRefAxis)[0]; *(int *)&hLocalCineInfo->stForceRefAxisY.xY = ((int *)&pcs->vRefAxis)[1]; *(int *)&hLocalCineInfo->stForceRefAxisY.xZ = ((int *)&pcs->vRefAxis)[2];
        *(int *)&hLocalCineInfo->stForceRefAxisZ.xX = vVectorZ.i[0]; *(int *)&hLocalCineInfo->stForceRefAxisZ.xY = vVectorZ.i[1]; *(int *)&hLocalCineInfo->stForceRefAxisZ.xZ = vVectorZ.i[2];
        CAM_fn_vSetResetInternalFlag(hLocalCineInfo, &hLocalCineInfo->hCurrent->uwIAFlags, &hLocalCineInfo->hVisibility->uwIAFlags, &hLocalCineInfo->hWork->uwIAFlags, 0, 1, 0x4000);
    }
    fn_ChangeCameraRealParameter(hCineInfo, (tdeProcedureId_)0x23C, 0, 1, pcs->xDistMax);
    fn_ChangeCameraRealParameter(hCineInfo, (tdeProcedureId_)0x23D, 0, 1, pcs->xDistMax);
    if (CSH_MTH_xAbs(pcs->xDistMax - pcs->xOldDistMax) > 0.2f || pcs->bObstacleCollision)
    {
        CAM_fn_vSetResetInternalFlag(hCineInfo, &hCineInfo->hCurrent->uwIAFlags, &hCineInfo->hVisibility->uwIAFlags, &hCineInfo->hWork->uwIAFlags, 1, 1, 0x80);
        fn_ChangeCameraRealParameter(hCineInfo, (tdeProcedureId_)0x244, 1, 1, 180.0f);
        fn_ChangeCameraRealParameter(hCineInfo, (tdeProcedureId_)0x24A, 1, 1, 180.0f);
    }
    pcs->xOldDistMax = pcs->xDistMax;
}

inline void CSH_fn_vMarioViewFinder(CAM_Shooter_* pcs)
{
    MTH3D_tdstVector_ vDir;
    CSH_tduWordVector vOrigin;
    MTH3D_tdstVector_ v2D;
    CSH_tduWordVector vIcon;
    int bLocked;

    bLocked = 0;
    if (pcs->xTargetAngle < -1.5707964f || pcs->xTargetAngle > 1.5707964f)
    {
        AGO_vSetIcon(pcs->iViewportIndex, pcs->iViewFinderIconId, &vVectorZ.v.xX, &vVectorZ.v.xX, 0.0f, stCamShooter_CV.hVMTViewFinder_red);
        fn_GetPersoSighting((MTH3D_tdstVector_ *)pcs->avExternDsgVarVector[0], pcs->pTargetActor);
    }
    else
    {
        fn_GetPersoSighting(&vDir, pcs->pTargetActor);
        vDir.xZ = pcs->xTheta_Default - pcs->xTheta_User;
        vOrigin.i[0] = ((int *)pcs->pTargetActor_position)[0]; vOrigin.i[1] = ((int *)pcs->pTargetActor_position)[1]; vOrigin.i[2] = ((int *)pcs->pTargetActor_position)[2];
        vOrigin.v.xZ += 1.0f;
        vDir.xX = 200.0f * vDir.xX; vDir.xY = 200.0f * vDir.xY; vDir.xZ = 200.0f * vDir.xZ;
        fn_CollisionRayCast(pcs->pCamera, &vOrigin.v, &vDir, bGCubeVersion ? 1 : 2);
        if (g_hSuperObjectHit)
        {
            if (((HIE_tdstSuperObject_ *)g_hSuperObjectHit)->ulTypeOfLinkedObject == 2 && (HIE_tdstSuperObject_ *)g_hSuperObjectHit != pcs->pTargetSkin)
            {
                *(int *)&pcs->vViewFinderPosition.xX = *(int *)&((HIE_tdstSuperObject_ *)g_hSuperObjectHit)->hGlobalMatrix->stTransformMatrix.stCol_3.xX;
                *(int *)&pcs->vViewFinderPosition.xY = *(int *)&((HIE_tdstSuperObject_ *)g_hSuperObjectHit)->hGlobalMatrix->stTransformMatrix.stCol_3.xY;
                *(int *)&pcs->vViewFinderPosition.xZ = *(int *)&((HIE_tdstSuperObject_ *)g_hSuperObjectHit)->hGlobalMatrix->stTransformMatrix.stCol_3.xZ;
                pcs->vViewFinderPosition.xZ += 1.0f;
                *(HIE_tdstSuperObject_ **)pcs->apExternDsgVarPerso[1] = CSH_fn_hGetMainActorFromSkin(pcs, (HIE_tdstSuperObject_ *)g_hSuperObjectHit);
                bLocked = 1;
            }
            else
            {
                CSH_fn_vCopyWords(&pcs->vViewFinderPosition, &g_stCollideResultPoint);
                *(int *)pcs->apExternDsgVarPerso[1] = 0;
            }
        }
        else
        {
            pcs->vViewFinderPosition.xX = vOrigin.v.xX + vDir.xX;
            pcs->vViewFinderPosition.xY = vOrigin.v.xY + vDir.xY;
            pcs->vViewFinderPosition.xZ = vOrigin.v.xZ + vDir.xZ;
            *(int *)pcs->apExternDsgVarPerso[1] = 0;
        }

        fn_vGetViewportCoordinates(&v2D, &pcs->vViewFinderPosition, pcs->p_stViewport);
        if (GAM_MultiVP_fn_ucGetNumberOfPlayers() == 2)
            v2D.xY *= 2.0f;
        if (v2D.xX < -5.0f || v2D.xX > 105.0f || v2D.xY < 0.0f)
        {
            v2D.xZ = 0.0f;
            v2D.xY = v2D.xX = -300.0f;
            fn_GetPersoSighting((MTH3D_tdstVector_ *)pcs->avExternDsgVarVector[0], pcs->pTargetActor);
        }
        else
        {
            float xZ, xY, xX, xN, xSquared;

            vDir.xX = pcs->vViewFinderPosition.xX - vOrigin.v.xX; vDir.xY = pcs->vViewFinderPosition.xY - vOrigin.v.xY; vDir.xZ = pcs->vViewFinderPosition.xZ - vOrigin.v.xZ;
            xZ = vDir.xZ; xY = vDir.xY; xX = vDir.xX; MTH_SQR3_TO(xSquared, xX, xY, xZ); MTH_SQRT_TO(xN, xSquared);
            if (xN != 0.0f)
            {
                xN = 1.0f / xN;
                ((MTH3D_tdstVector_ *)pcs->avExternDsgVarVector[0])->xX = xN * vDir.xX;
                ((MTH3D_tdstVector_ *)pcs->avExternDsgVarVector[0])->xY = xN * vDir.xY;
                ((MTH3D_tdstVector_ *)pcs->avExternDsgVarVector[0])->xZ = xN * vDir.xZ;
            }
            else
                *(MTH3D_tdstVector_ *)pcs->avExternDsgVarVector[0] = vDir;
        }
        vIcon.i[0] = ((int *)&v2D)[0]; vIcon.i[1] = ((int *)&v2D)[1]; vIcon.i[2] = ((int *)&v2D)[2];
        v2D.xX -= pcs->xViewFinderWidth_2;
        v2D.xY -= pcs->xViewFinderHeight_2;
        vIcon.v.xX += pcs->xViewFinderWidth_2;
        vIcon.v.xY += pcs->xViewFinderHeight_2;
        if (bLocked)
        {
            AGO_vAddParticle(50, &stCamShooter_CV.vViewFinderRedIconUV1, &stCamShooter_CV.vViewFinderRedIconUV2, stCamShooter_CV.hVMTViewFinder_white, 0.0f);
            AGO_vSetIcon(pcs->iViewportIndex, pcs->iViewFinderIconId, &v2D.xX, &vIcon.v.xX, 255.0f, stCamShooter_CV.hVMTViewFinder_red);
        }
        else
        {
            AGO_vAddParticle(50, &stCamShooter_CV.vViewFinderWhiteIconUV1, &stCamShooter_CV.vViewFinderWhiteIconUV2, stCamShooter_CV.hVMTViewFinder_white, 0.0f);
            AGO_vSetIcon(pcs->iViewportIndex, pcs->iViewFinderIconId, &v2D.xX, &vIcon.v.xX, 140.0f, stCamShooter_CV.hVMTViewFinder_white);
        }
    }
}

#pragma push
#pragma optimization_level 4
unsigned char fn_MarioMode(CAM_Shooter_* pcs)
{
    float xAngularSpeed;

    CSH_fn_vCheckRestart(pcs);
    if (*(char *)pcs->abExternDsgVarBoolean[0] && !pcs->bIsBot)
        return 3;

    CSH_fn_vReadInputs(pcs);
    pcs->xTheta_Default = stCamShooter_CV.xTheta_Init_mario; pcs->xTheta_Min = -0.6f; pcs->xTheta_Max = 1.3f; pcs->xDistMax = pcs->xDistMax_Default = stCamShooter_CV.xDistMax_Init_mario;
    fn_GetPersoSighting(&pcs->vCameraSighting, pcs->pCamera);
    CSH_fn_vMarioComputeSpeeds(pcs);
    CSH_fn_vMarioCheckClimb(pcs);
    CSH_fn_vComputeTargetAngle(pcs);
    CSH_fn_vMarioGCubeShift(pcs);
    if (!bGCubeVersion)
        CSH_fn_vMarioUpdateTheta(pcs);
    if (!pcs->bAlignCamera)
        CSH_fn_vMarioUpdateRefAxis(pcs);
    if (fn_bCollideWithGround(pcs->pTargetSkin) && CSH_MTH_xAbs(pcs->xTargetAngle) > 1.9634955f) CAM_fn_vSetResetInternalFlag(hCineInfo, &hCineInfo->hCurrent->uwIAFlags, &hCineInfo->hVisibility->uwIAFlags, &hCineInfo->hWork->uwIAFlags, 1, 1, 0x80);
    CSH_fn_vMarioTheoreticalPosition(pcs);
    CSH_fn_vMarioCheckCollision(pcs);
    CSH_fn_vMarioAlign(pcs);
    CSH_fn_vMarioThetaCurrent(pcs);
    CSH_fn_vMarioDistMax(pcs);
    CSH_fn_vMarioSetParameters(pcs);
    if (!pcs->bFastAlign)
    {
        xAngularSpeed = 3.5f * CSH_xSqrt(pcs->xDistMax / 10.0f);
        if (xAngularSpeed > 3.5f || bMovedCameraX || bMovedCameraY)
            xAngularSpeed = 3.5f;
        else if (xAngularSpeed < 1.0f) xAngularSpeed = 1.0f;
        fn_ChangeCameraRealParameter(hCineInfo, (tdeProcedureId_)0x247, 0, 1, xAngularSpeed);
    }
    CSH_fn_vMarioViewFinder(pcs);
    *(int *)&pcs->vOldPosition.xX = ((int *)pcs->vCameraPosition)[0]; *(int *)&pcs->vOldPosition.xY = ((int *)pcs->vCameraPosition)[1]; *(int *)&pcs->vOldPosition.xZ = ((int *)pcs->vCameraPosition)[2];
    *(int *)&pcs->vOldSighting.xX = *(int *)&pcs->vCameraSighting.xX; *(int *)&pcs->vOldSighting.xY = *(int *)&pcs->vCameraSighting.xY; *(int *)&pcs->vOldSighting.xZ = *(int *)&pcs->vCameraSighting.xZ;
    return 0;
}
#pragma pop

inline void fn_InitMarioMode(CAM_Shooter_* pcs)
{
    MTH3D_tdstVector_ vShiftPos;

    pcs->bIsBot = pcs->bRaiseCamera = pcs->bSideCollision = pcs->bStartAlignCamera = pcs->bVerticalCollision = pcs->bWasClimbing = pcs->bFastAlign = pcs->bIsJumpFalling = pcs->bLowCeiling = pcs->bObstacleCollision = pcs->bAlignCamera = pcs->bAutoAlign = pcs->bCollision = pcs->bCollisionAlign = 0;
    CAM_fn_vSetResetInternalFlag(hCineInfo, &hCineInfo->hCurrent->uwIAFlags, &hCineInfo->hVisibility->uwIAFlags, &hCineInfo->hWork->uwIAFlags, 0, 0, 0x80);
    CAM_fn_vSetResetInternalFlag(hCineInfo, &hCineInfo->hCurrent->uwDNMFlags, &hCineInfo->hVisibility->uwDNMFlags, &hCineInfo->hWork->uwDNMFlags, 0, 0, 4);
    CAM_fn_vSetResetInternalFlag(hCineInfo, &hCineInfo->hCurrent->uwDNMFlags, &hCineInfo->hVisibility->uwDNMFlags, &hCineInfo->hWork->uwDNMFlags, 0, 0, 1);
    CAM_fn_vSetResetInternalFlag(hCineInfo, &hCineInfo->hCurrent->uwDNMFlags, &hCineInfo->hVisibility->uwDNMFlags, &hCineInfo->hWork->uwDNMFlags, 0, 0, 0x10);
    CAM_fn_vSetResetInternalFlag(hCineInfo, &hCineInfo->hCurrent->uwDNMFlags, &hCineInfo->hVisibility->uwDNMFlags, &hCineInfo->hWork->uwDNMFlags, 0, 0, 8);
    CAM_fn_vSetResetInternalFlag(hCineInfo, &hCineInfo->hCurrent->uwDNMFlags, &hCineInfo->hVisibility->uwDNMFlags, &hCineInfo->hWork->uwDNMFlags, 0, 0, 2);
    CAM_fn_vSetResetInternalFlag(hCineInfo, &hCineInfo->hCurrent->uwDNMFlags, &hCineInfo->hVisibility->uwDNMFlags, &hCineInfo->hWork->uwDNMFlags, 0, 0, 0x20);
    fn_ChangeCameraRealParameter(hCineInfo, (tdeProcedureId_)0x248, 0, 1, 0.5f);
    fn_ChangeCameraRealParameter(hCineInfo, (tdeProcedureId_)0x249, 0, 1, 0.5f);
    fn_ChangeCameraRealParameter(hCineInfo, (tdeProcedureId_)0x245, 0, 1, 5.0f);
    fn_ChangeCameraRealParameter(hCineInfo, (tdeProcedureId_)0x246, 0, 1, 0.0f);
    fn_ChangeCameraRealParameter(hCineInfo, (tdeProcedureId_)0x244, 0, 1, 24.0f);
    fn_ChangeCameraRealParameter(hCineInfo, (tdeProcedureId_)0x24A, 0, 1, 24.0f);
    CAM_fn_vSetResetInternalFlag(hCineInfo, &hCineInfo->hCurrent->uwDNMFlags, &hCineInfo->hVisibility->uwDNMFlags, &hCineInfo->hWork->uwDNMFlags, 0, 1, 0x40);
    CAM_fn_vSetResetInternalFlag(hCineInfo, &hCineInfo->hCurrent->uwIAFlags, &hCineInfo->hVisibility->uwIAFlags, &hCineInfo->hWork->uwIAFlags, 0, 1, 8);
    fn_ChangeCameraRealParameter(hCineInfo, (tdeProcedureId_)0x240, 0, 1, 0.0f);
    if (GAM_MultiVP_fn_ucGetNumberOfPlayers() == 2)
    {
        vShiftPos.xX = 0.0f;
        vShiftPos.xY = 0.0f;
        vShiftPos.xZ = 4.5f;
    }
    else
    {
        vShiftPos.xX = 0.0f;
        vShiftPos.xY = 0.0f;
        vShiftPos.xZ = 3.0f;
    }
    fn_ChangeCameraVectorParameter(hCineInfo, (tdeProcedureId_)0x23B, 0, 1, &vShiftPos);

    pcs->xTheta_Default = stCamShooter_CV.xTheta_Init_mario;
    pcs->xTheta_Min = -0.6f;
    pcs->xTheta_Max = 1.3f;
    pcs->xDistMax = pcs->xDistMax_Default = stCamShooter_CV.xDistMax_Init_mario;
    pcs->xTheta_User = pcs->xTheta_Current = pcs->xTheta_Default;
    fn_ChangeCameraRealParameter(hCineInfo, (tdeProcedureId_)0x242, 0, 1, pcs->xTheta_Current);
    pcs->bIsBot = *(char *)pcs->abExternDsgVarBoolean[4];
}

inline void fn_InitBackMode(CAM_Shooter_* pcs)
{
    MTH3D_tdstVector_ vShiftPos;

    pcs->bIsBot = pcs->bRaiseCamera = pcs->bSideCollision = pcs->bStartAlignCamera = pcs->bVerticalCollision = pcs->bWasClimbing = pcs->bFastAlign = pcs->bIsJumpFalling = pcs->bLowCeiling = pcs->bObstacleCollision = pcs->bAlignCamera = pcs->bAutoAlign = pcs->bCollision = pcs->bCollisionAlign = 0;
    vShiftPos.xX = 0.0f;
    vShiftPos.xY = 0.0f;
    vShiftPos.xZ = 2.5f;
    CAM_fn_vSetResetInternalFlag(hCineInfo, &hCineInfo->hCurrent->uwIAFlags, &hCineInfo->hVisibility->uwIAFlags, &hCineInfo->hWork->uwIAFlags, 0, 1, 0x80);
    CAM_fn_vSetResetInternalFlag(hCineInfo, &hCineInfo->hCurrent->uwDNMFlags, &hCineInfo->hVisibility->uwDNMFlags, &hCineInfo->hWork->uwDNMFlags, 0, 0, 4);
    fn_ChangeCameraRealParameter(hCineInfo, (tdeProcedureId_)0x247, 0, 1, 35.7f);
    CAM_fn_vSetResetInternalFlag(hCineInfo, &hCineInfo->hCurrent->uwDNMFlags, &hCineInfo->hVisibility->uwDNMFlags, &hCineInfo->hWork->uwDNMFlags, 0, 0, 1);
    CAM_fn_vSetResetInternalFlag(hCineInfo, &hCineInfo->hCurrent->uwDNMFlags, &hCineInfo->hVisibility->uwDNMFlags, &hCineInfo->hWork->uwDNMFlags, 0, 1, 0x10);
    CAM_fn_vSetResetInternalFlag(hCineInfo, &hCineInfo->hCurrent->uwDNMFlags, &hCineInfo->hVisibility->uwDNMFlags, &hCineInfo->hWork->uwDNMFlags, 0, 0, 8);
    CAM_fn_vSetResetInternalFlag(hCineInfo, &hCineInfo->hCurrent->uwDNMFlags, &hCineInfo->hVisibility->uwDNMFlags, &hCineInfo->hWork->uwDNMFlags, 0, 1, 2);
    CAM_fn_vSetResetInternalFlag(hCineInfo, &hCineInfo->hCurrent->uwDNMFlags, &hCineInfo->hVisibility->uwDNMFlags, &hCineInfo->hWork->uwDNMFlags, 0, 1, 0x20);
    CAM_fn_vSetResetInternalFlag(hCineInfo, &hCineInfo->hCurrent->uwDNMFlags, &hCineInfo->hVisibility->uwDNMFlags, &hCineInfo->hWork->uwDNMFlags, 0, 1, 0x40);
    CAM_fn_vSetResetInternalFlag(hCineInfo, &hCineInfo->hCurrent->uwIAFlags, &hCineInfo->hVisibility->uwIAFlags, &hCineInfo->hWork->uwIAFlags, 0, 1, 8);
    fn_ChangeCameraVectorParameter(hCineInfo, (tdeProcedureId_)0x23B, 0, 1, &vShiftPos);
    fn_ChangeCameraRealParameter(hCineInfo, (tdeProcedureId_)0x240, 0, 1, 0.0f);
    fn_ChangeCameraRealParameter(hCineInfo, (tdeProcedureId_)0x244, 0, 1, 56.0f);

    pcs->xTheta_Default = stCamShooter_CV.xTheta_Init;
    pcs->xTheta_Min = -0.8f;
    pcs->xTheta_Max = 1.2f;
    pcs->xDistMax = pcs->xDistMax_Default = stCamShooter_CV.xDistMax_Init;
    pcs->xTheta_User = pcs->xTheta_Current = pcs->xTheta_Default;
    pcs->xDeltaTheta_User = 0.0f;
    fn_ChangeCameraRealParameter(hCineInfo, (tdeProcedureId_)0x242, 0, 1, pcs->xTheta_Current);
    pcs->hWaterGMT = (GMT_tdstGameMaterial_*)stCamShooter_CV.hVMTViewFinder_white;
}

inline float CSH_xStrafeNorm3(float xX, float xY, float xZ)
{
    float xSqr;
    float xNorm;
    asm { mula.s xX, xX }
    asm { madda.s xY, xY }
    asm { madd.s xSqr, xZ, xZ }
    asm { sqrt.s xNorm, xSqr }
    return xNorm;
}
inline void CSH_vStrafeSub(MTH3D_tdstVector_* d, MTH3D_tdstVector_* a, MTH3D_tdstVector_* b)
{
    d->xX = a->xX - b->xX;
    d->xY = a->xY - b->xY;
    d->xZ = a->xZ - b->xZ;
}
#pragma push
#pragma optimization_level 4
inline void fn_InitStrafeLockMode(CAM_Shooter_* pcs)
{
    float xNorm;
    MTH3D_tdstVector_ vShiftPos;
    MTH3D_tdstVector_ vTemp1;

    vShiftPos.xX = 0.0f;
    vShiftPos.xY = 0.0f;
    vShiftPos.xZ = 2.5f;
    CAM_fn_vSetResetInternalFlag(hCineInfo, &hCineInfo->hCurrent->uwIAFlags, &hCineInfo->hVisibility->uwIAFlags, &hCineInfo->hWork->uwIAFlags, 0, 1, 0x80);
    CAM_fn_vSetResetInternalFlag(hCineInfo, &hCineInfo->hCurrent->uwDNMFlags, &hCineInfo->hVisibility->uwDNMFlags, &hCineInfo->hWork->uwDNMFlags, 0, 0, 4);
    fn_ChangeCameraRealParameter(hCineInfo, (tdeProcedureId_)0x247, 0, 1, bGCubeVersion ? 60.0f : 5.7f);
    CAM_fn_vSetResetInternalFlag(hCineInfo, &hCineInfo->hCurrent->uwDNMFlags, &hCineInfo->hVisibility->uwDNMFlags, &hCineInfo->hWork->uwDNMFlags, 0, 0, 1);
    CAM_fn_vSetResetInternalFlag(hCineInfo, &hCineInfo->hCurrent->uwDNMFlags, &hCineInfo->hVisibility->uwDNMFlags, &hCineInfo->hWork->uwDNMFlags, 0, 1, 0x10);
    CAM_fn_vSetResetInternalFlag(hCineInfo, &hCineInfo->hCurrent->uwDNMFlags, &hCineInfo->hVisibility->uwDNMFlags, &hCineInfo->hWork->uwDNMFlags, 0, 0, 8);
    CAM_fn_vSetResetInternalFlag(hCineInfo, &hCineInfo->hCurrent->uwDNMFlags, &hCineInfo->hVisibility->uwDNMFlags, &hCineInfo->hWork->uwDNMFlags, 0, 1, 2);
    CAM_fn_vSetResetInternalFlag(hCineInfo, &hCineInfo->hCurrent->uwDNMFlags, &hCineInfo->hVisibility->uwDNMFlags, &hCineInfo->hWork->uwDNMFlags, 0, 1, 0x20);
    CAM_fn_vSetResetInternalFlag(hCineInfo, &hCineInfo->hCurrent->uwDNMFlags, &hCineInfo->hVisibility->uwDNMFlags, &hCineInfo->hWork->uwDNMFlags, 0, 1, 0x40);
    CAM_fn_vSetResetInternalFlag(hCineInfo, &hCineInfo->hCurrent->uwIAFlags, &hCineInfo->hVisibility->uwIAFlags, &hCineInfo->hWork->uwIAFlags, 0, 1, 8);
    fn_ChangeCameraVectorParameter(hCineInfo, (tdeProcedureId_)0x23B, 0, 1, &vShiftPos);
    fn_ChangeCameraRealParameter(hCineInfo, (tdeProcedureId_)0x240, 0, 1, 0.0f);
    if (GAM_MultiVP_fn_ucGetNumberOfPlayers() == 2)
    {
        vShiftPos.xX = 0.0f;
        vShiftPos.xY = 0.0f;
        vShiftPos.xZ = 2.5f;
        fn_ChangeCameraRealParameter(hCineInfo, (tdeProcedureId_)0x244, 0, 1, bGCubeVersion ? 60.0f : 26.0f);
    }
    else
        fn_ChangeCameraRealParameter(hCineInfo, (tdeProcedureId_)0x244, 0, 1, bGCubeVersion ? 60.0f : 36.0f);

    pcs->xTheta_Default = stCamShooter_CV.xTheta_Init;
    pcs->xTheta_Min = -0.8f;
    pcs->xTheta_Max = 1.2f;
    pcs->xDistMax = pcs->xDistMax_Default = stCamShooter_CV.xDistMax_Init;
    pcs->xTheta_User = pcs->xTheta_Current = pcs->xTheta_Default;

    if (*(char *)pcs->abExternDsgVarBoolean[1])
    {
        pcs->pLockedActor = *(HIE_tdstSuperObject_ **)pcs->apExternDsgVarPerso[0];
        if (fn_bIsValidObject(pcs->pLockedActor))
        {
            CSH_vStrafeSub(&vTemp1, pcs->pTargetActor_position, (MTH3D_tdstVector_*)&pcs->pLockedActor->hGlobalMatrix->stTransformMatrix.stCol_3);
            vTemp1.xZ = 0.0f;
            if (vTemp1.xX != 0.0f || vTemp1.xY != 0.0f || vTemp1.xZ != 0.0f)
            {
                xNorm = CSH_xStrafeNorm3(vTemp1.xX, vTemp1.xY, vTemp1.xZ);
                if (xNorm != 0.0f)
                {
                    xNorm = 1.0f / xNorm;
                    pcs->vRefAxis.xX = xNorm * vTemp1.xX;
                    pcs->vRefAxis.xY = xNorm * vTemp1.xY;
                    pcs->vRefAxis.xZ = xNorm * vTemp1.xZ;
                }
                else
                    pcs->vRefAxis = vTemp1;
            }
            else
                fn_GetPersoNegativeSighting(&pcs->vRefAxis, pcs->pTargetActor);
        }
        else
            fn_GetPersoNegativeSighting(&pcs->vRefAxis, pcs->pTargetActor);
    }
    else
        fn_GetPersoNegativeSighting(&pcs->vRefAxis, pcs->pTargetActor);

    pcs->xFastAlign_StartDistance = pcs->xDistMax;
    pcs->bFastAlign = 1;
}
#pragma pop

unsigned char fn_StrafeLockMode(CAM_Shooter_* pcs)
{
    float xNorm;
    float xD2r;
    float xTheta;
    float xAlpha;
    MTH3D_tdstVector_ vTemp2;
    MTH3D_tdstVector_ vTemp1;

    fn_GetPersoSighting(&pcs->vCameraSighting, pcs->pCamera);
    if (*(char *)pcs->abExternDsgVarBoolean[0])
    {
        CSH_fn_vCheckRestart(pcs);

        pcs->xTheta_Default = stCamShooter_CV.xTheta_Init;
        pcs->xTheta_Min = -0.8f;
        pcs->xTheta_Max = 1.2f;
        pcs->xDistMax = pcs->xDistMax_Default = stCamShooter_CV.xDistMax_Init;

        CSH_fn_vReadInputs(pcs);

        if (*(char *)pcs->abExternDsgVarBoolean[1])
        {
            pcs->pLockedActor = *(HIE_tdstSuperObject_ **)pcs->apExternDsgVarPerso[0];
            if (fn_bIsValidObject(pcs->pLockedActor))
            {
                vTemp1.xX = pcs->pTargetActor_position->xX - pcs->pLockedActor->hGlobalMatrix->stTransformMatrix.stCol_3.xX;
                vTemp1.xY = pcs->pTargetActor_position->xY - pcs->pLockedActor->hGlobalMatrix->stTransformMatrix.stCol_3.xY;
                vTemp1.xZ = pcs->pTargetActor_position->xZ - pcs->pLockedActor->hGlobalMatrix->stTransformMatrix.stCol_3.xZ;
                vTemp2.xX = vTemp1.xX; vTemp2.xY = vTemp1.xY;
                vTemp2.xZ = 0.0f;
                xD2r = fn_xAngleVectorVertical(&vTemp1, &vTemp2);
                fn_ChangeCameraRealParameter(hCineInfo, (tdeProcedureId_)0x242, 0, 1, 0.15f + CSH_MTH_xSign(vTemp1.xZ) * CSH_MTH_xAbs(xD2r));
                fn_GetPersoNegativeSighting(&vTemp2, pcs->pTargetActor);
                vTemp2.xZ = 0.0f;
                if (vTemp2.xX != 0.0f || vTemp2.xY != 0.0f || vTemp2.xZ != 0.0f)
                {
                    float xInvNorm;

                    MTH_VECTOR_NORM_TO(xInvNorm, vTemp2);
                    if (xInvNorm != 0.0f)
                    {
                        xInvNorm = 1.0f / xInvNorm;
                        pcs->vRefAxis.xX = xInvNorm * vTemp2.xX;
                        pcs->vRefAxis.xY = xInvNorm * vTemp2.xY;
                        pcs->vRefAxis.xZ = xInvNorm * vTemp2.xZ;
                    }
                    else
                        pcs->vRefAxis = vTemp2;
                }
                else
                    fn_GetPersoNegativeSighting(&vTemp2, pcs->pTargetActor);
            }
            else
            {
                fn_GetPersoNegativeSighting(&vTemp2, pcs->pTargetActor);
                vTemp2.xZ = 0.0f;
                if (vTemp2.xX != 0.0f || vTemp2.xY != 0.0f || vTemp2.xZ != 0.0f)
                {
                    float xInvNorm;

                    MTH_VECTOR_NORM_TO(xInvNorm, vTemp2);
                    if (xInvNorm != 0.0f)
                    {
                        xInvNorm = 1.0f / xInvNorm;
                        pcs->vRefAxis.xX = xInvNorm * vTemp2.xX;
                        pcs->vRefAxis.xY = xInvNorm * vTemp2.xY;
                        pcs->vRefAxis.xZ = xInvNorm * vTemp2.xZ;
                    }
                    else
                        pcs->vRefAxis = vTemp2;
                }
                else
                    fn_GetPersoNegativeSighting(&vTemp2, pcs->pTargetActor);
                fn_ChangeCameraRealParameter(hCineInfo, (tdeProcedureId_)0x242, 0, 1, 0.15f);
            }
        }
        else
        {
            pcs->pLockedActor = 0;
            fn_GetPersoNegativeSighting(&vTemp2, pcs->pTargetActor);
            vTemp2.xZ = 0.0f;
            if (vTemp2.xX != 0.0f || vTemp2.xY != 0.0f || vTemp2.xZ != 0.0f)
            {
                float xInvNorm;

                MTH_VECTOR_NORM_TO(xInvNorm, vTemp2);
                if (xInvNorm != 0.0f)
                {
                    xInvNorm = 1.0f / xInvNorm;
                    pcs->vRefAxis.xX = xInvNorm * vTemp2.xX;
                    pcs->vRefAxis.xY = xInvNorm * vTemp2.xY;
                    pcs->vRefAxis.xZ = xInvNorm * vTemp2.xZ;
                }
                else
                    pcs->vRefAxis = vTemp2;
            }
            else
                fn_GetPersoNegativeSighting(&vTemp2, pcs->pTargetActor);
            fn_ChangeCameraRealParameter(hCineInfo, (tdeProcedureId_)0x242, 0, 1, 0.15f);
        }

        {
            tdstCineinfo_* hLocalCineInfo;

            hLocalCineInfo = hCineInfo;
            *(int *)&hLocalCineInfo->stForceRefAxisY.xX = *(int *)&pcs->vRefAxis.xX; *(int *)&hLocalCineInfo->stForceRefAxisY.xY = *(int *)&pcs->vRefAxis.xY; *(int *)&hLocalCineInfo->stForceRefAxisY.xZ = *(int *)&pcs->vRefAxis.xZ;
            *(int *)&hLocalCineInfo->stForceRefAxisZ.xX = vVectorZ.i[0]; *(int *)&hLocalCineInfo->stForceRefAxisZ.xY = vVectorZ.i[1]; *(int *)&hLocalCineInfo->stForceRefAxisZ.xZ = vVectorZ.i[2];
            CAM_fn_vSetResetInternalFlag(hLocalCineInfo, &hLocalCineInfo->hCurrent->uwIAFlags, &hLocalCineInfo->hVisibility->uwIAFlags, &hLocalCineInfo->hWork->uwIAFlags, 0, 1, 0x4000);
        }

        if (!bGCubeVersion)
        {
            if (pcs->axExternDsgVarFloat[0]) { xD2r = *(float *)pcs->axExternDsgVarFloat[0] * (float)g_stEngineStructure.stEngineTimer.ulUsefulDeltaTime; if (xD2r == 0.0f) xD2r = 0.001f * (float)g_stEngineStructure.stEngineTimer.ulUsefulDeltaTime; } else xD2r = 0.001f * (float)g_stEngineStructure.stEngineTimer.ulUsefulDeltaTime; if (lInputAxisZ < -25) xTheta = 0.45f * (((float)(lInputAxisZ + 25) / 75.0f) * ((float)(lInputAxisZ + 25) / 75.0f)); else if (lInputAxisZ > 25) xTheta = 0.45f * (-((float)(lInputAxisZ - 25) / 75.0f) * ((float)(lInputAxisZ - 25) / 75.0f)); else xTheta = 0.0f; if (lInputAxisV < -25) xAlpha = 0.45f * (((float)(lInputAxisV + 25) / 75.0f) * ((float)(lInputAxisV + 25) / 75.0f)); else if (lInputAxisV > 25) xAlpha = 0.45f * (-((float)(lInputAxisV - 25) / 75.0f) * ((float)(lInputAxisV - 25) / 75.0f)); else xAlpha = 0.0f; if (!(CSH_MTH_xAbs(pcs->xAlphaLock - xAlpha) < xD2r)) pcs->xAlphaLock += pcs->xAlphaLock < xAlpha ? xD2r : -xD2r; else pcs->xAlphaLock = xAlpha; if (!(CSH_MTH_xAbs(pcs->xThetaLock - xTheta) < xD2r)) pcs->xThetaLock += pcs->xThetaLock < xTheta ? xD2r : -xD2r; else pcs->xThetaLock = xTheta;
        }

        CSH_fn_vUpdateViewFinder(pcs);

        pcs->xTheta_Current = hCineInfo->hCurrent->xAngleTheta;
        if (!CSH_fn_bIsInComport(pcs->pTargetActor->hLinkedObject.p_stCharacter->h_Brain->p_stMind, pcs->pMAComport_Climb) &&
            !CSH_fn_bIsInComport(pcs->pTargetActor->hLinkedObject.p_stCharacter->h_Brain->p_stMind, pcs->pMAComport_Hang) &&
            pcs->xTheta_Current < pcs->xTheta_Default)
        {
            xNorm = 3.0f + (pcs->xDistMax_Default - 3.0f) * ((pcs->xTheta_Current - pcs->xTheta_Min) / (pcs->xTheta_Default - pcs->xTheta_Min));
            if (pcs->xDistMax > xNorm)
                pcs->xDistMax = xNorm;
        }

        CSH_fn_vComputeTargetAngle(pcs);

        CSH_fn_vCheckCameraCollision(pcs);

        CSH_fn_vCheckFastAlign(pcs);
        if (pcs->bFastAlign) CSH_fn_vFastAlign(pcs);
        fn_ChangeCameraRealParameter(hCineInfo, (tdeProcedureId_)0x23C, 0, 1, pcs->xDistMax);
        fn_ChangeCameraRealParameter(hCineInfo, (tdeProcedureId_)0x23D, 0, 1, pcs->xDistMax);
        return 0;
    }
    return 2;
}
