/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\SOL.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>
#include "r3/AI.h"
#include "r3/CINE.h"
#include "r3/COL.h"
#include "r3/DNM.h"
#include "r3/FIL.h"
#include "r3/GMT.h"
#include "r3/HIE.h"
#include "r3/MOR.h"
#include "r3/SECT.h"
#include "r3/WP.h"

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct WP_tdstListOfArc_ WP_tdstListOfArc_;
typedef struct _SND_tdstBlockEvent _SND_tdstBlockEvent;
typedef struct anon_0 anon_0;
typedef struct anon_1 anon_1;
typedef struct stMACDPID stMACDPID;
typedef struct DNM_stDynamicsComplexBlock DNM_stDynamicsComplexBlock;
typedef struct DNM_stDynamics DNM_stDynamics;
typedef struct tdstSuperObjectLinks_ tdstSuperObjectLinks_;
typedef struct tdstDynam_ tdstDynam_;

typedef enum anon_enum_008c93c3 {
    DNM_eMIC_Error = -1,
    DNM_eCamera = 0,
    DNM_eBase = 1,
} anon_enum_008c93c3;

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

struct tdstSuperObjectLinks_ {
    HIE_tdstSuperObject_* h_SPORef; /* +0x0 */
    unsigned char _extractor_padding_00[12]; /* implicitly added by extractor; +0x4..0xf */
    MAT_tdstTransformation_ POS_SPO_Init; /* +0x10 */
    unsigned int ulNbLinkedObjects; /* +0x70 */
    unsigned int ulNbLinksAllocated; /* +0x74 */
    int LinkedObj; /* +0x78 */
    tdeSOL_ObjType_* eTypeOfLinkedObj; /* +0x7c */
    MAT_tdstTransformation_* POS_InitOfLinkedObj; /* +0x80 */
    tdeSOL_ObjPersistence_* ePersistenceOfLinkedObj; /* +0x84 */
};

struct tdstDynam_ {
    DNM_stDynamics* p_stDynamics; /* +0x0 */
    DNM_stParsingDatas* p_stParsingDatas; /* +0x4 */
    anon_enum_008c93c3 eUsedMechanics; /* +0x8 */
};

unsigned char GAM_g_ucNbMovedOnes;
MTH3D_tdstVector_ GAM_a_stSolTableOfMoves[150];
int GAM_a_hSolTableOfMovedOnesInTrame[150];
int HIE_gs_lCurrentFrame;
unsigned int g_bNoInterpolationForThisSPOMove;
tdstEngineStructure_ g_stEngineStructure;
extern int HIE_gs_lCurrentFrame;
void MAT_fn_vCompose(MAT_tdstTransformation_*, MAT_tdstTransformation_*, MAT_tdstTransformation_*);
void MAT_fn_vNormalize(MAT_tdstTransformation_*);
void HIE_fn_vComputeNewRelativeMatrix(HIE_tdstSuperObject_*);
DNM_stDynamics* fn_p_stDynamGetDynamics(tdstDynam_*);
void fn_v_RotateMechanicsLinkedToOneSPO(DNM_stDynamics*, MAT_tdstTransformation_*);
void fn_v_TranslateMechanicsImmediateTeleportation(DNM_stDynamics*, MTH3D_tdstVector_*);
void WP_fnv_WayPoint_ComputeLocation(WP_tdstWayPoint_*, MTH3D_tdstVector_*);
void MAT_fn_vInvert(MAT_tdstTransformation_*, MAT_tdstTransformation_*);
static void MAT_fn_vApplyOnVertex(MTH3D_tdstVector_*, MAT_tdstTransformation_*, MTH3D_tdstVector_*);
void MAT_fn_vSetIdentity(MAT_tdstTransformation_*);
void MTH4D_fn_vCopy3DTo4DVector(MTH4D_tdstVector_*, MTH3D_tdstVector_*);
void MTH4D_fn_vCopy4DTo3DVector(MTH3D_tdstVector_*, MTH4D_tdstVector_*);
void fn_v_TranslateOneCharacterWithMechanicsImmediateTeleportation(HIE_tdstSuperObject_*, MTH3D_tdstVector_*);
void MAT_fn_vGetRotationVectors(MAT_tdstTransformation_*, MTH3D_tdstVector_*, MTH3D_tdstVector_*, MTH3D_tdstVector_*);
void MAT_fn_vSetRotationVectors(MAT_tdstTransformation_*, MTH3D_tdstVector_*, MTH3D_tdstVector_*, MTH3D_tdstVector_*);
HIE_tdstSuperObject_* fn_h_StandardGameGetSuperObject(tdstEngineObject_*);
void fn_v_SetRotationMechanicsImmediateTeleportation(DNM_stDynamics*, HIE_tdstSuperObject_*, MTH3D_tdstVector_*, MTH3D_tdstVector_*, MTH3D_tdstVector_*);
void GLIPS2_vSetNoInterpolationForSPO(HIE_tdstSuperObject_*);
void* HMU_fn_p_vMalloc(unsigned int u32Size, unsigned char bTempMalloc);
void HMU_fn_vFree(void** p_vPointer, unsigned char bTempMalloc);
#define MTH3D_M_vCopyVector(_d, _s) { *(int*)&(_d)->xX = *(int*)&(_s)->xX; *(int*)&(_d)->xY = *(int*)&(_s)->xY; *(int*)&(_d)->xZ = *(int*)&(_s)->xZ; }

/* addr: 0x00282aa0  size: 8 bytes */
void GAM_fn_vInitTableOfMovedOnes(void)
{
    GAM_g_ucNbMovedOnes = 0;
}

inline void MAT_M_vCopyMatrix(MAT_tdstTransformation_* _hDst, MAT_tdstTransformation_* _hSrc)
{
    *_hDst = *_hSrc;
}

inline void MAT_M_vGetTranslation(MAT_tdstTransformation_* _hMatrix, MTH3D_tdstVector_* _p_stTrans)
{
    MTH3D_M_vCopyVector(_p_stTrans, (MTH3D_tdstVector_*)&_hMatrix->stTransformMatrix.stCol_3);
}

inline void MTH3D_M_vAddVector(MTH3D_tdstVector_* VectDest, MTH3D_tdstVector_* VectA, MTH3D_tdstVector_* VectB)
{
    VectDest->xX = VectA->xX + VectB->xX; VectDest->xY = VectA->xY + VectB->xY; VectDest->xZ = VectA->xZ + VectB->xZ;
}

