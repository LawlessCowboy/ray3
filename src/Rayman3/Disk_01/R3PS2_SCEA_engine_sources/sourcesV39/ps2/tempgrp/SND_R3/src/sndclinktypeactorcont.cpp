/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\tempgrp\SND_R3\src\sndclinktypeactorcont.cpp */

#include <stddef.h>
#include "r3/ENG.h"
#include "r3/PS2GL.h"
#include "r3/SNDTypes.h"

extern "C" char* strncpy(char*, const char*, unsigned int);
extern "C" void* usnd_malloc(unsigned int ui_Size);
extern "C" void usnd_free(void* pv_Ptr);
extern "C" int sprintf(char*, const char*, ...);
extern "C" char* strcpy(char*, const char*);
extern "C" char* FMN_SCE_AddBaseDirectory(char*);
extern "C" int SND_fn_s32AddVolumeLineSound(void);
extern "C" void __register_global_object(void*, void*);
float int2dB(int s32_volume);
unsigned char fn_bGetVolumeLineModifierString(int s32_VolId, char* pch_Buffer, int s32_Size);
void fs_vUppercase(char* pc_String);

typedef int sallocator;

inline void* operator new(size_t ui_Size, void* pv_Ptr) { return pv_Ptr; }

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

template <class T1, class T2> inline void _Construct(T1* po_Object, const T2& ro_Value)
{
    new (po_Object) T1(ro_Value);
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
        bool operator!=(const iterator& ro_It) const { return !(*this == ro_It); }
        sTreeNode* _Mynode(void) const { return (sTreeNode*)_Ptr; }
    };
    stree(const CMP& ro_Pred, bool b_Multi, const ALLOC& ro_Alloc) : streebase(b_Multi), allocator(ro_Alloc), key_compare(ro_Pred)
    {
        _Init();
    }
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
    spair<iterator, bool> insert(const value_type& ro_Value) { return _Tr.insert(ro_Value); }
    iterator erase(iterator o_It) { return _Tr.erase(o_It); }
    void clear(void) { _Tr.clear(); }
    iterator find(const K& ro_Key) { return _Tr.find(ro_Key); }
    _Imp _Tr; /* +0x0 */
};

template <class T, class ALLOC> struct slist {
    struct _Node {
        _Node* _pNext; /* +0x0 */
        _Node* _pPrev; /* +0x4 */
        T _Value; /* +0x8 */
    };
    struct const_iterator {
        const_iterator(void) {}
        const_iterator(_Node* po_Node) : _Ptr(po_Node) {}
        const T& operator*(void) const { return _Ptr->_Value; }
        bool operator==(const const_iterator& ro_It) const { return _Ptr == ro_It._Ptr; }
        bool operator!=(const const_iterator& ro_It) const { return !(*this == ro_It); }
        _Node* _Mynode(void) const { return _Ptr; }
        _Node* _Ptr; /* +0x0 */
    };
    struct iterator : const_iterator {
        iterator(void) {}
        iterator(_Node* po_Node) : const_iterator(po_Node) {}
        T& operator*(void) const { return _Ptr->_Value; }
        iterator& operator++(void)
        {
            _Ptr = _Ptr->_pNext;
            return *this;
        }
        iterator operator++(int)
        {
            iterator oTmp = *this;
            ++*this;
            return oTmp;
        }
    };
    slist(const ALLOC& ro_Alloc = ALLOC()) : m_oAllocator(ro_Alloc), _Head(_Buynode()), _Size(0) {}
    ~slist()
    {
        erase(begin(), end());
        usnd_free(_Head);
        _Head = 0;
        _Size = 0;
    }
    iterator begin(void) { return iterator(_Head->_pNext); }
    iterator end(void) { return iterator(_Head); }
    unsigned int size(void) const { return _Size; }
    bool empty(void) const { return _Size == 0; }
    void push_back(const T& ro_Value) { _Insert(end(), ro_Value); }
    iterator erase(iterator o_It)
    {
        _Node* poNode = (o_It++)._Mynode();
        poNode->_pPrev->_pNext = poNode->_pNext;
        poNode->_pNext->_pPrev = poNode->_pPrev;
        _Freenode(poNode);
        --_Size;
        return o_It;
    }
    iterator erase(iterator o_First, iterator o_Last)
    {
        while (o_First != o_Last)
            erase(o_First++);
        return o_First;
    }
    void _Insert(iterator o_It, const T& ro_Value)
    {
        _Node* poNode = o_It._Mynode();
        poNode->_pPrev = _Buynode(poNode, poNode->_pPrev);
        poNode = poNode->_pPrev;
        poNode->_pPrev->_pNext = poNode;
        _Construct(&poNode->_Value, ro_Value);
        ++_Size;
    }
    _Node* _Buynode(_Node* po_Next = 0, _Node* po_Prev = 0)
    {
        _Node* poNode = (_Node*)usnd_malloc(sizeof(_Node));
        poNode->_pPrev = po_Prev ? po_Prev : poNode;
        poNode->_pNext = po_Next ? po_Next : poNode;
        return poNode;
    }
    void _Freenode(_Node* po_Node) { m_oAllocator.deallocate(po_Node, 1); }
    ALLOC m_oAllocator; /* +0x0 */
    _Node* _Head; /* +0x4 */
    unsigned int _Size; /* +0x8 */
};

