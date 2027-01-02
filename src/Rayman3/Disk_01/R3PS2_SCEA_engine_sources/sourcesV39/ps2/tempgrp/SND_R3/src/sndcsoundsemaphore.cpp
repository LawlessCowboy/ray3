/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\tempgrp\SND_R3\src\sndcsoundsemaphore.cpp */

#include <stddef.h>

extern "C" void* usnd_malloc(unsigned int ui_Size);
extern "C" void usnd_free(void* pv_Ptr);
extern "C" int SND_fn_s32GetSoundHandleState(int s32_ObjectId, int s32_TypeId, int s32_HandleId);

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
}

struct CSoundSemaphoreInfo {
    CSoundSemaphoreInfo(int s32_ObjectId, int s32_TypeId,
        int s32_HandleId) : ms32ObjectId(s32_ObjectId), ms32TypeId(s32_TypeId), ms32HandleId(s32_HandleId)
    {
    }
    void* operator new(size_t ui_Size) { return usnd_malloc(ui_Size); }
    void operator delete(void* pv_Ptr) { usnd_free(pv_Ptr); }
    int ms32ObjectId; /* +0x0 */
    int ms32TypeId; /* +0x4 */
    int ms32HandleId; /* +0x8 */
};

struct CSoundSemaphore : usnd::smap<int, CSoundSemaphoreInfo*, usnd::less<int>, usnd::sallocator<CSoundSemaphoreInfo*> > {
    CSoundSemaphore(unsigned int u32_ChannelId, unsigned int u32_ChannelSize);
    ~CSoundSemaphore();
    void operator delete(void* pv_Ptr) { usnd_free(pv_Ptr); }
    unsigned char mfn_bAddSoundRequest(int s32_ObjectId, int s32_TypeId, int s32_HandleId);
    void f_vSynchro(void);
    /* Inline helper: retail f_vSynchro has no named iterator local and its
     * whole find/erase body sits on one source line (93). */
    void mfn_vRemoveSoundRequest(int s32_HandleId)
    {
        iterator it = find(s32_HandleId);

        if (it != end())
        {
            delete (*it).second;
            erase(it);
        }
    }
    unsigned int mu32ChannelId; /* +0x10 */
    unsigned int mu32ChannelSize; /* +0x14 */
};

CSoundSemaphore::CSoundSemaphore(unsigned int u32_ChannelId, unsigned int u32_ChannelSize) : mu32ChannelId(u32_ChannelId), mu32ChannelSize(u32_ChannelSize)
{
}

CSoundSemaphore::~CSoundSemaphore()
{
    iterator it;

    for (it = begin(); it != end(); ++it)
        delete (*it).second;

    clear();
}

unsigned char CSoundSemaphore::mfn_bAddSoundRequest(int s32_ObjectId, int s32_TypeId, int s32_HandleId)
{
    unsigned char b_Answer = 0;

    if (mu32ChannelSize != _Tr._Size)
    {
        if (find(s32_HandleId) == end())
        {
            CSoundSemaphoreInfo* po_Info = new CSoundSemaphoreInfo(s32_ObjectId, s32_TypeId, s32_HandleId);
            if (po_Info)
            {
                value_type oPair(s32_HandleId, po_Info);
                insert(oPair);
                b_Answer = 1;
            }
        }
    }
    return b_Answer;
}

void CSoundSemaphore::f_vSynchro(void)
{
    /* The handles whose sound request finished are collected in a static
     * table (the retail object keeps it in .bss, not on the stack). */
    static int sauiHandlesToDelete[50];
    int uiNbHandlesToDelete;
    CSoundSemaphoreInfo* ro_Info;
    unsigned int uiTemp;
    iterator it;

    uiNbHandlesToDelete = 0;

    for (it = begin(); it != end(); ++it)
    {
        ro_Info = (*it).second;
        switch (SND_fn_s32GetSoundHandleState(ro_Info->ms32ObjectId, ro_Info->ms32TypeId, ro_Info->ms32HandleId))
        {
        case 0:
        case 1:
            break;
        case -1:
        case 2:
        case 3:
        default:
            sauiHandlesToDelete[uiNbHandlesToDelete++] = ro_Info->ms32HandleId;
            break;
        }
        if (uiNbHandlesToDelete == 50)
            break;
    }

    for (uiTemp = 0; uiTemp < (unsigned int)uiNbHandlesToDelete; uiTemp++)
    {
        mfn_vRemoveSoundRequest(sauiHandlesToDelete[uiTemp]);
    }

    if (uiNbHandlesToDelete == 50)
    {
        f_vSynchro();
    }
}