inline void MAT_M_vSetTranslation(MAT_tdstTransformation_* _hMatrix, MTH3D_tdstVector_* _p_stTrans)
{
    if (_hMatrix->eType == MAT_eTransform_Identity) _hMatrix->eType = MAT_eTransform_Translation;
    MTH3D_M_vCopyVector((MTH3D_tdstVector_*)&_hMatrix->stTransformMatrix.stCol_3, _p_stTrans);
    _hMatrix->stTransformMatrix.stCol_3.xW = 1.0f;
}

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void GAM_fn_vWriteStringInUbiIniFile(void);
void fn_vReinitSOL(tdstSuperObjectLinks_* _hSOL);
void fn_vReinitSOLRotation(tdstSuperObjectLinks_* _hSOL);
void fn_vReinitSOLTranslation(tdstSuperObjectLinks_* _hSOL);
void fn_v_TranslateSOL(tdstSuperObjectLinks_* _hSOL, MTH3D_tdstVector_* _p_stTranslation);
void fn_v_RotateOneCharacterLinkedToOneSPO(HIE_tdstSuperObject_* _hPerso, MAT_tdstTransformation_* _p_Transformation);
void fn_v_TranslateOneCharacterImmediateTeleportation(HIE_tdstSuperObject_* _hPerso, MTH3D_tdstVector_* _p_stTranslation);
void fn_v_TranslateOneCharacterWithMechanicsImmediateTeleportation(HIE_tdstSuperObject_* _hPerso, MTH3D_tdstVector_* _p_stTranslation);
void fn_v_RotateMechanicsLinkedToOneSPO(DNM_stDynamics* _p_stDynamic, MAT_tdstTransformation_* _p_Transformation);
void fn_v_TranslateMechanicsImmediateTeleportation(DNM_stDynamics* _p_stDynamic, MTH3D_tdstVector_* _p_stVector);
void fn_v_RotateOneWayPointLinkedToOneSPO(WP_tdstWayPoint_* _hWP, MAT_tdstTransformation_* p_Transformation);
void fn_v_TranslateOneWaypointImmediateTeleportation(WP_tdstWayPoint_* _hWP, MTH3D_tdstVector_* _p_stTranslation);
void fn_v_RotateOneSpoLinkedToOneSPO(HIE_tdstSuperObject_* _hLinkedSpo, MAT_tdstTransformation_* p_Transformation);
void fn_v_TranslateOneSpoImmediateTeleportation(HIE_tdstSuperObject_* _hLinkedSpo, MTH3D_tdstVector_* _p_stTranslation);
void fn_v_SetRotationOneCharacterImmediateTeleportation(HIE_tdstSuperObject_* _hPerso, MTH3D_tdstVector_* _p_stI, MTH3D_tdstVector_* _p_stJ, MTH3D_tdstVector_* _p_stK);
void fn_v_SetRotationMechanicsImmediateTeleportation(DNM_stDynamics* _p_stDynamic, HIE_tdstSuperObject_* _p_stSpo, MTH3D_tdstVector_* _p_stI, MTH3D_tdstVector_* _p_stJ, MTH3D_tdstVector_* _p_stK);
void fn_v_SetOneSpoImmediateTeleportation(HIE_tdstSuperObject_* _hLinkedSpo, MTH3D_tdstVector_* _p_stTranslation);
int fn_b_ObjectAlreadyTreatedWithSPO(int _iNbOfTreatedObjects, void** _p_a_TreatedObjects, void* hObject);
tdstSuperObjectLinks_* SOL_SearchSOLFromSPO(HIE_tdstSuperObject_* _hSPO);
void GAM_fn_vDeleteObjetFromSOLinks(tdstSuperObjectLinks_* _hSOL, unsigned int ulPos);
void GAM_fn_vAddObjetToSOLinks(tdstSuperObjectLinks_* _hSOL, void* _pLinkedObj, tdeSOL_ObjType_ _eType, MAT_tdstTransformation_* p_MatrixInit, tdeSOL_ObjPersistence_ _ePersistence);
unsigned int GAM_AlreadyReferencedInSOLinks(tdstSuperObjectLinks_* _hSOL, void* _pLinkedObj);
void GAM_fn_vReAllocSOL(tdstSuperObjectLinks_* _hSOL, unsigned int Increment);
unsigned char GAM_fn_bIsMovedOne(HIE_tdstSuperObject_* _hSpo, MTH3D_tdstVector_* _p_stMove);
void GAM_fn_vAddMovedOneToTable(HIE_tdstSuperObject_* _hSpo, MTH3D_tdstVector_* _p_stMove);

void fn_vReinitSOLRotation(tdstSuperObjectLinks_* _hSOL);
void fn_vReinitSOLTranslation(tdstSuperObjectLinks_* _hSOL);

/* MatSp.h inline: the VU0 macro-mode instructions have no C form. */
inline void MAT_vApplyOnVertexOnVU0(MTH3D_tdstVector_* VectDest, MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* VectA)
{
    MTH4D_tdstVector_ Vtmp;
    MTH4D_tdstVector_* p_stVtmp;
    MTH4D_tdstMatrix_* p_stMatrix;

    p_stVtmp = &Vtmp; p_stMatrix = &_hTransform->stTransformMatrix;
    *(unsigned int*)&Vtmp.xX = *(unsigned int*)&VectA->xX; *(unsigned int*)&Vtmp.xY = *(unsigned int*)&VectA->xY; *(unsigned int*)&Vtmp.xZ = *(unsigned int*)&VectA->xZ;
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
    *(unsigned int*)&VectDest->xX = *(unsigned int*)&Vtmp.xX; *(unsigned int*)&VectDest->xY = *(unsigned int*)&Vtmp.xY; *(unsigned int*)&VectDest->xZ = *(unsigned int*)&Vtmp.xZ;
}

unsigned int GAM_AlreadyReferencedInSOLinks(tdstSuperObjectLinks_* _hSOL, void* _pLinkedObj);
void GAM_fn_vReAllocSOL(tdstSuperObjectLinks_* _hSOL, unsigned int Increment);

#pragma auto_inline on

#pragma optimize_for_size off

#pragma optimize_for_size reset

#pragma auto_inline reset
#pragma auto_inline on
void GAM_fn_vAddMovedOneToTable(HIE_tdstSuperObject_* _hSpo, MTH3D_tdstVector_* _p_stMove)
{
    if (GAM_g_ucNbMovedOnes < 150) {
        GAM_a_hSolTableOfMovedOnesInTrame[GAM_g_ucNbMovedOnes] = (int)_hSpo;
        MTH3D_M_vCopyVector(&GAM_a_stSolTableOfMoves[GAM_g_ucNbMovedOnes], _p_stMove);
        GAM_g_ucNbMovedOnes++;
    }
}
#pragma auto_inline reset

#pragma auto_inline on
#pragma optimize_for_size off
unsigned char GAM_fn_bIsMovedOne(HIE_tdstSuperObject_* _hSpo, MTH3D_tdstVector_* _p_stMove)
{
    unsigned char i;
    for (i = 0; i < GAM_g_ucNbMovedOnes; i++) {
        if ((int)_hSpo == GAM_a_hSolTableOfMovedOnesInTrame[i]) {
            MTH3D_M_vCopyVector(_p_stMove, &GAM_a_stSolTableOfMoves[i]);
            return 1;
        }
    }
    return 0;
}
#pragma optimize_for_size reset
#pragma auto_inline reset

