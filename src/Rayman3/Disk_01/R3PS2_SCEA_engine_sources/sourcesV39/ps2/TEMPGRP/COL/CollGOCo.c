/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\COL\CollGOCo.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>
#include "r3/COL.h"
#include "r3/ENG.h"
#include "r3/GMT.h"

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct GLI_tdstMaterial_ GLI_tdstMaterial_;
typedef struct COL_tdstCollisionCase_ COL_tdstCollisionCase_;
typedef struct COL_tdstElementIndexedTriangles_ COL_tdstElementIndexedTriangles_;
typedef struct COL_tdstIndexedSphere_ COL_tdstIndexedSphere_;
typedef struct COL_tdstElementSpheres_ COL_tdstElementSpheres_;
typedef struct anon_0 anon_0;

struct COL_tdstCollisionCase_ {
    float xCollisionTime; /* +0x0 */
    MTH3D_tdstVector_ stCollisionNormal; /* +0x4 */
    MTH3D_tdstVector_ stCollisionPoint; /* +0x10 */
    GMT_tdstGameMaterial_* hDynamicMaterial; /* +0x1c */
    GMT_tdstGameMaterial_* hStaticMaterial; /* +0x20 */
    int p_vParameter1; /* +0x24 */
    int sParameter2; /* +0x28 */
    short xDynamicGeomEntity; /* +0x2c */
    short xStaticGeomEntity; /* +0x2e */
    MTH3D_tdstVector_ stTranslation; /* +0x30 */
    MTH3D_tdstVector_ stMovement; /* +0x3c */
    MTH3D_tdstVector_ stEndPosition; /* +0x48 */
    float xSphereRadius; /* +0x54 */
    float m_xSlide1; /* +0x58 */
    float m_xRebound1; /* +0x5c */
    float m_xSlide2; /* +0x60 */
    float m_xRebound2; /* +0x64 */
};

struct COL_tdstElementIndexedTriangles_ {
    GMT_tdstGameMaterial_* hMaterial; /* +0x0 */
    COL_tdstTripledIndex_* d_stListOfFacesTripled; /* +0x4 */
    MTH3D_tdstVector_* d_stListOfFacesNormals; /* +0x8 */
    short xNbFaces; /* +0xc */
    short xIndexOfParallelBox; /* +0xe */
    GEO_tdstElementIndexedTriangles_* p_stGeometricElementForVisualisation; /* +0x10 */
    COL_tdstTripledIndex_* d_stListOfFacesEdges; /* +0x14 */
    MTH3D_tdstVector_* d_stListOfEdgesNormals; /* +0x18 */
    int d_xListOfEdgesCoeff; /* +0x1c */
    short xNbEdges; /* +0x20 */
};

struct COL_tdstIndexedSphere_ {
    float xRadius; /* +0x0 */
    GMT_tdstGameMaterial_* hMaterial; /* +0x4 */
    short xCenterPoint; /* +0x8 */
};

struct COL_tdstElementSpheres_ {
    COL_tdstIndexedSphere_* d_stListOfSpheres; /* +0x0 */
    short xNbSpheres; /* +0x4 */
    short xIndexOfParallelBox; /* +0x6 */
};

struct anon_0 {
    MTH3D_tdstVector_ A; /* +0x0 */
    MTH3D_tdstVector_ B; /* +0xc */
    int Ind; /* +0x18 */
};

