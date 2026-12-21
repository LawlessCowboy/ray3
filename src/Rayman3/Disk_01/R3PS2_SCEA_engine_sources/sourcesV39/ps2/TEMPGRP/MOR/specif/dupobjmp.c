/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\MOR\specif\dupobjmp.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>
#include "r3/ENG.h"
#include "r3/COL.h"
#include "r3/MOR.h"
#include "r3/HIE.h"

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void Mmg_fn_cCheckAlignmentValidity(void);
void MOR_fn_vDeletePhysicalObject(PO_tdstPhysicalObject_* _pPhysicalObject);
void MOR_fn_vDeleteGeometricObject(GEO_tdstGeometricObject_** p_hObj);

void HMU_fn_vFree(void** p_vPointer, unsigned char bTempMalloc);

void MOR_fn_vDeleteGeometricObject(GEO_tdstGeometricObject_** p_hObj);

void GLI_DRV_vFreeVertexBuffersForElementsInObject(GEO_tdstGeometricObject_* pObj, int lFlag);

extern void* memcpy(void*, const void*, size_t);
extern void* HMU_fn_p_vMalloc(unsigned int u32Size, unsigned char bTempMalloc);
typedef struct { float x, y, z, w; } MOR_tdstUnalignedVector4;
#define MOR_M_CopyElement(size) ((void**)hObject2->d_stListOfElements)[hElement] = HMU_fn_p_vMalloc(size, 1); if (((void**)hObject2->d_stListOfElements)[hElement] == NULL) return NULL; ((short*)hObject2->d_xListOfElementsTypes)[hElement] = ((short*)hObject1->d_xListOfElementsTypes)[hElement]; memcpy(((void**)hObject2->d_stListOfElements)[hElement], ((void**)hObject1->d_stListOfElements)[hElement], size); break;
void GEO_vCreateTMPGeometricObjectWithEdges(GEO_tdstGeometricObject_** p_hObject, short xNbPoints, short xNbElements, short xNbEdges);
void GEO_vCreateTMPGeometricObject(GEO_tdstGeometricObject_** p_hObject, short xNbPoints, short xNbElements);
int GLI_fn_vInitGeometricObjectFromArray(GEO_tdstGeometricObject_* pObj, int a, int b);

/* addr: 0x003151a0  size: 2020 bytes */
GEO_tdstGeometricObject_* MOR_fn_xCopyGeometricObjectForMorph(GEO_tdstGeometricObject_* hObject1)
{
    short hElement;
    GEO_tdstGeometricObject_* hObject2;
    int xNbEdges;
    short xNbElements;
    short xNbPoints;

    xNbPoints = hObject1->xNbPoints;
    xNbElements = hObject1->xNbElements;
    xNbEdges = hObject1->xNbEdges;
    if (hObject1->xNbEdges == 0)
        GEO_vCreateTMPGeometricObject(&hObject2, xNbPoints, xNbElements);
    else
        GEO_vCreateTMPGeometricObjectWithEdges(&hObject2, xNbPoints, xNbElements, hObject1->xNbEdges);

    if (hObject2 == NULL)
        return hObject2;

    hObject2->xBoudingSphereRadius = hObject1->xBoudingSphereRadius;
    *(MOR_tdstUnalignedVector4*)&hObject2->xBoudingSphereCenter = *(MOR_tdstUnalignedVector4*)&hObject1->xBoudingSphereCenter;
    hObject2->pSDC_Data = hObject1->pSDC_Data;

    memcpy(hObject2->d_stListOfPoints, hObject1->d_stListOfPoints, xNbPoints * sizeof(MTH3D_tdstVector_));
    hObject2->d_stListOfPointsNormals = NULL;
    memcpy((void*)hObject2->d_xListOfElementsTypes, (void*)hObject1->d_xListOfElementsTypes, xNbElements * sizeof(short));
    hObject2->d_stListOfEdgesDI = hObject1->d_stListOfEdgesDI;
    hObject2->xNbEdgesDI = hObject1->xNbEdgesDI;
    if (xNbEdges)
        memcpy(hObject2->d_stListOfEdges, hObject1->d_stListOfEdges, xNbEdges * 28);

    for (hElement = 0; hElement < xNbElements; hElement++) {
        switch (((short*)hObject1->d_xListOfElementsTypes)[hElement]) {
        case 0:
            break;
        case 5: MOR_M_CopyElement(0x10)
        case 6: MOR_M_CopyElement(0x14)
        case 2: MOR_M_CopyElement(0x10)
        case 3: MOR_M_CopyElement(0x10)
        case 7: MOR_M_CopyElement(8)
        case 8: MOR_M_CopyElement(8)
        case 9: MOR_M_CopyElement(0xC)
        case 4: MOR_M_CopyElement(0x1C)
        case 1: MOR_M_CopyElement(0x48)
        case 12: MOR_M_CopyElement(0x1C)
        case 13: MOR_M_CopyElement(0xC)
        default:
            ((void**)hObject2->d_stListOfElements)[hElement] = NULL;
        }
        if (((short*)hObject1->d_xListOfElementsTypes)[hElement] == 1) {
            ((int*)((void**)hObject2->d_stListOfElements)[hElement])[11] = 0;
            ((int*)((void**)hObject2->d_stListOfElements)[hElement])[12] = 0;
            ((int*)((void**)hObject2->d_stListOfElements)[hElement])[7] = ((int*)((void**)hObject1->d_stListOfElements)[hElement])[7];
            ((int*)((void**)hObject2->d_stListOfElements)[hElement])[8] = ((int*)((void**)hObject1->d_stListOfElements)[hElement])[8];
        }
    }

    GLI_fn_vInitGeometricObjectFromArray(hObject2, 0, 0);
    return hObject2;
}

