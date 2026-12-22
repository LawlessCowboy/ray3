/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\ZdxStuff.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>
#include "r3/AI.h"
#include "r3/CINE.h"
#include "r3/COL.h"
#include "r3/DNM.h"
#include "r3/GMT.h"
#include "r3/HIE.h"
#include "r3/MOR.h"
#include "r3/SECT.h"
#include "r3/WP.h"

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct WP_tdstListOfArc_ WP_tdstListOfArc_;
typedef struct _SND_tdstBlockEvent _SND_tdstBlockEvent;
typedef struct tdstDynam_ tdstDynam_;
typedef struct anon_0 anon_0;
typedef struct anon_1 anon_1;
typedef struct stMACDPID stMACDPID;
typedef struct DNM_stDynamicsComplexBlock DNM_stDynamicsComplexBlock;
typedef struct DNM_stDynamics DNM_stDynamics;

typedef enum anon_enum_007f1a46 {
    DNM_eMIC_Error = -1,
    DNM_eCamera = 0,
    DNM_eBase = 1,
} anon_enum_007f1a46;

struct tdstDynam_ {
    DNM_stDynamics* p_stDynamics; /* +0x0 */
    DNM_stParsingDatas* p_stParsingDatas; /* +0x4 */
    anon_enum_007f1a46 eUsedMechanics; /* +0x8 */
};

struct anon_0 {
    float m_xAngle; /* +0x0 */
    MTH3D_tdstVector_ m_stAxis; /* +0x4 */
};

struct anon_1 {
    float m_xAngle; /* +0x0 */
    MTH3D_tdstVector_ m_stAxis; /* +0x4 */
};

struct stMACDPID {
    float m_xData0; /* +0x0 */
    MTH3D_tdstVector_ m_stData1; /* +0x4 */
    MTH3D_tdstVector_ m_stData2; /* +0x10 */
    MTH3D_tdstVector_ m_stData3; /* +0x1c */
    float m_xData3; /* +0x28 */
    float m_xData4; /* +0x2c */
    float m_xData5; /* +0x30 */
    anon_0 m_stData6; /* +0x34 */
    anon_1 m_stData7; /* +0x44 */
    char m_cData8; /* +0x54 */
    unsigned short m_uwData9; /* +0x56 */
    MTH3D_tdstVector_ m_stData10; /* +0x58 */
    float m_xData11; /* +0x64 */
    MTH3D_tdstVector_ m_stData12; /* +0x68 */
    float m_xData13; /* +0x74 */
    unsigned char m_bData14; /* +0x78 */
};

struct DNM_stDynamicsComplexBlock {
    float m_xTiltIntensity; /* +0x0 */
    float m_xTiltInertia; /* +0x4 */
    float m_xTiltOrigin; /* +0x8 */
    float m_xTiltAngle; /* +0xc */
    float m_xHangingLimit; /* +0x10 */
    MTH3D_tdstVector_ m_stContact; /* +0x14 */
    MTH3D_tdstVector_ m_stFallTranslation; /* +0x20 */
    stMACDPID m_stExternalDatas; /* +0x2c */
    HIE_tdstSuperObject_* m_hPlatform; /* +0xa8 */
    unsigned char _extractor_padding_00[4]; /* implicitly added by extractor; +0xac..0xaf */
    MAT_tdstTransformation_ m_stAbsolutePreviousMatrix; /* +0xb0 */
    MAT_tdstTransformation_ m_stPrevPreviousMatrix; /* +0x110 */
};

struct DNM_stDynamics {
    DNM_stDynamicsBaseBlock m_tdstDynamicsBaseBlock; /* +0x0 */
    DNM_stDynamicsAdvancedBlock m_tdstDynamicsAdvancedBlock; /* +0x170 */
    DNM_stDynamicsComplexBlock m_tdstDynamicsComplexBlock; /* +0x200 */
};

unsigned char g_ucZDCVisible;
int g_hStaticCollisionGeoObj;
int g_hCollisionGeoObj;

void MAT_fn_vSetIdentity(MAT_tdstTransformation_* _hTransform);
void MAT_fn_vSetRotationVectors(MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* _p_stVecI, MTH3D_tdstVector_* _p_stVecJ, MTH3D_tdstVector_* _p_stVecK);
void MAT_fn_vCompose(MAT_tdstTransformation_* _hDest, MAT_tdstTransformation_* _hA, MAT_tdstTransformation_* _hB);
float cosf(float _xValue);
float sinf(float _xValue);
typedef struct tdstZdxIndexList_ tdstZdxIndexList_;
typedef struct tdstZdxList_ tdstZdxList_;
typedef struct tdstZoneSetList_ tdstZoneSetList_;
unsigned char CS_fn_eGetPrivilegedActivationZone(unsigned char _ucZoneType, tdstCollSet_* _hCollSet, short _wIndex);
tdstZdxList_* CS_fn_hGetZdxList(unsigned char ucZoneType, HIE_tdstSuperObject_* hSuperObj);
tdstZoneSetList_* fn_hGetCurrentZoneSetOfType(unsigned char _ucZoneType, tdstCollSet_* _hCollSet);

/* addr: 0x0026ced0  size: 308 bytes */
COL_tdstCollideObject_* fn_hIsThisZoneActive(HIE_tdstSuperObject_* _hCharacter, unsigned char _ucZoneType, unsigned char _ucZoneNumber)
{
    unsigned char ePrivileged;
    tdstZoneSetList_* hZoneSet;
    tdstZdxList_* p_stZdxList;
    tdstZdxIndexList_* param0;
    int iIndex;
    int iMax;

    if (_hCharacter->hLinkedObject.p_stCharacter->h_CollSet)
        ePrivileged = CS_fn_eGetPrivilegedActivationZone(_ucZoneType, _hCharacter->hLinkedObject.p_stCharacter->h_CollSet, _ucZoneNumber);
    else
        ePrivileged = 3;
    if (ePrivileged == 1)
    {
        p_stZdxList = CS_fn_hGetZdxList(_ucZoneType, _hCharacter);
        return p_stZdxList->hGeoZdxList.hFirstElementOpt[_ucZoneNumber].hGeoObj;
    }
    else if (ePrivileged == 0)
    {
        hZoneSet = _hCharacter->hLinkedObject.p_stCharacter->h_CollSet ? fn_hGetCurrentZoneSetOfType(_ucZoneType, _hCharacter->hLinkedObject.p_stCharacter->h_CollSet) : NULL;
        if (hZoneSet)
        {
            param0 = hZoneSet->hZdxIndexList.hFirstElementOpt;
            iIndex = 0;
            iMax = hZoneSet->hZdxIndexList.lNumberOfElementsOpt;
            while (iIndex < iMax && _ucZoneNumber > param0->uwZdxIndex)
            {
                param0++;
                iIndex++;
            }
            if (iIndex < iMax && _ucZoneNumber == param0->uwZdxIndex)
            {
                p_stZdxList = CS_fn_hGetZdxList(_ucZoneType, _hCharacter);
                return p_stZdxList->hGeoZdxList.hFirstElementOpt[_ucZoneNumber].hGeoObj;
            }
        }
    }
    return NULL;
}