/* The resource types the retail object names in the usnd namespace. */
struct sstring {
    int m_pcData; /* +0x0 */
};

struct CUUID {
    unsigned int m_uiHighWord; /* +0x0 */
    unsigned int m_uiLowWord; /* +0x4 */
    CUUID(void);
    CUUID(char const* pc_Id) { f_bSetIdFromString(pc_Id); }
    unsigned char f_bSetIdFromString(char const* pc_Id);
};

struct CIdObj {
    CUUID m_oId; /* +0x4 */
};

struct CPS2IdObjInfo {
    CUUID m_oId; /* +0x0 */
    unsigned int m_uiOffset; /* +0x8 */
    sstring m_strFileName; /* +0xc */
};

template <class T, int N> struct CIndexAllocator {
    CIndexAllocator(void);
    ~CIndexAllocator(void);
    void deallocate(void* pv_Ptr, unsigned int ui_Count);
    void* m_poAllocBlocks; /* +0x0 */
    char m_cRootNodeBuffer[40]; /* +0x4 */
    unsigned int m_uiNbAllocs; /* +0x2c */
};

struct CPS2IdObjLoader {
    smap<CUUID, CIdObj*, less<CUUID>, sallocator<CIdObj*> > m_oIdObjsCache;
    smap<CUUID, CPS2IdObjInfo, less<CUUID>, CIndexAllocator<CPS2IdObjInfo, 40> > m_oIndex;
    unsigned char f_bLoadBank(char const* pc_FileName);
    void f_vPreloadObjects(CUUID* po_Id, unsigned int ui_Count);
    CIdObj* f_poLoadIdObj(CUUID const& ro_Id);
    void f_vClearIndex(void);
    void fv_FlushCache(void);
};

template <class T> struct TTypedVar;

struct CGlobalVarAccess {
    static CGlobalVarAccess& fs_roGetInst(void);
    virtual TTypedVar<float>* fv_poGetVar(char* pch_Name);
};

struct CClassFactory {
    static CClassFactory& fs_roGetInst(void);
    int f_poCreateObj(char const* pc_ClassName) const;
};
}

