/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\Mat\specif\MatPS2.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>
#include "r3/HIE.h"

/* addr: 0x002fea00  size: 372 bytes */
asm void MTH4D_fn_vSerialMul4DMatrix3DVertexTo4DAlignedDest_VU0(void)
{
    pref 0x0, 0x0($a1);
    pref 0x0, 0x0($a2);
    paddub $t2, $a2, $zero;
    paddub $t0, $a0, $zero;
    pref 0x0, 0x0($t2);
    paddub $t3, $a3, $zero;
    paddub $t4, $a3, $zero;
    lui $t1, 0x7000;
    lui $v1, 0x3F80;
    lwc1 $f1, 0x0($a1);
    lwc1 $f2, 0x4($a1);
    lwc1 $f3, 0x8($a1);
    lwc1 $f4, 0x10($a1);
    lwc1 $f5, 0x14($a1);
    lwc1 $f6, 0x18($a1);
    lwc1 $f7, 0x20($a1);
    lwc1 $f8, 0x24($a1);
    lwc1 $f9, 0x28($a1);
    lwc1 $f10, 0x30($a1);
    lwc1 $f11, 0x34($a1);
    lwc1 $f12, 0x38($a1);
    srl $t4, $t4, 1;
    andi $t3, $a3, 1;
    swc1 $f1, 0x0($t1);
    swc1 $f2, 0x4($t1);
    swc1 $f3, 0x8($t1);
    sw $zero, 0xC($t1);
    swc1 $f4, 0x10($t1);
    swc1 $f5, 0x14($t1);
    swc1 $f6, 0x18($t1);
    sw $zero, 0x1C($t1);
    swc1 $f7, 0x20($t1);
    swc1 $f8, 0x24($t1);
    swc1 $f9, 0x28($t1);
    sw $zero, 0x2C($t1);
    swc1 $f10, 0x30($t1);
    swc1 $f11, 0x34($t1);
    swc1 $f12, 0x38($t1);
    sw $v1, 0x3C($t1);
    lqc2 $vf1, 0x0($t1);
    lqc2 $vf2, 0x10($t1);
    lqc2 $vf3, 0x20($t1);
    lqc2 $vf4, 0x30($t1);
    sw $v1, 0x4C($t1);
    sw $v1, 0x5C($t1);
    beqz $t4, LCheck;
    nop
LLoop:
    lwc1 $f13, 0x0($t2);
    lwc1 $f14, 0x4($t2);
    lwc1 $f15, 0x8($t2);
    lwc1 $f16, 0xC($t2);
    lwc1 $f17, 0x10($t2);
    lwc1 $f18, 0x14($t2);
    pref 0x0, 0x18($t2);
    swc1 $f13, 0x40($t1);
    swc1 $f14, 0x44($t1);
    swc1 $f15, 0x48($t1);
    swc1 $f16, 0x50($t1);
    swc1 $f17, 0x54($t1);
    swc1 $f18, 0x58($t1);
    lqc2 $vf5, 0x40($t1);
    lqc2 $vf6, 0x50($t1);
    vmulax.xyzw $ACC, $vf1, $vf5x;
    vmadday.xyzw $ACC, $vf2, $vf5y;
    vmaddaz.xyzw $ACC, $vf3, $vf5z;
    vmaddw.xyzw $vf9, $vf4, $vf5w;
    vmulax.xyzw $ACC, $vf1, $vf6x;
    vmadday.xyzw $ACC, $vf2, $vf6y;
    vmaddaz.xyzw $ACC, $vf3, $vf6z;
    vmaddw.xyzw $vf10, $vf4, $vf6w;
    addiu $t4, $t4, -1;
    addiu $t2, $t2, 0x18;
    sqc2 $vf9, 0x0($t0);
    sqc2 $vf10, 0x10($t0);
    bnez $t4, LLoop;
    addiu $t0, $t0, 0x20;
LCheck:
    beqz $t3, LEnd;
    nop
LOdd:
    lwc1 $f13, 0x0($t2);
    lwc1 $f14, 0x4($t2);
    lwc1 $f15, 0x8($t2);
    swc1 $f13, 0x40($t1);
    swc1 $f14, 0x44($t1);
    swc1 $f15, 0x48($t1);
    sw $v1, 0x4C($t1);
    lqc2 $vf5, 0x40($t1);
    vmulax.xyzw $ACC, $vf1, $vf5x;
    vmadday.xyzw $ACC, $vf2, $vf5y;
    vmaddaz.xyzw $ACC, $vf3, $vf5z;
    vmaddw.xyzw $vf9, $vf4, $vf5w;
    sqc2 $vf9, 0x0($t0);
LEnd:
    jr $ra;
    nop
}