#pragma auto_inline on
void GAM_fn_vReAllocSOL(tdstSuperObjectLinks_* _hSOL, unsigned int Increment)
{
    unsigned int* p_ulNbLinkedObjects;
    void** NewLinkedObj;
    tdeSOL_ObjType_* eTypeOfNewLinkedObj;
    tdeSOL_ObjPersistence_* ePersistenceOfNewLinkedObj;
    MAT_tdstTransformation_* POS_NewInitOfLinkedObj;
    unsigned int ul;
    unsigned int* p_ulNbLinksAllocated;
    p_ulNbLinkedObjects = &_hSOL->ulNbLinkedObjects;
    p_ulNbLinksAllocated = &_hSOL->ulNbLinksAllocated;
    NewLinkedObj = (void**)HMU_fn_p_vMalloc((*p_ulNbLinksAllocated + Increment) * sizeof(void*), 0);
    eTypeOfNewLinkedObj = (tdeSOL_ObjType_*)HMU_fn_p_vMalloc((*p_ulNbLinksAllocated + Increment) * sizeof(tdeSOL_ObjType_), 0);
    ePersistenceOfNewLinkedObj = (tdeSOL_ObjPersistence_*)HMU_fn_p_vMalloc((*p_ulNbLinksAllocated + Increment) * sizeof(tdeSOL_ObjPersistence_), 0);
    POS_NewInitOfLinkedObj = (MAT_tdstTransformation_*)HMU_fn_p_vMalloc((*p_ulNbLinksAllocated + Increment) * sizeof(MAT_tdstTransformation_), 0);
    for (ul = 0; ul < *p_ulNbLinkedObjects; ul++) {
        NewLinkedObj[ul] = ((void**)_hSOL->LinkedObj)[ul];
        eTypeOfNewLinkedObj[ul] = _hSOL->eTypeOfLinkedObj[ul];
        ePersistenceOfNewLinkedObj[ul] = _hSOL->ePersistenceOfLinkedObj[ul];
        POS_NewInitOfLinkedObj[ul] = _hSOL->POS_InitOfLinkedObj[ul];
    }
    HMU_fn_vFree((void**)&_hSOL->LinkedObj, 0);
    HMU_fn_vFree((void**)&_hSOL->eTypeOfLinkedObj, 0);
    HMU_fn_vFree((void**)&_hSOL->ePersistenceOfLinkedObj, 0);
    HMU_fn_vFree((void**)&_hSOL->POS_InitOfLinkedObj, 0);
    _hSOL->LinkedObj = (int)NewLinkedObj;
    _hSOL->eTypeOfLinkedObj = eTypeOfNewLinkedObj;
    _hSOL->ePersistenceOfLinkedObj = ePersistenceOfNewLinkedObj;
    _hSOL->POS_InitOfLinkedObj = POS_NewInitOfLinkedObj;
    *p_ulNbLinkedObjects += Increment;
    *p_ulNbLinksAllocated += Increment;
}
#pragma auto_inline reset

#pragma auto_inline on
unsigned int GAM_AlreadyReferencedInSOLinks(tdstSuperObjectLinks_* _hSOL, void* _pLinkedObj)
{
    unsigned int ul;
    for (ul = 0; ul < _hSOL->ulNbLinkedObjects; ul++) {
        if (((void**)_hSOL->LinkedObj)[ul] == _pLinkedObj)
            return ul + 1;
    }
    return 0;
}
#pragma auto_inline reset

#pragma push
#pragma optimization_level 4
void GAM_fn_vAddObjetToSOLinks(tdstSuperObjectLinks_* _hSOL, void* _pLinkedObj, tdeSOL_ObjType_ _eType, MAT_tdstTransformation_* p_MatrixInit, tdeSOL_ObjPersistence_ _ePersistence)
{
    unsigned int* p_ulNbLinkedObjects;

    p_ulNbLinkedObjects = &_hSOL->ulNbLinkedObjects;
    if (GAM_AlreadyReferencedInSOLinks(_hSOL, _pLinkedObj))
        return;
    /* The NonPersistent case's capacity test written as 'if (room) { ++; break; } return;'
     * makes MWCC leave the conditional delay slots unfilled (and keep the dead
     * 'move a0,s5' at the Persistent case), as retail does. */
    switch (_ePersistence)
    {
    case eSOL_Persistent:
        GAM_fn_vReAllocSOL(_hSOL, 1);
        break;
    case eSOL_NonPersistent:
        if (_hSOL->ulNbLinksAllocated > _hSOL->ulNbLinkedObjects) {
            (*p_ulNbLinkedObjects)++;
            break;
        }
        return;
    default:
        return;
    }
    /* optimization_level 4 (as for GAM_fn_vDeleteObjetFromSOLinks) keeps the
     * eType store's -4 in the 'li a1,-4' register shared with LinkedObj. */
    (*(void***)&_hSOL->LinkedObj)[*p_ulNbLinkedObjects - 1] = _pLinkedObj;
    _hSOL->eTypeOfLinkedObj[*p_ulNbLinkedObjects - 1] = _eType;
    _hSOL->ePersistenceOfLinkedObj[*p_ulNbLinkedObjects - 1] = _ePersistence;
    MAT_M_vCopyMatrix(&_hSOL->POS_InitOfLinkedObj[*p_ulNbLinkedObjects - 1], p_MatrixInit);
}
#pragma pop

#pragma push
#pragma optimization_level 4
void GAM_fn_vDeleteObjetFromSOLinks(tdstSuperObjectLinks_* _hSOL, unsigned int ulPos)
{
    unsigned int ul;
    unsigned int* p_ulNbLinkedObjects;
    p_ulNbLinkedObjects = &_hSOL->ulNbLinkedObjects;
    if (ulPos) {
        for (ul = ulPos; ul < *p_ulNbLinkedObjects; ul++) {
            ((void**)_hSOL->LinkedObj)[ul - 1] = ((void**)_hSOL->LinkedObj)[ul];
            _hSOL->eTypeOfLinkedObj[ul - 1] = _hSOL->eTypeOfLinkedObj[ul];
            _hSOL->ePersistenceOfLinkedObj[ul - 1] = _hSOL->ePersistenceOfLinkedObj[ul];
            MAT_M_vCopyMatrix(&_hSOL->POS_InitOfLinkedObj[ul - 1], &_hSOL->POS_InitOfLinkedObj[ul]);
        }
        (*p_ulNbLinkedObjects)--;
    }
}
#pragma pop


tdstSuperObjectLinks_* SOL_SearchSOLFromSPO(HIE_tdstSuperObject_* _hSPO)
{
    tdstSuperObjectLinks_* hSOL;
    unsigned int i;
    for (i = 0; i < g_stEngineStructure.ulNumberOfSOLLoaded; i++) {
        hSOL = g_stEngineStructure.p_hSOL[i];
        if (hSOL->h_SPORef == _hSPO)
            return hSOL;
    }
    return NULL;
}

