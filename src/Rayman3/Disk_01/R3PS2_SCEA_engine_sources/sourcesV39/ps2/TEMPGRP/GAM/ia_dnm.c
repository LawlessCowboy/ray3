/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\ia_dnm.c */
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
typedef struct tdstSuperObjectLinks_ tdstSuperObjectLinks_;
typedef struct tdstDynam_ tdstDynam_;
typedef struct anon_0 anon_0;
typedef struct anon_1 anon_1;
typedef struct stMACDPID stMACDPID;
typedef struct DNM_stDynamicsComplexBlock DNM_stDynamicsComplexBlock;
typedef struct DNM_stDynamics DNM_stDynamics;

typedef enum anon_enum_0076ae65 {
    DNM_eMIC_Error = -1,
    DNM_eCamera = 0,
    DNM_eBase = 1,
} anon_enum_0076ae65;

struct tdstDynam_ {
    DNM_stDynamics* p_stDynamics; /* +0x0 */
    DNM_stParsingDatas* p_stParsingDatas; /* +0x4 */
    anon_enum_0076ae65 eUsedMechanics; /* +0x8 */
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

char gcGlobAleat;
DNM_stDynamics* (*g_a_pfnDynamicFunction[2])(DNM_stDynamics*, HIE_tdstSuperObject_*, DNM_stParsingDatas*, void*, float);
tdstEngineStructure_ g_stEngineStructure;
int g_InGameMenu2DActivated;
DNM_stDynamics* MEC_p_stDynamicsBaseMechanics(DNM_stDynamics*, HIE_tdstSuperObject_*, DNM_stParsingDatas*, void*, float);
DNM_stDynamics* DNM_p_stDynamicsCameraMechanics(DNM_stDynamics*, HIE_tdstSuperObject_*, DNM_stParsingDatas*, void*, float);

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
unsigned char fn_ucGetHitPoints(tdstEngineObject_* _p_stObject);
void fn_vMakeCharacterReact(HIE_tdstSuperObject_* p_stSuperObj);
void fn_vMakeCharacterThink(HIE_tdstSuperObject_* p_stSuperObj);
void fn_vTransferSpeedInformationPLA_DNM(HIE_tdstSuperObject_* p_SuperObjPerso, float xLastFrame);
int fn_h_GetCurrentDNMIdCard(HIE_tdstSuperObject_* p_SuperObjPerso);
void InitArrayOfDynamicFunction(DNM_stDynamics* (**p_fnDynamicFunction)(DNM_stDynamics*, HIE_tdstSuperObject_*, DNM_stParsingDatas*, void*, float));

int PLA_fn_bTestIfEndOfAction(HIE_tdstSuperObject_*);
void fn_vKillEngineObjectOrAlwaysByPointer(tdstEngineObject_*);
void fn_vMakeCharacterThink(HIE_tdstSuperObject_*);
unsigned char fn_bIsTransitionInProgress(void);
int CAM_fn_bGetLightComputation(tdstCineinfo_*);
DNM_stDynamics* fn_p_stDynamGetDynamics(tdstDynam_*);
MTH3D_tdstMatrix_* PLA_fn_stGetAngularSpeedMatrix(HIE_tdstSuperObject_* p_stSuperObject, float xLastFrame);
MTH3D_tdstVector_* PLA_fn_stGetLinearSpeedVector(HIE_tdstSuperObject_* p_stSuperObject, float xLastFrame);
void MEC_vImposeRelativeRotation(DNM_stDynamics* p_stDynamic, MTH3D_tdstMatrix_* p_stRotationMatrix);
void DNM_fn_vChangeIdCard(DNM_stDynamics*, int);
DNM_stParsingDatas* fn_p_stDynamGetParsingDatas(tdstDynam_*);
void fn_vDynamSetUsedMechanics(tdstDynam_*, int);
int DNM_fn_eIdentityCardGetType(void* _hCurrent);
int fn_hGetStateMechanicsIdCard(tdstState_* h_State);
static inline unsigned char fn_bIsMiscFlag80(tdstStandardGame_* p_stStdGame)
{
    return (unsigned char)(p_stStdGame->ucMiscFlags & 0x80 ? 1 : 0);
}
static inline int fn_bHasEndFlag4000(DNM_stDynamics* p_stDyn)
{
    return (p_stDyn->m_tdstDynamicsBaseBlock.ulEndFlags & 0x4000) ? 1 : 0;
}
/* The target writes COP0 register 24 (mtc0 zero, $24); C cannot express it.
 * Spelled with the R5900 alias mtbpc, MWCC schedules it like an ordinary
 * instruction, as in retail. As a volatile asm (as in GameEng.c) it also
 * stops MWCC if-converting the '? 1 : 0' flag helpers into movz, so they
 * keep retail's 'beqz r; move r,zero; li r,1' form. */
inline void GAM_vClearCop0Register24Sync(void)
{
    asm volatile { mtbpc zero }
}

#define MAKE_CHARACTER_REACT_DYNAMICS()  \
{ \
DNM_stParsingDatas* p_stParsingDatas; \
DNM_stDynamics* p_stDynamics; \
tdstState_* h_State; \
tdstDynam_* h_Dynam; \
int hIdCard; \
h_Dynam = p_stSuperObj->hLinkedObject.p_stCharacter->h_Dynam; \
if (h_Dynam != NULL) \
{ \
    if ((p_stDynamics = fn_p_stDynamGetDynamics(h_Dynam)) != NULL) \
    { \
        GAM_vClearCop0Register24Sync(); \
        h_State = p_stSuperObj->hLinkedObject.p_stCharacter->h_3dData->h_CurrentState; \
        if (h_State == NULL) \
            hIdCard = 0; \
        else \
            hIdCard = fn_hGetStateMechanicsIdCard(h_State); \
        if (p_stDynamics->m_tdstDynamicsBaseBlock.m_pCurrentIdCard != hIdCard) \
            DNM_fn_vChangeIdCard(p_stDynamics, hIdCard); \
        if (hIdCard != 0) \
        { \
            p_stParsingDatas = fn_p_stDynamGetParsingDatas(p_stSuperObj->hLinkedObject.p_stCharacter->h_Dynam); \
            g_a_pfnDynamicFunction[DNM_fn_eIdentityCardGetType((void*)hIdCard)](p_stDynamics, p_stSuperObj, p_stParsingDatas, (void*)hIdCard, (float)g_stEngineStructure.stEngineTimer.ulUsefulDeltaTime / 1000.0f); \
            if (fn_bHasEndFlag4000(p_stDynamics)) \
                p_stDynamics->m_tdstDynamicsBaseBlock.m_pstReport->m_ulPrevSurfaceState = p_stDynamics->m_tdstDynamicsBaseBlock.m_pstReport->m_ulCurrSurfaceState; \
            fn_vDynamSetUsedMechanics(h_Dynam, DNM_fn_eIdentityCardGetType((void*)hIdCard)); \
        } \
        GAM_vClearCop0Register24Sync(); \
    } \
} \
}

void fn_v3dDataUpdateBrainCounter(HIE_tdstSuperObject_*);
int fn_b3dDataCanComputeBrain(HIE_tdstSuperObject_*);
void fn_vInitDistanceWaypoint(void);
void fn_vInitDistanceAct(void);
void fn_vInitRecherchePerso(void);
int fn_bDoReflexPerso(HIE_tdstSuperObject_*);
int fn_bDoIntelligencePerso(HIE_tdstSuperObject_*);

static inline unsigned short fn_uwGetBrainMainCounter(tdstEngineObject_* p_stObject)
{
    unsigned short uwCounter = 0;
    if (p_stObject->h_3dData != NULL) uwCounter = p_stObject->h_3dData->uwBrainMainCounter;
    return uwCounter;
}

int fn_hGetStateMechanicsIdCard(tdstState_* h_State);


void InitArrayOfDynamicFunction(DNM_stDynamics* (**p_fnDynamicFunction)(DNM_stDynamics*, HIE_tdstSuperObject_*, DNM_stParsingDatas*, void*, float))
{
    p_fnDynamicFunction[0] = DNM_p_stDynamicsCameraMechanics;
    p_fnDynamicFunction[1] = MEC_p_stDynamicsBaseMechanics;
}

/* Debug info says void, but the callee's handle is returned in $v0. */

int fn_h_GetCurrentDNMIdCard(HIE_tdstSuperObject_* p_SuperObjPerso)
{
    tdstState_* h_State;

    h_State = p_SuperObjPerso->hLinkedObject.p_stCharacter->h_3dData->h_CurrentState;

    if (h_State == NULL) return 0;

    return fn_hGetStateMechanicsIdCard(h_State);
}

void fn_vTransferSpeedInformationPLA_DNM(HIE_tdstSuperObject_* p_SuperObjPerso, float xLastFrame)
{
    tdstDynam_* h_Dynam;
    DNM_stDynamics* p_stDynamics;
    MTH3D_tdstVector_* p_MthVector;
    MTH3D_tdstMatrix_* p_MthRotationMatrix;

    if ((h_Dynam = p_SuperObjPerso->hLinkedObject.p_stCharacter->h_Dynam) != NULL)
    {
        if ((p_stDynamics = fn_p_stDynamGetDynamics(h_Dynam)) != NULL)
        {
            p_MthVector = PLA_fn_stGetLinearSpeedVector(p_SuperObjPerso, xLastFrame);
            p_MthRotationMatrix = PLA_fn_stGetAngularSpeedMatrix(p_SuperObjPerso, xLastFrame);
            if (p_MthVector != NULL)
            {
                *(int*)&p_stDynamics->m_tdstDynamicsBaseBlock.m_stSpeedAnim.xX = *(int*)&p_MthVector->xX; *(int*)&p_stDynamics->m_tdstDynamicsBaseBlock.m_stSpeedAnim.xY = *(int*)&p_MthVector->xY; *(int*)&p_stDynamics->m_tdstDynamicsBaseBlock.m_stSpeedAnim.xZ = *(int*)&p_MthVector->xZ;
            }
            if (p_MthRotationMatrix != NULL)
            {
                MEC_vImposeRelativeRotation(p_stDynamics, p_MthRotationMatrix);
            }
        }
    }
}

void fn_vMakeCharacterThink(HIE_tdstSuperObject_* p_stSuperObj)
{
    AI_tdstAIModel_* p_stAIModel;
    tdstBrain_* h_Brain;
    AI_tdstMind_* p_stMind;

    fn_v3dDataUpdateBrainCounter(p_stSuperObj);
    if (fn_b3dDataCanComputeBrain(p_stSuperObj))
    {
        if ((h_Brain = p_stSuperObj->hLinkedObject.p_stCharacter->h_Brain) != NULL)
        {
            if ((p_stMind = h_Brain->p_stMind) != NULL)
            {
                if (h_Brain->bActiveDuringTransition || !fn_bIsTransitionInProgress())
                {
                    if (p_stSuperObj->hLinkedObject.p_stCharacter->h_3dData != NULL) p_stSuperObj->hLinkedObject.p_stCharacter->h_3dData->uwBrainMainCounter++;
                    gcGlobAleat = (p_stSuperObj->hLinkedObject.p_stCharacter->h_3dData != NULL ? p_stSuperObj->hLinkedObject.p_stCharacter->h_3dData->uwBrainMainCounter : 0) & 0xffff;
                    GAM_vClearCop0Register24Sync();
                    fn_vInitDistanceWaypoint();
                    fn_vInitDistanceAct();
                    fn_vInitRecherchePerso();
                    if (!fn_bDoReflexPerso(p_stSuperObj))
                    {
                        if ((h_Brain = p_stSuperObj->hLinkedObject.p_stCharacter->h_Brain) != NULL)
                        {
                            if ((p_stMind = h_Brain->p_stMind) != NULL)
                            {
                                fn_bDoIntelligencePerso(p_stSuperObj);
                            }
                        }
                    }
                    /* mtc0 zero, $24 (see GAM_vClearCop0Register24Sync). As a
                     * volatile asm it keeps h_Brain live past the mind load, so
                     * the second p_stMind test goes to a0 as in retail. */
                    asm volatile { mtbpc zero }
                }
            }
        }
    }
}

void fn_vMakeCharacterReact(HIE_tdstSuperObject_* p_stSuperObj)
{
    tdstStandardGame_* hStdGame;
    unsigned int ulCurrentBits;

    hStdGame = p_stSuperObj->hLinkedObject.p_stCharacter->h_StandardGame;
    if (!g_InGameMenu2DActivated && hStdGame->otObjectFamilyType != -1)
    {
        ulCurrentBits = hStdGame->ulCustomBits;
        if (ulCurrentBits & 0x20000)
        {
            if (PLA_fn_bTestIfEndOfAction(p_stSuperObj))
            {
                fn_vKillEngineObjectOrAlwaysByPointer(p_stSuperObj->hLinkedObject.p_stCharacter);
                return;
            }
        }
        if ((ulCurrentBits & 0x1800) != 0x1800)
        {
            if (!(ulCurrentBits & 0x10000))
            {
                if (!((ulCurrentBits & 0x80000) && fn_bIsMiscFlag80(hStdGame)))
                {
                    fn_vMakeCharacterThink(p_stSuperObj);
                    hStdGame = p_stSuperObj->hLinkedObject.p_stCharacter->h_StandardGame;
                    if (hStdGame != NULL)
                        ulCurrentBits = hStdGame->ulCustomBits;
                }
            }
            if (hStdGame != NULL && !(ulCurrentBits & 0x8000))
            {
                if (!((ulCurrentBits & 0x400000) && fn_bIsMiscFlag80(hStdGame)))
                {
                    if (!fn_bIsTransitionInProgress())
                    {
                        if (p_stSuperObj->hLinkedObject.p_stCharacter->h_Cineinfo != NULL)
                        {
                            if (!CAM_fn_bGetLightComputation(p_stSuperObj->hLinkedObject.p_stCharacter->h_Cineinfo))
                            {
                                MAKE_CHARACTER_REACT_DYNAMICS()
                            }
                        }
                        else
                        {
                            MAKE_CHARACTER_REACT_DYNAMICS()
                        }
                    }
                }
            }
        }
    }
}

unsigned char fn_ucGetHitPoints(tdstEngineObject_* _p_stObject)
{
    return _p_stObject->h_StandardGame->ucHitPoints;
}
