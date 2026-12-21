/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\SPO\HieSpObj.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct COL_tdstBoundingSphere_ COL_tdstBoundingSphere_;
typedef struct COL_tdstCollideObject_ COL_tdstCollideObject_;
typedef struct COL_tdstParallelBox_ COL_tdstParallelBox_;
typedef struct GLI_tdstLight_ GLI_tdstLight_;
typedef struct HIE_tdstPickInfo_ HIE_tdstPickInfo_;
typedef struct IPO_tdstInstanciatedPhysicalObject_ IPO_tdstInstanciatedPhysicalObject_;
typedef struct PO_tdstPhysicalObject_ PO_tdstPhysicalObject_;
typedef struct SECT_tdstSector_ SECT_tdstSector_;
typedef struct tdstEngineObject_ tdstEngineObject_;
typedef struct tdstPhysicalCollSet_ tdstPhysicalCollSet_;
typedef struct MTH4D_tdstVector_ MTH4D_tdstVector_;
typedef struct GEO_tdstParallelBox_ GEO_tdstParallelBox_;
typedef struct HIE_tdstModifierObject_ HIE_tdstModifierObject_;
typedef union HIE_tduLinkedObject_ HIE_tduLinkedObject_;
typedef struct MTH3D_tdstVector_ MTH3D_tdstVector_;
typedef struct HIE_tdstSuperObject_ HIE_tdstSuperObject_;
typedef struct MTH4D_tdstMatrix_ MTH4D_tdstMatrix_;
typedef struct MAT_tdstTransformation_ MAT_tdstTransformation_;
typedef struct GEO_tdstEdge_ GEO_tdstEdge_;
typedef struct GEO_tdstDoubledIndex_ GEO_tdstDoubledIndex_;
typedef struct GEO_tdstGeometricObject_ GEO_tdstGeometricObject_;
typedef struct GLI_tdstDataOfElement_ GLI_tdstDataOfElement_;
typedef struct PIC_tdstPickedObject_ PIC_tdstPickedObject_;

typedef enum PIC_tdeModePicking_ {
    PIC_C_ModePickingFace = 0,
    PIC_C_ModePickingEdge = 1,
    PIC_C_ModePickingPoint = 2,
} PIC_tdeModePicking_;

typedef enum MAT_tdeTranformationType_ {
    MAT_eTransform_Uninitialized = 0,
    MAT_eTransform_Identity = 1,
    MAT_eTransform_Translation = 2,
    MAT_eTransform_Zoom = 3,
    MAT_eTransform_Scale = 4,
    MAT_eTransform_Rotation = 5,
    MAT_eTransform_RotationZoom = 6,
    MAT_eTransform_RotationScale = 7,
    MAT_eTransform_ComplexRotationScale = 8,
    MAT_eTransform_Undefined = 9,
} MAT_tdeTranformationType_;

struct MTH4D_tdstVector_ {
    float xX; /* +0x0 */
    float xY; /* +0x4 */
    float xZ; /* +0x8 */
    float xW; /* +0xc */
} __attribute__((aligned(16)));

struct GEO_tdstParallelBox_ {
    MTH4D_tdstVector_ stMinPoint; /* +0x0 */
    MTH4D_tdstVector_ stMaxPoint; /* +0x10 */
};

struct HIE_tdstModifierObject_ {
    GEO_tdstGeometricObject_* p_stGeometricObject; /* +0x0 */
    int lMulIntensity; /* +0x4 */
    int lAddIntensity; /* +0x8 */
};

union HIE_tduLinkedObject_ {
    HIE_tdstSuperObject_* p_stSuperObject; /* +0x0 */
    GEO_tdstGeometricObject_* p_stGeometricObject; /* +0x0 */
    PO_tdstPhysicalObject_* p_stPhysicalObject; /* +0x0 */
    IPO_tdstInstanciatedPhysicalObject_* p_stInstanciatedPhysicalObject; /* +0x0 */
    SECT_tdstSector_* p_stSector; /* +0x0 */
    tdstEngineObject_* p_stCharacter; /* +0x0 */
    GLI_tdstLight_* p_stLight; /* +0x0 */
    HIE_tdstModifierObject_* p_stModifierObject; /* +0x0 */
    int p_Void; /* +0x0 */
};

struct MTH3D_tdstVector_ {
    float xX; /* +0x0 */
    float xY; /* +0x4 */
    float xZ; /* +0x8 */
};

struct GLI_tdstDataOfElement_ {
    MTH3D_tdstVector_ stHit;
    float xDistance;
    short xElements;
    short xIndexOfFace;
    short xIndexOfEdge;
    short xIndexOfPoint;
};

struct PIC_tdstPickedObject_ {
    PIC_tdeModePicking_ xModePicking;
    short xNbElements;
    GLI_tdstDataOfElement_ aDEF_stDataOfElement[3];
};

struct HIE_tdstSuperObject_ {
    unsigned int ulTypeOfLinkedObject; /* +0x0 */
    HIE_tduLinkedObject_ hLinkedObject; /* +0x4 */
    HIE_tdstSuperObject_* hFirstElementDyn; /* +0x8 */
    HIE_tdstSuperObject_* hLastElementDyn; /* +0xc */
    int lNumberOfElementsDyn; /* +0x10 */
    HIE_tdstSuperObject_* hNextBrotherDyn; /* +0x14 */
    HIE_tdstSuperObject_* hPrevBrotherDyn; /* +0x18 */
    HIE_tdstSuperObject_* hFatherDyn; /* +0x1c */
    MAT_tdstTransformation_* hLocalMatrix; /* +0x20 */
    MAT_tdstTransformation_* hGlobalMatrix; /* +0x24 */
    int lLastComputeFrame; /* +0x28 */
    int lDrawModeMask; /* +0x2c */
    unsigned int ulFlags; /* +0x30 */
    int hVisualBoundingVolume; /* +0x34 */
    int hCollideBoundingVolume; /* +0x38 */
    MTH3D_tdstVector_ stSemiLookAtVector; /* +0x3c */
    float fTransparenceLevel; /* +0x48 */
    unsigned int ulOutlineColor; /* +0x4c */
    int lDisplayPrioriry; /* +0x50 */
    int lIL_Status; /* +0x54 */
    MTH3D_tdstVector_ stIL_AmbientColor; /* +0x58 */
    MTH3D_tdstVector_ stIL_ParallelDirection; /* +0x64 */
    MTH3D_tdstVector_ stIL_ParallelColor; /* +0x70 */
    unsigned char ucSuperImposedOnWhichViewport; /* +0x7c */
    unsigned char bIsSPO; /* +0x7d */
    unsigned char xTransition; /* +0x7e */
};

