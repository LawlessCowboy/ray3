/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\SCT\Sector.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>
#include "r3/HIE.h"
#include "r3/SECT.h"

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct _SND_tdstBlockEvent _SND_tdstBlockEvent;

/* Word view of a 3D vector, used for the sector border box copies. */
typedef union {
    MTH3D_tdstVector_ v;
    unsigned int i[3];
} SECT_tduVectorWords_;

/* R5900 accumulator multiply-add, as used by the sector distance computation. */
#define MTH_SQR3_TO(_result, _x, _y, _z) \
    asm { mula.s _x, _x }                  \
    asm { madda.s _y, _y }                 \
    asm { madd.s _result, _z, _z }
#define MTH_SQRT_TO(_result, _value) \
    asm { sqrt.s _result, _value }

#define MTH3D_M_vSetVectorElements(_d, _x, _y, _z) { (_d)->xX = (_x); (_d)->xY = (_y); (_d)->xZ = (_z); }
#define MTH3D_M_vSubVector(_d, _a, _b) { (_d)->xX = (_a)->xX - (_b)->xX; (_d)->xY = (_a)->xY - (_b)->xY; (_d)->xZ = (_a)->xZ - (_b)->xZ; }
#define MTH3D_M_vAddVector(_d, _a, _b) { (_d)->xX = (_a)->xX + (_b)->xX; (_d)->xY = (_a)->xY + (_b)->xY; (_d)->xZ = (_a)->xZ + (_b)->xZ; }
#define MTH3D_M_vMulScalarVector(_d, _s, _a) { (_d)->xX = (_s) * (_a)->xX; (_d)->xY = (_s) * (_a)->xY; (_d)->xZ = (_s) * (_a)->xZ; }
#define MTH3D_M_vCopyVector(_d, _s) { *(int*)&(_d)->xX = *(int*)&(_s)->xX; *(int*)&(_d)->xY = *(int*)&(_s)->xY; *(int*)&(_d)->xZ = *(int*)&(_s)->xZ; }
inline void MAT_M_vGetTranslation(MAT_tdstTransformation_* _hMatrix, MTH3D_tdstVector_* _p_stTrans)
{
    ((int*)_p_stTrans)[0] = *(int*)&((MTH3D_tdstVector_*)&_hMatrix->stTransformMatrix.stCol_3)->xX; ((int*)_p_stTrans)[1] = *(int*)&((MTH3D_tdstVector_*)&_hMatrix->stTransformMatrix.stCol_3)->xY; ((int*)_p_stTrans)[2] = *(int*)&((MTH3D_tdstVector_*)&_hMatrix->stTransformMatrix.stCol_3)->xZ;
}
inline void MAT_M_vSetTranslation(MAT_tdstTransformation_* _hMatrix, MTH3D_tdstVector_* _p_stTrans)
{
    if (_hMatrix->eType == MAT_eTransform_Identity) _hMatrix->eType = MAT_eTransform_Translation;
    *(int*)&((MTH3D_tdstVector_*)&_hMatrix->stTransformMatrix.stCol_3)->xX = ((int*)_p_stTrans)[0]; *(int*)&((MTH3D_tdstVector_*)&_hMatrix->stTransformMatrix.stCol_3)->xY = ((int*)_p_stTrans)[1]; *(int*)&((MTH3D_tdstVector_*)&_hMatrix->stTransformMatrix.stCol_3)->xZ = ((int*)_p_stTrans)[2];
    _hMatrix->stTransformMatrix.stCol_3.xW = 1.0f;
}

void MAT_fn_vSetIdentity(MAT_tdstTransformation_* _hMatrix);
void MAT_fn_vInvert(MAT_tdstTransformation_* _hDest, MAT_tdstTransformation_* _hSource);
void MAT_fn_vCompose(MAT_tdstTransformation_* _hDest, MAT_tdstTransformation_* _hA, MAT_tdstTransformation_* _hB);
void MAT_fn_vSetRotationVectors(MAT_tdstTransformation_* _hTransform, MTH3D_tdstVector_* _p_stVecI, MTH3D_tdstVector_* _p_stVecJ, MTH3D_tdstVector_* _p_stVecK);

inline float MTH3D_M_xDotProduct(float _xAX, float _xBX, float _xAY, float _xBY, float _xAZ, float _xBZ)
{
    float _xResult;
    asm { mula.s _xAX, _xBX }
    asm { madda.s _xAY, _xBY }
    asm { madd.s _xResult, _xAZ, _xBZ }
    return _xResult;
}
#define MTH3D_M_xDotProductVector(_a, _b) MTH3D_M_xDotProduct((_a)->xX, (_b)->xX, (_a)->xY, (_b)->xY, (_a)->xZ, (_b)->xZ)

