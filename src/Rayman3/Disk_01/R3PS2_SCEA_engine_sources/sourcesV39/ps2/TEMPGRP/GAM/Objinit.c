/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\Objinit.c */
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
typedef struct DNM_stDynamics DNM_stDynamics;
typedef struct stListOfFamiliesToLoad_ stListOfFamiliesToLoad_;
typedef struct tdstDynam_ tdstDynam_;
typedef struct HIE_tdstModifierObject_ HIE_tdstModifierObject_;
typedef struct tdstStructureHandleFunction_ tdstStructureHandleFunction_;

typedef enum anon_enum_006bc663 {
    DNM_eMIC_Error = -1,
    DNM_eCamera = 0,
    DNM_eBase = 1,
} anon_enum_006bc663;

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

struct DNM_stDynamics {
    DNM_stDynamicsBaseBlock m_tdstDynamicsBaseBlock; /* +0x0 */
    DNM_stDynamicsAdvancedBlock m_tdstDynamicsAdvancedBlock; /* +0x170 */
    DNM_stDynamicsComplexBlock m_tdstDynamicsComplexBlock; /* +0x200 */
};

struct stListOfFamiliesToLoad_ {
    unsigned char a_ucId[16]; /* +0x0 */
    unsigned int u32NbElements; /* +0x10 */
};

struct tdstDynam_ {
    DNM_stDynamics* p_stDynamics; /* +0x0 */
    DNM_stParsingDatas* p_stParsingDatas; /* +0x4 */
    anon_enum_006bc663 eUsedMechanics; /* +0x8 */
};

struct HIE_tdstModifierObject_ {
    GEO_tdstGeometricObject_* p_stGeometricObject; /* +0x0 */
    int lMulIntensity; /* +0x4 */
    int lAddIntensity; /* +0x8 */
};

struct tdstStructureHandleFunction_ {
    void (*p_fn_vCopyCloneMSFunction)(tdstEngineObject_*, tdstEngineObject_*); /* +0x0 */
    unsigned int (*p_fn_ulSizeOfFunction)(void); /* +0x4 */
    void (*p_fn_vAllocFunction)(tdstEngineObject_*); /* +0x8 */
    void (*p_fn_vFreeFunction)(tdstEngineObject_*); /* +0xc */
    void (*p_fn_vInitFunction)(tdstEngineObject_*, tdeObjectTreeInit_); /* +0x10 */
    void (*p_fn_vDesinitFunction)(tdstEngineObject_*, tdeObjectTreeInit_); /* +0x14 */
};

char g_cInitializingTransitionSPO;
stListOfFamiliesToLoad_ GAM_g_stTheListOfActorsToLoad;
stListOfFamiliesToLoad_ GAM_g_stTheListOfFamiliesToLoad;
int g_p_stCurrentMatrix;
int HIE_g_hCurrentMatrix;
int HIE_g_a_hMatrixStack[50];
int HIE_g_lNbMatrixInStack;
unsigned char g_ucGameModuleId;
typedef struct SectorCache_ SectorCache_;
struct SectorCache_ {
    unsigned long sector;
    unsigned char valid;
    unsigned char pad[7];
    unsigned long access;
};
extern SectorCache_ GLOBAL_SectorCache[128];
int gp_stInactiveDynamicWorld;
int gp_stDynamicWorld;
extern int g_lSoundObjectTypeAnim;
tdstEngineStructure_ g_stEngineStructure;
unsigned short g_DEMO_KeybTest;
int gp_stNewDynamicWorld;
tdstStructureHandleFunction_ g_a_stStructureHandleFunction[12];

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void InitSectorCache(void);
unsigned char GAM_fn_bIsActorToLoad(unsigned char ucActorId);
void GAM_fn_vSetActorToLoad(tdstEngineObject_* p_stEngineObject);
void GAM_fn_vInitActorsToLoad(void);
unsigned char GAM_fn_bIsFamilyToLoad(unsigned char ucFamilyId);
void GAM_fn_vSetFamilyToLoad(tdstFamilyList_* h_Family);
void GAM_fn_vInitFamiliesToLoad(void);
void fn_vInitAllObjectTree(tdeObjectTreeInit_ eObjIniType, HIE_tdstSuperObject_* p_stSupObject);
void fn_vInitAllObjectsWhenPlayerDead(void);
void fn_vSnifThePlayerIsDeadWithResurrectionAt(HIE_tdstSuperObject_* _hCharacterPositionOne, HIE_tdstSuperObject_* _hCharacterPositionTwo);
void fn_vSnifThePlayerIsDead(void);
void fn_vForceReinitAllObjects(void);
void fn_vInitObjectsWhenPlayerChangeSector(HIE_tdstSuperObject_* hCharacter, HIE_tdstSuperObject_* hCurrentSector, HIE_tdstSuperObject_* hPreviousSector);
void fn_vReInitActorsWhenSectorBecomesActive(HIE_tdstSuperObject_* _hSector);
void fn_vInitAllObjectsWhenSavedGameJustLoaded(void);
void fn_vInitAllObjectsWhenMapJustLoaded(void);
void fn_vInitAllObjectsWhenNewGameStart(void);
void fn_vKillEngineObjectOrAlwaysByPointer(tdstEngineObject_* p_stObject);
void fn_vDesactiveAnObject(tdstEngineObject_* p_stObject);
void fn_vForceActiveAnObject(tdstEngineObject_* p_stObject);
void fn_vDesinitOneObject(tdstEngineObject_* p_stObject, tdeObjectTreeInit_ eObjIniType);
void fn_vInitOneObject(tdstEngineObject_* p_stObject, tdeObjectTreeInit_ eObjIniType);
void fn_vPartiallyDestroyHierarchy(HIE_tdstSuperObject_* p_stSuperObject);
void fn_vRemoveWorldSectInfo(void);
void fn_vRemoveCharactersFromTransitionSector(HIE_tdstSuperObject_* _hSprObjSector);