/* R5900 absolute value: MWCC never emits abs.s from plain C. */
inline float MTH_xAbs(float _xValue)
{
    float xResult;
    asm { abs.s xResult, _xValue }
    return xResult;
}

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void fn_vTurnMatrixX(MAT_tdstTransformation_* _p_stMatrix, float _xAngle);
int fn_lGetZdxListNumberOfElements(unsigned char ucZoneType, HIE_tdstSuperObject_* hSuperObj);
void fn_vFirstTimeInitCollisionGeometricObject(void);
COL_tdstCollideObject_* fn_hMakeOneObjectFromManyOthers(unsigned char _ucZoneType, HIE_tdstSuperObject_* _hCharacter, COL_tdstCollideObject_* _hTargetObject);
COL_tdstCollideObject_* fn_hStaticMakeOneObjectFromManyZdx(unsigned char _ucZoneType, HIE_tdstSuperObject_* _hCharacter);
COL_tdstCollideObject_* fn_hMakeOneObjectFromManyZdx(unsigned char _ucZoneType, HIE_tdstSuperObject_* _hCharacter);
void fn_vGetAllObjectsInZdd(HIE_tdstSuperObject_* _hSuperObj, unsigned char _ucModuleOrCharacter, unsigned char _ucChannelNumber, HIE_tdstSuperObject_** _p_hSuperObjTable, unsigned short* _p_uwNumber);
void fn_vDetectAllObjectsInThisModule(HIE_tdstSuperObject_* _hCharacter, COL_tdstCollideObject_* _hModule, MAT_tdstTransformation_* _p_stMatrix, HIE_tdstSuperObject_** _p_hSuperObjTable, int _lMaxNumberOfObjects, int* _lCurrentNumberOfObjects);
unsigned char fn_bIsCharacterTWODetectedByCharacterOne(HIE_tdstSuperObject_* _hCharacterONE, HIE_tdstSuperObject_* _hCharacterTWO);
unsigned char fn_bIsCharacterTWODetectedByThisZddOfCharacterOne(HIE_tdstSuperObject_* _hCharacterONE, unsigned char _ucModuleOrCharacter, unsigned char _ucChannelNumber, HIE_tdstSuperObject_* _hCharacterTWO);
unsigned char fn_bThisTypeFromOneVsThisTypeFromTwo(HIE_tdstSuperObject_* _hCharacterONE, unsigned short _wMaterialMaskOfONE, HIE_tdstSuperObject_* _hCharacterTWO, unsigned short _wMaterialMaskOfTWO);
void fn_vThisTypeVsThisType(HIE_tdstSuperObject_* _hCharacter, unsigned short _wCharacterMask, unsigned short _wOthersMask, HIE_tdstSuperObject_** _p_hObjectTable, unsigned short* _p_uwNumber);
unsigned char fn_bThisZdeFromOneVsThisZdeFromTwo(HIE_tdstSuperObject_* _hCharacterONE, unsigned char _ucModuleOrCharacterForONE, unsigned char _ucChannelNumberForONE, HIE_tdstSuperObject_* _hCharacterTWO, unsigned char _ucModuleOrCharacterForTWO, unsigned char _ucChannelNumberForTWO);
unsigned char fn_bThisZdeFromOneVsAllZdeFromTwo(HIE_tdstSuperObject_* _hCharacterONE, unsigned char _ucModuleOrCharacter, unsigned char _ucChannelNumber, HIE_tdstSuperObject_* _hCharacterTWO, unsigned short _wMaterialMask);
COL_tdstCollideObject_* ZDX_fn_hGetGeoObjOfTypeAndMatrixFromZdxInfos(HIE_tdstSuperObject_* _hCharacter, unsigned char _ucZoneType, unsigned char _ucModuleOrCharacter, unsigned char _ucChannelNumber, MAT_tdstTransformation_** _p_hMatrix);
unsigned char fn_bIsThisZdeInClashWithCharacterZdeOfTypes(COL_tdstCollideObject_* _hGeoObj, MAT_tdstTransformation_* _hMatrix, HIE_tdstSuperObject_* _hCharacter, unsigned short _wMaterialMask);
void fn_vGetAllCharactersInContactWithThisModuleZde(HIE_tdstSuperObject_* _hSuperObj, unsigned char _ucChannelNumber, HIE_tdstSuperObject_** _hSuperObjTable, unsigned short _wMaterialMask, int _lMaxNumberOfObjects, int* _p_lCurrentNumberofObjects);
void fn_vGetAllCharacterInContactWithThisGeoObj(HIE_tdstSuperObject_* _hSuperObj, COL_tdstCollideObject_* _hGeoObj, MAT_tdstTransformation_* _hMatrix, HIE_tdstSuperObject_** _hSuperObjTable, unsigned short _wMaterialMask, int _lMaxNumberOfObjects, int* _p_lCurrentNumberOfObjects);
void fn_vGetAllCharactersInContactWithThisZde(HIE_tdstSuperObject_* _hSuperObj, unsigned char _ucModuleOrCharacter, unsigned char _ucChannelNumber, HIE_tdstSuperObject_** _hSuperObjTable, unsigned short* _p_uwNumber, unsigned short _wMaterialMask);
COL_tdstCollideObject_* fn_hGetCollideZdxOfTypeAtIndex(unsigned char ucZoneType, unsigned short uwIndex, HIE_tdstSuperObject_* hSuperObj);
int fn_bHadToCorrectActivationList(tdstCsaList_* _p_stCsaList);
int fn_iCmpZoneSetIndex(void* p_stZSE1, void* p_stZSE2);
void fn_vUpdateCurrentActivationForCharacter(HIE_tdstSuperObject_* _hCharacter);
GMT_tdstGameMaterial_* fn_hIsTypeExistsInGeoObj(COL_tdstCollideObject_* _hGeoObj, unsigned short _wMaterialMask);

tdstZdxList_* CS_fn_hGetZdxList(unsigned char ucZoneType, HIE_tdstSuperObject_* hSuperObj);

#pragma auto_inline on

#pragma auto_inline reset

void COL_vCreateCollideObject(COL_tdstCollideObject_** p_hObject, short xNbPoints, short xNbElements);
void COL_vCreateElementSpheres(COL_tdstCollideObject_* hObject, short* p_hElement, short xNbSpheres);
void COL_vCreateElementAlignedBoxes(COL_tdstCollideObject_* hObject, short* p_hElement, short xNbAlignedBoxes);
void COL_vEndModifyObject(COL_tdstCollideObject_* hObject);

tdstZoneSetList_* fn_hGetCurrentZoneSetOfType(unsigned char _ucZoneType, tdstCollSet_* _hCollSet);
unsigned int CS_fn_ulGetPrivilegedActivationZoneInCollSet(unsigned char _ucZoneType, tdstCollSet_* _hCollSet);
unsigned char CS_fn_eGetPrivilegedActivationZone(unsigned char _ucZoneType, tdstCollSet_* _hCollSet, short _wIndex);
COL_tdstCollideObject_* fn_hGetCollideZdxOfTypeAtIndex(unsigned char ucZoneType, unsigned short uwIndex, HIE_tdstSuperObject_* hSuperObj);
COL_tdstCollideObject_* COL_fn_hTransformTableOfObjectInOneObjectForGAM(COL_tdstCollideObject_* _hGeoObj, COL_tdstCollideObject_** a_hTableOfGeoObj, short xNbOfObjects);

inline tdstZoneSetList_* ZDX_hGetZoneSet(HIE_tdstSuperObject_* _hCharacter, unsigned char _ucType)
{
    return _hCharacter->hLinkedObject.p_stCharacter->h_CollSet ? fn_hGetCurrentZoneSetOfType(_ucType, _hCharacter->hLinkedObject.p_stCharacter->h_CollSet) : NULL;
}

COL_tdstCollideObject_* fn_hIsThisZoneActive(HIE_tdstSuperObject_* _hCharacter, unsigned char _ucZoneType, unsigned char _ucZoneNumber);
tdstPhysicalCollSet_* PO_fn_hGetCollideSet(PO_tdstPhysicalObject_* _hPhysicalObject);
COL_tdstCollideObject_* PCS_fn_hGetZddGeoObjOfPhysicalCollSet(tdstPhysicalCollSet_* _hPhyCollSet);
void fn_vDetectAllObjectsInThisModule(HIE_tdstSuperObject_* _hCharacter, COL_tdstCollideObject_* _hModule, MAT_tdstTransformation_* _p_stMatrix, HIE_tdstSuperObject_** _p_hSuperObjTable, int _lMaxNumberOfObjects, int* _lCurrentNumberOfObjects);

HIE_tdstSuperObject_* fn_h_SectInfoGetCurrentSector(tdstSectInfo_* h_SectInfo);
void MAT_fn_vInvert(MAT_tdstTransformation_* _hDest, MAT_tdstTransformation_* _hSource);
static void MAT_fn_vApplyOnVertex(MTH3D_tdstVector_* VectDest, MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* VectA);
unsigned char INT_fn_bGetInclusionPointInCollideObject(MTH3D_tdstVector_* _p_stPoint, COL_tdstCollideObject_* _hGeoObj);

inline unsigned char fn_bIsCharacterInGeoObj(HIE_tdstSuperObject_* _hCharacter, COL_tdstCollideObject_* _hGeoObj, MAT_tdstTransformation_* _p_stMatrix)
{
    MTH3D_tdstVector_ stPoint;
    MAT_tdstTransformation_ stMatrix;

    if ((unsigned char)((_hCharacter->hLinkedObject.p_stCharacter->h_StandardGame->ucMiscFlags & 4) ? 1 : 0) != 1)
        return 0;
    MAT_fn_vInvert(&stMatrix, _p_stMatrix);
    MAT_fn_vApplyOnVertex(&stPoint, &stMatrix, (MTH3D_tdstVector_*)&_hCharacter->hGlobalMatrix->stTransformMatrix.stCol_3);
    return INT_fn_bGetInclusionPointInCollideObject(&stPoint, _hGeoObj);
}

COL_tdstCollideObject_* ZDX_fn_hGetGeoObjOfTypeAndMatrixFromZdxInfos(HIE_tdstSuperObject_* _hCharacter, unsigned char _ucZoneType, unsigned char _ucModuleOrCharacter, unsigned char _ucChannelNumber, MAT_tdstTransformation_** _p_hMatrix);
void MAT_fn_vInvert(MAT_tdstTransformation_* _hDest, MAT_tdstTransformation_* _hSource);
static void MAT_fn_vApplyOnVertex(MTH3D_tdstVector_* VectDest, MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* VectA);
COL_tdstCollideObject_* PCS_fn_hGetGeoObjOfPhysicalCollSet(unsigned char ucZoneType, tdstPhysicalCollSet_* _hPhyCollSet);

