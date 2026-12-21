/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\PO\Specif\PhObjs.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>
#include "r3/GEO.h"
#include "r3/MOR.h"

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct COL_tdstCollideObject_ COL_tdstCollideObject_;
typedef struct PIC_tdstPickedObject_ PIC_tdstPickedObject_;
typedef struct tdstPhysicalCollSet_ tdstPhysicalCollSet_;
typedef struct COL_tdstBoundingSphere_ COL_tdstBoundingSphere_;
typedef struct PO_tdstPhysicalObject_ PO_tdstPhysicalObject_;

struct COL_tdstBoundingSphere_ {
    MTH4D_tdstVector_ stCenterPoint; /* +0x0 */
    float xRadius; /* +0x10 */
};

struct PO_tdstPhysicalObject_ {
    GEO_tdstVisualSet_* _hVisualSet; /* +0x0 */
    tdstPhysicalCollSet_* _hCollideSet; /* +0x4 */
    COL_tdstBoundingSphere_* _hVisualBoundingVolume; /* +0x8 */
    COL_tdstBoundingSphere_* _hCollideBoundingVolume; /* +0xc */
};

typedef struct MAT_tdstTransformation_ MAT_tdstTransformation_;
typedef struct GLI_tdstDataOfElement_ GLI_tdstDataOfElement_;

typedef enum PIC_tdeModePicking_ {
    PIC_C_ModePickingFace = 0,
    PIC_C_ModePickingEdge = 1,
    PIC_C_ModePickingPoint = 2,
} PIC_tdeModePicking_;

struct MAT_tdstTransformation_ {
    int eType; /* +0x0 */
    unsigned char _extractor_padding_00[12]; /* implicitly added by extractor; +0x4..0xf */
    MTH4D_tdstMatrix_ stTransformMatrix; /* +0x10 */
    MTH4D_tdstVector_ stScaleVector; /* +0x50 */
};

struct GLI_tdstDataOfElement_ {
    MTH3D_tdstVector_ stHit; /* +0x0 */
    float xDistance; /* +0xc */
    short xElements; /* +0x10 */
    short xIndexOfFace; /* +0x12 */
    short xIndexOfEdge; /* +0x14 */
    short xIndexOfPoint; /* +0x16 */
};

struct PIC_tdstPickedObject_ {
    PIC_tdeModePicking_ xModePicking; /* +0x0 */
    short xNbElements; /* +0x4 */
    GLI_tdstDataOfElement_ aDEF_stDataOfElement[3]; /* +0x8 */
};

extern MAT_tdstTransformation_* g_p_stCurrentMatrix;
unsigned char INT_fn_bIntersectSegmentWithFaceOfCollideObject(MTH3D_tdstVector_* p_stVertexA, MTH3D_tdstVector_* p_stVertexB, MTH3D_tdstVector_* p_stVectAB, COL_tdstCollideObject_* p_stGeomObj, short xNbMaxElements, short* p_xNbElements, GLI_tdstDataOfElement_* d_stDataOfElement);

#define MTH_SQRT_TO(_result, _value) \
    asm { sqrt.s _result, _value }
#define MTH_SQR3_TO(_result, _x, _y, _z) \
    asm { mula.s _x, _x }                  \
    asm { madda.s _y, _y }                 \
    asm { madd.s _result, _z, _z }

#define MTH3D_M_vAddVector(VectDest, VectA, VectB) \
    { (VectDest)->xX = (VectA)->xX + (VectB)->xX; \
      (VectDest)->xY = (VectA)->xY + (VectB)->xY; \
      (VectDest)->xZ = (VectA)->xZ + (VectB)->xZ; }

/* addr: 0x003181f0  size: 8 bytes */
GEO_tdstVisualSet_* PO_fn_hGetVisualSet(PO_tdstPhysicalObject_* _hPhysicalObject)
{
    return *(GEO_tdstVisualSet_**)_hPhysicalObject;
}

/* MTH3D inline: distance between two points (R5900 accumulator and sqrt.s
 * have no C form; same helper macros as DNMCame.c). */
inline float MTH3D_M_xVectorGap(MTH3D_tdstVector_* VectA, MTH3D_tdstVector_* VectB)
{
    float xX;
    float xY;
    float xZ;
    float xResult;

    xZ = VectA->xZ - VectB->xZ;
    xY = VectA->xY - VectB->xY;
    xX = VectA->xX - VectB->xX;
    MTH_SQR3_TO(xResult, xX, xY, xZ);
    MTH_SQRT_TO(xResult, xResult);
    return xResult;
}

