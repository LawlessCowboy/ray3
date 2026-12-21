/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\Always.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>
#include "r3/AI.h"
#include "r3/CINE.h"
#include "r3/COL.h"
#include "r3/DNM.h"
#include "r3/FIL.h"
#include "r3/GMT.h"
#include "r3/MOR.h"
#include "r3/SECT.h"
#include "r3/WP.h"

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct WP_tdstListOfArc_ WP_tdstListOfArc_;
typedef struct _SND_tdstBlockEvent _SND_tdstBlockEvent;
typedef struct tdstSuperObjectLinks_ tdstSuperObjectLinks_;
typedef union HIE_tduLinkedObject_ HIE_tduLinkedObject_;
typedef struct HIE_tdstSuperObject_ HIE_tdstSuperObject_;
typedef struct anon_0 anon_0;
typedef struct anon_1 anon_1;
typedef struct stMACDPID stMACDPID;
typedef struct DNM_stDynamicsComplexBlock DNM_stDynamicsComplexBlock;
typedef struct HIE_tdstModifierObject_ HIE_tdstModifierObject_;
typedef struct LST2_tdstAnchorToALW_tdxHandleToModelListDyn LST2_tdstAnchorToALW_tdxHandleToModelListDyn;
typedef struct tdstDynam_ tdstDynam_;
typedef struct tdstAlways_ tdstAlways_;
typedef struct DNM_stDynamics DNM_stDynamics;
typedef struct tdstStructureHandleFunction_ tdstStructureHandleFunction_;

typedef enum anon_enum_006d75ff {
    DNM_eMIC_Error = -1,
    DNM_eCamera = 0,
    DNM_eBase = 1,
} anon_enum_006d75ff;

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
    COL_tdstBoundingSphere_* hVisualBoundingVolume; /* +0x34 */
    COL_tdstBoundingSphere_* hCollideBoundingVolume; /* +0x38 */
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

struct HIE_tdstModifierObject_ {
    GEO_tdstGeometricObject_* p_stGeometricObject; /* +0x0 */
    int lMulIntensity; /* +0x4 */
    int lAddIntensity; /* +0x8 */
};

struct LST2_tdstAnchorToALW_tdxHandleToModelListDyn {
    tdstAlwaysModelList_* hFirstElementDyn; /* +0x0 */
    tdstAlwaysModelList_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
};

struct tdstDynam_ {
    DNM_stDynamics* p_stDynamics; /* +0x0 */
    DNM_stParsingDatas* p_stParsingDatas; /* +0x4 */
    anon_enum_006d75ff eUsedMechanics; /* +0x8 */
};

struct tdstAlways_ {
    unsigned int ulMaxNumberOfAlways; /* +0x0 */
    LST2_tdstAnchorToALW_tdxHandleToModelListDyn ALW_h_LstAlwaysModel; /* +0x4 */
    HIE_tdstSuperObject_* d_stAlwaysSuperObject; /* +0x10 */
    tdstEngineObject_* d_stAlwaysEngineObjectInit; /* +0x14 */
    HIE_tdstSuperObject_** d_hAlwaysGenerator; /* +0x18 */
};

struct DNM_stDynamics {
    DNM_stDynamicsBaseBlock m_tdstDynamicsBaseBlock; /* +0x0 */
    DNM_stDynamicsAdvancedBlock m_tdstDynamicsAdvancedBlock; /* +0x170 */
    DNM_stDynamicsComplexBlock m_tdstDynamicsComplexBlock; /* +0x200 */
};

struct tdstStructureHandleFunction_ {
    void (*p_fn_vCopyCloneMSFunction)(tdstEngineObject_*, tdstEngineObject_*); /* +0x0 */
    unsigned int (*p_fn_ulSizeOfFunction)(void); /* +0x4 */
    void (*p_fn_vAllocFunction)(tdstEngineObject_*); /* +0x8 */
    void (*p_fn_vFreeFunction)(tdstEngineObject_*); /* +0xc */
    void (*p_fn_vInitFunction)(tdstEngineObject_*, tdeObjectTreeInit_); /* +0x10 */
    void (*p_fn_vDesinitFunction)(tdstEngineObject_*, tdeObjectTreeInit_); /* +0x14 */
};

static int g_swAlwaysNumber = -1;
tdstAlways_ g_stAlways;
unsigned char g_ucGameModuleId;
extern int g_lSoundObjectTypeAnim;
tdstEngineStructure_ g_stEngineStructure;
tdstStructureHandleFunction_ g_a_stStructureHandleFunction[12];
int SECT_hFatherSector;
int HIE_gs_lCurrentFrame;
int g_bMinimalLoading;

