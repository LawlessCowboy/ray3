#ifndef R3_VERSION_H
#define R3_VERSION_H

/* Retail release the code is built for.  The Korean release (SLKA_250.78,
 * the one with debug information) is the default and the baseline;
 * tools/match.py --target usa|eu passes -DR3_VERSION=R3_USA or R3_EU.
 * Code that only one release has goes under #if R3_VERSION == ... */
#define R3_KR 0
#define R3_USA 1
#define R3_EU 2

#ifndef R3_VERSION
#define R3_VERSION R3_KR
#endif

#endif
