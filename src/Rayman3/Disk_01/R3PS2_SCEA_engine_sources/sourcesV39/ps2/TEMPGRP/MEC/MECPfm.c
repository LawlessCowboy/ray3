/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\MEC\MECPfm.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>
#include "r3/CINE.h"
#include "r3/COL.h"
#include "r3/DNM.h"
#include "r3/GMT.h"
#include "r3/HIE.h"
#include "r3/SECT.h"

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct AI_tdstMind_ AI_tdstMind_;
typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct _SND_tdstBlockEvent _SND_tdstBlockEvent;
typedef struct tdstDynam_ tdstDynam_;
typedef struct anon_0 anon_0;
typedef struct anon_1 anon_1;
typedef struct stMACDPID stMACDPID;
typedef struct DNM_stDynamicsComplexBlock DNM_stDynamicsComplexBlock;
typedef struct DNM_stDynamics DNM_stDynamics;
typedef struct DNM_stMecObstacle DNM_stMecObstacle;
typedef struct DNM_stMecReport DNM_stMecReport;

typedef enum anon_enum_00bdde34 {
    DNM_ObsType_Nothing = 0,
    DNM_ObsType_Scenery = 1,
    DNM_ObsType_Mobile = 2,
    DNM_ObsType_DoubleEdge = 4,
    DNM_ObsType_MobileWall = 9,
    DNM_Dummy_For_Align = 2147483647,
} anon_enum_00bdde34;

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

struct DNM_stMecObstacle {
    float m_xRate; /* +0x0 */
    MTH3D_tdstVector_ m_stNorm; /* +0x4 */
    MTH3D_tdstVector_ m_stContact; /* +0x10 */
    GMT_tdstGameMaterial_* hMyMaterial; /* +0x1c */
    GMT_tdstGameMaterial_* hCollidedMaterial; /* +0x20 */
    HIE_tdstSuperObject_* mp_stSupObj; /* +0x24 */
    anon_enum_00bdde34 m_eType; /* +0x28 */
    short m_xMyEntity; /* +0x2c */
    short m_xCollidedEntity; /* +0x2e */
    MTH3D_tdstVector_ m_stTranslation; /* +0x30 */
    MTH3D_tdstVector_ m_stZoneMove; /* +0x3c */
    MTH3D_tdstVector_ m_stZonePosition; /* +0x48 */
    float m_xZoneRadius; /* +0x54 */
    DNM_stMecMatCharacteristics m_stProperties; /* +0x58 */
    DNM_stMecMatCharacteristics m_stMyProperties; /* +0x60 */
};

struct DNM_stMecReport {
    unsigned int m_ulCurrSurfaceState; /* +0x0 */
    DNM_stMecObstacle m_stObstacle; /* +0x4 */
    DNM_stMecObstacle m_stGround; /* +0x6c */
    DNM_stMecObstacle m_stWall; /* +0xd4 */
    DNM_stMecObstacle m_stCharacter; /* +0x13c */
    DNM_stMecObstacle m_stWater; /* +0x1a4 */
    DNM_stMecObstacle m_stCeil; /* +0x20c */
};

DNM_stMecReport g_stReport;

extern void MAT_fn_vInvert(MAT_tdstTransformation_*, MAT_tdstTransformation_*);
extern void MAT_fn_vRotateVector(MTH3D_tdstVector_*, MAT_tdstTransformation_*, MTH3D_tdstVector_*);
extern void MEC_fn_vRoundVector(MTH3D_tdstVector_*, float);

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void MEC_fn_vInertiaCoeff(DNM_stDynamics* p_stDynamic, float xDT, float xInertiaX, float xInertiaY, float xInertiaZ, MAT_tdstTransformation_* hMatrix, MAT_tdstTransformation_* hInvMatrix);
void MEC_fn_vDynamicComputeAbsoluteMatrix(DNM_stDynamics* p_stDynamic, HIE_tdstSuperObject_* hSupObj, MAT_tdstTransformation_* hPreviousMatrix, MAT_tdstTransformation_* hInvPreviousMatrix, MAT_tdstTransformation_* hCurrentMatrix);
void MEC_fn_vFreePlatformLink(DNM_stDynamics* p_stDynamic, HIE_tdstSuperObject_* hSupObj);
void MEC_fn_vForcePlatformLink(DNM_stDynamics* p_stDynamic, HIE_tdstSuperObject_* hSupObj, HIE_tdstSuperObject_* hFatherSupObj);
void MEC_fn_vSetPlatformLink(DNM_stDynamics* p_stDynamic, HIE_tdstSuperObject_* hSupObj, HIE_tdstSuperObject_* hFatherSupObj);

