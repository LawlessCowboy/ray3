/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\SCT\Sectdraw.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>
#include "r3/CINE.h"
#include "r3/COL.h"
#include "r3/GMT.h"
#include "r3/HIE.h"
#include "r3/SECT.h"
#include "r3/WP.h"

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct AI_tdstMind_ AI_tdstMind_;
typedef struct FIL_tdstFileNameList_ FIL_tdstFileNameList_;
typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct WP_tdstListOfArc_ WP_tdstListOfArc_;
typedef struct _SND_tdstBlockEvent _SND_tdstBlockEvent;
typedef struct tdstDynam_ tdstDynam_;
typedef struct tdstSuperObjectLinks_ tdstSuperObjectLinks_;

unsigned int g_bDisplayingActors;
HIE_tdstSuperObject_* g_pActorBeingDisplayed;
static int bNotCreateDefaultMaterial;
unsigned char g_ucSCTDisplaySectors;
tdstEngineStructure_ g_stEngineStructure;
unsigned char g_bInGameMenu;
volatile unsigned int SCT_g_DrawingMirrored;
char GLI_cGlobalFogIsOn;

extern HIE_tdstSuperObject_* SECT_g_hActiveSectorList_Head;
extern HIE_tdstSuperObject_* SECT_g_hActiveSectorList_Tail;
extern unsigned short SECT_g_uwActiveSectorList_NumberOfElements;

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void SECT_fn_vAddSectorInList(HIE_tdstSuperObject_* _hSectorSO);
void SCT_fn_vSendSectorWhereIAmToViewport(MTH3D_tdstVector_* _p_stAbsolutePositionOfCamera, GLD_tdstViewportAttributes_* _p_stVpt, HIE_tdstSuperObject_* _hSprObjSector, int _lDrawMask);
void SCT_fn_vSendSectorToViewportDynamic(MTH3D_tdstVector_* _p_stAbsolutePositionOfCamera, GLD_tdstViewportAttributes_* _p_stVpt, HIE_tdstSuperObject_* _hSprObjSector, int _lDrawMask, int _lCullingResult);
int SCT_fn_lSendSectorToViewportStatic(MTH3D_tdstVector_* _p_stAbsolutePositionOfCamera, GLD_tdstViewportAttributes_* _p_stVpt, HIE_tdstSuperObject_* _hSprObjSector, int _lDrawMask);
void SECT_fn_vSendFogToViewport(GLD_tdstViewportAttributes_* _p_stVpt, HIE_tdstSuperObject_* _hSprObjSector);
void SECT_fn_vSendDynamicLightsFromWhereIAmToViewport(GLD_tdstViewportAttributes_* _p_stVpt, HIE_tdstSuperObject_* _hSprObjSector);

/* Target writes COP0 register 24 (mtc0 zero, $24) several times; C cannot
 * express it. Spelled with the R5900 alias mtbpc, MWCC schedules it like an
 * ordinary instruction (delay slots, hazard nop) as retail did. */
inline void SCT_vClearCop0Register24Sched(void)
{
    asm { mtbpc zero }
}
/* The write placed right before a call has no hazard nop in the target, which
 * only the noreorder spelling reproduces. */
