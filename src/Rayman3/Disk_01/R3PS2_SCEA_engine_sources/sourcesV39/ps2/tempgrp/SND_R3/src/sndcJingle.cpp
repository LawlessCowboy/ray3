/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\tempgrp\SND_R3\src\sndcJingle.cpp */

#include <stddef.h>

namespace usnd {
struct CResData {
    void* m_pVtable;
    void* m_pId;
    void* m_pData;
};

template <class T> struct CIdObjPtr {
    struct Holder {
        int m_iPad0;
        int m_iPad1;
        int m_iPad2;
        T* m_pObject;
    }* m_pHolder;
    T& operator*(void) const;
    T* operator->(void) const;
};
}

usnd::CResData* usnd::CIdObjPtr<usnd::CResData>::operator->(void) const
{
    return m_pHolder->m_pObject;
}

typedef usnd::CResData CResData;
typedef struct JingleList JingleList;
typedef struct JingleElt JingleElt;

/* Recovered as a static utility class: the member definitions below are
 * emitted from several sound-manager TUs, while the original class body is
 * not present in this extracted source. */
struct Jingle {
    static float ms_fVolReduction;
    static JingleList* ms_pFirst;
    static int fs_uGetOldVolume(int, int);
    static int fs_uGetVolume(int, int);
    static void fs_vSynchronise(void);
    static void fs_vAddJingle(int, int, int, int);
};

float Jingle::ms_fVolReduction = 0.5f;

extern "C" int SND_fn_s32GetSoundHandleState(int s32_ObjectId, int s32_TypeId, int s32_HandleId);
extern "C" void SND_fn_vSetVolumeLineSound(int s32_LineId, int s32_VolValue);

struct JingleList {
    ~JingleList();
    int m_iVolumeLine; /* +0x0 */
    int m_uOldVol; /* +0x4 */
    JingleList* m_pNext; /* +0x8 */
    JingleList* m_pPrev; /* +0xc */
    JingleElt* m_pFirst; /* +0x10 */
};

struct JingleElt {
    JingleElt* m_pNext; /* +0x0 */
    JingleElt* m_pPrev; /* +0x4 */
    int m_ObjectId; /* +0x8 */
    int m_TypeId; /* +0xc */
    int m_HandleId; /* +0x10 */
    static JingleElt* ms_pFree;
};

usnd::CResData& usnd::CIdObjPtr<usnd::CResData>::operator*(void) const
{
    return *m_pHolder->m_pObject;
}

template struct usnd::CIdObjPtr<usnd::CResData>;

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */

void Jingle::fs_vSynchronise(void)
{
    int line;
    int vol;
    JingleElt* pElt;
    JingleList* pList;

    pList = ms_pFirst;
    while (pList)
    {
        pElt = pList->m_pFirst;
        switch (SND_fn_s32GetSoundHandleState(pElt->m_ObjectId, pElt->m_TypeId, pElt->m_HandleId))
        {
        case 0:
        case 1:
            break;
        case -1:
        case 2:
        case 3:
        default:
            if (pElt->m_pNext)
                pElt->m_pNext->m_pPrev = pElt->m_pPrev;
            if (pElt->m_pPrev)
                pElt->m_pPrev->m_pNext = pElt->m_pNext;
            else
                pList->m_pFirst = pElt->m_pNext;
            pElt->m_pNext = JingleElt::ms_pFree;
            JingleElt::ms_pFree = pElt;
            break;
        }
        if (pList->m_pFirst == NULL)
        {
            line = pList->m_iVolumeLine;
            vol = pList->m_uOldVol;
            if (pList->m_pNext)
                pList->m_pNext->m_pPrev = pList->m_pPrev;
            if (pList->m_pPrev)
                pList->m_pPrev->m_pNext = pList->m_pNext;
            else
                ms_pFirst = pList->m_pNext;
            delete pList;
            pList = pList->m_pNext;
            SND_fn_vSetVolumeLineSound(line, vol);
        }
        else
        {
            pList = pList->m_pNext;
        }
    }
}

static inline JingleList* fn_pFindJingleList(JingleList* pFirst, int iVolumeLine)
{
    JingleList* pList;

    for (pList = pFirst; pList && (pList->m_iVolumeLine != iVolumeLine); pList = pList->m_pNext)
        ;
    return pList;
}

int Jingle::fs_uGetVolume(int uVol, int iVolumeLine)
{
    JingleList* pList;

    pList = fn_pFindJingleList(Jingle::ms_pFirst, iVolumeLine);
    if (pList)
    {
        pList->m_uOldVol = uVol;
        uVol = (unsigned char)(unsigned int)(pList->m_uOldVol * ms_fVolReduction);
    }
    return uVol;
}

int Jingle::fs_uGetOldVolume(int uVol, int iVolumeLine)
{
    JingleList* pList;

    pList = fn_pFindJingleList(Jingle::ms_pFirst, iVolumeLine);
    if (pList)
    {
        uVol = pList->m_uOldVol;
    }
    return uVol;
}
