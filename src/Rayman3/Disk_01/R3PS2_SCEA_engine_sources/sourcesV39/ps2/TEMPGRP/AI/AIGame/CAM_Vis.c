/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Vis.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>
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
typedef struct WP_tdstListOfArc_ WP_tdstListOfArc_;
typedef struct _SND_tdstBlockEvent _SND_tdstBlockEvent;
typedef struct tdstDynam_ tdstDynam_;
typedef struct tdstLipsSynchroTable_ tdstLipsSynchroTable_;
typedef struct tdstParticleGenerator_ tdstParticleGenerator_;
typedef struct tdstSuperObjectLinks_ tdstSuperObjectLinks_;
typedef struct anon_1 anon_1;
typedef struct anon_2 anon_2;
typedef struct stMACDPID stMACDPID;
typedef struct DNM_stDynamicsComplexBlock DNM_stDynamicsComplexBlock;
typedef union anon_0 anon_0;
typedef struct tdstNodeInterpret_ tdstNodeInterpret_;
typedef struct anon_3 anon_3;
typedef struct DNM_stDynamics DNM_stDynamics;
typedef struct CAM_tdstCameraConstants_ CAM_tdstCameraConstants_;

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

struct anon_3 {
    MTH3D_tdstVector_ stDir; /* +0x0 */
    float xPound; /* +0xc */
};

struct DNM_stDynamics {
    DNM_stDynamicsBaseBlock m_tdstDynamicsBaseBlock; /* +0x0 */
    DNM_stDynamicsAdvancedBlock m_tdstDynamicsAdvancedBlock; /* +0x170 */
    DNM_stDynamicsComplexBlock m_tdstDynamicsComplexBlock; /* +0x200 */
};

struct CAM_tdstCameraConstants_ {
    float xRayCameraSphereToGo1; /* +0x0 */
    float xRayCameraSphereToGo2; /* +0x4 */
    float xRayCameraSphereToSee1; /* +0x8 */
    float xRayCameraSphereToSee2; /* +0xc */
    float xBaseAngleComputePosNormal; /* +0x10 */
    float xBaseAngleComputePosFailure; /* +0x14 */
    float xAverageForComputePos; /* +0x18 */
    float xAverageForComputeLinearSpeed; /* +0x1c */
    float xMinLinearSpeedCamera; /* +0x20 */
    float xMinLinearSpeedTgtPerso; /* +0x24 */
    float xMinAngularSpeedTgtPerso; /* +0x28 */
    float xEpsilonDynTgtAngle; /* +0x2c */
    float xEpsilonDynTgtFocalAngle; /* +0x30 */
    float xEpsilonForEqualVectors; /* +0x34 */
    float xOffsetMinDistPerso; /* +0x38 */
    float xDistanceForNoCut; /* +0x3c */
    short xNumRayCameraCanGo; /* +0x40 */
    short xNumRayCameraCanSee; /* +0x42 */
    short xTickTestVisibility; /* +0x44 */
    short xTickFindBetterPos; /* +0x46 */
    short xTickFindBetterPosIfNoMove; /* +0x48 */
    short xTickFailureCantSee; /* +0x4a */
    float xDynSpeed_LinearFactNorm; /* +0x4c */
    float xDynSpeed_LinearMax; /* +0x50 */
    float xDynSpeed_LinearMulPerso; /* +0x54 */
    float xDynSpeed_AngularFactNorm; /* +0x58 */
    float xDynSpeed_AngularMax; /* +0x5c */
    float xDynSpeed_AngularMulPerso; /* +0x60 */
    float xDynSpeed_TargetFactNorm; /* +0x64 */
    float xDynSpeed_TargetMax; /* +0x68 */
    float xDynSpeed_TargetMulPerso; /* +0x6c */
    float xBaseCutAngle; /* +0x70 */
    float xCutAngleFactorPos; /* +0x74 */
    float xCutAngleFactorTgt; /* +0x78 */
    short wFlags; /* +0x7c */
    short wAlign; /* +0x7e */
};

unsigned short guw_NbVectorArrayCpt;
char cCanTestStatic = 1;
tdstInternalStructurCineinfo_ gst_Ideal;
anon_3 gast_VectorArrayCpt[256];
char cJustBetterPos;
CAM_tdstCameraConstants_ CAM_g_stCameraConstants;
tdstEngineStructure_ g_stEngineStructure;
int CAM_fni_ComparePositions(void*, void*);
void CAM_fn_vResetArrayOfTransparentSuperObject(tdstCineinfo_*);
char CAM_fn_cSendMultiSegment(CAM_tdstUpdateCamera_*, MTH3D_tdstVector_*, MTH3D_tdstVector_*, float, float, int, tdstCineinfo_*);
char CAM_fn_cCameraCantSee(CAM_tdstUpdateCamera_*, MTH3D_tdstVector_*, MTH3D_tdstVector_*);
char CAM_fn_cCameraCantGoFailure(CAM_tdstUpdateCamera_*, MTH3D_tdstVector_*, MTH3D_tdstVector_*);
#define MTH3D_M_vCopyVector(_d, _s) { *(int*)&(_d)->xX = *(int*)&(_s)->xX; *(int*)&(_d)->xY = *(int*)&(_s)->xY; *(int*)&(_d)->xZ = *(int*)&(_s)->xZ; }
char CAM_fn_cFindNewGoodIdealPos(CAM_tdstUpdateCamera_*, MTH3D_tdstVector_*, char);
void CAM_fn_vMakeAsNewIdealPosition(CAM_tdstUpdateCamera_*, MTH3D_tdstVector_*);
void CAM_fn_vForceCameraPos(HIE_tdstSuperObject_*, MTH3D_tdstVector_*);
void CAM_fn_vForceCameraTgt(HIE_tdstSuperObject_*, MTH3D_tdstVector_*, MTH3D_tdstVector_*);
void CAM_fn_vSetCineinfoCurrentFromVisibility(tdstCineinfo_*);
void CAM_fn_vSetCineinfoWorkFromVisibility(tdstCineinfo_*);
void CAM_fn_vComputeMovePosWithDynTheta(CAM_tdstUpdateCamera_*);
float CAM_fnx_ComputePosPound(CAM_tdstUpdateCamera_*, MTH3D_tdstVector_*);
void CAM_fn_vFillVectorArray(CAM_tdstUpdateCamera_*, char);
char CAM_fnc_IsDirectionCorrect(CAM_tdstUpdateCamera_*, MTH3D_tdstVector_*, float, float, char);
char CAM_fn_cIsWantedPosIncorrect(CAM_tdstUpdateCamera_*, MTH3D_tdstVector_*, char);
void qsort(void*, unsigned int, unsigned int, int (*)(void*, void*));
char CAM_fn_cSendSegment(CAM_tdstUpdateCamera_*, MTH3D_tdstVector_*, MTH3D_tdstVector_*, tdstCineinfo_*);
MTH3D_tdstVector_* MTH_p_stRotationMulVector(MTH_stRotation*, MTH3D_tdstVector_*, MTH3D_tdstVector_*);
void CAM_fn_vInitCameraStructure(HIE_tdstSuperObject_* _hSuperObjPerso, CAM_tdstUpdateCamera_* _p_stStruct);
void CAM_fn_vComputeReferencePoint(CAM_tdstUpdateCamera_* _p_stStruct);
float CAM_fn_xSetAngleInInterval02Pi(float _xAngle);
unsigned char CAM_fn_bPersoOnFace(HIE_tdstSuperObject_* _h_SuperObjPerso, MTH3D_tdstVector_* _p_stNormal);
void* memcpy(void*, const void*, size_t);

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void CAM_fn_vCheckForABetterPos(CAM_tdstUpdateCamera_* _p_stStruct);
char CAM_fn_cCanResetConstraintMoveVisFailure(CAM_tdstUpdateCamera_* _p_stStruct, MTH3D_tdstVector_* _p_stWanted);
unsigned char CAM_fn_bEqualVectorWithEpsilon(MTH3D_tdstVector_* _p_stVector1, MTH3D_tdstVector_* _p_stVector2, float _xEpsilon);
void CAM_fn_vMakeAsNewIdealPosition(CAM_tdstUpdateCamera_* _p_stStruct, MTH3D_tdstVector_* _p_stPosition);
void CAM_fn_vComputeCineinfoCurrentForAPosition(CAM_tdstUpdateCamera_* _p_stStruct, MTH3D_tdstVector_* _p_stPosition);
void CAM_fn_vComputeCineinfoWorkForAPosition(CAM_tdstUpdateCamera_* _p_stStruct, MTH3D_tdstVector_* _p_stPosition);
void CAM_fn_vTestOppositeCollision(CAM_tdstUpdateCamera_* _p_stStruct);
void CAM_fn_vTestBadVisibility(CAM_tdstUpdateCamera_* _p_stStruct);
void CAM_fn_vTestBadDistance(CAM_tdstUpdateCamera_* _p_stStruct);
void CAM_fn_vComputeFailureVisibility(CAM_tdstUpdateCamera_* _p_stStruct);
void CAM_fn_vForceFailureVisibility(CAM_tdstUpdateCamera_* _p_stStruct);
char CAM_fn_cFindNewGoodIdealPos(CAM_tdstUpdateCamera_* _p_stStruct, MTH3D_tdstVector_* _p_stComputeVector, char _cMode);
void CAM_fn_vFillVectorArray(CAM_tdstUpdateCamera_* _p_stStruct, char _cMode);
int CAM_fni_ComparePositions(void* _pv_Elem1, void* _pv_Elem2);
char CAM_fnc_IsDirectionCorrect(CAM_tdstUpdateCamera_* _p_stStruct, MTH3D_tdstVector_* _pst_Dir, float _x_Pound, float _x_PoundRef, char _c_Mode);
float CAM_fnx_ComputePosPound(CAM_tdstUpdateCamera_* _pst_Struct, MTH3D_tdstVector_* _pst_Dir);
char CAM_fn_cIsWantedPosIncorrect(CAM_tdstUpdateCamera_* _p_stStruct, MTH3D_tdstVector_* _p_stWantedPos, char _cMode);
char CAM_fn_cCameraCantSee(CAM_tdstUpdateCamera_* _p_stStruct, MTH3D_tdstVector_* _p_stSourcePos, MTH3D_tdstVector_* _p_stTargetPos);
char CAM_fn_cCameraCantGoFailure(CAM_tdstUpdateCamera_* _p_stStruct, MTH3D_tdstVector_* _p_stSourcePos, MTH3D_tdstVector_* _p_stTargetPos);
char CAM_fn_cSendMultiSegment(CAM_tdstUpdateCamera_* _p_stStruct, MTH3D_tdstVector_* _p_stSourcePos, MTH3D_tdstVector_* _p_stTargetPos, float _xRadiusCamera, float _xRadiusTarget, int _lNbRay, tdstCineinfo_* _hCineinfo);
char CAM_fn_cSendSegment(CAM_tdstUpdateCamera_* _p_stStruct, MTH3D_tdstVector_* _p_stSource, MTH3D_tdstVector_* _p_stDest, tdstCineinfo_* _hCineinfo);
char CAM_fn_cSendSegmentInDynamicWorld(MTH3D_tdstVector_* _p_stSource, MTH3D_tdstVector_* _p_stDest, HIE_tdstSuperObject_* _hSector, HIE_tdstSuperObject_* _hCamera, tdstCineinfo_* _hCineinfo);
unsigned char CS_fn_ucGetCharacterPriority(tdstCollSet_* _hCollSet);
HIE_tdstSuperObject_* fn_h_SectInfoGetCurrentSector(tdstSectInfo_* h_SectInfo);

