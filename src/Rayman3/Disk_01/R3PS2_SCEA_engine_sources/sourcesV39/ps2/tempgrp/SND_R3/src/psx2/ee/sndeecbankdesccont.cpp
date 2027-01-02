/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\tempgrp\SND_R3\src\psx2\ee\sndeecbankdesccont.cpp */

#include <stddef.h>
#include "r3/ENG.h"
#include "r3/PS2GL.h"
#include "r3/SNDTypes.h"

extern "C" unsigned int strlen(const char* pch_Str);
extern "C" void* usnd_malloc(unsigned int ui_Size);
extern "C" void usnd_memcpy(void* pv_Dest, void* pv_Src, unsigned int ui_Size);
extern "C" int usnd_memcmp(void* pv_Dest, void* pv_Src, unsigned int ui_Size);
extern "C" void usnd_free(void* pv_Ptr);

/* The usnd containers (harmonx Pustl) are a renamed Dinkumware red-black
 * tree.  Everything is defined in the class bodies, as in the library headers:
 * MWCC's inline depth limit decides which members stay out of line. */
namespace usnd {
struct streebase {
    enum _Redbl {
        _Red = 0,
        _Black = 1
    };
    struct sTreeLink {
        sTreeLink* m_poLeft; /* +0x0 */
        sTreeLink* m_poParent; /* +0x4 */
        sTreeLink* m_poRight; /* +0x8 */
        _Redbl m_eColor; /* +0xc */
    };
    struct iterator_base {
        iterator_base(void) {}
        iterator_base(sTreeLink* po_Link) : _Ptr(po_Link) {}
        void _Inc(void);
        bool operator==(const iterator_base& ro_It) const { return _Ptr == ro_It._Ptr; }
        sTreeLink* _Ptr; /* +0x0 */
    };
    streebase(bool b_Multi) : _Multi(b_Multi) {}
    sTreeLink* base_erase(sTreeLink* po_Node);
    static sTreeLink _NilElmt;
    sTreeLink* _HeadLink; /* +0x0 */
    unsigned char _Multi; /* +0x4 */
    unsigned int _Size; /* +0x8 */
};

template <class A, class R> struct unary_function {
};

template <class A, class B, class R> struct binary_function {
};

template <class T> struct less : binary_function<T, T, bool> {
    bool operator()(const T& ro_Left, const T& ro_Right) const { return ro_Left < ro_Right; }
};

template <class T> struct sallocator {
    void deallocate(void* pv_Ptr, unsigned int ui_Count) { usnd_free(pv_Ptr); }
};

template <class T1, class T2> struct spair {
    spair(void) {}
    spair(const T1& ro_First, const T2& ro_Second) : first(ro_First), second(ro_Second) {}
    T1 first;
    T2 second;
};

template <class T> inline void _Destroy(T* po_Object)
{
    po_Object->~T();
}

template <class K, class V, class KFN, class CMP, class ALLOC>
struct stree : streebase {
    struct sTreeNode : sTreeLink {
        V m_oValue; /* +0x10 */
    };
    struct iterator : iterator_base {
        iterator(void) {}
        iterator(sTreeNode* po_Node) : iterator_base(po_Node) {}
        iterator(const iterator& ro_It) : iterator_base(ro_It._Ptr) {}
        V& operator*(void) const { return _Mynode()->m_oValue; }
        iterator& operator++(void)
        {
            _Inc();
            return *this;
        }
        iterator operator++(int)
        {
            iterator oTmp = *this;
            ++*this;
            return oTmp;
        }
        bool operator!=(const iterator_base& ro_It) const { return !(*this == ro_It); }
        sTreeNode* _Mynode(void) const { return (sTreeNode*)_Ptr; }
    };
    stree(const CMP& ro_Pred, bool b_Multi, const ALLOC& ro_Alloc);
    ~stree()
    {
        erase(begin(), end());
        usnd_free(_HeadLink);
        _HeadLink = 0;
        _Size = 0;
    }
    iterator begin(void) { return iterator(_Lmost()); }
    iterator end(void)
    {
        sTreeNode* poHead = _GetHead();
        return iterator(poHead);
    }
    spair<iterator, bool> insert(const V& ro_Value);
    iterator erase(iterator o_It)
    {
        sTreeNode* poNode = (sTreeNode*)base_erase((o_It++)._Ptr);
        _Freenode(poNode);
        return o_It;
    }
    iterator erase(iterator o_First, iterator o_Last)
    {
        if (_Size == 0 || o_First != begin() || o_Last != end())
        {
            while (o_First != o_Last)
                erase(o_First++);
            return o_First;
        }
        _Erase(_Root());
        _Root() = (sTreeNode*)&_NilElmt;
        _Size = 0;
        _Lmost() = _GetHead();
        _Rmost() = _GetHead();
        return begin();
    }
    void clear(void) { erase(begin(), end()); }
    iterator lower_bound(const K& ro_Key) { return iterator(_Lbound(ro_Key)); }
    iterator find(const K& ro_Key)
    {
        iterator oIt = lower_bound(ro_Key);
        return (oIt == end() || key_compare(ro_Key, _Key(oIt._Mynode()))) ? end() : oIt;
    }
    /* Map lookup returning the found value (end() when absent): the
     * dereference sits on the ternary so the retail reads the result
     * through the selected iterator instead of a returned copy. */
    V& _FindValue(const K& ro_Key)
    {
        const iterator oIt = lower_bound(ro_Key);
        return *((oIt == end() || key_compare(ro_Key, (*oIt).first)) ? end() : oIt);
    }
    void _Init(void)
    {
        _HeadLink = _Buynode(&_NilElmt, _Red);
        _Size = 0;
        _Lmost() = _GetHead();
        _Rmost() = _GetHead();
    }
    static const K& _Key(sTreeNode* po_Node) { return KFN()(po_Node->m_oValue); }
    sTreeNode* _GetHead(void) const { return (sTreeNode*)_HeadLink; }
    sTreeNode*& _Root(void) { return (sTreeNode*&)_GetHead()->m_poParent; }
    sTreeNode*& _Lmost(void) { return (sTreeNode*&)_GetHead()->m_poLeft; }
    sTreeNode*& _Rmost(void) { return (sTreeNode*&)_GetHead()->m_poRight; }
    sTreeNode* _Lbound(const K& ro_Key) const
    {
        sTreeNode* poX = (sTreeNode*)_HeadLink->m_poParent;
        sTreeNode* poY = (sTreeNode*)_HeadLink;

        while (poX != (sTreeNode*)&_NilElmt)
        {
            if (key_compare(_Key(poX), ro_Key))
                poX = (sTreeNode*)poX->m_poRight;
            else
            {
                poY = poX;
                poX = (sTreeNode*)poX->m_poLeft;
            }
        }
        return poY;
    }
    sTreeNode* _Buynode(sTreeLink* po_Parent, _Redbl e_Color)
    {
        sTreeNode* poNode = (sTreeNode*)usnd_malloc(sizeof(sTreeNode));
        poNode->m_poParent = po_Parent;
        poNode->m_eColor = e_Color;
        return poNode;
    }
    void _Freenode(sTreeNode* po_Node)
    {
        _Destroy(&po_Node->m_oValue);
        allocator.deallocate(po_Node, 1);
    }
    void _Erase(sTreeNode* po_Node)
    {
        for (sTreeNode* poNode = po_Node; po_Node != (sTreeNode*)&_NilElmt; poNode = po_Node)
        {
            _Erase((sTreeNode*)po_Node->m_poRight);
            po_Node = (sTreeNode*)po_Node->m_poLeft;
            _Destroy(&poNode->m_oValue);
            allocator.deallocate(poNode, 1);
        }
    }
    ALLOC allocator; /* +0xc */
    CMP key_compare; /* +0xd */
};

template <class K, class T, class CMP, class ALLOC>
struct smap {
    typedef spair<const K, T> value_type;
    struct _Kfn : unary_function<value_type, K> {
        const K& operator()(const value_type& ro_Value) const { return ro_Value.first; }
    };
    typedef stree<K, value_type, _Kfn, CMP, ALLOC> _Imp;
    typedef typename _Imp::iterator iterator;
    smap(const CMP& ro_Pred = CMP(), const ALLOC& ro_Alloc = ALLOC()) : _Tr(ro_Pred, false, ro_Alloc) {}
    iterator begin(void) { return _Tr.begin(); }
    iterator end(void) { return _Tr.end(); }
    void insert(const value_type& ro_Value) { _Tr.insert(ro_Value); }
    iterator erase(iterator o_It) { return _Tr.erase(o_It); }
    void clear(void) { _Tr.clear(); }
    iterator find(const K& ro_Key) { return _Tr.find(ro_Key); }
    T& _FindData(const K& ro_Key) { return _Tr._FindValue(ro_Key).second; }
    _Imp _Tr; /* +0x0 */
};

template <class K, class CMP, class ALLOC>
struct sset {
    struct _Kfn : unary_function<K, K> {
        const K& operator()(const K& ro_Value) const { return ro_Value; }
    };
    typedef stree<K, K, _Kfn, CMP, ALLOC> _Imp;
    typedef typename _Imp::iterator iterator;
    sset(const CMP& ro_Pred = CMP(), const ALLOC& ro_Alloc = ALLOC()) : _Tr(ro_Pred, false, ro_Alloc) {}
    iterator begin(void) { return _Tr.begin(); }
    iterator end(void) { return _Tr.end(); }
    iterator erase(iterator o_It) { return _Tr.erase(o_It); }
    iterator find(const K& ro_Key) { return _Tr.find(ro_Key); }
    _Imp _Tr; /* +0x0 */
};
}