int fn_b_ObjectAlreadyTreatedWithSPO(int _iNbOfTreatedObjects, void** _p_a_TreatedObjects, void* hObject)
{
    int n_obj;
    int bAlreadyDone;
    bAlreadyDone = 0;
    for (n_obj = 0; !bAlreadyDone && n_obj < _iNbOfTreatedObjects; n_obj++) {
        if (hObject == _p_a_TreatedObjects[n_obj]) {
            bAlreadyDone = 1;
        }
    }
    return bAlreadyDone;
}

void fn_v_SetOneSpoImmediateTeleportation(HIE_tdstSuperObject_* _hLinkedSpo, MTH3D_tdstVector_* _p_stTranslation)
{
    unsigned int* pMatrix = (unsigned int*)_hLinkedSpo->hGlobalMatrix; if (pMatrix[0] == MAT_eTransform_Identity) pMatrix[0] = MAT_eTransform_Translation; pMatrix[16] = ((unsigned int*)_p_stTranslation)[0]; pMatrix[17] = ((unsigned int*)_p_stTranslation)[1]; pMatrix[18] = ((unsigned int*)_p_stTranslation)[2]; pMatrix[19] = 0x3f800000;
    _hLinkedSpo->lLastComputeFrame = HIE_gs_lCurrentFrame;
    HIE_fn_vComputeNewRelativeMatrix(_hLinkedSpo);
}

void fn_v_SetRotationMechanicsImmediateTeleportation(DNM_stDynamics* _p_stDynamic, HIE_tdstSuperObject_* _p_stSpo, MTH3D_tdstVector_* _p_stI, MTH3D_tdstVector_* _p_stJ, MTH3D_tdstVector_* _p_stK)
{
    if (!((_p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x80) ? 1 : 0)) {
        MAT_fn_vSetRotationVectors(&_p_stDynamic->m_tdstDynamicsBaseBlock.m_stCurrentMatrix, _p_stI, _p_stJ, _p_stK);
        MAT_fn_vSetRotationVectors(&_p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousMatrix, _p_stI, _p_stJ, _p_stK);
        if ((_p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 4) ? 1 : 0) {
            MAT_fn_vSetRotationVectors(&_p_stDynamic->m_tdstDynamicsComplexBlock.m_stAbsolutePreviousMatrix, _p_stI, _p_stJ, _p_stK);
            MAT_fn_vSetRotationVectors(&_p_stDynamic->m_tdstDynamicsComplexBlock.m_stPrevPreviousMatrix, _p_stI, _p_stJ, _p_stK);
        }
    }
}

void fn_v_SetRotationOneCharacterImmediateTeleportation(HIE_tdstSuperObject_* _hPerso, MTH3D_tdstVector_* _p_stI, MTH3D_tdstVector_* _p_stJ, MTH3D_tdstVector_* _p_stK)
{
    DNM_stDynamics* p_stDynamics;
    if (_hPerso->hLinkedObject.p_stCharacter->h_Dynam) { p_stDynamics = fn_p_stDynamGetDynamics(_hPerso->hLinkedObject.p_stCharacter->h_Dynam); MAT_fn_vSetRotationVectors(_hPerso->hGlobalMatrix, _p_stI, _p_stJ, _p_stK); HIE_fn_vComputeNewRelativeMatrix(_hPerso); fn_v_SetRotationMechanicsImmediateTeleportation(p_stDynamics, _hPerso, _p_stI, _p_stJ, _p_stK); } else { MAT_fn_vSetRotationVectors(_hPerso->hGlobalMatrix, _p_stI, _p_stJ, _p_stK); HIE_fn_vComputeNewRelativeMatrix(_hPerso); }
}

void fn_v_TranslateOneSpoImmediateTeleportation(HIE_tdstSuperObject_* _hLinkedSpo, MTH3D_tdstVector_* _p_stTranslation)
{
    MTH3D_tdstVector_ stV1;
    MTH3D_tdstVector_ stV2;
    { MAT_tdstTransformation_* pGlobal = _hLinkedSpo->hGlobalMatrix; MTH3D_M_vCopyVector((MTH3D_tdstVector_*)&stV1, (MTH3D_tdstVector_*)&pGlobal->stTransformMatrix.stCol_3); }
    if (g_bNoInterpolationForThisSPOMove)
        GLIPS2_vSetNoInterpolationForSPO(_hLinkedSpo);
    stV2.xX = stV1.xX + _p_stTranslation->xX; stV2.xY = stV1.xY + _p_stTranslation->xY; stV2.xZ = stV1.xZ + _p_stTranslation->xZ;
    { MAT_tdstTransformation_* pGlobal = _hLinkedSpo->hGlobalMatrix; if (pGlobal->eType == MAT_eTransform_Identity) pGlobal->eType = MAT_eTransform_Translation; MTH3D_M_vCopyVector((MTH3D_tdstVector_*)&pGlobal->stTransformMatrix.stCol_3, (MTH3D_tdstVector_*)&stV2); pGlobal->stTransformMatrix.stCol_3.xW = 1.0f; _hLinkedSpo->lLastComputeFrame = HIE_gs_lCurrentFrame; HIE_fn_vComputeNewRelativeMatrix(_hLinkedSpo); }
}

void fn_v_RotateOneSpoLinkedToOneSPO(HIE_tdstSuperObject_* _hLinkedSpo, MAT_tdstTransformation_* p_Transformation)
{
    MAT_tdstTransformation_* pGlobal = _hLinkedSpo->hGlobalMatrix;
    MAT_fn_vCompose(pGlobal, p_Transformation, pGlobal);
    MAT_fn_vNormalize(pGlobal);
    _hLinkedSpo->lLastComputeFrame = HIE_gs_lCurrentFrame;
    HIE_fn_vComputeNewRelativeMatrix(_hLinkedSpo);
}

void fn_v_TranslateOneWaypointImmediateTeleportation(WP_tdstWayPoint_* _hWP, MTH3D_tdstVector_* _p_stTranslation)
{
    MTH3D_tdstVector_ stV1;
    MTH3D_tdstVector_ stV2;
    WP_fnv_WayPoint_ComputeLocation(_hWP, &stV1);
    stV2.xX = stV1.xX + _p_stTranslation->xX; stV2.xY = stV1.xY + _p_stTranslation->xY; stV2.xZ = stV1.xZ + _p_stTranslation->xZ;
    if (_hWP->m_hSuperObject) { MAT_tdstTransformation_ stInverse; MTH3D_tdstVector_ stLocal; MTH3D_tdstVector_* pLocal; MAT_fn_vInvert(&stInverse, _hWP->m_hSuperObject->hGlobalMatrix); pLocal = &stLocal; MAT_fn_vApplyOnVertex(pLocal, &stInverse, &stV2); _hWP->m_stVertex = *pLocal; } else { _hWP->m_stVertex = stV2; }
}

