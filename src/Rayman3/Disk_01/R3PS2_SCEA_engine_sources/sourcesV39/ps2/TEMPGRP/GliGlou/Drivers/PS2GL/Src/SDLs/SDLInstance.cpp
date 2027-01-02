/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\Drivers\PS2GL\Src\SDLs\SDLInstance.cpp */

#include <stddef.h>
#include "r3/CINE.h"
#include "r3/COL.h"
#include "r3/GMT.h"
#include "r3/HIE.h"
#include "r3/MOR.h"
#include "r3/SECT.h"
#include "r3/GLIMat.h"
#include "r3/GS.h"
#include "r3/PS2GL.h"

typedef struct AI_tdstMind_ AI_tdstMind_;
typedef struct _SND_tdstBlockEvent _SND_tdstBlockEvent;
typedef struct tdstDynam_ tdstDynam_;
typedef struct C_InstanceList C_InstanceList;
typedef struct C_SdlRef C_SdlRef;
typedef int anon_0;
typedef struct _SDC_Instance_ _SDC_Instance_;
typedef struct tagListData tagListData;
typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct C_Sdl C_Sdl;
typedef struct tagGLprimbuf tagGLprimbuf;
typedef struct tdstSDLCacheEntry_ tdstSDLCacheEntry_;
typedef struct C_SdlCache C_SdlCache;

unsigned int GLI_g_InstanceLists;
void (*PS2glLiberator)(void*);
int GLI_g_SdlCache;
void* (*PS2glReallocator)(void*, unsigned int);
unsigned int GLI_g_FrameNumber;
void* (*PS2glAllocator64)(unsigned int);

/* Defined in the C unit u_SDL.cpp (C linkage). */
extern "C" void GLI_vRemoveInstanceFromDisplay(_SDC_Instance_* pInstance);
extern "C" void MyDelayedFree(void* p);

struct C_InstanceList {
    unsigned int m_NbInstances; /* +0x0 */
    _SDC_Instance_** m_pList; /* +0x4 */
    void Stealth_RemoveAndDeleteInstance(_SDC_Instance_* pInstance);
    _SDC_Instance_* SearchInstance(HIE_tdstSuperObject_* pSPO, unsigned int ulElementNumber);
    unsigned int SearchAndDestroyInstanceForThisSPO(HIE_tdstSuperObject_* pSPO);
    void DeleteInstance(_SDC_Instance_* pInstance);
    _SDC_Instance_* AddInstance(HIE_tdstSuperObject_* pSPO, float (*pVertexArray)[4], unsigned int* pInstanceNormals, C_Sdl* pSDL,
        unsigned int ulElementNumber);
    static void operator delete(void* p)
    {
        PS2glLiberator(p);
    }
    ~C_InstanceList();
};

struct C_SdlRef {
    unsigned int m_uRefType; /* +0x0 */
    unsigned int m_uIndexInList; /* +0x4 */
    int m_vpOriginPointer; /* +0x8 */
    int m_vpDestinationPointer; /* +0xc */
};

struct _SDC_Instance_ {
    HIE_tdstSuperObject_* pSPO; /* +0x0 */
    unsigned int ulElementNumber; /* +0x4 */
    float (*pVertexArray)[4]; /* +0x8 */
    unsigned int* pInstanceNormals; /* +0xc */
    C_Sdl* pSDL; /* +0x10 */
    unsigned int ulFrameNumber; /* +0x14 */
    unsigned int ulFrameNumberForNormals; /* +0x18 */
    C_InstanceList* pList; /* +0x1c */
};

struct tagListData {
    unsigned int eMode; /* +0x0 */
    tagGLlistcalls* pCalls; /* +0x4 */
    tagGLlistdatas* pDatas; /* +0x8 */
    tagGLprimbuf* pPrimBufHead; /* +0xc */
    tagGLprimbuf* pPrimBufTail; /* +0x10 */
    float (*pDmaBuffer)[4]; /* +0x14 */
    unsigned int uiSDLSize; /* +0x18 */
    int pSDLIndices; /* +0x1c */
    unsigned int uiSDLIndicesSize; /* +0x20 */
    unsigned int uiSDLBits; /* +0x24 */
    unsigned long ModFlgs; /* +0x28 */
    float (*pLastExecDmaBuffer)[4]; /* +0x30 */
    signed char ucSDLObjectReserveSize; /* +0x34 */
};