typedef struct CVarAccess CVarAccess;
typedef struct _SND_tdstBlockEvent _SND_tdstBlockEvent;
typedef struct _tdstAllRetObjectSound _tdstAllRetObjectSound;
typedef struct CUUID CUUID;
namespace usnd { struct CRolloffParam; }
typedef usnd::CRolloffParam CRolloffParam;
typedef struct spair spair;
typedef struct sTreeNode sTreeNode;
typedef struct CVolumeActorModifier CVolumeActorModifier;
typedef struct CResObjParams CResObjParams;
typedef struct sstring sstring;
typedef struct CPS2IdObjInfo CPS2IdObjInfo;
typedef struct CSndVarType CSndVarType;
typedef struct less less;
typedef struct stree stree;
typedef struct CResData CResData;
typedef struct CExtraEventActor CExtraEventActor;
typedef struct CLinkActor CLinkActor;
typedef struct CLinkTypeActorCont CLinkTypeActorCont;
typedef struct C3DDirection C3DDirection;
typedef struct C3DParam C3DParam;
typedef struct CPitchActorModifier CPitchActorModifier;
typedef struct CResObjState CResObjState;
typedef struct smap smap;
typedef struct CCritSect CCritSect;
typedef struct CActorProgramContext CActorProgramContext;
typedef struct CActorResObj CActorResObj;
typedef struct iterator_base iterator_base;
typedef struct CResObj CResObj;
typedef struct sset sset;
typedef struct CActorResData CActorResData;
typedef struct sTreeLink sTreeLink;
typedef struct CAllocBlock CAllocBlock;
typedef struct CLinkTypeActor CLinkTypeActor;
typedef struct CProgramContext CProgramContext;
typedef struct iterator iterator;
typedef struct CCmdInterface CCmdInterface;
typedef struct CResType CResType;
typedef struct CActorModifiers CActorModifiers;
typedef struct CIndexAllocator CIndexAllocator;
typedef struct TTypedVar TTypedVar;
typedef struct CBankDesc CBankDesc;
typedef struct streebase streebase;
typedef struct CPS2IdObjLoader CPS2IdObjLoader;
typedef struct CBankDescCont CBankDescCont;
typedef struct CVar CVar;
typedef struct CIdObj CIdObj;
typedef struct CRefIdObj CRefIdObj;

typedef enum _Redbl {
    _Red = 0,
    _Black = 1,
} _Redbl;

struct _tdstAllRetObjectSound {
    int (*X)(int); /* +0x0 */
    int (*Y)(int); /* +0x4 */
    int (*Z)(int); /* +0x8 */
    int (*VX)(int); /* +0xc */
    int (*VY)(int); /* +0x10 */
    int (*VZ)(int); /* +0x14 */
    unsigned char (*REVERB)(int); /* +0x18 */
    void (*ExtraCoef)(int, _SND_tduRefEvt, int*, int*, int*); /* +0x1c */
    int (*Switch)(int, int); /* +0x20 */
    int (*MicroLink)(int, int); /* +0x24 */
    int (*pfnPosition)(int, int, _stVector*); /* +0x28 */
    int (*pfnVelocity)(int, int, _stVector*); /* +0x2c */
    int (*pfnMicroLink)(int, int, int); /* +0x30 */
    int (*pfnRollOff)(int, int, _RollOffParam*); /* +0x34 */
    int (*pfnInfo)(int, int, char*, int); /* +0x38 */
    /* Inline helper: retail has the whole test on one source line (281). */
    int mfn_bIsValid(void) const
    {
        return X && Y && Z && VX && VY && VZ && REVERB && ExtraCoef && Switch && MicroLink
            && pfnPosition && pfnVelocity && pfnMicroLink && pfnRollOff && pfnInfo;
    }
};

struct CUUID {
    unsigned int m_uiHighWord; /* +0x0 */
    unsigned int m_uiLowWord; /* +0x4 */
};

struct spair {
    CUUID first; /* +0x0 */
    CIdObj* second; /* +0x8 */
};

struct sTreeLink {
    sTreeLink* m_poLeft; /* +0x0 */
    sTreeLink* m_poParent; /* +0x4 */
    sTreeLink* m_poRight; /* +0x8 */
    _Redbl m_eColor; /* +0xc */
};