extern void Erm_fn_v_UpdateLastError(unsigned short uwStartOfWarningsId, unsigned char ucModuleId, unsigned int ulChannelId, unsigned short uwErrNum, int lDebugInfo, unsigned char ucOpenInfoWindow, unsigned char ucStopForDebug, char* szPersonalMsg);
extern HIE_tdstSuperObject_* HIE_fn_hForceGetSuperObjectNextBrother(HIE_tdstSuperObject_* h_SuperObject);
extern HIE_tdstSuperObject_* MC_fn_hGetFirstMainCharNode(void);
extern HIE_tdstSuperObject_* MC_fn_hGetCharacterInMainCharacterNode(HIE_tdstSuperObject_* h_Node);
extern HIE_tdstSuperObject_* fn_h_SectInfoGetCurrentSector(tdstSectInfo_* p_stSectInfo);
extern void fn_vSectInfoSetCurrentSector(tdstSectInfo_* p_stSectInfo, HIE_tdstSuperObject_* h_Sector);
extern void fn_vInsertObjectInSectorList(HIE_tdstSuperObject_* h_Sector, HIE_tdstSuperObject_* h_SuperObject);
extern void fn_vRemoveObjectInSectorList(HIE_tdstSuperObject_* h_SuperObject);
extern void HIE_fn_SO_vClearSuperimposedFlag(HIE_tdstSuperObject_* h_SuperObject);
extern void GLI_fnv_CleanAlwaysSO(HIE_tdstSuperObject_* h_SuperObject);
extern int PLA_fn_bTestIfEndOfAction(HIE_tdstSuperObject_* h_SuperObject);
extern void PLA_fn_vDesInitAllChildOfCharacter(HIE_tdstSuperObject_* h_SuperObject, tdstEngineObject_* p_stEngineObject);
extern void fn_vFreeMorphList(LST2_tdstAnchorToCHN_tdxHandleToMorphElementDyn** p_hMorphList);
extern void PLA_fn_vCleanMorphTargets(tdstEngineObject_* p_stEngineObject);
extern void fn_v_DynamicFree(tdstDynam_* p_stDynam);
extern void fn_vDesinitOneObject(tdstEngineObject_* p_stEngineObject, int lMode);
extern int fn_bIsInFix(tdstEngineObject_* p_stEngineObject);
extern void fn_vKillAlwaysByPersonalType(int otPersonalType);
extern void MAT_fn_vCompose(MAT_tdstTransformation_* _hDest, MAT_tdstTransformation_* _hA, MAT_tdstTransformation_* _hB);
extern HIE_tdstSuperObject_* GAM_fn_hGetCurrentSector(HIE_tdstSuperObject_* _hCharacter);
extern int SECT_fn_bIsInBorderBox(MTH3D_tdstVector_* _p_stPosition, SECT_tdstSector_* _hSector);
extern HIE_tdstSuperObject_* SECT_fn_hResearchInWhatSectorIAm(HIE_tdstSuperObject_* SECT_hFatherSector, MTH3D_tdstVector_* p_stAbsolutePosition);
extern void fn_vStandardGameSetSuperObject(tdstStandardGame_* p_stStandardGame, HIE_tdstSuperObject_* h_SuperObject);
extern COL_tdstBoundingSphere_* fn_vGetBoundingVolumeOfFamily(tdstFamilyList_* h_Family);
extern tdstAnim3d_* fn_p_stGetAnimInState(tdstState_* p_stState);
extern void fn_vAllocArrayOfElts3d(tdst3dData_* h_3dData, unsigned char ucNbElts);
extern void HMU_fn_vFree(void** p_vPointer, unsigned char bTempMalloc);

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
HIE_tdstSuperObject_* fn_hGetCharacterInAlwaysActiveCharacterNode(tdstAlwaysActiveCharacter_* hCharNode);
void fn_vClearUnusedAlwaysInDemoMode(void);
unsigned char fn_ucIsAlwaysGeneratedByMe(HIE_tdstSuperObject_* _hAlways, HIE_tdstSuperObject_* _hGenerator);
void fn_vKillAllAlwaysInNonActiveSectors(void);
unsigned int fn_ulGetNumberOfAlwaysBelongingToMe(HIE_tdstSuperObject_* _hGenerator);
void fn_vKillAllAlways(void);
void fn_vKillAllAlwaysSDLs(void);
void fn_vKillAlwaysByPersonalType(int otPersonalType);
HIE_tdstSuperObject_* fn_p_stAllocateAlways(int otObjectModelType, HIE_tdstSuperObject_* p_stFatherSuperObject, HIE_tdstSuperObject_* _hGenerator, unsigned short uwAction, MAT_tdstTransformation_* p_stMatrix);
HIE_tdstSuperObject_* fn_p_stDemoAllocateAlways(int otObjectModelType, HIE_tdstSuperObject_* p_stFatherSuperObject, HIE_tdstSuperObject_* _hGenerator, unsigned short uwAction, MAT_tdstTransformation_* p_stMatrix, short wAlwaysNumber);
unsigned char fn_ucIsAnAlwaysModel(tdstEngineObject_* p_stEngineObject);
unsigned char fn_ucIsAnAlwaysObject(tdstEngineObject_* p_stEngineObject);
void fn_vInitAlwaysModel(tdeObjectTreeInit_ eObjIniType);
void fn_vKillAllAlwaysModel(void);