namespace usnd {
struct CUUID {
    bool operator<(const CUUID& ro_Other) const;
    unsigned int m_uiHighWord; /* +0x0 */
    unsigned int m_uiLowWord; /* +0x4 */
};

struct sstring {
    char* m_pcData; /* +0x0 */
    static char* ms_czNil;
    void _Init(const char* pch_Str, unsigned int ui_Length);
    sstring(void) {}
    sstring(const char* pch_Str)
    {
        unsigned int ui_Len = strlen(pch_Str);
        if (ui_Len == 0)
            m_pcData = ms_czNil;
        else
        {
            m_pcData = (char*)usnd_malloc(ui_Len + 1);
            usnd_memcpy(m_pcData, (void*)pch_Str, ui_Len + 1);
        }
    }
    sstring(const sstring& ro_Str)
    {
        const char* pch = ro_Str.m_pcData;
        _Init(pch, ro_Str.length());
    }
    ~sstring() { if (m_pcData != ms_czNil) usnd_free(m_pcData); }
    unsigned short length(void) const { return m_pcData ? (unsigned short)strlen(m_pcData) : 0; }
    bool operator<(const sstring& ro_Other) const;
};

struct CPS2IdObjInfo {
    CUUID m_oId; /* +0x0 */
    unsigned int m_uiOffset; /* +0x8 */
    sstring m_strFileName; /* +0xc */
};

template <class T, int N> struct CIndexAllocator {
    void deallocate(void* pv_Ptr, unsigned int ui_Count);
    struct CAllocBlock* m_poAllocBlocks; /* +0x0 */
    char m_cRootNodeBuffer[N]; /* +0x4 */
    unsigned int m_uiNbAllocs; /* +0x2c */
};

struct CIdObj {
    /* C++ base CRTTIClass at +0x0 (vtable pointer). */
    virtual ~CIdObj();
    CUUID m_oId; /* +0x4 */
};

struct CRefIdObj : CIdObj {
    unsigned char m_bMarkFlag; /* +0xc */
};

struct CResData : CRefIdObj {
    unsigned int m_uiVersionId; /* +0x10 */
    sstring m_strName; /* +0x14 */
};

struct CVarAccess;
struct CSndVarType;
struct CResType;
struct CActorResObj;

struct CVar {
    CSndVarType* m_poType; /* +0x4 */
    sset<struct CVarNotifTarget*, less<struct CVarNotifTarget*>, sallocator<struct CVarNotifTarget*> > m_NotifTargets; /* +0x8 */
    sstring m_strName; /* +0x18 */
};

typedef smap<sstring, CVar*, less<sstring>, sallocator<CVar*> > CVarMap;

struct CRolloffParam {
    float m_fStabilisationDistance; /* +0x0 */
    float m_fSaturationDistance; /* +0x4 */
    float m_fStabilisationVolume; /* +0x8 */
};

struct CActorResData : CResData {
    unsigned char m_b3DRes; /* +0x18 */
    sset<CResData*, less<CResData*>, sallocator<CResData*> > m_oProgramList; /* +0x1c */
    CVarMap m_oVariables; /* +0x2c */
    CRolloffParam m_oRolloff; /* +0x3c */
    CVarAccess* m_poGlobalVarAccess; /* +0x48 */
};

struct CResObj {
    virtual ~CResObj();
    virtual void fv_vExecCmd(unsigned int ui_CmdId, void* pv_Data);
    CResData& f_roGetResData(void);
    CResType* m_roType; /* +0x4 */
    CResData* m_poResData; /* +0x8 */
};

struct CResObjState {
    CResObj* m_poResObj; /* +0x0 */
    unsigned int m_uiInstance; /* +0x4 */
    unsigned char m_bPlayable; /* +0x8 */
    unsigned char m_b2DRes; /* +0x9 */
    unsigned char m_b3DRes; /* +0xa */
    unsigned char m_bHasPosition; /* +0xb */
    unsigned char m_bAcceptsSet2DParamsCmd; /* +0xc */
    unsigned char m_bOwnerIsAProgram; /* +0xd */
    unsigned char m_bResident; /* +0xe */
    void* m_pvUserData; /* +0x10 */
    int m_iUserDataSize; /* +0x14 */
    CResObjState* m_poNext; /* +0x18 */
    CResObjState* m_poPrevious; /* +0x1c */
    CResObj* m_poOwner; /* +0x20 */
    unsigned int m_uiLockCount; /* +0x24 */
    void f_vExecCmd(unsigned int ui_Cmd, void* pv_Param);
    bool f_bHasUserData(void* pv_UserData, int i_UserDataSize) const
    {
        if (m_iUserDataSize != i_UserDataSize)
            return false;
        if (m_iUserDataSize <= 0)
            return m_pvUserData == pv_UserData;
        return usnd_memcmp(m_pvUserData, pv_UserData, m_iUserDataSize) == 0;
    }
};

struct CCritSect {
    unsigned int m_uiCS; /* +0x0 */
};

struct CActorProgramContext {
    /* C++ base CProgramContext at +0x0; virtual order from retail
       __vt__Q24usnd20CActorProgramContext. */
    virtual void fv_vAddRunningObj(CResObj& ro_Obj, void* pv_UserData, int s32_Data, bool b_Flag, CResObj* po_Parent);
    virtual bool fv_bAddRunningObj(CResObj& ro_Obj, CResObj& ro_Parent, bool b_Flag);
    virtual void fv_vRemoveRunningObj(CResObj& ro_Obj);
    virtual unsigned int fv_uiGetAllRunningObjs(CResObj** ppo_Objs, unsigned int ui_Max);
    virtual void fv_vCallHandler(const char* sz_Name, void* pv_Param);
    virtual void fv_vAddRunningObjRef(CResObj& ro_Obj);
    virtual void fv_vReleaseRunningObjRef(CResObj& ro_Obj);
    virtual bool fv_bAreThereRunningObjs(void);
    /* Inline helper: retail has each of its two loops in
     * CBankDescCont::mfn_bRemoveBankDesc on one source line (175, 176). The name is a guess. */
    void f_vExecCmdWithUserData(unsigned int ui_Cmd, void* pv_UserData)
    {
        CResObjState* poState;

        for (poState = m_oObjStates.m_poNext; poState; poState = poState->m_poNext)
        {
            if (poState->f_bHasUserData(pv_UserData, -1))
                poState->f_vExecCmd(ui_Cmd, NULL);
        }
    }
    CVarAccess* m_poGlobVarAcc; /* +0x4 */
    CVarAccess* m_poOwnerVarAcc; /* +0x8 */
    /* C++ base CVarAccess at +0xc. */
    unsigned int ulVarAccessVptr; /* +0xc */
    CResObjState m_oObjStates; /* +0x10 */
    CActorResObj* m_pActor; /* +0x38 */
    CVarMap m_oVariables; /* +0x3c */
    CCritSect m_oMutex; /* +0x4c */
};

struct CActorModifiers {
    /* C++ base CVarNotifTarget at +0x0 (vtable pointer). */
    virtual void fv_vVarChanged(CVar& ro_Var);
    CActorResObj* m_pActor; /* +0x4 */
    CVarMap m_oVariables; /* +0x8 */
    float m_fDirectValue; /* +0x18 */
    float m_fResultValue; /* +0x1c */
    unsigned char m_bResultChanged; /* +0x20 */
};

struct C3DDirection {
    V3Ds m_oFront; /* +0x0 */
    V3Ds m_oTop; /* +0xc */
};

struct C3DParam {
    V3Ds m_oPos; /* +0x0 */
    V3Ds m_oSpeed; /* +0xc */
    C3DDirection m_oDir; /* +0x18 */
};

struct CActorResObj : CResObj {
    virtual void fv_vSetPos(float f_X, float f_Y, float f_Z); /* vtable +0x10 */
    virtual void fv_vCallHandler(const char* pcName, void* pvData); /* vtable +0x14 */
    void f_vRefresh(void);
    C3DParam m_o3DParams; /* +0xc */
    CActorModifiers m_oPitchModifier; /* +0x3c */
    CRolloffParam m_oRolloff; /* +0x60 */
    C2DParams m_o2DParams; /* +0x6c */
    unsigned char m_b3DParamsChanged; /* +0x7c */
    unsigned char m_b3DRes; /* +0x7d */
    sstring m_sName; /* +0x80 */
    unsigned char m_b2DParamsComputed; /* +0x84 */
    CActorModifiers m_oVolModifier; /* +0x88 */
    CActorProgramContext m_oProgramContext; /* +0xac */
};
}