struct sTreeNode : sTreeLink {
    spair m_oValue; /* +0x10 */
};

struct CVolumeActorModifier {
    /* C++ base CActorModifiers at +0x0. */
};

struct CResObjParams {
    /* C++ base CInterface at +0x0: vtable pointer (retail
     * __vt__Q216CExtraEventActor13CResObjParams: fv_vRelease, fv_vAddRef). */
    virtual void fv_vRelease(void);
    virtual void fv_vAddRef(void);
    CResObjParams* m_poNext; /* +0x4 */
    CResObjParams* m_poPrevious; /* +0x8 */
    unsigned int m_uiNbRefs; /* +0xc */
    int m_s32Handle; /* +0x10 */
    CResData* m_poResData; /* +0x14 */
    void (*m_pfn_Proc)(int); /* +0x18 */
};

struct sstring {
    int m_pcData; /* +0x0 */
};

struct CPS2IdObjInfo {
    CUUID m_oId; /* +0x0 */
    unsigned int m_uiOffset; /* +0x8 */
    sstring m_strFileName; /* +0xc */
};

struct CSndVarType {
    tdeType m_eType; /* +0x4 */
    int m_czTypeName; /* +0x8 */
};

struct less {
    /* C++ base binary_function at +0x0. */
};

struct streebase {
    sTreeLink* _HeadLink; /* +0x0 */
    unsigned char _Multi; /* +0x4 */
    unsigned int _Size; /* +0x8 */
};

struct stree : streebase {
    sallocator allocator; /* +0xc */
    less key_compare; /* +0xd */
};

struct CIdObj {
    /* C++ base CRTTIClass at +0x0. */
    CUUID m_oId; /* +0x4 */
};

struct CRefIdObj : CIdObj {
    unsigned char m_bMarkFlag; /* +0xc */
};

struct CResData : CRefIdObj {
    unsigned int m_uiVersionId; /* +0x10 */
    sstring m_strName; /* +0x14 */
};

struct CExtraEventActor {
    CExtraEventActor* m_poNext; /* +0x0 */
    CExtraEventActor* m_poPrevious; /* +0x4 */
    TTypedVar* m_poIntSwitchVar; /* +0x8 */
    CActorResObj* mpoActorObj; /* +0xc */
    TTypedVar* mpoVolumeModifier; /* +0x10 */
    TTypedVar* mpoPitchModifier; /* +0x14 */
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
};

struct CLinkActor {
    CLinkTypeActor* mpoType; /* +0x0 */
    int ms32ACPObjectId; /* +0x4 */
    unsigned char _extractor_padding_00[4]; /* implicitly added by extractor; +0x8..0xb */
    CExtraEventActor m_oExtraActors; /* +0xc */
    CLinkActor* m_poNext; /* +0x74 */
    CLinkActor* m_poPrevious; /* +0x78 */
};

struct smap {
    stree _Tr; /* +0x0 */
};

