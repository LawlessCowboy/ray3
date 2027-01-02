/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\MOR\specif\morph.c */

#include "r3/SECT.h"
#include "r3/SAI.h"
#include "r3/CINE.h"
#include <stddef.h>
#include "r3/AI.h"
#include "r3/COL.h"
#include "r3/GMT.h"
#include "r3/HIE.h"
#include "r3/MOR.h"
#include "r3/WP.h"
#include "r3/MTH3DVec.h"

typedef struct FIL_tdstFileNameList_ FIL_tdstFileNameList_;
typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct WP_tdstListOfArc_ WP_tdstListOfArc_;
typedef struct _SND_tdstBlockEvent _SND_tdstBlockEvent;
typedef struct tdstDynam_ tdstDynam_;
typedef struct tdstSuperObjectLinks_ tdstSuperObjectLinks_;

extern int GLI_lGetVisualSetNumbertOfLOD(GEO_tdstVisualSet_* p_stVisualSet);
extern void GLI_vSetObjectDeformed(GEO_tdstGeometricObject_* pObj);
extern void* memcpy(void*, const void*, size_t);
extern short fn_hMorphListIndex(LST2_tdstAnchorToCHN_tdxHandleToMorphElementDyn* hMorphList, short uwChannel);
extern void fn_vRemoveChannelFromMorphList(LST2_tdstAnchorToCHN_tdxHandleToMorphElementDyn* hMorphList, unsigned short uwChannel);
extern void fn_vPushAllocModeAccordingToObject(HIE_tdstSuperObject_* _hCharacter);
extern void GAM_fn_vPopAllocMode(void);
extern void MOR_fn_vDeletePhysicalObject(PO_tdstPhysicalObject_* _pPhysicalObject);
extern void* memset(void*, int, size_t);
extern int printf(const char*, ...);

MOR_stMorphStruct_ g_MorphTasksList[50];
struct MOR_DEntry_ {
    PO_tdstPhysicalObject_* hBaseObject; /* +0x0 */
    unsigned char _extractor_padding_00[52]; /* implicitly added by extractor; +0x4..0x37 */
};
struct MOR_DEntry_ D_7D5384[50];
tdstEngineStructure_ g_stEngineStructure;

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
GEO_tdstGeometricObject_* MOR_fn_xCopyGeometricObjectForMorph(GEO_tdstGeometricObject_* hObject1);
void MOR_fn_vRemoveMorph2(HIE_tdstSuperObject_* hSuperObject);
void MOR_fn_vTerminateMorphsForThisFrame(void);
void MOR_fn_vDoMorph(short _xIndex);
PO_tdstPhysicalObject_* MOR_fn_hGetMorphedObject(short _xIndex);
int MOR_fn_bRemoveMorphedObjectFromHierarchy(HIE_tdstSuperObject_* hSuperObject, PO_tdstPhysicalObject_* p_stPhysicalObjectToRemove, PO_tdstPhysicalObject_* p_stPhysicalObjectToPut);
void MOR_fn_vRemoveAllMorphedObjects(void);
short MOR_fn_xGetMorphTaskIndex(HIE_tdstSuperObject_* _hActorSuperObject, short _xChannelIndex);
unsigned char MOR_fn_bIsCharacterMorphed(HIE_tdstSuperObject_* _hActorSuperObject);
unsigned char MOR_fn_bIsChannelMorphed(HIE_tdstSuperObject_* _hActorSuperObject, short _xChannelIndex);
void fn_vLastDeinitMorphTaskList(void);
void GEO_fn_vMorphAddInMainLoop(void);
void MOR_fn_vMorphTo2(MOR_stMorphStruct_* mp);
void MOR_fn_vMorphTo(MOR_stMorphStruct_* mp);
short MOR_fn_xMorphing2(HIE_tdstSuperObject_* _hActorSuperObject, short _xStartIndexInObjectTable, short* _xEndIndexInObjectTable, unsigned char _ucNbTargets, float* _xRatio, short _xChannelIndex, unsigned char _ucMorphType);
short MOR_fn_xMorphing(HIE_tdstSuperObject_* _hActorSuperObject, short _xStartIndexInObjectTable, short* _xEndIndexInObjectTable, unsigned char _ucNbTargets, float* _xRatio, short _xChannelIndex, unsigned char _ucMorphType);
short MOR_fn_xStopMorph(HIE_tdstSuperObject_* _hActorSuperObject, short _xChannelIndex);

inline void MOR_fn_vFreeMorphTask(MOR_stMorphStruct_* mp)
{
    if (mp->bInUse)
    {
        memset(mp, 0, sizeof(MOR_stMorphStruct_));
        mp->bInUse = 0;
    }
}

inline unsigned char MOR_fn_bReplaceMorphedObjectInHierarchy(HIE_tdstSuperObject_* hSuperObject, PO_tdstPhysicalObject_* p_stPhysicalObjectToRemove, PO_tdstPhysicalObject_* p_stPhysicalObjectToPut)
{
    HIE_tdstSuperObject_* hChild;

    if (hSuperObject->hLinkedObject.p_stPhysicalObject == p_stPhysicalObjectToRemove) {
        hSuperObject->ulTypeOfLinkedObject = (p_stPhysicalObjectToPut != NULL) ? 8 : 1;
        hSuperObject->hLinkedObject.p_stPhysicalObject = p_stPhysicalObjectToPut;
        return 1;
    }
    for (hChild = hSuperObject->hFirstElementDyn; hChild != NULL; hChild = hChild->hNextBrotherDyn) {
        if (MOR_fn_bRemoveMorphedObjectFromHierarchy(hChild, p_stPhysicalObjectToRemove, p_stPhysicalObjectToPut)) {
            return 1;
        }
    }
    return 0;
}


