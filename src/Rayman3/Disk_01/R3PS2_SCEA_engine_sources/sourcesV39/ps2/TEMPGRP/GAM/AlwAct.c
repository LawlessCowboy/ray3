/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\AlwAct.c */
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
typedef struct anon_0 anon_0;
typedef struct tdstDynam_ tdstDynam_;
typedef struct anon_1 anon_1;
typedef struct stMACDPID stMACDPID;
typedef struct DNM_stDynamicsComplexBlock DNM_stDynamicsComplexBlock;
typedef struct DNM_stDynamics DNM_stDynamics;
typedef struct tdstStructureHandleFunction_ tdstStructureHandleFunction_;

typedef enum anon_enum_006cbb14 {
    DNM_eMIC_Error = -1,
    DNM_eCamera = 0,
    DNM_eBase = 1,
} anon_enum_006cbb14;

struct anon_0 {
    float m_xAngle; /* +0x0 */
    MTH3D_tdstVector_ m_stAxis; /* +0x4 */
};

struct tdstDynam_ {
    DNM_stDynamics* p_stDynamics; /* +0x0 */
    DNM_stParsingDatas* p_stParsingDatas; /* +0x4 */
    anon_enum_006cbb14 eUsedMechanics; /* +0x8 */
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

struct tdstStructureHandleFunction_ {
    void (*p_fn_vCopyCloneMSFunction)(tdstEngineObject_*, tdstEngineObject_*); /* +0x0 */
    unsigned int (*p_fn_ulSizeOfFunction)(void); /* +0x4 */
    void (*p_fn_vAllocFunction)(tdstEngineObject_*); /* +0x8 */
    void (*p_fn_vFreeFunction)(tdstEngineObject_*); /* +0xc */
    void (*p_fn_vInitFunction)(tdstEngineObject_*, int); /* +0x10 */
    void (*p_fn_vDesinitFunction)(tdstEngineObject_*, int); /* +0x14 */
};

int GROS_ANTIBUG_DE_LA_MORT_QUI_TUE;
tdstEngineStructure_ g_stEngineStructure;

extern int sprintf(char* szBuffer, const char* szFormat, ...);
extern int printf(const char* szFormat, ...);
extern char* fn_szFindModelTypeNameOfModelType(int otType);

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void fn_vDestroyAllHierarchy(HIE_tdstSuperObject_* p_stSuperObject);
void fn_vReInitAllMiscFlagForAlwaysActiveState(void);
void fn_vReInitAllDynamicAlwaysActiveState(void);
void fn_vChangeDynamicAlwaysActiveState(HIE_tdstSuperObject_* hCharacter, unsigned char bNewState);
tdstAlwaysActiveCharacter_* fn_hGetNextAlwaysActiveCharNode(tdstAlwaysActiveCharacter_* hCharNode, unsigned char bTestDynamicAlwaysActive);
tdstAlwaysActiveCharacter_* fn_hGetFirstAlwaysActiveCharNode(void);
unsigned char fn_bGetIfCharacterIsInAlwaysActiveCharacterListAndDynamicallyActived(HIE_tdstSuperObject_* hCharacter);
unsigned char fn_bGetIfCharacterIsInAlwaysActiveCharacterList(HIE_tdstSuperObject_* hCharacter);


/* addr: 0x0025b150  size: 8 bytes */
HIE_tdstSuperObject_* fn_hGetCharacterInAlwaysActiveCharacterNode(tdstAlwaysActiveCharacter_* hCharNode)
{
    return *(HIE_tdstSuperObject_* *)((char *)hCharNode + 0xc);
}

unsigned char fn_bGetIfCharacterIsInAlwaysActiveCharacterList(HIE_tdstSuperObject_* hCharacter)
{
    unsigned char bReturn;
    bReturn = 1;
    bReturn = (hCharacter->hLinkedObject.p_stCharacter->h_StandardGame->ucMiscFlags & 0x40) ? bReturn : 0;
    return bReturn;
}

unsigned char fn_bGetIfCharacterIsInAlwaysActiveCharacterListAndDynamicallyActived(HIE_tdstSuperObject_* hCharacter)
{
    tdstAlwaysActiveCharacter_* hCharNode;
    unsigned char bReturn;

    bReturn = 0;
    if ((unsigned char)((hCharacter->hLinkedObject.p_stCharacter->h_StandardGame->ucMiscFlags & 0x40) ? 1 : 0))
    {
        for (hCharNode = g_stEngineStructure.hAlwaysActiveCharactersList.hFirstElementDyn; hCharNode; hCharNode = hCharNode->hNextBrotherDyn)
        {
            if (hCharNode->hAlwActSuperObject == hCharacter && hCharNode->bDynamicAlwaysActive == 1)
                bReturn = 1;
        }
    }

    return bReturn;
}

tdstAlwaysActiveCharacter_* fn_hGetFirstAlwaysActiveCharNode(void)
{
    return g_stEngineStructure.hAlwaysActiveCharactersList.hFirstElementDyn;
}

tdstAlwaysActiveCharacter_* fn_hGetNextAlwaysActiveCharNode(tdstAlwaysActiveCharacter_* hCharNode, unsigned char bTestDynamicAlwaysActive)
{
    tdstAlwaysActiveCharacter_* hNextCharNode;

    hNextCharNode = hCharNode->hNextBrotherDyn;
    if (bTestDynamicAlwaysActive)
        while (hNextCharNode && !hNextCharNode->bDynamicAlwaysActive)
            hNextCharNode = hNextCharNode->hNextBrotherDyn;
    return hNextCharNode;
}

void fn_vChangeDynamicAlwaysActiveState(HIE_tdstSuperObject_* hCharacter, unsigned char bNewState)
{
    char buffer[256];
    unsigned char bFound;
    tdstAlwaysActiveCharacter_* hCharNode;

    bFound = 0;
    for (hCharNode = g_stEngineStructure.hAlwaysActiveCharactersList.hFirstElementDyn; hCharNode != (tdstAlwaysActiveCharacter_*)0; hCharNode = hCharNode->hNextBrotherDyn)
    {
        if (hCharNode->hAlwActSuperObject == hCharacter)
        {
            bFound = 1;
            hCharNode->bDynamicAlwaysActive = bNewState;
        }
    }
    if (!bFound)
    {
        GROS_ANTIBUG_DE_LA_MORT_QUI_TUE = 1;
        sprintf(buffer, "[%s]:fn_vChangeDynamicAlwaysActiveState :\n*** The object is not in the Always Active List ! ***\n",
                fn_szFindModelTypeNameOfModelType(hCharacter->hLinkedObject.p_stCharacter->h_StandardGame->otObjectModelType));
        printf("Message called :\n %s\n%s\n", "AlwaysActive Error", buffer);
    }
}

void fn_vReInitAllDynamicAlwaysActiveState(void)
{
    tdstAlwaysActiveCharacter_* hCharNode;
    hCharNode = g_stEngineStructure.hAlwaysActiveCharactersList.hFirstElementDyn;
    if (hCharNode != (tdstAlwaysActiveCharacter_*)0) do {
        hCharNode->bDynamicAlwaysActive = 1;
        hCharNode = hCharNode->hNextBrotherDyn;
    } while (hCharNode != (tdstAlwaysActiveCharacter_*)0);
}

void fn_vReInitAllMiscFlagForAlwaysActiveState(void)
{
    tdstAlwaysActiveCharacter_* hCharNode;
    hCharNode = g_stEngineStructure.hAlwaysActiveCharactersList.hFirstElementDyn;
    if (hCharNode != (tdstAlwaysActiveCharacter_*)0) do {
        hCharNode->hAlwActSuperObject->hLinkedObject.p_stCharacter->h_StandardGame->ucMiscFlags |= 0x40;
        hCharNode = hCharNode->hNextBrotherDyn;
    } while (hCharNode != (tdstAlwaysActiveCharacter_*)0);
}
