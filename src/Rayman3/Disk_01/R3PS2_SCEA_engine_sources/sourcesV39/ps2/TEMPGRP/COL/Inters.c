/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\COL\Inters.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>

/* R5900 accumulator multiply-add (mula.s/madda.s/madd.s), as in MECBhv.c. */
#define MTH_SQR3_TO(_result, _x, _y, _z) \
    asm { mula.s _x, _x }                  \
    asm { madda.s _y, _y }                 \
    asm { madd.s _result, _z, _z }

/* Statement-level sqrt.s (INT_fn_xTrinomeResolution): MWCC schedules around its hazard. */
#define MTH_SQRT_TO(_result, _value) asm { sqrt.s _result, _value }

/* sqrt.s has no C form under the baseline. */
inline float MTH_xSqrtNoHazard(float _x)
{
    float _r;
    asm { .set noreorder; sqrt.s _r, _x; .set reorder }
    return _r;
}

inline float MTH_xDot3N(float _x1, float _x2, float _y1, float _y2, float _z1, float _z2)
{
    float _r;
    asm { .set noreorder; mula.s _x1, _x2; madda.s _y1, _y2; madd.s _r, _z1, _z2; .set reorder }
    return _r;
}

inline float MTH_xSqrt(float _x)
{
    float _r;
    asm { sqrt.s _r, _x }
    return _r;
}

/* R5900 accumulator dot product (as MECBhv.c's MTH_xDot3). */
inline float MTH_xDot3(float _x1, float _x2, float _y1, float _y2, float _z1, float _z2)
{
    asm { mula.s _x1, _x2 }
    asm { madda.s _y1, _y2 }
    asm { madd.s _z2, _z1, _z2 }
    return _z2;
}

/* Dot product into a separate result (as MECTools.c's MTH_xDot3). */
inline float MTH_xDot3R(float _x1, float _x2, float _y1, float _y2, float _z1, float _z2)
{
    float _r;
    asm { mula.s _x1, _x2 }
    asm { madda.s _y1, _y2 }
    asm { madd.s _r, _z1, _z2 }
    return _r;
}

/* R5900 accumulator a*b - c*d (msub.s has no C form). */
inline float MTH_xMulSubMul(float _a, float _b, float _c, float _d)
{
    float _r;
    asm { mula.s _a, _b }
    asm { msub.s _r, _c, _d }
    return _r;
}

/* R5900 accumulator x1*x2 + y1*y2 + z1*z2 - a*b. */
inline float MTH_xDot3MinusMul(float _x1, float _x2, float _y1, float _y2, float _z1, float _z2, float _a, float _b)
{
    float _r;
    asm { mula.s _x1, _x2 }
    asm { madda.s _y1, _y2 }
    asm { madda.s _z1, _z2 }
    asm { msub.s _r, _a, _b }
    return _r;
}

/* R5900 absolute value (abs.s has no C form). */
inline float MTH_xAbs(float _x)
{
    float _r;
    asm { abs.s _r, _x }
    return _r;
}

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct MTH3D_tdstVector_ MTH3D_tdstVector_;

struct MTH3D_tdstVector_ {
    float xX; /* +0x0 */
    float xY; /* +0x4 */
    float xZ; /* +0x8 */
};

MTH3D_tdstVector_ COL_g_a6_stBoxSidesNormal[6];

unsigned char INT_fn_bFastRejectIntersectSegmentWithTriangle(MTH3D_tdstVector_* p_stVertexA, MTH3D_tdstVector_* p_stVectAB, MTH3D_tdstVector_* p_stVertex1, MTH3D_tdstVector_* p_stVertex2, MTH3D_tdstVector_* p_stVertex3);
unsigned char INT_fn_bGetPointInTriangle(MTH3D_tdstVector_* p_stPoint, MTH3D_tdstVector_* p_stVertex0, MTH3D_tdstVector_* p_stVertex1, MTH3D_tdstVector_* p_stVertex2, MTH3D_tdstVector_* p_stNormal);

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
float INT_fn_xDistancePointToLine(MTH3D_tdstVector_* p_stPoint, MTH3D_tdstVector_* p_stVertexA, MTH3D_tdstVector_* p_stVectAB, float* p_xT, MTH3D_tdstVector_* p_stHit);
unsigned char INT_fn_bIntersectSegmentWithCylinder(MTH3D_tdstVector_* p_stVertex1, MTH3D_tdstVector_* p_stVect12, MTH3D_tdstVector_* p_stVertexA, MTH3D_tdstVector_* p_stVectAB, float xCylinderRadius, float* p_xTSegment, MTH3D_tdstVector_* p_stHitSegment, MTH3D_tdstVector_* p_stHitLine);
unsigned char INT_fn_bDetectIntersectSegmentWithSphere(MTH3D_tdstVector_* p_stVertexA, MTH3D_tdstVector_* p_stVectAB, MTH3D_tdstVector_* p_stSphereCenter, float xSphereRadius);
unsigned char INT_fn_bIntersectSegmentWithSphere(MTH3D_tdstVector_* p_stVertex1, MTH3D_tdstVector_* p_stVect12, MTH3D_tdstVector_* p_stSphereCenter, float xSphereRadius, float* p_xT, MTH3D_tdstVector_* p_stHit, MTH3D_tdstVector_* p_stNormal);
unsigned char INT_fn_bFastRejectIntersectSegmentWithSphere(MTH3D_tdstVector_* p_stVertex1, MTH3D_tdstVector_* p_stVect12, MTH3D_tdstVector_* p_stSphereCenter, float xSphereRadius);
unsigned char INT_fn_bGetInclusionPointInSphere(MTH3D_tdstVector_* p_stPoint, MTH3D_tdstVector_* p_stSphereCenter, float xSphereRadius);
unsigned char INT_fn_bDetectIntersectSegmentWithTriangle(MTH3D_tdstVector_* p_stVertexA, MTH3D_tdstVector_* p_stVectAB, MTH3D_tdstVector_* p_stVertex1, MTH3D_tdstVector_* p_stVertex2, MTH3D_tdstVector_* p_stVertex3, MTH3D_tdstVector_* p_stNormal, float xDPlan);
unsigned char INT_fn_bIntersectSegmentWithTriangle2(MTH3D_tdstVector_* p_stVertexA, MTH3D_tdstVector_* p_stVectAB, MTH3D_tdstVector_* p_stVertex1, MTH3D_tdstVector_* p_stVertex2, MTH3D_tdstVector_* p_stVertex3, MTH3D_tdstVector_* p_stNormal, float xDPlan, float xDotProduct, float* p_xT, MTH3D_tdstVector_* p_stHit);
#pragma push
#pragma optimization_level 4
unsigned char INT_fn_bIntersectSegmentWithTriangle(MTH3D_tdstVector_* p_stVertexA, MTH3D_tdstVector_* p_stVectAB, MTH3D_tdstVector_* p_stVertex1, MTH3D_tdstVector_* p_stVertex2, MTH3D_tdstVector_* p_stVertex3, MTH3D_tdstVector_* p_stNormal, float xDPlan, float* p_xT, MTH3D_tdstVector_* p_stHit);
unsigned char INT_fn_bFastRejectIntersectSegmentWithTriangle(MTH3D_tdstVector_* p_stVertexA, MTH3D_tdstVector_* p_stVectAB, MTH3D_tdstVector_* p_stVertex1, MTH3D_tdstVector_* p_stVertex2, MTH3D_tdstVector_* p_stVertex3);
unsigned char INT_fn_bGetPointInTriangle(MTH3D_tdstVector_* p_stPoint, MTH3D_tdstVector_* p_stVertex0, MTH3D_tdstVector_* p_stVertex1, MTH3D_tdstVector_* p_stVertex2, MTH3D_tdstVector_* p_stNormal);
unsigned char INT_fn_bDetectIntersectSegmentWithBox(MTH3D_tdstVector_* p_stVertex1, MTH3D_tdstVector_* p_stVect12, MTH3D_tdstVector_* p_stMinPoint, MTH3D_tdstVector_* p_stMaxPoint, float* _p_xT);
unsigned char ucPlaneCrossingdetect(MTH3D_tdstVector_* p_stVertex1, MTH3D_tdstVector_* p_stVect12, MTH3D_tdstVector_* p_stMinPoint, MTH3D_tdstVector_* p_stMaxPoint, float xT, char cFace);
unsigned char INT_fn_bIntersectSegmentWithBox(MTH3D_tdstVector_* p_stVertex1, MTH3D_tdstVector_* p_stVertex2, MTH3D_tdstVector_* p_stVect12, MTH3D_tdstVector_* p_stMinPoint, MTH3D_tdstVector_* p_stMaxPoint, float* p_xT, MTH3D_tdstVector_* p_stHit, MTH3D_tdstVector_* p_stNormal);
int INT_fn_bGetInclusionPointInBox(MTH3D_tdstVector_* p_stPoint, MTH3D_tdstVector_* p_stMinPoint, MTH3D_tdstVector_* p_stMaxPoint);
unsigned int INT_fn_ulGetPositionPointWithBox(MTH3D_tdstVector_* p_stPoint, MTH3D_tdstVector_* p_stMinPoint, MTH3D_tdstVector_* p_stMaxPoint);
unsigned char INT_fn_bIntersectSphereWithSphere(MTH3D_tdstVector_* p_stCenter1, float xRadius1, MTH3D_tdstVector_* p_stCenter2, float xRadius2);
unsigned char INT_fn_bIntersectSphereWithBox(MTH3D_tdstVector_* p_stCenter, float xRadius, MTH3D_tdstVector_* p_stMinPoint, MTH3D_tdstVector_* p_stMaxPoint);
unsigned char INT_fn_bIntersectBoxWithBox(MTH3D_tdstVector_* p_stMinPoint1, MTH3D_tdstVector_* p_stMaxPoint1, MTH3D_tdstVector_* p_stMinPoint2, MTH3D_tdstVector_* p_stMaxPoint2);
short INT_fn_xTrinomeResolution(float xA, float xB, float xC, float* p_xT1, float* p_xT2);


