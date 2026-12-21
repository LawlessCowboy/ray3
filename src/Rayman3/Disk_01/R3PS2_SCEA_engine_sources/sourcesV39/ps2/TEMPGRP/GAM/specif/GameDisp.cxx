/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GAM\specif\GameDisp.cxx */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct HIE_tdstSuperObject_ HIE_tdstSuperObject_;
typedef struct MTH3D_tdstVector_ MTH3D_tdstVector_;
typedef struct tdstEngineStructure_ tdstEngineStructure_;

struct MTH3D_tdstVector_ {
    float xX;
    float xY;
    float xZ;
};

typedef struct GLI_tdstLight_ GLI_tdstLight_;
typedef struct GEO_tdstColor_ { float xR; float xG; float xB; } GEO_tdstColor_;
typedef struct GLD_tdstViewportAttributes_ { unsigned char _pad[0x70]; } GLD_tdstViewportAttributes_;
typedef struct MAT_tdstTransformation_ { int eType; unsigned char _pad0[12]; struct { float a[12]; MTH3D_tdstVector_ stPos; float w; } stTransformMatrix; unsigned char _pad1[0x20]; } MAT_tdstTransformation_;
typedef struct SECT_tdstSector_ {
    unsigned char _pad0[0xc];
    struct { GLI_tdstLight_** hFirstElementOpt; int lNumberOfElementsOpt; } stListOfStaticLights; /* +0xc */
} SECT_tdstSector_;
typedef struct tdstEngineObject_ {
    int h_3dData; /* +0x0 */
    int h_StandardGame; /* +0x4 */
    int h_Dynam; /* +0x8 */
    int h_Brain; /* +0xc */
    int h_Cineinfo; /* +0x10 */
    unsigned char _pad[0x8]; /* +0x14 */
    int h_MSLight; /* +0x1c */
    int h_SectInfo; /* +0x20 */
} tdstEngineObject_;
struct HIE_tdstSuperObject_ {
    unsigned int ulTypeOfLinkedObject; /* +0x0 */
    union {
        SECT_tdstSector_* p_stSector;
        tdstEngineObject_* p_stCharacter;
    } hLinkedObject; /* +0x4 */
    unsigned char _pad[0x18]; /* +0x8 */
    MAT_tdstTransformation_* hLocalMatrix; /* +0x20 */
    MAT_tdstTransformation_* hGlobalMatrix; /* +0x24 */
};
struct tdstEngineStructure_ {
    unsigned char _pad0[0x60];
    unsigned int ulDisplayMode; /* +0x60 */
    unsigned char _pad1[0x104 - 0x64];
    short hGLDDevice; /* +0x104 */
    short a_hGLDViewport[5]; /* +0x106 */
    GLD_tdstViewportAttributes_ a_stViewportAttr[5]; /* +0x110 */
};

extern "C" {
extern struct tdstEngineStructure_ g_stEngineStructure;
extern unsigned char g_ucGameModuleId;
int GLD_bBeginWriteToDevice(short hDevice);
int GLD_bRequestWriteToViewport(short hDevice, short hViewport, GLD_tdstViewportAttributes_* p_stAttr, int* p_bWriteEnabled);
int GLD_bEndWriteToDevice(short hDevice, GLD_tdstViewportAttributes_* p_stAttr);
int GLD_bSetBackgroundColorForDevice(short hDevice, unsigned int crRGB);
void GLI_xClearViewingList(void);
void GLI_vClearViewportRegion(GLD_tdstViewportAttributes_* p_stAttr);
unsigned short GLI_lGetLightType(GLI_tdstLight_* p_stLight);
void GLI_xGetLightBackgroundColor(GLI_tdstLight_* p_stLight, GEO_tdstColor_* p_stColor);
short fn_hGetGLDDevice(int param0);
void Erm_fn_ClearLastError(int);
void Erm_fn_v_UpdateLastError(int, unsigned char, int, int, int, int, int, void*);
void GEO_fn_vMorphAddInMainLoop(void);
HIE_tdstSuperObject_* CAM_fn_hGetActiveCamera(int _lViewportNumber);
HIE_tdstSuperObject_* fn_h_SectInfoGetCurrentSector(int h_SectInfo);
void CAM_fn_vApplyTransparencyOnSuperObject(int h_Cineinfo);
void CAM_fn_vRestoreTransparencyOnSuperObject(int h_Cineinfo);
void IPO_fn_vFrameInitForRLITables(void);
void IPO_fn_vFrameEndForRLITables(void);
void SHW_fn_vInitShadowCounter(void);
void SCT_fn_vSendSectorWhereIAmToViewportWithMirror(MTH3D_tdstVector_* p_stPos, short hDevice, short hViewport, GLD_tdstViewportAttributes_* p_stAttr, HIE_tdstSuperObject_* hSector, int _lDrawMask);
}
typedef unsigned char BYTE;
typedef unsigned short WORD;
typedef unsigned int DWORD;
typedef unsigned int COLORREF;
#define RGB(r,g,b) ((COLORREF)(((BYTE)(r)|((WORD)((BYTE)(g))<<8))|(((DWORD)(BYTE)(b))<<16)))
inline unsigned int GAM_ulColorToRGB(GEO_tdstColor_* p)
{
    GEO_tdstColor_ c = *p;
    return ((int)(c.xR * 255.0f) & 0xff) | ((int)(c.xG * 255.0f) & 0xff) << 8 | ((int)(c.xB * 255.0f) & 0xff) << 16;
}
struct GAM_tdstIntVector_ { int x; int y; int z; };
inline GLD_tdstViewportAttributes_* GAM_p_stGetViewportAttr(unsigned char ucIndex)
{
    return &g_stEngineStructure.a_stViewportAttr[ucIndex];
}
inline short GAM_hGetViewport(unsigned char ucIndex)
{
    return g_stEngineStructure.a_hGLDViewport[ucIndex];
}
/* The target writes COP0 register 24 (mtc0 zero, $24); C cannot express it.
 * Spelled with the R5900 alias mtbpc, MWCC schedules it like an ordinary
 * instruction, as in retail. */
