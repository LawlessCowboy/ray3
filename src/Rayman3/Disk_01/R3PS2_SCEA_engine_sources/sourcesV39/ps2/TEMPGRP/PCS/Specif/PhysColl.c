/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\PCS\Specif\PhysColl.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct HIE_tdstSuperObject_ HIE_tdstSuperObject_;
typedef struct MOR_stMorphStruct_ MOR_stMorphStruct_;
typedef struct PO_tdstPhysicalObject_ PO_tdstPhysicalObject_;
typedef struct tdstPhysicalCollSet_ tdstPhysicalCollSet_;
typedef struct MTH4D_tdstVector_ MTH4D_tdstVector_;
typedef struct COL_tdstCollideObject_ COL_tdstCollideObject_;
typedef struct MTH3D_tdstVector_ MTH3D_tdstVector_;
typedef struct COL_tdstOctree_ COL_tdstOctree_;
typedef struct COL_tdstParallelBox_ COL_tdstParallelBox_;
typedef struct COL_tdstOctreeNode_ COL_tdstOctreeNode_;
typedef struct GEO_tdstVisualSet_ GEO_tdstVisualSet_;
typedef struct GEO_tdstGeometricObject_ GEO_tdstGeometricObject_;
typedef struct COL_tdstBoundingSphere_ COL_tdstBoundingSphere_;
typedef struct tdstEngineObject_ tdstEngineObject_;
typedef struct tdst3dData_ tdst3dData_;
typedef struct tdstObjectsTablesList_ tdstObjectsTablesList_;
typedef struct tdstObjectsTableElement_ tdstObjectsTableElement_;
typedef struct LST2_tdstAnchorToCHN_tdxHandleToMorphElementDyn LST2_tdstAnchorToCHN_tdxHandleToMorphElementDyn;
typedef union HIE_tduLinkedObject_ HIE_tduLinkedObject_;

struct tdstPhysicalCollSet_ {
    COL_tdstCollideObject_* hZdm; /* +0x0 */
    COL_tdstCollideObject_* hZdd; /* +0x4 */
    COL_tdstCollideObject_* hZde; /* +0x8 */
    COL_tdstCollideObject_* hZdr; /* +0xc */
};

struct MTH4D_tdstVector_ {
    float xX; /* +0x0 */
    float xY; /* +0x4 */
    float xZ; /* +0x8 */
    float xW; /* +0xc */
} __attribute__((aligned(16)));

struct COL_tdstCollideObject_ {
    short xNbPoints; /* +0x0 */
    short xNbElements; /* +0x2 */
    short xNbParallelBoxes; /* +0x4 */
    MTH3D_tdstVector_* d_stListOfPoints; /* +0x8 */
    int d_xListOfElementsTypes; /* +0xc */
    int d_stListOfElements; /* +0x10 */
    COL_tdstOctree_* p_stOctree; /* +0x14 */
    COL_tdstParallelBox_* d_stListOfParallelBoxes; /* +0x18 */
    float xBoudingSphereRadius; /* +0x1c */
    MTH4D_tdstVector_ xBoudingSphereCenter; /* +0x20 */
};

struct MTH3D_tdstVector_ {
    float xX; /* +0x0 */
    float xY; /* +0x4 */
    float xZ; /* +0x8 */
};

struct COL_tdstOctree_ {
    COL_tdstOctreeNode_* p_stOctreeRoot; /* +0x0 */
    short xNbFaces; /* +0x4 */
    int d_xElementBasesTable; /* +0x8 */
    MTH3D_tdstVector_ stMinBoundingBox; /* +0xc */
    MTH3D_tdstVector_ stMaxBoundingBox; /* +0x18 */
};

struct COL_tdstParallelBox_ {
    MTH4D_tdstVector_ stMinPoint; /* +0x0 */
    MTH4D_tdstVector_ stMaxPoint; /* +0x10 */
};

