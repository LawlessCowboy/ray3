/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\Actions\MS_Micro.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>
#include "r3/AI.h"
#include "r3/CINE.h"
#include "r3/DNM.h"
#include "r3/GMT.h"
#include "r3/HIE.h"
#include "r3/SECT.h"
#include "r3/WP.h"

extern void* memcpy(void*, const void*, size_t);

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct FIL_tdstFileNameList_ FIL_tdstFileNameList_;
typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct WP_tdstListOfArc_ WP_tdstListOfArc_;
typedef struct _SND_tdstBlockEvent _SND_tdstBlockEvent;
typedef struct tdstDynam_ tdstDynam_;
typedef struct tdstSuperObjectLinks_ tdstSuperObjectLinks_;
typedef struct tdstIndexMicros_ tdstIndexMicros_;
typedef struct anon_0 anon_0;
typedef struct anon_1 anon_1;
typedef struct stMACDPID stMACDPID;
typedef struct DNM_stDynamicsComplexBlock DNM_stDynamicsComplexBlock;
typedef struct DNM_stDynamics DNM_stDynamics;
typedef struct _tdstAllRetMicroSound _tdstAllRetMicroSound;
typedef struct LST2_tdstAnchorToMIC_tdxHandleToMicroDyn LST2_tdstAnchorToMIC_tdxHandleToMicroDyn;
typedef struct tdstIndexMicrosList_ tdstIndexMicrosList_;

/* Integer word view of a 3-float vector: the retail code copies vector
 * components with lw/sw instead of lwc1/swc1. */
typedef union {
    MTH3D_tdstVector_ v;
    int i[3];
} MSMicroVector;