void fn_vReputCharacterSuperObjectAtTheWorld(HIE_tdstSuperObject_* hSupObj);

void MEC_fn_vSetPlatformLink(DNM_stDynamics*, HIE_tdstSuperObject_*, HIE_tdstSuperObject_*);


int MEC_fn_bCeilObstacle(DNM_stDynamics* p_stDynamic, DNM_stMecObstacle* p_stObstacle);
int MEC_fn_bWallNormal(DNM_stDynamics* p_stDynamic, MTH3D_tdstVector_* p_stNormal);
int MEC_fn_bGroundNormal(DNM_stDynamics* p_stDynamic, MTH3D_tdstVector_* p_stNormal);
HIE_tdstSuperObject_* MEC_fn_hGetFatherActor(HIE_tdstSuperObject_* hSupObj);
unsigned char fn_bStandardGameIsAPlatform(HIE_tdstSuperObject_* _hSupObj);
int DNM_fn_eIdentityCardGetType(void* _hCurrent);
DNM_stDynamics* fn_p_stDynamGetDynamicsSO(HIE_tdstSuperObject_* hSupObj);

/* addr: 0x003110a0  size: 184 bytes */
void MEC_fn_vUpdatePlatform(DNM_stDynamics* p_stDynamic, HIE_tdstSuperObject_* hSupObj, MAT_tdstTransformation_* hPreviousReferenceMatrix, MAT_tdstTransformation_* hInvPreviousReferenceMatrix)
{
    void* hIdCard;
    MAT_tdstTransformation_* hCurrentMatrix;
    HIE_tdstSuperObject_* hChild;
    DNM_stDynamics* p_stChildDynamic;

    hCurrentMatrix = &p_stDynamic->m_tdstDynamicsBaseBlock.m_stCurrentMatrix;
    for (hChild = hSupObj->hFirstElementDyn; hChild != NULL; hChild = hChild->hNextBrotherDyn)
    {
        if (hChild->ulTypeOfLinkedObject == 2)
        {
            p_stChildDynamic = fn_p_stDynamGetDynamicsSO(hChild);
            if (p_stChildDynamic != NULL)
            {
                hIdCard = (void*)p_stChildDynamic->m_tdstDynamicsBaseBlock.m_pCurrentIdCard;
                if ((hIdCard != NULL) && (DNM_fn_eIdentityCardGetType(hIdCard) == 1))
                    MEC_fn_vDynamicComputeAbsoluteMatrix(p_stChildDynamic, hChild, hPreviousReferenceMatrix, hInvPreviousReferenceMatrix, hCurrentMatrix);
            }
        }
    }
}

inline unsigned char MEC_fn_bHasIdentityCardOfType1(DNM_stDynamics* p_stDynamic)
{
    register int hIdCard;
    return (unsigned char)((((hIdCard = p_stDynamic->m_tdstDynamicsBaseBlock.m_pCurrentIdCard) != 0) && hIdCard && (DNM_fn_eIdentityCardGetType((void*)hIdCard) == 1)));
}