struct CLinkTypeActorCont : usnd::smap<int, CLinkTypeActor*, usnd::less<int>, usnd::sallocator<CLinkTypeActor*> > {
    CActorResData* m_poStandardActorResData; /* +0x10 */
    CActorResData* m_poMusicActorResData; /* +0x14 */
    CResData* m_poMusicProgramResData; /* +0x18 */
    static CRolloffParam moRolloff;
    static _RollOffParam moACPRolloff;
    void mfn_vSetDefaultRolloff(const _RollOffParam* pst_RollOff);
    CLinkTypeActor* mfn_poGetActorTypeFromId(int s32_TypeId);
    int mfn_s32AddActorType(int s32_VolId, const _tdstAllRetObjectSound* pst_IActor);
    unsigned char mfn_bInitActorResData(void);
    unsigned char mfn_bExecuteActorType(int s32_CmdId, int s32_TypeId);
    typedef usnd::slist<int, usnd::sallocator<int> > CTypeIdList;
    CLinkTypeActorCont(void) : m_poStandardActorResData(NULL), m_poMusicActorResData(NULL), m_poMusicProgramResData(NULL)
    {
    }
    void mfn_vSynchroActorInstance(void);
    static CLinkTypeActorCont& mfn_roGetInstance(void);
    void operator delete(void* pv_Ptr) { usnd_free(pv_Ptr); }
    /* Inline helper: retail has the whole loop on one source line (324). */
    bool mfn_bExecuteActorTypeList(int s32_CmdId, CTypeIdList& ro_List)
    {
        CTypeIdList::iterator it;
        bool b_Answer = false;

        if (ro_List.size())
        {
            b_Answer = true;
            for (it = ro_List.begin(); it != ro_List.end(); ++it)
            {
                b_Answer = mfn_bExecuteActorType(s32_CmdId, *it) && b_Answer;
                if (*it == -2)
                    break;
            }
        }
        return b_Answer;
    }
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

struct CPitchActorModifier {
    /* C++ base CActorModifiers at +0x0. */
};

namespace usnd {
struct CRolloffParam {
    CRolloffParam(void) {}
    CRolloffParam(float f_StabilisationDistance, float f_SaturationDistance, float f_StabilisationVolume);
    float m_fStabilisationDistance; /* +0x0 */
    float m_fSaturationDistance; /* +0x4 */
    float m_fStabilisationVolume; /* +0x8 */
};
}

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
    int m_pvUserData; /* +0x10 */
    int m_iUserDataSize; /* +0x14 */
    CResObjState* m_poNext; /* +0x18 */
    CResObjState* m_poPrevious; /* +0x1c */
    CResObj* m_poOwner; /* +0x20 */
    unsigned int m_uiLockCount; /* +0x24 */
};

struct CCritSect {
    unsigned int m_uiCS; /* +0x0 */
};

struct CActorProgramContext {
    /* C++ base CProgramContext at +0x0. */
    /* C++ base CVarAccess at +0xc. */
    CResObjState m_oObjStates; /* +0x10 */
    CActorResObj* m_pActor; /* +0x38 */
    smap m_oVariables; /* +0x3c */
    CCritSect m_oMutex; /* +0x4c */
};

struct CResObj {
    CResType* m_roType; /* +0x4 */
    CResData* m_poResData; /* +0x8 */
};

struct CActorResObj : CResObj {
    C3DParam m_o3DParams; /* +0xc */
    CPitchActorModifier m_oPitchModifier; /* +0x3c */
    CRolloffParam m_oRolloff; /* +0x60 */
    C2DParams m_o2DParams; /* +0x6c */
    unsigned char m_b3DParamsChanged; /* +0x7c */
    unsigned char m_b3DRes; /* +0x7d */
    sstring m_sName; /* +0x80 */
    unsigned char m_b2DParamsComputed; /* +0x84 */
    CVolumeActorModifier m_oVolModifier; /* +0x88 */
    CActorProgramContext m_oProgramContext; /* +0xac */
};

struct iterator_base {
    sTreeLink* _Ptr; /* +0x0 */
};

struct sset {
    stree _Tr; /* +0x0 */
};

struct CActorResData : CResData {
    unsigned char m_b3DRes; /* +0x18 */
    sset m_oProgramList; /* +0x1c */
    smap m_oVariables; /* +0x2c */
    CRolloffParam m_oRolloff; /* +0x3c */
    CVarAccess* m_poGlobalVarAccess; /* +0x48 */
};

struct CAllocBlock {
    CAllocBlock* m_poNextBlock; /* +0x0 */
    unsigned int m_uiBufferSize; /* +0x4 */
    int m_pcBuffer; /* +0x8 */
    int m_pcBufferPos; /* +0xc */
};

