/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\ConvFild.c */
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
typedef struct anon_0 anon_0;
typedef struct tdstFieldTypeEntry_ tdstFieldTypeEntry_;
typedef struct tdstGetSetParam_ tdstGetSetParam_;
typedef union anon_1 anon_1;
typedef struct tdstNodeInterpret_ tdstNodeInterpret_;
typedef struct tdstFieldEntry_ tdstFieldEntry_;

typedef enum tdeFieldTypeId_ {
    eFieldType_Integer = 0,
    eFieldType_Float = 1,
    eFieldType_Vector = 2,
    eFieldType_Comport = 3,
    eFieldType_0To255 = 4,
    eNbFieldType = 5,
} tdeFieldTypeId_;

struct anon_0 {
    tduGetSetParam_ uParam; /* +0x0 */
};

struct tdstFieldTypeEntry_ {
    tdeVariableType_ eType; /* +0x0 */
    void (*fn_p_fn_vGetTypeFunction)(tdstGetSetParam_*); /* +0x4 */
    void (*fn_p_fn_vSetTypeFunction)(tdstGetSetParam_*); /* +0x8 */
};

struct tdstGetSetParam_ {
    anon_0 uDummy; /* +0x0 */
    tdeVariableType_ eType; /* +0xc */
};

union anon_1 {
    tduIdInterpret_ uId; /* +0x0 */
    tduGetSetParamForNode_ uParam; /* +0x0 */
};

struct tdstNodeInterpret_ {
    anon_1 uDummy; /* +0x0 */
    unsigned short uwNodeToSkip; /* +0x4 */
    unsigned char ucDepth; /* +0x6 */
    unsigned char eType; /* +0x7 */
};

struct tdstFieldEntry_ {
    tdeFieldTypeId_ eType; /* +0x0 */
    unsigned char (*p_fn_cGetFieldFunction)(HIE_tdstSuperObject_*, tdstGetSetParam_*); /* +0x4 */
    unsigned char (*p_fn_cSetFieldFunction)(HIE_tdstSuperObject_*, tdstGetSetParam_*); /* +0x8 */
};

/* Field get/set prototypes (in table order). */
unsigned char fn_ucGetFieldPosition(HIE_tdstSuperObject_*, tdstGetSetParam_*);
unsigned char fn_ucSetFieldDefaultFunction(HIE_tdstSuperObject_*, tdstGetSetParam_*);
unsigned char fn_ucGetFieldOrientation(HIE_tdstSuperObject_*, tdstGetSetParam_*);
unsigned char fn_ucSetFieldOrientation(HIE_tdstSuperObject_*, tdstGetSetParam_*);
unsigned char fn_ucGetFieldSpeed(HIE_tdstSuperObject_*, tdstGetSetParam_*);
unsigned char fn_ucGetFieldNormSpeed(HIE_tdstSuperObject_*, tdstGetSetParam_*);
unsigned char fn_ucGetFieldAbsoluteAxisX(HIE_tdstSuperObject_*, tdstGetSetParam_*);
unsigned char fn_ucGetFieldAbsoluteAxisY(HIE_tdstSuperObject_*, tdstGetSetParam_*);
unsigned char fn_ucGetFieldAbsoluteAxisZ(HIE_tdstSuperObject_*, tdstGetSetParam_*);
unsigned char fn_ucGetFieldPrevComportIntell(HIE_tdstSuperObject_*, tdstGetSetParam_*);
unsigned char fn_ucGetFieldPrevComportReflex(HIE_tdstSuperObject_*, tdstGetSetParam_*);
unsigned char fn_ucGetFieldShadowScaleX(HIE_tdstSuperObject_*, tdstGetSetParam_*);
unsigned char fn_ucSetFieldShadowScaleX(HIE_tdstSuperObject_*, tdstGetSetParam_*);
unsigned char fn_ucGetFieldShadowScaleY(HIE_tdstSuperObject_*, tdstGetSetParam_*);
unsigned char fn_ucSetFieldShadowScaleY(HIE_tdstSuperObject_*, tdstGetSetParam_*);
unsigned char fn_ucGetFieldPadGlobalVector(HIE_tdstSuperObject_*, tdstGetSetParam_*);
unsigned char fn_ucSetFieldPadGlobalVector(HIE_tdstSuperObject_*, tdstGetSetParam_*);
unsigned char fn_ucGetFieldPadHorizontalAxis(HIE_tdstSuperObject_*, tdstGetSetParam_*);
unsigned char fn_ucSetFieldPadHorizontalAxis(HIE_tdstSuperObject_*, tdstGetSetParam_*);
unsigned char fn_ucGetFieldPadVerticalAxis(HIE_tdstSuperObject_*, tdstGetSetParam_*);
unsigned char fn_ucSetFieldPadVerticalAxis(HIE_tdstSuperObject_*, tdstGetSetParam_*);
unsigned char fn_ucGetFieldPadAnalogForce(HIE_tdstSuperObject_*, tdstGetSetParam_*);
unsigned char fn_ucSetFieldPadAnalogForce(HIE_tdstSuperObject_*, tdstGetSetParam_*);
unsigned char fn_ucGetFieldPadTrueAnalogForce(HIE_tdstSuperObject_*, tdstGetSetParam_*);
unsigned char fn_ucSetFieldPadTrueAnalogForce(HIE_tdstSuperObject_*, tdstGetSetParam_*);
unsigned char fn_ucGetFieldPadRotationAngle(HIE_tdstSuperObject_*, tdstGetSetParam_*);
unsigned char fn_ucSetFieldPadRotationAngle(HIE_tdstSuperObject_*, tdstGetSetParam_*);
unsigned char fn_ucGetFieldPadSector(HIE_tdstSuperObject_*, tdstGetSetParam_*);
unsigned char fn_ucSetFieldPadSector(HIE_tdstSuperObject_*, tdstGetSetParam_*);
unsigned char fn_ucGetFieldSystemDate(HIE_tdstSuperObject_*, tdstGetSetParam_*);
unsigned char fn_ucSetFieldSystemDate(HIE_tdstSuperObject_*, tdstGetSetParam_*);
unsigned char fn_ucGetFieldSystemTime(HIE_tdstSuperObject_*, tdstGetSetParam_*);
unsigned char fn_ucSetFieldSystemTime(HIE_tdstSuperObject_*, tdstGetSetParam_*);

