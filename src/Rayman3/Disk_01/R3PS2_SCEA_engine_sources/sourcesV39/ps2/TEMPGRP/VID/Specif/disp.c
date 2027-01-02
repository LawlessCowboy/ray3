/* E:\Rayman3\Disk_01\R3PS2_SCEA_engine_sources\sourcesV39\ps2\TEMPGRP\VID\Specif\disp.c */

#include <stddef.h>
#include "r3/Version.h"
#include "r3/GLConst.h"

static int gs_keepit2;
static int gs_keepit1;
static int gs_iWasPal60;
static int gs_pOrg;
static int s_iTexGlTable[16];
static unsigned int EndFrame;
static unsigned int OldStart;
static unsigned int StartFrame;
int VID_g_iHasAudio;

/* Engine and PS2GL entry points used by this unit. */
void PS2MC_fn_vUpdateStatus(void);
int vagSynchroToWait(void);
void GLI_fn_vTimerPS2Counter(unsigned int* pTimer);
void GLI_DRV_vSetCommonGLRenderStates(void);
void GLI_vRestoreVideoModeAfterVideos(void);
void GLI_vChangeVideoModeForVideos(void);
void vagUpdateSound(void);
void switchThread(void);
void FlushCache(int address);
void PS2auxSwapBuffers(void);
void fn_vFreeInBinaryPreservingTheCurrentMode(void* p);
void fn_vConvertIpuToTex(char* dst, char* src, int width, int height, int width_to_copy, unsigned int x0);
void fn_vFeedTexToGl(unsigned char texNumber, void* pTexture, unsigned int width, unsigned int height, int x0, int y0, int x1, int y1);
void PS2glEnable(unsigned int target);
void PS2glBindTexture(unsigned int target, unsigned int texture);
void PS2glTexImage2D(unsigned int target, int level, int components, int width, int height, int border, unsigned int format, unsigned int type, void* pixels);
void PS2glTexParameteri(unsigned int target, unsigned int pname, int param);
void PS2glDisable(unsigned int cap);
void PS2glDepthMask(unsigned char flag);
void PS2glMatrixMode(unsigned int mode);
void PS2glLoadIdentity(void);
void PS2glBegin(unsigned int mode);
void PS2glColor3f(float red, float green, float blue);
void PS2glColor4f(float red, float green, float blue, float alpha);
void PS2glTexCoord2f(float s, float t);
void PS2glVertex2f(float x, float y);
void PS2glClearColor(float red, float green, float blue, float alpha);
void PS2glClear(unsigned int mask);
void PS2glColorMask(int red, int green, int blue, int alpha);
void PS2glBlendFunc(unsigned int src, unsigned int dst);
void PS2glOrtho(float left, float right, float bottom, float top, float zNear, float zFar);
void PS2glFlush(void);
void PS2glFinish(void);
void PS2glEnd(void);
void PS2glDeleteTextures(int n, int* textures);
void PS2glGenTextures(int n, int* textures);
void PS2glHint(unsigned int target, unsigned int mode);
/* Debug info says void; the allocation is returned in $v0. */
void* fn_pvMallocInBinaryPreservingTheCurrentMode(unsigned int size);

/* The functions below are in their original source-line order (retail
 * emits them in reverse); these prototypes keep earlier calls valid. */
void fn_vDisplayImage(void* _p_ImageBuffer, unsigned int _ulWidth, unsigned int _ulHeight);
void fn_vConvertIpuToTex(char* dst, char* src, int width, int height, int width_to_copy, unsigned int x0);
void fn_vFeedTexToGl(unsigned char _ucTexNumber, void* _p_vTexture, unsigned int _ulWidth, unsigned int _ulHeight, int x0, int y0f, int x1, int y1f);
void DesinitGlDevice(void);
void InitGlDevice(void);