void MOR_fn_vDeleteGeometricObject(GEO_tdstGeometricObject_** p_hObj)
{
    GEO_tdstGeometricObject_* p_hObject;
    int lElementCounter;

    p_hObject = *p_hObj;
    p_hObject->d_stListOfEdgesDI = NULL;
    p_hObject->xNbEdgesDI = 0;
    GLI_DRV_vFreeVertexBuffersForElementsInObject(p_hObject, 0);
    for (lElementCounter = 0; lElementCounter < p_hObject->xNbElements; lElementCounter++)
    {
        switch (((short*)p_hObject->d_xListOfElementsTypes)[lElementCounter])
        {
        case 5:
            HMU_fn_vFree(&((void**)p_hObject->d_stListOfElements)[lElementCounter], 1);
            break;
        case 6:
            HMU_fn_vFree(&((void**)p_hObject->d_stListOfElements)[lElementCounter], 1);
            break;
        case 2:
            HMU_fn_vFree(&((void**)p_hObject->d_stListOfElements)[lElementCounter], 1);
            break;
        case 3:
            HMU_fn_vFree(&((void**)p_hObject->d_stListOfElements)[lElementCounter], 1);
            break;
        case 7:
            HMU_fn_vFree(&((void**)p_hObject->d_stListOfElements)[lElementCounter], 1);
            break;
        case 8:
            HMU_fn_vFree(&((void**)p_hObject->d_stListOfElements)[lElementCounter], 1);
            break;
        case 9:
            HMU_fn_vFree(&((void**)p_hObject->d_stListOfElements)[lElementCounter], 1);
            break;
        case 4:
            HMU_fn_vFree(&((void**)p_hObject->d_stListOfElements)[lElementCounter], 1);
            break;
        case 1:
            HMU_fn_vFree(&((void**)p_hObject->d_stListOfElements)[lElementCounter], 1);
            break;
        case 12:
            HMU_fn_vFree(&((void**)p_hObject->d_stListOfElements)[lElementCounter], 1);
            break;
        }
    }
    HMU_fn_vFree((void**)&p_hObject->d_stListOfPoints, 1);
    HMU_fn_vFree((void**)&p_hObject->d_xListOfElementsTypes, 1);
    HMU_fn_vFree((void**)&p_hObject->d_stListOfElements, 1);
    if (p_hObject->xNbEdges)
        HMU_fn_vFree((void**)&p_hObject->d_stListOfEdges, 1);
    HMU_fn_vFree((void**)&p_hObject, 1);
    *p_hObj = NULL;
}

void MOR_fn_vDeletePhysicalObject(PO_tdstPhysicalObject_* _pPhysicalObject)
{
    short i;

    for (i = 0; i < _pPhysicalObject->_hVisualSet->xNbLodDefinitions; i++)
        MOR_fn_vDeleteGeometricObject((GEO_tdstGeometricObject_**)&_pPhysicalObject->_hVisualSet->d_p_stLodDefinitions[i]);
    HMU_fn_vFree((void**)&_pPhysicalObject->_hVisualSet->d_xThresholdsTable, 1);
    HMU_fn_vFree((void**)&_pPhysicalObject->_hVisualSet->d_p_stLodDefinitions, 1);
    HMU_fn_vFree((void**)&_pPhysicalObject->_hVisualSet, 1);
    HMU_fn_vFree((void**)&_pPhysicalObject, 1);
}
