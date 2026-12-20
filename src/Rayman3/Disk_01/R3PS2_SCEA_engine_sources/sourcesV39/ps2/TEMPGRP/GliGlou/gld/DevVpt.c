/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\gld\DevVpt.c */
/* Language: C */
/* Compiler: MW MIPS C Compiler */

#include <stddef.h>

/* Recovered aggregate layouts from MWCC debug type records. */
typedef struct MTH3D_tdstVector_ MTH3D_tdstVector_;
typedef struct GLD_tdstViewportAttributes_ GLD_tdstViewportAttributes_;
typedef struct GLD_stViewport GLD_stViewport;
typedef struct stPOINT stPOINT;
typedef struct stRECT stRECT;
typedef struct GLD_tdstDeviceAttributes_ GLD_tdstDeviceAttributes_;
typedef struct GLD_stDevice GLD_stDevice;
typedef struct tdstBlockInfo_ tdstBlockInfo_;
typedef struct tdstGliCaps_ tdstGliCaps_;

struct GLD_tdstViewportAttributes_ {
    unsigned int dwInitialHeight; /* +0x0 */
    unsigned int dwInitialWidth; /* +0x4 */
    unsigned int dwHeight; /* +0x8 */
    unsigned int dwWidth; /* +0xc */
    unsigned int dwTopInPix; /* +0x10 */
    unsigned int dwBottomInPix; /* +0x14 */
    unsigned int dwLeftInPix; /* +0x18 */
    unsigned int dwRightInPix; /* +0x1c */
    unsigned int dwTopInPixForClip; /* +0x20 */
    unsigned int dwBottomInPixForClip; /* +0x24 */
    unsigned int dwLeftInPixForClip; /* +0x28 */
    unsigned int dwRightInPixForClip; /* +0x2c */
    unsigned int dwWidthInPercent; /* +0x30 */
    unsigned int dwHeightInPercent; /* +0x34 */
    unsigned int dwClipTopInPix; /* +0x38 */
    unsigned int dwClipBottomInPix; /* +0x3c */
    unsigned int dwClipLeftInPix; /* +0x40 */
    unsigned int dwClipRightInPix; /* +0x44 */
    unsigned int dwClipTopInPerMille; /* +0x48 */
    unsigned int dwClipBottomInPerMille; /* +0x4c */
    unsigned int dwClipLeftInPerMille; /* +0x50 */
    unsigned int dwClipRightInPerMille; /* +0x54 */
    int iOffsetPosX; /* +0x58 */
    int iOffsetPosY; /* +0x5c */
    int p_cVirtualScreen; /* +0x60 */
    int lPitch; /* +0x64 */
    int p_vSpecificToXD; /* +0x68 */
    short hDevice; /* +0x6c */
    short hViewport; /* +0x6e */
};

struct GLD_stViewport {
    GLD_tdstViewportAttributes_ stViewAttrib; /* +0x0 */
    int bIsLocked; /* +0x70 */
};

struct stPOINT {
    int x; /* +0x0 */
    int y; /* +0x4 */
};

struct stRECT {
    int left; /* +0x0 */
    int top; /* +0x4 */
    int right; /* +0x8 */
    int bottom; /* +0xc */
};

struct GLD_tdstDeviceAttributes_ {
    unsigned int dwHeight; /* +0x0 */
    unsigned int dwWidth; /* +0x4 */
    float xPixelDimensionX; /* +0x8 */
    float xPixelDimensionY; /* +0xc */
    int p_cVirtualScreen; /* +0x10 */
    int lPitch; /* +0x14 */
    int p_sZBuffer; /* +0x18 */
    unsigned int dwFullScreenModeX; /* +0x1c */
    unsigned int dwFullScreenModeY; /* +0x20 */
    unsigned int dwFullScreenModeBpp; /* +0x24 */
    int hFullScreenModeWnd; /* +0x28 */
    int hNormalModeWnd; /* +0x2c */
    int bFullScreen; /* +0x30 */
    unsigned int uiTypeDriver; /* +0x34 */
    stPOINT pClientOnPrimary; /* +0x38 */
    stRECT rtClientRect; /* +0x40 */
    stRECT rtWindowRect; /* +0x50 */
};