GMT_tdstGameMaterial_* fn_hIsTypeExistsInGeoObj(COL_tdstCollideObject_* _hGeoObj, unsigned short _wMaterialMask);
unsigned char fn_bIsThisZdeInClashWithCharacterZdeOfTypes(COL_tdstCollideObject_* _hGeoObj, MAT_tdstTransformation_* _hMatrix, HIE_tdstSuperObject_* _hCharacter, unsigned short _wMaterialMask);
COL_tdstCollideObject_* PCS_fn_hGetZdeGeoObjOfPhysicalCollSet(tdstPhysicalCollSet_* _hPhyCollSet);

HIE_tdstSuperObject_* fn_h_SectInfoGetCurrentSector(tdstSectInfo_* h_SectInfo);

COL_tdstCollideObject_* ZDX_fn_hGetGeoObjOfTypeAndMatrixFromZdxInfos(HIE_tdstSuperObject_* _hCharacter, unsigned char _ucZoneType, unsigned char _ucModuleOrCharacter, unsigned char _ucChannelNumber, MAT_tdstTransformation_** _p_hMatrix);
/* Declared without a narrow return type here: retail tests the result without an andi. */
long INT_fn_bDetectIntersectGeomObjWithGeomObj(COL_tdstCollideObject_* p_stGeomObj1, MAT_tdstTransformation_* _p_stMatrix1, COL_tdstCollideObject_* p_stGeomObj2, MAT_tdstTransformation_* _p_stMatrix2, GMT_tdstGameMaterial_** _p_hMat1, GMT_tdstGameMaterial_** _p_hMat2);

unsigned char fn_bIsThisZdeInClashWithCharacterZdeOfTypes(COL_tdstCollideObject_* _hGeoObj, MAT_tdstTransformation_* _hMatrix, HIE_tdstSuperObject_* _hCharacter, unsigned short _wMaterialMask);

unsigned char fn_bObjectTableHasZde(tdstObjectsTablesList_* _hObjectTableList);
inline HIE_tdstSuperObject_* fn_hGetChannelModule(tdstAChannel_* _hChannel)
{
    return _hChannel->hZoomSupObject ? _hChannel->hZoomSupObject : _hChannel->hSupObject;
}

int GMT_fn_xMultipleTestCollideIdentifierFromGameMaterial(GMT_tdstGameMaterial_* hGameMat, unsigned short xMask);

COL_tdstCollideObject_* PCS_fn_hGetZdeGeoObjOfPhysicalCollSet(tdstPhysicalCollSet_* _hPhyCollSet);
void fn_vGetAllCharacterInContactWithThisGeoObj(HIE_tdstSuperObject_* _hSuperObj, COL_tdstCollideObject_* _hGeoObj, MAT_tdstTransformation_* _hMatrix, HIE_tdstSuperObject_** _hSuperObjTable, unsigned short _wMaterialMask, int _lMaxNumberOfObjects, int* _p_lCurrentNumberofObjects);

unsigned char fn_bCollSetGetCharacterNoCollisionZdeWithProjectile(tdstCollSet_* _hCollSet);

COL_tdstCollideObject_* fn_hIsThisZoneActive(HIE_tdstSuperObject_* _hCharacter, unsigned char _ucZoneType, unsigned char _ucZoneNumber);

tdstZdxList_* CS_fn_hGetZdxList(unsigned char ucZoneType, HIE_tdstSuperObject_* hSuperObj);

#pragma auto_inline on

#pragma auto_inline reset

extern void qsort(void* base, unsigned int n, unsigned int size, int (*cmp)(void*, void*));
int fn_iCmpZoneSetIndex(void* p_stZSE1, void* p_stZSE2);

tdstCsaList_* CS_fn_hGetActivationList(unsigned char ucZoneType, HIE_tdstSuperObject_* hSuperObj);
void fn_vSetCurrentZoneSetOfType(unsigned char _ucZoneType, tdstCollSet_* _hCollSet, tdstZoneSetList_* _hCurrentZoneSet);

short COL_xGetCollideObjectNumberOfElementsMax(COL_tdstCollideObject_* hObject);
short COL_xGetElementType(COL_tdstCollideObject_* hObject, short xElement);
void COL_vGetGameMaterialOfIndexedTriangles(COL_tdstCollideObject_* hObject, short hElement, GMT_tdstGameMaterial_** p_hMaterial);
short COL_lGetIndexedSphereNbSpheres(COL_tdstCollideObject_* _hObject, short hElement);
GMT_tdstGameMaterial_* COL_hGetGameMaterialOfIndexedSphere(COL_tdstCollideObject_* hObject, short hElement, short xNumberOfSphere);
short COL_lGetAlignedBoxNbBoxes(COL_tdstCollideObject_* hObject, short hElement);
GMT_tdstGameMaterial_* COL_hGetGameMaterialOfIndexedAlignedBox(COL_tdstCollideObject_* hObject, short hElement, short xNumberOfAlignedBox);
int GMT_fn_xMultipleTestCollideIdentifierFromGameMaterial(GMT_tdstGameMaterial_* hGameMat, unsigned short xMask);

GMT_tdstGameMaterial_* fn_hIsTypeExistsInGeoObj(COL_tdstCollideObject_* _hGeoObj, unsigned short _wMaterialMask)
{
    short xIndex;
    short xIndexMax;
    GMT_tdstGameMaterial_* hGMT;
    short xNbElements;
    short xNbElementsMax;

    xNbElementsMax = COL_xGetCollideObjectNumberOfElementsMax(_hGeoObj);
    for (xNbElements = 0; xNbElements < xNbElementsMax; xNbElements++)
    {
        switch (COL_xGetElementType(_hGeoObj, xNbElements))
        {
        case 1:
            COL_vGetGameMaterialOfIndexedTriangles(_hGeoObj, xNbElements, &hGMT);
            if (GMT_fn_xMultipleTestCollideIdentifierFromGameMaterial(hGMT, _wMaterialMask))
            {
                return hGMT;
            }
            break;
        case 7:
        {
            xIndexMax = COL_lGetIndexedSphereNbSpheres(_hGeoObj, xNbElements);
            for (xIndex = 0; xIndex < xIndexMax; xIndex++)
            {
                hGMT = COL_hGetGameMaterialOfIndexedSphere(_hGeoObj, xNbElements, xIndex);
                if (GMT_fn_xMultipleTestCollideIdentifierFromGameMaterial(hGMT, _wMaterialMask))
                {
                    return hGMT;
                }
            }
            break;
        }
        case 8:
        {
            xIndexMax = COL_lGetAlignedBoxNbBoxes(_hGeoObj, xNbElements);
            for (xIndex = 0; xIndex < xIndexMax; xIndex++)
            {
                hGMT = COL_hGetGameMaterialOfIndexedAlignedBox(_hGeoObj, xNbElements, xIndex);
                if (GMT_fn_xMultipleTestCollideIdentifierFromGameMaterial(hGMT, _wMaterialMask))
                {
                    return hGMT;
                }
            }
            break;
        }
        case 0:
            break;
        }
    }
    return NULL;
}

void fn_vUpdateCurrentActivationForCharacter(HIE_tdstSuperObject_* _hCharacter)
{
    short xIndex;
    tdstCsaList_* hCsaList;
    tdstCollSet_* hCollSet;
    tdstState_* hState;

    hCollSet = _hCharacter->hLinkedObject.p_stCharacter->h_CollSet;
    if (!hCollSet)
        return;

    hState = _hCharacter->hLinkedObject.p_stCharacter->h_3dData->h_CurrentState;
    if (hState->p_stAnim && hState->p_stAnim->ucFlagMergeAnim == 1)
        return;

    xIndex = (short)(((int)hState - (int)_hCharacter->hLinkedObject.p_stCharacter->h_3dData->h_Family->hForStateArray.hFirstElementOpt) / 40);

    hCsaList = CS_fn_hGetActivationList(0, _hCharacter);
    if (hCsaList)
    {
        fn_vSetCurrentZoneSetOfType(0, hCollSet, hCsaList->hZoneSetEncapsulationList.hFirstElementOpt[xIndex].p_stZoneSetList);
    }
    else
    {
        fn_vSetCurrentZoneSetOfType(0, hCollSet, NULL);
    }

    hCsaList = CS_fn_hGetActivationList(2, _hCharacter);
    if (hCsaList)
    {
        fn_vSetCurrentZoneSetOfType(2, hCollSet, hCsaList->hZoneSetEncapsulationList.hFirstElementOpt[xIndex].p_stZoneSetList);
    }
    else
    {
        fn_vSetCurrentZoneSetOfType(2, hCollSet, NULL);
    }

    hCsaList = CS_fn_hGetActivationList(3, _hCharacter);
    if (hCsaList)
    {
        fn_vSetCurrentZoneSetOfType(3, hCollSet, hCsaList->hZoneSetEncapsulationList.hFirstElementOpt[xIndex].p_stZoneSetList);
    }
    else
    {
        fn_vSetCurrentZoneSetOfType(3, hCollSet, NULL);
    }

    hCsaList = CS_fn_hGetActivationList(1, _hCharacter);
    if (hCsaList)
    {
        fn_vSetCurrentZoneSetOfType(1, hCollSet, hCsaList->hZoneSetEncapsulationList.hFirstElementOpt[xIndex].p_stZoneSetList);
    }
    else
    {
        fn_vSetCurrentZoneSetOfType(1, hCollSet, NULL);
    }
}

