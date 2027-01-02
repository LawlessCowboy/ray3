/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\AI\AIBase\ActTable.c */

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

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void fn_vSetActionParamxValue(unsigned char ucN, HIE_tdstSuperObject_* p_SuperObjPerso, float xValue);
tdstNodeInterpret_* fn_p_stGetTableAction(tdstIntelligence_* p_stIntelligence, unsigned char ucNEntry);
void fn_vInitActionTable(tdstIntelligence_* p_stIntelligence);
void fn_vUnuseAllRulesFromSchedule(tdstIntelligence_* p_stIntelligence);
void fn_vUnuseAllRulesWhichHaveGreaterNumRule(tdstIntelligence_* p_stIntelligence, unsigned char ucNumRule);
void fn_vUnuseCurrentActionTableEntry(tdstIntelligence_* p_stIntelligence);
void fn_vUseCurrentActionTableEntry(tdstIntelligence_* p_stIntelligence, unsigned char ucNRule, tdstNodeInterpret_* p_stNode);
unsigned char fn_ucFindPlaceInActionTable(tdstIntelligence_* p_stIntelligence);
unsigned char fn_ucIsRuleAndNodeInActionTable(tdstIntelligence_* p_stIntelligence, unsigned char ucNumRule, tdstNodeInterpret_* p_stNode);

unsigned char fn_ucIsRuleInActionTable(tdstIntelligence_* p_stIntelligence, unsigned char ucNumRule)
{
    /* The debug local list is (p_stEntry, ucCurrentEntry, ucNbEntries); the retail
     * register allocation (ucNbEntries in a2, p_stEntry in a3) needs the reverse
     * declaration order. */
    unsigned char ucNbEntries;
    unsigned char ucCurrentEntry;
    tdstActionTableEntry_* p_stEntry;

    ucNbEntries = p_stIntelligence->p_stActionTable->ucNbEntries;
    /* 'x ? 1 : 0' is what produces the retail's li v0,1 / movz v0,zero,v1 pair. */
    if (p_stIntelligence->p_stActionTable->ucNbEntriesUsed ? 1 : 0)
    {
        p_stEntry = p_stIntelligence->p_stActionTable->p_stEntry;
        for (ucCurrentEntry = 0; ucCurrentEntry < ucNbEntries; ucCurrentEntry++, p_stEntry++)
        {
            if (p_stEntry->bUsed)
            {
                if (p_stEntry->ucNumRule == ucNumRule)
                {
                    return ucCurrentEntry;
                }
            }
        }
    }
    return ucNbEntries;
}

unsigned char fn_ucIsRuleAndNodeInActionTable(tdstIntelligence_* p_stIntelligence, unsigned char ucNumRule, tdstNodeInterpret_* p_stNode)
{
    unsigned char ucNbEntries;
    unsigned char ucCurrentEntry;
    tdstActionTableEntry_* p_stEntry;

    ucNbEntries = p_stIntelligence->p_stActionTable->ucNbEntries;
    if (p_stIntelligence->p_stActionTable->ucNbEntriesUsed ? 1 : 0)
    {
        p_stEntry = p_stIntelligence->p_stActionTable->p_stEntry;
        for (ucCurrentEntry = 0; ucCurrentEntry < ucNbEntries; ucCurrentEntry++, p_stEntry++)
        {
            if (p_stEntry->bUsed)
            {
                if (p_stEntry->ucNumRule == ucNumRule)
                {
                    if (p_stEntry->p_stNode == p_stNode)
                    {
                        return ucCurrentEntry;
                    }
                }
            }
        }
    }
    return ucNbEntries;
}

unsigned char fn_ucFindPlaceInActionTable(tdstIntelligence_* p_stIntelligence)
{
    tdstActionTableEntry_* param0;
    unsigned char ucCurrentEntry;
    unsigned char ucNbEntries;

    ucNbEntries = p_stIntelligence->p_stActionTable->ucNbEntries;

    if (p_stIntelligence->p_stActionTable->ucNbEntriesUsed < ucNbEntries)
    {
        param0 = p_stIntelligence->p_stActionTable->p_stEntry;

        for (ucCurrentEntry = 0; ucCurrentEntry < ucNbEntries; param0 += 1, ucCurrentEntry += 1)
        {
            if (param0->bUsed == 0)
            {
                return ucCurrentEntry;
            }
        }
    }
    return ucNbEntries;
}

inline void fn_vSetActionTableEntry(tdstIntelligence_* p_stIntelligence, unsigned char ucNEntry, unsigned char ucNRule, tdstNodeInterpret_* p_stNode, unsigned char bUsed)
{
    p_stIntelligence->p_stActionTable->p_stEntry[ucNEntry].bUseDefaultActionReturn = g_ucUseDefaultActionReturn;
    p_stIntelligence->p_stActionTable->p_stEntry[ucNEntry].ucNewActionReturn = g_ucNewActionReturn;
    p_stIntelligence->p_stActionTable->p_stEntry[ucNEntry].bUsed = bUsed;
    p_stIntelligence->p_stActionTable->p_stEntry[ucNEntry].p_stNode = p_stNode;
    p_stIntelligence->p_stActionTable->p_stEntry[ucNEntry].ucNumRule = ucNRule;
    memset(&p_stIntelligence->p_stActionTable->p_stEntry[ucNEntry].stActionParam, 0, sizeof(tdstActionParam_));
}

/* p_stEntry[ucN].xField. Retail adds the member offset before the index, which
 * this compiler does not do for the plain member form. */
#define M_EntryField(xType, ucN, xField) \
    (*(xType*)((unsigned char*)((unsigned char*)p_stIntelligence->p_stActionTable->p_stEntry + (int)&((tdstActionTableEntry_*)0)->xField) \
        + (ucN) * sizeof(tdstActionTableEntry_)))