/* addr: 0x00310ea0  size: 500 bytes */
unsigned char MEC_fn_vBasePlatformManagement(DNM_stDynamics* p_stDynamic, HIE_tdstSuperObject_* hSupObj)
{
    HIE_tdstSuperObject_* hObstacleSuperObject;
    HIE_tdstSuperObject_* hGeomSuperObject;
    DNM_stMecObstacle* p_stObstacle;

    if (!MEC_fn_bHasIdentityCardOfType1(p_stDynamic))
        return 0;
    if (g_stReport.m_ulCurrSurfaceState & 0x10000)
    {
        p_stObstacle = &g_stReport.m_stCharacter;
        hObstacleSuperObject = p_stObstacle->mp_stSupObj;
        if ((p_stDynamic->m_tdstDynamicsBaseBlock.ulFlags & 0x10) ? 1 : 0)
        {
            if (!MEC_fn_bCeilObstacle(p_stDynamic, p_stObstacle))
                return 0;
        }
        else if ((p_stDynamic->m_tdstDynamicsBaseBlock.ulFlags & 0x40) ? 1 : 0)
        {
            if (!MEC_fn_bWallNormal(p_stDynamic, &p_stObstacle->m_stNorm))
                return 0;
        }
        else if (!MEC_fn_bGroundNormal(p_stDynamic, &p_stObstacle->m_stNorm))
            return 0;
        if (hObstacleSuperObject != NULL)
        {
            hGeomSuperObject = MEC_fn_hGetFatherActor(hObstacleSuperObject);
            if ((hGeomSuperObject != NULL) && fn_bStandardGameIsAPlatform(hGeomSuperObject))
            {
                if (fn_bStandardGameIsAPlatform(hSupObj))
                    return 0;
                if ((unsigned char)(p_stDynamic->m_tdstDynamicsComplexBlock.m_hPlatform != NULL))
                {
                    if (p_stDynamic->m_tdstDynamicsComplexBlock.m_hPlatform == hGeomSuperObject)
                        return 0;
                    if (!((p_stDynamic->m_tdstDynamicsBaseBlock.ulFlags & 0x40000000) ? 1 : 0))
                    {
                        p_stDynamic->m_tdstDynamicsComplexBlock.m_hPlatform = NULL;
                        fn_vReputCharacterSuperObjectAtTheWorld(hSupObj);
                    }
                    MEC_fn_vSetPlatformLink(p_stDynamic, hSupObj, hGeomSuperObject);
                    return 1;
                }
                MEC_fn_vSetPlatformLink(p_stDynamic, hSupObj, hGeomSuperObject);
                return 1;
            }
        }
    }
    if ((unsigned char)(p_stDynamic->m_tdstDynamicsComplexBlock.m_hPlatform != NULL))
    {
        if (!((p_stDynamic->m_tdstDynamicsBaseBlock.ulFlags & 0x40000000) ? 1 : 0))
        {
            p_stDynamic->m_tdstDynamicsComplexBlock.m_hPlatform = NULL;
            fn_vReputCharacterSuperObjectAtTheWorld(hSupObj);
        }
        return 1;
    }
    return 0;
}