void fn_v_RotateOneWayPointLinkedToOneSPO(WP_tdstWayPoint_* _hWP, MAT_tdstTransformation_* p_Transformation)
{
    MAT_tdstTransformation_ stTemp;
    MTH3D_tdstVector_ stV1;
    WP_fnv_WayPoint_ComputeLocation(_hWP, &stV1);
    MAT_fn_vSetIdentity(&stTemp);
    if (stTemp.eType == MAT_eTransform_Identity) stTemp.eType = MAT_eTransform_Translation;
    MTH3D_M_vCopyVector((MTH3D_tdstVector_*)&stTemp.stTransformMatrix.stCol_3, &stV1); stTemp.stTransformMatrix.stCol_3.xW = 1.0f;
    MAT_fn_vCompose(&stTemp, p_Transformation, &stTemp);
    MTH3D_M_vCopyVector(&stV1, (MTH3D_tdstVector_*)&stTemp.stTransformMatrix.stCol_3);
    if (_hWP->m_hSuperObject) {
        MAT_tdstTransformation_ stInverse;
        MTH4D_tdstVector_ stVtmp;
        MTH4D_tdstMatrix_* p_stMatrix;
        MTH4D_tdstVector_* p_stVtmp;
        MAT_fn_vInvert(&stInverse, _hWP->m_hSuperObject->hGlobalMatrix);
        p_stVtmp = &stVtmp; p_stMatrix = &stInverse.stTransformMatrix; *(unsigned int*)&stVtmp.xX = *(unsigned int*)&stV1.xX; *(unsigned int*)&stVtmp.xY = *(unsigned int*)&stV1.xY; *(unsigned int*)&stVtmp.xZ = *(unsigned int*)&stV1.xZ; /* noreorder pins the VU0 block to retail's schedule. */
asm { .set noreorder }
asm { lqc2 vf1, 0x0(p_stVtmp); lqc2 vf2, 0x0(p_stMatrix); lqc2 vf3, 0x10(p_stMatrix); lqc2 vf4, 0x20(p_stMatrix); lqc2 vf5, 0x30(p_stMatrix); vmulax.xyzw ACC, vf2, vf1x; vmadday.xyzw ACC, vf3, vf1y; vmaddaz.xyzw ACC, vf4, vf1z; vmaddw.xyzw vf6, vf5, vf0w; nop; nop; sqc2 vf6, 0x0(p_stVtmp); }
asm { .set reorder } *(unsigned int*)&stV1.xX = *(unsigned int*)&stVtmp.xX; *(unsigned int*)&stV1.xY = *(unsigned int*)&stVtmp.xY; *(unsigned int*)&stV1.xZ = *(unsigned int*)&stVtmp.xZ;
        _hWP->m_stVertex = stV1;
    } else {
        _hWP->m_stVertex = stV1;
    }
}

void fn_v_TranslateMechanicsImmediateTeleportation(DNM_stDynamics* _p_stDynamic, MTH3D_tdstVector_* _p_stVector)
{
    MAT_tdstTransformation_* hCurrentMatrix;
    MAT_tdstTransformation_* hPreviousMatrix;
    MAT_tdstTransformation_* hAbsolutePreviousMatrix;
    MAT_tdstTransformation_* hPrevPreviousMatrix;
    MTH3D_tdstVector_ tmpVector;

    if (!((_p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x80) ? 1 : 0)) {
        hCurrentMatrix = &_p_stDynamic->m_tdstDynamicsBaseBlock.m_stCurrentMatrix;
        MAT_M_vGetTranslation(hCurrentMatrix, &tmpVector);
        MTH3D_M_vAddVector(&tmpVector, &tmpVector, _p_stVector);
        MAT_M_vSetTranslation(hCurrentMatrix, &tmpVector);

        hPreviousMatrix = &_p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousMatrix;
        MAT_M_vGetTranslation(hPreviousMatrix, &tmpVector);
        MTH3D_M_vAddVector(&tmpVector, &tmpVector, _p_stVector);
        MAT_M_vSetTranslation(hPreviousMatrix, &tmpVector);

        if ((_p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 4) ? 1 : 0) {
            hAbsolutePreviousMatrix = &_p_stDynamic->m_tdstDynamicsComplexBlock.m_stAbsolutePreviousMatrix;
            MAT_M_vGetTranslation(hAbsolutePreviousMatrix, &tmpVector);
            MTH3D_M_vAddVector(&tmpVector, &tmpVector, _p_stVector);
            MAT_M_vSetTranslation(hAbsolutePreviousMatrix, &tmpVector);

            hPrevPreviousMatrix = &_p_stDynamic->m_tdstDynamicsComplexBlock.m_stPrevPreviousMatrix;
            MAT_M_vGetTranslation(hPrevPreviousMatrix, &tmpVector);
            MTH3D_M_vAddVector(&tmpVector, &tmpVector, _p_stVector);
            MAT_M_vSetTranslation(hPrevPreviousMatrix, &tmpVector);
        }
    }
}

void fn_v_RotateMechanicsLinkedToOneSPO(DNM_stDynamics* _p_stDynamic, MAT_tdstTransformation_* _p_Transformation)
{
    MAT_tdstTransformation_* hCurrentMatrix;
    MAT_tdstTransformation_* hAbsolutePreviousMatrix;
    MAT_tdstTransformation_* hPrevPreviousMatrix;
    MAT_tdstTransformation_* hPreviousMatrix;
    if (!((_p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 0x80) ? 1 : 0)) {
        hCurrentMatrix = &_p_stDynamic->m_tdstDynamicsBaseBlock.m_stCurrentMatrix;
        MAT_fn_vCompose(hCurrentMatrix, _p_Transformation, hCurrentMatrix);
        MAT_fn_vNormalize(hCurrentMatrix);
        hPreviousMatrix = &_p_stDynamic->m_tdstDynamicsBaseBlock.m_stPreviousMatrix;
        /* Not original source: redundant block and re-assignment found by the permuter. */
        if (1) {
        MAT_fn_vCompose(hPreviousMatrix, _p_Transformation, hPreviousMatrix);
        MAT_fn_vNormalize(hPreviousMatrix);
        hAbsolutePreviousMatrix = &_p_stDynamic->m_tdstDynamicsComplexBlock.m_stAbsolutePreviousMatrix;
        }
        if ((_p_stDynamic->m_tdstDynamicsBaseBlock.ulEndFlags & 4) ? 1 : 0) {
            hAbsolutePreviousMatrix = &_p_stDynamic->m_tdstDynamicsComplexBlock.m_stAbsolutePreviousMatrix;
            MAT_fn_vCompose(hAbsolutePreviousMatrix, _p_Transformation, hAbsolutePreviousMatrix);
            MAT_fn_vNormalize(hAbsolutePreviousMatrix);
            hPrevPreviousMatrix = &_p_stDynamic->m_tdstDynamicsComplexBlock.m_stPrevPreviousMatrix;
            MAT_fn_vCompose(hPrevPreviousMatrix, _p_Transformation, hPrevPreviousMatrix);
            MAT_fn_vNormalize(hPrevPreviousMatrix);
        }
    }
}