struct tdstIndexMicros_ {
    tdstIndexMicros_* hNextBrotherDyn; /* +0x0 */
    tdstIndexMicros_* hPrevBrotherDyn; /* +0x4 */
    LST2_tdstAnchorToMIC_tdxHandleToMicroDyn* hFatherDyn; /* +0x8 */
    int lIndex; /* +0xc */
    tdstEngineObject_* hMicroObj; /* +0x10 */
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

struct _tdstAllRetMicroSound {
    int (*X)(int); /* +0x0 */
    int (*Y)(int); /* +0x4 */
    int (*Z)(int); /* +0x8 */
    int (*VX)(int); /* +0xc */
    int (*VY)(int); /* +0x10 */
    int (*VZ)(int); /* +0x14 */
    int (*DNX)(int); /* +0x18 */
    int (*DNY)(int); /* +0x1c */
    int (*DNZ)(int); /* +0x20 */
    int (*DTX)(int); /* +0x24 */
    int (*DTY)(int); /* +0x28 */
    int (*DTZ)(int); /* +0x2c */
    int (*Filtre)(int); /* +0x30 */
    int (*pfnPosition)(int, _stVector*); /* +0x34 */
    int (*pfnVelocity)(int, _stVector*); /* +0x38 */
    int (*pfnNormal)(int, _stVector*); /* +0x3c */
    int (*pfnTangent)(int, _stVector*); /* +0x40 */
};

struct LST2_tdstAnchorToMIC_tdxHandleToMicroDyn {
    tdstIndexMicros_* hFirstElementDyn; /* +0x0 */
    tdstIndexMicros_* hLastElementDyn; /* +0x4 */
    int lNumberOfElementsDyn; /* +0x8 */
};

struct tdstIndexMicrosList_ {
    LST2_tdstAnchorToMIC_tdxHandleToMicroDyn hMicrosList; /* +0x0 */
};

tdstIndexMicrosList_ g_stIndexMicrosList;
tdstEngineStructure_ g_stEngineStructure;
unsigned char g_ucGameModuleId;

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
unsigned int fn_ulMSWaySizeOf(void);
void GAM_fn_vChangeCharacterForMicro(HIE_tdstSuperObject_* _hCharacter);
void fn_vInitMicrosFunction(void);
void fn_vRemoveAllMicros(void);
void fn_vDeleteMicro(tdstEngineObject_* _hEngObj);
void fn_vAddMicro(tdstEngineObject_* hEngObj);
int RetMicroSonoreFILTRE(void);
int fn_rGetMicroTangentZ(int s32_ObjectId);
int fn_rGetMicroTangentY(int s32_ObjectId);
int fn_rGetMicroTangentX(int s32_ObjectId);
int fn_bGetMicroTangent(int s32_ObjectId, _stVector* pst_Vector);
int fn_rGetMicroNormalZ(int s32_ObjectId);
int fn_rGetMicroNormalY(int s32_ObjectId);
int fn_rGetMicroNormalX(int s32_ObjectId);
int fn_bGetMicroNormal(int s32_ObjectId, _stVector* pst_Vector);
int fn_rGetMicroVelocityZ(int s32_ObjectId);
int fn_rGetMicroVelocityY(int s32_ObjectId);
int fn_rGetMicroVelocityX(int s32_ObjectId);
int fn_bGetMicroVelocity(int s32_ObjectId, _stVector* pst_Vector);
float fn_rClampValue(float r_Value);
int fn_rGetMicroCoordinateZ(int s32_ObjectId);
int fn_rGetMicroCoordinateY(int s32_ObjectId);
int fn_rGetMicroCoordinateX(int s32_ObjectId);
static inline int fn_bGetMicroPosition(int s32_ObjectId, _stVector* pst_Vector);
tdstEngineObject_* fn_hReturnHandleMicroFromIndex(int lIndex);
void fn_vMicroSetActivationFlag(tdstEngineObject_* hEngObj, tdstMicro_* h_MS_Micro, unsigned char _bActive);
void fn_vMicroCopyClone(tdstEngineObject_* _p_stObjectDest, tdstEngineObject_* _p_stObjectSrc);
void fn_vMicroDesinit(tdstEngineObject_* p_stObject);
void fn_vMicroInit(tdstEngineObject_* p_stObject, tdeObjectTreeInit_ eObjectInit);
void fn_vMicroFree(tdstEngineObject_* p_stObject);
void fn_vMicroAlloc(tdstEngineObject_* p_stObject);

int fn_rGetMicroCoordinateX(int s32_ObjectId);
int fn_rGetMicroCoordinateY(int s32_ObjectId);
int fn_rGetMicroCoordinateZ(int s32_ObjectId);
int fn_rGetMicroVelocityX(int s32_ObjectId);
int fn_rGetMicroVelocityY(int s32_ObjectId);
int fn_rGetMicroVelocityZ(int s32_ObjectId);
int fn_rGetMicroNormalX(int s32_ObjectId);
int fn_rGetMicroNormalY(int s32_ObjectId);
int fn_rGetMicroNormalZ(int s32_ObjectId);
int fn_rGetMicroTangentX(int s32_ObjectId);
int fn_rGetMicroTangentY(int s32_ObjectId);
int fn_rGetMicroTangentZ(int s32_ObjectId);
int RetMicroSonoreFILTRE(void);
int fn_bGetMicroVelocity(int s32_ObjectId, _stVector* pst_Vector);
int fn_bGetMicroNormal(int s32_ObjectId, _stVector* pst_Vector);
int fn_bGetMicroTangent(int s32_ObjectId, _stVector* pst_Vector);
static inline int fn_bGetMicroPosition(int s32_ObjectId, _stVector* pst_Vector);
void SND_fn_vSetRetMicroSound(_tdstAllRetMicroSound* pst_IMicro);
void SND_fn_vDestroyMicroSound(int s32_MicroId);
int SND_fn_lCreateMicroSound(void);
void* HMU_fn_p_vMalloc(unsigned int u32Size, unsigned char bTempMalloc);

tdstEngineObject_* fn_hReturnHandleMicroFromIndex(int lIndex);
HIE_tdstSuperObject_* fn_h_StandardGameGetSuperObject(tdstStandardGame_* p_stStandardGame);
void MAT_fn_vGetRotationVectors(MAT_tdstTransformation_* p_stMatrix, MTH3D_tdstVector_* p_stV1, MTH3D_tdstVector_* p_stV2, MTH3D_tdstVector_* p_stV3);

tdstEngineObject_* fn_hReturnHandleMicroFromIndex(int lIndex);
HIE_tdstSuperObject_* fn_h_StandardGameGetSuperObject(tdstStandardGame_* p_stStandardGame);

DNM_stDynamics* fn_p_stDynamGetDynamics(tdstDynam_*);
float fn_rClampValue(float r_Value);
/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\Actions\MS_Micro.c lines 132–132 */
/* addr: 0x00273330  size: 8 bytes */
unsigned int fn_ulMicroSizeOf(void)
{
    return sizeof(tdstMicro_);
}

/* Not original source, needs cleaning up: inferred inline helper (retail keeps a third stack vector and null-tests &st_Velocity). */
static inline MTH3D_tdstVector_ fn_stClampVector(MTH3D_tdstVector_* p_stVector)
{
    MTH3D_tdstVector_ stResult;
    stResult.xX = 0.0f;
    if (p_stVector != NULL)
    {
        stResult.xX = fn_rClampValue(p_stVector->xX);
        stResult.xY = fn_rClampValue(p_stVector->xY);
        stResult.xZ = fn_rClampValue(p_stVector->xZ);
    }
    return stResult;
}


#pragma auto_inline on

#pragma auto_inline reset

void* HMU_fn_p_vMalloc(unsigned int u32Size, unsigned char bTempMalloc);
MAT_tdstTransformation_* GEO_fn_hCreateMatrix(void);
void MAT_fn_vSetRotationVectors(MAT_tdstTransformation_* _hMatrix, MTH3D_tdstVector_* _p_stI, MTH3D_tdstVector_* _p_stJ, MTH3D_tdstVector_* _p_stK);


void fn_vMicroAlloc(tdstEngineObject_* p_stObject)
{
    MTH3D_tdstVector_ stI;
    MTH3D_tdstVector_ stJ;
    MTH3D_tdstVector_ stK;

    if (!p_stObject) {
        Erm_fn_ClearLastError(0); Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 14, -1, 255, 255, NULL);
    }
    if (p_stObject->h_Micro) {
        Erm_fn_ClearLastError(0); Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 13, -1, 255, 255, NULL);
    }

    {
        tdstMicro_* hMicro = (tdstMicro_*)HMU_fn_p_vMalloc(sizeof(tdstMicro_), 0);
        hMicro->hMicroMatrix = GEO_fn_hCreateMatrix();
        p_stObject->h_Micro = hMicro;
    }

    stJ.xX = -1.0f; stJ.xY = 0.0f; stJ.xZ = 0.0f;
    stK.xX = 0.0f; stK.xY = 0.0f; stK.xZ = 1.0f;
    if (p_stObject->h_Cineinfo)
    {
        stI.xX = 0.0f; stI.xY = -1.0f; stI.xZ = 0.0f;
    }
    else
    {
        stI.xX = 0.0f; stI.xY = 1.0f; stI.xZ = 0.0f;
    }

    MAT_fn_vSetRotationVectors(p_stObject->h_Micro->hMicroMatrix, &stI, &stJ, &stK);
}