struct COL_tdstOctreeNode_ {
    MTH3D_tdstVector_ stMinPart; /* +0x0 */
    MTH3D_tdstVector_ stMaxPart; /* +0xc */
    COL_tdstOctreeNode_** p_pstChildList; /* +0x18 */
    int d_xFaceIndexList; /* +0x1c */
};

struct COL_tdstBoundingSphere_ {
    MTH4D_tdstVector_ stCenterPoint; /* +0x0 */
    float xRadius; /* +0x10 */
};

struct GEO_tdstVisualSet_ {
    float xLastDistance; /* +0x0 */
    short xNbLodDefinitions; /* +0x4 */
    short xType; /* +0x6 */
    float* d_xThresholdsTable; /* +0x8 */
    GEO_tdstGeometricObject_** d_p_stLodDefinitions; /* +0xc */
};

struct GEO_tdstGeometricObject_ {
    unsigned char _extractor_padding_00[0x20]; /* implicitly added by extractor; +0x0..0x1f */
    short xNbPoints; /* +0x20 */
};

struct tdstObjectsTableElement_ {
    MTH3D_tdstVector_* p_stCustomZoom; /* +0x0 */
    int h_Target; /* +0x4 */
    unsigned int uwChannelNumber; /* +0x8 */
    unsigned short wTypeOfTarget; /* +0xc */
    unsigned char ucPhoneme; /* +0xe */
    unsigned char ucIntensity; /* +0xf */
    unsigned char ucExpression; /* +0x10 */
};

struct tdstObjectsTablesList_ {
    tdstObjectsTableElement_* d_stObjectsTable; /* +0x0 */
};

struct tdst3dData_ {
    unsigned char _extractor_padding_00[0x10]; /* implicitly added by extractor; +0x0..0xf */
    tdstObjectsTablesList_* h_CurrentObjectsTable; /* +0x10 */
    unsigned char _extractor_padding_01[0xc4]; /* implicitly added by extractor; +0x14..0xd7 */
    LST2_tdstAnchorToCHN_tdxHandleToMorphElementDyn* hMorphChannelList; /* +0xd8 */
};

struct tdstEngineObject_ {
    tdst3dData_* h_3dData; /* +0x0 */
};

union HIE_tduLinkedObject_ {
    PO_tdstPhysicalObject_* p_stPhysicalObject; /* +0x0 */
    tdstEngineObject_* p_stCharacter; /* +0x0 */
    int p_Void; /* +0x0 */
};

struct HIE_tdstSuperObject_ {
    unsigned int ulTypeOfLinkedObject; /* +0x0 */
    HIE_tduLinkedObject_ hLinkedObject; /* +0x4 */
};

struct PO_tdstPhysicalObject_ {
    GEO_tdstVisualSet_* _hVisualSet; /* +0x0 */
    tdstPhysicalCollSet_* _hCollideSet; /* +0x4 */
    COL_tdstBoundingSphere_* _hVisualBoundingVolume; /* +0x8 */
    COL_tdstBoundingSphere_* _hCollideBoundingVolume; /* +0xc */
};

struct MOR_stMorphStruct_ {
    unsigned char bInUse; /* +0x0 */
    HIE_tdstSuperObject_* hActorSuperObject; /* +0x4 */
    short xStartIndexInObjectTable; /* +0x8 */
    short axEndIndexInObjectTable[10]; /* +0xa */
    unsigned char ucMorphType; /* +0x1e */
    unsigned char ucbMarkedForTermination; /* +0x1f */
    int iNbMillisecond; /* +0x20 */
    short xChannelIndex; /* +0x24 */
    unsigned char ucNbTarget; /* +0x26 */
    float axStart[10]; /* +0x28 */
    float axEnd[10]; /* +0x50 */
    float axCurrent[10]; /* +0x78 */
    PO_tdstPhysicalObject_* pOriginalPhysicalObject; /* +0xa0 */
    PO_tdstPhysicalObject_* pMorphedPhysicalObject; /* +0xa4 */
};

extern MOR_stMorphStruct_ g_MorphTasksList[50];