int fn_iCmpZoneSetIndex(void* p_stZSE1, void* p_stZSE2)
{
    return ((tdstZoneSetEncapsulation_*)p_stZSE1)->uwIndex - ((tdstZoneSetEncapsulation_*)p_stZSE2)->uwIndex;
}

int fn_bHadToCorrectActivationList(tdstCsaList_* _p_stCsaList)
{
    int bResult;
    unsigned short uwPosition;
    tdstZoneSetEncapsulation_* p_stZSE2;
    tdstZoneSetEncapsulation_* p_stZSE;

    uwPosition = 0;
    p_stZSE = _p_stCsaList->hZoneSetEncapsulationList.hFirstElementOpt; p_stZSE2 = p_stZSE + _p_stCsaList->hZoneSetEncapsulationList.lNumberOfElementsOpt - 1; bResult = 0; while (p_stZSE < p_stZSE2)
    {
        if (p_stZSE->uwIndex > uwPosition)
        {
            bResult = 1;
            p_stZSE2->uwIndex = uwPosition;
            p_stZSE2 = p_stZSE - 1;
        }
        else
            p_stZSE++;
        uwPosition++; }

    if (bResult)
    {
        qsort(_p_stCsaList->hZoneSetEncapsulationList.hFirstElementOpt, _p_stCsaList->hZoneSetEncapsulationList.lNumberOfElementsOpt, 8, fn_iCmpZoneSetIndex);
    }

    return bResult;
}

#pragma auto_inline on
COL_tdstCollideObject_* fn_hGetCollideZdxOfTypeAtIndex(unsigned char ucZoneType, unsigned short uwIndex, HIE_tdstSuperObject_* hSuperObj)
{
    tdstZdxList_* p_stZdxList;
    p_stZdxList = CS_fn_hGetZdxList(ucZoneType, hSuperObj);
    return p_stZdxList->hGeoZdxList.hFirstElementOpt[uwIndex].hGeoObj;
}
#pragma auto_inline reset

void fn_vGetAllCharactersInContactWithThisZde(HIE_tdstSuperObject_* _hSuperObj, unsigned char _ucModuleOrCharacter, unsigned char _ucChannelNumber, HIE_tdstSuperObject_** _hSuperObjTable, unsigned short* _p_uwNumber, unsigned short _wMaterialMask)
{
    int lCurrentNumberOfObjects;
    int lMaxNumberOfObjects;
    COL_tdstCollideObject_* hGeoObj;

    lMaxNumberOfObjects = *_p_uwNumber;
    lCurrentNumberOfObjects = 0;

    if (_ucModuleOrCharacter)
    {
        fn_vGetAllCharactersInContactWithThisModuleZde(_hSuperObj, _ucChannelNumber, _hSuperObjTable, _wMaterialMask, lMaxNumberOfObjects, &lCurrentNumberOfObjects);
    }
    else
    {
        hGeoObj = fn_hIsThisZoneActive(_hSuperObj, 2, _ucChannelNumber - 1);
        if (hGeoObj)
        {
            fn_vGetAllCharacterInContactWithThisGeoObj(_hSuperObj, hGeoObj, _hSuperObj->hGlobalMatrix, _hSuperObjTable, _wMaterialMask, lMaxNumberOfObjects, &lCurrentNumberOfObjects);
        }
    }
    *_p_uwNumber = lCurrentNumberOfObjects;
}

void fn_vGetAllCharacterInContactWithThisGeoObj(HIE_tdstSuperObject_* _hSuperObj, COL_tdstCollideObject_* _hGeoObj, MAT_tdstTransformation_* _hMatrix, HIE_tdstSuperObject_** _hSuperObjTable, unsigned short _wMaterialMask, int _lMaxNumberOfObjects, int* _p_lCurrentNumberOfObjects)
{
    tdstCollSet_* hCollSet;
    int bThisActorIsAProjectile;
    int bNoCollisionWithProjectile;
    unsigned int ulI;
    SECT_tdstListOfSOSectorsInCollisionInteraction_* hCollisionList;
    SECT_tdstListOfSOCharacters_* hCharacterList;

    bThisActorIsAProjectile = _hSuperObj->hLinkedObject.p_stCharacter->h_StandardGame->ulCustomBits & 8;
    bNoCollisionWithProjectile = fn_bCollSetGetCharacterNoCollisionZdeWithProjectile(_hSuperObj->hLinkedObject.p_stCharacter->h_CollSet);

    for (ulI = 0, hCharacterList = fn_h_SectInfoGetCurrentSector(_hSuperObj->hLinkedObject.p_stCharacter->h_SectInfo)->hLinkedObject.p_stSector->stListOfCharacters.hFirstElementDyn; hCharacterList != NULL; hCharacterList = hCharacterList->hNextBrotherDyn, ulI++)
    {
        HIE_tdstSuperObject_* hOther;

        if (*_p_lCurrentNumberOfObjects < _lMaxNumberOfObjects)
        {
            hOther = hCharacterList->hPointerOfCharacter;
            if (_hSuperObj == hOther)
                continue;
            if ((unsigned char)((hOther->hLinkedObject.p_stCharacter->h_StandardGame->ucMiscFlags & 4) ? 1 : 0) != 1)
                continue;
            if (bThisActorIsAProjectile && hOther->hLinkedObject.p_stCharacter->h_CollSet && fn_bCollSetGetCharacterNoCollisionZdeWithProjectile(hOther->hLinkedObject.p_stCharacter->h_CollSet))
                continue;
            if (bNoCollisionWithProjectile && (hOther->hLinkedObject.p_stCharacter->h_StandardGame->ulCustomBits & 8))
                continue;
            if (fn_bIsThisZdeInClashWithCharacterZdeOfTypes(_hGeoObj, _hMatrix, hOther, _wMaterialMask))
                _hSuperObjTable[(*_p_lCurrentNumberOfObjects)++] = hOther;
        }
        else
            return;
    }

    if (*_p_lCurrentNumberOfObjects < _lMaxNumberOfObjects)
    {
        for (ulI = fn_h_SectInfoGetCurrentSector(_hSuperObj->hLinkedObject.p_stCharacter->h_SectInfo)->hLinkedObject.p_stSector->stListOfSectorsInCollisionInteraction.lNumberOfElementsOpt, hCollisionList = fn_h_SectInfoGetCurrentSector(_hSuperObj->hLinkedObject.p_stCharacter->h_SectInfo)->hLinkedObject.p_stSector->stListOfSectorsInCollisionInteraction.hFirstElementOpt; ulI > 0; ulI--, hCollisionList++)
        {
            for (hCharacterList = hCollisionList->hPointerOfSectorSO->hLinkedObject.p_stSector->stListOfCharacters.hFirstElementDyn; hCharacterList != NULL; hCharacterList = hCharacterList->hNextBrotherDyn)
            {
                HIE_tdstSuperObject_* hOther;

                if (*_p_lCurrentNumberOfObjects < _lMaxNumberOfObjects)
                {
                    hOther = hCharacterList->hPointerOfCharacter;
                    if ((unsigned char)((hOther->hLinkedObject.p_stCharacter->h_StandardGame->ucMiscFlags & 4) ? 1 : 0) != 1)
                        continue;
                    if (bThisActorIsAProjectile && hOther->hLinkedObject.p_stCharacter->h_CollSet && fn_bCollSetGetCharacterNoCollisionZdeWithProjectile(hOther->hLinkedObject.p_stCharacter->h_CollSet))
                        continue;
                    if (bNoCollisionWithProjectile && (hOther->hLinkedObject.p_stCharacter->h_StandardGame->ulCustomBits & 8))
                        continue;
                    if (fn_bIsThisZdeInClashWithCharacterZdeOfTypes(_hGeoObj, _hMatrix, hOther, _wMaterialMask))
                        _hSuperObjTable[(*_p_lCurrentNumberOfObjects)++] = hOther;
                }
                else
                    return;
            }
        }
    }
}

void fn_vGetAllCharactersInContactWithThisModuleZde(HIE_tdstSuperObject_* _hSuperObj, unsigned char _ucChannelNumber, HIE_tdstSuperObject_** _hSuperObjTable, unsigned short _wMaterialMask, int _lMaxNumberOfObjects, int* _p_lCurrentNumberofObjects)
{
    tdstPhysicalCollSet_* hPhyCollSet;
    COL_tdstCollideObject_* hGeoObj;
    HIE_tdstSuperObject_* hModule;
    tdstAChannel_* a_hArrayOfChannels;

    a_hArrayOfChannels = _hSuperObj->hLinkedObject.p_stCharacter->h_3dData->hArrayOfChannels;
    hModule = a_hArrayOfChannels ? a_hArrayOfChannels[_ucChannelNumber].hSupObject : NULL;
    if (!hModule || hModule->ulTypeOfLinkedObject != 8)
    {
        hModule = a_hArrayOfChannels ? a_hArrayOfChannels[_ucChannelNumber].hZoomSupObject : NULL;
        if (!hModule || hModule->ulTypeOfLinkedObject != 8)
            return;
    }
    hPhyCollSet = PO_fn_hGetCollideSet(hModule->hLinkedObject.p_stPhysicalObject);
    if (hPhyCollSet)
    {
        hGeoObj = PCS_fn_hGetZdeGeoObjOfPhysicalCollSet(hPhyCollSet);
        if (hGeoObj)
        {
            fn_vGetAllCharacterInContactWithThisGeoObj(_hSuperObj, hGeoObj, hModule->hGlobalMatrix, _hSuperObjTable, _wMaterialMask, _lMaxNumberOfObjects, _p_lCurrentNumberofObjects);
        }
    }
}