short INT_fn_xTrinomeResolution(float xA, float xB, float xC, float* p_xT1, float* p_xT2)
{
    float xDelta;
    float xDeltaSqrt;
    float xDiv;
    float xNegB;

    if (xA != 0.0f) {
        xDelta = xB * xB - 4.0f * (xA * xC);
        if (xDelta > 0.0f) {
            MTH_SQRT_TO(xDeltaSqrt, xDelta);
            xNegB = -xB;
            xDiv = 1.0f / (xA + xA);
            *p_xT1 = xDiv * (xNegB + xDeltaSqrt);
            *p_xT2 = xDiv * (xNegB - xDeltaSqrt);
            return 2;
        } else if (xDelta < 0.0f) {
            return 0;
        } else if (xDelta == 0.0f) {
            *p_xT1 = -(xB / (xA + xA));
            return 1;
        }
    } else {
        if (xB != 0.0f) {
            *p_xT1 = -(xC / xB);
            return 1;
        } else {
            return 0;
        }
    }
    return 0;
}
#pragma pop

inline float MTH_M_xMin(float _xA, float _xB)
{
    float _xResult;
    asm { min.s _xResult, _xA, _xB }
    return _xResult;
}

inline float MTH_M_xMax(float _xA, float _xB)
{
    float _xResult;
    asm { max.s _xResult, _xA, _xB }
    return _xResult;
}
unsigned char INT_fn_bIntersectBoxWithBox(MTH3D_tdstVector_* p_stMinPoint1, MTH3D_tdstVector_* p_stMaxPoint1, MTH3D_tdstVector_* p_stMinPoint2, MTH3D_tdstVector_* p_stMaxPoint2)
{
    return (MTH_M_xMax(p_stMinPoint1->xX, p_stMinPoint2->xX) <= MTH_M_xMin(p_stMaxPoint1->xX, p_stMaxPoint2->xX)) &&
           (MTH_M_xMax(p_stMinPoint1->xY, p_stMinPoint2->xY) <= MTH_M_xMin(p_stMaxPoint1->xY, p_stMaxPoint2->xY)) &&
           (MTH_M_xMax(p_stMinPoint1->xZ, p_stMinPoint2->xZ) <= MTH_M_xMin(p_stMaxPoint1->xZ, p_stMaxPoint2->xZ));
}

unsigned char INT_fn_bIntersectSphereWithBox(MTH3D_tdstVector_* p_stCenter, float xRadius, MTH3D_tdstVector_* p_stMinPoint, MTH3D_tdstVector_* p_stMaxPoint)
{
    float xDist;
    xDist = 0.0f;
    if (p_stCenter->xX < p_stMinPoint->xX)
        xDist += (p_stCenter->xX - p_stMinPoint->xX) * (p_stCenter->xX - p_stMinPoint->xX);
    else if (p_stCenter->xX > p_stMaxPoint->xX)
        xDist += (p_stCenter->xX - p_stMaxPoint->xX) * (p_stCenter->xX - p_stMaxPoint->xX);
    if (p_stCenter->xY < p_stMinPoint->xY)
        xDist += (p_stCenter->xY - p_stMinPoint->xY) * (p_stCenter->xY - p_stMinPoint->xY);
    else if (p_stCenter->xY > p_stMaxPoint->xY)
        xDist += (p_stCenter->xY - p_stMaxPoint->xY) * (p_stCenter->xY - p_stMaxPoint->xY);
    if (p_stCenter->xZ < p_stMinPoint->xZ)
        xDist += (p_stCenter->xZ - p_stMinPoint->xZ) * (p_stCenter->xZ - p_stMinPoint->xZ);
    else if (p_stCenter->xZ > p_stMaxPoint->xZ)
        xDist += (p_stCenter->xZ - p_stMaxPoint->xZ) * (p_stCenter->xZ - p_stMaxPoint->xZ);
    return xDist < xRadius * xRadius;
}

unsigned char INT_fn_bIntersectSphereWithSphere(MTH3D_tdstVector_* p_stCenter1, float xRadius1, MTH3D_tdstVector_* p_stCenter2, float xRadius2)
{
    float xDX; float xDY; float xDZ; float xDist;
    xDZ = p_stCenter1->xZ - p_stCenter2->xZ; xDY = p_stCenter1->xY - p_stCenter2->xY; xDX = p_stCenter1->xX - p_stCenter2->xX; MTH_SQR3_TO(xDist, xDX, xDY, xDZ); return xDist <= (xRadius1 + xRadius2) * (xRadius1 + xRadius2);
}

unsigned int INT_fn_ulGetPositionPointWithBox(MTH3D_tdstVector_* p_stPoint, MTH3D_tdstVector_* p_stMinPoint, MTH3D_tdstVector_* p_stMaxPoint)
{
    unsigned int ulOutCode;
    ulOutCode = 0;
    if (p_stPoint->xX < p_stMinPoint->xX)
        ulOutCode |= 1;
    else if (p_stPoint->xX > p_stMaxPoint->xX)
        ulOutCode |= 2;
    if (p_stPoint->xY < p_stMinPoint->xY)
        ulOutCode |= 4;
    else if (p_stPoint->xY > p_stMaxPoint->xY)
        ulOutCode |= 8;
    if (p_stPoint->xZ < p_stMinPoint->xZ)
        ulOutCode |= 16;
    else if (p_stPoint->xZ > p_stMaxPoint->xZ)
        ulOutCode |= 32;
    return ulOutCode;
}

int INT_fn_bGetInclusionPointInBox(MTH3D_tdstVector_* p_stPoint, MTH3D_tdstVector_* p_stMinPoint, MTH3D_tdstVector_* p_stMaxPoint)
{
    if (p_stPoint->xX < p_stMinPoint->xX)
        return 0;
    if (p_stPoint->xX > p_stMaxPoint->xX)
        return 0;
    if (p_stPoint->xY < p_stMinPoint->xY)
        return 0;
    if (p_stPoint->xY > p_stMaxPoint->xY)
        return 0;
    if (p_stPoint->xZ < p_stMinPoint->xZ)
        return 0;
    return !(p_stPoint->xZ > p_stMaxPoint->xZ);
}

