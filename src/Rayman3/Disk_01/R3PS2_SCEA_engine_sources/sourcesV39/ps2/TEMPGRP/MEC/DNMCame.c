/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\MEC\DNMCame.c */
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
#define MTH_ABS_TO(_result, _value) \
    asm { abs.s _result, _value }
#define MTH_SQRT_TO(_result, _value) \
    asm { sqrt.s _result, _value }
#define MTH_SQRT_TO_SYNC(_result, _value) \
    asm { sqrt.s _result, _value }          \
    asm { nop }
#define MTH_SQR3_TO(_result, _x, _y, _z) \
    asm { mula.s _x, _x }                  \
    asm { madda.s _y, _y }                 \
    asm { madd.s _result, _z, _z }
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
#define MTH_EPSILON_TO(_result)                 \
    do {                                        \
        unsigned long _mthBits;                 \
        asm { lui _mthBits, 0x3A83 }            \
        asm { ori _mthBits, _mthBits, 0x126F }  \
        asm { mtc1 _mthBits, _result }          \
    } while (0)
#define MTH_FLOAT_BITS_TO(_result, _bits)       \
    do {                                        \
        unsigned long _mthBits = (_bits);       \
        asm { mtc1 _mthBits, _result }          \
    } while (0)

#define MTH_NORM3_TO(_result, _vector) \
    do {                                                    \
        float _mthX = (_vector)->xX;                        \
        float _mthY = (_vector)->xY;                        \
        float _mthZ = (_vector)->xZ;                        \
        MTH_SQR3_TO(_result, _mthX, _mthY, _mthZ);          \
    } while (0)

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct AI_tdstMind_ AI_tdstMind_;
typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct _SND_tdstBlockEvent _SND_tdstBlockEvent;
typedef struct tdstDynam_ tdstDynam_;
typedef struct anon_0 anon_0;
typedef struct anon_1 anon_1;
typedef struct stMACDPID stMACDPID;
typedef struct DNM_stMecObstacle DNM_stMecObstacle;
typedef struct DNM_stDynamicsComplexBlock DNM_stDynamicsComplexBlock;
typedef struct DNM_stDynamics DNM_stDynamics;

typedef enum anon_enum_00baacfc {
    DNM_ObsType_Nothing = 0,
    DNM_ObsType_Scenery = 1,
    DNM_ObsType_Mobile = 2,
    DNM_ObsType_DoubleEdge = 4,
    DNM_ObsType_MobileWall = 9,
    DNM_Dummy_For_Align = 2147483647,
} anon_enum_00baacfc;

typedef union CAM_tduVectorCopy_ {
    MTH3D_tdstVector_ stVector;
    unsigned int auWords[3];
} CAM_tduVectorCopy_;

/* Word-wise vector copies: the retail code copies the three components as
   32-bit words rather than as floats. */
#define MTH_COPY_VECTOR_WORDS(_dst, _src) \
    do { \
        ((CAM_tduVectorCopy_*)_dst)->auWords[0] = ((CAM_tduVectorCopy_*)_src)->auWords[0]; \
        ((CAM_tduVectorCopy_*)_dst)->auWords[1] = ((CAM_tduVectorCopy_*)_src)->auWords[1]; \
        ((CAM_tduVectorCopy_*)_dst)->auWords[2] = ((CAM_tduVectorCopy_*)_src)->auWords[2]; \
    } while (0)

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
    anon_enum_00baacfc m_eType; /* +0x28 */
    short m_xMyEntity; /* +0x2c */
    short m_xCollidedEntity; /* +0x2e */
    MTH3D_tdstVector_ m_stTranslation; /* +0x30 */
    MTH3D_tdstVector_ m_stZoneMove; /* +0x3c */
    MTH3D_tdstVector_ m_stZonePosition; /* +0x48 */
    float m_xZoneRadius; /* +0x54 */
    DNM_stMecMatCharacteristics m_stProperties; /* +0x58 */
    DNM_stMecMatCharacteristics m_stMyProperties; /* +0x60 */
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

DNM_stMecObstacle* g_a_stObstacle;

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
asm void MTH4D_fn_vSerialMul4DMatrix3DVertexTo4DAlignedDest_VU0(void);
DNM_stDynamics* DNM_p_stDynamicsCameraMechanics(DNM_stDynamics* _p_stDynamics, HIE_tdstSuperObject_* _hSupObj, DNM_stParsingDatas* _p_stParsingDatas, void* _h_MecIdCard, float _xDT);
void CAM_fn_vComputeCameraSystemAxis(DNM_stDynamics* _p_stDynamics, HIE_tdstSuperObject_* _h_SupObj, MTH3D_tdstVector_* _p_stNewPosition, MTH3D_tdstVector_* _p_stNewTarget, MTH3D_tdstVector_* _p_stAxisX, MTH3D_tdstVector_* _p_stAxisY, MTH3D_tdstVector_* _p_stAxisZ);
DNM_stMecObstacle* DNM_p_stObstacleCameraObstacle(DNM_stMecObstacle* _p_stObstacle, DNM_stDynamics* _p_stDynamics, DNM_stParsingDatas* _p_stExternData, HIE_tdstSuperObject_* _hSupObj, MTH3D_tdstVector_* _p_stWantedPosition, MTH3D_tdstVector_* _p_stNewPosition, float _xDT);
int CAM_lHaveITakeSThgIntoTheMug(DNM_stMecObstacle* _p_stResultObstacle, HIE_tdstSuperObject_* _p_stSupObj, MAT_tdstTransformation_* _p_stStartPosition, MAT_tdstTransformation_* _p_stEndPosition);
DNM_stDynamics* DNM_p_stDynamicsCameraParsing(DNM_stDynamics* _p_stDynamics, HIE_tdstSuperObject_* _h_SupObj, DNM_stParsingDatas* _p_stExternData, float _xDT);
float DNM_fn_xDynamicsCameraAngleParsing(float _xSpeed, float _xIncSpeed, float _xDecSpeed, float _xRequestAngle, float _xLastAngle, char _cIgnoreParsing, char _cIgnoreInertia);
void DNM_fn_vDynamicsCameraPositionParsing(float _xSpeed, float _xIncSpeed, float _xDecSpeed, float _xLastNorm, char _cIgnoreParsing, char _cIgnoreInertia, MTH3D_tdstVector_* _p_stActualPos, MTH3D_tdstVector_* _p_stShiftingSrc, MTH3D_tdstVector_* _p_stDestPos, MTH3D_tdstVector_* _p_stShiftingResult);
void DNM_fn_vDynamicsTakeCareOfLastMove(MTH3D_tdstVector_* _p_stShiftingResult, MTH3D_tdstVector_* _p_stLastShifting, float _xCutAngleFactor);
float CAM_fn_xComputeVerticalAngle(MTH3D_tdstVector_* _p_stOrgVector, MTH3D_tdstVector_* _p_stDestVector, MTH3D_tdstVector_* _p_stAxisZ);


/* CAM_fn_xComputeVerticalAngle helpers */
inline float CAM_M_xVecDot3(float _xX1, float _xX2, float _xY1, float _xY2, float _xZ1, float _xZ2)
{
    float _xR;
    asm { mula.s _xX1, _xX2 }
    asm { madda.s _xY1, _xY2 }
    asm { madd.s _xR, _xZ1, _xZ2 }
    return _xR;
}

#define CAM_M_xVecDot(_a, _b) CAM_M_xVecDot3((_a)->xX, (_b)->xX, (_a)->xY, (_b)->xY, (_a)->xZ, (_b)->xZ)

inline float CAM_M_xAbs(float _xValue)
{
    float xAbs;
    MTH_ABS_TO(xAbs, _xValue);
    return xAbs;
}

#define CAM_M_bIsNullWithEpsilon(_x) (CAM_M_xAbs(_x) < 0.001f)

inline unsigned char CAM_M_bIsNullVector(MTH3D_tdstVector_* _p_stV)
{
    return CAM_M_bIsNullWithEpsilon(_p_stV->xX) && CAM_M_bIsNullWithEpsilon(_p_stV->xY) && CAM_M_bIsNullWithEpsilon(_p_stV->xZ);
}

