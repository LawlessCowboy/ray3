/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\MEC\MECCol.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>
#include "r3/CINE.h"
#include "r3/COL.h"
#include "r3/DNM.h"
#include "r3/GMT.h"
#include "r3/HIE.h"
#include "r3/SECT.h"

/* Recovered PS2 MTH scalar helpers used by the original vector macros. */
#define MTH_DOT3_TO(_result, _ax, _ay, _az, _bx, _by, _bz) \
    asm { mula.s _ax, _bx }                  \
    asm { madda.s _ay, _by }                 \
    asm { madd.s _result, _az, _bz }

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct AI_tdstMind_ AI_tdstMind_;
typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct _SND_tdstBlockEvent _SND_tdstBlockEvent;
typedef struct tdstDynam_ tdstDynam_;
typedef struct DNM_stMecObstacle DNM_stMecObstacle;
typedef struct anon_0 anon_0;
typedef struct anon_1 anon_1;
typedef struct stMACDPID stMACDPID;
typedef struct DNM_stDynamicsComplexBlock DNM_stDynamicsComplexBlock;
typedef struct DNM_stDynamics DNM_stDynamics;
typedef struct DNM_stMecReport DNM_stMecReport;

typedef enum anon_enum_00bcf890 {
    DNM_ObsType_Nothing = 0,
    DNM_ObsType_Scenery = 1,
    DNM_ObsType_Mobile = 2,
    DNM_ObsType_DoubleEdge = 4,
    DNM_ObsType_MobileWall = 9,
    DNM_Dummy_For_Align = 2147483647,
} anon_enum_00bcf890;