struct GLD_stDevice {
    GLD_tdstDeviceAttributes_ stDevAttrib; /* +0x0 */
    GLD_stViewport* pstViewports[16]; /* +0x60 */
    int bIsLocked; /* +0xa0 */
    unsigned int dwStyleBeforeSwap; /* +0xa4 */
    unsigned int dwExStyleBeforeSwap; /* +0xa8 */
    stRECT rcWindowBeforeSwap; /* +0xac */
    unsigned int dwBackgroundColor; /* +0xbc */
};

struct tdstBlockInfo_ {
    int p_cBeginBlock; /* +0x0 */
    int p_cEndBlock; /* +0x4 */
    int p_cFirstFree; /* +0x8 */
    int p_cMaxMem; /* +0xc */
};

struct tdstGliCaps_ {
    unsigned int ulSize; /* +0x0 */
    unsigned int ulDriverCaps; /* +0x4 */
    unsigned int ulTextureCaps; /* +0x8 */
    unsigned int ulSurfaceCaps; /* +0xc */
    unsigned int ulMemoryCaps; /* +0x10 */
    unsigned int ulTextureMaxSize; /* +0x14 */
    unsigned int ulTotalTextureMemory; /* +0x18 */
    unsigned int ulTotalVideoMemory; /* +0x1c */
    unsigned int ulTotalAGPMemory; /* +0x20 */
    unsigned int ulTexturePerChannelMemory[4]; /* +0x24 */
    unsigned char ucPrimarySurfacePixelFormat; /* +0x34 */
    float fRefreshRate; /* +0x38 */
};

struct MTH3D_tdstVector_ {
    float xX; /* +0x0 */
    float xY; /* +0x4 */
    float xZ; /* +0x8 */
};

unsigned char g_ucGLDModuleId;
int GLD_RenderingCounter;
int g_bGLDSwapInProgress;
int g_bGLDBlockSwaping;
static int gs_bAdjustInProgress;
unsigned int GLI_g_ulFrameLength;
int GLI_gs_lBackGroundColor;
GLD_stDevice* g_pstGLDDevices[16];
tdstBlockInfo_ g_a_stGLDBlocksInfo[4];
tdstGliCaps_ GLI_g_stCaps;
extern void GLD_vCloseErr(void);
extern float fWaterPlaneDistance;
extern MTH3D_tdstVector_ stWaterPlaneNormale;
extern void Mmg_fn_v_SetModeAlloc(unsigned char ucModuleId, unsigned char ucNewMode, unsigned char ucChannel);
extern void fn_vGenFree(void* p_vMemBlock, unsigned char ucChannel);
extern void* fn_p_vGenAlloc(unsigned int ulSize, unsigned char ucChannel);
extern void Erm_fn_v_UpdateLastError(unsigned short uwStartOfWarningsId, unsigned char ucModuleId, unsigned int ulChannelId, unsigned short uwErrNum, int lDebugInfo, unsigned char ucOpenInfoWindow, unsigned char ucStopForDebug, char* szPersonalMsg);
extern void GLI_vInitSpritesForThisViewport(GLD_tdstViewportAttributes_* p_stViewport);
extern void GLI_DRV_vNoBlackPolygon(void);
extern void GLI_DRV_vAddBlackPolygon(int lX0, int lY0, int lX1, int lY1);
extern void Erm_fn_vSetCallBackForExit(void (*pfnExit)(void));
extern unsigned char Erm_fn_ucInitErrMsg(void);
extern void Mmg_fn_v_InitMmg(unsigned char ucModuleId, unsigned char ucMaxBlocksNb, unsigned int ulMaxNbOfMalloc);
extern short TMR_fn_wInitLibrary(void);
extern void GLD_fn_vInitSmoothSynchro(void);
void fn_vUpdateViewportSizesInPixels(GLD_stDevice* p_stDev, GLD_stViewport* p_stVP);

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void GLI_vSetWaterplane(int _unused, MTH3D_tdstVector_* p_stNormale, float xDistance);
int GLD_bSetBackgroundColorForDevice(short hDevice, unsigned int crRGB);
int GLD_bGiveSpecificAttributesToViewport(short hDev, short hVP, void* p_vSpecAttrib);
int GLD_bDeleteDevice(short hDev);
int GLD_bDeleteViewport(int _unused, short hVP);
int GLD_bSetViewportPosition(int _unused, short hVP, GLD_tdstViewportAttributes_* pstViewAttrib);
int GLD_bWriteToViewportFinished(int _unused, short hVP);
int GLD_bRequestWriteToViewport(int _unused, short hVP, GLD_tdstViewportAttributes_* pstViewAttrib, int* pbCanWrite);
int GLD_bEndWriteToDevice(void);
int GLD_bBeginWriteToDevice(void);
int GLD_bGetViewportAttributes(int _unused, short hVP, GLD_tdstViewportAttributes_* pstViewAttrib);
int GLD_bCreateViewport(short hDev, GLD_tdstViewportAttributes_* pstViewAttrib, short* phVP);
int GLD_bGetDeviceAttributes(short hDev, GLD_tdstDeviceAttributes_* pstDevAttrib);
int GLD_bCreateDevice(GLD_tdstDeviceAttributes_* pstDevAttrib, short* phDev);
int GLD_bClearViewportWithChoice(short hDev, short hVP, short sChoice);
void fn_vUpdateViewportSizesInPixels(GLD_stDevice* p_stDev, GLD_stViewport* p_stVP);

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\gld\DevVpt.c lines 166–273 */

