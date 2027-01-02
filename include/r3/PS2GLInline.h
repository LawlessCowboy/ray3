/* PS2GL inlines glEnable and glDisable: a constant capability leaves only the
 * statements of its case. Use as PS2glInlineEnable(GL_BLEND). The unit must
 * declare g_PS2glContext and g_gsContext. Macro names are not original. */
#ifndef R3_PS2GLINLINE_H
#define R3_PS2GLINLINE_H

#include "r3/GLConst.h"

#define PS2glInlineEnable(cap) PS2glInlineEnable_##cap
#define PS2glInlineDisable(cap) PS2glInlineDisable_##cap

#define PS2glInlineDisable_GL_ALPHA_TEST \
    g_PS2glContext.nEnableBits &= ~0x400; \
    g_gsContext.TEST_1.ATE = 0; \
    g_gsContext.ModFlgs.TEST_1_Modified = 1

#define PS2glInlineDisable_GL_BLEND \
    g_PS2glContext.nEnableBits &= ~0x100; \
    g_gsContext.PRMODE.ABE = 0; \
    g_gsContext.ModFlgs.PRMODE_Modified = 1

#define PS2glInlineDisable_GL_COLOR_MATERIAL \
    g_PS2glContext.nLightBits &= ~0x200; \
    *(int*)g_PS2glContext.pnColorMatMasks &= ~1

#define PS2glInlineDisable_GL_CULL_FACE \
    g_PS2glContext.bCullfaceChanged = 1; \
    g_PS2glContext.nEnableBits &= ~0x2000

#define PS2glInlineDisable_GL_DEPTH_TEST \
    g_PS2glContext.nEnableBits &= ~0x800; \
    g_gsContext.TEST_1.ZTE = 1; \
    g_gsContext.ModFlgs.TEST_1_Modified = 1; \
    g_gsContext.TEST_1.ZTST = 1; \
    g_gsContext.ModFlgs.TEST_1_Modified = 1

#define PS2glInlineDisable_GL_FOG \
    g_PS2glContext.nEnableBits &= ~0x80; \
    g_gsContext.PRMODE.FGE = 0; \
    g_gsContext.ModFlgs.PRMODE_Modified = 1; \
    *(unsigned char*)g_PS2glContext.pbFogging = 0

#define PS2glInlineDisable_GL_LIGHTING \
    g_PS2glContext.nLightBits &= ~0x400

#define PS2glInlineDisable_GL_TEXTURE_2D \
    g_PS2glContext.nTextureEnableBits &= (g_PS2glContext.iCurTextureSet == 0 ? ~2 : ~0x200); \
    g_gsContext.PRMODE.TME = (g_PS2glContext.nTextureEnableBits & 0xF) ? 1 : 0; \
    g_gsContext.ModFlgs.PRMODE_Modified = 1

#define PS2glInlineEnable_GL_ALPHA_TEST \
    g_PS2glContext.nEnableBits |= 0x400; \
    g_gsContext.TEST_1.ATE = 1; \
    g_gsContext.ModFlgs.TEST_1_Modified = 1

#define PS2glInlineEnable_GL_BLEND \
    g_PS2glContext.nEnableBits |= 0x100; \
    g_gsContext.PRMODE.ABE = 1; \
    g_gsContext.ModFlgs.PRMODE_Modified = 1

#define PS2glInlineEnable_GL_COLOR_MATERIAL \
    g_PS2glContext.nLightBits |= 0x200; \
    *(int*)g_PS2glContext.pnColorMatMasks |= 1

#define PS2glInlineEnable_GL_CULL_FACE \
    g_PS2glContext.bCullfaceChanged = 1; \
    g_PS2glContext.nEnableBits |= 0x2000

#define PS2glInlineEnable_GL_FOG \
    g_PS2glContext.nEnableBits |= 0x80; \
    g_gsContext.PRMODE.FGE = 1; \
    g_gsContext.ModFlgs.PRMODE_Modified = 1; \
    *(unsigned char*)g_PS2glContext.pbFogging = 1

#define PS2glInlineEnable_GL_LIGHTING \
    g_PS2glContext.nLightBits |= 0x400

#define PS2glInlineEnable_GL_TEXTURE_2D \
    g_PS2glContext.nTextureEnableBits |= (g_PS2glContext.iCurTextureSet == 0 ? 2 : 0x200); \
    g_gsContext.PRMODE.TME = 1; \
    g_gsContext.ModFlgs.PRMODE_Modified = 1

#define PS2glInlineEnable_GL_DEPTH_TEST \
    { \
        unsigned char uiZTST; \
        g_PS2glContext.nEnableBits |= 0x800; \
        g_gsContext.TEST_1.ZTE = 1; \
        g_gsContext.ModFlgs.TEST_1_Modified = 1; \
        uiZTST = 1; \
        switch (g_PS2glContext.eDepthFunc) \
        { \
            case GL_NEVER: uiZTST = 0; break; \
            case GL_ALWAYS: uiZTST = 1; break; \
            case GL_LEQUAL: uiZTST = 2; break; \
            case GL_LESS: uiZTST = 3; break; \
            case GL_EQUAL: case GL_GREATER: case GL_NOTEQUAL: case GL_GEQUAL: break; \
        } \
        g_gsContext.TEST_1.ZTST = uiZTST; \
        g_gsContext.ModFlgs.TEST_1_Modified = 1; \
    } (void)0

#endif /* R3_PS2GLINLINE_H */