extern COL_tdstCollisionCase_ COL_g_stCollisionCase[75];
COL_tdstCollisionCase_* COL_g_stCollisionCaseReal = COL_g_stCollisionCase;
int COL_g_lNbElementsInTable = 75;
int g_NbCollidedEdges;
COL_tdstGVForCollision_* g_pstGV;
anon_0 g_aCollidedEdges[50];
#define MTH3D_M_vCopyVector(_d, _s) { *(int*)&(_d)->xX = *(int*)&(_s)->xX; *(int*)&(_d)->xY = *(int*)&(_s)->xY; *(int*)&(_d)->xZ = *(int*)&(_s)->xZ; }
/* R5900 abs.s: MWCC cannot emit it from plain C (fabsf lowers to a call). */
#define MTH_ABS_IN_PLACE(_value) asm { abs.s _value, _value }
extern GMT_tdstCollideMaterial_* GMT_fn_hGetCollideMaterial(GMT_tdstGameMaterial_* hGameMaterial);
extern unsigned short GMT_fn_hGetCollideMaterialIdentifier(GMT_tdstCollideMaterial_* hCollideMaterial);
extern void* memmove(void* pDest, void* pSrc, unsigned int uiSize);
COL_tdstGVForCollision_ COL_g_stGVForCol;
COL_tdstCollisionCase_ COL_g_stCollisionCase[75];
int COL_g_lMaxNumberOfCollisions;

/* Reconstruction notes:
 * - The retail parameter list is (float _xT, 3 vectors, 2 game materials, 2
 *   shorts, an int handle, a short, 2 vectors, a float): with the o32 hard-float
 *   ABI _xT arrives in f12 and _xSphereRadius in f13, the four pointers in
 *   a0-a3, the static material in t0, the two geometry entities in t1/t2, the
 *   parameter handle in t3 and the rest on the stack (0xc0/0xc8/0xd0(sp)).
 * - GMT_fn_hGetCollideMaterial returns a pointer but the retail compares it
 *   with -1, so the tests use an explicit -1 cast.
 * - The retail keeps a 64-bit copy of _xStaticGeomEntity (daddu s0,v1,zero)
 *   and compares it with 7 and 8; the case loop compares the case's
 *   xStaticGeomEntity against it.
 * - The two epsilon tests use 0.001f for the collision time and 0.005f for the
 *   hit/normal components, and the abs.s is emitted in place on the difference,
 *   so the comparison uses a statement-level asm (MWCC cannot emit abs.s from
 *   plain C).
 * - The obsolete-case removal block is duplicated in the retail (two copies of
 *   the same memmove + collided-edge fix-up code), so the source has it twice.
 * - The collided-edge index fix-up only increments the edges whose Ind is
 *   greater than or equal to the removed case index; the retail's branch shape
 *   ('slt' + 'bnez' to the loop increment) comes from a 'continue' in the loop.
 * - The case index of the collided edge is the unsigned... no: the signed
 *   byte offset of the case from COL_g_stCollisionCaseReal divided by the
 *   case size (the retail uses the signed mult/mfhi division sequence).
 * - TODO: the remaining residual is MWCC's branch polarity and register
 *   allocation, not source shape: the candidate has the retail structure and
 *   all 45 relocations, but 382 of 1728 bytes still differ.  The first
 *   difference (+0x6c) is the material check, where the retail branches to the
 *   case-adding code with 'beq (id & 4) == 4' while MWCC branches to the
 *   return with 'bne'; the rest is the s0/s1/s2 and a2/a3 allocation and the
 *   order of the two instructions in the element-counting loop.
 */

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void COL_fn_vAddInStaticCollisionTable(float _xT, MTH3D_tdstVector_* _p_stTranslation, MTH3D_tdstVector_* _p_stHit, MTH3D_tdstVector_* _p_stNormal, GMT_tdstGameMaterial_* _hDynMat, GMT_tdstGameMaterial_* _hStatMat, short _xDynamicGeomEntity, short _xStaticGeomEntity, void* _p_vParameter1, short _sParameter2, MTH3D_tdstVector_* _p_stMovement, float _xSphereRadius, MTH3D_tdstVector_* _p_stEndPosition);
void COL_fn_vGetCollidedEgde(int Ind, MTH3D_tdstVector_* _pV1, MTH3D_tdstVector_* _pV2, int* i);
int COL_fn_iNbCollidedEdges(void);
void COL_fn_vResetNbCollidedEdges(void);


void COL_fn_vResetNbCollidedEdges(void)
{
    g_NbCollidedEdges = 0;
}

int COL_fn_iNbCollidedEdges(void)
{
    return g_NbCollidedEdges;
}

