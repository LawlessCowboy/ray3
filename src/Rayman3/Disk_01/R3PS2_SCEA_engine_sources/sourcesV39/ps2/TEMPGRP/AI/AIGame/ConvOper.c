/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\ConvOper.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>
#include "r3/AI.h"
#include "r3/CINE.h"
#include "r3/COL.h"
#include "r3/GMT.h"
#include "r3/MOR.h"
#include "r3/SECT.h"
#include "r3/WP.h"
#include "r3/HIE.h"

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct GLI_tdstLight_ GLI_tdstLight_;
typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct IPT_tdstEntryElement_ IPT_tdstEntryElement_;
typedef struct WP_tdstListOfArc_ WP_tdstListOfArc_;
typedef struct _SND_tdstBlockEvent _SND_tdstBlockEvent;
typedef struct tdstDynam_ tdstDynam_;
typedef struct tdstLipsSynchroTable_ tdstLipsSynchroTable_;
typedef struct tdstParticleGenerator_ tdstParticleGenerator_;
typedef struct tdstPhysicalCollSet_ tdstPhysicalCollSet_;
typedef struct tdstSuperObjectLinks_ tdstSuperObjectLinks_;
typedef struct tdstOperatorEntry_ tdstOperatorEntry_;
typedef union anon_0 anon_0;
typedef struct tdstNodeInterpret_ tdstNodeInterpret_;
typedef struct anon_1 anon_1;
typedef struct tdstGetSetParam_ tdstGetSetParam_;

struct tdstOperatorEntry_ {
    tdstNodeInterpret_* (*p_fn_p_stOperatorFunction)(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*); /* +0x0 */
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

struct anon_1 {
    tduGetSetParam_ uParam; /* +0x0 */
};

struct tdstGetSetParam_ {
    anon_1 uDummy; /* +0x0 */
    tdeVariableType_ eType; /* +0xc */
};

/* Operator prototypes (one per distinct table entry, in table order). */
tdstNodeInterpret_* fn_p_stScalarOperator(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stAffectOperator(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stDotOperator(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stVectorDotOperator(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stVectorOperator(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stVectorScalarOperator(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stUltraOperator(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stModelCastOperator(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stArrayOperator(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);

tdstOperatorEntry_ a_stOperatorTable[29] = {
    { fn_p_stScalarOperator }, /* eOperator_ScalarPlusScalar */
    { fn_p_stScalarOperator }, /* eOperator_ScalarMinusScalar */
    { fn_p_stScalarOperator }, /* eOperator_ScalarMulScalar */
    { fn_p_stScalarOperator }, /* eOperator_ScalarDivScalar */
    { fn_p_stScalarOperator }, /* eOperator_ScalarUnaryMinus */
    { fn_p_stScalarOperator }, /* eOperator_ScalarModulo */
    { fn_p_stAffectOperator }, /* eOperator_PlusAffect */
    { fn_p_stAffectOperator }, /* eOperator_MinusAffect */
    { fn_p_stAffectOperator }, /* eOperator_MulAffect */
    { fn_p_stAffectOperator }, /* eOperator_DivAffect */
    { fn_p_stAffectOperator }, /* eOperator_PlusPlusAffect */
    { fn_p_stAffectOperator }, /* eOperator_MinusMinusAffect */
    { fn_p_stAffectOperator }, /* eOperator_Affect */
    { fn_p_stDotOperator }, /* eOperator_Dot */
    { fn_p_stVectorDotOperator }, /* eOperator_GetVectorX */
    { fn_p_stVectorDotOperator }, /* eOperator_GetVectorY */
    { fn_p_stVectorDotOperator }, /* eOperator_GetVectorZ */
    { fn_p_stVectorOperator }, /* eOperator_VectorPlusVector */
    { fn_p_stVectorOperator }, /* eOperator_VectorMinusVector */
    { fn_p_stVectorOperator }, /* eOperator_VectorUnaryMinus */
    { fn_p_stVectorScalarOperator }, /* eOperator_VectorMulScalar */
    { fn_p_stVectorScalarOperator }, /* eOperator_VectorDivScalar */
    { fn_p_stAffectOperator }, /* eOperator_SetVectorX */
    { fn_p_stAffectOperator }, /* eOperator_SetVectorY */
    { fn_p_stAffectOperator }, /* eOperator_SetVectorZ */
    { fn_p_stUltraOperator }, /* eOperator_Ultra */
    { fn_p_stModelCastOperator }, /* eOperator_ModelCast */
    { fn_p_stArrayOperator }, /* eOperator_Array */
    { fn_p_stAffectOperator }, /* eOperator_AffectArray */
};

tdstNodeInterpret_* fn_p_stEvalOperator(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    a_stOperatorTable[p_stTree->uDummy.uId.eOperatorId].p_fn_p_stOperatorFunction(p_SuperObjPerso, (tdstNodeInterpret_ *)((unsigned char *)p_stTree + 8), p_stValue);
}
