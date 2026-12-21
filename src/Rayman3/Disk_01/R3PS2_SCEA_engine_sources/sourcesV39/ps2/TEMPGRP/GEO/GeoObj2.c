/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GEO\GeoObj2.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>
#include "r3/ENG.h"

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct MTH2D_tdstVector_ MTH2D_tdstVector_;
typedef struct GEO_tdstIndexedSprite_ GEO_tdstIndexedSprite_;
typedef struct GEO_tdstSprite_ GEO_tdstSprite_;

struct MTH2D_tdstVector_ {
    float xX; /* +0x0 */
    float xY; /* +0x4 */
};

struct GEO_tdstIndexedSprite_ {
    GEO_tdstSprite_* hSprite; /* +0x0 */
    MTH2D_tdstVector_ stSize; /* +0x4 */
    MTH3D_tdstVector_ stAxe; /* +0xc */
    ACP_tdst2DUVValues_ stUVpos; /* +0x18 */
    ACP_tdst2DUVValues_ stUVsize; /* +0x20 */
    short xCenterPoint; /* +0x28 */
};

struct GEO_tdstSprite_ {
    short xNbSprites; /* +0x0 */
    int d_xSpriteDrawMode; /* +0x4 */
    int d_xThresholds; /* +0x8 */
    MTH2D_tdstVector_* d_xSizeOfSprite; /* +0xc */
    MTH2D_tdstVector_* d_xDisplacementOfSprite; /* +0x10 */
    GLI_tdstMaterial_** d_hVisualMaterial; /* +0x14 */
};

void* HMU_fn_p_vMalloc(unsigned int u32Size, unsigned char bTempMalloc);

/* The R5900 accumulator ops and sqrt.s have no C form under the baseline. */
#define MTH_SQRT_TO(_result, _value) \
    asm { .set noreorder; sqrt.s _result, _value; nop; nop; .set reorder }
#define MTH_SQR3_TO(_result, _x, _y, _z) \
    asm { mula.s _x, _x }                  \
    asm { madda.s _y, _y }                 \
    asm { madd.s _result, _z, _z }

#define GEO_M_vFaceNormal(_n, _p0, _p1, _p2)                        \
    {                                                                \
        float _xAX = (_p1)->xX - (_p0)->xX;                          \
        float _xAY = (_p1)->xY - (_p0)->xY;                          \
        float _xAZ = (_p1)->xZ - (_p0)->xZ;                          \
        float _xBX = (_p2)->xX - (_p0)->xX;                          \
        float _xBY = (_p2)->xY - (_p0)->xY;                          \
        float _xBZ = (_p2)->xZ - (_p0)->xZ;                          \
        float _xResult;                                              \
        asm { mula.s _xAY, _xBZ }                                    \
        asm { msub.s _xResult, _xAZ, _xBY }                          \
        (_n)->xX = _xResult;                                         \
        asm { mula.s _xAZ, _xBX }                                    \
        asm { msub.s _xResult, _xAX, _xBZ }                          \
        (_n)->xY = _xResult;                                         \
        asm { mula.s _xAX, _xBY }                                    \
        asm { msub.s _xResult, _xAY, _xBX }                          \
        (_n)->xZ = _xResult;                                         \
    }

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void GEO_xComputeObjectNormals(GEO_tdstGeometricObject_* p_stObj);
void GEO_vComputeObjectParallelBox(GEO_tdstGeometricObject_* hObject, short xParallelBox);

GEO_tdstParallelBox_* GEO_hGetParallelBox(GEO_tdstGeometricObject_* hObject, short xParallelBox);
short GEO_xGetParallelBoxIndexOfElement(GEO_tdstGeometricObject_* hObject, short xIndexElement);
void GEO_fn_vUpdateMinMaxBoxWithPoint(MTH3D_tdstVector_* p_stMinPoint, MTH3D_tdstVector_* p_stMaxPoint, MTH3D_tdstVector_* p_stPoint);


