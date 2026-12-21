/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\MEC\DNMDynam.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>
#include "r3/DNM.h"
#include "r3/GEO.h"
#include "r3/GMT.h"
#include "r3/HIE.h"

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct GLI_tdstLight_ GLI_tdstLight_;
typedef struct IPO_tdstInstanciatedPhysicalObject_ IPO_tdstInstanciatedPhysicalObject_;
typedef struct PO_tdstPhysicalObject_ PO_tdstPhysicalObject_;
typedef struct SECT_tdstSector_ SECT_tdstSector_;
typedef struct tdstEngineObject_ tdstEngineObject_;
typedef struct anon_0 anon_0;
typedef struct anon_1 anon_1;
typedef struct stMACDPID stMACDPID;
typedef struct DNM_stMecObstacle DNM_stMecObstacle;
typedef struct DNM_stMecReport DNM_stMecReport;
typedef struct DNM_stMecBaseIdCard DNM_stMecBaseIdCard;
typedef struct DNM_stDynamicsComplexBlock DNM_stDynamicsComplexBlock;
typedef struct DNM_stDynamics DNM_stDynamics;

typedef enum anon_enum_00bae634 {
    DNM_ObsType_Nothing = 0,
    DNM_ObsType_Scenery = 1,
    DNM_ObsType_Mobile = 2,
    DNM_ObsType_DoubleEdge = 4,
    DNM_ObsType_MobileWall = 9,
    DNM_Dummy_For_Align = 2147483647,
} anon_enum_00bae634;

typedef enum anon_enum_00bb0391 {
    DNM_eMIC_Error = -1,
    DNM_eCamera = 0,
    DNM_eBase = 1,
} anon_enum_00bb0391;

/* Word-wise copy view of a 3D vector. */
typedef union CAM_tduVectorCopy_ {
    float xX;
    float xY;
    float xZ;
    unsigned int auWords[3];
} CAM_tduVectorCopy_;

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

