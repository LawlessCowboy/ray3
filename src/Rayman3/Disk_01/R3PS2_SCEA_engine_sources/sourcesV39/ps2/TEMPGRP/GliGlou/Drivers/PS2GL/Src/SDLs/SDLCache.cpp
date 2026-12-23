/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\Drivers\PS2GL\Src\SDLs\SDLCache.cpp */

#include <stddef.h>
#include "r3/CINE.h"
#include "r3/COL.h"
#include "r3/GMT.h"
#include "r3/MOR.h"
#include "r3/SECT.h"
#include "r3/HIE.h"
#include "r3/GLIMat.h"
#include "r3/GS.h"
#include "r3/PS2GL.h"

typedef struct AI_tdstMind_ AI_tdstMind_;
typedef struct _SND_tdstBlockEvent _SND_tdstBlockEvent;
typedef struct tdstDynam_ tdstDynam_;
typedef struct tagGLprimbuf tagGLprimbuf;
typedef struct tdstSDLCacheEntry_ tdstSDLCacheEntry_;
typedef struct C_SdlCache C_SdlCache;
typedef struct _SDC_Instance_ _SDC_Instance_;
typedef struct tagListData tagListData;
typedef struct C_InstanceList C_InstanceList;
typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct C_Sdl C_Sdl;
typedef struct C_SdlRef C_SdlRef;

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
    C_SdlCache() : m_pList(0) {}
    ~C_SdlCache();
    unsigned int FindOldestSDLInstanceAndRemoveIt(void);
    void RemoveSdlInstance(_SDC_Instance_* pInstance);
};

struct _SDC_Instance_ {
    HIE_tdstSuperObject_* pSPO; /* +0x0 */
    unsigned int ulElementNumber; /* +0x4 */
    float (*pVertexArray)[4]; /* +0x8 */
    int pInstanceNormals; /* +0xc */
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

struct C_InstanceList {
    unsigned int m_NbInstances; /* +0x0 */
    _SDC_Instance_** m_pList; /* +0x4 */
    void Stealth_RemoveAndDeleteInstance(_SDC_Instance_* pInstance);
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
    static void* __nw(unsigned int Size);
};

struct C_SdlRef {
    unsigned int m_uRefType; /* +0x0 */
    unsigned int m_uIndexInList; /* +0x4 */
    int m_vpOriginPointer; /* +0x8 */
    int m_vpDestinationPointer; /* +0xc */
};

int GLI_g_SdlCache;
void (*PS2glLiberator)(void*);
unsigned int GLI_g_FrameNumber;
extern void* (*PS2glAllocator64)(unsigned int);

void* C_Sdl::__nw(unsigned int Size)
{
    return PS2glAllocator64(Size);
}

inline C_SdlCache::~C_SdlCache()
{
    tdstSDLCacheEntry_* pEntry = m_pList;
    while (pEntry)
    {
        tdstSDLCacheEntry_* pNext = pEntry->m_pNext;
        PS2glLiberator(pEntry);
        pEntry = pNext;
    }
    m_pList = 0;
}

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
extern "C" void GLI_vDeleteSdlCache(void);
extern "C" void GLI_vInitSdlCache(void);

void C_SdlCache::RemoveSdlInstance(_SDC_Instance_* pInstance)
{
    tdstSDLCacheEntry_* pPrevious;
    tdstSDLCacheEntry_* p;

    pPrevious = m_pList;
    if (pPrevious->m_pInstance == pInstance)
    {
        p = pPrevious->m_pNext;
        PS2glLiberator(pPrevious);
        m_pList = p;
    }
    else
    {
        for (p = pPrevious->m_pNext; p; pPrevious = p, p = p->m_pNext)
        {
            if (p->m_pInstance == pInstance)
            {
                pPrevious->m_pNext = p->m_pNext;
                PS2glLiberator(p);
                return;
            }
        }
    }
}

unsigned int C_SdlCache::FindOldestSDLInstanceAndRemoveIt(void)
{
    _SDC_Instance_* pOldestInstance;
    unsigned int MinValue;
    tdstSDLCacheEntry_* p;

    MinValue = GLI_g_FrameNumber - 3;
    pOldestInstance = 0;
    for (p = m_pList; p; p = p->m_pNext)
    {
        if (p->m_pInstance->ulFrameNumber <= MinValue)
        {
            MinValue = p->m_pInstance->ulFrameNumber;
            pOldestInstance = p->m_pInstance;
        }
    }

    if (!pOldestInstance)
        return 0;

    RemoveSdlInstance(pOldestInstance);
    pOldestInstance->pList->Stealth_RemoveAndDeleteInstance(pOldestInstance);
    return 1;
}

extern "C" void GLI_vInitSdlCache(void)
{
    GLI_g_SdlCache = (int)new C_SdlCache;
}

extern "C" void GLI_vDeleteSdlCache(void)
{
    delete (C_SdlCache*)GLI_g_SdlCache;
    GLI_g_SdlCache = 0;
}