typedef usnd::CResData CResData;
typedef usnd::CActorResData CActorResData;
typedef usnd::CActorProgramContext CActorProgramContext;
typedef usnd::CResObjState CResObjState;

struct CPS2IdObjLoader {
    usnd::smap<usnd::CUUID, usnd::CIdObj*, usnd::less<usnd::CUUID>, usnd::sallocator<usnd::CIdObj*> > m_oIdObjsCache; /* +0x0 */
    usnd::smap<usnd::CUUID, usnd::CPS2IdObjInfo, usnd::less<usnd::CUUID>, usnd::CIndexAllocator<usnd::CPS2IdObjInfo, 40> > m_oIndex; /* +0x10 */
};

struct CBankDesc : usnd::sset<CResData*, usnd::less<CResData*>, usnd::sallocator<CResData*> > {
    CPS2IdObjLoader* mroLoader; /* +0x10 */
    usnd::sstring mostringName; /* +0x14 */
    static void* operator new(size_t ui_Size) { return usnd_malloc(ui_Size); }
    CBankDesc(CPS2IdObjLoader* ro_Loader, const char* pch_Name);
    ~CBankDesc();
};

struct CBankDescCont : usnd::smap<usnd::sstring, CBankDesc*, usnd::less<usnd::sstring>, usnd::sallocator<CBankDesc*> > {
    CPS2IdObjLoader moLoader; /* +0x10 */
    ~CBankDescCont();
    CBankDesc* mfn_poAddBankDesc(const char* pch_FileName);
    unsigned char mfn_bRemoveBankDesc(const char* pch_FileName);
};