unsigned char g_ucSCTModuleId;
short SCT_xNbChange;
int SCT_a10_hSectorChangeHistory[10];

int SECT_fn_bIsSectorNewlyActive(HIE_tdstSuperObject_* _hSectorObject);
int SECT_fn_bIsSectorNewlyInactive(HIE_tdstSuperObject_* _hSectorObject);
HIE_tdstSuperObject_* SECT_fn_hResearchInWhatSectorIAm(HIE_tdstSuperObject_* SECT_hFatherSector, MTH3D_tdstVector_* p_stAbsolutePosition);

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void SCT_fn_vGetSymMatrixOfCameraInMirror(MAT_tdstTransformation_* hMatrixOfCamera, MAT_tdstTransformation_* hMatrixOfSymCamera, MTH3D_tdstVector_* pstGlobalPositionOfSymCamera, MTH3D_tdstVector_* pstGlobalNormalOfMirror, MTH3D_tdstVector_* pstGlobalPointOfMirror);
MTH3D_tdstVector_* SECT_fn_p_stGetMaxPointInBorder(SECT_tdstSector_* _hSector);
MTH3D_tdstVector_* SECT_fn_p_stGetMinPointInBorder(SECT_tdstSector_* _hSector);
float fn_xGetSectorZFar(HIE_tdstSuperObject_* _hSprObjSector);
void SECT_fn_vInitActivationSector(HIE_tdstSuperObject_* hSectorRoot);
HIE_tdstSuperObject_* SECT_fn_hResolveSectorNextActivity(HIE_tdstSuperObject_* _hSectorObject);
int SECT_fn_bIsSectorNewlyInactive(HIE_tdstSuperObject_* _hSectorObject);
int SECT_fn_bIsSectorNewlyActive(HIE_tdstSuperObject_* _hSectorObject);
int SECT_fn_cSetWantedActivity(HIE_tdstSuperObject_* _hSectorObject, char _cWantedActivity);
char fn_cGetSectorCameraType(HIE_tdstSuperObject_* _hSprObjSector);
unsigned char SECT_fn_bIsThisSectorVirtual(HIE_tdstSuperObject_* _hSprObjSector);
void SECT_fn_vAddTailDNMLightsListNode(HIE_tdstSuperObject_* hSector, SECT_tdstListOfDNMLights_* hNode);
void SECT_fn_vIsolateDNMLightsListNode(SECT_tdstListOfDNMLights_* hNode);
void SECT_fn_vAddHeadCharListNode(HIE_tdstSuperObject_* hSector, SECT_tdstListOfSOCharacters_* hNode);
void SECT_fn_vAddTailCharListNode(HIE_tdstSuperObject_* hSector, SECT_tdstListOfSOCharacters_* hNode);
void SECT_fn_vIsolateCharListNode(SECT_tdstListOfSOCharacters_* hNode);
void SCT_fn_vTestChangeSectorWithHistory(void* _pUnused, MTH3D_tdstVector_* _p_stAfterAbsolutePosition, HIE_tdstSuperObject_** _p_hSectorSOWhereIWas);
HIE_tdstSuperObject_* SECT_fn_hResearchInWhatSectorIAm(HIE_tdstSuperObject_* SECT_hFatherSector, MTH3D_tdstVector_* p_stAbsolutePosition);
int SECT_fn_bIsInBorderBox(MTH3D_tdstVector_* _p_stPosition, SECT_tdstSector_* _hSector);
void SECT_fn_vSetHandleOfLightsInDNMLightsList(SECT_tdstListOfDNMLights_* hDNMLightsElement, GLI_tdstLight_* hDNMLights);
SECT_tdstListOfDNMLights_* SECT_fn_hCreateElementLstDNMLights(void);
void SECT_fn_vSetCharacterPointerInCharacterList(SECT_tdstListOfSOCharacters_* hCharacterElement, HIE_tdstSuperObject_* hSectorSuperObject);
SECT_tdstListOfSOCharacters_* SECT_fn_hCreateElementLstCharacter(void);
void SECT_fn_vGetMaxPointInBorder(SECT_tdstSector_* _hSector, MTH3D_tdstVector_* _p_stMaxPoint);

#pragma auto_inline on

#pragma auto_inline reset

#define MTH3D_M_vMiddleVector(_d, _a, _b) { (_d)->xX = (_a)->xX + (_b)->xX; (_d)->xY = (_a)->xY + (_b)->xY; (_d)->xZ = (_a)->xZ + (_b)->xZ; (_d)->xX /= 2.0f; (_d)->xY /= 2.0f; (_d)->xZ /= 2.0f; }