unsigned char fn_bIsThisZdeInClashWithCharacterZdeOfTypes(COL_tdstCollideObject_* _hGeoObj, MAT_tdstTransformation_* _hMatrix, HIE_tdstSuperObject_* _hCharacter, unsigned short _wMaterialMask)
{
    tdstObjectsTablesList_* hObjectTable;
    unsigned short uwCurrentIndexInActivation;
    HIE_tdstSuperObject_* hModule;
    COL_tdstCollideObject_* hStaticGeoObj;
    tdstAChannel_* hChannel;
    GMT_tdstGameMaterial_* hMat1;
    GMT_tdstGameMaterial_* hMat2;
    tdstPhysicalCollSet_* hPhyCollSet;
    short xI;
    tdstZdxIndexList_* p_stZdxIndex;
    tdstZoneSetList_* hZoneSet;
    unsigned char ePriv;

    if ((unsigned char)((_hCharacter->hLinkedObject.p_stCharacter->h_StandardGame->ucMiscFlags & 4) ? 1 : 0) != 1)
        return 0;

    hMat1 = NULL;
    hMat2 = NULL;
    xI = 0;
    hZoneSet = ZDX_hGetZoneSet(_hCharacter, 2);

    if ((unsigned char)(_hCharacter->hLinkedObject.p_stCharacter->h_CollSet ? CS_fn_ulGetPrivilegedActivationZoneInCollSet(2, _hCharacter->hLinkedObject.p_stCharacter->h_CollSet) == 0 : 1))
    {
        if (hZoneSet)
        {
            for (xI = 0, p_stZdxIndex = hZoneSet->hZdxIndexList.hFirstElementOpt; xI < hZoneSet->hZdxIndexList.lNumberOfElementsOpt; xI++, p_stZdxIndex++)
            {
                uwCurrentIndexInActivation = p_stZdxIndex->uwZdxIndex;
                hStaticGeoObj = fn_hGetCollideZdxOfTypeAtIndex(2, uwCurrentIndexInActivation, _hCharacter);
                if (hStaticGeoObj && (_wMaterialMask == 0 || fn_hIsTypeExistsInGeoObj(hStaticGeoObj, _wMaterialMask)))
                {
                    if (INT_fn_bDetectIntersectGeomObjWithGeomObj(_hGeoObj, _hMatrix, hStaticGeoObj, _hCharacter->hGlobalMatrix, &hMat1, &hMat2))
                    {
                        if (_wMaterialMask == 0 || GMT_fn_xMultipleTestCollideIdentifierFromGameMaterial(hMat2, _wMaterialMask))
                            return 1;
                    }
                }
            }
        }
    }
    else
    {
        p_stZdxIndex = hZoneSet ? hZoneSet->hZdxIndexList.hFirstElementOpt : NULL;
        uwCurrentIndexInActivation = (unsigned short)(p_stZdxIndex == NULL ? -1 : p_stZdxIndex->uwZdxIndex);
        while (xI < fn_lGetZdxListNumberOfElements(2, _hCharacter))
        {
            if (_hCharacter->hLinkedObject.p_stCharacter->h_CollSet)
                ePriv = CS_fn_eGetPrivilegedActivationZone(2, _hCharacter->hLinkedObject.p_stCharacter->h_CollSet, xI);
            else
                ePriv = 3;
            if (ePriv == 1 || (ePriv == 0 && uwCurrentIndexInActivation == xI))
            {
                hStaticGeoObj = fn_hGetCollideZdxOfTypeAtIndex(2, xI, _hCharacter);
                if (hStaticGeoObj && (_wMaterialMask == 0 || fn_hIsTypeExistsInGeoObj(hStaticGeoObj, _wMaterialMask)))
                {
                    if (INT_fn_bDetectIntersectGeomObjWithGeomObj(_hGeoObj, _hMatrix, hStaticGeoObj, _hCharacter->hGlobalMatrix, &hMat1, &hMat2))
                    {
                        if (_wMaterialMask == 0 || GMT_fn_xMultipleTestCollideIdentifierFromGameMaterial(hMat2, _wMaterialMask))
                            return 1;
                    }
                }
            }
            xI++;
            if (p_stZdxIndex && uwCurrentIndexInActivation < xI)
            {
                p_stZdxIndex++;
                uwCurrentIndexInActivation = (unsigned short)(p_stZdxIndex == NULL ? -1 : p_stZdxIndex->uwZdxIndex);
            }
        }
    }

    hObjectTable = _hCharacter->hLinkedObject.p_stCharacter->h_3dData->h_CurrentObjectsTable;
    if (!hObjectTable || fn_bObjectTableHasZde(hObjectTable) == 0)
        return 0;

    for (hChannel = _hCharacter->hLinkedObject.p_stCharacter->h_3dData->hFirstActiveChannel; hChannel; hChannel = hChannel->p_stNextActiveChannel)
    {
        hModule = fn_hGetChannelModule(hChannel);
        if (hModule->ulTypeOfLinkedObject & 0x18)
        {
            hPhyCollSet = PO_fn_hGetCollideSet(hModule->hLinkedObject.p_stPhysicalObject);
            if (hPhyCollSet)
            {
                hStaticGeoObj = PCS_fn_hGetZdeGeoObjOfPhysicalCollSet(hPhyCollSet);
                if (hStaticGeoObj && (_wMaterialMask == 0 || fn_hIsTypeExistsInGeoObj(hStaticGeoObj, _wMaterialMask)))
                {
                    if (INT_fn_bDetectIntersectGeomObjWithGeomObj(_hGeoObj, _hMatrix, hStaticGeoObj, hModule->hGlobalMatrix, &hMat1, &hMat2))
                    {
                        if (_wMaterialMask == 0 || GMT_fn_xMultipleTestCollideIdentifierFromGameMaterial(hMat2, _wMaterialMask))
                            return 1;
                    }
                }
            }
        }
    }
    return 0;
}

COL_tdstCollideObject_* ZDX_fn_hGetGeoObjOfTypeAndMatrixFromZdxInfos(HIE_tdstSuperObject_* _hCharacter, unsigned char _ucZoneType, unsigned char _ucModuleOrCharacter, unsigned char _ucChannelNumber, MAT_tdstTransformation_** _p_hMatrix)
{
    tdstPhysicalCollSet_* hPhyCollSet;
    HIE_tdstSuperObject_* hModuleIfZoom;
    HIE_tdstSuperObject_* hModule;
    COL_tdstCollideObject_* hGeoObj;
    tdstAChannel_* a_hArrayOfChannels;

    if (_ucModuleOrCharacter)
    {
        a_hArrayOfChannels = _hCharacter->hLinkedObject.p_stCharacter->h_3dData->hArrayOfChannels;
        hModule = a_hArrayOfChannels ? a_hArrayOfChannels[_ucChannelNumber].hSupObject : NULL;
        hModuleIfZoom = hModule;
        if (!hModule)
        {
            return 0;
        }
        if (!(hModule->ulTypeOfLinkedObject & 0x18))
        {
            hModuleIfZoom = a_hArrayOfChannels ? a_hArrayOfChannels[(_ucChannelNumber + 32768) & 0xFFFF].hSupObject : NULL;
            if (!hModuleIfZoom)
            {
                return 0;
            }
        }
        hPhyCollSet = PO_fn_hGetCollideSet(hModuleIfZoom->hLinkedObject.p_stPhysicalObject);
        if (!hPhyCollSet)
        {
            return 0;
        }
        hGeoObj = PCS_fn_hGetGeoObjOfPhysicalCollSet(_ucZoneType, hPhyCollSet);
        if (!hGeoObj)
        {
            return 0;
        }
        *_p_hMatrix = hModule->hGlobalMatrix;
        return hGeoObj;
    }    else
    {
        hGeoObj = fn_hIsThisZoneActive(_hCharacter, _ucZoneType, (unsigned char)(_ucChannelNumber - 1));
        if (hGeoObj)
        {
            *_p_hMatrix = _hCharacter->hGlobalMatrix;
            return hGeoObj;
        }
        return 0;
    }
}