void MEC_fn_vSetPlatformLink(DNM_stDynamics* p_stDynamic, HIE_tdstSuperObject_* hSupObj, HIE_tdstSuperObject_* hFatherSupObj)
{
    if (!((p_stDynamic->m_tdstDynamicsBaseBlock.ulFlags & 0x40000000) ? 1 : 0))
    {
        p_stDynamic->m_tdstDynamicsComplexBlock.m_hPlatform = hFatherSupObj;
        if (hSupObj->hNextBrotherDyn) hSupObj->hNextBrotherDyn->hPrevBrotherDyn = hSupObj->hPrevBrotherDyn; if (hSupObj->hPrevBrotherDyn) hSupObj->hPrevBrotherDyn->hNextBrotherDyn = hSupObj->hNextBrotherDyn; if (hSupObj->hFatherDyn) { hSupObj->hFatherDyn->lNumberOfElementsDyn--; if (hSupObj->hFatherDyn->hFirstElementDyn == hSupObj) hSupObj->hFatherDyn->hFirstElementDyn = hSupObj->hNextBrotherDyn; if (hSupObj->hFatherDyn->hLastElementDyn == hSupObj) hSupObj->hFatherDyn->hLastElementDyn = hSupObj->hPrevBrotherDyn; } hSupObj->hNextBrotherDyn = NULL; hSupObj->hPrevBrotherDyn = NULL; hSupObj->hFatherDyn = NULL;
        if (hSupObj->hNextBrotherDyn) hSupObj->hNextBrotherDyn->hPrevBrotherDyn = hSupObj->hPrevBrotherDyn; if (hSupObj->hPrevBrotherDyn) hSupObj->hPrevBrotherDyn->hNextBrotherDyn = hSupObj->hNextBrotherDyn; if (hSupObj->hFatherDyn) { hSupObj->hFatherDyn->lNumberOfElementsDyn--; if (hSupObj->hFatherDyn->hFirstElementDyn == hSupObj) hSupObj->hFatherDyn->hFirstElementDyn = hSupObj->hNextBrotherDyn; if (hSupObj->hFatherDyn->hLastElementDyn == hSupObj) hSupObj->hFatherDyn->hLastElementDyn = hSupObj->hPrevBrotherDyn; } hSupObj->hNextBrotherDyn = NULL; hSupObj->hPrevBrotherDyn = NULL; hSupObj->hFatherDyn = NULL; hSupObj->hNextBrotherDyn = NULL; hSupObj->hPrevBrotherDyn = hFatherSupObj->hLastElementDyn; hSupObj->hFatherDyn = hFatherSupObj; if (hFatherSupObj->hFirstElementDyn == NULL) hFatherSupObj->hFirstElementDyn = hSupObj; else hFatherSupObj->hLastElementDyn->hNextBrotherDyn = hSupObj; hFatherSupObj->hLastElementDyn = hSupObj; hFatherSupObj->lNumberOfElementsDyn++;
    }
}

void MEC_fn_vForcePlatformLink(DNM_stDynamics* p_stDynamic, HIE_tdstSuperObject_* hSupObj, HIE_tdstSuperObject_* hFatherSupObj)
{
    unsigned int ulFlags;

    MEC_fn_vSetPlatformLink(p_stDynamic, hSupObj, hFatherSupObj);
    ulFlags = p_stDynamic->m_tdstDynamicsBaseBlock.ulFlags;
    ulFlags |= 0x40000000;
    p_stDynamic->m_tdstDynamicsBaseBlock.ulFlags = ulFlags;
    p_stDynamic->m_tdstDynamicsBaseBlock.ulFlags = ulFlags;
}

void MEC_fn_vFreePlatformLink(DNM_stDynamics* p_stDynamic, HIE_tdstSuperObject_* hSupObj)
{
    unsigned int ulFlags;

    ulFlags = p_stDynamic->m_tdstDynamicsBaseBlock.ulFlags;
    ulFlags &= ~0x40000000;
    p_stDynamic->m_tdstDynamicsBaseBlock.ulFlags = ulFlags;
    p_stDynamic->m_tdstDynamicsBaseBlock.ulFlags = ulFlags;
    if (!((p_stDynamic->m_tdstDynamicsBaseBlock.ulFlags & 0x40000000) ? 1 : 0))
    {
        p_stDynamic->m_tdstDynamicsComplexBlock.m_hPlatform = 0;
        fn_vReputCharacterSuperObjectAtTheWorld(hSupObj);
    }
}

extern void MAT_fn_vCompose(MAT_tdstTransformation_* _hDest, MAT_tdstTransformation_* _hA, MAT_tdstTransformation_* _hB);
extern unsigned char MAT_fn_bAreRotationEquivalent(MAT_tdstTransformation_* _hA, MAT_tdstTransformation_* _hB);
extern void MAT_fn_vGetRotationVectors(MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* _p_stI, MTH3D_tdstVector_* _p_stJ, MTH3D_tdstVector_* _p_stK);
extern void MAT_fn_vInitTransformationAndType(MAT_tdstTransformation_* _hTransform, MAT_tdeTranformationType_ _eType, MTH3D_tdstVector_* _p_stI, MTH3D_tdstVector_* _p_stJ, MTH3D_tdstVector_* _p_stK, MTH3D_tdstVector_* _p_stTranslation);
extern void MAT_fn_vSetScale(MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* _p_stScale);
extern void HIE_fn_vComputeNewRelativeMatrix(HIE_tdstSuperObject_* _hSprObj);