inline unsigned int MOR_fn_bIsMorphOver(MOR_stMorphStruct_* mp, float* axRate)
{
    return mp->axCurrent[0] * axRate[0] > mp->axEnd[0] * axRate[0];
}

extern void* HMU_fn_p_vMalloc(unsigned int u32Size, unsigned char bTempMalloc);
extern GEO_tdstVisualSet_* GLI_p_stCreateTMPVisualSet(int lNbLOD);
extern void fn_vPutMorphElementInChannel(LST2_tdstAnchorToCHN_tdxHandleToMorphElementDyn* hMorphList, unsigned short uwChannel, short IndexOfMorphList);

short MOR_fn_xStopMorph(HIE_tdstSuperObject_* _hActorSuperObject, short _xChannelIndex)
{
    MOR_stMorphStruct_* mp;
    tdstObjectsTablesList_* hObjectsTable;
    HIE_tdstSuperObject_* hSuperObject;
    PO_tdstPhysicalObject_* pMorphedPhysicalObject;
    PO_tdstPhysicalObject_* pEndPhysicalObject;
    unsigned short uwChannelNumber;
    short j;
    short xMorphListIndex;

    mp = NULL;
    uwChannelNumber = (unsigned short)_xChannelIndex;
    xMorphListIndex = fn_hMorphListIndex(((tdstEngineObject_*)_hActorSuperObject->hLinkedObject.p_stCharacter)->h_3dData->hMorphChannelList,
        _xChannelIndex);
    if (xMorphListIndex == -1 || !g_MorphTasksList[xMorphListIndex].bInUse)
        return -1;

    for (j = 0; j < 50; j++)
    {
        mp = &g_MorphTasksList[j];
        if (mp->bInUse && mp->hActorSuperObject == _hActorSuperObject && mp->xChannelIndex == _xChannelIndex)
            break;
        mp = NULL;
    }
    if (mp == NULL)
        return -1;

    hSuperObject = mp->hActorSuperObject;
    pMorphedPhysicalObject = mp->pMorphedPhysicalObject;
    hObjectsTable = ((tdstEngineObject_*)mp->hActorSuperObject->hLinkedObject.p_stCharacter)->h_3dData->h_CurrentObjectsTable;
    pEndPhysicalObject = hObjectsTable->d_stObjectsTable[mp->axEndIndexInObjectTable[0]].h_Target;
    MOR_fn_bReplaceMorphedObjectInHierarchy(hSuperObject, pMorphedPhysicalObject, pEndPhysicalObject);

    mp->bInUse = 0;
    fn_vPushAllocModeAccordingToObject(_hActorSuperObject);
    fn_vRemoveChannelFromMorphList(((tdstEngineObject_*)_hActorSuperObject->hLinkedObject.p_stCharacter)->h_3dData->hMorphChannelList,
        uwChannelNumber);
    GAM_fn_vPopAllocMode();
    return 0;
}