unsigned char fn_bThisZdeFromOneVsAllZdeFromTwo(HIE_tdstSuperObject_* _hCharacterONE, unsigned char _ucModuleOrCharacter, unsigned char _ucChannelNumber, HIE_tdstSuperObject_* _hCharacterTWO, unsigned short _wMaterialMask)
{
    COL_tdstCollideObject_* hGeoObj;
    MAT_tdstTransformation_* p_stMatrix;

    hGeoObj = ZDX_fn_hGetGeoObjOfTypeAndMatrixFromZdxInfos(_hCharacterONE, 2, _ucModuleOrCharacter, _ucChannelNumber, &p_stMatrix);

    if (hGeoObj) return fn_bIsThisZdeInClashWithCharacterZdeOfTypes(hGeoObj, p_stMatrix, _hCharacterTWO, _wMaterialMask);

    return 0;
}

unsigned char fn_bThisZdeFromOneVsThisZdeFromTwo(HIE_tdstSuperObject_* _hCharacterONE, unsigned char _ucModuleOrCharacterForONE, unsigned char _ucChannelNumberForONE, HIE_tdstSuperObject_* _hCharacterTWO, unsigned char _ucModuleOrCharacterForTWO, unsigned char _ucChannelNumberForTWO)
{
    MAT_tdstTransformation_* p_stMatrix1;
    MAT_tdstTransformation_* p_stMatrix2;
    COL_tdstCollideObject_* hGeoObj1;
    COL_tdstCollideObject_* hGeoObj2;
    GMT_tdstGameMaterial_* hMat1;
    GMT_tdstGameMaterial_* hMat2;
    /* TODO: decompile from asm/... */    hGeoObj1 = ZDX_fn_hGetGeoObjOfTypeAndMatrixFromZdxInfos(_hCharacterONE, 2, _ucModuleOrCharacterForONE, _ucChannelNumberForONE, &p_stMatrix1);
    hGeoObj2 = ZDX_fn_hGetGeoObjOfTypeAndMatrixFromZdxInfos(_hCharacterTWO, 2, _ucModuleOrCharacterForTWO, _ucChannelNumberForTWO, &p_stMatrix2);
    if (!hGeoObj1 || !hGeoObj2)
        return 0;

    return INT_fn_bDetectIntersectGeomObjWithGeomObj(hGeoObj1, p_stMatrix1, hGeoObj2, p_stMatrix2, &hMat1, &hMat2) != 0;
}

void fn_vThisTypeVsThisType(HIE_tdstSuperObject_* _hCharacter, unsigned short _wCharacterMask, unsigned short _wOthersMask, HIE_tdstSuperObject_** _p_hObjectTable, unsigned short* _p_uwNumber)
{
    unsigned short uwMaxNumber;
    unsigned short uwCurrentNumber;
    unsigned int ulI;
    SECT_tdstListOfSOSectorsInCollisionInteraction_* hCollisionList;
    SECT_tdstListOfSOCharacters_* hCharacterList;

    uwMaxNumber = *_p_uwNumber;
    uwCurrentNumber = 0;

    for (ulI = 0, hCharacterList = fn_h_SectInfoGetCurrentSector(_hCharacter->hLinkedObject.p_stCharacter->h_SectInfo)->hLinkedObject.p_stSector->stListOfCharacters.hFirstElementDyn; hCharacterList != NULL; hCharacterList = hCharacterList->hNextBrotherDyn, ulI++)
    {
        HIE_tdstSuperObject_* hOther = hCharacterList->hPointerOfCharacter;
        if (_hCharacter != hOther)
        {
            if ((unsigned char)((hOther->hLinkedObject.p_stCharacter->h_StandardGame->ucMiscFlags & 4) ? 1 : 0) == 1)
            {
                if (uwCurrentNumber < uwMaxNumber)
                {
                    if (fn_bThisTypeFromOneVsThisTypeFromTwo(_hCharacter, _wCharacterMask, hOther, _wOthersMask))
                    {
                        _p_hObjectTable[uwCurrentNumber] = hOther;
                        uwCurrentNumber++;
                    }
                }
                else
                {
                    *_p_uwNumber = uwMaxNumber;
                    return;
                }
            }
        }
    }

    for (ulI = fn_h_SectInfoGetCurrentSector(_hCharacter->hLinkedObject.p_stCharacter->h_SectInfo)->hLinkedObject.p_stSector->stListOfSectorsInCollisionInteraction.lNumberOfElementsOpt, hCollisionList = fn_h_SectInfoGetCurrentSector(_hCharacter->hLinkedObject.p_stCharacter->h_SectInfo)->hLinkedObject.p_stSector->stListOfSectorsInCollisionInteraction.hFirstElementOpt; ulI > 0; ulI--, hCollisionList++)
    {
        for (hCharacterList = hCollisionList->hPointerOfSectorSO->hLinkedObject.p_stSector->stListOfCharacters.hFirstElementDyn; hCharacterList != NULL; hCharacterList = hCharacterList->hNextBrotherDyn)
        {
            if (uwCurrentNumber < uwMaxNumber)
            {
                HIE_tdstSuperObject_* hOther = hCharacterList->hPointerOfCharacter;
                if ((unsigned char)((hOther->hLinkedObject.p_stCharacter->h_StandardGame->ucMiscFlags & 4) ? 1 : 0) == 1)
                {
                    if (fn_bThisTypeFromOneVsThisTypeFromTwo(_hCharacter, _wCharacterMask, hOther, _wOthersMask))
                    {
                        _p_hObjectTable[uwCurrentNumber] = hOther;
                        uwCurrentNumber++;
                    }
                }
            }
            else
            {
                *_p_uwNumber = uwMaxNumber;
                return;
            }
        }
    }

    *_p_uwNumber = uwCurrentNumber;
}

unsigned char fn_bThisTypeFromOneVsThisTypeFromTwo(HIE_tdstSuperObject_* _hCharacterONE, unsigned short _wMaterialMaskOfONE, HIE_tdstSuperObject_* _hCharacterTWO, unsigned short _wMaterialMaskOfTWO)
{
    unsigned short uwCurrentIndexInActivation;
    HIE_tdstSuperObject_* hModule;
    tdstAChannel_* hChannel;
    tdstPhysicalCollSet_* hPhyCollSet;
    COL_tdstCollideObject_* hGeoObj1;
    short xI;
    tdstZdxIndexList_* p_stZdxIndex;
    tdstZoneSetList_* hZoneSet;
    unsigned char ePriv;

    xI = 0;
    hModule = NULL;
    hZoneSet = ZDX_hGetZoneSet(_hCharacterONE, 2);

    if ((unsigned char)(_hCharacterONE->hLinkedObject.p_stCharacter->h_CollSet ? CS_fn_ulGetPrivilegedActivationZoneInCollSet(2, _hCharacterONE->hLinkedObject.p_stCharacter->h_CollSet) == 0 : 1))
    {
        if (hZoneSet)
        {
            for (xI = 0, p_stZdxIndex = hZoneSet->hZdxIndexList.hFirstElementOpt; xI < hZoneSet->hZdxIndexList.lNumberOfElementsOpt; xI++, p_stZdxIndex++)
            {
                uwCurrentIndexInActivation = p_stZdxIndex->uwZdxIndex;
                hGeoObj1 = fn_hGetCollideZdxOfTypeAtIndex(2, uwCurrentIndexInActivation, _hCharacterONE);
                if (hGeoObj1 && fn_hIsTypeExistsInGeoObj(hGeoObj1, _wMaterialMaskOfONE))
                {
                    if (fn_bIsThisZdeInClashWithCharacterZdeOfTypes(hGeoObj1, _hCharacterONE->hGlobalMatrix, _hCharacterTWO, _wMaterialMaskOfTWO))
                        return 1;
                }
            }
        }
    }
    else
    {
        p_stZdxIndex = hZoneSet ? hZoneSet->hZdxIndexList.hFirstElementOpt : NULL;
        uwCurrentIndexInActivation = (unsigned short)(p_stZdxIndex == NULL ? -1 : p_stZdxIndex->uwZdxIndex);
        while (xI < fn_lGetZdxListNumberOfElements(2, _hCharacterONE))
        {
            if (_hCharacterONE->hLinkedObject.p_stCharacter->h_CollSet)
                ePriv = CS_fn_eGetPrivilegedActivationZone(2, _hCharacterONE->hLinkedObject.p_stCharacter->h_CollSet, xI);
            else
                ePriv = 3;
            if (ePriv == 1 || (ePriv == 0 && uwCurrentIndexInActivation == xI))
            {
                hGeoObj1 = fn_hGetCollideZdxOfTypeAtIndex(2, xI, _hCharacterONE);
                if (hGeoObj1 && fn_hIsTypeExistsInGeoObj(hGeoObj1, _wMaterialMaskOfONE))
                {
                    if (fn_bIsThisZdeInClashWithCharacterZdeOfTypes(hGeoObj1, _hCharacterONE->hGlobalMatrix, _hCharacterTWO, _wMaterialMaskOfTWO))
                        return 1;
                }
            }
            xI++;
            if (p_stZdxIndex && uwCurrentIndexInActivation < xI)
            {
                p_stZdxIndex++;
                uwCurrentIndexInActivation = (unsigned short)(p_stZdxIndex == NULL ? -1 : p_stZdxIndex->uwZdxIndex);
            }
        }
    }

    for (hChannel = _hCharacterONE->hLinkedObject.p_stCharacter->h_3dData->hFirstActiveChannel; hChannel; hChannel = hChannel->p_stNextActiveChannel)
    {
        if (hModule && hChannel->hZoomSupObject)
            hModule = hChannel->hZoomSupObject;
        else
            hModule = hChannel->hSupObject;
        if (hModule->ulTypeOfLinkedObject & 0x18)
        {
            hPhyCollSet = PO_fn_hGetCollideSet(hModule->hLinkedObject.p_stPhysicalObject);
            if (hPhyCollSet)
            {
                hGeoObj1 = PCS_fn_hGetZdeGeoObjOfPhysicalCollSet(hPhyCollSet);
                if (hGeoObj1 && fn_hIsTypeExistsInGeoObj(hGeoObj1, _wMaterialMaskOfONE))
                {
                    if (fn_bIsThisZdeInClashWithCharacterZdeOfTypes(hGeoObj1, hModule->hGlobalMatrix, _hCharacterTWO, _wMaterialMaskOfTWO))
                        return 1;
                }
            }
        }
    }
    return 0;
}