void fn_vUpdateViewportSizesInPixels(GLD_stDevice* p_stDev, GLD_stViewport* p_stVP)
{
    int iLeft;
    int iTop;
    int iRight;
    int iBottom;
    int iClipLeft;
    int iClipRight;
    int iClipTop;
    int iClipBottom;
    int iWidth;
    int iHeight;

    iWidth = (p_stVP->stViewAttrib.dwWidthInPercent * (p_stDev->stDevAttrib.dwWidth - 1)) / 100 + 1;
    iHeight = (p_stVP->stViewAttrib.dwHeightInPercent * (p_stDev->stDevAttrib.dwHeight - 1)) / 100 + 1;
    p_stVP->stViewAttrib.dwWidth = iWidth;
    p_stVP->stViewAttrib.dwHeight = iHeight;
    p_stVP->stViewAttrib.dwTopInPixForClip = 0;
    p_stVP->stViewAttrib.dwLeftInPixForClip = 0;
    p_stVP->stViewAttrib.dwBottomInPixForClip = iHeight - 1;
    p_stVP->stViewAttrib.dwRightInPixForClip = iWidth - 1;

    iLeft = p_stVP->stViewAttrib.dwLeftInPixForClip + p_stVP->stViewAttrib.iOffsetPosX;
    iRight = p_stVP->stViewAttrib.dwRightInPixForClip + p_stVP->stViewAttrib.iOffsetPosX;
    iTop = p_stVP->stViewAttrib.dwTopInPixForClip + p_stVP->stViewAttrib.iOffsetPosY;
    iBottom = p_stVP->stViewAttrib.dwBottomInPixForClip + p_stVP->stViewAttrib.iOffsetPosY;

    if (iRight < 0 || (int)p_stDev->stDevAttrib.dwWidth - 1 < iLeft)
        p_stVP->stViewAttrib.dwLeftInPixForClip = p_stVP->stViewAttrib.dwRightInPixForClip = 0;
    else if (iBottom < 0 || (int)p_stDev->stDevAttrib.dwHeight - 1 < iTop)
        p_stVP->stViewAttrib.dwTopInPixForClip = p_stVP->stViewAttrib.dwBottomInPixForClip = 0;
    else
    {
        if (iLeft < 0)
        {
            p_stVP->stViewAttrib.dwLeftInPixForClip = 0;
            p_stVP->stViewAttrib.dwRightInPixForClip = iRight;
        }
        else if ((int)p_stDev->stDevAttrib.dwWidth - 1 < iRight)
        {
            p_stVP->stViewAttrib.dwLeftInPixForClip = iLeft;
            p_stVP->stViewAttrib.dwRightInPixForClip = (int)p_stDev->stDevAttrib.dwWidth - 1;
        }
        else
        {
            p_stVP->stViewAttrib.dwLeftInPixForClip = iLeft;
            p_stVP->stViewAttrib.dwRightInPixForClip = iRight;
        }
        if (iTop < 0)
        {
            p_stVP->stViewAttrib.dwTopInPixForClip = 0;
            p_stVP->stViewAttrib.dwBottomInPixForClip = iBottom;
        }
        else if ((int)p_stDev->stDevAttrib.dwHeight - 1 < iBottom)
        {
            p_stVP->stViewAttrib.dwTopInPixForClip = iTop;
            p_stVP->stViewAttrib.dwBottomInPixForClip = (int)p_stDev->stDevAttrib.dwHeight - 1;
        }
        else
        {
            p_stVP->stViewAttrib.dwTopInPixForClip = iTop;
            p_stVP->stViewAttrib.dwBottomInPixForClip = iBottom;
        }
    }

    iClipTop = (iHeight * p_stVP->stViewAttrib.dwClipTopInPerMille) / 1000;
    iClipBottom = (iHeight * p_stVP->stViewAttrib.dwClipBottomInPerMille) / 1000;
    iClipLeft = (iWidth * p_stVP->stViewAttrib.dwClipLeftInPerMille) / 1000;
    iClipRight = (iWidth * p_stVP->stViewAttrib.dwClipRightInPerMille) / 1000;
    iClipTop += iTop;
    iClipBottom += iTop;
    iClipLeft += iLeft;
    iClipRight += iLeft;
    if (iClipLeft < 0)
    {
        iClipLeft = 0;
    }
    if (iClipTop < 0)
    {
        iClipTop = 0;
    }
    if (iClipRight > (int)p_stDev->stDevAttrib.dwWidth)
    {
        iClipRight = (int)p_stDev->stDevAttrib.dwWidth;
    }
    if (iClipBottom > (int)p_stDev->stDevAttrib.dwHeight)
    {
        iClipBottom = (int)p_stDev->stDevAttrib.dwHeight;
    }
    p_stVP->stViewAttrib.dwClipTopInPix = iClipTop;
    p_stVP->stViewAttrib.dwClipBottomInPix = iClipBottom;
    p_stVP->stViewAttrib.dwClipLeftInPix = iClipLeft;
    p_stVP->stViewAttrib.dwClipRightInPix = iClipRight;

    p_stVP->bIsLocked = 0;
    p_stVP->stViewAttrib.dwLeftInPix = p_stVP->stViewAttrib.dwTopInPix = 0;
    p_stVP->stViewAttrib.dwRightInPix = p_stVP->stViewAttrib.dwWidth;
    p_stVP->stViewAttrib.dwBottomInPix = p_stVP->stViewAttrib.dwHeight;
    GLI_DRV_vNoBlackPolygon();
    if (p_stVP->stViewAttrib.dwClipTopInPix != 0)
    {
        GLI_DRV_vAddBlackPolygon(0, 0, p_stVP->stViewAttrib.dwWidth, p_stVP->stViewAttrib.dwClipTopInPix);
    }
    if (p_stVP->stViewAttrib.dwClipBottomInPix < p_stVP->stViewAttrib.dwHeight)
    {
        GLI_DRV_vAddBlackPolygon(0, p_stVP->stViewAttrib.dwClipBottomInPix, p_stVP->stViewAttrib.dwWidth, p_stVP->stViewAttrib.dwHeight);
    }
    if (p_stVP->stViewAttrib.dwClipLeftInPix != 0)
    {
        GLI_DRV_vAddBlackPolygon(0, 0, p_stVP->stViewAttrib.dwClipLeftInPix, p_stVP->stViewAttrib.dwHeight);
    }
    if (p_stVP->stViewAttrib.dwClipRightInPix < p_stVP->stViewAttrib.dwWidth)
    {
        GLI_DRV_vAddBlackPolygon(p_stVP->stViewAttrib.dwClipRightInPix, 0, p_stVP->stViewAttrib.dwWidth, p_stVP->stViewAttrib.dwHeight);
    }
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\gld\DevVpt.c lines 472–476 */
int GLD_bClearViewportWithChoice(short hDev, short hVP, short sChoice)
{
    GLI_vReinitViewport();
    GLI_DRV_vClearDevice(sChoice & 2, sChoice & 1, GLI_gs_lBackGroundColor);
    return 1;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\gld\DevVpt.c lines 517–565 */
int GLD_bCreateDevice(GLD_tdstDeviceAttributes_* pstDevAttrib, short* phDev)
{
    static int bFirstTime = 1;
    GLD_stDevice* pstDev;
    short i;
    int bOk;

    if (bFirstTime)
    {
        Erm_fn_vSetCallBackForExit(&GLD_vCloseErr);
        if (g_ucGLDModuleId == 0xFF)
        {
            g_ucGLDModuleId = Erm_fn_ucInitErrMsg();
        }
        Mmg_fn_v_InitMmg(g_ucGLDModuleId, 4, 0x186A0);
        Mmg_fn_v_SetModeAlloc(g_ucGLDModuleId, 0xFF, 0);
        memset(g_pstGLDDevices, 0, sizeof(g_pstGLDDevices));
        if (TMR_fn_wInitLibrary() == 0x7FFF)
        {
            Erm_fn_v_UpdateLastError(0x34, g_ucGLDModuleId, 0, 0x36, -1, 0xFF, 0xFF, "V5.9.0 - August 11th 1997");
            bOk = 0;
        }
        else
        {
            GLD_fn_vInitSmoothSynchro();
            bOk = 1;
        }
        if (!bOk)
            return 0;
        bFirstTime = 0;
    }
    Mmg_fn_v_SetModeAlloc(g_ucGLDModuleId, 0xFF, 0);
    pstDev = (GLD_stDevice*)fn_p_vGenAlloc(sizeof(GLD_stDevice), 0);
    memset(pstDev, 0, sizeof(GLD_stDevice));
    pstDevAttrib->dwWidth = 0x280;
    pstDevAttrib->dwHeight = 0x1E0;
    for (i = 0; i < 16; i++)
    {
        if (g_pstGLDDevices[i] == NULL)
        {
            *phDev = i;
            goto found;
        }
    }
    *phDev = -1;
found:
    g_pstGLDDevices[*phDev] = pstDev;
    pstDevAttrib->xPixelDimensionX = 1.0f / 3200.0f;
    pstDevAttrib->xPixelDimensionY = 1.0f / 3200.0f;
    pstDevAttrib->p_cVirtualScreen = 0;
    pstDevAttrib->lPitch = -1;
    memcpy(pstDev, pstDevAttrib, sizeof(GLD_tdstDeviceAttributes_));
    pstDev->bIsLocked = 0;
    pstDev->dwBackgroundColor = 0;
    return 1;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\gld\DevVpt.c lines 705–720 */
int GLD_bGetDeviceAttributes(short hDev, GLD_tdstDeviceAttributes_* pstDevAttrib)
{
    GLD_stDevice* pstDev;

    g_bGLDBlockSwaping = 1;
    while (g_bGLDSwapInProgress)
        ;
    pstDev = (GLD_stDevice*)g_pstGLDDevices[hDev];
    if (pstDev == NULL)
        return 0;
    memcpy(pstDevAttrib, pstDev, sizeof(GLD_tdstDeviceAttributes_));
    g_bGLDBlockSwaping = 0;
    return 1;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\gld\DevVpt.c lines 731–785 */
inline int fn_bGetVPHandle(short hDev, short* phVP)
{
    short hOldVP;
    GLD_stDevice* pstDev;

    pstDev = g_pstGLDDevices[hDev];
    for (hOldVP = 0; hOldVP < 16; hOldVP++)
    {
        if (!(pstDev->pstViewports)[hOldVP])
        {
            *phVP = hOldVP;
            return 1;
        }
    }
    *phVP = -1;
    return 0;
}

int GLD_bCreateViewport(short hDev, GLD_tdstViewportAttributes_* pstViewAttrib, short* phVP)
{
    GLD_stDevice* pstDev;
    GLD_stViewport* pstView;
    short hOldVP;

    pstDev = g_pstGLDDevices[hDev];

    if (!fn_bGetVPHandle(hDev, &hOldVP))
    {
        *phVP = -1;
        memset(pstViewAttrib, 0xCC, sizeof(GLD_tdstViewportAttributes_));
        Erm_fn_v_UpdateLastError(0x34, g_ucGLDModuleId, 0, 0x20, -1, 0xFF, 0xFF, "V5.9.0 - August 11th 1997");
        return 0;
    }

    {
        Mmg_fn_v_SetModeAlloc(g_ucGLDModuleId, 0xFF, 0);
        pstView = (GLD_stViewport*)fn_p_vGenAlloc(sizeof(GLD_stViewport), 0);
    }
    if (!pstView)
    {
        *phVP = -1;
        memset(pstViewAttrib, 0xCC, sizeof(GLD_tdstViewportAttributes_));
        return 0;
    }

    memset(pstView, 0, sizeof(GLD_stViewport));
    memcpy(&pstView->stViewAttrib, pstViewAttrib, sizeof(GLD_tdstViewportAttributes_));

    fn_vUpdateViewportSizesInPixels(pstDev, pstView);
    pstView->stViewAttrib.dwInitialHeight = pstView->stViewAttrib.dwHeight;
    pstView->stViewAttrib.dwInitialWidth = pstView->stViewAttrib.dwWidth;
    pstView->stViewAttrib.p_vSpecificToXD = 0;
    pstView->stViewAttrib.p_cVirtualScreen = 0;
    pstView->stViewAttrib.lPitch = -1;

    pstView->bIsLocked = 0;

    memcpy(pstViewAttrib, &pstView->stViewAttrib, sizeof(GLD_tdstViewportAttributes_));

    ((GLD_stViewport**)&g_pstGLDDevices[hDev]->pstViewports[0])[hOldVP] = pstView;

    *phVP = (short)((hDev * 16) + hOldVP);
    GLI_vInitSpritesForThisViewport(pstViewAttrib);
    return 1;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\gld\DevVpt.c lines 794–825 */
int GLD_bGetViewportAttributes(int _unused, short hVP, GLD_tdstViewportAttributes_* pstViewAttrib)
{
    GLD_stDevice* pstDev;
    GLD_stViewport* pstVpt;
    short hDev;
    int lVP;

    g_bGLDBlockSwaping = 1;
    while (g_bGLDSwapInProgress)
        ;
    lVP = hVP / 16;
    hDev = lVP;
    pstDev = g_pstGLDDevices[hDev];
    lVP = hVP % 16;
    pstVpt = ((GLD_stViewport**)&pstDev->pstViewports[0])[(short)lVP];
    pstVpt->stViewAttrib.lPitch = -1;
    pstVpt->stViewAttrib.p_cVirtualScreen = 0;
    memcpy(pstViewAttrib, pstVpt, sizeof(GLD_tdstViewportAttributes_));
    g_bGLDBlockSwaping = 0;
    return 1;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\gld\DevVpt.c lines 845–848 */
int GLD_bBeginWriteToDevice(void)
{
    GLI_vReinitViewport();
    return GLI_DRV_bBeginScene();
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\gld\DevVpt.c lines 864–864 */
int GLD_bEndWriteToDevice(void)
{
    return GLI_DRV_bEndScene();
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\gld\DevVpt.c lines 882–913 */
int GLD_bRequestWriteToViewport(int _unused, short hVP, GLD_tdstViewportAttributes_* pstViewAttrib, int* pbCanWrite)
{
    GLD_stDevice* pstDev;
    GLD_stViewport* pstVP;
    short hDev;
    int lVP;

    g_bGLDBlockSwaping = 1;
    while (g_bGLDSwapInProgress)
        ;
    lVP = hVP / 16;
    hDev = lVP;
    pstDev = g_pstGLDDevices[hDev];
    lVP = hVP % 16;
    pstVP = ((GLD_stViewport**)&pstDev->pstViewports[0])[(short)lVP];
    *pbCanWrite = 1;
    memcpy(pstViewAttrib, pstVP, sizeof(GLD_tdstViewportAttributes_));
    pstDev->bIsLocked = 1;
    g_bGLDBlockSwaping = 0;
    return 1;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\gld\DevVpt.c lines 933–935 */
int GLD_bWriteToViewportFinished(int _unused, short hVP)
{
    GLD_stDevice* p_stDev;
    int lVP;

    lVP = hVP >> 4;
    if (hVP < 0)
    {
        lVP = (hVP + 0xF) >> 4;
    }
    p_stDev = (GLD_stDevice*)g_pstGLDDevices[(short)lVP];
    p_stDev->bIsLocked = 0;
    return 1;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\gld\DevVpt.c lines 1097–1134 */
int GLD_bSetViewportPosition(int _unused, short hVP, GLD_tdstViewportAttributes_* pstViewAttrib)
{
    GLD_stDevice* pstDev;
    GLD_stViewport* pstVP;
    short hDev;
    int lVP;

    g_bGLDBlockSwaping = 1;
    while (g_bGLDSwapInProgress)
        ;
    hDev = (short)(hVP / 16);
    pstDev = g_pstGLDDevices[hDev];
    lVP = hVP % 16;
    hDev = lVP;
    pstVP = ((GLD_stViewport**)&pstDev->pstViewports[0])[(short)hDev];
    memset(pstVP, 0, sizeof(GLD_stViewport));
    memcpy(pstVP, pstViewAttrib, sizeof(GLD_tdstViewportAttributes_));
    fn_vUpdateViewportSizesInPixels(pstDev, pstVP);
    pstVP->stViewAttrib.p_cVirtualScreen = 0;
    pstVP->stViewAttrib.lPitch = -1;
    memcpy(pstViewAttrib, pstVP, sizeof(GLD_tdstViewportAttributes_));
    g_bGLDBlockSwaping = 0;
    return 1;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\gld\DevVpt.c lines 1144–1183 */
int GLD_bDeleteViewport(int _unused, short hVP)
{
    GLD_stDevice* pstDev;
    GLD_stViewport* pstVP;
    short hDev;
    int lVP;

    g_bGLDBlockSwaping = 1;
    while (g_bGLDSwapInProgress)
        ;
    hDev = (short)(hVP / 16);
    pstDev = g_pstGLDDevices[hDev];
    lVP = hVP % 16;
    hDev = lVP;
    pstVP = ((GLD_stViewport**)&pstDev->pstViewports[0])[(short)hDev];
    memset(pstVP, 0xCC, sizeof(GLD_stViewport));
    Mmg_fn_v_SetModeAlloc(g_ucGLDModuleId, 0xFF, 0);
    fn_vGenFree(pstVP, 0);
    ((GLD_stViewport**)((char*)pstDev + 0x60))[(short)hDev] = NULL;
    g_bGLDBlockSwaping = 0;
    return 1;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\gld\DevVpt.c lines 1191–1231 */
int GLD_bDeleteDevice(short hDev)
{
    short hVP;
    GLD_stDevice* pstDev;

    pstDev = g_pstGLDDevices[hDev];
    if (!g_bGLDSwapInProgress)
    {
        for (hVP = 0; hVP < 16; hVP++)
        {
            if (pstDev->pstViewports[hVP])
            {
                memset(pstDev->pstViewports[hVP], 0xCC, sizeof(GLD_stViewport));
                pstDev->pstViewports[hVP] = NULL;
            }
        }
    }
    memset(pstDev, 0xCC, sizeof(GLD_stDevice));
    Mmg_fn_v_SetModeAlloc(g_ucGLDModuleId, 0xFF, 0);
    fn_vGenFree(pstDev, 0);
    g_pstGLDDevices[hDev] = NULL;
    return 1;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\gld\DevVpt.c lines 1685–1695 */
int GLD_bGiveSpecificAttributesToViewport(short hDev, short hVP, void* p_vSpecAttrib)
{
    GLD_stDevice* pstDev;
    GLD_stViewport* pstVP;
    int lVP;

    lVP = hVP / 16;
    hDev = lVP;
    pstDev = g_pstGLDDevices[hDev];
    lVP = hVP % 16;
    pstVP = ((GLD_stViewport**)&pstDev->pstViewports[0])[(short)lVP];
    pstVP->stViewAttrib.p_vSpecificToXD = (int)p_vSpecAttrib;
    return 1;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\gld\DevVpt.c lines 1704–1706 */
int GLD_bSetBackgroundColorForDevice(short hDevice, unsigned int crRGB)
{
    (void)hDevice;
    GLI_gs_lBackGroundColor = crRGB;
    return 1;
}

/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\GliGlou\gld\DevVpt.c lines 313–315 */
void GLI_vSetWaterplane(int _unused, MTH3D_tdstVector_* p_stNormale, float xDistance)
{
    stWaterPlaneNormale = *p_stNormale;
    fWaterPlaneDistance = xDistance;
}