inline void SCT_vClearCop0Register24Open(void)
{
    asm {
    .set noreorder
    mtc0 zero, $24
    }
}
unsigned char fn_bIsTransitionInProgress(void);
void HIE_fn_vStartPS2MatStack(void);
void GLIPS2_vPrepareCullingForThisFrame(GLD_tdstViewportAttributes_* p_stVpt);
void GLI_vSetModifierIntensity(int lMul, int lAdd);
void SECT_fn_vSendDynamicLightsOfASector();
unsigned char HIE_fn_bInitCameraMatrixStack(GLD_tdstViewportAttributes_* _hVpt);
void GLI_vSetOptimizedSDC(int flag);
void GLI_vUpdateFogFromSector(SECT_tdstSector_* hSectorObject);
void GLI_vDMASendObject(unsigned int hSdl);
void GLI_vDMASendTransparentObject(unsigned int DisplayList);
void GLI_vClearListOfLightInViewport(GLD_tdstViewportAttributes_* p_stVpt);
int SCT_fn_lSendSectorToViewportStatic(MTH3D_tdstVector_* _p_stAbsolutePositionOfCamera, GLD_tdstViewportAttributes_* _p_stVpt, HIE_tdstSuperObject_* _hSprObjSector, int _lDrawMask);
void SCT_fn_vSendSectorToViewportDynamic(MTH3D_tdstVector_* _p_stAbsolutePositionOfCamera, GLD_tdstViewportAttributes_* _p_stVpt, HIE_tdstSuperObject_* _hSprObjSector, int _lDrawMask, int _lCullingResult);

/* Target +0x1d8 and +0x1f0 write COP0 register 24 (mtc0 zero, $24), which C
 * cannot express. Spelled with the R5900 alias mtbpc, MWCC schedules it like
 * an ordinary instruction (delay slots, hazard nop) as retail did. */
inline void SCT_vClearCop0Register24(void)
{
    asm {
    .set noreorder
    mtc0 zero, $24
    }
}
inline void SCT_vClearCop0Register24Sync(void)
{
    asm {
    .set noreorder
    mtc0 zero, $24
    nop
    }
}
unsigned int fn_ulStandardGameGetCustomBitsSO(HIE_tdstSuperObject_* hSupObj);
void GLIPS2_vPrepareDisplay(GLD_tdstViewportAttributes_* p_stVpt);
void GLI_vResetTableOfActiveLightsForChar(char _cValue);
unsigned char GLI_ucGetObjectLighted(GLI_tdstLight_* p_stLight);
void GLI_vAddLightToViewport(GLD_tdstViewportAttributes_* p_stVpt, GLI_tdstLight_* p_stLight);
void GLI_vPopLightsInViewport(int lUnused, unsigned int lNbLightsToPop);
float fn_xGetSectorZFar(HIE_tdstSuperObject_* _hSprObjSector);
void GEO_vSetZFar(float _xZ);
void GEO_vSetZFarTransparencyZone(float _xZ);
void GEO_xReinitZFarTransparencyLevel(void);
void HIE_fn_vSendCharacterToViewportPS2(GLD_tdstViewportAttributes_* _hVpt, HIE_tdstSuperObject_* _hSprObj, int _DrawMask, int _lCullingResult);
void SHW_fn_vDrawShadow(GLD_tdstViewportAttributes_* _p_stVpt, HIE_tdstSuperObject_* _hHandleOfCharacter, HIE_tdstSuperObject_* _hSprObjSector, int _lSectorDrawmask);
void SECT_fn_vSendFogToViewport(GLD_tdstViewportAttributes_* _p_stVpt, HIE_tdstSuperObject_* _hSprObjSector);

void GLI_vAddLightToViewport(GLD_tdstViewportAttributes_* p_stVpt, GLI_tdstLight_* p_stLight);

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void SECT_fn_vAddSectorInList(HIE_tdstSuperObject_* _hSectorSO);
void SECT_fn_vSendDynamicLightsFromWhereIAmToViewport(GLD_tdstViewportAttributes_* _p_stVpt, HIE_tdstSuperObject_* _hSprObjSector);
void SECT_fn_vSendFogToViewport(GLD_tdstViewportAttributes_* _p_stVpt, HIE_tdstSuperObject_* _hSprObjSector);
int SCT_fn_lSendSectorToViewportStatic(MTH3D_tdstVector_* _p_stAbsolutePositionOfCamera, GLD_tdstViewportAttributes_* _p_stVpt, HIE_tdstSuperObject_* _hSprObjSector, int _lDrawMask);
void SCT_fn_vSendSectorToViewportDynamic(MTH3D_tdstVector_* _p_stAbsolutePositionOfCamera, GLD_tdstViewportAttributes_* _p_stVpt, HIE_tdstSuperObject_* _hSprObjSector, int _lDrawMask, int _lCullingResult);
void SCT_fn_vSendSectorWhereIAmToViewport(MTH3D_tdstVector_* _p_stAbsolutePositionOfCamera, GLD_tdstViewportAttributes_* _p_stVpt, HIE_tdstSuperObject_* _hSprObjSector, int _lDrawMask);