struct MTH4D_tdstMatrix_ {
    MTH4D_tdstVector_ stCol_0; /* +0x0 */
    MTH4D_tdstVector_ stCol_1; /* +0x10 */
    MTH4D_tdstVector_ stCol_2; /* +0x20 */
    MTH4D_tdstVector_ stCol_3; /* +0x30 */
};

struct MAT_tdstTransformation_ {
    MAT_tdeTranformationType_ eType; /* +0x0 */
    unsigned char _extractor_padding_00[12]; /* implicitly added by extractor; +0x4..0xf */
    MTH4D_tdstMatrix_ stTransformMatrix; /* +0x10 */
    MTH4D_tdstVector_ stScaleVector; /* +0x50 */
};

struct GEO_tdstEdge_ {
    short xPoints[2]; /* +0x0 */
    MTH3D_tdstVector_ st_VectorPoints[2]; /* +0x4 */
};

struct GEO_tdstDoubledIndex_ {
    short a2_xIndex[2]; /* +0x0 */
};

struct GEO_tdstGeometricObject_ {
    MTH3D_tdstVector_* d_stListOfPoints; /* +0x0 */
    MTH3D_tdstVector_* d_stListOfPointsNormals; /* +0x4 */
    int d_dfVertexTransparency; /* +0x8 */
    int d_xListOfElementsTypes; /* +0xc */
    int d_stListOfElements; /* +0x10 */
    GEO_tdstEdge_* d_stListOfEdges; /* +0x14 */
    GEO_tdstParallelBox_* d_stListOfParallelBoxes; /* +0x18 */
    unsigned int ulType; /* +0x1c */
    short xNbPoints; /* +0x20 */
    short xNbElements; /* +0x22 */
    short xNbEdges; /* +0x24 */
    short xNbParallelBoxes; /* +0x26 */
    float xBoudingSphereRadius; /* +0x28 */
    unsigned char _extractor_padding_00[4]; /* implicitly added by extractor; +0x2c..0x2f */
    MTH4D_tdstVector_ xBoudingSphereCenter; /* +0x30 */
    GEO_tdstDoubledIndex_* d_stListOfEdgesDI; /* +0x40 */
    short xNbEdgesDI; /* +0x44 */
    short xNbOctreeEdges; /* +0x46 */
    int bUsedForShadowDrawing; /* +0x48 */
    int bUsedForShadowCreating; /* +0x4c */
    int pSDC_Data; /* +0x50 */
    unsigned int bIsStatic; /* +0x54 */
    unsigned int glDisplayList; /* +0x58 */
    unsigned char bVTForSinus; /* +0x5c */
};

unsigned char g_ucContext;
unsigned int PS2_MatStackIndex;
MAT_tdstTransformation_ PS2_MatStack[51];
MAT_tdstTransformation_* g_pstMatrix;
unsigned char gd_ucContextOfSPOSave[32];
int HIE_gs_lCurrentFrame;
MAT_tdstTransformation_ Global_tempCamStackMatrix;
MAT_tdstTransformation_* HIE_g_hCurrentMatrix;
MAT_tdstTransformation_ HIE_g_a_stCameraMatrixStack[51];
MAT_tdstTransformation_* g_p_stCurrentMatrix;
MAT_tdstTransformation_* HIE_g_a_hMatrixStack[50];
int HIE_g_lNbMatrixInStack;
short g_xFixIndexSave;
short g_xFixIndex;
int gd_hFixSPO[32];
int gd_hFixSPOSave[32];

struct HIE_tdstPickInfo_ {
    HIE_tdstSuperObject_* hSprObject; /* +0x0 */
    GEO_tdstGeometricObject_* hGeoObject; /* +0x4 */
    COL_tdstCollideObject_* hCollideObject; /* +0x8 */
    PIC_tdstPickedObject_ stPickedObject; /* +0xc */
};
struct COL_tdstBoundingSphere_ {
    MTH4D_tdstVector_ stCenterPoint; /* +0x0 */
    float xRadius; /* +0x10 */
};

extern unsigned char SHW_g_bCurrentlyDrawingShadow;
extern unsigned int g_ulSpoMask;
unsigned int fn_ulStandardGameGetCustomBitsSO(HIE_tdstSuperObject_* _hSO);
void HIE_fn_vPushMatrix(HIE_tdstSuperObject_* _hSprObj);
MTH3D_tdstVector_* COL_fn_pGetMinPointOfParallelBox(COL_tdstParallelBox_* _hBox);
MTH3D_tdstVector_* COL_fn_pGetMaxPointOfParallelBox(COL_tdstParallelBox_* _hBox);
static void MAT_fn_vApplyOnVertex(MTH3D_tdstVector_* VectDest, MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* VectA);
void MAT_fn_vApplyOnVector(MTH3D_tdstVector_* _p_stDest, MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* _p_stSource);
void MAT_fn_vInvert(MAT_tdstTransformation_* _hDest, MAT_tdstTransformation_* _hSource);
float MAT_fn_xGetMaxScaleNonOpt(MAT_tdstTransformation_* _hTransform);
unsigned char INT_fn_bDetectIntersectSegmentWithSphere(MTH3D_tdstVector_* p_stVertexA, MTH3D_tdstVector_* p_stVectAB, MTH3D_tdstVector_* p_stSphereCenter, float xSphereRadius);
unsigned char INT_fn_bDetectIntersectSegmentWithBox(MTH3D_tdstVector_* p_stVertex1, MTH3D_tdstVector_* p_stVect12, MTH3D_tdstVector_* p_stMinPoint, MTH3D_tdstVector_* p_stMaxPoint, float* _p_xT);
tdstPhysicalCollSet_* PO_fn_hGetCollideSet(PO_tdstPhysicalObject_* hPO);
PO_tdstPhysicalObject_* IPO_fn_hGetPhysicalObject(IPO_tdstInstanciatedPhysicalObject_* hIPO);
COL_tdstCollideObject_* PCS_fn_hGetZdrGeoObjOfPhysicalCollSet(tdstPhysicalCollSet_* _hPhyCollSet);
COL_tdstCollideObject_* fn_hMakeOneObjectFromManyZdx(unsigned char _ucZoneType, HIE_tdstSuperObject_* _hCharacter);
int PIC_bIntersectSegmentWithCollideObject(MTH3D_tdstVector_* p_stCameraPos, MTH3D_tdstVector_* p_stVertex12, COL_tdstCollideObject_* p_stObject, PIC_tdstPickedObject_* p_stPickedObject);

/* MatSp.h inline MAT_fn_vApplyOnVertex: the VU0 macro-mode instructions have no
   C form.  Retail expands it at one call site of
   fn_xIntersectSegmentWithRepositioningSuperObject and calls this unit's
   out-of-line copy (0x00320ad0) at the other; MWCC cannot split one function
   that way, so the expanded site uses this static copy. */