inline void GAM_vClearCop0Register24(void)
{
    asm volatile { mtbpc zero }
}

extern "C" char GAM_MultiVP_fn_bWriteFrameToViewPort(unsigned char _ucIndex)
{
    GEO_tdstColor_ stColor;
    MTH3D_tdstVector_ stAbsolutePositionOfCamera;
    int bWriteEnabled;
    char cReturn;
    HIE_tdstSuperObject_* hSprObjCamera;
    HIE_tdstSuperObject_* hCamCurrentSector;
    GLI_tdstLight_** p_hLight;
    short i;
    SECT_tdstSector_* p_stSector;

    cReturn = 1;
    GLD_bBeginWriteToDevice(g_stEngineStructure.hGLDDevice);
    GLI_xClearViewingList();
    if (!GLD_bRequestWriteToViewport(g_stEngineStructure.hGLDDevice, g_stEngineStructure.a_hGLDViewport[_ucIndex], &g_stEngineStructure.a_stViewportAttr[_ucIndex], &bWriteEnabled))
    {
        Erm_fn_ClearLastError(0);
        Erm_fn_v_UpdateLastError(48, g_ucGameModuleId, 0, 42, -1, 255, 255, NULL);
        cReturn = 0;
    }
    if (bWriteEnabled)
    {
        if (cReturn == 1)
        {
            GAM_vClearCop0Register24();
            GEO_fn_vMorphAddInMainLoop();
            GAM_vClearCop0Register24();
            hSprObjCamera = CAM_fn_hGetActiveCamera(_ucIndex);
            *(GAM_tdstIntVector_*)&stAbsolutePositionOfCamera = *(GAM_tdstIntVector_*)&hSprObjCamera->hGlobalMatrix->stTransformMatrix.stPos;
            hCamCurrentSector = fn_h_SectInfoGetCurrentSector(hSprObjCamera->hLinkedObject.p_stCharacter->h_SectInfo);
            CAM_fn_vApplyTransparencyOnSuperObject(hSprObjCamera->hLinkedObject.p_stCharacter->h_Cineinfo);
            p_stSector = hCamCurrentSector->hLinkedObject.p_stSector;
            p_hLight = p_stSector->stListOfStaticLights.hFirstElementOpt;
            for (i = 0; i < p_stSector->stListOfStaticLights.lNumberOfElementsOpt; i++, p_hLight++)
            {
                if (GLI_lGetLightType(*p_hLight) == 6)
                {
                    GLI_xGetLightBackgroundColor(*p_hLight, &stColor);
                    stColor = stColor;
                    GLD_bSetBackgroundColorForDevice(fn_hGetGLDDevice(0), RGB((char)(stColor.xR*255), (char)(stColor.xG*255), (char)(stColor.xB*255)));
                    break;
                }
            }
            GLI_vClearViewportRegion(&g_stEngineStructure.a_stViewportAttr[_ucIndex]);
            GAM_vClearCop0Register24();
            IPO_fn_vFrameInitForRLITables();
            SHW_fn_vInitShadowCounter();
            SCT_fn_vSendSectorWhereIAmToViewportWithMirror(&stAbsolutePositionOfCamera, g_stEngineStructure.hGLDDevice, g_stEngineStructure.a_hGLDViewport[_ucIndex], &g_stEngineStructure.a_stViewportAttr[_ucIndex], hCamCurrentSector, g_stEngineStructure.ulDisplayMode);
            IPO_fn_vFrameEndForRLITables();
            GAM_vClearCop0Register24();
            CAM_fn_vRestoreTransparencyOnSuperObject(hSprObjCamera->hLinkedObject.p_stCharacter->h_Cineinfo);
            GLD_bEndWriteToDevice(g_stEngineStructure.hGLDDevice, &g_stEngineStructure.a_stViewportAttr[_ucIndex]);
            return cReturn;
        }
    }
    do
    {
        if (cReturn == 1)
            cReturn = -1;
    } while (0);
    return cReturn;
}