void fn_vMicroFree(tdstEngineObject_* p_stObject)
{
    if (!p_stObject) {
        Erm_fn_ClearLastError(0); Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 14, -1, 255, 255, NULL);
    }
    if (!p_stObject->h_Micro) {
        Erm_fn_ClearLastError(0); Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 15, -1, 255, 255, NULL);
    }
}

void fn_vMicroInit(tdstEngineObject_* p_stObject, tdeObjectTreeInit_ eObjectInit)
{
    if (!p_stObject) {
        Erm_fn_ClearLastError(0); Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 14, -1, 255, 255, NULL);
    }
    if (!p_stObject->h_Micro) {
        Erm_fn_ClearLastError(0); Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 15, -1, 255, 255, NULL);
    }

    switch (eObjectInit)
    {
    case OTI_MapLoaded:
    case OTI_ReinitTheMap:
        if (p_stObject->h_Micro->bIsActive)
            fn_vAddMicro(p_stObject);
        break;
    case OTI_WhenGameStart:
    case OTI_LoadSavedGame:
    case OTI_PlayerDead:
    case OTI_AlwaysCreated:
        break;
    }
}

void fn_vMicroDesinit(tdstEngineObject_* p_stObject)
{
    if (!p_stObject) {
        Erm_fn_ClearLastError(0); Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 14, -1, 255, 255, NULL);
    }
    if (!p_stObject->h_Micro) {
        Erm_fn_ClearLastError(0); Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 15, -1, 255, 255, NULL);
    }
}

void fn_vMicroCopyClone(tdstEngineObject_* _p_stObjectDest, tdstEngineObject_* _p_stObjectSrc)
{
    memcpy(_p_stObjectDest->h_Micro, _p_stObjectSrc->h_Micro, 8);
}

void fn_vMicroSetActivationFlag(tdstEngineObject_* hEngObj, tdstMicro_* h_MS_Micro, unsigned char _bActive)
{
    if (_bActive)
    {
        if (!h_MS_Micro->bIsActive)
        {
            fn_vAddMicro(hEngObj);
        }
    }
    else
    {
        if (h_MS_Micro->bIsActive)
        {
            fn_vDeleteMicro(hEngObj);
        }
    }

    h_MS_Micro->bIsActive = _bActive;
}