short MOR_fn_xMorphing(HIE_tdstSuperObject_* _hActorSuperObject, short _xStartIndexInObjectTable, short* _xEndIndexInObjectTable, unsigned char _ucNbTargets, float* _xRatio, short _xChannelIndex, unsigned char _ucMorphType)
{
    unsigned char uc;
    unsigned char bCreateObject;
    unsigned char bNewMorph;
    PO_tdstPhysicalObject_* pEndPhysicalObject;
    PO_tdstPhysicalObject_* pNewPhysicalObject;
    MOR_stMorphStruct_* mp;
    short j;
    PO_tdstPhysicalObject_* pStartPhysicalObject;
    short xMorphListIndex;
    unsigned short uwChannelNumber;

    bCreateObject = 0;
    pStartPhysicalObject = *(PO_tdstPhysicalObject_**)(void*)((char*)&((tdstEngineObject_*)_hActorSuperObject->hLinkedObject.p_stCharacter)->h_3dData->h_CurrentObjectsTable->d_stObjectsTable[0].h_Target + _xStartIndexInObjectTable * sizeof(tdstObjectsTableElement_));
    for (uc = 0; uc < _ucNbTargets; uc++)
    {
        pEndPhysicalObject = ((tdstEngineObject_*)_hActorSuperObject->hLinkedObject.p_stCharacter)->h_3dData->h_CurrentObjectsTable->d_stObjectsTable[_xEndIndexInObjectTable[uc]].h_Target;
        if (GLI_lGetVisualSetNumbertOfLOD(pStartPhysicalObject->_hVisualSet)
                != GLI_lGetVisualSetNumbertOfLOD(pEndPhysicalObject->_hVisualSet))
            return -1;
        for (j = 0; j < GLI_lGetVisualSetNumbertOfLOD(pStartPhysicalObject->_hVisualSet); j++)
        {
            if (pStartPhysicalObject->_hVisualSet->d_p_stLodDefinitions[j].p_stGeometricObject->xNbPoints
                    != pEndPhysicalObject->_hVisualSet->d_p_stLodDefinitions[j].p_stGeometricObject->xNbPoints)
            {
                printf("***** MORPHING IMPOSSIBLE : %d != %d *******\n",
                    pStartPhysicalObject->_hVisualSet->d_p_stLodDefinitions[j].p_stGeometricObject->xNbPoints,
                    pEndPhysicalObject->_hVisualSet->d_p_stLodDefinitions[j].p_stGeometricObject->xNbPoints);
                return -1;
            }
        }
    }

    xMorphListIndex = fn_hMorphListIndex(((tdstEngineObject_*)_hActorSuperObject->hLinkedObject.p_stCharacter)->h_3dData->hMorphChannelList,
        uwChannelNumber = _xChannelIndex);

    if (xMorphListIndex == -1 || !g_MorphTasksList[xMorphListIndex].bInUse)
    {
        bNewMorph = 1;
        xMorphListIndex = -1;
        for (j = 0; j < 50; j++)
        {
            mp = &g_MorphTasksList[j];
            if (!mp->bInUse
                && mp->pOriginalPhysicalObject == pStartPhysicalObject
                && !g_MorphTasksList[j].ucbMarkedForTermination)
            {
                xMorphListIndex = j;
                bCreateObject = 0;
                break;
            }
        }
        if (xMorphListIndex == -1)
        {
            for (j = 0; j < 50; j++)
            {
                if (!g_MorphTasksList[j].bInUse && !g_MorphTasksList[j].ucbMarkedForTermination)
                {
                    if (g_MorphTasksList[j].pMorphedPhysicalObject == NULL)
                    {
                        bCreateObject = 1;
                        xMorphListIndex = j;
                        memset(&g_MorphTasksList[j], 0, sizeof(MOR_stMorphStruct_));
                        break;
                    }
                    g_MorphTasksList[j].ucbMarkedForTermination = 1;
                }
            }        }
        if (xMorphListIndex == -1)
            return -1;
    }
    else
    {
        bNewMorph = 0;
        bCreateObject = 0;
    }

    mp = &g_MorphTasksList[xMorphListIndex];
    mp->bInUse = 1;
    mp->xChannelIndex = _xChannelIndex;
    mp->hActorSuperObject = _hActorSuperObject;
    mp->xStartIndexInObjectTable = _xStartIndexInObjectTable;
    mp->iNbMillisecond = g_stEngineStructure.stEngineTimer.ulUsefulDeltaTime;
    mp->ucNbTarget = _ucNbTargets;
    for (uc = 0; uc < _ucNbTargets; uc++)
    {
        mp->axEndIndexInObjectTable[uc] = _xEndIndexInObjectTable[uc];
        if (_xRatio[uc] <= 1.0f)
        {
            mp->axCurrent[uc] = mp->axStart[uc] = mp->axEnd[uc] = _xRatio[uc];
        }
        else
        {
            mp->axEnd[uc] = 1.0f;
            mp->axStart[uc] = 1.0f;
            mp->axCurrent[uc] = 1.0f;
        }
    }
    mp->ucMorphType = _ucMorphType;
    mp->pOriginalPhysicalObject = pStartPhysicalObject;

    if (bCreateObject)
    {
        fn_vPushAllocModeAccordingToObject(_hActorSuperObject);
        pNewPhysicalObject = (PO_tdstPhysicalObject_*)HMU_fn_p_vMalloc(sizeof(PO_tdstPhysicalObject_), 1);
        mp->pMorphedPhysicalObject = pNewPhysicalObject;
        pNewPhysicalObject->_hVisualSet = GLI_p_stCreateTMPVisualSet(GLI_lGetVisualSetNumbertOfLOD(pStartPhysicalObject->_hVisualSet));
        pNewPhysicalObject->_hVisualSet->xLastDistance = pStartPhysicalObject->_hVisualSet->xLastDistance;
        pNewPhysicalObject->_hVisualSet->xNbLodDefinitions = GLI_lGetVisualSetNumbertOfLOD(pStartPhysicalObject->_hVisualSet);
        GAM_fn_vPopAllocMode();
        pNewPhysicalObject->_hCollideSet = pStartPhysicalObject->_hCollideSet;
        for (uc = 0; uc < _ucNbTargets; uc++)
        {
            pEndPhysicalObject = ((tdstEngineObject_*)_hActorSuperObject->hLinkedObject.p_stCharacter)->h_3dData->h_CurrentObjectsTable->d_stObjectsTable[_xEndIndexInObjectTable[uc]].h_Target;
            if (pEndPhysicalObject->_hCollideBoundingVolume != NULL
                && pStartPhysicalObject->_hCollideBoundingVolume != NULL)
            {
                if (pEndPhysicalObject->_hCollideBoundingVolume->xRadius
                        < pStartPhysicalObject->_hCollideBoundingVolume->xRadius)
                    pNewPhysicalObject->_hCollideBoundingVolume = pStartPhysicalObject->_hCollideBoundingVolume;
                else
                    pNewPhysicalObject->_hCollideBoundingVolume = pEndPhysicalObject->_hCollideBoundingVolume;
            }
            else
                pNewPhysicalObject->_hCollideBoundingVolume = pStartPhysicalObject->_hCollideBoundingVolume;

            if (pEndPhysicalObject->_hVisualBoundingVolume != NULL
                && pStartPhysicalObject->_hVisualBoundingVolume != NULL)
            {
                if (pEndPhysicalObject->_hVisualBoundingVolume->xRadius
                        < pStartPhysicalObject->_hVisualBoundingVolume->xRadius)
                    pNewPhysicalObject->_hVisualBoundingVolume = pStartPhysicalObject->_hVisualBoundingVolume;
                else
                    pNewPhysicalObject->_hVisualBoundingVolume = pEndPhysicalObject->_hVisualBoundingVolume;
            }
            else
                pNewPhysicalObject->_hVisualBoundingVolume = pStartPhysicalObject->_hVisualBoundingVolume;
        }

        fn_vPushAllocModeAccordingToObject(_hActorSuperObject);
        for (j = 0; j < GLI_lGetVisualSetNumbertOfLOD(pNewPhysicalObject->_hVisualSet); j++)
        {
            pNewPhysicalObject->_hVisualSet->d_xThresholdsTable[j] = mp->pOriginalPhysicalObject->_hVisualSet->d_xThresholdsTable[j];
            pNewPhysicalObject->_hVisualSet->d_p_stLodDefinitions[j].p_stGeometricObject = MOR_fn_xCopyGeometricObjectForMorph(mp->pOriginalPhysicalObject->_hVisualSet->d_p_stLodDefinitions[j].p_stGeometricObject);
        }
        GAM_fn_vPopAllocMode();
    }

    if (bNewMorph)
    {
        fn_vPushAllocModeAccordingToObject(_hActorSuperObject);
        fn_vPutMorphElementInChannel(((tdstEngineObject_*)_hActorSuperObject->hLinkedObject.p_stCharacter)->h_3dData->hMorphChannelList,
            uwChannelNumber, xMorphListIndex);
        GAM_fn_vPopAllocMode();
    }
    return xMorphListIndex;
}