void InitGlDevice(void)
{

    GLI_vChangeVideoModeForVideos();

    PS2glHint(0x450, 3);
    PS2glHint(0x444, 0);

    gs_pOrg = (int)fn_pvMallocInBinaryPreservingTheCurrentMode(0x20040);

    PS2glGenTextures(16, s_iTexGlTable);
}

void DesinitGlDevice(void)
{
    int i;
    for (i = 0; i < 4; i++)
    {
        PS2glMatrixMode(GL_PROJECTION);
        PS2glLoadIdentity();
        /* The near plane is spelled as a difference: MWCC then materialises
           the -1.0f constant before the 1.0f one, as the retail code does
           (a plain -1.0f literal is loaded last). */
        PS2glOrtho(0.0f, 100.0f, 100.0f, 0.0f, (0.0f - 1.0f), 1.0f);
        PS2glMatrixMode(GL_MODELVIEW);
        PS2glLoadIdentity();
        GLI_DRV_vSetCommonGLRenderStates();
        PS2glDisable(GL_DEPTH_TEST);
        PS2glDisable(GL_COLOR_MATERIAL);
        PS2glDisable(GL_TEXTURE_2D);
        PS2glDisable(GL_ALPHA_TEST);
        PS2glDisable(GL_LIGHTING);
        PS2glDisable(GL_FOG);
        PS2glDisable(GL_SCISSOR_TEST);
        PS2glDisable(GL_CULL_FACE);
        PS2glColorMask(1, 1, 1, 1);
        PS2glDepthMask(0);
        PS2glEnable(GL_BLEND);
        PS2glBlendFunc(GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA);
        PS2glEnable(GL_BLEND);
        PS2glBegin(GL_TRIANGLES);
        PS2glColor4f(0.0f, 0.0f, 0.0f, 1.0f);
        PS2glVertex2f(0.0f, 0.0f);
        PS2glColor4f(0.0f, 0.0f, 0.0f, 1.0f);
        PS2glVertex2f(100.0f, 0.0f);
        PS2glColor4f(0.0f, 0.0f, 0.0f, 1.0f);
        PS2glVertex2f(100.0f, 100.0f);
        PS2glColor4f(0.0f, 0.0f, 0.0f, 1.0f);
        PS2glVertex2f(0.0f, 0.0f);
        PS2glColor4f(0.0f, 0.0f, 0.0f, 1.0f);
        PS2glVertex2f(100.0f, 100.0f);
        PS2glColor4f(0.0f, 0.0f, 0.0f, 1.0f);
        PS2glVertex2f(0.0f, 100.0f);
        PS2glEnd();
        PS2glColorMask(1, 1, 1, 0);
        PS2glFlush();
        PS2glFinish();
        PS2auxSwapBuffers();
    }
    PS2glDeleteTextures(16, s_iTexGlTable);
    fn_vFreeInBinaryPreservingTheCurrentMode((void*)gs_pOrg);
    GLI_vRestoreVideoModeAfterVideos();
}