#pragma auto_inline on
tdstEngineObject_* fn_hReturnHandleMicroFromIndex(int lIndex)
{
    tdstIndexMicros_* hMicro;

    for (hMicro = g_stIndexMicrosList.hMicrosList.hFirstElementDyn; hMicro != NULL; hMicro = hMicro->hNextBrotherDyn)
        if (hMicro->lIndex == lIndex)
            return hMicro->hMicroObj;
    return NULL;
}
#pragma auto_inline reset

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\Actions\MS_Micro.c lines 354–378 */
static inline int fn_bGetMicroPosition(int s32_ObjectId, _stVector* pst_Vector)
{
    MSMicroVector st_Vertex;
    HIE_tdstSuperObject_* h_SuperObj;
    int b_Answer;
    tdstEngineObject_* h_Micro;

    b_Answer = 0;
    if (pst_Vector != NULL)
    {
        h_Micro = fn_hReturnHandleMicroFromIndex(s32_ObjectId);
        if (h_Micro != NULL)
        {
            h_SuperObj = fn_h_StandardGameGetSuperObject(h_Micro->h_StandardGame);
            if (h_SuperObj != NULL)
            {
                st_Vertex.i[0] = ((int*)&h_SuperObj->hGlobalMatrix->stTransformMatrix.stCol_3)[0]; st_Vertex.i[1] = ((int*)&h_SuperObj->hGlobalMatrix->stTransformMatrix.stCol_3)[1]; st_Vertex.i[2] = ((int*)&h_SuperObj->hGlobalMatrix->stTransformMatrix.stCol_3)[2];
                pst_Vector->f32x = st_Vertex.v.xX;
                pst_Vector->f32y = st_Vertex.v.xY;
                pst_Vector->f32z = st_Vertex.v.xZ;
                b_Answer = 1;
            }
        }
    }
    return b_Answer;
}

int fn_rGetMicroCoordinateX(int s32_ObjectId)
{
    _stVector st_Vector;
    int r_Answer;
    /* Doubled assignment: changes MWCC's register coloring (r_Answer in s1). */
    r_Answer = (r_Answer = 0);
    if (fn_bGetMicroPosition(s32_ObjectId, &st_Vector)) {
        r_Answer = (int)(st_Vector.f32x * 65536.0f);
    }
    return r_Answer;
}

int fn_rGetMicroCoordinateY(int s32_ObjectId)
{
    _stVector st_Vector;
    int r_Answer;
    /* Doubled assignment: changes MWCC's register coloring (r_Answer in s1). */
    r_Answer = (r_Answer = 0);
    if (fn_bGetMicroPosition(s32_ObjectId, &st_Vector)) {
        r_Answer = (int)(st_Vector.f32y * 65536.0f);
    }
    return r_Answer;
}

int fn_rGetMicroCoordinateZ(int s32_ObjectId)
{
    _stVector st_Vector;
    int r_Answer;
    /* Doubled assignment: changes MWCC's register coloring (r_Answer in s1). */
    r_Answer = (r_Answer = 0);
    if (fn_bGetMicroPosition(s32_ObjectId, &st_Vector)) {
        r_Answer = (int)(st_Vector.f32z * 65536.0f);
    }
    return r_Answer;
}

float fn_rClampValue(float r_Value)
{
    return r_Value;
}

