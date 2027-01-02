/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\LipsSync.c */

#include "r3/SECT.h"
#include "r3/SAI.h"
#include "r3/CINE.h"
#include <stddef.h>
#include "r3/AI.h"
#include "r3/COL.h"
#include "r3/DNM.h"
#include "r3/GMT.h"
#include "r3/MOR.h"
#include "r3/WP.h"
#include "r3/HIE.h"
#include "r3/MTH3DVec.h"

typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct WP_tdstListOfArc_ WP_tdstListOfArc_;
typedef struct _SND_tdstBlockEvent _SND_tdstBlockEvent;
typedef struct anon_0 anon_0;
typedef struct anon_1 anon_1;
typedef struct stMACDPID stMACDPID;
typedef struct DNM_stDynamicsComplexBlock DNM_stDynamicsComplexBlock;
typedef struct tdstDynam_ tdstDynam_;
typedef struct DNM_stDynamics DNM_stDynamics;

typedef enum anon_enum_0078e6d8 {
    DNM_eMIC_Error = -1,
    DNM_eCamera = 0,
    DNM_eBase = 1,
} anon_enum_0078e6d8;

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

struct tdstDynam_ {
    DNM_stDynamics* p_stDynamics; /* +0x0 */
    DNM_stParsingDatas* p_stParsingDatas; /* +0x4 */
    anon_enum_0078e6d8 eUsedMechanics; /* +0x8 */
};

struct DNM_stDynamics {
    DNM_stDynamicsBaseBlock m_tdstDynamicsBaseBlock; /* +0x0 */
    DNM_stDynamicsAdvancedBlock m_tdstDynamicsAdvancedBlock; /* +0x170 */
    DNM_stDynamicsComplexBlock m_tdstDynamicsComplexBlock; /* +0x200 */
};

tdstBlockInfo_ g_a_stLipsSynchBlocksInfo[1];

typedef struct IPT_tdstEntryElement_ IPT_tdstEntryElement_;

extern tdst_EntryActions_ g_st_3DOS_EntryActions;
extern tdstEngineStructure_ g_stEngineStructure;
extern unsigned char g_ucDebugCamera;
extern unsigned char g_ucControlFrom2ndViewport;

unsigned char IPT_fn_bIsJustValidated(IPT_tdstEntryElement_* _hEntryElement);
void fn_vSaveEngineClock(void);
void fn_vLoadEngineClock(void);
HIE_tdstSuperObject_* fn_hGetDebugCamera(int index);
void CAM_fn_vAssignCameraToAViewport(int _lViewportNumber, HIE_tdstSuperObject_* _hCamera);

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void fn_vAnalyse3DOSSpecialInputActions(void);
void fn_vPlayNewLipsSynchro(tdstAChannel_* p_stChannel, tdstFamilyList_* p_stFamily);

int SND_fn_s32GetLastMarker(void);
int fn_bGetVectorFromPhonem(MTH3D_tdstVector_* p_stVector, char cPhonem, tdstFamilyList_* p_stFamily);
void MAT_fn_vRemoveScale(MAT_tdstTransformation_* _hDest, MAT_tdstTransformation_* _hSource);

#pragma optimization_level 4
void SND_fn_vResetLastMarker(void);

int fn_bGetVectorFromPhonem(MTH3D_tdstVector_* p_stVector, char cPhonem, tdstFamilyList_* p_stFamily)
{
    unsigned int i;
    char* pc;
    int iIndex;
    /* Matching idiom for the unfolded member offset (byte/char* base plus offset, dead scaled-index
       assignment); found by scanning matched functions. Not original source and needs cleaning up. */

    for (i = 0; i < p_stFamily->ulNumberLipSynchValues; i++)
    {
        if (p_stFamily->ax_stLipsSynchValues[i].cCode == cPhonem)
        {
            pc = (char*)p_stFamily->ax_stLipsSynchValues;
            pc = pc + 4;
            p_stVector->xX = ((float*)pc)[iIndex = i * 4];
            pc = (char*)p_stFamily->ax_stLipsSynchValues;
            pc = pc + 8;
            p_stVector->xY = ((float*)pc)[iIndex = i * 4];
            pc = (char*)p_stFamily->ax_stLipsSynchValues;
            pc = pc + 12;
            p_stVector->xZ = ((float*)pc)[iIndex = i * 4];
            return 1;
        }
    }

    MTH3D_M_vSetVectorElements(p_stVector, 1.0f, 1.0f, 1.0f);

    if (cPhonem == 0x32)
    {
        SND_fn_vResetLastMarker();
        return 0;
    }

    return 1;
}

void fn_vPlayNewLipsSynchro(tdstAChannel_* p_stChannel, tdstFamilyList_* p_stFamily)
{
    int bNoEnd;
    char cPhonem;
    MTH3D_tdstVector_ stVector;
    static char cLastPhonem = '*';
    static unsigned long ulTrameCounter;
    static MTH3D_tdstVector_ stLastVector;

    cPhonem = (char)SND_fn_s32GetLastMarker();
    bNoEnd = fn_bGetVectorFromPhonem(&stVector, cPhonem, p_stFamily);
    if (bNoEnd)
    {
        if (cLastPhonem != cPhonem)
        {
            ulTrameCounter = 0;
            fn_bGetVectorFromPhonem(&stLastVector, cLastPhonem, p_stFamily);
            cLastPhonem = cPhonem;
        }
        if (cPhonem != '*')
        {
            switch (ulTrameCounter)
            {
            case 0:
            stVector.xX = stLastVector.xX + 0.33f * (stVector.xX - stLastVector.xX);
            stVector.xY = stLastVector.xY + 0.33f * (stVector.xY - stLastVector.xY);
            stVector.xZ = stLastVector.xZ + 0.33f * (stVector.xZ - stLastVector.xZ);
                break;
            case 1:
            stVector.xX = stLastVector.xX + 0.66f * (stVector.xX - stLastVector.xX);
            stVector.xY = stLastVector.xY + 0.66f * (stVector.xY - stLastVector.xY);
            stVector.xZ = stLastVector.xZ + 0.66f * (stVector.xZ - stLastVector.xZ);
                break;
            }
            ulTrameCounter++;
            MAT_fn_vSetScale(p_stChannel->hSupObject->hLocalMatrix, &stVector);
        }
    }
    else
    {
        p_stChannel->bLipsChannel = 0;
        MAT_fn_vRemoveScale(p_stChannel->hSupObject->hLocalMatrix, p_stChannel->hSupObject->hLocalMatrix);
        cLastPhonem = '*';
    }
}
#pragma optimization_level reset