short MOR_fn_xMorphing2(HIE_tdstSuperObject_* _hActorSuperObject, short _xStartIndexInObjectTable, short* _xEndIndexInObjectTable, unsigned char _ucNbTargets, float* _xRatio, short _xChannelIndex, unsigned char _ucMorphType)
{
    short xMorphListIndex;
    short j;
    MOR_stMorphStruct_* mp;
    PO_tdstPhysicalObject_* pStartPhysicalObject;
    PO_tdstPhysicalObject_* pNewPhysicalObject;
    PO_tdstPhysicalObject_* pEndPhysicalObject;
    unsigned char bCreateObject;
    unsigned char bNewMorph;
    unsigned char uc;
    unsigned short uwChannelNumber;

    uwChannelNumber = (unsigned short)_xChannelIndex;
    bCreateObject = 0;
    pStartPhysicalObject = *(PO_tdstPhysicalObject_**)(void*)((char*)&((tdstEngineObject_*)_hActorSuperObject->hLinkedObject.p_stCharacter)->h_3dData->h_CurrentObjectsTable->d_stObjectsTable[0].h_Target + _xStartIndexInObjectTable * sizeof(tdstObjectsTableElement_));
    xMorphListIndex = fn_hMorphListIndex(((tdstEngineObject_*)_hActorSuperObject->hLinkedObject.p_stCharacter)->h_3dData->hMorphChannelList,
        _xChannelIndex);

    if (xMorphListIndex == -1 || !g_MorphTasksList[xMorphListIndex].bInUse
        || g_MorphTasksList[xMorphListIndex].pOriginalPhysicalObject != pStartPhysicalObject)
    {
        xMorphListIndex = -1;
        bNewMorph = 1;
        for (j = 0; j < 50; j++)
        {
            if (!g_MorphTasksList[j].bInUse && g_MorphTasksList[j].pOriginalPhysicalObject == pStartPhysicalObject
                && !g_MorphTasksList[j].ucbMarkedForTermination)
            {
                xMorphListIndex = j;
                bCreateObject = 0;
                break;
            }
        }
        if (xMorphListIndex == -1)
        {
            for (j = 0; j < 50; j++)
            {
                if (!g_MorphTasksList[j].bInUse && !g_MorphTasksList[j].ucbMarkedForTermination)
                {
                    if (g_MorphTasksList[j].pMorphedPhysicalObject == NULL)
                    {
                        bCreateObject = 1;
                        xMorphListIndex = j;
                        memset(&g_MorphTasksList[j], 0, sizeof(MOR_stMorphStruct_));
                        break;
                    }
                    g_MorphTasksList[j].ucbMarkedForTermination = 1;
                }
            }        }
        if (xMorphListIndex == -1)
            return -1;
    }
    else
    {
        bNewMorph = 0;
    }

    mp = &g_MorphTasksList[xMorphListIndex];
    mp->bInUse = 1;
    mp->xChannelIndex = _xChannelIndex;
    mp->hActorSuperObject = _hActorSuperObject;
    mp->xStartIndexInObjectTable = _xStartIndexInObjectTable;
    mp->iNbMillisecond = g_stEngineStructure.stEngineTimer.ulUsefulDeltaTime;
    mp->ucNbTarget = _ucNbTargets;
    for (uc = 0; uc < _ucNbTargets; uc++)
    {
        mp->axEndIndexInObjectTable[uc] = _xEndIndexInObjectTable[uc];
        if (_xRatio[uc] <= 1.0f)
        {
            mp->axCurrent[uc] = mp->axStart[uc] = mp->axEnd[uc] = _xRatio[uc];
        }
        else
        {
            mp->axEnd[uc] = 1.0f;
            mp->axStart[uc] = 1.0f;
            mp->axCurrent[uc] = 1.0f;
        }
    }
    mp->ucMorphType = _ucMorphType;
    mp->pOriginalPhysicalObject = pStartPhysicalObject;

    if (bCreateObject)
    {
        fn_vPushAllocModeAccordingToObject(_hActorSuperObject);
        pNewPhysicalObject = (PO_tdstPhysicalObject_*)HMU_fn_p_vMalloc(sizeof(PO_tdstPhysicalObject_), 1);
        mp->pMorphedPhysicalObject = pNewPhysicalObject;
        pNewPhysicalObject->_hVisualSet = GLI_p_stCreateTMPVisualSet(GLI_lGetVisualSetNumbertOfLOD(pStartPhysicalObject->_hVisualSet));
        pNewPhysicalObject->_hVisualSet->xLastDistance = pStartPhysicalObject->_hVisualSet->xLastDistance;
        pNewPhysicalObject->_hVisualSet->xNbLodDefinitions = GLI_lGetVisualSetNumbertOfLOD(pStartPhysicalObject->_hVisualSet);
        GAM_fn_vPopAllocMode();
        pNewPhysicalObject->_hCollideSet = pStartPhysicalObject->_hCollideSet;
        for (uc = 0; uc < _ucNbTargets; uc++)
        {
            pEndPhysicalObject = ((tdstEngineObject_*)_hActorSuperObject->hLinkedObject.p_stCharacter)->h_3dData->h_CurrentObjectsTable->d_stObjectsTable[_xEndIndexInObjectTable[uc]].h_Target;
            if (pEndPhysicalObject->_hCollideBoundingVolume != NULL
                && pStartPhysicalObject->_hCollideBoundingVolume != NULL)
            {
                if (pEndPhysicalObject->_hCollideBoundingVolume->xRadius
                        < pStartPhysicalObject->_hCollideBoundingVolume->xRadius)
                    pNewPhysicalObject->_hCollideBoundingVolume = pStartPhysicalObject->_hCollideBoundingVolume;
                else
                    pNewPhysicalObject->_hCollideBoundingVolume = pEndPhysicalObject->_hCollideBoundingVolume;
            }
            else
                pNewPhysicalObject->_hCollideBoundingVolume = pStartPhysicalObject->_hCollideBoundingVolume;

            if (pEndPhysicalObject->_hVisualBoundingVolume != NULL
                && pStartPhysicalObject->_hVisualBoundingVolume != NULL)
            {
                if (pEndPhysicalObject->_hVisualBoundingVolume->xRadius
                        < pStartPhysicalObject->_hVisualBoundingVolume->xRadius)
                    pNewPhysicalObject->_hVisualBoundingVolume = pStartPhysicalObject->_hVisualBoundingVolume;
                else
                    pNewPhysicalObject->_hVisualBoundingVolume = pEndPhysicalObject->_hVisualBoundingVolume;
            }
            else
                pNewPhysicalObject->_hVisualBoundingVolume = pStartPhysicalObject->_hVisualBoundingVolume;
        }

        fn_vPushAllocModeAccordingToObject(_hActorSuperObject);
        for (j = 0; j < GLI_lGetVisualSetNumbertOfLOD(pNewPhysicalObject->_hVisualSet); j++)
        {
            pNewPhysicalObject->_hVisualSet->d_xThresholdsTable[j] = mp->pOriginalPhysicalObject->_hVisualSet->d_xThresholdsTable[j];
            pNewPhysicalObject->_hVisualSet->d_p_stLodDefinitions[j].p_stGeometricObject = MOR_fn_xCopyGeometricObjectForMorph(mp->pOriginalPhysicalObject->_hVisualSet->d_p_stLodDefinitions[j].p_stGeometricObject);
        }
        GAM_fn_vPopAllocMode();
    }

    if (bNewMorph)
    {
        fn_vPushAllocModeAccordingToObject(_hActorSuperObject);
        fn_vPutMorphElementInChannel(((tdstEngineObject_*)_hActorSuperObject->hLinkedObject.p_stCharacter)->h_3dData->hMorphChannelList,
            uwChannelNumber, xMorphListIndex);
        GAM_fn_vPopAllocMode();
    }
    return xMorphListIndex;
}

