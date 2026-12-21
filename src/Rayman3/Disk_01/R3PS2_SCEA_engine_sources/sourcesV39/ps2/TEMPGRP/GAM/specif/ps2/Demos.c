/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\specif\ps2\Demos.c */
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
typedef struct IPT_tdstEntryElement_ IPT_tdstEntryElement_;
typedef struct WP_tdstListOfArc_ WP_tdstListOfArc_;
typedef struct _tdstBlockResourceMem _tdstBlockResourceMem;
typedef struct tdstDynam_ tdstDynam_;
typedef struct anon_0 anon_0;
typedef struct anon_1 anon_1;
typedef struct stMACDPID stMACDPID;
typedef struct DNM_stDynamicsComplexBlock DNM_stDynamicsComplexBlock;
typedef struct anon_2 anon_2;
typedef struct anon_3 anon_3;
typedef struct anon_4 anon_4;
typedef struct anon_5 anon_5;
typedef struct anon_6 anon_6;
typedef struct anon_9 anon_9;
typedef struct anon_10 anon_10;
typedef union anon_11 anon_11;
typedef struct _SND_tdstBlockEvent _SND_tdstBlockEvent;
typedef struct DNM_stDynamics DNM_stDynamics;
typedef struct tdstSuperObjectLinks_ tdstSuperObjectLinks_;

typedef enum anon_enum_008df774 {
    DNM_eMIC_Error = -1,
    DNM_eCamera = 0,
    DNM_eBase = 1,
} anon_enum_008df774;

typedef enum anon_enum_008f274c {
    EVT_INVALID = 0,
    EVT_SON_PLAY = 1,
    EVT_SON_STOP = 2,
    EVT_SON_STOP_ALL = 3,
    EVT_SON_STOP_N_GO = 4,
    EVT_SON_STOP_N_GO_CROSSFADE = 5,
    EVT_SON_PITCH = 6,
    EVT_SON_VOLUME = 7,
    EVT_SON_PAN = 8,
    EVT_SON_EFFET = 9,
    EVT_SON_EXTRA = 10,
    EVT_SON_CHANGE_VOLUME = 11,
    EVT_RESERVED = 12,
    FOR_ALIGNEMENT = 321148536,
} anon_enum_008f274c;

