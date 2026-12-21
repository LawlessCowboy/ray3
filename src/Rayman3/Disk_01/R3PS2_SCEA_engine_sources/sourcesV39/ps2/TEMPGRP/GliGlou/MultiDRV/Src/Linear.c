/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\MultiDRV\Src\Linear.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>
#include "r3/GEO.h"
#include "r3/GLI.h"
#include "r3/HIE.h"

/* Defined by the light-list implementation; shared with the multi-driver. */
extern unsigned char g_ucTableOfActiveLightsForChar[300];

int GLI_BIG_GLOBALS_p_stObj;
int GLI_BIG_GLOBALS_GLI_TurnedScaledDisplecedPoint;
MAT_tdstTransformation_ GLI_BIG_GLOBALS_gs_st_CurrentMatrixMultiplyedWithCameraMatrix;

typedef union {
    MTH4D_tdstVector_ v;
    int i[4];
} GLI_UV4;
inline float MTH3D_M_xDotProduct(float _xAX, float _xBX, float _xAY, float _xBY, float _xAZ, float _xBZ)
{
    float _xResult;
    asm { mula.s _xAX, _xBX }
    asm { madda.s _xAY, _xBY }
    asm { madd.s _xResult, _xAZ, _xBZ }
    return _xResult;
}

/* addr: 0x002a9300  size: 352 bytes */
void GLI_xSerialLinearOp(int lNbOfVertex, MTH3D_tdstVector_* p_stSource, GLI_tdstAligned3DVector_* p_stDest, MAT_tdstTransformation_* p_stMatrix)
{
    GLI_UV4 stX;
    GLI_UV4 stY;
    GLI_UV4 stZ;
    GLI_UV4 stTrans;
    GLI_tdstAligned3DVector_* param0;
    float fSwapValue;

    param0 = p_stDest + lNbOfVertex;
    stX.i[0] = *(int*)&p_stMatrix->stTransformMatrix.stCol_0.xX; stX.i[1] = *(int*)&p_stMatrix->stTransformMatrix.stCol_0.xY; stX.i[2] = *(int*)&p_stMatrix->stTransformMatrix.stCol_0.xZ; stY.i[0] = *(int*)&p_stMatrix->stTransformMatrix.stCol_1.xX; stY.i[1] = *(int*)&p_stMatrix->stTransformMatrix.stCol_1.xY; stY.i[2] = *(int*)&p_stMatrix->stTransformMatrix.stCol_1.xZ; stZ.i[0] = *(int*)&p_stMatrix->stTransformMatrix.stCol_2.xX; stZ.i[1] = *(int*)&p_stMatrix->stTransformMatrix.stCol_2.xY; stZ.i[2] = *(int*)&p_stMatrix->stTransformMatrix.stCol_2.xZ;
    fSwapValue = stX.v.xY; stX.v.xY = stY.v.xX; stY.v.xX = fSwapValue;
    fSwapValue = stX.v.xZ; stX.v.xZ = stZ.v.xX; stZ.v.xX = fSwapValue;
    fSwapValue = stY.v.xZ; stY.v.xZ = stZ.v.xY; stZ.v.xY = fSwapValue;
    stTrans.i[0] = *(int*)&p_stMatrix->stTransformMatrix.stCol_3.xX; stTrans.i[1] = *(int*)&p_stMatrix->stTransformMatrix.stCol_3.xY; stTrans.i[2] = *(int*)&p_stMatrix->stTransformMatrix.stCol_3.xZ;
    for (; p_stDest < param0; p_stDest++, p_stSource++)
    {
        p_stDest->xX = stTrans.v.xX + MTH3D_M_xDotProduct(stX.v.xX, p_stSource->xX, stX.v.xY, p_stSource->xY, stX.v.xZ, p_stSource->xZ);
        p_stDest->xY = stTrans.v.xY + MTH3D_M_xDotProduct(stY.v.xX, p_stSource->xX, stY.v.xY, p_stSource->xY, stY.v.xZ, p_stSource->xZ);
        p_stDest->xZ = stTrans.v.xZ + MTH3D_M_xDotProduct(stZ.v.xX, p_stSource->xX, stZ.v.xY, p_stSource->xY, stZ.v.xZ, p_stSource->xZ);
    }
}