struct CLinkTypeActor;

struct CExtraEventActor {
    struct CResObjParams {
        /* C++ base CInterface at +0x0 (vtable pointer). */
        virtual void fv_vRelease(void);
        virtual void fv_vAddRef(void);
        CResObjParams* m_poNext; /* +0x4 */
        CResObjParams* m_poPrevious; /* +0x8 */
        unsigned int m_uiNbRefs; /* +0xc */
        int m_s32Handle; /* +0x10 */
        CResData* m_poResData; /* +0x14 */
        void (*m_pfn_Proc)(int); /* +0x18 */
    };
    CExtraEventActor* m_poNext; /* +0x0 */
    CExtraEventActor* m_poPrevious; /* +0x4 */
    struct TTypedVar* m_poIntSwitchVar; /* +0x8 */
    usnd::CActorResObj* mpoActorObj; /* +0xc */
    struct TTypedVar* mpoVolumeModifier; /* +0x10 */
    struct TTypedVar* mpoPitchModifier; /* +0x14 */
    CLinkTypeActor* mpoActorType; /* +0x18 */
    int ms32ACPObjectId; /* +0x1c */
    int ms32ACPChannelId; /* +0x20 */
    tdeEventType meExtraCoeff; /* +0x24 */
    float mfCoeffA; /* +0x28 */
    float mfCoeffB; /* +0x2c */
    float mfCoeffC; /* +0x30 */
    float mfCoeffD; /* +0x34 */
    int ms32RefreshChannel; /* +0x38 */
    _RollOffParam mstRollOff; /* +0x3c */
    unsigned char mbWaitForKill; /* +0x48 */
    unsigned char mbAllSoundPaused; /* +0x49 */
    CResObjParams m_oResObjParams; /* +0x4c */
    static int ss32CurrentRefreshChannel;
};
typedef CExtraEventActor::CResObjParams CResObjParams;