extern short fn_hMorphListIndex(LST2_tdstAnchorToCHN_tdxHandleToMorphElementDyn* hMorphList, unsigned short uwChannel);
extern void fn_vPutMorphElementInChannel(LST2_tdstAnchorToCHN_tdxHandleToMorphElementDyn* hMorphList, unsigned short uwChannel, short IndexOfMorphList);
extern void fn_vPushAllocModeAccordingToObject(HIE_tdstSuperObject_* hSuperObject);
extern void GAM_fn_vPopAllocMode(void);
extern void* HMU_fn_p_vMalloc(unsigned int ulSize, unsigned char ucMode);
extern int GLI_lGetVisualSetNumbertOfLOD(GEO_tdstVisualSet_* p_stVisualSet);
extern GEO_tdstVisualSet_* GLI_p_stCreateTMPVisualSet(int lNbLOD);
extern GEO_tdstGeometricObject_* GLI_hGetVisualSetGeometricForADistance(GEO_tdstVisualSet_* p_stVSE, float xThreshold);
extern GEO_tdstGeometricObject_* MOR_fn_xCopyGeometricObjectForMorph(GEO_tdstGeometricObject_* hObject1);

extern int printf(const char* format, ...);

/* Reconstruction notes:
 * - The source follows the Rayman 2 morph.c spelling: the start index
 *   parameter is decremented in place ('_xStartIndexInObjectTable--'), and
 *   the table accesses are plain d_stObjectsTable[index].h_Target.
 * - fn_hMorphListIndex takes an unsigned short channel (its ChanList.c
 *   definition); the converted channel is spilled to 0xd0(sp) and reloaded
 *   with lhu for fn_vPutMorphElementInChannel, as in retail.
 * - MOR_fn_xPrepareMorph matches only under 3.0.3-pad7b-unfold: retail keeps
 *   the +4 h_Target offset as 'addiu r,r,4; addu index' outside the loop,
 *   and reloads the decremented parameter from its home slot instead of
 *   keeping a CSE temporary. The other functions in this unit match under
 *   both 3.0.1 and pad7b-unfold.
 */

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
short MOR_fn_xPrepareMorph(HIE_tdstSuperObject_* _hActorSuperObject, short _xStartIndexInObjectTable, short* _axEndIndexInObjectTable, unsigned char _ucNbTarget, int _iNbMillisecond, float* _axStart, float* _axEnd, unsigned char _ucMorphType, short _xChannelIndex);
COL_tdstCollideObject_* PCS_fn_hGetGeoObjOfPhysicalCollSet(unsigned char ucZoneType, tdstPhysicalCollSet_* _hPhyCollSet);
COL_tdstCollideObject_* PCS_fn_hGetZdmGeoObjOfPhysicalCollSet(tdstPhysicalCollSet_* _hPhyCollSet);
COL_tdstCollideObject_* PCS_fn_hGetZdrGeoObjOfPhysicalCollSet(tdstPhysicalCollSet_* _hPhyCollSet);
COL_tdstCollideObject_* PCS_fn_hGetZdeGeoObjOfPhysicalCollSet(tdstPhysicalCollSet_* _hPhyCollSet);

COL_tdstCollideObject_* PCS_fn_hGetZdeGeoObjOfPhysicalCollSet(tdstPhysicalCollSet_* _hPhyCollSet)
{
    return _hPhyCollSet->hZde;
}

COL_tdstCollideObject_* PCS_fn_hGetZdrGeoObjOfPhysicalCollSet(tdstPhysicalCollSet_* _hPhyCollSet)
{
    return _hPhyCollSet->hZdr;
}

COL_tdstCollideObject_* PCS_fn_hGetZdmGeoObjOfPhysicalCollSet(tdstPhysicalCollSet_* _hPhyCollSet)
{
    return _hPhyCollSet->hZdm;
}

COL_tdstCollideObject_* PCS_fn_hGetGeoObjOfPhysicalCollSet(unsigned char ucZoneType, tdstPhysicalCollSet_* _hPhyCollSet)
{
    switch (ucZoneType)
    {
    case 0:

        return _hPhyCollSet->hZdd;
    case 1:

        return _hPhyCollSet->hZdm;
    case 3:

        return _hPhyCollSet->hZdr;
    case 2:

        return _hPhyCollSet->hZde;
    }

    return NULL;
}