tdstFieldEntry_ a_stFieldTable[20] = {
    { eFieldType_Vector, fn_ucGetFieldPosition, fn_ucSetFieldDefaultFunction }, /* eField_Position */
    { eFieldType_Vector, fn_ucGetFieldOrientation, fn_ucSetFieldOrientation }, /* eField_Orientation */
    { eFieldType_Vector, fn_ucGetFieldSpeed, fn_ucSetFieldDefaultFunction }, /* eField_Speed */
    { eFieldType_Float, fn_ucGetFieldNormSpeed, fn_ucSetFieldDefaultFunction }, /* eField_NormSpeed */
    { eFieldType_Vector, fn_ucGetFieldAbsoluteAxisX, fn_ucSetFieldDefaultFunction }, /* eField_AbsoluteAxisX */
    { eFieldType_Vector, fn_ucGetFieldAbsoluteAxisY, fn_ucSetFieldDefaultFunction }, /* eField_AbsoluteAxisY */
    { eFieldType_Vector, fn_ucGetFieldAbsoluteAxisZ, fn_ucSetFieldDefaultFunction }, /* eField_AbsoluteAxisZ */
    { eFieldType_Comport, fn_ucGetFieldPrevComportIntell, fn_ucSetFieldDefaultFunction }, /* eField_PrevComportIntell */
    { eFieldType_Comport, fn_ucGetFieldPrevComportReflex, fn_ucSetFieldDefaultFunction }, /* eField_PrevComportReflex */
    { eFieldType_Float, fn_ucGetFieldShadowScaleX, fn_ucSetFieldShadowScaleX }, /* eField_ShadowScaleX */
    { eFieldType_Float, fn_ucGetFieldShadowScaleY, fn_ucSetFieldShadowScaleY }, /* eField_ShadowScaleY */
    { eFieldType_Vector, fn_ucGetFieldPadGlobalVector, fn_ucSetFieldPadGlobalVector }, /* eField_PadGlobalVector */
    { eFieldType_Integer, fn_ucGetFieldPadHorizontalAxis, fn_ucSetFieldPadHorizontalAxis }, /* eField_PadHorizontalAxis */
    { eFieldType_Integer, fn_ucGetFieldPadVerticalAxis, fn_ucSetFieldPadVerticalAxis }, /* eField_PadVerticalAxis */
    { eFieldType_Float, fn_ucGetFieldPadAnalogForce, fn_ucSetFieldPadAnalogForce }, /* eField_PadAnalogForce */
    { eFieldType_Float, fn_ucGetFieldPadTrueAnalogForce, fn_ucSetFieldPadTrueAnalogForce }, /* eField_PadTrueAnalogForce */
    { eFieldType_Float, fn_ucGetFieldPadRotationAngle, fn_ucSetFieldPadRotationAngle }, /* eField_PadRotationAngle */
    { eFieldType_Integer, fn_ucGetFieldPadSector, fn_ucSetFieldPadSector }, /* eField_PadSector */
    { eFieldType_Integer, fn_ucGetFieldSystemDate, fn_ucSetFieldSystemDate }, /* eField_SystemData */
    { eFieldType_Integer, fn_ucGetFieldSystemTime, fn_ucSetFieldSystemTime }, /* eField_SystemTime */
};