void fn_v_TranslateOneCharacterWithMechanicsImmediateTeleportation(HIE_tdstSuperObject_* _hPerso, MTH3D_tdstVector_* _p_stTranslation)
{
    DNM_stDynamics* p_stDynamics;
    MTH3D_tdstVector_ stCoordinatesBefore;
    MTH3D_tdstVector_ stCoordinatesAfter;
    p_stDynamics = fn_p_stDynamGetDynamics(_hPerso->hLinkedObject.p_stCharacter->h_Dynam);
    { MAT_tdstTransformation_* pGlobal = _hPerso->hGlobalMatrix;
    MAT_M_vGetTranslation(pGlobal, (MTH3D_tdstVector_*)&stCoordinatesBefore);
    MTH3D_M_vAddVector(&stCoordinatesAfter, &stCoordinatesBefore, _p_stTranslation);
    MAT_M_vSetTranslation(pGlobal, (MTH3D_tdstVector_*)&stCoordinatesAfter);
    }
    _hPerso->lLastComputeFrame = HIE_gs_lCurrentFrame;
    HIE_fn_vComputeNewRelativeMatrix(_hPerso);
    fn_v_TranslateMechanicsImmediateTeleportation(p_stDynamics, _p_stTranslation);
}

void fn_v_TranslateOneCharacterImmediateTeleportation(HIE_tdstSuperObject_* _hPerso, MTH3D_tdstVector_* _p_stTranslation)
{
    DNM_stDynamics* p_stDynamics;
    if (_hPerso->hLinkedObject.p_stCharacter->h_Dynam) {
        MTH3D_tdstVector_ stCoordinatesAfter; MTH3D_tdstVector_ stCoordinatesBefore; p_stDynamics = fn_p_stDynamGetDynamics(_hPerso->hLinkedObject.p_stCharacter->h_Dynam); { MAT_tdstTransformation_* pGlobal = _hPerso->hGlobalMatrix; MTH3D_M_vCopyVector((MTH3D_tdstVector_*)&stCoordinatesBefore, (MTH3D_tdstVector_*)&pGlobal->stTransformMatrix.stCol_3); stCoordinatesAfter.xX = stCoordinatesBefore.xX + _p_stTranslation->xX; stCoordinatesAfter.xY = stCoordinatesBefore.xY + _p_stTranslation->xY; stCoordinatesAfter.xZ = stCoordinatesBefore.xZ + _p_stTranslation->xZ; if (pGlobal->eType == MAT_eTransform_Identity) pGlobal->eType = MAT_eTransform_Translation; MTH3D_M_vCopyVector((MTH3D_tdstVector_*)&pGlobal->stTransformMatrix.stCol_3, (MTH3D_tdstVector_*)&stCoordinatesAfter); pGlobal->stTransformMatrix.stCol_3.xW = 1.0f; } _hPerso->lLastComputeFrame = HIE_gs_lCurrentFrame; HIE_fn_vComputeNewRelativeMatrix(_hPerso); fn_v_TranslateMechanicsImmediateTeleportation(p_stDynamics, _p_stTranslation); }
    else {
        MTH3D_tdstVector_ stCoordinatesAfter; MTH3D_tdstVector_ stCoordinatesBefore; { MAT_tdstTransformation_* pGlobal = _hPerso->hGlobalMatrix; MTH3D_M_vCopyVector((MTH3D_tdstVector_*)&stCoordinatesBefore, (MTH3D_tdstVector_*)&pGlobal->stTransformMatrix.stCol_3); stCoordinatesAfter.xX = stCoordinatesBefore.xX + _p_stTranslation->xX; stCoordinatesAfter.xY = stCoordinatesBefore.xY + _p_stTranslation->xY; stCoordinatesAfter.xZ = stCoordinatesBefore.xZ + _p_stTranslation->xZ; if (pGlobal->eType == MAT_eTransform_Identity) pGlobal->eType = MAT_eTransform_Translation; MTH3D_M_vCopyVector((MTH3D_tdstVector_*)&pGlobal->stTransformMatrix.stCol_3, (MTH3D_tdstVector_*)&stCoordinatesAfter); pGlobal->stTransformMatrix.stCol_3.xW = 1.0f; } _hPerso->lLastComputeFrame = HIE_gs_lCurrentFrame; HIE_fn_vComputeNewRelativeMatrix(_hPerso);
    }
}

void fn_v_RotateOneCharacterLinkedToOneSPO(HIE_tdstSuperObject_* _hPerso, MAT_tdstTransformation_* _p_Transformation)
{
    if (_hPerso->hLinkedObject.p_stCharacter->h_Dynam) {
        DNM_stDynamics* pDynamic = fn_p_stDynamGetDynamics(_hPerso->hLinkedObject.p_stCharacter->h_Dynam); MAT_tdstTransformation_* pGlobal = _hPerso->hGlobalMatrix; MAT_fn_vCompose(pGlobal, _p_Transformation, pGlobal); MAT_fn_vNormalize(pGlobal); _hPerso->lLastComputeFrame = HIE_gs_lCurrentFrame; HIE_fn_vComputeNewRelativeMatrix(_hPerso); fn_v_RotateMechanicsLinkedToOneSPO(pDynamic, _p_Transformation); } else {
        MAT_tdstTransformation_* pGlobal = _hPerso->hGlobalMatrix; MAT_fn_vCompose(pGlobal, _p_Transformation, pGlobal); MAT_fn_vNormalize(pGlobal); _hPerso->lLastComputeFrame = HIE_gs_lCurrentFrame; HIE_fn_vComputeNewRelativeMatrix(_hPerso);
    }
}