struct CLinkActor {
    CLinkTypeActor* mpoType; /* +0x0 */
    int ms32ACPObjectId; /* +0x4 */
    unsigned char _extractor_padding_00[4]; /* implicitly added by extractor; +0x8..0xb */
    CExtraEventActor m_oExtraActors; /* +0xc */
    CLinkActor* m_poNext; /* +0x74 */
    CLinkActor* m_poPrevious; /* +0x78 */
};

struct CLinkTypeActor {
    CLinkActor m_oActors; /* +0x0 */
    struct TTypedVar* mroVolumeModifier; /* +0x7c */
    int ms32TypeId; /* +0x80 */
    int ms32LineId; /* +0x84 */
};

struct CLinkTypeActorCont : usnd::smap<int, CLinkTypeActor*, usnd::less<int>, usnd::sallocator<CLinkTypeActor*> > {
    static CLinkTypeActorCont& mfn_roGetInstance(void);
    CActorResData* m_poStandardActorResData; /* +0x10 */
    CActorResData* m_poMusicActorResData; /* +0x14 */
    CResData* m_poMusicProgramResData; /* +0x18 */
};

struct CSoundSemaphoreCont {
    static CSoundSemaphoreCont& mfn_roGetInstance(void);
    void mfn_vDelete(void);
};