#pragma auto_inline on
/* Old-style definition: callers pass a third argument it ignores. */
void SECT_fn_vSendDynamicLightsOfASector(_p_stVpt, _hSectorObject)
GLD_tdstViewportAttributes_* _p_stVpt;
SECT_tdstSector_* _hSectorObject;
{
    SECT_tdstListOfDNMLights_* hPrevDNMLightsElement;
    SECT_tdstListOfDNMLights_* hDNMLightsElement;

    hPrevDNMLightsElement = NULL;
    for (hDNMLightsElement = _hSectorObject->stListOfDNMLights.hFirstElementDyn; hDNMLightsElement; hDNMLightsElement = hDNMLightsElement->hNextBrotherDyn)
    {
        if (hDNMLightsElement == hPrevDNMLightsElement)
            break;
        GLI_vAddLightToViewport(_p_stVpt, hDNMLightsElement->hDNMLights);
        hPrevDNMLightsElement = hDNMLightsElement;
    }
}

void SECT_fn_vSendDynamicLightsFromWhereIAmToViewport(GLD_tdstViewportAttributes_* _p_stVpt, HIE_tdstSuperObject_* _hSprObjSector)
{
    SECT_tdstSector_* hSectorObject;
    SECT_tdstListOfSOSectorsInGraphicInteraction_* hGraphicInteractionChild;
    short xI;

    hSectorObject = _hSprObjSector->hLinkedObject.p_stSector;
    SECT_fn_vSendDynamicLightsOfASector(_p_stVpt, hSectorObject, 0);
    if (!fn_bIsTransitionInProgress())
    {
        hGraphicInteractionChild = hSectorObject->stListOfSectorsInGraphicInteraction.hFirstElementOpt;
        for (xI = 0; xI < hSectorObject->stListOfSectorsInGraphicInteraction.lNumberOfElementsOpt; xI++, hGraphicInteractionChild++)
        {
            SECT_fn_vSendDynamicLightsOfASector(_p_stVpt, hGraphicInteractionChild->hPointerOfSectorSO->hLinkedObject.p_stSector, 0);
        }
    }
}
#pragma auto_inline reset

void GLI_vFogOn(void);
void GLI_vFogOff(void);
unsigned short GLI_lGetLightType(GLI_tdstLight_* p_stLight);
void GLI_xGetLightColor(GLI_tdstLight_* p_stLight, GEO_tdstColor_* p_stColor);
float GLI_fn_xFogGetBlendNear(GLI_tdstLight_* p_stLight);
float GLI_fn_xFogGetNear(GLI_tdstLight_* p_stLight);
float GLI_fn_xFogGetBlendFar(GLI_tdstLight_* p_stLight);
float GLI_fn_xFogGetFar(GLI_tdstLight_* p_stLight);
float GLI_fn_xFogGetInfinite(GLI_tdstLight_* p_stLight);
void GLI_vSetFog2(float xBlendNear, float xNear, float xBlendFar, float xFar, float xInfinite, GEO_tdstColor_* p_stColor);
extern char GLI_cGlobalFogIsOn;
void SECT_fn_vSendFogToViewport(GLD_tdstViewportAttributes_* _p_stVpt, HIE_tdstSuperObject_* _hSprObjSector)
{
    GLI_tdstLight_* hStaticLight;
    short xI;
    SECT_tdstSector_* hSectorObject;
    GEO_tdstColor_ stColor;
    SECT_tdstListOfStaticLights_* hStaticLightsElement;

    if (GLI_cGlobalFogIsOn)
    {
        GLI_vFogOn();
        return;
    }
    hSectorObject = _hSprObjSector->hLinkedObject.p_stSector;
    for (hStaticLightsElement = hSectorObject->stListOfStaticLights.hFirstElementOpt, xI = 0; xI < hSectorObject->stListOfStaticLights.lNumberOfElementsOpt; xI++, hStaticLightsElement++)
    {
        hStaticLight = hStaticLightsElement->hStaticLights;
        if (GLI_lGetLightType(hStaticLight) == 6)
        {
            GLI_vFogOn();
            GLI_xGetLightColor(hStaticLight, &stColor);
            GLI_vSetFog2(GLI_fn_xFogGetBlendNear(hStaticLight), GLI_fn_xFogGetNear(hStaticLight), GLI_fn_xFogGetBlendFar(hStaticLight), GLI_fn_xFogGetFar(hStaticLight), GLI_fn_xFogGetInfinite(hStaticLight), &stColor);
            return;
        }
    }
    GLI_vFogOff();
}