struct GLI_tdstMaterial_ {
    unsigned int xMaterialType; /* +0x0 */
    GEO_tdstColor_ stAmbient; /* +0x4 */
    GEO_tdstColor_ stDiffuse; /* +0x14 */
    GEO_tdstColor_ stSpecular; /* +0x24 */
    GEO_tdstColor_ stColor; /* +0x34 */
    unsigned int lMaterialAdditionnalType; /* +0x44 */
    int lSpecularExponent; /* +0x48 */
    GLI_tdstTexture_* p_stTexture; /* +0x4c */
    float fAddU; /* +0x50 */
    float fAddV; /* +0x54 */
    float fConstantAddU; /* +0x58 */
    float fConstantAddV; /* +0x5c */
    int lIncrementIsEnable; /* +0x60 */
    unsigned int lActualRefreshNumber; /* +0x64 */
    GLI_tdstAnimatedTextureNode_* p_stFistAnimatedTExtureNode; /* +0x68 */
    GLI_tdstAnimatedTextureNode_* p_stActualAnimatedTExtureNode; /* +0x6c */
    int lNumberOfDisplayNode; /* +0x70 */
    float xActualDisplayTimeSinceStartOfLastTexture; /* +0x74 */
    unsigned char xIsLocked; /* +0x78 */
    unsigned int uiFlags; /* +0x7c */
    unsigned int ulMultiTextureType; /* +0x80 */
    unsigned int ulNbTextureStages; /* +0x84 */
    GLI_tdstMultiTextureMaterial a_stMultiMaterial[4]; /* +0x88 */
};

struct C_Sdl {
    int m_SDL_Size; /* +0x0 */
    unsigned int m_SDL_InitSize; /* +0x4 */
    unsigned int m_bReduce; /* +0x8 */
    unsigned int m_DisplayList; /* +0xc */
    tagListData* m_pListData; /* +0x10 */
    unsigned int m_NbRefs; /* +0x14 */
    unsigned int m_NbReservedRefs; /* +0x18 */
    unsigned int m_NbFaces; /* +0x1c */
    unsigned int m_NbElements; /* +0x20 */
    C_SdlRef** m_ppRefs; /* +0x24 */
    tag_stVU1Parameters** m_ppP; /* +0x28 */
    unsigned int m_LastFrameUsed; /* +0x2c */
    unsigned int m_LastFrameInterpolated; /* +0x30 */
    unsigned int m_bIsTransparent; /* +0x34 */
    unsigned int m_bNoInterpolation; /* +0x38 */
    int m_SkinIndex; /* +0x3c */
    GLI_tdstMaterial_* m_SkinMaterial; /* +0x40 */
    int m_bIsBlinking; /* +0x44 */
    /* vtable pointer at +0x48 (retail __vt__5C_Sdl: Start). */
    virtual void Start(void);
    ~C_Sdl() { Destruct(); }
    void Destruct(void);
    void StealthDestroy(void);
    static void operator delete(void* p);
};

struct tagGLprimbuf {
    tagGLprimbuf* pNext; /* +0x0 */
    unsigned int nCount; /* +0x4 */
    unsigned char bEOP; /* +0x8 */
    int pCode; /* +0xc */
    float (*pData)[4]; /* +0x10 */
    int pTexUnit; /* +0x14 */
    unsigned char _extractor_padding_00[8]; /* implicitly added by extractor; +0x18..0x1f */
    _sceDmaTag tagDma; /* +0x20 */
    sceGifTag tagGif; /* +0x30 */
    int vData[4]; /* +0x40 */
};

struct tdstSDLCacheEntry_ {
    _SDC_Instance_* m_pInstance; /* +0x0 */
    tdstSDLCacheEntry_* m_pNext; /* +0x4 */
};

struct C_SdlCache {
    tdstSDLCacheEntry_* m_pList; /* +0x0 */
    void AddSdlInstance(_SDC_Instance_* pInstance);
    void RemoveSdlInstance(_SDC_Instance_* pInstance);
};

extern "C" float GLI_g_SDL_pNonInterpolatedCameraMatrix[4][4];
extern "C" float GLI_g_SDL_pNonInterpolatedCameraMatrixMirror[4][4];
extern "C" float GLI_g_PreviousCameraMatrix[4][4];
extern "C" float GLI_g_PreviousCameraMatrixMirror[4][4];

/* VU0 macro-mode matrix copy (lqc2/sqc2 are not emitted by MWCC from C). */
inline void PS2_M_vCopyMatrix(float (*_src)[4], float (*_dst)[4])
{
    asm {
        lqc2 vf1, 0x0(_src)
        lqc2 vf2, 0x10(_src)
        lqc2 vf3, 0x20(_src)
        lqc2 vf4, 0x30(_src)
        sqc2 vf1, 0x0(_dst)
        sqc2 vf2, 0x10(_dst)
        sqc2 vf3, 0x20(_dst)
        sqc2 vf4, 0x30(_dst)
    }
}

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
extern "C" void GLI_vSaveCameraMatrix(void);