static inline void MAT_M_vApplyOnVertex(MTH3D_tdstVector_* VectDest, MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* VectA)
{
    MTH4D_tdstVector_ Vtmp;
    MTH4D_tdstVector_* p_stVtmp;
    MTH4D_tdstMatrix_* p_stMatrix;

    p_stVtmp = &Vtmp; p_stMatrix = &_hTransform->stTransformMatrix;
    *(unsigned int*)&Vtmp.xX = *(unsigned int*)&VectA->xX; *(unsigned int*)&Vtmp.xY = *(unsigned int*)&VectA->xY; *(unsigned int*)&Vtmp.xZ = *(unsigned int*)&VectA->xZ;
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

inline float MAT_M_xGetMaxScale(MAT_tdstTransformation_* _hTransform)
{
    if (_hTransform->eType == MAT_eTransform_Identity || _hTransform->eType == MAT_eTransform_Translation || _hTransform->eType == MAT_eTransform_Rotation)
        return 1.0f;
    return MAT_fn_xGetMaxScaleNonOpt(_hTransform);
}

inline float COL_fn_xGetRadiusOfBoundingSphere(COL_tdstBoundingSphere_* _hBoundingSphere)
{
    return _hBoundingSphere->xRadius;
}

inline unsigned char fn_bDetectIntersectSegmentWithBoundingSphere(MAT_tdstTransformation_* _p_stCurrentMatrix, MTH3D_tdstVector_* _p_stVertexA, MTH3D_tdstVector_* _p_stVectAB, COL_tdstBoundingSphere_* _hBoundingSphere)
{
    MTH3D_tdstVector_ stGlobalSphereCenter;
    float xScaledRadius;

    MAT_fn_vApplyOnVertex(&stGlobalSphereCenter, _p_stCurrentMatrix, (MTH3D_tdstVector_*)&_hBoundingSphere->stCenterPoint);
    xScaledRadius = COL_fn_xGetRadiusOfBoundingSphere(_hBoundingSphere) * MAT_M_xGetMaxScale(_p_stCurrentMatrix);
    return INT_fn_bDetectIntersectSegmentWithSphere(_p_stVertexA, _p_stVectAB, &stGlobalSphereCenter, xScaledRadius);
}

#define HIE_M_vPopMatrix() \
    if (HIE_g_lNbMatrixInStack) { \
        HIE_g_lNbMatrixInStack--; \
        g_p_stCurrentMatrix = HIE_g_hCurrentMatrix = HIE_g_a_hMatrixStack[HIE_g_lNbMatrixInStack - 1]; \
    }

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
short fn_xIntersectSegmentWithRepositioningSuperObject(MTH3D_tdstVector_* p_stVertexA, MTH3D_tdstVector_* p_stVectAB, HIE_tdstSuperObject_* _hSprObj, HIE_tdstPickInfo_* p_stPickInfo, short* p_xNbPickInfo);
MAT_tdstTransformation_* HIE_fn_pGetCurrentInCamCoordsMatrix(void);
MAT_tdstTransformation_* HIE_fn_pGetCurrentInCamCoordsMatrixFastPS2(void);
void HIE_fn_vStartPS2MatStack(void);
void HIE_fn_vInitPS2MatStack(void);
void HIE_fn_vApplyFunctionOnHierarchy(HIE_tdstSuperObject_* _hSprObj, void (*_fn_vApplyFunction)(HIE_tdstSuperObject_*));
void HIE_fn_vInvalidateHierarchy(HIE_tdstSuperObject_* _hSprObj);
void HIE_fn_vRefreshHierarchy(HIE_tdstSuperObject_* _hSprObj);
void HIE_fn_vChangeFather(HIE_tdstSuperObject_* _hSprObj, HIE_tdstSuperObject_* _hNewFather, unsigned char _bAtHead);
void HIE_fn_vComputeNewRelativeMatrix(HIE_tdstSuperObject_* _hSprObj);
void HIE_fn_vPushMatrix(HIE_tdstSuperObject_* _hSprObj);
void HIE_fn_vInitGlobalMatrixFrameCounter(int lValue);
void HIE_fn_vInvalidateOneGlobalMatrix(HIE_tdstSuperObject_* _hSprObj);
void HIE_fn_vInvalidateAllGlobalMatrices(void);
HIE_tdstSuperObject_* HIE_fn_hGetChildNumber(HIE_tdstSuperObject_* _hParent, int _lNumber);
void HIE_fn_vUpdateGlobalMatrix(HIE_tdstSuperObject_* hSO);
int HIE_fn_vRecUpdateGlobalMatrix(HIE_tdstSuperObject_* hSO);
HIE_tdstSuperObject_* HIE_fn_hForceGetSuperObjectPrevBrother(HIE_tdstSuperObject_* _hSprObj);
HIE_tdstSuperObject_* HIE_fn_hForceGetSuperObjectNextBrother(HIE_tdstSuperObject_* _hSprObj);
HIE_tdstSuperObject_* HIE_fn_p_stCreateSuperObjectTab(int lSize);
void HIE_fn_vIsolate(HIE_tdstSuperObject_* _hSprObj);
void HIE_fn_SO_SwitchSuperImposedTab(int lParam);
void HIE_fn_SO_UnsetSuperImposedClipping(HIE_tdstSuperObject_* _hSO);
void HIE_fn_SO_SetSuperImposedClipping(HIE_tdstSuperObject_* _hSO, int _lTop, int _lLeft, int _lBottom, int _lRight);
void HIE_fn_SO_vSetOutLineMode(HIE_tdstSuperObject_* _hSO, int bMode, unsigned int ulColor);
void HIE_fn_SO_vClearSuperimposedFlag(HIE_tdstSuperObject_* _hSO);
void HIE_fn_SO_vSetSuperimposedFlag(HIE_tdstSuperObject_* _hSO);
HIE_tdstSuperObject_* HIE_fn_hGetElementFormFixViewport(short xIndex);

MAT_tdstTransformation_* HIE_fn_pGetCurrentInCamCoordsMatrixFastPS2(void);

/* Retail inlines the recursive walkers HIE_fn_vInvalidateHierarchy and
   HIE_fn_vRefreshHierarchy two levels deep, with their per-node helper inlined
   at the first two levels: auto-inlining with an inline depth of 2. */
#pragma auto_inline on
#pragma inline_depth(2)
void HIE_fn_vInvalidateOneGlobalMatrix(HIE_tdstSuperObject_* _hSprObj);
#define HIE_M_vInvalidateOneGlobalMatrix(p_stSprObj) \
    if ((p_stSprObj)->lLastComputeFrame != -1) { \
        if (HIE_gs_lCurrentFrame != 0) \
            (p_stSprObj)->lLastComputeFrame = HIE_gs_lCurrentFrame - 1; \
        else \
            (p_stSprObj)->lLastComputeFrame = HIE_gs_lCurrentFrame - 2; \
    }

void HIE_fn_vPushMatrix(HIE_tdstSuperObject_* _hSprObj);

void MAT_fn_vInvert(MAT_tdstTransformation_* _hDest, MAT_tdstTransformation_* _hSource);
void MAT_fn_vCompose(MAT_tdstTransformation_* _hDest, MAT_tdstTransformation_* _hA, MAT_tdstTransformation_* _hB);
void HIE_fn_vIsolate(HIE_tdstSuperObject_* _hSprObj);

int HIE_fn_vRecUpdateGlobalMatrix(HIE_tdstSuperObject_* hSO);

void* HMU_fn_p_vMalloc(unsigned int u32Size, unsigned char bTempMalloc);
MAT_tdstTransformation_* GEO_fn_hCreateMatrix(void);
void MAT_fn_vSetIdentity(MAT_tdstTransformation_* p_stMatrix);

/* HIE_fn_vChangeFather inlines this body three times (retail code shape), so the
   callee must be auto-inlinable.  The pragma state is read at the end of the
   unit, so it must stay on: a 'reset' here would drop the inline expansions. */
#pragma auto_inline on

unsigned char fn_ucStdGameCheckValidity(HIE_tdstSuperObject_* _h_SprObj);

void GAM_fn_vSetFixClippingCoordinates(int _lTop, int _lLeft, int _lBottom, int _lRight);


#pragma auto_inline reset
#pragma auto_inline reset
#pragma auto_inline on
HIE_tdstSuperObject_* HIE_fn_hGetElementFormFixViewport(short xIndex)
{
    if (xIndex < g_xFixIndex) {
        return (HIE_tdstSuperObject_*)gd_hFixSPO[xIndex];
    }
    return NULL;
}
#pragma auto_inline reset

#pragma auto_inline on
void HIE_fn_SO_vSetSuperimposedFlag(HIE_tdstSuperObject_* _hSO)
{
    if ((_hSO->ulFlags & 0x20) != 0x20) {
        _hSO->ulFlags |= 0x21;
        if (g_xFixIndex < 0x20) {
            gd_hFixSPO[g_xFixIndex] = (int)_hSO;
            g_xFixIndex++;
        }
    }
}
#pragma auto_inline reset

#pragma auto_inline on
void HIE_fn_SO_vClearSuperimposedFlag(HIE_tdstSuperObject_* _hSO)
{
    short xIndex;
    int lFixIndex;
    if ((_hSO->ulFlags & 0x20) != 0x20) return;
    _hSO->ulFlags &= ~0x21;
    if (!g_xFixIndex) return;
    for (xIndex = 0; xIndex < 32; xIndex++) {
        if ((HIE_tdstSuperObject_*)gd_hFixSPO[xIndex] == _hSO) {
            g_xFixIndex--;
            lFixIndex = g_xFixIndex; if (lFixIndex) {
                gd_hFixSPO[xIndex] = gd_hFixSPO[lFixIndex];
            }
            gd_hFixSPO[lFixIndex] = 0;
            break;
        }
    }
}
#pragma auto_inline reset

#pragma auto_inline on
void HIE_fn_SO_vSetOutLineMode(HIE_tdstSuperObject_* _hSO, int bMode, unsigned int ulColor)
{
    if (bMode != 0) {
        _hSO->ulFlags |= 0x80000;
    } else {
        _hSO->ulFlags &= ~0x80000;
    }
    _hSO->ulOutlineColor = ulColor;
}
#pragma auto_inline reset

#pragma auto_inline on
void HIE_fn_SO_SetSuperImposedClipping(HIE_tdstSuperObject_* _hSO, int _lTop, int _lLeft, int _lBottom, int _lRight)
{
    if ((_hSO->ulFlags & 0x20) == 0x20) {
        _hSO->ulFlags |= 0x40000;
        GAM_fn_vSetFixClippingCoordinates(_lTop, _lLeft, _lBottom, _lRight);
    }
}
#pragma auto_inline reset

#pragma auto_inline on
void HIE_fn_SO_UnsetSuperImposedClipping(HIE_tdstSuperObject_* _hSO)
{
    _hSO->ulFlags &= ~0x40000;
}
#pragma auto_inline reset

#pragma auto_inline on
void HIE_fn_SO_SwitchSuperImposedTab(int lParam)
{
    int i;

    if (lParam) {
        if (g_xFixIndex) {
            for (i = 0; i < g_xFixIndex; i++) {
                gd_hFixSPOSave[g_xFixIndexSave++] = gd_hFixSPO[i];
                gd_ucContextOfSPOSave[i] = g_ucContext;
            }
            g_xFixIndex = 0;
        }
        g_ucContext++;
    } else {
        g_ucContext--;
        if (g_xFixIndexSave) {
            g_xFixIndex = 0;
            while (g_xFixIndexSave > 0 && gd_ucContextOfSPOSave[g_xFixIndexSave - 1] == g_ucContext) {
                if (fn_ucStdGameCheckValidity((HIE_tdstSuperObject_*)gd_hFixSPOSave[g_xFixIndexSave - 1])) {
                    gd_hFixSPO[g_xFixIndex] = gd_hFixSPOSave[g_xFixIndexSave - 1];
                    g_xFixIndex++;
                }
                g_xFixIndexSave--;
            }
        }
    }
}
#pragma auto_inline reset

#pragma auto_inline on
void HIE_fn_vIsolate(HIE_tdstSuperObject_* _hSprObj)
{
    if (_hSprObj->hNextBrotherDyn) {
        _hSprObj->hNextBrotherDyn->hPrevBrotherDyn = _hSprObj->hPrevBrotherDyn;
    }
    if (_hSprObj->hPrevBrotherDyn) {
        _hSprObj->hPrevBrotherDyn->hNextBrotherDyn = _hSprObj->hNextBrotherDyn;
    }
    if (_hSprObj->hFatherDyn) {
        _hSprObj->hFatherDyn->lNumberOfElementsDyn--;
        if (_hSprObj->hFatherDyn->hFirstElementDyn == _hSprObj) {
            _hSprObj->hFatherDyn->hFirstElementDyn = _hSprObj->hNextBrotherDyn;
        }
        if (_hSprObj->hFatherDyn->hLastElementDyn == _hSprObj) {
            _hSprObj->hFatherDyn->hLastElementDyn = _hSprObj->hPrevBrotherDyn;
        }
    }
    _hSprObj->hNextBrotherDyn = NULL;
    _hSprObj->hPrevBrotherDyn = NULL;
    _hSprObj->hFatherDyn = NULL;
}
#pragma auto_inline reset

#pragma auto_inline on
HIE_tdstSuperObject_* HIE_fn_p_stCreateSuperObjectTab(int lSize)
{
    HIE_tdstSuperObject_* hNewSuperObjectTab;
    HIE_tdstSuperObject_* hNewSuperObject;
    int lIndex;

    hNewSuperObjectTab = (HIE_tdstSuperObject_*)HMU_fn_p_vMalloc(lSize * sizeof(HIE_tdstSuperObject_), 0);
    for (lIndex = 0, hNewSuperObject = hNewSuperObjectTab; lIndex < lSize; lIndex++, hNewSuperObject++)
    {
        hNewSuperObject->hFirstElementDyn = NULL; hNewSuperObject->hLastElementDyn = NULL; hNewSuperObject->lNumberOfElementsDyn = 0;
        hNewSuperObject->hNextBrotherDyn = NULL; hNewSuperObject->hPrevBrotherDyn = NULL; hNewSuperObject->hFatherDyn = NULL;
        hNewSuperObject->ulTypeOfLinkedObject = 1;
        hNewSuperObject->hLinkedObject.p_stCharacter = NULL;

        hNewSuperObject->hVisualBoundingVolume = 0;
        hNewSuperObject->hCollideBoundingVolume = 0;

        hNewSuperObject->lDrawModeMask = -1;
        hNewSuperObject->ulFlags = 0;

        hNewSuperObject->hGlobalMatrix = GEO_fn_hCreateMatrix();
        MAT_fn_vSetIdentity(hNewSuperObject->hGlobalMatrix);

        hNewSuperObject->lLastComputeFrame = 0;
        HIE_M_vInvalidateOneGlobalMatrix(hNewSuperObject);

        hNewSuperObject->stSemiLookAtVector.xX = 0.0f; hNewSuperObject->stSemiLookAtVector.xY = 0.0f; hNewSuperObject->stSemiLookAtVector.xZ = 0.0f;

        hNewSuperObject->fTransparenceLevel = 255.0f;

        hNewSuperObject->ulFlags &= ~0x20000;

        hNewSuperObject->lDisplayPrioriry = 0;

        hNewSuperObject->ulOutlineColor = 0;

        hNewSuperObject->bIsSPO = 0;

        hNewSuperObject->lIL_Status = 0;

        hNewSuperObject->stIL_AmbientColor.xX = 0.0f; hNewSuperObject->stIL_AmbientColor.xY = 0.0f; hNewSuperObject->stIL_AmbientColor.xZ = 0.0f;
        hNewSuperObject->stIL_ParallelDirection.xX = 0.0f; hNewSuperObject->stIL_ParallelDirection.xY = 0.0f; hNewSuperObject->stIL_ParallelDirection.xZ = 0.0f;
        hNewSuperObject->stIL_ParallelColor.xX = 0.0f; hNewSuperObject->stIL_ParallelColor.xY = 0.0f; hNewSuperObject->stIL_ParallelColor.xZ = 0.0f;

        hNewSuperObject->ucSuperImposedOnWhichViewport = 0;
    }
    return hNewSuperObjectTab;
}
#pragma auto_inline reset

#pragma auto_inline on
HIE_tdstSuperObject_* HIE_fn_hForceGetSuperObjectNextBrother(HIE_tdstSuperObject_* _hSprObj)
{
    if ((unsigned char)(_hSprObj != NULL)) return _hSprObj->hNextBrotherDyn;

    return _hSprObj; }
#pragma auto_inline reset

#pragma auto_inline on
HIE_tdstSuperObject_* HIE_fn_hForceGetSuperObjectPrevBrother(HIE_tdstSuperObject_* _hSprObj)
{
    if ((unsigned char)(_hSprObj != NULL)) return _hSprObj->hPrevBrotherDyn;

    return _hSprObj; }
#pragma auto_inline reset

#pragma auto_inline on
int HIE_fn_vRecUpdateGlobalMatrix(HIE_tdstSuperObject_* hSO)
{
    HIE_tdstSuperObject_* hFather;
    HIE_tdstSuperObject_* hGrandFather;
    HIE_tdstSuperObject_* hGreatGrandFather;
    HIE_tdstSuperObject_* hGreatGreatGrandFather;

    hFather = hSO->hFatherDyn;
    if (hFather) {
        hGrandFather = hFather->hFatherDyn; if (hGrandFather) { hGreatGrandFather = hGrandFather->hFatherDyn; if (hGreatGrandFather) { hGreatGreatGrandFather = hGreatGrandFather->hFatherDyn; if (hGreatGreatGrandFather) { HIE_fn_vRecUpdateGlobalMatrix(hGreatGreatGrandFather); MAT_fn_vCompose(hGreatGreatGrandFather->hGlobalMatrix, g_pstMatrix, hGreatGreatGrandFather->hLocalMatrix); g_pstMatrix = hGreatGreatGrandFather->hGlobalMatrix; } MAT_fn_vCompose(hGreatGrandFather->hGlobalMatrix, g_pstMatrix, hGreatGrandFather->hLocalMatrix); g_pstMatrix = hGreatGrandFather->hGlobalMatrix; } MAT_fn_vCompose(hGrandFather->hGlobalMatrix, g_pstMatrix, hGrandFather->hLocalMatrix); g_pstMatrix = hGrandFather->hGlobalMatrix; }
        MAT_fn_vCompose(hFather->hGlobalMatrix, g_pstMatrix, hFather->hLocalMatrix);
        g_pstMatrix = hFather->hGlobalMatrix;
    }
}
#pragma auto_inline reset

#pragma auto_inline on
void HIE_fn_vUpdateGlobalMatrix(HIE_tdstSuperObject_* hSO)
{
    HIE_tdstSuperObject_* hFather;
    HIE_tdstSuperObject_* hGrandFather;
    HIE_tdstSuperObject_* hGreatGrandFather;

    g_pstMatrix = HIE_g_a_hMatrixStack[0];
    hFather = hSO->hFatherDyn; if (hFather) { hGrandFather = hFather->hFatherDyn; if (hGrandFather) { hGreatGrandFather = hGrandFather->hFatherDyn; if (hGreatGrandFather) { HIE_fn_vRecUpdateGlobalMatrix(hGreatGrandFather); MAT_fn_vCompose(hGreatGrandFather->hGlobalMatrix, g_pstMatrix, hGreatGrandFather->hLocalMatrix); g_pstMatrix = hGreatGrandFather->hGlobalMatrix; } MAT_fn_vCompose(hGrandFather->hGlobalMatrix, g_pstMatrix, hGrandFather->hLocalMatrix); g_pstMatrix = hGrandFather->hGlobalMatrix; } MAT_fn_vCompose(hFather->hGlobalMatrix, g_pstMatrix, hFather->hLocalMatrix); g_pstMatrix = hFather->hGlobalMatrix; }
    MAT_fn_vCompose(hSO->hGlobalMatrix, g_pstMatrix, hSO->hLocalMatrix);
}
#pragma auto_inline reset

#pragma auto_inline on
HIE_tdstSuperObject_* HIE_fn_hGetChildNumber(HIE_tdstSuperObject_* _hParent, int _lNumber)
{
    short i;
    HIE_tdstSuperObject_* hChild;
    for (i = 0, hChild = _hParent->hFirstElementDyn; i < _lNumber; i++, hChild = hChild->hNextBrotherDyn) ;

    return hChild;
}
#pragma auto_inline reset

#pragma auto_inline on
void HIE_fn_vInvalidateAllGlobalMatrices(void)
{
    HIE_gs_lCurrentFrame++;
    if (HIE_gs_lCurrentFrame == -1)
        HIE_gs_lCurrentFrame++;
}
#pragma auto_inline reset

#pragma auto_inline on
void HIE_fn_vInvalidateOneGlobalMatrix(HIE_tdstSuperObject_* _hSprObj)
{
    if (_hSprObj->lLastComputeFrame != -1) {
        if (HIE_gs_lCurrentFrame != 0)
            _hSprObj->lLastComputeFrame = HIE_gs_lCurrentFrame - 1;
        else
            _hSprObj->lLastComputeFrame = HIE_gs_lCurrentFrame - 2;
    }
}
#pragma auto_inline reset

#pragma auto_inline on
void HIE_fn_vInitGlobalMatrixFrameCounter(int lValue)
{
    if (lValue != -1)
        HIE_gs_lCurrentFrame = lValue;
    else
        HIE_gs_lCurrentFrame = lValue + 1;
}
#pragma auto_inline reset

#pragma auto_inline on
void HIE_fn_vPushMatrix(HIE_tdstSuperObject_* _hSprObj)
{
    if ((unsigned char)(_hSprObj->lLastComputeFrame == HIE_gs_lCurrentFrame || _hSprObj->lLastComputeFrame == -1)) {
        MAT_tdstTransformation_* hGlobalMatrix = _hSprObj->hGlobalMatrix;
        if (HIE_g_lNbMatrixInStack != 50) {
            HIE_g_a_hMatrixStack[HIE_g_lNbMatrixInStack] = hGlobalMatrix;
            HIE_g_lNbMatrixInStack++;
            g_p_stCurrentMatrix = HIE_g_hCurrentMatrix = HIE_g_a_hMatrixStack[HIE_g_lNbMatrixInStack - 1];
        }
    } else {
        MAT_tdstTransformation_* hGlobalMatrix;
        MAT_fn_vCompose(_hSprObj->hGlobalMatrix, HIE_g_a_hMatrixStack[HIE_g_lNbMatrixInStack - 1], _hSprObj->hLocalMatrix);
        hGlobalMatrix = _hSprObj->hGlobalMatrix;
        if (HIE_g_lNbMatrixInStack != 50) {
            HIE_g_a_hMatrixStack[HIE_g_lNbMatrixInStack] = hGlobalMatrix;
            HIE_g_lNbMatrixInStack++;
            g_p_stCurrentMatrix = HIE_g_hCurrentMatrix = HIE_g_a_hMatrixStack[HIE_g_lNbMatrixInStack - 1];
        }
        _hSprObj->lLastComputeFrame = HIE_gs_lCurrentFrame;
    }
}
#pragma auto_inline reset

#pragma auto_inline on
void HIE_fn_vComputeNewRelativeMatrix(HIE_tdstSuperObject_* _hSprObj)
{
    MAT_tdstTransformation_ stLocalMatrix;
    MAT_fn_vInvert(&stLocalMatrix, _hSprObj->hFatherDyn->hGlobalMatrix);
    MAT_fn_vCompose(_hSprObj->hLocalMatrix, &stLocalMatrix, _hSprObj->hGlobalMatrix);
}
#pragma auto_inline reset

#pragma auto_inline on
void HIE_fn_vChangeFather(HIE_tdstSuperObject_* _hSprObj, HIE_tdstSuperObject_* _hNewFather, unsigned char _bAtHead)
{
    MAT_tdstTransformation_ stLocalMatrix;

    HIE_fn_vIsolate(_hSprObj);
    if (_bAtHead) {
        HIE_fn_vIsolate(_hSprObj); _hSprObj->hPrevBrotherDyn = NULL; _hSprObj->hNextBrotherDyn = _hNewFather->hFirstElementDyn; _hSprObj->hFatherDyn = _hNewFather; if (!_hNewFather->hLastElementDyn) { _hNewFather->hLastElementDyn = _hSprObj; } else { _hNewFather->hFirstElementDyn->hPrevBrotherDyn = _hSprObj; } _hNewFather->hFirstElementDyn = _hSprObj; _hNewFather->lNumberOfElementsDyn++;
        }
        else {
            HIE_fn_vIsolate(_hSprObj); _hSprObj->hNextBrotherDyn = NULL; _hSprObj->hPrevBrotherDyn = _hNewFather->hLastElementDyn; _hSprObj->hFatherDyn = _hNewFather; if (!_hNewFather->hFirstElementDyn) { _hNewFather->hFirstElementDyn = _hSprObj; } else { _hNewFather->hLastElementDyn->hNextBrotherDyn = _hSprObj; } _hNewFather->hLastElementDyn = _hSprObj; _hNewFather->lNumberOfElementsDyn++;
        }
    MAT_fn_vInvert(&stLocalMatrix, _hSprObj->hFatherDyn->hGlobalMatrix); MAT_fn_vCompose(_hSprObj->hLocalMatrix, &stLocalMatrix, _hSprObj->hGlobalMatrix);
}
#pragma auto_inline reset

#pragma auto_inline on
void HIE_fn_vRefreshHierarchy(HIE_tdstSuperObject_* _hSprObj)
{
    HIE_tdstSuperObject_* hChild;

    HIE_fn_vPushMatrix(_hSprObj);
    for (hChild = _hSprObj->hFirstElementDyn; hChild; hChild = hChild->hNextBrotherDyn)
        HIE_fn_vRefreshHierarchy(hChild);
    HIE_M_vPopMatrix();
}
#pragma auto_inline reset

#pragma auto_inline on
void HIE_fn_vInvalidateHierarchy(HIE_tdstSuperObject_* _hSprObj)
{
    HIE_tdstSuperObject_* hChild;

    HIE_fn_vInvalidateOneGlobalMatrix(_hSprObj);
    for (hChild = _hSprObj->hFirstElementDyn; hChild; hChild = hChild->hNextBrotherDyn)
        HIE_fn_vInvalidateHierarchy(hChild);
}
#pragma auto_inline reset

void HIE_fn_vApplyFunctionOnHierarchy(HIE_tdstSuperObject_* _hSprObj, void (*_fn_vApplyFunction)(HIE_tdstSuperObject_*))
{
    HIE_tdstSuperObject_* hChild;
    HIE_tdstSuperObject_* hChild2;
    HIE_tdstSuperObject_* hChild3;

    _fn_vApplyFunction(_hSprObj);
    for (hChild = _hSprObj->hFirstElementDyn; hChild; hChild = hChild->hNextBrotherDyn) {
        _fn_vApplyFunction(hChild); for (hChild2 = hChild->hFirstElementDyn; hChild2; hChild2 = hChild2->hNextBrotherDyn) { _fn_vApplyFunction(hChild2); for (hChild3 = hChild2->hFirstElementDyn; hChild3; hChild3 = hChild3->hNextBrotherDyn) { HIE_fn_vApplyFunctionOnHierarchy(hChild3, _fn_vApplyFunction); } } }
}

void HIE_fn_vInitPS2MatStack(void)
{
    unsigned int i;
    for (i = 0; i < 50; i++) {
        PS2_MatStack[i].eType = MAT_eTransform_Rotation;
        PS2_MatStack[i].stScaleVector.xX = 1.0f;
        PS2_MatStack[i].stScaleVector.xY = 1.0f;
        PS2_MatStack[i].stScaleVector.xZ = 1.0f;
        PS2_MatStack[i].stScaleVector.xW = 1.0f;
    }
    PS2_MatStackIndex = 0;
}

void HIE_fn_vStartPS2MatStack(void)
{
    PS2_MatStackIndex = 0;
}

MAT_tdstTransformation_* HIE_fn_pGetCurrentInCamCoordsMatrixFastPS2(void)
{
    MTH4D_tdstMatrix_* p_stResultMatrix = &Global_tempCamStackMatrix.stTransformMatrix;
    MTH4D_tdstMatrix_* p_stCameraMatrix = &HIE_g_a_stCameraMatrixStack[0].stTransformMatrix;
    MTH4D_tdstMatrix_* p_stCurrentMatrix = &HIE_g_hCurrentMatrix->stTransformMatrix;

    /* VU0 macro-mode matrix product: these instructions have no C form (one line per instruction in the target).
       The debug record lists no locals; the operand pointers are locals here because MWCC asm rejects
       a member of a pointed-to struct as a base ("illegal addressing mode"). */
    asm {
        lqc2 vf1, 0x0(p_stCameraMatrix)
        lqc2 vf2, 0x10(p_stCameraMatrix)
        lqc2 vf3, 0x20(p_stCameraMatrix)
        lqc2 vf4, 0x30(p_stCameraMatrix)
        lqc2 vf5, 0x0(p_stCurrentMatrix)
        lqc2 vf6, 0x10(p_stCurrentMatrix)
        lqc2 vf7, 0x20(p_stCurrentMatrix)
        lqc2 vf8, 0x30(p_stCurrentMatrix)

        vmulax.xyzw ACC, vf1, vf5x
        vmadday.xyzw ACC, vf2, vf5y
        vmaddz.xyzw vf9, vf3, vf5z

        vmulax.xyzw ACC, vf1, vf6x
        vmadday.xyzw ACC, vf2, vf6y
        vmaddz.xyzw vf10, vf3, vf6z

        vmulax.xyzw ACC, vf1, vf7x
        vmadday.xyzw ACC, vf2, vf7y
        vmaddz.xyzw vf11, vf3, vf7z

        vmulax.xyzw ACC, vf1, vf8x
        vmadday.xyzw ACC, vf2, vf8y
        vmaddaz.xyzw ACC, vf3, vf8z
        vmaddw.xyzw vf12, vf4, vf0w

        sqc2 vf9, 0x0(p_stResultMatrix)
        sqc2 vf10, 0x10(p_stResultMatrix)
        sqc2 vf11, 0x20(p_stResultMatrix)
        sqc2 vf12, 0x30(p_stResultMatrix)
    }

    Global_tempCamStackMatrix.eType = 5;

    return &Global_tempCamStackMatrix;
}

MAT_tdstTransformation_* HIE_fn_pGetCurrentInCamCoordsMatrix(void)
{
    return HIE_fn_pGetCurrentInCamCoordsMatrixFastPS2();
}

short fn_xIntersectSegmentWithRepositioningSuperObject(MTH3D_tdstVector_* p_stVertexA, MTH3D_tdstVector_* p_stVectAB, HIE_tdstSuperObject_* _hSprObj, HIE_tdstPickInfo_* p_stPickInfo, short* p_xNbPickInfo)
{
    static COL_tdstBoundingSphere_* hBoundingSphere;
    static COL_tdstParallelBox_* hParallelBox;
    static COL_tdstCollideObject_* hSentObject;
    static MTH3D_tdstVector_ stMinPoint;
    static MTH3D_tdstVector_ stMaxPoint;
    static unsigned char bBoxBoundingVolume;
    static unsigned char bIntersect;
    static int lType;
    static MTH3D_tdstVector_ stVertexALocal;
    static MTH3D_tdstVector_ stVectAB;
    static MAT_tdstTransformation_ stInvMatrix;
    static PIC_tdstPickedObject_ stPickedObject;
    tdstPhysicalCollSet_* hCollSet;
    MTH3D_tdstVector_* p_stMaxPoint;
    MTH3D_tdstVector_* p_stMinPoint;
    unsigned int ulSpoFlags;
    HIE_tdstSuperObject_* hChild;
    /* Block-scope redeclaration: MWCC does not inline a call made through it,
       so Push stays a jal here (as in retail) while HIE_fn_vRefreshHierarchy
       still auto-inlines it.  Matches under 3.0.3 with the VU0 block pinned
       by .set noreorder/reorder in MAT_M_vApplyOnVertex; 3.0.1 does not fold
       the inlined vertex copy into %lo of the statics. */
    extern void HIE_fn_vPushMatrix(HIE_tdstSuperObject_* _hSprObj);

    ulSpoFlags = _hSprObj->ulFlags;
    if (!SHW_g_bCurrentlyDrawingShadow && (ulSpoFlags & 1))
        return *p_xNbPickInfo;

    lType = _hSprObj->ulTypeOfLinkedObject;
    if (lType != 2) {
        if (ulSpoFlags & g_ulSpoMask)
            return *p_xNbPickInfo;
    } else {
        if (!fn_ulStandardGameGetCustomBitsSO(_hSprObj) & 0x200)
            return *p_xNbPickInfo;
    }

    hBoundingSphere = NULL;
    hParallelBox = NULL;
    hSentObject = NULL;
    HIE_fn_vPushMatrix(_hSprObj);

    bBoxBoundingVolume = ulSpoFlags & 0x10;
    if (bBoxBoundingVolume) {
        hParallelBox = (COL_tdstParallelBox_*)_hSprObj->hCollideBoundingVolume;
        if (hParallelBox) {
            MTH3D_tdstVector_* p_stTranslation;

            p_stMinPoint = COL_fn_pGetMinPointOfParallelBox(hParallelBox);
            p_stMaxPoint = COL_fn_pGetMaxPointOfParallelBox(hParallelBox);
            p_stTranslation = (MTH3D_tdstVector_*)&_hSprObj->hGlobalMatrix->stTransformMatrix.stCol_3;
            stMinPoint.xX = p_stMinPoint->xX + p_stTranslation->xX; stMinPoint.xY = p_stMinPoint->xY + p_stTranslation->xY; stMinPoint.xZ = p_stMinPoint->xZ + p_stTranslation->xZ;
            stMaxPoint.xX = p_stMaxPoint->xX + p_stTranslation->xX; stMaxPoint.xY = p_stMaxPoint->xY + p_stTranslation->xY; stMaxPoint.xZ = p_stMaxPoint->xZ + p_stTranslation->xZ;
        }
    } else {
        hBoundingSphere = (COL_tdstBoundingSphere_*)_hSprObj->hCollideBoundingVolume;
    }

    if (!hBoundingSphere && !hParallelBox) {
        bIntersect = 1;
    } else if (!bBoxBoundingVolume) {
        bIntersect = fn_bDetectIntersectSegmentWithBoundingSphere(_hSprObj->hGlobalMatrix, p_stVertexA, p_stVectAB, hBoundingSphere);
    } else {
        bIntersect = INT_fn_bDetectIntersectSegmentWithBox(p_stVertexA, p_stVectAB, &stMinPoint, &stMaxPoint, NULL);
    }

    if (bIntersect) {
        if (lType & 0x600) {
            hSentObject = NULL;
        } else if (lType & 0x18) {
            hCollSet = PO_fn_hGetCollideSet(_hSprObj->hLinkedObject.p_stPhysicalObject);
            hSentObject = hCollSet ? PCS_fn_hGetZdrGeoObjOfPhysicalCollSet(hCollSet) : NULL;
        } else if (lType & 0x60) {
            hCollSet = PO_fn_hGetCollideSet(IPO_fn_hGetPhysicalObject(_hSprObj->hLinkedObject.p_stInstanciatedPhysicalObject));
            hSentObject = hCollSet ? PCS_fn_hGetZdrGeoObjOfPhysicalCollSet(hCollSet) : NULL;
        } else if (lType == 2) {
            hSentObject = fn_hMakeOneObjectFromManyZdx(3, _hSprObj);
        }

        if (hSentObject) {
            if (ulSpoFlags & 4) {
                stVertexALocal.xX = p_stVertexA->xX - _hSprObj->hGlobalMatrix->stTransformMatrix.stCol_3.xX;
                stVertexALocal.xY = p_stVertexA->xY - _hSprObj->hGlobalMatrix->stTransformMatrix.stCol_3.xY;
                stVertexALocal.xZ = p_stVertexA->xZ - _hSprObj->hGlobalMatrix->stTransformMatrix.stCol_3.xZ;
                *(unsigned int*)&stVectAB.xX = *(unsigned int*)&p_stVectAB->xX;
                *(unsigned int*)&stVectAB.xY = *(unsigned int*)&p_stVectAB->xY;
                *(unsigned int*)&stVectAB.xZ = *(unsigned int*)&p_stVectAB->xZ;
            } else {
                MAT_fn_vInvert(&stInvMatrix, _hSprObj->hGlobalMatrix);
                MAT_M_vApplyOnVertex(&stVertexALocal, &stInvMatrix, p_stVertexA);
                MAT_fn_vApplyOnVector(&stVectAB, &stInvMatrix, p_stVectAB);
            }

            if (PIC_bIntersectSegmentWithCollideObject(&stVertexALocal, &stVectAB, hSentObject, &stPickedObject)) {
                if (*p_xNbPickInfo == 0) {
                    p_stPickInfo->stPickedObject = stPickedObject;
                    p_stPickInfo->hSprObject = _hSprObj;
                    p_stPickInfo->hGeoObject = NULL;
                    p_stPickInfo->hCollideObject = hSentObject;
                    *p_xNbPickInfo = 1;
                    p_stVectAB->xX = stPickedObject.aDEF_stDataOfElement[0].stHit.xX - p_stVertexA->xX;
                    p_stVectAB->xY = stPickedObject.aDEF_stDataOfElement[0].stHit.xY - p_stVertexA->xY;
                    p_stVectAB->xZ = stPickedObject.aDEF_stDataOfElement[0].stHit.xZ - p_stVertexA->xZ;
                } else if (stPickedObject.aDEF_stDataOfElement[0].xDistance < p_stPickInfo->stPickedObject.aDEF_stDataOfElement[0].xDistance) {
                    p_stPickInfo->stPickedObject = stPickedObject;
                    p_stPickInfo->hSprObject = _hSprObj;
                    p_stPickInfo->hGeoObject = NULL;
                    p_stPickInfo->hCollideObject = hSentObject;
                    p_stVectAB->xX = stPickedObject.aDEF_stDataOfElement[0].stHit.xX - p_stVertexA->xX;
                    p_stVectAB->xY = stPickedObject.aDEF_stDataOfElement[0].stHit.xY - p_stVertexA->xY;
                    p_stVectAB->xZ = stPickedObject.aDEF_stDataOfElement[0].stHit.xZ - p_stVertexA->xZ;
                }
            }
        }
    }

    if (bIntersect || (unsigned char)((_hSprObj->ulFlags & 0x200) >> 8)) {
        for (hChild = _hSprObj->hFirstElementDyn; hChild; hChild = hChild->hNextBrotherDyn)
            fn_xIntersectSegmentWithRepositioningSuperObject(p_stVertexA, p_stVectAB, hChild, p_stPickInfo, p_xNbPickInfo);
    }

    HIE_M_vPopMatrix();
    return *p_xNbPickInfo;
}

static void MAT_fn_vApplyOnVertex(MTH3D_tdstVector_* VectDest, MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* VectA)
{
    MTH4D_tdstVector_ Vtmp;
    MTH4D_tdstMatrix_* p_stMatrix;
    MTH4D_tdstVector_* p_stVtmp;

    *(unsigned int*)&Vtmp.xX = *(unsigned int*)&VectA->xX; *(unsigned int*)&Vtmp.xY = *(unsigned int*)&VectA->xY; *(unsigned int*)&Vtmp.xZ = *(unsigned int*)&VectA->xZ;
    p_stMatrix = &_hTransform->stTransformMatrix; p_stVtmp = &Vtmp;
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
    ((unsigned int*)VectDest)[0] = *(unsigned int*)&Vtmp.xX; ((unsigned int*)VectDest)[1] = *(unsigned int*)&Vtmp.xY; ((unsigned int*)VectDest)[2] = *(unsigned int*)&Vtmp.xZ;
}