/* PS2 MTH helpers: sqrt.s and the R5900 accumulator ops have no C form under
   the baseline. */
inline float MTH_xSqrt(float _xValue)
{
    float xResult;
    asm { sqrt.s xResult, _xValue }
    return xResult;
}

inline float MTH3D_xSqrVector(MTH3D_tdstVector_* _p_stV)
{
    float xZ, xY, xX, xResult;
    xZ = _p_stV->xZ; xY = _p_stV->xY; xX = _p_stV->xX;
    asm { mula.s xX, xX }
    asm { madda.s xY, xY }
    asm { madd.s xResult, xZ, xZ }
    return xResult;
}

inline float MTH3D_xVectorGap(MTH3D_tdstVector_* _p_stA, MTH3D_tdstVector_* _p_stB)
{
    float xX, xY, xZ, xResult;
    xX = _p_stA->xX - _p_stB->xX; xY = _p_stA->xY - _p_stB->xY; xZ = _p_stA->xZ - _p_stB->xZ;
    asm { mula.s xX, xX }
    asm { madda.s xY, xY }
    asm { madd.s xResult, xZ, xZ }
    return MTH_xSqrt(xResult);
}

/* PS2 MTH scalar helpers: the R5900 accumulator ops and sqrt.s have no C
   form under the baseline. */
#define MTH_SQR3_TO(_result, _x, _y, _z) \
    asm { mula.s _x, _x }                  \
    asm { madda.s _y, _y }                 \
    asm { madd.s _result, _z, _z }
#define MTH_SQRT_TO(_result, _value) \
    asm { sqrt.s _result, _value }
#define MTH_CROSS_TO(_result, _a, _b, _c, _d) \
    asm { mula.s _a, _b }                       \
    asm { msub.s _result, _c, _d }
#define MTH_CROSS_COMPONENT_TO(_destination, _leftA, _rightB, _leftC, _rightD) \
    do {                                                                        \
        float _mthLeftA;                                                        \
        float _mthRightB;                                                       \
        float _mthLeftC;                                                        \
        float _mthRightD;                                                       \
        float _mthResult;                                                       \
        _mthRightB = (_rightB);                                                 \
        _mthLeftA = (_leftA);                                                   \
        _mthRightD = (_rightD);                                                 \
        _mthLeftC = (_leftC);                                                   \
        MTH_CROSS_TO(_mthResult, _mthLeftA, _mthRightB, _mthLeftC, _mthRightD); \
        (_destination) = _mthResult;                                            \
    } while (0)

void CAM_fn_vComputeCineinfoWorkForAPosition(CAM_tdstUpdateCamera_* _p_stStruct, MTH3D_tdstVector_* _p_stPosition);

void CAM_fn_vComputeRefAxis(CAM_tdstUpdateCamera_* _p_stStruct, MTH3D_tdstVector_* _p_stRefAxis);
void CAM_fn_vComputeAnglesBetweenTwoVectors(tdstInternalStructurCineinfo_* _hCineinfo, MTH3D_tdstVector_* _p_stSourceVector, MTH3D_tdstVector_* _p_stTargetVector, float* _p_xHorizontalAngle, float* _p_xVerticalAngle, MTH3D_tdstVector_* _p_stRefAxisZ);

#pragma auto_inline on

#pragma auto_inline reset

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Vis.c lines 111–151 */

