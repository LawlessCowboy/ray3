/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\specif\ps2\LoadLvl.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include "r3/SECT.h"
#include "r3/SAI.h"
#include "r3/CINE.h"
#include "r3/DNM.h"
#include "r3/WP.h"
#include "r3/HIE.h"
#include "r3/COL.h"
#include "r3/IPT.h"
#include "r3/MOR.h"
#include "r3/GLIMat.h"
#include "r3/GMT.h"
#include <stddef.h>

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct AI_tdstMind_ AI_tdstMind_;
typedef struct tdstDynam_ tdstDynam_;
typedef struct stMACDPID stMACDPID;
typedef struct anon_0 anon_0;
typedef struct anon_1 anon_1;
typedef struct DNM_stDynamics DNM_stDynamics;

struct AI_tdstMind_ {
    int p_stAIModel; /* +0x0 */
    int p_stIntelligence; /* +0x4 */
    int p_stReflex; /* +0x8 */
    int p_stDsgMem; /* +0xc */
    unsigned char bDoingIntel; /* +0x10 */
};

struct tdstDynam_ {
    int p_stDynamics; /* +0x0 */
    int p_stParsingDatas; /* +0x4 */
    /* aggregate */ int eUsedMechanics; /* +0x8 */
};

struct stMACDPID {
    float m_xData0; /* +0x0 */
    /* aggregate */ int m_stData1; /* +0x4 */
    /* aggregate */ int m_stData2; /* +0x10 */
    /* aggregate */ int m_stData3; /* +0x1c */
    float m_xData3; /* +0x28 */
    float m_xData4; /* +0x2c */
    float m_xData5; /* +0x30 */
    int m_stData6; /* +0x34 */
    unsigned char _extractor_padding_00[12]; /* explicit retail gap; +0x38..0x43 */
    int m_stData7; /* +0x44 */
    unsigned char _extractor_padding_01[12]; /* explicit retail gap; +0x48..0x53 */
    char m_cData8; /* +0x54 */
    unsigned short m_uwData9; /* +0x56 */
    /* aggregate */ int m_stData10; /* +0x58 */
    float m_xData11; /* +0x64 */
    /* aggregate */ int m_stData12; /* +0x68 */
    float m_xData13; /* +0x74 */
    unsigned char m_bData14; /* +0x78 */
};

struct anon_0 {
    float m_xAngle; /* +0x0 */
    /* aggregate */ int m_stAxis; /* +0x4 */
};

struct anon_1 {
    float m_xAngle; /* +0x0 */
    /* aggregate */ int m_stAxis; /* +0x4 */
};

struct DNM_stDynamics {
    /* aggregate */ int m_tdstDynamicsBaseBlock; /* +0x0 */
    /* aggregate */ int m_tdstDynamicsAdvancedBlock; /* +0x170 */
    /* aggregate */ int m_tdstDynamicsComplexBlock; /* +0x200 */
};

int g_p_stCurrentGraphNode;
/* aggregate */ int g_stNewMCMatrix;
int g_hLoadedSuperObjectRoot;
/* aggregate */ int g_a_hSOCurrentMainSector;
int gp_stNewActualWorld;
int gp_stNewInactiveDynamicWorld;
int gp_stNewDynamicWorld;
int gp_stActualWorld;
int gp_stInactiveDynamicWorld;
int gp_stDynamicWorld;
int gp_stLight;

/* Debug signature rejected: type-record data leaked into it. */
tdstEngineStructure_ g_stEngineStructure;
unsigned char g_ucGameModuleId;
int g_InGameMenu2DActivated;

void GLI_xClearViewingList(void);
int GLD_bRequestWriteToViewport(short hDevice, short hVP, GLD_tdstViewportAttributes_* pstViewAttrib, int* pbCanWrite);
int GLD_bWriteToViewportFinished(short hDevice, short hVP);
void GLI_xSendListToViewport(GLD_tdstViewportAttributes_* p_stVpt);
void GEO_fn_vComputeCameraParametersForCulling(GLD_tdstViewportAttributes_* p_stVpt, float _xZFar);
unsigned char HIE_fn_bSendSPOToFixViewport(GLD_tdstViewportAttributes_* p_stFixViewportAttr, int _lDrawMask);
void AGO_vDisplayGAUGES(GLD_tdstViewportAttributes_* p_stVpt);
void AGO_fn_vDisplayBitmaps(GLD_tdstViewportAttributes_* p_stVpt);
void fn_vDisplayInGameMenu2D(GLD_tdstViewportAttributes_* p_stVpt);
void Erm_fn_ClearLastError(int);
void Erm_fn_v_UpdateLastError(int, int, int, int, int, int, int, int);

/* fn_vDisplayFix (0x282bb0) belongs to GAM/specif/PC/DspFix.c: the retail
 * debug gives this unit no code, only types and globals. */