unsigned char fn_bIsCharacterTWODetectedByThisZddOfCharacterOne(HIE_tdstSuperObject_* _hCharacterONE, unsigned char _ucModuleOrCharacter, unsigned char _ucChannelNumber, HIE_tdstSuperObject_* _hCharacterTWO)
{
    COL_tdstCollideObject_* hGeoObj;
    MAT_tdstTransformation_* p_stMatrix;
    MTH3D_tdstVector_ stPoint;
    MAT_tdstTransformation_ stMatrix;
    unsigned char bFlag;

    hGeoObj = ZDX_fn_hGetGeoObjOfTypeAndMatrixFromZdxInfos(_hCharacterONE, 0, _ucModuleOrCharacter, _ucChannelNumber, &p_stMatrix);
    if (!hGeoObj)
        return 0;

    return fn_bIsCharacterInGeoObj(_hCharacterTWO, hGeoObj, p_stMatrix);
}

unsigned char fn_bIsCharacterTWODetectedByCharacterOne(HIE_tdstSuperObject_* _hCharacterONE, HIE_tdstSuperObject_* _hCharacterTWO)
{
    unsigned short uwCurrentIndexInActivation;
    HIE_tdstSuperObject_* hModule;
    COL_tdstCollideObject_* hGeoObj1;
    tdstPhysicalCollSet_* hPhyCollSet;
    tdstAChannel_* hChannel;
    short xI;
    tdstZdxIndexList_* p_stZdxIndex;
    tdstZoneSetList_* hZoneSet;
    unsigned char ePriv;

    xI = 0;
    hModule = NULL;
    hZoneSet = ZDX_hGetZoneSet(_hCharacterONE, 0);
    p_stZdxIndex = hZoneSet ? hZoneSet->hZdxIndexList.hFirstElementOpt : NULL;
    uwCurrentIndexInActivation = (unsigned short)(p_stZdxIndex == NULL ? -1 : p_stZdxIndex->uwZdxIndex);
    while (xI < fn_lGetZdxListNumberOfElements(0, _hCharacterONE))
    {
        if (_hCharacterONE->hLinkedObject.p_stCharacter->h_CollSet)
            ePriv = CS_fn_eGetPrivilegedActivationZone(0, _hCharacterONE->hLinkedObject.p_stCharacter->h_CollSet, xI);
        else
            ePriv = 3;
        if (ePriv == 1 || (ePriv == 0 && uwCurrentIndexInActivation == xI))
        {
            hGeoObj1 = fn_hGetCollideZdxOfTypeAtIndex(0, xI, _hCharacterONE);
            if (hGeoObj1 && fn_bIsCharacterInGeoObj(_hCharacterTWO, hGeoObj1, _hCharacterONE->hGlobalMatrix))
                return 1;
        }
        xI++;
        if (p_stZdxIndex && uwCurrentIndexInActivation < xI)
        {
            p_stZdxIndex++;
            uwCurrentIndexInActivation = (unsigned short)(p_stZdxIndex == NULL ? -1 : p_stZdxIndex->uwZdxIndex);
        }
    }

    for (hChannel = _hCharacterONE->hLinkedObject.p_stCharacter->h_3dData->hFirstActiveChannel; hChannel; hChannel = hChannel->p_stNextActiveChannel)
    {
        if (hModule && hChannel->hZoomSupObject)
            hModule = hChannel->hZoomSupObject;
        else
            hModule = hChannel->hSupObject;
        if (hModule->ulTypeOfLinkedObject & 0x18)
        {
            hPhyCollSet = PO_fn_hGetCollideSet(hModule->hLinkedObject.p_stPhysicalObject);
            if (hPhyCollSet)
            {
                hGeoObj1 = PCS_fn_hGetZddGeoObjOfPhysicalCollSet(hPhyCollSet);
                if (hGeoObj1 && fn_bIsCharacterInGeoObj(_hCharacterTWO, hGeoObj1, hModule->hGlobalMatrix))
                    return 1;
            }
        }
    }
    return 0;
}

/* MatSp.h (addr 0x0026b490, 124 bytes): a static header function, so this unit
 * gets its own out-of-line copy. Because MWCC compiles it before its callers it
 * knows the copy leaves a0 alone, and fn_bIsCharacterTWODetectedByThisZddOfCharacterOne
 * passes &stPoint on to INT_fn_bGetInclusionPointInCollideObject without reloading a0.
 * The VU0 macro-mode instructions have no C form. */
static void MAT_fn_vApplyOnVertex(MTH3D_tdstVector_* VectDest, MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* VectA)
{
    MTH4D_tdstVector_ Vtmp;
    MTH4D_tdstMatrix_* p_stMatrix;
    MTH4D_tdstVector_* p_stVtmp;

    p_stMatrix = &_hTransform->stTransformMatrix; p_stVtmp = &Vtmp;
    ((unsigned int*)&Vtmp)[0] = ((unsigned int*)VectA)[0]; ((unsigned int*)&Vtmp)[1] = ((unsigned int*)VectA)[1]; ((unsigned int*)&Vtmp)[2] = ((unsigned int*)VectA)[2];
    asm {
        lqc2 vf1, 0x0(p_stVtmp)
        lqc2 vf2, 0x0(p_stMatrix)
        lqc2 vf3, 0x10(p_stMatrix)
        lqc2 vf4, 0x20(p_stMatrix)
        lqc2 vf5, 0x30(p_stMatrix)
        vmulax.xyzw ACC, vf2, vf1x
        vmadday.xyzw ACC, vf3, vf1y
        vmaddaz.xyzw ACC, vf4, vf1z
        vmaddw.xyzw vf6, vf5, vf0w
        nop
        nop
        sqc2 vf6, 0x0(p_stVtmp)
    }
    ((unsigned int*)VectDest)[0] = ((unsigned int*)&Vtmp)[0]; ((unsigned int*)VectDest)[1] = ((unsigned int*)&Vtmp)[1]; ((unsigned int*)VectDest)[2] = ((unsigned int*)&Vtmp)[2];
}

void fn_vDetectAllObjectsInThisModule(HIE_tdstSuperObject_* _hCharacter, COL_tdstCollideObject_* _hModule, MAT_tdstTransformation_* _p_stMatrix, HIE_tdstSuperObject_** _p_hSuperObjTable, int _lMaxNumberOfObjects, int* _lCurrentNumberOfObjects)
{
    int i;
    SECT_tdstListOfSOSectorsInActivityInteraction_* hActivityList;
    SECT_tdstListOfSOCharacters_* hCharacterList;

    for (i = 0, hCharacterList = fn_h_SectInfoGetCurrentSector(_hCharacter->hLinkedObject.p_stCharacter->h_SectInfo)->hLinkedObject.p_stSector->stListOfCharacters.hFirstElementDyn; hCharacterList != NULL; hCharacterList = hCharacterList->hNextBrotherDyn, i++)
    {
        HIE_tdstSuperObject_* hOther = hCharacterList->hPointerOfCharacter;
        if (_hCharacter != hOther)
        {
            if ((unsigned char)((hOther->hLinkedObject.p_stCharacter->h_StandardGame->ucMiscFlags & 4) ? 1 : 0) == 1)
            {
                if (fn_bIsCharacterInGeoObj(hOther, _hModule, _p_stMatrix))
                {
                    if (*_lCurrentNumberOfObjects < _lMaxNumberOfObjects)
                    {
                        _p_hSuperObjTable[(*_lCurrentNumberOfObjects)++] = hOther;
                    }
                    else
                        break;
                }
            }
        }
    }

    if (*_lCurrentNumberOfObjects < _lMaxNumberOfObjects)
    {
        for (i = fn_h_SectInfoGetCurrentSector(_hCharacter->hLinkedObject.p_stCharacter->h_SectInfo)->hLinkedObject.p_stSector->stListOfSectorsInActivityInteraction.lNumberOfElementsOpt, hActivityList = fn_h_SectInfoGetCurrentSector(_hCharacter->hLinkedObject.p_stCharacter->h_SectInfo)->hLinkedObject.p_stSector->stListOfSectorsInActivityInteraction.hFirstElementOpt; i > 0; i--, hActivityList++)
        {
            if (*_lCurrentNumberOfObjects >= _lMaxNumberOfObjects)
                break;
            for (hCharacterList = hActivityList->hPointerOfSectorSO->hLinkedObject.p_stSector->stListOfCharacters.hFirstElementDyn; hCharacterList != NULL; hCharacterList = hCharacterList->hNextBrotherDyn)
            {
                HIE_tdstSuperObject_* hOther = hCharacterList->hPointerOfCharacter;
                if ((unsigned char)((hOther->hLinkedObject.p_stCharacter->h_StandardGame->ucMiscFlags & 4) ? 1 : 0) == 1)
                {
                    if (fn_bIsCharacterInGeoObj(hOther, _hModule, _p_stMatrix))
                    {
                        if (*_lCurrentNumberOfObjects < _lMaxNumberOfObjects)
                        {
                            _p_hSuperObjTable[(*_lCurrentNumberOfObjects)++] = hOther;
                        }
                        else
                            break;
                    }
                }
            }
        }
    }
}