/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
HIE_tdstSuperObject_* fn_hGetCharacterInAlwaysActiveCharacterNode(tdstAlwaysActiveCharacter_* hCharNode);
void fn_vKillAllAlwaysModel(void);
void fn_vInitAlwaysModel(tdeObjectTreeInit_ eObjIniType);
unsigned char fn_ucIsAnAlwaysObject(tdstEngineObject_* p_stEngineObject);
unsigned char fn_ucIsAnAlwaysModel(tdstEngineObject_* p_stEngineObject);
HIE_tdstSuperObject_* fn_p_stDemoAllocateAlways(int otObjectModelType, HIE_tdstSuperObject_* p_stFatherSuperObject, HIE_tdstSuperObject_* _hGenerator, unsigned short uwAction, MAT_tdstTransformation_* p_stMatrix, short wAlwaysNumber);
HIE_tdstSuperObject_* fn_p_stAllocateAlways(int otObjectModelType, HIE_tdstSuperObject_* p_stFatherSuperObject, HIE_tdstSuperObject_* _hGenerator, unsigned short uwAction, MAT_tdstTransformation_* p_stMatrix);
void fn_vKillAlwaysByPersonalType(int otPersonalType);
void fn_vKillAllAlwaysSDLs(void);
void fn_vKillAllAlways(void);
unsigned int fn_ulGetNumberOfAlwaysBelongingToMe(HIE_tdstSuperObject_* _hGenerator);
void fn_vKillAllAlwaysInNonActiveSectors(void);
unsigned char fn_ucIsAlwaysGeneratedByMe(HIE_tdstSuperObject_* _hAlways, HIE_tdstSuperObject_* _hGenerator);
void fn_vClearUnusedAlwaysInDemoMode(void);

#pragma push
#pragma opt_strength_reduction off

#pragma pop

/* addr: 0x0025bf80  size: 64 bytes */
void fn_vLastDesinitAlwaysStructure(void)
{
    fn_vKillAllAlways();
    if (g_stAlways.ulMaxNumberOfAlways != 0) {
        g_stAlways.d_stAlwaysEngineObjectInit = NULL;
        g_stAlways.d_stAlwaysSuperObject = NULL;
        g_stAlways.d_hAlwaysGenerator = NULL;
    }
}

void fn_vKillAllAlwaysModel(void)
{
    tdstAlwaysModelList_* h_AlwaysModelChild;
    tdstAlwaysModelList_* h_AlwaysModelNextChild;

    h_AlwaysModelChild = g_stAlways.ALW_h_LstAlwaysModel.hFirstElementDyn;
    h_AlwaysModelNextChild = (h_AlwaysModelChild != NULL) ? h_AlwaysModelChild->hNextBrotherDyn : NULL;
    while (h_AlwaysModelChild != NULL)
    {
        if (g_bMinimalLoading == 0 && fn_bIsInFix(h_AlwaysModelChild->p_stAlwaysObject))
        {
            fn_vDesinitOneObject(h_AlwaysModelChild->p_stAlwaysObject, 1);
        }
        h_AlwaysModelChild = h_AlwaysModelNextChild;
        h_AlwaysModelNextChild = (h_AlwaysModelChild != NULL) ? h_AlwaysModelChild->hNextBrotherDyn : NULL;
    }
}

void fn_vInitAlwaysModel(tdeObjectTreeInit_ eObjIniType)
{
    tdstAlwaysModelList_* h_AlwaysModelChild;

    for (h_AlwaysModelChild = g_stAlways.ALW_h_LstAlwaysModel.hFirstElementDyn; h_AlwaysModelChild != NULL; h_AlwaysModelChild = h_AlwaysModelChild->hNextBrotherDyn)
    {
        fn_vInitOneObject(h_AlwaysModelChild->p_stAlwaysObject, eObjIniType);
    }
}

unsigned char fn_ucIsAnAlwaysObject(tdstEngineObject_* p_stEngineObject)
{
    unsigned int result;

    result = 1;
    result = (p_stEngineObject->h_StandardGame->ucMiscFlags & 0x10) ? result : 0;
    return (unsigned char)result;
}

unsigned char fn_ucIsAnAlwaysModel(tdstEngineObject_* p_stEngineObject)
{
    tdstAlwaysModelList_* h_AlwaysModelChild;

    if (p_stEngineObject->h_StandardGame->otObjectPersonalType >= 0x10000)
        return 1;

    for (h_AlwaysModelChild = g_stAlways.ALW_h_LstAlwaysModel.hFirstElementDyn; h_AlwaysModelChild; h_AlwaysModelChild = h_AlwaysModelChild->hNextBrotherDyn)
    {
        if (p_stEngineObject->h_StandardGame->otObjectPersonalType == h_AlwaysModelChild->p_stAlwaysObject->h_StandardGame->otObjectPersonalType)
            return 1;
    }

    return 0;
}