int fn_bGetMicroVelocity(int s32_ObjectId, _stVector* pst_Vector)
{
    float xInvDTInSecond;
    MTH3D_tdstVector_* param0;
    MTH3D_tdstVector_ st_Velocity;
    MTH3D_tdstVector_ st_Clamped;
    DNM_stDynamics* p_stDynamics;
    tdstDynam_* h_Dynam;
    HIE_tdstSuperObject_* h_SuperObj;
    int b_Answer;
    b_Answer = 0;
    if (pst_Vector != NULL)
    {
        /* Not original source, needs cleaning up: debug lists no engine-object local, so h_SuperObj briefly holds it. */
        h_SuperObj = (HIE_tdstSuperObject_*)fn_hReturnHandleMicroFromIndex(s32_ObjectId);
        if (h_SuperObj != NULL)
        {
            h_SuperObj = fn_h_StandardGameGetSuperObject(((tdstEngineObject_*)h_SuperObj)->h_StandardGame);
            if (h_SuperObj != NULL)
            {
                h_Dynam = h_SuperObj->hLinkedObject.p_stCharacter->h_Dynam;
                if (h_Dynam != NULL)
                {
                    p_stDynamics = fn_p_stDynamGetDynamics(h_Dynam);
                    if (p_stDynamics != NULL)
                    {
                        if (p_stDynamics->m_tdstDynamicsBaseBlock.m_lObjectType == 0)
                        {
                            param0 = &p_stDynamics->m_tdstDynamicsBaseBlock.m_pstReport->m_stAbsolutePrevSpeed.m_stLinear;
                            xInvDTInSecond = 1000.0f / (float)g_stEngineStructure.stEngineTimer.ulUsefulDeltaTime;
                            st_Velocity.xX = param0->xX * xInvDTInSecond;
                            st_Velocity.xY = param0->xY * xInvDTInSecond;
                            st_Velocity.xZ = param0->xZ * xInvDTInSecond;
                        }
                        else
                        {
                            st_Velocity.xX = p_stDynamics->m_tdstDynamicsBaseBlock.m_stPreviousSpeed.xX;
                            st_Velocity.xY = p_stDynamics->m_tdstDynamicsBaseBlock.m_stPreviousSpeed.xY;
                            st_Velocity.xZ = p_stDynamics->m_tdstDynamicsBaseBlock.m_stPreviousSpeed.xZ;
                        }

                        st_Clamped = fn_stClampVector(&st_Velocity);
                        pst_Vector->f32x = st_Clamped.xX;
                        pst_Vector->f32y = st_Clamped.xY;
                        pst_Vector->f32z = st_Clamped.xZ;
                        b_Answer = 1;
                    }
                }
            }
        }
    }
    return b_Answer;
}

int fn_rGetMicroVelocityX(int s32_ObjectId)
{
    _stVector st_Vector;
    int r_Answer;
    r_Answer = 0;
    if (fn_bGetMicroVelocity(s32_ObjectId, &st_Vector)) {
        r_Answer = (int)(st_Vector.f32x * 65536.0f);
    }
    return r_Answer;
}

int fn_rGetMicroVelocityY(int s32_ObjectId)
{
    _stVector st_Vector;
    int r_Answer;
    r_Answer = 0;
    if (fn_bGetMicroVelocity(s32_ObjectId, &st_Vector)) {
        r_Answer = (int)(st_Vector.f32y * 65536.0f);
    }
    return r_Answer;
}

int fn_rGetMicroVelocityZ(int s32_ObjectId)
{
    _stVector st_Vector;
    int r_Answer;
    r_Answer = 0;
    if (fn_bGetMicroVelocity(s32_ObjectId, &st_Vector)) {
        r_Answer = (int)(st_Vector.f32z * 65536.0f);
    }
    return r_Answer;
}

int fn_bGetMicroNormal(int s32_ObjectId, _stVector* pst_Vector)
{
    MTH3D_tdstVector_ stV1;
    MTH3D_tdstVector_ stV2;
    MTH3D_tdstVector_ stV3;
    MTH3D_tdstVector_ stW1;
    MTH3D_tdstVector_ stW2;
    MTH3D_tdstVector_ stW3;
    MAT_tdstTransformation_* pMatrix2;
    tdstMicro_* h_MSMicro;
    HIE_tdstSuperObject_* h_SuperObj;
    int b_Answer;
    b_Answer = 0;
    if (pst_Vector != NULL)
    {
        /* Not original source, needs cleaning up: debug lists no engine-object local, so h_SuperObj briefly holds it;
         * the block temporaries below are likewise not in the debug locals. */
        h_SuperObj = (HIE_tdstSuperObject_*)fn_hReturnHandleMicroFromIndex(s32_ObjectId);
        if (h_SuperObj != NULL)
        {
            h_SuperObj = fn_h_StandardGameGetSuperObject(((tdstEngineObject_*)h_SuperObj)->h_StandardGame);
            if (h_SuperObj != NULL)
            {
                h_MSMicro = h_SuperObj->hLinkedObject.p_stCharacter->h_Micro;
                if (h_MSMicro != NULL)
                {
                    pMatrix2 = h_MSMicro->hMicroMatrix;
                    MAT_fn_vGetRotationVectors(h_SuperObj->hGlobalMatrix, &stV1, &stV2, &stV3);
                    MAT_fn_vGetRotationVectors(pMatrix2, &stW1, &stW2, &stW3);
                    {
                        float xY, xZ;
                        xY = stV1.xY * stW1.xX + stV2.xY * stW1.xY + stV3.xY * stW1.xZ;
                        xZ = stV1.xZ * stW1.xX + stV2.xZ * stW1.xY + stV3.xZ * stW1.xZ;
                        pst_Vector->f32x = stV1.xX * stW1.xX + stV2.xX * stW1.xY + stV3.xX * stW1.xZ;
                        pst_Vector->f32y = xY;
                        pst_Vector->f32z = xZ;
                    }
                    b_Answer = 1;
                }
            }
        }
    }
    return b_Answer;
}