void MOR_fn_vMorphTo(MOR_stMorphStruct_* mp)
{
    float xMorphRatio;
    short i;
    short k;
    PO_tdstPhysicalObject_* phy1;
    GEO_tdstGeometricObject_* geo1;
    GEO_tdstGeometricObject_* geo2;
    GEO_tdstGeometricObject_* geo3;
    PO_tdstPhysicalObject_* hMorphedPO;
    float* pV1;
    float* pV2;
    float* pV3;
    unsigned int NbVects;
    float* pV1Arg;
    float* pV2Arg;
    float* pV3Arg;
    unsigned int NbVectsArg;

    phy1 = *(PO_tdstPhysicalObject_**)(void*)((char*)&((tdstEngineObject_*)mp->hActorSuperObject->hLinkedObject.p_stCharacter)->h_3dData->h_CurrentObjectsTable->d_stObjectsTable[0].h_Target + mp->xStartIndexInObjectTable * sizeof(tdstObjectsTableElement_));
    hMorphedPO = mp->pMorphedPhysicalObject;
    geo3 = NULL;

    if (mp->ucNbTarget == 1 && mp->axCurrent[0] == 1.0f)
    {
        for (i = 0; i < GLI_lGetVisualSetNumbertOfLOD(phy1->_hVisualSet); i++)
        {
            geo3 = hMorphedPO->_hVisualSet->d_p_stLodDefinitions[i].p_stGeometricObject;
            memcpy(geo3->d_stListOfPoints, ((PO_tdstPhysicalObject_*)((tdstEngineObject_*)mp->hActorSuperObject->hLinkedObject.p_stCharacter)->h_3dData->h_CurrentObjectsTable->d_stObjectsTable[mp->axEndIndexInObjectTable[0]].h_Target)->_hVisualSet->d_p_stLodDefinitions[i].p_stGeometricObject->d_stListOfPoints, geo3->xNbPoints * 3 * sizeof(float));
        }
        return;
    }

    for (i = 0; i < mp->ucNbTarget;)
    {
        if (mp->axCurrent[i] != 0.0f)
            break;
        if (++i == mp->ucNbTarget)
        {
            for (i = 0; i < GLI_lGetVisualSetNumbertOfLOD(phy1->_hVisualSet); i++)
            {
                geo3 = hMorphedPO->_hVisualSet->d_p_stLodDefinitions[i].p_stGeometricObject;
                memcpy(geo3->d_stListOfPoints, phy1->_hVisualSet->d_p_stLodDefinitions[i].p_stGeometricObject->d_stListOfPoints,
                    geo3->xNbPoints * 3 * sizeof(float));
            }
            return;
        }
    }

    for (i = 0; i < GLI_lGetVisualSetNumbertOfLOD(phy1->_hVisualSet); i++)
    {
        geo1 = phy1->_hVisualSet->d_p_stLodDefinitions[i].p_stGeometricObject;
        geo3 = hMorphedPO->_hVisualSet->d_p_stLodDefinitions[i].p_stGeometricObject;
        memcpy(geo3->d_stListOfPoints, geo1->d_stListOfPoints, geo3->xNbPoints * 3 * sizeof(float));
        geo3->xBoudingSphereRadius = geo1->xBoudingSphereRadius;
        MTH3D_M_vCopyVector((MTH3D_tdstVector_*)&geo3->xBoudingSphereCenter, (MTH3D_tdstVector_*)&geo1->xBoudingSphereCenter);
        for (k = 0; k < mp->ucNbTarget; k++)
        {
            geo2 = ((PO_tdstPhysicalObject_*)((tdstEngineObject_*)mp->hActorSuperObject->hLinkedObject.p_stCharacter)->h_3dData->h_CurrentObjectsTable->d_stObjectsTable[mp->axEndIndexInObjectTable[k]].h_Target)->_hVisualSet->d_p_stLodDefinitions[i].p_stGeometricObject;
            xMorphRatio = mp->axCurrent[k];
            if (xMorphRatio == 0.0f)
                continue;

            geo3->xBoudingSphereRadius += xMorphRatio * (geo2->xBoudingSphereRadius - geo1->xBoudingSphereRadius);
            {
                MTH3D_tdstVector_ stTmp;

                MTH3D_M_vSubVector(&stTmp, &geo2->xBoudingSphereCenter, &geo1->xBoudingSphereCenter);
                MTH3D_M_vMulScalarVector(&stTmp, xMorphRatio, &stTmp);
                MTH3D_M_vAddVector(&geo3->xBoudingSphereCenter, &geo3->xBoudingSphereCenter, &stTmp);
            }

            NbVects = geo3->xNbPoints * 3;
            NbVectsArg = (int)NbVects >> 3;
            pV1 = pV1Arg = (float*)geo1->d_stListOfPoints;
            pV2 = pV2Arg = (float*)geo2->d_stListOfPoints;
            pV3 = pV3Arg = (float*)geo3->d_stListOfPoints;

            asm {
                .set noreorder
                daddu a2, NbVectsArg, zero
                mfc1 t0, xMorphRatio
                qmtc2 t0, vf6
                beqz NbVectsArg, end
                lqc2 vf1, 0(pV1Arg)
                lqc2 vf2, 0(pV2Arg)
                lqc2 vf7, 0x10(pV1Arg)
                lqc2 vf8, 0x10(pV2Arg)
              loop:
                lqc2 vf3, 0(pV3Arg)
                lqc2 vf9, 0x10(pV3Arg)
                addiu a2, a2, -1
                vsub.xyzw vf4, vf2, vf1
                vsub.xyzw vf10, vf8, vf7
                addiu pV1Arg, pV1Arg, 0x20
                vmulx.xyzw vf5, vf4, vf6x
                vmulx.xyzw vf11, vf10, vf6x
                addiu pV2Arg, pV2Arg, 0x20
                vadd.xyzw vf3, vf3, vf5
                vadd.xyzw vf9, vf9, vf11
                lqc2 vf1, 0(pV1Arg)
                lqc2 vf2, 0(pV2Arg)
                lqc2 vf7, 0x10(pV1Arg)
                lqc2 vf8, 0x10(pV2Arg)
                sqc2 vf3, 0(pV3Arg)
                sqc2 vf9, 0x10(pV3Arg)
                bnez a2, loop
                addiu pV3Arg, pV3Arg, 0x20
              end:
                .set reorder
            }

            pV1 += NbVectsArg * 8;
            pV2 += NbVectsArg * 8;
            pV3 += NbVectsArg * 8;
            NbVectsArg = NbVects - NbVectsArg * 8;
            for (; NbVectsArg != 0; NbVectsArg--)
                *pV3++ += xMorphRatio * (*pV2++ - *pV1++);
        }
    }
    GLI_vSetObjectDeformed(geo3);
}