/* MatSp.h inline: the VU0 macro-mode instructions have no C form. */
inline void MAT_fn_vApplyOnVertex(MTH3D_tdstVector_* VectDest, MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* VectA)
{
    MTH4D_tdstVector_ Vtmp;
    MTH4D_tdstMatrix_* p_stMatrix;
    MTH4D_tdstVector_* p_stVtmp;

    p_stMatrix = &_hTransform->stTransformMatrix;
    *(unsigned int*)&Vtmp.xX = ((unsigned int*)VectA)[0]; *(unsigned int*)&Vtmp.xY = ((unsigned int*)VectA)[1]; *(unsigned int*)&Vtmp.xZ = ((unsigned int*)VectA)[2];
    p_stVtmp = &Vtmp;
    /* noreorder pins the VU0 block to retail's schedule. */
asm { .set noreorder }
asm {
        lqc2 vf1, 0x0(p_stVtmp)
        lqc2 vf2, 0x0(p_stMatrix)
        lqc2 vf3, 0x10(p_stMatrix)
        lqc2 vf4, 0x20(p_stMatrix)
        lqc2 vf5, 0x30(p_stMatrix)
        vmulax.xyzw ACC, vf2, vf1x
        vmadday.xyzw ACC, vf3, vf1y
        vmaddaz.xyzw ACC, vf4, vf1z
        vmaddw.xyzw vf6, vf5, vf0w
        nop
        nop
        sqc2 vf6, 0x0(p_stVtmp)
    }
asm { .set reorder }
    ((unsigned int*)VectDest)[0] = *(unsigned int*)&Vtmp.xX; ((unsigned int*)VectDest)[1] = *(unsigned int*)&Vtmp.xY; ((unsigned int*)VectDest)[2] = *(unsigned int*)&Vtmp.xZ;
}

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
int PIC_bIntersectSegmentWithCollideObject(MTH3D_tdstVector_* p_stCameraPos, MTH3D_tdstVector_* p_stVertex12, COL_tdstCollideObject_* p_stObject, PIC_tdstPickedObject_* p_stPickedObject);
tdstPhysicalCollSet_* PO_fn_hGetCollideSet(PO_tdstPhysicalObject_* _hPhysicalObject);


tdstPhysicalCollSet_* PO_fn_hGetCollideSet(PO_tdstPhysicalObject_* _hPhysicalObject)
{
    return _hPhysicalObject->_hCollideSet;
}

int PIC_bIntersectSegmentWithCollideObject(MTH3D_tdstVector_* p_stCameraPos, MTH3D_tdstVector_* p_stVertex12, COL_tdstCollideObject_* p_stObject, PIC_tdstPickedObject_* p_stPickedObject)
{
    short i;
    MTH3D_tdstVector_ stSouris3D;
    MTH3D_tdstVector_ stTemp;
    int bReturn;
    int bTest;
    short xNbElements;

    MTH3D_M_vAddVector(&stSouris3D, p_stCameraPos, p_stVertex12);
    bReturn = 0;
    bTest = INT_fn_bIntersectSegmentWithFaceOfCollideObject(p_stCameraPos, &stSouris3D, p_stVertex12, p_stObject, 3, &xNbElements, p_stPickedObject->aDEF_stDataOfElement);
    if (bTest)
    {
        MAT_fn_vApplyOnVertex(&stTemp, g_p_stCurrentMatrix, p_stCameraPos);
        for (i = 0; i < xNbElements; i++)
        {
            MAT_fn_vApplyOnVertex(&p_stPickedObject->aDEF_stDataOfElement[i].stHit, g_p_stCurrentMatrix, &p_stPickedObject->aDEF_stDataOfElement[i].stHit);
            p_stPickedObject->aDEF_stDataOfElement[i].xDistance = MTH3D_M_xVectorGap(&stTemp, &p_stPickedObject->aDEF_stDataOfElement[i].stHit);
        }
        p_stPickedObject->xNbElements = xNbElements;
        bReturn = 1;
        p_stPickedObject->xModePicking = PIC_C_ModePickingFace;
    }
    return bReturn;
}