void fn_vGetAllObjectsInZdd(HIE_tdstSuperObject_* _hSuperObj, unsigned char _ucModuleOrCharacter, unsigned char _ucChannelNumber, HIE_tdstSuperObject_** _p_hSuperObjTable, unsigned short* _p_uwNumber)
{
    int lCurrentNumberOfObjects;
    int lMaxNumberOfObjects;
    COL_tdstCollideObject_* hGeoObj;
    HIE_tdstSuperObject_* hModule;
    HIE_tdstSuperObject_* hModuleIfZoom;
    tdstAChannel_* a_hArrayOfChannels;
    unsigned short uwIndex;

    lMaxNumberOfObjects = *_p_uwNumber;
    lCurrentNumberOfObjects = 0;

    if (_ucModuleOrCharacter)
    {
        a_hArrayOfChannels = _hSuperObj->hLinkedObject.p_stCharacter->h_3dData->hArrayOfChannels;
        hModule = a_hArrayOfChannels ? a_hArrayOfChannels[_ucChannelNumber].hSupObject : NULL;
        hModuleIfZoom = hModule;
        if (hModule)
        {
            if (8 == hModule->ulTypeOfLinkedObject || (hModuleIfZoom = a_hArrayOfChannels ? a_hArrayOfChannels[(_ucChannelNumber + 32768) & 0xFFFF].hSupObject : NULL) != NULL)
            {
                hGeoObj = PCS_fn_hGetZddGeoObjOfPhysicalCollSet(PO_fn_hGetCollideSet(hModuleIfZoom->hLinkedObject.p_stPhysicalObject));
                if (hGeoObj)
                {
                    fn_vDetectAllObjectsInThisModule(_hSuperObj, hGeoObj, hModule->hGlobalMatrix, _p_hSuperObjTable, lMaxNumberOfObjects, &lCurrentNumberOfObjects);
                }
            }
        }
    }
    else
    {
        hGeoObj = fn_hIsThisZoneActive(_hSuperObj, 0, (unsigned char)(_ucChannelNumber - 1));
        if (hGeoObj)
        {
            fn_vDetectAllObjectsInThisModule(_hSuperObj, hGeoObj, _hSuperObj->hGlobalMatrix, _p_hSuperObjTable, lMaxNumberOfObjects, &lCurrentNumberOfObjects);
        }
    }
    *_p_uwNumber = lCurrentNumberOfObjects;
}

COL_tdstCollideObject_* fn_hMakeOneObjectFromManyZdx(unsigned char _ucZoneType, HIE_tdstSuperObject_* _hCharacter)
{
    return fn_hMakeOneObjectFromManyOthers(_ucZoneType, _hCharacter,
        (COL_tdstCollideObject_*)g_hCollisionGeoObj);
}

COL_tdstCollideObject_* fn_hStaticMakeOneObjectFromManyZdx(unsigned char _ucZoneType, HIE_tdstSuperObject_* _hCharacter)
{
    return fn_hMakeOneObjectFromManyOthers(_ucZoneType, _hCharacter,
        (COL_tdstCollideObject_*)g_hStaticCollisionGeoObj);
}

inline unsigned short fn_uwGetIndexFromZdxIndexList(tdstZdxIndexList_* p_stZdxIndexList)
{
    return p_stZdxIndexList->uwZdxIndex;
}
COL_tdstCollideObject_* fn_hMakeOneObjectFromManyOthers(unsigned char _ucZoneType, HIE_tdstSuperObject_* _hCharacter, COL_tdstCollideObject_* _hTargetObject)
{
    short xIndex;
    int a10_hTable[10];
    COL_tdstCollideObject_* hGeoObj;
    short xI;
    tdstZdxIndexList_* p_stZdxIndex;
    tdstZoneSetList_* hZoneSet;
    unsigned char ePriv;
    unsigned short uwCurrentIndexInActivation;

    xIndex = 0;
    hZoneSet = ZDX_hGetZoneSet(_hCharacter, _ucZoneType);

    if ((unsigned char)(_hCharacter->hLinkedObject.p_stCharacter->h_CollSet ? CS_fn_ulGetPrivilegedActivationZoneInCollSet(_ucZoneType, _hCharacter->hLinkedObject.p_stCharacter->h_CollSet) == 0 : 1))
    {
        if (hZoneSet)
        {
            for (p_stZdxIndex = hZoneSet->hZdxIndexList.hFirstElementOpt, xI = 0; xI < hZoneSet->hZdxIndexList.lNumberOfElementsOpt; xI++, p_stZdxIndex++)
            {
                hGeoObj = fn_hGetCollideZdxOfTypeAtIndex(_ucZoneType, fn_uwGetIndexFromZdxIndexList(p_stZdxIndex), _hCharacter);
                if (hGeoObj && xIndex < 10)
                    a10_hTable[xIndex++] = (int)hGeoObj;
            }
        }
    }
    else
    {
        xI = 0;
        p_stZdxIndex = hZoneSet ? hZoneSet->hZdxIndexList.hFirstElementOpt : NULL;
        uwCurrentIndexInActivation = (unsigned short)(p_stZdxIndex == NULL ? -1 : fn_uwGetIndexFromZdxIndexList(p_stZdxIndex));
        while (xI < fn_lGetZdxListNumberOfElements(_ucZoneType, _hCharacter))
        {
            if (_hCharacter->hLinkedObject.p_stCharacter->h_CollSet)
                ePriv = CS_fn_eGetPrivilegedActivationZone(_ucZoneType, _hCharacter->hLinkedObject.p_stCharacter->h_CollSet, xI);
            else
                ePriv = 3;
            if (ePriv == 1 || (ePriv == 0 && uwCurrentIndexInActivation == xI))
            {
                hGeoObj = fn_hGetCollideZdxOfTypeAtIndex(_ucZoneType, xI, _hCharacter);
                if (hGeoObj && xIndex < 10)
                    a10_hTable[xIndex++] = (int)hGeoObj;
            }
            xI++;
            if (p_stZdxIndex && uwCurrentIndexInActivation < xI)
            {
                p_stZdxIndex++;
                uwCurrentIndexInActivation = (unsigned short)(p_stZdxIndex == NULL ? -1 : fn_uwGetIndexFromZdxIndexList(p_stZdxIndex));
            }
        }
    }

    COL_fn_hTransformTableOfObjectInOneObjectForGAM(_hTargetObject, (COL_tdstCollideObject_**)a10_hTable, xIndex);
    return _hTargetObject;
}

void fn_vFirstTimeInitCollisionGeometricObject(void)
{
    short hElement;

    COL_vCreateCollideObject((COL_tdstCollideObject_**)&g_hCollisionGeoObj, 30, 4);
    COL_vCreateElementSpheres((COL_tdstCollideObject_*)g_hCollisionGeoObj, &hElement, 10);
    COL_vCreateElementAlignedBoxes((COL_tdstCollideObject_*)g_hCollisionGeoObj, &hElement, 10);
    COL_vEndModifyObject((COL_tdstCollideObject_*)g_hCollisionGeoObj);

    COL_vCreateCollideObject((COL_tdstCollideObject_**)&g_hStaticCollisionGeoObj, 30, 4);
    COL_vCreateElementSpheres((COL_tdstCollideObject_*)g_hStaticCollisionGeoObj, &hElement, 10);
    COL_vCreateElementAlignedBoxes((COL_tdstCollideObject_*)g_hStaticCollisionGeoObj, &hElement, 10);
    COL_vEndModifyObject((COL_tdstCollideObject_*)g_hStaticCollisionGeoObj);
}

#pragma auto_inline on
int fn_lGetZdxListNumberOfElements(unsigned char ucZoneType, HIE_tdstSuperObject_* hSuperObj)
{
    tdstZdxList_* hZdxList;
    hZdxList = CS_fn_hGetZdxList(ucZoneType, hSuperObj);
    return hZdxList ? hZdxList->hGeoZdxList.lNumberOfElementsOpt : 0;
}
#pragma auto_inline reset