HIE_tdstSuperObject_* fn_p_stDemoAllocateAlways(int otObjectModelType, HIE_tdstSuperObject_* p_stFatherSuperObject, HIE_tdstSuperObject_* _hGenerator, unsigned short uwAction, MAT_tdstTransformation_* p_stMatrix, short wAlwaysNumber)
{
    g_swAlwaysNumber = wAlwaysNumber;
    return fn_p_stAllocateAlways(otObjectModelType, p_stFatherSuperObject, _hGenerator, uwAction, p_stMatrix);
}

HIE_tdstSuperObject_* fn_p_stAllocateAlways(int otObjectModelType, HIE_tdstSuperObject_* p_stFatherSuperObject, HIE_tdstSuperObject_* _hGenerator, unsigned short uwAction, MAT_tdstTransformation_* p_stMatrix)
{
    HIE_tdstSuperObject_* h_stSuperObject;
    HIE_tdstSuperObject_* h_SOSector;
    unsigned int InstNb;
    unsigned int MsNb;
    tdstAlwaysModelList_* h_AlwaysModelChild;
    tdstEngineObject_* p_stEngineObject;
    int bChangeGeometric = 1;
    unsigned int BetterInstNb;
    HIE_tdstSuperObject_* h_stBetterSuperObject;
    tdstEngineObject_* p_stBetterEngineObject;
    tdst3dData_* h_3dData;
    tdstAnim3d_* p_stCurrentAnim;
    MTH3D_tdstVector_* p_stPosition;

    h_AlwaysModelChild = g_stAlways.ALW_h_LstAlwaysModel.hFirstElementDyn; while (h_AlwaysModelChild != NULL)
    {
        if (h_AlwaysModelChild->otObjectModelType == otObjectModelType)
        {
            if (g_swAlwaysNumber < 0)
            {
                MsNb = 0;
                h_stSuperObject = g_stAlways.d_stAlwaysSuperObject;
                while (MsNb < g_stAlways.ulMaxNumberOfAlways &&
                       (g_stAlways.d_hAlwaysGenerator[MsNb] != NULL || h_stSuperObject->hNextBrotherDyn != NULL))
                {
                    MsNb++; h_stSuperObject++; }
                if (MsNb >= g_stAlways.ulMaxNumberOfAlways)
                    return NULL;

                if (h_AlwaysModelChild->p_stAlwaysObject->h_3dData != NULL)
                {
                    for (BetterInstNb = 0, h_stBetterSuperObject = g_stAlways.d_stAlwaysSuperObject; BetterInstNb < g_stAlways.ulMaxNumberOfAlways; BetterInstNb++, h_stBetterSuperObject++)
                    {
                        if (g_stAlways.d_hAlwaysGenerator[BetterInstNb] != NULL) continue; if (h_stBetterSuperObject->hNextBrotherDyn != NULL) continue;
                        p_stBetterEngineObject = h_stBetterSuperObject->hLinkedObject.p_stCharacter;
                        if (p_stBetterEngineObject == NULL) continue; if (p_stBetterEngineObject->h_3dData == NULL) continue;
                        if (p_stBetterEngineObject->h_3dData->h_Family != h_AlwaysModelChild->p_stAlwaysObject->h_3dData->h_Family)
                            continue;
                        MsNb = BetterInstNb;
                        h_stSuperObject = h_stBetterSuperObject;
                        bChangeGeometric = 0;
                        break;
                    }
                }
            }
            else
            {
                MsNb = g_swAlwaysNumber;
                g_swAlwaysNumber = -1;
                h_stSuperObject = &g_stAlways.d_stAlwaysSuperObject[MsNb];
            }

            g_stAlways.d_hAlwaysGenerator[MsNb] = _hGenerator;

            p_stEngineObject = h_stSuperObject->hLinkedObject.p_stCharacter;
            if (bChangeGeometric) { if (p_stEngineObject != NULL)
                {
                    if (p_stEngineObject->h_3dData != NULL)
                    {
                        GLI_fnv_CleanAlwaysSO(h_stSuperObject);
                        PLA_fn_vDesInitAllChildOfCharacter(h_stSuperObject, h_stSuperObject->hLinkedObject.p_stCharacter);
                        fn_vFreeMorphList(&p_stEngineObject->h_3dData->hMorphChannelList);
                        PLA_fn_vCleanMorphTargets(p_stEngineObject);
                    }
                    memset(p_stEngineObject, 0, 0x2C);
                }
            }

            h_stSuperObject->ulFlags = 0;
            h_stSuperObject->lDrawModeMask = -1;
            if (h_stSuperObject != NULL)
            {
                h_3dData = h_stSuperObject->hLinkedObject.p_stCharacter->h_3dData;
                if (h_3dData != NULL)
                {
                    if (h_3dData->d_ucEventActivation != 0) { HMU_fn_vFree((void **)&h_3dData->d_ucEventActivation, 1); h_3dData->d_ucEventActivation = 0; }
                }
            }

            InstNb = 0;
            for (InstNb = 0; InstNb < 11; InstNb++) { if (((void **)h_AlwaysModelChild->p_stAlwaysObject)[InstNb] != NULL)
                {
                    if (((void **)&g_stAlways.d_stAlwaysEngineObjectInit[MsNb])[InstNb] == NULL)
                    { g_a_stStructureHandleFunction[InstNb].p_fn_vAllocFunction(&g_stAlways.d_stAlwaysEngineObjectInit[MsNb]); }
                    ((void **)p_stEngineObject)[InstNb] = ((void **)&g_stAlways.d_stAlwaysEngineObjectInit[MsNb])[InstNb];
                    g_a_stStructureHandleFunction[InstNb].p_fn_vCopyCloneMSFunction(p_stEngineObject, h_AlwaysModelChild->p_stAlwaysObject);
                }
            }

            p_stEngineObject->h_StandardGame->otObjectPersonalType = MsNb + 0x10000;
            fn_vStandardGameSetSuperObject(p_stEngineObject->h_StandardGame, h_stSuperObject);

            if (p_stEngineObject->h_3dData != NULL)
                p_stEngineObject->h_3dData->stGLIObjectMatrix = *p_stMatrix;

            MAT_fn_vCompose(h_stSuperObject->hGlobalMatrix, p_stFatherSuperObject->hGlobalMatrix, h_stSuperObject->hLocalMatrix);
            h_stSuperObject->lLastComputeFrame = HIE_gs_lCurrentFrame;

            p_stPosition = (MTH3D_tdstVector_ *)&h_stSuperObject->hGlobalMatrix->stTransformMatrix.stCol_3;
            h_SOSector = GAM_fn_hGetCurrentSector(_hGenerator);
            if (!SECT_fn_bIsInBorderBox(p_stPosition, h_SOSector->hLinkedObject.p_stSector))
                h_SOSector = SECT_fn_hResearchInWhatSectorIAm((HIE_tdstSuperObject_ *)SECT_hFatherSector, p_stPosition);
            if (h_SOSector == NULL)
            {
                g_stAlways.d_hAlwaysGenerator[MsNb] = NULL;
                return NULL;
            }
            fn_vSectInfoSetCurrentSector(p_stEngineObject->h_SectInfo, h_SOSector);

            InstNb = 0; while (InstNb < 11) { if (((void **)p_stEngineObject)[InstNb] != NULL)
                {
                    g_a_stStructureHandleFunction[InstNb].p_fn_vInitFunction(p_stEngineObject, OTI_AlwaysCreated);
                } InstNb++; }

            if (h_stSuperObject->hLinkedObject.p_stCharacter->h_StandardGame->ucPlatFormType != 0)
            {
                if (h_stSuperObject->hNextBrotherDyn != NULL) h_stSuperObject->hNextBrotherDyn->hPrevBrotherDyn = h_stSuperObject->hPrevBrotherDyn; if (h_stSuperObject->hPrevBrotherDyn != NULL) h_stSuperObject->hPrevBrotherDyn->hNextBrotherDyn = h_stSuperObject->hNextBrotherDyn; if (h_stSuperObject->hFatherDyn != NULL) { h_stSuperObject->hFatherDyn->lNumberOfElementsDyn--; if (h_stSuperObject->hFatherDyn->hFirstElementDyn == h_stSuperObject) h_stSuperObject->hFatherDyn->hFirstElementDyn = h_stSuperObject->hNextBrotherDyn; if (h_stSuperObject->hFatherDyn->hLastElementDyn == h_stSuperObject) h_stSuperObject->hFatherDyn->hLastElementDyn = h_stSuperObject->hPrevBrotherDyn; } h_stSuperObject->hNextBrotherDyn = NULL; h_stSuperObject->hPrevBrotherDyn = NULL; h_stSuperObject->hFatherDyn = NULL; h_stSuperObject->hPrevBrotherDyn = NULL; h_stSuperObject->hNextBrotherDyn = p_stFatherSuperObject->hFirstElementDyn; h_stSuperObject->hFatherDyn = p_stFatherSuperObject; if (p_stFatherSuperObject->hLastElementDyn == NULL) p_stFatherSuperObject->hLastElementDyn = h_stSuperObject; else p_stFatherSuperObject->hFirstElementDyn->hPrevBrotherDyn = h_stSuperObject; p_stFatherSuperObject->hFirstElementDyn = h_stSuperObject; p_stFatherSuperObject->lNumberOfElementsDyn++;
            }
            else
            {
                if (h_stSuperObject->hNextBrotherDyn != NULL) h_stSuperObject->hNextBrotherDyn->hPrevBrotherDyn = h_stSuperObject->hPrevBrotherDyn; if (h_stSuperObject->hPrevBrotherDyn != NULL) h_stSuperObject->hPrevBrotherDyn->hNextBrotherDyn = h_stSuperObject->hNextBrotherDyn; if (h_stSuperObject->hFatherDyn != NULL) { h_stSuperObject->hFatherDyn->lNumberOfElementsDyn--; if (h_stSuperObject->hFatherDyn->hFirstElementDyn == h_stSuperObject) h_stSuperObject->hFatherDyn->hFirstElementDyn = h_stSuperObject->hNextBrotherDyn; if (h_stSuperObject->hFatherDyn->hLastElementDyn == h_stSuperObject) h_stSuperObject->hFatherDyn->hLastElementDyn = h_stSuperObject->hPrevBrotherDyn; } h_stSuperObject->hNextBrotherDyn = NULL; h_stSuperObject->hPrevBrotherDyn = NULL; h_stSuperObject->hFatherDyn = NULL; h_stSuperObject->hNextBrotherDyn = NULL; h_stSuperObject->hPrevBrotherDyn = p_stFatherSuperObject->hLastElementDyn; h_stSuperObject->hFatherDyn = p_stFatherSuperObject; if (p_stFatherSuperObject->hFirstElementDyn == NULL) p_stFatherSuperObject->hFirstElementDyn = h_stSuperObject; else p_stFatherSuperObject->hLastElementDyn->hNextBrotherDyn = h_stSuperObject; p_stFatherSuperObject->hLastElementDyn = h_stSuperObject; p_stFatherSuperObject->lNumberOfElementsDyn++;
            }

            p_stEngineObject->h_StandardGame->ucMiscFlags |= 2;
            h_stSuperObject->hVisualBoundingVolume = fn_vGetBoundingVolumeOfFamily(p_stEngineObject->h_3dData->h_Family);
            h_stSuperObject->hCollideBoundingVolume = fn_vGetBoundingVolumeOfFamily(p_stEngineObject->h_3dData->h_Family);

            p_stEngineObject->h_StandardGame->ucMiscFlags |= 4;
            p_stEngineObject->h_3dData->ulStartTime = g_stEngineStructure.stEngineTimer.ulCurrentTimerCount;
            p_stEngineObject->h_3dData->ulTimePreviousFrame = g_stEngineStructure.stEngineTimer.ulCurrentTimerCount;

            if (p_stEngineObject->h_3dData->stFrame3d.p_stArrayOfElts3d == 0)
            {
                if (p_stEngineObject->h_3dData->h_CurrentState != NULL)
                {
                    p_stCurrentAnim = fn_p_stGetAnimInState(p_stEngineObject->h_3dData->h_CurrentState);
                    if (p_stCurrentAnim != NULL)
                    {
                        fn_vAllocArrayOfElts3d(p_stEngineObject->h_3dData, p_stCurrentAnim->ucMaxNumberOfElements);
                        p_stEngineObject->h_3dData->stFrame3d.p_stAnim = NULL;
                    }
                }
                p_stEngineObject->h_3dData->stFrame3d.p_stAnim = NULL;
            }

            return h_stSuperObject;
        }

        h_AlwaysModelChild = h_AlwaysModelChild->hNextBrotherDyn; }

    Erm_fn_v_UpdateLastError(0x30, g_ucGameModuleId, 0, 0x36, -1, 0xFF, 0xFF, 0);
    Erm_fn_ClearLastError(0);
    return NULL;
}