void MOR_fn_vMorphTo2(MOR_stMorphStruct_* mp)
{
    float xMorphRatio;
    short i;
    short k;
    unsigned int j;
    PO_tdstPhysicalObject_* phy1;
    GEO_tdstGeometricObject_* geo1;
    GEO_tdstGeometricObject_* geo3;
    MOR_stMorphObject_* param0;
    PO_tdstPhysicalObject_* hMorphedPO;

    hMorphedPO = mp->pMorphedPhysicalObject;
    phy1 = mp->pOriginalPhysicalObject;
    geo3 = NULL;
    for (i = 0; i < GLI_lGetVisualSetNumbertOfLOD(phy1->_hVisualSet); i++)
    {
        geo1 = phy1->_hVisualSet->d_p_stLodDefinitions[i].p_stGeometricObject;
        geo3 = hMorphedPO->_hVisualSet->d_p_stLodDefinitions[i].p_stGeometricObject;
        memcpy(geo3->d_stListOfPoints, geo1->d_stListOfPoints, geo3->xNbPoints * 3 * sizeof(float));
        geo3->xBoudingSphereRadius = geo1->xBoudingSphereRadius;
        MTH3D_M_vCopyVector((MTH3D_tdstVector_*)&geo3->xBoudingSphereCenter, (MTH3D_tdstVector_*)&geo1->xBoudingSphereCenter);
        for (k = 0; k < mp->ucNbTarget; k++)
        {
            param0 = ((MOR_stMorphObject_*)((PO_tdstPhysicalObject_*)((tdstEngineObject_*)mp->hActorSuperObject->hLinkedObject.p_stCharacter)->h_3dData->h_CurrentObjectsTable->d_stObjectsTable[mp->axEndIndexInObjectTable[k]].h_Target)->_hVisualSet->d_p_stLodDefinitions[i].p_stMorphObject);
            xMorphRatio = mp->axCurrent[k];
            for (j = 0; j < param0->ulNbVectors; j++)
            {
                geo3->d_stListOfPoints[param0->d_stMorphVector[j].xVertexIndex].xX = xMorphRatio * param0->d_stMorphVector[j].stDeformationVector.xX
                    + geo3->d_stListOfPoints[param0->d_stMorphVector[j].xVertexIndex].xX;
                geo3->d_stListOfPoints[param0->d_stMorphVector[j].xVertexIndex].xY = xMorphRatio * param0->d_stMorphVector[j].stDeformationVector.xY
                    + geo3->d_stListOfPoints[param0->d_stMorphVector[j].xVertexIndex].xY;
                geo3->d_stListOfPoints[param0->d_stMorphVector[j].xVertexIndex].xZ = xMorphRatio * param0->d_stMorphVector[j].stDeformationVector.xZ
                    + geo3->d_stListOfPoints[param0->d_stMorphVector[j].xVertexIndex].xZ;
            }
        }
    }
    GLI_vSetObjectDeformed(geo3);
}