void COL_fn_vGetCollidedEgde(int Ind, MTH3D_tdstVector_* _pV1, MTH3D_tdstVector_* _pV2, int* i)
{
{
    MTH3D_M_vCopyVector(_pV1, &g_aCollidedEdges[Ind].A);
    MTH3D_M_vCopyVector(_pV2, &g_aCollidedEdges[Ind].B);
    *i = g_aCollidedEdges[Ind].Ind;
}
}

inline float MTH_xAbs(float _xValue)
{
    MTH_ABS_IN_PLACE(_xValue);
    return _xValue;
}

#define MTH_M_bEqualWithEpsilon(A, B, EPS) (MTH_xAbs((A) - (B)) < (EPS))
#define M_bIsVectorsEqualWithEpsilon(VectA, VectB, Eps) \
        (MTH_M_bEqualWithEpsilon((VectA)->xX, (VectB)->xX, Eps) && \
         MTH_M_bEqualWithEpsilon((VectA)->xY, (VectB)->xY, Eps) && \
         MTH_M_bEqualWithEpsilon((VectA)->xZ, (VectB)->xZ, Eps))

inline void COL_fn_vShiftCollidedEdges(int Ind)
{
    int j;
    for (j = 0; j < g_NbCollidedEdges; j++) if (g_aCollidedEdges[j].Ind >= Ind) g_aCollidedEdges[j].Ind++;
}

inline void COL_fn_vAddCollidedEdge(int Ind)
{
    if (g_NbCollidedEdges < 50)
    {
        MTH3D_M_vCopyVector(&g_aCollidedEdges[g_NbCollidedEdges].A, g_pstGV->p_stVertex1);
        g_aCollidedEdges[g_NbCollidedEdges].B.xX = g_pstGV->p_stVertex1->xX + g_pstGV->stEdgeVector.xX;
        g_aCollidedEdges[g_NbCollidedEdges].B.xY = g_pstGV->p_stVertex1->xY + g_pstGV->stEdgeVector.xY;
        g_aCollidedEdges[g_NbCollidedEdges].B.xZ = g_pstGV->p_stVertex1->xZ + g_pstGV->stEdgeVector.xZ;
        g_aCollidedEdges[g_NbCollidedEdges].Ind = Ind;
        g_NbCollidedEdges++;
    }
}