MTH3D_tdstVector_* SECT_fn_p_stGetMinPointInBorder(SECT_tdstSector_* _hSector);
MTH3D_tdstVector_* SECT_fn_p_stGetMaxPointInBorder(SECT_tdstSector_* _hSector);
MTH3D_tdstVector_* COL_fn_pGetMinPointOfParallelBox(COL_tdstParallelBox_* _hBox);
MTH3D_tdstVector_* COL_fn_pGetMaxPointOfParallelBox(COL_tdstParallelBox_* _hBox);
int GEO_lCullingBox(GLD_tdstViewportAttributes_* p_stVpt, MTH3D_tdstVector_* p_stMin, MTH3D_tdstVector_* p_stMax, int _lCullingResult);
void HIE_fn_vSendStaticWorldToViewport(GLD_tdstViewportAttributes_* _hVpt, HIE_tdstSuperObject_* _hSprObj, int _DrawMask, int _lCullingResult);

/* R5900 absolute value: MWCC never emits abs.s from plain C. */
inline float SCT_M_xAbs(float x)
{
    float r = x;
    asm { abs.s r, r }
    return r;
}
#define SCT_M_lInOutMin(d) (((d) < 0.0f) ? 1 : -1)
#define SCT_M_lInOutMax(d) (((d) < 0.0f) ? -1 : 1)

