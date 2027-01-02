/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\Caps.c */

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

typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct WP_tdstListOfArc_ WP_tdstListOfArc_;
typedef struct _SND_tdstBlockEvent _SND_tdstBlockEvent;
typedef struct tdstDynam_ tdstDynam_;
typedef struct anon_0 anon_0;
typedef struct anon_1 anon_1;
typedef struct stMACDPID stMACDPID;
typedef struct DNM_stDynamicsComplexBlock DNM_stDynamicsComplexBlock;
typedef struct DNM_stDynamics DNM_stDynamics;

typedef enum anon_enum_006f19a2 {
    DNM_eMIC_Error = -1,
    DNM_eCamera = 0,
    DNM_eBase = 1,
} anon_enum_006f19a2;

struct tdstDynam_ {
    DNM_stDynamics* p_stDynamics; /* +0x0 */
    DNM_stParsingDatas* p_stParsingDatas; /* +0x4 */
    anon_enum_006f19a2 eUsedMechanics; /* +0x8 */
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

extern struct tdstEngineStructure_ g_stEngineStructure;
extern unsigned char g_ucGameModuleId;

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void fn_vChangeEngineMode(unsigned char eNewMode);
void fn_vChangeCapabilities(tdstEngineObject_* _p_stObject, unsigned int _ubf32Capabilities, int lValue);
void fn_vSubCapabilities(tdstEngineObject_* _p_stObject, unsigned int _ubf32Capabilities);
void fn_vAddCapabilities(tdstEngineObject_* _p_stObject, unsigned int _ubf32Capabilities);
unsigned int fn_ulGetCapabilities(tdstEngineObject_* _p_stObject);

void fn_vSetCapabilities(tdstEngineObject_* _p_stObject, unsigned int _ubf32Capabilities)
{
    _p_stObject->h_StandardGame->ubf32Capabilities = _ubf32Capabilities;
}

unsigned int fn_ulGetCapabilities(tdstEngineObject_* _p_stObject)
{
    return _p_stObject->h_StandardGame->ubf32Capabilities;
}

void fn_vAddCapabilities(tdstEngineObject_* _p_stObject, unsigned int _ubf32Capabilities)
{
    _p_stObject->h_StandardGame->ubf32Capabilities |= _ubf32Capabilities;
}

void fn_vSubCapabilities(tdstEngineObject_* _p_stObject, unsigned int _ubf32Capabilities)
{
    tdstStandardGame_* p_stStandardGame = _p_stObject->h_StandardGame;
    p_stStandardGame->ubf32Capabilities -= p_stStandardGame->ubf32Capabilities & _ubf32Capabilities;
}

void fn_vChangeCapabilities(tdstEngineObject_* _p_stObject, unsigned int _ubf32Capabilities, int lValue)
{
    switch (lValue)
    {
    case 0:
    case 2:
        _p_stObject->h_StandardGame->ubf32Capabilities |= _ubf32Capabilities;
        break;
    case 1:
    case 3:
        _p_stObject->h_StandardGame->ubf32Capabilities = _ubf32Capabilities;
        break;
    case 4:
        _p_stObject->h_StandardGame->ubf32Capabilities -= _p_stObject->h_StandardGame->ubf32Capabilities & _ubf32Capabilities;
        break;
    case 5:
        _p_stObject->h_StandardGame->ubf32Capabilities = 0;
        break;
    }
}

void fn_vChangeEngineMode(unsigned char eNewMode)
{
    if (g_stEngineStructure.eEngineMode == 0)

        Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 49, -1, 255, 255, NULL);

    if (eNewMode == 0 || eNewMode >= 12)

    {
        Erm_fn_ClearLastError(0);
        Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 19, -1, 255, 255, NULL);
    }

    g_stEngineStructure.eEngineMode = eNewMode;
}