inline unsigned char INT_fn_bInYZRange(MTH3D_tdstVector_* p_stPoint, MTH3D_tdstVector_* p_stMinPoint, MTH3D_tdstVector_* p_stMaxPoint)
{
    if (p_stPoint->xY < p_stMinPoint->xY)
        return 0;
    if (p_stPoint->xY > p_stMaxPoint->xY)
        return 0;
    if (p_stPoint->xZ < p_stMinPoint->xZ)
        return 0;
    if (p_stPoint->xZ > p_stMaxPoint->xZ)
        return 0;
    return 1;
}

inline unsigned char INT_fn_bInXZRange(MTH3D_tdstVector_* p_stPoint, MTH3D_tdstVector_* p_stMinPoint, MTH3D_tdstVector_* p_stMaxPoint)
{
    if (p_stPoint->xX < p_stMinPoint->xX)
        return 0;
    if (p_stPoint->xX > p_stMaxPoint->xX)
        return 0;
    if (p_stPoint->xZ < p_stMinPoint->xZ)
        return 0;
    if (p_stPoint->xZ > p_stMaxPoint->xZ)
        return 0;
    return 1;
}

inline unsigned char INT_fn_bInXYRange(MTH3D_tdstVector_* p_stPoint, MTH3D_tdstVector_* p_stMinPoint, MTH3D_tdstVector_* p_stMaxPoint)
{
    if (p_stPoint->xX < p_stMinPoint->xX)
        return 0;
    if (p_stPoint->xX > p_stMaxPoint->xX)
        return 0;
    if (p_stPoint->xY < p_stMinPoint->xY)
        return 0;
    if (p_stPoint->xY > p_stMaxPoint->xY)
        return 0;
    return 1;
}

#define MTH3D_M_vCopyVector(_d, _s) { *(int*)&(_d)->xX = *(int*)&(_s)->xX; *(int*)&(_d)->xY = *(int*)&(_s)->xY; *(int*)&(_d)->xZ = *(int*)&(_s)->xZ; }

unsigned char INT_fn_bIntersectSegmentWithBox(MTH3D_tdstVector_* p_stVertex1, MTH3D_tdstVector_* p_stVertex2, MTH3D_tdstVector_* p_stVect12, MTH3D_tdstVector_* p_stMinPoint, MTH3D_tdstVector_* p_stMaxPoint, float* p_xT, MTH3D_tdstVector_* p_stHit, MTH3D_tdstVector_* p_stNormal)
{
    unsigned int ulVertex2Test;
    unsigned int ulVertex1Test;

    ulVertex1Test = INT_fn_ulGetPositionPointWithBox(p_stVertex1, p_stMinPoint, p_stMaxPoint);
    if (ulVertex1Test == 0)
        return 0;
    ulVertex2Test = INT_fn_ulGetPositionPointWithBox(p_stVertex2, p_stMinPoint, p_stMaxPoint);
    if (ulVertex1Test & ulVertex2Test)
        return 0;

    if (ulVertex1Test & 1) {
        *p_xT = (p_stMinPoint->xX - p_stVertex1->xX) / p_stVect12->xX;
        p_stHit->xX = p_stMinPoint->xX;
        p_stHit->xY = p_stVertex1->xY + p_stVect12->xY * *p_xT;
        p_stHit->xZ = p_stVertex1->xZ + p_stVect12->xZ * *p_xT;
        if (INT_fn_bInYZRange(p_stHit, p_stMinPoint, p_stMaxPoint)) {
            MTH3D_M_vCopyVector(p_stNormal, &COL_g_a6_stBoxSidesNormal[0]);
            return 1;
        }
    }

    if (ulVertex1Test & 2) {
        *p_xT = (p_stMaxPoint->xX - p_stVertex1->xX) / p_stVect12->xX;
        p_stHit->xX = p_stMaxPoint->xX;
        p_stHit->xY = p_stVertex1->xY + p_stVect12->xY * *p_xT;
        p_stHit->xZ = p_stVertex1->xZ + p_stVect12->xZ * *p_xT;
        if (INT_fn_bInYZRange(p_stHit, p_stMinPoint, p_stMaxPoint)) {
            MTH3D_M_vCopyVector(p_stNormal, &COL_g_a6_stBoxSidesNormal[1]);
            return 1;
        }
    }

    if (ulVertex1Test & 4) {
        *p_xT = (p_stMinPoint->xY - p_stVertex1->xY) / p_stVect12->xY;
        p_stHit->xX = p_stVertex1->xX + p_stVect12->xX * *p_xT;
        p_stHit->xY = p_stMinPoint->xY;
        p_stHit->xZ = p_stVertex1->xZ + p_stVect12->xZ * *p_xT;
        if (INT_fn_bInXZRange(p_stHit, p_stMinPoint, p_stMaxPoint)) {
            MTH3D_M_vCopyVector(p_stNormal, &COL_g_a6_stBoxSidesNormal[2]);
            return 1;
        }
    }

    if (ulVertex1Test & 8) {
        *p_xT = (p_stMaxPoint->xY - p_stVertex1->xY) / p_stVect12->xY;
        p_stHit->xX = p_stVertex1->xX + p_stVect12->xX * *p_xT;
        p_stHit->xY = p_stMaxPoint->xY;
        p_stHit->xZ = p_stVertex1->xZ + p_stVect12->xZ * *p_xT;
        if (INT_fn_bInXZRange(p_stHit, p_stMinPoint, p_stMaxPoint)) {
            MTH3D_M_vCopyVector(p_stNormal, &COL_g_a6_stBoxSidesNormal[3]);
            return 1;
        }
    }

    if (ulVertex1Test & 16) {
        *p_xT = (p_stMinPoint->xZ - p_stVertex1->xZ) / p_stVect12->xZ;
        p_stHit->xX = p_stVertex1->xX + p_stVect12->xX * *p_xT;
        p_stHit->xY = p_stVertex1->xY + p_stVect12->xY * *p_xT;
        p_stHit->xZ = p_stMinPoint->xZ;
        if (INT_fn_bInXYRange(p_stHit, p_stMinPoint, p_stMaxPoint)) {
            MTH3D_M_vCopyVector(p_stNormal, &COL_g_a6_stBoxSidesNormal[4]);
            return 1;
        }
    }

    if (ulVertex1Test & 32) {
        *p_xT = (p_stMaxPoint->xZ - p_stVertex1->xZ) / p_stVect12->xZ;
        p_stHit->xX = p_stVertex1->xX + p_stVect12->xX * *p_xT;
        p_stHit->xY = p_stVertex1->xY + p_stVect12->xY * *p_xT;
        p_stHit->xZ = p_stMaxPoint->xZ;
        if (INT_fn_bInXYRange(p_stHit, p_stMinPoint, p_stMaxPoint)) {
            MTH3D_M_vCopyVector(p_stNormal, &COL_g_a6_stBoxSidesNormal[5]);
            return 1;
        }
    }

    return 0;
}