int SCT_fn_lSendSectorToViewportStatic(MTH3D_tdstVector_* _p_stAbsolutePositionOfCamera, GLD_tdstViewportAttributes_* _p_stVpt, HIE_tdstSuperObject_* _hSprObjSector, int _lDrawMask)
{
    SECT_tdstSector_* hSectorObject;
    MTH3D_tdstVector_* p_stBdvMinPoint;
    MTH3D_tdstVector_* p_stBdvMaxPoint;
    MTH3D_tdstVector_* p_stBorderMinPoint;
    MTH3D_tdstVector_* p_stBorderMaxPoint;
    int lCullingResult;
    COL_tdstParallelBox_* hParallelBox;
    int lMinInOut;
    int lMaxInOut;

    hSectorObject = _hSprObjSector->hLinkedObject.p_stSector;
    SECT_fn_vSendFogToViewport(_p_stVpt, _hSprObjSector);
    hParallelBox = (COL_tdstParallelBox_*)_hSprObjSector->hVisualBoundingVolume;
    p_stBorderMinPoint = SECT_fn_p_stGetMinPointInBorder(hSectorObject);
    p_stBorderMaxPoint = SECT_fn_p_stGetMaxPointInBorder(hSectorObject);
    if (hParallelBox)
    {
        p_stBdvMinPoint = COL_fn_pGetMinPointOfParallelBox(hParallelBox);
        p_stBdvMaxPoint = COL_fn_pGetMaxPointOfParallelBox(hParallelBox);
        lCullingResult = GEO_lCullingBox(_p_stVpt, p_stBdvMinPoint, p_stBdvMaxPoint, 0);
        {
        MTH3D_tdstVector_ stMinDiff;
        MTH3D_tdstVector_ stMaxDiff;
        stMinDiff.xX = p_stBorderMinPoint->xX - p_stBdvMinPoint->xX; stMinDiff.xY = p_stBorderMinPoint->xY - p_stBdvMinPoint->xY; stMinDiff.xZ = p_stBorderMinPoint->xZ - p_stBdvMinPoint->xZ;
        stMaxDiff.xX = p_stBorderMaxPoint->xX - p_stBdvMaxPoint->xX; stMaxDiff.xY = p_stBorderMaxPoint->xY - p_stBdvMaxPoint->xY; stMaxDiff.xZ = p_stBorderMaxPoint->xZ - p_stBdvMaxPoint->xZ;
        if (!(SCT_M_xAbs(SCT_M_xAbs(stMinDiff.xX) + SCT_M_xAbs(stMinDiff.xY) + SCT_M_xAbs(stMinDiff.xZ)) < 0.01f
           && SCT_M_xAbs(SCT_M_xAbs(stMaxDiff.xX) + SCT_M_xAbs(stMaxDiff.xY) + SCT_M_xAbs(stMaxDiff.xZ)) < 0.01f))
        {
            lMinInOut = SCT_M_lInOutMin(stMinDiff.xZ) + (SCT_M_lInOutMin(stMinDiff.xX) + SCT_M_lInOutMin(stMinDiff.xY));
            if (lMinInOut == -3 || lMinInOut == 3)
                lMaxInOut = SCT_M_lInOutMax(stMaxDiff.xZ) + (SCT_M_lInOutMax(stMaxDiff.xX) + SCT_M_lInOutMax(stMaxDiff.xY));
            else
                lMaxInOut = 0;
            if (lMinInOut != lMaxInOut)
            {
                if (!lCullingResult)
                    lCullingResult = GEO_lCullingBox(_p_stVpt, p_stBorderMinPoint, p_stBorderMaxPoint, 0);
            }
            else if (lMinInOut > 0)
            {
                lCullingResult = GEO_lCullingBox(_p_stVpt, p_stBorderMinPoint, p_stBorderMaxPoint, 0);
            }
        }
        }
        if (lCullingResult || (unsigned char)((_hSprObjSector->ulFlags & 0x800) >> 10))
        {
            HIE_fn_vSendStaticWorldToViewport(_p_stVpt, _hSprObjSector, _lDrawMask, lCullingResult);
        }
    }
    else
    {
        lCullingResult = GEO_lCullingBox(_p_stVpt, p_stBorderMinPoint, p_stBorderMaxPoint, 0);
    }
    return lCullingResult;
}

/* Rayman 2 SECT_fn_xSendStaticLightsToViewportForChar, inlined: retail line
 * 587 covers the whole light loop and the debug record lists none of its
 * locals. */
inline void* HIE_fn_hGetSuperObjectObject(HIE_tdstSuperObject_* _hSuperObject)
{
    return _hSuperObject->hLinkedObject.p_stSector;
}
inline int HIE_fn_lGetSuperObjectDrawMask(HIE_tdstSuperObject_* _hSuperObject)
{
    return _hSuperObject->lDrawModeMask;
}
inline short SECT_fn_xSendStaticLightsToViewportForChar(GLD_tdstViewportAttributes_* _p_stVpt, HIE_tdstSuperObject_* _hSprObjSector, int _lCullingResult)
{
    short xI, xNotAdd = 0;
    SECT_tdstSector_* hSectorObject;
    SECT_tdstListOfStaticLights_* hStaticLightsElement;
    GLI_tdstLight_* hStaticLight;
    hSectorObject = (SECT_tdstSector_*)HIE_fn_hGetSuperObjectObject(_hSprObjSector);
    for (hStaticLightsElement = hSectorObject->stListOfStaticLights.hFirstElementOpt, xI = 0; xI < hSectorObject->stListOfStaticLights.lNumberOfElementsOpt; xI++, hStaticLightsElement = hStaticLightsElement + 1)
    {
        hStaticLight = hStaticLightsElement->hStaticLights;
        if (GLI_ucGetObjectLighted(hStaticLight) & 2)
        {
            GLI_vAddLightToViewport(_p_stVpt, hStaticLight);
            xNotAdd++;
        }
    }
    return xNotAdd;
}