/* Field type get/set prototypes (in table order). */
void fn_vGetFieldTypeInteger(tdstGetSetParam_*);
void fn_vSetFieldTypeInteger(tdstGetSetParam_*);
void fn_vGetFieldTypeFloat(tdstGetSetParam_*);
void fn_vSetFieldTypeFloat(tdstGetSetParam_*);
void fn_vGetFieldTypeVector(tdstGetSetParam_*);
void fn_vSetFieldTypeVector(tdstGetSetParam_*);
void fn_vGetFieldTypeComport(tdstGetSetParam_*);
void fn_vSetFieldTypeComport(tdstGetSetParam_*);
void fn_vGetFieldType0To255(tdstGetSetParam_*);
void fn_vSetFieldType0To255(tdstGetSetParam_*);

tdstFieldTypeEntry_ a_stFieldTypeTable[5] = {
    { E_vt_Integer, fn_vGetFieldTypeInteger, fn_vSetFieldTypeInteger }, /* eFieldType_Integer */
    { E_vt_Float, fn_vGetFieldTypeFloat, fn_vSetFieldTypeFloat }, /* eFieldType_Float */
    { E_vt_Vector, fn_vGetFieldTypeVector, fn_vSetFieldTypeVector }, /* eFieldType_Vector */
    { E_vt_Comport, fn_vGetFieldTypeComport, fn_vSetFieldTypeComport }, /* eFieldType_Comport */
    { E_vt_0To255, fn_vGetFieldType0To255, fn_vSetFieldType0To255 }, /* eFieldType_0To255 */
};

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
unsigned char (*fn_p_fn_pGetFieldSetFunctionPtr(tdeFieldId_ eFieldId))(HIE_tdstSuperObject_*, tdstGetSetParam_*);
unsigned char (*fn_p_fn_pGetFieldGetFunctionPtr(tdeFieldId_ eFieldId))(HIE_tdstSuperObject_*, tdstGetSetParam_*);
tdeFieldTypeId_ fn_eGetEngineFieldType(tdeFieldId_ eFieldId);
void (*fn_p_fn_pGetFieldTypeSetFunctionPtr(tdeFieldTypeId_ eFieldTypeId))(tdstGetSetParam_*);
void (*fn_p_fn_pGetFieldTypeGetFunctionPtr(tdeFieldTypeId_ eFieldTypeId))(tdstGetSetParam_*);

void (*fn_p_fn_pGetFieldTypeGetFunctionPtr(tdeFieldTypeId_ eFieldTypeId))(tdstGetSetParam_*)
{
    return a_stFieldTypeTable[eFieldTypeId].fn_p_fn_vGetTypeFunction;
}

void (*fn_p_fn_pGetFieldTypeSetFunctionPtr(tdeFieldTypeId_ eFieldTypeId))(tdstGetSetParam_*)
{
    return a_stFieldTypeTable[eFieldTypeId].fn_p_fn_vSetTypeFunction;
}

tdeFieldTypeId_ fn_eGetEngineFieldType(tdeFieldId_ eFieldId)
{
    return a_stFieldTable[eFieldId].eType;
}

unsigned char (*fn_p_fn_pGetFieldGetFunctionPtr(tdeFieldId_ eFieldId))(HIE_tdstSuperObject_*, tdstGetSetParam_*)
{
    return a_stFieldTable[eFieldId].p_fn_cGetFieldFunction;
}

unsigned char (*fn_p_fn_pGetFieldSetFunctionPtr(tdeFieldId_ eFieldId))(HIE_tdstSuperObject_*, tdstGetSetParam_*)
{
    return a_stFieldTable[eFieldId].p_fn_cSetFieldFunction;
}