inline void CAM_M_vNormalizeVector(MTH3D_tdstVector_* _p_stV)
{
    float xX = _p_stV->xX;
    float xZ = _p_stV->xZ;
    float xY = _p_stV->xY;
    float xSqr;
    float xNorm;
    MTH_SQR3_TO(xSqr, xX, xY, xZ);
    MTH_SQRT_TO_SYNC(xNorm, xSqr);
    if (xNorm != 0.0f)
    {
        float xInv = 1.0f / xNorm;
        _p_stV->xX = xInv * xX;
        _p_stV->xY = xInv * _p_stV->xY;
        _p_stV->xZ = xInv * _p_stV->xZ;
    }
}

#define MTH3D_M_vCopyVector(_d, _s) { *(int*)&(_d)->xX = *(int*)&(_s)->xX; *(int*)&(_d)->xY = *(int*)&(_s)->xY; *(int*)&(_d)->xZ = *(int*)&(_s)->xZ; }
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
inline float MTH_xAbs(float _xValue)
{
    float xResult;
    asm { abs.s xResult, _xValue }
    return xResult;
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
inline void CAM_M_vCopyVectorWords(MTH3D_tdstVector_* _p_stDst, MTH3D_tdstVector_* _p_stSrc)
{
    ((unsigned int*)_p_stDst)[0] = ((unsigned int*)_p_stSrc)[0];
    ((unsigned int*)_p_stDst)[1] = ((unsigned int*)_p_stSrc)[1];
    ((unsigned int*)_p_stDst)[2] = ((unsigned int*)_p_stSrc)[2];
}

/* addr: 0x00301b90  size: 776 bytes */
float CAM_fn_xComputeHorizontalAngle(MTH3D_tdstVector_* _p_stOrgVector, MTH3D_tdstVector_* _p_stDestVector, MTH3D_tdstVector_* _p_stAxisZ)
{
    MTH3D_tdstVector_ stVect1, stVect2, stAxisZ;
    MTH_stRotation stRotation;
    float xAngle;

    CAM_M_vCopyVectorWords(&stVect1, _p_stOrgVector);
    CAM_M_vCopyVectorWords(&stVect2, _p_stDestVector);
    CAM_M_vCopyVectorWords(&stAxisZ, _p_stAxisZ);

    MTH_fn_vVectorPlaneProjection(&stVect1, &stVect1, &stAxisZ, &stAxisZ);

    if (!MEC_fn_bIsNullVector(&stVect1))
    {   MTH3D_M_vNormalizeVector(&stVect1, &stVect1);}
    else
    {   return 0.0f;}
    MTH_fn_vVectorPlaneProjection(&stVect2, &stVect2, &stAxisZ, &stAxisZ);
    if (!MEC_fn_bIsNullVector(&stVect2))
    {   MTH3D_M_vNormalizeVector(&stVect2, &stVect2);}
    else
    {   return 0.0f;}

    MTH_p_stRotationComputeRotationWith2Vectors(&stRotation, &stVect1, &stVect2);
    xAngle = stRotation.m_xAngle;

    if (MTH3D_M_xDotProductVector(&stRotation.m_stAxis, &stAxisZ) < 0.0f)
        xAngle = -xAngle;

    return xAngle;
}

float CAM_fn_xComputeVerticalAngle(MTH3D_tdstVector_* _p_stOrgVector, MTH3D_tdstVector_* _p_stDestVector, MTH3D_tdstVector_* _p_stAxisZ)
{
    float xNorm;
    MTH_stRotation stRotation;
    float xDestAngle;
    float xOrgAngle;
    MTH3D_tdstVector_ stVector;
    MTH3D_tdstVector_ stAxisZ;
    MTH3D_tdstVector_ stProj;

    MTH_COPY_VECTOR_WORDS(&stAxisZ, _p_stAxisZ);
    MTH_COPY_VECTOR_WORDS(&stVector, _p_stOrgVector);
    if (CAM_M_bIsNullWithEpsilon(CAM_M_xVecDot(&stVector, &stAxisZ)))
    {
        xOrgAngle = 0.0f;
    }
    else
    {
        MTH_fn_vVectorPlaneProjection(&stProj, &stVector, &stAxisZ, &stAxisZ);
        if (!CAM_M_bIsNullVector(&stProj))
        {
            CAM_M_vNormalizeVector(&stVector);
            CAM_M_vNormalizeVector(&stProj);
            MTH_p_stRotationComputeRotationWith2Vectors(&stRotation, &stVector, &stProj);
            xOrgAngle = stRotation.m_xAngle;
            MTH_p_stRotationComputeRotationWith2Vectors(&stRotation, &stVector, &stAxisZ);
            if (stRotation.m_xAngle > 1.5707964f)
            {
                xOrgAngle = -xOrgAngle;
            }
        }
        else
        {
            xOrgAngle = 0.0f;
        }
    }

    MTH_COPY_VECTOR_WORDS(&stVector, _p_stDestVector);
    if (CAM_M_xVecDot(&stVector, &stAxisZ) == 0.0f)
    {
        xDestAngle = 0.0f;
    }
    else
    {
        MTH_fn_vVectorPlaneProjection(&stProj, &stVector, &stAxisZ, &stAxisZ);
        if (!CAM_M_bIsNullVector(&stProj))
        {
            CAM_M_vNormalizeVector(&stVector);
            CAM_M_vNormalizeVector(&stProj);
            MTH_p_stRotationComputeRotationWith2Vectors(&stRotation, &stVector, &stProj);
            xDestAngle = stRotation.m_xAngle;
            MTH_p_stRotationComputeRotationWith2Vectors(&stRotation, &stVector, &stAxisZ);
            if (stRotation.m_xAngle > 1.5707964f)
            {
                xDestAngle = -xDestAngle;
            }
        }
        else
        {
            xDestAngle = 0.0f;
        }
    }
    return xDestAngle - xOrgAngle;
}

/* DNM_fn_vDynamicsTakeCareOfLastMove helpers */
#define MTH3D_M_vMulScalarVector(_p_stDst, _xScalar, _p_stSrc) \
    do { \
        (_p_stDst)->xX = (_xScalar) * (_p_stSrc)->xX; \
        (_p_stDst)->xY = (_xScalar) * (_p_stSrc)->xY; \
        (_p_stDst)->xZ = (_xScalar) * (_p_stSrc)->xZ; \
    } while (0)

inline float MTH3D_M_xNormVector(MTH3D_tdstVector_* _p_stV)
{
    float z = _p_stV->xZ;
    float y = _p_stV->xY;
    float x = _p_stV->xX;
    float xSqr;
    float xN;
    MTH_SQR3_TO(xSqr, x, y, z);
    MTH_SQRT_TO(xN, xSqr);
    return xN;
}

void DNM_fn_vDynamicsTakeCareOfLastMove(MTH3D_tdstVector_* _p_stShiftingResult, MTH3D_tdstVector_* _p_stLastShifting, float _xCutAngleFactor)
{
    MTH3D_tdstVector_ stTempVector, stTempVector1;
    MTH_stRotation stRotation;
    float xNorm;
    float xNormLast;

    if (_xCutAngleFactor == 1.0f)
        return;

    xNorm = MTH3D_M_xNormVector(_p_stShiftingResult);
    xNormLast = MTH3D_M_xNormVector(_p_stLastShifting);

    if
    (
        (xNorm > 0.1f)
    &&  (xNormLast > 0.1f)
    &&  (_xCutAngleFactor > 0.0f)
    )
    {
        MTH3D_M_vMulScalarVector(&stTempVector, 1.0f / xNorm, _p_stShiftingResult);
        MTH3D_M_vMulScalarVector(&stTempVector1, 1.0f / xNormLast, _p_stLastShifting);
        MTH_p_stRotationComputeRotationWith2Vectors(&stRotation, &stTempVector1, &stTempVector);

        stRotation.m_xAngle = stRotation.m_xAngle / _xCutAngleFactor;
        MTH_p_stRotationMulVector(&stRotation, &stTempVector1, &stTempVector);
        {
            float xN = MTH3D_M_xNormVector(&stTempVector);
            if (xN != 0.0f)
            {
                MTH3D_M_vMulScalarVector(&stTempVector, 1.0f / xN, &stTempVector);
            }
        }
        MTH3D_M_vMulScalarVector(_p_stShiftingResult, xNorm, &stTempVector);
    }
}

void DNM_fn_vDynamicsCameraPositionParsing(float _xSpeed, float _xIncSpeed, float _xDecSpeed, float _xLastNorm, char _cIgnoreParsing, char _cIgnoreInertia, MTH3D_tdstVector_* _p_stActualPos, MTH3D_tdstVector_* _p_stShiftingSrc, MTH3D_tdstVector_* _p_stDestPos, MTH3D_tdstVector_* _p_stShiftingResult)
{
    unsigned char bNormWantedIsModified;
    float xNormWanted;
    float xTmpNorm;
    float xNormSrc;
    float xNorm;
    float xScale;
    float xSqrNorm;
    float x, y, z;

    bNormWantedIsModified = 0;
    x = _p_stShiftingSrc->xX; y = _p_stShiftingSrc->xY; z = _p_stShiftingSrc->xZ; MTH_SQR3_TO(xSqrNorm, x, y, z); asm { sqrt.s xNorm, xSqrNorm } asm { nop } asm { nop }
    xNormSrc = xNorm;
    if (_cIgnoreParsing || xNorm <= 0.001f)
    {
        _p_stDestPos->xX = _p_stActualPos->xX + _p_stShiftingSrc->xX; _p_stDestPos->xY = _p_stActualPos->xY + _p_stShiftingSrc->xY; _p_stDestPos->xZ = _p_stActualPos->xZ + _p_stShiftingSrc->xZ;
        MTH_COPY_VECTOR_WORDS(_p_stShiftingResult, _p_stShiftingSrc);
        return;
    }
    if (_xSpeed == 0.0f)
    {
        MTH_COPY_VECTOR_WORDS(_p_stDestPos, _p_stActualPos);
        _p_stShiftingSrc->xX = 0.0f; _p_stShiftingSrc->xY = 0.0f; _p_stShiftingSrc->xZ = 0.0f;
        return;
    }
    MTH_COPY_VECTOR_WORDS(_p_stShiftingResult, _p_stShiftingSrc);
    if (xNorm > _xSpeed)
    {
        xNormSrc = _xSpeed;
        bNormWantedIsModified = 1;
    }
    if (!_cIgnoreInertia)
    {
        if (_xDecSpeed != 0.0f)
        {
            if (xNorm < _xSpeed * _xDecSpeed)
            {
                xTmpNorm = xNorm / _xDecSpeed;
                if (xTmpNorm > 0.001f && xTmpNorm < xNormSrc)
                {
                    bNormWantedIsModified = 1;
                    xNormSrc = xTmpNorm;
                }
            }
        }
        if (_xIncSpeed != 0.0f)
        {
            xNormWanted = _xLastNorm + _xSpeed / _xIncSpeed; if (xNormSrc > xNormWanted)
            {
                bNormWantedIsModified = 1;
                xNormSrc = xNormWanted;
            }
        }
    }
    if (bNormWantedIsModified)
    {
        xScale = xNormSrc / xNorm; _p_stShiftingResult->xX = _p_stShiftingResult->xX * xScale; _p_stShiftingResult->xY = _p_stShiftingResult->xY * xScale; _p_stShiftingResult->xZ = _p_stShiftingResult->xZ * xScale;
    }
    _p_stDestPos->xX = _p_stActualPos->xX + _p_stShiftingResult->xX; _p_stDestPos->xY = _p_stActualPos->xY + _p_stShiftingResult->xY; _p_stDestPos->xZ = _p_stActualPos->xZ + _p_stShiftingResult->xZ;
}

float DNM_fn_xDynamicsCameraAngleParsing(float _xSpeed, float _xIncSpeed, float _xDecSpeed, float _xRequestAngle, float _xLastAngle, char _cIgnoreParsing, char _cIgnoreInertia)
{
    float xAngle;
    float xRetAngle;

    if (_cIgnoreParsing || _xRequestAngle < 0.001f)
    {
        return _xRequestAngle;
    }
    xAngle = _xRequestAngle;
    if (_xRequestAngle > _xSpeed)
        xAngle = _xSpeed;
    if (!_cIgnoreInertia)
    {
        if (_xRequestAngle < _xSpeed * _xDecSpeed)
        {
            _xRequestAngle = _xRequestAngle / _xDecSpeed;
            if (xAngle > _xRequestAngle)
                xAngle = _xRequestAngle;
        }
        xRetAngle = _xLastAngle + _xSpeed / _xIncSpeed; if (xAngle > xRetAngle)
        {
            xAngle = xRetAngle;
        }
    }
    return xAngle;
}

inline void DNM_M_vCopyVectorWords(MTH3D_tdstVector_* _p_stDst, MTH3D_tdstVector_* _p_stSrc)
{
    ((unsigned int*)_p_stDst)[0] = ((unsigned int*)_p_stSrc)[0];
    ((unsigned int*)_p_stDst)[1] = ((unsigned int*)_p_stSrc)[1];
    ((unsigned int*)_p_stDst)[2] = ((unsigned int*)_p_stSrc)[2];
}

inline float DNM_M_xNormVector(MTH3D_tdstVector_* _p_stV)
{
    float z = _p_stV->xZ;
    float y = _p_stV->xY;
    float x = _p_stV->xX;
    float xSqr;
    float xN;
    MTH_SQR3_TO(xSqr, x, y, z);
    MTH_SQRT_TO(xN, xSqr);
    return xN;
}

DNM_stDynamics* DNM_p_stDynamicsCameraParsing(DNM_stDynamics* _p_stDynamics, HIE_tdstSuperObject_* _h_SupObj, DNM_stParsingDatas* _p_stExternData, float _xDT)
{
    stMACDPID* p_stDNMMACDPID;
    DNM_stReport* p_stReport;
    MTH3D_tdstVector_ stPreviousPos;
    MTH3D_tdstVector_ stShiftingSrc;
    MTH3D_tdstVector_ stShiftingResult;
    MTH3D_tdstVector_ stTempVector;
    MTH3D_tdstVector_ stYVector;
    float xSpeed;
    MTH3D_tdstVector_ stTempVector1;
    MTH3D_tdstVector_ stTempVector2;
    MTH_stRotation stRotation;
    MTH3D_tdstVector_ stDNMTempVector;
    float xNorm;
    /* Not in the retail debug locals, but retail loads hGlobalMatrix once and
       reuses its translation addresses in the 0x80 branch. */
    MAT_tdstTransformation_* hMatrix;

    hMatrix = _h_SupObj->hGlobalMatrix;
    p_stReport = _p_stDynamics->m_tdstDynamicsBaseBlock.m_pstReport;
    p_stDNMMACDPID = &_p_stDynamics->m_tdstDynamicsComplexBlock.m_stExternalDatas;
    DNM_M_vCopyVectorWords(&stPreviousPos, (MTH3D_tdstVector_*)&hMatrix->stTransformMatrix.stCol_3);
    DNM_M_vCopyVectorWords(&stShiftingSrc, &p_stDNMMACDPID->m_stData2);
    xSpeed = p_stDNMMACDPID->m_stData6.m_stAxis.xX;
    xSpeed *= _xDT;
    DNM_M_vCopyVectorWords(&stTempVector, &p_stReport->m_stAbsolutePrevSpeed.m_stLinear);
    DNM_M_vCopyVectorWords(&stTempVector1, &_p_stExternData->stPosition);
    DNM_fn_vDynamicsCameraPositionParsing(xSpeed, p_stDNMMACDPID->m_stData6.m_stAxis.xY, p_stDNMMACDPID->m_stData6.m_stAxis.xZ, DNM_M_xNormVector(&stTempVector), (char)(p_stDNMMACDPID->m_uwData9 & 1), (char)(p_stDNMMACDPID->m_uwData9 & 2), &stPreviousPos, &stShiftingSrc, &stTempVector1, &stShiftingResult);
    DNM_M_vCopyVectorWords(&_p_stExternData->stPosition, &stTempVector1);

    if (!(p_stDNMMACDPID->m_uwData9 & 4))
    {
        xSpeed = p_stDNMMACDPID->m_stData7.m_stAxis.xX;
        xSpeed *= _xDT;
        stTempVector.xX = p_stDNMMACDPID->m_stData10.xX - stPreviousPos.xX;
        stTempVector.xY = p_stDNMMACDPID->m_stData10.xY - stPreviousPos.xY;
        stTempVector.xZ = p_stDNMMACDPID->m_stData10.xZ - stPreviousPos.xZ;
        if (!CAM_M_bIsNullVector(&stTempVector))
        {
            CAM_M_vNormalizeVector(&stTempVector);
        }
        DNM_M_vCopyVectorWords(&stTempVector1, &p_stDNMMACDPID->m_stData10);
        DNM_M_vCopyVectorWords(&stTempVector2, &_p_stExternData->stPosition);
        stTempVector1.xX = stTempVector1.xX - stTempVector2.xX;
        stTempVector1.xY = stTempVector1.xY - stTempVector2.xY;
        stTempVector1.xZ = stTempVector1.xZ - stTempVector2.xZ;
        {
            float z = stTempVector1.xZ;
            float y = stTempVector1.xY;
            float x = stTempVector1.xX;
            float xSqr;
            MTH_SQR3_TO(xSqr, x, y, z);
            MTH_SQRT_TO_SYNC(xNorm, xSqr);
            if (xNorm != 0.0f)
            {
                float xInv = 1.0f / xNorm;
                stTempVector1.xX = xInv * x;
                stTempVector1.xY = xInv * stTempVector1.xY;
                stTempVector1.xZ = xInv * stTempVector1.xZ;
            }
        }
        MTH_p_stRotationComputeRotationWith2Vectors(&stRotation, &stTempVector, &stTempVector1);
        _p_stExternData->xOutAlpha = DNM_fn_xDynamicsCameraAngleParsing(xSpeed, p_stDNMMACDPID->m_stData7.m_stAxis.xY, p_stDNMMACDPID->m_stData7.m_stAxis.xZ, stRotation.m_xAngle, _p_stExternData->xOutAlpha, (char)(p_stDNMMACDPID->m_uwData9 & 4), (char)(p_stDNMMACDPID->m_uwData9 & 8));
        if (_p_stExternData->xOutAlpha)
        {
            stRotation.m_xAngle = _p_stExternData->xOutAlpha;
            MTH_p_stRotationMulVector(&stRotation, &stTempVector, &stTempVector);
        }
        stTempVector.xX = xNorm * stTempVector.xX;
        stTempVector.xY = xNorm * stTempVector.xY;
        stTempVector.xZ = xNorm * stTempVector.xZ;
        stTempVector.xX = -stTempVector.xX;
        stTempVector.xY = -stTempVector.xY;
        stTempVector.xZ = -stTempVector.xZ;
        _p_stExternData->stPosition.xX = stTempVector.xX + p_stDNMMACDPID->m_stData10.xX;
        _p_stExternData->stPosition.xY = stTempVector.xY + p_stDNMMACDPID->m_stData10.xY;
        _p_stExternData->stPosition.xZ = stTempVector.xZ + p_stDNMMACDPID->m_stData10.xZ;
    }

    if (!(p_stDNMMACDPID->m_uwData9 & 1) || !(p_stDNMMACDPID->m_uwData9 & 4))
    {
        stTempVector.xX = _p_stExternData->stPosition.xX - stPreviousPos.xX;
        stTempVector.xY = _p_stExternData->stPosition.xY - stPreviousPos.xY;
        stTempVector.xZ = _p_stExternData->stPosition.xZ - stPreviousPos.xZ;
        DNM_fn_vDynamicsTakeCareOfLastMove(&stTempVector, &p_stReport->m_stAbsolutePrevSpeed.m_stLinear, p_stDNMMACDPID->m_xData11);
        _p_stExternData->stPosition.xX = stTempVector.xX + stPreviousPos.xX;
        _p_stExternData->stPosition.xY = stTempVector.xY + stPreviousPos.xY;
        _p_stExternData->stPosition.xZ = stTempVector.xZ + stPreviousPos.xZ;
    }

    if (p_stDNMMACDPID->m_uwData9 & 0x80)
    {
        MAT_fn_vGetRotationVectorBaseJ(hMatrix, &stYVector);
        stYVector.xX = -stYVector.xX;
        stYVector.xY = -stYVector.xY;
        stYVector.xZ = -stYVector.xZ;
        DNM_M_vCopyVectorWords(&stTempVector, (MTH3D_tdstVector_*)&hMatrix->stTransformMatrix.stCol_3);
        _p_stExternData->stVector.xX = stYVector.xX + stTempVector.xX;
        _p_stExternData->stVector.xY = stYVector.xY + stTempVector.xY;
        _p_stExternData->stVector.xZ = stYVector.xZ + stTempVector.xZ;
        stShiftingResult.xX = 0.0f;
        stShiftingResult.xY = 0.0f;
        stShiftingResult.xZ = 0.0f;
        DNM_M_vCopyVectorWords(&stDNMTempVector, &stShiftingResult); DNM_M_vCopyVectorWords(&p_stReport->m_stAbsolutePrevPosition.m_stLinear, &stDNMTempVector);
    }
    else
    {
        DNM_M_vCopyVectorWords(&stPreviousPos, &_p_stExternData->stVector);
        stShiftingSrc.xX = p_stDNMMACDPID->m_stData1.xX - stPreviousPos.xX;
        stShiftingSrc.xY = p_stDNMMACDPID->m_stData1.xY - stPreviousPos.xY;
        stShiftingSrc.xZ = p_stDNMMACDPID->m_stData1.xZ - stPreviousPos.xZ;
        xSpeed = p_stDNMMACDPID->m_stData3.xX;
        xSpeed *= _xDT;
        DNM_M_vCopyVectorWords(&stTempVector, &p_stReport->m_stAbsolutePrevPosition.m_stLinear);
        DNM_M_vCopyVectorWords(&stTempVector1, &_p_stExternData->stVector);
        DNM_fn_vDynamicsCameraPositionParsing(xSpeed, p_stDNMMACDPID->m_stData3.xY, p_stDNMMACDPID->m_stData3.xZ, DNM_M_xNormVector(&stTempVector), (char)(p_stDNMMACDPID->m_uwData9 & 0x10), (char)(p_stDNMMACDPID->m_uwData9 & 0x20), &stPreviousPos, &stShiftingSrc, &stTempVector1, &stShiftingResult);
        DNM_fn_vDynamicsTakeCareOfLastMove(&stShiftingResult, &p_stReport->m_stAbsolutePrevPosition.m_stLinear, p_stDNMMACDPID->m_xData13);
        _p_stExternData->stVector.xX = stShiftingResult.xX + stPreviousPos.xX;
        _p_stExternData->stVector.xY = stShiftingResult.xY + stPreviousPos.xY;
        _p_stExternData->stVector.xZ = stShiftingResult.xZ + stPreviousPos.xZ;
        DNM_M_vCopyVectorWords(&p_stReport->m_stAbsolutePrevPosition.m_stLinear, &stShiftingResult);
    }

    return _p_stDynamics;
}

extern int COL_lHaveITakeSThgIntoTheMug(DNM_stMecObstacle* _a_stResultObstacle, HIE_tdstSuperObject_* _p_stSupObj, MAT_tdstTransformation_* _p_stStartPosition, MAT_tdstTransformation_* _p_stEndPosition);
extern unsigned long GMT_fn_b_ulIsValid(GMT_tdstGameMaterial_* _hMat);
extern GMT_tdstCollideMaterial_* GMT_fn_hGetCollideMaterial(GMT_tdstGameMaterial_* _hMat);
extern unsigned short GMT_fn_hGetCollideMaterialIdentifier(GMT_tdstCollideMaterial_* _hMat);

inline void CAM_M_vSubVector(MTH3D_tdstVector_* _p_stDst, MTH3D_tdstVector_* _p_stA, MTH3D_tdstVector_* _p_stB)
{
    _p_stDst->xX = _p_stA->xX - _p_stB->xX;
    _p_stDst->xY = _p_stA->xY - _p_stB->xY;
    _p_stDst->xZ = _p_stA->xZ - _p_stB->xZ;
}

inline float CAM_M_xDot3(float _xX1, float _xX2, float _xY1, float _xY2, float _xZ1, float _xZ2)
{
    float _xR;
    asm { mula.s _xX1, _xX2 }
    asm { madda.s _xY1, _xY2 }
    asm { madd.s _xR, _xZ1, _xZ2 }
    return _xR;
}

inline float CAM_M_xDotProduct(MTH3D_tdstVector_* _p_stA, MTH3D_tdstVector_* _p_stB)
{
    return CAM_M_xDot3(_p_stA->xX, _p_stB->xX, _p_stA->xY, _p_stB->xY, _p_stA->xZ, _p_stB->xZ);
}

int CAM_lHaveITakeSThgIntoTheMug(DNM_stMecObstacle* _p_stResultObstacle, HIE_tdstSuperObject_* _p_stSupObj, MAT_tdstTransformation_* _p_stStartPosition, MAT_tdstTransformation_* _p_stEndPosition)
{
    int lCounter;
    int lCollision;
    DNM_stMecObstacle* p_stObstacle;
    DNM_stMecObstacle* p_stReturnObstacle = NULL;
    GMT_tdstGameMaterial_* hGameMat;
    GMT_tdstCollideMaterial_* hCollMat;
    unsigned short xCollMask;
    unsigned char bWater;
    char bLessDetected = 0;
    MTH3D_tdstVector_ stStartVec;
    MTH3D_tdstVector_ stTempVec;

    MTH_COPY_VECTOR_WORDS(&stStartVec, &_p_stStartPosition->stTransformMatrix.stCol_3);
    MTH_COPY_VECTOR_WORDS(&stTempVec, &_p_stEndPosition->stTransformMatrix.stCol_3);

    lCollision = COL_lHaveITakeSThgIntoTheMug(g_a_stObstacle, _p_stSupObj, _p_stStartPosition, _p_stEndPosition);

    for (lCounter = 0; lCounter < lCollision; lCounter++)
    {
        bWater = 0;

        p_stObstacle = &g_a_stObstacle[lCounter];

        hGameMat = p_stObstacle->hCollidedMaterial;
        if (GMT_fn_b_ulIsValid(hGameMat))
        {
            hCollMat = GMT_fn_hGetCollideMaterial(hGameMat);
            if (hCollMat != (GMT_tdstCollideMaterial_*)-1)
            {
                xCollMask = GMT_fn_hGetCollideMaterialIdentifier(hCollMat);
                bWater = (xCollMask & 0xC000) != 0;
            }
        }

        if (!bWater)
        {
            CAM_M_vSubVector(&stTempVec, &p_stObstacle->m_stContact, &stStartVec);
            if (CAM_M_xDotProduct(&stTempVec, &p_stObstacle->m_stNorm) <= 0.0f)
            {
                if (p_stObstacle->m_xRate >= 0.0f)
                {
                    if (CAM_M_xDotProduct(&p_stObstacle->m_stZoneMove, &p_stObstacle->m_stNorm) <= -0.005f)
                    {
                        *_p_stResultObstacle = *p_stObstacle;
                        return 1;
                    }
                }
                else
                {
                    bLessDetected = 1;
                    p_stReturnObstacle = p_stObstacle;
                }
            }
        }
    }

    if (bLessDetected)
    {
        *_p_stResultObstacle = *p_stReturnObstacle;
        return 1;
    }

    return 0;
}

/* DNM_p_stObstacleCameraObstacle helpers */
extern void MAT_fn_vSetIdentity(MAT_tdstTransformation_* _hTransform);

#define CAM_M_vMulScalarVector(_p_stDst, _xScalar, _p_stSrc) \
    do { \
        (_p_stDst)->xX = (_xScalar) * (_p_stSrc)->xX; \
        (_p_stDst)->xY = (_xScalar) * (_p_stSrc)->xY; \
        (_p_stDst)->xZ = (_xScalar) * (_p_stSrc)->xZ; \
    } while (0)

inline void CAM_M_vAddVector(MTH3D_tdstVector_* _p_stDst, MTH3D_tdstVector_* _p_stA, MTH3D_tdstVector_* _p_stB)
{
    _p_stDst->xX = _p_stA->xX + _p_stB->xX;
    _p_stDst->xY = _p_stA->xY + _p_stB->xY;
    _p_stDst->xZ = _p_stA->xZ + _p_stB->xZ;
}

/* Reads Z first: MWCC then reuses a just-stored Z component instead of
   reloading it, as retail does after the projection-vector subtraction. */
inline void CAM_M_vNormalizeVectorZFirst(MTH3D_tdstVector_* _p_stV)
{
    float xZ = _p_stV->xZ;
    float xY = _p_stV->xY;
    float xX = _p_stV->xX;
    float xSqr;
    float xNorm;
    MTH_SQR3_TO(xSqr, xX, xY, xZ);
    MTH_SQRT_TO_SYNC(xNorm, xSqr);
    if (xNorm != 0.0f)
    {
        float xInv = 1.0f / xNorm;
        _p_stV->xX = xInv * xX;
        _p_stV->xY = xInv * _p_stV->xY;
        _p_stV->xZ = xInv * _p_stV->xZ;
    }
}

inline void CAM_M_vNormalizeVectorTo(MTH3D_tdstVector_* _p_stDst, MTH3D_tdstVector_* _p_stSrc)
{
    float xX = _p_stSrc->xX;
    float xZ = _p_stSrc->xZ;
    float xY = _p_stSrc->xY;
    float xSqr;
    float xNorm;
    MTH_SQR3_TO(xSqr, xX, xY, xZ);
    MTH_SQRT_TO_SYNC(xNorm, xSqr);
    if (xNorm != 0.0f)
    {
        float xInv = 1.0f / xNorm;
        _p_stDst->xX = xInv * xX;
        _p_stDst->xY = xInv * _p_stSrc->xY;
        _p_stDst->xZ = xInv * _p_stSrc->xZ;
    }
    else
    {
        *_p_stDst = *_p_stSrc;
    }
}

inline float CAM_M_xCross(float _xA, float _xB, float _xC, float _xD)
{
    float xResult;
    MTH_CROSS_TO(xResult, _xA, _xB, _xC, _xD);
    return xResult;
}

#define CAM_M_vCrossProductVector(_p_stDst, _p_stA, _p_stB) \
    do { \
        if ((_p_stDst) == (_p_stA) || (_p_stDst) == (_p_stB)) \
        { \
            VectTmp.xX = CAM_M_xCross((_p_stA)->xY, (_p_stB)->xZ, (_p_stA)->xZ, (_p_stB)->xY); \
            VectTmp.xY = CAM_M_xCross((_p_stA)->xZ, (_p_stB)->xX, (_p_stA)->xX, (_p_stB)->xZ); \
            VectTmp.xZ = CAM_M_xCross((_p_stA)->xX, (_p_stB)->xY, (_p_stA)->xY, (_p_stB)->xX); \
            MTH_COPY_VECTOR_WORDS((_p_stDst), &VectTmp); \
        } \
        else \
        { \
            MTH_CROSS_COMPONENT_TO((_p_stDst)->xX, (_p_stA)->xY, (_p_stB)->xZ, (_p_stA)->xZ, (_p_stB)->xY); \
            MTH_CROSS_COMPONENT_TO((_p_stDst)->xY, (_p_stA)->xZ, (_p_stB)->xX, (_p_stA)->xX, (_p_stB)->xZ); \
            MTH_CROSS_COMPONENT_TO((_p_stDst)->xZ, (_p_stA)->xX, (_p_stB)->xY, (_p_stA)->xY, (_p_stB)->xX); \
        } \
    } while (0)

inline unsigned char CAM_fn_bVectorIsNull(MTH3D_tdstVector_* _p_stVector, float _xEpsilon)
{
    float xVal;

    xVal = CAM_M_xAbs(_p_stVector->xX) + (CAM_M_xAbs(_p_stVector->xY) + CAM_M_xAbs(_p_stVector->xZ));
    return CAM_M_xAbs(xVal) < _xEpsilon;
}

inline char CAM_fn_cCompareVectors(MTH3D_tdstVector_* _p_stFirst, MTH3D_tdstVector_* _p_stSecond, float _xEpsilon)
{
    MTH3D_tdstVector_ stTempPoint;

    MTH_COPY_VECTOR_WORDS(&stTempPoint, _p_stFirst);
    CAM_M_vSubVector(&stTempPoint, &stTempPoint, _p_stSecond);
    return (char)CAM_fn_bVectorIsNull(&stTempPoint, _xEpsilon);
}

/* The int round-trip on the array base keeps retail's unfolded, hoisted
   'addiu base,sp,off; addu base,base,index' addressing in the loop. */
inline char CAM_fn_cNormalHere(MTH3D_tdstVector_* _p_stArray, MTH3D_tdstVector_* _p_stVector, unsigned int _uiNum)
{
    unsigned int uiIndex;

    for (uiIndex = 0; uiIndex < _uiNum; uiIndex++)
    {
        if (_p_stVector->xX == ((MTH3D_tdstVector_*)(int)_p_stArray + uiIndex)->xX && _p_stVector->xY == ((MTH3D_tdstVector_*)(int)_p_stArray + uiIndex)->xY && _p_stVector->xZ == ((MTH3D_tdstVector_*)(int)_p_stArray + uiIndex)->xZ)
        {
            return 1;
        }
    }
    return 0;
}

inline void CAM_M_vSetTranslationVector(MAT_tdstTransformation_* _p_stMatrix, MTH3D_tdstVector_* _p_stVector)
{
    if (_p_stMatrix->eType == MAT_eTransform_Identity)
    {
        _p_stMatrix->eType = MAT_eTransform_Translation;
    }
    MTH_COPY_VECTOR_WORDS(&_p_stMatrix->stTransformMatrix.stCol_3, _p_stVector);
    _p_stMatrix->stTransformMatrix.stCol_3.xW = 1.0f;
}

#define CAM_M_bReportCollision(_p_stReport) (((_p_stReport)->m_cBitField & 1) ? 1 : 0)
#define CAM_M_bEqualVector(_a, _b) ((_a)->xX == (_b)->xX && (_a)->xY == (_b)->xY && (_a)->xZ == (_b)->xZ)
#define CAM_M_bIsExactNullVector(_a) (0.0f == (_a)->xX && 0.0f == (_a)->xY && 0.0f == (_a)->xZ)

/* _xDT is not in the retail debug record, but the only caller
   (DNM_p_stDynamicsCameraMechanics) saves its _xDT across a call just to pass
   it in f12 here, and this function never reads f12: an unused float
   parameter that the debug record dropped. */
DNM_stMecObstacle* DNM_p_stObstacleCameraObstacle(DNM_stMecObstacle* _p_stObstacle, DNM_stDynamics* _p_stDynamics, DNM_stParsingDatas* _p_stExternData, HIE_tdstSuperObject_* _hSupObj, MTH3D_tdstVector_* _p_stWantedPosition, MTH3D_tdstVector_* _p_stNewPosition, float _xDT)
{
    DNM_stReport* p_stReport;
    stMACDPID* p_stMACDPID;
    MTH_stRotation stRotation;
    int lNbCollisions;
    float xAngle;
    float xNorm;
    float xNormTempVector;
    MTH3D_tdstVector_ a_stNormals[5];
    MTH3D_tdstVector_ a_stCross[5];
    unsigned int uiNumNormals = 0, uiNumCross = 0;
    char cWantSecond, cNormalHere;

    MTH3D_tdstVector_ a_stVectors[11];
    MTH3D_tdstVector_* p_stObstacleNorm = a_stVectors;
    MTH3D_tdstVector_* p_stProjectionVector = a_stVectors + 1;
    MTH3D_tdstVector_* p_stTempVector = a_stVectors + 2;
    MTH3D_tdstVector_* p_stTempVector1 = a_stVectors + 3;
    MTH3D_tdstVector_* p_stComputedCurrentPosition = a_stVectors + 4;
    MTH3D_tdstVector_* p_stComputedWantedPosition = a_stVectors + 5;
    MTH3D_tdstVector_* p_stLastMoveVector = a_stVectors + 6;
    MTH3D_tdstVector_* p_stCurrentPosition = a_stVectors + 7;
    MTH3D_tdstVector_* p_stImpactVector = a_stVectors + 8;
    MTH3D_tdstVector_* p_stProjectedVector = a_stVectors + 9;
    MTH3D_tdstVector_* p_stLastComputedCurrentPosition = a_stVectors + 10;

    MAT_tdstTransformation_ stBeginMatrix;
    MAT_tdstTransformation_ stEndMatrix;
    MTH3D_tdstVector_ VectTmp;

    p_stReport = _p_stDynamics->m_tdstDynamicsBaseBlock.m_pstReport;
    p_stMACDPID = &_p_stDynamics->m_tdstDynamicsComplexBlock.m_stExternalDatas;

    DNM_M_vCopyVectorWords(p_stCurrentPosition, (MTH3D_tdstVector_*)&_hSupObj->hGlobalMatrix->stTransformMatrix.stCol_3);

    MTH_COPY_VECTOR_WORDS(p_stComputedCurrentPosition, p_stCurrentPosition);
    MTH_COPY_VECTOR_WORDS(p_stComputedWantedPosition, _p_stWantedPosition);

    MTH_COPY_VECTOR_WORDS(p_stLastMoveVector, &p_stReport->m_stAbsolutePrevSpeed.m_stLinear);
    if (!CAM_M_bIsNullVector(p_stLastMoveVector))
    {
        CAM_M_vNormalizeVector(p_stLastMoveVector);
    }

    p_stReport->m_cBitField &= ~1;
    p_stReport->m_ulCurrSurfaceState = 0;
    cWantSecond = 0;

    if (p_stMACDPID->m_uwData9 & 0x40)
    {
        MTH_COPY_VECTOR_WORDS(p_stComputedCurrentPosition, _p_stWantedPosition);
    }
    else
    {
        MAT_fn_vSetIdentity(&stBeginMatrix);
        MAT_fn_vSetIdentity(&stEndMatrix);

        if (!CAM_fn_cCompareVectors(p_stComputedCurrentPosition, p_stComputedWantedPosition, 0.02f) || !(p_stMACDPID->m_uwData9 & 0x100))
        {
            do
            {
                CAM_M_vSetTranslationVector(&stBeginMatrix, p_stComputedCurrentPosition);
                CAM_M_vSetTranslationVector(&stEndMatrix, p_stComputedWantedPosition);

                lNbCollisions = CAM_lHaveITakeSThgIntoTheMug(_p_stObstacle, _hSupObj, &stBeginMatrix, &stEndMatrix);

                if (lNbCollisions <= 0)
                {
                    MTH_COPY_VECTOR_WORDS(p_stComputedCurrentPosition, p_stComputedWantedPosition);
                    break;
                }

                MTH_COPY_VECTOR_WORDS(&p_stReport->m_stObstacle.m_stNorm, &_p_stObstacle->m_stNorm);
                MTH_COPY_VECTOR_WORDS(p_stObstacleNorm, &_p_stObstacle->m_stNorm);

                CAM_M_vSubVector(p_stTempVector, _p_stWantedPosition, p_stCurrentPosition);
                xNormTempVector = DNM_M_xNormVector(p_stTempVector);

                if (!CAM_M_bReportCollision(p_stReport) && xNormTempVector != 0.0f)
                {
                    p_stReport->m_cBitField &= ~2;

                    xAngle = CAM_M_xDotProduct(p_stTempVector, p_stObstacleNorm) / xNormTempVector;
                    if (xAngle < -0.7f)
                    {
                        CAM_M_vSubVector(p_stTempVector1, &p_stMACDPID->m_stData10, p_stCurrentPosition);
                        CAM_M_vMulScalarVector(p_stTempVector, 1.0f / xNormTempVector, p_stTempVector);
                        CAM_M_vNormalizeVector(p_stTempVector1);
                        xAngle = CAM_M_xDotProduct(p_stTempVector, p_stTempVector1);
                        if (xAngle > 0.7f)
                        {
                            p_stReport->m_cBitField |= 2;
                        }
                    }
                }

                p_stReport->m_cBitField |= 1;
                p_stReport->m_ulCurrSurfaceState = 4;

                if (_p_stObstacle->m_xRate < 0.0f)
                {
                    MTH3D_tdstVector_ stDNMTempVector;
                    p_stReport->m_cBitField |= 1;
                    xAngle = DNM_M_xNormVector(&_p_stObstacle->m_stTranslation);
                    CAM_M_vMulScalarVector(&stDNMTempVector, 1.0f / xAngle, &_p_stObstacle->m_stTranslation);
                    xNorm = xAngle + 0.02f;
                    CAM_M_vMulScalarVector(&stDNMTempVector, xNorm, &stDNMTempVector);
                    CAM_M_vAddVector(p_stComputedCurrentPosition, &stDNMTempVector, p_stComputedWantedPosition);
                    break;
                }

                CAM_M_vSubVector(p_stImpactVector, p_stComputedWantedPosition, p_stComputedCurrentPosition);
                CAM_M_vMulScalarVector(p_stImpactVector, _p_stObstacle->m_xRate, p_stImpactVector);
                CAM_M_vAddVector(p_stImpactVector, p_stImpactVector, p_stComputedCurrentPosition);

                cNormalHere = CAM_fn_cNormalHere(a_stNormals, p_stObstacleNorm, uiNumNormals);
                if (!cNormalHere)
                {
                    if (uiNumNormals == 5)
                    {
                        MTH_COPY_VECTOR_WORDS(p_stComputedCurrentPosition, p_stCurrentPosition);
                        break;
                    }

                    MTH_COPY_VECTOR_WORDS(&a_stNormals[uiNumNormals], p_stObstacleNorm);
                    uiNumNormals++;

                    CAM_M_vSubVector(p_stProjectionVector, p_stImpactVector, &_p_stObstacle->m_stContact);
                    CAM_M_vNormalizeVectorZFirst(p_stProjectionVector);

                    MTH_p_stRotationComputeRotationWith2Vectors(&stRotation, p_stProjectionVector, p_stObstacleNorm);
                    xAngle = stRotation.m_xAngle;
                    if (xAngle < 0.5235988f)
                    {
                        MTH_COPY_VECTOR_WORDS(p_stProjectionVector, p_stObstacleNorm);
                    }

                    CAM_M_vSubVector(p_stTempVector, p_stImpactVector, p_stComputedCurrentPosition);
                    if (!CAM_M_bIsNullVector(p_stTempVector))
                    {
                        xNormTempVector = DNM_M_xNormVector(p_stTempVector);
                        xNorm = xNormTempVector - 0.02f;
                        if (xNorm < 0.0f)
                        {
                            p_stTempVector->xX = 0.0f;
                            p_stTempVector->xY = 0.0f;
                            p_stTempVector->xZ = 0.0f;
                        }
                        else
                        {
                            CAM_M_vMulScalarVector(p_stTempVector, xNorm / xNormTempVector, p_stTempVector);
                        }
                        MTH_COPY_VECTOR_WORDS(p_stLastComputedCurrentPosition, p_stComputedCurrentPosition);
                        CAM_M_vAddVector(p_stComputedCurrentPosition, p_stComputedCurrentPosition, p_stTempVector);
                    }

                    CAM_M_vSubVector(p_stProjectedVector, _p_stWantedPosition, p_stComputedCurrentPosition);
                    MTH_fn_vVectorPlaneProjection(p_stProjectedVector, p_stProjectedVector, p_stProjectionVector, p_stProjectionVector);

                    if (!CAM_M_bIsNullVector(p_stLastMoveVector) && !CAM_M_bIsNullVector(p_stProjectedVector))
                    {
                        CAM_M_vNormalizeVectorTo(p_stTempVector, p_stProjectedVector);
                        MTH_p_stRotationComputeRotationWith2Vectors(&stRotation, p_stTempVector, p_stLastMoveVector);
                        xAngle = stRotation.m_xAngle;
                        if (xAngle > 2.6179938f)
                        {
                            cWantSecond = 1;
                        }
                    }
                }

                if (cWantSecond || cNormalHere)
                {
                    /* TODO: matches only under 3.0.3-pad7b-spunfold, which keeps retail's
                       unfolded stack-array base ('addiu base,sp,0x1f0; addu base,base,off')
                       for plain indexing; stock 3.0.3 folds it ('addu off,sp; addiu 0x1f0'). */
                    if (uiNumNormals <= 1 || CAM_M_bEqualVector(p_stObstacleNorm, &a_stNormals[uiNumNormals - 1]) || uiNumCross == 5)
                    {
                        p_stReport->m_cBitField |= 2;
                        break;
                    }

                    MTH_COPY_VECTOR_WORDS(p_stProjectedVector, _p_stWantedPosition);
                    CAM_M_vSubVector(p_stProjectedVector, p_stProjectedVector, p_stComputedCurrentPosition);

                    CAM_M_vCrossProductVector(p_stTempVector, &a_stNormals[uiNumNormals - 1], p_stObstacleNorm);
                    CAM_M_vNormalizeVector(p_stTempVector);

                    if (CAM_fn_cNormalHere(a_stCross, p_stTempVector, uiNumCross))
                    {
                        break;
                    }

                    MTH_COPY_VECTOR_WORDS(&a_stCross[uiNumCross], p_stTempVector);
                    uiNumCross++;

                    MTH_fn_vVectorPlaneProjection(p_stTempVector1, p_stProjectedVector, p_stTempVector, p_stTempVector);
                    CAM_M_vSubVector(p_stProjectedVector, p_stProjectedVector, p_stTempVector1);
                }

                if (CAM_M_bIsExactNullVector(p_stProjectedVector))
                {
                    p_stLastMoveVector->xX = 0.0f;
                    p_stLastMoveVector->xY = 0.0f;
                    p_stLastMoveVector->xZ = 0.0f;
                }
                else
                {
                    CAM_M_vAddVector(p_stComputedWantedPosition, p_stComputedCurrentPosition, p_stProjectedVector);
                    CAM_M_vNormalizeVectorTo(p_stLastMoveVector, p_stProjectedVector);
                }
            } while (!CAM_fn_cCompareVectors(p_stComputedCurrentPosition, p_stComputedWantedPosition, 0.02f));
        }
    }

    CAM_M_vSubVector(p_stTempVector, p_stComputedCurrentPosition, p_stCurrentPosition);
    MTH_COPY_VECTOR_WORDS(&p_stReport->m_stAbsolutePrevSpeed.m_stLinear, p_stTempVector);

    xAngle = 0.0f;
    CAM_M_vSubVector(p_stTempVector, &p_stMACDPID->m_stData10, p_stCurrentPosition);
    if (!CAM_M_bIsNullVector(p_stTempVector))
    {
        CAM_M_vNormalizeVector(p_stTempVector);
        CAM_M_vSubVector(p_stTempVector1, &p_stMACDPID->m_stData10, p_stComputedCurrentPosition);
        if (!CAM_M_bIsNullVector(p_stTempVector1))
        {
            CAM_M_vNormalizeVector(p_stTempVector1);
            MTH_p_stRotationComputeRotationWith2Vectors(&stRotation, p_stTempVector, p_stTempVector1);
            xAngle = stRotation.m_xAngle;
        }
    }
    _p_stExternData->xOutAlpha = xAngle;

    MTH_COPY_VECTOR_WORDS(_p_stNewPosition, p_stComputedCurrentPosition);

    return _p_stObstacle;
}

void CAM_fn_vComputeCameraSystemAxis(DNM_stDynamics* _p_stDynamics, HIE_tdstSuperObject_* _h_SupObj, MTH3D_tdstVector_* _p_stNewPosition, MTH3D_tdstVector_* _p_stNewTarget, MTH3D_tdstVector_* _p_stAxisX, MTH3D_tdstVector_* _p_stAxisY, MTH3D_tdstVector_* _p_stAxisZ)
{
    float xYValue;
    float xZValue;
    float xValue;
    float xSquaredNorm;
    float xLimit;
    float xFinalZ;
    CAM_tduVectorCopy_ stYVector;
    MTH3D_tdstVector_* p_stAxisY;

    _p_stAxisY->xX = _p_stNewPosition->xX - _p_stNewTarget->xX;
    _p_stAxisY->xY = _p_stNewPosition->xY - _p_stNewTarget->xY;
    _p_stAxisY->xZ = _p_stNewPosition->xZ - _p_stNewTarget->xZ;

    stYVector.auWords[0] = ((CAM_tduVectorCopy_*)_p_stAxisY)->auWords[0];
    stYVector.auWords[1] = ((CAM_tduVectorCopy_*)_p_stAxisY)->auWords[1];
    stYVector.auWords[2] = ((CAM_tduVectorCopy_*)_p_stAxisY)->auWords[2];
    xValue = _p_stAxisY->xX;
    p_stAxisY = _p_stAxisY;
    if (!CAM_M_bIsNullVector(p_stAxisY)) {
        xYValue = p_stAxisY->xY;
        xZValue = p_stAxisY->xZ;
        MTH_SQR3_TO(xSquaredNorm, xValue, xYValue, xZValue);
        MTH_SQRT_TO_SYNC(xZValue, xSquaredNorm);
        if (xZValue != 0.0f) {
            xZValue = 1.0f / xZValue;
            p_stAxisY->xX = xZValue * xValue;
            p_stAxisY->xY = xZValue * p_stAxisY->xY;
            p_stAxisY->xZ = xZValue * p_stAxisY->xZ;
        }
    }

    MTH_fn_vVectorPlaneProjection(&stYVector.stVector, &stYVector.stVector, _p_stAxisZ, _p_stAxisZ);
    {
        float xX = stYVector.stVector.xX;
        float xY = stYVector.stVector.xY;
        float xZ = stYVector.stVector.xZ;
        unsigned long ulLimitBits;
        MTH_SQR3_TO(xSquaredNorm, xX, xY, xZ);
        asm { lui ulLimitBits, 0x3E4C }
        MTH_SQRT_TO(xY, xSquaredNorm);
        asm { ori ulLimitBits, ulLimitBits, 0xCCCD }
        asm { mtc1 ulLimitBits, xLimit }
        if (xY < xLimit) {
            MAT_fn_vGetRotationVectorBaseK(_h_SupObj->hGlobalMatrix, _p_stAxisZ);
        }
    }

    MTH_CROSS_COMPONENT_TO(_p_stAxisX->xX, p_stAxisY->xY, _p_stAxisZ->xZ,
                          p_stAxisY->xZ, _p_stAxisZ->xY);
    MTH_CROSS_COMPONENT_TO(_p_stAxisX->xY, p_stAxisY->xZ, _p_stAxisZ->xX,
                          p_stAxisY->xX, _p_stAxisZ->xZ);
    MTH_CROSS_COMPONENT_TO(_p_stAxisX->xZ, p_stAxisY->xX, _p_stAxisZ->xY,
                          p_stAxisY->xY, _p_stAxisZ->xX);

    if ((_p_stAxisX->xX == 0.0f) && (_p_stAxisX->xY == 0.0f) && (_p_stAxisX->xZ == 0.0f)) {
        MAT_fn_vGetRotationVectorBaseK(_h_SupObj->hGlobalMatrix, _p_stAxisZ);
        MTH_CROSS_COMPONENT_TO(_p_stAxisX->xX, p_stAxisY->xY, _p_stAxisZ->xZ,
                              p_stAxisY->xZ, _p_stAxisZ->xY);
        MTH_CROSS_COMPONENT_TO(_p_stAxisX->xY, p_stAxisY->xZ, _p_stAxisZ->xX,
                              p_stAxisY->xX, _p_stAxisZ->xZ);
        MTH_CROSS_COMPONENT_TO(_p_stAxisX->xZ, p_stAxisY->xX, _p_stAxisZ->xY,
                              p_stAxisY->xY, _p_stAxisZ->xX);
    }

    {
        float xY = _p_stAxisX->xY;
        float xZ = _p_stAxisX->xZ;
        float xX = _p_stAxisX->xX;
        MTH_SQR3_TO(xSquaredNorm, xX, xY, xZ);
        MTH_SQRT_TO_SYNC(xZ, xSquaredNorm);
        if (xZ != 0.0f) {
            xZ = 1.0f / xZ;
            _p_stAxisX->xX = xZ * xX;
            _p_stAxisX->xY = xZ * _p_stAxisX->xY;
            _p_stAxisX->xZ = xZ * _p_stAxisX->xZ;
        }
    }

    MTH_CROSS_COMPONENT_TO(_p_stAxisZ->xX, _p_stAxisX->xY, p_stAxisY->xZ,
                          _p_stAxisX->xZ, p_stAxisY->xY);
    MTH_CROSS_COMPONENT_TO(_p_stAxisZ->xY, _p_stAxisX->xZ, p_stAxisY->xX,
                          _p_stAxisX->xX, p_stAxisY->xZ);
    {
        float xLeftA;
        float xRightB;
        float xLeftC;
        float xRightD;
        xRightB = p_stAxisY->xY;
        xLeftA = _p_stAxisX->xX;
        xRightD = p_stAxisY->xX;
        xLeftC = _p_stAxisX->xY;
        MTH_CROSS_TO(xFinalZ, xLeftA, xRightB, xLeftC, xRightD);
        _p_stAxisZ->xZ = xFinalZ;
    }

    {
        float xY = _p_stAxisZ->xY;
        float xZ = xFinalZ;
        float xX = _p_stAxisZ->xX;
        MTH_SQR3_TO(xSquaredNorm, xX, xY, xZ);
        MTH_SQRT_TO_SYNC(xZ, xSquaredNorm);
        if (xZ != 0.0f) {
            xZ = 1.0f / xZ;
            _p_stAxisZ->xX = xZ * xX;
            _p_stAxisZ->xY = xZ * _p_stAxisZ->xY;
            _p_stAxisZ->xZ = xZ * _p_stAxisZ->xZ;
        }
    }
}

extern void MAT_fn_vSetRotationVectors(MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* _p_stVecI, MTH3D_tdstVector_* _p_stVecJ, MTH3D_tdstVector_* _p_stVecK);


inline void CAM_fn_vUpdateCameraMatrix(DNM_stDynamics* _p_stDynamics, HIE_tdstSuperObject_* _hSupObj, MTH3D_tdstVector_* _p_stPosition, MTH3D_tdstVector_* _p_stTarget)
{
    MAT_tdstTransformation_* p_stMatrix;
    stMACDPID* p_stMACDPID;
    MTH3D_tdstVector_ stAxisX;
    MTH3D_tdstVector_ stAxisY;
    MTH3D_tdstVector_ stAxisZ;

    p_stMatrix = _hSupObj->hLocalMatrix;
    p_stMACDPID = &_p_stDynamics->m_tdstDynamicsComplexBlock.m_stExternalDatas;
    if (!(p_stMACDPID->m_uwData9 & 0x80))
    {
        CAM_M_vCopyVectorWords(&stAxisZ, &p_stMACDPID->m_stData12);
        CAM_fn_vComputeCameraSystemAxis(_p_stDynamics, _hSupObj, _p_stPosition, _p_stTarget, &stAxisX, &stAxisY, &stAxisZ);
        MAT_fn_vSetRotationVectors(p_stMatrix, &stAxisX, &stAxisY, &stAxisZ);
    }
    if (p_stMatrix->eType == MAT_eTransform_Identity)
    {
        p_stMatrix->eType = MAT_eTransform_Translation;
    }
    MTH_COPY_VECTOR_WORDS(&p_stMatrix->stTransformMatrix.stCol_3, _p_stPosition);
    p_stMatrix->stTransformMatrix.stCol_3.xW = 1.0f;
    *_hSupObj->hGlobalMatrix = *p_stMatrix;
}

DNM_stDynamics* DNM_p_stDynamicsCameraMechanics(DNM_stDynamics* _p_stDynamics, HIE_tdstSuperObject_* _hSupObj, DNM_stParsingDatas* _p_stParsingDatas, void* _h_MecIdCard, float _xDT)
{
    MTH3D_tdstVector_ stPosition1;
    MTH3D_tdstVector_ stTarget;
    MTH3D_tdstVector_ stPosition;
    DNM_stMecObstacle stObstacle;

    DNM_p_stDynamicsCameraParsing(_p_stDynamics, _hSupObj, _p_stParsingDatas, _xDT);
    CAM_M_vCopyVectorWords(&stPosition, &_p_stParsingDatas->stPosition);
    if (DNM_p_stObstacleCameraObstacle(&stObstacle, _p_stDynamics, _p_stParsingDatas, _hSupObj, &stPosition, &stPosition1, _xDT) == NULL)
    {
        return NULL;
    }
    CAM_M_vCopyVectorWords(&_p_stParsingDatas->stPosition, &stPosition);
    CAM_M_vCopyVectorWords(&stTarget, &_p_stParsingDatas->stVector);
    CAM_fn_vUpdateCameraMatrix(_p_stDynamics, _hSupObj, &stPosition1, &stTarget);
    if (_p_stDynamics == NULL)
    {
        return NULL;
    }
    CAM_M_vCopyVectorWords(&_p_stParsingDatas->stVector, &stTarget);
    return _p_stDynamics;
}

/* Hand-written assembly in the retail ELF: the VU0 matrix/vector product
   below uses the R5900 prefetch hints and the VU0 accumulator ops, which MWCC
   cannot emit from C, and the retail line table has one entry per instruction.
   The arguments arrive in a0 (destination), a1 (matrix), a2 (vector) and a3
   (vertex count). */