void fn_vKillAlwaysByPersonalType(int otPersonalType)
{
    tdstEngineObject_* p_stEngineObject;
    unsigned int ulRank;
    HIE_tdstSuperObject_* h_NextChild;
    HIE_tdstSuperObject_* h_Child;
    HIE_tdstSuperObject_* p_stAlwaysSuperObject;

    ulRank = (unsigned int)otPersonalType - 0x10000;
    p_stAlwaysSuperObject = &g_stAlways.d_stAlwaysSuperObject[ulRank];
    TFMT_ucClearNumberOfCurrentTextAffiche(p_stAlwaysSuperObject);
    SND_fn_vKillObjectSound2(p_stAlwaysSuperObject, g_lSoundObjectTypeAnim);
    p_stEngineObject = p_stAlwaysSuperObject->hLinkedObject.p_stCharacter;
    if (p_stEngineObject->h_StandardGame->otObjectModelType == -1)
    {
        Erm_fn_v_UpdateLastError(0x30, g_ucGameModuleId, 0, 0x48, -1, 0, 0, 0);
        Erm_fn_ClearLastError(0);
    }
    g_stAlways.d_hAlwaysGenerator[ulRank] = NULL;
    fn_vRemoveObjectInSectorList(p_stAlwaysSuperObject);
    p_stEngineObject->h_StandardGame->otObjectFamilyType = -1;
    p_stEngineObject->h_StandardGame->otObjectModelType = -1;
    p_stEngineObject->h_StandardGame->ucMiscFlags &= 0xFB;
    if (p_stEngineObject->h_Dynam != NULL)
    {
        fn_v_DynamicFree(p_stEngineObject->h_Dynam);
    }
    HIE_fn_vIsolate(p_stAlwaysSuperObject);
    if (p_stAlwaysSuperObject->hLinkedObject.p_stCharacter->h_StandardGame->ucPlatFormType != 0)
    {
        h_Child = p_stAlwaysSuperObject->hFirstElementDyn;
        h_NextChild = HIE_fn_hForceGetSuperObjectNextBrother(h_Child);
        while (h_Child != NULL)
        {
            if (h_Child->ulTypeOfLinkedObject == 2)
            {
                fn_vReputCharacterSuperObjectAtTheWorld(h_Child);
            }
            h_Child = h_NextChild;
            h_NextChild = HIE_fn_hForceGetSuperObjectNextBrother(h_Child);
        }
    }
    if ((unsigned char)(p_stAlwaysSuperObject->ulFlags & 0x20))
    {
        HIE_fn_SO_vClearSuperimposedFlag(p_stAlwaysSuperObject);
    }
}