inline float MTH3D_M_xNormVector(MTH3D_tdstVector_* _p_stV)
{
    float xX, xY, xZ, xResult;
    xX = _p_stV->xX; xY = _p_stV->xY; xZ = _p_stV->xZ;
    asm { mula.s xX, xX }
    asm { madda.s xY, xY }
    asm { madd.s xResult, xZ, xZ }
    asm { sqrt.s xResult, xResult }
    return xResult;
}

inline int SECT_M_bIsInBorderBox(MTH3D_tdstVector_* _p_stPosition, SECT_tdstSector_* _hSector)
{
    MTH3D_tdstVector_ stMin;
    MTH3D_tdstVector_ stMax;
    ((int*)&stMin)[0] = ((int*)&_hSector->stMinMaxPoints[0])[0]; ((int*)&stMin)[1] = ((int*)&_hSector->stMinMaxPoints[0])[1]; ((int*)&stMin)[2] = ((int*)&_hSector->stMinMaxPoints[0])[2];
    ((int*)&stMax)[0] = ((int*)&_hSector->stMinMaxPoints[1])[0]; ((int*)&stMax)[1] = ((int*)&_hSector->stMinMaxPoints[1])[1]; ((int*)&stMax)[2] = ((int*)&_hSector->stMinMaxPoints[1])[2];
    if (_p_stPosition->xX < stMin.xX || _p_stPosition->xX > stMax.xX)
        return 0;
    if (_p_stPosition->xY < stMin.xY || _p_stPosition->xY > stMax.xY)
        return 0;
    if (_p_stPosition->xZ < stMin.xZ || _p_stPosition->xZ > stMax.xZ)
        return 0;
    return 1;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\SCT\Sector.c lines 187–188 */

void SECT_fn_vGetMaxPointInBorder(SECT_tdstSector_* _hSector, MTH3D_tdstVector_* _p_stMaxPoint)
{
    ((unsigned int*)_p_stMaxPoint)[0] = ((unsigned int*)&_hSector->stMinMaxPoints[1])[0];
    ((unsigned int*)_p_stMaxPoint)[1] = ((unsigned int*)&_hSector->stMinMaxPoints[1])[1];
    ((unsigned int*)_p_stMaxPoint)[2] = ((unsigned int*)&_hSector->stMinMaxPoints[1])[2];
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\SCT\Sector.c lines 200–208 */
SECT_tdstListOfSOCharacters_* SECT_fn_hCreateElementLstCharacter(void)
{
    SECT_tdstListOfSOCharacters_* hCharacterElement;

    hCharacterElement = (SECT_tdstListOfSOCharacters_ *)HMU_fn_p_vMalloc(0x10, 0);
    hCharacterElement->hNextBrotherDyn = NULL;
    hCharacterElement->hPrevBrotherDyn = NULL;
    hCharacterElement->hFatherDyn = NULL;
    return hCharacterElement;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\SCT\Sector.c lines 217–217 */
void SECT_fn_vSetCharacterPointerInCharacterList(SECT_tdstListOfSOCharacters_* hCharacterElement, HIE_tdstSuperObject_* hSectorSuperObject)
{
    hCharacterElement->hPointerOfCharacter = hSectorSuperObject;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\SCT\Sector.c lines 220–228 */
SECT_tdstListOfDNMLights_* SECT_fn_hCreateElementLstDNMLights(void)
{
    SECT_tdstListOfDNMLights_* hDNMLightsElement;

    hDNMLightsElement = (SECT_tdstListOfDNMLights_ *)HMU_fn_p_vMalloc(0x10, 0);
    hDNMLightsElement->hNextBrotherDyn = NULL;
    hDNMLightsElement->hPrevBrotherDyn = NULL;
    hDNMLightsElement->hFatherDyn = NULL;
    return hDNMLightsElement;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\SCT\Sector.c lines 237–237 */
void SECT_fn_vSetHandleOfLightsInDNMLightsList(SECT_tdstListOfDNMLights_* hDNMLightsElement, GLI_tdstLight_* hDNMLights)
{
    hDNMLightsElement->hDNMLights = hDNMLights;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\SCT\Sector.c lines 242–261 */
int SECT_fn_bIsInBorderBox(MTH3D_tdstVector_* _p_stPosition, SECT_tdstSector_* _hSector)
{
    SECT_tduVectorWords_ stMin;
    SECT_tduVectorWords_ stMax;
    stMin.i[0] = *(unsigned int*)&_hSector->stMinMaxPoints[0].xX; stMin.i[1] = *(unsigned int*)&_hSector->stMinMaxPoints[0].xY; stMin.i[2] = *(unsigned int*)&_hSector->stMinMaxPoints[0].xZ;
    stMax.i[0] = *(unsigned int*)&_hSector->stMinMaxPoints[1].xX; stMax.i[1] = *(unsigned int*)&_hSector->stMinMaxPoints[1].xY; stMax.i[2] = *(unsigned int*)&_hSector->stMinMaxPoints[1].xZ;
    if (_p_stPosition->xX < stMin.v.xX || _p_stPosition->xX > stMax.v.xX)
        return 0;
    if (_p_stPosition->xY < stMin.v.xY || _p_stPosition->xY > stMax.v.xY)
        return 0;
    if (_p_stPosition->xZ < stMin.v.xZ || _p_stPosition->xZ > stMax.v.xZ)
        return 0;
    return 1;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\SCT\Sector.c lines 277–352 */
#pragma push
#pragma optimization_level 4
HIE_tdstSuperObject_* SECT_fn_hResearchInWhatSectorIAm(HIE_tdstSuperObject_* SECT_hFatherSector, MTH3D_tdstVector_* p_stAbsolutePosition)
{
    SECT_tdstSector_* param0;
    HIE_tdstSuperObject_* hSectorWhereIAm;
    HIE_tdstSuperObject_* hVirtualSectorWhereIAm;
    HIE_tdstSuperObject_* hCurrentSector;
    HIE_tdstSuperObject_* hLastSector = NULL;
    float xVirtualDistance;
    float xCurrentDistance;
    char cCurrentPriority;
    char cVirtualPriority;
    MTH3D_tdstVector_ stCenter;
    float xDistance;

    cCurrentPriority = 0;
    cVirtualPriority = 0;
    xCurrentDistance = 3.402822e+38f;
    xVirtualDistance = 3.402822e+38f;
    xDistance = 3.402822e+38f;
    hSectorWhereIAm = NULL;
    hVirtualSectorWhereIAm = NULL;

    for (hCurrentSector = SECT_hFatherSector->hFirstElementDyn; hCurrentSector; hCurrentSector = hCurrentSector->hNextBrotherDyn)
    {
        param0 = hCurrentSector->hLinkedObject.p_stSector;
        hLastSector = hCurrentSector;
        if (SECT_M_bIsInBorderBox(p_stAbsolutePosition, param0))
        {
            MTH3D_M_vMiddleVector(&stCenter, &param0->stMinMaxPoints[0], &param0->stMinMaxPoints[1]);
            MTH3D_M_vSubVector(&stCenter, &stCenter, p_stAbsolutePosition);
            xDistance = MTH3D_M_xNormVector(&stCenter);
            if (!param0->xVirtual)
            {
                if (param0->cPriority > cCurrentPriority)
                {
                    hSectorWhereIAm = hCurrentSector;
                    xCurrentDistance = xDistance;
                    cCurrentPriority = param0->cPriority;
                }
                else if ((param0->cPriority == cCurrentPriority) && (xDistance < xCurrentDistance))
                {
                    hSectorWhereIAm = hCurrentSector;
                    xCurrentDistance = xDistance;
                }
            }
            else
            {
                if (param0->cPriority > cVirtualPriority)
                {
                    hVirtualSectorWhereIAm = hCurrentSector;
                    xVirtualDistance = xDistance;
                    cVirtualPriority = param0->cPriority;
                }
                else if ((param0->cPriority == cVirtualPriority) && (xDistance < xVirtualDistance))
                {
                    hVirtualSectorWhereIAm = hCurrentSector;
                    xVirtualDistance = xDistance;
                }
            }
        }
    }
    if (!hSectorWhereIAm)
        hSectorWhereIAm = hVirtualSectorWhereIAm;
    if (!hSectorWhereIAm)
        hSectorWhereIAm = hLastSector;
    return hSectorWhereIAm;
}
#pragma pop

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\SCT\Sector.c lines 360–409 */
void SCT_fn_vTestChangeSectorWithHistory(void* _pUnused, MTH3D_tdstVector_* _p_stAfterAbsolutePosition, HIE_tdstSuperObject_** _p_hSectorSOWhereIWas)
{
    SECT_tdstListOfSOSectorsInCollisionInteraction_* hCollisionNode;
    SECT_tdstSector_* hSectorObject;
    SECT_tdstSector_* hCurrentSectorObject;
    HIE_tdstSuperObject_* param0;
    int iInd;

    param0 = *_p_hSectorSOWhereIWas;
    hCurrentSectorObject = param0->hLinkedObject.p_stSector;

    if (SECT_M_bIsInBorderBox(_p_stAfterAbsolutePosition, hCurrentSectorObject) && !hCurrentSectorObject->xVirtual)
    {
        for (iInd = param0->hLinkedObject.p_stSector->stListOfSectorsInCollisionInteraction.lNumberOfElementsOpt, hCollisionNode = param0->hLinkedObject.p_stSector->stListOfSectorsInCollisionInteraction.hFirstElementOpt; iInd > 0; iInd--, hCollisionNode++)
        {
            HIE_tdstSuperObject_* hSectorSO = hCollisionNode->hPointerOfSectorSO;
            hSectorObject = hSectorSO->hLinkedObject.p_stSector;
            if (hSectorObject->cPriority <= hCurrentSectorObject->cPriority)
                return;
            if (!hSectorObject->xVirtual && SECT_M_bIsInBorderBox(_p_stAfterAbsolutePosition, hSectorObject))
            {
                *_p_hSectorSOWhereIWas = hSectorSO;
                return;
            }
        }
        return;
    }

    for (iInd = param0->hLinkedObject.p_stSector->stListOfSectorsInCollisionInteraction.lNumberOfElementsOpt, hCollisionNode = param0->hLinkedObject.p_stSector->stListOfSectorsInCollisionInteraction.hFirstElementOpt; iInd > 0; iInd--, hCollisionNode++)
    {
        HIE_tdstSuperObject_* hSectorSO = hCollisionNode->hPointerOfSectorSO;
        hSectorObject = hSectorSO->hLinkedObject.p_stSector;
        if (!hSectorObject->xVirtual && SECT_M_bIsInBorderBox(_p_stAfterAbsolutePosition, hSectorObject))
        {
            *_p_hSectorSOWhereIWas = hSectorSO;
            return;
        }
    }
    *_p_hSectorSOWhereIWas = SECT_fn_hResearchInWhatSectorIAm(param0->hFatherDyn, _p_stAfterAbsolutePosition);
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\SCT\Sector.c lines 480–481 */
void SECT_fn_vIsolateCharListNode(SECT_tdstListOfSOCharacters_* hNode)
{
    if (hNode->hNextBrotherDyn) hNode->hNextBrotherDyn->hPrevBrotherDyn = hNode->hPrevBrotherDyn; if (hNode->hPrevBrotherDyn) hNode->hPrevBrotherDyn->hNextBrotherDyn = hNode->hNextBrotherDyn; if (hNode->hFatherDyn) { hNode->hFatherDyn->lNumberOfElementsDyn--; if (hNode->hFatherDyn->hFirstElementDyn == hNode) hNode->hFatherDyn->hFirstElementDyn = hNode->hNextBrotherDyn; if (hNode->hFatherDyn->hLastElementDyn == hNode) hNode->hFatherDyn->hLastElementDyn = hNode->hPrevBrotherDyn; } hNode->hNextBrotherDyn = NULL; hNode->hPrevBrotherDyn = NULL; hNode->hFatherDyn = NULL;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\SCT\Sector.c lines 486–487 */
void SECT_fn_vAddTailCharListNode(HIE_tdstSuperObject_* hSector, SECT_tdstListOfSOCharacters_* hNode)
{
    if (hNode->hNextBrotherDyn) hNode->hNextBrotherDyn->hPrevBrotherDyn = hNode->hPrevBrotherDyn; if (hNode->hPrevBrotherDyn) hNode->hPrevBrotherDyn->hNextBrotherDyn = hNode->hNextBrotherDyn; if (hNode->hFatherDyn) { hNode->hFatherDyn->lNumberOfElementsDyn--; if (hNode->hFatherDyn->hFirstElementDyn == hNode) hNode->hFatherDyn->hFirstElementDyn = hNode->hNextBrotherDyn; if (hNode->hFatherDyn->hLastElementDyn == hNode) hNode->hFatherDyn->hLastElementDyn = hNode->hPrevBrotherDyn; } hNode->hNextBrotherDyn = NULL; hNode->hPrevBrotherDyn = NULL; hNode->hFatherDyn = NULL; hNode->hNextBrotherDyn = NULL; hNode->hPrevBrotherDyn = hSector->hLinkedObject.p_stSector->stListOfCharacters.hLastElementDyn; hNode->hFatherDyn = &hSector->hLinkedObject.p_stSector->stListOfCharacters; if (hSector->hLinkedObject.p_stSector->stListOfCharacters.hFirstElementDyn == NULL) hSector->hLinkedObject.p_stSector->stListOfCharacters.hFirstElementDyn = hNode; else hSector->hLinkedObject.p_stSector->stListOfCharacters.hLastElementDyn->hNextBrotherDyn = hNode; hSector->hLinkedObject.p_stSector->stListOfCharacters.hLastElementDyn = hNode; hSector->hLinkedObject.p_stSector->stListOfCharacters.lNumberOfElementsDyn++;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\SCT\Sector.c lines 492–493 */
void SECT_fn_vAddHeadCharListNode(HIE_tdstSuperObject_* hSector, SECT_tdstListOfSOCharacters_* hNode)
{
    if (hNode->hNextBrotherDyn) hNode->hNextBrotherDyn->hPrevBrotherDyn = hNode->hPrevBrotherDyn; if (hNode->hPrevBrotherDyn) hNode->hPrevBrotherDyn->hNextBrotherDyn = hNode->hNextBrotherDyn; if (hNode->hFatherDyn) { hNode->hFatherDyn->lNumberOfElementsDyn--; if (hNode->hFatherDyn->hFirstElementDyn == hNode) hNode->hFatherDyn->hFirstElementDyn = hNode->hNextBrotherDyn; if (hNode->hFatherDyn->hLastElementDyn == hNode) hNode->hFatherDyn->hLastElementDyn = hNode->hPrevBrotherDyn; } hNode->hNextBrotherDyn = NULL; hNode->hPrevBrotherDyn = NULL; hNode->hFatherDyn = NULL; hNode->hPrevBrotherDyn = NULL; hNode->hNextBrotherDyn = hSector->hLinkedObject.p_stSector->stListOfCharacters.hFirstElementDyn; hNode->hFatherDyn = &hSector->hLinkedObject.p_stSector->stListOfCharacters; if (hSector->hLinkedObject.p_stSector->stListOfCharacters.hLastElementDyn == NULL) hSector->hLinkedObject.p_stSector->stListOfCharacters.hLastElementDyn = hNode; else hSector->hLinkedObject.p_stSector->stListOfCharacters.hFirstElementDyn->hPrevBrotherDyn = hNode; hSector->hLinkedObject.p_stSector->stListOfCharacters.hFirstElementDyn = hNode; hSector->hLinkedObject.p_stSector->stListOfCharacters.lNumberOfElementsDyn++;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\SCT\Sector.c lines 498–499 */
void SECT_fn_vIsolateDNMLightsListNode(SECT_tdstListOfDNMLights_* hNode)
{
    if (hNode->hNextBrotherDyn) hNode->hNextBrotherDyn->hPrevBrotherDyn = hNode->hPrevBrotherDyn; if (hNode->hPrevBrotherDyn) hNode->hPrevBrotherDyn->hNextBrotherDyn = hNode->hNextBrotherDyn; if (hNode->hFatherDyn) { hNode->hFatherDyn->lNumberOfElementsDyn--; if (hNode->hFatherDyn->hFirstElementDyn == hNode) hNode->hFatherDyn->hFirstElementDyn = hNode->hNextBrotherDyn; if (hNode->hFatherDyn->hLastElementDyn == hNode) hNode->hFatherDyn->hLastElementDyn = hNode->hPrevBrotherDyn; } hNode->hNextBrotherDyn = NULL; hNode->hPrevBrotherDyn = NULL; hNode->hFatherDyn = NULL;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\SCT\Sector.c lines 504–505 */
void SECT_fn_vAddTailDNMLightsListNode(HIE_tdstSuperObject_* hSector, SECT_tdstListOfDNMLights_* hNode)
{
    if (hNode->hNextBrotherDyn) hNode->hNextBrotherDyn->hPrevBrotherDyn = hNode->hPrevBrotherDyn; if (hNode->hPrevBrotherDyn) hNode->hPrevBrotherDyn->hNextBrotherDyn = hNode->hNextBrotherDyn; if (hNode->hFatherDyn) { hNode->hFatherDyn->lNumberOfElementsDyn--; if (hNode->hFatherDyn->hFirstElementDyn == hNode) hNode->hFatherDyn->hFirstElementDyn = hNode->hNextBrotherDyn; if (hNode->hFatherDyn->hLastElementDyn == hNode) hNode->hFatherDyn->hLastElementDyn = hNode->hPrevBrotherDyn; } hNode->hNextBrotherDyn = NULL; hNode->hPrevBrotherDyn = NULL; hNode->hFatherDyn = NULL; hNode->hNextBrotherDyn = NULL; hNode->hPrevBrotherDyn = hSector->hLinkedObject.p_stSector->stListOfDNMLights.hLastElementDyn; hNode->hFatherDyn = &hSector->hLinkedObject.p_stSector->stListOfDNMLights; if (hSector->hLinkedObject.p_stSector->stListOfDNMLights.hFirstElementDyn == NULL) hSector->hLinkedObject.p_stSector->stListOfDNMLights.hFirstElementDyn = hNode; else hSector->hLinkedObject.p_stSector->stListOfDNMLights.hLastElementDyn->hNextBrotherDyn = hNode; hSector->hLinkedObject.p_stSector->stListOfDNMLights.hLastElementDyn = hNode; hSector->hLinkedObject.p_stSector->stListOfDNMLights.lNumberOfElementsDyn++;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\SCT\Sector.c lines 884–885 */
unsigned char SECT_fn_bIsThisSectorVirtual(HIE_tdstSuperObject_* _hSprObjSector)
{
    return ((SECT_tdstSector_ *)_hSprObjSector->hLinkedObject.p_stSector)->xVirtual;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\SCT\Sector.c lines 894–895 */
char fn_cGetSectorCameraType(HIE_tdstSuperObject_* _hSprObjSector)
{
    return ((SECT_tdstSector_ *)_hSprObjSector->hLinkedObject.p_stSector)->cCameraType;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\SCT\Sector.c lines 905–936 */
int SECT_fn_cSetWantedActivity(HIE_tdstSuperObject_* _hSectorObject, char _cWantedActivity)
{
    SECT_tdstSector_* hSector;

    hSector = _hSectorObject->hLinkedObject.p_stSector;
    if (_cWantedActivity == -1)
        return 0;
    if (hSector->cWantedActivity == _cWantedActivity)
        return 0;
    switch (hSector->cWantedActivity)
    {
    case -1:
        hSector->cWantedActivity = _cWantedActivity;
        break;
    case 0:
        if (_cWantedActivity == 1)
        {
            hSector->cWantedActivity = _cWantedActivity;
        }
        break;
    }
    if (_cWantedActivity == 1 && !hSector->ucInList)
    {
        SECT_fn_vAddSectorInList(_hSectorObject);
    }
    return 1;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\SCT\Sector.c lines 941–946 */
#pragma auto_inline on
int SECT_fn_bIsSectorNewlyActive(HIE_tdstSuperObject_* _hSectorObject)
{
    SECT_tdstSector_* param0 = _hSectorObject->hLinkedObject.p_stSector;
    return (param0->cWantedActivity == 1) && (param0->cCurrentActivity != param0->cWantedActivity);
}
#pragma auto_inline reset

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\SCT\Sector.c lines 951–956 */
#pragma auto_inline on
int SECT_fn_bIsSectorNewlyInactive(HIE_tdstSuperObject_* _hSectorObject)
{
    SECT_tdstSector_* param0 = _hSectorObject->hLinkedObject.p_stSector;
    return (param0->cWantedActivity == 0) && (param0->cCurrentActivity != param0->cWantedActivity);
}
#pragma auto_inline reset

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\SCT\Sector.c lines 960–982 */
HIE_tdstSuperObject_* SECT_fn_hResolveSectorNextActivity(HIE_tdstSuperObject_* _hSectorObject)
{
    SECT_tdstSector_* hSector;
    HIE_tdstSuperObject_* hNextSector;

    hSector = _hSectorObject->hLinkedObject.p_stSector;
    if (!hSector->ucInList)
        return NULL;
    hNextSector = hSector->h_NextSectorInList;
    if (SECT_fn_bIsSectorNewlyActive(_hSectorObject))
        SECT_fn_vActivateSector(_hSectorObject);
    else if (SECT_fn_bIsSectorNewlyInactive(_hSectorObject))
    {
        SECT_fn_vDesactivateSector(_hSectorObject);
        SECT_fn_vRemoveSectorFromList(_hSectorObject);
    }
    hSector->cWantedActivity = -1;
    return hNextSector;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\SCT\Sector.c lines 993–1002 */
void SECT_fn_vInitActivationSector(HIE_tdstSuperObject_* hSectorRoot)
{
    HIE_tdstSuperObject_* hCurrentSector;
    SECT_tdstSector_* param0;

    hCurrentSector = hSectorRoot->hFirstElementDyn;
    if (hCurrentSector)
    {
        do
        {
            param0 = hCurrentSector->hLinkedObject.p_stSector;
            param0->cCurrentActivity = -1;
            param0->ucInList = 0;
            param0->h_PreviousSectorInList = 0;
            param0->h_NextSectorInList = 0;
            hCurrentSector = hCurrentSector->hNextBrotherDyn;
        } while (hCurrentSector);
    }
    SECT_fnvInitGlobalsForActivity();
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\SCT\Sector.c lines 1013–1014 */
float fn_xGetSectorZFar(HIE_tdstSuperObject_* _hSprObjSector)
{
    return ((SECT_tdstSector_ *)_hSprObjSector->hLinkedObject.p_stSector)->xZFar;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\SCT\Sector.c lines 1019–1019 */
MTH3D_tdstVector_* SECT_fn_p_stGetMinPointInBorder(SECT_tdstSector_* _hSector)
{
    return &_hSector->stMinMaxPoints[0];
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\SCT\Sector.c lines 1025–1025 */
MTH3D_tdstVector_* SECT_fn_p_stGetMaxPointInBorder(SECT_tdstSector_* _hSector)
{
    return &_hSector->stMinMaxPoints[1];
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\SCT\Sector.c lines 85–140 */
#pragma push
#pragma optimization_level 4
void SCT_fn_vGetSymMatrixOfCameraInMirror(MAT_tdstTransformation_* hMatrixOfCamera, MAT_tdstTransformation_* hMatrixOfSymCamera, MTH3D_tdstVector_* pstGlobalPositionOfSymCamera, MTH3D_tdstVector_* pstGlobalNormalOfMirror, MTH3D_tdstVector_* pstGlobalPointOfMirror)
{
    MAT_tdstTransformation_ stGlobalMatrixOfCamera;
    MAT_tdstTransformation_ stMulMatrixScale;
    MAT_tdstTransformation_ stTempMatrixForMultiplication;
    MTH3D_tdstVector_ stTransVector;
    float xTemp;
    MTH3D_tdstVector_ stTransVectorOfCamera;
    MTH3D_tdstVector_ pstModuleAxes[3];
    float a22;
    float a33;
    float a12;
    float a13;
    float a23;

    /* Compute the global matrix of the camera */
    MAT_fn_vSetIdentity(&stGlobalMatrixOfCamera);
    MAT_fn_vInvert(&stGlobalMatrixOfCamera, hMatrixOfCamera);

    /* Compute the symmetry matrix */
    MAT_fn_vSetIdentity(&stMulMatrixScale);

    a22 = 1.0f - 2.0f * (pstGlobalNormalOfMirror->xY * pstGlobalNormalOfMirror->xY);
    a33 = 1.0f - 2.0f * (pstGlobalNormalOfMirror->xZ * pstGlobalNormalOfMirror->xZ);
    a12 = -2.0f * (pstGlobalNormalOfMirror->xX * pstGlobalNormalOfMirror->xY);
    a13 = -2.0f * (pstGlobalNormalOfMirror->xX * pstGlobalNormalOfMirror->xZ);
    a23 = -2.0f * (pstGlobalNormalOfMirror->xY * pstGlobalNormalOfMirror->xZ);

    MTH3D_M_vSetVectorElements(&pstModuleAxes[0], 1.0f - 2.0f * (pstGlobalNormalOfMirror->xX * pstGlobalNormalOfMirror->xX), a12, a13);
    MTH3D_M_vSetVectorElements(&pstModuleAxes[1], a12, a22, a23);
    MTH3D_M_vSetVectorElements(&pstModuleAxes[2], a13, a23, a33);

    MAT_fn_vSetRotationVectors(&stMulMatrixScale, &pstModuleAxes[0], &pstModuleAxes[1], &pstModuleAxes[2]);

    MAT_M_vGetTranslation(&stGlobalMatrixOfCamera, &stTransVectorOfCamera);
    MTH3D_M_vSubVector(&stTransVector, &stTransVectorOfCamera, pstGlobalPointOfMirror);

    xTemp = -2.0f * MTH3D_M_xDotProductVector(&stTransVector, pstGlobalNormalOfMirror);

    MTH3D_M_vMulScalarVector(&stTransVector, xTemp, pstGlobalNormalOfMirror);

    MTH3D_M_vAddVector(&stTransVector, &stTransVector, &stTransVectorOfCamera);

    stTempMatrixForMultiplication = stGlobalMatrixOfCamera;
    MAT_fn_vCompose(&stGlobalMatrixOfCamera, &stMulMatrixScale, &stTempMatrixForMultiplication);

    MAT_M_vSetTranslation(&stGlobalMatrixOfCamera, &stTransVector);
    *(int*)&pstGlobalPositionOfSymCamera->xX = ((int*)&stTransVector)[0]; *(int*)&pstGlobalPositionOfSymCamera->xY = ((int*)&stTransVector)[1]; *(int*)&pstGlobalPositionOfSymCamera->xZ = ((int*)&stTransVector)[2];

    MAT_fn_vSetIdentity(hMatrixOfSymCamera);
    MAT_fn_vInvert(hMatrixOfSymCamera, &stGlobalMatrixOfCamera);
}
#pragma pop
