/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\ConvVar.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>
#include "r3/AI.h"
#include "r3/CINE.h"
#include "r3/COL.h"
#include "r3/ENG.h"
#include "r3/GEO.h"
#include "r3/GMT.h"
#include "r3/HIE.h"
#include "r3/LST2.h"
#include "r3/MAT.h"
#include "r3/MOR.h"
#include "r3/MTH.h"
#include "r3/SECT.h"
#include "r3/WP.h"

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct GLI_tdstLight_ GLI_tdstLight_;
typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct GLI_tdstTexture_ GLI_tdstTexture_;
typedef struct IPO_tdstInstanciatedPhysicalObject_ IPO_tdstInstanciatedPhysicalObject_;
typedef struct IPT_tdstEntryElement_ IPT_tdstEntryElement_;
typedef struct WP_tdstListOfArc_ WP_tdstListOfArc_;
typedef struct WP_tdstWayPoint_ WP_tdstWayPoint_;
typedef struct _SND_tdstBlockEvent _SND_tdstBlockEvent;
typedef struct tdstCollSet_ tdstCollSet_;
typedef struct tdstDynam_ tdstDynam_;
typedef struct tdstLipsSynchroTable_ tdstLipsSynchroTable_;
typedef struct tdstMSLight_ tdstMSLight_;
typedef struct tdstMSWay_ tdstMSWay_;
typedef struct tdstMicro_ tdstMicro_;
typedef struct tdstObjectsTablesList_ tdstObjectsTablesList_;
typedef struct tdstParticleGenerator_ tdstParticleGenerator_;
typedef struct tdstPhysicalCollSet_ tdstPhysicalCollSet_;
typedef struct tdstSectInfo_ tdstSectInfo_;
typedef struct tdstSuperObjectLinks_ tdstSuperObjectLinks_;
typedef struct anon_1 anon_1;
typedef struct tdstGetSetParam_ tdstGetSetParam_;
typedef union anon_0 anon_0;
typedef struct tdstNodeInterpret_ tdstNodeInterpret_;
typedef struct tdstSaveTypeEntry_ tdstSaveTypeEntry_;
typedef struct tdstInitTypeEntry_ tdstInitTypeEntry_;
typedef struct tdstDsgVarTypeTableEntry_ tdstDsgVarTypeTableEntry_;

struct anon_1 {
    tduGetSetParam_ uParam; /* +0x0 */
};

struct tdstGetSetParam_ {
    anon_1 uDummy; /* +0x0 */
    tdeVariableType_ eType; /* +0xc */
};

union anon_0 {
    tduIdInterpret_ uId; /* +0x0 */
    tduGetSetParamForNode_ uParam; /* +0x0 */
};

struct tdstNodeInterpret_ {
    anon_0 uDummy; /* +0x0 */
    unsigned short uwNodeToSkip; /* +0x4 */
    unsigned char ucDepth; /* +0x6 */
    unsigned char eType; /* +0x7 */
};

struct tdstSaveTypeEntry_ {
    unsigned short eFlags; /* +0x0 */
};

struct tdstInitTypeEntry_ {
    tdeObjectTreeInit_ eFlags; /* +0x0 */
};

struct tdstDsgVarTypeTableEntry_ {
    tdeVariableType_ eVariableType; /* +0x0 */
    unsigned char (*p_fn_ucGetDsgVarFunction)(void*, unsigned char, tdstGetSetParam_*); /* +0x4 */
    unsigned char (*p_fn_ucSetDsgVarFunction)(void*, unsigned char, tdstGetSetParam_*); /* +0x8 */
};

