/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIGame\ConvKey.c */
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
typedef struct anon_1 anon_1;
typedef struct tdstGetSetParam_ tdstGetSetParam_;
typedef union anon_0 anon_0;
typedef struct tdstNodeInterpret_ tdstNodeInterpret_;
typedef struct tdstKeyWordEntry_ tdstKeyWordEntry_;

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

struct tdstKeyWordEntry_ {
    tdstNodeInterpret_* (*p_fn_p_stKeyWordFunction)(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*); /* +0x0 */
};

/* Key word prototypes (one per distinct table entry, in table order). */
tdstNodeInterpret_* fn_p_stIfKeyWord(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stIfDebug(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stIfNotU64(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stThenKeyWord(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stElseKeyWord(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stEngineGotoKeyWord(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stMeKeyWord(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stMainActorKeyWord(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stNobodyKeyWord(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stNoInputKeyWord(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stNoSoundEventKeyWord(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stNoSuperObjectKeyWord(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stNowhereKeyWord(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stNoSOLinksWord(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stEmptyTextKeyWord(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stCapsNullKeyWord(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stNoGraphKeyWord(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stNoActionKeyWord(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stNoGMTKeyWord(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stNoVMTKeyWord(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stWhileKeyWord(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stBeginWhileKeyWord(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);
tdstNodeInterpret_* fn_p_stEndWhileKeyWord(HIE_tdstSuperObject_*, tdstNodeInterpret_*, tdstGetSetParam_*);

tdstKeyWordEntry_ a_stKeyWordTable[37] = {
    { fn_p_stIfKeyWord }, /* eKeyWord_If */
    { fn_p_stIfKeyWord }, /* eKeyWord_IfNot */
    { fn_p_stIfKeyWord }, /* eKeyWord_If2 */
    { fn_p_stIfKeyWord }, /* eKeyWord_If4 */
    { fn_p_stIfKeyWord }, /* eKeyWord_If8 */
    { fn_p_stIfKeyWord }, /* eKeyWord_If16 */
    { fn_p_stIfKeyWord }, /* eKeyWord_If32 */
    { fn_p_stIfKeyWord }, /* eKeyWord_If64 */
    { fn_p_stIfKeyWord }, /* eKeyWord_IfNot2 */
    { fn_p_stIfKeyWord }, /* eKeyWord_IfNot4 */
    { fn_p_stIfKeyWord }, /* eKeyWord_IfNot8 */
    { fn_p_stIfKeyWord }, /* eKeyWord_IfNot16 */
    { fn_p_stIfKeyWord }, /* eKeyWord_IfNot32 */
    { fn_p_stIfKeyWord }, /* eKeyWord_IfNot64 */
    { fn_p_stIfDebug }, /* eKeyWord_IfDebug */
    { fn_p_stIfNotU64 }, /* eKeyWord_IfNotU64 */
    { fn_p_stThenKeyWord }, /* eKeyWord_Then */
    { fn_p_stElseKeyWord }, /* eKeyWord_Else */
    { fn_p_stEngineGotoKeyWord }, /* eKeyWord_EngineGoto */
    { fn_p_stMeKeyWord }, /* eKeyWord_Me */
    { fn_p_stMainActorKeyWord }, /* eKeyWord_MainActor */
    { fn_p_stNobodyKeyWord }, /* eKeyWord_Nobody */
    { fn_p_stNoInputKeyWord }, /* eKeyWord_NoInput */
    { fn_p_stNoSoundEventKeyWord }, /* eKeyWord_NoSoundEvent */
    { fn_p_stNoSoundEventKeyWord }, /* eKeyWord_NoLight */
    { fn_p_stNoSuperObjectKeyWord }, /* eKeyWord_NoSuperObject */
    { fn_p_stNowhereKeyWord }, /* eKeyWord_Nowhere */
    { fn_p_stNoSOLinksWord }, /* eKeyWord_NoSOL */
    { fn_p_stEmptyTextKeyWord }, /* eKeyWord_EmptyText */
    { fn_p_stCapsNullKeyWord }, /* eKeyWord_CapsNull */
    { fn_p_stNoGraphKeyWord }, /* eKeyWord_NoGraph */
    { fn_p_stNoActionKeyWord }, /* eKeyWord_NoAction */
    { fn_p_stNoGMTKeyWord }, /* eKeyWord_NoGameMaterial */
    { fn_p_stNoVMTKeyWord }, /* eKeyWord_NoVisualMaterial */
    { fn_p_stWhileKeyWord }, /* eKeyWord_While */
    { fn_p_stBeginWhileKeyWord }, /* eKeyWord_BeginWhile */
    { fn_p_stEndWhileKeyWord }, /* eKeyWord_EndWhile */
};

tdstNodeInterpret_* fn_p_stEvalKeyWord(HIE_tdstSuperObject_* p_SuperObjPerso, tdstNodeInterpret_* p_stTree, tdstGetSetParam_* p_stValue)
{
    a_stKeyWordTable[p_stTree->uDummy.uId.eKeyWordId].p_fn_p_stKeyWordFunction(p_SuperObjPerso, (tdstNodeInterpret_ *)((unsigned char *)p_stTree + 8), p_stValue);
}