/* addr: 0x002a3ed0  size: 176 bytes */
void GEO_fn_vUpdateMinMaxBoxWithPoint(MTH3D_tdstVector_* p_stMinPoint, MTH3D_tdstVector_* p_stMaxPoint, MTH3D_tdstVector_* p_stPoint)
{
    if (p_stPoint->xX < p_stMinPoint->xX)
        p_stMinPoint->xX = p_stPoint->xX;
    else if (p_stPoint->xX > p_stMaxPoint->xX)
        p_stMaxPoint->xX = p_stPoint->xX;
    if (p_stPoint->xY < p_stMinPoint->xY)
        p_stMinPoint->xY = p_stPoint->xY;
    else if (p_stPoint->xY > p_stMaxPoint->xY)
        p_stMaxPoint->xY = p_stPoint->xY;
    if (p_stPoint->xZ < p_stMinPoint->xZ)
        p_stMinPoint->xZ = p_stPoint->xZ;
    else if (p_stPoint->xZ > p_stMaxPoint->xZ)
        p_stMaxPoint->xZ = p_stPoint->xZ;
}

void GEO_vComputeObjectParallelBox(GEO_tdstGeometricObject_* hObject, short xParallelBox)
{
    GEO_tdstElementIndexedTriangles_* p_stETIT;
    GEO_tdstElementFaceMapDescriptors_* p_stEFMD;
    GEO_tdstElementPoints_* p_stEIP;
    GEO_tdstElementLines_* p_stEL;
    GEO_tdstElementSpheres_* p_stES;
    GEO_tdstElementAlignedBoxes_* p_stEAB;
    GEO_tdstElementCones_* p_stEC;
    GEO_tdstElementSprite_* p_stESt;
    short xIndexElement;
    short xIndexInElement;
    MTH3D_tdstVector_* p_stMinPoint;
    MTH3D_tdstVector_* p_stMaxPoint;
    GEO_tdstParallelBox_* hParallelBox;
    int bInit;

    bInit = 0;
    hParallelBox = GEO_hGetParallelBox(hObject, xParallelBox);
    if (hParallelBox) {
        p_stMinPoint = (MTH3D_tdstVector_*)&hParallelBox->stMinPoint;
        p_stMaxPoint = (MTH3D_tdstVector_*)&hParallelBox->stMaxPoint;
        for (xIndexElement = 0; xIndexElement < hObject->xNbElements; xIndexElement++) {
            if (GEO_xGetParallelBoxIndexOfElement(hObject, xIndexElement) != xParallelBox)
                continue;
            switch (((short*)hObject->d_xListOfElementsTypes)[xIndexElement]) {
            case 1:
                p_stETIT = ((GEO_tdstElementIndexedTriangles_**)hObject->d_stListOfElements)[xIndexElement];
                if (!bInit && p_stETIT->xNbFaces) {
                    *(int*)&p_stMinPoint->xX = *(int*)&hObject->d_stListOfPoints[p_stETIT->d_stListOfFacesTripled[0].a3_xIndex[0]].xX;
                    *(int*)&p_stMinPoint->xY = *(int*)&hObject->d_stListOfPoints[p_stETIT->d_stListOfFacesTripled[0].a3_xIndex[0]].xY;
                    *(int*)&p_stMinPoint->xZ = *(int*)&hObject->d_stListOfPoints[p_stETIT->d_stListOfFacesTripled[0].a3_xIndex[0]].xZ;
                    *(int*)&p_stMaxPoint->xX = *(int*)&hObject->d_stListOfPoints[p_stETIT->d_stListOfFacesTripled[0].a3_xIndex[0]].xX;
                    *(int*)&p_stMaxPoint->xY = *(int*)&hObject->d_stListOfPoints[p_stETIT->d_stListOfFacesTripled[0].a3_xIndex[0]].xY;
                    *(int*)&p_stMaxPoint->xZ = *(int*)&hObject->d_stListOfPoints[p_stETIT->d_stListOfFacesTripled[0].a3_xIndex[0]].xZ;
                    bInit = 1;
                }
                for (xIndexInElement = 0; xIndexInElement < p_stETIT->xNbFaces; xIndexInElement++) {
                    GEO_fn_vUpdateMinMaxBoxWithPoint(p_stMinPoint, p_stMaxPoint, &hObject->d_stListOfPoints[p_stETIT->d_stListOfFacesTripled[xIndexInElement].a3_xIndex[0]]);
                    GEO_fn_vUpdateMinMaxBoxWithPoint(p_stMinPoint, p_stMaxPoint, &hObject->d_stListOfPoints[p_stETIT->d_stListOfFacesTripled[xIndexInElement].a3_xIndex[1]]);
                    GEO_fn_vUpdateMinMaxBoxWithPoint(p_stMinPoint, p_stMaxPoint, &hObject->d_stListOfPoints[p_stETIT->d_stListOfFacesTripled[xIndexInElement].a3_xIndex[2]]);
                }
                break;
                    case 2:
                p_stEFMD = ((GEO_tdstElementFaceMapDescriptors_**)hObject->d_stListOfElements)[xIndexElement];
                if (!bInit && p_stEFMD->xNbFaces) {
                    *(int*)&p_stMinPoint->xX = *(int*)&hObject->d_stListOfPoints[p_stEFMD->d_stListOfFacesQuadrupled[0].stFaceTripled.a3_xIndex[0]].xX;
                    *(int*)&p_stMinPoint->xY = *(int*)&hObject->d_stListOfPoints[p_stEFMD->d_stListOfFacesQuadrupled[0].stFaceTripled.a3_xIndex[0]].xY;
                    *(int*)&p_stMinPoint->xZ = *(int*)&hObject->d_stListOfPoints[p_stEFMD->d_stListOfFacesQuadrupled[0].stFaceTripled.a3_xIndex[0]].xZ;
                    *(int*)&p_stMaxPoint->xX = *(int*)&hObject->d_stListOfPoints[p_stEFMD->d_stListOfFacesQuadrupled[0].stFaceTripled.a3_xIndex[0]].xX;
                    *(int*)&p_stMaxPoint->xY = *(int*)&hObject->d_stListOfPoints[p_stEFMD->d_stListOfFacesQuadrupled[0].stFaceTripled.a3_xIndex[0]].xY;
                    *(int*)&p_stMaxPoint->xZ = *(int*)&hObject->d_stListOfPoints[p_stEFMD->d_stListOfFacesQuadrupled[0].stFaceTripled.a3_xIndex[0]].xZ;
                    bInit = 1;
                }
                for (xIndexInElement = 0; xIndexInElement < p_stEFMD->xNbFaces; xIndexInElement++) {
                    GEO_fn_vUpdateMinMaxBoxWithPoint(p_stMinPoint, p_stMaxPoint, &hObject->d_stListOfPoints[p_stEFMD->d_stListOfFacesQuadrupled[xIndexInElement].stFaceTripled.a3_xIndex[0]]);
                    GEO_fn_vUpdateMinMaxBoxWithPoint(p_stMinPoint, p_stMaxPoint, &hObject->d_stListOfPoints[p_stEFMD->d_stListOfFacesQuadrupled[xIndexInElement].stFaceTripled.a3_xIndex[1]]);
                    GEO_fn_vUpdateMinMaxBoxWithPoint(p_stMinPoint, p_stMaxPoint, &hObject->d_stListOfPoints[p_stEFMD->d_stListOfFacesQuadrupled[xIndexInElement].stFaceTripled.a3_xIndex[2]]);
                }
                break;
                    case 3:
                p_stESt = ((GEO_tdstElementSprite_**)hObject->d_stListOfElements)[xIndexElement];
                if (!bInit && p_stESt->xNbSprites) {
                    *(int*)&p_stMinPoint->xX = *(int*)&hObject->d_stListOfPoints[p_stESt->d_stListOfSprites[0].xCenterPoint].xX;
                    *(int*)&p_stMinPoint->xY = *(int*)&hObject->d_stListOfPoints[p_stESt->d_stListOfSprites[0].xCenterPoint].xY;
                    *(int*)&p_stMinPoint->xZ = *(int*)&hObject->d_stListOfPoints[p_stESt->d_stListOfSprites[0].xCenterPoint].xZ;
                    *(int*)&p_stMaxPoint->xX = *(int*)&hObject->d_stListOfPoints[p_stESt->d_stListOfSprites[0].xCenterPoint].xX;
                    *(int*)&p_stMaxPoint->xY = *(int*)&hObject->d_stListOfPoints[p_stESt->d_stListOfSprites[0].xCenterPoint].xY;
                    *(int*)&p_stMaxPoint->xZ = *(int*)&hObject->d_stListOfPoints[p_stESt->d_stListOfSprites[0].xCenterPoint].xZ;
                    bInit = 1;
                }
                for (xIndexInElement = 0; xIndexInElement < p_stESt->xNbSprites; xIndexInElement++) {
                    GEO_fn_vUpdateMinMaxBoxWithPoint(p_stMinPoint, p_stMaxPoint, &hObject->d_stListOfPoints[p_stESt->d_stListOfSprites[xIndexInElement].xCenterPoint]);
                }
                break;
                    case 5:
                p_stEIP = ((GEO_tdstElementPoints_**)hObject->d_stListOfElements)[xIndexElement];
                if (!bInit && p_stEIP->xNbPoints) {
                    *(int*)&p_stMinPoint->xX = *(int*)&hObject->d_stListOfPoints[((short*)p_stEIP->d_xListOfPointIndex)[0]].xX;
                    *(int*)&p_stMinPoint->xY = *(int*)&hObject->d_stListOfPoints[((short*)p_stEIP->d_xListOfPointIndex)[0]].xY;
                    *(int*)&p_stMinPoint->xZ = *(int*)&hObject->d_stListOfPoints[((short*)p_stEIP->d_xListOfPointIndex)[0]].xZ;
                    *(int*)&p_stMaxPoint->xX = *(int*)&hObject->d_stListOfPoints[((short*)p_stEIP->d_xListOfPointIndex)[0]].xX;
                    *(int*)&p_stMaxPoint->xY = *(int*)&hObject->d_stListOfPoints[((short*)p_stEIP->d_xListOfPointIndex)[0]].xY;
                    *(int*)&p_stMaxPoint->xZ = *(int*)&hObject->d_stListOfPoints[((short*)p_stEIP->d_xListOfPointIndex)[0]].xZ;
                    bInit = 1;
                }
                for (xIndexInElement = 0; xIndexInElement < p_stEIP->xNbPoints; xIndexInElement++) {
                    GEO_fn_vUpdateMinMaxBoxWithPoint(p_stMinPoint, p_stMaxPoint, &hObject->d_stListOfPoints[((short*)p_stEIP->d_xListOfPointIndex)[xIndexInElement]]);
                }
                break;
                    case 6:
                p_stEL = ((GEO_tdstElementLines_**)hObject->d_stListOfElements)[xIndexElement];
                if (!bInit && p_stEL->xNbLines) {
                    *(int*)&p_stMinPoint->xX = *(int*)&hObject->d_stListOfPoints[p_stEL->d_stListOfLineIndex[0].a2_xIndex[0]].xX;
                    *(int*)&p_stMinPoint->xY = *(int*)&hObject->d_stListOfPoints[p_stEL->d_stListOfLineIndex[0].a2_xIndex[0]].xY;
                    *(int*)&p_stMinPoint->xZ = *(int*)&hObject->d_stListOfPoints[p_stEL->d_stListOfLineIndex[0].a2_xIndex[0]].xZ;
                    *(int*)&p_stMaxPoint->xX = *(int*)&hObject->d_stListOfPoints[p_stEL->d_stListOfLineIndex[0].a2_xIndex[0]].xX;
                    *(int*)&p_stMaxPoint->xY = *(int*)&hObject->d_stListOfPoints[p_stEL->d_stListOfLineIndex[0].a2_xIndex[0]].xY;
                    *(int*)&p_stMaxPoint->xZ = *(int*)&hObject->d_stListOfPoints[p_stEL->d_stListOfLineIndex[0].a2_xIndex[0]].xZ;
                    bInit = 1;
                }
                for (xIndexInElement = 0; xIndexInElement < p_stEL->xNbLines; xIndexInElement++) {
                    GEO_fn_vUpdateMinMaxBoxWithPoint(p_stMinPoint, p_stMaxPoint, &hObject->d_stListOfPoints[p_stEL->d_stListOfLineIndex[xIndexInElement].a2_xIndex[0]]);
                    GEO_fn_vUpdateMinMaxBoxWithPoint(p_stMinPoint, p_stMaxPoint, &hObject->d_stListOfPoints[p_stEL->d_stListOfLineIndex[xIndexInElement].a2_xIndex[1]]);
                }
                break;
                    case 7:
                p_stES = ((GEO_tdstElementSpheres_**)hObject->d_stListOfElements)[xIndexElement];
                if (!bInit && p_stES->xNbSpheres) {
                    *(int*)&p_stMinPoint->xX = *(int*)&hObject->d_stListOfPoints[p_stES->d_stListOfSpheres[0].xCenterPoint].xX;
                    *(int*)&p_stMinPoint->xY = *(int*)&hObject->d_stListOfPoints[p_stES->d_stListOfSpheres[0].xCenterPoint].xY;
                    *(int*)&p_stMinPoint->xZ = *(int*)&hObject->d_stListOfPoints[p_stES->d_stListOfSpheres[0].xCenterPoint].xZ;
                    *(int*)&p_stMaxPoint->xX = *(int*)&hObject->d_stListOfPoints[p_stES->d_stListOfSpheres[0].xCenterPoint].xX;
                    *(int*)&p_stMaxPoint->xY = *(int*)&hObject->d_stListOfPoints[p_stES->d_stListOfSpheres[0].xCenterPoint].xY;
                    *(int*)&p_stMaxPoint->xZ = *(int*)&hObject->d_stListOfPoints[p_stES->d_stListOfSpheres[0].xCenterPoint].xZ;
                    bInit = 1;
                }
                for (xIndexInElement = 0; xIndexInElement < p_stES->xNbSpheres; xIndexInElement++) {
                    GEO_fn_vUpdateMinMaxBoxWithPoint(p_stMinPoint, p_stMaxPoint, &hObject->d_stListOfPoints[p_stES->d_stListOfSpheres[xIndexInElement].xCenterPoint]);
                }
                break;
                    case 8:
                p_stEAB = ((GEO_tdstElementAlignedBoxes_**)hObject->d_stListOfElements)[xIndexElement];
                if (!bInit && p_stEAB->xNbAlignedBoxes) {
                    *(int*)&p_stMinPoint->xX = *(int*)&hObject->d_stListOfPoints[p_stEAB->d_stListOfAlignedBoxes[0].xMinPoint].xX;
                    *(int*)&p_stMinPoint->xY = *(int*)&hObject->d_stListOfPoints[p_stEAB->d_stListOfAlignedBoxes[0].xMinPoint].xY;
                    *(int*)&p_stMinPoint->xZ = *(int*)&hObject->d_stListOfPoints[p_stEAB->d_stListOfAlignedBoxes[0].xMinPoint].xZ;
                    *(int*)&p_stMaxPoint->xX = *(int*)&hObject->d_stListOfPoints[p_stEAB->d_stListOfAlignedBoxes[0].xMinPoint].xX;
                    *(int*)&p_stMaxPoint->xY = *(int*)&hObject->d_stListOfPoints[p_stEAB->d_stListOfAlignedBoxes[0].xMinPoint].xY;
                    *(int*)&p_stMaxPoint->xZ = *(int*)&hObject->d_stListOfPoints[p_stEAB->d_stListOfAlignedBoxes[0].xMinPoint].xZ;
                    bInit = 1;
                }
                for (xIndexInElement = 0; xIndexInElement < p_stEAB->xNbAlignedBoxes; xIndexInElement++) {
                    GEO_fn_vUpdateMinMaxBoxWithPoint(p_stMinPoint, p_stMaxPoint, &hObject->d_stListOfPoints[p_stEAB->d_stListOfAlignedBoxes[xIndexInElement].xMinPoint]);
                    GEO_fn_vUpdateMinMaxBoxWithPoint(p_stMinPoint, p_stMaxPoint, &hObject->d_stListOfPoints[p_stEAB->d_stListOfAlignedBoxes[xIndexInElement].xMaxPoint]);
                }
                break;
                    case 9:
                p_stEC = ((GEO_tdstElementCones_**)hObject->d_stListOfElements)[xIndexElement];
                if (!bInit && p_stEC->xNbCones) {
                    *(int*)&p_stMinPoint->xX = *(int*)&hObject->d_stListOfPoints[p_stEC->d_stListOfCones[0].xTopPoint].xX;
                    *(int*)&p_stMinPoint->xY = *(int*)&hObject->d_stListOfPoints[p_stEC->d_stListOfCones[0].xTopPoint].xY;
                    *(int*)&p_stMinPoint->xZ = *(int*)&hObject->d_stListOfPoints[p_stEC->d_stListOfCones[0].xTopPoint].xZ;
                    *(int*)&p_stMaxPoint->xX = *(int*)&hObject->d_stListOfPoints[p_stEC->d_stListOfCones[0].xTopPoint].xX;
                    *(int*)&p_stMaxPoint->xY = *(int*)&hObject->d_stListOfPoints[p_stEC->d_stListOfCones[0].xTopPoint].xY;
                    *(int*)&p_stMaxPoint->xZ = *(int*)&hObject->d_stListOfPoints[p_stEC->d_stListOfCones[0].xTopPoint].xZ;
                    bInit = 1;
                }
                for (xIndexInElement = 0; xIndexInElement < p_stEC->xNbCones; xIndexInElement++) {
                    GEO_fn_vUpdateMinMaxBoxWithPoint(p_stMinPoint, p_stMaxPoint, &hObject->d_stListOfPoints[p_stEC->d_stListOfCones[xIndexInElement].xTopPoint]);
                    GEO_fn_vUpdateMinMaxBoxWithPoint(p_stMinPoint, p_stMaxPoint, &hObject->d_stListOfPoints[p_stEC->d_stListOfCones[xIndexInElement].xBasePoint]);
                }
                break;
            }
        }
    }
}