/* Get/set prototypes (one pair per distinct table entry, in table order). */
unsigned char fn_ucGetDsgVarBoolean(void*, unsigned char, tdstGetSetParam_*);
unsigned char fn_ucSetDsgVarBoolean(void*, unsigned char, tdstGetSetParam_*);
unsigned char fn_ucGetDsgVar_128To127(void*, unsigned char, tdstGetSetParam_*);
unsigned char fn_ucSetDsgVar_128To127(void*, unsigned char, tdstGetSetParam_*);
unsigned char fn_ucGetDsgVar0To255(void*, unsigned char, tdstGetSetParam_*);
unsigned char fn_ucSetDsgVar0To255(void*, unsigned char, tdstGetSetParam_*);
unsigned char fn_ucGetDsgVar_32768To32767(void*, unsigned char, tdstGetSetParam_*);
unsigned char fn_ucSetDsgVar_32768To32767(void*, unsigned char, tdstGetSetParam_*);
unsigned char fn_ucGetDsgVar0To65535(void*, unsigned char, tdstGetSetParam_*);
unsigned char fn_ucSetDsgVar0To65535(void*, unsigned char, tdstGetSetParam_*);
unsigned char fn_ucGetDsgVarInteger(void*, unsigned char, tdstGetSetParam_*);
unsigned char fn_ucSetDsgVarInteger(void*, unsigned char, tdstGetSetParam_*);
unsigned char fn_ucGetDsgVarPositiveInteger(void*, unsigned char, tdstGetSetParam_*);
unsigned char fn_ucSetDsgVarPositiveInteger(void*, unsigned char, tdstGetSetParam_*);
unsigned char fn_ucGetDsgVarFloat(void*, unsigned char, tdstGetSetParam_*);
unsigned char fn_ucSetDsgVarFloat(void*, unsigned char, tdstGetSetParam_*);
unsigned char fn_ucGetDsgVarVector(void*, unsigned char, tdstGetSetParam_*);
unsigned char fn_ucSetDsgVarVector(void*, unsigned char, tdstGetSetParam_*);
unsigned char fn_ucGetDsgVarList(void*, unsigned char, tdstGetSetParam_*);
unsigned char fn_ucSetDsgVarList(void*, unsigned char, tdstGetSetParam_*);
unsigned char fn_ucGetDsgVarComport(void*, unsigned char, tdstGetSetParam_*);
unsigned char fn_ucSetDsgVarComport(void*, unsigned char, tdstGetSetParam_*);
unsigned char fn_ucGetDsgVarAction(void*, unsigned char, tdstGetSetParam_*);
unsigned char fn_ucSetDsgVarAction(void*, unsigned char, tdstGetSetParam_*);
unsigned char fn_ucGetDsgVarCaps(void*, unsigned char, tdstGetSetParam_*);
unsigned char fn_ucSetDsgVarCaps(void*, unsigned char, tdstGetSetParam_*);
unsigned char fn_ucGetDsgVarInput(void*, unsigned char, tdstGetSetParam_*);
unsigned char fn_ucSetDsgVarInput(void*, unsigned char, tdstGetSetParam_*);
unsigned char fn_ucGetDsgVarSoundEvent(void*, unsigned char, tdstGetSetParam_*);
unsigned char fn_ucSetDsgVarSoundEvent(void*, unsigned char, tdstGetSetParam_*);
unsigned char fn_ucGetDsgVarLight(void*, unsigned char, tdstGetSetParam_*);
unsigned char fn_ucSetDsgVarLight(void*, unsigned char, tdstGetSetParam_*);
unsigned char fn_ucGetDsgVarGameMaterial(void*, unsigned char, tdstGetSetParam_*);
unsigned char fn_ucSetDsgVarGameMaterial(void*, unsigned char, tdstGetSetParam_*);
unsigned char fn_ucGetDsgVarVisualMaterial(void*, unsigned char, tdstGetSetParam_*);
unsigned char fn_ucSetDsgVarVisualMaterial(void*, unsigned char, tdstGetSetParam_*);
unsigned char fn_ucGetDsgVarPerso(void*, unsigned char, tdstGetSetParam_*);
unsigned char fn_ucSetDsgVarPerso(void*, unsigned char, tdstGetSetParam_*);
unsigned char fn_ucGetDsgVarWayPoint(void*, unsigned char, tdstGetSetParam_*);
unsigned char fn_ucSetDsgVarWayPoint(void*, unsigned char, tdstGetSetParam_*);
unsigned char fn_ucGetDsgVarGraph(void*, unsigned char, tdstGetSetParam_*);
unsigned char fn_ucSetDsgVarGraph(void*, unsigned char, tdstGetSetParam_*);
unsigned char fn_ucGetDsgVarText(void*, unsigned char, tdstGetSetParam_*);
unsigned char fn_ucSetDsgVarText(void*, unsigned char, tdstGetSetParam_*);
unsigned char fn_ucGetDsgVarSuperObject(void*, unsigned char, tdstGetSetParam_*);
unsigned char fn_ucSetDsgVarSuperObject(void*, unsigned char, tdstGetSetParam_*);
unsigned char fn_ucGetDsgVarSOLinks(void*, unsigned char, tdstGetSetParam_*);
unsigned char fn_ucSetDsgVarSOLinks(void*, unsigned char, tdstGetSetParam_*);
unsigned char fn_ucGetDsgVarArray(void*, unsigned char, tdstGetSetParam_*);
unsigned char fn_ucSetDsgVarArray(void*, unsigned char, tdstGetSetParam_*);

