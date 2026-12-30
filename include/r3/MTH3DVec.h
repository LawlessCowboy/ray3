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

#endif