/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 328
 *   +0x004c -> line 331
 *   +0x0058 -> line 332
 *   +0x0078 -> line 336
 *   +0x00a0 -> line 338
 *   +0x00b0 -> line 339
 *   +0x00c0 -> line 341
 *   +0x00d0 -> line 342
 *   +0x00e0 -> line 344
 *   +0x00e8 -> line 345
 *   +0x00f0 -> line 346
 *   +0x00f8 -> line 347
 *   +0x0100 -> line 348
 *   +0x0108 -> line 349
 *   +0x0110 -> line 350
 *   +0x0118 -> line 351
 *   +0x0120 -> line 353
 *   +0x0128 -> line 355
 *   +0x0140 -> line 356
 *   +0x014c -> line 357
 *   +0x0164 -> line 359
 *   +0x01b4 -> line 360
 *   +0x01cc -> line 362
 *   +0x0218 -> line 363
 *   +0x0230 -> line 365
 *   +0x023c -> line 366
 *   +0x0254 -> line 368
 *   +0x0260 -> line 369
 *   +0x0278 -> line 371
 *   +0x0284 -> line 372
 *   +0x029c -> line 375
 *   +0x02a4 -> line 378
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
void fn_vFeedTexToGl(unsigned char _ucTexNumber, void* _p_vTexture, unsigned int _ulWidth, unsigned int _ulHeight, int x0, int y0f, int x1, int y1f)
{
    float fz = 0.0f;
    PS2glEnable(GL_TEXTURE_2D);
    PS2glBindTexture(GL_TEXTURE_2D, s_iTexGlTable[_ucTexNumber]);
    PS2glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA, 0x40, 0x200, 0, GL_RGBA, GL_UNSIGNED_BYTE, _p_vTexture);
    PS2glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, GL_CLAMP);
    PS2glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, GL_CLAMP);
    PS2glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_LINEAR);
    PS2glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_LINEAR);
    PS2glDisable(GL_CULL_FACE);
    PS2glDisable(GL_ALPHA_TEST);
    PS2glDisable(GL_DEPTH_TEST);
    PS2glDisable(GL_LIGHTING);
    PS2glDisable(GL_BLEND);
    PS2glDepthMask(0);
    PS2glMatrixMode(GL_TEXTURE);
    PS2glLoadIdentity();
    PS2glBegin(GL_TRIANGLES);
    PS2glColor3f(0.5f, 0.5f, 0.5f);
    PS2glTexCoord2f(fz, fz);
    PS2glVertex2f((float)x0, (float)y0f);
    PS2glTexCoord2f(fz, (float)_ulHeight / 512.0f);
    PS2glVertex2f((float)x0, (float)y1f);
    PS2glTexCoord2f((float)_ulWidth / 64.0f, (float)_ulHeight / 512.0f);
    PS2glVertex2f((float)x1, (float)y1f);
    PS2glTexCoord2f(fz, fz);
    PS2glVertex2f((float)x0, (float)y0f);
    PS2glTexCoord2f((float)_ulWidth / 64.0f, (float)_ulHeight / 512.0f);
    PS2glVertex2f((float)x1, (float)y1f);
    PS2glTexCoord2f((float)_ulWidth / 64.0f, 0.0f);
    PS2glVertex2f((float)x1, (float)y0f);
    PS2glEnd();
}

/* Target MWCC statement boundaries (code offset -> source line):
 *   +0x0000 -> line 425
 *   +0x0004 -> line 433
 *   +0x0008 -> line 425
 *   +0x0034 -> line 433
 *   +0x0038 -> line 425
 *   +0x003c -> line 443
 *   +0x004c -> line 444
 *   +0x005c -> line 451
 *   +0x0064 -> line 459
 *   +0x0078 -> line 467
 *   +0x0090 -> line 469
 *   +0x00d4 -> line 470
 *   +0x00d8 -> line 469
 *   +0x00dc -> line 474
 *   +0x00e0 -> line 469
 *   +0x00e4 -> line 472
 *   +0x00e8 -> line 471
 *   +0x00ec -> line 474
 *   +0x00fc -> line 476
 *   +0x0104 -> line 477
 *   +0x0110 -> line 479
 *   +0x0118 -> line 481
 *   +0x0128 -> line 483
 *   +0x0138 -> line 484
 *   +0x0140 -> line 490
 *   +0x0294 -> line 491
 *   +0x03e8 -> line 492
 *   +0x03f0 -> line 493
 *   +0x03f4 -> line 492
 *   +0x0400 -> line 493
 *   +0x0404 -> line 492
 *   +0x0418 -> line 493
 *   +0x041c -> line 492
 *   +0x0420 -> line 493
 *   +0x0424 -> line 492
 *   +0x0428 -> line 493
 *   +0x042c -> line 492
 *   +0x0438 -> line 493
 *   +0x043c -> line 492
 *   +0x0440 -> line 493
 *   +0x0444 -> line 492
 *   +0x0448 -> line 493
 *   +0x044c -> line 492
 *   +0x0450 -> line 493
 *   +0x0454 -> line 492
 *   +0x0458 -> line 495
 *   +0x045c -> line 493
 *   +0x0460 -> line 494
 *   +0x0464 -> line 493
 *   +0x0470 -> line 496
 *   +0x0474 -> line 493
 *   +0x0478 -> line 494
 *   +0x047c -> line 493
 *   +0x0480 -> line 494
 *   +0x0484 -> line 493
 *   +0x0498 -> line 497
 *   +0x04a4 -> line 498
 *   +0x04a8 -> line 499
 *   +0x04ac -> line 500
 *   +0x04c0 -> line 501
 *   +0x04d0 -> line 502
 *   +0x061c -> line 503
 *   +0x0768 -> line 504
 *   +0x07bc -> line 505
 *   +0x090c -> line 506
 *   +0x0914 -> line 509
 * Place reconstructed statements at these boundaries;
 * compare a candidate object's line table as an extra checkpoint.
 */