static tdstDsgVarTypeTableEntry_ a_stDsgVarTypeTable[35] = {
    { E_vt_Boolean, fn_ucGetDsgVarBoolean, fn_ucSetDsgVarBoolean }, /* eDsgVarType_Boolean */
    { E_vt__128To127, fn_ucGetDsgVar_128To127, fn_ucSetDsgVar_128To127 }, /* eDsgVarType__128To127 */
    { E_vt_0To255, fn_ucGetDsgVar0To255, fn_ucSetDsgVar0To255 }, /* eDsgVarType_0To255 */
    { E_vt__32768To32767, fn_ucGetDsgVar_32768To32767, fn_ucSetDsgVar_32768To32767 }, /* eDsgVarType__32768To32767 */
    { E_vt_0To65535, fn_ucGetDsgVar0To65535, fn_ucSetDsgVar0To65535 }, /* eDsgVarType_0To65535 */
    { E_vt_Integer, fn_ucGetDsgVarInteger, fn_ucSetDsgVarInteger }, /* eDsgVarType_Integer */
    { E_vt_PositiveInteger, fn_ucGetDsgVarPositiveInteger, fn_ucSetDsgVarPositiveInteger }, /* eDsgVarType_PositiveInteger */
    { E_vt_Float, fn_ucGetDsgVarFloat, fn_ucSetDsgVarFloat }, /* eDsgVarType_Float */
    { E_vt_Vector, fn_ucGetDsgVarVector, fn_ucSetDsgVarVector }, /* eDsgVarType_Vector */
    { E_vt_List, fn_ucGetDsgVarList, fn_ucSetDsgVarList }, /* eDsgVarType_List */
    { E_vt_Comport, fn_ucGetDsgVarComport, fn_ucSetDsgVarComport }, /* eDsgVarType_Comport */
    { E_vt_Action, fn_ucGetDsgVarAction, fn_ucSetDsgVarAction }, /* eDsgVarType_Action */
    { E_vt_Caps, fn_ucGetDsgVarCaps, fn_ucSetDsgVarCaps }, /* eDsgVarType_Caps */
    { E_vt_Button, fn_ucGetDsgVarInput, fn_ucSetDsgVarInput }, /* eDsgVarType_Input */
    { E_vt_SoundEvent, fn_ucGetDsgVarSoundEvent, fn_ucSetDsgVarSoundEvent }, /* eDsgVarType_SoundEvent */
    { E_vt_Light, fn_ucGetDsgVarLight, fn_ucSetDsgVarLight }, /* eDsgVarType_Light */
    { E_vt_GameMaterial, fn_ucGetDsgVarGameMaterial, fn_ucSetDsgVarGameMaterial }, /* eDsgVarType_GameMaterial */
    { E_vt_VisualMaterial, fn_ucGetDsgVarVisualMaterial, fn_ucSetDsgVarVisualMaterial }, /* eDsgVarType_VisualMaterial */
    { E_vt_Perso, fn_ucGetDsgVarPerso, fn_ucSetDsgVarPerso }, /* eDsgVarType_Perso */
    { E_vt_WayPoint, fn_ucGetDsgVarWayPoint, fn_ucSetDsgVarWayPoint }, /* eDsgVarType_WayPoint */
    { E_vt_Graph, fn_ucGetDsgVarGraph, fn_ucSetDsgVarGraph }, /* eDsgVarType_Graph */
    { E_vt_Text, fn_ucGetDsgVarText, fn_ucSetDsgVarText }, /* eDsgVarType_Text */
    { E_vt_SuperObject, fn_ucGetDsgVarSuperObject, fn_ucSetDsgVarSuperObject }, /* eDsgVarType_SuperObject */
    { E_vt_SOLinks, fn_ucGetDsgVarSOLinks, fn_ucSetDsgVarSOLinks }, /* eDsgVarType_SOLinks */
    { E_vt_Array, fn_ucGetDsgVarArray, fn_ucSetDsgVarArray }, /* eDsgVarType_IntegerArray */
    { E_vt_Array, fn_ucGetDsgVarArray, fn_ucSetDsgVarArray }, /* eDsgVarType_FloatArray */
    { E_vt_Array, fn_ucGetDsgVarArray, fn_ucSetDsgVarArray }, /* eDsgVarType_VectorArray */
    { E_vt_Array, fn_ucGetDsgVarArray, fn_ucSetDsgVarArray }, /* eDsgVarType_PersoArray */
    { E_vt_Array, fn_ucGetDsgVarArray, fn_ucSetDsgVarArray }, /* eDsgVarType_WayPointArray */
    { E_vt_Array, fn_ucGetDsgVarArray, fn_ucSetDsgVarArray }, /* eDsgVarType_GraphArray */
    { E_vt_Array, fn_ucGetDsgVarArray, fn_ucSetDsgVarArray }, /* eDsgVarType_TextArray */
    { E_vt_Array, fn_ucGetDsgVarArray, fn_ucSetDsgVarArray }, /* eDsgVarType_SuperObjectArray */
    { E_vt_Array, fn_ucGetDsgVarArray, fn_ucSetDsgVarArray }, /* eDsgVarType_SOLinksArray */
    { E_vt_Array, fn_ucGetDsgVarArray, fn_ucSetDsgVarArray }, /* eDsgVarType_SoundEventArray */
    { E_vt_Array, fn_ucGetDsgVarArray, fn_ucSetDsgVarArray }, /* eDsgVarType_VisualMatArray */
};
tdstSaveTypeEntry_ a_st_SaveTypeTable[3];
tdstInitTypeEntry_ a_st_InitTypeTable[4];

 
/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
tdeVariableType_ fn_GetDsgVarType(tdeDsgVarTypeId_ eDsgVarTypeId);
tdstNodeInterpret_* fn_p_stEvalDsgVarRef(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue);
unsigned char (*fn_p_fn_pGetDsgVarSetFunctionPtr(tdeDsgVarTypeId_ eDsgVarTypeId))(void*, unsigned char, tdstGetSetParam_*);
unsigned char (*fn_p_fn_pGetDsgVarGetFunctionPtr(tdeDsgVarTypeId_ eDsgVarTypeId))(void*, unsigned char, tdstGetSetParam_*);