struct DNM_stMecObstacle {
    float m_xRate; /* +0x0 */
    MTH3D_tdstVector_ m_stNorm; /* +0x4 */
    MTH3D_tdstVector_ m_stContact; /* +0x10 */
    GMT_tdstGameMaterial_* hMyMaterial; /* +0x1c */
    GMT_tdstGameMaterial_* hCollidedMaterial; /* +0x20 */
    HIE_tdstSuperObject_* mp_stSupObj; /* +0x24 */
    anon_enum_00bcf890 m_eType; /* +0x28 */
    short m_xMyEntity; /* +0x2c */
    short m_xCollidedEntity; /* +0x2e */
    MTH3D_tdstVector_ m_stTranslation; /* +0x30 */
    MTH3D_tdstVector_ m_stZoneMove; /* +0x3c */
    MTH3D_tdstVector_ m_stZonePosition; /* +0x48 */
    float m_xZoneRadius; /* +0x54 */
    DNM_stMecMatCharacteristics m_stProperties; /* +0x58 */
    DNM_stMecMatCharacteristics m_stMyProperties; /* +0x60 */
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

struct DNM_stMecReport {
    unsigned int m_ulCurrSurfaceState; /* +0x0 */
    DNM_stMecObstacle m_stObstacle; /* +0x4 */
    DNM_stMecObstacle m_stGround; /* +0x6c */
    DNM_stMecObstacle m_stWall; /* +0xd4 */
    DNM_stMecObstacle m_stCharacter; /* +0x13c */
    DNM_stMecObstacle m_stWater; /* +0x1a4 */
    DNM_stMecObstacle m_stCeil; /* +0x20c */
};

typedef struct COL_tdstCollisionCase_ {
    float xCollisionTime; /* +0x0 */
    MTH3D_tdstVector_ stCollisionNormal; /* +0x4 */
    MTH3D_tdstVector_ stCollisionPoint; /* +0x10 */
    GMT_tdstGameMaterial_* hDynamicMaterial; /* +0x1c */
    GMT_tdstGameMaterial_* hStaticMaterial; /* +0x20 */
    int p_vParameter1; /* +0x24 */
    int sParameter2; /* +0x28 */
    short xDynamicGeomEntity; /* +0x2c */
    short xStaticGeomEntity; /* +0x2e */
    MTH3D_tdstVector_ stTranslation; /* +0x30 */
    MTH3D_tdstVector_ stMovement; /* +0x3c */
    MTH3D_tdstVector_ stEndPosition; /* +0x48 */
    float xSphereRadius; /* +0x54 */
    float m_xSlide1; /* +0x58 */
    float m_xRebound1; /* +0x5c */
    float m_xSlide2; /* +0x60 */
    float m_xRebound2; /* +0x64 */
} COL_tdstCollisionCase_;

extern COL_tdstCollisionCase_ COL_g_stCollisionCase[75];

/* Rayman 2 MECCol.c: the obstacle array is the collision case table. */
DNM_stMecObstacle* g_a_stObstacle = (DNM_stMecObstacle*)COL_g_stCollisionCase;
float g_xZWater;
int lZWaterValidity;
unsigned char MEC_bSoftActorCollision = 1;
int g_NbTrameSinceLastCanFall;
MTH3D_tdstVector_ g_stPersoMoveForCollision;
DNM_stMecReport g_stReport;

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void MEC_fn_vCollideBaseMechanic(DNM_stDynamics* p_stDynamic, HIE_tdstSuperObject_* hSupObj, int lObstacle, DNM_stMecObstacle* a_stObstacle, float xDT);
void MEC_fn_vCrashAnalysis(DNM_stDynamics* p_stDynamic, int lObstacle, DNM_stMecObstacle* p_stObstacle);
void MEC_fn_vEdgeAnalysis(DNM_stDynamics* p_stDynamic, int lObstacle, DNM_stMecObstacle* p_stObstacle, DNM_stMecObstacle* p_stGround);
unsigned char MEC_fn_vComputeAdjustVector(MTH3D_tdstVector_* p_stAdjustVector, DNM_stDynamics* p_stDynamic, int lObstacle, DNM_stMecObstacle* p_stObstacle, int lObstacleMin);
void MEC_fn_vFillCollisionReport(DNM_stDynamics* p_stDynamic);
void MEC_fn_vReportCollision(DNM_stDynamics* p_stDynamic, HIE_tdstSuperObject_* hSupObj, int lNbObstacle, DNM_stMecObstacle* a_stObstacle, int lObstacle);
void MEC_fn_vReportCollideActor(HIE_tdstSuperObject_* hCollideSupObj, DNM_stMecObstacle* p_stCollideObstacle);

int MEC_fn_bCeilObstacle(DNM_stDynamics* p_stDynamic, DNM_stMecObstacle* p_stObstacle);
int MEC_fn_bGroundNormal(DNM_stDynamics* p_stDynamic, MTH3D_tdstVector_* p_stNormal);
unsigned char MEC_fn_bWallNormal(DNM_stDynamics* p_stDynamic, MTH3D_tdstVector_* p_stNormal);
unsigned char MEC_fn_bCanCrashActor(DNM_stMecObstacle* p_stCollideObstacle);

void MEC_fn_vReportCollideActor(HIE_tdstSuperObject_* hCollideSupObj, DNM_stMecObstacle* p_stCollideObstacle);

inline unsigned char MEC_fn_bIsEntity7or8(short xEntity)
{
    int bResult = 1;
    if ((unsigned int)(xEntity - 7) > 1)
        bResult = 0;
    return bResult;
}

inline unsigned char MEC_fn_bIsEdgeEntity(short xEntity)
{
    return xEntity == 7 || xEntity == 8;
}

inline unsigned char MEC_fn_bMaterialHasType(GMT_tdstGameMaterial_* hMaterial, unsigned short uwType)
{
    GMT_tdstCollideMaterial_* hCollideMaterial = hMaterial->hCollideMaterial;
    return (hCollideMaterial != (GMT_tdstCollideMaterial_*)-1) && ((hCollideMaterial->xIdentifier & uwType) == uwType);
}

inline unsigned char MEC_fn_bMaterialsHaveType(DNM_stMecObstacle* p_stObstacle, unsigned short uwType)
{
    int bResult = MEC_fn_bMaterialHasType(p_stObstacle->hCollidedMaterial, uwType) != 0;
    if (bResult)
        bResult = MEC_fn_bMaterialHasType(p_stObstacle->hMyMaterial, uwType) != 0;
    return bResult;
}

HIE_tdstSuperObject_* MEC_fn_hGetFatherActor(HIE_tdstSuperObject_* hSupObj);
DNM_stDynamics* fn_p_stDynamGetDynamicsSO(HIE_tdstSuperObject_* hSupObj);

void MEC_fn_vReportCollideActor(HIE_tdstSuperObject_* hCollideSupObj, DNM_stMecObstacle* p_stCollideObstacle)
{
    HIE_tdstSuperObject_* hSupObj;
    union { MTH3D_tdstVector_ v; int i[3]; } stVector;
    DNM_stObstacle* p_stObstacle;
    DNM_stDynamics* p_stDynamic;

    hSupObj = p_stCollideObstacle->mp_stSupObj;

    if (hSupObj)
    {
        hSupObj = MEC_fn_hGetFatherActor(hSupObj);

        p_stDynamic = fn_p_stDynamGetDynamicsSO(hSupObj);
        if (p_stDynamic)
        {
            if ((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x4000) ? 1 : 0)
            {
                p_stDynamic->m_tdstDynamicsBaseBlock.m_pstReport->m_ulCurrSurfaceState |= 0x80;

                p_stObstacle = &p_stDynamic->m_tdstDynamicsBaseBlock.m_pstReport->m_stCharacter;
                p_stObstacle->m_xRate = 0.0f;
                stVector.v.xX = -p_stCollideObstacle->m_stNorm.xX; stVector.v.xY = -p_stCollideObstacle->m_stNorm.xY; stVector.v.xZ = -p_stCollideObstacle->m_stNorm.xZ;
                *(int*)&p_stObstacle->m_stNorm.xX = stVector.i[0]; *(int*)&p_stObstacle->m_stNorm.xY = stVector.i[1]; *(int*)&p_stObstacle->m_stNorm.xZ = stVector.i[2];
                *(int*)&p_stObstacle->m_stContact.xX = *(int*)&p_stCollideObstacle->m_stContact.xX; *(int*)&p_stObstacle->m_stContact.xY = *(int*)&p_stCollideObstacle->m_stContact.xY; *(int*)&p_stObstacle->m_stContact.xZ = *(int*)&p_stCollideObstacle->m_stContact.xZ;
                p_stObstacle->mp_stSupObj = hCollideSupObj;
                p_stObstacle->hCollidedMaterial = p_stCollideObstacle->hMyMaterial;
                p_stObstacle->hMyMaterial = p_stCollideObstacle->hCollidedMaterial;
            }
        }
    }
}

void MEC_fn_vReportCollision(DNM_stDynamics* p_stDynamic, HIE_tdstSuperObject_* hSupObj, int lNbObstacle, DNM_stMecObstacle* a_stObstacle, int lObstacle)
{
    unsigned char bStop;
    unsigned char bObstacle;
    unsigned char bCeil;
    unsigned char bWall;
    unsigned char bGround;
    unsigned char bActor;
    unsigned char bWater;
    unsigned char bObstacleEdge;
    unsigned char bCeilEdge;
    unsigned char bWallEdge;
    unsigned char bGroundEdge;
    unsigned char bActorEdge;
    unsigned char bWaterEdge;
    MTH3D_tdstVector_* p_stNormalVector;
    DNM_stMecObstacle* p_stTmpObstacle;
    int lCounter;
    float xCurrentRate;
    float xRate;
    unsigned char bEdge;

    bStop = 0;
    bObstacle = 0;
    bCeil = 0;
    bWall = 0;
    bGround = 0;
    bWater = 0;
    bObstacleEdge = 0;
    bCeilEdge = 0;
    bWallEdge = 0;
    bGroundEdge = 0;
    bActor = 0;
    bActorEdge = 0;
    bWaterEdge = 0;
    xCurrentRate = 2.0f;

    for (lCounter = 0; (lCounter < lNbObstacle) && !bStop; lCounter++)
    {
        p_stTmpObstacle = a_stObstacle + lCounter;

        if ((unsigned char)(p_stTmpObstacle->m_xCollidedEntity != 99))
        {
            xRate = p_stTmpObstacle->m_xRate;
            if ((lCounter <= lObstacle) || (xCurrentRate == xRate))
            {
                p_stNormalVector = &p_stTmpObstacle->m_stNorm;

                bEdge = MEC_fn_bIsEntity7or8(p_stTmpObstacle->m_xCollidedEntity);
                xCurrentRate = xRate;

                if (!bObstacle)
                {
                    memcpy(&g_stReport.m_stObstacle, p_stTmpObstacle, sizeof(DNM_stMecObstacle));
                    bObstacleEdge = bEdge;
                    bObstacle = 1;
                }
                else if (bObstacleEdge && !bEdge)
                {
                    memcpy(&g_stReport.m_stObstacle, p_stTmpObstacle, sizeof(DNM_stMecObstacle));
                    bObstacleEdge = 0;
                }

                if (((p_stTmpObstacle->m_eType & 2) == 2) || ((p_stTmpObstacle->m_eType & 9) == 9))
                {
                    if (!bActor)
                    {
                        memcpy(&g_stReport.m_stCharacter, p_stTmpObstacle, sizeof(DNM_stMecObstacle));
                        bActorEdge = bEdge;
                        bActor = 1;
                    }
                    else if (bActorEdge && !bEdge)
                    {
                        memcpy(&g_stReport.m_stCharacter, p_stTmpObstacle, sizeof(DNM_stMecObstacle));
                        bActorEdge = 0;
                    }
                }

                if (MEC_fn_bMaterialHasType(p_stTmpObstacle->hCollidedMaterial, 0x4000) && MEC_fn_bMaterialHasType(p_stTmpObstacle->hMyMaterial, 0x4000))
                {
                    if (!bWater)
                    {
                        memcpy(&g_stReport.m_stWater, p_stTmpObstacle, sizeof(DNM_stMecObstacle));
                        bWaterEdge = bEdge;
                        bWater = 1;
                    }
                    else if (bWaterEdge && !bEdge)
                    {
                        memcpy(&g_stReport.m_stWater, p_stTmpObstacle, sizeof(DNM_stMecObstacle));
                        bWaterEdge = 0;
                    }
                }
                else
                {
                    float xDot;
                    float xLimit;
                    float xX = p_stNormalVector->xX;
                    float xY = p_stNormalVector->xY;
                    float xZ = p_stNormalVector->xZ;
                    float xOne = 1.0f;
                    float xZero = 0.0f;
                    MTH_DOT3_TO(xDot, xX, xY, xZ, xZero, xZero, xOne);

                    xLimit = p_stDynamic->m_tdstDynamicsBaseBlock.m_xCosSlope;
                    if (xDot > xLimit)
                    {
                        if (MEC_fn_bMaterialHasType(p_stTmpObstacle->hCollidedMaterial, 1))
                        {
                            p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags = (p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags |= 0x8000000);
                        }

                        if (!bGround)
                        {
                            memcpy(&g_stReport.m_stGround, p_stTmpObstacle, sizeof(DNM_stMecObstacle));
                            bGroundEdge = bEdge;
                            bGround = 1;
                        }
                        else if (bGroundEdge && !bEdge)
                        {
                            memcpy(&g_stReport.m_stGround, p_stTmpObstacle, sizeof(DNM_stMecObstacle));
                            bGroundEdge = 0;
                        }
                    }

                    else
                    {
                        xLimit = -xLimit;
                        if (xDot > xLimit)
                        {
                            if (!bWall)
                            {
                                memcpy(&g_stReport.m_stWall, p_stTmpObstacle, sizeof(DNM_stMecObstacle));
                                bWallEdge = bEdge;
                                bWall = 1;
                            }
                            else if (bWallEdge && !bEdge)
                            {
                                memcpy(&g_stReport.m_stWall, p_stTmpObstacle, sizeof(DNM_stMecObstacle));
                                bWallEdge = 0;
                            }
                        }
                        else
                        {
                            if (!bCeil)
                            {
                                memcpy(&g_stReport.m_stCeil, p_stTmpObstacle, sizeof(DNM_stMecObstacle));
                                bCeilEdge = bEdge;
                                bCeil = 1;
                            }
                            else if (bCeilEdge && !bEdge)
                            {
                                memcpy(&g_stReport.m_stCeil, p_stTmpObstacle, sizeof(DNM_stMecObstacle));
                                bCeilEdge = 0;
                            }
                        }
                    }
                }
            }
            else
            {
                bStop = 1;
            }
        }
    }

    if (bActor)
    {
        g_stReport.m_ulCurrSurfaceState |= 0x10000;
        MEC_fn_vReportCollideActor(hSupObj, &g_stReport.m_stCharacter);
    }
    if (bWater)
    {
        g_stReport.m_ulCurrSurfaceState |= 0x40;
    }
    if (bGround)
    {
        g_stReport.m_ulCurrSurfaceState |= 0x1;
        if ((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x2) ? 1 : 0)
        {
            ((unsigned int*)&p_stDynamic->m_tdstDynamicsAdvancedBlock.m_stGroundNormal)[0] = ((unsigned int*)&g_stReport.m_stGround.m_stNorm)[0];
            ((unsigned int*)&p_stDynamic->m_tdstDynamicsAdvancedBlock.m_stGroundNormal)[1] = ((unsigned int*)&g_stReport.m_stGround.m_stNorm)[1];
            ((unsigned int*)&p_stDynamic->m_tdstDynamicsAdvancedBlock.m_stGroundNormal)[2] = ((unsigned int*)&g_stReport.m_stGround.m_stNorm)[2];
        }
    }
    if (bWall)
    {
        g_stReport.m_ulCurrSurfaceState |= 0x4;
        if ((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x2) ? 1 : 0)
        {
            ((unsigned int*)&p_stDynamic->m_tdstDynamicsAdvancedBlock.m_stWallNormal)[0] = ((unsigned int*)&g_stReport.m_stWall.m_stNorm)[0];
            ((unsigned int*)&p_stDynamic->m_tdstDynamicsAdvancedBlock.m_stWallNormal)[1] = ((unsigned int*)&g_stReport.m_stWall.m_stNorm)[1];
            ((unsigned int*)&p_stDynamic->m_tdstDynamicsAdvancedBlock.m_stWallNormal)[2] = ((unsigned int*)&g_stReport.m_stWall.m_stNorm)[2];
        }
    }
    if (bCeil)
    {
        g_stReport.m_ulCurrSurfaceState |= 0x10;
    }
}

void MEC_fn_vFillCollisionReport(DNM_stDynamics* p_stDynamic)
{
    DNM_stReport* p_stReport;

    if ((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x4000) ? 1 : 0)
    if (g_stReport.m_ulCurrSurfaceState)
    {
        p_stReport = p_stDynamic->m_tdstDynamicsBaseBlock.m_pstReport;

        memcpy(&p_stReport->m_stObstacle, &g_stReport.m_stObstacle, sizeof(DNM_stObstacle));

        if (g_stReport.m_ulCurrSurfaceState & 0x10000)
        {
            p_stReport->m_ulCurrSurfaceState |= 0x10000;
            memcpy(&p_stReport->m_stCharacter, &g_stReport.m_stCharacter, sizeof(DNM_stObstacle));
        }

        if (g_stReport.m_ulCurrSurfaceState & 0x40)
        {
            p_stReport->m_ulCurrSurfaceState |= 0x40;
            memcpy(&p_stReport->m_stWater, &g_stReport.m_stWater, sizeof(DNM_stObstacle));
        }

        if (g_stReport.m_ulCurrSurfaceState & 0x1)
        {
            p_stReport->m_ulCurrSurfaceState |= 0x1;
            memcpy(&p_stReport->m_stGround, &g_stReport.m_stGround, sizeof(DNM_stObstacle));
        }

        if (g_stReport.m_ulCurrSurfaceState & 0x4)
        {
            p_stReport->m_ulCurrSurfaceState |= 0x4;
            memcpy(&p_stReport->m_stWall, &g_stReport.m_stWall, sizeof(DNM_stObstacle));
        }

        if (g_stReport.m_ulCurrSurfaceState & 0x10)
        {
            p_stReport->m_ulCurrSurfaceState |= 0x10;
            memcpy(&p_stReport->m_stCeil, &g_stReport.m_stCeil, sizeof(DNM_stObstacle));
        }
    }
}

unsigned char MEC_fn_bMainActor(HIE_tdstSuperObject_* hSupObj);

inline float MEC_xColDot3(float _x1, float _x2, float _y1, float _y2, float _z1, float _z2) { float _r; asm { mula.s _x1, _x2 } asm { madda.s _y1, _y2 } asm { madd.s _r, _z1, _z2 } return _r; }
inline float MEC_xColSqr3(float _x, float _y, float _z) { float _r; asm { mula.s _x, _x } asm { madda.s _y, _y } asm { madd.s _r, _z, _z } return _r; }
inline float MEC_xColSqrt(float _x) { float _r; asm { sqrt.s _r, _x } return _r; }
inline float MEC_xColAbs(float _x) { float _r; asm { abs.s _r, _x } return _r; }

inline unsigned char MEC_fn_bColIsNullVectorWithEps(MTH3D_tdstVector_* p_stVector, float xEps)
{
    return (MEC_xColAbs(p_stVector->xX) < xEps) && (MEC_xColAbs(p_stVector->xY) < xEps) && (MEC_xColAbs(p_stVector->xZ) < xEps);
}

inline unsigned char MEC_fn_bColIsNegative(float xValue)
{
    return xValue < 0.0f;
}

inline void MEC_vColNormalizeVector(MTH3D_tdstVector_* _p_stDst, MTH3D_tdstVector_* _p_stSrc)
{
    float _xN = MEC_xColSqrt(MEC_xColSqr3(_p_stSrc->xX, _p_stSrc->xY, _p_stSrc->xZ));
    if (_xN != 0.0f)
    {
        _xN = 1.0f / _xN;
        _p_stDst->xX = _xN * _p_stSrc->xX;
        _p_stDst->xY = _xN * _p_stSrc->xY;
        _p_stDst->xZ = _xN * _p_stSrc->xZ;
    }
    else
    {
        *_p_stDst = *_p_stSrc;
    }
}
#define MEC_M_vColNormalizeVector(_d, _s) MEC_vColNormalizeVector(_d, _s);

#pragma push
#pragma optimization_level 4
unsigned char MEC_fn_vComputeAdjustVector(MTH3D_tdstVector_* p_stAdjustVector, DNM_stDynamics* p_stDynamic, int lObstacle, DNM_stMecObstacle* p_stObstacle, int lObstacleMin)
{
    int lCounter;
    anon_enum_00bcf890 xObstacleType;
    unsigned char bAdjustVector;
    unsigned char bContinue;
    unsigned char bConflict;
    DNM_stMecObstacle* p_stTmpObstacle;
    DNM_stMecObstacle* p_stWaterObstacle;
    MTH3D_tdstVector_ stNormalAdjustVector;
    MTH3D_tdstVector_ stTangentAdjustVector;
    MTH3D_tdstVector_ stVector;
    MTH3D_tdstVector_ stAdjustAxis;
    HIE_tdstSuperObject_* hTmp;
    float xNorm;

    bAdjustVector = 0;
    bConflict = 0;
    p_stAdjustVector->xX = 0.0f; p_stAdjustVector->xY = 0.0f; p_stAdjustVector->xZ = 0.0f;
    p_stWaterObstacle = NULL;
    for (lCounter = 0; lCounter < lObstacle && p_stWaterObstacle == NULL; lCounter++)
    {
        p_stTmpObstacle = p_stObstacle + lCounter;
        if ((unsigned char)(p_stTmpObstacle->m_xCollidedEntity != 99) && MEC_fn_bMaterialsHaveType(p_stTmpObstacle, 0x4000))
            p_stWaterObstacle = p_stTmpObstacle;
    }

    for (xObstacleType = DNM_ObsType_Scenery; xObstacleType <= DNM_ObsType_Mobile; xObstacleType++)
    {
        bContinue = 1;
        for (lCounter = 0; lCounter < lObstacle && bContinue; lCounter++)
        {
            p_stTmpObstacle = p_stObstacle + lCounter;
            if ((p_stTmpObstacle->m_eType & xObstacleType) == xObstacleType)
            {
                hTmp = p_stTmpObstacle->mp_stSupObj;
                while (hTmp != NULL && hTmp->ulTypeOfLinkedObject != 2)
                    hTmp = hTmp->hFatherDyn;
                if (xObstacleType != DNM_ObsType_Mobile || !MEC_bSoftActorCollision || (hTmp != NULL && !MEC_fn_bMainActor(hTmp)))
                {
                if ((lCounter <= lObstacleMin || MEC_fn_bColIsNegative(p_stTmpObstacle->m_xRate)) && (unsigned char)(p_stTmpObstacle->m_xCollidedEntity != 99) && !MEC_fn_bMaterialsHaveType(p_stTmpObstacle, 0x4000))
                {
                    if (bAdjustVector)
                    {
                        *(int*)&stVector = *(int*)&p_stTmpObstacle->m_stTranslation.xX; *(int*)&stVector.xY = *(int*)&p_stTmpObstacle->m_stTranslation.xY; *(int*)&stVector.xZ = *(int*)&p_stTmpObstacle->m_stTranslation.xZ;
                        stVector.xX = 0.99f * stVector.xX; stVector.xY = 0.99f * stVector.xY; stVector.xZ = 0.99f * stVector.xZ;
                        if (!MEC_fn_bColIsNullVectorWithEps(p_stAdjustVector, 0.001f))
                            MEC_M_vColNormalizeVector(&stAdjustAxis, p_stAdjustVector)
                        else
                        {
 *(int*)&stAdjustAxis.xX = *(int*)&p_stAdjustVector->xX; *(int*)&stAdjustAxis.xY = *(int*)&p_stAdjustVector->xY; *(int*)&stAdjustAxis.xZ = *(int*)&p_stAdjustVector->xZ;
}
                        xNorm = MEC_xColDot3(stAdjustAxis.xX, stVector.xX, stAdjustAxis.xY, stVector.xY, stAdjustAxis.xZ, stVector.xZ);
                        if (xNorm > 0.0f)
                        {
                            if (xNorm < MEC_xColSqrt(MEC_xColSqr3(p_stAdjustVector->xX, p_stAdjustVector->xY, p_stAdjustVector->xZ)))
                            {
                                stNormalAdjustVector.xX = xNorm * stAdjustAxis.xX; stNormalAdjustVector.xY = xNorm * stAdjustAxis.xY; stNormalAdjustVector.xZ = xNorm * stAdjustAxis.xZ;
                                stTangentAdjustVector.xX = stVector.xX - stNormalAdjustVector.xX; stTangentAdjustVector.xY = stVector.xY - stNormalAdjustVector.xY; stTangentAdjustVector.xZ = stVector.xZ - stNormalAdjustVector.xZ;
                                p_stAdjustVector->xX = p_stAdjustVector->xX + stTangentAdjustVector.xX; p_stAdjustVector->xY = p_stAdjustVector->xY + stTangentAdjustVector.xY; p_stAdjustVector->xZ = p_stAdjustVector->xZ + stTangentAdjustVector.xZ;
                            }
                            else
                            {
                                *(int*)&p_stAdjustVector->xX = *(int*)&stVector; *(int*)&p_stAdjustVector->xY = *(int*)&stVector.xY; *(int*)&p_stAdjustVector->xZ = *(int*)&stVector.xZ;
                            }
                        }
                        else
                        {
                            bConflict = 1;
                            if (xObstacleType == DNM_ObsType_Scenery)
                            {
                                stNormalAdjustVector.xX = xNorm * stAdjustAxis.xX; stNormalAdjustVector.xY = xNorm * stAdjustAxis.xY; stNormalAdjustVector.xZ = xNorm * stAdjustAxis.xZ;
                                stTangentAdjustVector.xX = stVector.xX - stNormalAdjustVector.xX; stTangentAdjustVector.xY = stVector.xY - stNormalAdjustVector.xY; stTangentAdjustVector.xZ = stVector.xZ - stNormalAdjustVector.xZ;
                                p_stAdjustVector->xX = p_stAdjustVector->xX + stTangentAdjustVector.xX; p_stAdjustVector->xY = p_stAdjustVector->xY + stTangentAdjustVector.xY; p_stAdjustVector->xZ = p_stAdjustVector->xZ + stTangentAdjustVector.xZ;
                            }
                        }
                    }
                    else
                    {
                        *(int*)&p_stAdjustVector->xX = *(int*)&p_stTmpObstacle->m_stTranslation.xX; *(int*)&p_stAdjustVector->xY = *(int*)&p_stTmpObstacle->m_stTranslation.xY; *(int*)&p_stAdjustVector->xZ = *(int*)&p_stTmpObstacle->m_stTranslation.xZ;
                        bAdjustVector = 1;
                        p_stAdjustVector->xX = 0.99f * p_stAdjustVector->xX;
                        p_stAdjustVector->xY = 0.99f * p_stAdjustVector->xY;
                        p_stAdjustVector->xZ = 0.99f * p_stAdjustVector->xZ;
                    }
                }
                }
                else
                {
                    bContinue = 0;
                }
            }
        }
    }

    if (p_stWaterObstacle != NULL)
    {
        MEC_M_vColNormalizeVector(&stAdjustAxis, &p_stWaterObstacle->m_stNorm)
        xNorm = MEC_xColDot3(stAdjustAxis.xX, p_stAdjustVector->xX, stAdjustAxis.xY, p_stAdjustVector->xY, stAdjustAxis.xZ, p_stAdjustVector->xZ);
        stNormalAdjustVector.xX = (xNorm - 0.01f) * stAdjustAxis.xX; stNormalAdjustVector.xY = (xNorm - 0.01f) * stAdjustAxis.xY; stNormalAdjustVector.xZ = (xNorm - 0.01f) * stAdjustAxis.xZ;
        p_stAdjustVector->xX = p_stAdjustVector->xX - stNormalAdjustVector.xX; p_stAdjustVector->xY = p_stAdjustVector->xY - stNormalAdjustVector.xY; p_stAdjustVector->xZ = p_stAdjustVector->xZ - stNormalAdjustVector.xZ;
        p_stAdjustVector->xX = p_stAdjustVector->xX + p_stWaterObstacle->m_stTranslation.xX; p_stAdjustVector->xY = p_stAdjustVector->xY + p_stWaterObstacle->m_stTranslation.xY; p_stAdjustVector->xZ = p_stAdjustVector->xZ + p_stWaterObstacle->m_stTranslation.xZ;
    }
    return !bConflict;
}
#pragma pop

void MEC_fn_vEdgeAnalysis(DNM_stDynamics* p_stDynamic, int lObstacle, DNM_stMecObstacle* p_stObstacle, DNM_stMecObstacle* p_stGround)
{
    float xNorm;
    float R;
    unsigned char bNotGround;
    DNM_stMecObstacle* p_stNotGround;
    DNM_stMecObstacle* p_stTmpObstacle;
    MTH3D_tdstVector_ stContact;
    MTH3D_tdstVector_ stVector1;
    MTH3D_tdstVector_ stEdgeVector;
    int lCounter;
    int lGround;

    p_stNotGround = NULL;
    bNotGround = 0;
    lGround = 0;
    *(int*)&stVector1.xX = 0; *(int*)&stVector1.xY = 0; *(int*)&stVector1.xZ = 0;
    p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags = (p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags &= ~0x40);

    if (p_stGround == NULL)
    {
        for (lCounter = 0, p_stTmpObstacle = p_stObstacle; lCounter < lObstacle && p_stGround == NULL; lCounter++, p_stTmpObstacle++)
        {
            if ((unsigned char)(p_stTmpObstacle->m_xCollidedEntity != 99) && MEC_fn_bGroundNormal(p_stDynamic, &p_stTmpObstacle->m_stNorm))
            {
                if (MEC_fn_bIsEdgeEntity(p_stTmpObstacle->m_xCollidedEntity))
                    p_stGround = p_stTmpObstacle;
                else
                    return;
            }
        }
        if (p_stGround == NULL)
            return;
    }
    else if (!MEC_fn_bIsEdgeEntity(p_stGround->m_xCollidedEntity))
        return;

    if ((unsigned char)((p_stGround->m_eType & DNM_ObsType_DoubleEdge) == DNM_ObsType_DoubleEdge))
        return;

    ((int*)&stContact)[0] = ((int*)&p_stGround->m_stContact)[0]; ((int*)&stContact)[1] = ((int*)&p_stGround->m_stContact)[1]; ((int*)&stContact)[2] = ((int*)&p_stGround->m_stContact)[2];
    stEdgeVector.xX = p_stGround->m_stZonePosition.xX + p_stGround->m_stTranslation.xX;
    stEdgeVector.xY = p_stGround->m_stZonePosition.xY + p_stGround->m_stTranslation.xY;
    stEdgeVector.xZ = p_stGround->m_stZonePosition.xZ + p_stGround->m_stTranslation.xZ;
    stEdgeVector.xX -= stContact.xX;
    stEdgeVector.xY -= stContact.xY;
    stEdgeVector.xZ -= stContact.xZ;
    MEC_M_vColNormalizeVector(&stEdgeVector, &stEdgeVector)

    for (lCounter = 0; lCounter < lObstacle; lCounter++, p_stObstacle++)
    {
        if (p_stObstacle != p_stGround && (unsigned char)(p_stObstacle->m_xCollidedEntity != 99))
        {
            MTH3D_tdstVector_ stDiff;
            if (MEC_fn_bGroundNormal(p_stDynamic, &p_stObstacle->m_stNorm))
            {
                if (MEC_fn_bIsEdgeEntity(p_stObstacle->m_xCollidedEntity))
                {
                    stDiff.xX = stContact.xX - p_stObstacle->m_stContact.xX;
                    stDiff.xY = stContact.xY - p_stObstacle->m_stContact.xY;
                    stDiff.xZ = stContact.xZ - p_stObstacle->m_stContact.xZ;
                    if (MEC_fn_bColIsNullVectorWithEps(&stDiff, 0.001f))
                        lGround++;
                }
                else
                    return;
            }
            else if ((unsigned char)(p_stObstacle->m_xCollidedEntity == 8))
            {
                stDiff.xX = stContact.xX - p_stObstacle->m_stContact.xX;
                stDiff.xY = stContact.xY - p_stObstacle->m_stContact.xY;
                stDiff.xZ = stContact.xZ - p_stObstacle->m_stContact.xZ;
                if (MEC_fn_bColIsNullVectorWithEps(&stDiff, 0.001f))
                {
                    if (p_stDynamic->m_tdstDynamicsAdvancedBlock.m_xPreviousSlide > 0.5f)
                    {
                        xNorm = MEC_xColDot3(p_stGround->m_stNorm.xX, p_stObstacle->m_stNorm.xX, p_stGround->m_stNorm.xY, p_stObstacle->m_stNorm.xY, p_stGround->m_stNorm.xZ, p_stObstacle->m_stNorm.xZ);
                        if (xNorm > 0.707f)
                            return;
                    }
                    xNorm = MEC_xColDot3(p_stObstacle->m_stNorm.xX, stEdgeVector.xX, p_stObstacle->m_stNorm.xY, stEdgeVector.xY, p_stObstacle->m_stNorm.xZ, stEdgeVector.xZ);
                    if (p_stNotGround == NULL && xNorm > 0.0f)
                    {
                        p_stNotGround = p_stObstacle;
                        bNotGround = 1;
                    }
                }
            }
            else if (MEC_fn_bWallNormal(p_stDynamic, &p_stObstacle->m_stNorm) && !(unsigned char)(p_stObstacle->m_xCollidedEntity == 7))
            {
                stDiff.xX = stContact.xX - p_stObstacle->m_stContact.xX;
                stDiff.xY = stContact.xY - p_stObstacle->m_stContact.xY;
                stDiff.xZ = stContact.xZ - p_stObstacle->m_stContact.xZ;
                xNorm = MEC_xColDot3(p_stGround->m_stNorm.xX, stDiff.xX, p_stGround->m_stNorm.xY, stDiff.xY, p_stGround->m_stNorm.xZ, stDiff.xZ);
                if (xNorm < 0.0f)
                {
                    xNorm = MEC_xColDot3(p_stObstacle->m_stNorm.xX, stDiff.xX, p_stObstacle->m_stNorm.xY, stDiff.xY, p_stObstacle->m_stNorm.xZ, stDiff.xZ);
                    if (xNorm < -0.001f)
                        return;
                }
            }
        }
    }

    if (lGround >= 2)
        return;

    if (bNotGround)
    {
        stVector1.xX = p_stGround->m_stNorm.xX + p_stNotGround->m_stNorm.xX;
        stVector1.xY = p_stGround->m_stNorm.xY + p_stNotGround->m_stNorm.xY;
        stVector1.xZ = p_stGround->m_stNorm.xZ + p_stNotGround->m_stNorm.xZ;
        if (!MEC_fn_bColIsNullVectorWithEps(&stVector1, 0.001f))
        {
            MEC_M_vColNormalizeVector(&stVector1, &stVector1)
            xNorm = MEC_xColDot3(stEdgeVector.xX, stVector1.xX, stEdgeVector.xY, stVector1.xY, stEdgeVector.xZ, stVector1.xZ);
            if (xNorm < 0.0f)
                return;
        }
    }

    if (stEdgeVector.xZ < 0.9848f && !((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x100) ? 1 : 0) && (bNotGround || g_NbTrameSinceLastCanFall < 10))
    {
        p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags = (p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags |= 0x40);
        g_NbTrameSinceLastCanFall = 0;
        if ((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x4) ? 1 : 0)
        {
            R = p_stGround->m_xZoneRadius;
            stEdgeVector.xZ = 0.0f;
            if (!MEC_fn_bColIsNullVectorWithEps(&stEdgeVector, 0.001f))
            {
                MEC_M_vColNormalizeVector(&stEdgeVector, &stEdgeVector)
                stEdgeVector.xX = R * stEdgeVector.xX;
                stEdgeVector.xY = R * stEdgeVector.xY;
                stEdgeVector.xZ = R * stEdgeVector.xZ;
            }
            else
            {
                stEdgeVector.xX = 0.0f; stEdgeVector.xY = 0.0f; stEdgeVector.xZ = 0.0f;
            }
            ((int*)&p_stDynamic->m_tdstDynamicsComplexBlock.m_stFallTranslation)[0] = ((int*)&stEdgeVector)[0]; ((int*)&p_stDynamic->m_tdstDynamicsComplexBlock.m_stFallTranslation)[1] = ((int*)&stEdgeVector)[1]; ((int*)&p_stDynamic->m_tdstDynamicsComplexBlock.m_stFallTranslation)[2] = ((int*)&stEdgeVector)[2];
        }
    }
}

void MEC_fn_vCrashAnalysis(DNM_stDynamics* p_stDynamic, int lObstacle, DNM_stMecObstacle* p_stObstacle)
{
    int lCounter = 0;
    DNM_stMecObstacle* p_stTmpObstacle = p_stObstacle;
    DNM_stMecObstacle* p_stGroundObstacle = NULL;
    DNM_stMecObstacle* p_stCeilObstacle = NULL;

    p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags = (p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags &= 0xFFF7FFFF);

    for (lCounter = 0; lCounter < lObstacle; lCounter++)
    {
        if ((unsigned char)(p_stTmpObstacle->m_xCollidedEntity != 99))
        {
            if (p_stGroundObstacle == NULL)
            {
                if (MEC_fn_bGroundNormal(p_stDynamic, &p_stTmpObstacle->m_stNorm))
                {
                    p_stGroundObstacle = p_stTmpObstacle;
                }
            }
            if (p_stCeilObstacle == NULL)
            {
                if (MEC_fn_bCeilObstacle(p_stDynamic, p_stTmpObstacle))
                {
                    p_stCeilObstacle = p_stTmpObstacle;
                }
            }
        }
        p_stTmpObstacle++;
    }

    if (!p_stCeilObstacle || !p_stGroundObstacle)
        return;

    if (((p_stGroundObstacle->m_eType & 2) && MEC_fn_bCanCrashActor(p_stGroundObstacle))
        || ((p_stCeilObstacle->m_eType & 2) && MEC_fn_bCanCrashActor(p_stCeilObstacle)))
        p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags = (p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags |= 0x80000);
}

extern int g_lCallCounter;
extern int NoTest;
unsigned char MEC_fn_bCollision(int* p_lObstacle, DNM_stMecObstacle* p_stObstacle, DNM_stDynamics* p_stDynamic, HIE_tdstSuperObject_* p_stSupObj, MAT_tdstTransformation_* p_stStartPosition, MAT_tdstTransformation_* p_stEndPosition, unsigned char bBackFace);
void MEC_fn_vDeleteBaseBackFace(int lObstacle, DNM_stMecObstacle* p_stObstacle, DNM_stDynamics* p_stDynamic);
void MEC_fn_vDeleteNullTranslationObstacle(int lObstacle, DNM_stMecObstacle* a_stObstacle);
unsigned char fn_ucCollSetGetCollComputeFrequencySO(HIE_tdstSuperObject_* hSuperObj);
void MTH4D_fn_vCopy3DTo4DVector(MTH4D_tdstVector_* p_stDestination, MTH3D_tdstVector_* p_stSource);
void MEC_fn_vGroundObstacleManagement(DNM_stDynamics* p_stDynamic, HIE_tdstSuperObject_* hSupObj, float xDT);
float MEC_fn_xGetSlide(DNM_stDynamics* p_stDynamic, DNM_stMecObstacle* p_stObstacle);
float MEC_fn_xGetRebound(DNM_stDynamics* p_stDynamic, DNM_stMecObstacle* p_stObstacle);
void MEC_fn_vComputeSpeed(DNM_stDynamics* p_stDynamic, float xDT);
unsigned int fn_ulStandardGameGetCustomBitsSO(HIE_tdstSuperObject_* hSupObj);

inline void MEC_fn_vColBaseObstacleManagement(DNM_stDynamics* p_stDynamic, HIE_tdstSuperObject_* hSupObj, float xDT)
{
    MAT_tdstTransformation_ stInitialMatrix;
    MAT_tdstTransformation_* hCurrentMatrix;
    MAT_tdstTransformation_* hInitialMatrix;
    int lObstacle;

    hCurrentMatrix = &p_stDynamic->m_tdstDynamicsBaseBlock.m_stCurrentMatrix;
    p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags = (p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags |= 0x10);
    if (fn_ucCollSetGetCollComputeFrequencySO(hSupObj) > 1)
    {
        hInitialMatrix = &stInitialMatrix;
        *hInitialMatrix = p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousMatrix;
        if (stInitialMatrix.eType == MAT_eTransform_Identity)
            hInitialMatrix->eType = MAT_eTransform_Translation;
        MTH4D_fn_vCopy3DTo4DVector(&hInitialMatrix->stTransformMatrix.stCol_3, &p_stDynamic->m_tdstDynamicsAdvancedBlock.m_stCollisionTranslation);
    }
    else
        hInitialMatrix = &p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousMatrix;

    if (MEC_fn_bCollision(&lObstacle, g_a_stObstacle, p_stDynamic, hSupObj, hInitialMatrix, hCurrentMatrix, (unsigned char)((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x400000) ? 1 : 0)))
    {
        MEC_fn_vEdgeAnalysis(p_stDynamic, lObstacle, g_a_stObstacle, NULL);
        MEC_fn_vCollideBaseMechanic(p_stDynamic, hSupObj, lObstacle, g_a_stObstacle, xDT);
    }
    else
        p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags = (p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags &= 0xFFFEFFFF);
}

#define MEC_M_bColTypeOfGameMaterial(hGameMat, xTestMask) \
    ((unsigned char)((hGameMat)->hCollideMaterial != (GMT_tdstCollideMaterial_*)-1 && ((hGameMat)->hCollideMaterial->xIdentifier & (xTestMask)) == (xTestMask)))

inline unsigned char MEC_fn_bColIsWater(DNM_stMecObstacle* p_stObstacle)
{
    return MEC_M_bColTypeOfGameMaterial(p_stObstacle->hCollidedMaterial, 0x4000) && MEC_M_bColTypeOfGameMaterial(p_stObstacle->hMyMaterial, 0x4000);
}

inline void MEC_vColSetTranslation(MAT_tdstTransformation_* hMatrix, MTH3D_tdstVector_* p_stTrans)
{
    if (hMatrix->eType == MAT_eTransform_Identity)
        hMatrix->eType = MAT_eTransform_Translation;
    ((int*)&hMatrix->stTransformMatrix.stCol_3)[0] = ((int*)p_stTrans)[0];
    ((int*)&hMatrix->stTransformMatrix.stCol_3)[1] = ((int*)p_stTrans)[1];
    ((int*)&hMatrix->stTransformMatrix.stCol_3)[2] = ((int*)p_stTrans)[2];
    hMatrix->stTransformMatrix.stCol_3.xW = 1.0f;
}

#define MEC_M_vColNormalizeVectorInPlace(_p) \
    { \
        register float xNorm = MEC_xColSqrt(MEC_xColSqr3((_p)->xX, (_p)->xY, (_p)->xZ)); \
        if (xNorm != 0.0f) \
        { \
            xNorm = 1.0f / xNorm; \
            (_p)->xX = xNorm * (_p)->xX; (_p)->xY = xNorm * (_p)->xY; (_p)->xZ = xNorm * (_p)->xZ; \
        } \
    }

inline MTH3D_tdstVector_* MEC_p_stColGetTranslation(MAT_tdstTransformation_* hMatrix)
{
    return (MTH3D_tdstVector_*)&hMatrix->stTransformMatrix.stCol_3;
}

inline float MEC_fn_xGroundLimit(DNM_stDynamics* p_stDynamic)
{
    return p_stDynamic->m_tdstDynamicsBaseBlock.m_xCosSlope;
}

inline float MEC_fn_xWallLimit(DNM_stDynamics* p_stDynamic)
{
    return -p_stDynamic->m_tdstDynamicsBaseBlock.m_xCosSlope;
}

inline float MEC_xColNormVector(MTH3D_tdstVector_* p_stVector)
{
    return MEC_xColSqrt(MEC_xColSqr3(p_stVector->xX, p_stVector->xY, p_stVector->xZ));
}

inline void MEC_vColSetTranslationSub(MAT_tdstTransformation_* hMatrix, MTH3D_tdstVector_* p_stA, MTH3D_tdstVector_* p_stB)
{
    MTH3D_tdstVector_ stTmp;
    stTmp.xX = p_stA->xX - p_stB->xX; stTmp.xY = p_stA->xY - p_stB->xY; stTmp.xZ = p_stA->xZ - p_stB->xZ;
    MEC_vColSetTranslation(hMatrix, &stTmp);
}

inline float MEC_xColMulSubMul(float _xA, float _xB, float _xC, float _xD)
{
    float _xResult;
    asm { mula.s _xA, _xB }
    asm { msub.s _xResult, _xC, _xD }
    return _xResult;
}

#define MEC_M_vColCrossProduct(_d, _a, _b) \
    { \
        MTH3D_tdstVector_ VectTmp; \
        if ((_d) == (_a) || (_d) == (_b)) \
        { \
            VectTmp.xX = MEC_xColMulSubMul((_a)->xY, (_b)->xZ, (_a)->xZ, (_b)->xY); \
            VectTmp.xY = MEC_xColMulSubMul((_a)->xZ, (_b)->xX, (_a)->xX, (_b)->xZ); \
            VectTmp.xZ = MEC_xColMulSubMul((_a)->xX, (_b)->xY, (_a)->xY, (_b)->xX); \
            ((int*)(_d))[0] = ((int*)&VectTmp)[0]; ((int*)(_d))[1] = ((int*)&VectTmp)[1]; ((int*)(_d))[2] = ((int*)&VectTmp)[2]; \
        } \
        else \
        { \
            (_d)->xX = MEC_xColMulSubMul((_a)->xY, (_b)->xZ, (_a)->xZ, (_b)->xY); \
            (_d)->xY = MEC_xColMulSubMul((_a)->xZ, (_b)->xX, (_a)->xX, (_b)->xZ); \
            (_d)->xZ = MEC_xColMulSubMul((_a)->xX, (_b)->xY, (_a)->xY, (_b)->xX); \
        } \
    }

#pragma push
#pragma optimization_level 4
void MEC_fn_vCollideBaseMechanic(DNM_stDynamics* p_stDynamic, HIE_tdstSuperObject_* hSupObj, int lObstacle, DNM_stMecObstacle* a_stObstacle, float xDT)
{
    MAT_tdstTransformation_* hCurrentMatrix;
    MAT_tdstTransformation_* hPreviousMatrix;
    MAT_tdstTransformation_* hAbsolutePreviousMatrix = NULL;
    MTH3D_tdstVector_ stIncidentVector;
    MTH3D_tdstVector_ stResultantVector;
    MTH3D_tdstVector_ stNormalizeIncidentVector;
    MTH3D_tdstVector_ stPosition;
    MTH3D_tdstVector_ stBaseRebound;
    MTH3D_tdstVector_ stBaseSlide;
    MTH3D_tdstVector_ stVector;
    MTH3D_tdstVector_ stExtremPosition;
    MTH3D_tdstVector_ stMoveVector;
    MTH3D_tdstVector_ stAdjustVector;
    MTH3D_tdstVector_ stNormalVector;
    MTH3D_tdstVector_* p_stNormal;
    float xDotProd;
    float xNorm;
    float xRate;
    float xOneMinusRate;
    unsigned char bWallObstacle;
    unsigned char bGroundObstacle;
    unsigned char bOnlyEdge;
    float xSlide;
    float xRebound;
    float xDotProdMax = -1.0f;
    unsigned char bWaterBlock = 0;
    HIE_tdstSuperObject_* hSupObjCol;
    MTH3D_tdstVector_ stVerticalVector;
    DNM_stMecObstacle* p_stObstacle;
    DNM_stMecObstacle* p_stTmpObstacle;
    DNM_stMecObstacle* p_stGroundObstacle;
    DNM_stMecObstacle* p_stMobileObstacle;
    int lCounter;
    int lObstacleCounter = 0;
    int lGroundObstacle = 0;
    int lWaterObstacle;
    MTH3D_tdstVector_* p_stPreviousPosition;
    MTH3D_tdstVector_* p_stCurrentPosition;

    stNormalizeIncidentVector.xX = 0.0f; stNormalizeIncidentVector.xY = 0.0f; stNormalizeIncidentVector.xZ = 0.0f;

    hPreviousMatrix = &p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousMatrix;
    hCurrentMatrix = &p_stDynamic->m_tdstDynamicsBaseBlock.m_stCurrentMatrix;
    if ((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x4) ? 1 : 0)
        hAbsolutePreviousMatrix = &p_stDynamic->m_tdstDynamicsComplexBlock.m_stAbsolutePreviousMatrix;
    p_stCurrentPosition = MEC_p_stColGetTranslation(hCurrentMatrix);
    p_stPreviousPosition = MEC_p_stColGetTranslation(hPreviousMatrix);

    p_stObstacle = NULL;
    p_stGroundObstacle = NULL;
    p_stMobileObstacle = NULL;
    stNormalVector.xX = 0.0f; stNormalVector.xY = 0.0f; stNormalVector.xZ = 0.0f;
    lWaterObstacle = 0;

    g_lCallCounter++;
    if (g_lCallCounter == 1)
    {
        for (lCounter = 0; lCounter < lObstacle && !p_stMobileObstacle; lCounter++)
        {
            p_stTmpObstacle = a_stObstacle + lCounter;
            if ((unsigned char)(p_stTmpObstacle->m_xCollidedEntity != 99) && ((p_stTmpObstacle->m_eType & 2) == 2))
            {
                hSupObjCol = p_stTmpObstacle->mp_stSupObj;
                if (hSupObjCol && !MEC_fn_bMainActor(hSupObjCol))
                {
                    hSupObjCol = MEC_fn_hGetFatherActor(hSupObjCol);
                    if ((fn_ulStandardGameGetCustomBitsSO(hSupObjCol) & 0x4000000) == 0x4000000)
                        p_stMobileObstacle = p_stTmpObstacle;
                }
            }
        }

        if (p_stMobileObstacle)
        {
            p_stMobileObstacle = NULL;
            if (MEC_fn_bCollision(&lObstacle, g_a_stObstacle, p_stDynamic, hSupObj, hPreviousMatrix, hPreviousMatrix, 1))
            {
                MEC_fn_vDeleteBaseBackFace(lObstacle, g_a_stObstacle, p_stDynamic);
                MEC_fn_vDeleteNullTranslationObstacle(lObstacle, g_a_stObstacle);

                for (lCounter = 0; lCounter < lObstacle && !p_stMobileObstacle; lCounter++)
                {
                    p_stTmpObstacle = g_a_stObstacle + lCounter;
                    if ((unsigned char)(p_stTmpObstacle->m_xCollidedEntity != 99) && ((p_stTmpObstacle->m_eType & 2) == 2))
                        p_stMobileObstacle = p_stTmpObstacle;
                }

                if (p_stMobileObstacle)
                {
                    MTH3D_tdstVector_ stIncidentVector;

                    stIncidentVector.xX = p_stCurrentPosition->xX - p_stPreviousPosition->xX;
                    stIncidentVector.xY = p_stCurrentPosition->xY - p_stPreviousPosition->xY;
                    stIncidentVector.xZ = p_stCurrentPosition->xZ - p_stPreviousPosition->xZ;

                    ((int*)&stVector)[0] = ((int*)&p_stMobileObstacle->m_stTranslation)[0]; ((int*)&stVector)[1] = ((int*)&p_stMobileObstacle->m_stTranslation)[1]; ((int*)&stVector)[2] = ((int*)&p_stMobileObstacle->m_stTranslation)[2];
                    p_stCurrentPosition->xX = p_stPreviousPosition->xX + stVector.xX; p_stCurrentPosition->xY = p_stPreviousPosition->xY + stVector.xY; p_stCurrentPosition->xZ = p_stPreviousPosition->xZ + stVector.xZ;

                    if (MEC_fn_bCollision(&lObstacle, g_a_stObstacle, p_stDynamic, hSupObj, hPreviousMatrix, hCurrentMatrix, 1))
                    {
                        MEC_fn_vDeleteBaseBackFace(lObstacle, g_a_stObstacle, p_stDynamic);
                        MEC_fn_vDeleteNullTranslationObstacle(lObstacle, g_a_stObstacle);

                        MEC_fn_vComputeAdjustVector(&stAdjustVector, p_stDynamic, lObstacle, g_a_stObstacle, lObstacle);

                        p_stPreviousPosition->xX = p_stCurrentPosition->xX + stAdjustVector.xX; p_stPreviousPosition->xY = p_stCurrentPosition->xY + stAdjustVector.xY; p_stPreviousPosition->xZ = p_stCurrentPosition->xZ + stAdjustVector.xZ;
                        p_stCurrentPosition->xX = p_stPreviousPosition->xX + stIncidentVector.xX; p_stCurrentPosition->xY = p_stPreviousPosition->xY + stIncidentVector.xY; p_stCurrentPosition->xZ = p_stPreviousPosition->xZ + stIncidentVector.xZ;
                    }
                    else
                    {
                        p_stPreviousPosition->xX = p_stCurrentPosition->xX - stIncidentVector.xX; p_stPreviousPosition->xY = p_stCurrentPosition->xY - stIncidentVector.xY; p_stPreviousPosition->xZ = p_stCurrentPosition->xZ - stIncidentVector.xZ;
                    }
                }

                MEC_fn_vColBaseObstacleManagement(p_stDynamic, hSupObj, xDT);
                return;
            }
        }
    }

    if ((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x40) ? 1 : 0)
    {
        for (lCounter = 0; lCounter < lObstacle; lCounter++)
        {
            p_stTmpObstacle = a_stObstacle + lCounter;
            if ((unsigned char)(p_stTmpObstacle->m_xCollidedEntity != 99))
            {
                if (MEC_fn_bGroundNormal(p_stDynamic, &p_stTmpObstacle->m_stNorm))
                    p_stTmpObstacle->m_xCollidedEntity = 99;
            }
        }
    }
    else
    {
        for (lCounter = 0; lCounter < lObstacle && !p_stGroundObstacle; lCounter++)
        {
            p_stTmpObstacle = a_stObstacle + lCounter;
            if ((unsigned char)(p_stTmpObstacle->m_xCollidedEntity != 99))
            {
                if (!MEC_fn_bColIsWater(p_stTmpObstacle) && MEC_fn_bGroundNormal(p_stDynamic, &p_stTmpObstacle->m_stNorm))
                {
                    p_stGroundObstacle = p_stTmpObstacle;
                    lGroundObstacle = lCounter;
                }
            }
        }
    }

    if (p_stGroundObstacle && ((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x100000) ? 1 : 0))
    {
        if (!(unsigned char)((g_stReport.m_ulCurrSurfaceState & 0x40) == 0x40))
        {
            MEC_fn_vGroundObstacleManagement(p_stDynamic, hSupObj, xDT);
            g_stReport.m_ulCurrSurfaceState &= ~0x40;
            return;
        }
    }

    bOnlyEdge = 1;
    for (lCounter = 0; lCounter < lObstacle && !p_stObstacle; lCounter++)
    {
        p_stTmpObstacle = a_stObstacle + lCounter;
        if ((unsigned char)(p_stTmpObstacle->m_xCollidedEntity != 99))
        {
            p_stObstacle = p_stTmpObstacle;
            lObstacleCounter = lCounter;
        }
    }

    for (lCounter = 0; lCounter < lObstacle; lCounter++)
    {
        p_stTmpObstacle = a_stObstacle + lCounter;
        if ((unsigned char)(p_stTmpObstacle->m_xCollidedEntity != 99))
        {
            if (MEC_fn_bColIsWater(p_stTmpObstacle))
            {
                if (!lWaterObstacle)
                    lWaterObstacle = lCounter;
            }

            if (!MEC_fn_bIsEntity7or8(p_stTmpObstacle->m_xCollidedEntity))
                bOnlyEdge = 0;
        }
    }

    if (!p_stObstacle)
        return;

    if (p_stGroundObstacle && lGroundObstacle > lObstacleCounter)
        lObstacleCounter = lGroundObstacle;

    if (lWaterObstacle > lObstacleCounter)
        lObstacleCounter = lWaterObstacle;

    MEC_fn_vReportCollision(p_stDynamic, hSupObj, lObstacle, a_stObstacle, lObstacleCounter);

    if (!bOnlyEdge || ((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x40) ? 1 : 0))
        p_stNormal = &p_stObstacle->m_stNorm;
    else
    {
        p_stNormal = &stNormalVector;
        for (lCounter = 0; lCounter < lObstacle; lCounter++)
        {
            p_stTmpObstacle = a_stObstacle + lCounter;
            if ((unsigned char)(p_stTmpObstacle->m_xCollidedEntity != 99))
            {
                p_stNormal->xX = p_stNormal->xX + p_stTmpObstacle->m_stNorm.xX; p_stNormal->xY = p_stNormal->xY + p_stTmpObstacle->m_stNorm.xY; p_stNormal->xZ = p_stNormal->xZ + p_stTmpObstacle->m_stNorm.xZ;
            }
        }

        if (!(p_stNormal->xX == 0.0f && p_stNormal->xY == 0.0f && p_stNormal->xZ == 0.0f))
        {
            MEC_M_vColNormalizeVectorInPlace(p_stNormal)
        }
        else
            p_stNormal = &p_stObstacle->m_stNorm;

        if (MEC_fn_bGroundNormal(p_stDynamic, p_stNormal) && (!p_stGroundObstacle || (p_stGroundObstacle && MEC_fn_bIsEdgeEntity(p_stGroundObstacle->m_xCollidedEntity))))
        {
            for (lCounter = 0; lCounter < lObstacle; lCounter++)
            {
                p_stTmpObstacle = a_stObstacle + lCounter;
                if ((unsigned char)(p_stTmpObstacle->m_xCollidedEntity != 99))
                {
                    stVector.xX = p_stTmpObstacle->m_stContact.xX - p_stTmpObstacle->m_stZonePosition.xX; stVector.xY = p_stTmpObstacle->m_stContact.xY - p_stTmpObstacle->m_stZonePosition.xY; stVector.xZ = p_stTmpObstacle->m_stContact.xZ - p_stTmpObstacle->m_stZonePosition.xZ;
                    stVector.xX = stVector.xX + p_stTmpObstacle->m_stZoneMove.xX; stVector.xY = stVector.xY + p_stTmpObstacle->m_stZoneMove.xY; stVector.xZ = stVector.xZ + p_stTmpObstacle->m_stZoneMove.xZ;
                    if (!MEC_fn_bColIsNullVectorWithEps(&stVector, 0.001f))
                    {
                        MEC_M_vColNormalizeVectorInPlace(&stVector)
                    }
                    xDotProd = MEC_xColDot3(stVector.xX, p_stTmpObstacle->m_stNorm.xX, stVector.xY, p_stTmpObstacle->m_stNorm.xY, stVector.xZ, p_stTmpObstacle->m_stNorm.xZ);
                    if (xDotProd > xDotProdMax)
                    {
                        xDotProdMax = xDotProd;
                        p_stNormal = &p_stTmpObstacle->m_stNorm;
                    }
                }
            }
        }
    }

    xSlide = MEC_fn_xGetSlide(p_stDynamic, p_stObstacle);
    xRebound = MEC_fn_xGetRebound(p_stDynamic, p_stObstacle);

    stAdjustVector.xX = 0.0f; stAdjustVector.xY = 0.0f; stAdjustVector.xZ = 0.0f;

    stVerticalVector.xX = 0.0f; stVerticalVector.xY = 0.0f; stVerticalVector.xZ = 1.0f;
    xDotProd = MEC_xColDot3(p_stNormal->xX, stVerticalVector.xX, p_stNormal->xY, stVerticalVector.xY, p_stNormal->xZ, stVerticalVector.xZ);
    xNorm = MEC_fn_xWallLimit(p_stDynamic);
    bWallObstacle = xDotProd >= xNorm && xDotProd <= MEC_fn_xGroundLimit(p_stDynamic);
    bGroundObstacle = xDotProd >= MEC_fn_xGroundLimit(p_stDynamic);

    stIncidentVector.xX = p_stCurrentPosition->xX - p_stPreviousPosition->xX; stIncidentVector.xY = p_stCurrentPosition->xY - p_stPreviousPosition->xY; stIncidentVector.xZ = p_stCurrentPosition->xZ - p_stPreviousPosition->xZ;
    xNorm = MEC_xColSqrt(MEC_xColSqr3(stIncidentVector.xX, stIncidentVector.xY, stIncidentVector.xZ));

    xDotProd = MEC_xColDot3(stIncidentVector.xX, p_stNormal->xX, stIncidentVector.xY, p_stNormal->xY, stIncidentVector.xZ, p_stNormal->xZ);
    stVector.xX = p_stNormal->xX * -xDotProd; stVector.xY = p_stNormal->xY * -xDotProd; stVector.xZ = p_stNormal->xZ * -xDotProd;
    stBaseSlide.xX = stIncidentVector.xX + stVector.xX; stBaseSlide.xY = stIncidentVector.xY + stVector.xY; stBaseSlide.xZ = stIncidentVector.xZ + stVector.xZ;
    stBaseRebound.xX = stBaseSlide.xX + stVector.xX; stBaseRebound.xY = stBaseSlide.xY + stVector.xY; stBaseRebound.xZ = stBaseSlide.xZ + stVector.xZ;

    stResultantVector.xX = xSlide * stBaseSlide.xX; stResultantVector.xY = xSlide * stBaseSlide.xY; stResultantVector.xZ = xSlide * stBaseSlide.xZ;
    stVector.xX = xRebound * stBaseRebound.xX; stVector.xY = xRebound * stBaseRebound.xY; stVector.xZ = xRebound * stBaseRebound.xZ;
    stResultantVector.xX += stVector.xX; stResultantVector.xY += stVector.xY; stResultantVector.xZ += stVector.xZ;

    xDotProd = MEC_xColSqr3(stResultantVector.xX, stResultantVector.xY, stResultantVector.xZ);
    if (MEC_fn_bColIsNullVectorWithEps(&stResultantVector, 0.001f)) { }
    if (!MEC_fn_bColIsNullVectorWithEps(&stIncidentVector, 0.001f)) { stNormalizeIncidentVector.xX = (1.0f / xNorm) * stIncidentVector.xX; stNormalizeIncidentVector.xY = (1.0f / xNorm) * stIncidentVector.xY; stNormalizeIncidentVector.xZ = (1.0f / xNorm) * stIncidentVector.xZ; }

    if (((p_stDynamic->m_tdstDynamicsBaseBlock.ulFlags & 0x100) ? 1 : 0) && !bGroundObstacle && bWallObstacle && stResultantVector.xZ != 0.0f)
    {
        float xZRate;

        if (stResultantVector.xZ != 0.0f)
        {
            xZRate = stIncidentVector.xZ / stResultantVector.xZ;
            if (NoTest || xZRate > -1.0f)
            {
                if (xZRate <= 1.0f)
                {
                    stResultantVector.xX = xZRate * stResultantVector.xX; stResultantVector.xY = xZRate * stResultantVector.xY;
                    stResultantVector.xZ = xZRate * stResultantVector.xZ;
                }
                else
                {
                    MTH3D_tdstVector_ stU;
                    MTH3D_tdstVector_ stV;
                    MTH3D_tdstVector_ stN;
                    float xU;
                    float xV;
                    float xN;

                    ((int*)&stN)[0] = ((int*)p_stNormal)[0]; ((int*)&stN)[1] = ((int*)p_stNormal)[1]; ((int*)&stN)[2] = ((int*)p_stNormal)[2];
                    MEC_M_vColCrossProduct(&stU, &stVerticalVector, &stN)
                    MEC_M_vColCrossProduct(&stV, &stN, &stU)

                    xU = MEC_xColDot3(stResultantVector.xX, stU.xX, stResultantVector.xY, stU.xY, stResultantVector.xZ, stU.xZ);
                    xV = MEC_xColDot3(stResultantVector.xX, stV.xX, stResultantVector.xY, stV.xY, stResultantVector.xZ, stV.xZ);
                    xN = MEC_xColDot3(stResultantVector.xX, stN.xX, stResultantVector.xY, stN.xY, stResultantVector.xZ, stN.xZ);

                    xV = stIncidentVector.xZ / stV.xZ;

                    stResultantVector.xX = xU * stU.xX; stResultantVector.xY = xU * stU.xY; stResultantVector.xZ = xU * stU.xZ;
                    stResultantVector.xX += xV * stV.xX; stResultantVector.xY += xV * stV.xY; stResultantVector.xZ += xV * stV.xZ;
                    stResultantVector.xX += xN * stN.xX; stResultantVector.xY += xN * stN.xY; stResultantVector.xZ += xN * stN.xZ;
                }
            }
        }
    }

    xRate = p_stObstacle->m_xRate;

    MEC_fn_vComputeAdjustVector(&stAdjustVector, p_stDynamic, lObstacle, a_stObstacle, lObstacleCounter);

    if ((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x400000) ? 1 : 0)
        stAdjustVector.xZ = 0.0f;

    if (((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x100000) ? 1 : 0) && MEC_fn_bIsEdgeEntity(p_stObstacle->m_xCollidedEntity) && MEC_fn_bColIsNegative(p_stObstacle->m_xRate)
        && MEC_xColDot3(p_stNormal->xX, stNormalizeIncidentVector.xX, p_stNormal->xY, stNormalizeIncidentVector.xY, p_stNormal->xZ, stNormalizeIncidentVector.xZ) < -0.42f)
    {
        *(int*)&stPosition.xX = *(int*)&p_stPreviousPosition->xX; *(int*)&stPosition.xY = *(int*)&p_stPreviousPosition->xY; *(int*)&stPosition.xZ = *(int*)&p_stPreviousPosition->xZ;
    }
    else
    {
        stPosition.xX = p_stCurrentPosition->xX + stAdjustVector.xX; stPosition.xY = p_stCurrentPosition->xY + stAdjustVector.xY; stPosition.xZ = p_stCurrentPosition->xZ + stAdjustVector.xZ;
    }

    if ((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x100000) ? 1 : 0)
    {
        if (stPosition.xZ > g_xZWater - 1.2f)
        {
            stPosition.xZ = p_stPreviousPosition->xZ;
            bWaterBlock = 1;
        }
    }

    if (xRate >= 0.0f)
        xOneMinusRate = 1.0f - xRate;
    else
        xOneMinusRate = 0.0f;

    stVector.xX = xOneMinusRate * stResultantVector.xX; stVector.xY = xOneMinusRate * stResultantVector.xY; stVector.xZ = xOneMinusRate * stResultantVector.xZ;

    if (MEC_xColSqrt(MEC_xColSqr3(stVector.xX, stVector.xY, stVector.xZ)) > p_stObstacle->m_xZoneRadius)
    {
        MEC_M_vColNormalizeVectorInPlace(&stVector)
        stVector.xX = p_stObstacle->m_xZoneRadius * stVector.xX; stVector.xY = p_stObstacle->m_xZoneRadius * stVector.xY; stVector.xZ = p_stObstacle->m_xZoneRadius * stVector.xZ;
    }

    if (bWaterBlock)
    {
        xDotProd = MEC_xColNormVector(&stVector);
        stVector.xZ = 0.0f;
        if (!MEC_fn_bColIsNullVectorWithEps(&stVector, 0.001f))
        {
            MEC_M_vColNormalizeVectorInPlace(&stVector)
            stVector.xX = xDotProd * stVector.xX; stVector.xY = xDotProd * stVector.xY; stVector.xZ = xDotProd * stVector.xZ;
        }
    }

    stExtremPosition.xX = stPosition.xX + stVector.xX; stExtremPosition.xY = stPosition.xY + stVector.xY; stExtremPosition.xZ = stPosition.xZ + stVector.xZ;

    stMoveVector.xX = stExtremPosition.xX - p_stPreviousPosition->xX; stMoveVector.xY = stExtremPosition.xY - p_stPreviousPosition->xY; stMoveVector.xZ = stExtremPosition.xZ - p_stPreviousPosition->xZ;
    xDotProd = MEC_xColDot3(p_stNormal->xX, stMoveVector.xX, p_stNormal->xY, stMoveVector.xY, p_stNormal->xZ, stMoveVector.xZ);

    if (((xDotProd > 0.001f && bGroundObstacle && xRebound > 0.0f) || (p_stGroundObstacle && !MEC_fn_bGroundNormal(p_stDynamic, &p_stObstacle->m_stNorm))) && !((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x40) ? 1 : 0))
    {
        MEC_vColSetTranslation(hCurrentMatrix, &stPosition);
    }
    else
    {
        MEC_vColSetTranslation(hCurrentMatrix, &stExtremPosition);
    }

    MEC_vColSetTranslationSub(hPreviousMatrix, p_stCurrentPosition, &stResultantVector);

    if ((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x4) ? 1 : 0)
        MEC_vColSetTranslation(hAbsolutePreviousMatrix, p_stPreviousPosition);

    MEC_fn_vComputeSpeed(p_stDynamic, xDT);
}
#pragma pop