#define MTH3D_M_vSubVector(VectDest, VectA, VectB) \
    { (VectDest)->xX = (VectA)->xX - (VectB)->xX; \
      (VectDest)->xY = (VectA)->xY - (VectB)->xY; \
      (VectDest)->xZ = (VectA)->xZ - (VectB)->xZ; }
#define MTH3D_M_vAddVector(VectDest, VectA, VectB) \
    { (VectDest)->xX = (VectB)->xX + (VectA)->xX; \
      (VectDest)->xY = (VectB)->xY + (VectA)->xY; \
      (VectDest)->xZ = (VectB)->xZ + (VectA)->xZ; }
#define MTH3D_M_vNullVector(VectDest) \
    { (VectDest)->xX = 0.0f; (VectDest)->xY = 0.0f; (VectDest)->xZ = 0.0f; }
#define MTH3D_M_bIsNullVector(VectA) \
    ((VectA)->xX == 0.0f && (VectA)->xY == 0.0f && (VectA)->xZ == 0.0f)
#define MTH3D_M_vSetVectorElements(VectDest, x, y, z) \
    { (VectDest)->xX = (x); (VectDest)->xY = (y); (VectDest)->xZ = (z); }
inline float MTH_xSqr3(float x, float y, float z)
{
    float r;
    MTH_SQR3_TO(r, x, y, z);
    return r;
}
inline float MTH_xSqrt(float x)
{
    float r;
    MTH_SQRT_TO(r, x);
    return r;
}
inline float MTH_xCross(float a, float b, float c, float d)
{
    float r;
    asm { mula.s a, b }
    asm { msub.s r, c, d }
    return r;
}
#define MTH3D_M_vNormalizeVector(VectDest, VectA) \
    { \
        register float xNorm = MTH_xSqrt(MTH_xSqr3((VectA)->xX, (VectA)->xY, (VectA)->xZ)); \
        if (xNorm != 0.0f) { \
            xNorm = 1.0f / xNorm; \
            (VectDest)->xX = xNorm * (VectA)->xX; \
            (VectDest)->xY = xNorm * (VectA)->xY; \
            (VectDest)->xZ = xNorm * (VectA)->xZ; \
        } \
    }