void GEO_fn_vMorphAddInMainLoop(void)
{
    float axTmp[10];
    float axRate[10];
    float xDeltaTime;
    short i;
    MOR_stMorphStruct_* mp;
    short j;

    for (i = 0; i < 50; i++)
    {
        mp = &g_MorphTasksList[i];
        if (!mp->bInUse)
            continue;
        if (mp->iNbMillisecond == 0)
            continue;
        if (mp->ucMorphType == 4)
            continue;
        for (j = 0; j < mp->ucNbTarget; j++)
        {
            ((float*)axRate)[j] = (mp->axEnd[j] - mp->axStart[j]) / (float)mp->iNbMillisecond;
            xDeltaTime = (float)g_stEngineStructure.stEngineTimer.ulUsefulDeltaTime;
            mp->axCurrent[j] += xDeltaTime * ((float*)axRate)[j];
        }
        switch (mp->ucMorphType)
        {
        case 1:
            if (MOR_fn_bIsMorphOver(mp, axRate))
            {
                fn_vPushAllocModeAccordingToObject(mp->hActorSuperObject);
                fn_vRemoveChannelFromMorphList(((tdstEngineObject_*)mp->hActorSuperObject->hLinkedObject.p_stCharacter)->h_3dData->hMorphChannelList,
                    mp->xChannelIndex);
                GAM_fn_vPopAllocMode();
                MOR_fn_vDeletePhysicalObject(mp->pMorphedPhysicalObject);
                MOR_fn_vFreeMorphTask(mp);
            }
            else
            {
                MOR_fn_vMorphTo(mp);
            }
            break;
        case 2:
            if (MOR_fn_bIsMorphOver(mp, axRate))
            {
                memcpy(mp->axCurrent, mp->axEnd, mp->ucNbTarget * sizeof(float));
                mp->iNbMillisecond = 0;
            }
            MOR_fn_vMorphTo(mp);
            break;
        case 3:
            if (MOR_fn_bIsMorphOver(mp, axRate))
            {
                memcpy(axTmp, mp->axStart, mp->ucNbTarget * sizeof(float));
                memcpy(mp->axStart, mp->axEnd, mp->ucNbTarget * sizeof(float));
                memcpy(mp->axCurrent, mp->axEnd, mp->ucNbTarget * sizeof(float));
                memcpy(mp->axEnd, axTmp, mp->ucNbTarget * sizeof(float));
                mp->ucMorphType = 2;
            }
            MOR_fn_vMorphTo(mp);
            break;
        }
    }
}

void fn_vLastDeinitMorphTaskList(void)
{
    short i;
    MOR_stMorphStruct_* mp;
    HIE_tdstSuperObject_* hSuperObject;

    for (i = 0; i < 50; i++)
    {
        mp = &g_MorphTasksList[i];
        if (mp->bInUse)
        {
            hSuperObject = mp->hActorSuperObject;
            if (fn_bIsInFix((hSuperObject->ulTypeOfLinkedObject != 2) ? NULL
                    : hSuperObject->hLinkedObject.p_stSuperObject))
                continue;
            MOR_fn_vFreeMorphTask(mp);
        }
        else
        {
            if (mp->pMorphedPhysicalObject)
                MOR_fn_vDeletePhysicalObject(mp->pMorphedPhysicalObject);
            memset(mp, 0, sizeof(MOR_stMorphStruct_));
        }
    }
}

unsigned char MOR_fn_bIsChannelMorphed(HIE_tdstSuperObject_* _hActorSuperObject, short _xChannelIndex)
{
    short i;
    MOR_stMorphStruct_* mp;
    int bEveryTargetIsFinishedMorphing;
    unsigned char j;

    for (i = 0; i < 50; i++) {
        mp = &g_MorphTasksList[i];
        if (!mp->bInUse) continue;
        if (mp->hActorSuperObject != _hActorSuperObject) continue;
        if (mp->xChannelIndex != _xChannelIndex) continue;
        bEveryTargetIsFinishedMorphing = 1;
        for (j = 0; j < mp->ucNbTarget && bEveryTargetIsFinishedMorphing; j++) {
            if ((mp->axEnd[j] - mp->axCurrent[j]) * (mp->axEnd[j] - mp->axStart[j]) > 0.0f) {
                bEveryTargetIsFinishedMorphing = 0;
            }
        }
        if (mp->ucMorphType == 3 || !bEveryTargetIsFinishedMorphing) {
            return 1;
        }
        return 0;
    }
    return 0;
}

unsigned char MOR_fn_bIsCharacterMorphed(HIE_tdstSuperObject_* _hActorSuperObject)
{
    short i;
    MOR_stMorphStruct_* mp;
    int lOffset;
    i = 0; lOffset = 0; while (i < 50) {
        mp = (MOR_stMorphStruct_ *)((char *)g_MorphTasksList + lOffset);
        if (mp->bInUse && mp->hActorSuperObject == _hActorSuperObject) {
        return 1; }
        lOffset += sizeof(MOR_stMorphStruct_);
        i++; }
    return 0;
}