unsigned char ucPlaneCrossingdetect(MTH3D_tdstVector_* p_stVertex1, MTH3D_tdstVector_* p_stVect12, MTH3D_tdstVector_* p_stMinPoint, MTH3D_tdstVector_* p_stMaxPoint, float xT, char cFace)
{
    float xTmp;
    unsigned int idx1 = 0;
    unsigned int idx2 = 0;

    switch (cFace)
    {
    case 'X':
        idx1 = 1;
        idx2 = 2;
        break;
    case 'Y':
        idx2 = 2;
        break;
    case 'Z':
        idx2 = 1;
        break;
    }

    xTmp = xT * ((float*)p_stVect12)[idx1] + ((float*)p_stVertex1)[idx1];
    if (((float*)p_stVect12)[idx1] > 0.0f)
    {
        if (xTmp > ((float*)p_stMaxPoint)[idx1])
            return 0;
        if (xTmp >= ((float*)p_stMinPoint)[idx1])
        {
            xTmp = xT * ((float*)p_stVect12)[idx2] + ((float*)p_stVertex1)[idx2];
            if (((float*)p_stVect12)[idx2] > 0.0f)
            {
                if (xTmp > ((float*)p_stMaxPoint)[idx2])
                    return 0;
                if (xTmp >= ((float*)p_stMinPoint)[idx2])
                    return 1;
            }
            else
            {
                if (xTmp < ((float*)p_stMinPoint)[idx2])
                    return 0;
                if (xTmp <= ((float*)p_stMaxPoint)[idx2])
                    return 1;
            }
        }
    }
    else
    {
        if (xTmp < ((float*)p_stMinPoint)[idx1])
            return 0;
        if (xTmp <= ((float*)p_stMaxPoint)[idx1])
        {
            xTmp = xT * ((float*)p_stVect12)[idx2] + ((float*)p_stVertex1)[idx2];
            if (((float*)p_stVect12)[idx2] > 0.0f)
            {
                if (xTmp > ((float*)p_stMaxPoint)[idx2])
                    return 0;
                if (xTmp >= ((float*)p_stMinPoint)[idx2])
                    return 1;
            }
            else
            {
                if (xTmp < ((float*)p_stMinPoint)[idx2])
                    return 0;
                if (xTmp <= ((float*)p_stMaxPoint)[idx2])
                    return 1;
            }
        }
    }
    return 2;
}

unsigned char INT_fn_bDetectIntersectSegmentWithBox(MTH3D_tdstVector_* p_stVertex1, MTH3D_tdstVector_* p_stVect12, MTH3D_tdstVector_* p_stMinPoint, MTH3D_tdstVector_* p_stMaxPoint, float* _p_xT)
{
    unsigned int ulVertex1Test;
    unsigned int ulVertex2Test;
    unsigned int ulExploredPlan;
    float xT;
    float* p_xT;
    MTH3D_tdstVector_ stVertex2;
    unsigned char bResult;
    unsigned char bWithxT;

    if (_p_xT == NULL) {
        bWithxT = 0;
        p_xT = &xT;
    } else {
        p_xT = _p_xT;
        bWithxT = 1;
    }

    ulVertex1Test = INT_fn_ulGetPositionPointWithBox(p_stVertex1, p_stMinPoint, p_stMaxPoint);
    if (ulVertex1Test == 0) {
        *p_xT = 0.0f;
        return 1;
    }

    stVertex2.xX = p_stVertex1->xX + p_stVect12->xX;
    stVertex2.xY = p_stVertex1->xY + p_stVect12->xY;
    stVertex2.xZ = p_stVertex1->xZ + p_stVect12->xZ;
    ulVertex2Test = INT_fn_ulGetPositionPointWithBox(&stVertex2, p_stMinPoint, p_stMaxPoint);
    if (ulVertex2Test == 0) {
        *p_xT = 1.0f;
        return 1;
    }

    if (ulVertex1Test & ulVertex2Test)
        return 0;

    ulExploredPlan = ulVertex1Test | ulVertex2Test;
    if (!(ulExploredPlan & 0x0F)) {
        if (!bWithxT)
            return 1;
        if (ulVertex1Test & 0x10)
            *p_xT = p_stMinPoint->xZ - p_stVertex1->xZ;
        else
            *p_xT = p_stMaxPoint->xZ - p_stVertex1->xZ;
        *p_xT /= p_stVect12->xZ;
        return 1;
    }
    if (!(ulExploredPlan & 0x33)) {
        if (!bWithxT)
            return 1;
        if (ulVertex1Test & 0x04)
            *p_xT = p_stMinPoint->xY - p_stVertex1->xY;
        else
            *p_xT = p_stMaxPoint->xY - p_stVertex1->xY;
        *p_xT /= p_stVect12->xY;
        return 1;
    }
    if (!(ulExploredPlan & 0x3C)) {
        if (!bWithxT)
            return 1;
        if (ulVertex1Test & 0x01)
            *p_xT = p_stMinPoint->xX - p_stVertex1->xX;
        else
            *p_xT = p_stMaxPoint->xX - p_stVertex1->xX;
        *p_xT /= p_stVect12->xX;
        return 1;
    }

    if (ulVertex1Test & 0x01) {
        *p_xT = p_stMinPoint->xX - p_stVertex1->xX;
        *p_xT /= p_stVect12->xX;
        if ((bResult = ucPlaneCrossingdetect(p_stVertex1, p_stVect12, p_stMinPoint, p_stMaxPoint, *p_xT, 'X')) < 2)
            return bResult;
    }
    if (ulVertex1Test & 0x02) {
        *p_xT = p_stMaxPoint->xX - p_stVertex1->xX;
        *p_xT /= p_stVect12->xX;
        if ((bResult = ucPlaneCrossingdetect(p_stVertex1, p_stVect12, p_stMinPoint, p_stMaxPoint, *p_xT, 'X')) < 2)
            return bResult;
    }
    if (ulVertex1Test & 0x04) {
        *p_xT = p_stMinPoint->xY - p_stVertex1->xY;
        *p_xT /= p_stVect12->xY;
        if ((bResult = ucPlaneCrossingdetect(p_stVertex1, p_stVect12, p_stMinPoint, p_stMaxPoint, *p_xT, 'Y')) < 2)
            return bResult;
    }
    if (ulVertex1Test & 0x08) {
        *p_xT = p_stMaxPoint->xY - p_stVertex1->xY;
        *p_xT /= p_stVect12->xY;
        if ((bResult = ucPlaneCrossingdetect(p_stVertex1, p_stVect12, p_stMinPoint, p_stMaxPoint, *p_xT, 'Y')) < 2)
            return bResult;
    }
    if (ulVertex1Test & 0x10) {
        *p_xT = p_stMinPoint->xZ - p_stVertex1->xZ;
        *p_xT /= p_stVect12->xZ;
        if ((bResult = ucPlaneCrossingdetect(p_stVertex1, p_stVect12, p_stMinPoint, p_stMaxPoint, *p_xT, 'Z')) < 2)
            return bResult;
    }
    if (ulVertex1Test & 0x20) {
        *p_xT = p_stMaxPoint->xZ - p_stVertex1->xZ;
        *p_xT /= p_stVect12->xZ;
        if ((bResult = ucPlaneCrossingdetect(p_stVertex1, p_stVect12, p_stMinPoint, p_stMaxPoint, *p_xT, 'Z')) < 2)
            return bResult;
    }
    return 0;
}