#define MEC_M_vPfmCopyCol3ToVector(_d, _s) { *(int*)&(_d)->xX = *(int*)&(_s)->xX; *(int*)&(_d)->xY = *(int*)&(_s)->xY; *(int*)&(_d)->xZ = *(int*)&(_s)->xZ; }

inline void MEC_vPfmSubVector(MTH3D_tdstVector_* _p_stDst, MTH3D_tdstVector_* _p_stA, MTH3D_tdstVector_* _p_stB)
{
    _p_stDst->xX = _p_stA->xX - _p_stB->xX;
    _p_stDst->xY = _p_stA->xY - _p_stB->xY;
    _p_stDst->xZ = _p_stA->xZ - _p_stB->xZ;
}
#define MEC_M_vPfmSubVector(_d, _a, _b) { (_d)->xX = (_a)->xX - (_b)->xX; (_d)->xY = (_a)->xY - (_b)->xY; (_d)->xZ = (_a)->xZ - (_b)->xZ; }

inline float MEC_M_xPfmCrossComponent(float _xA, float _xB, float _xC, float _xD)
{
    float _xResult;
    asm { mula.s _xA, _xB }
    asm { msub.s _xResult, _xC, _xD }
    return _xResult;
}

#define MEC_M_vPfmCross(_d, _a, _b)                                             \
    {                                                                          \
        (_d)->xX = MEC_M_xPfmCrossComponent((_a)->xY, (_b)->xZ, (_a)->xZ, (_b)->xY); \
        (_d)->xY = MEC_M_xPfmCrossComponent((_a)->xZ, (_b)->xX, (_a)->xX, (_b)->xZ); \
        (_d)->xZ = MEC_M_xPfmCrossComponent((_a)->xX, (_b)->xY, (_a)->xY, (_b)->xX); \
    }

inline float MEC_xPfmSqrt(float _x) { float _r; asm { sqrt.s _r, _x } return _r; }
inline float MEC_xPfmSqr3(float _x, float _y, float _z) { float _r; asm { mula.s _x, _x } asm { madda.s _y, _y } asm { madd.s _r, _z, _z } return _r; }
#define MEC_M_vPfmNormalize(_v)                                                \
    {                                                                          \
        float _xZ = (_v)->xZ, _xY = (_v)->xY, _xX = (_v)->xX; \
        xNorm = MEC_xPfmSqrt(MEC_xPfmSqr3(_xX, _xY, _xZ)); \
        if (xNorm != 0.0f)                                                     \
        {                                                                      \
            xNorm = 1.0f / xNorm;                                              \
            (_v)->xX = xNorm * _xX;                                            \
            (_v)->xY = xNorm * (_v)->xY;                                       \
            (_v)->xZ = xNorm * (_v)->xZ;                                       \
        }                                                                      \
    }

