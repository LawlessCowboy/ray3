/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\MultiDRV\Src\jparticle.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct J_InterpolPoint_ J_InterpolPoint_;
typedef struct J_ParticleFace_ J_ParticleFace_;
typedef struct J_ParticleSprite_ J_ParticleSprite_;

struct J_InterpolPoint_ {
    float Pos[4]; /* +0x0 */
    float Color[4]; /* +0x10 */
    float UVs[2]; /* +0x20 */
};

struct J_ParticleFace_ {
    float pPoints[3][4]; /* +0x0 */
    float pColors[3][4]; /* +0x30 */
    float pUVs[3][2]; /* +0x60 */
    unsigned int Pad[2]; /* +0x78 */
};

struct J_ParticleSprite_ {
    float Pos[4]; /* +0x0 */
    float Color[4]; /* +0x10 */
    float FaceNormal[4]; /* +0x20 */
    unsigned int Flags; /* +0x30 */
    unsigned int bFirst; /* +0x34 */
    unsigned int Pad[2]; /* +0x38 */
};

float* J_g_pNoiseTable;
float J_g_NoiseLevel;

/* R5900 absolute value: MWCC never emits abs.s from plain C. */
inline float J_M_xAbs(float x)
{
    float r = x;
    asm { abs.s r, r }
    return r;
}

extern void* malloc(unsigned int size);
extern int rand(void);

void J_GetInterpolPointOnEdge(J_ParticleFace_* pFace, J_InterpolPoint_* pPoint, unsigned int Edge, float U);
void J_GetParticleSpriteFromInterpolatedPoints(J_ParticleSprite_* p, J_InterpolPoint_* p1, J_InterpolPoint_* p2, float V);

/* g_stLensFlare is defined in spritegli.c. */
typedef struct stLensFlareTab_ {
    int p_vReference[10]; /* +0x0 */
    int lApparitionTrame[10]; /* +0x28 */
    int lCounter[10]; /* +0x50 */
    char bIntersect[10]; /* +0x78 */
    int lNumberOfLensFlare; /* +0x84 */
} stLensFlareTab_;
extern stLensFlareTab_ g_stLensFlare;

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void GLI_vInitLensFlare(void);
unsigned int J_CreateParticlesOnFace(J_ParticleSprite_* pGeneratedSprites, unsigned int MaxParticles, J_ParticleFace_* pFace, float _fU, float _fV, float NoiseLevel);
void J_GetInterpolPointOnEdge(J_ParticleFace_* pFace, J_InterpolPoint_* pPoint, unsigned int Edge, float U);
void J_GetParticleSpriteFromInterpolatedPoints(J_ParticleSprite_* p, J_InterpolPoint_* p1, J_InterpolPoint_* p2, float V);

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\MultiDRV\Src\jparticle.c lines 95–166 */
/* addr: 0x002b0f60  size: 300 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 100
 *   +0x0004 -> line 95
 *   +0x0008 -> line 100
 *   +0x000c -> line 101
 *   +0x001c -> line 100
 *   +0x0020 -> line 101
 *   +0x0034 -> line 100
 *   +0x0038 -> line 102
 *   +0x003c -> line 107
 *   +0x0044 -> line 100
 *   +0x0050 -> line 101
 *   +0x0054 -> line 102
 *   +0x005c -> line 107
 *   +0x0060 -> line 101
 *   +0x0068 -> line 102
 *   +0x006c -> line 101
 *   +0x0074 -> line 102
 *   +0x0078 -> line 101
 *   +0x007c -> line 107
 *   +0x0080 -> line 101
 *   +0x0088 -> line 107
 *   +0x00b0 -> line 109
 *   +0x00b4 -> line 110
 *   +0x00bc -> line 113
 *   +0x00c0 -> line 120
 *   +0x00dc -> line 122
 *   +0x00e0 -> line 123
 *   +0x00e4 -> line 124
 *   +0x00e8 -> line 125
 *   +0x00ec -> line 126
 *   +0x00f0 -> line 127
 *   +0x00f4 -> line 128
 *   +0x00f8 -> line 129
 *   +0x00fc -> line 131
 *   +0x0100 -> line 132
 *   +0x0104 -> line 133
 *   +0x0108 -> line 135
 *   +0x010c -> line 137
 *   +0x0110 -> line 138
 *   +0x0114 -> line 140
 *   +0x0118 -> line 142
 *   +0x011c -> line 144
 *   +0x0120 -> line 145
 *   +0x0124 -> line 166
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */

void J_GetParticleSpriteFromInterpolatedPoints(J_ParticleSprite_* p, J_InterpolPoint_* p1, J_InterpolPoint_* p2, float V)
{
    float vA[4];
    unsigned int index;
    float fSum;
    float* pNoise;
    float* pCol1;
    float* pCol2;
    float* pW;
    float* pDstCol;
    float U;

    vA[1] = (V - p1->UVs[1]) / (p2->UVs[1] - p1->UVs[1]);

    U = p1->UVs[0];
    fSum = U * 1.5564321f + V * 3.4659879f;
    index = (int)(1024.0f * fSum);
    index = ((index & 0x7FF) + 3) & ~3u;

    vA[0] = 1.0f - vA[1];

    if (J_M_xAbs(vA[0]) < 0.0000001f || J_M_xAbs(vA[1]) < 0.0000001f)
        p->Flags = 1;
    else
        p->Flags = 0;

    pNoise = J_g_pNoiseTable + index;
    pCol1 = &p1->Color[0];
    pCol2 = &p2->Color[0];
    pW = &vA[0];
    pDstCol = &p->Color[0];

    asm {
        vsubx.w vf12, vf0, vf0x
        lqc2 vf1, 0(pNoise)
        lqc2 vf2, 0(p1)
        lqc2 vf3, 0(p2)
        lqc2 vf6, 0(pW)
        vsubz.z vf1, vf1, vf1z
        lqc2 vf4, 0(pCol1)
        lqc2 vf5, 0(pCol2)
        vmulx.xy vf1, vf1, vf25x
        vmulx.xyz vf8, vf2, vf6x
        vmuly.xyz vf9, vf3, vf6y
        vadd.xyz vf12, vf8, vf9
        vmulx.xyzw vf10, vf4, vf6x
        vmuly.xyzw vf11, vf5, vf6y
        vadd.xyz vf12, vf12, vf1
        vadd.xyzw vf13, vf10, vf11
        sqc2 vf12, 0(p)
        sqc2 vf13, 0(pDstCol)
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\MultiDRV\Src\jparticle.c lines 173–223 */
/* addr: 0x002b0e40  size: 276 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 173
 *   +0x0014 -> line 174
 *   +0x002c -> line 175
 *   +0x003c -> line 176
 *   +0x0040 -> line 178
 *   +0x0048 -> line 183
 *   +0x004c -> line 178
 *   +0x0050 -> line 183
 *   +0x0054 -> line 178
 *   +0x005c -> line 183
 *   +0x0060 -> line 178
 *   +0x006c -> line 183
 *   +0x0070 -> line 178
 *   +0x0078 -> line 183
 *   +0x0084 -> line 179
 *   +0x0088 -> line 178
 *   +0x008c -> line 179
 *   +0x0094 -> line 178
 *   +0x0098 -> line 179
 *   +0x009c -> line 183
 *   +0x00a0 -> line 179
 *   +0x00a8 -> line 185
 *   +0x00ac -> line 186
 *   +0x00b0 -> line 187
 *   +0x00b4 -> line 188
 *   +0x00b8 -> line 189
 *   +0x00bc -> line 191
 *   +0x00c0 -> line 192
 *   +0x00c4 -> line 193
 *   +0x00c8 -> line 195
 *   +0x00cc -> line 196
 *   +0x00d0 -> line 198
 *   +0x00d4 -> line 199
 *   +0x00d8 -> line 201
 *   +0x00dc -> line 202
 *   +0x00e0 -> line 222
 *   +0x00ec -> line 221
 *   +0x00f0 -> line 222
 *   +0x010c -> line 223
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void J_GetInterpolPointOnEdge(J_ParticleFace_* pFace, J_InterpolPoint_* pPoint, unsigned int Edge, float U)
{
    float A[4];
    int p2;
    int p1;
    float* pPts1;
    float* pPts2;
    float* pCol1;
    float* pCol2;
    float* pW;
    float* pDstCol;
    float* pUV0;
    float* pUV1;

    if (Edge == 0) { p1 = 0; p2 = 1; }
    else if (Edge == 1) { p1 = 1; p2 = 2; }
    else if (Edge == 2) { p1 = 2; p2 = 0; }
    else { p1 = 0; p2 = 1; }

    A[1] = (U - pFace->pUVs[p1][0]) / (pFace->pUVs[p2][0] - pFace->pUVs[p1][0]);
    A[0] = 1.0f - A[1];
    pPts1 = &pFace->pPoints[p1][0];
    pPts2 = &pFace->pPoints[p2][0];
    pCol1 = &pFace->pColors[p1][0];
    pCol2 = &pFace->pColors[p2][0];
    pW = &A[0];
    pDstCol = &pPoint->Color[0];

    asm {
        lqc2 vf2, 0(pPts1)
        lqc2 vf3, 0(pPts2)
        lqc2 vf4, 0(pCol1)
        lqc2 vf5, 0(pCol2)
        lqc2 vf6, 0(pW)
        vmulx.xyz vf8, vf2, vf6x
        vmuly.xyz vf9, vf3, vf6y
        vsubx.w vf12, vf0, vf0x
        vmulx.xyzw vf10, vf4, vf6x
        vmuly.xyzw vf11, vf5, vf6y
        vadd.xyz vf12, vf8, vf9
        vadd.xyzw vf13, vf10, vf11
        sqc2 vf12, 0(pPoint)
        sqc2 vf13, 0(pDstCol)
    }

    pUV1 = (float*)&pFace->pUVs[0][1];
    pPoint->UVs[0] = U;
    pPoint->UVs[1] = pUV1[p1 * 2] * A[0] + pUV1[p2 * 2] * A[1];
}

inline void J_M_vComputeFaceNormal(float* pP0, float* pP1, float* pP2, float* pNormal)
{
    asm {
        lqc2 vf1, 0(pP0)
        lqc2 vf2, 0(pP1)
        lqc2 vf3, 0(pP2)
        vsub.xyz vf4, vf2, vf1
        vsub.xyz vf5, vf3, vf2
        vsub.xyzw vf26, vf0, vf0
        vopmula.xyz ACC, vf4, vf5
        vopmsub.xyz vf6, vf5, vf4
        vmul.xyz vf7, vf6, vf6
        vaddy.x vf7, vf7, vf7y
        vaddz.x vf7, vf7, vf7z
        vrsqrt Q, vf0w, vf7x
        vwaitq
        vmulq.xyz vf26, vf6, Q
        sqc2 vf26, 0(pNormal)
    }
}

inline void J_M_vLoadNoise(float* pNoise)
{
    asm { lqc2 vf25, 0(pNoise) }
}

inline void J_M_vStoreNormal(float* pSpriteNormal)
{
    asm { sqc2 vf26, 0(pSpriteNormal) }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\MultiDRV\Src\jparticle.c lines 229–412 */
/* addr: 0x002b0870  size: 1480 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 229
 *   +0x0004 -> line 242
 *   +0x0008 -> line 229
 *   +0x000c -> line 242
 *   +0x0010 -> line 229
 *   +0x0018 -> line 238
 *   +0x001c -> line 229
 *   +0x0030 -> line 237
 *   +0x0034 -> line 229
 *   +0x0068 -> line 245
 *   +0x0074 -> line 242
 *   +0x0080 -> line 243
 *   +0x008c -> line 245
 *   +0x0094 -> line 247
 *   +0x0100 -> line 252
 *   +0x010c -> line 253
 *   +0x0110 -> line 254
 *   +0x0114 -> line 255
 *   +0x0118 -> line 257
 *   +0x011c -> line 258
 *   +0x0120 -> line 260
 *   +0x0124 -> line 262
 *   +0x0128 -> line 263
 *   +0x012c -> line 266
 *   +0x0130 -> line 267
 *   +0x0134 -> line 268
 *   +0x0138 -> line 270
 *   +0x013c -> line 271
 *   +0x0140 -> line 273
 *   +0x0144 -> line 275
 *   +0x0148 -> line 313
 *   +0x014c -> line 312
 *   +0x0154 -> line 313
 *   +0x0158 -> line 320
 *   +0x015c -> line 322
 *   +0x0164 -> line 320
 *   +0x0168 -> line 324
 *   +0x0188 -> line 325
 *   +0x01a0 -> line 326
 *   +0x01b0 -> line 333
 *   +0x01c0 -> line 334
 *   +0x01d4 -> line 338
 *   +0x01f8 -> line 341
 *   +0x0200 -> line 343
 *   +0x0204 -> line 341
 *   +0x0208 -> line 343
 *   +0x0228 -> line 347
 *   +0x0230 -> line 356
 *   +0x02c8 -> line 357
 *   +0x02d0 -> line 358
 *   +0x0368 -> line 359
 *   +0x0380 -> line 360
 *   +0x0408 -> line 361
 *   +0x0420 -> line 363
 *   +0x042c -> line 367
 *   +0x0440 -> line 368
 *   +0x0454 -> line 370
 *   +0x0478 -> line 371
 *   +0x0480 -> line 375
 *   +0x0484 -> line 380
 *   +0x0494 -> line 381
 *   +0x04a8 -> line 385
 *   +0x04cc -> line 388
 *   +0x04d4 -> line 390
 *   +0x04d8 -> line 388
 *   +0x04dc -> line 390
 *   +0x04f4 -> line 392
 *   +0x0500 -> line 395
 *   +0x050c -> line 397
 *   +0x0514 -> line 405
 *   +0x051c -> line 404
 *   +0x0520 -> line 405
 *   +0x0524 -> line 404
 *   +0x052c -> line 405
 *   +0x053c -> line 406
 *   +0x0558 -> line 409
 *   +0x0578 -> line 411
 *   +0x057c -> line 412
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
unsigned int J_CreateParticlesOnFace(J_ParticleSprite_* pGeneratedSprites, unsigned int MaxParticles, J_ParticleFace_* pFace, float _fU, float _fV, float NoiseLevel)
{
    unsigned int i;
    float FirstU;
    float LastU;
    float V;
    J_InterpolPoint_* pt1;
    float U;
    float RealMinU;
    float RealMaxU;
    J_InterpolPoint_ p1;
    J_InterpolPoint_ p2;
    J_InterpolPoint_* pt2;
    float MinV;
    float InvfU;
    float MaxV;
    float RealMinV;
    float RealMaxV;
    float LastV;
    unsigned int NbGenerated;
    unsigned char bFirst;
    float FaceNormal[4];
    float InvfV;
    float Noise[4];
    int NbEdges;
    float MinU;
    float MaxU;
    float FirstV;
    int Edge[3];
    float U0;

    NbGenerated = 0;
    bFirst = 1;

    InvfU = 1.0f / _fU;
    InvfV = 1.0f / _fV;

    if (J_g_pNoiseTable == NULL)
    {
        int nNoise;
        J_g_pNoiseTable = (float*)malloc(0x2010);
        for (nNoise = 0; nNoise < 0x804; nNoise++)
            J_g_pNoiseTable[nNoise] = 10.0f * ((float)rand() / 2147483648.0f) - 5.0f;
    }

    {
        float* pP0 = &pFace->pPoints[0][0];
        float* pP1 = &pFace->pPoints[1][0];
        float* pP2 = &pFace->pPoints[2][0];
        float* pNormal = FaceNormal;
        J_M_vComputeFaceNormal(pP0, pP1, pP2, pNormal);
    }

    J_g_NoiseLevel = NoiseLevel;
    Noise[0] = NoiseLevel;
    {
        float* pNoise = Noise;
        J_M_vLoadNoise(pNoise);
    }

    MinU = MaxU = pFace->pUVs[0][0];
    for (i = 1; i < 3; i++)
    {
        if (pFace->pUVs[i][0] < MinU) MinU = pFace->pUVs[i][0];
        if (pFace->pUVs[i][0] > MaxU) MaxU = pFace->pUVs[i][0];
    }

    RealMinU = _fU * (float)(int)(MinU * InvfU);
    RealMinU = (RealMinU < MinU) ? RealMinU + _fU : RealMinU;
    FirstU = RealMinU;
    while (FirstU + _fU <= MaxU) FirstU += _fU;
    LastU = 0.5f * _fU;
    LastU = FirstU + LastU;
    if (RealMinU > MaxU || LastU < MinU) return 0;

    for (U = RealMinU; U <= LastU && NbGenerated < MaxParticles; U += _fU)
    {
        int bOnEdge;

        /* The int-cast Edge stores give retail's unfolded stack base; they make
         * Edge address-taken, so the first vertex U is held in U0 for the
         * third edge test to keep retail's cached load. */
        NbEdges = 0;
        U0 = pFace->pUVs[0][0];
        if (U == pFace->pUVs[0][0] && U == pFace->pUVs[1][0]) bOnEdge = 0;
        else if ((U >= pFace->pUVs[0][0] && U <= pFace->pUVs[1][0]) || (U >= pFace->pUVs[1][0] && U <= pFace->pUVs[0][0])) bOnEdge = 1;
        else bOnEdge = 0;
        if (bOnEdge) Edge[NbEdges++] = 0;
        if (U == pFace->pUVs[1][0] && U == pFace->pUVs[2][0]) bOnEdge = 0;
        else if ((U >= pFace->pUVs[1][0] && U <= pFace->pUVs[2][0]) || (U >= pFace->pUVs[2][0] && U <= pFace->pUVs[1][0])) bOnEdge = 1;
        else bOnEdge = 0;
        if (bOnEdge) *(int*)((unsigned int)Edge + NbEdges++ * sizeof(int)) = 1;
        if (U == pFace->pUVs[2][0] && U == U0) bOnEdge = 0;
        else if ((U >= pFace->pUVs[2][0] && U <= U0) || (U >= U0 && U <= pFace->pUVs[2][0])) bOnEdge = 1;
        else bOnEdge = 0;
        if (bOnEdge) *(int*)((unsigned int)Edge + NbEdges++ * sizeof(int)) = 2;

        if (NbEdges == 2)
        {
            J_GetInterpolPointOnEdge(pFace, &p1, Edge[0], U);
            J_GetInterpolPointOnEdge(pFace, &p2, Edge[1], U);
            if (p1.UVs[1] < p2.UVs[1])
            {
                pt1 = &p1;
                pt2 = &p2;
            }
            else
            {
                pt1 = &p2;
                pt2 = &p1;
            }

            MinV = pt1->UVs[1];
            MaxV = pt2->UVs[1];
            RealMinV = _fV * (float)(int)(MinV * InvfV);
            RealMinV = (RealMinV < MinV) ? RealMinV + _fV : RealMinV;
            FirstV = RealMinV;
            while (FirstV + _fV <= MaxV) FirstV += _fV;
            LastV = 0.5f * _fV;
            LastV = FirstV + LastV;
            if (RealMinV <= MaxV && LastV >= MinV)
            {
                for (V = RealMinV; V <= LastV && NbGenerated < MaxParticles; V += _fV)
                {
                    pGeneratedSprites[NbGenerated].bFirst = bFirst;
                    {
                        float* pSpriteNormal = pGeneratedSprites[NbGenerated].FaceNormal;
                        J_M_vStoreNormal(pSpriteNormal);
                    }
                    bFirst = 0;
                    J_GetParticleSpriteFromInterpolatedPoints(&pGeneratedSprites[NbGenerated++], pt1, pt2, V);
                }
            }
        }
    }
    return NbGenerated;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\MultiDRV\Src\jparticle.c lines 156–157 */
/* addr: 0x002b0860  size: 12 bytes */
/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 156
 *   +0x0004 -> line 157
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void GLI_vInitLensFlare(void)
{
    g_stLensFlare.lNumberOfLensFlare = 0;
}