void fn_v_TranslateSOL(tdstSuperObjectLinks_* _hSOL, MTH3D_tdstVector_* _p_stTranslation)
{
    MAT_tdstTransformation_ stInverse;
    MTH4D_tdstVector_ stV1;
    MTH4D_tdstVector_ stBefore;
    MTH4D_tdstVector_ stV1Spo;
    MTH4D_tdstVector_ stBeforeSpo;
    MTH4D_tdstVector_ stV1Way;
    MTH4D_tdstVector_ stWayLoc;
    MTH4D_tdstVector_ stV1Char;
    MTH4D_tdstVector_ stBeforeChar;
    HIE_tdstSuperObject_* hSuperObj;
    HIE_tdstSuperObject_* hCharacter;
    MAT_tdstTransformation_* p_stGlobalMatrix;
    unsigned int ul;
    hSuperObj = _hSOL->h_SPORef; { MAT_tdstTransformation_* pGlobal = hSuperObj->hGlobalMatrix; MTH3D_M_vCopyVector((MTH3D_tdstVector_*)&stBefore, (MTH3D_tdstVector_*)&pGlobal->stTransformMatrix.stCol_3); } if (g_bNoInterpolationForThisSPOMove) GLIPS2_vSetNoInterpolationForSPO(hSuperObj); stV1.xX = stBefore.xX + _p_stTranslation->xX; stV1.xY = stBefore.xY + _p_stTranslation->xY; stV1.xZ = stBefore.xZ + _p_stTranslation->xZ; { MAT_tdstTransformation_* pGlobal = hSuperObj->hGlobalMatrix; if (pGlobal->eType == MAT_eTransform_Identity) pGlobal->eType = MAT_eTransform_Translation; MTH4D_fn_vCopy3DTo4DVector(&pGlobal->stTransformMatrix.stCol_3, (MTH3D_tdstVector_*)&stV1); } hSuperObj->lLastComputeFrame = HIE_gs_lCurrentFrame; HIE_fn_vComputeNewRelativeMatrix(hSuperObj);
    for (ul = 0; ul < _hSOL->ulNbLinkedObjects; ul++) {
        switch (_hSOL->eTypeOfLinkedObj[ul]) {
        case eSOL_SPO:
            hSuperObj = ((HIE_tdstSuperObject_*)((void**)_hSOL->LinkedObj)[ul]); { MAT_tdstTransformation_* pGlobal = hSuperObj->hGlobalMatrix; MTH3D_M_vCopyVector((MTH3D_tdstVector_*)&stBeforeSpo, (MTH3D_tdstVector_*)&pGlobal->stTransformMatrix.stCol_3); } if (g_bNoInterpolationForThisSPOMove) GLIPS2_vSetNoInterpolationForSPO(hSuperObj); stV1Spo.xX = stBeforeSpo.xX + _p_stTranslation->xX; stV1Spo.xY = stBeforeSpo.xY + _p_stTranslation->xY; stV1Spo.xZ = stBeforeSpo.xZ + _p_stTranslation->xZ; { MAT_tdstTransformation_* pGlobal = hSuperObj->hGlobalMatrix; if (pGlobal->eType == MAT_eTransform_Identity) pGlobal->eType = MAT_eTransform_Translation; MTH4D_fn_vCopy3DTo4DVector(&pGlobal->stTransformMatrix.stCol_3, (MTH3D_tdstVector_*)&stV1Spo); } hSuperObj->lLastComputeFrame = HIE_gs_lCurrentFrame; HIE_fn_vComputeNewRelativeMatrix(hSuperObj);
            break;
        case eSOL_Character:
            hCharacter = fn_h_StandardGameGetSuperObject(((HIE_tdstSuperObject_*)((void**)_hSOL->LinkedObj)[ul])->hLinkedObject.p_stCharacter);
            if (hCharacter) {
                if (hCharacter->hLinkedObject.p_stCharacter->h_Dynam) { fn_v_TranslateOneCharacterWithMechanicsImmediateTeleportation(hCharacter, _p_stTranslation); } else { p_stGlobalMatrix = hCharacter->hGlobalMatrix; MTH4D_fn_vCopy4DTo3DVector((MTH3D_tdstVector_*)&stBeforeChar, &p_stGlobalMatrix->stTransformMatrix.stCol_3); stV1Char.xX = stBeforeChar.xX + _p_stTranslation->xX; stV1Char.xY = stBeforeChar.xY + _p_stTranslation->xY; stV1Char.xZ = stBeforeChar.xZ + _p_stTranslation->xZ; if (p_stGlobalMatrix->eType == MAT_eTransform_Identity) p_stGlobalMatrix->eType = MAT_eTransform_Translation; MTH4D_fn_vCopy3DTo4DVector(&p_stGlobalMatrix->stTransformMatrix.stCol_3, (MTH3D_tdstVector_*)&stV1Char); hCharacter->lLastComputeFrame = HIE_gs_lCurrentFrame; HIE_fn_vComputeNewRelativeMatrix(hCharacter); } }
            break;
        case eSOL_Waypoint:
            { WP_tdstWayPoint_* hWaypoint = ((WP_tdstWayPoint_*)((void**)_hSOL->LinkedObj)[ul]); WP_fnv_WayPoint_ComputeLocation(hWaypoint, (MTH3D_tdstVector_*)&stWayLoc); stV1Way.xX = stWayLoc.xX + _p_stTranslation->xX; stV1Way.xY = stWayLoc.xY + _p_stTranslation->xY; stV1Way.xZ = stWayLoc.xZ + _p_stTranslation->xZ; if (hWaypoint->m_hSuperObject) { MTH3D_tdstVector_ stLocalWay; MTH3D_tdstVector_* pLocalWay; MAT_fn_vInvert(&stInverse, hWaypoint->m_hSuperObject->hGlobalMatrix); pLocalWay = &stLocalWay; MAT_fn_vApplyOnVertex(pLocalWay, &stInverse, (MTH3D_tdstVector_*)&stV1Way); hWaypoint->m_stVertex = *pLocalWay; } else { hWaypoint->m_stVertex = *(MTH3D_tdstVector_*)&stV1Way; } }
            break;
        default:
            return;
        }
    }
}

/* MatSp.h (addr 0x00281460): static header function, so this unit gets its own
 * out-of-line copy. Placed between fn_v_TranslateSOL and fn_vReinitSOLTranslation
 * (reverse ELF order); MWCC compiles it before its earlier-defined callers and knows
 * it leaves a0 alone, so they reuse a0 (move v1,a0) after the call. The VU0
 * macro-mode instructions have no C form. */
static void MAT_fn_vApplyOnVertex(MTH3D_tdstVector_* VectDest, MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* VectA)
{
    MTH4D_tdstVector_ Vtmp;
    MTH4D_tdstMatrix_* p_stMatrix;
    MTH4D_tdstVector_* p_stVtmp;

    p_stMatrix = &_hTransform->stTransformMatrix; p_stVtmp = &Vtmp;
    ((unsigned int*)&Vtmp)[0] = ((unsigned int*)VectA)[0]; ((unsigned int*)&Vtmp)[1] = ((unsigned int*)VectA)[1]; ((unsigned int*)&Vtmp)[2] = ((unsigned int*)VectA)[2];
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
    ((unsigned int*)VectDest)[0] = ((unsigned int*)&Vtmp)[0]; ((unsigned int*)VectDest)[1] = ((unsigned int*)&Vtmp)[1]; ((unsigned int*)VectDest)[2] = ((unsigned int*)&Vtmp)[2];
}