short MOR_fn_xPrepareMorph(HIE_tdstSuperObject_* _hActorSuperObject, short _xStartIndexInObjectTable, short* _axEndIndexInObjectTable, unsigned char _ucNbTarget, int _iNbMillisecond, float* _axStart, float* _axEnd, unsigned char _ucMorphType, short _xChannelIndex)
{
    short xMorphListIndex;
    short j;
    short xFreePosition = -1;
    MOR_stMorphStruct_* mp;
    PO_tdstPhysicalObject_* pStartPhysicalObject;
    PO_tdstPhysicalObject_* pEndPhysicalObject;
    PO_tdstPhysicalObject_* pNewPhysicalObject;
    unsigned char uc;

    _xStartIndexInObjectTable--;

    for (uc = 0; uc < _ucNbTarget; uc++)
    {
        _axEndIndexInObjectTable[uc]--;
    }

    xMorphListIndex = fn_hMorphListIndex(((tdstEngineObject_*)_hActorSuperObject->hLinkedObject.p_stCharacter)->h_3dData->hMorphChannelList, _xChannelIndex);
    if ((xMorphListIndex != -1) && (g_MorphTasksList[xMorphListIndex].bInUse == 1))
    {
        return -1;
    }

    for (j = 0; j < 50; j++)
    {
        if (g_MorphTasksList[j].bInUse == 0)
        {
            xFreePosition = j;
            break;
        }
    }

    if (xFreePosition == -1)
    {
        return -1;
    }

    pStartPhysicalObject = (PO_tdstPhysicalObject_*)((tdstEngineObject_*)_hActorSuperObject->hLinkedObject.p_stCharacter)->h_3dData->h_CurrentObjectsTable->d_stObjectsTable[_xStartIndexInObjectTable].h_Target;

    for (uc = 0; uc < _ucNbTarget; uc++)
    {
        pEndPhysicalObject = (PO_tdstPhysicalObject_*)((tdstEngineObject_*)_hActorSuperObject->hLinkedObject.p_stCharacter)->h_3dData->h_CurrentObjectsTable->d_stObjectsTable[_axEndIndexInObjectTable[uc]].h_Target;

        if (GLI_lGetVisualSetNumbertOfLOD(pStartPhysicalObject->_hVisualSet) != GLI_lGetVisualSetNumbertOfLOD(pEndPhysicalObject->_hVisualSet))
        {
            return -1;
        }

        for (j = 0; j < GLI_lGetVisualSetNumbertOfLOD(pStartPhysicalObject->_hVisualSet); j++)
        {
            if (GLI_hGetVisualSetGeometricForADistance(pStartPhysicalObject->_hVisualSet, (float)j)->xNbPoints != GLI_hGetVisualSetGeometricForADistance(pEndPhysicalObject->_hVisualSet, (float)j)->xNbPoints)
            {
                printf("***** MORPHING IMPOSSIBLE : %d != %d *******\n", pStartPhysicalObject->_hVisualSet->d_p_stLodDefinitions[j]->xNbPoints, pEndPhysicalObject->_hVisualSet->d_p_stLodDefinitions[j]->xNbPoints);
                return -1;
            }
        }
    }

    mp = &g_MorphTasksList[xFreePosition];
    mp->bInUse = 1;
    mp->xChannelIndex = _xChannelIndex;
    mp->hActorSuperObject = _hActorSuperObject;
    mp->xStartIndexInObjectTable = _xStartIndexInObjectTable;
    mp->iNbMillisecond = _iNbMillisecond;
    mp->ucNbTarget = _ucNbTarget;

    for (uc = 0; uc < mp->ucNbTarget; uc++)
    {
        mp->axEndIndexInObjectTable[uc] = _axEndIndexInObjectTable[uc];
        mp->axStart[uc] = _axStart[uc];
        mp->axEnd[uc] = _axEnd[uc];
        mp->axCurrent[uc] = _axStart[uc];
    }

    mp->ucMorphType = _ucMorphType;
    mp->pOriginalPhysicalObject = pStartPhysicalObject;

    fn_vPushAllocModeAccordingToObject(_hActorSuperObject);
    pNewPhysicalObject = (PO_tdstPhysicalObject_*)HMU_fn_p_vMalloc(0x10, 1);
    mp->pMorphedPhysicalObject = pNewPhysicalObject;
    pNewPhysicalObject->_hVisualSet = GLI_p_stCreateTMPVisualSet(GLI_lGetVisualSetNumbertOfLOD(pStartPhysicalObject->_hVisualSet));
    pNewPhysicalObject->_hVisualSet->xLastDistance = pStartPhysicalObject->_hVisualSet->xLastDistance;
    pNewPhysicalObject->_hVisualSet->xNbLodDefinitions = (short)GLI_lGetVisualSetNumbertOfLOD(pStartPhysicalObject->_hVisualSet);
    GAM_fn_vPopAllocMode();
    pNewPhysicalObject->_hCollideSet = pStartPhysicalObject->_hCollideSet;

    pEndPhysicalObject = (PO_tdstPhysicalObject_*)((tdstEngineObject_*)_hActorSuperObject->hLinkedObject.p_stCharacter)->h_3dData->h_CurrentObjectsTable->d_stObjectsTable[_axEndIndexInObjectTable[0]].h_Target;
    if ((pEndPhysicalObject->_hCollideBoundingVolume != NULL) && (pStartPhysicalObject->_hCollideBoundingVolume != NULL))
    {
        if (pEndPhysicalObject->_hCollideBoundingVolume->xRadius < pStartPhysicalObject->_hCollideBoundingVolume->xRadius)
        {
            pNewPhysicalObject->_hCollideBoundingVolume = pStartPhysicalObject->_hCollideBoundingVolume;
        }
        else
        {
            pNewPhysicalObject->_hCollideBoundingVolume = pEndPhysicalObject->_hCollideBoundingVolume;
        }
    }
    else if (pStartPhysicalObject->_hCollideBoundingVolume != NULL)
    {
        pNewPhysicalObject->_hCollideBoundingVolume = pStartPhysicalObject->_hCollideBoundingVolume;
    }
    else if (pEndPhysicalObject->_hCollideBoundingVolume != NULL)
    {
        pNewPhysicalObject->_hCollideBoundingVolume = pEndPhysicalObject->_hCollideBoundingVolume;
    }

    if (pEndPhysicalObject->_hVisualBoundingVolume->xRadius < pStartPhysicalObject->_hVisualBoundingVolume->xRadius)
    {
        pNewPhysicalObject->_hVisualBoundingVolume = pStartPhysicalObject->_hVisualBoundingVolume;
    }
    else
    {
        pNewPhysicalObject->_hVisualBoundingVolume = pEndPhysicalObject->_hVisualBoundingVolume;
    }

    fn_vPushAllocModeAccordingToObject(_hActorSuperObject);

    for (j = 0; j < GLI_lGetVisualSetNumbertOfLOD(pNewPhysicalObject->_hVisualSet); j++)
    {
        pNewPhysicalObject->_hVisualSet->d_xThresholdsTable[j] = mp->pOriginalPhysicalObject->_hVisualSet->d_xThresholdsTable[j];
        pNewPhysicalObject->_hVisualSet->d_p_stLodDefinitions[j] = MOR_fn_xCopyGeometricObjectForMorph(mp->pOriginalPhysicalObject->_hVisualSet->d_p_stLodDefinitions[j]);
    }

    fn_vPutMorphElementInChannel(((tdstEngineObject_*)_hActorSuperObject->hLinkedObject.p_stCharacter)->h_3dData->hMorphChannelList, _xChannelIndex, xFreePosition);
    GAM_fn_vPopAllocMode();

    return xFreePosition;
}