/* addr: 0x0025ad10  size: 568 bytes */
void fn_vDestroyAllHierarchy(HIE_tdstSuperObject_* p_stSuperObject)
{
    HIE_tdstSuperObject_* p_stNextChild;
    HIE_tdstSuperObject_* p_stChild;
    tdstEngineObject_* p_stCharacter;
    int i;
    extern HIE_tdstSuperObject_* HIE_fn_hForceGetSuperObjectNextBrother(HIE_tdstSuperObject_* hSuperObject);
    extern void HIE_fn_vIsolate(HIE_tdstSuperObject_* p_stSuperObject);
    extern unsigned char fn_ucIsAnAlwaysObject(tdstEngineObject_* p_stObject);
    extern int fn_bIsInFix(tdstEngineObject_* p_stObject);
    extern void fn_vDesinitOneObject(tdstEngineObject_* p_stObject, int eObjIniType);
    extern void Erm_fn_v_UpdateLastError(unsigned short uwStartOfWarningsId, unsigned char ucModuleId, unsigned int ulChannelId, unsigned short uwErrNum, int lDebugInfo, unsigned char ucOpenInfoWindow, unsigned char ucStopForDebug, char* szPersonalMsg);
    extern tdstStructureHandleFunction_ g_a_stStructureHandleFunction[12];
    extern unsigned char g_ucGameModuleId;

    p_stChild = p_stSuperObject->hFirstElementDyn;
    p_stNextChild = HIE_fn_hForceGetSuperObjectNextBrother(p_stChild);
    if (p_stChild != (HIE_tdstSuperObject_*)0)
    {
        do
        {
            fn_vDestroyAllHierarchy(p_stChild);
            p_stChild = p_stNextChild;
            p_stNextChild = HIE_fn_hForceGetSuperObjectNextBrother(p_stChild);
        } while (p_stChild != (HIE_tdstSuperObject_*)0);
    }
    HIE_fn_vIsolate(p_stSuperObject);
    switch (p_stSuperObject->ulTypeOfLinkedObject) { case 2: if (!fn_ucIsAnAlwaysObject(p_stSuperObject->ulTypeOfLinkedObject != 2 ? 0 : p_stSuperObject->hLinkedObject.p_stCharacter))
    {
        {
            if (fn_bIsInFix(p_stSuperObject->ulTypeOfLinkedObject != 2 ? 0 : p_stSuperObject->hLinkedObject.p_stCharacter))
            {
                fn_vDesinitOneObject(p_stSuperObject->ulTypeOfLinkedObject != 2 ? 0 : p_stSuperObject->hLinkedObject.p_stCharacter, 1);
            }
            else
            {
                p_stCharacter = p_stSuperObject->hLinkedObject.p_stCharacter;
                if (p_stSuperObject->ulTypeOfLinkedObject == 2)
                {
                    for (i = 10; i >= 0; i--)
                    {
                        if (((void**)p_stCharacter)[i] != 0)
                        {
                            g_a_stStructureHandleFunction[i].p_fn_vFreeFunction(p_stCharacter);
                        }
                    }
                }
                else
                {
                    Erm_fn_v_UpdateLastError(0x30, g_ucGameModuleId, 0, 0x39, -1, 0xFF, 0xFF, NULL);
                }
            }
        }
    } break; default: break; }
    if (p_stSuperObject->ulTypeOfLinkedObject == 2)
    {
        if (fn_ucIsAnAlwaysObject(p_stSuperObject->ulTypeOfLinkedObject != 2 ? 0 : p_stSuperObject->hLinkedObject.p_stCharacter))
        {
            return;
        }
        if (fn_bIsInFix(p_stSuperObject->ulTypeOfLinkedObject != 2 ? 0 : p_stSuperObject->hLinkedObject.p_stCharacter))
        {
            fn_vDesinitOneObject(p_stSuperObject->ulTypeOfLinkedObject != 2 ? 0 : p_stSuperObject->hLinkedObject.p_stCharacter, 1);
        }
    }
}

static inline unsigned char GAM_bIsIdToLoad(stListOfFamiliesToLoad_* pList, unsigned char ucId)
{
    unsigned char bFound = 0;
    unsigned int i = 0;
    for (; !bFound && i < pList->u32NbElements; i++) {
        bFound = ucId == pList->a_ucId[i];
    }
    return bFound;
}

unsigned char fn_ucFindPersonalIdOfPersonalType(int otObjectPersonalType);

static inline void GAM_vAddIdToLoad(stListOfFamiliesToLoad_* pList, unsigned char ucId)
{
    unsigned int i;
    for (i = 0; i < pList->u32NbElements; i++) {
        if (pList->a_ucId[i] == ucId)
            return;
    }
    pList->a_ucId[pList->u32NbElements++] = ucId;
}

unsigned char fn_ucFindFamilyIdOfFamilyType(int otObjectFamilyType);
static inline void GAM_vAddIdToLoad(stListOfFamiliesToLoad_* pList, unsigned char ucId);

extern void HIE_fn_vPushMatrix(HIE_tdstSuperObject_* _hSprObj);
static inline unsigned char fn_ucGetInitFlagWhenDeadOrTaken(tdstStandardGame_* h_StdGame)
{
    return h_StdGame->eInitFlagWhenDeadOrTaken;
}
extern void HIE_fn_vInvalidateOneGlobalMatrix(HIE_tdstSuperObject_* _hSprObj);
extern void fn_vDynamInit(tdstEngineObject_* p_stObject, tdeObjectTreeInit_ eObjIniType);
extern void Erm_fn_ClearLastError();
extern void Erm_fn_v_UpdateLastError(unsigned short uwStartOfWarningsId, unsigned char ucModuleId, unsigned int ulChannelId, unsigned short uwErrNum, int lDebugInfo, unsigned char ucOpenInfoWindow, unsigned char ucStopForDebug, char* szPersonalMsg);
void fn_vInitOneObject(tdstEngineObject_* p_stObject, tdeObjectTreeInit_ eObjIniType);
void fn_vDesinitOneObject(tdstEngineObject_* p_stObject, tdeObjectTreeInit_ eObjIniType);

void HIE_fn_vInitMatrixStack(void);
void fn_vInitAlwaysModel(tdeObjectTreeInit_ eObjIniType);

extern tdstNodeMainCharacter_* MC_fn_hGetFirstMainCharNode(void);
extern HIE_tdstSuperObject_* MC_fn_hGetCharacterInMainCharacterNode(tdstNodeMainCharacter_* hMainCharNode);
extern void* SAI_fn_p_vGetTableValuePointerOf(void* p_vValue, unsigned short eFlags);
extern void SND_fn_vKillAllObjectTypeSound(int s32_TypeId);
extern void fn_vChangeEngineMode(unsigned char eNewMode);

extern void MAT_fn_vSetIdentity(MAT_tdstTransformation_* _hTransform);
extern void SND_fn_vKillAllObjectSound(void);
extern void fn_vChangeEngineMode(unsigned char eNewMode);

extern void CAM_fn_vReInitCameras(void);

void fn_vReInitActorsWhenSectorBecomesActive(HIE_tdstSuperObject_* _hSector);

