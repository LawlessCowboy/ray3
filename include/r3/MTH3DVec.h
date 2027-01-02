#ifndef R3_MTH3DVEC_H
#define R3_MTH3DVEC_H

/* Component-wise operations on MTH3D_tdstVector_ pointers. They are macros in the original: every use expands in
 * place, so an operand expression is evaluated once per component. The copy moves the words, not the floats. */

#define MTH3D_M_vSetVectorElements(_d, _x, _y, _z) { (_d)->xX = (_x); (_d)->xY = (_y); (_d)->xZ = (_z); }
#define MTH3D_M_vNullVector(_d) { (_d)->xX = 0.0f; (_d)->xY = 0.0f; (_d)->xZ = 0.0f; }
#define MTH3D_M_vCopyVector(_d, _s) { *(int*)&(_d)->xX = *(int*)&(_s)->xX; *(int*)&(_d)->xY = *(int*)&(_s)->xY; *(int*)&(_d)->xZ = *(int*)&(_s)->xZ; }
#define MTH3D_M_vNegVector(_d, _a) { (_d)->xX = -(_a)->xX; (_d)->xY = -(_a)->xY; (_d)->xZ = -(_a)->xZ; }
#define MTH3D_M_vAddVector(_d, _a, _b) { (_d)->xX = (_a)->xX + (_b)->xX; (_d)->xY = (_a)->xY + (_b)->xY; (_d)->xZ = (_a)->xZ + (_b)->xZ; }
#define MTH3D_M_vSubVector(_d, _a, _b) { (_d)->xX = (_a)->xX - (_b)->xX; (_d)->xY = (_a)->xY - (_b)->xY; (_d)->xZ = (_a)->xZ - (_b)->xZ; }
#define MTH3D_M_vMulScalarVector(_d, _k, _a) { (_d)->xX = (_k) * (_a)->xX; (_d)->xY = (_k) * (_a)->xY; (_d)->xZ = (_k) * (_a)->xZ; }

/* The four below are not recovered names. They keep operand orders and float moves the macros above do not give. */
#define MTH3D_M_vCopyVectorFloats(_d, _s) { (_d)->xX = (_s)->xX; (_d)->xY = (_s)->xY; (_d)->xZ = (_s)->xZ; }
#define MTH3D_M_vCopyVectorIdx(_d, _s) { ((int*)(_d))[0] = ((int*)(_s))[0]; ((int*)(_d))[1] = ((int*)(_s))[1]; ((int*)(_d))[2] = ((int*)(_s))[2]; }
#define MTH3D_M_vMulVectorScalar(_d, _a, _k) { (_d)->xX = (_a)->xX * (_k); (_d)->xY = (_a)->xY * (_k); (_d)->xZ = (_a)->xZ * (_k); }
#define MTH3D_M_vAddScaledVector(_d, _a, _k, _b) { (_d)->xX = (_a)->xX + (_k) * (_b)->xX; (_d)->xY = (_a)->xY + (_k) * (_b)->xY; (_d)->xZ = (_a)->xZ + (_k) * (_b)->xZ; }

#endif