int fn_rGetMicroNormalX(int s32_ObjectId)
{
    _stVector st_Vector;
    int r_Answer;
    r_Answer = 0;
    if (fn_bGetMicroNormal(s32_ObjectId, &st_Vector)) {
        r_Answer = (int)(st_Vector.f32x * 65536.0f);
    }
    return r_Answer;
}

int fn_rGetMicroNormalY(int s32_ObjectId)
{
    _stVector st_Vector;
    int r_Answer;
    r_Answer = 0;
    if (fn_bGetMicroNormal(s32_ObjectId, &st_Vector)) {
        r_Answer = (int)(st_Vector.f32y * 65536.0f);
    }
    return r_Answer;
}

int fn_rGetMicroNormalZ(int s32_ObjectId)
{
    _stVector st_Vector;
    int r_Answer;
    r_Answer = 0;
    if (fn_bGetMicroNormal(s32_ObjectId, &st_Vector)) {
        r_Answer = (int)(st_Vector.f32z * 65536.0f);
    }
    return r_Answer;
}

int fn_bGetMicroTangent(int s32_ObjectId, _stVector* pst_Vector)
{
    MTH3D_tdstVector_ stV1;
    MTH3D_tdstVector_ stV2;
    MTH3D_tdstVector_ stV3;
    MTH3D_tdstVector_ stW1;
    MTH3D_tdstVector_ stW2;
    MTH3D_tdstVector_ stW3;
    MAT_tdstTransformation_* pMatrix2;
    tdstMicro_* h_MSMicro;
    HIE_tdstSuperObject_* h_SuperObj;
    int b_Answer;
    b_Answer = 0;
    if (pst_Vector != NULL)
    {
        /* Not original source, needs cleaning up: debug lists no engine-object local, so h_SuperObj briefly holds it;
         * the block temporaries below are likewise not in the debug locals. */
        h_SuperObj = (HIE_tdstSuperObject_*)fn_hReturnHandleMicroFromIndex(s32_ObjectId);
        if (h_SuperObj != NULL)
        {
            h_SuperObj = fn_h_StandardGameGetSuperObject(((tdstEngineObject_*)h_SuperObj)->h_StandardGame);
            if (h_SuperObj != NULL)
            {
                h_MSMicro = h_SuperObj->hLinkedObject.p_stCharacter->h_Micro;
                if (h_MSMicro != NULL)
                {
                    pMatrix2 = h_MSMicro->hMicroMatrix;
                    MAT_fn_vGetRotationVectors(h_SuperObj->hGlobalMatrix, &stV1, &stV2, &stV3);
                    MAT_fn_vGetRotationVectors(pMatrix2, &stW1, &stW2, &stW3);
                    {
                        float xY, xZ;
                        xY = stV1.xY * stW2.xX + stV2.xY * stW2.xY + stV3.xY * stW2.xZ;
                        xZ = stV1.xZ * stW2.xX + stV2.xZ * stW2.xY + stV3.xZ * stW2.xZ;
                        pst_Vector->f32x = stV1.xX * stW2.xX + stV2.xX * stW2.xY + stV3.xX * stW2.xZ;
                        pst_Vector->f32y = xY;
                        pst_Vector->f32z = xZ;
                    }
                    b_Answer = 1;
                }
            }
        }
    }
    return b_Answer;
}

int fn_rGetMicroTangentX(int s32_ObjectId)
{
    _stVector st_Vector;
    int r_Answer;
    r_Answer = 0;
    if (fn_bGetMicroTangent(s32_ObjectId, &st_Vector)) {
        r_Answer = (int)(st_Vector.f32x * 65536.0f);
    }
    return r_Answer;
}

int fn_rGetMicroTangentY(int s32_ObjectId)
{
    _stVector st_Vector;
    int r_Answer;

    r_Answer = 0;
    if (fn_bGetMicroTangent(s32_ObjectId, &st_Vector)) {
        r_Answer = st_Vector.f32y * 65536.0f;
    }
    return r_Answer;
}

