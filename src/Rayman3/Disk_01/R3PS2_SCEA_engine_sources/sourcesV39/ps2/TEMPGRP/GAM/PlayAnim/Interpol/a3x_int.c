/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\PlayAnim\Interpol\a3x_int.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>

float sinf(float);

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct tdstA3dGENERAL_ tdstA3dGENERAL_;

struct tdstA3dGENERAL_ {
    int data[15];
};
extern tdstA3dGENERAL_* g_ax_pA3dGENERAL;
extern tdstA3dGENERAL_* gp_stA3dGENERAL;

float xEps;
float ax_AcosTab[8192];
short ax_SinTab[8192];

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
tdstA3dGENERAL_* fn_p_GetA3dGENERAL(unsigned short _uwNumOfA3dGENERAL);
void fn_v_QuatSlerp(float* _a4_xQuatD, float* _a4_xQuatS1, float* _a4_xQuatS2, float _xT);
float fn_xRModulus(float xValue, float xModulus);
void fn_v_QuatToMatrix(float (*_a3a3_xMtx)[3], float* _a4_xQuat);
void fn_v_ExpandQuat(float* _a4_xQuatD, short* _a4_xQuatS);


void fn_v_ExpandQuat(float* _a4_xQuatD, short* _a4_xQuatS)
{
    float xCoef = 1.0f / 32767.0f;
    _a4_xQuatD[0] = _a4_xQuatS[0] * xCoef;
    _a4_xQuatD[1] = _a4_xQuatS[1] * xCoef;
    _a4_xQuatD[2] = _a4_xQuatS[2] * xCoef;
    _a4_xQuatD[3] = _a4_xQuatS[3] * xCoef;
}

void fn_v_QuatToMatrix(float (*_a3a3_xMtx)[3], float* _a4_xQuat)
{
    float xXS;
    float xYS;
    float xZS;
    static float xWX;
    static float xWY;
    static float xWZ;
    static float xXX;
    static float xXY;
    static float xXZ;
    static float xYY;
    static float xYZ;
    static float xZZ;

    xXS = _a4_xQuat[0] + _a4_xQuat[0];
    xYS = _a4_xQuat[1] + _a4_xQuat[1];
    xZS = _a4_xQuat[2] + _a4_xQuat[2];
    xWX = _a4_xQuat[3] * xXS;
    xWY = _a4_xQuat[3] * xYS;
    xWZ = _a4_xQuat[3] * xZS;
    xXX = _a4_xQuat[0] * xXS;
    xXY = _a4_xQuat[0] * xYS;
    xXZ = _a4_xQuat[0] * xZS;
    xYY = _a4_xQuat[1] * xYS;
    xYZ = _a4_xQuat[1] * xZS;
    xZZ = _a4_xQuat[2] * xZS;

    _a3a3_xMtx[0][0] = 1.0f - (xYY + xZZ);
    _a3a3_xMtx[1][0] = xXY + xWZ;
    _a3a3_xMtx[2][0] = xXZ - xWY;
    _a3a3_xMtx[0][1] = xXY - xWZ;
    _a3a3_xMtx[1][1] = 1.0f - (xXX + xZZ);
    _a3a3_xMtx[2][1] = xYZ + xWX;
    _a3a3_xMtx[0][2] = xXZ + xWY;
    _a3a3_xMtx[1][2] = xYZ - xWX;
    _a3a3_xMtx[2][2] = 1.0f - (xXX + xYY);
}

float fn_xRModulus(float xValue, float xModulus)
{
    register float xTempo;

    xTempo = xModulus;
    if (xModulus <= xValue)
    {
        do
        {
            xTempo = xTempo + xModulus;
        } while (xTempo <= xValue);
    }
    return xValue - (xTempo - xModulus);
}

void fn_v_QuatSlerp(float* _a4_xQuatD, float* _a4_xQuatS1, float* _a4_xQuatS2, float _xT)
{
    float xCosOmega;
    float xSinOmega;
    float xTbyOmega;
    float xCoef1;
    float xCoef2;
    float xCoef3;

    xCosOmega = _a4_xQuatS1[0] * _a4_xQuatS2[0] + _a4_xQuatS1[1] * _a4_xQuatS2[1] + _a4_xQuatS1[2] * _a4_xQuatS2[2] + _a4_xQuatS1[3] * _a4_xQuatS2[3];

    if (xCosOmega < 0.0f)
    {
        xCoef3 = -1.0f;
        xCosOmega = -xCosOmega;
    }
    else
    {
        xCoef3 = 1.0f;
    }

    if (xCosOmega < 0.999f)
    {
        xCosOmega = ax_AcosTab[(int)(4095.5f * (1.0f + xCosOmega))];
        xSinOmega = sinf(xCosOmega);
        if (xSinOmega != 0.0f)
        {
            xSinOmega = 1.0f / xSinOmega;
            xTbyOmega = _xT * xCosOmega;
            xCoef1 = sinf(xCosOmega - xTbyOmega) * xSinOmega;
            xCoef2 = sinf(xTbyOmega) * xSinOmega;
        }
        else
        {
            xCoef1 = 1.0f - _xT;
            xCoef2 = _xT;
        }
    }
    else
    {
        xCoef1 = 1.0f - _xT;
        xCoef2 = _xT;
    }

    xCoef2 *= xCoef3;
    _a4_xQuatD[0] = xCoef1 * _a4_xQuatS1[0] + xCoef2 * _a4_xQuatS2[0];
    _a4_xQuatD[1] = xCoef1 * _a4_xQuatS1[1] + xCoef2 * _a4_xQuatS2[1];
    _a4_xQuatD[2] = xCoef1 * _a4_xQuatS1[2] + xCoef2 * _a4_xQuatS2[2];
    _a4_xQuatD[3] = xCoef1 * _a4_xQuatS1[3] + xCoef2 * _a4_xQuatS2[3];
}

tdstA3dGENERAL_* fn_p_GetA3dGENERAL(unsigned short _uwNumOfA3dGENERAL)
{
    return gp_stA3dGENERAL + _uwNumOfA3dGENERAL;
}
