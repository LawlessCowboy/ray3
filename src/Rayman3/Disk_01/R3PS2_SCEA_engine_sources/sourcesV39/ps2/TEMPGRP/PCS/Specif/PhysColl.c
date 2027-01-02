/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\PCS\Specif\PhysColl.c */

#include "r3/SECT.h"
#include "r3/SAI.h"
#include "r3/CINE.h"
#include "r3/HIE.h"
#include <stddef.h>
#include "r3/COL.h"
#include "r3/MOR.h"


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

COL_tdstCollideObject_* PCS_fn_hGetZddGeoObjOfPhysicalCollSet(tdstPhysicalCollSet_* _hPhyCollSet)
{
    return _hPhyCollSet->hZdd;
}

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

    xMorphListIndex = fn_hMorphListIndex(((tdstEngineObject_*)_hActorSuperObject->hLinkedObject.p_stCharacter)->h_3dData->hMorphChannelList,
        _xChannelIndex);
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

        if (GLI_lGetVisualSetNumbertOfLOD(pStartPhysicalObject->_hVisualSet)
                != GLI_lGetVisualSetNumbertOfLOD(pEndPhysicalObject->_hVisualSet))
        {
            return -1;
        }

        for (j = 0; j < GLI_lGetVisualSetNumbertOfLOD(pStartPhysicalObject->_hVisualSet); j++)
        {
            if (GLI_hGetVisualSetGeometricForADistance(pStartPhysicalObject->_hVisualSet,
                (float)j)->xNbPoints != GLI_hGetVisualSetGeometricForADistance(pEndPhysicalObject->_hVisualSet,
                (float)j)->xNbPoints)
            {
                printf("***** MORPHING IMPOSSIBLE : %d != %d *******\n",
                    pStartPhysicalObject->_hVisualSet->d_p_stLodDefinitions[j].p_stGeometricObject->xNbPoints,
                    pEndPhysicalObject->_hVisualSet->d_p_stLodDefinitions[j].p_stGeometricObject->xNbPoints);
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
    if ((pEndPhysicalObject->_hCollideBoundingVolume != NULL)
        && (pStartPhysicalObject->_hCollideBoundingVolume != NULL))
    {
        if (pEndPhysicalObject->_hCollideBoundingVolume->xRadius
                < pStartPhysicalObject->_hCollideBoundingVolume->xRadius)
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
        pNewPhysicalObject->_hVisualSet->d_p_stLodDefinitions[j].p_stGeometricObject = MOR_fn_xCopyGeometricObjectForMorph(mp->pOriginalPhysicalObject->_hVisualSet->d_p_stLodDefinitions[j].p_stGeometricObject);
    }

    fn_vPutMorphElementInChannel(((tdstEngineObject_*)_hActorSuperObject->hLinkedObject.p_stCharacter)->h_3dData->hMorphChannelList,
        _xChannelIndex, xFreePosition);
    GAM_fn_vPopAllocMode();

    return xFreePosition;
}