/* sqrt.s has no C form under the baseline (MWCC calls sqrtf). */
inline float MTH_xSqrt(float _xValue)
{
    float xResult;
    asm { sqrt.s xResult, _xValue }
    return xResult;
}

void MAT_fn_v_MatrixToQuat(MTH4D_tdstMatrix_* _p_stMatrix, float* _xX, float* _xY, float* _xZ, float* _xW)
{
    float xTrace;
    float xS;
    float xNum1;
    float xNum2;
    float xNum3;

    xTrace = _p_stMatrix->stCol_2.xZ + (_p_stMatrix->stCol_0.xX + _p_stMatrix->stCol_1.xY);

    if (xTrace > 0.0f)
    {
        xS = MTH_xSqrt(1.0f + xTrace);
        *_xW = 0.5f * xS;
        xS = 0.5f / xS;
        *_xX = xS * (_p_stMatrix->stCol_2.xY - _p_stMatrix->stCol_1.xZ);
        *_xY = xS * (_p_stMatrix->stCol_0.xZ - _p_stMatrix->stCol_2.xX);
        *_xZ = xS * (_p_stMatrix->stCol_1.xX - _p_stMatrix->stCol_0.xY);
    }
    else
    {
        xNum1 = _p_stMatrix->stCol_0.xX;
        xNum2 = _p_stMatrix->stCol_1.xY;
        xNum3 = _p_stMatrix->stCol_2.xZ;
        if (_p_stMatrix->stCol_1.xY > _p_stMatrix->stCol_0.xX)
        {
            xNum1 = _p_stMatrix->stCol_1.xY;
            xNum2 = _p_stMatrix->stCol_2.xZ;
            xNum3 = _p_stMatrix->stCol_0.xX;
        }
        if (_p_stMatrix->stCol_2.xZ > xNum1)
        {
            xNum1 = _p_stMatrix->stCol_2.xZ;
            xNum2 = _p_stMatrix->stCol_0.xX;
            xNum3 = _p_stMatrix->stCol_1.xY;
        }

        xS = MTH_xSqrt((1.0f + xNum1) - (xNum2 + xNum3));

        if (xNum1 == _p_stMatrix->stCol_0.xX)
        {
            *_xX = 0.5f * xS;
            xS = 0.5f / xS;
            *_xY = xS * (_p_stMatrix->stCol_0.xY + _p_stMatrix->stCol_1.xX);
            *_xZ = xS * (_p_stMatrix->stCol_0.xZ + _p_stMatrix->stCol_2.xX);
            *_xW = xS * (_p_stMatrix->stCol_2.xY - _p_stMatrix->stCol_1.xZ);
        }
        else if (xNum1 == _p_stMatrix->stCol_1.xY)
        {
            *_xY = 0.5f * xS;
            xS = 0.5f / xS;
            *_xZ = xS * (_p_stMatrix->stCol_1.xZ + _p_stMatrix->stCol_2.xY);
            *_xX = xS * (_p_stMatrix->stCol_1.xX + _p_stMatrix->stCol_0.xY);
            *_xW = xS * (_p_stMatrix->stCol_0.xZ - _p_stMatrix->stCol_2.xX);
        }
        else
        {
            *_xZ = 0.5f * xS;
            xS = 0.5f / xS;
            *_xX = xS * (_p_stMatrix->stCol_2.xX + _p_stMatrix->stCol_0.xZ);
            *_xY = xS * (_p_stMatrix->stCol_2.xY + _p_stMatrix->stCol_1.xZ);
            *_xW = xS * (_p_stMatrix->stCol_1.xX - _p_stMatrix->stCol_0.xY);
        }
    }
}