extern HIE_tdstSuperObject_* fn_h_StandardGameGetSuperObject(tdstStandardGame_* h_StdGame);
extern void PLA_fn_vDesInitAllChildOfCharacter(HIE_tdstSuperObject_* p_stSuperObject, tdstEngineObject_* p_stObject);
extern void SND_fn_vKillObjectSound2(HIE_tdstSuperObject_* p_stSuperObject, int s32_TypeId);
extern unsigned char fn_ucIsAnAlwaysObject(tdstEngineObject_* p_stObject);
extern void fn_vKillAlwaysByPersonalType(int otObjectPersonalType);
extern void Erm_fn_v_UpdateLastError(unsigned short uwStartOfWarningsId, unsigned char ucModuleId, unsigned int ulChannelId, unsigned short uwErrNum, int lDebugInfo, unsigned char ucOpenInfoWindow, unsigned char ucStopForDebug, char* szPersonalMsg);
void fn_vInitOneObject(tdstEngineObject_* p_stObject, tdeObjectTreeInit_ eObjIniType);

unsigned char fn_bLevelHadTransitionMemory(void);

extern void fn_vSectInfoInitForSingleCharacter(HIE_tdstSuperObject_* hCharacter, MTH3D_tdstVector_* p_stPosition);
extern void fn_vAllocArrayOfElts3d(tdst3dData_* h_3dData, unsigned char ucNbElts);

static inline void HIE_vChangeFatherAsFirstChild(HIE_tdstSuperObject_* hFatherSupObj, HIE_tdstSuperObject_* hSupObj)
{
    if (hSupObj->hNextBrotherDyn) hSupObj->hNextBrotherDyn->hPrevBrotherDyn = hSupObj->hPrevBrotherDyn; if (hSupObj->hPrevBrotherDyn) hSupObj->hPrevBrotherDyn->hNextBrotherDyn = hSupObj->hNextBrotherDyn; if (hSupObj->hFatherDyn) { hSupObj->hFatherDyn->lNumberOfElementsDyn--; if (hSupObj->hFatherDyn->hFirstElementDyn == hSupObj) hSupObj->hFatherDyn->hFirstElementDyn = hSupObj->hNextBrotherDyn; if (hSupObj->hFatherDyn->hLastElementDyn == hSupObj) hSupObj->hFatherDyn->hLastElementDyn = hSupObj->hPrevBrotherDyn; } hSupObj->hNextBrotherDyn = NULL; hSupObj->hPrevBrotherDyn = NULL; hSupObj->hFatherDyn = NULL; hSupObj->hPrevBrotherDyn = NULL; hSupObj->hNextBrotherDyn = hFatherSupObj->hFirstElementDyn; hSupObj->hFatherDyn = hFatherSupObj; if (hFatherSupObj->hLastElementDyn == NULL) hFatherSupObj->hLastElementDyn = hSupObj; else hFatherSupObj->hFirstElementDyn->hPrevBrotherDyn = hSupObj; hFatherSupObj->hFirstElementDyn = hSupObj; hFatherSupObj->lNumberOfElementsDyn++;
}

static inline void HIE_vChangeFatherAsLastChild(HIE_tdstSuperObject_* hFatherSupObj, HIE_tdstSuperObject_* hSupObj)
{
    if (hSupObj->hNextBrotherDyn) hSupObj->hNextBrotherDyn->hPrevBrotherDyn = hSupObj->hPrevBrotherDyn; if (hSupObj->hPrevBrotherDyn) hSupObj->hPrevBrotherDyn->hNextBrotherDyn = hSupObj->hNextBrotherDyn; if (hSupObj->hFatherDyn) { hSupObj->hFatherDyn->lNumberOfElementsDyn--; if (hSupObj->hFatherDyn->hFirstElementDyn == hSupObj) hSupObj->hFatherDyn->hFirstElementDyn = hSupObj->hNextBrotherDyn; if (hSupObj->hFatherDyn->hLastElementDyn == hSupObj) hSupObj->hFatherDyn->hLastElementDyn = hSupObj->hPrevBrotherDyn; } hSupObj->hNextBrotherDyn = NULL; hSupObj->hPrevBrotherDyn = NULL; hSupObj->hFatherDyn = NULL; hSupObj->hNextBrotherDyn = NULL; hSupObj->hPrevBrotherDyn = hFatherSupObj->hLastElementDyn; hSupObj->hFatherDyn = hFatherSupObj; if (hFatherSupObj->hFirstElementDyn == NULL) hFatherSupObj->hFirstElementDyn = hSupObj; else hFatherSupObj->hLastElementDyn->hNextBrotherDyn = hSupObj; hFatherSupObj->hLastElementDyn = hSupObj; hFatherSupObj->lNumberOfElementsDyn++;
}