struct DNM_stMecObstacle {
    float m_xRate; /* +0x0 */
    MTH3D_tdstVector_ m_stNorm; /* +0x4 */
    MTH3D_tdstVector_ m_stContact; /* +0x10 */
    GMT_tdstGameMaterial_* hMyMaterial; /* +0x1c */
    GMT_tdstGameMaterial_* hCollidedMaterial; /* +0x20 */
    HIE_tdstSuperObject_* mp_stSupObj; /* +0x24 */
    anon_enum_00bae634 m_eType; /* +0x28 */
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

struct DNM_stMecBaseIdCard {
    anon_enum_00bb0391 m_eIdentity; /* +0x0 */
    unsigned int ulFlags; /* +0x4 */
    float m_xGravity; /* +0x8 */
    float m_xSlide; /* +0xc */
    float m_xRebound; /* +0x10 */
    float m_xSlopeLimit; /* +0x14 */
    float m_xInertiaX; /* +0x18 */
    float m_xInertiaY; /* +0x1c */
    float m_xInertiaZ; /* +0x20 */
    float m_xTiltIntensity; /* +0x24 */
    float m_xTiltInertia; /* +0x28 */
    float m_xTiltOrigin; /* +0x2c */
    MTH3D_tdstVector_ m_stMaxSpeed; /* +0x30 */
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

DNM_stMecReport g_stReport;

/* Copy one id card flag bit into the dynamics flags. */
#define DNM_M_vCopyFlag(_pulFlags, _ulSrcFlags, _ulSrcMask, _ulDstMask) \
    { \
        unsigned int _ulValue; \
        if ((_ulSrcFlags & _ulSrcMask) ? 1 : 0) { _ulValue = (*(_pulFlags)) | (_ulDstMask); *(_pulFlags) = _ulValue; } \
        else { _ulValue = (*(_pulFlags)) & ~(_ulDstMask); *(_pulFlags) = _ulValue; } \
        *(_pulFlags) = _ulValue; \
    }
/* Write a computed value into the dynamics flags. */
#define DNM_M_vSetEndFlags(_pulFlags, _ulValue) \
    { \
        unsigned int _ulFlags = (_ulValue); \
        *(_pulFlags) = _ulFlags; \
        *(_pulFlags) = _ulFlags; \
    }
void DNM_p_stReportDefaultInit(DNM_stReport* p_stReport);

/* addr: 0x00302520  size: 340 bytes */
void DNM_fn_vDynamicsInitDefault(DNM_stDynamics* p_stDynamic)
{
    DNM_stReport* p_stReport;
    unsigned int ulEndFlags;

    p_stReport = NULL;
    memset(&g_stReport, 0, 0x274);
    p_stDynamic->m_tdstDynamicsBaseBlock.ulFlags = 0;
    p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags &= 0x0004400Fu;
    ulEndFlags = p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags;

    if ((ulEndFlags & 0x4000) ? 1 : 0)
    {
        p_stReport = p_stDynamic->m_tdstDynamicsBaseBlock.m_pstReport;
        DNM_p_stReportDefaultInit(p_stReport);
    }

    if ((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x4) ? 1 : 0)
    {
        memset(p_stDynamic, 0, sizeof(DNM_stDynamics));
    }
    else if ((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x2) ? 1 : 0)
    {
        memset(p_stDynamic, 0, sizeof(DNM_stDynamics) - sizeof(DNM_stDynamicsComplexBlock));
    }
    else
    {
        memset(p_stDynamic, 0, sizeof(DNM_stDynamicsBaseBlock));
    }
    p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags = ulEndFlags;

    if (p_stReport != NULL)
    {
        p_stDynamic->m_tdstDynamicsBaseBlock.m_pstReport = p_stReport;
    }

    ulEndFlags = p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags | 0x80;
    p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags = ulEndFlags;
    p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags = ulEndFlags;
    p_stDynamic->m_tdstDynamicsBaseBlock.m_ucNbFrame = 1;

    if ((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x2) ? 1 : 0)
    {
        p_stDynamic->m_tdstDynamicsAdvancedBlock.m_xStreamFactor = 1.0f;
    }

    if ((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x4) ? 1 : 0)
    {
        p_stDynamic->m_tdstDynamicsComplexBlock.m_hPlatform = NULL;
    }

    memset(&g_stReport, 0, 0x274);
}

inline float MTH_xAbs(float _xValue)
{
    float xResult;
    asm { abs.s xResult, _xValue }
    return xResult;
}
#define MTH3D_M_vCopyVector(_d, _s) { *(int*)&(_d)->xX = *(int*)&(_s)->xX; *(int*)&(_d)->xY = *(int*)&(_s)->xY; *(int*)&(_d)->xZ = *(int*)&(_s)->xZ; }

inline float MTH_xSqrt(float _xValue)
{
    float xResult;
    asm { sqrt.s xResult, _xValue }
    return xResult;
}

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
float CAM_fn_xComputeHorizontalAngle(MTH3D_tdstVector_* _p_stOrgVector, MTH3D_tdstVector_* _p_stDestVector, MTH3D_tdstVector_* _p_stAxisZ);
void DNM_fn_vDynamicsCopyClone(DNM_stDynamics* _p_stDst, DNM_stDynamics* _p_stSrc);
void DNM_fn_vChangeIdCard(DNM_stDynamics* _p_stDynamics, void* _hNewIdCard);
void DNM_fn_vInitDynamic(DNM_stDynamics* p_stDynamic, void* hIdCard);
void DNM_fn_vInitBaseMechanic(DNM_stDynamics* p_stDynamic);

void DNM_fn_vInitDynamic(DNM_stDynamics* p_stDynamic, void* hIdCard);


void DNM_fn_vInitBaseMechanic(DNM_stDynamics* p_stDynamic)
{
    DNM_fn_vDynamicsInitDefault(p_stDynamic);
}

void DNM_fn_vInitDynamic(DNM_stDynamics* p_stDynamic, void* hIdCard)
{
    DNM_stMecBaseIdCard* p_IdCard = (DNM_stMecBaseIdCard*)hIdCard;
    DNM_M_vCopyFlag(&p_stDynamic->m_tdstDynamicsBaseBlock.ulFlags, p_IdCard->ulFlags, 0x1, 0x1);
    DNM_M_vCopyFlag(&p_stDynamic->m_tdstDynamicsBaseBlock.ulFlags, p_IdCard->ulFlags, 0x2, 0x2);
    DNM_M_vCopyFlag(&p_stDynamic->m_tdstDynamicsBaseBlock.ulFlags, p_IdCard->ulFlags, 0x4, 0x4);
    DNM_M_vCopyFlag(&p_stDynamic->m_tdstDynamicsBaseBlock.ulFlags, p_IdCard->ulFlags, 0x8, 0x8);
    DNM_M_vCopyFlag(&p_stDynamic->m_tdstDynamicsBaseBlock.ulFlags, p_IdCard->ulFlags, 0x10, 0x10);
    DNM_M_vCopyFlag(&p_stDynamic->m_tdstDynamicsBaseBlock.ulFlags, p_IdCard->ulFlags, 0x20, 0x20);
    DNM_M_vCopyFlag(&p_stDynamic->m_tdstDynamicsBaseBlock.ulFlags, p_IdCard->ulFlags, 0x40, 0x40);
    DNM_M_vCopyFlag(&p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags, p_IdCard->ulFlags, 0x80, 0x100);
    DNM_M_vCopyFlag(&p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags, p_IdCard->ulFlags, 0x100, 0x200);
    DNM_M_vCopyFlag(&p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags, p_IdCard->ulFlags, 0x20000, 0x100000);
    DNM_M_vCopyFlag(&p_stDynamic->m_tdstDynamicsBaseBlock.ulFlags, p_IdCard->ulFlags, 0x200, 0x80);
    DNM_M_vCopyFlag(&p_stDynamic->m_tdstDynamicsBaseBlock.ulFlags, p_IdCard->ulFlags, 0x400, 0x100);
    DNM_M_vCopyFlag(&p_stDynamic->m_tdstDynamicsBaseBlock.ulFlags, p_IdCard->ulFlags, 0x800, 0x200);
    DNM_M_vCopyFlag(&p_stDynamic->m_tdstDynamicsBaseBlock.ulFlags, p_IdCard->ulFlags, 0x1000, 0x400);
    DNM_M_vCopyFlag(&p_stDynamic->m_tdstDynamicsBaseBlock.ulFlags, p_IdCard->ulFlags, 0x2000, 0x800);
    DNM_M_vCopyFlag(&p_stDynamic->m_tdstDynamicsBaseBlock.ulFlags, p_IdCard->ulFlags, 0x4000, 0x1000);
    DNM_M_vCopyFlag(&p_stDynamic->m_tdstDynamicsBaseBlock.ulFlags, p_IdCard->ulFlags, 0x8000, 0x2000);
    p_stDynamic->m_tdstDynamicsBaseBlock.m_xGravity = p_IdCard->m_xGravity;
    p_stDynamic->m_tdstDynamicsBaseBlock.m_xSlopeLimit = p_IdCard->m_xSlopeLimit;
    DNM_M_vSetEndFlags(&p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags, p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags | 0x10);
    DNM_M_vSetEndFlags(&p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags, p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0xFFDFFFFF);
    DNM_M_vSetEndFlags(&p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags, p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0xFDFFFFFF);
    p_stDynamic->m_tdstDynamicsBaseBlock.m_xCosSlope = MTH_xSqrt(1.0f / (1.0f + p_stDynamic->m_tdstDynamicsBaseBlock.m_xSlopeLimit * p_stDynamic->m_tdstDynamicsBaseBlock.m_xSlopeLimit));
    if ((0x2 & p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags) ? 1 : 0)
    {
        p_stDynamic->m_tdstDynamicsBaseBlock.m_xSlide = p_IdCard->m_xSlide;
        p_stDynamic->m_tdstDynamicsBaseBlock.m_xRebound = p_IdCard->m_xRebound;
        p_stDynamic->m_tdstDynamicsAdvancedBlock.m_xInertiaX = p_IdCard->m_xInertiaX;
        p_stDynamic->m_tdstDynamicsAdvancedBlock.m_xInertiaY = p_IdCard->m_xInertiaY;
        p_stDynamic->m_tdstDynamicsAdvancedBlock.m_xInertiaZ = p_IdCard->m_xInertiaZ;
        MTH3D_M_vCopyVector(&p_stDynamic->m_tdstDynamicsAdvancedBlock.m_stMaxSpeed, &p_IdCard->m_stMaxSpeed);
        /* the collision translation is the current matrix translation */
        MTH3D_M_vCopyVector(&p_stDynamic->m_tdstDynamicsAdvancedBlock.m_stCollisionTranslation, &p_stDynamic->m_tdstDynamicsBaseBlock.m_stCurrentMatrix.stTransformMatrix.stCol_3);
    }
    else
    {
        if ((p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x4) ? 1 : 0)
        {
            p_stDynamic->m_tdstDynamicsComplexBlock.m_xTiltIntensity = p_IdCard->m_xTiltIntensity;
            p_stDynamic->m_tdstDynamicsComplexBlock.m_xTiltInertia = p_IdCard->m_xTiltInertia;
            p_stDynamic->m_tdstDynamicsComplexBlock.m_xTiltOrigin = p_IdCard->m_xTiltOrigin;
        }
    }
}

void DNM_fn_vChangeIdCard(DNM_stDynamics* _p_stDynamics, void* _hNewIdCard)
{
    DNM_stMecBaseIdCard* pIdCard = (DNM_stMecBaseIdCard*)_hNewIdCard;
    if (pIdCard->m_eIdentity == 1)
        DNM_fn_vInitDynamic(_p_stDynamics, _hNewIdCard);
    _p_stDynamics->m_tdstDynamicsBaseBlock.m_pCurrentIdCard = (int)_hNewIdCard;
}

void DNM_fn_vDynamicsCopyClone(DNM_stDynamics* _p_stDst, DNM_stDynamics* _p_stSrc)
{
    DNM_stReport* p_stReport = NULL;
    if ((_p_stDst->m_tdstDynamicsBaseBlock.ulEndFlags & 0x4000) ? 1 : 0)
    {
        /* the destination owns the report buffer */
        p_stReport = _p_stDst->m_tdstDynamicsBaseBlock.m_pstReport;
    }
    if ((_p_stSrc->m_tdstDynamicsBaseBlock.ulEndFlags & 0x4) ? 1 : 0) { memcpy(_p_stDst, _p_stSrc, sizeof(DNM_stDynamics)); }
    else if ((_p_stSrc->m_tdstDynamicsBaseBlock.ulEndFlags & 0x2) ? 1 : 0) { memcpy(_p_stDst, _p_stSrc, sizeof(DNM_stDynamics) - sizeof(DNM_stDynamicsComplexBlock)); }
    else { memcpy(_p_stDst, _p_stSrc, sizeof(DNM_stDynamicsBaseBlock)); }
    if (p_stReport)
    {
        _p_stDst->m_tdstDynamicsBaseBlock.m_pstReport = p_stReport;
        if ((_p_stSrc->m_tdstDynamicsBaseBlock.ulEndFlags & 0x4000) ? 1 : 0)
            memcpy(p_stReport, _p_stSrc->m_tdstDynamicsBaseBlock.m_pstReport, sizeof(DNM_stReport));
    }
}

inline unsigned char MEC_fn_bIsNullVector(MTH3D_tdstVector_* p_stVector)
{
    return (unsigned char)((MTH_xAbs(p_stVector->xX) < 0.001f) && (MTH_xAbs(p_stVector->xY) < 0.001f) && (MTH_xAbs(p_stVector->xZ) < 0.001f));
}
inline float MTH3D_M_xNorm3(float xX, float xY, float xZ)
{
    float xSqr;
    float xNorm;
    asm { mula.s xX, xX }
    asm { madda.s xY, xY }
    asm { madd.s xSqr, xZ, xZ }
    asm { sqrt.s xNorm, xSqr }
    return xNorm;
}
inline float MTH3D_M_xDot3(float xAX, float xBX, float xAY, float xBY, float xAZ, float xBZ)
{
    float xDot;
    asm { mula.s xAX, xBX }
    asm { madda.s xAY, xBY }
    asm { madd.s xDot, xAZ, xBZ }
    return xDot;
}
#define MTH3D_M_xDotProductVector(VectA, VectB) MTH3D_M_xDot3((VectA)->xX, (VectB)->xX, (VectA)->xY, (VectB)->xY, (VectA)->xZ, (VectB)->xZ)
#define MTH3D_M_vNormalizeVector(VectDest, VectA) \
    { \
        register float xNorm; \
        if ((VectDest) != (VectA)) MTH3D_M_vCopyVector(VectDest, VectA); \
        xNorm = MTH3D_M_xNorm3((VectDest)->xX, (VectDest)->xY, (VectDest)->xZ); \
        if (xNorm != 0.0f) \
        { \
            xNorm = 1.0f / xNorm; \
            (VectDest)->xX = xNorm * (VectDest)->xX; \
            (VectDest)->xY = xNorm * (VectDest)->xY; \
            (VectDest)->xZ = xNorm * (VectDest)->xZ; \
        } \
    }

#define CAM_M_vCopyVectorWords(_d, _s) { ((unsigned int*)(_d))[0] = ((unsigned int*)(_s))[0]; ((unsigned int*)(_d))[1] = ((unsigned int*)(_s))[1]; ((unsigned int*)(_d))[2] = ((unsigned int*)(_s))[2]; }