/* Retail keeps the never-read character-loop xI++ (Rayman 2's
 * LST2_M_DynamicForEachElementOf counter), enters that loop jump-to-test,
 * colours _p_stVpt into s0 and lists lDrawmaskOfCharacter, hSectorObject and
 * xNbLights as coalesced (reg 2) in its debug: all of that comes from this
 * function being built at optimization level 2 with scheduling on (the same
 * code as level 4 with opt_loop_invariants and opt_strength_reduction off). */
#pragma push
#pragma optimization_level 2
#pragma schedule on
void SCT_fn_vSendSectorToViewportDynamic(MTH3D_tdstVector_* _p_stAbsolutePositionOfCamera, GLD_tdstViewportAttributes_* _p_stVpt, HIE_tdstSuperObject_* _hSprObjSector, int _lDrawMask, int _lCullingResult)
{
    short xI, xNbLights;
    SECT_tdstSector_* hSectorObject = (SECT_tdstSector_*)HIE_fn_hGetSuperObjectObject(_hSprObjSector);
    SECT_tdstListOfSOCharacters_* hCharacter;
    HIE_tdstSuperObject_* hCharacterSO;
    int lDrawmaskOfCharacter;
    unsigned int ulCustomBits;

    if (fn_bIsTransitionInProgress() && !_hSprObjSector->xTransition)
        return;
    GLIPS2_vPrepareDisplay(_p_stVpt);
    HIE_fn_vStartPS2MatStack();
    if ((_lCullingResult != 0) || (g_bInGameMenu))
    {
        GLI_vResetTableOfActiveLightsForChar(1);
        xNbLights = 0;
        SECT_fn_vSendFogToViewport(_p_stVpt, _hSprObjSector);
        if (((unsigned int)_lDrawMask & 0x8000) && (_hSprObjSector->lDrawModeMask & 0x8000))
        {
            xNbLights = SECT_fn_xSendStaticLightsToViewportForChar(_p_stVpt, _hSprObjSector, _lCullingResult);
        }
        {
            GEO_vSetZFar(fn_xGetSectorZFar(_hSprObjSector));
            GEO_vSetZFarTransparencyZone(0.0f);
            for (xI = 0, hCharacter = hSectorObject->stListOfCharacters.hFirstElementDyn; hCharacter != NULL; xI++, hCharacter = hCharacter->hNextBrotherDyn)
            {
                hCharacterSO = hCharacter->hPointerOfCharacter;
                lDrawmaskOfCharacter = HIE_fn_lGetSuperObjectDrawMask(hCharacterSO);
                ulCustomBits = fn_ulStandardGameGetCustomBitsSO(hCharacterSO);
                GEO_xReinitZFarTransparencyLevel();
                if ((!g_bInGameMenu) || (ulCustomBits & 0x100000))
                if (lDrawmaskOfCharacter & 0x200000)
                {
                    g_bDisplayingActors = 1;
                    g_pActorBeingDisplayed = hCharacterSO;
                    HIE_fn_vSendCharacterToViewportPS2(_p_stVpt, hCharacterSO, lDrawmaskOfCharacter & _lDrawMask, _lCullingResult);
                    g_bDisplayingActors = 0;
                    g_pActorBeingDisplayed = NULL;
                    if ((ulCustomBits & 0x100) && !fn_bIsTransitionInProgress())
                    {
                        SCT_vClearCop0Register24();
                        SHW_fn_vDrawShadow(_p_stVpt, hCharacterSO, _hSprObjSector, _lDrawMask);
                        SCT_vClearCop0Register24Sync();
                    }
                    /* Dead store, emits no code: any dead statement at the end of
                     * this block (the permuter's was an empty triple-&& if) gives
                     * retail's colouring, _hSprObjSector in s6 and the
                     * character-loop xI in s7; without it the two swap. */
                    hCharacterSO = NULL;
                }
            }
        }
        if (xNbLights)
            GLI_vPopLightsInViewport((int)_p_stVpt, (unsigned int)xNbLights);
    }
}
#pragma pop