#define DMA_TO_SPR(_src, _spr, _size) *(volatile unsigned int*)0x1000D410 = (unsigned int)(_src) & 0x0FFFFFF0; *(volatile unsigned int*)0x1000D480 = (unsigned int)(_spr) & 0x3FF0; *(volatile unsigned int*)0x1000D420 = (_size) >> 4; *(volatile unsigned int*)0x1000D400 = 0x100
#define DMA_FROM_SPR(_dst, _spr, _size, _w) *(volatile unsigned int*)0x1000E030 = (((_w) * 4 - 64) >> 4) + 0x40000; *(volatile unsigned int*)0x1000D010 = (unsigned int)(_dst) & 0x0FFFFFF0; *(volatile unsigned int*)0x1000D080 = (unsigned int)(_spr) & 0x3FF0; *(volatile unsigned int*)0x1000D020 = (_size) >> 4; *(volatile unsigned int*)0x1000D000 = 0x108
#define WAIT_DMA(chcr) while (*(volatile unsigned int*)(chcr) & 0x100) { int k; for (k = 0; k < 50; k++) { gs_keepit1 += gs_keepit2; gs_keepit2 += gs_keepit1 & 0x745; } }

void fn_vConvertIpuToTex(char* dst, char* src, int width, int height, int width_to_copy, unsigned int x0)
{
    int w;
    int h;
    int i;
    int j;
    int h_left;
    int h_leftold;
    char* spraddr;
    char* spraddrold;
    char* olddest;

    dst = (char*)((unsigned int)dst | 0x30000000);

    w = width_to_copy / 16;
    h = height / 16;

    FlushCache(0);

    spraddrold = spraddr = 0;
    memset((void*)0x70000000, 0, 0x3FFF);
    olddest = dst;

    if (h < 8)
        h_left = h;
    else
        h_left = 8;

    DMA_TO_SPR(src + (((x0 / 16) * h) << 10), spraddr, h_left << 10);
    spraddrold = spraddr;
    spraddr += h_left << 10;
    h_leftold = h_left << 4;

    for (i = 0; i < w; i++)
    {
        if (i == 0)
            j = 8;
        else
            j = 0;

        for (; j < h; j += 8)
        {
            if (h < j + 8)
                h_left = h - j;
            else
                h_left = 8;

            WAIT_DMA(0x1000D400);
            WAIT_DMA(0x1000D000);
            DMA_TO_SPR(src + ((j + h * (i + x0 / 16)) << 10), spraddr, h_left << 10);
            DMA_FROM_SPR(olddest, spraddrold, h_leftold << 6, width);
            olddest = dst + i * 64 + width * (j * 16) * 4;
            spraddrold = spraddr;
            spraddr += h_left << 10;
            if (spraddr > (char*)0x2000)
                spraddr = 0;
            h_leftold = h_left << 4;
        }
    }
    WAIT_DMA(0x1000D400);
    WAIT_DMA(0x1000D000);
    DMA_FROM_SPR(olddest, spraddrold, h_leftold << 6, width);
    WAIT_DMA(0x1000D000);
    FlushCache(0);
}