struct PostponedPlay {
    static PostponedPlay* ms_pFirst;
    static PostponedPlay* ms_pFree;
    static PostponedPlay* ms_pLast;
    PostponedPlay* m_pNext; /* +0x0 */
    PostponedPlay* m_pPrev; /* +0x4 */
    CResData* m_pData; /* +0x8 */
    int m_s32Handle; /* +0xc */
    int m_s32LastCmd; /* +0x10 */
    void (*m_pProc)(int); /* +0x14 */
    CExtraEventActor* m_pEActor; /* +0x18 */
    unsigned int m_u32EngineContext; /* +0x1c */
    ~PostponedPlay()
    {
        if (m_pPrev)
            m_pPrev->m_pNext = m_pNext;
        else
            ms_pFirst = ms_pFirst->m_pNext;
        if (m_pNext)
            m_pNext->m_pPrev = m_pPrev;
        else
            ms_pLast = m_pPrev;
        m_pPrev = NULL;
    }
    void operator delete(void* pv_Ptr)
    {
        PostponedPlay* e = (PostponedPlay*)pv_Ptr;
        e->m_pNext = ms_pFree;
        ms_pFree = e;
    }
    /* Next entry of the list; NULL restarts from the first one. The name is
     * a guess: retail has it inlined, so no symbol survives. */
    static PostponedPlay* fs_pGetNext(PostponedPlay* e) { return e ? e->m_pNext : ms_pFirst; }
};