struct CLinkTypeActor {
    CLinkTypeActor(usnd::TTypedVar<float>& ro_VolumeModifier, int s32_TypeId, int s32_LineId, const _tdstAllRetObjectSound* pst_IActor);
    void* operator new(size_t ui_Size) { return usnd_malloc(ui_Size); }
    unsigned char mfn_bExecuteActorInTypeActorInstance(int s32_CmdId, int s32_ObjectId);
    void mfn_vSynchronizeActorInTypeActorInstance(void);
    CLinkActor m_oActors; /* +0x0 */
    TTypedVar* mroVolumeModifier; /* +0x7c */
    int ms32TypeId; /* +0x80 */
    int ms32LineId; /* +0x84 */
    _tdstAllRetObjectSound mstIActor; /* +0x88 */
    virtual ~CLinkTypeActor(); /* vtable pointer at +0xc4 (retail __vt__14CLinkTypeActor) */
};

struct CProgramContext {
    CVarAccess* m_poGlobVarAcc; /* +0x4 */
    CVarAccess* m_poOwnerVarAcc; /* +0x8 */
};

struct iterator {
    /* C++ base iterator_base at +0x0. */
};

struct CCmdInterface {
    smap m_oCommands; /* +0x0 */
    smap m_oInterfaces; /* +0x10 */
    smap m_oSubInterfaces; /* +0x20 */
    int m_czInterfaceName; /* +0x30 */
};

struct CResType {
    unsigned char m_b2D; /* +0x0 */
    unsigned char m_b3D; /* +0x1 */
    unsigned char m_bPlayable; /* +0x2 */
    CCmdInterface m_oInterface; /* +0x4 */
    int m_czResDataClassName; /* +0x38 */
    smap m_oCommands; /* +0x3c */
};

struct CActorModifiers {
    /* C++ base CVarNotifTarget at +0x0. */
    CActorResObj* m_pActor; /* +0x4 */
    smap m_oVariables; /* +0x8 */
    float m_fDirectValue; /* +0x18 */
    float m_fResultValue; /* +0x1c */
    unsigned char m_bResultChanged; /* +0x20 */
};

struct CIndexAllocator {
    CAllocBlock* m_poAllocBlocks; /* +0x0 */
    char m_cRootNodeBuffer[40]; /* +0x4 */
    unsigned int m_uiNbAllocs; /* +0x2c */
};

struct CVar {
    CSndVarType* m_poType; /* +0x4 */
    sset m_NotifTargets; /* +0x8 */
    sstring m_strName; /* +0x18 */
};

struct TTypedVar : CVar {
    float m_oValue; /* +0x1c */
};

struct CBankDesc : sset {
    CPS2IdObjLoader* mroLoader; /* +0x10 */
    sstring mostringName; /* +0x14 */
};

struct CPS2IdObjLoader {
    smap m_oIdObjsCache; /* +0x0 */
    smap m_oIndex; /* +0x10 */
};

struct CBankDescCont : usnd::smap<usnd::sstring, CBankDesc*, usnd::less<usnd::sstring>, usnd::sallocator<CBankDesc*> > {
    usnd::CPS2IdObjLoader moLoader; /* +0x10 */
    CBankDescCont(void) : usnd::smap<usnd::sstring, CBankDesc*, usnd::less<usnd::sstring>, usnd::sallocator<CBankDesc*> >()
    {
    }
    ~CBankDescCont();
    static CBankDescCont& mfn_roGetInstance(void)
    {
        static CBankDescCont o_Singleton;
        return o_Singleton;
    }
};

struct CSoundSemaphoreInfo {
    int ms32ObjectId; /* +0x0 */
    int ms32TypeId; /* +0x4 */
    int ms32HandleId; /* +0x8 */
};

CRolloffParam CLinkTypeActorCont::moRolloff(10.0f, 100.0f, -100.0f);

int fn_s32GhostObjectCoordinate(int Object)
{
    return 0;
}

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */

int fn_bGhostObjectInfo(int s32_Unused0, int s32_Unused1, char* pch_String, int s32_Size)
{
    return strncpy(pch_String, "Nul string", s32_Size) != NULL;
}

int fn_bGhostObjectRollOff(int s32_Unused0, int s32_Unused1, _RollOffParam* pst_RollOff)
{
    int b_Answer;
    b_Answer = 0;
    if (pst_RollOff != NULL) {
        pst_RollOff->rDistBackGround = 0;
        b_Answer = 1;
        pst_RollOff->rDistSatur = 0;
        pst_RollOff->ucBackgroundVol = 0;
    }
    return b_Answer;
}

int fn_bGhostObjectLinkBis(int Object, int LinkType, int LinkIndex)
{
    return 1;
}

int fn_bObjectPosition(int s32_Unused0, int s32_Unused1, _stVector* pst_Vector)
{
    int b_Answer;
    b_Answer = 0;
    if (pst_Vector != NULL) {
        pst_Vector->f32x = 0;
        b_Answer = 1;
        pst_Vector->f32y = 0;
        pst_Vector->f32z = 0;
    }
    return b_Answer;
}

int fn_bGhostObjectLink(int Object, int LinkType)
{
    return 1;
}

int fn_s32GhostObjectSwitch(int Object, int SwitchType)
{
    return 0;
}

/* The callback type and mangled signature retain the two unused leading
 * parameters; the target receives the output pointers in a2, a3 and t0. */

void fn_vGhostObjectExtraCoef(int Object, _SND_tduRefEvt Event, int* pr_Pitch, int* pr_Pan, int* pr_Vol)
{
    if (pr_Pitch)
        *pr_Pitch = 65536;
    if (pr_Pan)
        *pr_Pan = 4194304;
    if (pr_Vol)
        *pr_Vol = 4194304;
}

unsigned char fn_u8GhostObjectReverb(int Object)
{
    return 0;
}

static const _tdstAllRetObjectSound gst_IGhostActor = {
    fn_s32GhostObjectCoordinate,
    fn_s32GhostObjectCoordinate,
    fn_s32GhostObjectCoordinate,
    fn_s32GhostObjectCoordinate,
    fn_s32GhostObjectCoordinate,
    fn_s32GhostObjectCoordinate,
    fn_u8GhostObjectReverb,
    fn_vGhostObjectExtraCoef,
    fn_s32GhostObjectSwitch,
    fn_bGhostObjectLink,
    fn_bObjectPosition,
    fn_bObjectPosition,
    fn_bGhostObjectLinkBis,
    fn_bGhostObjectRollOff,
    fn_bGhostObjectInfo,
};

unsigned char CLinkTypeActorCont::mfn_bInitActorResData(void)
{
    unsigned char bOk;
    usnd::CPS2IdObjLoader* gro_BankLoader;
    char szDataPath[1024];

    if (m_poMusicActorResData != NULL)
    {
        return 1;
    }

    sprintf(szDataPath, "\\DRIVERS\\THEMEPRO.HX2;1");
    strcpy(szDataPath, FMN_SCE_AddBaseDirectory(szDataPath));
    fs_vUppercase(szDataPath);

    gro_BankLoader = &CBankDescCont::mfn_roGetInstance().moLoader;
    bOk = gro_BankLoader->f_bLoadBank(szDataPath);
    if (!bOk)
    {
        return 0;
    }

    usnd::CUUID oId2Load[2];
    oId2Load[0] = usnd::CUUID("2ACB4039-11EC-579D");
    oId2Load[1] = usnd::CUUID("2ACA41B9-C913-8EA1");
    gro_BankLoader->f_vPreloadObjects(&oId2Load[0], 2);

    m_poMusicActorResData = (CActorResData*)gro_BankLoader->f_poLoadIdObj(oId2Load[0]);
    m_poMusicProgramResData = (CResData*)gro_BankLoader->f_poLoadIdObj(oId2Load[1]);
    if ((m_poMusicActorResData == NULL) || (m_poMusicProgramResData == NULL))
    {
        return 0;
    }

    m_poStandardActorResData = (CActorResData*)usnd::CClassFactory::fs_roGetInst().f_poCreateObj("CActorResData");
    mfn_s32AddActorType(SND_fn_s32AddVolumeLineSound(), NULL);

    gro_BankLoader->f_vClearIndex();
    gro_BankLoader->fv_FlushCache();
    return 1;
}

