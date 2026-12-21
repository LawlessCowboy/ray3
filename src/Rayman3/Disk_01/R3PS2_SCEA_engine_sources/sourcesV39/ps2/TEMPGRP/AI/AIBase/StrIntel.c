/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIBase\StrIntel.c */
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
typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct IPT_tdstEntryElement_ IPT_tdstEntryElement_;
typedef struct WP_tdstListOfArc_ WP_tdstListOfArc_;
typedef struct _SND_tdstBlockEvent _SND_tdstBlockEvent;
typedef struct tdstDynam_ tdstDynam_;
typedef struct tdstLipsSynchroTable_ tdstLipsSynchroTable_;
typedef struct tdstParticleGenerator_ tdstParticleGenerator_;
typedef struct tdstSuperObjectLinks_ tdstSuperObjectLinks_;
typedef union anon_0 anon_0;
typedef struct tdstNodeInterpret_ tdstNodeInterpret_;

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

unsigned char g_ucNewActionReturn;
unsigned char g_ucUseDefaultActionReturn;
unsigned char g_ucAIModuleId;
unsigned char g_ucMmgModuleId;

void fn_vOnAIErm_M_UpdateLastError(int FatalErrorNum, char* szMsg);

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void fn_vPutInList(tdstList_* p_List, HIE_tdstSuperObject_* p_Perso);
unsigned char fn_ucGetTreeNbParam(tdstNodeInterpret_* p_stTree);
unsigned char fn_ucChangeComportIntell(tdstIntelligence_* p_stIntelligence, tdstComport_* p_stComport);
void fn_vReinitComport(tdstIntelligence_* p_stIntelligence);

void fn_vReinitComport(tdstIntelligence_* p_stIntelligence)
{
    tdstComport_* p_stComport = (tdstComport_*)p_stIntelligence->ulNoComportInit;

    p_stIntelligence->p_stPrevComport = p_stIntelligence->p_stCurrentComport;
    p_stIntelligence->p_stCurrentComport = p_stComport;
    fn_vInitActionTable(p_stIntelligence);
    if (p_stComport->p_stSchedule == NULL)
        p_stIntelligence->p_stCurrentSchedule = NULL;
    else
        p_stIntelligence->p_stCurrentSchedule = p_stComport->p_stSchedule->p_stNodeInterpret;
    p_stIntelligence->p_stPrevComport = p_stIntelligence->p_stCurrentComport;
}

unsigned char fn_ucChangeComportIntell(tdstIntelligence_* p_stIntelligence, tdstComport_* p_stComport)
{
    p_stIntelligence->p_stPrevComport = p_stIntelligence->p_stCurrentComport;
    p_stIntelligence->p_stCurrentComport = p_stComport;
    fn_vInitActionTable(p_stIntelligence);
    if (p_stComport->p_stSchedule == NULL)
        p_stIntelligence->p_stCurrentSchedule = NULL;
    else
        p_stIntelligence->p_stCurrentSchedule = p_stComport->p_stSchedule->p_stNodeInterpret;
    return 1;
}

unsigned char fn_ucGetTreeNbParam(tdstNodeInterpret_* p_stTree)
{
    unsigned char ucDepth;
    unsigned char ucNbParam;

    ucNbParam = 0;
    ucDepth = (p_stTree - 1)->ucDepth;
    while ((p_stTree->ucDepth > ucDepth) && (p_stTree->eType != E_ti_EndTree))
    {
        if (p_stTree->ucDepth == ucDepth + 1)
            ucNbParam++;
        p_stTree++;
    }
    return ucNbParam;
}

void fn_vPutInList(tdstList_* p_List, HIE_tdstSuperObject_* p_Perso)
{

    if (p_List->ucNbElt < p_List->ucMaxSize)
    {
        p_List->p_hTabElt[p_List->ucNbElt++] = p_Perso;
    }

    else
        fn_vOnAIErm_M_UpdateLastError(14, NULL);
}