unsigned char INT_fn_bGetPointInTriangle(MTH3D_tdstVector_* p_stPoint, MTH3D_tdstVector_* p_stVertex0, MTH3D_tdstVector_* p_stVertex1, MTH3D_tdstVector_* p_stVertex2, MTH3D_tdstVector_* p_stNormal)
{
    MTH3D_tdstVector_ stV0;
    MTH3D_tdstVector_ stV1;
    MTH3D_tdstVector_ stV2;
    float xCross;

    stV0.xX = p_stVertex0->xX - p_stPoint->xX; stV0.xY = p_stVertex0->xY - p_stPoint->xY; stV0.xZ = p_stVertex0->xZ - p_stPoint->xZ;
    stV1.xX = p_stVertex1->xX - p_stPoint->xX; stV1.xY = p_stVertex1->xY - p_stPoint->xY; stV1.xZ = p_stVertex1->xZ - p_stPoint->xZ;
    stV2.xX = p_stVertex2->xX - p_stPoint->xX; stV2.xY = p_stVertex2->xY - p_stPoint->xY; stV2.xZ = p_stVertex2->xZ - p_stPoint->xZ;

    if (MTH_xAbs(p_stNormal->xZ) >= 0.57735026f)
    {
        xCross = MTH_xMulSubMul(stV0.xX, stV1.xY, stV0.xY, stV1.xX);
        if ((xCross >= 0.0f) == (p_stNormal->xZ >= 0.0f))
        {
            xCross = MTH_xMulSubMul(stV1.xX, stV2.xY, stV1.xY, stV2.xX);
            if ((xCross >= 0.0f) == (p_stNormal->xZ >= 0.0f))
            {
                xCross = MTH_xMulSubMul(stV2.xX, stV0.xY, stV2.xY, stV0.xX);
                return (xCross >= 0.0f) == (p_stNormal->xZ >= 0.0f);
            }
            else
            {
                return 0;
            }
        }
        else
        {
            return 0;
        }
    }
    else if (MTH_xAbs(p_stNormal->xX) >= 0.57735026f)
    {
        xCross = MTH_xMulSubMul(stV0.xY, stV1.xZ, stV0.xZ, stV1.xY);
        if ((xCross >= 0.0f) == (p_stNormal->xX >= 0.0f))
        {
            xCross = MTH_xMulSubMul(stV1.xY, stV2.xZ, stV1.xZ, stV2.xY);
            if ((xCross >= 0.0f) == (p_stNormal->xX >= 0.0f))
            {
                xCross = MTH_xMulSubMul(stV2.xY, stV0.xZ, stV2.xZ, stV0.xY);
                return (xCross >= 0.0f) == (p_stNormal->xX >= 0.0f);
            }
            else
            {
                return 0;
            }
        }
        else
        {
            return 0;
        }
    }
    else
    {
        xCross = MTH_xMulSubMul(stV0.xZ, stV1.xX, stV0.xX, stV1.xZ);
        if ((xCross >= 0.0f) == (p_stNormal->xY >= 0.0f))
        {
            xCross = MTH_xMulSubMul(stV1.xZ, stV2.xX, stV1.xX, stV2.xZ);
            if ((xCross >= 0.0f) == (p_stNormal->xY >= 0.0f))
            {
                xCross = MTH_xMulSubMul(stV2.xZ, stV0.xX, stV2.xX, stV0.xZ);
                return (xCross >= 0.0f) == (p_stNormal->xY >= 0.0f);
            }
            else
            {
                return 0;
            }
        }
        else
        {
            return 0;
        }
    }
}

unsigned char INT_fn_bFastRejectIntersectSegmentWithTriangle(MTH3D_tdstVector_* p_stVertexA, MTH3D_tdstVector_* p_stVectAB, MTH3D_tdstVector_* p_stVertex1, MTH3D_tdstVector_* p_stVertex2, MTH3D_tdstVector_* p_stVertex3)
{
    unsigned char bGreaterZero;
    float xSegment;
    float xTriangle;
    MTH3D_tdstVector_ stVertexB;

    stVertexB.xX = p_stVertexA->xX + p_stVectAB->xX;
    stVertexB.xY = p_stVertexA->xY + p_stVectAB->xY;
    stVertexB.xZ = p_stVertexA->xZ + p_stVectAB->xZ;

    bGreaterZero = p_stVectAB->xX > 0.0f;
    xSegment = bGreaterZero ? p_stVertexA->xX : stVertexB.xX;
    xTriangle = ((p_stVertex1->xX > p_stVertex2->xX && p_stVertex1->xX > p_stVertex3->xX) ? p_stVertex1->xX : (p_stVertex2->xX > p_stVertex3->xX ? p_stVertex2->xX : p_stVertex3->xX));
    if (xTriangle < xSegment)
        return 0;
    xSegment = bGreaterZero ? stVertexB.xX : p_stVertexA->xX;
    xTriangle = ((p_stVertex1->xX < p_stVertex2->xX && p_stVertex1->xX < p_stVertex3->xX) ? p_stVertex1->xX : (p_stVertex2->xX < p_stVertex3->xX ? p_stVertex2->xX : p_stVertex3->xX));
    if (xSegment < xTriangle)
        return 0;

    bGreaterZero = p_stVectAB->xY > 0.0f;
    xSegment = bGreaterZero ? p_stVertexA->xY : stVertexB.xY;
    xTriangle = ((p_stVertex1->xY > p_stVertex2->xY && p_stVertex1->xY > p_stVertex3->xY) ? p_stVertex1->xY : (p_stVertex2->xY > p_stVertex3->xY ? p_stVertex2->xY : p_stVertex3->xY));
    if (xTriangle < xSegment)
        return 0;
    xSegment = bGreaterZero ? stVertexB.xY : p_stVertexA->xY;
    xTriangle = ((p_stVertex1->xY < p_stVertex2->xY && p_stVertex1->xY < p_stVertex3->xY) ? p_stVertex1->xY : (p_stVertex2->xY < p_stVertex3->xY ? p_stVertex2->xY : p_stVertex3->xY));
    if (xSegment < xTriangle)
        return 0;

    bGreaterZero = p_stVectAB->xZ > 0.0f;
    xSegment = bGreaterZero ? p_stVertexA->xZ : stVertexB.xZ;
    xTriangle = ((p_stVertex1->xZ > p_stVertex2->xZ && p_stVertex1->xZ > p_stVertex3->xZ) ? p_stVertex1->xZ : (p_stVertex2->xZ > p_stVertex3->xZ ? p_stVertex2->xZ : p_stVertex3->xZ));
    if (xTriangle < xSegment)
        return 0;
    xSegment = bGreaterZero ? stVertexB.xZ : p_stVertexA->xZ;
    xTriangle = ((p_stVertex1->xZ < p_stVertex2->xZ && p_stVertex1->xZ < p_stVertex3->xZ) ? p_stVertex1->xZ : (p_stVertex2->xZ < p_stVertex3->xZ ? p_stVertex2->xZ : p_stVertex3->xZ));
    if (xSegment < xTriangle)
        return 0;

    return 1;
}

/* R5900 accumulator dot product of two vectors straight into a named local,
 * as one statement (retail maps the loads and mula/madda/madd to one line).
 * The result must be written into xDotProdPara itself: through an inline
 * helper's return value MWCC colours it after the second dot's operands
 * (xDot f2 / VertexA.z f1 swapped). */
#define MTH3D_M_vDotProductVectorTo(_result, _p_stA, _p_stB)          \
    {                                                                   \
        float _xAX, _xBX, _xAY, _xBY, _xAZ, _xBZ;                       \
        _xBX = (_p_stB)->xX; _xAX = (_p_stA)->xX;                       \
        _xBY = (_p_stB)->xY; _xAY = (_p_stA)->xY;                       \
        _xBZ = (_p_stB)->xZ; _xAZ = (_p_stA)->xZ;                       \
        asm { mula.s _xAX, _xBX }                                       \
        asm { madda.s _xAY, _xBY }                                      \
        asm { madd.s _result, _xAZ, _xBZ }                              \
    }

/* optimization_level 4 must wrap the definition (around the prototype it has
 * no effect). */
#pragma push
#pragma optimization_level 4
unsigned char INT_fn_bIntersectSegmentWithTriangle(MTH3D_tdstVector_* p_stVertexA, MTH3D_tdstVector_* p_stVectAB, MTH3D_tdstVector_* p_stVertex1, MTH3D_tdstVector_* p_stVertex2, MTH3D_tdstVector_* p_stVertex3, MTH3D_tdstVector_* p_stNormal, float xDPlan, float* p_xT, MTH3D_tdstVector_* p_stHit)
{
    float xDivid;
    float xDotProdPara;
    float xT;

    if (!INT_fn_bFastRejectIntersectSegmentWithTriangle(p_stVertexA, p_stVectAB, p_stVertex1, p_stVertex2, p_stVertex3))
        return 0;

    MTH3D_M_vDotProductVectorTo(xDotProdPara, p_stNormal, p_stVectAB);

    if (xDotProdPara < 0.0f)
    {
        float xNeg;

        xDivid = xDPlan + MTH_xDot3R(p_stNormal->xX, p_stVertexA->xX, p_stNormal->xY, p_stVertexA->xY, p_stNormal->xZ, p_stVertexA->xZ);

        if ((xDivid > 0.0f) && (xDivid < (xNeg = -xDotProdPara)))
        {
            xT = -(xDivid / xDotProdPara);

            p_stHit->xX = p_stVertexA->xX + xT * p_stVectAB->xX; p_stHit->xY = p_stVertexA->xY + xT * p_stVectAB->xY; p_stHit->xZ = p_stVertexA->xZ + xT * p_stVectAB->xZ;

            if (INT_fn_bGetPointInTriangle(p_stHit, p_stVertex1, p_stVertex2, p_stVertex3, p_stNormal))
            {
                *p_xT = xT;
                return 1;
            }
            else
            {
                return 0;
            }
        }
        else
        {
            return 0;
        }
    }
    else
    {
        return 0;
    }
}
#pragma pop