/* Inlined: the retail line map puts these calls on one source line (550),
   and passing the near/far planes as arguments gives the retail constant order. */
inline void fn_vSetImageGlStates(float _fNear, float _fFar)
{
    PS2glHint(0xF09, 1);
    PS2glClearColor(0.0f, 0.0f, 0.0f, 0.0f);
    PS2glColorMask(1, 1, 1, 1);
    PS2glDepthMask(1);
    PS2glDisable(GL_LIGHTING);
    PS2glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
    PS2glDepthMask(0);
    PS2glMatrixMode(GL_PROJECTION);
    PS2glLoadIdentity();
#if R3_VERSION == R3_EU
    PS2glOrtho(0.0f, 512.0f, 512.0f, 0.0f, _fNear, _fFar);
#else
    PS2glOrtho(0.0f, 640.0f, 448.0f, 0.0f, _fNear, _fFar);
#endif
    PS2glMatrixMode(GL_MODELVIEW);
    PS2glLoadIdentity();
}

void fn_vDisplayImage(void* _p_ImageBuffer, unsigned int _ulWidth, unsigned int _ulHeight)
{
    char* p_cTextures;
    int i;
    float fImage2ScreenRatioX;
    int iSync;
    int iTexWidth;
    int nbTex;

#if R3_VERSION == R3_EU
    fImage2ScreenRatioX = 512.0f / (float)_ulWidth;
#else
    fImage2ScreenRatioX = 640.0f / (float)_ulWidth;
#endif
    PS2MC_fn_vUpdateStatus();
    if (vagSynchroToWait() < 0)
    {
        OldStart = StartFrame;
        GLI_fn_vTimerPS2Counter(&StartFrame);
        return;
    }
    nbTex = (int)((_ulWidth + 0x3F) >> 6);
    p_cTextures = (char*)(((int)gs_pOrg + 0x3F) & ~0x3F);
    fn_vSetImageGlStates(-1.0f, 1.0f);
    FlushCache(0);
    for (i = 0; i < nbTex; i++)
    {
#if R3_VERSION == R3_EU
        iTexWidth = ((unsigned int)(_ulWidth - i * 64) > 64) ? 64 : (int)(_ulWidth - i * 64);
#else
        iTexWidth = (int)(_ulWidth - i * 64);
        if ((unsigned int)(_ulWidth - i * 64) > 64)
        {
            iTexWidth = 64;
        }
#endif
        fn_vConvertIpuToTex(p_cTextures, (char*)_p_ImageBuffer, 64, (int)_ulHeight, iTexWidth, i * 64);
        fn_vFeedTexToGl((unsigned char)i, p_cTextures, (unsigned int)iTexWidth, (unsigned int)_ulHeight,
                        (int)(fImage2ScreenRatioX * (float)(i * 64)), 0,
#if R3_VERSION == R3_EU
                        (int)(fImage2ScreenRatioX * (float)(i * 64 + iTexWidth)), 512);
#else
                        (int)(fImage2ScreenRatioX * (float)(i * 64 + iTexWidth)), 448);
#endif
    }
    PS2glDepthMask(1);
    iSync = vagSynchroToWait();
    if (iSync >= 0)
    {
        do
        {
            switchThread();
            GLI_fn_vTimerPS2Counter(&EndFrame);
#if R3_VERSION == R3_EU
        } while (((float)(EndFrame - StartFrame) / 5898240.0f) < ((float)iSync + 1.1f));
#else
        } while (((float)(EndFrame - StartFrame) / 4915200.0f) < ((float)iSync + 1.1f));
#endif
        PS2glFlush();
        PS2glFinish();
        PS2auxSwapBuffers();
    }
    OldStart = StartFrame;
    GLI_fn_vTimerPS2Counter(&StartFrame);
    if (VID_g_iHasAudio)
    {
        vagUpdateSound();
    }
}
