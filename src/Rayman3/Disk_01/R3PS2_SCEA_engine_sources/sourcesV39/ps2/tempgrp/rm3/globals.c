/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\tempgrp\rm3\globals.c */
/* Language: C++ */
/* Compiler: MW MIPS C Compiler */

#include "r3/SECT.h"
#include "r3/SAI.h"
#include "r3/CINE.h"
#include "r3/DNM.h"
#include "r3/WP.h"
#include "r3/HIE.h"
#include "r3/COL.h"
#include "r3/IPT.h"
#include "r3/MOR.h"
#include "r3/GLIMat.h"
#include "r3/GMT.h"
#include <stddef.h>

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct _SND_tdstBlockEvent _SND_tdstBlockEvent;

unsigned char g_ucGLDModuleId = 0xFF;
int g_p_stCurrentMatrix;
MAT_tdstTransformation_ g_aDEF_stMatrixStack[1];
int g_lNbMatrixInStack;
int gp_lBeginMapSoundEventID;
_SND_tduRefEvt g_stBeginMapSoundEvent;