CLinkTypeActor* CLinkTypeActorCont::mfn_poGetActorTypeFromId(int s32_TypeId)
{
    CLinkTypeActor* po_Answer = NULL;
    iterator oIt;

    oIt = find(s32_TypeId);

    if (oIt != end())
    {
        po_Answer = (*oIt).second;
    }
    return po_Answer;
}

int CLinkTypeActorCont::mfn_s32AddActorType(int s32_VolId, const _tdstAllRetObjectSound* pst_IActor)
{
    static int s32_TypeId = 0;
    const _tdstAllRetObjectSound* pst_ITmp;
    int s32_Answer;
    usnd::TTypedVar<float>* po_VolumeVar;
    char ch_Buffer[256];

    s32_Answer = -1;
    pst_ITmp = &gst_IGhostActor;
    if (pst_IActor && pst_IActor->mfn_bIsValid())
        pst_ITmp = pst_IActor;

    fn_bGetVolumeLineModifierString(s32_VolId, ch_Buffer, sizeof(ch_Buffer));
    po_VolumeVar = usnd::CGlobalVarAccess::fs_roGetInst().fv_poGetVar(ch_Buffer);
    if (po_VolumeVar)
    {
        CLinkTypeActor* po_Type = new CLinkTypeActor(*po_VolumeVar, s32_TypeId, s32_VolId, pst_ITmp);
        if (po_Type)
        {
            value_type oPair(s32_TypeId, po_Type);
            insert(oPair);
            s32_Answer = s32_TypeId;
        }
        s32_TypeId++;
    }
    return s32_Answer;
}

unsigned char CLinkTypeActorCont::mfn_bExecuteActorType(int s32_CmdId, int s32_TypeId)
{
    unsigned char b_Answer = 0;

    if (s32_TypeId != -2)
    {
        iterator it = find(s32_TypeId);
        if (it != end())
        {
            b_Answer = (*it).second->mfn_bExecuteActorInTypeActorInstance(s32_CmdId, -2);
        }
    }
    else
    {
        CTypeIdList o_TypeIdList;
        iterator it;

        for (it = begin(); it != end(); ++it)
            o_TypeIdList.push_back((*it).first);
        b_Answer = mfn_bExecuteActorTypeList(s32_CmdId, o_TypeIdList);
    }
    return b_Answer;
}

void CLinkTypeActorCont::mfn_vSynchroActorInstance(void)
{
    iterator it;

    for (it = begin(); it != end(); ++it)
        (*it).second->mfn_vSynchronizeActorInTypeActorInstance();
}

void CLinkTypeActorCont::mfn_vSetDefaultRolloff(const _RollOffParam* pst_RollOff)
{
    moACPRolloff.rDistSatur = pst_RollOff->rDistSatur;
    moACPRolloff.rDistBackGround = pst_RollOff->rDistBackGround;
    moACPRolloff.ucBackgroundVol = 0;

    moRolloff.m_fSaturationDistance = (float)pst_RollOff->rDistSatur / 65536.0f;
    moRolloff.m_fStabilisationDistance = (float)pst_RollOff->rDistBackGround / 65536.0f;
    moRolloff.m_fStabilisationVolume = int2dB(moACPRolloff.ucBackgroundVol);
}

CLinkTypeActorCont& CLinkTypeActorCont::mfn_roGetInstance(void)
{
    static CLinkTypeActorCont o_LinkTypeActorCont;

    return o_LinkTypeActorCont;
}