char CAM_fn_cSendSegmentInDynamicWorld(MTH3D_tdstVector_* _p_stSource, MTH3D_tdstVector_* _p_stDest, HIE_tdstSuperObject_* _hSector, HIE_tdstSuperObject_* _hCamera, tdstCineinfo_* _hCineinfo)
{
    SECT_tdstListOfSOCharacters_* hCharacterList;
    unsigned char ucCameraPriority;
    MTH3D_tdstVector_ stTempVector;
    tdstCollSet_* hCollset;
    tdstStandardGame_* hStdGame;
    HIE_tdstSuperObject_* hCharacter;

    ucCameraPriority = CS_fn_ucGetCharacterPriority(_hCamera->hLinkedObject.p_stCharacter->h_CollSet);
    stTempVector.xX = _p_stDest->xX - _p_stSource->xX;
    stTempVector.xY = _p_stDest->xY - _p_stSource->xY;
    stTempVector.xZ = _p_stDest->xZ - _p_stSource->xZ;
    hCharacterList = _hSector->hLinkedObject.p_stSector->stListOfCharacters.hFirstElementDyn;
    while (hCharacterList != NULL)
    {
        hCharacter = hCharacterList->hPointerOfCharacter;
        hCollset = hCharacter->hLinkedObject.p_stCharacter->h_CollSet;
        hStdGame = hCharacter->hLinkedObject.p_stCharacter->h_StandardGame;
        if ((hCollset != NULL && CS_fn_ucGetCharacterPriority(hCollset) == ucCameraPriority)
            || (hStdGame != NULL && (hStdGame->ulCustomBits & 0x02000000)))
        {
            if (hCharacter->lNumberOfElementsDyn)
            {
                if (HIE_bDetectIntersectSegmentWithSuperObject(_p_stSource, &stTempVector, hCharacter))
                {
                    return 1;
                }
            }
        }
        hCharacterList = hCharacterList->hNextBrotherDyn;
    }
    return 0;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Vis.c lines 170–398 */
/* Truncate a vector element to avoid computing errors (Rayman 2 M_Trunc). */
#define CAM_M_Trunc(Vector, Type) \
{ \
    int _iTemp_; \
    _iTemp_ = (int)((Vector).x##Type * 1000.0f); \
    (Vector).x##Type = (float)_iTemp_ / 1000.0f; \
}
#define CAM_M_ForEachCollisionNode(_hSector, _hCollList, _i) \
    for (_i = (_hSector)->hLinkedObject.p_stSector->stListOfSectorsInCollisionInteraction.lNumberOfElementsOpt, \
         (_hCollList) = (_hSector)->hLinkedObject.p_stSector->stListOfSectorsInCollisionInteraction.hFirstElementOpt; \
         _i > 0; \
         _i--, (_hCollList)++)

inline char CAM_fn_cIsSectorInCollisionList(HIE_tdstSuperObject_* _hFirstSector, HIE_tdstSuperObject_* _hTestSector)
{
    int i;
    SECT_tdstListOfSOSectorsInCollisionInteraction_* hList;

    CAM_M_ForEachCollisionNode(_hFirstSector, hList, i)
    {
        if (hList->hPointerOfSectorSO == _hTestSector)
            return 1;
    }
    return 0;
}

char CAM_fn_cSendSegment(CAM_tdstUpdateCamera_* _p_stStruct, MTH3D_tdstVector_* _p_stSource, MTH3D_tdstVector_* _p_stDest, tdstCineinfo_* _hCineinfo)
{
    MTH3D_tdstVector_ stTempVector;
    int i;
    SECT_tdstListOfSOSectorsInCollisionInteraction_* hList;
    MTH3D_tdstVector_ stSource;
    MTH3D_tdstVector_ stDest;
    HIE_tdstSuperObject_* hPersoTargeted;
    HIE_tdstSuperObject_* hCamera;
    HIE_tdstSuperObject_* hCurrentSectorPerso;
    HIE_tdstSuperObject_* hCurrentSectorCamera;
    char cVisibilityWithDynWorld;

    if ((_p_stSource->xX == _p_stDest->xX) && (_p_stSource->xY == _p_stDest->xY) && (_p_stSource->xZ == _p_stDest->xZ))
        return 0;

    cVisibilityWithDynWorld = _p_stStruct->hCineinfoWork->uwIAFlags & 0x10 ? 0 : 1;

    stSource = *_p_stSource;
    stDest = *_p_stDest;
    CAM_M_Trunc(stSource, X);
    CAM_M_Trunc(stSource, Y);
    CAM_M_Trunc(stSource, Z);
    CAM_M_Trunc(stDest, X);
    CAM_M_Trunc(stDest, Y);
    CAM_M_Trunc(stDest, Z);

    hCamera = _p_stStruct->hSuperObjCamera;
    hCurrentSectorPerso = hCurrentSectorCamera = fn_h_SectInfoGetCurrentSector(hCamera->hLinkedObject.p_stCharacter->h_SectInfo);

    hPersoTargeted = _p_stStruct->hCineinfoWork->hSuperObjectTargeted;
    if (hPersoTargeted)
    {
        hCurrentSectorPerso = fn_h_SectInfoGetCurrentSector(hPersoTargeted->hLinkedObject.p_stCharacter->h_SectInfo);
    }

    stTempVector.xX = stDest.xX - stSource.xX;
    stTempVector.xY = stDest.xY - stSource.xY;
    stTempVector.xZ = stDest.xZ - stSource.xZ;

    if (cCanTestStatic && HIE_bDetectIntersectSegmentWithSuperObject(&stSource, &stTempVector, hCurrentSectorPerso))
        return 1;

    if (cVisibilityWithDynWorld && CAM_fn_cSendSegmentInDynamicWorld(&stSource, &stDest, hCurrentSectorPerso, hCamera, _hCineinfo))
        return 1;

    if (hCurrentSectorPerso != hCurrentSectorCamera)
    {
        if (cCanTestStatic && HIE_bDetectIntersectSegmentWithSuperObject(&stSource, &stTempVector, hCurrentSectorCamera))
            return 1;

        if (cVisibilityWithDynWorld && CAM_fn_cSendSegmentInDynamicWorld(&stSource, &stDest, hCurrentSectorCamera, hCamera, _hCineinfo))
            return 1;
    }

    CAM_M_ForEachCollisionNode(hCurrentSectorPerso, hList, i)
    {
        HIE_tdstSuperObject_* hSectorInCollision;

        hSectorInCollision = hList->hPointerOfSectorSO;
        if (hSectorInCollision != hCurrentSectorCamera)
        {
            if (cCanTestStatic && HIE_bDetectIntersectSegmentWithSuperObject(&stSource, &stTempVector, hSectorInCollision))
                return 1;

            if (cVisibilityWithDynWorld && CAM_fn_cSendSegmentInDynamicWorld(&stSource, &stDest, hSectorInCollision, hCamera, _hCineinfo))
                return 1;
        }
    }

    if (hCurrentSectorPerso != hCurrentSectorCamera)
    {
        CAM_M_ForEachCollisionNode(hCurrentSectorCamera, hList, i)
        {
            HIE_tdstSuperObject_* hSectorInCollision;

            hSectorInCollision = hList->hPointerOfSectorSO;
            if (!CAM_fn_cIsSectorInCollisionList(hCurrentSectorPerso, hSectorInCollision) && (hSectorInCollision != hCurrentSectorPerso))
            {
                if (cCanTestStatic && HIE_bDetectIntersectSegmentWithSuperObject(&stSource, &stTempVector, hSectorInCollision))
                    return 1;

                if (cVisibilityWithDynWorld && CAM_fn_cSendSegmentInDynamicWorld(&stSource, &stDest, hSectorInCollision, hCamera, _hCineinfo))
                    return 1;
            }
        }
    }

    return 0;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Vis.c lines 416–489 */
inline float CAM_xCrossMS(float _xA, float _xB, float _xC, float _xD)
{
    float xResult;
    MTH_CROSS_TO(xResult, _xA, _xB, _xC, _xD);
    return xResult;
}
/* MTH vector macros as used by CAM_fn_cSendMultiSegment (Rayman 2 MTH3D_M_* forms). */
#define CAM_M_vSubVectorMS(VectDest, VectA, VectB) \
    { (VectDest)->xX = (VectA)->xX - (VectB)->xX; (VectDest)->xY = (VectA)->xY - (VectB)->xY; (VectDest)->xZ = (VectA)->xZ - (VectB)->xZ; }
#define CAM_M_vAddVectorMS(VectDest, VectA, VectB) \
    { (VectDest)->xX = (VectA)->xX + (VectB)->xX; (VectDest)->xY = (VectA)->xY + (VectB)->xY; (VectDest)->xZ = (VectA)->xZ + (VectB)->xZ; }
#define CAM_M_vMulScalarVectorMS(VectDest, x, VectA) \
    { (VectDest)->xX = (x) * (VectA)->xX; (VectDest)->xY = (x) * (VectA)->xY; (VectDest)->xZ = (x) * (VectA)->xZ; }
#define CAM_M_vNormalizeVectorMS(VectDest, VectA) \
    { \
        register float xNorm = MTH_xSqrt(MTH3D_xSqrVector(VectA)); \
        if (xNorm != 0.0f) \
        { \
            xNorm = 1.0f / xNorm; \
            CAM_M_vMulScalarVectorMS(VectDest, xNorm, VectA); \
        } \
    }
#define CAM_M_vSetBaseIVectorMS(VectDest) { (VectDest)->xX = 1.0f; (VectDest)->xZ = (VectDest)->xY = 0.0f; }
#define CAM_M_vSetBaseKVectorMS(VectDest) { (VectDest)->xY = (VectDest)->xX = 0.0f; (VectDest)->xZ = 1.0f; }
#define CAM_M_vCrossProductVectorWithoutBufferMS(VectDest, VectA, VectB) \
    { (VectDest)->xX = CAM_xCrossMS((VectA)->xY, (VectB)->xZ, (VectA)->xZ, (VectB)->xY); \
      (VectDest)->xY = CAM_xCrossMS((VectA)->xZ, (VectB)->xX, (VectA)->xX, (VectB)->xZ); \
      (VectDest)->xZ = CAM_xCrossMS((VectA)->xX, (VectB)->xY, (VectA)->xY, (VectB)->xX); }
#define CAM_M_RotationSetAxisMS(_p_stRot, _p_stAxis) \
    { ((int*)&(_p_stRot)->m_stAxis)[0] = ((int*)(_p_stAxis))[0]; ((int*)&(_p_stRot)->m_stAxis)[1] = ((int*)(_p_stAxis))[1]; ((int*)&(_p_stRot)->m_stAxis)[2] = ((int*)(_p_stAxis))[2]; }
#define CAM_M_bIsNullVectorMS(VectA) (((VectA)->xX == 0.0f) && ((VectA)->xY == 0.0f) && ((VectA)->xZ == 0.0f))

#pragma push
#pragma optimization_level 4
char CAM_fn_cSendMultiSegment(CAM_tdstUpdateCamera_* _p_stStruct, MTH3D_tdstVector_* _p_stSourcePos, MTH3D_tdstVector_* _p_stTargetPos, float _xRadiusCamera, float _xRadiusTarget, int _lNbRay, tdstCineinfo_* _hCineinfo)
{
    MTH3D_tdstVector_ stDirection;
    MTH3D_tdstVector_ stPositionSource, stPositionSource1;
    MTH3D_tdstVector_ stPositionTarget, stPositionTarget1;
    MTH_stRotation stRotation;
    MTH3D_tdstVector_ stAxisZ, stVector;
    int i;

    if (_lNbRay == 1)
    {
        return CAM_fn_cSendSegment(_p_stStruct, _p_stSourcePos, _p_stTargetPos, _hCineinfo);
    }

    CAM_M_vSubVectorMS(&stDirection, _p_stTargetPos, _p_stSourcePos);
    CAM_M_vNormalizeVectorMS(&stDirection, &stDirection);

    CAM_M_vSetBaseKVectorMS(&stAxisZ);
    CAM_M_vCrossProductVectorWithoutBufferMS(&stVector, &stDirection, &stAxisZ);
    if (CAM_M_bIsNullVectorMS(&stVector))
    {
        CAM_M_vSetBaseIVectorMS(&stAxisZ);
        CAM_M_vCrossProductVectorWithoutBufferMS(&stVector, &stDirection, &stAxisZ);
    }
    CAM_M_vNormalizeVectorMS(&stVector, &stVector);
    CAM_M_vMulScalarVectorMS(&stVector, _xRadiusCamera, &stVector);

    CAM_M_RotationSetAxisMS(&stRotation, &stDirection);

    stRotation.m_xAngle = 6.2831855f / (float)_lNbRay;

    for (i = 0; i < _lNbRay; i++)
    {
        CAM_M_vMulScalarVectorMS(&stPositionSource, _xRadiusCamera, &stVector);
        CAM_M_vAddVectorMS(&stPositionSource1, &stPositionSource, _p_stSourcePos);

        CAM_M_vMulScalarVectorMS(&stPositionTarget, _xRadiusTarget, &stVector);
        CAM_M_vAddVectorMS(&stPositionTarget1, &stPositionTarget, _p_stTargetPos);

        if (CAM_fn_cSendSegment(_p_stStruct, &stPositionSource1, &stPositionTarget1, _hCineinfo))
            return 1;

        MTH_p_stRotationMulVector(&stRotation, &stVector, &stVector);
    }
    return 0;
}
#pragma pop

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Vis.c lines 611–636 */
char CAM_fn_cCameraCantGoFailure(CAM_tdstUpdateCamera_* _p_stStruct, MTH3D_tdstVector_* _p_stSourcePos, MTH3D_tdstVector_* _p_stTargetPos)
{
    float xNorm;
    MTH3D_tdstVector_ stTempVector;

    stTempVector.xX = _p_stTargetPos->xX - _p_stSourcePos->xX;
    stTempVector.xY = _p_stTargetPos->xY - _p_stSourcePos->xY;
    stTempVector.xZ = _p_stTargetPos->xZ - _p_stSourcePos->xZ;
    xNorm = MTH_xSqrt(MTH3D_xSqrVector(&stTempVector));
    xNorm = 0.35f + xNorm;
    {
        float xInvNorm = MTH_xSqrt(MTH3D_xSqrVector(&stTempVector));
        if (xInvNorm != 0.0f)
        {
            xInvNorm = 1.0f / xInvNorm;
            stTempVector.xX = xInvNorm * stTempVector.xX;
            stTempVector.xY = xInvNorm * stTempVector.xY;
            stTempVector.xZ = xInvNorm * stTempVector.xZ;
        }
    }
    stTempVector.xX = xNorm * stTempVector.xX;
    stTempVector.xY = xNorm * stTempVector.xY;
    stTempVector.xZ = xNorm * stTempVector.xZ;
    stTempVector.xX = stTempVector.xX + _p_stSourcePos->xX;
    stTempVector.xY = stTempVector.xY + _p_stSourcePos->xY;
    stTempVector.xZ = stTempVector.xZ + _p_stSourcePos->xZ;

    return CAM_fn_cSendMultiSegment(_p_stStruct, _p_stSourcePos, &stTempVector, CAM_g_stCameraConstants.xRayCameraSphereToGo1, CAM_g_stCameraConstants.xRayCameraSphereToGo2, CAM_g_stCameraConstants.xNumRayCameraCanGo, NULL);
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Vis.c lines 649–663 */
char CAM_fn_cCameraCantSee(CAM_tdstUpdateCamera_* _p_stStruct, MTH3D_tdstVector_* _p_stSourcePos, MTH3D_tdstVector_* _p_stTargetPos)
{
    if (cCanTestStatic)
    {
        CAM_fn_vResetArrayOfTransparentSuperObject(_p_stStruct->hCineinfo);
    }
    return CAM_fn_cSendMultiSegment(_p_stStruct, _p_stSourcePos, _p_stTargetPos, CAM_g_stCameraConstants.xRayCameraSphereToSee1, CAM_g_stCameraConstants.xRayCameraSphereToSee2, CAM_g_stCameraConstants.xNumRayCameraCanSee, _p_stStruct->hCineinfo);
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Vis.c lines 677–720 */
char CAM_fn_cIsWantedPosIncorrect(CAM_tdstUpdateCamera_* _p_stStruct, MTH3D_tdstVector_* _p_stWantedPos, char _cMode)
{
    char cCant;

    if (MTH3D_xVectorGap(_p_stWantedPos, &_p_stStruct->stTargetedPersoRealPos) < _p_stStruct->hCineinfoWork->xBoundDistMin + CAM_g_stCameraConstants.xOffsetMinDistPerso)
    {
        return 1;
    }

    if (_cMode & 1)
    {
        cCant = ((_cMode & 4) ? CAM_fn_cCameraCantGoFailure : CAM_fn_cCameraCantSee)(_p_stStruct, &_p_stStruct->stTargetedPersoRealPos, _p_stWantedPos);
        if (cCant)
        {
            return 1;
        }
    }

    if (_cMode & 2)
    {
        cCant = CAM_fn_cSendMultiSegment(_p_stStruct, &_p_stStruct->stCurrentCameraPos, _p_stWantedPos, CAM_g_stCameraConstants.xRayCameraSphereToGo1, CAM_g_stCameraConstants.xRayCameraSphereToGo2, CAM_g_stCameraConstants.xNumRayCameraCanGo, 0);
        if (cCant)
        {
            return 1;
        }
    }

    return 0;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Vis.c lines 775–837 */
/* abs.s has no C form under MWCC; only that instruction is asm. */
inline float MTH_xAbs(float xValue)
{
    float xResult;
    asm { abs.s xResult, xValue }
    return xResult;
}

/* The engine's float-to-int conversion is asm (cvt.w.s through f30). */
inline int MTH_M_xRealToLong(float _xValue)
{
    int _lResult;
    asm
    {
        cvt.w.s f30, _xValue
        mfc1 _lResult, f30
    }
    return _lResult;
}

#define CAM_M_lRound(_x) (MTH_M_xRealToLong(2.0f * (_x)) - MTH_M_xRealToLong(_x))

float CAM_fnx_ComputePosPound(CAM_tdstUpdateCamera_* _pst_Struct, MTH3D_tdstVector_* _pst_Dir)
{
    tdstInternalStructurCineinfo_ st_Temp;
    tdstInternalStructurCineinfo_* pst_Memo;
    float x_P3;
    float x_P2;
    float x_P1;
    float x_Pound;
    MTH3D_tdstVector_ stPos;

    stPos.xX = _pst_Struct->stTargetedPersoPos.xX + _pst_Dir->xX; stPos.xY = _pst_Struct->stTargetedPersoPos.xY + _pst_Dir->xY; stPos.xZ = _pst_Struct->stTargetedPersoPos.xZ + _pst_Dir->xZ;

    pst_Memo = _pst_Struct->hCineinfoWork;

    st_Temp.hSuperObjectTargeted = _pst_Struct->hCineinfoWork->hSuperObjectTargeted;
    st_Temp.hSecondSuperObjectTargeted = _pst_Struct->hCineinfoWork->hSecondSuperObjectTargeted;
    st_Temp.cChannel = _pst_Struct->hCineinfoWork->cChannel;

    _pst_Struct->hCineinfoWork = &st_Temp;
    CAM_fn_vComputeCineinfoWorkForAPosition(_pst_Struct, &stPos);
    _pst_Struct->hCineinfoWork = pst_Memo;

    x_P1 = (gst_Ideal.xAngleAlpha > 3.1415927f) ? 6.2831855f - gst_Ideal.xAngleAlpha : gst_Ideal.xAngleAlpha;
    x_P2 = (st_Temp.xAngleAlpha > 3.1415927f) ? 6.2831855f - st_Temp.xAngleAlpha : st_Temp.xAngleAlpha;
    x_P1 = MTH_xAbs(x_P1 - x_P2);

    x_P1 = 0.01f * (float)CAM_M_lRound(100.0f * x_P1);

    x_P2 = (gst_Ideal.xAngleTheta > 3.1415927f) ? 6.2831855f - gst_Ideal.xAngleTheta : gst_Ideal.xAngleTheta;
    x_P3 = (st_Temp.xAngleTheta > 3.1415927f) ? st_Temp.xAngleTheta - 6.2831855f : st_Temp.xAngleTheta;
    x_P2 = MTH_xAbs(x_P2 - x_P3);

    x_P2 = (float)CAM_M_lRound(100.0f * x_P2);

    x_P2 = 0.1f * x_P2;

    x_P3 = MTH_xAbs(gst_Ideal.xDistMin - st_Temp.xDistMin);

    x_P3 = (float)CAM_M_lRound(100.0f * x_P3);
    x_P3 = 0.01f * x_P3;

    x_Pound = x_P1 + x_P2;
    x_Pound += 0.1f * x_P3;

    return x_Pound;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Vis.c lines 852–922 */
char CAM_fnc_IsDirectionCorrect(CAM_tdstUpdateCamera_* _p_stStruct, MTH3D_tdstVector_* _pst_Dir, float _x_Pound, float _x_PoundRef, char _c_Mode)
{
    MTH3D_tdstVector_ stTempVector;

    stTempVector.xX = _pst_Dir->xX + _p_stStruct->stTargetedPersoRealPos.xX;
    stTempVector.xY = _pst_Dir->xY + _p_stStruct->stTargetedPersoRealPos.xY;
    stTempVector.xZ = _pst_Dir->xZ + _p_stStruct->stTargetedPersoRealPos.xZ;

    if (_c_Mode & 8)
    {
        if (!(_x_Pound < _x_PoundRef))
            return 0;

        _x_PoundRef -= _x_Pound;
        if (_x_PoundRef < 0.05f)
            return 0;

        if (!CAM_fn_cCanResetConstraintMoveVisFailure(_p_stStruct, &stTempVector))
            return 0;
    }

    if (MTH_xSqrt(MTH3D_xSqrVector(_pst_Dir)) < _p_stStruct->hCineinfoWork->xBoundDistMin + CAM_g_stCameraConstants.xOffsetMinDistPerso)
        return 0;

    if (!(_c_Mode & 4))
    {
        if (CAM_fn_bEqualVectorWithEpsilon(&stTempVector, &_p_stStruct->stWantedCameraPos, CAM_g_stCameraConstants.xEpsilonForEqualVectors))
            return 0;
    }

    if (!(_c_Mode & 4) || (_c_Mode & 8))
    {
        if (CAM_fn_bEqualVectorWithEpsilon(&stTempVector, &_p_stStruct->stCurrentCameraPos, CAM_g_stCameraConstants.xEpsilonForEqualVectors))
            return 0;
    }

    return 1;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Vis.c lines 936–939 */
int CAM_fni_ComparePositions(void* _pv_Elem1, void* _pv_Elem2)
{
    float xPound1;
    float xPound2;
    xPound1 = *((float*)_pv_Elem1 + 3);
    xPound2 = *((float*)_pv_Elem2 + 3);
    return (xPound2 > xPound1) ? -1 : ((xPound2 == xPound1) ? 0 : 1);
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Vis.c lines 947–1074 */
void CAM_fn_vFillVectorArray(CAM_tdstUpdateCamera_* _p_stStruct, char _cMode)
{
    MTH3D_tdstVector_ stNormal;
    MTH3D_tdstVector_* p_stDir;
    float xAngle;
    float xSaveTheta;
    unsigned int ulCounter;
    unsigned int ulMax;
    unsigned int ulAngle;
    tdstInternalStructurCineinfo_ stTemp;
    CAM_tdstUpdateCamera_ stStruct;
    e_ucCameraStates_ eState;
    float xStep;
    float xNorm;

    CAM_fn_vInitCameraStructure(_p_stStruct->hSuperObjCamera, &stStruct);
    stStruct.hCineinfoWork = &stTemp;
    memcpy(&stTemp, &gst_Ideal, sizeof(tdstInternalStructurCineinfo_));
    CAM_fn_vComputeReferencePoint(&stStruct);

    xNorm = MTH3D_xVectorGap(&_p_stStruct->stRealWantedCameraPos, &_p_stStruct->stTargetedPersoPos);

    if (!CAM_fn_bPersoOnFace(_p_stStruct->hCineinfoWork->hSuperObjectTargeted, &stNormal))
    {
        stNormal.xX = 0.0f;
        stNormal.xZ = 1.0f;
        stNormal.xY = 0.0f;
    }

    xStep = (_cMode & 4) ? CAM_g_stCameraConstants.xBaseAngleComputePosFailure : CAM_g_stCameraConstants.xBaseAngleComputePosNormal;

    ulCounter = 0;
    ulMax = (unsigned int)(6.2831855f / xStep);
    xAngle = stTemp.xAngleAlpha;

    eState = stStruct.hCineinfo->eState;
    stStruct.hCineinfo->eState = CAM_e_State_GoToOptimal;

    xSaveTheta = stTemp.xAngleTheta;
    for (ulAngle = 0; ulAngle < ulMax; ulAngle++)
    {
        stTemp.xAngleAlpha = xAngle;
        stTemp.xAngleAlpha = CAM_fn_xSetAngleInInterval02Pi(stTemp.xAngleAlpha);
        stTemp.xAngleTheta = xSaveTheta;
        stStruct.hCineinfoWork->uwIAFlags |= 0x40;
        CAM_fn_vComputeMovePosWithDynTheta(&stStruct);
        p_stDir = &gast_VectorArrayCpt[ulCounter].stDir;
        p_stDir->xX = stStruct.stWantedCameraPos.xX - stStruct.stTargetedPersoPos.xX;
        p_stDir->xY = stStruct.stWantedCameraPos.xY - stStruct.stTargetedPersoPos.xY;
        p_stDir->xZ = stStruct.stWantedCameraPos.xZ - stStruct.stTargetedPersoPos.xZ;
        gast_VectorArrayCpt[ulCounter].xPound = CAM_fnx_ComputePosPound(_p_stStruct, p_stDir);
        ulCounter++;

        if (!(CAM_g_stCameraConstants.wFlags & 0x40) && (_cMode & 4))
        {
            p_stDir = &gast_VectorArrayCpt[ulCounter].stDir;
            p_stDir->xX = stStruct.stWantedCameraPos.xX - stStruct.stTargetedPersoPos.xX;
            p_stDir->xY = stStruct.stWantedCameraPos.xY - stStruct.stTargetedPersoPos.xY;
            p_stDir->xZ = stStruct.stWantedCameraPos.xZ - stStruct.stTargetedPersoPos.xZ;
            {
                float xInvNorm = MTH_xSqrt(MTH3D_xSqrVector(p_stDir));
                if (xInvNorm != 0.0f)
                {
                    xInvNorm = 1.0f / xInvNorm;
                    p_stDir->xX = xInvNorm * p_stDir->xX;
                    p_stDir->xY = xInvNorm * p_stDir->xY;
                    p_stDir->xZ = xInvNorm * p_stDir->xZ;
                }
            }
            {
                float xFactor = 0.5f * xNorm;
                p_stDir->xX = xFactor * p_stDir->xX;
                p_stDir->xY = xFactor * p_stDir->xY;
                p_stDir->xZ = xFactor * p_stDir->xZ;
            }
            gast_VectorArrayCpt[ulCounter].xPound = CAM_fnx_ComputePosPound(_p_stStruct, p_stDir);
            ulCounter++;

            if (_cMode & 8)
            {
                p_stDir = &gast_VectorArrayCpt[ulCounter].stDir;
                p_stDir->xX = stStruct.stWantedCameraPos.xX - stStruct.stTargetedPersoPos.xX;
                p_stDir->xY = stStruct.stWantedCameraPos.xY - stStruct.stTargetedPersoPos.xY;
                p_stDir->xZ = stStruct.stWantedCameraPos.xZ - stStruct.stTargetedPersoPos.xZ;
                {
                    float xInvNorm = MTH_xSqrt(MTH3D_xSqrVector(p_stDir));
                    if (xInvNorm != 0.0f)
                    {
                        xInvNorm = 1.0f / xInvNorm;
                        p_stDir->xX = xInvNorm * p_stDir->xX;
                        p_stDir->xY = xInvNorm * p_stDir->xY;
                        p_stDir->xZ = xInvNorm * p_stDir->xZ;
                    }
                }
                {
                    float xFactor = 0.33f * xNorm;
                    p_stDir->xX = xFactor * p_stDir->xX;
                    p_stDir->xY = xFactor * p_stDir->xY;
                    p_stDir->xZ = xFactor * p_stDir->xZ;
                }
                gast_VectorArrayCpt[ulCounter].xPound = CAM_fnx_ComputePosPound(_p_stStruct, p_stDir);
                ulCounter++;
            }
        }

        stTemp.xAngleTheta = 0.0f;
        stStruct.hCineinfoWork->uwIAFlags |= 0x40;
        CAM_fn_vComputeMovePosWithDynTheta(&stStruct);
        p_stDir = &gast_VectorArrayCpt[ulCounter].stDir;
        p_stDir->xX = stStruct.stWantedCameraPos.xX - stStruct.stTargetedPersoPos.xX;
        p_stDir->xY = stStruct.stWantedCameraPos.xY - stStruct.stTargetedPersoPos.xY;
        p_stDir->xZ = stStruct.stWantedCameraPos.xZ - stStruct.stTargetedPersoPos.xZ;
        gast_VectorArrayCpt[ulCounter].xPound = CAM_fnx_ComputePosPound(_p_stStruct, p_stDir);
        ulCounter++;

        stTemp.xAngleTheta = 0.7853982f;
        stStruct.hCineinfoWork->uwIAFlags |= 0x40;
        CAM_fn_vComputeMovePosWithDynTheta(&stStruct);
        p_stDir = &gast_VectorArrayCpt[ulCounter].stDir;
        p_stDir->xX = stStruct.stWantedCameraPos.xX - stStruct.stTargetedPersoPos.xX;
        p_stDir->xY = stStruct.stWantedCameraPos.xY - stStruct.stTargetedPersoPos.xY;
        p_stDir->xZ = stStruct.stWantedCameraPos.xZ - stStruct.stTargetedPersoPos.xZ;
        gast_VectorArrayCpt[ulCounter].xPound = CAM_fnx_ComputePosPound(_p_stStruct, p_stDir);
        ulCounter++;

        stTemp.xAngleTheta = -0.7853982f;
        stStruct.hCineinfoWork->uwIAFlags |= 0x40;
        CAM_fn_vComputeMovePosWithDynTheta(&stStruct);
        p_stDir = &gast_VectorArrayCpt[ulCounter].stDir;
        p_stDir->xX = stStruct.stWantedCameraPos.xX - stStruct.stTargetedPersoPos.xX;
        p_stDir->xY = stStruct.stWantedCameraPos.xY - stStruct.stTargetedPersoPos.xY;
        p_stDir->xZ = stStruct.stWantedCameraPos.xZ - stStruct.stTargetedPersoPos.xZ;
        gast_VectorArrayCpt[ulCounter].xPound = CAM_fnx_ComputePosPound(_p_stStruct, p_stDir);
        ulCounter++;

        
        xAngle += xStep;
    }

    guw_NbVectorArrayCpt = (unsigned short)ulCounter;
    stStruct.hCineinfo->eState = eState;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Vis.c lines 1090–1166 */
char CAM_fn_cFindNewGoodIdealPos(CAM_tdstUpdateCamera_* _p_stStruct, MTH3D_tdstVector_* _p_stComputeVector, char _cMode)
{
    float xPoundRef;
    MTH3D_tdstVector_* p_stDir;
    MTH3D_tdstVector_ stDir;
    union { MTH3D_tdstVector_ v; int i[3]; } stTemp;
    unsigned int ulCounter;
    int cFound;

    *(int*)&_p_stComputeVector->xX = 0; *(int*)&_p_stComputeVector->xY = 0; *(int*)&_p_stComputeVector->xZ = 0; xPoundRef = 0.0f;

    if (_cMode & 8)
    {
        if (_cMode & 4)
        {
            stDir.xX = _p_stStruct->stCurrentCameraPos.xX - _p_stStruct->stTargetedPersoPos.xX; stDir.xY = _p_stStruct->stCurrentCameraPos.xY - _p_stStruct->stTargetedPersoPos.xY; stDir.xZ = _p_stStruct->stCurrentCameraPos.xZ - _p_stStruct->stTargetedPersoPos.xZ;
        }
        else
        {
            stDir.xX = _p_stStruct->stWantedCameraPos.xX - _p_stStruct->stTargetedPersoPos.xX; stDir.xY = _p_stStruct->stWantedCameraPos.xY - _p_stStruct->stTargetedPersoPos.xY; stDir.xZ = _p_stStruct->stWantedCameraPos.xZ - _p_stStruct->stTargetedPersoPos.xZ;
        }
        xPoundRef = CAM_fnx_ComputePosPound(_p_stStruct, &stDir);
    }
    CAM_fn_vFillVectorArray(_p_stStruct, _cMode);
    qsort(gast_VectorArrayCpt, guw_NbVectorArrayCpt, 16, CAM_fni_ComparePositions);

    for (ulCounter = 0; ulCounter < guw_NbVectorArrayCpt; ulCounter++)
    {
        p_stDir = &gast_VectorArrayCpt[ulCounter].stDir;
        if (CAM_fnc_IsDirectionCorrect(_p_stStruct, p_stDir, gast_VectorArrayCpt[ulCounter].xPound, xPoundRef, _cMode)) { stTemp.v.xX = p_stDir->xX + _p_stStruct->stTargetedPersoPos.xX; stTemp.v.xY = p_stDir->xY + _p_stStruct->stTargetedPersoPos.xY; stTemp.v.xZ = p_stDir->xZ + _p_stStruct->stTargetedPersoPos.xZ; if (CAM_fn_cIsWantedPosIncorrect(_p_stStruct, &stTemp.v, _cMode)) { cFound = 0; } else { *(int*)&_p_stComputeVector->xX = stTemp.i[0]; *(int*)&_p_stComputeVector->xY = stTemp.i[1]; *(int*)&_p_stComputeVector->xZ = stTemp.i[2]; cFound = 1; } if (cFound)
        {
            return (ulCounter == 0) ? (char)1 : (char)2;
        }
        }
    }
    return 0;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Vis.c lines 1185–1212 */
#pragma auto_inline on
void CAM_fn_vForceFailureVisibility(CAM_tdstUpdateCamera_* _p_stStruct)
{
    char cMode;
    union { MTH3D_tdstVector_ v; unsigned int a[3]; } stComputeVector;

    cMode = 5;
    if (CAM_g_stCameraConstants.wFlags & 4)
        cMode |= 8;
    if (CAM_fn_cFindNewGoodIdealPos(_p_stStruct, &stComputeVector.v, cMode))
    {
        _p_stStruct->hCineinfo->eState = CAM_e_State_FailureVisibility;
        ((unsigned int*)&_p_stStruct->hCineinfo->stLastFailedWanted)[0] = stComputeVector.a[0];
        ((unsigned int*)&_p_stStruct->hCineinfo->stLastFailedWanted)[1] = stComputeVector.a[1];
        ((unsigned int*)&_p_stStruct->hCineinfo->stLastFailedWanted)[2] = stComputeVector.a[2];
    }
}
#pragma auto_inline reset

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Vis.c lines 1220–1236 */
void CAM_fn_vComputeFailureVisibility(CAM_tdstUpdateCamera_* _p_stStruct)
{
    if (_p_stStruct->hCineinfo->eState == CAM_e_State_FailureVisibility)
    {
        CAM_fn_vForceCameraPos(_p_stStruct->hSuperObjCamera, &_p_stStruct->hCineinfo->stLastFailedWanted);
        CAM_fn_vForceCameraTgt(_p_stStruct->hSuperObjCamera, &_p_stStruct->stCptPos.stTarget, &_p_stStruct->stCptPos.stRefAxisZ);
        MTH3D_M_vCopyVector(&_p_stStruct->stCurrentCameraPos, &_p_stStruct->hCineinfo->stLastFailedWanted);
        CAM_fn_vMakeAsNewIdealPosition(_p_stStruct, &_p_stStruct->hCineinfo->stLastFailedWanted);
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Vis.c lines 1254–1326 */
void CAM_fn_vTestBadDistance(CAM_tdstUpdateCamera_* _p_stStruct)
{
    char cMode;
    char cFound;
    char cRes;
    MTH3D_tdstVector_ stComputeVector;
    MTH3D_tdstVector_ stComputeVector2;
    float xDist;
    float xX;
    float xY;
    float xZ;

    if (_p_stStruct->hCineinfo->eState == CAM_e_State_GoToOptimal || _p_stStruct->hCineinfo->eState == CAM_e_State_GoToComputedOptimal)
    {
    do {
        if (_p_stStruct->hCineinfoWork->uwIAFlags & 0x1000)
            break;
        if (_p_stStruct->hCineinfoWork->uwIAFlags & 0x2000)
            break;
        switch (_p_stStruct->hCineinfo->ucVolIAFlags & 2)
        {
        case 0:
            break;
        default:
            return;
        }
        xX = _p_stStruct->stCurrentCameraPos.xX - _p_stStruct->stTargetedPersoRealPos.xX;
        xY = _p_stStruct->stCurrentCameraPos.xY - _p_stStruct->stTargetedPersoRealPos.xY;
        xZ = _p_stStruct->stCurrentCameraPos.xZ - _p_stStruct->stTargetedPersoRealPos.xZ;
        MTH_SQR3_TO(xZ, xX, xY, xZ);
        MTH_SQRT_TO(xZ, xZ);
        if ((xZ > _p_stStruct->hCineinfoWork->xBoundDistMin) || (!((_p_stStruct->p_stReport->m_cBitField & 1) ? 1 : 0) && !(_p_stStruct->hCineinfo->ucVolIAFlags & 4)))
            return;
        xX = _p_stStruct->stWantedCameraPos.xX - _p_stStruct->stTargetedPersoRealPos.xX;
        xY = _p_stStruct->stWantedCameraPos.xY - _p_stStruct->stTargetedPersoRealPos.xY;
        xZ = _p_stStruct->stWantedCameraPos.xZ - _p_stStruct->stTargetedPersoRealPos.xZ;
        MTH_SQR3_TO(xY, xX, xY, xZ);
        MTH_SQRT_TO(xY, xY);
        if (xY < (_p_stStruct->hCineinfoWork->xBoundDistMin + CAM_g_stCameraConstants.xOffsetMinDistPerso))
        {
            cFound = 1;
        }
        else
        {
            if (cCanTestStatic)
            {
                CAM_fn_vResetArrayOfTransparentSuperObject(_p_stStruct->hCineinfo);
            }
            cRes = CAM_fn_cSendMultiSegment(_p_stStruct, &_p_stStruct->stTargetedPersoRealPos, &_p_stStruct->stWantedCameraPos, CAM_g_stCameraConstants.xRayCameraSphereToSee1, CAM_g_stCameraConstants.xRayCameraSphereToSee2, CAM_g_stCameraConstants.xNumRayCameraCanSee, _p_stStruct->hCineinfo);
            if (cRes)
            {
                cFound = 1;
            }
            else
            {
                cRes = CAM_fn_cSendMultiSegment(_p_stStruct, &_p_stStruct->stCurrentCameraPos, &_p_stStruct->stWantedCameraPos, CAM_g_stCameraConstants.xRayCameraSphereToGo1, CAM_g_stCameraConstants.xRayCameraSphereToGo2, CAM_g_stCameraConstants.xNumRayCameraCanGo, NULL);
                if (cRes)
                    cFound = 1;
                else
                    cFound = 0;
            }
        }
        if (!cFound)
            break;
        _p_stStruct->hCineinfo->xCounter1 = 0.0f;
        cMode = 3;
        if (_p_stStruct->hCineinfoWork->uwIAFlags & 8)
        {
            cMode &= ~1;
        }
        if (!CAM_fn_cFindNewGoodIdealPos(_p_stStruct, &stComputeVector, cMode))
        {
            cMode = 5;
            if (CAM_g_stCameraConstants.wFlags & 4)
            {
                cMode |= 8;
            }
            if (CAM_fn_cFindNewGoodIdealPos(_p_stStruct, &stComputeVector2, cMode))
            {
                _p_stStruct->hCineinfo->eState = CAM_e_State_FailureVisibility;
                MTH3D_M_vCopyVector(&_p_stStruct->hCineinfo->stLastFailedWanted, &stComputeVector2);
            }
        }
        else
        {
            CAM_fn_vMakeAsNewIdealPosition(_p_stStruct, &stComputeVector);
            _p_stStruct->hCineinfo->ucPerIAFlags |= 8;
        }
    } while (0);
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Vis.c lines 1336–1449 */
inline float MTH3D_xDotProductVector(MTH3D_tdstVector_* _p_stA, MTH3D_tdstVector_* _p_stB)
{
    float xBZ, xAZ, xBY, xAY, xBX, xAX, xResult;
    xBX = _p_stB->xX; xAX = _p_stA->xX; xBY = _p_stB->xY; xAY = _p_stA->xY; xBZ = _p_stB->xZ; xAZ = _p_stA->xZ;
    asm { mula.s xAX, xBX }
    asm { madda.s xAY, xBY }
    asm { madd.s xResult, xAZ, xBZ }
    return xResult;
}

void CAM_fn_vTestBadVisibility(CAM_tdstUpdateCamera_* _p_stStruct)
{
    MTH3D_tdstVector_ stComputeVector;
    MTH3D_tdstVector_ stTempVector;
    MTH3D_tdstVector_ stVectorNull;
    char cFound;
    char cCant;

    if ((_p_stStruct->hCineinfo->eState != CAM_e_State_GoToOptimal) && (_p_stStruct->hCineinfo->eState != CAM_e_State_GoToComputedOptimal)
        || (_p_stStruct->hCineinfoWork->uwIAFlags & 8)
        || (_p_stStruct->hCineinfo->ucVolIAFlags & 2))
    {
        return;
    }

    _p_stStruct->hCineinfo->xCounter2 = _p_stStruct->hCineinfo->xCounter2 + (float)g_stEngineStructure.stEngineTimer.ulUsefulDeltaTime;
    if (_p_stStruct->hCineinfo->xCounter2 < 1000.0f * (float)CAM_g_stCameraConstants.xTickTestVisibility * g_stEngineStructure.stEngineTimer.xFrameLength)
    {
        return;
    }
    _p_stStruct->hCineinfo->xCounter2 = 0.0f;

    if (_p_stStruct->hCineinfo->xCounter3 == 0.0f)
    {
        if (_p_stStruct->hCineinfo->xCounter4 > 10000.0f * g_stEngineStructure.stEngineTimer.xFrameLength)
        {
            cCanTestStatic = 0;
        }
        else
        {
            stVectorNull.xX = 0.0f;
            stVectorNull.xY = 0.0f;
            stVectorNull.xZ = 0.0f;
            ((int*)&stComputeVector)[0] = ((int*)&_p_stStruct->p_stReport->m_stAbsolutePrevSpeed.m_stLinear)[0];
            ((int*)&stComputeVector)[1] = ((int*)&_p_stStruct->p_stReport->m_stAbsolutePrevSpeed.m_stLinear)[1];
            ((int*)&stComputeVector)[2] = ((int*)&_p_stStruct->p_stReport->m_stAbsolutePrevSpeed.m_stLinear)[2];
            stTempVector.xX = _p_stStruct->stTargetedPersoRealPos.xX - _p_stStruct->stCurrentCameraPos.xX;
            stTempVector.xY = _p_stStruct->stTargetedPersoRealPos.xY - _p_stStruct->stCurrentCameraPos.xY;
            stTempVector.xZ = _p_stStruct->stTargetedPersoRealPos.xZ - _p_stStruct->stCurrentCameraPos.xZ;
            if (!CAM_fn_bEqualVectorWithEpsilon(&stComputeVector, &stVectorNull, 0.0001f) && !CAM_fn_bEqualVectorWithEpsilon(&stTempVector, &stVectorNull, 0.0001f))
            {
                {
                    float xNorm = MTH_xSqrt(MTH3D_xSqrVector(&stComputeVector));
                    if (xNorm != 0.0f)
                    {
                        xNorm = 1.0f / xNorm;
                        stComputeVector.xX = xNorm * stComputeVector.xX;
                        stComputeVector.xY = xNorm * stComputeVector.xY;
                        stComputeVector.xZ = xNorm * stComputeVector.xZ;
                    }
                }
                {
                    float xNorm = MTH_xSqrt(MTH3D_xSqrVector(&stTempVector));
                    if (xNorm != 0.0f)
                    {
                        xNorm = 1.0f / xNorm;
                        stTempVector.xX = xNorm * stTempVector.xX;
                        stTempVector.xY = xNorm * stTempVector.xY;
                        stTempVector.xZ = xNorm * stTempVector.xZ;
                    }
                }
                if (MTH_xAbs(MTH3D_xDotProductVector(&stTempVector, &stComputeVector)) > 0.9f)
                {
                    cCanTestStatic = 0;
                }
            }
        }
    }

    if (cCanTestStatic)
    {
        CAM_fn_vResetArrayOfTransparentSuperObject(_p_stStruct->hCineinfo);
    }
    if (!CAM_fn_cSendMultiSegment(_p_stStruct, &_p_stStruct->stTargetedPersoRealPos, &_p_stStruct->stCurrentCameraPos, CAM_g_stCameraConstants.xRayCameraSphereToSee1, CAM_g_stCameraConstants.xRayCameraSphereToSee2, CAM_g_stCameraConstants.xNumRayCameraCanSee, _p_stStruct->hCineinfo))
    {
        _p_stStruct->hCineinfo->xCounter3 = 0.0f;
        return;
    }

    _p_stStruct->hCineinfo->xCounter3 = _p_stStruct->hCineinfo->xCounter3 + (float)g_stEngineStructure.stEngineTimer.ulUsefulDeltaTime;
    if (_p_stStruct->hCineinfo->xCounter3 > 1000.0f * (float)CAM_g_stCameraConstants.xTickFailureCantSee * g_stEngineStructure.stEngineTimer.xFrameLength)
    {
        _p_stStruct->hCineinfo->xCounter3 = 0.0f;
        CAM_fn_vForceFailureVisibility(_p_stStruct);
        return;
    }

    if ((_p_stStruct->hCineinfoWork->uwIAFlags & 8) || (_p_stStruct->hCineinfoWork->uwIAFlags & 0x2000) || (_p_stStruct->hCineinfo->ucVolIAFlags & 2))
    {
        return;
    }

    if (MTH3D_xVectorGap(&_p_stStruct->stWantedCameraPos, &_p_stStruct->stTargetedPersoRealPos) < _p_stStruct->hCineinfoWork->xBoundDistMin + CAM_g_stCameraConstants.xOffsetMinDistPerso)
    {
        cFound = 1;
    }
    else
    {
        if (cCanTestStatic)
        {
            CAM_fn_vResetArrayOfTransparentSuperObject(_p_stStruct->hCineinfo);
        }
        cCant = CAM_fn_cSendMultiSegment(_p_stStruct, &_p_stStruct->stTargetedPersoRealPos, &_p_stStruct->stWantedCameraPos, CAM_g_stCameraConstants.xRayCameraSphereToSee1, CAM_g_stCameraConstants.xRayCameraSphereToSee2, CAM_g_stCameraConstants.xNumRayCameraCanSee, _p_stStruct->hCineinfo);
        if (cCant)
        {
            cFound = 1;
        }
        else
        {
            cCant = CAM_fn_cSendMultiSegment(_p_stStruct, &_p_stStruct->stCurrentCameraPos, &_p_stStruct->stWantedCameraPos, CAM_g_stCameraConstants.xRayCameraSphereToGo1, CAM_g_stCameraConstants.xRayCameraSphereToGo2, CAM_g_stCameraConstants.xNumRayCameraCanGo, NULL);
            if (cCant)
            {
                cFound = 1;
            }
            else
            {
                cFound = 0;
            }
        }
    }
    if (!cFound)
    {
        return;
    }

    _p_stStruct->hCineinfo->xCounter1 = 0.0f;
    _p_stStruct->hCineinfo->xCounter3 = 0.0f;
    if (!CAM_fn_cFindNewGoodIdealPos(_p_stStruct, &stComputeVector, 3))
    {
        CAM_fn_vForceFailureVisibility(_p_stStruct);
    }
    else
    {
        CAM_fn_vMakeAsNewIdealPosition(_p_stStruct, &stComputeVector);
        _p_stStruct->hCineinfo->ucPerIAFlags |= 8;
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Vis.c lines 1458–1513 */
void CAM_fn_vTestOppositeCollision(CAM_tdstUpdateCamera_* _p_stStruct)
{
    char cMode;
    MTH3D_tdstVector_ stCameraMove;

    if ((_p_stStruct->hCineinfo->eState != CAM_e_State_GoToOptimal) && (_p_stStruct->hCineinfo->eState != CAM_e_State_GoToComputedOptimal))
    {
        return;
    }
    if ((_p_stStruct->hCineinfoWork->uwIAFlags & 0x1000) || (_p_stStruct->hCineinfoWork->uwIAFlags & 0x2000) || (_p_stStruct->hCineinfo->ucVolIAFlags & 2))
    {
        return;
    }
    if (!((_p_stStruct->p_stReport->m_cBitField & 1) ? 1 : 0))
    {
        return;
    }
    if (!((_p_stStruct->p_stReport->m_cBitField & 2) ? 1 : 0))
    {
        return;
    }

    _p_stStruct->hCineinfo->xCounter1 = 0.0f;
    cMode = 3;
    if (_p_stStruct->hCineinfoWork->uwIAFlags & 8)
    {
        cMode &= ~1;
    }
    if (!CAM_fn_cFindNewGoodIdealPos(_p_stStruct, &stCameraMove, cMode))
    {
        CAM_fn_vForceFailureVisibility(_p_stStruct);
    }
    else
    {
        CAM_fn_vMakeAsNewIdealPosition(_p_stStruct, &stCameraMove);
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Vis.c lines 1534–1567 */
#pragma auto_inline on
void CAM_fn_vComputeCineinfoWorkForAPosition(CAM_tdstUpdateCamera_* _p_stStruct, MTH3D_tdstVector_* _p_stPosition)
{
    float xAlphaAngle;
    float xThetaAngle;
    MTH3D_tdstVector_ stCamTargetVector;
    MTH3D_tdstVector_ stDir;
    float xDist;

    CAM_fn_vComputeRefAxis(_p_stStruct, &stCamTargetVector);

    stDir.xX = _p_stPosition->xX - _p_stStruct->stTargetedPersoPos.xX; stDir.xY = _p_stPosition->xY - _p_stStruct->stTargetedPersoPos.xY; stDir.xZ = _p_stPosition->xZ - _p_stStruct->stTargetedPersoPos.xZ;
    xDist = MTH_xSqrt(MTH3D_xSqrVector(&stDir));

    CAM_fn_vComputeAnglesBetweenTwoVectors(_p_stStruct->hCineinfoWork, &stCamTargetVector, &stDir, &xAlphaAngle, &xThetaAngle, &_p_stStruct->stCptPos.stRefAxisZ);

    _p_stStruct->hCineinfoWork->xDistMin = xDist;
    _p_stStruct->hCineinfoWork->xDistMax = xDist;
    _p_stStruct->hCineinfoWork->xAngleAlpha = xAlphaAngle;
    _p_stStruct->hCineinfoWork->xAngleTheta = xThetaAngle;
}
#pragma auto_inline reset

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Vis.c lines 1569–1577 */
#pragma auto_inline on
void CAM_fn_vComputeCineinfoCurrentForAPosition(CAM_tdstUpdateCamera_* _p_stStruct, MTH3D_tdstVector_* _p_stPosition)
{
    tdstInternalStructurCineinfo_* p_stMemo;

    p_stMemo = _p_stStruct->hCineinfoWork;
    _p_stStruct->hCineinfoWork = _p_stStruct->hCineinfoCurrent;
    CAM_fn_vComputeCineinfoWorkForAPosition(_p_stStruct, _p_stPosition);
    _p_stStruct->hCineinfoWork = p_stMemo;
}
#pragma auto_inline reset

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Vis.c lines 1585–1631 */
void CAM_fn_vSetCineinfoVisibilityFromCurrent(tdstCineinfo_* _hCineinfo);
void CAM_fn_vComputeMovePos(CAM_tdstUpdateCamera_* _p_stStruct);

void CAM_fn_vMakeAsNewIdealPosition(CAM_tdstUpdateCamera_* _p_stStruct, MTH3D_tdstVector_* _p_stPosition)
{
    _p_stStruct->hCineinfo->cLastCutAngleSens = 0;
    CAM_fn_vSetCineinfoVisibilityFromCurrent(_p_stStruct->hCineinfo);
    CAM_fn_vComputeCineinfoCurrentForAPosition(_p_stStruct, _p_stPosition);
    _p_stStruct->hCineinfo->eState = 1;
    _p_stStruct->hCineinfo->ucPerIAFlags |= 4;
    _p_stStruct->hCineinfoWork->xAngleAlpha = _p_stStruct->hCineinfoCurrent->xAngleAlpha;
    _p_stStruct->hCineinfoWork->xAngleTheta = _p_stStruct->hCineinfoCurrent->xAngleTheta;
    _p_stStruct->hCineinfoWork->xDistMin = _p_stStruct->hCineinfoCurrent->xDistMin;
    _p_stStruct->hCineinfoWork->xDistMax = _p_stStruct->hCineinfoCurrent->xDistMax;
    CAM_fn_vComputeMovePos(_p_stStruct);
    MTH3D_M_vCopyVector(&_p_stStruct->hCineinfo->stLastFailedOrigin, &_p_stStruct->stCurrentCameraPos);
    MTH3D_M_vCopyVector(&_p_stStruct->hCineinfo->stLastFailedWanted, _p_stPosition);
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Vis.c lines 1657–1701 */
char CAM_fn_cCanResetConstraintMoveVisFailure(CAM_tdstUpdateCamera_* _p_stStruct, MTH3D_tdstVector_* _p_stWanted)
{
    MTH3D_tdstVector_ stTempVector, stTempVector1;
    float xNorm, xNorm1;

    if (_p_stStruct->hCineinfo->eState == 0)
        return 1;

    if (_p_stStruct->hCineinfo->xCounter4 >= 1000.0f * (float)CAM_g_stCameraConstants.xTickFindBetterPosIfNoMove * g_stEngineStructure.stEngineTimer.xFrameLength)
        return 1;

    if (!(_p_stStruct->hCineinfo->ucPerIAFlags & 8))
        return 1;

    stTempVector.xX = _p_stWanted->xX - _p_stStruct->hCineinfo->stLastFailedOrigin.xX;
    stTempVector.xY = _p_stWanted->xY - _p_stStruct->hCineinfo->stLastFailedOrigin.xY;
    stTempVector.xZ = _p_stWanted->xZ - _p_stStruct->hCineinfo->stLastFailedOrigin.xZ;
    xNorm = MTH_xSqrt(MTH3D_xSqrVector(&stTempVector));

    stTempVector1.xX = _p_stStruct->hCineinfo->stLastFailedWanted.xX - _p_stStruct->hCineinfo->stLastFailedOrigin.xX;
    stTempVector1.xY = _p_stStruct->hCineinfo->stLastFailedWanted.xY - _p_stStruct->hCineinfo->stLastFailedOrigin.xY;
    stTempVector1.xZ = _p_stStruct->hCineinfo->stLastFailedWanted.xZ - _p_stStruct->hCineinfo->stLastFailedOrigin.xZ;
    xNorm1 = MTH_xSqrt(MTH3D_xSqrVector(&stTempVector1));

    if (xNorm <= xNorm1 + 0.5f)
        return 0;

    return 1;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\CAM_Vis.c lines 1735–1774 */
void CAM_fn_vCheckForABetterPos(CAM_tdstUpdateCamera_* _p_stStruct)
{
    char cRes;
    MTH3D_tdstVector_ stComputeVector;

    _p_stStruct->hCineinfo->xCounter1 = _p_stStruct->hCineinfo->xCounter1 + (float)g_stEngineStructure.stEngineTimer.ulUsefulDeltaTime;
    if ((_p_stStruct->hCineinfo->xCounter1 >= 1000.0f * (float)CAM_g_stCameraConstants.xTickFindBetterPos * g_stEngineStructure.stEngineTimer.xFrameLength) && !(CAM_g_stCameraConstants.wFlags & 0x20) && _p_stStruct->hCineinfo->bCanDoBestPos)
    {
        _p_stStruct->hCineinfo->xCounter1 = 0.0f;
        cRes = CAM_fn_cFindNewGoodIdealPos(_p_stStruct, &stComputeVector, 11);
        if (!cRes) { return; }
        else if (cRes == 1)
        {
            /* The retail source keeps this whole block on one source line. */
            _p_stStruct->hCineinfo->eState = 0; CAM_fn_vSetCineinfoCurrentFromVisibility(_p_stStruct->hCineinfo); CAM_fn_vSetCineinfoWorkFromVisibility(_p_stStruct->hCineinfo); _p_stStruct->hCineinfo->ucPerIAFlags |= 4; _p_stStruct->hCineinfo->ucPerIAFlags &= ~8; CAM_fn_vComputeMovePosWithDynTheta(_p_stStruct);
        }
        else
        {
            CAM_fn_vMakeAsNewIdealPosition(_p_stStruct, &stComputeVector);
            if (_p_stStruct->hCineinfo->ucPerIAFlags & 8)
            {
                cJustBetterPos = 1;
            }
            else
            {
                cJustBetterPos = 0;
            }
            _p_stStruct->hCineinfo->ucPerIAFlags &= ~8;
        }
        _p_stStruct->hCineinfo->bCanDoBestPos = 0;
    }
}