void fn_vReinitSOLTranslation(tdstSuperObjectLinks_* _hSOL)
{
    MAT_tdstTransformation_ stInverse;
    MTH4D_tdstVector_ stPosition;
    MTH4D_tdstVector_ stWayResult;
    MTH3D_tdstVector_ stDiff;
    HIE_tdstSuperObject_* hSuperObj;
    DNM_stDynamics* p_stDynamics;
    unsigned int ul;
    MAT_M_vGetTranslation(&_hSOL->POS_SPO_Init, (MTH3D_tdstVector_*)&stPosition);
    hSuperObj = _hSOL->h_SPORef;
    MAT_M_vSetTranslation(hSuperObj->hGlobalMatrix, (MTH3D_tdstVector_*)&stPosition);
    hSuperObj->lLastComputeFrame = HIE_gs_lCurrentFrame; HIE_fn_vComputeNewRelativeMatrix(hSuperObj);
    for (ul = 0; ul < _hSOL->ulNbLinkedObjects; ul++) {
        switch (_hSOL->eTypeOfLinkedObj[ul]) {
        case eSOL_SPO:
            MAT_M_vGetTranslation(&_hSOL->POS_InitOfLinkedObj[ul], (MTH3D_tdstVector_*)&stPosition);
            hSuperObj = ((HIE_tdstSuperObject_*)((void**)_hSOL->LinkedObj)[ul]);
            MAT_M_vSetTranslation(hSuperObj->hGlobalMatrix, (MTH3D_tdstVector_*)&stPosition);
            hSuperObj->lLastComputeFrame = HIE_gs_lCurrentFrame; HIE_fn_vComputeNewRelativeMatrix(hSuperObj);
            break;
        case eSOL_Character:
            /* Not original source: temporary found by the permuter (register allocation). */
            { HIE_tdstSuperObject_* hFound = fn_h_StandardGameGetSuperObject(((HIE_tdstSuperObject_*)((void**)_hSOL->LinkedObj)[ul])->hLinkedObject.p_stCharacter);
            hSuperObj = hFound; }
            if (hSuperObj) {
                MAT_M_vGetTranslation(&_hSOL->POS_InitOfLinkedObj[ul], (MTH3D_tdstVector_*)&stPosition);
                if (hSuperObj->hLinkedObject.p_stCharacter->h_Dynam) {
                    p_stDynamics = fn_p_stDynamGetDynamics(hSuperObj->hLinkedObject.p_stCharacter->h_Dynam);
                    { MAT_tdstTransformation_* pGlobal = hSuperObj->hGlobalMatrix; if (pGlobal->eType == MAT_eTransform_Identity) pGlobal->eType = MAT_eTransform_Translation; MTH4D_fn_vCopy3DTo4DVector(&pGlobal->stTransformMatrix.stCol_3, (MTH3D_tdstVector_*)&stPosition); }
                    HIE_fn_vComputeNewRelativeMatrix(hSuperObj);
                    MTH4D_fn_vCopy4DTo3DVector(&stDiff, &p_stDynamics->m_tdstDynamicsBaseBlock.m_stCurrentMatrix.stTransformMatrix.stCol_3);
                    stDiff.xX = stPosition.xX - stDiff.xX; stDiff.xY = stPosition.xY - stDiff.xY; stDiff.xZ = stPosition.xZ - stDiff.xZ;
                    fn_v_TranslateMechanicsImmediateTeleportation(p_stDynamics, &stDiff);
                } else {
                    { MAT_tdstTransformation_* pGlobal = hSuperObj->hGlobalMatrix; if (pGlobal->eType == MAT_eTransform_Identity) pGlobal->eType = MAT_eTransform_Translation; MTH4D_fn_vCopy3DTo4DVector(&pGlobal->stTransformMatrix.stCol_3, (MTH3D_tdstVector_*)&stPosition); }
                    HIE_fn_vComputeNewRelativeMatrix(hSuperObj);
                }
            }
            break;
        case eSOL_Waypoint:
            MAT_M_vGetTranslation(&_hSOL->POS_InitOfLinkedObj[ul], (MTH3D_tdstVector_*)&stPosition);
            { WP_tdstWayPoint_* hWaypoint = ((WP_tdstWayPoint_*)((void**)_hSOL->LinkedObj)[ul]);
              if (hWaypoint->m_hSuperObject) { MAT_fn_vInvert(&stInverse, hWaypoint->m_hSuperObject->hGlobalMatrix); MAT_fn_vApplyOnVertex((MTH3D_tdstVector_*)&stWayResult, &stInverse, (MTH3D_tdstVector_*)&stPosition); hWaypoint->m_stVertex = *(MTH3D_tdstVector_*)&stWayResult; } else { hWaypoint->m_stVertex = *(MTH3D_tdstVector_*)&stPosition; } }
            break;
        default:
            return;
        }
    }
}

void fn_vReinitSOLRotation(tdstSuperObjectLinks_* _hSOL)
{
    MTH4D_tdstVector_ stI;
    MTH4D_tdstVector_ stJ;
    MTH4D_tdstVector_ stK;
    unsigned int ul;
    HIE_tdstSuperObject_* hSuperObj;
    MAT_fn_vGetRotationVectors(&_hSOL->POS_SPO_Init, (MTH3D_tdstVector_*)&stI, (MTH3D_tdstVector_*)&stJ, (MTH3D_tdstVector_*)&stK);
    MAT_fn_vSetRotationVectors(_hSOL->h_SPORef->hLocalMatrix, (MTH3D_tdstVector_*)&stI, (MTH3D_tdstVector_*)&stJ, (MTH3D_tdstVector_*)&stK);
    for (ul = 0; ul < _hSOL->ulNbLinkedObjects; ul++) {
        switch (_hSOL->eTypeOfLinkedObj[ul]) {
        case eSOL_SPO:
            MAT_fn_vGetRotationVectors(&_hSOL->POS_InitOfLinkedObj[ul], (MTH3D_tdstVector_*)&stI, (MTH3D_tdstVector_*)&stJ, (MTH3D_tdstVector_*)&stK);
            MAT_fn_vSetRotationVectors(((HIE_tdstSuperObject_*)((void**)_hSOL->LinkedObj)[ul])->hLocalMatrix, (MTH3D_tdstVector_*)&stI, (MTH3D_tdstVector_*)&stJ, (MTH3D_tdstVector_*)&stK);
            break;
        case eSOL_Character:
            hSuperObj = fn_h_StandardGameGetSuperObject(((HIE_tdstSuperObject_*)((void**)_hSOL->LinkedObj)[ul])->hLinkedObject.p_stCharacter);
            if (hSuperObj) {
                MAT_fn_vGetRotationVectors(&_hSOL->POS_InitOfLinkedObj[ul], (MTH3D_tdstVector_*)&stI, (MTH3D_tdstVector_*)&stJ, (MTH3D_tdstVector_*)&stK);
                if (hSuperObj->hLinkedObject.p_stCharacter->h_Dynam) { DNM_stDynamics* p_stDynamics = fn_p_stDynamGetDynamics(hSuperObj->hLinkedObject.p_stCharacter->h_Dynam); MAT_fn_vSetRotationVectors(hSuperObj->hGlobalMatrix, (MTH3D_tdstVector_*)&stI, (MTH3D_tdstVector_*)&stJ, (MTH3D_tdstVector_*)&stK); HIE_fn_vComputeNewRelativeMatrix(hSuperObj); fn_v_SetRotationMechanicsImmediateTeleportation(p_stDynamics, hSuperObj, (MTH3D_tdstVector_*)&stI, (MTH3D_tdstVector_*)&stJ, (MTH3D_tdstVector_*)&stK); } else { MAT_fn_vSetRotationVectors(hSuperObj->hGlobalMatrix, (MTH3D_tdstVector_*)&stI, (MTH3D_tdstVector_*)&stJ, (MTH3D_tdstVector_*)&stK); HIE_fn_vComputeNewRelativeMatrix(hSuperObj); }
            }
            break;
        }
    }
}

void fn_vReinitSOL(tdstSuperObjectLinks_* _hSOL)
{
    fn_vReinitSOLTranslation(_hSOL);
    fn_vReinitSOLRotation(_hSOL);
}