unsigned char INT_fn_bIntersectSegmentWithTriangle2(MTH3D_tdstVector_* p_stVertexA, MTH3D_tdstVector_* p_stVectAB, MTH3D_tdstVector_* p_stVertex1, MTH3D_tdstVector_* p_stVertex2, MTH3D_tdstVector_* p_stVertex3, MTH3D_tdstVector_* p_stNormal, float xDPlan, float xDotProduct, float* p_xT, MTH3D_tdstVector_* p_stHit)
{
    float xDivid;
    float xT;

    if (!INT_fn_bFastRejectIntersectSegmentWithTriangle(p_stVertexA, p_stVectAB, p_stVertex1, p_stVertex2, p_stVertex3))
        return 0;

    xDivid = xDPlan + MTH_xDot3R(p_stNormal->xX, p_stVertexA->xX, p_stNormal->xY, p_stVertexA->xY, p_stNormal->xZ, p_stVertexA->xZ);
    if (MTH_xAbs(xDivid) < 0.001f)
    {
        if (xDotProduct < -0.001f)
        {
            *p_xT = 0.0f;
            *p_stHit = *p_stVertexA;
            return 1;
        }
    }
    if (xDivid >= 0.0f)
    {
        if (xDivid < -xDotProduct)
        {
            xT = -(xDivid / xDotProduct);

            p_stHit->xX = p_stVertexA->xX + xT * p_stVectAB->xX;
            p_stHit->xY = p_stVertexA->xY + xT * p_stVectAB->xY;
            p_stHit->xZ = p_stVertexA->xZ + xT * p_stVectAB->xZ;

            if (INT_fn_bGetPointInTriangle(p_stHit, p_stVertex1, p_stVertex2, p_stVertex3, p_stNormal))
            {
                *p_xT = xT;
                return 1;
            }
            return 0;
        }
    }
    return 0;
}

unsigned char INT_fn_bDetectIntersectSegmentWithTriangle(MTH3D_tdstVector_* p_stVertexA, MTH3D_tdstVector_* p_stVectAB, MTH3D_tdstVector_* p_stVertex1, MTH3D_tdstVector_* p_stVertex2, MTH3D_tdstVector_* p_stVertex3, MTH3D_tdstVector_* p_stNormal, float xDPlan)
{
    MTH3D_tdstVector_ stHit;
    float xDot;
    float xVectABX;
    float xDivid;
    float xVertexAX;

    if (!INT_fn_bFastRejectIntersectSegmentWithTriangle(p_stVertexA, p_stVectAB, p_stVertex1, p_stVertex2, p_stVertex3))
        return 0;

    xDot = MTH_xDot3(p_stNormal->xX, p_stVectAB->xX, p_stNormal->xY, p_stVectAB->xY, p_stNormal->xZ, p_stVectAB->xZ);
    if (xDot < 0.0f)
    {
        xDivid = MTH_xDot3R(p_stNormal->xX, p_stVertexA->xX, p_stNormal->xY, p_stVertexA->xY, p_stNormal->xZ, p_stVertexA->xZ);
        xDivid = -((xDPlan + xDivid) / xDot);
        /* Permuter-found (verified): retail loads both X components before
         * the range test, and these locals' declaration order sets the FPRs. */
        xVectABX = p_stVectAB->xX;
        xVertexAX = p_stVertexA->xX;
        if ((xDivid >= 0.0f) && (xDivid <= 1.0f))
        {
            stHit.xX = xVertexAX + xDivid * xVectABX;
            stHit.xY = p_stVertexA->xY + xDivid * p_stVectAB->xY;
            stHit.xZ = p_stVertexA->xZ + xDivid * p_stVectAB->xZ;
            return INT_fn_bGetPointInTriangle(&stHit, p_stVertex1, p_stVertex2, p_stVertex3, p_stNormal);
        }
        return 0;
    }
    return 0;
}

unsigned char INT_fn_bGetInclusionPointInSphere(MTH3D_tdstVector_* p_stPoint, MTH3D_tdstVector_* p_stSphereCenter, float xSphereRadius)
{
    float xDx, xDy, xDz, xSqrNorm;
    xDz = p_stPoint->xZ - p_stSphereCenter->xZ; xDy = p_stPoint->xY - p_stSphereCenter->xY; xDx = p_stPoint->xX - p_stSphereCenter->xX; MTH_SQR3_TO(xSqrNorm, xDx, xDy, xDz); return (xSqrNorm <= xSphereRadius * xSphereRadius);
}

/* Scoped optimization_level 4 gives retail's FPRs for p_stVect12->xZ (f9) and
 * the first 0.0f (f10); at level 3 every local order and spelling tried swaps
 * them (measured pragma sweep). */
#pragma push
#pragma optimization_level 4
unsigned char INT_fn_bFastRejectIntersectSegmentWithSphere(MTH3D_tdstVector_* p_stVertex1, MTH3D_tdstVector_* p_stVect12, MTH3D_tdstVector_* p_stSphereCenter, float xSphereRadius)
{
    MTH3D_tdstVector_ stV1C, stV2C;
    float xMinusRadius;
    stV1C.xX = p_stVertex1->xX - p_stSphereCenter->xX; stV1C.xY = p_stVertex1->xY - p_stSphereCenter->xY; stV1C.xZ = p_stVertex1->xZ - p_stSphereCenter->xZ;
    stV2C.xX = stV1C.xX + p_stVect12->xX; stV2C.xY = stV1C.xY + p_stVect12->xY; stV2C.xZ = stV1C.xZ + p_stVect12->xZ;

    xMinusRadius = -xSphereRadius;
    if (p_stVect12->xX > 0.0f)
    {
        if (stV1C.xX > xSphereRadius)
            return 0;
        if (stV2C.xX < xMinusRadius)
            return 0;
    }
    else
    {
        if (stV1C.xX < xMinusRadius)
            return 0;
        if (stV2C.xX > xSphereRadius)
            return 0;
    }

    if (p_stVect12->xY > 0.0f)
    {
        if (stV1C.xY > xSphereRadius)
            return 0;
        if (stV2C.xY < xMinusRadius)
            return 0;
    }
    else
    {
        if (stV1C.xY < xMinusRadius)
            return 0;
        if (stV2C.xY > xSphereRadius)
            return 0;
    }

    if (p_stVect12->xZ > 0.0f)
    {
        if (stV1C.xZ > xSphereRadius)
            return 0;
        if (stV2C.xZ < xMinusRadius)
            return 0;
    }
    else
    {
        if (stV1C.xZ < xMinusRadius)
            return 0;
        if (stV2C.xZ > xSphereRadius)
            return 0;
    }

    return 1;
}
#pragma pop

