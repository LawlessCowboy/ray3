/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\FuncRay2.cxx */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct CINE_tdstCine_ CINE_tdstCine_;
typedef struct COL_tdstCollideObject_ COL_tdstCollideObject_;
typedef struct DNM_stDynamics DNM_stDynamics;
typedef struct HIE_tdstSuperObject_ HIE_tdstSuperObject_;
typedef struct MAT_tdstTransformation_ MAT_tdstTransformation_;
typedef struct MTH3D_tdstVector_ MTH3D_tdstVector_;
typedef struct SECT_tdstListOfSOCharacters_ SECT_tdstListOfSOCharacters_;
typedef struct SECT_tdstListOfSOSectorsInGraphicInteraction_ SECT_tdstListOfSOSectorsInGraphicInteraction_;
typedef struct WP_tdstArc_ WP_tdstArc_;
typedef struct WP_tdstGraphNode_ WP_tdstGraphNode_;
typedef struct WP_tdstGraph_ WP_tdstGraph_;
typedef struct WP_tdstListOfArc_ WP_tdstListOfArc_;
typedef struct WP_tdstWayPoint_ WP_tdstWayPoint_;
typedef struct tdstAChannel_ tdstAChannel_;
typedef struct tdstDynam_ tdstDynam_;
typedef struct tdstEngineObject_ tdstEngineObject_;
typedef struct tdstFamilyList_ tdstFamilyList_;
typedef struct tdstGetSetParam_ tdstGetSetParam_;
typedef struct tdstMSWay_ tdstMSWay_;
typedef struct tdstNodeInterpret_ tdstNodeInterpret_;
typedef struct tdstPhysicalCollSet_ tdstPhysicalCollSet_;
typedef struct tdstStandardGame_ tdstStandardGame_;
typedef struct tdstSectInfo_ tdstSectInfo_;

typedef enum tdeFuncId_ { eFunc_Dummy = 0 } tdeFuncId_;
typedef enum tdeVariableType_ { eVariableType_Dummy = 0 } tdeVariableType_;
struct MTH3D_tdstVector_ { float xX; float xY; float xZ; };
struct MTH4D_tdstVector_ { float xX; float xY; float xZ; float xW; } __attribute__((aligned(16)));
struct MTH4D_tdstMatrix_ { MTH4D_tdstVector_ stCol_0; MTH4D_tdstVector_ stCol_1; MTH4D_tdstVector_ stCol_2; MTH4D_tdstVector_ stCol_3; };
struct MAT_tdstTransformation_ { int eType; MTH4D_tdstMatrix_ stTransformMatrix; MTH4D_tdstVector_ stScaleVector; };
typedef union tduGetSetParam_ { int lValue; unsigned char ucValue; float xValue; MTH3D_tdstVector_ stVectorValue; void* pValue; } tduGetSetParam_;
struct tdstGetSetParam_ { tduGetSetParam_ uParam; tdeVariableType_ eType; };
typedef struct stTfmtStatus_ {
    float xScreenWidth; /* +0x0 */
    float xBaseCharX; /* +0x4 */
    float xBaseCharZ; /* +0x8 */
    float xBaseToAddX; /* +0xc */
    float xRandomPosRadius; /* +0x10 */
    float xCharWidth; /* +0x14 */
    float xLineHeight; /* +0x18 */
    float xCharZoom; /* +0x1c */
    float xCurCharZoom; /* +0x20 */
    float xCurCharWidth; /* +0x24 */
    void* hSourceObjectTable; /* +0x28 */
    char cJustificationMode; /* +0x2c */
} stTfmtStatus_;

/* Recovered WP layouts, as in WParc.c. */
struct LST2_tdstAnchorToWP_tdhGraphNodeDyn {
    WP_tdstGraphNode_* hFirstElementDyn;
    WP_tdstGraphNode_* hLastElementDyn;
    int lNumberOfElementsDyn;
};
struct WP_tdstGraphNode_ {
    WP_tdstGraphNode_* hNextBrotherDyn;
    WP_tdstGraphNode_* hPrevBrotherDyn;
    LST2_tdstAnchorToWP_tdhGraphNodeDyn* hFatherDyn;
    WP_tdstWayPoint_* m_hWayPoint;
    int m_lTypeOfWP;
    int m_lTypeOfWPInit;
    WP_tdstListOfArc_* m_hListOfArc;
};
struct WP_tdstGraph_ {
    LST2_tdstAnchorToWP_tdhGraphNodeDyn m_hListOfNode;
};

/* Recovered HIE layouts, as in MECTools.c. */
struct GEO_tdstGeometricObject_;
struct PO_tdstPhysicalObject_;
struct IPO_tdstInstanciatedPhysicalObject_;
struct SECT_tdstSector_;
struct GLI_tdstLight_;
struct HIE_tdstModifierObject_;
union HIE_tduLinkedObject_ {
    HIE_tdstSuperObject_* p_stSuperObject;
    GEO_tdstGeometricObject_* p_stGeometricObject;
    PO_tdstPhysicalObject_* p_stPhysicalObject;
    IPO_tdstInstanciatedPhysicalObject_* p_stInstanciatedPhysicalObject;
    SECT_tdstSector_* p_stSector;
    tdstEngineObject_* p_stCharacter;
    GLI_tdstLight_* p_stLight;
    HIE_tdstModifierObject_* p_stModifierObject;
    int p_Void;
};
struct HIE_tdstSuperObject_ {
    unsigned int ulTypeOfLinkedObject;
    HIE_tduLinkedObject_ hLinkedObject;
    HIE_tdstSuperObject_* hFirstElementDyn;
    HIE_tdstSuperObject_* hLastElementDyn;
    int lNumberOfElementsDyn;
    HIE_tdstSuperObject_* hNextBrotherDyn;
    HIE_tdstSuperObject_* hPrevBrotherDyn;
    HIE_tdstSuperObject_* hFatherDyn;
    MAT_tdstTransformation_* hLocalMatrix;
    MAT_tdstTransformation_* hGlobalMatrix;
    int lLastComputeFrame;
    int lDrawModeMask;
    unsigned int ulFlags;
    int hVisualBoundingVolume;
    int hCollideBoundingVolume;
    MTH3D_tdstVector_ stSemiLookAtVector;
    float fTransparenceLevel;
    unsigned int ulOutlineColor;
    int lDisplayPrioriry;
    int lIL_Status;
    MTH3D_tdstVector_ stIL_AmbientColor;
    MTH3D_tdstVector_ stIL_ParallelDirection;
    MTH3D_tdstVector_ stIL_ParallelColor;
    unsigned char ucSuperImposedOnWhichViewport;
    unsigned char bIsSPO;
    unsigned char xTransition;
};

/* Recovered CINE layouts also present in MECTools.c. */
struct CINE_tdstCineActor_;
struct LST2_tdstAnchorToCINE_tdxHandleToCineDyn;
struct LST2_tdstAnchorToCINE_tdxHandleToCineActorDyn {
    CINE_tdstCineActor_* hFirstElementDyn;
    CINE_tdstCineActor_* hLastElementDyn;
    int lNumberOfElementsDyn;
};
struct CINE_tdstCine_ {
    LST2_tdstAnchorToCINE_tdxHandleToCineActorDyn hActorList;
    CINE_tdstCine_* hNextBrotherDyn;
    CINE_tdstCine_* hPrevBrotherDyn;
    LST2_tdstAnchorToCINE_tdxHandleToCineDyn* hFatherDyn;
    unsigned char bPlaying;
    int lGenerateEvent;
    char szName[255];
};

struct tdstStandardGame_ {
    unsigned char _pad_00[4];
    int lObjectModelType; /* +0x4 */
    unsigned char _pad_08[0x14];
    unsigned char ucTractionFactor; /* +0x1c */
    unsigned char _pad_1d[3];
    unsigned int ulCustomBits; /* +0x20 */
    unsigned int ulAICustomBits; /* +0x24 */
    unsigned char _pad_28;
    unsigned char ucMiscFlags; /* +0x29 */
};
struct SECT_tdstListOfSOCharacters_ {
    HIE_tdstSuperObject_* hPointerOfCharacter; /* +0x0 */
    SECT_tdstListOfSOCharacters_* hNextBrotherDyn; /* +0x4 */
};
/* Recovered AI "extended datas" layout, as in ProcRay2.cxx. */
struct tdstExtendDatas4Ray_ {
    int iMagicPoints4Ray;
    int iMagicPointsMax4Ray;
    float xAirPoints4Ray; /* +0x8 */
    float xAirPointsMax4Ray; /* +0xc */
};
extern "C" tdstExtendDatas4Ray_ stExtendDatas4Ray;
struct tdstEngineObject_ {
    void* h_3dData; /* +0x0 */
    tdstStandardGame_* h_StandardGame; /* +0x4 */
    tdstDynam_* h_Dynam; /* +0x8 */
    struct tdstBrain_* h_Brain; /* +0xc */
    unsigned char _pad_10[0x8];
    tdstMSWay_* h_MSWay; /* +0x18 */
    unsigned char _pad_1c[4];
    tdstSectInfo_* h_SectInfo; /* +0x20 */
};

struct COL_tdstCollideObject_ {
    short xNbPoints; /* +0x0 */
    short xNbElements; /* +0x2 */
    short xNbParallelBoxes; /* +0x4 */
    MTH3D_tdstVector_* d_stListOfPoints; /* +0x8 */
    short* d_xListOfElementsTypes; /* +0xc */
};
extern "C" void COL_fn_vGetInfoFromGeometricSphere(MTH3D_tdstVector_*, float*, COL_tdstCollideObject_*);
extern "C" void COL_vGetMinMaxPointOfIndexedAlignedBox(COL_tdstCollideObject_*, short, short, short*, short*);
extern "C" void COL_vGetPointOfObject(COL_tdstCollideObject_*, MTH3D_tdstVector_*, short);
inline void MTH3D_M_vAddVector(MTH3D_tdstVector_* R, MTH3D_tdstVector_* A, MTH3D_tdstVector_* B)
{
    R->xX = A->xX + B->xX;
    R->xY = A->xY + B->xY;
    R->xZ = A->xZ + B->xZ;
}
inline void MTH3D_M_vSubVector(MTH3D_tdstVector_* R, MTH3D_tdstVector_* A, MTH3D_tdstVector_* B)
{
    R->xX = A->xX - B->xX;
    R->xY = A->xY - B->xY;
    R->xZ = A->xZ - B->xZ;
}
inline void MTH3D_M_vMulScalar(MTH3D_tdstVector_* R, MTH3D_tdstVector_* A, float k)
{
    R->xX = k * A->xX;
    R->xY = k * A->xY;
    R->xZ = k * A->xZ;
}

extern "C" HIE_tdstSuperObject_* fn_h_StandardGameGetSuperObject(tdstStandardGame_*);
extern "C" void fn_vInternGetZDxCenter(HIE_tdstSuperObject_* _hCharacter, unsigned short _xMask, unsigned char _ucZoneType, unsigned char _bInGlobalCoordinates, MTH3D_tdstVector_* _p_stReturnVector);
inline void MTH3D_M_vNegVector(MTH3D_tdstVector_* R, MTH3D_tdstVector_* A)
{
    R->xX = -A->xX;
    R->xY = -A->xY;
    R->xZ = -A->xZ;
}
inline float MTH_M_xSqrNorm3(float _x, float _y, float _z) { return _x * _x + _y * _y + _z * _z; }
inline void MTH3D_M_vNullVector(MTH3D_tdstVector_* R)
{
    *(int*)&R->xX = 0;
    *(int*)&R->xY = 0;
    *(int*)&R->xZ = 0;
}
inline void MTH3D_M_vCopyVector(MTH3D_tdstVector_* R, MTH3D_tdstVector_* A)
{
    R->xX = A->xX;
    R->xY = A->xY;
    R->xZ = A->xZ;
}
static HIE_tdstSuperObject_* g_hCharacterMaskedForResearch;
unsigned char g_ucAIModuleId;
float g_DistanceWaypointMin;
float g_DistanceWaypointMax;
extern float g_DistanceActMin;
extern float g_DistanceActMax;

extern "C" tdstNodeInterpret_* fn_p_stEvalTree(HIE_tdstSuperObject_* p_SuperObjPerso,
                                                 tdstNodeInterpret_* p_stTree,
                                                 tdstGetSetParam_* p_stValue);