int fn_rGetMicroTangentZ(int s32_ObjectId)
{
    _stVector st_Vector;
    int r_Answer;

    r_Answer = 0;
    if (fn_bGetMicroTangent(s32_ObjectId, &st_Vector)) {
        r_Answer = (int)(st_Vector.f32z * 65536.0f);
    }
    return r_Answer;
}

int RetMicroSonoreFILTRE(void)
{
    return 0;
}

void fn_vAddMicro(tdstEngineObject_* hEngObj)
{
    tdstIndexMicros_* hMicro;

    hMicro = (tdstIndexMicros_*)HMU_fn_p_vMalloc(sizeof(tdstIndexMicros_), 0);
    hMicro->hNextBrotherDyn = NULL; hMicro->hPrevBrotherDyn = NULL; hMicro->hFatherDyn = NULL;
    hMicro->lIndex = SND_fn_lCreateMicroSound();
    hMicro->hMicroObj = hEngObj;
    if (hMicro->hNextBrotherDyn != NULL) { hMicro->hNextBrotherDyn->hPrevBrotherDyn = hMicro->hPrevBrotherDyn; } if (hMicro->hPrevBrotherDyn != NULL) { hMicro->hPrevBrotherDyn->hNextBrotherDyn = hMicro->hNextBrotherDyn; } if (hMicro->hFatherDyn != NULL) { hMicro->hFatherDyn->lNumberOfElementsDyn--; if (hMicro->hFatherDyn->hFirstElementDyn == hMicro) { hMicro->hFatherDyn->hFirstElementDyn = hMicro->hNextBrotherDyn; } { tdstIndexMicros_** ppLast = &hMicro->hFatherDyn->hLastElementDyn; if (hMicro->hFatherDyn->hLastElementDyn == hMicro) { *ppLast = hMicro->hPrevBrotherDyn; } } } hMicro->hNextBrotherDyn = NULL; hMicro->hPrevBrotherDyn = NULL; hMicro->hFatherDyn = NULL; hMicro->hNextBrotherDyn = NULL; hMicro->hPrevBrotherDyn = g_stIndexMicrosList.hMicrosList.hLastElementDyn; hMicro->hFatherDyn = &g_stIndexMicrosList.hMicrosList; if (g_stIndexMicrosList.hMicrosList.hFirstElementDyn == NULL) { g_stIndexMicrosList.hMicrosList.hFirstElementDyn = hMicro; } else { g_stIndexMicrosList.hMicrosList.hLastElementDyn->hNextBrotherDyn = hMicro; } g_stIndexMicrosList.hMicrosList.hLastElementDyn = hMicro; g_stIndexMicrosList.hMicrosList.lNumberOfElementsDyn++;
    hEngObj->h_Micro->bIsActive = 1;
}

void fn_vDeleteMicro(tdstEngineObject_* _hEngObj)
{
    tdstIndexMicros_* hCurrentMicro;
    tdstIndexMicros_* hMicro;

    hMicro = NULL;
    for (hCurrentMicro = g_stIndexMicrosList.hMicrosList.hFirstElementDyn; hCurrentMicro != NULL; hCurrentMicro = hCurrentMicro->hNextBrotherDyn)
    {
        if (hCurrentMicro->hMicroObj == _hEngObj)
            hMicro = hCurrentMicro;
    }
    if (hMicro != NULL)
    {
        SND_fn_vDestroyMicroSound(hMicro->lIndex);
        if (hMicro->hNextBrotherDyn != NULL) { hMicro->hNextBrotherDyn->hPrevBrotherDyn = hMicro->hPrevBrotherDyn; } if (hMicro->hPrevBrotherDyn != NULL) { hMicro->hPrevBrotherDyn->hNextBrotherDyn = hMicro->hNextBrotherDyn; } if (hMicro->hFatherDyn != NULL) { hMicro->hFatherDyn->lNumberOfElementsDyn--; if (hMicro->hFatherDyn->hFirstElementDyn == hMicro) { hMicro->hFatherDyn->hFirstElementDyn = hMicro->hNextBrotherDyn; } { tdstIndexMicros_** ppLast = &hMicro->hFatherDyn->hLastElementDyn; if (hMicro->hFatherDyn->hLastElementDyn == hMicro) { *ppLast = hMicro->hPrevBrotherDyn; } } } hMicro->hNextBrotherDyn = NULL; hMicro->hPrevBrotherDyn = NULL; hMicro->hFatherDyn = NULL;
        _hEngObj->h_Micro->bIsActive = 0;
    }
}