unsigned char INT_fn_bIntersectSegmentWithSphere(MTH3D_tdstVector_* p_stVertex1, MTH3D_tdstVector_* p_stVect12, MTH3D_tdstVector_* p_stSphereCenter, float xSphereRadius, float* p_xT, MTH3D_tdstVector_* p_stHit, MTH3D_tdstVector_* p_stNormal)
{
    MTH3D_tdstVector_ stV1C;
    float xA;
    float xB;
    float xC;
    float xT1;
    float xT2;
    float xT;
    float xInvR;

    if (!INT_fn_bFastRejectIntersectSegmentWithSphere(p_stVertex1, p_stVect12, p_stSphereCenter, xSphereRadius))
    {
        return 0;
    }

    stV1C.xX = p_stVertex1->xX - p_stSphereCenter->xX; stV1C.xY = p_stVertex1->xY - p_stSphereCenter->xY; stV1C.xZ = p_stVertex1->xZ - p_stSphereCenter->xZ;
    xA = MTH_xDot3R(p_stVect12->xX, p_stVect12->xX, p_stVect12->xY, p_stVect12->xY, p_stVect12->xZ, p_stVect12->xZ);

    xB = MTH_xDot3R(p_stVect12->xX, stV1C.xX, p_stVect12->xY, stV1C.xY, p_stVect12->xZ, stV1C.xZ);
    xB += xB;
    xC = MTH_xDot3R(stV1C.xX, stV1C.xX, stV1C.xY, stV1C.xY, stV1C.xZ, stV1C.xZ) - xSphereRadius * xSphereRadius;

    switch (INT_fn_xTrinomeResolution(xA, xB, xC, &xT1, &xT2))
    {
    case 2:
        xT = MTH_M_xMin(xT1, xT2);
        if (xT >= 0.0f && xT <= 1.0f)
        {
            *p_xT = xT;
            p_stHit->xX = p_stVertex1->xX + xT * p_stVect12->xX; p_stHit->xY = p_stVertex1->xY + xT * p_stVect12->xY; p_stHit->xZ = p_stVertex1->xZ + xT * p_stVect12->xZ;
            p_stNormal->xX = p_stHit->xX - p_stSphereCenter->xX; p_stNormal->xY = p_stHit->xY - p_stSphereCenter->xY; p_stNormal->xZ = p_stHit->xZ - p_stSphereCenter->xZ;
            xInvR = 1.0f / xSphereRadius;
            p_stNormal->xX = xInvR * p_stNormal->xX; p_stNormal->xY = xInvR * p_stNormal->xY; p_stNormal->xZ = xInvR * p_stNormal->xZ;
            return 1;
        }
        return 0;
    case 1:
        if (xT1 >= 0.0f && xT1 <= 1.0f)
        {
            *p_xT = xT1;
            p_stHit->xX = p_stVertex1->xX + xT1 * p_stVect12->xX; p_stHit->xY = p_stVertex1->xY + xT1 * p_stVect12->xY; p_stHit->xZ = p_stVertex1->xZ + xT1 * p_stVect12->xZ;
            p_stNormal->xX = p_stHit->xX - p_stSphereCenter->xX; p_stNormal->xY = p_stHit->xY - p_stSphereCenter->xY; p_stNormal->xZ = p_stHit->xZ - p_stSphereCenter->xZ;
            xInvR = 1.0f / xSphereRadius;
            p_stNormal->xX = xInvR * p_stNormal->xX; p_stNormal->xY = xInvR * p_stNormal->xY; p_stNormal->xZ = xInvR * p_stNormal->xZ;
            return 1;
        }
        break;
    }
    return 0;
}

unsigned char INT_fn_bDetectIntersectSegmentWithSphere(MTH3D_tdstVector_* p_stVertexA, MTH3D_tdstVector_* p_stVectAB, MTH3D_tdstVector_* p_stSphereCenter, float xSphereRadius)
{
    MTH3D_tdstVector_ stAC, stBC;
    float xMinusRadius;
    float xSpecialRadius;
    float xTemp;
    float xdist;
    stAC.xX = p_stVertexA->xX - p_stSphereCenter->xX; stAC.xY = p_stVertexA->xY - p_stSphereCenter->xY; stAC.xZ = p_stVertexA->xZ - p_stSphereCenter->xZ;
    stBC.xX = stAC.xX + p_stVectAB->xX; stBC.xY = stAC.xY + p_stVectAB->xY; stBC.xZ = stAC.xZ + p_stVectAB->xZ;
    xMinusRadius = -xSphereRadius;

    xSpecialRadius = xSphereRadius * xSphereRadius;

    xdist = MTH_xDot3R(stBC.xX, stBC.xX, stBC.xY, stBC.xY, stBC.xZ, stBC.xZ);
    if (xdist <= xSpecialRadius)
        return 1;

    xdist = MTH_xDot3R(stAC.xX, stAC.xX, stAC.xY, stAC.xY, stAC.xZ, stAC.xZ);
    if (xdist <= xSpecialRadius)
        return 1;

    if (p_stVectAB->xX > 0.0f)
    {
        if (stAC.xX > xSphereRadius)
            return 0;
        if (stBC.xX < xMinusRadius)
            return 0;
    }
    else
    {
        if (stAC.xX < xMinusRadius)
            return 0;
        if (stBC.xX > xSphereRadius)
            return 0;
    }

    if (p_stVectAB->xY > 0.0f)
    {
        if (stAC.xY > xSphereRadius)
            return 0;
        if (stBC.xY < xMinusRadius)
            return 0;
    }
    else
    {
        if (stAC.xY < xMinusRadius)
            return 0;
        if (stBC.xY > xSphereRadius)
            return 0;
    }

    if (p_stVectAB->xZ > 0.0f)
    {
        if (stAC.xZ > xSphereRadius)
            return 0;
        if (stBC.xZ < xMinusRadius)
            return 0;
    }
    else
    {
        if (stAC.xZ < xMinusRadius)
            return 0;
        if (stBC.xZ > xSphereRadius)
            return 0;
    }

    xTemp = MTH_xDot3R(stAC.xX, p_stVectAB->xX, stAC.xY, p_stVectAB->xY, stAC.xZ, p_stVectAB->xZ);
    if (xTemp > 0.0f)
        return 0;

    xdist = MTH_xDot3R(p_stVectAB->xX, p_stVectAB->xX, p_stVectAB->xY, p_stVectAB->xY, p_stVectAB->xZ, p_stVectAB->xZ);
    xMinusRadius = -xTemp;
    if (xMinusRadius > xdist)
        return 0;

    xSpecialRadius *= xdist;

    xTemp = MTH_xMulSubMul(stAC.xX, p_stVectAB->xY, stAC.xY, p_stVectAB->xX);
    xdist = xTemp * xTemp;
    if (xdist >= xSpecialRadius)
        return 0;

    xTemp = MTH_xMulSubMul(stAC.xX, p_stVectAB->xZ, stAC.xZ, p_stVectAB->xX);
    xdist += xTemp * xTemp;
    if (xdist >= xSpecialRadius)
        return 0;

    xTemp = MTH_xMulSubMul(stAC.xY, p_stVectAB->xZ, stAC.xZ, p_stVectAB->xY);
    xdist += xTemp * xTemp;
    if (xdist >= xSpecialRadius)
        return 0;
    return 1;
}