#pragma opt_strength_reduction off
void fn_vKillAllAlwaysSDLs(void)
{
    unsigned int i;
    HIE_tdstSuperObject_* p_stAlways;

    for (i = 0; i < g_stAlways.ulMaxNumberOfAlways; i++)
    {
        p_stAlways = &g_stAlways.d_stAlwaysSuperObject[i];
        GLI_fnv_CleanAlwaysSO(p_stAlways);
        if (p_stAlways->hLinkedObject.p_stCharacter->h_StandardGame != NULL)
            GLI_fnv_CleanAlwaysSO(&g_stAlways.d_stAlwaysSuperObject[p_stAlways->hLinkedObject.p_stCharacter->h_StandardGame->otObjectPersonalType - 0x10000]);
    }
}
#pragma opt_strength_reduction reset

/* Inline accessor as in Rayman 2's HIE_fn_hGetSuperObjectObject: it orders the
 * sector-info loads in fn_vKillAllAlways as retail does. */
inline tdstEngineObject_* HIE_fn_hGetSuperObjectObject(HIE_tdstSuperObject_* hSO)
{
    return hSO->hLinkedObject.p_stCharacter;
}

void fn_vKillAllAlways(void)
{
    int i;
    tdstEngineObject_* p_stEngineObject;
    HIE_tdstSuperObject_* p_stAlwaysSuperObject;
    HIE_tdstSuperObject_* p_stAlwaysModel;

    /* The int index with an (unsigned int) cast keeps the superobject address
       unreduced (sll 7 per iteration) while d_hAlwaysGenerator[i] is reduced, as
       retail does; the (int) bound cast fixes the prologue. Not original source. */
    for (i = 0; (int)i < g_stAlways.ulMaxNumberOfAlways; i++)
    {
        p_stAlwaysSuperObject = &g_stAlways.d_stAlwaysSuperObject[(unsigned int)i];
        GLI_fnv_CleanAlwaysSO(p_stAlwaysSuperObject);
        if ((unsigned char)(p_stAlwaysSuperObject->ulFlags & 0x20))
        {
            HIE_fn_SO_vClearSuperimposedFlag(p_stAlwaysSuperObject);
            fn_vSectInfoSetCurrentSector(HIE_fn_hGetSuperObjectObject(p_stAlwaysSuperObject)->h_SectInfo, fn_h_SectInfoGetCurrentSector(HIE_fn_hGetSuperObjectObject(MC_fn_hGetCharacterInMainCharacterNode(MC_fn_hGetFirstMainCharNode()))->h_SectInfo));
            fn_vInsertObjectInSectorList(fn_h_SectInfoGetCurrentSector(p_stAlwaysSuperObject->hLinkedObject.p_stCharacter->h_SectInfo), p_stAlwaysSuperObject);
        }
        p_stEngineObject = p_stAlwaysSuperObject->hLinkedObject.p_stCharacter;
        if (p_stEngineObject->h_StandardGame != NULL)
        {
            if (g_stAlways.d_hAlwaysGenerator[i] != NULL || p_stAlwaysSuperObject->hNextBrotherDyn != NULL)
            {
                fn_vKillAlwaysByPersonalType(p_stEngineObject->h_StandardGame->otObjectPersonalType);
            }
            p_stAlwaysModel = &g_stAlways.d_stAlwaysSuperObject[p_stEngineObject->h_StandardGame->otObjectPersonalType - 0x10000];
            p_stEngineObject = p_stAlwaysModel->hLinkedObject.p_stCharacter;
            p_stEngineObject->h_StandardGame->otObjectPersonalType = 0x10000;
            PLA_fn_vDesInitAllChildOfCharacter(p_stAlwaysModel, p_stAlwaysModel->hLinkedObject.p_stCharacter);
            fn_vFreeMorphList(&p_stEngineObject->h_3dData->hMorphChannelList);
            PLA_fn_vCleanMorphTargets(p_stEngineObject);
            memset(p_stEngineObject, 0, 0x2C);
        }
    }
}

