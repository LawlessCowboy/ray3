/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GEO\GEO_Ed\CullEd.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>
#include "r3/ENG.h"
#include "r3/HIE.h"

float GEO_g_xZFarTransparencyLevel;
float GEO_g_xOoZFarTransparencyZone;
float GEO_g_xZFarTransparencyZone;
float GEO_g_xZFar;

void MAT_fn_vCompose(MAT_tdstTransformation_* _hDest, MAT_tdstTransformation_* _hA, MAT_tdstTransformation_* _hB);
int GEO_lMainCullingSphere(GLD_tdstViewportAttributes_* p_stVpt, MTH3D_tdstVector_* p_stShereCenter, float xRadius, MAT_tdstTransformation_* p_stMatrix, MAT_tdstTransformation_* p_stObjectMatrix, int _lCullingResult);

/* addr: 0x002a3f80  size: 128 bytes */
int GEO_lCullingSphere(GLD_tdstViewportAttributes_* p_stVpt, MTH3D_tdstVector_* p_stSphereCenter, float xRadius, MAT_tdstTransformation_* p_stMatrix, int _lCullingResult)
{
    MAT_tdstTransformation_ stTempMatrix;

    MAT_fn_vCompose(&stTempMatrix, &((GLI_tdstCamera_*)((GLI_tdstSpecificAttributesFor3D_*)p_stVpt->p_vSpecificToXD)->p_stCam)->stMatrix, p_stMatrix);
    return GEO_lMainCullingSphere(p_stVpt, p_stSphereCenter, xRadius, &stTempMatrix, p_stMatrix, _lCullingResult);
}