#pragma opt_strength_reduction off
#pragma opt_lifetimes off
void SCT_fn_vSendSectorWhereIAmToViewport(MTH3D_tdstVector_* _p_stAbsolutePositionOfCamera, GLD_tdstViewportAttributes_* _p_stVpt, HIE_tdstSuperObject_* _hSprObjSector, int _lDrawMask)
{
    static char cDrawMap = 1;
    static char cDrawPerso = 1;
    int* a_lCullingResultArray;
    SECT_tdstSector_* hSectorObject;
    short xI;
    SECT_tdstListOfSOSectorsInGraphicInteraction_* hGraphicInteractionChild;
    SECT_tdstSector_* hNeighbourSectorObject;

    hSectorObject = _hSprObjSector->hLinkedObject.p_stSector;
    SCT_vClearCop0Register24Sched();
    GLIPS2_vPrepareCullingForThisFrame(_p_stVpt);
    HIE_fn_vStartPS2MatStack();
    GLI_vSetModifierIntensity(hSectorObject->lModifierMulIntensity, hSectorObject->lModifierAddIntensity);
    a_lCullingResultArray = (int*)__alloca(sizeof(int) * (hSectorObject->stListOfSectorsInGraphicInteraction.lNumberOfElementsOpt + 1));
    SECT_fn_vSendDynamicLightsFromWhereIAmToViewport(_p_stVpt, _hSprObjSector);
    SCT_vClearCop0Register24Sched();
    HIE_fn_bInitCameraMatrixStack(_p_stVpt);
    SCT_vClearCop0Register24Sched();
    if (cDrawMap)
    {
        if (!g_bInGameMenu)
        {
            SCT_vClearCop0Register24Sched();
            GLI_vSetOptimizedSDC(1);
            if (hSectorObject->FogIntensity == 0 || (!SCT_g_DrawingMirrored && hSectorObject->FogIntensity == 1) || (SCT_g_DrawingMirrored == 1 && ((volatile SECT_tdstSector_*)hSectorObject)->FogIntensity == 2))
            {
                GLI_vUpdateFogFromSector(hSectorObject);
                if (hSectorObject->glOpaqueDisplayList)
                    GLI_vDMASendObject(hSectorObject->glOpaqueDisplayList);
                if (hSectorObject->glTransparentDisplayList)
                    GLI_vDMASendTransparentObject(hSectorObject->glTransparentDisplayList);
            }
            if (!fn_bIsTransitionInProgress())
            {
                hGraphicInteractionChild = hSectorObject->stListOfSectorsInGraphicInteraction.hFirstElementOpt;
                for (xI = 0; xI < hSectorObject->stListOfSectorsInGraphicInteraction.lNumberOfElementsOpt; xI++)
                {
                    if (g_stEngineStructure.cCameraMode == 1 || hGraphicInteractionChild->cDisplayMode != 2)
                    {
                        hNeighbourSectorObject = hGraphicInteractionChild->hPointerOfSectorSO->hLinkedObject.p_stSector;
                        if (hNeighbourSectorObject)
                        {
                            if (hNeighbourSectorObject->FogIntensity == 0 || (!SCT_g_DrawingMirrored && hNeighbourSectorObject->FogIntensity == 1) || (SCT_g_DrawingMirrored == 1 && ((volatile SECT_tdstSector_*)hNeighbourSectorObject)->FogIntensity == 2))
                            {
                                GLI_vUpdateFogFromSector(hNeighbourSectorObject);
                                if (hNeighbourSectorObject->glOpaqueDisplayList)
                                    GLI_vDMASendObject(hNeighbourSectorObject->glOpaqueDisplayList);
                                if (hNeighbourSectorObject->glTransparentDisplayList)
                                    GLI_vDMASendTransparentObject(hNeighbourSectorObject->glTransparentDisplayList);
                            }
                        }
                    }
                    hGraphicInteractionChild++;
                }
            }
            GLI_vSetOptimizedSDC(0);
            SCT_vClearCop0Register24Sched();
            a_lCullingResultArray[0] = SCT_fn_lSendSectorToViewportStatic(_p_stAbsolutePositionOfCamera, _p_stVpt, _hSprObjSector, _lDrawMask);
        }
    }
    else
    {
        a_lCullingResultArray[0] = 0x40;
    }
    if (!g_bInGameMenu && !fn_bIsTransitionInProgress())
    {
        hGraphicInteractionChild = hSectorObject->stListOfSectorsInGraphicInteraction.hFirstElementOpt;
        for (xI = 0; xI < hSectorObject->stListOfSectorsInGraphicInteraction.lNumberOfElementsOpt; xI++)
        {
            if ((g_stEngineStructure.cCameraMode == 1 || hGraphicInteractionChild->cDisplayMode != 2) && cDrawMap)
                *(int*)((int)(a_lCullingResultArray + 1) + (int)((short)xI * sizeof(int))) = SCT_fn_lSendSectorToViewportStatic(_p_stAbsolutePositionOfCamera, _p_stVpt, hGraphicInteractionChild->hPointerOfSectorSO, _lDrawMask);
            hGraphicInteractionChild++;
        }
    }
    SCT_vClearCop0Register24Sched();
    SCT_vClearCop0Register24Sched();
    if (cDrawPerso)
        SCT_fn_vSendSectorToViewportDynamic(_p_stAbsolutePositionOfCamera, _p_stVpt, _hSprObjSector, _lDrawMask, a_lCullingResultArray[0]);
    if (!fn_bIsTransitionInProgress())
    {
        hGraphicInteractionChild = hSectorObject->stListOfSectorsInGraphicInteraction.hFirstElementOpt;
        for (xI = 0; xI < hSectorObject->stListOfSectorsInGraphicInteraction.lNumberOfElementsOpt; xI++)
        {
            if ((g_bInGameMenu || g_stEngineStructure.cCameraMode == 1 || hGraphicInteractionChild->cDisplayMode != 2) && cDrawPerso)
                SCT_fn_vSendSectorToViewportDynamic(_p_stAbsolutePositionOfCamera, _p_stVpt, hGraphicInteractionChild->hPointerOfSectorSO, _lDrawMask, *(int*)((int)(a_lCullingResultArray + 1) + (int)((short)xI * sizeof(int))));
            hGraphicInteractionChild++;
        }
    }
    GLI_vClearListOfLightInViewport(_p_stVpt);
    SCT_vClearCop0Register24Sched();
}
#pragma opt_strength_reduction reset
#pragma opt_lifetimes reset

void SECT_fn_vAddSectorInList(HIE_tdstSuperObject_* _hSectorSO)
{
    SECT_tdstSector_* hSector = _hSectorSO->hLinkedObject.p_stSector;

    if (!hSector->ucInList)
    {

        if (SECT_g_hActiveSectorList_Tail)
        {

            SECT_g_hActiveSectorList_Tail->hLinkedObject.p_stSector->h_NextSectorInList = _hSectorSO;
            hSector->h_PreviousSectorInList = SECT_g_hActiveSectorList_Tail;

            SECT_g_hActiveSectorList_Tail = _hSectorSO;
        }
        else
        {
            SECT_g_hActiveSectorList_Head = SECT_g_hActiveSectorList_Tail = _hSectorSO;
            hSector->h_PreviousSectorInList = NULL;
        }

        hSector->h_NextSectorInList = NULL;
        hSector->ucInList = 1;
        SECT_g_uwActiveSectorList_NumberOfElements++;
    }
}