C_InstanceList::~C_InstanceList(void)
{
    unsigned int i;
    _SDC_Instance_* pInstance;

    for (i = 0; i < m_NbInstances; i++)
    {
        pInstance = m_pList[i];
        ((C_SdlCache*)GLI_g_SdlCache)->RemoveSdlInstance(pInstance);
        if (pInstance->pInstanceNormals)
        {
            MyDelayedFree(pInstance->pInstanceNormals);
            pInstance->pInstanceNormals = 0;
        }
        if (pInstance->pVertexArray)
        {
            MyDelayedFree(pInstance->pVertexArray);
            pInstance->pVertexArray = 0;
            delete pInstance->pSDL;
            pInstance->pSDL = 0;
        }
        PS2glLiberator(pInstance);
        m_pList[i] = 0;
    }
    if (m_pList)
    {
        PS2glLiberator(m_pList);
    }
    m_pList = 0;
    m_NbInstances = 0;
    GLI_g_InstanceLists--;
}

_SDC_Instance_* C_InstanceList::AddInstance(HIE_tdstSuperObject_* pSPO, float (*pVertexArray)[4], unsigned int* pInstanceNormals, C_Sdl* pSDL, unsigned int ulElementNumber)
{
    _SDC_Instance_* pInstance;

    pInstance = (_SDC_Instance_*)PS2glAllocator64(0x20);
    pInstance->pSPO = pSPO;
    pInstance->pVertexArray = pVertexArray;
    pInstance->pInstanceNormals = pInstanceNormals;
    pInstance->pSDL = pSDL;
    pInstance->ulFrameNumberForNormals = GLI_g_FrameNumber;
    pInstance->ulFrameNumber = GLI_g_FrameNumber;
    pInstance->ulElementNumber = ulElementNumber;
    pInstance->pList = this;
    ((C_SdlCache*)GLI_g_SdlCache)->AddSdlInstance(pInstance);
    m_pList = (_SDC_Instance_**)PS2glReallocator(m_pList, (m_NbInstances + 1) * sizeof(void*));
    m_pList[m_NbInstances++] = pInstance;
    return pInstance;
}

void C_InstanceList::DeleteInstance(_SDC_Instance_* pInstance)
{
    unsigned int i = 0;
    unsigned int j;

    for (; i < m_NbInstances && m_pList[i] != pInstance; i++);
    if (i == m_NbInstances)
        return;
    ((C_SdlCache*)GLI_g_SdlCache)->RemoveSdlInstance(pInstance);
    if (pInstance->pVertexArray)
    {
        MyDelayedFree(pInstance->pVertexArray);
    }
    if (pInstance->pInstanceNormals)
    {
        MyDelayedFree(pInstance->pInstanceNormals);
    }
    pInstance->pInstanceNormals = 0;
    pInstance->pVertexArray = 0;
    if (pInstance->pSDL)
    {
        delete pInstance->pSDL;
        pInstance->pSDL = 0;
    }
    PS2glLiberator(pInstance);
    for (j = i + 1; j < m_NbInstances; j++) m_pList[j - 1] = m_pList[j];
    m_NbInstances--;
}

unsigned int C_InstanceList::SearchAndDestroyInstanceForThisSPO(HIE_tdstSuperObject_* pSPO)
{
    unsigned int i = 0;
    if (m_pList) goto test;
    m_NbInstances = 0;
    goto test;
next:
    i++;
test:
    if (i < m_NbInstances && m_pList[i]->pSPO != pSPO) goto next;
    if (i == m_NbInstances)
        return 0;
    GLI_vRemoveInstanceFromDisplay(m_pList[i]);
    DeleteInstance(m_pList[i]);
    return 1;
}

_SDC_Instance_* C_InstanceList::SearchInstance(HIE_tdstSuperObject_* pSPO, unsigned int ulElementNumber)
{
    unsigned int i = 0;

    /* Retail enters the loop test from two edges (a separate preheader block
     * after the return); only explicit gotos to the test reproduce that. */
    if (m_pList) goto test;
    m_NbInstances = 0;
    goto test;
next:
    i++;
test:
    if (i < m_NbInstances && (m_pList[i]->pSPO != pSPO || m_pList[i]->ulElementNumber != ulElementNumber)) goto next;

    if (i == m_NbInstances)
        return 0;

    return m_pList[i];
}

void C_InstanceList::Stealth_RemoveAndDeleteInstance(_SDC_Instance_* pInstance)
{
    unsigned int i = 0;
    unsigned int j;

    for (; i < m_NbInstances && m_pList[i] != pInstance; i++);
    if (i == m_NbInstances)
        return;
    if (pInstance->pVertexArray)
    {
        PS2glLiberator(pInstance->pVertexArray);
    }
    pInstance->pVertexArray = 0;
    if (pInstance->pInstanceNormals)
    {
        PS2glLiberator(pInstance->pInstanceNormals);
    }
    pInstance->pInstanceNormals = 0;
    if (pInstance->pSDL)
    {
        pInstance->pSDL->StealthDestroy();
        delete pInstance->pSDL;
        pInstance->pSDL = 0;
    }
    PS2glLiberator(pInstance);
    for (j = i + 1; j < m_NbInstances; j++) m_pList[j - 1] = m_pList[j];
    m_NbInstances--;
}
