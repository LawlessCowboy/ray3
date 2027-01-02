/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\ia_dnm1.cxx */

#include "r3/DNM.h"
#include "r3/HIE.h"
#include <stddef.h>

typedef struct DNM_stDynamics DNM_stDynamics;
typedef struct tdstDynam_ tdstDynam_;
typedef struct tdstEngineObject_ tdstEngineObject_;

/* Layouts as in DNMCame.c; parts this unit does not use are padding. */

struct DNM_stDynamics {
    unsigned char a_ucBaseBlockAndOthers[0x168]; /* +0x0 */
    DNM_stReport* m_pstReport; /* +0x168 */
};

struct tdstEngineObject_ {
    void* h3dData; /* +0x0 */
    void* hStandardGame; /* +0x4 */
    tdstDynam_* h_Dynam; /* +0x8 */
};

extern "C" DNM_stDynamics* fn_p_stDynamGetDynamics(tdstDynam_* h_Dynam);

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
extern "C" HIE_tdstSuperObject_* fn_hSuperObjectGetLastCollidedCharacter(HIE_tdstSuperObject_* hCharacter);
extern "C" void fn_vSuperObjectSetLastCollidedCharacter(HIE_tdstSuperObject_* hCharacter, HIE_tdstSuperObject_* _h_LastCollidedCharacter);

extern "C" void fn_vSuperObjectSetLastCollidedCharacter(HIE_tdstSuperObject_* hCharacter, HIE_tdstSuperObject_* _h_LastCollidedCharacter)
{
    DNM_stDynamics* p_stDynamics;
    tdstDynam_* h_Dynam;
    DNM_stReport* p_stDynamReport;

    h_Dynam = hCharacter->hLinkedObject.p_stCharacter->h_Dynam;
    if (h_Dynam)
    {
        p_stDynamics = fn_p_stDynamGetDynamics(h_Dynam);
        if (p_stDynamics)
        {
            p_stDynamReport = p_stDynamics->m_pstReport;
            if (p_stDynamReport)
            {
                p_stDynamReport->m_stCharacter.mp_stSupObj = _h_LastCollidedCharacter;
                if (_h_LastCollidedCharacter == NULL)
                    p_stDynamReport->m_ulCurrSurfaceState &= ~0x00010000;
            }
        }
    }
}

extern "C" HIE_tdstSuperObject_* fn_hSuperObjectGetLastCollidedCharacter(HIE_tdstSuperObject_* hCharacter)
{
    HIE_tdstSuperObject_* p_stObjectCollided;
    DNM_stDynamics* p_stDynamics;
    tdstDynam_* h_Dynam;
    DNM_stReport* p_stDynamReport;

    h_Dynam = hCharacter->hLinkedObject.p_stCharacter->h_Dynam;
    if (!h_Dynam)
        return NULL;
    p_stDynamics = fn_p_stDynamGetDynamics(h_Dynam);
    if (!p_stDynamics)
        return NULL;
    p_stDynamReport = p_stDynamics->m_pstReport;
    if (!p_stDynamReport)
        return NULL;

    for (p_stObjectCollided = p_stDynamReport->m_stCharacter.mp_stSupObj;
         p_stObjectCollided && (p_stObjectCollided->ulTypeOfLinkedObject != 2);
         p_stObjectCollided = p_stObjectCollided->hFatherDyn)
        ;
    if (p_stObjectCollided && (p_stObjectCollided->hLinkedObject.p_stCharacter->hStandardGame == NULL))
    {
        p_stDynamReport->m_stCharacter.mp_stSupObj = NULL;
        p_stObjectCollided = NULL;
    }
    return p_stObjectCollided;
}