void MEC_fn_vDynamicComputeAbsoluteMatrix(DNM_stDynamics* p_stDynamic, HIE_tdstSuperObject_* hSupObj, MAT_tdstTransformation_* hPreviousMatrix, MAT_tdstTransformation_* hInvPreviousMatrix, MAT_tdstTransformation_* hCurrentMatrix)
{
    float xNorm;
    MTH3D_tdstVector_* p_stContact;
    union { MTH3D_tdstVector_ v; unsigned int i[3]; } stVector;
    MTH3D_tdstVector_ stI;
    MTH3D_tdstVector_ stJ;
    MTH3D_tdstVector_ stK;
    MAT_tdstTransformation_* hPreviousDynamicMatrix;
    MAT_tdstTransformation_* hCurrentDynamicMatrix;
    MAT_tdstTransformation_ stMatrix;

    hPreviousDynamicMatrix = &p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousMatrix;
    hCurrentDynamicMatrix = &p_stDynamic->m_tdstDynamicsBaseBlock.m_stCurrentMatrix;

    MAT_fn_vCompose(&stMatrix, hCurrentMatrix, hInvPreviousMatrix);

    p_stContact = &p_stDynamic->m_tdstDynamicsComplexBlock.m_stContact;
    stVector.i[0] = ((unsigned int*)&hCurrentDynamicMatrix->stTransformMatrix.stCol_3)[0]; stVector.i[1] = ((unsigned int*)&hCurrentDynamicMatrix->stTransformMatrix.stCol_3)[1]; stVector.i[2] = ((unsigned int*)&hCurrentDynamicMatrix->stTransformMatrix.stCol_3)[2];
    MEC_vPfmSubVector(&stVector.v, &stVector.v, p_stContact);
    { MTH3D_tdstVector_* p = &stVector.v; p->xX = 0.0f; p->xY = 0.0f; }

    MAT_fn_vCompose(hPreviousDynamicMatrix, &stMatrix, hPreviousDynamicMatrix);
    MAT_fn_vCompose(hCurrentDynamicMatrix, &stMatrix, hCurrentDynamicMatrix);

    if (!((p_stDynamic->m_tdstDynamicsBaseBlock.ulFlags & 0x1000) ? 1 : 0) && !MAT_fn_bAreRotationEquivalent(hPreviousMatrix, hCurrentMatrix))
    {
        MAT_fn_vGetRotationVectors(hPreviousDynamicMatrix, &stI, &stJ, &stK);
        stJ.xZ = 0.0f;
        MEC_M_vPfmNormalize(&stJ);
        stK.xX = 0.0f; stK.xY = 0.0f; stK.xZ = 1.0f;
        MEC_M_vPfmCross(&stI, &stJ, &stK);
        { xNorm = MEC_xPfmSqrt(MEC_xPfmSqr3(stI.xX, stI.xY, stI.xZ)); if (xNorm != 0.0f) { xNorm = 1.0f / xNorm; stI.xX = xNorm * stI.xX; stI.xY = xNorm * stI.xY; stI.xZ = xNorm * stI.xZ; } }
        MAT_fn_vInitTransformationAndType(hPreviousDynamicMatrix, MAT_eTransform_Rotation, &stI, &stJ, &stK, (MTH3D_tdstVector_*)&hPreviousDynamicMatrix->stTransformMatrix.stCol_3);
        MAT_fn_vSetScale(hPreviousDynamicMatrix, &p_stDynamic->m_tdstDynamicsBaseBlock.m_stScale);

        MAT_fn_vGetRotationVectors(hCurrentDynamicMatrix, &stI, &stJ, &stK);
        stJ.xZ = 0.0f;
        MEC_M_vPfmNormalize(&stJ);
        stK.xX = 0.0f; stK.xY = 0.0f; stK.xZ = 1.0f;
        MEC_M_vPfmCross(&stI, &stJ, &stK);
        { xNorm = MEC_xPfmSqrt(MEC_xPfmSqr3(stI.xX, stI.xY, stI.xZ)); if (xNorm != 0.0f) { xNorm = 1.0f / xNorm; stI.xX = xNorm * stI.xX; stI.xY = xNorm * stI.xY; stI.xZ = xNorm * stI.xZ; } }
        MAT_fn_vInitTransformationAndType(hCurrentDynamicMatrix, MAT_eTransform_Rotation, &stI, &stJ, &stK, (MTH3D_tdstVector_*)&hCurrentDynamicMatrix->stTransformMatrix.stCol_3);
        MAT_fn_vSetScale(hCurrentDynamicMatrix, &p_stDynamic->m_tdstDynamicsBaseBlock.m_stScale);
    }

    *hSupObj->hGlobalMatrix = *hCurrentDynamicMatrix;
    HIE_fn_vComputeNewRelativeMatrix(hSupObj);
}