void fn_vUseCurrentActionTableEntry(tdstIntelligence_* p_stIntelligence, unsigned char ucNRule, tdstNodeInterpret_* p_stNode)
{
    unsigned char ucCurrentEntry;

    ucCurrentEntry = p_stIntelligence->p_stActionTable->ucCurrentEntry;
    if (!M_EntryField(unsigned char, ucCurrentEntry, bUsed))
    {
        M_EntryField(unsigned char, ucCurrentEntry, bUseDefaultActionReturn) = g_ucUseDefaultActionReturn;
        M_EntryField(unsigned char, ucCurrentEntry, ucNewActionReturn) = g_ucNewActionReturn;
        M_EntryField(unsigned char, ucCurrentEntry, bUsed) = 1;
        M_EntryField(tdstNodeInterpret_*, ucCurrentEntry, p_stNode) = p_stNode;
        M_EntryField(unsigned char, ucCurrentEntry, ucNumRule) = ucNRule;
        memset(&p_stIntelligence->p_stActionTable->p_stEntry[ucCurrentEntry].stActionParam, 0, sizeof(tdstActionParam_));
        p_stIntelligence->p_stActionTable->ucNbEntriesUsed++;
    }
}

void fn_vUnuseCurrentActionTableEntry(tdstIntelligence_* p_stIntelligence)
{
    unsigned char ucCurrentEntry;

    ucCurrentEntry = p_stIntelligence->p_stActionTable->ucCurrentEntry;
    if (M_EntryField(unsigned char, ucCurrentEntry, bUsed))
    {
        M_EntryField(unsigned char, ucCurrentEntry, bUseDefaultActionReturn) = g_ucUseDefaultActionReturn;
        M_EntryField(unsigned char, ucCurrentEntry, ucNewActionReturn) = g_ucNewActionReturn;
        M_EntryField(unsigned char, ucCurrentEntry, bUsed) = 0;
        M_EntryField(tdstNodeInterpret_*, ucCurrentEntry, p_stNode) = 0;
        M_EntryField(unsigned char, ucCurrentEntry, ucNumRule) = 0;
        memset(&p_stIntelligence->p_stActionTable->p_stEntry[ucCurrentEntry].stActionParam, 0, sizeof(tdstActionParam_));
        p_stIntelligence->p_stActionTable->ucNbEntriesUsed--;
    }
}

void fn_vUnuseAllRulesWhichHaveGreaterNumRule(tdstIntelligence_* p_stIntelligence, unsigned char ucNumRule)
{
    unsigned char ucNbEntries;
    unsigned char ucCurrentEntry;
    tdstActionTableEntry_* p_stEntry;

    ucNbEntries = p_stIntelligence->p_stActionTable->ucNbEntries;
    if (p_stIntelligence->p_stActionTable->ucNbEntriesUsed ? 1 : 0)
    {
        p_stEntry = p_stIntelligence->p_stActionTable->p_stEntry;
        for (ucCurrentEntry = 0; ucCurrentEntry < ucNbEntries; ucCurrentEntry++, p_stEntry++)
        {
            if (p_stEntry->bUsed)
            {
                if (p_stEntry->ucNumRule > ucNumRule)
                {
                    fn_vSetActionTableEntry(p_stIntelligence, ucCurrentEntry, 0, NULL, 0);
                    p_stIntelligence->p_stActionTable->ucNbEntriesUsed--;
                }
            }
        }
    }
}

void fn_vUnuseAllRulesFromSchedule(tdstIntelligence_* p_stIntelligence)
{
    unsigned char ucNbEntries;
    unsigned char ucCurrentEntry;
    tdstActionTableEntry_* p_stEntry;

    if (p_stIntelligence->p_stActionTable->ucNbEntriesUsed ? 1 : 0)
    {
        ucNbEntries = p_stIntelligence->p_stActionTable->ucNbEntries;
        p_stEntry = p_stIntelligence->p_stActionTable->p_stEntry;
        for (ucCurrentEntry = 0; ucCurrentEntry < ucNbEntries; ucCurrentEntry++, p_stEntry++)
        {
            if (p_stEntry->bUsed)
            {
                if (p_stEntry->ucNumRule == 0)
                {
                    fn_vSetActionTableEntry(p_stIntelligence, ucCurrentEntry, 0, NULL, 0);
                    ucNbEntries--;
                }
            }
        }
        p_stIntelligence->p_stActionTable->ucNbEntriesUsed = ucNbEntries;
    }
}

void fn_vInitActionTable(tdstIntelligence_* p_stIntelligence)
{
    unsigned char ucNEntry;
    unsigned char ucNbEntries;

    p_stIntelligence->p_stActionTable->ucNbEntriesUsed = 0;
    p_stIntelligence->p_stActionTable->ucCurrentEntry = 0;
    ucNbEntries = p_stIntelligence->p_stActionTable->ucNbEntries;

    for (ucNEntry = 0; ucNEntry < ucNbEntries; ucNEntry++)
    {
        fn_vSetActionTableEntry(p_stIntelligence, ucNEntry, 0, NULL, 0);
    }
}

tdstNodeInterpret_* fn_p_stGetTableAction(tdstIntelligence_* p_stIntelligence, unsigned char ucNEntry)
{
    g_ucUseDefaultActionReturn = M_EntryField(unsigned char, ucNEntry, bUseDefaultActionReturn);
    g_ucNewActionReturn = M_EntryField(unsigned char, ucNEntry, ucNewActionReturn);
    return M_EntryField(tdstNodeInterpret_*, ucNEntry, p_stNode);
}