unsigned char fn_bLockSound(bool bIgnoreIfCantAccess);
void fn_vUnlockSound(void);
extern "C" void SND_fn_vSynchroSound(void);

/* Text file source classes.  CFlow is the virtual base of CSrcFlow, so
   CPS2FileSrcFlow carries MWCC's hidden virtual-base constructor argument and
   stores the virtual base after its own members (the object layout recovered
   from the retail debug records: vbase pointer at +0x0, vtable pointer at
   +0x4, members at +0x8..+0x1f, virtual base at +0x20). */
/* ERamLocation is a global enumeration in the retail sources. */
typedef enum _ERamLocation {
    E_RamLocation_RAM = 0,
} _ERamLocation;

namespace usnd {

class CFlow {
public:
    virtual bool fv_bIsEnd(void);
};

class CSrcFlow : public virtual CFlow {
public:
};

class CPS2FileSrcFlow : public CSrcFlow {
public:
    CPS2FileSrcFlow(void);
    virtual bool fv_bIsEnd(void);
    virtual unsigned int fv_uiRead(void* p_Buffer, unsigned int ui_Size, unsigned int ui_Nb);
    virtual ~CPS2FileSrcFlow();
    unsigned int m_uiFileHandle; /* +0x8 */
    unsigned int m_uiFileOffset; /* +0xc */
    unsigned int m_uiSize; /* +0x10 */
    unsigned int m_uiPos; /* +0x14 */
    unsigned int m_uiEndPos; /* +0x18 */
    unsigned char m_bUseCache; /* +0x1c */
    bool f_bOpen(const char* pch_FilePath, _ERamLocation e_RamLocation);
};

}

struct CTextFile {
    usnd::CPS2FileSrcFlow m_File; /* +0x0 */
    usnd::sstring mostringName; /* +0x28 */
    unsigned char m_bOpened; /* +0x2c */
    int eState; /* +0x30 */
    CTextFile(const char* pch_FilePath);
    inline bool f_bRead(char* p)
    {
        bool b = false;
        if (m_bOpened)
            b = m_File.fv_uiRead(p, 1, 0x400) == 0x400;
        return b;
    }
};

struct CTextFileSrc : CTextFile {
    CTextFileSrc(const char* pch_FilePath);
    int eCTextFileSrc; /* +0x34 */
    char* mpchBuffer1; /* +0x38 */
    char* mpchBuffer2; /* +0x3c */
    char* mpchBufferEnd; /* +0x40 */
    char mchBuffer[2048]; /* +0x44 */
    char* mpchCurrent; /* +0x844 */
    unsigned int mdwPosition; /* +0x848 */
};

CBankDescCont::~CBankDescCont()
{
    iterator it;

    for (it = begin(); it != end(); ++it)
    {
        delete (*it).second;
    }
    clear();
}

inline CBankDesc::CBankDesc(CPS2IdObjLoader* ro_Loader, const char* pch_Name)
{
    mroLoader = ro_Loader;
    mostringName._Init(pch_Name, strlen(pch_Name));
}

CBankDesc* CBankDescCont::mfn_poAddBankDesc(const char* pch_FileName)
{
    usnd::sstring o_Key(pch_FileName);

    insert(value_type(o_Key, new CBankDesc(&moLoader, pch_FileName)));
    return _FindData(o_Key);
}