short MOR_fn_xGetMorphTaskIndex(HIE_tdstSuperObject_* _hActorSuperObject, short _xChannelIndex)
{
    MOR_stMorphStruct_* mp;
    short i;
    int lOffset;
    i = 0; lOffset = 0; while (i < 50) {
        mp = (MOR_stMorphStruct_ *)((char *)g_MorphTasksList + lOffset);
        if (mp->bInUse && mp->hActorSuperObject == _hActorSuperObject && mp->xChannelIndex == _xChannelIndex) {
        return i; }
        lOffset += sizeof(MOR_stMorphStruct_);
        i++; }
    return -1;
}

void MOR_fn_vRemoveAllMorphedObjects(void)
{
    short i;
    MOR_stMorphStruct_* mp;

    for (i = 0; i < 50; i++)
    {
        mp = &g_MorphTasksList[i];
        if (mp->bInUse)
        {
            MOR_fn_bReplaceMorphedObjectInHierarchy(mp->hActorSuperObject, mp->pMorphedPhysicalObject, mp->pOriginalPhysicalObject);
            fn_vPushAllocModeAccordingToObject(mp->hActorSuperObject);
            if (((tdstEngineObject_*)mp->hActorSuperObject->hLinkedObject.p_stCharacter)->h_StandardGame != NULL)
            {
                fn_vRemoveChannelFromMorphList(((tdstEngineObject_*)mp->hActorSuperObject->hLinkedObject.p_stCharacter)->h_3dData->hMorphChannelList,
                    mp->xChannelIndex);
            }
            GAM_fn_vPopAllocMode();
            MOR_fn_vDeletePhysicalObject(mp->pMorphedPhysicalObject);
            MOR_fn_vFreeMorphTask(mp);
        }
    }

}

int MOR_fn_bRemoveMorphedObjectFromHierarchy(HIE_tdstSuperObject_* hSuperObject, PO_tdstPhysicalObject_* p_stPhysicalObjectToRemove, PO_tdstPhysicalObject_* p_stPhysicalObjectToPut)
{
    HIE_tdstSuperObject_* hChild;

    if (hSuperObject->hLinkedObject.p_stPhysicalObject == p_stPhysicalObjectToRemove) {
        hSuperObject->ulTypeOfLinkedObject = (p_stPhysicalObjectToPut != NULL) ? 8 : 1;
        hSuperObject->hLinkedObject.p_stPhysicalObject = p_stPhysicalObjectToPut;
        return 1;
    }

    for (hChild = hSuperObject->hFirstElementDyn; hChild != NULL; hChild = hChild->hNextBrotherDyn) {
        if (MOR_fn_bReplaceMorphedObjectInHierarchy(hChild, p_stPhysicalObjectToRemove, p_stPhysicalObjectToPut))
            return 1;
    }
    return 0;
}

PO_tdstPhysicalObject_* MOR_fn_hGetMorphedObject(short _xIndex)
{
    return g_MorphTasksList[_xIndex].pMorphedPhysicalObject;
}

void MOR_fn_vDoMorph(short _xIndex)
{
    MOR_stMorphStruct_* mp;

    mp = &g_MorphTasksList[_xIndex];
    if (mp->ucMorphType != 5)
        MOR_fn_vMorphTo(mp);
    else
        MOR_fn_vMorphTo2(mp);
}

void MOR_fn_vTerminateMorphsForThisFrame(void)
{ unsigned int i; int lOffset = 0; MOR_stMorphStruct_* mp;
    i = 0;
    for (; i < 50; i++, lOffset += sizeof(MOR_stMorphStruct_)) { mp = (MOR_stMorphStruct_ *)((char *)g_MorphTasksList + lOffset); if (!mp->bInUse) { if (mp->ucbMarkedForTermination
        && mp->pMorphedPhysicalObject) {

        MOR_fn_vDeletePhysicalObject(mp->pMorphedPhysicalObject);
        memset(mp, 0, sizeof(MOR_stMorphStruct_));
        continue; } }

    mp->ucbMarkedForTermination = 0;

}
}

void MOR_fn_vRemoveMorph2(HIE_tdstSuperObject_* hSuperObject)
{
    short i;
    MOR_stMorphStruct_* mp;

    for (i = 0; i < 50; i++)
    {
        mp = &g_MorphTasksList[i];

        if (mp->bInUse && mp->hActorSuperObject == hSuperObject && mp->ucMorphType == 5)
        {
            mp->bInUse = 0;
            fn_vRemoveChannelFromMorphList(((tdstEngineObject_*)mp->hActorSuperObject->hLinkedObject.p_stCharacter)->h_3dData->hMorphChannelList,
                mp->xChannelIndex);

            MOR_fn_bReplaceMorphedObjectInHierarchy(mp->hActorSuperObject, mp->pMorphedPhysicalObject,
                ((tdstEngineObject_*)mp->hActorSuperObject->hLinkedObject.p_stCharacter)->h_3dData->h_CurrentObjectsTable->d_stObjectsTable[mp->xStartIndexInObjectTable].h_Target);
        }
    }
}

void GEO_vCreateTMPGeometricObjectWithEdges(GEO_tdstGeometricObject_** p_hObject, short xNbPoints, short xNbElements, short xNbEdges);
void GEO_vCreateTMPGeometricObject(GEO_tdstGeometricObject_** p_hObject, short xNbPoints, short xNbElements);
int GLI_fn_vInitGeometricObjectFromArray(GEO_tdstGeometricObject_* pObj, int a, int b);

typedef struct { float x, y, z, w; } MOR_tdstUnalignedVector4;

#define MOR_M_CopyElement(size) ((void**)hObject2->d_stListOfElements)[hElement] = HMU_fn_p_vMalloc(size, 1); if (((void**)hObject2->d_stListOfElements)[hElement] == NULL) return NULL; hObject2->d_xListOfElementsTypes[hElement] = hObject1->d_xListOfElementsTypes[hElement]; memcpy(((void**)hObject2->d_stListOfElements)[hElement], ((void**)hObject1->d_stListOfElements)[hElement], size); break;