#pragma push
#pragma optimization_level 4
unsigned char INT_fn_bIntersectSegmentWithCylinder(MTH3D_tdstVector_* p_stVertex1, MTH3D_tdstVector_* p_stVect12, MTH3D_tdstVector_* p_stVertexA, MTH3D_tdstVector_* p_stVectAB, float xCylinderRadius, float* p_xTSegment, MTH3D_tdstVector_* p_stHitSegment, MTH3D_tdstVector_* p_stHitLine)
{
    unsigned char bGreaterZero2;
    unsigned char bGreaterZero1;
    float xTmp;
    float xT1;
    float xT2;
    float xB;
    float xM;
    float xTLine;
    float xA;
    float xC;
    float xInvNorm;
    float xDotV12;
    float xDotV1A;
    MTH3D_tdstVector_ stVertex2;
    MTH3D_tdstVector_ stVertexB;
    MTH3D_tdstVector_ stW;

    stVertex2.xX = p_stVertex1->xX + p_stVect12->xX; stVertex2.xY = p_stVertex1->xY + p_stVect12->xY; stVertex2.xZ = p_stVertex1->xZ + p_stVect12->xZ;
    stVertexB.xX = p_stVertexA->xX + p_stVectAB->xX; stVertexB.xY = p_stVertexA->xY + p_stVectAB->xY; stVertexB.xZ = p_stVertexA->xZ + p_stVectAB->xZ;

    bGreaterZero1 = p_stVect12->xX > 0.0f;
    bGreaterZero2 = p_stVectAB->xX > 0.0f;

    xTmp = bGreaterZero1 ? p_stVertex1->xX : stVertex2.xX;
    xB = bGreaterZero2 ? stVertexB.xX : p_stVertexA->xX; if (xB + xCylinderRadius < xTmp)
        return 0;
    xTmp = bGreaterZero1 ? stVertex2.xX : p_stVertex1->xX;
    xB = bGreaterZero2 ? p_stVertexA->xX : stVertexB.xX; if (xTmp < xB - xCylinderRadius)
        return 0;

    bGreaterZero1 = p_stVect12->xY > 0.0f;
    bGreaterZero2 = p_stVectAB->xY > 0.0f;

    xTmp = bGreaterZero1 ? p_stVertex1->xY : stVertex2.xY;
    xB = bGreaterZero2 ? stVertexB.xY : p_stVertexA->xY; if (xB + xCylinderRadius < xTmp)
        return 0;
    xTmp = bGreaterZero1 ? stVertex2.xY : p_stVertex1->xY;
    xB = bGreaterZero2 ? p_stVertexA->xY : stVertexB.xY; if (xTmp < xB - xCylinderRadius)
        return 0;

    bGreaterZero1 = p_stVect12->xZ > 0.0f;
    bGreaterZero2 = p_stVectAB->xZ > 0.0f;

    xTmp = bGreaterZero1 ? p_stVertex1->xZ : stVertex2.xZ;
    xB = bGreaterZero2 ? stVertexB.xZ : p_stVertexA->xZ; if (xB + xCylinderRadius < xTmp)
        return 0;
    xTmp = bGreaterZero1 ? stVertex2.xZ : p_stVertex1->xZ;
    xB = bGreaterZero2 ? p_stVertexA->xZ : stVertexB.xZ; if (xTmp < xB - xCylinderRadius)
        return 0;

    stVertexB.xX = p_stVertex1->xX - p_stVertexA->xX; stVertexB.xY = p_stVertex1->xY - p_stVertexA->xY; stVertexB.xZ = p_stVertex1->xZ - p_stVertexA->xZ;

    xA = MTH_xDot3R(p_stVectAB->xX, p_stVectAB->xX, p_stVectAB->xY, p_stVectAB->xY, p_stVectAB->xZ, p_stVectAB->xZ);
    if (xA == 0.0f)
        return 0;
    xInvNorm = 1.0f / xA;
    xDotV12 = MTH_xDot3R(p_stVectAB->xX, p_stVect12->xX, p_stVectAB->xY, p_stVect12->xY, p_stVectAB->xZ, p_stVect12->xZ);
    xDotV1A = MTH_xDot3R(p_stVectAB->xX, stVertexB.xX, p_stVectAB->xY, stVertexB.xY, p_stVectAB->xZ, stVertexB.xZ);

    xM = xDotV12 * xInvNorm;
    stVertex2.xX = xM * p_stVectAB->xX; stVertex2.xY = xM * p_stVectAB->xY; stVertex2.xZ = xM * p_stVectAB->xZ;

    if (!(stVertex2.xX == p_stVect12->xX && stVertex2.xY == p_stVect12->xY && stVertex2.xZ == p_stVect12->xZ))
    {

        stVertex2.xX -= p_stVect12->xX; stVertex2.xY -= p_stVect12->xY; stVertex2.xZ -= p_stVect12->xZ;

        xM = xDotV1A * xInvNorm;
        stW.xX = xM * p_stVectAB->xX; stW.xY = xM * p_stVectAB->xY; stW.xZ = xM * p_stVectAB->xZ;
        stW.xX -= stVertexB.xX; stW.xY -= stVertexB.xY; stW.xZ -= stVertexB.xZ;

        xA = MTH_xDot3R(stVertex2.xX, stVertex2.xX, stVertex2.xY, stVertex2.xY, stVertex2.xZ, stVertex2.xZ);
        xB = MTH_xDot3R(stVertex2.xX, stW.xX, stVertex2.xY, stW.xY, stVertex2.xZ, stW.xZ);
        xB += xB;
        xC = MTH_xDot3R(stW.xX, stW.xX, stW.xY, stW.xY, stW.xZ, stW.xZ) - xCylinderRadius * xCylinderRadius;

        switch (INT_fn_xTrinomeResolution(xA, xB, xC, &xT1, &xT2))
        {
        case 2:
            *p_xTSegment = MTH_M_xMin(xT1, xT2);
            if (*p_xTSegment < 0.0f || *p_xTSegment > 1.0f)
                return 0;
            break;
        case 0:
            return 0;
        case 1:
            if (xT1 >= 0.0f && xT1 <= 1.0f)
                *p_xTSegment = xT1;
            else
                return 0;
            break;
        }

        p_stHitSegment->xX = p_stVertex1->xX + *p_xTSegment * p_stVect12->xX;
        p_stHitSegment->xY = p_stVertex1->xY + *p_xTSegment * p_stVect12->xY;
        p_stHitSegment->xZ = p_stVertex1->xZ + *p_xTSegment * p_stVect12->xZ;

        xTLine = xInvNorm * (xDotV1A + xDotV12 * *p_xTSegment);
        if (xTLine >= 0.0f && xTLine <= 1.0f)
        {
            p_stHitLine->xX = p_stVertexA->xX + xTLine * p_stVectAB->xX;
            p_stHitLine->xY = p_stVertexA->xY + xTLine * p_stVectAB->xY;
            p_stHitLine->xZ = p_stVertexA->xZ + xTLine * p_stVectAB->xZ;
            return 1;
        }
        else
            return 0;
    }
    return 0;
}
#pragma pop


float INT_fn_xDistancePointToLine(MTH3D_tdstVector_* p_stPoint, MTH3D_tdstVector_* p_stVertexA, MTH3D_tdstVector_* p_stVectAB, float* p_xT, MTH3D_tdstVector_* p_stHit)
{
    if ((p_stVectAB->xX != 0.0f) || (p_stVectAB->xY != 0.0f) || (p_stVectAB->xZ != 0.0f))
    {
        float xDx;
        float xDy;
        float xDz;
        float xDen;
        float xNum;
        float xVx;
        float xVy;
        float xVz;
        xDx = p_stPoint->xX - p_stVertexA->xX;
        xDy = p_stPoint->xY - p_stVertexA->xY;
        xDz = p_stPoint->xZ - p_stVertexA->xZ;
        xNum = MTH_xDot3R(p_stVectAB->xX, xDx, p_stVectAB->xY, xDy, p_stVectAB->xZ, xDz);
        xVx = p_stVectAB->xX;
        xVy = p_stVectAB->xY;
        xVz = p_stVectAB->xZ;
        xDen = MTH_xDot3R(p_stVectAB->xX, p_stVectAB->xX, p_stVectAB->xY, p_stVectAB->xY, p_stVectAB->xZ, p_stVectAB->xZ);
        *p_xT = xNum / xDen;

        p_stHit->xX = p_stVertexA->xX + *p_xT * p_stVectAB->xX;
        p_stHit->xY = p_stVertexA->xY + *p_xT * p_stVectAB->xY;
        p_stHit->xZ = p_stVertexA->xZ + *p_xT * p_stVectAB->xZ;
    }
    else
    {
        *p_xT = 0.0f;
        *(unsigned int*)&p_stHit->xX = *(unsigned int*)&p_stVertexA->xX;
        *(unsigned int*)&p_stHit->xY = *(unsigned int*)&p_stVertexA->xY;
        *(unsigned int*)&p_stHit->xZ = *(unsigned int*)&p_stVertexA->xZ;
    }

    return MTH_xSqrt(MTH_xDot3R(p_stHit->xX - p_stPoint->xX, p_stHit->xX - p_stPoint->xX,
                                p_stHit->xY - p_stPoint->xY, p_stHit->xY - p_stPoint->xY,
                                p_stHit->xZ - p_stPoint->xZ, p_stHit->xZ - p_stPoint->xZ));
}