void fn_vRemoveAllMicros(void)
{
    tdstIndexMicros_* hNextElement;
    tdstIndexMicros_* hMicro;

    for (hMicro = g_stIndexMicrosList.hMicrosList.hFirstElementDyn, hNextElement = (hMicro != NULL) ? hMicro->hNextBrotherDyn : NULL; hMicro != NULL; hMicro = hNextElement, hNextElement = (hNextElement != NULL) ? hNextElement->hNextBrotherDyn : NULL)
    {
        SND_fn_vDestroyMicroSound(hMicro->lIndex);
        if (hMicro->hNextBrotherDyn != NULL) { hMicro->hNextBrotherDyn->hPrevBrotherDyn = hMicro->hPrevBrotherDyn; } if (hMicro->hPrevBrotherDyn != NULL) { hMicro->hPrevBrotherDyn->hNextBrotherDyn = hMicro->hNextBrotherDyn; } if (hMicro->hFatherDyn != NULL) { hMicro->hFatherDyn->lNumberOfElementsDyn--; if (hMicro->hFatherDyn->hFirstElementDyn == hMicro) { hMicro->hFatherDyn->hFirstElementDyn = hMicro->hNextBrotherDyn; } { tdstIndexMicros_** ppLast = &hMicro->hFatherDyn->hLastElementDyn; if (hMicro->hFatherDyn->hLastElementDyn == hMicro) { *ppLast = hMicro->hPrevBrotherDyn; } } } hMicro->hNextBrotherDyn = NULL; hMicro->hPrevBrotherDyn = NULL; hMicro->hFatherDyn = NULL;
    }
    g_stIndexMicrosList.hMicrosList.hFirstElementDyn = NULL; g_stIndexMicrosList.hMicrosList.hLastElementDyn = NULL; g_stIndexMicrosList.hMicrosList.lNumberOfElementsDyn = 0;
}

void fn_vInitMicrosFunction(void)
{
    _tdstAllRetMicroSound st_pfnRetMicroSound;

    memset(&st_pfnRetMicroSound, 0, sizeof(st_pfnRetMicroSound));
    st_pfnRetMicroSound.X = fn_rGetMicroCoordinateX;
    st_pfnRetMicroSound.Y = fn_rGetMicroCoordinateY;
    st_pfnRetMicroSound.Z = fn_rGetMicroCoordinateZ;
    st_pfnRetMicroSound.VX = fn_rGetMicroVelocityX;
    st_pfnRetMicroSound.VY = fn_rGetMicroVelocityY;
    st_pfnRetMicroSound.VZ = fn_rGetMicroVelocityZ;
    st_pfnRetMicroSound.DNX = fn_rGetMicroNormalX;
    st_pfnRetMicroSound.DNY = fn_rGetMicroNormalY;
    st_pfnRetMicroSound.DNZ = fn_rGetMicroNormalZ;
    st_pfnRetMicroSound.DTX = fn_rGetMicroTangentX;
    st_pfnRetMicroSound.DTY = fn_rGetMicroTangentY;
    st_pfnRetMicroSound.DTZ = fn_rGetMicroTangentZ;
    st_pfnRetMicroSound.Filtre = (int (*)(int))RetMicroSonoreFILTRE;
    st_pfnRetMicroSound.pfnPosition = fn_bGetMicroPosition;
    st_pfnRetMicroSound.pfnVelocity = fn_bGetMicroVelocity;
    st_pfnRetMicroSound.pfnNormal = fn_bGetMicroNormal;
    st_pfnRetMicroSound.pfnTangent = fn_bGetMicroTangent;

    SND_fn_vSetRetMicroSound(&st_pfnRetMicroSound);
    g_stIndexMicrosList.hMicrosList.hFirstElementDyn = NULL; g_stIndexMicrosList.hMicrosList.hLastElementDyn = NULL; g_stIndexMicrosList.hMicrosList.lNumberOfElementsDyn = 0;
}

void GAM_fn_vChangeCharacterForMicro(HIE_tdstSuperObject_* _hCharacter)
{
    g_stIndexMicrosList.hMicrosList.hFirstElementDyn->hMicroObj = _hCharacter->hLinkedObject.p_stCharacter;
}