unsigned char (*fn_p_fn_pGetDsgVarGetFunctionPtr(tdeDsgVarTypeId_ eDsgVarTypeId))(void*, unsigned char, tdstGetSetParam_*)
{
    return a_stDsgVarTypeTable[eDsgVarTypeId].p_fn_ucGetDsgVarFunction;
}

unsigned char (*fn_p_fn_pGetDsgVarSetFunctionPtr(tdeDsgVarTypeId_ eDsgVarTypeId))(void*, unsigned char, tdstGetSetParam_*)
{
    return a_stDsgVarTypeTable[eDsgVarTypeId].p_fn_ucSetDsgVarFunction;
}

tdstNodeInterpret_* fn_p_stEvalDsgVarRef(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    tdstDsgMem_* p_stDsgMem;
    tdstDsgVarInfo_* p_stDsgVarInfo;
    tdstDsgVarInfo_* p_stDsgVarTypeInfo;
    unsigned int ulOffsetInDsgMem;
    tdeDsgVarTypeId_ eDsgVarTypeId;

    p_stDsgMem = p_SuperObjPerso->hLinkedObject.p_stCharacter->h_Brain->p_stMind->p_stDsgMem;
    p_stDsgVarInfo = (*p_stDsgMem->p_p_stDsgVar)->p_stDsgVarInfo;
    p_stDsgVarTypeInfo = (tdstDsgVarInfo_ *)((char *)p_stDsgVarInfo + 4);
    ulOffsetInDsgMem = *(unsigned int *)((char *)p_stDsgVarInfo + p_stTree->uDummy.uParam.ucValue * 16);
    eDsgVarTypeId = *(tdeDsgVarTypeId_ *)((char *)p_stDsgVarTypeInfo + p_stTree->uDummy.uParam.ucValue * 16);
    a_stDsgVarTypeTable[eDsgVarTypeId].p_fn_ucGetDsgVarFunction(
        (char *)p_stDsgMem->p_cDsgMemBuffer + ulOffsetInDsgMem,
        0,
        p_stValue);
    return ++p_stTree;
}

tdeVariableType_ fn_GetDsgVarType(tdeDsgVarTypeId_ eDsgVarTypeId)
{
    return a_stDsgVarTypeTable[eDsgVarTypeId].eVariableType;
}
