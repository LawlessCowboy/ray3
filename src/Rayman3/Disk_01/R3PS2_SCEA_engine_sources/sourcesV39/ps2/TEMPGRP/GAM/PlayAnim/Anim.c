/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\PlayAnim\Anim.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>
#include "r3/AI.h"
#include "r3/CINE.h"
#include "r3/COL.h"
#include "r3/DNM.h"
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
typedef struct tdstDynam_ tdstDynam_;

typedef enum anon_enum_0087b8ff {
    DNM_eMIC_Error = -1,
    DNM_eCamera = 0,
    DNM_eBase = 1,
} anon_enum_0087b8ff;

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

struct tdstDynam_ {
    DNM_stDynamics* p_stDynamics; /* +0x0 */
    DNM_stParsingDatas* p_stParsingDatas; /* +0x4 */
    anon_enum_0087b8ff eUsedMechanics; /* +0x8 */
};

/* Engine-structure and font types used by FON_fn_szGetTextPointerForHandle. */
typedef struct FIL_tdstFileNameList_ FIL_tdstFileNameList_;
typedef struct tdstSuperObjectLinks_ tdstSuperObjectLinks_;

extern tdstEngineStructure_ g_stEngineStructure;
extern FON_tdstGeneral_ FON_g_stGeneral;

/* The common-language branch addresses texts[hString - 20000].  Retail computes
 * it as (texts - 20000) + hString*4: the -80000 constant is materialised in
 * $at (lui 0xfffe / ori 0xc780) and added to the array base before the scaled
 * index.  MWCC folds a plain p[i-20000] into the final load displacement
 * instead, so the pointer is offset in a separate statement and the scaled
 * index is written out through a dead local (iIndex) to keep it out of the
 * address fold; that reproduces the retail instruction order and registers.
 * The whole body stays on one line: retail's line table has entries only at
 * +0x0000 (line 122) and +0x006c (line 134). */

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
char* FON_fn_szGetTextPointerForHandle(int hString);
void ANI_fn_vUnFreeze(HIE_tdstSuperObject_* hSuperObjPerso);

signed char fn_scGetSpeedInState(tdstState_* h_State);
void fn_v3dDataSetFrameRate(tdst3dData_* h_3dData, unsigned char ucFrameRate);
void PLA_fn_vSetCurrFrame(HIE_tdstSuperObject_* p_stSuperObject, short _wFrame);

typedef struct tdst3dData_ tdst3dData_;

/* addr: 0x00274d10  size: 48 bytes */
void ANI_fn_vFreeze(HIE_tdstSuperObject_* hSuperObjPerso)
{
    tdst3dData_* h_Current3dData;

    h_Current3dData = hSuperObjPerso->hLinkedObject.p_stCharacter->h_3dData;
    if (h_Current3dData->ucFrameRate != 0) {
        fn_v3dDataSetFrameRate(h_Current3dData, 0);
    }
}

/* Engine float-to-int conversion: retail converts through $f30 at 164 sites
 * in 77 game functions ("cvt.w.s $f30, x; mfc1 r, $f30"), a register MWCC
 * never picks for its own conversions. */
inline long MTH_M_xRealToLong(float _xValue)
{
    long _lResult;
    asm
    {
        cvt.w.s f30, _xValue
        mfc1 _lResult, f30
    }
    return _lResult;
}

void ANI_fn_vUnFreeze(HIE_tdstSuperObject_* hSuperObjPerso)
{
    tdst3dData_* h_Current3dData;
    h_Current3dData = hSuperObjPerso->hLinkedObject.p_stCharacter->h_3dData;

    if (h_Current3dData->ucFrameRate == 0)
    {
        fn_v3dDataSetFrameRate(h_Current3dData, fn_scGetSpeedInState(h_Current3dData->h_CurrentState));

        PLA_fn_vSetCurrFrame(hSuperObjPerso, (unsigned short)MTH_M_xRealToLong(h_Current3dData->xCurrentFrame) + 1);
    }
}

char* FON_fn_szGetTextPointerForHandle(int hString)
{
    char** pstText; int iIndex; if (hString == -1) return NULL; if (hString < 20000) return ((char**)FON_g_stGeneral.d_sLanguageArray[g_stEngineStructure.ucCurrentLanguage].d_pTextsArray)[hString]; pstText = (char**)FON_g_stGeneral.p_stCommonLanguage->d_pTextsArray; pstText = (char**)(pstText - 20000); return *(char**)((char*)pstText + (iIndex = hString * 4));
}