unsigned char CBankDescCont::mfn_bRemoveBankDesc(const char* pch_FileName)
{
    unsigned char b_Answer = 0;
    CBankDesc* po_testBank;
    PostponedPlay* tmp;
    CActorProgramContext* poContext;
    CBankDesc* po_Bank;
    iterator bankIt;
    iterator testIt;
    CBankDesc::iterator it;
    PostponedPlay* e;
    CLinkTypeActorCont::iterator itLTAC;
    CLinkActor* poActor;
    CExtraEventActor* poEEActor;
    CResObjParams* pParams;

    bankIt = find(pch_FileName);
    if (bankIt != end())
    {
        po_Bank = (*bankIt).second;

        /* Forget the resources that another bank still holds. */
        for (testIt = begin(); testIt != end(); ++testIt)
        {
            po_testBank = (*testIt).second;

            if (po_testBank != po_Bank)
            {
                for (it = po_testBank->begin(); it != po_testBank->end(); ++it)
                {
                    CBankDesc::iterator itFound = po_Bank->find(*it);
                    if (itFound != po_Bank->end())
                        po_Bank->erase(itFound);
                }
            }
        }

        fn_bLockSound(false);

        /* Drop the postponed plays of the bank's resources. */
        e = PostponedPlay::ms_pFirst;
        while (e)
        {
            tmp = e;
            e = PostponedPlay::fs_pGetNext(e);
            if (po_Bank->find(tmp->m_pData) != po_Bank->end())
                delete tmp;
        }

        /* Stop everything that plays one of the bank's resources. */
        CLinkTypeActorCont& rLTAC = CLinkTypeActorCont::mfn_roGetInstance();

        for (itLTAC = rLTAC.begin(); itLTAC != rLTAC.end(); ++itLTAC)
        {
            poActor = (*itLTAC).second->m_oActors.m_poNext;
            while (poActor)
            {
                poEEActor = poActor->m_oExtraActors.m_poNext;
                while (poEEActor)
                {
                    if (&poEEActor->mpoActorObj->f_roGetResData()
                            == CLinkTypeActorCont::mfn_roGetInstance().m_poMusicActorResData)
                    {
                        poEEActor->mpoActorObj->fv_vCallHandler("ReInit", NULL);
                        poEEActor->mpoActorObj->f_vRefresh();
                    }

                    poContext = &poEEActor->mpoActorObj->m_oProgramContext;
                    if (poContext->fv_bAreThereRunningObjs())
                    {
                        pParams = poEEActor->m_oResObjParams.m_poNext;
                        while (pParams)
                        {
                            if (po_Bank->find(pParams->m_poResData) != po_Bank->end())
                            {
                                poContext->f_vExecCmdWithUserData(2, pParams);
                                poContext->f_vExecCmdWithUserData(1, pParams);
                            }
                            pParams = pParams->m_poNext;
                        }
                    }
                    poEEActor = poEEActor->m_poNext;
                }
                poActor = poActor->m_poNext;
            }
        }

        CExtraEventActor::ss32CurrentRefreshChannel = 0;
        while (CExtraEventActor::ss32CurrentRefreshChannel < 5)
        {
            SND_fn_vSynchroSound();
            SND_fn_vSynchroSound();
            CExtraEventActor::ss32CurrentRefreshChannel++;
        }

        CSoundSemaphoreCont::mfn_roGetInstance().mfn_vDelete();

        erase(bankIt);
        delete po_Bank;

        b_Answer = 1;
        fn_vUnlockSound();
    }
    return b_Answer;
}

inline CTextFile::CTextFile(const char* pch_FilePath) {
    mostringName._Init(pch_FilePath, strlen(pch_FilePath));
    m_bOpened = 0;
    unsigned short us_Len = mostringName.m_pcData ? (unsigned short)strlen(mostringName.m_pcData) : 0;
    if (us_Len) m_bOpened = m_File.f_bOpen(mostringName.m_pcData, E_RamLocation_RAM);
}

CTextFileSrc::CTextFileSrc(const char* pch_FilePath) : CTextFile(pch_FilePath) {
    mpchBuffer1 = &mchBuffer[0];
    mpchBuffer2 = &mchBuffer[1024];
    mpchBufferEnd = &mchBuffer[2048];
    mdwPosition = 0;
    mpchCurrent = mpchBuffer1;
    if (f_bRead(mpchBuffer1)) { f_bRead(mpchBuffer2); }
}