/* MatSp.h inline: the VU0 macro-mode instructions have no C form. */
inline void MAT_fn_vApplyOnVertex(MTH3D_tdstVector_* VectDest, MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* VectA)
{
    MTH4D_tdstVector_ Vtmp;
    MTH4D_tdstVector_* p_stVtmp;
    MTH4D_tdstMatrix_* p_stMatrix;

    p_stMatrix = &_hTransform->stTransformMatrix; p_stVtmp = &Vtmp;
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

inline void MTH3D_M_vCopyVector(MTH3D_tdstVector_* VectDest, MTH3D_tdstVector_* VectA)
{
    *(unsigned int*)&VectDest->xX = *(unsigned int*)&VectA->xX; *(unsigned int*)&VectDest->xY = *(unsigned int*)&VectA->xY; *(unsigned int*)&VectDest->xZ = *(unsigned int*)&VectA->xZ;
}

static inline tdstFrame3d_* fn_p_stGetFrame3d(tdst3dData_* h_3dData)
{
    return &h_3dData->stFrame3d;
}

inline MTH3D_tdstVector_* POS_fn_p_stGetTranslationVector(MAT_tdstTransformation_* hMatrix)
{
    return (MTH3D_tdstVector_*)&hMatrix->stTransformMatrix.stCol_3;
}

extern void Erm_fn_ClearLastError();

static inline void fn_vFreeOneObject(HIE_tdstSuperObject_* p_stSuperObject)
{
    int i;
    tdstEngineObject_* p_stObject;

    p_stObject = p_stSuperObject->hLinkedObject.p_stCharacter;
    if (p_stSuperObject->ulTypeOfLinkedObject == 2)
    {
        for (i = 10; i >= 0; i--)
        {
            if (((void**)p_stObject)[i] != 0)
            {
                g_a_stStructureHandleFunction[i].p_fn_vFreeFunction(p_stObject);
            }
        }
    }
    else
    {
        Erm_fn_v_UpdateLastError(0x30, g_ucGameModuleId, 0, 0x39, -1, 0xFF, 0xFF, NULL);
    }
}

extern int fn_otFindFamilyTypeOfFamilyTypeName(char* szFamilyName);
extern void fn_vRemoveObjectInSectorList(HIE_tdstSuperObject_* p_stSuperObject);
extern HIE_tdstSuperObject_* HIE_fn_hForceGetSuperObjectNextBrother(HIE_tdstSuperObject_* hSuperObject);

extern int fn_bIsInFix(tdstEngineObject_* p_stObject);

static inline void fn_vKillEngineObject(tdstEngineObject_* p_stObject)
{
    PLA_fn_vDesInitAllChildOfCharacter(fn_h_StandardGameGetSuperObject(p_stObject->h_StandardGame), p_stObject);
    if (!(unsigned char)((p_stObject->h_StandardGame->ucMiscFlags & 1) ? 1 : 0))
    {
        p_stObject->h_StandardGame->ucMiscFlags |= 1;
        if (p_stObject->h_StandardGame->eInitFlagWhenDeadOrTaken == 5)
            p_stObject->h_StandardGame->ucMiscFlags &= 0xFD;
        else
            p_stObject->h_StandardGame->ucMiscFlags |= 2;
        if (p_stObject->h_StandardGame->eInitFlagWhenDeadOrTaken == 1)
            fn_vInitOneObject(p_stObject, 4);
        else
            p_stObject->h_StandardGame->ucMiscFlags &= 0xFB;
    }
    SND_fn_vKillObjectSound2(fn_h_StandardGameGetSuperObject(p_stObject->h_StandardGame), g_lSoundObjectTypeAnim);
}

void fn_vRemoveCharactersFromTransitionSector(HIE_tdstSuperObject_* _hSprObjSector)
{
    SECT_tdstListOfSOCharacters_* hCharacter;
    SECT_tdstListOfSOCharacters_* hPrevChar;
    HIE_tdstSuperObject_* hCharacterSO;

    hPrevChar = NULL;
    for (hCharacter = _hSprObjSector->hLinkedObject.p_stSector->stListOfCharacters.hFirstElementDyn; hCharacter; hCharacter = hCharacter->hNextBrotherDyn)
    {
        if (hPrevChar)
        {
            if (hPrevChar->hNextBrotherDyn) hPrevChar->hNextBrotherDyn->hPrevBrotherDyn = hPrevChar->hPrevBrotherDyn; if (hPrevChar->hPrevBrotherDyn) hPrevChar->hPrevBrotherDyn->hNextBrotherDyn = hPrevChar->hNextBrotherDyn; if (hPrevChar->hFatherDyn) { hPrevChar->hFatherDyn->lNumberOfElementsDyn--; if (hPrevChar->hFatherDyn->hFirstElementDyn == hPrevChar) hPrevChar->hFatherDyn->hFirstElementDyn = hPrevChar->hNextBrotherDyn; if (hPrevChar->hFatherDyn->hLastElementDyn == hPrevChar) hPrevChar->hFatherDyn->hLastElementDyn = hPrevChar->hPrevBrotherDyn; } hPrevChar->hNextBrotherDyn = NULL; hPrevChar->hPrevBrotherDyn = NULL; hPrevChar->hFatherDyn = NULL;
        }
        hPrevChar = hCharacter;
        hCharacterSO = hCharacter->hPointerOfCharacter;
        if (fn_bIsInFix(hCharacterSO->ulTypeOfLinkedObject != 2 ? 0 : hCharacterSO->hLinkedObject.p_stCharacter))
            hPrevChar = NULL;
        else
            fn_vKillEngineObject(hCharacterSO->ulTypeOfLinkedObject != 2 ? 0 : hCharacterSO->hLinkedObject.p_stCharacter);
    }
    if (hPrevChar)
    {
        if (hPrevChar->hNextBrotherDyn) hPrevChar->hNextBrotherDyn->hPrevBrotherDyn = hPrevChar->hPrevBrotherDyn; if (hPrevChar->hPrevBrotherDyn) hPrevChar->hPrevBrotherDyn->hNextBrotherDyn = hPrevChar->hNextBrotherDyn; if (hPrevChar->hFatherDyn) { hPrevChar->hFatherDyn->lNumberOfElementsDyn--; if (hPrevChar->hFatherDyn->hFirstElementDyn == hPrevChar) hPrevChar->hFatherDyn->hFirstElementDyn = hPrevChar->hNextBrotherDyn; if (hPrevChar->hFatherDyn->hLastElementDyn == hPrevChar) hPrevChar->hFatherDyn->hLastElementDyn = hPrevChar->hPrevBrotherDyn; } hPrevChar->hNextBrotherDyn = NULL; hPrevChar->hPrevBrotherDyn = NULL; hPrevChar->hFatherDyn = NULL;
    }
}

void fn_vRemoveWorldSectInfo(void)
{
    HIE_tdstSuperObject_* hNextCharacter;
    HIE_tdstSuperObject_* hCharacter;
    hCharacter = ((HIE_tdstSuperObject_*)gp_stDynamicWorld)->hFirstElementDyn; hNextCharacter = HIE_fn_hForceGetSuperObjectNextBrother(hCharacter); while (hCharacter)
    {
        if (hCharacter->ulTypeOfLinkedObject == 2)
        {
            if (hCharacter->hLinkedObject.p_stCharacter->h_StandardGame->otObjectFamilyType == fn_otFindFamilyTypeOfFamilyTypeName("World"))
            {
                fn_vRemoveObjectInSectorList(hCharacter);
            }
        }
        hCharacter = hNextCharacter; hNextCharacter = HIE_fn_hForceGetSuperObjectNextBrother(hCharacter); }
}

void fn_vPartiallyDestroyHierarchy(HIE_tdstSuperObject_* p_stSuperObject)
{
    int type;
    HIE_tdstSuperObject_* p_stNextChild;
    HIE_tdstSuperObject_* p_stChild;
    extern int fn_bIsInFix(tdstEngineObject_* p_stObject);
    extern int fn_otFindFamilyTypeOfFamilyTypeName(char* szFamilyName);
    extern void fn_vRemoveObjectInSectorList(HIE_tdstSuperObject_* p_stSuperObject);
    extern HIE_tdstSuperObject_* HIE_fn_hForceGetSuperObjectNextBrother(HIE_tdstSuperObject_* hSuperObject);
    extern void HIE_fn_vIsolate(HIE_tdstSuperObject_* p_stSuperObject);
    extern unsigned char fn_ucIsAnAlwaysObject(tdstEngineObject_* p_stObject);
    extern void Erm_fn_v_UpdateLastError(unsigned short uwStartOfWarningsId, unsigned char ucModuleId, unsigned int ulChannelId, unsigned short uwErrNum, int lDebugInfo, unsigned char ucOpenInfoWindow, unsigned char ucStopForDebug, char* szPersonalMsg);

    type = p_stSuperObject->ulTypeOfLinkedObject;
    if (type == 2)
    {
        if (fn_bIsInFix(type != 2 ? 0 : p_stSuperObject->hLinkedObject.p_stCharacter))
        {
            return;
        }
    }
    if (p_stSuperObject->xTransition != 0 && type != 1)
    {
        return;
    }
    if (type == 2 && p_stSuperObject->hLinkedObject.p_stCharacter->h_StandardGame->otObjectFamilyType == fn_otFindFamilyTypeOfFamilyTypeName("World"))
    {
        fn_vRemoveObjectInSectorList(p_stSuperObject);
    }
    p_stChild = p_stSuperObject->hFirstElementDyn;
    p_stNextChild = HIE_fn_hForceGetSuperObjectNextBrother(p_stChild);
    while (p_stChild != NULL)
    {
        fn_vPartiallyDestroyHierarchy(p_stChild);
        p_stChild = p_stNextChild;
        p_stNextChild = HIE_fn_hForceGetSuperObjectNextBrother(p_stChild);
    }
    if (type == 1)
    {
        return;
    }
    HIE_fn_vIsolate(p_stSuperObject);
    switch (p_stSuperObject->ulTypeOfLinkedObject)
    {
    case 2:
        if (!fn_ucIsAnAlwaysObject(p_stSuperObject->ulTypeOfLinkedObject != 2 ? 0 : p_stSuperObject->hLinkedObject.p_stCharacter))
        {
            if (fn_bIsInFix(p_stSuperObject->ulTypeOfLinkedObject != 2 ? 0 : p_stSuperObject->hLinkedObject.p_stCharacter))
            {
                fn_vDesinitOneObject(p_stSuperObject->ulTypeOfLinkedObject != 2 ? 0 : p_stSuperObject->hLinkedObject.p_stCharacter, OTI_MapLoaded);
            }
            else
            {
                fn_vFreeOneObject(p_stSuperObject);
            }
        }
        break;
    }
    if (p_stSuperObject->ulTypeOfLinkedObject == 2)
    {
        if (fn_ucIsAnAlwaysObject(p_stSuperObject->ulTypeOfLinkedObject != 2 ? 0 : p_stSuperObject->hLinkedObject.p_stCharacter))
        {
            return;
        }
        if (!fn_bIsInFix(p_stSuperObject->ulTypeOfLinkedObject != 2 ? 0 : p_stSuperObject->hLinkedObject.p_stCharacter))
        {
            return;
        }
        fn_vDesinitOneObject(p_stSuperObject->ulTypeOfLinkedObject != 2 ? 0 : p_stSuperObject->hLinkedObject.p_stCharacter, OTI_MapLoaded);
    }
}

void fn_vInitOneObject(tdstEngineObject_* p_stObject, tdeObjectTreeInit_ eObjIniType)
{
    int i;

    if (!p_stObject->h_3dData || !p_stObject->h_StandardGame)
    {
        Erm_fn_ClearLastError(0); Erm_fn_v_UpdateLastError(0x30, g_ucGameModuleId, 0, 0xC, -1, 0xFF, 0xFF, NULL);
    }
    if (p_stObject->h_StandardGame->otObjectFamilyType == -1)
    {
        Erm_fn_v_UpdateLastError(0x30, g_ucGameModuleId, 0, 0x47, -1, 0, 0, NULL); Erm_fn_ClearLastError(0);
    }
    for (i = 0; i < sizeof(tdstEngineObject_) / sizeof(void*); i++)
    {
        if (((void**)p_stObject)[i] != 0)
            g_a_stStructureHandleFunction[i].p_fn_vInitFunction(p_stObject, eObjIniType);
    }
    if (eObjIniType == OTI_MapLoaded)
        p_stObject->h_StandardGame->ucMiscFlags |= 8;
}

void fn_vDesinitOneObject(tdstEngineObject_* p_stObject, tdeObjectTreeInit_ eObjIniType)
{
    int i;

    if (!p_stObject->h_3dData || !p_stObject->h_StandardGame)
    {
        Erm_fn_ClearLastError(0); Erm_fn_v_UpdateLastError(0x30, g_ucGameModuleId, 0, 0xC, -1, 0xFF, 0xFF, NULL);
    }
    if (p_stObject->h_StandardGame->otObjectFamilyType == -1)
    {
        Erm_fn_v_UpdateLastError(0x30, g_ucGameModuleId, 0, 0x47, -1, 0, 0, NULL); Erm_fn_ClearLastError(0);
    }
    for (i = 0; i < sizeof(tdstEngineObject_) / sizeof(void*); i++)
    {
        if (((void**)p_stObject)[i] != 0)
            g_a_stStructureHandleFunction[i].p_fn_vDesinitFunction(p_stObject, eObjIniType);
    }
}

void fn_vForceActiveAnObject(tdstEngineObject_* p_stObject)
{
    tdstAnim3d_* p_stCurrentAnim;
    MTH3D_tdstVector_ hPosition;

    if (fn_h_StandardGameGetSuperObject(p_stObject->h_StandardGame)->hFatherDyn == (HIE_tdstSuperObject_*)gp_stInactiveDynamicWorld)
    {
        if (fn_h_StandardGameGetSuperObject(p_stObject->h_StandardGame)->hLinkedObject.p_stCharacter->h_StandardGame->ucPlatFormType)
        {
            HIE_vChangeFatherAsFirstChild((HIE_tdstSuperObject_*)gp_stDynamicWorld, fn_h_StandardGameGetSuperObject(p_stObject->h_StandardGame));
        }
        else
        {
            HIE_vChangeFatherAsLastChild((HIE_tdstSuperObject_*)gp_stDynamicWorld, fn_h_StandardGameGetSuperObject(p_stObject->h_StandardGame));
        }
    }

    {
        MAT_tdstTransformation_* hFatherMatrix = fn_h_StandardGameGetSuperObject(p_stObject->h_StandardGame)->hFatherDyn->hGlobalMatrix;
        MTH3D_M_vCopyVector(&hPosition, POS_fn_p_stGetTranslationVector(fn_h_StandardGameGetSuperObject(p_stObject->h_StandardGame)->hLocalMatrix));
        MAT_fn_vApplyOnVertex(&hPosition, hFatherMatrix, &hPosition);
    }
    fn_vSectInfoInitForSingleCharacter(fn_h_StandardGameGetSuperObject(p_stObject->h_StandardGame), &hPosition);
    p_stObject->h_StandardGame->ucMiscFlags |= 2;
    p_stObject->h_StandardGame->ucMiscFlags |= 4;

    p_stObject->h_3dData->ulStartTime = g_stEngineStructure.stEngineTimer.ulCurrentTimerCount;
    p_stObject->h_3dData->ulTimePreviousFrame = g_stEngineStructure.stEngineTimer.ulCurrentTimerCount;

    if (fn_p_stGetFrame3d(p_stObject->h_3dData)->p_stArrayOfElts3d == NULL)
    {
        if (p_stObject->h_3dData->h_CurrentState)
        {
            p_stCurrentAnim = p_stObject->h_3dData->h_CurrentState->p_stAnim;
            if (p_stCurrentAnim)
            {
                fn_p_stGetFrame3d(p_stObject->h_3dData)->p_stAnim = NULL;
                fn_vAllocArrayOfElts3d(p_stObject->h_3dData, p_stCurrentAnim->ucMaxNumberOfElements);
            }
        }
        p_stObject->h_3dData->stFrame3d.p_stAnim = NULL;
    }
}

void fn_vDesactiveAnObject(tdstEngineObject_* p_stObject)
{
    PLA_fn_vDesInitAllChildOfCharacter(fn_h_StandardGameGetSuperObject(p_stObject->h_StandardGame), p_stObject);
    SND_fn_vKillObjectSound2(fn_h_StandardGameGetSuperObject(p_stObject->h_StandardGame), g_lSoundObjectTypeAnim);

    if (!(unsigned char)((p_stObject->h_StandardGame->ucMiscFlags & 1) ? 1 : 0) && (unsigned char)((p_stObject->h_StandardGame->ucMiscFlags & 2) ? 1 : 0) == 1)
    {
        p_stObject->h_StandardGame->ucMiscFlags &= 0xFD;
        p_stObject->h_StandardGame->ucMiscFlags &= 0xFE;
        p_stObject->h_StandardGame->ucMiscFlags &= 0xFB;
    }
}

void fn_vKillEngineObjectOrAlwaysByPointer(tdstEngineObject_* p_stObject)
{
    if (p_stObject->h_StandardGame->otObjectFamilyType != -1)
    {
        if (p_stObject->h_StandardGame->otObjectPersonalType >= 0x10000)
        {
            fn_vKillAlwaysByPersonalType(p_stObject->h_StandardGame->otObjectPersonalType);
            return;
        }
        PLA_fn_vDesInitAllChildOfCharacter(fn_h_StandardGameGetSuperObject(p_stObject->h_StandardGame), p_stObject);
        if (!(unsigned char)((p_stObject->h_StandardGame->ucMiscFlags & 1) ? 1 : 0))
        {
            p_stObject->h_StandardGame->ucMiscFlags |= 1;
            if (p_stObject->h_StandardGame->eInitFlagWhenDeadOrTaken == 5)
                p_stObject->h_StandardGame->ucMiscFlags &= 0xFD;
            else
                p_stObject->h_StandardGame->ucMiscFlags |= 2;
            if (p_stObject->h_StandardGame->eInitFlagWhenDeadOrTaken == 1)
                fn_vInitOneObject(p_stObject, 4);
            else
                p_stObject->h_StandardGame->ucMiscFlags &= 0xFB;
        }
        SND_fn_vKillObjectSound2(fn_h_StandardGameGetSuperObject(p_stObject->h_StandardGame), g_lSoundObjectTypeAnim);
    }
    else
    {
        Erm_fn_v_UpdateLastError(0x30, g_ucGameModuleId, 0, 0x38, -1, 0xFF, 0xFF, NULL);
    }
}

void fn_vInitAllObjectsWhenNewGameStart(void)
{
}

void fn_vInitAllObjectsWhenMapJustLoaded(void)
{
    HIE_fn_vInitMatrixStack();
    if (!fn_bLevelHadTransitionMemory()) {
        fn_vInitAllObjectTree(OTI_MapLoaded, (HIE_tdstSuperObject_*)gp_stDynamicWorld);
    } else {
        fn_vInitAllObjectTree(OTI_MapLoaded, (HIE_tdstSuperObject_*)gp_stNewDynamicWorld);
    }
    fn_vInitAlwaysModel(OTI_MapLoaded);
}

void fn_vInitAllObjectsWhenSavedGameJustLoaded(void)
{
    HIE_fn_vInitMatrixStack();
    fn_vInitAllObjectTree(OTI_LoadSavedGame, (HIE_tdstSuperObject_*)gp_stDynamicWorld); fn_vInitAllObjectTree(OTI_LoadSavedGame, (HIE_tdstSuperObject_*)gp_stInactiveDynamicWorld);
    fn_vInitAlwaysModel(OTI_LoadSavedGame);
}

void fn_vReInitActorsWhenSectorBecomesActive(HIE_tdstSuperObject_* _hSector)
{
    SECT_tdstListOfSOCharacters_* hNextCharacterList;
    tdstEngineObject_* p_stTreatObject;
    int j;
    SECT_tdstListOfSOCharacters_* hCharacterList;

    for (j = _hSector->hLinkedObject.p_stSector->stListOfCharacters.lNumberOfElementsDyn, hCharacterList = _hSector->hLinkedObject.p_stSector->stListOfCharacters.hFirstElementDyn, hNextCharacterList = hCharacterList ? hCharacterList->hNextBrotherDyn : NULL; hCharacterList && j; j--, hCharacterList = hNextCharacterList, hCharacterList ? hNextCharacterList = hNextCharacterList->hNextBrotherDyn : 0)
    {
        p_stTreatObject = hCharacterList->hPointerOfCharacter->hLinkedObject.p_stCharacter;
        if (((unsigned char)((p_stTreatObject->h_StandardGame->ucMiscFlags & 1) ? 1 : 0) && (p_stTreatObject->h_StandardGame->eInitFlagWhenDeadOrTaken == 0 || p_stTreatObject->h_StandardGame->eInitFlagWhenDeadOrTaken == 1)) || (!(unsigned char)((p_stTreatObject->h_StandardGame->ucMiscFlags & 1) ? 1 : 0) && p_stTreatObject->h_StandardGame->eInitFlagWhenOutOfZone == 0))
        {
            if (!fn_ucIsAnAlwaysObject(p_stTreatObject) && g_DEMO_KeybTest != 2)
                fn_vInitOneObject(p_stTreatObject, 4);
        }
    }
}

/* The debug record lists only (hCurrentSector, hPreviousSector), but the retail code reads
   them from a1/a2 and both callers (SectInfo.c, Basic.c) pass the character first. */

void fn_vInitObjectsWhenPlayerChangeSector(HIE_tdstSuperObject_* hCharacter, HIE_tdstSuperObject_* hCurrentSector, HIE_tdstSuperObject_* hPreviousSector)
{
    int j;
    int i;
    SECT_tdstListOfSOSectorsInActivityInteraction_* hActivityListInActiveSector;
    SECT_tdstListOfSOSectorsInActivityInteraction_* hActivityListInPreviousSector;
    unsigned char bSectorWasAndIsActive;

    for (i = hCurrentSector->hLinkedObject.p_stSector->stListOfSectorsInActivityInteraction.lNumberOfElementsOpt, hActivityListInActiveSector = hCurrentSector->hLinkedObject.p_stSector->stListOfSectorsInActivityInteraction.hFirstElementOpt; i > 0; i--, hActivityListInActiveSector++)
    {
        bSectorWasAndIsActive = 0;
        if (hActivityListInActiveSector->hPointerOfSectorSO == hPreviousSector)
        {
            bSectorWasAndIsActive = 1;
        }
        else
        {
            for (j = hPreviousSector->hLinkedObject.p_stSector->stListOfSectorsInActivityInteraction.lNumberOfElementsOpt, hActivityListInPreviousSector = hPreviousSector->hLinkedObject.p_stSector->stListOfSectorsInActivityInteraction.hFirstElementOpt; j > 0; j--, hActivityListInPreviousSector++)
            {
                if (hActivityListInPreviousSector->hPointerOfSectorSO == hActivityListInActiveSector->hPointerOfSectorSO)
                    bSectorWasAndIsActive = 1;
            }
        }
        if (bSectorWasAndIsActive == 0)
            fn_vReInitActorsWhenSectorBecomesActive(hActivityListInActiveSector->hPointerOfSectorSO);
    }

    bSectorWasAndIsActive = 0;
    for (j = hPreviousSector->hLinkedObject.p_stSector->stListOfSectorsInActivityInteraction.lNumberOfElementsOpt, hActivityListInPreviousSector = hPreviousSector->hLinkedObject.p_stSector->stListOfSectorsInActivityInteraction.hFirstElementOpt; j > 0; j--, hActivityListInPreviousSector++)
    {
        if (hActivityListInPreviousSector->hPointerOfSectorSO == hCurrentSector)
            bSectorWasAndIsActive = 1;
    }
    if (bSectorWasAndIsActive == 0)
        fn_vReInitActorsWhenSectorBecomesActive(hCurrentSector);
}

void fn_vForceReinitAllObjects(void)
{
    HIE_fn_vInitMatrixStack();
    fn_vInitAllObjectTree(OTI_ReinitTheMap, (HIE_tdstSuperObject_*)gp_stDynamicWorld); fn_vInitAllObjectTree(OTI_ReinitTheMap, (HIE_tdstSuperObject_*)gp_stInactiveDynamicWorld);
    fn_vInitAlwaysModel(OTI_ReinitTheMap);
    CAM_fn_vReInitCameras();
}

void fn_vSnifThePlayerIsDead(void)
{
    MAT_fn_vSetIdentity(&g_stEngineStructure.stMainCharacterPosition);
    MAT_fn_vSetIdentity(&g_stEngineStructure.stMainCameraPosition);
    g_stEngineStructure.bResurection = 0;
    SND_fn_vKillAllObjectSound();
    fn_vChangeEngineMode(8);
}

void fn_vSnifThePlayerIsDeadWithResurrectionAt(HIE_tdstSuperObject_* _hCharacterPositionOne, HIE_tdstSuperObject_* _hCharacterPositionTwo)
{
    HIE_tdstSuperObject_* hMaincharacter;
    MAT_tdstTransformation_* hGlobalMatrix;
    hMaincharacter = MC_fn_hGetCharacterInMainCharacterNode(MC_fn_hGetFirstMainCharNode());
    g_stEngineStructure.bResurection = 0;
    if (_hCharacterPositionOne && hMaincharacter)
    {
        g_stEngineStructure.stMainCharacterPosition = *(MAT_tdstTransformation_*)SAI_fn_p_vGetTableValuePointerOf(&hMaincharacter->hLinkedObject.p_stCharacter->h_3dData->stGLIObjectMatrix, 0x32);
        *(MAT_tdstTransformation_*)SAI_fn_p_vGetTableValuePointerOf(&hMaincharacter->hLinkedObject.p_stCharacter->h_3dData->stGLIObjectMatrix, 0x32) = *(hGlobalMatrix = _hCharacterPositionOne->hGlobalMatrix);
        g_stEngineStructure.bResurection = 1;
    }
    else if (hMaincharacter)
    {
        g_stEngineStructure.stMainCharacterPosition = *(MAT_tdstTransformation_*)SAI_fn_p_vGetTableValuePointerOf(&hMaincharacter->hLinkedObject.p_stCharacter->h_3dData->stGLIObjectMatrix, 0x32);
        g_stEngineStructure.bResurection = 1;
    }
    if (_hCharacterPositionTwo && g_stEngineStructure.h_StdCamCaracter)
    {
        g_stEngineStructure.stMainCameraPosition = *(MAT_tdstTransformation_*)SAI_fn_p_vGetTableValuePointerOf(&g_stEngineStructure.h_StdCamCaracter->hLinkedObject.p_stCharacter->h_3dData->stGLIObjectMatrix, 0x32);
        *(MAT_tdstTransformation_*)SAI_fn_p_vGetTableValuePointerOf(&g_stEngineStructure.h_StdCamCaracter->hLinkedObject.p_stCharacter->h_3dData->stGLIObjectMatrix, 0x32) = *(hGlobalMatrix = _hCharacterPositionTwo->hGlobalMatrix);
        g_stEngineStructure.bResurection = 1;
    }
    else if (g_stEngineStructure.h_StdCamCaracter)
    {
        g_stEngineStructure.stMainCameraPosition = *(MAT_tdstTransformation_*)SAI_fn_p_vGetTableValuePointerOf(&g_stEngineStructure.h_StdCamCaracter->hLinkedObject.p_stCharacter->h_3dData->stGLIObjectMatrix, 0x32);
        g_stEngineStructure.bResurection = 1;
    }
    SND_fn_vKillAllObjectTypeSound(g_lSoundObjectTypeAnim);
    fn_vChangeEngineMode(8);
}

void fn_vInitAllObjectsWhenPlayerDead(void)
{
    HIE_fn_vInitMatrixStack();
    fn_vInitAllObjectTree(OTI_PlayerDead, (HIE_tdstSuperObject_*)gp_stDynamicWorld); fn_vInitAllObjectTree(OTI_PlayerDead, (HIE_tdstSuperObject_*)gp_stInactiveDynamicWorld);
    fn_vInitAlwaysModel(OTI_PlayerDead);
}

void fn_vInitAllObjectTree(tdeObjectTreeInit_ eObjIniType, HIE_tdstSuperObject_* p_stSupObject)
{
    tdstEngineObject_* p_stObject;
    HIE_tdstSuperObject_* p_stChild;
    unsigned int ulType;

    HIE_fn_vPushMatrix(p_stSupObject);
    *p_stSupObject->hGlobalMatrix = *(MAT_tdstTransformation_*)g_p_stCurrentMatrix;
    HIE_fn_vInvalidateOneGlobalMatrix(p_stSupObject);

    for (p_stChild = p_stSupObject->hFirstElementDyn; p_stChild; p_stChild = p_stChild->hNextBrotherDyn)
    {
        fn_vInitAllObjectTree(eObjIniType, p_stChild);
    }

    if (HIE_g_lNbMatrixInStack != 0) { HIE_g_lNbMatrixInStack--; g_p_stCurrentMatrix = HIE_g_hCurrentMatrix = HIE_g_a_hMatrixStack[HIE_g_lNbMatrixInStack - 1]; }

    p_stObject = p_stSupObject->hLinkedObject.p_stCharacter;
    ulType = p_stSupObject->ulTypeOfLinkedObject;

    if (!p_stObject && !(ulType & 0x101))
    {
        Erm_fn_ClearLastError(0); Erm_fn_v_UpdateLastError(0x30, g_ucGameModuleId, 0, 0xA, -1, 0xFF, 0xFF, NULL);
    }

    if (ulType == 2)
    {
        switch (eObjIniType)
        {
        case OTI_ReinitTheMap:
            fn_vInitOneObject(p_stObject, eObjIniType);
            break;
        case OTI_MapLoaded:
        case OTI_LoadSavedGame:
            if (fn_ucGetInitFlagWhenDeadOrTaken(p_stObject->h_StandardGame) == 0 || fn_ucGetInitFlagWhenDeadOrTaken(p_stObject->h_StandardGame) == 1 || fn_ucGetInitFlagWhenDeadOrTaken(p_stObject->h_StandardGame) == 2 || fn_ucGetInitFlagWhenDeadOrTaken(p_stObject->h_StandardGame) == 3 || fn_ucGetInitFlagWhenDeadOrTaken(p_stObject->h_StandardGame) == 4 || (fn_ucGetInitFlagWhenDeadOrTaken(p_stObject->h_StandardGame) == 5 && !(unsigned char)((p_stObject->h_StandardGame->ucMiscFlags & 1) ? 1 : 0)))
            {
                if (eObjIniType == OTI_LoadSavedGame && fn_ucGetInitFlagWhenDeadOrTaken(p_stObject->h_StandardGame) == 4)
                    fn_vInitOneObject(p_stObject, OTI_ReinitTheMap);
                else
                    fn_vInitOneObject(p_stObject, eObjIniType);
            }
            else
            {
                fn_vDesinitOneObject(p_stObject, eObjIniType);
            }
            {
                tdstFamilyList_* h_Family = p_stSupObject->hLinkedObject.p_stCharacter->h_3dData->h_Family;

                p_stSupObject->hVisualBoundingVolume = h_Family->hBoundingSphere;
                p_stSupObject->hCollideBoundingVolume = h_Family->hBoundingSphere;
            }
            break;
        case OTI_AlwaysCreated:
        case OTI_PlayerDead:
            if (fn_ucGetInitFlagWhenDeadOrTaken(p_stObject->h_StandardGame) == 0 || fn_ucGetInitFlagWhenDeadOrTaken(p_stObject->h_StandardGame) == 1 || fn_ucGetInitFlagWhenDeadOrTaken(p_stObject->h_StandardGame) == 2 || (p_stObject->h_StandardGame->eInitFlagWhenDeadOrTaken == 5 && !(unsigned char)((p_stObject->h_StandardGame->ucMiscFlags & 1) ? 1 : 0)) || (p_stObject->h_StandardGame->eInitFlagWhenDeadOrTaken == 3 && !(unsigned char)((p_stObject->h_StandardGame->ucMiscFlags & 1) ? 1 : 0)))
            {
                fn_vInitOneObject(p_stObject, eObjIniType);
            }
            else
            {
                fn_vDesinitOneObject(p_stObject, eObjIniType);
            }
            break;
        default:
            Erm_fn_ClearLastError(0); Erm_fn_v_UpdateLastError(0x30, g_ucGameModuleId, 0, 0xB, -1, 0xFF, 0xFF, NULL);
            break;
        }
        HIE_fn_vPushMatrix(p_stSupObject);
        if (HIE_g_lNbMatrixInStack != 0) { HIE_g_lNbMatrixInStack--; g_p_stCurrentMatrix = HIE_g_hCurrentMatrix = HIE_g_a_hMatrixStack[HIE_g_lNbMatrixInStack - 1]; }
        if (p_stSupObject->hLinkedObject.p_stCharacter->h_Dynam)
            fn_vDynamInit(p_stObject, eObjIniType);
    }
}

void GAM_fn_vInitFamiliesToLoad(void)
{
    GAM_g_stTheListOfFamiliesToLoad.u32NbElements = 0;
}

void GAM_fn_vSetFamilyToLoad(tdstFamilyList_* h_Family)
{
    unsigned char ucFamilyPermanentId;

    ucFamilyPermanentId = fn_ucFindFamilyIdOfFamilyType(h_Family->otObjectFamilyType);

    GAM_vAddIdToLoad(&GAM_g_stTheListOfFamiliesToLoad, ucFamilyPermanentId);
}

unsigned char GAM_fn_bIsFamilyToLoad(unsigned char ucFamilyId)
{
    return GAM_bIsIdToLoad(&GAM_g_stTheListOfFamiliesToLoad, ucFamilyId);
}

void GAM_fn_vInitActorsToLoad(void)
{
    GAM_g_stTheListOfActorsToLoad.u32NbElements = 0;
}

void GAM_fn_vSetActorToLoad(tdstEngineObject_* p_stEngineObject)
{
    unsigned char ucActorPermanentId;

    ucActorPermanentId = fn_ucFindPersonalIdOfPersonalType(p_stEngineObject->h_StandardGame->otObjectPersonalType);

    GAM_vAddIdToLoad(&GAM_g_stTheListOfActorsToLoad, ucActorPermanentId);
}

unsigned char GAM_fn_bIsActorToLoad(unsigned char ucActorId)
{
    return GAM_bIsIdToLoad(&GAM_g_stTheListOfActorsToLoad, ucActorId);
}

void InitSectorCache(void)
{
    int i;
    for (i = 0; i < 16; i++) {
        GLOBAL_SectorCache[i].sector = 0;
        GLOBAL_SectorCache[i].valid = 0;
        GLOBAL_SectorCache[i].access = 0;
    }
}