struct tdstDynam_ {
    DNM_stDynamics* p_stDynamics; /* +0x0 */
    DNM_stParsingDatas* p_stParsingDatas; /* +0x4 */
    anon_enum_008df774 eUsedMechanics; /* +0x8 */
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

struct anon_2 {
    _SND_tduRefEvt uEvt; /* +0x0 */
};

struct anon_3 {
    _SND_tduRefEvt uEvtStop; /* +0x0 */
    _SND_tduRefEvt uEvtGo; /* +0x4 */
};

struct anon_4 {
    _SND_tduRefEvt uEvtStop; /* +0x0 */
    _SND_tduRefEvt uEvtGo; /* +0x4 */
    int iTime; /* +0x8 */
};

struct anon_5 {
    _tduRefRes uResource; /* +0x0 */
    int CoefA; /* +0x4 */
    int CoefB; /* +0x8 */
    anon_0 stDeTune; /* +0xc */
};

struct anon_6 {
    _tduRefRes uResource; /* +0x0 */
    int rtCoefPitch; /* +0x4 */
    int rtCoefVol; /* +0x8 */
    int rtCoefPan; /* +0xc */
};

struct anon_9 {
    int iIdEffect; /* +0x0 */
};

struct anon_10 {
    int bConcernWithObjectType; /* +0x0 */
    int lNewVolume; /* +0x4 */
};

union anon_11 {
    anon_1 stPlay; /* +0x0 */
    anon_2 stStop; /* +0x0 */
    anon_3 stStopNGo; /* +0x0 */
    anon_4 stStopNGoFade; /* +0x0 */
    anon_5 stExtraParam; /* +0x0 */
    anon_6 stExtraAll; /* +0x0 */
    anon_9 stEffect; /* +0x0 */
    anon_10 stChangeVolume; /* +0x0 */
};

struct _SND_tdstBlockEvent {
    unsigned int Id; /* +0x0 */
    anon_enum_008f274c eType; /* +0x4 */
    anon_11 uParams; /* +0x8 */
    int bStopable : 1; /* bit 0, byte +0x18 */
    int bDynamic : 1; /* bit 1, byte +0x18 */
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

int g_p_stCurrentGraphNode;
MAT_tdstTransformation_ g_stNewMCMatrix;
int g_hLoadedSuperObjectRoot;
int g_a_hSOCurrentMainSector[4];
int gp_stNewActualWorld;
int gp_stNewInactiveDynamicWorld;
int gp_stNewDynamicWorld;
int gp_stActualWorld;
int gp_stInactiveDynamicWorld;
int gp_stDynamicWorld;
int gp_stLight;
unsigned int gl_DEMO_ConstantSpeed = 1;
int gp_DEMO_AllocatedMemory;
int gp_DEMO_CurrentPosInMemory;
int g_iFrameTimeOffset;
int g_hDemoSOList;
int g_iFirstAlwaysNumber;
int g_iNbMoveModule;
unsigned short g_DEMO_KeybTest;
int g_iNbFramesToWaitBeforePlaying;
unsigned int g_ulFlagFrameNumber;
unsigned short g_DEMO_FirstInitFlag;
unsigned short g_DEMO_AutoPlay;
unsigned short g_DEMO_LoadDemo;
unsigned short g_DEMO_RecordDemo;
int g_bTestInputDuringDemo;
int g_as32DemoAGOTable[32];
int a_hTemporaryStateCorrespondance[32];
char g_szDemoToLoad[20];
char g_szMapNameToLoadWhenDemoFinished[20];
int g_aRemindedMoveModule[20];
float gf_CompressionRate2;
float gf_CompressionRate1;
float gf_CompressionRate0;
float g_xInterpolCoef;
unsigned int g_ulDEMO_StartDEMO_EngineTimerCount;
unsigned int g_ulDEMO_DeltaTimerCount;
unsigned int g_ulDEMO_ElapsedDemoTimerCount;
unsigned int gl_DEMO_CurrentFrame;
unsigned int gl_DEMO_NumberOfFrames;
unsigned int g_DEMO_u32FirstEngineFrameOffset;
unsigned int g_DEMO_u32PlayMode;
tdstEngineStructure_ g_stEngineStructure;
tdst_EntryActions_ g_st_3DOS_EntryActions;
int g_bAnimConstantSpeed;
int HIE_gs_lCurrentFrame;

int CD_OpenFile(char* szName);
int CD_Read(int FileHandle, char* Buffer, int Size);
void CD_Close(int fh);
char* Strchr(char* s, int c);
int sscanf(const char* s, const char* fmt, ...);
char* FMN_SCE_ConvertPath2DVD(char* buffer);
unsigned int strlen(const char* s);

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void DEMO_fn_vReadDemoTableFile(void);
void DEMO_fn_vDesInitGame(void);
unsigned char DEMO_fn_bUpdateDynamicHierarchy(void);
void DEMO_fn_vMoveModuleDelayedHandling(void);
void DEMO_fn_vReadOneCompleteStateUpdate(void);
void DEMO_fn_vGetACompleteCharacterPosition(HIE_tdstSuperObject_* hSO);
void DEMO_fn_vReadAlwaysActivationDesactivation(HIE_tdstSuperObject_* hSO);
void DEMO_fn_vReadAndChangeActivationDesactivation(HIE_tdstSuperObject_* hSO);
void DEMO_fn_vReadAndTreatAllExtendedFlag(unsigned short Demo_Flag);
void DEMO_fn_vSetMapToLoadWhenDemoFinished(char* _szMapName);
void DEMO_fn_vSetTestInputDuringDemo(int _bTestInput);
void DEMO_fn_vLoadDemoIfNeeded(void);
void DEMO_fn_vAskToLoadDemo(char* pcDemoName);
void DEMO_fn_vLoadFromFile(char* szDemoName);
char* DEMO_fn_pcGetAddressForEventOffset(unsigned int u32Offset);
unsigned int DEMO_fn_u32GetCurrentEventOffset(void);
char* DEMO_fn_pcBuildDemoPath(char* szFilename);
void DEMO_fn_vCloseFirstInit(void);
void DEMO_fn_vPrepareForRead(int _iNbFramesToWait);
void DEMO_fn_vPrepareForReadNow(void);
void DEMO_fn_vAllocateMemory(void);
void fn_vDemoReadCompressedTransform(tdstDemoCompressedTransform_* _p_stCompressedTransform);
float fn_fUncompressNumber(short n);

void* memcpy(void* dst, const void* src, size_t n);
void fn_vDemoReadCompressedTransform(tdstDemoCompressedTransform_* p_stCompressedTransform);
float fn_fUncompressNumber(short n);
void fn_vDecompressTransform(MAT_tdstTransformation_* p_stTransform, tdstDemoCompressedTransform_* p_stCompressedTransform);
unsigned char CAM_fn_bSuperObjectIsACamera(HIE_tdstSuperObject_* hSO);
float MTH4D_fn_xSqrVector(MTH4D_tdstVector_* p_stVector);
float MTH_fn_xSqrtOpt2(float xValue);
unsigned char PLA_fn_bSetNewState(HIE_tdstSuperObject_* p_stSuperObject, tdstState_* h_WantedState, unsigned char bForce, unsigned char bHandleSkippedEventsIfRelevant, unsigned char bIgnoreTransitions, unsigned int ulNbFrameForIntermAnim, float xNLParameter, unsigned char bProportionnal);
unsigned char PLA_fn_bDoAnimPlayerForCharacter(HIE_tdstSuperObject_* p_stSuperObject, unsigned char bNoDisplay, unsigned char bHandleSkippedEventsIfRelevant);
void PLA_fn_vSetCurrFrame(HIE_tdstSuperObject_* p_stSuperObject, int lFrame);
void PLA_fn_vUpdateTransparencyForModules(HIE_tdstSuperObject_* p_stSuperObject);
void MAT_fn_vQuatToMatrix(MTH4D_tdstMatrix_* p_stMatrix, float xX, float xY, float xZ, float xW);
void DEMO_fn_vPrepareForReadNow(void);
void DEMO_fn_vStopEventFlow(void);
void DEMO_fn_vMoveModuleDelayedHandling(void);
void DEMO_fn_vReadOneCompleteStateUpdate(void);
void GAM_fn_vAskToChangeLevel(char* szNewLevelName, int lParameter);
void fn_vKillAllAlways(void);
void fn_vReinitTheMap(void);
void AGO_vClearUnwanted110AGOsForDemos(void);
void SND_fn_vSynchroSound(void);
void TMR_fn_wWait(unsigned int ulTimeToWait);
int printf(const char* fmt, ...);

/* Word view of a vector: retail copies the components with lw/sw. */
typedef union { MTH3D_tdstVector_ v; int i[3]; } tduDemoV;
/* addr: 0x00287740  size: 420 bytes */
void fn_vDecompressTransform(MAT_tdstTransformation_* hTransform, tdstDemoCompressedTransform_* _p_stCompressedTransform)
{
    short* p;
    MTH4D_tdstMatrix_* _p_stMatrix;
    MTH4D_tdstVector_* p_stVector;

    hTransform->eType = _p_stCompressedTransform->uwType;

    _p_stMatrix = &hTransform->stTransformMatrix;
    p_stVector = &_p_stMatrix->stCol_0;
    {
        float fX, fY, fZ, fW;
        p = _p_stCompressedTransform->a_sCoef; fW = fn_fUncompressNumber(p[3]); fZ = fn_fUncompressNumber(p[2]); fY = fn_fUncompressNumber(p[1]); fX = fn_fUncompressNumber(p[0]); p_stVector->xX = fX; p_stVector->xY = fY; p_stVector->xZ = fZ; p_stVector->xW = fW;
    }

    p_stVector = &_p_stMatrix->stCol_1;
    {
        float fX, fY, fZ, fW;
        fW = fn_fUncompressNumber(p[7]); fZ = fn_fUncompressNumber(p[6]); fY = fn_fUncompressNumber(p[5]); fX = fn_fUncompressNumber(p[4]); p_stVector->xX = fX; p_stVector->xY = fY; p_stVector->xZ = fZ; p_stVector->xW = fW;
    }

    p_stVector = &_p_stMatrix->stCol_2;
    {
        float fX, fY, fZ, fW;
        fW = fn_fUncompressNumber(p[11]); fZ = fn_fUncompressNumber(p[10]); fY = fn_fUncompressNumber(p[9]); fX = fn_fUncompressNumber(p[8]); p_stVector->xX = fX; p_stVector->xY = fY; p_stVector->xZ = fZ; p_stVector->xW = fW;
    }

    p_stVector = &_p_stMatrix->stCol_3;
    {
        float fX, fY, fZ, fW;
        fW = fn_fUncompressNumber(p[15]); fZ = fn_fUncompressNumber(p[14]); fY = fn_fUncompressNumber(p[13]); fX = fn_fUncompressNumber(p[12]); p_stVector->xX = fX; p_stVector->xY = fY; p_stVector->xZ = fZ; p_stVector->xW = fW;
    }

    p_stVector = &hTransform->stScaleVector;
    {
        float fX, fY, fZ, fW;
        fW = fn_fUncompressNumber(p[19]); fZ = fn_fUncompressNumber(p[18]); fY = fn_fUncompressNumber(p[17]); fX = fn_fUncompressNumber(p[16]); p_stVector->xX = fX; p_stVector->xY = fY; p_stVector->xZ = fZ; p_stVector->xW = fW;
    }
}

inline void DEMO_vSetTranslation(MAT_tdstTransformation_* _hMatrix, tduDemoV* _p_stVector)
{
    int* p_lDst;

    if (_hMatrix->eType == 1)
    {
        _hMatrix->eType = 2;
    }
    p_lDst = (int*)&_hMatrix->stTransformMatrix.stCol_3;
    p_lDst[0] = _p_stVector->i[0];
    p_lDst[1] = _p_stVector->i[1];
    p_lDst[2] = _p_stVector->i[2];
    _hMatrix->stTransformMatrix.stCol_3.xW = 1.0f;
}

inline HIE_tdstSuperObject_* fn_hGetChannelSuperObject(tdst3dData_* h_3dData, unsigned short uwChannel)
{
    tdstAChannel_* a_hArrayOfChannels = h_3dData->hArrayOfChannels;
    return a_hArrayOfChannels ? a_hArrayOfChannels[uwChannel].hSupObject : NULL;
}

void HIE_fn_vInvalidateOneGlobalMatrix(HIE_tdstSuperObject_* hSO);
void HIE_fn_vInvalidateHierarchy(HIE_tdstSuperObject_* hSO);
void HIE_fn_vRefreshHierarchy(HIE_tdstSuperObject_* hSO);

void DEMO_fn_vReadAndTreatAllExtendedFlag(unsigned short Demo_Flag);
void DEMO_fn_vReadAlwaysActivationDesactivation(HIE_tdstSuperObject_* hSO);
void DEMO_fn_vReadAndChangeActivationDesactivation(HIE_tdstSuperObject_* hSO);
void HIE_fn_SO_vSetSuperimposedFlag(HIE_tdstSuperObject_* hSO);
void fn_vTreatCharactersInSector(HIE_tdstSuperObject_* hCharacter);

inline float fn_fUncompressNumberInline(short n)
{
    unsigned int sign_bit;
    unsigned int expf;
    unsigned int mantissa;
    union {
        unsigned int ul;
        float f;
    } value;

    sign_bit = n & 0x8000;
    expf = (n & 0x7C00) >> 10;
    mantissa = n & 0x3FF;
    if (expf != 0)
    {
        expf += 0x70;
        expf <<= 23;
    }
    value.ul = (mantissa << 13) | ((sign_bit << 16) | expf);
    return *(float*)&value.ul;
}

#define DEMO_M_CROSS(_xDst, _xA, _xB, _xC, _xD) \
    { \
        float _xValA, _xValB, _xValC, _xValD, _xRes; \
        _xValB = (_xB); \
        _xValA = (_xA); \
        _xValD = (_xD); \
        _xValC = (_xC); \
        asm { mula.s _xValA, _xValB } \
        asm { msub.s _xRes, _xValC, _xValD } \
        (_xDst) = _xRes; \
    }

inline tdstDemoSOList_* DEMO_p_stFindSO(HIE_tdstSuperObject_* hSO)
{
    LST2_tdstAnchorToDEMO_tdxHandleToDemoSOElementOpt* p_stListAnchor;
    tdstDemoSOList_* p_stElement;
    unsigned short i;

    p_stListAnchor = (LST2_tdstAnchorToDEMO_tdxHandleToDemoSOElementOpt*)g_hDemoSOList;
    p_stElement = p_stListAnchor->hFirstElementOpt;
    for (i = 0; i < p_stListAnchor->lNumberOfElementsOpt; i++)
    {
        if (p_stElement->hCharacterSupObject == hSO)
        {
            return p_stElement;
        }
        p_stElement++;
    }
    return NULL;
}

void MAT_fn_vSetIdentity(MAT_tdstTransformation_* hMatrix);
int MC_fn_hGetFirstMainCharNode(void);
HIE_tdstSuperObject_* MC_fn_hGetCharacterInMainCharacterNode(int hNode);
HIE_tdstSuperObject_* fn_p_stDemoAllocateAlways(int otObjectModelType, int hFather, HIE_tdstSuperObject_* hGenerator, int lParam, MAT_tdstTransformation_* hMatrix, short wAlwaysNumber);
void fn_vKillEngineObjectOrAlwaysByPointer(tdstEngineObject_* p_stObject);

void PLA_fn_vDesInitAllChildOfCharacter(HIE_tdstSuperObject_* p_stSuperObject, tdstEngineObject_* p_stObject);

void DEMO_fn_vLoadFromFile(char* szDemoName);

char* DEMO_fn_pcBuildDemoPath(char* szFilename);
unsigned char DEMO_bInitEventFlow(char* szFileName);
char* DEMO_pcGetNextFlowSegment(void);
void* memcpy(void* dst, const void* src, size_t n);
int printf(const char* fmt, ...);

#pragma auto_inline on

#pragma auto_inline reset

int fn_lGetSubMapNumber(void);
char* fn_p_szGetLevelName(void);
char* FMN_SCE_ConvertPath2DVD(char* buffer);
char* FMN_SCE_AddBaseDirectory(char* buffer);
char* strstr(const char* s1, const char* s2);
unsigned int strlen(const char* s);

void AGO_vInit(void);
void CreateType28AGO(MTH3D_tdstVector_* p_stPos, MTH3D_tdstVector_* p_stDir, int lParam, float fParam);

inline short fn_sCompressNumber(float xValue)
{
    char szBuffer[80];
    unsigned int ulValue;
    unsigned int sign_bit;
    int expf;
    unsigned int mantissa;
    union {
        float f;
        unsigned int ul;
    } value;

    value.f = xValue;
    ulValue = value.ul;
    sign_bit = ulValue & 0x80000000;
    mantissa = ulValue & 0x7FFFFF;
    expf = (ulValue & 0x7F800000) >> 23;
    if (expf != 0)
    {
        expf -= 0x7F;
        if (expf < -15)
        {
            sprintf(szBuffer, "float abs val too small to be compressed %f -> 0\n", (double)xValue);
            expf = -15;
            mantissa = 1;
        }
        if (expf > 16)
        {
            expf = 16;
            mantissa = 0x3FF;
        }
        expf += 15;
        expf <<= 10;
    }
    return (short)((mantissa >> 13) | ((sign_bit >> 16) | expf));
}

#define DEMO_M_COMPRESS_VECTOR(a_sDst, p_stV) \
    (a_sDst)[0] = fn_sCompressNumber((p_stV)->xX); \
    (a_sDst)[1] = fn_sCompressNumber((p_stV)->xY); \
    (a_sDst)[2] = fn_sCompressNumber((p_stV)->xZ); \
    (a_sDst)[3] = fn_sCompressNumber((p_stV)->xW);


float fn_fUncompressNumber(short n)
{
    unsigned int sign_bit;
    unsigned int expf;
    unsigned int mantissa;
    unsigned int ulValue;
    union {
        unsigned int ul;
        float f;
    } value;

    sign_bit = n & 0x8000;
    expf = (n & 0x7c00) >> 10;
    mantissa = n & 0x3ff;
    if (expf != 0)
    {
        expf += 0x70;
        expf <<= 23;
    }
    ulValue = (mantissa << 13) | ((sign_bit << 16) | expf);
    value.ul = ulValue;
    return value.f;
}

inline void DEMO_vScaleColumn(MTH4D_tdstVector_* p_stVector, float xScale)
{
    p_stVector->xX = xScale * p_stVector->xX;
    p_stVector->xY = xScale * p_stVector->xY;
    p_stVector->xZ = xScale * p_stVector->xZ;
    p_stVector->xW = 1.0f;
}

inline void DEMO_vUncompressQuatToMatrix(MTH4D_tdstMatrix_* p_stMatrix, short* a_sCoef)
{
    float xZ;
    float xY;
    float xX;

    xZ = fn_fUncompressNumber(a_sCoef[3]);
    xY = fn_fUncompressNumber(a_sCoef[2]);
    xX = fn_fUncompressNumber(a_sCoef[1]);
    MAT_fn_vQuatToMatrix(p_stMatrix, fn_fUncompressNumber(a_sCoef[0]), xX, xY, xZ);
}

void fn_vDemoReadCompressedTransform(tdstDemoCompressedTransform_* _p_stCompressedTransform)
{
    short* p_coef;
    unsigned short uwFormerType;

    memset(_p_stCompressedTransform, 0, 42);
    p_coef = _p_stCompressedTransform->a_sCoef;
    memcpy(_p_stCompressedTransform, (void*)gp_DEMO_CurrentPosInMemory, 2);
    gp_DEMO_CurrentPosInMemory += 2;
    switch (uwFormerType = _p_stCompressedTransform->uwType)
    {
    case 1:
        p_coef[19] = 0x3C00;
        p_coef[18] = 0x3C00;
        p_coef[17] = 0x3C00;
        p_coef[16] = 0x3C00;
        p_coef[15] = 0x3C00;
        p_coef[10] = 0x3C00;
        p_coef[5] = 0x3C00;
        p_coef[0] = 0x3C00;
        break;
    case 2:
        p_coef[19] = 0x3C00;
        p_coef[18] = 0x3C00;
        p_coef[17] = 0x3C00;
        p_coef[16] = 0x3C00;
        p_coef[15] = 0x3C00;
        p_coef[10] = 0x3C00;
        p_coef[5] = 0x3C00;
        p_coef[0] = 0x3C00;
        memcpy(&_p_stCompressedTransform->a_sCoef[12], (void*)gp_DEMO_CurrentPosInMemory, 6);
        gp_DEMO_CurrentPosInMemory += 6;
        break;
    case 3:
        memcpy(&_p_stCompressedTransform->a_sCoef[12], (void*)gp_DEMO_CurrentPosInMemory, 6);
        gp_DEMO_CurrentPosInMemory += 6;
        _p_stCompressedTransform->a_sCoef[15] = 0x3C00;
        memcpy(p_coef, (void*)gp_DEMO_CurrentPosInMemory, 2);
        gp_DEMO_CurrentPosInMemory += 2;
        p_coef[5] = p_coef[10] = p_coef[15] = p_coef[16] = p_coef[17] = p_coef[18] = p_coef[19] = p_coef[0];
        break;
    case 4:
        memcpy(&_p_stCompressedTransform->a_sCoef[12], (void*)gp_DEMO_CurrentPosInMemory, 6);
        gp_DEMO_CurrentPosInMemory += 6;
        _p_stCompressedTransform->a_sCoef[15] = 0x3C00;
        memcpy(&p_coef[16], (void*)gp_DEMO_CurrentPosInMemory, 6);
        gp_DEMO_CurrentPosInMemory += 6;
        p_coef[0] = p_coef[16];
        p_coef[5] = p_coef[17];
        p_coef[10] = p_coef[18];
        break;
    case 5:
    {
        MTH4D_tdstVector_* p_stVector;
        MTH4D_tdstMatrix_ stMatrix;

        memcpy(&_p_stCompressedTransform->a_sCoef[12], (void*)gp_DEMO_CurrentPosInMemory, 6);
        gp_DEMO_CurrentPosInMemory += 6;
        _p_stCompressedTransform->a_sCoef[15] = 0x3C00;
        memcpy(p_coef, (void*)gp_DEMO_CurrentPosInMemory, 8);
        gp_DEMO_CurrentPosInMemory += 8;
        DEMO_vUncompressQuatToMatrix(&stMatrix, p_coef);
        p_coef = _p_stCompressedTransform->a_sCoef;
        p_stVector = &stMatrix.stCol_0;
        DEMO_M_COMPRESS_VECTOR(&p_coef[0], p_stVector)
        p_stVector = &stMatrix.stCol_1;
        DEMO_M_COMPRESS_VECTOR(&p_coef[4], p_stVector)
        p_stVector = &stMatrix.stCol_2;
        DEMO_M_COMPRESS_VECTOR(&p_coef[8], p_stVector)
        _p_stCompressedTransform->a_sCoef[19] = 0x3C00;
        _p_stCompressedTransform->a_sCoef[18] = 0x3C00;
        _p_stCompressedTransform->a_sCoef[17] = 0x3C00;
        _p_stCompressedTransform->a_sCoef[16] = 0x3C00;
        break;
    }
    case 6:
    {
        MTH4D_tdstVector_* p_stVector;
        MTH4D_tdstMatrix_ stMatrix;
        float xScale;

        memcpy(&_p_stCompressedTransform->a_sCoef[12], (void*)gp_DEMO_CurrentPosInMemory, 6);
        gp_DEMO_CurrentPosInMemory += 6;
        _p_stCompressedTransform->a_sCoef[15] = 0x3C00;
        memcpy(&_p_stCompressedTransform->a_sCoef[16], (void*)gp_DEMO_CurrentPosInMemory, 2);
        gp_DEMO_CurrentPosInMemory += 2;
        memcpy(p_coef, (void*)gp_DEMO_CurrentPosInMemory, 8);
        gp_DEMO_CurrentPosInMemory += 8;
        DEMO_vUncompressQuatToMatrix(&stMatrix, p_coef);
        xScale = fn_fUncompressNumberInline(_p_stCompressedTransform->a_sCoef[16]);
        DEMO_vScaleColumn(&stMatrix.stCol_0, xScale);
        DEMO_vScaleColumn(&stMatrix.stCol_1, xScale);
        DEMO_vScaleColumn(&stMatrix.stCol_2, xScale);
        stMatrix.stCol_0.xW = stMatrix.stCol_1.xW = stMatrix.stCol_2.xW = 0.0f;
        p_coef = _p_stCompressedTransform->a_sCoef;
        p_stVector = &stMatrix.stCol_0;
        DEMO_M_COMPRESS_VECTOR(&p_coef[0], p_stVector)
        p_stVector = &stMatrix.stCol_1;
        DEMO_M_COMPRESS_VECTOR(&p_coef[4], p_stVector)
        p_stVector = &stMatrix.stCol_2;
        DEMO_M_COMPRESS_VECTOR(&p_coef[8], p_stVector)
        _p_stCompressedTransform->a_sCoef[17] = _p_stCompressedTransform->a_sCoef[18] = _p_stCompressedTransform->a_sCoef[16];
        _p_stCompressedTransform->a_sCoef[19] = 0x3C00;
        break;
    }
    case 7:
        memcpy(_p_stCompressedTransform, (void*)gp_DEMO_CurrentPosInMemory, 42);
        gp_DEMO_CurrentPosInMemory += 42;
        break;
    case 8:
        memcpy(_p_stCompressedTransform, (void*)gp_DEMO_CurrentPosInMemory, 42);
        gp_DEMO_CurrentPosInMemory += 42;
        break;
    case 0:
    case 9:
        break;
    }
}

/* Retail Demos.c lines 1067-1265 (between fn_vDemoReadCompressedTransform
 * and DEMO_fn_vAllocateMemory) emit no code in the ELF: the demo recording
 * side, gone from the link.  It used double arithmetic as Rayman 2's
 * Demos.c does (fn_bCanCompressVector below is Rayman 2's).  Under -inline
 * deferred it is compiled before fn_vDemoReadCompressedTransform, and its
 * dpmul/dpcmp calls (a0/a1 arguments) make MWCC keep a0/a1 off the
 * temporaries in that function's fptodp regions, as retail does. */
double fabs(double x);

static int fn_bCanCompressVector(MTH3D_tdstVector_* _p_stVector, MTH3D_tdstVector_* _p_stPreviousVector)
{
    MTH3D_tdstVector_ stDelta;

    stDelta.xX = _p_stVector->xX - _p_stPreviousVector->xX;
    stDelta.xY = _p_stVector->xY - _p_stPreviousVector->xY;
    stDelta.xZ = _p_stVector->xZ - _p_stPreviousVector->xZ;

    return fabs(stDelta.xX * 128.0) <= 127 &&
           fabs(stDelta.xY * 128.0) <= 127 &&
           fabs(stDelta.xZ * 128.0) <= 127;
}

void DEMO_fn_vAllocateMemory(void)
{
    gp_DEMO_AllocatedMemory = 0;
    g_szMapNameToLoadWhenDemoFinished[0] = '\0';
}

void DEMO_fn_vPrepareForReadNow(void)
{
    MTH3D_tdstVector_ stPos;
    MTH3D_tdstVector_ stDir;
    int i;

    if (g_DEMO_u32PlayMode == 1)
        gp_DEMO_CurrentPosInMemory = gp_DEMO_AllocatedMemory;
    g_ulDEMO_ElapsedDemoTimerCount = 1;
    g_ulDEMO_DeltaTimerCount = 32;
    g_ulDEMO_StartDEMO_EngineTimerCount = g_stEngineStructure.stEngineTimer.ulCurrentTimerCount;
    gl_DEMO_CurrentFrame = 0;
    stPos.xX = 1.0f;
    stPos.xY = 1.0f;
    stPos.xZ = 1000.0f;
    stDir.xX = 1.0f;
    stDir.xY = 1.0f;
    stDir.xZ = 1.0f;
    AGO_vInit();
    CreateType28AGO(&stPos, &stDir, 0, 0.0f);
    for (i = 0; i < 32; i++)
        g_as32DemoAGOTable[i] = -1;
}

void DEMO_fn_vPrepareForRead(int _iNbFramesToWait)
{
    g_DEMO_KeybTest = 2;
    if (!_iNbFramesToWait) DEMO_fn_vPrepareForReadNow();
    else g_iNbFramesToWaitBeforePlaying = _iNbFramesToWait;
    g_DEMO_AutoPlay = 1;
}

void DEMO_fn_vCloseFirstInit(void)
{
    g_DEMO_FirstInitFlag = 0;
}

char* DEMO_fn_pcBuildDemoPath(char* szFilename)
{
    char ax_cName[256];
    char* p_cFilename;
    int lSubMapNumber;

    lSubMapNumber = ((unsigned int)fn_lGetSubMapNumber() & 0xFFFF0000) >> 16;

    if (lSubMapNumber == 0)
    {
        sprintf(szFilename, "\\Demos\\%s\\", fn_p_szGetLevelName());
    }
    else
    {
        sprintf(szFilename, "\\Demos\\%s\\%02d\\", fn_p_szGetLevelName(), lSubMapNumber);
    }

    strcpy(ax_cName, FMN_SCE_AddBaseDirectory(FMN_SCE_ConvertPath2DVD(szFilename)));

    if (strstr(ax_cName, "cdrom0:") == ax_cName)
        /* Not original source, needs cleaning up: int-cast keeps the unfolded sp+0x30 addressing. */
        strcpy(szFilename, ax_cName + strlen("cdrom0:"));
    else
        strcpy(szFilename, ax_cName);

    p_cFilename = strstr(szFilename, ";1");
    if (p_cFilename == szFilename + strlen(szFilename) - 2)
        *p_cFilename = 0;

    return szFilename + strlen(szFilename);
}

unsigned int DEMO_fn_u32GetCurrentEventOffset(void)
{
    return gp_DEMO_CurrentPosInMemory - gp_DEMO_AllocatedMemory + 8;
}

char* DEMO_fn_pcGetAddressForEventOffset(unsigned int u32Offset)
{
    return (char*)gp_DEMO_AllocatedMemory + u32Offset - 8;
}

#pragma auto_inline on
void DEMO_fn_vLoadFromFile(char* szDemoName)
{
    unsigned int Length;
    char* p_cFilename;
    char szFilename[256];

    p_cFilename = DEMO_fn_pcBuildDemoPath(szFilename);
    strcpy(p_cFilename, szDemoName);
    g_DEMO_u32PlayMode = 2;
    if (DEMO_bInitEventFlow(szFilename))
    {
        gp_DEMO_CurrentPosInMemory = (int)DEMO_pcGetNextFlowSegment();
        memcpy(&gl_DEMO_NumberOfFrames, (void*)gp_DEMO_CurrentPosInMemory, 4);
        gp_DEMO_CurrentPosInMemory += 4;
        memcpy(&Length, (void*)gp_DEMO_CurrentPosInMemory, 4);
        gp_DEMO_CurrentPosInMemory += 4;
    }
    else
    {
        printf("DEMO_fn_vLoadFromFile(%s): open failed\n", szFilename);
        gl_DEMO_NumberOfFrames = -1;
    }
}
#pragma auto_inline reset

void DEMO_fn_vAskToLoadDemo(char* pcDemoName)
{
    strcpy(g_szDemoToLoad, pcDemoName);
    g_DEMO_LoadDemo = 1;
}

void DEMO_fn_vLoadDemoIfNeeded(void)
{
    if (g_DEMO_LoadDemo)
    {
        DEMO_fn_vLoadFromFile(g_szDemoToLoad);
        g_DEMO_LoadDemo = 0;
    }
}

void DEMO_fn_vSetTestInputDuringDemo(int _bTestInput)
{
    g_bTestInputDuringDemo = _bTestInput;
}

void DEMO_fn_vSetMapToLoadWhenDemoFinished(char* _szMapName)
{
    strncpy(g_szMapNameToLoadWhenDemoFinished, _szMapName, 20);
    g_szMapNameToLoadWhenDemoFinished[19] = 0;
}

void fn_vChangeViewPortPercent(unsigned char _ucVPIndex, unsigned int _ulMode, unsigned int _ulWhat, unsigned int _ulWidth, unsigned int _ulHeight, unsigned int _ulClipTop, unsigned int _ulClipLeft, unsigned int _ulClipBottom, unsigned int _ulClipRight, int _iPosX, int _iPosY);
void AGO_vAddParticle(unsigned int PartType, MTH3D_tdstVector_* p_stPosition, MTH3D_tdstVector_* p_stDirection, GLI_tdstMaterial_* hVisualMaterial, float parameter);
GLI_tdstMaterial_* fn_hGetVisualMaterialFromIndex(unsigned short uwIndex);
unsigned int AGO3_dwGetLastHandle(void);
void AGO3_vKill(int iHandle);
_SND_tdstBlockEvent* SND_fn_pstGetBlockEventFromId(unsigned int Id);
void SND_fn_vSetSwitchMaterial(int iNB);
int SND_fn_s32SendRequestSound(int s32_ObjectId, int s32_ChannelId, int s32_TypeId, _SND_tduRefEvt u_RefEvt, int s32_Prio, void (*pfn_Proc)(int));
void GLI_fn_SinusEffect_vSetFreqMesh(int _lXFreq, int _lYFreq, int _lZFreq);
void GLI_fn_SinusEffect_vSetFreqRLI(int _lXFreq, int _lYFreq, int _lZFreq);
void GLI_fn_SinusEffect_vSetAmplitude(MTH3D_tdstVector_* _p_stAmpVector);
void GLI_vSetSinusEffectOnRLIAmp(float xRed, float xGreen, float xBlue);
void GLI_vSetSinusEffectOnRLIBase(float xRed, float xGreen, float xBlue);
void GLI_fn_SinusEffect_vSetState(char _cState);
void GLI_fn_SinusEffect_vSetFlag(char _cFlag);
tdstObjectsTablesList_* fn_hGetObjectsTableOfFamilyByIndex(tdstFamilyList_* _hFamily, short _xIndex);
void fn_vReInitObjectTable(tdstObjectsTablesList_* hObjectTable);
void fn_vExchangeTwoObjectsInCurrentObjectsTable(HIE_tdstSuperObject_* p_stSuperObject, unsigned short w_ObjectA, unsigned short w_ObjectB);
char* FON_fn_szGetTextPointerForHandle(int hString);
void JFFTXT_vAddText(int StringNumber, MTH3D_tdstVector_* p_stPosition, char* pszString, unsigned int ulParameter);
void TXT_vSetColor(int StringNumber, unsigned long ulRed, unsigned long ulGreen, unsigned long ulBlue);
void TXT_vSetTransparence(int StringNumber, unsigned long ulTransparence);
void TXT_vDoFadeIn(int StringNumber);
void TXT_vDoFadeOut(int StringNumber);
void TXT_vSetFrameMode(int StringNumber, unsigned char bOnOff);
void fn_vMSLightSetColorRGBA(tdstMSLight_* h_MSLight, float xR, float xG, float xB, float xA);
void fn_vMSLightSetOnOff(tdstMSLight_* h_MSLight, unsigned char ucOnOff);
SECT_tdstListOfDNMLights_* fn_hMSLightGetLightNodeInSector(tdstMSLight_* _hMSLight);
void SECT_fn_vIsolateDNMLightsListNode(SECT_tdstListOfDNMLights_* hNode);
void SECT_fn_vAddTailDNMLightsListNode(HIE_tdstSuperObject_* hSector, SECT_tdstListOfDNMLights_* hNode);
void fn_vMSLightSetLocalLight(tdstMSLight_* h_MSLight, unsigned char bLocalLight);
void fn_vMSLightSetOnlyLocalLight(tdstMSLight_* h_MSLight, unsigned char bOnlyLocalLight);
HIE_tdstSuperObject_* GAM_fn_hGetCurrentSector(HIE_tdstSuperObject_* _hCharacter);
void fn_v_SetOneSpoImmediateTeleportation(HIE_tdstSuperObject_* _hLinkedSpo, MTH3D_tdstVector_* _p_stTranslation);
void fn_vComputeRotationMatrix(int iProcId, float xRelativeAngle, MTH3D_tdstVector_* pstAxis, MAT_tdstTransformation_* hRotationMatrix);
void HIE_fn_vUpdateGlobalMatrix(HIE_tdstSuperObject_* hSO);
void MAT_fn_vCompose(MAT_tdstTransformation_* _hDest, MAT_tdstTransformation_* _hA, MAT_tdstTransformation_* _hB);
void MAT_fn_vNormalize(MAT_tdstTransformation_* _hTransform);
void HIE_fn_vComputeNewRelativeMatrix(HIE_tdstSuperObject_* _hSprObj);
void fn_v_TranslateOneCharacterImmediateTeleportation(HIE_tdstSuperObject_* _hPerso, MTH3D_tdstVector_* _p_stTranslation);
void fn_vAddSubAnimation(HIE_tdstSuperObject_* _hCharacter, unsigned int ulNumberOfSubAnim, unsigned char bStop, unsigned int ulLoop, unsigned char bMerge, float xFrame);
void fn_vRemoveSubAnimation(HIE_tdstSuperObject_* _hCharacter, unsigned int ulNumberOfSubAnim);
void fn_vStopSubAnimationAtEnd(HIE_tdstSuperObject_* _hCharacter, unsigned int ulNumberOfSubAnim);
int lCreateCheapCharacterList(unsigned int ulMax, HIE_tdstSuperObject_* pRefObj);
void AddCheapCharacter(unsigned int ulInd, MTH3D_tdstVector_* pPos);
void ActivateCheapCharacter(unsigned int ulInd, unsigned int ulIndChar, unsigned char bActivate);
void fn_vUpdateCharacterSkinList(tdst3dData_* h_3dData, GLI_tdstMaterial_* hMaterial, long _xSkinIndex);
void fn_vToggleCinemascope(int bValue);
void fn_vChangeStorageBank(unsigned char ucStorageBank);
tdstAnim3d_* fn_p_stGetAnimInState(tdstState_* h_State);
tdstState_* fn_hMergeAnimForInterpolation(tdstAnim3d_* p_stPreviousAnim, unsigned short uwPreviousFrame, tdstState_* h_WantedState, unsigned short uwFirstFrameInWantedState, HIE_tdstSuperObject_* p_stSuperObject, unsigned int ulNbFramesForIntermAnim, float xNLParameter);
CINE_tdstCine_* CINE_fn_hGetCineAtIndex(int iPos);
void fn_vLaunchEngineCinematics(CINE_tdstCine_* hCine);
unsigned char CINE_fn_bIsCinePlaying(CINE_tdstCine_* hCine);

#define M_DEMO_READ(_p, _n) \
    memcpy((_p), (void*)gp_DEMO_CurrentPosInMemory, (_n)); \
    gp_DEMO_CurrentPosInMemory += (_n);

#define M_DEMO_SO_ELEMENT(_n) \
    (&((LST2_tdstAnchorToDEMO_tdxHandleToDemoSOElementOpt*)g_hDemoSOList)->hFirstElementOpt[_n])

#define M_DEMO_UNCOMPRESS_VECTOR(_p_stDst, _a_sSrc) \
    (_p_stDst)->xX = fn_fUncompressNumberInline((_a_sSrc)[0]); (_p_stDst)->xY = fn_fUncompressNumberInline((_a_sSrc)[1]); (_p_stDst)->xZ = fn_fUncompressNumberInline((_a_sSrc)[2]);

#define M_GetEngineObject(_hSO) \
    ((_hSO)->ulTypeOfLinkedObject != 2 ? NULL : (_hSO)->hLinkedObject.p_stCharacter)

inline HIE_tdstSuperObject_* fn_hGetSuperObjectInChannel(tdstAChannel_* hChannelArray, unsigned short uwChannel)
{
    return hChannelArray ? hChannelArray[uwChannel].hSupObject : NULL;
}

inline tdstState_* DEMO_hGetStateFromNumber(tdst3dData_* h_3dData, unsigned short iStateNumber)
{
    return iStateNumber < h_3dData->h_Family->hForStateArray.lNumberOfElementsOpt ? &h_3dData->h_Family->hForStateArray.hFirstElementOpt[iStateNumber] : NULL;
}

#pragma push
#pragma optimization_level 4
void DEMO_fn_vReadAndTreatAllExtendedFlag(unsigned short Demo_Flag)
{
    static char* pcFormerNewPosition;
    static GLI_tdstMaterial_* hSkinVisualMaterial;
    char szOutputMsg[8];

    if (g_DEMO_KeybTest != 2)
    {
        return;
    }
    M_DEMO_READ(&Demo_Flag, 2);
    Demo_Flag &= 0x7FFF;
    sprintf(szOutputMsg, "%2d\n", Demo_Flag);
    switch (Demo_Flag)
    {
    case 4:
        {
            unsigned char a10_ucParam[10];

            M_DEMO_READ(a10_ucParam, 10);
            fn_vChangeViewPortPercent(0, a10_ucParam[0], a10_ucParam[1], a10_ucParam[2], a10_ucParam[3], a10_ucParam[4],
                a10_ucParam[5], a10_ucParam[6], a10_ucParam[7], (signed char)a10_ucParam[8], (signed char)a10_ucParam[9]);
        }
        break;
    case 5:
        {
            unsigned short wSO_Number;
            unsigned char ucChannelNumber;
            unsigned char ucTransparencyValue;
            tdstAChannel_* hChannelArray;
            HIE_tdstSuperObject_* hModuleSuperObject;

            M_DEMO_READ(&wSO_Number, 2);
            M_DEMO_READ(&ucChannelNumber, 1);
            M_DEMO_READ(&ucTransparencyValue, 1);
            hChannelArray = M_DEMO_SO_ELEMENT(wSO_Number)->hCharacterSupObject->hLinkedObject.p_stCharacter->h_3dData->hArrayOfChannels;
            if (hChannelArray)
            {
                hModuleSuperObject = fn_hGetSuperObjectInChannel(hChannelArray, ucChannelNumber);
                if (hModuleSuperObject)
                {
                    hModuleSuperObject->ulFlags |= 0x10000;
                    hModuleSuperObject->fTransparenceLevel = (float)ucTransparencyValue;
                }
            }
        }
        break;
    case 6:
    case 7:
        {
            unsigned short wSO_Number;
            unsigned char ucChannelNumber;
            tdstAChannel_* hChannelArray;
            HIE_tdstSuperObject_* hModuleSuperObject;
            int lValue;

            M_DEMO_READ(&wSO_Number, 2);
            M_DEMO_READ(&ucChannelNumber, 1);
            hChannelArray = M_DEMO_SO_ELEMENT(wSO_Number)->hCharacterSupObject->hLinkedObject.p_stCharacter->h_3dData->hArrayOfChannels;
            if (hChannelArray)
            {
                hModuleSuperObject = fn_hGetSuperObjectInChannel(hChannelArray, ucChannelNumber);
                if (hModuleSuperObject)
                {
                    lValue = hModuleSuperObject->lDrawModeMask;
                    if (Demo_Flag == 6)
                    {
                        lValue &= ~8;
                    }
                    else
                    {
                        lValue |= 8;
                        hModuleSuperObject->ulFlags &= ~0x10000;
                    }
                    hModuleSuperObject->lDrawModeMask = lValue;
                }
            }
        }
        break;
    case 8:
    case 9:
    case 26:
        {
            unsigned short wSO_Number;
            unsigned char ucChannelNumber;
            MTH3D_tdstVector_ stTranslationVector;
            tdstDemoCompressedTransform_ stCompressedTransform;

            g_aRemindedMoveModule[g_iNbMoveModule] = gp_DEMO_CurrentPosInMemory - 2; g_iNbMoveModule++;
            if (g_iNbMoveModule >= 20)
            {
                g_iNbMoveModule--;
            }
            memset(&stTranslationVector, 0, 12);
            M_DEMO_READ(&wSO_Number, 2);
            M_DEMO_READ(&ucChannelNumber, 1);
            if (Demo_Flag == 8)
            {
                M_DEMO_READ(&stTranslationVector, 12);
            }
            else if (Demo_Flag == 26)
            {
                fn_vDemoReadCompressedTransform(&stCompressedTransform);
            }
        }
        break;
    case 10:
        {
            unsigned short uwMaterialIndex;
            unsigned short uwShort;
            unsigned int PartType;
            MTH3D_tdstVector_ stPosition;
            MTH3D_tdstVector_ stDirection;
            short a3_fCompressedVector[3];
            short* param0;
            float xParameter;
            GLI_tdstMaterial_* hVisualMaterial;

            M_DEMO_READ(&uwShort, 2);
            PartType = uwShort;
            M_DEMO_READ(a3_fCompressedVector, 6);
            param0 = a3_fCompressedVector;
            M_DEMO_UNCOMPRESS_VECTOR(&stPosition, param0)
            M_DEMO_READ(a3_fCompressedVector, 6);
            param0 = a3_fCompressedVector;
            M_DEMO_UNCOMPRESS_VECTOR(&stDirection, param0)
            M_DEMO_READ(&uwMaterialIndex, 2);
            M_DEMO_READ(&uwShort, 2);
            xParameter = fn_fUncompressNumberInline(uwShort);
            hVisualMaterial = fn_hGetVisualMaterialFromIndex(uwMaterialIndex);
            if (PartType != 110)
            {
                if (PartType != 125 || stPosition.xY < 50.0f || ((int)xParameter >= 8 && (int)xParameter < 18))
                {
                    AGO_vAddParticle(PartType, &stPosition, &stDirection, hVisualMaterial, xParameter);
                }
                else
                {
                    stPosition.xY += 100.0f;
                    stDirection.xY += 100.0f;
                    AGO_vAddParticle(PartType, &stPosition, &stDirection, hVisualMaterial, xParameter);
                }
            }
        }
        break;
    case 42:
        {
            int iAGOHandle;
            int iTranslatedAGOHandle;

            M_DEMO_READ(&iAGOHandle, 4);
            iTranslatedAGOHandle = AGO3_dwGetLastHandle();
            g_as32DemoAGOTable[iAGOHandle] = iTranslatedAGOHandle;
        }
        break;
    case 43:
        {
            int iAGOHandle;
            int iTranslatedAGOHandle;

            M_DEMO_READ(&iAGOHandle, 4);
            iTranslatedAGOHandle = g_as32DemoAGOTable[iAGOHandle];
            g_as32DemoAGOTable[iAGOHandle] = -1;
            AGO3_vKill(iTranslatedAGOHandle);
        }
        break;
    case 11:
        {
            short wSO_Number;
            _SND_tduRefEvt uRefEvt;
            int lSoundObjetType;
            int temposwitch;

            M_DEMO_READ(&wSO_Number, 2);
            M_DEMO_READ(&lSoundObjetType, 4);
            M_DEMO_READ(&temposwitch, 4);
            M_DEMO_READ(&uRefEvt, 4);
            uRefEvt.pstPtr = SND_fn_pstGetBlockEventFromId(uRefEvt.Id);
            SND_fn_vSetSwitchMaterial(temposwitch);
            if (wSO_Number == -1)
            {
                SND_fn_s32SendRequestSound(-1, -1, lSoundObjetType, uRefEvt, 0, 0);
            }
            else
            {
                SND_fn_s32SendRequestSound((int)M_DEMO_SO_ELEMENT(wSO_Number)->hCharacterSupObject, -1, lSoundObjetType, uRefEvt, 0, 0);
            }
        }
        break;
    case 12:
        {
            unsigned char ucSubCommand;
            char cChar;
            int l1;
            int l2;
            int l3;
            MTH3D_tdstVector_ stV;
            float x1;
            float x2;
            float x3;

            M_DEMO_READ(&ucSubCommand, 1);
            switch (ucSubCommand)
            {
            case 1:
                M_DEMO_READ(&l1, 4);
                M_DEMO_READ(&l2, 4);
                M_DEMO_READ(&l3, 4);
                GLI_fn_SinusEffect_vSetFreqMesh(l1, l2, l3);
                GLI_fn_SinusEffect_vSetFreqRLI(l1, l2, l3);
                break;
            case 2:
                M_DEMO_READ(&stV, 12);
                GLI_fn_SinusEffect_vSetAmplitude(&stV);
                break;
            case 3:
                M_DEMO_READ(&x1, 4);
                M_DEMO_READ(&x2, 4);
                M_DEMO_READ(&x3, 4);
                GLI_vSetSinusEffectOnRLIAmp(x1, x2, x3);
                break;
            case 4:
                M_DEMO_READ(&x1, 4);
                M_DEMO_READ(&x2, 4);
                M_DEMO_READ(&x3, 4);
                GLI_vSetSinusEffectOnRLIBase(x1, x2, x3);
                break;
            case 5:
                M_DEMO_READ(&cChar, 1);
                GLI_fn_SinusEffect_vSetState(cChar);
                break;
            case 6:
                M_DEMO_READ(&cChar, 1);
                GLI_fn_SinusEffect_vSetFlag(cChar);
                break;
            }
        }
        break;
    case 13:
        {
            short wSO_Number;
            unsigned int ulFlagId;
            unsigned char ucSet;
            unsigned int ulFlag;
            unsigned int ulFlags;
            unsigned int* p_ulFlags;

            M_DEMO_READ(&wSO_Number, 2);
            M_DEMO_READ(&ulFlagId, 4);
            M_DEMO_READ(&ucSet, 1);
            p_ulFlags = &M_DEMO_SO_ELEMENT(wSO_Number)->hCharacterSupObject->ulFlags;
            ulFlag = 1 << ulFlagId;
            ulFlags = *p_ulFlags;
            if (ucSet)
            {
                ulFlags |= ulFlag;
            }
            else
            {
                ulFlags &= ~ulFlag;
            }
            *p_ulFlags = ulFlags;
        }
        break;
    case 14:
        {
            short wSO_Number;
            int lDrawMask;
            tdstDemoSOList_* p_stListElement;

            M_DEMO_READ(&wSO_Number, 2);
            M_DEMO_READ(&lDrawMask, 4);
            p_stListElement = M_DEMO_SO_ELEMENT(wSO_Number);
            p_stListElement->hCharacterSupObject->lDrawModeMask = lDrawMask;
            if (p_stListElement->hCharacterSupObject->ulTypeOfLinkedObject == 2)
            {
                p_stListElement->hCharacterSupObject->hLinkedObject.p_stCharacter->h_3dData->lDrawMask = lDrawMask;
            }
        }
        break;
    case 15:
        {
            short wSO_Number;
            short uwTableIndex;
            tdstDemoSOList_* p_stListElement;

            M_DEMO_READ(&wSO_Number, 2);
            M_DEMO_READ(&uwTableIndex, 2);
            p_stListElement = M_DEMO_SO_ELEMENT(wSO_Number);
            p_stListElement->hCharacterSupObject->hLinkedObject.p_stCharacter->h_3dData->h_CurrentObjectsTable =
                fn_hGetObjectsTableOfFamilyByIndex(p_stListElement->hCharacterSupObject->hLinkedObject.p_stCharacter->h_3dData->h_Family, uwTableIndex);
        }
        break;
    case 35:
        {
            unsigned short wSO_Number;
            unsigned short uwTableIndex;
            unsigned short uwFamilyIndex;
            int i;
            tdstFamilyList_* hFamily;

            M_DEMO_READ(&wSO_Number, 2);
            M_DEMO_READ(&uwTableIndex, 2);
            M_DEMO_READ(&uwFamilyIndex, 2);
            for (i = 0, hFamily = g_stEngineStructure.hFamilyList.hFirstElementDyn; i < uwFamilyIndex; i++, hFamily = hFamily->hNextBrotherDyn);
            fn_vReInitObjectTable(&hFamily->hForObjectsTablesList.hFirstElementOpt[uwTableIndex]);
        }
        break;
    case 36:
        {
            short wSO_Number;
            tdstDemoSOList_* p_stListElement;
            unsigned char ucObj1;
            unsigned char ucObj2;

            M_DEMO_READ(&wSO_Number, 2);
            p_stListElement = M_DEMO_SO_ELEMENT(wSO_Number);
            M_DEMO_READ(&ucObj1, 1);
            M_DEMO_READ(&ucObj2, 1);
            fn_vExchangeTwoObjectsInCurrentObjectsTable(p_stListElement->hCharacterSupObject, ucObj1, ucObj2);
        }
        break;
    case 16:
    case 27:
    case 28:
        {
            int iStringNumber;
            unsigned int ulStringLen;
            float xParameter;
            int NumeroVp;
            int hText;
            MTH3D_tdstVector_ stPosition;
            char* p_szString;
            char* szTableString;

            M_DEMO_READ(&NumeroVp, 4);
            M_DEMO_READ(&iStringNumber, 4);
            M_DEMO_READ(&stPosition, 12);
            M_DEMO_READ(&xParameter, 4);
            if (Demo_Flag == 27)
            {
                M_DEMO_READ(&ulStringLen, 4);
                hText = -1;
                p_szString = (char*)gp_DEMO_CurrentPosInMemory;
                gp_DEMO_CurrentPosInMemory += ulStringLen;
            }
            else if (Demo_Flag == 16)
            {
                M_DEMO_READ(&hText, 4);
                p_szString = FON_fn_szGetTextPointerForHandle(hText);
            }
            else if (Demo_Flag == 28)
            {
                M_DEMO_READ(&hText, 4);
                M_DEMO_READ(&ulStringLen, 4);
                szTableString = (char*)gp_DEMO_CurrentPosInMemory;
                gp_DEMO_CurrentPosInMemory += ulStringLen;
                p_szString = FON_fn_szGetTextPointerForHandle(hText);
                strcpy(p_szString, szTableString);
            }
            if ((hText == -1 || hText >= 20000) && strcmp(p_szString, "\\f3:a") != 0)
            {
                JFFTXT_vAddText(iStringNumber, &stPosition, p_szString, (unsigned int)xParameter);
            }
        }
        break;
    case 17:
        {
            int iStringNumber;
            unsigned int ulRed;
            unsigned int ulGreen;
            unsigned int ulBlue;

            M_DEMO_READ(&iStringNumber, 4);
            M_DEMO_READ(&ulRed, 4);
            M_DEMO_READ(&ulGreen, 4);
            M_DEMO_READ(&ulBlue, 4);
            TXT_vSetColor(iStringNumber, ulRed, ulGreen, ulBlue);
        }
        break;
    case 18:
        {
            int iStringNumber;
            unsigned int ulTransparence;

            M_DEMO_READ(&iStringNumber, 4);
            M_DEMO_READ(&ulTransparence, 4);
            TXT_vSetTransparence(iStringNumber, ulTransparence);
        }
        break;
    case 19:
        {
            int iStringNumber;

            M_DEMO_READ(&iStringNumber, 4);
            TXT_vDoFadeIn(iStringNumber);
        }
        break;
    case 20:
        {
            int iStringNumber;

            M_DEMO_READ(&iStringNumber, 4);
            TXT_vDoFadeOut(iStringNumber);
        }
        break;
    case 21:
        {
            int iStringNumber;
            int bFrameMode;

            M_DEMO_READ(&iStringNumber, 4);
            M_DEMO_READ(&bFrameMode, 4);
            TXT_vSetFrameMode(iStringNumber, bFrameMode);
        }
        break;
    case 22:
        {
            short wSO_Number;
            GEO_tdstColor_ stColor;
            HIE_tdstSuperObject_* p_SuperObjPersoTreated;
            tdstMSLight_* h_MSLight;

            M_DEMO_READ(&wSO_Number, 2);
            M_DEMO_READ(&stColor, 16);
            p_SuperObjPersoTreated = M_DEMO_SO_ELEMENT(wSO_Number)->hCharacterSupObject;
            h_MSLight = M_GetEngineObject(p_SuperObjPersoTreated)->h_MSLight;
            fn_vMSLightSetColorRGBA(h_MSLight, stColor.xR, stColor.xG, stColor.xB, stColor.xA);
        }
        break;
    case 23:
        {
            short wSO_Number;
            short bOnOff;
            HIE_tdstSuperObject_* p_SuperObjPersoTreated;
            tdstMSLight_* h_MSLight;

            M_DEMO_READ(&wSO_Number, 2);
            M_DEMO_READ(&bOnOff, 2);
            p_SuperObjPersoTreated = M_DEMO_SO_ELEMENT(wSO_Number)->hCharacterSupObject;
            h_MSLight = M_GetEngineObject(p_SuperObjPersoTreated)->h_MSLight;
            fn_vMSLightSetOnOff(h_MSLight, bOnOff);
        }
        break;
    case 24:
        {
            short wSO_Number;
            short bLocal;
            short bOnlyLocal;
            tdstMSLight_* h_MSLight;
            HIE_tdstSuperObject_* p_SuperObjPersoTreated;
            HIE_tdstSuperObject_* hSector;

            M_DEMO_READ(&wSO_Number, 2);
            M_DEMO_READ(&bLocal, 2);
            M_DEMO_READ(&bOnlyLocal, 2);
            p_SuperObjPersoTreated = M_DEMO_SO_ELEMENT(wSO_Number)->hCharacterSupObject;
            h_MSLight = M_GetEngineObject(p_SuperObjPersoTreated)->h_MSLight;
            if (bLocal)
            {
                SECT_fn_vIsolateDNMLightsListNode(fn_hMSLightGetLightNodeInSector(h_MSLight));
                if (bOnlyLocal) p_SuperObjPersoTreated->ulFlags |= 0x20000; else p_SuperObjPersoTreated->ulFlags &= ~0x20000;
                fn_vMSLightSetLocalLight(h_MSLight, 1);
                fn_vMSLightSetOnlyLocalLight(h_MSLight, bOnlyLocal);
            }
            else
            {
                hSector = GAM_fn_hGetCurrentSector(p_SuperObjPersoTreated);
                if (bOnlyLocal) p_SuperObjPersoTreated->ulFlags |= 0x20000; else p_SuperObjPersoTreated->ulFlags &= ~0x20000;
                if (hSector)
                {
                    SECT_fn_vIsolateDNMLightsListNode(fn_hMSLightGetLightNodeInSector(h_MSLight));
                    SECT_fn_vAddTailDNMLightsListNode(hSector, fn_hMSLightGetLightNodeInSector(h_MSLight));
                }
                fn_vMSLightSetLocalLight(h_MSLight, 0);
                fn_vMSLightSetOnlyLocalLight(h_MSLight, bOnlyLocal);
            }
        }
        break;
    case 25:
        {
            short wSO_Number;
            MTH3D_tdstVector_ stTranslationVector;

            M_DEMO_READ(&wSO_Number, 2);
            M_DEMO_READ(&stTranslationVector, 12);
            fn_v_SetOneSpoImmediateTeleportation(M_DEMO_SO_ELEMENT(wSO_Number)->hCharacterSupObject, &stTranslationVector);
        }
        break;
    case 44:
        {
            short wSO_Number;
            unsigned short u16Type;
            short s16CompressedFloat;
            float xParameter;
            tdstDemoSOList_* p_stListElement;
            MAT_tdstTransformation_ stRotationMatrix;
            HIE_tdstSuperObject_* hSpo;
            MAT_tdstTransformation_* hGlobalMatrix;

            M_DEMO_READ(&wSO_Number, 2);
            M_DEMO_READ(&u16Type, 2);
            M_DEMO_READ(&s16CompressedFloat, 2);
            xParameter = fn_fUncompressNumberInline(s16CompressedFloat);
            p_stListElement = M_DEMO_SO_ELEMENT(wSO_Number);
            fn_vComputeRotationMatrix(u16Type, xParameter, NULL, &stRotationMatrix);
            hSpo = p_stListElement->hCharacterSupObject;
            HIE_fn_vUpdateGlobalMatrix(hSpo);
            hGlobalMatrix = hSpo->hGlobalMatrix;
            MAT_fn_vCompose(hGlobalMatrix, hGlobalMatrix, &stRotationMatrix);
            MAT_fn_vNormalize(hGlobalMatrix);
            hSpo->lLastComputeFrame = HIE_gs_lCurrentFrame;
            HIE_fn_vComputeNewRelativeMatrix(hSpo);
        }
        break;
    case 38:
        {
            short wSO_Number;
            MTH3D_tdstVector_ stTranslationVector;

            M_DEMO_READ(&wSO_Number, 2);
            M_DEMO_READ(&stTranslationVector, 12);
            fn_v_TranslateOneCharacterImmediateTeleportation(M_DEMO_SO_ELEMENT(wSO_Number)->hCharacterSupObject, &stTranslationVector);
        }
        break;
    case 29:
        {
            short wSO_Number;
            unsigned short u16SubAnim;
            unsigned short u16LoopAndFlags;
            short s16Frame;
            tdstDemoSOList_* p_stListElement;
            unsigned char bMerge;
            unsigned int ulLoop;

            M_DEMO_READ(&wSO_Number, 2);
            M_DEMO_READ(&u16SubAnim, 2);
            M_DEMO_READ(&u16LoopAndFlags, 2);
            M_DEMO_READ(&s16Frame, 2);
            p_stListElement = M_DEMO_SO_ELEMENT(wSO_Number);
            if (u16LoopAndFlags & 0x4000) bMerge = 1; else bMerge = 0;
            ulLoop = u16LoopAndFlags & 0x3FFF;
            fn_vAddSubAnimation(p_stListElement->hCharacterSupObject, u16SubAnim, 0, ulLoop, bMerge, fn_fUncompressNumberInline(s16Frame));
        }
        break;
    case 30:
    case 31:
        {
            short wSO_Number;
            unsigned short u16SubAnim;
            tdstDemoSOList_* p_stListElement;

            M_DEMO_READ(&wSO_Number, 2);
            M_DEMO_READ(&u16SubAnim, 2);
            p_stListElement = M_DEMO_SO_ELEMENT(wSO_Number);
            if (Demo_Flag == 30)
            {
                fn_vRemoveSubAnimation(p_stListElement->hCharacterSupObject, u16SubAnim);
            }
            else if (Demo_Flag == 31)
            {
                fn_vStopSubAnimationAtEnd(p_stListElement->hCharacterSupObject, u16SubAnim);
            }
        }
        break;
    case 32:
        {
            short wSO_Number;
            unsigned char u8Max;

            M_DEMO_READ(&wSO_Number, 2);
            M_DEMO_READ(&u8Max, 1);
            lCreateCheapCharacterList(u8Max, M_DEMO_SO_ELEMENT(wSO_Number)->hCharacterSupObject);
        }
        break;
    case 33:
        {
            unsigned char ucListIndex;
            short a3_fCompressedVector[3];
            short* param0;
            MTH3D_tdstVector_ stPosition;

            M_DEMO_READ(&ucListIndex, 1);
            M_DEMO_READ(a3_fCompressedVector, 6);
            param0 = a3_fCompressedVector;
            M_DEMO_UNCOMPRESS_VECTOR(&stPosition, param0)
            AddCheapCharacter(ucListIndex, &stPosition);
        }
        break;
    case 34:
        {
            unsigned char ucListIndex;
            unsigned char ucCharIndex;
            unsigned char bActivate;

            M_DEMO_READ(&ucListIndex, 1);
            M_DEMO_READ(&ucCharIndex, 1);
            M_DEMO_READ(&bActivate, 1);
            ActivateCheapCharacter(ucListIndex, ucCharIndex, bActivate);
        }
        break;
    case 37:
        {
            char* pcNewPosition;

            pcNewPosition = DEMO_pcGetNextFlowSegment();
            gp_DEMO_CurrentPosInMemory = (int)pcNewPosition;
            pcFormerNewPosition = pcNewPosition;
        }
        break;
    case 39:
        {
            short wSO_Number;
            unsigned char ucBitIndex;
            unsigned char bSetOrClear;
            unsigned int ulMask;
            unsigned int ulCurrentBits;
            tdstStandardGame_* hStdGame;
            tdstDemoSOList_* p_stListElement;

            M_DEMO_READ(&wSO_Number, 2);
            M_DEMO_READ(&ucBitIndex, 1);
            p_stListElement = M_DEMO_SO_ELEMENT(wSO_Number);
            bSetOrClear = (ucBitIndex & 0x80) != 0;
            ucBitIndex &= 0x7F;
            ulMask = 1 << ucBitIndex;
            hStdGame = p_stListElement->hCharacterSupObject->hLinkedObject.p_stCharacter->h_StandardGame;
            ulCurrentBits = hStdGame->ulCustomBits;
            if (bSetOrClear)
            {
                ulCurrentBits |= ulMask;
            }
            else
            {
                ulCurrentBits &= ~ulMask;
            }
            hStdGame->ulCustomBits = ulCurrentBits;
        }
        break;
    case 40:
        {
            short wSO_Number;
            unsigned short uwBlockId;
            tdstDemoSOList_* p_stListElement;

            M_DEMO_READ(&wSO_Number, 2);
            M_DEMO_READ(&uwBlockId, 2);
            p_stListElement = M_DEMO_SO_ELEMENT(wSO_Number);
            hSkinVisualMaterial = fn_hGetVisualMaterialFromIndex(uwBlockId);
            fn_vUpdateCharacterSkinList(p_stListElement->hCharacterSupObject->hLinkedObject.p_stCharacter->h_3dData, hSkinVisualMaterial, 0);
        }
        break;
    case 41:
        {
            short wSO_Number;
            unsigned char ucIndex;

            M_DEMO_READ(&wSO_Number, 2);
            M_DEMO_READ(&ucIndex, 1);
            fn_vUpdateCharacterSkinList(M_DEMO_SO_ELEMENT(wSO_Number)->hCharacterSupObject->hLinkedObject.p_stCharacter->h_3dData, hSkinVisualMaterial, (short)ucIndex);
        }
        break;
    case 45:
        {
            unsigned char ucMode;

            M_DEMO_READ(&ucMode, 1);
            fn_vToggleCinemascope(ucMode);
        }
        break;
    case 46:
        {
            unsigned short wSO_Number;
            unsigned short u16TmpStateId;
            unsigned short u16PreviousStateNumber;
            unsigned short uwPreviousFrame;
            unsigned short u16WantedStateNumber;
            unsigned short u16NbFrames;
            short s16CompressedNLParameter;
            unsigned short uwFirstFrameInWantedState;
            HIE_tdstSuperObject_* hSO;
            tdstState_* h_PreviousState;
            tdstState_* h_WantedState;
            unsigned int ulNbFramesForIntermAnim;
            float xNLParameter;
            tdstState_* h_ResultState;

            M_DEMO_READ(&wSO_Number, 2);
            M_DEMO_READ(&u16TmpStateId, 2);
            M_DEMO_READ(&u16PreviousStateNumber, 2);
            M_DEMO_READ(&uwPreviousFrame, 2);
            M_DEMO_READ(&u16WantedStateNumber, 2);
            M_DEMO_READ(&uwFirstFrameInWantedState, 2);
            M_DEMO_READ(&u16NbFrames, 2);
            M_DEMO_READ(&s16CompressedNLParameter, 2);
            hSO = M_DEMO_SO_ELEMENT(wSO_Number)->hCharacterSupObject;
            h_PreviousState = DEMO_hGetStateFromNumber(hSO->hLinkedObject.p_stCharacter->h_3dData, u16PreviousStateNumber);
            h_WantedState = DEMO_hGetStateFromNumber(hSO->hLinkedObject.p_stCharacter->h_3dData, u16WantedStateNumber);
            ulNbFramesForIntermAnim = u16NbFrames;
            xNLParameter = fn_fUncompressNumberInline(s16CompressedNLParameter);
            fn_vChangeStorageBank(hSO->hLinkedObject.p_stCharacter->h_3dData->h_Family->ucStorageBank);
            h_ResultState = fn_hMergeAnimForInterpolation(fn_p_stGetAnimInState(h_PreviousState), uwPreviousFrame, h_WantedState, uwFirstFrameInWantedState, hSO, ulNbFramesForIntermAnim, xNLParameter);
            a_hTemporaryStateCorrespondance[u16TmpStateId] = (int)h_ResultState;
            printf("-> tmp st %08x\n", h_ResultState);
        }
        break;
    case 47:
        {
            short s16CineNumber;
            CINE_tdstCine_* hCine;

            M_DEMO_READ(&s16CineNumber, 2);
            hCine = CINE_fn_hGetCineAtIndex(s16CineNumber);
            fn_vLaunchEngineCinematics(hCine);
        }
        break;
    case 48:
        {
            short s16CineNumber;
            CINE_tdstCine_* hCine;

            M_DEMO_READ(&s16CineNumber, 2);
            hCine = CINE_fn_hGetCineAtIndex(s16CineNumber);
            CINE_fn_bIsCinePlaying(hCine);
        }
        break;
    default:
        printf("unknown extended demo flag:0x%04x\n", Demo_Flag);
        break;
    }
}
#pragma pop

void DEMO_fn_vReadAndChangeActivationDesactivation(HIE_tdstSuperObject_* hSO)
{
    unsigned short wSO_Number;
    unsigned short Demo_Flag;
    tdstEngineObject_* p_stObj;
    unsigned char ucChannelNumber;
    HIE_tdstSuperObject_* hChannelSO;

    wSO_Number = 0;
    Demo_Flag = 0;
    if (g_DEMO_KeybTest == 2)
    {
        memcpy(&Demo_Flag, (void*)gp_DEMO_CurrentPosInMemory, 2);
        gp_DEMO_CurrentPosInMemory += 2;
        memcpy(&wSO_Number, (void*)gp_DEMO_CurrentPosInMemory, 2);
        gp_DEMO_CurrentPosInMemory += 2;
        p_stObj = hSO->hLinkedObject.p_stCharacter;
        if ((Demo_Flag & 0x100) == 0x100 ? 1 : 0)
        {
            p_stObj->h_StandardGame->ucMiscFlags |= 4;
            PLA_fn_bDoAnimPlayerForCharacter(hSO, 1, 0);
        }
        if ((Demo_Flag & 0x200) == 0x200 ? 1 : 0)
        {
            p_stObj->h_StandardGame->ucMiscFlags &= ~4;
            PLA_fn_vDesInitAllChildOfCharacter(hSO, p_stObj);
        }
        if ((Demo_Flag & 0x400) == 0x400 ? 1 : 0)
        {
            memcpy(&ucChannelNumber, (void*)gp_DEMO_CurrentPosInMemory, 1);
            gp_DEMO_CurrentPosInMemory += 1;
            hChannelSO = fn_hGetChannelSuperObject(hSO->hLinkedObject.p_stCharacter->h_3dData, ucChannelNumber);
            if (hChannelSO)
            {
                hChannelSO->ulFlags &= ~0x83;
            }
        }
        if ((Demo_Flag & 0x800) == 0x800 ? 1 : 0)
        {
            memcpy(&ucChannelNumber, (void*)gp_DEMO_CurrentPosInMemory, 1);
            gp_DEMO_CurrentPosInMemory += 1;
            hChannelSO = fn_hGetChannelSuperObject(hSO->hLinkedObject.p_stCharacter->h_3dData, ucChannelNumber);
            if (hChannelSO)
            {
                hChannelSO->ulFlags |= 0x83;
            }
        }
    }
}

void DEMO_fn_vReadAlwaysActivationDesactivation(HIE_tdstSuperObject_* hSO)
{
    unsigned short wSO_Number;
    MAT_tdstTransformation_ p_stPosMatrix;
    tduDemoV stTempVector;
    int otObjectModelType;
    unsigned short Demo_Flag;
    short wAlwaysNumber;

    wSO_Number = 0;
    Demo_Flag = 0;
    MAT_fn_vSetIdentity(&p_stPosMatrix);
    if (g_DEMO_KeybTest == 2)
    {
        memcpy(&Demo_Flag, (void*)gp_DEMO_CurrentPosInMemory, 2);
        gp_DEMO_CurrentPosInMemory += 2;
        memcpy(&wSO_Number, (void*)gp_DEMO_CurrentPosInMemory, 2);
        gp_DEMO_CurrentPosInMemory += 2;
        memcpy(&wAlwaysNumber, (void*)gp_DEMO_CurrentPosInMemory, 2);
        gp_DEMO_CurrentPosInMemory += 2;
        if ((Demo_Flag & 0x100) == 0x100 ? 1 : 0)
        {
            memcpy(&otObjectModelType, (void*)gp_DEMO_CurrentPosInMemory, 4);
            gp_DEMO_CurrentPosInMemory += 4;
            memcpy(&stTempVector, (void*)gp_DEMO_CurrentPosInMemory, 12);
            gp_DEMO_CurrentPosInMemory += 12;
            DEMO_vSetTranslation(&p_stPosMatrix, &stTempVector);
            fn_p_stDemoAllocateAlways(otObjectModelType, gp_stDynamicWorld, MC_fn_hGetCharacterInMainCharacterNode(MC_fn_hGetFirstMainCharNode()), 0, &p_stPosMatrix, wAlwaysNumber);
            hSO->hLinkedObject.p_stCharacter->h_StandardGame->ucMiscFlags |= 2;
        }
        if ((Demo_Flag & 0x200) == 0x200 ? 1 : 0)
        {
            fn_vKillEngineObjectOrAlwaysByPointer(hSO->hLinkedObject.p_stCharacter);
        }
    }
}

/* Rayman 2's fn_vDecompressVector, inlined (one retail line). Retail register
   use needs the X component written as '+=' (the call passes the same vector
   as source and destination). */
inline void fn_vDecompressVector(MTH3D_tdstVector_* _p_stVector, char* _p_cCompressedVector, MTH3D_tdstVector_* _p_stPreviousVector)
{
    _p_stVector->xX += _p_cCompressedVector[0] / 128.0f;
    _p_stVector->xY = _p_stPreviousVector->xY + _p_cCompressedVector[1] / 128.0f;
    _p_stVector->xZ = _p_stPreviousVector->xZ + _p_cCompressedVector[2] / 128.0f;
}

void DEMO_fn_vGetACompleteCharacterPosition(HIE_tdstSuperObject_* hSO)
{
    tdstDemoCompressedTransform_ stCompressedTransform;
    MAT_tdstTransformation_ stNewlyReadTransform;
    tduDemoV stTranslation;
    tduDemoV stDeltaTranslation;
    char szOutputMsg[8];
    char a3_cCoef[3];
    short wStateNumber;
    unsigned short wSO_Number;
    unsigned short uwForcedFrame;
    unsigned short Demo_Flag;
    unsigned char ucSO_Number;
    tdstDemoSOList_* p_stListElement;
    tdst3dData_* h3dData;
    unsigned char bIsCamera;
    MAT_tdstTransformation_* hMatrix;
    tdstState_* p_stTmpState;
    float xForcedFrame;
    int* pY;
    int* pZ;
    int* pSrc;
    float xInvNorm;

    h3dData = hSO->hLinkedObject.p_stCharacter->h_3dData;
    wStateNumber = 0;
    wSO_Number = 0;
    Demo_Flag = 0;
    if (g_DEMO_KeybTest != 2 || g_iNbFramesToWaitBeforePlaying != 0)
        return;
    p_stListElement = DEMO_p_stFindSO(hSO);
    hMatrix = hSO->hLocalMatrix;
    memcpy(&Demo_Flag, (void*)gp_DEMO_CurrentPosInMemory, 2);
    gp_DEMO_CurrentPosInMemory += 2;
    bIsCamera = (unsigned char)CAM_fn_bSuperObjectIsACamera(hSO);
    if (((Demo_Flag & 0x2000) == 0x2000 ? 1 : 0))
    {
        memcpy(&ucSO_Number, (void*)gp_DEMO_CurrentPosInMemory, 1);
        gp_DEMO_CurrentPosInMemory += 1;
        wSO_Number = ucSO_Number;
    }
    else
    {
        memcpy(&wSO_Number, (void*)gp_DEMO_CurrentPosInMemory, 2);
        gp_DEMO_CurrentPosInMemory += 2;
    }
    if (((Demo_Flag & 0x10) == 0x10 ? 1 : 0))
    {
        memcpy(&p_stListElement->_stTrs, (void*)gp_DEMO_CurrentPosInMemory, 12);
        gp_DEMO_CurrentPosInMemory += 12;
        DEMO_vSetTranslation(hMatrix, (tduDemoV*)&p_stListElement->_stTrs);
    }
    if (((Demo_Flag & 0x20) == 0x20 ? 1 : 0))
    {
        memcpy(a3_cCoef, (void*)gp_DEMO_CurrentPosInMemory, 3);
        gp_DEMO_CurrentPosInMemory += 3;
        fn_vDecompressVector(&p_stListElement->_stTrs, a3_cCoef, &p_stListElement->_stTrs);
        DEMO_vSetTranslation(hMatrix, (tduDemoV*)&p_stListElement->_stTrs);
    }
    if (((Demo_Flag & 0x40) == 0x40 ? 1 : 0))
    {
        memcpy(&stTranslation, (void*)gp_DEMO_CurrentPosInMemory, 12);
        gp_DEMO_CurrentPosInMemory += 12;
        fn_vDemoReadCompressedTransform(&stCompressedTransform);
        stDeltaTranslation.v.xX = stTranslation.v.xX - p_stListElement->_stTrs.xX;
        stDeltaTranslation.v.xY = stTranslation.v.xY - p_stListElement->_stTrs.xY;
        stDeltaTranslation.v.xZ = stTranslation.v.xZ - p_stListElement->_stTrs.xZ;
    }
    if (((Demo_Flag & 0x80) == 0x80 ? 1 : 0))
    {
        fn_vDemoReadCompressedTransform(&stCompressedTransform);
    }
    fn_vDecompressTransform(&stNewlyReadTransform, &stCompressedTransform);
    memcpy(&p_stListElement->stCompressedTransform, &stCompressedTransform, 42);
    if (((Demo_Flag & 0x80) == 0x80 ? 1 : 0))
    {
        pSrc = (int*)&stNewlyReadTransform.stTransformMatrix.stCol_3;
        stDeltaTranslation.i[0] = pSrc[0];
        stDeltaTranslation.i[1] = pSrc[1];
        stDeltaTranslation.i[2] = pSrc[2];
        stTranslation.v.xX = p_stListElement->_stTrs.xX + stDeltaTranslation.v.xX;
        stTranslation.v.xY = p_stListElement->_stTrs.xY + stDeltaTranslation.v.xY;
        stTranslation.v.xZ = p_stListElement->_stTrs.xZ + stDeltaTranslation.v.xZ;
    }
    *hMatrix = stNewlyReadTransform;
    pY = &stTranslation.i[1];
    pZ = &stTranslation.i[2];
    *(int*)&hMatrix->stTransformMatrix.stCol_3.xX = stTranslation.i[0];
    *(int*)&hMatrix->stTransformMatrix.stCol_3.xY = *pY;
    *(int*)&hMatrix->stTransformMatrix.stCol_3.xZ = *pZ;
    *(int*)&p_stListElement->_stTrs.xX = stTranslation.i[0];
    *(int*)&p_stListElement->_stTrs.xY = *pY;
    *(int*)&p_stListElement->_stTrs.xZ = *pZ;
    if (bIsCamera)
    {
        xInvNorm = 1.0f / MTH_fn_xSqrtOpt2(MTH4D_fn_xSqrVector(&hMatrix->stTransformMatrix.stCol_0));
        hMatrix->stTransformMatrix.stCol_0.xX = xInvNorm * hMatrix->stTransformMatrix.stCol_0.xX;
        hMatrix->stTransformMatrix.stCol_0.xY = xInvNorm * hMatrix->stTransformMatrix.stCol_0.xY;
        hMatrix->stTransformMatrix.stCol_0.xZ = xInvNorm * hMatrix->stTransformMatrix.stCol_0.xZ;
        hMatrix->stTransformMatrix.stCol_0.xW = 1.0f;
        xInvNorm = 1.0f / MTH_fn_xSqrtOpt2(MTH4D_fn_xSqrVector(&hMatrix->stTransformMatrix.stCol_1));
        hMatrix->stTransformMatrix.stCol_1.xX = xInvNorm * hMatrix->stTransformMatrix.stCol_1.xX;
        hMatrix->stTransformMatrix.stCol_1.xY = xInvNorm * hMatrix->stTransformMatrix.stCol_1.xY;
        hMatrix->stTransformMatrix.stCol_1.xZ = xInvNorm * hMatrix->stTransformMatrix.stCol_1.xZ;
        hMatrix->stTransformMatrix.stCol_1.xW = 1.0f;
        DEMO_M_CROSS(hMatrix->stTransformMatrix.stCol_2.xX, hMatrix->stTransformMatrix.stCol_0.xY, hMatrix->stTransformMatrix.stCol_1.xZ, hMatrix->stTransformMatrix.stCol_0.xZ, hMatrix->stTransformMatrix.stCol_1.xY)
        DEMO_M_CROSS(hMatrix->stTransformMatrix.stCol_2.xY, hMatrix->stTransformMatrix.stCol_0.xZ, hMatrix->stTransformMatrix.stCol_1.xX, hMatrix->stTransformMatrix.stCol_0.xX, hMatrix->stTransformMatrix.stCol_1.xZ)
        DEMO_M_CROSS(hMatrix->stTransformMatrix.stCol_2.xZ, hMatrix->stTransformMatrix.stCol_0.xX, hMatrix->stTransformMatrix.stCol_1.xY, hMatrix->stTransformMatrix.stCol_0.xY, hMatrix->stTransformMatrix.stCol_1.xX)
        hMatrix->stTransformMatrix.stCol_2.xW = 1.0f;
        DEMO_M_CROSS(hMatrix->stTransformMatrix.stCol_1.xX, hMatrix->stTransformMatrix.stCol_2.xY, hMatrix->stTransformMatrix.stCol_0.xZ, hMatrix->stTransformMatrix.stCol_2.xZ, hMatrix->stTransformMatrix.stCol_0.xY)
        DEMO_M_CROSS(hMatrix->stTransformMatrix.stCol_1.xY, hMatrix->stTransformMatrix.stCol_2.xZ, hMatrix->stTransformMatrix.stCol_0.xX, hMatrix->stTransformMatrix.stCol_2.xX, hMatrix->stTransformMatrix.stCol_0.xZ)
        DEMO_M_CROSS(hMatrix->stTransformMatrix.stCol_1.xZ, hMatrix->stTransformMatrix.stCol_2.xX, hMatrix->stTransformMatrix.stCol_0.xY, hMatrix->stTransformMatrix.stCol_2.xY, hMatrix->stTransformMatrix.stCol_0.xX)
        hMatrix->stTransformMatrix.stCol_1.xW = 1.0f;
    }
    if (((Demo_Flag & 0x2) == 0x2 ? 1 : 0))
    {
        memcpy(&wStateNumber, (void*)gp_DEMO_CurrentPosInMemory, 2);
        gp_DEMO_CurrentPosInMemory += 2;
        p_stListElement->wStateNumber = wStateNumber;
    }
    else
    {
        wStateNumber = p_stListElement->wStateNumber;
    }
    if (((Demo_Flag & 0x4) == 0x4 ? 1 : 0))
    {
        memcpy(&uwForcedFrame, (void*)gp_DEMO_CurrentPosInMemory, 2);
        gp_DEMO_CurrentPosInMemory += 2;
        sprintf(szOutputMsg, "%4d\n", uwForcedFrame);
        p_stListElement->uwCurrentFrame = uwForcedFrame;
    }
    else
    {
        uwForcedFrame = p_stListElement->uwCurrentFrame;
    }
    xForcedFrame = fn_fUncompressNumberInline(uwForcedFrame);
    *hSO->hGlobalMatrix = *hSO->hLocalMatrix;
    if (((Demo_Flag & 0x4) == 0x4 ? 1 : 0) || ((Demo_Flag & 0x2) == 0x2 ? 1 : 0))
    {
        unsigned char bNoDisplay;

        bNoDisplay = 0;
        if (wStateNumber == 0x7FFF)
        {
            p_stTmpState = h3dData->h_CurrentState;
        }
        else if (wStateNumber >= 0)
        {
            p_stTmpState = &h3dData->h_Family->hForStateArray.hFirstElementOpt[wStateNumber];
        }
        else
        {
            wStateNumber = -1 - wStateNumber;
            p_stTmpState = (tdstState_*)a_hTemporaryStateCorrespondance[wStateNumber];
            if (p_stTmpState == NULL)
            {
                printf("interm state is null : ignore it !\n");
                p_stTmpState = h3dData->h_CurrentState;
            }
        }
        if (p_stTmpState != h3dData->h_CurrentState || uwForcedFrame == 0)
        {
            PLA_fn_bSetNewState(hSO, p_stTmpState, 1, 0, 1, 0, 0.0f, 0);
            if (hSO->hLinkedObject.p_stCharacter->h_Micro == NULL)
            {
                PLA_fn_vSetCurrFrame(hSO, (int)xForcedFrame);
            }
        }
        else
        {
            int lOldConstantSpeed = g_bAnimConstantSpeed;
            if (h3dData->h_CurrentState->p_stAnim)
            {
                if (!(xForcedFrame <= (float)(unsigned int)*(unsigned short*)h3dData->h_CurrentState->p_stAnim))
                {
                    bNoDisplay = 1;
                    xForcedFrame = 1.0f;
                }
            }
            h3dData->xCurrentFrame = xForcedFrame - 1.0f;
            g_bAnimConstantSpeed = 1;
            PLA_fn_bDoAnimPlayerForCharacter(hSO, bNoDisplay, 0);
            g_bAnimConstantSpeed = lOldConstantSpeed;
        }
    }
    if (((Demo_Flag & 0x8) == 0x8 ? 1 : 0))
    {
        memcpy(&p_stListElement->ucTransparence, (void*)gp_DEMO_CurrentPosInMemory, 1);
        gp_DEMO_CurrentPosInMemory += 1;
        hSO->fTransparenceLevel = (float)(unsigned int)p_stListElement->ucTransparence;
        if (p_stListElement->ucTransparence == 0xFF)
        {
            hSO->lDrawModeMask |= 8;
        }
        else
        {
            hSO->lDrawModeMask &= ~8;
            PLA_fn_vUpdateTransparencyForModules(hSO);
        }
    }
}

void DEMO_fn_vReadOneCompleteStateUpdate(void)
{
    int lFrame;
    unsigned short wCurrentSO_Number;
    unsigned short Demo_Flag;
    unsigned short uwDelta;
    unsigned short uwFlagCopy;
    unsigned char ucCurrentSO_Number;
    tdstDemoSOList_* p_stListElement;
    int bSuperimposedSO;
    tdstEngineObject_* param0;
    int bEnd;

    Demo_Flag = 0;
    do
    {
        memcpy(&Demo_Flag, (void*)gp_DEMO_CurrentPosInMemory, 2);
        if ((Demo_Flag & 0x8000) == 0x8000 ? 1 : 0)
        {
            DEMO_fn_vReadAndTreatAllExtendedFlag(Demo_Flag);
        }
        else if ((Demo_Flag & 1) == 1 ? 1 : 0)
        {
            memcpy(&uwFlagCopy, (void*)gp_DEMO_CurrentPosInMemory, 2);
            gp_DEMO_CurrentPosInMemory += 2;
            memcpy(&uwDelta, (void*)gp_DEMO_CurrentPosInMemory, 2);
            gp_DEMO_CurrentPosInMemory += 2;
            memcpy(&lFrame, (void*)gp_DEMO_CurrentPosInMemory, 4);
            gp_DEMO_CurrentPosInMemory += 4;
            g_ulDEMO_DeltaTimerCount = uwDelta;
            g_ulDEMO_ElapsedDemoTimerCount += uwDelta;
            gl_DEMO_CurrentFrame++;
        }
        else
        {
            if ((Demo_Flag & 0x2000) == 0x2000 ? 1 : 0)
            {
                memcpy(&ucCurrentSO_Number, (void*)(gp_DEMO_CurrentPosInMemory + 2), 1);
                wCurrentSO_Number = ucCurrentSO_Number;
            }
            else
            {
                memcpy(&wCurrentSO_Number, (void*)(gp_DEMO_CurrentPosInMemory + 2), 2);
            }
            if (wCurrentSO_Number < 0x4000)
            {
                bSuperimposedSO = 0;
            }
            else
            {
                wCurrentSO_Number -= 0x4000;
                bSuperimposedSO = 1;
            }
            p_stListElement = &((LST2_tdstAnchorToDEMO_tdxHandleToDemoSOElementOpt*)g_hDemoSOList)->hFirstElementOpt[wCurrentSO_Number];
            if (bSuperimposedSO)
            {
                HIE_fn_SO_vSetSuperimposedFlag(p_stListElement->hCharacterSupObject);
            }
            if (((Demo_Flag & 0x100) == 0x100 ? 1 : 0) || ((Demo_Flag & 0x200) == 0x200 ? 1 : 0) || ((Demo_Flag & 0x400) == 0x400 ? 1 : 0) || ((Demo_Flag & 0x800) == 0x800 ? 1 : 0))
            {
                if ((Demo_Flag & 0x1000) == 0x1000 ? 1 : 0)
                {
                    DEMO_fn_vReadAlwaysActivationDesactivation(p_stListElement->hCharacterSupObject);
                }
                else
                {
                    DEMO_fn_vReadAndChangeActivationDesactivation(p_stListElement->hCharacterSupObject);
                }
            }
            else if (p_stListElement->hCharacterSupObject->ulTypeOfLinkedObject == 2)
            {
                param0 = p_stListElement->hCharacterSupObject->hLinkedObject.p_stCharacter;
                param0->h_StandardGame->ucMiscFlags |= 4;
                param0->h_StandardGame->ulLastTrame = g_stEngineStructure.stEngineTimer.ulTrameNumber - 1;
                fn_vTreatCharactersInSector(p_stListElement->hCharacterSupObject);
            }
        }
        bEnd = 0;
        if ((!((Demo_Flag & 0x8000) == 0x8000 ? 1 : 0)) != 0 && ((Demo_Flag & 1) == 1 ? 1 : 0))
        {
            bEnd = 1;
        }
    } while (!bEnd);
}

void DEMO_fn_vMoveModuleDelayedHandling(void)
{
    unsigned short Demo_Flag;
    unsigned short wSO_Number;
    unsigned char ucChannelNumber;
    tdstDemoSOList_* p_stListElement;
    tdstDemoCompressedTransform_ stCompressedTransform;
    tduDemoV stTranslationVector;
    int ii;
    char* p_cCurrentDemoPosition;
    HIE_tdstSuperObject_* hChild;
    MAT_tdstTransformation_* hMatrix;

    memset(&stTranslationVector, 0, 12);
    p_cCurrentDemoPosition = (char*)gp_DEMO_CurrentPosInMemory;
    for (ii = 0; ii < g_iNbMoveModule; ii++)
    {
        gp_DEMO_CurrentPosInMemory = g_aRemindedMoveModule[ii];
        memcpy(&Demo_Flag, (void*)gp_DEMO_CurrentPosInMemory, 2);
        gp_DEMO_CurrentPosInMemory += 2;
        Demo_Flag &= 0x7FFF;
        memcpy(&wSO_Number, (void*)gp_DEMO_CurrentPosInMemory, 2);
        gp_DEMO_CurrentPosInMemory += 2;
        memcpy(&ucChannelNumber, (void*)gp_DEMO_CurrentPosInMemory, 1);
        gp_DEMO_CurrentPosInMemory += 1;
        if (Demo_Flag == 8)
        {
            memcpy(&stTranslationVector, (void*)gp_DEMO_CurrentPosInMemory, 12);
            gp_DEMO_CurrentPosInMemory += 12;
        }
        else if (Demo_Flag == 0x1A)
        {
            fn_vDemoReadCompressedTransform(&stCompressedTransform);
        }
        p_stListElement = &((LST2_tdstAnchorToDEMO_tdxHandleToDemoSOElementOpt*)g_hDemoSOList)->hFirstElementOpt[wSO_Number];
        if (p_stListElement->hCharacterSupObject->hLinkedObject.p_stCharacter->h_3dData->hArrayOfChannels)
        {
            hChild = fn_hGetChannelSuperObject(p_stListElement->hCharacterSupObject->hLinkedObject.p_stCharacter->h_3dData, ucChannelNumber);
            if (hChild)
            {
                hMatrix = hChild->hLocalMatrix;
                if (Demo_Flag != 9)
                {
                    if (Demo_Flag == 0x1A)
                    {
                        fn_vDecompressTransform(hMatrix, &stCompressedTransform);
                    }
                    else
                    {
                        DEMO_vSetTranslation(hMatrix, &stTranslationVector);
                    }
                }
                HIE_fn_vInvalidateOneGlobalMatrix(hChild);
                for (hChild = p_stListElement->hCharacterSupObject->hFirstElementDyn; hChild; hChild = hChild->hNextBrotherDyn)
                {
                    HIE_fn_vInvalidateHierarchy(hChild);
                }
                HIE_fn_vRefreshHierarchy(p_stListElement->hCharacterSupObject);
            }
        }
    }
    gp_DEMO_CurrentPosInMemory = (int)p_cCurrentDemoPosition;
    g_iNbMoveModule = 0;
}

unsigned char DEMO_fn_bUpdateDynamicHierarchy(void)
{
    unsigned int ulDEMO_ElapsedEngineTimerCount;
    int iEndOfUpdate;
    int iNewFrameInRecord;

    if (g_iNbFramesToWaitBeforePlaying)
    {
        if (--g_iNbFramesToWaitBeforePlaying == 0) { DEMO_fn_vPrepareForReadNow(); }
        return 1;
    }

    if (!(gl_DEMO_CurrentFrame < gl_DEMO_NumberOfFrames) || (g_bTestInputDuringDemo && gl_DEMO_CurrentFrame > 0x3C && (unsigned char)IPT_fn_bIsValidated(g_st_3DOS_EntryActions.hFlyingModeDoubleSpeed) == 1))
    {
        g_DEMO_KeybTest = 0; if (g_DEMO_AutoPlay == 1) { g_DEMO_AutoPlay = 0; printf("fn_vChangeEngineMode() comment\351 pour tests\n"); }
        if (g_DEMO_u32PlayMode == 2)
        {
            DEMO_fn_vStopEventFlow();
            g_DEMO_u32PlayMode = 0;
        }
        if (g_szMapNameToLoadWhenDemoFinished[0])
        {
            GAM_fn_vAskToChangeLevel(g_szMapNameToLoadWhenDemoFinished, 0);
            g_szMapNameToLoadWhenDemoFinished[0] = 0;
        }
        else
        {
            fn_vKillAllAlways();
            fn_vReinitTheMap();
        }
        return 0;
    }
    else
    {
        ulDEMO_ElapsedEngineTimerCount = g_stEngineStructure.stEngineTimer.ulCurrentTimerCount - g_ulDEMO_StartDEMO_EngineTimerCount;
        iNewFrameInRecord = 0;
        do
        {
            g_iFrameTimeOffset = g_ulDEMO_ElapsedDemoTimerCount - ulDEMO_ElapsedEngineTimerCount;
            iEndOfUpdate = !((!gl_DEMO_ConstantSpeed) && (g_iFrameTimeOffset < 0));
            if (!iEndOfUpdate)
            {
                if (iNewFrameInRecord)
                {
                    AGO_vClearUnwanted110AGOsForDemos();
                    SND_fn_vSynchroSound();
                    g_iNbMoveModule = 0; } else if (!gl_DEMO_ConstantSpeed &&
                    g_iFrameTimeOffset > 0)
                {
                    printf("(wait %d)\n", g_iFrameTimeOffset);
                    TMR_fn_wWait(g_iFrameTimeOffset);
                    g_iFrameTimeOffset = 0;
                }
            }
            g_xInterpolCoef = 1.0f - (float)g_iFrameTimeOffset / (float)g_ulDEMO_DeltaTimerCount;
            DEMO_fn_vReadOneCompleteStateUpdate();
            iNewFrameInRecord = 1;
        } while (gl_DEMO_CurrentFrame < gl_DEMO_NumberOfFrames &&
                 !iEndOfUpdate);
        DEMO_fn_vMoveModuleDelayedHandling();
        return 1;
    }
}

void DEMO_fn_vDesInitGame(void)
{
    g_hDemoSOList = 0;
}

void DEMO_fn_vReadDemoTableFile(void)
{
    char buffer[1024];
    char LevelName[128];
    char FileName[128];
    int ret;
    int fh;
    char* p;
    unsigned int u32FileSize;
    int i;

    fh = CD_OpenFile(FMN_SCE_ConvertPath2DVD("demos/demotbl.txt"));
    if (fh >= 0)
    {
        g_stEngineStructure.ucNumberOfDemos = 0;
        memset(buffer, 0, 1024);
        u32FileSize = CD_Read(fh, buffer, 1024);
        i = 0;
        p = buffer;
        while (p != NULL && (unsigned int)p < (unsigned int)buffer + u32FileSize)
        {
            if (sscanf(p, "%s %s", LevelName, FileName) == -1)
                break;
            if (strlen(LevelName) < 12 && strlen(FileName) < 12)
            {
                strcpy(g_stEngineStructure.a_szDemoLevelName[i], LevelName);
                strcpy(g_stEngineStructure.a_szDemoName[i], FileName);
                i++;
                g_stEngineStructure.ucNumberOfDemos = i;
                if (i == 30)
                    break;
            }
            p = Strchr(p, '\n');
            if (p != NULL)
                p++;
        }
        CD_Close(fh);
    }
}