#define MTH3D_M_vCrossProductVectorWithoutBuffer(VectDest, VectA, VectB) \
    { \
        (VectDest)->xX = MTH_xCross((VectA)->xY, (VectB)->xZ, (VectA)->xZ, (VectB)->xY); \
        (VectDest)->xY = MTH_xCross((VectA)->xZ, (VectB)->xX, (VectA)->xX, (VectB)->xZ); \
        (VectDest)->xZ = MTH_xCross((VectA)->xX, (VectB)->xY, (VectA)->xY, (VectB)->xX); \
    }

inline void GEO_xComputeNormalWeightedBySurf(MTH3D_tdstVector_* p_stPResult, MTH3D_tdstVector_* p_stPA, MTH3D_tdstVector_* p_stPB, MTH3D_tdstVector_* p_stPC)
{
    MTH3D_tdstVector_ stEdgeAB, stEdgeAC;

    MTH3D_M_vSubVector(&stEdgeAB, p_stPB, p_stPA);
    MTH3D_M_vSubVector(&stEdgeAC, p_stPC, p_stPA);

    MTH3D_M_vCrossProductVectorWithoutBuffer(p_stPResult, &stEdgeAB, &stEdgeAC);
}

#pragma push
#pragma optimization_level 4
void GEO_xComputeObjectNormals(GEO_tdstGeometricObject_* p_stObj)
{
    MTH3D_tdstVector_ *p_stVertex, *p_stLastVertex, stNormalResult;
    GEO_tdstTripledIndex_ *p_stITStart, *p_stITLast;
    GEO_tdstElementIndexedTriangles_ *p_stLocalElement;
    GEO_tdstFaceMapTriangle_ *p_stITStartFMD, *p_stITLastFMD;
    GEO_tdstElementFaceMapDescriptors_ *p_stLocalElementFMD;
    short xIndex, xTriangleIndex;

    if (p_stObj->xNbPoints == 0)
        return;

    if (p_stObj->d_stListOfPointsNormals == NULL)
    {
        p_stObj->d_stListOfPointsNormals = (MTH3D_tdstVector_*)HMU_fn_p_vMalloc(sizeof(MTH3D_tdstVector_) * p_stObj->xNbPoints, 0);
    }

    p_stVertex = p_stObj->d_stListOfPointsNormals;
    p_stLastVertex = p_stVertex + p_stObj->xNbPoints;
    for (; p_stVertex < p_stLastVertex; p_stVertex++)
    {
        MTH3D_M_vNullVector(p_stVertex);
    }

    for (xIndex = 0; xIndex < p_stObj->xNbElements; xIndex++)
    {
        if (((short*)p_stObj->d_xListOfElementsTypes)[xIndex] == 1)
        {
            p_stLocalElement = ((GEO_tdstElementIndexedTriangles_**)p_stObj->d_stListOfElements)[xIndex];

            p_stITStart = p_stLocalElement->d_stListOfFacesTripled;
            p_stITLast = p_stITStart + p_stLocalElement->xNbFaces;
            for (xTriangleIndex = 0; p_stITStart < p_stITLast; p_stITStart++, xTriangleIndex++)
            {
                GEO_xComputeNormalWeightedBySurf(&stNormalResult, p_stObj->d_stListOfPoints + p_stITStart->a3_xIndex[0], p_stObj->d_stListOfPoints + p_stITStart->a3_xIndex[1], p_stObj->d_stListOfPoints + p_stITStart->a3_xIndex[2]);
                p_stLocalElement->d_stListOfFacesNormals[xTriangleIndex] = stNormalResult;

                if (!MTH3D_M_bIsNullVector(&stNormalResult))
                {
                    MTH3D_M_vAddVector(p_stObj->d_stListOfPointsNormals + p_stITStart->a3_xIndex[0], p_stObj->d_stListOfPointsNormals + p_stITStart->a3_xIndex[0], &stNormalResult);
                    MTH3D_M_vAddVector(p_stObj->d_stListOfPointsNormals + p_stITStart->a3_xIndex[1], p_stObj->d_stListOfPointsNormals + p_stITStart->a3_xIndex[1], &stNormalResult);
                    MTH3D_M_vAddVector(p_stObj->d_stListOfPointsNormals + p_stITStart->a3_xIndex[2], p_stObj->d_stListOfPointsNormals + p_stITStart->a3_xIndex[2], &stNormalResult);
                    MTH3D_M_vNormalizeVector(&p_stLocalElement->d_stListOfFacesNormals[xTriangleIndex], &p_stLocalElement->d_stListOfFacesNormals[xTriangleIndex]);
                }
            }
        }
        else if (((short*)p_stObj->d_xListOfElementsTypes)[xIndex] == 2)
        {
            p_stLocalElementFMD = ((GEO_tdstElementFaceMapDescriptors_**)p_stObj->d_stListOfElements)[xIndex];

            p_stITStartFMD = p_stLocalElementFMD->d_stListOfFacesQuadrupled;
            p_stITLastFMD = p_stITStartFMD + p_stLocalElementFMD->xNbFaces;
            for (xTriangleIndex = 0; p_stITStartFMD < p_stITLastFMD; p_stITStartFMD++, xTriangleIndex++)
            {
                GEO_xComputeNormalWeightedBySurf(&stNormalResult, p_stObj->d_stListOfPoints + p_stITStartFMD->stFaceTripled.a3_xIndex[0], p_stObj->d_stListOfPoints + p_stITStartFMD->stFaceTripled.a3_xIndex[1], p_stObj->d_stListOfPoints + p_stITStartFMD->stFaceTripled.a3_xIndex[2]);
                p_stLocalElementFMD->d_stListOfFacesNormals[xTriangleIndex] = stNormalResult;

                if (!MTH3D_M_bIsNullVector(&stNormalResult))
                {
                    MTH3D_M_vAddVector(p_stObj->d_stListOfPointsNormals + p_stITStartFMD->stFaceTripled.a3_xIndex[0], p_stObj->d_stListOfPointsNormals + p_stITStartFMD->stFaceTripled.a3_xIndex[0], &stNormalResult);
                    MTH3D_M_vAddVector(p_stObj->d_stListOfPointsNormals + p_stITStartFMD->stFaceTripled.a3_xIndex[1], p_stObj->d_stListOfPointsNormals + p_stITStartFMD->stFaceTripled.a3_xIndex[1], &stNormalResult);
                    MTH3D_M_vAddVector(p_stObj->d_stListOfPointsNormals + p_stITStartFMD->stFaceTripled.a3_xIndex[2], p_stObj->d_stListOfPointsNormals + p_stITStartFMD->stFaceTripled.a3_xIndex[2], &stNormalResult);
                    MTH3D_M_vNormalizeVector(&p_stLocalElementFMD->d_stListOfFacesNormals[xTriangleIndex], &p_stLocalElementFMD->d_stListOfFacesNormals[xTriangleIndex]);
                }
            }
        }
    }

    p_stVertex = p_stObj->d_stListOfPointsNormals;
    p_stLastVertex = p_stVertex + p_stObj->xNbPoints;
    for (; p_stVertex < p_stLastVertex; p_stVertex++)
    {
        if (MTH3D_M_bIsNullVector(p_stVertex))
        {
            MTH3D_M_vSetVectorElements(p_stVertex, 0.0f, 0.0f, 1.0f);
        }
        else
        {
            MTH3D_M_vNormalizeVector(p_stVertex, p_stVertex);
        }
    }
}
#pragma pop