unsigned int fn_ulGetNumberOfAlwaysBelongingToMe(HIE_tdstSuperObject_* _hGenerator)
{
    tdstEngineObject_* hAlwaysObject;
    unsigned int ulReturn;
    int i;

    ulReturn = 0;
    /* Permuter-found (verified): the (int) cast in the bound and the empty 'if (1)'
       below only renumber the temporaries (t0/t1 swap).  Not original source. */
    for (i = 0; (int)i < g_stAlways.ulMaxNumberOfAlways; i++)
    {
        /* The (unsigned int) index keeps the superobject address unreduced (sll 7 per iteration)
           as retail does. Not original source, needs cleaning up. */
        hAlwaysObject = g_stAlways.d_stAlwaysSuperObject[(unsigned int)i].hLinkedObject.p_stCharacter;
        if (hAlwaysObject != NULL && hAlwaysObject->h_3dData != NULL)
        {
            if (g_stAlways.d_hAlwaysGenerator[i] == _hGenerator)
            {
                if (1)
                {
                }
                ulReturn++;
            }
        }
    }
    return ulReturn;
}

void fn_vKillAllAlwaysInNonActiveSectors(void)
{
    tdstEngineObject_* p_stAlwaysEngObj;
    HIE_tdstSuperObject_** p_hGenerator;
    HIE_tdstSuperObject_** p_hLastGenerator;
    HIE_tdstSuperObject_* hAlwaysSuperObject;

    hAlwaysSuperObject = g_stAlways.d_stAlwaysSuperObject;
    p_hGenerator = g_stAlways.d_hAlwaysGenerator;
    p_hLastGenerator = p_hGenerator + g_stAlways.ulMaxNumberOfAlways;
    while (p_hGenerator < p_hLastGenerator)
    {
        p_stAlwaysEngObj = hAlwaysSuperObject->hLinkedObject.p_stCharacter;
        if (p_stAlwaysEngObj->h_StandardGame != NULL && p_stAlwaysEngObj->h_StandardGame->otObjectFamilyType != -1)
        {
            /* The misc-flag test is a materialised unsigned char boolean compared with 1, probably an
               inlined flag accessor in the original. Not original source, needs cleaning up. */
            if (((p_stAlwaysEngObj->h_StandardGame->eInitFlagWhenOutOfZone == 7) && ((unsigned char)(((*p_hGenerator)->hLinkedObject.p_stCharacter->h_StandardGame->ucMiscFlags & 4) ? 1 : 0) != 1)) ||
                ((p_stAlwaysEngObj->h_StandardGame->ulCustomBits & 0x20000) && PLA_fn_bTestIfEndOfAction(hAlwaysSuperObject)))
            {
                fn_vKillEngineObjectOrAlwaysByPointer(p_stAlwaysEngObj);
            }
        }
        if (*p_hGenerator == NULL)
        {
            hAlwaysSuperObject->hNextBrotherDyn = NULL;
        }
        p_hGenerator++;
        hAlwaysSuperObject++;
    }
}