extern "C" unsigned int TMR_fn_ulFastGetInternalCounter(void);
extern "C" int GAM_fn_lGetNbPersoActive(void);
extern "C" void fn_vOnAIErm_M_UpdateLastError(int FatalErrorNum, char* szMsg);
extern "C" char* fn_szGetStringFromTextOrStringParam(tdstGetSetParam_* p_stValue);
extern "C" CINE_tdstCine_* CINE_fn_pFindCine(char* szName);
extern "C" unsigned char fn_ucGetFunctionUltraOperator(tdeFuncId_ eFuncId);
extern "C" void fn_vGetUltraOperatorPerso(unsigned char bYouHaveRightToUseThisFunction, HIE_tdstSuperObject_* hCurrentSuperObjPerso, HIE_tdstSuperObject_** hNewSuperObjPerso);
extern "C" unsigned int fn_ulGetCapabilities(tdstEngineObject_* _p_stObject);
extern "C" WP_tdstGraph_* WPG_fn_hGetNearestGraph(MTH3D_tdstVector_* p_stPos);
extern "C" unsigned short PLA_fn_uwGetNbFrameInCurrAnim(HIE_tdstSuperObject_* hSuperObject);
extern "C" int strcasecmp(const char*, const char*);
extern "C" HIE_tdstSuperObject_* fn_h_SectInfoGetCurrentSector(tdstSectInfo_* p_stSectInfo);
extern "C" HIE_tdstSuperObject_* fn_hGetNearestActorInSectorWithAnyCustombit(HIE_tdstSuperObject_* _hMe, HIE_tdstSuperObject_* _hSector, unsigned int _ulFilterCustomBits, tdeFuncId_ _eFuncId);
extern "C" void fn_vGetScrollSpeedMatCollided(HIE_tdstSuperObject_* p_stSuperObj, MTH3D_tdstVector_* p_stVector, unsigned int ulObstacleType, int ulMTIndex);
extern "C" int WPG_fn_lGetLinkWeight(WP_tdstGraph_* hGraph, WP_tdstWayPoint_* hSrcWayPoint, WP_tdstWayPoint_* hDstWayPoint, int* p_lWeight);
extern "C" int WPG_fn_lChangeLinkWeight(WP_tdstGraph_* hGraph, WP_tdstWayPoint_* hSrcWayPoint, WP_tdstWayPoint_* hDstWayPoint, int lWeight);
extern "C" int WPG_fn_lGetLinkCapabilities(WP_tdstGraph_* hGraph, WP_tdstWayPoint_* hSrcWayPoint, WP_tdstWayPoint_* hDstWayPoint, unsigned int* p_ulCapability);
extern "C" int WPG_fn_lChangeLinkCapabilities(WP_tdstGraph_* hGraph, WP_tdstWayPoint_* hSrcWayPoint, WP_tdstWayPoint_* hDstWayPoint, unsigned int ulCapability, int lValue);

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
extern "C" tdstNodeInterpret_* fn_p_stEmptyText(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
extern "C" tdstNodeInterpret_* fn_p_stTextComparison(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
extern "C" tdstNodeInterpret_* fn_p_stSAV2_DoVarsNeedToBeSet(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
extern "C" tdstNodeInterpret_* fn_p_stFunctPS2(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
extern "C" tdstNodeInterpret_* fn_p_stFunctTurnToPosition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
extern "C" tdstNodeInterpret_* fn_p_stGetCPUCounter(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
extern "C" tdstNodeInterpret_* fn_p_stDotProduct(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
extern "C" tdstNodeInterpret_* fn_p_stGetNearestActorInCurrentSector(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
extern "C" HIE_tdstSuperObject_* fn_hGetNearestActorInSectorWithAnyCustombit(HIE_tdstSuperObject_* _hMe, HIE_tdstSuperObject_* _hSector, unsigned int _ulFilterCustomBits, tdeFuncId_ _eFuncId);
extern "C" tdstNodeInterpret_* fn_p_stGetZDxCenter(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
extern "C" tdstNodeInterpret_* fn_p_stTractionFactorFunction(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
extern "C" tdstNodeInterpret_* fn_p_stCINEGetGenerateEvent(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
extern "C" tdstNodeInterpret_* fn_p_stGetNbActivePerso(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
extern "C" tdstNodeInterpret_* fn_p_stGetSPOCoordinates(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
extern "C" tdstNodeInterpret_* fn_p_stVectorOperations(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
extern "C" tdstNodeInterpret_* fn_p_stGetNbFrame(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
extern "C" tdstNodeInterpret_* fn_p_stMTGetScrollSpeed(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
extern "C" tdstNodeInterpret_* fn_p_stGetScrollSpeed(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
extern "C" tdstNodeInterpret_* fn_p_stCapabilityFunction(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
extern "C" tdstNodeInterpret_* fn_p_stPersoCapabilityFunction(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
extern "C" tdstNodeInterpret_* fn_p_stGetSituationOnRail(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
extern "C" tdstNodeInterpret_* fn_p_stMiscFuncOnTypeOfWP(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
extern "C" tdstNodeInterpret_* fn_p_stTravelOnAGraph(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
extern "C" tdstNodeInterpret_* fn_p_stCloserWPInGraph(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
extern "C" tdstNodeInterpret_* fn_p_stCloserAndCollisionWPInGraph(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
extern "C" tdstNodeInterpret_* fn_p_stGetCloserNetwork(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
extern "C" tdstNodeInterpret_* fn_p_stWayFunction(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
extern "C" tdstNodeInterpret_* fn_p_stGraphToWayFunction(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
extern "C" tdstNodeInterpret_* fn_p_stGraphFunction(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
extern "C" tdstNodeInterpret_* fn_p_stCode4PersoLePlusProche(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
extern "C" HIE_tdstSuperObject_* fn_hGetClosestPersoInSector(HIE_tdstSuperObject_* _hCloserSO, float* _p_xBestDist, float* _p_xPrevWeight, HIE_tdstSuperObject_* _hMe, MTH3D_tdstVector_* _p_stMyVector, MTH3D_tdstVector_* _p_stActorSighting, MAT_tdstTransformation_* _p_stGlobToPerso, HIE_tdstSuperObject_* _hSector, unsigned int _ulFilterCustomBits, unsigned short _xMask, float _xXWeight, float _x2DWeight, float _x3DWeight, float _xCosXoY, float _xCosYoZ, tdstFamilyList_* _hFamily, tdeFuncId_ _eFuncId);
extern "C" void fn_vSetCharacterMaskedForResearch(HIE_tdstSuperObject_* hCharacter);
extern "C" void fn_vInitRecherchePerso(void);
extern "C" void fn_vInternGetZDxCenter(HIE_tdstSuperObject_* _hCharacter, unsigned short _xMask, unsigned char _ucZoneType, unsigned char _bInGlobalCoordinates, MTH3D_tdstVector_* _p_stReturnVector);
extern "C" unsigned char fn_vGetZoneCenter(COL_tdstCollideObject_* _hGeoObj, MTH3D_tdstVector_* _hZoneCenter);
extern "C" tdstNodeInterpret_* fn_p_stCode4PointsDeMagie(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
extern "C" tdstNodeInterpret_* fn_p_stCode4PointsDair(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
extern "C" tdstNodeInterpret_* fn_p_stCode4TextAffiche(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
extern "C" void fn_vSetDistanceActMax(float xDistACT);
extern "C" void fn_vSetDistanceActMin(float xDistACT);
extern "C" void fn_vInitDistanceAct(void);

extern "C" int fn_bAutoSaveFinished(void);
extern "C" unsigned char SHW_bDidCharacterHaveAShadowLastFrame(HIE_tdstSuperObject_* _hHandleOfCharacter);
extern "C" void M2D_fn_vForbidExitFromMenu(void);
extern "C" unsigned int M2D_fn_ulGetRevisitEnvironmentNumber(void);
extern "C" void M2D_fn_vDisplayEndOfGameRecapPage(void);
extern "C" int COLANTIBUG_hHandleOfCharacter;

inline float MTH_xSqr3(float _x, float _y, float _z) { float _r; asm { mula.s _x, _x } asm { madda.s _y, _y } asm { madd.s _r, _z, _z } return _r; }
inline float MTH_xAbs(float _x) { float _r; asm { abs.s _r, _x } return _r; }
inline float MTH_xSqrt(float _x) { float _r; asm { sqrt.s _r, _x } return _r; }
inline float MTH_xCross(float _a, float _b, float _c, float _d) { float _r; asm { mula.s _a, _b } asm { msub.s _r, _c, _d } return _r; }
extern "C" void MAT_fn_vInvertRotation(MAT_tdstTransformation_* _hDest, MAT_tdstTransformation_* _hSource);
extern "C" void MAT_fn_vApplyOnVector(MTH3D_tdstVector_* _p_stDest, MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* _p_stSource);
extern "C" void MAT_fn_vRotateVector(MTH3D_tdstVector_* _p_stDest, MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* _p_stSource);
extern "C" void MAT_fn_vSetRotationVectors(MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* _p_stVecI, MTH3D_tdstVector_* _p_stVecJ, MTH3D_tdstVector_* _p_stVecK);
extern "C" void HIE_fn_vComputeNewRelativeMatrix(HIE_tdstSuperObject_* hSprObj);
extern "C" void HIE_fn_vRefreshHierarchy(HIE_tdstSuperObject_* hSprObj);
extern "C" unsigned int fn_ulStandardGameGetCustomBitsSO(HIE_tdstSuperObject_* hSupObj);
extern "C" DNM_stDynamics* fn_p_stDynamGetDynamics(tdstDynam_* h_Dynam);
extern "C" void MEC_vImposeRotationMatrix(DNM_stDynamics* p_stDynamic, MAT_tdstTransformation_* hRotationMatrix);
extern "C" int HIE_gs_lCurrentFrame;
extern "C" float acosf(float x);
extern "C" float cosf(float x);
extern "C" int HIE_bDetectIntersectSegmentWithSuperObject(MTH3D_tdstVector_* p_stVertexA, MTH3D_tdstVector_* p_stVectAB, HIE_tdstSuperObject_* _hSprObj);
extern "C" float sinf(float x);
inline float MTH_xDot3(float _ax, float _bx, float _ay, float _by, float _az, float _bz) { float _r; asm { mula.s _ax, _bx } asm { madda.s _ay, _by } asm { madd.s _r, _az, _bz } return _r; }

/* Target +0x60..0x68 uses the R5900 accumulator MTH dot-product idiom,
 * which MWCC cannot emit from a C arithmetic expression. */
inline float MTH_xDotProduct(MTH3D_tdstVector_* left, MTH3D_tdstVector_* right)
{
    float rz, lz, ry, ly, rx, lx;
    rx = right->xX; lx = left->xX;
    ry = right->xY; ly = left->xY;
    rz = right->xZ; lz = left->xZ;
    float dot;
    asm { mula.s lx, rx }
    asm { madda.s ly, ry }
    asm { madd.s dot, lz, rz }
    return dot;
}

inline int MTH_M_xRealToLong(float xValue)
{
    int lResult;
    asm
    {
        cvt.w.s f30, xValue
        mfc1 lResult, f30
    }
    return lResult;
}

/* Not original source, needs cleaning up: retail copies these position vectors
 * as three direct-sp lw/sw words; a word-array union view is the only form found
 * that reproduces it (same workaround as CAM_tduVectorCopy_ in DNMCame.c). */
typedef union tduVectorCopy_ {
    MTH3D_tdstVector_ stVector;
    unsigned int auWords[3];
} tduVectorCopy_;

extern "C" int MSWay_fn_lGetNumberWayPointInPath(tdstMSWay_* hWay);
extern "C" int MSWay_fn_lGetCurrentIndexInPath(tdstMSWay_* hWay);
extern "C" WP_tdstWayPoint_* MSWay_fn_hGetWayPointOfPath(tdstMSWay_* hWay, int iIndex);
extern "C" float WP_fnx_WayPoint_GetRadius(WP_tdstWayPoint_* _hWayPoint);
extern "C" void WP_fnv_WayPoint_GetVertex(WP_tdstWayPoint_* _hWayPoint, MTH3D_tdstVector_* _pstVector);

struct LST2_tdstAnchorToWP_tdHandleOfArcDyn {
    WP_tdstArc_* hFirstElementDyn;
    WP_tdstArc_* hLastElementDyn;
    int lNumberOfElementsDyn;
};
struct WP_tdstListOfArc_ {
    LST2_tdstAnchorToWP_tdHandleOfArcDyn m_hArc;
};
struct WP_tdstArc_ {
    WP_tdstArc_* hNextBrotherDyn;
    WP_tdstArc_* hPrevBrotherDyn;
    LST2_tdstAnchorToWP_tdHandleOfArcDyn* hFatherDyn;
    WP_tdstGraphNode_* m_hNode;
    unsigned int m_ulCapability;
    unsigned int m_ulCapabilityInit;
    int m_lWeight;
    int m_lWeightInit;
};
extern "C" WP_tdstListOfArc_* WPG_fn_hGetArcList(WP_tdstGraphNode_* hSrcNode);

extern "C" float fn_xGetDistanceWaypointMax(void);
extern "C" float fn_xGetDistanceWaypointMin(void);
extern "C" int WPG_fn_lNumberOfWaypointOfGraph(WP_tdstGraph_* hGraph);
extern "C" WP_tdstWayPoint_* WPG_fn_hGetWaypointOfGraph(WP_tdstGraph_* hGraph, int iIndex, int* _plTypeOfWP);
extern "C" void WP_fnv_WayPoint_ComputeLocation(WP_tdstWayPoint_* _hWayPoint, MTH3D_tdstVector_* _p_stVertex);

extern "C" int MSWay_fn_lChangeWeightForNextWayPointOfPath(tdstMSWay_* hWay, int iIndex, int lWeight);
extern "C" int MSWay_fn_lGetWeightForNextWayPointOfPath(tdstMSWay_* hWay, int iIndex);
extern "C" int MSWay_fn_lChangeCapsForNextWayPointOfPath(tdstMSWay_* hWay, int iIndex, unsigned int ulNewCaps, int lValue);
extern "C" unsigned int MSWay_fn_ulGetCapsForNextWayPointOfPath(tdstMSWay_* hWay, int iIndex);
extern "C" int MSWay_fn_lIncrementCurrentIndexInPath(tdstMSWay_* hWay, int iStep);
extern "C" int MSWay_fn_lLookForWPInMSWay(tdstMSWay_* _hWay, WP_tdstWayPoint_* _hWayPoint);
extern "C" int MSWay_fn_lSetCurrentIndexInPath(tdstMSWay_* hWay, int _lIndex);
extern "C" int MSWay_fn_lGetFirstIndexInPath(tdstMSWay_* hWay);
extern "C" int MSWay_fn_lGetLastIndexInPath(tdstMSWay_* hWay);

extern "C" WP_tdstGraph_* WPG_fn_lShortestPath(WP_tdstGraph_* hGraph, WP_tdstWayPoint_* hSrcWayPoint, WP_tdstWayPoint_* hDstWayPoint, unsigned int ulCapability);
extern "C" WP_tdstGraph_* WPG_fn_lBuildOrderedPath(WP_tdstGraph_* hGraph, WP_tdstWayPoint_* hStartWP, int bIsCircular, int bIsRandom);
extern "C" WP_tdstGraph_* WPG_fn_lBuildRandomPath(WP_tdstGraph_* _hGraph, WP_tdstWayPoint_* _hStartWP, int _bIsCircular);
extern "C" void MSWay_fn_vSetPath(tdstMSWay_* hWay, WP_tdstGraph_* hPath, char _bIsCircular);
extern "C" void MSWay_fn_vDesinitPath(tdstMSWay_* hWay);

struct LST2_tdstAnchorToSECT_tdxHandleOfElementLstGraphicInteractionOpt {
    SECT_tdstListOfSOSectorsInGraphicInteraction_* hFirstElementOpt; /* +0x0 */
    int lNumberOfElementsOpt; /* +0x4 */
};
struct SECT_tdstListOfSOSectorsInGraphicInteraction_ {
    short wLevelOfDetail; /* +0x0 */
    char cDisplayMode; /* +0x2 */
    HIE_tdstSuperObject_* hPointerOfSectorSO; /* +0x4 */
};
struct SECT_tdstSectorGraphicHead_ {
    unsigned char _pad_00[0x20];
    LST2_tdstAnchorToSECT_tdxHandleOfElementLstGraphicInteractionOpt stListOfSectorsInGraphicInteraction; /* +0x20 */
};
extern "C" HIE_tdstSuperObject_* fn_hGetClosestPersoInSector(HIE_tdstSuperObject_* _hCloserSO, float* _p_xBestDist, float* _p_xPrevWeight, HIE_tdstSuperObject_* _hMe, MTH3D_tdstVector_* _p_stMyVector, MTH3D_tdstVector_* _p_stActorSighting, MAT_tdstTransformation_* _p_stGlobToPerso, HIE_tdstSuperObject_* _hSector, unsigned int _ulFilterCustomBits, unsigned short _xMask, float _xXWeight, float _x2DWeight, float _x3DWeight, float _xCosXoY, float _xCosYoZ, tdstFamilyList_* _hFamily, tdeFuncId_ _eFuncId);
extern "C" void MAT_fn_vGetRotationVectors(MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* _p_stVecI, MTH3D_tdstVector_* _p_stVecJ, MTH3D_tdstVector_* _p_stVecK);
extern "C" void MAT_fn_vGetRotationVectorBaseJ(MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* _p_stVecJ);
inline void MTH3D_M_vNormalizeVector(MTH3D_tdstVector_* R, MTH3D_tdstVector_* A)
{
    float xNorm = MTH_xSqrt(MTH_xSqr3(A->xX, A->xY, A->xZ));
    if (xNorm != 0.0f) {
        float xInv = 1.0f / xNorm;
        R->xX = xInv * A->xX;
        R->xY = xInv * A->xY;
        R->xZ = xInv * A->xZ;
    } else {
        *R = *A;
    }
}
inline void MTH3D_M_vCrossProductVector(MTH3D_tdstVector_* R, MTH3D_tdstVector_* A, MTH3D_tdstVector_* B)
{
    R->xX = MTH_xCross(A->xY, B->xZ, A->xZ, B->xY);
    R->xY = MTH_xCross(A->xZ, B->xX, A->xX, B->xZ);
    R->xZ = MTH_xCross(A->xX, B->xY, A->xY, B->xX);
}

struct tdstAChannel_ {
    HIE_tdstSuperObject_* hSupObject; /* +0x0 */
    HIE_tdstSuperObject_* hZoomSupObject; /* +0x4 */
    tdstAChannel_* p_stNextActiveChannel; /* +0x8 */
};
extern "C" COL_tdstCollideObject_* fn_hGetCollideZdxOfTypeAtIndex(unsigned char ucZoneType, unsigned short uwIndex, HIE_tdstSuperObject_* hSuperObj);
extern "C" int fn_lGetZdxListNumberOfElements(unsigned char ucZoneType, HIE_tdstSuperObject_* hSuperObj);
extern "C" COL_tdstCollideObject_* fn_hIsThisZoneActive(HIE_tdstSuperObject_* _hCharacter, unsigned char _ucZoneType, unsigned char _ucZoneNumber);
extern "C" void* fn_hIsTypeExistsInGeoObj(COL_tdstCollideObject_* _hGeoObj, unsigned short _wMaterialMask);
extern "C" unsigned char fn_vGetZoneCenter(COL_tdstCollideObject_* _hGeoObj, MTH3D_tdstVector_* _hZoneCenter);
extern "C" tdstPhysicalCollSet_* PO_fn_hGetCollideSet(PO_tdstPhysicalObject_* hPO);
extern "C" COL_tdstCollideObject_* PCS_fn_hGetZddGeoObjOfPhysicalCollSet(tdstPhysicalCollSet_* _hPhyCollSet);
extern "C" COL_tdstCollideObject_* PCS_fn_hGetZdeGeoObjOfPhysicalCollSet(tdstPhysicalCollSet_* _hPhyCollSet);
extern "C" COL_tdstCollideObject_* PCS_fn_hGetZdmGeoObjOfPhysicalCollSet(tdstPhysicalCollSet_* _hPhyCollSet);
extern "C" COL_tdstCollideObject_* PCS_fn_hGetZdrGeoObjOfPhysicalCollSet(tdstPhysicalCollSet_* _hPhyCollSet);
extern "C" void MAT_fn_vGetScale(MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* _p_stScaleVector);
extern "C" void MAT_fn_vInvert(MAT_tdstTransformation_* _hDest, MAT_tdstTransformation_* _hSource);
/* MatSp.h inline: the VU0 macro-mode instructions have no C form. */
inline void MAT_fn_vApplyOnVertex(MTH3D_tdstVector_* VectDest, MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* VectA)
{
    MTH4D_tdstVector_ Vtmp;
    MTH4D_tdstMatrix_* p_stMatrix;
    MTH4D_tdstVector_* p_stVtmp;

    p_stMatrix = &_hTransform->stTransformMatrix; p_stVtmp = &Vtmp;
    *(unsigned int*)&Vtmp.xX = ((unsigned int*)VectA)[0]; *(unsigned int*)&Vtmp.xY = ((unsigned int*)VectA)[1]; *(unsigned int*)&Vtmp.xZ = ((unsigned int*)VectA)[2];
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
inline unsigned char MAT_M_bTransformHasScale(MAT_tdstTransformation_* _hTransform)
{
    return _hTransform->eType == 4 || _hTransform->eType == 3 || _hTransform->eType == 7 || _hTransform->eType == 6 || _hTransform->eType == 8;
}
struct tdst3dData_ {
    unsigned char _pad_00[0x14];
    tdstFamilyList_* h_Family; /* +0x14 */
    unsigned char _pad_18[0x8c];
    unsigned char ucFlagEndState; /* +0xa4 */
    unsigned char _pad_a5[0xb];
    struct tdstAChannel_* hFirstActiveChannel; /* +0xb0 */
};
inline unsigned char fn_ucIsMaskedMiscFlag(tdstStandardGame_* _hStdGame) { return (unsigned char)((_hStdGame->ucMiscFlags & 1) ? 1 : 0); }
#define MTH_M_xMax(a, b) ((a) > (b) ? (a) : (b))

#pragma opt_lifetimes off
#pragma opt_strength_reduction off

#pragma opt_lifetimes reset
#pragma opt_strength_reduction reset

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\FuncRay2.cxx lines 64–66 */

void fn_vInitDistanceAct(void)
{
    g_DistanceActMin = 0.0f;
    g_DistanceActMax = 0.0f;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\FuncRay2.cxx lines 70–70 */
void fn_vSetDistanceActMin(float xDistACT)
{
    g_DistanceActMin = xDistACT;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\FuncRay2.cxx lines 74–74 */
void fn_vSetDistanceActMax(float xDistACT)
{
    g_DistanceActMax = xDistACT;
}

struct AI_tdstMind_;
struct tdstBrain_ {
    struct AI_tdstMind_* p_stMind; /* +0x0 */
};
struct stInfoTextAffiche_ {
    int bFirstInit; /* +0x0 */
    unsigned int ulCurrentDelay; /* +0x4 */
    unsigned int ulTimer; /* +0x8 */
    unsigned int ulEvent; /* +0xc */
    short wCurrentLetterInString; /* +0x10 */
};
struct GLD_tdstViewportAttributes_ {
    unsigned int dwInitialHeight; /* +0x0 */
    unsigned int dwInitialWidth; /* +0x4 */
    unsigned int dwHeight; /* +0x8 */
    unsigned int dwWidth; /* +0xc */
    unsigned char _pad_10[0x60];
};
struct tdstEngineTimerStructure_ {
    unsigned int ulTrameNumber; /* +0x0 */
    short sTimerHandle; /* +0x4 */
    unsigned int ulCurrentTimerCount; /* +0x8 */
};
struct tdstEngineStructure_ {
    unsigned char _pad_00[0x68];
    tdstEngineTimerStructure_ stEngineTimer; /* +0x68 */
    unsigned char _pad_74[0x360 - 0x74];
    GLD_tdstViewportAttributes_ a_stFixViewportAttr[5]; /* +0x360 */
};
extern "C" tdstEngineStructure_ g_stEngineStructure;
extern "C" stInfoTextAffiche_ g_stInfoTextAffiche[30];
extern "C" int gp_SuperObjPersoGenerated[30];
extern "C" HIE_tdstSuperObject_* gp_stDynamicWorld;
extern "C" char TEXT_gc_ViewportFixed;
extern "C" float TEXT_gaf_FloatParameters[10];
extern "C" int TEXT_gai_IntParameters[10];
extern "C" char* strcpy(char*, const char*);
extern "C" size_t strlen(const char*);
extern "C" int sprintf(char*, const char*, ...);
extern "C" char* itoa(long value, char* buffer, int radix);
extern "C" int atoi(const char*);
extern "C" void TFMT_vUpdateSpacingTable(char* szText);
extern "C" void TFMT_vUpdateScaleTable(char* szText);
extern "C" unsigned char TFMT_ucSetNumber4CurrentTextAffiche(void);
extern "C" unsigned char TFMT_ucNumberOfCurrentTextAffiche(HIE_tdstSuperObject_* p_SuperObjPersoTreated);
extern "C" unsigned int TFMT_wPositionModulesAccordingToText2(stTfmtStatus_* _p_stStatus, HIE_tdstSuperObject_* _hSuperObjPerso, char* _pszText, int _lStart, int _lEnd, unsigned char* bFirstTimeZ, short* pwCurrentChar, unsigned int* ulDelay);
extern "C" void TEXT_vComputeLengthOgString(char* p_szString, stTfmtStatus_* p_stStatus);
extern "C" tdstNodeInterpret_* fn_p_stSkipThisArgument(tdstNodeInterpret_* p_stTree);
extern "C" unsigned char fn_ucIsAnAlwaysModel(tdstEngineObject_* p_stEngineObject);
extern "C" HIE_tdstSuperObject_* fn_p_stAllocateAlways(int otObjectModelType, HIE_tdstSuperObject_* p_stFatherSuperObject, HIE_tdstSuperObject_* _hGenerator, unsigned short uwAction, MAT_tdstTransformation_* p_stMatrix);
extern "C" void MAT_fn_vSetIdentity(MAT_tdstTransformation_* _hMatrix);
extern "C" void MAT_fn_vSetScale(MAT_tdstTransformation_* _hMatrix, MTH3D_tdstVector_* _p_stScale);
extern "C" unsigned char fn_ucSetDsgVar(unsigned char ucId, unsigned char ucIndex, AI_tdstMind_* p_stPerso, tdstGetSetParam_* p_stGetSetParam);
extern "C" void HIE_fn_SO_vSetSuperimposedFlag(HIE_tdstSuperObject_* hSuperObject);
extern "C" void HIE_fn_SO_vClearSuperimposedFlag(HIE_tdstSuperObject_* hSuperObject);
extern "C" void GLI_vGet3DVertexFromScreenPos(GLD_tdstViewportAttributes_* p_stVpt, MTH3D_tdstVector_* p_stPos3D, float xRatioX, float xRatioY, float xSize);
extern "C" void MEC_vInitTranslation(DNM_stDynamics* p_stDynamic, HIE_tdstSuperObject_* hSupObj, MTH3D_tdstVector_* p_stVector);
extern "C" void PLA_fn_vRefreshGlobalMatrixUnderCharacter(HIE_tdstSuperObject_* hSuperObject);
inline void MAT_M_vSetTranslation(MAT_tdstTransformation_* h, MTH3D_tdstVector_* v)
{
    if (h->eType == 1) {
        h->eType = 2;
    }
    *(int*)&((MTH3D_tdstVector_*)&h->stTransformMatrix.stCol_3)->xX = ((int*)v)[0];
    *(int*)&((MTH3D_tdstVector_*)&h->stTransformMatrix.stCol_3)->xY = ((int*)v)[1];
    *(int*)&((MTH3D_tdstVector_*)&h->stTransformMatrix.stCol_3)->xZ = ((int*)v)[2];
    h->stTransformMatrix.stCol_3.xW = 1.0f;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\FuncRay2.cxx lines 95–523 */
tdstNodeInterpret_* fn_p_stCode4TextAffiche(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    tdstGetSetParam_ stParam;
    int ulEvent;
    tdstEngineObject_* p_stEngineObject;
    HIE_tdstSuperObject_* p_SuperObjPersoGenerated;
    tdstDynam_* h_Dynam;
    stTfmtStatus_ stStatus;
    MTH3D_tdstVector_ stTextPosition;
    float xPosY;
    float xPosZ;
    int lPosX;
    int lPosY;
    int lPosZ;
    float xxPosY;
    float xxPosZ;
    unsigned int ulTimer;
    unsigned int ulDelay;
    char* p_szString;
    char szCopy[600];
    unsigned char ucPersoId;
    unsigned char ucNumberOfCurrentTextAffiche;
    unsigned char ucDelayId;
    short wPositionInString;
    unsigned char bFirstTime;
    tdeFuncId_ eFuncId;
    unsigned char DestinationViewport;
    unsigned char ViewPortIndex;
    char* param0;
    char* psz_Temp;
    char* psz_Copy;
    char asz_Num[20];
    int i_Num;
    MAT_tdstTransformation_ stMatrix;
    DNM_stDynamics* p_stDynamics;
    unsigned int ulTmpDelay;
    unsigned int ulCptDelay;
    HIE_tdstSuperObject_* p_SuperObjPersoTreated;

    ucNumberOfCurrentTextAffiche = 0;
    ulEvent = 0;
    wPositionInString = 0;
    bFirstTime = 1;
    eFuncId = *((tdeFuncId_*)p_stTree - 2);
    DestinationViewport = 0xFF;
    ViewPortIndex = 4;

    if (eFuncId == 227) {
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        if (stParam.uParam.ucValue == 0) {
            ViewPortIndex = 4;
        } else {
            DestinationViewport = stParam.uParam.ucValue - 1;
            if (DestinationViewport >= 4) {
                DestinationViewport = 3;
                ViewPortIndex = DestinationViewport;
            } else {
                ViewPortIndex = DestinationViewport;
            }
        }
    }

    ucPersoId = *(unsigned char*)p_stTree;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    p_SuperObjPersoTreated = NULL;
    if (stParam.uParam.pValue != NULL) {
        p_SuperObjPersoTreated = fn_h_StandardGameGetSuperObject(((tdstEngineObject_*)stParam.uParam.pValue)->h_StandardGame);
    }
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    p_stEngineObject = (tdstEngineObject_*)stParam.uParam.pValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    MTH3D_tdstVector_ stVertex = stParam.uParam.stVectorValue;
    xPosY = stVertex.xY;
    xPosZ = stVertex.xZ;
    lPosX = (int)stVertex.xX;
    lPosY = (int)xPosY;
    lPosZ = (int)xPosZ;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    p_szString = fn_szGetStringFromTextOrStringParam(&stParam);
    if (p_szString == NULL) {
        p_szString = "No Text";
    }

    if (p_szString[0] == '/' && p_szString[1] == '-') {
        psz_Temp = p_szString + 2;
        switch (*psz_Temp) {
        case 'W':
        case 'w':
            TFMT_vUpdateSpacingTable(psz_Temp + 1);
            break;
        case 'Z':
        case 'z':
            TFMT_vUpdateScaleTable(psz_Temp + 1);
            break;
        }
        p_stValue->uParam.lValue = 0;
        p_stValue->eType = (tdeVariableType_)6;
        return fn_p_stSkipThisArgument(p_stTree);
    }

    strcpy(szCopy, p_szString);
    psz_Copy = szCopy;
    while (*p_szString) {
        if (*p_szString == '/' && p_szString[1] == '%') {
            switch (p_szString[2]) {
            case 'i':
            case 'I':
                itoa(TEXT_gai_IntParameters[atoi(p_szString + 3)], asz_Num, 10);
                strcpy(psz_Copy, asz_Num);
                psz_Copy += strlen(asz_Num);
                while (*p_szString != ':') {
                    p_szString++;
                }
                p_szString++;
                continue;
            case 'f':
            case 'F':
                sprintf(asz_Num, "%.3f", TEXT_gaf_FloatParameters[atoi(p_szString + 3)]);
                strcpy(psz_Copy, asz_Num);
                psz_Copy += strlen(asz_Num);
                while (*p_szString != ':') {
                    p_szString++;
                }
                p_szString++;
                continue;
            }
        }
        *psz_Copy = *p_szString;
        p_szString++;
        psz_Copy++;
    }
    *psz_Copy = 0;

    ucDelayId = *(unsigned char*)p_stTree;
    p_szString = szCopy;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    ulDelay = stParam.uParam.lValue;

    if (p_SuperObjPersoTreated != NULL) {
        ucNumberOfCurrentTextAffiche = TFMT_ucNumberOfCurrentTextAffiche(p_SuperObjPersoTreated);
        wPositionInString = g_stInfoTextAffiche[ucNumberOfCurrentTextAffiche].wCurrentLetterInString;
        bFirstTime = g_stInfoTextAffiche[ucNumberOfCurrentTextAffiche].bFirstInit;
        ulEvent = g_stInfoTextAffiche[ucNumberOfCurrentTextAffiche].ulEvent;
        if (wPositionInString >= (short)strlen(p_szString)) {
            p_stValue->uParam.lValue = ulEvent;
            p_stValue->eType = (tdeVariableType_)6;
            return p_stTree;
        }
    }

    if (p_SuperObjPersoTreated == NULL) {
        stTextPosition.xX = 1.0f;
        stTextPosition.xY = 1.0f;
        stTextPosition.xZ = 1.0f;
        if (p_stEngineObject != NULL && fn_ucIsAnAlwaysModel(p_stEngineObject)) {
            i_Num = p_stEngineObject->h_StandardGame->lObjectModelType;
            MAT_fn_vSetIdentity(&stMatrix);
            MAT_M_vSetTranslation(&stMatrix, &stTextPosition);
            p_SuperObjPersoGenerated = fn_p_stAllocateAlways(i_Num, gp_stDynamicWorld, p_SuperObjPerso, 0, &stMatrix);
            if (p_SuperObjPersoGenerated != NULL) {
                MAT_tdstTransformation_* hMatrix;
                ulCptDelay = ulDelay;
                p_SuperObjPersoGenerated->ucSuperImposedOnWhichViewport = DestinationViewport;
                ((tdst3dData_*)p_SuperObjPersoGenerated->hLinkedObject.p_stCharacter->h_3dData)->ucFlagEndState = 1;
                ucNumberOfCurrentTextAffiche = TFMT_ucSetNumber4CurrentTextAffiche();
                g_stInfoTextAffiche[ucNumberOfCurrentTextAffiche].ulTimer = g_stEngineStructure.stEngineTimer.ulCurrentTimerCount;
                g_stInfoTextAffiche[ucNumberOfCurrentTextAffiche].ulCurrentDelay = ulDelay;
                gp_SuperObjPersoGenerated[ucNumberOfCurrentTextAffiche] = (int)p_SuperObjPersoGenerated;
                stParam.uParam.pValue = (p_SuperObjPersoGenerated == NULL) ? NULL
                    : (p_SuperObjPersoGenerated->ulTypeOfLinkedObject != 2) ? NULL : p_SuperObjPersoGenerated->hLinkedObject.p_stCharacter;
                stParam.eType = (tdeVariableType_)11;
                fn_ucSetDsgVar(ucPersoId, 0, p_SuperObjPerso->hLinkedObject.p_stCharacter->h_Brain->p_stMind, &stParam);
                if (ulDelay == 0) {
                    wPositionInString = -1;
                    ulEvent = TFMT_wPositionModulesAccordingToText2(&stStatus, p_SuperObjPersoGenerated, p_szString, 0, -1, &bFirstTime, &wPositionInString, &ulDelay);
                    wPositionInString = strlen(p_szString);
                } else {
                    ulEvent = TFMT_wPositionModulesAccordingToText2(&stStatus, p_SuperObjPersoGenerated, p_szString, 0, -1, &bFirstTime, &wPositionInString, &ulDelay);
                }
                if (ulDelay != ulCptDelay) {
                    if ((int)ulDelay < 0) {
                        ulDelay = -ulDelay;
                    } else {
                        g_stInfoTextAffiche[ucNumberOfCurrentTextAffiche].ulCurrentDelay = ulDelay;
                    }
                }
                TEXT_vComputeLengthOgString(p_szString, &stStatus);
                h_Dynam = p_SuperObjPersoGenerated->hLinkedObject.p_stCharacter->h_Dynam;
                hMatrix = p_SuperObjPersoGenerated->hGlobalMatrix;
                if (TEXT_gc_ViewportFixed) {
                    MTH3D_tdstVector_ stResolutionScale;
                    stResolutionScale.xX = (float)g_stEngineStructure.a_stFixViewportAttr[ViewPortIndex].dwWidth / 640.0f;
                    stResolutionScale.xY = 1.0f;
                    stResolutionScale.xZ = (float)g_stEngineStructure.a_stFixViewportAttr[ViewPortIndex].dwHeight / 480.0f;
                    HIE_fn_SO_vSetSuperimposedFlag(p_SuperObjPersoGenerated);
                    xxPosY = (float)lPosY / 1000.0f;
                    xxPosZ = (float)lPosZ / 1000.0f;
                    if (stStatus.cJustificationMode == 'c') {
                        GLI_vGet3DVertexFromScreenPos(&g_stEngineStructure.a_stFixViewportAttr[ViewPortIndex], &stTextPosition, 0.5f, xxPosY, xxPosZ);
                        stTextPosition.xX = stTextPosition.xX - stStatus.xScreenWidth / 2.0f;
                        stTextPosition.xX = stTextPosition.xX * stResolutionScale.xX;
                    } else {
                        GLI_vGet3DVertexFromScreenPos(&g_stEngineStructure.a_stFixViewportAttr[ViewPortIndex], &stTextPosition, (float)lPosX / 1000.0f, xxPosY, xxPosZ);
                    }
                    MAT_fn_vSetScale(hMatrix, &stResolutionScale);
                } else {
                    HIE_fn_SO_vClearSuperimposedFlag(p_SuperObjPersoGenerated);
                    stTextPosition.xX = stVertex.xX;
                    stTextPosition.xY = xPosY;
                    stTextPosition.xZ = xPosZ;
                }
                MAT_M_vSetTranslation(hMatrix, &stTextPosition);
                if (h_Dynam != NULL) {
                    p_stDynamics = fn_p_stDynamGetDynamics(h_Dynam);
                    if (p_stDynamics != NULL) {
                        MEC_vInitTranslation(p_stDynamics, p_SuperObjPersoGenerated, &stTextPosition);
                    }
                }
                HIE_fn_vComputeNewRelativeMatrix(p_SuperObjPersoGenerated);
                PLA_fn_vRefreshGlobalMatrixUnderCharacter(p_SuperObjPersoGenerated);
            }
        }
    } else {
        ulTimer = g_stInfoTextAffiche[ucNumberOfCurrentTextAffiche].ulTimer;
        bFirstTime = g_stInfoTextAffiche[ucNumberOfCurrentTextAffiche].bFirstInit;
        if (g_stEngineStructure.stEngineTimer.ulCurrentTimerCount - ulTimer >= ulDelay) {
            ulDelay = g_stInfoTextAffiche[ucNumberOfCurrentTextAffiche].ulCurrentDelay;
            ulCptDelay = g_stInfoTextAffiche[ucNumberOfCurrentTextAffiche].ulCurrentDelay;
            if (ulCptDelay == 0) {
                while (wPositionInString < (short)strlen(p_szString) && ulDelay == 0) {
                    ulEvent = TFMT_wPositionModulesAccordingToText2(&stStatus, p_SuperObjPersoTreated, p_szString, 0, -1, &bFirstTime, &wPositionInString, &ulDelay);
                }
            } else {
                ulEvent = TFMT_wPositionModulesAccordingToText2(&stStatus, p_SuperObjPersoTreated, p_szString, 0, -1, &bFirstTime, &wPositionInString, &ulDelay);
            }
            ulTimer = g_stEngineStructure.stEngineTimer.ulCurrentTimerCount;
            g_stInfoTextAffiche[ucNumberOfCurrentTextAffiche].ulTimer = ulTimer;
            if (ulDelay != ulCptDelay) {
                if ((int)ulDelay < 0) {
                    ulDelay = -ulDelay;
                } else {
                    g_stInfoTextAffiche[ucNumberOfCurrentTextAffiche].ulCurrentDelay = ulDelay;
                }
            }
            g_stInfoTextAffiche[ucNumberOfCurrentTextAffiche].ulTimer = ulTimer;
        } else if (ulEvent != 0) {
            ulCptDelay = g_stInfoTextAffiche[ucNumberOfCurrentTextAffiche].ulCurrentDelay;
            ulTmpDelay = ulCptDelay;
            ulEvent = TFMT_wPositionModulesAccordingToText2(&stStatus, p_SuperObjPersoTreated, p_szString, 0, -1, &bFirstTime, &wPositionInString, &ulTmpDelay);
            if (ulTmpDelay != ulCptDelay) {
                if ((int)ulTmpDelay < 0) {
                    ulTmpDelay = -ulTmpDelay;
                } else {
                    g_stInfoTextAffiche[ucNumberOfCurrentTextAffiche].ulCurrentDelay = ulTmpDelay;
                }
                ulDelay = ulTmpDelay;
            }
        }
    }

    g_stInfoTextAffiche[ucNumberOfCurrentTextAffiche].bFirstInit = bFirstTime;
    g_stInfoTextAffiche[ucNumberOfCurrentTextAffiche].ulEvent = ulEvent;
    g_stInfoTextAffiche[ucNumberOfCurrentTextAffiche].wCurrentLetterInString = wPositionInString;
    stParam.eType = (tdeVariableType_)6;
    stParam.uParam.lValue = ulDelay;
    fn_ucSetDsgVar(ucDelayId, 0, p_SuperObjPerso->hLinkedObject.p_stCharacter->h_Brain->p_stMind, &stParam);
    p_stValue->uParam.lValue = ulEvent;
    p_stValue->eType = (tdeVariableType_)6;
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\FuncRay2.cxx lines 545–631 */
#pragma opt_lifetimes off
#pragma opt_strength_reduction off
tdstNodeInterpret_* fn_p_stCode4PointsDair(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    tdeFuncId_ eFuncId;
    tdstGetSetParam_ stParam;
    float xSign;
    float xValue;
    eFuncId = *((tdeFuncId_*)p_stTree - 2);
    xSign = 1.0f;
    switch (eFuncId) {
    case 143:
        xValue = stExtendDatas4Ray.xAirPoints4Ray;
        break;
    case 144:
        xValue = stExtendDatas4Ray.xAirPointsMax4Ray;
        break;
    case 147:
        xSign = -1.0f;
    case 145:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        xValue = xSign * ((stParam.eType == 8) ? stParam.uParam.xValue : (float)stParam.uParam.lValue);
        xValue = stExtendDatas4Ray.xAirPoints4Ray + xValue;
        if (xValue > stExtendDatas4Ray.xAirPointsMax4Ray) {
            xValue = stExtendDatas4Ray.xAirPointsMax4Ray;
        } else if (xValue < 0.0f) {
            xValue = 0.0f;
        }
        stExtendDatas4Ray.xAirPoints4Ray = xValue;
        break;
    case 148:
        xSign = -1.0f;
    case 146:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        xValue = xSign * ((stParam.eType == 8) ? stParam.uParam.xValue : (float)stParam.uParam.lValue);
        xValue = stExtendDatas4Ray.xAirPointsMax4Ray + xValue;
        if (xValue < 0.0f) xValue = 0.0f;
        if (xValue < stExtendDatas4Ray.xAirPoints4Ray) {
            stExtendDatas4Ray.xAirPoints4Ray = xValue;
        }
        stExtendDatas4Ray.xAirPointsMax4Ray = xValue;
        break;
    default:
        return p_stTree;
    }
    p_stValue->uParam.xValue = xValue;
    p_stValue->eType = (tdeVariableType_)8;
    return p_stTree;
}
#pragma opt_strength_reduction reset
#pragma opt_lifetimes reset

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\FuncRay2.cxx lines 653–763 */
tdstNodeInterpret_* fn_p_stCode4PointsDeMagie(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    tdeFuncId_ eFuncId;
    tdstGetSetParam_ stParam;
    int lValue;
    eFuncId = *((tdeFuncId_*)p_stTree - 2);
    switch (eFuncId) {
    case 137:
        lValue = stExtendDatas4Ray.iMagicPoints4Ray;
        break;
    case 138:
        lValue = stExtendDatas4Ray.iMagicPointsMax4Ray;
        break;
    case 139:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        if (stParam.eType == 8) {
            lValue = MTH_M_xRealToLong(stParam.uParam.xValue);
        } else {
            lValue = stParam.uParam.lValue;
        }
        stExtendDatas4Ray.iMagicPoints4Ray += lValue;
        if (stExtendDatas4Ray.iMagicPointsMax4Ray < stExtendDatas4Ray.iMagicPoints4Ray) {
            stExtendDatas4Ray.iMagicPoints4Ray = stExtendDatas4Ray.iMagicPointsMax4Ray;
        }
        lValue = stExtendDatas4Ray.iMagicPoints4Ray;
        break;
    case 140:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        if (stParam.eType == 8) {
            lValue = MTH_M_xRealToLong(stParam.uParam.xValue);
        } else {
            lValue = stParam.uParam.lValue;
        }
        stExtendDatas4Ray.iMagicPointsMax4Ray += lValue;
        lValue = stExtendDatas4Ray.iMagicPointsMax4Ray;
        break;
    case 141:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        if (stParam.eType == 8) {
            lValue = MTH_M_xRealToLong(stParam.uParam.xValue);
        } else {
            lValue = stParam.uParam.lValue;
        }
        stExtendDatas4Ray.iMagicPoints4Ray -= lValue;
        if (stExtendDatas4Ray.iMagicPoints4Ray < 0) {
            stExtendDatas4Ray.iMagicPoints4Ray = 0;
        }
        lValue = stExtendDatas4Ray.iMagicPoints4Ray;
        break;
    case 142:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        if (stParam.eType == 8) {
            lValue = MTH_M_xRealToLong(stParam.uParam.xValue);
        } else {
            lValue = stParam.uParam.lValue;
        }
        stExtendDatas4Ray.iMagicPointsMax4Ray -= lValue;
        if (stExtendDatas4Ray.iMagicPointsMax4Ray < 0) {
            stExtendDatas4Ray.iMagicPointsMax4Ray = 0;
        }
        lValue = stExtendDatas4Ray.iMagicPointsMax4Ray;
        break;
    default:
        return p_stTree;
    }
    p_stValue->uParam.lValue = lValue;
    p_stValue->eType = (tdeVariableType_)6;
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\FuncRay2.cxx lines 772–813 */
unsigned char fn_vGetZoneCenter(COL_tdstCollideObject_* _hGeoObj, MTH3D_tdstVector_* _hZoneCenter)
{
    unsigned char bZoneIsValid;
    float xRadius;
    short xMin;
    short xMax;
    MTH3D_tdstVector_ stMin;
    MTH3D_tdstVector_ stMax;
    switch (*_hGeoObj->d_xListOfElementsTypes) {
    case 7:
        COL_fn_vGetInfoFromGeometricSphere(_hZoneCenter, &xRadius, _hGeoObj);
        bZoneIsValid = 1;
        break;
    case 8:
        COL_vGetMinMaxPointOfIndexedAlignedBox(_hGeoObj, 0, 0, &xMin, &xMax);
        COL_vGetPointOfObject(_hGeoObj, &stMin, xMin);
        COL_vGetPointOfObject(_hGeoObj, &stMax, xMax);
        MTH3D_M_vAddVector(_hZoneCenter, &stMin, &stMax);
        MTH3D_M_vMulScalar(_hZoneCenter, _hZoneCenter, 0.5f);
        bZoneIsValid = 1;
        break;
    default:
        bZoneIsValid = 0;
        break;
    }
    return bZoneIsValid;
}

/* MatSp.h MAT_fn_vApplyOnVertex in the ProcRay2.cxx spelling (copy-in before the
 * pointer set-up, indexed copy-out): retail keeps &dest.y/&dest.z in registers. */
inline void MAT_fn_vApplyOnVertexZdx(MTH3D_tdstVector_* VectDest, MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* VectA)
{
    MTH4D_tdstVector_ Vtmp;
    MTH4D_tdstVector_* p_stVtmp;
    MTH4D_tdstMatrix_* p_stMatrix;

    *(unsigned int*)&Vtmp.xX = ((unsigned int*)VectA)[0]; *(unsigned int*)&Vtmp.xY = ((unsigned int*)VectA)[1]; *(unsigned int*)&Vtmp.xZ = ((unsigned int*)VectA)[2];
    p_stVtmp = &Vtmp; p_stMatrix = &_hTransform->stTransformMatrix;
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

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\FuncRay2.cxx lines 823–924 */
void fn_vInternGetZDxCenter(HIE_tdstSuperObject_* _hCharacter, unsigned short _xMask, unsigned char _ucZoneType, unsigned char _bInGlobalCoordinates, MTH3D_tdstVector_* _p_stReturnVector)
{
    MAT_tdstTransformation_ stGlobToPerso;
    HIE_tdstSuperObject_* hModule;
    tdstAChannel_* hChannel;
    tdstPhysicalCollSet_* hPhysicalCollideSet;
    MTH3D_tdstVector_ stScale;
    int lI;
    COL_tdstCollideObject_* hGeoObj;
    unsigned char bFoundOne;
    int lMax;
    bFoundOne = 0;
    lMax = fn_lGetZdxListNumberOfElements(_ucZoneType, _hCharacter);
    for (lI = 0; lI < lMax; lI++) {
        hGeoObj = fn_hGetCollideZdxOfTypeAtIndex(_ucZoneType, (unsigned short)lI, _hCharacter);
        if (hGeoObj && fn_hIsTypeExistsInGeoObj(hGeoObj, _xMask) && fn_hIsThisZoneActive(_hCharacter, _ucZoneType, (unsigned char)lI)) {
            if ((bFoundOne = fn_vGetZoneCenter(hGeoObj, _p_stReturnVector)) != 0) {
                if (_bInGlobalCoordinates) {
                    MAT_fn_vApplyOnVertexZdx(_p_stReturnVector, _hCharacter->hGlobalMatrix, _p_stReturnVector);
                } else {
                    MAT_tdstTransformation_* hGlobalMatrix = _hCharacter->hGlobalMatrix;
                    if (MAT_M_bTransformHasScale(hGlobalMatrix) != 0) {
                        MAT_fn_vGetScale(hGlobalMatrix, &stScale);
                        _p_stReturnVector->xX = stScale.xX * _p_stReturnVector->xX;
                        _p_stReturnVector->xY = stScale.xY * _p_stReturnVector->xY;
                        _p_stReturnVector->xZ = stScale.xZ * _p_stReturnVector->xZ;
                    }
                }
                break;
            }
        }
    }
    if (!bFoundOne) {
        hChannel = ((tdst3dData_*)_hCharacter->hLinkedObject.p_stCharacter->h_3dData)->hFirstActiveChannel;
        while (hChannel) {
            hModule = hChannel->hSupObject;
            if (hModule && (hModule->ulTypeOfLinkedObject & 0x18) && !(hModule->ulFlags & 2)) {
                hPhysicalCollideSet = PO_fn_hGetCollideSet(hModule->hLinkedObject.p_stPhysicalObject);
                switch (_ucZoneType) {
                case 2:
                    hGeoObj = PCS_fn_hGetZdeGeoObjOfPhysicalCollSet(hPhysicalCollideSet);
                    break;
                case 0:
                    hGeoObj = PCS_fn_hGetZddGeoObjOfPhysicalCollSet(hPhysicalCollideSet);
                    break;
                case 3:
                    hGeoObj = PCS_fn_hGetZdrGeoObjOfPhysicalCollSet(hPhysicalCollideSet);
                    break;
                case 1:
                    hGeoObj = PCS_fn_hGetZdmGeoObjOfPhysicalCollSet(hPhysicalCollideSet);
                    break;
                default:
                    hGeoObj = NULL;
                    break;
                }
                if (hGeoObj && fn_hIsTypeExistsInGeoObj(hGeoObj, _xMask) && ((bFoundOne = fn_vGetZoneCenter(hGeoObj, _p_stReturnVector)) != 0)) {
                    MAT_fn_vApplyOnVertexZdx(_p_stReturnVector, hModule->hGlobalMatrix, _p_stReturnVector);
                    if (!_bInGlobalCoordinates) {
                        MAT_fn_vInvert(&stGlobToPerso, _hCharacter->hGlobalMatrix);
                        MAT_fn_vApplyOnVertexZdx(_p_stReturnVector, &stGlobToPerso, _p_stReturnVector);
                    }
                    break;
                }
            }
            hChannel = hChannel->p_stNextActiveChannel;
        }
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\FuncRay2.cxx lines 952–952 */
void fn_vInitRecherchePerso(void)
{
    g_hCharacterMaskedForResearch = NULL;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\FuncRay2.cxx lines 958–958 */
void fn_vSetCharacterMaskedForResearch(HIE_tdstSuperObject_* hCharacter)
{
    g_hCharacterMaskedForResearch = hCharacter;
}

inline SECT_tdstListOfSOCharacters_* SECT_fn_hGetFirstCharListInSectorCPS(HIE_tdstSuperObject_* _hSector) { return *(SECT_tdstListOfSOCharacters_**)_hSector->hLinkedObject.p_stSector; }
inline SECT_tdstListOfSOCharacters_* SECT_fn_hGetNextCharListInSectorCPS(SECT_tdstListOfSOCharacters_* h) { return h->hNextBrotherDyn; }
inline HIE_tdstSuperObject_* SECT_GetCharacterInListCPS(SECT_tdstListOfSOCharacters_* h) { return h->hPointerOfCharacter; }
inline void POS_fn_vGetTranslationVectorCPS(MAT_tdstTransformation_* h, MTH3D_tdstVector_* v)
{
    *(unsigned int*)&v->xX = *(unsigned int*)&h->stTransformMatrix.stCol_3.xX;
    *(unsigned int*)&v->xY = *(unsigned int*)&h->stTransformMatrix.stCol_3.xY;
    *(unsigned int*)&v->xZ = *(unsigned int*)&h->stTransformMatrix.stCol_3.xZ;
}
inline void MAT_fn_vApplyOnVertexCPS(MTH3D_tdstVector_* VectDest, MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* VectA)
{
    MTH4D_tdstVector_ Vtmp;
    MTH4D_tdstVector_* p_stVtmp;
    MTH4D_tdstMatrix_* p_stMatrix;

    *(unsigned int*)&Vtmp.xX = *(unsigned int*)&VectA->xX; *(unsigned int*)&Vtmp.xY = *(unsigned int*)&VectA->xY; *(unsigned int*)&Vtmp.xZ = *(unsigned int*)&VectA->xZ;
    p_stVtmp = &Vtmp; p_stMatrix = &_hTransform->stTransformMatrix;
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

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\FuncRay2.cxx lines 985–1198 */
HIE_tdstSuperObject_* fn_hGetClosestPersoInSector(HIE_tdstSuperObject_* _hCloserSO, float* _p_xBestDist, float* _p_xPrevWeight, HIE_tdstSuperObject_* _hMe, MTH3D_tdstVector_* _p_stMyVector, MTH3D_tdstVector_* _p_stActorSighting, MAT_tdstTransformation_* _p_stGlobToPerso, HIE_tdstSuperObject_* _hSector, unsigned int _ulFilterCustomBits, unsigned short _xMask, float _xXWeight, float _x2DWeight, float _x3DWeight, float _xCosXoY, float _xCosYoZ, tdstFamilyList_* _hFamily, tdeFuncId_ _eFuncId)
{
    SECT_tdstListOfSOCharacters_* hCharacterElement;
    HIE_tdstSuperObject_* hCharacterSO;
    MTH3D_tdstVector_ stVector;
    tdstStandardGame_* hStdGame;
    unsigned int GetCBitFromAI;
    unsigned int bFoV;
    unsigned int ulStCustomBits;
    float xNorm;
    MTH3D_tdstVector_ stTargetPosition;
    float xX;
    float xY;
    float xZ;
    float xWeight;
    float nX;
    float xXY;
    float xXYZ;
    switch (_eFuncId) {
    case 150:
    case 154:
    case 158:
    case 156:
    case 160:
    case 163:
    case 165:
        GetCBitFromAI = 1;
        break;
    default:
        GetCBitFromAI = 0;
        break;
    }
    if (_eFuncId == 153 || _eFuncId == 154 || _eFuncId == 155 || _eFuncId == 156
        || _eFuncId == 157 || _eFuncId == 158 || _eFuncId == 159 || _eFuncId == 160) {
        bFoV = 1;
    } else {
        bFoV = 0;
    }
    for (hCharacterElement = SECT_fn_hGetFirstCharListInSectorCPS(_hSector); hCharacterElement; hCharacterElement = SECT_fn_hGetNextCharListInSectorCPS(hCharacterElement)) {
        hCharacterSO = SECT_GetCharacterInListCPS(hCharacterElement);
        if (hCharacterSO != _hMe
            && (_hFamily == NULL || _hFamily == ((tdst3dData_*)hCharacterSO->hLinkedObject.p_stCharacter->h_3dData)->h_Family)
            && g_hCharacterMaskedForResearch != hCharacterSO) {
            hStdGame = hCharacterSO->hLinkedObject.p_stCharacter->h_StandardGame;
            ulStCustomBits = 0;
            if (hStdGame != NULL) {
                if (GetCBitFromAI) {
                    ulStCustomBits = hStdGame->ulAICustomBits;
                } else {
                    ulStCustomBits = hStdGame->ulCustomBits;
                }
            }
            if (hStdGame != NULL && !fn_ucIsMaskedMiscFlag(hStdGame) && (_ulFilterCustomBits & ulStCustomBits) == _ulFilterCustomBits) {
                POS_fn_vGetTranslationVectorCPS(hCharacterSO->hGlobalMatrix, &stVector);
                if (_eFuncId == 149 || _eFuncId == 150) {
                    xNorm = MTH_xSqrt(MTH_xSqr3((&stVector.xX)[0] - _p_stMyVector->xX, (&stVector.xX)[1] - _p_stMyVector->xY, (&stVector.xX)[2] - _p_stMyVector->xZ));
                    if (xNorm < *_p_xBestDist && (xNorm > g_DistanceActMin || MTH_xAbs(g_DistanceActMin) < 0.001f) && (xNorm < g_DistanceActMax || MTH_xAbs(g_DistanceActMax) < 0.001f)) {
                        _hCloserSO = hCharacterSO;
                        *_p_xBestDist = xNorm;
                    }
                } else if (bFoV) {
                    MTH3D_M_vSubVector(&stVector, _p_stMyVector, &stVector);
                    xNorm = MTH_xSqrt(MTH_xSqr3(stVector.xX, stVector.xY, stVector.xZ));
                    if (xNorm != 0.0f) {
                        MTH3D_M_vMulScalar(&stVector, &stVector, 1.0f / xNorm);
                    }
                    if (MTH_xDotProduct(_p_stActorSighting, &stVector) > 0.5f) {
                        xNorm = MTH_xSqrt(MTH_xSqr3(stVector.xX - _p_stMyVector->xX, stVector.xY - _p_stMyVector->xY, stVector.xZ - _p_stMyVector->xZ));
                        if (xNorm < *_p_xBestDist && (xNorm > g_DistanceActMin || MTH_xAbs(g_DistanceActMin) < 0.001f) && (xNorm < g_DistanceActMax || MTH_xAbs(g_DistanceActMax) < 0.001f)) {
                            _hCloserSO = hCharacterSO;
                            *_p_xBestDist = xNorm;
                        }
                    }
                } else {
                    MAT_fn_vApplyOnVertexCPS(&stTargetPosition, _p_stGlobToPerso, &stVector);
                    xX = stTargetPosition.xX;
                    xY = stTargetPosition.xY;
                    xZ = stTargetPosition.xZ;
                    stTargetPosition.xZ = 0.0f;
                    xXY = MTH_xSqrt(MTH_xSqr3(stTargetPosition.xX, stTargetPosition.xY, stTargetPosition.xZ));
                    stTargetPosition.xZ = xZ;
                    stTargetPosition.xX = 0.0f;
                    nX = MTH_xSqrt(MTH_xSqr3(stTargetPosition.xX, stTargetPosition.xY, stTargetPosition.xZ));
                    stTargetPosition.xX = xX;
                    if (-xY > _xCosXoY * xXY && -xY > _xCosYoZ * nX) {
                        xXYZ = MTH_xSqrt(MTH_xSqr3(stTargetPosition.xX, stTargetPosition.xY, stTargetPosition.xZ));
                        nX = MTH_xAbs(xX);
                        if (nX < 1.0f) nX = 1.0f;
                        xWeight = _xXWeight / nX;
                        xXY = MTH_xSqrt(xX * xX + xY * xY);
                        if (xXY < 1.0f) xXY = 1.0f;
                        xWeight += _x2DWeight / xXY;
                        xX = xXYZ;
                        if (xX < 1.0f) xX = 1.0f;
                        xWeight += _x3DWeight / xX;
                        if (xWeight > *_p_xPrevWeight && (xXYZ > g_DistanceActMin || MTH_xAbs(g_DistanceActMin) < 0.001f) && (xXYZ < g_DistanceActMax || MTH_xAbs(g_DistanceActMax) < 0.001f)) {
                            _hCloserSO = hCharacterSO;
                            *_p_xPrevWeight = xWeight;
                        }
                    }
                }
            }
        }
    }
    return _hCloserSO;
}

/* fn_p_stCode4PersoLePlusProche: the retail copies the 96-byte transformation
 * blockwise (6 lq/sq, as a C unit does; C++ copies it member by member), copies
 * the null-norm fallback vector with ld/lwc1 from memory, and passes the
 * R2-style GMT_tdxMask (unsigned short) xMask as the callee's unnamed
 * stack argument. Retail debug puts xNorm in $f2, the reciprocal: the Rayman 2
 * normalize reuses xNorm (xNorm = 1/xNorm), and the negation goes through a
 * 'return -x' scalar inline so the forwarded z stays in $f3. The norm is the
 * self dot product loading z, y, x (C4P_xSqrVector), which sets x=$f5, y=$f4. */
struct tdstMatBlock_ { MTH4D_tdstVector_ a[6]; };
#pragma pack(push,4)
struct C4P_tdstRawVector_ { unsigned long long ulXY; float xZ; };
#pragma pack(pop)
inline float C4P_xDotProduct(MTH3D_tdstVector_* left, MTH3D_tdstVector_* right)
{
    float lz, rz, ry, ly, rx, lx;
    rx = right->xX; lx = left->xX;
    ry = right->xY; ly = left->xY;
    lz = left->xZ; rz = right->xZ;
    float dot;
    asm { mula.s lx, rx }
    asm { madda.s ly, ry }
    asm { madd.s dot, lz, rz }
    return dot;
}
/* Squared norm as the dot product of the vector with itself (Rayman 2
 * MTH3D_M_xSqrVector); loading z, y, x gives retail's x/y register colouring. */
inline float C4P_xSqrVector(MTH3D_tdstVector_* left, MTH3D_tdstVector_* right)
{
    float lz, rz, ry, ly, rx, lx;
    lz = left->xZ; rz = right->xZ;
    ly = left->xY; ry = right->xY;
    lx = left->xX; rx = right->xX;
    float dot;
    asm { mula.s lx, rx }
    asm { madda.s ly, ry }
    asm { madd.s dot, lz, rz }
    return dot;
}
inline float MTH_M_xNeg(float _x) { return -_x; }
inline void C4P_vCopyVector(MTH3D_tdstVector_* _pDst, MTH3D_tdstVector_* _pSrc)
{
    C4P_tdstRawVector_* _pS = (C4P_tdstRawVector_*)_pSrc;
    C4P_tdstRawVector_* _pD = (C4P_tdstRawVector_*)_pDst;
    unsigned long long _ulXY = ((volatile C4P_tdstRawVector_*)_pS)->ulXY;
    float _xZ = _pS->xZ;
    _pD->ulXY = _ulXY;
    _pD->xZ = _xZ;
}
/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\FuncRay2.cxx lines 1201–1420 */
tdstNodeInterpret_* fn_p_stCode4PersoLePlusProche(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    tdstGetSetParam_ stParam;
    HIE_tdstSuperObject_* hCurrentSectorPerso;
    HIE_tdstSuperObject_* hCloserSO = NULL;
    SECT_tdstListOfSOSectorsInGraphicInteraction_* hGraphicElement;
    MTH3D_tdstVector_ stMyVector;
    MAT_tdstTransformation_ stGlobToPerso;
    float xBestDist = 3.402822e38f;
    unsigned int ulCustomBitValue;
    float xXWeight = 0.0f, x2DWeight = 0.0f, x3DWeight = 0.0f;
    float xPrevWeight = -1.701411e38f;
    MTH3D_tdstVector_ stActorSighting, stDirection;
    unsigned short xMask = 0;
    float xCosXoY = 0.8944f, xCosYoZ = 0.8944f;
    tdstFamilyList_* hFamily = NULL;
    tdeFuncId_ eFuncId = *((tdeFuncId_*)p_stTree - 2);
    int i;
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    fn_vGetUltraOperatorPerso(fn_ucGetFunctionUltraOperator(eFuncId), p_SuperObjPerso, &hNewSuperObjPerso);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    ulCustomBitValue = stParam.eType == 8 ? MTH_M_xRealToLong(stParam.uParam.xValue) : stParam.uParam.lValue;
    switch (eFuncId) {
    case 162:
    case 163:
    case 164:
    case 165:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        xXWeight = stParam.eType == 8 ? stParam.uParam.xValue : (float)stParam.uParam.lValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        x2DWeight = stParam.eType == 8 ? stParam.uParam.xValue : (float)stParam.uParam.lValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        x3DWeight = stParam.eType == 8 ? stParam.uParam.xValue : (float)stParam.uParam.lValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        C4P_vCopyVector(&stDirection, &stParam.uParam.stVectorValue);
        xMask = 1;
        if (eFuncId == 164 || eFuncId == 165) {
            p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
            xCosXoY = stParam.eType == 8 ? stParam.uParam.xValue : (float)stParam.uParam.lValue;
            xCosXoY = cosf(0.017453292f * xCosXoY);
            p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
            xCosYoZ = stParam.eType == 8 ? stParam.uParam.xValue : (float)stParam.uParam.lValue;
            xCosYoZ = cosf(0.017453292f * xCosYoZ);
        }
        {
            MTH3D_tdstVector_ vI, vJ, vK;
            MAT_tdstTransformation_ stGlobPerso;
            float xNorm;
            *(tdstMatBlock_*)&stGlobPerso = *(tdstMatBlock_*)hNewSuperObjPerso->hGlobalMatrix;
            if (!(stDirection.xX == 0.0f && stDirection.xY == 0.0f && stDirection.xZ == 0.0f)) {
                MAT_fn_vGetRotationVectors(&stGlobPerso, &vI, &vJ, &vK);
                stDirection.xX = MTH_M_xNeg(stDirection.xX);
                stDirection.xY = MTH_M_xNeg(stDirection.xY);
                stDirection.xZ = MTH_M_xNeg(stDirection.xZ);
                {
                    xNorm = MTH_xSqrt(C4P_xSqrVector(&stDirection, &stDirection));
                    if (xNorm != 0.0f) {
                        xNorm = 1.0f / xNorm;
                        MTH3D_M_vMulScalar(&vJ, &stDirection, xNorm);
                    } else {
                        C4P_vCopyVector(&vJ, &stDirection);
                    }
                }
                if (MTH_xAbs(C4P_xDotProduct(&vJ, &vK) - 1.0f) < 0.002f) {
                    MTH3D_M_vCrossProductVector(&vK, &vI, &vJ);
                    MTH3D_M_vCrossProductVector(&vI, &vJ, &vK);
                } else {
                    MTH3D_M_vCrossProductVector(&vI, &vJ, &vK);
                    MTH3D_M_vCrossProductVector(&vK, &vI, &vJ);
                }
                MAT_fn_vSetRotationVectors(&stGlobPerso, &vI, &vJ, &vK);
            }
            MAT_fn_vInvertRotation(&stGlobToPerso, &stGlobPerso);
        }
        break;
    case 149:
    case 150:
        POS_fn_vGetTranslationVectorCPS(hNewSuperObjPerso->hGlobalMatrix, &stMyVector);
        break;
    case 155:
    case 156:
    case 159:
    case 160:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        hFamily = (tdstFamilyList_*)stParam.uParam.pValue;
    case 153:
    case 154:
    case 157:
    case 158:
        {
            MAT_tdstTransformation_* hMatrix = hNewSuperObjPerso->hGlobalMatrix;
            ((unsigned int*)&stMyVector)[0] = ((unsigned int*)&hMatrix->stTransformMatrix.stCol_3)[0];
            ((unsigned int*)&stMyVector)[1] = ((unsigned int*)&hMatrix->stTransformMatrix.stCol_3)[1];
            ((unsigned int*)&stMyVector)[2] = ((unsigned int*)&hMatrix->stTransformMatrix.stCol_3)[2];
            MAT_fn_vGetRotationVectorBaseJ(hMatrix, &stActorSighting);
            if (eFuncId == 159 || eFuncId == 160 || eFuncId == 157 || eFuncId == 158) {
                p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
                MTH3D_tdstVector_ stOffSet = stParam.uParam.stVectorValue;
                MAT_fn_vApplyOnVector(&stOffSet, hMatrix, &stOffSet);
                MTH3D_M_vAddVector(&stMyVector, &stMyVector, &stOffSet);
            }
        }
        break;
    default:
        fn_vOnAIErm_M_UpdateLastError(39, NULL);
        return p_stTree;
    }
    hCurrentSectorPerso = fn_h_SectInfoGetCurrentSector(hNewSuperObjPerso->hLinkedObject.p_stCharacter->h_SectInfo);
    hCloserSO = fn_hGetClosestPersoInSector(hCloserSO, &xBestDist, &xPrevWeight, hNewSuperObjPerso, &stMyVector, &stActorSighting, &stGlobToPerso, hCurrentSectorPerso, ulCustomBitValue, xMask, xXWeight, x2DWeight, x3DWeight, xCosXoY, xCosYoZ, hFamily, eFuncId);
    for (i = ((SECT_tdstSectorGraphicHead_*)hCurrentSectorPerso->hLinkedObject.p_stSector)->stListOfSectorsInGraphicInteraction.lNumberOfElementsOpt, hGraphicElement = ((SECT_tdstSectorGraphicHead_*)hCurrentSectorPerso->hLinkedObject.p_stSector)->stListOfSectorsInGraphicInteraction.hFirstElementOpt; i > 0; hGraphicElement++, i--) {
        hCloserSO = fn_hGetClosestPersoInSector(hCloserSO, &xBestDist, &xPrevWeight, hNewSuperObjPerso, &stMyVector, &stActorSighting, &stGlobToPerso, hGraphicElement->hPointerOfSectorSO, ulCustomBitValue, xMask, xXWeight, x2DWeight, x3DWeight, xCosXoY, xCosYoZ, hFamily, eFuncId);
    }
    p_stValue->uParam.pValue = (hCloserSO == NULL ? NULL : (hCloserSO->ulTypeOfLinkedObject != 2 ? NULL : hCloserSO->hLinkedObject.p_stCharacter));
    p_stValue->eType = (tdeVariableType_)11;
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\FuncRay2.cxx lines 1424–1519 */
tdstNodeInterpret_* fn_p_stGraphFunction(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    tdeFuncId_ eFuncId;
    WP_tdstGraph_* hGraph;
    WP_tdstWayPoint_* hWayPoint1;
    WP_tdstWayPoint_* hWayPoint2;
    unsigned int ulNewCaps;
    int lWeight;
    int lValue;
    unsigned int ulCaps;
    eFuncId = *((tdeFuncId_*)p_stTree - 2);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
    hGraph = (WP_tdstGraph_*)p_stValue->uParam.pValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
    hWayPoint1 = (WP_tdstWayPoint_*)p_stValue->uParam.pValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
    hWayPoint2 = (WP_tdstWayPoint_*)p_stValue->uParam.pValue;
    if (hGraph == NULL) {
        if (eFuncId == 204) {
            p_stValue->uParam.lValue = 0;
            p_stValue->eType = (tdeVariableType_)44;
        } else {
            p_stValue->uParam.lValue = -1;
            p_stValue->eType = (tdeVariableType_)6;
        }
        return p_stTree;
    }
    switch (eFuncId) {
    case 204:
        if (WPG_fn_lGetLinkCapabilities(hGraph, hWayPoint1, hWayPoint2, &ulCaps) == -1) {
            p_stValue->uParam.lValue = 0;
            p_stValue->eType = (tdeVariableType_)44;
        } else {
            p_stValue->uParam.lValue = ulCaps;
            p_stValue->eType = (tdeVariableType_)44;
        }
        return p_stTree;
    case 205:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        ulCaps = p_stValue->uParam.lValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        ulNewCaps = p_stValue->uParam.lValue;
        p_stValue->uParam.lValue = WPG_fn_lChangeLinkCapabilities(hGraph, hWayPoint1, hWayPoint2, ulCaps, ulNewCaps);
        p_stValue->eType = (tdeVariableType_)6;
        return p_stTree;
    case 206:
        if (WPG_fn_lGetLinkWeight(hGraph, hWayPoint1, hWayPoint2, &lWeight) == -1) {
            p_stValue->uParam.lValue = -1;
            p_stValue->eType = (tdeVariableType_)6;
        } else {
            p_stValue->uParam.lValue = lWeight;
            p_stValue->eType = (tdeVariableType_)6;
        }
        return p_stTree;
    case 207:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        lWeight = p_stValue->uParam.lValue;
        p_stValue->uParam.lValue = WPG_fn_lChangeLinkWeight(hGraph, hWayPoint1, hWayPoint2, lWeight);
        p_stValue->eType = (tdeVariableType_)6;
        return p_stTree;
    default:
        fn_vOnAIErm_M_UpdateLastError(39, NULL);
        break;
    }
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\FuncRay2.cxx lines 1523–1709 */
tdstNodeInterpret_* fn_p_stGraphToWayFunction(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    tdeFuncId_ eFuncId;
    tdstMSWay_* h_MSWay;
    WP_tdstGraph_* hGraph;
    int lValue;
    char bIsCircular;
    WP_tdstGraph_* hPath;
    WP_tdstWayPoint_* hWayPoint1;
    WP_tdstWayPoint_* hWayPoint2;
    WP_tdstGraphNode_* hCurrentNode;
    unsigned int ulPersoCapability;
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    eFuncId = *((tdeFuncId_*)p_stTree - 2);
    fn_vGetUltraOperatorPerso(fn_ucGetFunctionUltraOperator(eFuncId), p_SuperObjPerso, &hNewSuperObjPerso);
    h_MSWay = hNewSuperObjPerso->hLinkedObject.p_stCharacter->h_MSWay;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
    hGraph = (WP_tdstGraph_*)p_stValue->uParam.pValue;
    bIsCircular = 0;
    switch (eFuncId) {
    case 183:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        hWayPoint1 = (WP_tdstWayPoint_*)p_stValue->uParam.pValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        hWayPoint2 = (WP_tdstWayPoint_*)p_stValue->uParam.pValue;
        if (h_MSWay == NULL || hGraph == NULL) {
            p_stValue->uParam.lValue = 0;
            p_stValue->eType = (tdeVariableType_)6;
            return p_stTree;
        }
        ulPersoCapability = fn_ulGetCapabilities(hNewSuperObjPerso->ulTypeOfLinkedObject != 2 ? NULL : hNewSuperObjPerso->hLinkedObject.p_stCharacter);
        hPath = WPG_fn_lShortestPath(hGraph, hWayPoint1, hWayPoint2, ulPersoCapability);
        if (hPath != NULL) {
            MSWay_fn_vSetPath(h_MSWay, hPath, 0);
            lValue = WPG_fn_lNumberOfWaypointOfGraph(hPath);
        } else {
            MSWay_fn_vDesinitPath(h_MSWay);
            lValue = 0;
        }
        p_stValue->uParam.lValue = lValue;
        p_stValue->eType = (tdeVariableType_)6;
        return p_stTree;
    case 185:
        bIsCircular = 1;
    case 184:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        hWayPoint1 = (WP_tdstWayPoint_*)p_stValue->uParam.pValue;
        if (h_MSWay == NULL || hGraph == NULL) {
            p_stValue->uParam.lValue = 0;
            p_stValue->eType = (tdeVariableType_)6;
            return p_stTree;
        }
        hPath = WPG_fn_lBuildOrderedPath(hGraph, hWayPoint1, bIsCircular, 0);
        if (hPath != NULL) {
            MSWay_fn_vSetPath(h_MSWay, hPath, bIsCircular);
            lValue = WPG_fn_lNumberOfWaypointOfGraph(hPath);
        } else {
            MSWay_fn_vDesinitPath(h_MSWay);
            lValue = 0;
        }
        p_stValue->uParam.lValue = lValue;
        p_stValue->eType = (tdeVariableType_)6;
        return p_stTree;
    case 189:
        bIsCircular = 1;
    case 188:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        hWayPoint1 = (WP_tdstWayPoint_*)p_stValue->uParam.pValue;
        if (h_MSWay == NULL || hGraph == NULL) {
            p_stValue->uParam.lValue = 0;
            p_stValue->eType = (tdeVariableType_)6;
            return p_stTree;
        }
        hPath = WPG_fn_lBuildRandomPath(hGraph, hWayPoint1, bIsCircular);
        if (hPath != NULL) {
            MSWay_fn_vSetPath(h_MSWay, hPath, bIsCircular);
            lValue = WPG_fn_lNumberOfWaypointOfGraph(hPath);
        } else {
            MSWay_fn_vDesinitPath(h_MSWay);
            lValue = 0;
        }
        p_stValue->uParam.lValue = lValue;
        p_stValue->eType = (tdeVariableType_)6;
        return p_stTree;
    case 187:
        bIsCircular = 1;
    case 186:
        if (h_MSWay == NULL || hGraph == NULL) {
            p_stValue->uParam.lValue = 0;
            p_stValue->eType = (tdeVariableType_)6;
            return p_stTree;
        }
        hCurrentNode = hGraph->m_hListOfNode.hFirstElementDyn;
        hPath = WPG_fn_lBuildOrderedPath(hGraph, hCurrentNode->m_hWayPoint, bIsCircular, 0);
        if (hPath != NULL) {
            MSWay_fn_vSetPath(h_MSWay, hPath, bIsCircular);
            lValue = WPG_fn_lNumberOfWaypointOfGraph(hPath);
        } else {
            MSWay_fn_vDesinitPath(h_MSWay);
            lValue = 0;
        }
        p_stValue->uParam.lValue = lValue;
        p_stValue->eType = (tdeVariableType_)6;
        return p_stTree;
    default:
        fn_vOnAIErm_M_UpdateLastError(39, NULL);
        break;
    }
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\FuncRay2.cxx lines 1713–1926 */
tdstNodeInterpret_* fn_p_stWayFunction(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    int lIndex;
    WP_tdstWayPoint_* hWayPoint;
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    unsigned int ulNewCaps;
    int lWeight;
    int lValue;
    tdeFuncId_ eFuncId;
    tdstMSWay_* h_MSWay;
    eFuncId = *((tdeFuncId_*)p_stTree - 2);
    fn_vGetUltraOperatorPerso(fn_ucGetFunctionUltraOperator(eFuncId), p_SuperObjPerso, &hNewSuperObjPerso);
    h_MSWay = hNewSuperObjPerso->hLinkedObject.p_stCharacter->h_MSWay;
    if (h_MSWay == NULL) {
        switch (eFuncId) {
        case 196:
            p_stValue->uParam.lValue = 0;
            p_stValue->eType = (tdeVariableType_)10;
            break;
        case 197:
            p_stValue->uParam.lValue = 0;
            p_stValue->eType = (tdeVariableType_)44;
            break;
        }
        p_stValue->uParam.lValue = -1;
        p_stValue->eType = (tdeVariableType_)6;
        return p_stTree;
    }
    switch (eFuncId) {
    case 190:
        p_stValue->uParam.lValue = MSWay_fn_lGetCurrentIndexInPath(h_MSWay);
        p_stValue->eType = (tdeVariableType_)6;
        return p_stTree;
    case 191:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        p_stValue->uParam.lValue = MSWay_fn_lSetCurrentIndexInPath(h_MSWay, p_stValue->uParam.lValue);
        p_stValue->eType = (tdeVariableType_)6;
        return p_stTree;
    case 192:
        p_stValue->uParam.lValue = MSWay_fn_lGetFirstIndexInPath(h_MSWay);
        p_stValue->eType = (tdeVariableType_)6;
        return p_stTree;
    case 193:
        p_stValue->uParam.lValue = MSWay_fn_lGetLastIndexInPath(h_MSWay);
        p_stValue->eType = (tdeVariableType_)6;
        return p_stTree;
    case 194:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        p_stValue->uParam.lValue = MSWay_fn_lIncrementCurrentIndexInPath(h_MSWay, p_stValue->uParam.lValue);
        p_stValue->eType = (tdeVariableType_)6;
        return p_stTree;
    case 195:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        p_stValue->uParam.lValue = MSWay_fn_lIncrementCurrentIndexInPath(h_MSWay, -p_stValue->uParam.lValue);
        p_stValue->eType = (tdeVariableType_)6;
        return p_stTree;
    case 196:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        p_stValue->uParam.pValue = MSWay_fn_hGetWayPointOfPath(h_MSWay, p_stValue->uParam.lValue);
        p_stValue->eType = (tdeVariableType_)10;
        return p_stTree;
    case 197:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        p_stValue->uParam.lValue = MSWay_fn_ulGetCapsForNextWayPointOfPath(h_MSWay, p_stValue->uParam.lValue);
        p_stValue->eType = (tdeVariableType_)44;
        return p_stTree;
    case 198:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        lIndex = p_stValue->uParam.lValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        ulNewCaps = p_stValue->uParam.lValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        lValue = p_stValue->uParam.lValue;
        p_stValue->uParam.lValue = MSWay_fn_lChangeCapsForNextWayPointOfPath(h_MSWay, lIndex, ulNewCaps, lValue);
        p_stValue->eType = (tdeVariableType_)6;
        return p_stTree;
    case 199:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        p_stValue->uParam.lValue = MSWay_fn_lGetWeightForNextWayPointOfPath(h_MSWay, p_stValue->uParam.lValue);
        p_stValue->eType = (tdeVariableType_)6;
        return p_stTree;
    case 200:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        lIndex = p_stValue->uParam.lValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        lWeight = p_stValue->uParam.lValue;
        p_stValue->uParam.lValue = MSWay_fn_lChangeWeightForNextWayPointOfPath(h_MSWay, lIndex, lWeight);
        p_stValue->eType = (tdeVariableType_)6;
        return p_stTree;
    case 201:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        p_stValue->uParam.lValue = MSWay_fn_lLookForWPInMSWay(h_MSWay, (WP_tdstWayPoint_*)p_stValue->uParam.pValue);
        p_stValue->eType = (tdeVariableType_)6;
        return p_stTree;
    case 202:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        hWayPoint = (WP_tdstWayPoint_*)p_stValue->uParam.pValue;
        lIndex = MSWay_fn_lLookForWPInMSWay(h_MSWay, hWayPoint);
        if (lIndex != -1) {
            lValue = MSWay_fn_lSetCurrentIndexInPath(h_MSWay, lIndex);
        } else {
            lValue = -1;
        }
        p_stValue->uParam.lValue = lValue;
        p_stValue->eType = (tdeVariableType_)6;
        return p_stTree;
    default:
        fn_vOnAIErm_M_UpdateLastError(39, NULL);
        break;
    }
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\FuncRay2.cxx lines 1930–1955 */
tdstNodeInterpret_* fn_p_stGetCloserNetwork(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    WP_tdstGraph_* hGraph;
    tdeFuncId_ eFuncId;
    eFuncId = *((tdeFuncId_*)p_stTree - 2);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
    MTH3D_tdstVector_ stPos = p_stValue->uParam.stVectorValue;
    switch (eFuncId) {
    case 166:
        hGraph = WPG_fn_hGetNearestGraph(&stPos);
        p_stValue->uParam.pValue = hGraph; p_stValue->eType = (tdeVariableType_)45;
        return p_stTree;
    default:
        fn_vOnAIErm_M_UpdateLastError(39, NULL);
        break;
    }
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\FuncRay2.cxx lines 1962–2042 */
tdstNodeInterpret_* fn_p_stCloserAndCollisionWPInGraph(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    tdeFuncId_ eFuncId;
    int lIndex;
    int lNbWPInGraph;
    int lTypeOfWP;
    WP_tdstGraph_* hGraph;
    WP_tdstWayPoint_* hBestWP;
    WP_tdstWayPoint_* hWayPoint;
    MTH3D_tdstVector_ stCurrentWPVector;
    float xDistMin;
    float xDistMax;
    float xBestDist;
    hBestWP = NULL;
    eFuncId = *((tdeFuncId_*)p_stTree - 2);
    xBestDist = -1.0f;
    xDistMax = fn_xGetDistanceWaypointMax();
    xDistMin = fn_xGetDistanceWaypointMin();
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
    MTH3D_tdstVector_ stVectPosition = p_stValue->uParam.stVectorValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
    hGraph = (WP_tdstGraph_*)p_stValue->uParam.pValue;
    switch (eFuncId) {
    case 167:
        if (hGraph == NULL) {
            p_stValue->uParam.lValue = 0;
            p_stValue->eType = (tdeVariableType_)10;
            return p_stTree;
        } else {
            lNbWPInGraph = WPG_fn_lNumberOfWaypointOfGraph(hGraph);
            for (lIndex = 0; lIndex < lNbWPInGraph; lIndex++) {
                float xDist;
                MTH3D_tdstVector_ stDiff;
                hWayPoint = WPG_fn_hGetWaypointOfGraph(hGraph, lIndex, &lTypeOfWP);
                WP_fnv_WayPoint_ComputeLocation(hWayPoint, &stCurrentWPVector);
                stDiff.xX = stCurrentWPVector.xX - stVectPosition.xX;
                stDiff.xY = stCurrentWPVector.xY - stVectPosition.xY;
                stDiff.xZ = stCurrentWPVector.xZ - stVectPosition.xZ;
                xDist = MTH_xSqrt(MTH_xSqr3(stDiff.xX, stDiff.xY, stDiff.xZ));
                if (xDist <= WP_fnx_WayPoint_GetRadius(hWayPoint)) {
                    if (xBestDist == -1.0f || xDist < xBestDist) {
                        if (xDistMax == 0.0f || (xDist <= xDistMax && xDist >= xDistMin)) {
                            xBestDist = MTH_xSqrt(MTH_xSqr3(stDiff.xX, stDiff.xY, stDiff.xZ));
                            hBestWP = hWayPoint;
                        }
                    }
                }
            }
            p_stValue->uParam.pValue = hBestWP;
            p_stValue->eType = (tdeVariableType_)10;
            return p_stTree;
        }
    default:
        fn_vOnAIErm_M_UpdateLastError(39, NULL);
        break;
    }
    return p_stTree;
}

/* Float-store spelling of the null vector (the int-store MTH3D_M_vNullVector
 * above gives the same code but a different FPR numbering here). */
inline void MTH3D_M_vNullVectorReal(MTH3D_tdstVector_* _p_stV)
{
    _p_stV->xX = 0.0f;
    _p_stV->xY = 0.0f;
    _p_stV->xZ = 0.0f;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\FuncRay2.cxx lines 2046–2454 */
tdstNodeInterpret_* fn_p_stCloserWPInGraph(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    tdeFuncId_ eFuncId;
    int lValue;
    int lIndex;
    int lNbWPInGraph;
    int lTypeOfWPToTest;
    int lTypeOfWP;
    WP_tdstGraph_* hGraph;
    WP_tdstWayPoint_* hBestWP;
    WP_tdstWayPoint_* hWayPoint;
    WP_tdstWayPoint_* hWayPoint1;
    WP_tdstWayPoint_* hWayPoint2;
    float xBestDist;
    float xTmp;
    float xDistMin;
    float xDistMax;
    MTH3D_tdstVector_ stCurrentWPVector;
    MTH3D_tdstVector_ stPosPerso;
    MTH3D_tdstVector_ stTempVector;
    MTH3D_tdstVector_ stConeTop;
    MTH3D_tdstVector_ stConeDir;
    HIE_tdstSuperObject_* hCurrentSectorPerso;
    float xAngle;
    float xZWeight;
    unsigned char bTestCollisionOk;
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    tdstGetSetParam_ stParam;

    eFuncId = *((tdeFuncId_*)p_stTree - 2);
    lValue = 0;
    lTypeOfWPToTest = 0;
    hBestWP = NULL;
    hWayPoint = NULL;
    hWayPoint1 = NULL;
    hWayPoint2 = NULL;
    xBestDist = -1.0f;
    fn_vGetUltraOperatorPerso(fn_ucGetFunctionUltraOperator(eFuncId), p_SuperObjPerso, &hNewSuperObjPerso);
    xDistMax = fn_xGetDistanceWaypointMax();
    xDistMin = fn_xGetDistanceWaypointMin();
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
    hGraph = (WP_tdstGraph_*)p_stValue->uParam.pValue;
    if (eFuncId != 175) {
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        lValue = p_stValue->uParam.lValue;
    }
    xAngle = 0.0f;
    MTH3D_M_vNullVectorReal(&stConeDir);
    if (eFuncId == 175) {
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        *(tduGetSetParam_*)&stConeTop = p_stValue->uParam;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        *(tduGetSetParam_*)&stConeDir = p_stValue->uParam;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        xAngle = p_stValue->eType == 8 ? p_stValue->uParam.xValue : (float)p_stValue->uParam.lValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        lTypeOfWPToTest = p_stValue->uParam.lValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        hWayPoint1 = (WP_tdstWayPoint_*)p_stValue->uParam.pValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        hWayPoint2 = (WP_tdstWayPoint_*)p_stValue->uParam.pValue;
    }
    if (eFuncId == 169) {
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        xZWeight = p_stValue->uParam.xValue * p_stValue->uParam.xValue;
    } else {
        xZWeight = 1.0f;
    }
    switch (eFuncId) {
    case 170:
    case 171:
    case 172:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        lTypeOfWPToTest = p_stValue->uParam.lValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        hWayPoint1 = (WP_tdstWayPoint_*)p_stValue->uParam.pValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        hWayPoint2 = (WP_tdstWayPoint_*)p_stValue->uParam.pValue;
    case 168:
    case 169:
    case 175:
        if (hGraph == NULL) {
            p_stValue->uParam.pValue = NULL;
            p_stValue->eType = (tdeVariableType_)10;
            return p_stTree;
        }
        {
            MAT_tdstTransformation_* p_stMat = hNewSuperObjPerso->hGlobalMatrix;
            ((unsigned int*)&stPosPerso)[0] = ((unsigned int*)&p_stMat->stTransformMatrix.stCol_3)[0];
            ((unsigned int*)&stPosPerso)[1] = ((unsigned int*)&p_stMat->stTransformMatrix.stCol_3)[1];
            ((unsigned int*)&stPosPerso)[2] = ((unsigned int*)&p_stMat->stTransformMatrix.stCol_3)[2];
        }
        hCurrentSectorPerso = fn_h_SectInfoGetCurrentSector(hNewSuperObjPerso->hLinkedObject.p_stCharacter->h_SectInfo);
        lNbWPInGraph = WPG_fn_lNumberOfWaypointOfGraph(hGraph);
        for (lIndex = 0; lIndex < lNbWPInGraph; lIndex++) {
            hWayPoint = WPG_fn_hGetWaypointOfGraph(hGraph, lIndex, &lTypeOfWP);
            if (eFuncId == 168
                || (hWayPoint != hWayPoint1 && hWayPoint != hWayPoint2 && (lTypeOfWPToTest & lTypeOfWP) == lTypeOfWPToTest && eFuncId != 172)
                || (hWayPoint != hWayPoint1 && hWayPoint != hWayPoint2 && lTypeOfWPToTest == lTypeOfWP && eFuncId == 172)) {
                WP_fnv_WayPoint_ComputeLocation(hWayPoint, &stCurrentWPVector);
                MTH3D_M_vSubVector(&stTempVector, &stCurrentWPVector, &stPosPerso);
                xTmp = MTH_xSqrt(MTH_M_xSqrNorm3(stTempVector.xX, stTempVector.xY, stTempVector.xZ * xZWeight));
                if (eFuncId != 175) {
                    if (xBestDist == -1.0f || xTmp < xBestDist) {
                        if (eFuncId == 171) {
                            bTestCollisionOk = 0;
                            if (xTmp <= WP_fnx_WayPoint_GetRadius(hWayPoint)) {
                                if (xBestDist == -1.0f || xTmp < xBestDist) {
                                    if (xDistMax == 0.0f || (xTmp <= xDistMax && xTmp >= xDistMin)) {
                                        bTestCollisionOk = 1;
                                    }
                                }
                            }
                        } else {
                            bTestCollisionOk = 1;
                        }
                        if ((xDistMax == 0.0f || (xTmp <= xDistMax && xTmp >= xDistMin)) && bTestCollisionOk) {
                            if (lValue) {
                                if (!HIE_bDetectIntersectSegmentWithSuperObject(&stPosPerso, &stTempVector, hCurrentSectorPerso)) {
                                    xBestDist = MTH_xSqrt(MTH_xSqr3(stTempVector.xX, stTempVector.xY, stTempVector.xZ));
                                    hBestWP = hWayPoint;
                                }
                            } else {
                                xBestDist = MTH_xSqrt(MTH_xSqr3(stTempVector.xX, stTempVector.xY, stTempVector.xZ));
                                hBestWP = hWayPoint;
                            }
                        }
                    }
                } else {
                    if (xBestDist == -1.0f || xTmp < xBestDist) {
                        if (xDistMax == 0.0f || (xTmp <= xDistMax && xTmp >= xDistMin)) {
                            float xNorm;
                            float xDot;
                            MTH3D_M_vSubVector(&stTempVector, &stCurrentWPVector, &stConeTop);
                            xNorm = MTH_xSqrt(MTH_xSqr3(stTempVector.xX, stTempVector.xY, stTempVector.xZ));
                            xDot = MTH_xDot3(stTempVector.xX, stConeDir.xX, stTempVector.xY, stConeDir.xY, stTempVector.xZ, stConeDir.xZ);
                            if (xNorm > 1.0e-5f) {
                                if (xDot > MTH_xSqrt(MTH_xSqr3(stConeDir.xX, stConeDir.xY, stConeDir.xZ)) * (xNorm * cosf(0.017453292f * xAngle))) {
                                    xBestDist = xTmp;
                                    hBestWP = hWayPoint;
                                }
                            }
                        }
                    }
                }
            }
        }
        p_stValue->uParam.pValue = hBestWP;
        p_stValue->eType = (tdeVariableType_)10;
        return p_stTree;
    case 174:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        lTypeOfWPToTest = p_stValue->uParam.lValue;
    case 173: {
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        hWayPoint1 = (WP_tdstWayPoint_*)p_stValue->uParam.pValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        hWayPoint2 = (WP_tdstWayPoint_*)p_stValue->uParam.pValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        MTH3D_tdstVector_ stAxisVector = stParam.uParam.stVectorValue;
        MTH3D_tdstVector_ stPersoWaypointVector;
        if (hGraph == NULL) {
            p_stValue->uParam.pValue = NULL;
            p_stValue->eType = (tdeVariableType_)10;
            return p_stTree;
        }
        {
            MAT_tdstTransformation_* p_stMat = hNewSuperObjPerso->hGlobalMatrix;
            ((unsigned int*)&stPosPerso)[0] = ((unsigned int*)&p_stMat->stTransformMatrix.stCol_3)[0];
            ((unsigned int*)&stPosPerso)[1] = ((unsigned int*)&p_stMat->stTransformMatrix.stCol_3)[1];
            ((unsigned int*)&stPosPerso)[2] = ((unsigned int*)&p_stMat->stTransformMatrix.stCol_3)[2];
        }
        hCurrentSectorPerso = fn_h_SectInfoGetCurrentSector(hNewSuperObjPerso->hLinkedObject.p_stCharacter->h_SectInfo);
        lNbWPInGraph = WPG_fn_lNumberOfWaypointOfGraph(hGraph);
        hBestWP = NULL;
        for (lIndex = 0; lIndex < lNbWPInGraph; lIndex++) {
            hWayPoint = WPG_fn_hGetWaypointOfGraph(hGraph, lIndex, &lTypeOfWP);
            if (hWayPoint != hWayPoint1 && hWayPoint != hWayPoint2 && (eFuncId != 174 || (lTypeOfWPToTest & lTypeOfWP) == lTypeOfWPToTest)) {
                WP_fnv_WayPoint_ComputeLocation(hWayPoint, &stCurrentWPVector);
                MTH3D_M_vSubVector(&stPersoWaypointVector, &stCurrentWPVector, &stPosPerso);
                xTmp = MTH_xSqrt(MTH_xSqr3(stPersoWaypointVector.xX, stPersoWaypointVector.xY, stPersoWaypointVector.xZ));
                if (xDistMax == 0.0f || (xTmp <= xDistMax && xTmp >= xDistMin)) {
                    xAngle = MTH_xDot3(stAxisVector.xX, stPersoWaypointVector.xX, stAxisVector.xY, stPersoWaypointVector.xY, stAxisVector.xZ, stPersoWaypointVector.xZ) / xTmp;
                    if (xBestDist == -1.0f || xAngle > xBestDist) {
                        if (lValue) {
                            if (!HIE_bDetectIntersectSegmentWithSuperObject(&stPosPerso, &stPersoWaypointVector, hCurrentSectorPerso)) {
                                xBestDist = xAngle;
                                hBestWP = hWayPoint;
                            }
                        } else {
                            hBestWP = hWayPoint;
                            xBestDist = xAngle;
                        }
                    }
                }
            }
        }
        p_stValue->uParam.pValue = hBestWP;
        p_stValue->eType = (tdeVariableType_)10;
        return p_stTree;
    }
    default:
        fn_vOnAIErm_M_UpdateLastError(39, NULL);
        break;
    }
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\FuncRay2.cxx lines 2457–2697 */
tdstNodeInterpret_* fn_p_stTravelOnAGraph(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    WP_tdstWayPoint_* hFirstWayPoint;
    WP_tdstWayPoint_* param0;
    int lValue;
    WP_tdstWayPoint_* hCurrentWayPoint;
    WP_tdstWayPoint_* hFoundFirstWayPoint;
    int lWeightToTest;
    WP_tdstGraphNode_* hCurrentNode;
    int lWeightMin;
    WP_tdstListOfArc_* hListOfArc;
    WP_tdstGraph_* hGraph;
    tdeFuncId_ eFuncId;
    unsigned int ulCapaToTest;
    int lWeightMax;
    int lTypeOfWPToTest;
    WP_tdstArc_* hElement;
    int lNbOfConnectedWP;
    int lWPTypeToAffect;
    eFuncId = *((tdeFuncId_*)p_stTree - 2);
    ulCapaToTest = 0;
    lTypeOfWPToTest = 0;
    lWPTypeToAffect = 0;
    lValue = 0;
    hListOfArc = NULL;
    lWeightToTest = 0;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
    hGraph = (WP_tdstGraph_*)p_stValue->uParam.pValue;
    if (eFuncId == 181 || eFuncId == 182) {
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        lValue = p_stValue->uParam.lValue;
    }
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
    hFirstWayPoint = (WP_tdstWayPoint_*)p_stValue->uParam.pValue;
    switch (eFuncId) {
    case 178:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        lWeightToTest = p_stValue->uParam.lValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        ulCapaToTest = p_stValue->uParam.lValue;
        break;
    case 176:
    case 177:
    case 182:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        ulCapaToTest = p_stValue->uParam.lValue;
        break;
    case 179:
    case 180:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        lTypeOfWPToTest = p_stValue->uParam.lValue;
        break;
    }
    if (eFuncId == 181 || eFuncId == 182) {
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        lWPTypeToAffect = *(unsigned char*)&p_stValue->uParam.lValue;
    }
    param0 = NULL;
    for (hCurrentNode = hGraph->m_hListOfNode.hFirstElementDyn; hCurrentNode != NULL; hCurrentNode = hCurrentNode->hNextBrotherDyn) {
        if (hCurrentNode->m_hWayPoint == hFirstWayPoint) {
            param0 = hFirstWayPoint;
            break;
        }
    }
    if (param0 != NULL) {
        hListOfArc = WPG_fn_hGetArcList(hCurrentNode);
    }
    switch (eFuncId) {
    case 176:
    case 177:
    case 178:
    case 179:
    case 180:
        hFoundFirstWayPoint = NULL;
        if (hListOfArc != NULL) {
            lWeightMin = 0x7FFFFFFF;
            lWeightMax = 0;
            for (hElement = hListOfArc->m_hArc.hFirstElementDyn; hElement != NULL; hElement = hElement->hNextBrotherDyn) {
                hCurrentWayPoint = hElement->m_hNode->m_hWayPoint;
                if (((eFuncId == 176 && (ulCapaToTest & hElement->m_ulCapability) == ulCapaToTest)
                     || (eFuncId == 177 && hElement->m_ulCapability == ulCapaToTest)
                     || (eFuncId == 179 && (lTypeOfWPToTest & hElement->m_hNode->m_lTypeOfWP) == lTypeOfWPToTest)
                     || (eFuncId == 180 && hElement->m_hNode->m_lTypeOfWP == lTypeOfWPToTest))
                    && hElement->m_lWeight < lWeightMin) {
                    lWeightMin = hElement->m_lWeight;
                    hFoundFirstWayPoint = hCurrentWayPoint;
                } else if (eFuncId == 178 && (ulCapaToTest & hElement->m_ulCapability) == ulCapaToTest
                           && hElement->m_lWeight <= lWeightToTest && hElement->m_lWeight >= lWeightMax) {
                    lWeightMax = hElement->m_lWeight;
                    hFoundFirstWayPoint = hCurrentWayPoint;
                }
            }
        }
        p_stValue->uParam.pValue = hFoundFirstWayPoint;
        p_stValue->eType = (tdeVariableType_)10;
        break;
    case 181:
    case 182:
        lNbOfConnectedWP = 0;
        if (lWPTypeToAffect == 2) {
            for (hCurrentNode = hGraph->m_hListOfNode.hFirstElementDyn; hCurrentNode != NULL; hCurrentNode = hCurrentNode->hNextBrotherDyn) {
                hCurrentNode->m_lTypeOfWP &= ~lValue;
            }
        }
        if (lWPTypeToAffect == 3) {
            for (hCurrentNode = hGraph->m_hListOfNode.hFirstElementDyn; hCurrentNode != NULL; hCurrentNode = hCurrentNode->hNextBrotherDyn) {
                hCurrentNode->m_lTypeOfWP = 0;
            }
        }
        if (hListOfArc != NULL) {
            for (hElement = hListOfArc->m_hArc.hFirstElementDyn; hElement != NULL; hElement = hElement->hNextBrotherDyn) {
                if (eFuncId != 182 || (ulCapaToTest & hElement->m_ulCapability) == ulCapaToTest) {
                    lNbOfConnectedWP++;
                    switch (lWPTypeToAffect) {
                    case 0:
                    case 2:
                        hElement->m_hNode->m_lTypeOfWP |= lValue;
                        break;
                    case 1:
                    case 3:
                        hElement->m_hNode->m_lTypeOfWP = lValue;
                        break;
                    case 4:
                        hElement->m_hNode->m_lTypeOfWP &= ~lValue;
                        break;
                    case 5:
                        hElement->m_hNode->m_lTypeOfWP = 0;
                        break;
                    }
                }
            }
        }
        p_stValue->uParam.lValue = lNbOfConnectedWP;
        p_stValue->eType = (tdeVariableType_)6;
        break;
    default:
        fn_vOnAIErm_M_UpdateLastError(39, NULL);
        break;
    }
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\FuncRay2.cxx lines 2701–2748 */
tdstNodeInterpret_* fn_p_stMiscFuncOnTypeOfWP(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    WP_tdstWayPoint_* param0;
    WP_tdstGraphNode_* hCurrentNode;
    WP_tdstGraphNode_* hTheNode;
    WP_tdstGraph_* hGraph;
    int lTypeOfWP;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
    hGraph = (WP_tdstGraph_*)p_stValue->uParam.pValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
    param0 = (WP_tdstWayPoint_*)p_stValue->uParam.pValue;
    hTheNode = NULL;
    hCurrentNode = hGraph->m_hListOfNode.hFirstElementDyn;
    if (hCurrentNode != NULL) {
        do {
            if (hCurrentNode->m_hWayPoint == param0) {
                hTheNode = hCurrentNode;
                break;
            }
            hCurrentNode = hCurrentNode->hNextBrotherDyn;
        } while (hCurrentNode != NULL);
    }
    lTypeOfWP = 0;
    if (hTheNode != NULL) lTypeOfWP = hTheNode->m_lTypeOfWP;
    p_stValue->uParam.lValue = lTypeOfWP; p_stValue->eType = (tdeVariableType_)44;
    return p_stTree;
}

/* Translation of a matrix, copied as raw words (retail lw/sw, sp-direct). */
inline void POS_fn_vGetTranslationVector(MAT_tdstTransformation_* h, MTH3D_tdstVector_* v)
{
    ((unsigned int*)v)[0] = ((unsigned int*)&h->stTransformMatrix.stCol_3)[0];
    ((unsigned int*)v)[1] = ((unsigned int*)&h->stTransformMatrix.stCol_3)[1];
    ((unsigned int*)v)[2] = ((unsigned int*)&h->stTransformMatrix.stCol_3)[2];
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\FuncRay2.cxx lines 2764–2848 */
tdstNodeInterpret_* fn_p_stGetSituationOnRail(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    MTH3D_tdstVector_ stWpPosition;
    MTH3D_tdstVector_ stPersoPosition;
    int lValue;
    WP_tdstWayPoint_* hWayPoint;
    tdstMSWay_* h_MSWay;
    int lCurrentIndex;
    int lNbWp;
    float xDist;
    tdstGetSetParam_ stParam;
    HIE_tdstSuperObject_* hNewPerso;
    fn_vGetUltraOperatorPerso(fn_ucGetFunctionUltraOperator(*((tdeFuncId_*)p_stTree - 2)), p_SuperObjPerso, &hNewPerso);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    xDist = stParam.uParam.xValue;
    h_MSWay = hNewPerso->hLinkedObject.p_stCharacter->h_MSWay;
    if (h_MSWay == NULL) {
        p_stValue->uParam.lValue = -1;
        p_stValue->eType = (tdeVariableType_)6;
        return p_stTree;
    }
    lNbWp = MSWay_fn_lGetNumberWayPointInPath(h_MSWay);
    lCurrentIndex = MSWay_fn_lGetCurrentIndexInPath(h_MSWay);
    lValue = 1;
    if (lCurrentIndex == lValue) {
        hWayPoint = MSWay_fn_hGetWayPointOfPath(h_MSWay, 0);
    } else if (lCurrentIndex == lNbWp - 1) {
        lValue = 2;
        hWayPoint = MSWay_fn_hGetWayPointOfPath(h_MSWay, lCurrentIndex);
    } else {
        p_stValue->uParam.lValue = 0;
        p_stValue->eType = (tdeVariableType_)6;
        return p_stTree;
    }
    if (xDist == 0.0f) {
        xDist = WP_fnx_WayPoint_GetRadius(hWayPoint);
    }
    POS_fn_vGetTranslationVector(hNewPerso->hLocalMatrix, &stPersoPosition);
    WP_fnv_WayPoint_GetVertex(hWayPoint, &stWpPosition);
    if ((stWpPosition.xX != stPersoPosition.xX || stWpPosition.xY != stPersoPosition.xY || stWpPosition.xZ != stPersoPosition.xZ) && MTH_xSqrt(MTH_xSqr3(stWpPosition.xX - stPersoPosition.xX, stWpPosition.xY - stPersoPosition.xY, stWpPosition.xZ - stPersoPosition.xZ)) < xDist) {
        p_stValue->uParam.lValue = lValue;
        p_stValue->eType = (tdeVariableType_)6;
    } else {
        p_stValue->uParam.lValue = 0;
        p_stValue->eType = (tdeVariableType_)6;
    }
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\FuncRay2.cxx lines 2855–2881 */
tdstNodeInterpret_* fn_p_stPersoCapabilityFunction(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    unsigned int ubf32Capabilities;
    fn_vGetUltraOperatorPerso(fn_ucGetFunctionUltraOperator(*((tdeFuncId_*)p_stTree - 2)), p_SuperObjPerso, &hNewSuperObjPerso);
    ubf32Capabilities = fn_ulGetCapabilities(hNewSuperObjPerso->ulTypeOfLinkedObject != 2 ? NULL : hNewSuperObjPerso->hLinkedObject.p_stCharacter);
    p_stValue->uParam.lValue = ubf32Capabilities;
    p_stValue->eType = (tdeVariableType_)44;
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\FuncRay2.cxx lines 2886–2905 */
tdstNodeInterpret_* fn_p_stCapabilityFunction(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
    p_stValue->uParam.lValue = 1 << *(unsigned char*)&p_stValue->uParam;
    p_stValue->eType = (tdeVariableType_)44;
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\FuncRay2.cxx lines 2921–2949 */
tdstNodeInterpret_* fn_p_stGetScrollSpeed(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    union { MTH3D_tdstVector_ stVector; unsigned int vectorBits[3]; };
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    tdstGetSetParam_ stParam;
    tdeFuncId_ eFuncId;
    eFuncId = *((tdeFuncId_*)p_stTree - 2);
    fn_vGetUltraOperatorPerso(fn_ucGetFunctionUltraOperator(eFuncId), p_SuperObjPerso, &hNewSuperObjPerso);
    if (eFuncId == 211) {
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        fn_vGetScrollSpeedMatCollided(hNewSuperObjPerso, &stVector, *(unsigned int*)&stParam, -1);
        ((unsigned int*)&p_stValue->uParam.stVectorValue)[0] = vectorBits[0]; ((unsigned int*)&p_stValue->uParam.stVectorValue)[1] = vectorBits[1]; ((unsigned int*)&p_stValue->uParam.stVectorValue)[2] = vectorBits[2]; p_stValue->eType = (tdeVariableType_)21;
        return p_stTree;
    }
    fn_vOnAIErm_M_UpdateLastError(39, NULL);
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\FuncRay2.cxx lines 2952–2977 */
tdstNodeInterpret_* fn_p_stMTGetScrollSpeed(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    unsigned int ulObstacleType;
    /* Integer view preserves the target's bitwise vector-result copy. */
    union { MTH3D_tdstVector_ stVector; unsigned int vectorBits[3]; };
    tdstGetSetParam_ stParam;
    tdeFuncId_ eFuncId;
    eFuncId = *((tdeFuncId_*)p_stTree - 2);
    if (eFuncId == 212) {
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        ulObstacleType = stParam.uParam.lValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        fn_vGetScrollSpeedMatCollided(p_SuperObjPerso, &stVector, ulObstacleType, stParam.uParam.lValue);
        ((unsigned int*)&p_stValue->uParam.stVectorValue)[0] = vectorBits[0];
        ((unsigned int*)&p_stValue->uParam.stVectorValue)[1] = vectorBits[1];
        ((unsigned int*)&p_stValue->uParam.stVectorValue)[2] = vectorBits[2];
        p_stValue->eType = (tdeVariableType_)21;
        return p_stTree;
    }
    fn_vOnAIErm_M_UpdateLastError(39, NULL);
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\FuncRay2.cxx lines 2987–3005 */
tdstNodeInterpret_* fn_p_stGetNbFrame(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    tdeFuncId_ eFuncId;
    eFuncId = *((tdeFuncId_*)p_stTree - 2);
    fn_vGetUltraOperatorPerso(fn_ucGetFunctionUltraOperator(eFuncId), p_SuperObjPerso, &hNewSuperObjPerso);
    if (eFuncId == 213) {
        p_stValue->uParam.lValue = PLA_fn_uwGetNbFrameInCurrAnim(hNewSuperObjPerso);
        p_stValue->eType = (tdeVariableType_)6;
        return p_stTree;
    }
    fn_vOnAIErm_M_UpdateLastError(39, NULL);
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\FuncRay2.cxx lines 3018–3063 */
tdstNodeInterpret_* fn_p_stVectorOperations(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    float xNorm;
    tdeFuncId_ eFuncId;
    eFuncId = *((tdeFuncId_*)p_stTree - 2);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
    switch (eFuncId) {
    case 215:
    {
        MTH3D_tdstVector_ stV1 = p_stValue->uParam.stVectorValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        MTH3D_tdstVector_ stV2 = p_stValue->uParam.stVectorValue;
        p_stValue->uParam.stVectorValue.xX = MTH_xCross(stV1.xY, stV2.xZ, stV1.xZ, stV2.xY);
        p_stValue->uParam.stVectorValue.xY = MTH_xCross(stV1.xZ, stV2.xX, stV1.xX, stV2.xZ);
        p_stValue->uParam.stVectorValue.xZ = MTH_xCross(stV1.xX, stV2.xY, stV1.xY, stV2.xX);
        return p_stTree;
    }
    case 216:
        if (!(MTH_xAbs(p_stValue->uParam.stVectorValue.xX) < 1.0e-9f && MTH_xAbs(p_stValue->uParam.stVectorValue.xY) < 1.0e-9f && MTH_xAbs(p_stValue->uParam.stVectorValue.xZ) < 1.0e-9f)) {
            xNorm = MTH_xSqrt(MTH_xSqr3(p_stValue->uParam.stVectorValue.xX, p_stValue->uParam.stVectorValue.xY, p_stValue->uParam.stVectorValue.xZ));
            if (xNorm != 0.0f) {
                xNorm = 1.0f / xNorm;
                p_stValue->uParam.stVectorValue.xX = xNorm * p_stValue->uParam.stVectorValue.xX;
                p_stValue->uParam.stVectorValue.xY = xNorm * p_stValue->uParam.stVectorValue.xY;
                p_stValue->uParam.stVectorValue.xZ = xNorm * p_stValue->uParam.stVectorValue.xZ;
            }
        }
        return p_stTree;
    default:
        fn_vOnAIErm_M_UpdateLastError(39, NULL);
        break;
    }
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\FuncRay2.cxx lines 3074–3113 */
tdstNodeInterpret_* fn_p_stGetSPOCoordinates(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    tdeFuncId_ eFuncId;
    tdstGetSetParam_ stParam;
    HIE_tdstSuperObject_* hSpo;
    union { MTH3D_tdstVector_ stResult; unsigned int resultBits[3]; };
    eFuncId = *((tdeFuncId_*)p_stTree - 2);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    hSpo = (HIE_tdstSuperObject_*)stParam.uParam.pValue;
    stResult.xX = 0;
    stResult.xY = 0;
    stResult.xZ = 0;
    if (hSpo != NULL) {
        switch (eFuncId) {
        case 217:
            resultBits[0] = ((unsigned int*)hSpo->hLocalMatrix)[0x40 / 4];
            resultBits[1] = ((unsigned int*)hSpo->hLocalMatrix)[0x44 / 4];
            resultBits[2] = ((unsigned int*)hSpo->hLocalMatrix)[0x48 / 4];
            break;
        case 218:
            resultBits[0] = ((unsigned int*)hSpo->hLocalMatrix)[0x20 / 4];
            resultBits[1] = ((unsigned int*)hSpo->hLocalMatrix)[0x24 / 4];
            resultBits[2] = ((unsigned int*)hSpo->hLocalMatrix)[0x28 / 4];
            MTH3D_M_vNegVector(&stResult, &stResult);
            break;
        case 219:
            resultBits[0] = ((unsigned int*)hSpo->hLocalMatrix)[0x10 / 4];
            resultBits[1] = ((unsigned int*)hSpo->hLocalMatrix)[0x14 / 4];
            resultBits[2] = ((unsigned int*)hSpo->hLocalMatrix)[0x18 / 4];
            break;
        case 220:
            resultBits[0] = ((unsigned int*)hSpo->hLocalMatrix)[0x30 / 4];
            resultBits[1] = ((unsigned int*)hSpo->hLocalMatrix)[0x34 / 4];
            resultBits[2] = ((unsigned int*)hSpo->hLocalMatrix)[0x38 / 4];
            break;
        default:
            fn_vOnAIErm_M_UpdateLastError(39, NULL);
            break;
        }
    }
    ((unsigned int*)&p_stValue->uParam.stVectorValue)[0] = resultBits[0];
    ((unsigned int*)&p_stValue->uParam.stVectorValue)[1] = resultBits[1];
    ((unsigned int*)&p_stValue->uParam.stVectorValue)[2] = resultBits[2];
    p_stValue->eType = (tdeVariableType_)21;
    return p_stTree;
}

/* Target a1/a2 retain the standard interpreter callback ABI. */

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\FuncRay2.cxx lines 3128–3140 */
tdstNodeInterpret_* fn_p_stGetNbActivePerso(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    tdeFuncId_ eFuncId;
    eFuncId = *((tdeFuncId_*)p_stTree - 2);
    if (eFuncId == 161) {
        p_stValue->uParam.lValue = GAM_fn_lGetNbPersoActive();
        p_stValue->eType = (tdeVariableType_)6;
        return p_stTree;
    } else {
        fn_vOnAIErm_M_UpdateLastError(39, NULL);
    }
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\FuncRay2.cxx lines 3152–3183 */
tdstNodeInterpret_* fn_p_stCINEGetGenerateEvent(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    tdeFuncId_ eFuncId;
    int lLastEvent;
    char* p_szString;
    tdstGetSetParam_ stParam;
    CINE_tdstCine_* hCine;
    eFuncId = *((tdeFuncId_*)p_stTree - 2);
    if (eFuncId == 234) {
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
        p_szString = fn_szGetStringFromTextOrStringParam(&stParam);
        hCine = CINE_fn_pFindCine(p_szString);
        lLastEvent = 0;
        if (hCine != NULL) {
            lLastEvent = hCine->lGenerateEvent;
            hCine->lGenerateEvent = 0;
        }
        p_stValue->uParam.lValue = lLastEvent; p_stValue->eType = (tdeVariableType_)6;
        return p_stTree;
    } else {
        fn_vOnAIErm_M_UpdateLastError(39, NULL);
    }
    return p_stTree;
}

/* Rayman 2 accessors behind M_GetEngineObject and the standard-game getter: the
 * inline type accessor gives retail's callee-saved register order. */
inline unsigned int HIE_fn_ulGetSuperObjectType(HIE_tdstSuperObject_* hSO) { return hSO->ulTypeOfLinkedObject; }
inline tdstEngineObject_* HIE_fn_hGetSuperObjectObject(HIE_tdstSuperObject_* hSO) { return hSO->hLinkedObject.p_stCharacter; }
inline unsigned char fn_ucStandardGameGetTractionFactor(tdstStandardGame_* h) { return h->ucTractionFactor; }

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\FuncRay2.cxx lines 3194–3226 */
tdstNodeInterpret_* fn_p_stTractionFactorFunction(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    tdeFuncId_ eFuncId = *((tdeFuncId_*)p_stTree - 2);
    unsigned char ucTractionFactor = 0;
    tdstEngineObject_* hEngineObj;
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    fn_vGetUltraOperatorPerso(fn_ucGetFunctionUltraOperator(eFuncId), p_SuperObjPerso, &hNewSuperObjPerso);
    hEngineObj = ((HIE_fn_ulGetSuperObjectType(hNewSuperObjPerso) != 2) ? NULL : ((tdstEngineObject_*)(HIE_fn_hGetSuperObjectObject(hNewSuperObjPerso))));
    switch (eFuncId) {
    case 221:
        ucTractionFactor = fn_ucStandardGameGetTractionFactor(hEngineObj->h_StandardGame);
        break;
    default:
        break;
    }
    *(unsigned char*)&p_stValue->uParam.lValue = ucTractionFactor;
    p_stValue->eType = (tdeVariableType_)3;
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\FuncRay2.cxx lines 3242–3295 */
tdstNodeInterpret_* fn_p_stGetZDxCenter(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    tdeFuncId_ eFuncId;
    HIE_tdstSuperObject_* hCharacter;
    unsigned short xMask;
    unsigned char ucZoneType;
    eFuncId = *((tdeFuncId_*)p_stTree - 2);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
    hCharacter = fn_h_StandardGameGetSuperObject(((tdstEngineObject_*)p_stValue->uParam.pValue)->h_StandardGame);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
    xMask = (unsigned short)p_stValue->uParam.lValue;
    p_stValue->uParam.stVectorValue.xX = 0;
    p_stValue->uParam.stVectorValue.xY = 0;
    p_stValue->uParam.stVectorValue.xZ = 0;
    switch (eFuncId) {
    case 222:
        ucZoneType = 2;
        break;
    case 223:
        ucZoneType = 1;
        break;
    case 224:
        ucZoneType = 3;
        break;
    case 225:
        ucZoneType = 0;
        break;
    default:
        ucZoneType = 255;
        break;
    }
    p_stValue->eType = (tdeVariableType_)21;
    fn_vInternGetZDxCenter(hCharacter, xMask, ucZoneType, 0, &p_stValue->uParam.stVectorValue);
    return p_stTree;
}

/* Rayman 2 inline accessors (SECT, HIE, POS, standard game) behind the R2 form below:
 * the inline global-matrix/translation getter gives retail's temporary registers. */
inline SECT_tdstListOfSOCharacters_* SECT_fn_hGetFirstCharListInSector(HIE_tdstSuperObject_* _hSector) { return *(SECT_tdstListOfSOCharacters_**)_hSector->hLinkedObject.p_stSector; }
inline SECT_tdstListOfSOCharacters_* SECT_fn_hGetNextCharListInSector(SECT_tdstListOfSOCharacters_* h) { return h->hNextBrotherDyn; }
inline HIE_tdstSuperObject_* SECT_GetCharacterInList(SECT_tdstListOfSOCharacters_* h) { return h->hPointerOfCharacter; }
inline MAT_tdstTransformation_* HIE_fn_hGetSuperObjectGlobalMatrix(HIE_tdstSuperObject_* h) { return h->hGlobalMatrix; }
inline void POS_fn_vGetTranslationVector(MAT_tdstTransformation_* hMatrix, tduVectorCopy_* p) { tduVectorCopy_* s = (tduVectorCopy_*)((char*)hMatrix + 0x40); p->auWords[0] = s->auWords[0]; p->auWords[1] = s->auWords[1]; p->auWords[2] = s->auWords[2]; }
inline unsigned int fn_ulStandardGameGetCustomBits(tdstStandardGame_* h) { return h->ulCustomBits; }
inline unsigned int fn_ulStandardGameGetAICustomBits(tdstStandardGame_* h) { return h->ulAICustomBits; }
/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\FuncRay2.cxx lines 3317–3369 */
HIE_tdstSuperObject_* fn_hGetNearestActorInSectorWithAnyCustombit(HIE_tdstSuperObject_* _hMe, HIE_tdstSuperObject_* _hSector, unsigned int _ulFilterCustomBits, tdeFuncId_ _eFuncId)
{
    SECT_tdstListOfSOCharacters_* hCharacterElement;
    HIE_tdstSuperObject_* hCharacterSO = NULL;
    HIE_tdstSuperObject_* hCloserSO = NULL;
    float xBestDist = 3.402822e38f;
    int i;
    float xTmp;
    tduVectorCopy_ stMyPosition, stActorsPosition;
    unsigned int ulCustomBits;

    POS_fn_vGetTranslationVector(HIE_fn_hGetSuperObjectGlobalMatrix(_hMe), &stMyPosition);

    for (i = 0, hCharacterElement = SECT_fn_hGetFirstCharListInSector(_hSector); hCharacterElement; i++, hCharacterElement = SECT_fn_hGetNextCharListInSector(hCharacterElement))
    {
        hCharacterSO = SECT_GetCharacterInList(hCharacterElement);

        if (hCharacterSO != _hMe && g_hCharacterMaskedForResearch != hCharacterSO) {
            switch (_eFuncId) {
            case 152:
                ulCustomBits = fn_ulStandardGameGetAICustomBits(hCharacterSO->hLinkedObject.p_stCharacter->h_StandardGame);
                break;
            default:
                ulCustomBits = fn_ulStandardGameGetCustomBits(hCharacterSO->hLinkedObject.p_stCharacter->h_StandardGame);
                break;
            }
            if ((ulCustomBits & _ulFilterCustomBits) != 0) {
                POS_fn_vGetTranslationVector(HIE_fn_hGetSuperObjectGlobalMatrix(hCharacterSO), &stActorsPosition);
                xTmp = MTH_xSqr3(stActorsPosition.stVector.xX - stMyPosition.stVector.xX, stActorsPosition.stVector.xY - stMyPosition.stVector.xY, stActorsPosition.stVector.xZ - stMyPosition.stVector.xZ);
                if (xTmp < xBestDist && (xTmp > g_DistanceActMin || MTH_xAbs(g_DistanceActMin) < 0.001f) && (xTmp < g_DistanceActMax || MTH_xAbs(g_DistanceActMax) < 0.001f)) {
                    xBestDist = xTmp;
                    hCloserSO = hCharacterSO;
                }
            }
        }
    }
    return hCloserSO;
}


/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\FuncRay2.cxx lines 3372–3406 */
tdstNodeInterpret_* fn_p_stGetNearestActorInCurrentSector(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    tdeFuncId_ eFuncId;
    HIE_tdstSuperObject_* hCloserSO;
    HIE_tdstSuperObject_* hCurrentSectorPerso;
    tdstGetSetParam_ stParam;
    unsigned int ulCustomBits;
    eFuncId = *((tdeFuncId_*)p_stTree - 2);
    fn_vGetUltraOperatorPerso(fn_ucGetFunctionUltraOperator(eFuncId), p_SuperObjPerso, &hNewSuperObjPerso);
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    if (stParam.eType == 8) {
        ulCustomBits = MTH_M_xRealToLong(stParam.uParam.xValue);
    } else {
        ulCustomBits = (unsigned int)stParam.uParam.lValue;
    }
    hCurrentSectorPerso = fn_h_SectInfoGetCurrentSector(hNewSuperObjPerso->hLinkedObject.p_stCharacter->h_SectInfo);
    hCloserSO = fn_hGetNearestActorInSectorWithAnyCustombit(hNewSuperObjPerso, hCurrentSectorPerso, ulCustomBits, eFuncId);
    p_stValue->uParam.pValue = (hCloserSO == NULL ? NULL : (hCloserSO->ulTypeOfLinkedObject != 2 ? NULL : hCloserSO->hLinkedObject.p_stCharacter));
    p_stValue->eType = (tdeVariableType_)11;
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\FuncRay2.cxx lines 3418–3435 */
tdstNodeInterpret_* fn_p_stDotProduct(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
    MTH3D_tdstVector_ stV1 = p_stValue->uParam.stVectorValue;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
    p_stValue->uParam.xValue = MTH_xDotProduct(&stV1, &p_stValue->uParam.stVectorValue);
    p_stValue->eType = (tdeVariableType_)8;
    return p_stTree;
}

/* The target uses a1/a2 for tree/value, retaining the standard callback's
 * unused a0 superobject parameter omitted by the recovered debug signature. */

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\FuncRay2.cxx lines 3446–3453 */
tdstNodeInterpret_* fn_p_stGetCPUCounter(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    unsigned int ulValue;
    ulValue = TMR_fn_ulFastGetInternalCounter();
    p_stValue->uParam.lValue = ulValue; p_stValue->eType = (tdeVariableType_)6;
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\FuncRay2.cxx lines 3463–3588 */
tdstNodeInterpret_* fn_p_stFunctTurnToPosition(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    tdstGetSetParam_ stParam;
    HIE_tdstSuperObject_* hNewSuperObjPerso;
    float xAngle;
    float xCos;
    float xSin;
    float xValue;
    MAT_tdstTransformation_ stInvMatrix;
    tdstDynam_* hDynam;
    unsigned int ulCurrentBits;
    float xNorm;
    MAT_tdstTransformation_* p_stMatrix;
    fn_vGetUltraOperatorPerso(fn_ucGetFunctionUltraOperator(*((tdeFuncId_*)p_stTree - 2)), p_SuperObjPerso, &hNewSuperObjPerso);
    p_stMatrix = hNewSuperObjPerso->hGlobalMatrix;
    MAT_fn_vInvertRotation(&stInvMatrix, p_stMatrix);
    hDynam = hNewSuperObjPerso->hLinkedObject.p_stCharacter->h_Dynam;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    MTH3D_tdstVector_ stVect = stParam.uParam.stVectorValue;
    MTH3D_tdstVector_ stTemp;
    MTH3D_tdstVector_ stPosition;
    MTH3D_tdstVector_ stXvect;
    MTH3D_tdstVector_ stYvect;
    MTH3D_tdstVector_ stZvect;
    p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, &stParam);
    xValue = 0.017453292f * stParam.uParam.xValue;
    stZvect.xX = 0.0f; stZvect.xY = 0.0f; stZvect.xZ = 1.0f;
    POS_fn_vGetTranslationVector(p_stMatrix, &stPosition);
    MTH3D_M_vSubVector(&stTemp, &stVect, &stPosition);
    MAT_fn_vApplyOnVector(&stTemp, &stInvMatrix, &stTemp);
    stTemp.xZ = 0.0f;
    xNorm = MTH_xSqrt(MTH_xSqr3(stTemp.xX, stTemp.xY, stTemp.xZ));
    if (xNorm != 0.0f) {
        MTH3D_M_vMulScalar(&stTemp, &stTemp, 1.0f / xNorm);
    }

    MTH3D_tdstVector_ stDir;
    stDir.xX = 0.0f; stDir.xY = -1.0f; stDir.xZ = 0.0f;
    xCos = MTH_xDot3(stDir.xX, stTemp.xX, stDir.xY, stTemp.xY, stDir.xZ, stTemp.xZ);
    if (xCos > 1.0f) {
        xCos = 1.0f;
    } else if (xCos < -1.0f) {
        xCos = -1.0f;
    }
    xAngle = acosf(xCos);
    if (stDir.xX * stTemp.xY - stDir.xY * stTemp.xX < 0.0f) {
        /* retail keeps acosf's result in f22: the nested assignment reproduces it */
        xAngle = (xAngle = -xAngle);
    }
    if (xAngle > xValue) {
        xAngle = xValue;
        xCos = cosf(xValue);
    } else if (xAngle < -xValue) {
        xAngle = -xValue;
        xCos = cosf(-xValue);
    }
    xSin = sinf(xAngle);
    stXvect.xX = xCos; stXvect.xY = xSin; stXvect.xZ = 0.0f;
    stYvect.xX = -xSin; stYvect.xY = xCos; stYvect.xZ = 0.0f;
    MAT_fn_vRotateVector(&stXvect, p_stMatrix, &stXvect);
    MAT_fn_vRotateVector(&stYvect, p_stMatrix, &stYvect);
    MAT_fn_vRotateVector(&stZvect, p_stMatrix, &stZvect);
    MAT_fn_vSetRotationVectors(p_stMatrix, &stXvect, &stYvect, &stZvect);
    hNewSuperObjPerso->lLastComputeFrame = HIE_gs_lCurrentFrame;
    HIE_fn_vComputeNewRelativeMatrix(hNewSuperObjPerso);
    if (hNewSuperObjPerso->ulTypeOfLinkedObject != 2
        || ((ulCurrentBits = fn_ulStandardGameGetCustomBitsSO(hNewSuperObjPerso)) & 2
            && (hDynam == NULL || ulCurrentBits & 0x8000))) {
        HIE_fn_vRefreshHierarchy(hNewSuperObjPerso);
    }
    if (hDynam != NULL) {
        if (fn_p_stDynamGetDynamics(hDynam) != NULL) {
            MEC_vImposeRotationMatrix(fn_p_stDynamGetDynamics(hDynam), p_stMatrix);
        }
    }
    p_stValue->uParam.xValue = 57.29578f * xAngle;
    p_stValue->eType = (tdeVariableType_)8;
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\FuncRay2.cxx lines 3649–4032 */
tdstNodeInterpret_* fn_p_stFunctPS2(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    unsigned int Val1;
    tdeFuncId_ eFuncId;
    unsigned int ulValue;
    static int SAV2_NotInitialized;
    eFuncId = *((tdeFuncId_*)p_stTree - 2);
    switch (eFuncId) {
    case 231:
        ulValue = 0;
        break;
    case 230:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        ulValue = 0;
        break;
    case 435:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        ulValue = 0;
        break;
    case 232:
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        Val1 = p_stValue->uParam.lValue;
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        if (Val1 > 1807000) {
            ulValue = 0;
        } else {
            switch (Val1) {
            case 4000:
                ulValue = SAV2_NotInitialized;
                SAV2_NotInitialized = 0;
                break;
            case 4001:
                ulValue = fn_bAutoSaveFinished();
                break;
            case 1000:
                ulValue = SHW_bDidCharacterHaveAShadowLastFrame((HIE_tdstSuperObject_*)COLANTIBUG_hHandleOfCharacter);
                break;
            case 6000:
                ulValue = 0;
                break;
            case 6001:
                ulValue = 0;
                M2D_fn_vForbidExitFromMenu();
                break;
            case 6002:
                ulValue = M2D_fn_ulGetRevisitEnvironmentNumber();
                break;
            case 6003:
                ulValue = 0;
                M2D_fn_vDisplayEndOfGameRecapPage();
                break;
            default:
                ulValue = 0;
                break;
            }
        }
        break;
    default:
        return p_stTree;
    }
    p_stValue->uParam.lValue = ulValue;
    p_stValue->eType = (tdeVariableType_)6;
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\FuncRay2.cxx lines 4042–4054 */
tdstNodeInterpret_* fn_p_stSAV2_DoVarsNeedToBeSet(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    static int SAV2_NotInitialized;
    tdeFuncId_ eFuncId = *((tdeFuncId_*)p_stTree - 2);
    int lValue = 0;

    if (eFuncId == 233)
    {
        lValue = SAV2_NotInitialized;
        SAV2_NotInitialized = 0;
    }

    p_stValue->uParam.lValue = lValue;
    p_stValue->eType = (tdeVariableType_)6;
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\FuncRay2.cxx lines 4063–4082 */
tdstNodeInterpret_* fn_p_stTextComparison(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    char* szString2;
    char* szString1;
    int lValue;
    tdeFuncId_ eFuncId;
    eFuncId = *((tdeFuncId_*)p_stTree - 2);
    lValue = 0;
    if (eFuncId == 235) {
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        szString1 = fn_szGetStringFromTextOrStringParam(p_stValue);
        p_stTree = fn_p_stEvalTree(p_SuperObjPerso, p_stTree, p_stValue);
        szString2 = fn_szGetStringFromTextOrStringParam(p_stValue);
        lValue = strcasecmp(szString1, szString2);
    }
    p_stValue->uParam.lValue = lValue; p_stValue->eType = (tdeVariableType_)6;
    return p_stTree;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\FuncRay2.cxx lines 4091–4099 */
tdstNodeInterpret_* fn_p_stEmptyText(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    tdeFuncId_ eFuncId;
    static char szString[1] = "";

    eFuncId = *((tdeFuncId_*)p_stTree - 2);
    if (eFuncId == 236) {
        p_stValue->uParam.pValue = szString;
        p_stValue->eType = (tdeVariableType_)9;
    }
    return p_stTree;
}