void COL_fn_vAddInStaticCollisionTable(float _xT, MTH3D_tdstVector_* _p_stTranslation, MTH3D_tdstVector_* _p_stHit, MTH3D_tdstVector_* _p_stNormal, GMT_tdstGameMaterial_* _hDynMat, GMT_tdstGameMaterial_* _hStatMat, short _xDynamicGeomEntity, short _xStaticGeomEntity, void* _p_vParameter1, short _sParameter2, MTH3D_tdstVector_* _p_stMovement, float _xSphereRadius, MTH3D_tdstVector_* _p_stEndPosition)
{
    int i;
    COL_tdstCollisionCase_* p_stCollisionCase;
    GMT_tdstCollideMaterial_* hCollideMaterial;

    hCollideMaterial = GMT_fn_hGetCollideMaterial(_hDynMat);

    if ((hCollideMaterial != (GMT_tdstCollideMaterial_*) -1) && (GMT_fn_hGetCollideMaterialIdentifier(hCollideMaterial) & (1 << 3)))
    {
        hCollideMaterial = GMT_fn_hGetCollideMaterial(_hStatMat);
        if ((hCollideMaterial == (GMT_tdstCollideMaterial_*) -1) || ((GMT_fn_hGetCollideMaterialIdentifier(hCollideMaterial) & 4) != 4))
            return;
    }

    if (_xStaticGeomEntity == 7 || _xStaticGeomEntity == 8)
    {
        p_stCollisionCase = COL_g_stCollisionCaseReal;

        for (i = 0; i < COL_g_lNbElementsInTable; i++)
        {
            {
                if (p_stCollisionCase->xStaticGeomEntity == _xStaticGeomEntity &&
                    p_stCollisionCase->p_vParameter1 == (int)_p_vParameter1 &&
                    MTH_M_bEqualWithEpsilon(p_stCollisionCase->xCollisionTime, _xT, 0.001f) &&
                    M_bIsVectorsEqualWithEpsilon(&p_stCollisionCase->stCollisionPoint, _p_stHit, 0.005f) &&
                    M_bIsVectorsEqualWithEpsilon(&p_stCollisionCase->stCollisionNormal, _p_stNormal, 0.005f))
                {
                    p_stCollisionCase->sParameter2 |= 2;
                    return;
                }
            }

            p_stCollisionCase++;
        }
    }

    p_stCollisionCase = COL_g_stCollisionCaseReal;

    for (i = 0; i < COL_g_lNbElementsInTable; i++)
    {
        if (MTH_M_bEqualWithEpsilon(_xT, p_stCollisionCase->xCollisionTime, 0.0001f))
        {
            if (_p_stNormal->xX < p_stCollisionCase->stCollisionNormal.xX)
            {
                int iNumberOfElementToCopy = 0;
                COL_tdstCollisionCase_* p = p_stCollisionCase;
                COL_tdstCollisionCase_* end = COL_g_stCollisionCaseReal + COL_g_lNbElementsInTable;

                while (p++ < end) iNumberOfElementToCopy++;
                if (p == (COL_g_stCollisionCase + (75 + 1))) iNumberOfElementToCopy--;

                if (iNumberOfElementToCopy)
                {
                    memmove(p_stCollisionCase + 1, p_stCollisionCase, iNumberOfElementToCopy * sizeof(COL_g_stCollisionCase[0]));
                    COL_fn_vShiftCollidedEdges(i);
                }

                break;
            }
        }
        else
        {
            if (_xT < p_stCollisionCase->xCollisionTime)
            {
                int iNumberOfElementToCopy = 0;
                COL_tdstCollisionCase_* p = p_stCollisionCase;
                COL_tdstCollisionCase_* end = COL_g_stCollisionCaseReal + COL_g_lNbElementsInTable;

                while (p++ < end) iNumberOfElementToCopy++;
                if (p == (COL_g_stCollisionCase + (75 + 1))) iNumberOfElementToCopy--;

                if (iNumberOfElementToCopy)
                {
                    memmove(p_stCollisionCase + 1, p_stCollisionCase, iNumberOfElementToCopy * sizeof(COL_g_stCollisionCase[0]));
                    COL_fn_vShiftCollidedEdges(i);
                }
                break;
            }
        }
        p_stCollisionCase++;
    }

    if (i == COL_g_lMaxNumberOfCollisions) return;

    p_stCollisionCase->xCollisionTime = _xT;
    MTH3D_M_vCopyVector(&p_stCollisionCase->stTranslation, _p_stTranslation);
    MTH3D_M_vCopyVector(&p_stCollisionCase->stCollisionPoint, _p_stHit);
    MTH3D_M_vCopyVector(&p_stCollisionCase->stCollisionNormal, _p_stNormal);
    MTH3D_M_vCopyVector(&p_stCollisionCase->stMovement, _p_stMovement);
    MTH3D_M_vCopyVector(&p_stCollisionCase->stEndPosition, _p_stEndPosition);
    p_stCollisionCase->hDynamicMaterial = _hDynMat;
    p_stCollisionCase->hStaticMaterial = _hStatMat;
    p_stCollisionCase->xDynamicGeomEntity = _xDynamicGeomEntity;
    p_stCollisionCase->xStaticGeomEntity = _xStaticGeomEntity;
    p_stCollisionCase->xSphereRadius = _xSphereRadius;
    p_stCollisionCase->p_vParameter1 = (int)_p_vParameter1;
    p_stCollisionCase->sParameter2 = _sParameter2;

    if (COL_g_lNbElementsInTable == COL_g_lMaxNumberOfCollisions)
        return;
    else
        COL_g_lNbElementsInTable++;

    if (_xStaticGeomEntity == 7 || _xStaticGeomEntity == 8)
        COL_fn_vAddCollidedEdge(p_stCollisionCase - COL_g_stCollisionCaseReal);
}