unsigned char fn_ucIsAlwaysGeneratedByMe(HIE_tdstSuperObject_* _hAlways, HIE_tdstSuperObject_* _hGenerator)
{
    tdstEngineObject_* p_stEngineObject;
    HIE_tdstSuperObject_* hGen;
    unsigned int ulRank;
    if (_hGenerator == NULL)
        return 0;
    if (_hAlways == NULL || _hAlways->hLinkedObject.p_stCharacter->h_StandardGame == NULL || (p_stEngineObject = _hAlways->hLinkedObject.p_stCharacter) == NULL)
        hGen = NULL;
    else
    {
        ulRank = p_stEngineObject->h_StandardGame->otObjectPersonalType - 0x10000;
        hGen = g_stAlways.d_hAlwaysGenerator[ulRank];
    }
    return (hGen == _hGenerator);
}

void fn_vClearUnusedAlwaysInDemoMode(void)
{
    HIE_tdstSuperObject_** param0;
    HIE_tdstSuperObject_** p_hLastGenerator;
    HIE_tdstSuperObject_* hAlwaysSuperObject;

    hAlwaysSuperObject = g_stAlways.d_stAlwaysSuperObject;
    param0 = g_stAlways.d_hAlwaysGenerator;
    p_hLastGenerator = param0 + g_stAlways.ulMaxNumberOfAlways;
    while (param0 < p_hLastGenerator)
    {
        if (*param0 == NULL)
        {
            hAlwaysSuperObject->hNextBrotherDyn = NULL;
        }
        param0++; hAlwaysSuperObject++; }
}
